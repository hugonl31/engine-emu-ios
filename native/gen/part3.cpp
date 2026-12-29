#include "game.hpp"
// function 8481
Value w117(const Call& c) { (void)c;   const Value c2_7174 = c.fn->held_()[0]; const Value r_7323 = c.fn->held_()[1]; const Value css11_7175 = c.fn->held_()[2]; const Value q2_7324 = c.fn->held_()[3];  Value g_7333 = c[0]; Value e_7334 = c[1]; 
(void)({ const Value t1122 = c2_7174; invoke(t1122, NM(141), SITE(748), nullptr, uint32_t(0)); });
{ double k_7335 = 0.0;
for (; ({ double t1124 = k_7335; less(Value(t1124), lengthOf(g_7333, SITE(749)), 0); }); (void)(k_7335 = (k_7335 + 2.0))) {
(void)({ const Value t1125 = c2_7174; ({ const Value t1126[] = {element(g_7333, k_7335), element(g_7333, (k_7335 + 1.0)), r_7323, r_7323}; invoke(t1125, NM(235), SITE(750), t1126, uint32_t(4)); }); });
} }
(void)({ const Value t1128 = ({ const Value t1127[] = {q2_7324, Value((num(e_7334) / 20.0))}; call(css11_7175, undefined, t1127, uint32_t(2)); }); set(c2_7174, NM(49), t1128, SITE(751)); t1128; });
(void)({ const Value t1129 = c2_7174; invoke(t1129, NM(143), SITE(752), nullptr, uint32_t(0)); });
return undefined;
}
// ruffle 9343
Value f144(Value K_7624, double a2_7625) { Globals& G = *now_; if (missing(a2_7625)) a2_7625 = 1.0; 
const Value t1721 = K_7624; needObject(t1721); Value c2_7626 = get(t1721, NM(110), SITE(1158)); Value css11_7627 = get(t1721, NM(198), SITE(1159)); Value mixc14_7628 = get(t1721, NM(199), SITE(1160)); Value L2_7629 = get(t1721, NM(154), SITE(1161)); Value here3_7630 = get(t1721, NM(102), SITE(1162)); Value r_7631 = ({ const Value t1722[] = {K_7624}; call(G.roughOf_336, undefined, t1722, uint32_t(1)); });
if (less(r_7631, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t1726 = ({ const Value t1723[] = {({ const Value t1724[] = {({ const Value t1725[] = {get(L2_7629, NM(38), SITE(1163)), get(L2_7629, NM(246), SITE(1164)), Value((0.55 * num(get(here3_7630, NM(171), SITE(1165)))))}; call(mixc14_7628, undefined, t1725, uint32_t(3)); }), get(L2_7629, NM(63), SITE(1166)), Value(0.22)}; call(mixc14_7628, undefined, t1724, uint32_t(3)); }), Value(((0.42 * num(r_7631)) * a2_7625))}; call(css11_7627, undefined, t1723, uint32_t(2)); }); set(c2_7626, NM(49), t1726, SITE(1167)); t1726; });
(void)({ const Value t1727 = c2_7626; invoke(t1727, NM(143), SITE(1168), nullptr, uint32_t(0)); });
return undefined;
}
// skyAt2 9423
Value f152(double u_7731, double w_7690, Value f3_7668, Value L2_7663, double el2_7694, Value mixc14_7662, Value here3_7672) { Globals& G = *now_; 
double x_7732 = (((u_7731 - 0.5) * w_7690) / num(f3_7668)); Value q2_7733 = (truthy(get(L2_7663, NM(295), SITE(1360))) ? ({ const Value t1978 = L2_7663; ({ const Value t1979[] = {Value(x_7732), Value(el2_7694)}; invoke(t1978, NM(295), SITE(1358), t1979, uint32_t(2)); }); }) : ({ const Value t1980 = L2_7663; ({ const Value t1981[] = {Value(u_7731)}; invoke(t1980, NM(324), SITE(1359), t1981, uint32_t(1)); }); }));
return ({ const Value t1982[] = {q2_7733, ({ const Value t1983[] = {get(L2_7663, NM(246), SITE(1361)), get(L2_7663, NM(38), SITE(1362)), Value(0.4)}; call(mixc14_7662, undefined, t1983, uint32_t(3)); }), Value((0.75 * num(({ const Value t1984[] = {get(here3_7672, NM(171), SITE(1363)), Value(0.35), Value(0.95)}; call(G.ease_28, undefined, t1984, uint32_t(3)); }))))}; call(mixc14_7662, undefined, t1982, uint32_t(3)); });
}
// function 10394
Value w183(const Call& c) { (void)c;   const Value z_7954 = c.fn->held_()[0]; const Value G15_7956 = c.fn->held_()[1]; const Value g_7955 = c.fn->held_()[2];  Value q2_7978 = c[0]; 
return Value((equal(get(q2_7978, NM(88), SITE(1592)), z_7954) && equal(Value(std::floor((num(get(q2_7978, NM(64), SITE(1593))) / num(G15_7956)))), g_7955)));
}
// function 10577
Value w189(const Call& c) { (void)c;     Value __8029 = c[0]; Value e_8030 = c[1]; 
return listed({Value((38.0 + (num(e_8030) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// modern 10655
Value f192(Value P14_8050, double a2_8051, double w_8052, double h4_8053, double i_8054, Value m3_8055, Value shops_8056) { 
Value q2_8058 = ({ Value t2556 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2556, double(i32((num(f193(1.0, i_8054)) * 5.0)) | i32(0.0))); }); double g_8059 = (truthy(shops_8056) ? 3.8 : 1.0); double fl_8060 = Jmax(1.0, std::floor(((h4_8053 - g_8059) / 2.72))); double up6_8061 = (((h4_8053 - g_8059) - 0.3) / fl_8060); double n3_8062 = Jmax(2.0, Jround((w_8052 / 2.6)));
(void)({ const Value t2557 = P14_8050; ({ const Value t2558[] = {Value(a2_8051), Value((-1.0)), Value(w_8052), Value((h4_8053 + 1.0)), q2_8058}; invoke(t2557, NM(212), SITE(1678), t2558, uint32_t(5)); }); });
(void)({ const Value t2559 = P14_8050; ({ const Value t2560[] = {Value((a2_8051 - 0.3)), Value(h4_8053), Value((w_8052 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2559, NM(212), SITE(1679), t2560, uint32_t(5)); }); });
if (less(f193(2.0, i_8054), Value(0.4), 0)) {
(void)({ const Value t2561 = P14_8050; ({ const Value t2562[] = {Value((a2_8051 + (w_8052 * 0.2))), Value((h4_8053 + 0.4)), Value((w_8052 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2561, NM(212), SITE(1680), t2562, uint32_t(5)); }); });
}
if ((less(m3_8055, Value(3.0), 1) && less(f193(3.0, i_8054), Value(0.5), 0))) {
(void)({ const Value t2563 = P14_8050; ({ const Value t2564[] = {Value((a2_8051 + (w_8052 * 0.42))), Value(g_8059), Value((w_8052 * 0.16)), Value((h4_8053 - g_8059)), ({ const Value t2565 = q2_8058; ({ const Value t2566[] = {Value(function(w194, "", 1, {}, 2))}; invoke(t2565, NM(41), SITE(1681), t2566, uint32_t(1)); }); }), Value(false)}; invoke(t2563, NM(212), SITE(1682), t2564, uint32_t(6)); }); });
}
(void)({ const Value t2567 = P14_8050; ({ const Value t2568[] = {Value((a2_8051 + 0.7)), Value((g_8059 + 0.7)), Value(n3_8062), Value(fl_8060), Value(((w_8052 - 1.0) / n3_8062)), Value(up6_8061), Value(1.5), Value(1.5), Value(((i_8054 * 3.0) + 5.0)), (less(m3_8055, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2567, NM(222), SITE(1683), t2568, uint32_t(10)); }); });
if ((less(m3_8055, Value(3.0), 1) && less(f193(4.0, i_8054), Value(0.45), 0))) {
{ double f3_8065 = 0.0;
for (; (f3_8065 < fl_8060); (f3_8065 = (f3_8065 + 1.0))) {
(void)({ const Value t2570 = P14_8050; ({ const Value t2571[] = {Value((a2_8051 + 0.4)), Value(((g_8059 + 0.35) + (f3_8065 * up6_8061))), Value((((w_8052 - 1.0) / n3_8062) + 2.1)), Value(0.95), ({ Value t2572 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2572, double(i32((num(f193(5.0, i_8054)) * 3.0)) | i32(0.0))); })}; invoke(t2570, NM(212), SITE(1684), t2571, uint32_t(5)); }); });
} }
}
return undefined;
}
// long3 14783
Value f244(double a2_8487, double w2_8488, double H6_8489, double R3_8490, Value wall4_8491, Value roof4_8492, double hip_8493, Value walls2_8472, Value dim10_8466, Value css11_8459, Value mixc14_8460, Value K_8453, Value o_8457, Value L2_8461, Value c2_8458, Value X_8468, Value Yb_8469, Value x_8454, Value m3_8456, Value y_8455) { if (missing(hip_8493)) hip_8493 = 0.0; 
(void)({ const Value t3614 = walls2_8472; ({ const Value t3615[] = {listed({Value(a2_8487), Value(w2_8488), Value(H6_8489), Value(0.0)})}; invoke(t3614, NM(5), SITE(2313), t3615, uint32_t(1)); }); });
(void)({ Value t3616 = listed({listed({Value(a2_8487), Value(0.0)}), listed({Value(a2_8487), Value(H6_8489)}), listed({Value((a2_8487 + w2_8488)), Value(H6_8489)}), listed({Value((a2_8487 + w2_8488)), Value(0.0)})}); f243(t3616, f239(wall4_8491, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3617 = listed({listed({Value((a2_8487 - 0.5)), Value((H6_8489 - 0.2))}), listed({Value((a2_8487 + hip_8493)), Value((H6_8489 + R3_8490))}), listed({Value(((a2_8487 + w2_8488) - hip_8493)), Value((H6_8489 + R3_8490))}), listed({Value(((a2_8487 + w2_8488) + 0.5)), Value((H6_8489 - 0.2))})}); f243(t3617, f240(roof4_8492, K_8453, dim10_8466, css11_8459, mixc14_8460, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
return undefined;
}
// function 17227
Value w310(const Call& c) { (void)c;   const Value high4_8757 = c.fn->held_()[0]; const double y_8975 = num(c.fn->held_()[1]); const Value humps_8755 = c.fn->held_()[2]; const double m3_8746 = num(c.fn->held_()[3]); const Value X_8744 = c.fn->held_()[4]; const Value E2_8752 = c.fn->held_()[5]; const Value H6_8750 = c.fn->held_()[6]; const Value G15_8751 = c.fn->held_()[7];  Value u_8977 = c[0]; 
return Value(std::fabs(num(element(f281(add(Value(y_8975), u_8977), humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 1.0))));
}
// moved 16933
Value f360(Value j_9122, Value key7_9123, Value before2_9124, Box* seed2_8658, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662) { 
Value c2_9125 = f359(j_9122, key7_9123, seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662);
if (!truthy(c2_9125)) {
return null;
}
Value p_9126 = ({ const Value t4845 = before2_9124; ({ const Value t4846[] = {global(NM(481), SITE(3080))}; invoke(t4845, NM(4), SITE(3081), t4846, uint32_t(1)); }); }); Value ok2_9127 = Value(function(w361, "ok2", 1, {p_9126}, 2));
return (truthy(f361(c2_9125, p_9126)) ? c2_9125 : ({ const Value t4849 = ({ const Value t4847 = f356(j_9122, key7_9123, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658); ({ const Value t4848[] = {ok2_9127}; invoke(t4847, NM(332), SITE(3082), t4848, uint32_t(1)); }); }); truthy(t4849) ? t4849 : null; }));
}
// function 17410
Value w386(const Call& c) { (void)c;     Value R3_9215 = c[0]; 
return ({ const Value t4989 = get(R3_9215, NM(486), SITE(3219)); truthy(t4989) ? t4989 : Value(0.0); });
}
// paintwork 18340
Value f448(Value c2_9633, Value o_9634, Value q2_9635, Value al_9636, double w_9637) { 
Value T4_9638 = ({ const Value t5808 = get(o_9634, NM(256), SITE(3852)); truthy(t5808) ? t5808 : Value(function(w449, "", 1, {}, 2)); }); Value a2_9639 = get(q2_9635, NM(513), SITE(3853)); Value b_9640 = get(q2_9635, NM(512), SITE(3854));
Value word3_9642 = TX(266); Value ink_9643 = TX(267); double y_9644 = 0.66; double x_9645 = (-0.4);
(void)({ const Value t5809 = c2_9633; invoke(t5809, NM(54), SITE(3855), nullptr, uint32_t(0)); });
(void)({ const Value t5810 = c2_9633; ({ const Value t5811[] = {get(q2_9635, NM(76), SITE(3856))}; invoke(t5810, NM(262), SITE(3857), t5811, uint32_t(1)); }); });
if (equal(get(o_9634, NM(538), SITE(3858)), TX(268))) {
{
(void)f450(a2_9639, b_9640, 0.56, 0.94, TX(269), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(a2_9639, b_9640, 0.47, 0.56, TX(270), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(a2_9639, add(a2_9639, Value(0.5)), 0.56, 0.94, TX(270), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(Value(1.15), b_9640, 0.9, 1.1, TX(269), MISSING, al_9636, c2_9633, T4_9638);
(void)(word3_9642 = TX(271));
}
} else {
if (equal(get(o_9634, NM(538), SITE(3859)), TX(272))) {
{
(void)f450(a2_9639, b_9640, 0.62, 0.8, TX(273), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(a2_9639, b_9640, 0.53, 0.61, TX(274), MISSING, al_9636, c2_9633, T4_9638);
(void)(word3_9642 = TX(271));
(void)(ink_9643 = TX(275));
(void)(y_9644 = 0.83);
}
} else {
if (equal(get(o_9634, NM(538), SITE(3860)), TX(276))) {
{
(void)f450(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(277), MISSING, al_9636, c2_9633, T4_9638);
(void)(ink_9643 = TX(278));
(void)(y_9644 = 0.64);
(void)(x_9645 = (-0.2));
}
} else {
if (equal(get(o_9634, NM(538), SITE(3861)), TX(279))) {
{
(void)f450(a2_9639, b_9640, 0.0, 0.74, TX(280), MISSING, al_9636, c2_9633, T4_9638);
(void)(ink_9643 = TX(277));
(void)(y_9644 = 0.52);
(void)(x_9645 = (-0.3));
}
} else {
if (equal(get(o_9634, NM(538), SITE(3862)), TX(281))) {
{
(void)f450(a2_9639, b_9640, 0.66, 0.92, TX(273), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(a2_9639, b_9640, 0.58, 0.66, TX(282), MISSING, al_9636, c2_9633, T4_9638);
(void)(y_9644 = 0.72);
}
} else {
if (equal(get(o_9634, NM(538), SITE(3863)), TX(283))) {
{
(void)f450(a2_9639, b_9640, 0.0, 0.7, TX(284), MISSING, al_9636, c2_9633, T4_9638);
(void)(y_9644 = 0.5);
}
} else {
if (equal(get(o_9634, NM(538), SITE(3864)), TX(285))) {
{
(void)f450(a2_9639, b_9640, 0.6, 0.74, TX(273), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(a2_9639, b_9640, 0.52, 0.6, TX(274), MISSING, al_9636, c2_9633, T4_9638);
(void)(ink_9643 = TX(275));
(void)(y_9644 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t5812 = c2_9633; invoke(t5812, NM(61), SITE(3865), nullptr, uint32_t(0)); });
(void)({ const Value t5813 = al_9636; set(c2_9633, NM(163), t5813, SITE(3866)); t5813; });
(void)({ const double t5814 = w_9637; set(c2_9633, NM(144), Value(t5814), SITE(3867)); t5814; });
(void)({ const Value t5815 = c2_9633; ({ const Value t5816[] = {get(q2_9635, NM(76), SITE(3868))}; invoke(t5815, NM(145), SITE(3869), t5816, uint32_t(1)); }); });
if (truthy(get(q2_9635, NM(550), SITE(3870)))) {
{
const Value t5817 = listOf(get(q2_9635, NM(550), SITE(3871))); Value x02_9653 = element(t5817, 0.0); Value x12_9654 = element(t5817, 1.0); Value h4_9655 = element(t5817, 2.0);
(void)({ const Value t5818 = c2_9633; invoke(t5818, NM(141), SITE(3872), nullptr, uint32_t(0)); });
(void)({ const Value t5819 = c2_9633; ({ const Value t5820[] = {x02_9653, Value((num(h4_9655) - 0.03)), Value((num(x12_9654) - num(x02_9653))), Value(0.12)}; invoke(t5819, NM(235), SITE(3873), t5820, uint32_t(4)); }); });
(void)({ const Value t5821 = TX(286); set(c2_9633, NM(49), t5821, SITE(3874)); t5821; });
(void)({ const Value t5822 = c2_9633; invoke(t5822, NM(143), SITE(3875), nullptr, uint32_t(0)); });
(void)({ const double t5823 = (w_9637 * 0.7); set(c2_9633, NM(144), Value(t5823), SITE(3876)); t5823; });
(void)({ const Value t5824 = c2_9633; invoke(t5824, NM(145), SITE(3877), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5825 = c2_9633; invoke(t5825, NM(54), SITE(3878), nullptr, uint32_t(0)); });
(void)({ const Value t5826 = c2_9633; ({ const Value t5827[] = {Value(x_9645), Value(y_9644)}; invoke(t5826, NM(165), SITE(3879), t5827, uint32_t(2)); }); });
(void)({ const Value t5828 = c2_9633; ({ const Value t5829[] = {get(o_9634, NM(96), SITE(3880)), Value((-1.0))}; invoke(t5828, NM(137), SITE(3881), t5829, uint32_t(2)); }); });
(void)({ const Value t5830 = TX(287); set(c2_9633, NM(48), t5830, SITE(3882)); t5830; });
(void)({ const Value t5831 = TX(34); set(c2_9633, NM(52), t5831, SITE(3883)); t5831; });
(void)({ const Value t5833 = ({ const Value t5832[] = {ink_9643}; call(T4_9638, undefined, t5832, uint32_t(1)); }); set(c2_9633, NM(49), t5833, SITE(3884)); t5833; });
(void)({ const double t5834 = (num(al_9636) * 0.95); set(c2_9633, NM(163), Value(t5834), SITE(3885)); t5834; });
(void)({ const Value t5835 = c2_9633; ({ const Value t5836[] = {word3_9642, Value(0.0), Value(0.0)}; invoke(t5835, NM(53), SITE(3886), t5836, uint32_t(3)); }); });
if (less(get(o_9634, NM(300), SITE(3887)), Value(0.3), 1)) {
{
(void)({ const double t5838 = ({ double t5837 = (num(al_9636) * 0.55); (t5837 * num(get(o_9634, NM(300), SITE(3888)))); }); set(c2_9633, NM(163), Value(t5838), SITE(3889)); t5838; });
(void)({ const Value t5839 = TX(288); set(c2_9633, NM(49), t5839, SITE(3890)); t5839; });
(void)({ const Value t5840 = c2_9633; ({ const Value t5841[] = {word3_9642, Value(0.0), Value(0.0)}; invoke(t5840, NM(53), SITE(3891), t5841, uint32_t(3)); }); });
}
}
(void)({ const Value t5842 = c2_9633; invoke(t5842, NM(61), SITE(3892), nullptr, uint32_t(0)); });
return undefined;
}
// t 21942
Value f477(Value q2_9892, Value mixc14_9857, Value L2_9858, Value air_9866) { 
return ({ const Value t6604[] = {({ const Value t6605 = L2_9858; ({ const Value t6606[] = {q2_9892}; invoke(t6605, NM(237), SITE(4534), t6606, uint32_t(1)); }); }), get(L2_9858, NM(312), SITE(4535)), air_9866}; call(mixc14_9857, undefined, t6604, uint32_t(3)); });
}
// function 22843
Value w517(const Call& c) { (void)c;   const Value c2_10194 = c.fn->held_()[0];  Value q2_10221 = c[0]; Value i_10222 = c[1]; 
return ({ const Value t7303 = c2_10194; const Value t7304 = element(t7303, (truthy(i_10222) ? TX(89) : TX(90))); ({ const Value t7305[] = {element(q2_10221, 0.0), element(q2_10221, 1.0)}; call(t7304, t7303, t7305, uint32_t(2)); }); });
}
// binoc 22934
Value w536(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7415 = (num(y_10206) - 0.02); f515(x_10205, Value(t7415), 0.12, 0.06, ({ const Value t7414[] = {TX(65)}; call(tint4_10197, undefined, t7414, uint32_t(1)); }), undefined, area5_10200); });
}
// hammer 23045
Value w567(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7527 = listed({listed({Value((num(x_10205) - 0.02)), Value((num(y_10206) - 0.04))}), listed({add(x_10205, Value(0.16)), add(y_10206, Value(0.2))})}); f516(t7527, 0.03, ({ const Value t7526[] = {TX(382)}; call(tint4_10197, undefined, t7526, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7529 = listed({listed({add(x_10205, Value(0.1)), add(y_10206, Value(0.23))}), listed({add(x_10205, Value(0.22)), add(y_10206, Value(0.14))})}); f516(t7529, 0.07, ({ const Value t7528[] = {TX(71)}; call(tint4_10197, undefined, t7528, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// wrench 23049
Value w568(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
return ({ Value t7531 = listed({listed({Value((num(x_10205) - 0.02)), Value((num(y_10206) - 0.03))}), listed({add(x_10205, Value(0.2)), add(y_10206, Value(0.1))})}); f516(t7531, 0.045, ({ const Value t7530[] = {TX(383)}; call(tint4_10197, undefined, t7530, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// crate 23161
Value w599(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4]; const Value area5_10200 = c.fn->held_()[5];   
(void)({ Value t7686 = add(element(S37_10202, 0.0), Value(0.1)); double t7687 = (num(y_10206) - 0.04); f515(t7686, Value(t7687), 0.46, 0.28, ({ const Value t7685[] = {TX(418)}; call(tint4_10197, undefined, t7685, uint32_t(1)); }), undefined, area5_10200); });
{ double i_10257 = 0.0;
for (; (i_10257 < 4.0); (i_10257 = (i_10257 + 1.0))) {
(void)({ const Value t7689[] = {({ Value t7690 = add(element(S37_10202, 0.0), Value(0.17)); add(t7690, Value((i_10257 * 0.1))); }), add(y_10206, Value(0.26)), Value(0.055), ({ const Value t7691[] = {({ const Value t7693 = get(o_10203, NM(131), SITE(5056)); truthy(t7693) ? t7693 : ({ Value t7692 = listed({TX(395), TX(419)}); element(t7692, double(i32(i_10257) & i32(1.0))); }); })}; call(tint4_10197, undefined, t7691, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7689, uint32_t(5)); });
} }
return undefined;
}
// fixed 26693
Value f716(Value kind3_11313, Value mid6_11314, Value land_11315) { Globals& G = *now_; 
if (equal(kind3_11313, TX(18))) {
return Value(array());
}
Value l_11316 = listed({made(SHAPE(86), {({ const Value t11563[] = {mid6_11314, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_874, undefined, t11563, uint32_t(4)); }), Value(true)})});
for (Walk t11564((equal(land_11315, TX(43)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_11315, TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t11564.next();) { Value x_11317 = t11564.now();
(void)({ const Value t11565 = l_11316; ({ const Value t11566[] = {made(SHAPE(86), {({ const Value t11567[] = {add(mid6_11314, x_11317), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_874, undefined, t11567, uint32_t(4)); }), Value(true)})}; invoke(t11565, NM(5), SITE(7422), t11566, uint32_t(1)); }); });
}
return l_11316;
}
// X 27424
Value w767(const Call& c) { (void)c;   const Value PX_11624 = c.fn->held_()[0]; const Value i_11618 = c.fn->held_()[1]; const Value z_11631 = c.fn->held_()[2];  Value x_11633 = c[0]; 
return ({ const Value t12324[] = {add(get(i_11618, NM(64), SITE(7886)), x_11633), z_11631}; call(PX_11624, undefined, t12324, uint32_t(2)); });
}
// function 27504
Value w783(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11692 = c.fn->held_()[0]; const Value i_11688 = c.fn->held_()[1]; const Value K_11687 = c.fn->held_()[2]; const Value T4_11705 = c.fn->held_()[3]; const Value live3_11690 = c.fn->held_()[4]; const Value box10_11701 = c.fn->held_()[5];  Value B12_11710 = c[0]; 
Value R3_11711 = ({ const Value t12474[] = {world_11692, i_11688}; call(G.roomOf_926, undefined, t12474, uint32_t(2)); });
if (truthy(R3_11711)) {
(void)({ const Value t12475[] = {K_11687, B12_11710, T4_11705, R3_11711, made(SHAPE(94), {({ const Value t12476 = get(i_11688, NM(86), SITE(7990)); truthy(t12476) ? t12476 : Value(1.0); }), ({ Value t12478; t12478 = ({ const Value t12479 = live3_11690; if (t12479.none()) goto L12477; get(t12479, NM(398), SITE(7991)); }); L12477: t12478; }), ({ const Value t12483 = ({ Value t12481; t12481 = ({ const Value t12482 = live3_11690; if (t12482.none()) goto L12480; invoke(t12482, NM(858), SITE(7992), nullptr, uint32_t(0)); }); L12480: t12481; }); truthy(t12483) ? t12483 : Value(array()); }), box10_11701})}; call(G.drawRoom_5543, undefined, t12475, uint32_t(5)); });
}
return undefined;
}
// trace3 28101
Value f799(Value z_11801, Value back4_11802, double n3_11784, Value XS_11783, Value c2_11771, Value PX_11776, Value PY_11777, Value world_11772) { 
{ double q2_11803 = 0.0;
for (; (q2_11803 <= n3_11784); (q2_11803 = (q2_11803 + 1.0))) {
{
Value X_11804 = element(XS_11783, (truthy(back4_11802) ? (n3_11784 - q2_11803) : q2_11803));
(void)({ const Value t12750 = c2_11771; ({ Arr* t12751 = array(1); spread(t12751, f798(X_11804, ({ const Value t12752[] = {X_11804}; call(z_11801, undefined, t12752, uint32_t(1)); }), PX_11776, PY_11777, world_11772)); const Value t12751r = invoke(t12750, NM(147), SITE(8199), t12751->a, uint32_t(t12751->n)); keep(t12751); t12751r; }); });
}
} }
return undefined;
}
// function 28863
Value w883(const Call& c) { (void)c;     Value a2_12122 = c[0]; 
return ({ const Value t13907 = get(a2_12122, NM(916), SITE(8824)); truthy(t13907) ? t13907 : get(a2_12122, NM(908), SITE(8825)); });
}
// function 28956
Value w907(const Call& c) { (void)c;     Value a2_12166 = c[0]; 
return ({ const Value t14123 = a2_12166; ({ const Value t14124[] = {TX(898), Value(2.5)}; invoke(t14123, NM(902), SITE(8962), t14124, uint32_t(2)); }); });
}
// function 29306
Value w959(const Call& c) { (void)c;     Value a2_12273 = c[0]; 
return ({ const Value t14855 = TX(822); set(a2_12273, NM(10), t14855, SITE(9476)); t14855; });
}
// function 29366
Value w976(const Call& c) { (void)c;   const Value p_12303 = c.fn->held_()[0]; const Value d_12304 = c.fn->held_()[1];  Value a2_12305 = c[0]; 
return ({ const Value t14990 = a2_12305; ({ const Value t14991[] = {p_12303, Value(4.4), made(SHAPE(177), {d_12304})}; invoke(t14990, NM(902), SITE(9566), t14991, uint32_t(3)); }); });
}
// function 29528
Value w1002(const Call& c) { (void)c;     Value a2_12358 = c[0]; 
return ({ const Value t15344 = a2_12358; ({ const Value t15345[] = {TX(721), Value(2.0)}; invoke(t15344, NM(902), SITE(9819), t15345, uint32_t(2)); }); });
}
// function 30230
static Sleeper g1099(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12578 = c[0]; 
Value o_12579 = ({ const Value t16939 = S37_12578; ({ const Value t16940[] = {TX(902), TX(35)}; invoke(t16939, NM(900), SITE(10863), t16940, uint32_t(2)); }); }); Value d_12580 = ({ const Value t16941 = S37_12578; ({ const Value t16942[] = {({ const Value t16943 = S37_12578; ({ const Value t16944[] = {TX(1124), TX(946)}; invoke(t16943, NM(899), SITE(10864), t16944, uint32_t(2)); }); }), o_12579}; invoke(t16941, NM(901), SITE(10865), t16942, uint32_t(2)); }); });
(void)({ const Value t16945 = TX(49); set(o_12579, NM(10), t16945, SITE(10866)); t16945; });
(void)({ const Value t16947 = ({ const Value t16946 = TX(725); set(o_12579, NM(95), t16946, SITE(10867)); t16946; }); set(o_12579, NM(438), t16947, SITE(10868)); t16947; });
(void)(co_await Each{({ const Value t16948 = o_12579; ({ const Value t16949[] = {get(S37_12578, NM(0), SITE(10869)), get(S37_12578, NM(88), SITE(10870)), made(SHAPE(198), {Value(true)})}; invoke(t16948, NM(898), SITE(10871), t16949, uint32_t(3)); }); })});
Value p_12581 = (co_await Each{({ const Value t16950[] = {S37_12578, d_12580, Value(1.8)}; call(G.poo_5575, undefined, t16950, uint32_t(3)); })});
(void)({ const bool t16951 = true; set(o_12579, NM(619), Value(t16951), SITE(10872)); t16951; });
(void)(co_await Each{({ const Value t16952 = o_12579; ({ const Value t16953[] = {add(get(S37_12578, NM(0), SITE(10873)), Value(1.6)), get(S37_12578, NM(88), SITE(10874)), made(SHAPE(198), {Value(true)})}; invoke(t16952, NM(898), SITE(10875), t16953, uint32_t(3)); }); })});
Value b_12582 = ({ const Value t16954 = S37_12578; ({ const Value t16955[] = {TX(674), TX(35)}; invoke(t16954, NM(900), SITE(10876), t16955, uint32_t(2)); }); });
(void)({ const Value t16956 = TX(49); set(b_12582, NM(10), t16956, SITE(10877)); t16956; });
(void)({ const Value t16958 = ({ const Value t16957 = TX(49); set(b_12582, NM(95), t16957, SITE(10878)); t16957; }); set(b_12582, NM(438), t16958, SITE(10879)); t16958; });
(void)(co_await Each{({ const Value t16959 = b_12582; ({ const Value t16960[] = {add(get(p_12581, NM(0), SITE(10880)), Value(0.05)), get(S37_12578, NM(88), SITE(10881)), made(SHAPE(198), {Value(true)})}; invoke(t16959, NM(898), SITE(10882), t16960, uint32_t(3)); }); })});
(void)({ const Value t16961 = S37_12578; ({ const Value t16962[] = {TX(974), Value((-24.0)), b_12582}; invoke(t16961, NM(882), SITE(10883), t16962, uint32_t(3)); }); });
(void)({ const double t16963 = 0.0; set(b_12582, NM(438), Value(t16963), SITE(10884)); t16963; });
(void)({ const Value t16964 = ({ 0.0; undefined; }); set(b_12582, NM(10), t16964, SITE(10885)); t16964; });
(void)({ const double t16965 = 0.0; set(p_12581, NM(915), Value(t16965), SITE(10886)); t16965; });
(void)(co_await Each{({ const Value t16966 = b_12582; ({ const Value t16967[] = {TX(916), Value(2.4)}; invoke(t16966, NM(902), SITE(10887), t16967, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16968 = b_12582; ({ const Value t16969[] = {TX(755), Value(3.0)}; invoke(t16968, NM(902), SITE(10888), t16969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16970 = S37_12578; ({ const Value t16971[] = {({ const Value t16972 = b_12582; ({ const Value t16973[] = {TX(913), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t16972, NM(902), SITE(10889), t16973, uint32_t(3)); }); }), ({ const Value t16974 = o_12579; ({ const Value t16975[] = {TX(782), Value(3.0), made(SHAPE(181), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16974, NM(902), SITE(10890), t16975, uint32_t(3)); }); })}; invoke(t16970, NM(240), SITE(10891), t16971, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16976 = S37_12578; ({ const Value t16977[] = {({ const Value t16978 = o_12579; ({ const Value t16979[] = {Value(1.0), made(SHAPE(175), {Value(2.0)})}; invoke(t16978, NM(904), SITE(10892), t16979, uint32_t(2)); }); }), ({ const Value t16980 = b_12582; ({ const Value t16981[] = {Value((-1.0))}; invoke(t16980, NM(904), SITE(10893), t16981, uint32_t(1)); }); })}; invoke(t16976, NM(240), SITE(10894), t16977, uint32_t(2)); }); })});
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30263
static Sleeper g1104(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12583 = c.fn->held_()[0]; const Value l_12585 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17024 = S37_12583; ({ const Value t17025[] = {Value(1.4)}; invoke(t17024, NM(835), SITE(10927), t17025, uint32_t(1)); }); })});
(void)({ const Value t17026 = l_12585; ({ const Value t17027[] = {Value(function(w1105, "", 1, {}, 2))}; invoke(t17026, NM(12), SITE(10928), t17027, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17028 = S37_12583; ({ Arr* t17029 = array(1); spread(t17029, ({ const Value t17030 = l_12585; ({ const Value t17031[] = {Value(function(w1106, "", 1, {S37_12583}, 2))}; invoke(t17030, NM(41), SITE(10929), t17031, uint32_t(1)); }); })); const Value t17029r = invoke(t17028, NM(240), SITE(10930), t17029->a, uint32_t(t17029->n)); keep(t17029); t17029r; }); })});
(void)({ const Value t17032 = l_12585; ({ const Value t17033[] = {Value(function(w1107, "", 1, {}, 2))}; invoke(t17032, NM(12), SITE(10931), t17033, uint32_t(1)); }); });
co_return undefined;
}
Value w1104(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1104(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30540
static Sleeper g1134(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12654 = c.fn->held_()[0]; const Value b_12657 = c.fn->held_()[1]; const Value x_12659 = c.fn->held_()[2]; Box* i_12658 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t17557 = S37_12654; ({ const Value t17558[] = {Value(0.3)}; invoke(t17557, NM(835), SITE(11296), t17558, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17559 = b_12657; ({ const Value t17560[] = {add(x_12659, Value((truthy(double(i32(num(i_12658->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_986, NM(93), SITE(11297)), made(SHAPE(185), {Value(true)})}; invoke(t17559, NM(898), SITE(11298), t17560, uint32_t(3)); }); })});
co_return undefined;
}
Value w1134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30689
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_12680 = c.fn->held_()[0]; const Value s2_12678 = c.fn->held_()[1]; const Value S37_12677 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17907 = h4_12680; ({ const Value t17908[] = {(less(s2_12678, Value(0.0), 1) ? Value((num(element(get(S37_12677, NM(296), SITE(11529)), 0.0)) - 4.0)) : add(element(get(S37_12677, NM(296), SITE(11530)), 1.0), Value(4.0))), get(S37_12677, NM(88), SITE(11531)), made(SHAPE(175), {Value(4.4)})}; invoke(t17907, NM(898), SITE(11532), t17908, uint32_t(3)); }); })});
(void)({ const bool t17909 = true; set(h4_12680, NM(908), Value(t17909), SITE(11533)); t17909; });
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30864
Value w1167(const Call& c) { (void)c;   const Value S37_12717 = c.fn->held_()[0];   
return ({ const Value t18283 = get(get(S37_12717, NM(919), SITE(11818)), NM(764), SITE(11819)); truthy(t18283) ? t18283 : Value(less(get(get(S37_12717, NM(919), SITE(11820)), NM(927), SITE(11821)), Value(0.4), 1)); });
}
// back4 31072
Value f1197(Value S37_12780) { 
return get(S37_12780, NM(513), SITE(12131));
}
Value w1197(const Call& c) { (void)c; const Value S37_12780 = c.fn->held_()[0]; return Value(f1197(S37_12780)); }
// function 32090
Value w1310(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13125 = c.fn->held_()[0]; const Value at14_13131 = c.fn->held_()[1];  Value a2_13132 = c[0]; Value i_13133 = c[1]; 
return ({ const Value t20850[] = {S37_13125, a2_13132, add(at14_13131, Value(((num(i_13133) - 1.0) * 0.9))), ({ const Value t20851 = S37_13125; ({ const Value t20852[] = {Value(0.3), Value(0.6)}; invoke(t20851, NM(97), SITE(13451), t20852, uint32_t(2)); }); })}; call(G.leap_5571, undefined, t20850, uint32_t(4)); });
}
// function 32113
Value w1313(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13135 = c.fn->held_()[0];  Value q2_13139 = c[0]; Value i_13140 = c[1]; 
return ({ const Value t20904[] = {S37_13135, q2_13139, Value(({ double t20905 = (num(get(q2_13139, NM(0), SITE(13483))) - 0.12); (t20905 - (num(i_13140) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_13140) * 0.01)))}; call(G.lob_5570, undefined, t20904, uint32_t(5)); });
}
// idle 32299
static Sleeper g1331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13190 = c[0]; Value a2_13191 = c[1]; Value secs_13192 = c[2]; 
Value t_13193 = secs_13192;
while (less(t_13193, Value(0.0), 1)) {
{
Value s2_13194 = ({ const Value t21201 = S37_13190; ({ const Value t21202[] = {Value(2.5), Value(7.0)}; invoke(t21201, NM(97), SITE(13683), t21202, uint32_t(2)); }); }); Value k_13195 = ({ const Value t21203 = S37_13190; ({ const Value t21204[] = {TX(50), TX(50), TX(49), TX(49), TX(752), TX(931), TX(978), TX(1207), TX(720), TX(725), TX(672)}; invoke(t21203, NM(899), SITE(13684), t21204, uint32_t(11)); }); });
(void)(t_13193 = Value((num(t_13193) - num(s2_13194))));
if (truthy(({ const bool t21205 = less(get(get(S37_13190, NM(919), SITE(13685)), NM(927), SITE(13686)), Value(0.55), 1); !t21205 ? Value(t21205) : get(S37_13190, NM(825), SITE(13687)); }))) {
{
(void)({ const Value t21206 = a2_13191; ({ const Value t21207[] = {get(S37_13190, NM(825), SITE(13688))}; invoke(t21206, NM(70), SITE(13689), t21207, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21208 = a2_13191; ({ const Value t21209[] = {({ const Value t21210 = S37_13190; ({ const Value t21211[] = {TX(806), TX(752), TX(916), TX(459)}; invoke(t21210, NM(899), SITE(13690), t21211, uint32_t(4)); }); }), Value(2.4)}; invoke(t21208, NM(902), SITE(13691), t21209, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_13195, TX(1207))) {
(void)({ const Value t21212 = a2_13191; ({ const Value t21213[] = {TX(1207), Value((-24.0))}; invoke(t21212, NM(947), SITE(13692), t21213, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t21214 = a2_13191; ({ const Value t21215[] = {k_13195, ((equal(k_13195, TX(1207)) || equal(k_13195, TX(720))) ? Value(3.3) : s2_13194), made(SHAPE(204), {((equal(k_13195, TX(49)) || equal(k_13195, TX(725))) ? TX(49) : get(a2_13191, NM(10), SITE(13693))), (truthy(({ const Value t21216 = S37_13190; ({ const Value t21217[] = {Value(0.3)}; invoke(t21216, NM(584), SITE(13696), t21217, uint32_t(1)); }); })) ? Value((-num(get(a2_13191, NM(96), SITE(13694))))) : get(a2_13191, NM(96), SITE(13695)))})}; invoke(t21214, NM(902), SITE(13697), t21215, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33767
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13348 = c.fn->held_()[0]; const Value i_13356 = c.fn->held_()[1]; const Value a2_13355 = c.fn->held_()[2]; const Value p_13354 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22208 = S37_13348; ({ const Value t22209[] = {Value((num(i_13356) * 0.3))}; invoke(t22208, NM(835), SITE(14330), t22209, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22210 = a2_13355; ({ const Value t22211[] = {p_13354, Value((4.2 - (num(i_13356) * 0.3))), made(SHAPE(177), {Value(1.0)})}; invoke(t22210, NM(902), SITE(14331), t22211, uint32_t(3)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36545
Value w1451(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13687 = c.fn->held_()[0]; const double ph_13698 = num(c.fn->held_()[1]); const double S37_13697 = num(c.fn->held_()[2]); const Value k_13688 = c.fn->held_()[3]; const Value duty_13699 = c.fn->held_()[4]; const bool moving_13694 = truthy(c.fn->held_()[5]); const Value run9_13695 = c.fn->held_()[6]; const Value legs_13703 = c.fn->held_()[7]; const Value gait_13696 = c.fn->held_()[8]; const Value lift6_13701 = c.fn->held_()[9];  const Value t23301 = listOf(c[0]); Value X_13715 = element(t23301, 0.0); Value H6_13716 = element(t23301, 1.0); Value T4_13717 = element(t23301, 2.0); Value t_13718 = element(t23301, 3.0); Value i_13719 = c[1]; 
if (truthy(get(q2_13687, NM(978), SITE(15219)))) {
{
double u2_13726 = (ph_13698 + (truthy(i_13719) ? 0.5 : 0.0)); double A4_13727 = (((S37_13697 / num(k_13688)) * num(duty_13699)) / 2.0); const Value t23303 = listOf((moving_13694 ? ({ const Value t23302[] = {Value(u2_13726), duty_13699, Value(A4_13727), Value((num(H6_13716) * (truthy(run9_13695) ? 0.42 : 0.2)))}; call(G.foot2_1065, undefined, t23302, uint32_t(4)); }) : listed({Value((truthy(i_13719) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_13728 = element(t23303, 0.0); Value up7_13729 = element(t23303, 1.0); double kx2_13730 = ({ Value t23304 = add(X_13715, Value((num(fx3_13728) * 0.35))); (num(t23304) - (num(H6_13716) * (0.1 + (less(up7_13729, Value(0.0), 1) ? ((0.55 * num(up7_13729)) / num(H6_13716)) : 0.0)))); }); double ky2_13731 = ({ Value t23306 = add(up7_13729, Value((num(H6_13716) * 0.34))); Jmax(num(t23306), ({ double t23305 = (num(H6_13716) * 0.5); (t23305 + (num(up7_13729) * 0.35)); })); });
(void)({ const Value t23307 = legs_13703; ({ const Value t23308[] = {listed({i_13719, listed({listed({Value((num(X_13715) - 0.02)), add(H6_13716, Value(0.04)), T4_13717}), listed({({ Value t23309 = add(X_13715, Value(((kx2_13730 - num(X_13715)) * 0.45))); add(t23309, Value((num(H6_13716) * 0.07))); }), Value((num(add(H6_13716, Value(ky2_13731))) / 2.0)), Value((num(T4_13717) * 0.6))}), listed({Value(kx2_13730), Value(ky2_13731), Value((num(t_13718) * 1.25))}), listed({add(X_13715, fx3_13728), add(up7_13729, Value(0.03)), t_13718}), listed({({ Value t23310 = add(X_13715, fx3_13728); add(t23310, Value((truthy(get(q2_13687, NM(356), SITE(15220))) ? 0.16 : 0.07))); }), add(up7_13729, Value(0.012)), Value((num(t_13718) * 0.5))})})})}; invoke(t23307, NM(5), SITE(15221), t23308, uint32_t(1)); }); });
return undefined;
}
}
Value u_13720 = add(Value(ph_13698), element(element(G.STEP4_1058, gait_13696), i_13719)); bool hind_13721 = less(i_13719, Value(2.0), 0); double A3_13722 = ({ double t23311 = (((S37_13697 / num(k_13688)) * num(duty_13699)) / 2.0); Jmin(t23311, (num(H6_13716) * (truthy(run9_13695) ? 0.62 : 0.42))); }); const Value t23315 = listOf(((moving_13694 && less(lift6_13701, Value(0.02), 0)) ? ({ const Value t23312[] = {u_13720, duty_13699, Value(A3_13722), Value((num(H6_13716) * (truthy(run9_13695) ? 0.34 : (truthy(get(q2_13687, NM(980), SITE(15222))) ? 0.1 : 0.16))))}; call(G.foot2_1065, undefined, t23312, uint32_t(4)); }) : listed({Value((hind_13721 ? ({ double t23313 = ((-0.05) * num(H6_13716)); (t23313 - (num(lift6_13701) * 0.1)); }) : ({ double t23314 = (0.03 * num(H6_13716)); (t23314 + (num(lift6_13701) * 0.06)); }))), Value(0.0)}))); Value fx2_13723 = element(t23315, 0.0); Value up6_13724 = element(t23315, 1.0); double b_13725 = (num(up6_13724) / num(H6_13716));
if (truthy(get(q2_13687, NM(980), SITE(15223)))) {
{
(void)({ const Value t23316 = legs_13703; ({ const Value t23317[] = {listed({i_13719, listed({listed({X_13715, H6_13716, T4_13717}), listed({({ Value t23319 = ({ Value t23318 = add(X_13715, Value((num(fx2_13723) * 0.5))); add(t23318, Value(((hind_13721 ? 0.03 : (-0.02)) * num(H6_13716)))); }); add(t23319, Value(((b_13725 * (hind_13721 ? 0.1 : 0.5)) * num(H6_13716)))); }), Value(({ double t23320 = (num(H6_13716) * 0.52); (t23320 + (num(up6_13724) * 0.6)); })), Value((num(add(T4_13717, t_13718)) / 2.0))}), listed({add(X_13715, fx2_13723), add(up6_13724, Value((0.1 * num(H6_13716)))), t_13718}), listed({add(add(X_13715, fx2_13723), Value(0.02)), up6_13724, Value((num(t_13718) * 1.12))})})})}; invoke(t23316, NM(5), SITE(15224), t23317, uint32_t(1)); }); });
return undefined;
}
}
if (hind_13721) {
(void)({ const Value t23321 = legs_13703; ({ const Value t23322[] = {listed({i_13719, listed({listed({X_13715, H6_13716, T4_13717}), listed({({ Value t23323 = add(X_13715, Value((num(fx2_13723) * 0.4))); add(t23323, Value((num(H6_13716) * 0.05))); }), Value(({ double t23324 = (num(H6_13716) * 0.7); (t23324 + (num(up6_13724) * 0.3)); })), Value((num(T4_13717) * 0.72))}), listed({Value(({ Value t23325 = add(X_13715, Value((num(fx2_13723) * 0.72))); (num(t23325) - (num(H6_13716) * (0.09 + (0.3 * b_13725)))); })), Value(({ double t23326 = (num(H6_13716) * 0.44); (t23326 + (num(up6_13724) * 0.75)); })), Value((num(t_13718) * 1.5))}), listed({Value(({ Value t23327 = add(X_13715, fx2_13723); (num(t23327) - ((num(H6_13716) * 0.02) * b_13725)); })), add(up6_13724, Value((num(H6_13716) * 0.1))), t_13718}), listed({add(add(X_13715, fx2_13723), Value(0.03)), up6_13724, Value((num(t_13718) * 1.25))})})})}; invoke(t23321, NM(5), SITE(15225), t23322, uint32_t(1)); }); });
} else {
(void)({ const Value t23328 = legs_13703; ({ const Value t23329[] = {listed({i_13719, listed({listed({X_13715, H6_13716, T4_13717}), listed({({ Value t23330 = add(X_13715, Value((num(fx2_13723) * 0.42))); add(t23330, Value(((num(H6_13716) * 0.5) * b_13725))); }), Value(({ double t23331 = (num(H6_13716) * 0.5); (t23331 + (num(up6_13724) * 0.62)); })), Value((num(t_13718) * 1.5))}), listed({Value(({ Value t23332 = add(X_13715, fx2_13723); (num(t23332) - ((num(H6_13716) * 0.16) * b_13725)); })), add(up6_13724, Value((num(H6_13716) * 0.11))), t_13718}), listed({add(add(X_13715, fx2_13723), Value(0.03)), up6_13724, Value((num(t_13718) * 1.25))})})})}; invoke(t23328, NM(5), SITE(15226), t23329, uint32_t(1)); }); });
}
return undefined;
}
// function 38887
Value w1510(const Call& c) { Globals& G = *now_; (void)c;   const Value out8_14240 = c.fn->held_()[0]; const Value d_14239 = c.fn->held_()[1]; const Value tubes2_14242 = c.fn->held_()[2]; const Value tips_14241 = c.fn->held_()[3];  Value t_14252 = c[0]; Value n3_14253 = c[1]; 
if (truthy(({ Value t24485; t24485 = ({ const Value t24486 = get(out8_14240, NM(1028), SITE(16029)); if (t24486.none()) goto L24484; ({ const Value t24487[] = {n3_14253}; invoke(t24486, NM(10), SITE(16030), t24487, uint32_t(1)); }); }); L24484: t24485; }))) {
return undefined;
}
Value l_14254 = ({ const Value t24488[] = {t_14252}; call(G.nums_1136, undefined, t24488, uint32_t(1)); });
if (truthy(({ const Value t24489 = regex(TX(1364), ""); ({ const Value t24490[] = {t_14252}; invoke(t24489, NM(196), SITE(16031), t24490, uint32_t(1)); }); }))) {
{
const Value t24497 = listOf(({ const Value t24495 = ({ const Value t24493 = ({ const Value t24491 = t_14252; ({ const Value t24492[] = {Value(2.0)}; invoke(t24491, NM(197), SITE(16032), t24492, uint32_t(1)); }); }); ({ const Value t24494[] = {TX(25)}; invoke(t24493, NM(45), SITE(16033), t24494, uint32_t(1)); }); }); ({ const Value t24496[] = {global(NM(1024), SITE(16034))}; invoke(t24495, NM(41), SITE(16035), t24496, uint32_t(1)); }); })); Value x_14272 = element(t24497, 0.0); Value y_14273 = element(t24497, 1.0); Value w_14274 = element(t24497, 2.0); Value h4_14275 = element(t24497, 3.0);
(void)(l_14254 = listed({listed({Value((num(x_14272) - (num(w_14274) / 2.0))), Value((num(y_14273) - (num(h4_14275) / 2.0)))}), listed({add(x_14272, Value((num(w_14274) / 2.0))), Value((num(y_14273) - (num(h4_14275) / 2.0)))}), listed({add(x_14272, Value((num(w_14274) / 2.0))), add(y_14273, Value((num(h4_14275) / 2.0)))}), listed({Value((num(x_14272) - (num(w_14274) / 2.0))), add(y_14273, Value((num(h4_14275) / 2.0)))})}));
}
}
if (less(lengthOf(l_14254, SITE(16036)), Value(3.0), 0)) {
return undefined;
}
Value X_14255 = ({ const Value t24498 = l_14254; ({ const Value t24499[] = {Value(function(w1511, "", 1, {}, 2))}; invoke(t24498, NM(41), SITE(16037), t24499, uint32_t(1)); }); }); Value Y_14256 = ({ const Value t24500 = l_14254; ({ const Value t24501[] = {Value(function(w1512, "", 1, {}, 2))}; invoke(t24500, NM(41), SITE(16038), t24501, uint32_t(1)); }); }); double x02_14257 = num(({ const Value t24502 = global(NM(39), SITE(16039)); ({ Arr* t24503 = array(1); spread(t24503, X_14255); const Value t24503r = invoke(t24502, NM(259), SITE(16040), t24503->a, uint32_t(t24503->n)); keep(t24503); t24503r; }); })); double x12_14258 = num(({ const Value t24504 = global(NM(39), SITE(16041)); ({ Arr* t24505 = array(1); spread(t24505, X_14255); const Value t24505r = invoke(t24504, NM(260), SITE(16042), t24505->a, uint32_t(t24505->n)); keep(t24505); t24505r; }); })); double y02_14259 = num(({ const Value t24506 = global(NM(39), SITE(16043)); ({ Arr* t24507 = array(1); spread(t24507, Y_14256); const Value t24507r = invoke(t24506, NM(259), SITE(16044), t24507->a, uint32_t(t24507->n)); keep(t24507); t24507r; }); })); double y12_14260 = num(({ const Value t24508 = global(NM(39), SITE(16045)); ({ Arr* t24509 = array(1); spread(t24509, Y_14256); const Value t24509r = invoke(t24508, NM(260), SITE(16046), t24509->a, uint32_t(t24509->n)); keep(t24509); t24509r; }); }));
if ((((((x12_14258 - x02_14257) > 60.0) || ((y12_14260 - y02_14259) > 13.0)) || (y12_14260 > 45.0)) || !truthy(({ const Value t24510 = get(d_14239, NM(1030), SITE(16047)); ({ const Value t24511[] = {Value(function(w1513, "", 1, {Value(x02_14257), Value(x12_14258), Value(y02_14259), Value(y12_14260)}, 2))}; invoke(t24510, NM(8), SITE(16048), t24511, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t24514 = ({ const Value t24513 = out8_14240; Value t24512 = get(t24513, NM(1028), SITE(16049)); if (!truthy(t24512)) { t24512 = construct(global(NM(433), SITE(16051)), nullptr, uint32_t(0)); set(t24513, NM(1028), t24512, SITE(16050)); } t24512; }); ({ const Value t24515[] = {n3_14253}; invoke(t24514, NM(437), SITE(16052), t24515, uint32_t(1)); }); });
double mx_14261 = ({ Value t24518 = ({ const Value t24516 = X_14255; ({ const Value t24517[] = {Value(function(w1514, "", 2, {}, 2))}; invoke(t24516, NM(478), SITE(16053), t24517, uint32_t(1)); }); }); (num(t24518) / num(lengthOf(l_14254, SITE(16054)))); }); double my_14262 = ({ Value t24521 = ({ const Value t24519 = Y_14256; ({ const Value t24520[] = {Value(function(w1515, "", 2, {}, 2))}; invoke(t24519, NM(478), SITE(16055), t24520, uint32_t(1)); }); }); (num(t24521) / num(lengthOf(l_14254, SITE(16056)))); });
double sx_14263 = 0.0; double sy_14264 = 0.0;
for (Walk t24522(l_14254); t24522.next();) { const Value t24523 = listOf(t24522.now()); Value x_14284 = element(t24523, 0.0); Value y_14285 = element(t24523, 1.0);
{
(void)(sx_14263 = ({ double t24524 = sx_14263; (t24524 + Jpow((num(x_14284) - mx_14261), 2.0)); }));
(void)(sy_14264 = ({ double t24526 = sy_14264; (t24526 + ({ double t24525 = (num(x_14284) - mx_14261); (t24525 * (num(y_14285) - my_14262)); })); }));
}
}
double lean5_14265 = Jmax((-0.7), Jmin(0.7, (truthy(sx_14263) ? ({ double t24527 = sy_14264; (t24527 / sx_14263); }) : 0.0))); double k_14266 = (1.0 / Jhypot(1.0, lean5_14265)); double nx_14267 = ((-lean5_14265) * k_14266); double ny_14268 = k_14266;
double lo_14269 = 1000000000.0; double hi_14270 = (-1000000000.0);
for (Walk t24528(l_14254); t24528.next();) { const Value t24529 = listOf(t24528.now()); Value x_14286 = element(t24529, 0.0); Value y_14287 = element(t24529, 1.0);
{
double v_14288 = ({ double t24530 = ((num(x_14286) - mx_14261) * nx_14267); (t24530 + ((num(y_14287) - my_14262) * ny_14268)); });
(void)(lo_14269 = Jmin(lo_14269, v_14288));
(void)(hi_14270 = Jmax(hi_14270, v_14288));
}
}
double yc_14271 = (my_14262 + ((x12_14258 - mx_14261) * lean5_14265));
(void)({ const Value t24531 = tubes2_14242; ({ const Value t24532[] = {made(SHAPE(287), {Value(Jmax(1.3, (({ double t24533 = hi_14270; (t24533 - lo_14269); }) * 0.36))), TX(242), ({ const Value t24534 = Value(function(w1516, "", 1, {Value(x12_14258), Value(yc_14271)}, 2)); ({ const Value t24535[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_14258))))}; call(t24534, undefined, t24535, uint32_t(1)); }); })})}; invoke(t24531, NM(5), SITE(16057), t24532, uint32_t(1)); }); });
(void)({ const Value t24536 = tips_14241; ({ const Value t24537[] = {made(SHAPE(289), {t_14252, Value(mx_14261), Value(my_14262), Value(nx_14267), Value(ny_14268), Value(lo_14269), Value(hi_14270), Value(x02_14257), Value(x12_14258)})}; invoke(t24536, NM(5), SITE(16058), t24537, uint32_t(1)); }); });
return undefined;
}
// function 41836
Value w1576(const Call& c) { (void)c;     Value t_14722 = c[0]; 
return ({ const Value t25367 = t_14722; ({ const Value t25368[] = {TX(1377)}; invoke(t25367, NM(45), SITE(16600), t25368, uint32_t(1)); }); });
}
// family 44911
Value f1672(Value seed2_15749, Value r_15750, double i_15751, Value W8_15752) { Globals& G = *now_; 
Value key7_15753 = glue({seed2_15749, TX(103), get(r_15750, NM(1167), SITE(18226)), TX(103), Value(i_15751)});
Value l_15754 = ({ const Value t28062 = G.FAM_1269; ({ const Value t28063[] = {key7_15753}; invoke(t28062, NM(159), SITE(18227), t28063, uint32_t(1)); }); });
if (truthy(l_15754)) {
return l_15754;
}
if (less(get(G.FAM_1269, NM(160), SITE(18228)), Value(300.0), 1)) {
(void)({ const Value t28064 = G.FAM_1269; invoke(t28064, NM(161), SITE(18229), nullptr, uint32_t(0)); });
}
Box* n3_15755 = box(Value(0.0));

(void)(l_15754 = Value(array()));
bool cb_15758 = equal(get(r_15750, NM(9), SITE(18230)), TX(1574)); double R3_15759 = (cb_15758 ? (num(W8_15752) * 0.5) : (num(W8_15752) * 0.5));
if (cb_15758) {
{ double e_15764 = 0.0; double m3_15765 = (1.0 + double(i32(f1673(0.0, 2.4, seed2_15749, r_15750, i_15751, n3_15755)) | i32(0.0)));
for (; (e_15764 < m3_15765); (e_15764 = (e_15764 + 1.0))) {
{
double w_15766 = ({ double t28066 = f1673(4600.0, 8200.0, seed2_15749, r_15750, i_15751, n3_15755); (t28066 * (1.0 - (0.22 * e_15764))); });
(void)({ const Value t28067 = l_15754; ({ const Value t28068[] = {listed({TX(1580), Value(({ double t28070 = (num(W8_15752) * 0.1); (t28070 + (R3_15759 * ({ double t28069 = (0.55 + (0.38 * e_15764)); (t28069 + f1673((-0.06), 0.1, seed2_15749, r_15750, i_15751, n3_15755)); }))); })), Value(f1673((-3000.0), 4000.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(w_15766), Value(({ double t28071 = f1673(0.62, 1.0, seed2_15749, r_15750, i_15751, n3_15755); (t28071 * (1.0 - (0.16 * e_15764))); })), Value(f1673(850.0, 1000.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(0.9)})}; invoke(t28067, NM(5), SITE(18231), t28068, uint32_t(1)); }); });
}
} }
} else {
{ double e_15767 = 0.0; double m3_15768 = double(i32(f1673(0.0, 2.6, seed2_15749, r_15750, i_15751, n3_15755)) | i32(0.0));
for (; (e_15767 < m3_15768); (e_15767 = (e_15767 + 1.0))) {
(void)({ const Value t28073 = l_15754; ({ const Value t28074[] = {listed({TX(1584), Value(({ double t28075 = (((f1673(0.0, 1.0, seed2_15749, r_15750, i_15751, n3_15755) < 0.66) ? 1.0 : (-1.0)) * R3_15759); (t28075 * f1673(0.9, 2.1, seed2_15749, r_15750, i_15751, n3_15755)); })), Value(f1673((-2500.0), 4000.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(f1674(1800.0, 4200.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(f1673(0.36, 0.5, seed2_15749, r_15750, i_15751, n3_15755)), Value(f1673(980.0, 1080.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(0.86)})}; invoke(t28073, NM(5), SITE(18232), t28074, uint32_t(1)); }); });
} }
}
{ double e_15769 = 0.0; double m3_15770 = Jround((cb_15758 ? f1673(5.0, 11.0, seed2_15749, r_15750, i_15751, n3_15755) : f1673(3.0, 7.0, seed2_15749, r_15750, i_15751, n3_15755)));
for (; (e_15769 < m3_15770); (e_15769 = (e_15769 + 1.0))) {
{
double side7_15771 = ((f1673(0.0, 1.0, seed2_15749, r_15750, i_15751, n3_15755) < 0.58) ? 1.0 : (-1.0)); double w_15772 = f1674((cb_15758 ? 900.0 : 480.0), (cb_15758 ? 5200.0 : 2600.0), seed2_15749, r_15750, i_15751, n3_15755);
(void)({ const Value t28077 = l_15754; ({ const Value t28078[] = {listed({TX(1585), Value(({ double t28079 = (cb_15758 ? (num(W8_15752) * 0.1) : 0.0); (t28079 + ((side7_15771 * R3_15759) * f1673((cb_15758 ? 0.5 : 0.8), (cb_15758 ? 1.9 : 3.0), seed2_15749, r_15750, i_15751, n3_15755))); })), Value(f1673((-5000.0), 5000.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(w_15772), Value(f1673(0.26, 0.42, seed2_15749, r_15750, i_15751, n3_15755)), Value(f1673(980.0, 1150.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(f1673(0.5, 0.85, seed2_15749, r_15750, i_15751, n3_15755))})}; invoke(t28077, NM(5), SITE(18233), t28078, uint32_t(1)); }); });
}
} }
(void)({ const Value t28080 = G.FAM_1269; ({ const Value t28081[] = {key7_15753, l_15754}; invoke(t28080, NM(162), SITE(18234), t28081, uint32_t(2)); }); });
return l_15754;
}
// function 46121
Value w1709(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16124 = c.fn->held_()[0]; const double day17_16127 = num(c.fn->held_()[1]);  Value l_16133 = c[0]; 
(void)({ const Value t28571 = G.SUNS_1309; ({ const Value t28572[] = {world_16124, made(SHAPE(324), {Value(day17_16127), l_16133})}; invoke(t28571, NM(162), SITE(18680), t28572, uint32_t(2)); }); });
return l_16133;
}
// function 48935
Value w1724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16222 = c[0]; 
return ({ const Value t28863[] = {p2_16222, Value(0.34)}; call(G.leaf_1410, undefined, t28863, uint32_t(2)); });
}
// function 49940
Value w1799(const Call& c) { (void)c;     Value v_16746 = c[0]; 
return Value(Jround((num(v_16746) * 24.0)));
}
// function 49942
Value w1800(const Call& c) { (void)c;   const Value m3_16741 = c.fn->held_()[0];  Value v_16747 = c[0]; Value i_16748 = c[1]; 
return Value(((num(v_16747) * Jround((num(element(get(m3_16741, NM(166), SITE(19432)), i_16748)) * 24.0))) / 24.0));
}
// function 50272
Value w1872(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17057 = c.fn->held_()[0];  Value i_17066 = c[0]; 
return ({ const Value t30300[] = {element(get(R3_17057, NM(1135), SITE(19690)), i_17066)}; call(G.nearOf_42, undefined, t30300, uint32_t(1)); });
}
// forest 52889
Value w1957(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17716 = c.fn->held_()[0]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_17870 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B12_17871 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_17813 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_17800 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_17717 = c.fn->held_()[17]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_18249 = c[0]; Value z_18250 = c[1]; Value i0_18251 = c[2]; Value N8_18252 = c[3]; Value x02_18253 = c[4]; const Value t33458 = listOf(c[5]); Value lo_18254 = element(t33458, 0.0); Value hi_18255 = element(t33458, 1.0); Value col_18256 = element(t33458, 2.0); 
bool any2_18257 = false;
Value T5_18258 = Value(array()); Value U2_18259 = Value(array());
{ double i_18260 = 0.0;
for (; less(Value(i_18260), N8_18252, 0); (i_18260 = (i_18260 + 1.0))) {
{
Value j_18261 = add(i0_18251, Value(i_18260)); Value q2_18262 = ({ const Value t33460[] = {get(world_17716, NM(86), SITE(21623)), add(Value(760.0), n3_18249), Value((num(j_18261) / 9.0))}; call(G.noise_30, undefined, t33460, uint32_t(3)); }); Value g_18263 = ({ const Value t33461[] = {get(world_17716, NM(86), SITE(21624)), add(Value(770.0), n3_18249), Value((num(j_18261) / 23.0))}; call(G.noise_30, undefined, t33461, uint32_t(3)); }); double top2_18264 = f2155(({ Value t33463 = add(hi_18255, Value((110.0 * num(q2_18262)))); add(t33463, Value((34.0 * (num(({ const Value t33462[] = {get(world_17716, NM(86), SITE(21625)), Value(772.0), j_18261, n3_18249}; call(G.hash_29, undefined, t33462, uint32_t(4)); })) - 0.5)))); }), z_18250, yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ double t33466 = i_18260; ({ const double t33465 = ({ Value t33464 = element(Y_17870->v, i_18260); Jmax(num(t33464), Jmin(top2_18264, num(element(B12_17871->v, i_18260)))); }); put(T5_18258, Value(t33466), Value(t33465)); t33465; }); });
(void)({ double t33479 = i_18260; ({ const double t33478 = ({ Value t33477 = element(T5_18258, i_18260); Jmax(num(t33477), num(({ Value t33476 = element(T5_18258, i_18260); add(t33476, Value(({ double t33475 = ({ double t33473 = ({ double t33472 = f2155(Value(({ Value t33471 = ({ Value t33469 = add(lo_18254, Value((46.0 * num(({ const Value t33467[] = {get(world_17716, NM(86), SITE(21626)), add(Value(774.0), n3_18249), Value((num(j_18261) / 5.3))}; call(G.noise_30, undefined, t33467, uint32_t(3)); }))))); add(t33469, Value((22.0 * (num(({ const Value t33468[] = {get(world_17716, NM(86), SITE(21627)), Value(775.0), j_18261, n3_18249}; call(G.hash_29, undefined, t33468, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t33471), num(({ Value t33470 = add(f1958((((num(j_18261) * G.STEP7_1538) * num(z_18250)) / num(f3_17735->v)), world_17716), Value(14.0)); add(t33470, Value((60.0 * num(g_18263)))); }))); })), z_18250, yh_17747, H0_17744, f3_17735, dz_17727); Jmin(t33472, num(element(B12_17871->v, i_18260))); }); (t33473 - num(element(T5_18258, i_18260))); }); (t33475 * (1.0 - num(({ const Value t33474[] = {g_18263, Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t33474, uint32_t(3)); })))); }))); }))); }); put(U2_18259, Value(t33479), Value(t33478)); t33478; }); });
if (({ Value t33480 = element(U2_18259, i_18260); less(t33480, add(element(T5_18258, i_18260), Value(1.0)), 1); })) {
(void)(any2_18257 = true);
}
}
} }
if (!any2_18257) {
return undefined;
}
(void)({ const Value t33481 = c2_17714->v; invoke(t33481, NM(141), SITE(21628), nullptr, uint32_t(0)); });
{ double i_18265 = 0.0;
for (; less(Value(i_18265), N8_18252, 0); (i_18265 = (i_18265 + 1.0))) {
{
Value x_18266 = add(x02_18253, Value(({ double t33483 = i_18265; (t33483 * num(SP_17813->v)); }))); bool on13_18267 = ({ Value t33484 = element(U2_18259, i_18265); less(t33484, add(element(T5_18258, i_18265), Value(1.5)), 1); }); Value j_18268 = add(i0_18251, Value(i_18265));
if (!truthy(i_18265)) {
{
(void)({ const Value t33485 = c2_17714->v; ({ const Value t33486[] = {x_18266, element(T5_18258, i_18265)}; invoke(t33485, NM(148), SITE(21629), t33486, uint32_t(2)); }); });
continue;
}
}
if ((on13_18267 && ({ Value t33487 = element(U2_18259, (i_18265 - 1.0)); less(t33487, add(element(T5_18258, (i_18265 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t33488 = c2_17714->v; ({ const Value t33489[] = {Value((num(x_18266) - ({ Value t33491 = SP_17813->v; (num(t33491) * (0.3 + (0.4 * num(({ const Value t33490[] = {get(world_17716, NM(86), SITE(21630)), Value(777.0), j_18268, n3_18249}; call(G.hash_29, undefined, t33490, uint32_t(4)); }))))); }))), Value(({ double t33494 = ((num(({ Value t33492 = element(T5_18258, i_18265); add(t33492, element(T5_18258, (i_18265 - 1.0))); })) / 2.0) - 0.7); (t33494 - (2.1 * num(({ const Value t33493[] = {get(world_17716, NM(86), SITE(21631)), Value(776.0), j_18268, n3_18249}; call(G.hash_29, undefined, t33493, uint32_t(4)); })))); }))}; invoke(t33488, NM(147), SITE(21632), t33489, uint32_t(2)); }); });
}
(void)({ const Value t33495 = c2_17714->v; ({ const Value t33496[] = {x_18266, Value(({ Value t33498 = element(T5_18258, i_18265); (num(t33498) - (on13_18267 ? (0.7 * num(({ const Value t33497[] = {get(world_17716, NM(86), SITE(21633)), Value(778.0), j_18268, n3_18249}; call(G.hash_29, undefined, t33497, uint32_t(4)); }))) : 0.0)); }))}; invoke(t33495, NM(147), SITE(21634), t33496, uint32_t(2)); }); });
}
} }
{ double i_18269 = (num(N8_18252) - 1.0);
for (; (i_18269 >= 0.0); (i_18269 = (i_18269 - 1.0))) {
(void)({ const Value t33500 = c2_17714->v; ({ const Value t33501[] = {add(x02_18253, Value(({ double t33502 = i_18269; (t33502 * num(SP_17813->v)); }))), element(U2_18259, i_18269)}; invoke(t33500, NM(147), SITE(21635), t33501, uint32_t(2)); }); });
} }
(void)({ const Value t33503 = c2_17714->v; invoke(t33503, NM(146), SITE(21636), nullptr, uint32_t(0)); });
(void)({ Value t33508 = c2_17714->v; ({ const Value t33507 = ({ const Value t33504[] = {f2174(z_18250, f2170(({ const Value t33505 = L2_17771->v; ({ const Value t33506[] = {col_18256}; invoke(t33505, NM(237), SITE(21637), t33506, uint32_t(1)); }); }), Value(0.5), snowy7_17800, white2_17765), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), Value(0.9)}; call(G.css_1467, undefined, t33504, uint32_t(2)); }); set(t33508, NM(49), t33507, SITE(21638)); t33507; }); });
(void)({ const Value t33509 = c2_17714->v; invoke(t33509, NM(143), SITE(21639), nullptr, uint32_t(0)); });
return undefined;
}
// function 53029
Value w1969(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18353 = c[0]; Value q2_18354 = c[1]; 
return ({ const Value t33716 = c2_17714->v; const Value t33717 = element(t33716, (truthy(q2_18354) ? TX(89) : TX(90))); ({ const Value t33718[] = {Value(({ Value t33719 = element(p_18353, 0.0); (num(t33719) - (num(element(p_18353, 2.0)) / 2.0)); })), element(p_18353, 1.0)}; call(t33717, t33716, t33718, uint32_t(2)); }); });
}
// far_ 55267
Value f2126(Value q2_19499, Box* L2_17771, Value z_19478, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
return ({ const Value t37119[] = {({ const Value t37120[] = {q2_19499, get(L2_17771->v, NM(215), SITE(23756)), Value((0.3 * num(get(L2_17771->v, NM(192), SITE(23757)))))}; call(G.mixc_1468, undefined, t37120, uint32_t(3)); }), get(L2_17771->v, NM(246), SITE(23758)), Value((less(z_19478, Value(52.0), 1) ? f2172(z_19478, st4_17717, here3_17742) : 0.0))}; call(G.mixc_1468, undefined, t37119, uint32_t(3)); });
}
// lobe2 55304
Value f2136(Value x_19527, double y_19528, Value dir_19529, double R3_19530, double h5_19531, double turn5_19532, double a2_19533, Value own9_19534, Box* c2_17714) { Globals& G = *now_; 
if ((a2_19533 < 0.004)) {
return undefined;
}
(void)({ const Value t37147 = c2_17714->v; invoke(t37147, NM(54), SITE(23770), nullptr, uint32_t(0)); });
(void)({ const Value t37148 = c2_17714->v; ({ const Value t37149[] = {x_19527, Value(y_19528)}; invoke(t37148, NM(165), SITE(23771), t37149, uint32_t(2)); }); });
(void)({ const Value t37150 = c2_17714->v; ({ const Value t37151[] = {dir_19529, Value(1.0)}; invoke(t37150, NM(137), SITE(23772), t37151, uint32_t(2)); }); });
(void)({ const Value t37152 = c2_17714->v; ({ const Value t37153[] = {Value(turn5_19532)}; invoke(t37152, NM(531), SITE(23773), t37153, uint32_t(1)); }); });
(void)({ const Value t37154 = c2_17714->v; ({ const Value t37155[] = {Value((R3_19530 / 2.0)), Value(h5_19531)}; invoke(t37154, NM(137), SITE(23774), t37155, uint32_t(2)); }); });
Value g_19535 = ({ const Value t37156 = c2_17714->v; ({ const Value t37157[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t37156, NM(244), SITE(23775), t37157, uint32_t(6)); }); });
for (Walk t37158(G.BEAM_1535); t37158.next();) { const Value t37159 = listOf(t37158.now()); Value t_19536 = element(t37159, 0.0); Value q2_19537 = element(t37159, 1.0);
(void)({ const Value t37160 = g_19535; ({ const Value t37161[] = {t_19536, ({ const Value t37162[] = {G.LAMP2_1545, Value((a2_19533 * num(q2_19537)))}; call(G.css_1467, undefined, t37162, uint32_t(2)); })}; invoke(t37160, NM(234), SITE(23776), t37161, uint32_t(2)); }); });
}
(void)({ const Value t37163 = g_19535; set(c2_17714->v, NM(49), t37163, SITE(23777)); t37163; });
if (!truthy(own9_19534)) {
{
(void)({ const Value t37164 = c2_17714->v; invoke(t37164, NM(141), SITE(23778), nullptr, uint32_t(0)); });
(void)({ const Value t37165 = c2_17714->v; ({ const Value t37166[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t37165, NM(235), SITE(23779), t37166, uint32_t(4)); }); });
}
}
(void)({ const Value t37167 = c2_17714->v; invoke(t37167, NM(143), SITE(23780), nullptr, uint32_t(0)); });
(void)({ const Value t37168 = c2_17714->v; invoke(t37168, NM(61), SITE(23781), nullptr, uint32_t(0)); });
return undefined;
}
// edge5 54441
Value f2232(Value z_20034, Value up6_20035, double M7_17848, Box* PX_17750, Box* X02_17846, double dX_17845, Box* PY_17751, Value P14_17849, Box* c2_17714, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { if (missing(up6_20035)) up6_20035 = Value(0.0); 
{ double i_20036 = 0.0;
for (; (i_20036 <= M7_17848); (i_20036 = (i_20036 + 1.0))) {
{
Value q2_20037 = f2231(i_20036, z_20034); Value x_20038 = f2154(add(X02_17846->v, Value((i_20036 * dX_17845))), q2_20037, carX_17745, s2_17737, f3_17735, dz_17727); double y_20039 = f2155(add(element(P14_17849, i_20036), up6_20035), q2_20037, yh_17747, H0_17744, f3_17735, dz_17727);
if (truthy(i_20036)) { (void)({ const Value t38047 = c2_17714->v; ({ const Value t38048[] = {x_20038, Value(y_20039)}; invoke(t38047, NM(147), SITE(24285), t38048, uint32_t(2)); }); });
 } else { (void)({ const Value t38049 = c2_17714->v; ({ const Value t38050[] = {x_20038, Value(y_20039)}; invoke(t38049, NM(148), SITE(24286), t38050, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2232(const Call& c) { (void)c; const double M7_17848 = num(c.fn->held_()[0]); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_17845 = num(c.fn->held_()[3]); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17849 = c.fn->held_()[5]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2232(c[0], c[1], M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); }
// function 56978
Value w2290(const Call& c) { (void)c;   const Value c2_20335 = c.fn->held_()[0];  Value p_20355 = c[0]; Value n3_20356 = c[1]; 
return ({ const Value t38687 = c2_20335; const Value t38688 = element(t38687, (truthy(n3_20356) ? TX(89) : TX(90))); ({ Arr* t38689 = array(1); spread(t38689, p_20355); const Value t38689r = call(t38688, t38687, t38689->a, uint32_t(t38689->n)); keep(t38689); t38689r; }); });
}
// fill 59274
Value f2350(Value g_20759, Value col_20760, Value line8_20761, Value c2_20734) { 
(void)({ const Value t39408 = c2_20734; invoke(t39408, NM(141), SITE(25276), nullptr, uint32_t(0)); });
for (Walk t39409(g_20759); t39409.next();) { Value l_20762 = t39409.now();
(void)({ const Value t39410 = l_20762; ({ const Value t39411[] = {Value(function(w2351, "", 2, {c2_20734}, 2))}; invoke(t39410, NM(12), SITE(25277), t39411, uint32_t(1)); }); });
}
(void)({ const Value t39412 = col_20760; set(c2_20734, NM(49), t39412, SITE(25278)); t39412; });
(void)({ const Value t39413 = c2_20734; invoke(t39413, NM(143), SITE(25279), nullptr, uint32_t(0)); });
if (truthy(line8_20761)) {
{
(void)({ const Value t39414 = line8_20761; set(c2_20734, NM(140), t39414, SITE(25280)); t39414; });
(void)({ const double t39415 = 0.7; set(c2_20734, NM(144), Value(t39415), SITE(25281)); t39415; });
(void)({ const Value t39416 = c2_20734; invoke(t39416, NM(145), SITE(25282), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// porch 60349
Value f2372(double h4_20898, Value col_20899, Value P14_20871, double W8_20877, Value trim_20880, Value mat5_20873, Value L2_20875, Value K_20870, Value c2_20876) { Globals& G = *now_; 
(void)({ const Value t39848 = P14_20871; ({ const Value t39849[] = {listed({listed({Value((-0.4)), Value(h4_20898)}), listed({Value((-0.1)), Value((h4_20898 + 0.75))}), listed({Value((W8_20877 + 0.1)), Value((h4_20898 + 0.75))}), listed({Value((W8_20877 + 0.4)), Value(h4_20898)})}), col_20899}; invoke(t39848, NM(211), SITE(25508), t39849, uint32_t(2)); }); });
Value l_20900 = Value(array());
{ double e_20901 = 0.0;
for (; (e_20901 <= 3.0); (e_20901 = (e_20901 + 1.0))) {
(void)({ const Value t39851 = l_20900; ({ const Value t39852[] = {listed({listed({Value((0.15 + ((e_20901 * (W8_20877 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_20901 * (W8_20877 - 0.3)) / 3.0))), Value(h4_20898)})})}; invoke(t39851, NM(5), SITE(25509), t39852, uint32_t(1)); }); });
} }
(void)({ const Value t39853 = P14_20871; ({ const Value t39854[] = {l_20900, trim_20880, Value(Jmax(1.3, (0.16 * num(get(P14_20871, NM(200), SITE(25510))))))}; invoke(t39853, NM(213), SITE(25511), t39854, uint32_t(3)); }); });
(void)({ const Value t39855 = P14_20871; ({ const Value t39856[] = {Value((-0.3)), Value(0.0), Value((W8_20877 + 0.6)), Value(0.26), ({ const Value t39857[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_20873, undefined, t39857, uint32_t(1)); })}; invoke(t39855, NM(212), SITE(25512), t39856, uint32_t(5)); }); });
if (less(get(L2_20875, NM(189), SITE(25513)), Value(0.01), 1)) {
{
(void)({ const Value t39860 = ({ const Value t39858 = K_20870; ({ const Value t39859[] = {G.WARM8_1724, Value((0.1 * num(get(L2_20875, NM(189), SITE(25514)))))}; invoke(t39858, NM(198), SITE(25515), t39859, uint32_t(2)); }); }); set(c2_20876, NM(49), t39860, SITE(25516)); t39860; });
(void)({ const Value t39861 = c2_20876; ({ const Value t39862[] = {({ const Value t39863 = P14_20871; ({ const Value t39864[] = {Value(0.0)}; invoke(t39863, NM(90), SITE(25517), t39864, uint32_t(1)); }); }), ({ const Value t39865 = P14_20871; ({ const Value t39866[] = {Value(h4_20898)}; invoke(t39865, NM(207), SITE(25518), t39866, uint32_t(1)); }); }), Value((W8_20877 * num(get(P14_20871, NM(200), SITE(25519))))), Value((h4_20898 * num(get(P14_20871, NM(200), SITE(25520)))))}; invoke(t39861, NM(243), SITE(25521), t39862, uint32_t(4)); }); });
}
}
return undefined;
}
// mk 65916
Value f2494(Value K2_21780, Value x_21776, Value y_21777, double m3_21759, Value z_21754, Value L2_21752, Value zr_21748, Value r_21771) { Globals& G = *now_; 
return f92(K2_21780, made(SHAPE(31), {x_21776, y_21777, Value(m3_21759), ({ const Value t41642[] = {K2_21780, z_21754}; call(G.near23_1663, undefined, t41642, uint32_t(2)); }), ({ const Value t41643 = K2_21780; ({ const Value t41644[] = {({ const Value t41645 = K2_21780; ({ const Value t41646[] = {get(K2_21780, NM(204), SITE(26607)), get(L2_21752, NM(246), SITE(26608)), ({ const Value t41647 = K2_21780; ({ const Value t41648[] = {z_21754}; invoke(t41647, NM(264), SITE(26609), t41648, uint32_t(1)); }); })}; invoke(t41645, NM(199), SITE(26610), t41646, uint32_t(3)); }); }), Value((less(zr_21748, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t41643, NM(198), SITE(26611), t41644, uint32_t(2)); }); }), r_21771}), undefined);
}
Value w2494(const Call& c) { (void)c; const Value x_21776 = c.fn->held_()[0]; const Value y_21777 = c.fn->held_()[1]; const double m3_21759 = num(c.fn->held_()[2]); const Value z_21754 = c.fn->held_()[3]; const Value L2_21752 = c.fn->held_()[4]; const Value zr_21748 = c.fn->held_()[5]; const Value r_21771 = c.fn->held_()[6]; return Value(f2494(c[0], x_21776, y_21777, m3_21759, z_21754, L2_21752, zr_21748, r_21771)); }
// function 68271
Value w2549(const Call& c) { (void)c;     Value __22097 = c[0]; Value e_22098 = c[1]; 
return listed({listed({Value((0.2 + (num(e_22098) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_22098) * 0.35))), Value(2.6)})});
}
// function 69347
Value w2609(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0]; const double H6_22595 = num(c.fn->held_()[1]);  Value __22598 = c[0]; Value e_22599 = c[1]; 
return listed({listed({Value((num(w_22557) * (0.04 + (0.083 * num(e_22599))))), Value((H6_22595 + 0.3))}), listed({Value((num(w_22557) * (0.045 + (0.083 * num(e_22599))))), Value((H6_22595 + 2.4))})});
}
// function 69779
Value w2624(const Call& c) { (void)c;   const Value c2_22643 = c.fn->held_()[0];   
return ({ const Value t43500 = c2_22643; invoke(t43500, NM(143), SITE(27774), nullptr, uint32_t(0)); });
}
// isTea 69928
bool f2638(double X_22818, bool tea2_22802, Value world_22796) { 
return (tea2_22802 && less(({ const Value t43758 = world_22796; ({ const Value t43759[] = {Value(X_22818), Value(function(w2639, "", 1, {}, 2))}; invoke(t43758, NM(274), SITE(27930), t43759, uint32_t(2)); }); }), Value(0.5), 1));
}
// done2 78263
Value f2813(Box* l_24429, Value c2_24410, Value PX_24414, double z1_24422, Value PY_24415, double z0_24423, Value css11_24411, Value mixc14_24412, Value water5_24430, Value L2_24413, Value K_24409, Value world_24416) { 
if (less(lengthOf(l_24429->v, SITE(29873)), Value(2.0), 0)) {
{
(void)(l_24429->v = Value(array()));
return undefined;
}
}
(void)({ const Value t47214 = c2_24410; invoke(t47214, NM(141), SITE(29874), nullptr, uint32_t(0)); });
(void)({ const Value t47215 = l_24429->v; ({ const Value t47216[] = {Value(function(w2814, "", 2, {c2_24410, PX_24414, Value(z1_24422), PY_24415, K_24409, world_24416}, 2))}; invoke(t47215, NM(12), SITE(29875), t47216, uint32_t(1)); }); });
for (Walk t47217(({ const Value t47219 = ({ const Value t47218 = l_24429->v; invoke(t47218, NM(197), SITE(29876), nullptr, uint32_t(0)); }); invoke(t47219, NM(187), SITE(29877), nullptr, uint32_t(0)); })); t47217.next();) { Value X_24438 = t47217.now();
(void)({ const Value t47220 = c2_24410; ({ const Value t47221[] = {({ const Value t47222[] = {X_24438, Value(z0_24423)}; call(PX_24414, undefined, t47222, uint32_t(2)); }), add(({ const Value t47223[] = {f2811(X_24438, K_24409, world_24416), Value(z0_24423)}; call(PY_24415, undefined, t47223, uint32_t(2)); }), Value(1.0))}; invoke(t47220, NM(147), SITE(29878), t47221, uint32_t(2)); }); });
}
(void)({ const Value t47224 = c2_24410; invoke(t47224, NM(146), SITE(29879), nullptr, uint32_t(0)); });
Value y02_24434 = ({ const Value t47225[] = {f2811(element(l_24429->v, 0.0), K_24409, world_24416), Value(z1_24422)}; call(PY_24415, undefined, t47225, uint32_t(2)); }); Value g_24435 = ({ const Value t47226 = c2_24410; ({ const Value t47227[] = {Value(0.0), y02_24434, Value(0.0), ({ const Value t47228[] = {f2811(element(l_24429->v, 0.0), K_24409, world_24416), Value(z0_24423)}; call(PY_24415, undefined, t47228, uint32_t(2)); })}; invoke(t47226, NM(233), SITE(29880), t47227, uint32_t(4)); }); });
(void)({ const Value t47229 = g_24435; ({ const Value t47230[] = {Value(0.0), ({ const Value t47231[] = {({ const Value t47232[] = {water5_24430, get(L2_24413, NM(63), SITE(29881)), Value(0.62)}; call(mixc14_24412, undefined, t47232, uint32_t(3)); })}; call(css11_24411, undefined, t47231, uint32_t(1)); })}; invoke(t47229, NM(234), SITE(29882), t47230, uint32_t(2)); }); });
(void)({ const Value t47233 = g_24435; ({ const Value t47234[] = {Value(0.35), ({ const Value t47235[] = {({ const Value t47236[] = {water5_24430, get(L2_24413, NM(63), SITE(29883)), Value(0.3)}; call(mixc14_24412, undefined, t47236, uint32_t(3)); })}; call(css11_24411, undefined, t47235, uint32_t(1)); })}; invoke(t47233, NM(234), SITE(29884), t47234, uint32_t(2)); }); });
(void)({ const Value t47237 = g_24435; ({ const Value t47238[] = {Value(1.0), ({ const Value t47239[] = {({ const Value t47240[] = {water5_24430, get(L2_24413, NM(63), SITE(29885)), Value(0.42)}; call(mixc14_24412, undefined, t47240, uint32_t(3)); })}; call(css11_24411, undefined, t47239, uint32_t(1)); })}; invoke(t47237, NM(234), SITE(29886), t47238, uint32_t(2)); }); });
(void)({ const Value t47241 = g_24435; set(c2_24410, NM(49), t47241, SITE(29887)); t47241; });
(void)({ const Value t47242 = c2_24410; invoke(t47242, NM(143), SITE(29888), nullptr, uint32_t(0)); });
(void)({ const Value t47244 = ({ const Value t47243[] = {get(K_24409, NM(204), SITE(29889)), Value(0.45)}; call(css11_24411, undefined, t47243, uint32_t(2)); }); set(c2_24410, NM(140), t47244, SITE(29890)); t47244; });
(void)({ const double t47245 = 0.8; set(c2_24410, NM(144), Value(t47245), SITE(29891)); t47245; });
(void)({ const Value t47246 = c2_24410; invoke(t47246, NM(145), SITE(29892), nullptr, uint32_t(0)); });
(void)(l_24429->v = Value(array()));
return undefined;
}
// tree3 79290
Value f2823(Value K_24603, Value P14_24604, Value a2_24605, Value h4_24606, Value s2_24607, Value col_24608, Value kind3_24609) { Globals& G = *now_; if (missing(kind3_24609)) kind3_24609 = TX(2032); 
Value g_24610 = element(({ const Value t47493 = G.TREES_2350; const Value t47494 = kind3_24609; Value t47492 = element(t47493, t47494); if (!truthy(t47492)) { t47492 = ({ const Value t47495 = G.shapes6_2334; const Value t47496 = element(t47495, kind3_24609); call(t47496, t47495, nullptr, uint32_t(0)); }); put(t47493, t47494, t47492); } t47492; }), Jmod(std::fabs(num(s2_24607)), 4.0)); Value l_24611 = ({ const Value t47498 = ({ const bool t47497 = ((num(get(P14_24604, NM(200), SITE(30059))) * num(h4_24606)) < 62.0); !t47497 ? Value(t47497) : get(g_24610, NM(528), SITE(30060)); }); truthy(t47498) ? t47498 : g_24610; }); const Value t47499 = K_24603; needObject(t47499); Value c2_24612 = get(t47499, NM(110), SITE(30061));
(void)({ const Value t47500 = c2_24612; invoke(t47500, NM(141), SITE(30062), nullptr, uint32_t(0)); });
for (Walk t47501(get(l_24611, NM(194), SITE(30063))); t47501.next();) { Value q2_24613 = t47501.now();
(void)({ const Value t47502 = q2_24613; ({ const Value t47503[] = {Value(function(w2824, "", 2, {c2_24612, P14_24604, a2_24605, h4_24606}, 2))}; invoke(t47502, NM(12), SITE(30064), t47503, uint32_t(1)); }); });
}
(void)({ const Value t47504 = col_24608; set(c2_24612, NM(49), t47504, SITE(30065)); t47504; });
(void)({ const Value t47505 = c2_24612; invoke(t47505, NM(143), SITE(30066), nullptr, uint32_t(0)); });
if (truthy(get(g_24610, NM(195), SITE(30067)))) {
{
(void)({ const Value t47506 = c2_24612; invoke(t47506, NM(141), SITE(30068), nullptr, uint32_t(0)); });
(void)({ const Value t47507 = get(g_24610, NM(195), SITE(30069)); ({ const Value t47508[] = {Value(function(w2825, "", 2, {c2_24612, P14_24604, a2_24605, h4_24606}, 2))}; invoke(t47507, NM(12), SITE(30070), t47508, uint32_t(1)); }); });
(void)({ const Value t47515 = ({ const Value t47509 = K_24603; ({ const Value t47510[] = {({ const Value t47511 = K_24603; ({ const Value t47512[] = {({ const Value t47513 = get(K_24603, NM(154), SITE(30071)); ({ const Value t47514[] = {(equal(kind3_24609, TX(2033)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t47513, NM(237), SITE(30072), t47514, uint32_t(1)); }); }), get(get(K_24603, NM(154), SITE(30073)), NM(63), SITE(30074)), Value(0.14)}; invoke(t47511, NM(199), SITE(30075), t47512, uint32_t(3)); }); })}; invoke(t47509, NM(198), SITE(30076), t47510, uint32_t(1)); }); }); set(c2_24612, NM(49), t47515, SITE(30077)); t47515; });
(void)({ const Value t47516 = c2_24612; invoke(t47516, NM(143), SITE(30078), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_24604, NM(200), SITE(30079))) * num(h4_24606)) > 40.0) && !equal(kind3_24609, TX(2034)))) {
{
(void)({ const Value t47517 = c2_24612; invoke(t47517, NM(141), SITE(30080), nullptr, uint32_t(0)); });
for (Walk t47518(get(l_24611, NM(194), SITE(30081))); t47518.next();) { Value q2_24620 = t47518.now();
(void)({ const Value t47519 = q2_24620; ({ const Value t47520[] = {Value(function(w2826, "", 2, {c2_24612, P14_24604, a2_24605, h4_24606}, 2))}; invoke(t47519, NM(12), SITE(30082), t47520, uint32_t(1)); }); });
}
(void)({ const Value t47523 = ({ const Value t47521 = K_24603; ({ const Value t47522[] = {get(K_24603, NM(204), SITE(30083)), Value(0.28)}; invoke(t47521, NM(198), SITE(30084), t47522, uint32_t(2)); }); }); set(c2_24612, NM(140), t47523, SITE(30085)); t47523; });
(void)({ const double t47524 = 0.8; set(c2_24612, NM(144), Value(t47524), SITE(30086)); t47524; });
(void)({ const Value t47525 = c2_24612; invoke(t47525, NM(145), SITE(30087), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80021
Value w2843(const Call& c) { (void)c;   const Value world_24694 = c.fn->held_()[0];  Value q2_24715 = c[0]; 
return ({ const Value t47698 = world_24694; ({ const Value t47699[] = {q2_24715}; invoke(t47698, NM(344), SITE(30217), t47699, uint32_t(1)); }); });
}
// r 86119
Value f3027(double n4_26127, Value Q_26113, Value key7_26118, Box* i_26122) { Globals& G = *now_; 
return ({ const Value t51060[] = {add(get(Q_26113, NM(86), SITE(32175)), key7_26118), Value((7380.0 + n4_26127)), i_26122->v}; call(G.hash_29, undefined, t51060, uint32_t(3)); });
}
// squeeze2 87413
double f3165(double az_27021, double k_27022, double view10_27016) { Globals& G = *now_; if (missing(k_27022)) k_27022 = 0.3; 
double d_27023 = (az_27021 - view10_27016);
(void)(d_27023 = ({ double t53187 = d_27023; (t53187 - ({ double t53186 = G.TAU47_2621; (t53186 * Jround(({ double t53185 = d_27023; (t53185 / G.TAU47_2621); }))); })); }));
return (view10_27016 + (d_27023 * k_27022));
}
// function 88289
Value w3213(const Call& c) { (void)c;     Value v_27469 = c[0]; 
return Value((num(v_27469) * 0.72));
}
// rock 89900
Value f3265(Value K_27864, Value x_27865, double y_27866, double R3_27867, Value sd_27868, double a2_27869, Value col_27870, Value ink_27871) { Globals& G = *now_; 
const Value t55041 = K_27864; needObject(t55041); Value c2_27872 = get(t55041, NM(110), SITE(34617)); Value css11_27873 = get(t55041, NM(198), SITE(34618)); Value mixc14_27874 = get(t55041, NM(199), SITE(34619)); Value L2_27875 = get(t55041, NM(154), SITE(34620)); Value l_27876 = ({ const Value t55042[] = {sd_27868, Value(9.0), Value(1.0)}; call(G.pts_2757, undefined, t55042, uint32_t(3)); }); double C4_27877 = std::cos(a2_27869); double S37_27878 = std::sin(a2_27869); Value q2_27879 = ({ const Value t55043 = l_27876; ({ const Value t55044[] = {Value(function(w3266, "", 1, {x_27865, Value(C4_27877), Value(S37_27878), Value(R3_27867), Value(y_27866)}, 2))}; invoke(t55043, NM(41), SITE(34621), t55044, uint32_t(1)); }); });
(void)({ const Value t55045 = c2_27872; invoke(t55045, NM(141), SITE(34622), nullptr, uint32_t(0)); });
(void)({ const Value t55046 = q2_27879; ({ const Value t55047[] = {Value(function(w3267, "", 2, {c2_27872}, 2))}; invoke(t55046, NM(12), SITE(34623), t55047, uint32_t(1)); }); });
(void)({ const Value t55048 = c2_27872; invoke(t55048, NM(146), SITE(34624), nullptr, uint32_t(0)); });
(void)({ const Value t55050 = ({ const Value t55049[] = {col_27870}; call(css11_27873, undefined, t55049, uint32_t(1)); }); set(c2_27872, NM(49), t55050, SITE(34625)); t55050; });
(void)({ const Value t55051 = c2_27872; invoke(t55051, NM(143), SITE(34626), nullptr, uint32_t(0)); });
if ((R3_27867 > 3.0)) {
{
(void)({ const Value t55052 = c2_27872; invoke(t55052, NM(54), SITE(34627), nullptr, uint32_t(0)); });
(void)({ const Value t55053 = c2_27872; invoke(t55053, NM(262), SITE(34628), nullptr, uint32_t(0)); });
Value s2_27884 = ({ const Value t55054 = get(L2_27875, NM(91), SITE(34629)); truthy(t55054) ? t55054 : Value(0.5); });
(void)({ const Value t55055 = c2_27872; invoke(t55055, NM(141), SITE(34630), nullptr, uint32_t(0)); });
(void)({ const Value t55056 = c2_27872; ({ const Value t55057[] = {Value((num(x_27865) - ((num(s2_27884) * R3_27867) * 0.9))), Value((y_27866 + (R3_27867 * 0.55))), Value((R3_27867 * 1.05)), Value((R3_27867 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t55056, NM(142), SITE(34631), t55057, uint32_t(7)); }); });
(void)({ const Value t55060 = ({ const Value t55058[] = {({ const Value t55059[] = {col_27870, G.BLACK19_2727, Value(0.6)}; call(mixc14_27874, undefined, t55059, uint32_t(3)); }), Value(0.62)}; call(css11_27873, undefined, t55058, uint32_t(2)); }); set(c2_27872, NM(49), t55060, SITE(34632)); t55060; });
(void)({ const Value t55061 = c2_27872; invoke(t55061, NM(143), SITE(34633), nullptr, uint32_t(0)); });
if ((R3_27867 > 9.0)) {
{
(void)({ const Value t55064 = ({ const Value t55062[] = {({ const Value t55063[] = {col_27870, G.BLACK19_2727, Value(0.5)}; call(mixc14_27874, undefined, t55063, uint32_t(3)); }), Value(0.6)}; call(css11_27873, undefined, t55062, uint32_t(2)); }); set(c2_27872, NM(140), t55064, SITE(34634)); t55064; });
(void)({ const double t55065 = 0.8; set(c2_27872, NM(144), Value(t55065), SITE(34635)); t55065; });
{ double e_27885 = 0.0;
for (; (e_27885 < 4.0); (e_27885 = (e_27885 + 1.0))) {
{
double u_27886 = ((num(({ const Value t55067[] = {sd_27868, Value(e_27885), Value(5.0)}; call(G.hash_29, undefined, t55067, uint32_t(3)); })) - 0.5) * 1.1); double v_27887 = ((num(({ const Value t55068[] = {sd_27868, Value(e_27885), Value(6.0)}; call(G.hash_29, undefined, t55068, uint32_t(3)); })) - 0.5) * 1.1); double r_27888 = ((0.08 + (0.12 * num(({ const Value t55069[] = {sd_27868, Value(e_27885), Value(7.0)}; call(G.hash_29, undefined, t55069, uint32_t(3)); })))) * R3_27867);
(void)({ const Value t55070 = c2_27872; invoke(t55070, NM(141), SITE(34636), nullptr, uint32_t(0)); });
(void)({ const Value t55071 = c2_27872; ({ const Value t55072[] = {add(x_27865, Value((((u_27886 * C4_27877) - (v_27887 * S37_27878)) * R3_27867))), Value((y_27866 + (((u_27886 * S37_27878) + (v_27887 * C4_27877)) * R3_27867))), Value(r_27888), Value((r_27888 * 0.8)), Value(a2_27869), Value(0.0), Value(G.TAU51_2724)}; invoke(t55071, NM(142), SITE(34637), t55072, uint32_t(7)); }); });
(void)({ const Value t55073 = c2_27872; invoke(t55073, NM(145), SITE(34638), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t55074 = c2_27872; invoke(t55074, NM(61), SITE(34639), nullptr, uint32_t(0)); });
(void)({ const Value t55075 = c2_27872; invoke(t55075, NM(141), SITE(34640), nullptr, uint32_t(0)); });
(void)({ const Value t55076 = q2_27879; ({ const Value t55077[] = {Value(function(w3268, "", 2, {c2_27872}, 2))}; invoke(t55076, NM(12), SITE(34641), t55077, uint32_t(1)); }); });
(void)({ const Value t55078 = c2_27872; invoke(t55078, NM(146), SITE(34642), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55079 = ink_27871; set(c2_27872, NM(140), t55079, SITE(34643)); t55079; });
(void)({ const double t55080 = 0.8; set(c2_27872, NM(144), Value(t55080), SITE(34644)); t55080; });
(void)({ const Value t55081 = c2_27872; invoke(t55081, NM(145), SITE(34645), nullptr, uint32_t(0)); });
return undefined;
}
// greenboard 92208
Value f3410(Value K_28916, Value P14_28917, double a2_28918, double b_28919, double w_28920, double h4_28921, double X_28922, Value two6_28923) { Globals& G = *now_; if (missing(two6_28923)) two6_28923 = Value(false); 
Value f3_28924 = ({ const Value t57449[] = {K_28916}; call(G.near6_2075, undefined, t57449, uint32_t(1)); }); Value q2_28925 = ({ const Value t57450[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_28924, undefined, t57450, uint32_t(1)); }); double k_28926 = std::fabs(Jround((X_28922 / 119.0))); Value ink_28927 = ({ const Value t57451 = K_28916; ({ const Value t57452[] = {({ const Value t57453 = K_28916; ({ const Value t57454[] = {({ const Value t57455 = get(K_28916, NM(154), SITE(35873)); ({ const Value t57456[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t57455, NM(237), SITE(35874), t57456, uint32_t(1)); }); }), G.WHITE23_2781, Value((0.5 * num(({ const Value t57457[] = {K_28916}; call(G.eve3_2801, undefined, t57457, uint32_t(1)); }))))}; invoke(t57453, NM(199), SITE(35875), t57454, uint32_t(3)); }); }), Value(0.97)}; invoke(t57451, NM(198), SITE(35876), t57452, uint32_t(2)); }); });
(void)({ const Value t57458 = P14_28917; ({ const Value t57459[] = {Value(a2_28918), Value(b_28919), Value(w_28920), Value(h4_28921), q2_28925}; invoke(t57458, NM(212), SITE(35877), t57459, uint32_t(5)); }); });
(void)({ const Value t57460 = P14_28917; ({ const Value t57461[] = {listed({listed({listed({Value((a2_28918 + 0.12)), Value((b_28919 + 0.12))}), listed({Value(((a2_28918 + w_28920) - 0.12)), Value((b_28919 + 0.12))}), listed({Value(((a2_28918 + w_28920) - 0.12)), Value(((b_28919 + h4_28921) - 0.12))}), listed({Value((a2_28918 + 0.12)), Value(((b_28919 + h4_28921) - 0.12))}), listed({Value((a2_28918 + 0.12)), Value((b_28919 + 0.12))})})}), ink_28927, Value(Jmax(0.8, (0.05 * num(get(P14_28917, NM(200), SITE(35878))))))}; invoke(t57460, NM(213), SITE(35879), t57461, uint32_t(3)); }); });
Value n3_28928 = element(G.EXITS_2887, Jmod(k_28926, 12.0));
(void)({ const Value t57462 = P14_28917; ({ const Value t57463[] = {n3_28928, Value((a2_28918 + (w_28920 * 0.56))), Value((b_28919 + (h4_28921 * (truthy(two6_28923) ? 0.56 : 0.42)))), Value(Jmin((h4_28921 * 0.4), ((w_28920 * 0.62) / num(lengthOf(n3_28928, SITE(35880)))))), ink_28927}; invoke(t57462, NM(60), SITE(35881), t57463, uint32_t(5)); }); });
if (truthy(two6_28923)) {
(void)({ const Value t57464 = P14_28917; ({ const Value t57465[] = {element(G.EXITS_2887, Jmod((k_28926 + 5.0), 12.0)), Value((a2_28918 + (w_28920 * 0.56))), Value((b_28919 + (h4_28921 * 0.14))), Value(Jmin((h4_28921 * 0.3), ((w_28920 * 0.5) / 3.0))), ink_28927}; invoke(t57464, NM(60), SITE(35882), t57465, uint32_t(5)); }); });
}
(void)({ const Value t57466 = P14_28917; ({ const Value t57467[] = {Value((a2_28918 + 0.3)), Value((b_28919 + (h4_28921 * 0.62))), Value((w_28920 * 0.16)), Value((h4_28921 * 0.24)), ({ const Value t57468 = K_28916; ({ const Value t57469[] = {({ const Value t57470 = get(K_28916, NM(154), SITE(35883)); ({ const Value t57471[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t57470, NM(237), SITE(35884), t57471, uint32_t(1)); }); })}; invoke(t57468, NM(198), SITE(35885), t57469, uint32_t(1)); }); })}; invoke(t57466, NM(212), SITE(35886), t57467, uint32_t(5)); }); });
(void)({ const Value t57472 = P14_28917; ({ const Value t57473[] = {Value(toStr(Value((Jmod(k_28926, 28.0) + 1.0)))), Value(((a2_28918 + 0.3) + (w_28920 * 0.08))), Value((b_28919 + (h4_28921 * 0.66))), Value((h4_28921 * 0.18)), ({ const Value t57474 = K_28916; ({ const Value t57475[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t57474, NM(198), SITE(35887), t57475, uint32_t(1)); }); })}; invoke(t57472, NM(60), SITE(35888), t57473, uint32_t(5)); }); });
(void)({ const Value t57476 = P14_28917; ({ const Value t57477[] = {listed({listed({Value((a2_28918 + (w_28920 * 0.1))), Value((b_28919 + (h4_28921 * 0.14)))}), listed({Value((a2_28918 + (w_28920 * 0.1))), Value((b_28919 + (h4_28921 * 0.34)))}), listed({Value((a2_28918 + (w_28920 * 0.06))), Value((b_28919 + (h4_28921 * 0.34)))}), listed({Value((a2_28918 + (w_28920 * 0.12))), Value((b_28919 + (h4_28921 * 0.5)))}), listed({Value((a2_28918 + (w_28920 * 0.18))), Value((b_28919 + (h4_28921 * 0.34)))}), listed({Value((a2_28918 + (w_28920 * 0.14))), Value((b_28919 + (h4_28921 * 0.34)))}), listed({Value((a2_28918 + (w_28920 * 0.14))), Value((b_28919 + (h4_28921 * 0.14)))})}), ink_28927, Value(false)}; invoke(t57476, NM(211), SITE(35889), t57477, uint32_t(3)); }); });
return undefined;
}
// function 93444
Value w3508(const Call& c) { (void)c;   const double a2_29729 = num(c.fn->held_()[0]); const double h4_29730 = num(c.fn->held_()[1]);  Value __29731 = c[0]; Value k_29732 = c[1]; 
return listed({listed({Value((a2_29729 - 1.0)), Value(((h4_29730 * num(add(k_29732, Value(1.0)))) / 7.0))}), listed({Value((a2_29729 + 6.0)), Value(((h4_29730 * num(add(k_29732, Value(1.0)))) / 7.0))})});
}
// note2 97033
Value f3553(Value l_30062, Value c2_30063, Value X_30040, Value Y_30041, Value out8_30043, Box* n3_30049) { Globals& G = *now_; 
if (truthy(({ const Value t60621 = ({ const bool t60620 = !truthy(l_30062); t60620 ? Value(t60620) : get(l_30062, NM(1562), SITE(37468)); }); truthy(t60621) ? t60621 : Value(less(lengthOf(l_30062, SITE(37469)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t60623 = listOf(({ const Value t60622[] = {get(c2_30063, NM(49), SITE(37470))}; call(G.colourOf_3034, undefined, t60622, uint32_t(1)); })); Value q2_30064 = element(t60623, 0.0); Value a2_30065 = element(t60623, 1.0); double al_30066 = (num(a2_30065) * num(get(c2_30063, NM(163), SITE(37471))));
if (((al_30066 < 0.6) || !equal(get(c2_30063, NM(281), SITE(37472)), TX(99)))) {
return undefined;
}
Value x02_30067 = Value(1000000000.0); Value x12_30068 = Value((-1000000000.0)); Value y02_30069 = Value(1000000000.0); Value y12_30070 = Value((-1000000000.0));
{ double i_30072 = 0.0;
for (; ({ double t60625 = i_30072; less(Value(t60625), lengthOf(l_30062, SITE(37473)), 0); }); (i_30072 = (i_30072 + 1.0))) {
{
Value X__30073 = ({ const Value t60626[] = {element(element(l_30062, i_30072), 0.0)}; call(X_30040, undefined, t60626, uint32_t(1)); }); Value Y__30074 = ({ const Value t60627[] = {element(element(l_30062, i_30072), 1.0)}; call(Y_30041, undefined, t60627, uint32_t(1)); });
if (less(X__30073, x02_30067, 0)) {
(void)(x02_30067 = X__30073);
}
if (less(X__30073, x12_30068, 1)) {
(void)(x12_30068 = X__30073);
}
if (less(Y__30074, y02_30069, 0)) {
(void)(y02_30069 = Y__30074);
}
if (less(Y__30074, y12_30070, 1)) {
(void)(y12_30070 = Y__30074);
}
}
} }
if ((({ double t60630 = ({ Value t60628 = x12_30068; (num(t60628) - num(x02_30067)); }); (t60630 * ({ Value t60629 = y12_30070; (num(t60629) - num(y02_30069)); })); }) < 0.06)) {
return undefined;
}
Value p_30071 = Value(array());
for (Walk t60631(l_30062); t60631.next();) { const Value t60632 = listOf(t60631.now()); Value x_30075 = element(t60632, 0.0); Value y_30076 = element(t60632, 1.0);
{
Value X__30077 = ({ const Value t60633[] = {x_30075}; call(X_30040, undefined, t60633, uint32_t(1)); }); Value Y__30078 = ({ const Value t60634[] = {y_30076}; call(Y_30041, undefined, t60634, uint32_t(1)); }); Value o_30079 = element(p_30071, (num(lengthOf(p_30071, SITE(37474))) - 1.0));
if ((!truthy(o_30079) || (({ double t60635 = std::fabs((num(element(o_30079, 0.0)) - num(X__30077))); (t60635 + std::fabs((num(element(o_30079, 1.0)) - num(Y__30078)))); }) > 0.02))) {
(void)({ const Value t60636 = p_30071; ({ const Value t60637[] = {listed({X__30077, Y__30078})}; invoke(t60636, NM(5), SITE(37475), t60637, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_30071, SITE(37476)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t60638 = out8_30043; ({ const Value t60639[] = {made(SHAPE(562), {p_30071, q2_30064, Value(al_30066), Value(({ const double t60640 = num(n3_30049->v); n3_30049->v = Value((t60640 + 1.0)); t60640; })), get(l_30062, NM(40), SITE(37477)), x02_30067, x12_30068, y02_30069, y12_30070})}; invoke(t60638, NM(5), SITE(37478), t60639, uint32_t(1)); }); });
return undefined;
}
// function 99905
Value w3734(const Call& c) { (void)c;   const Value r_31282 = c.fn->held_()[0]; const Value q2_31281 = c.fn->held_()[1];  Value x_31286 = c[0]; Value y_31287 = c[1]; 
return Value(({ double t62395 = (num(x_31286) - num(y_31287)); (t62395 * Jsign(({ Value t62394 = element(r_31282, 1.0); (num(t62394) - num(element(q2_31281, 1.0))); }))); }));
}
// function 102103
Value w3793(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_31740 = c.fn->held_()[0];  Value q2_31742 = c[0]; 
return Value(({ Value t63454 = ({ const Value t63453[] = {get(q2_31742, NM(304), SITE(39275)), get(q2_31742, NM(610), SITE(39276)), get(s2_31740, NM(304), SITE(39277)), get(s2_31740, NM(610), SITE(39278))}; call(G.cross3_3220, undefined, t63453, uint32_t(4)); }); less(t63454, Value((0.6 * num(get(s2_31740, NM(30), SITE(39279))))), 1); }));
}
// function 102376
Value w3842(const Call& c) { (void)c;     Value q2_32001 = c[0]; 
return get(q2_32001, NM(167), SITE(39585));
}
// flat9 102474
Value f3871(Value q2_32115) { 
return (truthy(get(q2_32115, NM(200), SITE(39719))) ? get(get(q2_32115, NM(200), SITE(39709)), NM(168), SITE(39710)) : listed({listed({get(get(q2_32115, NM(64), SITE(39711)), NM(304), SITE(39712)), get(get(q2_32115, NM(64), SITE(39713)), NM(611), SITE(39714)), get(get(q2_32115, NM(64), SITE(39715)), NM(610), SITE(39716)), get(get(q2_32115, NM(64), SITE(39717)), NM(612), SITE(39718))})}));
}
// low9 104113
double f4033(Value X_33170, Value hh_33162, double H6_33146, Value a0_33158, Value b0_33159) { 
return ((f4030(X_33170, H6_33146, a0_33158, b0_33159) < 5.2) ? 0.0 : (f4030(X_33170, H6_33146, a0_33158, b0_33159) - 1.6));
}
Value w4033(const Call& c) { (void)c; const Value hh_33162 = c.fn->held_()[0]; const double H6_33146 = num(c.fn->held_()[1]); const Value a0_33158 = c.fn->held_()[2]; const Value b0_33159 = c.fn->held_()[3]; return Value(f4033(c[0], hh_33162, H6_33146, a0_33158, b0_33159)); }
// r 104142
Value f4042(double n4_33213, Value w_33198, Box* i_33207) { Globals& G = *now_; 
return ({ const Value t65754[] = {get(w_33198, NM(86), SITE(40896)), Value((4700.0 + n4_33213)), i_33207->v}; call(G.hash_29, undefined, t65754, uint32_t(3)); });
}
// function 106512
Value w4122(const Call& c) { (void)c;     Value v_33682 = c[0]; 
return Value((equal(v_33682, null) ? 0.0 : 1.0));
}
// top2 107291
double f4287(Value m4_34592, Value len_33829, Value Ol_33837) { 
return (num(f4171(Value((num(len_33829) - num(m4_34592))), Ol_33837, len_33829)) / 100.0);
}
// ok 143650
Value w4628(const Call& c) { (void)c;      
return Value(true);
}
// function 143807
Value w4641(const Call& c) { Globals& G = *now_; (void)c;   Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_36331 = c[0]; 
return ({ const Value t71513[] = {get(({ Value t71514 = G.KITS_163; element(t71514, get(e2_36331, NM(117), SITE(44441))); }), NM(122), SITE(44442))}; call(cap3_35960->v, undefined, t71513, uint32_t(1)); });
}
// function 146370
Value w4816(const Call& c) { (void)c;     Value id_36986 = c[0]; 
return id_36986;
}
// function 146592
Value w4848(const Call& c) { (void)c;   const Value s2_37047 = c.fn->held_()[0];  Value k_37067 = c[0]; 
return f4749(s2_37047, k_37067);
}
// wreck 147439
Value w4897(const Call& c) { Globals& G = *now_; (void)c;     Value p_37241 = c[0]; Value x_37242 = c[1]; Value y_37243 = c[2]; Value k_37244 = c[3]; const Value t74833 = listOf(c[4]); Value i_37245 = element(t74833, 0.0); Value coat3_37246 = element(t74833, 1.0); Value u_37247 = element(t74833, 2.0); Value hollow_37248 = c[5]; 
Value A3_37249 = element(G.ART_1167, i_37245); Value n3_37250 = lengthOf(get(A3_37249, NM(557), SITE(47507)), SITE(47508)); Value off3_37251 = (less(u_37247, Value(0.25), 1) ? (less(u_37247, Value(0.5), 1) ? ({ const Value t74834 = get(A3_37249, NM(557), SITE(47509)); ({ const Value t74835[] = {Value(function(w4898, "", 2, {}, 2))}; invoke(t74834, NM(41), SITE(47510), t74835, uint32_t(1)); }); }) : listed({Value((num(n3_37250) - 1.0))})) : null);
(void)({ const Value t74836 = p_37241; ({ const Value t74837[] = {i_37245, x_37242, y_37243, k_37244, made(SHAPE(793), {coat3_37246, Value(1.0), off3_37251, hollow_37248})}; invoke(t74836, NM(910), SITE(47511), t74837, uint32_t(5)); }); });
if (truthy(off3_37251)) {
for (Walk t74838(off3_37251); t74838.next();) { Value q2_37254 = t74838.now();
(void)({ const Value t74839 = p_37241; ({ const Value t74840[] = {Value((num(add(x_37242, Value((num(get(element(get(A3_37249, NM(557), SITE(47512)), q2_37254), NM(0), SITE(47513))) * num(k_37244))))) - 0.02)), y_37243, Value(0.04), Value(((num(get(element(get(A3_37249, NM(557), SITE(47514)), q2_37254), NM(33), SITE(47515))) * num(k_37244)) * 0.8)), TX(3521), Value(0.0)}; invoke(t74839, NM(108), SITE(47516), t74840, uint32_t(6)); }); });
}
}
if (less(u_37247, Value(0.75), 1)) {
(void)({ const Value t74841 = p_37241; ({ const Value t74842[] = {add(x_37242, Value((0.1 * num(k_37244)))), add(y_37243, Value((0.3 * num(k_37244)))), Value((0.5 * num(k_37244))), Value((0.5 * num(k_37244))), TX(3522), Value(0.0)}; invoke(t74841, NM(108), SITE(47517), t74842, uint32_t(6)); }); });
}
return undefined;
}
// at 151827
Value w5261(const Call& c) { Globals& G = *now_; (void)c;   const double t1_38403 = num(c.fn->held_()[0]); const Value z_38408 = c.fn->held_()[1]; const Value r_38407 = c.fn->held_()[2]; const Value G15_38402 = c.fn->held_()[3]; const Value t2_38409 = c.fn->held_()[4]; const Value w_38406 = c.fn->held_()[5]; const Value d_38400 = c.fn->held_()[6]; const Value P14_38401 = c.fn->held_()[7]; const double run9_38404 = num(c.fn->held_()[8]);  Value t_38416 = c[0]; 
double dx_38417 = f5259(Jmin(num(t_38416), t1_38403), run9_38404, t1_38403); bool going2_38418 = less(t_38416, Value(t1_38403), 0); Value M7_38419 = listed({({ const Value t78002 = z_38408; ({ const Value t78003[] = {t_38416}; invoke(t78002, NM(6), SITE(49246), t78003, uint32_t(1)); }); }), ({ const Value t78004 = r_38407; ({ const Value t78005[] = {t_38416}; invoke(t78004, NM(6), SITE(49247), t78005, uint32_t(1)); }); })});
if (going2_38418) {
{
(void)({ const Value t78006 = M7_38419; ({ const Value t78007[] = {Value(function(w5262, "", 2, {G15_38402, Value(dx_38417)}, 2))}; invoke(t78006, NM(12), SITE(49248), t78007, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t78008[] = {t_38416, t2_38409, add(t2_38409, Value(1.4))}; call(G.on6_4774, undefined, t78008, uint32_t(3)); }))) {
(void)({ Value t78009 = element(M7_38419, 1.0); Value t78010 = add(element(w_38406, 0.0), Value(0.1)); Value t78011 = add(element(w_38406, 1.0), Value(0.06)); f4981(t78009, t78010, t78011, made(SHAPE(813), {Value(1.0)})); });
}
}
return made(SHAPE(845), {({ Obj* t78012 = object(5); t78012->put(NM(202), Value(dx_38417)); t78012->put(NM(521), Value((dx_38417 / num(get(get(G15_38402, NM(336), SITE(49249)), NM(108), SITE(49250)))))); t78012->put(NM(450), Value((dx_38417 / num(get(get(G15_38402, NM(336), SITE(49251)), NM(108), SITE(49252)))))); t78012->put(NM(438), Value(0.0)); copyInto(t78012, ({ const Value t78013[] = {d_38400}; call(G.low7_4795, undefined, t78013, uint32_t(1)); })); Value{t78012}; }), ({ const Value t78014 = M7_38419; ({ const Value t78015[] = {global(NM(481), SITE(49253))}; invoke(t78014, NM(4), SITE(49254), t78015, uint32_t(1)); }); }), made(SHAPE(846), {Value(1.0), Value((less(t_38416, Value((num(get(z_38408, NM(104), SITE(49255))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t78016[] = {d_38400, G15_38402, get(({ const Value t78017[] = {d_38400}; call(G.low7_4795, undefined, t78017, uint32_t(1)); }), NM(152), SITE(49256)), Value(dx_38417)}; call(G.ghost_4798, undefined, t78016, uint32_t(4)); })}), listed({Value(function(w5263, "", 1, {t_38416, t2_38409, G15_38402, z_38408, P14_38401}, 2))})});
}
// loses 152056
Value f5318(Value c2_38608, Value d_38609) { 
const Value t78273 = c2_38608; needObject(t78273); Value P14_38610 = get(t78273, NM(614), SITE(49449)); Value G15_38611 = get(t78273, NM(404), SITE(49450)); double t0_38613 = 2.6; double x02_38614 = (num(({ double t78274 = f5319(Value(t0_38613)); add(Value(t78274), get(G15_38611, NM(514), SITE(49451))); })) - 0.3); double len_38616 = 12.0; Value end_38617 = f5320(Value(99.0), x02_38614, G15_38611, t0_38613);
return made(SHAPE(873), {Value(len_38616), listed({Value(0.6)}), Value((len_38616 - 0.2)), Value(function(w5321, "view", 1, {P14_38610, end_38617, G15_38611}, 2)), listed({listed({Value(8.4), TX(4084), TX(4156)})}), listed({listed({Value(t0_38613), TX(1396), Value(5.0), Value(0.3)}), listed({Value((t0_38613 + 0.28)), TX(4150), Value(3.0), Value(0.5)}), listed({Value((t0_38613 + 0.29)), TX(3682), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1117)})}), Value(function(w5322, "at", 1, {G15_38611, P14_38610, Value(t0_38613), d_38609, Value(x02_38614)}, 0))});
}
Value w5318(const Call& c) { (void)c;  return Value(f5318(c[0], c[1])); }
// function 155462
Value w5585(const Call& c) { (void)c;   const Value said_39656 = c.fn->held_()[0]; const Value d_39654 = c.fn->held_()[1];  const Value t80202 = listOf(c[0]); Value t_39657 = element(t80202, 0.0); Value w_39658 = element(t80202, 1.0); Value when_39659 = element(t80202, 2.0); 
return listed({t_39657, w_39658, ({ Value t80203 = get(d_39654, NM(1325), SITE(50759)); f5520(said_39656, w_39658, when_39659, t80203, Value(function(w5586, "", 0, {}, 2))); })});
}
// function 155487
Value w5596(const Call& c) { (void)c;   const Value a2_39683 = c.fn->held_()[0]; const Value t_39691 = c.fn->held_()[1];  const Value t80240 = listOf(c[0]); Value w_39694 = element(t80240, 0.0); Value q2_39695 = element(t80240, 1.0); Value n3_39696 = c[1]; 
return ({ Obj* t80241 = object(6); t80241->put(NM(889), w_39694); t80241->put(NM(0), add(a2_39683, q2_39695)); t80241->put(NM(96), Value((-1.0))); t80241->put(NM(95), (less(t_39691, Value(1.6), 0) ? TX(931) : element(listed({TX(964), TX(806), TX(949)}), n3_39696))); t80241->put(NM(104), add(t_39691, Value((num(n3_39696) * 0.3)))); copyInto(t80241, (equal(n3_39696, Value(1.0)) ? made(SHAPE(470), {Value(1.0)}) : Value(0.0))); Value{t80241}; });
}
// view 155518
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const double A3_39753 = num(c.fn->held_()[0]); const double B12_39754 = num(c.fn->held_()[1]); const Value P14_39749 = c.fn->held_()[2]; const Value view10_39755 = c.fn->held_()[3];  Value t_39756 = c[0]; 
return (truthy(({ const Value t80296[] = {t_39756, Value(A3_39753), Value(B12_39754)}; call(G.on11_4944, undefined, t80296, uint32_t(3)); })) ? listed({get(P14_39749, NM(110), SITE(50815)), Value(1.3), Value((({ Value t80295 = get(P14_39749, NM(272), SITE(50816)); (num(t80295) - num(get(P14_39749, NM(37), SITE(50817)))); }) / 1.7))}) : view10_39755);
}
// rivalNow 160703
Value f5666(Value t_39955) { Globals& G = *now_; 
Value r_39956 = get(G.S36_5175, NM(2237), SITE(51425));
return ({ const Value t80874 = r_39956; !truthy(t80874) ? t80874 : made(SHAPE(1006), {get(r_39956, NM(18), SITE(51426)), ({ const Value t80871[] = {get(r_39956, NM(1716), SITE(51427)), Value((Jmax(0.0, ({ Value t80873 = get(t_39955, NM(25), SITE(51428)); (num(t80873) - num(({ const Value t80872 = get(r_39956, NM(835), SITE(51429)); truthy(t80872) ? t80872 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4119, undefined, t80871, uint32_t(2)); }), get(r_39956, NM(9), SITE(51430)), get(r_39956, NM(1857), SITE(51431))}); });
}
// stop 170
Value w5762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(53069)))) {
return undefined;
}
Value t_40205 = call(G.now_7, undefined, nullptr, uint32_t(0)); double own8_40206 = (num(t_40205) - num(get(self, NM(1119), SITE(53070))));
(void)({ const Value t82372 = get(self, NM(74), SITE(53071)); ({ const Value t82373[] = {Value(own8_40206)}; invoke(t82372, NM(5), SITE(53072), t82373, uint32_t(1)); }); });
for (Keys t82374(get(self, NM(584), SITE(53073))); t82374.next();) { Value k_40209 = t82374.now();
{
Value e_40210 = ({ const Value t82376 = get(self, NM(511), SITE(53074)); const Value t82377 = k_40209; Value t82375 = element(t82376, t82377); if (!truthy(t82375)) { t82375 = listed({Value(0.0), Value(0.0)}); put(t82376, t82377, t82375); } t82375; });
(void)({ const Value t82378 = e_40210; const Value t82379 = Value(0.0); const Value t82380 = element(t82378, t82379); const Value t82381 = add(t82380, element(get(self, NM(584), SITE(53075)), k_40209)); put(t82378, t82379, t82381); t82381; });
(void)({ const double t82383 = ({ Value t82382 = element(e_40210, 1.0); Jmax(num(t82382), num(element(get(self, NM(584), SITE(53076)), k_40209))); }); put(e_40210, Value(1.0), Value(t82383)); t82383; });
}
}
double up6_40207 = 0.0; Value sh3_40208 = Value(0.0);
{ try {
const Value t82386 = ({ const Value t82385 = self; invoke(t82385, NM(2334), SITE(53077), nullptr, uint32_t(0)); }); needObject(t82386); Value F6_40211 = get(t82386, NM(255), SITE(53078)); Value A3_40212 = get(t82386, NM(1369), SITE(53079)); Value ride4_40213 = get(t82386, NM(1453), SITE(53080)); Value chip3_40214 = (truthy(({ const Value t82393 = ({ Value t82391; t82391 = ({ const Value t82392 = ride4_40213; if (t82392.none()) goto L82390; get(t82392, NM(2300), SITE(53083)); }); L82390: t82391; }); !truthy(t82393) ? t82393 : A3_40212; })) ? get(A3_40212, NM(286), SITE(53081)) : (truthy(({ Value t82388; t82388 = ({ const Value t82389 = F6_40211; if (t82389.none()) goto L82387; get(t82389, NM(2086), SITE(53082)); }); L82387: t82388; })) ? F6_40211 : null));
if (truthy(F6_40211)) {
{
(void)(up6_40207 = ({ Value t82395 = get(get(F6_40211, NM(2363), SITE(53084)), NM(616), SITE(53085)); (num(t82395) - num(({ const Value t82394 = get(self, NM(2364), SITE(53086)); truthy(t82394) ? t82394 : Value(0.0); }))); }));
(void)({ const Value t82396 = get(get(F6_40211, NM(2363), SITE(53087)), NM(616), SITE(53088)); set(self, NM(2364), t82396, SITE(53089)); t82396; });
(void)(sh3_40208 = ({ const Value t82400 = ({ Value t82398; t82398 = ({ const Value t82399 = get(F6_40211, NM(2086), SITE(53090)); if (t82399.none()) goto L82397; get(t82399, NM(2365), SITE(53091)); }); L82397: t82398; }); truthy(t82400) ? t82400 : Value(0.0); }));
}
}
if (truthy(({ const Value t82402 = ({ const Value t82401 = ride4_40213; !truthy(t82401) ? t82401 : Value(less(get(ride4_40213, NM(117), SITE(53092)), Value(1.0), 3)); }); !truthy(t82402) ? t82402 : Value(!truthy(get(ride4_40213, NM(1914), SITE(53093)))); }))) {
{
if ((({ const Value t82403 = self; const Value t82405 = get(t82403, NM(1426), SITE(53094)); const double t82406 = (num(t82405) + 1.0); set(t82403, NM(1426), Value(t82406), SITE(53095)); t82406; }) == 4.0)) {
(void)({ const Value t82407 = self; ({ const Value t82408[] = {TX(4453), made(SHAPE(1021), {(truthy(({ Value t82410; t82410 = ({ const Value t82411 = A3_40212; if (t82411.none()) goto L82409; get(t82411, NM(1740), SITE(53107)); }); L82409: t82410; })) ? listed({get(get(get(A3_40212, NM(1740), SITE(53096)), NM(183), SITE(53097)), NM(160), SITE(53098)), get(get(get(A3_40212, NM(1740), SITE(53099)), NM(596), SITE(53100)), NM(160), SITE(53101)), lengthOf(get(get(A3_40212, NM(1740), SITE(53102)), NM(529), SITE(53103)), SITE(53104)), get(get(A3_40212, NM(1740), SITE(53105)), NM(2366), SITE(53106))}) : Value(0.0)), get(ride4_40213, NM(2029), SITE(53108))})}; invoke(t82407, NM(1934), SITE(53109), t82408, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1426), SITE(53110)))) {
{
if (less(get(self, NM(1426), SITE(53111)), Value(3.0), 1)) {
(void)({ const Value t82412 = self; ({ const Value t82413[] = {TX(652), made(SHAPE(1022), {get(self, NM(1426), SITE(53112))})}; invoke(t82412, NM(1934), SITE(53113), t82413, uint32_t(2)); }); });
}
(void)({ const double t82414 = 0.0; set(self, NM(1426), Value(t82414), SITE(53114)); t82414; });
}
}
}
Value g_40215 = ({ Value t82416; t82416 = ({ const Value t82417 = chip3_40214; if (t82417.none()) goto L82415; get(t82417, NM(201), SITE(53115)); }); L82415: t82416; });
if (truthy(({ const Value t82422 = ({ Value t82419; t82419 = ({ const Value t82420 = g_40215; if (t82420.none()) goto L82418; get(t82420, NM(2368), SITE(53116)); }); L82418: t82419; }); !truthy(t82422) ? t82422 : Value(!truthy(({ const Value t82421 = g_40215; invoke(t82421, NM(2369), SITE(53117), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_40216 = ({ const Value t82423 = g_40215; ({ const Value t82424[] = {get(g_40215, NM(2370), SITE(53118)), Value(0.0)}; invoke(t82423, NM(2368), SITE(53119), t82424, uint32_t(2)); }); });
(void)({ const Value t82425 = g_40215; invoke(t82425, NM(2371), SITE(53120), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(715), SITE(53121))) && ((num(t_40205) - num(({ const Value t82426 = get(self, NM(2372), SITE(53122)); truthy(t82426) ? t82426 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_40217 = box();
(void)({ const bool t82427 = true; set(self, NM(715), Value(t82427), SITE(53123)); t82427; });
(void)({ const Value t82428 = t_40205; set(self, NM(2372), t82428, SITE(53124)); t82428; });
look7_40217->v = Value(function(w5763, "look7", 0, {g_40215, s2_40216, t_40205, Value(reinterpret_cast<uint64_t>(look7_40217), 0), self}, 2));
(void)({ const Value t82429[] = {look7_40217->v, Value(1.0)}; call(global(NM(1011), SITE(53125)), undefined, t82429, uint32_t(2)); });
}
} else {
(void)({ const Value t82430 = made(SHAPE(1023), {g_40215, s2_40216}); set(self, NM(2357), t82430, SITE(53126)); t82430; });
}
}
}
}
 catch (Thrown& t82384) { (void)t82384; 
} }
(void)({ const Value t82431 = self; const Value t82433 = get(t82431, NM(616), SITE(53127)); const Value t82434 = add(t82433, Value(up6_40207)); set(t82431, NM(616), t82434, SITE(53128)); t82434; });
(void)({ const Value t82435 = self; const Value t82437 = get(t82435, NM(2326), SITE(53129)); const Value t82438 = add(t82437, sh3_40208); set(t82435, NM(2326), t82438, SITE(53130)); t82438; });
(void)({ const Value t82451 = ({ const Value t82449 = ({ Arr* t82439 = array(4); t82439->push(Value(Jround(own8_40206))); spread(t82439, ({ const Value t82446 = ({ const Value t82444 = ({ const Value t82442 = ({ const Value t82440 = global(NM(2), SITE(53131)); ({ const Value t82441[] = {get(self, NM(584), SITE(53132))}; invoke(t82440, NM(3), SITE(53133), t82441, uint32_t(1)); }); }); ({ const Value t82443[] = {Value(function(w5764, "", 2, {}, 2))}; invoke(t82442, NM(21), SITE(53134), t82443, uint32_t(1)); }); }); ({ const Value t82445[] = {Value(0.0), Value(2.0)}; invoke(t82444, NM(197), SITE(53135), t82445, uint32_t(2)); }); }); ({ const Value t82447[] = {Value(function(w5765, "", 1, {}, 2))}; invoke(t82446, NM(41), SITE(53136), t82447, uint32_t(1)); }); })); t82439->push(((up6_40207 > 0.0) ? add(TX(780), ({ const Value t82448[] = {Value((up6_40207 / 1000000.0))}; call(G.r1_9, undefined, t82448, uint32_t(1)); })) : TX(26))); t82439->push((truthy(sh3_40208) ? add(TX(4673), sh3_40208) : TX(26))); Value{t82439}; }); ({ const Value t82450[] = {Value(function(w5766, "", 1, {}, 2))}; invoke(t82449, NM(4), SITE(53137), t82450, uint32_t(1)); }); }); set(self, NM(1181), t82451, SITE(53138)); t82451; });
if (({ double t82452 = (num(t_40205) - num(get(self, NM(80), SITE(53139)))); (t82452 > G.EVERY_5); })) {
{
(void)({ const Value t82453 = self; invoke(t82453, NM(204), SITE(53140), nullptr, uint32_t(0)); });
(void)({ const Value t82454 = self; invoke(t82454, NM(2207), SITE(53141), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2355), SITE(53142)))) {
(void)({ const Value t82455 = self; invoke(t82455, NM(2207), SITE(53143), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// known 499
Value w5812(const Call& c) { Globals& G = *now_; (void)c;     Value land_40349 = c[0]; 
if (truthy(get(land_40349, NM(2391), SITE(53401)))) {
return undefined;
}
(void)({ const bool t82748 = true; set(land_40349, NM(2391), Value(t82748), SITE(53402)); t82748; });
for (Walk t82749(({ const Value t82751 = global(NM(2), SITE(53403)); ({ const Value t82752[] = {({ const Value t82754 = ({ Value t82753 = G.TOWNS_51; element(t82753, get(land_40349, NM(1), SITE(53404))); }); truthy(t82754) ? t82754 : Value(object()); })}; invoke(t82751, NM(3), SITE(53405), t82752, uint32_t(1)); }); })); t82749.next();) { const Value t82750 = listOf(t82749.now()); Value id_40350 = element(t82750, 0.0); Value q2_40351 = element(t82750, 1.0);
{
Value R3_40352 = ({ Value t82756; t82756 = ({ const Value t82757 = get(land_40349, NM(371), SITE(53406)); if (t82757.none()) goto L82755; element(t82757, id_40350); }); L82755: t82756; });
if (!truthy(R3_40352)) {
continue;
}
(void)({ const Value t82759 = R3_40352; Value t82758 = get(t82759, NM(26), SITE(53407)); if (t82758.none()) { t82758 = get(q2_40351, NM(26), SITE(53409)); set(t82759, NM(26), t82758, SITE(53408)); } t82758; });
if (truthy(({ const Value t82760 = get(q2_40351, NM(2392), SITE(53410)); !truthy(t82760) ? t82760 : Value(!truthy(get(R3_40352, NM(386), SITE(53411)))); }))) {
(void)({ const Value t82762 = R3_40352; Value t82761 = get(t82762, NM(2392), SITE(53412)); if (t82761.none()) { t82761 = get(q2_40351, NM(2392), SITE(53414)); set(t82762, NM(2392), t82761, SITE(53413)); } t82761; });
}
}
}
return undefined;
}
// fix 1223
Value w5870(const Call& c) { (void)c;     Value v_40803 = c[0]; Value d_40804 = c[1]; 
Value s2_40805 = ({ const Value t83606 = v_40803; ({ const Value t83607[] = {d_40804}; invoke(t83606, NM(157), SITE(54104), t83607, uint32_t(1)); }); });
return (truthy(({ const Value t83610 = regex(TX(4691), ""); ({ const Value t83611[] = {s2_40805}; invoke(t83610, NM(196), SITE(54106), t83611, uint32_t(1)); }); })) ? ({ const Value t83608 = s2_40805; ({ const Value t83609[] = {Value(1.0)}; invoke(t83608, NM(197), SITE(54105), t83609, uint32_t(1)); }); }) : s2_40805);
}
// function 1377
Value w5878(const Call& c) { (void)c;   const Value F6_40821 = c.fn->held_()[0];  Value id_40825 = c[0]; 
return ({ const Value t83785 = get(F6_40821, NM(609), SITE(54288)); ({ const Value t83786[] = {id_40825}; invoke(t83785, NM(2253), SITE(54289), t83786, uint32_t(1)); }); });
}
// fit 1394
Value w5881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_40829 = ({ const Value t83802 = get(self, NM(298), SITE(54303)); invoke(t83802, NM(36), SITE(54304), nullptr, uint32_t(0)); }); double d_40830 = ({ Value t83804 = (truthy(get(self, NM(460), SITE(54307))) ? get(get(self, NM(460), SITE(54305)), NM(941), SITE(54306)) : Value(3.0)); Jmin(num(t83804), num(({ const Value t83803 = global(NM(1093), SITE(54308)); truthy(t83803) ? t83803 : Value(1.0); }))); }); double w_40831 = Jround(num(get(r_40829, NM(51), SITE(54309)))); double h4_40832 = Jround(num(get(r_40829, NM(344), SITE(54310))));
if ((!truthy(w_40831) || !truthy(h4_40832))) {
{
(void)({ const double t83806 = ({ const double t83805 = 0.0; set(self, NM(167), Value(t83805), SITE(54311)); t83805; }); set(self, NM(30), Value(t83806), SITE(54312)); t83806; });
return undefined;
}
}
if (((equal(Value(w_40831), get(self, NM(30), SITE(54313))) && equal(Value(h4_40832), get(self, NM(167), SITE(54314)))) && equal(Value(d_40830), get(self, NM(766), SITE(54315))))) {
return undefined;
}
(void)({ const double t83807 = w_40831; set(self, NM(30), Value(t83807), SITE(54316)); t83807; });
(void)({ const double t83808 = h4_40832; set(self, NM(167), Value(t83808), SITE(54317)); t83808; });
(void)({ const double t83809 = d_40830; set(self, NM(766), Value(t83809), SITE(54318)); t83809; });
(void)({ const bool t83810 = true; set(self, NM(2260), Value(t83810), SITE(54319)); t83810; });
(void)({ Value t83812; t83812 = ({ const Value t83813 = self; const Value t83814 = get(t83813, NM(2432), SITE(54320)); if (t83814.none()) goto L83811; call(t83814, t83813, nullptr, uint32_t(0)); }); L83811: t83812; });
return undefined;
}
// X 1916
double f5953(double i_41149, double a2_41135, double b_41136, Value w_41132) { 
return (((i_41149 - a2_41135) / ((b_41136 - 1.0) - a2_41135)) * num(w_41132));
}
// function 1984
Value w5969(const Call& c) { (void)c;   const Value ys_41184 = c.fn->held_()[0]; Box* m3_41185 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_41197 = c[0]; Value i_41198 = c[1]; 
if (less(v_41197, element(ys_41184, m3_41185->v), 1)) {
(void)(m3_41185->v = i_41198);
}
return undefined;
}
// speedo 2088
Value f5986(Value p_41313, double x_41314, double y_41315, double r_41316, double max13_41317, Value o_41318, Value figured_41270, Value LEAN0_41261, Value U2_41253) { if (missing(o_41318)) o_41318 = Value(object()); 
Value top2_41319 = f5983(Value(max13_41317), U2_41253); Value a0_41320 = ({ const Value t84731 = get(o_41318, NM(2460), SITE(55141)); !t84731.none() ? t84731 : Value((-130.0)); }); Value a1_41321 = ({ const Value t84732 = get(o_41318, NM(2461), SITE(55142)); !t84732.none() ? t84732 : Value(130.0); }); double q2_41322 = 0.6; double h4_41323 = Jmax((r_41316 * 0.15), (7.0 / num(get(p_41313, NM(117), SITE(55143))))); double room7_41324 = (((((num(a1_41321) - num(a0_41320)) / 180.0) * M_PI) * r_41316) * q2_41322); Value every_41325 = ({ const Value t84735 = ({ const Value t84733 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t84734[] = {Value(function(w5987, "", 1, {Value(room7_41324), top2_41319, Value(h4_41323)}, 2))}; invoke(t84733, NM(332), SITE(55144), t84734, uint32_t(1)); }); }); truthy(t84735) ? t84735 : Value(100.0); });
(void)({ const Value t84736[] = {p_41313, Value(x_41314), Value(y_41315), Value((r_41316 * 0.92)), Value(max13_41317), made(SHAPE(1066), {a0_41320, a1_41321, every_41325, Value(h4_41323), ({ const Value t84737 = get(o_41318, NM(205), SITE(55145)); truthy(t84737) ? t84737 : TX(4821); }), LEAN0_41261, Value((q2_41322 / 0.92)), get(o_41318, NM(1617), SITE(55146)), listed({Value(0.14), Value(0.08)}), listed({Value((r_41316 * 0.042)), Value((r_41316 * 0.024))}), Value(0.38)})}; call(figured_41270, undefined, t84736, uint32_t(6)); });
return undefined;
}
// back 2276
Value w6003(const Call& c) { (void)c;   const Value TALL9_41256 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value figured_41270 = c.fn->held_()[2]; const Value LEAN0_41261 = c.fn->held_()[3];  Value p_41399 = c[0]; Value S37_41400 = c[1]; Value D9_41401 = c[2]; 
(void)({ const Value t85018 = p_41399; ({ const Value t85019[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t85020 = p_41399; ({ const Value t85021[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4916), TX(4917), TX(4918)}; invoke(t85020, NM(1043), SITE(55311), t85021, uint32_t(7)); }); }), TX(4919), Value(1.6)}; invoke(t85018, NM(250), SITE(55312), t85019, uint32_t(5)); }); });
(void)({ const Value t85022 = p_41399; ({ const Value t85023[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(4920), TX(2381)}; invoke(t85022, NM(250), SITE(55313), t85023, uint32_t(4)); }); });
for (Walk t85024(listed({Value((-1.0)), Value(1.0)})); t85024.next();) { Value m3_41402 = t85024.now();
{
(void)({ const Value t85025 = p_41399; ({ const Value t85026[] = {Value(((num(m3_41402) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(4921), TX(4922), Value(1.2)}; invoke(t85025, NM(212), SITE(55314), t85026, uint32_t(8)); }); });
(void)({ const Value t85027 = p_41399; ({ const Value t85028[] = {Value((num(m3_41402) * 68.0)), Value((-12.0)), Value(63.0), TX(238), TX(4923)}; invoke(t85027, NM(661), SITE(55315), t85028, uint32_t(5)); }); });
}
}
(void)({ const Value t85029 = p_41399; ({ const Value t85030[] = {S37_41400, get(S37_41400, NM(1079), SITE(55316)), get(S37_41400, NM(260), SITE(55317)), Value(58.0), Value(6.0), TX(4924)}; invoke(t85029, NM(881), SITE(55318), t85030, uint32_t(6)); }); });
(void)({ const Value t85031 = p_41399; ({ const Value t85032[] = {S37_41400, Value(61.0), made(SHAPE(1070), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4925), TX(4925), TX(4926)})})}; invoke(t85031, NM(2465), SITE(55319), t85032, uint32_t(3)); }); });
(void)({ const Value t85033 = p_41399; ({ const Value t85034[] = {S37_41400, Value(42.0), Value(13.0), TX(4925), made(SHAPE(1068), {TALL9_41256, TX(4927)})}; invoke(t85033, NM(2466), SITE(55320), t85034, uint32_t(5)); }); });
(void)({ const Value t85035 = p_41399; ({ const Value t85036[] = {add(TX(4928), get(S37_41400, NM(2467), SITE(55321))), Value((-68.0)), Value(26.0), Value(7.4), TX(4929)}; invoke(t85035, NM(570), SITE(55322), t85036, uint32_t(5)); }); });
(void)({ double t85037 = f5980(D9_41401); f5986(p_41399, 68.0, (-12.0), 66.0, t85037, made(SHAPE(558), {TX(4925)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t85038 = p_41399; ({ const Value t85039[] = {get(U2_41253, NM(97), SITE(55323)), Value(68.0), Value(26.0), Value(8.0), TX(4929)}; invoke(t85038, NM(570), SITE(55324), t85039, uint32_t(5)); }); });
(void)({ const Value t85040 = listed({TX(4930), TX(4931), TX(4932), TX(4933)}); ({ const Value t85041[] = {Value(function(w6004, "", 2, {p_41399}, 2))}; invoke(t85040, NM(12), SITE(55325), t85041, uint32_t(1)); }); });
return undefined;
}
// max 3871
Value w6132(const Call& c) { (void)c;     Value r_42329 = c[0]; 
return Value((std::ceil(((num(r_42329) * 1.05) / 1000.0)) * 1000.0));
}
// kitOf 4732
Value w6160(const Call& c) { Globals& G = *now_; (void)c;     Value place8_42522 = c[0]; 
return ({ const Value t87853 = ({ const Value t87851 = ({ const Value t87849 = global(NM(2), SITE(56938)); ({ const Value t87850[] = {G.KITS_163}; invoke(t87849, NM(421), SITE(56939), t87850, uint32_t(1)); }); }); ({ const Value t87852[] = {Value(function(w6161, "", 1, {place8_42522}, 2))}; invoke(t87851, NM(332), SITE(56940), t87852, uint32_t(1)); }); }); truthy(t87853) ? t87853 : TX(26); });
}
// rnd5 5055
double f6197(Box* s2_42781) { 
return (num((s2_42781->v = Value(Jmod((num(s2_42781->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// live 6173
Value w6285(const Call& c) { Globals& G = *now_; (void)c;     Value p_43278 = c[0]; Value S37_43279 = c[1]; Value D9_43280 = c[2]; Value v_43281 = c[3]; 
(void)({ const Value t89891 = p_43278; ({ const Value t89892[] = {get(v_43281, NM(57), SITE(58238)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t89893 = v_43281; ({ const Value t89894[] = {TX(5733), TX(5734)}; invoke(t89893, NM(205), SITE(58239), t89894, uint32_t(2)); }); }), TX(5735), made(SHAPE(1071), {Value(52.0)})}; invoke(t89891, NM(802), SITE(58240), t89892, uint32_t(7)); }); });
(void)({ const Value t89895 = p_43278; ({ const Value t89896[] = {get(v_43281, NM(879), SITE(58241)), Value(90.0), Value(59.5), Value(18.5), TX(5733), TX(5735), made(SHAPE(1072), {Value(3.0), Value(60.0)})}; invoke(t89895, NM(802), SITE(58242), t89896, uint32_t(7)); }); });
(void)({ const Value t89897 = p_43278; ({ const Value t89898[] = {get(v_43281, NM(2473), SITE(58243)), Value(90.0), Value(77.0), Value(8.4), TX(5736)}; invoke(t89897, NM(60), SITE(58244), t89898, uint32_t(5)); }); });
(void)({ const Value t89899 = p_43278; ({ const Value t89900[] = {Value(55.0), Value((-52.0)), ({ const Value t89901[] = {Value(((-70.0) + (140.0 * num(({ const Value t89902[] = {({ const Value t89903[] = {get(v_43281, NM(104), SITE(58245))}; call(G.water_181, undefined, t89903, uint32_t(1)); })}; call(G.clamp3_169, undefined, t89902, uint32_t(1)); })))))}; call(G.clk_170, undefined, t89901, uint32_t(1)); }), TX(4866), Value(18.0), Value(2.8), TX(5737), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89899, NM(527), SITE(58246), t89900, uint32_t(9)); }); });
(void)({ const Value t89904 = p_43278; ({ const Value t89905[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(5738)}; invoke(t89904, NM(215), SITE(58247), t89905, uint32_t(4)); }); });
(void)({ const Value t89906 = p_43278; ({ const Value t89907[] = {Value(105.0), Value((-35.0)), ({ const Value t89908[] = {Value(((-70.0) + (140.0 * num(({ const Value t89909[] = {get(v_43281, NM(104), SITE(58248)), D9_43280}; call(G.fuel_182, undefined, t89909, uint32_t(2)); })))))}; call(G.clk_170, undefined, t89908, uint32_t(1)); }), TX(4866), Value(18.0), Value(2.8), TX(5737), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89906, NM(527), SITE(58249), t89907, uint32_t(9)); }); });
(void)({ const Value t89910 = p_43278; ({ const Value t89911[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(5738)}; invoke(t89910, NM(215), SITE(58250), t89911, uint32_t(4)); }); });
(void)({ const Value t89912 = p_43278; ({ const Value t89913[] = {Value((-42.0)), Value(6.0), ({ const Value t89914 = p_43278; ({ const Value t89915[] = {S37_43279, get(v_43281, NM(28), SITE(58251))}; invoke(t89914, NM(1369), SITE(58252), t89915, uint32_t(2)); }); }), TX(4837), Value(80.0), Value(4.8), TX(5737), Value(0.0)}; invoke(t89912, NM(527), SITE(58253), t89913, uint32_t(8)); }); });
(void)({ const Value t89916 = p_43278; ({ const Value t89917[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(5739)}; invoke(t89916, NM(215), SITE(58254), t89917, uint32_t(4)); }); });
(void)({ const Value t89918 = p_43278; ({ const Value t89919[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(5740)}; invoke(t89918, NM(313), SITE(58255), t89919, uint32_t(5)); }); });
return undefined;
}
// townOf 7468
Value w6415(const Call& c) { Globals& G = *now_; (void)c;     Value c2_43903 = c[0]; 
Value t_43904 = ({ const Value t91646 = G.towns_224; ({ const Value t91647[] = {c2_43903}; invoke(t91646, NM(159), SITE(59567), t91647, uint32_t(1)); }); });
if (({ Value t91648 = t_43904; equal(t91648, ({ 0.0; undefined; })); })) {
(void)({ const Value t91649 = G.towns_224; ({ const Value t91650[] = {c2_43903, (t_43904 = ({ const Value t91655 = ({ Value t91652; t91652 = ({ const Value t91653 = get(c2_43903, NM(419), SITE(59568)); if (t91653.none()) goto L91651; ({ const Value t91654[] = {Value(function(w6416, "", 1, {}, 2))}; invoke(t91653, NM(332), SITE(59569), t91654, uint32_t(1)); }); }); L91651: t91652; }); truthy(t91655) ? t91655 : null; }))}; invoke(t91649, NM(162), SITE(59570), t91650, uint32_t(2)); }); });
}
return t_43904;
}
// n 7715
Value w6421(const Call& c) { (void)c;     Value r_43914 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t91683[] = {Value(4.0)}; call(r_43914, undefined, t91683, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// function 8061
Value w6443(const Call& c) { (void)c;   const Value X_43976 = c.fn->held_()[0];  Value q2_43977 = c[0]; 
return Value(((equal(get(q2_43977, NM(9), SITE(59633)), TX(40)) && less(X_43976, get(q2_43977, NM(64), SITE(59634)), 1)) && less(X_43976, get(q2_43977, NM(65), SITE(59635)), 0)));
}
// area 8074
Value w6444(const Call& c) { (void)c;     Value l_43981 = c[0]; 
double a2_43982 = 0.0;
{ double i_43983 = 0.0; double j_43984 = (num(lengthOf(l_43981, SITE(59636))) - 1.0);
for (; ({ double t91754 = i_43983; less(Value(t91754), lengthOf(l_43981, SITE(59637)), 0); }); (void)(j_43984 = ({ const double t91752 = i_43983; i_43983 = (t91752 + 1.0); t91752; }))) {
(void)(a2_43982 = ({ double t91758 = a2_43982; (t91758 + ({ double t91757 = ({ Value t91755 = element(element(l_43981, j_43984), 0.0); (num(t91755) * num(element(element(l_43981, i_43983), 1.0))); }); (t91757 - ({ Value t91756 = element(element(l_43981, i_43983), 0.0); (num(t91756) * num(element(element(l_43981, j_43984), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_43982) / 2.0));
}
// function 9532
Value w6522(const Call& c) { (void)c;   const Value c2_44274 = c.fn->held_()[0]; const Value X_44275 = c.fn->held_()[1]; const Value Y_44276 = c.fn->held_()[2]; const Value x_44269 = c.fn->held_()[3]; const Value m3_44271 = c.fn->held_()[4]; const Value dir_44273 = c.fn->held_()[5]; const Value y_44270 = c.fn->held_()[6];  const Value t92250 = listOf(c[0]); Value a2_44290 = element(t92250, 0.0); Value b_44291 = element(t92250, 1.0); Value i_44292 = c[1]; 
return ({ const Value t92251 = c2_44274; const Value t92252 = element(t92251, (truthy(i_44292) ? TX(89) : TX(90))); ({ const Value t92253[] = {f6517(a2_44290, x_44269, m3_44271, dir_44273), Value(f6518(b_44291, y_44270, m3_44271))}; call(t92252, t92251, t92253, uint32_t(2)); }); });
}
// PX0 9847
Value w6546(const Call& c) { (void)c;     Value K_44512 = c[0]; Value X_44513 = c[1]; 
return ({ const Value t92899 = K_44512; ({ const Value t92900[] = {X_44513, Value(54.0)}; invoke(t92899, NM(268), SITE(60458), t92900, uint32_t(2)); }); });
}
// dykesheep 10134
Value w6569(const Call& c) { (void)c;     Value K_44655 = c[0]; Value q2_44656 = c[1]; Value T4_44657 = c[2]; 
(void)({ const Value t93184 = K_44655; ({ const Value t93185[] = {q2_44656, TX(1225), made(SHAPE(1154), {Value((9.0 + double(i32((num(({ const Value t93186 = T4_44657; ({ const Value t93187[] = {Value(1.0)}; invoke(t93186, NM(108), SITE(60677), t93187, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6004), TX(6004)}), listed({TX(6005), TX(6005)}), listed({TX(6005), TX(6006)})})})}; invoke(t93184, NM(1429), SITE(60678), t93185, uint32_t(3)); }); });
return undefined;
}
// function 10165
Value w6576(const Call& c) { (void)c;   const Value u_44694 = c.fn->held_()[0]; const Value w_44692 = c.fn->held_()[1]; const Value b_44691 = c.fn->held_()[2]; const double k_44696 = num(c.fn->held_()[3]);  const Value t93221 = listOf(c[0]); Value x_44697 = element(t93221, 0.0); Value y_44698 = element(t93221, 1.0); 
return listed({Value((num(u_44694) - (num(x_44697) * num(w_44692)))), add(b_44691, Value(((num(y_44698) * k_44696) * 1.5)))});
}
// sure 10701
Value w6625(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44903 = c.fn->held_()[0]; const Value z_44905 = c.fn->held_()[1];  Value g_44918 = c[0]; 
return ({ const Value t93861[] = {K_44903, Value((equal(z_44905, Value(900.0)) ? 620.0 : 330.0)), g_44918, Value(104.0)}; call(G.kindAt_386, undefined, t93861, uint32_t(4)); });
}
// rib 10784
Value f6643(Value X_45003, Value col_45004, double w_45005, Value cut3_44987, double N8_44989, Value H6_44977, Value c2_44972, double z0_44975, Value B12_44974, Value K_44968) { Globals& G = *now_; 
{ double a2_45006 = 0.0;
for (; (a2_45006 < 3.0); (a2_45006 = (a2_45006 + 1.0))) {
{
Value u0_45007 = element(cut3_44987, a2_45006); Value u1_45008 = element(cut3_44987, (a2_45006 + 1.0)); double rise_45009 = ((a2_45006 == 1.0) ? 15.0 : 11.0); Value up6_45010 = Value(array()); Value lo_45011 = Value(array()); Value bars5_45012 = Value(array());
{ double e_45013 = 0.0;
for (; (e_45013 <= N8_44989); (e_45013 = (e_45013 + 1.0))) {
{
double v_45014 = (e_45013 / N8_44989); Value z_45015 = f6642(({ const Value t94134[] = {u0_45007, u1_45008, Value(v_45014)}; call(G.mix_26, undefined, t94134, uint32_t(3)); }), z0_44975, B12_44974); double h4_45016 = (((4.0 * v_45014) * (1.0 - v_45014)) * rise_45009);
(void)({ const Value t94135 = up6_45010; ({ const Value t94136[] = {f6639(X_45003, add(add(H6_44977, Value(h4_45016)), Value(1.6)), z_45015, K_44968)}; invoke(t94135, NM(5), SITE(61216), t94136, uint32_t(1)); }); });
(void)({ const Value t94137 = lo_45011; ({ const Value t94138[] = {f6639(X_45003, Value((num(add(H6_44977, Value((h4_45016 * 0.9)))) - 0.2)), z_45015, K_44968)}; invoke(t94137, NM(5), SITE(61217), t94138, uint32_t(1)); }); });
if (truthy(({ const double t94139 = e_45013; !truthy(t94139) ? Value(t94139) : Value((e_45013 < N8_44989)); }))) {
(void)({ const Value t94140 = bars5_45012; ({ const Value t94141[] = {listed({f6639(X_45003, H6_44977, z_45015, K_44968), f6639(X_45003, add(H6_44977, Value(h4_45016)), z_45015, K_44968)})}; invoke(t94140, NM(5), SITE(61218), t94141, uint32_t(1)); }); });
}
}
} }
(void)f6640(({ Arr* t94142 = array(2); spread(t94142, up6_45010); spread(t94142, ({ const Value t94143 = lo_45011; invoke(t94143, NM(187), SITE(61219), nullptr, uint32_t(0)); })); Value{t94142}; }), col_45004, undefined, c2_44972, K_44968);
(void)({ const Value t94144 = c2_44972; invoke(t94144, NM(141), SITE(61220), nullptr, uint32_t(0)); });
for (Walk t94145(bars5_45012); t94145.next();) { const Value t94146 = listOf(t94145.now()); Value s2_45017 = element(t94146, 0.0); Value t_45018 = element(t94146, 1.0);
{
(void)({ const Value t94147 = c2_44972; ({ Arr* t94148 = array(1); spread(t94148, s2_45017); const Value t94148r = invoke(t94147, NM(148), SITE(61221), t94148->a, uint32_t(t94148->n)); keep(t94148); t94148r; }); });
(void)({ const Value t94149 = c2_44972; ({ Arr* t94150 = array(1); spread(t94150, t_45018); const Value t94150r = invoke(t94149, NM(147), SITE(61222), t94150->a, uint32_t(t94150->n)); keep(t94150); t94150r; }); });
}
}
(void)({ const Value t94151 = col_45004; set(c2_44972, NM(140), t94151, SITE(61223)); t94151; });
(void)({ const double t94152 = w_45005; set(c2_44972, NM(144), Value(t94152), SITE(61224)); t94152; });
(void)({ const Value t94153 = c2_44972; invoke(t94153, NM(145), SITE(61225), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at14 10887
Value f6647(Value x_45078, double y_45079, Value u_45080) { 
return listed({Value((num(x_45078) * (1.0 - num(u_45080)))), Value((3.1 + ((y_45079 - 3.1) * (1.0 - num(u_45080)))))});
}
// painter 12728
Value w6761(const Call& c) { (void)c;     Value K_45892 = c[0]; Value q2_45893 = c[1]; Value T4_45894 = c[2]; 
const Value t96754 = K_45892; needObject(t96754); Value c2_45895 = get(t96754, NM(110), SITE(63139)); const Value t96755 = T4_45894; needObject(t96755); Value x_45896 = get(t96755, NM(0), SITE(63140)); Value y_45897 = get(t96755, NM(33), SITE(63141)); Value m3_45898 = get(t96755, NM(200), SITE(63142));
(void)({ const Value t96756 = get(T4_45894, NM(205), SITE(63143)); set(c2_45895, NM(140), t96756, SITE(63144)); t96756; });
(void)({ const double t96757 = 1.0; set(c2_45895, NM(144), Value(t96757), SITE(63145)); t96757; });
(void)({ const Value t96758 = c2_45895; invoke(t96758, NM(141), SITE(63146), nullptr, uint32_t(0)); });
(void)({ const Value t96759 = c2_45895; ({ const Value t96760[] = {Value((num(x_45896) - (0.5 * num(m3_45898)))), y_45897}; invoke(t96759, NM(148), SITE(63147), t96760, uint32_t(2)); }); });
(void)({ const Value t96761 = c2_45895; ({ const Value t96762[] = {x_45896, Value((num(y_45897) - (1.8 * num(m3_45898))))}; invoke(t96761, NM(147), SITE(63148), t96762, uint32_t(2)); }); });
(void)({ const Value t96763 = c2_45895; ({ const Value t96764[] = {add(x_45896, Value((0.5 * num(m3_45898)))), y_45897}; invoke(t96763, NM(147), SITE(63149), t96764, uint32_t(2)); }); });
(void)({ const Value t96765 = c2_45895; invoke(t96765, NM(145), SITE(63150), nullptr, uint32_t(0)); });
(void)({ const Value t96768 = ({ const Value t96766 = T4_45894; ({ const Value t96767[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t96766, NM(143), SITE(63151), t96767, uint32_t(1)); }); }); set(c2_45895, NM(49), t96768, SITE(63152)); t96768; });
(void)({ const Value t96769 = c2_45895; invoke(t96769, NM(141), SITE(63153), nullptr, uint32_t(0)); });
(void)({ const Value t96770 = c2_45895; ({ const Value t96771[] = {Value((num(x_45896) - (0.5 * num(m3_45898)))), Value((num(y_45897) - (1.6 * num(m3_45898)))), Value((1.0 * num(m3_45898))), Value((0.75 * num(m3_45898)))}; invoke(t96770, NM(235), SITE(63154), t96771, uint32_t(4)); }); });
(void)({ const Value t96772 = c2_45895; invoke(t96772, NM(143), SITE(63155), nullptr, uint32_t(0)); });
(void)({ const Value t96773 = c2_45895; invoke(t96773, NM(145), SITE(63156), nullptr, uint32_t(0)); });
(void)({ const Value t96776 = ({ const Value t96774 = T4_45894; ({ const Value t96775[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t96774, NM(143), SITE(63157), t96775, uint32_t(1)); }); }); set(c2_45895, NM(49), t96776, SITE(63158)); t96776; });
(void)({ const Value t96777 = c2_45895; ({ const Value t96778[] = {Value((num(x_45896) - (0.44 * num(m3_45898)))), Value((num(y_45897) - (1.54 * num(m3_45898)))), Value((0.88 * num(m3_45898))), Value((0.3 * num(m3_45898)))}; invoke(t96777, NM(243), SITE(63159), t96778, uint32_t(4)); }); });
(void)({ const Value t96781 = ({ const Value t96779 = T4_45894; ({ const Value t96780[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t96779, NM(143), SITE(63160), t96780, uint32_t(1)); }); }); set(c2_45895, NM(49), t96781, SITE(63161)); t96781; });
(void)({ const Value t96782 = c2_45895; ({ const Value t96783[] = {Value((num(x_45896) - (0.44 * num(m3_45898)))), Value((num(y_45897) - (1.24 * num(m3_45898)))), Value((0.88 * num(m3_45898))), Value((0.33 * num(m3_45898)))}; invoke(t96782, NM(243), SITE(63162), t96783, uint32_t(4)); }); });
(void)({ const Value t96784 = K_45892; ({ const Value t96785[] = {add(get(q2_45893, NM(64), SITE(63163)), Value(1.1)), get(q2_45893, NM(88), SITE(63164)), ({ Obj* t96786 = object(5); copyInto(t96786, ({ const Value t96787 = K_45892; ({ const Value t96788[] = {get(q2_45893, NM(92), SITE(63165))}; invoke(t96787, NM(330), SITE(63166), t96788, uint32_t(1)); }); })); t96786->put(NM(95), TX(647)); t96786->put(NM(96), Value((-1.0))); t96786->put(NM(125), Value(2.0)); t96786->put(NM(126), TX(6071)); Value{t96786}; })}; invoke(t96784, NM(107), SITE(63167), t96785, uint32_t(3)); }); });
return undefined;
}
// viewtower 14110
Value w6836(const Call& c) { (void)c;     Value K_46561 = c[0]; Value i_46562 = c[1]; Value T4_46563 = c[2]; 
Value P14_46564 = f92(K_46561, T4_46563, made(SHAPE(1161), {Value(1.0)})); double h4_46565 = (30.0 + (12.0 * num(({ const Value t98797 = T4_46563; ({ const Value t98798[] = {Value(1.0)}; invoke(t98797, NM(108), SITE(64385), t98798, uint32_t(1)); }); })))); Value q2_46566 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t98799 = P14_46564; ({ const Value t98800[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_46565)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_46565)})}), Value(8.0), q2_46566, Value(Jmax(1.0, (0.3 * num(get(T4_46563, NM(200), SITE(64386))))))}; invoke(t98799, NM(224), SITE(64387), t98800, uint32_t(5)); }); });
(void)({ const Value t98801 = P14_46564; ({ const Value t98802[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_46565)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_46565)})})}), q2_46566, Value(Jmax(1.2, (0.5 * num(get(T4_46563, NM(200), SITE(64388))))))}; invoke(t98801, NM(213), SITE(64389), t98802, uint32_t(3)); }); });
Value l_46567 = Value(array());
{ double e_46568 = 0.0;
for (; (e_46568 < 9.0); (e_46568 = (e_46568 + 1.0))) {
(void)({ const Value t98804 = l_46567; ({ const Value t98805[] = {listed({listed({Value(((-3.0) + (double(i32(e_46568) & i32(1.0)) * 6.0))), Value(((h4_46565 * e_46568) / 9.0))}), listed({Value((3.0 - (double(i32(e_46568) & i32(1.0)) * 6.0))), Value(((h4_46565 * (e_46568 + 1.0)) / 9.0))})})}; invoke(t98804, NM(5), SITE(64390), t98805, uint32_t(1)); }); });
} }
(void)({ const Value t98806 = P14_46564; ({ const Value t98807[] = {l_46567, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t98806, NM(213), SITE(64391), t98807, uint32_t(3)); }); });
(void)({ const Value t98808 = P14_46564; ({ const Value t98809[] = {Value((-3.6)), Value(h4_46565), Value(7.2), Value(1.2), q2_46566}; invoke(t98808, NM(212), SITE(64392), t98809, uint32_t(5)); }); });
(void)({ const Value t98810 = P14_46564; ({ const Value t98811[] = {listed({listed({Value((-4.4)), Value((h4_46565 + 3.8))}), listed({Value(0.0), Value((h4_46565 + 6.4))}), listed({Value(4.4), Value((h4_46565 + 3.8))})}), ({ const Value t98812 = P14_46564; ({ const Value t98813[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t98812, NM(217), SITE(64393), t98813, uint32_t(1)); }); })}; invoke(t98810, NM(211), SITE(64394), t98811, uint32_t(2)); }); });
(void)({ const Value t98814 = P14_46564; ({ const Value t98815[] = {listed({listed({listed({Value((-3.2)), Value((h4_46565 + 1.0))}), listed({Value((-3.2)), Value((h4_46565 + 3.8))})}), listed({listed({Value(3.2), Value((h4_46565 + 1.0))}), listed({Value(3.2), Value((h4_46565 + 3.8))})})}), q2_46566, Value(1.0)}; invoke(t98814, NM(213), SITE(64395), t98815, uint32_t(3)); }); });
if (less(get(get(K_46561, NM(154), SITE(64396)), NM(328), SITE(64397)), Value((-2.0)), 1)) {
for (Walk t98816(listed({Value((-1.6)), Value(0.8)})); t98816.next();) { Value a2_46569 = t98816.now();
(void)({ const Value t98817 = P14_46564; ({ const Value t98818[] = {a2_46569, Value((h4_46565 + 0.6)), Value(0.6), Value(1.5), ({ Value t98819 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t98819, (less(a2_46569, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t98817, NM(212), SITE(64398), t98818, uint32_t(6)); }); });
}
}
return undefined;
}
// function 15176
Value w6931(const Call& c) { Globals& G = *now_; (void)c;   const Value k_47135 = c.fn->held_()[0];  Value K_47136 = c[0]; Value i_47137 = c[1]; Value T4_47138 = c[2]; 
(void)({ const Value t100178 = get(K_47136, NM(110), SITE(65235)); invoke(t100178, NM(54), SITE(65236), nullptr, uint32_t(0)); });
(void)({ const Value t100179 = G.sights2_460; const Value t100180 = element(t100179, k_47135); ({ const Value t100181[] = {K_47136, i_47137, T4_47138}; call(t100180, t100179, t100181, uint32_t(3)); }); });
(void)({ const Value t100182 = get(K_47136, NM(110), SITE(65237)); invoke(t100182, NM(61), SITE(65238), nullptr, uint32_t(0)); });
return undefined;
}
// disc 15843
Value w6981(const Call& c) { (void)c;   const Value P14_47304 = c.fn->held_()[0];  Value a2_47308 = c[0]; Value b_47309 = c[1]; Value r_47310 = c[2]; Value k_47311 = c[3]; Value s2_47312 = c[4]; 
return ({ const Value t100532 = P14_47304; ({ const Value t100533[] = {a2_47308, Value(((num(b_47309) * 0.2) + 0.72)), r_47310, k_47311, s2_47312}; invoke(t100532, NM(215), SITE(65467), t100533, uint32_t(5)); }); });
}
// dice2 16847
Value w7051(const Call& c) { (void)c;     Value a2_47714 = c[0]; Value b_47715 = c[1]; Value c2_47716 = c[2]; 
Box* n3_47717 = box(Value(0.0));
Value r_47718 = Value(function(w7052, "r", 0, {a2_47714, b_47715, c2_47716, Value(reinterpret_cast<uint64_t>(n3_47717), 0)}, 2));
(void)({ const Value t101625 = Value(function(w7053, "", 2, {r_47718, a2_47714, b_47715, c2_47716, Value(reinterpret_cast<uint64_t>(n3_47717), 0)}, 2)); set(r_47718, NM(410), t101625, SITE(66121)); t101625; });
(void)({ const Value t101626 = Value(function(w7054, "", 1, {r_47718, a2_47714, b_47715, c2_47716, Value(reinterpret_cast<uint64_t>(n3_47717), 0)}, 2)); set(r_47718, NM(274), t101626, SITE(66122)); t101626; });
(void)({ const Value t101627 = Value(function(w7055, "", 1, {r_47718, a2_47714, b_47715, c2_47716, Value(reinterpret_cast<uint64_t>(n3_47717), 0)}, 2)); set(r_47718, NM(409), t101627, SITE(66123)); t101627; });
(void)({ const Value t101628 = Value(function(w7056, "", 0, {r_47718, a2_47714, b_47715, c2_47716, Value(reinterpret_cast<uint64_t>(n3_47717), 0)}, 2)); set(r_47718, NM(359), t101628, SITE(66124)); t101628; });
return r_47718;
}
// shrug 22334
Value w7422(const Call& c) { Globals& G = *now_; (void)c;     Value t_49434 = c[0]; 
Value a2_49435 = ({ const Value t106356[] = {t_49434, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_719, undefined, t106356, uint32_t(4)); });
return made(SHAPE(1282), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_49435))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_49435))))}), Value(0.05)});
}
// jump 22403
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value t_49484 = c[0]; 
Value u_49485 = ({ const Value t106437[] = {({ const Value t106438[] = {Value((num(t_49484) * 5.0))}; call(G.sin2_708, undefined, t106438, uint32_t(1)); })}; call(G.abs_710, undefined, t106437, uint32_t(1)); });
return made(SHAPE(1317), {Value((0.22 * num(u_49485))), Value((0.9 - (0.08 * (1.0 - num(u_49485))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_49485))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_49485))))})});
}
// function 25942
Value w7538(const Call& c) { (void)c;     Value p_49745 = c[0]; 
return element(p_49745, 0.0);
}
// function 31122
static Sleeper g7783(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_50620 = c.fn->held_()[0]; const Value Q_50612 = c.fn->held_()[1]; const Value i_50621 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t109719 = a2_50620; ({ const Value t109720[] = {element(element(Q_50612, i_50621), 0.0), element(element(Q_50612, i_50621), 1.0)}; invoke(t109719, NM(898), SITE(73670), t109720, uint32_t(2)); }); })});
(void)({ const Value t109721 = element(element(Q_50612, i_50621), 2.0); set(a2_50620, NM(96), t109721, SITE(73671)); t109721; });
(void)({ const Value t109723 = ({ const Value t109722 = TX(856); set(a2_50620, NM(95), t109722, SITE(73672)); t109722; }); set(a2_50620, NM(438), t109723, SITE(73673)); t109723; });
co_return undefined;
}
Value w7783(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7783(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc 31165
Value w7789(const Call& c) { Globals& G = *now_; (void)c;     Value S37_50631 = c[0]; 
return made(SHAPE(191), {get(G.WC_944, NM(839), SITE(73685)), get(G.Z_986, NM(317), SITE(73686))});
}
// P7 32224
Value w7796(const Call& c) { Globals& G = *now_; (void)c;     Value id_50647 = c[0]; Value r_50648 = c[1]; Value o_50649 = c[2]; Value play_50650 = c[3]; 
return ({ const Value t109766 = G.PLAYS_984; ({ const Value t109767[] = {({ Obj* t109768 = object(4); t109768->put(NM(1), id_50647); t109768->put(NM(108), r_50648); copyInto(t109768, o_50649); t109768->put(NM(869), play_50650); Value{t109768}; })}; invoke(t109766, NM(5), SITE(73714), t109767, uint32_t(1)); }); });
}
// function 32703
static Sleeper g7813(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50697 = c[0]; 
Value o_50698 = ({ const Value t110081 = S37_50697; ({ const Value t110082[] = {TX(674), ({ const Value t110083 = S37_50697; ({ const Value t110084[] = {TX(35), TX(32)}; invoke(t110083, NM(899), SITE(73944), t110084, uint32_t(2)); }); })}; invoke(t110081, NM(900), SITE(73945), t110082, uint32_t(2)); }); }); Value k_50699 = ({ const Value t110085[] = {S37_50697}; call(G.breed_989, undefined, t110085, uint32_t(1)); }); Value d_50700 = ({ const Value t110086 = S37_50697; ({ const Value t110087[] = {k_50699, o_50698}; invoke(t110086, NM(901), SITE(73946), t110087, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110088 = o_50698; ({ const Value t110089[] = {Value(({ Value t110090 = get(S37_50697, NM(0), SITE(73947)); (num(t110090) - num(get(o_50698, NM(96), SITE(73948)))); })), get(S37_50697, NM(88), SITE(73949))}; invoke(t110088, NM(898), SITE(73950), t110089, uint32_t(2)); }); })});
(void)({ const Value t110091 = TX(50); set(o_50698, NM(95), t110091, SITE(73951)); t110091; });
(void)(co_await Each{({ const Value t110092[] = {S37_50697, d_50700, ({ const Value t110093 = S37_50697; ({ const Value t110094[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t110093, NM(899), SITE(73952), t110094, uint32_t(3)); }); })}; call(G.sniff_5573, undefined, t110092, uint32_t(3)); })});
(void)({ const double t110095 = (-num(get(d_50700, NM(96), SITE(73953)))); set(d_50700, NM(96), Value(t110095), SITE(73954)); t110095; });
Value p_50701 = (co_await Each{({ const Value t110096[] = {S37_50697, d_50700, Value((truthy(({ const Value t110097 = G.SMALL_988; ({ const Value t110098[] = {k_50699}; invoke(t110097, NM(10), SITE(73955), t110098, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_5575, undefined, t110096, uint32_t(3)); })});
(void)({ const Value t110099 = TX(51); set(o_50698, NM(95), t110099, SITE(73956)); t110099; });
if (!truthy((co_await Each{({ const Value t110100[] = {S37_50697, o_50698, p_50701, ({ const Value t110101 = S37_50697; ({ const Value t110102[] = {Value(0.72)}; invoke(t110101, NM(584), SITE(73957), t110102, uint32_t(1)); }); })}; call(G.pickup_5576, undefined, t110100, uint32_t(4)); })}))) {
{
Value w_50702 = ({ const Value t110103 = S37_50697; ({ const Value t110104[] = {({ const Value t110105 = S37_50697; ({ const Value t110106[] = {TX(661), TX(16), TX(897)}; invoke(t110105, NM(899), SITE(73958), t110106, uint32_t(3)); }); }), ({ const Value t110107 = S37_50697; ({ const Value t110108[] = {TX(35), TX(32)}; invoke(t110107, NM(899), SITE(73959), t110108, uint32_t(2)); }); })}; invoke(t110103, NM(900), SITE(73960), t110104, uint32_t(2)); }); });
(void)({ const Value t110109 = S37_50697; ({ const Value t110110[] = {({ const Value t110111 = o_50698; invoke(t110111, NM(904), SITE(73961), nullptr, uint32_t(0)); })}; invoke(t110109, NM(291), SITE(73962), t110110, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110112 = w_50702; ({ const Value t110113[] = {add(get(S37_50697, NM(0), SITE(73963)), Value(1.4)), get(S37_50697, NM(88), SITE(73964))}; invoke(t110112, NM(898), SITE(73965), t110113, uint32_t(2)); }); })});
(void)({ const Value t110114 = w_50702; ({ const Value t110115[] = {o_50698}; invoke(t110114, NM(70), SITE(73966), t110115, uint32_t(1)); }); });
(void)({ const Value t110116 = S37_50697; ({ const Value t110117[] = {TX(1043), Value((-18.0)), w_50702}; invoke(t110116, NM(882), SITE(73967), t110117, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110118 = w_50702; ({ const Value t110119[] = {TX(913), Value(4.0)}; invoke(t110118, NM(902), SITE(73968), t110119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110120 = w_50702; ({ const Value t110121[] = {TX(752), Value(3.0)}; invoke(t110120, NM(902), SITE(73969), t110121, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110122 = w_50702; invoke(t110122, NM(904), SITE(73970), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t110123 = o_50698; ({ const Value t110124[] = {Value((equal(get(o_50698, NM(80), SITE(73971)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t110123, NM(904), SITE(73972), t110124, uint32_t(1)); }); })});
co_return undefined;
}
Value w7813(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7813(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33272
static Sleeper g7866(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50851 = c[0]; 
Value s2_50852 = ({ const Value t111257 = S37_50851; ({ const Value t111258[] = {Value((-1.0)), Value(1.0)}; invoke(t111257, NM(899), SITE(74766), t111258, uint32_t(2)); }); }); const Value t111259 = listOf(get(S37_50851, NM(296), SITE(74767))); Value a2_50853 = element(t111259, 0.0); Value b_50854 = element(t111259, 1.0); Value c2_50855 = ({ const Value t111260 = S37_50851; ({ const Value t111261[] = {TX(900), null, made(SHAPE(191), {(less(s2_50852, Value(0.0), 0) ? add(b_50854, Value(1.0)) : Value((num(a2_50853) - 1.0))), get(S37_50851, NM(88), SITE(74768))})}; invoke(t111260, NM(901), SITE(74769), t111261, uint32_t(3)); }); });
(void)({ const Value t111262 = s2_50852; set(c2_50855, NM(96), t111262, SITE(74770)); t111262; });
(void)(co_await Each{({ const Value t111263 = c2_50855; ({ const Value t111264[] = {get(S37_50851, NM(0), SITE(74771)), get(S37_50851, NM(88), SITE(74772)), made(SHAPE(175), {Value(0.6)})}; invoke(t111263, NM(898), SITE(74773), t111264, uint32_t(3)); }); })});
if (truthy(({ const Value t111265 = S37_50851; ({ const Value t111266[] = {Value(0.5)}; invoke(t111265, NM(584), SITE(74774), t111266, uint32_t(1)); }); }))) {
(void)({ const Value t111267 = S37_50851; ({ const Value t111268[] = {TX(6273), Value((-22.0)), c2_50855}; invoke(t111267, NM(882), SITE(74775), t111268, uint32_t(3)); }); });
}
(void)({ const Value t111269 = TX(1260); set(c2_50855, NM(926), t111269, SITE(74776)); t111269; });
{ double i_50856 = 0.0;
for (; (i_50856 < 4.0); (i_50856 = (i_50856 + 1.0))) {
{
(void)({ const double t111271 = (truthy(double(i32(i_50856) & i32(1.0))) ? 1.0 : 0.0); set(c2_50855, NM(738), Value(t111271), SITE(74777)); t111271; });
(void)(co_await Each{({ const Value t111272 = S37_50851; ({ const Value t111273[] = {({ const Value t111274 = S37_50851; ({ const Value t111275[] = {Value(2.0), Value(5.0)}; invoke(t111274, NM(97), SITE(74778), t111275, uint32_t(2)); }); })}; invoke(t111272, NM(835), SITE(74779), t111273, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_50851, NM(919), SITE(74780)), NM(927), SITE(74781)), Value(0.5), 1)) {
(void)({ const Value t111276 = S37_50851; ({ const Value t111277[] = {TX(1122), Value((-20.0)), c2_50855}; invoke(t111276, NM(882), SITE(74782), t111277, uint32_t(3)); }); });
}
(void)({ const double t111278 = 0.0; set(c2_50855, NM(738), Value(t111278), SITE(74783)); t111278; });
(void)({ const Value t111279 = TX(900); set(c2_50855, NM(926), t111279, SITE(74784)); t111279; });
(void)(co_await Each{({ const Value t111280 = c2_50855; ({ const Value t111281[] = {(less(s2_50852, Value(0.0), 0) ? Value((num(element(get(S37_50851, NM(296), SITE(74785)), 0.0)) - 1.0)) : add(element(get(S37_50851, NM(296), SITE(74786)), 1.0), Value(1.0))), get(S37_50851, NM(88), SITE(74787)), made(SHAPE(175), {Value((truthy(({ const Value t111282 = S37_50851; ({ const Value t111283[] = {Value(0.3)}; invoke(t111282, NM(584), SITE(74788), t111283, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t111280, NM(898), SITE(74789), t111281, uint32_t(3)); }); })});
(void)({ const bool t111284 = true; set(c2_50855, NM(908), Value(t111284), SITE(74790)); t111284; });
co_return undefined;
}
Value w7866(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7866(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34252
Value w7907(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_50980 = c[0]; 
return Value((((((!equal(b_50980, self) && !truthy(get(b_50980, NM(916), SITE(75308)))) && !truthy(get(b_50980, NM(908), SITE(75309)))) && !equal(get(b_50980, NM(936), SITE(75310)), self)) && less(({ const Value t111988[] = {Value(({ Value t111989 = get(b_50980, NM(0), SITE(75311)); (num(t111989) - num(get(self, NM(0), SITE(75312)))); }))}; call(G.abs7_1023, undefined, t111988, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t111990[] = {Value(({ Value t111991 = get(b_50980, NM(88), SITE(75313)); (num(t111991) - num(get(self, NM(88), SITE(75314)))); }))}; call(G.abs7_1023, undefined, t111990, uint32_t(1)); }), Value(0.3), 0)));
}
// fly 34443
static Sleeper g7920(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_51042 = c[0]; Value up6_51043 = c[1]; Value t112119 = c[2]; if (t112119.undef()) t112119 = Value(object()); Value o_51044 = t112119; 
Value q2_51045 = ({ Value t112120 = G.FOWL_777; element(t112120, get(self, NM(926), SITE(75447))); });
if (!truthy(q2_51045)) {
co_return undefined;
}
Value x02_51046 = get(self, NM(0), SITE(75448)); Value u0_51047 = ({ const Value t112121 = get(self, NM(616), SITE(75449)); truthy(t112121) ? t112121 : Value(0.0); }); Value z0_51048 = get(self, NM(88), SITE(75450)); Value z1_51049 = ({ const Value t112122 = get(o_51044, NM(88), SITE(75451)); !t112122.none() ? t112122 : z0_51048; }); bool sits_51050 = (!less(get(self, NM(555), SITE(75452)), Value(0.5), 1) && !truthy(get(o_51044, NM(470), SITE(75453)))); Value d_51051 = ({ const Value t112123[] = {Value((num(x_51042) - num(x02_51046))), Value(((num(up6_51043) - num(u0_51047)) * 0.8))}; call(G.hypot5_1024, undefined, t112123, uint32_t(2)); }); Value v_51052 = ({ const Value t112124 = get(o_51044, NM(879), SITE(75454)); truthy(t112124) ? t112124 : Value((3.4 + (2.2 * Jpow(num(get(q2_51045, NM(151), SITE(75455))), 0.5)))); }); bool land_51053 = !equal(get(o_51044, NM(63), SITE(75456)), Value(false)); Value sail_51054 = ({ const bool t112125 = less(get(q2_51045, NM(151), SITE(75457)), Value(1.1), 1); t112125 ? Value(t112125) : get(q2_51045, NM(807), SITE(75458)); });
(void)({ const bool t112126 = true; set(self, NM(2663), Value(t112126), SITE(75459)); t112126; });
(void)({ const Value t112127 = self; invoke(t112127, NM(502), SITE(75460), nullptr, uint32_t(0)); });
(void)({ const double t112128 = 0.0; set(self, NM(738), Value(t112128), SITE(75461)); t112128; });
if (less(({ const Value t112129[] = {Value((num(x_51042) - num(x02_51046)))}; call(G.abs7_1023, undefined, t112129, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t112130 = (less(x_51042, x02_51046, 0) ? (-1.0) : 1.0); set(self, NM(96), Value(t112130), SITE(75462)); t112130; });
}
(void)({ const Value t112132 = self; Value t112131 = get(t112132, NM(799), SITE(75463)); if (t112131.none()) { t112131 = get(self, NM(1), SITE(75465)); set(t112132, NM(799), t112131, SITE(75464)); } t112131; });
Value flap_51055 = Value(function(w7921, "flap", 1, {q2_51045, self}, 2));
if (sits_51050) {
{ Value t2_51059 = Value(0.0);
for (; less(t2_51059, Value(0.24), 0); ) {
{
(void)(t2_51059 = ({ Value t112134 = t2_51059; add(t112134, (co_await Rest{undefined})); }));
(void)({ const Value t112136 = ({ const Value t112135[] = {Value((num(t2_51059) / 0.2))}; call(G.clamp5_1027, undefined, t112135, uint32_t(1)); }); set(self, NM(615), t112136, SITE(75466)); t112136; });
(void)({ const double t112138 = (0.55 * num(({ const Value t112137[] = {Value((num(t2_51059) / 0.24))}; call(G.clamp5_1027, undefined, t112137, uint32_t(1)); }))); set(self, NM(555), Value(t112138), SITE(75467)); t112138; });
(void)({ const double t112139 = 0.5; set(self, NM(454), Value(t112139), SITE(75468)); t112139; });
(void)({ const double t112140 = 1.2; set(self, NM(799), Value(t112140), SITE(75469)); t112140; });
}
} }
} else {
(void)({ const double t112141 = 1.0; set(self, NM(555), Value(t112141), SITE(75470)); t112141; });
}
double T4_51056 = (((num(d_51051) / num(v_51052)) + (sits_51050 ? 0.45 : 0.0)) + (land_51053 ? 0.55 : 0.0));
Value t_51057 = Value(0.0);
while (less(t_51057, Value(T4_51056), 0)) {
{
Value dt_51060 = (co_await Rest{undefined});
(void)(t_51057 = ({ const Value t112142[] = {Value(T4_51056), add(t_51057, dt_51060)}; call(G.min8_1021, undefined, t112142, uint32_t(2)); }));
double u_51061 = (num(t_51057) / T4_51056); double s2_51062 = ((sits_51050 && land_51053) ? ((u_51061 * u_51061) * (3.0 - (2.0 * u_51061))) : (sits_51050 ? Jpow(u_51061, 1.6) : (land_51053 ? (1.0 - Jpow((1.0 - u_51061), 1.7)) : u_51061))); double rest5_51063 = (T4_51056 - num(t_51057)); Value brake_51064 = (land_51053 ? ({ const Value t112143[] = {Value(((0.75 - rest5_51063) / 0.55))}; call(G.clamp5_1027, undefined, t112143, uint32_t(1)); }) : Value(0.0)); Value start3_51065 = (sits_51050 ? ({ const Value t112144[] = {Value((1.1 - num(t_51057)))}; call(G.clamp5_1027, undefined, t112144, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t112145 = add(x02_51046, Value(((num(x_51042) - num(x02_51046)) * s2_51062))); set(self, NM(0), t112145, SITE(75471)); t112145; });
(void)({ const Value t112146 = add(z0_51048, Value(((num(z1_51049) - num(z0_51048)) * s2_51062))); set(self, NM(88), t112146, SITE(75472)); t112146; });
double rise_51066 = ((land_51053 && less(up6_51043, u0_51047, 2)) ? (1.0 - Jpow((1.0 - s2_51062), 1.5)) : (land_51053 ? Jpow(s2_51062, 0.8) : Jpow(s2_51062, (less(up6_51043, u0_51047, 1) ? 1.15 : 1.0))));
(void)({ const Value t112150 = ({ const Value t112147[] = {Value((land_51053 ? 0.0 : 0.1)), ({ Value t112149 = add(u0_51047, Value(((num(up6_51043) - num(u0_51047)) * rise_51066))); add(t112149, Value((land_51053 ? ({ double t112148 = (0.44 * num(brake_51064)); (t112148 * (1.0 - num(brake_51064))); }) : 0.0))); })}; call(G.max8_1022, undefined, t112147, uint32_t(2)); }); set(self, NM(616), t112150, SITE(75473)); t112150; });
(void)({ const Value t112154 = ({ const Value t112151[] = {Value(1.0), ({ Value t112153 = ({ const Value t112152 = get(self, NM(555), SITE(75474)); truthy(t112152) ? t112152 : Value(0.0); }); add(t112153, Value((num(dt_51060) / 0.2))); })}; call(G.min8_1021, undefined, t112151, uint32_t(2)); }); set(self, NM(555), t112154, SITE(75475)); t112154; });
(void)({ const Value t112158 = ({ const Value t112155[] = {Value(0.0), Value(({ Value t112157 = ({ const Value t112156 = get(self, NM(615), SITE(75476)); truthy(t112156) ? t112156 : Value(0.0); }); (num(t112157) - (num(dt_51060) / 0.15)); }))}; call(G.max8_1022, undefined, t112155, uint32_t(2)); }); set(self, NM(615), t112158, SITE(75477)); t112158; });
(void)({ const double t112159 = (less(up6_51043, u0_51047, 1) ? (0.3 + (0.7 * num(start3_51065))) : (num(start3_51065) * 0.6)); set(self, NM(794), Value(t112159), SITE(75478)); t112159; });
(void)({ const double t112161 = ({ double t112160 = (num(brake_51064) * num(brake_51064)); (t112160 * (3.0 - (2.0 * num(brake_51064)))); }); set(self, NM(793), Value(t112161), SITE(75479)); t112161; });
double want_51067 = (less(start3_51065, Value(0.1), 1) ? 1.0 : (less(brake_51064, Value(0.05), 1) ? 0.6 : (less(up6_51043, add(u0_51047, Value(1.0)), 1) ? 0.85 : (truthy(sail_51054) ? (({ double t112163 = std::sin(num(({ double t112162 = (num(t_51057) * 1.5); add(Value(t112162), get(self, NM(1), SITE(75480))); }))); (t112163 > (less(up6_51043, Value((num(u0_51047) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t112169 = ({ Value t112168 = ({ const Value t112164 = get(self, NM(454), SITE(75481)); !t112164.none() ? t112164 : Value(want_51067); }); add(t112168, Value(({ double t112167 = (want_51067 - num(({ const Value t112165 = get(self, NM(454), SITE(75482)); !t112165.none() ? t112165 : Value(want_51067); }))); (t112167 * num(({ const Value t112166[] = {Value(1.0), Value((num(dt_51060) * 7.0))}; call(G.min8_1021, undefined, t112166, uint32_t(2)); }))); }))); }); set(self, NM(454), t112169, SITE(75483)); t112169; });
(void)({ const Value t112172 = (less(brake_51064, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t112170[] = {Value((num(brake_51064) * 1.6))}; call(G.clamp5_1027, undefined, t112170, uint32_t(1)); }))))) : (sits_51050 ? ({ const Value t112171[] = {Value((num(t_51057) / 0.5))}; call(G.clamp5_1027, undefined, t112171, uint32_t(1)); }) : Value(1.0))); set(self, NM(113), t112172, SITE(75484)); t112172; });
(void)({ const Value t112173[] = {dt_51060}; call(flap_51055, undefined, t112173, uint32_t(1)); });
}
}
if (!land_51053) {
{
(void)({ const Value t112174 = x_51042; set(self, NM(0), t112174, SITE(75485)); t112174; });
(void)({ const Value t112175 = up6_51043; set(self, NM(616), t112175, SITE(75486)); t112175; });
co_return undefined;
}
}
(void)({ const Value t112176 = up6_51043; set(self, NM(616), t112176, SITE(75487)); t112176; });
(void)({ const double t112177 = 0.0; set(self, NM(113), Value(t112177), SITE(75488)); t112177; });
(void)({ const double t112178 = 0.0; set(self, NM(794), Value(t112178), SITE(75489)); t112178; });
{ Value t2_51068 = Value(0.0);
for (; less(t2_51068, Value(0.62), 0); ) {
{
Value dt_51069 = (co_await Rest{undefined});
(void)(t2_51068 = add(t2_51068, dt_51069));
(void)({ const Value t112182 = ({ const Value t112180[] = {Value(0.0), Value(({ Value t112181 = get(self, NM(793), SITE(75490)); (num(t112181) - (num(dt_51069) / 0.16)); }))}; call(G.max8_1022, undefined, t112180, uint32_t(2)); }); set(self, NM(793), t112182, SITE(75491)); t112182; });
(void)({ const double t112185 = (0.7 * std::sin(({ Value t112184 = G.PI8_1025; (num(t112184) * num(({ const Value t112183[] = {Value((num(t2_51068) / 0.4))}; call(G.clamp5_1027, undefined, t112183, uint32_t(1)); }))); }))); set(self, NM(615), Value(t112185), SITE(75492)); t112185; });
(void)({ const double t112187 = (1.0 - num(({ const Value t112186[] = {Value(((num(t2_51068) - 0.16) / 0.44))}; call(G.clamp5_1027, undefined, t112186, uint32_t(1)); }))); set(self, NM(555), Value(t112187), SITE(75493)); t112187; });
(void)({ const double t112188 = 0.25; set(self, NM(454), Value(t112188), SITE(75494)); t112188; });
(void)({ const double t112189 = 1.4; set(self, NM(799), Value(t112189), SITE(75495)); t112189; });
}
} }
(void)({ const double t112192 = ({ const double t112191 = ({ const double t112190 = 0.0; set(self, NM(793), Value(t112190), SITE(75496)); t112190; }); set(self, NM(615), Value(t112191), SITE(75497)); t112191; }); set(self, NM(555), Value(t112192), SITE(75498)); t112192; });
(void)({ const Value t112193 = ({ 0.0; undefined; }); set(self, NM(113), t112193, SITE(75499)); t112193; });
(void)({ const bool t112194 = false; set(self, NM(2663), Value(t112194), SITE(75500)); t112194; });
co_return undefined;
}
Value w7920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34610
Value w7936(const Call& c) { Globals& G = *now_; (void)c;   Box* X_51102 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_51101 = c.fn->held_()[1]; const Value z_51098 = c.fn->held_()[2];  Value g_51107 = c[0]; 
return ({ const Value t112390[] = {g_51107, ({ Value t112391 = X_51102->v; add(t112391, get(P14_51101, NM(64), SITE(75648))); }), z_51098, Value(((num(({ const Value t112392[] = {g_51107}; call(G.width_873, undefined, t112392, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1039, undefined, t112390, uint32_t(5)); });
}
// until 34651
static Sleeper g7943(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_51131 = c[0]; Value t112441 = c[1]; if (t112441.undef()) t112441 = Value(60.0); Value most_51132 = t112441; 
Value t_51133 = Value(0.0);
while ((!truthy(call(f3_51131, undefined, nullptr, uint32_t(0))) && less(t_51133, most_51132, 0))) {
(void)(t_51133 = ({ Value t112442 = t_51133; add(t112442, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7943(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7943(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 34682
double f7951(Value g_51142) { 
return (30.0 - num(get(g_51142, NM(833), SITE(75719))));
}
// back 34690
Value w7955(const Call& c) { (void)c; Value self = c.self;  const Value g_51142 = c.fn->held_()[0];   
return Value(({ Value t112475 = get(self, NM(0), SITE(75723)); (num(t112475) - ({ double t112474 = (num(get(g_51142, NM(11), SITE(75724))) / 2.0); (t112474 * num(({ const Value t112473 = get(g_51142, NM(96), SITE(75725)); truthy(t112473) ? t112473 : Value(1.0); }))); })); }));
}
// leave 34707
Value w7960(const Call& c) { (void)c; Value self = c.self;  const Value g_51142 = c.fn->held_()[0]; const Value L2_51143 = c.fn->held_()[1];   
(void)({ const bool t112507 = false; set(g_51142, NM(479), Value(t112507), SITE(75747)); t112507; });
(void)({ const Value t112508 = get(g_51142, NM(104), SITE(75748)); set(g_51142, NM(65), t112508, SITE(75749)); t112508; });
(void)({ const Value t112509 = L2_51143; ({ const Value t112510[] = {TX(6304), Value((-16.0)), self, Value(0.8)}; invoke(t112509, NM(882), SITE(75750), t112510, uint32_t(4)); }); });
return undefined;
}
// wide 35046
Value w8005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t113008 = get(self, NM(2675), SITE(76249)); ({ const Value t113009[] = {Value(function(w8006, "", 1, {}, 2))}; invoke(t113008, NM(8), SITE(76250), t113009, uint32_t(1)); }); });
}
// foldtable 35450
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value K_51651 = c[0]; Value a2_51652 = c[1]; Value x_51653 = c[2]; Value y_51654 = c[3]; Value m3_51655 = c[4]; Value t_51656 = c[5]; Value line8_51657 = c[6]; 
Value P14_51658 = ({ const Value t113706[] = {K_51651, a2_51652, x_51653, y_51654, m3_51655, line8_51657}; call(G.pen2_1045, undefined, t113706, uint32_t(6)); });
(void)({ const Value t113707 = P14_51658; ({ const Value t113708[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t113709[] = {TX(6336)}; call(t_51656, undefined, t113709, uint32_t(1)); })}; invoke(t113707, NM(212), SITE(76787), t113708, uint32_t(5)); }); });
(void)({ const Value t113710 = P14_51658; ({ const Value t113711[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t113712[] = {TX(383)}; call(t_51656, undefined, t113712, uint32_t(1)); })}; invoke(t113710, NM(204), SITE(76788), t113711, uint32_t(2)); }); });
(void)({ const Value t113713 = P14_51658; ({ const Value t113714[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t113715[] = {TX(383)}; call(t_51656, undefined, t113715, uint32_t(1)); })}; invoke(t113713, NM(204), SITE(76789), t113714, uint32_t(2)); }); });
for (Walk t113716(listed({listed({Value((-0.3)), TX(6334), Value(0.07)}), listed({Value((-0.08)), TX(419), Value(0.12)}), listed({Value(0.16), TX(70), Value(0.16)})})); t113716.next();) { const Value t113717 = listOf(t113716.now()); Value u_51659 = element(t113717, 0.0); Value q2_51660 = element(t113717, 1.0); Value h4_51661 = element(t113717, 2.0);
(void)({ const Value t113718 = P14_51658; ({ const Value t113719[] = {u_51659, Value(0.7), Value(0.11), h4_51661, ({ const Value t113720[] = {q2_51660}; call(t_51656, undefined, t113720, uint32_t(1)); })}; invoke(t113718, NM(212), SITE(76790), t113719, uint32_t(5)); }); });
}
return undefined;
}
// step 35788
Value w8141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52054 = c[0]; 
double dt_52055 = (({ Value t114263 = get(self, NM(105), SITE(77071)); equal(t114263, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t114262 = get(st4_52054, NM(105), SITE(77069)); (num(t114262) - num(get(self, NM(105), SITE(77070)))); })); bool jump_52056 = (((({ Value t114264 = get(self, NM(105), SITE(77072)); equal(t114264, ({ 0.0; undefined; })); }) || (dt_52055 < 0.0)) || (dt_52055 > 2.0)) || ({ double t114267 = std::fabs(({ double t114266 = ({ Value t114265 = get(st4_52054, NM(64), SITE(77073)); (num(t114265) - num(get(self, NM(64), SITE(77074)))); }); (t114266 - (num(get(st4_52054, NM(150), SITE(77075))) * dt_52055)); })); (t114267 > (60.0 + std::fabs(num(get(st4_52054, NM(150), SITE(77076)))))); }));
(void)({ const Value t114268 = get(st4_52054, NM(105), SITE(77077)); set(self, NM(105), t114268, SITE(77078)); t114268; });
(void)({ const Value t114269 = get(st4_52054, NM(64), SITE(77079)); set(self, NM(64), t114269, SITE(77080)); t114269; });
if (jump_52056) {
{
(void)({ const double t114270 = 0.0; set(get(self, NM(168), SITE(77081)), NM(7), Value(t114270), SITE(77082)); t114270; });
(void)({ const double t114272 = Jmod(std::fabs(({ double t114271 = (Jround(num(get(st4_52054, NM(64), SITE(77083)))) * 13.0); (t114271 + Jround(num(get(st4_52054, NM(105), SITE(77084))))); })), 1000000.0); set(self, NM(97), Value(t114272), SITE(77085)); t114272; });
(void)({ const double t114274 = (4.0 * num(({ const Value t114273 = self; invoke(t114273, NM(1250), SITE(77086), nullptr, uint32_t(0)); }))); set(self, NM(835), Value(t114274), SITE(77087)); t114274; });
if (less(({ const Value t114275 = self; invoke(t114275, NM(1250), SITE(77088), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t114276 = self; ({ const Value t114277[] = {st4_52054, Value(true)}; invoke(t114276, NM(2650), SITE(77089), t114277, uint32_t(2)); }); });
}
}
}
(void)({ const Value t114278 = self; const Value t114280 = get(t114278, NM(835), SITE(77090)); const double t114281 = (num(t114280) - num(({ const Value t114282[] = {Value(dt_52055), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t114282, uint32_t(3)); }))); set(t114278, NM(835), Value(t114281), SITE(77091)); t114281; });
if (less(get(self, NM(835), SITE(77092)), Value(0.0), 0)) {
{
(void)({ const Value t114285 = ({ const Value t114283[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t114284 = self; invoke(t114284, NM(1250), SITE(77093), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix_26, undefined, t114283, uint32_t(3)); }); set(self, NM(835), t114285, SITE(77094)); t114285; });
(void)({ const Value t114286 = self; ({ const Value t114287[] = {st4_52054, Value(false)}; invoke(t114286, NM(2650), SITE(77095), t114287, uint32_t(2)); }); });
}
}
{ double i_52057 = (num(lengthOf(get(self, NM(168), SITE(77096)), SITE(77097))) - 1.0);
for (; (i_52057 >= 0.0); (i_52057 = (i_52057 - 1.0))) {
{
Value g_52058 = ({ Value t114289 = get(self, NM(168), SITE(77098)); element(t114289, i_52057); });
(void)({ const Value t114290 = g_52058; const Value t114292 = get(t114290, NM(104), SITE(77099)); const Value t114293 = add(t114292, ({ const Value t114294[] = {Value(dt_52055), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t114294, uint32_t(3)); })); set(t114290, NM(104), t114293, SITE(77100)); t114293; });
double blow3_52059 = (equal(get(get(g_52058, NM(968), SITE(77102)), NM(969), SITE(77103)), TX(6353)) ? 0.0 : ((-num(({ const Value t114295 = get(st4_52054, NM(245), SITE(77101)); truthy(t114295) ? t114295 : Value(0.0); }))) / 0.72));
if (less(get(g_52058, NM(104), SITE(77104)), Value(150.0), 1)) {
(void)({ const Value t114296 = g_52058; const Value t114298 = get(t114296, NM(150), SITE(77105)); const double t114299 = (num(t114298) * (1.0 + (0.02 * num(({ const Value t114300[] = {Value(dt_52055), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t114300, uint32_t(3)); }))))); set(t114296, NM(150), Value(t114299), SITE(77106)); t114299; });
}
if (truthy(get(get(g_52058, NM(968), SITE(77107)), NM(971), SITE(77108)))) {
{
double c2_52061 = ((({ Value t114301 = get(g_52058, NM(104), SITE(77109)); less(t114301, get(g_52058, NM(410), SITE(77110)), 1); }) && ({ Value t114302 = get(g_52058, NM(104), SITE(77111)); less(t114302, get(g_52058, NM(904), SITE(77112)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t114303 = g_52058; const Value t114305 = get(t114303, NM(110), SITE(77113)); const Value t114306 = add(t114305, ({ const Value t114307[] = {Value((c2_52061 - num(get(g_52058, NM(110), SITE(77114))))), Value(((-dt_52055) * 0.5)), Value((dt_52055 * 0.5))}; call(G.clamp_25, undefined, t114307, uint32_t(3)); })); set(t114303, NM(110), t114306, SITE(77115)); t114306; });
(void)({ const Value t114308 = g_52058; const Value t114310 = get(t114308, NM(90), SITE(77116)); const Value t114311 = add(t114310, Value(((({ double t114313 = ({ Value t114312 = get(g_52058, NM(150), SITE(77117)); (num(t114312) * num(get(g_52058, NM(96), SITE(77118)))); }); (t114313 * (1.0 - num(get(g_52058, NM(110), SITE(77119))))); }) + blow3_52059) * dt_52055))); set(t114308, NM(90), t114311, SITE(77120)); t114311; });
(void)({ const Value t114314 = g_52058; const Value t114316 = get(t114314, NM(75), SITE(77121)); const Value t114317 = add(t114316, Value(({ double t114320 = ({ double t114319 = ({ double t114318 = (num(get(g_52058, NM(110), SITE(77122))) * dt_52055); (t114318 * num(get(g_52058, NM(150), SITE(77123)))); }); (t114319 / num(get(g_52058, NM(69), SITE(77124)))); }); (t114320 * num(get(g_52058, NM(510), SITE(77125)))); }))); set(t114314, NM(75), t114317, SITE(77126)); t114317; });
}
} else {
(void)({ const Value t114321 = g_52058; const Value t114323 = get(t114321, NM(90), SITE(77127)); const Value t114324 = add(t114323, Value((({ double t114328 = (({ Value t114325 = get(g_52058, NM(150), SITE(77128)); (num(t114325) * num(get(g_52058, NM(96), SITE(77129)))); }) + blow3_52059); (t114328 + (truthy(get(get(g_52058, NM(968), SITE(77134)), NM(341), SITE(77135))) ? (4.0 * std::sin(num(({ double t114327 = ({ Value t114326 = get(g_52058, NM(104), SITE(77130)); (num(t114326) * num(get(get(g_52058, NM(968), SITE(77131)), NM(341), SITE(77132)))); }); add(Value(t114327), get(g_52058, NM(2396), SITE(77133))); })))) : 0.0)); }) * dt_52055))); set(t114321, NM(90), t114324, SITE(77136)); t114324; });
}
double x_52060 = ({ double t114330 = ({ Value t114329 = get(g_52058, NM(90), SITE(77137)); (num(t114329) - num(get(st4_52054, NM(64), SITE(77138)))); }); (t114330 / num(get(g_52058, NM(88), SITE(77139)))); });
(void)({ const Value t114331 = g_52058; const Value t114333 = get(t114331, NM(186), SITE(77140)); const Value t114334 = add(t114333, Value((num(get(g_52058, NM(626), SITE(77141))) * dt_52055))); set(t114331, NM(186), t114334, SITE(77142)); t114334; });
if (less(get(g_52058, NM(626), SITE(77143)), Value(0.4), 1)) {
(void)({ const Value t114335 = g_52058; const Value t114337 = get(t114335, NM(626), SITE(77144)); const double t114338 = (num(t114337) - (dt_52055 * 0.25)); set(t114335, NM(626), Value(t114338), SITE(77145)); t114338; });
}
if ((less(Value(x_52060), add(({ Value t114340 = get(st4_52054, NM(272), SITE(77146)); add(t114340, Value(({ Value t114339 = get(g_52058, NM(716), SITE(77147)); (num(t114339) / num(get(g_52058, NM(88), SITE(77148)))); }))); }), Value(1.2)), 1) || (x_52060 < (({ double t114342 = (-num(get(st4_52054, NM(37), SITE(77149)))); (t114342 - ({ Value t114341 = get(g_52058, NM(716), SITE(77150)); (num(t114341) / num(get(g_52058, NM(88), SITE(77151)))); })); }) - 1.2)))) {
(void)({ const Value t114343 = get(self, NM(168), SITE(77152)); ({ const Value t114344[] = {Value(i_52057), Value(1.0)}; invoke(t114343, NM(292), SITE(77153), t114344, uint32_t(2)); }); });
}
}
} }
return self;
}
// a2 36886
Value f8166(Value v_52203, double s2_52204, Value f3_52198, Value n3_52200) { if (missing(s2_52204)) s2_52204 = 1.0; 
return ({ const Value t114913[] = {listed({Value(((num(element(v_52203, 0.0)) * num(n3_52200)) * s2_52204)), Value(((num(element(v_52203, 1.0)) * num(n3_52200)) * s2_52204)), Value(((num(element(v_52203, 2.0)) * num(n3_52200)) * s2_52204))})}; call(f3_52198, undefined, t114913, uint32_t(1)); });
}
// draw 38508
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value x_52455 = c[0]; Value w_52456 = c[1]; Value h4_52457 = c[2]; Value r_52458 = c[3]; 
(void)({ const Value t115392 = TX(6381); set(x_52455, NM(49), t115392, SITE(78000)); t115392; });
(void)({ const Value t115393 = x_52455; ({ const Value t115394[] = {Value(0.0), Value(0.0), w_52456, h4_52457}; invoke(t115393, NM(243), SITE(78001), t115394, uint32_t(4)); }); });
(void)({ const Value t115395[] = {x_52455, w_52456, h4_52457, r_52458, listed({TX(6382), TX(6383), TX(6384), TX(6385)}), Value(26.0), Value(0.35)}; call(G.cloudy_1118, undefined, t115395, uint32_t(7)); });
{ double i_52459 = 0.0;
for (; (i_52459 < 150.0); (i_52459 = (i_52459 + 1.0))) {
{
Value t_52460 = call(r_52458, undefined, nullptr, uint32_t(0)); double X_52461 = (num(w_52456) * num(t_52460)); double Y_52462 = ({ double t115399 = (num(h4_52457) * (0.62 - (0.3 * num(t_52460)))); (t115399 + ({ double t115398 = ({ double t115397 = (num(h4_52457) * 0.3); (t115397 * (num(call(r_52458, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t115398 * num(call(r_52458, undefined, nullptr, uint32_t(0)))); })); }); double R3_52463 = (num(h4_52457) * (0.05 + (0.16 * num(call(r_52458, undefined, nullptr, uint32_t(0)))))); Value g_52464 = ({ const Value t115400 = x_52455; ({ const Value t115401[] = {Value(X_52461), Value(Y_52462), Value(0.0), Value(X_52461), Value(Y_52462), Value(R3_52463)}; invoke(t115400, NM(244), SITE(78002), t115401, uint32_t(6)); }); });
(void)({ const Value t115402 = g_52464; ({ const Value t115403[] = {Value(0.0), TX(6386)}; invoke(t115402, NM(234), SITE(78003), t115403, uint32_t(2)); }); });
(void)({ const Value t115404 = g_52464; ({ const Value t115405[] = {Value(1.0), TX(6387)}; invoke(t115404, NM(234), SITE(78004), t115405, uint32_t(2)); }); });
(void)({ const Value t115406 = g_52464; set(x_52455, NM(49), t115406, SITE(78005)); t115406; });
(void)({ const Value t115407 = x_52455; ({ const Value t115408[] = {Value((X_52461 - R3_52463)), Value((Y_52462 - R3_52463)), Value((2.0 * R3_52463)), Value((2.0 * R3_52463))}; invoke(t115407, NM(243), SITE(78006), t115408, uint32_t(4)); }); });
}
} }
{ double i_52465 = 0.0;
for (; (i_52465 < 520.0); (i_52465 = (i_52465 + 1.0))) {
{
(void)({ const double t115410 = (0.3 + (0.7 * num(call(r_52458, undefined, nullptr, uint32_t(0))))); set(x_52455, NM(163), Value(t115410), SITE(78007)); t115410; });
(void)({ const Value t115412 = ({ Value t115411 = listed({TX(259), TX(6388), TX(6389)}); element(t115411, Jmod(i_52465, 3.0)); }); set(x_52455, NM(49), t115412, SITE(78008)); t115412; });
double s2_52466 = ((Jpow(num(call(r_52458, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t115413 = x_52455; invoke(t115413, NM(141), SITE(78009), nullptr, uint32_t(0)); });
(void)({ const Value t115414 = x_52455; ({ const Value t115415[] = {Value((num(call(r_52458, undefined, nullptr, uint32_t(0))) * num(w_52456))), Value((num(call(r_52458, undefined, nullptr, uint32_t(0))) * num(h4_52457))), Value(s2_52466), Value(0.0), Value(7.0)}; invoke(t115414, NM(158), SITE(78010), t115415, uint32_t(5)); }); });
(void)({ const Value t115416 = x_52455; invoke(t115416, NM(143), SITE(78011), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t115417 = 1.0; set(x_52455, NM(163), Value(t115417), SITE(78012)); t115417; });
return undefined;
}
// idOf 38687
Value w8243(const Call& c) { (void)c;     Value name_52577 = c[0]; 
double h4_52578 = 7.0;
for (Walk t115624(Value(toStr(name_52577))); t115624.next();) { Value c2_52579 = t115624.now();
(void)(h4_52578 = Jmod(num(({ double t115627 = (h4_52578 * 31.0); add(Value(t115627), ({ const Value t115625 = c2_52579; ({ const Value t115626[] = {Value(0.0)}; invoke(t115625, NM(132), SITE(78113), t115626, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_52578);
}
// round4 38918
Value w8256(const Call& c) { (void)c;     Value g_52617 = c[0]; Value M7_52618 = c[1]; Value tone3_52619 = c[2]; 
for (Walk t115731(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t115731.next();) { const Value t115732 = listOf(t115731.now()); Value t_52620 = element(t115732, 0.0); Value n3_52621 = element(t115732, 1.0);
(void)({ const Value t115733 = g_52617; ({ const Value t115734[] = {t_52620, ({ const Value t115735[] = {element(M7_52618, n3_52621)}; call(tone3_52619, undefined, t115735, uint32_t(1)); })}; invoke(t115733, NM(234), SITE(78162), t115734, uint32_t(2)); }); });
}
return g_52617;
}
// make3 41467
Value w8261(const Call& c) { (void)c;     Value s2_52650 = c[0]; Value ax2_52651 = c[1]; Value voids_52652 = c[2]; 
if (!truthy(s2_52650)) {
return null;
}
Value p_52653 = construct(global(NM(348), SITE(78193)), nullptr, uint32_t(0));
for (Walk t115805((truthy(({ const Value t115806 = global(NM(136), SITE(78194)); ({ const Value t115807[] = {s2_52650}; invoke(t115806, NM(1445), SITE(78195), t115807, uint32_t(1)); }); })) ? s2_52650 : listed({s2_52650}))); t115805.next();) { Value q2_52654 = t115805.now();
(void)f1524(p_52653, q2_52654, ax2_52651, voids_52652);
}
return p_52653;
}
// function 41922
Value w8294(const Call& c) { (void)c;     Value a2_52755 = c[0]; Value b2_52756 = c[1]; 
return add(a2_52755, element(b2_52756, 0.0));
}
// boxjack 43235
Value w8328(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1363;
}
// mouse 43265
Value w8358(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1387;
}
// function 43745
Value w8472(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_53217 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_53218 = ({ const Value t116926 = ({ const Value t116924 = ({ const Value t116922 = ({ const Value t116920 = self; ({ const Value t116921[] = {j_53217->v}; invoke(t116920, NM(992), SITE(78705), t116921, uint32_t(1)); }); }); ({ const Value t116923[] = {Value(function(w8473, "", 1, {}, 2))}; invoke(t116922, NM(4), SITE(78706), t116923, uint32_t(1)); }); }); ({ const Value t116925[] = {Value(function(w8474, "", 1, {}, 2))}; invoke(t116924, NM(41), SITE(78707), t116925, uint32_t(1)); }); }); ({ const Value t116927[] = {Value(function(w8475, "", 2, {}, 2))}; invoke(t116926, NM(21), SITE(78708), t116927, uint32_t(1)); }); }); Value keep4_53219 = Value(array());
for (Walk t116928(l_53218); t116928.next();) { Value s3_53224 = t116928.now();
if ((!truthy(lengthOf(keep4_53219, SITE(78709))) || ((num(s3_53224) - num(({ const Value t116929 = keep4_53219; ({ const Value t116930[] = {Value((-1.0))}; invoke(t116929, NM(6), SITE(78710), t116930, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t116931 = keep4_53219; ({ const Value t116932[] = {s3_53224}; invoke(t116931, NM(5), SITE(78711), t116932, uint32_t(1)); }); });
}
}
return keep4_53219;
}
// function 44904
Value w8550(const Call& c) { (void)c;     const Value t117732 = listOf(c[0]); Value z_53859 = element(t117732, 0.0); Value gap3_53860 = element(t117732, 1.0); Value far6_53861 = element(t117732, 2.0); Value i_53862 = c[1]; 
return made(SHAPE(1445), {TX(1582), z_53859, gap3_53860, (truthy(far6_53861) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far6_53861) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far6_53861) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_53862});
}
// held 46806
Value w8665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54434 = c[0]; Value x_54435 = c[1]; Value y_54436 = c[2]; Value m3_54437 = c[3]; Value o_54438 = c[4]; 
const Value t119994 = K_54434; needObject(t119994); Value c2_54439 = get(t119994, NM(110), SITE(80797)); Value here3_54440 = get(t119994, NM(102), SITE(80798)); Value time_54441 = get(t119994, NM(105), SITE(80799)); Value d_54442 = ({ const Value t119995 = get(o_54438, NM(96), SITE(80800)); truthy(t119995) ? t119995 : Value(1.0); }); Value k_54443 = ({ const Value t119996 = get(o_54438, NM(117), SITE(80801)); truthy(t119996) ? t119996 : Value(1.0); });
if (truthy(get(o_54438, NM(130), SITE(80802)))) {
{
Value w_54444 = ({ const Value t119997[] = {Value(((-num(get(here3_54440, NM(245), SITE(80803)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp_25, undefined, t119997, uint32_t(3)); }); double sh3_54445 = (equal(get(o_54438, NM(130), SITE(80804)), Value(2.0)) ? (0.12 * std::sin(({ double t119998 = (num(time_54441) * 17.0); (t119998 + (num(x_54435) * 0.01)); }))) : 0.0);
(void)({ const Value t119999 = c2_54439; invoke(t119999, NM(54), SITE(80805), nullptr, uint32_t(0)); });
(void)({ const Value t120000 = c2_54439; ({ const Value t120001[] = {add(x_54435, Value((((num(d_54442) * 0.2) * num(m3_54437)) * num(k_54443)))), Value((num(y_54436) - (((equal(get(o_54438, NM(95), SITE(80806)), TX(856)) ? 0.98 : 1.32) * num(m3_54437)) * num(k_54443))))}; invoke(t120000, NM(165), SITE(80807), t120001, uint32_t(2)); }); });
(void)({ const Value t120002 = c2_54439; ({ const Value t120003[] = {Value((((-num(w_54444)) * 0.6) + sh3_54445))}; invoke(t120002, NM(531), SITE(80808), t120003, uint32_t(1)); }); });
(void)({ const Value t120004 = c2_54439; ({ const Value t120005[] = {Value(({ double t120008 = (num(m3_54437) * num(k_54443)); (t120008 * num(({ const Value t120006[] = {Value(0.12), Value(1.0), ({ const Value t120007 = get(o_54438, NM(350), SITE(80809)); !t120007.none() ? t120007 : Value(1.0); })}; call(G.mix_26, undefined, t120006, uint32_t(3)); }))); })), Value(((-num(m3_54437)) * num(k_54443)))}; invoke(t120004, NM(137), SITE(80810), t120005, uint32_t(2)); }); });
(void)({ const Value t120009 = c2_54439; const Value t120011 = get(t120009, NM(163), SITE(80811)); const double t120012 = (num(t120011) * num(({ const Value t120013[] = {({ const Value t120014 = get(o_54438, NM(350), SITE(80812)); !t120014.none() ? t120014 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t120013, uint32_t(3)); }))); set(t120009, NM(163), Value(t120012), SITE(80813)); t120012; });
(void)({ const Value t120016 = ({ const Value t120015 = TX(72); set(c2_54439, NM(139), t120015, SITE(80814)); t120015; }); set(c2_54439, NM(138), t120016, SITE(80815)); t120016; });
(void)({ const double t120017 = (1.0 / num(m3_54437)); set(c2_54439, NM(144), Value(t120017), SITE(80816)); t120017; });
(void)({ const Value t120018 = get(K_54434, NM(205), SITE(80817)); set(c2_54439, NM(140), t120018, SITE(80818)); t120018; });
Value col_54446 = ({ const Value t120019 = K_54434; ({ const Value t120020[] = {({ const Value t120021 = K_54434; ({ const Value t120022[] = {({ const Value t120023 = get(K_54434, NM(154), SITE(80819)); ({ const Value t120024[] = {({ const Value t120025 = K_54434; ({ const Value t120026[] = {get(o_54438, NM(2747), SITE(80820))}; invoke(t120025, NM(1452), SITE(80821), t120026, uint32_t(1)); }); })}; invoke(t120023, NM(237), SITE(80822), t120024, uint32_t(1)); }); }), get(get(K_54434, NM(154), SITE(80823)), NM(63), SITE(80824)), Value((0.3 * num(get(get(K_54434, NM(154), SITE(80825)), NM(189), SITE(80826)))))}; invoke(t120021, NM(199), SITE(80827), t120022, uint32_t(3)); }); })}; invoke(t120019, NM(198), SITE(80828), t120020, uint32_t(1)); }); });
(void)({ const Value t120027 = c2_54439; invoke(t120027, NM(141), SITE(80829), nullptr, uint32_t(0)); });
(void)({ const Value t120028 = c2_54439; ({ const Value t120029[] = {Value(0.0), Value((-0.12))}; invoke(t120028, NM(148), SITE(80830), t120029, uint32_t(2)); }); });
(void)({ const Value t120030 = c2_54439; ({ const Value t120031[] = {Value(0.0), Value(0.85)}; invoke(t120030, NM(147), SITE(80831), t120031, uint32_t(2)); }); });
(void)({ const Value t120032 = c2_54439; invoke(t120032, NM(145), SITE(80832), nullptr, uint32_t(0)); });
if (equal(get(o_54438, NM(130), SITE(80833)), Value(2.0))) {
{
(void)({ const Value t120033 = c2_54439; ({ const Value t120034[] = {Value(0.0), Value(0.85)}; invoke(t120033, NM(165), SITE(80834), t120034, uint32_t(2)); }); });
(void)({ const Value t120035 = self; ({ const Value t120036[] = {c2_54439, col_54446, Value(0.0)}; invoke(t120035, NM(445), SITE(80835), t120036, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t120037 = c2_54439; ({ const Value t120038[] = {Value(0.0), Value(0.62)}; invoke(t120037, NM(165), SITE(80836), t120038, uint32_t(2)); }); });
(void)({ const Value t120039[] = {c2_54439, Value(0.56), Value(0.28)}; call(G.awning_1314, undefined, t120039, uint32_t(3)); });
(void)({ const Value t120040 = col_54446; set(c2_54439, NM(49), t120040, SITE(80837)); t120040; });
(void)({ const Value t120041 = c2_54439; invoke(t120041, NM(143), SITE(80838), nullptr, uint32_t(0)); });
(void)({ const Value t120042 = c2_54439; invoke(t120042, NM(145), SITE(80839), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t120043 = c2_54439; invoke(t120043, NM(61), SITE(80840), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_54440, NM(84), SITE(80841)), Value(3.0), 0)) {
(void)({ const Value t120044 = self; ({ const Value t120045[] = {K_54434, add(x_54435, Value((((num(d_54442) * 0.22) * num(m3_54437)) * num(k_54443)))), Value((num(y_54436) - ((1.55 * num(m3_54437)) * num(k_54443)))), m3_54437, d_54442, Value((num(x_54435) * 0.13))}; invoke(t120044, NM(2748), SITE(80842), t120045, uint32_t(6)); }); });
}
return undefined;
}
// begin 47180
Value w8700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_54656 = c[0]; Value L2_54657 = c[1]; Value time_54658 = c[2]; Value s2_54659 = c[3]; 
Value dt_54660 = (equal(get(self, NM(105), SITE(81250)), null) ? Value(0.0) : ({ const Value t120524[] = {Value((num(time_54658) - num(get(self, NM(105), SITE(81249))))), Value(0.0), Value(0.2)}; call(G.clamp_25, undefined, t120524, uint32_t(3)); }));
if ((less(dt_54660, Value(0.0), 1) && less(dt_54660, Value(0.2), 0))) {
{
(void)({ const Value t120528 = ({ Value t120527 = ({ const Value t120525 = get(self, NM(937), SITE(81251)); !t120525.none() ? t120525 : Value((1.0 / 60.0)); }); add(t120527, Value(((num(dt_54660) - num(({ const Value t120526 = get(self, NM(937), SITE(81252)); !t120526.none() ? t120526 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(937), t120528, SITE(81253)); t120528; });
(void)({ const Value t120531 = ({ const Value t120529[] = {({ Value t120530 = get(self, NM(875), SITE(81254)); add(t120530, Value(((less(get(self, NM(937), SITE(81255)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_54660)))); }), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t120529, uint32_t(3)); }); set(self, NM(875), t120531, SITE(81256)); t120531; });
}
}
(void)({ const Value t120532 = dt_54660; set(self, NM(2309), t120532, SITE(81257)); t120532; });
(void)({ const Value t120533 = time_54658; set(self, NM(105), t120533, SITE(81258)); t120533; });
(void)({ const Value t120534 = s2_54659; set(self, NM(64), t120534, SITE(81259)); t120534; });
(void)({ const Value t120535 = here3_54656; set(self, NM(102), t120535, SITE(81260)); t120535; });
(void)({ const Value t120536 = L2_54657; set(self, NM(154), t120536, SITE(81261)); t120536; });
(void)({ const Value t120537 = self; const Value t120539 = get(t120537, NM(1173), SITE(81262)); const Value t120540 = add(t120539, Value((num(get(here3_54656, NM(245), SITE(81263))) * num(dt_54660)))); set(t120537, NM(1173), t120540, SITE(81264)); t120540; });
(void)({ const Value t120541 = self; const Value t120543 = get(t120541, NM(1856), SITE(81265)); const Value t120544 = add(t120543, Value((num(dt_54660) * (less(get(here3_54656, NM(868), SITE(81268)), Value(0.5), 1) ? (1.3 + ({ double t120545 = (1.1 * num(get(here3_54656, NM(868), SITE(81266)))); (t120545 * num(get(here3_54656, NM(1162), SITE(81267)))); })) : 8.5)))); set(t120541, NM(1856), t120544, SITE(81269)); t120544; });
Value day17_54661 = get(L2_54657, NM(231), SITE(81270)); double r_54662 = ({ Value t120546 = get(here3_54656, NM(83), SITE(81271)); (num(t120546) * (1.0 - num(get(here3_54656, NM(868), SITE(81272))))); }); double sn_54663 = ({ Value t120547 = get(here3_54656, NM(83), SITE(81273)); (num(t120547) * num(get(here3_54656, NM(868), SITE(81274)))); });
Value heavy_54664 = ({ const Value t120548[] = {here3_54656}; call(G.heavyOf_1325, undefined, t120548, uint32_t(1)); }); Value sand3_54665 = get(here3_54656, NM(175), SITE(81275)); Value fog_54666 = ({ const Value t120549[] = {get(here3_54656, NM(1128), SITE(81276)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t120549, uint32_t(3)); });
(void)({ const Value t120550 = heavy_54664; set(self, NM(567), t120550, SITE(81277)); t120550; });
(void)({ const Value t120551 = fog_54666; set(self, NM(815), t120551, SITE(81278)); t120551; });
(void)({ day17_54661; undefined; });
(void)({ r_54662; undefined; });
(void)({ sand3_54665; undefined; });
(void)({ const Value t120552 = get(here3_54656, NM(645), SITE(81279)); set(self, NM(2754), t120552, SITE(81280)); t120552; });
(void)({ const double t120556 = ({ double t120555 = Jpow(num(({ const Value t120553[] = {Value((({ double t120554 = std::fabs(num(get(here3_54656, NM(245), SITE(81281)))); Jmax(t120554, (0.5 * num(get(here3_54656, NM(293), SITE(81282))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp_25, undefined, t120553, uint32_t(3)); })), 1.3); (t120555 * (less(get(here3_54656, NM(245), SITE(81283)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2170), Value(t120556), SITE(81284)); t120556; });
(void)({ const double t120557 = sn_54663; set(self, NM(2755), Value(t120557), SITE(81285)); t120557; });
(void)({ const Value t120559 = ({ const Value t120558 = get(here3_54656, NM(1150), SITE(81286)); truthy(t120558) ? t120558 : Value(0.0); }); set(self, NM(1150), t120559, SITE(81287)); t120559; });
{
Value q2_54667 = get(get(get(get(self, NM(30), SITE(81288)), NM(389), SITE(81289)), NM(342), SITE(81290)), NM(220), SITE(81291));
(void)({ const double t120561 = (1.0 + (num(({ const Value t120560[] = {q2_54667, Value(2.0), Value(22.0)}; call(G.ease_28, undefined, t120560, uint32_t(3)); })) * 0.9)); set(self, NM(1395), Value(t120561), SITE(81292)); t120561; });
(void)({ const double t120563 = (1.1 * num(({ const Value t120562[] = {q2_54667, Value(2.0), Value(24.0)}; call(G.ease_28, undefined, t120562, uint32_t(3)); }))); set(self, NM(360), Value(t120563), SITE(81293)); t120563; });
}
(void)({ const Value t120564 = get(self, NM(1022), SITE(81294)); ({ const Value t120565[] = {dt_54660, here3_54656}; invoke(t120564, NM(2306), SITE(81295), t120565, uint32_t(2)); }); });
(void)({ const bool t120566 = true; set(self, NM(1254), Value(t120566), SITE(81296)); t120566; });
return undefined;
}
// function 47309
Value w8712(const Call& c) { (void)c;     Value p_54751 = c[0]; 
return ({ const Value t120733 = ({ const Value t120731 = p_54751; ({ const Value t120732[] = {TX(25)}; invoke(t120731, NM(45), SITE(81469), t120732, uint32_t(1)); }); }); ({ const Value t120734[] = {Value(function(w8713, "", 1, {}, 2))}; invoke(t120733, NM(41), SITE(81470), t120734, uint32_t(1)); }); });
}
// mix5 47998
Value w8759(const Call& c) { (void)c;     Value a2_55498 = c[0]; Value b_55499 = c[1]; Value u_55500 = c[2]; 
return add(a2_55498, Value(((num(b_55499) - num(a2_55498)) * num(u_55500))));
}
// compressor 48490
Value w8809(const Call& c) { (void)c;     Value p_55710 = c[0]; Value t122408 = c[1]; if (t122408.undef()) t122408 = Value(object()); Value s2_55711 = t122408; 
double j_55712 = (truthy(get(s2_55711, NM(81), SITE(82768))) ? (std::sin((num(get(s2_55711, NM(104), SITE(82767))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t122409 = p_55710; ({ const Value t122410[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t122409, NM(289), SITE(82769), t122410, uint32_t(3)); }); });
(void)({ const Value t122411 = p_55710; ({ const Value t122412[] = {Value(0.86), Value(0.09), Value(0.085), TX(204)}; invoke(t122411, NM(94), SITE(82770), t122412, uint32_t(4)); }); });
(void)({ const Value t122413 = p_55710; ({ const Value t122414[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5232)}; invoke(t122413, NM(108), SITE(82771), t122414, uint32_t(5)); }); });
(void)({ const Value t122415 = p_55710; ({ const Value t122416[] = {Value(0.0), Value(j_55712), Value(function(w8810, "", 1, {s2_55711}, 2))}; invoke(t122415, NM(410), SITE(82772), t122416, uint32_t(3)); }); });
return undefined;
}
// halfOf2 51021
Value w8993(const Call& c) { (void)c;     Value sky2_56393 = c[0]; 
return Value((-std::sin(num(get(get(sky2_56393, NM(230), SITE(83683)), NM(1602), SITE(83684))))));
}
// casa 56046
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_56898 = c[0]; Value a2_56899 = c[1]; Value b_56900 = c[2]; Value w_56901 = c[3]; Value f3_56902 = c[4]; Value s2_56903 = c[5]; Value t124998 = c[6]; if (t124998.undef()) t124998 = Value(object()); Value o_56904 = t124998; 
double h4_56905 = ((num(f3_56902) * 3.0) + 0.8); Value q2_56906 = ({ Value t125000 = G.SKIN4_1604; element(t125000, double(i32((num(({ const Value t124999[] = {s2_56903, Value(1.0)}; call(G.hash_29, undefined, t124999, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t125001 = P14_56898; ({ const Value t125002[] = {a2_56899, b_56900, w_56901, Value(h4_56905), q2_56906}; invoke(t125001, NM(212), SITE(84357), t125002, uint32_t(5)); }); });
(void)({ const Value t125003 = P14_56898; ({ const Value t125004[] = {listed({listed({Value((num(a2_56899) - 0.6)), Value((num(add(b_56900, Value(h4_56905))) - 0.1))}), listed({add(a2_56899, Value(1.6)), add(add(b_56900, Value(h4_56905)), Value(1.7))}), listed({Value((num(add(a2_56899, w_56901)) - 1.6)), add(add(b_56900, Value(h4_56905)), Value(1.7))}), listed({add(add(a2_56899, w_56901), Value(0.6)), Value((num(add(b_56900, Value(h4_56905))) - 0.1))})}), ({ const Value t125005 = P14_56898; ({ const Value t125006[] = {G.TERRA_1605}; invoke(t125005, NM(217), SITE(84358), t125006, uint32_t(1)); }); })}; invoke(t125003, NM(211), SITE(84359), t125004, uint32_t(2)); }); });
double n3_56907 = Jmax(2.0, Jround((num(w_56901) / 3.0))); double d_56908 = (num(w_56901) / n3_56907);
if (less(get(P14_56898, NM(200), SITE(84360)), Value(1.6), 1)) {
{
Value sh3_56909 = ({ Value t125008 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t125008, double(i32((num(({ const Value t125007[] = {s2_56903, Value(2.0)}; call(G.hash_29, undefined, t125007, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_56910 = 0.0;
for (; (e_56910 < n3_56907); (e_56910 = (e_56910 + 1.0))) {
{ double g_56911 = 0.0;
for (; less(Value(g_56911), f3_56902, 0); (g_56911 = (g_56911 + 1.0))) {
(void)({ const Value t125011 = P14_56898; ({ const Value t125012[] = {Value((num(add(a2_56899, Value((d_56908 * (e_56910 + 0.5))))) - 1.0)), add(add(b_56900, Value((g_56911 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_56909, Value(false)}; invoke(t125011, NM(212), SITE(84361), t125012, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t125013 = P14_56898; ({ const Value t125014[] = {Value((num(add(a2_56899, Value((d_56908 * 0.5)))) - 0.5)), add(b_56900, Value(1.0)), Value(n3_56907), f3_56902, Value(d_56908), Value(3.0), Value(1.0), Value(1.6), s2_56903}; invoke(t125013, NM(222), SITE(84362), t125014, uint32_t(9)); }); });
if (truthy(get(o_56904, NM(158), SITE(84363)))) {
{ double e_56912 = 0.0;
for (; (e_56912 < n3_56907); (e_56912 = (e_56912 + 1.0))) {
{
Value x_56913 = add(a2_56899, Value((d_56908 * (e_56912 + 0.5))));
(void)({ const Value t125016 = P14_56898; ({ const Value t125017[] = {listed({listed({Value((num(x_56913) - 0.9)), b_56900}), listed({Value((num(x_56913) - 0.9)), add(b_56900, Value(1.8))}), listed({x_56913, add(b_56900, Value(2.6))}), listed({add(x_56913, Value(0.9)), add(b_56900, Value(1.8))}), listed({add(x_56913, Value(0.9)), b_56900})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t125016, NM(211), SITE(84364), t125017, uint32_t(3)); }); });
}
} }
}
return Value(h4_56905);
}
// function 56082
Value w9085(const Call& c) { (void)c;     const Value t125097 = listOf(c[0]); Value x_56940 = element(t125097, 0.0); Value y_56941 = element(t125097, 1.0); 
return listed({x_56940, y_56941});
}
// glacier 57261
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value X_57672 = c[0]; Value z_57673 = c[1]; Value base9_57674 = c[2]; Value k_57675 = c[3]; Value sd_57676 = c[4]; 
double off3_57677 = Jmax(0.0, (num(z_57673) - 36.0)); Value R3_57678 = ({ const Value t127130[] = {sd_57676, add(Value(1430.0), k_57675), Value((num(X_57672) / ((num(z_57673) * 0.8) + 260.0)))}; call(G.noise_30, undefined, t127130, uint32_t(3)); }); Value q2_57679 = ({ const Value t127131[] = {sd_57676, add(Value(1440.0), k_57675), Value((num(X_57672) / ((num(z_57673) * 0.12) + 40.0)))}; call(G.noise_30, undefined, t127131, uint32_t(3)); });
if (less(z_57673, Value(620.0), 0)) {
return Value(({ Value t127134 = ({ Value t127132 = add(base9_57674, Value((off3_57677 * (0.02 + (0.05 * num(R3_57678)))))); add(t127132, Value(((1.0 + (off3_57677 * 0.012)) * num(q2_57679)))); }); (num(t127134) - (2.0 * num(({ const Value t127133[] = {Value(off3_57677), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t127133, uint32_t(3)); })))); }));
}
return ({ Value t127135 = add(base9_57674, Value((less(z_57673, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_57678))) : (96.0 + (84.0 * num(R3_57678)))))); add(t127135, Value((9.0 * num(q2_57679)))); });
}
// at14 57363
Value f9223(double X_57780, Value K_57719) { 
return ({ const Value t127343 = get(K_57719, NM(101), SITE(85773)); ({ const Value t127344[] = {Value(X_57780), Value(function(w9224, "", 1, {}, 2))}; invoke(t127343, NM(274), SITE(85774), t127344, uint32_t(2)); }); });
}
// firs 58333
Value w9326(const Call& c) { (void)c;     Value r_58201 = c[0]; Value d_58202 = c[1]; Value H6_58203 = c[2]; 
return (less(H6_58203, Value(1650.0), 1) ? (less(r_58201, Value(0.42), 0) ? listed({TX(1756), Value(9.0), Value(18.0)}) : (less(r_58201, Value(0.6), 0) ? listed({TX(92), Value(7.0), Value(14.0)}) : (less(r_58201, Value(0.8), 0) ? listed({TX(6871), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.6)})))) : (less(r_58201, Value(0.6), 0) ? listed({TX(92), Value(12.0), Value(26.0)}) : (less(r_58201, Value(0.8), 0) ? listed({TX(1756), Value(12.0), Value(24.0)}) : (less(r_58201, Value(0.87), 0) ? listed({TX(72), Value(8.0), Value(15.0)}) : (less(r_58201, Value(0.92), 0) ? listed({TX(79), Value(1.2), Value(3.0)}) : listed({TX(97), Value(0.8), Value(2.4)}))))));
}
// pad2 58892
Value f9379(double x_58404, double y_58405, double a2_58406, double r_58407, double deep4_58408, Value m3_58402, Value s2_58401) { Globals& G = *now_; 
Value l_58409 = Value(array()); double cx_58410 = (x_58404 + (std::sin(a2_58406) * r_58407)); double cy_58411 = (y_58405 + (std::cos(a2_58406) * r_58407));
{ double e_58412 = 0.0;
for (; (e_58412 < 8.0); (e_58412 = (e_58412 + 1.0))) {
{
double t_58413 = ({ double t128580 = (e_58412 / 8.0); (t128580 * G.TAU33_1722); });
(void)({ const Value t128581 = l_58409; ({ const Value t128582[] = {listed({Value(((cx_58410 + (((std::cos(t_58413) * r_58407) * 0.72) * std::cos(a2_58406))) + ((std::sin(t_58413) * r_58407) * std::sin(a2_58406)))), Value(Jmax(0.0, ((cy_58411 - (((std::cos(t_58413) * r_58407) * 0.72) * std::sin(a2_58406))) + ((std::sin(t_58413) * r_58407) * std::cos(a2_58406)))))})}; invoke(t128581, NM(5), SITE(86548), t128582, uint32_t(1)); }); });
}
} }
(void)({ const Value t128583 = m3_58402; ({ const Value t128584[] = {l_58409}; invoke(t128583, NM(5), SITE(86549), t128584, uint32_t(1)); }); });
if (truthy(deep4_58408)) {
{
for (Walk t128585(listed({Value((-1.0)), Value(1.0)})); t128585.next();) { Value d_58414 = t128585.now();
if (less(({ const Value t128586[] = {s2_58401, lengthOf(m3_58402, SITE(86550))}; call(G.hash_29, undefined, t128586, uint32_t(2)); }), Value(0.82), 0)) {
(void)f9379((x_58404 + ((std::sin(a2_58406) * r_58407) * 1.8)), (y_58405 + ((std::cos(a2_58406) * r_58407) * 1.8)), (a2_58406 + (num(d_58414) * (0.45 + (0.4 * num(({ const Value t128587[] = {s2_58401, lengthOf(m3_58402, SITE(86551)), Value(2.0)}; call(G.hash_29, undefined, t128587, uint32_t(3)); })))))), (r_58407 * 0.82), (deep4_58408 - 1.0), m3_58402, s2_58401);
}
}
}
}
return undefined;
}
// bikers 60118
Value w9479(const Call& c) { (void)c;     Value K_58983 = c[0]; Value q2_58984 = c[1]; Value T4_58985 = c[2]; 
double n3_58986 = (2.0 + double(i32((num(({ const Value t130443 = T4_58985; ({ const Value t130444[] = {Value(1.0)}; invoke(t130443, NM(108), SITE(87736), t130444, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_58987 = 0.0;
for (; (j_58987 < n3_58986); (j_58987 = (j_58987 + 1.0))) {
(void)({ const Value t130446 = K_58983; ({ const Value t130447[] = {made(SHAPE(430), {TX(1278), ({ Value t130448 = get(q2_58984, NM(64), SITE(87737)); add(t130448, Value((j_58987 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t130451 = listed({TX(7005), TX(7006), TX(6126), TX(7007)}); element(t130451, double(i32((num(({ const Value t130449 = T4_58985; ({ const Value t130450[] = {Value((10.0 + j_58987))}; invoke(t130449, NM(108), SITE(87738), t130450, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_58984, NM(88), SITE(87739)), get(get(K_58983, NM(101), SITE(87740)), NM(344), SITE(87741))}; invoke(t130446, NM(1454), SITE(87742), t130447, uint32_t(3)); }); });
} }
{ double j_58988 = 0.0;
for (; (j_58988 < Jmin(3.0, n3_58986)); (j_58988 = (j_58988 + 1.0))) {
(void)({ const Value t130453 = K_58983; ({ const Value t130454[] = {Value(({ double t130455 = (num(get(q2_58984, NM(64), SITE(87743))) - 1.4); (t130455 + (j_58988 * 2.9)); })), Value((num(get(q2_58984, NM(88), SITE(87744))) - 0.6)), ({ Obj* t130456 = object(7); copyInto(t130456, ({ const Value t130457 = K_58983; ({ const Value t130458[] = {({ Value t130459 = get(q2_58984, NM(92), SITE(87745)); add(t130459, Value(j_58988)); })}; invoke(t130457, NM(330), SITE(87746), t130458, uint32_t(1)); }); })); t130456->put(NM(112), TX(6147)); t130456->put(NM(113), TX(7008)); t130456->put(NM(114), (truthy(double(i32(j_58988) & i32(1.0))) ? TX(7009) : TX(6888))); t130456->put(NM(95), ({ Value t130460 = listed({TX(51), TX(49), TX(51)}); element(t130460, j_58988); })); t130456->put(NM(10), ((j_58988 == 2.0) ? TX(613) : ({ 0.0; undefined; }))); t130456->put(NM(96), Value((truthy(double(i32(j_58988) & i32(1.0))) ? (-1.0) : 1.0))); Value{t130456}; })}; invoke(t130453, NM(107), SITE(87747), t130454, uint32_t(3)); }); });
} }
return undefined;
}
// function 61373
Value w9584(const Call& c) { Globals& G = *now_; (void)c;     const Value t131382 = listOf(c[0]); Value k_59464 = element(t131382, 0.0); Value f3_59465 = element(t131382, 1.0); 
return listed({k_59464, (truthy(({ const Value t131385 = G.FLOAT2_1837; ({ const Value t131386[] = {k_59464}; invoke(t131385, NM(249), SITE(88293), t131386, uint32_t(1)); }); })) ? f3_59465 : ({ const Value t131383 = global(NM(2), SITE(88291)); ({ const Value t131384[] = {Value(function(w9585, "", 3, {f3_59465}, 2)), made(SHAPE(802), {f3_59465})}; invoke(t131383, NM(406), SITE(88292), t131384, uint32_t(2)); }); }))});
}
// ridge3 61906
Value w9614(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59515 = c[0]; Value k_59516 = c[1]; Value x_59517 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t131451[] = {sd_59515, k_59516, x_59517}; call(G.noise_30, undefined, t131451, uint32_t(3)); })))));
}
// broad 62332
Value w9634(const Call& c) { (void)c;     Value h4_59582 = c[0]; Value t131533 = c[1]; if (t131533.undef()) t131533 = Value(0.2); Value beam2_59583 = t131533; 
return Value(((less(h4_59582, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_59583), std::fabs(num(h4_59582)))));
}
// show3 65233
Value f9952(double k_61474, Value K_61455, Value c2_61459, Value x_61464, double r_61466, Value y_61465, Value i_61456, Value L2_61463, Value d_61462) { Globals& G = *now_; 
Value t_61475 = get(K_61455, NM(105), SITE(91404));
(void)({ const Value t136421 = f9953(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_61474), MISSING, K_61455, i_61456, L2_61463, d_61462); set(c2_61459, NM(49), t136421, SITE(91405)); t136421; });
(void)({ const Value t136422 = c2_61459; ({ const Value t136423[] = {Value((num(x_61464) - r_61466)), Value((num(y_61465) - r_61466)), Value((2.0 * r_61466)), Value((2.0 * r_61466))}; invoke(t136422, NM(243), SITE(91406), t136423, uint32_t(4)); }); });
if ((k_61474 == 0.0)) {
{ double e_61476 = 0.0;
for (; (e_61476 < 16.0); (e_61476 = (e_61476 + 1.0))) {
{
double lon_61477 = ({ double t136427 = ({ Value t136426 = ({ const Value t136425[] = {Value(e_61476), Value(1.0)}; call(G.hash_29, undefined, t136425, uint32_t(2)); }); (num(t136426) * G.TAU6_273); }); (t136427 + (num(t_61475) * 0.16)); }); double lat2_61478 = ((num(({ const Value t136428[] = {Value(e_61476), Value(2.0)}; call(G.hash_29, undefined, t136428, uint32_t(2)); })) - 0.5) * 2.0); double s2_61479 = std::sin(lon_61477); double z_61480 = std::cos(lon_61477);
if ((z_61480 < 0.0)) {
continue;
}
double w_61481 = (r_61466 * (0.16 + (0.24 * num(({ const Value t136429[] = {Value(e_61476), Value(3.0)}; call(G.hash_29, undefined, t136429, uint32_t(2)); })))));
(void)({ const Value t136430 = c2_61459; invoke(t136430, NM(141), SITE(91407), nullptr, uint32_t(0)); });
{ double q2_61482 = 0.0;
for (; (q2_61482 < 14.0); (q2_61482 = (q2_61482 + 1.0))) {
{
double a2_61483 = ({ double t136432 = (q2_61482 / 14.0); (t136432 * G.TAU6_273); }); double rr2_61484 = ({ double t136433 = (1.0 + (0.3 * std::sin(((a2_61483 * 3.0) + e_61476)))); (t136433 + (0.16 * std::sin(((a2_61483 * 5.0) + (e_61476 * 2.0))))); });
(void)({ const Value t136434 = c2_61459; ({ const Value t136435[] = {add(add(x_61464, Value(((r_61466 * s2_61479) * std::cos(lat2_61478)))), Value((((std::cos(a2_61483) * w_61481) * rr2_61484) * Jmax(0.1, z_61480)))), Value(((num(y_61465) - (r_61466 * std::sin(lat2_61478))) + (((std::sin(a2_61483) * w_61481) * 0.7) * rr2_61484)))}; invoke(t136434, NM(147), SITE(91408), t136435, uint32_t(2)); }); });
}
} }
(void)({ const Value t136436 = c2_61459; invoke(t136436, NM(146), SITE(91409), nullptr, uint32_t(0)); });
(void)({ const Value t136438 = f9953(((Jmod(e_61476, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t136437 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t136437, Jmod(e_61476, 3.0)); })), (0.5 + (0.5 * z_61480)), K_61455, i_61456, L2_61463, d_61462); set(c2_61459, NM(49), t136438, SITE(91410)); t136438; });
(void)({ const Value t136439 = c2_61459; invoke(t136439, NM(143), SITE(91411), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_61474 == 1.0)) {
{ double e_61485 = 0.0;
for (; (e_61485 < 26.0); (e_61485 = (e_61485 + 1.0))) {
{
double a2_61486 = ({ Value t136442 = ({ const Value t136441[] = {Value(e_61485), Value(5.0)}; call(G.hash_29, undefined, t136441, uint32_t(2)); }); (num(t136442) * G.TAU6_273); }); double q2_61487 = (std::sqrt(num(({ const Value t136443[] = {Value(e_61485), Value(6.0)}; call(G.hash_29, undefined, t136443, uint32_t(2)); }))) * 0.94); double w_61488 = (r_61466 * (0.04 + (0.13 * Jpow(num(({ const Value t136444[] = {Value(e_61485), Value(7.0)}; call(G.hash_29, undefined, t136444, uint32_t(2)); })), 2.0)))); double sq_61489 = std::sqrt((1.0 - ((q2_61487 * q2_61487) * 0.9)));
(void)({ const Value t136445 = c2_61459; invoke(t136445, NM(54), SITE(91412), nullptr, uint32_t(0)); });
(void)({ const Value t136446 = c2_61459; ({ const Value t136447[] = {add(x_61464, Value(((std::cos(a2_61486) * q2_61487) * r_61466))), add(y_61465, Value(((std::sin(a2_61486) * q2_61487) * r_61466)))}; invoke(t136446, NM(165), SITE(91413), t136447, uint32_t(2)); }); });
(void)({ const Value t136448 = c2_61459; ({ const Value t136449[] = {Value(a2_61486)}; invoke(t136448, NM(531), SITE(91414), t136449, uint32_t(1)); }); });
(void)({ const Value t136450 = c2_61459; invoke(t136450, NM(141), SITE(91415), nullptr, uint32_t(0)); });
(void)({ const Value t136451 = c2_61459; ({ const Value t136452[] = {Value(0.0), Value(0.0), Value((w_61488 * sq_61489)), Value(w_61488), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t136451, NM(142), SITE(91416), t136452, uint32_t(7)); }); });
(void)({ const Value t136453 = f9953((truthy(Jmod(e_61485, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_61455, i_61456, L2_61463, d_61462); set(c2_61459, NM(49), t136453, SITE(91417)); t136453; });
(void)({ const Value t136454 = c2_61459; invoke(t136454, NM(143), SITE(91418), nullptr, uint32_t(0)); });
(void)({ const Value t136455 = c2_61459; invoke(t136455, NM(141), SITE(91419), nullptr, uint32_t(0)); });
(void)({ const Value t136456 = c2_61459; ({ const Value t136457[] = {Value(((-w_61488) * 0.12)), Value(((-w_61488) * 0.1)), Value(((w_61488 * sq_61489) * 0.8)), Value((w_61488 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t136456, NM(142), SITE(91420), t136457, uint32_t(7)); }); });
(void)({ const Value t136458 = f9953(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_61455, i_61456, L2_61463, d_61462); set(c2_61459, NM(49), t136458, SITE(91421)); t136458; });
(void)({ const Value t136459 = c2_61459; invoke(t136459, NM(143), SITE(91422), nullptr, uint32_t(0)); });
(void)({ const Value t136460 = c2_61459; invoke(t136460, NM(61), SITE(91423), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_61474 == 2.0)) {
{ double j_61490 = 3.0;
for (; (j_61490 > 0.0); (j_61490 = (j_61490 - 1.0))) {
{ double e_61491 = 0.0;
for (; (e_61491 < 9.0); (e_61491 = (e_61491 + 1.0))) {
{
double a2_61492 = ({ double t136465 = ({ double t136464 = ({ double t136463 = (e_61491 / 9.0); (t136463 * G.TAU6_273); }); (t136464 + (j_61490 * 0.35)); }); (t136465 + (num(t_61475) * 0.05)); }); double w_61493 = ({ double t136467 = (r_61466 * (0.24 + (0.17 * j_61490))); (t136467 * (1.0 + (0.05 * std::sin(({ double t136466 = (num(t_61475) * 0.7); (t136466 + j_61490); }))))); });
(void)({ const Value t136468 = c2_61459; invoke(t136468, NM(141), SITE(91424), nullptr, uint32_t(0)); });
(void)({ const Value t136469 = c2_61459; ({ const Value t136470[] = {x_61464, Value((num(y_61465) - (r_61466 * 0.1)))}; invoke(t136469, NM(148), SITE(91425), t136470, uint32_t(2)); }); });
(void)({ const Value t136471 = c2_61459; ({ const Value t136472[] = {add(x_61464, Value(((std::cos((a2_61492 - 0.42)) * w_61493) * 1.2))), Value(((num(y_61465) - (r_61466 * 0.1)) + ((std::sin((a2_61492 - 0.42)) * w_61493) * 1.2))), add(x_61464, Value(((std::cos(a2_61492) * w_61493) * 1.5))), Value(((num(y_61465) - (r_61466 * 0.1)) + ((std::sin(a2_61492) * w_61493) * 1.5)))}; invoke(t136471, NM(329), SITE(91426), t136472, uint32_t(4)); }); });
(void)({ const Value t136473 = c2_61459; ({ const Value t136474[] = {add(x_61464, Value(((std::cos((a2_61492 + 0.42)) * w_61493) * 1.2))), Value(((num(y_61465) - (r_61466 * 0.1)) + ((std::sin((a2_61492 + 0.42)) * w_61493) * 1.2))), x_61464, Value((num(y_61465) - (r_61466 * 0.1)))}; invoke(t136473, NM(329), SITE(91427), t136474, uint32_t(4)); }); });
(void)({ const Value t136476 = f9953(({ Value t136475 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t136475, (j_61490 - 1.0)); }), 0.92, K_61455, i_61456, L2_61463, d_61462); set(c2_61459, NM(49), t136476, SITE(91428)); t136476; });
(void)({ const Value t136477 = c2_61459; invoke(t136477, NM(143), SITE(91429), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_61474 == 3.0)) {
{ double e_61494 = 0.0;
for (; (e_61494 < 9.0); (e_61494 = (e_61494 + 1.0))) {
{
(void)({ const Value t136479 = c2_61459; invoke(t136479, NM(141), SITE(91430), nullptr, uint32_t(0)); });
double b_61495 = ({ double t136480 = (num(y_61465) - (r_61466 * 0.8)); (t136480 + ((e_61494 * r_61466) * 0.2)); });
(void)({ const Value t136481 = c2_61459; ({ const Value t136482[] = {Value((num(x_61464) - r_61466)), add(y_61465, Value(r_61466))}; invoke(t136481, NM(148), SITE(91431), t136482, uint32_t(2)); }); });
{ double q2_61496 = 0.0;
for (; (q2_61496 <= 16.0); (q2_61496 = (q2_61496 + 1.0))) {
{
double v_61497 = (((q2_61496 / 16.0) * 2.0) - 1.0);
(void)({ const Value t136484 = c2_61459; ({ const Value t136485[] = {add(x_61464, Value((v_61497 * r_61466))), Value(((b_61495 + (r_61466 * ({ double t136488 = (0.06 * std::sin(({ double t136486 = ((v_61497 * 5.0) + (num(t_61475) * 0.8)); (t136486 + (e_61494 * 1.3)); }))); (t136488 + (0.03 * std::sin(({ double t136487 = ((v_61497 * 11.0) - (num(t_61475) * 0.6)); (t136487 + e_61494); })))); }))) + (((v_61497 * v_61497) * r_61466) * 0.08)))}; invoke(t136484, NM(147), SITE(91432), t136485, uint32_t(2)); }); });
}
} }
(void)({ const Value t136489 = c2_61459; ({ const Value t136490[] = {add(x_61464, Value(r_61466)), add(y_61465, Value(r_61466))}; invoke(t136489, NM(147), SITE(91433), t136490, uint32_t(2)); }); });
(void)({ const Value t136491 = c2_61459; invoke(t136491, NM(146), SITE(91434), nullptr, uint32_t(0)); });
(void)({ const Value t136494 = f9953(({ const Value t136492 = K_61455; ({ const Value t136493[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_61494 / 9.0))}; invoke(t136492, NM(199), SITE(91435), t136493, uint32_t(3)); }); }), 0.62, K_61455, i_61456, L2_61463, d_61462); set(c2_61459, NM(49), t136494, SITE(91436)); t136494; });
(void)({ const Value t136495 = c2_61459; invoke(t136495, NM(143), SITE(91437), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_61474 == 4.0)) {
{
(void)({ const double t136496 = Jmax(1.2, (r_61466 * 0.02)); set(c2_61459, NM(144), Value(t136496), SITE(91438)); t136496; });
{ double e_61498 = 0.0;
for (; (e_61498 < 12.0); (e_61498 = (e_61498 + 1.0))) {
{
double v_61499 = (Jmod(({ double t136498 = e_61498; (t136498 + (num(t_61475) * 0.12)); }), 12.0) / 12.0); double a2_61500 = std::cos((v_61499 * M_PI));
(void)({ const Value t136499 = c2_61459; invoke(t136499, NM(141), SITE(91439), nullptr, uint32_t(0)); });
(void)({ const Value t136500 = c2_61459; ({ const Value t136501[] = {x_61464, y_61465, Value((std::fabs(a2_61500) * r_61466)), Value(r_61466), Value(0.0), Value(((a2_61500 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_61500 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t136500, NM(142), SITE(91440), t136501, uint32_t(7)); }); });
(void)({ const Value t136503 = f9953(({ const Value t136502[] = {K_61455, Value(Jmod(e_61498, 7.0)), Value(18.0)}; call(G.hue_1814, undefined, t136502, uint32_t(3)); }), 0.95, K_61455, i_61456, L2_61463, d_61462); set(c2_61459, NM(140), t136503, SITE(91441)); t136503; });
(void)({ const Value t136504 = c2_61459; invoke(t136504, NM(145), SITE(91442), nullptr, uint32_t(0)); });
}
} }
{ double e_61501 = (-4.0);
for (; (e_61501 <= 4.0); (e_61501 = (e_61501 + 1.0))) {
{
double q2_61502 = (std::sqrt((1.0 - Jpow((e_61501 / 5.0), 2.0))) * r_61466);
(void)({ const Value t136506 = c2_61459; invoke(t136506, NM(141), SITE(91443), nullptr, uint32_t(0)); });
(void)({ const Value t136507 = c2_61459; ({ const Value t136508[] = {Value((num(x_61464) - q2_61502)), Value((num(y_61465) - ((e_61501 / 5.0) * r_61466)))}; invoke(t136507, NM(148), SITE(91444), t136508, uint32_t(2)); }); });
(void)({ const Value t136509 = c2_61459; ({ const Value t136510[] = {add(x_61464, Value(q2_61502)), Value((num(y_61465) - ((e_61501 / 5.0) * r_61466)))}; invoke(t136509, NM(147), SITE(91445), t136510, uint32_t(2)); }); });
(void)({ const Value t136511 = f9953(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_61455, i_61456, L2_61463, d_61462); set(c2_61459, NM(140), t136511, SITE(91446)); t136511; });
(void)({ const Value t136512 = c2_61459; invoke(t136512, NM(145), SITE(91447), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_61503 = 0.0;
for (; (e_61503 < 60.0); (e_61503 = (e_61503 + 1.0))) {
{
Value q2_61504 = f47(t_61475, 0.05, e_61503, Value(60.0), undefined); Value X_61505 = ({ Value t136515 = add(x_61464, Value((((num(({ const Value t136514[] = {Value(e_61503), Value(8.0)}; call(G.hash_29, undefined, t136514, uint32_t(2)); })) * 2.0) - 1.0) * r_61466))); add(t136515, Value((9.0 * std::sin(num(add(t_61475, Value(e_61503))))))); }); double Y_61506 = ({ double t136516 = (num(y_61465) - r_61466); (t136516 + ((num(q2_61504) * 2.0) * r_61466)); }); double w_61507 = (r_61466 * (0.05 + (0.06 * num(({ const Value t136517[] = {Value(e_61503), Value(9.0)}; call(G.hash_29, undefined, t136517, uint32_t(2)); })))));
(void)({ const Value t136518 = c2_61459; invoke(t136518, NM(54), SITE(91448), nullptr, uint32_t(0)); });
(void)({ const Value t136519 = c2_61459; ({ const Value t136520[] = {X_61505, Value(Y_61506)}; invoke(t136519, NM(165), SITE(91449), t136520, uint32_t(2)); }); });
(void)({ const Value t136521 = c2_61459; ({ const Value t136522[] = {Value(({ double t136523 = (num(t_61475) * 0.5); (t136523 + e_61503); }))}; invoke(t136521, NM(531), SITE(91450), t136522, uint32_t(1)); }); });
(void)({ const Value t136524 = c2_61459; invoke(t136524, NM(141), SITE(91451), nullptr, uint32_t(0)); });
(void)({ const Value t136525 = c2_61459; ({ const Value t136526[] = {Value(0.0), Value(0.0), Value(w_61507), Value((w_61507 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t136525, NM(142), SITE(91452), t136526, uint32_t(7)); }); });
(void)({ const Value t136530 = ({ Value t136529 = ({ Value t136527 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t136527, double(i32(e_61503) & i32(3.0))); }); f9953(t136529, (0.95 * ({ double t136528 = (num(q2_61504) * 6.0); Jmin(Jmin(1.0, t136528), ((1.0 - num(q2_61504)) * 6.0)); })), K_61455, i_61456, L2_61463, d_61462); }); set(c2_61459, NM(49), t136530, SITE(91453)); t136530; });
(void)({ const Value t136531 = c2_61459; invoke(t136531, NM(143), SITE(91454), nullptr, uint32_t(0)); });
(void)({ const Value t136532 = c2_61459; invoke(t136532, NM(61), SITE(91455), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// outlets 65538
Value w9976(const Call& c) { Globals& G = *now_; (void)c;     Value K_61654 = c[0]; Value i_61655 = c[1]; Value T4_61656 = c[2]; 
Value P14_61657 = ({ const Value t136996[] = {K_61654, T4_61656}; call(G.kit4_1921, undefined, t136996, uint32_t(2)); }); Value q2_61658 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_61659 = 0.0;
for (; (e_61659 < 6.0); (e_61659 = (e_61659 + 1.0))) {
{
double a2_61660 = ((-48.0) + (e_61659 * 16.0)); double h4_61661 = (6.0 + (2.0 * num(({ const Value t136998[] = {get(i_61655, NM(86), SITE(91721)), Value(e_61659)}; call(G.hash_29, undefined, t136998, uint32_t(2)); }))));
(void)({ const Value t136999 = P14_61657; ({ const Value t137000[] = {Value(a2_61660), Value((-3.0)), Value(16.0), Value((h4_61661 + 3.0)), element(q2_61658, Jmod(e_61659, 3.0))}; invoke(t136999, NM(212), SITE(91722), t137000, uint32_t(5)); }); });
(void)({ const Value t137001 = P14_61657; ({ const Value t137002[] = {Value((a2_61660 - 0.3)), Value(h4_61661), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t137001, NM(212), SITE(91723), t137002, uint32_t(5)); }); });
(void)({ const Value t137003 = P14_61657; ({ const Value t137004[] = {Value((a2_61660 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t137005 = get(i_61655, NM(86), SITE(91724)); add(t137005, Value(e_61659)); }), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t137003, NM(222), SITE(91725), t137004, uint32_t(10)); }); });
(void)({ const Value t137006 = P14_61657; ({ const Value t137007[] = {({ Value t137009 = listed({TX(7417), TX(7418), TX(7419), TX(2064), TX(7420), TX(7421)}); element(t137009, Jmod(num(({ double t137008 = e_61659; add(Value(t137008), get(i_61655, NM(86), SITE(91726))); })), 6.0)); }), Value((a2_61660 + 8.0)), Value((h4_61661 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t137006, NM(60), SITE(91727), t137007, uint32_t(5)); }); });
}
} }
(void)({ const Value t137010 = P14_61657; ({ const Value t137011[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t137010, NM(212), SITE(91728), t137011, uint32_t(5)); }); });
(void)({ const Value t137012 = P14_61657; ({ const Value t137013[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t137014 = P14_61657; ({ const Value t137015[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t137014, NM(217), SITE(91729), t137015, uint32_t(1)); }); })}; invoke(t137012, NM(211), SITE(91730), t137013, uint32_t(2)); }); });
for (Walk t137016(listed({listed({Value((-34.0)), TX(2040), TX(1947)}), listed({Value((-27.0)), TX(1943), TX(348), Value((-1.0))}), listed({Value((-14.0)), TX(1274), TX(6925)}), listed({Value(8.0), TX(936), TX(351)}), listed({Value(16.0), TX(2040), TX(1944), Value((-1.0))}), listed({Value(30.0), TX(1943), TX(6099)})})); t137016.next();) { const Value t137017 = listOf(t137016.now()); Value d_61662 = element(t137017, 0.0); Value k_61663 = element(t137017, 1.0); Value paint4_61664 = element(t137017, 2.0); Value dir_61665 = element(t137017, 3.0);
(void)({ const Value t137018 = K_61654; ({ const Value t137019[] = {made(SHAPE(430), {k_61663, add(get(i_61655, NM(64), SITE(91731)), d_61662), ({ const Value t137020 = dir_61665; truthy(t137020) ? t137020 : Value(1.0); }), Value(0.0), Value(4.7), paint4_61664, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_61655, NM(88), SITE(91732))) - 1.0)), Value(function(w9977, "", 1, {K_61654, i_61655}, 2))}; invoke(t137018, NM(1454), SITE(91733), t137019, uint32_t(3)); }); });
}
for (Walk t137021(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t137021.next();) { Value a2_61667 = t137021.now();
(void)({ const Value t137022[] = {P14_61657, a2_61667, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_61667)) & i32(15.0)))}; call(G.palm_1613, undefined, t137022, uint32_t(5)); });
}
return undefined;
}
// function 65681
Value w9991(const Call& c) { (void)c;     Value v_61761 = c[0]; 
return Value((num(v_61761) * 0.7));
}
// umbrella4 66414
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61879 = c[0]; 
double lean5_61881 = (0.12 * (num(f10026(1.0, s2_61879)) - 0.5)); Value L2_61882 = Value(array()); Value W8_61883 = listed({({ const Value t137439[] = {Value(0.0), Value(0.0), Value((lean5_61881 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_1956, undefined, t137439, uint32_t(6)); })}); double n3_61884 = (3.0 + double(i32((num(f10026(2.0, s2_61879)) * 2.6)) | i32(0.0))); double y02_61885 = (0.74 + (0.06 * num(f10026(3.0, s2_61879))));
{ double i_61887 = 0.0;
for (; (i_61887 < n3_61884); (i_61887 = (i_61887 + 1.0))) {
{
double u_61888 = ((n3_61884 > 1.0) ? (((i_61887 / (n3_61884 - 1.0)) * 2.0) - 1.0) : 0.0); double x_61889 = (lean5_61881 + (u_61888 * (0.46 + (0.14 * num(f10026(4.0, s2_61879)))))); double y_61890 = ((y02_61885 - ((0.05 * u_61888) * u_61888)) + (0.06 * num(f10026((10.0 + i_61887), s2_61879))));
(void)({ const Value t137441 = W8_61883; ({ const Value t137442[] = {({ const Value t137443[] = {Value((lean5_61881 * 0.6)), Value(0.33), Value((x_61889 * 0.55)), Value((y02_61885 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_1956, undefined, t137443, uint32_t(6)); }), ({ const Value t137444[] = {Value((x_61889 * 0.55)), Value((y02_61885 - 0.16)), Value(x_61889), Value((y_61890 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_1956, undefined, t137444, uint32_t(6)); })}; invoke(t137441, NM(5), SITE(91997), t137442, uint32_t(2)); }); });
(void)({ const Value t137445 = L2_61882; ({ const Value t137446[] = {({ const Value t137447[] = {Value(({ double t137448 = (num(s2_61879) * 9.0); (t137448 + i_61887); })), Value(x_61889), Value(y_61890), Value((0.27 + (0.12 * num(f10026((20.0 + i_61887), s2_61879))))), Value((0.13 + (0.07 * num(f10026((30.0 + i_61887), s2_61879)))))}; call(G.cushion_1958, undefined, t137447, uint32_t(5)); })}; invoke(t137445, NM(5), SITE(91998), t137446, uint32_t(1)); }); });
}
} }
(void)({ const Value t137449 = L2_61882; ({ const Value t137450[] = {({ const Value t137451[] = {Value(((num(s2_61879) * 9.0) + 8.0)), Value(lean5_61881), Value((y02_61885 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_1958, undefined, t137451, uint32_t(5)); })}; invoke(t137449, NM(5), SITE(91999), t137450, uint32_t(1)); }); });
return ({ const Value t137452[] = {({ const Value t137453[] = {L2_61882, W8_61883}; call(G.many2_1955, undefined, t137453, uint32_t(2)); }), G.flat3_1960}; call(G.far3_1959, undefined, t137452, uint32_t(2)); });
}
// round6 66424
Value w10027(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61891 = c[0]; Value t137455 = c[1]; if (t137455.undef()) t137455 = Value(object()); const Value t137456 = t137455; needObject(t137456); Value t137457 = get(t137456, NM(195), SITE(92000)); if (t137457.undef()) t137457 = Value(0.28); Value trunk3_61892 = t137457; Value t137458 = get(t137456, NM(2839), SITE(92001)); if (t137458.undef()) t137458 = Value(0.42); Value rx_61893 = t137458; Value t137459 = get(t137456, NM(980), SITE(92002)); if (t137459.undef()) t137459 = Value(0.035); Value thick_61894 = t137459; Value t137460 = get(t137456, NM(2840), SITE(92003)); if (t137460.undef()) t137460 = Value(6.0); Value lobes_61895 = t137460; Value t137461 = get(t137456, NM(320), SITE(92004)); if (t137461.undef()) t137461 = Value(0.0); Value thin2_61896 = t137461; Value t137462 = get(t137456, NM(2841), SITE(92005)); if (t137462.undef()) t137462 = Value(1.0); Value flat__61897 = t137462; 
Value B12_61899 = Value(array()); Value cy_61900 = add(trunk3_61892, Value(((1.0 - num(trunk3_61892)) * 0.5))); double ry_61901 = ((1.0 - num(trunk3_61892)) * 0.5); Value L2_61902 = Value(array()); Value W8_61903 = listed({({ const Value t137463[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_61892, Value(0.1)), thick_61894, Value((num(thick_61894) * 0.72))}; call(G.stick2_1956, undefined, t137463, uint32_t(6)); })});
{ double i_61907 = 0.0;
for (; less(Value(i_61907), lobes_61895, 0); (i_61907 = (i_61907 + 1.0))) {
{
double a2_61908 = (({ double t137466 = G.TAU35_1953; (t137466 * ({ double t137465 = i_61907; (t137465 + (0.5 * num(f10028((3.0 + i_61907), s2_61891)))); })); }) / num(lobes_61895)); double d_61909 = (0.5 + (0.12 * num(f10028((20.0 + i_61907), s2_61891))));
(void)({ const Value t137467 = B12_61899; ({ const Value t137468[] = {listed({Value((((std::cos(a2_61908) * d_61909) * num(rx_61893)) * 1.05)), add(cy_61900, Value(((((std::sin(a2_61908) * d_61909) * ry_61901) * 0.95) * num(flat__61897)))), Value((num(rx_61893) * (0.44 + (0.13 * num(f10028((40.0 + i_61907), s2_61891)))))), Value((ry_61901 * (0.42 + (0.12 * num(f10028((60.0 + i_61907), s2_61891))))))})}; invoke(t137467, NM(5), SITE(92006), t137468, uint32_t(1)); }); });
}
} }
if (truthy(thin2_61896)) {
{
for (Walk t137469(B12_61899); t137469.next();) { const Value t137470 = listOf(t137469.now()); Value x_61910 = element(t137470, 0.0); Value y_61911 = element(t137470, 1.0); Value a2_61912 = element(t137470, 2.0); Value b_61913 = element(t137470, 3.0);
{
(void)({ const Value t137471 = L2_61902; ({ const Value t137472[] = {({ const Value t137473[] = {Value(({ double t137474 = (num(s2_61891) * 7.0); (t137474 + double(i32((num(x_61910) * 50.0)) | i32(0.0))); })), x_61910, y_61911, Value((num(a2_61912) * 0.84)), Value((num(b_61913) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_1957, undefined, t137473, uint32_t(7)); })}; invoke(t137471, NM(5), SITE(92007), t137472, uint32_t(1)); }); });
(void)({ const Value t137475 = W8_61903; ({ const Value t137476[] = {({ const Value t137477[] = {Value(0.0), Value((num(trunk3_61892) * 0.8)), Value((num(x_61910) * 0.8)), y_61911, Value((num(thick_61894) * 0.55)), Value((num(thick_61894) * 0.2))}; call(G.stick2_1956, undefined, t137477, uint32_t(6)); })}; invoke(t137475, NM(5), SITE(92008), t137476, uint32_t(1)); }); });
}
}
return ({ const Value t137478[] = {({ const Value t137479[] = {L2_61902, W8_61903}; call(G.many2_1955, undefined, t137479, uint32_t(2)); }), G.ball_1961}; call(G.far3_1959, undefined, t137478, uint32_t(2)); });
}
}
Value l_61904 = Value(array()); double n3_61905 = 44.0;
{ double e_61914 = 0.0;
for (; (e_61914 < n3_61905); (e_61914 = (e_61914 + 1.0))) {
{
double a2_61915 = ({ double t137481 = (e_61914 / n3_61905); (t137481 * G.TAU35_1953); }); double ux_61916 = std::cos(a2_61915); double uy_61917 = std::sin(a2_61915);
double r_61918 = 0.0;
for (Walk t137482(B12_61899); t137482.next();) { const Value t137483 = listOf(t137482.now()); Value x_61919 = element(t137483, 0.0); Value y_61920 = element(t137483, 1.0); Value p_61921 = element(t137483, 2.0); Value q2_61922 = element(t137483, 3.0);
{
double X_61923 = (num(x_61919) / num(rx_61893)); double Y_61924 = ((num(y_61920) - num(cy_61900)) / ry_61901); double b_61925 = ((X_61923 * ux_61916) + (Y_61924 * uy_61917)); double k_61926 = ({ double t137484 = (num(p_61921) / num(rx_61893)); Jmin(t137484, (num(q2_61922) / ry_61901)); }); double D9_61927 = ((b_61925 * b_61925) - (((X_61923 * X_61923) + (Y_61924 * Y_61924)) - (k_61926 * k_61926)));
if ((D9_61927 > 0.0)) {
(void)(r_61918 = Jmax(r_61918, (b_61925 + std::sqrt(D9_61927))));
}
}
}
(void)(r_61918 = ({ double t137485 = Jmax(r_61918, 0.5); (t137485 * (0.965 + (0.07 * num(f10028((100.0 + e_61914), s2_61891))))); }));
(void)({ const Value t137486 = l_61904; ({ const Value t137487[] = {listed({Value(((ux_61916 * r_61918) * num(rx_61893))), Value(({ double t137488 = (num(trunk3_61892) * 0.6); Jmax(t137488, num(add(cy_61900, Value(((uy_61917 * r_61918) * ry_61901))))); }))})}; invoke(t137486, NM(5), SITE(92009), t137487, uint32_t(1)); }); });
}
} }
(void)({ const Value t137489 = l_61904; ({ const Value t137490[] = {element(l_61904, 0.0)}; invoke(t137489, NM(5), SITE(92010), t137490, uint32_t(1)); }); });
(void)({ const Value t137491 = L2_61902; ({ const Value t137492[] = {l_61904}; invoke(t137491, NM(5), SITE(92011), t137492, uint32_t(1)); }); });
for (Walk t137493(B12_61899); t137493.next();) { const Value t137494 = listOf(t137493.now()); Value x_61928 = element(t137494, 0.0); Value y_61929 = element(t137494, 1.0); Value p_61930 = element(t137494, 2.0); Value q2_61931 = element(t137494, 3.0);
{
Value g_61932 = Value(array());
{ double e_61933 = 0.0;
for (; (e_61933 <= 6.0); (e_61933 = (e_61933 + 1.0))) {
(void)({ const Value t137496 = g_61932; ({ const Value t137497[] = {listed({add(x_61928, Value(((std::cos((0.5 + (e_61933 * 0.38))) * num(p_61930)) * 0.74))), add(y_61929, Value(((std::sin((0.5 + (e_61933 * 0.38))) * num(q2_61931)) * 0.74)))})}; invoke(t137496, NM(5), SITE(92012), t137497, uint32_t(1)); }); });
} }
(void)({ const Value t137498 = L2_61902; ({ const Value t137499[] = {({ Arr* t137500 = array(2); spread(t137500, g_61932); spread(t137500, ({ const Value t137504 = ({ const Value t137503 = ({ const Value t137501 = g_61932; ({ const Value t137502[] = {Value(1.0), Value((-1.0))}; invoke(t137501, NM(197), SITE(92013), t137502, uint32_t(2)); }); }); invoke(t137503, NM(187), SITE(92014), nullptr, uint32_t(0)); }); ({ const Value t137505[] = {Value(function(w10029, "", 1, {}, 2))}; invoke(t137504, NM(41), SITE(92015), t137505, uint32_t(1)); }); })); Value{t137500}; })}; invoke(t137498, NM(5), SITE(92016), t137499, uint32_t(1)); }); });
}
}
return ({ const Value t137506[] = {({ const Value t137507[] = {L2_61902, W8_61903}; call(G.many2_1955, undefined, t137507, uint32_t(2)); }), G.ball_1961}; call(G.far3_1959, undefined, t137506, uint32_t(2)); });
}
// basin 66898
Value w10098(const Call& c) { (void)c;     Value P14_62182 = c[0]; Value col_62183 = c[1]; Value up6_62184 = c[2]; Value fill_62185 = c[3]; 
(void)({ const Value t137859 = P14_62182; ({ const Value t137860[] = {listed({listed({Value((-0.3)), add(up6_62184, Value(0.16))}), listed({Value((-0.2)), up6_62184}), listed({Value(0.2), up6_62184}), listed({Value(0.3), add(up6_62184, Value(0.16))})}), col_62183}; invoke(t137859, NM(211), SITE(92121), t137860, uint32_t(2)); }); });
if (truthy(fill_62185)) {
(void)({ const Value t137861 = P14_62182; ({ const Value t137862[] = {listed({listed({Value((-0.27)), add(up6_62184, Value(0.16))}), listed({Value((-0.1)), add(up6_62184, Value(0.32))}), listed({Value(0.12), add(up6_62184, Value(0.33))}), listed({Value(0.27), add(up6_62184, Value(0.16))})}), fill_62185}; invoke(t137861, NM(211), SITE(92122), t137862, uint32_t(2)); }); });
}
return undefined;
}
// kopje 67578
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value K_62731 = c[0]; Value i_62732 = c[1]; Value T4_62733 = c[2]; 
if (!truthy(({ const Value t139214[] = {K_62731, i_62732, Value((-40.0)), Value(40.0)}; call(G.wide2_2019, undefined, t139214, uint32_t(4)); }))) {
return undefined;
}
Value P14_62734 = ({ const Value t139215[] = {K_62731, i_62732, T4_62733}; call(G.at5_2018, undefined, t139215, uint32_t(3)); }); double k_62735 = (1.0 + (0.8 * num(({ const Value t139216 = T4_62733; ({ const Value t139217[] = {Value(1.0)}; invoke(t139216, NM(108), SITE(92979), t139217, uint32_t(1)); }); })))); Value l_62736 = Value(array());
{ double e_62738 = 0.0;
for (; (e_62738 < 13.0); (e_62738 = (e_62738 + 1.0))) {
{
double u_62739 = ((num(({ const Value t139219 = T4_62733; ({ const Value t139220[] = {Value((10.0 + e_62738))}; invoke(t139219, NM(108), SITE(92980), t139220, uint32_t(1)); }); })) * 2.0) - 1.0); double y_62740 = (((1.0 - std::fabs(u_62739)) * 13.0) * num(({ const Value t139221 = T4_62733; ({ const Value t139222[] = {Value((30.0 + e_62738))}; invoke(t139221, NM(108), SITE(92981), t139222, uint32_t(1)); }); })));
(void)({ const Value t139223 = l_62736; ({ const Value t139224[] = {listed({Value(((u_62739 * 17.0) * k_62735)), Value(y_62740), Value((((2.4 + (3.6 * num(({ const Value t139225 = T4_62733; ({ const Value t139226[] = {Value((50.0 + e_62738))}; invoke(t139225, NM(108), SITE(92982), t139226, uint32_t(1)); }); })))) * k_62735) * (1.0 - (0.3 * std::fabs(u_62739)))))})}; invoke(t139223, NM(5), SITE(92983), t139224, uint32_t(1)); }); });
}
} }
(void)({ const Value t139227 = l_62736; ({ const Value t139228[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_62735))}), listed({Value(((-6.0) * k_62735)), Value(1.6), Value((4.6 * k_62735))}), listed({Value((7.0 * k_62735)), Value(1.8), Value((5.0 * k_62735))}), listed({Value((0.9 * k_62735)), Value((7.6 * k_62735)), Value((3.4 * k_62735)), Value(0.9)})}; invoke(t139227, NM(5), SITE(92984), t139228, uint32_t(4)); }); });
double top2_62737 = num(({ const Value t139229 = global(NM(39), SITE(92985)); ({ Arr* t139230 = array(1); spread(t139230, ({ const Value t139231 = l_62736; ({ const Value t139232[] = {Value(function(w10210, "", 1, {Value(k_62735)}, 2))}; invoke(t139231, NM(41), SITE(92986), t139232, uint32_t(1)); }); })); const Value t139230r = invoke(t139229, NM(260), SITE(92987), t139230->a, uint32_t(t139230->n)); keep(t139230); t139230r; }); }));
(void)({ const Value t139233 = l_62736; ({ const Value t139234[] = {listed({Value(k_62735), Value((top2_62737 + (2.0 * k_62735))), Value((2.4 * k_62735)), Value(0.95)})}; invoke(t139233, NM(5), SITE(92988), t139234, uint32_t(1)); }); });
(void)({ const Value t139235 = l_62736; ({ const Value t139236[] = {Value(function(w10211, "", 2, {}, 2))}; invoke(t139235, NM(21), SITE(92989), t139236, uint32_t(1)); }); });
(void)({ const Value t139237[] = {K_62731, P14_62734, get(T4_62733, NM(206), SITE(92990)), l_62736, get(i_62732, NM(86), SITE(92991))}; call(G.rocks2_2023, undefined, t139237, uint32_t(5)); });
(void)({ double t139238 = (num(get(i_62732, NM(64), SITE(92992))) - (9.0 * k_62735)); double t139239 = (num(get(i_62732, NM(88), SITE(92993))) - 2.0); Value t139240 = get(i_62732, NM(86), SITE(92994)); f2526(K_62731, TX(7506), Value(t139238), Value(t139239), Value(8.0), t139240, get(T4_62733, NM(206), SITE(92995)), undefined, undefined); });
(void)({ Value t139241 = add(get(i_62732, NM(64), SITE(92996)), Value((13.0 * k_62735))); double t139242 = (num(get(i_62732, NM(88), SITE(92997))) - 3.0); Value t139243 = get(i_62732, NM(86), SITE(92998)); f2526(K_62731, TX(7507), t139241, Value(t139242), Value(3.0), t139243, get(T4_62733, NM(206), SITE(92999)), undefined, undefined); });
if (less(({ const Value t139244 = T4_62733; ({ const Value t139245[] = {Value(4.0)}; invoke(t139244, NM(108), SITE(93000), t139245, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t139246[] = {K_62731, ({ const Value t139247[] = {K_62731, get(i_62732, NM(86), SITE(93001)), Value(0.0)}; call(G.day10_1981, undefined, t139247, uint32_t(3)); }), Value(function(w10212, "", 0, {K_62731, i_62732, P14_62734, Value(top2_62737), Value(k_62735)}, 2))}; call(G.show_1983, undefined, t139246, uint32_t(3)); });
}
return undefined;
}
// function 67907
Value w10253(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62947 = c.fn->held_()[0]; const Value K_62946 = c.fn->held_()[1]; const Value y_62949 = c.fn->held_()[2]; const Value T4_62948 = c.fn->held_()[3]; const Value P14_62950 = c.fn->held_()[4];   
{ double j_62953 = 0.0;
for (; (j_62953 < 4.0); (j_62953 = (j_62953 + 1.0))) {
{
Value X_62954 = ({ Value t139985 = get(i_62947, NM(64), SITE(93521)); add(t139985, ({ Value t139984 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t139984, j_62953); })); }); Value k_62955 = ((j_62953 == 1.0) ? TX(1141) : TX(1031));
(void)({ const Value t139986 = K_62946; ({ const Value t139987[] = {k_62955, X_62954, get(i_62947, NM(88), SITE(93522)), made(SHAPE(1661), {Value((truthy(double(i32(j_62953) & i32(1.0))) ? (-1.0) : 1.0)), add(y_62949, Value(({ double t139988 = (equal(k_62955, TX(1031)) ? 0.7 : 0.3); (t139988 * num(get(T4_62948, NM(200), SITE(93523)))); }))), ({ Value t139989 = get(K_62946, NM(105), SITE(93524)); add(t139989, Value(j_62953)); }), Value(((j_62953 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t139986, NM(926), SITE(93525), t139987, uint32_t(4)); }); });
(void)({ const Value t139990[] = {K_62946, ({ const Value t139991 = K_62946; ({ const Value t139992[] = {X_62954, get(i_62947, NM(88), SITE(93526))}; invoke(t139991, NM(268), SITE(93527), t139992, uint32_t(2)); }); }), add(y_62949, Value(2.0)), Value((3.0 * num(get(T4_62948, NM(200), SITE(93528))))), Value(2.0)}; call(G.ripple_2025, undefined, t139990, uint32_t(5)); });
}
} }
double s2_62952 = Jmod((num(get(K_62946, NM(105), SITE(93529))) * 0.3), 3.0);
if ((s2_62952 < 1.0)) {
{
(void)({ Value t139996 = get(K_62946, NM(110), SITE(93531)); ({ const Value t139995 = ({ const Value t139993 = K_62946; ({ const Value t139994[] = {G.WHITE10_1986, Value((0.5 * (1.0 - s2_62952)))}; invoke(t139993, NM(198), SITE(93530), t139994, uint32_t(2)); }); }); set(t139996, NM(49), t139995, SITE(93532)); t139995; }); });
{ double e_62956 = 0.0;
for (; (e_62956 < 12.0); (e_62956 = (e_62956 + 1.0))) {
{
(void)({ const Value t139998 = get(K_62946, NM(110), SITE(93533)); invoke(t139998, NM(141), SITE(93534), nullptr, uint32_t(0)); });
(void)({ const Value t139999 = get(K_62946, NM(110), SITE(93535)); ({ const Value t140000[] = {({ const Value t140001 = P14_62950; ({ const Value t140002[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t140003[] = {get(i_62947, NM(86), SITE(93536)), Value((40.0 + e_62956))}; call(G.hash_29, undefined, t140003, uint32_t(2)); })))) * s2_62952)))}; invoke(t140001, NM(90), SITE(93537), t140002, uint32_t(1)); }); }), ({ const Value t140004 = P14_62950; ({ const Value t140005[] = {Value((((0.9 + (5.0 * s2_62952)) - ((4.6 * s2_62952) * s2_62952)) + (0.9 * num(({ const Value t140006[] = {get(i_62947, NM(86), SITE(93538)), Value((60.0 + e_62956))}; call(G.hash_29, undefined, t140006, uint32_t(2)); })))))}; invoke(t140004, NM(207), SITE(93539), t140005, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_62948, NM(200), SITE(93540)))) + 0.4)), Value(0.0), Value(G.TAU36_1985)}; invoke(t139999, NM(158), SITE(93541), t140000, uint32_t(5)); }); });
(void)({ const Value t140007 = get(K_62946, NM(110), SITE(93542)); invoke(t140007, NM(143), SITE(93543), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t140017 = get(K_62946, NM(110), SITE(93553)); ({ const Value t140016 = ({ const Value t140008 = K_62946; ({ const Value t140009[] = {({ const Value t140010 = K_62946; ({ const Value t140011[] = {({ const Value t140012 = K_62946; ({ const Value t140013[] = {get(get(K_62946, NM(154), SITE(93544)), NM(38), SITE(93545)), get(get(K_62946, NM(154), SITE(93546)), NM(246), SITE(93547)), Value(0.6)}; invoke(t140012, NM(199), SITE(93548), t140013, uint32_t(3)); }); }), ({ const Value t140014 = get(K_62946, NM(154), SITE(93549)); ({ const Value t140015[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t140014, NM(237), SITE(93550), t140015, uint32_t(1)); }); }), Value(0.5)}; invoke(t140010, NM(199), SITE(93551), t140011, uint32_t(3)); }); })}; invoke(t140008, NM(198), SITE(93552), t140009, uint32_t(1)); }); }); set(t140017, NM(49), t140016, SITE(93554)); t140016; }); });
(void)({ const Value t140018 = get(K_62946, NM(110), SITE(93555)); invoke(t140018, NM(141), SITE(93556), nullptr, uint32_t(0)); });
(void)({ const Value t140019 = get(K_62946, NM(110), SITE(93557)); ({ const Value t140020[] = {({ const Value t140021 = P14_62950; ({ const Value t140022[] = {Value(0.0)}; invoke(t140021, NM(90), SITE(93558), t140022, uint32_t(1)); }); }), add(y_62949, Value((0.5 * num(get(T4_62948, NM(200), SITE(93559)))))), Value((17.0 * num(get(T4_62948, NM(200), SITE(93560))))), Value((0.75 * num(get(T4_62948, NM(200), SITE(93561))))), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t140019, NM(142), SITE(93562), t140020, uint32_t(7)); }); });
(void)({ const Value t140023 = get(K_62946, NM(110), SITE(93563)); invoke(t140023, NM(143), SITE(93564), nullptr, uint32_t(0)); });
return undefined;
}
// q2 68256
Value f10282(double a2_63178, double h4_63179, double x_63172, double d_63174, double k_63176, double b_63173) { 
return listed({Value((x_63172 + ((a2_63178 * d_63174) * k_63176))), Value((b_63173 + (h4_63179 * k_63176)))});
}
// look2 68629
Value w10285(const Call& c) { Globals& G = *now_; (void)c;     Value i_63187 = c[0]; 
return ({ Value t140737 = G.LOOKS_2032; element(t140737, Jmod(num(({ const Value t140736 = get(i_63187, NM(86), SITE(94031)); truthy(t140736) ? t140736 : Value(0.0); })), 3.0)); });
}
// function 68765
Value w10310(const Call& c) { (void)c;   const Value K_63263 = c.fn->held_()[0]; const Value n3_63285 = c.fn->held_()[1]; const Value X_63286 = c.fn->held_()[2]; const Value z_63287 = c.fn->held_()[3]; const Value o_63288 = c.fn->held_()[4];   
return ({ const Value t141035 = K_63263; ({ const Value t141036[] = {n3_63285, X_63286, z_63287, o_63288}; invoke(t141035, NM(926), SITE(94235), t141036, uint32_t(4)); }); });
}
// coconuts 69177
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63470 = c[0]; 
const Value t141565 = S37_63470; needObject(t141565); Value P14_63471 = get(t141565, NM(614), SITE(94539)); Value mat5_63472 = get(t141565, NM(206), SITE(94540)); Value K_63473 = get(t141565, NM(968), SITE(94541));
(void)({ const Value t141566[] = {S37_63470, Value((-0.5)), ({ const Value t141567 = S37_63470; ({ const Value t141568[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141567, NM(899), SITE(94542), t141568, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141566, uint32_t(3)); });
(void)({ const Value t141569 = P14_63471; ({ const Value t141570[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t141571[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_63472, undefined, t141571, uint32_t(1)); })}; invoke(t141569, NM(212), SITE(94543), t141570, uint32_t(5)); }); });
(void)({ const Value t141572 = P14_63471; ({ const Value t141573[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t141574[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_63472, undefined, t141574, uint32_t(1)); })}; invoke(t141572, NM(215), SITE(94544), t141573, uint32_t(4)); }); });
(void)({ const Value t141575 = P14_63471; ({ const Value t141576[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t141577[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_63472, undefined, t141577, uint32_t(1)); })}; invoke(t141575, NM(215), SITE(94545), t141576, uint32_t(4)); }); });
(void)({ const Value t141578 = S37_63470; ({ const Value t141579[] = {Value(function(w10372, "", 0, {S37_63470}, 2))}; invoke(t141578, NM(1015), SITE(94546), t141579, uint32_t(1)); }); });
(void)({ const Value t141580[] = {S37_63470, listed({Value(0.0)})}; call(G.buyers_2056, undefined, t141580, uint32_t(2)); });
(void)({ K_63473; undefined; });
return undefined;
}
// function 69390
Value w10395(const Call& c) { (void)c;   const Value K_63540 = c.fn->held_()[0]; const Value z_63543 = c.fn->held_()[1];  Value X_63547 = c[0]; 
return ({ const Value t141839 = get(K_63540, NM(63), SITE(94701)); ({ const Value t141840[] = {X_63547, Value((num(z_63543) - 0.8))}; invoke(t141839, NM(6), SITE(94702), t141840, uint32_t(2)); }); });
}
// bloom 69563
Value w10423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_63662 = c[0]; Value s2_63663 = c[1]; Value x_63664 = c[2]; Value y_63665 = c[3]; Value rx_63666 = c[4]; Value ry_63667 = c[5]; Value a2_63668 = c[6]; Value b_63669 = c[7]; 
{ double e_63670 = 0.0;
for (; (e_63670 < 11.0); (e_63670 = (e_63670 + 1.0))) {
{
Value q2_63671 = ({ double t142053 = (e_63670 * 2.4); add(Value(t142053), ({ const Value t142052[] = {s2_63663, Value(e_63670)}; call(G.hash_29, undefined, t142052, uint32_t(2)); })); }); double d_63672 = std::sqrt(((e_63670 + 0.5) / 11.0)); double k_63673 = (0.24 + (0.14 * num(({ const Value t142054[] = {s2_63663, Value(e_63670), Value(3.0)}; call(G.hash_29, undefined, t142054, uint32_t(3)); }))));
(void)({ const Value t142055 = P14_63662; ({ const Value t142056[] = {({ const Value t142057[] = {add(s2_63663, Value(e_63670)), add(x_63664, Value((((std::cos(num(q2_63671)) * num(rx_63666)) * d_63672) * 0.86))), add(y_63665, Value((((std::sin(num(q2_63671)) * num(ry_63667)) * d_63672) * 0.86))), Value((num(rx_63666) * k_63673)), Value(((num(ry_63667) * k_63673) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t142057, uint32_t(7)); }), (truthy(Jmod(e_63670, 3.0)) ? a2_63668 : b_63669), Value(false)}; invoke(t142055, NM(211), SITE(94839), t142056, uint32_t(3)); }); });
}
} }
return undefined;
}
// reed 69718
Value w10446(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142252[] = {Value(5.0), G.reed2_2102}; call(G.set6_2086, undefined, t142252, uint32_t(2)); });
}
// kilns 70603
Value w10473(const Call& c) { Globals& G = *now_; (void)c;     Value K_64002 = c[0]; Value i_64003 = c[1]; Value T4_64004 = c[2]; 
const Value t142792 = T4_64004; needObject(t142792); Value r_64005 = get(t142792, NM(108), SITE(95253)); Value P14_64006 = ({ const Value t142793[] = {K_64002, get(T4_64004, NM(90), SITE(95254)), add(get(T4_64004, NM(33), SITE(95255)), Value(1.0)), get(T4_64004, NM(200), SITE(95256)), get(T4_64004, NM(204), SITE(95257))}; call(G.pen5_2078, undefined, t142793, uint32_t(5)); }); const Value t142794 = K_64002; needObject(t142794); Value c2_64007 = get(t142794, NM(110), SITE(95258)); Value time_64008 = get(t142794, NM(105), SITE(95259)); double n3_64009 = (3.0 + double(i32((num(({ const Value t142795[] = {Value(1.0)}; call(r_64005, undefined, t142795, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t142796 = 0.9; set(c2_64007, NM(144), Value(t142796), SITE(95260)); t142796; });
(void)({ const Value t142797 = P14_64006; ({ const Value t142798[] = {Value((((-n3_64009) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t142799 = T4_64004; ({ const Value t142800[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t142799, NM(206), SITE(95261), t142800, uint32_t(1)); }); })}; invoke(t142797, NM(212), SITE(95262), t142798, uint32_t(5)); }); });
(void)({ const Value t142801 = P14_64006; ({ const Value t142802[] = {listed({listed({Value((((-n3_64009) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_64009) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_64009) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t142803 = T4_64004; ({ const Value t142804[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t142803, NM(206), SITE(95263), t142804, uint32_t(1)); }); })}; invoke(t142801, NM(211), SITE(95264), t142802, uint32_t(2)); }); });
{ double j_64010 = 0.0;
for (; (j_64010 < n3_64009); (j_64010 = (j_64010 + 1.0))) {
{
double a2_64011 = (((j_64010 - (n3_64009 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t142806 = P14_64006; ({ const Value t142807[] = {listed({listed({Value((a2_64011 - 4.0)), Value(0.0)}), listed({Value((a2_64011 - 4.6)), Value(6.0), Value((a2_64011 - 1.0)), Value(10.6)}), listed({Value((a2_64011 - 0.9)), Value(12.0)}), listed({Value((a2_64011 + 0.9)), Value(12.0)}), listed({Value((a2_64011 + 1.0)), Value(10.6)}), listed({Value((a2_64011 + 4.6)), Value(6.0), Value((a2_64011 + 4.0)), Value(0.0)})}), ({ const Value t142808 = T4_64004; ({ const Value t142809[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t142808, NM(206), SITE(95265), t142809, uint32_t(1)); }); })}; invoke(t142806, NM(461), SITE(95266), t142807, uint32_t(2)); }); });
(void)({ const Value t142810 = P14_64006; ({ const Value t142811[] = {listed({listed({Value((a2_64011 - 1.0)), Value(0.0)}), listed({Value((a2_64011 - 1.0)), Value(2.2), Value(a2_64011), Value(2.3)}), listed({Value((a2_64011 + 1.0)), Value(2.2), Value((a2_64011 + 1.0)), Value(0.0)})}), ({ const Value t142812 = K_64002; ({ const Value t142813[] = {({ const Value t142814 = K_64002; ({ const Value t142815[] = {({ const Value t142816 = get(K_64002, NM(154), SITE(95267)); ({ const Value t142817[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t142816, NM(237), SITE(95268), t142817, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_64010, 2.0)) ? (0.9 * num(get(get(K_64002, NM(154), SITE(95269)), NM(189), SITE(95270)))) : 0.0))}; invoke(t142814, NM(199), SITE(95271), t142815, uint32_t(3)); }); })}; invoke(t142812, NM(198), SITE(95272), t142813, uint32_t(1)); }); })}; invoke(t142810, NM(461), SITE(95273), t142811, uint32_t(2)); }); });
if (less(get(T4_64004, NM(200), SITE(95274)), Value(1.6), 1)) {
(void)({ const Value t142818 = P14_64006; ({ const Value t142819[] = {({ const Value t142820 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t142821[] = {Value(function(w10474, "", 1, {Value(a2_64011)}, 2))}; invoke(t142820, NM(41), SITE(95275), t142821, uint32_t(1)); }); }), ({ const Value t142822 = K_64002; ({ const Value t142823[] = {G.BLACK11_2070, Value(0.22)}; invoke(t142822, NM(198), SITE(95276), t142823, uint32_t(2)); }); }), Value(0.7)}; invoke(t142818, NM(213), SITE(95277), t142819, uint32_t(3)); }); });
}
if ((Jmod(j_64010, 2.0) == 0.0)) {
{ double e_64013 = 0.0;
for (; (e_64013 < 6.0); (e_64013 = (e_64013 + 1.0))) {
{
Value u_64014 = ({ double t142825 = e_64013; f47(time_64008, 0.06, t142825, Value(6.0), Value((j_64010 * 0.2))); });
(void)({ Value t142833 = ({ const Value t142826 = P14_64006; ({ const Value t142827[] = {Value((a2_64011 + (num(u_64014) * 14.0)))}; invoke(t142826, NM(90), SITE(95278), t142827, uint32_t(1)); }); }); Value t142834 = ({ const Value t142828 = P14_64006; ({ const Value t142829[] = {Value((12.5 + (num(u_64014) * 13.0)))}; invoke(t142828, NM(207), SITE(95279), t142829, uint32_t(1)); }); }); double t142835 = ({ double t142830 = (0.7 + (num(u_64014) * 3.0)); (t142830 * num(get(T4_64004, NM(200), SITE(95280)))); }); Value t142836 = ({ const Value t142831 = K_64002; ({ const Value t142832[] = {get(get(K_64002, NM(154), SITE(95281)), NM(246), SITE(95282)), get(get(K_64002, NM(154), SITE(95283)), NM(204), SITE(95284)), Value(0.25)}; invoke(t142831, NM(199), SITE(95285), t142832, uint32_t(3)); }); }); double t142837 = (0.4 * (1.0 - num(u_64014))); f55(c2_64007, t142833, t142834, t142835, t142836, Value(t142837), Value(e_64013)); });
}
} }
}
if (truthy(({ const bool t142838 = less(get(get(K_64002, NM(154), SITE(95286)), NM(189), SITE(95287)), Value(0.01), 1); !t142838 ? Value(t142838) : Value(Jmod(j_64010, 2.0)); }))) {
(void)({ const Value t142839[] = {K_64002, ({ const Value t142840 = P14_64006; ({ const Value t142841[] = {Value(a2_64011)}; invoke(t142840, NM(90), SITE(95288), t142841, uint32_t(1)); }); }), ({ const Value t142842 = P14_64006; ({ const Value t142843[] = {Value(1.0)}; invoke(t142842, NM(207), SITE(95289), t142843, uint32_t(1)); }); }), Value((5.0 * num(get(T4_64004, NM(200), SITE(95290))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_64002, NM(154), SITE(95291)), NM(189), SITE(95292)))))}; call(G.glow2_2079, undefined, t142839, uint32_t(6)); });
}
}
} }
return undefined;
}
// verge3 73411
Value w10653(const Call& c) { (void)c;     Value K_65493 = c[0]; Value q2_65494 = c[1]; 
return Value(function(w10654, "", 1, {q2_65494, K_65493}, 2));
}
// boma 74513
Value w10729(const Call& c) { Globals& G = *now_; (void)c;     Value K_66051 = c[0]; Value i_66052 = c[1]; Value T4_66053 = c[2]; 
const Value t148773 = T4_66053; needObject(t148773); Value r_66054 = get(t148773, NM(108), SITE(99012)); Value P14_66055 = ({ const Value t148774[] = {K_66051, T4_66053}; call(G.P02_2186, undefined, t148774, uint32_t(2)); }); Value mud_66056 = ({ const Value t148775 = T4_66053; ({ const Value t148776[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t148775, NM(206), SITE(99013), t148776, uint32_t(1)); }); });
{ double e_66059 = 0.0;
for (; (e_66059 < 5.0); (e_66059 = (e_66059 + 1.0))) {
{
double a2_66060 = ({ double t148779 = ((-24.0) + (e_66059 * 11.0)); (t148779 + (2.0 * num(({ const Value t148778[] = {Value(e_66059)}; call(r_66054, undefined, t148778, uint32_t(1)); })))); });
(void)({ const Value t148780 = P14_66055; ({ const Value t148781[] = {listed({listed({Value(a2_66060), Value(0.0)}), listed({Value(a2_66060), Value(1.2), Value((a2_66060 + 0.8)), Value(1.5)}), listed({Value((a2_66060 + 3.0)), Value(1.9), Value((a2_66060 + 5.6)), Value(1.5)}), listed({Value((a2_66060 + 6.4)), Value(1.2), Value((a2_66060 + 6.4)), Value(0.0)})}), mud_66056}; invoke(t148780, NM(461), SITE(99014), t148781, uint32_t(2)); }); });
(void)({ const Value t148782 = P14_66055; ({ const Value t148783[] = {listed({listed({Value((a2_66060 + 2.4)), Value(0.0)}), listed({Value((a2_66060 + 2.4)), Value(1.1)}), listed({Value((a2_66060 + 3.2)), Value(1.1)}), listed({Value((a2_66060 + 3.2)), Value(0.0)})}), ({ const Value t148784[] = {K_66051, Value(0.6)}; call(G.shade6_2188, undefined, t148784, uint32_t(2)); })}; invoke(t148782, NM(211), SITE(99015), t148783, uint32_t(2)); }); });
if (less(get(T4_66053, NM(200), SITE(99016)), Value(3.0), 1)) {
(void)({ const Value t148785 = P14_66055; ({ const Value t148786[] = {listed({listed({listed({Value((a2_66060 + 0.4)), Value(0.7)}), listed({Value((a2_66060 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_66060 + 1.0)), Value(1.2)}), listed({Value((a2_66060 + 5.6)), Value(1.2)})})}), ({ const Value t148787[] = {K_66051, Value(0.12)}; call(G.shade6_2188, undefined, t148787, uint32_t(2)); }), Value(0.7)}; invoke(t148785, NM(213), SITE(99017), t148786, uint32_t(3)); }); });
}
}
} }
Value d_66057 = ({ const Value t148788[] = {K_66051, get(i_66052, NM(86), SITE(99018))}; call(G.day10_1981, undefined, t148788, uint32_t(2)); }); Value l_66058 = Value(array());
{ double e_66061 = 0.0;
for (; (e_66061 < 5.0); (e_66061 = (e_66061 + 1.0))) {
(void)({ const Value t148790 = K_66051; ({ const Value t148791[] = {((e_66061 == 3.0) ? TX(686) : TX(1146)), Value(({ double t148792 = (num(get(i_66052, NM(64), SITE(99019))) - 14.0); (t148792 + (e_66061 * 6.4)); })), Value((num(get(i_66052, NM(88), SITE(99020))) - 1.0)), made(SHAPE(1696), {Value((truthy(double(i32(e_66061) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_66061) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t148793 = get(K_66051, NM(105), SITE(99021)); add(t148793, Value(e_66061)); }), TX(6942), Value(double(i32(e_66061) & i32(3.0)))})}; invoke(t148790, NM(926), SITE(99022), t148791, uint32_t(4)); }); });
} }
{ double e_66062 = 0.0;
for (; (e_66062 < 40.0); (e_66062 = (e_66062 + 1.0))) {
{
double a2_66063 = ((-31.0) + (e_66062 * 1.6));
(void)({ const Value t148795 = l_66058; ({ const Value t148796[] = {listed({listed({Value(a2_66063), Value(0.0)}), listed({Value((a2_66063 + (1.3 * (num(({ const Value t148797[] = {get(i_66052, NM(86), SITE(99023)), Value(e_66062)}; call(G.hash_29, undefined, t148797, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t148798[] = {Value(e_66062), get(i_66052, NM(86), SITE(99024))}; call(G.hash_29, undefined, t148798, uint32_t(2)); })))))})}), listed({listed({Value((a2_66063 + 0.6)), Value(0.0)}), listed({Value((a2_66063 - 0.5)), Value(0.9)})})}; invoke(t148795, NM(5), SITE(99025), t148796, uint32_t(2)); }); });
}
} }
(void)({ const Value t148799 = P14_66055; ({ const Value t148800[] = {l_66058, ({ const Value t148801 = T4_66053; ({ const Value t148802[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t148801, NM(206), SITE(99026), t148802, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_66053, NM(200), SITE(99027))))))}; invoke(t148799, NM(213), SITE(99028), t148800, uint32_t(3)); }); });
(void)({ const Value t148803[] = {K_66051, d_66057, Value(function(w10730, "", 0, {K_66051, i_66052}, 2))}; call(G.show_1983, undefined, t148803, uint32_t(3)); });
if (less(get(get(K_66051, NM(154), SITE(99029)), NM(189), SITE(99030)), Value(0.01), 1)) {
(void)({ const Value t148804[] = {K_66051, Value((1.0 - num(d_66057))), Value(function(w10731, "", 0, {K_66051, P14_66055}, 2))}; call(G.show_1983, undefined, t148804, uint32_t(3)); });
}
return undefined;
}
// species 75509
Value w10838(const Call& c) { (void)c;     Value r_66710 = c[0]; 
return (less(r_66710, Value(0.8), 0) ? listed({TX(7644), Value(0.4), Value(1.0)}) : (less(r_66710, Value(0.9), 0) ? listed({TX(1724), Value(0.4), Value(0.9)}) : (less(r_66710, Value(0.94), 0) ? listed({TX(7507), Value(1.2), Value(2.6)}) : (less(r_66710, Value(0.98), 0) ? listed({TX(2021), Value(1.8), Value(3.6)}) : listed({TX(7532), Value(3.0), Value(5.5)})))));
}
// sit 76547
Value w10872(const Call& c) { (void)c;     Value S37_66753 = c[0]; Value x_66754 = c[1]; Value e_66755 = c[2]; Value t150539 = c[3]; if (t150539.undef()) t150539 = Value(object()); Value q2_66756 = t150539; 
return ({ const Value t150540 = get(S37_66753, NM(968), SITE(100046)); ({ const Value t150541[] = {add(get(S37_66753, NM(90), SITE(100047)), x_66754), Value(({ Value t150543 = get(S37_66753, NM(88), SITE(100048)); (num(t150543) - num(({ const Value t150542 = get(q2_66756, NM(183), SITE(100049)); truthy(t150542) ? t150542 : Value(0.3); }))); })), ({ Obj* t150544 = object(4); copyInto(t150544, ({ const Value t150545 = get(S37_66753, NM(968), SITE(100050)); ({ const Value t150546[] = {Value(double(i32(num(add(Value((num(get(S37_66753, NM(92), SITE(100051))) * 7.0)), e_66755))) & i32(4095.0)))}; invoke(t150545, NM(330), SITE(100052), t150546, uint32_t(1)); }); })); t150544->put(NM(95), TX(856)); t150544->put(NM(517), TX(1034)); copyInto(t150544, q2_66756); Value{t150544}; })}; invoke(t150540, NM(107), SITE(100053), t150541, uint32_t(3)); }); });
}
// function 76721
Value w10901(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66832 = c.fn->held_()[0]; const Value P14_66833 = c.fn->held_()[1]; const Value mat5_66834 = c.fn->held_()[2]; const Value r_66835 = c.fn->held_()[3];   
{ double e_66836 = 0.0;
for (; (e_66836 < 7.0); (e_66836 = (e_66836 + 1.0))) {
{
double x_66837 = ((-1.8) + (e_66836 * 0.6)); double h4_66838 = (0.34 + (0.3 * double(i32(e_66836) & i32(1.0)))); Value q2_66839 = ({ Value t150851 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t150851, Jmod(double(i32(num(({ double t150850 = e_66836; add(Value(t150850), get(S37_66832, NM(92), SITE(100224))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t150852 = P14_66833; ({ const Value t150853[] = {listed({listed({Value((x_66837 - 0.17)), Value((h4_66838 - 0.34))}), listed({Value((x_66837 - 0.22)), Value(h4_66838)}), listed({Value((x_66837 + 0.22)), Value(h4_66838)}), listed({Value((x_66837 + 0.17)), Value((h4_66838 - 0.34))})}), ({ const Value t150854[] = {({ Value t150856 = G.PLASTIC_2040; element(t150856, Jmod(double(i32(num(({ double t150855 = e_66836; add(Value(t150855), get(S37_66832, NM(92), SITE(100225))); }))) & i32(31.0)), 6.0)); })}; call(mat5_66834, undefined, t150854, uint32_t(1)); })}; invoke(t150852, NM(211), SITE(100226), t150853, uint32_t(2)); }); });
(void)({ const Value t150857 = P14_66833; ({ const Value t150858[] = {({ const Value t150859[] = {Value(({ double t150860 = (e_66836 * 3.0); (t150860 + double(i32(num(get(S37_66832, NM(92), SITE(100227)))) & i32(255.0))); })), Value(x_66837), Value((h4_66838 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t150859, uint32_t(7)); }), ({ const Value t150861[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_66834, undefined, t150861, uint32_t(1)); }), Value(false)}; invoke(t150857, NM(211), SITE(100228), t150858, uint32_t(3)); }); });
{ double k_66840 = 0.0;
for (; (k_66840 < 6.0); (k_66840 = (k_66840 + 1.0))) {
(void)({ const Value t150863 = P14_66833; ({ const Value t150864[] = {Value(((x_66837 - 0.2) + (0.4 * num(({ const Value t150865[] = {Value(({ double t150866 = (20.0 + (e_66836 * 6.0)); (t150866 + k_66840); }))}; call(r_66835, undefined, t150865, uint32_t(1)); }))))), Value(((h4_66838 + 0.18) + (0.28 * num(({ const Value t150867[] = {Value(({ double t150868 = (21.0 + (e_66836 * 5.0)); (t150868 + k_66840); }))}; call(r_66835, undefined, t150867, uint32_t(1)); }))))), Value(0.085), ({ const Value t150869[] = {q2_66839}; call(mat5_66834, undefined, t150869, uint32_t(1)); }), Value(false)}; invoke(t150863, NM(215), SITE(100229), t150864, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 77863
Value w10986(const Call& c) { (void)c;   const Value K_67117 = c.fn->held_()[0];  Value q2_67120 = c[0]; 
return Value(((equal(get(q2_67120, NM(9), SITE(100519)), TX(40)) && ({ double t151424 = (num(get(q2_67120, NM(64), SITE(100520))) - 700.0); less(Value(t151424), get(K_67117, NM(64), SITE(100521)), 0); })) && ({ Value t151425 = add(get(q2_67120, NM(65), SITE(100522)), Value(700.0)); less(t151425, get(K_67117, NM(64), SITE(100523)), 1); })));
}
// small5 77909
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value K_67142 = c[0]; Value T4_67143 = c[1]; 
(void)({ const double t151472 = 0.9; set(get(K_67142, NM(110), SITE(100578)), NM(144), Value(t151472), SITE(100579)); t151472; });
return ({ const Value t151473[] = {K_67142, get(T4_67143, NM(0), SITE(100580)), get(T4_67143, NM(33), SITE(100581)), get(T4_67143, NM(200), SITE(100582)), get(T4_67143, NM(205), SITE(100583))}; call(G.pen5_2078, undefined, t151473, uint32_t(5)); });
}
// seaoats 78059
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67262 = c[0]; 
Value m3_67263 = Value(array());
{ double i_67264 = 0.0;
for (; (i_67264 < 9.0); (i_67264 = (i_67264 + 1.0))) {
{
double a2_67265 = ({ double t151653 = ((-0.6) + ((1.2 * i_67264) / 8.0)); (t151653 + (0.1 * (num(({ const Value t151652[] = {s2_67262, Value(i_67264)}; call(G.hash_29, undefined, t151652, uint32_t(2)); })) - 0.5))); }); double L2_67266 = (0.5 + (0.2 * num(({ const Value t151654[] = {s2_67262, Value(i_67264), Value(2.0)}; call(G.hash_29, undefined, t151654, uint32_t(3)); })))); double x_67267 = (std::sin(a2_67265) * L2_67266); double y_67268 = (std::cos(a2_67265) * L2_67266);
(void)({ const Value t151655 = m3_67263; ({ const Value t151656[] = {listed({listed({Value(((a2_67265 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_67267 * 0.55) - 0.006)), Value((y_67268 * 0.7))}), listed({Value((x_67267 * 1.3)), Value((y_67268 * 0.86))}), listed({Value(((x_67267 * 0.55) + 0.01)), Value((y_67268 * 0.68))}), listed({Value(((a2_67265 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t151655, NM(5), SITE(100665), t151656, uint32_t(1)); }); });
if (truthy(Jmod(i_67264, 2.0))) {
{
double h4_67269 = (0.78 + (0.2 * num(({ const Value t151657[] = {s2_67262, Value(i_67264), Value(4.0)}; call(G.hash_29, undefined, t151657, uint32_t(3)); })))); double q2_67270 = (a2_67265 * 0.5);
(void)({ const Value t151658 = m3_67263; ({ const Value t151659[] = {({ const Value t151660[] = {Value((a2_67265 * 0.05)), Value(0.0), Value((q2_67270 * 0.9)), Value(h4_67269), Value(0.004)}; call(G.stick3_2089, undefined, t151660, uint32_t(5)); }), ({ const Value t151661[] = {Value(({ double t151662 = (num(s2_67262) * 3.0); (t151662 + i_67264); })), Value(((q2_67270 * 0.9) + 0.05)), Value((h4_67269 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2092, undefined, t151661, uint32_t(7)); })}; invoke(t151658, NM(5), SITE(100666), t151659, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t151663[] = {m3_67263}; call(G.many3_2088, undefined, t151663, uint32_t(1)); });
}
// col 78474
Value f11037(Value d_67340, Value css11_67327, Value K_67323, Value L2_67328) { 
return ({ const Value t151885[] = {({ const Value t151886 = K_67323; ({ const Value t151887[] = {({ const Value t151888 = K_67323; ({ const Value t151889[] = {d_67340, ({ const Value t151890 = L2_67328; ({ const Value t151891[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t151890, NM(237), SITE(100779), t151891, uint32_t(1)); }); })}; invoke(t151888, NM(256), SITE(100780), t151889, uint32_t(2)); }); }), get(L2_67328, NM(63), SITE(100781)), Value(0.1)}; invoke(t151886, NM(199), SITE(100782), t151887, uint32_t(3)); }); })}; call(css11_67327, undefined, t151885, uint32_t(1)); });
}
// conchbar 79273
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value K_67886 = c[0]; Value i_67887 = c[1]; Value T4_67888 = c[2]; 
Value P14_67889 = ({ const Value t153744[] = {K_67886, i_67887, T4_67888}; call(G.begin_2315, undefined, t153744, uint32_t(3)); }); Value mat5_67890 = ({ const Value t153745[] = {K_67886}; call(G.near6_2075, undefined, t153745, uint32_t(1)); }); const Value t153746 = T4_67888; needObject(t153746); Value r_67891 = get(t153746, NM(108), SITE(101877)); const Value t153747 = K_67886; needObject(t153747); Value L2_67892 = get(t153747, NM(154), SITE(101878)); Value col_67893 = ({ Value t153749 = G.NEON3_2073; element(t153749, ({ Value t153748 = G.TUBES_2310; element(t153748, Jmod(num(get(i_67887, NM(86), SITE(101879))), 7.0)); })); });
(void)({ const Value t153750 = P14_67889; ({ const Value t153751[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t153752[] = {({ Value t153753 = G.CONCH_2314; element(t153753, Jmod(num(get(i_67887, NM(86), SITE(101880))), 6.0)); })}; call(mat5_67890, undefined, t153752, uint32_t(1)); })}; invoke(t153750, NM(212), SITE(101881), t153751, uint32_t(5)); }); });
(void)({ const Value t153754 = P14_67889; ({ const Value t153755[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t153756[] = {element(G.TIN3_2313, 0.0)}; call(mat5_67890, undefined, t153756, uint32_t(1)); })}; invoke(t153754, NM(211), SITE(101882), t153755, uint32_t(2)); }); });
(void)({ const Value t153757 = P14_67889; ({ const Value t153758[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t153759 = K_67886; ({ const Value t153760[] = {({ const Value t153761 = K_67886; ({ const Value t153762[] = {({ const Value t153763 = L2_67892; ({ const Value t153764[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t153763, NM(237), SITE(101883), t153764, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L2_67892, NM(189), SITE(101884)))))}; invoke(t153761, NM(199), SITE(101885), t153762, uint32_t(3)); }); })}; invoke(t153759, NM(198), SITE(101886), t153760, uint32_t(1)); }); })}; invoke(t153757, NM(212), SITE(101887), t153758, uint32_t(5)); }); });
(void)({ const Value t153765 = P14_67889; ({ const Value t153766[] = {({ const Value t153767 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t153768[] = {Value(function(w11098, "", 1, {}, 2))}; invoke(t153767, NM(41), SITE(101888), t153768, uint32_t(1)); }); }), ({ const Value t153769[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_67890, undefined, t153769, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_67889, NM(200), SITE(101889))))))}; invoke(t153765, NM(213), SITE(101890), t153766, uint32_t(3)); }); });
(void)({ const Value t153770 = P14_67889; ({ const Value t153771[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t153772[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_67890, undefined, t153772, uint32_t(1)); })}; invoke(t153770, NM(212), SITE(101891), t153771, uint32_t(5)); }); });
(void)({ const Value t153773 = P14_67889; ({ const Value t153774[] = {({ Arr* t153775 = array(2); t153775->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t153775, ({ const Value t153776 = global(NM(136), SITE(101892)); ({ const Value t153777[] = {made(SHAPE(10), {Value(21.0)}), Value(function(w11099, "", 2, {}, 2))}; invoke(t153776, NM(80), SITE(101893), t153777, uint32_t(2)); }); })); Value{t153775}; }), ({ const Value t153778[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_67890, undefined, t153778, uint32_t(1)); }), Value(0.9)}; invoke(t153773, NM(213), SITE(101894), t153774, uint32_t(3)); }); });
{ double e_67897 = 0.0;
for (; (e_67897 < 4.0); (e_67897 = (e_67897 + 1.0))) {
(void)({ const Value t153780 = P14_67889; ({ const Value t153781[] = {Value(((-8.0) + (e_67897 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t153782[] = {K_67886, ({ const Value t153783[] = {Value(e_67897)}; call(r_67891, undefined, t153783, uint32_t(1)); })}; call(G.pane3_2077, undefined, t153782, uint32_t(2)); })}; invoke(t153780, NM(212), SITE(101895), t153781, uint32_t(5)); }); });
} }
(void)({ const Value t153784 = P14_67889; ({ const Value t153785[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t153786[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_67890, undefined, t153786, uint32_t(1)); })}; invoke(t153784, NM(212), SITE(101896), t153785, uint32_t(5)); }); });
(void)({ const Value t153787[] = {K_67886, P14_67889, ({ Value t153788 = listed({TX(7797), TX(7798), TX(7799)}); element(t153788, Jmod(num(get(i_67887, NM(86), SITE(101897))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_67893}; call(G.neonText2_2081, undefined, t153787, uint32_t(7)); });
(void)({ const Value t153789[] = {K_67886, P14_67889, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2073, NM(876), SITE(101898)), Value(1.2)}; call(G.tube4_2080, undefined, t153789, uint32_t(5)); });
{ double e_67898 = 0.0;
for (; (e_67898 < 5.0); (e_67898 = (e_67898 + 1.0))) {
if (less(({ const Value t153791[] = {Value((20.0 + e_67898))}; call(r_67891, undefined, t153791, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t153792 = K_67886; ({ const Value t153793[] = {Value(({ double t153794 = (num(get(i_67887, NM(64), SITE(101899))) - 7.0); (t153794 + (e_67898 * 3.2)); })), Value((num(get(i_67887, NM(88), SITE(101900))) - 1.4)), ({ Obj* t153795 = object(4); copyInto(t153795, ({ const Value t153796 = K_67886; ({ const Value t153797[] = {Value(({ double t153798 = Jmod(num(get(i_67887, NM(86), SITE(101901))), 90.0); (t153798 + e_67898); }))}; invoke(t153796, NM(330), SITE(101902), t153797, uint32_t(1)); }); })); t153795->put(NM(95), (truthy(double(i32(e_67898) & i32(1.0))) ? TX(856) : TX(51))); t153795->put(NM(10), TX(613)); t153795->put(NM(96), Value((less(({ const Value t153799[] = {Value((30.0 + e_67898))}; call(r_67891, undefined, t153799, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t153795}; })}; invoke(t153792, NM(107), SITE(101903), t153793, uint32_t(3)); }); });
}
} }
(void)({ const Value t153800[] = {K_67886, P14_67889, ({ const Value t153801 = global(NM(136), SITE(101904)); ({ const Value t153802[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11100, "", 2, {}, 2))}; invoke(t153801, NM(80), SITE(101905), t153802, uint32_t(2)); }); }), G.WARM14_2305, Value(1.0), Value(0.6)}; call(G.lampRow_2128, undefined, t153800, uint32_t(6)); });
{ double e_67901 = 0.0;
for (; (e_67901 < 3.0); (e_67901 = (e_67901 + 1.0))) {
(void)({ const Value t153804[] = {K_67886, made(SHAPE(430), {TX(1278), ({ Value t153805 = add(get(i_67887, NM(64), SITE(101906)), Value(12.4)); add(t153805, Value((e_67901 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t153807 = G.COATS4_2320; element(t153807, Jmod(num(({ Value t153806 = get(i_67887, NM(86), SITE(101907)); add(t153806, Value(e_67901)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67887, NM(88), SITE(101908))) - 3.0)), Value(function(w11101, "", 1, {K_67886, i_67887}, 2))}; call(G.park_2319, undefined, t153804, uint32_t(4)); });
} }
return undefined;
}
// shades 79380
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value K_67937 = c[0]; Value q2_67938 = c[1]; Value T4_67939 = c[2]; 
const Value t153909 = T4_67939; needObject(t153909); Value r_67940 = get(t153909, NM(108), SITE(101981)); Value m3_67941 = get(t153909, NM(200), SITE(101982)); Value f3_67942 = get(T4_67939, NM(143), SITE(101983)); Value two6_67943 = ({ Value t153911 = G.SHADE_2311; element(t153911, double(i32((num(({ const Value t153910[] = {Value(1.0)}; call(r_67940, undefined, t153910, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_67944 = ({ const Value t153912[] = {K_67937, T4_67939}; call(G.small5_2316, undefined, t153912, uint32_t(2)); });
{ double j_67946 = 0.0;
for (; (j_67946 < 7.0); (j_67946 = (j_67946 + 1.0))) {
{
double a2_67947 = ((-9.0) + (j_67946 * 3.0)); Value col_67948 = (less(({ const Value t153917[] = {Value(2.0)}; call(r_67940, undefined, t153917, uint32_t(1)); }), Value(0.6), 0) ? two6_67943 : ({ Value t153916 = G.SHADE_2311; element(t153916, Jmod(({ double t153915 = j_67946; (t153915 + double(i32((num(({ const Value t153914[] = {Value(3.0)}; call(r_67940, undefined, t153914, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t153918[] = {Value((10.0 + j_67946))}; call(r_67940, undefined, t153918, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t153919 = T4_67939; ({ const Value t153920[] = {({ const Value t153921 = P14_67944; ({ const Value t153922[] = {Value((a2_67947 + 0.8))}; invoke(t153921, NM(90), SITE(101984), t153922, uint32_t(1)); }); }), get(T4_67939, NM(33), SITE(101985)), Value(1.3)}; invoke(t153919, NM(289), SITE(101986), t153920, uint32_t(3)); }); });
(void)({ const Value t153923[] = {P14_67944, Value((a2_67947 - 0.7)), ({ const Value t153924[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_67942, undefined, t153924, uint32_t(1)); }), Value(true)}; call(G.lounger_2351, undefined, t153923, uint32_t(4)); });
(void)({ const Value t153925[] = {P14_67944, Value((a2_67947 + 1.5)), ({ const Value t153926[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_67942, undefined, t153926, uint32_t(1)); }), Value(less(({ const Value t153927[] = {Value((20.0 + j_67946))}; call(r_67940, undefined, t153927, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2351, undefined, t153925, uint32_t(4)); });
(void)({ const Value t153928[] = {K_67937, P14_67944, Value(a2_67947), Value(2.1), ({ const Value t153929[] = {col_67948}; call(f3_67942, undefined, t153929, uint32_t(1)); })}; call(G.parasol2_2352, undefined, t153928, uint32_t(5)); });
if (less(({ const Value t153930[] = {Value((30.0 + j_67946))}; call(r_67940, undefined, t153930, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t153931 = P14_67944; ({ const Value t153932[] = {Value((a2_67947 + 0.3)), Value(0.92), Value(0.13), ({ const Value t153933[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_67942, undefined, t153933, uint32_t(1)); }), Value(false)}; invoke(t153931, NM(215), SITE(101987), t153932, uint32_t(5)); }); });
(void)({ const Value t153934 = P14_67944; ({ const Value t153935[] = {listed({listed({listed({Value((a2_67947 - 1.4)), Value(0.42)}), listed({Value((a2_67947 - 0.4)), Value(0.46)}), listed({Value((a2_67947 + 0.2)), Value(0.8)})})}), ({ const Value t153936[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_67942, undefined, t153936, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_67941))))}; invoke(t153934, NM(213), SITE(101988), t153935, uint32_t(3)); }); });
(void)({ const Value t153937 = P14_67944; ({ const Value t153938[] = {listed({listed({listed({Value((a2_67947 - 0.7)), Value(0.46)}), listed({Value((a2_67947 - 0.3)), Value(0.48)})})}), ({ const Value t153939[] = {({ Value t153940 = G.SHADE_2311; element(t153940, Jmod(((j_67946 * 2.0) + 1.0), 6.0)); })}; call(f3_67942, undefined, t153939, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_67941))))}; invoke(t153937, NM(213), SITE(101989), t153938, uint32_t(3)); }); });
}
}
}
} }
double n3_67945 = double(i32((3.0 + (num(({ const Value t153941[] = {Value(5.0)}; call(r_67940, undefined, t153941, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_67949 = 0.0;
for (; (j_67949 < n3_67945); (j_67949 = (j_67949 + 1.0))) {
(void)({ const Value t153943[] = {K_67937, Value(({ double t153947 = ({ double t153945 = (num(get(q2_67938, NM(64), SITE(101990))) - 14.0); (t153945 + (30.0 * num(({ const Value t153944[] = {Value((40.0 + j_67949))}; call(r_67940, undefined, t153944, uint32_t(1)); })))); }); (t153947 + std::sin(({ double t153946 = (num(get(K_67937, NM(105), SITE(101991))) * 0.2); (t153946 + j_67949); }))); })), Value((124.0 + (30.0 * num(({ const Value t153948[] = {Value((50.0 + j_67949))}; call(r_67940, undefined, t153948, uint32_t(1)); }))))), Value(j_67949)}; call(G.swimmer_2353, undefined, t153943, uint32_t(4)); });
} }
return undefined;
}
// strollers 79419
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value K_67975 = c[0]; Value q2_67976 = c[1]; Value T4_67977 = c[2]; 
const Value t153998 = T4_67977; needObject(t153998); Value r_67978 = get(t153998, NM(108), SITE(102020)); const Value t154002 = listOf(({ const Value t153999[] = {({ Value t154001 = get(K_67975, NM(105), SITE(102021)); add(t154001, Value((num(({ const Value t154000[] = {Value(2.0)}; call(r_67978, undefined, t154000, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2348, undefined, t153999, uint32_t(3)); })); Value at14_67979 = element(t154002, 0.0); Value dir_67980 = element(t154002, 1.0); double u_67981 = (num(at14_67979) * num(dir_67980)); double k_67982 = double(i32(num(get(q2_67976, NM(92), SITE(102022)))) & i32(63.0)); bool onsand_67983 = less(get(q2_67976, NM(88), SITE(102023)), Value(60.0), 1);
if (onsand_67983) {
{
(void)({ const Value t154003[] = {K_67975, ({ Value t154004 = get(q2_67976, NM(64), SITE(102024)); add(t154004, Value((num(dir_67980) * u_67981))); }), get(q2_67976, NM(88), SITE(102025)), Value(k_67982), made(SHAPE(1162), {dir_67980, Value((((num(get(K_67975, NM(105), SITE(102026))) * 1.15) + k_67982) * 4.6))})}; call(G.swim_2322, undefined, t154003, uint32_t(5)); });
(void)({ const Value t154005[] = {K_67975, ({ Value t154006 = add(get(q2_67976, NM(64), SITE(102027)), Value(0.8)); add(t154006, Value((num(dir_67980) * u_67981))); }), Value((num(get(q2_67976, NM(88), SITE(102028))) - 0.2)), Value((k_67982 + 5.0)), made(SHAPE(1717), {dir_67980, Value(0.97), Value(((((num(get(K_67975, NM(105), SITE(102029))) * 1.15) + k_67982) + 5.0) * 4.6))})}; call(G.swim_2322, undefined, t154005, uint32_t(5)); });
}
} else {
{
(void)({ const Value t154007[] = {K_67975, get(q2_67976, NM(64), SITE(102030)), get(q2_67976, NM(88), SITE(102031)), Value(k_67982), dir_67980, Value(u_67981)}; call(G.walk_2321, undefined, t154007, uint32_t(6)); });
(void)({ const Value t154008[] = {K_67975, add(get(q2_67976, NM(64), SITE(102032)), Value(0.8)), Value((num(get(q2_67976, NM(88), SITE(102033))) - 0.2)), Value((k_67982 + 5.0)), dir_67980, Value(u_67981), made(SHAPE(1718), {Value(2.0), TX(7636)})}; call(G.walk_2321, undefined, t154008, uint32_t(7)); });
}
}
if (less(({ const Value t154009[] = {Value(3.0)}; call(r_67978, undefined, t154009, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t154010 = K_67975; ({ const Value t154011[] = {TX(502), ({ Value t154012 = get(q2_67976, NM(64), SITE(102034)); add(t154012, Value((num(dir_67980) * (u_67981 + 1.8)))); }), Value((num(get(q2_67976, NM(88), SITE(102035))) - 0.3)), made(SHAPE(1512), {dir_67980, Value((num(get(K_67975, NM(105), SITE(102036))) * 8.0)), element(listed({TX(1961), TX(7800), TX(7267)}), Jmod(k_67982, 3.0))})}; invoke(t154010, NM(926), SITE(102037), t154011, uint32_t(4)); }); });
}
return undefined;
}
// man4 79646
Value f11136(double a2_68172, double b_68173, Value col_68174, Value P14_68169, Value f3_68170, double m3_68168) { 
(void)({ const Value t154508 = P14_68169; ({ const Value t154509[] = {listed({listed({listed({Value(a2_68172), Value(b_68173)}), listed({Value(a2_68172), Value((b_68173 + 0.8))})})}), ({ const Value t154510[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_68170, undefined, t154510, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_68168)))}; invoke(t154508, NM(213), SITE(102396), t154509, uint32_t(3)); }); });
(void)({ const Value t154511 = P14_68169; ({ const Value t154512[] = {listed({listed({listed({Value(a2_68172), Value((b_68173 + 0.8))}), listed({Value((a2_68172 + 0.05)), Value((b_68173 + 1.4))})})}), ({ const Value t154513[] = {col_68174}; call(f3_68170, undefined, t154513, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_68168)))}; invoke(t154511, NM(213), SITE(102397), t154512, uint32_t(3)); }); });
(void)({ const Value t154514 = P14_68169; ({ const Value t154515[] = {Value((a2_68172 + 0.06)), Value((b_68173 + 1.62)), Value(0.15), ({ const Value t154516[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_68170, undefined, t154516, uint32_t(1)); }), Value(false)}; invoke(t154514, NM(215), SITE(102398), t154515, uint32_t(5)); }); });
(void)({ const Value t154517 = P14_68169; ({ const Value t154518[] = {Value((a2_68172 - 0.16)), Value((b_68173 + 1.7)), Value(0.5), Value(0.08), ({ const Value t154519[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_68170, undefined, t154519, uint32_t(1)); }), Value(false)}; invoke(t154517, NM(212), SITE(102399), t154518, uint32_t(6)); }); });
return undefined;
}
// airboat 79730
Value w11146(const Call& c) { Globals& G = *now_; (void)c;     Value K_68229 = c[0]; Value q2_68230 = c[1]; Value T4_68231 = c[2]; 
const Value t154711 = listOf(({ const Value t154707[] = {({ Value t154710 = get(K_68229, NM(105), SITE(102518)); add(t154710, Value((num(({ const Value t154708 = T4_68231; ({ const Value t154709[] = {Value(2.0)}; invoke(t154708, NM(108), SITE(102519), t154709, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_1874, undefined, t154707, uint32_t(4)); })); Value u_68232 = element(t154711, 0.0); Value off3_68233 = element(t154711, 1.0); Value h4_68234 = element(t154711, 2.0); Value z_68235 = add(get(q2_68230, NM(88), SITE(102520)), off3_68233); Value X_68236 = add(get(q2_68230, NM(64), SITE(102521)), u_68232); double m3_68237 = ({ Value t154712 = get(K_68229, NM(166), SITE(102522)); (num(t154712) / num(add(z_68235, get(K_68229, NM(257), SITE(102523))))); }); Value x_68238 = ({ const Value t154713 = K_68229; ({ const Value t154714[] = {X_68236, z_68235}; invoke(t154713, NM(268), SITE(102524), t154714, uint32_t(2)); }); });
if ((less(x_68238, Value((num(get(get(K_68229, NM(212), SITE(102525)), NM(0), SITE(102526))) - 60.0)), 0) || less(x_68238, add(get(K_68229, NM(272), SITE(102527)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t154715 = 0.9; set(get(K_68229, NM(110), SITE(102528)), NM(144), Value(t154715), SITE(102529)); t154715; });
(void)({ Value t154722 = ({ const Value t154716[] = {K_68229, x_68238, ({ const Value t154717 = K_68229; ({ const Value t154718[] = {({ const Value t154719 = get(K_68229, NM(63), SITE(102530)); ({ const Value t154720[] = {X_68236, z_68235}; invoke(t154719, NM(6), SITE(102531), t154720, uint32_t(2)); }); }), z_68235}; invoke(t154717, NM(269), SITE(102532), t154718, uint32_t(2)); }); }), Value(m3_68237), get(T4_68231, NM(205), SITE(102533)), ({ const Value t154721[] = {h4_68234, Value(0.4)}; call(G.broad_1875, undefined, t154721, uint32_t(2)); })}; call(G.pen5_2078, undefined, t154716, uint32_t(6)); }); Value t154723 = Value(function(w11147, "", 1, {T4_68231}, 2)); f2827(K_68229, t154722, t154723, get(q2_68230, NM(92), SITE(102534)), u_68232, true); });
(void)({ const double t154724 = 1.0; set(get(K_68229, NM(110), SITE(102535)), NM(163), Value(t154724), SITE(102536)); t154724; });
return undefined;
}
// room 80144
Value w11177(const Call& c) { (void)c;      
return made(SHAPE(1688), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(633)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// spongeboats 81688
Value w11291(const Call& c) { Globals& G = *now_; (void)c;     Value K_69136 = c[0]; Value i_69137 = c[1]; Value T4_69138 = c[2]; 
Value F6_69139 = ({ const Value t157337[] = {K_69136, i_69137, T4_69138}; call(G.float_2317, undefined, t157337, uint32_t(3)); }); Value P14_69140 = ({ const Value t157338[] = {K_69136, ({ const Value t157339 = F6_69139; ({ const Value t157340[] = {Value(0.0)}; invoke(t157339, NM(90), SITE(104033), t157340, uint32_t(1)); }); }), ({ const Value t157341 = F6_69139; ({ const Value t157342[] = {Value(1.0)}; invoke(t157341, NM(207), SITE(104034), t157342, uint32_t(1)); }); }), get(F6_69139, NM(200), SITE(104035)), get(T4_69138, NM(204), SITE(104036))}; call(G.pen5_2078, undefined, t157338, uint32_t(5)); }); const Value t157343 = T4_69138; needObject(t157343); Value mat5_69141 = get(t157343, NM(206), SITE(104037)); Value r_69142 = get(t157343, NM(108), SITE(104038));
(void)({ const Value t157344 = P14_69140; ({ const Value t157345[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t157346[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_69141, undefined, t157346, uint32_t(1)); })}; invoke(t157344, NM(212), SITE(104039), t157345, uint32_t(5)); }); });
(void)({ const Value t157347 = P14_69140; ({ const Value t157348[] = {({ const Value t157349[] = {P14_69140, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2419, undefined, t157349, uint32_t(6)); }), ({ const Value t157350[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_69141, undefined, t157350, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_69140, NM(200), SITE(104040))))))}; invoke(t157347, NM(213), SITE(104041), t157348, uint32_t(3)); }); });
{ double e_69143 = 0.0;
for (; (e_69143 < 3.0); (e_69143 = (e_69143 + 1.0))) {
{
Value z_69144 = add(get(i_69137, NM(88), SITE(104042)), Value(5.0)); double X_69145 = ({ double t157352 = (num(get(i_69137, NM(64), SITE(104043))) - 17.0); (t157352 + (e_69143 * 16.5)); }); Value Q_69146 = ({ const Value t157353[] = {K_69136, ({ const Value t157354 = K_69136; ({ const Value t157355[] = {Value(X_69145), z_69144}; invoke(t157354, NM(268), SITE(104044), t157355, uint32_t(2)); }); }), ({ const Value t157356 = K_69136; ({ const Value t157357[] = {Value((0.07 * std::sin(({ double t157358 = (num(get(K_69136, NM(105), SITE(104045))) * 0.9); (t157358 + e_69143); })))), z_69144}; invoke(t157356, NM(269), SITE(104046), t157357, uint32_t(2)); }); }), Value(({ Value t157359 = get(K_69136, NM(166), SITE(104047)); (num(t157359) / num(add(z_69144, get(K_69136, NM(257), SITE(104048))))); })), get(T4_69138, NM(204), SITE(104049)), Value((truthy(double(i32(e_69143) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2078, undefined, t157353, uint32_t(6)); }); Value blue2_69147 = ({ const Value t157360[] = {({ Value t157362 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t157362, Jmod(num(({ double t157361 = e_69143; add(Value(t157361), get(i_69137, NM(86), SITE(104050))); })), 3.0)); })}; call(mat5_69141, undefined, t157360, uint32_t(1)); });
(void)({ const Value t157363 = Q_69146; ({ const Value t157364[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t157365[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_69141, undefined, t157365, uint32_t(1)); })}; invoke(t157363, NM(461), SITE(104051), t157364, uint32_t(2)); }); });
(void)({ const Value t157366 = Q_69146; ({ const Value t157367[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_69147, Value(false)}; invoke(t157366, NM(461), SITE(104052), t157367, uint32_t(3)); }); });
(void)({ const Value t157368 = Q_69146; ({ const Value t157369[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t157370[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_69141, undefined, t157370, uint32_t(1)); })}; invoke(t157368, NM(212), SITE(104053), t157369, uint32_t(5)); }); });
(void)({ const Value t157371 = Q_69146; ({ const Value t157372[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_69147}; invoke(t157371, NM(212), SITE(104054), t157372, uint32_t(5)); }); });
(void)({ const Value t157373 = Q_69146; ({ const Value t157374[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t157375[] = {K_69136, Value(0.3)}; call(G.glass_2387, undefined, t157375, uint32_t(2)); })}; invoke(t157373, NM(212), SITE(104055), t157374, uint32_t(5)); }); });
(void)({ const Value t157376 = Q_69146; ({ const Value t157377[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t157378[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_69141, undefined, t157378, uint32_t(1)); }), Value(1.7)}; invoke(t157376, NM(213), SITE(104056), t157377, uint32_t(3)); }); });
(void)({ const Value t157379 = Q_69146; ({ const Value t157380[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t157381[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_69141, undefined, t157381, uint32_t(1)); }), Value(0.9)}; invoke(t157379, NM(213), SITE(104057), t157380, uint32_t(3)); }); });
{ double k_69148 = 0.0;
for (; (k_69148 < 9.0); (k_69148 = (k_69148 + 1.0))) {
(void)({ const Value t157383 = Q_69146; ({ const Value t157384[] = {({ const Value t157385[] = {Value(double(i32(num(({ Value t157386 = get(i_69137, NM(86), SITE(104058)); add(t157386, Value(k_69148)); }))) & i32(1023.0))), Value(((-4.2) + (k_69148 * 0.66))), Value((5.3 + (k_69148 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2092, undefined, t157385, uint32_t(7)); }), ({ const Value t157387[] = {(truthy(double(i32(k_69148) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_69141, undefined, t157387, uint32_t(1)); }), Value(false)}; invoke(t157383, NM(211), SITE(104059), t157384, uint32_t(3)); }); });
} }
}
} }
{ double e_69149 = 0.0;
for (; (e_69149 < 10.0); (e_69149 = (e_69149 + 1.0))) {
(void)({ const Value t157389 = P14_69140; ({ const Value t157390[] = {({ const Value t157391[] = {Value(e_69149), Value((18.0 + (Jmod(e_69149, 4.0) * 1.0))), Value((1.4 + (double(i32(e_69149) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2092, undefined, t157391, uint32_t(7)); }), ({ const Value t157392[] = {(truthy(double(i32(e_69149) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_69141, undefined, t157392, uint32_t(1)); })}; invoke(t157389, NM(211), SITE(104060), t157390, uint32_t(2)); }); });
} }
if (truthy(({ const Value t157393[] = {K_69136}; call(G.day13_2384, undefined, t157393, uint32_t(1)); }))) {
{
(void)({ const Value t157394[] = {K_69136, P14_69140, Value(16.0), Value(1.1), ({ const Value t157395[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_69141, undefined, t157395, uint32_t(1)); }), ({ const Value t157396[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_69141, undefined, t157396, uint32_t(1)); }), Value(0.0)}; call(G.body_2389, undefined, t157394, uint32_t(7)); });
(void)({ const Value t157397[] = {K_69136, P14_69140, Value((-22.0)), Value(1.1), ({ const Value t157398[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_69141, undefined, t157398, uint32_t(1)); }), ({ const Value t157399[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_69141, undefined, t157399, uint32_t(1)); }), Value(1.0)}; call(G.body_2389, undefined, t157397, uint32_t(7)); });
}
}
(void)({ const Value t157400[] = {K_69136, P14_69140, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t157400, uint32_t(6)); });
return undefined;
}
// function 81922
Value w11307(const Call& c) { (void)c;     Value __69295 = c[0]; Value e_69296 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_69296)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_69296) * 8.0)))}), listed({Value((truthy(double(i32(num(e_69296)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_69296) * 8.0)))})});
}
// species 83128
Value w11428(const Call& c) { (void)c;     Value r_69862 = c[0]; 
return (less(r_69862, Value(0.6), 0) ? listed({TX(7920), Value(13.0), Value(23.0)}) : (less(r_69862, Value(0.8), 0) ? listed({TX(2043), Value(6.0), Value(11.0)}) : (less(r_69862, Value(0.92), 0) ? listed({TX(2034), Value(8.0), Value(13.0)}) : listed({TX(7886), Value(9.0), Value(16.0)}))));
}
// function 84043
Value w11490(const Call& c) { (void)c;     Value i_70001 = c[0]; 
return Value(equal(get(i_70001, NM(9), SITE(105360)), TX(40)));
}
// wash 85055
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70672 = c[0]; 
(void)({ const Value t160968 = E2_70672; ({ const Value t160969[] = {TX(501), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t160968, NM(427), SITE(105990), t160969, uint32_t(5)); }); });
(void)({ const Value t160970[] = {E2_70672, Value(5.0)}; call(G.cloth2_2563, undefined, t160970, uint32_t(2)); });
if (less(get(E2_70672, NM(903), SITE(105991)), Value(0.4), 1)) {
(void)({ const Value t160971 = E2_70672; ({ const Value t160972[] = {Value(1.0), Value(2.9), made(SHAPE(1746), {TX(780), Value((-1.0)), Value(0.0)})}; invoke(t160971, NM(889), SITE(105992), t160972, uint32_t(3)); }); });
}
return undefined;
}
// stall 85176
Value w11634(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70730 = c[0]; 
(void)({ const Value t161145 = E2_70730; ({ const Value t161146[] = {TX(7090), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_70730, NM(92), SITE(106127)))), 5.0))}; invoke(t161145, NM(427), SITE(106128), t161146, uint32_t(6)); }); });
if (less(get(E2_70730, NM(903), SITE(106129)), Value(0.2), 1)) {
{
(void)({ const Value t161147 = E2_70730; ({ const Value t161148[] = {Value(1.0), Value(0.5), made(SHAPE(1757), {({ Value t161149 = listed({TX(3679), TX(48), TX(909)}); element(t161149, Jmod(std::fabs(num(get(E2_70730, NM(92), SITE(106130)))), 3.0)); }), Value((-1.0)), TX(420), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t161147, NM(889), SITE(106131), t161148, uint32_t(5)); }); });
if (less(({ const Value t161150 = E2_70730; ({ const Value t161151[] = {Value(4.0)}; invoke(t161150, NM(108), SITE(106132), t161151, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t161152 = E2_70730; ({ const Value t161153[] = {Value(2.0), Value((-1.4)), made(SHAPE(1746), {TX(50), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t161152, NM(889), SITE(106133), t161153, uint32_t(5)); }); });
}
if (less(({ const Value t161154 = E2_70730; ({ const Value t161155[] = {Value(5.0)}; invoke(t161154, NM(108), SITE(106134), t161155, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t161156 = E2_70730; ({ const Value t161157[] = {Value(3.0), Value(1.5), made(SHAPE(3), {TX(459), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t161156, NM(889), SITE(106135), t161157, uint32_t(5)); }); });
}
}
}
(void)({ const Value t161158[] = {E2_70730, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2562, undefined, t161158, uint32_t(4)); });
return undefined;
}
// basket 85210
Value w11638(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70746 = c[0]; 
(void)({ const Value t161190 = E2_70746; ({ const Value t161191[] = {TX(8014), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t161190, NM(427), SITE(106158), t161191, uint32_t(5)); }); });
if (less(get(E2_70746, NM(903), SITE(106159)), Value(0.25), 0)) {
return undefined;
}
double T4_70747 = 7.0; double u_70748 = Jmod(num(({ Value t161194 = get(E2_70746, NM(104), SITE(106160)); add(t161194, Value((3.0 * num(({ const Value t161192 = E2_70746; ({ const Value t161193[] = {Value(4.0)}; invoke(t161192, NM(108), SITE(106161), t161193, uint32_t(1)); }); }))))); })), T4_70747);
Value fly3_70749 = ({ const Value t161195[] = {Value(((u_70748 - 2.0) / 3.2))}; call(G.clamp_25, undefined, t161195, uint32_t(1)); }); double up6_70750 = (((u_70748 > 2.0) && (u_70748 < 5.2)) ? ({ double t161196 = ((((G.G6_2538 / 2.0) * 3.2) * 3.2) * num(fly3_70749)); (t161196 * (1.0 - num(fly3_70749))); }) : 0.0); Value x_70751 = ((u_70748 < 2.0) ? ({ const Value t161197[] = {Value((-3.0)), Value(1.6), Value((u_70748 / 2.0))}; call(G.mix_26, undefined, t161197, uint32_t(3)); }) : ((u_70748 < 5.2) ? ({ const Value t161198[] = {Value(1.6), Value(3.4), fly3_70749}; call(G.mix_26, undefined, t161198, uint32_t(3)); }) : ({ const Value t161199[] = {Value(3.4), Value(1.4), Value(((u_70748 - 5.2) / 1.8))}; call(G.mix_26, undefined, t161199, uint32_t(3)); })));
(void)({ const Value t161200 = E2_70746; ({ const Value t161201[] = {Value(1.0), x_70751, made(SHAPE(1761), {(truthy(up6_70750) ? TX(780) : ({ 0.0; undefined; })), Value(!truthy(up6_70750)), (truthy(up6_70750) ? ({ 0.0; undefined; }) : Value((num(get(E2_70746, NM(104), SITE(106162))) * 7.0))), Value(((u_70748 > 5.2) ? (-1.0) : 1.0)), TX(8015), TX(6925), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_70750)})}; invoke(t161200, NM(889), SITE(106163), t161201, uint32_t(3)); }); });
bool held6_70752 = (u_70748 < 3.6); Value bu_70753 = ({ const Value t161202[] = {Value(((u_70748 - 3.6) / 1.4))}; call(G.clamp_25, undefined, t161202, uint32_t(1)); });
if (held6_70752) {
(void)({ const Value t161203[] = {E2_70746, add(x_70751, Value(0.2)), Value((truthy(up6_70750) ? (up6_70750 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_70746, NM(104), SITE(106164))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2564, undefined, t161203, uint32_t(5)); });
} else {
(void)({ const Value t161204[] = {E2_70746, Value((3.9 + (0.2 * num(bu_70753)))), Value((6.2 - ((6.0 * num(bu_70753)) * num(bu_70753)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2564, undefined, t161204, uint32_t(5)); });
}
(void)({ const Value t161205 = E2_70746; ({ const Value t161206[] = {Value(2.0), Value((-1.2)), made(SHAPE(1762), {TX(752), Value(1.0), TX(8016), TX(7361), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t161205, NM(889), SITE(106165), t161206, uint32_t(3)); }); });
return undefined;
}
// panelAt 87826
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value q2_71142 = c[0]; Value i_71143 = c[1]; Value j_71144 = c[2]; 
Value u_71145 = ({ const Value t162023[] = {q2_71142, i_71143}; call(G.role_2654, undefined, t162023, uint32_t(2)); }); Value l_71146 = element(G.ORDER_2664, u_71145); double n3_71147 = Jround(({ double t162026 = ({ Value t162025 = ({ Value t162024 = get(q2_71142, NM(1564), SITE(106679)); element(t162024, add(i_71143, Value(1.0))); }); (num(t162025) - num(element(get(q2_71142, NM(1564), SITE(106680)), i_71143))); }); (t162026 / G.P12_2650); })); bool back4_71148 = less(get(q2_71142, NM(91), SITE(106681)), Value(0.0), 0);
Value k_71149 = element(l_71146, ({ Value t162027 = (back4_71148 ? Value(((n3_71147 - 1.0) - num(j_71144))) : j_71144); Jmod(num(t162027), num(lengthOf(l_71146, SITE(106682)))); }));
if ((equal(k_71149, TX(154)) && !equal(get(q2_71142, NM(9), SITE(106683)), TX(1400)))) {
(void)(k_71149 = (truthy(Jmod(num(j_71144), 2.0)) ? TX(2170) : TX(2172)));
}
return k_71149;
}
// function 88846
Value w11823(const Call& c) { (void)c;     Value v_71487 = c[0]; 
return Value((num(v_71487) * 0.84));
}
// greenhouse 89856
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value K_71908 = c[0]; Value i_71909 = c[1]; Value T4_71910 = c[2]; 
Value P14_71911 = ({ const Value t164134[] = {K_71908, i_71909, T4_71910}; call(G.begin2_2736, undefined, t164134, uint32_t(3)); }); Value mat5_71912 = ({ const Value t164135[] = {K_71908, T4_71910}; call(G.matOf_2753, undefined, t164135, uint32_t(2)); }); Value k_71913 = get(get(K_71908, NM(154), SITE(107910)), NM(189), SITE(107911));
for (Walk t164136(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t164136.next();) { const Value t164137 = listOf(t164136.now()); Value x_71914 = element(t164137, 0.0); Value R3_71915 = element(t164137, 1.0);
(void)f3256(K_71908, P14_71911, x_71914, R3_71915, made(SHAPE(1796), {mat5_71912, add(get(i_71909, NM(86), SITE(107912)), x_71914), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t164138 = P14_71911; ({ const Value t164139[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t164140[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_71912, undefined, t164140, uint32_t(1)); })}; invoke(t164138, NM(212), SITE(107913), t164139, uint32_t(5)); }); });
(void)({ const Value t164141 = P14_71911; ({ const Value t164142[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t164143[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_71912, undefined, t164143, uint32_t(1)); }), Value(true)}; invoke(t164141, NM(215), SITE(107914), t164142, uint32_t(5)); }); });
(void)({ const Value t164144 = P14_71911; ({ const Value t164145[] = {TX(8058), Value(30.0), Value(1.6), Value(1.3), ({ const Value t164146 = K_71908; ({ const Value t164147[] = {({ const Value t164148 = K_71908; ({ const Value t164149[] = {({ const Value t164150 = mat5_71912; ({ const Value t164151[] = {G.WHITE22_2726}; invoke(t164150, NM(1610), SITE(107915), t164151, uint32_t(1)); }); }), G.MINT2_2732, Value((0.7 * num(k_71913)))}; invoke(t164148, NM(199), SITE(107916), t164149, uint32_t(3)); }); }), Value(0.95)}; invoke(t164146, NM(198), SITE(107917), t164147, uint32_t(2)); }); })}; invoke(t164144, NM(60), SITE(107918), t164145, uint32_t(5)); }); });
(void)({ const Value t164152[] = {K_71908, add(get(i_71909, NM(64), SITE(107919)), Value(24.0)), Value((num(get(i_71909, NM(88), SITE(107920))) - 2.0)), made(SHAPE(1783), {Value((-1.0)), TX(615), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2746, undefined, t164152, uint32_t(4)); });
return undefined;
}
// rocks 90182
Value w11919(const Call& c) { (void)c;     Value q2_72081 = c[0]; 
return ({ const Value t164610 = global(NM(2), SITE(108254)); ({ const Value t164611[] = {({ const Value t164612[] = {Value(6.0), Value(function(w11920, "", 1, {}, 2))}; call(q2_72081, undefined, t164612, uint32_t(2)); }), made(SHAPE(818), {Value(true)})}; invoke(t164610, NM(406), SITE(108255), t164611, uint32_t(2)); }); });
}
// face2 92932
Value w12102(const Call& c) { Globals& G = *now_; (void)c;     Value K_72991 = c[0]; Value P14_72992 = c[1]; Value a2_72993 = c[2]; Value b_72994 = c[3]; Value w_72995 = c[4]; Value h4_72996 = c[5]; Value k_72997 = c[6]; Value seed2_72998 = c[7]; 
const Value t166053 = K_72991; needObject(t166053); Value c2_72999 = get(t166053, NM(110), SITE(108872)); Value L2_73000 = get(t166053, NM(154), SITE(108873)); Value t_73001 = add(Value((num(get(K_72991, NM(105), SITE(108874))) * 0.35)), seed2_72998); double n3_73002 = std::floor(num(t_73001)); double u_73003 = (num(t_73001) - n3_73002); double on13_73004 = (0.4 + (0.6 * num(({ const Value t166054[] = {K_72991}; call(G.eve3_2801, undefined, t166054, uint32_t(1)); }))));
(void)({ const Value t166055 = P14_72992; ({ const Value t166056[] = {a2_72993, b_72994, w_72995, h4_72996, ({ const Value t166057 = K_72991; ({ const Value t166058[] = {({ const Value t166059 = K_72991; ({ const Value t166060[] = {({ const Value t166061 = L2_73000; ({ const Value t166062[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t166061, NM(237), SITE(108875), t166062, uint32_t(1)); }); }), f12103(n3_73002, seed2_72998), Value(((0.55 * on13_73004) + 0.1))}; invoke(t166059, NM(199), SITE(108876), t166060, uint32_t(3)); }); })}; invoke(t166057, NM(198), SITE(108877), t166058, uint32_t(1)); }); })}; invoke(t166055, NM(212), SITE(108878), t166056, uint32_t(5)); }); });
(void)({ const Value t166063 = c2_72999; invoke(t166063, NM(54), SITE(108879), nullptr, uint32_t(0)); });
(void)({ const Value t166064 = c2_72999; invoke(t166064, NM(141), SITE(108880), nullptr, uint32_t(0)); });
(void)({ const Value t166065 = c2_72999; ({ const Value t166066[] = {({ const Value t166067 = P14_72992; ({ const Value t166068[] = {a2_72993}; invoke(t166067, NM(90), SITE(108881), t166068, uint32_t(1)); }); }), ({ const Value t166069 = P14_72992; ({ const Value t166070[] = {add(b_72994, h4_72996)}; invoke(t166069, NM(207), SITE(108882), t166070, uint32_t(1)); }); }), Value((num(w_72995) * num(get(P14_72992, NM(200), SITE(108883))))), Value((num(h4_72996) * num(get(P14_72992, NM(200), SITE(108884)))))}; invoke(t166065, NM(235), SITE(108885), t166066, uint32_t(4)); }); });
(void)({ const Value t166071 = c2_72999; invoke(t166071, NM(262), SITE(108886), nullptr, uint32_t(0)); });
Value A3_73006 = ({ const Value t166072[] = {add(add(Value(n3_73002), seed2_72998), k_72997), Value(4.0)}; call(G.mod2_2855, undefined, t166072, uint32_t(2)); }); Value B12_73007 = f12103((n3_73002 + 3.0), seed2_72998); Value col_73008 = ({ const Value t166073 = K_72991; ({ const Value t166074[] = {B12_73007, Value(0.9)}; invoke(t166073, NM(198), SITE(108887), t166074, uint32_t(2)); }); }); double up6_73009 = ({ Value t166077 = ({ const Value t166075[] = {Value(u_73003), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t166075, uint32_t(3)); }); (num(t166077) * (1.0 - num(({ const Value t166076[] = {Value(u_73003), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t166076, uint32_t(3)); })))); });
if (equal(A3_73006, Value(0.0))) {
{
(void)({ const Value t166078 = P14_72992; ({ const Value t166079[] = {add(a2_72993, Value((num(w_72995) * (0.3 + (0.4 * u_73003))))), add(b_72994, Value((num(h4_72996) * 0.5))), Value((num(h4_72996) * 0.34)), col_73008, Value(false)}; invoke(t166078, NM(215), SITE(108888), t166079, uint32_t(5)); }); });
(void)({ const Value t166080 = P14_72992; ({ const Value t166081[] = {({ Value t166083 = listed({TX(2233), TX(8085), TX(8086), TX(8087)}); element(t166083, ({ const Value t166082[] = {Value(n3_73002), Value(4.0)}; call(G.mod2_2855, undefined, t166082, uint32_t(2)); })); }), add(a2_72993, Value((num(w_72995) / 2.0))), add(b_72994, Value((num(h4_72996) * 0.38))), Value((num(h4_72996) * 0.26)), ({ const Value t166084 = K_72991; ({ const Value t166085[] = {G.WHITE23_2781, Value((0.96 * up6_73009))}; invoke(t166084, NM(198), SITE(108889), t166085, uint32_t(2)); }); })}; invoke(t166080, NM(60), SITE(108890), t166081, uint32_t(5)); }); });
}
} else {
if (equal(A3_73006, Value(1.0))) {
{
{ double e_73011 = 0.0;
for (; (e_73011 < 5.0); (e_73011 = (e_73011 + 1.0))) {
{
double x_73012 = ({ Value t166087 = add(a2_72993, Value(((Jmod(((e_73011 / 5.0) + (u_73003 * 0.3)), 1.0) * num(w_72995)) * 1.3))); (num(t166087) - (num(w_72995) * 0.15)); });
(void)({ const Value t166088 = P14_72992; ({ const Value t166089[] = {listed({listed({Value(x_73012), b_72994}), listed({Value((x_73012 + (num(w_72995) * 0.12))), b_72994}), listed({Value((x_73012 + (num(w_72995) * 0.26))), add(b_72994, h4_72996)}), listed({Value((x_73012 + (num(w_72995) * 0.14))), add(b_72994, h4_72996)})}), ({ const Value t166090 = K_72991; ({ const Value t166091[] = {f12103((n3_73002 + e_73011), seed2_72998), Value(0.6)}; invoke(t166090, NM(198), SITE(108891), t166091, uint32_t(2)); }); }), Value(false)}; invoke(t166088, NM(211), SITE(108892), t166089, uint32_t(3)); }); });
}
} }
(void)({ const Value t166092 = P14_72992; ({ const Value t166093[] = {({ Value t166095 = listed({TX(8088), TX(8089), TX(8090), TX(2217)}); element(t166095, ({ const Value t166094[] = {Value(n3_73002), Value(4.0)}; call(G.mod2_2855, undefined, t166094, uint32_t(2)); })); }), add(a2_72993, Value((num(w_72995) / 2.0))), add(b_72994, Value((num(h4_72996) * 0.34))), Value((num(h4_72996) * 0.36)), ({ const Value t166096 = K_72991; ({ const Value t166097[] = {G.WHITE23_2781, Value((0.96 * up6_73009))}; invoke(t166096, NM(198), SITE(108893), t166097, uint32_t(2)); }); })}; invoke(t166092, NM(60), SITE(108894), t166093, uint32_t(5)); }); });
}
} else {
if (equal(A3_73006, Value(2.0))) {
{
(void)({ const Value t166098 = P14_72992; ({ const Value t166099[] = {listed({listed({a2_72993, b_72994}), listed({add(a2_72993, Value((num(w_72995) * 0.3))), add(b_72994, Value((num(h4_72996) * 0.62)))}), listed({add(a2_72993, Value((num(w_72995) * 0.46))), add(b_72994, Value((num(h4_72996) * 0.4)))}), listed({add(a2_72993, Value((num(w_72995) * 0.7))), add(b_72994, Value((num(h4_72996) * 0.8)))}), listed({add(a2_72993, w_72995), add(b_72994, Value((num(h4_72996) * 0.3)))}), listed({add(a2_72993, w_72995), b_72994})}), col_73008, Value(false)}; invoke(t166098, NM(211), SITE(108895), t166099, uint32_t(3)); }); });
(void)({ const Value t166100 = P14_72992; ({ const Value t166101[] = {add(a2_72993, Value((num(w_72995) * 0.8))), add(b_72994, Value((num(h4_72996) * 0.74))), Value((num(h4_72996) * 0.1)), ({ const Value t166102 = K_72991; ({ const Value t166103[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t166102, NM(198), SITE(108896), t166103, uint32_t(2)); }); }), Value(false)}; invoke(t166100, NM(215), SITE(108897), t166101, uint32_t(5)); }); });
(void)({ const Value t166104 = P14_72992; ({ const Value t166105[] = {TX(8091), add(a2_72993, Value((num(w_72995) * 0.4))), add(b_72994, Value((num(h4_72996) * 0.12))), Value((num(h4_72996) * 0.2)), ({ const Value t166106 = K_72991; ({ const Value t166107[] = {G.WHITE23_2781, Value((0.96 * up6_73009))}; invoke(t166106, NM(198), SITE(108898), t166107, uint32_t(2)); }); })}; invoke(t166104, NM(60), SITE(108899), t166105, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t166108 = P14_72992; ({ const Value t166109[] = {add(a2_72993, Value((num(w_72995) * 0.3))), add(b_72994, Value((num(h4_72996) * 0.46))), Value((num(h4_72996) * 0.22)), ({ const Value t166110 = K_72991; ({ const Value t166111[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t166110, NM(198), SITE(108900), t166111, uint32_t(2)); }); }), Value(false)}; invoke(t166108, NM(215), SITE(108901), t166109, uint32_t(5)); }); });
(void)({ const Value t166112 = P14_72992; ({ const Value t166113[] = {listed({listed({add(a2_72993, Value((num(w_72995) * 0.16))), b_72994}), listed({add(a2_72993, Value((num(w_72995) * 0.18))), add(b_72994, Value((num(h4_72996) * 0.3))), add(a2_72993, Value((num(w_72995) * 0.3))), add(b_72994, Value((num(h4_72996) * 0.3)))}), listed({add(a2_72993, Value((num(w_72995) * 0.44))), add(b_72994, Value((num(h4_72996) * 0.3))), add(a2_72993, Value((num(w_72995) * 0.46))), b_72994})}), col_73008, Value(false)}; invoke(t166112, NM(461), SITE(108902), t166113, uint32_t(3)); }); });
{
Value x_73013 = add(a2_72993, Value((num(w_72995) * 0.3))); Value y_73014 = add(b_72994, Value((num(h4_72996) * 0.46))); double R3_73015 = (num(h4_72996) * 0.22); Value hair_73016 = ({ const Value t166114 = K_72991; ({ const Value t166115[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t166114, NM(198), SITE(108903), t166115, uint32_t(2)); }); });
(void)({ const Value t166116 = P14_72992; ({ const Value t166117[] = {listed({listed({Value((num(x_73013) - (R3_73015 * 1.08))), Value((num(y_73014) - (R3_73015 * 0.5)))}), listed({Value((num(x_73013) - (R3_73015 * 1.3))), add(y_73014, Value((R3_73015 * 1.2))), x_73013, add(y_73014, Value((R3_73015 * 1.2)))}), listed({add(x_73013, Value((R3_73015 * 1.3))), add(y_73014, Value((R3_73015 * 1.2))), add(x_73013, Value((R3_73015 * 1.08))), Value((num(y_73014) - (R3_73015 * 0.5)))}), listed({add(x_73013, Value((R3_73015 * 0.9))), add(y_73014, Value((R3_73015 * 0.5))), Value((num(x_73013) - (R3_73015 * 0.1))), add(y_73014, Value((R3_73015 * 0.42)))}), listed({Value((num(x_73013) - (R3_73015 * 0.8))), add(y_73014, Value((R3_73015 * 0.46))), Value((num(x_73013) - (R3_73015 * 1.08))), Value((num(y_73014) - (R3_73015 * 0.5)))})}), hair_73016, Value(false)}; invoke(t166116, NM(461), SITE(108904), t166117, uint32_t(3)); }); });
for (Walk t166118(listed({Value((-1.0)), Value(1.0)})); t166118.next();) { Value d_73017 = t166118.now();
(void)({ const Value t166119 = P14_72992; ({ const Value t166120[] = {add(x_73013, Value(((num(d_73017) * R3_73015) * 0.42))), Value((num(y_73014) - (R3_73015 * 0.02))), Value((R3_73015 * 0.09)), hair_73016, Value(false)}; invoke(t166119, NM(215), SITE(108905), t166120, uint32_t(5)); }); });
}
(void)({ const Value t166121 = P14_72992; ({ const Value t166122[] = {listed({listed({listed({Value((num(x_73013) - (R3_73015 * 0.2))), Value((num(y_73014) - (R3_73015 * 0.5)))}), listed({x_73013, Value((num(y_73014) - (R3_73015 * 0.56)))}), listed({add(x_73013, Value((R3_73015 * 0.2))), Value((num(y_73014) - (R3_73015 * 0.5)))})})}), ({ const Value t166123 = K_72991; ({ const Value t166124[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t166123, NM(198), SITE(108906), t166124, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_73015) * num(get(P14_72992, NM(200), SITE(108907))))))}; invoke(t166121, NM(213), SITE(108908), t166122, uint32_t(3)); }); });
}
(void)({ const Value t166125[] = {K_72991, P14_72992, ({ Value t166127 = listed({TX(8092), TX(8093), TX(8094)}); element(t166127, ({ const Value t166126[] = {Value(n3_73002), Value(3.0)}; call(G.mod2_2855, undefined, t166126, uint32_t(2)); })); }), add(a2_72993, Value((num(w_72995) * 0.74))), add(b_72994, Value((num(h4_72996) * 0.94))), Value((num(h4_72996) * 0.26)), ({ const Value t166128 = K_72991; ({ const Value t166129[] = {G.WHITE23_2781, Value((0.96 * up6_73009))}; invoke(t166128, NM(198), SITE(108909), t166129, uint32_t(2)); }); })}; call(G.down2_2800, undefined, t166125, uint32_t(7)); });
}
}
}
}
(void)({ const Value t166130 = c2_72999; invoke(t166130, NM(61), SITE(108910), nullptr, uint32_t(0)); });
(void)({ const Value t166131[] = {K_72991, P14_72992, a2_72993, b_72994, w_72995, h4_72996, f12103(n3_73002, seed2_72998), Value(0.7)}; call(G.halo4_2806, undefined, t166131, uint32_t(8)); });
(void)({ const Value t166132 = P14_72992; ({ const Value t166133[] = {a2_72993, b_72994, w_72995, h4_72996, null}; invoke(t166132, NM(212), SITE(108911), t166133, uint32_t(5)); }); });
return undefined;
}
// function 95920
Value w12343(const Call& c) { (void)c;   const Value P14_74634 = c.fn->held_()[0]; const Value K_74629 = c.fn->held_()[1]; const Value T4_74632 = c.fn->held_()[2];  const Value t170843 = listOf(c[0]); Value t_74640 = element(t170843, 0.0); Value p_74641 = element(t170843, 1.0); Value q2_74642 = element(t170843, 2.0); Value e_74643 = c[1]; 
double y_74644 = (4.9 - (num(e_74643) * 1.14));
(void)({ const Value t170844 = P14_74634; ({ const Value t170845[] = {Value((-1.7)), Value(y_74644), Value(3.4), Value(1.06), f12341(listed({Value(24.0), Value(26.0), Value(30.0)}), K_74629, T4_74632)}; invoke(t170844, NM(212), SITE(111488), t170845, uint32_t(5)); }); });
(void)({ const Value t170846 = P14_74634; ({ const Value t170847[] = {t_74640, Value((-1.55)), Value((y_74644 + 0.34)), Value(0.32), ({ const Value t170848 = K_74629; ({ const Value t170849[] = {q2_74642, Value(1.0)}; invoke(t170848, NM(198), SITE(111489), t170849, uint32_t(2)); }); }), TX(35)}; invoke(t170846, NM(60), SITE(111490), t170847, uint32_t(6)); }); });
(void)({ const Value t170850 = P14_74634; ({ const Value t170851[] = {f12342(p_74641), Value(1.55), Value((y_74644 + 0.18)), Value(0.78), ({ const Value t170852 = K_74629; ({ const Value t170853[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t170852, NM(198), SITE(111491), t170853, uint32_t(2)); }); }), TX(32)}; invoke(t170850, NM(60), SITE(111492), t170851, uint32_t(6)); }); });
return undefined;
}
// species 96285
Value w12382(const Call& c) { (void)c;     Value r_74786 = c[0]; 
return (less(r_74786, Value(0.3), 0) ? listed({TX(2314), Value(9.0), Value(17.0)}) : (less(r_74786, Value(0.5), 0) ? listed({TX(2244), Value(8.0), Value(14.0)}) : (less(r_74786, Value(0.66), 0) ? listed({TX(2340), Value(3.0), Value(5.0)}) : (less(r_74786, Value(0.84), 0) ? listed({TX(2297), Value(5.0), Value(8.0)}) : listed({TX(8065), Value(7.0), Value(11.0)})))));
}
// noon 97303
Value w12436(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_74922 = c.fn->held_()[0]; const Value at14_74894 = c.fn->held_()[1]; Box* notes_74902 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out8_74918 = c.fn->held_()[3]; Box* m3_74899 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_74919 = num(c.fn->held_()[5]); const double TW_74913 = num(c.fn->held_()[6]); const double kx2_74915 = num(c.fn->held_()[7]); const double oy_74920 = num(c.fn->held_()[8]); const double TH2_74914 = num(c.fn->held_()[9]); const double ky2_74916 = num(c.fn->held_()[10]); Box* form_74923 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_74971 = get(self, NM(82), SITE(111834));
(void)({ const double t171368 = 12.5; set(self, NM(82), Value(t171368), SITE(111835)); t171368; });
{ Finally fin_171369([&] {
(void)({ const Value t171370 = h5_74971; set(self, NM(82), t171370, SITE(111836)); t171370; });
});
{
(void)call(go4_74922, undefined, nullptr, uint32_t(0));
(void)(form_74923->v = ({ const Value t171371 = at14_74894; ({ const Value t171372[] = {made(SHAPE(1839), {notes_74902->v, out8_74918, m3_74899->v, Value(((-ox_74919) / num(m3_74899->v))), Value((((TW_74913 / kx2_74915) - ox_74919) / num(m3_74899->v))), Value((oy_74920 / num(m3_74899->v))), Value(((oy_74920 - (TH2_74914 / ky2_74916)) / num(m3_74899->v)))})}; invoke(t171371, NM(1254), SITE(111837), t171372, uint32_t(1)); }); }));
}
}
return undefined;
}
// man 98918
Value w12541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75527 = c[0]; Value d_75528 = c[1]; Value t172109 = c[2]; if (t172109.undef()) t172109 = Value(0.38); Value y_75529 = t172109; Value t172110 = c[3]; if (t172110.undef()) t172110 = Value(0.0); Value sit2_75530 = t172110; 
(void)({ const Value t172111 = get(self, NM(107), SITE(112376)); ({ const Value t172112[] = {listed({X_75527, d_75528, y_75529, Value(double(i32(({ Value t172114 = ({ const Value t172113 = self; invoke(t172113, NM(108), SITE(112377), nullptr, uint32_t(0)); }); (num(t172114) * G.FANS_3114); })) | i32(0.0))), ({ const Value t172115 = self; invoke(t172115, NM(108), SITE(112378), nullptr, uint32_t(0)); }), ({ const Value t172116 = self; invoke(t172116, NM(108), SITE(112379), nullptr, uint32_t(0)); }), sit2_75530})}; invoke(t172111, NM(5), SITE(112380), t172112, uint32_t(1)); }); });
return undefined;
}
// a2 100074
Value f12612(Value s2_75951, Value o_75952, Value h4_75953, Value sc_75945, Value out8_75948, Value at14_75947) { 
Value p_75954 = ({ const Value t173343 = sc_75945; ({ const Value t173344[] = {s2_75951, out8_75948}; invoke(t173343, NM(156), SITE(113071), t173344, uint32_t(2)); }); });
return ({ const Value t173345[] = {p_75954, o_75952, add(get(p_75954, NM(186), SITE(113072)), h4_75953)}; call(at14_75947, undefined, t173345, uint32_t(3)); });
}
Value w12612(const Call& c) { (void)c; const Value sc_75945 = c.fn->held_()[0]; const Value out8_75948 = c.fn->held_()[1]; const Value at14_75947 = c.fn->held_()[2]; return Value(f12612(c[0], c[1], c[2], sc_75945, out8_75948, at14_75947)); }
// own5 100276
Value w12616(const Call& c) { (void)c;     Value l_75975 = restArgs(c, 0); 
return ({ const Value t173363 = l_75975; ({ const Value t173364[] = {Value(function(w12617, "", 1, {}, 2))}; invoke(t173363, NM(41), SITE(113079), t173364, uint32_t(1)); }); });
}
// function 100623
Value w12668(const Call& c) { (void)c;   const Value a2_76210 = c.fn->held_()[0]; const Value b_76211 = c.fn->held_()[1];  Value d_76220 = c[0]; 
return Value((({ Value t173845 = ({ Value t173844 = get(d_76220, NM(1039), SITE(113436)); add(t173844, get(d_76220, NM(69), SITE(113437))); }); less(t173845, Value((num(a2_76210) - 60.0)), 1); }) && ({ double t173847 = ({ Value t173846 = get(d_76220, NM(1039), SITE(113438)); (num(t173846) - num(get(d_76220, NM(69), SITE(113439)))); }); less(Value(t173847), add(b_76211, Value(60.0)), 0); })));
}
// lat 100668
Value w12679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_76253 = c[0]; Value f3_76254 = c[1]; Value z_76255 = c[2]; 
return Value((less(side7_76253, Value(0.0), 0) ? (30.0 - num(z_76255)) : (num(add(get(f3_76254, NM(1650), SITE(113509)), z_76255)) - 35.6)));
}
// function 100786
Value w12717(const Call& c) { (void)c;     Value f3_76410 = c[0]; 
return Value(((-num(get(f3_76410, NM(1646), SITE(113672)))) - 0.5));
}
// o 101169
Value w12817(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_76957 = c.fn->held_()[0]; const Value z_76959 = c.fn->held_()[1];  Value f3_76973 = c[0]; 
return ({ const Value t174939 = self; ({ const Value t174940[] = {get(Q_76957, NM(91), SITE(114074)), f3_76973, z_76959}; invoke(t174939, NM(373), SITE(114075), t174940, uint32_t(3)); }); });
}
// lake 101264
Value w12865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77135 = c[0]; Value l_77136 = c[1]; Value o_77137 = c[2]; Value z0_77138 = c[3]; Value z1_77139 = c[4]; Value U2_77140 = c[5]; 
const Value t175100 = k_77135; needObject(t175100); Value band5_77141 = get(t175100, NM(542), SITE(114183)); Value fine_77142 = get(t175100, NM(811), SITE(114184));
(void)({ const Value t175101[] = {l_77136, ({ const Value t175102[] = {z0_77138}; call(o_77137, undefined, t175102, uint32_t(1)); }), Value(0.02), ({ const Value t175103[] = {z0_77138}; call(o_77137, undefined, t175103, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_77140, Value(3.0))}; call(band5_77141, undefined, t175101, uint32_t(7)); });
Value n3_77143 = (truthy(fine_77142) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_77144 = 0.0;
for (; ({ double t175105 = (i_77144 + 1.0); less(Value(t175105), lengthOf(n3_77143, SITE(114185)), 0); }); (i_77144 = (i_77144 + 1.0))) {
(void)({ const Value t175106[] = {l_77136, ({ const Value t175107[] = {element(n3_77143, i_77144)}; call(o_77137, undefined, t175107, uint32_t(1)); }), Value((-2.6)), ({ const Value t175108[] = {element(n3_77143, (i_77144 + 1.0))}; call(o_77137, undefined, t175108, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_77140, Value(1.0))}; call(band5_77141, undefined, t175106, uint32_t(7)); });
} }
(void)({ const Value t175109[] = {l_77136, ({ const Value t175110[] = {z1_77139}; call(o_77137, undefined, t175110, uint32_t(1)); }), Value((-2.7)), ({ const Value t175111[] = {z1_77139}; call(o_77137, undefined, t175111, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_77140, Value(3.0))}; call(band5_77141, undefined, t175109, uint32_t(7)); });
return undefined;
}
// function 101664
Value w12922(const Call& c) { (void)c;   const Value D9_77425 = c.fn->held_()[0];  Value __77445 = c[0]; Value i_77446 = c[1]; 
return ({ Value t175607 = add(TX(8272), i_77446); f12918(t175607, 1.5, 0.0, 0.52, 50.0, f12920(1.5, 0.52, add(TX(8273), add(i_77446, Value(1.0))), undefined), undefined, D9_77425); });
}
// stalls2 104353
Value w13057(const Call& c) { (void)c;     Value w_77914 = c[0]; Value X_77915 = c[1]; 
Value R3_77916 = ({ const Value t176466 = get(({ const Value t176464 = w_77914; ({ const Value t176465[] = {X_77915}; invoke(t176464, NM(66), SITE(115253), t176465, uint32_t(1)); }); }), NM(69), SITE(115254)); truthy(t176466) ? t176466 : Value(object()); });
return Value((equal(get(get(w_77914, NM(63), SITE(115259)), NM(1), SITE(115260)), TX(41)) ? (truthy(get(R3_77916, NM(1529), SITE(115255))) ? 5.6 : 0.0) : ((equal(get(get(w_77914, NM(63), SITE(115256)), NM(1), SITE(115257)), TX(60)) && !equal(get(R3_77916, NM(70), SITE(115258)), TX(16))) ? 7.3 : 0.0)));
}
// function 104816
Value w13149(const Call& c) { (void)c;   const Value X2_78305 = c.fn->held_()[0]; const Value r_78306 = c.fn->held_()[1];  Value q2_78309 = c[0]; 
return Value((less(X2_78305, Value((num(get(q2_78309, NM(64), SITE(116130))) - num(r_78306))), 1) && less(X2_78305, add(get(q2_78309, NM(65), SITE(116131)), r_78306), 0)));
}
// post 104907
Value w13174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_78379 = c[0]; Value p_78380 = c[1]; Value at14_78381 = c[2]; Value o_78382 = c[3]; Value w_78383 = c[4]; Value h4_78384 = c[5]; Value d_78385 = c[6]; Value col_78386 = c[7]; Value t177477 = c[8]; if (t177477.undef()) t177477 = Value(0.0); Value up6_78387 = t177477; Value t177478 = c[9]; if (t177478.undef()) t177478 = Value(3.0); Value kind3_78388 = t177478; 
Value y_78389 = add(get(p_78380, NM(186), SITE(116251)), up6_78387); Value a2_78390 = ({ const Value t177479[] = {p_78380, Value((num(o_78382) - (num(w_78383) / 2.0))), y_78389}; call(at14_78381, undefined, t177479, uint32_t(3)); }); Value b_78391 = ({ const Value t177480[] = {p_78380, add(o_78382, Value((num(w_78383) / 2.0))), y_78389}; call(at14_78381, undefined, t177480, uint32_t(3)); }); double dx_78392 = (num(get(p_78380, NM(97), SITE(116252))) * num(d_78385)); double dz_78393 = ((-num(get(p_78380, NM(110), SITE(116253)))) * num(d_78385));
(void)({ const Value t177481 = L2_78379; ({ const Value t177482[] = {a2_78390, b_78391, f13175(b_78391, h4_78384), f13175(a2_78390, h4_78384), f13177(col_78386, (equal(kind3_78388, Value(2.0)) ? 1.0 : 0.86)), kind3_78388}; invoke(t177481, NM(1605), SITE(116254), t177482, uint32_t(6)); }); });
if (less(o_78382, Value(0.0), 1)) {
(void)({ const Value t177483 = L2_78379; ({ const Value t177484[] = {f13176(a2_78390, dx_78392, dz_78393), a2_78390, f13175(a2_78390, h4_78384), f13175(f13176(a2_78390, dx_78392, dz_78393), h4_78384), f13177(col_78386, (equal(kind3_78388, Value(2.0)) ? 1.0 : 0.72)), kind3_78388}; invoke(t177483, NM(1605), SITE(116255), t177484, uint32_t(6)); }); });
} else {
(void)({ const Value t177485 = L2_78379; ({ const Value t177486[] = {b_78391, f13176(b_78391, dx_78392, dz_78393), f13175(f13176(b_78391, dx_78392, dz_78393), h4_78384), f13175(b_78391, h4_78384), f13177(col_78386, (equal(kind3_78388, Value(2.0)) ? 1.0 : 0.72)), kind3_78388}; invoke(t177485, NM(1605), SITE(116256), t177486, uint32_t(6)); }); });
}
(void)({ const Value t177487 = L2_78379; ({ const Value t177488[] = {f13175(a2_78390, h4_78384), f13175(b_78391, h4_78384), f13175(f13176(b_78391, dx_78392, dz_78393), h4_78384), f13175(f13176(a2_78390, dx_78392, dz_78393), h4_78384), f13177(col_78386, 1.06), kind3_78388}; invoke(t177487, NM(1605), SITE(116257), t177488, uint32_t(6)); }); });
if (less(up6_78387, Value(0.0), 1)) {
(void)({ const Value t177489 = L2_78379; ({ const Value t177490[] = {f13176(a2_78390, dx_78392, dz_78393), f13176(b_78391, dx_78392, dz_78393), b_78391, a2_78390, f13177(col_78386, 0.5), kind3_78388}; invoke(t177489, NM(1605), SITE(116258), t177490, uint32_t(6)); }); });
}
return undefined;
}
// css 106212
Value w13354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79539 = c[0]; Value t179921 = c[1]; if (t179921.undef()) t179921 = Value(1.0); Value a2_79540 = t179921; 
Value v_79541 = (equal(Value(kindOf(q2_79539)), TX(88)) ? element(get(self, NM(117), SITE(118757)), q2_79539) : q2_79539);
if (!truthy(v_79541)) {
throw Thrown{({ const Value t179922[] = {add(TX(8299), q2_79539)}; call(global(NM(1469), SITE(118758)), undefined, t179922, uint32_t(1)); })};
}
return glue({TX(75), ({ const Value t179923 = v_79541; ({ const Value t179924[] = {Value(function(w13355, "", 1, {}, 2))}; invoke(t179923, NM(41), SITE(118759), t179924, uint32_t(1)); }); }), TX(25), a2_79540, TX(76)});
}
// lb 106244
Value w13361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79562 = c[0]; Value t179965 = c[1]; if (t179965.undef()) t179965 = Value(0.5); Value w_79563 = t179965; Value t179966 = c[2]; if (t179966.undef()) t179966 = TX(2429); Value col_79564 = t179966; Value t179967 = c[3]; if (t179967.undef()) t179967 = Value(0.8); Value a2_79565 = t179967; 
(void)({ const Value t179968 = self; ({ const Value t179969[] = {element(({ const Value t179970[] = {d_79562}; call(G.path3_3392, undefined, t179970, uint32_t(1)); }), 1.0), w_79563, col_79564, a2_79565}; invoke(t179968, NM(204), SITE(118783), t179969, uint32_t(4)); }); });
return undefined;
}
// turnOf2 107327
Value w13390(const Call& c) { (void)c;     Value a2_79670 = c[0]; Value t180152 = c[1]; if (t180152.undef()) t180152 = Value(0.0); Value pitch_79671 = t180152; Value t180153 = c[2]; if (t180153.undef()) t180153 = Value(0.0); Value roll4_79672 = t180153; 
double ca_79673 = std::cos(num(a2_79670)); double sa_79674 = std::sin(num(a2_79670)); double cp_79675 = std::cos(num(pitch_79671)); double sp_79676 = std::sin(num(pitch_79671)); double cr_79677 = std::cos(num(roll4_79672)); double sr_79678 = std::sin(num(roll4_79672));
Value f3_79679 = listed({Value((sa_79674 * cp_79675)), Value(sp_79676), Value(((-ca_79673) * cp_79675))}); Value x02_79680 = listed({Value(ca_79673), Value(0.0), Value(sa_79674)}); Value y02_79681 = listed({Value(((-sa_79674) * sp_79676)), Value(cp_79675), Value((ca_79673 * sp_79676))}); Value x_79682 = ({ const Value t180154 = x02_79680; ({ const Value t180155[] = {Value(function(w13391, "", 2, {Value(cr_79677), y02_79681, Value(sr_79678)}, 2))}; invoke(t180154, NM(41), SITE(118883), t180155, uint32_t(1)); }); }); Value y_79683 = ({ const Value t180156 = y02_79681; ({ const Value t180157[] = {Value(function(w13392, "", 2, {Value(cr_79677), x02_79680, Value(sr_79678)}, 2))}; invoke(t180156, NM(41), SITE(118884), t180157, uint32_t(1)); }); });
return ({ const Value t180158[] = {({ Arr* t180159 = array(12); spread(t180159, x_79682); t180159->push(Value(0.0)); spread(t180159, y_79683); t180159->push(Value(0.0)); t180159->push(Value((-num(element(f3_79679, 0.0))))); t180159->push(Value((-num(element(f3_79679, 1.0))))); t180159->push(Value((-num(element(f3_79679, 2.0))))); t180159->push(Value(0.0)); t180159->push(Value(0.0)); t180159->push(Value(0.0)); t180159->push(Value(0.0)); t180159->push(Value(1.0)); Value{t180159}; })}; construct(global(NM(490), SITE(118885)), t180158, uint32_t(1)); });
}
// lid 107968
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79857 = c[0]; 
(void)({ const Value t180684[] = {P14_79857, G.WAGON_3443, ({ const Value t180685 = get(get(P14_79857, NM(94), SITE(119033)), NM(538), SITE(119034)); truthy(t180685) ? t180685 : TX(268); })}; call(G.livery_3446, undefined, t180684, uint32_t(3)); });
return undefined;
}
// first 108488
Value w13485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79968 = c[0]; 
(void)({ const Value t181207 = P14_79968; ({ const Value t181208[] = {({ const Value t181209[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3415, undefined, t181209, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t181207, NM(166), SITE(119178), t181208, uint32_t(2)); }); });
(void)({ const Value t181210 = P14_79968; ({ const Value t181211[] = {({ const Value t181212[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3415, undefined, t181212, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t181210, NM(201), SITE(119179), t181211, uint32_t(4)); }); });
(void)({ const Value t181213 = P14_79968; ({ const Value t181214[] = {({ const Value t181215[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3415, undefined, t181215, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t181213, NM(168), SITE(119180), t181214, uint32_t(4)); }); });
return undefined;
}
// back 109396
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80104 = c[0]; 
(void)({ const Value t182330[] = {P14_80104, ({ const Value t182331[] = {G.KTRU_3487}; call(G.shell2_3418, undefined, t182331, uint32_t(1)); }), Value(function(w13559, "", 0, {P14_80104}, 2))}; call(G.inside9_3420, undefined, t182330, uint32_t(3)); });
(void)({ const Value t182332[] = {P14_80104, ({ const Value t182333[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3415, undefined, t182333, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one5_3456, undefined, t182332, uint32_t(5)); });
(void)({ const Value t182334[] = {P14_80104, ({ const Value t182335[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3415, undefined, t182335, uint32_t(5)); }), Value(function(w13560, "", 0, {P14_80104}, 2))}; call(G.inside9_3420, undefined, t182334, uint32_t(3)); });
(void)({ const Value t182336 = P14_80104; ({ const Value t182337[] = {TX(8445), Value(2.6), TX(2434), Value(1.0)}; invoke(t182336, NM(168), SITE(119490), t182337, uint32_t(4)); }); });
for (Walk t182338(listed({Value(20.0), Value(40.0)})); t182338.next();) { Value x_80106 = t182338.now();
(void)({ const Value t182339 = P14_80104; ({ const Value t182340[] = {glue({TX(1625), x_80106, TX(8344), x_80106, TX(8446)}), Value(1.8), TX(2434), Value(1.0)}; invoke(t182339, NM(1753), SITE(119491), t182340, uint32_t(4)); }); });
}
Value g_80105 = ({ const Value t182341[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3413, undefined, t182341, uint32_t(5)); });
(void)({ const Value t182342 = P14_80104; ({ const Value t182343[] = {g_80105}; invoke(t182342, NM(166), SITE(119492), t182343, uint32_t(1)); }); });
(void)({ const Value t182344 = P14_80104; ({ const Value t182345[] = {g_80105, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3421, Value(0.3)}), listed({Value(0.5), G.SH_3421, Value(0.06)}), listed({Value(0.92), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t182344, NM(201), SITE(119493), t182345, uint32_t(4)); }); });
(void)({ const Value t182346 = P14_80104; ({ const Value t182347[] = {g_80105, Value(0.7), TX(2429), Value(0.8)}; invoke(t182346, NM(168), SITE(119494), t182347, uint32_t(4)); }); });
for (Walk t182348(listed({Value(70.0), Value(79.0), Value(88.0)})); t182348.next();) { Value y_80107 = t182348.now();
(void)({ const Value t182349 = P14_80104; ({ const Value t182350[] = {glue({TX(8419), y_80107, TX(8420), y_80107}), Value(0.7), TX(2429), Value(0.5)}; invoke(t182349, NM(168), SITE(119495), t182350, uint32_t(4)); }); });
}
(void)({ const Value t182351 = P14_80104; ({ const Value t182352[] = {({ const Value t182353[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3413, undefined, t182353, uint32_t(5)); }), TX(2434)}; invoke(t182351, NM(76), SITE(119496), t182352, uint32_t(2)); }); });
for (Walk t182354(listed({Value(30.0)})); t182354.next();) { Value x_80108 = t182354.now();
(void)({ const Value t182355 = P14_80104; ({ const Value t182356[] = {({ const Value t182357[] = {Value((num(x_80108) - 3.0)), Value(58.0), add(x_80108, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3413, undefined, t182357, uint32_t(5)); }), TX(2434)}; invoke(t182355, NM(76), SITE(119497), t182356, uint32_t(2)); }); });
}
(void)({ const Value t182358 = P14_80104; ({ const Value t182359[] = {({ const Value t182360[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3413, undefined, t182360, uint32_t(5)); }), TX(2434)}; invoke(t182358, NM(166), SITE(119498), t182359, uint32_t(2)); }); });
(void)({ const Value t182361 = P14_80104; ({ const Value t182362[] = {({ const Value t182363[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3413, undefined, t182363, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t182361, NM(201), SITE(119499), t182362, uint32_t(4)); }); });
(void)({ const Value t182364[] = {P14_80104, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8447), Value(false), Value(1.0), TX(2434)}; call(G.lam_6156, undefined, t182364, uint32_t(6)); });
(void)({ const Value t182365[] = {P14_80104, Value(47.0)}; call(G.keip_3484, undefined, t182365, uint32_t(2)); });
(void)({ const Value t182366[] = {P14_80104, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3428, undefined, t182366, uint32_t(4)); });
return undefined;
}
// sheets 109560
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80116 = c[0]; Value y_80117 = c[1]; Value t182447 = c[2]; if (t182447.undef()) t182447 = Value(88.0); Value x_80118 = t182447; Value t182448 = c[3]; if (t182448.undef()) t182448 = Value(46.0); Value w_80119 = t182448; 
Value d_80120 = ({ const Value t182449[] = {Value((num(x_80118) - (num(w_80119) / 2.0))), y_80117, add(x_80118, Value((num(w_80119) / 2.0))), add(y_80117, Value(17.0)), Value(1.0)}; call(G.bx_3413, undefined, t182449, uint32_t(5)); });
(void)({ const Value t182450 = P14_80116; ({ const Value t182451[] = {d_80120, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t182450, NM(76), SITE(119518), t182451, uint32_t(2)); }); });
(void)({ const Value t182452 = P14_80116; ({ const Value t182453[] = {({ const Value t182454[] = {Value(((num(x_80118) - (num(w_80119) / 2.0)) + 1.4)), add(y_80117, Value(1.4)), Value((num(add(x_80118, Value((num(w_80119) / 2.0)))) - 1.4)), add(y_80117, Value(15.6)), Value(1.0)}; call(G.bx_3413, undefined, t182454, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t182452, NM(1753), SITE(119519), t182453, uint32_t(4)); }); });
(void)({ const Value t182455 = P14_80116; ({ const Value t182456[] = {d_80120, y_80117, add(y_80117, Value(17.0)), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t182455, NM(1754), SITE(119520), t182456, uint32_t(4)); }); });
return undefined;
}
// rear 111058
Value w13686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80447 = c[0]; 
(void)({ const Value t184000 = P14_80447; ({ const Value t184001[] = {({ const Value t184002[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3413, undefined, t184002, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t184000, NM(166), SITE(120013), t184001, uint32_t(2)); }); });
(void)({ const Value t184003[] = {P14_80447, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3523, undefined, t184003, uint32_t(4)); });
(void)({ const Value t184004[] = {P14_80447, Value(34.3), Value(117.0)}; call(G.mirrorglass_3524, undefined, t184004, uint32_t(3)); });
(void)({ const Value t184005[] = {P14_80447, Value(32.0), Value(17.0)}; call(G.tyre_3514, undefined, t184005, uint32_t(3)); });
(void)({ const Value t184006 = P14_80447; ({ const Value t184007[] = {TX(8544), Value(4.0), TX(2434), Value(1.0)}; invoke(t184006, NM(1753), SITE(120014), t184007, uint32_t(4)); }); });
(void)({ const Value t184008 = P14_80447; ({ const Value t184009[] = {({ const Value t184010[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3414, undefined, t184010, uint32_t(3)); }), TX(2447)}; invoke(t184008, NM(76), SITE(120015), t184009, uint32_t(2)); }); });
(void)({ const Value t184011[] = {P14_80447, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3515}; call(G.arm_3518, undefined, t184011, uint32_t(5)); });
(void)({ const Value t184012[] = {P14_80447, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3515}; call(G.leg_3517, undefined, t184012, uint32_t(5)); });
(void)({ const Value t184013 = P14_80447; ({ const Value t184014[] = {({ const Value t184015[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3414, undefined, t184015, uint32_t(4)); }), TX(2447)}; invoke(t184013, NM(166), SITE(120016), t184014, uint32_t(2)); }); });
(void)({ const Value t184016 = P14_80447; ({ const Value t184017[] = {({ const Value t184018[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3414, undefined, t184018, uint32_t(4)); }), TX(1414)}; invoke(t184016, NM(166), SITE(120017), t184017, uint32_t(2)); }); });
(void)({ const Value t184019[] = {P14_80447, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3515}; call(G.trunk2_3519, undefined, t184019, uint32_t(6)); });
(void)({ const Value t184020 = P14_80447; ({ const Value t184021[] = {TX(8545), Value(0.6), TX(1414), Value(0.7)}; invoke(t184020, NM(168), SITE(120018), t184021, uint32_t(4)); }); });
(void)({ const Value t184022 = P14_80447; ({ const Value t184023[] = {({ const Value t184024[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3413, undefined, t184024, uint32_t(5)); }), TX(2479), Value(0.4)}; invoke(t184022, NM(166), SITE(120019), t184023, uint32_t(3)); }); });
Value t_80448 = ({ const Value t184025[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3412, undefined, t184025, uint32_t(4)); });
(void)({ const Value t184026 = P14_80447; ({ const Value t184027[] = {t_80448, TX(1436)}; invoke(t184026, NM(166), SITE(120020), t184027, uint32_t(2)); }); });
(void)({ const Value t184028 = P14_80447; ({ const Value t184029[] = {t_80448, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t184028, NM(201), SITE(120021), t184029, uint32_t(4)); }); });
(void)({ const Value t184030 = P14_80447; ({ const Value t184031[] = {t_80448, Value(0.5), TX(2429), Value(0.7)}; invoke(t184030, NM(168), SITE(120022), t184031, uint32_t(4)); }); });
(void)({ const Value t184032 = P14_80447; ({ const Value t184033[] = {TX(23), ({ const Value t184034[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3413, undefined, t184034, uint32_t(5)); })}; invoke(t184032, NM(225), SITE(120023), t184033, uint32_t(2)); }); });
(void)({ const Value t184035 = P14_80447; ({ const Value t184036[] = {TX(1838), ({ const Value t184037[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3414, undefined, t184037, uint32_t(4)); })}; invoke(t184035, NM(225), SITE(120024), t184036, uint32_t(2)); }); });
(void)({ const Value t184038 = P14_80447; ({ const Value t184039[] = {TX(8546), Value(1.4), TX(2434), Value(1.0)}; invoke(t184038, NM(1753), SITE(120025), t184039, uint32_t(4)); }); });
(void)({ const Value t184040 = P14_80447; ({ const Value t184041[] = {({ const Value t184042[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3412, undefined, t184042, uint32_t(4)); }), TX(2434)}; invoke(t184040, NM(166), SITE(120026), t184041, uint32_t(2)); }); });
(void)({ const Value t184043 = P14_80447; ({ const Value t184044[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t184043, NM(547), SITE(120027), t184044, uint32_t(4)); }); });
(void)({ const Value t184045[] = {P14_80447, Value(150.0), TX(1436), Value(0.0), TX(2479)}; call(G.lid2_3520, undefined, t184045, uint32_t(5)); });
return undefined;
}
// nose 111888
Value w13739(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80587 = c[0]; 
(void)({ const Value t185050[] = {P14_80587, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3535, undefined, t185050, uint32_t(5)); });
(void)({ Value t185051 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4330(P14_80587, t185051, TX(35), made(SHAPE(639), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t185052 = P14_80587; ({ const Value t185053[] = {TX(8615), Value(3.0), TX(1345), Value(1.0)}; invoke(t185052, NM(168), SITE(120363), t185053, uint32_t(4)); }); });
(void)({ Value t185055 = ({ const Value t185054[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3413, undefined, t185054, uint32_t(5)); }); f4310(P14_80587, t185055, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t185056 = P14_80587; ({ const Value t185057[] = {({ const Value t185058[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3414, undefined, t185058, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.8)}; invoke(t185056, NM(1753), SITE(120364), t185057, uint32_t(4)); }); });
(void)({ const Value t185059 = P14_80587; ({ const Value t185060[] = {TX(1838), ({ const Value t185061[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3413, undefined, t185061, uint32_t(5)); })}; invoke(t185059, NM(225), SITE(120365), t185060, uint32_t(2)); }); });
(void)({ const Value t185062[] = {P14_80587, Value(82.0), Value(94.0), TX(2448), Value(102.0), Value(94.0)}; call(G.bump2_6159, undefined, t185062, uint32_t(6)); });
for (Walk t185063(listed({Value(30.0), Value(62.0)})); t185063.next();) { Value x_80588 = t185063.now();
{
(void)({ const Value t185064 = P14_80587; ({ const Value t185065[] = {({ const Value t185066[] = {Value((num(x_80588) - 7.0)), Value(288.0), add(x_80588, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3413, undefined, t185066, uint32_t(5)); }), TX(1414)}; invoke(t185064, NM(76), SITE(120366), t185065, uint32_t(2)); }); });
(void)({ const Value t185067 = P14_80587; ({ const Value t185068[] = {({ const Value t185069[] = {Value((num(x_80588) - 5.4)), Value(289.4), add(x_80588, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3413, undefined, t185069, uint32_t(5)); }), TX(1578)}; invoke(t185067, NM(76), SITE(120367), t185068, uint32_t(2)); }); });
}
}
return undefined;
}
// ov2 114570
Value w13873(const Call& c) { (void)c;     Value x_81267 = c[0]; Value y_81268 = c[1]; Value a2_81269 = c[2]; Value t190066 = c[3]; if (t190066.undef()) t190066 = a2_81269; Value b_81270 = t190066; 
return glue({TX(1625), Value((num(x_81267) - num(a2_81269))), TX(25), y_81268, TX(8308), a2_81269, TX(25), b_81270, TX(2510), Value((2.0 * num(a2_81269))), TX(8309), a2_81269, TX(25), b_81270, TX(2510), Value(((-2.0) * num(a2_81269))), TX(8310)});
}
// tube6 114704
Value w13898(const Call& c) { (void)c;     Value P14_81406 = c[0]; Value d_81407 = c[1]; Value w_81408 = c[2]; Value col_81409 = c[3]; Value t190298 = c[4]; if (t190298.undef()) t190298 = Value(0.35); Value a2_81410 = t190298; 
(void)({ const Value t190299 = P14_81406; ({ const Value t190300[] = {d_81407, add(w_81408, Value(0.5)), TX(1414), Value(0.6)}; invoke(t190299, NM(1753), SITE(122148), t190300, uint32_t(4)); }); });
(void)({ const Value t190301 = P14_81406; ({ const Value t190302[] = {d_81407, w_81408, col_81409, Value(1.0)}; invoke(t190301, NM(1753), SITE(122149), t190302, uint32_t(4)); }); });
(void)({ const Value t190303 = P14_81406; ({ const Value t190304[] = {d_81407, Value((num(w_81408) * 0.3)), TX(1557), a2_81410}; invoke(t190303, NM(1753), SITE(122150), t190304, uint32_t(4)); }); });
return undefined;
}
// function 118511
Value w14047(const Call& c) { (void)c;     const Value t197481 = listOf(c[0]); Value x_82208 = element(t197481, 0.0); Value y_82209 = element(t197481, 1.0); 
return listed({x_82208, y_82209});
}
// dash 120680
Value w14142(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82783 = c[0]; 
(void)({ const Value t201249 = P14_82783; ({ const Value t201250[] = {TX(11764), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t201249, NM(166), SITE(126179), t201250, uint32_t(2)); }); });
(void)({ const Value t201251 = P14_82783; ({ const Value t201252[] = {TX(11765), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.7), TX(1414), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t201251, NM(201), SITE(126180), t201252, uint32_t(4)); }); });
(void)({ const Value t201253 = P14_82783; ({ const Value t201254[] = {TX(11766), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t201253, NM(201), SITE(126181), t201254, uint32_t(4)); }); });
Value H6_82784 = TX(11767);
(void)({ const Value t201255 = P14_82783; ({ const Value t201256[] = {H6_82784, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t201255, NM(166), SITE(126182), t201256, uint32_t(2)); }); });
(void)({ const Value t201257 = P14_82783; ({ const Value t201258[] = {TX(11768), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1414), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t201257, NM(201), SITE(126183), t201258, uint32_t(4)); }); });
(void)({ const Value t201259 = P14_82783; ({ const Value t201260[] = {TX(11769), Value(0.35), TX(1414), Value(0.9)}; invoke(t201259, NM(168), SITE(126184), t201260, uint32_t(4)); }); });
(void)({ const Value t201261 = P14_82783; ({ const Value t201262[] = {TX(11770), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t201261, NM(166), SITE(126185), t201262, uint32_t(2)); }); });
for (Walk t201263(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t201263.next();) { const Value t201264 = listOf(t201263.now()); Value x_82787 = element(t201264, 0.0); Value w_82788 = element(t201264, 1.0);
{
(void)({ const Value t201265 = P14_82783; ({ const Value t201266[] = {({ const Value t201267[] = {x_82787, Value((-28.0)), add(w_82788, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3685, undefined, t201267, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t201265, NM(166), SITE(126186), t201266, uint32_t(2)); }); });
(void)({ const Value t201268 = P14_82783; ({ const Value t201269[] = {({ const Value t201270[] = {x_82787, Value((-28.0)), w_82788, Value(13.4), Value(2.6)}; call(G.oct_3685, undefined, t201270, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t201268, NM(166), SITE(126187), t201269, uint32_t(2)); }); });
(void)({ const Value t201271 = P14_82783; ({ const Value t201272[] = {({ const Value t201273[] = {x_82787, Value((-28.0)), w_82788, Value(13.4), Value(2.6)}; call(G.oct_3685, undefined, t201273, uint32_t(5)); }), Value(0.25), TX(1414), Value(1.0)}; invoke(t201271, NM(168), SITE(126188), t201272, uint32_t(4)); }); });
}
}
(void)({ const Value t201274 = P14_82783; ({ const Value t201275[] = {({ const Value t201276[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t201276, uint32_t(5)); }), TX(1414)}; invoke(t201274, NM(166), SITE(126189), t201275, uint32_t(2)); }); });
(void)({ const Value t201277 = P14_82783; ({ const Value t201278[] = {({ const Value t201279[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t201279, uint32_t(5)); }), TX(1414)}; invoke(t201277, NM(166), SITE(126190), t201278, uint32_t(2)); }); });
for (Walk t201280(listed({Value((-26.0)), Value((-30.6))})); t201280.next();) { Value y_82789 = t201280.now();
{
(void)({ const Value t201281 = P14_82783; ({ const Value t201282[] = {({ const Value t201283[] = {Value((-27.0)), y_82789, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t201283, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t201281, NM(168), SITE(126191), t201282, uint32_t(4)); }); });
(void)({ const Value t201284 = P14_82783; ({ const Value t201285[] = {({ const Value t201286[] = {Value((-27.0)), y_82789, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_3621, undefined, t201286, uint32_t(5)); }), Value((num(y_82789) - 1.2)), add(y_82789, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t201284, NM(201), SITE(126192), t201285, uint32_t(4)); }); });
}
}
(void)({ const Value t201287 = P14_82783; ({ const Value t201288[] = {TX(11771), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t201287, NM(166), SITE(126193), t201288, uint32_t(2)); }); });
(void)({ const Value t201289 = P14_82783; ({ const Value t201290[] = {TX(11772), Value(0.25), TX(2448), Value(0.6)}; invoke(t201289, NM(168), SITE(126194), t201290, uint32_t(4)); }); });
Value O2_82785 = TX(11773);
(void)({ const Value t201291 = P14_82783; ({ const Value t201292[] = {O2_82785, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t201291, NM(166), SITE(126195), t201292, uint32_t(2)); }); });
(void)({ const Value t201293 = P14_82783; ({ const Value t201294[] = {O2_82785, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t201293, NM(168), SITE(126196), t201294, uint32_t(4)); }); });
for (Walk t201295(listed({listed({Value(27.4), Value((-23.9)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-23.9)), listed({Value(66.0), Value(40.0), Value(18.0)})}), listed({Value(27.4), Value((-26.6)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-26.6)), listed({Value(24.0), Value(60.0), Value(34.0)})})})); t201295.next();) { const Value t201296 = listOf(t201295.now()); Value x_82790 = element(t201296, 0.0); Value y_82791 = element(t201296, 1.0); Value c2_82792 = element(t201296, 2.0);
(void)({ const Value t201297 = P14_82783; ({ const Value t201298[] = {({ const Value t201299[] = {x_82790, y_82791, Value(1.7), Value(1.9), Value(0.45)}; call(G.oct_3685, undefined, t201299, uint32_t(5)); }), c2_82792, Value(0.85)}; invoke(t201297, NM(166), SITE(126197), t201298, uint32_t(3)); }); });
}
(void)({ const Value t201300 = P14_82783; ({ const Value t201301[] = {({ const Value t201302[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3620, undefined, t201302, uint32_t(3)); }), TX(1414)}; invoke(t201300, NM(166), SITE(126198), t201301, uint32_t(2)); }); });
{ double i_82793 = 0.0;
for (; (i_82793 < 7.0); (i_82793 = (i_82793 + 1.0))) {
{
double x_82794 = (27.2 + (i_82793 * 2.7)); bool g_82795 = (i_82793 < 3.0);
(void)({ const Value t201304 = P14_82783; ({ const Value t201305[] = {({ const Value t201306[] = {Value(x_82794), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3621, undefined, t201306, uint32_t(5)); }), (g_82795 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t201304, NM(166), SITE(126199), t201305, uint32_t(2)); }); });
if (g_82795) {
{
(void)({ const Value t201307 = P14_82783; ({ const Value t201308[] = {({ const Value t201309[] = {Value(x_82794), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_3621, undefined, t201309, uint32_t(5)); }), (truthy(i_82793) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t201307, NM(166), SITE(126200), t201308, uint32_t(2)); }); });
(void)({ const Value t201310 = P14_82783; ({ const Value t201311[] = {({ const Value t201312[] = {Value(x_82794), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_3621, undefined, t201312, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t201310, NM(201), SITE(126201), t201311, uint32_t(4)); }); });
}
} else {
(void)({ const Value t201313 = P14_82783; ({ const Value t201314[] = {({ const Value t201315[] = {Value(x_82794), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3621, undefined, t201315, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t201313, NM(168), SITE(126202), t201314, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t201316 = P14_82783; ({ const Value t201317[] = {TX(11774), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t201316, NM(166), SITE(126203), t201317, uint32_t(2)); }); });
for (Walk t201318(listed({Value(29.0), Value(41.4)})); t201318.next();) { Value x_82796 = t201318.now();
(void)({ const Value t201319[] = {P14_82783, x_82796, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3647, undefined, t201319, uint32_t(6)); });
}
(void)({ const Value t201320 = P14_82783; ({ const Value t201321[] = {({ const Value t201322[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3621, undefined, t201322, uint32_t(5)); }), TX(1414)}; invoke(t201320, NM(166), SITE(126204), t201321, uint32_t(2)); }); });
(void)({ const Value t201323 = P14_82783; ({ const Value t201324[] = {({ const Value t201325[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3621, undefined, t201325, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.8)}; invoke(t201323, NM(168), SITE(126205), t201324, uint32_t(4)); }); });
(void)({ const Value t201326 = P14_82783; ({ const Value t201327[] = {TX(11775), TX(1414), Value(0.18)}; invoke(t201326, NM(166), SITE(126206), t201327, uint32_t(3)); }); });
for (Walk t201328(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t201328.next();) { const Value t201329 = listOf(t201328.now()); Value x_82797 = element(t201329, 0.0); Value y_82798 = element(t201329, 1.0); Value r_82799 = element(t201329, 2.0);
{
(void)({ const Value t201330 = P14_82783; ({ const Value t201331[] = {({ const Value t201332[] = {x_82797, y_82798, add(r_82799, Value(0.7))}; call(G.ell_3620, undefined, t201332, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t201330, NM(166), SITE(126207), t201331, uint32_t(2)); }); });
(void)({ const Value t201333 = P14_82783; ({ const Value t201334[] = {({ const Value t201335[] = {x_82797, y_82798, r_82799}; call(G.ell_3620, undefined, t201335, uint32_t(3)); }), TX(1414)}; invoke(t201333, NM(166), SITE(126208), t201334, uint32_t(2)); }); });
{ double k_82800 = (-2.0);
for (; (k_82800 < 3.0); (k_82800 = (k_82800 + 1.0))) {
(void)({ const Value t201337 = P14_82783; ({ const Value t201338[] = {glue({TX(1625), Value((num(x_82797) - std::sqrt(({ double t201340 = (num(r_82799) * num(r_82799)); (t201340 - (({ double t201339 = k_82800; (t201339 * k_82800); }) * 1.8)); })))), TX(25), add(y_82798, Value((k_82800 * 1.34))), TX(2426), add(x_82797, Value(std::sqrt(({ double t201342 = (num(r_82799) * num(r_82799)); (t201342 - (({ double t201341 = k_82800; (t201341 * k_82800); }) * 1.8)); })))), TX(25), add(y_82798, Value((k_82800 * 1.34)))}), Value(0.4), TX(2448), Value(0.7)}; invoke(t201337, NM(168), SITE(126209), t201338, uint32_t(4)); }); });
} }
(void)({ const Value t201343 = P14_82783; ({ const Value t201344[] = {({ const Value t201345[] = {x_82797, y_82798, Value(1.0)}; call(G.ell_3620, undefined, t201345, uint32_t(3)); }), TX(2448)}; invoke(t201343, NM(166), SITE(126210), t201344, uint32_t(2)); }); });
}
}
Value G15_82786 = TX(11776);
(void)({ const Value t201346 = P14_82783; ({ const Value t201347[] = {G15_82786, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t201346, NM(201), SITE(126211), t201347, uint32_t(4)); }); });
(void)({ const Value t201348 = P14_82783; ({ const Value t201349[] = {G15_82786, Value(0.4), TX(1414), Value(0.8)}; invoke(t201348, NM(168), SITE(126212), t201349, uint32_t(4)); }); });
(void)({ const Value t201350 = P14_82783; ({ const Value t201351[] = {({ const Value t201352[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_3621, undefined, t201352, uint32_t(5)); }), TX(1414)}; invoke(t201350, NM(166), SITE(126213), t201351, uint32_t(2)); }); });
(void)({ const Value t201353[] = {P14_82783, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3626, undefined, t201353, uint32_t(5)); });
return undefined;
}
// dash 122197
Value w14187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83177 = c[0]; 
(void)({ const Value t203975 = P14_83177; ({ const Value t203976[] = {({ const Value t203977[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3572, undefined, t203977, uint32_t(5)); }), TX(1414)}; invoke(t203975, NM(166), SITE(127212), t203976, uint32_t(2)); }); });
(void)({ const Value t203978 = P14_83177; ({ const Value t203979[] = {({ const Value t203980[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3572, undefined, t203980, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203978, NM(201), SITE(127213), t203979, uint32_t(4)); }); });
(void)({ const Value t203981 = P14_83177; ({ const Value t203982[] = {({ const Value t203983[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_3572, undefined, t203983, uint32_t(4)); }), TX(1414)}; invoke(t203981, NM(166), SITE(127214), t203982, uint32_t(2)); }); });
Value d_83178 = ({ const Value t203984[] = {TX(12280)}; call(G.shut_3569, undefined, t203984, uint32_t(1)); });
(void)({ const Value t203985 = P14_83177; ({ const Value t203986[] = {d_83178, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t203985, NM(166), SITE(127215), t203986, uint32_t(2)); }); });
(void)({ const Value t203987 = P14_83177; ({ const Value t203988[] = {d_83178, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t203987, NM(201), SITE(127216), t203988, uint32_t(4)); }); });
Value w_83179 = ({ const Value t203989[] = {TX(12281)}; call(G.shut_3569, undefined, t203989, uint32_t(1)); });
(void)({ const Value t203990 = P14_83177; ({ const Value t203991[] = {w_83179, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t203990, NM(201), SITE(127217), t203991, uint32_t(4)); }); });
{ double x_83180 = 34.0;
for (; (x_83180 < 128.0); (void)(x_83180 = (x_83180 + 3.0))) {
(void)({ const Value t203993 = P14_83177; ({ const Value t203994[] = {glue({TX(1625), Value(x_83180), TX(12282)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t203993, NM(168), SITE(127218), t203994, uint32_t(4)); }); });
} }
for (Walk t203995(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t203995.next();) { Value y_83181 = t203995.now();
(void)({ const Value t203996 = P14_83177; ({ const Value t203997[] = {glue({TX(11702), y_83181, TX(12283), Value((num(y_83181) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t203996, NM(168), SITE(127219), t203997, uint32_t(4)); }); });
}
(void)({ const Value t203998 = P14_83177; ({ const Value t203999[] = {({ const Value t204000[] = {TX(12284)}; call(G.run4_3570, undefined, t204000, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t203998, NM(168), SITE(127220), t203999, uint32_t(4)); }); });
(void)({ const Value t204001 = P14_83177; ({ const Value t204002[] = {({ const Value t204003[] = {TX(12285)}; call(G.shut_3569, undefined, t204003, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t204001, NM(201), SITE(127221), t204002, uint32_t(4)); }); });
(void)({ const Value t204004 = P14_83177; ({ const Value t204005[] = {({ const Value t204006[] = {TX(12286)}; call(G.shut_3569, undefined, t204006, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t204004, NM(201), SITE(127222), t204005, uint32_t(4)); }); });
(void)({ const Value t204007 = P14_83177; ({ const Value t204008[] = {({ const Value t204009[] = {TX(12287)}; call(G.run4_3570, undefined, t204009, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t204007, NM(168), SITE(127223), t204008, uint32_t(4)); }); });
(void)({ const Value t204010 = P14_83177; ({ const Value t204011[] = {({ const Value t204012[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3572, undefined, t204012, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t204010, NM(166), SITE(127224), t204011, uint32_t(2)); }); });
(void)({ const Value t204013 = P14_83177; ({ const Value t204014[] = {({ const Value t204015[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3572, undefined, t204015, uint32_t(5)); }), Value(0.4), TX(2466), Value(0.7)}; invoke(t204013, NM(168), SITE(127225), t204014, uint32_t(4)); }); });
(void)({ const Value t204016 = P14_83177; ({ const Value t204017[] = {({ const Value t204018[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_3572, undefined, t204018, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t204016, NM(166), SITE(127226), t204017, uint32_t(2)); }); });
for (Walk t204019(listed({Value(39.3), Value(52.7)})); t204019.next();) { Value x_83182 = t204019.now();
{
(void)({ const Value t204020 = P14_83177; ({ const Value t204021[] = {({ const Value t204022[] = {x_83182, Value((-35.8)), Value(1.5)}; call(G.ov2_3571, undefined, t204022, uint32_t(3)); }), TX(2466)}; invoke(t204020, NM(166), SITE(127227), t204021, uint32_t(2)); }); });
(void)({ const Value t204023 = P14_83177; ({ const Value t204024[] = {({ const Value t204025[] = {x_83182, Value((-35.8)), Value(0.7)}; call(G.ov2_3571, undefined, t204025, uint32_t(3)); }), TX(1414)}; invoke(t204023, NM(166), SITE(127228), t204024, uint32_t(2)); }); });
}
}
(void)({ const Value t204026 = P14_83177; ({ const Value t204027[] = {({ const Value t204028[] = {TX(12288)}; call(G.shut_3569, undefined, t204028, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.9)}; invoke(t204026, NM(168), SITE(127229), t204027, uint32_t(4)); }); });
(void)({ const Value t204029 = P14_83177; ({ const Value t204030[] = {({ const Value t204031[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3572, undefined, t204031, uint32_t(5)); }), TX(2466), Value(0.8)}; invoke(t204029, NM(166), SITE(127230), t204030, uint32_t(3)); }); });
(void)({ const Value t204032[] = {P14_83177, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_3580, undefined, t204032, uint32_t(7)); });
for (Walk t204033(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t204033.next();) { const Value t204034 = listOf(t204033.now()); Value x_83183 = element(t204034, 0.0); Value c2_83184 = element(t204034, 1.0);
{
(void)({ const Value t204035 = P14_83177; ({ const Value t204036[] = {({ const Value t204037[] = {x_83183, Value((-39.4)), Value(1.7)}; call(G.ov2_3571, undefined, t204037, uint32_t(3)); }), TX(1414)}; invoke(t204035, NM(166), SITE(127231), t204036, uint32_t(2)); }); });
(void)({ const Value t204038 = P14_83177; ({ const Value t204039[] = {({ const Value t204040[] = {x_83183, Value((-39.4)), Value(1.3)}; call(G.ov2_3571, undefined, t204040, uint32_t(3)); }), c2_83184}; invoke(t204038, NM(166), SITE(127232), t204039, uint32_t(2)); }); });
(void)({ const Value t204041 = P14_83177; ({ const Value t204042[] = {({ const Value t204043[] = {Value((num(x_83183) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3571, undefined, t204043, uint32_t(3)); }), TX(1557), Value(0.35)}; invoke(t204041, NM(166), SITE(127233), t204042, uint32_t(3)); }); });
}
}
(void)({ const Value t204044 = P14_83177; ({ const Value t204045[] = {({ const Value t204046[] = {TX(12289)}; call(G.run4_3570, undefined, t204046, uint32_t(1)); }), Value(1.3), TX(2447), Value(1.0)}; invoke(t204044, NM(168), SITE(127234), t204045, uint32_t(4)); }); });
(void)({ const Value t204047 = P14_83177; ({ const Value t204048[] = {({ const Value t204049[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3571, undefined, t204049, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t204047, NM(166), SITE(127235), t204048, uint32_t(2)); }); });
(void)({ const Value t204050 = P14_83177; ({ const Value t204051[] = {({ const Value t204052[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3571, undefined, t204052, uint32_t(3)); }), TX(1557), Value(0.3)}; invoke(t204050, NM(166), SITE(127236), t204051, uint32_t(3)); }); });
return undefined;
}
// function 122313
Value w14193(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83196 = c.fn->held_()[0];   
(void)({ const Value t204286[] = {P14_83196, G.T55f_3708, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3574, undefined, t204286, uint32_t(6)); });
(void)({ const Value t204287[] = {P14_83196, ({ const Value t204288[] = {TX(12337)}; call(G.half2_3567, undefined, t204288, uint32_t(1)); }), ({ const Value t204289[] = {TX(12338)}; call(G.half2_3567, undefined, t204289, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3576, undefined, t204287, uint32_t(5)); });
(void)({ const Value t204290 = P14_83196; ({ const Value t204291[] = {({ const Value t204292[] = {TX(12339)}; call(G.shut_3569, undefined, t204292, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204290, NM(76), SITE(127326), t204291, uint32_t(3)); }); });
(void)({ const Value t204293 = P14_83196; ({ const Value t204294[] = {({ const Value t204295[] = {TX(12340)}; call(G.shut_3569, undefined, t204295, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t204293, NM(76), SITE(127327), t204294, uint32_t(3)); }); });
(void)({ const Value t204296 = P14_83196; ({ const Value t204297[] = {({ const Value t204298[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_3572, undefined, t204298, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t204296, NM(166), SITE(127328), t204297, uint32_t(3)); }); });
(void)({ const Value t204299 = P14_83196; ({ const Value t204300[] = {({ const Value t204301[] = {TX(12341)}; call(G.run4_3570, undefined, t204301, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t204299, NM(168), SITE(127329), t204300, uint32_t(4)); }); });
(void)({ const Value t204302 = P14_83196; ({ const Value t204303[] = {({ const Value t204304[] = {TX(12342)}; call(G.run4_3570, undefined, t204304, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t204302, NM(168), SITE(127330), t204303, uint32_t(4)); }); });
(void)({ const Value t204305 = P14_83196; ({ const Value t204306[] = {({ const Value t204307[] = {TX(12343)}; call(G.half2_3567, undefined, t204307, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.5), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t204305, NM(201), SITE(127331), t204306, uint32_t(4)); }); });
(void)({ const Value t204308 = P14_83196; ({ const Value t204309[] = {({ const Value t204310[] = {TX(12344)}; call(G.run4_3570, undefined, t204310, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t204308, NM(1753), SITE(127332), t204309, uint32_t(4)); }); });
(void)({ const Value t204311 = P14_83196; ({ const Value t204312[] = {({ const Value t204313[] = {TX(12345)}; call(G.shut_3569, undefined, t204313, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.36)})})}; invoke(t204311, NM(1754), SITE(127333), t204312, uint32_t(4)); }); });
(void)({ const Value t204314 = P14_83196; ({ const Value t204315[] = {({ const Value t204316[] = {TX(12346)}; call(G.run4_3570, undefined, t204316, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t204314, NM(1753), SITE(127334), t204315, uint32_t(4)); }); });
(void)({ const Value t204317 = P14_83196; ({ const Value t204318[] = {({ const Value t204319[] = {TX(12347)}; call(G.half2_3567, undefined, t204319, uint32_t(1)); }), TX(2429), Value(0.55)}; invoke(t204317, NM(166), SITE(127335), t204318, uint32_t(3)); }); });
return undefined;
}
// cross4 124380
Value w14325(const Call& c) { (void)c;     Value a2_83978 = c[0]; Value b_83979 = c[1]; 
return listed({Value(({ double t208071 = ({ Value t208069 = element(a2_83978, 1.0); (num(t208069) * num(element(b_83979, 2.0))); }); (t208071 - ({ Value t208070 = element(a2_83978, 2.0); (num(t208070) * num(element(b_83979, 1.0))); })); })), Value(({ double t208074 = ({ Value t208072 = element(a2_83978, 2.0); (num(t208072) * num(element(b_83979, 0.0))); }); (t208074 - ({ Value t208073 = element(a2_83978, 0.0); (num(t208073) * num(element(b_83979, 2.0))); })); })), Value(({ double t208077 = ({ Value t208075 = element(a2_83978, 0.0); (num(t208075) * num(element(b_83979, 1.0))); }); (t208077 - ({ Value t208076 = element(a2_83978, 1.0); (num(t208076) * num(element(b_83979, 0.0))); })); }))});
}
// key7 124418
Value f14332(Value p_84003) { 
return ({ const Value t208140 = ({ const Value t208138 = p_84003; ({ const Value t208139[] = {Value(function(w14333, "", 1, {}, 2))}; invoke(t208138, NM(41), SITE(128494), t208139, uint32_t(1)); }); }); invoke(t208140, NM(42), SITE(128495), nullptr, uint32_t(0)); });
}
// A_ 125392
Value w14459(const Call& c) { (void)c;     Value K_84479 = c[0]; Value X_84480 = c[1]; 
return ({ const Value t209291 = get(K_84479, NM(101), SITE(129550)); ({ const Value t209292[] = {X_84480}; invoke(t209291, NM(344), SITE(129551), t209292, uint32_t(1)); }); });
}
// sheet 125594
Value w14491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1302), SITE(129754)))) {
return get(self, NM(1302), SITE(129755));
}
Value c2_84653 = ({ const Value t209567 = ({ const Value t209565 = ({ const Value t209563 = global(NM(31), SITE(129756)); ({ const Value t209564[] = {TX(310)}; invoke(t209563, NM(604), SITE(129757), t209564, uint32_t(1)); }); }); ({ const Value t209566[] = {TX(311)}; invoke(t209565, NM(605), SITE(129758), t209566, uint32_t(1)); }); }); set(self, NM(110), t209567, SITE(129759)); t209567; });
(void)({ const Value t209570 = ({ const Value t209568 = get(self, NM(286), SITE(129760)); ({ const Value t209569[] = {Value(1024.0), Value(1024.0)}; invoke(t209568, NM(1302), SITE(129761), t209569, uint32_t(2)); }); }); set(self, NM(1302), t209570, SITE(129762)); t209570; });
for (Walk t209571(listed({Value(0.0), Value(1.0)})); t209571.next();) { Value inner2_84654 = t209571.now();
{
(void)({ const double t209572 = 512.0; set(get(c2_84653, NM(1476), SITE(129763)), NM(51), Value(t209572), SITE(129764)); t209572; });
(void)({ const double t209573 = 280.0; set(get(c2_84653, NM(1476), SITE(129765)), NM(344), Value(t209573), SITE(129766)); t209573; });
(void)({ const Value t209574 = c2_84653; ({ const Value t209575[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t209574, NM(1020), SITE(129767), t209575, uint32_t(6)); }); });
(void)f3211(({ const Value t209576[] = {c2_84653, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2529, t209576, uint32_t(3)); }), 10.3, 5.6, inner2_84654);
(void)({ const Value t209577 = get(self, NM(286), SITE(129768)); ({ const Value t209578[] = {get(self, NM(1302), SITE(129769)), get(c2_84653, NM(1476), SITE(129770)), Value((num(inner2_84654) * 512.0)), Value(744.0), Value(false)}; invoke(t209577, NM(143), SITE(129771), t209578, uint32_t(5)); }); });
}
}
(void)({ const Value t209579 = get(self, NM(286), SITE(129772)); ({ const Value t209580[] = {get(self, NM(1302), SITE(129773))}; invoke(t209579, NM(2913), SITE(129774), t209580, uint32_t(1)); }); });
return get(self, NM(1302), SITE(129775));
}
// all 126336
Value w14530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85026 = c[0]; Value s2_85027 = c[1]; Value box10_85028 = c[2]; Value from3_85029 = c[3]; Value to_85030 = c[4]; Value wide4_85031 = c[5]; Value thin2_85032 = c[6]; 
const Value t210500 = self; needObject(t210500); Value gl_85033 = get(t210500, NM(286), SITE(130514)); Value S37_85034 = get(t210500, NM(575), SITE(130515)); Value sc_85035 = get(A3_85026, NM(1740), SITE(130516)); Value e_85036 = get(A3_85026, NM(783), SITE(130517)); Value use_85038 = Value(function(w14532, "use", 2, {gl_85033, box10_85028, S37_85034, self}, 2)); Value near13_85039 = ({ const Value t210503 = ({ Arr* t210501 = array(1); spread(t210501, ({ const Value t210502 = get(sc_85035, NM(183), SITE(130518)); invoke(t210502, NM(1277), SITE(130519), nullptr, uint32_t(0)); })); Value{t210501}; }); ({ const Value t210504[] = {Value(function(w14533, "", 1, {from3_85029, to_85030}, 2))}; invoke(t210503, NM(4), SITE(130520), t210504, uint32_t(1)); }); });
(void)({ const Value t210505[] = {TX(12906), made(SHAPE(423), {Value(0.0)})}; call(use_85038, undefined, t210505, uint32_t(2)); });
for (Walk t210506(near13_85039); t210506.next();) { Value q2_85046 = t210506.now();
{
(void)({ const Value t210507 = gl_85033; ({ const Value t210508[] = {TX(2422), f14531(q2_85046, e_85036)}; invoke(t210507, NM(162), SITE(130521), t210508, uint32_t(2)); }); });
(void)({ const Value t210509 = gl_85033; ({ const Value t210510[] = {get(q2_85046, NM(63), SITE(130522))}; invoke(t210509, NM(279), SITE(130523), t210510, uint32_t(1)); }); });
for (Walk t210511(get(q2_85046, NM(419), SITE(130524))); t210511.next();) { Value i_85047 = t210511.now();
if (truthy(({ Value t210513; t210513 = ({ const Value t210514 = i_85047; if (t210514.none()) goto L210512; get(t210514, NM(221), SITE(130525)); }); L210512: t210513; }))) {
(void)({ const Value t210515 = gl_85033; ({ const Value t210516[] = {get(i_85047, NM(221), SITE(130526))}; invoke(t210515, NM(279), SITE(130527), t210516, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_85026, NM(3111), SITE(130528)), NM(783), SITE(130529)))) {
{
(void)({ const Value t210517 = gl_85033; ({ const Value t210518[] = {TX(2422), ({ const Value t210519 = get(get(A3_85026, NM(3111), SITE(130530)), NM(783), SITE(130531)); ({ const Value t210520[] = {Value(function(w14534, "", 2, {e_85036}, 2))}; invoke(t210519, NM(41), SITE(130532), t210520, uint32_t(1)); }); })}; invoke(t210517, NM(162), SITE(130533), t210518, uint32_t(2)); }); });
(void)({ const Value t210521 = gl_85033; ({ const Value t210522[] = {TX(1745), get(get(get(A3_85026, NM(3111), SITE(130534)), NM(154), SITE(130535)), NM(166), SITE(130536)), Value((num(get(get(get(A3_85026, NM(3111), SITE(130537)), NM(154), SITE(130538)), NM(97), SITE(130539))) * 6.0))}; invoke(t210521, NM(768), SITE(130540), t210522, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_85026, NM(30), SITE(130541)), NM(71), SITE(130542)))) {
(void)f3991(A3_85026);
}
(void)({ const Value t210523[] = {TX(12907), made(SHAPE(2005), {Value(0.0)})}; call(use_85038, undefined, t210523, uint32_t(2)); });
for (Walk t210524(near13_85039); t210524.next();) { Value q2_85050 = t210524.now();
{
(void)({ const Value t210525 = gl_85033; ({ const Value t210526[] = {TX(2422), f14531(q2_85050, e_85036)}; invoke(t210525, NM(162), SITE(130543), t210526, uint32_t(2)); }); });
for (Walk t210527(get(q2_85050, NM(419), SITE(130544))); t210527.next();) { Value i_85051 = t210527.now();
if (truthy(({ Value t210529; t210529 = ({ const Value t210530 = i_85051; if (t210530.none()) goto L210528; get(t210530, NM(423), SITE(130545)); }); L210528: t210529; }))) {
(void)({ const Value t210531 = gl_85033; ({ const Value t210532[] = {get(i_85051, NM(423), SITE(130546))}; invoke(t210531, NM(279), SITE(130547), t210532, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t210533 = gl_85033; ({ const Value t210534[] = {TX(2631), Value(1.0)}; invoke(t210533, NM(162), SITE(130548), t210534, uint32_t(2)); }); });
for (Walk t210535(near13_85039); t210535.next();) { Value q2_85052 = t210535.now();
if (truthy(({ const Value t210544 = get(q2_85052, NM(391), SITE(130549)); !truthy(t210544) ? t210544 : ({ const Value t210537 = q2_85052; Value t210536 = get(t210537, NM(1126), SITE(130550)); if (t210536.none()) { t210536 = ({ const Value t210542 = ({ const Value t210538 = get(A3_85026, NM(30), SITE(130552)); ({ const Value t210539[] = {get(q2_85052, NM(64), SITE(130553)), ({ Value t210541 = get(q2_85052, NM(64), SITE(130554)); add(t210541, ({ const Value t210540 = get(q2_85052, NM(11), SITE(130555)); truthy(t210540) ? t210540 : Value(100.0); })); }), TX(44)}; invoke(t210538, NM(73), SITE(130556), t210539, uint32_t(3)); }); }); ({ const Value t210543[] = {Value(function(w14535, "", 1, {}, 2))}; invoke(t210542, NM(8), SITE(130557), t210543, uint32_t(1)); }); }); set(t210537, NM(1126), t210536, SITE(130551)); } t210536; }); }))) {
{
Value o2_85054 = f14531(q2_85052, e_85036);
(void)({ const Value t210545 = gl_85033; ({ const Value t210546[] = {TX(2422), listed({element(o2_85054, 0.0), Value(({ Value t210547 = element(o2_85054, 1.0); (num(t210547) - (truthy(get(gl_85033, NM(321), SITE(130558))) ? 1.2 : 0.35)); })), element(o2_85054, 2.0)})}; invoke(t210545, NM(162), SITE(130559), t210546, uint32_t(2)); }); });
(void)({ const Value t210548 = gl_85033; ({ const Value t210549[] = {get(q2_85052, NM(391), SITE(130560))}; invoke(t210548, NM(279), SITE(130561), t210549, uint32_t(1)); }); });
}
}
}
(void)({ const Value t210550[] = {TX(12908)}; call(use_85038, undefined, t210550, uint32_t(1)); });
for (Walk t210551(near13_85039); t210551.next();) { Value q2_85055 = t210551.now();
{
bool on13_85056 = false;
for (Walk t210552(get(q2_85055, NM(419), SITE(130562))); t210552.next();) { Value i_85057 = t210552.now();
if (truthy(({ const Value t210556 = ({ Value t210554; t210554 = ({ const Value t210555 = i_85057; if (t210555.none()) goto L210553; get(t210555, NM(3112), SITE(130563)); }); L210553: t210554; }); !truthy(t210556) ? t210556 : get(i_85057, NM(104), SITE(130564)); }))) {
{
if (!on13_85056) {
{
(void)({ const Value t210557 = gl_85033; ({ const Value t210558[] = {TX(2422), f14531(q2_85055, e_85036)}; invoke(t210557, NM(162), SITE(130565), t210558, uint32_t(2)); }); });
(void)(on13_85056 = true);
}
}
(void)({ const Value t210559 = gl_85033; ({ const Value t210560[] = {get(i_85057, NM(104), SITE(130566))}; invoke(t210559, NM(899), SITE(130567), t210560, uint32_t(1)); }); });
(void)({ const Value t210561 = gl_85033; ({ const Value t210562[] = {get(i_85057, NM(3112), SITE(130568))}; invoke(t210561, NM(279), SITE(130569), t210562, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_85031)) {
{
for (Walk t210563(near13_85039); t210563.next();) { Value q2_85058 = t210563.now();
if (truthy(({ const Value t210566 = ({ const Value t210564 = get(q2_85058, NM(812), SITE(130570)); !truthy(t210564) ? t210564 : get(q2_85058, NM(3072), SITE(130571)); }); !truthy(t210566) ? t210566 : Value(({ Value t210565 = get(q2_85058, NM(64), SITE(130572)); less(t210565, add(s2_85027, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t210567 = gl_85033; ({ const Value t210568[] = {get(q2_85058, NM(3072), SITE(130573))}; invoke(t210567, NM(899), SITE(130574), t210568, uint32_t(1)); }); });
(void)({ const Value t210569 = gl_85033; ({ const Value t210570[] = {TX(2422), f14531(q2_85058, e_85036)}; invoke(t210569, NM(162), SITE(130575), t210570, uint32_t(2)); }); });
(void)({ const Value t210571 = gl_85033; ({ const Value t210572[] = {get(q2_85058, NM(812), SITE(130576))}; invoke(t210571, NM(279), SITE(130577), t210572, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t210573[] = {TX(12909), made(SHAPE(1356), {thin2_85032})}; call(use_85038, undefined, t210573, uint32_t(2)); });
for (Walk t210574(near13_85039); t210574.next();) { Value q2_85059 = t210574.now();
{
(void)({ const Value t210575 = gl_85033; ({ const Value t210576[] = {TX(2422), f14531(q2_85059, e_85036)}; invoke(t210575, NM(162), SITE(130578), t210576, uint32_t(2)); }); });
if (truthy(get(q2_85059, NM(2983), SITE(130579)))) {
(void)({ const Value t210577 = gl_85033; ({ const Value t210578[] = {get(q2_85059, NM(2983), SITE(130580))}; invoke(t210577, NM(279), SITE(130581), t210578, uint32_t(1)); }); });
}
for (Walk t210579(get(q2_85059, NM(419), SITE(130582))); t210579.next();) { Value i_85060 = t210579.now();
if (truthy(({ Value t210581; t210581 = ({ const Value t210582 = i_85060; if (t210582.none()) goto L210580; get(t210582, NM(1016), SITE(130583)); }); L210580: t210581; }))) {
{
if (truthy(get(i_85060, NM(104), SITE(130584)))) {
(void)({ const Value t210583 = gl_85033; ({ const Value t210584[] = {get(i_85060, NM(104), SITE(130585))}; invoke(t210583, NM(899), SITE(130586), t210584, uint32_t(1)); }); });
}
(void)({ const Value t210585 = gl_85033; ({ const Value t210586[] = {get(i_85060, NM(1016), SITE(130587))}; invoke(t210585, NM(279), SITE(130588), t210586, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_85035, NM(2387), SITE(130589)))) {
{
(void)({ const Value t210587 = gl_85033; ({ const Value t210588[] = {({ const Value t210589 = get(sc_85035, NM(1302), SITE(130590)); ({ const Value t210590[] = {get(sc_85035, NM(2387), SITE(130591))}; invoke(t210589, NM(159), SITE(130592), t210590, uint32_t(1)); }); })}; invoke(t210587, NM(899), SITE(130593), t210588, uint32_t(1)); }); });
for (Walk t210591(({ const Value t210592 = get(sc_85035, NM(596), SITE(130594)); invoke(t210592, NM(1277), SITE(130595), nullptr, uint32_t(0)); })); t210591.next();) { Value q2_85061 = t210591.now();
if (truthy(({ const Value t210594 = ({ const Value t210593 = get(q2_85061, NM(2983), SITE(130596)); !truthy(t210593) ? t210593 : Value(less(add(get(q2_85061, NM(64), SITE(130597)), Value(200.0)), from3_85029, 1)); }); !truthy(t210594) ? t210594 : Value(less(get(q2_85061, NM(64), SITE(130598)), to_85030, 0)); }))) {
{
(void)({ const Value t210595 = gl_85033; ({ const Value t210596[] = {TX(2422), f14531(q2_85061, e_85036)}; invoke(t210595, NM(162), SITE(130599), t210596, uint32_t(2)); }); });
(void)({ const Value t210597 = gl_85033; ({ const Value t210598[] = {get(q2_85061, NM(2983), SITE(130600))}; invoke(t210597, NM(279), SITE(130601), t210598, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t210599 = get(A3_85026, NM(1429), SITE(130602)); ({ const Value t210600[] = {e_85036, Value((truthy(wide4_85031) ? 200.0 : 70.0))}; invoke(t210599, NM(3009), SITE(130603), t210600, uint32_t(2)); }); });
(void)({ const Value t210601 = get(A3_85026, NM(107), SITE(130604)); ({ const Value t210602[] = {e_85036}; invoke(t210601, NM(3009), SITE(130605), t210602, uint32_t(1)); }); });
Value o_85040 = get(A3_85026, NM(959), SITE(130606)); Value l_85041 = (truthy(get(o_85040, NM(825), SITE(130610))) ? ({ Arr* t210603 = array(2); spread(t210603, get(o_85040, NM(168), SITE(130607))); t210603->push(get(o_85040, NM(825), SITE(130608))); Value{t210603}; }) : get(o_85040, NM(168), SITE(130609)));
if (truthy(lengthOf(l_85041, SITE(130611)))) {
{
(void)({ const Value t210604[] = {TX(12910)}; call(use_85038, undefined, t210604, uint32_t(1)); });
for (Walk t210605(l_85041); t210605.next();) { Value q2_85062 = t210605.now();
{
if ((({ Value t210606 = get(q2_85062, NM(766), SITE(130612)); less(t210606, Value((num(from3_85029) - num(s2_85027))), 0); }) || ({ Value t210607 = get(q2_85062, NM(766), SITE(130613)); less(t210607, Value((num(to_85030) - num(s2_85027))), 1); }))) {
continue;
}
Value turn4_85063 = ({ const Value t210608[] = {get(q2_85062, NM(75), SITE(130614)), get(q2_85062, NM(152), SITE(130615)), get(q2_85062, NM(521), SITE(130616))}; call(G.turnOf2_3409, undefined, t210608, uint32_t(3)); });
if (truthy(get(A3_85026, NM(37), SITE(130617)))) {
{ double i_85064 = 0.0;
for (; (i_85064 < 3.0); (i_85064 = (i_85064 + 1.0))) {
(void)({ const Value t210610 = turn4_85063; const Value t210611 = Value(i_85064); const Value t210612 = element(t210610, t210611); const double t210613 = (num(t210612) * (-1.0)); put(t210610, t210611, Value(t210613)); t210613; });
} }
}
(void)({ const Value t210614 = gl_85033; ({ const Value t210615[] = {get(get(q2_85062, NM(584), SITE(130618)), NM(1302), SITE(130619))}; invoke(t210614, NM(899), SITE(130620), t210615, uint32_t(1)); }); });
(void)({ const Value t210616 = gl_85033; ({ const Value t210617[] = {TX(1838), turn4_85063}; invoke(t210616, NM(162), SITE(130621), t210617, uint32_t(2)); }); });
(void)({ const Value t210618 = gl_85033; ({ const Value t210619[] = {TX(12911), ({ const Value t210623 = ({ Value t210621; t210621 = ({ const Value t210622 = get(q2_85062, NM(2912), SITE(130622)); if (t210622.none()) goto L210620; get(t210622, NM(75), SITE(130623)); }); L210620: t210621; }); truthy(t210623) ? t210623 : G.NONE5_3827; })}; invoke(t210618, NM(162), SITE(130624), t210619, uint32_t(2)); }); });
(void)({ const Value t210624 = gl_85033; ({ const Value t210625[] = {TX(12912), ({ const Value t210629 = ({ Value t210627; t210627 = ({ const Value t210628 = get(q2_85062, NM(2912), SITE(130625)); if (t210628.none()) goto L210626; get(t210628, NM(76), SITE(130626)); }); L210626: t210627; }); truthy(t210629) ? t210629 : G.NONE5_3827; })}; invoke(t210624, NM(162), SITE(130627), t210625, uint32_t(2)); }); });
(void)({ const Value t210630 = gl_85033; ({ const Value t210631[] = {TX(2422), f14531(q2_85062, e_85036)}; invoke(t210630, NM(162), SITE(130628), t210631, uint32_t(2)); }); });
(void)({ const Value t210632 = gl_85033; ({ const Value t210633[] = {get(get(q2_85062, NM(584), SITE(130629)), NM(1694), SITE(130630))}; invoke(t210632, NM(279), SITE(130631), t210633, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// draw 126964
Value w14603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_85466 = c[0]; Value box10_85467 = c[1]; Value st4_85468 = c[2]; 
const Value t211671 = box10_85467; needObject(t211671); Value w_85469 = get(t211671, NM(30), SITE(131523)); Value h4_85470 = get(t211671, NM(167), SITE(131524)); Value s2_85471 = get(st4_85468, NM(64), SITE(131525)); Value gl_85472 = get(self, NM(286), SITE(131526)); Value g_85473 = get(gl_85472, NM(201), SITE(131527)); Value T4_85474 = get(self, NM(1415), SITE(131528)); Value W8_85475 = get(self, NM(30), SITE(131529)); Value time_85476 = ({ const Value t211672 = get(st4_85468, NM(105), SITE(131530)); truthy(t211672) ? t211672 : Value(0.0); }); Value dt_85477 = ({ const Value t211673[] = {Value((num(time_85476) - num(get(self, NM(1252), SITE(131531))))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t211673, uint32_t(3)); });
(void)({ const Value t211674 = time_85476; set(self, NM(1252), t211674, SITE(131532)); t211674; });
if (truthy(({ const Value t211675 = gl_85472; invoke(t211675, NM(1103), SITE(131533), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_85478 = (std::fabs((num(s2_85471) - num(({ const Value t211676 = get(self, NM(1181), SITE(131534)); !t211676.none() ? t211676 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t211677 = s2_85471; set(self, NM(1181), t211677, SITE(131535)); t211677; });
if (less(time_85476, Value((num(({ const Value t211678 = get(self, NM(1106), SITE(131536)); !t211678.none() ? t211678 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t211679(({ const Value t211680[] = {self}; call(G.sc0_3853, undefined, t211680, uint32_t(1)); })); t211679.next();) { Value q2_85544 = t211679.now();
{
(void)({ const double t211681 = (-9.0); set(q2_85544, NM(1185), Value(t211681), SITE(131537)); t211681; });
if (truthy(get(q2_85544, NM(908), SITE(131538)))) {
(void)({ const double t211682 = (-9.0); set(q2_85544, NM(908), Value(t211682), SITE(131539)); t211682; });
}
}
}
}
(void)({ const Value t211683 = time_85476; set(self, NM(1106), t211683, SITE(131540)); t211683; });
if (truthy(({ const Value t211687 = ({ const Value t211686 = ({ const Value t211684 = T4_85474; ({ const Value t211685[] = {s2_85471}; invoke(t211684, NM(183), SITE(131541), t211685, uint32_t(1)); }); }); truthy(t211686) ? t211686 : Value(jumped_85478); }); truthy(t211687) ? t211687 : Value(!truthy(get(get(self, NM(1740), SITE(131542)), NM(2366), SITE(131543)))); }))) {
{
({ const Value t211688 = get(self, NM(1740), SITE(131544)); const Value t211690 = get(t211688, NM(2366), SITE(131545)); const double t211691 = (num(t211690) + 1.0); set(t211688, NM(2366), Value(t211691), SITE(131546)); t211691; });
(void)({ const Value t211692 = get(self, NM(1740), SITE(131547)); invoke(t211692, NM(161), SITE(131548), nullptr, uint32_t(0)); });
(void)({ const Value t211693 = listed({get(get(self, NM(1740), SITE(131549)), NM(2366), SITE(131550)), get(T4_85474, NM(78), SITE(131551))}); set(self, NM(2015), t211693, SITE(131552)); t211693; });
(void)({ const Value t211694 = get(self, NM(295), SITE(131553)); invoke(t211694, NM(2905), SITE(131554), nullptr, uint32_t(0)); });
(void)({ const Value t211695 = null; set(self, NM(576), t211695, SITE(131555)); t211695; });
}
}
bool cock_85479 = equal(get(st4_85468, NM(783), SITE(131556)), TX(12926)); bool hood_85480 = equal(get(st4_85468, NM(783), SITE(131557)), TX(12927)); bool in__85481 = (cock_85479 || hood_85480);
if (truthy(({ const Value t211696 = get(st4_85468, NM(768), SITE(131558)); !truthy(t211696) ? t211696 : Value(!truthy(get(st4_85468, NM(479), SITE(131559)))); }))) {
{
if ((!truthy(get(self, NM(968), SITE(131560))) || jumped_85478)) {
(void)({ const Value t211697 = self; ({ const Value t211698[] = {({ Obj* t211699 = object(2); copyInto(t211699, st4_85468); t211699->put(NM(6), Value(0.5)); Value{t211699}; }), get(({ const Value t211700 = T4_85474; ({ const Value t211701[] = {s2_85471, Value(object())}; invoke(t211700, NM(6), SITE(131561), t211701, uint32_t(2)); }); }), NM(75), SITE(131562))}; invoke(t211697, NM(3126), SITE(131563), t211698, uint32_t(2)); }); });
}
(void)({ const Value t211702 = get(self, NM(959), SITE(131564)); ({ const Value t211703[] = {self, get(self, NM(968), SITE(131565)), st4_85468}; invoke(t211702, NM(376), SITE(131566), t211703, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(30), SITE(131567)), NM(71), SITE(131568)))) {
(void)({ const Value t211704 = get(self, NM(1397), SITE(131569)); ({ const Value t211705[] = {self, get(self, NM(968), SITE(131570)), st4_85468}; invoke(t211704, NM(376), SITE(131571), t211705, uint32_t(3)); }); });
}
}
}
Value hd_85482 = ({ const bool t211709 = hood_85480; !t211709 ? Value(t211709) : ({ Value t211707; t211707 = get(({ const Value t211708 = get(get(self, NM(959), SITE(131572)), NM(825), SITE(131573)); if (t211708.none()) goto L211706; get(t211708, NM(584), SITE(131574)); }), NM(1260), SITE(131575)); L211706: t211707; }); });
if (truthy(({ Value t211711; t211711 = ({ const Value t211712 = hd_85482; if (t211712.none()) goto L211710; get(t211712, NM(383), SITE(131576)); }); L211710: t211711; }))) {
{
Value q2_85545 = ({ const Value t211713[] = {hd_85482, Value((({ double t211716 = ((1.0 - num(({ const Value t211714 = get(st4_85468, NM(3127), SITE(131577)); !t211714.none() ? t211714 : Value((less(w_85469, h4_85470, 1) ? 0.36 : 0.4)); }))) * num(h4_85470)); (t211716 / (num(({ const Value t211715 = get(st4_85468, NM(166), SITE(131578)); !t211715.none() ? t211715 : Value((less(w_85469, h4_85470, 1) ? (num(h4_85470) * 0.86) : (num(w_85469) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand5_3408, undefined, t211713, uint32_t(2)); });
(void)(hd_85482 = made(SHAPE(631), {element(q2_85545, 0.0), Value((num(element(q2_85545, 1.0)) - 0.34))}));
}
}
Value back4_85483 = (cock_85479 ? Value((-0.1)) : (hood_85480 ? (truthy(hd_85482) ? get(hd_85482, NM(88), SITE(131579)) : Value((-1.0))) : ({ double t211719 = (6.4 - (0.9 * num(({ const Value t211717 = get(st4_85468, NM(183), SITE(131580)); truthy(t211717) ? t211717 : Value(0.0); })))); add(Value(t211719), ({ const Value t211718 = get(st4_85468, NM(513), SITE(131581)); truthy(t211718) ? t211718 : Value(0.0); })); }))); Value side7_85484 = ({ Value t211727 = (truthy(get(st4_85468, NM(768), SITE(131585))) ? get(get(self, NM(959), SITE(131582)), NM(91), SITE(131583)) : ({ const Value t211720 = get(st4_85468, NM(91), SITE(131584)); truthy(t211720) ? t211720 : Value(0.0); })); add(t211727, (cock_85479 ? Value(({ Value t211722 = ({ const Value t211721 = get(st4_85468, NM(517), SITE(131586)); truthy(t211721) ? t211721 : Value(0.0); }); (num(t211722) * (truthy(get(self, NM(37), SITE(131587))) ? (-1.0) : 1.0)); })) : ({ const Value t211726 = ({ Value t211724; t211724 = ({ const Value t211725 = hd_85482; if (t211725.none()) goto L211723; get(t211725, NM(0), SITE(131588)); }); L211723: t211724; }); truthy(t211726) ? t211726 : Value(0.0); }))); }); Value me_85485 = ({ const Value t211728 = T4_85474; ({ const Value t211729[] = {s2_85471, Value(object())}; invoke(t211728, NM(6), SITE(131589), t211729, uint32_t(2)); }); }); Value at14_85486 = ({ const Value t211730 = T4_85474; ({ const Value t211731[] = {Value((num(s2_85471) - num(back4_85483))), Value(object())}; invoke(t211730, NM(6), SITE(131590), t211731, uint32_t(2)); }); }); Value ahead2_85487 = ({ const Value t211732 = T4_85474; ({ const Value t211733[] = {add(s2_85471, Value(28.0)), Value(object())}; invoke(t211732, NM(6), SITE(131591), t211733, uint32_t(2)); }); }); Value up6_85488 = (cock_85479 ? ({ const Value t211734 = get(st4_85468, NM(407), SITE(131592)); truthy(t211734) ? t211734 : Value(1.12); }) : (hood_85480 ? ({ const Value t211735 = get(st4_85468, NM(3128), SITE(131593)); truthy(t211735) ? t211735 : (truthy(hd_85482) ? add(get(hd_85482, NM(33), SITE(131594)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t211736 = get(st4_85468, NM(626), SITE(131595)); truthy(t211736) ? t211736 : Value(0.0); })))); double gr_85489 = (({ Value t211741 = ({ const Value t211737 = W8_85475; ({ const Value t211738[] = {add(s2_85471, Value(40.0))}; invoke(t211737, NM(344), SITE(131596), t211738, uint32_t(1)); }); }); (num(t211741) - num(({ const Value t211739 = W8_85475; ({ const Value t211740[] = {Value((num(s2_85471) - 6.0))}; invoke(t211739, NM(344), SITE(131597), t211740, uint32_t(1)); }); }))); }) / 46.0); Value want_85490 = (in__85481 ? ({ Value t211742 = get(me_85485, NM(75), SITE(131598)); add(t211742, Value((truthy(get(st4_85468, NM(768), SITE(131601))) ? (num(get(get(self, NM(959), SITE(131599)), NM(341), SITE(131600))) * 0.5) : 0.0))); }) : ({ const Value t211743[] = {get(me_85485, NM(75), SITE(131602)), get(ahead2_85487, NM(75), SITE(131603)), Value(0.6)}; call(G.mix_26, undefined, t211743, uint32_t(3)); }));
(void)({ const Value t211747 = (({ Value t211746 = get(st4_85468, NM(3129), SITE(131608)); !equal(t211746, ({ 0.0; undefined; })); }) ? get(st4_85468, NM(3129), SITE(131604)) : (equal(get(self, NM(576), SITE(131607)), null) ? want_85490 : ({ Value t211745 = get(self, NM(576), SITE(131605)); add(t211745, Value(({ double t211744 = (num(want_85490) - num(get(self, NM(576), SITE(131606)))); (t211744 * (1.0 - std::exp(((-num(dt_85477)) * (in__85481 ? 9.0 : 5.0))))); }))); }))); set(self, NM(576), t211747, SITE(131609)); t211747; });
(void)({ const Value t211751 = ((({ Value t211750 = get(self, NM(2835), SITE(131612)); equal(t211750, ({ 0.0; undefined; })); }) || jumped_85478) ? Value(gr_85489) : ({ Value t211749 = get(self, NM(2835), SITE(131610)); add(t211749, Value(({ double t211748 = (gr_85489 - num(get(self, NM(2835), SITE(131611)))); (t211748 * (1.0 - std::exp(((-num(dt_85477)) * 3.0)))); }))); })); set(self, NM(2835), t211751, SITE(131613)); t211751; });
Value yard2_85491 = (truthy(get(st4_85468, NM(768), SITE(131615))) ? ({ const Value t211752 = get(st4_85468, NM(833), SITE(131614)); truthy(t211752) ? t211752 : Value(0.0); }) : Value(0.0)); Value off3_85492 = (in__85481 ? side7_85484 : Value(({ double t211753 = ((num(side7_85484) - num(yard2_85491)) * 0.82); (t211753 + (num(yard2_85491) * 1.05)); }))); Value eye3_85493 = ({ const Value t211762 = listed({({ Value t211754 = get(at14_85486, NM(0), SITE(131616)); add(t211754, Value((std::cos(num(get(at14_85486, NM(75), SITE(131617)))) * num(off3_85492)))); }), ({ Value t211760 = ({ Value t211758 = add(Value(({ Value t211756 = get(at14_85486, NM(33), SITE(131618)); Jmax(num(t211756), ({ Value t211755 = get(me_85485, NM(33), SITE(131619)); (num(t211755) - (gr_85489 * num(back4_85483))); })); })), up6_85488); add(t211758, ({ const Value t211757 = get(st4_85468, NM(134), SITE(131620)); truthy(t211757) ? t211757 : Value(0.0); })); }); add(t211760, (truthy(({ const bool t211759 = in__85481; !t211759 ? Value(t211759) : get(st4_85468, NM(768), SITE(131623)); })) ? get(get(self, NM(959), SITE(131621)), NM(3114), SITE(131622)) : Value(0.0))); }), ({ Value t211761 = get(at14_85486, NM(88), SITE(131624)); add(t211761, Value((std::sin(num(get(at14_85486, NM(75), SITE(131625)))) * num(off3_85492)))); })}); set(self, NM(783), t211762, SITE(131626)); t211762; }); Value J4_85494 = ({ const Value t211765 = ({ const Value t211763 = self; ({ const Value t211764[] = {st4_85468, Value(cock_85479), Value(hood_85480), back4_85483, off3_85492, up6_85488}; invoke(t211763, NM(70), SITE(131627), t211764, uint32_t(6)); }); }); set(self, NM(2716), t211765, SITE(131628)); t211765; }); const Value t211766 = listOf(eye3_85493); Value ex_85495 = element(t211766, 0.0); Value ey_85496 = element(t211766, 1.0); Value ez_85497 = element(t211766, 2.0); Value pitch_85498 = ({ double t211769 = ({ double t211768 = (std::atan(num(get(self, NM(2835), SITE(131629)))) * 0.9); (t211768 + (truthy(({ const bool t211767 = in__85481; !t211767 ? Value(t211767) : get(st4_85468, NM(768), SITE(131632)); })) ? (num(get(get(self, NM(959), SITE(131630)), NM(578), SITE(131631))) * 0.7) : 0.0)); }); add(Value(t211769), (truthy(J4_85494) ? get(J4_85494, NM(152), SITE(131633)) : Value(0.0))); }); double hy2_85499 = (num(({ const Value t211770 = get(st4_85468, NM(3127), SITE(131634)); !t211770.none() ? t211770 : Value((less(w_85469, h4_85470, 1) ? 0.36 : 0.4)); })) * num(h4_85470)); Value f3_85500 = ({ const Value t211776 = get(st4_85468, NM(166), SITE(131635)); !t211776.none() ? t211776 : Value(({ double t211775 = ({ double t211773 = (less(w_85469, h4_85470, 1) ? (num(h4_85470) * 0.86) : (num(w_85469) * 0.76)); (t211773 * (1.0 - (0.15 * num(({ const Value t211771[] = {Value(std::fabs(num(({ const Value t211772 = get(st4_85468, NM(150), SITE(131636)); truthy(t211772) ? t211772 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_28, undefined, t211771, uint32_t(3)); }))))); }); (t211775 * (1.0 + (0.28 * num(({ const Value t211774 = get(st4_85468, NM(183), SITE(131637)); truthy(t211774) ? t211774 : Value(0.0); }))))); })); }); Value yaw_85501 = ({ Value t211777 = get(self, NM(576), SITE(131638)); add(t211777, (truthy(J4_85494) ? get(J4_85494, NM(576), SITE(131639)) : Value(0.0))); });
(void)({ const Value t211778 = listed({Value(std::sin(num(yaw_85501))), Value(0.0), Value((-std::cos(num(yaw_85501))))}); set(self, NM(2259), t211778, SITE(131640)); t211778; });
(void)({ const Value t211779 = listed({Value(std::cos(num(yaw_85501))), Value(0.0), Value(std::sin(num(yaw_85501)))}); set(self, NM(1449), t211779, SITE(131641)); t211779; });
if ((!truthy(get(self, NM(968), SITE(131642))) || jumped_85478)) {
(void)({ const Value t211780 = self; ({ const Value t211781[] = {({ Obj* t211782 = object(2); copyInto(t211782, st4_85468); t211782->put(NM(6), Value(0.5)); Value{t211782}; }), yaw_85501}; invoke(t211780, NM(3126), SITE(131643), t211781, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(97), SITE(131644))), 2.0) == 0.0)) {
(void)({ const Value t211783 = self; ({ const Value t211784[] = {({ Obj* t211785 = object(2); copyInto(t211785, st4_85468); t211785->put(NM(6), Value(0.5)); Value{t211785}; }), yaw_85501}; invoke(t211783, NM(3126), SITE(131645), t211784, uint32_t(2)); }); });
}
Value K_85502 = get(self, NM(968), SITE(131646)); Value L2_85503 = get(K_85502, NM(154), SITE(131647)); Value here3_85504 = get(K_85502, NM(102), SITE(131648)); Value open__85505 = ({ const Value t211786 = get(K_85502, NM(904), SITE(131649)); truthy(t211786) ? t211786 : here3_85504; }); double kin3_85506 = f1919(W8_85475, s2_85471); Value tar__85507 = (truthy(get(self, NM(299), SITE(131654))) ? get(K_85502, NM(307), SITE(131650)) : Value(({ double t211788 = (0.3 * num(get(K_85502, NM(307), SITE(131651)))); Jmax(t211788, Jmin(1.0, num(({ const Value t211787 = get(open__85505, NM(2727), SITE(131652)); !t211787.none() ? t211787 : get(K_85502, NM(307), SITE(131653)); })))); }))); Value visible_85508 = (truthy(get(here3_85504, NM(432), SITE(131658))) ? Value((1.0 / num(({ const Value t211789[] = {Value((1.0 / num(get(open__85505, NM(169), SITE(131655))))), Value((1.0 / num(get(here3_85504, NM(169), SITE(131656))))), Value(kin3_85506)}; call(G.mix_26, undefined, t211789, uint32_t(3)); })))) : get(here3_85504, NM(169), SITE(131657))); Value wet__85509 = ({ const Value t211790 = get(open__85505, NM(468), SITE(131659)); truthy(t211790) ? t211790 : Value(0.0); });
({ const Value t211791 = self; const Value t211793 = get(t211791, NM(97), SITE(131660)); const double t211794 = (num(t211793) + 1.0); set(t211791, NM(97), Value(t211794), SITE(131661)); t211794; });
Value sc_85510 = get(self, NM(1740), SITE(131662)); Value lit6_85511 = ({ const Value t211795[] = {({ const Value t211796 = L2_85503; ({ const Value t211797[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t211796, NM(237), SITE(131663), t211797, uint32_t(1)); }); })}; call(G.unit2_3854, undefined, t211795, uint32_t(1)); });
if (truthy(({ const Value t211799 = ({ const Value t211798 = get(self, NM(2015), SITE(131664)); truthy(t211798) ? t211798 : Value((Jmod(num(get(self, NM(97), SITE(131665))), 6.0) == 1.0)); }); truthy(t211799) ? t211799 : get(st4_85468, NM(502), SITE(131666)); }))) {
{
Value q2_85546 = ({ const Value t211800 = self; ({ const Value t211801[] = {st4_85468}; invoke(t211800, NM(1052), SITE(131667), t211801, uint32_t(1)); }); });
(void)({ const Value t211802 = sc_85510; ({ const Value t211803[] = {({ Obj* t211804 = object(8); copyInto(t211804, q2_85546); t211804->put(NM(105), time_85476); t211804->put(NM(307), get(K_85502, NM(307), SITE(131668))); t211804->put(NM(308), get(K_85502, NM(308), SITE(131669))); t211804->put(NM(570), get(K_85502, NM(209), SITE(131670))); t211804->put(NM(190), lit6_85511); t211804->put(NM(189), get(L2_85503, NM(189), SITE(131671))); t211804->put(NM(2905), get(self, NM(2015), SITE(131672))); Value{t211804}; })}; invoke(t211802, NM(6), SITE(131673), t211803, uint32_t(1)); }); });
(void)({ const Value t211805 = null; set(self, NM(2015), t211805, SITE(131674)); t211805; });
}
}
Value dpr2_85512 = ({ const Value t211806 = get(st4_85468, NM(2341), SITE(131675)); truthy(t211806) ? t211806 : Value(Jmin(2.0, (num(get(get(c2_85466, NM(1476), SITE(131676)), NM(51), SITE(131677))) / Jmax(1.0, num(w_85469))))); }); double PW2_85513 = Jround((num(w_85469) * num(dpr2_85512))); double PH2_85514 = Jround((num(h4_85470) * num(dpr2_85512)));
if ((!equal(get(get(self, NM(609), SITE(131678)), NM(51), SITE(131679)), Value(PW2_85513)) || !equal(get(get(self, NM(609), SITE(131680)), NM(344), SITE(131681)), Value(PH2_85514)))) {
{
(void)({ const double t211807 = PW2_85513; set(get(self, NM(609), SITE(131682)), NM(51), Value(t211807), SITE(131683)); t211807; });
(void)({ const double t211808 = PH2_85514; set(get(self, NM(609), SITE(131684)), NM(344), Value(t211808), SITE(131685)); t211808; });
}
}
(void)({ const Value t211809 = g_85473; ({ const Value t211810[] = {Value(0.0), Value(0.0), Value(PW2_85513), Value(PH2_85514)}; invoke(t211809, NM(3026), SITE(131686), t211810, uint32_t(4)); }); });
(void)({ const Value t211811 = get(self, NM(295), SITE(131687)); ({ const Value t211812[] = {w_85469, h4_85470, f3_85500, dpr2_85512}; invoke(t211811, NM(160), SITE(131688), t211812, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3130), SITE(131689))) || !truthy(element(get(get(self, NM(295), SITE(131690)), NM(117), SITE(131691)), 0.0))) || jumped_85478)) {
(void)({ const Value t211813 = get(self, NM(295), SITE(131692)); ({ const Value t211814[] = {({ Obj* t211815 = object(3); copyInto(t211815, st4_85468); t211815->put(NM(11), Value(4.5)); t211815->put(NM(171), get(open__85505, NM(171), SITE(131693))); Value{t211815}; }), yaw_85501, dt_85477}; invoke(t211813, NM(376), SITE(131694), t211814, uint32_t(3)); }); });
}
if (truthy(({ const Value t211816 = get(st4_85468, NM(768), SITE(131695)); !truthy(t211816) ? t211816 : get(st4_85468, NM(910), SITE(131696)); }))) {
(void)({ const Value t211817 = get(self, NM(1740), SITE(131697)); ({ const Value t211818[] = {get(get(st4_85468, NM(910), SITE(131698)), NM(179), SITE(131699)), get(get(st4_85468, NM(910), SITE(131700)), NM(2106), SITE(131701))}; invoke(t211817, NM(910), SITE(131702), t211818, uint32_t(2)); }); });
}
if (truthy(get(st4_85468, NM(502), SITE(131703)))) {
(void)({ const Value t211819 = self; ({ const Value t211820[] = {get(st4_85468, NM(502), SITE(131704))}; invoke(t211819, NM(3131), SITE(131705), t211820, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_85468, NM(479), SITE(131706)))) {
(void)({ const Value t211821 = sc_85510; ({ const Value t211822[] = {Value((truthy(({ const bool t211823 = jumped_85478; t211823 ? Value(t211823) : get(self, NM(3130), SITE(131707)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3130), SITE(131708))) ? 11.0 : 5.0))}; invoke(t211821, NM(376), SITE(131709), t211822, uint32_t(3)); }); });
}
}
(void)({ const Value t211824 = null; set(gl_85472, NM(919), t211824, SITE(131710)); t211824; });
(void)({ const Value t211825 = get(self, NM(295), SITE(131711)); ({ const Value t211826[] = {gl_85472, get(sc_85510, NM(1302), SITE(131712)), get(st4_85468, NM(502), SITE(131713))}; invoke(t211825, NM(2305), SITE(131714), t211826, uint32_t(3)); }); });
(void)({ const Value t211827 = g_85473; ({ const Value t211828[] = {Value(0.0), Value(0.0), Value(PW2_85513), Value(PH2_85514)}; invoke(t211827, NM(3026), SITE(131715), t211828, uint32_t(4)); }); });
if (jumped_85478) {
{
(void)({ const Value t211830 = ({ const Value t211829 = global(NM(1009), SITE(131716)); invoke(t211829, NM(919), SITE(131717), nullptr, uint32_t(0)); }); set(self, NM(80), t211830, SITE(131718)); t211830; });
(void)({ const bool t211831 = true; set(self, NM(3130), Value(t211831), SITE(131719)); t211831; });
}
}
if (truthy(({ const bool t211841 = !truthy(get(st4_85468, NM(502), SITE(131720))); !t211841 ? Value(t211841) : ({ const bool t211840 = !truthy(({ const Value t211832 = sc_85510; ({ const Value t211833[] = {s2_85471, Value((truthy(get(self, NM(3130), SITE(131721))) ? 700.0 : 40.0))}; invoke(t211832, NM(1656), SITE(131722), t211833, uint32_t(2)); }); })); t211840 ? Value(t211840) : ({ Value t211835; t211835 = ({ const Value t211836 = get(self, NM(299), SITE(131723)); if (t211836.none()) goto L211834; ({ const Value t211837[] = {s2_85471, Value(({ Value t211839 = ({ const Value t211838 = global(NM(1009), SITE(131724)); invoke(t211838, NM(919), SITE(131725), nullptr, uint32_t(0)); }); (num(t211839) - num(get(self, NM(80), SITE(131726)))); }))}; invoke(t211836, NM(1567), SITE(131727), t211837, uint32_t(2)); }); }); L211834: t211835; }); }); }))) {
return null;
}
if (truthy(({ const Value t211848 = ({ const Value t211845 = ({ const Value t211842 = get(self, NM(3130), SITE(131728)); !truthy(t211842) ? t211842 : Value(!truthy(get(st4_85468, NM(502), SITE(131729)))); }); !truthy(t211845) ? t211845 : Value(!truthy(({ const Value t211843 = sc_85510; ({ const Value t211844[] = {s2_85471}; invoke(t211843, NM(838), SITE(131730), t211844, uint32_t(1)); }); }))); }); !truthy(t211848) ? t211848 : Value((({ Value t211847 = ({ const Value t211846 = global(NM(1009), SITE(131731)); invoke(t211846, NM(919), SITE(131732), nullptr, uint32_t(0)); }); (num(t211847) - num(get(self, NM(80), SITE(131733)))); }) < 5000.0)); }))) {
return null;
}
(void)({ const bool t211849 = false; set(self, NM(3130), Value(t211849), SITE(131734)); t211849; });
Value hor_85515 = ({ const Value t211850[] = {get(L2_85503, NM(246), SITE(131735))}; call(G.unit2_3854, undefined, t211850, uint32_t(1)); }); double F6_85516 = ((2.0 * num(f3_85500)) / num(w_85469)); Value roll4_85517 = ({ Value t211854 = ({ Value t211853 = ({ const Value t211851 = get(st4_85468, NM(521), SITE(131736)); truthy(t211851) ? t211851 : Value(0.0); }); add(t211853, Value((truthy(({ const bool t211852 = in__85481; !t211852 ? Value(t211852) : get(st4_85468, NM(768), SITE(131739)); })) ? (num(get(get(self, NM(959), SITE(131737)), NM(521), SITE(131738))) * 0.5) : 0.0))); }); add(t211854, (truthy(J4_85494) ? get(J4_85494, NM(521), SITE(131740)) : Value(0.0))); }); Value view10_85518 = ({ const Value t211855[] = {made(SHAPE(2017), {yaw_85501, pitch_85498, roll4_85517, Value(F6_85516), Value((num(w_85469) / num(h4_85470))), Value((1.0 - ((2.0 * hy2_85499) / num(h4_85470)))), Value((in__85481 ? 0.15 : 0.5))})}; call(G.lens2_6196, undefined, t211855, uint32_t(1)); }); double yh_85519 = (hy2_85499 + (std::tan(num(pitch_85498)) * num(f3_85500))); Value sunAz_85520 = get(get(get(K_85502, NM(295), SITE(131741)), NM(230), SITE(131742)), NM(301), SITE(131743)); Value white1_85521 = ({ const Value t211856[] = {({ const Value t211857 = L2_85503; ({ const Value t211858[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t211857, NM(237), SITE(131744), t211858, uint32_t(1)); }); })}; call(G.unit2_3854, undefined, t211856, uint32_t(1)); }); Value M7_85522 = ({ const Value t211859[] = {get(W8_85475, NM(63), SITE(131745))}; call(G.marksOf_50, undefined, t211859, uint32_t(1)); }); Value road6_85523 = get(({ const Value t211860 = W8_85475; ({ const Value t211861[] = {s2_85471, get(st4_85468, NM(104), SITE(131746))}; invoke(t211860, NM(6), SITE(131747), t211861, uint32_t(2)); }); }), NM(391), SITE(131748)); Value kind3_85524 = (equal(road6_85523, TX(167)) ? TX(167) : (equal(road6_85523, TX(40)) ? TX(40) : TX(4))); Value dash_85525 = element(M7_85522, kind3_85524); double glowK_85526 = ({ double t211865 = (num(get(L2_85503, NM(1307), SITE(131749))) * 0.9); (t211865 + ({ double t211864 = (0.25 * num(({ const Value t211862 = get(L2_85503, NM(254), SITE(131750)); truthy(t211862) ? t211862 : Value(0.0); }))); (t211864 * (1.0 - num(({ const Value t211863[] = {get(K_85502, NM(297), SITE(131751)), Value(12.0), Value(40.0)}; call(G.ease_28, undefined, t211863, uint32_t(3)); })))); })); });
(void)({ const double t211866 = 0.0; set(gl_85472, NM(2375), Value(t211866), SITE(131752)); t211866; });
(void)({ const Value t211867 = null; set(gl_85472, NM(919), t211867, SITE(131753)); t211867; });
if (truthy(get(st4_85468, NM(768), SITE(131754)))) {
{
(void)({ const bool t211868 = (cock_85479 || (hood_85480 && !truthy(hd_85482))); set(self, NM(3120), Value(t211868), SITE(131755)); t211868; });
(void)({ const Value t211869 = self; ({ const Value t211870[] = {TX(12929), Value(function(w14604, "", 0, {K_85502, s2_85471, st4_85468, self}, 2))}; invoke(t211869, NM(273), SITE(131756), t211870, uint32_t(2)); }); });
}
} else {
(void)({ const double t211871 = 0.0; set(get(get(self, NM(959), SITE(131757)), NM(168), SITE(131758)), NM(7), Value(t211871), SITE(131759)); t211871; });
}
(void)({ const Value t211872 = get(self, NM(230), SITE(131760)); ({ const Value t211873[] = {self, K_85502, L2_85503, s2_85471, ({ const Value t211874 = get(K_85502, NM(106), SITE(131761)); truthy(t211874) ? t211874 : get(here3_85504, NM(217), SITE(131762)); })}; invoke(t211872, NM(70), SITE(131763), t211873, uint32_t(5)); }); });
Value lamps3_85527 = ({ const Value t211875 = self; ({ const Value t211876[] = {K_85502, s2_85471, st4_85468, dt_85477, made(SHAPE(2018), {me_85485, side7_85484, Value(gr_85489)})}; invoke(t211875, NM(3133), SITE(131764), t211876, uint32_t(5)); }); });
(void)({ const Value t211877 = g_85473; ({ const Value t211878[] = {Value(0.0), Value(0.0), Value(PW2_85513), Value(PH2_85514)}; invoke(t211877, NM(3026), SITE(131765), t211878, uint32_t(4)); }); });
(void)({ const Value t211895 = ({ Obj* t211879 = object(17); t211879->put(NM(296), view10_85518); t211879->put(NM(190), ({ const Value t211880 = self; ({ const Value t211881[] = {L2_85503}; invoke(t211880, NM(3134), SITE(131766), t211881, uint32_t(1)); }); })); t211879->put(NM(3135), ({ const Value t211882 = self; ({ const Value t211883[] = {K_85502, L2_85503, here3_85504}; invoke(t211882, NM(868), SITE(131767), t211883, uint32_t(3)); }); })); t211879->put(NM(343), ({ Arr* t211884 = array(2); spread(t211884, hor_85515); t211884->push(Value(Jmax(30.0, num(visible_85508)))); Value{t211884}; })); t211879->put(NM(3078), ({ Arr* t211885 = array(2); spread(t211885, ({ const Value t211886[] = {({ const Value t211887 = get(L2_85503, NM(288), SITE(131768)); truthy(t211887) ? t211887 : get(L2_85503, NM(246), SITE(131769)); })}; call(G.unit2_3854, undefined, t211886, uint32_t(1)); })); t211885->push(Value((0.55 * num(get(L2_85503, NM(231), SITE(131770)))))); Value{t211885}; })); t211879->put(NM(288), listed({Value(std::sin(num(sunAz_85520))), Value((-std::cos(num(sunAz_85520)))), Value(glowK_85526), Value(0.0)})); t211879->put(NM(105), time_85476); t211879->put(NM(220), (truthy(get(W8_85475, NM(71), SITE(131778))) ? listed({Value((0.62 * num(({ const Value t211888[] = {get(L2_85503, NM(189), SITE(131771)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t211888, uint32_t(3)); })))), Value(((num(get(get(W8_85475, NM(71), SITE(131772)), NM(64), SITE(131773))) - 40.0) - num(s2_85471))), Value((num(({ Value t211889 = get(get(W8_85475, NM(71), SITE(131774)), NM(64), SITE(131775)); add(t211889, get(get(W8_85475, NM(71), SITE(131776)), NM(65), SITE(131777))); })) - num(s2_85471)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t211879->put(NM(3081), white1_85521); t211879->put(NM(295), ({ const Value t211890[] = {({ const Value t211891 = L2_85503; ({ const Value t211892[] = {Value(0.0), Value(5.0)}; invoke(t211891, NM(295), SITE(131779), t211892, uint32_t(2)); }); })}; call(G.unit2_3854, undefined, t211890, uint32_t(1)); })); t211879->put(NM(38), ({ const Value t211893[] = {get(L2_85503, NM(38), SITE(131780))}; call(G.unit2_3854, undefined, t211893, uint32_t(1)); })); t211879->put(NM(215), ({ const Value t211894[] = {get(L2_85503, NM(215), SITE(131781))}; call(G.unit2_3854, undefined, t211894, uint32_t(1)); })); t211879->put(NM(248), Value(1.0)); t211879->put(NM(3077), Value(1.0)); t211879->put(NM(1736), Value(1.0)); copyInto(t211879, get(get(self, NM(230), SITE(131782)), NM(3099), SITE(131783))); copyInto(t211879, lamps3_85527); Value{t211879}; }); set(gl_85472, NM(3080), t211895, SITE(131784)); t211895; });
(void)({ const Value t211896 = null; set(gl_85472, NM(919), t211896, SITE(131785)); t211896; });
(void)({ Value t211898 = get(gl_85472, NM(3080), SITE(131788)); ({ const Value t211897 = get(get(gl_85472, NM(3080), SITE(131786)), NM(190), SITE(131787)); set(t211898, NM(3076), t211897, SITE(131789)); t211897; }); });
(void)({ const Value t211899 = get(self, NM(97), SITE(131790)); set(gl_85472, NM(2367), t211899, SITE(131791)); t211899; });
{
Value t_85547 = ({ const bool t211900 = hood_85480; !t211900 ? Value(t211900) : get(gl_85472, NM(3136), SITE(131792)); }); Value on13_85548 = ({ const Value t211903 = ({ const Value t211902 = t_85547; !truthy(t211902) ? t211902 : Value((({ Value t211901 = get(self, NM(97), SITE(131793)); (num(t211901) - num(get(t_85547, NM(6), SITE(131794)))); }) < 4.0)); }); !truthy(t211903) ? t211903 : Value(!truthy(get(self, NM(299), SITE(131795)))); });
(void)({ const Value t211904 = (truthy(on13_85548) ? listed({Value(1.0), Value((1.0 - ((yh_85519 - (0.004 * num(h4_85470))) / num(h4_85470)))), Value(Jmax(0.0, std::log2((PW2_85513 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE6_3860); set(self, NM(3137), t211904, SITE(131796)); t211904; });
if (truthy(on13_85548)) {
(void)({ const Value t211905 = gl_85472; ({ const Value t211906[] = {t_85547, Value(5.0)}; invoke(t211905, NM(899), SITE(131797), t211906, uint32_t(2)); }); });
}
}
(void)({ Value t211908; t211908 = ({ const Value t211909 = get(self, NM(299), SITE(131798)); if (t211909.none()) goto L211907; ({ const Value t211910[] = {get(gl_85472, NM(3080), SITE(131799)), K_85502, st4_85468, s2_85471}; invoke(t211909, NM(241), SITE(131800), t211910, uint32_t(4)); }); }); L211907: t211908; });
(void)({ const Value t211911 = g_85473; ({ Arr* t211912 = array(2); spread(t211912, hor_85515); t211912->push(Value(1.0)); const Value t211912r = invoke(t211911, NM(3104), SITE(131801), t211912->a, uint32_t(t211912->n)); keep(t211912); t211912r; }); });
(void)({ const Value t211913 = g_85473; ({ const Value t211914[] = {get(g_85473, NM(3027), SITE(131802))}; invoke(t211913, NM(3029), SITE(131803), t211914, uint32_t(1)); }); });
(void)({ const Value t211915 = g_85473; ({ const Value t211916[] = {Value(true)}; invoke(t211915, NM(1713), SITE(131804), t211916, uint32_t(1)); }); });
(void)({ const Value t211917 = g_85473; ({ const Value t211918[] = {Value(0.0)}; invoke(t211917, NM(3138), SITE(131805), t211918, uint32_t(1)); }); });
(void)({ const Value t211919 = g_85473; ({ const Value t211920[] = {Value(({ double t211922 = ({ Value t211921 = get(g_85473, NM(3109), SITE(131806)); double(i32(num(t211921)) | i32(num(get(g_85473, NM(3110), SITE(131807))))); }); double(i32(t211922) | i32(num(get(g_85473, NM(3139), SITE(131808))))); }))}; invoke(t211919, NM(161), SITE(131809), t211920, uint32_t(1)); }); });
(void)({ const Value t211923 = get(self, NM(295), SITE(131810)); ({ const Value t211924[] = {gl_85472, made(SHAPE(2019), {yaw_85501, f3_85500, w_85469, h4_85470, Value(yh_85519), roll4_85517, Value((1.0 - ((2.0 * hy2_85499) / num(h4_85470)))), hor_85515, Value((1.0 - num(({ const Value t211925[] = {visible_85508, Value(5000.0), Value(16000.0)}; call(G.ease_28, undefined, t211925, uint32_t(3)); })))), ({ const Value t211926[] = {visible_85508, Value(900.0), Value(4500.0)}; call(G.ease_28, undefined, t211926, uint32_t(3)); }), time_85476, get(L2_85503, NM(189), SITE(131811))})}; invoke(t211923, NM(279), SITE(131812), t211924, uint32_t(2)); }); });
(void)({ const Value t211927 = g_85473; ({ const Value t211928[] = {get(g_85473, NM(1711), SITE(131813))}; invoke(t211927, NM(1712), SITE(131814), t211928, uint32_t(1)); }); });
(void)({ const Value t211929 = g_85473; ({ const Value t211930[] = {get(g_85473, NM(3040), SITE(131815)), get(g_85473, NM(3041), SITE(131816))}; invoke(t211929, NM(3086), SITE(131817), t211930, uint32_t(2)); }); });
Value buried_85528 = ({ const Value t211932 = ({ const Value t211931 = get(K_85502, NM(106), SITE(131818)); !truthy(t211931) ? t211931 : get(here3_85504, NM(432), SITE(131819)); }); !truthy(t211932) ? t211932 : Value(((num(get(get(here3_85504, NM(432), SITE(131820)), NM(65), SITE(131821))) - num(s2_85471)) > 700.0)); });
(void)({ const Value t211933 = g_85473; ({ const Value t211934[] = {get(g_85473, NM(3030), SITE(131822))}; invoke(t211933, NM(1712), SITE(131823), t211934, uint32_t(1)); }); });
(void)({ const Value t211935 = g_85473; ({ const Value t211936[] = {get(g_85473, NM(3101), SITE(131824))}; invoke(t211935, NM(3102), SITE(131825), t211936, uint32_t(1)); }); });
(void)({ const Value t211937 = g_85473; ({ const Value t211938[] = {get(g_85473, NM(1711), SITE(131826))}; invoke(t211937, NM(3029), SITE(131827), t211938, uint32_t(1)); }); });
Value O2_85529 = Value(function(w14605, "O2", 1, {ex_85495, ey_85496, ez_85497}, 2));
(void)({ const Value t211939 = gl_85472; ({ const Value t211940[] = {TX(1745), made(SHAPE(2020), {view10_85518})}; invoke(t211939, NM(573), SITE(131828), t211940, uint32_t(2)); }); });
Value near13_85530 = ({ const Value t211945 = ({ const Value t211943 = ({ Arr* t211941 = array(1); spread(t211941, ({ const Value t211942 = get(sc_85510, NM(183), SITE(131829)); invoke(t211942, NM(1277), SITE(131830), nullptr, uint32_t(0)); })); Value{t211941}; }); ({ const Value t211944[] = {Value(function(w14606, "", 1, {s2_85471, back4_85483}, 2))}; invoke(t211943, NM(4), SITE(131831), t211944, uint32_t(1)); }); }); ({ const Value t211946[] = {Value(function(w14607, "", 2, {}, 2))}; invoke(t211945, NM(21), SITE(131832), t211946, uint32_t(1)); }); }); Value wide4_85531 = Value(array()); Value once3_85532 = ({ const Value t211947 = get(sc_85510, NM(1254), SITE(131833)); truthy(t211947) ? t211947 : get(st4_85468, NM(502), SITE(131834)); });
for (Walk t211948(({ const Value t211949 = get(sc_85510, NM(183), SITE(131835)); invoke(t211949, NM(1277), SITE(131836), nullptr, uint32_t(0)); })); t211948.next();) { Value q2_85553 = t211948.now();
(void)({ const double t211950 = 1.0; set(q2_85553, NM(1736), Value(t211950), SITE(131837)); t211950; });
}
for (Walk t211951(({ const Value t211952 = get(sc_85510, NM(271), SITE(131838)); invoke(t211952, NM(1277), SITE(131839), nullptr, uint32_t(0)); })); t211951.next();) { Value q2_85554 = t211951.now();
{
bool all6_85555 = true;
{ double k_85557 = 0.0;
for (; ({ double t211955 = k_85557; (t211955 < ({ double t211954 = G.DEEP3_3354; (t211954 / G.PIECE_3352); })); }); (k_85557 = (k_85557 + 1.0))) {
if ((!truthy(({ const Value t211956 = get(sc_85510, NM(183), SITE(131840)); ({ const Value t211957[] = {Value(({ double t211960 = ({ double t211959 = ({ Value t211958 = get(q2_85554, NM(117), SITE(131841)); (num(t211958) * G.DEEP3_3354); }); (t211959 / G.PIECE_3352); }); (t211960 + k_85557); }))}; invoke(t211956, NM(10), SITE(131842), t211957, uint32_t(1)); }); })) && ({ double t211965 = ({ double t211964 = (({ double t211963 = ({ double t211962 = ({ Value t211961 = get(q2_85554, NM(117), SITE(131843)); (num(t211961) * G.DEEP3_3354); }); (t211962 / G.PIECE_3352); }); (t211963 + k_85557); }) + 1.0); (t211964 * G.PIECE_3352); }); (t211965 > (num(s2_85471) - 40.0)); }))) {
(void)(all6_85555 = false);
}
} }
(void)({ const Value t211967 = q2_85554; Value t211966 = get(t211967, NM(1185), SITE(131844)); if (t211966.none()) { t211966 = (truthy(once3_85532) ? Value((-9.0)) : time_85476); set(t211967, NM(1185), t211966, SITE(131845)); } t211966; });
if (all6_85555) {
(void)({ const Value t211969 = q2_85554; Value t211968 = get(t211969, NM(908), SITE(131846)); if (t211968.none()) { t211968 = (truthy(once3_85532) ? Value((-9.0)) : time_85476); set(t211969, NM(908), t211968, SITE(131847)); } t211968; });
} else {
if ((({ Value t211970 = get(q2_85554, NM(908), SITE(131848)); !equal(t211970, ({ 0.0; undefined; })); }) && !truthy(get(q2_85554, NM(365), SITE(131849))))) {
{
(void)({ const Value t211971 = ({ 0.0; undefined; }); set(q2_85554, NM(908), t211971, SITE(131850)); t211971; });
(void)({ const double t211972 = (-9.0); set(q2_85554, NM(1185), Value(t211972), SITE(131851)); t211972; });
}
}
}
Value f4_85556 = (({ Value t211974 = get(q2_85554, NM(908), SITE(131853)); equal(t211974, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t211973[] = {Value(((num(time_85476) - num(get(q2_85554, NM(908), SITE(131852)))) / 1.2))}; call(G.clamp_25, undefined, t211973, uint32_t(1)); }));
if (less(f4_85556, Value(1.0), 3)) {
{
if (truthy(get(q2_85554, NM(365), SITE(131854)))) {
(void)({ const Value t211975 = get(sc_85510, NM(271), SITE(131855)); ({ const Value t211976[] = {get(q2_85554, NM(117), SITE(131856))}; invoke(t211975, NM(476), SITE(131857), t211976, uint32_t(1)); }); });
}
continue;
}
}
{ double k_85558 = 0.0;
for (; ({ double t211979 = k_85558; (t211979 < ({ double t211978 = G.DEEP3_3354; (t211978 / G.PIECE_3352); })); }); (k_85558 = (k_85558 + 1.0))) {
{
Value n3_85559 = ({ const Value t211980 = get(sc_85510, NM(183), SITE(131858)); ({ const Value t211981[] = {Value(({ double t211984 = ({ double t211983 = ({ Value t211982 = get(q2_85554, NM(117), SITE(131859)); (num(t211982) * G.DEEP3_3354); }); (t211983 / G.PIECE_3352); }); (t211984 + k_85558); }))}; invoke(t211980, NM(159), SITE(131860), t211981, uint32_t(1)); }); });
if (truthy(n3_85559)) {
(void)({ const Value t211985 = f4_85556; set(n3_85559, NM(1736), t211985, SITE(131861)); t211985; });
}
}
} }
(void)({ const Value t211988 = (less(f4_85556, Value(0.0), 1) ? Value((-num(f4_85556))) : (({ Value t211987 = get(q2_85554, NM(908), SITE(131863)); !equal(t211987, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t211986[] = {Value(((num(time_85476) - num(get(q2_85554, NM(1185), SITE(131862)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp_25, undefined, t211986, uint32_t(3)); }))); set(q2_85554, NM(1736), t211988, SITE(131864)); t211988; });
(void)({ const Value t211989 = wide4_85531; ({ const Value t211990[] = {q2_85554}; invoke(t211989, NM(5), SITE(131865), t211990, uint32_t(1)); }); });
}
}
(void)({ const bool t211991 = false; set(sc_85510, NM(1254), Value(t211991), SITE(131866)); t211991; });
Value wood4_85533 = ({ const Value t211996 = ({ const Value t211994 = ({ Arr* t211992 = array(1); spread(t211992, ({ const Value t211993 = get(sc_85510, NM(596), SITE(131867)); invoke(t211993, NM(1277), SITE(131868), nullptr, uint32_t(0)); })); Value{t211992}; }); ({ const Value t211995[] = {Value(function(w14608, "", 1, {s2_85471, back4_85483}, 2))}; invoke(t211994, NM(4), SITE(131869), t211995, uint32_t(1)); }); }); ({ const Value t211997[] = {Value(function(w14609, "", 2, {}, 2))}; invoke(t211996, NM(21), SITE(131870), t211997, uint32_t(1)); }); });
{ Value i_85563 = lengthOf(near13_85530, SITE(131871));
for (; truthy(({ const double t211999 = num(i_85563); i_85563 = Value((t211999 - 1.0)); t211999; })); ) {
{
Value q2_85564 = element(near13_85530, i_85563);
(void)({ const Value t212000 = gl_85472; ({ const Value t212001[] = {TX(2422), f14605(q2_85564, ex_85495, ey_85496, ez_85497)}; invoke(t212000, NM(162), SITE(131872), t212001, uint32_t(2)); }); });
(void)({ const Value t212002 = gl_85472; ({ const Value t212003[] = {TX(2420), get(q2_85564, NM(1736), SITE(131873))}; invoke(t212002, NM(162), SITE(131874), t212003, uint32_t(2)); }); });
(void)({ const Value t212004 = gl_85472; ({ const Value t212005[] = {get(q2_85564, NM(63), SITE(131875))}; invoke(t212004, NM(279), SITE(131876), t212005, uint32_t(1)); }); });
for (Walk t212006(get(q2_85564, NM(419), SITE(131877))); t212006.next();) { Value i2_85565 = t212006.now();
if (truthy(({ Value t212008; t212008 = ({ const Value t212009 = i2_85565; if (t212009.none()) goto L212007; get(t212009, NM(221), SITE(131878)); }); L212007: t212008; }))) {
(void)({ const Value t212010 = gl_85472; ({ const Value t212011[] = {get(i2_85565, NM(221), SITE(131879))}; invoke(t212010, NM(279), SITE(131880), t212011, uint32_t(1)); }); });
}
}
}
} }
for (Walk t212012(wide4_85531); t212012.next();) { Value q2_85566 = t212012.now();
{
(void)({ const Value t212013 = gl_85472; ({ const Value t212014[] = {TX(2422), f14605(q2_85566, ex_85495, ey_85496, ez_85497)}; invoke(t212013, NM(162), SITE(131881), t212014, uint32_t(2)); }); });
(void)({ const Value t212015 = gl_85472; ({ const Value t212016[] = {TX(2420), get(q2_85566, NM(1736), SITE(131882))}; invoke(t212015, NM(162), SITE(131883), t212016, uint32_t(2)); }); });
(void)({ const Value t212017 = gl_85472; ({ const Value t212018[] = {get(q2_85566, NM(63), SITE(131884))}; invoke(t212017, NM(279), SITE(131885), t212018, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(299), SITE(131886)))) {
(void)({ const Value t212019 = self; ({ const Value t212020[] = {TX(1559), Value(function(w14610, "", 0, {st4_85468, s2_85471, time_85476, self}, 2))}; invoke(t212019, NM(273), SITE(131887), t212020, uint32_t(2)); }); });
}
if (truthy(({ const bool t212023 = (!truthy(get(W8_85475, NM(71), SITE(131888))) && !truthy(get(self, NM(299), SITE(131889)))); !t212023 ? Value(t212023) : ({ const Value t212021 = self; ({ const Value t212022[] = {TX(12930), Value(function(w14611, "", 0, {K_85502, s2_85471, time_85476, self}, 2))}; invoke(t212021, NM(273), SITE(131890), t212022, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t212024 = gl_85472; ({ const Value t212025[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t212024, NM(162), SITE(131891), t212025, uint32_t(2)); }); });
(void)({ const Value t212026 = gl_85472; ({ const Value t212027[] = {TX(2420), Value(1.0)}; invoke(t212026, NM(162), SITE(131892), t212027, uint32_t(2)); }); });
(void)({ const Value t212028 = gl_85472; ({ const Value t212029[] = {TX(1745), get(get(get(self, NM(3111), SITE(131893)), NM(154), SITE(131894)), NM(166), SITE(131895)), Value((num(get(get(get(self, NM(3111), SITE(131896)), NM(154), SITE(131897)), NM(97), SITE(131898))) * 6.0))}; invoke(t212028, NM(768), SITE(131899), t212029, uint32_t(3)); }); });
}
}
(void)({ const Value t212030 = gl_85472; ({ const Value t212031[] = {TX(2631), made(SHAPE(2021), {({ Value t212033 = G.NAMED_3855; element(t212033, (equal(kind3_85524, TX(40)) ? ({ const Value t212032 = get(M7_85522, NM(1285), SITE(131900)); truthy(t212032) ? t212032 : get(M7_85522, NM(528), SITE(131901)); }) : get(M7_85522, NM(528), SITE(131902)))); }), ({ Value t212037 = G.NAMED_3855; element(t212037, ({ const Value t212036 = ({ const Value t212035 = ({ const bool t212034 = equal(kind3_85524, TX(40)); !t212034 ? Value(t212034) : get(M7_85522, NM(1285), SITE(131903)); }); truthy(t212035) ? t212035 : get(M7_85522, NM(958), SITE(131904)); }); truthy(t212036) ? t212036 : get(M7_85522, NM(528), SITE(131905)); })); }), Value((truthy(get(M7_85522, NM(1284), SITE(131906))) ? 1.0 : 0.0)), ({ Value t212038 = G.NAMED_3855; element(t212038, get(M7_85522, NM(172), SITE(131907))); }), listed({element(dash_85525, 0.0), element(dash_85525, 1.0), element(dash_85525, 0.0), element(dash_85525, 1.0)}), wet__85509, Value((num(tar__85507) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t212030, NM(573), SITE(131908), t212031, uint32_t(2)); }); });
for (Walk t212039(({ Arr* t212040 = array(2); spread(t212040, near13_85530); spread(t212040, wide4_85531); Value{t212040}; })); t212039.next();) { Value q2_85567 = t212039.now();
{
(void)({ const Value t212041 = gl_85472; ({ const Value t212042[] = {TX(2422), f14605(q2_85567, ex_85495, ey_85496, ez_85497)}; invoke(t212041, NM(162), SITE(131909), t212042, uint32_t(2)); }); });
(void)({ const Value t212043 = gl_85472; ({ const Value t212044[] = {TX(2420), get(q2_85567, NM(1736), SITE(131910))}; invoke(t212043, NM(162), SITE(131911), t212044, uint32_t(2)); }); });
if (truthy(get(q2_85567, NM(391), SITE(131912)))) {
(void)({ const Value t212045 = gl_85472; ({ const Value t212046[] = {get(q2_85567, NM(391), SITE(131913))}; invoke(t212045, NM(279), SITE(131914), t212046, uint32_t(1)); }); });
}
}
}
(void)({ const Value t212047 = g_85473; ({ const Value t212048[] = {get(g_85473, NM(1711), SITE(131915))}; invoke(t212047, NM(1712), SITE(131916), t212048, uint32_t(1)); }); });
{
double cover3_85568 = (1.0 - (0.9 * num(({ const Value t212049[] = {Value(((num(tar__85507) * 1.4) - 0.2))}; call(G.clamp_25, undefined, t212049, uint32_t(1)); }))));
if ((cover3_85568 > 0.1)) {
{
(void)({ const Value t212050 = g_85473; ({ const Value t212051[] = {get(g_85473, NM(3144), SITE(131917)), get(g_85473, NM(3145), SITE(131918)), get(g_85473, NM(3042), SITE(131919)), get(g_85473, NM(3040), SITE(131920))}; invoke(t212050, NM(3043), SITE(131921), t212051, uint32_t(4)); }); });
(void)({ const Value t212052 = g_85473; ({ const Value t212053[] = {Value(false)}; invoke(t212052, NM(1713), SITE(131922), t212053, uint32_t(1)); }); });
(void)({ const Value t212054 = g_85473; ({ const Value t212055[] = {get(g_85473, NM(3146), SITE(131923))}; invoke(t212054, NM(1712), SITE(131924), t212055, uint32_t(1)); }); });
(void)({ const Value t212056 = g_85473; ({ const Value t212057[] = {Value((-1.0)), Value((-2.0))}; invoke(t212056, NM(3147), SITE(131925), t212057, uint32_t(2)); }); });
double run9_85569 = (num(({ const Value t212058 = get(st4_85468, NM(150), SITE(131926)); truthy(t212058) ? t212058 : Value(0.0); })) * 0.01);
(void)({ const Value t212059 = gl_85472; ({ const Value t212060[] = {TX(8290), made(SHAPE(2022), {listed({Value((1.0 / (num(f3_85500) * num(dpr2_85512)))), Value((std::sin(num(get(me_85485, NM(75), SITE(131927)))) * run9_85569)), Value(((-std::cos(num(get(me_85485, NM(75), SITE(131928))))) * run9_85569)), Value((3.912 / Jmax(30.0, num(visible_85508))))}), Value(cover3_85568)})}; invoke(t212059, NM(573), SITE(131929), t212060, uint32_t(2)); }); });
for (Walk t212061(near13_85530); t212061.next();) { Value q2_85570 = t212061.now();
if (truthy(({ const Value t212063 = get(q2_85570, NM(2290), SITE(131930)); !truthy(t212063) ? t212063 : Value(({ Value t212062 = get(q2_85570, NM(64), SITE(131931)); less(t212062, add(s2_85471, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t212064 = gl_85472; ({ const Value t212065[] = {TX(2422), f14605(q2_85570, ex_85495, ey_85496, ez_85497)}; invoke(t212064, NM(162), SITE(131932), t212065, uint32_t(2)); }); });
(void)({ const Value t212066 = gl_85472; ({ const Value t212067[] = {get(q2_85570, NM(2290), SITE(131933))}; invoke(t212066, NM(279), SITE(131934), t212067, uint32_t(1)); }); });
}
}
}
(void)({ const Value t212068 = g_85473; ({ const Value t212069[] = {get(g_85473, NM(3146), SITE(131935))}; invoke(t212068, NM(3029), SITE(131936), t212069, uint32_t(1)); }); });
(void)({ const Value t212070 = g_85473; ({ const Value t212071[] = {Value(true)}; invoke(t212070, NM(1713), SITE(131937), t212071, uint32_t(1)); }); });
(void)({ const Value t212072 = g_85473; ({ const Value t212073[] = {get(g_85473, NM(3040), SITE(131938)), get(g_85473, NM(3041), SITE(131939))}; invoke(t212072, NM(3086), SITE(131940), t212073, uint32_t(2)); }); });
}
}
}
if (truthy(get(W8_85475, NM(71), SITE(131941)))) {
{
(void)f3985(self, st4_85468);
(void)f3990(self, st4_85468);
}
}
for (Walk t212074(({ const Value t212076 = get(st4_85468, NM(3149), SITE(131942)); truthy(t212076) ? t212076 : Value(array()); })); t212074.next();) { const Value t212075 = listOf(t212074.now()); Value w2_85571 = element(t212075, 0.0); Value q2_85572 = element(t212075, 1.0);
(void)({ const Value t212077 = w2_85571; ({ const Value t212078[] = {self, q2_85572, L2_85503, Value((((num(s2_85471) - num(get(q2_85572, NM(6), SITE(131943)))) - num(back4_85483)) - 3.0))}; invoke(t212077, NM(992), SITE(131944), t212078, uint32_t(4)); }); });
}
(void)({ const Value t212079 = self; ({ const Value t212080[] = {near13_85530, (truthy(buried_85528) ? Value(array()) : ({ const Value t212083 = ({ Arr* t212081 = array(1); spread(t212081, ({ const Value t212082 = get(sc_85510, NM(312), SITE(131945)); invoke(t212082, NM(1277), SITE(131946), nullptr, uint32_t(0)); })); Value{t212081}; }); ({ const Value t212084[] = {Value(function(w14612, "", 1, {s2_85471}, 2))}; invoke(t212083, NM(4), SITE(131947), t212084, uint32_t(1)); }); })), K_85502, L2_85503, lit6_85511, O2_85529, Value((G.SEE2_3353 * 0.98)), get(self, NM(299), SITE(131948))}; invoke(t212079, NM(956), SITE(131949), t212080, uint32_t(8)); }); });
if (truthy(get(st4_85468, NM(768), SITE(131950)))) {
(void)({ const Value t212085 = self; ({ const Value t212086[] = {TX(12931), Value(function(w14613, "", 0, {K_85502, L2_85503, self}, 2))}; invoke(t212085, NM(273), SITE(131951), t212086, uint32_t(2)); }); });
}
for (Walk t212087(({ const Value t212089 = get(st4_85468, NM(3149), SITE(131952)); truthy(t212089) ? t212089 : Value(array()); })); t212087.next();) { const Value t212088 = listOf(t212087.now()); Value w2_85574 = element(t212088, 0.0); Value q2_85575 = element(t212088, 1.0);
(void)({ const Value t212090 = w2_85574; ({ const Value t212091[] = {self, q2_85575}; invoke(t212090, NM(2775), SITE(131953), t212091, uint32_t(2)); }); });
}
(void)({ const Value t212092 = g_85473; ({ const Value t212093[] = {get(g_85473, NM(1711), SITE(131954))}; invoke(t212092, NM(1712), SITE(131955), t212093, uint32_t(1)); }); });
(void)({ const Value t212094 = Value(array()); set(self, NM(441), t212094, SITE(131956)); t212094; });
{
Value on13_85576 = ({ const Value t212095[] = {get(L2_85503, NM(189), SITE(131957)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t212095, uint32_t(3)); });
if (less(on13_85576, Value(0.02), 1)) {
{
for (Walk t212096(near13_85530); t212096.next();) { Value q2_85577 = t212096.now();
if (((num(get(q2_85577, NM(64), SITE(131958))) - num(s2_85471)) < 260.0)) {
{
for (Walk t212097(get(q2_85577, NM(226), SITE(131959))); t212097.next();) { Value l_85578 = t212097.now();
if (truthy(get(l_85578, NM(1649), SITE(131960)))) {
(void)({ const Value t212098 = get(self, NM(441), SITE(131961)); ({ const Value t212099[] = {listed({Value((num(({ Value t212100 = element(get(l_85578, NM(584), SITE(131962)), 0.0); add(t212100, get(q2_85577, NM(0), SITE(131963))); })) - num(ex_85495))), Value((num(({ Value t212101 = element(get(l_85578, NM(584), SITE(131964)), 1.0); add(t212101, get(q2_85577, NM(33), SITE(131965))); })) - num(ey_85496))), Value((num(({ Value t212102 = element(get(l_85578, NM(584), SITE(131966)), 2.0); add(t212102, get(q2_85577, NM(88), SITE(131967))); })) - num(ez_85497))), Value((num(on13_85576) * Jmin(1.0, (num(get(l_85578, NM(75), SITE(131968))) / 0.7)))), get(l_85578, NM(110), SITE(131969))})}; invoke(t212098, NM(5), SITE(131970), t212099, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t212103 = self; ({ const Value t212104[] = {s2_85471}; invoke(t212103, NM(2094), SITE(131971), t212104, uint32_t(1)); }); });
if (truthy(get(st4_85468, NM(1015), SITE(131972)))) {
{
Value q2_85579 = ({ const Value t212105 = T4_85474; ({ const Value t212106[] = {s2_85471, Value(object())}; invoke(t212105, NM(6), SITE(131973), t212106, uint32_t(2)); }); });
(void)({ const Value t212107 = self; ({ const Value t212108[] = {get(get(st4_85468, NM(1015), SITE(131974)), NM(1768), SITE(131975)), listed({({ Value t212109 = get(q2_85579, NM(0), SITE(131976)); add(t212109, Value((std::cos(num(get(q2_85579, NM(75), SITE(131977)))) * num(side7_85484)))); }), get(q2_85579, NM(33), SITE(131978)), ({ Value t212110 = get(q2_85579, NM(88), SITE(131979)); add(t212110, Value((std::sin(num(get(q2_85579, NM(75), SITE(131980)))) * num(side7_85484)))); })}), ({ Value t212112 = get(q2_85579, NM(75), SITE(131981)); add(t212112, ({ const Value t212111 = get(get(st4_85468, NM(1015), SITE(131982)), NM(75), SITE(131983)); truthy(t212111) ? t212111 : Value(0.0); })); }), Value(std::atan(gr_85489)), Value(0.0), listed({get(K_85502, NM(1295), SITE(131984)), ({ const Value t212113 = get(get(st4_85468, NM(1015), SITE(131985)), NM(515), SITE(131986)); truthy(t212113) ? t212113 : Value(0.0); }), get(K_85502, NM(1295), SITE(131987))}), K_85502, L2_85503}; invoke(t212107, NM(32), SITE(131988), t212108, uint32_t(8)); }); });
}
}
(void)({ const Value t212114 = gl_85472; ({ const Value t212115[] = {TX(2382), made(SHAPE(602), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3353 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t212114, NM(573), SITE(131989), t212115, uint32_t(2)); }); });

bool glowing_85535 = less(get(L2_85503, NM(189), SITE(131990)), Value(0.03), 1);
if (!truthy(buried_85528)) {
{
(void)f14616(Value(function(w14617, "", 1, {gl_85472, sc_85510, s2_85471, eye3_85493, lit6_85511, self}, 2)), glowing_85535, g_85473);
(void)({ const Value t212116 = gl_85472; ({ const Value t212117[] = {TX(497), listed({Value(0.0), Value(0.0)})}; invoke(t212116, NM(162), SITE(131991), t212117, uint32_t(2)); }); });
}
}
(void)({ const Value t212118 = gl_85472; ({ const Value t212119[] = {TX(12891), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t212118, NM(162), SITE(131992), t212119, uint32_t(2)); }); });
(void)({ const Value t212120 = gl_85472; ({ const Value t212121[] = {TX(12892), listed({Value(1.0), Value(0.0), Value((G.TREES3_3357 * 0.96)), Value(0.0)})}; invoke(t212120, NM(162), SITE(131993), t212121, uint32_t(2)); }); });
if (truthy(get(sc_85510, NM(2387), SITE(131994)))) {
{
(void)({ const Value t212122 = gl_85472; ({ const Value t212123[] = {({ const Value t212124 = get(sc_85510, NM(1302), SITE(131995)); ({ const Value t212125[] = {get(sc_85510, NM(2387), SITE(131996))}; invoke(t212124, NM(159), SITE(131997), t212125, uint32_t(1)); }); })}; invoke(t212122, NM(899), SITE(131998), t212123, uint32_t(1)); }); });
for (Walk t212126(wood4_85533); t212126.next();) { Value q2_85590 = t212126.now();
{
(void)({ const Value t212127 = g_85473; ({ const Value t212128[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_85590, NM(64), SITE(131999))) - num(s2_85471)) < 160.0))}; invoke(t212127, NM(3150), SITE(132000), t212128, uint32_t(4)); }); });
(void)({ const Value t212129 = gl_85472; ({ const Value t212130[] = {TX(2422), f14605(q2_85590, ex_85495, ey_85496, ez_85497)}; invoke(t212129, NM(162), SITE(132001), t212130, uint32_t(2)); }); });
(void)({ const Value t212131 = gl_85472; ({ const Value t212132[] = {get(q2_85590, NM(871), SITE(132002))}; invoke(t212131, NM(279), SITE(132003), t212132, uint32_t(1)); }); });
}
}
(void)({ const Value t212133 = g_85473; ({ const Value t212134[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t212133, NM(3150), SITE(132004), t212134, uint32_t(4)); }); });
}
}
(void)({ Value t212136; t212136 = ({ const Value t212137 = get(self, NM(299), SITE(132005)); if (t212137.none()) goto L212135; ({ const Value t212138[] = {near13_85530, wide4_85531, O2_85529}; invoke(t212137, NM(312), SITE(132006), t212138, uint32_t(3)); }); }); L212135: t212136; });
if (truthy(get(self, NM(299), SITE(132007)))) {
{
(void)({ const Value t212139 = gl_85472; ({ const Value t212140[] = {TX(2382)}; invoke(t212139, NM(573), SITE(132008), t212140, uint32_t(1)); }); });
(void)({ const Value t212141 = gl_85472; ({ const Value t212142[] = {TX(12892), listed({Value(0.0), Value(0.0), Value((G.SEE2_3353 * 0.98)), Value(0.0)})}; invoke(t212141, NM(162), SITE(132009), t212142, uint32_t(2)); }); });
}
}
(void)f14616(Value(function(w14620, "", 1, {gl_85472, near13_85530, s2_85471, O2_85529, lit6_85511, ex_85495, ey_85496, ez_85497}, 2)), glowing_85535, g_85473);
(void)({ const Value t212143 = gl_85472; ({ const Value t212144[] = {TX(12892), listed({Value(0.0), Value(0.0), Value((G.SEE2_3353 * 0.98)), Value(0.0)})}; invoke(t212143, NM(162), SITE(132010), t212144, uint32_t(2)); }); });
(void)({ Value t212146; t212146 = ({ const Value t212147 = get(self, NM(299), SITE(132011)); if (t212147.none()) goto L212145; ({ const Value t212148[] = {near13_85530, wide4_85531, O2_85529}; invoke(t212147, NM(3151), SITE(132012), t212148, uint32_t(3)); }); }); L212145: t212146; });
(void)({ const Value t212149 = gl_85472; ({ const Value t212150[] = {TX(2382)}; invoke(t212149, NM(573), SITE(132013), t212150, uint32_t(1)); }); });
if (truthy(({ const Value t212151 = get(st4_85468, NM(768), SITE(132014)); !truthy(t212151) ? t212151 : Value(!truthy(get(W8_85475, NM(71), SITE(132015)))); }))) {
{
(void)({ const Value t212152 = gl_85472; ({ const Value t212153[] = {TX(12891), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t212152, NM(162), SITE(132016), t212153, uint32_t(2)); }); });
Value yard3_85596 = ({ const Value t212156 = ({ const Value t212154 = self; ({ const Value t212155[] = {TX(2693), Value(function(w14622, "", 0, {K_85502, st4_85468, s2_85471, self}, 2))}; invoke(t212154, NM(273), SITE(132017), t212155, uint32_t(2)); }); }); truthy(t212156) ? t212156 : Value(array()); }); Value alive2_85597 = ({ const Value t212159 = ({ const Value t212157 = self; ({ const Value t212158[] = {TX(3829), Value(function(w14623, "", 0, {K_85502, st4_85468, s2_85471, self}, 2))}; invoke(t212157, NM(273), SITE(132018), t212158, uint32_t(2)); }); }); truthy(t212159) ? t212159 : Value(array()); });
(void)({ const Value t212160 = self; ({ const Value t212161[] = {TX(1841), Value(function(w14624, "", 0, {K_85502, s2_85471, yard3_85596, alive2_85597, self}, 2))}; invoke(t212160, NM(273), SITE(132019), t212161, uint32_t(2)); }); });
(void)({ const Value t212162 = self; ({ const Value t212163[] = {TX(1798), Value(function(w14625, "", 0, {K_85502, st4_85468, s2_85471, self}, 2))}; invoke(t212162, NM(273), SITE(132020), t212163, uint32_t(2)); }); });
}
}
Value fwd_85537 = listed({Value(std::sin(num(get(me_85485, NM(75), SITE(132021))))), Value(0.0), Value((-std::cos(num(get(me_85485, NM(75), SITE(132022))))))}); Value rgt_85538 = listed({Value(std::cos(num(get(me_85485, NM(75), SITE(132023))))), Value(0.0), Value(std::sin(num(get(me_85485, NM(75), SITE(132024)))))}); double gust2_85539 = (truthy(get(here3_85504, NM(432), SITE(132026))) ? 0.0 : (truthy(get(here3_85504, NM(217), SITE(132025))) ? 0.5 : 1.0)); Value wind_85540 = ({ const Value t212164 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t212165[] = {Value(function(w14626, "", 1, {Value(gust2_85539), here3_85504, fwd_85537, rgt_85538}, 2))}; invoke(t212164, NM(41), SITE(132027), t212165, uint32_t(1)); }); }); Value v_85541 = ({ const Value t212166 = get(st4_85468, NM(150), SITE(132028)); truthy(t212166) ? t212166 : Value(0.0); });
(void)({ const Value t212167 = gl_85472; ({ const Value t212168[] = {TX(1724), made(SHAPE(2023), {Value(0.0), Value(150.0), ({ const Value t212169 = wind_85540; ({ const Value t212170[] = {Value(function(w14627, "", 1, {}, 2))}; invoke(t212169, NM(41), SITE(132029), t212170, uint32_t(1)); }); })})}; invoke(t212167, NM(573), SITE(132030), t212168, uint32_t(2)); }); });
for (Walk t212171(near13_85530); t212171.next();) { Value q2_85600 = t212171.now();
if (truthy(({ const Value t212173 = get(q2_85600, NM(812), SITE(132031)); !truthy(t212173) ? t212173 : Value(({ Value t212172 = get(q2_85600, NM(64), SITE(132032)); less(t212172, add(s2_85471, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t212174 = gl_85472; ({ const Value t212175[] = {get(q2_85600, NM(3072), SITE(132033))}; invoke(t212174, NM(899), SITE(132034), t212175, uint32_t(1)); }); });
(void)({ const Value t212176 = gl_85472; ({ const Value t212177[] = {TX(2422), f14605(q2_85600, ex_85495, ey_85496, ez_85497)}; invoke(t212176, NM(162), SITE(132035), t212177, uint32_t(2)); }); });
(void)({ const Value t212178 = gl_85472; ({ const Value t212179[] = {get(q2_85600, NM(812), SITE(132036))}; invoke(t212178, NM(279), SITE(132037), t212179, uint32_t(1)); }); });
}
}
}
if (truthy(get(W8_85475, NM(71), SITE(132038)))) {
{
(void)({ const Value t212180 = gl_85472; ({ const Value t212181[] = {TX(2413), made(SHAPE(2024), {Value(0.0), ({ const Value t212185 = ({ Value t212183; t212183 = ({ const Value t212184 = get(st4_85468, NM(71), SITE(132039)); if (t212184.none()) goto L212182; get(t212184, NM(2182), SITE(132040)); }); L212182: t212183; }); !t212185.none() ? t212185 : Value(0.2); })})}; invoke(t212180, NM(573), SITE(132041), t212181, uint32_t(2)); }); });
for (Walk t212186(near13_85530); t212186.next();) { Value q2_85601 = t212186.now();
if (truthy(({ const Value t212187 = get(q2_85601, NM(1706), SITE(132042)); !truthy(t212187) ? t212187 : get(q2_85601, NM(3073), SITE(132043)); }))) {
{
(void)({ const Value t212188 = gl_85472; ({ const Value t212189[] = {get(q2_85601, NM(3073), SITE(132044))}; invoke(t212188, NM(899), SITE(132045), t212189, uint32_t(1)); }); });
(void)({ const Value t212190 = gl_85472; ({ const Value t212191[] = {TX(2422), f14605(q2_85601, ex_85495, ey_85496, ez_85497)}; invoke(t212190, NM(162), SITE(132046), t212191, uint32_t(2)); }); });
(void)({ const Value t212192 = gl_85472; ({ const Value t212193[] = {get(q2_85601, NM(1706), SITE(132047))}; invoke(t212192, NM(279), SITE(132048), t212193, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t212194 = get(st4_85468, NM(768), SITE(132049)); !truthy(t212194) ? t212194 : Value(!truthy(get(st4_85468, NM(479), SITE(132050)))); }))) {
(void)({ const Value t212195 = self; ({ const Value t212196[] = {K_85502, L2_85503, st4_85468, s2_85471, side7_85484, wind_85540, time_85476}; invoke(t212195, NM(3152), SITE(132051), t212196, uint32_t(7)); }); });
}
double px3_85542 = (1.0 / (num(f3_85500) * num(dpr2_85512)));
(void)({ const Value t212197 = get(self, NM(1856), SITE(132052)); ({ const Value t212198[] = {self, K_85502, L2_85503, made(SHAPE(2025), {eye3_85493, listed({Value((num(element(fwd_85537, 0.0)) * num(v_85541))), Value((num(v_85541) * gr_85489)), Value((num(element(fwd_85537, 2.0)) * num(v_85541)))}), wind_85540, dt_85477, Value(px3_85542), get(self, NM(2259), SITE(132053)), Value((num(add(get(me_85485, NM(33), SITE(132054)), Value(0.02))) - num(ey_85496))), Value(gr_85489)})}; invoke(t212197, NM(279), SITE(132055), t212198, uint32_t(4)); }); });
(void)({ const Value t212199 = g_85473; ({ const Value t212200[] = {get(g_85473, NM(3083), SITE(132056))}; invoke(t212199, NM(3029), SITE(132057), t212200, uint32_t(1)); }); });
(void)({ const double t212201 = 0.0; set(self, NM(3124), Value(t212201), SITE(132058)); t212201; });
(void)({ const bool t212202 = !in__85481; set(self, NM(3121), Value(t212202), SITE(132059)); t212202; });
{
double k_85602 = (truthy(get(st4_85468, NM(768), SITE(132061))) ? ({ double t212204 = (0.17 * num(({ const Value t212203[] = {v_85541, Value(50.0), Value(90.0)}; call(G.ease_28, undefined, t212203, uint32_t(3)); }))); (t212204 * num(get(L2_85503, NM(189), SITE(132060)))); }) : 0.0);
(void)({ const double t212205 = k_85602; set(self, NM(362), Value(t212205), SITE(132062)); t212205; });
(void)({ const Value t212206 = ((k_85602 > 0.004) ? listed({Value(((num(element(fwd_85537, 0.0)) * num(v_85541)) * k_85602)), Value(((num(v_85541) * gr_85489) * k_85602)), Value(((num(element(fwd_85537, 2.0)) * num(v_85541)) * k_85602))}) : null); set(self, NM(803), t212206, SITE(132063)); t212206; });
}
(void)({ const Value t212207 = self; ({ const Value t212208[] = {near13_85530, K_85502, L2_85503, s2_85471, time_85476}; invoke(t212207, NM(26), SITE(132064), t212208, uint32_t(5)); }); });
(void)({ Value t212210; t212210 = ({ const Value t212211 = get(self, NM(299), SITE(132065)); if (t212211.none()) goto L212209; invoke(t212211, NM(1448), SITE(132066), nullptr, uint32_t(0)); }); L212209: t212210; });
if (truthy(get(W8_85475, NM(71), SITE(132067)))) {
(void)f3992(self, st4_85468);
}
for (Walk t212212(({ const Value t212214 = get(st4_85468, NM(3149), SITE(132068)); truthy(t212214) ? t212214 : Value(array()); })); t212212.next();) { const Value t212213 = listOf(t212212.now()); Value w2_85603 = element(t212213, 0.0); Value q2_85604 = element(t212213, 1.0);
(void)({ const Value t212215 = w2_85603; ({ const Value t212216[] = {self, q2_85604}; invoke(t212215, NM(3153), SITE(132069), t212216, uint32_t(2)); }); });
}
for (Walk t212217(({ const Value t212219 = get(get(self, NM(3111), SITE(132070)), NM(226), SITE(132071)); truthy(t212219) ? t212219 : Value(array()); })); t212217.next();) { const Value t212218 = listOf(t212217.now()); Value p_85605 = element(t212218, 0.0); Value c3_85606 = element(t212218, 1.0); Value a2_85607 = element(t212218, 2.0);
(void)({ const Value t212220 = self; ({ const Value t212221[] = {({ const Value t212222 = p_85605; ({ const Value t212223[] = {Value(function(w14628, "", 2, {self}, 2))}; invoke(t212222, NM(41), SITE(132072), t212223, uint32_t(1)); }); }), Value((1.1 + (({ Value t212224 = element(p_85605, 0.0); Jhypot(num(t212224), num(element(p_85605, 2.0))); }) * 0.006))), c3_85606, Value((num(a2_85607) * num(get(get(self, NM(3111), SITE(132073)), NM(189), SITE(132074)))))}; invoke(t212220, NM(805), SITE(132075), t212221, uint32_t(4)); }); });
}
if (truthy(get(st4_85468, NM(768), SITE(132076)))) {
(void)({ const Value t212225 = get(self, NM(959), SITE(132077)); ({ const Value t212226[] = {self, K_85502, L2_85503, time_85476}; invoke(t212225, NM(288), SITE(132078), t212226, uint32_t(4)); }); });
}
(void)({ const Value t212227 = g_85473; ({ const Value t212228[] = {Value(false)}; invoke(t212227, NM(1713), SITE(132079), t212228, uint32_t(1)); }); });
(void)({ const Value t212229 = g_85473; ({ const Value t212230[] = {get(g_85473, NM(3040), SITE(132080)), get(g_85473, NM(3085), SITE(132081))}; invoke(t212229, NM(3086), SITE(132082), t212230, uint32_t(2)); }); });
(void)({ const Value t212231 = gl_85472; ({ const Value t212232[] = {TX(12890)}; invoke(t212231, NM(573), SITE(132083), t212232, uint32_t(1)); }); });
(void)({ const Value t212233 = g_85473; ({ const Value t212234[] = {element(get(get(get(get(gl_85472, NM(584), SITE(132084)), NM(288), SITE(132085)), NM(832), SITE(132086)), NM(6), SITE(132087)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t212233, NM(1714), SITE(132088), t212234, uint32_t(4)); }); });
(void)({ const Value t212235 = gl_85472; ({ const Value t212236[] = {TX(12890), get(self, NM(3122), SITE(132089)), get(self, NM(3124), SITE(132090))}; invoke(t212235, NM(768), SITE(132091), t212236, uint32_t(3)); }); });
(void)({ const Value t212237 = g_85473; ({ const Value t212238[] = {Value(true)}; invoke(t212237, NM(1713), SITE(132092), t212238, uint32_t(1)); }); });
(void)({ const Value t212239 = g_85473; ({ const Value t212240[] = {get(g_85473, NM(3040), SITE(132093)), get(g_85473, NM(3041), SITE(132094))}; invoke(t212239, NM(3086), SITE(132095), t212240, uint32_t(2)); }); });
(void)({ const Value t212241 = self; ({ const Value t212242[] = {gl_85472, g_85473, made(SHAPE(2026), {v_85541, f3_85500, w_85469, h4_85470, Value(yh_85519), Value(gr_85489), up6_85488, Value((num(get(me_85485, NM(75), SITE(132096))) - num(yaw_85501))), ({ const Value t212244 = ({ const bool t212243 = !cock_85479; !t212243 ? Value(t212243) : get(st4_85468, NM(768), SITE(132097)); }); !truthy(t212244) ? t212244 : get(get(self, NM(959), SITE(132098)), NM(825), SITE(132099)); }), ({ const bool t212245 = hood_85480; !t212245 ? Value(t212245) : hd_85482; }), K_85502, L2_85503})}; invoke(t212241, NM(311), SITE(132100), t212242, uint32_t(3)); }); });
if (truthy(get(W8_85475, NM(71), SITE(132101)))) {
{
(void)f3995(self, st4_85468, lit6_85511);
if (!in__85481) {
(void)f3998(self, st4_85468, lit6_85511);
}
}
}
for (Walk t212246(({ const Value t212248 = get(st4_85468, NM(3149), SITE(132102)); truthy(t212248) ? t212248 : Value(array()); })); t212246.next();) { const Value t212247 = listOf(t212246.now()); Value w2_85610 = element(t212247, 0.0); Value q2_85611 = element(t212247, 1.0);
{
(void)({ const Value t212249 = w2_85610; ({ const Value t212250[] = {self, q2_85611, time_85476, Value(in__85481)}; invoke(t212249, NM(784), SITE(132103), t212250, uint32_t(4)); }); });
if (!cock_85479) {
(void)({ const Value t212251 = w2_85610; ({ const Value t212252[] = {self, q2_85611, lit6_85511}; invoke(t212251, NM(543), SITE(132104), t212252, uint32_t(3)); }); });
}
}
}
(void)({ const Value t212253 = g_85473; ({ const Value t212254[] = {null}; invoke(t212253, NM(3031), SITE(132105), t212254, uint32_t(1)); }); });
(void)({ Value t212256; t212256 = ({ const Value t212257 = g_85473; const Value t212258 = get(t212257, NM(3154), SITE(132106)); if (t212258.none()) goto L212255; ({ const Value t212259[] = {get(g_85473, NM(3024), SITE(132107)), listed({get(g_85473, NM(3155), SITE(132108)), get(g_85473, NM(3156), SITE(132109))})}; call(t212258, t212257, t212259, uint32_t(2)); }); }); L212255: t212256; });
(void)({ Value t212262 = get(self, NM(609), SITE(132112)); ({ const Value t212261 = add(({ const Value t212260 = get(get(self, NM(609), SITE(132110)), NM(963), SITE(132111)); truthy(t212260) ? t212260 : Value(0.0); }), Value(1.0)); set(t212262, NM(963), t212261, SITE(132113)); t212261; }); });
if (truthy(({ const Value t212263 = get(st4_85468, NM(248), SITE(132114)); truthy(t212263) ? t212263 : Value(less(get(st4_85468, NM(583), SITE(132115)), Value(0.001), 2)); }))) {
(void)({ const Value t212264 = g_85473; invoke(t212264, NM(2371), SITE(132116), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t212265 = c2_85466; invoke(t212265, NM(54), SITE(132117), nullptr, uint32_t(0)); });
if (({ Value t212266 = get(st4_85468, NM(583), SITE(132118)); !equal(t212266, ({ 0.0; undefined; })); })) {
(void)({ const Value t212267 = get(st4_85468, NM(583), SITE(132119)); set(c2_85466, NM(163), t212267, SITE(132120)); t212267; });
}
(void)({ const bool t212268 = true; set(c2_85466, NM(1136), Value(t212268), SITE(132121)); t212268; });
if (truthy(get(self, NM(37), SITE(132122)))) {
{
(void)({ const Value t212269 = c2_85466; ({ const Value t212270[] = {add(Value((2.0 * num(get(box10_85467, NM(0), SITE(132123))))), w_85469), Value(0.0)}; invoke(t212269, NM(165), SITE(132124), t212270, uint32_t(2)); }); });
(void)({ const Value t212271 = c2_85466; ({ const Value t212272[] = {Value((-1.0)), Value(1.0)}; invoke(t212271, NM(137), SITE(132125), t212272, uint32_t(2)); }); });
}
}
(void)({ const Value t212273 = c2_85466; ({ const Value t212274[] = {get(self, NM(609), SITE(132126)), get(box10_85467, NM(0), SITE(132127)), get(box10_85467, NM(33), SITE(132128)), w_85469, h4_85470}; invoke(t212273, NM(164), SITE(132129), t212274, uint32_t(5)); }); });
(void)({ const Value t212275 = c2_85466; invoke(t212275, NM(61), SITE(132130), nullptr, uint32_t(0)); });
}
}
Value mixc14_85543 = get(K_85502, NM(199), SITE(132131));
return made(SHAPE(2027), {here3_85504, get(K_85502, NM(307), SITE(132132)), Value((num(w_85469) / 2.0)), Value((num(h4_85470) * 0.8)), Value((num(f3_85500) / num(back4_85483))), Value(false), null, L2_85503, Value(({ Value t212276 = get(K_85502, NM(1295), SITE(132133)); Jmax(num(t212276), num(get(K_85502, NM(1356), SITE(132134)))); })), get(K_85502, NM(1355), SITE(132135)), Value(function(w14629, "tone", 1, {}, 2)), TX(288), f3_85500, Value(yh_85519), Value(hy2_85499), get(gl_85472, NM(2375), SITE(132136)), mixc14_85543});
}
// function 127499
Value w14650(const Call& c) { (void)c;     Value l2_85772 = c[0]; 
return Value(equal(get(l2_85772, NM(9), SITE(132651)), TX(173)));
}
// v 127608
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value t_85840 = c[0]; 
return Value(({ double t212943 = std::fabs(num(({ const Value t212942 = get(t_85840, NM(1777), SITE(132760)); truthy(t212942) ? t212942 : Value(0.0); }))); (t212943 * num(get(G.U_107, NM(117), SITE(132761)))); }));
}
// on 127836
Value w14695(const Call& c) { Globals& G = *now_; (void)c;     Value p_85966 = c[0]; Value v_85967 = c[1]; Value t_85968 = c[2]; Value c2_85969 = c[3]; Value D9_85970 = c[4]; 
double n3_85971 = 40.0; double L2_85974 = (({ Value t213116 = get(v_85967, NM(28), SITE(132895)); (num(t213116) / num(get(v_85967, NM(260), SITE(132896)))); }) * n3_85971); double R3_85975 = (({ Value t213117 = get(v_85967, NM(1079), SITE(132897)); (num(t213117) / num(get(v_85967, NM(260), SITE(132898)))); }) * n3_85971);
{ double i_85979 = 0.0;
for (; (i_85979 < n3_85971); (i_85979 = (i_85979 + 1.0))) {
{
Value h4_85980 = f14697((i_85979 + 0.5));
(void)({ const Value t213119 = p_85966; ({ const Value t213120[] = {Value(f14696(i_85979, n3_85971)), Value(((-3.6) - num(h4_85980))), Value(((26.4 / n3_85971) * 0.8)), h4_85980, ((i_85979 < L2_85974) ? ((i_85979 >= R3_85975) ? TX(5161) : TX(12958)) : ((i_85979 >= R3_85975) ? TX(12959) : TX(12960)))}; invoke(t213119, NM(235), SITE(132899), t213120, uint32_t(5)); }); });
}
} }
double s2_85976 = std::ceil((num(get(v_85967, NM(260), SITE(132900))) / 8000.0));
{ double i_85981 = 0.0;
for (; ({ double t213122 = i_85981; (t213122 <= (num(get(v_85967, NM(260), SITE(132901))) / 1000.0)); }); (void)(i_85981 = (i_85981 + s2_85976))) {
(void)({ const Value t213123 = p_85966; ({ const Value t213124[] = {Value(i_85981), Value(f14696((({ double t213125 = i_85981; (t213125 / (num(get(v_85967, NM(260), SITE(132902))) / 1000.0)); }) * n3_85971), n3_85971)), Value((-2.4)), Value(1.1), (({ double t213126 = (i_85981 * 1000.0); less(Value(t213126), get(v_85967, NM(1079), SITE(132903)), 3); }) ? TX(12961) : TX(12962)), G.LEAN2_3875}; invoke(t213123, NM(2415), SITE(132904), t213124, uint32_t(6)); }); });
} }
(void)({ const Value t213127 = p_85966; ({ const Value t213128[] = {get(v_85967, NM(879), SITE(132905)), Value((-2.6)), Value(2.4), Value(5.0), TX(259), G.LEAN2_3875}; invoke(t213127, NM(2415), SITE(132906), t213128, uint32_t(6)); }); });
(void)({ const Value t213129 = p_85966; ({ const Value t213130[] = {get(G.U_107, NM(97), SITE(132907)), Value((-2.6)), Value(6.2), Value(1.2), TX(12963)}; invoke(t213129, NM(3092), SITE(132908), t213130, uint32_t(5)); }); });
(void)({ const Value t213131 = p_85966; ({ const Value t213132[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_85967, NM(57), SITE(132909)), TX(39)) ? TX(12964) : TX(12965))}; invoke(t213131, NM(212), SITE(132910), t213132, uint32_t(6)); }); });
(void)({ const Value t213133 = p_85966; ({ const Value t213134[] = {get(v_85967, NM(57), SITE(132911)), Value(10.2), Value(2.7), Value(4.4), TX(259), made(SHAPE(1042), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t213133, NM(2415), SITE(132912), t213134, uint32_t(6)); }); });
(void)({ const Value t213135 = p_85966; ({ const Value t213136[] = {TX(12941), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_85967, NM(1450), SITE(132913)), Value(112.0), 1) ? TX(12943) : TX(12963))}; invoke(t213135, NM(1481), SITE(132914), t213136, uint32_t(5)); }); });
(void)({ const Value t213137 = p_85966; ({ const Value t213138[] = {Value(Jround(num(({ const Value t213139 = G.U_107; ({ const Value t213140[] = {TX(4603), get(v_85967, NM(1450), SITE(132915))}; invoke(t213139, NM(274), SITE(132916), t213140, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(12966)}; invoke(t213137, NM(2415), SITE(132917), t213138, uint32_t(5)); }); });
(void)({ const Value t213141 = p_85966; ({ const Value t213142[] = {TX(197), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_85967, NM(420), SITE(132918)), Value(0.12), 0) ? TX(12944) : TX(12963))}; invoke(t213141, NM(1481), SITE(132919), t213142, uint32_t(5)); }); });
(void)({ const Value t213143[] = {p_85966, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_85967, NM(420), SITE(132920)), TX(12966)}; call(G.bar_3886, undefined, t213143, uint32_t(7)); });
return undefined;
}
// p 128663
Value w14780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86451 = c[0]; Value t214167 = c[1]; if (t214167.undef()) t214167 = Value(true); Value shut3_86452 = t214167; 
return ({ const Value t214168[] = {({ const Value t214170 = (equal(Value(kindOf(t_86451)), TX(88)) ? ({ const Value t214169[] = {t_86451}; call(G.list2_3907, undefined, t214169, uint32_t(1)); }) : t_86451); ({ const Value t214171[] = {Value(function(w14781, "", 1, {self}, 2))}; invoke(t214170, NM(41), SITE(133863), t214171, uint32_t(1)); }); }), shut3_86452}; call(G.curve3_3908, undefined, t214168, uint32_t(2)); });
}
// door 129814
Value w14882(const Call& c) { (void)c;     Value D9_86846 = c[0]; 
Value I2_86847 = TX(13193);
(void)({ const Value t215746 = D9_86846; ({ const Value t215747[] = {I2_86847, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215746, NM(166), SITE(134647), t215747, uint32_t(2)); }); });
{ double i_86848 = 0.0;
for (; (i_86848 < 8.0); (i_86848 = (i_86848 + 1.0))) {
(void)({ const Value t215749 = D9_86846; ({ const Value t215750[] = {listed({listed({Value(((-8.0) + (i_86848 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_86848 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t215749, NM(168), SITE(134648), t215750, uint32_t(4)); }); });
} }
(void)({ const Value t215751 = D9_86846; ({ const Value t215752[] = {TX(13194), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t215751, NM(168), SITE(134649), t215752, uint32_t(4)); }); });
(void)({ const Value t215753 = D9_86846; ({ const Value t215754[] = {TX(13195), TX(1414), Value(1.0), Value(1.0)}; invoke(t215753, NM(166), SITE(134650), t215754, uint32_t(4)); }); });
(void)({ const Value t215755 = D9_86846; ({ const Value t215756[] = {TX(13196), Value(0.8), TX(2466), Value(0.9), Value(2.0)}; invoke(t215755, NM(168), SITE(134651), t215756, uint32_t(5)); }); });
return undefined;
}
// blades 130623
Value w14949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_87091 = c[0]; 
return (equal(side7_87091, TX(1411)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_87091, TX(32)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// hold 131576
Value w15030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_87433 = c[0]; Value what_87434 = c[1]; 
if (((((equal(what_87434, TX(684)) || equal(what_87434, TX(49))) || equal(what_87434, TX(1274))) || equal(what_87434, TX(756))) || equal(what_87434, TX(617)))) {
return undefined;
}
if (equal(get(self, NM(10), SITE(135833)), TX(684))) {
{
(void)({ const double t217543 = ((num(element(n3_87433, 11.0)) * 0.2) + 0.02); put(n3_87433, Value(11.0), Value(t217543)); t217543; });
(void)({ const double t217544 = (-0.655); put(n3_87433, Value(12.0), Value(t217544)); t217544; });
if (equal(what_87434, TX(52))) {
(void)({ const double t217545 = ((-3.0) * G.D5_3978); put(n3_87433, Value(1.0), Value(t217545)); t217545; });
}
}
} else {
if ((equal(get(self, NM(10), SITE(135834)), TX(2534)) || equal(get(self, NM(10), SITE(135835)), TX(1395)))) {
{
if ((!equal(what_87434, TX(949)) && !equal(what_87434, TX(782)))) {
{
(void)({ const double t217546 = ((num(element(n3_87433, 9.0)) * 0.25) + 0.02); put(n3_87433, Value(9.0), Value(t217546)); t217546; });
(void)({ const double t217547 = (-0.6); put(n3_87433, Value(10.0), Value(t217547)); t217547; });
}
}
}
} else {
if (equal(get(self, NM(10), SITE(135836)), TX(2545))) {
{
(void)({ const Value t217548[] = {n3_87433, Value(0.0), TX(909)}; call(G.hand_4019, undefined, t217548, uint32_t(3)); });
(void)({ const Value t217549[] = {n3_87433, Value(1.0), TX(909)}; call(G.hand_4019, undefined, t217549, uint32_t(3)); });
}
}
}
}
return undefined;
}
// hole 133204
Value w15121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88114 = c[0]; Value ox_88115 = c[1]; Value y_88116 = c[2]; Value k_88117 = c[3]; 
Value q2_88118 = get(self, NM(830), SITE(137789));
for (Walk t219791(get(q2_88118, NM(168), SITE(137790))); t219791.next();) { Value p_88119 = t219791.now();
(void)({ const Value t219792 = x_88114; ({ const Value t219793[] = {add(ox_88115, Value((num(element(p_88119, 0.0)) * num(k_88117)))), Value((num(y_88116) - (num(element(p_88119, 1.0)) * num(k_88117))))}; invoke(t219792, NM(147), SITE(137791), t219793, uint32_t(2)); }); });
}
{ Value i_88120 = lengthOf(get(q2_88118, NM(108), SITE(137792)), SITE(137793));
for (; truthy(({ const double t219795 = num(i_88120); i_88120 = Value((t219795 - 1.0)); t219795; })); ) {
(void)({ const Value t219796 = x_88114; ({ const Value t219797[] = {add(ox_88115, Value((num(element(({ Value t219798 = get(q2_88118, NM(108), SITE(137794)); element(t219798, i_88120); }), 0.0)) * num(k_88117)))), Value((num(y_88116) - (num(element(({ Value t219799 = get(q2_88118, NM(108), SITE(137795)); element(t219799, i_88120); }), 1.0)) * num(k_88117))))}; invoke(t219796, NM(147), SITE(137796), t219797, uint32_t(2)); }); });
} }
(void)({ const Value t219800 = x_88114; invoke(t219800, NM(146), SITE(137797), nullptr, uint32_t(0)); });
return undefined;
}
// P14 133546
double f15147(Value q2_88276, Value X_88271, Value k_88269) { 
return (num(X_88271) - (num(q2_88276) * num(k_88269)));
}
// event 134711
Value w15245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_88953 = c[0]; Value a2_88954 = c[1]; Value b_88955 = c[2]; 
(void)({ const Value t221980 = get(self, NM(2141), SITE(139791)); ({ const Value t221981[] = {e_88953, a2_88954, b_88955}; invoke(t221980, NM(1934), SITE(139792), t221981, uint32_t(3)); }); });
(void)({ const Value t221982 = get(self, NM(1322), SITE(139793)); ({ const Value t221983[] = {e_88953, a2_88954, b_88955}; invoke(t221982, NM(1934), SITE(139794), t221983, uint32_t(3)); }); });
return undefined;
}
// function 135646
Value w15368(const Call& c) { Globals& G = *now_; (void)c;   const Value o_89340 = c.fn->held_()[0]; const Value s2_89338 = c.fn->held_()[1];  Value r_89351 = c[0]; Value g_89352 = c[1]; 
return ({ const Value t223337[] = {add(TX(1346), g_89352), glue({({ const Value t223338 = G.U_107; ({ const Value t223339[] = {Value(((((num(get(s2_89338, NM(1783), SITE(141219))) * M_PI) / 30.0) / num(r_89351)) * 3.6))}; invoke(t223338, NM(150), SITE(141220), t223339, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(141221))})}; call(o_89340, undefined, t223337, uint32_t(2)); });
}
// constructor 135833
Value w15383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_89389 = c[0]; Value t223390 = c[1]; if (t223390.undef()) t223390 = Value(object()); const Value t223391 = t223390; needObject(t223391); Value t223392 = get(t223391, NM(1251), SITE(141290)); if (t223392.undef()) t223392 = get(global(NM(39), SITE(141291)), NM(1251), SITE(141292)); Value random_89390 = t223392; Value t223393 = get(t223391, NM(1839), SITE(141293)); if (t223393.undef()) t223393 = null; Value log_89391 = t223393; 
(void)({ const Value t223394 = host4_89389; set(self, NM(167), t223394, SITE(141294)); t223394; });
(void)({ const Value t223395 = random_89390; set(self, NM(1250), t223395, SITE(141295)); t223395; });
(void)({ const Value t223396 = log_89391; set(self, NM(1839), t223396, SITE(141296)); t223396; });
(void)({ const Value t223397 = Value(array()); set(self, NM(3385), t223397, SITE(141297)); t223397; });
(void)({ const Value t223398 = Value(object()); set(self, NM(1484), t223398, SITE(141298)); t223398; });
(void)({ const Value t223399 = construct(global(NM(375), SITE(141299)), nullptr, uint32_t(0)); set(self, NM(2778), t223399, SITE(141300)); t223399; });
(void)({ const Value t223400 = Value(object()); set(self, NM(527), t223400, SITE(141301)); t223400; });
(void)({ const double t223401 = 0.7; set(self, NM(2221), Value(t223401), SITE(141302)); t223401; });
(void)({ const double t223402 = 0.6; set(self, NM(3386), Value(t223402), SITE(141303)); t223402; });
(void)({ const double t223403 = 0.5; set(self, NM(1022), Value(t223403), SITE(141304)); t223403; });
(void)({ const Value t223404 = TX(3020); set(self, NM(1000), t223404, SITE(141305)); t223404; });
(void)({ const double t223405 = 0.0; set(self, NM(3387), Value(t223405), SITE(141306)); t223405; });
(void)({ const double t223406 = 0.0; set(self, NM(910), Value(t223406), SITE(141307)); t223406; });
(void)({ const double t223407 = 402.0; set(self, NM(1704), Value(t223407), SITE(141308)); t223407; });
(void)({ const double t223408 = 0.0; set(self, NM(703), Value(t223408), SITE(141309)); t223408; });
(void)({ const double t223409 = 0.0; set(self, NM(104), Value(t223409), SITE(141310)); t223409; });
(void)({ const double t223410 = 0.0; set(self, NM(311), Value(t223410), SITE(141311)); t223410; });
(void)({ const Value t223411 = Value(object()); set(self, NM(2704), t223411, SITE(141312)); t223411; });
(void)({ const Value t223412 = Value(object()); set(self, NM(438), t223412, SITE(141313)); t223412; });
(void)({ const Value t223413 = Value(object()); set(self, NM(3388), t223413, SITE(141314)); t223413; });
(void)({ const Value t223414 = Value(array()); set(self, NM(3389), t223414, SITE(141315)); t223414; });
(void)({ const Value t223415 = Value(object()); set(self, NM(517), t223415, SITE(141316)); t223415; });
(void)({ const Value t223416 = Value(object()); set(self, NM(1939), t223416, SITE(141317)); t223416; });
(void)({ const Value t223417 = Value(object()); set(self, NM(470), t223417, SITE(141318)); t223417; });
(void)({ const Value t223418 = Value(array()); set(self, NM(1341), t223418, SITE(141319)); t223418; });
(void)({ const Value t223419 = Value(array()); set(self, NM(424), t223419, SITE(141320)); t223419; });
(void)({ const double t223420 = 0.2; set(self, NM(3390), Value(t223420), SITE(141321)); t223420; });
(void)({ const double t223421 = 0.0; set(self, NM(3391), Value(t223421), SITE(141322)); t223421; });
(void)({ const double t223422 = 0.0; set(self, NM(2035), Value(t223422), SITE(141323)); t223422; });
(void)({ const double t223423 = 0.0; set(self, NM(3392), Value(t223423), SITE(141324)); t223423; });
(void)({ const Value t223424 = made(SHAPE(2128), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3012), t223424, SITE(141325)); t223424; });
(void)({ const Value t223425 = self; invoke(t223425, NM(1254), SITE(141326), nullptr, uint32_t(0)); });
(void)({ const double t223426 = 6.0; set(self, NM(3397), Value(t223426), SITE(141327)); t223426; });
return self;
}
// at11 136859
Value w15486(const Call& c) { (void)c;     Value e_89713 = c[0]; Value r_89714 = restArgs(c, 1); 
return Value((truthy(({ const Value t224901 = r_89714; ({ const Value t224902[] = {get(e_89713, NM(355), SITE(142735))}; invoke(t224901, NM(249), SITE(142736), t224902, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 136911
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value e_89767 = c[0]; 
return Value(({ double t225289 = (({ Value t225286 = ({ const Value t225283[] = {e_89767, TX(1893), TX(800), TX(13560)}; call(G.at11_4146, undefined, t225283, uint32_t(4)); }); (num(t225286) * num(({ Value t225285 = ({ double t225284 = (0.7 * num(get(e_89767, NM(231), SITE(142930)))); add(Value(t225284), get(e_89767, NM(3473), SITE(142931))); }); add(t225285, Value((0.25 * num(get(e_89767, NM(300), SITE(142932)))))); }))); }) * 0.7); (t225289 * num(add(({ const Value t225287 = e_89767; ({ const Value t225288[] = {Value(50.0), Value(310.0)}; invoke(t225287, NM(374), SITE(142933), t225288, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 137242
Value w15792(const Call& c) { (void)c;     Value e_90033 = c[0]; 
return Value(({ Value t226936 = ({ const Value t226932 = e_90033; ({ const Value t226933[] = {TX(175), TX(40), TX(7673), TX(3111)}; invoke(t226932, NM(6), SITE(143733), t226933, uint32_t(4)); }); }); (num(t226936) * num(({ Value t226935 = ({ double t226934 = (num(get(e_90033, NM(3472), SITE(143734))) * 2.0); add(Value(t226934), get(e_90033, NM(3473), SITE(143735))); }); add(t226935, Value((0.3 * num(get(e_90033, NM(231), SITE(143736)))))); }))); }));
}
// scan 137483
Value w15876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90160 = c[0]; 
Value w_90161 = get(o_90160, NM(101), SITE(144258)); Value L2_90162 = Value(array());
if (truthy(({ Value t227706; t227706 = ({ const Value t227707 = w_90161; if (t227707.none()) goto L227705; get(t227707, NM(73), SITE(144259)); }); L227705: t227706; }))) {
for (Walk t227708(({ const Value t227709 = w_90161; ({ const Value t227710[] = {Value((num(get(self, NM(1716), SITE(144260))) - 6500.0)), add(get(self, NM(1716), SITE(144261)), Value(6500.0)), TX(165)}; invoke(t227709, NM(73), SITE(144262), t227710, uint32_t(3)); }); })); t227708.next();) { Value i_90163 = t227708.now();
(void)({ const Value t227711 = L2_90162; ({ const Value t227712[] = {i_90163}; invoke(t227711, NM(5), SITE(144263), t227712, uint32_t(1)); }); });
}
}
(void)({ const Value t227713 = L2_90162; set(self, NM(434), t227713, SITE(144264)); t227713; });
(void)({ const Value t227716 = ({ const Value t227714 = L2_90162; ({ const Value t227715[] = {Value(function(w15877, "", 1, {self}, 2))}; invoke(t227714, NM(4), SITE(144265), t227715, uint32_t(1)); }); }); set(self, NM(62), t227716, SITE(144266)); t227716; });
if (truthy(({ Value t227718; t227718 = ({ const Value t227719 = w_90161; if (t227719.none()) goto L227717; get(t227719, NM(73), SITE(144267)); }); L227717: t227718; }))) {
{
Value T4_90165 = element(({ const Value t227720 = w_90161; ({ const Value t227721[] = {Value((num(get(self, NM(1716), SITE(144268))) - 1500.0)), add(get(self, NM(1716), SITE(144269)), Value(1500.0)), TX(40)}; invoke(t227720, NM(73), SITE(144270), t227721, uint32_t(3)); }); }), 0.0);
if (truthy(T4_90165)) {
(void)({ const Value t227722 = get(self, NM(62), SITE(144271)); ({ const Value t227723[] = {made(SHAPE(2153), {({ const Value t227724[] = {get(self, NM(1716), SITE(144272)), get(T4_90165, NM(64), SITE(144273)), ({ const Value t227725 = get(T4_90165, NM(65), SITE(144274)); !t227725.none() ? t227725 : get(T4_90165, NM(64), SITE(144275)); })}; call(G.lim4_4165, undefined, t227724, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_90165, NM(64), SITE(144276))))) & i32(65535.0))), TX(175), get(T4_90165, NM(18), SITE(144277))})}; invoke(t227722, NM(5), SITE(144278), t227723, uint32_t(1)); }); });
}
(void)({ const Value t227728 = ({ const Value t227726 = w_90161; ({ const Value t227727[] = {Value((num(get(self, NM(1716), SITE(144279))) - 260.0)), add(get(self, NM(1716), SITE(144280)), Value(260.0)), TX(44)}; invoke(t227726, NM(73), SITE(144281), t227727, uint32_t(3)); }); }); set(self, NM(431), t227728, SITE(144282)); t227728; });
}
}
return undefined;
}
// trains 137888
Value w15934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90397 = c[0]; 
Value time_90398 = get(o_90397, NM(105), SITE(145038));
if ((looseEqual(time_90398, null) || !truthy(get(self, NM(434), SITE(145039))))) {
return undefined;
}
Value e_90399 = get(self, NM(599), SITE(145040)); Value now3_90400 = construct(global(NM(433), SITE(145041)), nullptr, uint32_t(0));
for (Walk t228527(get(self, NM(434), SITE(145042))); t228527.next();) { Value i_90401 = t228527.now();
{
if (truthy(({ const bool t228529 = equal(get(i_90401, NM(149), SITE(145043)), TX(13644)); !t228529 ? Value(t228529) : get(({ const Value t228528[] = {i_90401, time_90398}; call(G.gateAt_237, undefined, t228528, uint32_t(2)); }), NM(81), SITE(145044)); }))) {
{
Value id2_90414 = add(TX(1764), Value(double(i32(num(get(i_90401, NM(64), SITE(145045)))) | i32(0.0))));
(void)({ const Value t228532 = ({ const Value t228530 = now3_90400; ({ const Value t228531[] = {add(id2_90414, TX(13533))}; invoke(t228530, NM(437), SITE(145046), t228531, uint32_t(1)); }); }); ({ const Value t228533[] = {id2_90414}; invoke(t228532, NM(437), SITE(145047), t228533, uint32_t(1)); }); });
(void)({ const Value t228536 = ({ const Value t228534[] = {({ const Value t228535 = get(self, NM(3476), SITE(145048)); invoke(t228535, NM(421), SITE(145049), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(145050)), t228534, uint32_t(1)); }); set(self, NM(1106), t228536, SITE(145051)); t228536; });
(void)({ const Value t228537 = self; ({ const Value t228538[] = {add(id2_90414, TX(13533)), TX(13645), get(i_90401, NM(64), SITE(145052)), Value((num(get(i_90401, NM(88), SITE(145053))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(209), {Value(3.0)})}; invoke(t228537, NM(3510), SITE(145054), t228538, uint32_t(7)); }); });
(void)({ const Value t228539 = self; ({ const Value t228540[] = {id2_90414, TX(13646), get(i_90401, NM(64), SITE(145055)), add(get(i_90401, NM(88), SITE(145056)), Value(7.0)), Value(100.0), ({ const Value t228541[] = {get(({ const Value t228542[] = {i_90401, time_90398}; call(G.gateAt_237, undefined, t228542, uint32_t(2)); }), NM(104), SITE(145057)), Value(13.0), Value(18.0)}; call(G.up4_4166, undefined, t228541, uint32_t(3)); }), made(SHAPE(2175), {Value(3.0), Value(70.0)})}; invoke(t228539, NM(3510), SITE(145058), t228540, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t228543 = listed({TX(1764), TX(7039), TX(6809), TX(8238), TX(8237), TX(2188)}); ({ const Value t228544[] = {get(i_90401, NM(149), SITE(145059))}; invoke(t228543, NM(249), SITE(145060), t228544, uint32_t(1)); }); }))) {
continue;
}
Value T4_90402 = f52(i_90401, time_90398);
if (!truthy(T4_90402)) {
continue;
}
Value way2_90403 = get(T4_90402, NM(96), SITE(145061)); double tail3_90404 = ({ Value t228545 = get(T4_90402, NM(0), SITE(145062)); (num(t228545) - (num(way2_90403) * num(get(T4_90402, NM(11), SITE(145063))))); }); double a2_90405 = Jmin(num(get(T4_90402, NM(0), SITE(145064))), tail3_90404); double b_90406 = Jmax(num(get(T4_90402, NM(0), SITE(145065))), tail3_90404); Value near13_90407 = ({ const Value t228546[] = {get(self, NM(1716), SITE(145066)), Value(a2_90405), Value(b_90406)}; call(G.lim4_4165, undefined, t228546, uint32_t(3)); }); double out8_90408 = (1.0 - num(({ const Value t228547[] = {Value(std::fabs((num(near13_90407) - num(get(i_90401, NM(64), SITE(145067)))))), Value(((num(get(T4_90402, NM(151), SITE(145068))) / 2.0) - 460.0)), Value(((num(get(T4_90402, NM(151), SITE(145069))) / 2.0) - 60.0))}; call(G.up4_4166, undefined, t228547, uint32_t(3)); })));
if ((out8_90408 <= 0.0)) {
continue;
}
Value id_90409 = ({ Value t228548 = get(i_90401, NM(149), SITE(145070)); add(t228548, Value(double(i32(num(get(i_90401, NM(64), SITE(145071)))) | i32(0.0)))); }); Value L2_90410 = ({ Value t228549 = made(SHAPE(2176), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t228549, get(i_90401, NM(149), SITE(145072))); });
(void)({ const Value t228550 = now3_90400; ({ const Value t228551[] = {id_90409}; invoke(t228550, NM(437), SITE(145073), t228551, uint32_t(1)); }); });
(void)({ const Value t228554 = ({ const Value t228552[] = {({ const Value t228553 = get(self, NM(3476), SITE(145074)); invoke(t228553, NM(421), SITE(145075), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(145076)), t228552, uint32_t(1)); }); set(self, NM(1106), t228554, SITE(145077)); t228554; });
(void)({ const Value t228555 = self; ({ const Value t228556[] = {id_90409, ((equal(get(i_90401, NM(149), SITE(145078)), TX(7039)) || equal(get(i_90401, NM(149), SITE(145079)), TX(8238))) ? TX(7039) : TX(13646)), near13_90407, get(i_90401, NM(88), SITE(145080)), L2_90410, Value(out8_90408), made(SHAPE(2177), {(equal(near13_90407, get(T4_90402, NM(0), SITE(145082))) ? get(T4_90402, NM(150), SITE(145081)) : Value(0.0)), Value(Jmin(num(get(T4_90402, NM(11), SITE(145083))), 300.0)), Value(3.0)})}; invoke(t228555, NM(3510), SITE(145084), t228556, uint32_t(7)); }); });
if (equal(get(i_90401, NM(149), SITE(145085)), TX(7039))) {
(void)({ const Value t228557 = self; ({ const Value t228558[] = {add(id_90409, TX(13647)), TX(13647), Value(({ Value t228559 = get(T4_90402, NM(0), SITE(145086)); (num(t228559) - (num(way2_90403) * 25.0)); })), get(i_90401, NM(88), SITE(145087)), Value(107.0), Value(out8_90408), made(SHAPE(2177), {get(T4_90402, NM(150), SITE(145088)), Value(60.0), Value(4.0)})}; invoke(t228557, NM(3510), SITE(145089), t228558, uint32_t(7)); }); });
(void)({ const Value t228560 = now3_90400; ({ const Value t228561[] = {add(id_90409, TX(13647))}; invoke(t228560, NM(437), SITE(145090), t228561, uint32_t(1)); }); });
}
if (equal(get(i_90401, NM(149), SITE(145091)), TX(2188))) {
{
Value X_90415 = ({ const Value t228565 = ({ const Value t228562 = get(self, NM(434), SITE(145092)); ({ const Value t228563[] = {Value(function(w15935, "", 1, {i_90401, T4_90402}, 2))}; invoke(t228562, NM(332), SITE(145093), t228563, uint32_t(1)); }); }); truthy(t228565) ? t228565 : (less(({ const Value t228564[] = {get(i_90401, NM(86), SITE(145096)), Value(62.0)}; call(G.hash_29, undefined, t228564, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1557), {add(get(i_90401, NM(64), SITE(145094)), Value(60.0)), get(i_90401, NM(88), SITE(145095))}) : null); });
if (truthy(({ const Value t228567 = X_90415; !truthy(t228567) ? t228567 : Value((std::fabs(({ Value t228566 = get(T4_90402, NM(0), SITE(145097)); (num(t228566) - num(get(X_90415, NM(64), SITE(145098)))); })) < 420.0)); }))) {
(void)({ const Value t228568 = self; ({ const Value t228569[] = {add(id_90409, TX(13533)), TX(13645), get(X_90415, NM(64), SITE(145099)), get(X_90415, NM(88), SITE(145100)), Value(96.0), Value(out8_90408), made(SHAPE(209), {Value(3.0)})}; invoke(t228568, NM(3510), SITE(145101), t228569, uint32_t(7)); }); });
(void)({ const Value t228570 = now3_90400; ({ const Value t228571[] = {add(id_90409, TX(13533))}; invoke(t228570, NM(437), SITE(145102), t228571, uint32_t(1)); }); });
}
}
}
double gap3_90411 = (equal(get(i_90401, NM(149), SITE(145103)), TX(7039)) ? 1900.0 : 2900.0); double q2_90412 = std::floor((((num(get(T4_90402, NM(0), SITE(145104))) * num(way2_90403)) + 300.0) / gap3_90411)); Value key7_90413 = add(id_90409, TX(511));
if (({ Value t228572 = element(get(self, NM(1904), SITE(145105)), key7_90413); equal(t228572, ({ 0.0; undefined; })); })) {
(void)({ const double t228573 = q2_90412; put(get(self, NM(1904), SITE(145106)), key7_90413, Value(t228573)); t228573; });
} else {
if (!equal(Value(q2_90412), element(get(self, NM(1904), SITE(145107)), key7_90413))) {
{
(void)({ const double t228574 = q2_90412; put(get(self, NM(1904), SITE(145108)), key7_90413, Value(t228574)); t228574; });
Value name_90417 = (equal(get(i_90401, NM(149), SITE(145110)), TX(7039)) ? TX(13648) : (equal(get(i_90401, NM(149), SITE(145109)), TX(6809)) ? TX(13649) : null)); Value B12_90418 = (truthy(name_90417) ? ({ const Value t228575 = self; ({ const Value t228576[] = {name_90417}; invoke(t228575, NM(3502), SITE(145111), t228576, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t228577 = lengthOf(B12_90418, SITE(145112)); !truthy(t228577) ? t228577 : Value((out8_90408 > 0.5)); }))) {
{
Value k_90419 = element(B12_90418, ({ double t228580 = double(i32(({ Value t228579 = ({ const Value t228578[] = {get(i_90401, NM(86), SITE(145113)), Value(60.0)}; call(G.hash_29, undefined, t228578, uint32_t(2)); }); (num(t228579) * num(lengthOf(B12_90418, SITE(145114)))); })) | i32(0.0)); Jmod(t228580, num(lengthOf(B12_90418, SITE(145115)))); }));
(void)({ const Value t228581 = get(self, NM(94), SITE(145116)); ({ const Value t228582[] = {made(SHAPE(2178), {k_90419, name_90417, get(T4_90402, NM(0), SITE(145117)), get(i_90401, NM(88), SITE(145118)), Value(4.0), get(T4_90402, NM(150), SITE(145119)), ({ const Value t228583 = self; ({ const Value t228584[] = {Value((equal(name_90417, TX(13648)) ? 134.0 : 122.0)), get(T4_90402, NM(0), SITE(145120)), get(i_90401, NM(88), SITE(145121)), Value(4.0)}; invoke(t228583, NM(3501), SITE(145122), t228584, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t228585[] = {get(i_90401, NM(86), SITE(145123)), Value(61.0)}; call(G.hash_29, undefined, t228585, uint32_t(2)); }))))), Value(2.0)})}; invoke(t228581, NM(869), SITE(145124), t228582, uint32_t(1)); }); });
(void)({ Value t228587; t228587 = ({ const Value t228588 = self; const Value t228589 = get(t228588, NM(1839), SITE(145125)); if (t228589.none()) goto L228586; ({ const Value t228590[] = {made(SHAPE(2179), {get(self, NM(104), SITE(145126)), k_90419, name_90417, ({ const Value t228591 = self; ({ const Value t228592[] = {Value(134.0), get(T4_90402, NM(0), SITE(145127)), get(i_90401, NM(88), SITE(145128)), Value(4.0)}; invoke(t228591, NM(3501), SITE(145129), t228592, uint32_t(4)); }); }), Value(({ Value t228593 = get(T4_90402, NM(0), SITE(145130)); (num(t228593) - num(get(self, NM(1716), SITE(145131)))); })), get(i_90401, NM(88), SITE(145132)), get(e_90399, NM(1777), SITE(145133))})}; call(t228589, t228588, t228590, uint32_t(1)); }); }); L228586: t228587; });
}
}
}
}
}
}
}
for (Walk t228594(({ Arr* t228595 = array(1); spread(t228595, ({ const Value t228596 = get(self, NM(3476), SITE(145134)); invoke(t228596, NM(421), SITE(145135), nullptr, uint32_t(0)); })); Value{t228595}; })); t228594.next();) { Value id_90420 = t228594.now();
if (truthy(({ const Value t228601 = ({ const Value t228597 = regex(TX(13626), ""); ({ const Value t228598[] = {id_90420}; invoke(t228597, NM(196), SITE(145136), t228598, uint32_t(1)); }); }); !truthy(t228601) ? t228601 : Value(!truthy(({ const Value t228599 = now3_90400; ({ const Value t228600[] = {id_90420}; invoke(t228599, NM(10), SITE(145137), t228600, uint32_t(1)); }); }))); }))) {
(void)({ const Value t228602 = get(self, NM(3476), SITE(145138)); ({ const Value t228603[] = {id_90420}; invoke(t228602, NM(476), SITE(145139), t228603, uint32_t(1)); }); });
}
}
return undefined;
}
// function 138535
Value w16004(const Call& c) { (void)c;     Value r_90652 = c[0]; 
return (truthy(get(r_90652, NM(1196), SITE(145992))) ? ({ const Value t229514 = r_90652; invoke(t229514, NM(3439), SITE(145991), nullptr, uint32_t(0)); }) : null);
}
// ctxOk 138551
Value w16011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t229535; t229535 = ({ const Value t229536 = get(self, NM(167), SITE(146003)); if (t229536.none()) goto L229534; get(t229536, NM(3433), SITE(146004)); }); L229534: t229535; })) && !equal(get(get(get(self, NM(167), SITE(146005)), NM(3433), SITE(146006)), NM(499), SITE(146007)), TX(4304))));
}
// bedOn 138836
static Sleeper g16029(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_90775 = c[0]; 
Value id_90776 = k_90775; Value c2_90777 = get(self, NM(3433), SITE(146447)); Value b_90778 = ({ Value t229948 = get(self, NM(261), SITE(146449)); Value t229949 = k_90775; ({ const Value t229947 = made(SHAPE(2208), {k_90775, get(self, NM(104), SITE(146448))}); put(t229948, t229949, t229947); t229947; }); }); Value dr_90779 = ({ Value t229951; t229951 = ({ const Value t229953 = ({ Value t229952 = get(self, NM(1387), SITE(146450)); element(t229952, k_90775); }); if (t229953.none()) goto L229950; get(t229953, NM(766), SITE(146451)); }); L229950: t229951; });
if (truthy(dr_90779)) {
(void)(k_90775 = (equal(get(dr_90779, NM(117), SITE(146453)), TX(3526)) ? null : get(dr_90779, NM(117), SITE(146452))));
} else {
if (!truthy(({ Value t229954 = get(self, NM(3385), SITE(146454)); element(t229954, k_90775); }))) {
(void)(k_90775 = element(({ const Value t229955 = self; ({ const Value t229956[] = {k_90775}; invoke(t229955, NM(3496), SITE(146455), t229956, uint32_t(1)); }); }), 0.0));
}
}
Value tune_90780 = (equal(({ Value t229962; t229962 = ({ const Value t229963 = dr_90779; if (t229963.none()) goto L229961; get(t229963, NM(117), SITE(146460)); }); L229961: t229962; }), TX(3526)) ? ({ const Value t229959 = ({ const Value t229957 = global(NM(2), SITE(146456)); ({ const Value t229958[] = {get(self, NM(3517), SITE(146457))}; invoke(t229957, NM(421), SITE(146458), t229958, uint32_t(1)); }); }); ({ const Value t229960[] = {Value(function(w16030, "", 1, {self}, 2))}; invoke(t229959, NM(4), SITE(146459), t229960, uint32_t(1)); }); }) : null); Value m3_90781 = (truthy(tune_90780) ? made(SHAPE(2209), {listed({Value(1.0), Value(80.0)})}) : ({ Value t229964 = get(self, NM(3385), SITE(146461)); element(t229964, k_90775); }));
if (truthy(({ const bool t229966 = !truthy(m3_90781); t229966 ? Value(t229966) : ({ const Value t229965 = tune_90780; !truthy(t229965) ? t229965 : Value(!truthy(lengthOf(tune_90780, SITE(146462)))); }); }))) {
{
(void)({ const Value t229967 = add(get(self, NM(104), SITE(146463)), Value(60.0)); set(b_90778, NM(1537), t229967, SITE(146464)); t229967; });
co_return undefined;
}
}
Value buf2_90782 = (co_await Wait{({ const Value t229968 = self; ({ const Value t229969[] = {(truthy(tune_90780) ? add(TX(13663), element(tune_90780, ({ double t229970 = std::fabs(Jround(num(get(dr_90779, NM(0), SITE(146465))))); Jmod(t229970, num(lengthOf(tune_90780, SITE(146466)))); }))) : k_90775)}; invoke(t229968, NM(3456), SITE(146467), t229969, uint32_t(1)); }); })});
(void)({ id_90776; undefined; });
if (truthy(({ const Value t229971 = get(b_90778, NM(2029), SITE(146468)); truthy(t229971) ? t229971 : Value(!equal(c2_90777, get(self, NM(3433), SITE(146469)))); }))) {
co_return undefined;
}
if (!truthy(buf2_90782)) {
{
(void)({ const Value t229972 = add(get(self, NM(104), SITE(146470)), Value(20.0)); set(b_90778, NM(1537), t229972, SITE(146471)); t229972; });
co_return undefined;
}
}
if (truthy(({ const Value t229975 = dr_90779; truthy(t229975) ? t229975 : ({ const Value t229973 = get(get(self, NM(3521), SITE(146472)), NM(3477), SITE(146473)); ({ const Value t229974[] = {Value(function(w16031, "", 1, {b_90778}, 2))}; invoke(t229973, NM(8), SITE(146474), t229974, uint32_t(1)); }); }); }))) {
co_return ({ const Value t229976 = self; ({ const Value t229977[] = {b_90778, buf2_90782, ({ const Value t229978 = get(m3_90781, NM(917), SITE(146475)); truthy(t229978) ? t229978 : listed({Value(0.02), Value((num(get(buf2_90782, NM(3461), SITE(146476))) - 0.02))}); }), dr_90779}; invoke(t229976, NM(271), SITE(146477), t229977, uint32_t(4)); }); });
}
Value s2_90783 = ({ const Value t229979 = c2_90777; invoke(t229979, NM(3457), SITE(146478), nullptr, uint32_t(0)); }); Value g_90784 = ({ const Value t229980 = c2_90777; invoke(t229980, NM(3452), SITE(146479), nullptr, uint32_t(0)); }); const Value t229981 = listOf(get(m3_90781, NM(917), SITE(146480))); Value i_90785 = element(t229981, 0.0); Value o_90786 = element(t229981, 1.0);
(void)({ const Value t229982 = buf2_90782; set(s2_90783, NM(1643), t229982, SITE(146481)); t229982; });
(void)({ const bool t229983 = true; set(s2_90783, NM(917), Value(t229983), SITE(146482)); t229983; });
(void)({ const Value t229984 = i_90785; set(s2_90783, NM(3466), t229984, SITE(146483)); t229984; });
(void)({ const Value t229985 = o_90786; set(s2_90783, NM(3467), t229985, SITE(146484)); t229985; });
(void)({ const double t229986 = 0.0; set(get(g_90784, NM(603), SITE(146485)), NM(475), Value(t229986), SITE(146486)); t229986; });
Value end_90787 = s2_90783;
if (truthy(get(self, NM(897), SITE(146487)))) {
{
(void)(end_90787 = ({ const Value t229987 = c2_90777; invoke(t229987, NM(3453), SITE(146488), nullptr, uint32_t(0)); }));
(void)({ const Value t229988 = TX(13543); set(end_90787, NM(68), t229988, SITE(146489)); t229988; });
(void)({ const double t229989 = 420.0; set(get(end_90787, NM(3454), SITE(146490)), NM(475), Value(t229989), SITE(146491)); t229989; });
(void)({ const Value t229990 = s2_90783; ({ const Value t229991[] = {end_90787}; invoke(t229990, NM(3444), SITE(146492), t229991, uint32_t(1)); }); });
}
}
(void)({ const Value t229992 = end_90787; ({ const Value t229993[] = {g_90784}; invoke(t229992, NM(3444), SITE(146493), t229993, uint32_t(1)); }); });
(void)({ const Value t229994 = g_90784; ({ const Value t229995[] = {get(self, NM(2048), SITE(146494))}; invoke(t229994, NM(3444), SITE(146495), t229995, uint32_t(1)); }); });
(void)({ const Value t229996 = Value(function(w16032, "", 0, {g_90784, s2_90783}, 2)); set(s2_90783, NM(3464), t229996, SITE(146496)); t229996; });
(void)({ const Value t229997 = s2_90783; ({ const Value t229998[] = {Value(0.0), add(i_90785, Value(({ Value t230000 = ({ const Value t229999 = self; invoke(t229999, NM(1250), SITE(146497), nullptr, uint32_t(0)); }); (num(t230000) * (num(o_90786) - num(i_90785))); })))}; invoke(t229997, NM(912), SITE(146498), t229998, uint32_t(2)); }); });
(void)({ const Value t230001 = s2_90783; set(b_90778, NM(824), t230001, SITE(146499)); t230001; });
(void)({ const Value t230002 = g_90784; set(b_90778, NM(603), t230002, SITE(146500)); t230002; });
co_return undefined;
}
Value w16029(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16029(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 140558
Value w16201(const Call& c) { (void)c;   const Value b_91534 = c.fn->held_()[0]; const Value x_91525 = c.fn->held_()[1]; const Value k_91526 = c.fn->held_()[2];  Value h4_91559 = c[0]; Value n3_91560 = c[1]; 
for (Walk t232276(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t232276.next();) { const Value t232277 = listOf(t232276.now()); Value part_91561 = element(t232277, 0.0); Value al_91562 = element(t232277, 1.0);
{
(void)({ const Value t232279 = glue({TX(13734), Value(({ double t232278 = (num(al_91562) * num(add(n3_91560, Value(1.0)))); (t232278 * (0.85 - (0.3 * num(b_91534)))); })), TX(76)}); set(x_91525, NM(140), t232279, SITE(148447)); t232279; });
(void)({ const double t232280 = Jmax(0.7, (0.013 * num(k_91526))); set(x_91525, NM(144), Value(t232280), SITE(148448)); t232280; });
(void)({ const Value t232281 = x_91525; invoke(t232281, NM(141), SITE(148449), nullptr, uint32_t(0)); });
{ double i_91563 = 0.0;
for (; ({ double t232283 = i_91563; less(Value(t232283), lengthOf(h4_91559, SITE(148450)), 0); }); (void)(i_91563 = (i_91563 + 4.0))) {
{
const Value t232284 = listOf(listed({element(h4_91559, i_91563), element(h4_91559, (i_91563 + 1.0)), element(h4_91559, (i_91563 + 2.0)), element(h4_91559, (i_91563 + 3.0))})); Value a2_91564 = element(t232284, 0.0); Value c2_91565 = element(t232284, 1.0); Value w_91566 = element(t232284, 2.0); Value d_91567 = element(t232284, 3.0); double o_91568 = ((1.0 - num(part_91561)) / 2.0);
(void)({ const Value t232285 = x_91525; ({ const Value t232286[] = {add(a2_91564, Value((num(w_91566) * o_91568))), Value((num(c2_91565) - (num(d_91567) * o_91568)))}; invoke(t232285, NM(148), SITE(148451), t232286, uint32_t(2)); }); });
(void)({ const Value t232287 = x_91525; ({ const Value t232288[] = {add(a2_91564, Value((num(w_91566) * num(add(Value(o_91568), part_91561))))), Value((num(c2_91565) - (num(d_91567) * num(add(Value(o_91568), part_91561)))))}; invoke(t232287, NM(147), SITE(148452), t232288, uint32_t(2)); }); });
}
} }
(void)({ const Value t232289 = x_91525; invoke(t232289, NM(145), SITE(148453), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// no 142923
Value w16449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t235553 = self; invoke(t235553, NM(1872), SITE(151873), nullptr, uint32_t(0)); }))));
}
// letGo 143057
Value w16469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t235728(listed({TX(4456), TX(4528), TX(4369), TX(2572)})); t235728.next();) { Value n3_92748 = t235728.now();
if (truthy(element(get(self, NM(150), SITE(152033)), n3_92748))) {
{
(void)({ const double t235729 = 0.0; put(get(self, NM(150), SITE(152034)), n3_92748, Value(t235729)); t235729; });
(void)({ const Value t235730 = get(self, NM(167), SITE(152035)); ({ const Value t235731[] = {n3_92748, Value(0.0)}; invoke(t235730, NM(522), SITE(152036), t235731, uint32_t(2)); }); });
}
}
}
for (Keys t235732(get(self, NM(1181), SITE(152037))); t235732.next();) { Value a2_92749 = t235732.now();
if (truthy(element(get(self, NM(1181), SITE(152038)), a2_92749))) {
(void)({ Value t235734; t235734 = ({ const Value t235735 = element(get(get(self, NM(167), SITE(152039)), NM(1904), SITE(152040)), a2_92749); if (t235735.none()) goto L235733; const Value t235736 = get(t235735, NM(616), SITE(152041)); if (t235736.none()) goto L235733; call(t235736, t235735, nullptr, uint32_t(0)); }); L235733: t235734; });
}
}
(void)({ const Value t235737 = Value(object()); set(self, NM(1181), t235737, SITE(152042)); t235737; });
return undefined;
}
// coatOf 144118
Value w16548(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92931 = c[0]; 
return ({ const Value t236105 = get(c2_92931, NM(1002), SITE(152314)); !t236105.none() ? t236105 : ({ const Value t236104[] = {Value(7.0), get(c2_92931, NM(92), SITE(152315)), get(c2_92931, NM(1), SITE(152316))}; call(G.coatFor_4412, undefined, t236104, uint32_t(3)); }); });
}
// title 144683
Value w16657(const Call& c) { (void)c;      
return TX(13936);
}
// ok 144695
Value w16700(const Call& c) { (void)c;     Value s2_93124 = c[0]; 
return ({ const bool t236489 = ((!truthy(get(s2_93124, NM(1924), SITE(152613))) && !truthy(get(s2_93124, NM(1925), SITE(152614)))) && less(get(s2_93124, NM(1885), SITE(152615)), Value(0.0), 1)); !t236489 ? Value(t236489) : ({ const Value t236487 = get(s2_93124, NM(1375), SITE(152616)); ({ const Value t236488[] = {Value(function(w16701, "", 1, {s2_93124}, 2))}; invoke(t236487, NM(8), SITE(152617), t236488, uint32_t(1)); }); }); });
}
// spanner 144986
Value w16746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93226 = c[0]; Value id_93227 = c[1]; 
(void)({ const Value t236803[] = {s2_93226}; call(G.free2_4494, undefined, t236803, uint32_t(1)); });
Value c2_93228 = ({ const Value t236804[] = {s2_93226, id_93227}; call(G.own7_4430, undefined, t236804, uint32_t(2)); });
(void)({ const Value t236805[] = {({ const Value t236809 = ({ Value t236807; t236807 = ({ const Value t236808 = c2_93228; if (t236808.none()) goto L236806; get(t236808, NM(1841), SITE(152852)); }); L236806: t236807; }); !truthy(t236809) ? t236809 : Value(less(get(get(c2_93228, NM(1841), SITE(152853)), NM(37), SITE(152854)), Value(0.0), 1)); }), TX(14010)}; call(G.need2_4493, undefined, t236805, uint32_t(2)); });
(void)({ const Value t236810[] = {s2_93226}; call(G.evening_4495, undefined, t236810, uint32_t(1)); });
(void)({ const Value t236813 = ({ const Value t236811[] = {({ Value t236812 = get(s2_93226, NM(1899), SITE(152855)); add(t236812, Value(((100.0 - num(get(s2_93226, NM(1899), SITE(152856)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4329, undefined, t236811, uint32_t(3)); }); set(s2_93226, NM(1899), t236813, SITE(152857)); t236813; });
(void)({ const Value t236814[] = {c2_93228, Value(0.05)}; call(G.learn_4448, undefined, t236814, uint32_t(2)); });
if (equal(get(get(c2_93228, NM(1841), SITE(152858)), NM(149), SITE(152859)), TX(2586))) {
{
Value x_93229 = ({ const Value t236815 = G.W7_4557; ({ const Value t236816[] = {c2_93228}; invoke(t236815, NM(1832), SITE(152860), t236816, uint32_t(1)); }); }); Value i_93230 = get(c2_93228, NM(92), SITE(152861));
if ((({ const Value t236817 = get(c2_93228, NM(1841), SITE(152862)); const Value t236819 = get(t236817, NM(37), SITE(152863)); const double t236820 = (num(t236819) - 1.0); set(t236817, NM(37), Value(t236820), SITE(152864)); t236820; }) <= 0.0)) {
{
Value bad_93231 = ({ const Value t236821[] = {s2_93226, get(get(c2_93228, NM(1841), SITE(152865)), NM(896), SITE(152866))}; call(G.hit_4340, undefined, t236821, uint32_t(2)); }); Value t_93232 = ({ const Value t236822 = G.W7_4557; ({ const Value t236823[] = {s2_93226, c2_93228, get(get(c2_93228, NM(1841), SITE(152867)), NM(376), SITE(152868)), bad_93231, TX(2726)}; invoke(t236822, NM(1828), SITE(152869), t236823, uint32_t(5)); }); });
(void)({ const Value t236824[] = {s2_93226, t_93232}; call(G.note_4400, undefined, t236824, uint32_t(2)); });
(void)({ const Value t236825[] = {s2_93226, TX(2726), i_93230, ({ const Value t236829 = ({ Value t236827; t236827 = ({ const Value t236828 = x_93229; if (t236828.none()) goto L236826; get(t236828, NM(18), SITE(152870)); }); L236826: t236827; }); truthy(t236829) ? t236829 : TX(2708); }), ({ const Value t236833 = ({ Value t236831; t236831 = ({ const Value t236832 = x_93229; if (t236832.none()) goto L236830; get(t236832, NM(511), SITE(152871)); }); L236830: t236831; }); truthy(t236833) ? t236833 : listed({TX(1100)}); }), Value((3.0 * num(({ const Value t236837 = ({ Value t236835; t236835 = ({ const Value t236836 = x_93229; if (t236836.none()) goto L236834; get(t236836, NM(1885), SITE(152872)); }); L236834: t236835; }); truthy(t236837) ? t236837 : Value(3.0); })))), bad_93231}; call(G.show2_4490, undefined, t236825, uint32_t(7)); });
}
} else {
(void)({ const Value t236838[] = {s2_93226, TX(2726), i_93230, ({ const Value t236842 = ({ Value t236840; t236840 = ({ const Value t236841 = x_93229; if (t236841.none()) goto L236839; get(t236841, NM(18), SITE(152873)); }); L236839: t236840; }); truthy(t236842) ? t236842 : TX(2708); }), ({ const Value t236846 = ({ Value t236844; t236844 = ({ const Value t236845 = x_93229; if (t236845.none()) goto L236843; get(t236845, NM(511), SITE(152874)); }); L236843: t236844; }); truthy(t236846) ? t236846 : listed({TX(1100)}); }), Value(3.0)}; call(G.show2_4490, undefined, t236838, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t236847[] = {s2_93226, TX(2726), get(c2_93228, NM(92), SITE(152875)), ({ const Value t236853 = ({ Value t236849; t236849 = ({ const Value t236851 = ({ Value t236850 = G.JOBS_4487; element(t236850, get(get(c2_93228, NM(1841), SITE(152876)), NM(149), SITE(152877))); }); if (t236851.none()) goto L236848; get(t236851, NM(18), SITE(152878)); }); L236848: t236849; }); truthy(t236853) ? t236853 : get(({ Value t236852 = G.FAULTS_4360; element(t236852, get(get(c2_93228, NM(1841), SITE(152879)), NM(149), SITE(152880))); }), NM(18), SITE(152881)); }), ({ const Value t236855 = ({ Value t236854 = G.BENCH2_4489; element(t236854, get(get(c2_93228, NM(1841), SITE(152882)), NM(149), SITE(152883))); }); truthy(t236855) ? t236855 : listed({TX(3003)}); }), Value(3.0)}; call(G.show2_4490, undefined, t236847, uint32_t(6)); });
if ((({ const Value t236856 = get(c2_93228, NM(1841), SITE(152884)); const Value t236858 = get(t236856, NM(37), SITE(152885)); const double t236859 = (num(t236858) - 1.0); set(t236856, NM(37), Value(t236859), SITE(152886)); t236859; }) <= 0.0)) {
{
Value j_93233 = get(c2_93228, NM(1841), SITE(152887));
(void)({ const Value t236860 = null; set(c2_93228, NM(1841), t236860, SITE(152888)); t236860; });
(void)({ const Value t236861[] = {s2_93226, ({ Value t236864 = ({ const Value t236862[] = {s2_93226, TX(14011), listed({TX(14012), TX(14013), TX(14014), TX(26)})}; call(G.say2_4342, undefined, t236862, uint32_t(3)); }); add(t236864, ({ Value t236863 = get(j_93233, NM(149), SITE(152889)); f4739(s2_93226, c2_93228, t236863, get(j_93233, NM(896), SITE(152890)), TX(2726)); })); })}; call(G.note_4400, undefined, t236861, uint32_t(2)); });
}
}
return undefined;
}
// function 146667
Value w16876(const Call& c) { (void)c;   const Value s2_93534 = c.fn->held_()[0]; const Value x_93555 = c.fn->held_()[1];  Value r_93556 = c[0]; 
return f4757(s2_93534, get(x_93555, NM(117), SITE(153912)), r_93556);
}
// road 146730
Value w16897(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93613 = c[0]; Value id_93614 = c[1]; 
Value cars6_93615 = ({ const Value t238320 = get(s2_93613, NM(1375), SITE(154253)); ({ const Value t238321[] = {Value(function(w16898, "", 1, {}, 2))}; invoke(t238320, NM(4), SITE(154254), t238321, uint32_t(1)); }); }); Value c2_93616 = ({ const Value t238329 = ({ const Value t238328 = ({ const Value t238322 = cars6_93615; ({ const Value t238323[] = {Value(function(w16899, "", 1, {id_93614}, 2))}; invoke(t238322, NM(332), SITE(154255), t238323, uint32_t(1)); }); }); truthy(t238328) ? t238328 : element(({ const Value t238326 = ({ const Value t238324 = cars6_93615; ({ const Value t238325[] = {Value(function(w16900, "", 1, {s2_93613}, 2))}; invoke(t238324, NM(4), SITE(154256), t238325, uint32_t(1)); }); }); ({ const Value t238327[] = {Value(function(w16901, "", 2, {}, 2))}; invoke(t238326, NM(21), SITE(154257), t238327, uint32_t(1)); }); }), 0.0); }); truthy(t238329) ? t238329 : element(cars6_93615, 0.0); }); Value g_93617 = Value(array()); Value no_93618 = (truthy(get(s2_93613, NM(1885), SITE(154258))) ? TX(26) : TX(2773)); Value stand7_93619 = (!truthy(c2_93616) ? TX(14368) : (({ Value t238332 = get(c2_93616, NM(904), SITE(154260)); less(t238332, ({ const Value t238331[] = {s2_93613}; call(G.stamp2_4429, undefined, t238331, uint32_t(1)); }), 1); }) ? TX(2712) : (truthy(get(c2_93616, NM(1841), SITE(154259))) ? TX(3074) : (truthy(({ const Value t238330[] = {s2_93613, c2_93616}; call(G.ready6_4427, undefined, t238330, uint32_t(2)); })) ? TX(26) : TX(2793)))));
for (Walk t238333(get(s2_93613, NM(391), SITE(154261))); t238333.next();) { Value j_93628 = t238333.now();
{
Value bulky_93629 = ({ const Value t238339 = ({ const Value t238336 = ({ const bool t238334 = equal(get(j_93628, NM(117), SITE(154262)), TX(2420)); !t238334 ? Value(t238334) : c2_93616; }); !truthy(t238336) ? t238336 : Value(equal(get(({ Value t238335 = G.CARS4_4344; element(t238335, get(c2_93616, NM(92), SITE(154263))); }), NM(9), SITE(154264)), TX(1216))); }); !truthy(t238339) ? t238339 : ({ const Value t238337 = G.LOADS2_4469; ({ const Value t238338[] = {get(j_93628, NM(149), SITE(154265))}; invoke(t238337, NM(249), SITE(154266), t238338, uint32_t(1)); }); }); });
(void)({ const Value t238340 = g_93617; ({ const Value t238341[] = {made(SHAPE(676), {TX(26), listed({made(SHAPE(2353), {({ const Value t238342[] = {j_93628}; call(G.jobName_4474, undefined, t238342, uint32_t(1)); }), (equal(get(j_93628, NM(117), SITE(154268)), TX(2441)) ? Value(0.0) : ({ Value t238344; t238344 = ({ const Value t238345 = c2_93616; if (t238345.none()) goto L238343; get(t238345, NM(1), SITE(154267)); }); L238343: t238344; })), get(j_93628, NM(1), SITE(154269)), get(j_93628, NM(841), SITE(154270)), Value(1.0), Value(false), glue({({ const Value t238346[] = {get(j_93628, NM(1962), SITE(154271))}; call(G.kms_4548, undefined, t238346, uint32_t(1)); }), TX(14369), ({ const Value t238347[] = {get(j_93628, NM(1479), SITE(154272))}; call(G.kms_4548, undefined, t238347, uint32_t(1)); }), TX(14370), (equal(get(j_93628, NM(117), SITE(154275)), TX(2441)) ? glue({TX(14371), ({ const Value t238348[] = {get(get(j_93628, NM(910), SITE(154273)), NM(1927), SITE(154274))}; call(G.money_4333, undefined, t238348, uint32_t(1)); }), TX(14372)}) : TX(14373))}), ({ const Value t238350 = no_93618; truthy(t238350) ? t238350 : (equal(get(j_93628, NM(117), SITE(154276)), TX(2441)) ? TX(26) : ({ const Value t238349 = stand7_93619; truthy(t238349) ? t238349 : (truthy(bulky_93629) ? TX(14374) : TX(26)); })); })})})})}; invoke(t238340, NM(5), SITE(154277), t238341, uint32_t(1)); }); });
}
}
Value doit_93620 = ({ const Value t238353 = ({ const Value t238351 = g_93617; ({ const Value t238352[] = {Value(function(w16902, "", 1, {}, 2))}; invoke(t238351, NM(41), SITE(154278), t238352, uint32_t(1)); }); }); ({ const Value t238354[] = {Value(function(w16903, "", 1, {}, 2))}; invoke(t238353, NM(332), SITE(154279), t238354, uint32_t(1)); }); });
if (truthy(doit_93620)) {
(void)({ const bool t238355 = true; set(doit_93620, NM(1889), Value(t238355), SITE(154280)); t238355; });
}
Value look7_93621 = (truthy(c2_93616) ? ({ const Value t238356 = get(c2_93616, NM(1838), SITE(154281)); ({ const Value t238357[] = {Value(function(w16904, "", 1, {}, 2))}; invoke(t238356, NM(4), SITE(154282), t238357, uint32_t(1)); }); }) : Value(array())); Value how_93622 = ({ const Value t238362 = ({ Arr* t238358 = array(1); spread(t238358, ({ const Value t238359[] = {({ const Value t238360 = look7_93621; ({ const Value t238361[] = {Value(function(w16905, "", 1, {}, 2))}; invoke(t238360, NM(452), SITE(154283), t238361, uint32_t(1)); }); })}; construct(global(NM(433), SITE(154284)), t238359, uint32_t(1)); })); Value{t238358}; }); ({ const Value t238363[] = {Value(function(w16906, "", 1, {}, 2))}; invoke(t238362, NM(41), SITE(154285), t238363, uint32_t(1)); }); });
if (truthy(lengthOf(look7_93621, SITE(154286)))) {
(void)({ const Value t238364 = g_93617; ({ const Value t238365[] = {made(SHAPE(679), {TX(14375), ({ Value t238372 = ({ const Value t238368 = ({ const Value t238366 = look7_93621; ({ const Value t238367[] = {Value(function(w16908, "", 1, {s2_93613, c2_93616}, 2))}; invoke(t238366, NM(41), SITE(154287), t238367, uint32_t(1)); }); }); ({ const Value t238369[] = {TX(190)}; invoke(t238368, NM(42), SITE(154288), t238369, uint32_t(1)); }); }); add(t238372, (truthy(lengthOf(how_93622, SITE(154290))) ? glue({TX(14376), ({ const Value t238370 = how_93622; ({ const Value t238371[] = {TX(2701)}; invoke(t238370, NM(42), SITE(154289), t238371, uint32_t(1)); }); }), TX(2645)}) : TX(26))); }), Value(array())})}; invoke(t238364, NM(5), SITE(154291), t238365, uint32_t(1)); }); });
}
if (truthy(({ const Value t238373 = c2_93616; !truthy(t238373) ? t238373 : Value(less(get(c2_93616, NM(1479), SITE(154292)), Value(800.0), 0)); }))) {
(void)({ const Value t238374 = g_93617; ({ const Value t238375[] = {made(SHAPE(679), {TX(14377), glue({({ const Value t238376[] = {Value((800.0 - num(get(c2_93616, NM(1479), SITE(154293)))))}; call(G.kms_4548, undefined, t238376, uint32_t(1)); }), TX(14378)}), Value(array())})}; invoke(t238374, NM(5), SITE(154294), t238375, uint32_t(1)); }); });
}
(void)({ const Value t238377 = g_93617; ({ const Value t238378[] = {made(SHAPE(676), {TX(26), ({ Arr* t238379 = array(2); t238379->push(made(SHAPE(2354), {(truthy(doit_93620) ? TX(14379) : TX(14380)), ({ Value t238381; t238381 = ({ const Value t238382 = c2_93616; if (t238382.none()) goto L238380; get(t238382, NM(1), SITE(154295)); }); L238380: t238381; }), Value(!truthy(doit_93620)), Value(1.0), (truthy(({ const Value t238386 = c2_93616; !truthy(t238386) ? t238386 : Value(!truthy(stand7_93619)); })) ? glue({TX(14381), Value(G.STAND3_4465), TX(14382), ({ const Value t238383[] = {Value(250.0)}; call(G.kms_4548, undefined, t238383, uint32_t(1)); }), TX(14383), ({ const Value t238384[] = {({ const Value t238385[] = {s2_93613, c2_93616, Value(250.0), G.here_4478}; call(G.fuelBill_4468, undefined, t238385, uint32_t(4)); })}; call(G.money_4333, undefined, t238384, uint32_t(1)); }), TX(14384)}) : TX(26)), ({ const Value t238387 = no_93618; truthy(t238387) ? t238387 : stand7_93619; })})); spread(t238379, ({ const Value t238390 = ({ const Value t238388 = cars6_93615; ({ const Value t238389[] = {Value(function(w16909, "", 1, {c2_93616}, 2))}; invoke(t238388, NM(4), SITE(154296), t238389, uint32_t(1)); }); }); ({ const Value t238391[] = {Value(function(w16910, "", 1, {}, 2))}; invoke(t238390, NM(41), SITE(154297), t238391, uint32_t(1)); }); })); Value{t238379}; })})}; invoke(t238377, NM(5), SITE(154298), t238378, uint32_t(1)); }); });
return made(SHAPE(2355), {TX(2631), ({ Value t238393; t238393 = ({ const Value t238394 = c2_93616; if (t238394.none()) goto L238392; get(t238394, NM(92), SITE(154299)); }); L238392: t238393; }), (truthy(c2_93616) ? ({ const Value t238395[] = {c2_93616}; call(G.coatOf_4413, undefined, t238395, uint32_t(1)); }) : Value(0.0)), (truthy(c2_93616) ? made(SHAPE(58), {({ const Value t238396 = get(c2_93616, NM(1900), SITE(154300)); truthy(t238396) ? t238396 : Value(0.0); })}) : null), TX(2748), (truthy(c2_93616) ? ({ const Value t238397[] = {get(c2_93616, NM(92), SITE(154301))}; call(G.ours2_4353, undefined, t238397, uint32_t(1)); }) : TX(26)), (truthy(c2_93616) ? glue({TX(14385), Value(G.STAND3_4465), TX(2645)}) : TX(14386)), ({ Arr* t238398 = array(2); t238398->push(listed({TX(14387), glue({TX(13877), ({ const Value t238400 = ({ const Value t238399[] = {s2_93613, G.here_4478}; call(G.fuelPrice_4462, undefined, t238399, uint32_t(2)); }); ({ const Value t238401[] = {Value(2.0)}; invoke(t238400, NM(157), SITE(154302), t238401, uint32_t(1)); }); }), TX(14388)})})); spread(t238398, (truthy(c2_93616) ? listed({listed({TX(14389), ({ const Value t238402[] = {({ const Value t238403 = get(c2_93616, NM(1859), SITE(154303)); truthy(t238403) ? t238403 : Value(0.0); })}; call(G.kms_4548, undefined, t238402, uint32_t(1)); })}), listed({TX(14292), add(Value(Jround(num(get(get(c2_93616, NM(1664), SITE(154304)), NM(37), SITE(154305))))), TX(4454))}), listed({TX(14390), (truthy(get(c2_93616, NM(1037), SITE(154307))) ? glue({get(c2_93616, NM(1037), SITE(154306)), TX(14391)}) : TX(14392))})}) : Value(array()))); Value{t238398}; }), g_93617, (truthy(c2_93616) ? ({ const Value t238404 = G.ROADDO_4456; ({ const Value t238405[] = {Value(function(w16911, "", 1, {look7_93621}, 2))}; invoke(t238404, NM(41), SITE(154308), t238405, uint32_t(1)); }); }) : Value(array())), listed({TX(2738)})});
}
// function 146801
Value w16963(const Call& c) { (void)c;   const Value c2_93723 = c.fn->held_()[0]; const Value now3_93724 = c.fn->held_()[1]; const Value s2_93721 = c.fn->held_()[2];  Value p_93728 = c[0]; Value n3_93729 = c[1]; 
return f16962(n3_93729, get(p_93728, NM(97), SITE(154753)), c2_93723, now3_93724, s2_93721);
}
// function 147451
Value w17071(const Call& c) { (void)c;   Box* s2_93965 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_93965->v = Value(Jmod((num(s2_93965->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// baked 152000
Value w17732(const Call& c) { (void)c;     Value p_95515 = c[0]; Value x_95516 = c[1]; Value y_95517 = c[2]; Value t_95518 = c[3]; 
return ({ const Value t243737 = p_95515; ({ const Value t243738[] = {x_95516, y_95517, Value(function(w17733, "", 1, {t_95518}, 2))}; invoke(t243737, NM(410), SITE(158778), t243738, uint32_t(3)); }); });
}
// paint 152864
Value w17770(const Call& c) { (void)c;     Value c2_95628 = c[0]; 
return f5397(c2_95628);
}
// at 153416
Value w17846(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_95827 = c.fn->held_()[0]; const Value w_95828 = c.fn->held_()[1];  Value t_95829 = c[0]; 
Value x02_95830 = add(get(P14_95827, NM(426), SITE(159264)), Value(0.95)); Value hit2_95831 = add(get(P14_95827, NM(426), SITE(159265)), Value(0.3)); Value u_95832 = (less(t_95829, Value(3.0), 0) ? ({ const Value t244349[] = {add(x02_95830, Value(0.4)), hit2_95831, ({ const Value t244350[] = {Value((num(t_95829) / 3.0))}; call(G.clamp41_4854, undefined, t244350, uint32_t(1)); })}; call(G.mix28_4855, undefined, t244349, uint32_t(3)); }) : (less(t_95829, Value(3.5), 0) ? add(hit2_95831, Value(((num(t_95829) - 3.0) * 0.16))) : (less(t_95829, Value(4.4), 0) ? ({ const Value t244351[] = {add(hit2_95831, Value(0.08)), hit2_95831, Value(((num(t_95829) - 3.5) / 0.9))}; call(G.mix28_4855, undefined, t244351, uint32_t(3)); }) : (less(t_95829, Value(5.0), 0) ? add(hit2_95831, Value(((num(t_95829) - 4.4) * 0.2))) : ({ const Value t244352[] = {add(hit2_95831, Value(0.12)), add(x02_95830, Value(0.6)), ({ const Value t244353[] = {Value(((num(t_95829) - 5.0) / 4.0))}; call(G.clamp41_4854, undefined, t244353, uint32_t(1)); })}; call(G.mix28_4855, undefined, t244352, uint32_t(3)); })))));
return made(SHAPE(2416), {({ const Value t244354 = w_95828; ({ const Value t244355[] = {t_95829}; invoke(t244354, NM(6), SITE(159266), t244355, uint32_t(1)); }); }), made(SHAPE(2476), {Value(1.0)}), listed({Value(function(w17847, "", 1, {u_95832, t_95829}, 2))})});
}
// function 153450
Value w17858(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95862 = c[0]; 
const Value t244448 = c2_95862; needObject(t244448); Value P14_95863 = get(t244448, NM(614), SITE(159334)); Value x_95864 = add(get(get(get(P14_95863, NM(6), SITE(159335)), NM(3761), SITE(159336)), NM(0), SITE(159337)), Value(0.2)); Value w_95865 = ({ const Value t244449[] = {TX(2732), get(P14_95863, NM(426), SITE(159338)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244449, uint32_t(3)); });
(void)({ const Value t244462 = ({ const Value t244460 = ({ const Value t244458 = ({ const Value t244456 = ({ const Value t244454 = ({ const Value t244452 = ({ const Value t244450 = w_95865; ({ const Value t244451[] = {x_95864, Value(1.0)}; invoke(t244450, NM(898), SITE(159339), t244451, uint32_t(2)); }); }); ({ const Value t244453[] = {Value((-1.0))}; invoke(t244452, NM(625), SITE(159340), t244453, uint32_t(1)); }); }); ({ const Value t244455[] = {TX(752), Value(1.2), made(SHAPE(828), {Value(1.0)})}; invoke(t244454, NM(902), SITE(159341), t244455, uint32_t(3)); }); }); ({ const Value t244457[] = {TX(780), Value(1.8), made(SHAPE(840), {made(SHAPE(1282), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t244456, NM(902), SITE(159342), t244457, uint32_t(3)); }); }); ({ const Value t244459[] = {TX(752), Value(1.6)}; invoke(t244458, NM(902), SITE(159343), t244459, uint32_t(2)); }); }); ({ const Value t244461[] = {get(P14_95863, NM(426), SITE(159344)), Value(1.0)}; invoke(t244460, NM(898), SITE(159345), t244461, uint32_t(2)); }); }); invoke(t244462, NM(65), SITE(159346), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95865, NM(104), SITE(159347)), listed({listed({Value(3.2), TX(2732), TX(15155)})}), Value(array()), Value(function(w17859, "at", 1, {w_95865}, 2))});
}
// function 153455
Value w17860(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95867 = c[0]; 
const Value t244466 = c2_95867; needObject(t244466); Value P14_95868 = get(t244466, NM(614), SITE(159349)); Value g_95869 = ({ const Value t244467[] = {get(c2_95867, NM(890), SITE(159350)), Value((num(get(P14_95868, NM(37), SITE(159351))) - 0.5))}; construct(G.Way2_4614, t244467, uint32_t(2)); }); Value h4_95870 = ({ const Value t244468[] = {TX(2732), get(P14_95868, NM(426), SITE(159352))}; construct(G.Way2_4614, t244468, uint32_t(2)); }); Value a2_95871 = get(P14_95868, NM(3760), SITE(159353));
(void)({ const Value t244471 = ({ const Value t244469 = g_95869; ({ const Value t244470[] = {a2_95871, Value(1.35)}; invoke(t244469, NM(898), SITE(159354), t244470, uint32_t(2)); }); }); ({ const Value t244472[] = {Value(1.0)}; invoke(t244471, NM(625), SITE(159355), t244472, uint32_t(1)); }); });
Value t0_95872 = get(g_95869, NM(104), SITE(159356));
(void)({ const Value t244481 = ({ const Value t244479 = ({ const Value t244477 = ({ const Value t244475 = ({ const Value t244473 = g_95869; ({ const Value t244474[] = {TX(48), Value(3.0)}; invoke(t244473, NM(902), SITE(159357), t244474, uint32_t(2)); }); }); ({ const Value t244476[] = {TX(916), Value(0.8)}; invoke(t244475, NM(902), SITE(159358), t244476, uint32_t(2)); }); }); ({ const Value t244478[] = {TX(737), Value(3.0)}; invoke(t244477, NM(902), SITE(159359), t244478, uint32_t(2)); }); }); ({ const Value t244480[] = {Value((num(get(P14_95868, NM(37), SITE(159360))) - 0.5)), Value(1.35)}; invoke(t244479, NM(898), SITE(159361), t244480, uint32_t(2)); }); }); ({ const Value t244482[] = {Value(1.0)}; invoke(t244481, NM(65), SITE(159362), t244482, uint32_t(1)); }); });
(void)({ const Value t244491 = ({ const Value t244489 = ({ const Value t244487 = ({ const Value t244485 = ({ const Value t244483 = h4_95870; ({ const Value t244484[] = {Value((num(t0_95872) - 0.3))}; invoke(t244483, NM(915), SITE(159363), t244484, uint32_t(1)); }); }); ({ const Value t244486[] = {Value((-1.0))}; invoke(t244485, NM(625), SITE(159364), t244486, uint32_t(1)); }); }); ({ const Value t244488[] = {TX(931), Value(3.0)}; invoke(t244487, NM(902), SITE(159365), t244488, uint32_t(2)); }); }); ({ const Value t244490[] = {TX(910), Value(4.2), made(SHAPE(101), {TX(4060), TX(409)})}; invoke(t244489, NM(902), SITE(159366), t244490, uint32_t(3)); }); }); invoke(t244491, NM(65), SITE(159367), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {({ const Value t244492[] = {g_95869, h4_95870}; call(G.long_4861, undefined, t244492, uint32_t(2)); }), listed({listed({add(t0_95872, Value(0.2)), TX(3092), TX(15131)}), listed({add(t0_95872, Value(3.2)), TX(2732), TX(15156)})}), Value(array()), Value(function(w17861, "at", 1, {h4_95870, g_95869}, 2))});
}
// function 153503
Value w17872(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95909 = c[0]; 
const Value t244570 = c2_95909; needObject(t244570); Value P14_95910 = get(t244570, NM(614), SITE(159437)); Value x_95911 = add(get(get(get(P14_95910, NM(6), SITE(159438)), NM(2943), SITE(159439)), NM(0), SITE(159440)), Value(0.62)); Value w_95912 = ({ const Value t244571[] = {TX(2732), get(P14_95910, NM(426), SITE(159441)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244571, uint32_t(3)); });
(void)({ const Value t244574 = ({ const Value t244572 = w_95912; ({ const Value t244573[] = {x_95911, Value(1.1)}; invoke(t244572, NM(898), SITE(159442), t244573, uint32_t(2)); }); }); ({ const Value t244575[] = {Value((-1.0))}; invoke(t244574, NM(625), SITE(159443), t244575, uint32_t(1)); }); });
Value t0_95913 = get(w_95912, NM(104), SITE(159444));
(void)({ const Value t244580 = ({ const Value t244578 = ({ const Value t244576 = w_95912; ({ const Value t244577[] = {TX(647), Value(3.2), made(SHAPE(840), {made(SHAPE(2421), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t244576, NM(902), SITE(159445), t244577, uint32_t(3)); }); }); ({ const Value t244579[] = {get(P14_95910, NM(426), SITE(159446)), Value(1.1)}; invoke(t244578, NM(898), SITE(159447), t244579, uint32_t(2)); }); }); invoke(t244580, NM(65), SITE(159448), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95912, NM(104), SITE(159449)), listed({listed({add(t0_95913, Value(1.4)), TX(2732), TX(15159)})}), listed({listed({t0_95913, TX(1194), Value(0.0), Value(0.75), add(t0_95913, Value(3.2))})}), Value(function(w17873, "at", 1, {w_95912, t0_95913, x_95911}, 2))});
}
// function 153566
Value w17903(const Call& c) { (void)c;      
return Value(1.0);
}
// hush 153850
Value w17933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96050 = c[0]; 
Value q2_96051 = ({ const Value t244952 = get(self, NM(81), SITE(159771)); ({ const Value t244953[] = {who4_96050}; invoke(t244952, NM(159), SITE(159772), t244953, uint32_t(1)); }); });
if (!truthy(q2_96051)) {
return undefined;
}
(void)({ const Value t244954 = get(self, NM(81), SITE(159773)); ({ const Value t244955[] = {who4_96050}; invoke(t244954, NM(476), SITE(159774), t244955, uint32_t(1)); }); });
{ try {
Value t_96052 = get(get(self, NM(3433), SITE(159775)), NM(3434), SITE(159776));
(void)({ const Value t244957 = get(get(q2_96051, NM(150), SITE(159777)), NM(603), SITE(159778)); ({ const Value t244958[] = {Value(0.0), t_96052, Value(0.02)}; invoke(t244957, NM(3436), SITE(159779), t244958, uint32_t(3)); }); });
(void)({ const Value t244959 = get(q2_96051, NM(64), SITE(159780)); ({ const Value t244960[] = {add(t_96052, Value(0.12))}; invoke(t244959, NM(924), SITE(159781), t244960, uint32_t(1)); }); });
}
 catch (Thrown& t244956) { (void)t244956; 
} }
return undefined;
}
// function 154041
Value w17955(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96093 = c[0]; 
return ({ const bool t245097 = !truthy(({ const Value t245093 = get(self, NM(2005), SITE(159899)); ({ const Value t245094[] = {k_96093}; invoke(t245093, NM(10), SITE(159900), t245094, uint32_t(1)); }); })); !t245097 ? Value(t245097) : ({ const Value t245095 = get(self, NM(2005), SITE(159901)); ({ const Value t245096[] = {k_96093}; invoke(t245095, NM(437), SITE(159902), t245096, uint32_t(1)); }); }); });
}
// constructor 154315
Value w17987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_96201 = c[0]; Value t245444 = c[1]; if (t245444.undef()) t245444 = Value(object()); Value host4_96202 = t245444; 
(void)({ const Value t245446 = (truthy(el2_96201) ? ({ const Value t245445[] = {el2_96201}; construct(G.Surface_130, t245445, uint32_t(1)); }) : null); set(self, NM(64), t245446, SITE(160230)); t245446; });
(void)({ const Value t245447 = host4_96202; set(self, NM(2086), t245447, SITE(160231)); t245447; });
(void)({ const Value t245453 = ({ const Value t245452 = ({ Value t245449; t245449 = ({ const Value t245450 = host4_96202; const Value t245451 = get(t245450, NM(544), SITE(160232)); if (t245451.none()) goto L245448; call(t245451, t245450, nullptr, uint32_t(0)); }); L245448: t245449; }); truthy(t245452) ? t245452 : Value(object()); }); set(self, NM(2376), t245453, SITE(160233)); t245453; });
(void)({ const double t245454 = 0.0; set(self, NM(104), Value(t245454), SITE(160234)); t245454; });
(void)({ const Value t245455 = made(SHAPE(2492), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1326), t245455, SITE(160235)); t245455; });
(void)({ const Value t245456 = null; set(self, NM(484), t245456, SITE(160236)); t245456; });
(void)({ const Value t245457 = construct(G.ShopCar_4592, nullptr, uint32_t(0)); set(self, NM(910), t245457, SITE(160237)); t245457; });
(void)({ const Value t245458 = construct(G.Hall_4599, nullptr, uint32_t(0)); set(self, NM(1563), t245458, SITE(160238)); t245458; });
(void)({ const Value t245459 = Value(object()); set(self, NM(1307), t245459, SITE(160239)); t245459; });
(void)({ const Value t245460 = null; set(self, NM(1939), t245460, SITE(160240)); t245460; });
(void)({ const Value t245461 = null; set(self, NM(398), t245461, SITE(160241)); t245461; });
(void)({ const double t245462 = 2.0; set(self, NM(2262), Value(t245462), SITE(160242)); t245462; });
(void)({ const Value t245463 = Value(object()); set(self, NM(3777), t245463, SITE(160243)); t245463; });
(void)({ const double t245464 = 0.0; set(self, NM(3397), Value(t245464), SITE(160244)); t245464; });
return self;
}
// label 155069
Value w18131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_96607 = !!truthy(get(get(self, NM(337), SITE(161752)), NM(311), SITE(161753)));
(void)({ const Value t246968 = get(get(self, NM(212), SITE(161754)), NM(43), SITE(161755)); ({ const Value t246969[] = {TX(15226), Value(run9_96607)}; invoke(t246968, NM(44), SITE(161756), t246969, uint32_t(2)); }); });
(void)({ const Value t246970 = get(self, NM(3799), SITE(161757)); ({ const Value t246971[] = {TX(4460), (run9_96607 ? TX(15227) : glue({({ const Value t246973 = ({ Value t246972 = G.ROOM12_4902; element(t246972, get(get(self, NM(337), SITE(161758)), NM(398), SITE(161759))); }); truthy(t246973) ? t246973 : TX(15228); }), TX(15229)}))}; invoke(t246970, NM(2249), SITE(161760), t246971, uint32_t(2)); }); });
return undefined;
}
// function 155136
Value w18138(const Call& c) { (void)c;   const Value f3_96622 = c.fn->held_()[0];  Value x_96623 = c[0]; 
return Value(equal(get(x_96623, NM(166), SITE(161826)), f3_96622));
}
// function 155341
Value w18180(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96737 = c[0]; 
(void)({ const Value t247203 = p2_96737; ({ const Value t247204[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1613), Value(0.012)}; invoke(t247203, NM(94), SITE(161972), t247204, uint32_t(6)); }); });
(void)({ const Value t247205 = p2_96737; ({ const Value t247206[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3596), Value(0.02)}; invoke(t247205, NM(168), SITE(161973), t247206, uint32_t(3)); }); });
(void)({ const Value t247207 = p2_96737; ({ const Value t247208[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1613), Value(0.016)}; invoke(t247207, NM(168), SITE(161974), t247208, uint32_t(3)); }); });
(void)({ const Value t247209 = p2_96737; ({ const Value t247210[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(3885), G.INK15_4916, Value(0.01)}; invoke(t247209, NM(108), SITE(161975), t247210, uint32_t(7)); }); });
return undefined;
}
// page2 155529
Value w18199(const Call& c) { (void)c;     Value p_96778 = c[0]; Value x_96779 = c[1]; Value y_96780 = c[2]; Value d_96781 = c[3]; Value u_96782 = c[4]; 
(void)({ const Value t247263 = p_96778; ({ const Value t247264[] = {Value((num(x_96779) - 3.0)), Value((num(y_96780) - 1.3)), Value(6.0), Value(4.0), TX(15270), Value(0.0)}; invoke(t247263, NM(108), SITE(162016), t247264, uint32_t(6)); }); });
(void)({ const Value t247265 = p_96778; ({ const Value t247266[] = {x_96779, y_96780, Value(function(w18200, "", 1, {d_96781, u_96782}, 2)), Value((-0.03))}; invoke(t247265, NM(410), SITE(162017), t247266, uint32_t(4)); }); });
return undefined;
}
// bale 156120
Value f18285(double a2_97068, double y_97069, Value p_97046, Value R3_97048) { 
(void)({ const Value t248045 = p_97046; ({ const Value t248046[] = {Value(a2_97068), Value(y_97069), Value(0.92), Value(0.46), ({ const Value t248047 = p_97046; ({ const Value t248048[] = {Value(0.0), Value((y_97069 + 0.46)), Value(0.0), Value(y_97069), listed({Value(0.0), TX(15381)}), listed({Value(1.0), TX(15382)})}; invoke(t248047, NM(201), SITE(162486), t248048, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t248045, NM(108), SITE(162487), t248046, uint32_t(7)); }); });
{ double i_97070 = 0.0;
for (; (i_97070 < 26.0); (i_97070 = (i_97070 + 1.0))) {
{
double u_97071 = ((a2_97068 + 0.05) + (num(call(R3_97048, undefined, nullptr, uint32_t(0))) * 0.74)); double v_97072 = ((y_97069 + 0.05) + (num(call(R3_97048, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t248050 = p_97046; ({ const Value t248051[] = {listed({listed({Value(u_97071), Value(v_97072)}), listed({Value((u_97071 + 0.1)), Value((v_97072 + (0.03 * (num(call(R3_97048, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(15383), Value(0.008)}; invoke(t248050, NM(168), SITE(162488), t248051, uint32_t(3)); }); });
}
} }
for (Walk t248052(listed({Value(0.26), Value(0.66)})); t248052.next();) { Value q2_97073 = t248052.now();
(void)({ const Value t248053 = p_97046; ({ const Value t248054[] = {listed({listed({add(Value(a2_97068), q2_97073), Value(y_97069)}), listed({add(Value(a2_97068), q2_97073), Value((y_97069 + 0.46))})}), TX(3813), Value(0.012)}; invoke(t248053, NM(168), SITE(162489), t248054, uint32_t(3)); }); });
}
return undefined;
}
// function 156233
Value w18299(const Call& c) { (void)c;   const double g_97158 = num(c.fn->held_()[0]);  Value v_97159 = c[0]; 
return Value((num(v_97159) * g_97158));
}
// mug 157320
Value w18421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249848 = self; needObject(t249848); Value x_97722 = get(t249848, NM(0), SITE(163977)); Value L2_97723 = get(t249848, NM(154), SITE(163978)); Value low9_97724 = get(t249848, NM(429), SITE(163979)); Value w_97725 = get(t249848, NM(30), SITE(163980)); Value T4_97726 = get(t249848, NM(809), SITE(163981)); double X_97727 = (truthy(low9_97724) ? (num(w_97725) * 0.955) : (num(w_97725) * 0.125)); Value Y_97728 = ({ Value t249849 = get(L2_97723, NM(809), SITE(163982)); add(t249849, Value((truthy(low9_97724) ? 26.0 : 34.0))); }); double k_97729 = (num(get(L2_97723, NM(117), SITE(163983))) * 0.92); Value p_97730 = ({ const Value t249850[] = {x_97722, Value(k_97729)}; construct(G.Pen5_5021, t249850, uint32_t(2)); }); double H6_97731 = (truthy(low9_97724) ? 1.0 : (-1.0));
(void)({ Value t249851 = add(Y_97728, Value(2.0)); f1710(x_97722, Value((X_97727 + 5.0)), t249851, Value((0.075 * k_97729)), Value((0.03 * k_97729)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t249852 = p_97730; ({ const Value t249853[] = {Value(X_97727), Y_97728, Value(function(w18422, "", 1, {low9_97724, Value(H6_97731)}, 2))}; invoke(t249852, NM(6), SITE(163984), t249853, uint32_t(3)); }); });
{ double n3_97734 = 0.0;
for (; (n3_97734 < 5.0); (n3_97734 = (n3_97734 + 1.0))) {
{
Value u_97735 = f47(T4_97726, 0.16, n3_97734, Value(5.0), undefined);
(void)({ double t249858 = ({ double t249856 = (X_97727 + (4.0 * std::sin(({ double t249855 = (num(u_97735) * 5.0); (t249855 + n3_97734); })))); (t249856 + (3.0 * num(u_97735))); }); double t249859 = ({ double t249857 = (num(Y_97728) - (0.1 * k_97729)); (t249857 - (num(u_97735) * 34.0)); }); double t249860 = (3.0 + (8.0 * num(u_97735))); Value t249861 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t249862 = (0.15 * std::sin((num(u_97735) * M_PI))); f55(x_97722, Value(t249858), Value(t249859), t249860, t249861, Value(t249862), Value(n3_97734)); });
}
} }
return undefined;
}
// function 159210
Value w18711(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98753 = c[0]; 
return ({ const Value t252365[] = {p3_98753, Value(3.0)}; call(G.lying_1344, undefined, t252365, uint32_t(2)); });
}
// function 159300
Value w18729(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98776 = c.fn->held_()[0];  Value p2_98784 = c[0]; 
(void)({ const Value t252493 = p2_98784; ({ const Value t252494[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t252493, NM(289), SITE(165402), t252494, uint32_t(3)); }); });
(void)({ const Value t252495 = p2_98784; ({ const Value t252496[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1618), G.INK21_5095, Value(0.03)}; invoke(t252495, NM(108), SITE(165403), t252496, uint32_t(7)); }); });
(void)({ const Value t252497 = p2_98784; ({ const Value t252498[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1617)}; invoke(t252497, NM(108), SITE(165404), t252498, uint32_t(5)); }); });
(void)({ const Value t252499 = p2_98784; ({ const Value t252500[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1617), Value(0.03)}; invoke(t252499, NM(158), SITE(165405), t252500, uint32_t(7)); }); });
(void)({ const Value t252501 = p2_98784; ({ const Value t252502[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_98776, Value(2.3), 1) ? TX(15793) : TX(3813)), Value(0.0)}; invoke(t252501, NM(94), SITE(165406), t252502, uint32_t(5)); }); });
(void)({ const Value t252503 = p2_98784; ({ const Value t252504[] = {TX(15892), Value(0.0), TX(4839), Value(0.03)}; invoke(t252503, NM(766), SITE(165407), t252504, uint32_t(4)); }); });
return undefined;
}
// function 159451
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98854 = c[0]; 
(void)({ const Value t252703 = p2_98854; ({ const Value t252704[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(6537), G.INK21_5095, Value(0.01)}; invoke(t252703, NM(108), SITE(165470), t252704, uint32_t(7)); }); });
{ Box* i_98855 = box(Value(0.0));
for (bool t252705 = false;; t252705 = true) { if (t252705) { i_98855 = box(i_98855->v); (i_98855->v = Value((num(i_98855->v) + 1.0)));
 } if (!less(i_98855->v, Value(7.0), 0)) break;
(void)({ const Value t252706 = p2_98854; ({ const Value t252707[] = {Value((0.14 + (num(i_98855->v) * 0.16))), Value(0.16), Value(function(w18754, "", 1, {Value(reinterpret_cast<uint64_t>(i_98855), 0)}, 2)), Value(0.0)}; invoke(t252706, NM(410), SITE(165471), t252707, uint32_t(4)); }); });
} }
return undefined;
}
// coatIn 159709
Value w18802(const Call& c) { (void)c;     Value v_98983 = c[0]; 
return (truthy(({ const Value t253041 = regex(TX(13000), ""); ({ const Value t253042[] = {v_98983}; invoke(t253041, NM(196), SITE(165700), t253042, uint32_t(1)); }); })) ? Value(num(v_98983)) : v_98983);
}
// function 160041
Value w18852(const Call& c) { (void)c;   const Value c2_99054 = c.fn->held_()[0];  Value x_99059 = c[0]; 
return Value(({ Value t253481 = get(x_99059, NM(1), SITE(166141)); equal(t253481, get(c2_99054, NM(1841), SITE(166142))); }));
}
// function 160215
Value w18908(const Call& c) { (void)c;     Value c2_99181 = c[0]; 
return ({ const Value t253944 = get(c2_99181, NM(1889), SITE(166663)); !truthy(t253944) ? t253944 : Value(!truthy(get(c2_99181, NM(833), SITE(166664)))); });
}
// diary 160322
Value w18963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99308 = c[0]; 
Box* y_99309 = box(Value(0.0));
(void)({ const Value t254244 = Value(array()); set(self, NM(3831), t254244, SITE(166983)); t254244; });
return made(SHAPE(2626), {TX(3399), listed({TX(2738)}), ({ const Value t254249 = ({ const Value t254247 = ({ const Value t254246 = ({ Arr* t254245 = array(1); spread(t254245, get(v_99308, NM(213), SITE(166984))); Value{t254245}; }); invoke(t254246, NM(187), SITE(166985), nullptr, uint32_t(0)); }); ({ const Value t254248[] = {Value(function(w18964, "", 1, {Value(reinterpret_cast<uint64_t>(y_99309), 0), self}, 2))}; invoke(t254247, NM(41), SITE(166986), t254248, uint32_t(1)); }); }); ({ const Value t254250[] = {TX(26)}; invoke(t254249, NM(42), SITE(166987), t254250, uint32_t(1)); }); })});
}
// table 160327
Value w18966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99312 = c[0]; 
return made(SHAPE(2626), {TX(14563), listed({TX(2738)}), glue({TX(16087), ({ const Value t254261[] = {get(v_99312, NM(60), SITE(167001))}; call(G.h3_5140, undefined, t254261, uint32_t(1)); }), TX(4474), ({ const Value t254264 = ({ const Value t254262 = get(v_99312, NM(1525), SITE(167002)); ({ const Value t254263[] = {Value(function(w18967, "", 1, {}, 2))}; invoke(t254262, NM(41), SITE(167003), t254263, uint32_t(1)); }); }); ({ const Value t254265[] = {TX(26)}; invoke(t254264, NM(42), SITE(167004), t254265, uint32_t(1)); }); }), ({ const Value t254268 = ({ const Value t254266 = get(v_99312, NM(1883), SITE(167005)); ({ const Value t254267[] = {Value(function(w18969, "", 1, {self}, 2))}; invoke(t254266, NM(41), SITE(167006), t254267, uint32_t(1)); }); }); ({ const Value t254269[] = {TX(26)}; invoke(t254268, NM(42), SITE(167007), t254269, uint32_t(1)); }); })})});
}
// showEar 161424
Value w19106(const Call& c) { Globals& G = *now_; (void)c;     Value t255094 = c[0]; if (t255094.undef()) t255094 = ({ Value t255096 = ({ const Value t255095[] = {Value(1.0)}; call(G.ears3_5279, undefined, t255095, uint32_t(1)); }); element(t255096, get(G.S36_5175, NM(703), SITE(167769))); }); Value s2_99456 = t255094; Value t255097 = c[1]; if (t255097.undef()) t255097 = TX(16316); Value what_99457 = t255097; 
Value e_99458 = ({ const Value t255098[] = {TX(16317)}; call(G.__5148, undefined, t255098, uint32_t(1)); });
(void)({ const Value t255099[] = {Value(function(w19107, "", 0, {e_99458}, 2))}; call(global(NM(2307), SITE(167770)), undefined, t255099, uint32_t(1)); });
for (Walk t255100(listed({Value(90.0), Value(260.0), Value(520.0)})); t255100.next();) { Value ms_99459 = t255100.now();
(void)({ const Value t255101[] = {Value(function(w19108, "", 0, {e_99458, s2_99456}, 2)), ms_99459}; call(global(NM(1011), SITE(167771)), undefined, t255101, uint32_t(2)); });
}
(void)({ const Value t255102 = s2_99456; set(e_99458, NM(2205), t255102, SITE(167772)); t255102; });
(void)({ const Value t255103 = e_99458; ({ const Value t255104[] = {TX(4460), glue({what_99457, TX(2609), s2_99456})}; invoke(t255103, NM(2249), SITE(167773), t255104, uint32_t(2)); }); });
(void)({ const Value t255105 = get(e_99458, NM(43), SITE(167774)); ({ const Value t255106[] = {TX(2958)}; invoke(t255105, NM(437), SITE(167775), t255106, uint32_t(1)); }); });
(void)({ const Value t255107[] = {G.earT_5280}; call(global(NM(1195), SITE(167776)), undefined, t255107, uint32_t(1)); });
(void)(G.earT_5280 = ({ const Value t255108[] = {Value(function(w19109, "", 0, {e_99458}, 2)), Value(1300.0)}; call(global(NM(1011), SITE(167777)), undefined, t255108, uint32_t(2)); }));
return undefined;
}
// function 161632
Value w19129(const Call& c) { Globals& G = *now_; (void)c;     Value side7_99478 = c[0]; 
return ({ const Value t255194 = G.tour_5348; ({ const Value t255195[] = {side7_99478}; invoke(t255194, NM(2281), SITE(167882), t255195, uint32_t(1)); }); });
}
// function 161725
Value w19188(const Call& c) { Globals& G = *now_; (void)c;     const Value t255570 = listOf(c[0]); Value k_99573 = element(t255570, 0.0); Value n3_99574 = element(t255570, 1.0); 
return glue({TX(16670), k_99573, TX(4476), (truthy(({ const Value t255572 = ({ const Value t255571[] = {element(get(G.pad_5371, NM(41), SITE(168260)), k_99573)}; call(G.codes_4305, undefined, t255571, uint32_t(1)); }); ({ const Value t255573[] = {G.chosen_5320}; invoke(t255572, NM(249), SITE(168261), t255573, uint32_t(1)); }); })) ? TX(2376) : TX(26)), TX(4440), n3_99574, TX(4477)});
}
// function 161754
Value w19197(const Call& c) { (void)c;   const Value o_99590 = c.fn->held_()[0];  Value k_99592 = c[0]; 
return listed({k_99592, element(o_99590, k_99592)});
}
// race 162239
Value w19277(const Call& c) { Globals& G = *now_; (void)c;     Value run9_99656 = c[0]; Value o_99657 = c[1]; 
return ({ const Value t256030 = G.runs3_5354; ({ const Value t256031[] = {run9_99656, o_99657}; invoke(t256030, NM(2191), SITE(168661), t256031, uint32_t(2)); }); });
}
// blip 162239
Value w19280(const Call& c) { Globals& G = *now_; (void)c;     Value on13_99662 = c[0]; 
return ({ const Value t256036 = G.runs3_5354; ({ const Value t256037[] = {on13_99662}; invoke(t256036, NM(3828), SITE(168664), t256037, uint32_t(1)); }); });
}
// function 162383
Value w19322(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5229, undefined, nullptr, uint32_t(0));
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w117, "germanykit.js:31 function"},
{(const void*)f144, "waterface.js:25 ruffle"},
{(const void*)f152, "waterface.js:40 skyAt2"},
{(const void*)w183, "germanchurches.js:51 function"},
{(const void*)w189, "germanydom.js:26 function"},
{(const void*)f192, "germanydom.js:38 modern"},
{(const void*)f244, "germanyland.js:85 long3"},
{(const void*)w310, "road.js:139 function"},
{(const void*)f360, "road.js:50 moved"},
{(const void*)w386, "road.js:190 function"},
{(const void*)f448, "roadcars.js:118 paintwork"},
{(const void*)f477, "massif.js:22 t"},
{(const void*)w517, "figure.js:187 function"},
{(const void*)w536, "figure.js:193 binoc"},
{(const void*)w567, "figure.js:197 hammer"},
{(const void*)w568, "figure.js:197 wrench"},
{(const void*)w599, "figure.js:200 crate"},
{(const void*)f716, "roadyard.js:53 fixed"},
{(const void*)w767, "roadstop.js:34 X"},
{(const void*)w783, "roadstop.js:52 function"},
{(const void*)f799, "restplace.js:20 trace3"},
{(const void*)w883, "stationlocal.js:64 function"},
{(const void*)w907, "stationlocal.js:80 function"},
{(const void*)w959, "stationlocal.js:120 function"},
{(const void*)w976, "stationlocal.js:123 function"},
{(const void*)w1002, "stationlocal.js:137 function"},
{(const void*)g1099, "stationwild.js:32 function"}, {(const void*)w1099, "stationwild.js:32 function"},
{(const void*)g1104, "stationwild.js:33 function"}, {(const void*)w1104, "stationwild.js:33 function"},
{(const void*)g1134, "stationwild.js:50 function"}, {(const void*)w1134, "stationwild.js:50 function"},
{(const void*)g1142, "stationwild.js:54 function"}, {(const void*)w1142, "stationwild.js:54 function"},
{(const void*)w1167, "stationwild.js:59 function"},
{(const void*)f1197, "stationrest.js:14 back4"}, {(const void*)w1197, "stationrest.js:14 back4"},
{(const void*)w1310, "stationmoonrest.js:38 function"},
{(const void*)w1313, "stationmoonrest.js:40 function"},
{(const void*)g1331, "stationplays.js:24 idle"}, {(const void*)w1331, "stationplays.js:24 idle"},
{(const void*)g1379, "stationmoon.js:25 function"}, {(const void*)w1379, "stationmoon.js:25 function"},
{(const void*)w1451, "africabeasts.js:87 function"},
{(const void*)w1510, "carpipes.js:23 function"},
{(const void*)w1576, "carart.js:1299 function"},
{(const void*)f1672, "clouds.js:99 family"},
{(const void*)w1709, "weather.js:190 function"},
{(const void*)w1724, "shopwrecks.js:31 function"},
{(const void*)w1799, "roadpaint.js:27 function"},
{(const void*)w1800, "roadpaint.js:27 function"},
{(const void*)w1872, "roadpaint.js:90 function"},
{(const void*)w1957, "roadview.js:333 forest"},
{(const void*)w1969, "roadview.js:353 function"},
{(const void*)f2126, "roadview.js:659 far_"},
{(const void*)f2136, "roadview.js:666 lobe2"},
{(const void*)f2232, "roadview.js:530 edge5"}, {(const void*)w2232, "roadview.js:530 edge5"},
{(const void*)w2290, "alpsvillage.js:35 function"},
{(const void*)f2350, "nevadaview.js:126 fill"},
{(const void*)f2372, "nevadaview.js:318 porch"},
{(const void*)f2494, "nevadacity.js:154 mk"}, {(const void*)w2494, "nevadacity.js:154 mk"},
{(const void*)w2549, "africaview.js:88 function"},
{(const void*)w2609, "africamarket.js:68 function"},
{(const void*)w2624, "asiaview.js:86 function"},
{(const void*)f2638, "asiaview.js:115 isTea"},
{(const void*)f2813, "floridaview.js:92 done2"},
{(const void*)f2823, "floridaview.js:214 tree3"},
{(const void*)w2843, "floridaview.js:320 function"},
{(const void*)f3027, "mooncity.js:115 r"},
{(const void*)f3165, "moonsky.js:64 squeeze2"},
{(const void*)w3213, "moonlockview.js:127 function"},
{(const void*)f3265, "dreamview.js:129 rock"},
{(const void*)f3410, "japantokyo.js:184 greenboard"},
{(const void*)w3508, "japansights.js:86 function"},
{(const void*)f3553, "mould.js:12 note2"},
{(const void*)w3734, "mend.js:18 function"},
{(const void*)w3793, "form3.js:78 function"},
{(const void*)w3842, "form3.js:114 function"},
{(const void*)f3871, "form3.js:153 flat9"},
{(const void*)f4033, "tokyo.js:35 low9"}, {(const void*)w4033, "tokyo.js:35 low9"},
{(const void*)f4042, "tokyo.js:43 r"},
{(const void*)w4122, "skin.js:33 function"},
{(const void*)f4287, "solid.js:127 top2"},
{(const void*)w4628, "builder.js:69 ok"},
{(const void*)w4641, "builder.js:135 function"},
{(const void*)w4816, "career.js:802 function"},
{(const void*)w4848, "career.js:860 function"},
{(const void*)w4897, "shopyard.js:29 wreck"},
{(const void*)w5261, "shopshed.js:164 at"},
{(const void*)f5318, "shopshed.js:236 loses"}, {(const void*)w5318, "shopshed.js:236 loses"},
{(const void*)w5585, "shopbig.js:12 function"},
{(const void*)w5596, "shopbig.js:26 function"},
{(const void*)w5609, "shopbig.js:41 view"},
{(const void*)f5666, "main.js:114 rivalNow"},
{(const void*)w5762, "report.js:32 stop"},
{(const void*)w5812, "roadshape.js:43 known"},
{(const void*)w5870, "draw.js:7 fix"},
{(const void*)w5878, "draw.js:39 function"},
{(const void*)w5881, "draw.js:46 fit"},
{(const void*)f5953, "draw.js:214 X"},
{(const void*)w5969, "draw.js:237 function"},
{(const void*)f5986, "dials2.js:13 speedo"},
{(const void*)w6003, "dials2.js:53 back"},
{(const void*)w6132, "dials2.js:385 max"},
{(const void*)w6160, "swaps.js:420 kitOf"},
{(const void*)f6197, "dials.js:78 rnd5"},
{(const void*)w6285, "dials.js:291 live"},
{(const void*)w6415, "townfolk.js:27 townOf"},
{(const void*)w6421, "trains.js:6 n"},
{(const void*)w6443, "many.js:27 function"},
{(const void*)w6444, "leafwork.js:10 area"},
{(const void*)w6522, "germanyview.js:6 function"},
{(const void*)w6546, "germanyview.js:87 PX0"},
{(const void*)w6569, "germanyview.js:131 dykesheep"},
{(const void*)w6576, "germanchurches.js:11 function"},
{(const void*)w6625, "germanydom.js:46 sure"},
{(const void*)f6643, "germanydom.js:67 rib"},
{(const void*)f6647, "germanydom.js:81 at14"},
{(const void*)w6761, "alpsview.js:161 painter"},
{(const void*)w6836, "germanysights.js:135 viewtower"},
{(const void*)w6931, "germanyland.js:167 function"},
{(const void*)w6981, "germanylittles.js:41 disc"},
{(const void*)w7051, "road.js:7 dice2"},
{(const void*)w7422, "figure.js:71 shrug"},
{(const void*)w7470, "figure.js:119 jump"},
{(const void*)w7538, "roadbeasts.js:31 function"},
{(const void*)g7783, "stationrest.js:30 function"}, {(const void*)w7783, "stationrest.js:30 function"},
{(const void*)w7789, "stationrest.js:34 wc"},
{(const void*)w7796, "stationplays.js:11 P7"},
{(const void*)g7813, "stationplays.js:79 function"}, {(const void*)w7813, "stationplays.js:79 function"},
{(const void*)g7866, "stationplays.js:107 function"}, {(const void*)w7866, "stationplays.js:107 function"},
{(const void*)w7907, "stationlife.js:31 function"},
{(const void*)g7920, "stationlife.js:59 fly"}, {(const void*)w7920, "stationlife.js:59 fly"},
{(const void*)w7936, "stationlife.js:87 function"},
{(const void*)g7943, "stationlife.js:99 until"}, {(const void*)w7943, "stationlife.js:99 until"},
{(const void*)f7951, "stationlife.js:105 z"},
{(const void*)w7955, "stationlife.js:105 back"},
{(const void*)w7960, "stationlife.js:105 leave"},
{(const void*)w8005, "stationlife.js:171 wide"},
{(const void*)w8089, "stationlife.js:254 foldtable"},
{(const void*)w8141, "roadsky.js:34 step"},
{(const void*)f8166, "africabeasts.js:121 a2"},
{(const void*)w8220, "paint.js:75 draw"},
{(const void*)w8243, "paint.js:96 idOf"},
{(const void*)w8256, "carpipes.js:32 round4"},
{(const void*)w8261, "carart.js:1212 make3"},
{(const void*)w8294, "carart.js:1329 function"},
{(const void*)w8328, "shopthings.js:1 boxjack"},
{(const void*)w8358, "shopthings.js:1 mouse"},
{(const void*)w8472, "roadage.js:156 function"},
{(const void*)w8550, "clouds.js:92 function"},
{(const void*)w8665, "wild.js:107 held"},
{(const void*)w8700, "weatherview.js:32 begin"},
{(const void*)w8712, "weatherview.js:63 function"},
{(const void*)w8759, "shopthings.js:5 mix5"},
{(const void*)w8809, "shopthings.js:95 compressor"},
{(const void*)w8993, "light.js:190 halfOf2"},
{(const void*)w9082, "alpssights.js:21 casa"},
{(const void*)w9085, "alpssights.js:24 function"},
{(const void*)w9202, "alpsland.js:15 glacier"},
{(const void*)f9223, "alpsland.js:34 at14"},
{(const void*)w9326, "alps.js:15 firs"},
{(const void*)f9379, "nevadaview.js:33 pad2"},
{(const void*)w9479, "nevadaview.js:279 bikers"},
{(const void*)w9584, "nevadaland.js:178 function"},
{(const void*)w9614, "nevadacanyon.js:10 ridge3"},
{(const void*)w9634, "lap.js:9 broad"},
{(const void*)f9952, "nevadacity.js:36 show3"},
{(const void*)w9976, "nevadacity.js:84 outlets"},
{(const void*)w9991, "nevadacity.js:114 function"},
{(const void*)w10025, "africaplants.js:9 umbrella4"},
{(const void*)w10027, "africaplants.js:11 round6"},
{(const void*)w10098, "africalittles.js:17 basin"},
{(const void*)w10209, "africaview.js:17 kopje"},
{(const void*)w10253, "africaview.js:54 function"},
{(const void*)f10282, "africaview.js:80 q2"},
{(const void*)w10285, "africaview.js:151 look2"},
{(const void*)w10310, "stalls.js:18 function"},
{(const void*)w10371, "africamarket.js:38 coconuts"},
{(const void*)w10395, "africamarket.js:83 function"},
{(const void*)w10423, "asiaview.js:37 bloom"},
{(const void*)w10446, "asiaview.js:53 reed"},
{(const void*)w10473, "asiaview.js:231 kilns"},
{(const void*)w10653, "asiaplaces.js:218 verge3"},
{(const void*)w10729, "africaplaces.js:142 boma"},
{(const void*)w10838, "africa.js:65 species"},
{(const void*)w10872, "asiabazaar.js:8 sit"},
{(const void*)w10901, "asiabazaar.js:30 function"},
{(const void*)w10986, "asia.js:143 function"},
{(const void*)w10994, "floridaview.js:12 small5"},
{(const void*)w11011, "floridaview.js:29 seaoats"},
{(const void*)f11037, "floridaview.js:138 col"},
{(const void*)w11097, "floridaview.js:211 conchbar"},
{(const void*)w11106, "floridaview.js:225 shades"},
{(const void*)w11111, "floridaview.js:228 strollers"},
{(const void*)f11136, "floridaview.js:254 man4"},
{(const void*)w11146, "floridaview.js:265 airboat"},
{(const void*)w11177, "floridaview.js:349 room"},
{(const void*)w11291, "floridaplaces.js:213 spongeboats"},
{(const void*)w11307, "floridaplaces.js:231 function"},
{(const void*)w11428, "florida.js:58 species"},
{(const void*)w11490, "moonplace.js:17 function"},
{(const void*)w11619, "moontown.js:80 wash"},
{(const void*)w11634, "moontown.js:99 stall"},
{(const void*)w11638, "moontown.js:104 basket"},
{(const void*)w11762, "moonlockview.js:34 panelAt"},
{(const void*)w11823, "moonstation.js:23 function"},
{(const void*)w11895, "dreamview.js:123 greenhouse"},
{(const void*)w11919, "dreamview.js:186 rocks"},
{(const void*)w12102, "japansights.js:26 face2"},
{(const void*)w12343, "japancars.js:40 function"},
{(const void*)w12382, "japan.js:47 species"},
{(const void*)w12436, "stamps.js:30 noon"},
{(const void*)w12541, "sites.js:27 man"},
{(const void*)f12612, "stop.js:11 a2"}, {(const void*)w12612, "stop.js:11 a2"},
{(const void*)w12616, "backs.js:4 own5"},
{(const void*)w12668, "moon.js:23 function"},
{(const void*)w12679, "moon.js:33 lat"},
{(const void*)w12717, "moon.js:67 function"},
{(const void*)w12817, "moon.js:143 o"},
{(const void*)w12865, "moon.js:153 lake"},
{(const void*)w12922, "moon.js:223 function"},
{(const void*)w13057, "scene.js:16 stalls2"},
{(const void*)w13149, "scene.js:98 function"},
{(const void*)w13174, "scene.js:116 post"},
{(const void*)w13354, "pen.js:20 css"},
{(const void*)w13361, "pen.js:25 lb"},
{(const void*)w13390, "solid.js:136 turnOf2"},
{(const void*)w13446, "traffic.js:129 lid"},
{(const void*)w13485, "traffic.js:215 first"},
{(const void*)w13558, "traffic.js:316 back"},
{(const void*)w13566, "traffic.js:341 sheets"},
{(const void*)w13686, "traffic.js:548 rear"},
{(const void*)w13739, "traffic.js:639 nose"},
{(const void*)w13873, "young.js:14 ov2"},
{(const void*)w13898, "young.js:46 tube6"},
{(const void*)w14047, "icons.js:5 function"},
{(const void*)w14142, "cars3.js:144 dash"},
{(const void*)w14187, "cars2.js:123 dash"},
{(const void*)w14193, "cars2.js:170 function"},
{(const void*)w14325, "out.js:6 cross4"},
{(const void*)f14332, "out.js:17 key7"},
{(const void*)w14459, "herd.js:38 A_"},
{(const void*)w14491, "moonview.js:66 sheet"},
{(const void*)w14530, "sunmap.js:21 all"},
{(const void*)w14603, "view.js:30 draw"},
{(const void*)w14650, "view.js:118 function"},
{(const void*)w14672, "clocks.js:22 v"},
{(const void*)w14695, "clocks.js:96 on"},
{(const void*)w14780, "room.js:25 p"},
{(const void*)w14882, "icons.js:60 door"},
{(const void*)w14949, "glass.js:7 blades"},
{(const void*)w15030, "scene.js:178 hold"},
{(const void*)w15121, "scene.js:583 hole"},
{(const void*)f15147, "scene.js:633 P14"},
{(const void*)w15245, "strip.js:14 event"},
{(const void*)w15368, "garage.js:83 function"},
{(const void*)w15383, "crowd.js:32 constructor"},
{(const void*)w15486, "surroundlife.js:6 at11"},
{(const void*)w15534, "surroundlife.js:55 function"},
{(const void*)w15792, "surround.js:116 function"},
{(const void*)w15876, "surround.js:209 scan"},
{(const void*)w15934, "surround.js:290 trains"},
{(const void*)w16004, "station.js:153 function"},
{(const void*)w16011, "station.js:158 ctxOk"},
{(const void*)g16029, "station.js:205 bedOn"}, {(const void*)w16029, "station.js:205 bedOn"},
{(const void*)w16201, "stage.js:156 function"},
{(const void*)w16449, "pad.js:30 no"},
{(const void*)w16469, "pad.js:57 letGo"},
{(const void*)w16548, "career.js:202 coatOf"},
{(const void*)w16657, "career.js:456 title"},
{(const void*)w16700, "career.js:468 ok"},
{(const void*)w16746, "career.js:533 spanner"},
{(const void*)w16876, "career.js:894 function"},
{(const void*)w16897, "career.js:925 road"},
{(const void*)w16963, "career.js:957 function"},
{(const void*)w17071, "shoprudy.js:6 function"},
{(const void*)w17732, "shopshed.js:213 baked"},
{(const void*)w17770, "shopacts.js:170 paint"},
{(const void*)w17846, "shoplife.js:37 at"},
{(const void*)w17858, "shoplife.js:41 function"},
{(const void*)w17860, "shoplife.js:42 function"},
{(const void*)w17872, "shoplife.js:46 function"},
{(const void*)w17903, "shoplife.js:57 function"},
{(const void*)w17933, "shopvoice.js:70 hush"},
{(const void*)w17955, "shopsound.js:30 function"},
{(const void*)w17987, "shop.js:17 constructor"},
{(const void*)w18131, "shopview.js:50 label"},
{(const void*)w18138, "shopdeal.js:16 function"},
{(const void*)w18180, "shopdeal.js:83 function"},
{(const void*)w18199, "shopbig.js:47 page2"},
{(const void*)f18285, "firstplaces.js:69 bale"},
{(const void*)w18299, "firstplaces.js:94 function"},
{(const void*)w18421, "firstevening.js:161 mug"},
{(const void*)w18711, "weekcard.js:140 function"},
{(const void*)w18729, "weekcard.js:153 function"},
{(const void*)w18753, "weekcard.js:171 function"},
{(const void*)w18802, "careerview.js:8 coatIn"},
{(const void*)w18852, "careerview.js:117 function"},
{(const void*)w18908, "careerview.js:182 function"},
{(const void*)w18963, "careerview.js:239 diary"},
{(const void*)w18966, "careerview.js:240 table"},
{(const void*)w19106, "main.js:252 showEar"},
{(const void*)w19129, "main.js:289 function"},
{(const void*)w19188, "main.js:334 function"},
{(const void*)w19197, "main.js:345 function"},
{(const void*)w19277, "main.js:420 race"},
{(const void*)w19280, "main.js:420 blip"},
{(const void*)w19322, "main.js:442 function"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
