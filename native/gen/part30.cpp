#include "game.hpp"
// function 20234
Value w226(const Call& c) { (void)c;     Value q2_10286 = c[0]; 
return element(q2_10286, 0.0);
}
// opened 23616
Value f259(Value st6_10546) { Globals& G = *now_; 
const Value t3606 = listOf(({ const Value t3604 = ({ const Value t3602 = st6_10546; ({ const Value t3603[] = {TX(255)}; invoke(t3602, NM(20), SITE(1844), t3603, uint32_t(1)); }); }); ({ const Value t3605[] = {Value(function(w260, "", 1, {}, 2))}; invoke(t3604, NM(16), SITE(1845), t3605, uint32_t(1)); }); })); Value holes2_10547 = element(t3606, 0.0); Value more8_10548 = tail(t3606, 1); const Value t3611 = listOf(({ const Value t3609 = ({ const Value t3607 = holes2_10547; ({ const Value t3608[] = {TX(243)}; invoke(t3607, NM(20), SITE(1846), t3608, uint32_t(1)); }); }); ({ const Value t3610[] = {Value(function(w261, "", 1, {}, 2))}; invoke(t3609, NM(16), SITE(1847), t3610, uint32_t(1)); }); })); Value head6_10549 = element(t3611, 0.0); Value L5_10550 = tail(t3611, 1); const Value t3616 = listOf(({ const Value t3614 = ({ const Value t3612 = head6_10549; ({ const Value t3613[] = {regex(TX(244), "")}; invoke(t3612, NM(20), SITE(1848), t3613, uint32_t(1)); }); }); ({ const Value t3615[] = {global(NM(305), SITE(1849))}; invoke(t3614, NM(16), SITE(1850), t3615, uint32_t(1)); }); })); Value n3_10551 = element(t3616, 0.0); Value t3617 = element(t3616, 1.0); if (t3617.undef()) t3617 = Value(0.0); Value turn8_10552 = t3617; Value p_10553 = construct(global(NM(274), SITE(1851)), nullptr, uint32_t(0)); Value q2_10554 = construct(global(NM(274), SITE(1852)), nullptr, uint32_t(0)); Value plate6_10555 = construct(global(NM(274), SITE(1853)), nullptr, uint32_t(0)); Value star3_10556 = Value(object());
for (Walk t3618(more8_10548); t3618.next();) { Value t_10559 = t3618.now();
{
const Value t3621 = listOf(({ const Value t3619 = t_10559; ({ const Value t3620[] = {regex(TX(244), "")}; invoke(t3619, NM(20), SITE(1854), t3620, uint32_t(1)); }); })); Value k_10560 = element(t3621, 0.0); Value v_10561 = tail(t3621, 1);
(void)({ const Value t3626 = (equal(k_10560, TX(33)) ? ({ const Value t3622 = v_10561; ({ const Value t3623[] = {TX(67)}; invoke(t3622, NM(17), SITE(1855), t3623, uint32_t(1)); }); }) : ({ const Value t3624 = v_10561; ({ const Value t3625[] = {Value(function(w262, "", 1, {}, 2))}; invoke(t3624, NM(16), SITE(1856), t3625, uint32_t(1)); }); })); put(star3_10556, k_10560, t3626); t3626; });
}
}
(void)({ const Value t3627 = plate6_10555; ({ const Value t3628[] = {Value(1.0), Value(0.0)}; invoke(t3627, NM(326), SITE(1857), t3628, uint32_t(2)); }); });
(void)({ const Value t3629 = plate6_10555; ({ const Value t3630[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3629, NM(275), SITE(1858), t3630, uint32_t(5)); }); });
(void)({ const Value t3631 = plate6_10555; invoke(t3631, NM(277), SITE(1859), nullptr, uint32_t(0)); });
{ double i_10563 = 0.0;
for (; less(Value(i_10563), n3_10551, 0); (i_10563 = (i_10563 + 1.0))) {
{
double t_10564 = ({ double t3634 = (({ double t3633 = (-i_10563); (t3633 * G.TAU6_678); }) / num(n3_10551)); (t3634 + ((num(turn8_10552) * G.TAU6_678) / 360.0)); }); double c2_10565 = (std::cos(t_10564) / 100.0); double d_10566 = (std::sin(t_10564) / 100.0);
for (Walk t3635(listed({p_10553, plate6_10555})); t3635.next();) { Value o_10570 = t3635.now();
for (Walk t3636(L5_10550); t3636.next();) { Value l_10571 = t3636.now();
(void)({ Value t3637 = made(SHAPE(36), {Value(function(w264, "moveTo", 2, {o_10570, Value(c2_10565), Value(d_10566)}, 2)), Value(function(w265, "lineTo", 2, {o_10570, Value(c2_10565), Value(d_10566)}, 2)), Value(function(w266, "bezierCurveTo", 6, {o_10570, Value(c2_10565), Value(d_10566)}, 2)), Value(function(w267, "closePath", 0, {o_10570}, 2)), Value(function(w268, "arc", 6, {o_10570, Value(t_10564), Value(c2_10565), Value(d_10566)}, 2))}); f239(t3637, l_10571, Value(array()), undefined); });
}
}
(void)({ const Value t3638 = q2_10554; ({ Arr* t3639 = array(1); spread(t3639, f263(Value(0.0), Value(15.0), c2_10565, d_10566)); const Value t3639r = invoke(t3638, NM(326), SITE(1860), t3639->a, uint32_t(t3639->n)); keep(t3639); t3639r; }); });
(void)({ const Value t3640 = q2_10554; ({ Arr* t3641 = array(1); spread(t3641, f263(Value(0.0), Value(95.0), c2_10565, d_10566)); const Value t3641r = invoke(t3640, NM(276), SITE(1861), t3641->a, uint32_t(t3641->n)); keep(t3641); t3641r; }); });
}
} }
if (truthy(get(star3_10556, NM(339), SITE(1862)))) {
{
Value P15_10588 = ({ const Value t3644 = ({ const Value t3642 = get(star3_10556, NM(339), SITE(1863)); ({ const Value t3643[] = {regex(TX(256), "g")}; invoke(t3642, NM(309), SITE(1864), t3643, uint32_t(1)); }); }); ({ const Value t3645[] = {Value(function(w269, "", 1, {}, 2))}; invoke(t3644, NM(16), SITE(1865), t3645, uint32_t(1)); }); }); Value M7_10589 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t3646 = construct(global(NM(274), SITE(1866)), nullptr, uint32_t(0)); set(star3_10556, NM(340), t3646, SITE(1867)); t3646; });
(void)({ const Value t3647 = construct(global(NM(274), SITE(1868)), nullptr, uint32_t(0)); set(star3_10556, NM(341), t3647, SITE(1869)); t3647; });
{ double i_10591 = 0.0;
for (; less(Value(i_10591), n3_10551, 0); (i_10591 = (i_10591 + 1.0))) {
for (Walk t3649(listed({Value((-1.0)), Value(1.0)})); t3649.next();) { Value g_10592 = t3649.now();
{
double t_10593 = ({ double t3651 = (({ double t3650 = (-i_10591); (t3650 * G.TAU6_678); }) / num(n3_10551)); (t3651 + ((num(turn8_10552) * G.TAU6_678) / 360.0)); }); double c2_10594 = (std::cos(t_10593) / 100.0); double d_10595 = (std::sin(t_10593) / 100.0); Value f3_10596 = Value(function(w270, "f3", 1, {g_10592, Value(c2_10594), Value(d_10595)}, 2));
(void)({ const Value t3652 = P15_10588; ({ const Value t3653[] = {Value(function(w271, "", 2, {star3_10556, f3_10596}, 2))}; invoke(t3652, NM(21), SITE(1870), t3653, uint32_t(1)); }); });
(void)({ const Value t3654 = get(star3_10556, NM(340), SITE(1871)); invoke(t3654, NM(277), SITE(1872), nullptr, uint32_t(0)); });
(void)({ const Value t3656 = star3_10556; Value t3655 = get(t3656, NM(342), SITE(1873)); if (!truthy(t3655)) { t3655 = construct(global(NM(274), SITE(1875)), nullptr, uint32_t(0)); set(t3656, NM(342), t3655, SITE(1874)); } t3655; });
(void)({ const Value t3657 = get(star3_10556, NM(342), SITE(1876)); ({ Arr* t3658 = array(1); spread(t3658, ({ const Value t3659[] = {element(P15_10588, 1.0)}; call(f3_10596, undefined, t3659, uint32_t(1)); })); const Value t3658r = invoke(t3657, NM(326), SITE(1877), t3658->a, uint32_t(t3658->n)); keep(t3658); t3658r; }); });
(void)({ const Value t3660 = get(star3_10556, NM(342), SITE(1878)); ({ Arr* t3661 = array(1); spread(t3661, ({ const Value t3662[] = {element(P15_10588, 2.0)}; call(f3_10596, undefined, t3662, uint32_t(1)); })); const Value t3661r = invoke(t3660, NM(276), SITE(1879), t3661->a, uint32_t(t3661->n)); keep(t3661); t3661r; }); });
(void)({ const Value t3663 = get(star3_10556, NM(342), SITE(1880)); ({ Arr* t3664 = array(1); spread(t3664, ({ const Value t3665[] = {element(P15_10588, 3.0)}; call(f3_10596, undefined, t3665, uint32_t(1)); })); const Value t3664r = invoke(t3663, NM(276), SITE(1881), t3664->a, uint32_t(t3664->n)); keep(t3664); t3664r; }); });
(void)({ const Value t3666 = get(star3_10556, NM(342), SITE(1882)); ({ Arr* t3667 = array(1); spread(t3667, ({ const Value t3668[] = {element(P15_10588, 0.0)}; call(f3_10596, undefined, t3668, uint32_t(1)); })); const Value t3667r = invoke(t3666, NM(276), SITE(1883), t3667->a, uint32_t(t3667->n)); keep(t3667); t3667r; }); });
(void)({ const Value t3669 = get(star3_10556, NM(341), SITE(1884)); ({ Arr* t3670 = array(1); spread(t3670, ({ const Value t3671[] = {element(M7_10589, 0.0)}; call(f3_10596, undefined, t3671, uint32_t(1)); })); const Value t3670r = invoke(t3669, NM(326), SITE(1885), t3670->a, uint32_t(t3670->n)); keep(t3670); t3670r; }); });
{ double k_10601 = 1.0;
for (; ({ double t3673 = k_10601; (t3673 < (num(lengthOf(M7_10589, SITE(1886))) - 1.0)); }); (k_10601 = (k_10601 + 1.0))) {
(void)({ const Value t3674 = get(star3_10556, NM(341), SITE(1887)); ({ Arr* t3675 = array(2); spread(t3675, ({ const Value t3676[] = {element(M7_10589, k_10601)}; call(f3_10596, undefined, t3676, uint32_t(1)); })); spread(t3675, ({ const Value t3677[] = {listed({Value((num(({ Value t3678 = element(element(M7_10589, k_10601), 0.0); add(t3678, element(element(M7_10589, (k_10601 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t3679 = element(element(M7_10589, k_10601), 1.0); add(t3679, element(element(M7_10589, (k_10601 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_10596, undefined, t3677, uint32_t(1)); })); const Value t3675r = invoke(t3674, NM(327), SITE(1888), t3675->a, uint32_t(t3675->n)); keep(t3675); t3675r; }); });
} }
}
}
} }
}
}
return ({ const Value t3680 = global(NM(50), SITE(1889)); ({ const Value t3681[] = {listed({p_10553, q2_10554, Value(1.0), plate6_10555}), made(SHAPE(37), {star3_10556})}; invoke(t3680, NM(55), SITE(1890), t3681, uint32_t(2)); }); });
}
// laced 24484
Value f331(Value sp_10968, Value m3_10969, double l_10970, Value blur3_10971, Value ctx_10757, Value tone3_10775, Value base11_10785, Value o_10762, Value roll6_10784, Value dir_10766) { Globals& G = *now_; 
double q2_10972 = (num(get(sp_10968, NM(345), SITE(2865))) - 0.03);
(void)({ const Value t4861 = base11_10785; set(ctx_10757, NM(30), t4861, SITE(2866)); t4861; });
(void)f332(0.0, 1.0, ({ const Value t4862[] = {TX(402)}; call(tone3_10775, undefined, t4862, uint32_t(1)); }), ctx_10757);
(void)f332(0.0, 0.5, ({ const Value t4863[] = {TX(403)}; call(tone3_10775, undefined, t4863, uint32_t(1)); }), ctx_10757);
if (less(blur3_10971, Value(1.0), 0)) {
for (Walk t4864(listed({listed({Value(0.034), TX(404), Value(0.7)}), listed({Value(0.021), ({ const Value t4866[] = {m3_10969, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4866, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t4867[] = {m3_10969, TX(309), Value(0.5)}; call(G.mix4_712, undefined, t4867, uint32_t(3)); }), Value(1.0)})})); t4864.next();) { const Value t4865 = listOf(t4864.now()); Value w_10984 = element(t4865, 0.0); Value h4_10985 = element(t4865, 1.0); Value v_10986 = element(t4865, 2.0);
{
(void)({ const double t4868 = Jmax(num(w_10984), (less(w_10984, Value(0.03), 1) ? 0.0 : (0.5 * l_10970))); set(ctx_10757, NM(290), Value(t4868), SITE(2867)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {h4_10985}; call(tone3_10775, undefined, t4869, uint32_t(1)); }); set(ctx_10757, NM(289), t4870, SITE(2868)); t4870; });
(void)({ const double t4872 = ({ double t4871 = (num(base11_10785) * num(v_10986)); (t4871 * (1.0 - (0.85 * num(blur3_10971)))); }); set(ctx_10757, NM(30), Value(t4872), SITE(2869)); t4872; });
(void)({ const Value t4873 = ctx_10757; ({ const Value t4874[] = {element(sp_10968, 0.0)}; invoke(t4873, NM(291), SITE(2870), t4874, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_10971)) {
{
(void)({ const double t4875 = ((num(base11_10785) * 0.34) * num(blur3_10971)); set(ctx_10757, NM(30), Value(t4875), SITE(2871)); t4875; });
(void)f332(0.16, q2_10972, ({ const Value t4876[] = {m3_10969}; call(tone3_10775, undefined, t4876, uint32_t(1)); }), ctx_10757);
}
}
(void)({ const Value t4877 = base11_10785; set(ctx_10757, NM(30), t4877, SITE(2872)); t4877; });
(void)f332(q2_10972, 1.0, f333(q2_10972, 1.0, listed({listed({Value(0.0), ({ const Value t4878[] = {m3_10969, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t4878, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t4879[] = {m3_10969, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t4879, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t4880[] = {m3_10969, TX(309), Value(0.12)}; call(G.mix4_712, undefined, t4880, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t4881[] = {m3_10969, TX(365), Value(0.34)}; call(G.mix4_712, undefined, t4881, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t4882[] = {m3_10969, TX(309), Value(0.6)}; call(G.mix4_712, undefined, t4882, uint32_t(3)); })}), listed({Value(0.9), m3_10969}), listed({Value(1.0), ({ const Value t4883[] = {m3_10969, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4883, uint32_t(3)); })})}), ctx_10757, tone3_10775), ctx_10757);
if (truthy(({ const Value t4884 = get(o_10762, NM(233), SITE(2873)); !truthy(t4884) ? t4884 : get(ctx_10757, NM(436), SITE(2874)); }))) {
(void)f332(q2_10972, 1.0, f330((num(roll6_10784) * num(dir_10766)), 0.7, ctx_10757), ctx_10757);
}
(void)f332(0.0, 0.17, f333(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t4885[] = {m3_10969, TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4885, uint32_t(3)); })}), listed({Value(0.6), m3_10969}), listed({Value(1.0), ({ const Value t4886[] = {m3_10969, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4886, uint32_t(3)); })})}), ctx_10757, tone3_10775), ctx_10757);
(void)({ const Value t4887 = ctx_10757; invoke(t4887, NM(119), SITE(2875), nullptr, uint32_t(0)); });
for (Walk t4888(listed({Value(1.0), Value((-1.0))})); t4888.next();) { Value s2_10987 = t4888.now();
{
(void)({ const Value t4889 = ctx_10757; ({ const Value t4890[] = {Value(0.0), Value((0.085 * num(s2_10987)))}; invoke(t4889, NM(326), SITE(2876), t4890, uint32_t(2)); }); });
(void)({ const Value t4891 = ctx_10757; ({ const Value t4892[] = {Value((0.2 * num(s2_10987))), Value((0.1 * num(s2_10987))), Value((0.33 * num(s2_10987))), Value((0.055 * num(s2_10987)))}; invoke(t4891, NM(327), SITE(2877), t4892, uint32_t(4)); }); });
(void)({ const Value t4893 = ctx_10757; ({ const Value t4894[] = {Value((0.36 * num(s2_10987))), Value(0.0), Value((0.3 * num(s2_10987))), Value(((-0.03) * num(s2_10987)))}; invoke(t4893, NM(327), SITE(2878), t4894, uint32_t(4)); }); });
(void)({ const Value t4895 = ctx_10757; ({ const Value t4896[] = {Value((0.16 * num(s2_10987))), Value(((-0.02) * num(s2_10987))), Value(0.0), Value(((-0.085) * num(s2_10987)))}; invoke(t4895, NM(327), SITE(2879), t4896, uint32_t(4)); }); });
}
}
(void)({ const Value t4899 = ({ const Value t4897[] = {({ const Value t4898[] = {m3_10969, TX(309), Value(0.35)}; call(G.mix4_712, undefined, t4898, uint32_t(3)); })}; call(tone3_10775, undefined, t4897, uint32_t(1)); }); set(ctx_10757, NM(27), t4899, SITE(2880)); t4899; });
(void)({ const double t4900 = (num(base11_10785) * (1.0 - (0.8 * num(blur3_10971)))); set(ctx_10757, NM(30), Value(t4900), SITE(2881)); t4900; });
(void)({ const Value t4901 = ctx_10757; invoke(t4901, NM(204), SITE(2882), nullptr, uint32_t(0)); });
(void)({ const double t4902 = (0.7 * l_10970); set(ctx_10757, NM(290), Value(t4902), SITE(2883)); t4902; });
(void)({ const Value t4903 = TX(405); set(ctx_10757, NM(289), t4903, SITE(2884)); t4903; });
(void)({ const Value t4904 = ctx_10757; invoke(t4904, NM(291), SITE(2885), nullptr, uint32_t(0)); });
(void)({ const Value t4905 = base11_10785; set(ctx_10757, NM(30), t4905, SITE(2886)); t4905; });
(void)f332(0.0, 0.08, f333(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t4906[] = {m3_10969, TX(309), Value(0.7)}; call(G.mix4_712, undefined, t4906, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t4907[] = {m3_10969, TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4907, uint32_t(3)); })})}), ctx_10757, tone3_10775), ctx_10757);
return undefined;
}
// rag 24964
double f352(double m3_11117) { 
double z_11118 = (std::sin(((m3_11117 * 127.1) + 3.7)) * 43758.5);
return (z_11118 - std::floor(z_11118));
}
// clip 37312
Value w373(const Call& c) { (void)c;   const Value q2_11250 = c.fn->held_()[0]; const Value near14_11252 = c.fn->held_()[1]; const double s2_11251 = num(c.fn->held_()[2]); const Value far8_11253 = c.fn->held_()[3];  Value c2_11265 = c[0]; Value kind3_11266 = c[1]; 
if (!truthy(get(q2_11250, NM(137), SITE(3486)))) {
(void)({ const Value t5791 = c2_11265; ({ const Value t5792[] = {f369(kind3_11266, near14_11252, s2_11251, far8_11253)}; invoke(t5791, NM(121), SITE(3487), t5792, uint32_t(1)); }); });
}
return undefined;
}
// line3 38525
Value f459(Value x_11825, Value y_11826) { Globals& G = *now_; 
if (!G.has2_1058) {
{
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_11825);
(void)(G.ay_1061 = y_11826);
(void)({ const Value t6704 = get(G.P2_1043, NM(276), SITE(4036)); ({ const Value t6705[] = {G.c_1045, x_11825, y_11826}; invoke(t6704, NM(467), SITE(4037), t6705, uint32_t(3)); }); });
return undefined;
}
}
double u_11827 = (num(x_11825) - num(G.ax_1060)); double v_11828 = (num(y_11826) - num(G.ay_1061)); double d_11829 = ({ double t6708 = ({ double t6706 = u_11827; (t6706 * u_11827); }); (t6708 + ({ double t6707 = v_11828; (t6707 * v_11828); })); });
if (((G.held_1059 && !G.open_1069) && ((({ double t6709 = d_11829; (t6709 < G.far2_1068); }) || (({ double t6712 = ({ double t6710 = G.lx_1064; (t6710 * v_11828); }); (t6712 - ({ double t6711 = G.ly_1065; (t6711 * u_11827); })); }) < 0.0)) || (({ double t6715 = ({ double t6713 = u_11827; (t6713 * G.hy_1067); }); (t6715 - ({ double t6714 = v_11828; (t6714 * G.hx_1066); })); }) < 0.0)))) {
{
(void)({ const Value t6716 = get(G.P2_1043, NM(276), SITE(4038)); ({ const Value t6717[] = {G.c_1045, G.px_1062, G.py_1063}; invoke(t6716, NM(467), SITE(4039), t6717, uint32_t(3)); }); });
(void)(G.ax_1060 = G.px_1062);
(void)(G.ay_1061 = G.py_1063);
(void)(G.held_1059 = false);
(void)(u_11827 = (num(x_11825) - num(G.ax_1060)));
(void)(v_11828 = (num(y_11826) - num(G.ay_1061)));
(void)(d_11829 = ({ double t6720 = ({ double t6718 = u_11827; (t6718 * u_11827); }); (t6720 + ({ double t6719 = v_11828; (t6719 * v_11828); })); }));
}
}
double e_11830 = ({ double t6722 = G.THIN2_1057; (t6722 / ({ Value t6721 = (less(G.kx_1053, Value(0.0), 0) ? Value((-num(G.kx_1053))) : G.kx_1053); Jmax(num(t6721), num((less(G.ky_1054, Value(0.0), 0) ? Value((-num(G.ky_1054))) : G.ky_1054))); })); }); double q2_11831 = (e_11830 / ({ const double t6723 = std::sqrt(d_11829); truthy(t6723) ? t6723 : 1e-9; })); double a2_11832 = ({ double t6724 = u_11827; (t6724 + (q2_11831 * v_11828)); }); double b_11833 = ({ double t6725 = v_11828; (t6725 - (q2_11831 * u_11827)); }); double g_11834 = ({ double t6726 = u_11827; (t6726 - (q2_11831 * v_11828)); }); double h4_11835 = ({ double t6727 = v_11828; (t6727 + (q2_11831 * u_11827)); });
if ((!G.held_1059 || G.open_1069)) {
{
(void)(G.held_1059 = true);
(void)(G.open_1069 = (d_11829 <= (e_11830 * e_11830)));
(void)(G.lx_1064 = a2_11832);
(void)(G.ly_1065 = b_11833);
(void)(G.hx_1066 = g_11834);
(void)(G.hy_1067 = h4_11835);
}
} else {
{
if ((({ double t6728 = (G.lx_1064 * b_11833); (t6728 - (G.ly_1065 * a2_11832)); }) > 0.0)) {
{
(void)(G.lx_1064 = a2_11832);
(void)(G.ly_1065 = b_11833);
}
}
if ((({ double t6729 = (g_11834 * G.hy_1067); (t6729 - (h4_11835 * G.hx_1066)); }) > 0.0)) {
{
(void)(G.hx_1066 = g_11834);
(void)(G.hy_1067 = h4_11835);
}
}
}
}
(void)(G.far2_1068 = d_11829);
(void)(G.px_1062 = x_11825);
(void)(G.py_1063 = y_11826);
return undefined;
}
// y 39830
double f502(double a2_12262, Value T6_12241, Value X_12247, Value d_12257, Value m3_12246) { 
return ({ Value t7556 = element(({ const Value t7554 = T6_12241; ({ const Value t7555[] = {add(X_12247, Value(a2_12262))}; invoke(t7554, NM(81), SITE(4603), t7555, uint32_t(1)); }); }), 1.0); (num(t7556) - ((num(d_12257) * 0.3) * num(m3_12246))); });
}
// area6 45364
Value f582(Value l_12883, Value q2_12884, Value c2_12857, Value X_12867, Value Yb_12868, Value x_12853, Value m3_12855, Value y_12854) { 
(void)({ const Value t8991 = c2_12857; invoke(t8991, NM(119), SITE(5502), nullptr, uint32_t(0)); });
{ double i_12885 = 0.0;
for (; ({ double t8993 = i_12885; less(Value(t8993), lengthOf(l_12883, SITE(5503)), 0); }); (i_12885 = (i_12885 + 1.0))) {
(void)({ const Value t8994 = c2_12857; const Value t8995 = element(t8994, (truthy(i_12885) ? TX(257) : TX(258))); ({ const Value t8996[] = {f580(element(element(l_12883, i_12885), 0.0), x_12853, m3_12855), Value(f581(element(element(l_12883, i_12885), 1.0), y_12854, m3_12855))}; call(t8995, t8994, t8996, uint32_t(2)); }); });
} }
(void)({ const Value t8997 = c2_12857; invoke(t8997, NM(277), SITE(5504), nullptr, uint32_t(0)); });
(void)({ const Value t8998 = q2_12884; set(c2_12857, NM(27), t8998, SITE(5505)); t8998; });
(void)({ const Value t8999 = c2_12857; invoke(t8999, NM(204), SITE(5506), nullptr, uint32_t(0)); });
(void)({ const Value t9000 = c2_12857; invoke(t9000, NM(291), SITE(5507), nullptr, uint32_t(0)); });
return undefined;
}
// h4 45680
Value f601(double n3_13055, Value sd_13040, Box* g_13044) { Globals& G = *now_; 
return ({ const Value t9385[] = {sd_13040, Value((1740.0 + n3_13055)), g_13044->v}; call(G.hash_268, undefined, t9385, uint32_t(3)); });
}
// function 47866
Value w655(const Call& c) { (void)c;   Box* top3_13214 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13412 = c[0]; 
return Value(({ Value t10154 = get(q2_13412, NM(7), SITE(6196)); less(t10154, top3_13214->v, 0); }));
}
// pressure 48152
double f760(Value h4_13747) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_13747)) / 288.15)), 5.25588));
}
// box11 51114
Value f901(Value x02_14811, Value x12_14812, double y02_14813, double y12_14814, Value col_14815, double A3_14816, Value al_14799, Value c2_14796, Value T6_14801) { if (missing(A3_14816)) A3_14816 = 1.0; 
(void)({ const double t12313 = (num(al_14799) * A3_14816); set(c2_14796, NM(30), Value(t12313), SITE(7942)); t12313; });
(void)({ const Value t12315 = ({ const Value t12314[] = {col_14815}; call(T6_14801, undefined, t12314, uint32_t(1)); }); set(c2_14796, NM(27), t12315, SITE(7943)); t12315; });
(void)({ const Value t12316 = c2_14796; ({ const Value t12317[] = {x02_14811, Value(y02_14813), Value((num(x12_14812) - num(x02_14811))), Value((y12_14814 - y02_14813))}; invoke(t12316, NM(46), SITE(7944), t12317, uint32_t(4)); }); });
return undefined;
}
// function 57939
Value w988(const Call& c) { (void)c;   const Value q2_15520 = c.fn->held_()[0]; const Value c2_15485 = c.fn->held_()[1]; const Value X_15518 = c.fn->held_()[2]; const double Y_15519 = num(c.fn->held_()[3]);  const Value t14073 = listOf(c[0]); Value a2_15521 = element(t14073, 0.0); Value b_15522 = element(t14073, 1.0); Value i_15523 = c[1]; 
Value n3_15524 = element(q2_15520, ({ Value t14074 = add(i_15523, Value(1.0)); Jmod(num(t14074), num(lengthOf(q2_15520, SITE(9203)))); }));
if (!truthy(i_15523)) {
(void)({ const Value t14075 = c2_15485; ({ const Value t14076[] = {add(X_15518, Value((num(add(a2_15521, element(n3_15524, 0.0))) / 2.0))), Value((Y_15519 + (num(add(b_15522, element(n3_15524, 1.0))) / 2.0)))}; invoke(t14075, NM(326), SITE(9204), t14076, uint32_t(2)); }); });
} else {
(void)({ const Value t14077 = c2_15485; ({ const Value t14078[] = {add(X_15518, a2_15521), add(Value(Y_15519), b_15522), add(X_15518, Value((num(add(a2_15521, element(n3_15524, 0.0))) / 2.0))), Value((Y_15519 + (num(add(b_15522, element(n3_15524, 1.0))) / 2.0)))}; invoke(t14077, NM(327), SITE(9205), t14078, uint32_t(4)); }); });
}
return undefined;
}
// function 62005
Value w1204(const Call& c) { (void)c;   const Value a2_16686 = c.fn->held_()[0]; const Value H7_16685 = c.fn->held_()[1];  Value __16712 = c[0]; Value e_16713 = c[1]; 
return listed({listed({add(a2_16686, Value((num(add(e_16713, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_16686, Value((num(add(e_16713, Value(1.0))) * 1.4))), H7_16685})});
}
// function 62641
Value w1225(const Call& c) { (void)c;   const Value d_16841 = c.fn->held_()[0];  const Value t19050 = listOf(c[0]); Value V5_16845 = element(t19050, 0.0); Value x_16846 = element(t19050, 1.0); Value y_16847 = element(t19050, 2.0); 
return listed({({ const Value t19051 = V5_16845; ({ const Value t19052[] = {x_16846}; invoke(t19051, NM(481), SITE(12089), t19052, uint32_t(1)); }); }), ({ const Value t19053 = V5_16845; ({ const Value t19054[] = {add(y_16847, d_16841)}; invoke(t19053, NM(485), SITE(12090), t19054, uint32_t(1)); }); })});
}
// function 64196
static Sleeper g1349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17477 = c.fn->held_()[0]; const Value g_17479 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20610 = S44_17477; ({ const Value t20611[] = {({ const Value t20612 = S44_17477; ({ const Value t20613[] = {Value(4.0), Value(8.0)}; invoke(t20612, NM(126), SITE(13000), t20613, uint32_t(2)); }); })}; invoke(t20610, NM(1079), SITE(13001), t20611, uint32_t(1)); }); })});
(void)({ const double t20614 = 0.0; set(g_17479, NM(1001), Value(t20614), SITE(13002)); t20614; });
(void)({ const double t20615 = 1.0; set(g_17479, NM(256), Value(t20615), SITE(13003)); t20615; });
(void)(co_await Each{({ const Value t20616 = S44_17477; ({ const Value t20617[] = {Value(3.0)}; invoke(t20616, NM(1079), SITE(13004), t20617, uint32_t(1)); }); })});
(void)({ const Value t20618 = ({ 0.0; undefined; }); set(g_17479, NM(256), t20618, SITE(13005)); t20618; });
(void)({ const double t20619 = 1.0; set(g_17479, NM(1001), Value(t20619), SITE(13006)); t20619; });
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65665
Value w1584(const Call& c) { (void)c;     Value a2_17993 = c[0]; 
(void)({ const Value t23880 = TX(928); set(a2_17993, NM(361), t23880, SITE(15195)); t23880; });
(void)({ const Value t23881 = TX(928); set(a2_17993, NM(698), t23881, SITE(15196)); t23881; });
return undefined;
}
// function 65773
static Sleeper g1605(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18020 = c.fn->held_()[0]; const Value i_18039 = c.fn->held_()[1]; const Value a2_18038 = c.fn->held_()[2]; const Value D11_18022 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24227 = S44_18020; ({ const Value t24228[] = {Value((num(i_18039) * 0.5))}; invoke(t24227, NM(1079), SITE(15433), t24228, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24229 = a2_18038; ({ const Value t24230[] = {D11_18022, get(G.Z_2173, NM(568), SITE(15434)), made(SHAPE(282), {Value(true)})}; invoke(t24229, NM(1136), SITE(15435), t24230, uint32_t(3)); }); })});
if (truthy(get(get(S44_18020, NM(1093), SITE(15436)), NM(647), SITE(15437)))) {
(void)(co_await Each{({ const Value t24231 = a2_18038; ({ const Value t24232[] = {Value(({ Value t24233 = get(get(get(get(S44_18020, NM(1093), SITE(15438)), NM(647), SITE(15439)), NM(124), SITE(15440)), NM(1085), SITE(15441)); (num(t24233) - ((num(get(get(get(get(S44_18020, NM(1093), SITE(15442)), NM(647), SITE(15443)), NM(124), SITE(15444)), NM(103), SITE(15445))) * num(i_18039)) * 0.8)); })), Value(26.4), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t24231, NM(1136), SITE(15446), t24232, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1605(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1605(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66154
Value w1632(const Call& c) { (void)c;   const Value S44_18102 = c.fn->held_()[0]; const Value s2_18103 = c.fn->held_()[1];  Value a2_18111 = c[0]; 
return (({ Value t24905 = get(get(S44_18102, NM(1145), SITE(15910)), NM(1083), SITE(15911)); !equal(t24905, ({ 0.0; undefined; })); }) ? ({ const Value t24901 = a2_18111; ({ const Value t24902[] = {made(SHAPE(282), {Value(true)})}; invoke(t24901, NM(690), SITE(15908), t24902, uint32_t(1)); }); }) : ({ const Value t24903 = a2_18111; ({ const Value t24904[] = {s2_18103, made(SHAPE(282), {Value(true)})}; invoke(t24903, NM(143), SITE(15909), t24904, uint32_t(2)); }); }));
}
// function 66451
Value w1671(const Call& c) { (void)c;   const Value l_18174 = c.fn->held_()[0];   
return ({ const Value t25461 = l_18174; ({ const Value t25462[] = {Value(function(w1672, "", 1, {}, 2))}; invoke(t25461, NM(529), SITE(16331), t25462, uint32_t(1)); }); });
}
// function 66877
static Sleeper g1727(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18320 = c[0]; 
Value l_18321 = listed({({ const Value t26292 = S44_18320; ({ const Value t26293[] = {TX(1402), TX(13)}; invoke(t26292, NM(1138), SITE(16827), t26293, uint32_t(2)); }); }), ({ const Value t26294 = S44_18320; ({ const Value t26295[] = {TX(1171), TX(13)}; invoke(t26294, NM(1138), SITE(16828), t26295, uint32_t(2)); }); }), ({ const Value t26296 = S44_18320; ({ const Value t26297[] = {TX(1402), TX(13)}; invoke(t26296, NM(1138), SITE(16829), t26297, uint32_t(2)); }); })});
(void)({ const Value t26298 = S44_18320; ({ const Value t26299[] = {TX(1673), Value((-24.0)), element(l_18321, 0.0)}; invoke(t26298, NM(1122), SITE(16830), t26299, uint32_t(3)); }); });
{ double r4_18323 = 0.0;
for (; (r4_18323 < 5.0); (r4_18323 = (r4_18323 + 1.0))) {
{
Value at19_18324 = ({ Value t26303 = get(S44_18320, NM(7), SITE(16831)); add(t26303, ({ const Value t26301 = S44_18320; ({ const Value t26302[] = {Value((-2.5)), Value(2.5)}; invoke(t26301, NM(126), SITE(16832), t26302, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26304 = S44_18320; ({ Arr* t26305 = array(1); spread(t26305, ({ const Value t26306 = l_18321; ({ const Value t26307[] = {Value(function(w1728, "", 2, {at19_18324, S44_18320}, 2))}; invoke(t26306, NM(16), SITE(16833), t26307, uint32_t(1)); }); })); const Value t26305r = invoke(t26304, NM(292), SITE(16834), t26305->a, uint32_t(t26305->n)); keep(t26305); t26305r; }); })});
if (truthy(({ const Value t26308 = S44_18320; ({ const Value t26309[] = {Value(0.5)}; invoke(t26308, NM(124), SITE(16835), t26309, uint32_t(1)); }); }))) {
(void)({ const Value t26310 = S44_18320; ({ const Value t26311[] = {TX(1415), Value((-21.0)), element(l_18321, Jmod(r4_18323, 3.0))}; invoke(t26310, NM(1122), SITE(16836), t26311, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t26312 = S44_18320; ({ const Value t26313[] = {({ const Value t26314 = element(l_18321, Jmod(r4_18323, 3.0)); ({ const Value t26315[] = {TX(1407), Value(1.4)}; invoke(t26314, NM(1140), SITE(16837), t26315, uint32_t(2)); }); }), ({ const Value t26316 = element(l_18321, Jmod((r4_18323 + 1.0), 3.0)); ({ const Value t26317[] = {TX(1182), Value(1.4)}; invoke(t26316, NM(1140), SITE(16838), t26317, uint32_t(2)); }); })}; invoke(t26312, NM(292), SITE(16839), t26313, uint32_t(2)); }); })});
}
} }
Value m3_18322 = ({ const Value t26318 = S44_18320; ({ const Value t26319[] = {TX(1345), TX(13)}; invoke(t26318, NM(1138), SITE(16840), t26319, uint32_t(2)); }); });
(void)({ const Value t26320 = TX(1416); set(m3_18322, NM(361), t26320, SITE(16841)); t26320; });
(void)({ const Value t26321 = m3_18322; ({ const Value t26322[] = {TX(1509), Value((-24.0))}; invoke(t26321, NM(1182), SITE(16842), t26322, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26323 = m3_18322; ({ const Value t26324[] = {Value((num(get(S44_18320, NM(7), SITE(16843))) - 4.0)), get(S44_18320, NM(522), SITE(16844))}; invoke(t26323, NM(1136), SITE(16845), t26324, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26325 = m3_18322; ({ const Value t26326[] = {TX(1416), Value(1.6)}; invoke(t26325, NM(1140), SITE(16846), t26326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26327 = S44_18320; ({ Arr* t26328 = array(2); t26328->push(({ const Value t26329 = m3_18322; ({ const Value t26330[] = {Value((-1.0))}; invoke(t26329, NM(143), SITE(16847), t26330, uint32_t(1)); }); })); spread(t26328, ({ const Value t26331 = l_18321; ({ const Value t26332[] = {Value(function(w1729, "", 1, {}, 2))}; invoke(t26331, NM(16), SITE(16848), t26332, uint32_t(1)); }); })); const Value t26328r = invoke(t26327, NM(292), SITE(16849), t26328->a, uint32_t(t26328->n)); keep(t26328); t26328r; }); })});
co_return undefined;
}
Value w1727(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1727(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 69079
static Sleeper g1835(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18696 = c[0]; Value a2_18697 = c[1]; Value x_18698 = c[2]; Value t28710 = c[3]; if (t28710.undef()) t28710 = Value(0.34); Value high4_18699 = t28710; 
double d_18700 = (less(x_18698, get(a2_18697, NM(7), SITE(18409)), 1) ? 1.0 : (-1.0));
(void)({ const double t28711 = d_18700; set(a2_18697, NM(370), Value(t28711), SITE(18410)); t28711; });
while ((((num(x_18698) - num(get(a2_18697, NM(7), SITE(18411)))) * d_18700) > 0.05)) {
{
{ double n3_18705 = 0.0;
for (; truthy(({ const bool t28716 = (n3_18705 < 600.0); !t28716 ? Value(t28716) : ({ const Value t28713 = get(S44_18696, NM(1093), SITE(18412)); ({ const Value t28714[] = {({ Value t28715 = get(a2_18697, NM(7), SITE(18413)); add(t28715, Value((d_18700 * Jmin(1.8, (std::fabs((num(x_18698) - num(get(a2_18697, NM(7), SITE(18414))))) + 0.3))))); }), get(a2_18697, NM(522), SITE(18415)), get(a2_18697, NM(7), SITE(18416)), get(a2_18697, NM(522), SITE(18417))}; invoke(t28713, NM(1156), SITE(18418), t28714, uint32_t(4)); }); }); })); (n3_18705 = (n3_18705 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18701 = 0.0;
Value x02_18702 = get(a2_18697, NM(7), SITE(18419)); double w_18703 = Jmin(1.5, std::fabs((num(x_18698) - num(x02_18702)))); double T6_18704 = (2.0 * std::sqrt(((2.0 * num(high4_18699)) / 1.62)));
(void)({ const Value t28717 = TX(1407); set(a2_18697, NM(361), t28717, SITE(18420)); t28717; });
while ((t_18701 < 1.0)) {
{
(void)(t_18701 = Jmin(1.0, ({ double t28718 = t_18701; (t28718 + (num((co_await Rest{undefined})) / T6_18704)); })));
(void)({ const Value t28719 = add(x02_18702, Value(((d_18700 * w_18703) * t_18701))); set(a2_18697, NM(7), t28719, SITE(18421)); t28719; });
(void)({ const double t28722 = ({ double t28721 = ({ double t28720 = (4.0 * num(high4_18699)); (t28720 * t_18701); }); (t28721 * (1.0 - t_18701)); }); set(a2_18697, NM(145), Value(t28722), SITE(18422)); t28722; });
}
}
(void)({ const double t28723 = 0.0; set(a2_18697, NM(145), Value(t28723), SITE(18423)); t28723; });
(void)({ const Value t28724 = TX(509); set(a2_18697, NM(361), t28724, SITE(18424)); t28724; });
(void)(co_await Each{({ const Value t28725 = S44_18696; ({ const Value t28726[] = {Value(0.16)}; invoke(t28725, NM(1079), SITE(18425), t28726, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1835(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1835(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear2 69686
bool f1926(Value px3_19014, Value pz_19015, double t_19016, Value near14_18991, Value a2_18977) { Globals& G = *now_; 
for (Walk t29956(near14_18991); t29956.next();) { Value n3_19017 = t29956.now();
{
if (truthy(element(n3_19017, 6.0))) {
{
double ex_19021 = ({ Value t29958 = ({ const Value t29957[] = {Value((num(px3_19014) - num(element(n3_19017, 0.0))))}; call(G.abs7_2192, undefined, t29957, uint32_t(1)); }); (num(t29958) - num(element(n3_19017, 2.0))); }); double ez_19022 = ({ Value t29960 = ({ const Value t29959[] = {Value((num(pz_19015) - num(element(n3_19017, 1.0))))}; call(G.abs7_2192, undefined, t29959, uint32_t(1)); }); (num(t29960) - num(element(n3_19017, 3.0))); });
if (((ex_19021 < 0.0) && (ez_19022 < 0.0))) {
{
if ((equal(element(n3_19017, 6.0), Value(2.0)) && ({ Value t29969 = ({ const Value t29961[] = {Value(ex_19021), Value(ez_19022)}; call(G.max8_2194, undefined, t29961, uint32_t(2)); }); less(t29969, Value((num(({ const Value t29962[] = {Value(({ Value t29965 = ({ const Value t29963[] = {Value(({ Value t29964 = get(a2_18977, NM(7), SITE(19259)); (num(t29964) - num(element(n3_19017, 0.0))); }))}; call(G.abs7_2192, undefined, t29963, uint32_t(1)); }); (num(t29965) - num(element(n3_19017, 2.0))); })), Value(({ Value t29968 = ({ const Value t29966[] = {Value(({ Value t29967 = get(a2_18977, NM(522), SITE(19260)); (num(t29967) - num(element(n3_19017, 1.0))); }))}; call(G.abs7_2192, undefined, t29966, uint32_t(1)); }); (num(t29968) - num(element(n3_19017, 3.0))); }))}; call(G.max8_2194, undefined, t29962, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_19018 = ({ Value t29972 = element(n3_19017, 0.0); add(t29972, Value((truthy(element(n3_19017, 5.0)) ? ({ Value t29971 = element(element(n3_19017, 5.0), 0.0); (num(t29971) * num(({ const Value t29970[] = {Value(t_19016), Value(0.8)}; call(G.min8_2193, undefined, t29970, uint32_t(2)); }))); }) : 0.0))); }); Value oz_19019 = ({ Value t29975 = element(n3_19017, 1.0); add(t29975, Value((truthy(element(n3_19017, 5.0)) ? ({ Value t29974 = element(element(n3_19017, 5.0), 1.0); (num(t29974) * num(({ const Value t29973[] = {Value(t_19016), Value(0.8)}; call(G.min8_2193, undefined, t29973, uint32_t(2)); }))); }) : 0.0))); }); Value q2_19020 = ({ const Value t29976[] = {px3_19014, pz_19015, null, ox_19018, oz_19019, element(n3_19017, 2.0), element(n3_19017, 3.0)}; call(G.deep_2205, undefined, t29976, uint32_t(7)); });
if ((less(q2_19020, Value(1.0), 0) && !(less(element(n3_19017, 4.0), Value(1.0), 0) && less(q2_19020, Value((num(element(n3_19017, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// horn3 72185
Value f1952(Value c2_19117, Value q2_19123, double turn8_19142) { 
(void)({ const Value t30441 = c2_19117; invoke(t30441, NM(35), SITE(19706), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30442 = get(q2_19123, NM(1216), SITE(19707)); !truthy(t30442) ? t30442 : Value((turn8_19142 < (-0.8))); }))) {
{
(void)({ const Value t30443 = c2_19117; ({ Arr* t30444 = array(1); spread(t30444, get(q2_19123, NM(1216), SITE(19708))); const Value t30444r = invoke(t30443, NM(187), SITE(19709), t30444->a, uint32_t(t30444->n)); keep(t30444); t30444r; }); });
(void)({ const Value t30445 = c2_19117; ({ const Value t30446[] = {Value((0.62 * ((-turn8_19142) - 0.8)))}; invoke(t30445, NM(279), SITE(19710), t30446, uint32_t(1)); }); });
(void)({ const Value t30447 = c2_19117; ({ const Value t30448[] = {Value((-num(element(get(q2_19123, NM(1216), SITE(19711)), 0.0)))), Value((-num(element(get(q2_19123, NM(1216), SITE(19712)), 1.0))))}; invoke(t30447, NM(187), SITE(19713), t30448, uint32_t(2)); }); });
}
}
(void)({ const Value t30449 = c2_19117; ({ const Value t30450[] = {get(q2_19123, NM(1023), SITE(19714))}; invoke(t30449, NM(291), SITE(19715), t30450, uint32_t(1)); }); });
(void)({ const Value t30451 = c2_19117; invoke(t30451, NM(40), SITE(19716), nullptr, uint32_t(0)); });
return undefined;
}
// above 73793
Value f1991(Value K2_19707, double on14_19708, Value rain2_19709) { Globals& G = *now_; 
if ((on14_19708 < 0.02)) {
return undefined;
}
const Value t31437 = K2_19707; needObject(t31437); Value c2_19710 = get(t31437, NM(186), SITE(20287)); Value css12_19711 = get(t31437, NM(479), SITE(20288)); Value mixc18_19712 = get(t31437, NM(480), SITE(20289)); Value L5_19713 = get(t31437, NM(207), SITE(20290)); Value box11_19714 = get(t31437, NM(488), SITE(20291)); Value right2_19715 = get(t31437, NM(526), SITE(20292)); Value yh_19716 = get(t31437, NM(867), SITE(20293)); Value el2_19717 = get(L5_19713, NM(547), SITE(20294)); Value P15_19718 = ({ const Value t31438[] = {K2_19707}; call(G.place2_2322, undefined, t31438, uint32_t(1)); }); Value up6_19719 = ({ const Value t31439[] = {el2_19717, Value((-5.0)), Value(6.0)}; call(G.ease_267, undefined, t31439, uint32_t(3)); }); double low9_19720 = ({ Value t31442 = ({ const Value t31440[] = {el2_19717, Value((-5.0)), Value(0.0)}; call(G.ease_267, undefined, t31440, uint32_t(3)); }); (num(t31442) * (1.0 - num(({ const Value t31441[] = {el2_19717, Value(7.0), Value(17.0)}; call(G.ease_267, undefined, t31441, uint32_t(3)); })))); }); double w_19721 = (num(right2_19715) - num(get(box11_19714, NM(7), SITE(20295)))); double dim15_19722 = (1.0 - (0.55 * num(rain2_19709)));
Value base11_19723 = ({ const Value t31443[] = {({ const Value t31444 = L5_19713; ({ const Value t31445[] = {Value(0.0), Value(22.0)}; invoke(t31444, NM(544), SITE(20296), t31445, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_19719)) * dim15_19722) * (1.0 - (0.5 * low9_19720))))}; call(mixc18_19712, undefined, t31443, uint32_t(3)); }); Value hor_19724 = ({ const Value t31446[] = {({ const Value t31447[] = {({ const Value t31448 = L5_19713; ({ const Value t31449[] = {Value(0.0), Value(3.0)}; invoke(t31448, NM(544), SITE(20297), t31449, uint32_t(2)); }); }), base11_19723, Value(0.4)}; call(mixc18_19712, undefined, t31447, uint32_t(3)); }), get(L5_19713, NM(349), SITE(20298)), Value(((0.16 * low9_19720) * dim15_19722))}; call(mixc18_19712, undefined, t31446, uint32_t(3)); }); Value g_19725 = ({ const Value t31450 = c2_19710; ({ const Value t31451[] = {Value(0.0), get(box11_19714, NM(8), SITE(20299)), Value(0.0), yh_19716}; invoke(t31450, NM(301), SITE(20300), t31451, uint32_t(4)); }); });
(void)({ const Value t31452 = g_19725; ({ const Value t31453[] = {Value(0.0), ({ const Value t31454[] = {base11_19723, Value((0.92 * on14_19708))}; call(css12_19711, undefined, t31454, uint32_t(2)); })}; invoke(t31452, NM(45), SITE(20301), t31453, uint32_t(2)); }); });
(void)({ const Value t31455 = g_19725; ({ const Value t31456[] = {Value(0.62), ({ const Value t31457[] = {base11_19723, Value((0.88 * on14_19708))}; call(css12_19711, undefined, t31457, uint32_t(2)); })}; invoke(t31455, NM(45), SITE(20302), t31456, uint32_t(2)); }); });
(void)({ const Value t31458 = g_19725; ({ const Value t31459[] = {Value(1.0), ({ const Value t31460[] = {hor_19724, Value((0.3 * on14_19708))}; call(css12_19711, undefined, t31460, uint32_t(2)); })}; invoke(t31458, NM(45), SITE(20303), t31459, uint32_t(2)); }); });
(void)({ const Value t31461 = g_19725; set(c2_19710, NM(27), t31461, SITE(20304)); t31461; });
(void)({ const Value t31462 = c2_19710; ({ const Value t31463[] = {get(box11_19714, NM(7), SITE(20305)), get(box11_19714, NM(8), SITE(20306)), Value(w_19721), Value((num(yh_19716) - num(get(box11_19714, NM(8), SITE(20307)))))}; invoke(t31462, NM(46), SITE(20308), t31463, uint32_t(4)); }); });
double k_19726 = ({ double t31465 = ((on14_19708 * dim15_19722) * num(get(P15_19718, NM(450), SITE(20309)))); (t31465 * num(({ const Value t31464[] = {el2_19717, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31464, uint32_t(3)); }))); });
if ((k_19726 > 0.02)) {
{
double R6_19727 = (Jmax(w_19721, (num(yh_19716) - num(get(box11_19714, NM(8), SITE(20310))))) * 0.8); Value r4_19728 = ({ const Value t31466 = c2_19710; ({ const Value t31467[] = {get(P15_19718, NM(481), SITE(20311)), get(P15_19718, NM(485), SITE(20312)), Value(0.0), get(P15_19718, NM(481), SITE(20313)), get(P15_19718, NM(485), SITE(20314)), Value(R6_19727)}; invoke(t31466, NM(44), SITE(20315), t31467, uint32_t(6)); }); }); Value q2_19729 = ({ const Value t31468[] = {get(L5_19713, NM(349), SITE(20316)), G.WHITE9_2312, Value((0.35 + (0.35 * num(({ const Value t31469[] = {el2_19717, Value(6.0), Value(25.0)}; call(G.ease_267, undefined, t31469, uint32_t(3)); })))))}; call(mixc18_19712, undefined, t31468, uint32_t(3)); });
for (Walk t31470(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t31470.next();) { const Value t31471 = listOf(t31470.now()); Value u_19730 = element(t31471, 0.0); Value a2_19731 = element(t31471, 1.0);
(void)({ const Value t31472 = r4_19728; ({ const Value t31473[] = {u_19730, ({ const Value t31474[] = {q2_19729, Value((num(a2_19731) * k_19726))}; call(css12_19711, undefined, t31474, uint32_t(2)); })}; invoke(t31472, NM(45), SITE(20317), t31473, uint32_t(2)); }); });
}
(void)({ const Value t31475 = r4_19728; set(c2_19710, NM(27), t31475, SITE(20318)); t31475; });
(void)({ const Value t31476 = c2_19710; ({ const Value t31477[] = {get(box11_19714, NM(7), SITE(20319)), get(box11_19714, NM(8), SITE(20320)), Value(w_19721), Value((num(yh_19716) - num(get(box11_19714, NM(8), SITE(20321)))))}; invoke(t31476, NM(46), SITE(20322), t31477, uint32_t(4)); }); });
}
}
return undefined;
}
// mean 73848
double f1993(double i_19811, double j_19812, double r__19764, Value Q6_19763) { Globals& G = *now_; 
double a3_19813 = Jmax(0.0, (i_19811 - r__19764)); double b_19814 = Jmin(G.GW_2314, ((i_19811 + r__19764) + 1.0)); double e_19815 = Jmax(0.0, (j_19812 - r__19764)); double g_19816 = Jmin(G.GH_2315, ((j_19812 + r__19764) + 1.0)); double W_2_19817 = (G.GW_2314 + 1.0);
return (num(({ double t31811 = ({ double t31810 = ({ Value t31809 = element(Q6_19763, ((g_19816 * W_2_19817) + b_19814)); (num(t31809) - num(element(Q6_19763, ((e_19815 * W_2_19817) + b_19814)))); }); (t31810 - num(element(Q6_19763, ((g_19816 * W_2_19817) + a3_19813)))); }); add(Value(t31811), element(Q6_19763, ((e_19815 * W_2_19817) + a3_19813))); })) / ((b_19814 - a3_19813) * (g_19816 - e_19815)));
}
// drift 75863
Value f2043(Value K2_20434, Value W9_20435, Value s2_20436) { Globals& G = *now_; 
Value h4_20437 = get(K2_20434, NM(504), SITE(21202)); Value l_20438 = Value(array());
if (truthy(({ const Value t32731 = ({ const bool t32730 = !truthy(W9_20435); t32730 ? Value(t32730) : get(W9_20435, NM(294), SITE(21203)); }); truthy(t32731) ? t32731 : get(h4_20437, NM(695), SITE(21204)); }))) {
return l_20438;
}
Value R6_20439 = ({ const Value t32735 = ({ Value t32733; t32733 = ({ const Value t32734 = get(K2_20434, NM(619), SITE(21205)); if (t32734.none()) goto L32732; element(t32734, get(h4_20437, NM(623), SITE(21206))); }); L32732: t32733; }); truthy(t32735) ? t32735 : Value(object()); }); Value id_20440 = get(get(get(K2_20434, NM(515), SITE(21207)), NM(104), SITE(21208)), NM(80), SITE(21209)); Value trees4_20441 = ({ const Value t32736 = get(R6_20439, NM(475), SITE(21210)); truthy(t32736) ? t32736 : Value(0.0); }); bool arid_20442 = !!truthy(get(R6_20439, NM(719), SITE(21211))); Value bare6_20443 = ({ const Value t32737 = get(K2_20434, NM(294), SITE(21212)); truthy(t32737) ? t32737 : Value(0.0); }); Value autumn2_20444 = ({ const Value t32738 = get(K2_20434, NM(511), SITE(21213)); truthy(t32738) ? t32738 : Value(0.0); }); Value wet7_20445 = ({ const Value t32739[] = {Value(({ double t32742 = (num(({ const Value t32740 = get(h4_20437, NM(729), SITE(21214)); truthy(t32740) ? t32740 : Value(0.0); })) * 1.5); (t32742 + (3.0 * num(({ const Value t32741 = get(h4_20437, NM(542), SITE(21215)); truthy(t32741) ? t32741 : Value(0.0); })))); }))}; call(G.clamp4_264, undefined, t32739, uint32_t(1)); }); Value white2_20446 = ({ const Value t32743[] = {Value((1.6 * ({ Value t32746 = ({ const Value t32744 = get(h4_20437, NM(1393), SITE(21216)); truthy(t32744) ? t32744 : Value(0.0); }); Jmax(num(t32746), num(({ const Value t32745 = get(K2_20434, NM(559), SITE(21217)); truthy(t32745) ? t32745 : Value(0.0); }))); })))}; call(G.clamp4_264, undefined, t32743, uint32_t(1)); }); Value U2_20447 = get(W9_20435, NM(1394), SITE(21218)); Value blow3_20448 = ({ const Value t32747[] = {U2_20447, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t32747, uint32_t(3)); }); Value storm_20449 = ({ const Value t32748[] = {U2_20447, Value(21.0), Value(34.0)}; call(G.ease_267, undefined, t32748, uint32_t(3)); }); Value day17_20450 = get(get(K2_20434, NM(207), SITE(21219)), NM(502), SITE(21220)); Value doy_20451 = ({ const Value t32749 = get(K2_20434, NM(560), SITE(21221)); !t32749.none() ? t32749 : Value(0.0); }); Value S44_20452 = get(W9_20435, NM(516), SITE(21222)); double wood5_20453 = std::sqrt(num(({ const Value t32750[] = {trees4_20441}; call(G.clamp4_264, undefined, t32750, uint32_t(1)); })));

double c2_20456 = (equal(id_20440, TX(531)) ? ({ Value t32753 = ({ const Value t32751[] = {doy_20451, Value(90.0), Value(95.0)}; call(G.ease_267, undefined, t32751, uint32_t(3)); }); (num(t32753) * (1.0 - num(({ const Value t32752[] = {doy_20451, Value(102.0), Value(109.0)}; call(G.ease_267, undefined, t32752, uint32_t(3)); })))); }) : 0.0); double many4_20457 = ((c2_20456 > 0.02) ? (c2_20456 * num(({ const Value t32754[] = {Value((num(({ const Value t32755[] = {R6_20439, TX(1822)}; call(G.share2_2400, undefined, t32755, uint32_t(2)); })) * 7.0))}; call(G.clamp4_264, undefined, t32754, uint32_t(1)); }))) : 0.0);
Value lo_20458 = ({ const Value t32756[] = {Value(0.28), Value((-0.9)), storm_20449}; call(G.mix3_265, undefined, t32756, uint32_t(3)); }); Value hi_20459 = ({ const Value t32757[] = {Value(0.62), Value(0.1), storm_20449}; call(G.mix3_265, undefined, t32757, uint32_t(3)); }); Value high4_20460 = ({ const Value t32758[] = {Value(1.8), Value(8.0), storm_20449}; call(G.mix3_265, undefined, t32758, uint32_t(3)); }); double dry6_20461 = (1.0 - ({ double t32759 = (0.75 * num(wet7_20445)); (t32759 * (1.0 - num(storm_20449))); }));
if ((((less(blow3_20448, Value(0.02), 1) && !arid_20442) && !truthy(get(R6_20439, NM(1395), SITE(21223)))) && !truthy(get(R6_20439, NM(64), SITE(21224))))) {
{
if (less(autumn2_20444, Value(0.02), 1)) {
(void)({ double t32762 = ({ double t32761 = (((({ double t32760 = (300.0 * num(blow3_20448)); (t32760 - (60.0 * num(storm_20449))); }) * num(autumn2_20444)) * wood5_20453) * dry6_20461); (t32761 * (1.0 - num(white2_20446))); }); Value t32763 = G.GOLD3_2394; f2044(TX(28), t32762, t32763, made(SHAPE(400), {lo_20458, hi_20459, high4_20460}), l_20438); });
}
double g_20468 = ({ double t32765 = ({ double t32764 = (1.0 - num(bare6_20443)); (t32764 * (1.0 - num(autumn2_20444))); }); (t32765 * (1.0 - num(white2_20446))); });
(void)({ double t32767 = (({ double t32766 = (((190.0 * num(blow3_20448)) * (0.35 + (0.65 * wood5_20453))) * dry6_20461); (t32766 + (60.0 * num(storm_20449))); }) * g_20468); Value t32768 = (((equal(id_20440, TX(527)) || equal(id_20440, TX(487))) || equal(id_20440, TX(47))) ? listed({element(G.GREEN3_2393, 0.0), element(G.GREEN3_2393, 2.0), element(G.STRAW2_2395, 1.0)}) : G.GREEN3_2393); f2044(TX(28), t32767, t32768, made(SHAPE(400), {lo_20458, hi_20459, high4_20460}), l_20438); });
if (((many4_20457 > 0.02) && less(U2_20447, Value(13.0), 3))) {
(void)({ double t32769 = (((110.0 * many4_20457) * num(f2045(1202.0, 220.0, S44_20452, s2_20436))) * dry6_20461); Value t32770 = G.PETAL_2396; f2044(TX(28), t32769, t32770, made(SHAPE(401), {Value(0.028), Value(Jmax(3.0, num(high4_20460))), lo_20458, hi_20459}), l_20438); });
}
if (less(bare6_20443, Value(0.3), 1)) {
(void)({ double t32772 = ({ double t32771 = ((((9.0 * num(blow3_20448)) * num(bare6_20443)) * wood5_20453) * dry6_20461); (t32771 * (1.0 - num(white2_20446))); }); Value t32773 = listed({element(G.GOLD3_2394, 2.0), element(G.STRAW2_2395, 2.0)}); f2044(TX(28), t32772, t32773, made(SHAPE(400), {lo_20458, hi_20459, Value(1.2)}), l_20438); });
}
}
}
if ((((arid_20442 && less(blow3_20448, Value(0.02), 1)) && less(wet7_20445, Value(0.3), 0)) && less(({ const Value t32774 = get(h4_20437, NM(564), SITE(21225)); truthy(t32774) ? t32774 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t32775 = (90.0 * num(blow3_20448)); Value t32776 = G.DUST_2398; f2044(TX(1823), t32775, t32776, made(SHAPE(401), {Value(0.01), Value(0.7), lo_20458, hi_20459}), l_20438); });
(void)({ double t32777 = (5.0 * num(blow3_20448)); Value t32778 = G.STRAW2_2395; f2044(TX(28), t32777, t32778, made(SHAPE(400), {lo_20458, hi_20459, Value(1.1)}), l_20438); });
}
}
if ((less(U2_20447, Value(13.0), 0) && less(wet7_20445, Value(0.3), 0))) {
{
if ((less(autumn2_20444, Value(0.05), 1) && less(trees4_20441, Value(0.08), 1))) {
(void)({ double t32780 = ({ double t32779 = ((26.0 * num(autumn2_20444)) * wood5_20453); (t32779 * num(f2045(1201.0, 260.0, S44_20452, s2_20436))); }); Value t32781 = G.GOLD3_2394; f2044(TX(28), t32780, t32781, made(SHAPE(402), {Value(true), Value(0.16), Value(7.0)}), l_20438); });
}
if ((many4_20457 > 0.02)) {
{
(void)({ double t32782 = ((40.0 * many4_20457) * num(f2045(1202.0, 220.0, S44_20452, s2_20436))); Value t32783 = G.PETAL_2396; f2044(TX(28), t32782, t32783, made(SHAPE(403), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_20438); });
(void)({ double t32786 = ({ double t32785 = ((90.0 * many4_20457) * num(({ const Value t32784[] = {U2_20447, Value(2.0), Value(8.0)}; call(G.ease_267, undefined, t32784, uint32_t(3)); }))); (t32785 * num(f2045(1202.0, 220.0, S44_20452, s2_20436))); }); Value t32787 = G.PETAL_2396; f2044(TX(28), t32786, t32787, made(SHAPE(401), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_20438); });
}
}
Value f3_20469 = element(G.FLY_2401, id_20440); double q2_20470 = (truthy(f3_20469) ? ({ Value t32790 = ({ const Value t32788[] = {doy_20451, element(f3_20469, 0.0), element(f3_20469, 1.0)}; call(G.ease_267, undefined, t32788, uint32_t(3)); }); (num(t32790) * (1.0 - num(({ const Value t32789[] = {doy_20451, element(f3_20469, 2.0), element(f3_20469, 3.0)}; call(G.ease_267, undefined, t32789, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_20470 > 0.05) && !arid_20442) && !truthy(get(R6_20439, NM(462), SITE(21226)))) && !truthy(get(R6_20439, NM(1395), SITE(21227)))) && less(day17_20450, Value(0.5), 1)) && less(get(h4_20437, NM(608), SITE(21228)), Value(11.0), 1))) {
(void)({ double t32793 = ({ double t32792 = ((16.0 * q2_20470) * num(f2045(1203.0, 420.0, S44_20452, s2_20436))); (t32792 * (1.0 - num(({ const Value t32791[] = {U2_20447, Value(7.0), Value(12.0)}; call(G.ease_267, undefined, t32791, uint32_t(3)); })))); }); Value t32794 = G.FLUFF_2397; f2044(TX(1824), t32793, t32794, made(SHAPE(403), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_20438); });
}
}
}
return l_20438;
}
// star 78703
Value f2055(Value p_20537, Value s2_20538) { Globals& G = *now_; if (missing(s2_20538)) s2_20538 = Value(object()); 
Value R6_20539 = ({ const Value t33001[] = {Value(17.0)}; call(G.rng_2493, undefined, t33001, uint32_t(1)); }); Value steel_20540 = ({ const Value t33002 = p_20537; ({ const Value t33003[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1861)}), listed({Value(0.4), TX(1862)}), listed({Value(1.0), TX(1863)})}; invoke(t33002, NM(127), SITE(21329), t33003, uint32_t(7)); }); });
{ Box* q2_20541 = box(Value(0.0));
for (bool t33004 = false;; t33004 = true) { if (t33004) { q2_20541 = box(q2_20541->v); (q2_20541->v = Value((num(q2_20541->v) + 1.0)));
 } if (!less(q2_20541->v, Value(9.0), 0)) break;
(void)({ const Value t33005 = p_20537; ({ const Value t33006[] = {Value(0.0), Value(0.0), Value(function(w2056, "", 1, {Value(reinterpret_cast<uint64_t>(q2_20541), 0), steel_20540, s2_20538, R6_20539}, 2)), Value((({ Value t33007 = q2_20541->v; (num(t33007) * num(G.TAU30_2491)); }) / 9.0))}; invoke(t33005, NM(638), SITE(21330), t33006, uint32_t(4)); }); });
} }
(void)({ const Value t33008 = p_20537; ({ const Value t33009[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t33010 = p_20537; ({ const Value t33011[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1864)}), listed({Value(1.0), TX(1861)})}; invoke(t33010, NM(127), SITE(21331), t33011, uint32_t(6)); }); })}; invoke(t33008, NM(171), SITE(21332), t33009, uint32_t(4)); }); });
(void)({ const Value t33012 = p_20537; ({ const Value t33013[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1865), Value(0.013)}; invoke(t33012, NM(171), SITE(21333), t33013, uint32_t(6)); }); });
{ Box* n3_20550 = box(Value(0.0));
for (bool t33014 = false;; t33014 = true) { if (t33014) { n3_20550 = box(n3_20550->v); (n3_20550->v = Value((num(n3_20550->v) + 1.0)));
 } if (!less(n3_20550->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_20550->v), 9.0) > 3.0) || less(n3_20550->v, Value(9.0), 1))) {
(void)({ const Value t33015 = p_20537; ({ const Value t33016[] = {({ const Value t33018 = ({ const Value t33017[] = {Value(0.011)}; call(G.hex4_2499, undefined, t33017, uint32_t(1)); }); ({ const Value t33019[] = {Value(function(w2057, "", 1, {Value(reinterpret_cast<uint64_t>(n3_20550), 0)}, 2))}; invoke(t33018, NM(16), SITE(21334), t33019, uint32_t(1)); }); }), TX(1866), G.INK5_2492, Value(0.002)}; invoke(t33015, NM(124), SITE(21335), t33016, uint32_t(4)); }); });
}
} }
(void)({ const Value t33020[] = {p_20537, ({ const Value t33021 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t33022[] = {Value(function(w2058, "", 1, {}, 2))}; invoke(t33021, NM(16), SITE(21336), t33022, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_2500, undefined, t33020, uint32_t(3)); });
(void)({ const Value t33023 = p_20537; ({ const Value t33024[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t33025 = p_20537; ({ const Value t33026[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1867)}), listed({Value(1.0), TX(1868)})}; invoke(t33025, NM(127), SITE(21337), t33026, uint32_t(6)); }); })}; invoke(t33023, NM(171), SITE(21338), t33024, uint32_t(4)); }); });
{ double n3_20555 = 0.0;
for (; (n3_20555 < 12.0); (n3_20555 = (n3_20555 + 1.0))) {
{
double a2_20556 = ({ Value t33028 = call(R6_20539, undefined, nullptr, uint32_t(0)); (num(t33028) * num(G.TAU30_2491)); });
(void)({ const Value t33029 = p_20537; ({ const Value t33030[] = {listed({listed({Value((std::cos(a2_20556) * 0.165)), Value((std::sin(a2_20556) * 0.165))}), listed({Value((std::cos((a2_20556 + 0.1)) * (0.18 + (num(call(R6_20539, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_20556 + 0.1)) * (0.18 + (num(call(R6_20539, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1869), Value(0.003)}; invoke(t33029, NM(117), SITE(21339), t33030, uint32_t(3)); }); });
}
} }
(void)({ const Value t33031 = p_20537; ({ const Value t33032[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1870), Value(0.0), Value(0.01)}; invoke(t33031, NM(61), SITE(21340), t33032, uint32_t(7)); }); });
(void)({ const Value t33033 = p_20537; ({ const Value t33034[] = {TX(1871), Value(0.0), TX(1870), Value(0.009)}; invoke(t33033, NM(473), SITE(21341), t33034, uint32_t(4)); }); });
if ((({ Value t33035 = get(p_20537, NM(152), SITE(21342)); (num(t33035) * num(get(G.Pen2_2427, NM(522), SITE(21343)))); }) > 190.0)) {
(void)({ const Value t33036 = p_20537; ({ const Value t33037[] = {TX(1872), Value(0.0), Value((-0.124)), Value(0.04), TX(1873), TX(11), Value(600.0)}; invoke(t33036, NM(174), SITE(21344), t33037, uint32_t(7)); }); });
}
(void)({ const Value t33038 = p_20537; ({ const Value t33039[] = {Value(0.0), Value(0.0), Value(function(w2059, "", 1, {}, 2)), Value((-0.3))}; invoke(t33038, NM(638), SITE(21345), t33039, uint32_t(4)); }); });
if (!equal(get(s2_20538, NM(1399), SITE(21346)), Value(0.0))) {
{
(void)({ const Value t33040 = p_20537; ({ const Value t33041[] = {Value(0.3), Value((-0.42)), Value(function(w2060, "", 1, {}, 2)), Value((-0.35))}; invoke(t33040, NM(638), SITE(21347), t33041, uint32_t(4)); }); });
(void)({ const Value t33042 = p_20537; ({ const Value t33043[] = {Value((-0.235)), Value((-0.5)), Value(function(w2061, "", 1, {}, 2)), Value(0.5)}; invoke(t33042, NM(638), SITE(21348), t33043, uint32_t(4)); }); });
(void)({ const Value t33044 = p_20537; ({ const Value t33045[] = {Value(0.13), Value((-0.6)), Value(function(w2062, "", 1, {}, 2)), Value((-0.3))}; invoke(t33044, NM(638), SITE(21349), t33045, uint32_t(4)); }); });
}
}
return undefined;
}
Value w2055(const Call& c) { (void)c;  return Value(f2055(c[0], c[1])); }
// cutface 79254
Value f2082(Value K2_20675, Value q2_20676, Value o_20677) { Globals& G = *now_; 
const Value t33367 = K2_20675; needObject(t33367); Value c2_20678 = get(t33367, NM(186), SITE(21518)); Value css12_20679 = get(t33367, NM(479), SITE(21519)); Value mixc18_20680 = get(t33367, NM(480), SITE(21520)); Value L5_20681 = get(t33367, NM(207), SITE(21521)); Value PX_20682 = get(t33367, NM(523), SITE(21522)); Value PY_20683 = get(t33367, NM(524), SITE(21523)); Value world_20684 = get(t33367, NM(515), SITE(21524)); Value frost_20685 = get(t33367, NM(512), SITE(21525)); Value white2_20686 = get(t33367, NM(559), SITE(21526)); const Value t33368 = o_20677; needObject(t33368); Value pts3_20687 = get(t33368, NM(562), SITE(21527)); Value z_20688 = get(t33368, NM(522), SITE(21528)); Value m3_20689 = get(t33368, NM(302), SITE(21529)); Value a2_20690 = get(t33368, NM(60), SITE(21530)); Value b_20691 = get(t33368, NM(129), SITE(21531)); Value top3_20692 = get(t33368, NM(13), SITE(21532)); Value col_20693 = get(t33368, NM(178), SITE(21533)); Value ground8_20694 = get(t33368, NM(611), SITE(21534)); Value sno_20695 = get(t33368, NM(1405), SITE(21535)); Value crisp_20696 = get(t33368, NM(1406), SITE(21536)); Value blur3_20697 = get(t33368, NM(1407), SITE(21537)); bool soil_20698 = ({ Value t33370 = ({ const Value t33369[] = {get(get(world_20684, NM(104), SITE(21538)), NM(80), SITE(21539)), get(q2_20676, NM(83), SITE(21540))}; call(G.soilOf2_2540, undefined, t33369, uint32_t(2)); }); !equal(t33370, ({ 0.0; undefined; })); }); Value sd_20699 = get(world_20684, NM(516), SITE(21541)); Value dip2_20701 = (soil_20698 ? Value(0.0) : get(q2_20676, NM(1068), SITE(21542))); double mid6_20702 = (num(({ Value t33371 = get(q2_20676, NM(60), SITE(21543)); add(t33371, get(q2_20676, NM(129), SITE(21544))); })) / 2.0); double day17_20703 = (0.3 + (0.7 * num(get(L5_20681, NM(502), SITE(21545))))); double high4_20704 = ((num(get(q2_20676, NM(227), SITE(21546))) * 1.35) + 0.4);
double yt_20705 = 1000000000.0; double yb_20706 = (-1000000000.0);
for (Walk t33372(pts3_20687); t33372.next();) { Value p_20716 = t33372.now();
{
(void)(yt_20705 = ({ double t33374 = yt_20705; Jmin(t33374, ({ Value t33373 = element(p_20716, 1.0); (num(t33373) - num(element(p_20716, 2.0))); })); }));
(void)(yb_20706 = ({ double t33375 = yb_20706; Jmax(t33375, num(element(p_20716, 1.0))); }));
}
}
Value x02_20707 = element(element(pts3_20687, 0.0), 0.0); Value x12_20708 = element(({ const Value t33376 = pts3_20687; ({ const Value t33377[] = {Value((-1.0))}; invoke(t33376, NM(81), SITE(21547), t33377, uint32_t(1)); }); }), 0.0);
{
Value g_20717 = ({ const Value t33378 = c2_20678; ({ const Value t33379[] = {Value(0.0), Value(yt_20705), Value(0.0), Value(yb_20706)}; invoke(t33378, NM(301), SITE(21548), t33379, uint32_t(4)); }); });
(void)({ const Value t33380 = g_20717; ({ const Value t33381[] = {Value(0.0), ({ const Value t33382[] = {({ const Value t33383[] = {col_20693, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc18_20680, undefined, t33383, uint32_t(3)); }), Value((0.55 * day17_20703))}; call(css12_20679, undefined, t33382, uint32_t(2)); })}; invoke(t33380, NM(45), SITE(21549), t33381, uint32_t(2)); }); });
(void)({ const Value t33384 = g_20717; ({ const Value t33385[] = {Value(0.45), ({ const Value t33386[] = {col_20693, Value(0.0)}; call(css12_20679, undefined, t33386, uint32_t(2)); })}; invoke(t33384, NM(45), SITE(21550), t33385, uint32_t(2)); }); });
(void)({ const Value t33387 = g_20717; ({ const Value t33388[] = {Value(1.0), ({ const Value t33389[] = {({ const Value t33390[] = {col_20693, G.BLACK7_2538, Value(0.55)}; call(mixc18_20680, undefined, t33390, uint32_t(3)); }), Value(0.62)}; call(css12_20679, undefined, t33389, uint32_t(2)); })}; invoke(t33387, NM(45), SITE(21551), t33388, uint32_t(2)); }); });
(void)({ const Value t33391 = g_20717; set(c2_20678, NM(27), t33391, SITE(21552)); t33391; });
(void)({ const Value t33392 = c2_20678; ({ const Value t33393[] = {x02_20707, Value((yt_20705 - 1.0)), Value((num(x12_20708) - num(x02_20707))), Value((({ double t33394 = yb_20706; (t33394 - yt_20705); }) + 4.0))}; invoke(t33392, NM(46), SITE(21553), t33393, uint32_t(4)); }); });
}

if (soil_20698) {
{
double v_20724 = (1.1 + (2.2 * num(({ const Value t33395[] = {get(q2_20676, NM(532), SITE(21554)), Value(31.0)}; call(G.hash_268, undefined, t33395, uint32_t(2)); }))));
(void)({ Value t33398 = Value(function(w2086, "", 1, {Value(v_20724), sd_20699, m3_20689}, 2)); Value t33399 = Value(function(w2087, "", 1, {sd_20699}, 2)); f2084(t33398, t33399, ({ const Value t33396[] = {({ const Value t33397[] = {col_20693, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc18_20680, undefined, t33397, uint32_t(3)); }), Value((0.3 * day17_20703))}; call(css12_20679, undefined, t33396, uint32_t(2)); }), c2_20678, pts3_20687, m3_20689); });
if (less(({ const Value t33400[] = {get(q2_20676, NM(532), SITE(21555)), Value(32.0)}; call(G.hash_268, undefined, t33400, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t33403 = Value(function(w2088, "", 1, {Value(v_20724), sd_20699, m3_20689}, 2)); Value t33404 = Value(function(w2089, "", 1, {sd_20699}, 2)); f2084(t33403, t33404, ({ const Value t33401[] = {({ const Value t33402[] = {col_20693, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc18_20680, undefined, t33402, uint32_t(3)); }), Value((0.3 * day17_20703))}; call(css12_20679, undefined, t33401, uint32_t(2)); }), c2_20678, pts3_20687, m3_20689); });
}
}
} else {
{ Box* e_20729 = box(Value((-9.0)));
for (bool t33405 = false;; t33405 = true) { if (t33405) { e_20729 = box(e_20729->v); (e_20729->v = Value((num(e_20729->v) + 1.0)));
 } if (!less(e_20729->v, Value(14.0), 0)) break;
{
double base11_20730 = ({ double t33407 = (num(e_20729->v) * 1.35); (t33407 + (0.7 * num(({ const Value t33406[] = {get(q2_20676, NM(532), SITE(21556)), e_20729->v}; call(G.hash_268, undefined, t33406, uint32_t(2)); })))); }); Value t_20731 = ({ const Value t33408[] = {get(q2_20676, NM(532), SITE(21557)), e_20729->v, Value(2.0)}; call(G.hash_268, undefined, t33408, uint32_t(3)); });
(void)({ Value t33412 = Value(function(w2090, "", 1, {Value(base11_20730), Value(mid6_20702), dip2_20701, sd_20699, Value(reinterpret_cast<uint64_t>(e_20729), 0), m3_20689}, 2)); Value t33413 = Value(function(w2091, "", 1, {t_20731, sd_20699, Value(reinterpret_cast<uint64_t>(e_20729), 0)}, 2)); f2084(t33412, t33413, ({ const Value t33409[] = {(less(t_20731, Value(0.5), 0) ? ({ const Value t33410[] = {col_20693, G.BLACK7_2538, Value(0.4)}; call(mixc18_20680, undefined, t33410, uint32_t(3)); }) : ({ const Value t33411[] = {col_20693, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc18_20680, undefined, t33411, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_20731) - 0.5))) * 2.0)) * day17_20703))}; call(css12_20679, undefined, t33409, uint32_t(2)); }), c2_20678, pts3_20687, m3_20689); });
}
} }
}
double side8_20710 = ({ Value t33418 = ({ const Value t33414[] = {({ const Value t33415 = get(L5_20681, NM(271), SITE(21558)); truthy(t33415) ? t33415 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t33414, uint32_t(3)); }); (num(t33418) * num(({ const Value t33416[] = {add(({ const Value t33417 = get(L5_20681, NM(513), SITE(21559)); truthy(t33417) ? t33417 : Value(0.0); }), Value(0.3))}; call(G.clamp4_264, undefined, t33416, uint32_t(1)); }))); }); double see3_20711 = ((0.4 + (0.6 * num(crisp_20696))) * day17_20703); Value tones_20712 = listed({Value(array()), Value(array())});
if (!soil_20698) {
{
double G23_20740 = 3.4; Value joints_20741 = Value(array());
{ double e_20744 = (-9.0);
for (; (e_20744 < 14.0); (e_20744 = (e_20744 + 1.0))) {
{ double i_20745 = (std::floor((num(a2_20690) / G23_20740)) - 1.0);
for (; ({ double t33421 = i_20745; (t33421 <= (num(b_20691) / G23_20740)); }); (i_20745 = (i_20745 + 1.0))) {
{
Value R6_20746 = ({ const Value t33422[] = {get(q2_20676, NM(532), SITE(21560)), Value(e_20744), Value(i_20745)}; call(G.hash_268, undefined, t33422, uint32_t(3)); });
if (less(R6_20746, Value(0.3), 1)) {
{
if (less(R6_20746, Value(0.62), 0)) {
(void)({ const Value t33423 = joints_20741; ({ const Value t33424[] = {listed({Value((({ double t33426 = i_20745; (t33426 + (0.5 * num(({ const Value t33425[] = {add(sd_20699, Value(e_20744)), Value(1090.0), Value(i_20745)}; call(G.hash_268, undefined, t33425, uint32_t(3)); })))); }) * G23_20740)), Value(e_20744), Value(((num(({ const Value t33427[] = {add(sd_20699, Value(e_20744)), Value(1092.0), Value(i_20745)}; call(G.hash_268, undefined, t33427, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t33423, NM(2), SITE(21561), t33424, uint32_t(1)); }); });
}
continue;
}
}
double X_20747 = (({ double t33429 = i_20745; (t33429 + (0.5 * num(({ const Value t33428[] = {add(sd_20699, Value(e_20744)), Value(1090.0), Value(i_20745)}; call(G.hash_268, undefined, t33428, uint32_t(3)); })))); }) * G23_20740); double W9_20748 = (G23_20740 * (0.45 + (0.8 * num(({ const Value t33430[] = {add(sd_20699, Value(e_20744)), Value(1091.0), Value(i_20745)}; call(G.hash_268, undefined, t33430, uint32_t(3)); }))))); double lo_20749 = f2095(Value(e_20744), Value(X_20747), q2_20676, mid6_20702, dip2_20701, sd_20699); double hi_20750 = f2095(Value((e_20744 + 1.0)), Value(X_20747), q2_20676, mid6_20702, dip2_20701, sd_20699); double lean6_20751 = ((num(({ const Value t33431[] = {add(sd_20699, Value(e_20744)), Value(1092.0), Value(i_20745)}; call(G.hash_268, undefined, t33431, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_20750 < 0.0) || (lo_20749 > high4_20704)) || ((hi_20750 - lo_20749) < 0.4))) {
continue;
}
double mid__20752 = (X_20747 + (W9_20748 * (0.35 + (0.3 * num(({ const Value t33432[] = {add(sd_20699, Value(e_20744)), Value(1093.0), Value(i_20745)}; call(G.hash_268, undefined, t33432, uint32_t(3)); }))))));
(void)({ const Value t33433 = element(tones_20712, (less(R6_20746, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t33434[] = {listed({f2092(Value(X_20747), Value(lo_20749), PX_20682, z_20688, m3_20689, PY_20683, world_20684), f2092(Value(mid__20752), Value(f2095(Value(e_20744), Value(mid__20752), q2_20676, mid6_20702, dip2_20701, sd_20699)), PX_20682, z_20688, m3_20689, PY_20683, world_20684), f2092(Value((X_20747 + W9_20748)), Value(f2095(Value(e_20744), Value((X_20747 + W9_20748)), q2_20676, mid6_20702, dip2_20701, sd_20699)), PX_20682, z_20688, m3_20689, PY_20683, world_20684), f2092(Value(((X_20747 + W9_20748) + lean6_20751)), Value(f2095(Value((e_20744 + 1.0)), Value(((X_20747 + W9_20748) + lean6_20751)), q2_20676, mid6_20702, dip2_20701, sd_20699)), PX_20682, z_20688, m3_20689, PY_20683, world_20684), f2092(Value((X_20747 + lean6_20751)), Value(f2095(Value((e_20744 + 1.0)), Value((X_20747 + lean6_20751)), q2_20676, mid6_20702, dip2_20701, sd_20699)), PX_20682, z_20688, m3_20689, PY_20683, world_20684)})}; invoke(t33433, NM(2), SITE(21562), t33434, uint32_t(1)); }); });
}
} }
} }
{ Box* e_20753 = box(Value((-9.0)));
for (bool t33435 = false;; t33435 = true) { if (t33435) { e_20753 = box(e_20753->v); (e_20753->v = Value((num(e_20753->v) + 1.0)));
 } if (!less(e_20753->v, Value(14.0), 0)) break;
if (less(({ const Value t33436[] = {get(q2_20676, NM(532), SITE(21563)), e_20753->v, Value(5.0)}; call(G.hash_268, undefined, t33436, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t33437 = c2_20678; invoke(t33437, NM(119), SITE(21564), nullptr, uint32_t(0)); });
(void)({ const Value t33438 = pts3_20687; ({ const Value t33439[] = {Value(function(w2097, "", 2, {c2_20678, Value(reinterpret_cast<uint64_t>(e_20753), 0), m3_20689, q2_20676, Value(mid6_20702), dip2_20701, sd_20699}, 2))}; invoke(t33438, NM(21), SITE(21565), t33439, uint32_t(1)); }); });
{ Value i_20758 = lengthOf(pts3_20687, SITE(21566));
for (; truthy(({ const double t33441 = num(i_20758); i_20758 = Value((t33441 - 1.0)); t33441; })); ) {
(void)({ const Value t33442 = c2_20678; ({ const Value t33443[] = {element(element(pts3_20687, i_20758), 0.0), Value(({ Value t33446 = element(element(pts3_20687, i_20758), 1.0); (num(t33446) - (({ double t33445 = ({ Value t33444 = e_20753->v; f2095(t33444, element(element(pts3_20687, i_20758), 3.0), q2_20676, mid6_20702, dip2_20701, sd_20699); }); (t33445 - f2096(element(element(pts3_20687, i_20758), 3.0), sd_20699, e_20753)); }) * num(m3_20689))); }))}; invoke(t33442, NM(276), SITE(21567), t33443, uint32_t(2)); }); });
} }
(void)({ const Value t33447 = c2_20678; invoke(t33447, NM(277), SITE(21568), nullptr, uint32_t(0)); });
(void)({ const Value t33450 = ({ const Value t33448[] = {({ const Value t33449[] = {col_20693, G.BLACK7_2538, Value(0.6)}; call(mixc18_20680, undefined, t33449, uint32_t(3)); }), Value((0.55 * see3_20711))}; call(css12_20679, undefined, t33448, uint32_t(2)); }); set(c2_20678, NM(27), t33450, SITE(21569)); t33450; });
(void)({ const Value t33451 = c2_20678; invoke(t33451, NM(204), SITE(21570), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t33452 = c2_20678; invoke(t33452, NM(119), SITE(21571), nullptr, uint32_t(0)); });
for (Walk t33453(joints_20741); t33453.next();) { const Value t33454 = listOf(t33453.now()); Value X_20759 = element(t33454, 0.0); Value e_20760 = element(t33454, 1.0); Value lean6_20761 = element(t33454, 2.0);
{
double v_20762 = f2095(e_20760, X_20759, q2_20676, mid6_20702, dip2_20701, sd_20699); double v2_20763 = ({ Value t33455 = add(e_20760, Value(1.0)); f2095(t33455, add(X_20759, lean6_20761), q2_20676, mid6_20702, dip2_20701, sd_20699); });
if (((v2_20763 < 0.0) || (v_20762 > high4_20704))) {
continue;
}
Value p_20764 = f2092(X_20759, Value(v_20762), PX_20682, z_20688, m3_20689, PY_20683, world_20684); Value q__20765 = f2092(add(add(X_20759, Value((num(lean6_20761) * 0.3))), Value(0.12)), Value(((v_20762 + v2_20763) / 2.0)), PX_20682, z_20688, m3_20689, PY_20683, world_20684); Value n3_20766 = f2092(add(X_20759, lean6_20761), Value(v2_20763), PX_20682, z_20688, m3_20689, PY_20683, world_20684);
(void)({ const Value t33456 = c2_20678; ({ const Value t33457[] = {element(p_20764, 0.0), element(p_20764, 1.0)}; invoke(t33456, NM(326), SITE(21572), t33457, uint32_t(2)); }); });
(void)({ const Value t33458 = c2_20678; ({ const Value t33459[] = {element(q__20765, 0.0), element(q__20765, 1.0)}; invoke(t33458, NM(276), SITE(21573), t33459, uint32_t(2)); }); });
(void)({ const Value t33460 = c2_20678; ({ const Value t33461[] = {element(n3_20766, 0.0), element(n3_20766, 1.0)}; invoke(t33460, NM(276), SITE(21574), t33461, uint32_t(2)); }); });
}
}
(void)({ const Value t33464 = ({ const Value t33462[] = {({ const Value t33463[] = {col_20693, G.BLACK7_2538, Value(0.5)}; call(mixc18_20680, undefined, t33463, uint32_t(3)); }), Value((0.5 * see3_20711))}; call(css12_20679, undefined, t33462, uint32_t(2)); }); set(c2_20678, NM(289), t33464, SITE(21575)); t33464; });
(void)({ const double t33465 = Jmax(0.6, (0.05 * num(m3_20689))); set(c2_20678, NM(290), Value(t33465), SITE(21576)); t33465; });
(void)({ const Value t33466 = c2_20678; invoke(t33466, NM(291), SITE(21577), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33467 = c2_20678; invoke(t33467, NM(119), SITE(21578), nullptr, uint32_t(0)); });
double G23_20767 = 4.4;
{ double i_20768 = (std::floor((num(a2_20690) / G23_20767)) - 1.0);
for (; ({ double t33469 = i_20768; (t33469 <= ((num(b_20691) / G23_20767) + 1.0)); }); (i_20768 = (i_20768 + 1.0))) {
{
if (less(({ const Value t33470[] = {get(q2_20676, NM(532), SITE(21579)), Value(i_20768), Value(7.0)}; call(G.hash_268, undefined, t33470, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_20769 = (({ double t33472 = i_20768; (t33472 + (0.7 * num(({ const Value t33471[] = {sd_20699, Value(1095.0), Value(i_20768)}; call(G.hash_268, undefined, t33471, uint32_t(3)); })))); }) * G23_20767); Value t_20770 = ({ const Value t33473[] = {Value(X_20769)}; call(top3_20692, undefined, t33473, uint32_t(1)); }); Value h4_20771 = ({ const Value t33474[] = {sd_20699, Value(1096.0), Value(i_20768)}; call(G.hash_268, undefined, t33474, uint32_t(3)); }); double H7_20772 = (num(t_20770) * (0.4 + (0.42 * num(({ const Value t33475[] = {sd_20699, Value(1097.0), Value(i_20768)}; call(G.hash_268, undefined, t33475, uint32_t(3)); }))))); double sw_20773 = (num(({ const Value t33476[] = {sd_20699, Value(1098.0), Value(i_20768)}; call(G.hash_268, undefined, t33476, uint32_t(3)); })) - 0.5); double w_20774 = (0.05 + (0.09 * num(h4_20771)));
if (less(t_20770, Value(2.0), 0)) {
continue;
}
Value P15_20775 = ({ const Value t33477 = listed({listed({Value((sw_20773 * 0.9)), Value(H7_20772)}), listed({Value(((sw_20773 * 0.5) + 0.16)), Value((H7_20772 * 0.74))}), listed({Value(((sw_20773 * 0.5) - 0.1)), Value((H7_20772 * 0.5))}), listed({Value(((sw_20773 * 0.1) + 0.12)), Value((H7_20772 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t33478[] = {Value(function(w2098, "", 1, {Value(X_20769)}, 2))}; invoke(t33477, NM(16), SITE(21580), t33478, uint32_t(1)); }); });
(void)({ const Value t33479 = P15_20775; ({ const Value t33480[] = {Value(function(w2099, "", 2, {Value(w_20774), c2_20678, PX_20682, z_20688, m3_20689, PY_20683, world_20684}, 2))}; invoke(t33479, NM(21), SITE(21581), t33480, uint32_t(1)); }); });
{ double e_20782 = 4.0;
for (; (e_20782 >= 0.0); (e_20782 = (e_20782 - 1.0))) {
{
Value g_20783 = ({ Value t33483 = ({ Value t33482 = element(element(P15_20775, e_20782), 0.0); add(t33482, Value(((w_20774 * e_20782) / 4.0))); }); f2092(t33483, element(element(P15_20775, e_20782), 1.0), PX_20682, z_20688, m3_20689, PY_20683, world_20684); });
(void)({ const Value t33484 = c2_20678; ({ const Value t33485[] = {element(g_20783, 0.0), element(g_20783, 1.0)}; invoke(t33484, NM(276), SITE(21582), t33485, uint32_t(2)); }); });
}
} }
if (less(h4_20771, Value(0.45), 1)) {
{
Value u_20784 = ({ Value t33486 = element(element(P15_20775, 2.0), 0.0); f2092(t33486, element(element(P15_20775, 2.0), 1.0), PX_20682, z_20688, m3_20689, PY_20683, world_20684); }); Value v_20785 = f2092(Value((X_20769 + (((sw_20773 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_20771)))))), Value((H7_20772 * 0.8)), PX_20682, z_20688, m3_20689, PY_20683, world_20684); Value k_20786 = ({ Value t33487 = add(element(element(P15_20775, 2.0), 0.0), Value(0.1)); f2092(t33487, Value((num(element(element(P15_20775, 2.0), 1.0)) - 0.3)), PX_20682, z_20688, m3_20689, PY_20683, world_20684); });
(void)({ const Value t33488 = c2_20678; ({ const Value t33489[] = {element(u_20784, 0.0), element(u_20784, 1.0)}; invoke(t33488, NM(326), SITE(21583), t33489, uint32_t(2)); }); });
(void)({ const Value t33490 = c2_20678; ({ const Value t33491[] = {element(v_20785, 0.0), element(v_20785, 1.0)}; invoke(t33490, NM(276), SITE(21584), t33491, uint32_t(2)); }); });
(void)({ const Value t33492 = c2_20678; ({ const Value t33493[] = {element(k_20786, 0.0), element(k_20786, 1.0)}; invoke(t33492, NM(276), SITE(21585), t33493, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33496 = ({ const Value t33494[] = {({ const Value t33495[] = {col_20693, G.BLACK7_2538, Value(0.45)}; call(mixc18_20680, undefined, t33495, uint32_t(3)); }), Value((0.38 * see3_20711))}; call(css12_20679, undefined, t33494, uint32_t(2)); }); set(c2_20678, NM(27), t33496, SITE(21586)); t33496; });
(void)({ const Value t33497 = c2_20678; invoke(t33497, NM(204), SITE(21587), nullptr, uint32_t(0)); });
for (Walk t33498(listed({Value(0.0), Value(1.0)})); t33498.next();) { Value o2_20787 = t33498.now();
{
(void)({ const Value t33499 = c2_20678; invoke(t33499, NM(119), SITE(21588), nullptr, uint32_t(0)); });
double G24_20788 = 7.5;
{ double i_20789 = (std::floor((num(a2_20690) / G24_20788)) - 1.0);
for (; ({ double t33501 = i_20789; (t33501 <= ((num(b_20691) / G24_20788) + 1.0)); }); (i_20789 = (i_20789 + 1.0))) {
{
if (less(({ const Value t33502[] = {get(q2_20676, NM(532), SITE(21589)), Value(i_20789), Value(8.0)}; call(G.hash_268, undefined, t33502, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20790 = (({ double t33504 = i_20789; (t33504 + (0.6 * num(({ const Value t33503[] = {sd_20699, Value(1099.0), Value(i_20789)}; call(G.hash_268, undefined, t33503, uint32_t(3)); })))); }) * G24_20788); Value t_20791 = ({ const Value t33505[] = {Value(X_20790)}; call(top3_20692, undefined, t33505, uint32_t(1)); }); double W9_20792 = (1.6 + (2.4 * num(({ const Value t33506[] = {sd_20699, Value(1100.0), Value(i_20789)}; call(G.hash_268, undefined, t33506, uint32_t(3)); })))); double H7_20793 = ({ double t33508 = (num(t_20791) * 0.5); Jmin(t33508, (W9_20792 * (0.24 + (0.16 * num(({ const Value t33507[] = {sd_20699, Value(1101.0), Value(i_20789)}; call(G.hash_268, undefined, t33507, uint32_t(3)); })))))); }); Value l_20794 = f2092(Value((X_20790 - W9_20792)), Value((-0.1)), PX_20682, z_20688, m3_20689, PY_20683, world_20684); Value r__20795 = f2092(Value((X_20790 + W9_20792)), Value((-0.1)), PX_20682, z_20688, m3_20689, PY_20683, world_20684); Value h4_20796 = f2092(Value(X_20790), Value(H7_20793), PX_20682, z_20688, m3_20689, PY_20683, world_20684); Value f__20797 = f2092(Value((X_20790 + (0.25 * W9_20792))), Value((-0.1)), PX_20682, z_20688, m3_20689, PY_20683, world_20684);
if (less(t_20791, Value(2.0), 0)) {
continue;
}
(void)({ const Value t33509 = c2_20678; ({ const Value t33510[] = {element(h4_20796, 0.0), element(h4_20796, 1.0)}; invoke(t33509, NM(326), SITE(21590), t33510, uint32_t(2)); }); });
if (equal(o2_20787, Value(((side8_20710 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t33511 = c2_20678; ({ const Value t33512[] = {Value(({ Value t33513 = element(h4_20796, 0.0); (num(t33513) - ((W9_20792 * 0.42) * num(m3_20689))); })), element(h4_20796, 1.0), Value(({ Value t33514 = element(h4_20796, 0.0); (num(t33514) - ((W9_20792 * 0.55) * num(m3_20689))); })), ({ Value t33515 = element(h4_20796, 1.0); add(t33515, Value(((H7_20793 * 0.92) * num(m3_20689)))); }), element(l_20794, 0.0), element(l_20794, 1.0)}; invoke(t33511, NM(338), SITE(21591), t33512, uint32_t(6)); }); });
(void)({ const Value t33516 = c2_20678; ({ const Value t33517[] = {element(f__20797, 0.0), element(f__20797, 1.0)}; invoke(t33516, NM(276), SITE(21592), t33517, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t33518 = c2_20678; ({ const Value t33519[] = {({ Value t33520 = element(h4_20796, 0.0); add(t33520, Value(((W9_20792 * 0.42) * num(m3_20689)))); }), element(h4_20796, 1.0), ({ Value t33521 = element(h4_20796, 0.0); add(t33521, Value(((W9_20792 * 0.55) * num(m3_20689)))); }), ({ Value t33522 = element(h4_20796, 1.0); add(t33522, Value(((H7_20793 * 0.92) * num(m3_20689)))); }), element(r__20795, 0.0), element(r__20795, 1.0)}; invoke(t33518, NM(338), SITE(21593), t33519, uint32_t(6)); }); });
(void)({ const Value t33523 = c2_20678; ({ const Value t33524[] = {element(f__20797, 0.0), element(f__20797, 1.0)}; invoke(t33523, NM(276), SITE(21594), t33524, uint32_t(2)); }); });
}
}
(void)({ const Value t33525 = c2_20678; invoke(t33525, NM(277), SITE(21595), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t33529 = ({ const Value t33526[] = {(truthy(o2_20787) ? ({ const Value t33527[] = {col_20693, G.BLACK7_2538, Value(0.16)}; call(mixc18_20680, undefined, t33527, uint32_t(3)); }) : ({ const Value t33528[] = {col_20693, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_20703))}; call(mixc18_20680, undefined, t33528, uint32_t(3)); })), Value(0.92)}; call(css12_20679, undefined, t33526, uint32_t(2)); }); set(c2_20678, NM(27), t33529, SITE(21596)); t33529; });
(void)({ const Value t33530 = c2_20678; invoke(t33530, NM(204), SITE(21597), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t33531 = tones_20712; ({ const Value t33532[] = {Value(function(w2100, "", 2, {Value(side8_20710), Value(see3_20711), c2_20678, css12_20679, mixc18_20680, col_20693}, 2))}; invoke(t33531, NM(21), SITE(21598), t33532, uint32_t(1)); }); });
if (less(crisp_20696, Value(0.04), 1)) {
{
Value deep4_20803 = ({ const Value t33533[] = {col_20693, G.BLACK7_2538, Value(0.52)}; call(mixc18_20680, undefined, t33533, uint32_t(3)); }); Value up6_20804 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_20698) {
for (Walk t33534(listed({Value(0.0), Value(1.0)})); t33534.next();) { Value lit8_20816 = t33534.now();
{
(void)({ const Value t33535 = c2_20678; invoke(t33535, NM(119), SITE(21599), nullptr, uint32_t(0)); });
(void)f2102(3.1, 1020.0, 0.34, Value(function(w2103, "", 3, {sd_20699, m3_20689, lit8_20816, dip2_20701, c2_20678, PX_20682, z_20688, PY_20683, world_20684}, 2)), a2_20690, b_20691, sd_20699, top3_20692, q2_20676);
(void)({ const Value t33538 = ({ const Value t33536[] = {(truthy(lit8_20816) ? ({ const Value t33537[] = {col_20693, up6_20804, Value((0.4 * day17_20703))}; call(mixc18_20680, undefined, t33537, uint32_t(3)); }) : deep4_20803), Value(((truthy(lit8_20816) ? 0.35 : 0.62) * num(crisp_20696)))}; call(css12_20679, undefined, t33536, uint32_t(2)); }); set(c2_20678, NM(27), t33538, SITE(21600)); t33538; });
(void)({ const Value t33539 = c2_20678; invoke(t33539, NM(204), SITE(21601), nullptr, uint32_t(0)); });
}
}
}
if (soil_20698) {
{
Value S44_20827 = Value(array()); double line10_20828 = (1.1 + (2.2 * num(({ const Value t33540[] = {get(q2_20676, NM(532), SITE(21602)), Value(31.0)}; call(G.hash_268, undefined, t33540, uint32_t(2)); }))));
(void)f2102(0.62, 1030.0, 0.5, Value(function(w2104, "", 3, {sd_20699, Value(line10_20828), S44_20827}, 2)), a2_20690, b_20691, sd_20699, top3_20692, q2_20676);
(void)f2102(1.25, 1040.0, 0.55, Value(function(w2105, "", 3, {sd_20699, S44_20827}, 2)), a2_20690, b_20691, sd_20699, top3_20692, q2_20676);
Value tint4_20830 = listed({({ const Value t33541[] = {({ const Value t33542[] = {({ const Value t33543 = L5_20681; ({ const Value t33544[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t33543, NM(193), SITE(21603), t33544, uint32_t(1)); }); }), Value(0.2)}; call(frost_20685, undefined, t33542, uint32_t(2)); }), col_20693, Value(0.35)}; call(mixc18_20680, undefined, t33541, uint32_t(3)); }), ({ const Value t33545[] = {({ const Value t33546[] = {({ const Value t33547 = L5_20681; ({ const Value t33548[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t33547, NM(193), SITE(21604), t33548, uint32_t(1)); }); }), Value(0.2)}; call(frost_20685, undefined, t33546, uint32_t(2)); }), col_20693, Value(0.35)}; call(mixc18_20680, undefined, t33545, uint32_t(3)); })});
(void)({ const Value t33549 = c2_20678; invoke(t33549, NM(119), SITE(21605), nullptr, uint32_t(0)); });
for (Walk t33550(S44_20827); t33550.next();) { Value s2_20857 = t33550.now();
(void)f2106(s2_20857, 0.0, (num(element(s2_20857, 2.0)) * 0.28), 1.18, m3_20689, c2_20678, PX_20682, z_20688, PY_20683, world_20684);
}
(void)({ const Value t33552 = ({ const Value t33551[] = {deep4_20803, Value((0.55 * num(crisp_20696)))}; call(css12_20679, undefined, t33551, uint32_t(2)); }); set(c2_20678, NM(27), t33552, SITE(21606)); t33552; });
(void)({ const Value t33553 = c2_20678; invoke(t33553, NM(204), SITE(21607), nullptr, uint32_t(0)); });
for (Walk t33554(listed({Value(0.0), Value(1.0)})); t33554.next();) { Value e_20858 = t33554.now();
{
(void)({ const Value t33555 = c2_20678; invoke(t33555, NM(119), SITE(21608), nullptr, uint32_t(0)); });
for (Walk t33556(S44_20827); t33556.next();) { Value s2_20859 = t33556.now();
if (equal(Value(double(i32(num(element(s2_20859, 3.0))) & i32(1.0))), e_20858)) {
(void)f2106(s2_20859, 0.0, 0.0, 1.0, m3_20689, c2_20678, PX_20682, z_20688, PY_20683, world_20684);
}
}
(void)({ const Value t33558 = ({ const Value t33557[] = {element(tint4_20830, e_20858), crisp_20696}; call(css12_20679, undefined, t33557, uint32_t(2)); }); set(c2_20678, NM(27), t33558, SITE(21609)); t33558; });
(void)({ const Value t33559 = c2_20678; invoke(t33559, NM(204), SITE(21610), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33560 = c2_20678; invoke(t33560, NM(119), SITE(21611), nullptr, uint32_t(0)); });
for (Walk t33561(S44_20827); t33561.next();) { Value s2_20860 = t33561.now();
(void)({ double t33562 = ((-0.12) * num(element(s2_20860, 2.0))); f2106(s2_20860, t33562, ((-0.26) * num(element(s2_20860, 2.0))), 0.6, m3_20689, c2_20678, PX_20682, z_20688, PY_20683, world_20684); });
}
(void)({ const Value t33565 = ({ const Value t33563[] = {({ const Value t33564[] = {element(tint4_20830, 0.0), up6_20804, Value((0.5 * day17_20703))}; call(mixc18_20680, undefined, t33564, uint32_t(3)); }), Value((0.5 * num(crisp_20696)))}; call(css12_20679, undefined, t33563, uint32_t(2)); }); set(c2_20678, NM(27), t33565, SITE(21612)); t33565; });
(void)({ const Value t33566 = c2_20678; invoke(t33566, NM(204), SITE(21613), nullptr, uint32_t(0)); });
}
}
if (soil_20698) {
{
for (Walk t33567(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t33567.next();) { const Value t33568 = listOf(t33567.now()); Value d_20861 = element(t33568, 0.0); Value al_20862 = element(t33568, 1.0);
{
(void)({ const Value t33569 = c2_20678; invoke(t33569, NM(119), SITE(21614), nullptr, uint32_t(0)); });
(void)({ const Value t33570 = pts3_20687; ({ const Value t33571[] = {Value(function(w2107, "", 2, {c2_20678}, 2))}; invoke(t33570, NM(21), SITE(21615), t33571, uint32_t(1)); }); });
{ Value i_20865 = lengthOf(pts3_20687, SITE(21616));
for (; truthy(({ const double t33573 = num(i_20865); i_20865 = Value((t33573 - 1.0)); t33573; })); ) {
{
Value p_20866 = element(pts3_20687, i_20865); Value X_20867 = element(p_20866, 3.0);
(void)({ const Value t33574 = c2_20678; ({ const Value t33575[] = {element(p_20866, 0.0), Value(({ double t33581 = ({ Value t33576 = element(p_20866, 1.0); (num(t33576) - num(element(p_20866, 2.0))); }); (t33581 + ({ Value t33580 = element(p_20866, 2.0); Jmin(num(t33580), ((num(d_20861) * ({ double t33579 = (0.62 + (0.22 * num(({ const Value t33577[] = {sd_20699, Value(987.0), Value((num(X_20867) / 2.6))}; call(G.noise_269, undefined, t33577, uint32_t(3)); })))); (t33579 + (0.16 * num(({ const Value t33578[] = {sd_20699, Value(988.0), Value((num(X_20867) / 0.9))}; call(G.noise_269, undefined, t33578, uint32_t(3)); })))); })) * num(m3_20689))); })); }))}; invoke(t33574, NM(276), SITE(21617), t33575, uint32_t(2)); }); });
}
} }
(void)({ const Value t33582 = c2_20678; invoke(t33582, NM(277), SITE(21618), nullptr, uint32_t(0)); });
(void)({ const Value t33585 = ({ const Value t33583[] = {({ const Value t33584[] = {col_20693, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc18_20680, undefined, t33584, uint32_t(3)); }), al_20862}; call(css12_20679, undefined, t33583, uint32_t(2)); }); set(c2_20678, NM(27), t33585, SITE(21619)); t33585; });
(void)({ const Value t33586 = c2_20678; invoke(t33586, NM(204), SITE(21620), nullptr, uint32_t(0)); });
}
}
if ((less(white2_20686, Value(0.4), 2) && less(m3_20689, Value(6.0), 1))) {
{
(void)({ const Value t33587 = c2_20678; invoke(t33587, NM(119), SITE(21621), nullptr, uint32_t(0)); });
(void)f2102(0.8, 1050.0, 0.5, Value(function(w2108, "", 3, {sd_20699, c2_20678, m3_20689, PX_20682, z_20688, PY_20683, world_20684}, 2)), a2_20690, b_20691, sd_20699, top3_20692, q2_20676);
(void)({ const Value t33590 = ({ const Value t33588[] = {({ const Value t33589[] = {col_20693, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc18_20680, undefined, t33589, uint32_t(3)); }), Value((0.6 * num(crisp_20696)))}; call(css12_20679, undefined, t33588, uint32_t(2)); }); set(c2_20678, NM(289), t33590, SITE(21622)); t33590; });
(void)({ const double t33591 = Jmax(0.7, (0.045 * num(m3_20689))); set(c2_20678, NM(290), Value(t33591), SITE(21623)); t33591; });
(void)({ const Value t33592 = c2_20678; invoke(t33592, NM(291), SITE(21624), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33593 = c2_20678; invoke(t33593, NM(119), SITE(21625), nullptr, uint32_t(0)); });
(void)f2102(2.3, 1060.0, 0.42, Value(function(w2109, "", 3, {sd_20699, c2_20678, m3_20689, PX_20682, z_20688, PY_20683, world_20684}, 2)), a2_20690, b_20691, sd_20699, top3_20692, q2_20676);
(void)({ const Value t33596 = ({ const Value t33594[] = {({ const Value t33595[] = {ground8_20694, G.BLACK7_2538, Value(0.12)}; call(mixc18_20680, undefined, t33595, uint32_t(3)); }), Value((0.9 * num(crisp_20696)))}; call(css12_20679, undefined, t33594, uint32_t(2)); }); set(c2_20678, NM(27), t33596, SITE(21626)); t33596; });
(void)({ const Value t33597 = c2_20678; invoke(t33597, NM(204), SITE(21627), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_20686, Value(0.4), 1)) {
{
(void)({ const Value t33598 = c2_20678; invoke(t33598, NM(119), SITE(21628), nullptr, uint32_t(0)); });
{ double e_20883 = (-9.0);
for (; (e_20883 < 14.0); (e_20883 = (e_20883 + 1.0))) {
{
double base11_20884 = (soil_20698 ? (0.6 + ((e_20883 + 9.0) * 1.5)) : ({ double t33601 = (e_20883 * 1.35); (t33601 + (0.7 * num(({ const Value t33600[] = {get(q2_20676, NM(532), SITE(21629)), Value(e_20883)}; call(G.hash_268, undefined, t33600, uint32_t(2)); })))); })); double th2_20885 = ((0.12 + (0.26 * num(({ const Value t33602[] = {get(q2_20676, NM(532), SITE(21630)), Value(e_20883), Value(3.0)}; call(G.hash_268, undefined, t33602, uint32_t(3)); })))) * num(white2_20686));
if ((soil_20698 && (base11_20884 > high4_20704))) {
break;
}
Value run9_20887 = Value(array()); double was_20888 = 0.0; Value last4_20889 = null;
for (Walk t33603(pts3_20687); t33603.next();) { Value p_20896 = t33603.now();
{
Value X_20897 = element(p_20896, 3.0); double on14_20898 = (num(({ const Value t33604[] = {sd_20699, Value((996.0 + double(i32(e_20883) & i32(3.0)))), Value(({ double t33605 = (num(X_20897) / (soil_20698 ? 2.4 : 5.0)); (t33605 + (e_20883 * 3.0)); }))}; call(G.noise_269, undefined, t33604, uint32_t(3)); })) - (soil_20698 ? 0.42 : (-0.06))); double y_20899 = ({ Value t33610 = element(p_20896, 1.0); (num(t33610) - (({ double t33609 = (base11_20884 + ((num(X_20897) - mid6_20702) * num(dip2_20701))); (t33609 + (soil_20698 ? (1.1 * num(({ const Value t33606[] = {sd_20699, Value((1070.0 + double(i32(e_20883) & i32(7.0)))), Value((num(X_20897) / 4.0))}; call(G.noise_269, undefined, t33606, uint32_t(3)); }))) : (0.5 * num(({ const Value t33607[] = {sd_20699, Value(995.0), Value(({ double t33608 = (num(X_20897) / 14.0); (t33608 + (e_20883 * 0.3)); }))}; call(G.noise_269, undefined, t33607, uint32_t(3)); }))))); }) * num(m3_20689))); });
if (truthy(({ const Value t33611 = last4_20889; !truthy(t33611) ? t33611 : Value(!((on14_20898 > 0.0) == (was_20888 > 0.0))); }))) {
{
double u_20900 = ({ double t33612 = was_20888; (t33612 / (was_20888 - on14_20898)); });
(void)({ const Value t33613 = run9_20887; ({ const Value t33614[] = {listed({({ const Value t33615[] = {element(last4_20889, 0.0), element(p_20896, 0.0), Value(u_20900)}; call(G.mix3_265, undefined, t33615, uint32_t(3)); }), ({ const Value t33616[] = {element(last4_20889, 1.0), Value(y_20899), Value(u_20900)}; call(G.mix3_265, undefined, t33616, uint32_t(3)); }), Value(0.0)})}; invoke(t33613, NM(2), SITE(21631), t33614, uint32_t(1)); }); });
if ((on14_20898 <= 0.0)) {
{
(void)f2110(run9_20887, c2_20678);
(void)(run9_20887 = Value(array()));
}
}
}
}
if ((on14_20898 > 0.0)) {
(void)({ const Value t33617 = run9_20887; ({ const Value t33618[] = {listed({element(p_20896, 0.0), Value(y_20899), Value(({ double t33620 = (th2_20885 * num(m3_20689)); (t33620 * num(({ const Value t33619[] = {Value(on14_20898), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t33619, uint32_t(3)); }))); }))})}; invoke(t33617, NM(2), SITE(21632), t33618, uint32_t(1)); }); });
}
(void)(was_20888 = on14_20898);
(void)(last4_20889 = listed({element(p_20896, 0.0), Value(y_20899)}));
}
}
(void)f2110(run9_20887, c2_20678);
}
} }
(void)({ const Value t33622 = ({ const Value t33621[] = {sno_20695, Value(0.85)}; call(css12_20679, undefined, t33621, uint32_t(2)); }); set(c2_20678, NM(27), t33622, SITE(21633)); t33622; });
(void)({ const Value t33623 = c2_20678; invoke(t33623, NM(204), SITE(21634), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t33624 = c2_20678; invoke(t33624, NM(119), SITE(21635), nullptr, uint32_t(0)); });
(void)({ const Value t33625 = c2_20678; ({ const Value t33626[] = {x02_20707, Value((yb_20706 + 4.0))}; invoke(t33625, NM(326), SITE(21636), t33626, uint32_t(2)); }); });
for (Walk t33627(pts3_20687); t33627.next();) { Value p_20903 = t33627.now();
(void)({ const Value t33628 = c2_20678; ({ const Value t33629[] = {element(p_20903, 0.0), Value(({ Value t33631 = element(p_20903, 1.0); (num(t33631) - ({ Value t33630 = element(p_20903, 2.0); Jmin(num(t33630), (f2112(element(p_20903, 3.0), sd_20699) * num(m3_20689))); })); }))}; invoke(t33628, NM(276), SITE(21637), t33629, uint32_t(2)); }); });
}
(void)({ const Value t33632 = c2_20678; ({ const Value t33633[] = {x12_20708, Value((yb_20706 + 4.0))}; invoke(t33632, NM(276), SITE(21638), t33633, uint32_t(2)); }); });
(void)({ const Value t33634 = c2_20678; invoke(t33634, NM(277), SITE(21639), nullptr, uint32_t(0)); });
(void)({ const Value t33637 = ({ const Value t33635[] = {(less(white2_20686, Value(0.4), 1) ? sno_20695 : ({ const Value t33636[] = {col_20693, G.BLACK7_2538, Value(0.18)}; call(mixc18_20680, undefined, t33636, uint32_t(3)); })), Value((less(white2_20686, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_20679, undefined, t33635, uint32_t(2)); }); set(c2_20678, NM(27), t33637, SITE(21640)); t33637; });
(void)({ const Value t33638 = c2_20678; invoke(t33638, NM(204), SITE(21641), nullptr, uint32_t(0)); });
}
return undefined;
}
// trace5 80065
Value f2144(Value m3_21145, double s0_21146, Value c2_21068, Value PX_21069, Value PY_21070, Value H7_21078) { if (missing(s0_21146)) s0_21146 = 0.0; 
return ({ const Value t34240 = get(m3_21145, NM(124), SITE(22072)); ({ const Value t34241[] = {Value(function(w2145, "", 2, {m3_21145, Value(s0_21146), c2_21068, PX_21069, PY_21070, H7_21078}, 2))}; invoke(t34240, NM(21), SITE(22073), t34241, uint32_t(1)); }); });
}
// wide4 80092
Value f2146(Value open11_21109, double sm_21110, Value c2_21068, Value PX_21069, Value PY_21070, Value H7_21078) { 
for (Walk t34251(open11_21109); t34251.next();) { Value m3_21161 = t34251.now();
{
(void)f2144(m3_21161, sm_21110, c2_21068, PX_21069, PY_21070, H7_21078);
(void)({ const Value t34252 = c2_21068; invoke(t34252, NM(277), SITE(22077), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ends4 80182
double f2159(Value X_21251, double w_21252, Value t_21219) { 
return Jmin(1.0, Jmax(0.0, (({ double t34413 = (num(X_21251) - num(get(t_21219, NM(60), SITE(22171)))); Jmin(t34413, (num(get(t_21219, NM(129), SITE(22172))) - num(X_21251))); }) / w_21252)));
}
// lean_ 83338
double f2319(double X_22804, Value i_22805, Value way5_22806, Value R6_22742, Box* land2_22176, double n3_22732, Box* f3_22179, double i0_22735, double dx_22734, Value z_22733, Value z2_22749, Value R22_22751, double dx2_22750, Value world_22160) { Globals& G = *now_; 
double a3_22807 = ((({ Value t38159 = ({ Value t38155 = get(R6_22742, NM(140), SITE(24404)); element(t38155, ({ const Value t38153 = land2_22176->v; ({ const Value t38154[] = {Value(n3_22732), f3_22179->v, add(add(Value(i0_22735), i_22805), Value(1.0))}; invoke(t38153, NM(1502), SITE(24405), t38154, uint32_t(3)); }); })); }); (num(t38159) - num(({ Value t38158 = get(R6_22742, NM(140), SITE(24406)); element(t38158, ({ const Value t38156 = land2_22176->v; ({ const Value t38157[] = {Value(n3_22732), f3_22179->v, Value((num(add(Value(i0_22735), i_22805)) - 1.0))}; invoke(t38156, NM(1502), SITE(24407), t38157, uint32_t(3)); }); })); }))); }) / (2.0 * dx_22734)) * num(way5_22806)); double t_22808 = ({ double t38166 = Jmax(0.0, ({ double t38164 = ({ Value t38163 = ({ Value t38162 = get(R6_22742, NM(140), SITE(24408)); element(t38162, ({ const Value t38160 = land2_22176->v; ({ const Value t38161[] = {Value(n3_22732), f3_22179->v, add(Value(i0_22735), i_22805)}; invoke(t38160, NM(1502), SITE(24409), t38161, uint32_t(3)); }); })); }); (num(t38163) - num(f2316(X_22804, R22_22751, land2_22176, n3_22732, f3_22179, dx2_22750, world_22160))); }); (t38164 / Jmax(4.0, (num(z_22733) - num(z2_22749)))); })); (t38166 * (1.0 + (0.9 * num(({ const Value t38165[] = {Value((num(z_22733) - num(z2_22749))), Value(12.0), Value(55.0)}; call(G.ease_267, undefined, t38165, uint32_t(3)); }))))); });
return ((a3_22807 < 0.0) ? 0.0 : Jhypot(a3_22807, t_22808));
}
// herd 85313
Value f2472(Value q2_23970, Value name_23971, Value more8_23972, Box* L5_22216, Box* c2_22158, Box* WX_22217, Box* here3_22186, Box* time_22173, Box* s2_22181, Box* v_22168, Box* land2_22176, Box* animal_22385, Box* lampK_22226, Box* glare2_22233, Box* PX_22194, Box* PY_22195, Box* f3_22179, Box* dz_22171, Box* note2_22264, Value box11_22159, Box* right2_22193, Value world_22160, Box* tone3_22259, Box* airy2_22257, Box* line10_22255, Box* carX_22189, Box* yh_22191, Box* H0_22188, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* pale2_22254, Box* white2_22210, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; if (missing(more8_23972)) more8_23972 = Value(object()); 
const Value t41176 = q2_23970; needObject(t41176); Value r4_23973 = get(t41176, NM(61), SITE(26116)); Value z_23974 = get(t41176, NM(522), SITE(26117)); double up__23975 = ((equal(name_23971, TX(2026)) || equal(name_23971, TX(2027))) ? 1.0 : (1.0 - num(({ const Value t41177[] = {get(L5_22216->v, NM(577), SITE(26118)), ({ const Value t41178[] = {Value(12.0)}; call(r4_23973, undefined, t41178, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_2612, undefined, t41177, uint32_t(5)); }))));
if ((up__23975 <= 0.0)) {
return undefined;
}
(void)({ const double t41179 = up__23975; set(c2_22158->v, NM(30), Value(t41179), SITE(26119)); t41179; });
Value k2_23976 = ({ const Value t41180 = element(G.HERD_2695, name_23971); truthy(t41180) ? t41180 : name_23971; }); bool few2_23977 = (((equal(name_23971, TX(2026)) || equal(name_23971, TX(2028))) || equal(name_23971, TX(937))) || equal(name_23971, TX(2027))); Value n3_23978 = ({ const Value t41185 = get(more8_23972, NM(126), SITE(26120)); truthy(t41185) ? t41185 : Value((few2_23977 ? double(i32((2.0 + (num(({ const Value t41181[] = {Value(1.0)}; call(r4_23973, undefined, t41181, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_23971, TX(1434)) ? double(i32((1.0 + (num(({ const Value t41182[] = {Value(1.0)}; call(r4_23973, undefined, t41182, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_23971, TX(2029)) ? double(i32((5.0 + (num(({ const Value t41183[] = {Value(1.0)}; call(r4_23973, undefined, t41183, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t41184[] = {Value(1.0)}; call(r4_23973, undefined, t41184, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_23979 = ({ const Value t41187 = ({ const Value t41186 = get(more8_23972, NM(1577), SITE(26121)); truthy(t41186) ? t41186 : element(G.HIDE_2696, name_23971); }); truthy(t41187) ? t41187 : get(G.HIDE_2696, NM(1578), SITE(26122)); }); Value wide4_23980 = ({ const Value t41188 = get(more8_23972, NM(62), SITE(26123)); truthy(t41188) ? t41188 : Value((few2_23977 ? 14.0 : (equal(name_23971, TX(2029)) ? 5.0 : ((equal(name_23971, TX(2030)) || equal(name_23971, TX(2031))) ? 9.0 : 24.0)))); }); Value one11_23981 = element(hide_23979, double(i32(({ Value t41190 = ({ const Value t41189[] = {Value(2.0)}; call(r4_23973, undefined, t41189, uint32_t(1)); }); (num(t41190) * num(lengthOf(hide_23979, SITE(26124)))); })) | i32(0.0))); Value base11_23982 = get(element(G.BEASTS_1993, k2_23976), NM(227), SITE(26125)); Value HD_23983 = ({ const Value t41193 = WX_22217->v; !truthy(t41193) ? t41193 : ({ const Value t41191 = WX_22217->v; ({ const Value t41192[] = {here3_22186->v}; invoke(t41191, NM(1579), SITE(26126), t41192, uint32_t(1)); }); }); });
{ Box* j_23984 = box(Value(0.0));
for (bool t41194 = false;; t41194 = true) { if (t41194) { j_23984 = box(j_23984->v); (j_23984->v = Value((num(j_23984->v) + 1.0)));
 } if (!less(j_23984->v, n3_23978, 0)) break;
{
double T7_23986 = (26.0 + (30.0 * num(f2473(4.0, j_23984, q2_23970)))); double u_23987 = Jmod(({ double t41195 = (num(time_22173->v) / T7_23986); (t41195 + (num(f2473(5.0, j_23984, q2_23970)) * 2.0)); }), 2.0); double half6_23988 = Jmod(u_23987, 1.0); Value step5_23989 = ({ const Value t41196[] = {Value(half6_23988), Value(0.78), Value(0.97)}; call(G.ease_267, undefined, t41196, uint32_t(3)); }); double D__23990 = (1.1 * Jmax(0.5, num(base11_23982))); double to2_23991 = ((u_23987 < 1.0) ? 1.0 : (-1.0)); double X12_23992 = (num(({ Value t41199 = ({ Value t41198 = get(q2_23970, NM(103), SITE(26127)); add(t41198, Value(({ double t41197 = (((num(f2473(0.0, j_23984, q2_23970)) - 0.5) * 2.0) * num(wide4_23980)); (t41197 * (truthy(HD_23983) ? (1.0 - (0.74 * num(get(HD_23983, NM(790), SITE(26128))))) : 1.0)); }))); }); add(t41199, Value(((num(((u_23987 < 1.0) ? step5_23989 : Value((1.0 - num(step5_23989))))) * D__23990) * 2.0))); })) - D__23990); bool walk6_23993 = ((half6_23988 > 0.78) && (half6_23988 < 0.97)); bool wary_23994 = (((few2_23977 && (std::fabs((X12_23992 - num(s2_22181->v))) < 90.0)) && less(v_22168->v, Value(8.0), 1)) || ((({ double t41201 = (num(time_22173->v) - num(({ const Value t41200 = get(land2_22176->v, NM(1455), SITE(26129)); !t41200.none() ? t41200 : Value((-99.0)); }))); (t41201 > (0.3 * num(f2473(0.0, j_23984, q2_23970)))); }) && ({ double t41203 = (num(time_22173->v) - num(({ const Value t41202 = get(land2_22176->v, NM(1455), SITE(26130)); !t41202.none() ? t41202 : Value((-99.0)); }))); (t41203 < (4.0 + (4.0 * num(f2473(3.0, j_23984, q2_23970))))); })) && (std::fabs((X12_23992 - num(s2_22181->v))) < 130.0))); Value col_23995 = (less(f2473(6.0, j_23984, q2_23970), Value(0.65), 0) ? one11_23981 : element(hide_23979, double(i32(({ Value t41204 = f2473(7.0, j_23984, q2_23970); (num(t41204) * num(lengthOf(hide_23979, SITE(26131)))); })) | i32(0.0))));
(void)({ Value t41218 = (truthy(({ const Value t41207 = ({ const Value t41206 = j_23984->v; !truthy(t41206) ? t41206 : Value(equal(k2_23976, TX(909))); }); !truthy(t41207) ? t41207 : Value(less(f2473(8.0, j_23984, q2_23970), Value(0.16), 0)); })) ? TX(2032) : (truthy(({ const bool t41205 = equal(k2_23976, TX(2034)); !t41205 ? Value(t41205) : j_23984->v; })) ? TX(2033) : k2_23976)); f2468(t41218, Value(X12_23992), z_23974, made(SHAPE(483), {(truthy(({ const Value t41210 = ({ const Value t41209 = HD_23983; !truthy(t41209) ? t41209 : Value(({ Value t41208 = get(HD_23983, NM(790), SITE(26133)); less(t41208, Value((0.35 + (0.3 * num(f2473(12.0, j_23984, q2_23970))))), 1); })); }); !truthy(t41210) ? t41210 : Value(!walk6_23993); })) ? get(HD_23983, NM(1580), SITE(26132)) : Value((to2_23991 * ((less(f2473(1.0, j_23984, q2_23970), Value(0.5), 0) && !walk6_23993) ? (-1.0) : 1.0)))), (walk6_23993 ? Value((({ double t41211 = ((num(step5_23989) * D__23990) * 2.0); (t41211 / (num(base11_23982) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_23993 || wary_23994) ? 0.0 : ({ double t41215 = (truthy(HD_23983) ? (0.42 * num(get(HD_23983, NM(790), SITE(26134)))) : 0.0); Jmax(t41215, ({ double t41214 = (truthy(HD_23983) ? (1.0 - num(get(HD_23983, NM(790), SITE(26135)))) : 1.0); (t41214 * num(({ const Value t41212[] = {Value(std::sin(({ double t41213 = (num(time_22173->v) * (0.1 + (0.08 * num(f2473(9.0, j_23984, q2_23970))))); (t41213 + (num(f2473(3.0, j_23984, q2_23970)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t41212, uint32_t(3)); }))); })); }))), element(col_23995, 0.0), element(col_23995, 1.0), ({ double t41216 = (num(time_22173->v) * num(add(Value(1.0), f2473(2.0, j_23984, q2_23970)))); add(Value(t41216), j_23984->v); }), ({ const Value t41217 = get(more8_23972, NM(1021), SITE(26136)); !truthy(t41217) ? t41217 : Value(less(f2473(10.0, j_23984, q2_23970), Value(0.6), 0)); })}), note2_22264, c2_22158, PX_22194, box11_22159, right2_22193, f3_22179, dz_22171, PY_22195, world_22160, land2_22176, tone3_22259, L5_22216, airy2_22257, time_22173, line10_22255, WX_22217, here3_22186, carX_22189, s2_22181, yh_22191, H0_22188, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); });
if ((equal(name_23971, TX(2026)) && ((num(lampK_22226->v) * num(glare2_22233->v)) > 0.02))) {
{
const Value t41221 = listOf(listed({f2590(Value(X12_23992), z_23974, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(({ const Value t41219 = land2_22176->v; ({ const Value t41220[] = {Value(X12_23992), z_23974}; invoke(t41219, NM(81), SITE(26137), t41220, uint32_t(2)); }); }), z_23974, yh_22191, H0_22188, f3_22179, dz_22171))})); Value x12_23997 = element(t41221, 0.0); Value y12_23998 = element(t41221, 1.0); double m3_23999 = (num(f3_22179->v) / num(add(z_23974, dz_22171->v)));
(void)({ Value t41224 = c2_22158->v; ({ const Value t41223 = ({ const Value t41222[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_22226->v)) * num(glare2_22233->v)))}; call(G.css2_2576, undefined, t41222, uint32_t(2)); }); set(t41224, NM(27), t41223, SITE(26138)); t41223; }); });
(void)({ const Value t41225 = c2_22158->v; ({ const Value t41226[] = {add(x12_23997, Value((0.8 * m3_23999))), Value((num(y12_23998) - (1.5 * m3_23999))), Value(1.3), Value(1.3)}; invoke(t41225, NM(46), SITE(26139), t41226, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2472(const Call& c) { (void)c; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_22264 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box11_22159 = c.fn->held_()[16]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_22160 = c.fn->held_()[18]; Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22161 = c.fn->held_()[25]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2472(c[0], c[1], c[2], L5_22216, c2_22158, WX_22217, here3_22186, time_22173, s2_22181, v_22168, land2_22176, animal_22385, lampK_22226, glare2_22233, PX_22194, PY_22195, f3_22179, dz_22171, note2_22264, box11_22159, right2_22193, world_22160, tone3_22259, airy2_22257, line10_22255, carX_22189, yh_22191, H0_22188, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here__22214, sky3_22197, lamps4_22229, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)); }
// top3 85663
double f2485(double X_24089, Value world_22160, Box* white2_22210) { Globals& G = *now_; 
Value h5_24090 = ({ const Value t41447 = world_22160; ({ const Value t41448[] = {Value(X_24089)}; invoke(t41447, NM(42), SITE(26266), t41448, uint32_t(1)); }); }); double high4_24091 = ({ double t41453 = ({ Value t41452 = ({ const Value t41449[] = {h5_24090, Value(1500.0), Value(2150.0)}; call(G.ease_267, undefined, t41449, uint32_t(3)); }); (num(t41452) * num(({ const Value t41450[] = {({ const Value t41451[] = {get(world_22160, NM(516), SITE(26267)), Value(830.0), Value((X_24089 / 700.0))}; call(G.noise_269, undefined, t41451, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t41450, uint32_t(3)); }))); }); (t41453 * (less(white2_22210->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t41458 = (({ double t41456 = (0.32 + (0.22 * num(({ const Value t41454[] = {get(world_22160, NM(516), SITE(26268)), Value(831.0), Value((X_24089 / 7.0))}; call(G.noise_269, undefined, t41454, uint32_t(3)); })))); (t41456 + (0.1 * num(({ const Value t41455[] = {get(world_22160, NM(516), SITE(26269)), Value(832.0), Value((X_24089 / 1.7))}; call(G.noise_269, undefined, t41455, uint32_t(3)); })))); }) * num(white2_22210->v)); (t41458 + (high4_24091 * (1.7 + (0.25 * num(({ const Value t41457[] = {get(world_22160, NM(516), SITE(26270)), Value(833.0), Value((X_24089 / 60.0))}; call(G.noise_269, undefined, t41457, uint32_t(3)); })))))); });
}
// function 86761
Value w2587(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22160 = c.fn->held_()[1]; const Value q2_24587 = c.fn->held_()[2]; const Value A4_24729 = c.fn->held_()[3]; const Value B15_24730 = c.fn->held_()[4]; Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24608 = num(c.fn->held_()[6]); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24609 = num(c.fn->held_()[8]); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24758 = c[0]; Value i_24759 = c[1]; 
return ({ const Value t43232 = c2_22158->v; const Value t43233 = element(t43232, (truthy(i_24759) ? TX(257) : TX(258))); ({ Arr* t43234 = array(1); spread(t43234, f2585(X_24758, Value(f2584(X_24758, world_22160, q2_24587, A4_24729, B15_24730)), PX_22194, z_24608, PY_22195, m3_24609, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188)); const Value t43234r = call(t43233, t43232, t43234->a, uint32_t(t43234->n)); keep(t43234); t43234r; }); });
}
// mead 82264
Value f2602(Value q2_24810, Box* L5_22216) { Globals& G = *now_; 
return ({ const Value t43266[] = {q2_24810, get(L5_22216->v, NM(1467), SITE(27334))}; call(G.meadow_1597, undefined, t43266, uint32_t(2)); });
}
// orb 82395
Value f2633(Value o_24915, double r4_24916, Value moon3_24917, Value turn9_24890, Value box11_22159, Box* k_22178, Box* here3_22186, Box* L5_22216, Value world_22160, Box* sunEl_22198, Box* c2_22158, Box* view10_22196, Value st6_22161, Box* w_22163, Box* f3_22179, Value cx_24889, Box* yh_22191, Box* RG_22172, Box* ra_22211, Box* rt_22213, Box* rb_22212) { Globals& G = *now_; 
Value p_24918 = ({ Value t43369 = get(o_24915, NM(550), SITE(27384)); f2631(t43369, ({ Value t43368 = get(o_24915, NM(547), SITE(27385)); add(t43368, Value(({ double t43367 = (1.7 * G.RAD8_2640); (t43367 * (1.0 - num(({ const Value t43365[] = {Value(({ Value t43366 = get(o_24915, NM(547), SITE(27386)); (num(t43366) / G.RAD8_2640); })), Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t43365, uint32_t(3)); })))); }))); }), view10_22196, st6_22161, w_22163, f3_22179, cx_24889, yh_22191); });
if (((!truthy(p_24918) || less(get(o_24915, NM(547), SITE(27387)), Value((-0.06)), 0)) || ({ Value t43371 = element(p_24918, 1.0); less(t43371, Value(({ Value t43370 = get(box11_22159, NM(8), SITE(27388)); (num(t43370) - Jmax((9.0 * r4_24916), ((118.0 * num(k_22178->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t43372 = listOf(p_24918); Value X_24919 = element(t43372, 0.0); Value Y2_24920 = element(t43372, 1.0); double a2_24921 = ({ double t43380 = ({ double t43377 = ({ double t43375 = (truthy(moon3_24917) ? (1.0 - num(({ const Value t43373[] = {get(here3_22186->v, NM(551), SITE(27389)), Value(0.3), Value(0.85)}; call(G.ease_267, undefined, t43373, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_22186->v, NM(551), SITE(27390)))))); (t43375 * num((truthy(moon3_24917) ? ({ const Value t43374[] = {Value(0.4), Value(1.0), get(L5_22216->v, NM(549), SITE(27391))}; call(G.mix3_265, undefined, t43374, uint32_t(3)); }) : Value(1.0)))); }); (t43377 * (1.0 - num(({ const Value t43376[] = {get(L5_22216->v, NM(1255), SITE(27392)), Value((truthy(moon3_24917) ? 0.1 : 0.35)), Value((truthy(moon3_24917) ? 0.6 : 0.95))}; call(G.ease_267, undefined, t43376, uint32_t(3)); })))); }); (t43380 * (truthy(get(get(world_22160, NM(104), SITE(27394)), NM(64), SITE(27395))) ? (1.0 - ({ Value t43379 = f2595(TX(1973), RG_22172, ra_22211, rt_22213, rb_22212); (num(t43379) * num(({ const Value t43378[] = {Value((-num(get(o_24915, NM(547), SITE(27393))))), Value(0.005), Value(0.055)}; call(G.ease_267, undefined, t43378, uint32_t(3)); }))); })) : 1.0)); }); double low9_24922 = (1.0 - num(({ const Value t43381[] = {get(o_24915, NM(547), SITE(27396)), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t43381, uint32_t(3)); })));
if (!truthy(moon3_24917)) {
{
double R6_24925 = ({ double t43383 = ((118.0 * num(k_22178->v)) / 11.0); (t43383 * num(({ const Value t43382[] = {Value(0.75), Value(1.0), get(L5_22216->v, NM(874), SITE(27397))}; call(G.mix3_265, undefined, t43382, uint32_t(3)); }))); }); double A4_24926 = ({ double t43386 = (a2_24921 * num(({ const Value t43384[] = {Value(0.3), Value(0.62), get(L5_22216->v, NM(874), SITE(27398))}; call(G.mix3_265, undefined, t43384, uint32_t(3)); }))); (t43386 * num(({ const Value t43385[] = {sunEl_22198->v, Value((-3.4)), Value((-0.4))}; call(G.ease_267, undefined, t43385, uint32_t(3)); }))); }); Value h5_24927 = ({ const Value t43387 = c2_22158->v; ({ const Value t43388[] = {X_24919, Y2_24920, Value(0.0), X_24919, Y2_24920, Value(R6_24925)}; invoke(t43387, NM(44), SITE(27399), t43388, uint32_t(6)); }); }); Value q2_24928 = ({ const Value t43389[] = {get(L5_22216->v, NM(349), SITE(27400)), G.WHITE10_2653, Value((0.35 * num(({ const Value t43390[] = {sunEl_22198->v, Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t43390, uint32_t(3)); }))))}; call(G.mixc3_2577, undefined, t43389, uint32_t(3)); });
(void)({ const Value t43391 = h5_24927; ({ const Value t43392[] = {Value(0.0), ({ const Value t43393[] = {q2_24928, Value(A4_24926)}; call(G.css2_2576, undefined, t43393, uint32_t(2)); })}; invoke(t43391, NM(45), SITE(27401), t43392, uint32_t(2)); }); });
(void)({ const Value t43394 = h5_24927; ({ const Value t43395[] = {Value(0.1), ({ const Value t43396[] = {q2_24928, Value((A4_24926 * 0.62))}; call(G.css2_2576, undefined, t43396, uint32_t(2)); })}; invoke(t43394, NM(45), SITE(27402), t43395, uint32_t(2)); }); });
(void)({ const Value t43397 = h5_24927; ({ const Value t43398[] = {Value(0.3), ({ const Value t43399[] = {get(L5_22216->v, NM(349), SITE(27403)), Value((A4_24926 * 0.25))}; call(G.css2_2576, undefined, t43399, uint32_t(2)); })}; invoke(t43397, NM(45), SITE(27404), t43398, uint32_t(2)); }); });
(void)({ const Value t43400 = h5_24927; ({ const Value t43401[] = {Value(0.62), ({ const Value t43402[] = {get(L5_22216->v, NM(349), SITE(27405)), Value((A4_24926 * 0.06))}; call(G.css2_2576, undefined, t43402, uint32_t(2)); })}; invoke(t43400, NM(45), SITE(27406), t43401, uint32_t(2)); }); });
(void)({ const Value t43403 = h5_24927; ({ const Value t43404[] = {Value(1.0), ({ const Value t43405[] = {get(L5_22216->v, NM(349), SITE(27407)), Value(0.0)}; call(G.css2_2576, undefined, t43405, uint32_t(2)); })}; invoke(t43403, NM(45), SITE(27408), t43404, uint32_t(2)); }); });
(void)({ const Value t43406 = h5_24927; set(c2_22158->v, NM(27), t43406, SITE(27409)); t43406; });
(void)({ const Value t43407 = c2_22158->v; ({ const Value t43408[] = {Value((num(X_24919) - R6_24925)), Value((num(Y2_24920) - R6_24925)), Value((2.0 * R6_24925)), Value((2.0 * R6_24925))}; invoke(t43407, NM(46), SITE(27410), t43408, uint32_t(4)); }); });
}
}
Value gl_24923 = ({ const Value t43409 = c2_22158->v; ({ const Value t43410[] = {X_24919, Y2_24920, Value((r4_24916 * 0.6)), X_24919, Y2_24920, Value((r4_24916 * 9.0))}; invoke(t43409, NM(44), SITE(27411), t43410, uint32_t(6)); }); }); Value col_24924 = (truthy(moon3_24917) ? ({ const Value t43411[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_24922)}; call(G.mixc3_2577, undefined, t43411, uint32_t(3)); }) : get(L5_22216->v, NM(349), SITE(27412)));
{
double g0_24929 = ((truthy(moon3_24917) ? ({ double t43412 = (0.26 * num(get(L5_22216->v, NM(549), SITE(27413)))); (t43412 * num(get(o_24915, NM(66), SITE(27414)))); }) : 0.2) * a2_24921);
(void)({ const Value t43413 = gl_24923; ({ const Value t43414[] = {Value(0.0), ({ const Value t43415[] = {col_24924, Value(g0_24929)}; call(G.css2_2576, undefined, t43415, uint32_t(2)); })}; invoke(t43413, NM(45), SITE(27415), t43414, uint32_t(2)); }); });
if (truthy(moon3_24917)) {
{
(void)({ const Value t43416 = gl_24923; ({ const Value t43417[] = {Value(0.12), ({ const Value t43418[] = {col_24924, Value((g0_24929 * 0.52))}; call(G.css2_2576, undefined, t43418, uint32_t(2)); })}; invoke(t43416, NM(45), SITE(27416), t43417, uint32_t(2)); }); });
(void)({ const Value t43419 = gl_24923; ({ const Value t43420[] = {Value(0.3), ({ const Value t43421[] = {col_24924, Value((g0_24929 * 0.22))}; call(G.css2_2576, undefined, t43421, uint32_t(2)); })}; invoke(t43419, NM(45), SITE(27417), t43420, uint32_t(2)); }); });
(void)({ const Value t43422 = gl_24923; ({ const Value t43423[] = {Value(0.6), ({ const Value t43424[] = {col_24924, Value((g0_24929 * 0.06))}; call(G.css2_2576, undefined, t43424, uint32_t(2)); })}; invoke(t43422, NM(45), SITE(27418), t43423, uint32_t(2)); }); });
}
}
(void)({ const Value t43425 = gl_24923; ({ const Value t43426[] = {Value(1.0), ({ const Value t43427[] = {col_24924, Value(0.0)}; call(G.css2_2576, undefined, t43427, uint32_t(2)); })}; invoke(t43425, NM(45), SITE(27419), t43426, uint32_t(2)); }); });
}
(void)({ const Value t43428 = gl_24923; set(c2_22158->v, NM(27), t43428, SITE(27420)); t43428; });
(void)({ const Value t43429 = c2_22158->v; ({ const Value t43430[] = {Value((num(X_24919) - (r4_24916 * 9.0))), Value((num(Y2_24920) - (r4_24916 * 9.0))), Value((r4_24916 * 18.0)), Value((r4_24916 * 18.0))}; invoke(t43429, NM(46), SITE(27421), t43430, uint32_t(4)); }); });
(void)({ Value t43433 = c2_22158->v; ({ const Value t43432 = ({ const Value t43431[] = {col_24924, Value((0.95 * a2_24921))}; call(G.css2_2576, undefined, t43431, uint32_t(2)); }); set(t43433, NM(27), t43432, SITE(27422)); t43432; }); });
if (!truthy(moon3_24917)) {
{
double seen4_24930 = (a2_24921 * (1.0 - num(({ const Value t43434[] = {get(here3_22186->v, NM(551), SITE(27423)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t43434, uint32_t(3)); }))));
if ((seen4_24930 < 0.01)) {
return undefined;
}
double R6_24931 = (r4_24916 * 1.5); Value q2_24932 = ({ const Value t43435 = c2_22158->v; ({ const Value t43436[] = {X_24919, Y2_24920, Value(0.0), X_24919, Y2_24920, Value(R6_24931)}; invoke(t43435, NM(44), SITE(27424), t43436, uint32_t(6)); }); }); Value core2_24933 = ({ const Value t43437[] = {get(L5_22216->v, NM(349), SITE(27425)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t43438[] = {Value(0.45), Value(0.95), ({ const Value t43439[] = {sunEl_22198->v, Value((-2.2)), Value(2.2)}; call(G.ease_267, undefined, t43439, uint32_t(3)); })}; call(G.mix3_265, undefined, t43438, uint32_t(3)); })}; call(G.mixc3_2577, undefined, t43437, uint32_t(3)); });
(void)({ const Value t43440 = q2_24932; ({ const Value t43441[] = {Value(0.0), ({ const Value t43442[] = {core2_24933, Value(seen4_24930)}; call(G.css2_2576, undefined, t43442, uint32_t(2)); })}; invoke(t43440, NM(45), SITE(27426), t43441, uint32_t(2)); }); });
(void)({ const Value t43443 = q2_24932; ({ const Value t43444[] = {Value(0.46), ({ const Value t43445[] = {core2_24933, Value(seen4_24930)}; call(G.css2_2576, undefined, t43445, uint32_t(2)); })}; invoke(t43443, NM(45), SITE(27427), t43444, uint32_t(2)); }); });
(void)({ const Value t43446 = q2_24932; ({ const Value t43447[] = {Value(0.64), ({ const Value t43448[] = {({ const Value t43449[] = {core2_24933, get(L5_22216->v, NM(349), SITE(27428)), Value(0.35)}; call(G.mixc3_2577, undefined, t43449, uint32_t(3)); }), Value((0.82 * seen4_24930))}; call(G.css2_2576, undefined, t43448, uint32_t(2)); })}; invoke(t43446, NM(45), SITE(27429), t43447, uint32_t(2)); }); });
(void)({ const Value t43450 = q2_24932; ({ const Value t43451[] = {Value(0.8), ({ const Value t43452[] = {get(L5_22216->v, NM(349), SITE(27430)), Value((0.3 * seen4_24930))}; call(G.css2_2576, undefined, t43452, uint32_t(2)); })}; invoke(t43450, NM(45), SITE(27431), t43451, uint32_t(2)); }); });
(void)({ const Value t43453 = q2_24932; ({ const Value t43454[] = {Value(1.0), ({ const Value t43455[] = {get(L5_22216->v, NM(349), SITE(27432)), Value(0.0)}; call(G.css2_2576, undefined, t43455, uint32_t(2)); })}; invoke(t43453, NM(45), SITE(27433), t43454, uint32_t(2)); }); });
(void)({ const Value t43456 = q2_24932; set(c2_22158->v, NM(27), t43456, SITE(27434)); t43456; });
(void)({ const Value t43457 = c2_22158->v; invoke(t43457, NM(119), SITE(27435), nullptr, uint32_t(0)); });
(void)({ const Value t43458 = c2_22158->v; ({ const Value t43459[] = {X_24919, Y2_24920, Value(R6_24931), Value(0.0), Value(G.TAU35_2639)}; invoke(t43458, NM(275), SITE(27436), t43459, uint32_t(5)); }); });
(void)({ const Value t43460 = c2_22158->v; invoke(t43460, NM(204), SITE(27437), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43467 = c2_22158->v; ({ const Value t43466 = ({ const Value t43461[] = {({ const Value t43462[] = {col_24924, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc3_2577, undefined, t43462, uint32_t(3)); }), Value(({ double t43465 = ((0.05 + (0.045 * (1.0 - num(({ const Value t43463[] = {get(o_24915, NM(66), SITE(27438)), Value(0.02), Value(0.35)}; call(G.ease_267, undefined, t43463, uint32_t(3)); }))))) * a2_24921); (t43465 * num(({ const Value t43464[] = {get(L5_22216->v, NM(549), SITE(27439)), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t43464, uint32_t(3)); }))); }))}; call(G.css2_2576, undefined, t43461, uint32_t(2)); }); set(t43467, NM(27), t43466, SITE(27440)); t43466; }); });
(void)({ const Value t43468 = c2_22158->v; invoke(t43468, NM(119), SITE(27441), nullptr, uint32_t(0)); });
(void)({ const Value t43469 = c2_22158->v; ({ const Value t43470[] = {X_24919, Y2_24920, Value(r4_24916), Value(0.0), Value(G.TAU35_2639)}; invoke(t43469, NM(275), SITE(27442), t43470, uint32_t(5)); }); });
(void)({ const Value t43471 = c2_22158->v; invoke(t43471, NM(204), SITE(27443), nullptr, uint32_t(0)); });
(void)({ const Value t43472 = c2_22158->v; invoke(t43472, NM(35), SITE(27444), nullptr, uint32_t(0)); });
(void)({ const Value t43473 = c2_22158->v; ({ const Value t43474[] = {X_24919, Y2_24920}; invoke(t43473, NM(187), SITE(27445), t43474, uint32_t(2)); }); });
(void)({ const Value t43475 = c2_22158->v; ({ const Value t43476[] = {Value(({ double t43478 = ((truthy(get(o_24915, NM(749), SITE(27446))) ? 1.0 : (-1.0)) * 0.55); (t43478 * (1.0 - num(({ const Value t43477[] = {get(o_24915, NM(547), SITE(27447)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t43477, uint32_t(3)); })))); }))}; invoke(t43475, NM(279), SITE(27448), t43476, uint32_t(1)); }); });
if (!truthy(get(o_24915, NM(749), SITE(27449)))) {
(void)({ const Value t43479 = c2_22158->v; ({ const Value t43480[] = {Value((-1.0)), Value(1.0)}; invoke(t43479, NM(188), SITE(27450), t43480, uint32_t(2)); }); });
}
(void)({ Value t43484 = c2_22158->v; ({ const Value t43483 = ({ const Value t43481[] = {(less(get(o_24915, NM(66), SITE(27451)), Value(0.4), 0) ? ({ const Value t43482[] = {col_24924, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc3_2577, undefined, t43482, uint32_t(3)); }) : col_24924), Value(Jmin(1.0, ((less(get(o_24915, NM(66), SITE(27452)), Value(0.4), 0) ? 1.3 : 0.95) * a2_24921)))}; call(G.css2_2576, undefined, t43481, uint32_t(2)); }); set(t43484, NM(27), t43483, SITE(27453)); t43483; }); });
(void)({ const Value t43485 = c2_22158->v; invoke(t43485, NM(119), SITE(27454), nullptr, uint32_t(0)); });
(void)({ const Value t43486 = c2_22158->v; ({ const Value t43487[] = {Value(0.0), Value(0.0), Value(r4_24916), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t43486, NM(275), SITE(27455), t43487, uint32_t(5)); }); });
(void)({ const Value t43488 = c2_22158->v; ({ const Value t43489[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_24915, NM(66), SITE(27456))))))) * r4_24916)), Value(r4_24916), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_24915, NM(66), SITE(27457)), Value(0.5), 0))}; invoke(t43488, NM(324), SITE(27458), t43489, uint32_t(8)); }); });
(void)({ const Value t43490 = c2_22158->v; invoke(t43490, NM(204), SITE(27459), nullptr, uint32_t(0)); });
(void)({ const Value t43491 = c2_22158->v; invoke(t43491, NM(40), SITE(27460), nullptr, uint32_t(0)); });
return undefined;
}
// inCut 82849
bool f2649(double X_24981, Value cuts2_22318) { 
for (Walk t43540(cuts2_22318); t43540.next();) { Value q2_24982 = t43540.now();
if (((X_24981 > (num(get(q2_24982, NM(60), SITE(27514))) - 4.0)) && less(Value(X_24981), add(get(q2_24982, NM(129), SITE(27515)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// y 91993
Value f2855(Value X_26182, Value zz_26183, Value K2_26157, Value land2_26165) { 
return ({ const Value t45750 = K2_26157; ({ const Value t45751[] = {(less(zz_26183, Value(60.0), 0) ? ({ const Value t45752 = get(K2_26157, NM(515), SITE(28997)); ({ const Value t45753[] = {X_26182}; invoke(t45752, NM(42), SITE(28998), t45753, uint32_t(1)); }); }) : ({ const Value t45754 = land2_26165; ({ const Value t45755[] = {X_26182, zz_26183}; invoke(t45754, NM(81), SITE(28999), t45755, uint32_t(2)); }); })), zz_26183}; invoke(t45750, NM(524), SITE(29000), t45751, uint32_t(2)); }); });
}
// ride4 96455
Value f2950(Value K2_26876, Value q2_26877, double dx_26878, Value d_26879, double v_26880, Value T6_26881, double e_26882) { if (missing(e_26882)) e_26882 = 0.0; 
Value X_26883 = add(get(q2_26877, NM(103), SITE(29789)), Value(dx_26878)); const Value t47140 = listOf(({ const Value t47138 = T6_26881; ({ const Value t47139[] = {X_26883}; invoke(t47138, NM(81), SITE(29790), t47139, uint32_t(1)); }); })); Value x_26884 = element(t47140, 0.0); Value y_26885 = element(t47140, 1.0); Value P15_26886 = ({ Value t47142 = ({ Obj* t47141 = object(3); copyInto(t47141, T6_26881); t47141->put(NM(7), x_26884); t47141->put(NM(8), y_26885); Value{t47141}; }); f419(K2_26876, t47142, made(SHAPE(273), {d_26879})); });
(void)({ const Value t47143 = K2_26876; ({ const Value t47144[] = {TX(2140), X_26883, get(q2_26877, NM(522), SITE(29791)), made(SHAPE(515), {d_26879, Value(((num(get(K2_26876, NM(507), SITE(29792))) * ((v_26880 > 3.0) ? 8.0 : 3.4)) + e_26882)), ({ Value t47145 = listed({TX(2141), TX(1436), TX(2142)}); element(t47145, Jmod(double(i32(num(add(get(q2_26877, NM(532), SITE(29793)), Value(e_26882)))) & i32(3.0)), 3.0)); }), TX(2143)})}; invoke(t47143, NM(1161), SITE(29794), t47144, uint32_t(4)); }); });
(void)({ const Value t47146 = P15_26886; ({ const Value t47147[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T6_26881, NM(302), SITE(29795))))))}; invoke(t47146, NM(210), SITE(29796), t47147, uint32_t(3)); }); });
(void)({ const Value t47148 = P15_26886; ({ const Value t47149[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26882) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T6_26881, NM(302), SITE(29797))))))}; invoke(t47148, NM(210), SITE(29798), t47149, uint32_t(3)); }); });
(void)({ const Value t47150 = P15_26886; ({ const Value t47151[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26882) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T6_26881, NM(302), SITE(29799))))))}; invoke(t47150, NM(210), SITE(29800), t47151, uint32_t(3)); }); });
(void)({ const Value t47152 = P15_26886; ({ const Value t47153[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t47152, NM(349), SITE(29801), t47153, uint32_t(5)); }); });
(void)({ const Value t47154 = P15_26886; ({ const Value t47155[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_26882) & i32(1.0)))}; invoke(t47154, NM(487), SITE(29802), t47155, uint32_t(2)); }); });
return undefined;
}
// function 97318
Value w2973(const Call& c) { Globals& G = *now_; (void)c;   Box* g_27013 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H7_27018 = num(c.fn->held_()[1]); const double W9_27016 = num(c.fn->held_()[2]);  Value K4_27035 = c[0]; Value P16_27036 = c[1]; 
return f2972(K4_27035, P16_27036, ({ const Value t47549[] = {K4_27035, Value(double(i32(num(g_27013->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2934, undefined, t47549, uint32_t(3)); }), H7_27018, W9_27016);
}
// basket2 100291
Value f3068(Value S44_27711, double x_27712, double y_27713, double w_27714, double h4_27715, Value col_27716) { Globals& G = *now_; if (missing(col_27716)) col_27716 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t48966 = S44_27711; needObject(t48966); Value P15_27717 = get(t48966, NM(887), SITE(30922)); Value mat5_27718 = get(t48966, NM(484), SITE(30923));
(void)({ const Value t48967 = P15_27717; ({ const Value t48968[] = {listed({listed({Value((x_27712 - (w_27714 * 0.38))), Value(y_27713)}), listed({Value((x_27712 - (w_27714 / 2.0))), Value((y_27713 + h4_27715))}), listed({Value((x_27712 + (w_27714 / 2.0))), Value((y_27713 + h4_27715))}), listed({Value((x_27712 + (w_27714 * 0.38))), Value(y_27713)})}), ({ const Value t48969[] = {col_27716}; call(mat5_27718, undefined, t48969, uint32_t(1)); })}; invoke(t48967, NM(487), SITE(30924), t48968, uint32_t(2)); }); });
if (truthy(get(S44_27711, NM(34), SITE(30925)))) {
(void)({ const Value t48970 = P15_27717; ({ const Value t48971[] = {listed({listed({listed({Value((x_27712 - (w_27714 * 0.45))), Value((y_27713 + (h4_27715 * 0.5)))}), listed({Value((x_27712 + (w_27714 * 0.45))), Value((y_27713 + (h4_27715 * 0.5)))})})}), ({ const Value t48972[] = {S44_27711, Value(0.22)}; call(G.K__3166, undefined, t48972, uint32_t(2)); }), Value(0.7)}; invoke(t48970, NM(210), SITE(30926), t48971, uint32_t(3)); }); });
}
return undefined;
}
// mat5 100845
Value f3090(Value q2_27854, Value K2_27837, Value z_27844) { 
return ({ const Value t49278 = K2_27837; ({ const Value t49279[] = {({ const Value t49280 = K2_27837; ({ const Value t49281[] = {({ const Value t49282 = K2_27837; ({ const Value t49283[] = {z_27844, ({ const Value t49284 = get(K2_27837, NM(207), SITE(31113)); ({ const Value t49285[] = {q2_27854}; invoke(t49284, NM(193), SITE(31114), t49285, uint32_t(1)); }); })}; invoke(t49282, NM(372), SITE(31115), t49283, uint32_t(2)); }); }), get(get(K2_27837, NM(207), SITE(31116)), NM(104), SITE(31117)), Value((0.14 + (0.36 * (1.0 - num(get(get(K2_27837, NM(207), SITE(31118)), NM(502), SITE(31119)))))))}; invoke(t49280, NM(480), SITE(31120), t49281, uint32_t(3)); }); })}; invoke(t49278, NM(479), SITE(31121), t49279, uint32_t(1)); }); });
}
Value w3090(const Call& c) { (void)c; const Value K2_27837 = c.fn->held_()[0]; const Value z_27844 = c.fn->held_()[1]; return Value(f3090(c[0], K2_27837, z_27844)); }
// function 101447
Value w3115(const Call& c) { (void)c;     Value a2_28012 = c[0]; Value b_28013 = c[1]; 
return Value(({ Value t49575 = element(b_28013, 2.0); (num(t49575) - num(element(a2_28012, 2.0))); }));
}
// sand 101774
Value f3142(Value K2_28290, Value z_28291, Value i0_28292, Value N8_28293, Value x02_28294, Value dx_28295, Value SP_28296, Value Y_28297, Value tint4_28298) { Globals& G = *now_; if (missing(tint4_28298)) tint4_28298 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t50148 = K2_28290; needObject(t50148); Value c2_28299 = get(t50148, NM(186), SITE(31639)); Value L5_28300 = get(t50148, NM(207), SITE(31640)); Value css12_28301 = get(t50148, NM(479), SITE(31641)); Value mixc18_28302 = get(t50148, NM(480), SITE(31642)); Value tone3_28303 = get(t50148, NM(372), SITE(31643)); Value world_28304 = get(t50148, NM(515), SITE(31644)); Value PY_28305 = get(t50148, NM(524), SITE(31645)); Value on14_28306 = Value(array()); Value sd_28307 = get(world_28304, NM(516), SITE(31646)); double first4_28308 = double(i32(num(i0_28292)) & i32(1.0));
{ double i_28312 = first4_28308;
for (; less(Value(i_28312), N8_28293, 0); (void)(i_28312 = (i_28312 + 2.0))) {
{
double X_28313 = (num(add(i0_28292, Value(i_28312))) * num(dx_28295));
(void)({ const Value t50150 = on14_28306; ({ const Value t50151[] = {(((less(({ const Value t50152 = world_28304; ({ const Value t50153[] = {Value(X_28313), Value(function(w3143, "", 1, {}, 2))}; invoke(t50152, NM(267), SITE(31647), t50153, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t50154 = get(K2_28290, NM(104), SITE(31648)); ({ const Value t50155[] = {Value(X_28313), Value(95.0)}; invoke(t50154, NM(81), SITE(31649), t50155, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t50156 = get(K2_28290, NM(104), SITE(31650)); ({ const Value t50157[] = {Value(X_28313), z_28291}; invoke(t50156, NM(531), SITE(31651), t50157, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_28294, Value((i_28312 * num(SP_28296)))), element(Y_28297, i_28312), Value(X_28313), Value(i_28312)}) : null)}; invoke(t50150, NM(2), SITE(31652), t50151, uint32_t(1)); }); });
}
} }
Value runs5_28309 = Value(array());
Value l_28310 = Value(array());
for (Walk t50158(({ Arr* t50159 = array(2); spread(t50159, on14_28306); t50159->push(null); Value{t50159}; })); t50158.next();) { Value p_28315 = t50158.now();
{
if (truthy(p_28315)) {
(void)({ const Value t50160 = l_28310; ({ const Value t50161[] = {p_28315}; invoke(t50160, NM(2), SITE(31653), t50161, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28310, SITE(31654)), Value(3.0), 1)) {
(void)({ const Value t50162 = runs5_28309; ({ const Value t50163[] = {l_28310}; invoke(t50162, NM(2), SITE(31655), t50163, uint32_t(1)); }); });
}
(void)(l_28310 = Value(array()));
}
}
}
}
double z2_28311 = (less(z_28291, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t50164(runs5_28309); t50164.next();) { Value q2_28316 = t50164.now();
{
Value n3_28317 = lengthOf(q2_28316, SITE(31656)); bool a2_28318 = less(element(element(q2_28316, 0.0), 3.0), Value(2.0), 1); bool b_28319 = ({ Value t50165 = element(element(q2_28316, (num(n3_28317) - 1.0)), 3.0); less(t50165, Value((num(N8_28293) - 3.0)), 0); });
{ double i_28321 = 0.0;
for (; ((i_28321 < 4.0) && ({ double t50167 = i_28321; (t50167 < double(i32(num(n3_28317)) >> (u32(1.0) & 31))); })); (i_28321 = (i_28321 + 1.0))) {
for (Walk t50168(listed({listed({element(q2_28316, i_28321), Value(a2_28318)}), listed({element(q2_28316, ({ double t50170 = (num(n3_28317) - 1.0); (t50170 - i_28321); })), Value(b_28319)})})); t50168.next();) { const Value t50169 = listOf(t50168.now()); Value p_28322 = element(t50169, 0.0); Value cut3_28323 = element(t50169, 1.0);
if (truthy(cut3_28323)) {
(void)({ const Value t50177 = ({ const Value t50171[] = {Value(({ Value t50175 = element(p_28322, 1.0); Jmax(num(t50175), num(({ const Value t50172[] = {({ const Value t50173 = get(K2_28290, NM(104), SITE(31657)); ({ const Value t50174[] = {element(p_28322, 2.0), Value(z2_28311)}; invoke(t50173, NM(81), SITE(31658), t50174, uint32_t(2)); }); }), Value(z2_28311)}; call(PY_28305, undefined, t50172, uint32_t(2)); }))); })), element(p_28322, 1.0), ({ Value t50176 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t50176, i_28321); })}; call(G.mix3_265, undefined, t50171, uint32_t(3)); }); put(p_28322, Value(1.0), t50177); t50177; });
}
}
} }
if (less(z_28291, Value(80.0), 0)) {
{
(void)({ const Value t50178 = c2_28299; invoke(t50178, NM(119), SITE(31659), nullptr, uint32_t(0)); });
(void)({ const Value t50179 = q2_28316; ({ const Value t50180[] = {Value(function(w3144, "", 2, {c2_28299}, 2))}; invoke(t50179, NM(21), SITE(31660), t50180, uint32_t(1)); }); });
for (Walk t50181(({ const Value t50183 = ({ const Value t50182 = q2_28316; invoke(t50182, NM(74), SITE(31661), nullptr, uint32_t(0)); }); invoke(t50183, NM(59), SITE(31662), nullptr, uint32_t(0)); })); t50181.next();) { Value p_28326 = t50181.now();
(void)({ const Value t50184 = c2_28299; ({ const Value t50185[] = {element(p_28326, 0.0), ({ Value t50190 = ({ const Value t50186[] = {({ const Value t50187 = get(K2_28290, NM(104), SITE(31663)); ({ const Value t50188[] = {element(p_28326, 2.0), Value(z2_28311)}; invoke(t50187, NM(81), SITE(31664), t50188, uint32_t(2)); }); }), Value(z2_28311)}; call(PY_28305, undefined, t50186, uint32_t(2)); }); add(t50190, Value((2.0 * num(({ const Value t50189[] = {sd_28307, Value(1971.0), Value((num(element(p_28326, 2.0)) / 9.0))}; call(G.noise_269, undefined, t50189, uint32_t(3)); }))))); })}; invoke(t50184, NM(276), SITE(31665), t50185, uint32_t(2)); }); });
}
(void)({ const Value t50191 = c2_28299; invoke(t50191, NM(277), SITE(31666), nullptr, uint32_t(0)); });
(void)({ const Value t50196 = ({ const Value t50192[] = {({ const Value t50193[] = {z_28291, ({ const Value t50194 = L5_28300; ({ const Value t50195[] = {element(tint4_28298, 0.0)}; invoke(t50194, NM(193), SITE(31667), t50195, uint32_t(1)); }); })}; call(tone3_28303, undefined, t50193, uint32_t(2)); })}; call(css12_28301, undefined, t50192, uint32_t(1)); }); set(c2_28299, NM(27), t50196, SITE(31668)); t50196; });
(void)({ const Value t50197 = c2_28299; invoke(t50197, NM(204), SITE(31669), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t50198 = c2_28299; invoke(t50198, NM(119), SITE(31670), nullptr, uint32_t(0)); });
(void)({ const Value t50199 = q2_28316; ({ const Value t50200[] = {Value(function(w3146, "", 2, {c2_28299}, 2))}; invoke(t50199, NM(21), SITE(31671), t50200, uint32_t(1)); }); });
for (Walk t50201(({ const Value t50203 = ({ const Value t50202 = q2_28316; invoke(t50202, NM(74), SITE(31672), nullptr, uint32_t(0)); }); invoke(t50203, NM(59), SITE(31673), nullptr, uint32_t(0)); })); t50201.next();) { Value p_28330 = t50201.now();
(void)({ const Value t50204 = c2_28299; ({ const Value t50205[] = {element(p_28330, 0.0), add(({ const Value t50206[] = {({ const Value t50207 = get(K2_28290, NM(104), SITE(31674)); ({ const Value t50208[] = {element(p_28330, 2.0), Value(z2_28311)}; invoke(t50207, NM(81), SITE(31675), t50208, uint32_t(2)); }); }), Value(z2_28311)}; call(PY_28305, undefined, t50206, uint32_t(2)); }), Value(1.0))}; invoke(t50204, NM(276), SITE(31676), t50205, uint32_t(2)); }); });
}
(void)({ const Value t50209 = c2_28299; invoke(t50209, NM(277), SITE(31677), nullptr, uint32_t(0)); });
(void)({ const Value t50214 = ({ const Value t50210[] = {({ const Value t50211[] = {Value(95.0), ({ const Value t50212 = L5_28300; ({ const Value t50213[] = {element(tint4_28298, 1.0)}; invoke(t50212, NM(193), SITE(31678), t50213, uint32_t(1)); }); })}; call(tone3_28303, undefined, t50211, uint32_t(2)); })}; call(css12_28301, undefined, t50210, uint32_t(1)); }); set(c2_28299, NM(27), t50214, SITE(31679)); t50214; });
(void)({ const Value t50215 = c2_28299; invoke(t50215, NM(204), SITE(31680), nullptr, uint32_t(0)); });
(void)({ const Value t50216 = c2_28299; invoke(t50216, NM(119), SITE(31681), nullptr, uint32_t(0)); });
(void)({ const Value t50217 = q2_28316; ({ const Value t50218[] = {Value(function(w3147, "", 2, {c2_28299}, 2))}; invoke(t50217, NM(21), SITE(31682), t50218, uint32_t(1)); }); });
for (Walk t50219(({ const Value t50221 = ({ const Value t50220 = q2_28316; invoke(t50220, NM(74), SITE(31683), nullptr, uint32_t(0)); }); invoke(t50221, NM(59), SITE(31684), nullptr, uint32_t(0)); })); t50219.next();) { Value p_28333 = t50219.now();
(void)({ const Value t50222 = c2_28299; ({ const Value t50223[] = {element(p_28333, 0.0), add(({ Value t50224 = element(p_28333, 1.0); add(t50224, Value(f3145(p_28333, K2_28290, sd_28307))); }), Value(1.6))}; invoke(t50222, NM(276), SITE(31685), t50223, uint32_t(2)); }); });
}
(void)({ const Value t50225 = c2_28299; invoke(t50225, NM(277), SITE(31686), nullptr, uint32_t(0)); });
(void)({ const Value t50230 = ({ const Value t50226[] = {({ const Value t50227[] = {Value(95.0), ({ const Value t50228 = L5_28300; ({ const Value t50229[] = {element(tint4_28298, 2.0)}; invoke(t50228, NM(193), SITE(31687), t50229, uint32_t(1)); }); })}; call(tone3_28303, undefined, t50227, uint32_t(2)); }), Value(0.8)}; call(css12_28301, undefined, t50226, uint32_t(2)); }); set(c2_28299, NM(27), t50230, SITE(31688)); t50230; });
(void)({ const Value t50231 = c2_28299; invoke(t50231, NM(204), SITE(31689), nullptr, uint32_t(0)); });
(void)({ const Value t50232 = c2_28299; invoke(t50232, NM(119), SITE(31690), nullptr, uint32_t(0)); });
(void)({ const Value t50233 = q2_28316; ({ const Value t50234[] = {Value(function(w3148, "", 2, {c2_28299}, 2))}; invoke(t50233, NM(21), SITE(31691), t50234, uint32_t(1)); }); });
for (Walk t50235(({ const Value t50237 = ({ const Value t50236 = q2_28316; invoke(t50236, NM(74), SITE(31692), nullptr, uint32_t(0)); }); invoke(t50237, NM(59), SITE(31693), nullptr, uint32_t(0)); })); t50235.next();) { Value p_28336 = t50235.now();
(void)({ const Value t50238 = c2_28299; ({ const Value t50239[] = {element(p_28336, 0.0), Value(({ double t50240 = (num(element(p_28336, 1.0)) - 0.4); (t50240 + (f3145(p_28336, K2_28290, sd_28307) * 0.7)); }))}; invoke(t50238, NM(276), SITE(31694), t50239, uint32_t(2)); }); });
}
(void)({ const Value t50241 = c2_28299; invoke(t50241, NM(277), SITE(31695), nullptr, uint32_t(0)); });
(void)({ const Value t50244 = ({ const Value t50242[] = {({ const Value t50243[] = {get(L5_28300, NM(49), SITE(31696)), G.WHITE14_3186, Value((0.8 * num(get(L5_28300, NM(502), SITE(31697)))))}; call(mixc18_28302, undefined, t50243, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L5_28300, NM(502), SITE(31698))))))}; call(css12_28301, undefined, t50242, uint32_t(2)); }); set(c2_28299, NM(27), t50244, SITE(31699)); t50244; });
(void)({ const Value t50245 = c2_28299; invoke(t50245, NM(204), SITE(31700), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over12 101823
Value f3149(Value K2_28337, Value n3_28338, Value z_28339, Value i0_28340, Value N8_28341, Value x02_28342, Value dx_28343, Value SP_28344, Value Y_28345) { Globals& G = *now_; 
Value A3_28346 = ({ Value t50261 = get(K2_28337, NM(619), SITE(31703)); element(t50261, get(K2_28337, NM(620), SITE(31704))); }); Value B14_28347 = ({ Value t50262 = get(K2_28337, NM(619), SITE(31705)); element(t50262, get(K2_28337, NM(622), SITE(31706))); });
if (truthy(({ const Value t50266 = ({ const Value t50264 = ({ const Value t50263 = f3150(TX(2183), A3_28346, B14_28347); !truthy(t50263) ? t50263 : element(G.PLOT_3231, z_28339); }); !truthy(t50264) ? t50264 : Value(less(z_28339, Value(900.0), 2)); }); !truthy(t50266) ? t50266 : Value((less(z_28339, Value(60.0), 1) || less(({ const Value t50265[] = {get(K2_28337, NM(515), SITE(31707)), get(K2_28337, NM(103), SITE(31708)), Value((-1.0))}; call(G.tarAt_1495, undefined, t50265, uint32_t(3)); }), Value(40.0), 0))); }))) {
(void)f3095(K2_28337, n3_28338, z_28339, i0_28340, N8_28341, x02_28342, dx_28343, SP_28344, Y_28345);
}
if (truthy(({ const Value t50268 = ({ const Value t50267 = f3150(TX(2184), A3_28346, B14_28347); !truthy(t50267) ? t50267 : element(G.RISE_3235, z_28339); }); !truthy(t50268) ? t50268 : Value(less(z_28339, Value(60.0), 1)); }))) {
(void)f3116(K2_28337, n3_28338, z_28339, i0_28340, N8_28341, x02_28342, dx_28343, SP_28344, Y_28345);
}
if (truthy(element(G.KARST_3232, z_28339))) {
{
if (truthy(f3150(TX(2185), A3_28346, B14_28347))) {
(void)f3112(K2_28337, n3_28338, z_28339, i0_28340, N8_28341, x02_28342, dx_28343, SP_28344, Y_28345, false, undefined);
}
if (truthy(({ const Value t50269 = f3150(TX(2186), A3_28346, B14_28347); !truthy(t50269) ? t50269 : Value(less(z_28339, Value(1000.0), 1)); }))) {
(void)f3112(K2_28337, n3_28338, z_28339, i0_28340, N8_28341, x02_28342, dx_28343, SP_28344, Y_28345, true, undefined);
}
}
}
if (truthy(({ const Value t50270 = element(G.STACKS_3234, z_28339); !truthy(t50270) ? t50270 : f3150(TX(2187), A3_28346, B14_28347); }))) {
(void)f3112(K2_28337, n3_28338, z_28339, i0_28340, N8_28341, x02_28342, dx_28343, SP_28344, Y_28345, true, Value(true));
}
if ((equal(z_28339, Value(260.0)) && (less(({ Value t50272; t50272 = ({ const Value t50273 = get(A3_28346, NM(676), SITE(31709)); if (t50273.none()) goto L50271; get(t50273, NM(677), SITE(31710)); }); L50271: t50272; }), Value(1.0), 1) || less(({ Value t50275; t50275 = ({ const Value t50276 = get(B14_28347, NM(676), SITE(31711)); if (t50276.none()) goto L50274; get(t50276, NM(677), SITE(31712)); }); L50274: t50275; }), Value(1.0), 1)))) {
(void)f3124(K2_28337);
}
if (truthy(({ const bool t50277 = (equal(z_28339, Value(95.0)) || equal(z_28339, Value(68.0))); !t50277 ? Value(t50277) : f3150(TX(2186), A3_28346, B14_28347); }))) {
(void)f3142(K2_28337, z_28339, i0_28340, N8_28341, x02_28342, dx_28343, SP_28344, Y_28345, undefined);
}
if (truthy(({ const bool t50278 = ((equal(z_28339, Value(150.0)) || equal(z_28339, Value(95.0))) || equal(z_28339, Value(68.0))); !t50278 ? Value(t50278) : f3150(TX(2188), A3_28346, B14_28347); }))) {
(void)f3128(K2_28337, z_28339, i0_28340, N8_28341, x02_28342, dx_28343, SP_28344, Y_28345);
}
if (truthy(({ const Value t50279 = f3150(TX(2189), A3_28346, B14_28347); !truthy(t50279) ? t50279 : Value(((equal(z_28339, Value(3600.0)) || equal(z_28339, Value(1800.0))) || equal(z_28339, Value(480.0)))); }))) {
(void)f3139(K2_28337, n3_28338, z_28339, i0_28340, N8_28341, x02_28342, dx_28343, SP_28344, Y_28345, less(z_28339, Value(1000.0), 1));
}
if (truthy(({ const bool t50280 = equal(z_28339, Value(260.0)); !t50280 ? Value(t50280) : f3150(TX(2190), A3_28346, B14_28347); }))) {
{
const Value t50281 = K2_28337; needObject(t50281); Value c2_28350 = get(t50281, NM(186), SITE(31713)); Value css12_28351 = get(t50281, NM(479), SITE(31714)); Value L5_28352 = get(t50281, NM(207), SITE(31715)); double m3_28353 = ({ Value t50282 = get(K2_28337, NM(116), SITE(31716)); (num(t50282) / num(add(z_28339, get(K2_28337, NM(517), SITE(31717))))); });
(void)f3153(0.3, c2_28350, N8_28341, i0_28340, dx_28343, x02_28342, SP_28344, Y_28345, m3_28353, K2_28337);
(void)({ const Value t50288 = ({ const Value t50283[] = {({ const Value t50284 = K2_28337; ({ const Value t50285[] = {z_28339, ({ const Value t50286 = L5_28352; ({ const Value t50287[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t50286, NM(193), SITE(31718), t50287, uint32_t(1)); }); })}; invoke(t50284, NM(372), SITE(31719), t50285, uint32_t(2)); }); }), Value(0.95)}; call(css12_28351, undefined, t50283, uint32_t(2)); }); set(c2_28350, NM(289), t50288, SITE(31720)); t50288; });
(void)({ const double t50289 = (1.8 * m3_28353); set(c2_28350, NM(290), Value(t50289), SITE(31721)); t50289; });
(void)({ const Value t50290 = c2_28350; invoke(t50290, NM(291), SITE(31722), nullptr, uint32_t(0)); });
(void)f3153(1.25, c2_28350, N8_28341, i0_28340, dx_28343, x02_28342, SP_28344, Y_28345, m3_28353, K2_28337);
(void)({ const Value t50294 = ({ const Value t50291[] = {({ const Value t50292 = K2_28337; ({ const Value t50293[] = {get(K2_28337, NM(49), SITE(31723)), get(L5_28352, NM(506), SITE(31724)), Value(0.3)}; invoke(t50292, NM(480), SITE(31725), t50293, uint32_t(3)); }); }), Value(0.7)}; call(css12_28351, undefined, t50291, uint32_t(2)); }); set(c2_28350, NM(289), t50294, SITE(31726)); t50294; });
(void)({ const double t50295 = 0.8; set(c2_28350, NM(290), Value(t50295), SITE(31727)); t50295; });
(void)({ const Value t50296 = c2_28350; invoke(t50296, NM(291), SITE(31728), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3149(const Call& c) { (void)c;  return Value(f3149(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// over13 103922
Value f3198(Value K2_28809, Value n3_28810, Value z_28811, Value i0_28812, Value N8_28813, Value x02_28814, Value dx_28815, Value SP_28816, Value Y_28817) { Globals& G = *now_; 
(void)({ const Value t51316 = G.view5_3266; ({ const Value t51317[] = {K2_28809, n3_28810, z_28811, i0_28812, N8_28813, x02_28814, dx_28815, SP_28816, Y_28817}; invoke(t51316, NM(159), SITE(32315), t51317, uint32_t(9)); }); });
Value A3_28818 = ({ Value t51318 = get(K2_28809, NM(619), SITE(32316)); element(t51318, get(K2_28809, NM(620), SITE(32317))); }); Value B14_28819 = ({ Value t51319 = get(K2_28809, NM(619), SITE(32318)); element(t51319, get(K2_28809, NM(622), SITE(32319))); });
if (truthy(({ const bool t51320 = equal(z_28811, Value(15000.0)); !t51320 ? Value(t51320) : f3199(TX(2197), A3_28818, B14_28819); }))) {
(void)f3174(K2_28809);
}
if (truthy(({ const Value t51321 = element(G.FIELD3_3290, z_28811); !truthy(t51321) ? t51321 : f3199(TX(2198), A3_28818, B14_28819); }))) {
(void)f3180(K2_28809, z_28811, i0_28812, N8_28813, x02_28814, dx_28815, SP_28816, Y_28817);
}
if (truthy(({ const bool t51322 = ((equal(z_28811, Value(150.0)) || equal(z_28811, Value(95.0))) || equal(z_28811, Value(68.0))); !t51322 ? Value(t51322) : f3199(TX(2199), A3_28818, B14_28819); }))) {
(void)f3186(K2_28809, z_28811, i0_28812, N8_28813, x02_28814, dx_28815, SP_28816, Y_28817);
}
if (truthy(({ const bool t51323 = (((equal(z_28811, Value(1800.0)) || equal(z_28811, Value(900.0))) || equal(z_28811, Value(480.0))) || equal(z_28811, Value(260.0))); !t51323 ? Value(t51323) : f3199(TX(1993), A3_28818, B14_28819); }))) {
(void)({ const Value t51324[] = {K2_28809, z_28811, i0_28812, N8_28813, x02_28814, dx_28815, SP_28816, Y_28817}; call(G.skyline3_7741, undefined, t51324, uint32_t(8)); });
}
return undefined;
}
Value w3198(const Call& c) { (void)c;  return Value(f3198(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 105875
Value w3274(const Call& c) { (void)c;   const Value K2_29481 = c.fn->held_()[0];  Value q2_29484 = c[0]; 
return Value(((equal(get(q2_29484, NM(83), SITE(33028)), TX(486)) && ({ double t52783 = (num(get(q2_29484, NM(103), SITE(33029))) - 700.0); less(Value(t52783), get(K2_29481, NM(103), SITE(33030)), 0); })) && ({ Value t52784 = add(get(q2_29484, NM(101), SITE(33031)), Value(700.0)); less(t52784, get(K2_29481, NM(103), SITE(33032)), 1); })));
}
// at19 110012
Value f3303(double e_29869, Value x_29864, Value g_29867, double R6_29866, Value y_29865) { 
return listed({add(x_29864, Value((num(element(element(g_29867, e_29869), 0.0)) * R6_29866))), Value((num(y_29865) - (num(element(element(g_29867, e_29869), 1.0)) * R6_29866)))});
}
// spread3 111616
double f3324(double n3_29998, Box* i_29991, Value world_29979) { Globals& G = *now_; 
Value v_29999 = ({ double t53732 = ((num(i_29991->v) * 0.6180339887) * ((n3_29998 == 1.0) ? 1.0 : 2.0)); add(Value(t53732), ({ const Value t53731[] = {get(world_29979, NM(516), SITE(33677)), Value(2370.0), Value(n3_29998)}; call(G.hash_268, undefined, t53731, uint32_t(3)); })); });
return (num(v_29999) - std::floor(num(v_29999)));
}
// hotel2 111625
Value f3326(Value K2_30001, Value P15_30002, Value r4_30003, Value mat5_30004, Value i_30005, Value G23_30006, Value X_30007) { Globals& G = *now_; 
const Value t53735 = K2_30001; needObject(t53735); Value L5_30008 = get(t53735, NM(207), SITE(33679)); double fl_30009 = (2.0 + double(i32((num(({ const Value t53736[] = {Value(1.0)}; call(r4_30003, undefined, t53736, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_30010 = 3.1; double y02_30011 = 4.0; double top3_30012 = (y02_30011 + (fl_30009 * h4_30010)); double a2_30013 = 0.7; double w_30014 = ({ double t53738 = (num(G23_30006) - 1.6); (t53738 - (2.4 * num(({ const Value t53737[] = {Value(2.0)}; call(r4_30003, undefined, t53737, uint32_t(1)); })))); }); double mid__30015 = (a2_30013 + (w_30014 / 2.0)); double kind3_30016 = double(i32((num(({ const Value t53739[] = {Value(3.0)}; call(r4_30003, undefined, t53739, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall6_30017 = ({ const Value t53740[] = {({ Value t53742 = G.PASTEL_3436; element(t53742, double(i32((num(({ const Value t53741[] = {Value(4.0)}; call(r4_30003, undefined, t53741, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30004, undefined, t53740, uint32_t(1)); }); Value trim2_30018 = ({ const Value t53743[] = {({ Value t53745 = G.TRIM_3437; element(t53745, double(i32((num(({ const Value t53744[] = {Value(5.0)}; call(r4_30003, undefined, t53744, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30004, undefined, t53743, uint32_t(1)); }); Value pale2_30019 = ({ const Value t53746[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_30004, undefined, t53746, uint32_t(1)); }); Value col_30020 = ({ Value t53749 = G.NEON3_3191; element(t53749, ({ Value t53748 = G.TUBES_3438; element(t53748, double(i32((num(({ const Value t53747[] = {Value(6.0)}; call(r4_30003, undefined, t53747, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two11_30021 = ({ Value t53752 = G.NEON3_3191; element(t53752, ({ Value t53751 = G.TUBES_3438; element(t53751, double(i32((num(({ const Value t53750[] = {Value(7.0)}; call(r4_30003, undefined, t53750, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_30022 = ({ Value t53754 = G.HOTELS_3491; element(t53754, Jmod((Jmod(({ double t53753 = (num(i_30005) * 5.0); (t53753 + double(i32(num(get(get(K2_30001, NM(515), SITE(33680)), NM(516), SITE(33681)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big4_30023 = less(get(P15_30002, NM(302), SITE(33682)), Value(4.0), 1); bool vert_30024 = ((kind3_30016 == 2.0) || ((!(kind3_30016 == 1.0) && less(lengthOf(name_30022, SITE(33683)), Value(8.0), 0)) && less(({ const Value t53755[] = {Value(15.0)}; call(r4_30003, undefined, t53755, uint32_t(1)); }), Value(0.6), 0))); Value sign4_30025 = ({ const Value t53756 = K2_30001; ({ const Value t53757[] = {({ const Value t53758 = col_30020; ({ const Value t53759[] = {Value(function(w3327, "", 1, {}, 2))}; invoke(t53758, NM(16), SITE(33684), t53759, uint32_t(1)); }); }), col_30020, ({ const Value t53760[] = {get(L5_30008, NM(65), SITE(33685)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t53760, uint32_t(3)); })}; invoke(t53756, NM(480), SITE(33686), t53757, uint32_t(3)); }); }); double W9_30026 = ((kind3_30016 == 2.0) ? (w_30014 * 0.3) : (w_30014 * 0.26)); bool night11_30027 = less(get(L5_30008, NM(65), SITE(33687)), Value(0.01), 1);
if ((kind3_30016 == 1.0)) {
(void)({ const Value t53761 = P15_30002; ({ const Value t53762[] = {listed({listed({Value(a2_30013), Value(0.0)}), listed({Value(a2_30013), Value(top3_30012)}), listed({Value(((a2_30013 + w_30014) - 2.4)), Value(top3_30012)}), listed({Value((a2_30013 + w_30014)), Value(top3_30012), Value((a2_30013 + w_30014)), Value((top3_30012 - 2.4))}), listed({Value((a2_30013 + w_30014)), Value(0.0)})}), wall6_30017}; invoke(t53761, NM(722), SITE(33688), t53762, uint32_t(2)); }); });
} else {
(void)({ const Value t53763 = P15_30002; ({ const Value t53764[] = {Value(a2_30013), Value(0.0), Value(w_30014), Value(top3_30012), wall6_30017}; invoke(t53763, NM(488), SITE(33689), t53764, uint32_t(5)); }); });
}
double cx_30028 = ((kind3_30016 == 2.0) ? ((a2_30013 + (W9_30026 / 2.0)) + 0.6) : mid__30015); double H7_30029 = ((kind3_30016 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t53765[] = {Value(9.0)}; call(r4_30003, undefined, t53765, uint32_t(1)); })))));
(void)({ const Value t53766 = P15_30002; ({ const Value t53767[] = {Value((a2_30013 - 0.1)), Value((top3_30012 - 0.15)), Value((w_30014 + ((kind3_30016 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim2_30018}; invoke(t53766, NM(488), SITE(33690), t53767, uint32_t(5)); }); });
if (!(kind3_30016 == 1.0)) {
{
(void)({ const Value t53768 = P15_30002; ({ const Value t53769[] = {listed({listed({Value((cx_30028 - W9_30026)), Value(top3_30012)}), listed({Value((cx_30028 - W9_30026)), Value((top3_30012 + (H7_30029 * 0.4)))}), listed({Value((cx_30028 - (W9_30026 * 0.62))), Value((top3_30012 + (H7_30029 * 0.4)))}), listed({Value((cx_30028 - (W9_30026 * 0.62))), Value((top3_30012 + (H7_30029 * 0.75)))}), listed({Value((cx_30028 - (W9_30026 * 0.3))), Value((top3_30012 + (H7_30029 * 0.75)))}), listed({Value((cx_30028 - (W9_30026 * 0.3))), Value((top3_30012 + H7_30029))}), listed({Value((cx_30028 + (W9_30026 * 0.3))), Value((top3_30012 + H7_30029))}), listed({Value((cx_30028 + (W9_30026 * 0.3))), Value((top3_30012 + (H7_30029 * 0.75)))}), listed({Value((cx_30028 + (W9_30026 * 0.62))), Value((top3_30012 + (H7_30029 * 0.75)))}), listed({Value((cx_30028 + (W9_30026 * 0.62))), Value((top3_30012 + (H7_30029 * 0.4)))}), listed({Value((cx_30028 + W9_30026)), Value((top3_30012 + (H7_30029 * 0.4)))}), listed({Value((cx_30028 + W9_30026)), Value(top3_30012)})}), wall6_30017}; invoke(t53768, NM(487), SITE(33691), t53769, uint32_t(2)); }); });
(void)({ const Value t53770 = P15_30002; ({ const Value t53771[] = {Value((cx_30028 - (W9_30026 * 0.62))), Value((y02_30011 - 0.4)), Value((W9_30026 * 1.24)), Value(((top3_30012 - y02_30011) + (H7_30029 * 0.75))), wall6_30017, Value(true)}; invoke(t53770, NM(488), SITE(33692), t53771, uint32_t(6)); }); });
}
}
{ double e_30035 = 0.0;
for (; (e_30035 < fl_30009); (e_30035 = (e_30035 + 1.0))) {
{
double y_30036 = ((y02_30011 + (e_30035 * h4_30010)) + 0.75);
if ((kind3_30016 == 1.0)) {
{
{ double q2_30037 = 0.0;
for (; (q2_30037 < 6.0); (q2_30037 = (q2_30037 + 1.0))) {
(void)({ const Value t53774 = P15_30002; ({ const Value t53775[] = {Value(((a2_30013 + 0.8) + ((q2_30037 * (w_30014 - 1.6)) / 6.0))), Value(y_30036), Value((((w_30014 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t53776[] = {K2_30001, ({ const Value t53777[] = {i_30005, Value(e_30035), Value(q2_30037)}; call(G.hash_268, undefined, t53777, uint32_t(3)); })}; call(G.pane7_3195, undefined, t53776, uint32_t(2)); }), Value(big4_30023)}; invoke(t53774, NM(488), SITE(33693), t53775, uint32_t(6)); }); });
} }
(void)({ const Value t53778 = P15_30002; ({ const Value t53779[] = {Value((a2_30013 - 0.1)), Value((y_30036 + 1.62)), Value((w_30014 + 0.3)), Value(0.22), trim2_30018}; invoke(t53778, NM(488), SITE(33694), t53779, uint32_t(5)); }); });
(void)({ const Value t53780 = P15_30002; ({ const Value t53781[] = {Value((a2_30013 - 0.1)), Value((y_30036 - 0.3)), Value((w_30014 + 0.3)), Value(0.16), pale2_30019, Value(false)}; invoke(t53780, NM(488), SITE(33695), t53781, uint32_t(6)); }); });
}
} else {
{
Value l_30038 = listed({listed({Value((a2_30013 + 0.8)), Value(((cx_30028 - (W9_30026 * 0.62)) - 0.4))}), listed({Value(((cx_30028 + (W9_30026 * 0.62)) + 0.4)), Value(((a2_30013 + w_30014) - 0.8))})});
for (Walk t53782(l_30038); t53782.next();) { const Value t53783 = listOf(t53782.now()); Value p_30039 = element(t53783, 0.0); Value q2_30040 = element(t53783, 1.0);
{
double n3_30041 = Jmax(0.0, std::floor(((num(q2_30040) - num(p_30039)) / 2.3)));
{ double v_30042 = 0.0;
for (; (v_30042 < n3_30041); (v_30042 = (v_30042 + 1.0))) {
{
double x_30043 = (num(add(p_30039, Value((({ double t53785 = (v_30042 + 0.5); (t53785 * (num(q2_30040) - num(p_30039))); }) / n3_30041)))) - 0.85);
(void)({ const Value t53786 = P15_30002; ({ const Value t53787[] = {Value(x_30043), Value(y_30036), Value(1.7), Value(1.5), ({ const Value t53788[] = {K2_30001, ({ const Value t53789[] = {i_30005, Value(e_30035), Value(double(i32(num(add(Value(v_30042), p_30039))) | i32(0.0)))}; call(G.hash_268, undefined, t53789, uint32_t(3)); })}; call(G.pane7_3195, undefined, t53788, uint32_t(2)); }), Value(big4_30023)}; invoke(t53786, NM(488), SITE(33696), t53787, uint32_t(6)); }); });
if (big4_30023) {
(void)({ const Value t53790 = P15_30002; ({ const Value t53791[] = {listed({listed({listed({Value((x_30043 + 0.85)), Value(y_30036)}), listed({Value((x_30043 + 0.85)), Value((y_30036 + 1.5))})})}), ({ const Value t53792 = K2_30001; ({ const Value t53793[] = {G.BLACK15_3434, Value(0.3)}; invoke(t53792, NM(479), SITE(33697), t53793, uint32_t(2)); }); }), Value(0.7)}; invoke(t53790, NM(210), SITE(33698), t53791, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_30041)) {
(void)({ const Value t53794 = P15_30002; ({ const Value t53795[] = {Value((num(p_30039) - 0.2)), Value((y_30036 + 1.62)), Value(((num(q2_30040) - num(p_30039)) + 0.4)), Value(0.24), pale2_30019}; invoke(t53794, NM(488), SITE(33699), t53795, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t53796[] = {Value(10.0)}; call(r4_30003, undefined, t53796, uint32_t(1)); }), Value(0.5), 0) && !(kind3_30016 == 2.0)) && !(less(lengthOf(name_30022, SITE(33700)), Value(8.0), 0) && less(({ const Value t53797[] = {Value(15.0)}; call(r4_30003, undefined, t53797, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t53798 = P15_30002; ({ const Value t53799[] = {Value((cx_30028 - 0.9)), Value(y_30036), Value(1.8), Value(1.5), ({ const Value t53800[] = {K2_30001, ({ const Value t53801[] = {i_30005, Value(e_30035), Value(77.0)}; call(G.hash_268, undefined, t53801, uint32_t(3)); })}; call(G.pane7_3195, undefined, t53800, uint32_t(2)); }), Value(big4_30023)}; invoke(t53798, NM(488), SITE(33701), t53799, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_30016 == 1.0)) {
{
Value fins2_30044 = (less(({ const Value t53802[] = {Value(10.0)}; call(r4_30003, undefined, t53802, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_30026) * 0.5)), Value((W9_30026 * 0.5))}) : (vert_30024 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t53803 = P15_30002; ({ const Value t53804[] = {({ const Value t53805 = fins2_30044; ({ const Value t53806[] = {Value(function(w3328, "", 1, {Value(cx_30028), Value(y02_30011), Value(top3_30012), Value(H7_30029)}, 2))}; invoke(t53805, NM(16), SITE(33702), t53806, uint32_t(1)); }); }), trim2_30018, Value(Jmax(1.4, (0.26 * num(get(P15_30002, NM(302), SITE(33703))))))}; invoke(t53803, NM(210), SITE(33704), t53804, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t53807 = P15_30002; ({ const Value t53808[] = {({ Arr* t53809 = array(3); t53809->push(listed({listed({Value((a2_30013 + 1.0)), Value((top3_30012 + 1.1))}), listed({Value(((a2_30013 + w_30014) - 3.0)), Value((top3_30012 + 1.1))})})); t53809->push(listed({listed({Value((a2_30013 + 1.0)), Value((top3_30012 + 0.6))}), listed({Value(((a2_30013 + w_30014) - 3.0)), Value((top3_30012 + 0.6))})})); spread(t53809, ({ const Value t53810 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t53811[] = {Value(function(w3329, "", 1, {Value(a2_30013), Value(w_30014), Value(top3_30012)}, 2))}; invoke(t53810, NM(16), SITE(33705), t53811, uint32_t(1)); }); })); Value{t53809}; }), pale2_30019, Value(1.1)}; invoke(t53807, NM(210), SITE(33706), t53808, uint32_t(3)); }); });
(void)({ const Value t53812 = P15_30002; ({ const Value t53813[] = {listed({listed({listed({Value((a2_30013 + 3.0)), Value((top3_30012 + 0.4))}), listed({Value((a2_30013 + 3.0)), Value((top3_30012 + 6.0))})})}), trim2_30018, Value(1.5)}; invoke(t53812, NM(210), SITE(33707), t53813, uint32_t(3)); }); });
for (Walk t53814(listed({Value(1.4), Value(2.8)})); t53814.next();) { Value x_30047 = t53814.now();
(void)({ const Value t53815 = P15_30002; ({ const Value t53816[] = {Value(((a2_30013 + w_30014) - num(x_30047))), Value(2.2), Value(0.45), ({ const Value t53817[] = {K2_30001, ({ const Value t53818[] = {Value(11.0)}; call(r4_30003, undefined, t53818, uint32_t(1)); })}; call(G.pane7_3195, undefined, t53817, uint32_t(2)); })}; invoke(t53815, NM(349), SITE(33708), t53816, uint32_t(4)); }); });
}
}
}
(void)({ const Value t53819 = P15_30002; ({ const Value t53820[] = {Value((a2_30013 + 0.5)), Value(0.5), Value((w_30014 - 1.0)), Value(2.6), ({ const Value t53821 = K2_30001; ({ const Value t53822[] = {({ const Value t53823 = K2_30001; ({ const Value t53824[] = {({ const Value t53825 = L5_30008; ({ const Value t53826[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t53825, NM(193), SITE(33709), t53826, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L5_30008, NM(65), SITE(33710)))))}; invoke(t53823, NM(480), SITE(33711), t53824, uint32_t(3)); }); })}; invoke(t53821, NM(479), SITE(33712), t53822, uint32_t(1)); }); })}; invoke(t53819, NM(488), SITE(33713), t53820, uint32_t(5)); }); });
{ double e_30048 = 0.0;
for (; (e_30048 < 4.0); (e_30048 = (e_30048 + 1.0))) {
(void)({ const Value t53828 = P15_30002; ({ const Value t53829[] = {Value(((a2_30013 + 1.2) + ((e_30048 * (w_30014 - 2.6)) / 4.0))), Value(0.7), Value((((w_30014 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t53830 = K2_30001; ({ const Value t53831[] = {({ const Value t53832 = K2_30001; ({ const Value t53833[] = {({ const Value t53834 = L5_30008; ({ const Value t53835[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t53834, NM(193), SITE(33714), t53835, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_30008, NM(65), SITE(33715)))))}; invoke(t53832, NM(480), SITE(33716), t53833, uint32_t(3)); }); })}; invoke(t53830, NM(479), SITE(33717), t53831, uint32_t(1)); }); }), Value(false)}; invoke(t53828, NM(488), SITE(33718), t53829, uint32_t(6)); }); });
} }
(void)f568(K2_30001, P15_30002, Value((a2_30013 + 1.0)), 0.7, (w_30014 - 2.4), 2.1, i_30005, get(L5_30008, NM(65), SITE(33719)));
(void)({ const Value t53836 = P15_30002; ({ const Value t53837[] = {Value((a2_30013 - 0.5)), Value(3.1), Value((w_30014 + 1.0)), Value(0.5), pale2_30019}; invoke(t53836, NM(488), SITE(33720), t53837, uint32_t(5)); }); });
(void)({ const Value t53838 = P15_30002; ({ const Value t53839[] = {Value((a2_30013 - 0.5)), Value(3.1), Value((w_30014 + 1.0)), Value(0.16), trim2_30018, Value(false)}; invoke(t53838, NM(488), SITE(33721), t53839, uint32_t(6)); }); });
(void)({ const Value t53840 = P15_30002; ({ const Value t53841[] = {({ const Value t53842 = global(NM(122), SITE(33722)); ({ const Value t53843[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3330, "", 2, {Value(a2_30013), Value(w_30014)}, 2))}; invoke(t53842, NM(123), SITE(33723), t53843, uint32_t(2)); }); }), pale2_30019, Value(Jmax(1.3, (0.2 * num(get(P15_30002, NM(302), SITE(33724))))))}; invoke(t53840, NM(210), SITE(33725), t53841, uint32_t(3)); }); });
(void)({ const Value t53844 = P15_30002; ({ const Value t53845[] = {Value((a2_30013 - 0.3)), Value(0.0), Value((w_30014 + 0.6)), Value(0.75), ({ const Value t53846[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_30004, undefined, t53846, uint32_t(1)); })}; invoke(t53844, NM(488), SITE(33726), t53845, uint32_t(5)); }); });
if (less(({ const Value t53847[] = {Value(12.0)}; call(r4_30003, undefined, t53847, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_30051 = ({ const Value t53848[] = {({ Value t53850 = G.SHADE_3439; element(t53850, double(i32((num(({ const Value t53849[] = {Value(13.0)}; call(r4_30003, undefined, t53849, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30004, undefined, t53848, uint32_t(1)); });
{ double e_30052 = 0.0;
for (; (e_30052 < 3.0); (e_30052 = (e_30052 + 1.0))) {
(void)({ const Value t53852[] = {K2_30001, P15_30002, Value(((a2_30013 + 2.0) + ((e_30052 * (w_30014 - 4.0)) / 2.0))), Value(2.9), q2_30051, Value(0.0)}; call(G.parasol2_3479, undefined, t53852, uint32_t(6)); });
} }
}
}
if (less(get(L5_30008, NM(65), SITE(33727)), Value(0.97), 0)) {
{
{ double e_30053 = 0.0;
for (; (e_30053 < 3.0); (e_30053 = (e_30053 + 1.0))) {
if (less(({ const Value t53854[] = {Value((20.0 + e_30053))}; call(r4_30003, undefined, t53854, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t53855 = K2_30001; ({ const Value t53856[] = {({ Value t53857 = add(add(X_30007, Value(a2_30013)), Value(2.6)); add(t53857, Value(((e_30053 * w_30014) * 0.3))); }), Value(58.6), ({ Obj* t53858 = object(3); copyInto(t53858, ({ const Value t53859 = K2_30001; ({ const Value t53860[] = {Value(({ double t53861 = (num(i_30005) * 3.0); (t53861 + e_30053); }))}; invoke(t53859, NM(578), SITE(33728), t53860, uint32_t(1)); }); })); t53858->put(NM(361), (truthy(double(i32(e_30053) & i32(1.0))) ? TX(1323) : TX(509))); t53858->put(NM(370), Value((less(({ const Value t53862[] = {Value((24.0 + e_30053))}; call(r4_30003, undefined, t53862, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t53858}; })}; invoke(t53855, NM(579), SITE(33729), t53856, uint32_t(3)); }); });
}
} }
}
}
double t_30030 = Jmod((Jmod(num(get(get(K2_30001, NM(268), SITE(33730)), NM(174), SITE(33731))), 24.0) + 24.0), 24.0); double on14_30031 = ({ Value t53867 = ({ const Value t53863[] = {Value(t_30030), Value(16.5), Value(17.5)}; call(G.ease_267, undefined, t53863, uint32_t(3)); }); Jmax(num(t53867), (1.0 - num(({ const Value t53864[] = {Value(t_30030), Value((3.0 + (2.0 * num(({ const Value t53865[] = {Value(14.0)}; call(r4_30003, undefined, t53865, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t53866[] = {Value(14.0)}; call(r4_30003, undefined, t53866, uint32_t(1)); })))))}; call(G.ease_267, undefined, t53864, uint32_t(3)); })))); }); double wink_30032 = ((less(({ const Value t53868[] = {i_30005, Value(5.0)}; call(G.hash_268, undefined, t53868, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t53869[] = {i_30005, Value(std::floor((num(get(K2_30001, NM(507), SITE(33732))) * 7.0)))}; call(G.hash_268, undefined, t53869, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit8_30033 = (on14_30031 * wink_30032);
if ((kind3_30016 == 1.0)) {
(void)({ const Value t53870[] = {K2_30001, P15_30002, name_30022, Value((mid__30015 - 0.6)), Value((top3_30012 + 1.5)), Value(1.35), sign4_30025, Value(lit8_30033)}; call(G.neonText2_3199, undefined, t53870, uint32_t(8)); });
} else {
if (vert_30024) {
{
Value n3_30054 = lengthOf(name_30022, SITE(33733)); double sh4_30055 = Jmin(1.1, ((((top3_30012 + (H7_30029 * 0.6)) - y02_30011) - 0.4) / num(n3_30054)));
{ double q2_30056 = 0.0;
for (; less(Value(q2_30056), n3_30054, 0); (q2_30056 = (q2_30056 + 1.0))) {
(void)({ const Value t53872[] = {K2_30001, P15_30002, element(name_30022, q2_30056), Value(cx_30028), Value(((top3_30012 + (H7_30029 * 0.62)) - ((q2_30056 + 1.0) * sh4_30055))), Value((sh4_30055 * 0.92)), sign4_30025, Value(lit8_30033)}; call(G.neonText2_3199, undefined, t53872, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t53873[] = {K2_30001, P15_30002, name_30022, Value(cx_30028), Value(3.75), Value(1.15), sign4_30025, Value(lit8_30033)}; call(G.neonText2_3199, undefined, t53873, uint32_t(8)); });
}
}
if ((night11_30027 || (kind3_30016 == 1.0))) {
{ double e_30057 = 0.0;
for (; (e_30057 < fl_30009); (e_30057 = (e_30057 + 1.0))) {
{
double y_30058 = ((y02_30011 + (e_30057 * h4_30010)) + 2.4);
(void)({ const Value t53875[] = {K2_30001, P15_30002, ((kind3_30016 == 1.0) ? listed({listed({listed({Value(a2_30013), Value((y_30058 + 0.3))}), listed({Value((a2_30013 + w_30014)), Value((y_30058 + 0.3))})})}) : listed({listed({listed({Value((a2_30013 + 0.6)), Value((y_30058 + 0.24))}), listed({Value(((cx_30028 - (W9_30026 * 0.62)) - 0.2)), Value((y_30058 + 0.24))})}), listed({listed({Value(((cx_30028 + (W9_30026 * 0.62)) + 0.2)), Value((y_30058 + 0.24))}), listed({Value(((a2_30013 + w_30014) - 0.6)), Value((y_30058 + 0.24))})})})), (truthy(double(i32(e_30057) & i32(1.0))) ? two11_30021 : col_30020), Value(1.2), Value(lit8_30033)}; call(G.tube6_3198, undefined, t53875, uint32_t(6)); });
}
} }
}
if (night11_30027) {
{
(void)({ const Value t53876[] = {K2_30001, P15_30002, listed({listed({listed({Value((a2_30013 - 0.5)), Value(3.06)}), listed({Value(((a2_30013 + w_30014) + 0.5)), Value(3.06)})})}), two11_30021, Value(1.3), Value(lit8_30033)}; call(G.tube6_3198, undefined, t53876, uint32_t(6)); });
if (!(kind3_30016 == 1.0)) {
(void)({ const Value t53877[] = {K2_30001, P15_30002, listed({listed({listed({Value((cx_30028 - W9_30026)), Value((top3_30012 + 0.1))}), listed({Value((cx_30028 - W9_30026)), Value((top3_30012 + (H7_30029 * 0.4)))}), listed({Value((cx_30028 - (W9_30026 * 0.62))), Value((top3_30012 + (H7_30029 * 0.4)))}), listed({Value((cx_30028 - (W9_30026 * 0.62))), Value((top3_30012 + (H7_30029 * 0.75)))}), listed({Value((cx_30028 - (W9_30026 * 0.3))), Value((top3_30012 + (H7_30029 * 0.75)))}), listed({Value((cx_30028 - (W9_30026 * 0.3))), Value((top3_30012 + H7_30029))}), listed({Value((cx_30028 + (W9_30026 * 0.3))), Value((top3_30012 + H7_30029))}), listed({Value((cx_30028 + (W9_30026 * 0.3))), Value((top3_30012 + (H7_30029 * 0.75)))}), listed({Value((cx_30028 + (W9_30026 * 0.62))), Value((top3_30012 + (H7_30029 * 0.75)))}), listed({Value((cx_30028 + (W9_30026 * 0.62))), Value((top3_30012 + (H7_30029 * 0.4)))}), listed({Value((cx_30028 + W9_30026)), Value((top3_30012 + (H7_30029 * 0.4)))}), listed({Value((cx_30028 + W9_30026)), Value((top3_30012 + 0.1))})})}), col_30020, Value(1.3), Value(lit8_30033)}; call(G.tube6_3198, undefined, t53877, uint32_t(6)); });
}
(void)({ const Value t53878[] = {K2_30001, ({ const Value t53879 = P15_30002; ({ const Value t53880[] = {Value(cx_30028)}; invoke(t53879, NM(481), SITE(33734), t53880, uint32_t(1)); }); }), ({ const Value t53881 = P15_30002; ({ const Value t53882[] = {Value((top3_30012 - 2.0))}; invoke(t53881, NM(485), SITE(33735), t53882, uint32_t(1)); }); }), Value((9.0 * num(get(P15_30002, NM(302), SITE(33736))))), col_30020, Value(((0.24 * num(get(L5_30008, NM(65), SITE(33737)))) * lit8_30033))}; call(G.glow3_3197, undefined, t53878, uint32_t(6)); });
}
}
(void)({ double t53886 = (9.0 + (4.0 * num(({ const Value t53883[] = {Value(16.0)}; call(r4_30003, undefined, t53883, uint32_t(1)); })))); double t53887 = ((num(i_30005) * 7.0) + 1.0); Value t53888 = ({ const Value t53884[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_30004, undefined, t53884, uint32_t(1)); }); f3305(K2_30001, P15_30002, Value((-0.4)), Value(t53886), Value(t53887), t53888, (less(({ const Value t53885[] = {Value(17.0)}; call(r4_30003, undefined, t53885, uint32_t(1)); }), Value(0.6), 0) ? TX(2240) : TX(2241))); });
return undefined;
}
Value w3326(const Call& c) { (void)c;  return Value(f3326(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// tint 119545
Value w3663(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32490 = c.fn->held_()[0];  Value v_32528 = c[0]; 
return ({ const Value t59657[] = {K2_32490, ({ const Value t59658[] = {v_32528}; call(G.hexa_3794, undefined, t59658, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3779, undefined, t59657, uint32_t(3)); });
}
// function 119917
Value w3700(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32769 = c.fn->held_()[0]; const Value time_32774 = c.fn->held_()[1]; const Value q2_32770 = c.fn->held_()[2]; const Value S44_32771 = c.fn->held_()[3]; const Value i_32772 = c.fn->held_()[4]; const Value k_32773 = c.fn->held_()[5];  Value c2_32775 = c[0]; 
return ({ Value t60219 = ({ const Value t60217[] = {c2_32775, w_32769, Value((std::floor((num(time_32774) * 10.0)) / 10.0))}; call(G.FAKE_3799, undefined, t60217, uint32_t(3)); }); Value t60220 = element(get(S44_32771, NM(124), SITE(37510)), i_32772); f3661(t60219, q2_32770, S44_32771, i_32772, k_32773, Value(0.0), Value(0.0), Value(0.0), 20.0, t60220, (truthy(get(q2_32770, NM(271), SITE(37512))) ? ({ const Value t60218[] = {element(get(S44_32771, NM(124), SITE(37511)), i_32772)}; call(G.tone_3780, undefined, t60218, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// r4 120932
Value f3723(double q2_32981, Value sd_32928, Value n3_32901, Box* e_32969, Box* i_32968) { Globals& G = *now_; 
return ({ const Value t60754[] = {sd_32928, add(({ double t60755 = (3020.0 + (num(n3_32901) * 4.0)); add(Value(t60755), e_32969->v); }), Value((q2_32981 * 50.0))), i_32968->v}; call(G.hash_268, undefined, t60754, uint32_t(3)); });
}
// r4 123560
Value f3863(double n3_34057, Value s2_34044) { Globals& G = *now_; 
return ({ const Value t63056[] = {s2_34044, Value(n3_34057), Value(35.0)}; call(G.hash_268, undefined, t63056, uint32_t(3)); });
}
// top3 123780
Value f3889(Value X_34204, Value z_34205, Value h4_34206, Value PY_34174, Value world_34172) { 
return ({ const Value t63515[] = {add(({ const Value t63516 = world_34172; ({ const Value t63517[] = {X_34204}; invoke(t63516, NM(42), SITE(39330), t63517, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_34206)))), z_34205}; call(PY_34174, undefined, t63515, uint32_t(2)); });
}
// function 124168
Value w3932(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34490 = c.fn->held_()[0];  Value X_34492 = c[0]; 
return ({ Value t64146; t64146 = ({ const Value t64148 = ({ const Value t64147[] = {K2_34490, X_34492}; call(G.lookAt2_3983, undefined, t64147, uint32_t(2)); }); if (t64148.none()) goto L64145; get(t64148, NM(256), SITE(39681)); }); L64145: t64146; });
}
// function 124558
Value w3962(const Call& c) { (void)c;   const double a2_34681 = num(c.fn->held_()[0]); const double w_34682 = num(c.fn->held_()[1]);  Value __34699 = c[0]; Value e_34700 = c[1]; 
return listed({listed({Value(((a2_34681 + 0.3) + ((num(e_34700) * (w_34682 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_34681 + 0.3) + ((num(e_34700) * (w_34682 - 0.6)) / 8.0))), Value(2.6)})});
}
// base11 129628
Value f4090(Value a2_35816, double b_35817, Value c2_35818, double d2_35819, double k2_35820, Value wall7_35805, Value under13_35811, Value out10_35737, Value L5_35736, Box* y02_35775, Value sc_35735, Value q2_35762, Value v_35773, Value side8_35751, double X_35756) { Globals& G = *now_; 
Value C7_35821 = f4083(({ const Value t67311[] = {wall7_35805, under13_35811, Value(0.55)}; call(G.mixc6_4184, undefined, t67311, uint32_t(3)); }), k2_35820); Value p2_35822 = f4088(a2_35816, b_35817, y02_35775, sc_35735, out10_35737, q2_35762, v_35773, side8_35751, X_35756); Value q3_35823 = f4088(c2_35818, d2_35819, y02_35775, sc_35735, out10_35737, q2_35762, v_35773, side8_35751, X_35756);
double low9_35824 = 0.0;
{ double e_35825 = 1.0;
for (; (e_35825 < 8.0); (e_35825 = (e_35825 + 1.0))) {
{
double u2_35826 = (e_35825 / 8.0);
(void)(low9_35824 = ({ double t67319 = low9_35824; Jmin(t67319, ({ double t67318 = (({ Value t67316 = ({ Value t67315 = ({ const Value t67313[] = {a2_35816, c2_35818, Value(u2_35826)}; call(G.mix3_265, undefined, t67313, uint32_t(3)); }); f4086(t67315, ({ const Value t67314[] = {Value(b_35817), Value(d2_35819), Value(u2_35826)}; call(G.mix3_265, undefined, t67314, uint32_t(3)); }), sc_35735, out10_35737, q2_35762, v_35773, side8_35751, X_35756); }); (num(t67316) - num(get(out10_35737, NM(8), SITE(41291)))); }) - 0.15); (t67318 - num(({ const Value t67317[] = {element(p2_35822, 1.0), element(q3_35823, 1.0), Value(u2_35826)}; call(G.mix3_265, undefined, t67317, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t67320 = p2_35822; const Value t67321 = Value(1.0); const Value t67322 = element(t67320, t67321); const Value t67323 = add(t67322, Value(low9_35824)); put(t67320, t67321, t67323); t67323; });
(void)({ const Value t67324 = q3_35823; const Value t67325 = Value(1.0); const Value t67326 = element(t67324, t67325); const Value t67327 = add(t67326, Value(low9_35824)); put(t67324, t67325, t67327); t67327; });
(void)({ const Value t67328 = L5_35736; ({ const Value t67329[] = {p2_35822, q3_35823, f4087(c2_35818, d2_35819, Value(0.25), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), f4087(a2_35816, b_35817, Value(0.25), q2_35762, v_35773, side8_35751, y02_35775, out10_35737), C7_35821, Value(3.0)}; invoke(t67328, NM(767), SITE(41292), t67329, uint32_t(6)); }); });
return undefined;
}
// function 129825
Value w4113(const Call& c) { (void)c;   const Value z_36005 = c.fn->held_()[0]; const Value Z7_35990 = c.fn->held_()[1]; Box* i_36004 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36002 = c.fn->held_()[3]; const double c0_35986 = num(c.fn->held_()[4]); const Value sc_35976 = c.fn->held_()[5]; const Value b_35982 = c.fn->held_()[6]; const Value bend4_35987 = c.fn->held_()[7]; const Value out10_35978 = c.fn->held_()[8];  Value e_36023 = c[0]; 
return ({ Value t67576 = add(f4110(Value((num(add(z_36005, element(Z7_35990, add(i_36004->v, Value(1.0))))) / 2.0)), side8_36002, c0_35986, sc_35976, b_35982, bend4_35987), e_36023); f4111(t67576, Value((num(add(z_36005, element(Z7_35990, add(i_36004->v, Value(1.0))))) / 2.0)), side8_36002, sc_35976, out10_35978); });
}
// function 130176
Value w4181(const Call& c) { (void)c;   const Value o_36262 = c.fn->held_()[0];  Value e_36333 = c[0]; 
return listed({({ Value t68248 = ({ const Value t68246 = o_36262; ({ const Value t68247[] = {e_36333}; invoke(t68246, NM(7), SITE(42034), t68247, uint32_t(1)); }); }); add(t68248, Value((0.35 * num(get(e_36333, NM(522), SITE(42035)))))); }), get(e_36333, NM(140), SITE(42036))});
}
// function 130574
Value w4258(const Call& c) { (void)c;   const double X_36927 = num(c.fn->held_()[0]);  Value q2_36942 = c[0]; 
return Value(((X_36927 > (num(get(q2_36942, NM(103), SITE(42705))) - 14.0)) && less(Value(X_36927), add(get(q2_36942, NM(101), SITE(42706)), Value(14.0)), 0)));
}
// col 130996
Value f4337(Value X_37488, Value C7_37483, Value sc_37473, Value out10_37476) { 
Value p_37489 = ({ const Value t70109 = C7_37483; ({ const Value t70110[] = {X_37488}; invoke(t70109, NM(75), SITE(43361), t70110, uint32_t(1)); }); });
if (!truthy(p_37489)) {
(void)({ const Value t70111 = C7_37483; ({ const Value t70112[] = {X_37488, (p_37489 = ({ const Value t70113 = sc_37473; ({ const Value t70114[] = {X_37488, out10_37476}; invoke(t70113, NM(178), SITE(43362), t70114, uint32_t(2)); }); }))}; invoke(t70111, NM(76), SITE(43363), t70112, uint32_t(2)); }); });
}
return p_37489;
}
// function 138215
Value w4696(const Call& c) { (void)c;     Value s2_40133 = c[0]; 
return made(SHAPE(704), {s2_40133, listed({Value(({ Value t74517 = get(s2_40133, NM(321), SITE(46116)); Jmin(num(t74517), num(({ const Value t74516 = ({ Value t74514; t74514 = ({ const Value t74515 = get(s2_40133, NM(491), SITE(46117)); if (t74515.none()) goto L74513; get(t74515, NM(321), SITE(46118)); }); L74513: t74514; }); !t74516.none() ? t74516 : Value(1000000000.0); }))); })), get(s2_40133, NM(368), SITE(46119)), Value(({ Value t74522 = get(s2_40133, NM(322), SITE(46120)); Jmax(num(t74522), num(({ const Value t74521 = ({ Value t74519; t74519 = ({ const Value t74520 = get(s2_40133, NM(491), SITE(46121)); if (t74520.none()) goto L74518; get(t74520, NM(322), SITE(46122)); }); L74518: t74519; }); !t74521.none() ? t74521 : Value((-1000000000.0)); }))); })), f4693(s2_40133)}), Value((!equal(get(f4692(s2_40133), NM(1870), SITE(46123)), TX(2612)) && !equal(get(f4692(s2_40133), NM(1870), SITE(46124)), TX(2300))))});
}
// P15 139416
Value f4800(Value l_40795, Value c2_40796, double e_40797, Value K2_40791, Value X_40792, Value d_40793) { if (missing(e_40797)) e_40797 = 0.0; 
{ double i_40798 = 1.0;
for (; ({ double t75591 = (i_40798 + 1.0); less(Value(t75591), lengthOf(l_40795, SITE(47035)), 0); }); (void)(i_40798 = (i_40798 + 2.0))) {
{
Value q2_40799 = ({ const Value t75592 = element(l_40795, (i_40798 + 2.0)); truthy(t75592) ? t75592 : element(l_40795, (i_40798 + 1.0)); });
(void)({ const Value t75593 = K2_40791; ({ const Value t75594[] = {({ const Value t75595 = listed({element(l_40795, 0.0), element(l_40795, i_40798), element(l_40795, (i_40798 + 1.0)), q2_40799}); ({ const Value t75596[] = {Value(function(w4801, "", 1, {X_40792, d_40793, Value(e_40797)}, 2))}; invoke(t75595, NM(16), SITE(47036), t75596, uint32_t(1)); }); }), c2_40796}; invoke(t75593, NM(169), SITE(47037), t75594, uint32_t(2)); }); });
}
} }
return undefined;
}
// across 139811
Value w4825(const Call& c) { (void)c;   const Value WAY7_40925 = c.fn->held_()[0];   
return WAY7_40925;
}
// places2 139909
Value f4835(Value S44_40961, Value E2_40959, double a2_40948, Value b_40949, Value L5_40944, Value F6_40960, bool home2_40962, Value m3_40946, Value sc_40943, Value S03_40947, Value seats3_40963, Value out10_40945, Value cache2_40950) { Globals& G = *now_; 
if (truthy(get(S44_40961, NM(491), SITE(47341)))) {
(void)f4836(S44_40961, E2_40959, a2_40948, b_40949, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947);
}
Value wide4_40968 = ({ const Value t76173 = get(S44_40961, NM(62), SITE(47342)); truthy(t76173) ? t76173 : Value(12.1); });
{ double X_40984 = a2_40948;
for (; less(Value(X_40984), b_40949, 0); (void)(X_40984 = (X_40984 + 20.0))) {
if ((({ double t76175 = X_40984; less(Value(t76175), add(E2_40959, Value(40.0)), 0); }) && ({ double t76176 = X_40984; (t76176 > ((-G.BACK4_4616) - 20.0)); }))) {
for (Walk t76177(listed({Value((-1.0)), Value(1.0)})); t76177.next();) { Value s2_40985 = t76177.now();
{
double o_40986 = (less(s2_40985, Value(0.0), 0) ? G.EL2_4611 : G.ER2_4612);
(void)({ double t76178 = X_40984; double t76179 = (X_40984 + 20.0); double t76180 = (o_40986 + (num(s2_40985) * (truthy(get(S44_40961, NM(491), SITE(47343))) ? 17.2 : 12.2))); f4858(Value(t76178), Value(t76179), o_40986, Value(t76180), Value((-0.005)), f4837(X_40984, S44_40961, sc_40943), 0.0, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
}
}
} }
(void)({ wide4_40968; undefined; });
for (Walk t76181(listed({Value((-1.0)), Value(1.0)})); t76181.next();) { Value s2_40987 = t76181.now();
{ Box* n3_40988 = box(Value(std::floor(((a2_40948 - 45.0) / G.G15_4619))));
for (bool t76182 = false;; t76182 = true) { if (t76182) { n3_40988 = box(n3_40988->v); (n3_40988->v = Value((num(n3_40988->v) + 1.0)));
 } if (!less(Value((({ Value t76183 = n3_40988->v; (num(t76183) * G.G15_4619); }) - 10.0)), b_40949, 0)) break;
{
Value K2_40989 = f4451(S44_40961, n3_40988->v, s2_40987, F6_40960, 1.0);
if (truthy(({ const bool t76184 = home2_40962; !t76184 ? Value(t76184) : get(m3_40946, NM(425), SITE(47344)); }))) {
{
if ((less(s2_40987, Value(0.0), 0) && equal(n3_40988->v, Value(1.0)))) {
{
(void)({ const Value t76187 = ({ const Value t76185 = get(K2_40989, NM(116), SITE(47345)); ({ const Value t76186[] = {Value(function(w4838, "", 1, {}, 2))}; invoke(t76185, NM(70), SITE(47346), t76186, uint32_t(1)); }); }); set(K2_40989, NM(116), t76187, SITE(47347)); t76187; });
(void)({ const double t76188 = 0.0; set(get(K2_40989, NM(579), SITE(47348)), NM(82), Value(t76188), SITE(47349)); t76188; });
}
}
(void)f4796(K2_40989, f4795(m3_40946, get(m3_40946, NM(425), SITE(47350))));
}
}
Value low9_40991 = construct(global(NM(653), SITE(47351)), nullptr, uint32_t(0));
for (Walk t76189(get(K2_40989, NM(116), SITE(47352))); t76189.next();) { Value f3_41000 = t76189.now();
{
double X_41001 = (num(({ Value t76190 = element(element(get(f3_41000, NM(124), SITE(47353)), 0.0), 0.0); add(t76190, element(element(get(f3_41000, NM(124), SITE(47354)), 2.0), 0.0)); })) / 2.0);
if (!f4855(Value(X_41001), a2_40948, b_40949)) {
continue;
}
Value y_41002 = f4840(get(f3_41000, NM(127), SITE(47355)), S44_40961, low9_40991, a2_40948, b_40949, sc_40943, s2_40987, S03_40947, cache2_40950, out10_40945); Value q2_41003 = ({ const Value t76191 = get(f3_41000, NM(124), SITE(47356)); ({ const Value t76192[] = {Value(function(w4841, "", 1, {y_41002, s2_40987, out10_40945, cache2_40950, sc_40943, S03_40947}, 2))}; invoke(t76191, NM(16), SITE(47357), t76192, uint32_t(1)); }); });
(void)({ const Value t76193 = L5_40944; ({ const Value t76194[] = {element(q2_41003, 0.0), element(q2_41003, 1.0), element(q2_41003, 2.0), element(q2_41003, 3.0), (truthy(get(f3_41000, NM(174), SITE(47366))) ? f4856(get(f3_41000, NM(186), SITE(47358)), sc_40943) : (((equal(get(f3_41000, NM(152), SITE(47361)), Value(2.0)) && (std::fabs(({ Value t76197 = element(element(get(f3_41000, NM(124), SITE(47362)), 1.0), 0.0); (num(t76197) - num(element(element(get(f3_41000, NM(124), SITE(47363)), 0.0), 0.0))); })) > 0.5)) && (({ Value t76198 = element(element(get(f3_41000, NM(124), SITE(47364)), 2.0), 1.0); (num(t76198) - num(element(element(get(f3_41000, NM(124), SITE(47365)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t76195 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t76196[] = {Value(function(w4842, "", 1, {f3_41000}, 2))}; invoke(t76195, NM(16), SITE(47359), t76196, uint32_t(1)); }); }) : get(f3_41000, NM(186), SITE(47360)))), get(f3_41000, NM(152), SITE(47367))}; invoke(t76193, NM(767), SITE(47368), t76194, uint32_t(6)); }); });
}
}
(void)({ const Value t76199 = get(K2_40989, NM(579), SITE(47369)); ({ const Value t76200[] = {Value(function(w4843, "", 1, {seats3_40963, Value(a2_40948), b_40949, s2_40987, S44_40961, low9_40991, sc_40943, S03_40947, cache2_40950, out10_40945}, 2))}; invoke(t76199, NM(21), SITE(47370), t76200, uint32_t(1)); }); });
(void)({ const Value t76201 = get(K2_40989, NM(197), SITE(47371)); ({ const Value t76202[] = {Value(function(w4844, "", 2, {S44_40961, out10_40945, Value(reinterpret_cast<uint64_t>(n3_40988), 0), s2_40987, Value(a2_40948), b_40949, cache2_40950, sc_40943, S03_40947}, 2))}; invoke(t76201, NM(21), SITE(47372), t76202, uint32_t(1)); }); });
}
} }
}
{
double n3_41015 = 0.0;
for (Walk t76203(f4452(S44_40961, Value(a2_40948), Value(Jmin(num(b_40949), num(E2_40959))), F6_40960)); t76203.next();) { Value q2_41016 = t76203.now();
if (truthy(({ const Value t76206 = ({ const Value t76204 = get(q2_41016, NM(186), SITE(47373)); !truthy(t76204) ? t76204 : Value(f4855(element(element(get(q2_41016, NM(124), SITE(47374)), 0.0), 0.0), a2_40948, b_40949)); }); !truthy(t76206) ? t76206 : Value(({ Value t76205 = element(element(get(q2_41016, NM(124), SITE(47375)), 1.0), 0.0); less(t76205, Value((-G.BACK4_4616)), 1); })); }))) {
{
double h4_41017 = (truthy(get(q2_41016, NM(522), SITE(47377))) ? (0.01 + (0.004 * num(get(q2_41016, NM(522), SITE(47376))))) : (0.008 + (0.004 * Jmod(({ const double t76207 = n3_41015; n3_41015 = (t76207 + 1.0); t76207; }), 3.0))));
(void)({ const Value t76208 = L5_40944; ({ Arr* t76209 = array(3); spread(t76209, ({ const Value t76210 = get(q2_41016, NM(124), SITE(47378)); ({ const Value t76211[] = {Value(function(w4845, "", 2, {Value(h4_41017), q2_41016, out10_40945, cache2_40950, sc_40943, S03_40947}, 2))}; invoke(t76210, NM(16), SITE(47379), t76211, uint32_t(1)); }); })); t76209->push(f4856(get(q2_41016, NM(186), SITE(47380)), sc_40943)); t76209->push(Value(0.0)); const Value t76209r = invoke(t76208, NM(767), SITE(47381), t76209->a, uint32_t(t76209->n)); keep(t76209); t76209r; }); });
}
}
}
}
if (equal(get(S44_40961, NM(93), SITE(47382)), Value(1.0))) {
{
Value lime_41021 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t76212(listed({Value((G.EL2_4611 + 0.2)), Value((G.ER2_4612 - 0.2)), Value(G.MID3_4617)})); t76212.next();) { Value o_41022 = t76212.now();
{ double X_41023 = (std::ceil((a2_40948 / 5.0)) * 5.0);
for (; less(Value(X_41023), b_40949, 0); (void)(X_41023 = (X_41023 + 5.0))) {
if ((({ double t76214 = X_41023; (t76214 > (-G.BACK4_4616)); }) && less(Value(X_41023), E2_40959, 0))) {
(void)({ double t76216 = X_41023; double t76217 = ({ double t76215 = X_41023; (t76215 + (equal(o_41022, Value(G.MID3_4617)) ? 2.4 : 5.0)); }); double t76218 = (num(o_41022) - 0.05); f4858(Value(t76216), Value(t76217), t76218, add(o_41022, Value(0.05)), Value(0.012), lime_41021, 3.0, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
} }
}
if (f4855(Value(0.0), a2_40948, b_40949)) {
{
(void)({ double t76219 = (G.EL2_4611 + 0.2); f4858(Value((-0.1)), Value(0.1), t76219, Value((G.ER2_4612 - 0.2)), Value(0.014), lime_41021, 3.0, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ double t76220 = (G.EL2_4611 + 0.2); f4858(Value((-0.4)), Value((-0.34)), t76220, Value((G.ER2_4612 - 0.2)), Value(0.014), lime_41021, 3.0, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
}
if (f4855(F6_40960, a2_40948, b_40949)) {
{ double i_41024 = 0.0;
for (; (i_41024 < 16.0); (i_41024 = (i_41024 + 1.0))) {
for (Walk t76222(listed({Value(0.0), Value(1.0)})); t76222.next();) { Value j_41025 = t76222.now();
(void)({ Value t76225 = add(F6_40960, Value((num(j_41025) * 0.6))); Value t76226 = add(add(F6_40960, Value((num(j_41025) * 0.6))), Value(0.6)); double t76227 = ({ double t76223 = (G.EL2_4611 + 0.2); (t76223 + (i_41024 * 0.62)); }); double t76228 = (({ double t76224 = (G.EL2_4611 + 0.2); (t76224 + (i_41024 * 0.62)); }) + 0.62); f4858(t76225, t76226, t76227, Value(t76228), Value(0.014), (truthy(double(i32(num(add(Value(i_41024), j_41025))) & i32(1.0))) ? lime_41021 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L5_40944, out10_40945, cache2_40950, sc_40943, S03_40947); });
}
} }
}
}
}
return undefined;
}
// face7 140431
Value f4907(Value X0_41476, Value X1_41477, Value o0_41478, Value o1_41479, Value y02_41480, Value y12_41481, Value c2_41482, double k_41483, Value L5_41443, Value out10_41444, Value cache2_41449, Value sc_41442) { if (missing(k_41483)) k_41483 = 3.0; 
return ({ const Value t77049 = L5_41443; ({ const Value t77050[] = {f4904(X0_41476, o0_41478, y02_41480, out10_41444, cache2_41449, sc_41442), f4904(X1_41477, o1_41479, y02_41480, out10_41444, cache2_41449, sc_41442), f4904(X1_41477, o1_41479, y12_41481, out10_41444, cache2_41449, sc_41442), f4904(X0_41476, o0_41478, y12_41481, out10_41444, cache2_41449, sc_41442), c2_41482, Value(k_41483)}; invoke(t77049, NM(767), SITE(47918), t77050, uint32_t(6)); }); });
}
// trim 141049
Value f5002(Value v_42111, double i_42112, Value half6_42113, Value tall2_42114) { 
if ((({ Value t77724 = element(v_42111, (i_42112 + 4.0)); !equal(t77724, element(v_42111, (i_42112 + 9.0))); }) || ({ Value t77725 = element(v_42111, (i_42112 + 8.0)); !equal(t77725, element(v_42111, (i_42112 + 13.0))); }))) {
return undefined;
}
Value A3_42115 = ({ const Value t77726 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77727[] = {Value(function(w5003, "", 1, {v_42111, Value(i_42112)}, 2))}; invoke(t77726, NM(16), SITE(48329), t77727, uint32_t(1)); }); }); Value R6_42116 = ({ const Value t77728 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77729[] = {Value(function(w5004, "", 1, {v_42111, Value(i_42112)}, 2))}; invoke(t77728, NM(16), SITE(48330), t77729, uint32_t(1)); }); }); Value U2_42117 = ({ const Value t77730 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t77731[] = {Value(function(w5005, "", 1, {v_42111, Value(i_42112)}, 2))}; invoke(t77730, NM(16), SITE(48331), t77731, uint32_t(1)); }); }); double a2_42118 = Jmax(0.0, (0.5 - (num(half6_42113) / 0.984))); double b_42119 = Jmin(1.0, (num(tall2_42114) / 0.984));
{ double e_42123 = i_42112;
for (; (e_42123 < (i_42112 + 30.0)); (void)(e_42123 = (e_42123 + 5.0))) {
{
double r4_42124 = (({ Value t77733 = element(v_42111, (e_42123 + 3.0)); equal(t77733, element(A3_42115, 3.0)); }) ? a2_42118 : (1.0 - a2_42118)); double t_42125 = (({ Value t77734 = element(v_42111, (e_42123 + 4.0)); equal(t77734, element(A3_42115, 4.0)); }) ? 0.0 : b_42119);
{ double k_42126 = 0.0;
for (; (k_42126 < 5.0); (k_42126 = (k_42126 + 1.0))) {
(void)({ double t77740 = ({ double t77738 = e_42123; (t77738 + k_42126); }); ({ const Value t77739 = ({ Value t77737 = ({ Value t77736 = element(A3_42115, k_42126); add(t77736, Value((num(element(R6_42116, k_42126)) * r4_42124))); }); add(t77737, Value((num(element(U2_42117, k_42126)) * t_42125))); }); put(v_42111, Value(t77740), t77739); t77739; }); });
} }
}
} }
return undefined;
}
// function 141051
Value w5005(const Call& c) { (void)c;   const Value v_42111 = c.fn->held_()[0]; const double i_42112 = num(c.fn->held_()[1]);  Value k_42122 = c[0]; 
return Value(({ Value t77742 = element(v_42111, add(Value((i_42112 + 10.0)), k_42122)); (num(t77742) - num(element(v_42111, add(Value((i_42112 + 5.0)), k_42122)))); }));
}
// function 144812
Value w5144(const Call& c) { (void)c;   const double kS_42543 = num(c.fn->held_()[0]); const double S44_42535 = num(c.fn->held_()[1]); const double sideY_42544 = num(c.fn->held_()[2]); const double TT_42537 = num(c.fn->held_()[3]);  Value p_42909 = c[0]; 
return ({ Value t79537 = element(p_42909, 2.0); f5115(t79537, element(p_42909, 1.0), kS_42543, S44_42535, sideY_42544, TT_42537); });
}
// function 145008
Value w5195(const Call& c) { (void)c;   const Value a2_43102 = c.fn->held_()[0]; const double near14_43107 = num(c.fn->held_()[1]);  Value q2_43111 = c[0]; 
return Value((std::fabs(({ Value t79743 = element(q2_43111, 1.0); (num(t79743) - num(get(a2_43102, NM(61), SITE(49477)))); })) < (near14_43107 + 1.5)));
}
// strip6 151122
Value f5354(Value r4_44213, Value w_44214, double a0_44215, double a1_44216, Value fill_44217, double side8_44218, double inner_44219, Value x_44183, Value P15_44191, Value B14_44186) { if (missing(side8_44218)) side8_44218 = 1.0; if (missing(inner_44219)) inner_44219 = 0.0; 
(void)({ const Value t81352 = x_44183; invoke(t81352, NM(119), SITE(50595), nullptr, uint32_t(0)); });
{ double a2_44220 = a0_44215;
for (; (a2_44220 <= (a1_44216 + 0.1)); (void)(a2_44220 = (a2_44220 + 4.0))) {
{
const Value t81354 = listOf(f5353(r4_44213, a2_44220, B14_44186)); Value h4_44221 = element(t81354, 0.0); Value z_44222 = element(t81354, 1.0);
(void)({ const Value t81355 = x_44183; ({ Arr* t81356 = array(1); spread(t81356, ({ const Value t81357[] = {Value((side8_44218 * num(w_44214))), h4_44221, z_44222}; call(P15_44191, undefined, t81357, uint32_t(3)); })); const Value t81356r = invoke(t81355, NM(276), SITE(50596), t81356->a, uint32_t(t81356->n)); keep(t81356); t81356r; }); });
}
} }
{ double a2_44223 = a1_44216;
for (; (a2_44223 >= (a0_44215 - 0.1)); (void)(a2_44223 = (a2_44223 - 4.0))) {
{
const Value t81359 = listOf(f5353(r4_44213, a2_44223, B14_44186)); Value h4_44224 = element(t81359, 0.0); Value z_44225 = element(t81359, 1.0);
(void)({ const Value t81360 = x_44183; ({ Arr* t81361 = array(1); spread(t81361, ({ const Value t81362[] = {Value(((side8_44218 * inner_44219) - num((truthy(inner_44219) ? Value(0.0) : w_44214)))), h4_44224, z_44225}; call(P15_44191, undefined, t81362, uint32_t(3)); })); const Value t81361r = invoke(t81360, NM(276), SITE(50597), t81361->a, uint32_t(t81361->n)); keep(t81361); t81361r; }); });
}
} }
(void)({ const Value t81363 = x_44183; invoke(t81363, NM(277), SITE(50598), nullptr, uint32_t(0)); });
(void)({ const Value t81364 = fill_44217; set(x_44183, NM(27), t81364, SITE(50599)); t81364; });
(void)({ const Value t81365 = x_44183; invoke(t81365, NM(204), SITE(50600), nullptr, uint32_t(0)); });
return undefined;
}
// function 154730
Value w5377(const Call& c) { (void)c;   const Value x_44470 = c.fn->held_()[0]; const Value P15_44485 = c.fn->held_()[1];  Value p_44502 = c[0]; Value n4_44503 = c[1]; 
return ({ const Value t81841 = x_44470; const Value t81842 = element(t81841, (truthy(n4_44503) ? TX(257) : TX(258))); ({ Arr* t81843 = array(1); spread(t81843, ({ Arr* t81844 = array(1); spread(t81844, p_44502); const Value t81844r = call(P15_44485, undefined, t81844->a, uint32_t(t81844->n)); keep(t81844); t81844r; })); const Value t81843r = call(t81842, t81841, t81843->a, uint32_t(t81843->n)); keep(t81843); t81843r; }); });
}
// function 156564
Value w5419(const Call& c) { (void)c;   const Value own9_44711 = c.fn->held_()[0]; const double top3_44698 = num(c.fn->held_()[1]);  Value p2_44712 = c[0]; Value w_44713 = c[1]; 
return Value(Jmin(num(own9_44711), (num(w_44713) * top3_44698)));
}
// theirs 156731
Value f5435(Value net5_44800, Value cars6_44801, Value shape12_44802) { Globals& G = *now_; 
Value i_44803 = get(net5_44800, NM(2028), SITE(51249));
if ((looseEqual(i_44803, null) || !truthy(element(cars6_44801, i_44803)))) {
return null;
}
Value kind3_44804 = ({ const Value t82449[] = {i_44803}; call(shape12_44802, undefined, t82449, uint32_t(1)); }); Value pos_44805 = Value(array()); Value tape2_44806 = ({ const Value t82450[] = {pos_44805, Value(10.0), Value(3.0)}; construct(G.Tape_5184, t82450, uint32_t(3)); }); Value coat3_44807 = ({ const Value t82451[] = {kind3_44804, ({ const Value t82452 = net5_44800; ({ const Value t82453[] = {TX(2591)}; invoke(t82452, NM(2029), SITE(51250), t82453, uint32_t(1)); }); })}; call(G.coatOf_5192, undefined, t82451, uint32_t(2)); });
return made(SHAPE(801), {Value(true), i_44803, get(net5_44800, NM(2030), SITE(51251)), kind3_44804, coat3_44807, pos_44805, get(net5_44800, NM(707), SITE(51252)), Value(function(w5436, "now", 1, {net5_44800, tape2_44806, kind3_44804, coat3_44807}, 0))});
}
// function 171470
Value w5611(const Call& c) { (void)c;   const Value l_45900 = c.fn->held_()[0]; const double n3_45902 = num(c.fn->held_()[1]);  Value __45904 = c[0]; Value k_45905 = c[1]; 
return element(l_45900, ({ Value t84604 = add(Value(n3_45902), k_45905); Jmod(num(t84604), num(lengthOf(l_45900, SITE(53249)))); }));
}
// function 171602
Value w5634(const Call& c) { (void)c;   const Value e_45959 = c.fn->held_()[0];  Value x_45962 = c[0]; 
return Value(!equal(x_45962, e_45959));
}
// function 171910
Value w5672(const Call& c) { (void)c;   const Value c2_46043 = c.fn->held_()[0];  Value x_46044 = c[0]; 
return Value(({ Value t85024 = get(x_46044, NM(80), SITE(53614)); equal(t85024, ({ Value t85022; t85022 = ({ const Value t85023 = get(c2_46043, NM(2148), SITE(53615)); if (t85023.none()) goto L85021; get(t85023, NM(655), SITE(53616)); }); L85021: t85022; })); }));
}
// theirRun 173770
Value w5786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46486 = c[0]; Value id_46487 = c[1]; Value dist_46488 = c[2]; Value t86056 = c[3]; if (t86056.undef()) t86056 = Value(object()); const Value t86057 = t86056; needObject(t86057); Value t86058 = get(t86057, NM(2305), SITE(54621)); if (t86058.undef()) t86058 = Value(true); Value bracket_46489 = t86058; Value t86059 = get(t86057, NM(2309), SITE(54622)); if (t86059.undef()) t86059 = Value(false); Value vsYou_46490 = t86059; Value t86060 = get(t86057, NM(1567), SITE(54623)); if (t86060.undef()) t86060 = Value(1.0); Value field5_46491 = t86060; 
Value p_46492 = ({ const Value t86061[] = {s2_46486, id_46487}; call(G.person5_5857, undefined, t86061, uint32_t(2)); }); Value m3_46493 = (truthy(({ const Value t86063 = vsYou_46490; !truthy(t86063) ? t86063 : ({ const Value t86062[] = {id_46487}; call(G.isRival_5856, undefined, t86062, uint32_t(1)); }); })) ? element(get(s2_46486, NM(2181), SITE(54624)), id_46487) : null); Value hot3_46494 = (truthy(m3_46493) ? ({ const Value t86064[] = {get(m3_46493, NM(563), SITE(54625)), Value((-3.0)), Value(3.0)}; call(G.clamp42_5734, undefined, t86064, uint32_t(3)); }) : Value(0.0)); double base11_46495 = ({ double t86071 = ({ double t86069 = (({ Value t86066 = element(get(({ Value t86065 = G.T5_5754; element(t86065, get(p_46492, NM(532), SITE(54626))); }), NM(2022), SITE(54627)), dist_46488); (num(t86066) * num(get(p_46492, NM(442), SITE(54628)))); }) * num(field5_46491)); (t86069 * num(({ const Value t86067[] = {get(p_46492, NM(532), SITE(54629)), dist_46488, ({ const Value t86068[] = {get(s2_46486, NM(2255), SITE(54630))}; call(G.groundOf_5839, undefined, t86068, uint32_t(1)); })}; call(G.over22_5838, undefined, t86067, uint32_t(3)); }))); }); (t86071 * num(({ const Value t86070[] = {s2_46486, get(s2_46486, NM(2255), SITE(54631)), get(p_46492, NM(532), SITE(54632)), dist_46488}; call(G.flatK_5844, undefined, t86070, uint32_t(4)); }))); }); double scale_46496 = std::sqrt((num(element(get(({ Value t86072 = G.T5_5754; element(t86072, get(p_46492, NM(532), SITE(54633))); }), NM(2022), SITE(54634)), dist_46488)) / 13.5));
double rt_46497 = ({ double t86078 = ({ Value t86075 = ({ Value t86074 = get(p_46492, NM(1600), SITE(54635)); add(t86074, ({ Value t86073 = G.LEVELHAND_5790; element(t86073, get(s2_46486, NM(677), SITE(54636))); })); }); (num(t86075) - (0.006 * num(hot3_46494))); }); (t86078 + ({ double t86077 = (num(get(p_46492, NM(2301), SITE(54637))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_46494))))); (t86077 * num(({ const Value t86076[] = {s2_46486}; call(G.bell4_5742, undefined, t86076, uint32_t(1)); }))); })); });
Value et_46498 = Value(({ double t86082 = (base11_46495 + ({ double t86080 = (num(get(p_46492, NM(801), SITE(54638))) * scale_46496); (t86080 * num(({ const Value t86079[] = {s2_46486}; call(G.bell4_5742, undefined, t86079, uint32_t(1)); }))); })); (t86082 + (std::fabs(num(({ const Value t86081[] = {s2_46486}; call(G.bell4_5742, undefined, t86081, uint32_t(1)); }))) * 0.01)); })); Value dial_46499 = ({ const Value t86083[] = {({ Value t86085 = add(Value(base11_46495), get(p_46492, NM(211), SITE(54639))); add(t86085, Value((truthy(({ const Value t86084[] = {s2_46486, Value(0.5)}; call(G.hit_5745, undefined, t86084, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5735, undefined, t86083, uint32_t(1)); });
if (truthy(({ const Value t86086[] = {s2_46486, Value(0.012)}; call(G.hit_5745, undefined, t86086, uint32_t(2)); }))) {
return made(SHAPE(918), {({ const Value t86087[] = {Value(rt_46497)}; call(G.r3_5736, undefined, t86087, uint32_t(1)); }), null, dial_46499});
}
if (truthy(({ const Value t86092 = ({ const Value t86088 = bracket_46489; !truthy(t86088) ? t86088 : Value(less(et_46498, dial_46499, 0)); }); !truthy(t86092) ? t86092 : ({ const Value t86089[] = {s2_46486, ({ const Value t86091 = get(p_46492, NM(893), SITE(54640)); !t86091.none() ? t86091 : Value((truthy(({ const Value t86090[] = {id_46487}; call(G.isRival_5856, undefined, t86090, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5745, undefined, t86089, uint32_t(2)); }); }))) {
(void)(et_46498 = add(dial_46499, ({ const Value t86093[] = {s2_46486, Value(0.0), Value(0.025)}; call(G.between5_5744, undefined, t86093, uint32_t(3)); })));
}
return made(SHAPE(918), {({ const Value t86094[] = {Value(rt_46497)}; call(G.r3_5736, undefined, t86094, uint32_t(1)); }), ({ const Value t86095[] = {et_46498}; call(G.r3_5736, undefined, t86095, uint32_t(1)); }), dial_46499});
}
// function 174314
Value w5860(const Call& c) { (void)c;   const Value what_46727 = c.fn->held_()[0];  Value x_46744 = c[0]; 
return Value(equal(get(x_46744, NM(116), SITE(55339)), what_46727));
}
// nextRound 175469
Value f5896(Value s2_46852) { Globals& G = *now_; 
Value e_46853 = get(s2_46852, NM(2255), SITE(55795));
if (truthy(({ const Value t87394 = ({ const Value t87393 = get(e_46853, NM(15), SITE(55796)); !truthy(t87393) ? t87393 : Value(!equal(get(e_46853, NM(83), SITE(55797)), TX(3555))); }); !truthy(t87394) ? t87394 : Value(!equal(get(e_46853, NM(83), SITE(55798)), TX(770))); }))) {
{
(void)({ const Value t87395 = f5901(s2_46852, e_46853, (truthy(get(e_46853, NM(2354), SITE(55800))) ? get(e_46853, NM(2347), SITE(55799)) : TX(3155))); set(e_46853, NM(2348), t87395, SITE(55801)); t87395; });
if (truthy(get(e_46853, NM(2354), SITE(55802)))) {
{
Value k2_46855 = ({ const Value t87401 = ({ const Value t87399 = ({ const Value t87396[] = {s2_46852, ({ const Value t87397 = get(e_46853, NM(2348), SITE(55803)); ({ const Value t87398[] = {Value(function(w5897, "", 2, {}, 2))}; invoke(t87397, NM(16), SITE(55804), t87398, uint32_t(1)); }); })}; call(G.shuffle_5746, undefined, t87396, uint32_t(2)); }); ({ const Value t87400[] = {Value(function(w5898, "", 2, {e_46853}, 2))}; invoke(t87399, NM(78), SITE(55805), t87400, uint32_t(1)); }); }); ({ const Value t87402[] = {Value(function(w5899, "", 1, {e_46853}, 2))}; invoke(t87401, NM(70), SITE(55806), t87402, uint32_t(1)); }); }); Value at19_46856 = ({ const Value t87405 = ({ const Value t87403 = k2_46855; ({ const Value t87404[] = {Value(function(w5900, "", 1, {e_46853}, 2))}; invoke(t87403, NM(208), SITE(55807), t87404, uint32_t(1)); }); }); !t87405.none() ? t87405 : element(k2_46855, 0.0); });
(void)({ const Value t87406 = TX(3155); put(get(e_46853, NM(2348), SITE(55808)), at19_46856, t87406); t87406; });
(void)({ const bool t87407 = false; set(e_46853, NM(2354), Value(t87407), SITE(55809)); t87407; });
}
}
}
}
({ const Value t87408 = e_46853; const Value t87410 = get(t87408, NM(15), SITE(55810)); const double t87411 = (num(t87410) + 1.0); set(t87408, NM(15), Value(t87411), SITE(55811)); t87411; });
Value k_46854 = ({ const Value t87412 = get(e_46853, NM(2348), SITE(55812)); ({ const Value t87413[] = {TX(3155)}; invoke(t87412, NM(229), SITE(55813), t87413, uint32_t(1)); }); });
if (!equal(get(e_46853, NM(83), SITE(55814)), TX(3555))) {
(void)({ const Value t87416 = ({ const Value t87415 = ({ Value t87414 = get(e_46853, NM(2348), SITE(55815)); element(t87414, double(i32(num(k_46854)) ^ i32(1.0))); }); !t87415.none() ? t87415 : null; }); set(e_46853, NM(2347), t87416, SITE(55816)); t87416; });
}
(void)({ const Value t87417 = TX(3638); set(e_46853, NM(1913), t87417, SITE(55817)); t87417; });
(void)({ const Value t87418 = TX(2); set(e_46853, NM(1230), t87418, SITE(55818)); t87418; });
(void)({ const Value t87419 = null; set(e_46853, NM(2138), t87419, SITE(55819)); t87419; });
(void)({ const Value t87423 = ({ const Value t87422 = ({ const Value t87421 = ({ const Value t87420 = null; set(e_46853, NM(2074), t87420, SITE(55820)); t87420; }); set(e_46853, NM(2065), t87421, SITE(55821)); t87421; }); set(e_46853, NM(2355), t87422, SITE(55822)); t87422; }); set(e_46853, NM(2356), t87423, SITE(55823)); t87423; });
(void)({ const Value t87424 = (truthy(get(e_46853, NM(2347), SITE(55824))) ? f5904(s2_46852, e_46853, undefined) : null); set(e_46853, NM(2211), t87424, SITE(55825)); t87424; });
(void)({ const Value t87431 = (truthy(({ const Value t87430 = ({ const Value t87429[] = {get(e_46853, NM(2347), SITE(55831))}; call(G.isRival_5856, undefined, t87429, uint32_t(1)); }); !truthy(t87430) ? t87430 : Value(!truthy(get(e_46853, NM(2035), SITE(55832)))); })) ? ({ const Value t87425 = G.TALE_6007; ({ const Value t87426[] = {s2_46852, get(e_46853, NM(2347), SITE(55826)), TX(74), ({ Obj* t87427 = object(2); copyInto(t87427, ({ Value t87428 = get(s2_46852, NM(2181), SITE(55827)); element(t87428, get(e_46853, NM(2347), SITE(55828))); })); t87427->put(NM(1458), get(e_46853, NM(1458), SITE(55829))); Value{t87427}; })}; invoke(t87425, NM(69), SITE(55830), t87426, uint32_t(4)); }); }) : TX(2)); set(e_46853, NM(2275), t87431, SITE(55833)); t87431; });
(void)({ const Value t87432 = TX(2); set(e_46853, NM(2265), t87432, SITE(55834)); t87432; });
return undefined;
}
// settleIn 175600
Value f5918(Value s2_46928, Value res_46929) { Globals& G = *now_; 
Value e_46930 = get(s2_46928, NM(2255), SITE(56102));
(void)({ const Value t87647[] = {({ const Value t87648 = e_46930; !truthy(t87648) ? t87648 : Value(equal(get(e_46930, NM(1913), SITE(56103)), TX(968))); }), TX(3656)}; call(G.need2_5925, undefined, t87647, uint32_t(2)); });
(void)({ const Value t87649 = Value(array()); set(s2_46928, NM(2254), t87649, SITE(56104)); t87649; });
(void)({ const Value t87650 = null; set(e_46930, NM(2210), t87650, SITE(56105)); t87650; });
Value car3_46931 = ({ const Value t87651[] = {s2_46928}; call(G.carOf2_5949, undefined, t87651, uint32_t(1)); }); Value start3_46932 = f5907(s2_46928, car3_46931); Value notes_46933 = ({ const Value t87652 = Value(array()); set(e_46930, NM(1884), t87652, SITE(56106)); t87652; }); Value me_46934 = made(SHAPE(918), {Value(({ const double t87653 = num(get(res_46929, NM(1600), SITE(56107))); truthy(t87653) ? t87653 : 0.0; })), (looseEqual(get(res_46929, NM(2105), SITE(56109)), null) ? null : Value(num(get(res_46929, NM(2105), SITE(56108))))), (equal(get(e_46930, NM(1230), SITE(56111)), TX(3657)) ? null : get(e_46930, NM(2306), SITE(56110)))});
(void)({ const double t87654 = 0.0; set(e_46930, NM(1294), Value(t87654), SITE(56112)); t87654; });
(void)({ const Value t87655 = get(e_46930, NM(2104), SITE(56113)); ({ const Value t87656[] = {({ Obj* t87657 = object(3); copyInto(t87657, me_46934); t87657->put(NM(2023), ({ const Value t87658 = get(res_46929, NM(2023), SITE(56114)); !t87658.none() ? t87658 : null; })); t87657->put(NM(1230), get(e_46930, NM(1230), SITE(56115))); Value{t87657}; })}; invoke(t87655, NM(2), SITE(56116), t87656, uint32_t(1)); }); });
({ const Value t87659 = get(s2_46928, NM(2104), SITE(56117)); const Value t87661 = get(t87659, NM(293), SITE(56118)); const double t87662 = (num(t87661) + 1.0); set(t87659, NM(293), Value(t87662), SITE(56119)); t87662; });
({ const Value t87663 = car3_46931; const Value t87665 = get(t87663, NM(293), SITE(56120)); const double t87666 = (num(t87665) + 1.0); set(t87663, NM(293), Value(t87666), SITE(56121)); t87666; });
(void)({ const Value t87667[] = {car3_46931, Value(0.005)}; call(G.learn_5871, undefined, t87667, uint32_t(2)); });
if (truthy(get(car3_46931, NM(2164), SITE(56122)))) {
({ const Value t87668 = car3_46931; const Value t87670 = get(t87668, NM(2164), SITE(56123)); const double t87671 = (num(t87670) + 1.0); set(t87668, NM(2164), Value(t87671), SITE(56124)); t87671; });
}
bool race2_46935 = equal(get(e_46930, NM(1230), SITE(56125)), TX(3356));
if (race2_46935) {
(void)({ const bool t87672 = (!equal(get(e_46930, NM(2152), SITE(56126)), Value(false)) && equal(get(res_46929, NM(488), SITE(56127)), Value(2.0))); set(e_46930, NM(2152), Value(t87672), SITE(56128)); t87672; });
}
Value hurt_46936 = f5919(s2_46928, e_46930, car3_46931, res_46929, start3_46932, notes_46933);
if (!looseEqual(get(me_46934, NM(2105), SITE(56129)), null)) {
{
(void)({ const Value t87673 = get(car3_46931, NM(2104), SITE(56130)); ({ const Value t87674[] = {({ Obj* t87675 = object(7); t87675->put(NM(473), get(e_46930, NM(1458), SITE(56131))); t87675->put(NM(2105), ({ const Value t87676[] = {get(me_46934, NM(2105), SITE(56132))}; call(G.r3_5736, undefined, t87676, uint32_t(1)); })); t87675->put(NM(1600), ({ const Value t87677[] = {get(me_46934, NM(1600), SITE(56133))}; call(G.r3_5736, undefined, t87677, uint32_t(1)); })); t87675->put(NM(4), ({ const Value t87678[] = {s2_46928}; call(G.stamp2_5852, undefined, t87678, uint32_t(1)); })); t87675->put(NM(126), Value((truthy(get(hurt_46936, NM(1124), SITE(56134))) ? 1.0 : 0.0))); t87675->put(NM(103), get(start3_46932, NM(221), SITE(56135))); copyInto(t87675, (truthy(({ const Value t87680[] = {e_46930}; call(G.groundOf_5839, undefined, t87680, uint32_t(1)); })) ? made(SHAPE(965), {({ const Value t87679[] = {e_46930}; call(G.groundOf_5839, undefined, t87679, uint32_t(1)); })}) : Value(object()))); Value{t87675}; })}; invoke(t87673, NM(2), SITE(56136), t87674, uint32_t(1)); }); });
if (less(lengthOf(get(car3_46931, NM(2104), SITE(56137)), SITE(56138)), Value(14.0), 1)) {
(void)({ const Value t87681 = get(car3_46931, NM(2104), SITE(56139)); invoke(t87681, NM(224), SITE(56140), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t87684 = (((!truthy(get(e_46930, NM(2349), SITE(56141))) && equal(get(e_46930, NM(1458), SITE(56142)), Value(2.0))) && !truthy(get(e_46930, NM(1128), SITE(56143)))) && !truthy(({ const Value t87682[] = {e_46930}; call(G.groundOf_5839, undefined, t87682, uint32_t(1)); }))); !t87684 ? Value(t87684) : ({ const Value t87683[] = {e_46930}; call(G.atHome_5842, undefined, t87683, uint32_t(1)); }); }))) {
(void)({ Value t87689 = get(s2_46928, NM(555), SITE(56147)); Value t87690 = get(car3_46931, NM(532), SITE(56148)); ({ const double t87688 = ({ Value t87687 = ({ const Value t87686 = ({ Value t87685 = get(s2_46928, NM(555), SITE(56144)); element(t87685, get(car3_46931, NM(532), SITE(56145))); }); !t87686.none() ? t87686 : Value(99.0); }); Jmin(num(t87687), num(get(me_46934, NM(2105), SITE(56146)))); }); put(t87689, t87690, Value(t87688)); t87688; }); });
}
if (equal(get(e_46930, NM(1458), SITE(56149)), Value(2.0))) {
{
Value at19_46940 = (truthy(({ const Value t87693[] = {e_46930}; call(G.atHome_5842, undefined, t87693, uint32_t(1)); })) ? get(get(s2_46928, NM(2104), SITE(56150)), NM(2086), SITE(56151)) : (!truthy(get(e_46930, NM(611), SITE(56155))) ? ({ const Value t87692 = get(s2_46928, NM(2104), SITE(56154)); Value t87691 = get(t87692, NM(57), SITE(56152)); if (!truthy(t87691)) { t87691 = Value(object()); set(t87692, NM(57), t87691, SITE(56153)); } t87691; }) : null)); Value b_46941 = ({ Value t87695; t87695 = ({ const Value t87696 = at19_46940; if (t87696.none()) goto L87694; element(t87696, get(car3_46931, NM(532), SITE(56156))); }); L87694: t87695; });
if (truthy(({ const Value t87697 = at19_46940; !truthy(t87697) ? t87697 : Value((!truthy(b_46941) || less(get(me_46934, NM(2105), SITE(56157)), b_46941, 0))); }))) {
(void)({ Value t87700 = get(car3_46931, NM(532), SITE(56159)); ({ const Value t87699 = ({ const Value t87698[] = {get(me_46934, NM(2105), SITE(56158))}; call(G.r3_5736, undefined, t87698, uint32_t(1)); }); put(at19_46940, t87700, t87699); t87699; }); });
}
(void)f5853(s2_46928, TX(3503), made(SHAPE(966), {get(car3_46931, NM(532), SITE(56160)), get(me_46934, NM(2105), SITE(56161))}));
}
}
}
}
if (truthy(({ const bool t87701 = less(get(e_46930, NM(1458), SITE(56162)), Value(0.0), 1); t87701 ? Value(t87701) : get(e_46930, NM(1445), SITE(56163)); }))) {
{
for (Walk t87702(get(car3_46931, NM(2147), SITE(56164))); t87702.next();) { Value x_46942 = t87702.now();
if (truthy(({ const Value t87712 = ({ const Value t87710 = ({ const bool t87708 = !truthy(get(x_46942, NM(2131), SITE(56165))); !t87708 ? Value(t87708) : ({ const bool t87707 = less(({ const Value t87703 = get(x_46942, NM(127), SITE(56166)); !t87703.none() ? t87703 : Value(1.0); }), Value(0.6), 3); t87707 ? Value(t87707) : ({ const bool t87706 = less(({ const Value t87704 = get(car3_46931, NM(2201), SITE(56167)); truthy(t87704) ? t87704 : Value(0.0); }), Value(20.0), 3); !t87706 ? Value(t87706) : ({ const Value t87705[] = {car3_46931, x_46942}; call(G.plain11_5880, undefined, t87705, uint32_t(2)); }); }); }); }); !truthy(t87710) ? t87710 : Value(equal(get(({ Value t87709 = G.FAULTS_5771; element(t87709, get(x_46942, NM(116), SITE(56168))); }), NM(1870), SITE(56169)), TX(2386))); }); !truthy(t87712) ? t87712 : ({ const Value t87711[] = {s2_46928, Value(0.5)}; call(G.hit_5745, undefined, t87711, uint32_t(2)); }); }))) {
{
(void)({ const bool t87713 = true; set(x_46942, NM(2131), Value(t87713), SITE(56170)); t87713; });
if (!truthy(get(hurt_46936, NM(2372), SITE(56171)))) {
(void)({ const Value t87714 = notes_46933; ({ const Value t87715[] = {get(({ const Value t87716[] = {get(x_46942, NM(116), SITE(56172)), get(car3_46931, NM(532), SITE(56173))}; call(G.faultOf_5781, undefined, t87716, uint32_t(2)); }), NM(186), SITE(56174))}; invoke(t87714, NM(2), SITE(56175), t87715, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_46930, NM(1128), SITE(56176)))) {
(void)f5795(s2_46928, car3_46931, Value(1.0));
}
if (equal(get(e_46930, NM(83), SITE(56177)), TX(3554))) {
(void)({ Value t87719 = get(s2_46928, NM(2158), SITE(56178)); ({ const Value t87718 = ({ const Value t87717[] = {s2_46928}; call(G.stamp2_5852, undefined, t87717, uint32_t(1)); }); set(t87719, NM(446), t87718, SITE(56179)); t87718; }); });
}
Value dead2_46937 = get(hurt_46936, NM(2373), SITE(56180));
if (equal(get(e_46930, NM(1230), SITE(56181)), TX(3657))) {
{
({ const Value t87720 = e_46930; const Value t87722 = get(t87720, NM(2340), SITE(56182)); const double t87723 = (num(t87722) - 1.0); set(t87720, NM(2340), Value(t87723), SITE(56183)); t87723; });
(void)({ const Value t87724 = TX(3638); set(e_46930, NM(1913), t87724, SITE(56184)); t87724; });
(void)({ const Value t87728 = (looseEqual(get(me_46934, NM(2105), SITE(56190)), null) ? TX(3658) : glue({({ const Value t87725[] = {get(me_46934, NM(2105), SITE(56185)), Value(3.0)}; call(G.sec5_5740, undefined, t87725, uint32_t(2)); }), (truthy(get(res_46929, NM(2023), SITE(56186))) ? TX(2) : TX(2)), TX(3659), (less(get(me_46934, NM(1600), SITE(56189)), Value(0.0), 0) ? add(TX(3660), ({ const Value t87726[] = {Value((-num(get(me_46934, NM(1600), SITE(56187))))), Value(3.0)}; call(G.sec5_5740, undefined, t87726, uint32_t(2)); })) : ({ const Value t87727[] = {get(me_46934, NM(1600), SITE(56188)), Value(3.0)}; call(G.sec5_5740, undefined, t87727, uint32_t(2)); })), TX(2884)})); set(e_46930, NM(2374), t87728, SITE(56191)); t87728; });
if (truthy(({ const Value t87729 = get(e_46930, NM(2305), SITE(56192)); !truthy(t87729) ? t87729 : Value(!looseEqual(get(me_46934, NM(2105), SITE(56193)), null)); }))) {
(void)({ const Value t87733 = ({ const Value t87730[] = {e_46930, ({ const Value t87731[] = {car3_46931, get(e_46930, NM(1458), SITE(56194)), ({ const Value t87732[] = {e_46930}; call(G.groundOf_5839, undefined, t87732, uint32_t(1)); })}; call(G.expected_5846, undefined, t87731, uint32_t(3)); })}; call(G.clampDial_5965, undefined, t87730, uint32_t(2)); }); set(e_46930, NM(2306), t87733, SITE(56195)); t87733; });
}
if (truthy(dead2_46937)) {
{
(void)({ const Value t87734 = get(e_46930, NM(2253), SITE(56196)); ({ const Value t87735[] = {dead2_46937}; invoke(t87734, NM(2), SITE(56197), t87735, uint32_t(1)); }); });
(void)({ const Value t87736 = TX(3306); set(e_46930, NM(1913), t87736, SITE(56198)); t87736; });
(void)({ const bool t87737 = false; set(e_46930, NM(2375), Value(t87737), SITE(56199)); t87737; });
(void)({ const bool t87738 = true; set(e_46930, NM(2162), Value(t87738), SITE(56200)); t87738; });
}
} else {
if ((equal(get(e_46930, NM(83), SITE(56201)), TX(3554)) && less(get(e_46930, NM(2340), SITE(56202)), Value(0.0), 2))) {
(void)f5929(s2_46928);
}
}
return undefined;
}
}
if (equal(get(e_46930, NM(83), SITE(56203)), TX(3552))) {
{
(void)f5928(s2_46928, e_46930, car3_46931, me_46934, dead2_46937);
return undefined;
}
}
Value o_46938 = ({ const Value t87739[] = {me_46934, get(e_46930, NM(2211), SITE(56204)), made(SHAPE(967), {get(e_46930, NM(2305), SITE(56205)), get(e_46930, NM(1143), SITE(56206)), get(e_46930, NM(211), SITE(56207))})}; call(G.decide_8289, undefined, t87739, uint32_t(3)); });
if (truthy(({ const Value t87741 = ({ const Value t87740 = get(e_46930, NM(996), SITE(56208)); !truthy(t87740) ? t87740 : Value(equal(get(e_46930, NM(2347), SITE(56209)), TX(3643))); }); !truthy(t87741) ? t87741 : get(o_46938, NM(154), SITE(56210)); }))) {
{
(void)({ const bool t87742 = true; set(e_46930, NM(2376), Value(t87742), SITE(56211)); t87742; });
}
}
({ const Value t87743 = get(s2_46928, NM(2104), SITE(56212)); const Value t87745 = get(t87743, NM(1177), SITE(56213)); const double t87746 = (num(t87745) + 1.0); set(t87743, NM(1177), Value(t87746), SITE(56214)); t87746; });
if (less(get(me_46934, NM(1600), SITE(56215)), Value(0.0), 0)) {
({ const Value t87747 = get(s2_46928, NM(2104), SITE(56216)); const Value t87749 = get(t87747, NM(1888), SITE(56217)); const double t87750 = (num(t87749) + 1.0); set(t87747, NM(1888), Value(t87750), SITE(56218)); t87750; });
}
if ((!truthy(get(o_46938, NM(154), SITE(56219))) && (equal(get(o_46938, NM(2307), SITE(56220)), TX(3369)) || equal(get(o_46938, NM(2307), SITE(56221)), TX(3368))))) {
({ const Value t87751 = get(s2_46928, NM(2104), SITE(56222)); const Value t87753 = get(t87751, NM(2296), SITE(56223)); const double t87754 = (num(t87753) + 1.0); set(t87751, NM(2296), Value(t87754), SITE(56224)); t87754; });
}
(void)f5853(s2_46928, ((less(get(me_46934, NM(1600), SITE(56225)), Value(0.0), 0) || (!truthy(get(o_46938, NM(154), SITE(56226))) && equal(get(o_46938, NM(2307), SITE(56227)), TX(3369)))) ? TX(3504) : TX(3499)), undefined);
if (equal(get(e_46930, NM(83), SITE(56228)), TX(984))) {
{
(void)({ Value t87756 = get(s2_46928, NM(2158), SITE(56230)); ({ const Value t87755 = get(e_46930, NM(2310), SITE(56229)); set(t87756, NM(2363), t87755, SITE(56231)); t87755; }); });
(void)({ Value t87764 = get(s2_46928, NM(2158), SITE(56238)); ({ const double t87763 = ({ Value t87762 = ({ const Value t87757 = get(get(s2_46928, NM(2158), SITE(56232)), NM(2364), SITE(56233)); !t87757.none() ? t87757 : Value(0.0); }); Jmax(num(t87762), num(({ const Value t87760 = ({ const Value t87758 = global(NM(50), SITE(56234)); ({ const Value t87759[] = {G.CLASSES_5785}; invoke(t87758, NM(112), SITE(56235), t87759, uint32_t(1)); }); }); ({ const Value t87761[] = {get(e_46930, NM(2310), SITE(56236))}; invoke(t87760, NM(229), SITE(56237), t87761, uint32_t(1)); }); }))); }); set(t87764, NM(2364), Value(t87763), SITE(56239)); t87763; }); });
}
}
if (truthy(({ const Value t87765[] = {get(e_46930, NM(2347), SITE(56240))}; call(G.isRival_5856, undefined, t87765, uint32_t(1)); }))) {
(void)({ Value t87766 = get(e_46930, NM(2347), SITE(56241)); f5925(s2_46928, t87766, get(o_46938, NM(154), SITE(56242)), car3_46931, e_46930); });
}
(void)({ const Value t87767 = o_46938; set(e_46930, NM(1320), t87767, SITE(56243)); t87767; });
(void)({ const Value t87768 = get(e_46930, NM(15), SITE(56244)); set(e_46930, NM(2377), t87768, SITE(56245)); t87768; });
(void)({ const Value t87769 = f5926(s2_46928, e_46930, me_46934, o_46938); set(e_46930, NM(2374), t87769, SITE(56246)); t87769; });
(void)({ const Value t87775 = (truthy(({ const Value t87774 = ({ const Value t87773[] = {get(e_46930, NM(2347), SITE(56252))}; call(G.isRival_5856, undefined, t87773, uint32_t(1)); }); !truthy(t87774) ? t87774 : Value(!truthy(get(e_46930, NM(2035), SITE(56253)))); })) ? ({ const Value t87770 = G.TALE_6007; ({ const Value t87771[] = {s2_46928, get(e_46930, NM(2347), SITE(56247)), (truthy(get(o_46938, NM(154), SITE(56248))) ? TX(2289) : TX(2563)), ({ Value t87772 = get(s2_46928, NM(2181), SITE(56249)); element(t87772, get(e_46930, NM(2347), SITE(56250))); })}; invoke(t87770, NM(69), SITE(56251), t87771, uint32_t(4)); }); }) : TX(2)); set(e_46930, NM(2265), t87775, SITE(56254)); t87775; });
if (truthy(get(o_46938, NM(154), SITE(56255)))) {
{
({ const Value t87776 = get(s2_46928, NM(2104), SITE(56256)); const Value t87778 = get(t87776, NM(2235), SITE(56257)); const double t87779 = (num(t87778) + 1.0); set(t87776, NM(2235), Value(t87779), SITE(56258)); t87779; });
({ const Value t87780 = e_46930; const Value t87782 = get(t87780, NM(2235), SITE(56259)); const double t87783 = (num(t87782) + 1.0); set(t87780, NM(2235), Value(t87783), SITE(56260)); t87783; });
(void)({ const Value t87784 = get(e_46930, NM(1049), SITE(56261)); ({ const Value t87785[] = {get(e_46930, NM(2347), SITE(56262))}; invoke(t87784, NM(2), SITE(56263), t87785, uint32_t(1)); }); });
(void)f5853(s2_46928, TX(3501), undefined);
if (truthy(({ const Value t87786[] = {get(e_46930, NM(2347), SITE(56264))}; call(G.isRival_5856, undefined, t87786, uint32_t(1)); }))) {
(void)f5853(s2_46928, TX(3502), made(SHAPE(968), {get(e_46930, NM(2347), SITE(56265))}));
}
(void)({ const Value t87787[] = {s2_46928, Value((less(get(s2_46928, NM(91), SITE(56266)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5819, undefined, t87787, uint32_t(2)); });
if (equal(get(e_46930, NM(83), SITE(56267)), TX(984))) {
(void)({ const Value t87788[] = {s2_46928, e_46930, TX(3155), Value(10.0)}; call(G.gain_5962, undefined, t87788, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t87789 = get(o_46938, NM(2307), SITE(56268)); set(e_46930, NM(1870), t87789, SITE(56269)); t87789; });
if (equal(get(e_46930, NM(83), SITE(56270)), TX(984))) {
(void)({ const Value t87790[] = {s2_46928, e_46930, get(e_46930, NM(2347), SITE(56271)), Value(10.0)}; call(G.gain_5962, undefined, t87790, uint32_t(4)); });
}
}
}
if (truthy(dead2_46937)) {
{
(void)({ const Value t87791 = get(e_46930, NM(2253), SITE(56272)); ({ const Value t87792[] = {dead2_46937}; invoke(t87791, NM(2), SITE(56273), t87792, uint32_t(1)); }); });
(void)({ const bool t87793 = true; set(e_46930, NM(2162), Value(t87793), SITE(56274)); t87793; });
}
}
bool last4_46939 = ({ Value t87794 = get(e_46930, NM(15), SITE(56275)); less(t87794, get(e_46930, NM(1177), SITE(56276)), 3); });
if (truthy(({ const Value t87796 = ({ const Value t87795 = get(o_46938, NM(154), SITE(56277)); !truthy(t87795) ? t87795 : Value(!last4_46939); }); !truthy(t87796) ? t87796 : Value(!truthy(dead2_46937)); }))) {
{
(void)({ const Value t87797 = TX(3307); set(e_46930, NM(1913), t87797, SITE(56278)); t87797; });
return undefined;
}
}
if (truthy(({ const Value t87798 = get(o_46938, NM(154), SITE(56279)); !truthy(t87798) ? t87798 : Value(last4_46939); }))) {
{
(void)({ const bool t87799 = true; set(e_46930, NM(2266), Value(t87799), SITE(56280)); t87799; });
(void)({ const Value t87800 = TX(2896); set(e_46930, NM(1913), t87800, SITE(56281)); t87800; });
}
} else {
if (truthy(get(o_46938, NM(154), SITE(56282)))) {
{
(void)({ const Value t87801 = TX(2896); set(e_46930, NM(1913), t87801, SITE(56283)); t87801; });
(void)({ const Value t87802 = get(e_46930, NM(2253), SITE(56284)); ({ const Value t87803[] = {TX(3661)}; invoke(t87802, NM(2), SITE(56285), t87803, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87804 = TX(3306); set(e_46930, NM(1913), t87804, SITE(56286)); t87804; });
(void)({ const bool t87806 = ((((!!truthy(get(e_46930, NM(2341), SITE(56287))) && equal(get(e_46930, NM(15), SITE(56288)), Value(1.0))) && !truthy(get(e_46930, NM(2362), SITE(56289)))) && !truthy(dead2_46937)) && ({ Value t87805 = get(s2_46928, NM(2121), SITE(56290)); less(t87805, get(e_46930, NM(2341), SITE(56291)), 3); })); set(e_46930, NM(2375), Value(t87806), SITE(56292)); t87806; });
if (last4_46939) {
(void)({ const bool t87807 = true; set(e_46930, NM(2378), Value(t87807), SITE(56293)); t87807; });
}
}
}
}
if ((equal(get(e_46930, NM(1913), SITE(56294)), TX(2896)) || !truthy(get(e_46930, NM(2375), SITE(56295))))) {
(void)({ const bool t87808 = false; set(e_46930, NM(2375), Value(t87808), SITE(56296)); t87808; });
}
return undefined;
}
// function 175995
Value w5936(const Call& c) { (void)c;     Value x_47039 = c[0]; 
return ({ const Value t88317 = regex(TX(3815), ""); ({ const Value t88318[] = {x_47039}; invoke(t88317, NM(72), SITE(56827), t88318, uint32_t(1)); }); });
}
// function 176291
Value w5973(const Call& c) { (void)c;   const Value s2_47139 = c.fn->held_()[0];  Value k_47160 = c[0]; 
return f5871(s2_47139, k_47160);
}
// hang3 177400
Value f6042(Value id_47425, Value f3_47426, Value o_47427, Value p_47396, Value X_47391, Value B14_47395, Value k_47390, Value P15_47388) { if (missing(o_47427)) o_47427 = Value(object()); 
Value q2_47428 = f6041(id_47425, P15_47388);
if (truthy(q2_47428)) {
(void)({ const Value t89518 = p_47396; ({ const Value t89519[] = {({ const Value t89520[] = {get(q2_47428, NM(7), SITE(57805))}; call(X_47391, undefined, t89520, uint32_t(1)); }), Value((num(B14_47395) - (num(get(q2_47428, NM(8), SITE(57806))) * num(k_47390)))), f3_47426, o_47427}; invoke(t89518, NM(81), SITE(57807), t89519, uint32_t(4)); }); });
}
return undefined;
}
// function 178737
Value w6168(const Call& c) { (void)c;     Value p2_47848 = c[0]; 
(void)({ const Value t90381 = p2_47848; ({ const Value t90382[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4298)}; invoke(t90381, NM(61), SITE(58346), t90382, uint32_t(5)); }); });
(void)({ const Value t90383 = p2_47848; ({ const Value t90384[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4299)}; invoke(t90383, NM(61), SITE(58347), t90384, uint32_t(5)); }); });
return undefined;
}
// function 178812
Value w6179(const Call& c) { (void)c;   const Value r4_47876 = c.fn->held_()[0];  Value p3_47880 = c[0]; 
return ({ const Value t90521 = p3_47880; ({ const Value t90522[] = {Value((-0.005)), Value((num(r4_47876) - 0.003)), Value(0.01), Value(0.011), TX(4354), Value(0.0)}; invoke(t90521, NM(61), SITE(58411), t90522, uint32_t(6)); }); });
}
// function 178965
Value w6196(const Call& c) { (void)c;   const Value p2_47911 = c.fn->held_()[0]; const double h4_47898 = num(c.fn->held_()[1]); const Value t_47900 = c.fn->held_()[2]; const Value d_47901 = c.fn->held_()[3];  const Value t90644 = listOf(c[0]); Value a2_47917 = element(t90644, 0.0); Value c2_47918 = element(t90644, 1.0); Value n3_47919 = c[1]; 
return ({ const Value t90645 = p2_47911; ({ const Value t90646[] = {a2_47917, Value((h4_47898 * 0.47)), Value(function(w6197, "", 1, {n3_47919, c2_47918, d_47901}, 2)), Value((std::sin(num(add(Value((num(t_47900) * 1.3)), n3_47919))) * 0.1))}; invoke(t90645, NM(638), SITE(58459), t90646, uint32_t(4)); }); });
}
// function 181623
Value w6389(const Call& c) { (void)c;   const Value t_48503 = c.fn->held_()[0]; const Value X_48499 = c.fn->held_()[1]; const Value u_48504 = c.fn->held_()[2];  Value p_48508 = c[0]; 
if (less(t_48503, Value(12.2), 1)) {
(void)({ const Value t92500 = p_48508; ({ const Value t92501[] = {add(X_48499, Value(1.5)), Value(0.0), Value(function(w6390, "", 1, {}, 2))}; invoke(t92500, NM(638), SITE(59417), t92501, uint32_t(3)); }); });
} else {
(void)({ const Value t92502 = p_48508; ({ const Value t92503[] = {X_48499, Value(0.19), Value(function(w6391, "", 1, {u_48504, t_48503}, 2))}; invoke(t92502, NM(638), SITE(59418), t92503, uint32_t(3)); }); });
}
return undefined;
}
// fx 181779
Value w6414(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48594 = truthy(c.fn->held_()[0]); const Value G23_48585 = c.fn->held_()[1]; const Value d_48583 = c.fn->held_()[2]; const Value t_48593 = c.fn->held_()[3]; const double t1_48588 = num(c.fn->held_()[4]);  Value x_48600 = c[0]; Value V5_48601 = c[1]; Value X__48602 = c[2]; 
if (run9_48594) {
(void)({ const Value t92649[] = {x_48600, V5_48601, G23_48585, get(d_48583, NM(532), SITE(59529)), t_48593, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_6240, undefined, t92649, uint32_t(8)); });
}
if (truthy(({ const Value t92650[] = {t_48593, Value(t1_48588), Value((t1_48588 + 0.5))}; call(G.on7_6225, undefined, t92650, uint32_t(3)); }))) {
(void)({ const Value t92651[] = {x_48600, ({ const Value t92652 = V5_48601; ({ const Value t92653[] = {Value((num(get(G23_48585, NM(166), SITE(59530))) - 0.3))}; invoke(t92652, NM(481), SITE(59531), t92653, uint32_t(1)); }); }), Value(({ Value t92654 = get(V5_48601, NM(8), SITE(59532)); (num(t92654) - (0.06 * num(get(V5_48601, NM(152), SITE(59533))))); })), get(V5_48601, NM(152), SITE(59534)), t_48593, Value(12.0), Value(0.5)}; call(G.sparks2_6044, undefined, t92651, uint32_t(7)); });
}
if (truthy(({ const Value t92655[] = {t_48593, Value((t1_48588 - 0.1)), Value((t1_48588 + 1.2))}; call(G.on7_6225, undefined, t92655, uint32_t(3)); }))) {
{
double u_48603 = (((num(t_48593) - t1_48588) + 0.1) / 1.3);
(void)({ Value t92659 = ({ const Value t92656 = V5_48601; ({ const Value t92657[] = {Value((num(get(G23_48585, NM(166), SITE(59535))) - 0.4))}; invoke(t92656, NM(481), SITE(59536), t92657, uint32_t(1)); }); }); double t92660 = ({ Value t92658 = get(V5_48601, NM(8), SITE(59537)); (num(t92658) - (0.1 * num(get(V5_48601, NM(152), SITE(59538))))); }); double t92661 = ((0.5 + u_48603) * num(get(V5_48601, NM(152), SITE(59539)))); double t92662 = ((0.12 + (0.2 * u_48603)) * num(get(V5_48601, NM(152), SITE(59540)))); f2046(x_48600, t92659, Value(t92660), Value(t92661), Value(t92662), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_48603)))); });
}
}
return undefined;
}
// function 181963
Value w6483(const Call& c) { (void)c;     Value p4_48807 = c[0]; 
return f2055(p4_48807, undefined);
}
// function 181993
Value w6496(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48837 = c[0]; 
(void)({ const Value t93025 = p2_48837; ({ const Value t93026[] = {Value(0.0), Value(0.0), Value(0.1), TX(1866)}; invoke(t93025, NM(171), SITE(59828), t93026, uint32_t(4)); }); });
(void)({ const Value t93027 = p2_48837; ({ const Value t93028[] = {Value(0.0), Value(0.0), Value(0.03), TX(1915), Value(0.0)}; invoke(t93027, NM(171), SITE(59829), t93028, uint32_t(5)); }); });
{ double n3_48838 = 0.0;
for (; (n3_48838 < 5.0); (n3_48838 = (n3_48838 + 1.0))) {
(void)({ const Value t93030 = p2_48837; ({ const Value t93031[] = {listed({listed({Value((std::cos((({ double t93032 = n3_48838; (t93032 * num(G.TAU76_6222)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t93033 = n3_48838; (t93033 * num(G.TAU76_6222)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t93034 = n3_48838; (t93034 * num(G.TAU76_6222)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t93035 = n3_48838; (t93035 * num(G.TAU76_6222)); }) / 5.0)) * 0.085))})}), TX(1842), Value(0.012)}; invoke(t93030, NM(117), SITE(59830), t93031, uint32_t(3)); }); });
} }
return undefined;
}
// view 182662
Value w6637(const Call& c) { (void)c;   const Value near14_49394 = c.fn->held_()[0]; const Value all6_49395 = c.fn->held_()[1];  Value t_49396 = c[0]; 
double u_49397 = (less(t_49396, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t94032 = near14_49394; ({ const Value t94033[] = {Value(function(w6638, "", 2, {all6_49395, Value(u_49397)}, 2))}; invoke(t94032, NM(16), SITE(60439), t94033, uint32_t(1)); }); });
}
// near14 192433
Value f6805(Value k_50145, Value all6_50137, Value prices_50132, Value P15_50136) { 
return ({ const Value t95508 = all6_50137; ({ const Value t95509[] = {Value(function(w6806, "", 1, {prices_50132, P15_50136, k_50145}, 2))}; invoke(t95508, NM(70), SITE(61530), t95509, uint32_t(1)); }); });
}
// angle 198520
Value w6924(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_7014, NM(2664), SITE(64192));
}
// c2 545
Value f7003(Value v_50721, Value unit5_50713) { Globals& G = *now_; 
return ({ const Value t98468 = G.U_21; ({ const Value t98469[] = {unit5_50713, v_50721}; invoke(t98468, NM(267), SITE(64775), t98469, uint32_t(2)); }); });
}
// function 826
Value w7052(const Call& c) { (void)c;     Value a2_50885 = c[0]; Value b_50886 = c[1]; 
return add(add(a2_50885, b_50886), Value(9.0));
}
// q_ 992
Value f7090(Value k_51038, Value Q6_51022) { 
return ({ const Value t99194 = Q6_51022; ({ const Value t99195[] = {Value(function(w7091, "", 1, {k_51038}, 2))}; invoke(t99194, NM(208), SITE(65452), t99195, uint32_t(1)); }); });
}
// function 1143
Value w7112(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_51099 = num(c.fn->held_()[0]); const double foot8_51103 = num(c.fn->held_()[1]); const Value t_51091 = c.fn->held_()[2]; const Value cw_51098 = c.fn->held_()[3]; const Value x_51092 = c.fn->held_()[4]; const Value row9_51097 = c.fn->held_()[5]; const Value h4_51095 = c.fn->held_()[6]; const double L5_51096 = num(c.fn->held_()[7]); const Value w_51094 = c.fn->held_()[8]; const double y02_51100 = num(c.fn->held_()[9]);  const Value t99315 = listOf(c[0]); Value k_51130 = element(t99315, 0.0); Value unit5_51131 = element(t99315, 2.0); Value dec_51132 = element(t99315, 3.0); Value top3_51133 = element(t99315, 4.0); Value warn_51134 = element(t99315, 5.0); Value alarm_51135 = element(t99315, 6.0); Value t99316 = element(t99315, 7.0); if (t99316.undef()) t99316 = Value(0.0); Value low9_51136 = t99316; Value t99317 = element(t99315, 8.0); if (t99317.undef()) t99317 = Value(1.0); Value mul3_51137 = t99317; Value t99318 = element(t99315, 9.0); if (t99318.undef()) t99318 = Value(0.0); Value plus2_51138 = t99318; Value i_51139 = c[1]; 
const Value t99319 = listOf(f7105(i_51139, row9_51097, cw_51098, h4_51095, ch2_51099, L5_51096, w_51094, y02_51100)); Value px3_51140 = element(t99319, 0.0); Value py2_51141 = element(t99319, 1.0); double y_51142 = (num(add(py2_51141, Value(ch2_51099))) - foot8_51103); Value v_51143 = add(Value((num(({ const Value t99320 = element(t_51091, k_51130); !t99320.none() ? t99320 : Value(0.0); })) * num(mul3_51137))), plus2_51138); double p_51145 = f7113(v_51143, low9_51136, top3_51133, cw_51098); double z_51146 = f7113((less(low9_51136, Value(0.0), 0) ? Value(0.0) : low9_51136), low9_51136, top3_51133, cw_51098); Value c2_51147 = ({ const Value t99321[] = {k_51130, v_51143, warn_51134, alarm_51135}; call(G.worry_119, undefined, t99321, uint32_t(4)); });
(void)({ const Value t99325 = (truthy(({ const Value t99323 = G.RUN_91; ({ const Value t99324[] = {k_51130}; invoke(t99323, NM(443), SITE(65553), t99324, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99322[] = {c2_51147}; call(G.still_115, undefined, t99322, uint32_t(1)); })); set(x_51092, NM(30), t99325, SITE(65554)); t99325; });
(void)({ const Value t99326 = c2_51147; set(x_51092, NM(27), t99326, SITE(65555)); t99326; });
(void)({ const Value t99327 = x_51092; ({ const Value t99328[] = {add(px3_51140, Value(Jmin(p_51145, z_51146))), Value(y_51142), Value(std::fabs((p_51145 - z_51146))), Value(2.0)}; invoke(t99327, NM(46), SITE(65556), t99328, uint32_t(4)); }); });
(void)({ const Value t99329 = get(G.C_30, NM(39), SITE(65557)); set(x_51092, NM(27), t99329, SITE(65558)); t99329; });
(void)({ const Value t99330 = x_51092; ({ const Value t99331[] = {Value((num(add(px3_51140, Value(p_51145))) - 1.0)), Value((y_51142 - 2.0)), Value(2.0), Value(6.0)}; invoke(t99330, NM(46), SITE(65559), t99331, uint32_t(4)); }); });
(void)({ Value t99336 = ({ const Value t99332[] = {({ const Value t99333 = get(self, NM(1000), SITE(65560)); ({ const Value t99334[] = {k_51130, v_51143, Value((num(top3_51133) - num(low9_51136))), dec_51132}; invoke(t99333, NM(81), SITE(65561), t99334, uint32_t(4)); }); }), dec_51132}; call(G.fix_32, undefined, t99332, uint32_t(2)); }); Value t99337 = add(px3_51140, Value(1.2)); Value t99338 = ({ const Value t99335[] = {element(get(self, NM(2716), SITE(65562)), i_51139), Value(600.0)}; call(G.F_31, undefined, t99335, uint32_t(2)); }); f4(x_51092, t99336, t99337, Value((y_51142 - 5.0)), t99338, (equal(c2_51147, get(G.C_30, NM(211), SITE(65564))) ? get(G.C_30, NM(39), SITE(65563)) : c2_51147), TX(13)); });
return undefined;
}
// pos 1144
double f7113(Value q2_51148, Value low9_51136, Value top3_51133, Value cw_51098) { Globals& G = *now_; 
return (num(({ const Value t99339[] = {Value(({ double t99340 = (num(q2_51148) - num(low9_51136)); (t99340 / (num(top3_51133) - num(low9_51136))); }))}; call(G.clamp_34, undefined, t99339, uint32_t(1)); })) * num(cw_51098));
}
// wear 1154
Value w7114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51149 = restArgs(c, 0); 
(void)({ Arr* t99341 = array(1); spread(t99341, a2_51149); const Value t99341r = call(G.wear_112, undefined, t99341->a, uint32_t(t99341->n)); keep(t99341); t99341r; });
return undefined;
}
// max 2394
Value w7234(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 3048
Value w7289(const Call& c) { (void)c;   const Value p_52294 = c.fn->held_()[0];  const Value t102197 = listOf(c[0]); Value c2_52307 = element(t102197, 0.0); Value on14_52308 = element(t102197, 1.0); Value i_52309 = c[1]; 
Value X_52310 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_52309); Value y_52311 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_52309);
(void)({ const Value t102198 = p_52294; ({ const Value t102199[] = {X_52310, y_52311, Value(4.0), (truthy(on14_52308) ? c2_52307 : TX(6019))}; invoke(t102198, NM(349), SITE(67393), t102199, uint32_t(4)); }); });
(void)({ const Value t102200 = p_52294; ({ const Value t102201[] = {X_52310, y_52311, Value(4.0), Value(0.7), TX(5926)}; invoke(t102200, NM(48), SITE(67394), t102201, uint32_t(5)); }); });
return undefined;
}
// poly 4961
Value w7434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_53236 = c[0]; Value r4_53237 = c[1]; Value c2_53238 = c[2]; Value e_53239 = c[3]; Value ew_53240 = c[4]; 
if (truthy(({ const Value t104056 = get(self, NM(36), SITE(68546)); !truthy(t104056) ? t104056 : ({ const Value t104054 = self; ({ const Value t104055[] = {element(q2_53236, 0.0), element(q2_53236, 1.0)}; invoke(t104054, NM(159), SITE(68547), t104055, uint32_t(2)); }); }); }))) {
(void)({ const Value t104057[] = {q2_53236, r4_53237, c2_53238, e_53239, ew_53240}; call(superGet(HOMECLASS, NM(509), false, self), self, t104057, uint32_t(5)); });
} else {
(void)({ const Value t104058 = self; ({ const Value t104059[] = {q2_53236, r4_53237}; invoke(t104058, NM(314), SITE(68548), t104059, uint32_t(2)); }); });
}
return undefined;
}
// live 5788
Value w7505(const Call& c) { Globals& G = *now_; (void)c;     Value p_53579 = c[0]; Value S44_53580 = c[1]; Value D11_53581 = c[2]; Value v_53582 = c[3]; 
(void)({ const Value t105328 = p_53579; ({ const Value t105329[] = {get(v_53582, NM(38), SITE(69354)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t105330 = v_53582; ({ const Value t105331[] = {TX(6402), TX(6412)}; invoke(t105330, NM(190), SITE(69355), t105331, uint32_t(2)); }); }), ({ Obj* t105332 = object(2); copyInto(t105332, G.AIR2_171); t105332->put(NM(1961), Value(15.0)); Value{t105332}; })}; invoke(t105328, NM(2747), SITE(69356), t105329, uint32_t(6)); }); });
(void)({ const Value t105333 = p_53579; ({ const Value t105334[] = {get(v_53582, NM(1119), SITE(69357)), Value(10.0), Value(58.6), Value(11.0), TX(6402), ({ Obj* t105335 = object(2); copyInto(t105335, G.AIR2_171); t105335->put(NM(1961), Value(34.0)); Value{t105335}; })}; invoke(t105333, NM(2747), SITE(69358), t105334, uint32_t(6)); }); });
(void)({ const Value t105336 = p_53579; ({ const Value t105337[] = {get(v_53582, NM(2755), SITE(69359)), Value(10.0), Value(69.4), Value(5.6), TX(6403), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t105336, NM(39), SITE(69360), t105337, uint32_t(6)); }); });
(void)({ const Value t105338 = p_53579; ({ const Value t105339[] = {Value(0.0), Value(0.0), ({ const Value t105340 = p_53579; ({ const Value t105341[] = {S44_53580, get(v_53582, NM(0), SITE(69361))}; invoke(t105340, NM(1510), SITE(69362), t105341, uint32_t(2)); }); }), TX(5613), Value(72.0), Value(7.0), TX(6413), Value(15.0)}; invoke(t105338, NM(1520), SITE(69363), t105339, uint32_t(8)); }); });
(void)({ const Value t105342 = p_53579; ({ const Value t105343[] = {Value(0.0), Value(0.0), Value(7.0), TX(6414)}; invoke(t105342, NM(349), SITE(69364), t105343, uint32_t(4)); }); });
(void)({ const Value t105344 = p_53579; ({ const Value t105345[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6415)}; invoke(t105344, NM(48), SITE(69365), t105345, uint32_t(5)); }); });
return undefined;
}
// live 6334
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value p_53835 = c[0]; Value S44_53836 = c[1]; Value D11_53837 = c[2]; Value v_53838 = c[3]; 
Value t_53839 = get(v_53838, NM(174), SITE(69841));
(void)({ const Value t106095 = listed({({ const Value t106090[] = {t_53839, D11_53837}; call(G.press_158, undefined, t106090, uint32_t(2)); }), ({ const Value t106091[] = {t_53839}; call(G.oilP_154, undefined, t106091, uint32_t(1)); }), ({ const Value t106092[] = {t_53839}; call(G.volt_159, undefined, t106092, uint32_t(1)); }), ({ const Value t106093[] = {t_53839}; call(G.water_156, undefined, t106093, uint32_t(1)); }), ({ const Value t106094[] = {t_53839, D11_53837}; call(G.fuel_157, undefined, t106094, uint32_t(2)); })}); ({ const Value t106096[] = {Value(function(w7555, "", 2, {p_53835}, 2))}; invoke(t106095, NM(21), SITE(69842), t106096, uint32_t(1)); }); });
(void)({ const Value t106097 = p_53835; ({ const Value t106098[] = {get(v_53838, NM(38), SITE(69843)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t106099 = v_53838; ({ const Value t106100[] = {TX(6017), TX(6397)}; invoke(t106099, NM(190), SITE(69844), t106100, uint32_t(2)); }); }), ({ Obj* t106101 = object(2); copyInto(t106101, G.SANS_166); t106101->put(NM(1961), Value(15.0)); Value{t106101}; })}; invoke(t106097, NM(2747), SITE(69845), t106098, uint32_t(6)); }); });
(void)({ const Value t106102 = p_53835; ({ const Value t106103[] = {get(v_53838, NM(1119), SITE(69846)), Value(1.0), Value(68.8), Value(10.5), TX(6017), ({ Obj* t106104 = object(2); copyInto(t106104, G.SANS_166); t106104->put(NM(1961), Value(21.0)); Value{t106104}; })}; invoke(t106102, NM(2747), SITE(69847), t106103, uint32_t(6)); }); });
(void)({ const Value t106105 = p_53835; ({ const Value t106106[] = {get(v_53838, NM(2755), SITE(69848)), Value(24.0), Value(69.2), Value(6.0), TX(6395), made(SHAPE(1301), {Value(19.0)})}; invoke(t106105, NM(39), SITE(69849), t106106, uint32_t(6)); }); });
(void)({ const Value t106107 = p_53835; ({ const Value t106108[] = {Value(0.0), Value(4.0), ({ const Value t106109 = p_53835; ({ const Value t106110[] = {S44_53836, get(v_53838, NM(0), SITE(69850))}; invoke(t106109, NM(1510), SITE(69851), t106110, uint32_t(2)); }); }), TX(5537), Value(47.0), Value(4.4), TX(5562), Value(9.0)}; invoke(t106107, NM(1520), SITE(69852), t106108, uint32_t(8)); }); });
(void)({ const Value t106111 = p_53835; ({ const Value t106112[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t106113 = p_53835; ({ const Value t106114[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t106113, NM(312), SITE(69853), t106114, uint32_t(3)); }); })}; invoke(t106111, NM(349), SITE(69854), t106112, uint32_t(4)); }); });
return undefined;
}
// show 8548
Value w7800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55030 = c[0]; Value what_55031 = c[1]; Value x_55032 = c[2]; Value y_55033 = c[3]; Value h4_55034 = c[4]; Value col_55035 = c[5]; 
if (({ double t108993 = (num(h4_55034) * num(get(p_55030, NM(2789), SITE(72501)))); (t108993 < (G.LEAST2_197 * 0.98)); })) {
return undefined;
}
Value s2_55036 = (equal(what_55031, TX(5439)) ? ({ const Value t108994 = self; invoke(t108994, NM(2227), SITE(72502), nullptr, uint32_t(0)); }) : ({ const Value t108995 = self; invoke(t108995, NM(2602), SITE(72503), nullptr, uint32_t(0)); })); double w_55037 = (num(h4_55034) * 0.74); Value o_55038 = made(SHAPE(1370), {Value(0.06)});
if (equal(what_55031, TX(5439))) {
{
(void)({ const Value t108996 = p_55030; ({ const Value t108997[] = {({ const Value t108998 = s2_55036; ({ const Value t108999[] = {Value(0.0), Value((-2.0))}; invoke(t108998, NM(74), SITE(72504), t108999, uint32_t(2)); }); }), Value((num(x_55032) - (w_55037 * 0.3))), y_55033, h4_55034, col_55035, Value(0.0), ({ Obj* t109000 = object(2); copyInto(t109000, o_55038); t109000->put(NM(265), Value(1.0)); Value{t109000}; })}; invoke(t108996, NM(2754), SITE(72505), t108997, uint32_t(7)); }); });
(void)({ const Value t109001 = p_55030; ({ const Value t109002[] = {({ const Value t109003 = s2_55036; ({ const Value t109004[] = {Value((-2.0))}; invoke(t109003, NM(74), SITE(72506), t109004, uint32_t(1)); }); }), add(x_55032, Value((w_55037 * 0.3))), y_55033, h4_55034, col_55035, Value(0.0), ({ Obj* t109005 = object(2); copyInto(t109005, o_55038); t109005->put(NM(265), Value((-1.0))); Value{t109005}; })}; invoke(t109001, NM(2754), SITE(72507), t109002, uint32_t(7)); }); });
for (Walk t109006(listed({Value((-1.0)), Value(1.0)})); t109006.next();) { Value m3_55042 = t109006.now();
(void)({ const Value t109007 = p_55030; ({ const Value t109008[] = {x_55032, add(y_55033, Value(((num(m3_55042) * num(h4_55034)) * 0.2))), Value((num(h4_55034) * 0.08)), col_55035}; invoke(t109007, NM(349), SITE(72508), t109008, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t109011 = listOf(({ const Value t109009 = s2_55036; ({ const Value t109010[] = {TX(2884)}; invoke(t109009, NM(20), SITE(72509), t109010, uint32_t(1)); }); })); Value a2_55039 = element(t109011, 0.0); Value b_55040 = element(t109011, 1.0); double all6_55041 = (num(({ Value t109012 = lengthOf(a2_55039, SITE(72510)); add(t109012, Value((truthy(b_55040) ? 1.0 : 0.0))); })) * w_55037);
(void)({ const Value t109013 = p_55030; ({ const Value t109014[] = {a2_55039, Value(({ Value t109015 = add(x_55032, Value((all6_55041 / 2.0))); (num(t109015) - (truthy(b_55040) ? (w_55037 * 1.15) : 0.0)); })), y_55033, h4_55034, col_55035, Value(0.0), ({ Obj* t109016 = object(2); copyInto(t109016, o_55038); t109016->put(NM(265), Value(1.0)); Value{t109016}; })}; invoke(t109013, NM(2754), SITE(72511), t109014, uint32_t(7)); }); });
if (truthy(b_55040)) {
{
(void)({ const Value t109017 = p_55030; ({ const Value t109018[] = {b_55040, Value((num(add(x_55032, Value((all6_55041 / 2.0)))) - (w_55037 * 0.8))), y_55033, h4_55034, col_55035, Value(0.0), ({ Obj* t109019 = object(2); copyInto(t109019, o_55038); t109019->put(NM(265), Value((-1.0))); Value{t109019}; })}; invoke(t109017, NM(2754), SITE(72512), t109018, uint32_t(7)); }); });
(void)({ const Value t109020 = p_55030; ({ const Value t109021[] = {Value((num(add(x_55032, Value((all6_55041 / 2.0)))) - (w_55037 * 0.96))), add(y_55033, Value((num(h4_55034) * 0.45))), Value((num(h4_55034) * 0.09)), col_55035}; invoke(t109020, NM(349), SITE(72513), t109021, uint32_t(4)); }); });
}
}
return undefined;
}
// keep4 8628
Value f7813(Value k_55064, Value f3_55065) { 
Value o_55066 = ({ const Value t109118 = element(global(NM(2510), SITE(72624)), k_55064); ({ const Value t109119[] = {global(NM(2510), SITE(72625))}; invoke(t109118, NM(1965), SITE(72626), t109119, uint32_t(1)); }); });
(void)({ Value t109121 = global(NM(2510), SITE(72627)); ({ const Value t109120 = Value(function(w7814, "", 0, {o_55066, f3_55065}, 2)); put(t109121, k_55064, t109120); t109120; }); });
return undefined;
}
// draw 10516
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value x_55889 = c[0]; Value w_55890 = c[1]; Value h4_55891 = c[2]; Value r4_55892 = c[3]; 
(void)({ const Value t110860 = TX(6884); set(x_55889, NM(27), t110860, SITE(73964)); t110860; });
(void)({ const Value t110861 = x_55889; ({ const Value t110862[] = {Value(0.0), Value(0.0), w_55890, h4_55891}; invoke(t110861, NM(46), SITE(73965), t110862, uint32_t(4)); }); });
(void)({ const Value t110863[] = {x_55889, w_55890, h4_55891, r4_55892, listed({TX(6885), TX(6886), TX(6887)}), Value(46.0), Value(0.14)}; call(G.cloudy_373, undefined, t110863, uint32_t(7)); });
{ double i_55893 = 0.0;
for (; (i_55893 < 300.0); (i_55893 = (i_55893 + 1.0))) {
{
(void)({ const Value t110866 = ({ Value t110865 = listed({TX(6888), TX(6889), TX(6890)}); element(t110865, Jmod(i_55893, 3.0)); }); set(x_55889, NM(27), t110866, SITE(73966)); t110866; });
(void)({ const double t110867 = 0.55; set(x_55889, NM(30), Value(t110867), SITE(73967)); t110867; });
(void)({ const Value t110868 = x_55889; invoke(t110868, NM(119), SITE(73968), nullptr, uint32_t(0)); });
(void)({ const Value t110869 = x_55889; ({ const Value t110870[] = {Value((num(call(r4_55892, undefined, nullptr, uint32_t(0))) * num(w_55890))), Value((num(h4_55891) * (1.0 - Jpow(num(call(r4_55892, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r4_55892, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t110869, NM(275), SITE(73969), t110870, uint32_t(5)); }); });
(void)({ const Value t110871 = x_55889; invoke(t110871, NM(204), SITE(73970), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110872 = 1.0; set(x_55889, NM(30), Value(t110872), SITE(73971)); t110872; });
return undefined;
}
// function 10762
Value w8019(const Call& c) { Globals& G = *now_; (void)c;   Box* e_56044 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_56045 = c[0]; Value w_56046 = c[1]; Value h4_56047 = c[2]; 
Value q2_56048 = ({ const Value t111139 = ({ Value t111138 = G.TIN_402; element(t111138, e_56044->v); }); ({ const Value t111140[] = {Value(function(w8020, "", 1, {}, 2))}; invoke(t111139, NM(16), SITE(74068), t111140, uint32_t(1)); }); }); Value d_56049 = ({ const Value t111141[] = {Value((num(w_56046) / 2.0)), Value(((num(h4_56047) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_401, undefined, t111141, uint32_t(3)); });
(void)({ const Value t111142 = P15_56045; ({ const Value t111143[] = {d_56049, q2_56048}; invoke(t111142, NM(116), SITE(74069), t111143, uint32_t(2)); }); });
(void)({ const Value t111144 = P15_56045; ({ const Value t111145[] = {d_56049, Value(2.0), Value((num(h4_56047) - 2.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111144, NM(127), SITE(74070), t111145, uint32_t(4)); }); });
(void)({ const Value t111146 = P15_56045; ({ const Value t111147[] = {({ const Value t111148[] = {Value((num(w_56046) * 0.36)), Value((num(h4_56047) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_401, undefined, t111148, uint32_t(4)); }), TX(92), Value(0.6)}; invoke(t111146, NM(116), SITE(74071), t111147, uint32_t(3)); }); });
(void)({ const Value t111149 = P15_56045; ({ const Value t111150[] = {glue({TX(89), Value(((num(w_56046) / 2.0) - 2.4)), TX(6916), Value(((num(w_56046) / 2.0) + 2.4)), TX(6916), Value((num(w_56046) / 2.0)), TX(6917)}), ({ const Value t111151 = q2_56048; ({ const Value t111152[] = {Value(function(w8021, "", 1, {}, 2))}; invoke(t111151, NM(16), SITE(74072), t111152, uint32_t(1)); }); })}; invoke(t111149, NM(116), SITE(74073), t111150, uint32_t(2)); }); });
return undefined;
}
// function 10861
Value w8024(const Call& c) { (void)c;   const double g_56054 = num(c.fn->held_()[0]);  Value t_56055 = c[0]; 
return Value((num(t_56055) / g_56054));
}
// nose 12052
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56452 = c[0]; 
(void)({ Value t112170 = ({ const Value t112169[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_444, undefined, t112169, uint32_t(4)); }); f97(P15_56452, t112170, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t112171 = P15_56452; ({ const Value t112172[] = {({ const Value t112173[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov3_446, undefined, t112173, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t112171, NM(128), SITE(74375), t112172, uint32_t(4)); }); });
(void)({ const Value t112174 = P15_56452; ({ const Value t112175[] = {TX(143), ({ const Value t112176[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_444, undefined, t112176, uint32_t(4)); })}; invoke(t112174, NM(133), SITE(74376), t112175, uint32_t(2)); }); });
Value d_56453 = ({ const Value t112177[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112177, uint32_t(7)); });
(void)({ const Value t112178[] = {P15_56452, d_56453, Value(58.0), Value(72.0)}; call(G.hole_470, undefined, t112178, uint32_t(4)); });
(void)({ const Value t112179[] = {P15_56452, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(152), Value(0.6)}; call(G.slats_469, undefined, t112179, uint32_t(8)); });
(void)({ const Value t112180 = P15_56452; ({ const Value t112181[] = {d_56453, Value(1.2), TX(116), Value(0.8)}; invoke(t112180, NM(117), SITE(74377), t112181, uint32_t(4)); }); });
(void)({ const Value t112182[] = {P15_56452, ({ const Value t112183[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112183, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole_470, undefined, t112182, uint32_t(4)); });
if (equal(({ const Value t112184 = get(get(P15_56452, NM(171), SITE(74378)), NM(829), SITE(74379)); truthy(t112184) ? t112184 : TX(726); }), TX(726))) {
{
(void)({ const Value t112185 = P15_56452; ({ const Value t112186[] = {({ const Value t112187[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t112187, uint32_t(3)); }), G.RDD_481}; invoke(t112185, NM(129), SITE(74380), t112186, uint32_t(2)); }); });
(void)({ const Value t112188 = P15_56452; ({ const Value t112189[] = {({ const Value t112190[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t112190, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t112188, NM(128), SITE(74381), t112189, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 12312
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56513 = c[0]; 
(void)({ const Value t112431 = P15_56513; ({ const Value t112432[] = {({ const Value t112433[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx3_445, undefined, t112433, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t112431, NM(116), SITE(74452), t112432, uint32_t(3)); }); });
Value c2_56514 = ({ const Value t112434[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112434, uint32_t(8)); });
(void)({ const Value t112435 = P15_56513; ({ const Value t112436[] = {c2_56514, TX(120)}; invoke(t112435, NM(116), SITE(74453), t112436, uint32_t(2)); }); });
(void)({ const Value t112437 = P15_56513; ({ const Value t112438[] = {c2_56514, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112437, NM(127), SITE(74454), t112438, uint32_t(4)); }); });
(void)({ const Value t112439 = P15_56513; ({ const Value t112440[] = {c2_56514, Value(0.6), TX(123), Value(0.6)}; invoke(t112439, NM(117), SITE(74455), t112440, uint32_t(4)); }); });
Value a2_56515 = ({ const Value t112441[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t112441, uint32_t(7)); });
(void)({ const Value t112442 = P15_56513; ({ const Value t112443[] = {a2_56515, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.14), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112442, NM(127), SITE(74456), t112443, uint32_t(4)); }); });
(void)({ const Value t112444 = P15_56513; ({ const Value t112445[] = {({ const Value t112446[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_447, undefined, t112446, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.25)})})}; invoke(t112444, NM(127), SITE(74457), t112445, uint32_t(4)); }); });
(void)({ const Value t112447 = P15_56513; ({ const Value t112448[] = {a2_56515, Value(0.5), TX(123), Value(0.5)}; invoke(t112447, NM(117), SITE(74458), t112448, uint32_t(4)); }); });
(void)({ const Value t112449[] = {P15_56513, ({ const Value t112450[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx3_445, undefined, t112450, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one_488, undefined, t112449, uint32_t(5)); });
(void)f115(P15_56513, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t112451 = P15_56513; ({ const Value t112452[] = {({ const Value t112453[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112453, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112451, NM(127), SITE(74459), t112452, uint32_t(4)); }); });
(void)({ const Value t112454[] = {P15_56513, Value(90.0)}; call(G.vanface_498, undefined, t112454, uint32_t(2)); });
(void)({ const Value t112455[] = {P15_56513, ({ const Value t112456[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112456, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112455, uint32_t(4)); });
(void)({ const Value t112457[] = {P15_56513, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112457, uint32_t(9)); });
(void)({ const Value t112458[] = {P15_56513, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7266, undefined, t112458, uint32_t(7)); });
(void)({ const Value t112459[] = {P15_56513, Value(56.0), TX(121)}; call(G.plate_7267, undefined, t112459, uint32_t(3)); });
(void)({ const Value t112460 = P15_56513; ({ const Value t112461[] = {({ const Value t112462[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx3_445, undefined, t112462, uint32_t(5)); }), TX(149)}; invoke(t112460, NM(129), SITE(74460), t112461, uint32_t(2)); }); });
return undefined;
}
// first 12456
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56547 = c[0]; 
(void)({ const Value t112584 = P15_56547; ({ const Value t112585[] = {({ const Value t112586[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112586, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t112584, NM(116), SITE(74489), t112585, uint32_t(2)); }); });
(void)({ const Value t112587 = P15_56547; ({ const Value t112588[] = {({ const Value t112589[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112589, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112587, NM(127), SITE(74490), t112588, uint32_t(4)); }); });
(void)({ const Value t112590 = P15_56547; ({ const Value t112591[] = {({ const Value t112592[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112592, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112590, NM(117), SITE(74491), t112591, uint32_t(4)); }); });
return undefined;
}
// back 13161
Value w8221(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56653 = c[0]; 
Value g_56654 = ({ const Value t113482[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t113482, uint32_t(7)); });
(void)({ const Value t113483[] = {P15_56653, g_56654, Value(130.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t113483, uint32_t(5)); });
(void)({ const Value t113484[] = {P15_56653, g_56654, Value(function(w8222, "", 0, {P15_56653}, 2))}; call(G.inside3_452, undefined, t113484, uint32_t(3)); });
(void)({ const Value t113485 = P15_56653; ({ const Value t113486[] = {TX(60), ({ const Value t113487[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t113487, uint32_t(5)); })}; invoke(t113485, NM(133), SITE(74747), t113486, uint32_t(2)); }); });
(void)({ const Value t113488 = P15_56653; ({ const Value t113489[] = {TX(143), ({ const Value t113490[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113490, uint32_t(5)); })}; invoke(t113488, NM(133), SITE(74748), t113489, uint32_t(2)); }); });
(void)({ const Value t113491 = P15_56653; ({ const Value t113492[] = {TX(144), ({ const Value t113493[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113493, uint32_t(5)); })}; invoke(t113491, NM(133), SITE(74749), t113492, uint32_t(2)); }); });
(void)({ const Value t113494 = P15_56653; ({ const Value t113495[] = {TX(287), ({ const Value t113496[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx3_445, undefined, t113496, uint32_t(5)); })}; invoke(t113494, NM(133), SITE(74750), t113495, uint32_t(2)); }); });
(void)({ const Value t113497 = P15_56653; ({ const Value t113498[] = {TX(7059), Value(0.6), TX(123), Value(0.5)}; invoke(t113497, NM(117), SITE(74751), t113498, uint32_t(4)); }); });
(void)({ const Value t113499[] = {P15_56653, ({ const Value t113500[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t113500, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113499, uint32_t(4)); });
return undefined;
}
// vannose 14540
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56904 = c[0]; 
(void)({ const Value t114776 = P15_56904; ({ const Value t114777[] = {({ const Value t114778[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114778, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114776, NM(116), SITE(75133), t114777, uint32_t(3)); }); });
(void)({ const Value t114779[] = {P15_56904, ({ const Value t114780[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t114780, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one_488, undefined, t114779, uint32_t(5)); });
(void)({ const Value t114781 = P15_56904; ({ const Value t114782[] = {TX(7132), Value(2.6), TX(70), Value(1.0)}; invoke(t114781, NM(128), SITE(75134), t114782, uint32_t(4)); }); });
Value d_56905 = ({ const Value t114783[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114783, uint32_t(7)); });
(void)({ const Value t114784 = P15_56904; ({ const Value t114785[] = {d_56905, Value(0.7), TX(123), Value(0.7)}; invoke(t114784, NM(117), SITE(75135), t114785, uint32_t(4)); }); });
(void)({ const Value t114786 = P15_56904; ({ const Value t114787[] = {d_56905, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114786, NM(127), SITE(75136), t114787, uint32_t(4)); }); });
(void)({ const Value t114788 = P15_56904; ({ const Value t114789[] = {({ const Value t114790[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114790, uint32_t(5)); }), TX(119)}; invoke(t114788, NM(129), SITE(75137), t114789, uint32_t(2)); }); });
(void)({ const Value t114791 = P15_56904; ({ const Value t114792[] = {({ const Value t114793[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx3_445, undefined, t114793, uint32_t(5)); }), TX(118)}; invoke(t114791, NM(129), SITE(75138), t114792, uint32_t(2)); }); });
(void)({ const Value t114794 = P15_56904; ({ const Value t114795[] = {({ const Value t114796[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx3_445, undefined, t114796, uint32_t(5)); }), TX(118)}; invoke(t114794, NM(129), SITE(75139), t114795, uint32_t(2)); }); });
(void)({ const Value t114797[] = {P15_56904}; call(G.drawbar_541, undefined, t114797, uint32_t(1)); });
return undefined;
}
// lid 14758
Value w8344(const Call& c) { (void)c;     Value P15_56944 = c[0]; 
(void)({ const Value t115035 = P15_56944; ({ const Value t115036[] = {TX(7146), TX(165), Value(0.92)}; invoke(t115035, NM(116), SITE(75214), t115036, uint32_t(3)); }); });
(void)({ const Value t115037 = P15_56944; ({ const Value t115038[] = {TX(7147), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t115037, NM(116), SITE(75215), t115038, uint32_t(3)); }); });
return undefined;
}
// lid 15548
Value w8392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57107 = c[0]; 
(void)({ const Value t116073 = P15_57107; ({ const Value t116074[] = {({ const Value t116075[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t116075, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116073, NM(116), SITE(75623), t116074, uint32_t(3)); }); });
return undefined;
}
// dash 16742
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57359 = c[0]; 
(void)({ const Value t117787 = P15_57359; ({ const Value t117788[] = {({ const Value t117789[] = {TX(7501)}; call(G.s_576, undefined, t117789, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t117787, NM(116), SITE(76175), t117788, uint32_t(2)); }); });
(void)({ const Value t117790 = P15_57359; ({ const Value t117791[] = {({ const Value t117792[] = {TX(7502)}; call(G.s_576, undefined, t117792, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t117790, NM(127), SITE(76176), t117791, uint32_t(4)); }); });
(void)({ const Value t117793 = P15_57359; ({ const Value t117794[] = {({ const Value t117795[] = {TX(7503)}; call(G.s_576, undefined, t117795, uint32_t(1)); }), TX(70)}; invoke(t117793, NM(116), SITE(76177), t117794, uint32_t(2)); }); });
(void)({ const Value t117796 = P15_57359; ({ const Value t117797[] = {({ const Value t117798[] = {TX(7503)}; call(G.s_576, undefined, t117798, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117796, NM(117), SITE(76178), t117797, uint32_t(4)); }); });
(void)({ const Value t117799 = P15_57359; ({ const Value t117800[] = {TX(7504), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t117799, NM(117), SITE(76179), t117800, uint32_t(4)); }); });
{ double y_57361 = (-29.4);
for (; (y_57361 > (-37.6)); (void)(y_57361 = (y_57361 - 1.9))) {
(void)({ const Value t117802 = P15_57359; ({ const Value t117803[] = {glue({TX(7505), Value(y_57361), TX(7506), Value((y_57361 - 0.1)), TX(7507)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t117802, NM(117), SITE(76180), t117803, uint32_t(4)); }); });
} }
(void)({ const Value t117804 = P15_57359; ({ const Value t117805[] = {({ const Value t117806[] = {TX(7508)}; call(G.s_576, undefined, t117806, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t117804, NM(116), SITE(76181), t117805, uint32_t(2)); }); });
(void)({ const Value t117807 = P15_57359; ({ const Value t117808[] = {({ const Value t117809[] = {TX(7509)}; call(G.s_576, undefined, t117809, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t117807, NM(116), SITE(76182), t117808, uint32_t(2)); }); });
(void)({ const Value t117810 = P15_57359; ({ const Value t117811[] = {({ const Value t117812[] = {TX(7510)}; call(G.s_576, undefined, t117812, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t117810, NM(116), SITE(76183), t117811, uint32_t(3)); }); });
(void)({ const Value t117813 = P15_57359; ({ const Value t117814[] = {({ const Value t117815[] = {TX(7511)}; call(G.s_576, undefined, t117815, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t117813, NM(116), SITE(76184), t117814, uint32_t(2)); }); });
(void)({ const Value t117816 = P15_57359; ({ const Value t117817[] = {({ const Value t117818[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box3_580, undefined, t117818, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t117816, NM(116), SITE(76185), t117817, uint32_t(2)); }); });
(void)({ const Value t117819 = P15_57359; ({ const Value t117820[] = {({ const Value t117821[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box3_580, undefined, t117821, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t117819, NM(116), SITE(76186), t117820, uint32_t(2)); }); });
(void)({ const Value t117822 = P15_57359; ({ const Value t117823[] = {({ const Value t117824[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box3_580, undefined, t117824, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t117822, NM(116), SITE(76187), t117823, uint32_t(2)); }); });
(void)({ const Value t117825 = P15_57359; ({ const Value t117826[] = {({ const Value t117827[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117827, uint32_t(3)); }), TX(70)}; invoke(t117825, NM(116), SITE(76188), t117826, uint32_t(2)); }); });
(void)({ const Value t117828 = P15_57359; ({ const Value t117829[] = {({ const Value t117830[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117830, uint32_t(3)); }), TX(70)}; invoke(t117828, NM(116), SITE(76189), t117829, uint32_t(2)); }); });
for (Walk t117831(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t117831.next();) { Value x_57362 = t117831.now();
{
(void)({ const Value t117832 = P15_57359; ({ const Value t117833[] = {({ const Value t117834[] = {x_57362, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117834, uint32_t(3)); }), TX(70)}; invoke(t117832, NM(116), SITE(76190), t117833, uint32_t(2)); }); });
(void)({ const Value t117835 = P15_57359; ({ const Value t117836[] = {({ const Value t117837[] = {x_57362, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117837, uint32_t(3)); }), Value(0.25), TX(129), Value(0.7)}; invoke(t117835, NM(117), SITE(76191), t117836, uint32_t(4)); }); });
}
}
(void)({ const Value t117838 = P15_57359; ({ const Value t117839[] = {({ const Value t117840[] = {TX(7512)}; call(G.s_576, undefined, t117840, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117838, NM(117), SITE(76192), t117839, uint32_t(4)); }); });
Value H7_57360 = ({ const Value t117841[] = {TX(7513)}; call(G.s_576, undefined, t117841, uint32_t(1)); });
(void)({ const Value t117842 = P15_57359; ({ const Value t117843[] = {H7_57360, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t117842, NM(116), SITE(76193), t117843, uint32_t(2)); }); });
(void)({ const Value t117844 = P15_57359; ({ const Value t117845[] = {H7_57360, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t117844, NM(127), SITE(76194), t117845, uint32_t(4)); }); });
(void)({ const Value t117846 = P15_57359; ({ const Value t117847[] = {({ const Value t117848[] = {TX(7514)}; call(G.s_576, undefined, t117848, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t117846, NM(116), SITE(76195), t117847, uint32_t(2)); }); });
(void)({ const Value t117849 = P15_57359; ({ const Value t117850[] = {({ const Value t117851[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117851, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t117849, NM(116), SITE(76196), t117850, uint32_t(2)); }); });
(void)({ const Value t117852 = P15_57359; ({ const Value t117853[] = {({ const Value t117854[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117854, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117852, NM(117), SITE(76197), t117853, uint32_t(4)); }); });
(void)({ const Value t117855 = P15_57359; ({ const Value t117856[] = {({ const Value t117857[] = {TX(7515)}; call(G.s_576, undefined, t117857, uint32_t(1)); }), TX(70)}; invoke(t117855, NM(116), SITE(76198), t117856, uint32_t(2)); }); });
(void)({ const Value t117858 = P15_57359; ({ const Value t117859[] = {({ const Value t117860[] = {TX(7516)}; call(G.s_576, undefined, t117860, uint32_t(1)); }), TX(70)}; invoke(t117858, NM(116), SITE(76199), t117859, uint32_t(2)); }); });
(void)({ const Value t117861 = P15_57359; ({ const Value t117862[] = {({ const Value t117863[] = {TX(7517)}; call(G.s_576, undefined, t117863, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117861, NM(116), SITE(76200), t117862, uint32_t(2)); }); });
return undefined;
}
// draw 17450
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57546 = c[0]; 
(void)({ const Value t119298 = P15_57546; ({ const Value t119299[] = {({ const Value t119300[] = {TX(7819)}; call(G.s_576, undefined, t119300, uint32_t(1)); }), TX(70), Value(0.0)}; invoke(t119298, NM(129), SITE(76689), t119299, uint32_t(3)); }); });
(void)({ const Value t119301 = P15_57546; ({ const Value t119302[] = {({ const Value t119303[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring_579, undefined, t119303, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t119301, NM(117), SITE(76690), t119302, uint32_t(4)); }); });
(void)({ const Value t119304 = P15_57546; ({ const Value t119305[] = {({ const Value t119306[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring_579, undefined, t119306, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t119304, NM(117), SITE(76691), t119305, uint32_t(4)); }); });
(void)({ const Value t119307 = P15_57546; ({ const Value t119308[] = {({ const Value t119309[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring_579, undefined, t119309, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119307, NM(117), SITE(76692), t119308, uint32_t(4)); }); });
(void)({ const Value t119310 = P15_57546; ({ const Value t119311[] = {({ const Value t119312[] = {TX(7820)}; call(G.s_576, undefined, t119312, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t119310, NM(129), SITE(76693), t119311, uint32_t(2)); }); });
(void)({ const Value t119313 = P15_57546; ({ const Value t119314[] = {({ const Value t119315[] = {TX(7821)}; call(G.m_577, undefined, t119315, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t119313, NM(116), SITE(76694), t119314, uint32_t(2)); }); });
(void)({ const Value t119316 = P15_57546; ({ const Value t119317[] = {({ const Value t119318[] = {TX(7822)}; call(G.m_577, undefined, t119318, uint32_t(1)); }), TX(70)}; invoke(t119316, NM(116), SITE(76695), t119317, uint32_t(2)); }); });
(void)({ const Value t119319 = P15_57546; ({ const Value t119320[] = {({ const Value t119321[] = {TX(7823)}; call(G.s_576, undefined, t119321, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119319, NM(128), SITE(76696), t119320, uint32_t(4)); }); });
Value H7_57547 = ({ const Value t119322[] = {TX(7824)}; call(G.m_577, undefined, t119322, uint32_t(1)); });
(void)({ const Value t119323 = P15_57546; ({ const Value t119324[] = {H7_57547, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t119323, NM(116), SITE(76697), t119324, uint32_t(2)); }); });
(void)({ const Value t119325 = P15_57546; ({ const Value t119326[] = {H7_57547, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t119325, NM(127), SITE(76698), t119326, uint32_t(4)); }); });
(void)({ const Value t119327 = P15_57546; ({ const Value t119328[] = {H7_57547, Value(0.35), TX(70), Value(0.8)}; invoke(t119327, NM(117), SITE(76699), t119328, uint32_t(4)); }); });
(void)({ const Value t119329 = P15_57546; ({ const Value t119330[] = {({ const Value t119331[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring_579, undefined, t119331, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119329, NM(117), SITE(76700), t119330, uint32_t(4)); }); });
return undefined;
}
// knobs 23871
Value w8653(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58174 = c[0]; Value R6_58175 = c[1]; 
double n3_58176 = Jround(((G.TAU6_678 * num(R6_58175)) / 4.6)); double b_58177 = (num(R6_58175) - 1.5);
Box* l_58178 = box(element(G.TREAD_704, R6_58175));
if (!truthy(l_58178->v)) {
{
(void)(l_58178->v = ({ Value t121930 = G.TREAD_704; ({ const Value t121929 = Value(array()); put(t121930, R6_58175, t121929); t121929; }); }));
{ double i_58179 = 0.0;
for (; (i_58179 < n3_58176); (i_58179 = (i_58179 + 1.0))) {
{
double t_58180 = (({ double t121932 = i_58179; (t121932 * G.TAU6_678); }) / n3_58176);
(void)f8654(Value(b_58177), (-1.45), l_58178, t_58180, R6_58175);
(void)f8654(R6_58175, (-1.15), l_58178, t_58180, R6_58175);
(void)f8654(R6_58175, 1.15, l_58178, t_58180, R6_58175);
(void)f8654(Value(b_58177), 1.45, l_58178, t_58180, R6_58175);
}
} }
}
}
(void)({ const Value t121933 = l_58178->v; ({ const Value t121934[] = {Value(function(w8655, "", 2, {c2_58174}, 2))}; invoke(t121933, NM(21), SITE(77759), t121934, uint32_t(1)); }); });
(void)({ const Value t121935 = c2_58174; invoke(t121935, NM(277), SITE(77760), nullptr, uint32_t(0)); });
return undefined;
}
// one 23994
Value w8664(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58201 = c.fn->held_()[0];  Value n3_58202 = c[0]; 
return ({ const Value t121996[] = {element(({ const Value t121997 = Value(array()); ({ const Value t121998[] = {get(element(G.D_685, i_58201), NM(228), SITE(77831))}; invoke(t121997, NM(358), SITE(77832), t121998, uint32_t(1)); }); }), n3_58202), ({ const Value t121999 = get(element(G.ART2_708, i_58201), NM(236), SITE(77833)); ({ const Value t122000[] = {Value(function(w8665, "", 1, {}, 2))}; invoke(t121999, NM(16), SITE(77834), t122000, uint32_t(1)); }); })}; call(G.make2_690, undefined, t121996, uint32_t(2)); });
}
// secOf 25434
Value w8718(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58334 = c[0]; Value t122267 = c[1]; if (t122267.undef()) t122267 = Value(1.0); Value from4_58335 = t122267; 
Value a2_58336 = ({ const Value t122268[] = {s2_58334}; call(G.list_734, undefined, t122268, uint32_t(1)); }); Value out10_58337 = Value(array());
{ Value i_58338 = from4_58335;
for (; ({ Value t122270 = i_58338; less(t122270, lengthOf(a2_58336, SITE(77953)), 0); }); (i_58338 = Value((num(i_58338) + 1.0)))) {
{
Value p_58339 = element(a2_58336, i_58338); Value q2_58340 = element(a2_58336, add(i_58338, Value(1.0)));
(void)({ const Value t122271 = out10_58337; ({ const Value t122272[] = {listed({element(p_58339, 0.0), element(p_58339, 1.0)})}; invoke(t122271, NM(2), SITE(77954), t122272, uint32_t(1)); }); });
if (!truthy(q2_58340)) {
break;
}
Value u_58341 = ({ const Value t122273 = element(a2_58336, (num(i_58338) - 1.0)); truthy(t122273) ? t122273 : p_58339; }); Value v_58342 = ({ const Value t122274 = element(a2_58336, add(i_58338, Value(2.0))); truthy(t122274) ? t122274 : listed({Value((-num(element(p_58339, 0.0)))), element(p_58339, 1.0)}); }); double l_58344 = f8719(p_58339, q2_58340); Value A3_58346 = f8720(u_58341, p_58339, q2_58340, element(p_58339, 2.0), q2_58340, p_58339, l_58344); Value B14_58347 = f8720(p_58339, q2_58340, v_58342, element(q2_58340, 2.0), q2_58340, p_58339, l_58344);
if (!truthy(({ const Value t122275 = element(p_58339, 2.0); !truthy(t122275) ? t122275 : element(q2_58340, 2.0); }))) {
for (Walk t122276(listed({Value(0.33), Value(0.67)})); t122276.next();) { Value k_58354 = t122276.now();
{
double k2_58355 = (num(k_58354) * num(k_58354)); double k3_58356 = (k2_58355 * num(k_58354));
(void)({ const Value t122277 = out10_58337; ({ const Value t122278[] = {listed({({ const Value t122279[] = {Value(f8721(0.0, k3_58356, k2_58355, p_58339, k_58354, A3_58346, q2_58340, B14_58347))}; call(G.R_733, undefined, t122279, uint32_t(1)); }), ({ const Value t122280[] = {Value(f8721(1.0, k3_58356, k2_58355, p_58339, k_58354, A3_58346, q2_58340, B14_58347))}; call(G.R_733, undefined, t122280, uint32_t(1)); })})}; invoke(t122277, NM(2), SITE(77955), t122278, uint32_t(1)); }); });
}
}
}
}
} }
return out10_58337;
}
// t 25440
Value f8720(Value m3_58350, Value n3_58351, Value o_58352, Value c2_58353, Value q2_58340, Value p_58339, double l_58344) { 
return (truthy(c2_58353) ? listed({Value(({ Value t122285 = element(q2_58340, 0.0); (num(t122285) - num(element(p_58339, 0.0))); })), Value(({ Value t122286 = element(q2_58340, 1.0); (num(t122286) - num(element(p_58339, 1.0))); }))}) : listed({Value((({ double t122289 = ({ Value t122287 = element(o_58352, 0.0); (num(t122287) - num(element(m3_58350, 0.0))); }); (t122289 / ({ double t122288 = f8719(m3_58350, n3_58351); (t122288 + f8719(n3_58351, o_58352)); })); }) * l_58344)), Value((({ double t122292 = ({ Value t122290 = element(o_58352, 1.0); (num(t122290) - num(element(m3_58350, 1.0))); }); (t122292 / ({ double t122291 = f8719(m3_58350, n3_58351); (t122291 + f8719(n3_58351, o_58352)); })); }) * l_58344))}));
}
// function 27377
Value w8811(const Call& c) { (void)c;     Value v_58772 = c[0]; 
return element(v_58772, 1.0);
}
// front 29450
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59238 = c[0]; 
Value D11_59239 = ({ const Value t128900[] = {G.F11_828}; call(G.sym_803, undefined, t128900, uint32_t(1)); }); Value up6_59240 = ({ const Value t128905 = ({ const Value t128901 = get(get(P15_59238, NM(171), SITE(80324)), NM(717), SITE(80325)); truthy(t128901) ? t128901 : Value(equal(get(get(P15_59238, NM(171), SITE(80326)), NM(66), SITE(80327)), TX(8183))); }); truthy(t128905) ? t128905 : Value(less(({ Value t128903; t128903 = ({ const Value t128904 = get(get(P15_59238, NM(171), SITE(80328)), NM(66), SITE(80329)); if (t128904.none()) goto L128902; get(t128904, NM(433), SITE(80330)); }); L128902: t128903; }), Value(0.0), 1)); });
(void)({ const Value t128906 = P15_59238; ({ const Value t128907[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t128906, NM(150), SITE(80331), t128907, uint32_t(3)); }); });
(void)({ const Value t128908 = P15_59238; ({ const Value t128909[] = {D11_59239}; invoke(t128908, NM(116), SITE(80332), t128909, uint32_t(1)); }); });
(void)({ const Value t128910[] = {P15_59238, D11_59239, Value(84.5), Value(18.0), Value(126.8)}; call(G.round6_807, undefined, t128910, uint32_t(5)); });
Value W9_59241 = TX(9425);
(void)({ const Value t128911[] = {P15_59238, W9_59241, TX(9426), Value(87.0), Value(120.0)}; call(G.pane3_810, undefined, t128911, uint32_t(5)); });
(void)({ const Value t128912 = P15_59238; ({ const Value t128913[] = {TX(9427), Value(0.9), TX(70), Value(1.0)}; invoke(t128912, NM(117), SITE(80333), t128913, uint32_t(4)); }); });
(void)({ const Value t128914 = P15_59238; ({ const Value t128915[] = {TX(9428), Value(0.9), TX(70), Value(1.0)}; invoke(t128914, NM(117), SITE(80334), t128915, uint32_t(4)); }); });
Value N8_59242 = TX(9429);
(void)({ const Value t128916 = P15_59238; ({ const Value t128917[] = {N8_59242, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t128916, NM(127), SITE(80335), t128917, uint32_t(4)); }); });
(void)({ const Value t128918 = P15_59238; ({ const Value t128919[] = {TX(9430), Value(0.5), TX(123), Value(0.8)}; invoke(t128918, NM(128), SITE(80336), t128919, uint32_t(4)); }); });
(void)({ const Value t128920 = P15_59238; ({ const Value t128921[] = {TX(9431), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128920, NM(135), SITE(80337), t128921, uint32_t(4)); }); });
(void)({ const Value t128922 = P15_59238; ({ const Value t128923[] = {TX(9432), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(120), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128922, NM(127), SITE(80338), t128923, uint32_t(4)); }); });
(void)({ const Value t128924 = P15_59238; ({ const Value t128925[] = {TX(9433), TX(70)}; invoke(t128924, NM(116), SITE(80339), t128925, uint32_t(2)); }); });
(void)({ const Value t128926 = P15_59238; ({ const Value t128927[] = {TX(9434), Value(0.4), TX(123), Value(0.6)}; invoke(t128926, NM(117), SITE(80340), t128927, uint32_t(4)); }); });
(void)({ const Value t128928 = P15_59238; ({ const Value t128929[] = {TX(9435), Value(0.55), TX(123), Value(0.85)}; invoke(t128928, NM(117), SITE(80341), t128929, uint32_t(4)); }); });
(void)({ const Value t128930 = P15_59238; ({ const Value t128931[] = {TX(9436), Value(0.45), TX(123), Value(0.8)}; invoke(t128930, NM(128), SITE(80342), t128931, uint32_t(4)); }); });
if (truthy(up6_59240)) {
{
(void)({ const Value t128932 = P15_59238; ({ const Value t128933[] = {TX(9437), TX(70)}; invoke(t128932, NM(129), SITE(80343), t128933, uint32_t(2)); }); });
(void)({ const Value t128934 = P15_59238; ({ const Value t128935[] = {TX(9438)}; invoke(t128934, NM(129), SITE(80344), t128935, uint32_t(1)); }); });
(void)({ const Value t128936 = P15_59238; ({ const Value t128937[] = {({ const Value t128938[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box5_806, undefined, t128938, uint32_t(5)); }), TX(152)}; invoke(t128936, NM(129), SITE(80345), t128937, uint32_t(2)); }); });
(void)({ const Value t128939 = P15_59238; ({ const Value t128940[] = {TX(117), ({ const Value t128941[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box5_806, undefined, t128941, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t128939, NM(133), SITE(80346), t128940, uint32_t(3)); }); });
{ double x_59246 = 50.6;
for (; (x_59246 < 67.0); (void)(x_59246 = (x_59246 + 1.9))) {
(void)({ const Value t128943 = P15_59238; ({ const Value t128944[] = {glue({TX(89), Value(x_59246), TX(9439)}), Value(0.22), TX(129), Value(0.5)}; invoke(t128943, NM(128), SITE(80347), t128944, uint32_t(4)); }); });
} }
}
}
Value L5_59243 = TX(9440);
(void)({ const Value t128945 = P15_59238; ({ const Value t128946[] = {L5_59243, TX(70)}; invoke(t128945, NM(129), SITE(80348), t128946, uint32_t(2)); }); });
(void)({ const Value t128947 = P15_59238; ({ const Value t128948[] = {TX(7020), TX(9441), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t128947, NM(133), SITE(80349), t128948, uint32_t(3)); }); });
for (Walk t128949(listed({Value(52.8), Value(53.9)})); t128949.next();) { Value y_59247 = t128949.now();
(void)({ const Value t128950 = P15_59238; ({ const Value t128951[] = {glue({TX(9442), add(y_59247, Value(0.4)), TX(9443), Value((num(y_59247) - 0.1))}), Value(0.25), TX(129), Value(0.7)}; invoke(t128950, NM(128), SITE(80350), t128951, uint32_t(4)); }); });
}
Value S44_59244 = TX(9444);
(void)({ const Value t128952 = P15_59238; ({ const Value t128953[] = {S44_59244, TX(119)}; invoke(t128952, NM(116), SITE(80351), t128953, uint32_t(2)); }); });
(void)({ const Value t128954 = P15_59238; ({ const Value t128955[] = {S44_59244, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t128954, NM(127), SITE(80352), t128955, uint32_t(4)); }); });
(void)({ const Value t128956 = P15_59238; ({ const Value t128957[] = {TX(9445), Value(0.5), TX(70), Value(0.8)}; invoke(t128956, NM(117), SITE(80353), t128957, uint32_t(4)); }); });
(void)({ const Value t128958 = P15_59238; ({ const Value t128959[] = {TX(9446), Value(0.5), TX(70), Value(0.8)}; invoke(t128958, NM(117), SITE(80354), t128959, uint32_t(4)); }); });
(void)({ const Value t128960 = P15_59238; ({ const Value t128961[] = {S44_59244, Value(0.4), TX(123), Value(0.7)}; invoke(t128960, NM(117), SITE(80355), t128961, uint32_t(4)); }); });
(void)({ const Value t128962 = P15_59238; ({ const Value t128963[] = {TX(143), ({ const Value t128964[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box5_806, undefined, t128964, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t128962, NM(133), SITE(80356), t128963, uint32_t(3)); }); });
{ double x_59248 = 48.0;
for (; (x_59248 < 66.0); (void)(x_59248 = (x_59248 + 2.0))) {
(void)({ const Value t128966 = P15_59238; ({ const Value t128967[] = {glue({TX(89), Value(x_59248), TX(9447)}), Value(0.22), TX(123), Value(0.28)}; invoke(t128966, NM(128), SITE(80357), t128967, uint32_t(4)); }); });
} }
(void)({ const Value t128968 = P15_59238; ({ const Value t128969[] = {TX(9448), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1973), Value(0.0)}), listed({Value(1.0), TX(1973), Value(0.45)})})}; invoke(t128968, NM(135), SITE(80358), t128969, uint32_t(4)); }); });
Value M7_59245 = TX(9449);
(void)({ const Value t128970 = P15_59238; ({ const Value t128971[] = {M7_59245, TX(70)}; invoke(t128970, NM(116), SITE(80359), t128971, uint32_t(2)); }); });
for (Walk t128972(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t128972.next();) { Value x_59249 = t128972.now();
(void)({ const Value t128973 = P15_59238; ({ const Value t128974[] = {glue({TX(89), x_59249, TX(9450)}), Value(0.8), TX(119), Value(1.0)}; invoke(t128973, NM(117), SITE(80360), t128974, uint32_t(4)); }); });
}
(void)({ const Value t128975 = P15_59238; ({ const Value t128976[] = {TX(9451), TX(120)}; invoke(t128975, NM(116), SITE(80361), t128976, uint32_t(2)); }); });
(void)({ const Value t128977 = P15_59238; ({ const Value t128978[] = {TX(9451), TX(281), Value(0.55)}; invoke(t128977, NM(116), SITE(80362), t128978, uint32_t(3)); }); });
(void)({ const Value t128979 = P15_59238; ({ const Value t128980[] = {M7_59245, Value(0.45), TX(123), Value(0.7)}; invoke(t128979, NM(117), SITE(80363), t128980, uint32_t(4)); }); });
(void)({ const Value t128981 = P15_59238; ({ const Value t128982[] = {TX(9452), TX(70)}; invoke(t128981, NM(129), SITE(80364), t128982, uint32_t(2)); }); });
(void)({ const Value t128983 = P15_59238; ({ const Value t128984[] = {({ const Value t128985[] = {TX(9453)}; call(G.sym_803, undefined, t128985, uint32_t(1)); }), TX(70)}; invoke(t128983, NM(116), SITE(80365), t128984, uint32_t(2)); }); });
(void)({ const Value t128986 = P15_59238; ({ const Value t128987[] = {({ const Value t128988[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box5_806, undefined, t128988, uint32_t(5)); }), TX(70)}; invoke(t128986, NM(116), SITE(80366), t128987, uint32_t(2)); }); });
(void)({ const Value t128989 = P15_59238; ({ const Value t128990[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t128989, NM(136), SITE(80367), t128990, uint32_t(4)); }); });
return undefined;
}
// bonnet 30411
Value w8959(const Call& c) { (void)c;     Value P15_59521 = c[0]; 
Value mid6_59522 = TX(9751); Value wl_59523 = TX(9752); Value wr_59524 = TX(9753);
(void)({ const Value t130615 = P15_59521; ({ const Value t130616[] = {mid6_59522, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130615, NM(127), SITE(80993), t130616, uint32_t(4)); }); });
(void)({ const Value t130617 = P15_59521; ({ const Value t130618[] = {TX(9754), Value(0.4), TX(123), Value(0.4)}; invoke(t130617, NM(117), SITE(80994), t130618, uint32_t(4)); }); });
for (Walk t130619(listed({wl_59523, wr_59524})); t130619.next();) { Value d_59525 = t130619.now();
{
(void)({ const Value t130620 = P15_59521; ({ const Value t130621[] = {d_59525, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1973)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130620, NM(127), SITE(80995), t130621, uint32_t(4)); }); });
(void)({ const Value t130622 = P15_59521; ({ const Value t130623[] = {d_59525, Value(0.4), TX(123), Value(0.5)}; invoke(t130622, NM(117), SITE(80996), t130623, uint32_t(4)); }); });
}
}
return undefined;
}
// dark 31515
Value w9005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59794 = c[0]; Value list5_59795 = c[1]; 
for (Walk t132475(list5_59795); t132475.next();) { const Value t132476 = listOf(t132475.now()); Value x_59796 = element(t132476, 1.0); Value y_59797 = element(t132476, 2.0); Value w_59798 = element(t132476, 3.0); Value h4_59799 = element(t132476, 4.0); Value c2_59800 = element(t132476, 5.0);
{
Value d_59801 = ({ const Value t132477[] = {x_59796, y_59797, w_59798, h4_59799}; call(G.form_867, undefined, t132477, uint32_t(4)); });
(void)({ const Value t132478 = P15_59794; ({ const Value t132479[] = {d_59801, element(G.GLASS2_865, c2_59800)}; invoke(t132478, NM(116), SITE(81725), t132479, uint32_t(2)); }); });
(void)({ const Value t132480 = P15_59794; ({ const Value t132481[] = {d_59801, Value((num(y_59797) - (num(h4_59799) / 2.0))), add(y_59797, Value((num(h4_59799) / 2.0))), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t132480, NM(127), SITE(81726), t132481, uint32_t(4)); }); });
(void)({ const Value t132482 = P15_59794; ({ const Value t132483[] = {d_59801, Value(0.16), TX(70), Value(0.9)}; invoke(t132482, NM(117), SITE(81727), t132483, uint32_t(4)); }); });
}
}
return undefined;
}
// wood 31554
Value w9006(const Call& c) { (void)c;     Value P15_59802 = c[0]; Value d_59803 = c[1]; Value x02_59804 = c[2]; Value x12_59805 = c[3]; Value y02_59806 = c[4]; Value y12_59807 = c[5]; 
(void)({ const Value t132484 = P15_59802; ({ const Value t132485[] = {d_59803, y02_59806, y12_59807, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t132484, NM(127), SITE(81728), t132485, uint32_t(4)); }); });
Value c2_59808 = get(P15_59802, NM(186), SITE(81729));
(void)({ const Value t132486 = c2_59808; invoke(t132486, NM(35), SITE(81730), nullptr, uint32_t(0)); });
(void)({ const Value t132487 = c2_59808; ({ const Value t132488[] = {({ const Value t132489[] = {d_59803}; construct(global(NM(274), SITE(81731)), t132489, uint32_t(1)); })}; invoke(t132487, NM(121), SITE(81732), t132488, uint32_t(1)); }); });
{ Value y_59809 = add(y02_59806, Value(0.5)); double i_59810 = 0.0;
for (; less(y_59809, y12_59807, 0); (void)(y_59809 = add(y_59809, Value(0.72))), (i_59810 = (i_59810 + 1.0))) {
(void)({ const Value t132491 = P15_59802; ({ const Value t132492[] = {glue({TX(89), x02_59804, TX(1), y_59809, TX(124), add(x02_59804, Value(((num(x12_59805) - num(x02_59804)) * 0.3))), TX(1), ({ Value t132493 = y_59809; add(t132493, Value((std::sin((i_59810 * 1.7)) * 0.7))); }), TX(67), add(x02_59804, Value(((num(x12_59805) - num(x02_59804)) * 0.7))), TX(1), Value(({ Value t132494 = y_59809; (num(t132494) - (std::cos((i_59810 * 2.3)) * 0.7)); })), TX(67), x12_59805, TX(1), ({ Value t132495 = y_59809; add(t132495, Value((std::sin(i_59810) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_59810, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t132491, NM(117), SITE(81733), t132492, uint32_t(4)); }); });
} }
(void)({ const Value t132496 = c2_59808; invoke(t132496, NM(40), SITE(81734), nullptr, uint32_t(0)); });
return undefined;
}
// rear 32264
Value w9036(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60034 = c[0]; 
Value D11_60035 = ({ const Value t133723[] = {G.B39_877}; call(G.sym_803, undefined, t133723, uint32_t(1)); });
(void)({ const Value t133724 = P15_60034; ({ const Value t133725[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t133724, NM(150), SITE(82213), t133725, uint32_t(3)); }); });
(void)({ const Value t133726[] = {P15_60034, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133726, uint32_t(4)); });
(void)({ const Value t133727 = P15_60034; ({ const Value t133728[] = {D11_60035}; invoke(t133727, NM(116), SITE(82214), t133728, uint32_t(1)); }); });
(void)({ const Value t133729[] = {P15_60034, D11_60035, Value(88.5), Value(25.0), Value(141.5)}; call(G.round6_807, undefined, t133729, uint32_t(5)); });
(void)({ const Value t133730[] = {P15_60034, D11_60035, Value(52.0), Value(60.0), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t133730, uint32_t(7)); });
(void)({ const Value t133731[] = {P15_60034, D11_60035, Value(32.0), Value(38.0), Value(43.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t133731, uint32_t(7)); });
Value W9_60036 = TX(10368);
(void)({ const Value t133732[] = {P15_60034, W9_60036, TX(10369), Value(106.0), Value(134.0)}; call(G.pane3_810, undefined, t133732, uint32_t(5)); });
{ double y_60041 = 109.0;
for (; (y_60041 < 133.0); (void)(y_60041 = (y_60041 + 2.0))) {
(void)({ const Value t133734 = P15_60034; ({ const Value t133735[] = {glue({TX(89), Value((-(56.4 - ((y_60041 - 109.0) * 0.37)))), TX(1), Value(y_60041), TX(125), Value((y_60041 - 1.4)), TX(67), Value((56.4 - ((y_60041 - 109.0) * 0.37))), TX(1), Value(y_60041)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t133734, NM(117), SITE(82215), t133735, uint32_t(4)); }); });
} }
(void)({ const Value t133736 = P15_60034; ({ const Value t133737[] = {TX(10370), Value(0.4), TX(123), Value(0.35)}; invoke(t133736, NM(128), SITE(82216), t133737, uint32_t(4)); }); });
(void)({ const Value t133738 = P15_60034; ({ const Value t133739[] = {TX(10371), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133738, NM(127), SITE(82217), t133739, uint32_t(4)); }); });
Value K2_60037 = TX(10372);
(void)({ const Value t133740 = P15_60034; ({ const Value t133741[] = {TX(10373), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t133740, NM(127), SITE(82218), t133741, uint32_t(4)); }); });
(void)({ const Value t133742 = P15_60034; ({ const Value t133743[] = {TX(10374), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(1973), Value(0.34)})})}; invoke(t133742, NM(127), SITE(82219), t133743, uint32_t(4)); }); });
(void)({ const Value t133744 = P15_60034; ({ const Value t133745[] = {K2_60037, Value(0.55), TX(123), Value(0.85)}; invoke(t133744, NM(128), SITE(82220), t133745, uint32_t(4)); }); });
(void)({ const Value t133746 = P15_60034; ({ const Value t133747[] = {TX(10375), Value(0.35), TX(123), Value(0.4)}; invoke(t133746, NM(117), SITE(82221), t133747, uint32_t(4)); }); });
(void)({ const Value t133748 = P15_60034; ({ const Value t133749[] = {({ const Value t133750[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_805, undefined, t133750, uint32_t(3)); }), TX(281)}; invoke(t133748, NM(116), SITE(82222), t133749, uint32_t(2)); }); });
(void)({ const Value t133751 = P15_60034; ({ const Value t133752[] = {({ const Value t133753[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_805, undefined, t133753, uint32_t(3)); }), TX(152)}; invoke(t133751, NM(116), SITE(82223), t133752, uint32_t(2)); }); });
(void)({ const Value t133754 = P15_60034; ({ const Value t133755[] = {({ const Value t133756[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t133756, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t133754, NM(116), SITE(82224), t133755, uint32_t(3)); }); });
Value L5_60038 = TX(10376);
(void)({ const Value t133757 = P15_60034; ({ const Value t133758[] = {L5_60038, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t133757, NM(129), SITE(82225), t133758, uint32_t(2)); }); });
(void)({ const Value t133759 = P15_60034; ({ const Value t133760[] = {TX(60), TX(10377), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133759, NM(133), SITE(82226), t133760, uint32_t(3)); }); });
(void)({ const Value t133761 = P15_60034; ({ const Value t133762[] = {TX(143), TX(10378), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t133761, NM(133), SITE(82227), t133762, uint32_t(3)); }); });
(void)({ const Value t133763 = P15_60034; ({ const Value t133764[] = {TX(144), TX(10379), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t133763, NM(133), SITE(82228), t133764, uint32_t(3)); }); });
{ double y_60042 = 75.0;
for (; (y_60042 < 84.0); (void)(y_60042 = (y_60042 + 1.4))) {
(void)({ const Value t133766 = P15_60034; ({ const Value t133767[] = {glue({TX(89), Value((47.0 + ((y_60042 - 73.0) * 0.4))), TX(1), Value(y_60042), TX(10380), Value((y_60042 + 1.0))}), Value(0.2), TX(70), Value(0.35)}; invoke(t133766, NM(128), SITE(82229), t133767, uint32_t(4)); }); });
} }
(void)({ const Value t133768 = P15_60034; ({ const Value t133769[] = {L5_60038, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133768, NM(135), SITE(82230), t133769, uint32_t(4)); }); });
(void)({ const Value t133770 = P15_60034; ({ const Value t133771[] = {L5_60038, Value(0.5), TX(123), Value(0.85)}; invoke(t133770, NM(128), SITE(82231), t133771, uint32_t(4)); }); });
(void)({ const Value t133772 = P15_60034; ({ const Value t133773[] = {TX(60), TX(10381), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133772, NM(133), SITE(82232), t133773, uint32_t(3)); }); });
(void)({ const Value t133774 = P15_60034; ({ const Value t133775[] = {TX(10382), Value(0.5), TX(123), Value(0.85)}; invoke(t133774, NM(128), SITE(82233), t133775, uint32_t(4)); }); });
(void)({ const Value t133776 = P15_60034; ({ const Value t133777[] = {TX(10383), Value(0.5), TX(123), Value(0.7)}; invoke(t133776, NM(128), SITE(82234), t133777, uint32_t(4)); }); });
(void)({ const Value t133778 = P15_60034; ({ const Value t133779[] = {TX(10384), Value(0.4), TX(123), Value(0.5)}; invoke(t133778, NM(128), SITE(82235), t133779, uint32_t(4)); }); });
(void)({ const Value t133780 = P15_60034; ({ const Value t133781[] = {TX(10385), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133780, NM(135), SITE(82236), t133781, uint32_t(4)); }); });
Value N8_60039 = TX(10386);
(void)({ const Value t133782 = P15_60034; ({ const Value t133783[] = {N8_60039, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(113), Value(0.24)}), listed({Value(1.0), TX(1973), Value(0.6)})})}; invoke(t133782, NM(127), SITE(82237), t133783, uint32_t(4)); }); });
(void)({ const Value t133784 = P15_60034; ({ const Value t133785[] = {TX(10387), Value(0.4), TX(123), Value(0.6)}; invoke(t133784, NM(117), SITE(82238), t133785, uint32_t(4)); }); });
(void)({ const Value t133786 = P15_60034; ({ const Value t133787[] = {({ const Value t133788[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box5_806, undefined, t133788, uint32_t(5)); }), TX(70)}; invoke(t133786, NM(116), SITE(82239), t133787, uint32_t(2)); }); });
for (Walk t133789(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t133789.next();) { Value x_60043 = t133789.now();
(void)({ const Value t133790 = P15_60034; ({ const Value t133791[] = {({ const Value t133792[] = {x_60043, Value(44.6), Value(1.0), Value(1.9)}; call(G.box5_806, undefined, t133792, uint32_t(4)); }), TX(281)}; invoke(t133790, NM(116), SITE(82240), t133791, uint32_t(2)); }); });
}
(void)({ const Value t133793 = P15_60034; ({ const Value t133794[] = {TX(10388), Value(0.35), TX(123), Value(0.45)}; invoke(t133793, NM(117), SITE(82241), t133794, uint32_t(4)); }); });
(void)({ const Value t133795 = P15_60034; ({ const Value t133796[] = {TX(10389), Value(0.4), TX(123), Value(0.45)}; invoke(t133795, NM(128), SITE(82242), t133796, uint32_t(4)); }); });
(void)({ const Value t133797 = P15_60034; ({ const Value t133798[] = {TX(10390), Value(0.5), TX(1973), Value(0.8)}; invoke(t133797, NM(117), SITE(82243), t133798, uint32_t(4)); }); });
(void)({ const Value t133799 = P15_60034; ({ const Value t133800[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t133799, NM(136), SITE(82244), t133800, uint32_t(4)); }); });
(void)({ const Value t133801 = P15_60034; ({ const Value t133802[] = {TX(10391), TX(70)}; invoke(t133801, NM(116), SITE(82245), t133802, uint32_t(2)); }); });
(void)({ const Value t133803 = P15_60034; ({ const Value t133804[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t133803, NM(153), SITE(82246), t133804, uint32_t(5)); }); });
Value G23_60040 = TX(10392);
(void)({ const Value t133805 = P15_60034; ({ const Value t133806[] = {({ const Value t133807[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box5_806, undefined, t133807, uint32_t(4)); }), TX(281)}; invoke(t133805, NM(116), SITE(82247), t133806, uint32_t(2)); }); });
(void)({ const Value t133808 = P15_60034; ({ const Value t133809[] = {G23_60040}; invoke(t133808, NM(116), SITE(82248), t133809, uint32_t(1)); }); });
(void)({ const Value t133810 = P15_60034; ({ const Value t133811[] = {G23_60040, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1973), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t133810, NM(127), SITE(82249), t133811, uint32_t(4)); }); });
(void)({ const Value t133812 = P15_60034; ({ const Value t133813[] = {G23_60040, Value(0.4), TX(123), Value(0.65)}; invoke(t133812, NM(117), SITE(82250), t133813, uint32_t(4)); }); });
(void)({ const Value t133814 = P15_60034; ({ const Value t133815[] = {TX(287), TX(10393)}; invoke(t133814, NM(133), SITE(82251), t133815, uint32_t(2)); }); });
if (!truthy(get(get(P15_60034, NM(171), SITE(82252)), NM(1194), SITE(82253)))) {
{
Value U2_60044 = TX(10394); Value T6_60045 = TX(10395);
(void)({ const Value t133816 = P15_60034; ({ const Value t133817[] = {T6_60045}; invoke(t133816, NM(116), SITE(82254), t133817, uint32_t(1)); }); });
(void)({ const Value t133818 = P15_60034; ({ const Value t133819[] = {T6_60045, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1973), Value(0.55)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t133818, NM(127), SITE(82255), t133819, uint32_t(4)); }); });
(void)({ const Value t133820 = P15_60034; ({ const Value t133821[] = {T6_60045, Value(0.35), TX(123), Value(0.6)}; invoke(t133820, NM(117), SITE(82256), t133821, uint32_t(4)); }); });
(void)({ const Value t133822 = P15_60034; ({ const Value t133823[] = {U2_60044}; invoke(t133822, NM(129), SITE(82257), t133823, uint32_t(1)); }); });
(void)({ const Value t133824 = P15_60034; ({ const Value t133825[] = {U2_60044, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t133824, NM(135), SITE(82258), t133825, uint32_t(4)); }); });
(void)({ const Value t133826 = P15_60034; ({ const Value t133827[] = {TX(10396), Value(0.3), TX(123), Value(0.35)}; invoke(t133826, NM(128), SITE(82259), t133827, uint32_t(4)); }); });
(void)({ const Value t133828 = P15_60034; ({ const Value t133829[] = {U2_60044, Value(0.4), TX(123), Value(0.65)}; invoke(t133828, NM(128), SITE(82260), t133829, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 33070
Value w9059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60255 = c[0]; 
Value T6_60256 = TX(10644);
(void)({ const Value t135105 = P15_60255; ({ const Value t135106[] = {T6_60256, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t135105, NM(116), SITE(82769), t135106, uint32_t(2)); }); });
(void)({ const Value t135107 = P15_60255; ({ const Value t135108[] = {TX(10645), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t135107, NM(127), SITE(82770), t135108, uint32_t(4)); }); });
Value B14_60257 = TX(10646);
(void)({ const Value t135109 = P15_60255; ({ const Value t135110[] = {B14_60257, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t135109, NM(127), SITE(82771), t135110, uint32_t(4)); }); });
(void)({ const Value t135111 = P15_60255; ({ const Value t135112[] = {B14_60257, Value(0.4), TX(70), Value(0.9)}; invoke(t135111, NM(117), SITE(82772), t135112, uint32_t(4)); }); });
for (Walk t135113(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t135113.next();) { const Value t135114 = listOf(t135113.now()); Value x_60260 = element(t135114, 0.0); Value w_60261 = element(t135114, 1.0);
{
(void)({ const Value t135115 = P15_60255; ({ const Value t135116[] = {({ const Value t135117[] = {x_60260, Value((-28.0)), w_60261, Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t135117, uint32_t(5)); }), TX(70)}; invoke(t135115, NM(116), SITE(82773), t135116, uint32_t(2)); }); });
{ double i_60262 = 1.0;
for (; (i_60262 < 6.0); (i_60262 = (i_60262 + 1.0))) {
(void)({ const Value t135119 = P15_60255; ({ const Value t135120[] = {glue({TX(89), Value(({ double t135121 = (num(x_60260) - (num(w_60261) / 2.0)); (t135121 + ((num(w_60261) * i_60262) / 6.0)); })), TX(10647), Value(({ double t135122 = (num(x_60260) - (num(w_60261) / 2.0)); (t135122 + ((num(w_60261) * i_60262) / 6.0)); })), TX(10648)}), Value(0.3), TX(129), Value(0.6)}; invoke(t135119, NM(117), SITE(82774), t135120, uint32_t(4)); }); });
} }
(void)({ const Value t135123 = P15_60255; ({ const Value t135124[] = {glue({TX(89), Value(((num(x_60260) - (num(w_60261) / 2.0)) + 0.6)), TX(10649), Value((num(add(x_60260, Value((num(w_60261) / 2.0)))) - 0.6)), TX(10650)}), Value(0.35), TX(152), Value(0.5)}; invoke(t135123, NM(117), SITE(82775), t135124, uint32_t(4)); }); });
}
}
(void)({ const Value t135125 = P15_60255; ({ const Value t135126[] = {({ const Value t135127[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_805, undefined, t135127, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t135125, NM(116), SITE(82776), t135126, uint32_t(2)); }); });
(void)({ const Value t135128 = P15_60255; ({ const Value t135129[] = {({ const Value t135130[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_805, undefined, t135130, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t135128, NM(117), SITE(82777), t135129, uint32_t(4)); }); });
(void)({ const Value t135131 = P15_60255; ({ const Value t135132[] = {({ const Value t135133[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box5_806, undefined, t135133, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t135131, NM(116), SITE(82778), t135132, uint32_t(2)); }); });
(void)({ const Value t135134 = P15_60255; ({ const Value t135135[] = {({ const Value t135136[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box5_806, undefined, t135136, uint32_t(5)); }), TX(70)}; invoke(t135134, NM(116), SITE(82779), t135135, uint32_t(2)); }); });
{ double k_60263 = (-1.0);
for (; (k_60263 < 2.0); (k_60263 = (k_60263 + 1.0))) {
(void)({ const Value t135138 = P15_60255; ({ const Value t135139[] = {glue({TX(10651), Value(((-30.4) + (k_60263 * 1.7))), TX(10652), Value(((-30.4) + (k_60263 * 1.7)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t135138, NM(117), SITE(82780), t135139, uint32_t(4)); }); });
} }
(void)({ const Value t135140 = P15_60255; ({ const Value t135141[] = {TX(10653), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t135140, NM(116), SITE(82781), t135141, uint32_t(2)); }); });
(void)({ const Value t135142 = P15_60255; ({ const Value t135143[] = {TX(10653), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t135142, NM(127), SITE(82782), t135143, uint32_t(4)); }); });
(void)({ const Value t135144 = P15_60255; ({ const Value t135145[] = {TX(10654), Value(0.5), TX(70), Value(0.8)}; invoke(t135144, NM(117), SITE(82783), t135145, uint32_t(4)); }); });
Value C7_60258 = TX(10655);
(void)({ const Value t135146 = P15_60255; ({ const Value t135147[] = {C7_60258, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t135146, NM(116), SITE(82784), t135147, uint32_t(2)); }); });
(void)({ const Value t135148 = P15_60255; ({ const Value t135149[] = {C7_60258, Value(0.4), TX(70), Value(0.8)}; invoke(t135148, NM(117), SITE(82785), t135149, uint32_t(4)); }); });
for (Walk t135150(listed({TX(10656), TX(10657)})); t135150.next();) { Value d_60264 = t135150.now();
{
(void)({ const Value t135151 = P15_60255; ({ const Value t135152[] = {d_60264, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t135151, NM(127), SITE(82786), t135152, uint32_t(4)); }); });
(void)({ const Value t135153 = P15_60255; ({ const Value t135154[] = {d_60264, Value(0.3), TX(70), Value(0.8)}; invoke(t135153, NM(117), SITE(82787), t135154, uint32_t(4)); }); });
}
}
for (Walk t135155(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t135155.next();) { const Value t135156 = listOf(t135155.now()); Value x_60265 = element(t135156, 0.0); Value y_60266 = element(t135156, 1.0);
{
(void)({ const Value t135157 = P15_60255; ({ const Value t135158[] = {({ const Value t135159[] = {x_60265, y_60266, Value(1.2), Value(0.95)}; call(G.ell_805, undefined, t135159, uint32_t(4)); }), TX(70)}; invoke(t135157, NM(116), SITE(82788), t135158, uint32_t(2)); }); });
(void)({ const Value t135160 = P15_60255; ({ const Value t135161[] = {({ const Value t135162[] = {x_60265, add(y_60266, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_805, undefined, t135162, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135160, NM(116), SITE(82789), t135161, uint32_t(3)); }); });
}
}
(void)({ const Value t135163 = P15_60255; ({ const Value t135164[] = {({ const Value t135165[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box5_806, undefined, t135165, uint32_t(5)); }), TX(70)}; invoke(t135163, NM(116), SITE(82790), t135164, uint32_t(2)); }); });
(void)({ const Value t135166 = P15_60255; ({ const Value t135167[] = {({ const Value t135168[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_806, undefined, t135168, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t135166, NM(116), SITE(82791), t135167, uint32_t(2)); }); });
(void)({ const Value t135169 = P15_60255; ({ const Value t135170[] = {({ const Value t135171[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t135171, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135169, NM(116), SITE(82792), t135170, uint32_t(2)); }); });
(void)({ const Value t135172 = P15_60255; ({ const Value t135173[] = {({ const Value t135174[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t135174, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135172, NM(116), SITE(82793), t135173, uint32_t(2)); }); });
(void)({ const Value t135175 = P15_60255; ({ const Value t135176[] = {({ const Value t135177[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_805, undefined, t135177, uint32_t(4)); }), TX(152)}; invoke(t135175, NM(116), SITE(82794), t135176, uint32_t(2)); }); });
(void)({ const Value t135178 = P15_60255; ({ const Value t135179[] = {({ const Value t135180[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_805, undefined, t135180, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135178, NM(116), SITE(82795), t135179, uint32_t(2)); }); });
(void)({ const Value t135181[] = {P15_60255, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_832, undefined, t135181, uint32_t(6)); });
Value H7_60259 = TX(10658);
(void)({ const Value t135182 = P15_60255; ({ const Value t135183[] = {H7_60259, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t135182, NM(116), SITE(82796), t135183, uint32_t(2)); }); });
(void)({ const Value t135184 = P15_60255; ({ const Value t135185[] = {H7_60259, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t135184, NM(127), SITE(82797), t135185, uint32_t(4)); }); });
(void)({ const Value t135186 = P15_60255; ({ const Value t135187[] = {TX(10659), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t135186, NM(116), SITE(82798), t135187, uint32_t(2)); }); });
(void)({ const Value t135188[] = {P15_60255, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror_811, undefined, t135188, uint32_t(5)); });
(void)({ const Value t135189 = P15_60255; ({ const Value t135190[] = {({ const Value t135191[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t135191, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t135189, NM(116), SITE(82799), t135190, uint32_t(2)); }); });
(void)({ const Value t135192 = P15_60255; ({ const Value t135193[] = {({ const Value t135194[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t135194, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135192, NM(117), SITE(82800), t135193, uint32_t(4)); }); });
{ double i_60267 = (-1.0);
for (; (i_60267 < 2.0); (i_60267 = (i_60267 + 1.0))) {
(void)({ const Value t135196 = P15_60255; ({ const Value t135197[] = {glue({TX(89), Value((23.6 + i_60267)), TX(10660), Value((23.6 + i_60267)), TX(10453)}), Value(0.25), TX(70), Value(0.6)}; invoke(t135196, NM(117), SITE(82801), t135197, uint32_t(4)); }); });
} }
return undefined;
}
// draw 34826
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60654 = c[0]; 
Value c2_60655 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t138483[] = {P15_60654, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_60655}; call(G.spoke2_749, undefined, t138483, uint32_t(5)); });
(void)({ const Value t138484[] = {P15_60654, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_60655}; call(G.spoke2_749, undefined, t138484, uint32_t(5)); });
(void)({ const Value t138485[] = {P15_60654, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_60655}; call(G.spoke2_749, undefined, t138485, uint32_t(5)); });
for (Walk t138486(listed({TX(11263), TX(11264), TX(11200)})); t138486.next();) { Value s2_60656 = t138486.now();
(void)({ const Value t138487 = P15_60654; ({ const Value t138488[] = {s2_60656, Value(0.5), TX(92), Value(0.1)}; invoke(t138487, NM(117), SITE(83942), t138488, uint32_t(4)); }); });
}
(void)({ const Value t138489[] = {P15_60654, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim_748, undefined, t138489, uint32_t(4)); });
for (Walk t138490(listed({Value(1.0), Value((-1.0))})); t138490.next();) { Value s2_60657 = t138490.now();
{
Value q2_60658 = glue({TX(89), Value((num(s2_60657) * 8.2)), TX(11265), Value((num(s2_60657) * 12.8)), TX(11266), Value((num(s2_60657) * 13.0)), TX(11267), Value((num(s2_60657) * 8.4)), TX(10664)});
(void)({ const Value t138491 = P15_60654; ({ const Value t138492[] = {q2_60658, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t138491, NM(116), SITE(83943), t138492, uint32_t(2)); }); });
(void)({ const Value t138493 = P15_60654; ({ const Value t138494[] = {glue({TX(89), Value((num(s2_60657) * 9.2)), TX(11268), Value((num(s2_60657) * 12.0)), TX(9407)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t138493, NM(117), SITE(83944), t138494, uint32_t(4)); }); });
}
}
(void)({ const Value t138495 = P15_60654; ({ const Value t138496[] = {({ const Value t138497[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138497, uint32_t(3)); }), c2_60655}; invoke(t138495, NM(116), SITE(83945), t138496, uint32_t(2)); }); });
(void)({ const Value t138498 = P15_60654; ({ const Value t138499[] = {({ const Value t138500[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138500, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t138498, NM(117), SITE(83946), t138499, uint32_t(4)); }); });
{ double i_60659 = 0.0;
for (; (i_60659 < 6.0); (i_60659 = (i_60659 + 1.0))) {
{
double t_60660 = (((i_60659 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138502 = P15_60654; ({ const Value t138503[] = {({ const Value t138504[] = {Value((std::cos(t_60660) * 4.2)), Value((std::sin(t_60660) * 4.2)), Value(0.5)}; call(G.ov4_741, undefined, t138504, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138502, NM(116), SITE(83947), t138503, uint32_t(2)); }); });
}
} }
(void)({ const Value t138505 = P15_60654; ({ const Value t138506[] = {({ const Value t138507[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138507, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t138505, NM(127), SITE(83948), t138506, uint32_t(4)); }); });
(void)({ const Value t138508 = P15_60654; ({ const Value t138509[] = {({ const Value t138510[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138510, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138508, NM(117), SITE(83949), t138509, uint32_t(4)); }); });
(void)({ const Value t138511 = P15_60654; ({ const Value t138512[] = {({ const Value t138513[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138513, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t138511, NM(116), SITE(83950), t138512, uint32_t(2)); }); });
(void)({ const Value t138514 = P15_60654; ({ const Value t138515[] = {({ const Value t138516[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138516, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t138514, NM(116), SITE(83951), t138515, uint32_t(2)); }); });
return undefined;
}
// function 39314
Value w9478(const Call& c) { (void)c;   const Value c2_62186 = c.fn->held_()[0]; const Value X_62187 = c.fn->held_()[1]; const Value Y_62188 = c.fn->held_()[2]; const Value x_62181 = c.fn->held_()[3]; const Value m3_62183 = c.fn->held_()[4]; const Value dir_62185 = c.fn->held_()[5]; const Value y_62182 = c.fn->held_()[6];  const Value t142967 = listOf(c[0]); Value a2_62202 = element(t142967, 0.0); Value b_62203 = element(t142967, 1.0); Value i_62204 = c[1]; 
return ({ const Value t142968 = c2_62186; const Value t142969 = element(t142968, (truthy(i_62204) ? TX(257) : TX(258))); ({ const Value t142970[] = {f9473(a2_62202, x_62181, m3_62183, dir_62185), Value(f9474(b_62203, y_62182, m3_62183))}; call(t142969, t142968, t142970, uint32_t(2)); }); });
}
// win 39935
Value w9527(const Call& c) { (void)c;     Value P15_62578 = c[0]; Value a2_62579 = c[1]; Value b_62580 = c[2]; Value n3_62581 = c[3]; Value d_62582 = c[4]; Value w_62583 = c[5]; Value h4_62584 = c[6]; Value s2_62585 = c[7]; Value t143911 = c[8]; if (t143911.undef()) t143911 = Value(0.28); Value al_62586 = t143911; 
return ({ const Value t143912 = P15_62578; ({ const Value t143913[] = {a2_62579, b_62580, n3_62581, Value(1.0), d_62582, Value(0.0), w_62583, h4_62584, s2_62585, made(SHAPE(511), {Value(1.0), al_62586})}; invoke(t143912, NM(495), SITE(86707), t143913, uint32_t(10)); }); });
}
// function 39948
Value w9532(const Call& c) { (void)c;   const Value u_62607 = c.fn->held_()[0]; const Value w_62605 = c.fn->held_()[1]; const Value b_62604 = c.fn->held_()[2]; const double k_62609 = num(c.fn->held_()[3]);  const Value t143939 = listOf(c[0]); Value x_62610 = element(t143939, 0.0); Value y_62611 = element(t143939, 1.0); 
return listed({Value((num(u_62607) - (num(x_62610) * num(w_62605)))), add(b_62604, Value(((num(y_62611) * k_62609) * 1.5)))});
}
// function 40178
Value w9549(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_62686 = c.fn->held_()[0]; const Value P15_62685 = c.fn->held_()[1]; const Value r4_62688 = c.fn->held_()[2]; const Value seed2_62689 = c.fn->held_()[3];   
return ({ const Value t144284 = element(G.CHURCH_1135, kind3_62686); ({ const Value t144285[] = {P15_62685, r4_62688, seed2_62689}; invoke(t144284, NM(451), SITE(86862), t144285, uint32_t(3)); }); });
}
// far 41151
Value w9661(const Call& c) { Globals& G = *now_; (void)c;     Value x_63164 = c[0]; 
return (less(x_63164, Value((-10.4)), 0) ? ({ const Value t145395[] = {Value(5.7), Value(19.4), Value((num(add(x_63164, Value(19.0))) / 8.6))}; call(G.mix3_265, undefined, t145395, uint32_t(3)); }) : Value(19.4));
}
// plane 41268
Value w9699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63268 = c[0]; Value i_63269 = c[1]; Value B14_63270 = c[2]; Value T6_63271 = c[3]; Value box11_63272 = c[4]; 
const Value t145610 = K2_63268; needObject(t145610); Value L5_63273 = get(t145610, NM(207), SITE(87719)); Value c2_63274 = get(t145610, NM(186), SITE(87720)); Value W9_63275 = G.PLANE_1244; Value F6_63276 = ({ const Value t145611[] = {Value(22.0)}; call(box11_63272, undefined, t145611, uint32_t(1)); }); Value P15_63277 = get(T6_63271, NM(887), SITE(87721)); Value ochre_63278 = G.PLASTER_1262; Value white2_63279 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t145612(listed({Value((-1.0)), Value(1.0)})); t145612.next();) { Value e_63280 = t145612.now();
{
(void)({ const Value t145613 = c2_63274; invoke(t145613, NM(119), SITE(87722), nullptr, uint32_t(0)); });
(void)({ const Value t145614 = c2_63274; ({ const Value t145615[] = {({ const Value t145616 = B14_63270; ({ const Value t145617[] = {Value(0.0)}; invoke(t145616, NM(481), SITE(87723), t145617, uint32_t(1)); }); }), ({ const Value t145618 = B14_63270; ({ const Value t145619[] = {get(W9_63275, NM(176), SITE(87724))}; invoke(t145618, NM(485), SITE(87725), t145619, uint32_t(1)); }); })}; invoke(t145614, NM(326), SITE(87726), t145615, uint32_t(2)); }); });
(void)({ const Value t145620 = c2_63274; ({ const Value t145621[] = {({ const Value t145622 = B14_63270; ({ const Value t145623[] = {Value((num(e_63280) * num(get(W9_63275, NM(390), SITE(87727)))))}; invoke(t145622, NM(481), SITE(87728), t145623, uint32_t(1)); }); }), ({ const Value t145624 = B14_63270; ({ const Value t145625[] = {get(W9_63275, NM(176), SITE(87729))}; invoke(t145624, NM(485), SITE(87730), t145625, uint32_t(1)); }); })}; invoke(t145620, NM(276), SITE(87731), t145621, uint32_t(2)); }); });
(void)({ const Value t145626 = c2_63274; ({ const Value t145627[] = {({ const Value t145628 = F6_63276; ({ const Value t145629[] = {Value((num(e_63280) * num(get(W9_63275, NM(390), SITE(87732)))))}; invoke(t145628, NM(481), SITE(87733), t145629, uint32_t(1)); }); }), ({ const Value t145630 = F6_63276; ({ const Value t145631[] = {get(W9_63275, NM(176), SITE(87734))}; invoke(t145630, NM(485), SITE(87735), t145631, uint32_t(1)); }); })}; invoke(t145626, NM(276), SITE(87736), t145627, uint32_t(2)); }); });
(void)({ const Value t145632 = c2_63274; ({ const Value t145633[] = {({ const Value t145634 = F6_63276; ({ const Value t145635[] = {Value(0.0)}; invoke(t145634, NM(481), SITE(87737), t145635, uint32_t(1)); }); }), ({ const Value t145636 = F6_63276; ({ const Value t145637[] = {get(W9_63275, NM(176), SITE(87738))}; invoke(t145636, NM(485), SITE(87739), t145637, uint32_t(1)); }); })}; invoke(t145632, NM(276), SITE(87740), t145633, uint32_t(2)); }); });
(void)({ const Value t145638 = c2_63274; invoke(t145638, NM(277), SITE(87741), nullptr, uint32_t(0)); });
(void)({ const Value t145644 = ({ const Value t145639 = K2_63268; ({ const Value t145640[] = {({ const Value t145641 = K2_63268; ({ const Value t145642[] = {({ const Value t145643[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_63277, undefined, t145643, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_63273, NM(65), SITE(87742)))))}; invoke(t145641, NM(480), SITE(87743), t145642, uint32_t(3)); }); })}; invoke(t145639, NM(479), SITE(87744), t145640, uint32_t(1)); }); }); set(c2_63274, NM(27), t145644, SITE(87745)); t145644; });
(void)({ const Value t145645 = c2_63274; invoke(t145645, NM(204), SITE(87746), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145646 = B14_63270; ({ const Value t145647[] = {listed({listed({Value((-num(get(W9_63275, NM(390), SITE(87747))))), get(W9_63275, NM(176), SITE(87748))}), listed({Value((-num(get(W9_63275, NM(390), SITE(87749))))), ({ Value t145648 = get(W9_63275, NM(176), SITE(87750)); add(t145648, get(W9_63275, NM(278), SITE(87751))); })}), listed({Value((-num(get(W9_63275, NM(6), SITE(87752))))), ({ Value t145649 = get(W9_63275, NM(176), SITE(87753)); add(t145649, get(W9_63275, NM(1821), SITE(87754))); })}), listed({get(W9_63275, NM(6), SITE(87755)), ({ Value t145650 = get(W9_63275, NM(176), SITE(87756)); add(t145650, get(W9_63275, NM(1821), SITE(87757))); })}), listed({get(W9_63275, NM(390), SITE(87758)), ({ Value t145651 = get(W9_63275, NM(176), SITE(87759)); add(t145651, get(W9_63275, NM(278), SITE(87760))); })}), listed({get(W9_63275, NM(390), SITE(87761)), get(W9_63275, NM(176), SITE(87762))})}), ({ const Value t145652[] = {ochre_63278}; call(P15_63277, undefined, t145652, uint32_t(1)); })}; invoke(t145646, NM(509), SITE(87763), t145647, uint32_t(2)); }); });
(void)({ const Value t145653 = B14_63270; ({ const Value t145654[] = {listed({listed({listed({Value(((-num(get(W9_63275, NM(390), SITE(87764)))) + 0.3)), add(get(W9_63275, NM(176), SITE(87765)), Value(0.12))}), listed({Value((num(get(W9_63275, NM(390), SITE(87766))) - 0.3)), add(get(W9_63275, NM(176), SITE(87767)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_63275, NM(176), SITE(87768)), Value(0.4))}), listed({Value(9.0), add(get(W9_63275, NM(176), SITE(87769)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t145655[] = {white2_63279}; call(P15_63277, undefined, t145655, uint32_t(1)); })}; invoke(t145653, NM(210), SITE(87770), t145654, uint32_t(4)); }); });
if (less(get(L5_63273, NM(65), SITE(87771)), Value(0.01), 1)) {
{
(void)({ const Value t145658 = ({ const Value t145656 = K2_63268; ({ const Value t145657[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_63273, NM(65), SITE(87772))))))}; invoke(t145656, NM(479), SITE(87773), t145657, uint32_t(2)); }); }); set(c2_63274, NM(27), t145658, SITE(87774)); t145658; });
{ double e_63281 = (-12.0);
for (; (e_63281 <= 12.0); (void)(e_63281 = (e_63281 + 4.0))) {
(void)({ const Value t145660 = c2_63274; ({ const Value t145661[] = {({ const Value t145662 = B14_63270; ({ const Value t145663[] = {Value(e_63281)}; invoke(t145662, NM(481), SITE(87775), t145663, uint32_t(1)); }); }), ({ const Value t145664 = B14_63270; ({ const Value t145665[] = {Value((num(get(W9_63275, NM(176), SITE(87776))) - 0.06))}; invoke(t145664, NM(485), SITE(87777), t145665, uint32_t(1)); }); }), Value((1.2 * num(get(B14_63270, NM(302), SITE(87778))))), Value(1.6)}; invoke(t145660, NM(46), SITE(87779), t145661, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// chairlift 42216
Value w9803(const Call& c) { (void)c;     Value K2_63785 = c[0]; Value i_63786 = c[1]; Value T6_63787 = c[2]; 
(void)f547(K2_63785, i_63786, T6_63787, 1.0);
return undefined;
}
// function 42335
Value w9820(const Call& c) { (void)c;   const Value r4_63841 = c.fn->held_()[0];  Value q2_63880 = c[0]; 
return Value(({ double t147271 = (num(element(q2_63880, 1.0)) - 10.0); (t147271 - (11.0 * num(({ const Value t147270[] = {Value(60.0), Value(Jround(num(element(q2_63880, 0.0))))}; call(r4_63841, undefined, t147270, uint32_t(2)); })))); }));
}
// climbers 43240
Value w9864(const Call& c) { (void)c;     Value K2_64242 = c[0]; Value q2_64243 = c[1]; 
(void)({ const Value t148547 = K2_64242; ({ const Value t148548[] = {get(q2_64243, NM(103), SITE(89769)), get(q2_64243, NM(522), SITE(89770)), ({ Obj* t148549 = object(5); copyInto(t148549, ({ const Value t148550 = K2_64242; ({ const Value t148551[] = {get(q2_64243, NM(532), SITE(89771))}; invoke(t148550, NM(578), SITE(89772), t148551, uint32_t(1)); }); })); t148549->put(NM(297), Value(1.0)); t148549->put(NM(597), TX(11715)); t148549->put(NM(84), TX(510)); t148549->put(NM(790), TX(841)); Value{t148549}; })}; invoke(t148547, NM(579), SITE(89773), t148548, uint32_t(3)); }); });
(void)({ const Value t148552 = K2_64242; ({ const Value t148553[] = {add(get(q2_64243, NM(103), SITE(89774)), Value(1.4)), get(q2_64243, NM(522), SITE(89775)), ({ Obj* t148554 = object(6); copyInto(t148554, ({ const Value t148555 = K2_64242; ({ const Value t148556[] = {add(get(q2_64243, NM(532), SITE(89776)), Value(1.0))}; invoke(t148555, NM(578), SITE(89777), t148556, uint32_t(1)); }); })); t148554->put(NM(297), Value(1.0)); t148554->put(NM(597), TX(11716)); t148554->put(NM(84), TX(510)); t148554->put(NM(370), Value((-1.0))); t148554->put(NM(790), TX(11717)); Value{t148554}; })}; invoke(t148552, NM(579), SITE(89778), t148553, uint32_t(3)); }); });
(void)({ const Value t148557 = K2_64242; ({ const Value t148558[] = {made(SHAPE(521), {TX(11707), Value((num(get(q2_64243, NM(103), SITE(89779))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(11718), Value(0.0), Value(1.0), Value(true)}), get(q2_64243, NM(522), SITE(89780)), get(get(K2_64242, NM(515), SITE(89781)), NM(42), SITE(89782))}; invoke(t148557, NM(1604), SITE(89783), t148558, uint32_t(3)); }); });
return undefined;
}
// tollcastle 44613
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64922 = c[0]; Value i_64923 = c[1]; Value T6_64924 = c[2]; 
Value R6_64925 = ({ const Value t150581[] = {K2_64922}; call(G.river2_1313, undefined, t150581, uint32_t(1)); });
if (!truthy(R6_64925)) {
return undefined;
}
Value P15_64926 = ({ Value t150587 = ({ Obj* t150582 = object(2); copyInto(t150582, T6_64924); t150582->put(NM(8), ({ const Value t150583 = K2_64922; ({ const Value t150584[] = {get(R6_64925, NM(677), SITE(91050)), get(i_64923, NM(522), SITE(91051))}; invoke(t150583, NM(524), SITE(91052), t150584, uint32_t(2)); }); })); Value{t150582}; }); f419(K2_64922, t150587, made(SHAPE(273), {Value((less(({ const Value t150585 = T6_64924; ({ const Value t150586[] = {Value(1.0)}; invoke(t150585, NM(61), SITE(91053), t150586, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_64927 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t150588 = P15_64926; ({ const Value t150589[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t150588, NM(487), SITE(91054), t150589, uint32_t(2)); }); });
(void)({ const Value t150590 = P15_64926; ({ const Value t150591[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_64927}; invoke(t150590, NM(487), SITE(91055), t150591, uint32_t(2)); }); });
(void)({ const Value t150592 = P15_64926; ({ const Value t150593[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t150594 = P15_64926; ({ const Value t150595[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150594, NM(491), SITE(91056), t150595, uint32_t(1)); }); })}; invoke(t150592, NM(487), SITE(91057), t150593, uint32_t(2)); }); });
for (Walk t150596(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t150596.next();) { Value a2_64928 = t150596.now();
{
(void)({ const Value t150597 = P15_64926; ({ const Value t150598[] = {a2_64928, Value(11.0), Value(3.4), Value(5.0), w_64927}; invoke(t150597, NM(488), SITE(91058), t150598, uint32_t(5)); }); });
(void)({ const Value t150599 = P15_64926; ({ const Value t150600[] = {listed({listed({Value((num(a2_64928) - 0.4)), Value(16.0)}), listed({add(a2_64928, Value(1.7)), Value(20.4)}), listed({add(a2_64928, Value(3.8)), Value(16.0)})}), ({ const Value t150601 = P15_64926; ({ const Value t150602[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150601, NM(491), SITE(91059), t150602, uint32_t(1)); }); })}; invoke(t150599, NM(487), SITE(91060), t150600, uint32_t(2)); }); });
}
}
(void)({ const Value t150603 = P15_64926; ({ const Value t150604[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_64927}; invoke(t150603, NM(488), SITE(91061), t150604, uint32_t(5)); }); });
(void)({ const Value t150605 = P15_64926; ({ const Value t150606[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t150607 = P15_64926; ({ const Value t150608[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150607, NM(491), SITE(91062), t150608, uint32_t(1)); }); })}; invoke(t150605, NM(487), SITE(91063), t150606, uint32_t(2)); }); });
(void)({ const Value t150609 = P15_64926; ({ const Value t150610[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_64923, NM(516), SITE(91064)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t150609, NM(495), SITE(91065), t150610, uint32_t(10)); }); });
(void)({ const Value t150611 = P15_64926; ({ const Value t150612[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_64923, NM(516), SITE(91066)), Value(1.0))}; invoke(t150611, NM(495), SITE(91067), t150612, uint32_t(9)); }); });
(void)({ const Value t150613 = P15_64926; ({ const Value t150614[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t150613, NM(493), SITE(91068), t150614, uint32_t(3)); }); });
(void)({ const Value t150615 = P15_64926; ({ const Value t150616[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t150615, NM(493), SITE(91069), t150616, uint32_t(3)); }); });
(void)({ const Value t150617 = P15_64926; ({ const Value t150618[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_64926, NM(190), SITE(91070)), Value(0.8)}; invoke(t150617, NM(210), SITE(91071), t150618, uint32_t(3)); }); });
(void)({ const Value t150619[] = {K2_64922, P15_64926, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror3_1042, undefined, t150619, uint32_t(5)); });
return undefined;
}
// function 45292
Value w10007(const Call& c) { (void)c;   const Value l_65381 = c.fn->held_()[0]; const Value T6_65382 = c.fn->held_()[1];  Value p_65386 = c[0]; 
return listed({listed({Value(({ double t151829 = ({ Value t151828 = get(p_65386, NM(7), SITE(91798)); (num(t151828) - num(get(element(l_65381, 0.0), NM(7), SITE(91799)))); }); (t151829 / num(get(T6_65382, NM(302), SITE(91800)))); })), Value((-0.2))}), listed({Value(({ double t151831 = ({ Value t151830 = get(p_65386, NM(7), SITE(91801)); (num(t151830) - num(get(element(l_65381, 0.0), NM(7), SITE(91802)))); }); (t151831 / num(get(T6_65382, NM(302), SITE(91803)))); })), Value(1.0)})});
}
// function 45786
Value w10043(const Call& c) { (void)c;     Value R6_65535 = c[0]; 
return Value((truthy(get(R6_65535, NM(621), SITE(91983))) ? 1.0 : 0.0));
}
// species 45953
Value w10063(const Call& c) { (void)c;     Value r4_65582 = c[0]; 
return (less(r4_65582, Value(0.4), 0) ? listed({TX(1981), Value(12.0), Value(18.0)}) : (less(r4_65582, Value(0.75), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)})));
}
// cafe 46759
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65889 = c[0]; Value q2_65890 = c[1]; Value T6_65891 = c[2]; 
Value P15_65892 = f419(K2_65889, T6_65891, undefined);
if ((!truthy(({ const Value t152928[] = {K2_65889}; call(G.warm3_1387, undefined, t152928, uint32_t(1)); })) || less(get(get(K2_65889, NM(504), SITE(92502)), NM(542), SITE(92503)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K2_65889, NM(207), SITE(92504)), NM(577), SITE(92505)), Value((-11.0)), 1)) {
{
Value g_65893 = ({ const Value t152929[] = {K2_65889, Value(4.0), Value(0.8), ({ const Value t152930 = T6_65891; ({ const Value t152931[] = {Value(9.0)}; invoke(t152930, NM(61), SITE(92506), t152931, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t152929, uint32_t(4)); });
(void)({ const Value t152932 = K2_65889; ({ const Value t152933[] = {({ Value t152934 = get(q2_65890, NM(103), SITE(92507)); add(t152934, get(g_65893, NM(7), SITE(92508))); }), add(get(q2_65890, NM(522), SITE(92509)), Value(0.6)), made(SHAPE(1582), {TX(11767), TX(11768), TX(652), TX(1077), Value((num(get(g_65893, NM(762), SITE(92510))) * 4.4)), get(g_65893, NM(370), SITE(92511))})}; invoke(t152932, NM(579), SITE(92512), t152933, uint32_t(3)); }); });
}
}
{ double e_65894 = 0.0;
for (; (e_65894 < 3.0); (e_65894 = (e_65894 + 1.0))) {
{
double a2_65895 = ((e_65894 - 1.0) * 3.6);
(void)({ const Value t152936[] = {P15_65892, Value(a2_65895), Value(2.5), Value(1.35), ({ Value t152938 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t152938, Jmod(double(i32(num(({ double t152937 = e_65894; add(Value(t152937), get(q2_65890, NM(532), SITE(92513))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_1391, undefined, t152936, uint32_t(5)); });
(void)({ const Value t152939 = P15_65892; ({ const Value t152940[] = {Value(a2_65895), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t152939, NM(490), SITE(92514), t152940, uint32_t(5)); }); });
(void)({ const Value t152941 = P15_65892; ({ const Value t152942[] = {listed({listed({listed({Value(a2_65895), Value(0.0)}), listed({Value(a2_65895), Value(0.74)})})}), get(P15_65892, NM(190), SITE(92515)), Value(1.0)}; invoke(t152941, NM(210), SITE(92516), t152942, uint32_t(3)); }); });
if (less(get(get(K2_65889, NM(207), SITE(92517)), NM(577), SITE(92518)), Value((-11.0)), 1)) {
{
(void)({ const Value t152943[] = {K2_65889, q2_65890, Value((a2_65895 - 0.85)), made(SHAPE(1526), {TX(1323), TX(1500), Value(1.0), (truthy(double(i32(e_65894) & i32(1.0))) ? TX(1077) : ({ 0.0; undefined; }))}), Value((e_65894 * 2.0))}; call(G.one4_1388, undefined, t152943, uint32_t(5)); });
if (less(({ const Value t152944 = T6_65891; ({ const Value t152945[] = {Value(e_65894)}; invoke(t152944, NM(61), SITE(92519), t152945, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t152946[] = {K2_65889, q2_65890, Value((a2_65895 + 0.85)), made(SHAPE(1527), {TX(1323), TX(1500), Value((-1.0))}), Value(((e_65894 * 2.0) + 1.0))}; call(G.one4_1388, undefined, t152946, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// fleamarket 46789
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65902 = c[0]; Value q2_65903 = c[1]; Value T6_65904 = c[2]; 
Value P15_65905 = f419(K2_65902, T6_65904, undefined);
{ double e_65906 = 0.0;
for (; (e_65906 < 4.0); (e_65906 = (e_65906 + 1.0))) {
{
double a2_65907 = ((e_65906 - 1.5) * 4.0);
(void)({ const Value t152961[] = {P15_65905, Value((a2_65907 - 1.4)), Value(2.8)}; call(G.table_1392, undefined, t152961, uint32_t(3)); });
{ double u_65908 = 0.0;
for (; (u_65908 < 6.0); (u_65908 = (u_65908 + 1.0))) {
(void)({ const Value t152963 = P15_65905; ({ const Value t152964[] = {Value(((a2_65907 - 1.3) + (u_65908 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t152965[] = {get(q2_65903, NM(532), SITE(92528)), Value(e_65906), Value(u_65908)}; call(G.hash_268, undefined, t152965, uint32_t(3)); }))))), ({ Value t152967 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t152967, double(i32((num(({ const Value t152966[] = {get(q2_65903, NM(532), SITE(92529)), Value(u_65908), Value(e_65906)}; call(G.hash_268, undefined, t152966, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t152963, NM(488), SITE(92530), t152964, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_65906) & i32(1.0)))) {
(void)({ const Value t152968[] = {P15_65905, Value(a2_65907), Value(2.6), Value(1.5), ({ Value t152969 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t152969, double(i32(e_65906) >> (u32(1.0) & 31))); })}; call(G.umbrella_1391, undefined, t152968, uint32_t(5)); });
}
(void)({ const Value t152970 = P15_65905; ({ const Value t152971[] = {listed({listed({listed({Value((a2_65907 + 1.8)), Value(0.0)}), listed({Value((a2_65907 + 1.8)), Value(1.7)}), listed({Value((a2_65907 + 3.0)), Value(1.7)}), listed({Value((a2_65907 + 3.0)), Value(0.0)})})}), get(P15_65905, NM(190), SITE(92531)), Value(0.9)}; invoke(t152970, NM(210), SITE(92532), t152971, uint32_t(3)); }); });
{ double u_65909 = 0.0;
for (; (u_65909 < 4.0); (u_65909 = (u_65909 + 1.0))) {
(void)({ const Value t152973 = P15_65905; ({ const Value t152974[] = {Value(((a2_65907 + 1.9) + (u_65909 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t152975 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t152975, u_65909); }), Value(false)}; invoke(t152973, NM(488), SITE(92533), t152974, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t152976[] = {K2_65902}; call(G.out_1386, undefined, t152976, uint32_t(1)); }))) {
{ double e_65910 = 0.0;
for (; (e_65910 < 7.0); (e_65910 = (e_65910 + 1.0))) {
(void)({ const Value t152978[] = {K2_65902, q2_65903, Value(((-7.0) + (e_65910 * 2.3))), made(SHAPE(277), {Value((truthy(double(i32(e_65910) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65910 == 3.0) ? TX(510) : ({ 0.0; undefined; }))}), Value(e_65910)}; call(G.one4_1388, undefined, t152978, uint32_t(5)); });
} }
}
return undefined;
}
// species 47208
Value w10159(const Call& c) { (void)c;     Value r4_66124 = c[0]; 
return (less(r4_66124, Value(0.7), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// keep 48765
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value m3_66256 = c[0]; Value k_66257 = c[1]; Value f3_66258 = c[2]; 
Value v_66259 = ({ const Value t153754 = m3_66256; ({ const Value t153755[] = {k_66257}; invoke(t153754, NM(75), SITE(93021), t153755, uint32_t(1)); }); });
if (({ Value t153756 = v_66259; equal(t153756, ({ 0.0; undefined; })); })) {
{
if (({ Value t153757 = get(m3_66256, NM(111), SITE(93022)); less(t153757, Value(G.KEEP_1508), 1); })) {
(void)({ const Value t153758 = m3_66256; invoke(t153758, NM(478), SITE(93023), nullptr, uint32_t(0)); });
}
(void)({ const Value t153759 = m3_66256; ({ const Value t153760[] = {k_66257, (v_66259 = call(f3_66258, undefined, nullptr, uint32_t(0)))}; invoke(t153759, NM(76), SITE(93024), t153760, uint32_t(2)); }); });
}
}
return v_66259;
}
// x 48848
double f10226(Value i_66320, Value n3_66312, double m3_66314) { Globals& G = *now_; 
return ({ double t153891 = (({ Value t153890 = add(Value((num(n3_66312) * m3_66314)), i_66320); (num(t153890) - G.PAD_1504); }) + 0.5); (t153891 * G.STEP_1503); });
}
// rail 48864
Value w10232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66335 = c[0]; Value side8_66336 = c[1]; 
double i_66337 = std::floor((num(s2_66335) / G.STEP_1503));
if (!truthy(({ const Value t153905 = self; ({ const Value t153906[] = {Value(i_66337), side8_66336}; invoke(t153905, NM(220), SITE(93138), t153906, uint32_t(2)); }); }))) {
return null;
}
double a2_66338 = i_66337; double b_66339 = (i_66337 + 1.0);
{ double e_66347 = 0.0;
for (; truthy(({ const bool t153910 = (e_66347 < 4.0); !t153910 ? Value(t153910) : ({ const Value t153908 = self; ({ const Value t153909[] = {Value((a2_66338 - 1.0)), side8_66336}; invoke(t153908, NM(220), SITE(93139), t153909, uint32_t(2)); }); }); })); (e_66347 = (e_66347 + 1.0))) {
(a2_66338 = (a2_66338 - 1.0));
} }
{ double e_66348 = 0.0;
for (; truthy(({ const bool t153914 = (e_66348 < 4.0); !t153914 ? Value(t153914) : ({ const Value t153912 = self; ({ const Value t153913[] = {Value(b_66339), side8_66336}; invoke(t153912, NM(220), SITE(93140), t153913, uint32_t(2)); }); }); })); (e_66348 = (e_66348 + 1.0))) {
(b_66339 = (b_66339 + 1.0));
} }
double A3_66340 = ({ double t153915 = a2_66338; (t153915 * G.STEP_1503); }); double B14_66341 = ({ double t153916 = b_66339; (t153916 * G.STEP_1503); }); Value w_66342 = get(self, NM(4), SITE(93141)); Value R6_66343 = ({ Value t153919 = get(get(w_66342, NM(104), SITE(93142)), NM(649), SITE(93143)); element(t153919, get(({ const Value t153917 = w_66342; ({ const Value t153918[] = {s2_66335}; invoke(t153917, NM(455), SITE(93144), t153918, uint32_t(1)); }); }), NM(199), SITE(93145))); }); Value k_66344 = (truthy(get(R6_66343, NM(681), SITE(93147))) ? ({ const Value t153920[] = {get(w_66342, NM(516), SITE(93146)), Value(646.0), Value(std::floor(((i_66337 * G.STEP_1503) / 2600.0)))}; call(G.hash_268, undefined, t153920, uint32_t(3)); }) : Value(0.0));
double left_66345 = (truthy(({ const Value t153925 = ({ const Value t153921 = self; ({ const Value t153922[] = {Value((a2_66338 - 1.0)), side8_66336}; invoke(t153921, NM(220), SITE(93148), t153922, uint32_t(2)); }); }); truthy(t153925) ? t153925 : Value(equal(({ const Value t153923 = self; ({ const Value t153924[] = {Value((A3_66340 - 6.0)), side8_66336}; invoke(t153923, NM(629), SITE(93149), t153924, uint32_t(2)); }); }), TX(592))); })) ? 99.0 : (num(s2_66335) - A3_66340)); double right2_66346 = (truthy(({ const Value t153930 = ({ const Value t153926 = self; ({ const Value t153927[] = {Value(b_66339), side8_66336}; invoke(t153926, NM(220), SITE(93150), t153927, uint32_t(2)); }); }); truthy(t153930) ? t153930 : Value(equal(({ const Value t153928 = self; ({ const Value t153929[] = {Value((B14_66341 + 6.0)), side8_66336}; invoke(t153928, NM(629), SITE(93151), t153929, uint32_t(2)); }); }), TX(592))); })) ? 99.0 : (B14_66341 - num(s2_66335)));
return made(SHAPE(1602), {Value(A3_66340), Value(B14_66341), Value((less(k_66344, Value(0.4), 0) ? 0.0 : (less(k_66344, Value(0.7), 0) ? 1.0 : (truthy(get(w_66342, NM(654), SITE(93152))) ? 0.0 : 2.0)))), ({ const Value t153931[] = {({ const Value t153932[] = {Value((Jmin(left_66345, right2_66346) / 9.0))}; call(G.clamp4_264, undefined, t153932, uint32_t(1)); })}; call(G.S2_266, undefined, t153931, uint32_t(1)); })});
}
// h4 48951
Value f10247(double e_66419, double i_66420, Value w_66416, Value side8_66414, Value town2_66415, Value n3_66413) { Globals& G = *now_; if (missing(i_66420)) i_66420 = 0.0; 
return ({ const Value t154133[] = {get(w_66416, NM(516), SITE(93296)), Value(({ double t154134 = ((1300.0 + e_66419) + (less(side8_66414, Value(0.0), 1) ? 40.0 : 0.0)); (t154134 + (truthy(town2_66415) ? 80.0 : 0.0)); })), n3_66413, Value(i_66420)}; call(G.hash_268, undefined, t154133, uint32_t(4)); });
}
// function 49087
Value w10269(const Call& c) { (void)c;   const Value s2_66498 = c.fn->held_()[0];  Value X_66513 = c[0]; 
return Value((std::fabs((num(X_66513) - num(s2_66498))) < 7.0));
}
// function 49598
Value w10304(const Call& c) { (void)c;     Value i_66714 = c[0]; 
return listed({Value((num(get(i_66714, NM(103), SITE(93669))) - 9.0)), add(get(i_66714, NM(101), SITE(93670)), Value(9.0))});
}
// zf 49875
double f10346(Value X_66991, Value edge8_66970, Value o_66952) { 
return ({ Value t155140 = ({ const Value t155139[] = {X_66991}; call(edge8_66970, undefined, t155139, uint32_t(1)); }); (num(t155140) - num(get(o_66952, NM(473), SITE(94017)))); });
}
// send 51961
Value w10494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_67435 = c[0]; Value s2_67436 = c[1]; Value v_67437 = c[2]; Value here3_67438 = c[3]; Value st6_67439 = c[4]; 
Value T6_67440 = get(self, NM(807), SITE(94736)); Value Q6_67441 = get(T6_67440, NM(807), SITE(94737)); Value q2_67442 = element(Q6_67441, k_67435); Value S44_67443 = (equal(k_67435, TX(760)) ? ({ Obj* t156089 = object(2); copyInto(t156089, get(Q6_67441, NM(3001), SITE(94738))); copyInto(t156089, q2_67442); Value{t156089}; }) : q2_67442); Value e_67444 = ({ const Value t156090 = self; ({ const Value t156091[] = {S44_67443}; invoke(t156090, NM(1146), SITE(94739), t156091, uint32_t(1)); }); }); Value k0_67445 = element(e_67444, 0.0); double cap5_67446 = ((num(element(element(G.CAN_1714, k0_67445), 1.0)) / 3.6) * 0.97); Value name_67447 = element(G.KIND7_1728, k_67435); bool law_67448 = !equal(name_67447, TX(11836)); double lim9_67449 = (num(get(here3_67438, NM(708), SITE(94740))) / 3.6); Value moto2_67450 = get(T6_67440, NM(346), SITE(94741));
Box* over25_67451 = box((law_67448 ? ({ const Value t156092[] = {Value((1.0 + (0.08 * num(({ const Value t156093 = self; invoke(t156093, NM(1391), SITE(94742), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_67441, NM(159), SITE(94743)), 2.0)}; call(G.clamp4_264, undefined, t156092, uint32_t(3)); }) : ({ const Value t156094 = self; ({ Arr* t156095 = array(1); spread(t156095, get(S44_67443, NM(159), SITE(94744))); const Value t156095r = invoke(t156094, NM(638), SITE(94745), t156095->a, uint32_t(t156095->n)); keep(t156095); t156095r; }); }))); Box* free4_67452 = box(Value(Jmin(cap5_67446, (num(({ const Value t156096 = self; ({ Arr* t156097 = array(1); spread(t156097, get(S44_67443, NM(1521), SITE(94746))); const Value t156097r = invoke(t156096, NM(638), SITE(94747), t156097->a, uint32_t(t156097->n)); keep(t156097); t156097r; }); })) / 3.6))));
if (equal(name_67447, TX(11837))) {
(void)(free4_67452->v = Value(Jmin(cap5_67446, ({ Value t156100 = free4_67452->v; Jmax(num(t156100), (cap5_67446 * num(({ const Value t156098 = self; ({ const Value t156099[] = {Value(0.8), Value(0.985)}; invoke(t156098, NM(638), SITE(94748), t156099, uint32_t(2)); }); })))); }))));
}
double wild3_67453 = (law_67448 ? 1.12 : 1.5);
double W9_67455 = f10495(moto2_67450, free4_67452, T6_67440, here3_67438, wild3_67453, lim9_67449, over25_67451, cap5_67446);
bool ours3_67456 = less(({ const Value t156101 = self; invoke(t156101, NM(1391), SITE(94749), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_67456 && (std::fabs((W9_67455 - num(v_67437))) < 3.5))) {
{
if (!truthy(lim9_67449)) {
(void)(free4_67452->v = Value(Jmin(cap5_67446, num(add(v_67437, Value(6.0))))));
} else {
if (law_67448) {
(void)(over25_67451->v = Value(({ Value t156102 = element(get(Q6_67441, NM(159), SITE(94750)), 2.0); Jmin(num(t156102), (num(add(v_67437, Value(3.0))) / lim9_67449)); })));
} else {
(void)(over25_67451->v = Value(({ Value t156103 = add(element(get(S44_67443, NM(159), SITE(94751)), 1.0), Value(0.1)); Jmin(num(t156103), (num(add(v_67437, Value(5.0))) / lim9_67449)); })));
}
}
(void)(W9_67455 = f10495(moto2_67450, free4_67452, T6_67440, here3_67438, wild3_67453, lim9_67449, over25_67451, cap5_67446));
}
}
Value ahead3_67457 = add(add(get(T6_67440, NM(57), SITE(94752)), Value(2.0)), Value((std::fabs(num(v_67437)) * 2.5))); Value at19_67458 = (!ours3_67456 ? add(add(s2_67436, ahead3_67457), Value(40.0)) : (({ double t156105 = W9_67455; less(Value(t156105), add(v_67437, Value(1.2)), 1); }) ? Value((num(s2_67436) - num(({ const Value t156104[] = {Value(((W9_67455 - num(v_67437)) * 9.0)), add(Value(180.0), v_67437), Value(700.0)}; call(G.clamp4_264, undefined, t156104, uint32_t(3)); })))) : add(s2_67436, ahead3_67457)));
if ((less(at19_67458, s2_67436, 0) && ((num(v_67437) - W9_67455) > (-1.2)))) {
return Value(false);
}
Value o_67459 = ({ const Value t156106 = T6_67440; ({ const Value t156107[] = {at19_67458, Value((ours3_67456 ? 1.0 : (-1.0))), ({ const Value t156108 = get(T6_67440, NM(4), SITE(94753)); ({ const Value t156109[] = {at19_67458, Value(0.0)}; invoke(t156108, NM(81), SITE(94754), t156109, uint32_t(2)); }); }), Value(0.0), get(st6_67439, NM(1518), SITE(94755)), listed({k0_67445, Value(1.0), Value(1.0)}), Value(function(w10496, "", 1, {k0_67445, e_67444, S44_67443, name_67447, Value(reinterpret_cast<uint64_t>(over25_67451), 0), Value(reinterpret_cast<uint64_t>(free4_67452), 0), Value(cap5_67446), Value(wild3_67453), moto2_67450, Value(law_67448), self}, 2))}; invoke(t156106, NM(307), SITE(94756), t156107, uint32_t(7)); }); });
if (!truthy(o_67459)) {
return Value(false);
}
if ((std::fabs((num(get(o_67459, NM(103), SITE(94757))) - num(s2_67436))) < 100.0)) {
{
(void)({ const Value t156110 = get(T6_67440, NM(117), SITE(94758)); invoke(t156110, NM(79), SITE(94759), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t156111 = get(self, NM(1973), SITE(94760)); const Value t156112 = name_67447; const Value t156113 = element(t156111, t156112); const double t156114 = (num(t156113) + 1.0); put(t156111, t156112, Value(t156114)); t156114; });
return Value(true);
}
// halts 52637
Value w10566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67812 = c[0]; Value back6_67813 = c[1]; Value R6_67814 = c[2]; Value time_67815 = c[3]; 
Value T6_67816 = get(self, NM(807), SITE(95830)); Value w_67817 = get(T6_67816, NM(4), SITE(95831)); Value l_67818 = ({ const Value t157096 = ({ const Value t157094 = w_67817; ({ const Value t157095[] = {Value((num(s2_67812) - num(back6_67813))), add(s2_67812, R6_67814), TX(616)}; invoke(t157094, NM(100), SITE(95832), t157095, uint32_t(3)); }); }); set(self, NM(117), t157096, SITE(95833)); t157096; }); Value out10_67819 = Value(array());
for (Walk t157097(l_67818); t157097.next();) { Value i_67820 = t157097.now();
{
const Value t157098 = listOf(f58(i_67820, time_67815, get(w_67817, NM(104), SITE(95834)))); Value c2_67821 = element(t157098, 0.0); Value left_67822 = element(t157098, 1.0);
Value F6_67823 = ({ const Value t157099 = get(self, NM(710), SITE(95835)); ({ const Value t157100[] = {get(i_67820, NM(103), SITE(95836))}; invoke(t157099, NM(75), SITE(95837), t157100, uint32_t(1)); }); });
if (!truthy(F6_67823)) {
{
if (less(get(get(self, NM(710), SITE(95838)), NM(111), SITE(95839)), Value(30.0), 1)) {
(void)({ const Value t157101 = get(self, NM(710), SITE(95840)); invoke(t157101, NM(478), SITE(95841), nullptr, uint32_t(0)); });
}
(void)({ const Value t157102 = get(self, NM(710), SITE(95842)); ({ const Value t157103[] = {get(i_67820, NM(103), SITE(95843)), (F6_67823 = construct(global(NM(306), SITE(95844)), nullptr, uint32_t(0)))}; invoke(t157102, NM(76), SITE(95845), t157103, uint32_t(2)); }); });
}
}
if (equal(c2_67821, TX(57))) {
{
(void)({ const Value t157104 = F6_67823; invoke(t157104, NM(478), SITE(95846), nullptr, uint32_t(0)); });
(void)({ const bool t157105 = false; set(F6_67823, NM(24), Value(t157105), SITE(95847)); t157105; });
continue;
}
}
if (!truthy(get(F6_67823, NM(24), SITE(95848)))) {
{
(void)({ const bool t157106 = true; set(F6_67823, NM(24), Value(t157106), SITE(95849)); t157106; });
for (Walk t157107(get(T6_67816, NM(117), SITE(95850))); t157107.next();) { Value o_67824 = t157107.now();
{
double x_67825 = ({ double t157110 = (({ double t157109 = ({ Value t157108 = get(i_67820, NM(103), SITE(95851)); (num(t157108) - num(get(o_67824, NM(103), SITE(95852)))); }); (t157109 * num(get(o_67824, NM(370), SITE(95853)))); }) - 7.5); (t157110 - (num(get(o_67824, NM(85), SITE(95854))) / 2.0)); });
if (((x_67825 > (-2.0)) && (((({ Value t157111 = get(o_67824, NM(296), SITE(95855)); (num(t157111) * num(get(o_67824, NM(296), SITE(95856)))); }) / 2.0) / Jmax(0.1, (x_67825 - 1.0))) > 2.6))) {
(void)({ const Value t157112 = F6_67823; ({ const Value t157113[] = {o_67824}; invoke(t157112, NM(307), SITE(95857), t157113, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t157114 = out10_67819; ({ const Value t157115[] = {made(SHAPE(1644), {get(i_67820, NM(103), SITE(95858)), Value(1.0), Value(true), Value(true), F6_67823, Value(true), left_67822})}; invoke(t157114, NM(2), SITE(95859), t157115, uint32_t(1)); }); });
}
}
return out10_67819;
}
// claim 53258
Value w10622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68141 = c[0]; Value t_68142 = c[1]; Value me_68143 = c[2]; Value W9_68144 = c[3]; 
Value l_68145 = ({ const Value t157807 = self; ({ const Value t157808[] = {o_68141, t_68142, me_68143, W9_68144}; invoke(t157807, NM(100), SITE(96527), t157808, uint32_t(4)); }); }); Value E2_68146 = ({ const Value t157809 = self; ({ const Value t157810[] = {o_68141, W9_68144}; invoke(t157809, NM(1428), SITE(96528), t157810, uint32_t(2)); }); }); Value wrong_68147 = ({ const Value t157811 = l_68145; ({ const Value t157812[] = {Value(function(w10623, "", 1, {o_68141, E2_68146, self}, 2))}; invoke(t157811, NM(70), SITE(96529), t157812, uint32_t(1)); }); });
for (Walk t157813(wrong_68147); t157813.next();) { Value e_68149 = t157813.now();
{
Value rest5_68150 = ({ const Value t157814 = l_68145; ({ const Value t157815[] = {Value(function(w10624, "", 1, {e_68149}, 2))}; invoke(t157814, NM(70), SITE(96530), t157815, uint32_t(1)); }); }); Value r4_68151 = ({ const Value t157816 = self; ({ const Value t157817[] = {o_68141, t_68142, me_68143, W9_68144, rest5_68150}; invoke(t157816, NM(208), SITE(96531), t157817, uint32_t(5)); }); });
if (truthy(({ const Value t157819 = ({ const bool t157818 = !truthy(r4_68151); t157818 ? Value(t157818) : get(r4_68151, NM(3037), SITE(96532)); }); truthy(t157819) ? t157819 : Value(less(get(r4_68151, NM(1079), SITE(96533)), Value(0.0), 1)); }))) {
continue;
}
Value q2_68152 = get(e_68149, NM(780), SITE(96534)); Value h4_68153 = ({ const Value t157820[] = {o_68141}; call(G.halfOf_1757, undefined, t157820, uint32_t(1)); }); Value L5_68154 = ({ const Value t157821 = self; ({ const Value t157822[] = {q2_68152, W9_68144, o_68141}; invoke(t157821, NM(1195), SITE(96535), t157822, uint32_t(3)); }); }); Value u_68155 = ({ Value t157824; t157824 = ({ const Value t157825 = self; const Value t157826 = get(t157825, NM(2682), SITE(96536)); if (t157826.none()) goto L157823; ({ const Value t157827[] = {q2_68152}; call(t157826, t157825, t157827, uint32_t(1)); }); }); L157823: t157824; });
if (truthy(u_68155)) {
(void)({ const Value t157828 = L5_68154; ({ const Value t157829[] = {u_68155}; invoke(t157828, NM(2), SITE(96537), t157829, uint32_t(1)); }); });
}
Value m3_68156 = Value(function(w10625, "m3", 1, {r4_68151, o_68141, h4_68153, self}, 2)); Value way4_68158 = ({ const Value t157830 = self; ({ const Value t157831[] = {q2_68152, Value(function(w10627, "", 0, {q2_68152, e_68149, m3_68156, W9_68144, h4_68153, L5_68154, o_68141, self}, 2))}; invoke(t157830, NM(634), SITE(96538), t157831, uint32_t(2)); }); });
if (truthy(({ const Value t157832 = way4_68158; !truthy(t157832) ? t157832 : Value(!less(get(way4_68158, NM(1079), SITE(96539)), Value(0.0), 1)); }))) {
return ({ Obj* t157833 = object(4); copyInto(t157833, r4_68151); t157833->put(NM(453), q2_68152); t157833->put(NM(428), get(way4_68158, NM(522), SITE(96540))); t157833->put(NM(762), way4_68158); Value{t157833}; });
}
}
}
return null;
}
// rail 53513
Value w10650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68281 = c[0]; Value far8_68282 = c[1]; 
Value w_68283 = get(get(self, NM(807), SITE(96825)), NM(4), SITE(96826));
{ double i_68284 = std::floor(({ double t158122 = (num(s2_68281) - 4.0); (t158122 / G.CELL7_1768); })); double e_68285 = std::floor(({ Value t158123 = add(s2_68281, far8_68282); (num(t158123) / G.CELL7_1768); }));
for (; (i_68284 <= e_68285); (i_68284 = (i_68284 + 1.0))) {
{
Value r4_68286 = ({ const Value t158124 = get(self, NM(1848), SITE(96827)); ({ const Value t158125[] = {Value(i_68284)}; invoke(t158124, NM(75), SITE(96828), t158125, uint32_t(1)); }); });
if (({ Value t158126 = r4_68286; equal(t158126, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1848), SITE(96829)), NM(111), SITE(96830)), Value(900.0), 1)) {
(void)({ const Value t158127 = get(self, NM(1848), SITE(96831)); invoke(t158127, NM(478), SITE(96832), nullptr, uint32_t(0)); });
}
(void)(r4_68286 = Value((less(get(({ const Value t158128 = w_68283; ({ const Value t158129[] = {Value(({ double t158130 = i_68284; (t158130 * G.CELL7_1768); }))}; invoke(t158128, NM(661), SITE(96833), t158129, uint32_t(1)); }); }), NM(740), SITE(96834)), Value(0.02), 1) || less(get(({ const Value t158131 = w_68283; ({ const Value t158132[] = {Value((({ double t158134 = ({ double t158133 = i_68284; (t158133 * G.CELL7_1768); }); (t158134 + G.CELL7_1768); }) - 1.0))}; invoke(t158131, NM(661), SITE(96835), t158132, uint32_t(1)); }); }), NM(740), SITE(96836)), Value(0.02), 1))));
(void)({ const Value t158135 = get(self, NM(1848), SITE(96837)); ({ const Value t158136[] = {Value(i_68284), r4_68286}; invoke(t158135, NM(76), SITE(96838), t158136, uint32_t(2)); }); });
}
}
if (truthy(r4_68286)) {
return Value(Jmax(0.0, (({ double t158137 = i_68284; (t158137 * G.CELL7_1768); }) - num(s2_68281))));
}
}
} }
return null;
}
// past 54349
Value w10701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68680 = c[0]; Value c2_68681 = c[1]; Value more8_68682 = c[2]; 
return Value(({ double t159403 = ({ double t159401 = ({ Value t159400 = get(o_68680, NM(103), SITE(98174)); (num(t159400) - num(get(c2_68681, NM(103), SITE(98175)))); }); (t159401 * num(get(o_68680, NM(370), SITE(98176)))); }); less(Value(t159403), add(Value((num(({ Value t159402 = get(o_68680, NM(85), SITE(98177)); add(t159402, get(c2_68681, NM(85), SITE(98178))); })) / 2.0)), more8_68682), 1); }));
}
// lets 54615
Value w10719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68790 = c[0]; 
Value l_68791 = get(x_68790, NM(3066), SITE(98611));
if (!truthy(l_68791)) {
return null;
}
if (((({ Value t159840 = get(get(self, NM(807), SITE(98612)), NM(507), SITE(98613)); less(t159840, get(l_68791, NM(1091), SITE(98614)), 1); }) || !less(get(get(l_68791, NM(171), SITE(98615)), NM(3007), SITE(98616)), Value(0.0), 1)) || !truthy(({ const Value t159841 = get(get(self, NM(807), SITE(98617)), NM(117), SITE(98618)); ({ const Value t159842[] = {get(l_68791, NM(171), SITE(98619))}; invoke(t159841, NM(443), SITE(98620), t159842, uint32_t(1)); }); })))) {
{
(void)({ const Value t159843 = ({ 0.0; undefined; }); set(x_68790, NM(3066), t159843, SITE(98621)); t159843; });
return null;
}
}
return get(l_68791, NM(679), SITE(98622));
}
// near14 54923
Value f10752(Value o_68893, Value dir_68891, Value s2_68890) { Globals& G = *now_; 
return ({ const Value t160139 = ({ const bool t160137 = equal(get(o_68893, NM(370), SITE(98929)), dir_68891); !t160137 ? Value(t160137) : ({ const Value t160135 = G.FARM2_1809; ({ const Value t160136[] = {get(o_68893, NM(152), SITE(98930))}; invoke(t160135, NM(84), SITE(98931), t160136, uint32_t(1)); }); }); }); !truthy(t160139) ? t160139 : Value(({ double t160138 = std::fabs((num(get(o_68893, NM(103), SITE(98932))) - num(s2_68890))); (t160138 < G.APART2_1810); })); });
}
Value w10752(const Call& c) { (void)c; const Value dir_68891 = c.fn->held_()[0]; const Value s2_68890 = c.fn->held_()[1]; return Value(f10752(c[0], dir_68891, s2_68890)); }
// same 54987
Value f10759(Value q2_68940, Value o_68938) { 
return ({ const bool t160303 = ({ Value t160299 = get(q2_68940, NM(152), SITE(99067)); equal(t160299, get(o_68938, NM(152), SITE(99068))); }); !t160303 ? Value(t160303) : ({ const Value t160302 = get(o_68938, NM(1518), SITE(99069)); truthy(t160302) ? t160302 : Value((({ Value t160300 = get(q2_68940, NM(193), SITE(99070)); equal(t160300, get(o_68938, NM(193), SITE(99071))); }) && ({ Value t160301 = get(q2_68940, NM(148), SITE(99072)); equal(t160301, get(o_68938, NM(148), SITE(99073))); }))); }); });
}
Value w10759(const Call& c) { (void)c; const Value o_68938 = c.fn->held_()[0]; return Value(f10759(c[0], o_68938)); }
// back 56568
Value w10831(const Call& c) { Globals& G = *now_; (void)c;     Value z_69466 = c[0]; Value b_69467 = c[1]; Value shops_69468 = c[2]; 
return ((less(z_69466, b_69467, 1) && ({ double t162144 = (num(shops_69468) - num(b_69467)); (t162144 > G.NEAR3_1856); })) ? add(b_69467, Value(({ double t162143 = ({ double t162142 = (num(z_69466) - num(b_69467)); (t162142 * G.NEAR3_1856); }); (t162143 / (num(shops_69468) - num(b_69467))); }))) : z_69466);
}
// function 57147
Value w10945(const Call& c) { (void)c;     Value p_70013 = c[0]; Value q2_70014 = c[1]; 
return Value((num(p_70013) - num(q2_70014)));
}
// squat 57233
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value t_70074 = c[0]; 
return made(SHAPE(1711), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t163244[] = {Value((num(t_70074) * 0.6))}; call(G.sin3_1887, undefined, t163244, uint32_t(1)); }))))});
}
// weld 57386
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value t_70180 = c[0]; 
return made(SHAPE(1712), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t163425[] = {Value((num(t_70180) * 21.0))}; call(G.sin3_1887, undefined, t163425, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// lin 61345
Value w11138(const Call& c) { (void)c;     Value v_70470 = c[0]; 
(void)(v_70470 = Value((num(v_70470) / 255.0)));
return Value((less(v_70470, Value(0.04045), 2) ? (num(v_70470) / 12.92) : Jpow((num(add(v_70470, Value(0.055))) / 1.055), 2.4)));
}
// neon 62548
Value f11249(Value x_70906, Value l_70907, Value L5_70901, Value B14_70898) { 
if (less(get(L5_70901, NM(65), SITE(102994)), Value(0.05), 1)) {
(void)({ const Value t165286 = B14_70898; ({ const Value t165287[] = {l_70907, Value(Jmax(1.4, (0.1 * num(get(B14_70898, NM(302), SITE(102995)))))), get(L5_70901, NM(65), SITE(102996)), x_70906}; invoke(t165286, NM(210), SITE(102997), t165287, uint32_t(4)); }); });
}
return undefined;
}
// doorOf 63094
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value world_71036 = c[0]; Value i_71037 = c[1]; 
Value R6_71038 = ({ const Value t165635[] = {world_71036, i_71037}; call(G.roomOf_2110, undefined, t165635, uint32_t(2)); });
return (truthy(R6_71038) ? ({ Value t165636 = element(get(R6_71038, NM(1083), SITE(103167)), 0.0); add(t165636, Value((num(element(get(R6_71038, NM(1083), SITE(103168)), 1.0)) / 2.0))); }) : ({ const Value t165640 = ({ Value t165638; t165638 = ({ const Value t165639 = get(get(world_71036, NM(104), SITE(103169)), NM(756), SITE(103170)); if (t165639.none()) goto L165637; get(t165639, NM(1083), SITE(103171)); }); L165637: t165638; }); !t165640.none() ? t165640 : Value(3.2); }));
}
// place 70040
Value w11532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106488)), NM(1145), SITE(106489));
}
// function 70100
Value w11539(const Call& c) { (void)c;   const Value k_71912 = c.fn->held_()[0];  Value n3_71913 = c[0]; 
double v_71914 = (std::sin(({ double t169907 = (num(n3_71913) * 91.7); (t169907 + (num(k_71912) * 1000.0)); })) * 43758.5453);
return Value((v_71914 - std::floor(v_71914)));
}
// enter 70119
Value w11542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71920 = c[0]; Value t169919 = c[1]; if (t169919.undef()) t169919 = ({ const Value t169920 = self; ({ const Value t169921[] = {TX(13), TX(9), TX(78)}; invoke(t169920, NM(1137), SITE(106589), t169921, uint32_t(3)); }); }); Value from4_71921 = t169919; Value t169922 = c[2]; if (t169922.undef()) t169922 = get(self, NM(522), SITE(106590)); Value z_71922 = t169922; 
const Value t169923 = listOf(get(self, NM(545), SITE(106591))); Value a2_71923 = element(t169923, 0.0); Value b_71924 = element(t169923, 1.0); Value P15_71925 = get(self, NM(1145), SITE(106592));
if ((equal(from4_71921, TX(78)) && ({ Value t169924 = get(P15_71925, NM(1083), SITE(106593)); equal(t169924, ({ 0.0; undefined; })); }))) {
(void)(from4_71921 = ({ const Value t169925 = self; ({ const Value t169926[] = {TX(13), TX(9)}; invoke(t169925, NM(1137), SITE(106594), t169926, uint32_t(2)); }); }));
}
if (equal(from4_71921, TX(78))) {
{
(void)({ const Value t169927 = self; ({ const Value t169928[] = {TX(1592), Value((-20.0)), made(SHAPE(288), {get(P15_71925, NM(1083), SITE(106595)), get(G.Z2_2218, NM(568), SITE(106596))}), Value(0.6)}; invoke(t169927, NM(1122), SITE(106597), t169928, uint32_t(4)); }); });
Value R6_71928 = get(get(self, NM(1093), SITE(106598)), NM(647), SITE(106599));
if (truthy(R6_71928)) {
{
Value m4_71929 = ({ const Value t169929 = self; ({ const Value t169930[] = {o_71920, ({ Value t169933 = get(P15_71925, NM(1083), SITE(106600)); add(t169933, ({ const Value t169931 = self; ({ const Value t169932[] = {Value((-0.5)), Value(0.5)}; invoke(t169931, NM(126), SITE(106601), t169932, uint32_t(2)); }); })); }), get(G.IN_2078, NM(149), SITE(106602))}; invoke(t169929, NM(691), SITE(106603), t169930, uint32_t(3)); }); });
(void)({ const bool t169934 = true; set(m4_71929, NM(638), Value(t169934), SITE(106604)); t169934; });
return m4_71929;
}
}
return ({ const Value t169935 = self; ({ const Value t169936[] = {o_71920, get(P15_71925, NM(1083), SITE(106605)), get(G.Z2_2218, NM(568), SITE(106606))}; invoke(t169935, NM(691), SITE(106607), t169936, uint32_t(3)); }); });
}
}
Box* X_71926 = box((equal(from4_71921, TX(13)) ? ({ const Value t169937[] = {Value((-75.0)), Value((num(a2_71923) - 2.0))}; call(G.max9_2211, undefined, t169937, uint32_t(2)); }) : ({ const Value t169938[] = {Value(75.0), add(b_71924, Value(2.0))}; call(G.min9_2210, undefined, t169938, uint32_t(2)); })));
{ double n3_71930 = 0.0;
for (; truthy(({ const bool t169942 = (n3_71930 < 9.0); !t169942 ? Value(t169942) : ({ const Value t169940 = get(get(get(self, NM(1093), SITE(106608)), NM(1524), SITE(106609)), NM(117), SITE(106610)); ({ const Value t169941[] = {Value(function(w11543, "", 1, {Value(reinterpret_cast<uint64_t>(X_71926), 0), P15_71925, z_71922}, 2))}; invoke(t169940, NM(73), SITE(106611), t169941, uint32_t(1)); }); }); })); (n3_71930 = (n3_71930 + 1.0))) {
(void)(X_71926->v = ({ Value t169943 = X_71926->v; add(t169943, Value((equal(from4_71921, TX(13)) ? (-1.0) : 1.0))); }));
} }
Value m3_71927 = ({ const Value t169944 = self; ({ const Value t169945[] = {o_71920, X_71926->v, z_71922}; invoke(t169944, NM(691), SITE(106612), t169945, uint32_t(3)); }); });
(void)({ const double t169946 = (equal(from4_71921, TX(13)) ? 1.0 : (-1.0)); set(m3_71927, NM(370), Value(t169946), SITE(106613)); t169946; });
(void)({ const Value t169947 = from4_71921; set(m3_71927, NM(123), t169947, SITE(106614)); t169947; });
return m3_71927;
}
// out 70217
Value w11564(const Call& c) { (void)c; Value self = c.self;  const Value L5_71967 = c.fn->held_()[0]; const bool near14_71969 = truthy(c.fn->held_()[1]);  Value who3_71971 = c[0]; Value t170037 = c[1]; if (t170037.undef()) t170037 = Value(0.0); Value seat3_71972 = t170037; 
(void)({ const Value t170038 = L5_71967; ({ const Value t170039[] = {TX(1583), Value((-16.0)), self}; invoke(t170038, NM(1122), SITE(106696), t170039, uint32_t(3)); }); });
(void)({ const Value t170040 = L5_71967; ({ const Value t170041[] = {TX(1522), Value((-15.0)), self, Value(1.3)}; invoke(t170040, NM(1122), SITE(106697), t170041, uint32_t(4)); }); });
Value a2_71973 = ({ const Value t170042 = L5_71967; ({ const Value t170043[] = {who3_71971, Value(({ Value t170044 = add(get(self, NM(7), SITE(106698)), Value(0.3)); (num(t170044) - (num(seat3_71972) * 0.9)); })), ({ Value t170045 = get(self, NM(271), SITE(106699)); add(t170045, Value(((near14_71969 ? (-0.05) : 0.05) * num(seat3_71972)))); })}; invoke(t170042, NM(691), SITE(106700), t170043, uint32_t(3)); }); });
(void)({ const Value t170046 = ({ Value t170050 = get(L5_71967, NM(1093), SITE(106703)); Value t170051 = get(a2_71973, NM(7), SITE(106704)); f1923(t170050, a2_71973, t170051, get(a2_71973, NM(522), SITE(106705)), undefined); }); const Value t170047 = listOf(t170046); ({ const Value t170048 = element(t170047, 0.0); set(a2_71973, NM(7), t170048, SITE(106701)); t170048; }); ({ const Value t170049 = element(t170047, 1.0); set(a2_71973, NM(522), t170049, SITE(106702)); t170049; }); t170046; });
return a2_71973;
}
// function 70472
Value w11591(const Call& c) { (void)c;     Value t2_72072 = c[0]; 
return Value(!truthy(get(t2_72072, NM(1633), SITE(107131))));
}
// pieces 72669
Value w11799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73175 = c[0]; 
Value out10_73176 = Value(array());
for (Walk t172845(({ const Value t172846 = get(self, NM(779), SITE(108950)); invoke(t172846, NM(1419), SITE(108951), nullptr, uint32_t(0)); })); t172845.next();) { Value g_73177 = t172845.now();
{
double X_73178 = ({ Value t172847 = get(g_73177, NM(103), SITE(108952)); (num(t172847) - G.SIGN2_2262); });
if ((std::fabs((X_73178 - num(get(K2_73175, NM(103), SITE(108953))))) < 80.0)) {
(void)({ const Value t172848 = out10_73176; ({ const Value t172849[] = {listed({Value(36.9), Value(function(w11800, "", 0, {K2_73175, Value(X_73178), g_73177}, 2))})}; invoke(t172848, NM(2), SITE(108954), t172849, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t172850 = get(g_73177, NM(103), SITE(108955)); (num(t172850) - num(get(K2_73175, NM(103), SITE(108956)))); })) > 90.0)) {
continue;
}
const Value t172851 = g_73177; needObject(t172851); Value T6_73179 = get(t172851, NM(1204), SITE(108957));
for (Walk t172852(get(g_73177, NM(117), SITE(108958))); t172852.next();) { Value q2_73181 = t172852.now();
{
Value p_73182 = f1963(g_73177, q2_73181, K2_73175);
if (truthy(p_73182)) {
(void)({ const Value t172853 = out10_73176; ({ const Value t172854[] = {listed({get(q2_73181, NM(522), SITE(108959)), Value(function(w11801, "", 0, {K2_73175, p_73182, q2_73181}, 2))})}; invoke(t172853, NM(2), SITE(108960), t172854, uint32_t(1)); }); });
}
}
}
double up6_73180 = (truthy(get(g_73177, NM(1785), SITE(108964))) ? (1.0 - num(({ const Value t172855 = get(K2_73175, NM(207), SITE(108961)); ({ const Value t172856[] = {({ const Value t172857[] = {Value(double(i32(num(get(g_73177, NM(103), SITE(108962)))) | i32(0.0))), Value(771.0)}; call(G.hash_268, undefined, t172857, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t172855, NM(220), SITE(108963), t172856, uint32_t(4)); }); }))) : 0.0);
if ((up6_73180 > 0.01)) {
{
Value m3_73183 = get(g_73177, NM(1785), SITE(108965));
(void)({ const Value t172858 = out10_73176; ({ const Value t172859[] = {listed({get(m3_73183, NM(522), SITE(108966)), Value(function(w11802, "", 0, {K2_73175, Value(up6_73180), m3_73183}, 2))})}; invoke(t172858, NM(2), SITE(108967), t172859, uint32_t(1)); }); });
}
}
}
}
return out10_73176;
}
// pen 72882
Value w11811(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_2507;
}
// cells 72979
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73206 = c[0]; Value seed2_73207 = c[1]; 
Value g_73208 = ({ const Value t172884[] = {Value(((num(P15_73206) * num(P15_73206)) * 2.0))}; construct(global(NM(205), SITE(108987)), t172884, uint32_t(1)); });
{ double i_73209 = 0.0;
for (; ({ double t172886 = i_73209; (t172886 < ((num(P15_73206) * num(P15_73206)) * 2.0)); }); (i_73209 = (i_73209 + 1.0))) {
(void)({ double t172889 = i_73209; ({ const Value t172888 = ({ const Value t172887[] = {seed2_73207, P15_73206, Value(i_73209)}; call(G.hash_268, undefined, t172887, uint32_t(3)); }); put(g_73208, Value(t172889), t172888); t172888; }); });
} }
return Value(function(w11882, "", 2, {P15_73206, g_73208}, 2));
}
// grown3 73214
Value w11894(const Call& c) { Globals& G = *now_; (void)c;     Value l_73290 = c[0]; Value p_73291 = c[1]; Value x_73292 = c[2]; Value foot8_73293 = c[3]; 
if (({ Value t172977 = ({ Value t172975; t172975 = ({ const Value t172976 = p_73291; if (t172976.none()) goto L172974; get(t172976, NM(1060), SITE(109001)); }); L172974: t172975; }); equal(t172977, ({ 0.0; undefined; })); })) {
return l_73290;
}
Value up6_73294 = ({ const Value t172978[] = {Value(0.17), Value(1.0), get(p_73291, NM(1060), SITE(109002))}; call(G.mix3_265, undefined, t172978, uint32_t(3)); }); Value out10_73295 = ({ const Value t172979[] = {Value(0.4), Value(1.0), Value(Jpow(num(get(p_73291, NM(1060), SITE(109003))), 0.8))}; call(G.mix3_265, undefined, t172979, uint32_t(3)); }); double R6_73296 = std::sqrt((num(up6_73294) * num(out10_73295)));
return ({ const Value t172980 = l_73290; ({ const Value t172981[] = {Value(function(w11895, "", 1, {x_73292, out10_73295, foot8_73293, up6_73294, Value(R6_73296)}, 2))}; invoke(t172980, NM(16), SITE(109004), t172981, uint32_t(1)); }); });
}
// wisp 73453
Value w11913(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73526 = c[0]; Value seed2_73527 = c[1]; Value ph_73528 = c[2]; 
Value r4_73529 = ({ const Value t173401[] = {seed2_73527, Value(18.0)}; call(G.dice3_2292, undefined, t173401, uint32_t(2)); }); Value l_73530 = Value(array()); double n3_73531 = (3.0 + double(i32((num(call(r4_73529, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_73532 = ({ const Value t173402[] = {Value((-0.42)), Value(0.42)}; call(r4_73529, undefined, t173402, uint32_t(2)); }); Value q0_73533 = ({ const Value t173403[] = {Value(0.0), Value(9.0)}; call(r4_73529, undefined, t173403, uint32_t(2)); });
{ double i_73534 = 0.0;
for (; (i_73534 < n3_73531); (i_73534 = (i_73534 + 1.0))) {
(void)({ const Value t173405 = l_73530; ({ const Value t173406[] = {listed({Value((num(W9_73526) * num(({ const Value t173407[] = {Value(0.28), Value(0.72)}; call(r4_73529, undefined, t173407, uint32_t(2)); })))), ({ const Value t173408[] = {Value(0.3), Value(0.7)}; call(r4_73529, undefined, t173408, uint32_t(2)); }), Value((num(W9_73526) * num(({ const Value t173409[] = {Value(0.22), Value(0.42)}; call(r4_73529, undefined, t173409, uint32_t(2)); })))), ({ const Value t173410[] = {Value(0.07), Value(0.17)}; call(r4_73529, undefined, t173410, uint32_t(2)); }), add(ang_73532, ({ const Value t173411[] = {Value((-0.16)), Value(0.16)}; call(r4_73529, undefined, t173411, uint32_t(2)); })), ({ const Value t173412[] = {Value((-0.6)), Value(0.6)}; call(r4_73529, undefined, t173412, uint32_t(2)); }), ({ const Value t173413[] = {Value(0.55), Value(1.0)}; call(r4_73529, undefined, t173413, uint32_t(2)); }), ({ const Value t173414[] = {Value(0.0), Value(9.0)}; call(r4_73529, undefined, t173414, uint32_t(2)); }), ({ const Value t173415[] = {Value((-0.5)), Value(0.5)}; call(r4_73529, undefined, t173415, uint32_t(2)); })})}; invoke(t173405, NM(2), SITE(109017), t173406, uint32_t(1)); }); });
} }
return Value(function(w11914, "", 2, {q0_73533, ph_73528, l_73530}, 2));
}
// free 74463
Value w11978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73985 = c[0]; 
(void)({ const Value t174150 = self; const Value t174152 = get(t174150, NM(1576), SITE(109448)); const double t174153 = (num(t174152) - (truthy(get(q2_73985, NM(60), SITE(109452))) ? ({ double t174155 = ({ Value t174154 = get(q2_73985, NM(874), SITE(109449)); (num(t174154) * num(get(q2_73985, NM(1261), SITE(109450)))); }); (t174155 * (truthy(get(q2_73985, NM(129), SITE(109451))) ? 2.0 : 1.0)); }) : 0.0)); set(t174150, NM(1576), Value(t174153), SITE(109453)); t174153; });
(void)({ const Value t174157 = ({ const Value t174156 = null; set(q2_73985, NM(129), t174156, SITE(109454)); t174156; }); set(q2_73985, NM(60), t174157, SITE(109455)); t174157; });
if (equal(({ Value t174159; t174159 = ({ const Value t174160 = get(self, NM(2148), SITE(109456)); if (t174160.none()) goto L174158; get(t174160, NM(780), SITE(109457)); }); L174158: t174159; }), q2_73985)) {
(void)({ const Value t174161 = null; set(self, NM(2148), t174161, SITE(109458)); t174161; });
}
if (equal(({ Value t174163; t174163 = ({ const Value t174164 = get(self, NM(3176), SITE(109459)); if (t174164.none()) goto L174162; get(t174164, NM(780), SITE(109460)); }); L174162: t174163; }), q2_73985)) {
(void)({ const Value t174165 = null; set(self, NM(3176), t174165, SITE(109461)); t174165; });
}
if (equal(get(self, NM(584), SITE(109462)), q2_73985)) {
(void)({ const Value t174166 = null; set(self, NM(584), t174166, SITE(109463)); t174166; });
}
if (equal(get(self, NM(3177), SITE(109464)), q2_73985)) {
{
(void)({ const Value t174167 = null; set(self, NM(3177), t174167, SITE(109465)); t174167; });
(void)({ const double t174168 = 0.0; set(self, NM(2537), Value(t174168), SITE(109466)); t174168; });
}
}
if (truthy(get(q2_73985, NM(918), SITE(109467)))) {
{
(void)({ Value t174169 = get(q2_73985, NM(918), SITE(109468)); f1989(t174169, get(q2_73985, NM(127), SITE(109469))); });
(void)({ const Value t174171 = ({ const Value t174170 = null; set(q2_73985, NM(127), t174170, SITE(109470)); t174170; }); set(q2_73985, NM(918), t174171, SITE(109471)); t174171; });
}
}
if (truthy(get(q2_73985, NM(1326), SITE(109472)))) {
{
(void)({ Value t174172 = get(get(q2_73985, NM(1326), SITE(109473)), NM(918), SITE(109474)); f1989(t174172, get(get(q2_73985, NM(1326), SITE(109475)), NM(127), SITE(109476))); });
(void)({ const Value t174173 = null; set(q2_73985, NM(1326), t174173, SITE(109477)); t174173; });
}
}
if (truthy(get(q2_73985, NM(1325), SITE(109478)))) {
{
(void)({ const Value t174174 = self; ({ const Value t174175[] = {get(q2_73985, NM(1325), SITE(109479))}; invoke(t174174, NM(710), SITE(109480), t174175, uint32_t(1)); }); });
(void)({ const Value t174176 = null; set(q2_73985, NM(1325), t174176, SITE(109481)); t174176; });
}
}
return undefined;
}
// film 75113
Value w11990(const Call& c) { (void)c;     Value i_74068 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_74068))));
}
// some2 77221
double f12163(Value X_75033, Value world_74989) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t177541[] = {get(world_74989, NM(516), SITE(112406)), Value(2116.0), Value(Jround(num(X_75033)))}; call(G.hash_268, undefined, t177541, uint32_t(3)); }))));
}
Value w12163(const Call& c) { (void)c; const Value world_74989 = c.fn->held_()[0]; return Value(f12163(c[0], world_74989)); }
// mixc2 79110
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76234 = c[0]; Value b_76235 = c[1]; Value t_76236 = c[2]; 
return listed({({ const Value t179950[] = {element(a2_76234, 0.0), element(b_76235, 0.0), t_76236}; call(G.mix3_265, undefined, t179950, uint32_t(3)); }), ({ const Value t179951[] = {element(a2_76234, 1.0), element(b_76235, 1.0), t_76236}; call(G.mix3_265, undefined, t179951, uint32_t(3)); }), ({ const Value t179952[] = {element(a2_76234, 2.0), element(b_76235, 2.0), t_76236}; call(G.mix3_265, undefined, t179952, uint32_t(3)); })});
}
// single 88439
Value w12700(const Call& c) { (void)c;     Value f3_78245 = c[0]; 
return Value(function(w12701, "", 3, {f3_78245}, 2));
}
// washing 89132
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78539 = c[0]; Value q2_78540 = c[1]; Value T6_78541 = c[2]; 
Value P15_78542 = f419(K2_78539, T6_78541, undefined); Value w_78543 = ({ const Value t184949[] = {Value((num(({ const Value t184950 = get(get(K2_78539, NM(504), SITE(117160)), NM(541), SITE(117161)); truthy(t184950) ? t184950 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t184949, uint32_t(3)); });
(void)({ const Value t184951 = P15_78542; ({ const Value t184952[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t184951, NM(210), SITE(117162), t184952, uint32_t(3)); }); });
(void)({ const Value t184953 = P15_78542; ({ const Value t184954[] = {listed({({ const Value t184955 = global(NM(122), SITE(117163)); ({ const Value t184956[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w12780, "", 2, {}, 2))}; invoke(t184955, NM(123), SITE(117164), t184956, uint32_t(2)); }); })}), get(P15_78542, NM(190), SITE(117165)), Value(0.8)}; invoke(t184953, NM(210), SITE(117166), t184954, uint32_t(3)); }); });
if (truthy(({ const bool t184958 = (less(get(get(K2_78539, NM(504), SITE(117167)), NM(542), SITE(117168)), Value(0.1), 1) || less(get(get(K2_78539, NM(207), SITE(117169)), NM(577), SITE(117170)), Value(0.0), 0)); t184958 ? Value(t184958) : ({ const Value t184957[] = {K2_78539}; call(G.snowy3_2813, undefined, t184957, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_78546 = 0.0;
for (; (e_78546 < 7.0); (e_78546 = (e_78546 + 1.0))) {
{
double a2_78547 = ((-3.5) + (e_78546 * 1.02)); double b_78548 = (2.06 - (0.3 * std::sin((((e_78546 + 0.6) / 8.0) * M_PI)))); double s2_78549 = ({ double t184961 = ((0.12 * std::sin(({ double t184960 = (num(get(K2_78539, NM(507), SITE(117171))) * 2.0); (t184960 + e_78546); }))) * num(w_78543)); (t184961 + (0.3 * num(w_78543))); });
(void)({ const Value t184962 = P15_78542; ({ const Value t184963[] = {listed({listed({Value(a2_78547), Value(b_78548)}), listed({Value((a2_78547 + 0.75)), Value(b_78548)}), listed({Value(((a2_78547 + 0.75) + s2_78549)), Value((b_78548 - 0.85))}), listed({Value((a2_78547 + s2_78549)), Value((b_78548 - 0.85))})}), ({ Value t184964 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t184964, double(i32((e_78546 * 3.0)) & i32(3.0))); })}; invoke(t184962, NM(487), SITE(117172), t184963, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 89792
Value w12837(const Call& c) { (void)c;   const Value h4_78798 = c.fn->held_()[0]; const Value s2_78800 = c.fn->held_()[1];  Value e_78805 = c[0]; 
double u_78806 = ({ double t185529 = (0.3 + (0.15 * num(e_78805))); (t185529 + (0.05 * num(({ const Value t185528[] = {s2_78800, add(Value(20.0), e_78805)}; call(h4_78798, undefined, t185528, uint32_t(2)); })))); }); double w_78807 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_78806)))))); double d_78808 = (less(({ const Value t185530[] = {s2_78800, add(Value(30.0), e_78805)}; call(h4_78798, undefined, t185530, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_78807) * d_78808)), Value((u_78806 - 0.04))}), listed({Value((((-w_78807) * 0.7) * d_78808)), Value((u_78806 + 0.03))}), listed({Value(((w_78807 * 0.5) * d_78808)), Value((u_78806 + 0.045))}), listed({Value(((w_78807 * 0.1) * d_78808)), Value(u_78806)})});
}
// function 89900
Value w12844(const Call& c) { (void)c;      
return Value(0.0);
}
// plain3 90120
Value w12882(const Call& c) { (void)c;     Value g_79016 = c[0]; Value lite_79017 = c[1]; 
(void)({ const Value t185945 = lite_79017; set(g_79016, NM(1550), t185945, SITE(117741)); t185945; });
return g_79016;
}
// roof 91758
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79792 = c[0]; Value i_79793 = c[1]; Value B14_79794 = c[2]; Value T6_79795 = c[3]; Value box11_79796 = c[4]; 
if (equal(({ const Value t188367[] = {TX(48), i_79793}; call(G.kindOf2_1242, undefined, t188367, uint32_t(2)); }), TX(530))) {
{
(void)({ const Value t188368 = G.SIDE3_1263; ({ const Value t188369[] = {K2_79792, i_79793, B14_79794, T6_79795, box11_79796}; invoke(t188368, NM(3300), SITE(119283), t188369, uint32_t(5)); }); });
return undefined;
}
}
Value P15_79797 = ({ const Value t188370[] = {K2_79792, ({ const Value t188371 = B14_79794; ({ const Value t188372[] = {Value(0.0)}; invoke(t188371, NM(481), SITE(119284), t188372, uint32_t(1)); }); }), ({ const Value t188373 = B14_79794; ({ const Value t188374[] = {Value(0.0)}; invoke(t188373, NM(485), SITE(119285), t188374, uint32_t(1)); }); }), get(B14_79794, NM(302), SITE(119286)), get(T6_79795, NM(190), SITE(119287))}; call(G.pen4_2847, undefined, t188370, uint32_t(5)); }); Value F6_79798 = ({ const Value t188375[] = {Value(22.0)}; call(box11_79796, undefined, t188375, uint32_t(1)); }); double y_79799 = 4.5; const Value t188376 = K2_79792; needObject(t188376); Value c2_79801 = get(t188376, NM(186), SITE(119288)); Value L5_79802 = get(t188376, NM(207), SITE(119289)); Value acc_79803 = ({ const Value t188377 = K2_79792; ({ const Value t188378[] = {({ const Value t188379 = T6_79795; ({ const Value t188380[] = {get(T6_79795, NM(1089), SITE(119290))}; invoke(t188379, NM(887), SITE(119291), t188380, uint32_t(1)); }); })}; invoke(t188377, NM(479), SITE(119292), t188378, uint32_t(1)); }); });
for (Walk t188381(listed({Value((-11.5)), Value(11.5)})); t188381.next();) { Value a2_79805 = t188381.now();
(void)({ const Value t188382 = P15_79797; ({ const Value t188383[] = {Value((num(a2_79805) - 0.17)), Value(0.0), Value(0.34), Value(y_79799), f13020(listed({Value(170.0), Value(164.0), Value(150.0)}), K2_79792, T6_79795)}; invoke(t188382, NM(488), SITE(119293), t188383, uint32_t(5)); }); });
}
(void)({ const Value t188384 = c2_79801; invoke(t188384, NM(119), SITE(119294), nullptr, uint32_t(0)); });
(void)({ const Value t188385 = c2_79801; ({ const Value t188386[] = {({ const Value t188387 = B14_79794; ({ const Value t188388[] = {Value((-13.0))}; invoke(t188387, NM(481), SITE(119295), t188388, uint32_t(1)); }); }), ({ const Value t188389 = B14_79794; ({ const Value t188390[] = {Value(y_79799)}; invoke(t188389, NM(485), SITE(119296), t188390, uint32_t(1)); }); })}; invoke(t188385, NM(326), SITE(119297), t188386, uint32_t(2)); }); });
(void)({ const Value t188391 = c2_79801; ({ const Value t188392[] = {({ const Value t188393 = B14_79794; ({ const Value t188394[] = {Value(13.0)}; invoke(t188393, NM(481), SITE(119298), t188394, uint32_t(1)); }); }), ({ const Value t188395 = B14_79794; ({ const Value t188396[] = {Value(y_79799)}; invoke(t188395, NM(485), SITE(119299), t188396, uint32_t(1)); }); })}; invoke(t188391, NM(276), SITE(119300), t188392, uint32_t(2)); }); });
(void)({ const Value t188397 = c2_79801; ({ const Value t188398[] = {({ const Value t188399 = F6_79798; ({ const Value t188400[] = {Value(13.0)}; invoke(t188399, NM(481), SITE(119301), t188400, uint32_t(1)); }); }), ({ const Value t188401 = F6_79798; ({ const Value t188402[] = {Value(y_79799)}; invoke(t188401, NM(485), SITE(119302), t188402, uint32_t(1)); }); })}; invoke(t188397, NM(276), SITE(119303), t188398, uint32_t(2)); }); });
(void)({ const Value t188403 = c2_79801; ({ const Value t188404[] = {({ const Value t188405 = F6_79798; ({ const Value t188406[] = {Value((-13.0))}; invoke(t188405, NM(481), SITE(119304), t188406, uint32_t(1)); }); }), ({ const Value t188407 = F6_79798; ({ const Value t188408[] = {Value(y_79799)}; invoke(t188407, NM(485), SITE(119305), t188408, uint32_t(1)); }); })}; invoke(t188403, NM(276), SITE(119306), t188404, uint32_t(2)); }); });
(void)({ const Value t188409 = c2_79801; invoke(t188409, NM(277), SITE(119307), nullptr, uint32_t(0)); });
(void)({ const Value t188416 = ({ const Value t188410 = K2_79792; ({ const Value t188411[] = {({ const Value t188412 = K2_79792; ({ const Value t188413[] = {({ const Value t188414 = T6_79795; ({ const Value t188415[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t188414, NM(887), SITE(119308), t188415, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L5_79802, NM(65), SITE(119309)))))}; invoke(t188412, NM(480), SITE(119310), t188413, uint32_t(3)); }); })}; invoke(t188410, NM(479), SITE(119311), t188411, uint32_t(1)); }); }); set(c2_79801, NM(27), t188416, SITE(119312)); t188416; });
(void)({ const Value t188417 = c2_79801; invoke(t188417, NM(204), SITE(119313), nullptr, uint32_t(0)); });
(void)({ const Value t188418 = P15_79797; ({ const Value t188419[] = {listed({listed({Value((-13.6)), Value((y_79799 - 0.1))}), listed({Value((-13.1)), Value((y_79799 + 0.85))}), listed({Value(13.1), Value((y_79799 + 0.85))}), listed({Value(13.6), Value((y_79799 - 0.1))})}), f13020(listed({Value(222.0), Value(212.0), Value(188.0)}), K2_79792, T6_79795)}; invoke(t188418, NM(487), SITE(119314), t188419, uint32_t(2)); }); });
(void)({ const Value t188420 = P15_79797; ({ const Value t188421[] = {Value((-13.5)), Value((y_79799 - 0.1)), Value(27.0), Value(0.3), acc_79803, Value(false)}; invoke(t188420, NM(488), SITE(119315), t188421, uint32_t(6)); }); });
(void)({ const Value t188422[] = {K2_79792, P15_79797, listed({listed({listed({Value((-13.4)), Value((y_79799 + 0.32))}), listed({Value(13.4), Value((y_79799 + 0.32))})})}), ({ Value t188424 = G.NEON2_2844; element(t188424, ({ Value t188423 = listed({TX(59), TX(2254), TX(2181)}); element(t188423, Jmod(num(get(i_79793, NM(516), SITE(119316))), 3.0)); })); }), Value(1.2)}; call(G.tube5_2849, undefined, t188422, uint32_t(5)); });
(void)({ const Value t188425[] = {K2_79792, P15_79797, ({ Value t188426 = listed({TX(12605), TX(5468), TX(12606), TX(12607)}); element(t188426, Jmod(num(get(i_79793, NM(516), SITE(119317))), 4.0)); }), Value(0.0), Value((y_79799 + 1.05)), Value(1.15), ({ Value t188428 = G.NEON2_2844; element(t188428, ({ Value t188427 = listed({TX(2181), TX(59), TX(2254)}); element(t188427, Jmod(num(get(i_79793, NM(516), SITE(119318))), 3.0)); })); }), ({ const Value t188429[] = {K2_79792, get(i_79793, NM(516), SITE(119319))}; call(G.flick2_2851, undefined, t188429, uint32_t(2)); })}; call(G.neonText_2850, undefined, t188425, uint32_t(8)); });
if (less(get(L5_79802, NM(65), SITE(119320)), Value(0.01), 1)) {
{
(void)({ const Value t188432 = ({ const Value t188430 = K2_79792; ({ const Value t188431[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_79802, NM(65), SITE(119321))))))}; invoke(t188430, NM(479), SITE(119322), t188431, uint32_t(2)); }); }); set(c2_79801, NM(27), t188432, SITE(119323)); t188432; });
{ double e_79806 = (-10.0);
for (; (e_79806 <= 10.0); (void)(e_79806 = (e_79806 + 4.0))) {
(void)({ const Value t188434 = c2_79801; ({ const Value t188435[] = {({ const Value t188436 = B14_79794; ({ const Value t188437[] = {Value(e_79806)}; invoke(t188436, NM(481), SITE(119324), t188437, uint32_t(1)); }); }), ({ const Value t188438 = B14_79794; ({ const Value t188439[] = {Value((y_79799 - 0.2))}; invoke(t188438, NM(485), SITE(119325), t188439, uint32_t(1)); }); }), Value((1.4 * num(get(B14_79794, NM(302), SITE(119326))))), Value(1.6)}; invoke(t188434, NM(46), SITE(119327), t188435, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// flat5 91805
Value w13030(const Call& c) { (void)c;     Value r4_79846 = c[0]; Value rough_79847 = c[1]; 
return Value(function(w13031, "", 5, {rough_79847, r4_79846}, 2));
}
// function 91805
Value w13031(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_79847 = c.fn->held_()[0]; const Value r4_79846 = c.fn->held_()[1];  Value X_79848 = c[0]; Value z_79849 = c[1]; Value base11_79850 = c[2]; Value k_79851 = c[3]; Value sd_79852 = c[4]; 
if (less(z_79849, Value(60.0), 0)) {
return base11_79850;
}
Value q2_79853 = ({ const Value t188474[] = {sd_79852, k_79851, Value((num(X_79848) / ((num(z_79849) * 0.3) + 200.0)))}; call(G.noise_269, undefined, t188474, uint32_t(3)); });
return (less(z_79849, Value(3000.0), 0) ? add(base11_79850, Value(({ double t188476 = (num(rough_79847) * num(q2_79853)); (t188476 * num(({ const Value t188475[] = {z_79849, Value(60.0), Value(400.0)}; call(G.ease_267, undefined, t188475, uint32_t(3)); }))); }))) : (less(z_79849, Value(5000.0), 0) ? ({ Value t188479 = add(base11_79850, Value((num(rough_79847) * num(q2_79853)))); add(t188479, Value((14.0 * num(({ const Value t188477[] = {({ const Value t188478[] = {sd_79852, add(k_79851, Value(185.0)), Value((num(X_79848) / 3400.0))}; call(G.noise_269, undefined, t188478, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t188477, uint32_t(3)); }))))); }) : ({ const Value t188480[] = {X_79848, z_79849, base11_79850, k_79851, sd_79852}; call(r4_79846, undefined, t188480, uint32_t(5)); })));
}
// greatsOf 92458
Value w13082(const Call& c) { Globals& G = *now_; (void)c;     Value world_80062 = c[0]; Value t_80063 = c[1]; 
return (truthy(get(t_80063, NM(459), SITE(119477))) ? Value(array()) : ({ const Value t188777[] = {made(SHAPE(1942), {world_80062}), t_80063}; call(G.greats_2941, undefined, t188777, uint32_t(2)); }));
}
// function 92473
Value w13086(const Call& c) { (void)c;   const Value f3_80069 = c.fn->held_()[0]; const Value r4_80079 = c.fn->held_()[1]; Box* i_80076 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_80077 = num(c.fn->held_()[3]); const Value on14_80082 = c.fn->held_()[4];  Value K3_80085 = c[0]; Value P15_80086 = c[1]; 
return ({ const Value t188804[] = {P15_80086, r4_80079, i_80076->v, Value(X_80077), get(P15_80086, NM(1262), SITE(119503)), K3_80085, on14_80082}; call(f3_80069, undefined, t188804, uint32_t(7)); });
}
// day4 92670
Value w13094(const Call& c) { (void)c;     Value e_80102 = c[0]; 
return Value(less(get(e_80102, NM(65), SITE(119527)), Value(0.6), 0));
}
// cars2 93736
Value w13152(const Call& c) { (void)c;     Value K2_80251 = c[0]; Value i_80252 = c[1]; Value z_80253 = c[2]; Value l_80254 = c[3]; 
for (Walk t189007(l_80254); t189007.next();) { const Value t189008 = listOf(t189007.now()); Value d_80255 = element(t189008, 0.0); Value k_80256 = element(t189008, 1.0); Value paint4_80257 = element(t189008, 2.0); Value t189009 = element(t189008, 3.0); if (t189009.undef()) t189009 = Value(1.0); Value dir_80258 = t189009; Value t189010 = element(t189008, 4.0); if (t189010.undef()) t189010 = Value(4.7); Value len3_80259 = t189010;
(void)({ const Value t189011 = K2_80251; ({ const Value t189012[] = {made(SHAPE(521), {k_80256, add(get(i_80252, NM(103), SITE(119617)), d_80255), dir_80258, Value(0.0), len3_80259, paint4_80257, Value(0.0), Value(1.0), Value(true)}), z_80253, Value(function(w13153, "", 1, {K2_80251, z_80253}, 2))}; invoke(t189011, NM(1604), SITE(119618), t189012, uint32_t(3)); }); });
}
return undefined;
}
// school 94301
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80661 = c[0]; Value i_80662 = c[1]; Value T6_80663 = c[2]; 
Value P15_80664 = ({ const Value t190059[] = {K2_80661, T6_80663}; call(G.kit3_3000, undefined, t190059, uint32_t(2)); }); Value W9_80665 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t190060 = P15_80664; ({ const Value t190061[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_80665}; invoke(t190060, NM(488), SITE(120221), t190061, uint32_t(5)); }); });
(void)({ const Value t190062 = P15_80664; ({ const Value t190063[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_80662, NM(516), SITE(120222))}; invoke(t190062, NM(495), SITE(120223), t190063, uint32_t(9)); }); });
(void)({ const Value t190064 = P15_80664; ({ const Value t190065[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t190064, NM(488), SITE(120224), t190065, uint32_t(5)); }); });
(void)({ const Value t190066 = P15_80664; ({ const Value t190067[] = {TX(12854), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t190066, NM(39), SITE(120225), t190067, uint32_t(5)); }); });
(void)({ const Value t190068 = P15_80664; ({ const Value t190069[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t190068, NM(210), SITE(120226), t190069, uint32_t(3)); }); });
(void)({ const Value t190070 = P15_80664; ({ const Value t190071[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K2_80661, NM(507), SITE(120227))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t190070, NM(487), SITE(120228), t190071, uint32_t(2)); }); });
(void)({ const Value t190072 = P15_80664; ({ const Value t190073[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t190074 = K2_80661; ({ const Value t190075[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t190074, NM(512), SITE(120229), t190075, uint32_t(2)); }); })}; invoke(t190072, NM(487), SITE(120230), t190073, uint32_t(2)); }); });
(void)({ const Value t190076 = P15_80664; ({ const Value t190077[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t190076, NM(210), SITE(120231), t190077, uint32_t(3)); }); });
for (Walk t190078(listed({Value(9.0), Value(53.0)})); t190078.next();) { Value a2_80666 = t190078.now();
{
(void)({ const Value t190079 = P15_80664; ({ const Value t190080[] = {listed({listed({listed({a2_80666, Value(0.0)}), listed({a2_80666, Value(21.0)})})}), get(P15_80664, NM(190), SITE(120232)), Value(1.3)}; invoke(t190079, NM(210), SITE(120233), t190080, uint32_t(3)); }); });
(void)({ const Value t190081 = P15_80664; ({ const Value t190082[] = {Value((num(a2_80666) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t190081, NM(488), SITE(120234), t190082, uint32_t(5)); }); });
{ double e_80667 = 0.0;
for (; (e_80667 < 4.0); (e_80667 = (e_80667 + 1.0))) {
(void)({ const Value t190084 = P15_80664; ({ const Value t190085[] = {Value(({ double t190086 = (num(a2_80666) - 1.5); (t190086 + e_80667); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t190084, NM(133), SITE(120235), t190085, uint32_t(6)); }); });
} }
(void)({ const Value t190087 = P15_80664; ({ const Value t190088[] = {a2_80666, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t190087, NM(498), SITE(120236), t190088, uint32_t(6)); }); });
}
}
(void)({ const Value t190089 = P15_80664; ({ const Value t190090[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t190089, NM(488), SITE(120237), t190090, uint32_t(5)); }); });
(void)({ const Value t190091 = P15_80664; ({ const Value t190092[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t190091, NM(488), SITE(120238), t190092, uint32_t(5)); }); });
(void)({ const Value t190093 = P15_80664; ({ const Value t190094[] = {TX(12855), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t190093, NM(39), SITE(120239), t190094, uint32_t(5)); }); });
(void)({ const Value t190095 = K2_80661; ({ const Value t190096[] = {made(SHAPE(521), {TX(12856), Value((num(get(i_80662, NM(103), SITE(120240))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80662, NM(522), SITE(120241))) - 1.0)), Value(function(w13213, "", 1, {K2_80661, i_80662}, 2))}; invoke(t190095, NM(1604), SITE(120242), t190096, uint32_t(3)); }); });
(void)({ const Value t190097[] = {K2_80661, i_80662, Value((num(get(i_80662, NM(522), SITE(120243))) - 1.0)), listed({listed({Value((num(get(P15_80664, NM(370), SITE(120244))) * 24.0)), made(SHAPE(1953), {Value(1.0), Value(1.0), Value((num(get(K2_80661, NM(507), SITE(120245))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_80664, NM(370), SITE(120246))) * 31.0)), made(SHAPE(1953), {Value(1.0), Value((-1.0)), Value(((num(get(K2_80661, NM(507), SITE(120247))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1954), {Value(1.0), TX(510), Value(0.84)})})})}; call(G.people3_3006, undefined, t190097, uint32_t(4)); });
return undefined;
}
// hangars 94765
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80910 = c[0]; Value i_80911 = c[1]; Value T6_80912 = c[2]; 
Value P15_80913 = ({ const Value t190840[] = {K2_80910, T6_80912, made(SHAPE(1560), {({ const Value t190841 = K2_80910; ({ const Value t190842[] = {Value(0.9), get(T6_80912, NM(302), SITE(120724))}; invoke(t190841, NM(34), SITE(120725), t190842, uint32_t(2)); }); }), Value((less(({ const Value t190843 = T6_80912; ({ const Value t190844[] = {Value(1.0)}; invoke(t190843, NM(61), SITE(120726), t190844, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t190840, uint32_t(3)); });
{ double e_80914 = 0.0;
for (; (e_80914 < 3.0); (e_80914 = (e_80914 + 1.0))) {
{
double a2_80915 = ((-78.0) + (e_80914 * 50.0)); Value q2_80916 = ({ Value t190846 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t190846, e_80914); }); Value l_80917 = listed({listed({Value(a2_80915), Value((-3.0))}), listed({Value(a2_80915), Value(7.0)})});
{ double k_80918 = 0.0;
for (; (k_80918 <= 10.0); (k_80918 = (k_80918 + 1.0))) {
(void)({ const Value t190848 = l_80917; ({ const Value t190849[] = {listed({Value((a2_80915 + ((44.0 * k_80918) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_80918) / 10.0)))))})}; invoke(t190848, NM(2), SITE(120727), t190849, uint32_t(1)); }); });
} }
(void)({ const Value t190850 = l_80917; ({ const Value t190851[] = {listed({Value((a2_80915 + 44.0)), Value((-3.0))})}; invoke(t190850, NM(2), SITE(120728), t190851, uint32_t(1)); }); });
(void)({ const Value t190852 = P15_80913; ({ const Value t190853[] = {l_80917, q2_80916}; invoke(t190852, NM(487), SITE(120729), t190853, uint32_t(2)); }); });
(void)({ const Value t190854 = P15_80913; ({ const Value t190855[] = {Value((a2_80915 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t190856 = e_80914; (t190856 == Jmod(num(get(i_80911, NM(516), SITE(120730))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t190854, NM(488), SITE(120731), t190855, uint32_t(5)); }); });
if (({ double t190857 = e_80914; !(t190857 == Jmod(num(get(i_80911, NM(516), SITE(120732))), 3.0)); })) {
(void)({ const Value t190858 = P15_80913; ({ const Value t190859[] = {({ const Value t190860 = global(NM(122), SITE(120733)); ({ const Value t190861[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13253, "", 2, {Value(a2_80915)}, 2))}; invoke(t190860, NM(123), SITE(120734), t190861, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t190858, NM(210), SITE(120735), t190859, uint32_t(3)); }); });
} else {
{
(void)({ const Value t190862[] = {P15_80913, Value((a2_80915 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_3015, undefined, t190862, uint32_t(4)); });
(void)({ const Value t190863 = P15_80913; ({ const Value t190864[] = {Value((a2_80915 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t190863, NM(498), SITE(120736), t190864, uint32_t(5)); }); });
}
}
(void)({ const Value t190865 = P15_80913; ({ const Value t190866[] = {({ Value t190867 = listed({TX(4905), TX(5972), TX(6773)}); element(t190867, e_80914); }), Value((a2_80915 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t190865, NM(39), SITE(120737), t190866, uint32_t(5)); }); });
(void)({ const Value t190868 = P15_80913; ({ const Value t190869[] = {Value((a2_80915 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t190868, NM(133), SITE(120738), t190869, uint32_t(4)); }); });
}
} }
(void)({ const Value t190870 = P15_80913; ({ const Value t190871[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t190870, NM(488), SITE(120739), t190871, uint32_t(5)); }); });
(void)({ const Value t190872 = P15_80913; ({ const Value t190873[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_80911, NM(516), SITE(120740))}; invoke(t190872, NM(495), SITE(120741), t190873, uint32_t(9)); }); });
return undefined;
}
// hotspring 95174
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81170 = c[0]; Value i_81171 = c[1]; Value T6_81172 = c[2]; 
Value P15_81173 = ({ const Value t191606[] = {K2_81170, T6_81172}; call(G.kit3_3000, undefined, t191606, uint32_t(2)); });
(void)({ const Value t191607 = P15_81173; ({ const Value t191608[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t191609 = K2_81170; ({ const Value t191610[] = {({ const Value t191611 = K2_81170; ({ const Value t191612[] = {get(get(K2_81170, NM(207), SITE(121148)), NM(506), SITE(121149)), ({ const Value t191613 = get(K2_81170, NM(207), SITE(121150)); ({ const Value t191614[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t191613, NM(193), SITE(121151), t191614, uint32_t(1)); }); }), Value(0.5)}; invoke(t191611, NM(480), SITE(121152), t191612, uint32_t(3)); }); })}; invoke(t191609, NM(479), SITE(121153), t191610, uint32_t(1)); }); }), Value(false)}; invoke(t191607, NM(487), SITE(121154), t191608, uint32_t(3)); }); });
(void)({ const Value t191615 = P15_81173; ({ const Value t191616[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t191615, NM(488), SITE(121155), t191616, uint32_t(5)); }); });
(void)({ const Value t191617 = P15_81173; ({ const Value t191618[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t191617, NM(210), SITE(121156), t191618, uint32_t(3)); }); });
(void)({ const Value t191619 = P15_81173; ({ const Value t191620[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t191619, NM(210), SITE(121157), t191620, uint32_t(3)); }); });
if (less(get(get(K2_81170, NM(207), SITE(121158)), NM(577), SITE(121159)), Value((-9.0)), 1)) {
for (Walk t191621(listed({listed({Value((-2.4)), TX(12502)}), listed({Value(0.4), TX(12503)}), listed({Value(2.6), null})})); t191621.next();) { const Value t191622 = listOf(t191621.now()); Value a2_81174 = element(t191622, 0.0); Value h4_81175 = element(t191622, 1.0);
{
(void)({ const Value t191623 = P15_81173; ({ const Value t191624[] = {Value((num(a2_81174) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t191623, NM(488), SITE(121160), t191624, uint32_t(6)); }); });
(void)({ const Value t191625 = P15_81173; ({ const Value t191626[] = {a2_81174, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t191625, NM(349), SITE(121161), t191626, uint32_t(4)); }); });
if (truthy(h4_81175)) {
(void)({ const Value t191627 = P15_81173; ({ const Value t191628[] = {listed({listed({Value((num(a2_81174) - 0.42)), Value(1.78)}), listed({add(a2_81174, Value(0.42)), Value(1.78)}), listed({add(a2_81174, Value(0.2)), Value(2.02)}), listed({Value((num(a2_81174) - 0.2)), Value(2.02)})}), ({ const Value t191629 = K2_81170; ({ const Value t191630[] = {h4_81175}; invoke(t191629, NM(1602), SITE(121162), t191630, uint32_t(1)); }); })}; invoke(t191627, NM(487), SITE(121163), t191628, uint32_t(2)); }); });
}
}
}
}
{ double e_81176 = 0.0;
for (; (e_81176 < 7.0); (e_81176 = (e_81176 + 1.0))) {
{
Value u_81177 = ({ Value t191632 = get(K2_81170, NM(507), SITE(121164)); f379(t191632, 0.09, e_81176, Value(7.0), undefined); });
(void)({ Value t191643 = get(K2_81170, NM(186), SITE(121165)); Value t191644 = ({ const Value t191633 = P15_81173; ({ const Value t191634[] = {Value(({ double t191635 = ((-3.0) + e_81176); (t191635 + (num(u_81177) * 2.0)); }))}; invoke(t191633, NM(481), SITE(121166), t191634, uint32_t(1)); }); }); Value t191645 = ({ const Value t191636 = P15_81173; ({ const Value t191637[] = {Value((1.4 + (num(u_81177) * 3.6)))}; invoke(t191636, NM(485), SITE(121167), t191637, uint32_t(1)); }); }); double t191646 = ({ double t191638 = (0.5 + (1.0 * num(u_81177))); (t191638 * num(get(P15_81173, NM(302), SITE(121168)))); }); Value t191647 = ({ const Value t191639 = K2_81170; ({ const Value t191640[] = {get(get(K2_81170, NM(207), SITE(121169)), NM(506), SITE(121170)), G.WHITE3_1030, Value(0.3)}; invoke(t191639, NM(480), SITE(121171), t191640, uint32_t(3)); }); }); double t191648 = ({ double t191642 = (0.26 * (1.0 - num(u_81177))); (t191642 * (1.0 - (0.5 * num(({ const Value t191641[] = {get(get(K2_81170, NM(504), SITE(121172)), NM(608), SITE(121173)), Value(10.0), Value(28.0)}; call(G.ease_267, undefined, t191641, uint32_t(3)); }))))); }); f417(t191643, t191644, t191645, t191646, t191647, Value(t191648), Value(e_81176)); });
}
} }
(void)({ const Value t191649[] = {K2_81170, i_81171, Value((num(get(i_81171, NM(522), SITE(121174))) - 1.0)), listed({listed({Value((-16.0)), TX(1737), ({ Value t191650 = G.PAINT_3010; element(t191650, Jmod(num(get(i_81171, NM(516), SITE(121175))), 7.0)); })})})}; call(G.cars2_3007, undefined, t191649, uint32_t(4)); });
return undefined;
}
// function 95217
Value w13298(const Call& c) { (void)c;   const Value c2_81183 = c.fn->held_()[0]; const Value x_81185 = c.fn->held_()[1]; const Value d_81181 = c.fn->held_()[2]; const double m3_81184 = num(c.fn->held_()[3]); const Value y_81186 = c.fn->held_()[4];  const Value t191679 = listOf(c[0]); Value a2_81192 = element(t191679, 0.0); Value b_81193 = element(t191679, 1.0); Value e_81194 = c[1]; 
return ({ const Value t191680 = c2_81183; const Value t191681 = element(t191680, (truthy(e_81194) ? TX(257) : TX(258))); ({ const Value t191682[] = {add(x_81185, Value(((num(a2_81192) * num(d_81181)) * m3_81184))), Value((num(y_81186) - (num(b_81193) * m3_81184)))}; call(t191681, t191680, t191682, uint32_t(2)); }); });
}
// function 96948
Value w13494(const Call& c) { (void)c;     Value __82331 = c[0]; Value e_82332 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_82332) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_82332) * 1.8))), Value(1.05)})});
}
// roofbags 98247
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82838 = c[0]; Value a2_82839 = c[1]; Value b_82840 = c[2]; Value y_82841 = c[3]; 
Value x_82842 = a2_82839;
{ double i_82843 = 0.0;
for (; ({ Value t195316 = x_82842; less(t195316, Value((num(b_82840) - 0.3)), 0); }); (i_82843 = (i_82843 + 1.0))) {
{
double w_82844 = (0.42 + (0.4 * num(({ const Value t195317[] = {Value(i_82843), Value(5.0)}; call(G.hash_268, undefined, t195317, uint32_t(2)); })))); double h4_82845 = (0.26 + (0.34 * num(({ const Value t195318[] = {Value(i_82843), Value(6.0)}; call(G.hash_268, undefined, t195318, uint32_t(2)); }))));
(void)({ const Value t195319 = c2_82838; ({ const Value t195320[] = {x_82842, add(y_82841, Value(0.05)), Value(Jmin(w_82844, (num(b_82840) - num(x_82842)))), Value(h4_82845)}; invoke(t195319, NM(120), SITE(123339), t195320, uint32_t(4)); }); });
if (less(({ const Value t195321[] = {Value(i_82843), Value(7.0)}; call(G.hash_268, undefined, t195321, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t195322 = c2_82838; ({ const Value t195323[] = {add(x_82842, Value(0.06)), add(add(y_82841, Value(0.05)), Value(h4_82845)), Value((w_82844 * 0.6)), Value(0.2)}; invoke(t195322, NM(120), SITE(123340), t195323, uint32_t(4)); }); });
}
(void)(x_82842 = add(x_82842, Value((w_82844 + 0.03))));
}
} }
(void)({ const Value t195324 = c2_82838; ({ const Value t195325[] = {a2_82839, add(y_82841, Value(0.05))}; invoke(t195324, NM(326), SITE(123341), t195325, uint32_t(2)); }); });
(void)({ const Value t195326 = c2_82838; ({ const Value t195327[] = {b_82840, add(y_82841, Value(0.05))}; invoke(t195326, NM(276), SITE(123342), t195327, uint32_t(2)); }); });
return Value(true);
}
// sheepflock 98514
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83083 = c[0]; Value q2_83084 = c[1]; Value T6_83085 = c[2]; 
(void)({ const Value t195689 = K2_83083; ({ const Value t195690[] = {q2_83084, TX(1687), made(SHAPE(1539), {({ const Value t195691[] = {T6_83085, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_3120, undefined, t195691, uint32_t(4)); }), Value(24.0)})}; invoke(t195689, NM(1579), SITE(123577), t195690, uint32_t(3)); }); });
return undefined;
}
// function 100080
Value w13808(const Call& c) { (void)c;     Value a2_83899 = c[0]; 
return listed({listed({Value((num(a2_83899) * 0.5)), Value(6.5)}), listed({a2_83899, Value(2.9)})});
}
// function 100355
Value w13849(const Call& c) { (void)c;   const Value S44_84037 = c.fn->held_()[0];  Value x_84039 = c[0]; Value e_84040 = c[1]; 
if (less(({ const Value t198704 = S44_84037; ({ const Value t198705[] = {add(Value(80.0), e_84040)}; invoke(t198704, NM(61), SITE(125567), t198705, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_84041 = (less(({ const Value t198706 = S44_84037; ({ const Value t198707[] = {add(Value(84.0), e_84040)}; invoke(t198706, NM(61), SITE(125568), t198707, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_84042 = ({ const Value t198708 = S44_84037; ({ const Value t198709[] = {add(Value(88.0), e_84040)}; invoke(t198708, NM(61), SITE(125569), t198709, uint32_t(1)); }); });
if (less(w_84042, Value(0.5), 0)) {
(void)({ Value t198711 = get(S44_84037, NM(1204), SITE(125570)); Value t198712 = add(get(S44_84037, NM(481), SITE(125571)), x_84039); double t198713 = ({ double t198710 = (num(get(S44_84037, NM(522), SITE(125572))) - 1.0); (t198710 - (0.3 * num(e_84040))); }); Value t198714 = add(Value((num(get(S44_84037, NM(532), SITE(125573))) * 5.0)), e_84040); f3005(t198711, t198712, Value(t198713), t198714, made(SHAPE(124), {TX(509), Value(d_84041)})); });
} else {
(void)({ const Value t198715 = S44_84037; ({ const Value t198716[] = {x_84039, made(SHAPE(2069), {Value((1.0 + (0.3 * num(e_84040)))), Value(d_84041), Value((less(w_84042, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_84042, Value(0.8), 1) ? TX(635) : TX(509))}), add(Value(9.0), e_84040)}; invoke(t198715, NM(579), SITE(125574), t198716, uint32_t(3)); }); });
}
return undefined;
}
// behind4 100733
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84210 = c[0]; 
return f3072(K2_84210, made(SHAPE(2075), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w13904, "kinds", 1, {}, 2)), G.draw3_3177}));
}
// banj 101241
Value w13983(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199953[] = {Value(6.0), ({ const Value t199954[] = {G.banj_3225}; call(G.mid3_3226, undefined, t199954, uint32_t(1)); })}; call(G.set7_3203, undefined, t199953, uint32_t(2)); });
}
// tukrank 105275
Value w14224(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86526 = c[0]; Value q2_86527 = c[1]; Value T6_86528 = c[2]; 
double n3_86529 = (3.0 + double(i32((num(({ const Value t205642 = T6_86528; ({ const Value t205643[] = {Value(1.0)}; invoke(t205642, NM(61), SITE(129846), t205643, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_86530 = 0.0;
for (; (e_86530 < n3_86529); (e_86530 = (e_86530 + 1.0))) {
(void)({ const Value t205645 = K2_86526; ({ const Value t205646[] = {made(SHAPE(2097), {TX(175), ({ const Value t205647[] = {get(K2_86526, NM(515), SITE(129847)), get(q2_86527, NM(103), SITE(129848))}; call(G.tukAt_1191, undefined, t205647, uint32_t(2)); }), ({ Value t205648 = get(q2_86527, NM(532), SITE(129849)); add(t205648, Value(e_86530)); }), ({ Value t205649 = get(q2_86527, NM(103), SITE(129850)); add(t205649, Value(((e_86530 - (n3_86529 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(4.2), ({ Value t205651 = listed({TX(13121), TX(13133), TX(13134), TX(13132), TX(13187)}); element(t205651, Jmod(double(i32(num(({ Value t205650 = get(q2_86527, NM(532), SITE(129851)); add(t205650, Value(e_86530)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86527, NM(522), SITE(129852)), ({ const Value t205652[] = {K2_86526, q2_86527}; call(G.verge3_3300, undefined, t205652, uint32_t(2)); })}; invoke(t205645, NM(1604), SITE(129853), t205646, uint32_t(3)); }); });
} }
(void)({ const Value t205653 = K2_86526; ({ const Value t205654[] = {Value(((num(get(q2_86527, NM(103), SITE(129854))) - (n3_86529 * 2.4)) - 1.0)), get(q2_86527, NM(522), SITE(129855)), ({ Obj* t205655 = object(4); copyInto(t205655, ({ const Value t205656 = K2_86526; ({ const Value t205657[] = {get(q2_86527, NM(532), SITE(129856))}; invoke(t205656, NM(578), SITE(129857), t205657, uint32_t(1)); }); })); t205655->put(NM(361), TX(1323)); t205655->put(NM(818), TX(1500)); t205655->put(NM(370), Value(1.0)); Value{t205655}; })}; invoke(t205653, NM(579), SITE(129858), t205654, uint32_t(3)); }); });
(void)({ const Value t205658 = K2_86526; ({ const Value t205659[] = {Value(((num(get(q2_86527, NM(103), SITE(129859))) - (n3_86529 * 2.4)) - 2.6)), get(q2_86527, NM(522), SITE(129860)), ({ Obj* t205660 = object(3); copyInto(t205660, ({ const Value t205661 = K2_86526; ({ const Value t205662[] = {add(get(q2_86527, NM(532), SITE(129861)), Value(1.0))}; invoke(t205661, NM(578), SITE(129862), t205662, uint32_t(1)); }); })); t205660->put(NM(361), TX(635)); t205660->put(NM(370), Value(1.0)); Value{t205660}; })}; invoke(t205658, NM(579), SITE(129863), t205659, uint32_t(3)); }); });
return undefined;
}
// capefarm 105885
Value w14256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86711 = c[0]; Value i_86712 = c[1]; Value T6_86713 = c[2]; 
const Value t205936 = T6_86713; needObject(t205936); Value r4_86714 = get(t205936, NM(61), SITE(129993)); Value d_86715 = ({ const Value t205937[] = {T6_86713}; call(G.flip2_3315, undefined, t205937, uint32_t(1)); }); double k_86716 = double(i32((num(({ const Value t205938[] = {Value(2.0)}; call(r4_86714, undefined, t205938, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86718 = ({ const Value t205939[] = {K2_86711, T6_86713, d_86715}; call(G.P02_3312, undefined, t205939, uint32_t(3)); });
for (Walk t205940(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t205940.next();) { Value a2_86722 = t205940.now();
(void)({ Value t205943 = ({ Value t205941 = get(i_86712, NM(103), SITE(129994)); add(t205941, Value((num(d_86715) * num(a2_86722)))); }); Value t205944 = add(get(i_86712, NM(522), SITE(129995)), Value(2.0)); double t205945 = (11.0 + (3.0 * num(({ const Value t205942[] = {add(a2_86722, Value(60.0))}; call(r4_86714, undefined, t205942, uint32_t(1)); })))); double t205946 = double(i32(num(add(get(i_86712, NM(516), SITE(129996)), a2_86722))) & i32(63.0)); f3001(K2_86711, TX(1982), t205943, t205944, Value(t205945), Value(t205946), get(T6_86713, NM(484), SITE(129997)), undefined, undefined); });
}
(void)({ Value t205948 = get(T6_86713, NM(484), SITE(129998)); f3247(K2_86711, P15_86718, t205948, r4_86714, (19.0 + (4.0 * num(({ const Value t205947[] = {Value(3.0)}; call(r4_86714, undefined, t205947, uint32_t(1)); })))), k_86716); });
Value Q6_86719 = ({ const Value t205949[] = {K2_86711, f14257(24.0, K2_86711, i_86712, d_86715), add(get(T6_86713, NM(8), SITE(129999)), Value(1.0)), get(T6_86713, NM(302), SITE(130000)), get(T6_86713, NM(49), SITE(130001)), d_86715}; call(G.pen5_3196, undefined, t205949, uint32_t(6)); });
(void)({ Value t205950 = get(T6_86713, NM(484), SITE(130002)); f3247(K2_86711, Q6_86719, t205950, Value(function(w14258, "", 1, {r4_86714}, 2)), 11.0, Jmod((k_86716 + 1.0), 3.0)); });
Value w_86720 = ({ const Value t205951 = T6_86713; ({ const Value t205952[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t205951, NM(484), SITE(130003), t205952, uint32_t(1)); }); });
(void)({ const Value t205953 = P15_86718; ({ const Value t205954[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_86720}; invoke(t205953, NM(488), SITE(130004), t205954, uint32_t(5)); }); });
(void)({ const Value t205955 = P15_86718; ({ const Value t205956[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_86720}; invoke(t205955, NM(488), SITE(130005), t205956, uint32_t(5)); }); });
(void)({ const Value t205957 = P15_86718; ({ const Value t205958[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_86720}; invoke(t205957, NM(722), SITE(130006), t205958, uint32_t(2)); }); });
(void)({ const Value t205959 = P15_86718; ({ const Value t205960[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t205961 = T6_86713; ({ const Value t205962[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t205961, NM(484), SITE(130007), t205962, uint32_t(1)); }); })}; invoke(t205959, NM(487), SITE(130008), t205960, uint32_t(2)); }); });
(void)({ const Value t205963 = P15_86718; ({ const Value t205964[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_86720, Value(Jmax(1.0, (0.3 * num(get(T6_86713, NM(302), SITE(130009))))))}; invoke(t205963, NM(210), SITE(130010), t205964, uint32_t(3)); }); });
if (less(get(get(K2_86711, NM(207), SITE(130011)), NM(65), SITE(130012)), Value(0.01), 1)) {
(void)({ const Value t205965[] = {K2_86711, P15_86718, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM17_3308, Value(1.0), Value(2.6)}; call(G.lampRow_3256, undefined, t205965, uint32_t(6)); });
}
return undefined;
}
// goattree 106675
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87289 = c[0]; Value q2_87290 = c[1]; Value T6_87291 = c[2]; 
Value f3_87292 = get(T6_87291, NM(204), SITE(131090)); double h4_87293 = 5.4; Value P15_87294 = ({ const Value t207798[] = {K2_87289, get(T6_87291, NM(7), SITE(131091)), get(T6_87291, NM(8), SITE(131092)), get(T6_87291, NM(302), SITE(131093)), get(T6_87291, NM(190), SITE(131094))}; call(G.pen5_3196, undefined, t207798, uint32_t(5)); });
(void)({ const Value t207799 = T6_87291; ({ const Value t207800[] = {get(T6_87291, NM(7), SITE(131095)), get(T6_87291, NM(8), SITE(131096)), Value(3.0)}; invoke(t207799, NM(239), SITE(131097), t207800, uint32_t(3)); }); });
(void)({ Value t207801 = get(q2_87290, NM(103), SITE(131098)); Value t207802 = get(q2_87290, NM(522), SITE(131099)); Value t207803 = get(q2_87290, NM(532), SITE(131100)); Value t207804 = listed({Value(122.0), Value(104.0), Value(86.0)}); f3001(K2_87289, TX(13076), t207801, t207802, Value((h4_87293 * 1.15)), t207803, f3_87292, t207804, get(T6_87291, NM(8), SITE(131101))); });
(void)({ const Value t207805 = P15_87294; ({ const Value t207806[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t207807[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_87292, undefined, t207807, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T6_87291, NM(302), SITE(131102))))))}; invoke(t207805, NM(210), SITE(131103), t207806, uint32_t(3)); }); });

const Value t207808 = K2_87289; needObject(t207808); Value c2_87296 = get(t207808, NM(186), SITE(131104));
(void)({ const Value t207809 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t207810[] = {Value(function(w14340, "", 2, {c2_87296, T6_87291, K2_87289, q2_87290}, 2))}; invoke(t207809, NM(21), SITE(131105), t207810, uint32_t(1)); }); });
(void)f14339(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K2_87289, q2_87290);
(void)({ const Value t207811 = K2_87289; ({ const Value t207812[] = {add(get(q2_87290, NM(103), SITE(131106)), Value(4.0)), get(q2_87290, NM(522), SITE(131107)), ({ Obj* t207813 = object(4); copyInto(t207813, ({ const Value t207814 = K2_87289; ({ const Value t207815[] = {get(q2_87290, NM(532), SITE(131108))}; invoke(t207814, NM(578), SITE(131109), t207815, uint32_t(1)); }); })); t207813->put(NM(361), TX(1323)); t207813->put(NM(818), TX(2172)); t207813->put(NM(370), Value((-1.0))); Value{t207813}; })}; invoke(t207811, NM(579), SITE(131110), t207812, uint32_t(3)); }); });
return undefined;
}
// dry 107533
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value d_87560 = c[0]; 
return Value(((0.22 * num(({ const Value t208277[] = {d_87560}; call(G.capeGreen_3366, undefined, t208277, uint32_t(1)); }))) - 0.06));
}
// species 108005
Value w14417(const Call& c) { (void)c;     Value r4_87577 = c[0]; 
return (less(r4_87577, Value(0.8), 0) ? listed({TX(2240), Value(8.0), Value(14.0)}) : listed({TX(2177), Value(6.0), Value(9.0)}));
}
// dry 108038
Value w14419(const Call& c) { Globals& G = *now_; (void)c;     Value d_87579 = c[0]; 
return Value(((0.3 * num(({ const Value t208284[] = {d_87579}; call(G.green3_3346, undefined, t208284, uint32_t(1)); }))) - 0.08));
}
// function 108244
Value w14438(const Call& c) { (void)c;   const Value P15_87631 = c.fn->held_()[0]; const Value mat5_87632 = c.fn->held_()[1]; const Value S44_87630 = c.fn->held_()[2]; const Value K2_87633 = c.fn->held_()[3];   
{ double e_87634 = 0.0;
for (; (e_87634 < 4.0); (e_87634 = (e_87634 + 1.0))) {
{
double x_87635 = ((-1.5) + e_87634);
(void)({ const Value t208447 = P15_87631; ({ const Value t208448[] = {listed({listed({Value((x_87635 - 0.38)), Value(0.0)}), listed({Value((x_87635 - 0.46)), Value(0.26)}), listed({Value((x_87635 + 0.46)), Value(0.26)}), listed({Value((x_87635 + 0.38)), Value(0.0)})}), ({ const Value t208449[] = {({ Value t208451 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t208451, Jmod(num(({ double t208450 = e_87634; add(Value(t208450), get(S44_87630, NM(532), SITE(131464))); })), 3.0)); })}; call(mat5_87632, undefined, t208449, uint32_t(1)); })}; invoke(t208447, NM(487), SITE(131465), t208448, uint32_t(2)); }); });
(void)({ const Value t208452 = P15_87631; ({ const Value t208453[] = {Value((x_87635 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t208454 = K2_87633; ({ const Value t208455[] = {({ const Value t208456 = K2_87633; ({ const Value t208457[] = {get(get(K2_87633, NM(207), SITE(131466)), NM(506), SITE(131467)), ({ const Value t208458 = get(K2_87633, NM(207), SITE(131468)); ({ const Value t208459[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t208458, NM(193), SITE(131469), t208459, uint32_t(1)); }); }), Value(0.5)}; invoke(t208456, NM(480), SITE(131470), t208457, uint32_t(3)); }); })}; invoke(t208454, NM(479), SITE(131471), t208455, uint32_t(1)); }); }), Value(false)}; invoke(t208452, NM(488), SITE(131472), t208453, uint32_t(6)); }); });
{ double k_87636 = 0.0;
for (; (k_87636 < 3.0); (k_87636 = (k_87636 + 1.0))) {
{
double a2_87637 = ({ double t208463 = ((x_87635 - 0.22) + (k_87636 * 0.2)); (t208463 + (0.03 * std::sin(({ double t208462 = ({ double t208461 = (num(get(K2_87633, NM(507), SITE(131473))) * 2.0); (t208461 + k_87636); }); (t208462 + e_87634); })))); }); double y_87638 = 0.27;
(void)({ const Value t208464 = P15_87631; ({ const Value t208465[] = {listed({listed({Value((a2_87637 - 0.1)), Value(y_87638)}), listed({Value(a2_87637), Value((y_87638 + 0.07))}), listed({Value((a2_87637 + 0.1)), Value((y_87638 + 0.01))}), listed({Value((a2_87637 + 0.15)), Value((y_87638 + 0.07))}), listed({Value((a2_87637 + 0.15)), Value((y_87638 - 0.02))})}), ({ const Value t208466[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_87632, undefined, t208466, uint32_t(1)); }), Value(false)}; invoke(t208464, NM(487), SITE(131474), t208465, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// back2 108455
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87714 = c[0]; Value z_87715 = c[1]; 
if (!equal(z_87715, Value(95.0))) {
return undefined;
}
(void)({ const Value t208714[] = {K2_87714, Value(84.0), Value(6.4), Value(function(w14466, "", 3, {K2_87714}, 2))}; call(G.each2_3391, undefined, t208714, uint32_t(4)); });
return undefined;
}
// beachcart 111052
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88827 = c[0]; Value q2_88828 = c[1]; Value T6_88829 = c[2]; 
Value P15_88830 = ({ const Value t211787[] = {K2_88827, T6_88829}; call(G.small6_3444, undefined, t211787, uint32_t(2)); }); Value f3_88831 = get(T6_88829, NM(204), SITE(133380)); const Value t211788 = T6_88829; needObject(t211788); Value r4_88832 = get(t211788, NM(61), SITE(133381));
(void)({ const Value t211789[] = {K2_88827, P15_88830, Value(0.2), Value(3.0), ({ const Value t211790[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_88831, undefined, t211790, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3479, undefined, t211789, uint32_t(6)); });
(void)({ const Value t211791 = P15_88830; ({ const Value t211792[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t211793[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88831, undefined, t211793, uint32_t(1)); })}; invoke(t211791, NM(488), SITE(133382), t211792, uint32_t(5)); }); });
(void)({ const Value t211794 = P15_88830; ({ const Value t211795[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t211796[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_88831, undefined, t211796, uint32_t(1)); }), Value(false)}; invoke(t211794, NM(488), SITE(133383), t211795, uint32_t(6)); }); });
(void)({ const Value t211797 = P15_88830; ({ const Value t211798[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t211799[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88831, undefined, t211799, uint32_t(1)); })}; invoke(t211797, NM(349), SITE(133384), t211798, uint32_t(4)); }); });
(void)({ const Value t211800 = P15_88830; ({ const Value t211801[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t211802[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88831, undefined, t211802, uint32_t(1)); })}; invoke(t211800, NM(349), SITE(133385), t211801, uint32_t(4)); }); });
(void)({ const Value t211803 = P15_88830; ({ const Value t211804[] = {({ Value t211806 = listed({TX(13397), TX(13398), TX(13399)}); element(t211806, double(i32((num(({ const Value t211805[] = {Value(1.0)}; call(r4_88832, undefined, t211805, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t211807 = K2_88827; ({ const Value t211808[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t211807, NM(479), SITE(133386), t211808, uint32_t(1)); }); })}; invoke(t211803, NM(39), SITE(133387), t211804, uint32_t(5)); }); });
(void)({ const Value t211809 = K2_88827; ({ const Value t211810[] = {Value((num(get(q2_88828, NM(103), SITE(133388))) - 2.2)), get(q2_88828, NM(522), SITE(133389)), ({ Obj* t211811 = object(3); copyInto(t211811, ({ const Value t211812 = K2_88827; ({ const Value t211813[] = {get(q2_88828, NM(532), SITE(133390))}; invoke(t211812, NM(578), SITE(133391), t211813, uint32_t(1)); }); })); t211811->put(NM(297), Value(2.0)); t211811->put(NM(597), TX(13204)); Value{t211811}; })}; invoke(t211809, NM(579), SITE(133392), t211810, uint32_t(3)); }); });
(void)({ const Value t211814[] = {K2_88827, add(get(q2_88828, NM(103), SITE(133393)), Value(2.4)), get(q2_88828, NM(522), SITE(133394)), add(get(q2_88828, NM(532), SITE(133395)), Value(7.0)), made(SHAPE(1959), {Value(0.7), Value((-1.0))})}; call(G.swim_3450, undefined, t211814, uint32_t(5)); });
return undefined;
}
// shade 111767
Value w14738(const Call& c) { (void)c;      
return undefined;
}
// free 114136
Value w14931(const Call& c) { (void)c;     Value K2_90526 = c[0]; Value X_90527 = c[1]; Value w_90528 = c[2]; 
return ({ const Value t216847 = ({ const Value t216843 = K2_90526; ({ const Value t216844[] = {X_90527, w_90528}; invoke(t216843, NM(530), SITE(136294), t216844, uint32_t(2)); }); }); !truthy(t216847) ? t216847 : Value(!truthy(({ const Value t216845 = get(K2_90526, NM(450), SITE(136295)); ({ const Value t216846[] = {Value(function(w14932, "", 1, {X_90527, w_90528}, 2))}; invoke(t216845, NM(73), SITE(136296), t216846, uint32_t(1)); }); }))); });
}
// species 115149
Value w15013(const Call& c) { (void)c;     Value r4_90715 = c[0]; 
return (less(r4_90715, Value(0.6), 0) ? listed({TX(2248), Value(6.0), Value(11.0)}) : (less(r4_90715, Value(0.8), 0) ? listed({TX(2241), Value(10.0), Value(15.0)}) : listed({TX(2242), Value(7.0), Value(11.0)})));
}
// place3 115332
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value g_90744 = c[0]; Value t_90745 = c[1]; 
double q2_90746 = (num(t_90745) - num(get(g_90744, NM(174), SITE(136568))));
return listed({({ Value t217234 = get(g_90744, NM(481), SITE(136569)); add(t217234, Value((num(get(g_90744, NM(7), SITE(136570))) * q2_90746))); }), Value(Jmax(0.0, ({ double t217235 = (num(get(g_90744, NM(8), SITE(136571))) * q2_90746); (t217235 - (((G.G9_3599 / 2.0) * q2_90746) * q2_90746)); })))});
}
// rest 115381
Value w15031(const Call& c) { (void)c;     Value q2_90772 = c[0]; Value i_90773 = c[1]; 
if (!truthy(get(q2_90772, NM(271), SITE(136587)))) {
return Value(1.0);
}
Value u_90774 = (less(get(q2_90772, NM(271), SITE(136589)), Value(0.0), 1) ? i_90773 : Value(((num(get(q2_90772, NM(1719), SITE(136588))) - 1.0) - num(i_90773))));
return ({ const Value t217264 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_90774); !t217264.none() ? t217264 : Value(1.0); });
}
// hang 116078
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91096 = c[0]; Value w_91097 = c[1]; Value h4_91098 = c[2]; Value sd_91099 = c[3]; 
double n3_91101 = Jmax(3.0, Jround((num(h4_91098) / 16.0))); Value st6_91102 = ({ Value t217828 = G.STONE3_3653; element(t217828, Jmod(num(add(sd_91099, Value(3.0))), 5.0)); });
double y_91103 = 8.0;
{ double i_91106 = 0.0;
for (; (i_91106 < n3_91101); (i_91106 = (i_91106 + 1.0))) {
{
double W9_91107 = ({ double t217830 = (num(w_91097) * (1.0 - (0.62 * Jpow((i_91106 / n3_91101), 1.2)))); (t217830 * (0.94 + (0.12 * num(f15105(i_91106, sd_91099))))); }); double hh_91108 = (num(h4_91098) / n3_91101);
(void)({ const Value t217831 = B14_91096; ({ const Value t217832[] = {Value(((-W9_91107) / 2.0)), Value(((-y_91103) - hh_91108)), Value(W9_91107), Value((hh_91108 + (truthy(i_91106) ? 0.0 : 8.0))), (truthy(double(i32(i_91106) & i32(1.0))) ? ({ const Value t217833[] = {st6_91102, element(G.METAL2_3654, 0.0), Value(0.3)}; call(G.mixc4_3645, undefined, t217833, uint32_t(3)); }) : st6_91102)}; invoke(t217831, NM(488), SITE(136942), t217832, uint32_t(5)); }); });
(void)({ const Value t217834 = B14_91096; ({ const Value t217835[] = {Value((((-W9_91107) / 2.0) + 0.8)), Value(((W9_91107 / 2.0) - 0.8)), Value((((-y_91103) - hh_91108) + 0.8)), Value(((-y_91103) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_91099, Value(i_91106)), Value(0.66)}; invoke(t217834, NM(1738), SITE(136943), t217835, uint32_t(10)); }); });
if (truthy(({ const double t217836 = i_91106; !truthy(t217836) ? Value(t217836) : Value(less(f15105((i_91106 + 9.0), sd_91099), Value(0.6), 0)); }))) {
(void)({ const Value t217837 = B14_91096; ({ const Value t217838[] = {Value((((-W9_91107) / 2.0) - 0.6)), Value(((-y_91103) - 0.8)), Value((W9_91107 + 1.2)), Value(1.4), add(sd_91099, Value(i_91106))}; invoke(t217837, NM(97), SITE(136944), t217838, uint32_t(5)); }); });
}
(void)(y_91103 = (y_91103 + hh_91108));
}
} }
(void)({ const Value t217839 = B14_91096; ({ const Value t217840[] = {Value(((-num(w_91097)) / 2.0)), Value((-y_91103)), w_91097, Value(y_91103), Value(0.24)}; invoke(t217839, NM(15), SITE(136945), t217840, uint32_t(5)); }); });
double R6_91104 = (num(w_91097) * 0.2);
(void)({ const Value t217841 = B14_91096; ({ const Value t217842[] = {listed({listed({Value((-R6_91104)), Value((-y_91103))}), listed({Value(((-R6_91104) * 1.2)), Value(((-y_91103) - (R6_91104 * 1.6))), Value(0.0), Value(((-y_91103) - (R6_91104 * 1.9)))}), listed({Value((R6_91104 * 1.2)), Value(((-y_91103) - (R6_91104 * 1.6))), Value(R6_91104), Value((-y_91103))})}), ({ const Value t217843 = B14_91096; ({ const Value t217844[] = {G.WARM21_3646, Value(0.9), Value(0.3)}; invoke(t217843, NM(220), SITE(136946), t217844, uint32_t(3)); }); })}; invoke(t217841, NM(487), SITE(136947), t217842, uint32_t(2)); }); });
(void)({ const Value t217845 = B14_91096; ({ const Value t217846[] = {listed({listed({Value(((-R6_91104) * 1.05)), Value(((-y_91103) - (R6_91104 * 0.7)))}), listed({Value((R6_91104 * 1.05)), Value(((-y_91103) - (R6_91104 * 0.7)))})})}; invoke(t217845, NM(49), SITE(136948), t217846, uint32_t(1)); }); });
if (truthy(get(B14_91096, NM(126), SITE(136949)))) {
(void)({ const Value t217847 = B14_91096; ({ const Value t217848[] = {Value(0.0), Value(((-y_91103) - R6_91104)), Value((R6_91104 * 3.0)), G.WARM21_3646, Value(0.5)}; invoke(t217847, NM(470), SITE(136950), t217848, uint32_t(5)); }); });
}
(void)({ const Value t217849 = B14_91096; ({ const Value t217850[] = {listed({listed({Value(0.0), Value(((-y_91103) - (R6_91104 * 1.9)))}), listed({Value(0.0), Value((((-y_91103) - (R6_91104 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t217849, NM(49), SITE(136951), t217850, uint32_t(3)); }); });
return undefined;
}
// dim4 116241
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91226 = c[0]; Value q2_91227 = c[1]; Value t218063 = c[2]; if (t218063.undef()) t218063 = Value(0.6); Value k_91228 = t218063; 
return (truthy(get(B14_91226, NM(126), SITE(137031))) ? ({ const Value t218064[] = {({ const Value t218065 = q2_91227; ({ const Value t218066[] = {Value(function(w15124, "", 1, {k_91228}, 2))}; invoke(t218065, NM(16), SITE(137030), t218066, uint32_t(1)); }); })}; call(G.css4_3671, undefined, t218064, uint32_t(1)); }) : q2_91227);
}
// stall 116787
Value w15192(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91556 = c[0]; 
(void)({ const Value t218883 = E2_91556; ({ const Value t218884[] = {TX(12666), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_91556, NM(532), SITE(137442)))), 5.0))}; invoke(t218883, NM(691), SITE(137443), t218884, uint32_t(6)); }); });
if (less(get(E2_91556, NM(1141), SITE(137444)), Value(0.2), 1)) {
{
(void)({ const Value t218885 = E2_91556; ({ const Value t218886[] = {Value(1.0), Value(0.5), made(SHAPE(2159), {({ Value t218887 = listed({TX(4244), TX(634), TX(1378)}); element(t218887, Jmod(std::fabs(num(get(E2_91556, NM(532), SITE(137445)))), 3.0)); }), Value((-1.0)), TX(516), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t218885, NM(425), SITE(137446), t218886, uint32_t(5)); }); });
if (less(({ const Value t218888 = E2_91556; ({ const Value t218889[] = {Value(4.0)}; invoke(t218888, NM(61), SITE(137447), t218889, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t218890 = E2_91556; ({ const Value t218891[] = {Value(2.0), Value((-1.4)), made(SHAPE(2148), {TX(636), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t218890, NM(425), SITE(137448), t218891, uint32_t(5)); }); });
}
if (less(({ const Value t218892 = E2_91556; ({ const Value t218893[] = {Value(5.0)}; invoke(t218892, NM(61), SITE(137449), t218893, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218894 = E2_91556; ({ const Value t218895[] = {Value(3.0), Value(1.5), made(SHAPE(124), {TX(928), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t218894, NM(425), SITE(137450), t218895, uint32_t(5)); }); });
}
}
}
(void)({ const Value t218896[] = {E2_91556, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3689, undefined, t218896, uint32_t(4)); });
return undefined;
}
// sketch 116935
Value w15207(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91621 = c[0]; 
(void)({ const Value t219072 = E2_91621; ({ const Value t219073[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t219072, NM(691), SITE(137581), t219073, uint32_t(5)); }); });
if (less(get(E2_91621, NM(1141), SITE(137582)), Value(0.3), 1)) {
{
(void)({ const Value t219074 = get(E2_91621, NM(887), SITE(137583)); ({ const Value t219075[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t219076 = E2_91621; ({ const Value t219077[] = {G.POST2_3686}; invoke(t219076, NM(178), SITE(137584), t219077, uint32_t(1)); }); }), Value(true)}; invoke(t219074, NM(488), SITE(137585), t219075, uint32_t(6)); }); });
(void)({ const Value t219078 = E2_91621; ({ const Value t219079[] = {Value(1.0), Value((-1.05)), made(SHAPE(2148), {TX(1379), Value(1.0), Value(0.0)})}; invoke(t219078, NM(425), SITE(137586), t219079, uint32_t(3)); }); });
}
}
return undefined;
}
// ground 117103
Value w15227(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91680 = c.fn->held_()[0]; const Value h4_91681 = c.fn->held_()[1];  Value X_91685 = c[0]; 
return Value((num(({ const Value t219152 = w_91680; ({ const Value t219153[] = {({ const Value t219154[] = {X_91685, get(h4_91681, NM(60), SITE(137632)), get(h4_91681, NM(129), SITE(137633))}; call(G.clamp4_264, undefined, t219154, uint32_t(3)); })}; invoke(t219152, NM(42), SITE(137634), t219153, uint32_t(1)); }); })) - 0.3));
}
// ground 118733
Value w15284(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91805 = c.fn->held_()[0]; const Value s2_91811 = c.fn->held_()[1]; const Value q2_91806 = c.fn->held_()[2]; const Value sum5_91810 = c.fn->held_()[3];  Value X_91825 = c[0]; 
return Value((num(({ const Value t219389 = w_91805; ({ const Value t219390[] = {({ const Value t219391[] = {Value(f15277(X_91825, sum5_91810)), get(q2_91806, NM(103), SITE(137827)), get(q2_91806, NM(101), SITE(137828))}; call(G.clamp4_264, undefined, t219391, uint32_t(3)); })}; invoke(t219389, NM(42), SITE(137829), t219390, uint32_t(1)); }); })) - 0.35));
}
// paint 119863
Value w15337(const Call& c) { (void)c;     Value q2_92026 = c[0]; 
return q2_92026;
}
// panes4 122219
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93102 = c[0]; Value P15_93103 = c[1]; Value a2_93104 = c[2]; Value b_93105 = c[3]; Value w_93106 = c[4]; Value h4_93107 = c[5]; Value cols3_93108 = c[6]; Value rows6_93109 = c[7]; Value seed2_93110 = c[8]; Value t222643 = c[9]; if (t222643.undef()) t222643 = Value(object()); Value o_93111 = t222643; 
const Value t222644 = K2_93102; needObject(t222644); Value c2_93112 = get(t222644, NM(186), SITE(139696)); Value L5_93113 = get(t222644, NM(207), SITE(139697)); Value q2_93114 = Value(object()); double ww_93115 = (num(w_93106) / num(cols3_93108)); double hh_93116 = (num(h4_93107) / num(rows6_93109)); double W9_93117 = ({ double t222646 = (ww_93115 * num(({ const Value t222645 = get(o_93111, NM(4), SITE(139698)); truthy(t222645) ? t222645 : Value(0.66); }))); (t222646 * num(get(P15_93103, NM(302), SITE(139699)))); }); double H7_93118 = ({ double t222648 = (hh_93116 * num(({ const Value t222647 = get(o_93111, NM(140), SITE(139700)); truthy(t222647) ? t222647 : Value(0.52); }))); (t222648 * num(get(P15_93103, NM(302), SITE(139701)))); });
if (((W9_93117 < 0.6) || (H7_93118 < 0.5))) {
return undefined;
}
{ double e_93121 = 0.0;
for (; less(Value(e_93121), rows6_93109, 0); (e_93121 = (e_93121 + 1.0))) {
{ double k_93122 = 0.0;
for (; less(Value(k_93122), cols3_93108, 0); (k_93122 = (k_93122 + 1.0))) {
{
Value v_93123 = ({ const Value t222651[] = {seed2_93110, Value(((e_93121 * 31.0) + 7.0)), Value(k_93122)}; call(G.hash_268, undefined, t222651, uint32_t(3)); }); double g_93124 = std::floor((num(v_93123) * 6.0));
(void)({ const Value t222655 = ({ const Value t222653 = q2_93114; const Value t222654 = Value(g_93124); Value t222652 = element(t222653, t222654); if (!truthy(t222652)) { t222652 = Value(array()); put(t222653, t222654, t222652); } t222652; }); ({ const Value t222656[] = {Value((num(({ const Value t222657 = P15_93103; ({ const Value t222658[] = {add(a2_93104, Value((ww_93115 * (k_93122 + 0.5))))}; invoke(t222657, NM(481), SITE(139702), t222658, uint32_t(1)); }); })) - (W9_93117 / 2.0))), ({ const Value t222659 = P15_93103; ({ const Value t222660[] = {add(b_93105, Value((hh_93116 * ({ double t222662 = (e_93121 + 0.5); (t222662 + (num(({ const Value t222661 = get(o_93111, NM(140), SITE(139703)); truthy(t222661) ? t222661 : Value(0.52); })) / 2.0)); }))))}; invoke(t222659, NM(485), SITE(139704), t222660, uint32_t(1)); }); })}; invoke(t222655, NM(2), SITE(139705), t222656, uint32_t(2)); }); });
}
} }
} }
Value dark5_93119 = ({ const Value t222663 = get(o_93111, NM(65), SITE(139706)); truthy(t222663) ? t222663 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_93120 = ({ const Value t222664 = get(o_93111, NM(1771), SITE(139707)); !t222664.none() ? t222664 : Value(0.5); });
for (Keys t222665(q2_93114); t222665.next();) { Value g_93125 = t222665.now();
{
Value on14_93126 = ({ const Value t222666[] = {K2_93102, Value(((num(g_93125) + 0.5) / 6.0)), Value((0.1 + (num(late3_93120) * (0.2 + (0.13 * num(g_93125))))))}; call(G.windows2_3927, undefined, t222666, uint32_t(3)); });
(void)({ const Value t222667 = c2_93112; invoke(t222667, NM(119), SITE(139708), nullptr, uint32_t(0)); });
{ double i_93127 = 0.0;
for (; ({ double t222669 = i_93127; less(Value(t222669), lengthOf(element(q2_93114, g_93125), SITE(139709)), 0); }); (void)(i_93127 = (i_93127 + 2.0))) {
(void)({ const Value t222670 = c2_93112; ({ const Value t222671[] = {({ Value t222672 = element(q2_93114, g_93125); element(t222672, i_93127); }), ({ Value t222673 = element(q2_93114, g_93125); element(t222673, (i_93127 + 1.0)); }), Value(W9_93117), Value(H7_93118)}; invoke(t222670, NM(120), SITE(139710), t222671, uint32_t(4)); }); });
} }
(void)({ const Value t222684 = ({ const Value t222674 = K2_93102; ({ const Value t222675[] = {({ const Value t222676 = K2_93102; ({ const Value t222677[] = {({ const Value t222678 = K2_93102; ({ const Value t222679[] = {({ const Value t222680 = L5_93113; ({ const Value t222681[] = {dark5_93119}; invoke(t222680, NM(193), SITE(139711), t222681, uint32_t(1)); }); }), get(L5_93113, NM(506), SITE(139712)), ({ Value t222683 = ({ const Value t222682 = get(o_93111, NM(544), SITE(139713)); !t222682.none() ? t222682 : Value(0.2); }); add(t222683, Value((0.06 * num(g_93125)))); })}; invoke(t222678, NM(480), SITE(139714), t222679, uint32_t(3)); }); }), ((Jmod(num(g_93125), 3.0) == 1.0) ? G.COOL5_3908 : (looseEqual(g_93125, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM25_3907)), Value((0.92 * num(on14_93126)))}; invoke(t222676, NM(480), SITE(139715), t222677, uint32_t(3)); }); })}; invoke(t222674, NM(479), SITE(139716), t222675, uint32_t(1)); }); }); set(c2_93112, NM(27), t222684, SITE(139717)); t222684; });
(void)({ const Value t222685[] = {Value(function(w15539, "", 0, {c2_93112}, 2))}; call(G.plain2_1077, undefined, t222685, uint32_t(1)); });
}
}
return undefined;
}
// storehouse 124470
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93758 = c[0]; Value P15_93759 = c[1]; Value a2_93760 = c[2]; Value w_93761 = c[3]; Value s2_93762 = c[4]; 
Value f3_93763 = ({ const Value t223684[] = {K2_93758}; call(G.near6_3193, undefined, t223684, uint32_t(1)); });
(void)({ const Value t223685 = P15_93759; ({ const Value t223686[] = {a2_93760, Value(0.0), w_93761, Value(5.6), ({ const Value t223687[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_93763, undefined, t223687, uint32_t(1)); })}; invoke(t223685, NM(488), SITE(140157), t223686, uint32_t(5)); }); });
(void)({ const Value t223688 = P15_93759; ({ const Value t223689[] = {a2_93760, Value(0.0), w_93761, Value(1.9), ({ const Value t223690[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_93763, undefined, t223690, uint32_t(1)); })}; invoke(t223688, NM(488), SITE(140158), t223689, uint32_t(5)); }); });
if (less(get(P15_93759, NM(302), SITE(140159)), Value(4.0), 1)) {
{
Value l_93764 = Value(array());
{ double e_93765 = (-3.0);
for (; ({ double t223692 = e_93765; (t223692 < ((num(w_93761) / 0.8) + 1.0)); }); (e_93765 = (e_93765 + 1.0))) {
(void)({ const Value t223693 = l_93764; ({ const Value t223694[] = {listed({listed({({ const Value t223695[] = {add(a2_93760, Value((e_93765 * 0.8))), a2_93760, add(a2_93760, w_93761)}; call(G.clamp4_264, undefined, t223695, uint32_t(3)); }), ({ const Value t223696[] = {Value((num(a2_93760) - num(add(a2_93760, Value((e_93765 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223696, uint32_t(3)); })}), listed({({ const Value t223697[] = {add(add(a2_93760, Value((e_93765 * 0.8))), Value(1.9)), a2_93760, add(a2_93760, w_93761)}; call(G.clamp4_264, undefined, t223697, uint32_t(3)); }), ({ const Value t223698[] = {Value(({ Value t223699 = add(a2_93760, w_93761); (num(t223699) - num(add(a2_93760, Value((e_93765 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223698, uint32_t(3)); })})}), listed({listed({({ const Value t223700[] = {add(a2_93760, Value((e_93765 * 0.8))), a2_93760, add(a2_93760, w_93761)}; call(G.clamp4_264, undefined, t223700, uint32_t(3)); }), ({ const Value t223701[] = {Value((1.9 - Jmax(0.0, ((-e_93765) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223701, uint32_t(3)); })}), listed({({ const Value t223702[] = {add(add(a2_93760, Value((e_93765 * 0.8))), Value(1.9)), a2_93760, add(a2_93760, w_93761)}; call(G.clamp4_264, undefined, t223702, uint32_t(3)); }), ({ const Value t223703[] = {Value((1.9 - ({ Value t223704 = add(a2_93760, w_93761); (num(t223704) - num(add(a2_93760, Value((e_93765 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223703, uint32_t(3)); })})})}; invoke(t223693, NM(2), SITE(140160), t223694, uint32_t(2)); }); });
} }
(void)({ const Value t223705 = P15_93759; ({ const Value t223706[] = {l_93764, ({ const Value t223707[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_93763, undefined, t223707, uint32_t(1)); }), Value(1.0)}; invoke(t223705, NM(210), SITE(140161), t223706, uint32_t(3)); }); });
}
}
(void)({ const Value t223708 = P15_93759; ({ const Value t223709[] = {add(a2_93760, Value((num(w_93761) * 0.38))), Value(0.0), Value((num(w_93761) * 0.24)), Value(2.6), ({ const Value t223710[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_93763, undefined, t223710, uint32_t(1)); })}; invoke(t223708, NM(488), SITE(140162), t223709, uint32_t(5)); }); });
(void)({ const Value t223711 = P15_93759; ({ const Value t223712[] = {add(a2_93760, Value((num(w_93761) * 0.42))), Value(3.6), Value((num(w_93761) * 0.16)), Value(0.9), ({ const Value t223713[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_93763, undefined, t223713, uint32_t(1)); })}; invoke(t223711, NM(488), SITE(140163), t223712, uint32_t(5)); }); });
(void)({ const Value t223714 = P15_93759; ({ const Value t223715[] = {add(a2_93760, Value((num(w_93761) * 0.32))), Value(3.5), Value((num(w_93761) * 0.09)), Value(1.1), ({ const Value t223716[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93763, undefined, t223716, uint32_t(1)); })}; invoke(t223714, NM(488), SITE(140164), t223715, uint32_t(5)); }); });
(void)({ const Value t223717 = P15_93759; ({ const Value t223718[] = {add(a2_93760, Value((num(w_93761) * 0.59))), Value(3.5), Value((num(w_93761) * 0.09)), Value(1.1), ({ const Value t223719[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93763, undefined, t223719, uint32_t(1)); })}; invoke(t223717, NM(488), SITE(140165), t223718, uint32_t(5)); }); });
(void)({ const Value t223720[] = {K2_93758, P15_93759, add(a2_93760, Value((num(w_93761) / 2.0))), w_93761, Value(5.5), Value(2.0), ({ const Value t223721[] = {({ Value t223723 = G.TILE5_4022; element(t223723, ({ const Value t223722[] = {s2_93762, Value(3.0)}; call(G.mod2_3980, undefined, t223722, uint32_t(2)); })); })}; call(f3_93763, undefined, t223721, uint32_t(1)); }), made(SHAPE(2211), {TX(574), Value(0.5)})}; call(G.roof4_3935, undefined, t223720, uint32_t(8)); });
return undefined;
}
// at10 124502
Value w15657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93766 = c[0]; Value T6_93767 = c[1]; 
(void)({ const double t223724 = 0.9; set(get(K2_93766, NM(186), SITE(140166)), NM(290), Value(t223724), SITE(140167)); t223724; });
return ({ const Value t223725[] = {K2_93766, get(T6_93767, NM(481), SITE(140168)), add(get(T6_93767, NM(8), SITE(140169)), Value(1.0)), get(T6_93767, NM(302), SITE(140170)), get(T6_93767, NM(49), SITE(140171))}; call(G.pen6_3917, undefined, t223725, uint32_t(5)); });
}
// goldhall 125878
Value w15731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94365 = c[0]; Value i_94366 = c[1]; Value T6_94367 = c[2]; 
Value P15_94368 = ({ const Value t225458[] = {K2_94365, T6_94367}; call(G.at10_4034, undefined, t225458, uint32_t(2)); }); Value f3_94369 = ({ const Value t225459[] = {K2_94365}; call(G.near6_3193, undefined, t225459, uint32_t(1)); }); Value gold2_94370 = ({ const Value t225460[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_94369, undefined, t225460, uint32_t(1)); }); Value dk_94371 = ({ const Value t225461[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_94369, undefined, t225461, uint32_t(1)); }); Value top3_94372 = ({ const Value t225462[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_94369, undefined, t225462, uint32_t(1)); }); double w_94373 = 14.0;
(void)({ const Value t225463 = P15_94368; ({ const Value t225464[] = {({ const Value t225465 = global(NM(122), SITE(141075)); ({ const Value t225466[] = {made(SHAPE(6), {Value(28.0)}), Value(function(w15732, "", 2, {}, 2))}; invoke(t225465, NM(123), SITE(141076), t225466, uint32_t(2)); }); }), ({ const Value t225467 = K2_94365; ({ const Value t225468[] = {({ const Value t225469 = K2_94365; ({ const Value t225470[] = {get(get(K2_94365, NM(207), SITE(141077)), NM(506), SITE(141078)), ({ const Value t225471 = get(K2_94365, NM(207), SITE(141079)); ({ const Value t225472[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t225471, NM(193), SITE(141080), t225472, uint32_t(1)); }); }), Value(0.42)}; invoke(t225469, NM(480), SITE(141081), t225470, uint32_t(3)); }); })}; invoke(t225467, NM(479), SITE(141082), t225468, uint32_t(1)); }); }), Value(false)}; invoke(t225463, NM(487), SITE(141083), t225464, uint32_t(3)); }); });
(void)({ const Value t225473[] = {K2_94365, P15_94368, listed({listed({Value((-22.0)), Value(15.0), TX(2388)}), listed({Value((-16.0)), Value(13.0), TX(2389)}), listed({Value(14.0), Value(14.0), TX(2388)}), listed({Value(21.0), Value(11.0), TX(2478)}), listed({Value(26.0), Value(13.0), TX(2440)})}), get(i_94366, NM(516), SITE(141084))}; call(G.trees_4039, undefined, t225473, uint32_t(4)); });
(void)({ const Value t225474 = P15_94368; ({ const Value t225475[] = {Value((((-w_94373) / 2.0) - 0.7)), Value((-0.1)), Value((w_94373 + 1.4)), Value(0.5), ({ const Value t225476[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_94369, undefined, t225476, uint32_t(1)); })}; invoke(t225474, NM(488), SITE(141085), t225475, uint32_t(5)); }); });
(void)({ const Value t225477 = P15_94368; ({ const Value t225478[] = {Value(((-w_94373) / 2.0)), Value(0.4), Value(w_94373), Value(3.4), ({ const Value t225479[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_94369, undefined, t225479, uint32_t(1)); })}; invoke(t225477, NM(488), SITE(141086), t225478, uint32_t(5)); }); });
(void)({ const Value t225480 = P15_94368; ({ const Value t225481[] = {({ const Value t225482 = global(NM(122), SITE(141087)); ({ const Value t225483[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15733, "", 2, {Value(w_94373)}, 2))}; invoke(t225482, NM(123), SITE(141088), t225483, uint32_t(2)); }); }), ({ const Value t225484[] = {element(G.WOOD5_4023, 1.0)}; call(f3_94369, undefined, t225484, uint32_t(1)); }), Value(1.6)}; invoke(t225480, NM(210), SITE(141089), t225481, uint32_t(3)); }); });
(void)({ const Value t225485 = P15_94368; ({ const Value t225486[] = {Value((((-w_94373) / 2.0) - 1.2)), Value(3.8), Value((w_94373 + 2.4)), Value(0.3), gold2_94370, Value(false)}; invoke(t225485, NM(488), SITE(141090), t225486, uint32_t(6)); }); });
(void)({ const Value t225487 = P15_94368; ({ const Value t225488[] = {Value(((-w_94373) / 2.0)), Value(4.1), Value(w_94373), Value(3.0), gold2_94370}; invoke(t225487, NM(488), SITE(141091), t225488, uint32_t(5)); }); });
(void)({ const Value t225489 = P15_94368; ({ const Value t225490[] = {({ const Value t225491 = global(NM(122), SITE(141092)); ({ const Value t225492[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15734, "", 2, {Value(w_94373)}, 2))}; invoke(t225491, NM(123), SITE(141093), t225492, uint32_t(2)); }); }), dk_94371, Value(1.2)}; invoke(t225489, NM(210), SITE(141094), t225490, uint32_t(3)); }); });
(void)({ const Value t225493 = P15_94368; ({ const Value t225494[] = {listed({listed({listed({Value((((-w_94373) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_94373 / 2.0) + 1.2)), Value(4.9)})})}), dk_94371, Value(1.0)}; invoke(t225493, NM(210), SITE(141095), t225494, uint32_t(3)); }); });
(void)({ const Value t225495[] = {K2_94365, P15_94368, Value(0.0), Value(w_94373), Value(7.0), Value(1.7), top3_94372, made(SHAPE(630), {TX(578), Value(2.0), Value(0.6)})}; call(G.roof4_3935, undefined, t225495, uint32_t(8)); });
(void)({ const Value t225496 = P15_94368; ({ const Value t225497[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_94370}; invoke(t225496, NM(488), SITE(141096), t225497, uint32_t(5)); }); });
(void)({ const Value t225498 = P15_94368; ({ const Value t225499[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_94371, Value(1.0)}; invoke(t225498, NM(210), SITE(141097), t225499, uint32_t(3)); }); });
(void)({ const Value t225500[] = {K2_94365, P15_94368, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_94372, made(SHAPE(630), {TX(578), Value(1.7), Value(0.5)})}; call(G.roof4_3935, undefined, t225500, uint32_t(8)); });
(void)({ const Value t225501 = P15_94368; ({ const Value t225502[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_94370}; invoke(t225501, NM(487), SITE(141098), t225502, uint32_t(2)); }); });
(void)({ const Value t225503[] = {K2_94365, ({ const Value t225504[] = {K2_94365, ({ const Value t225505 = P15_94368; ({ const Value t225506[] = {Value(0.0)}; invoke(t225505, NM(481), SITE(141099), t225506, uint32_t(1)); }); }), ({ const Value t225507 = P15_94368; ({ const Value t225508[] = {Value((-0.4))}; invoke(t225507, NM(485), SITE(141100), t225508, uint32_t(1)); }); }), get(P15_94368, NM(302), SITE(141101)), get(T6_94367, NM(49), SITE(141102))}; call(G.pen6_3917, undefined, t225504, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_4056, undefined, t225503, uint32_t(5)); });
if (less(({ const Value t225509[] = {K2_94365}; call(G.eve3_3926, undefined, t225509, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225510[] = {K2_94365, P15_94368, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3931, undefined, t225510, uint32_t(8)); });
}
return undefined;
}
// onFloor 126369
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94614 = c[0]; Value X_94615 = c[1]; Value z_94616 = c[2]; Value o_94617 = c[3]; 
Value x_94618 = ({ const Value t226080 = K2_94614; ({ const Value t226081[] = {X_94615, z_94616}; invoke(t226080, NM(523), SITE(141385), t226081, uint32_t(2)); }); }); double m3_94619 = ({ Value t226082 = get(K2_94614, NM(116), SITE(141386)); (num(t226082) / num(add(z_94616, get(K2_94614, NM(517), SITE(141387))))); }); Value y_94620 = ({ const Value t226083 = K2_94614; ({ const Value t226084[] = {(less(z_94616, Value(52.0), 0) ? ({ const Value t226085 = get(K2_94614, NM(515), SITE(141388)); ({ const Value t226086[] = {X_94615}; invoke(t226085, NM(42), SITE(141389), t226086, uint32_t(1)); }); }) : ({ const Value t226087 = get(K2_94614, NM(104), SITE(141390)); ({ const Value t226088[] = {X_94615, z_94616}; invoke(t226087, NM(81), SITE(141391), t226088, uint32_t(2)); }); })), z_94616}; invoke(t226083, NM(524), SITE(141392), t226084, uint32_t(2)); }); }); Value f3_94621 = ({ const Value t226089[] = {K2_94614}; call(G.near6_3193, undefined, t226089, uint32_t(1)); });
if ((less(x_94618, Value((num(get(get(K2_94614, NM(488), SITE(141393)), NM(7), SITE(141394))) - 30.0)), 0) || less(x_94618, add(get(K2_94614, NM(526), SITE(141395)), Value(30.0)), 1))) {
return undefined;
}
const Value t226090 = K2_94614; needObject(t226090); Value c2_94623 = get(t226090, NM(186), SITE(141396));
(void)({ const Value t226091 = c2_94623; invoke(t226091, NM(35), SITE(141397), nullptr, uint32_t(0)); });
(void)f951(c2_94623, x_94618, y_94620, Value(m3_94619), ({ Obj* t226092 = object(4); copyInto(t226092, o_94617); t226092->put(NM(507), get(K2_94614, NM(507), SITE(141398))); t226092->put(NM(168), Value(function(w15770, "tint", 1, {f3_94621}, 2))); t226092->put(NM(49), ({ const Value t226093 = K2_94614; ({ const Value t226094[] = {get(K2_94614, NM(49), SITE(141399)), Value(0.7)}; invoke(t226093, NM(479), SITE(141400), t226094, uint32_t(2)); }); })); Value{t226092}; }));
(void)({ const Value t226095 = c2_94623; invoke(t226095, NM(40), SITE(141401), nullptr, uint32_t(0)); });
return undefined;
}
// r4 127127
Value f15858(double n4_95188, Value q2_95168, Box* j_95173, double k_95175) { Globals& G = *now_; 
return ({ const Value t227808[] = {({ double t227809 = (num(get(q2_95168, NM(532), SITE(142410))) * 13.0); add(Value(t227809), j_95173->v); }), Value(k_95175), Value(n4_95188)}; call(G.hash_268, undefined, t227808, uint32_t(3)); });
}
// function 127156
Value w15860(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95196 = c.fn->held_()[0]; const Value q2_95197 = c.fn->held_()[1]; const Value T6_95198 = c.fn->held_()[2];  Value X_95199 = c[0]; Value d_95200 = c[1]; Value u_95201 = c[2]; 
(void)({ const Value t227811 = K2_95196; ({ const Value t227812[] = {X_95199, get(q2_95197, NM(522), SITE(142414)), ({ Obj* t227813 = object(5); copyInto(t227813, ({ const Value t227814 = K2_95196; ({ const Value t227815[] = {get(q2_95197, NM(532), SITE(142415))}; invoke(t227814, NM(578), SITE(142416), t227815, uint32_t(1)); }); })); t227813->put(NM(588), TX(13793)); t227813->put(NM(258), TX(13793)); t227813->put(NM(370), d_95200); t227813->put(NM(784), ({ const Value t227816[] = {u_95201}; call(G.step3_4078, undefined, t227816, uint32_t(1)); })); Value{t227813}; })}; invoke(t227811, NM(579), SITE(142417), t227812, uint32_t(3)); }); });
Value P15_95202 = ({ const Value t227817[] = {K2_95196, ({ const Value t227818 = K2_95196; ({ const Value t227819[] = {X_95199, get(q2_95197, NM(522), SITE(142418))}; invoke(t227818, NM(523), SITE(142419), t227819, uint32_t(2)); }); }), ({ const Value t227820 = K2_95196; ({ const Value t227821[] = {({ const Value t227822 = get(K2_95196, NM(515), SITE(142420)); ({ const Value t227823[] = {X_95199}; invoke(t227822, NM(42), SITE(142421), t227823, uint32_t(1)); }); }), get(q2_95197, NM(522), SITE(142422))}; invoke(t227820, NM(524), SITE(142423), t227821, uint32_t(2)); }); }), get(T6_95198, NM(302), SITE(142424)), get(T6_95198, NM(190), SITE(142425)), d_95200}; call(G.pen6_3917, undefined, t227817, uint32_t(6)); });
(void)({ const Value t227824 = P15_95202; ({ const Value t227825[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t227827 = ({ const Value t227826[] = {K2_95196}; call(G.near6_3193, undefined, t227826, uint32_t(1)); }); ({ const Value t227828[] = {({ Value t227830 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t227830, ({ const Value t227829[] = {get(q2_95197, NM(532), SITE(142426)), Value(3.0)}; call(G.mod2_3980, undefined, t227829, uint32_t(2)); })); })}; call(t227827, undefined, t227828, uint32_t(1)); }); })}; invoke(t227824, NM(722), SITE(142427), t227825, uint32_t(2)); }); });
(void)({ const Value t227831 = P15_95202; ({ const Value t227832[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T6_95198, NM(190), SITE(142428))}; invoke(t227831, NM(722), SITE(142429), t227832, uint32_t(3)); }); });
(void)({ const Value t227833 = P15_95202; ({ const Value t227834[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t227836 = ({ const Value t227835[] = {K2_95196}; call(G.near6_3193, undefined, t227835, uint32_t(1)); }); ({ const Value t227837[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t227836, undefined, t227837, uint32_t(1)); }); })}; invoke(t227833, NM(487), SITE(142430), t227834, uint32_t(2)); }); });
return undefined;
}
// function 127586
Value w15906(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95470 = c.fn->held_()[0]; const Value b_95471 = c.fn->held_()[1];  Value __95472 = c[0]; Value e_95473 = c[1]; 
return listed({listed({({ const Value t228558[] = {a2_95470, b_95471, Value((num(add(e_95473, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t228558, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t228559[] = {a2_95470, b_95471, Value((num(add(e_95473, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t228559, uint32_t(3)); }), Value(2.0)})});
}
// ridge6 127871
Value w15934(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95560 = c[0]; Value k_95561 = c[1]; Value X_95562 = c[2]; Value a2_95563 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t228701[] = {sd_95560, k_95561, Value((num(X_95562) / num(a2_95563)))}; call(G.noise_269, undefined, t228701, uint32_t(3)); })), 0.3)));
}
// lake3 127909
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value X_95619 = c[0]; Value z_95620 = c[1]; Value base11_95621 = c[2]; Value k_95622 = c[3]; Value sd_95623 = c[4]; 
Value n3_95624 = ({ const Value t228751[] = {sd_95623, k_95622, X_95619, Value(((num(z_95620) * 0.42) + 230.0)), Value(((num(z_95620) * 0.15) + 70.0)), Value(((num(z_95620) * 0.05) + 22.0))}; call(G.N35_4123, undefined, t228751, uint32_t(6)); }); double S44_95625 = (84.0 + (16.0 * num(({ const Value t228752[] = {sd_95623, Value(620.0), Value((num(X_95619) / 700.0))}; call(G.noise_269, undefined, t228752, uint32_t(3)); }))));
if (less(z_95620, Value(S44_95625), 0)) {
return ({ Value t228755 = ({ const Value t228753[] = {Value((num(base11_95621) - 0.6)), Value(0.7), ({ const Value t228754[] = {z_95620, Value(66.0), Value((S44_95625 + 4.0))}; call(G.ease_267, undefined, t228754, uint32_t(3)); })}; call(G.mix3_265, undefined, t228753, uint32_t(3)); }); add(t228755, Value((0.2 * num(n3_95624)))); });
}
if (less(z_95620, Value(1500.0), 0)) {
{
double cape2_95626 = (less(z_95620, Value(400.0), 1) ? (num(({ const Value t228756[] = {sd_95623, add(k_95622, Value(200.0)), Value((num(X_95619) / ((num(z_95620) * 0.5) + 420.0)))}; call(G.noise_269, undefined, t228756, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_95626 > 0.0) ? (((1.0 - std::exp(((-cape2_95626) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_95624)))) : (-8.0)));
}
}
return Value(({ double t228759 = (14.0 + ({ double t228758 = (less(z_95620, Value(3000.0), 1) ? 150.0 : 90.0); (t228758 * num(({ const Value t228757[] = {sd_95623, add(k_95622, Value(100.0)), X_95619, Value(((num(z_95620) * 0.3) + 300.0))}; call(G.ribs2_4125, undefined, t228757, uint32_t(4)); }))); })); (t228759 + (less(z_95620, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// back 128698
Value w15982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_95735 = c[0]; 
while (less(get(self, NM(302), SITE(142998)), m3_95735, 1)) {
{
double N8_95736 = 1000.0; double m0_95737 = (num(get(self, NM(302), SITE(142999))) - N8_95736);
if (less(add(get(self, NM(171), SITE(143000)), Value(m0_95737)), Value(1.0), 0)) {
(void)({ const Value t228988 = self; ({ const Value t228989[] = {Value((N8_95736 + (G.BLOCK2_4153 * 4.0))), Value(0.0)}; invoke(t228988, NM(647), SITE(143001), t228989, uint32_t(2)); }); });
}
Value i0_95738 = add(get(self, NM(171), SITE(143002)), Value(m0_95737)); Value s2_95739 = ({ Value t228990 = get(self, NM(461), SITE(143003)); add(t228990, Value((m0_95737 * G.STEP10_4152))); });
(void)({ const Value t228991 = ({ const Value t228995 = self; ({ const Value t228996[] = {s2_95739}; invoke(t228995, NM(1143), SITE(143006), t228996, uint32_t(1)); }); }); const Value t228992 = listOf(t228991); ({ const Value t228993 = element(t228992, 0.0); put(get(self, NM(1510), SITE(143004)), i0_95738, t228993); t228993; }); ({ const Value t228994 = element(t228992, 1.0); put(get(self, NM(1204), SITE(143005)), i0_95738, t228994); t228994; }); t228991; });
{ double n3_95740 = 1.0;
for (; (n3_95740 < N8_95736); (n3_95740 = (n3_95740 + 1.0))) {
{
Value i_95741 = add(i0_95738, Value(n3_95740));
Value a0_95742 = ({ Value t228998 = get(self, NM(1510), SITE(143007)); element(t228998, (num(i_95741) - 1.0)); }); Value want_95743 = ({ const Value t228999 = self; ({ const Value t229000[] = {add(s2_95739, Value(({ double t229001 = n3_95740; (t229001 * G.STEP10_4152); })))}; invoke(t228999, NM(3389), SITE(143008), t229000, uint32_t(1)); }); }); Value was_95744 = ({ const Value t229002 = self; ({ const Value t229003[] = {Value(({ Value t229005 = add(s2_95739, Value(({ double t229004 = n3_95740; (t229004 * G.STEP10_4152); }))); (num(t229005) - G.STEP10_4152); }))}; invoke(t229002, NM(3389), SITE(143009), t229003, uint32_t(1)); }); });
(void)({ Value t229010 = get(self, NM(1204), SITE(143012)); ({ const Value t229009 = (truthy(get(self, NM(1754), SITE(143011))) ? ({ const Value t229006[] = {a0_95742, want_95743, was_95744}; call(G.steer2_4164, undefined, t229006, uint32_t(3)); }) : ({ const Value t229007[] = {({ Value t229008 = get(self, NM(1204), SITE(143010)); element(t229008, (num(i_95741) - 1.0)); }), a0_95742, want_95743, was_95744}; call(G.turn3_4158, undefined, t229007, uint32_t(4)); })); put(t229010, i_95741, t229009); t229009; }); });
(void)({ Value t229015 = get(self, NM(1510), SITE(143015)); ({ const Value t229014 = ({ Value t229013 = ({ Value t229011 = get(self, NM(1510), SITE(143013)); element(t229011, (num(i_95741) - 1.0)); }); add(t229013, Value(({ Value t229012 = element(get(self, NM(1204), SITE(143014)), i_95741); (num(t229012) * G.STEP10_4152); }))); }); put(t229015, i_95741, t229014); t229014; }); });
}
} }
{ Value i_95745 = add(i0_95738, Value(N8_95736));
for (; less(i_95745, i0_95738, 1); (i_95745 = Value((num(i_95745) - 1.0)))) {
{
double a2_95746 = (num(({ Value t229019 = ({ Value t229017 = get(self, NM(1510), SITE(143016)); element(t229017, i_95745); }); add(t229019, ({ Value t229018 = get(self, NM(1510), SITE(143017)); element(t229018, (num(i_95745) - 1.0)); })); })) / 2.0);
(void)({ Value t229023 = get(self, NM(481), SITE(143019)); double t229024 = (num(i_95745) - 1.0); ({ const double t229022 = ({ Value t229021 = ({ Value t229020 = get(self, NM(481), SITE(143018)); element(t229020, i_95745); }); (num(t229021) - (std::sin(a2_95746) * G.STEP10_4152)); }); put(t229023, Value(t229024), Value(t229022)); t229022; }); });
(void)({ Value t229028 = get(self, NM(878), SITE(143021)); double t229029 = (num(i_95745) - 1.0); ({ const Value t229027 = ({ Value t229026 = ({ Value t229025 = get(self, NM(878), SITE(143020)); element(t229025, i_95745); }); add(t229026, Value((std::cos(a2_95746) * G.STEP10_4152))); }); put(t229028, Value(t229029), t229027); t229027; }); });
if (truthy(get(self, NM(1754), SITE(143022)))) {
{
(void)({ Value t229033 = get(self, NM(887), SITE(143024)); double t229034 = (num(i_95745) - 1.0); ({ const double t229032 = ({ Value t229031 = ({ Value t229030 = get(self, NM(887), SITE(143023)); element(t229030, i_95745); }); (num(t229031) - (a2_95746 * G.STEP10_4152)); }); put(t229033, Value(t229034), Value(t229032)); t229032; }); });
(void)({ Value t229046 = get(self, NM(1262), SITE(143029)); double t229047 = (num(i_95745) - 1.0); ({ const double t229045 = ({ double t229044 = ({ Value t229038 = ({ Value t229035 = get(self, NM(1262), SITE(143025)); element(t229035, i_95745); }); (num(t229038) - ({ Value t229037 = ({ Value t229036 = get(self, NM(887), SITE(143026)); element(t229036, (num(i_95745) - 1.0)); }); (num(t229037) * G.STEP10_4152); })); }); (t229044 - (({ double t229043 = ({ Value t229042 = ({ double t229041 = (2.0 * num(({ Value t229039 = get(self, NM(1510), SITE(143027)); element(t229039, (num(i_95745) - 1.0)); }))); add(Value(t229041), ({ Value t229040 = get(self, NM(1510), SITE(143028)); element(t229040, i_95745); })); }); (num(t229042) * G.STEP10_4152); }); (t229043 * G.STEP10_4152); }) / 6.0)); }); put(t229046, Value(t229047), Value(t229045)); t229045; }); });
(void)({ Value t229055 = get(self, NM(1081), SITE(143033)); double t229056 = (num(i_95745) - 1.0); ({ const double t229054 = ({ Value t229053 = ({ Value t229048 = get(self, NM(1081), SITE(143030)); element(t229048, i_95745); }); (num(t229053) - ({ double t229052 = (num(({ Value t229051 = ({ Value t229049 = get(self, NM(481), SITE(143031)); element(t229049, i_95745); }); add(t229051, ({ Value t229050 = get(self, NM(481), SITE(143032)); element(t229050, (num(i_95745) - 1.0)); })); })) / 2.0); (t229052 * G.STEP10_4152); })); }); put(t229055, Value(t229056), Value(t229054)); t229054; }); });
(void)({ Value t229064 = get(self, NM(806), SITE(143037)); double t229065 = (num(i_95745) - 1.0); ({ const double t229063 = ({ Value t229062 = ({ Value t229057 = get(self, NM(806), SITE(143034)); element(t229057, i_95745); }); (num(t229062) - ({ double t229061 = (num(({ Value t229060 = ({ Value t229058 = get(self, NM(878), SITE(143035)); element(t229058, i_95745); }); add(t229060, ({ Value t229059 = get(self, NM(878), SITE(143036)); element(t229059, (num(i_95745) - 1.0)); })); })) / 2.0); (t229061 * G.STEP10_4152); })); }); put(t229064, Value(t229065), Value(t229063)); t229063; }); });
}
}
}
} }
(void)({ const double t229066 = m0_95737; set(self, NM(302), Value(t229066), SITE(143038)); t229066; });
}
}
return undefined;
}
// unbow 128928
Value w16008(const Call& c) { Globals& G = *now_; (void)c;     Value p_95885 = c[0]; Value l_95886 = c[1]; 
Value k_95887 = (less(l_95886, Value(0.0), 0) ? get(p_95885, NM(1859), SITE(143212)) : get(p_95885, NM(1503), SITE(143213))); double r4_95888 = std::fabs(num(l_95886));
if ((!less(k_95887, Value(0.00002), 1) || (r4_95888 < 60.0))) {
return l_95886;
}
double R6_95889 = ((0.9 / num(k_95887)) - 60.0);
return Value((Jsign(num(l_95886)) * (60.0 + (R6_95889 * num(({ const Value t229307[] = {Value(Jmin(0.9995, ((r4_95888 - 60.0) / R6_95889)))}; call(G.atanh_4174, undefined, t229307, uint32_t(1)); }))))));
}
// G_ 130050
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96219 = c[0]; Value K2_96220 = c[1]; 
return ({ const Value t229847 = K2_96220; Value t229846 = get(t229847, NM(678), SITE(143712)); if (t229846.none()) { t229846 = (less(get(K2_96220, NM(61), SITE(143715)), Value(0.003), 1) ? ({ const Value t229848[] = {({ const Value t229849[] = {sc_96219, K2_96220}; call(G.A__4230, undefined, t229849, uint32_t(2)); }), ({ const Value t229850[] = {sc_96219, K2_96220}; call(G.R__4231, undefined, t229850, uint32_t(2)); }), get(K2_96220, NM(61), SITE(143714))}; call(G.mixc7_4212, undefined, t229848, uint32_t(3)); }) : ({ const Value t229851[] = {sc_96219, K2_96220}; call(G.A__4230, undefined, t229851, uint32_t(2)); })); set(t229847, NM(678), t229846, SITE(143713)); } t229846; });
}
// S_2 130051
Value w16096(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96221 = c[0]; Value K2_96222 = c[1]; 
return ({ const Value t229853 = K2_96222; Value t229852 = get(t229853, NM(857), SITE(143716)); if (t229852.none()) { t229852 = ({ const Value t229854 = sc_96221; ({ const Value t229855[] = {({ const Value t229856[] = {({ const Value t229857[] = {get(K2_96222, NM(186), SITE(143718)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_96222, NM(1413), SITE(143719))}; call(G.mixc7_4212, undefined, t229857, uint32_t(3)); }), Value(({ Value t229860 = get(K2_96222, NM(259), SITE(143720)); (num(t229860) * (1.0 - (0.12 * num(({ const Value t229858[] = {({ Value t229859 = get(K2_96222, NM(334), SITE(143721)); add(t229859, get(K2_96222, NM(1413), SITE(143722))); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t229858, uint32_t(3)); }))))); }))}; call(G.dim6_4213, undefined, t229856, uint32_t(2)); })}; invoke(t229854, NM(512), SITE(143723), t229855, uint32_t(1)); }); }); set(t229853, NM(857), t229852, SITE(143717)); } t229852; });
}
// tube 131404
Value w16175(const Call& c) { (void)c;     Value T6_96714 = c[0]; Value sc_96715 = c[1]; Value L5_96716 = c[2]; Value i_96717 = c[3]; 
const Value t230548 = T6_96714; needObject(t230548); Value box11_96718 = get(t230548, NM(488), SITE(144052)); double s2_96719 = (num(get(i_96717, NM(103), SITE(144053))) - 2.6);
(void)({ const Value t230549[] = {Value((s2_96719 + 0.4)), Value((s2_96719 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box11_96718, undefined, t230549, uint32_t(7)); });
return undefined;
}
// lamp8 131945
Value w16236(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_97023 = c.fn->held_()[0]; const Value m3_97017 = c.fn->held_()[1]; const Value U2_97015 = c.fn->held_()[2]; const Value V5_97016 = c.fn->held_()[3];  Value u_97070 = c[0]; Value y_97071 = c[1]; 
if (less(dim15_97023, Value(0.05), 1)) {
(void)({ const Value t231052 = get(self, NM(197), SITE(144376)); ({ const Value t231053[] = {listed({f16229(u_97070, y_97071, Value(0.0), m3_97017, U2_97015, V5_97016), (less(u_97070, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_97070, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t231052, NM(2), SITE(144377), t231053, uint32_t(1)); }); });
}
return undefined;
}
// function 133219
Value w16298(const Call& c) { (void)c;   const Value X_97438 = c.fn->held_()[0]; const double u_97441 = num(c.fn->held_()[1]); const Value d_97439 = c.fn->held_()[2]; const double v_97442 = num(c.fn->held_()[3]);  const Value t231601 = listOf(c[0]); Value x_97445 = element(t231601, 0.0); Value y_97446 = element(t231601, 1.0); Value e_97447 = element(t231601, 2.0); 
return listed({Value(({ Value t231602 = add(X_97438, Value(((num(x_97445) - num(X_97438)) * u_97441))); (num(t231602) - ((num(e_97447) - num(d_97439)) * v_97442)); })), y_97446, ({ Value t231603 = add(d_97439, Value(((num(x_97445) - num(X_97438)) * v_97442))); add(t231603, Value(((num(e_97447) - num(d_97439)) * u_97441))); })});
}
// cloth 133795
Value w16361(const Call& c) { (void)c;   const Value K2_97800 = c.fn->held_()[0]; const Value a2_97801 = c.fn->held_()[1]; const Value b_97802 = c.fn->held_()[2]; const Value g_97803 = c.fn->held_()[3]; const Value S44_97806 = c.fn->held_()[4]; const Value bam_97805 = c.fn->held_()[5];  Value A3_97910 = c[0]; Value B14_97911 = c[1]; 
return f16342(A3_97910, B14_97911, 1.9, Value(function(w16362, "", 3, {K2_97800, bam_97805}, 2)), a2_97801, b_97802, g_97803, S44_97806);
}
// build 134151
Value w16384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98062 = c[0]; Value X_98063 = c[1]; Value near14_98064 = c[2]; Value s2_98065 = c[3]; 
Value n3_98066 = get(K2_98062, NM(126), SITE(145344));
(void)({ const Value t233031 = K2_98062; ({ const Value t233032[] = {add(X_98063, Value(12.0)), Value(1.0)}; invoke(t233031, NM(81), SITE(145345), t233032, uint32_t(2)); }); });
(void)({ const double t233033 = (0.3 + (0.7 * num(near14_98064))); set(K2_98062, NM(280), Value(t233033), SITE(145346)); t233033; });
(void)({ const Value t233034 = K2_98062; ({ const Value t233035[] = {X_98063, add(X_98063, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t233034, NM(1838), SITE(145347), t233035, uint32_t(4)); }); });
(void)({ const double t233036 = 1.0; set(K2_98062, NM(280), Value(t233036), SITE(145348)); t233036; });
if (((less(s2_98065, Value(0.0), 0) && (equal(n3_98066, Value(0.0)) || equal(n3_98066, Value(1.0)))) || (less(s2_98065, Value(0.0), 1) && equal(n3_98066, Value(1.0))))) {
{
(void)({ const Value t233037 = K2_98062; ({ const Value t233038[] = {add(X_98063, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t233037, NM(880), SITE(145349), t233038, uint32_t(5)); }); });
if (equal(n3_98066, Value(0.0))) {
(void)({ const Value t233039 = K2_98062; ({ const Value t233040[] = {add(X_98063, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t233039, NM(3419), SITE(145350), t233040, uint32_t(3)); }); });
}
}
} else {
{
Value x_98067 = X_98063;
if (equal(n3_98066, Value((less(s2_98065, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t233041 = K2_98062; ({ const Value t233042[] = {add(x_98067, Value(6.0)), Value(7.0)}; invoke(t233041, NM(81), SITE(145351), t233042, uint32_t(2)); }); });
for (Walk t233043(listed({Value(0.4), Value(5.0), Value(9.6)})); t233043.next();) { Value a2_98068 = t233043.now();
(void)({ const Value t233044 = K2_98062; ({ const Value t233045[] = {add(x_98067, a2_98068), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_4390, NM(52), SITE(145352))}; invoke(t233044, NM(700), SITE(145353), t233045, uint32_t(6)); }); });
}
(void)({ const Value t233046 = K2_98062; ({ const Value t233047[] = {Value((num(x_98067) - 0.8)), add(x_98067, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t233046, NM(675), SITE(145354), t233047, uint32_t(7)); }); });
(void)({ const Value t233048 = K2_98062; ({ const Value t233049[] = {Value((num(x_98067) - 0.8)), add(x_98067, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t233050[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim10_4389, undefined, t233050, uint32_t(2)); })}; invoke(t233048, NM(675), SITE(145355), t233049, uint32_t(7)); }); });
(void)({ const Value t233051 = K2_98062; ({ const Value t233052[] = {add(x_98067, Value(0.6)), add(x_98067, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t233051, NM(488), SITE(145356), t233052, uint32_t(7)); }); });
(void)({ const Value t233053 = K2_98062; ({ const Value t233054[] = {add(x_98067, Value(0.6)), add(x_98067, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t233053, NM(568), SITE(145357), t233054, uint32_t(6)); }); });
{ double i_98069 = 0.0;
for (; (i_98069 < 6.0); (i_98069 = (i_98069 + 1.0))) {
{
(void)({ const Value t233056 = K2_98062; ({ const Value t233057[] = {({ Value t233058 = add(x_98067, Value(1.2)); add(t233058, Value((i_98069 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_4390, NM(1848), SITE(145358))}; invoke(t233056, NM(700), SITE(145359), t233057, uint32_t(6)); }); });
(void)({ const Value t233059 = K2_98062; ({ const Value t233060[] = {({ Value t233061 = add(x_98067, Value(1.2)); add(t233061, Value((i_98069 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t233059, NM(1785), SITE(145360), t233060, uint32_t(4)); }); });
}
} }
{ double i_98070 = 0.0;
for (; (i_98070 < 12.0); (i_98070 = (i_98070 + 1.0))) {
(void)({ const Value t233063 = K2_98062; ({ const Value t233064[] = {({ Value t233065 = add(x_98067, Value(1.0)); add(t233065, Value((i_98070 * 0.7))); }), ({ Value t233066 = add(x_98067, Value(1.16)); add(t233066, Value((i_98070 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t233067 = K2_98062; ({ const Value t233068[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t233067, NM(1137), SITE(145361), t233068, uint32_t(1)); }); })}; invoke(t233063, NM(568), SITE(145362), t233064, uint32_t(6)); }); });
} }
(void)({ const Value t233069 = K2_98062; ({ const Value t233070[] = {add(x_98067, Value(0.6)), add(x_98067, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_4390, NM(53), SITE(145363))}; invoke(t233069, NM(568), SITE(145364), t233070, uint32_t(6)); }); });
(void)({ const Value t233071 = K2_98062; ({ const Value t233072[] = {add(x_98067, Value(0.2)), add(x_98067, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_4390, NM(133), SITE(145365)), Value(2.0)}; invoke(t233071, NM(568), SITE(145366), t233072, uint32_t(7)); }); });
(void)({ const Value t233073 = get(K2_98062, NM(197), SITE(145367)); ({ const Value t233074[] = {made(SHAPE(2253), {add(x_98067, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t233073, NM(2), SITE(145368), t233074, uint32_t(1)); }); });
(void)(x_98067 = add(x_98067, Value(13.0)));
}
}
if (equal(n3_98066, Value((less(s2_98065, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t233075 = K2_98062; ({ const Value t233076[] = {add(x_98067, Value(3.0)), Value(10.0)}; invoke(t233075, NM(81), SITE(145369), t233076, uint32_t(2)); }); });
for (Walk t233077(listed({Value(0.0), Value(2.6)})); t233077.next();) { Value a2_98071 = t233077.now();
for (Walk t233078(listed({Value(10.0), Value(12.4)})); t233078.next();) { Value d_98072 = t233078.now();
{
(void)({ const Value t233079 = K2_98062; ({ const Value t233080[] = {Value((num(add(add(x_98067, Value(1.6)), a2_98071)) - 0.08)), Value(0.0), d_98072, ({ Value t233081 = add(x_98067, Value(1.8)); add(t233081, Value((num(a2_98071) * 0.8))); }), Value(2.6), d_98072, Value(0.1), get(G.C2_4390, NM(559), SITE(145370))}; invoke(t233079, NM(146), SITE(145371), t233080, uint32_t(8)); }); });
(void)({ const Value t233082 = K2_98062; ({ const Value t233083[] = {add(add(x_98067, Value(1.7)), a2_98071), d_98072, Value(0.0), Value(2.6), Value(0.14), get(G.C2_4390, NM(559), SITE(145372))}; invoke(t233082, NM(700), SITE(145373), t233083, uint32_t(6)); }); });
}
}
}
(void)({ const Value t233084 = K2_98062; ({ const Value t233085[] = {add(x_98067, Value(1.2)), add(x_98067, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_4390, NM(559), SITE(145374))}; invoke(t233084, NM(488), SITE(145375), t233085, uint32_t(7)); }); });
(void)({ const Value t233086 = K2_98062; ({ const Value t233087[] = {add(x_98067, Value(1.7)), add(x_98067, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t233086, NM(488), SITE(145376), t233087, uint32_t(7)); }); });
(void)({ const Value t233088 = K2_98062; ({ const Value t233089[] = {add(x_98067, Value(2.1)), add(x_98067, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_4390, NM(228), SITE(145377))}; invoke(t233088, NM(568), SITE(145378), t233089, uint32_t(6)); }); });
(void)({ const Value t233090 = K2_98062; ({ const Value t233091[] = {add(x_98067, Value(1.2)), add(x_98067, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t233090, NM(675), SITE(145379), t233091, uint32_t(7)); }); });
(void)({ const Value t233092 = K2_98062; ({ const Value t233093[] = {add(x_98067, Value(4.9)), Value(2.6), Value(9.6), add(x_98067, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_4390, NM(559), SITE(145380))}; invoke(t233092, NM(146), SITE(145381), t233093, uint32_t(8)); }); });
(void)(x_98067 = add(x_98067, Value(9.0)));
}
}
while (({ Value t233094 = x_98067; less(t233094, add(X_98063, Value(24.0)), 0); })) {
{
Value q2_98073 = ({ const Value t233095 = K2_98062; invoke(t233095, NM(61), SITE(145382), nullptr, uint32_t(0)); });
if (({ Value t233097 = ({ const Value t233096 = K2_98062; invoke(t233096, NM(61), SITE(145383), nullptr, uint32_t(0)); }); less(t233097, Value((0.35 + (0.65 * num(near14_98064)))), 1); })) {
{
(void)(x_98067 = add(x_98067, Value(6.0)));
continue;
}
}
if (less(q2_98073, Value(0.3), 0)) {
{
(void)({ const Value t233098 = K2_98062; ({ const Value t233099[] = {add(x_98067, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t233100 = K2_98062; invoke(t233100, NM(61), SITE(145384), nullptr, uint32_t(0)); }))))), ({ const Value t233101 = K2_98062; ({ const Value t233102[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t233101, NM(1137), SITE(145385), t233102, uint32_t(1)); }); })}; invoke(t233098, NM(1842), SITE(145386), t233099, uint32_t(3)); }); });
(void)({ const Value t233103 = K2_98062; ({ const Value t233104[] = {add(x_98067, Value(0.7)), Value(6.0)}; invoke(t233103, NM(3416), SITE(145387), t233104, uint32_t(2)); }); });
(void)({ const Value t233105 = K2_98062; ({ const Value t233106[] = {add(x_98067, Value(2.0)), Value(6.0)}; invoke(t233105, NM(3416), SITE(145388), t233106, uint32_t(2)); }); });
(void)(x_98067 = add(x_98067, Value(3.6)));
}
} else {
if (less(q2_98073, Value(0.5), 0)) {
{
(void)({ const Value t233107 = K2_98062; ({ const Value t233108[] = {x_98067, Value(8.0), ({ const Value t233109 = K2_98062; ({ const Value t233110[] = {G.CARS3_4393}; invoke(t233109, NM(1137), SITE(145389), t233110, uint32_t(1)); }); }), Value(3.0)}; invoke(t233107, NM(1847), SITE(145390), t233108, uint32_t(4)); }); });
(void)(x_98067 = add(x_98067, Value(6.0)));
}
} else {
if (less(q2_98073, Value(0.68), 0)) {
{
(void)({ const Value t233111 = K2_98062; ({ const Value t233112[] = {x_98067, Value(5.4), ({ const Value t233113 = K2_98062; ({ const Value t233114[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t233113, NM(1137), SITE(145391), t233114, uint32_t(1)); }); })}; invoke(t233111, NM(1839), SITE(145392), t233112, uint32_t(3)); }); });
(void)(x_98067 = add(x_98067, Value(7.0)));
}
} else {
if (less(q2_98073, Value(0.84), 0)) {
{
(void)({ const Value t233115 = K2_98062; ({ const Value t233116[] = {x_98067, Value(9.0), ({ const Value t233117 = K2_98062; ({ const Value t233118[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t233117, NM(1137), SITE(145393), t233118, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t233115, NM(1843), SITE(145394), t233116, uint32_t(5)); }); });
(void)({ const Value t233119 = K2_98062; ({ const Value t233120[] = {x_98067, Value(9.0)}; invoke(t233119, NM(81), SITE(145395), t233120, uint32_t(2)); }); });
(void)({ const Value t233121 = K2_98062; ({ const Value t233122[] = {add(x_98067, Value(0.4)), add(x_98067, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t233121, NM(488), SITE(145396), t233122, uint32_t(7)); }); });
(void)(x_98067 = add(x_98067, Value(6.0)));
}
} else {
{
(void)({ const Value t233123 = K2_98062; ({ const Value t233124[] = {x_98067, Value(6.0), Value(3.4), ({ const Value t233125 = K2_98062; ({ const Value t233126[] = {G.TENTS_4391}; invoke(t233125, NM(1137), SITE(145397), t233126, uint32_t(1)); }); })}; invoke(t233123, NM(1844), SITE(145398), t233124, uint32_t(4)); }); });
(void)({ const Value t233127 = K2_98062; ({ const Value t233128[] = {add(x_98067, Value(0.8)), Value(7.0)}; invoke(t233127, NM(3416), SITE(145399), t233128, uint32_t(2)); }); });
(void)({ const Value t233129 = K2_98062; ({ const Value t233130[] = {add(x_98067, Value(1.9)), Value(7.0)}; invoke(t233129, NM(3416), SITE(145400), t233130, uint32_t(2)); }); });
(void)(x_98067 = add(x_98067, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_98074 = 0.0;
for (; (i_98074 < 2.0); (i_98074 = (i_98074 + 1.0))) {
if (less(({ const Value t233132 = K2_98062; invoke(t233132, NM(61), SITE(145401), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t233133 = K2_98062; ({ const Value t233134[] = {({ Value t233136 = add(X_98063, Value(4.0)); add(t233136, Value((22.0 * num(({ const Value t233135 = K2_98062; invoke(t233135, NM(61), SITE(145402), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t233137 = K2_98062; invoke(t233137, NM(61), SITE(145403), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t233138 = K2_98062; invoke(t233138, NM(61), SITE(145404), nullptr, uint32_t(0)); })))))}; invoke(t233133, NM(3420), SITE(145405), t233134, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_98066), 2.0) == 0.0)) {
(void)({ const Value t233139 = K2_98062; ({ const Value t233140[] = {Value((num(X_98063) - 2.5)), Value(1.4), Value(9.0)}; invoke(t233139, NM(720), SITE(145406), t233140, uint32_t(3)); }); });
}
return undefined;
}
// fix 135994
Value w16479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98461 = c[0]; Value pick7_98462 = c[1]; 
Value q2_98463 = ({ const Value t234240 = get(self, NM(1743), SITE(146042)); ({ const Value t234241[] = {add(add(TX(2593), name_98461), pick7_98462)}; invoke(t234240, NM(75), SITE(146043), t234241, uint32_t(1)); }); });
if (truthy(({ const Value t234242 = q2_98463; !truthy(t234242) ? t234242 : Value(!truthy(get(q2_98463, NM(1336), SITE(146044)))); }))) {
{
(void)({ const bool t234243 = true; set(q2_98463, NM(1336), Value(t234243), SITE(146045)); t234243; });
(void)({ const double t234245 = ({ const double t234244 = (num(get(self, NM(62), SITE(146046))) / 0.97); set(q2_98463, NM(140), Value(t234244), SITE(146047)); t234244; }); set(q2_98463, NM(4), Value(t234245), SITE(146048)); t234245; });
}
}
return q2_98463;
}
// bar4 136611
Value f16605(double d0_99168, double d1_99169, double x02_99170, Value x12_99171, Value col_99172, double y_99173, Value F6_99081, Value g_99145, Value L5_99080, Value pt_99082) { 
Value p_99174 = ({ const Value t235419[] = {add(g_99145, Value(d0_99168))}; call(F6_99081, undefined, t235419, uint32_t(1)); }); Value r4_99175 = ({ const Value t235420[] = {add(g_99145, Value(d1_99169))}; call(F6_99081, undefined, t235420, uint32_t(1)); });
(void)({ const Value t235421 = L5_99080; ({ const Value t235422[] = {({ const Value t235423[] = {p_99174, Value(x02_99170), Value(y_99173)}; call(pt_99082, undefined, t235423, uint32_t(3)); }), ({ const Value t235424[] = {p_99174, x12_99171, Value(y_99173)}; call(pt_99082, undefined, t235424, uint32_t(3)); }), ({ const Value t235425[] = {r4_99175, x12_99171, Value(y_99173)}; call(pt_99082, undefined, t235425, uint32_t(3)); }), ({ const Value t235426[] = {r4_99175, Value(x02_99170), Value(y_99173)}; call(pt_99082, undefined, t235426, uint32_t(3)); }), col_99172, Value(18.0)}; invoke(t235421, NM(767), SITE(146734), t235422, uint32_t(6)); }); });
return undefined;
}
// function 136868
Value w16692(const Call& c) { (void)c;   const Value o_99563 = c.fn->held_()[0];  Value f3_99566 = c[0]; 
return add(({ const Value t235879[] = {f3_99566}; call(o_99563, undefined, t235879, uint32_t(1)); }), Value(0.8));
}
// put 137217
Value w16743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99838 = c[0]; 
const Value t236319 = get(self, NM(1424), SITE(147477)); needObject(t236319); Value c2_99839 = get(t236319, NM(186), SITE(147478)); Value c22_99840 = get(t236319, NM(1805), SITE(147479)); Value gl_99841 = get(t236319, NM(537), SITE(147480));
Value n3_99843 = (equal(get(d_99838, NM(501), SITE(147482)), Value(false)) ? Value(0.0) : get(self, NM(126), SITE(147481)));
if (less(n3_99843, Value(0.99), 1)) {
(void)f16744(c2_99839, 1.0, d_99838);
} else {
{
(void)f16744(c2_99839, 0.0, d_99838);
if (less(n3_99843, Value(0.01), 1)) {
{
(void)f16744(c22_99840, 1.0, d_99838);
(void)({ const Value t236320 = c2_99839; ({ const Value t236321[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236320, NM(118), SITE(147483), t236321, uint32_t(6)); }); });
(void)({ const Value t236322 = n3_99843; set(c2_99839, NM(30), t236322, SITE(147484)); t236322; });
(void)({ const Value t236323 = c2_99839; ({ const Value t236324[] = {get(c22_99840, NM(1626), SITE(147485)), Value(0.0), Value(0.0)}; invoke(t236323, NM(47), SITE(147486), t236324, uint32_t(3)); }); });
(void)({ const double t236325 = 1.0; set(c2_99839, NM(30), Value(t236325), SITE(147487)); t236325; });
}
}
}
}
if (truthy(({ const Value t236326 = G.GLOWS_4499; ({ const Value t236327[] = {get(d_99838, NM(221), SITE(147488))}; invoke(t236326, NM(72), SITE(147489), t236327, uint32_t(1)); }); }))) {
{
double e_99846 = ({ double t236328 = (4.0 * num(get(d_99838, NM(780), SITE(147490)))); Jmin(t236328, (num(get(d_99838, NM(1008), SITE(147491))) * 0.2)); }); double f3_99847 = ({ double t236329 = (4.0 * num(get(d_99838, NM(780), SITE(147492)))); Jmin(t236329, (num(get(d_99838, NM(552), SITE(147493))) * 0.3)); });
(void)({ const Value t236330 = c2_99839; ({ const Value t236331[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236330, NM(118), SITE(147494), t236331, uint32_t(6)); }); });
(void)({ const Value t236332 = TX(2070); set(c2_99839, NM(468), t236332, SITE(147495)); t236332; });
Value g_99848 = ({ const Value t236333 = c2_99839; ({ const Value t236334[] = {Value(0.0), Value(0.0), get(d_99838, NM(1008), SITE(147496)), Value(0.0)}; invoke(t236333, NM(301), SITE(147497), t236334, uint32_t(4)); }); });
for (Walk t236335(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_99846 / num(get(d_99838, NM(1008), SITE(147498))))), Value(1.0)}), listed({Value((1.0 - (e_99846 / num(get(d_99838, NM(1008), SITE(147499)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t236335.next();) { const Value t236336 = listOf(t236335.now()); Value u_99850 = element(t236336, 0.0); Value v_99851 = element(t236336, 1.0);
(void)({ const Value t236337 = g_99848; ({ const Value t236338[] = {u_99850, glue({TX(5462), v_99851, TX(22)})}; invoke(t236337, NM(45), SITE(147500), t236338, uint32_t(2)); }); });
}
(void)({ const Value t236339 = g_99848; set(c2_99839, NM(27), t236339, SITE(147501)); t236339; });
(void)({ const Value t236340 = c2_99839; ({ const Value t236341[] = {Value(0.0), Value(0.0), get(d_99838, NM(1008), SITE(147502)), get(d_99838, NM(552), SITE(147503))}; invoke(t236340, NM(46), SITE(147504), t236341, uint32_t(4)); }); });
bool up6_99849 = !equal(get(d_99838, NM(83), SITE(147505)), TX(2335));
(void)(g_99848 = ({ const Value t236342 = c2_99839; ({ const Value t236343[] = {Value(0.0), (up6_99849 ? Value(0.0) : get(d_99838, NM(552), SITE(147506))), Value(0.0), (up6_99849 ? get(d_99838, NM(552), SITE(147507)) : Value(0.0))}; invoke(t236342, NM(301), SITE(147508), t236343, uint32_t(4)); }); }));
for (Walk t236344(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_99847 / num(get(d_99838, NM(552), SITE(147509))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t236344.next();) { const Value t236345 = listOf(t236344.now()); Value u_99852 = element(t236345, 0.0); Value v_99853 = element(t236345, 1.0);
(void)({ const Value t236346 = g_99848; ({ const Value t236347[] = {u_99852, glue({TX(5462), v_99853, TX(22)})}; invoke(t236346, NM(45), SITE(147510), t236347, uint32_t(2)); }); });
}
(void)({ const Value t236348 = g_99848; set(c2_99839, NM(27), t236348, SITE(147511)); t236348; });
(void)({ const Value t236349 = c2_99839; ({ const Value t236350[] = {Value(0.0), Value(0.0), get(d_99838, NM(1008), SITE(147512)), get(d_99838, NM(552), SITE(147513))}; invoke(t236349, NM(46), SITE(147514), t236350, uint32_t(4)); }); });
}
}
(void)({ const Value t236351 = gl_99841; ({ const Value t236352[] = {get(self, NM(174), SITE(147515)), get(c2_99839, NM(1626), SITE(147516)), get(d_99838, NM(7), SITE(147517)), get(d_99838, NM(8), SITE(147518)), Value(false)}; invoke(t236351, NM(204), SITE(147519), t236352, uint32_t(5)); }); });
return undefined;
}
// P15 137307
Value f16763(Value f3_99946, Value o_99947, Value u_99948, Value out10_99933) { 
return listed({({ Value t236493 = get(f3_99946, NM(7), SITE(147651)); add(t236493, Value((num(get(f3_99946, NM(186), SITE(147652))) * num(o_99947)))); }), add(Value(({ Value t236494 = get(f3_99946, NM(552), SITE(147653)); (num(t236494) - num(get(out10_99933, NM(8), SITE(147654)))); })), u_99948), ({ Value t236495 = get(f3_99946, NM(522), SITE(147655)); add(t236495, Value((num(get(f3_99946, NM(126), SITE(147656))) * num(o_99947)))); })});
}
// convex 137784
Value w16790(const Call& c) { (void)c;     Value p_100075 = c[0]; 
{ double i_100076 = 0.0;
for (; ({ double t236632 = i_100076; less(Value(t236632), lengthOf(p_100075, SITE(147762)), 0); }); (i_100076 = (i_100076 + 1.0))) {
{
Value a2_100077 = element(p_100075, i_100076); Value b_100078 = element(p_100075, ({ double t236633 = (i_100076 + 1.0); Jmod(t236633, num(lengthOf(p_100075, SITE(147763)))); })); Value c2_100079 = element(p_100075, ({ double t236634 = (i_100076 + 2.0); Jmod(t236634, num(lengthOf(p_100075, SITE(147764)))); }));
if ((({ double t236641 = ({ double t236637 = ({ Value t236635 = element(b_100078, 0.0); (num(t236635) - num(element(a2_100077, 0.0))); }); (t236637 * ({ Value t236636 = element(c2_100079, 1.0); (num(t236636) - num(element(b_100078, 1.0))); })); }); (t236641 - ({ double t236640 = ({ Value t236638 = element(b_100078, 1.0); (num(t236638) - num(element(a2_100077, 1.0))); }); (t236640 * ({ Value t236639 = element(c2_100079, 0.0); (num(t236639) - num(element(b_100078, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// one9 139545
Value w16877(const Call& c) { (void)c;     Value k_100346 = c[0]; Value wait_100347 = c[1]; Value v_100348 = c[2]; Value t237224 = c[3]; if (t237224.undef()) t237224 = Value(object()); Value o_100349 = t237224; 
return ({ Obj* t237225 = object(4); t237225->put(NM(152), k_100346); t237225->put(NM(1079), wait_100347); t237225->put(NM(296), v_100348); copyInto(t237225, o_100349); Value{t237225}; });
}
// yields 141383
Value w16971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100678 = c[0]; Value side8_100679 = c[1]; Value o_100680 = c[2]; Value h4_100681 = c[3]; Value t238053 = c[4]; if (t238053.undef()) t238053 = Value(std::fabs(num(({ const Value t238054[] = {p_100678, Value((num(side8_100679) * num(o_100680)))}; call(G.bow2_4173, undefined, t238054, uint32_t(2)); })))); Value r4_100682 = t238053; 
if (truthy(({ const bool t238055 = (less(o_100680, Value(500.0), 0) || less(r4_100682, Value(450.0), 0)); t238055 ? Value(t238055) : get(get(self, NM(4), SITE(148798)), NM(457), SITE(148799)); }))) {
return h4_100681;
}
if (truthy(get(p_100678, NM(1856), SITE(148800)))) {
return h4_100681;
}
const Value t238058 = listOf(({ const Value t238056 = get(self, NM(174), SITE(148801)); ({ const Value t238057[] = {get(p_100678, NM(103), SITE(148802)), Value((num(side8_100679) * num(r4_100682)))}; invoke(t238056, NM(1054), SITE(148803), t238057, uint32_t(2)); }); })); Value x_100683 = element(t238058, 0.0); Value z_100684 = element(t238058, 2.0); double i0_100685 = Jmax(0.0, std::ceil(({ double t238060 = ({ Value t238059 = get(p_100678, NM(103), SITE(148804)); (num(t238059) - G.REACH9_4697); }); (t238060 / G.KNOT_4156); }))); double i1_100686 = std::floor(({ Value t238062 = ({ Value t238061 = get(p_100678, NM(103), SITE(148805)); add(t238061, Value(G.REACH9_4697)); }); (num(t238062) / G.KNOT_4156); }));
double u_100687 = 0.0; double at19_100688 = 0.0; double near14_100689 = 1000000000.0;
{ double i_100696 = i0_100685;
for (; (i_100696 <= i1_100686); (i_100696 = (i_100696 + 1.0))) {
{
Value q3_100697 = ({ const Value t238064 = get(self, NM(174), SITE(148806)); ({ const Value t238065[] = {Value(i_100696)}; invoke(t238064, NM(1855), SITE(148807), t238065, uint32_t(1)); }); }); double d_100698 = ({ double t238066 = (num(element(q3_100697, 0.0)) - num(x_100683)); Jhypot(t238066, (num(element(q3_100697, 1.0)) - num(z_100684))); });
if (less(Value(d_100698), r4_100682, 1)) {
continue;
}
double v_100699 = ({ Value t238072 = ({ const Value t238067[] = {Value(((num(r4_100682) - d_100698) / num(r4_100682))), Value(0.02), Value(0.25)}; call(G.ease_267, undefined, t238067, uint32_t(3)); }); (num(t238072) * num(({ const Value t238068[] = {Value(({ double t238071 = G.REACH9_4697; (t238071 - std::fabs(({ double t238070 = ({ double t238069 = i_100696; (t238069 * G.KNOT_4156); }); (t238070 - num(get(p_100678, NM(103), SITE(148808)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t238068, uint32_t(3)); }))); });
if (((v_100699 > u_100687) || ((v_100699 == u_100687) && (d_100698 < near14_100689)))) {
{
(void)(u_100687 = v_100699);
(void)(at19_100688 = ({ double t238073 = i_100696; (t238073 * G.KNOT_4156); }));
(void)(near14_100689 = d_100698);
}
}
}
} }
if ((u_100687 <= 0.0)) {
return h4_100681;
}
const Value t238076 = listOf(({ const Value t238074 = get(self, NM(174), SITE(148809)); ({ const Value t238075[] = {x_100683, z_100684, Value(at19_100688)}; invoke(t238074, NM(432), SITE(148810), t238075, uint32_t(3)); }); })); Value s2_100690 = element(t238076, 0.0); Value l_100691 = element(t238076, 1.0); Value q2_100692 = ({ const Value t238077 = self; ({ const Value t238078[] = {s2_100690, G.EMPTY_4699}; invoke(t238077, NM(178), SITE(148811), t238078, uint32_t(2)); }); }); double k_100693 = (less(l_100691, Value(0.0), 0) ? (-1.0) : 1.0); double e_100694 = (k_100693 * Jmin(std::fabs(num(({ const Value t238079[] = {q2_100692, l_100691}; call(G.unbow_4175, undefined, t238079, uint32_t(2)); }))), 4000.0)); double g_100695 = (({ Value t238085 = get(q2_100692, NM(552), SITE(148812)); Jmin(num(t238085), num(({ const Value t238080 = self; ({ const Value t238081[] = {({ Obj* t238082 = object(2); copyInto(t238082, q2_100692); t238082->put(NM(103), s2_100690); Value{t238082}; }), Value(k_100693), Value(std::fabs(e_100694)), ({ const Value t238083 = self; ({ const Value t238084[] = {q2_100692, Value(e_100694)}; invoke(t238083, NM(776), SITE(148813), t238084, uint32_t(2)); }); })}; invoke(t238080, NM(3486), SITE(148814), t238081, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_100681, Value(g_100695), 1) ? ({ const Value t238086[] = {h4_100681, Value(g_100695), Value(u_100687)}; call(G.mix3_265, undefined, t238086, uint32_t(3)); }) : h4_100681);
}
// colours 141660
Value w17000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100922 = c[0]; Value z_100923 = c[1]; Value h4_100924 = c[2]; Value side8_100925 = c[3]; Value s0_100926 = c[4]; 
Value w_100927 = get(self, NM(4), SITE(149155)); const Value t238501 = listOf(({ const Value t238499 = w_100927; ({ const Value t238500[] = {X_100922}; invoke(t238499, NM(658), SITE(149156), t238500, uint32_t(1)); }); })); Value a2_100928 = element(t238501, 0.0); Value b_100929 = element(t238501, 1.0); Value t_100930 = element(t238501, 2.0); Value R6_100931 = ({ Value t238502 = get(get(self, NM(104), SITE(149157)), NM(619), SITE(149158)); element(t238502, (less(t_100930, Value(0.5), 0) ? a2_100928 : b_100929)); }); Value both2_100932 = Value(function(w17001, "both2", 1, {a2_100928, t_100930, b_100929, self}, 2));
Value c2_100933 = undefined;
if (truthy(get(self, NM(548), SITE(149159)))) {
{
Value A3_100944 = element(get(get(self, NM(104), SITE(149160)), NM(619), SITE(149161)), a2_100928); Value B14_100945 = element(get(get(self, NM(104), SITE(149162)), NM(619), SITE(149163)), b_100929); double d2_100946 = ({ double t238507 = (1.0 + (0.07 * num(({ const Value t238503[] = {get(w_100927, NM(516), SITE(149164)), Value(22.0), Value((num(X_100922) / 52.0)), Value((num(z_100923) / 60.0))}; call(G.noise2_270, undefined, t238503, uint32_t(4)); })))); (t238507 + ({ double t238506 = (0.035 * (1.0 - num(({ const Value t238504[] = {z_100923, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t238504, uint32_t(3)); })))); (t238506 * num(({ const Value t238505[] = {get(w_100927, NM(516), SITE(149165)), Value(23.0), Value((num(X_100922) / 17.0)), Value((num(z_100923) / 19.0))}; call(G.noise2_270, undefined, t238505, uint32_t(4)); }))); })); });
Value g_100947 = ({ const Value t238508[] = {({ const Value t238509 = self; ({ const Value t238510[] = {get(A3_100944, NM(611), SITE(149166))}; invoke(t238509, NM(219), SITE(149167), t238510, uint32_t(1)); }); }), ({ const Value t238511 = self; ({ const Value t238512[] = {get(B14_100945, NM(611), SITE(149168))}; invoke(t238511, NM(219), SITE(149169), t238512, uint32_t(1)); }); }), t_100930}; call(G.mixc12_4709, undefined, t238508, uint32_t(3)); }); Value r4_100948 = ({ const Value t238513[] = {({ const Value t238516 = ({ const Value t238514 = self; ({ const Value t238515[] = {get(A3_100944, NM(566), SITE(149170))}; invoke(t238514, NM(219), SITE(149171), t238515, uint32_t(1)); }); }); truthy(t238516) ? t238516 : G.ROCK3_4714; }), ({ const Value t238519 = ({ const Value t238517 = self; ({ const Value t238518[] = {get(B14_100945, NM(566), SITE(149172))}; invoke(t238517, NM(219), SITE(149173), t238518, uint32_t(1)); }); }); truthy(t238519) ? t238519 : G.ROCK3_4714; }), t_100930}; call(G.mixc12_4709, undefined, t238513, uint32_t(3)); }); double q2_100949 = ({ Value t238524 = ({ Value t238521 = ({ Value t238520 = element(r4_100948, 0.0); add(t238520, element(r4_100948, 1.0)); }); add(t238521, element(r4_100948, 2.0)); }); (num(t238524) / num(({ Value t238523 = ({ Value t238522 = element(g_100947, 0.0); add(t238522, element(g_100947, 1.0)); }); add(t238523, element(g_100947, 2.0)); }))); });
return made(SHAPE(2315), {({ const Value t238525 = g_100947; ({ const Value t238526[] = {Value(function(w17002, "", 1, {Value(d2_100946)}, 2))}; invoke(t238525, NM(16), SITE(149174), t238526, uint32_t(1)); }); }), ({ const Value t238527 = g_100947; ({ const Value t238528[] = {Value(function(w17003, "", 1, {Value(q2_100949)}, 2))}; invoke(t238527, NM(16), SITE(149175), t238528, uint32_t(1)); }); }), ({ Value t238529 = get(get(self, NM(104), SITE(149176)), NM(619), SITE(149177)); element(t238529, (less(t_100930, Value(0.5), 0) ? a2_100928 : b_100929)); })});
}
}
Value over25_100934 = ({ const Value t238530[] = {w_100927, X_100922}; call(G.over19_4356, undefined, t238530, uint32_t(2)); }); Value gv_100935 = (truthy(over25_100934) ? Value(0.0) : ({ const Value t238531[] = {w_100927, X_100922, Value((num(z_100923) - num(({ const Value t238532[] = {w_100927, X_100922, side8_100925}; call(G.tarAt_1495, undefined, t238532, uint32_t(3)); })))), side8_100925}; call(G.woodAt_1496, undefined, t238531, uint32_t(4)); })); Value F6_100936 = (truthy(({ const Value t238542 = ({ const Value t238540 = ({ const bool t238539 = less(z_100923, Value(57.0), 1); t238539 ? Value(t238539) : ({ const Value t238538[] = {self, X_100922, z_100923, side8_100925}; call(G.closeTo_4190, undefined, t238538, uint32_t(4)); }); }); !truthy(t238540) ? t238540 : Value(less(gv_100935, Value(0.3), 0)); }); !truthy(t238542) ? t238542 : Value(!truthy(({ const Value t238541 = over25_100934; !truthy(t238541) ? t238541 : Value(less(z_100923, Value(280.0), 0)); }))); })) ? (truthy(({ const Value t238537 = get(R6_100931, NM(1703), SITE(149182)); !truthy(t238537) ? t238537 : Value(!truthy(get(R6_100931, NM(699), SITE(149183)))); })) ? ((less(z_100923, Value(1300.0), 0) && !truthy(get(w_100927, NM(457), SITE(149179)))) ? ({ const Value t238533 = self; ({ const Value t238534[] = {X_100922, z_100923, side8_100925}; invoke(t238533, NM(1318), SITE(149178), t238534, uint32_t(3)); }); }) : null) : (!truthy(get(R6_100931, NM(462), SITE(149181))) ? ({ const Value t238535 = self; ({ const Value t238536[] = {f4075(self, X_100922, z_100923, side8_100925), X_100922, z_100923, side8_100925}; invoke(t238535, NM(458), SITE(149180), t238536, uint32_t(4)); }); }) : null)) : null);
(void)(c2_100933 = (truthy(F6_100936) ? ({ const Value t238543[] = {({ const Value t238544 = self; ({ const Value t238545[] = {({ const Value t238546[] = {TX(1082)}; call(both2_100932, undefined, t238546, uint32_t(1)); })}; invoke(t238544, NM(575), SITE(149184), t238545, uint32_t(1)); }); }), get(F6_100936, NM(186), SITE(149185)), ({ const Value t238547 = get(F6_100936, NM(1790), SITE(149186)); truthy(t238547) ? t238547 : Value(0.85); })}; call(G.mixc12_4709, undefined, t238543, uint32_t(3)); }) : ({ const Value t238548 = self; ({ const Value t238549[] = {({ const Value t238550[] = {TX(1082)}; call(both2_100932, undefined, t238550, uint32_t(1)); })}; invoke(t238548, NM(575), SITE(149187), t238549, uint32_t(1)); }); })));
(void)(c2_100933 = ({ const Value t238551[] = {get(get(w_100927, NM(104), SITE(149188)), NM(80), SITE(149189)), c2_100933, get(self, NM(560), SITE(149190)), h4_100924}; call(G.straw2_1598, undefined, t238551, uint32_t(4)); }));
if (less(gv_100935, Value(0.01), 1)) {
(void)(c2_100933 = ({ const Value t238552[] = {c2_100933, ({ Value t238553 = G.FLOOR2_1488; element(t238553, get(get(w_100927, NM(104), SITE(149191)), NM(80), SITE(149192))); }), Value((0.8 * num(gv_100935)))}; call(G.mixc12_4709, undefined, t238552, uint32_t(3)); }));
}
Value sb_100937 = (truthy(F6_100936) ? null : ({ const Value t238554[] = {w_100927, X_100922}; call(G.shrubsAt_1499, undefined, t238554, uint32_t(2)); }));
if (truthy(sb_100937)) {
(void)(c2_100933 = ({ const Value t238555[] = {c2_100933, element(sb_100937, 2.0), Value(({ Value t238558 = element(sb_100937, 3.0); (num(t238558) * num(({ const Value t238556[] = {Value((num(z_100923) - num(({ const Value t238557[] = {w_100927, X_100922, side8_100925}; call(G.tarAt_1495, undefined, t238557, uint32_t(3)); })))), Value(8.0), Value(90.0)}; call(G.ease_267, undefined, t238556, uint32_t(3)); }))); }))}; call(G.mixc12_4709, undefined, t238555, uint32_t(3)); }));
}
double d_100938 = ({ double t238564 = (1.0 + ({ double t238560 = (less(z_100923, Value(57.0), 0) ? 0.03 : 0.06); (t238560 * num(({ const Value t238559[] = {get(w_100927, NM(516), SITE(149193)), Value(22.0), Value((num(X_100922) / (40.0 + (num(z_100923) * 0.12)))), Value((num(z_100923) / (36.0 + (num(z_100923) * 0.16))))}; call(G.noise2_270, undefined, t238559, uint32_t(4)); }))); })); (t238564 + ({ double t238563 = (0.025 * (1.0 - num(({ const Value t238561[] = {z_100923, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t238561, uint32_t(3)); })))); (t238563 * num(({ const Value t238562[] = {get(w_100927, NM(516), SITE(149194)), Value(23.0), Value((num(X_100922) / 15.0)), Value((num(z_100923) / 17.0))}; call(G.noise2_270, undefined, t238562, uint32_t(4)); }))); })); });
Value far8_100939 = (truthy(get(R6_100931, NM(1469), SITE(149197))) ? ({ Arr* t238565 = array(2); t238565->push(z_100923); spread(t238565, (truthy(get(R6_100931, NM(1416), SITE(149196))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R6_100931, NM(1501), SITE(149195))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t238565r = call(G.ease_267, undefined, t238565->a, uint32_t(t238565->n)); keep(t238565); t238565r; }) : Value(0.0));
if (less(far8_100939, Value(0.0), 1)) {
(void)(c2_100933 = ({ const Value t238566[] = {c2_100933, ({ const Value t238567[] = {TX(1084)}; call(both2_100932, undefined, t238567, uint32_t(1)); }), far8_100939}; call(G.mixc12_4709, undefined, t238566, uint32_t(3)); }));
}
(void)(c2_100933 = listed({Value((num(element(c2_100933, 0.0)) * d_100938)), Value((num(element(c2_100933, 1.0)) * d_100938)), Value((num(element(c2_100933, 2.0)) * d_100938))}));
Value rock3_100940 = ({ const Value t238568[] = {TX(1968)}; call(both2_100932, undefined, t238568, uint32_t(1)); });
return made(SHAPE(2316), {c2_100933, rock3_100940, R6_100931, over25_100934, F6_100936, ({ Value t238570; t238570 = ({ const Value t238571 = F6_100936; if (t238571.none()) goto L238569; get(t238571, NM(729), SITE(149198)); }); L238569: t238570; }), ({ Value t238573; t238573 = ({ const Value t238574 = F6_100936; if (t238574.none()) goto L238572; get(t238574, NM(866), SITE(149199)); }); L238572: t238573; }), ({ Value t238576; t238576 = ({ const Value t238577 = F6_100936; if (t238577.none()) goto L238575; get(t238577, NM(880), SITE(149200)); }); L238575: t238576; }), ({ Value t238579; t238579 = ({ const Value t238580 = F6_100936; if (t238580.none()) goto L238578; get(t238580, NM(1004), SITE(149201)); }); L238578: t238579; })});
}
// function 142097
Value w17085(const Call& c) { (void)c;   const Value X2_101345 = c.fn->held_()[0]; const Value r4_101346 = c.fn->held_()[1];  Value q2_101347 = c[0]; 
return Value((less(X2_101345, Value(((num(get(q2_101347, NM(103), SITE(150002))) - num(r4_101346)) - 20.0)), 1) && less(X2_101345, add(add(get(q2_101347, NM(101), SITE(150003)), r4_101346), Value(20.0)), 0)));
}
// free 142840
Value w17216(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102104 = c.fn->held_()[0];   
return ({ const Value t241220 = get(self, NM(537), SITE(151766)); ({ const Value t241221[] = {t_102104}; invoke(t241220, NM(1144), SITE(151767), t241221, uint32_t(1)); }); });
}
// drape 143143
Value w17242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102275 = c[0]; Value out10_102276 = c[1]; Value p_102277 = c[2]; Value ground8_102278 = c[3]; Value flip4_102279 = c[4]; 
Value c2_102280 = get(i_102275, NM(778), SITE(152013)); Value q2_102281 = get(i_102275, NM(780), SITE(152014)); Value w_102282 = get(self, NM(4), SITE(152015)); Value n3_102283 = ({ const Value t241394[] = {Value(std::ceil(({ double t241396 = ({ Value t241395 = get(c2_102280, NM(322), SITE(152016)); (num(t241395) - num(get(c2_102280, NM(321), SITE(152017)))); }); (t241396 / (truthy(get(i_102275, NM(212), SITE(152018))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_264, undefined, t241394, uint32_t(3)); }); Value r0_102284 = ({ const Value t241397[] = {p_102277, get(i_102275, NM(651), SITE(152019))}; call(G.square_4171, undefined, t241397, uint32_t(2)); }); Value l0_102285 = ({ const Value t241398[] = {p_102277, get(i_102275, NM(651), SITE(152020))}; call(G.bow2_4173, undefined, t241398, uint32_t(2)); }); Value V5_102286 = Value(array()); Value at19_102287 = Value(function(w17243, "at19", 1, {n3_102283, c2_102280, r0_102284, l0_102285, q2_102281, flip4_102279, out10_102276, i_102275, ground8_102278, w_102282, self}, 2));
Value a2_102288 = ({ const Value t241399[] = {Value(0.0)}; call(at19_102287, undefined, t241399, uint32_t(1)); });
Value first4_102289 = a2_102288;
{ double e_102296 = 1.0;
for (; less(Value(e_102296), n3_102283, 2); (e_102296 = (e_102296 + 1.0))) {
{
Value b_102297 = ({ const Value t241401[] = {Value(e_102296)}; call(at19_102287, undefined, t241401, uint32_t(1)); });
(void)({ const Value t241402 = V5_102286; ({ const Value t241403[] = {element(a2_102288, 0.0), ({ Value t241404 = element(a2_102288, 1.0); add(t241404, get(c2_102280, NM(368), SITE(152021))); }), element(a2_102288, 2.0), element(a2_102288, 3.0), Value(1.0), element(b_102297, 0.0), ({ Value t241405 = element(b_102297, 1.0); add(t241405, get(c2_102280, NM(368), SITE(152022))); }), element(b_102297, 2.0), element(b_102297, 3.0), Value(1.0), element(b_102297, 0.0), ({ Value t241406 = element(b_102297, 1.0); add(t241406, get(c2_102280, NM(369), SITE(152023))); }), element(b_102297, 2.0), element(b_102297, 3.0), Value(0.0), element(a2_102288, 0.0), ({ Value t241407 = element(a2_102288, 1.0); add(t241407, get(c2_102280, NM(368), SITE(152024))); }), element(a2_102288, 2.0), element(a2_102288, 3.0), Value(1.0), element(b_102297, 0.0), ({ Value t241408 = element(b_102297, 1.0); add(t241408, get(c2_102280, NM(369), SITE(152025))); }), element(b_102297, 2.0), element(b_102297, 3.0), Value(0.0), element(a2_102288, 0.0), ({ Value t241409 = element(a2_102288, 1.0); add(t241409, get(c2_102280, NM(369), SITE(152026))); }), element(a2_102288, 2.0), element(a2_102288, 3.0), Value(0.0)}; invoke(t241402, NM(2), SITE(152027), t241403, uint32_t(30)); }); });
(void)(a2_102288 = b_102297);
}
} }
(void)({ const Value t241410 = self; ({ const Value t241411[] = {i_102275, out10_102276, p_102277, get(i_102275, NM(651), SITE(152028)), get(i_102275, NM(191), SITE(152029)), listed({element(first4_102289, 0.0), element(first4_102289, 2.0)}), listed({element(a2_102288, 0.0), element(a2_102288, 2.0)}), Value(0.0), Value((truthy(flip4_102279) ? 1.0 : 0.0)), Value((truthy(flip4_102279) ? 0.0 : 1.0))}; invoke(t241410, NM(3527), SITE(152030), t241411, uint32_t(10)); }); });
(void)({ const Value t241415 = ({ const Value t241412 = get(self, NM(537), SITE(152031)); ({ const Value t241413[] = {TX(2618), ({ const Value t241414[] = {V5_102286}; construct(global(NM(205), SITE(152032)), t241414, uint32_t(1)); })}; invoke(t241412, NM(1890), SITE(152033), t241413, uint32_t(2)); }); }); set(i_102275, NM(302), t241415, SITE(152034)); t241415; });
return undefined;
}
// raw 143999
Value f17340(Value c2_102891) { 
return glue({TX(470), ({ const Value t242830 = c2_102891; ({ const Value t242831[] = {Value(function(w17341, "", 1, {}, 2))}; invoke(t242830, NM(16), SITE(153444), t242831, uint32_t(1)); }); }), TX(22)});
}
// function 145360
Value w17378(const Call& c) { (void)c;   const double g_103019 = num(c.fn->held_()[0]);  Value t_103020 = c[0]; 
return Value((num(t_103020) / g_103019));
}
// function 145436
Value w17401(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_103095 = c.fn->held_()[0]; Box* u_103099 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_103104 = c.fn->held_()[2];  Value __103107 = c[0]; Value j_103108 = c[1]; 
double a2_103109 = ({ double t243198 = (num(j_103108) / num(n3_103095)); (t243198 * G.TAU60_4767); });
return ({ const Value t243199[] = {({ const Value t243200 = u_103099->v; ({ const Value t243201[] = {Value(function(w17402, "", 1, {Value(a2_103109)}, 2))}; invoke(t243200, NM(16), SITE(153664), t243201, uint32_t(1)); }); }), w_103104, Value(std::sin(a2_103109))}; call(G.add10_4768, undefined, t243199, uint32_t(3)); });
}
// white 146719
Value w17562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103801 = c[0]; 
Value m3_103802 = ({ Value t244804; t244804 = ({ const Value t244805 = get(get(self, NM(537), SITE(155105)), NM(3591), SITE(155106)); if (t244805.none()) goto L244803; get(t244805, NM(3587), SITE(155107)); }); L244803: t244804; }); Value inn_103803 = ({ const Value t244807 = ({ const Value t244806[] = {get(self, NM(4), SITE(155108)), s2_103801}; call(G.underAt_3628, undefined, t244806, uint32_t(2)); }); !truthy(t244807) ? t244807 : m3_103802; }); Value D11_103804 = (truthy(inn_103803) ? ({ const Value t244808 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t244809[] = {Value(function(w17563, "", 1, {m3_103802}, 2))}; invoke(t244808, NM(16), SITE(155109), t244809, uint32_t(1)); }); }) : ({ const Value t244813 = ({ Value t244811; t244811 = ({ const Value t244812 = get(get(self, NM(537), SITE(155110)), NM(3591), SITE(155111)); if (t244812.none()) goto L244810; get(t244812, NM(3592), SITE(155112)); }); L244810: t244811; }); truthy(t244813) ? t244813 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_103805 = Jmax(0.0, (0.46 - num(({ const Value t244814 = global(NM(14), SITE(155113)); ({ Arr* t244815 = array(1); spread(t244815, D11_103804); const Value t244815r = invoke(t244814, NM(130), SITE(155114), t244815->a, uint32_t(t244815->n)); keep(t244815); t244815r; }); }))));
return listed({add(element(D11_103804, 0.0), Value(d_103805)), add(element(D11_103804, 1.0), Value((d_103805 * 0.86))), add(element(D11_103804, 2.0), Value((d_103805 * 0.68)))});
}
// sure 147973
Value w17624(const Call& c) { Globals& G = *now_; (void)c;     Value o_104250 = c[0]; Value f3_104251 = c[1]; 
{ try {
return call(f3_104251, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t245980) { (void)t245980; Value e_104252 = t245980.v;
Value k_104253 = glue({get(o_104250, NM(152), SITE(156055))});
if (!truthy(({ const Value t245981 = G.told_4914; ({ const Value t245982[] = {k_104253}; invoke(t245981, NM(84), SITE(156056), t245982, uint32_t(1)); }); }))) {
{
(void)({ const Value t245983 = G.told_4914; ({ const Value t245984[] = {k_104253}; invoke(t245983, NM(307), SITE(156057), t245984, uint32_t(1)); }); });
(void)({ const Value t245985 = global(NM(2510), SITE(156058)); ({ const Value t245986[] = {TX(13979), k_104253, get(e_104252, NM(2831), SITE(156059))}; invoke(t245985, NM(32), SITE(156060), t245986, uint32_t(3)); }); });
}
}
return null;
} }
}
// shows2 147987
Value w17627(const Call& c) { (void)c;     Value q2_104257 = c[0]; Value A3_104258 = c[1]; 
Value o_104259 = get(q2_104257, NM(171), SITE(156076)); Value e_104260 = get(A3_104258, NM(287), SITE(156077)); Value a2_104261 = get(q2_104257, NM(60), SITE(156078)); double back6_104262 = ({ double t246001 = (({ Value t245999 = element(e_104260, 0.0); (num(t245999) - num(get(q2_104257, NM(7), SITE(156079)))); }) * (-std::sin(num(a2_104261)))); (t246001 + (({ Value t246000 = element(e_104260, 2.0); (num(t246000) - num(get(q2_104257, NM(522), SITE(156080)))); }) * std::cos(num(a2_104261)))); });
return Value(((back6_104262 > (((-num(get(get(q2_104257, NM(124), SITE(156081)), NM(85), SITE(156082)))) / 2.0) - 0.5)) && (!truthy(o_104259) || ({ Value t246009 = get(q2_104257, NM(126), SITE(156083)); equal(t246009, Value((num(({ const Value t246008 = ({ Value t246003; t246003 = ({ const Value t246007 = ({ const Value t246006 = ({ const Value t246004 = get(get(A3_104258, NM(173), SITE(156084)), NM(1516), SITE(156085)); ({ const Value t246005[] = {element(get(o_104259, NM(3620), SITE(156086)), 0.0)}; invoke(t246004, NM(75), SITE(156087), t246005, uint32_t(1)); }); }); if (t246006.none()) goto L246002; get(t246006, NM(815), SITE(156088)); }); if (t246007.none()) goto L246002; lengthOf(t246007, SITE(156089)); }); L246002: t246003; }); truthy(t246008) ? t246008 : Value(1.0); })) - 1.0))); }))));
}
// constructor 147992
Value w17628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246010 = Value(array()); set(self, NM(117), t246010, SITE(156090)); t246010; });
(void)({ const Value t246011 = null; set(self, NM(1072), t246011, SITE(156091)); t246011; });
(void)({ const double t246012 = 0.0; set(self, NM(374), Value(t246012), SITE(156092)); t246012; });
(void)({ const double t246013 = 0.0; set(self, NM(860), Value(t246013), SITE(156093)); t246013; });
(void)({ const Value t246014 = null; set(self, NM(296), t246014, SITE(156094)); t246014; });
(void)({ const double t246015 = 0.0; set(self, NM(171), Value(t246015), SITE(156095)); t246015; });
(void)({ const double t246016 = 0.0; set(self, NM(808), Value(t246016), SITE(156096)); t246016; });
(void)({ const double t246017 = 0.0; set(self, NM(271), Value(t246017), SITE(156097)); t246017; });
(void)({ const double t246020 = ({ const double t246019 = ({ const double t246018 = 0.0; set(self, NM(566), Value(t246018), SITE(156098)); t246018; }); set(self, NM(1068), Value(t246019), SITE(156099)); t246019; }); set(self, NM(3031), Value(t246020), SITE(156100)); t246020; });
(void)({ const double t246022 = ({ const double t246021 = 0.0; set(self, NM(3621), Value(t246021), SITE(156101)); t246021; }); set(self, NM(3622), Value(t246022), SITE(156102)); t246022; });
(void)({ const Value t246023 = G.LEVEL7_4910; set(self, NM(3196), t246023, SITE(156103)); t246023; });
return self;
}
// rested 148160
Value w17641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104365 = c[0]; Value K2_104366 = c[1]; Value s2_104367 = c[2]; Value H7_104368 = c[3]; 
Value w_104369 = get(A3_104365, NM(4), SITE(156537)); Value t_104370 = get(A3_104365, NM(1565), SITE(156538));
for (Walk t246476(({ const Value t246477 = get(get(A3_104365, NM(173), SITE(156539)), NM(450), SITE(156540)); invoke(t246477, NM(1419), SITE(156541), nullptr, uint32_t(0)); })); t246476.next();) { Value e_104371 = t246476.now();
for (Walk t246478(get(e_104371, NM(637), SITE(156542))); t246478.next();) { Value i_104372 = t246478.now();
{
Value v_104373 = ({ Value t246480; t246480 = ({ const Value t246481 = i_104372; if (t246481.none()) goto L246479; get(t246481, NM(779), SITE(156543)); }); L246479: t246480; });
if (((!truthy(({ Value t246483; t246483 = ({ const Value t246484 = v_104373; if (t246484.none()) goto L246482; get(t246484, NM(1508), SITE(156544)); }); L246482: t246483; })) || ({ Value t246485 = get(i_104372, NM(481), SITE(156545)); less(t246485, Value((num(s2_104367) - 30.0)), 0); })) || ({ Value t246486 = get(i_104372, NM(481), SITE(156546)); less(t246486, add(s2_104367, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t246487 = get(v_104373, NM(2193), SITE(156547)); (num(t246487) - num(get(self, NM(507), SITE(156548)))); })) < 0.4)) {
{
(void)({ const Value t246488 = get(self, NM(507), SITE(156549)); set(v_104373, NM(2193), t246488, SITE(156550)); t246488; });
Value was_104374 = ({ const Value t246489 = get(v_104373, NM(1516), SITE(156551)); truthy(t246489) ? t246489 : Value(array()); });
(void)({ const Value t246496 = ({ const Value t246494 = ({ const Value t246492 = ({ const Value t246490 = K2_104366; ({ const Value t246491[] = {made(SHAPE(2274), {get(v_104373, NM(103), SITE(156552)), get(v_104373, NM(522), SITE(156553)), get(v_104373, NM(532), SITE(156554)), get(v_104373, NM(91), SITE(156555)), get(v_104373, NM(1508), SITE(156556)), Value(function(w17642, "r", 1, {w_104369, v_104373}, 2))})}; invoke(t246490, NM(1605), SITE(156557), t246491, uint32_t(1)); }); }); ({ const Value t246493[] = {Value(function(w17643, "", 1, {}, 2))}; invoke(t246492, NM(70), SITE(156558), t246493, uint32_t(1)); }); }); ({ const Value t246495[] = {Value(function(w17644, "", 2, {was_104374, i_104372, v_104373}, 2))}; invoke(t246494, NM(16), SITE(156559), t246495, uint32_t(1)); }); }); set(v_104373, NM(1516), t246496, SITE(156560)); t246496; });
}
}
for (Walk t246497(get(v_104373, NM(1516), SITE(156561))); t246497.next();) { Value o_104379 = t246497.now();
{
double d_104380 = (num(get(o_104379, NM(103), SITE(156562))) - num(s2_104367));
if ((d_104380 < (-14.0))) {
continue;
}
const Value t246501 = listOf(({ const Value t246499 = o_104379; Value t246498 = get(t246499, NM(3620), SITE(156563)); if (!truthy(t246498)) { t246498 = ({ const Value t246500[] = {o_104379, get(get(w_104369, NM(104), SITE(156565)), NM(80), SITE(156566))}; call(G.specOf_4784, undefined, t246500, uint32_t(2)); }); set(t246499, NM(3620), t246498, SITE(156564)); } t246498; })); Value key7_104381 = element(t246501, 0.0); Value spec2_104382 = element(t246501, 1.0); Value parts5_104383 = ({ const Value t246502 = get(A3_104365, NM(173), SITE(156567)); ({ const Value t246503[] = {key7_104381, spec2_104382}; invoke(t246502, NM(1146), SITE(156568), t246503, uint32_t(2)); }); });
if (!truthy(parts5_104383)) {
continue;
}
Value st6_104384 = ({ const Value t246504[] = {o_104379, Value(function(w17645, "", 0, {o_104379, H7_104368}, 2))}; call(G.sure_4915, undefined, t246504, uint32_t(2)); });
if (truthy(st6_104384)) {
(void)({ const Value t246505 = parts5_104383; ({ const Value t246506[] = {Value(function(w17646, "", 2, {st6_104384, o_104379, t_104370, s2_104367, v_104373, self}, 2))}; invoke(t246505, NM(21), SITE(156569), t246506, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// whole2 150099
Value w17823(const Call& c) { Globals& G = *now_; (void)c;     Value i_105496 = c[0]; Value C7_105497 = c[1]; Value m3_105498 = c[2]; Value half6_105499 = c[3]; Value a2_105500 = c[4]; Value b_105501 = c[5]; Value at19_105502 = c[6]; Value s2_105503 = c[7]; 
Value L5_105504 = ({ const Value t249451 = ({ const Value t249450[] = {i_105496, C7_105497}; call(G.small_231, undefined, t249450, uint32_t(2)); }); ({ const Value t249452[] = {Value(function(w17824, "", 1, {}, 2))}; invoke(t249451, NM(70), SITE(159133), t249452, uint32_t(1)); }); });
Value best2_105506 = m3_105498; double low9_105507 = f17825(m3_105498, L5_105504, half6_105499);
if (!truthy(low9_105507)) {
return m3_105498;
}
{ double d_105513 = 0.1;
for (; (d_105513 <= 4.5); (void)(d_105513 = (d_105513 + 0.1))) {
for (Walk t249454(listed({add(m3_105498, Value((num(s2_105503) * d_105513))), Value((num(m3_105498) - (num(s2_105503) * d_105513)))})); t249454.next();) { Value v_105514 = t249454.now();
{
if (((less(v_105514, a2_105500, 0) || less(v_105514, b_105501, 1)) || ((!equal(at19_105502, null) && ({ double t249455 = (num(s2_105503) * num(v_105514)); (t249455 < (num(s2_105503) * num(at19_105502))); })) && ({ double t249456 = (num(s2_105503) * num(v_105514)); (t249456 < (num(s2_105503) * num(m3_105498))); })))) {
continue;
}
double n3_105515 = f17825(v_105514, L5_105504, half6_105499);
if ((n3_105515 < low9_105507)) {
{
(void)(low9_105507 = n3_105515);
(void)(best2_105506 = v_105514);
}
}
}
}
} }
return best2_105506;
}
// setCar 152364
Value w17997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_106453 = c[0]; Value car3_106454 = c[1]; 
(void)({ const Value t251597 = i_106453; set(self, NM(425), t251597, SITE(160863)); t251597; });
(void)(i_106453 = ({ const Value t251598[] = {i_106453}; call(G.bodyOf_127, undefined, t251598, uint32_t(1)); }));
(void)({ const Value t251599 = i_106453; set(self, NM(532), t251599, SITE(160864)); t251599; });
(void)({ const Value t251601 = ({ const Value t251600 = car3_106454; truthy(t251600) ? t251600 : Value(object()); }); set(self, NM(3758), t251601, SITE(160865)); t251601; });
Value c2_106455 = ({ const Value t251604 = ({ const Value t251603 = ({ Value t251602 = G.CARS4_5031; element(t251602, i_106453); }); truthy(t251603) ? t251603 : element(G.CARS4_5031, 0.0); }); set(self, NM(186), t251604, SITE(160866)); t251604; }); Value a2_106456 = ({ const Value t251606 = ({ Value t251605 = G.ART2_708; element(t251605, i_106453); }); truthy(t251606) ? t251606 : element(G.ART2_708, 0.0); }); Value ax2_106457 = get(a2_106456, NM(236), SITE(160867)); Value last4_106458 = element(ax2_106457, (num(lengthOf(ax2_106457, SITE(160868))) - 1.0));
(void)({ const Value t251607 = get(c2_106455, NM(83), SITE(160869)); set(self, NM(83), t251607, SITE(160870)); t251607; });
(void)({ const Value t251612 = made(SHAPE(2461), {get(a2_106456, NM(394), SITE(160871)), get(a2_106456, NM(166), SITE(160872)), get(a2_106456, NM(42), SITE(160873)), Value(0.0), get(last4_106458, NM(7), SITE(160874)), get(element(ax2_106457, 0.0), NM(61), SITE(160875)), get(last4_106458, NM(61), SITE(160876)), (truthy(({ Value t251609 = G.ART2_708; element(t251609, get(self, NM(425), SITE(160879))); })) ? ({ const Value t251608[] = {get(self, NM(425), SITE(160877))}; call(G.pipesOf2_2520, undefined, t251608, uint32_t(1)); }) : get(a2_106456, NM(313), SITE(160878))), get(a2_106456, NM(1930), SITE(160880)), ({ const Value t251610 = get(a2_106456, NM(244), SITE(160881)); truthy(t251610) ? t251610 : Value(0.0); }), ({ const Value t251611 = get(a2_106456, NM(1993), SITE(160882)); truthy(t251611) ? t251611 : get(a2_106456, NM(166), SITE(160883)); })}); set(self, NM(3463), t251612, SITE(160884)); t251612; });
(void)({ const double t251613 = 0.0; set(self, NM(381), Value(t251613), SITE(160885)); t251613; });
(void)({ const double t251615 = ({ const double t251614 = 0.0; set(self, NM(876), Value(t251614), SITE(160886)); t251614; }); set(self, NM(185), Value(t251615), SITE(160887)); t251615; });
(void)({ const Value t251616 = (equal(get(c2_106455, NM(83), SITE(160890)), TX(529)) ? Value(((-num(get(a2_106456, NM(394), SITE(160888)))) * 0.85)) : get(last4_106458, NM(7), SITE(160889))); set(self, NM(435), t251616, SITE(160891)); t251616; });
(void)({ const Value t251617 = listed({get(get(a2_106456, NM(818), SITE(160892)), NM(7), SITE(160893)), get(get(a2_106456, NM(818), SITE(160894)), NM(8), SITE(160895))}); set(self, NM(818), t251617, SITE(160896)); t251617; });
(void)({ const Value t251618 = (truthy(get(a2_106456, NM(1083), SITE(160903))) ? listed({get(get(a2_106456, NM(1083), SITE(160897)), NM(321), SITE(160898)), get(get(a2_106456, NM(1083), SITE(160899)), NM(322), SITE(160900)), get(c2_106455, NM(813), SITE(160901)), get(c2_106455, NM(13), SITE(160902))}) : null); set(self, NM(1083), t251618, SITE(160904)); t251618; });
(void)({ const Value t251620 = ({ const Value t251619[] = {i_106453}; call(G.leafOf2_5033, undefined, t251619, uint32_t(1)); }); set(self, NM(1077), t251620, SITE(160905)); t251620; });
if (truthy(({ const Value t251622 = ({ const Value t251621 = get(self, NM(1077), SITE(160906)); !truthy(t251621) ? t251621 : get(self, NM(1083), SITE(160907)); }); !truthy(t251622) ? t251622 : Value((equal(get(c2_106455, NM(143), SITE(160908)), TX(78)) || equal(get(c2_106455, NM(143), SITE(160909)), TX(2689)))); }))) {
{
(void)({ Value t251624 = get(self, NM(1083), SITE(160912)); ({ const Value t251623 = get(get(self, NM(1077), SITE(160910)), NM(813), SITE(160911)); put(t251624, Value(2.0), t251623); t251623; }); });
(void)({ Value t251626 = get(self, NM(1083), SITE(160915)); ({ const Value t251625 = get(get(self, NM(1077), SITE(160913)), NM(13), SITE(160914)); put(t251626, Value(3.0), t251625); t251625; }); });
}
}
Value end2_106459 = (truthy(({ const Value t251628 = car3_106454; !truthy(t251628) ? t251628 : get(car3_106454, NM(1565), SITE(160920)); })) ? ({ Value t251627 = get(get(car3_106454, NM(1565), SITE(160916)), NM(1853), SITE(160917)); add(t251627, get(get(car3_106454, NM(1565), SITE(160918)), NM(2024), SITE(160919))); }) : Value(0.0)); bool same_106460 = (({ Value t251629 = i_106453; equal(t251629, get(self, NM(3759), SITE(160921))); }) && equal(end2_106459, get(self, NM(101), SITE(160922))));
(void)({ const Value t251630 = end2_106459; set(self, NM(101), t251630, SITE(160923)); t251630; });
(void)({ const Value t251631 = i_106453; set(self, NM(3759), t251631, SITE(160924)); t251631; });
(void)({ const double t251636 = (truthy(({ const Value t251634 = G.FWD_5035; ({ const Value t251635[] = {i_106453}; invoke(t251634, NM(84), SITE(160926), t251635, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t251632 = G.AWD_5036; ({ const Value t251633[] = {i_106453}; invoke(t251632, NM(84), SITE(160925), t251633, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(2009), Value(t251636), SITE(160927)); t251636; });
(void)({ const Value t251639 = ({ const Value t251638 = ({ Value t251637 = G.YEAR4_5034; element(t251637, i_106453); }); truthy(t251638) ? t251638 : Value(2010.0); }); set(self, NM(652), t251639, SITE(160928)); t251639; });
(void)({ const Value t251640 = self; invoke(t251640, NM(1764), SITE(160929), nullptr, uint32_t(0)); });
if (!same_106460) {
(void)({ const Value t251641 = self; invoke(t251641, NM(180), SITE(160930), nullptr, uint32_t(0)); });
}
(void)({ const Value t251642 = null; set(self, NM(3756), t251642, SITE(160931)); t251642; });
return undefined;
}
// floor 155591
Value w18226(const Call& c) { (void)c;   const Value f3_108023 = c.fn->held_()[0];   
return Value((truthy(get(f3_108023, NM(260), SITE(165903))) ? 0.797 : 0.715));
}
// tidy 156254
Value f18304(Value side8_108371) { 
for (Keys t257669(side8_108371); t257669.next();) { Value d_108388 = t257669.now();
{
(void)({ const Value t257670 = element(side8_108371, d_108388); invoke(t257670, NM(2593), SITE(166505), nullptr, uint32_t(0)); });
(void)eraseAt(side8_108371, d_108388);
}
}
return undefined;
}
// at14 156586
Value w18351(const Call& c) { (void)c;     Value g_108508 = c[0]; Value d_108509 = c[1]; 
Value k_108510 = ({ const Value t258135 = g_108508; ({ const Value t258136[] = {Value(function(w18352, "", 1, {d_108509}, 2))}; invoke(t258135, NM(686), SITE(166990), t258136, uint32_t(1)); }); });
return (less(k_108510, Value(1.0), 0) ? null : Value((num(k_108510) - ({ double t258138 = (num(element(g_108508, k_108510)) - num(d_108509)); (t258138 / Jmax(0.000001, ({ Value t258137 = element(g_108508, k_108510); (num(t258137) - num(element(g_108508, (num(k_108510) - 1.0)))); }))); }))));
}
// nudged 157536
Value w18410(const Call& c) { (void)c;     Value W9_108713 = c[0]; Value d_108714 = c[1]; Value v_108715 = c[2]; 
if (((num(get(W9_108713, NM(861), SITE(167547))) * num(d_108714)) >= 0.0)) {
return undefined;
}
(void)({ const Value t258722 = W9_108713; const Value t258724 = get(t258722, NM(861), SITE(167548)); const double t258725 = (num(t258724) * 0.3); set(t258722, NM(861), Value(t258725), SITE(167549)); t258725; });
(void)({ const Value t258726 = W9_108713; const Value t258728 = get(t258726, NM(645), SITE(167550)); const double t258729 = (num(t258728) * 0.96); set(t258726, NM(645), Value(t258729), SITE(167551)); t258729; });
(void)({ const double t258732 = ({ double t258731 = (-num(({ Value t258730 = get(W9_108713, NM(861), SITE(167552)); add(t258730, Value((num(v_108715) * std::sin(num(get(W9_108713, NM(645), SITE(167553))))))); }))); (t258731 / std::cos(num(get(W9_108713, NM(645), SITE(167554))))); }); set(W9_108713, NM(4), Value(t258732), SITE(167555)); t258732; });
return undefined;
}
// cell3 158985
Value f18546(Value q2_109361, Value k_109362, Value f3_109352, Value speed_109353) { 
return (!truthy(q2_109361) ? TX(14398) : (equal(k_109362, Value(0.0)) ? (truthy(({ const Value t260535 = element(q2_109361, 3.0); truthy(t260535) ? t260535 : element(q2_109361, 0.0); })) ? ({ const Value t260534[] = {element(q2_109361, 0.0)}; call(f3_109352, undefined, t260534, uint32_t(1)); }) : TX(2921)) : (!truthy(element(q2_109361, 3.0)) ? TX(2921) : (equal(k_109362, Value(1.0)) ? ({ const Value t260536[] = {element(q2_109361, 1.0)}; call(f3_109352, undefined, t260536, uint32_t(1)); }) : ({ const Value t260537[] = {element(q2_109361, 2.0)}; call(speed_109353, undefined, t260537, uint32_t(1)); })))));
}
// fresh 159079
Value w18554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260586 = made(SHAPE(2564), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(174), SITE(169490)), get(self, NM(174), SITE(169491))}); set(self, NM(219), t260586, SITE(169492)); t260586; });
(void)({ const double t260587 = G.READY2_5329; set(self, NM(2875), Value(t260587), SITE(169493)); t260587; });
return undefined;
}
// quiet 159768
Value w18620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_109579 = c[0]; Value s2_109580 = c[1]; Value t261618 = c[2]; if (t261618.undef()) t261618 = Value(0.0); Value older_109581 = t261618; 
for (Walk t261619(({ Arr* t261620 = array(1); spread(t261620, get(self, NM(1482), SITE(170451))); Value{t261620}; })); t261619.next();) { Value v_109582 = t261619.now();
if (((less(get(v_109582, NM(4027), SITE(170452)), below5_109579, 2) && less(Value(({ Value t261621 = get(self, NM(174), SITE(170453)); (num(t261621) - num(get(v_109582, NM(123), SITE(170454)))); })), older_109581, 3)) && (!equal(get(v_109582, NM(2342), SITE(170455)), TX(14411)) || less(below5_109579, Value(2.0), 1)))) {
(void)({ const Value t261622 = self; ({ const Value t261623[] = {v_109582, s2_109580}; invoke(t261622, NM(1131), SITE(170456), t261623, uint32_t(2)); }); });
}
}
(void)({ const Value t261626 = ({ const Value t261624 = get(self, NM(142), SITE(170457)); ({ const Value t261625[] = {Value(function(w18621, "", 1, {below5_109579}, 2))}; invoke(t261624, NM(70), SITE(170458), t261625, uint32_t(1)); }); }); set(self, NM(142), t261626, SITE(170459)); t261626; });
return undefined;
}
// function 159821
Value w18631(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_109608 = num(c.fn->held_()[0]); const Value g_109606 = c.fn->held_()[1]; const Value S44_109607 = c.fn->held_()[2];  Value c3_109611 = c[0]; 
return Value((((less(get(c3_109611, NM(110), SITE(170547)), Value(top3_109608), 2) && (!truthy(element(element(G.KIND14_5337, g_109606), 3.0)) || (({ Value t261719 = get(c3_109611, NM(111), SITE(170548)); less(t261719, add(S44_109607, Value(1.0)), 2); }) && ({ Value t261720 = get(c3_109611, NM(111), SITE(170549)); less(t261720, Value((num(S44_109607) - 1.0)), 3); })))) && ({ double t261724 = ({ Value t261723 = get(self, NM(563), SITE(170550)); (num(t261723) - num(({ const Value t261722 = ({ Value t261721 = get(self, NM(3183), SITE(170551)); element(t261721, get(c3_109611, NM(80), SITE(170552))); }); !t261722.none() ? t261722 : Value((-99.0)); }))); }); (t261724 > G.AGAIN2_5344); })) && !truthy(({ const Value t261726 = ({ const Value t261725 = element(get(self, NM(1520), SITE(170553)), g_109606); truthy(t261725) ? t261725 : Value(array()); }); ({ const Value t261727[] = {get(c3_109611, NM(80), SITE(170554))}; invoke(t261726, NM(443), SITE(170555), t261727, uint32_t(1)); }); }))));
}
// mild 160074
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value e_109704 = c[0]; 
return ({ const Value t262074[] = {get(e_109704, NM(608), SITE(170905)), Value(11.0), Value(17.0)}; call(G.up3_5351, undefined, t262074, uint32_t(3)); });
}
// function 160079
Value w18662(const Call& c) { (void)c;     Value e_109708 = c[0]; 
return Value(({ double t262086 = ({ double t262085 = ({ Value t262082 = ({ const Value t262078 = e_109708; ({ const Value t262079[] = {TX(2056), TX(179), TX(486), TX(14434)}; invoke(t262078, NM(81), SITE(170908), t262079, uint32_t(4)); }); }); (num(t262082) * ({ double t262081 = ({ double t262080 = (num(get(e_109708, NM(4081), SITE(170909))) * 1.5); (t262080 + (num(get(e_109708, NM(426), SITE(170910))) * 2.0)); }); (t262081 + (0.22 * num(get(e_109708, NM(502), SITE(170911))))); })); }); (t262085 * (0.25 + (0.75 * num(({ const Value t262083 = e_109708; ({ const Value t262084[] = {Value(248.0), Value(180.0)}; invoke(t262083, NM(652), SITE(170912), t262084, uint32_t(2)); }); }))))); }); (t262086 * double(less(get(e_109708, NM(140), SITE(170913)), Value(1900.0), 0))); }));
}
// function 160144
Value w18724(const Call& c) { Globals& G = *now_; (void)c;     Value e_109770 = c[0]; 
return Value((({ double t262585 = ({ Value t262582 = ({ const Value t262579 = e_109770; ({ const Value t262580[] = {TX(618)}; invoke(t262579, NM(81), SITE(171158), t262580, uint32_t(1)); }); }); (num(t262582) * (truthy(({ const Value t262581[] = {e_109770, TX(2247), TX(488)}; call(G.at16_5353, undefined, t262581, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t262585 * num(({ const Value t262583 = e_109770; ({ const Value t262584[] = {Value((-3.0)), Value(3.0)}; invoke(t262583, NM(624), SITE(171159), t262584, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160260
Value w18831(const Call& c) { (void)c;     Value e_109877 = c[0]; 
return Value((((equal(get(e_109877, NM(647), SITE(171517)), TX(572)) || equal(get(e_109877, NM(647), SITE(171518)), TX(273))) || equal(get(e_109877, NM(647), SITE(171519)), TX(1994))) ? 0.8 : 0.0));
}
// function 160473
Value w18980(const Call& c) { (void)c;     Value e_110034 = c[0]; 
return Value((({ double t264213 = ({ Value t264210 = ({ const Value t264207 = e_110034; ({ const Value t264208[] = {TX(2056), TX(600), TX(633)}; invoke(t264207, NM(81), SITE(171962), t264208, uint32_t(3)); }); }); (num(t264210) * num(({ Value t264209 = get(e_110034, NM(549), SITE(171963)); add(t264209, Value((0.6 * num(get(e_110034, NM(426), SITE(171964)))))); }))); }); (t264213 * num(({ const Value t264211 = e_110034; ({ const Value t264212[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t264211, NM(652), SITE(171965), t264212, uint32_t(3)); }); }))); }) * 1.2));
}
// function 161097
Value w19102(const Call& c) { (void)c;     Value a2_110375 = c[0]; Value b_110376 = c[1]; 
return Value(({ double t265684 = ({ Value t265682 = element(b_110376, 2.0); (num(t265682) * Jpow(10.0, (num(element(b_110376, 1.0)) / 20.0))); }); (t265684 - ({ Value t265683 = element(a2_110375, 2.0); (num(t265683) * Jpow(10.0, (num(element(a2_110375, 1.0)) / 20.0))); })); }));
}
// function 161097
Value w19103(const Call& c) { (void)c;     const Value t265685 = listOf(c[0]); Value k_110377 = element(t265685, 0.0); Value L5_110378 = element(t265685, 1.0); Value w_110379 = element(t265685, 2.0); 
return listed({k_110377, add(L5_110378, Value((20.0 * std::log10(num(w_110379)))))});
}
// function 161746
Value w19176(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_110633 = c.fn->held_()[0];  Value x_110636 = c[0]; 
if (!truthy(x_110636)) {
(void)({ const Value t266674 = get(self, NM(3263), SITE(174155)); ({ const Value t266675[] = {id_110633}; invoke(t266674, NM(115), SITE(174156), t266675, uint32_t(1)); }); });
}
return x_110636;
}
// function 161756
Value w19178(const Call& c) { (void)c;   const Value c2_110638 = c.fn->held_()[0];  Value b_110639 = c[0]; 
return ({ const Value t266683 = b_110639; !truthy(t266683) ? t266683 : ({ const Value t266682[] = {Value(function(w19179, "", 2, {c2_110638, b_110639}, 2))}; construct(global(NM(3256), SITE(174161)), t266682, uint32_t(1)); }); });
}
// function 162666
Value w19278(const Call& c) { (void)c;   const Value n3_111061 = c.fn->held_()[0];  const Value t268061 = listOf(c[0]); Value c2_111062 = element(t268061, 1.0); 
return Value(equal(({ const Value t268062 = element(c2_111062, 5.0); truthy(t268062) ? t268062 : Value(0.0); }), n3_111061));
}
// step 164164
Value w19437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111767 = c[0]; Value t270168 = c[1]; if (t270168.undef()) t270168 = Value(object()); const Value t270169 = t270168; needObject(t270169); Value t270170 = get(t270169, NM(1274), SITE(177167)); if (t270170.undef()) t270170 = Value(true); Value strip6_111768 = t270170; Value t270171 = get(t270169, NM(654), SITE(177168)); if (t270171.undef()) t270171 = Value(false); Value race2_111769 = t270171; Value t270172 = get(t270169, NM(2539), SITE(177169)); if (t270172.undef()) t270172 = null; Value send2_111770 = t270172; Value t270173 = get(t270169, NM(1912), SITE(177170)); if (t270173.undef()) t270173 = Value(0.0); Value pos_111771 = t270173; Value t270174 = get(t270169, NM(296), SITE(177171)); if (t270174.undef()) t270174 = Value(0.0); Value v_111772 = t270174; 
(void)({ const Value t270175 = strip6_111768; set(self, NM(1274), t270175, SITE(177172)); t270175; });
(void)({ const Value t270176 = pos_111771; set(self, NM(81), t270176, SITE(177173)); t270176; });
(void)({ const Value t270177 = v_111772; set(self, NM(1119), t270177, SITE(177174)); t270177; });
Value T6_111773 = get(self, NM(3865), SITE(177175));
(void)({ const Value t270178 = T6_111773; invoke(t270178, NM(137), SITE(177176), nullptr, uint32_t(0)); });
Value w_111774 = get(T6_111773, NM(515), SITE(177177));
(void)({ const Value t270179 = self; const Value t270181 = get(t270179, NM(507), SITE(177178)); const Value t270182 = add(t270181, dt_111767); set(t270179, NM(507), t270182, SITE(177179)); t270182; });
(void)({ const Value t270183 = dt_111767; set(self, NM(1315), t270183, SITE(177180)); t270183; });
Value rate_111775 = ({ Value t270184 = get(get(T6_111773, NM(76), SITE(177181)), NM(721), SITE(177182)); f2041(w_111774, t270184, get(T6_111773, NM(633), SITE(177183))); });
(void)({ const Value t270186 = ({ const Value t270185[] = {get(T6_111773, NM(633), SITE(177184)), rate_111775, dt_111767}; call(G.clock2_1422, undefined, t270185, uint32_t(3)); }); set(T6_111773, NM(633), t270186, SITE(177185)); t270186; });
if ((!equal(get(self, NM(515), SITE(177186)), w_111774) || (std::fabs(({ Value t270187 = get(self, NM(123), SITE(177187)); (num(t270187) - num(get(T6_111773, NM(1912), SITE(177188)))); })) > 500.0))) {
{
(void)({ const Value t270188 = w_111774; set(self, NM(515), t270188, SITE(177189)); t270188; });
(void)({ const Value t270189 = get(T6_111773, NM(1912), SITE(177190)); set(self, NM(123), t270189, SITE(177191)); t270189; });
(void)({ const Value t270192 = ({ const Value t270190 = self; ({ const Value t270191[] = {w_111774, get(T6_111773, NM(1912), SITE(177192))}; invoke(t270190, NM(2953), SITE(177193), t270191, uint32_t(2)); }); }); set(self, NM(103), t270192, SITE(177194)); t270192; });
(void)({ const Value t270195 = ({ const Value t270193 = self; ({ const Value t270194[] = {w_111774}; invoke(t270193, NM(137), SITE(177195), t270194, uint32_t(1)); }); }); set(self, NM(212), t270195, SITE(177196)); t270195; });
(void)({ const Value t270197 = ({ const Value t270196[] = {get(self, NM(212), SITE(177197))}; construct(G.View_2418, t270196, uint32_t(1)); }); set(self, NM(545), t270197, SITE(177198)); t270197; });
(void)({ const Value t270200 = ({ const Value t270198[] = {({ const Value t270199[] = {w_111774}; call(G.siteOf_4413, undefined, t270199, uint32_t(1)); }), Value(Jround(num(get(self, NM(103), SITE(177199)))))}; construct(G.Cast_4605, t270198, uint32_t(2)); }); set(self, NM(234), t270200, SITE(177200)); t270200; });
}
}
Value o_111776 = ({ const Value t270201 = get(T6_111773, NM(2475), SITE(177201)); ({ const Value t270202[] = {dt_111767, made(SHAPE(2678), {get(self, NM(103), SITE(177202)), Value(0.0), get(T6_111773, NM(633), SITE(177203)), rate_111775})}; invoke(t270201, NM(655), SITE(177204), t270202, uint32_t(2)); }); });
(void)({ const Value t270207 = ({ const bool t270206 = !truthy(get(self, NM(2369), SITE(177205))); !t270206 ? Value(t270206) : ({ const bool t270205 = !!truthy(race2_111769); t270205 ? Value(t270205) : ({ const Value t270203 = G.FAIR_5445; ({ const Value t270204[] = {get(get(T6_111773, NM(2475), SITE(177206)), NM(3191), SITE(177207))}; invoke(t270203, NM(443), SITE(177208), t270204, uint32_t(1)); }); }); }); }); set(self, NM(1268), t270207, SITE(177209)); t270207; });
Value h4_111777 = ({ const Value t270209 = ({ Obj* t270208 = object(4); copyInto(t270208, o_111776); t270208->put(NM(42), Value(0.0)); t270208->put(NM(648), Value(0.0)); t270208->put(NM(695), null); Value{t270208}; }); set(self, NM(504), t270209, SITE(177210)); t270209; });
if (truthy(get(self, NM(1268), SITE(177211)))) {
{
(void)({ const double t270224 = ({ const double t270223 = ({ const double t270222 = ({ const double t270221 = ({ const double t270220 = ({ const double t270219 = ({ const double t270218 = ({ const double t270217 = ({ const double t270216 = ({ const double t270215 = ({ const double t270214 = ({ const double t270213 = ({ const double t270212 = ({ const double t270211 = ({ const double t270210 = 0.0; set(h4_111777, NM(433), Value(t270210), SITE(177212)); t270210; }); set(h4_111777, NM(910), Value(t270211), SITE(177213)); t270211; }); set(h4_111777, NM(3188), Value(t270212), SITE(177214)); t270212; }); set(h4_111777, NM(1393), Value(t270213), SITE(177215)); t270213; }); set(h4_111777, NM(493), Value(t270214), SITE(177216)); t270214; }); set(h4_111777, NM(769), Value(t270215), SITE(177217)); t270215; }); set(h4_111777, NM(744), Value(t270216), SITE(177218)); t270216; }); set(h4_111777, NM(729), Value(t270217), SITE(177219)); t270217; }); set(h4_111777, NM(2018), Value(t270218), SITE(177220)); t270218; }); set(h4_111777, NM(1286), Value(t270219), SITE(177221)); t270219; }); set(h4_111777, NM(1466), Value(t270220), SITE(177222)); t270220; }); set(h4_111777, NM(1271), Value(t270221), SITE(177223)); t270221; }); set(h4_111777, NM(564), Value(t270222), SITE(177224)); t270222; }); set(h4_111777, NM(1376), Value(t270223), SITE(177225)); t270223; }); set(h4_111777, NM(542), Value(t270224), SITE(177226)); t270224; });
(void)({ const double t270225 = Jmin(num(get(h4_111777, NM(1255), SITE(177227))), 0.25); set(h4_111777, NM(1255), Value(t270225), SITE(177228)); t270225; });
(void)({ const double t270227 = Jmin(num(({ const Value t270226 = get(h4_111777, NM(1285), SITE(177229)); truthy(t270226) ? t270226 : Value(0.0); })), 0.25); set(h4_111777, NM(1285), Value(t270227), SITE(177230)); t270227; });
(void)({ const Value t270229 = ({ const Value t270228[] = {get(h4_111777, NM(505), SITE(177231)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t270228, uint32_t(3)); }); set(h4_111777, NM(505), t270229, SITE(177232)); t270229; });
(void)({ const double t270230 = 0.0; set(h4_111777, NM(271), Value(t270230), SITE(177233)); t270230; });
(void)({ const double t270231 = Jmin(num(get(h4_111777, NM(541), SITE(177234))), 4.0); set(h4_111777, NM(541), Value(t270231), SITE(177235)); t270231; });
(void)({ const double t270232 = 0.0; set(h4_111777, NM(1377), Value(t270232), SITE(177236)); t270232; });
(void)({ const double t270233 = Jmax(num(get(h4_111777, NM(730), SITE(177237))), 2500.0); set(h4_111777, NM(730), Value(t270233), SITE(177238)); t270233; });
}
}
if (truthy(get(self, NM(2369), SITE(177239)))) {
{
(void)({ const double t270234 = Jmin(Jmax(num(get(h4_111777, NM(542), SITE(177240))), 0.16), 0.3); set(h4_111777, NM(542), Value(t270234), SITE(177241)); t270234; });
(void)({ const double t270247 = ({ const double t270246 = ({ const double t270245 = ({ const double t270244 = ({ const double t270243 = ({ const double t270242 = ({ const double t270241 = ({ const double t270240 = ({ const double t270239 = ({ const double t270238 = ({ const double t270237 = ({ const double t270236 = ({ const double t270235 = 0.0; set(h4_111777, NM(769), Value(t270235), SITE(177242)); t270235; }); set(h4_111777, NM(1377), Value(t270236), SITE(177243)); t270236; }); set(h4_111777, NM(271), Value(t270237), SITE(177244)); t270237; }); set(h4_111777, NM(433), Value(t270238), SITE(177245)); t270238; }); set(h4_111777, NM(3188), Value(t270239), SITE(177246)); t270239; }); set(h4_111777, NM(1393), Value(t270240), SITE(177247)); t270240; }); set(h4_111777, NM(493), Value(t270241), SITE(177248)); t270241; }); set(h4_111777, NM(1286), Value(t270242), SITE(177249)); t270242; }); set(h4_111777, NM(1466), Value(t270243), SITE(177250)); t270243; }); set(h4_111777, NM(1271), Value(t270244), SITE(177251)); t270244; }); set(h4_111777, NM(564), Value(t270245), SITE(177252)); t270245; }); set(h4_111777, NM(1376), Value(t270246), SITE(177253)); t270246; }); set(h4_111777, NM(1111), Value(t270247), SITE(177254)); t270247; });
(void)({ const double t270249 = ({ const double t270248 = G.FILM_5172; set(h4_111777, NM(744), Value(t270248), SITE(177255)); t270248; }); set(h4_111777, NM(2018), Value(t270249), SITE(177256)); t270249; });
(void)({ const double t270250 = 0.85; set(h4_111777, NM(729), Value(t270250), SITE(177257)); t270250; });
(void)({ const Value t270252 = ({ const Value t270251[] = {get(h4_111777, NM(505), SITE(177258)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t270251, uint32_t(3)); }); set(h4_111777, NM(505), t270252, SITE(177259)); t270252; });
(void)({ const double t270253 = Jmin(num(get(h4_111777, NM(541), SITE(177260))), 4.0); set(h4_111777, NM(541), Value(t270253), SITE(177261)); t270253; });
(void)({ const double t270254 = Jmax(num(get(h4_111777, NM(730), SITE(177262))), 2500.0); set(h4_111777, NM(730), Value(t270254), SITE(177263)); t270254; });
}
}
if (truthy(({ const Value t270255 = strip6_111768; !truthy(t270255) ? t270255 : get(self, NM(4185), SITE(177264)); }))) {
{
(void)({ const bool t270256 = true; set(self, NM(1268), Value(t270256), SITE(177265)); t270256; });
for (Walk t270257(listed({TX(12055), TX(14615), TX(12056), TX(1954), TX(1967), TX(14616), TX(14617), TX(1279), TX(14618), TX(4925), TX(2766), TX(2331), TX(14619), TX(1812), TX(1823), TX(117), TX(1800), TX(14620), TX(3246), TX(79), TX(14621), TX(14622), TX(14623), TX(14624), TX(1671), TX(1952), TX(52)})); t270257.next();) { Value k_111779 = t270257.now();
if (truthy(element(h4_111777, k_111779))) {
(void)({ const double t270258 = 0.0; put(h4_111777, k_111779, Value(t270258)); t270258; });
}
}
(void)({ const double t270259 = 17.0; set(h4_111777, NM(608), Value(t270259), SITE(177266)); t270259; });
(void)({ const double t270260 = 900.0; set(h4_111777, NM(730), Value(t270260), SITE(177267)); t270260; });
(void)({ const double t270261 = 0.1; set(h4_111777, NM(612), Value(t270261), SITE(177268)); t270261; });
(void)({ const double t270262 = 1.0; set(h4_111777, NM(551), Value(t270262), SITE(177269)); t270262; });
(void)({ const double t270263 = 1.0; set(h4_111777, NM(491), Value(t270263), SITE(177270)); t270263; });
}
}
double aim3_111778 = ({ Value t270274 = ({ const Value t270264[] = {Value(({ double t270271 = ({ double t270269 = ({ double t270268 = ({ double t270267 = (1.0 - (0.75 * num(({ const Value t270265[] = {get(h4_111777, NM(542), SITE(177271)), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t270265, uint32_t(3)); })))); (t270267 - (0.5 * num(({ const Value t270266[] = {get(h4_111777, NM(1286), SITE(177272)), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t270266, uint32_t(3)); })))); }); (t270268 - (0.4 * num(get(h4_111777, NM(1376), SITE(177273))))); }); (t270269 - (0.5 * num(get(h4_111777, NM(564), SITE(177274))))); }); (t270271 - (0.35 * num(({ const Value t270270[] = {Value((-num(get(h4_111777, NM(608), SITE(177275))))), Value(0.0), Value(10.0)}; call(G.ease_267, undefined, t270270, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t270264, uint32_t(1)); }); (num(t270274) * num(({ const Value t270272[] = {Value(1.0), Value(0.8), ({ const Value t270273[] = {get(h4_111777, NM(1255), SITE(177276)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t270273, uint32_t(3)); })}; call(G.mix3_265, undefined, t270272, uint32_t(3)); }))); });
(void)({ const Value t270275 = self; const Value t270277 = get(t270275, NM(3140), SITE(177277)); const Value t270278 = add(t270277, Value(({ double t270279 = (Jmax(0.05, aim3_111778) - num(get(self, NM(3140), SITE(177278)))); (t270279 * (1.0 - std::exp(((-num(dt_111767)) / 20.0)))); }))); set(t270275, NM(3140), t270278, SITE(177279)); t270278; });
if (truthy(({ const Value t270284 = send2_111770; !truthy(t270284) ? t270284 : Value((Jmod(({ const Value t270280 = self; const double t270282 = num(get(t270280, NM(126), SITE(177280))); const double t270283 = (t270282 + 1.0); set(t270280, NM(126), Value(t270283), SITE(177281)); t270282; }), 10.0) == 0.0)); }))) {
(void)({ const Value t270285 = self; ({ const Value t270286[] = {send2_111770, strip6_111768}; invoke(t270285, NM(2356), SITE(177282), t270286, uint32_t(2)); }); });
}
return h4_111777;
}
// onto 164413
Value w19474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_111897 = c[0]; 
const Value t270630 = get(self, NM(1204), SITE(177614)); needObject(t270630); Value L5_111898 = get(t270630, NM(207), SITE(177615)); Value site_111899 = get(t270630, NM(1903), SITE(177616)); double g_111900 = (0.3 * num(({ const Value t270631 = get(L5_111898, NM(874), SITE(177617)); truthy(t270631) ? t270631 : Value(0.0); }))); double e_111901 = ({ double t270639 = ({ double t270636 = (truthy(({ Value t270633; t270633 = ({ const Value t270634 = site_111899; if (t270634.none()) goto L270632; get(t270634, NM(491), SITE(177618)); }); L270632: t270633; })) ? 0.3 : 1.05); (t270636 * num(({ const Value t270635[] = {get(L5_111898, NM(65), SITE(177619)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t270635, uint32_t(3)); }))); }); (t270639 * (1.4 - (num(({ Value t270638 = ({ Value t270637 = element(q2_111897, 0.0); add(t270637, element(q2_111897, 1.0)); }); add(t270638, element(q2_111897, 2.0)); })) / 765.0))); }); Value day17_111902 = ({ const Value t270642 = ({ const Value t270640 = L5_111898; ({ const Value t270641[] = {q2_111897}; invoke(t270640, NM(193), SITE(177620), t270641, uint32_t(1)); }); }); ({ const Value t270643[] = {Value(function(w19475, "", 2, {Value(g_111900), L5_111898, q2_111897}, 2))}; invoke(t270642, NM(16), SITE(177621), t270643, uint32_t(1)); }); });
return ({ const Value t270644 = day17_111902; ({ const Value t270645[] = {Value(function(w19476, "", 2, {q2_111897, Value(e_111901)}, 2))}; invoke(t270644, NM(16), SITE(177622), t270645, uint32_t(1)); }); });
}
// function 164426
Value w19478(const Call& c) { (void)c;   const Value w_111916 = c.fn->held_()[0];  Value v_111917 = c[0]; Value i_111918 = c[1]; 
return Value(Jmax(num(v_111917), num(element(w_111916, i_111918))));
}
// function 165490
Value w19591(const Call& c) { (void)c;     Value c2_112560 = c[0]; 
return glue({TX(14136), ({ const Value t271917 = c2_112560; ({ const Value t271918[] = {Value(0.0)}; invoke(t271917, NM(738), SITE(178695), t271918, uint32_t(1)); }); }), TX(243)});
}
// pumps 165614
Value w19604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value u_112594 = get(self, NM(442), SITE(178807));
return Value((((((!truthy(get(self, NM(638), SITE(178808))) || !equal(({ Value t272006; t272006 = ({ const Value t272007 = get(self, NM(81), SITE(178809)); if (t272007.none()) goto L272005; get(t272007, NM(83), SITE(178810)); }); L272005: t272006; }), TX(54))) || ({ double t272008 = std::fabs(num(get(self, NM(473), SITE(178811)))); less(Value(t272008), get(G.STOP_1423, NM(428), SITE(178812)), 1); })) || (std::fabs((num(u_112594) - num(get(G.YARD_2022, NM(1510), SITE(178813))))) < 1.0)) || (std::fabs((num(u_112594) - num(get(G.YARD_2022, NM(365), SITE(178814))))) < 1.0)) ? 0.0 : (less(u_112594, Value(11.8), 0) ? 1.0 : (-1.0))));
}
// function 165634
Value w19612(const Call& c) { (void)c;   const Value s2_112595 = c.fn->held_()[0];  Value q2_112627 = c[0]; 
return Value(less(get(q2_112627, NM(103), SITE(179017)), s2_112595, 2));
}
// function 165778
Value w19619(const Call& c) { (void)c;   const Value e_112663 = c.fn->held_()[0];  Value t_112664 = c[0]; 
return ({ Obj* t272232 = object(2); copyInto(t272232, t_112664); t272232->put(NM(488), ({ Obj* t272233 = object(3); copyInto(t272233, get(t_112664, NM(488), SITE(179065))); t272233->put(NM(60), add(get(get(t_112664, NM(488), SITE(179066)), NM(60), SITE(179067)), e_112663)); t272233->put(NM(129), add(get(get(t_112664, NM(488), SITE(179068)), NM(129), SITE(179069)), e_112663)); Value{t272233}; })); Value{t272232}; });
}
// clamp32 166451
Value w19663(const Call& c) { (void)c;     Value x_112922 = c[0]; Value t273113 = c[1]; if (t273113.undef()) t273113 = Value(0.0); Value a2_112923 = t273113; Value t273114 = c[2]; if (t273114.undef()) t273114 = Value(1.0); Value b_112924 = t273114; 
return (less(x_112922, a2_112923, 0) ? a2_112923 : (less(x_112922, b_112924, 1) ? b_112924 : x_112922));
}
// ease16 167250
Value w19719(const Call& c) { Globals& G = *now_; (void)c;     Value x_113252 = c[0]; Value a2_113253 = c[1]; Value b_113254 = c[2]; 
(void)(x_113252 = ({ const Value t274280[] = {Value(({ double t274281 = (num(x_113252) - num(a2_113253)); (t274281 / (num(b_113254) - num(a2_113253))); }))}; call(G.clamp35_5547, undefined, t274280, uint32_t(1)); }));
return Value(({ double t274283 = ({ Value t274282 = x_113252; (num(t274282) * num(x_113252)); }); (t274283 * (3.0 - (2.0 * num(x_113252)))); }));
}
// constructor 167349
Value w19732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274409 = Value(object()); set(self, NM(2253), t274409, SITE(181130)); t274409; });
(void)({ const double t274410 = 0.0; set(self, NM(2450), Value(t274410), SITE(181131)); t274410; });
(void)({ const bool t274411 = false; set(self, NM(520), Value(t274411), SITE(181132)); t274411; });
(void)({ const double t274412 = 0.0; set(self, NM(126), Value(t274412), SITE(181133)); t274412; });
(void)({ const double t274414 = ({ const double t274413 = 0.0; set(self, NM(4218), Value(t274413), SITE(181134)); t274413; }); set(self, NM(245), Value(t274414), SITE(181135)); t274414; });
(void)({ const Value t274415 = construct(G.Rough_5546, nullptr, uint32_t(0)); set(self, NM(92), t274415, SITE(181136)); t274415; });
(void)({ const double t274416 = 0.0; set(self, NM(1852), Value(t274416), SITE(181137)); t274416; });
(void)({ const Value t274417 = construct(G.Jolt_5567, nullptr, uint32_t(0)); set(self, NM(3196), t274417, SITE(181138)); t274417; });
return self;
}
// event 167926
Value w19794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_113446 = c[0]; Value a2_113447 = c[1]; Value b_113448 = c[2]; 
(void)({ const Value t275105 = get(self, NM(2217), SITE(181944)); ({ const Value t275106[] = {e_113446, a2_113447, b_113448}; invoke(t275105, NM(2255), SITE(181945), t275106, uint32_t(3)); }); });
(void)({ const Value t275107 = get(self, NM(1460), SITE(181946)); ({ const Value t275108[] = {e_113446, a2_113447, b_113448}; invoke(t275107, NM(2255), SITE(181947), t275108, uint32_t(3)); }); });
return undefined;
}
// dry 168151
Value w19802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113520 = c[0]; Value v_113521 = c[1]; Value i_113522 = c[2]; 
Value g_113523 = ({ const Value t275567 = get(self, NM(3871), SITE(182483)); invoke(t275567, NM(4213), SITE(182484), nullptr, uint32_t(0)); }); Value w_113524 = get(self, NM(515), SITE(182485)); Value s2_113525 = get(self, NM(1912), SITE(182486)); Value R6_113526 = ({ const Value t275569 = self; Value t275568 = get(t275569, NM(4248), SITE(182487)); if (!truthy(t275568)) { t275568 = construct(G.Refuel_5518, nullptr, uint32_t(0)); set(t275569, NM(4248), t275568, SITE(182488)); } t275568; });
if (!equal(get(self, NM(4249), SITE(182489)), i_113522)) {
{
(void)({ const Value t275570 = i_113522; set(self, NM(4249), t275570, SITE(182490)); t275570; });
(void)({ const Value t275571 = R6_113526; invoke(t275571, NM(478), SITE(182491), nullptr, uint32_t(0)); });
}
}
if (!equal(get(g_113523, NM(677), SITE(182492)), Value(0.0))) {
return Value(false);
}
Value c2_113527 = get(self, NM(1102), SITE(182493));
if ((((!truthy(c2_113527) || !equal(get(c2_113527, NM(4), SITE(182494)), w_113524)) || less(s2_113525, Value((num(get(c2_113527, NM(123), SITE(182495))) - 50.0)), 0)) || (truthy(get(c2_113527, NM(81), SITE(182500))) ? less(s2_113525, Value(({ Value t275572 = get(get(c2_113527, NM(81), SITE(182496)), NM(103), SITE(182497)); (num(t275572) - num(get(G.STOP_1423, NM(123), SITE(182498)))); })), 1) : less(s2_113525, add(get(c2_113527, NM(123), SITE(182499)), Value(5000.0)), 1)))) {
{
Value at19_113529 = ({ const Value t275573 = w_113524; ({ const Value t275574[] = {add(s2_113525, get(G.STOP_1423, NM(123), SITE(182501))), TX(54)}; invoke(t275573, NM(656), SITE(182502), t275574, uint32_t(2)); }); });
(void)(c2_113527 = ({ const Value t275578 = made(SHAPE(2759), {w_113524, s2_113525, at19_113529, ({ const Value t275577 = at19_113529; !truthy(t275577) ? t275577 : ({ const Value t275575 = w_113524; ({ const Value t275576[] = {add(get(at19_113529, NM(103), SITE(182503)), Value(1.0)), TX(54)}; invoke(t275575, NM(656), SITE(182504), t275576, uint32_t(2)); }); }); })}); set(self, NM(1102), t275578, SITE(182505)); t275578; }));
}
}
Value D11_113528 = get(self, NM(1107), SITE(182506));
return ({ const Value t275579 = R6_113526; ({ const Value t275580[] = {made(SHAPE(2760), {s2_113525, v_113521, get(c2_113527, NM(81), SITE(182507)), get(c2_113527, NM(1449), SITE(182508)), get(t_113520, NM(2627), SITE(182509)), get(t_113520, NM(2596), SITE(182510)), ({ const Value t275581 = get(self, NM(3871), SITE(182511)); invoke(t275581, NM(752), SITE(182512), nullptr, uint32_t(0)); }), get(D11_113528, NM(610), SITE(182513)), get(D11_113528, NM(638), SITE(182514)), ({ const Value t275596 = ({ const Value t275588 = ({ const Value t275587 = ({ const Value t275586 = ({ const Value t275585 = ({ const Value t275584 = ({ const Value t275583 = ({ const Value t275582[] = {get(g_113523, NM(2548), SITE(182515))}; call(G.helps_5513, undefined, t275582, uint32_t(1)); }); !truthy(t275583) ? t275583 : Value(!truthy(get(self, NM(2652), SITE(182516)))); }); !truthy(t275584) ? t275584 : Value(!truthy(get(g_113523, NM(654), SITE(182517)))); }); !truthy(t275585) ? t275585 : Value(!truthy(get(self, NM(1128), SITE(182518)))); }); !truthy(t275586) ? t275586 : Value(!truthy(get(w_113524, NM(457), SITE(182519)))); }); !truthy(t275587) ? t275587 : Value(!truthy(get(self, NM(143), SITE(182520)))); }); !truthy(t275588) ? t275588 : Value(less(v_113521, Value(3.0), 1)); }); !truthy(t275596) ? t275596 : Value(({ Value t275595 = ({ Value t275590; t275590 = ({ const Value t275591 = get(D11_113528, NM(81), SITE(182521)); if (t275591.none()) goto L275589; get(t275591, NM(103), SITE(182522)); }); L275589: t275590; }); equal(t275595, ({ Value t275593; t275593 = ({ const Value t275594 = get(c2_113527, NM(81), SITE(182523)); if (t275594.none()) goto L275592; get(t275594, NM(103), SITE(182524)); }); L275592: t275593; })); })); })})}; invoke(t275579, NM(655), SITE(182525), t275580, uint32_t(1)); }); });
}
// wide_ 168601
Value f19848(Value q2_113840, Value x_113697) { 
return ({ double t276835 = (truthy(element(q2_113840, 3.0)) ? 16.0 : 0.0); add(Value(t276835), get(({ const Value t276833 = x_113697; ({ const Value t276834[] = {element(q2_113840, 1.0)}; invoke(t276833, NM(28), SITE(184135), t276834, uint32_t(1)); }); }), NM(29), SITE(184136))); });
}
// function 169967
Value w20004(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_114441 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_114443 = c[0]; Value i_114444 = c[1]; 
if (truthy(({ const Value t278288 = get(b_114443, NM(3045), SITE(185366)); truthy(t278288) ? t278288 : Value(({ Value t278287 = get(b_114443, NM(114), SITE(185367)); less(t278287, Value(G.ON2_5626), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(456), SITE(185368)), NM(129), SITE(185369)), i_114444))) {
(void)({ Value t278289 = hit3_114441->v; if (!truthy(t278289)) { t278289 = add(TX(74), i_114444); hit3_114441->v = t278289; } t278289; });
}
}
} else {
(void)({ const bool t278290 = false; put(get(get(self, NM(456), SITE(185370)), NM(129), SITE(185371)), i_114444, Value(t278290)); t278290; });
}
return undefined;
}
// function 170951
Value w20068(const Call& c) { Globals& G = *now_; (void)c;     Value b_114767 = c[0]; Value k_114768 = c[1]; 
(void)({ const Value t279400 = add(Value(G.RIVAL0_5217), k_114768); set(b_114767, NM(1291), t279400, SITE(186485)); t279400; });
return undefined;
}
// report 171297
Value w20092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_114879 = c[0]; 
Value W9_114880 = get(self, NM(219), SITE(186970)); Value m3_114881 = get(self, NM(1072), SITE(186971)); Value X_114882 = get(self, NM(1565), SITE(186972));
(void)({ const Value t279789 = self; invoke(t279789, NM(1702), SITE(186973), nullptr, uint32_t(0)); });
Value O2_114883 = get(self, NM(3749), SITE(186974)); Value p_114884 = ({ const Value t279790 = O2_114883; ({ const Value t279791[] = {m3_114881}; invoke(t279790, NM(229), SITE(186975), t279791, uint32_t(1)); }); });
(void)({ const Value t279792 = add(p_114884, Value(1.0)); set(W9_114880, NM(1145), t279792, SITE(186976)); t279792; });
(void)({ const double t279795 = Jmax(0.0, ({ Value t279794 = ({ Value t279793 = get(X_114882, NM(461), SITE(186977)); add(t279793, get(X_114882, NM(85), SITE(186978))); }); (num(t279794) - num(get(m3_114881, NM(103), SITE(186979)))); })); set(W9_114880, NM(12), Value(t279795), SITE(186980)); t279795; });
(void)({ const Value t279796 = get(m3_114881, NM(2034), SITE(186981)); set(W9_114880, NM(2034), t279796, SITE(186982)); t279796; });
(void)({ const Value t279797 = get(m3_114881, NM(2270), SITE(186983)); set(W9_114880, NM(2270), t279797, SITE(186984)); t279797; });
(void)({ const Value t279798 = get(m3_114881, NM(143), SITE(186985)); set(W9_114880, NM(143), t279798, SITE(186986)); t279798; });
{
Value f3_114886 = get(W9_114880, NM(785), SITE(186987)); Value h4_114887 = get(m3_114881, NM(2034), SITE(186988));
(void)({ const double t279799 = (less(h4_114887, Value(0.0), 2) ? 0.0 : 1.0); set(f3_114886, NM(449), Value(t279799), SITE(186989)); t279799; });
(void)({ const double t279800 = (less(h4_114887, Value(30.0), 0) ? (1.0 - (num(h4_114887) / 30.0)) : 0.0); set(f3_114886, NM(499), Value(t279800), SITE(186990)); t279800; });
(void)({ const bool t279801 = equal(get(m3_114881, NM(143), SITE(186991)), TX(2936)); set(f3_114886, NM(1326), Value(t279801), SITE(186992)); t279801; });
}

(void)({ const Value t279803 = (less(p_114884, Value(0.0), 1) ? ({ Value t279802 = element(O2_114883, (num(p_114884) - 1.0)); f20093(t279802, get(self, NM(60), SITE(186993)), true, m3_114881); }) : null); set(W9_114880, NM(656), t279803, SITE(186994)); t279803; });
(void)({ const Value t279805 = (less(p_114884, Value((num(lengthOf(O2_114883, SITE(186996))) - 1.0)), 0) ? ({ Value t279804 = element(O2_114883, add(p_114884, Value(1.0))); f20093(t279804, get(self, NM(129), SITE(186995)), false, m3_114881); }) : null); set(W9_114880, NM(1507), t279805, SITE(186997)); t279805; });
{ double i_114891 = 0.0;
for (; ({ double t279807 = i_114891; less(Value(t279807), lengthOf(get(self, NM(3922), SITE(186998)), SITE(186999)), 0); }); (i_114891 = (i_114891 + 1.0))) {
{
Value b_114892 = ({ Value t279808 = get(self, NM(3922), SITE(187000)); element(t279808, i_114891); }); Value f3_114893 = ({ Value t279809 = get(W9_114880, NM(1567), SITE(187001)); element(t279809, i_114891); });
(void)({ const Value t279810 = get(b_114892, NM(103), SITE(187002)); set(f3_114893, NM(103), t279810, SITE(187003)); t279810; });
(void)({ const Value t279811 = get(b_114892, NM(8), SITE(187004)); set(f3_114893, NM(8), t279811, SITE(187005)); t279811; });
(void)({ const Value t279812 = get(b_114892, NM(296), SITE(187006)); set(f3_114893, NM(296), t279812, SITE(187007)); t279812; });
(void)({ const Value t279813 = get(b_114892, NM(861), SITE(187008)); set(f3_114893, NM(861), t279813, SITE(187009)); t279813; });
(void)({ const Value t279814 = get(b_114892, NM(858), SITE(187010)); set(f3_114893, NM(858), t279814, SITE(187011)); t279814; });
(void)({ const Value t279815 = get(b_114892, NM(85), SITE(187012)); set(f3_114893, NM(85), t279815, SITE(187013)); t279815; });
(void)({ const Value t279816 = get(b_114892, NM(4), SITE(187014)); set(f3_114893, NM(4), t279816, SITE(187015)); t279816; });
(void)({ const Value t279817 = get(b_114892, NM(2034), SITE(187016)); set(f3_114893, NM(2034), t279817, SITE(187017)); t279817; });
(void)({ const Value t279818 = get(b_114892, NM(143), SITE(187018)); set(f3_114893, NM(143), t279818, SITE(187019)); t279818; });
(void)({ const Value t279821 = add(({ const Value t279819 = O2_114883; ({ const Value t279820[] = {b_114892}; invoke(t279819, NM(229), SITE(187020), t279820, uint32_t(1)); }); }), Value(1.0)); set(f3_114893, NM(1145), t279821, SITE(187021)); t279821; });
(void)({ const bool t279822 = !equal(get(b_114892, NM(507), SITE(187022)), null); set(f3_114893, NM(1082), Value(t279822), SITE(187023)); t279822; });
if (!truthy(get(b_114892, NM(1072), SITE(187024)))) {
{
(void)({ const Value t279823 = get(b_114892, NM(0), SITE(187025)); set(f3_114893, NM(0), t279823, SITE(187026)); t279823; });
(void)({ const Value t279824 = get(get(b_114892, NM(302), SITE(187027)), NM(38), SITE(187028)); set(f3_114893, NM(38), t279824, SITE(187029)); t279824; });
(void)({ const Value t279825 = get(b_114892, NM(2027), SITE(187030)); set(f3_114893, NM(2027), t279825, SITE(187031)); t279825; });
(void)({ const Value t279826 = get(b_114892, NM(392), SITE(187032)); set(f3_114893, NM(392), t279826, SITE(187033)); t279826; });
}
}
}
} }
if (truthy(({ const bool t279830 = equal(get(W9_114880, NM(1913), SITE(187034)), TX(2897)); !t279830 ? Value(t279830) : ({ const bool t279829 = !equal(get(m3_114881, NM(507), SITE(187035)), null); t279829 ? Value(t279829) : ({ const Value t279828 = get(m3_114881, NM(143), SITE(187036)); !truthy(t279828) ? t279828 : Value((less(get(m3_114881, NM(296), SITE(187037)), Value(1.0), 0) || (({ Value t279827 = get(W9_114880, NM(174), SITE(187038)); (num(t279827) - num(get(m3_114881, NM(3770), SITE(187039)))); }) > 12.0))); }); }); }))) {
{
(void)({ const Value t279831 = TX(2896); set(W9_114880, NM(1913), t279831, SITE(187040)); t279831; });
(void)({ const Value t279833 = ({ const Value t279832 = self; invoke(t279832, NM(2087), SITE(187041), nullptr, uint32_t(0)); }); set(W9_114880, NM(2087), t279833, SITE(187042)); t279833; });
}
} else {
if (truthy(({ const Value t279834 = get(W9_114880, NM(2087), SITE(187043)); !truthy(t279834) ? t279834 : Value(!truthy(get(get(W9_114880, NM(2087), SITE(187044)), NM(2378), SITE(187045)))); }))) {
{
Value r4_114894 = ({ const Value t279835 = self; invoke(t279835, NM(2087), SITE(187046), nullptr, uint32_t(0)); });
if (truthy(({ const Value t279838 = get(r4_114894, NM(2378), SITE(187047)); truthy(t279838) ? t279838 : Value((Jmod(num(({ const Value t279837 = add(({ const Value t279836 = get(self, NM(4325), SITE(187048)); truthy(t279836) ? t279836 : Value(0.0); }), Value(1.0)); set(self, NM(4325), t279837, SITE(187049)); t279837; })), 30.0) == 0.0)); }))) {
(void)({ const Value t279839 = r4_114894; set(W9_114880, NM(2087), t279839, SITE(187050)); t279839; });
}
}
}
}
return undefined;
}
// then 172043
Value w20141(const Call& c) { (void)c;     Value x_114962 = c[0]; Value k_114963 = c[1]; 
return (equal(k_114963, TX(629)) ? listed({listed({TX(248), TX(13615)}), listed({TX(3235), TX(15025), TX(15026)}), listed({TX(2650), TX(15027), TX(4260)}), listed({TX(2), TX(15028)})}) : listed({listed({TX(248), TX(13615)}), listed({TX(2), TX(15029)}), listed({TX(3235), TX(15030), TX(15031)}), listed({TX(2650), TX(15032), TX(15016)})}));
}
// log 172097
Value w20158(const Call& c) { (void)c;     Value x_114977 = c[0]; Value k_114978 = c[1]; 
return glue({TX(15089), (equal(k_114978, TX(15079)) ? TX(15090) : TX(15091))});
}
// act 172142
Value w20173(const Call& c) { (void)c;     Value x_114990 = c[0]; Value k_114991 = c[1]; 
(void)({ const double t279928 = 1.0; set(get(x_114990, NM(116), SITE(187196)), NM(2221), Value(t279928), SITE(187197)); t279928; });
if (equal(k_114991, TX(13072))) {
(void)({ const double t279929 = 1.0; set(get(x_114990, NM(116), SITE(187198)), NM(150), Value(t279929), SITE(187199)); t279929; });
}
return undefined;
}
// lines 172182
Value w20185(const Call& c) { (void)c;     Value x_115001 = c[0]; 
return listed({listed({TX(2), TX(15188)}), listed({TX(248), TX(3250)}), listed({TX(2), TX(15189)}), listed({TX(2), TX(15190)}), listed({TX(2), TX(15191)}), listed({TX(2), TX(15192)}), listed({TX(2), (truthy(get(get(x_115001, NM(116), SITE(187216)), NM(150), SITE(187217))) ? TX(15193) : TX(15194))})});
}
// lines 172429
Value w20267(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15494)}), listed({TX(3248), TX(15495), TX(15496)}), listed({TX(248), TX(15497)}), listed({TX(3248), TX(15498), TX(6779)}), listed({TX(3248), TX(15499), TX(6779)}), listed({TX(3248), TX(15500), TX(15501)})});
}
// function 172792
Value w20362(const Call& c) { Globals& G = *now_; (void)c;     Value x_115169 = c[0]; 
return Value(!truthy(({ const Value t280069[] = {x_115169, TX(3235)}; call(G.out7_5708, undefined, t280069, uint32_t(2)); })));
}
// lines 173088
Value w20400(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15898)}), listed({TX(3248), TX(15899)}), listed({TX(3248), TX(15900)})});
}
// r2 173323
Value w20409(const Call& c) { (void)c;     Value x_115223 = c[0]; 
return Value((Jround((num(x_115223) * 100.0)) / 100.0));
}
// hit 173339
Value w20420(const Call& c) { (void)c;     Value s2_115239 = c[0]; Value p_115240 = c[1]; 
return Value(less(Value(f5762(s2_115239)), p_115240, 0));
}
// tyreName 173454
Value w20437(const Call& c) { Globals& G = *now_; (void)c;     Value i_115282 = c[0]; Value t_115283 = c[1]; 
return ((equal(i_115282, Value(14.0)) && equal(t_115283, TX(3358))) ? TX(15917) : get(element(G.TYRES2_5768, t_115283), NM(91), SITE(187567)));
}
// cap3 173554
Value w20453(const Call& c) { (void)c;     Value t_115307 = c[0]; 
return (truthy(t_115307) ? ({ Value t280232 = ({ const Value t280229 = element(t_115307, 0.0); invoke(t280229, NM(1697), SITE(187598), nullptr, uint32_t(0)); }); add(t280232, ({ const Value t280230 = t_115307; ({ const Value t280231[] = {Value(1.0)}; invoke(t280230, NM(74), SITE(187599), t280231, uint32_t(1)); }); })); }) : t_115307);
}
// function 174111
Value w20572(const Call& c) { (void)c;     Value x_115521 = c[0]; 
return Value(!equal(x_115521, TX(191)));
}
// ok 174264
Value w20589(const Call& c) { (void)c;     Value s2_115553 = c[0]; 
return ({ const Value t280691 = get(s2_115553, NM(1516), SITE(187935)); ({ const Value t280692[] = {Value(function(w20590, "", 1, {}, 2))}; invoke(t280691, NM(73), SITE(187936), t280692, uint32_t(1)); }); });
}
// function 174850
Value w20733(const Call& c) { (void)c;   const Value k_115800 = c.fn->held_()[0];  Value c3_115803 = c[0]; 
return Value(equal(get(c3_115803, NM(152), SITE(188539)), k_115800));
}
// k 175268
bool f20793(Value i_115938) { Globals& G = *now_; 
return ((!truthy(({ const Value t282056 = listed({TX(3356), TX(1616)}); ({ const Value t282057[] = {({ Value t282059; t282059 = ({ const Value t282060 = element(G.CARS6_5749, i_115938); if (t282060.none()) goto L282058; get(t282060, NM(83), SITE(188991)); }); L282058: t282059; })}; invoke(t282056, NM(443), SITE(188992), t282057, uint32_t(1)); }); })) && !equal(({ Value t282062; t282062 = ({ const Value t282063 = element(G.CARS6_5749, i_115938); if (t282063.none()) goto L282061; get(t282063, NM(459), SITE(188993)); }); L282061: t282062; }), TX(2576))) && !equal(({ Value t282065; t282065 = ({ const Value t282066 = element(G.CARS6_5749, i_115938); if (t282066.none()) goto L282064; get(t282066, NM(459), SITE(188994)); }); L282064: t282065; }), TX(3361)));
}
// gain 175504
Value w20809(const Call& c) { (void)c;     Value s2_115969 = c[0]; Value e_115970 = c[1]; Value id_115971 = c[2]; Value p_115972 = c[3]; 
Value l_115973 = ({ Value t282129; t282129 = ({ const Value t282131 = ({ Value t282130 = get(s2_115969, NM(2289), SITE(189046)); element(t282130, get(e_115970, NM(2310), SITE(189047))); }); if (t282131.none()) goto L282128; element(t282131, id_115971); }); L282128: t282129; }); double k_115974 = (std::ceil((num(get(s2_115969, NM(2136), SITE(189048))) / 2.0)) - 1.0);
if (truthy(l_115973)) {
(void)({ const Value t282133 = add(({ const Value t282132 = element(l_115973, k_115974); truthy(t282132) ? t282132 : Value(0.0); }), p_115972); put(l_115973, Value(k_115974), t282133); t282133; });
}
return undefined;
}
// gapText 175887
Value w20814(const Call& c) { Globals& G = *now_; (void)c;     Value m3_115983 = c[0]; Value t_115984 = c[1]; Value e_115985 = c[2]; 
double v_115986 = (truthy(get(t_115984, NM(2023), SITE(189065))) ? (num(get(t_115984, NM(2023), SITE(189061))) / 3.6) : (truthy(get(t_115984, NM(2105), SITE(189064))) ? ({ double t282147 = (1.45 * num(({ Value t282146 = G.DISTM_5969; element(t282146, get(e_115985, NM(1458), SITE(189062))); }))); (t282147 / num(get(t_115984, NM(2105), SITE(189063)))); }) : 40.0)); double cm_115987 = Jround(((num(m3_115983) * v_115986) * 100.0));
return ((cm_115987 < 6.0) ? TX(16241) : ((cm_115987 < 100.0) ? glue({Value(cm_115987), TX(16242)}) : ({ const Value t282148[] = {get(e_115985, NM(532), SITE(189066)), TX(16243), TX(16244)}; call(G.by2_5766, undefined, t282148, uint32_t(3)); })));
}
// homeSum 175894
Value w20816(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115989 = c[0]; 
Value z_115990 = ({ const Value t282152[] = {s2_115989}; call(global(NM(2203), SITE(189067)), undefined, t282152, uint32_t(1)); });
(void)({ const Value t282153 = Value(array()); set(z_115990, NM(2254), t282153, SITE(189068)); t282153; });
(void)({ const Value t282154 = G.A2_5929; ({ const Value t282155[] = {z_115990}; invoke(t282154, NM(690), SITE(189069), t282155, uint32_t(1)); }); });
return ({ Obj* t282156 = object(2); copyInto(t282156, ({ const Value t282157[] = {Value(({ Value t282158 = get(z_115990, NM(2121), SITE(189070)); (num(t282158) - num(get(s2_115989, NM(2121), SITE(189071)))); }))}; call(G.net4_5939, undefined, t282157, uint32_t(1)); })); t282156->put(NM(717), ({ const Value t282159[] = {get(z_115990, NM(2254), SITE(189072))}; call(G.movesText_5818, undefined, t282159, uint32_t(1)); })); Value{t282156}; });
}
// function 176565
Value w20986(const Call& c) { (void)c;   const Value s2_116317 = c.fn->held_()[0];  Value v_116323 = c[0]; 
return Value((less(v_116323, add(get(get(s2_116317, NM(2190), SITE(190619)), NM(12), SITE(190620)), Value(1.0)), 2) && less(v_116323, Value(0.0), 1)));
}
// function 178090
Value w21178(const Call& c) { (void)c;   const Value c2_116808 = c.fn->held_()[0];  Value p_116809 = c[0]; 
if (({ double t284976 = (3.5 * num(get(get(c2_116808, NM(806), SITE(192160)), NM(152), SITE(192161)))); less(Value(t284976), get(get(c2_116808, NM(806), SITE(192162)), NM(456), SITE(192163)), 1); })) {
return undefined;
}
(void)({ const Value t284977 = p_116809; ({ const Value t284978[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(797), Value(1.0), Value(0.03)}; invoke(t284977, NM(61), SITE(192164), t284978, uint32_t(7)); }); });
(void)({ const Value t284979 = p_116809; ({ const Value t284980[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1831), Value(0.012)}; invoke(t284979, NM(117), SITE(192165), t284980, uint32_t(3)); }); });
(void)({ const Value t284981 = p_116809; ({ const Value t284982[] = {Value(0.82), Value(0.2), Value(0.012), TX(12229), Value(0.0)}; invoke(t284981, NM(171), SITE(192166), t284982, uint32_t(5)); }); });
(void)({ const Value t284983 = get(p_116809, NM(7), SITE(192167)); invoke(t284983, NM(119), SITE(192168), nullptr, uint32_t(0)); });
(void)({ const Value t284984 = get(p_116809, NM(7), SITE(192169)); ({ const Value t284985[] = {Value(0.3), Value(0.02)}; invoke(t284984, NM(326), SITE(192170), t284985, uint32_t(2)); }); });
{ double n3_116810 = 1.0;
for (; (n3_116810 < 6.0); (n3_116810 = (n3_116810 + 1.0))) {
(void)({ const Value t284987 = get(p_116809, NM(7), SITE(192171)); ({ const Value t284988[] = {Value((0.3 + ({ double t284990 = (std::sin(({ double t284989 = (num(get(c2_116808, NM(174), SITE(192172))) * 6.0); (t284989 - n3_116810); })) * 0.012); (t284990 * n3_116810); }))), Value((0.02 - (n3_116810 * 0.045)))}; invoke(t284987, NM(276), SITE(192173), t284988, uint32_t(2)); }); });
} }
(void)({ const Value t284991 = p_116809; ({ const Value t284992[] = {TX(1940), Value(0.014)}; invoke(t284991, NM(190), SITE(192174), t284992, uint32_t(2)); }); });
return undefined;
}
// extras 179481
Value w21425(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_8387;
}
// function 179564
Value w21465(const Call& c) { (void)c;   const Value d_117347 = c.fn->held_()[0];  Value q2_117355 = c[0]; 
return Value((num(q2_117355) * (0.2 + (0.8 * num(d_117347)))));
}
// function 179899
Value w21470(const Call& c) { (void)c;   const Value s2_117367 = c.fn->held_()[0]; const Value p_117366 = c.fn->held_()[1]; const double j_117370 = num(c.fn->held_()[2]);  const Value t286377 = listOf(c[0]); Value q2_117371 = element(t286377, 0.0); Value a2_117372 = element(t286377, 1.0); Value n3_117373 = c[1]; 
return ((equal(n3_117373, Value(2.0)) && less(get(s2_117367, NM(2473), SITE(193203)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t286378 = p_117366; ({ const Value t286379[] = {({ Value t286381 = add(a2_117372, Value((truthy(get(s2_117367, NM(784), SITE(193198))) ? Jmin(0.14, ({ double t286380 = (num(get(s2_117367, NM(784), SITE(193197))) * 0.01); (t286380 * (1.0 + Jmod(num(n3_117373), 3.0))); })) : 0.0))); add(t286381, Value((j_117370 * (truthy(double(i32(num(n3_117373)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_117373, Value(2.0)) && less(get(s2_117367, NM(2473), SITE(193201)), Value(0.0), 1)) ? ({ double t286382 = (4.9 * num(get(s2_117367, NM(2473), SITE(193199)))); (t286382 * num(get(s2_117367, NM(2473), SITE(193200)))); }) : 0.0))), Value(function(w21471, "", 1, {q2_117371}, 2))}; invoke(t286378, NM(638), SITE(193202), t286379, uint32_t(3)); }); }));
}
// function 180673
Value w21554(const Call& c) { (void)c;     Value c2_117603 = c[0]; 
return ({ const Value t287056 = c2_117603; ({ const Value t287057[] = {TX(77), Value(function(w21555, "", 1, {c2_117603}, 2))}; invoke(t287056, NM(2445), SITE(193674), t287057, uint32_t(2)); }); });
}
// function 180930
Value w21604(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117723 = c[0]; 
const Value t287401 = c2_117723; needObject(t287401); Value P15_117724 = get(t287401, NM(887), SITE(193962)); Value w_117725 = ({ const Value t287402[] = {TX(3155), get(P15_117724, NM(690), SITE(193963))}; construct(G.Way2_6065, t287402, uint32_t(2)); }); double x_117726 = (num(get(P15_117724, NM(186), SITE(193964))) - 0.7);
(void)({ const Value t287405 = ({ const Value t287403 = w_117725; ({ const Value t287404[] = {add(get(P15_117724, NM(117), SITE(193965)), Value(0.1)), Value(1.1)}; invoke(t287403, NM(1136), SITE(193966), t287404, uint32_t(2)); }); }); ({ const Value t287406[] = {Value(1.0)}; invoke(t287405, NM(169), SITE(193967), t287406, uint32_t(1)); }); });
Value t0_117727 = get(w_117725, NM(174), SITE(193968));
(void)({ const Value t287423 = ({ const Value t287421 = ({ const Value t287419 = ({ const Value t287417 = ({ const Value t287415 = ({ const Value t287413 = ({ const Value t287411 = ({ const Value t287409 = ({ const Value t287407 = w_117725; ({ const Value t287408[] = {TX(1385), Value(1.1)}; invoke(t287407, NM(1140), SITE(193969), t287408, uint32_t(2)); }); }); ({ const Value t287410[] = {Value(x_117726), Value(1.2)}; invoke(t287409, NM(1136), SITE(193970), t287410, uint32_t(2)); }); }); ({ const Value t287412[] = {Value(1.0)}; invoke(t287411, NM(169), SITE(193971), t287412, uint32_t(1)); }); }); ({ const Value t287414[] = {TX(1571), Value(1.2)}; invoke(t287413, NM(1140), SITE(193972), t287414, uint32_t(2)); }); }); ({ const Value t287416[] = {TX(1515), Value(3.8), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t287415, NM(1140), SITE(193973), t287416, uint32_t(3)); }); }); ({ const Value t287418[] = {TX(1212), Value(1.4)}; invoke(t287417, NM(1140), SITE(193974), t287418, uint32_t(2)); }); }); ({ const Value t287420[] = {TX(1240), Value(2.0)}; invoke(t287419, NM(1140), SITE(193975), t287420, uint32_t(2)); }); }); ({ const Value t287422[] = {get(P15_117724, NM(690), SITE(193976)), Value(1.1)}; invoke(t287421, NM(1136), SITE(193977), t287422, uint32_t(2)); }); }); invoke(t287423, NM(101), SITE(193978), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117725, NM(174), SITE(193979)), Value(array()), listed({listed({add(t0_117727, Value((M_PI / 9.0))), TX(17099), Value((-5.0)), Value(0.45)})}), Value(function(w21605, "at", 1, {t0_117727, w_117725, P15_117724}, 2))});
}
// standing4 181642
Value w21740(const Call& c) { Globals& G = *now_; (void)c;     Value k_118069 = c[0]; Value G23_118070 = c[1]; Value dead2_118071 = c[2]; 
Value d_118072 = made(SHAPE(230), {k_118069}); Value at19_118073 = (truthy(dead2_118071) ? ({ const Value t288370[] = {d_118072, G23_118070}; call(G.wrecked_6259, undefined, t288370, uint32_t(2)); }) : ({ const Value t288371[] = {d_118072}; call(G.low7_6246, undefined, t288371, uint32_t(1)); })); const Value t288372 = at19_118073; needObject(t288372); Value hood_118074 = get(t288372, NM(164), SITE(194540)); Value car3_118075 = restOf(t288372, {NM(164)});
return made(SHAPE(2975), {car3_118075, listed({({ const Value t288373[] = {d_118072, G23_118070, ({ const Value t288374 = get(at19_118073, NM(380), SITE(194541)); truthy(t288374) ? t288374 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2976), {dead2_118071, Value((truthy(dead2_118071) ? 0.25 : 0.0))})}; call(G.ghost_6249, undefined, t288373, uint32_t(6)); })})});
}
// dropped 181646
Value w21741(const Call& c) { Globals& G = *now_; (void)c;     Value p_118076 = c[0]; Value x_118077 = c[1]; Value t288375 = c[2]; if (t288375.undef()) t288375 = Value(object()); Value o_118078 = t288375; Value t288376 = c[3]; if (t288376.undef()) t288376 = Value(0.0); Value y_118079 = t288376; 
(void)({ const Value t288377 = p_118076; ({ const Value t288378[] = {add(x_118077, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t288377, NM(239), SITE(194542), t288378, uint32_t(3)); }); });
(void)({ const Value t288379 = p_118076; ({ const Value t288380[] = {glue({TX(89), add(x_118077, Value(0.3)), TX(17211), add(x_118077, Value(0.6)), TX(17055), add(x_118077, Value(0.95)), TX(17212), add(x_118077, Value(0.7)), TX(4741), add(x_118077, Value(0.3)), TX(17213)}), TX(4706), Value(0.0)}; invoke(t288379, NM(473), SITE(194543), t288380, uint32_t(3)); }); });
(void)({ const Value t288381 = p_118076; ({ const Value t288382[] = {x_118077, add(Value((-0.03)), y_118079), Value(function(w21742, "", 1, {o_118078}, 2)), Value(0.035)}; invoke(t288381, NM(638), SITE(194544), t288382, uint32_t(4)); }); });
(void)({ const Value t288383 = p_118076; ({ const Value t288384[] = {listed({listed({add(x_118077, Value(1.05)), Value(0.0)}), listed({add(x_118077, Value(1.2)), Value(0.01)}), listed({add(x_118077, Value(1.17)), Value(0.09)}), listed({add(x_118077, Value(1.08)), Value(0.06)})}), TX(1838), G.INK14_6223, Value(0.006)}; invoke(t288383, NM(124), SITE(194545), t288384, uint32_t(4)); }); });
(void)({ const Value t288385 = p_118076; ({ const Value t288386[] = {listed({listed({add(x_118077, Value(0.72)), Value(0.0)}), listed({add(x_118077, Value(0.8)), Value(0.0)}), listed({add(x_118077, Value(0.77)), Value(0.05)})}), TX(1838), G.INK14_6223, Value(0.005)}; invoke(t288385, NM(124), SITE(194546), t288386, uint32_t(4)); }); });
return undefined;
}
// function 183002
Value w21799(const Call& c) { (void)c;     Value l_118244 = c[0]; 
return element(l_118244, 0.0);
}
// at 183255
Value w21870(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_118436 = c.fn->held_()[0]; const Value w_118437 = c.fn->held_()[1];  Value t_118438 = c[0]; 
Value x02_118439 = add(get(P15_118436, NM(690), SITE(195073)), Value(0.95)); Value hit3_118440 = add(get(P15_118436, NM(690), SITE(195074)), Value(0.3)); Value u_118441 = (less(t_118438, Value(3.0), 0) ? ({ const Value t289090[] = {add(x02_118439, Value(0.4)), hit3_118440, ({ const Value t289091[] = {Value((num(t_118438) / 3.0))}; call(G.clamp54_6305, undefined, t289091, uint32_t(1)); })}; call(G.mix27_6306, undefined, t289090, uint32_t(3)); }) : (less(t_118438, Value(3.5), 0) ? add(hit3_118440, Value(((num(t_118438) - 3.0) * 0.16))) : (less(t_118438, Value(4.4), 0) ? ({ const Value t289092[] = {add(hit3_118440, Value(0.08)), hit3_118440, Value(((num(t_118438) - 3.5) / 0.9))}; call(G.mix27_6306, undefined, t289092, uint32_t(3)); }) : (less(t_118438, Value(5.0), 0) ? add(hit3_118440, Value(((num(t_118438) - 4.4) * 0.2))) : ({ const Value t289093[] = {add(hit3_118440, Value(0.12)), add(x02_118439, Value(0.6)), ({ const Value t289094[] = {Value(((num(t_118438) - 5.0) / 4.0))}; call(G.clamp54_6305, undefined, t289094, uint32_t(1)); })}; call(G.mix27_6306, undefined, t289093, uint32_t(3)); })))));
return made(SHAPE(2940), {({ const Value t289095 = w_118437; ({ const Value t289096[] = {t_118438}; invoke(t289095, NM(81), SITE(195075), t289096, uint32_t(1)); }); }), made(SHAPE(3000), {Value(1.0)}), listed({Value(function(w21871, "", 1, {u_118441, t_118438}, 2))})});
}
// function 183257
Value w21871(const Call& c) { (void)c;   const Value u_118441 = c.fn->held_()[0]; const Value t_118438 = c.fn->held_()[1];  Value p_118442 = c[0]; 
return ({ const Value t289097 = p_118442; ({ const Value t289098[] = {u_118441, Value(0.0), Value(function(w21872, "", 1, {t_118438}, 2))}; invoke(t289097, NM(638), SITE(195076), t289098, uint32_t(3)); }); });
}
// duck 183847
Value w21969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_6330, NM(220), SITE(195643)), NM(111), SITE(195644))) ? ({ const Value t289753[] = {Value(G.UNDER5_6339)}; call(G.db4_6335, undefined, t289753, uint32_t(1)); }) : Value(1.0));
}
// function 184545
Value w22074(const Call& c) { (void)c;   const Value P15_118952 = c.fn->held_()[0];  Value p2_118994 = c[0]; 
return f6090(p2_118994, P15_118952, Value(true));
}
// function 184864
Value w22142(const Call& c) { (void)c;   const Value id_119172 = c.fn->held_()[0];  Value c3_119182 = c[0]; 
return Value(({ Value t291616 = get(c3_119182, NM(80), SITE(197492)); equal(t291616, Value(num(id_119172))); }));
}
// done 184876
Value w22148(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t291643 = true; set(self, NM(1398), Value(t291643), SITE(197519)); t291643; });
(void)({ const Value t291644 = self; invoke(t291644, NM(2184), SITE(197520), nullptr, uint32_t(0)); });
return undefined;
}
// back 185081
Value w22179(const Call& c) { Globals& G = *now_; (void)c;     Value p_119282 = c[0]; Value P15_119283 = c[1]; 
double x_119284 = (num(get(P15_119283, NM(526), SITE(197717))) - 0.95);
(void)({ const Value t291862[] = {p_119282, Value(x_119284), Value(0.02), Value(0.5), Value(0.42), TX(17355)}; call(G.carton_6375, undefined, t291862, uint32_t(6)); });
(void)({ const Value t291863[] = {p_119282, Value((x_119284 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17356)}; call(G.carton_6375, undefined, t291863, uint32_t(6)); });
(void)({ const Value t291864[] = {p_119282, Value((x_119284 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17357)}; call(G.carton_6375, undefined, t291864, uint32_t(6)); });
(void)({ const Value t291865 = p_119282; ({ const Value t291866[] = {Value((x_119284 + 0.16)), Value(0.78), Value(function(w22180, "", 1, {}, 2))}; invoke(t291865, NM(638), SITE(197718), t291866, uint32_t(3)); }); });
return undefined;
}
// function 185137
Value w22197(const Call& c) { (void)c;   const Value G23_119328 = c.fn->held_()[0]; const Value m3_119329 = c.fn->held_()[1]; const Value t_119330 = c.fn->held_()[2];  Value p_119333 = c[0]; 
return f6676(p_119333, G23_119328, m3_119329, t_119330);
}
// close 185638
Value w22268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(198117)))) {
return undefined;
}
(void)({ const bool t292369 = false; set(self, NM(220), Value(t292369), SITE(198118)); t292369; });
if (truthy(get(get(self, NM(744), SITE(198119)), NM(563), SITE(198120)))) {
(void)({ Value t292371; t292371 = ({ const Value t292372 = get(self, NM(3871), SITE(198121)); const Value t292373 = get(t292372, NM(2349), SITE(198122)); if (t292373.none()) goto L292370; call(t292373, t292372, nullptr, uint32_t(0)); }); L292370: t292371; });
}
(void)({ Value t292375; t292375 = ({ const Value t292376 = get(self, NM(1122), SITE(198123)); if (t292376.none()) goto L292374; invoke(t292376, NM(4424), SITE(198124), nullptr, uint32_t(0)); }); L292374: t292375; });
if (truthy(get(self, NM(2377), SITE(198125)))) {
{
(void)({ const bool t292377 = false; set(self, NM(2377), Value(t292377), SITE(198126)); t292377; });
(void)({ Value t292379; t292379 = ({ const Value t292380 = get(self, NM(3871), SITE(198127)); const Value t292381 = get(t292380, NM(2198), SITE(198128)); if (t292381.none()) goto L292378; ({ const Value t292382[] = {null}; call(t292381, t292380, t292382, uint32_t(1)); }); }); L292378: t292379; });
}
}
(void)({ const Value t292383 = null; set(get(self, NM(744), SITE(198129)), NM(563), t292383, SITE(198130)); t292383; });
(void)({ const Value t292384 = null; set(get(self, NM(744), SITE(198131)), NM(2253), t292384, SITE(198132)); t292384; });
(void)({ const Value t292385 = get(get(self, NM(547), SITE(198133)), NM(18), SITE(198134)); ({ const Value t292386[] = {TX(4925)}; invoke(t292385, NM(2593), SITE(198135), t292386, uint32_t(1)); }); });
(void)({ const Value t292387 = get(self, NM(488), SITE(198136)); invoke(t292387, NM(2593), SITE(198137), nullptr, uint32_t(0)); });
Value d_119487 = get(self, NM(1449), SITE(198138));
(void)({ const Value t292388 = null; set(self, NM(1449), t292388, SITE(198139)); t292388; });
(void)({ Value t292390; t292390 = ({ const Value t292391 = d_119487; if (t292391.none()) goto L292389; call(t292391, undefined, nullptr, uint32_t(0)); }); L292389: t292390; });
return undefined;
}
// function 185736
Value w22289(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119554 = c.fn->held_()[0]; const Value r4_119558 = c.fn->held_()[1]; const Value a2_119556 = c.fn->held_()[2]; const Value y_119557 = c.fn->held_()[3];   
(void)({ const Value t292474 = get(p_119554, NM(7), SITE(198189)); invoke(t292474, NM(119), SITE(198190), nullptr, uint32_t(0)); });
{ double i_119559 = 0.0;
for (; (i_119559 <= 28.0); (i_119559 = (i_119559 + 1.0))) {
{
double e_119560 = ({ double t292476 = (i_119559 / 28.0); (t292476 * num(G.TAU83_6419)); }); double q2_119561 = (num(r4_119558) * ({ double t292477 = (1.0 + (0.12 * std::sin(num(add(Value((e_119560 * 3.0)), a2_119556))))); (t292477 + (0.07 * std::sin(((e_119560 * 5.0) + (num(r4_119558) * 9.0))))); }));
(void)({ const Value t292478 = get(p_119554, NM(7), SITE(198191)); ({ const Value t292479[] = {add(a2_119556, Value((std::cos(e_119560) * q2_119561))), add(y_119557, Value(((std::sin(e_119560) * q2_119561) * 0.13)))}; invoke(t292478, NM(276), SITE(198192), t292479, uint32_t(2)); }); });
}
} }
(void)({ const Value t292480 = get(p_119554, NM(7), SITE(198193)); invoke(t292480, NM(277), SITE(198194), nullptr, uint32_t(0)); });
(void)({ const Value t292481 = TX(17413); set(get(p_119554, NM(7), SITE(198195)), NM(27), t292481, SITE(198196)); t292481; });
(void)({ const Value t292482 = get(p_119554, NM(7), SITE(198197)); invoke(t292482, NM(204), SITE(198198), nullptr, uint32_t(0)); });
return undefined;
}
// live 185809
Value w22297(const Call& c) { (void)c;      
return undefined;
}
// function 187312
Value w22484(const Call& c) { (void)c;   const double w_120462 = num(c.fn->held_()[0]); const double h4_120463 = num(c.fn->held_()[1]); const Value col_120492 = c.fn->held_()[2]; const Value more8_120494 = c.fn->held_()[3];  Value p2_120496 = c[0]; 
(void)({ const Value t294891 = p2_120496; ({ const Value t294892[] = {Value(((-w_120462) / 2.0)), Value(((-h4_120463) / 2.0)), Value(w_120462), Value(h4_120463), col_120492, Value(1.0), Value(0.0), Value(0.001)}; invoke(t294891, NM(61), SITE(199971), t294892, uint32_t(8)); }); });
(void)({ Value t294894; t294894 = ({ const Value t294895 = more8_120494; if (t294895.none()) goto L294893; ({ const Value t294896[] = {p2_120496}; call(t294895, undefined, t294896, uint32_t(1)); }); }); L294893: t294894; });
return undefined;
}
// function 187966
Value w22569(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_120745 = c.fn->held_()[0];  Value p2_120746 = c[0]; 
(void)({ const Value t295658 = p2_120746; ({ const Value t295659[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17801), G.INK20_6527, Value(0.006)}; invoke(t295658, NM(61), SITE(200552), t295659, uint32_t(7)); }); });
(void)({ const Value t295660 = p2_120746; ({ const Value t295661[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17653), G.INK20_6527, Value(0.006)}; invoke(t295660, NM(61), SITE(200553), t295661, uint32_t(7)); }); });
(void)({ const Value t295662 = self; ({ const Value t295663[] = {p2_120746, TX(17654), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17655), Value(700.0)}; invoke(t295662, NM(39), SITE(200554), t295663, uint32_t(8)); }); });
(void)({ const Value t295664 = p2_120746; ({ const Value t295665[] = {Value(0.5), Value(1.4), Value(0.016), TX(12100), G.INK20_6527, Value(0.006)}; invoke(t295664, NM(171), SITE(200555), t295665, uint32_t(6)); }); });
double W9_120747 = (0.92 / 4.0); double H7_120748 = (1.06 / 5.0);
{ double n3_120749 = 0.0;
for (; ({ double t295667 = n3_120749; (t295667 < G.WEEKS2_6539); }); (n3_120749 = (n3_120749 + 1.0))) {
{
double u_120750 = (0.04 + (Jmod(n3_120749, 4.0) * W9_120747)); double v_120751 = (1.1 - ((double(i32((n3_120749 / 4.0)) | i32(0.0)) + 1.0) * H7_120748));
if (truthy(({ const Value t295668 = raced3_120745; ({ const Value t295669[] = {Value((n3_120749 + 1.0))}; invoke(t295668, NM(84), SITE(200556), t295669, uint32_t(1)); }); }))) {
(void)({ const Value t295670 = p2_120746; ({ const Value t295671[] = {Value(u_120750), Value(v_120751), Value(W9_120747), Value(H7_120748), TX(17802), Value(0.0)}; invoke(t295670, NM(61), SITE(200557), t295671, uint32_t(6)); }); });
}
(void)({ const Value t295672 = p2_120746; ({ const Value t295673[] = {Value(u_120750), Value(v_120751), Value(W9_120747), Value(H7_120748), Value(0.0), TX(17656), Value(0.0), Value(0.007)}; invoke(t295672, NM(61), SITE(200558), t295673, uint32_t(8)); }); });
(void)({ const Value t295674 = p2_120746; ({ const Value t295675[] = {Value(toStr(Value((n3_120749 + 1.0)))), Value((u_120750 + (W9_120747 / 2.0))), Value(((v_120751 + (H7_120748 * 0.5)) - 0.042)), Value(0.118), TX(17657)}; invoke(t295674, NM(174), SITE(200559), t295675, uint32_t(5)); }); });
}
} }
return undefined;
}
// make6 187988
Value f22573(double w_120767, double h4_120768) { 
Value c2_120776 = ({ const Value t295734 = global(NM(5), SITE(200580)); ({ const Value t295735[] = {TX(19)}; invoke(t295734, NM(41), SITE(200581), t295735, uint32_t(1)); }); });
(void)({ const double t295736 = w_120767; set(c2_120776, NM(29), Value(t295736), SITE(200582)); t295736; });
(void)({ const double t295737 = h4_120768; set(c2_120776, NM(42), Value(t295737), SITE(200583)); t295737; });
return c2_120776;
}
// live 188935
Value w22713(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121317 = c.fn->held_()[0];  Value p_121318 = c[0]; Value t_121319 = c[1]; 
(void)({ const Value t296952[] = {p_121318, get(q2_121317, NM(1072), SITE(201168)), Value(6.4)}; call(G.auto_6563, undefined, t296952, uint32_t(3)); });
Value x_121320 = ({ const Value t296953[] = {Value((-0.9)), Value(2.35), ({ const Value t296954[] = {Value((num(t_121319) / 3.0))}; call(G.clamp63_6550, undefined, t296954, uint32_t(1)); })}; call(G.mix37_6551, undefined, t296953, uint32_t(3)); }); double r4_121321 = 0.31; double flat12_121322 = (0.02 * Jmax(0.0, num(({ const Value t296955[] = {Value((num(x_121320) / r4_121321))}; call(G.sin10_6554, undefined, t296955, uint32_t(1)); }))));
(void)({ const Value t296956[] = {p_121318, Value((num(x_121320) - 0.62)), get(q2_121317, NM(80), SITE(201169)), ({ Obj* t296957 = object(3); t296957->put(NM(174), t_121319); t296957->put(NM(370), Value(1.0)); copyInto(t296957, (less(t_121319, Value(3.0), 0) ? made(SHAPE(3109), {Value((num(x_121320) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_121319, Value(4.4), 0) ? made(SHAPE(1041), {made(SHAPE(1728), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(1041), {made(SHAPE(161), {listed({({ const Value t296958[] = {Value(0.4), Value(0.55), ({ const Value t296959[] = {t_121319, Value(4.4), Value(5.0)}; call(G.st5_6506, undefined, t296959, uint32_t(3)); })}; call(G.mix37_6551, undefined, t296958, uint32_t(3)); }), ({ const Value t296960[] = {Value((-0.5)), Value(0.02), ({ const Value t296961[] = {t_121319, Value(4.4), Value(5.0)}; call(G.st5_6506, undefined, t296961, uint32_t(3)); })}; call(G.mix37_6551, undefined, t296960, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t296957}; })}; call(G.man2_6559, undefined, t296956, uint32_t(4)); });
(void)({ const Value t296962 = p_121318; ({ const Value t296963[] = {x_121320, Value(0.3), Value(0.5), Value(0.04)}; invoke(t296962, NM(239), SITE(201170), t296963, uint32_t(4)); }); });
(void)({ const Value t296964 = p_121318; ({ const Value t296965[] = {x_121320, Value((r4_121321 - flat12_121322)), Value(function(w22714, "", 1, {x_121320, Value(r4_121321), t_121319}, 2))}; invoke(t296964, NM(638), SITE(201171), t296965, uint32_t(3)); }); });
return undefined;
}
// function 189410
Value w22793(const Call& c) { (void)c;   const Value bw_121506 = c.fn->held_()[0]; const Value bh_121507 = c.fn->held_()[1]; const Value u_121525 = c.fn->held_()[2]; const Value big4_121505 = c.fn->held_()[3]; const Value t_121519 = c.fn->held_()[4];  Value p3_121527 = c[0]; 
return ({ double t297631 = (1.05 / num(big4_121505)); f6357(p3_121527, bw_121506, bh_121507, u_121525, t297631, (0.97 / num(big4_121505)), t_121519); });
}
// chalk 190202
Value w22896(const Call& c) { Globals& G = *now_; (void)c;     Value p_121899 = c[0]; Value a2_121900 = c[1]; Value t_121901 = c[2]; Value t298430 = c[3]; if (t298430.undef()) t298430 = TX(18174); Value s2_121902 = t298430; 
double x02_121903 = (num(a2_121900) - (num(({ Value t298431 = get(element(G.ART2_708, 59.0), NM(394), SITE(201859)); add(t298431, get(element(G.ART2_708, 59.0), NM(166), SITE(201860))); })) / 2.0));
(void)({ const Value t298432 = p_121899; ({ const Value t298433[] = {Value((x02_121903 + 0.45)), Value(0.97), Value(function(w22897, "", 1, {s2_121902}, 2)), Value((-0.02))}; invoke(t298432, NM(638), SITE(201861), t298433, uint32_t(4)); }); });
return undefined;
}
// back 190542
Value w22959(const Call& c) { Globals& G = *now_; (void)c;     Value p_122035 = c[0]; Value w_122036 = c[1]; Value h4_122037 = c[2]; 
(void)({ const Value t298893[] = {p_122035, w_122036, h4_122037, listed({TX(18260), TX(18261)}), made(SHAPE(3149), {TX(18262), listed({TX(5657), TX(18263)})})}; call(G.room7_6633, undefined, t298893, uint32_t(5)); });
{ double y_122038 = 0.12;
for (; (y_122038 < 1.05); (void)(y_122038 = (y_122038 + 0.155))) {
(void)({ const Value t298895 = p_122035; ({ const Value t298896[] = {listed({listed({Value((-0.1)), Value(y_122038)}), listed({add(w_122036, Value(0.1)), Value(y_122038)})}), TX(18264), Value(0.008)}; invoke(t298895, NM(117), SITE(202068), t298896, uint32_t(3)); }); });
} }
{ double a2_122039 = 0.0;
for (; less(Value(a2_122039), w_122036, 0); (void)(a2_122039 = (a2_122039 + 0.31))) {
(void)({ const Value t298898 = p_122035; ({ const Value t298899[] = {listed({listed({Value(a2_122039), Value(0.12)}), listed({Value(a2_122039), Value(1.05)})}), TX(17922), Value(0.008)}; invoke(t298898, NM(117), SITE(202069), t298899, uint32_t(3)); }); });
} }
(void)({ const Value t298900 = p_122035; ({ const Value t298901[] = {Value((-0.1)), Value(1.05), add(w_122036, Value(0.2)), Value(0.05), TX(18265), Value(0.0)}; invoke(t298900, NM(61), SITE(202070), t298901, uint32_t(6)); }); });
(void)({ const Value t298902[] = {p_122035, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(18266), TX(18267)}; call(G.window_2_6631, undefined, t298902, uint32_t(7)); });
(void)({ const Value t298903 = p_122035; ({ const Value t298904[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(18268), Value(0.0)}; invoke(t298903, NM(124), SITE(202071), t298904, uint32_t(3)); }); });
(void)({ const Value t298905 = p_122035; ({ const Value t298906[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(18146), G.INK22_6604, Value(0.02)}; invoke(t298905, NM(61), SITE(202072), t298906, uint32_t(7)); }); });
(void)({ const Value t298907 = p_122035; ({ const Value t298908[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1842), Value(0.012)}; invoke(t298907, NM(117), SITE(202073), t298908, uint32_t(3)); }); });
(void)({ const Value t298909 = p_122035; ({ const Value t298910[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1842), Value(0.012)}; invoke(t298909, NM(117), SITE(202074), t298910, uint32_t(3)); }); });
(void)({ const Value t298911 = p_122035; ({ const Value t298912[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17415), Value(0.02)}; invoke(t298911, NM(117), SITE(202075), t298912, uint32_t(3)); }); });
(void)({ const Value t298913 = p_122035; ({ const Value t298914[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17830), Value(0.02)}; invoke(t298913, NM(117), SITE(202076), t298914, uint32_t(3)); }); });
(void)({ const Value t298915 = p_122035; ({ const Value t298916[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17859)}; invoke(t298915, NM(61), SITE(202077), t298916, uint32_t(5)); }); });
{ double i_122040 = 0.0;
for (; (i_122040 < 7.0); (i_122040 = (i_122040 + 1.0))) {
(void)({ const Value t298918 = p_122035; ({ const Value t298919[] = {Value((4.2 + (i_122040 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t298920 = listed({TX(4470), TX(17834), TX(17375), TX(18269)}); element(t298920, Jmod(i_122040, 4.0)); }), G.INK22_6604, Value(0.006)}; invoke(t298918, NM(61), SITE(202078), t298919, uint32_t(7)); }); });
} }
(void)({ const Value t298921 = p_122035; ({ const Value t298922[] = {Value(5.35), Value(0.0), Value(function(w22960, "", 1, {}, 2))}; invoke(t298921, NM(638), SITE(202079), t298922, uint32_t(3)); }); });
(void)({ const Value t298923 = p_122035; ({ const Value t298924[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5932), G.INK22_6604, Value(0.02)}; invoke(t298923, NM(61), SITE(202080), t298924, uint32_t(7)); }); });
{ double i_122043 = 0.0;
for (; (i_122043 < 9.0); (i_122043 = (i_122043 + 1.0))) {
(void)({ const Value t298926 = p_122035; ({ const Value t298927[] = {listed({listed({Value((3.06 + (i_122043 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_122043 * 0.19))), Value((-0.23))})}), TX(4471), Value(0.02)}; invoke(t298926, NM(117), SITE(202081), t298927, uint32_t(3)); }); });
} }
return undefined;
}
// back 190591
Value w22968(const Call& c) { Globals& G = *now_; (void)c;     Value p_122055 = c[0]; Value w_122056 = c[1]; Value h4_122057 = c[2]; 
(void)({ const Value t298959 = p_122055; ({ const Value t298960[] = {Value((-0.1)), Value(0.0), add(w_122056, Value(0.2)), add(h4_122057, Value(0.2)), ({ const Value t298961 = p_122055; ({ const Value t298962[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(18277)}), listed({Value(1.0), TX(18278)})}; invoke(t298961, NM(127), SITE(202092), t298962, uint32_t(6)); }); }), Value(0.0)}; invoke(t298959, NM(61), SITE(202093), t298960, uint32_t(6)); }); });
(void)({ const Value t298963 = p_122055; ({ const Value t298964[] = {Value((-0.1)), Value(0.0), add(w_122056, Value(0.2)), Value(0.82), TX(18279), Value(0.0)}; invoke(t298963, NM(61), SITE(202094), t298964, uint32_t(6)); }); });
(void)({ const Value t298965 = p_122055; ({ const Value t298966[] = {Value((-0.1)), Value(0.8), add(w_122056, Value(0.2)), Value(0.05), TX(18280)}; invoke(t298965, NM(61), SITE(202095), t298966, uint32_t(5)); }); });
(void)({ const Value t298967 = p_122055; ({ const Value t298968[] = {glue({TX(18281), Value((num(w_122056) / 2.0)), TX(18282), add(w_122056, Value(0.1)), TX(18283)}), TX(17259)}; invoke(t298967, NM(473), SITE(202096), t298968, uint32_t(2)); }); });
for (Walk t298969(listed({Value(0.18), Value(1.42), Value(2.66)})); t298969.next();) { Value a2_122058 = t298969.now();
{
(void)({ const Value t298970 = p_122055; ({ const Value t298971[] = {a2_122058, Value(1.12), Value(1.08), Value(0.78), ({ const Value t298972 = p_122055; ({ const Value t298973[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(18284)}), listed({Value(0.35), TX(18285)}), listed({Value(1.0), TX(18286)})}; invoke(t298972, NM(127), SITE(202097), t298973, uint32_t(7)); }); }), TX(18280), Value(0.08), Value(0.05)}; invoke(t298970, NM(61), SITE(202098), t298971, uint32_t(8)); }); });
(void)({ const Value t298974 = p_122055; ({ const Value t298975[] = {listed({listed({a2_122058, Value(1.9)}), listed({add(a2_122058, Value(0.22)), Value(1.9)}), listed({add(a2_122058, Value(0.1)), Value(1.12)}), listed({a2_122058, Value(1.12)})}), TX(18287)}; invoke(t298974, NM(124), SITE(202099), t298975, uint32_t(2)); }); });
}
}
(void)({ const Value t298976 = p_122055; ({ const Value t298977[] = {Value((-0.1)), Value((-2.0)), add(w_122056, Value(0.2)), Value(2.02), ({ const Value t298978 = p_122055; ({ const Value t298979[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18288)}), listed({Value(1.0), TX(18289)})}; invoke(t298978, NM(127), SITE(202100), t298979, uint32_t(6)); }); }), Value(0.0)}; invoke(t298976, NM(61), SITE(202101), t298977, uint32_t(6)); }); });
(void)({ const Value t298980 = p_122055; ({ const Value t298981[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17440), G.INK22_6604, Value(0.03)}; invoke(t298980, NM(61), SITE(202102), t298981, uint32_t(7)); }); });
(void)({ const Value t298982 = p_122055; ({ const Value t298983[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(18290), G.INK22_6604, Value(0.02)}; invoke(t298982, NM(61), SITE(202103), t298983, uint32_t(7)); }); });
(void)({ const Value t298984 = p_122055; ({ const Value t298985[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6581), Value(0.0)}; invoke(t298984, NM(61), SITE(202104), t298985, uint32_t(6)); }); });
(void)({ const Value t298986 = p_122055; ({ const Value t298987[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5932), Value(0.09)}; invoke(t298986, NM(496), SITE(202105), t298987, uint32_t(3)); }); });
(void)({ const Value t298988 = p_122055; ({ const Value t298989[] = {Value(3.82), Value(0.86), Value(function(w22969, "", 1, {}, 2))}; invoke(t298988, NM(638), SITE(202106), t298989, uint32_t(3)); }); });
(void)({ const Value t298990 = p_122055; ({ const Value t298991[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(18146)}; invoke(t298990, NM(61), SITE(202107), t298991, uint32_t(5)); }); });
(void)({ const Value t298992 = p_122055; ({ const Value t298993[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(18291), Value(0.0)}; invoke(t298992, NM(61), SITE(202108), t298993, uint32_t(6)); }); });
{ double r4_122060 = 0.0;
for (; (r4_122060 < 2.0); (r4_122060 = (r4_122060 + 1.0))) {
{ double i_122061 = 0.0;
for (; (i_122061 < 6.0); (i_122061 = (i_122061 + 1.0))) {
{
(void)({ const Value t298996 = p_122055; ({ const Value t298997[] = {Value((0.4 + (i_122061 * 0.068))), Value((2.13 + (r4_122060 * 0.06))), Value((0.018 + (truthy(({ const double t298998 = r4_122060; !truthy(t298998) ? Value(t298998) : Value((i_122061 == 3.0)); })) ? 0.006 : 0.0))), TX(16965), Value(0.0)}; invoke(t298996, NM(171), SITE(202109), t298997, uint32_t(5)); }); });
(void)({ const Value t298999 = p_122055; ({ const Value t299000[] = {Value((0.38 + (i_122061 * 0.068))), Value((2.05 + (r4_122060 * 0.06))), Value(0.04), Value(0.065), ({ Value t299002 = listed({TX(17834), TX(18292), TX(18293), TX(18153)}); element(t299002, Jmod(({ double t299001 = i_122061; (t299001 + r4_122060); }), 4.0)); }), Value(0.0)}; invoke(t298999, NM(61), SITE(202110), t299000, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t299003 = p_122055; ({ const Value t299004[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(4033), Value(0.006)}; invoke(t299003, NM(117), SITE(202111), t299004, uint32_t(3)); }); });
(void)({ const Value t299005 = p_122055; ({ const Value t299006[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(4033), Value(0.005)}; invoke(t299005, NM(171), SITE(202112), t299006, uint32_t(6)); }); });
(void)({ const Value t299007 = p_122055; ({ const Value t299008[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17859)}; invoke(t299007, NM(61), SITE(202113), t299008, uint32_t(5)); }); });
{ double i_122062 = 0.0;
for (; (i_122062 < 26.0); (i_122062 = (i_122062 + 1.0))) {
(void)({ const Value t299010 = p_122055; ({ const Value t299011[] = {Value((1.0 + (i_122062 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t299012[] = {Value(i_122062), Value(2.0)}; call(G.hash_268, undefined, t299012, uint32_t(2)); }))))), ({ Value t299014 = listed({TX(4470), TX(17834), TX(17375), TX(18269)}); element(t299014, double(i32((num(({ const Value t299013[] = {Value(i_122062), Value(5.0)}; call(G.hash_268, undefined, t299013, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_6604, Value(0.004)}; invoke(t299010, NM(61), SITE(202114), t299011, uint32_t(7)); }); });
} }
for (Walk t299015(listed({Value(0.75), Value(2.6)})); t299015.next();) { Value a2_122063 = t299015.now();
{
(void)({ const Value t299016 = p_122055; ({ const Value t299017[] = {Value((num(a2_122063) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17834), G.INK22_6604, Value(0.03)}; invoke(t299016, NM(61), SITE(202115), t299017, uint32_t(7)); }); });
(void)({ const Value t299018 = p_122055; ({ const Value t299019[] = {add(a2_122063, Value((less(a2_122063, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17834), G.INK22_6604, Value(0.04)}; invoke(t299018, NM(61), SITE(202116), t299019, uint32_t(7)); }); });
}
}
(void)({ const Value t299020[] = {p_122055, Value(1.22), Value(0.92), Value(0.72), TX(1842)}; call(G.table9_6630, undefined, t299020, uint32_t(5)); });
for (Walk t299021(listed({Value(1.42), Value(1.98)})); t299021.next();) { Value a2_122064 = t299021.now();
(void)({ const Value t299022 = p_122055; ({ const Value t299023[] = {a2_122064, Value(0.72), Value(function(w22970, "", 1, {a2_122064}, 2))}; invoke(t299022, NM(638), SITE(202117), t299023, uint32_t(3)); }); });
}
(void)({ const Value t299024 = p_122055; ({ const Value t299025[] = {Value(1.7), Value(0.72), Value(function(w22971, "", 1, {}, 2))}; invoke(t299024, NM(638), SITE(202118), t299025, uint32_t(3)); }); });
return undefined;
}
// live 190855
Value w23013(const Call& c) { Globals& G = *now_; (void)c;     Value p_122165 = c[0]; Value t_122166 = c[1]; Value q3_122167 = c[2]; 
(void)({ const Value t299331[] = {p_122165, Value(4.42), Value(0.1)}; call(G.eye4_6618, undefined, t299331, uint32_t(3)); });
for (Walk t299332(listed({Value(4.32), Value(4.54)})); t299332.next();) { Value a2_122168 = t299332.now();
(void)({ const Value t299333[] = {p_122165, a2_122168, Value(0.1), Value(1.0)}; call(G.hole4_6627, undefined, t299333, uint32_t(4)); });
}
(void)({ const Value t299334 = q3_122167; ({ const Value t299335[] = {p_122165, t_122166, TX(2650), Value(5.05), made(SHAPE(1206), {Value((-1.0)), TX(1238), Value(1.0)})}; invoke(t299334, NM(2205), SITE(202241), t299335, uint32_t(5)); }); });
(void)({ const Value t299336 = q3_122167; ({ const Value t299337[] = {p_122165, t_122166, TX(3160), Value(2.35), made(SHAPE(1928), {TX(1124), TX(1077)})}; invoke(t299336, NM(2205), SITE(202242), t299337, uint32_t(5)); }); });
(void)({ const Value t299338 = q3_122167; ({ const Value t299339[] = {p_122165, t_122166, TX(15116), Value(1.35), made(SHAPE(1928), {TX(1384), TX(1142)})}; invoke(t299338, NM(2205), SITE(202243), t299339, uint32_t(5)); }); });
(void)({ const Value t299340 = q3_122167; ({ const Value t299341[] = {p_122165, t_122166, TX(3052), Value(3.6), made(SHAPE(3167), {Value((-1.0)), TX(1238)})}; invoke(t299340, NM(2205), SITE(202244), t299341, uint32_t(5)); }); });
(void)({ const Value t299342 = q3_122167; ({ const Value t299343[] = {p_122165, t_122166, TX(3235), Value(5.95), made(SHAPE(3168), {Value((-1.0)), TX(11936), TX(11936), Value(8.0)})}; invoke(t299342, NM(2205), SITE(202245), t299343, uint32_t(5)); }); });
(void)({ const Value t299344[] = {p_122165, t_122166, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops2_6626, undefined, t299344, uint32_t(5)); });
return undefined;
}
// back 190911
Value w23020(const Call& c) { Globals& G = *now_; (void)c;     Value p_122184 = c[0]; Value w_122185 = c[1]; Value h4_122186 = c[2]; 
(void)({ const Value t299407[] = {p_122184, w_122185, h4_122186, made(SHAPE(1200), {listed({TX(5034), TX(5035)}), listed({TX(5036), TX(5037)}), TX(5038), TX(5039), Value(0.7), Value(0.2), TX(5040)})}; call(G.strip3_6641, undefined, t299407, uint32_t(4)); });
(void)({ const Value t299408 = p_122184; ({ const Value t299409[] = {Value((-0.1)), Value(0.36), add(w_122185, Value(0.2)), Value(0.16), TX(5041), Value(0.0)}; invoke(t299408, NM(61), SITE(202276), t299409, uint32_t(6)); }); });
(void)({ const Value t299410 = p_122184; ({ const Value t299411[] = {Value((-0.1)), Value((-0.2)), add(w_122185, Value(0.2)), Value(0.07), TX(18357), Value(0.0)}; invoke(t299410, NM(61), SITE(202277), t299411, uint32_t(6)); }); });
(void)({ const Value t299412[] = {p_122184, TX(18358), Value(2.0), Value((-0.43)), Value(0.15), TX(18357)}; call(G.hand5_6648, undefined, t299412, uint32_t(6)); });
return undefined;
}
// function 191603
Value w23150(const Call& c) { Globals& G = *now_; (void)c;     Value p_122592 = c[0]; Value w_122593 = c[1]; Value h4_122594 = c[2]; 
(void)({ const Value t300416[] = {p_122592, w_122593, h4_122594, TX(5595)}; call(G.speck2_6659, undefined, t300416, uint32_t(4)); });
(void)({ const Value t300417 = p_122592; ({ const Value t300418[] = {Value((-0.1)), Value((num(h4_122594) * 0.7)), add(w_122593, Value(0.2)), Value((num(h4_122594) * 0.1)), TX(18520), Value(0.0)}; invoke(t300417, NM(61), SITE(202743), t300418, uint32_t(6)); }); });
return undefined;
}
// function 191784
Value w23187(const Call& c) { Globals& G = *now_; (void)c;     Value p_122704 = c[0]; Value w_122705 = c[1]; Value h4_122706 = c[2]; 
(void)({ const Value t300701[] = {p_122704, w_122705, h4_122706, TX(18559)}; call(G.speck2_6659, undefined, t300701, uint32_t(4)); });
(void)({ const Value t300702 = p_122704; ({ const Value t300703[] = {Value((-0.1)), Value((num(h4_122706) * 0.74)), add(w_122705, Value(0.2)), Value((num(h4_122706) * 0.13)), TX(18520), Value(0.0)}; invoke(t300702, NM(61), SITE(202885), t300703, uint32_t(6)); }); });
for (Walk t300704(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t300704.next();) { const Value t300705 = listOf(t300704.now()); Value a2_122707 = element(t300705, 0.0); Value b_122708 = element(t300705, 1.0);
{
(void)({ const Value t300706 = p_122704; ({ const Value t300707[] = {a2_122707, Value((num(h4_122706) * num(b_122708))), Value(0.022), TX(18560), G.INK22_6604, Value(0.002)}; invoke(t300706, NM(171), SITE(202886), t300707, uint32_t(6)); }); });
(void)({ const Value t300708 = p_122704; ({ const Value t300709[] = {a2_122707, Value((num(h4_122706) * num(b_122708))), Value(0.015), TX(18561), Value(0.0)}; invoke(t300708, NM(171), SITE(202887), t300709, uint32_t(5)); }); });
}
}
return undefined;
}
// live 191975
Value w23229(const Call& c) { Globals& G = *now_; (void)c;     Value p_122833 = c[0]; Value t_122834 = c[1]; Value q3_122835 = c[2]; 
Value e_122836 = ({ Value t300982; t300982 = ({ const Value t300985 = ({ const Value t300984 = ({ const Value t300983 = get(q3_122835, NM(267), SITE(203011)); if (t300983.none()) goto L300981; get(t300983, NM(103), SITE(203012)); }); if (t300984.none()) goto L300981; get(t300984, NM(2212), SITE(203013)); }); if (t300985.none()) goto L300981; get(t300985, NM(101), SITE(203014)); }); L300981: t300982; }); bool car3_122837 = (!equal(e_122836, TX(3238)) && !equal(e_122836, TX(2594)));
(void)({ double t300991 = (num(({ const Value t300986[] = {q3_122835, Value(1.25)}; call(G.pit2_6652, undefined, t300986, uint32_t(2)); })) - (car3_122837 ? 0.08 : 0.02)); f6778(p_122833, TX(2651), 0.62, Value(t300991), 1.25, made(SHAPE(3215), {t_122834, TX(1378), listed({Value(0.22), Value((-0.34))}), Value(function(w23230, "what", 2, {}, 2)), ({ const Value t300987 = q3_122835; ({ const Value t300988[] = {TX(2651), t_122834}; invoke(t300987, NM(2515), SITE(203015), t300988, uint32_t(2)); }); }), TX(4958), Value((truthy(get(q3_122835, NM(1137), SITE(203016))) ? 1.2 : 0.6)), (truthy(({ const Value t300990 = get(q3_122835, NM(1137), SITE(203017)); !truthy(t300990) ? t300990 : Value(less(({ const Value t300989[] = {q3_122835, t_122834}; call(G.now3_6654, undefined, t300989, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4938) : TX(2)), Value((truthy(get(q3_122835, NM(1137), SITE(203018))) ? (-0.08) : 0.0))})); });
(void)({ const Value t300992[] = {p_122833, t_122834, Value(1.0), Value((num(({ const Value t300993[] = {q3_122835, Value(1.25)}; call(G.pit2_6652, undefined, t300993, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_6567, undefined, t300992, uint32_t(5)); });
if (car3_122837) {
{
(void)({ const Value t300994 = p_122833; ({ const Value t300995[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122835, NM(552), SITE(203019))) * 0.15)), TX(18517), G.INK22_6604, Value(0.0), Value(0.004)}; invoke(t300994, NM(61), SITE(203020), t300995, uint32_t(8)); }); });
(void)({ const Value t300996 = p_122833; ({ const Value t300997[] = {Value((-0.1)), Value(((num(get(q3_122835, NM(552), SITE(203021))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4786), Value(0.0)}; invoke(t300996, NM(61), SITE(203022), t300997, uint32_t(6)); }); });
(void)({ const Value t300998 = p_122833; ({ const Value t300999[] = {Value((-0.1)), Value((num(get(q3_122835, NM(552), SITE(203023))) - 0.05)), Value(2.0), Value(0.2), TX(18517), G.INK22_6604, Value(0.0), Value(0.004)}; invoke(t300998, NM(61), SITE(203024), t300999, uint32_t(8)); }); });
}
}
return undefined;
}
// function 192006
Value w23239(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122864 = c[0]; 
(void)({ const Value t301033 = p2_122864; ({ const Value t301034[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1866), Value(0.005)}; invoke(t301033, NM(171), SITE(203042), t301034, uint32_t(6)); }); });
(void)({ const Value t301035 = p2_122864; ({ const Value t301036[] = {Value(0.0), Value((-0.04)), Value(function(w23240, "", 1, {}, 2)), Value(0.25)}; invoke(t301035, NM(638), SITE(203043), t301036, uint32_t(4)); }); });
(void)({ const Value t301037 = p2_122864; ({ const Value t301038[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17859), Value(0.005)}; invoke(t301037, NM(117), SITE(203044), t301038, uint32_t(3)); }); });
(void)({ const Value t301039 = p2_122864; ({ const Value t301040[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18466), G.INK22_6604, Value(0.006), Value(0.002)}; invoke(t301039, NM(61), SITE(203045), t301040, uint32_t(8)); }); });
(void)({ const Value t301041 = p2_122864; ({ const Value t301042[] = {TX(4905), Value((-0.031)), Value((-0.136)), Value(0.034), TX(18146)}; invoke(t301041, NM(174), SITE(203046), t301042, uint32_t(5)); }); });
return undefined;
}
// since 192097
Value w23252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122896 = c[0]; 
return Value((truthy(element(get(self, NM(4470), SITE(203143)), who3_122896)) ? (truthy(get(self, NM(757), SITE(203142))) ? 99.0 : ({ Value t301167 = get(self, NM(174), SITE(203140)); (num(t301167) - num(element(get(self, NM(177), SITE(203141)), who3_122896))); })) : (-1.0)));
}
// function 192138
Value w23259(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122907 = c.fn->held_()[0];  Value c2_122919 = c[0]; Value k_122920 = c[1]; 
const Value t301215 = listOf((truthy(lengthOf(get(o_122907, NM(310), SITE(203187)), SITE(203188))) ? get(o_122907, NM(310), SITE(203186)) : listed({Value(0.03), Value(1.6)}))); Value hx7_122921 = element(t301215, 0.0); Value hy2_122922 = element(t301215, 1.0); double X_122923 = ({ double t301217 = (num(hx7_122921) * num(k_122920)); (t301217 * num(({ const Value t301216 = get(o_122907, NM(370), SITE(203189)); truthy(t301216) ? t301216 : Value(1.0); }))); }); double Y_122924 = ((-num(hy2_122922)) * num(k_122920));
(void)({ const Value t301218 = TX(799); set(c2_122919, NM(27), t301218, SITE(203190)); t301218; });
(void)({ const Value t301219 = G.INK22_6604; set(c2_122919, NM(289), t301219, SITE(203191)); t301219; });
(void)({ const double t301220 = Jmax(1.0, (0.012 * num(k_122920))); set(c2_122919, NM(290), Value(t301220), SITE(203192)); t301220; });
(void)({ const Value t301221 = c2_122919; invoke(t301221, NM(119), SITE(203193), nullptr, uint32_t(0)); });
(void)({ const Value t301222 = c2_122919; ({ const Value t301223[] = {Value(X_122923), Value(Y_122924), Value((0.155 * num(k_122920))), Value(0.0), G.TAU88_6603}; invoke(t301222, NM(275), SITE(203194), t301223, uint32_t(5)); }); });
(void)({ const Value t301224 = c2_122919; invoke(t301224, NM(204), SITE(203195), nullptr, uint32_t(0)); });
(void)({ const Value t301225 = c2_122919; invoke(t301225, NM(291), SITE(203196), nullptr, uint32_t(0)); });
(void)({ const Value t301226 = TX(5879); set(c2_122919, NM(27), t301226, SITE(203197)); t301226; });
(void)({ const Value t301227 = c2_122919; invoke(t301227, NM(119), SITE(203198), nullptr, uint32_t(0)); });
(void)({ const Value t301228 = c2_122919; ({ const Value t301229[] = {Value((X_122923 + ((equal(get(o_122907, NM(370), SITE(203199)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_122920)))), Value((Y_122924 - (0.05 * num(k_122920)))), Value((0.14 * num(k_122920))), Value((0.085 * num(k_122920))), Value((0.02 * num(k_122920)))}; invoke(t301228, NM(1634), SITE(203200), t301229, uint32_t(5)); }); });
(void)({ const Value t301230 = c2_122919; invoke(t301230, NM(204), SITE(203201), nullptr, uint32_t(0)); });
return undefined;
}
// put7 192558
Value f23339(Value n3_123145, Value x_123146, Value note2_123147, Value up6_123148, Value bill_123138, Value h4_123132) { if (missing(note2_123147)) note2_123147 = TX(2); 
return ({ const Value t302013 = bill_123138; ({ const Value t302014[] = {glue({TX(18725), (truthy(up6_123148) ? TX(286) : TX(2)), TX(18726), ({ const Value t302015[] = {n3_123145}; call(h4_123132, undefined, t302015, uint32_t(1)); }), (truthy(note2_123147) ? glue({TX(2964), ({ const Value t302016[] = {note2_123147}; call(h4_123132, undefined, t302016, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2856), x_123146, TX(2857)})}; invoke(t302013, NM(2), SITE(204040), t302014, uint32_t(1)); }); });
}
// japan 192804
Value w23367(const Call& c) { Globals& G = *now_; (void)c;     Value p_123299 = c[0]; 
(void)({ const Value t302316 = p_123299; ({ const Value t302317[] = {Value((-0.19)), Value(0.0), Value(0.38), Value(0.05), TX(18576), G.INK23_6687, Value(0.006)}; invoke(t302316, NM(61), SITE(204152), t302317, uint32_t(7)); }); });
(void)({ const Value t302318[] = {p_123299, Value(0.0), Value(0.25), Value(0.2), Value(9.0), Value(14.0), made(SHAPE(1691), {TX(18576)})}; call(G.clockface2_6709, undefined, t302318, uint32_t(7)); });
return undefined;
}
// line8 192815
Value w23371(const Call& c) { Globals& G = *now_; (void)c;     Value p_123310 = c[0]; Value a2_123311 = c[1]; 
{ double i_123312 = 0.0;
for (; (i_123312 < 6.0); (i_123312 = (i_123312 + 1.0))) {
for (Walk t302332(listed({Value(0.0), Value(1.0)})); t302332.next();) { Value s2_123313 = t302332.now();
{
double b_123314 = ({ double t302333 = (G.FAR16_6693 - 0.03); (t302333 - (i_123312 * 0.15)); }); double x_123315 = ({ Value t302334 = add(a2_123311, Value((num(s2_123313) * 0.17))); (num(t302334) - (i_123312 * 0.02)); });
(void)({ const Value t302335 = p_123310; ({ const Value t302336[] = {listed({listed({Value(x_123315), Value(b_123314)}), listed({Value((x_123315 + 0.17)), Value(b_123314)}), listed({Value((x_123315 + 0.15)), Value((b_123314 - 0.15))}), listed({Value((x_123315 - 0.02)), Value((b_123314 - 0.15))})}), (truthy(Jmod(num(add(Value(i_123312), s2_123313)), 2.0)) ? TX(18821) : TX(18822)), Value(0.0)}; invoke(t302335, NM(124), SITE(204160), t302336, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// wheel6 193051
Value f23428(Value a2_123481, double r4_123482, Value c2_123483, Value p_123473, double s2_123475) { Globals& G = *now_; if (missing(c2_123483)) c2_123483 = TX(4471); 
(void)({ const Value t302651 = p_123473; ({ const Value t302652[] = {a2_123481, Value(r4_123482), Value(r4_123482), TX(18836), G.INK23_6687, Value(0.012)}; invoke(t302651, NM(171), SITE(204287), t302652, uint32_t(6)); }); });
(void)({ const Value t302653 = p_123473; ({ const Value t302654[] = {a2_123481, Value(r4_123482), Value((r4_123482 * 0.55)), c2_123483, Value(0.0)}; invoke(t302653, NM(171), SITE(204288), t302654, uint32_t(5)); }); });
{ double i_123484 = 0.0;
for (; (i_123484 < 5.0); (i_123484 = (i_123484 + 1.0))) {
(void)({ const Value t302656 = p_123473; ({ const Value t302657[] = {listed({listed({a2_123481, Value(r4_123482)}), listed({add(a2_123481, Value(((num(({ const Value t302658[] = {Value(((({ double t302659 = i_123484; (t302659 * num(G.TAU89_6686)); }) / 5.0) - (s2_123475 / r4_123482)))}; call(G.cos12_6691, undefined, t302658, uint32_t(1)); })) * r4_123482) * 0.5))), Value((r4_123482 + ((num(({ const Value t302660[] = {Value(((({ double t302661 = i_123484; (t302661 * num(G.TAU89_6686)); }) / 5.0) - (s2_123475 / r4_123482)))}; call(G.sin13_6690, undefined, t302660, uint32_t(1)); })) * r4_123482) * 0.5)))})}), TX(18805), Value((r4_123482 * 0.1))}; invoke(t302656, NM(117), SITE(204289), t302657, uint32_t(3)); }); });
} }
return undefined;
}
// function 193207
Value w23449(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123537 = c[0]; 
return ({ const Value t302827[] = {p2_123537, Value(2.0)}; call(G.lying_2436, undefined, t302827, uint32_t(2)); });
}
// function 193387
Value w23493(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_123597 = c.fn->held_()[0];   
return ({ const bool t303059 = !truthy(get(el2_123597, NM(1167), SITE(204557))); !t303059 ? Value(t303059) : ({ const Value t303058 = self; invoke(t303058, NM(4281), SITE(204558), nullptr, uint32_t(0)); }); });
}
// function 193533
Value w23511(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(113), SITE(204771))) ? ({ const Value t303256 = self; invoke(t303256, NM(1112), SITE(204769), nullptr, uint32_t(0)); }) : ({ const Value t303257 = self; ({ const Value t303258[] = {Value(true)}; invoke(t303257, NM(451), SITE(204770), t303258, uint32_t(1)); }); }));
}
// function 193910
Value w23614(const Call& c) { (void)c;     Value g_123860 = c[0]; 
return get(g_123860, NM(2183), SITE(205801));
}
// function 194008
Value w23668(const Call& c) { (void)c;     Value g_123990 = c[0]; 
return Value(equal(get(g_123990, NM(107), SITE(206154)), TX(16459)));
}
// function 194016
Value w23672(const Call& c) { (void)c;     Value a2_123997 = c[0]; Value b_123998 = c[1]; 
return Value(({ const double t304543 = ({ bool t304541 = !!truthy(get(a2_123997, NM(442), SITE(206163))); (double(t304541) - double(!!truthy(get(b_123998, NM(442), SITE(206164))))); }); truthy(t304543) ? t304543 : ({ bool t304542 = equal(element(get(b_123998, NM(1140), SITE(206165)), 0.0), TX(3140)); (double(t304542) - double(equal(element(get(a2_123997, NM(1140), SITE(206166)), 0.0), TX(3140)))); }); }));
}
// function 194437
Value w23737(const Call& c) { Globals& G = *now_; (void)c;     Value t_124096 = c[0]; Value sec7_124097 = c[1]; Value who3_124098 = c[2]; 
Value e_124099 = ({ const Value t304927[] = {TX(14087)}; call(G.__6765, undefined, t304927, uint32_t(1)); });
(void)({ const Value t304928[] = {G.capT_6818}; call(global(NM(1335), SITE(206557)), undefined, t304928, uint32_t(1)); });
(void)({ const bool t304929 = !truthy(t_124096); set(e_124099, NM(1167), Value(t304929), SITE(206558)); t304929; });
if (!truthy(t_124096)) {
return undefined;
}
(void)({ const Value t304930 = t_124096; set(e_124099, NM(109), t304930, SITE(206559)); t304930; });
if (truthy(who3_124098)) {
{
Value b_124100 = ({ const Value t304931 = global(NM(5), SITE(206560)); ({ const Value t304932[] = {TX(74)}; invoke(t304931, NM(41), SITE(206561), t304932, uint32_t(1)); }); });
(void)({ const Value t304933 = who3_124098; set(b_124100, NM(109), t304933, SITE(206562)); t304933; });
(void)({ const Value t304934 = e_124099; ({ const Value t304935[] = {b_124100, TX(67)}; invoke(t304934, NM(4505), SITE(206563), t304935, uint32_t(2)); }); });
}
}
(void)(G.capT_6818 = ({ const Value t304936[] = {Value(function(w23738, "", 0, {e_124099}, 2)), Value((num(sec7_124097) * 1000.0))}; call(global(NM(223), SITE(206564)), undefined, t304936, uint32_t(2)); }));
return undefined;
}
// function 194860
Value w23764(const Call& c) { (void)c;      
return f6844(true, Value(true));
}
// press2 195063
Value w23777(const Call& c) { (void)c;     Value el2_124162 = c[0]; Value down5_124163 = c[1]; Value up6_124164 = c[2]; Value out10_124165 = c[3]; Value t305370 = c[4]; if (t305370.undef()) t305370 = Value(function(w23778, "can5", 0, {out10_124165}, 2)); Value can5_124166 = t305370; 
Box* id_124167 = box(null); Box* r4_124168 = box(null); Box* gone2_124169 = box(Value(false));

(void)({ const Value t305371 = el2_124162; ({ const Value t305372[] = {TX(5109), Value(function(w23780, "", 1, {el2_124162, Value(reinterpret_cast<uint64_t>(id_124167), 0), Value(reinterpret_cast<uint64_t>(gone2_124169), 0), Value(reinterpret_cast<uint64_t>(r4_124168), 0), down5_124163}, 2))}; invoke(t305371, NM(2572), SITE(206934), t305372, uint32_t(2)); }); });
if (truthy(out10_124165)) {
(void)({ const Value t305373 = el2_124162; ({ const Value t305374[] = {TX(5110), Value(function(w23781, "", 1, {Value(reinterpret_cast<uint64_t>(id_124167), 0), can5_124166, Value(reinterpret_cast<uint64_t>(gone2_124169), 0), Value(reinterpret_cast<uint64_t>(r4_124168), 0), el2_124162, out10_124165}, 2))}; invoke(t305373, NM(2572), SITE(206935), t305374, uint32_t(2)); }); });
}
for (Walk t305375(listed({TX(5111), TX(5112)})); t305375.next();) { Value n3_124179 = t305375.now();
(void)({ const Value t305376 = el2_124162; ({ const Value t305377[] = {n3_124179, Value(function(w23783, "", 1, {Value(reinterpret_cast<uint64_t>(id_124167), 0), out10_124165, n3_124179, Value(reinterpret_cast<uint64_t>(gone2_124169), 0), can5_124166, el2_124162, up6_124164}, 2))}; invoke(t305376, NM(2572), SITE(206936), t305377, uint32_t(2)); }); });
}
return undefined;
}
// function 195699
Value w23885(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124264 = c[0]; 
return ({ const Value t305919[] = {q2_124264}; call(G.__6765, undefined, t305919, uint32_t(1)); });
}
// showBuild 195796
Value w23900(const Call& c) { Globals& G = *now_; (void)c;     Value dt_124284 = c[0]; 
Value q2_124285 = ((equal(get(G.S43_6792, NM(545), SITE(207558)), TX(3063)) && equal(get(G.S43_6792, NM(1230), SITE(207559)), TX(3063))) ? ({ const Value t306017 = G.tour_7109; invoke(t306017, NM(1721), SITE(207554), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6792, NM(545), SITE(207556)), TX(52)) && equal(get(G.S43_6792, NM(1230), SITE(207557)), TX(52))) ? ({ const Value t306018 = G.strip5_6784; invoke(t306018, NM(1721), SITE(207555), nullptr, uint32_t(0)); }) : null));
bool race2_124286 = (equal(get(G.S43_6792, NM(1230), SITE(207560)), TX(3063)) && !!truthy(get(G.tour_7109, NM(2540), SITE(207561))));
if (truthy(({ const bool t306022 = race2_124286; !t306022 ? Value(t306022) : ({ Value t306020; t306020 = ({ const Value t306021 = q2_124285; if (t306021.none()) goto L306019; get(t306021, NM(2868), SITE(207562)); }); L306019: t306020; }); }))) {
{
Value why_124291 = get(q2_124285, NM(2868), SITE(207563));
(void)(q2_124285 = made(SHAPE(2384), {G.START_252}));
(void)({ const Value t306023[] = {why_124291}; call(G.no3D_6982, undefined, t306023, uint32_t(1)); });
}
}
Value r4_124287 = ({ const Value t306024 = G.wait3_6986; ({ const Value t306025[] = {q2_124285, dt_124284}; invoke(t306024, NM(655), SITE(207564), t306025, uint32_t(2)); }); }); Value B14_124288 = G.build32_6987;
if (race2_124286) {
{
if (truthy(get(r4_124287, NM(1877), SITE(207565)))) {
{
(void)({ const Value t306026 = G.wait3_6986; invoke(t306026, NM(442), SITE(207566), nullptr, uint32_t(0)); });
(void)call(G.no3D_6982, undefined, nullptr, uint32_t(0));
}
}
}
} else {
if (truthy(get(r4_124287, NM(1877), SITE(207567)))) {
{
(void)({ const Value t306027 = G.wait3_6986; ({ const Value t306028[] = {TX(19269)}; invoke(t306027, NM(1182), SITE(207568), t306028, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t306033 = !race2_124286; !t306033 ? Value(t306033) : ({ const Value t306032 = ({ Value t306030; t306030 = ({ const Value t306031 = q2_124285; if (t306031.none()) goto L306029; get(t306031, NM(2868), SITE(207569)); }); L306029: t306030; }); truthy(t306032) ? t306032 : get(r4_124287, NM(1877), SITE(207570)); }); }))) {
{
if (({ Value t306037 = ({ Value t306035; t306035 = ({ const Value t306036 = q2_124285; if (t306036.none()) goto L306034; get(t306036, NM(2868), SITE(207571)); }); L306034: t306035; }); equal(t306037, G.CANNOT_255); })) {
{
(void)({ const Value t306038 = G.tour_7109; ({ const Value t306039[] = {Value(false)}; invoke(t306038, NM(1100), SITE(207572), t306039, uint32_t(1)); }); });
(void)({ const Value t306040 = TX(2); set(G.tour_7109, NM(2603), t306040, SITE(207573)); t306040; });
}
} else {
(void)({ const Value t306041 = G.tour_7109; ({ const Value t306042[] = {({ const Value t306046 = ({ Value t306044; t306044 = ({ const Value t306045 = q2_124285; if (t306045.none()) goto L306043; get(t306045, NM(2868), SITE(207574)); }); L306043: t306044; }); truthy(t306046) ? t306046 : glue({TX(19270), Value(Jround((100.0 * num(get(r4_124287, NM(152), SITE(207575)))))), TX(19271), get(r4_124287, NM(39), SITE(207576))}); })}; invoke(t306041, NM(4516), SITE(207577), t306042, uint32_t(1)); }); });
}
(void)f6873();
}
}
Value k_124289 = (truthy(get(r4_124287, NM(1141), SITE(207580))) ? add(({ const Value t306047 = Value((num(get(r4_124287, NM(152), SITE(207578))) * 100.0)); ({ const Value t306048[] = {Value(1.0)}; invoke(t306047, NM(437), SITE(207579), t306048, uint32_t(1)); }); }), TX(5114)) : TX(2)); Value cls_124290 = (truthy(get(r4_124287, NM(233), SITE(207582))) ? (truthy(get(r4_124287, NM(2868), SITE(207581))) ? TX(19272) : TX(770)) : TX(2));
if (truthy(({ const bool t306050 = ({ Value t306049 = get(B14_124288, NM(39), SITE(207583)); !equal(t306049, get(r4_124287, NM(39), SITE(207584))); }); !t306050 ? Value(t306050) : get(r4_124287, NM(39), SITE(207585)); }))) {
(void)({ Value t306053 = get(get(B14_124288, NM(547), SITE(207588)), NM(2617), SITE(207589)); ({ const Value t306052 = ({ const Value t306051 = get(r4_124287, NM(39), SITE(207586)); set(B14_124288, NM(39), t306051, SITE(207587)); t306051; }); set(t306053, NM(109), t306052, SITE(207590)); t306052; }); });
}
if (!equal(get(B14_124288, NM(152), SITE(207591)), k_124289)) {
{
(void)({ const Value t306054 = k_124289; set(B14_124288, NM(152), t306054, SITE(207592)); t306054; });
if (truthy(k_124289)) {
(void)({ const Value t306055 = get(get(B14_124288, NM(547), SITE(207593)), NM(22), SITE(207594)); ({ const Value t306056[] = {TX(19273), k_124289}; invoke(t306055, NM(23), SITE(207595), t306056, uint32_t(2)); }); });
}
for (Walk t306057(listed({TX(5176), TX(5177)})); t306057.next();) { Value e_124292 = t306057.now();
{
Value b_124293 = ({ const Value t306058[] = {e_124292}; call(G.__6765, undefined, t306058, uint32_t(1)); });
if (truthy(k_124289)) {
{
(void)({ const double t306059 = 1.0; set(get(b_124293, NM(105), SITE(207596)), NM(834), Value(t306059), SITE(207597)); t306059; });
(void)({ const Value t306060 = get(b_124293, NM(22), SITE(207598)); ({ const Value t306061[] = {TX(19273), k_124289}; invoke(t306060, NM(23), SITE(207599), t306061, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_124293, NM(105), SITE(207600)), NM(834));
}
}
}
}
}
if (!equal(get(B14_124288, NM(2310), SITE(207601)), cls_124290)) {
{
(void)({ Value t306064 = get(B14_124288, NM(547), SITE(207603)); ({ const Value t306063 = ({ const Value t306062 = cls_124290; set(B14_124288, NM(2310), t306062, SITE(207602)); t306062; }); set(t306064, NM(2566), t306063, SITE(207604)); t306063; }); });
(void)({ const Value t306065 = get(G.body2_6766, NM(18), SITE(207605)); ({ const Value t306066[] = {TX(19274), Value(!!truthy(cls_124290))}; invoke(t306065, NM(19), SITE(207606), t306066, uint32_t(2)); }); });
}
}
if (truthy(cls_124290)) {
{
(void)({ const Value t306067[] = {get(B14_124288, NM(547), SITE(207607))}; call(G.atLine_6979, undefined, t306067, uint32_t(1)); });
Value c2_124294 = (equal(get(G.S43_6792, NM(545), SITE(207609)), TX(3063)) ? get(G.tour_7109, NM(1073), SITE(207608)) : null);
if ((less(({ Value t306069; t306069 = ({ const Value t306070 = c2_124294; if (t306070.none()) goto L306068; get(t306070, NM(152), SITE(207610)); }); L306068: t306069; }), Value(0.5), 1) && !truthy(get(r4_124287, NM(2868), SITE(207611))))) {
{
Value b_124295 = ({ const Value t306072 = ({ const Value t306071[] = {TX(5126)}; call(G.__6765, undefined, t306071, uint32_t(1)); }); invoke(t306072, NM(11), SITE(207612), nullptr, uint32_t(0)); });
(void)({ Value t306075 = get(get(B14_124288, NM(547), SITE(207615)), NM(22), SITE(207616)); ({ const Value t306074 = add(Value(Jround(num(({ Value t306073 = get(b_124295, NM(12), SITE(207613)); add(t306073, Value((num(get(b_124295, NM(29), SITE(207614))) / 2.0))); })))), TX(8)); set(t306075, NM(12), t306074, SITE(207617)); t306074; }); });
(void)({ const Value t306076 = TX(307); set(get(get(B14_124288, NM(547), SITE(207618)), NM(22), SITE(207619)), NM(2096), t306076, SITE(207620)); t306076; });
(void)({ Value t306079 = get(get(B14_124288, NM(547), SITE(207623)), NM(22), SITE(207624)); ({ const Value t306078 = add(Value(Jround(num(({ Value t306077 = get(b_124295, NM(13), SITE(207621)); add(t306077, get(c2_124294, NM(58), SITE(207622))); })))), TX(8)); set(t306079, NM(13), t306078, SITE(207625)); t306078; }); });
}
}
}
}
return undefined;
}
// talks 196180
Value w23963(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t306330[] = {TX(19333), TX(19334), G.TALK_5410, get(get(G.S43_6792, NM(2515), SITE(207833)), NM(2515), SITE(207834))}; call(G.ask_7039, undefined, t306330, uint32_t(4)); }), (truthy(get(get(G.S43_6792, NM(2515), SITE(207841)), NM(2515), SITE(207842))) ? ({ Value t306333 = (truthy(lengthOf(get(G.pa_6774, NM(1195), SITE(207837)), SITE(207838))) ? ({ const Value t306331[] = {TX(19335), TX(19336), G.WHO_5412, get(get(G.S43_6792, NM(2515), SITE(207835)), NM(425), SITE(207836))}; call(G.ask_7039, undefined, t306331, uint32_t(4)); }) : TX(2)); add(t306333, ({ const Value t306332[] = {TX(19337), TX(19338), G.WILD4_5411, get(get(G.S43_6792, NM(2515), SITE(207839)), NM(110), SITE(207840))}; call(G.ask_7039, undefined, t306332, uint32_t(4)); })); }) : TX(2)), ({ const Value t306334[] = {TX(19339), TX(19340), listed({TX(19341), TX(19342), TX(19343), TX(19344)}), get(get(G.S43_6792, NM(2515), SITE(207843)), NM(1838), SITE(207844))}; call(G.ask_7039, undefined, t306334, uint32_t(4)); })});
}
// R6 196210
Value f23985(Value k_124425) { Globals& G = *now_; 
return ({ const Value t306502 = G.RULES_4803; ({ const Value t306503[] = {Value(function(w23986, "", 1, {k_124425}, 2))}; invoke(t306502, NM(208), SITE(208012), t306503, uint32_t(1)); }); });
}
// main 196386
Value w24055(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306904 = ({ const Value t306901 = ({ const Value t306898 = ({ const Value t306897 = ({ const Value t306896 = ({ const Value t306895 = ({ const Value t306894 = ({ const Value t306893 = ({ const bool t306892 = equal(get(G.S43_6792, NM(677), SITE(208320)), Value(0.0)); !t306892 ? Value(t306892) : ({ const Value t306891 = G.isStd_7091; invoke(t306891, NM(2548), SITE(208321), nullptr, uint32_t(0)); }); }); !truthy(t306893) ? t306893 : Value(equal(get(G.S43_6792, NM(2551), SITE(208322)), Value(0.9))); }); !truthy(t306894) ? t306894 : Value(!truthy(get(G.S43_6792, NM(967), SITE(208323)))); }); !truthy(t306895) ? t306895 : Value(equal(get(G.S43_6792, NM(57), SITE(208324)), Value(2.0))); }); !truthy(t306896) ? t306896 : Value(!truthy(get(get(G.S43_6792, NM(233), SITE(208325)), NM(1087), SITE(208326)))); }); !truthy(t306897) ? t306897 : Value(!truthy(get(get(G.S43_6792, NM(233), SITE(208327)), NM(4519), SITE(208328)))); }); !truthy(t306898) ? t306898 : Value(!truthy(get(get(G.S43_6792, NM(233), SITE(208329)), NM(4518), SITE(208330)))); }); !truthy(t306901) ? t306901 : ({ const Value t306899 = G.TOUCH_7087; ({ const Value t306900[] = {Value(function(w24056, "", 1, {}, 2))}; invoke(t306899, NM(529), SITE(208331), t306900, uint32_t(1)); }); }); }); !truthy(t306904) ? t306904 : ({ const Value t306902 = listed({TX(14675), TX(14309), TX(1970), TX(14680)}); ({ const Value t306903[] = {Value(function(w24057, "", 1, {}, 2))}; invoke(t306902, NM(529), SITE(208332), t306903, uint32_t(1)); }); }); });
}
// function 197536
Value w24254(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6999, undefined, nullptr, uint32_t(0));
}
// coat 198673
Value w24319(const Call& c) { Globals& G = *now_; (void)c;     Value i_124812 = c[0]; 
return ({ const Value t308359 = element(({ const Value t308356 = G.store4_5158; ({ const Value t308357[] = {TX(528), Value(object())}; invoke(t308356, NM(75), SITE(209587), t308357, uint32_t(2)); }); }), i_124812); !t308359.none() ? t308359 : ({ const Value t308358[] = {i_124812}; call(G.first_380, undefined, t308358, uint32_t(1)); }); });
}
// now 198702
Value w24336(const Call& c) { Globals& G = *now_; (void)c;      
return G.focusOn_7152;
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)w226, "carpipes.js:24 function"},
{(const void*)f259, "carart.js:1393 opened"},
{(const void*)f331, "carart.js:1576 laced"},
{(const void*)f352, "carart.js:1612 rag"},
{(const void*)w373, "sides.js:11 clip"},
{(const void*)f459, "form.js:11 line3"},
{(const void*)f502, "germanyview.js:120 y"},
{(const void*)f582, "germanyland.js:84 area6"},
{(const void*)f601, "germanyland.js:149 h4"},
{(const void*)w655, "road.js:134 function"},
{(const void*)f760, "road.js:205 pressure"},
{(const void*)f901, "roadcars.js:121 box11"},
{(const void*)w988, "figure.js:204 function"},
{(const void*)w1204, "stationroom.js:81 function"},
{(const void*)w1225, "stationkinds.js:138 function"},
{(const void*)g1349, "stationlocal.js:54 function"}, {(const void*)w1349, "stationlocal.js:54 function"},
{(const void*)w1584, "stationwild.js:30 function"},
{(const void*)g1605, "stationwild.js:39 function"}, {(const void*)w1605, "stationwild.js:39 function"},
{(const void*)w1632, "stationwild.js:54 function"},
{(const void*)w1671, "stationwild.js:62 function"},
{(const void*)g1727, "stationrest.js:59 function"}, {(const void*)w1727, "stationrest.js:59 function"},
{(const void*)g1835, "stationmoon.js:9 bound"}, {(const void*)w1835, "stationmoon.js:9 bound"},
{(const void*)f1926, "stationway.js:56 clear2"},
{(const void*)f1952, "africabeasts.js:100 horn3"},
{(const void*)f1991, "skylight.js:9 above"},
{(const void*)f1993, "skylight.js:26 mean"},
{(const void*)f2043, "drift.js:9 drift"},
{(const void*)f2055, "shopwrecks.js:14 star"}, {(const void*)w2055, "shopwrecks.js:14 star"},
{(const void*)f2082, "roadcut.js:11 cutface"},
{(const void*)f2144, "roadpaint.js:30 trace5"},
{(const void*)f2146, "roadpaint.js:33 wide4"},
{(const void*)f2159, "roadpaint.js:48 ends4"},
{(const void*)f2319, "roadview.js:394 lean_"},
{(const void*)f2472, "roadview.js:659 herd"}, {(const void*)w2472, "roadview.js:659 herd"},
{(const void*)f2485, "roadview.js:725 top3"},
{(const void*)w2587, "roadview.js:897 function"},
{(const void*)f2602, "roadview.js:205 mead"},
{(const void*)f2633, "roadview.js:234 orb"},
{(const void*)f2649, "roadview.js:313 inCut"},
{(const void*)f2855, "nevadaland.js:52 y"},
{(const void*)f2950, "nevadalittles.js:192 ride4"},
{(const void*)w2973, "nevadacity.js:155 function"},
{(const void*)f3068, "stalls.js:41 basket2"},
{(const void*)f3090, "africamarket.js:89 mat5"}, {(const void*)w3090, "africamarket.js:89 mat5"},
{(const void*)w3115, "asiaview.js:128 function"},
{(const void*)f3142, "asiaview.js:188 sand"},
{(const void*)f3149, "asiaview.js:192 over12"}, {(const void*)w3149, "asiaview.js:192 over12"},
{(const void*)f3198, "asiaplaces.js:75 over13"}, {(const void*)w3198, "asiaplaces.js:75 over13"},
{(const void*)w3274, "africaplaces.js:115 function"},
{(const void*)f3303, "floridaview.js:116 at19"},
{(const void*)f3324, "floridaview.js:322 spread3"},
{(const void*)f3326, "floridaview.js:324 hotel2"}, {(const void*)w3326, "floridaview.js:324 hotel2"},
{(const void*)w3663, "moonlockview.js:57 tint"},
{(const void*)w3700, "moonlockview.js:131 function"},
{(const void*)f3723, "dreamview.js:38 r4"},
{(const void*)f3863, "japantokyo.js:138 r4"},
{(const void*)f3889, "japantokyo.js:174 top3"},
{(const void*)w3932, "japantokyo.js:234 function"},
{(const void*)w3962, "japansights.js:20 function"},
{(const void*)f4090, "coarse.js:95 base11"},
{(const void*)w4113, "bridges.js:46 function"},
{(const void*)w4181, "earth.js:85 function"},
{(const void*)w4258, "gorge.js:82 function"},
{(const void*)f4337, "shuto.js:7 col"},
{(const void*)w4696, "form3.js:173 function"},
{(const void*)f4800, "storypeople.js:16 P15"},
{(const void*)w4825, "meet.js:10 across"},
{(const void*)f4835, "meet.js:38 places2"},
{(const void*)f4907, "gate.js:27 face7"},
{(const void*)f5002, "scene.js:30 trim"},
{(const void*)w5005, "scene.js:31 function"},
{(const void*)w5144, "solid.js:73 function"},
{(const void*)w5195, "solid.js:98 function"},
{(const void*)f5354, "fork.js:17 strip6"},
{(const void*)w5377, "crash.js:131 function"},
{(const void*)w5419, "ground.js:29 function"},
{(const void*)f5435, "together.js:12 theirs"},
{(const void*)w5611, "builder.js:15 function"},
{(const void*)w5634, "builder.js:46 function"},
{(const void*)w5672, "builder.js:136 function"},
{(const void*)w5786, "career.js:278 theirRun"},
{(const void*)w5860, "career.js:522 function"},
{(const void*)f5896, "career.js:731 nextRound"},
{(const void*)f5918, "career.js:773 settleIn"},
{(const void*)w5936, "career.js:847 function"},
{(const void*)w5973, "career.js:929 function"},
{(const void*)f6042, "shoprudy.js:30 hang3"},
{(const void*)w6168, "shopollie.js:65 function"},
{(const void*)w6179, "shopollie.js:69 function"},
{(const void*)w6196, "shopollie.js:92 function"},
{(const void*)w6389, "shopshed.js:145 function"},
{(const void*)w6414, "shopshed.js:193 fx"},
{(const void*)w6483, "shopshed.js:263 function"},
{(const void*)w6496, "shopshed.js:272 function"},
{(const void*)w6637, "shopacts.js:147 view"},
{(const void*)f6805, "careerfield.js:12 near14"},
{(const void*)w6924, "main.js:814 angle"},
{(const void*)f7003, "draw.js:118 c2"},
{(const void*)w7052, "draw.js:220 function"},
{(const void*)f7090, "draw.js:265 q_"},
{(const void*)w7112, "draw.js:296 function"},
{(const void*)f7113, "draw.js:297 pos"},
{(const void*)w7114, "draw.js:301 wear"},
{(const void*)w7234, "dials2.js:186 max"},
{(const void*)w7289, "dials2.js:329 function"},
{(const void*)w7434, "dials.js:143 poly"},
{(const void*)w7505, "dials.js:305 live"},
{(const void*)w7554, "dials.js:396 live"},
{(const void*)w7800, "clocks.js:340 show"},
{(const void*)f7813, "report.js:16 keep4"},
{(const void*)w7976, "paint.js:86 draw"},
{(const void*)w8019, "loads.js:34 function"},
{(const void*)w8024, "loads.js:54 function"},
{(const void*)w8143, "traffic.js:143 nose"},
{(const void*)w8161, "traffic.js:187 nose"},
{(const void*)w8170, "traffic.js:215 first"},
{(const void*)w8221, "traffic.js:289 back"},
{(const void*)w8329, "traffic.js:487 vannose"},
{(const void*)w8344, "traffic.js:510 lid"},
{(const void*)w8392, "traffic.js:606 lid"},
{(const void*)w8485, "eight.js:202 dash"},
{(const void*)w8507, "eight.js:440 draw"},
{(const void*)w8653, "carart.js:1455 knobs"},
{(const void*)w8664, "carart.js:1482 one"},
{(const void*)w8718, "young.js:16 secOf"},
{(const void*)f8720, "young.js:16 t"},
{(const void*)w8811, "bikes.js:13 function"},
{(const void*)w8906, "street.js:445 front"},
{(const void*)w8959, "icons.js:293 bonnet"},
{(const void*)w9005, "tells.js:7 dark"},
{(const void*)w9006, "cars3.js:7 wood"},
{(const void*)w9036, "cars3.js:223 rear"},
{(const void*)w9059, "cars3.js:441 dash"},
{(const void*)w9127, "groupc.js:139 draw"},
{(const void*)w9478, "germanyview.js:6 function"},
{(const void*)w9527, "germanchurches.js:6 win"},
{(const void*)w9532, "germanchurches.js:11 function"},
{(const void*)w9549, "germanchurches.js:54 function"},
{(const void*)w9661, "pumproofs.js:28 far"},
{(const void*)w9699, "pumproofs.js:72 plane"},
{(const void*)w9803, "alpsview.js:77 chairlift"},
{(const void*)w9820, "alpsview.js:89 function"},
{(const void*)w9864, "alpsview.js:161 climbers"},
{(const void*)w9940, "germanysights.js:126 tollcastle"},
{(const void*)w10007, "germanyland.js:59 function"},
{(const void*)w10043, "germanyland.js:170 function"},
{(const void*)w10063, "germanyregions.js:23 species"},
{(const void*)w10120, "germanylittles.js:82 cafe"},
{(const void*)w10122, "germanylittles.js:87 fleamarket"},
{(const void*)w10159, "europe.js:34 species"},
{(const void*)w10215, "roadside.js:31 keep"},
{(const void*)f10226, "roadside.js:55 x"},
{(const void*)w10232, "roadside.js:60 rail"},
{(const void*)f10247, "roadside.js:92 h4"},
{(const void*)w10269, "roadside.js:129 function"},
{(const void*)w10304, "townside.js:29 function"},
{(const void*)f10346, "townside.js:85 zf"},
{(const void*)w10494, "roadfast.js:27 send"},
{(const void*)w10566, "roadclose.js:92 halts"},
{(const void*)w10622, "roadroom.js:67 claim"},
{(const void*)w10650, "roadhand.js:54 rail"},
{(const void*)w10701, "roadround.js:28 past"},
{(const void*)w10719, "roadpast.js:60 lets"},
{(const void*)f10752, "traffic.js:33 near14"}, {(const void*)w10752, "traffic.js:33 near14"},
{(const void*)f10759, "traffic.js:49 same"}, {(const void*)w10759, "traffic.js:49 same"},
{(const void*)w10831, "townlight.js:19 back"},
{(const void*)w10945, "roadage.js:174 function"},
{(const void*)w10979, "figure.js:38 squat"},
{(const void*)w11070, "figure.js:131 weld"},
{(const void*)w11138, "nature.js:6 lin"},
{(const void*)f11249, "stationkinds.js:109 neon"},
{(const void*)w11276, "roadstop.js:94 doorOf"},
{(const void*)w11532, "stationlife.js:72 place"},
{(const void*)w11539, "stationlife.js:80 function"},
{(const void*)w11542, "stationlife.js:88 enter"},
{(const void*)w11564, "stationlife.js:106 out"},
{(const void*)w11591, "stationlife.js:145 function"},
{(const void*)w11799, "roadherd.js:61 pieces"},
{(const void*)w11811, "shopwrecks.js:1 pen"},
{(const void*)w11881, "cloudpaint.js:11 cells"},
{(const void*)w11894, "cloudpaint.js:82 grown3"},
{(const void*)w11913, "cloudpaint.js:156 wisp"},
{(const void*)w11978, "clouds.js:173 free"},
{(const void*)w11990, "weather.js:50 film"},
{(const void*)f12163, "weatherview.js:89 some2"}, {(const void*)w12163, "weatherview.js:89 some2"},
{(const void*)w12364, "crops.js:15 mixc2"},
{(const void*)w12700, "alpsland.js:23 single"},
{(const void*)w12779, "alpslittles.js:25 washing"},
{(const void*)w12837, "alps.js:65 function"},
{(const void*)w12844, "alps.js:88 function"},
{(const void*)w12882, "nevadaview.js:40 plain3"},
{(const void*)w13019, "nevadaview.js:352 roof"},
{(const void*)w13030, "nevadaland.js:9 flat5"},
{(const void*)w13031, "nevadaland.js:9 function"},
{(const void*)w13082, "nevadaland.js:143 greatsOf"},
{(const void*)w13086, "nevadaland.js:147 function"},
{(const void*)w13094, "nevadaregions.js:6 day4"},
{(const void*)w13152, "nevadasights.js:8 cars2"},
{(const void*)w13212, "nevadasights.js:75 school"},
{(const void*)w13252, "nevadasights.js:123 hangars"},
{(const void*)w13295, "nevadasights.js:165 hotspring"},
{(const void*)w13298, "nevadalittles.js:9 function"},
{(const void*)w13494, "nevadacity.js:89 function"},
{(const void*)w13609, "africahouses.js:58 roofbags"},
{(const void*)w13668, "africalittles.js:56 sheepflock"},
{(const void*)w13808, "africaview.js:158 function"},
{(const void*)w13849, "africamarket.js:6 function"},
{(const void*)w13903, "africamarket.js:56 behind4"},
{(const void*)w13983, "asiaview.js:65 banj"},
{(const void*)w14224, "asiaplaces.js:246 tukrank"},
{(const void*)w14256, "africaplaces.js:120 capefarm"},
{(const void*)w14338, "africaplaces.js:215 goattree"},
{(const void*)w14402, "africa.js:111 dry"},
{(const void*)w14417, "africa.js:166 species"},
{(const void*)w14419, "africa.js:169 dry"},
{(const void*)w14438, "asiabazaar.js:19 function"},
{(const void*)w14465, "asiabazaar.js:52 back2"},
{(const void*)w14670, "floridaview.js:233 beachcart"},
{(const void*)w14738, "floridaview.js:352 shade"},
{(const void*)w14931, "floridacity.js:9 free"},
{(const void*)w15013, "florida.js:103 species"},
{(const void*)w15024, "grains.js:17 place3"},
{(const void*)w15031, "moonlock.js:23 rest"},
{(const void*)w15104, "moonstamp.js:68 hang"},
{(const void*)w15123, "moontown.js:13 dim4"},
{(const void*)w15192, "moontown.js:100 stall"},
{(const void*)w15207, "moontown.js:118 sketch"},
{(const void*)w15227, "mooncity.js:15 ground"},
{(const void*)w15284, "mooncity.js:242 ground"},
{(const void*)w15337, "moonlockview.js:118 paint"},
{(const void*)w15538, "japankit.js:53 panes4"},
{(const void*)w15656, "japantowns.js:43 storehouse"},
{(const void*)w15657, "japansights.js:4 at10"},
{(const void*)w15731, "japanplaces.js:74 goldhall"},
{(const void*)w15767, "japanlittles.js:18 onFloor"},
{(const void*)f15858, "japanlittles.js:116 r4"},
{(const void*)w15860, "japanlittles.js:117 function"},
{(const void*)w15906, "japancars.js:38 function"},
{(const void*)w15934, "japan.js:6 ridge6"},
{(const void*)w15944, "japan.js:23 lake3"},
{(const void*)w15982, "track.js:26 back"},
{(const void*)w16008, "track.js:73 unbow"},
{(const void*)w16095, "earth.js:50 G_"},
{(const void*)w16096, "earth.js:51 S_2"},
{(const void*)w16175, "roofs.js:113 tube"},
{(const void*)w16236, "rails.js:78 lamp8"},
{(const void*)w16298, "sites.js:71 function"},
{(const void*)w16361, "sites.js:147 cloth"},
{(const void*)w16384, "sites.js:200 build"},
{(const void*)w16479, "close.js:20 fix"},
{(const void*)f16605, "moon.js:119 bar4"},
{(const void*)w16692, "moon.js:161 function"},
{(const void*)w16743, "moon.js:216 put"},
{(const void*)f16763, "moon.js:238 P15"},
{(const void*)w16790, "form3.js:88 convex"},
{(const void*)w16877, "cast.js:7 one9"},
{(const void*)w16971, "scene.js:92 yields"},
{(const void*)w17000, "scene.js:155 colours"},
{(const void*)w17085, "scene.js:232 function"},
{(const void*)w17216, "scene.js:375 free"},
{(const void*)w17242, "scene.js:415 drape"},
{(const void*)f17340, "pen.js:37 raw"},
{(const void*)w17378, "out.js:6 function"},
{(const void*)w17401, "out.js:29 function"},
{(const void*)w17562, "moonview.js:85 white"},
{(const void*)w17624, "others.js:17 sure"},
{(const void*)w17627, "others.js:21 shows2"},
{(const void*)w17628, "others.js:23 constructor"},
{(const void*)w17641, "others.js:53 rested"},
{(const void*)w17823, "cab.js:13 whole2"},
{(const void*)w17997, "scene.js:273 setCar"},
{(const void*)w18226, "strip.js:71 floor"},
{(const void*)f18304, "garage.js:35 tidy"},
{(const void*)w18351, "ground.js:37 at14"},
{(const void*)w18410, "manual.js:64 nudged"},
{(const void*)f18546, "evening.js:120 cell3"},
{(const void*)w18554, "crowd.js:39 fresh"},
{(const void*)w18620, "crowd.js:250 quiet"},
{(const void*)w18631, "crowd.js:264 function"},
{(const void*)w18660, "surroundlife.js:9 mild"},
{(const void*)w18662, "surroundlife.js:12 function"},
{(const void*)w18724, "surroundlife.js:76 function"},
{(const void*)w18831, "surroundlife.js:190 function"},
{(const void*)w18980, "surround.js:135 function"},
{(const void*)w19102, "surround.js:288 function"},
{(const void*)w19103, "surround.js:288 function"},
{(const void*)w19176, "station.js:153 function"},
{(const void*)w19178, "station.js:155 function"},
{(const void*)w19278, "announcer.js:62 function"},
{(const void*)w19437, "venue.js:16 step"},
{(const void*)w19474, "venue.js:87 onto"},
{(const void*)w19478, "venue.js:92 function"},
{(const void*)w19591, "board.js:119 function"},
{(const void*)w19604, "roaddock.js:25 pumps"},
{(const void*)w19612, "roaddock.js:33 function"},
{(const void*)w19619, "roaddock.js:62 function"},
{(const void*)w19663, "bend.js:6 clamp32"},
{(const void*)w19719, "jolt.js:6 ease16"},
{(const void*)w19732, "roadfeel.js:7 constructor"},
{(const void*)w19794, "tour.js:107 event"},
{(const void*)w19802, "tour.js:139 dry"},
{(const void*)f19848, "tour.js:260 wide_"},
{(const void*)w20004, "pad.js:59 function"},
{(const void*)w20068, "heat.js:34 function"},
{(const void*)w20092, "heat.js:86 report"},
{(const void*)w20141, "story.js:80 then"},
{(const void*)w20158, "story.js:109 log"},
{(const void*)w20173, "story.js:134 act"},
{(const void*)w20185, "story.js:156 lines"},
{(const void*)w20267, "story.js:301 lines"},
{(const void*)w20362, "story.js:462 function"},
{(const void*)w20400, "roadwords.js:31 lines"},
{(const void*)w20409, "career.js:14 r2"},
{(const void*)w20420, "career.js:21 hit"},
{(const void*)w20437, "career.js:93 tyreName"},
{(const void*)w20453, "career.js:172 cap3"},
{(const void*)w20572, "career.js:418 function"},
{(const void*)w20589, "career.js:487 ok"},
{(const void*)w20733, "career.js:597 function"},
{(const void*)f20793, "career.js:672 k"},
{(const void*)w20809, "career.js:740 gain"},
{(const void*)w20814, "career.js:823 gapText"},
{(const void*)w20816, "career.js:827 homeSum"},
{(const void*)w20986, "career.js:1056 function"},
{(const void*)w21178, "shopmarta.js:38 function"},
{(const void*)w21425, "shophome.js:1 extras"},
{(const void*)w21465, "shopdrive.js:27 function"},
{(const void*)w21470, "shopdrive.js:60 function"},
{(const void*)w21554, "shophome.js:93 function"},
{(const void*)w21604, "shophome.js:136 function"},
{(const void*)w21740, "shopshed.js:158 standing4"},
{(const void*)w21741, "shopshed.js:160 dropped"},
{(const void*)w21799, "shoplines.js:37 function"},
{(const void*)w21870, "shoplife.js:37 at"},
{(const void*)w21871, "shoplife.js:37 function"},
{(const void*)w21969, "shopsound.js:23 duck"},
{(const void*)w22074, "shop.js:86 function"},
{(const void*)w22142, "shopview.js:37 function"},
{(const void*)w22148, "shopview.js:40 done"},
{(const void*)w22179, "shopdeal.js:48 back"},
{(const void*)w22197, "shopdeal.js:60 function"},
{(const void*)w22268, "shopfilm.js:45 close"},
{(const void*)w22289, "firstplaces.js:17 function"},
{(const void*)w22297, "firstplaces.js:36 live"},
{(const void*)w22484, "firstevening.js:186 function"},
{(const void*)w22569, "lastweek.js:41 function"},
{(const void*)f22573, "lastweek.js:51 make6"},
{(const void*)w22713, "weekcard.js:131 live"},
{(const void*)w22793, "weekcard.js:182 function"},
{(const void*)w22896, "storyart.js:70 chalk"},
{(const void*)w22959, "storyart.js:107 back"},
{(const void*)w22968, "storyart.js:114 back"},
{(const void*)w23013, "storyart.js:134 live"},
{(const void*)w23020, "storyart.js:137 back"},
{(const void*)w23150, "storyart.js:201 function"},
{(const void*)w23187, "storyart.js:214 function"},
{(const void*)w23229, "storyart.js:229 live"},
{(const void*)w23239, "storyart.js:231 function"},
{(const void*)w23252, "storyart.js:250 since"},
{(const void*)w23259, "storyart.js:260 function"},
{(const void*)f23339, "roadpages.js:56 put7"},
{(const void*)w23367, "roadcards.js:46 japan"},
{(const void*)w23371, "roadcards.js:51 line8"},
{(const void*)f23428, "roadcards.js:88 wheel6"},
{(const void*)w23449, "roadcards.js:106 function"},
{(const void*)w23493, "careerview.js:72 function"},
{(const void*)w23511, "careerview.js:104 function"},
{(const void*)w23614, "careerview.js:212 function"},
{(const void*)w23668, "careerview.js:268 function"},
{(const void*)w23672, "careerview.js:270 function"},
{(const void*)w23737, "main.js:93 function"},
{(const void*)w23764, "main.js:182 function"},
{(const void*)w23777, "main.js:233 press2"},
{(const void*)w23885, "main.js:315 function"},
{(const void*)w23900, "main.js:330 showBuild"},
{(const void*)w23963, "main.js:409 talks"},
{(const void*)f23985, "main.js:424 R6"},
{(const void*)w24055, "main.js:473 main"},
{(const void*)w24254, "main.js:633 function"},
{(const void*)w24319, "main.js:830 coat"},
{(const void*)w24336, "main.js:833 now"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
