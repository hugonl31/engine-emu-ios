#include "game.hpp"
// quick 616
Value f6(Value x_7661, Value t_7662, double v_7663, Value unit3_7664, Value l_7665, double y_7666, Value hot3_7667) { Globals& G = *now_; 
(void)({ const double t65 = 8.0; set(G.EYE_105, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_7668 = call(G.pastel_106, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_7661; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_105, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_7661, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_7661, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_7662, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_7662, NM(38), SITE(61))) ? TX(18) : get(t_7662, NM(38), SITE(60)))); Value t71 = add(l_7665, Value(9.0)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_7661, t70, t71, Value(y_7666), t72, (truthy(hot3_7667) ? get(G.C_30, NM(32), SITE(63)) : soft9_7668), TX(11)); });
(void)({ Value t74 = add(l_7665, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_7661, Value(v_7663), t74, Value(y_7666), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_7661, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_7668; set(x_7661, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_7661, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_7661, unit3_7664, add(l_7665, Value(90.0)), Value(y_7666)}; call(G.ink_50, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_7661; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// box 11199
Value w147(const Call& c) { (void)c;   Box* P16_8623 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8634 = c[0]; Value b_8635 = c[1]; Value w_8636 = c[2]; Value h4_8637 = c[3]; Value q2_8638 = c[4]; Value t1376 = c[5]; if (t1376.undef()) t1376 = Value(true); Value s2_8639 = t1376; 
(void)({ const Value t1377 = P16_8623->v; ({ const Value t1378[] = {listed({listed({a2_8634, b_8635}), listed({add(a2_8634, w_8636), b_8635}), listed({add(a2_8634, w_8636), add(b_8635, h4_8637)}), listed({a2_8634, add(b_8635, h4_8637)})}), q2_8638, s2_8639}; invoke(t1377, NM(280), SITE(946), t1378, uint32_t(3)); }); });
return undefined;
}
// sun 18244
Value f294(Value q2_9939, Value K_9911, Value dim15_9924, Value css12_9917, Value mixc17_9918, Value o_9915, Value L3_9919) { 
return (less(get(K_9911, NM(363), SITE(2664)), Value(0.3), 1) ? f293(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9917, mixc17_9918, K_9911, o_9915, L3_9919) : ({ const Value t4144[] = {({ const Value t4145[] = {({ const Value t4146 = K_9911; ({ const Value t4147[] = {get(o_9915, NM(146), SITE(2659)), ({ const Value t4148 = L3_9919; ({ const Value t4149[] = {q2_9939}; invoke(t4148, NM(410), SITE(2660), t4149, uint32_t(1)); }); })}; invoke(t4146, NM(318), SITE(2661), t4147, uint32_t(2)); }); }), get(L3_9919, NM(79), SITE(2662)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9919, NM(298), SITE(2663)))))))}; call(mixc17_9918, undefined, t4145, uint32_t(3)); })}; call(css12_9917, undefined, t4144, uint32_t(1)); }));
}
// function 20494
Value w333(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10213 = c.fn->held_()[0]; const Value floor9_10225 = c.fn->held_()[1]; Box* trend_10224 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R5_10210 = c.fn->held_()[3]; Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_10208 = c.fn->held_()[5];  Value x2_10298 = c[0]; Value i_10299 = c[1]; 
double w_10300 = ({ double t5070 = ({ Value t5069 = ({ const Value t5067[] = {x2_10298, Value(0.0), Value(2500.0)}; call(G.ease_259, undefined, t5067, uint32_t(3)); }); (num(t5069) * num(({ const Value t5068[] = {Value((num(L3_10213) - num(x2_10298))), Value(0.0), Value(2500.0)}; call(G.ease_259, undefined, t5068, uint32_t(3)); }))); }); (t5070 * num(f331(x2_10298, seed2_10140, id_10208))); });
return Value(Jmax(num(floor9_10225), num(({ Value t5077 = ({ const Value t5071[] = {x2_10298}; call(trend_10224->v, undefined, t5071, uint32_t(1)); }); add(t5077, Value((w_10300 * ({ double t5076 = ({ Value t5073 = get(R5_10210, NM(509), SITE(3228)); (num(t5073) * num(({ const Value t5072[] = {seed2_10140->v, add(Value(300.0), id_10208), Value(((num(x2_10298) / num(get(R5_10210, NM(71), SITE(3229)))) * 2.0))}; call(G.noise_261, undefined, t5072, uint32_t(3)); }))); }); (t5076 + ({ Value t5075 = get(R5_10210, NM(510), SITE(3230)); (num(t5075) * ((num(({ const Value t5074[] = {seed2_10140->v, Value(52.0), id_10208, i_10299}; call(G.hash_260, undefined, t5074, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// ride2 21198
Value f487(Value o_10907, Value to2_10908, double acc_10909, double top3_10910, Value kind3_10911, Value dt_10912) { Globals& G = *now_; 
if (({ Value t5731 = get(o_10907, NM(562), SITE(3719)); equal(t5731, ({ 0.0; undefined; })); })) {
(void)({ const double t5733 = ({ const double t5732 = 0.0; set(o_10907, NM(563), Value(t5732), SITE(3720)); t5732; }); set(o_10907, NM(562), Value(t5733), SITE(3721)); t5733; });
}
(void)({ const Value t5735 = o_10907; Value t5734 = get(t5735, NM(564), SITE(3722)); if (t5734.none()) { t5734 = Value(0.0); set(t5735, NM(564), t5734, SITE(3723)); } t5734; });
if (!less(dt_10912, Value(0.0), 1)) {
return undefined;
}
{
double most2_10921 = (0.13 * num(({ const Value t5736 = get(o_10907, NM(194), SITE(3724)); !t5736.none() ? t5736 : Value(14.0); })));
if ((std::fabs(num(({ const Value t5737 = get(o_10907, NM(561), SITE(3725)); truthy(t5737) ? t5737 : Value(0.0); }))) > most2_10921)) {
{
(void)({ const double t5738 = (Jsign(num(get(o_10907, NM(561), SITE(3726)))) * most2_10921); set(o_10907, NM(561), Value(t5738), SITE(3727)); t5738; });
(void)({ const Value t5739 = null; set(o_10907, NM(518), t5739, SITE(3728)); t5739; });
}
}
}
Value C6_10913 = get(o_10907, NM(518), SITE(3729));
if (truthy(({ const Value t5746 = ({ const Value t5744 = ({ const Value t5743 = ({ const Value t5740 = C6_10913; !truthy(t5740) ? t5740 : Value(!truthy(get(C6_10913, NM(136), SITE(3730)))); }); !truthy(t5743) ? t5743 : Value((({ Value t5742 = get(C6_10913, NM(565), SITE(3731)); (num(t5742) * num(({ const Value t5741 = get(o_10907, NM(561), SITE(3732)); truthy(t5741) ? t5741 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t5744) ? t5744 : Value((std::fabs(num(get(C6_10913, NM(565), SITE(3733)))) > 0.0001)); }); !truthy(t5746) ? t5746 : Value((std::fabs(({ Value t5745 = get(C6_10913, NM(7), SITE(3734)); (num(t5745) - num(get(o_10907, NM(54), SITE(3735)))); })) > 1e-7)); }))) {
(void)({ const double t5747 = 0.4; set(o_10907, NM(415), Value(t5747), SITE(3736)); t5747; });
} else {
if (less(get(o_10907, NM(415), SITE(3737)), Value(0.0), 1)) {
(void)({ const Value t5748 = o_10907; const Value t5750 = get(t5748, NM(415), SITE(3738)); const double t5751 = (num(t5750) - num(dt_10912)); set(t5748, NM(415), Value(t5751), SITE(3739)); t5751; });
}
}
if (less(get(o_10907, NM(415), SITE(3740)), Value(0.0), 1)) {
(void)(to2_10908 = ({ 0.0; undefined; }));
}
bool free4_10914 = ({ Value t5752 = to2_10908; equal(t5752, ({ 0.0; undefined; })); });
if (truthy(({ const Value t5767 = ({ const Value t5764 = ({ const Value t5762 = ({ const Value t5758 = ({ const Value t5756 = ({ const Value t5754 = ({ const bool t5753 = !truthy(C6_10913); t5753 ? Value(t5753) : get(C6_10913, NM(136), SITE(3741)); }); truthy(t5754) ? t5754 : Value(!equal(get(C6_10913, NM(504), SITE(3742)), Value(free4_10914))); }); truthy(t5756) ? t5756 : Value((!free4_10914 && (std::fabs(({ Value t5755 = get(C6_10913, NM(80), SITE(3743)); (num(t5755) - num(to2_10908)); })) > 0.004))); }); truthy(t5758) ? t5758 : Value(({ Value t5757 = kind3_10911; less(t5757, get(C6_10913, NM(57), SITE(3744)), 1); })); }); truthy(t5762) ? t5762 : Value(((!free4_10914 && (({ Value t5759 = get(C6_10913, NM(566), SITE(3745)); (num(t5759) - num(get(C6_10913, NM(160), SITE(3746)))); }) > 0.5)) && (({ double t5760 = top3_10910; (t5760 > (num(get(C6_10913, NM(13), SITE(3747))) * 1.25)); }) || ({ double t5761 = acc_10909; (t5761 > (num(get(C6_10913, NM(567), SITE(3748))) * 1.25)); })))); }); truthy(t5764) ? t5764 : Value((std::fabs(({ Value t5763 = get(C6_10913, NM(7), SITE(3749)); (num(t5763) - num(get(o_10907, NM(54), SITE(3750)))); })) > 0.000001)); }); truthy(t5767) ? t5767 : Value((std::fabs(({ Value t5766 = get(C6_10913, NM(565), SITE(3751)); (num(t5766) - num(({ const Value t5765 = get(o_10907, NM(561), SITE(3752)); truthy(t5765) ? t5765 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_10922 = (free4_10914 ? ({ Value t5769 = get(o_10907, NM(54), SITE(3753)); add(t5769, Value((num(({ const Value t5768 = get(o_10907, NM(561), SITE(3754)); truthy(t5768) ? t5768 : Value(0.0); })) * 0.4))); }) : to2_10908); double d_10923 = ({ double t5770 = (num(goal_10922) - num(get(o_10907, NM(54), SITE(3755)))); (t5770 * G.LANE2_857); });
if (((((std::fabs(d_10923) < 0.004) && (std::fabs(num(({ const Value t5771 = get(o_10907, NM(561), SITE(3756)); truthy(t5771) ? t5771 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_10907, NM(562), SITE(3757)))) < 0.002)) && (std::fabs(num(get(o_10907, NM(563), SITE(3758)))) < 0.01))) {
{
(void)({ const Value t5772 = goal_10922; set(o_10907, NM(54), t5772, SITE(3759)); t5772; });
(void)({ const double t5776 = ({ const double t5775 = ({ const double t5774 = ({ const double t5773 = 0.0; set(o_10907, NM(564), Value(t5773), SITE(3760)); t5773; }); set(o_10907, NM(563), Value(t5774), SITE(3761)); t5774; }); set(o_10907, NM(562), Value(t5775), SITE(3762)); t5775; }); set(o_10907, NM(561), Value(t5776), SITE(3763)); t5776; });
(void)({ const Value t5777 = null; set(o_10907, NM(518), t5777, SITE(3764)); t5777; });
return undefined;
}
}
if (truthy(({ const Value t5779 = C6_10913; !truthy(t5779) ? t5779 : Value(({ Value t5778 = get(C6_10913, NM(57), SITE(3765)); less(t5778, kind3_10911, 1); })); }))) {
{
(void)(kind3_10911 = get(C6_10913, NM(57), SITE(3766)));
(void)(acc_10909 = ({ double t5780 = acc_10909; Jmax(t5780, num(get(C6_10913, NM(567), SITE(3767)))); }));
(void)(top3_10910 = ({ double t5781 = top3_10910; Jmax(t5781, num(get(C6_10913, NM(13), SITE(3768)))); }));
}
}
(void)(C6_10913 = ({ const Value t5784 = ({ double t5782 = acc_10909; double t5783 = top3_10910; f486(o_10907, d_10923, Value(t5782), t5783, kind3_10911); }); set(o_10907, NM(518), t5784, SITE(3769)); t5784; }));
(void)({ Value t5786 = C6_10913; ({ const double t5785 = acc_10909; set(t5786, NM(567), Value(t5785), SITE(3770)); t5785; }); });
(void)({ Value t5788 = C6_10913; ({ const double t5787 = top3_10910; set(t5788, NM(13), Value(t5787), SITE(3771)); t5787; }); });
(void)({ Value t5790 = C6_10913; ({ const Value t5789 = to2_10908; set(t5790, NM(80), t5789, SITE(3772)); t5789; }); });
(void)({ const Value t5791 = goal_10922; set(C6_10913, NM(568), t5791, SITE(3773)); t5791; });
(void)({ const bool t5792 = free4_10914; set(C6_10913, NM(504), Value(t5792), SITE(3774)); t5792; });
(void)({ Value t5794 = C6_10913; ({ const Value t5793 = kind3_10911; set(t5794, NM(57), t5793, SITE(3775)); t5793; }); });
(void)({ Value t5796 = C6_10913; ({ const Value t5795 = get(o_10907, NM(54), SITE(3776)); set(t5796, NM(260), t5795, SITE(3777)); t5795; }); });
(void)({ const double t5797 = 0.0; set(C6_10913, NM(160), Value(t5797), SITE(3778)); t5797; });
}
}
Value p0_10915 = get(o_10907, NM(562), SITE(3779)); Value w0_10916 = ({ const Value t5798 = get(o_10907, NM(564), SITE(3780)); truthy(t5798) ? t5798 : Value(0.0); }); Value x02_10917 = get(o_10907, NM(54), SITE(3781)); Value v0_10918 = ({ const Value t5799 = get(o_10907, NM(561), SITE(3782)); truthy(t5799) ? t5799 : Value(0.0); });
(void)({ const Value t5800 = C6_10913; const Value t5802 = get(t5800, NM(160), SITE(3783)); const Value t5803 = add(t5802, dt_10912); set(t5800, NM(160), t5803, SITE(3784)); t5803; });
if (({ Value t5804 = get(C6_10913, NM(160), SITE(3785)); less(t5804, get(C6_10913, NM(566), SITE(3786)), 3); })) {
{
(void)({ const Value t5805 = get(C6_10913, NM(568), SITE(3787)); set(o_10907, NM(54), t5805, SITE(3788)); t5805; });
(void)({ const double t5808 = ({ const double t5807 = ({ const double t5806 = 0.0; set(o_10907, NM(563), Value(t5806), SITE(3789)); t5806; }); set(o_10907, NM(562), Value(t5807), SITE(3790)); t5807; }); set(o_10907, NM(561), Value(t5808), SITE(3791)); t5808; });
}
} else {
{
const Value t5811 = listOf(({ const Value t5809[] = {C6_10913, Value(({ Value t5810 = get(C6_10913, NM(160), SITE(3792)); (num(t5810) / num(get(C6_10913, NM(566), SITE(3793)))); }))}; call(G.at2_868, undefined, t5809, uint32_t(2)); })); Value x_10924 = element(t5811, 0.0); Value v_10925 = element(t5811, 1.0); Value a2_10926 = element(t5811, 2.0); Value j_10927 = element(t5811, 3.0);
(void)({ const Value t5813 = ({ Value t5812 = get(C6_10913, NM(260), SITE(3794)); add(t5812, Value((num(x_10924) / G.LANE2_857))); }); set(o_10907, NM(54), t5813, SITE(3795)); t5813; });
(void)({ const double t5814 = (num(v_10925) / G.LANE2_857); set(o_10907, NM(561), Value(t5814), SITE(3796)); t5814; });
(void)({ const double t5815 = std::atan((num(a2_10926) / G.G3_856)); set(o_10907, NM(562), Value(t5815), SITE(3797)); t5815; });
(void)({ const Value t5817 = ({ const Value t5816[] = {a2_10926, j_10927}; call(G.tipOf_869, undefined, t5816, uint32_t(2)); }); set(o_10907, NM(563), t5817, SITE(3798)); t5817; });
}
}
double w_10919 = ((num(get(o_10907, NM(562), SITE(3799))) - num(p0_10915)) / num(dt_10912)); Value k_10920 = ({ const Value t5818[] = {({ const Value t5819[] = {Value(w_10919), Value((num(w0_10916) - (G.HAND_863 * num(dt_10912)))), add(w0_10916, Value((G.HAND_863 * num(dt_10912))))}; call(G.clamp4_256, undefined, t5819, uint32_t(3)); }), Value((-G.MAX_862)), Value(G.MAX_862)}; call(G.clamp4_256, undefined, t5818, uint32_t(3)); });
(void)({ const Value t5820 = k_10920; set(o_10907, NM(564), t5820, SITE(3800)); t5820; });
if ((std::fabs((num(k_10920) - w_10919)) > 0.02)) {
{
(void)({ const Value t5821 = k_10920; set(o_10907, NM(563), t5821, SITE(3801)); t5821; });
(void)({ const Value t5822 = add(p0_10915, Value((num(k_10920) * num(dt_10912)))); set(o_10907, NM(562), t5822, SITE(3802)); t5822; });
(void)({ const Value t5825 = add(v0_10918, Value((({ double t5824 = ({ double t5823 = G.G3_856; (t5823 * std::tan(num(get(o_10907, NM(562), SITE(3803))))); }); (t5824 / G.LANE2_857); }) * num(dt_10912)))); set(o_10907, NM(561), t5825, SITE(3804)); t5825; });
(void)({ const Value t5826 = add(x02_10917, Value(((num(add(v0_10918, get(o_10907, NM(561), SITE(3805)))) / 2.0) * num(dt_10912)))); set(o_10907, NM(54), t5826, SITE(3806)); t5826; });
(void)({ const bool t5827 = true; set(C6_10913, NM(136), Value(t5827), SITE(3807)); t5827; });
return undefined;
}
}
(void)({ Value t5829 = C6_10913; ({ const Value t5828 = get(o_10907, NM(54), SITE(3808)); set(t5829, NM(7), t5828, SITE(3809)); t5828; }); });
(void)({ Value t5831 = C6_10913; ({ const Value t5830 = get(o_10907, NM(561), SITE(3810)); set(t5831, NM(565), t5830, SITE(3811)); t5830; }); });
return undefined;
}
// n3 21466
Value f499(double x_11016, double z_11017, double c2_11010, double s2_11009) { 
return listed({Value(((x_11016 * c2_11010) + (z_11017 * s2_11009))), Value(0.0), Value(((z_11017 * c2_11010) - (x_11016 * s2_11009)))});
}
// tip 23382
Value f557(Value c2_11585, Value q2_11586, Value A3_11587, Value tone3_11588, bool fine_11589) { Globals& G = *now_; 
Value g_11590 = ({ const Value t6892 = c2_11585; ({ const Value t6893[] = {({ Value t6895 = get(q2_11586, NM(608), SITE(4323)); add(t6895, Value(({ Value t6894 = get(q2_11586, NM(610), SITE(4324)); (num(t6894) * num(get(q2_11586, NM(613), SITE(4325)))); }))); }), ({ Value t6897 = get(q2_11586, NM(609), SITE(4326)); add(t6897, Value(({ Value t6896 = get(q2_11586, NM(611), SITE(4327)); (num(t6896) * num(get(q2_11586, NM(613), SITE(4328)))); }))); }), ({ Value t6899 = get(q2_11586, NM(608), SITE(4329)); add(t6899, Value(({ Value t6898 = get(q2_11586, NM(610), SITE(4330)); (num(t6898) * num(get(q2_11586, NM(612), SITE(4331)))); }))); }), ({ Value t6901 = get(q2_11586, NM(609), SITE(4332)); add(t6901, Value(({ Value t6900 = get(q2_11586, NM(611), SITE(4333)); (num(t6900) * num(get(q2_11586, NM(612), SITE(4334)))); }))); })}; invoke(t6892, NM(300), SITE(4335), t6893, uint32_t(4)); }); }); double w_11591 = ({ Value t6902 = get(q2_11586, NM(261), SITE(4336)); (num(t6902) - num(get(q2_11586, NM(260), SITE(4337)))); });
(void)({ const Value t6903 = c2_11585; invoke(t6903, NM(35), SITE(4338), nullptr, uint32_t(0)); });
(void)({ const Value t6904 = A3_11587; set(c2_11585, NM(30), t6904, SITE(4339)); t6904; });
(void)({ const Value t6906 = ({ const Value t6905[] = {g_11590, get(G.METAL_958, NM(614), SITE(4340)), tone3_11588}; call(G.round4_959, undefined, t6905, uint32_t(3)); }); set(c2_11585, NM(27), t6906, SITE(4341)); t6906; });
(void)({ const Value t6907 = c2_11585; ({ const Value t6908[] = {get(q2_11586, NM(259), SITE(4342))}; invoke(t6907, NM(188), SITE(4343), t6908, uint32_t(1)); }); });
(void)({ const Value t6909 = c2_11585; ({ const Value t6910[] = {get(q2_11586, NM(259), SITE(4344))}; invoke(t6909, NM(322), SITE(4345), t6910, uint32_t(1)); }); });
Value s2_11592 = ({ const Value t6911 = c2_11585; ({ const Value t6912[] = {get(q2_11586, NM(260), SITE(4346)), Value(0.0), get(q2_11586, NM(261), SITE(4347)), Value(0.0)}; invoke(t6911, NM(300), SITE(4348), t6912, uint32_t(4)); }); });
(void)({ const Value t6913 = s2_11592; ({ const Value t6914[] = {Value(0.0), TX(327)}; invoke(t6913, NM(45), SITE(4349), t6914, uint32_t(2)); }); });
(void)({ const Value t6915 = s2_11592; ({ const Value t6916[] = {Value(0.45), TX(328)}; invoke(t6915, NM(45), SITE(4350), t6916, uint32_t(2)); }); });
(void)({ const Value t6917 = s2_11592; ({ const Value t6918[] = {Value(1.0), TX(329)}; invoke(t6917, NM(45), SITE(4351), t6918, uint32_t(2)); }); });
(void)({ const Value t6919 = s2_11592; set(c2_11585, NM(27), t6919, SITE(4352)); t6919; });
(void)({ const Value t6920 = c2_11585; ({ const Value t6921[] = {Value((num(get(q2_11586, NM(260), SITE(4353))) - 1.0)), Value((num(get(q2_11586, NM(609), SITE(4354))) - 20.0)), Value((w_11591 + 2.0)), Value(40.0)}; invoke(t6920, NM(46), SITE(4355), t6921, uint32_t(4)); }); });
if (fine_11589) {
{
double h4_11593 = ({ Value t6922 = get(q2_11586, NM(613), SITE(4356)); (num(t6922) - num(get(q2_11586, NM(612), SITE(4357)))); }); double e_11594 = Jmin(1.5, (w_11591 * 0.16)); Value y_11595 = ({ Value t6926 = get(q2_11586, NM(609), SITE(4358)); add(t6926, Value(({ double t6925 = ({ Value t6923 = get(q2_11586, NM(260), SITE(4359)); (num(t6923) - num(get(q2_11586, NM(608), SITE(4360)))); }); (t6925 * ({ double t6924 = (-num(get(q2_11586, NM(610), SITE(4361)))); (t6924 / num(get(q2_11586, NM(611), SITE(4362)))); })); }))); });
(void)({ const Value t6928 = ({ const Value t6927[] = {TX(330)}; call(tone3_11588, undefined, t6927, uint32_t(1)); }); set(c2_11585, NM(27), t6928, SITE(4363)); t6928; });
(void)({ const Value t6929 = c2_11585; invoke(t6929, NM(186), SITE(4364), nullptr, uint32_t(0)); });
(void)({ const Value t6930 = c2_11585; ({ const Value t6931[] = {add(get(q2_11586, NM(260), SITE(4365)), Value((e_11594 * 0.45))), y_11595, Value((e_11594 * 0.62)), Value((h4_11593 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t6930, NM(187), SITE(4366), t6931, uint32_t(7)); }); });
(void)({ const Value t6932 = c2_11585; invoke(t6932, NM(188), SITE(4367), nullptr, uint32_t(0)); });
(void)({ const Value t6933 = TX(331); set(c2_11585, NM(27), t6933, SITE(4368)); t6933; });
(void)({ const Value t6934 = c2_11585; ({ const Value t6935[] = {add(get(q2_11586, NM(260), SITE(4369)), Value((e_11594 * 1.35))), Value((num(y_11595) - h4_11593)), Value(0.35), Value((2.0 * h4_11593))}; invoke(t6934, NM(46), SITE(4370), t6935, uint32_t(4)); }); });
}
}
(void)({ const Value t6936 = c2_11585; invoke(t6936, NM(40), SITE(4371), nullptr, uint32_t(0)); });
return undefined;
}
// put7 26449
Value f630(Value q2_12116, Value f3_12117, Value w_12118, Value al_12119, Value base10_12072, Value ctx_12044, Value P16_12061, Value grey2_12083, Value edge5_12077, Value ink2_12063, double u_12070) { Globals& G = *now_; 
if (!truthy(q2_12116)) {
return undefined;
}
if (truthy(f3_12117)) {
{
(void)({ const Value t8029 = base10_12072; set(ctx_12044, NM(30), t8029, SITE(5185)); t8029; });
(void)({ const Value t8030 = f3_12117; set(ctx_12044, NM(27), t8030, SITE(5186)); t8030; });
(void)({ const Value t8031 = ctx_12044; ({ const Value t8032[] = {q2_12116}; invoke(t8031, NM(188), SITE(5187), t8032, uint32_t(1)); }); });
}
}
if (truthy(w_12118)) {
{
(void)f629(w_12118, al_12119, u_12070, ctx_12044, base10_12072);
(void)({ const Value t8033 = (truthy(P16_12061) ? (((equal(q2_12116, G.hat_979) || equal(q2_12116, G.visor_980)) || equal(q2_12116, G.peak_981)) ? grey2_12083 : edge5_12077) : ink2_12063); set(ctx_12044, NM(185), t8033, SITE(5188)); t8033; });
(void)({ const Value t8034 = ctx_12044; ({ const Value t8035[] = {q2_12116}; invoke(t8034, NM(190), SITE(5189), t8035, uint32_t(1)); }); });
}
}
return undefined;
}
// function 26464
Value w632(const Call& c) { Globals& G = *now_; (void)c;   const Value g_12120 = c.fn->held_()[0]; const Value lum2_12065 = c.fn->held_()[1]; const Value fill_12064 = c.fn->held_()[2]; const Value pale2_12067 = c.fn->held_()[3]; const Value own9_12121 = c.fn->held_()[4];  Value t_12122 = c[0]; Value n3_12123 = c[1]; 
return ({ const Value t8041 = g_12120; ({ const Value t8042[] = {t_12122, (less(lum2_12065, Value(0.2), 0) ? (truthy(n3_12123) ? ({ const Value t8043[] = {fill_12064, TX(446), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_12123)}; call(G.mix4_994, undefined, t8043, uint32_t(3)); }) : ({ const Value t8044[] = {fill_12064, pale2_12067, Value(0.16)}; call(G.mix4_994, undefined, t8044, uint32_t(3)); })) : ({ const Value t8045[] = {own9_12121, TX(447), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_12123)}; call(G.mix4_994, undefined, t8045, uint32_t(3)); }))}; invoke(t8041, NM(45), SITE(5192), t8042, uint32_t(2)); }); });
}
// function 26477
Value w637(const Call& c) { (void)c;   const Value ctx_12044 = c.fn->held_()[0]; const Value tone3_12062 = c.fn->held_()[1];  Value r_12137 = c[0]; 
Value g_12138 = ({ const Value t8068 = ctx_12044; ({ const Value t8069[] = {Value(0.0), r_12137, Value(0.0), Value((-num(r_12137)))}; invoke(t8068, NM(300), SITE(5202), t8069, uint32_t(4)); }); });
(void)({ const Value t8070 = g_12138; ({ const Value t8071[] = {Value(0.0), ({ const Value t8072[] = {TX(448)}; call(tone3_12062, undefined, t8072, uint32_t(1)); })}; invoke(t8070, NM(45), SITE(5203), t8071, uint32_t(2)); }); });
(void)({ const Value t8073 = g_12138; ({ const Value t8074[] = {Value(0.35), ({ const Value t8075[] = {TX(449)}; call(tone3_12062, undefined, t8075, uint32_t(1)); })}; invoke(t8073, NM(45), SITE(5204), t8074, uint32_t(2)); }); });
(void)({ const Value t8076 = g_12138; ({ const Value t8077[] = {Value(1.0), ({ const Value t8078[] = {TX(450)}; call(tone3_12062, undefined, t8078, uint32_t(1)); })}; invoke(t8076, NM(45), SITE(5205), t8077, uint32_t(2)); }); });
return g_12138;
}
// coat_ 26590
Value f645(Value q2_12185, double w_12186, double al_12187, Value c2_12188, Value P16_12061, Value fill_12064, Value base10_12072, Value ctx_12044, Value o_12049, Value lv_12057, Value d_12051, Value edge5_12077, Value grey2_12083, Value ink2_12063, double u_12070, Value sun_12066, Value lum2_12065, Value topL_12075, Value footL_12076, Value rgb11_12082) { 
if (!truthy(P16_12061)) {
return f630(q2_12185, fill_12064, Value(w_12186), Value(al_12187), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070);
}
if (!truthy(q2_12185)) {
return undefined;
}
(void)({ const Value t8255 = base10_12072; set(ctx_12044, NM(30), t8255, SITE(5357)); t8255; });
(void)({ const Value t8257 = ({ const Value t8256 = c2_12188; truthy(t8256) ? t8256 : fill_12064; }); set(ctx_12044, NM(27), t8257, SITE(5358)); t8257; });
(void)({ const Value t8258 = ctx_12044; ({ const Value t8259[] = {q2_12185}; invoke(t8258, NM(188), SITE(5359), t8259, uint32_t(1)); }); });
{
Value m3_12189 = ({ const Value t8262 = ({ const Value t8260 = get(o_12049, NM(589), SITE(5360)); !truthy(t8260) ? t8260 : lv_12057; }); !truthy(t8262) ? t8262 : ({ double t8261 = Jmin(3.0, (1500.0 / num(get(d_12051, NM(59), SITE(5361))))); f542(q2_12185, d_12051, t8261, Value(((less(get(d_12051, NM(59), SITE(5362)), Value(800.0), 1) && !truthy(get(d_12051, NM(598), SITE(5363)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_12189)) {
(void)f641(m3_12189, 1.0, ctx_12044, base10_12072, o_12049, P16_12061, sun_12066, lum2_12065);
} else {
(void)f640(q2_12185, MISSING, ctx_12044, topL_12075, footL_12076, P16_12061, o_12049, rgb11_12082, lum2_12065, base10_12072);
}
}
(void)f629(Value(w_12186), Value(al_12187), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8263 = edge5_12077; set(ctx_12044, NM(185), t8263, SITE(5364)); t8263; });
(void)({ const Value t8264 = ctx_12044; ({ const Value t8265[] = {q2_12185}; invoke(t8264, NM(190), SITE(5365), t8265, uint32_t(1)); }); });
return undefined;
}
// shine5 26715
Value f653(Value S37_12226, Value c2_12227, Value night11_12097, Value ctx_12044, Value tone3_12062) { Globals& G = *now_; 
if (equal(get(c2_12227, NM(220), SITE(5452)), night11_12097)) {
return get(c2_12227, NM(271), SITE(5453));
}
Value g_12228 = ({ const Value t8382 = ctx_12044; ({ Arr* t8383 = array(2); spread(t8383, get(c2_12227, NM(139), SITE(5454))); spread(t8383, get(c2_12227, NM(80), SITE(5455))); const Value t8383r = invoke(t8382, NM(300), SITE(5456), t8383->a, uint32_t(t8383->n)); keep(t8383); t8383r; }); }); Value l_12229 = ({ const Value t8389 = ({ Value t8385; t8385 = ({ const Value t8386 = element(G.STUFF_974, S37_12226); if (t8386.none()) goto L8384; element(t8386, 0.0); }); L8384: t8385; }); truthy(t8389) ? t8389 : listed({({ const Value t8387[] = {S37_12226, TX(400), Value(0.18)}; call(G.mix4_994, undefined, t8387, uint32_t(3)); }), S37_12226, ({ const Value t8388[] = {S37_12226, TX(453), Value(0.45)}; call(G.mix4_994, undefined, t8388, uint32_t(3)); })}); });
(void)({ const Value t8390 = l_12229; ({ const Value t8391[] = {Value(function(w654, "", 2, {g_12228, l_12229, tone3_12062}, 2))}; invoke(t8390, NM(21), SITE(5457), t8391, uint32_t(1)); }); });
(void)({ const Value t8392 = night11_12097; set(c2_12227, NM(220), t8392, SITE(5458)); t8392; });
return ({ const Value t8393 = g_12228; set(c2_12227, NM(271), t8393, SITE(5459)); t8393; });
}
// metal_ 27293
Value f677(Value P16_12061) { 
return get(P16_12061, NM(233), SITE(5954));
}
// wheel 27767
Value f692(Value c2_12484, Value o_12485, Value q2_12486, Value x_12487, Value r_12488, Value m3_12489, Value w_12490, Value T5_12491, Value metal_12492, Value roll4_12493) { Globals& G = *now_; 
Value al_12494 = get(c2_12484, NM(30), SITE(6189)); double turn6_12495 = ((-num(roll4_12493)) / num(r_12488)); Value sp_12496 = ({ const Value t9393[] = {Value(1.0), Value(((num(({ const Value t9394 = get(o_12485, NM(689), SITE(6190)); truthy(t9394) ? t9394 : Value(0.0); })) / num(r_12488)) / 0.75))}; call(G.min_1013, undefined, t9393, uint32_t(2)); });
if (truthy(get(q2_12486, NM(375), SITE(6191)))) {
{
(void)({ const Value t9396 = ({ const Value t9395[] = {TX(552)}; call(T5_12491, undefined, t9395, uint32_t(1)); }); set(c2_12484, NM(185), t9396, SITE(6192)); t9396; });
(void)({ const Value t9398 = ({ const Value t9397[] = {Value(0.035), w_12490}; call(G.max_1014, undefined, t9397, uint32_t(2)); }); set(c2_12484, NM(189), t9398, SITE(6193)); t9398; });
(void)({ const Value t9399 = c2_12484; invoke(t9399, NM(186), SITE(6194), nullptr, uint32_t(0)); });
(void)({ const Value t9400 = c2_12484; ({ const Value t9401[] = {x_12487, r_12488, Value((num(r_12488) - 0.018)), Value(0.0), Value(G.TAU13_1012)}; invoke(t9400, NM(202), SITE(6195), t9401, uint32_t(5)); }); });
(void)({ const Value t9402 = c2_12484; invoke(t9402, NM(190), SITE(6196), nullptr, uint32_t(0)); });
if ((less(m3_12489, Value(7.0), 1) && less(sp_12496, Value(1.0), 0))) {
{
(void)({ const Value t9403 = metal_12492; set(c2_12484, NM(185), t9403, SITE(6197)); t9403; });
(void)({ const double t9404 = (num(w_12490) * 0.6); set(c2_12484, NM(189), Value(t9404), SITE(6198)); t9404; });
(void)({ const double t9406 = ({ double t9405 = (num(al_12494) * 0.5); (t9405 * (1.0 - num(sp_12496))); }); set(c2_12484, NM(30), Value(t9406), SITE(6199)); t9406; });
(void)({ const Value t9407 = c2_12484; invoke(t9407, NM(186), SITE(6200), nullptr, uint32_t(0)); });
{ double e_12503 = 0.0;
for (; (e_12503 < 9.0); (e_12503 = (e_12503 + 1.0))) {
{
double t_12504 = ((({ double t9409 = e_12503; (t9409 * G.TAU13_1012); }) / 9.0) + turn6_12495);
(void)({ const Value t9410 = c2_12484; ({ const Value t9411[] = {x_12487, r_12488}; invoke(t9410, NM(193), SITE(6201), t9411, uint32_t(2)); }); });
(void)({ const Value t9412 = c2_12484; ({ const Value t9413[] = {add(x_12487, Value(((num(({ const Value t9414[] = {Value(t_12504)}; call(G.cos_1018, undefined, t9414, uint32_t(1)); })) * num(r_12488)) * 0.95))), add(r_12488, Value(((num(({ const Value t9415[] = {Value(t_12504)}; call(G.sin_1017, undefined, t9415, uint32_t(1)); })) * num(r_12488)) * 0.95)))}; invoke(t9412, NM(192), SITE(6202), t9413, uint32_t(2)); }); });
}
} }
(void)({ const Value t9416 = c2_12484; invoke(t9416, NM(190), SITE(6203), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9417 = al_12494; set(c2_12484, NM(30), t9417, SITE(6204)); t9417; });
return undefined;
}
}
(void)f693(r_12488, ({ const Value t9418[] = {TX(498)}; call(T5_12491, undefined, t9418, uint32_t(1)); }), c2_12484, x_12487, r_12488);
if (less(m3_12489, Value(7.0), 2)) {
return undefined;
}
(void)({ double t9420 = (num(r_12488) * 0.93); f693(Value(t9420), ({ const Value t9419[] = {TX(553)}; call(T5_12491, undefined, t9419, uint32_t(1)); }), c2_12484, x_12487, r_12488); });
Value deep4_12498 = ({ const Value t9426 = ({ const Value t9424 = ({ const Value t9423 = ({ const Value t9421 = get(q2_12486, NM(716), SITE(6205)); truthy(t9421) ? t9421 : get(q2_12486, NM(719), SITE(6206)); }); truthy(t9423) ? t9423 : Value((less(lengthOf(get(q2_12486, NM(4), SITE(6207)), SITE(6208)), Value(2.0), 1) && !({ Value t9422 = get(o_12485, NM(87), SITE(6209)); isIn(t9422, G.RIDER_1037); }))); }); truthy(t9424) ? t9424 : Value((less(get(q2_12486, NM(460), SITE(6210)), Value(2.9), 1) && less(r_12488, Value(0.36), 1))); }); truthy(t9426) ? t9426 : Value((less(r_12488, Value(0.44), 3) && (({ Value t9425 = get(q2_12486, NM(720), SITE(6211)); (num(t9425) - num(get(q2_12486, NM(657), SITE(6212)))); }) > 5.8))); }); Value steel_12499 = ({ const Value t9427 = G.STEEL2_1029; ({ const Value t9428[] = {get(o_12485, NM(87), SITE(6213))}; invoke(t9427, NM(58), SITE(6214), t9428, uint32_t(1)); }); }); Value moto2_12500 = get(q2_12486, NM(310), SITE(6215));
if (truthy(deep4_12498)) {
{
double R5_12505 = (num(r_12488) * (truthy(get(q2_12486, NM(716), SITE(6216))) ? 0.56 : 0.6));
(void)f693(Value(R5_12505), ({ const Value t9429[] = {(truthy(get(q2_12486, NM(716), SITE(6217))) ? TX(554) : TX(555))}; call(T5_12491, undefined, t9429, uint32_t(1)); }), c2_12484, x_12487, r_12488);
(void)f693(Value((R5_12505 * 0.8)), ({ const Value t9430[] = {TX(556)}; call(T5_12491, undefined, t9430, uint32_t(1)); }), c2_12484, x_12487, r_12488);
(void)f693(Value((R5_12505 * 0.52)), ({ const Value t9431[] = {TX(557)}; call(T5_12491, undefined, t9431, uint32_t(1)); }), c2_12484, x_12487, r_12488);
if (less(sp_12496, Value(1.0), 0)) {
{
(void)({ const double t9432 = (num(al_12494) * (1.0 - num(sp_12496))); set(c2_12484, NM(30), Value(t9432), SITE(6218)); t9432; });
(void)({ const Value t9434 = ({ const Value t9433[] = {TX(481)}; call(T5_12491, undefined, t9433, uint32_t(1)); }); set(c2_12484, NM(27), t9434, SITE(6219)); t9434; });
(void)({ const Value t9435 = c2_12484; invoke(t9435, NM(186), SITE(6220), nullptr, uint32_t(0)); });
{ double e_12506 = 0.0;
for (; (e_12506 < 8.0); (e_12506 = (e_12506 + 1.0))) {
{
double t_12507 = ((({ double t9437 = e_12506; (t9437 * G.TAU13_1012); }) / 8.0) + turn6_12495); Value a2_12508 = add(x_12487, Value(((num(({ const Value t9438[] = {Value(t_12507)}; call(G.cos_1018, undefined, t9438, uint32_t(1)); })) * R5_12505) * 0.4))); Value b_12509 = add(r_12488, Value(((num(({ const Value t9439[] = {Value(t_12507)}; call(G.sin_1017, undefined, t9439, uint32_t(1)); })) * R5_12505) * 0.4)));
(void)({ const Value t9440 = c2_12484; ({ const Value t9441[] = {add(a2_12508, Value((R5_12505 * 0.07))), b_12509}; invoke(t9440, NM(193), SITE(6221), t9441, uint32_t(2)); }); });
(void)({ const Value t9442 = c2_12484; ({ const Value t9443[] = {a2_12508, b_12509, Value((R5_12505 * 0.07)), Value(0.0), Value(G.TAU13_1012)}; invoke(t9442, NM(202), SITE(6222), t9443, uint32_t(5)); }); });
}
} }
(void)({ const Value t9444 = c2_12484; invoke(t9444, NM(188), SITE(6223), nullptr, uint32_t(0)); });
(void)({ const Value t9445 = al_12494; set(c2_12484, NM(30), t9445, SITE(6224)); t9445; });
}
}
(void)f693(Value((R5_12505 * 0.2)), ({ const Value t9446[] = {TX(558)}; call(T5_12491, undefined, t9446, uint32_t(1)); }), c2_12484, x_12487, r_12488);
}
} else {
if (truthy(steel_12499)) {
{
double R5_12510 = (num(r_12488) * 0.64);
(void)f693(Value(R5_12510), ({ const Value t9447[] = {TX(559)}; call(T5_12491, undefined, t9447, uint32_t(1)); }), c2_12484, x_12487, r_12488);
(void)f693(Value((R5_12510 * 0.86)), ({ const Value t9448[] = {TX(560)}; call(T5_12491, undefined, t9448, uint32_t(1)); }), c2_12484, x_12487, r_12488);
if (less(sp_12496, Value(1.0), 0)) {
{
(void)({ const double t9449 = (num(al_12494) * (1.0 - num(sp_12496))); set(c2_12484, NM(30), Value(t9449), SITE(6225)); t9449; });
(void)({ const Value t9451 = ({ const Value t9450[] = {TX(481)}; call(T5_12491, undefined, t9450, uint32_t(1)); }); set(c2_12484, NM(27), t9451, SITE(6226)); t9451; });
(void)({ const Value t9452 = c2_12484; invoke(t9452, NM(186), SITE(6227), nullptr, uint32_t(0)); });
{ double e_12511 = 0.0;
for (; (e_12511 < 10.0); (e_12511 = (e_12511 + 1.0))) {
{
double t_12512 = ((({ double t9454 = e_12511; (t9454 * G.TAU13_1012); }) / 10.0) + turn6_12495); Value a2_12513 = add(x_12487, Value(((num(({ const Value t9455[] = {Value(t_12512)}; call(G.cos_1018, undefined, t9455, uint32_t(1)); })) * R5_12510) * 0.68))); Value b_12514 = add(r_12488, Value(((num(({ const Value t9456[] = {Value(t_12512)}; call(G.sin_1017, undefined, t9456, uint32_t(1)); })) * R5_12510) * 0.68)));
(void)({ const Value t9457 = c2_12484; ({ const Value t9458[] = {add(a2_12513, Value((R5_12510 * 0.1))), b_12514}; invoke(t9457, NM(193), SITE(6228), t9458, uint32_t(2)); }); });
(void)({ const Value t9459 = c2_12484; ({ const Value t9460[] = {a2_12513, b_12514, Value((R5_12510 * 0.1)), Value(0.0), Value(G.TAU13_1012)}; invoke(t9459, NM(202), SITE(6229), t9460, uint32_t(5)); }); });
}
} }
(void)({ const Value t9461 = c2_12484; invoke(t9461, NM(188), SITE(6230), nullptr, uint32_t(0)); });
(void)({ const Value t9462 = al_12494; set(c2_12484, NM(30), t9462, SITE(6231)); t9462; });
}
}
(void)f693(Value((R5_12510 * 0.36)), ({ const Value t9463[] = {TX(561)}; call(T5_12491, undefined, t9463, uint32_t(1)); }), c2_12484, x_12487, r_12488);
}
} else {
{
double R5_12515 = (num(r_12488) * (truthy(moto2_12500) ? 0.7 : 0.68)); double n3_12516 = (truthy(moto2_12500) ? 6.0 : (less(({ const Value t9464[] = {Value(double(i32(num(get(o_12485, NM(50), SITE(6232)))) | i32(0.0))), Value(54.0)}; call(G.hash_260, undefined, t9464, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f693(Value(R5_12515), ({ const Value t9465[] = {TX(562)}; call(T5_12491, undefined, t9465, uint32_t(1)); }), c2_12484, x_12487, r_12488);
if (less(sp_12496, Value(0.0), 1)) {
{
(void)({ const double t9466 = (num(al_12494) * num(sp_12496)); set(c2_12484, NM(30), Value(t9466), SITE(6233)); t9466; });
(void)f693(Value(R5_12515), ({ const Value t9467[] = {TX(563)}; call(T5_12491, undefined, t9467, uint32_t(1)); }), c2_12484, x_12487, r_12488);
}
}
(void)({ const double t9468 = (num(al_12494) * (1.0 - num(sp_12496))); set(c2_12484, NM(30), Value(t9468), SITE(6234)); t9468; });
(void)({ const Value t9470 = ({ const Value t9469[] = {TX(564)}; call(T5_12491, undefined, t9469, uint32_t(1)); }); set(c2_12484, NM(185), t9470, SITE(6235)); t9470; });
(void)({ const double t9471 = (R5_12515 * ((n3_12516 > 6.0) ? 0.13 : 0.24)); set(c2_12484, NM(189), Value(t9471), SITE(6236)); t9471; });
(void)({ const Value t9472 = c2_12484; invoke(t9472, NM(186), SITE(6237), nullptr, uint32_t(0)); });
if (less(sp_12496, Value(1.0), 0)) {
{ double e_12517 = 0.0;
for (; (e_12517 < n3_12516); (e_12517 = (e_12517 + 1.0))) {
{
double t_12518 = ((({ double t9474 = e_12517; (t9474 * G.TAU13_1012); }) / n3_12516) + turn6_12495);
(void)({ const Value t9475 = c2_12484; ({ const Value t9476[] = {add(x_12487, Value(((num(({ const Value t9477[] = {Value(t_12518)}; call(G.cos_1018, undefined, t9477, uint32_t(1)); })) * R5_12515) * 0.15))), add(r_12488, Value(((num(({ const Value t9478[] = {Value(t_12518)}; call(G.sin_1017, undefined, t9478, uint32_t(1)); })) * R5_12515) * 0.15)))}; invoke(t9475, NM(193), SITE(6238), t9476, uint32_t(2)); }); });
(void)({ const Value t9479 = c2_12484; ({ const Value t9480[] = {add(x_12487, Value(((num(({ const Value t9481[] = {Value(t_12518)}; call(G.cos_1018, undefined, t9481, uint32_t(1)); })) * R5_12515) * 0.92))), add(r_12488, Value(((num(({ const Value t9482[] = {Value(t_12518)}; call(G.sin_1017, undefined, t9482, uint32_t(1)); })) * R5_12515) * 0.92)))}; invoke(t9479, NM(192), SITE(6239), t9480, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t9483 = c2_12484; invoke(t9483, NM(190), SITE(6240), nullptr, uint32_t(0)); });
(void)({ const Value t9484 = al_12494; set(c2_12484, NM(30), t9484, SITE(6241)); t9484; });
(void)({ const double t9485 = (R5_12515 * 0.11); set(c2_12484, NM(189), Value(t9485), SITE(6242)); t9485; });
(void)({ const Value t9486 = c2_12484; invoke(t9486, NM(186), SITE(6243), nullptr, uint32_t(0)); });
(void)({ const Value t9487 = c2_12484; ({ const Value t9488[] = {x_12487, r_12488, Value((R5_12515 * 0.95)), Value(0.0), Value(G.TAU13_1012)}; invoke(t9487, NM(202), SITE(6244), t9488, uint32_t(5)); }); });
(void)({ const Value t9489 = c2_12484; invoke(t9489, NM(190), SITE(6245), nullptr, uint32_t(0)); });
(void)f693(Value((R5_12515 * 0.2)), ({ const Value t9490[] = {TX(565)}; call(T5_12491, undefined, t9490, uint32_t(1)); }), c2_12484, x_12487, r_12488);
}
}
}
return undefined;
}
// function 33555
Value w788(const Call& c) { (void)c;   const Value c2_13194 = c.fn->held_()[0];  Value q2_13320 = c[0]; Value i_13321 = c[1]; 
return ({ const Value t11455 = c2_13194; const Value t11456 = element(t11455, (truthy(i_13321) ? TX(134) : TX(135))); ({ const Value t11457[] = {element(q2_13320, 0.0), element(q2_13320, 1.0)}; call(t11456, t11455, t11457, uint32_t(2)); }); });
}
// ln 33845
Value f797(Value p_13383, double W9_13384, Value col_13385, Value line9_13363, Value c2_13359, Value w_13360) { Globals& G = *now_; if (missing(col_13385)) col_13385 = line9_13363; 
(void)({ const Value t11736 = col_13385; set(c2_13359, NM(185), t11736, SITE(8037)); t11736; });
(void)({ const Value t11738 = ({ const Value t11737[] = {Value(W9_13384), w_13360}; call(G.max2_1214, undefined, t11737, uint32_t(2)); }); set(c2_13359, NM(189), t11738, SITE(8038)); t11738; });
(void)({ const Value t11739 = c2_13359; invoke(t11739, NM(186), SITE(8039), nullptr, uint32_t(0)); });
(void)({ const Value t11740 = p_13383; ({ const Value t11741[] = {Value(function(w798, "", 2, {c2_13359}, 2))}; invoke(t11740, NM(21), SITE(8040), t11741, uint32_t(1)); }); });
(void)({ const Value t11742 = c2_13359; invoke(t11742, NM(190), SITE(8041), nullptr, uint32_t(0)); });
return undefined;
}
// gongs 34181
Value w878(const Call& c) { (void)c;   const Value tint4_13362 = c.fn->held_()[0]; const Value disc_13366 = c.fn->held_()[1]; const Value line9_13363 = c.fn->held_()[2]; const Value c2_13359 = c.fn->held_()[3]; const Value w_13360 = c.fn->held_()[4]; const Value area5_13365 = c.fn->held_()[5];   
(void)({ Value t12133 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f797(t12133, 0.03, ({ const Value t12132[] = {TX(772)}; call(tint4_13362, undefined, t12132, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ Value t12135 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f797(t12135, 0.03, ({ const Value t12134[] = {TX(772)}; call(tint4_13362, undefined, t12134, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)f796(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t12136[] = {TX(773)}; call(tint4_13362, undefined, t12136, uint32_t(1)); }), undefined, area5_13365);
{ double i_13428 = 0.0;
for (; (i_13428 < 4.0); (i_13428 = (i_13428 + 1.0))) {
(void)({ const Value t12138[] = {Value((0.2 + (i_13428 * 0.15))), Value(0.6), Value(0.065), ({ const Value t12139[] = {TX(774)}; call(tint4_13362, undefined, t12139, uint32_t(1)); })}; call(disc_13366, undefined, t12138, uint32_t(4)); });
} }
return undefined;
}
// r 38118
Value w1010(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_14538 = c.fn->held_()[0];  Value l_14563 = restArgs(c, 0); 
return ({ Arr* t16552 = array(2); t16552->push(seed2_14538); spread(t16552, l_14563); const Value t16552r = call(G.hash2_1417, undefined, t16552->a, uint32_t(t16552->n)); keep(t16552); t16552r; });
}
// function 38160
Value w1019(const Call& c) { (void)c;   const Value a2_14581 = c.fn->held_()[0]; const Value H6_14580 = c.fn->held_()[1];  Value __14607 = c[0]; Value e_14608 = c[1]; 
return listed({listed({add(a2_14581, Value((num(add(e_14608, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_14581, Value((num(add(e_14608, Value(1.0))) * 1.4))), H6_14580})});
}
// face5 38796
Value f1041(Value q3_14743, Value f3_14744, Value c2_14719) { 
(void)({ const Value t16793 = c2_14719; invoke(t16793, NM(186), SITE(10959), nullptr, uint32_t(0)); });
(void)({ const Value t16794 = q3_14743; ({ const Value t16795[] = {Value(function(w1042, "", 2, {c2_14719}, 2))}; invoke(t16794, NM(21), SITE(10960), t16795, uint32_t(1)); }); });
(void)({ const Value t16796 = c2_14719; invoke(t16796, NM(191), SITE(10961), nullptr, uint32_t(0)); });
(void)({ const Value t16797 = f3_14744; set(c2_14719, NM(27), t16797, SITE(10962)); t16797; });
(void)({ const Value t16798 = c2_14719; invoke(t16798, NM(188), SITE(10963), nullptr, uint32_t(0)); });
return undefined;
}
// fill 39908
Value f1142(Value list5_15275, Value col_15276, double al_15277, Value c2_15230, Value K_15224, Value X_15238, Value Y_15239, double T5_15235, Value css12_15231) { if (missing(al_15277)) al_15277 = 1.0; 
if ((!truthy(({ Value t17821; t17821 = ({ const Value t17822 = list5_15275; if (t17822.none()) goto L17820; lengthOf(t17822, SITE(11652)); }); L17820: t17821; })) || (al_15277 < 0.02))) {
return undefined;
}
(void)({ const Value t17823 = c2_15230; invoke(t17823, NM(186), SITE(11653), nullptr, uint32_t(0)); });
for (Walk t17824(list5_15275); t17824.next();) { Value q2_15278 = t17824.now();
(void)({ const Value t17825 = K_15224; ({ const Value t17826[] = {c2_15230, q2_15278, X_15238, Y_15239, Value(T5_15235)}; invoke(t17825, NM(312), SITE(11654), t17826, uint32_t(5)); }); });
}
(void)({ const Value t17828 = ({ const Value t17827[] = {col_15276, Value(al_15277)}; call(css12_15231, undefined, t17827, uint32_t(2)); }); set(c2_15230, NM(27), t17828, SITE(11655)); t17828; });
(void)({ const Value t17829 = c2_15230; invoke(t17829, NM(188), SITE(11656), nullptr, uint32_t(0)); });
return undefined;
}
// table2 39992
Value f1146(Value B13_15299, Value look7_15300, Value P16_15301, Value x_15302, Value r_15303) { 
Value w_15304 = ({ const Value t17899[] = {get(look7_15300, NM(788), SITE(11704))}; call(P16_15301, undefined, t17899, uint32_t(1)); }); Value leg3_15305 = ({ const Value t17900[] = {({ const Value t17901 = get(look7_15300, NM(788), SITE(11705)); ({ const Value t17902[] = {Value(function(w1147, "", 1, {}, 2))}; invoke(t17901, NM(16), SITE(11706), t17902, uint32_t(1)); }); })}; call(P16_15301, undefined, t17900, uint32_t(1)); });
for (Walk t17903(listed({Value((-1.0)), Value(1.0)})); t17903.next();) { Value q2_15307 = t17903.now();
{
(void)({ const Value t17904 = B13_15299; ({ const Value t17905[] = {Value((num(add(x_15302, Value((num(q2_15307) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_15304}; invoke(t17904, NM(250), SITE(11707), t17905, uint32_t(5)); }); });
(void)({ const Value t17906 = B13_15299; ({ const Value t17907[] = {Value((num(add(x_15302, Value((num(q2_15307) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_15305, Value(false)}; invoke(t17906, NM(250), SITE(11708), t17907, uint32_t(6)); }); });
(void)({ const Value t17908 = B13_15299; ({ const Value t17909[] = {add(add(x_15302, Value((num(q2_15307) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_15305, Value(false)}; invoke(t17908, NM(250), SITE(11709), t17909, uint32_t(6)); }); });
}
}
(void)({ const Value t17910 = B13_15299; ({ const Value t17911[] = {Value((num(x_15302) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_15304}; invoke(t17910, NM(250), SITE(11710), t17911, uint32_t(5)); }); });
(void)({ const Value t17912 = B13_15299; ({ const Value t17913[] = {Value((num(x_15302) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_15305, Value(false)}; invoke(t17912, NM(250), SITE(11711), t17913, uint32_t(6)); }); });
(void)({ const Value t17914 = B13_15299; ({ const Value t17915[] = {add(x_15302, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_15305, Value(false)}; invoke(t17914, NM(250), SITE(11712), t17915, uint32_t(6)); }); });
(void)({ r_15303; undefined; });
return undefined;
}
// function 40524
Value w1199(const Call& c) { (void)c;     Value a2_15455 = c[0]; 
return ({ const Value t18770 = a2_15455; ({ const Value t18771[] = {TX(1015), Value(5.0), made(SHAPE(140), {TX(1153)})}; invoke(t18770, NM(1069), SITE(12148), t18771, uint32_t(3)); }); });
}
// function 40773
static Sleeper g1241(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15537 = c[0]; 
(void)(co_await Each{({ const Value t19301 = ({ const Value t19300[] = {TX(1346), made(SHAPE(152), {(equal(get(get(S37_15537, NM(581), SITE(12508)), NM(79), SITE(12509)), TX(36)) ? listed({TX(1348)}) : listed({TX(1349)}))})}; call(G.roofBird_1488, undefined, t19300, uint32_t(2)); }); ({ const Value t19302[] = {S37_15537}; call(t19301, undefined, t19302, uint32_t(1)); }); })});
co_return undefined;
}
Value w1241(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1241(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41127
Value w1304(const Call& c) { (void)c;     Value S38_15669 = c[0]; 
return ({ Obj* t20066 = object(4); copyInto(t20066, ({ const Value t20067 = S38_15669; ({ const Value t20068[] = {({ const Value t20069 = S38_15669; ({ const Value t20070[] = {TX(1236), TX(1013), TX(1236)}; invoke(t20069, NM(1066), SITE(13062), t20070, uint32_t(3)); }); })}; invoke(t20067, NM(700), SITE(13063), t20068, uint32_t(1)); }); })); t20066->put(NM(101), TX(778)); t20066->put(NM(104), Value(1.0)); t20066->put(NM(107), TX(1177)); Value{t20066}; });
}
// n 41185
Value w1313(const Call& c) { (void)c;     Value S37_15688 = c[0]; 
return ({ const Value t20170 = S37_15688; ({ const Value t20171[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20170, NM(1066), SITE(13139), t20171, uint32_t(3)); }); });
}
// function 41560
Value w1377(const Call& c) { (void)c;     Value q2_15818 = c[0]; 
return Value(({ const bool t21069 = true; set(q2_15818, NM(1073), Value(t21069), SITE(13684)); t21069; }));
}
// function 41867
Value w1407(const Call& c) { (void)c;   const Value S37_15899 = c.fn->held_()[0];  Value r_15905 = c[0]; Value i_15906 = c[1]; 
return ({ const Value t21753 = r_15905; ({ const Value t21754[] = {Value(({ double t21755 = (num(get(S37_15899, NM(7), SITE(14172))) - 0.3); (t21755 - (num(i_15906) * 0.5)); })), Value((num(get(S37_15899, NM(146), SITE(14173))) - 0.06)), made(SHAPE(229), {Value(1.0)})}; invoke(t21753, NM(1065), SITE(14174), t21754, uint32_t(3)); }); });
}
// function 42392
static Sleeper g1464(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16024 = c[0]; 
Value D10_16025 = ({ const Value t22812[] = {S37_16024}; call(G.door_1496, undefined, t22812, uint32_t(1)); }); Value g_16026 = ({ const Value t22813 = S37_16024; ({ const Value t22814[] = {TX(1345), null, made(SHAPE(248), {Value((num(element(get(S37_16024, NM(353), SITE(14918)), 0.0)) - 3.0)), get(G.Z_1512, NM(149), SITE(14919)), Value(1.15), Value(3.0)})}; invoke(t22813, NM(1068), SITE(14920), t22814, uint32_t(3)); }); });
(void)({ const double t22815 = 1.0; set(g_16026, NM(152), Value(t22815), SITE(14921)); t22815; });
(void)({ const Value t22816 = S37_16024; ({ const Value t22817[] = {({ const Value t22818 = g_16026; ({ const Value t22819[] = {Value((num(D10_16025) - 2.2)), get(G.Z_1512, NM(149), SITE(14922)), made(SHAPE(229), {Value(0.8)})}; invoke(t22818, NM(1065), SITE(14923), t22819, uint32_t(3)); }); })}; invoke(t22816, NM(348), SITE(14924), t22817, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22820 = S37_16024; ({ const Value t22821[] = {Value(6.0)}; invoke(t22820, NM(1004), SITE(14925), t22821, uint32_t(1)); }); })});
Value a2_16027 = ({ const Value t22822 = S37_16024; ({ const Value t22823[] = {TX(1025), TX(268)}; invoke(t22822, NM(1067), SITE(14926), t22823, uint32_t(2)); }); });
(void)({ const Value t22824 = TX(966); set(a2_16027, NM(58), t22824, SITE(14927)); t22824; });
(void)(co_await Each{({ const Value t22825 = a2_16027; ({ const Value t22826[] = {D10_16025, get(G.Z_1512, NM(149), SITE(14928))}; invoke(t22825, NM(1065), SITE(14929), t22826, uint32_t(2)); }); })});
(void)({ const double t22827 = (-1.0); set(a2_16027, NM(152), Value(t22827), SITE(14930)); t22827; });
(void)(co_await Each{({ const Value t22828 = a2_16027; ({ const Value t22829[] = {TX(1015), Value(4.0), made(SHAPE(140), {TX(966)})}; invoke(t22828, NM(1069), SITE(14931), t22829, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22830 = S37_16024; ({ const Value t22831[] = {Value(function(w1465, "", 0, {g_16026}, 2)), Value(40.0)}; invoke(t22830, NM(1080), SITE(14932), t22831, uint32_t(2)); }); })});
(void)({ const Value t22832 = S37_16024; ({ const Value t22833[] = {TX(1345), Value((-8.0)), g_16026}; invoke(t22832, NM(1051), SITE(14933), t22833, uint32_t(3)); }); });
(void)({ const Value t22834 = ({ 0.0; undefined; }); set(a2_16027, NM(58), t22834, SITE(14934)); t22834; });
(void)({ const Value t22835 = S37_16024; ({ const Value t22836[] = {TX(1335), Value((-8.0)), a2_16027}; invoke(t22835, NM(1051), SITE(14935), t22836, uint32_t(3)); }); });
(void)({ const Value t22837 = TX(1299); set(a2_16027, NM(151), t22837, SITE(14936)); t22837; });
(void)(co_await Each{({ const Value t22838 = S37_16024; ({ const Value t22839[] = {Value(0.8)}; invoke(t22838, NM(1004), SITE(14937), t22839, uint32_t(1)); }); })});
if (truthy(get(get(S37_16024, NM(1018), SITE(14938)), NM(451), SITE(14939)))) {
(void)({ const Value t22840 = S37_16024; ({ const Value t22841[] = {({ const Value t22842 = Value(function(w1466, "", 0, {a2_16027, D10_16025}, 0)); call(t22842, undefined, nullptr, uint32_t(0)); })}; invoke(t22840, NM(348), SITE(14940), t22841, uint32_t(1)); }); });
} else {
(void)({ const bool t22843 = true; set(a2_16027, NM(1096), Value(t22843), SITE(14941)); t22843; });
}
(void)({ const Value t22844 = S37_16024; ({ const Value t22845[] = {TX(1484), Value((-12.0)), a2_16027}; invoke(t22844, NM(1051), SITE(14942), t22845, uint32_t(3)); }); });
Value l_16028 = listed({({ const Value t22846 = S37_16024; ({ const Value t22847[] = {TX(1025), TX(9)}; invoke(t22846, NM(1067), SITE(14943), t22847, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22848 = element(l_16028, 0.0); ({ const Value t22849[] = {add(D10_16025, Value(4.0)), get(G.Z_1512, NM(149), SITE(14944))}; invoke(t22848, NM(1065), SITE(14945), t22849, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22850 = element(l_16028, 0.0); ({ const Value t22851[] = {TX(963), Value(4.0), made(SHAPE(257), {TX(86), Value((-1.0))})}; invoke(t22850, NM(1069), SITE(14946), t22851, uint32_t(3)); }); })});
Value w_16029 = ({ const Value t22852 = S37_16024; ({ const Value t22853[] = {({ Obj* t22854 = object(6); copyInto(t22854, ({ const Value t22855 = S37_16024; ({ const Value t22856[] = {TX(1013)}; invoke(t22855, NM(700), SITE(14947), t22856, uint32_t(1)); }); })); t22854->put(NM(101), TX(1501)); t22854->put(NM(107), TX(1502)); t22854->put(NM(113), Value(2.0)); t22854->put(NM(114), TX(1502)); t22854->put(NM(171), Value(1.0)); Value{t22854}; }), TX(13)}; invoke(t22852, NM(1067), SITE(14948), t22853, uint32_t(2)); }); });
(void)({ const Value t22857 = TX(272); set(w_16029, NM(58), t22857, SITE(14949)); t22857; });
(void)(co_await Each{({ const Value t22858 = w_16029; ({ const Value t22859[] = {Value((num(get(g_16026, NM(7), SITE(14950))) - 2.4)), get(G.Z_1512, NM(149), SITE(14951))}; invoke(t22858, NM(1065), SITE(14952), t22859, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22860 = w_16029; ({ const Value t22861[] = {TX(1129), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22860, NM(1069), SITE(14953), t22861, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22862 = w_16029; ({ const Value t22863[] = {TX(1277), Value(4.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22862, NM(1069), SITE(14954), t22863, uint32_t(3)); }); })});
(void)({ const Value t22864 = S37_16024; ({ const Value t22865[] = {TX(1493), Value((-12.0)), g_16026}; invoke(t22864, NM(1051), SITE(14955), t22865, uint32_t(3)); }); });
(void)({ const double t22866 = (-1.0); set(g_16026, NM(152), Value(t22866), SITE(14956)); t22866; });
(void)(co_await Each{({ const Value t22867 = S37_16024; ({ const Value t22868[] = {({ const Value t22869 = w_16029; ({ const Value t22870[] = {Value((num(element(get(S37_16024, NM(353), SITE(14957)), 0.0)) - 4.0)), get(G.Z_1512, NM(149), SITE(14958)), made(SHAPE(229), {Value(0.9)})}; invoke(t22869, NM(1065), SITE(14959), t22870, uint32_t(3)); }); }), ({ const Value t22871 = Value(function(w1467, "", 0, {S37_16024, g_16026}, 0)); call(t22871, undefined, nullptr, uint32_t(0)); })}; invoke(t22867, NM(305), SITE(14960), t22868, uint32_t(2)); }); })});
(void)({ const bool t22873 = ({ const bool t22872 = true; set(w_16029, NM(1073), Value(t22872), SITE(14961)); t22872; }); set(g_16026, NM(1073), Value(t22873), SITE(14962)); t22873; });
(void)({ const bool t22874 = false; set(a2_16027, NM(1096), Value(t22874), SITE(14963)); t22874; });
(void)({ const double t22875 = 0.0; set(a2_16027, NM(492), Value(t22875), SITE(14964)); t22875; });
(void)(co_await Each{({ const Value t22876 = a2_16027; ({ const Value t22877[] = {add(D10_16025, Value(0.6)), get(G.Z_1512, NM(149), SITE(14965))}; invoke(t22876, NM(1065), SITE(14966), t22877, uint32_t(2)); }); })});
(void)({ const Value t22878 = S37_16024; ({ const Value t22879[] = {TX(1314), Value((-14.0)), a2_16027}; invoke(t22878, NM(1051), SITE(14967), t22879, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22880 = S37_16024; ({ const Value t22881[] = {({ const Value t22882 = a2_16027; ({ const Value t22883[] = {TX(1323), Value(3.0)}; invoke(t22882, NM(1069), SITE(14968), t22883, uint32_t(2)); }); }), ({ const Value t22884 = element(l_16028, 0.0); ({ const Value t22885[] = {TX(1155), Value(2.0)}; invoke(t22884, NM(1069), SITE(14969), t22885, uint32_t(2)); }); })}; invoke(t22880, NM(305), SITE(14970), t22881, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22886 = S37_16024; ({ const Value t22887[] = {({ const Value t22888 = a2_16027; ({ const Value t22889[] = {Value(1.0)}; invoke(t22888, NM(585), SITE(14971), t22889, uint32_t(1)); }); }), ({ const Value t22890 = element(l_16028, 0.0); ({ const Value t22891[] = {Value(1.0)}; invoke(t22890, NM(585), SITE(14972), t22891, uint32_t(1)); }); })}; invoke(t22886, NM(305), SITE(14973), t22887, uint32_t(2)); }); })});
co_return undefined;
}
Value w1464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42525
static Sleeper g1476(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16051 = c[0]; 
Value c2_16052 = ({ const Value t23081 = S37_16051; ({ const Value t23082[] = {TX(1508), add(get(S37_16051, NM(7), SITE(15120)), Value(0.6)), add(get(S37_16051, NM(146), SITE(15121)), Value(0.06)), made(SHAPE(291), {TX(1176), Value(2.0), listed({TX(1177), TX(1178), TX(1179)})})}; invoke(t23081, NM(688), SITE(15122), t23082, uint32_t(4)); }); }); Value a2_16053 = ({ const Value t23083 = S37_16051; ({ const Value t23084[] = {TX(1012), TX(13)}; invoke(t23083, NM(1067), SITE(15123), t23084, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23085 = a2_16053; ({ const Value t23086[] = {Value((num(get(S37_16051, NM(7), SITE(15124))) - 0.8)), get(S37_16051, NM(146), SITE(15125))}; invoke(t23085, NM(1065), SITE(15126), t23086, uint32_t(2)); }); })});
(void)({ const double t23087 = 1.0; set(a2_16053, NM(152), Value(t23087), SITE(15127)); t23087; });
(void)(co_await Each{({ const Value t23088 = a2_16053; ({ const Value t23089[] = {TX(230), Value(4.0)}; invoke(t23088, NM(1069), SITE(15128), t23089, uint32_t(2)); }); })});
Value l_16054 = Value(array());
{ double i_16055 = 0.0;
for (; (i_16055 < 6.0); (i_16055 = (i_16055 + 1.0))) {
(void)({ const Value t23091 = l_16054; ({ const Value t23092[] = {({ const Value t23093 = S37_16051; ({ const Value t23094[] = {TX(1386), null, made(SHAPE(233), {({ Value t23095 = add(element(get(S37_16051, NM(353), SITE(15129)), 1.0), Value(1.0)); add(t23095, Value((i_16055 * 0.9))); }), Value(({ double t23096 = (num(get(S37_16051, NM(146), SITE(15130))) - 0.2); (t23096 + (i_16055 * 0.06)); })), ({ const Value t23097 = S37_16051; ({ const Value t23098[] = {Value(0.8), Value(1.15)}; invoke(t23097, NM(153), SITE(15131), t23098, uint32_t(2)); }); })})}; invoke(t23093, NM(1068), SITE(15132), t23094, uint32_t(3)); }); })}; invoke(t23091, NM(2), SITE(15133), t23092, uint32_t(1)); }); });
} }
(void)({ const Value t23099 = S37_16051; ({ const Value t23100[] = {TX(923), Value((-6.0)), element(l_16054, 0.0)}; invoke(t23099, NM(1051), SITE(15134), t23100, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23101 = S37_16051; ({ Arr* t23102 = array(1); spread(t23102, ({ const Value t23103 = l_16054; ({ const Value t23104[] = {Value(function(w1477, "", 2, {S37_16051}, 2))}; invoke(t23103, NM(16), SITE(15135), t23104, uint32_t(1)); }); })); const Value t23102r = invoke(t23101, NM(305), SITE(15136), t23102->a, uint32_t(t23102->n)); keep(t23102); t23102r; }); })});
(void)({ const Value t23105 = l_16054; ({ const Value t23106[] = {Value(function(w1478, "", 2, {S37_16051}, 2))}; invoke(t23105, NM(21), SITE(15137), t23106, uint32_t(1)); }); });
(void)({ const Value t23107 = S37_16051; ({ const Value t23108[] = {TX(1335), Value((-10.0)), a2_16053}; invoke(t23107, NM(1051), SITE(15138), t23108, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23109 = a2_16053; ({ const Value t23110[] = {TX(1276), Value(1.5)}; invoke(t23109, NM(1069), SITE(15139), t23110, uint32_t(2)); }); })});
(void)({ const Value t23111 = TX(969); set(a2_16053, NM(58), t23111, SITE(15140)); t23111; });
{ double i_16060 = 0.0;
for (; (i_16060 < 3.0); (i_16060 = (i_16060 + 1.0))) {
{
(void)(co_await Each{({ const Value t23113 = a2_16053; ({ const Value t23114[] = {Value(({ double t23115 = (num(get(S37_16051, NM(7), SITE(15141))) - 0.8); (t23115 + (i_16060 * 0.9)); })), get(S37_16051, NM(146), SITE(15142)), made(SHAPE(240), {Value(true)})}; invoke(t23113, NM(1065), SITE(15143), t23114, uint32_t(3)); }); })});
(void)({ const Value t23116 = S37_16051; ({ const Value t23117[] = {TX(923), Value((-8.0)), element(l_16054, i_16060)}; invoke(t23116, NM(1051), SITE(15144), t23117, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23118 = a2_16053; ({ const Value t23119[] = {TX(970), Value(1.6)}; invoke(t23118, NM(1069), SITE(15145), t23119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23120 = S37_16051; ({ const Value t23121[] = {Value(1.0)}; invoke(t23120, NM(1004), SITE(15146), t23121, uint32_t(1)); }); })});
}
} }
(void)({ const Value t23122 = l_16054; ({ const Value t23123[] = {Value(function(w1479, "", 1, {}, 2))}; invoke(t23122, NM(21), SITE(15147), t23123, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23124 = S37_16051; ({ Arr* t23125 = array(1); spread(t23125, ({ const Value t23126 = l_16054; ({ const Value t23127[] = {Value(function(w1480, "", 2, {S37_16051}, 2))}; invoke(t23126, NM(16), SITE(15148), t23127, uint32_t(1)); }); })); const Value t23125r = invoke(t23124, NM(305), SITE(15149), t23125->a, uint32_t(t23125->n)); keep(t23125); t23125r; }); })});
(void)({ const Value t23128 = ({ 0.0; undefined; }); set(a2_16053, NM(58), t23128, SITE(15150)); t23128; });
(void)(co_await Each{({ const Value t23129 = a2_16053; ({ const Value t23130[] = {TX(1103), Value(3.0)}; invoke(t23129, NM(1069), SITE(15151), t23130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23131 = a2_16053; ({ const Value t23132[] = {TX(1073), Value(2.0)}; invoke(t23131, NM(1069), SITE(15152), t23132, uint32_t(2)); }); })});
(void)({ const bool t23133 = true; set(c2_16052, NM(1073), Value(t23133), SITE(15153)); t23133; });
(void)(co_await Each{({ const Value t23134 = a2_16053; ({ const Value t23135[] = {Value((-1.0))}; invoke(t23134, NM(585), SITE(15154), t23135, uint32_t(1)); }); })});
co_return undefined;
}
Value w1476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42556
static Sleeper g1481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16051 = c.fn->held_()[0]; const Value i_16063 = c.fn->held_()[1]; const Value m3_16062 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t23147 = S37_16051; ({ const Value t23148[] = {Value((num(i_16063) * 0.15))}; invoke(t23147, NM(1004), SITE(15166), t23148, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23149 = m3_16062; ({ const Value t23150[] = {add(element(get(S37_16051, NM(353), SITE(15167)), 1.0), Value(3.0)), get(m3_16062, NM(146), SITE(15168)), made(SHAPE(229), {Value(4.4)})}; invoke(t23149, NM(1065), SITE(15169), t23150, uint32_t(3)); }); })});
(void)({ const bool t23151 = true; set(m3_16062, NM(1073), Value(t23151), SITE(15170)); t23151; });
co_return undefined;
}
Value w1481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42630
Value w1492(const Call& c) { (void)c;     Value q2_16085 = c[0]; Value i_16086 = c[1]; 
return Value(({ const double t23335 = (truthy(i_16086) ? (-1.0) : 1.0); set(q2_16085, NM(152), Value(t23335), SITE(15289)); t23335; }));
}
// function 42870
static Sleeper g1515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16153 = c[0]; 
Value a2_16154 = ({ const Value t23673 = S37_16153; ({ const Value t23674[] = {TX(1029), TX(9)}; invoke(t23673, NM(1067), SITE(15474), t23674, uint32_t(2)); }); });
(void)({ const Value t23675 = TX(966); set(a2_16154, NM(58), t23675, SITE(15475)); t23675; });
(void)(co_await Each{({ const Value t23676 = a2_16154; ({ const Value t23677[] = {get(S37_16153, NM(7), SITE(15476)), Value(23.8)}; invoke(t23676, NM(1065), SITE(15477), t23677, uint32_t(2)); }); })});
Value c2_16155 = ({ const Value t23678 = S37_16153; ({ const Value t23679[] = {TX(1355), get(a2_16154, NM(7), SITE(15478)), Value(23.84)}; invoke(t23678, NM(688), SITE(15479), t23679, uint32_t(3)); }); }); Value s2_16156 = ({ const Value t23680 = S37_16153; ({ const Value t23681[] = {TX(1392), add(get(a2_16154, NM(7), SITE(15480)), Value(0.75)), Value(23.8), made(SHAPE(238), {TX(108)})}; invoke(t23680, NM(688), SITE(15481), t23681, uint32_t(4)); }); }); Value b_16157 = ({ const Value t23682 = S37_16153; ({ const Value t23683[] = {TX(1173), add(get(a2_16154, NM(7), SITE(15482)), Value(0.75)), Value(23.78), made(SHAPE(294), {Value(0.4)})}; invoke(t23682, NM(688), SITE(15483), t23683, uint32_t(4)); }); });
(void)({ const double t23684 = 1.0; set(a2_16154, NM(152), Value(t23684), SITE(15484)); t23684; });
(void)({ const Value t23685 = TX(1214); set(a2_16154, NM(492), t23685, SITE(15485)); t23685; });
(void)({ const Value t23686 = S37_16153; ({ const Value t23687[] = {({ const Value t23688 = Value(function(w1516, "", 0, {S37_16153}, 0)); call(t23688, undefined, nullptr, uint32_t(0)); })}; invoke(t23686, NM(348), SITE(15486), t23687, uint32_t(1)); }); });
{ double i_16158 = 0.0;
for (; ({ double t23692 = i_16158; less(Value(t23692), ({ const Value t23690 = S37_16153; ({ const Value t23691[] = {Value(4.0), Value(6.0)}; invoke(t23690, NM(1066), SITE(15487), t23691, uint32_t(2)); }); }), 0); }); (i_16158 = (i_16158 + 1.0))) {
(void)(co_await Each{({ const Value t23693 = a2_16154; ({ const Value t23694[] = {({ const Value t23695 = S37_16153; ({ const Value t23696[] = {TX(1358), TX(1514), TX(1214), TX(1360)}; invoke(t23695, NM(1066), SITE(15488), t23696, uint32_t(4)); }); }), ({ const Value t23697 = S37_16153; ({ const Value t23698[] = {Value(5.0), Value(11.0)}; invoke(t23697, NM(153), SITE(15489), t23698, uint32_t(2)); }); }), made(SHAPE(140), {({ const Value t23699 = S37_16153; ({ const Value t23700[] = {TX(966), ({ 0.0; undefined; })}; invoke(t23699, NM(1066), SITE(15490), t23700, uint32_t(2)); }); })})}; invoke(t23693, NM(1069), SITE(15491), t23694, uint32_t(3)); }); })});
} }
(void)({ const double t23701 = 0.0; set(a2_16154, NM(492), Value(t23701), SITE(15492)); t23701; });
(void)(co_await Each{({ const Value t23702 = a2_16154; ({ const Value t23703[] = {TX(1402), Value(2.4)}; invoke(t23702, NM(1069), SITE(15493), t23703, uint32_t(2)); }); })});
(void)({ const bool t23706 = ({ const bool t23705 = ({ const bool t23704 = true; set(b_16157, NM(1073), Value(t23704), SITE(15494)); t23704; }); set(s2_16156, NM(1073), Value(t23705), SITE(15495)); t23705; }); set(c2_16155, NM(1073), Value(t23706), SITE(15496)); t23706; });
(void)(co_await Each{({ const Value t23707 = a2_16154; ({ const Value t23708[] = {Value(1.0)}; invoke(t23707, NM(585), SITE(15497), t23708, uint32_t(1)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45571
Value w1712(const Call& c) { (void)c;     Value a2_16753 = c[0]; 
return ({ const Value t27349 = a2_16753; ({ const Value t27350[] = {Value((-1.0))}; invoke(t27349, NM(585), SITE(17867), t27350, uint32_t(1)); }); });
}
// function 45682
Value w1727(const Call& c) { (void)c;   const Value P16_16774 = c.fn->held_()[0]; const Value l_16776 = c.fn->held_()[1];  Value x_16790 = c[0]; Value q2_16791 = c[1]; 
if (less(f1726(add(Value(50.0), q2_16791), P16_16774), Value(0.16), 3)) {
(void)({ Value t27474 = add(x_16790, Value((1.6 * (num(f1726(add(Value(80.0), q2_16791), P16_16774)) - 0.5)))); f1725(TX(589), t27474, Value((27.2 - (1.2 * num(f1726(add(Value(90.0), q2_16791), P16_16774))))), 0.22, 0.2, undefined, l_16776); });
}
return undefined;
}
// n3 52147
Value f1844(Value x_18226) { 
return (truthy(({ const Value t30237 = global(NM(601), SITE(19853)); ({ const Value t30238[] = {x_18226}; invoke(t30237, NM(1261), SITE(19854), t30238, uint32_t(1)); }); })) ? x_18226 : Value(0.0));
}
// drawOut 55444
Value f1884(Value x_18443, Value place9_18444, Value X_18445, Value Y_18446, Value k_18447, Value o_18448) { Globals& G = *now_; if (missing(o_18448)) o_18448 = Value(object()); 
Value q2_18449 = element(G.OUT2_1870, place9_18444);
if (!truthy(q2_18449)) {
return undefined;
}
if (!truthy(G.W3_1872)) {
{
(void)call(G.fetchOut_1874, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_18450 = element(G.ART_990, place9_18444);
(void)({ const Value t30829 = x_18443; invoke(t30829, NM(35), SITE(20133), nullptr, uint32_t(0)); });
if (less(get(o_18448, NM(152), SITE(20134)), Value(0.0), 0)) {
{
(void)({ const Value t30830 = x_18443; ({ const Value t30831[] = {X_18445, Value(0.0)}; invoke(t30830, NM(207), SITE(20135), t30831, uint32_t(2)); }); });
(void)({ const Value t30832 = x_18443; ({ const Value t30833[] = {Value((-1.0)), Value(1.0)}; invoke(t30832, NM(182), SITE(20136), t30833, uint32_t(2)); }); });
(void)({ const Value t30834 = x_18443; ({ const Value t30835[] = {Value((-num(X_18445))), Value(0.0)}; invoke(t30834, NM(207), SITE(20137), t30835, uint32_t(2)); }); });
}
}
(void)({ const Value t30838 = ({ const Value t30836 = G.W3_1872; ({ const Value t30837[] = {x_18443, k_18447}; invoke(t30836, NM(1319), SITE(20138), t30837, uint32_t(2)); }); }); ({ const Value t30839[] = {X_18445, Y_18446, Value(function(w1885, "", 1, {q2_18449, A3_18450, o_18448}, 2))}; invoke(t30838, NM(54), SITE(20139), t30839, uint32_t(3)); }); });
(void)({ const Value t30840 = x_18443; invoke(t30840, NM(40), SITE(20140), nullptr, uint32_t(0)); });
return undefined;
}
// function 57119
Value w2060(const Call& c) { (void)c;   const Value M22_19512 = c.fn->held_()[0]; const double grey2_19489 = num(c.fn->held_()[1]); const Value land2_19513 = c.fn->held_()[2]; const Value dusty2_19491 = c.fn->held_()[3]; const Value share__19498 = c.fn->held_()[4];  Value o_19650 = c[0]; 
return f2057(o_19650, M22_19512, grey2_19489, land2_19513, dusty2_19491, share__19498);
}
// glint 57540
Value f2075(Value K_19875, Value x_19876, double y_19877, double m3_19878, Value a2_19879) { 
const Value t33316 = K_19875; needObject(t33316); Value c2_19880 = get(t33316, NM(167), SITE(21467)); Value css12_19881 = get(t33316, NM(268), SITE(21468)); Value LAMP9_19882 = get(t33316, NM(1370), SITE(21469)); Value WHITE34_19883 = get(t33316, NM(1165), SITE(21470)); double dim15_19884 = (1.0 - (0.6 * num(({ const Value t33317 = get(K_19875, NM(1371), SITE(21471)); truthy(t33317) ? t33317 : Value(0.0); })))); double r_19885 = ((1.5 * m3_19878) * (0.6 + (0.4 * dim15_19884))); Value g_19886 = ({ const Value t33318 = c2_19880; ({ const Value t33319[] = {x_19876, Value(y_19877), Value(0.0), x_19876, Value(y_19877), Value(r_19885)}; invoke(t33318, NM(44), SITE(21472), t33319, uint32_t(6)); }); });
(void)({ const Value t33320 = g_19886; ({ const Value t33321[] = {Value(0.0), ({ const Value t33322[] = {WHITE34_19883, Value((0.95 * num(a2_19879)))}; call(css12_19881, undefined, t33322, uint32_t(2)); })}; invoke(t33320, NM(45), SITE(21473), t33321, uint32_t(2)); }); });
(void)({ const Value t33323 = g_19886; ({ const Value t33324[] = {Value(0.14), ({ const Value t33325[] = {LAMP9_19882, Value(((0.6 * num(a2_19879)) * dim15_19884))}; call(css12_19881, undefined, t33325, uint32_t(2)); })}; invoke(t33323, NM(45), SITE(21474), t33324, uint32_t(2)); }); });
(void)({ const Value t33326 = g_19886; ({ const Value t33327[] = {Value(0.5), ({ const Value t33328[] = {LAMP9_19882, Value(((0.12 * num(a2_19879)) * dim15_19884))}; call(css12_19881, undefined, t33328, uint32_t(2)); })}; invoke(t33326, NM(45), SITE(21475), t33327, uint32_t(2)); }); });
(void)({ const Value t33329 = g_19886; ({ const Value t33330[] = {Value(1.0), ({ const Value t33331[] = {LAMP9_19882, Value(0.0)}; call(css12_19881, undefined, t33331, uint32_t(2)); })}; invoke(t33329, NM(45), SITE(21476), t33330, uint32_t(2)); }); });
(void)({ const Value t33332 = g_19886; set(c2_19880, NM(27), t33332, SITE(21477)); t33332; });
(void)({ const Value t33333 = c2_19880; ({ const Value t33334[] = {Value((num(x_19876) - r_19885)), Value((y_19877 - r_19885)), Value((2.0 * r_19885)), Value((2.0 * r_19885))}; invoke(t33333, NM(46), SITE(21478), t33334, uint32_t(4)); }); });
return undefined;
}
// footLow 60338
Value f2213(Value what_21213, Value X_21214, Value z_21215, Value st4_19938, Box* land2_19953) { Globals& G = *now_; 
Value w2_21216 = (truthy(get(st4_19938, NM(277), SITE(23755))) ? Value(0.0) : element(G.SPAN2_2022, what_21213));
if (!truthy(w2_21216)) {
return ({ const Value t37011 = land2_19953->v; ({ const Value t37012[] = {X_21214, z_21215}; invoke(t37011, NM(54), SITE(23756), t37012, uint32_t(2)); }); });
}
double low9_21217 = 1000000000.0;
{ double e_21218 = (-4.0);
for (; (e_21218 <= 4.0); (e_21218 = (e_21218 + 1.0))) {
(void)(low9_21217 = ({ double t37016 = low9_21217; Jmin(t37016, num(({ const Value t37014 = land2_19953->v; ({ const Value t37015[] = {add(X_21214, Value(((e_21218 * num(w2_21216)) / 4.0))), z_21215}; invoke(t37014, NM(54), SITE(23757), t37015, uint32_t(2)); }); }))); }));
} }
return Value(low9_21217);
}
// function 62139
Value w2333(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22065 = num(c.fn->held_()[0]); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_22061 = c.fn->held_()[2]; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_22060 = c.fn->held_()[4]; Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19938 = c.fn->held_()[7]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_22084 = c[0]; 
return ({ const Value t39679[] = {f2330(h5_22084, kin5_22065, tone3_20035, z_22061, L3_19992, o_22060, ground5_20028, airy2_20033, st4_19938, here3_19963)}; call(G.css2_1915, undefined, t39679, uint32_t(1)); });
}
// function 58399
Value w2398(const Call& c) { (void)c;     Value l_22425 = c[0]; 
return ({ const Value t40398 = ({ const Value t40396 = ({ const Value t40395 = l_22425; invoke(t40395, NM(615), SITE(25735), nullptr, uint32_t(0)); }); ({ const Value t40397[] = {TX(351)}; invoke(t40396, NM(20), SITE(25736), t40397, uint32_t(1)); }); }); invoke(t40398, NM(229), SITE(25737), nullptr, uint32_t(0)); });
}
// function 58895
Value w2426(const Call& c) { (void)c;   const Value st4_19938 = c.fn->held_()[0]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19936 = c.fn->held_()[9]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19937 = c.fn->held_()[11]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_22555 = c[0]; 
return made(SHAPE(388), {Value((num(get(b_22555, NM(224), SITE(25889))) * 0.985)), Value(function(w2427, "draw", 0, {b_22555, st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2))});
}
// draw 58895
Value w2427(const Call& c) { (void)c;   const Value b_22555 = c.fn->held_()[0]; const Value st4_19938 = c.fn->held_()[1]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19936 = c.fn->held_()[10]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19937 = c.fn->held_()[12]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f194(f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), b_22555);
}
// function 58946
Value w2437(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_22586 = c.fn->held_()[1]; Box* Y_20095 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_22587 = num(c.fn->held_()[3]); Box* SP_20037 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t40657 = c2_19935->v; ({ const Value t40658[] = {x02_22586, element(Y_20095->v, 0.0)}; invoke(t40657, NM(193), SITE(25908), t40658, uint32_t(2)); }); });
{ double i_22589 = 1.0;
for (; (i_22589 < N8_22587); (i_22589 = (i_22589 + 1.0))) {
(void)({ const Value t40660 = c2_19935->v; ({ const Value t40661[] = {add(x02_22586, Value(({ double t40662 = i_22589; (t40662 * num(SP_20037->v)); }))), element(Y_20095->v, i_22589)}; invoke(t40660, NM(192), SITE(25909), t40661, uint32_t(2)); }); });
} }
(void)({ const Value t40663 = c2_19935->v; ({ const Value t40664[] = {add(x02_22586, Value((N8_22587 * num(SP_20037->v)))), add(bot_19969->v, Value(2.0))}; invoke(t40663, NM(192), SITE(25910), t40664, uint32_t(2)); }); });
(void)({ const Value t40665 = c2_19935->v; ({ const Value t40666[] = {x02_22586, add(bot_19969->v, Value(2.0))}; invoke(t40665, NM(192), SITE(25911), t40666, uint32_t(2)); }); });
(void)({ const Value t40667 = c2_19935->v; invoke(t40667, NM(191), SITE(25912), nullptr, uint32_t(0)); });
return undefined;
}
// X 62196
double f2470(Value x_22789, Box* s2_19958, Box* carX_19966, Box* dz_19948, Box* f3_19956, Value at15_22785) { 
return ({ Value t40756 = add(s2_19958->v, Value((({ double t40751 = (num(x_22789) - num(carX_19966->v)); (t40751 * num(add(Value(21.5), dz_19948->v))); }) / num(f3_19956->v)))); (num(t40756) - num(({ const Value t40755 = ({ Value t40753; t40753 = ({ const Value t40754 = at15_22785; if (t40754.none()) goto L40752; get(t40754, NM(78), SITE(25952)); }); L40752: t40753; }); truthy(t40755) ? t40755 : Value(0.0); }))); });
}
// low_ 66129
Value f2561(double b_23328, Value feet4_23322, Value Rw_23321, Value K_23303, Value n3_23304, Value z_23305) { 
Value v_23329 = ({ const Value t41959 = feet4_23322; ({ const Value t41960[] = {Value(b_23328)}; invoke(t41959, NM(203), SITE(26842), t41960, uint32_t(1)); }); });
if (({ Value t41961 = v_23329; equal(t41961, ({ 0.0; undefined; })); })) {
{
(void)(v_23329 = Value(1000000000.0));
{ double e_23330 = (-40.0);
for (; (e_23330 <= 40.0); (void)(e_23330 = (e_23330 + 5.0))) {
(void)(v_23329 = Value(({ Value t41966 = v_23329; Jmin(num(t41966), num(({ Value t41965 = get(Rw_23321, NM(209), SITE(26843)); element(t41965, ({ const Value t41963 = get(K_23303, NM(79), SITE(26844)); ({ const Value t41964[] = {n3_23304, get(K_23303, NM(208), SITE(26845)), Value(((b_23328 * 32.0) + e_23330))}; invoke(t41963, NM(1420), SITE(26846), t41964, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t41967 = feet4_23322; ({ const Value t41968[] = {Value(b_23328), (v_23329 = Value(({ Value t41972 = add(get(K_23303, NM(779), SITE(26847)), Value(3.0)); Jmax(num(t41972), ({ Value t41971 = get(K_23303, NM(326), SITE(26848)); Jmin(num(t41971), num(({ const Value t41969 = K_23303; ({ const Value t41970[] = {v_23329, z_23305}; invoke(t41969, NM(329), SITE(26849), t41970, uint32_t(2)); }); }))); })); })))}; invoke(t41967, NM(206), SITE(26850), t41968, uint32_t(2)); }); });
}
}
return v_23329;
}
// digger 72934
Value f2719(Value K_24425, Value P16_24426, double a2_24427, double b_24428, Value C6_24429) { Globals& G = *now_; 
double u_24430 = (0.5 + (0.5 * std::sin((num(get(K_24425, NM(161), SITE(28193))) * 1.2)))); double h4_24431 = 11.0; Value q2_24432 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t44271 = P16_24426; ({ const Value t44272[] = {listed({listed({Value((a2_24427 - 1.6)), Value(b_24428)}), listed({Value((a2_24427 - 1.4)), Value((b_24428 + 4.4))}), listed({Value((a2_24427 - 2.0)), Value((b_24428 + 7.4))}), listed({Value((a2_24427 + 2.0)), Value((b_24428 + 7.4))}), listed({Value((a2_24427 + 1.4)), Value((b_24428 + 4.4))}), listed({Value((a2_24427 + 1.6)), Value(b_24428)})}), q2_24432}; invoke(t44271, NM(280), SITE(28194), t44272, uint32_t(2)); }); });
(void)({ const Value t44273 = P16_24426; ({ const Value t44274[] = {Value(a2_24427), Value((b_24428 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t44273, NM(267), SITE(28195), t44274, uint32_t(4)); }); });
(void)({ const Value t44275 = P16_24426; ({ const Value t44276[] = {listed({listed({Value((a2_24427 - 2.4)), Value((b_24428 + 9.2))}), listed({Value((a2_24427 - 1.2)), Value((b_24428 + 9.6))}), listed({Value((a2_24427 - 1.0)), Value((b_24428 + 10.9))}), listed({Value((a2_24427 + 1.0)), Value((b_24428 + 10.9))}), listed({Value((a2_24427 + 1.2)), Value((b_24428 + 9.6))}), listed({Value((a2_24427 + 2.4)), Value((b_24428 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t44275, NM(280), SITE(28196), t44276, uint32_t(2)); }); });
double hx7_24433 = (a2_24427 + 4.4); double hy2_24434 = ((b_24428 + 5.0) + (3.0 * u_24430));
(void)({ const Value t44277[] = {K_24425, P16_24426, listed({listed({listed({Value((a2_24427 + 1.8)), Value((b_24428 + 7.0))}), listed({Value((a2_24427 + 3.4)), Value(((b_24428 + 6.0) + (1.4 * u_24430)))}), listed({Value(hx7_24433), Value(hy2_24434)})}), listed({listed({Value((a2_24427 - 1.8)), Value((b_24428 + 7.0))}), listed({Value((a2_24427 - 3.0)), Value((b_24428 + 5.0))}), listed({Value((a2_24427 - 1.4)), Value((b_24428 + 4.6))})})}), get(G.NEON2_2181, NM(1045), SITE(28197)), Value(2.4)}; call(G.tube3_2186, undefined, t44277, uint32_t(5)); });
(void)({ const Value t44278 = P16_24426; ({ const Value t44279[] = {listed({listed({Value((hx7_24433 - 1.0)), Value(hy2_24434)}), listed({Value((hx7_24433 - 0.7)), Value((hy2_24434 - 0.5))}), listed({Value((hx7_24433 + 1.1)), Value((hy2_24434 - 0.5))}), listed({Value((hx7_24433 + 1.4)), Value(hy2_24434)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t44278, NM(280), SITE(28198), t44279, uint32_t(2)); }); });
{ double e_24435 = 0.0;
for (; (e_24435 < 4.0); (e_24435 = (e_24435 + 1.0))) {
(void)({ const Value t44281 = P16_24426; ({ const Value t44282[] = {Value(((hx7_24433 - 0.6) + (e_24435 * 0.5))), Value((hy2_24434 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t44283 = (num(get(K_24425, NM(161), SITE(28199))) * 3.0); (t44283 + e_24435); })))))}; invoke(t44281, NM(292), SITE(28200), t44282, uint32_t(5)); }); });
} }
(void)({ const Value t44284[] = {K_24425, P16_24426, listed({listed({listed({Value((a2_24427 - 1.6)), Value(b_24428)}), listed({Value((a2_24427 - 1.4)), Value((b_24428 + 4.4))}), listed({Value((a2_24427 - 2.0)), Value((b_24428 + 7.4))}), listed({Value((a2_24427 + 2.0)), Value((b_24428 + 7.4))}), listed({Value((a2_24427 + 1.4)), Value((b_24428 + 4.4))}), listed({Value((a2_24427 + 1.6)), Value(b_24428)})}), ({ const Value t44285[] = {Value(12.0), Value(function(w2720, "", 1, {Value(a2_24427), Value(b_24428)}, 2))}; call(G.ring_2387, undefined, t44285, uint32_t(2)); })}), C6_24429, Value(1.5)}; call(G.tube3_2186, undefined, t44284, uint32_t(5)); });
(void)({ h4_24431; undefined; });
return undefined;
}
// road2 75641
Value w2808(const Call& c) { Globals& G = *now_; (void)c;     Value K_25034 = c[0]; const Value t45627 = c[1]; needObject(t45627); Value A3_25035 = get(t45627, NM(1428), SITE(29054)); Value N8_25036 = get(t45627, NM(199), SITE(29055)); Value M7_25037 = get(t45627, NM(1341), SITE(29056)); Value X02_25038 = get(t45627, NM(155), SITE(29057)); Value dX_25039 = get(t45627, NM(1339), SITE(29058)); Value P16_25040 = get(t45627, NM(797), SITE(29059)); 
const Value t45628 = K_25034; needObject(t45628); Value c2_25041 = get(t45628, NM(167), SITE(29060)); Value css12_25042 = get(t45628, NM(268), SITE(29061)); Value mixc17_25043 = get(t45628, NM(269), SITE(29062)); Value L3_25044 = get(t45628, NM(198), SITE(29063)); Value PX_25045 = get(t45628, NM(328), SITE(29064)); Value PY_25046 = get(t45628, NM(329), SITE(29065)); Value world_25047 = get(t45628, NM(157), SITE(29066)); Value sandy2_25048 = get(K_25034, NM(397), SITE(29067)); Value wet7_25049 = get(get(K_25034, NM(158), SITE(29068)), NM(525), SITE(29069)); Value base10_25050 = ({ const Value t45629[] = {sandy2_25048, get(L3_25044, NM(79), SITE(29070)), Value((0.25 * num(get(L3_25044, NM(230), SITE(29071)))))}; call(mixc17_25043, undefined, t45629, uint32_t(3)); }); Value X12_25051 = add(X02_25038, Value((num(M7_25037) * num(dX_25039)))); Value sd_25052 = get(world_25047, NM(144), SITE(29072));
(void)({ N8_25036; undefined; });
Value has10_25054 = ({ const Value t45632 = get(({ Value t45630 = get(K_25034, NM(405), SITE(29073)); element(t45630, get(K_25034, NM(406), SITE(29074))); }), NM(500), SITE(29075)); truthy(t45632) ? t45632 : get(({ Value t45631 = get(K_25034, NM(405), SITE(29076)); element(t45631, get(K_25034, NM(408), SITE(29077))); }), NM(500), SITE(29078)); });
if (truthy(has10_25054)) {
{
Value a2_25061 = null;

{ double i_25077 = 0.0;
for (; less(Value(i_25077), M7_25037, 2); (void)(i_25077 = (i_25077 + 2.0))) {
{
Value X_25078 = add(X02_25038, Value((i_25077 * num(dX_25039)))); bool g_25079 = f2809(X_25078, world_25047, K_25034);
if ((g_25079 && equal(a2_25061, null))) {
(void)(a2_25061 = X_25078);
}
if ((!g_25079 && !equal(a2_25061, null))) {
{
(void)f2811(a2_25061, X_25078, dX_25039, c2_25041, X02_25038, M7_25037, PX_25045, A3_25035, K_25034, css12_25042, mixc17_25043, base10_25050, L3_25044, sd_25052, PY_25046, world_25047);
(void)(a2_25061 = null);
}
}
}
} }
if (!equal(a2_25061, null)) {
(void)f2811(a2_25061, X12_25051, dX_25039, c2_25041, X02_25038, M7_25037, PX_25045, A3_25035, K_25034, css12_25042, mixc17_25043, base10_25050, L3_25044, sd_25052, PY_25046, world_25047);
}
}
}
double dryness_25056 = ({ double t45637 = (truthy(({ const Value t45636 = get(({ Value t45634 = get(K_25034, NM(405), SITE(29079)); element(t45634, get(K_25034, NM(406), SITE(29080))); }), NM(514), SITE(29081)); truthy(t45636) ? t45636 : get(({ Value t45635 = get(K_25034, NM(405), SITE(29082)); element(t45635, get(K_25034, NM(408), SITE(29083))); }), NM(514), SITE(29084)); })) ? 1.0 : 0.55); (t45637 * (1.0 - (0.7 * num(wet7_25049)))); });
for (Walk t45638(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t45638.next();) { const Value t45639 = listOf(t45638.now()); Value side7_25080 = element(t45639, 0.0); Value off3_25081 = element(t45639, 1.0); Value w0_25082 = element(t45639, 2.0);
{
(void)({ const Value t45640 = c2_25041; invoke(t45640, NM(186), SITE(29085), nullptr, uint32_t(0)); });
Value l_25083 = Value(array());
{ double X_25084 = (std::floor((num(X02_25038) / 3.0)) * 3.0);
for (; ({ double t45642 = X_25084; less(Value(t45642), add(X12_25051, Value(3.0)), 2); }); (void)(X_25084 = (X_25084 + 3.0))) {
{
double k_25085 = double(i32(num(({ const Value t45643[] = {Value(((X_25084 - num(X02_25038)) / num(dX_25039))), Value(0.0), M7_25037}; call(G.clamp4_256, undefined, t45643, uint32_t(3)); }))) | i32(0.0)); double q2_25086 = (Jmax(0.0, ({ double t45646 = (0.35 + (0.9 * num(({ const Value t45644[] = {sd_25052, Value((less(side7_25080, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_25084 / 26.0))}; call(G.noise_261, undefined, t45644, uint32_t(3)); })))); (t45646 + (0.8 * Jmax(0.0, num(({ const Value t45645[] = {sd_25052, Value(1835.0), Value((X_25084 / 210.0))}; call(G.noise_261, undefined, t45645, uint32_t(3)); }))))); })) * dryness_25056); Value z_25087 = (less(side7_25080, Value(0.0), 1) ? add(element(A3_25035, k_25085), w0_25082) : off3_25081);
(void)({ const Value t45647 = l_25083; ({ const Value t45648[] = {listed({Value(X_25084), z_25087, Value(q2_25086)})}; invoke(t45647, NM(2), SITE(29086), t45648, uint32_t(1)); }); });
}
} }
(void)({ const Value t45649 = l_25083; ({ const Value t45650[] = {Value(function(w2812, "", 2, {c2_25041, PX_25045, PY_25046, world_25047}, 2))}; invoke(t45649, NM(21), SITE(29087), t45650, uint32_t(1)); }); });
{ double i_25091 = (num(lengthOf(l_25083, SITE(29088))) - 1.0);
for (; (i_25091 >= 0.0); (i_25091 = (i_25091 - 1.0))) {
{
const Value t45652 = listOf(element(l_25083, i_25091)); Value X_25092 = element(t45652, 0.0); Value z_25093 = element(t45652, 1.0); Value q2_25094 = element(t45652, 2.0);
(void)({ const Value t45653 = c2_25041; ({ const Value t45654[] = {({ const Value t45655[] = {X_25092, Value((num(z_25093) - (num(side7_25080) * num(add(Value((num(q2_25094) * 1.3)), w0_25082)))))}; call(PX_25045, undefined, t45655, uint32_t(2)); }), f2810(X_25092, Value((num(z_25093) - (num(side7_25080) * num(add(Value((num(q2_25094) * 1.3)), w0_25082))))), PY_25046, world_25047)}; invoke(t45653, NM(192), SITE(29089), t45654, uint32_t(2)); }); });
}
} }
(void)({ const Value t45656 = c2_25041; invoke(t45656, NM(191), SITE(29090), nullptr, uint32_t(0)); });
(void)({ const Value t45658 = ({ const Value t45657[] = {base10_25050, Value(0.82)}; call(css12_25042, undefined, t45657, uint32_t(2)); }); set(c2_25041, NM(27), t45658, SITE(29091)); t45658; });
(void)({ const Value t45659 = c2_25041; invoke(t45659, NM(188), SITE(29092), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t45662 = ({ const Value t45661 = get(({ Value t45660 = get(K_25034, NM(405), SITE(29093)); element(t45660, get(K_25034, NM(406), SITE(29094))); }), NM(514), SITE(29095)); !truthy(t45661) ? t45661 : Value(less(get(get(K_25034, NM(158), SITE(29096)), NM(350), SITE(29097)), Value(4.4), 1)); }); !truthy(t45662) ? t45662 : Value(less(wet7_25049, Value(0.2), 0)); }))) {
{
(void)({ const Value t45666 = ({ const Value t45663[] = {({ const Value t45664[] = {base10_25050, G.WHITE11_2443, Value(0.2)}; call(mixc17_25043, undefined, t45664, uint32_t(3)); }), Value((0.16 * num(({ const Value t45665[] = {Value(((num(get(get(K_25034, NM(158), SITE(29098)), NM(350), SITE(29099))) - 4.0) / 4.0))}; call(G.clamp4_256, undefined, t45665, uint32_t(1)); }))))}; call(css12_25042, undefined, t45663, uint32_t(2)); }); set(c2_25041, NM(185), t45666, SITE(29100)); t45666; });
(void)({ const double t45667 = 1.6; set(c2_25041, NM(189), Value(t45667), SITE(29101)); t45667; });
(void)({ const Value t45668 = c2_25041; invoke(t45668, NM(186), SITE(29102), nullptr, uint32_t(0)); });
{ double e_25095 = 0.0;
for (; (e_25095 < 14.0); (e_25095 = (e_25095 + 1.0))) {
{
double v_25096 = (({ double t45671 = Jsign(({ const double t45670 = (-num(get(get(K_25034, NM(158), SITE(29103)), NM(307), SITE(29104)))); truthy(t45670) ? t45670 : (-1.0); })); (t45671 * num(get(get(K_25034, NM(158), SITE(29105)), NM(350), SITE(29106)))); }) * 1.6); double L__25097 = (num(X12_25051) - num(X02_25038)); Value X_25098 = add(X02_25038, Value(Jmod((Jmod(({ double t45672 = ((e_25095 * 7.77) * 13.0); (t45672 + (num(get(K_25034, NM(161), SITE(29107))) * v_25096)); }), L__25097) + L__25097), L__25097))); double z_25099 = (25.5 + (9.0 * num(({ const Value t45673[] = {Value(e_25095), Value(5.0)}; call(G.hash_260, undefined, t45673, uint32_t(2)); }))));
{ double q2_25100 = 0.0;
for (; (q2_25100 <= 6.0); (q2_25100 = (q2_25100 + 1.0))) {
(void)({ const Value t45675 = c2_25041; const Value t45676 = element(t45675, (truthy(q2_25100) ? TX(134) : TX(135))); ({ const Value t45677[] = {({ const Value t45678[] = {add(X_25098, Value((q2_25100 * 1.2))), Value((z_25099 + (0.5 * std::sin(({ double t45680 = ({ double t45679 = q2_25100; (t45679 + e_25095); }); (t45680 + (num(get(K_25034, NM(161), SITE(29108))) * 2.0)); })))))}; call(PX_25045, undefined, t45678, uint32_t(2)); }), Value((num(f2810(X_25098, Value(z_25099), PY_25046, world_25047)) - 1.0))}; call(t45676, t45675, t45677, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t45681 = c2_25041; invoke(t45681, NM(190), SITE(29109), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77260
Value w2886(const Call& c) { (void)c;   const Value z_25610 = c.fn->held_()[0];  Value q2_25637 = c[0]; 
return Value((((!equal(get(q2_25637, NM(57), SITE(29823)), TX(79)) && !equal(get(q2_25637, NM(57), SITE(29824)), TX(1575))) && !equal(get(q2_25637, NM(57), SITE(29825)), TX(223))) && !(equal(get(q2_25637, NM(57), SITE(29826)), TX(222)) && ({ Value t46880 = get(q2_25637, NM(146), SITE(29827)); less(t46880, add(z_25610, Value(20.0)), 1); }))));
}
// at15 78912
Value f2922(double e_25903, double id_25865, Value time_25864) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t47418[] = {Value(id_25865), Value(e_25903)}; call(G.hash_260, undefined, t47418, uint32_t(2)); })) - 0.5)))), Value(({ double t47420 = (num(add(Value(2.35), ({ const Value t47419[] = {Value(id_25865), Value(e_25903), Value(2.0)}; call(G.hash_260, undefined, t47419, uint32_t(3)); }))) - 0.3); (t47420 + (0.03 * std::sin(((num(time_25864) * 4.0) + e_25903)))); }))});
}
// b 79304
Value f2935(double y02_26064, double y12_26065, double k_26066, Value P16_26045, double a2_26046, double w_26057, Value h4_26047, Value body3_26056, bool fine_26052) { 
return ({ const Value t47774 = P16_26045; ({ const Value t47775[] = {listed({listed({Value((a2_26046 - (w_26057 * k_26066))), Value((num(h4_26047) * y02_26064))}), listed({Value((a2_26046 - (w_26057 * k_26066))), Value((num(h4_26047) * y12_26065))}), listed({Value((a2_26046 + (w_26057 * k_26066))), Value((num(h4_26047) * y12_26065))}), listed({Value((a2_26046 + (w_26057 * k_26066))), Value((num(h4_26047) * y02_26064))})}), body3_26056, Value(fine_26052)}; invoke(t47774, NM(280), SITE(30342), t47775, uint32_t(3)); }); });
}
// sells 79565
Value f2959(double a2_26276, double b_26277, double h4_26278, Value P16_26261, bool open11_26271, Value K_26260, Value L3_26267, Value wood4_26273, double i_26264, Value mat5_26263, bool big4_26268, Value r_26262, double X_26266, double w_26269) { Globals& G = *now_; 
(void)({ const Value t48250 = P16_26261; ({ const Value t48251[] = {Value(a2_26276), Value(0.1), Value((b_26277 - a2_26276)), Value(h4_26278), (open11_26271 ? ({ const Value t48252 = K_26260; ({ const Value t48253[] = {({ const Value t48254 = K_26260; ({ const Value t48255[] = {({ const Value t48256 = L3_26267; ({ const Value t48257[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t48256, NM(302), SITE(30590), t48257, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L3_26267, NM(230), SITE(30591)))))}; invoke(t48254, NM(269), SITE(30592), t48255, uint32_t(3)); }); })}; invoke(t48252, NM(268), SITE(30593), t48253, uint32_t(1)); }); }) : wood4_26273)}; invoke(t48250, NM(84), SITE(30594), t48251, uint32_t(5)); }); });
if (open11_26271) {
{ double e_26279 = 0.0;
for (; (e_26279 < ((b_26277 - a2_26276) / 0.8)); (e_26279 = (e_26279 + 1.0))) {
{
double x_26280 = ((a2_26276 + 0.2) + (e_26279 * 0.78)); Value k_26281 = ({ const Value t48259[] = {Value(i_26264), Value(e_26279)}; call(G.hash_260, undefined, t48259, uint32_t(2)); });
if (less(k_26281, Value(0.55), 0)) {
(void)({ const Value t48260 = P16_26261; ({ const Value t48261[] = {Value(x_26280), Value((h4_26278 - 1.1)), Value(0.5), Value(1.0), ({ const Value t48262[] = {({ Value t48263 = G.FRUIT3_2590; element(t48263, Jmod(double(i32((i_26264 + e_26279)) & i32(255.0)), 5.0)); })}; call(mat5_26263, undefined, t48262, uint32_t(1)); }), Value(false)}; invoke(t48260, NM(84), SITE(30595), t48261, uint32_t(6)); }); });
} else {
(void)({ const Value t48264 = P16_26261; ({ const Value t48265[] = {Value(x_26280), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_26281)))), ({ const Value t48266[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_26263, undefined, t48266, uint32_t(1)); }), Value(false)}; invoke(t48264, NM(84), SITE(30596), t48265, uint32_t(6)); }); });
}
}
} }
} else {
if (big4_26268) {
(void)({ const Value t48267 = P16_26261; ({ const Value t48268[] = {({ const Value t48269 = global(NM(181), SITE(30597)); ({ const Value t48270[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2960, "", 2, {Value(a2_26276), Value(b_26277), Value(h4_26278)}, 2))}; invoke(t48269, NM(139), SITE(30598), t48270, uint32_t(2)); }); }), ({ const Value t48271[] = {K_26260, Value(0.3)}; call(G.shade5_2609, undefined, t48271, uint32_t(2)); }), Value(0.6)}; invoke(t48267, NM(281), SITE(30599), t48268, uint32_t(3)); }); });
}
}
if ((open11_26271 && less(({ const Value t48272[] = {Value(11.0)}; call(r_26262, undefined, t48272, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t48273 = K_26260; ({ const Value t48274[] = {Value((X_26266 + (w_26269 * (0.25 + (0.5 * num(({ const Value t48275[] = {Value(12.0)}; call(r_26262, undefined, t48275, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t48276 = object(3); copyInto(t48276, ({ const Value t48277 = K_26260; ({ const Value t48278[] = {Value(i_26264)}; invoke(t48277, NM(384), SITE(30600), t48278, uint32_t(1)); }); })); t48276->put(NM(151), (less(({ const Value t48279[] = {Value(13.0)}; call(r_26262, undefined, t48279, uint32_t(1)); }), Value(0.5), 0) ? TX(1214) : TX(88))); t48276->put(NM(152), Value((less(({ const Value t48280[] = {Value(14.0)}; call(r_26262, undefined, t48280, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t48276}; })}; invoke(t48273, NM(164), SITE(30601), t48274, uint32_t(3)); }); });
}
return undefined;
}
// done2 85358
Value f3042(Box* l_27020, Value c2_27007, Value base10_27017, Value css12_27008, Value col_27018, Value K_26998, Value L3_27009, Value z_27000, Value foot_2_27019, double m3_27015) { Globals& G = *now_; 
if (less(lengthOf(l_27020->v, SITE(31401)), Value(1.0), 1)) {
{
(void)({ const Value t49805 = c2_27007; invoke(t49805, NM(186), SITE(31402), nullptr, uint32_t(0)); });
(void)({ const Value t49806 = c2_27007; ({ const Value t49807[] = {Value((num(element(element(l_27020->v, 0.0), 0.0)) - 2.0)), base10_27017}; invoke(t49806, NM(193), SITE(31403), t49807, uint32_t(2)); }); });
for (Walk t49808(l_27020->v); t49808.next();) { Value p_27022 = t49808.now();
(void)({ const Value t49809 = c2_27007; ({ const Value t49810[] = {element(p_27022, 0.0), element(p_27022, 1.0)}; invoke(t49809, NM(192), SITE(31404), t49810, uint32_t(2)); }); });
}
(void)({ const Value t49811 = c2_27007; ({ const Value t49812[] = {add(element(({ const Value t49813 = l_27020->v; ({ const Value t49814[] = {Value((-1.0))}; invoke(t49813, NM(54), SITE(31405), t49814, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_27017}; invoke(t49811, NM(192), SITE(31406), t49812, uint32_t(2)); }); });
(void)({ const Value t49815 = c2_27007; invoke(t49815, NM(191), SITE(31407), nullptr, uint32_t(0)); });
(void)({ const Value t49817 = ({ const Value t49816[] = {col_27018}; call(css12_27008, undefined, t49816, uint32_t(1)); }); set(c2_27007, NM(27), t49817, SITE(31408)); t49817; });
(void)({ const Value t49818 = c2_27007; invoke(t49818, NM(188), SITE(31409), nullptr, uint32_t(0)); });
(void)({ const Value t49824 = ({ const Value t49819[] = {({ const Value t49820 = K_26998; ({ const Value t49821[] = {get(K_26998, NM(49), SITE(31410)), get(L3_27009, NM(308), SITE(31411)), Value((num(({ const Value t49822 = K_26998; ({ const Value t49823[] = {z_27000}; invoke(t49822, NM(324), SITE(31412), t49823, uint32_t(1)); }); })) * 0.8))}; invoke(t49820, NM(269), SITE(31413), t49821, uint32_t(3)); }); }), Value(0.5)}; call(css12_27008, undefined, t49819, uint32_t(2)); }); set(c2_27007, NM(185), t49824, SITE(31414)); t49824; });
(void)({ const double t49825 = 0.8; set(c2_27007, NM(189), Value(t49825), SITE(31415)); t49825; });
(void)({ const Value t49826 = c2_27007; invoke(t49826, NM(190), SITE(31416), nullptr, uint32_t(0)); });
(void)({ const Value t49828 = ({ const Value t49827[] = {foot_2_27019, Value(0.8)}; call(css12_27008, undefined, t49827, uint32_t(2)); }); set(c2_27007, NM(27), t49828, SITE(31417)); t49828; });
(void)({ const Value t49829 = c2_27007; ({ const Value t49830[] = {element(element(l_27020->v, 0.0), 0.0), Value((num(base10_27017) - (0.9 * m3_27015))), Value(({ Value t49833 = element(({ const Value t49831 = l_27020->v; ({ const Value t49832[] = {Value((-1.0))}; invoke(t49831, NM(54), SITE(31418), t49832, uint32_t(1)); }); }), 0.0); (num(t49833) - num(element(element(l_27020->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_27015)))}; invoke(t49829, NM(46), SITE(31419), t49830, uint32_t(4)); }); });
(void)({ const Value t49837 = ({ const Value t49834[] = {({ const Value t49835 = K_26998; ({ const Value t49836[] = {get(L3_27009, NM(49), SITE(31420)), G.WHITE16_2766, Value((0.7 * num(get(L3_27009, NM(298), SITE(31421)))))}; invoke(t49835, NM(269), SITE(31422), t49836, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_27009, NM(298), SITE(31423))))))}; call(css12_27008, undefined, t49834, uint32_t(2)); }); set(c2_27007, NM(27), t49837, SITE(31424)); t49837; });
(void)({ const Value t49838 = c2_27007; ({ const Value t49839[] = {Value((num(element(element(l_27020->v, 0.0), 0.0)) - 2.0)), base10_27017, Value((({ Value t49842 = element(({ const Value t49840 = l_27020->v; ({ const Value t49841[] = {Value((-1.0))}; invoke(t49840, NM(54), SITE(31425), t49841, uint32_t(1)); }); }), 0.0); (num(t49842) - num(element(element(l_27020->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t49838, NM(46), SITE(31426), t49839, uint32_t(4)); }); });
}
}
(void)(l_27020->v = Value(array()));
return undefined;
}
// airboat 86518
Value f3066(Value K_27335, Value P16_27336, Value mat5_27337, Value seed2_27338, Value run9_27339, bool on13_27340) { Globals& G = *now_; 
const Value t50367 = K_27335; needObject(t50367); Value c2_27341 = get(t50367, NM(167), SITE(31791)); Value css12_27342 = get(t50367, NM(268), SITE(31792)); Value time_27343 = get(t50367, NM(161), SITE(31793));
(void)({ const Value t50368 = P16_27336; ({ const Value t50369[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t50370[] = {({ Value t50371 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t50371, Jmod(num(seed2_27338), 3.0)); })}; call(mat5_27337, undefined, t50370, uint32_t(1)); })}; invoke(t50368, NM(518), SITE(31794), t50369, uint32_t(2)); }); });
(void)({ const Value t50372 = P16_27336; ({ const Value t50373[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t50374[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_27337, undefined, t50374, uint32_t(1)); }), Value(1.2)}; invoke(t50372, NM(281), SITE(31795), t50373, uint32_t(3)); }); });
(void)({ const Value t50375 = P16_27336; ({ const Value t50376[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t50377[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_27337, undefined, t50377, uint32_t(1)); })}; invoke(t50375, NM(84), SITE(31796), t50376, uint32_t(5)); }); });
(void)({ const Value t50378 = c2_27341; invoke(t50378, NM(186), SITE(31797), nullptr, uint32_t(0)); });
(void)({ const Value t50379 = c2_27341; ({ const Value t50380[] = {({ const Value t50381 = P16_27336; ({ const Value t50382[] = {Value((-2.3))}; invoke(t50381, NM(122), SITE(31798), t50382, uint32_t(1)); }); }), ({ const Value t50383 = P16_27336; ({ const Value t50384[] = {Value(1.7)}; invoke(t50383, NM(276), SITE(31799), t50384, uint32_t(1)); }); }), Value((0.26 * num(get(P16_27336, NM(270), SITE(31800))))), Value((1.12 * num(get(P16_27336, NM(270), SITE(31801))))), Value(0.0), Value(0.0), Value(G.TAU43_2765)}; invoke(t50379, NM(187), SITE(31802), t50380, uint32_t(7)); }); });
(void)({ const Value t50385 = get(P16_27336, NM(274), SITE(31803)); set(c2_27341, NM(185), t50385, SITE(31804)); t50385; });
(void)({ const Value t50391 = ({ const Value t50386[] = {({ const Value t50387 = K_27335; ({ const Value t50388[] = {({ const Value t50389 = get(K_27335, NM(198), SITE(31805)); ({ const Value t50390[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t50389, NM(302), SITE(31806), t50390, uint32_t(1)); }); }), get(get(K_27335, NM(198), SITE(31807)), NM(79), SITE(31808)), Value(0.1)}; invoke(t50387, NM(269), SITE(31809), t50388, uint32_t(3)); }); }), Value((on13_27340 ? 0.5 : 0.18))}; call(css12_27342, undefined, t50386, uint32_t(2)); }); set(c2_27341, NM(27), t50391, SITE(31810)); t50391; });
(void)({ const Value t50392 = c2_27341; invoke(t50392, NM(188), SITE(31811), nullptr, uint32_t(0)); });
(void)({ const Value t50393 = c2_27341; invoke(t50393, NM(190), SITE(31812), nullptr, uint32_t(0)); });
if (!on13_27340) {
(void)({ const Value t50394 = P16_27336; ({ const Value t50395[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t50396[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_27337, undefined, t50396, uint32_t(1)); }), Value(1.4)}; invoke(t50394, NM(281), SITE(31813), t50395, uint32_t(3)); }); });
}
(void)({ const Value t50397 = P16_27336; ({ const Value t50398[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t50399[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_27337, undefined, t50399, uint32_t(1)); })}; invoke(t50397, NM(280), SITE(31814), t50398, uint32_t(2)); }); });
if (on13_27340) {
{
(void)({ const Value t50400 = P16_27336; ({ const Value t50401[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t50402[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27337, undefined, t50402, uint32_t(1)); }), Value(false)}; invoke(t50400, NM(267), SITE(31815), t50401, uint32_t(5)); }); });
(void)({ const Value t50403 = P16_27336; ({ const Value t50404[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t50405[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_27337, undefined, t50405, uint32_t(1)); }), Value(false)}; invoke(t50403, NM(84), SITE(31816), t50404, uint32_t(6)); }); });
for (Walk t50406(listed({Value(0.55), Value(0.95)})); t50406.next();) { Value x_27344 = t50406.now();
{
(void)({ const Value t50407 = P16_27336; ({ const Value t50408[] = {x_27344, Value(1.85), Value(0.14), ({ const Value t50409[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27337, undefined, t50409, uint32_t(1)); }), Value(false)}; invoke(t50407, NM(267), SITE(31817), t50408, uint32_t(5)); }); });
(void)({ const Value t50410 = P16_27336; ({ const Value t50411[] = {Value((num(x_27344) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t50412[] = {({ Value t50413 = G.SHADE_2773; element(t50413, Jmod(num(add(seed2_27338, Value((less(x_27344, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_27337, undefined, t50412, uint32_t(1)); }), Value(false)}; invoke(t50410, NM(84), SITE(31818), t50411, uint32_t(6)); }); });
}
}
(void)({ const Value t50414 = P16_27336; ({ const Value t50415[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t50416[] = {({ const Value t50417 = K_27335; ({ const Value t50418[] = {get(get(K_27335, NM(198), SITE(31819)), NM(308), SITE(31820)), G.WHITE16_2766, Value((0.5 * num(get(get(K_27335, NM(198), SITE(31821)), NM(298), SITE(31822)))))}; invoke(t50417, NM(269), SITE(31823), t50418, uint32_t(3)); }); }), Value(0.5)}; call(css12_27342, undefined, t50416, uint32_t(2)); }), Value(false)}; invoke(t50414, NM(280), SITE(31824), t50415, uint32_t(3)); }); });
}
}
(void)({ run9_27339; undefined; });
(void)({ time_27343; undefined; });
return undefined;
}
// spread3 87222
double f3081(double n3_27424, Box* i_27417, Value world_27405) { Globals& G = *now_; 
Value v_27425 = ({ double t50514 = ((num(i_27417->v) * 0.6180339887) * ((n3_27424 == 1.0) ? 1.0 : 2.0)); add(Value(t50514), ({ const Value t50513[] = {get(world_27405, NM(144), SITE(31913)), Value(2370.0), Value(n3_27424)}; call(G.hash_260, undefined, t50513, uint32_t(3)); })); });
return (num(v_27425) - std::floor(num(v_27425)));
}
// drill 93479
Value f3292(Value K_28935, Value Q6_28936, Value U2_28937, Value X_28938, Value i_28939) { Globals& G = *now_; 
if (truthy(get(K_28935, NM(1634), SITE(34015)))) {
return ({ const Value t54122[] = {K_28935, Q6_28936, TX(2232), G.drill_6956, X_28938, Value(55.0), i_28939, Value(24.0), Value(9.0)}; call(G.still5_3071, undefined, t54122, uint32_t(9)); });
}
double z_28940 = 55.0; const Value t54124 = listOf(({ const Value t54123[] = {K_28935, Q6_28936, U2_28937, X_28938, Value(z_28940)}; call(G.spot3_3072, undefined, t54123, uint32_t(5)); })); Value P16_28941 = element(t54124, 0.0); Value m3_28942 = element(t54124, 1.0); Value t_28943 = element(t54124, 2.0); const Value t54125 = K_28935; needObject(t54125); Value c2_28944 = get(t54125, NM(167), SITE(34016)); Value time_28945 = get(t54125, NM(161), SITE(34017));
(void)({ const Value t54126 = P16_28941; ({ const Value t54127[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t54128[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_28943, undefined, t54128, uint32_t(1)); })}; invoke(t54126, NM(518), SITE(34018), t54127, uint32_t(2)); }); });
(void)({ const Value t54129 = P16_28941; ({ const Value t54130[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t54129, NM(281), SITE(34019), t54130, uint32_t(1)); }); });
(void)({ const Value t54131 = P16_28941; ({ const Value t54132[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t54133[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28943, undefined, t54133, uint32_t(1)); }), Value(true)}; invoke(t54131, NM(84), SITE(34020), t54132, uint32_t(6)); }); });
for (Walk t54134(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t54134.next();) { Value x_28949 = t54134.now();
(void)({ const Value t54135 = P16_28941; ({ const Value t54136[] = {x_28949, Value(0.42), Value(0.4), ({ const Value t54137[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28943, undefined, t54137, uint32_t(1)); }), Value(true)}; invoke(t54135, NM(267), SITE(34021), t54136, uint32_t(5)); }); });
}
(void)({ const Value t54138 = P16_28941; ({ const Value t54139[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t54140[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28943, undefined, t54140, uint32_t(1)); }), Value(true)}; invoke(t54138, NM(84), SITE(34022), t54139, uint32_t(6)); }); });
(void)({ const Value t54141 = P16_28941; ({ const Value t54142[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t54143 = K_28935; ({ const Value t54144[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t54143, NM(268), SITE(34023), t54144, uint32_t(2)); }); }), Value(true)}; invoke(t54141, NM(84), SITE(34024), t54142, uint32_t(6)); }); });
(void)({ const Value t54145 = P16_28941; ({ const Value t54146[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t54147[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28943, undefined, t54147, uint32_t(1)); }), Value(true)}; invoke(t54145, NM(84), SITE(34025), t54146, uint32_t(6)); }); });
double u_28946 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_28945) * 0.5)), i_28939))))); double tip2_28947 = (1.7 + (0.5 * u_28946)); double y_28948 = 2.3;
(void)({ const Value t54148 = P16_28941; ({ const Value t54149[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_28948)})})}), ({ const Value t54150[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28943, undefined, t54150, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_28942))))}; invoke(t54148, NM(281), SITE(34026), t54149, uint32_t(3)); }); });
(void)({ const Value t54151 = P16_28941; ({ const Value t54152[] = {Value((-1.6)), Value((y_28948 - 0.16)), Value(1.9), Value(0.34), ({ const Value t54153[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_28943, undefined, t54153, uint32_t(1)); }), Value(true)}; invoke(t54151, NM(84), SITE(34027), t54152, uint32_t(6)); }); });
(void)({ const Value t54154 = P16_28941; ({ const Value t54155[] = {listed({listed({listed({Value(0.2), Value(y_28948)}), listed({Value(tip2_28947), Value(y_28948)})})}), ({ const Value t54156[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_28943, undefined, t54156, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_28942))))}; invoke(t54154, NM(281), SITE(34028), t54155, uint32_t(3)); }); });
(void)({ const double t54157 = 1.0; set(c2_28944, NM(189), Value(t54157), SITE(34029)); t54157; });
{ double e_28950 = 0.0;
for (; (e_28950 < 5.0); (e_28950 = (e_28950 + 1.0))) {
{
double a2_28951 = Jmod(({ double t54159 = (e_28950 / 5.0); (t54159 + (num(time_28945) * 2.0)); }), 1.0);
(void)({ const Value t54160 = P16_28941; ({ const Value t54161[] = {listed({listed({listed({Value((0.3 + (a2_28951 * (tip2_28947 - 0.3)))), Value((y_28948 - 0.1))}), listed({Value((0.4 + (a2_28951 * (tip2_28947 - 0.3)))), Value((y_28948 + 0.1))})})}), ({ const Value t54162[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_28943, undefined, t54162, uint32_t(1)); }), Value(1.0)}; invoke(t54160, NM(281), SITE(34030), t54161, uint32_t(3)); }); });
}
} }
(void)({ const Value t54163[] = {K_28935, P16_28941, Value((tip2_28947 + 0.3)), Value((y_28948 - 0.6)), Value(1.5), m3_28942, i_28939, Value(6.0)}; call(G.dusty_3073, undefined, t54163, uint32_t(8)); });
(void)f3291(K_28935, P16_28941, tip2_28947, y_28948, m3_28942, i_28939, 9.0);
(void)({ double t54167 = (num(X_28938) - 5.4); f3220(K_28935, Value(t54167), Value((z_28940 - 0.1)), ({ Obj* t54164 = object(4); copyInto(t54164, ({ const Value t54165 = get(G.LOOKS2_3069, NM(1658), SITE(34031)); ({ const Value t54166[] = {Value(((num(i_28939) * 13.0) + 5.0))}; invoke(t54165, NM(130), SITE(34032), t54166, uint32_t(1)); }); })); t54164->put(NM(151), TX(1279)); t54164->put(NM(152), Value(1.0)); t54164->put(NM(50), Value(double(i32(num(i_28939)) & i32(31.0)))); Value{t54164}; }), MISSING); });
return undefined;
}
Value w3292(const Call& c) { (void)c;  return Value(f3292(c[0], c[1], c[2], c[3], c[4])); }
// P16 94266
Value f3360(Value q2_29487, Value K_29480, Value L3_29485) { 
return ({ const Value t55561 = K_29480; ({ const Value t55562[] = {({ const Value t55563 = L3_29485; ({ const Value t55564[] = {q2_29487}; invoke(t55563, NM(302), SITE(34870), t55564, uint32_t(1)); }); }), get(L3_29485, NM(79), SITE(34871)), Value(0.12)}; invoke(t55561, NM(269), SITE(34872), t55562, uint32_t(3)); }); });
}
Value w3360(const Call& c) { (void)c; const Value K_29480 = c.fn->held_()[0]; const Value L3_29485 = c.fn->held_()[1]; return Value(f3360(c[0], K_29480, L3_29485)); }
// function 98438
Value w3553(const Call& c) { (void)c;   const Value B13_30936 = c.fn->held_()[0]; const Value z_30906 = c.fn->held_()[1];  Value q2_30958 = c[0]; 
return listed({get(q2_30958, NM(78), SITE(36789)), Value(({ double t58682 = ((num(({ const Value t58681 = ({ Value t58679; t58679 = element(({ const Value t58680 = element(B13_30936, get(q2_30958, NM(124), SITE(36790))); if (t58680.none()) goto L58678; get(t58680, NM(204), SITE(36791)); }), 0.0); L58678: t58679; }); truthy(t58681) ? t58681 : Value(30.0); })) / 2.0) + 8.0); (t58682 + (num(z_30906) * 0.06)); }))});
}
// wall5 99370
double f3645(Value X_31623, double H6_31583, Value a0_31606, Value b0_31607) { 
return ((f3642(X_31623, H6_31583, a0_31606, b0_31607) < 5.2) ? 0.0 : (f3642(X_31623, H6_31583, a0_31606, b0_31607) - 1.6));
}
Value w3645(const Call& c) { (void)c; const double H6_31583 = num(c.fn->held_()[0]); const Value a0_31606 = c.fn->held_()[1]; const Value b0_31607 = c.fn->held_()[2]; return Value(f3645(c[0], H6_31583, a0_31606, b0_31607)); }
// function 99698
Value w3676(const Call& c) { (void)c;     Value q3_31862 = c[0]; 
return Value(((equal(get(q3_31862, NM(130), SITE(37849)), TX(2007)) || equal(get(q3_31862, NM(130), SITE(37850)), TX(2296))) ? 1.0 : 0.0));
}
// robed2 101921
Value f3783(Value K_32676, Value X_32677, Value z_32678, Value seed2_32679, Value o_32680) { Globals& G = *now_; if (missing(o_32680)) o_32680 = Value(object()); 
Value l_32681 = (truthy(get(o_32680, NM(991), SITE(38996))) ? G.COTTON2_3410 : G.SILK2_3409); Value q2_32682 = ({ const Value t63183 = get(o_32680, NM(200), SITE(38997)); truthy(t63183) ? t63183 : element(l_32681, ({ const Value t63181[] = {Value(({ double t63182 = (num(seed2_32679) * 5.0); (t63182 + double(i32(num(seed2_32679)) >> (u32(2.0) & 31))); })), lengthOf(l_32681, SITE(38998))}; call(G.mod2_3315, undefined, t63181, uint32_t(2)); })); }); Value b_32683 = ({ const Value t63188 = get(o_32680, NM(815), SITE(38999)); truthy(t63188) ? t63188 : (truthy(get(o_32680, NM(991), SITE(39000))) ? ({ Value t63185 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t63185, ({ const Value t63184[] = {seed2_32679, Value(3.0)}; call(G.mod2_3315, undefined, t63184, uint32_t(2)); })); }) : ({ Value t63187 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t63187, ({ const Value t63186[] = {seed2_32679, Value(4.0)}; call(G.mod2_3315, undefined, t63186, uint32_t(2)); })); })); }); const Value t63189 = o_32680; needObject(t63189); Value t63190 = get(t63189, NM(152), SITE(39001)); if (t63190.undef()) t63190 = Value(1.0); Value dir_32684 = t63190; Value walk6_32685 = get(t63189, NM(149), SITE(39002)); Value pose3_32686 = get(t63189, NM(151), SITE(39003)); Value t63191 = get(t63189, NM(87), SITE(39004)); if (t63191.undef()) t63191 = Value(1.0); Value k_32687 = t63191; Value has10_32688 = get(t63189, NM(58), SITE(39005)); Value x_32689 = ({ const Value t63192 = K_32676; ({ const Value t63193[] = {X_32677, z_32678}; invoke(t63192, NM(328), SITE(39006), t63193, uint32_t(2)); }); });
if ((less(x_32689, Value((num(get(get(K_32676, NM(84), SITE(39007)), NM(7), SITE(39008))) - 30.0)), 0) || less(x_32689, add(get(K_32676, NM(332), SITE(39009)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t63194 = K_32676; ({ const Value t63195[] = {X_32677, z_32678, ({ Obj* t63196 = object(9); copyInto(t63196, ({ const Value t63197 = K_32676; ({ const Value t63198[] = {seed2_32679}; invoke(t63197, NM(384), SITE(39010), t63198, uint32_t(1)); }); })); t63196->put(NM(101), ({ const Value t63199[] = {q2_32682}; call(G.hex5_3408, undefined, t63199, uint32_t(1)); })); t63196->put(NM(107), ({ const Value t63200[] = {({ const Value t63201 = q2_32682; ({ const Value t63202[] = {Value(function(w3784, "", 1, {}, 2))}; invoke(t63201, NM(16), SITE(39011), t63202, uint32_t(1)); }); })}; call(G.hex5_3408, undefined, t63200, uint32_t(1)); })); t63196->put(NM(152), dir_32684); t63196->put(NM(149), walk6_32685); t63196->put(NM(151), pose3_32686); t63196->put(NM(87), k_32687); t63196->put(NM(58), has10_32688); copyInto(t63196, ({ const Value t63203 = get(o_32680, NM(1654), SITE(39012)); truthy(t63203) ? t63203 : Value(object()); })); Value{t63196}; })}; invoke(t63194, NM(164), SITE(39013), t63195, uint32_t(3)); }); });
double m3_32690 = (({ Value t63204 = get(K_32676, NM(208), SITE(39014)); (num(t63204) / num(add(z_32678, get(K_32676, NM(319), SITE(39015))))); }) * num(k_32687)); double y_32691 = ({ Value t63213 = ({ Value t63211 = ({ const Value t63205 = K_32676; ({ const Value t63206[] = {(less(z_32678, Value(52.0), 0) ? ({ const Value t63207 = get(K_32676, NM(157), SITE(39016)); ({ const Value t63208[] = {X_32677}; invoke(t63207, NM(42), SITE(39017), t63208, uint32_t(1)); }); }) : ({ const Value t63209 = get(K_32676, NM(79), SITE(39018)); ({ const Value t63210[] = {X_32677, z_32678}; invoke(t63209, NM(54), SITE(39019), t63210, uint32_t(2)); }); })), z_32678}; invoke(t63205, NM(329), SITE(39020), t63206, uint32_t(2)); }); }); add(t63211, Value((less(z_32678, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t63213) - (num(({ const Value t63212 = get(o_32680, NM(668), SITE(39021)); truthy(t63212) ? t63212 : Value(0.0); })) * m3_32690)); });
if (((m3_32690 < 6.0) || equal(pose3_32686, TX(1214)))) {
return undefined;
}
Value P16_32692 = ({ const Value t63214[] = {K_32676, x_32689, Value(y_32691), Value(m3_32690), ({ const Value t63215 = K_32676; ({ const Value t63216[] = {get(K_32676, NM(49), SITE(39022)), Value(0.5)}; invoke(t63215, NM(268), SITE(39023), t63216, uint32_t(2)); }); }), dir_32684}; call(G.pen6_3252, undefined, t63214, uint32_t(6)); }); Value f3_32693 = ({ const Value t63217[] = {K_32676}; call(G.near6_2529, undefined, t63217, uint32_t(1)); }); double st4_32694 = (equal(walk6_32685, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_32685)))));
(void)({ const Value t63218 = P16_32692; ({ const Value t63219[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_32694)), Value(0.1)}), listed({Value((0.2 + st4_32694)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t63220[] = {q2_32682}; call(f3_32693, undefined, t63220, uint32_t(1)); }), Value((m3_32690 > 14.0))}; invoke(t63218, NM(280), SITE(39024), t63219, uint32_t(3)); }); });
(void)({ const Value t63221 = P16_32692; ({ const Value t63222[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_32694)), Value(0.12)})})}), ({ const Value t63223[] = {({ const Value t63224[] = {q2_32682, G.BLACK20_3244, Value(0.3)}; call(G.rgb7_3256, undefined, t63224, uint32_t(3)); })}; call(f3_32693, undefined, t63223, uint32_t(1)); }), Value(0.7)}; invoke(t63221, NM(281), SITE(39025), t63222, uint32_t(3)); }); });
(void)({ const Value t63225 = P16_32692; ({ const Value t63226[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t63227[] = {b_32683}; call(f3_32693, undefined, t63227, uint32_t(1)); }), Value(false)}; invoke(t63225, NM(84), SITE(39026), t63226, uint32_t(6)); }); });
if ((!equal(get(o_32680, NM(1694), SITE(39027)), Value(1.0)) && (m3_32690 > 7.0))) {
(void)({ const Value t63228 = P16_32692; ({ const Value t63229[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t63230[] = {b_32683}; call(f3_32693, undefined, t63230, uint32_t(1)); }), Value(false)}; invoke(t63228, NM(84), SITE(39028), t63229, uint32_t(6)); }); });
}
if (!equal(get(o_32680, NM(1695), SITE(39029)), Value(0.0))) {
(void)({ const Value t63231 = P16_32692; ({ const Value t63232[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t63233[] = {({ const Value t63234[] = {q2_32682, G.BLACK20_3244, Value(0.1)}; call(G.rgb7_3256, undefined, t63234, uint32_t(3)); })}; call(f3_32693, undefined, t63233, uint32_t(1)); }), Value(false)}; invoke(t63231, NM(280), SITE(39030), t63232, uint32_t(3)); }); });
}
return undefined;
}
// function 105077
Value w3844(const Call& c) { (void)c;   const Value C6_33205 = c.fn->held_()[0];  Value v_33226 = c[0]; Value i_33227 = c[1]; 
return Value((({ double t64053 = (0.74 * num(v_33226)); (t64053 + (0.26 * num(element(get(C6_33205, NM(167), SITE(39428)), i_33227)))); }) * 0.92));
}
// drop 105315
double f3883(Value w_33579, Value land2_33580, Value X_33581, Value z_33582, Value side7_33583) { Globals& G = *now_; 
Value b_33584 = ({ const Value t64626[] = {w_33579, X_33581}; call(G.at9_3552, undefined, t64626, uint32_t(2)); });
if (!truthy(b_33584)) {
return 0.0;
}
double e_33585 = ({ double t64627 = (num(X_33581) - num(get(b_33584, NM(78), SITE(39804)))); Jmin(t64627, (num(get(b_33584, NM(76), SITE(39805))) - num(X_33581))); });
return ({ Value t64637 = ({ const Value t64628 = land2_33580; ({ const Value t64629[] = {X_33581, z_33582, side7_33583}; invoke(t64628, NM(338), SITE(39806), t64629, uint32_t(3)); }); }); Jmax(num(t64637), ((e_33585 < 2.0) ? 0.0 : ({ double t64636 = ({ Value t64634 = get(b_33584, NM(485), SITE(39807)); Jmin(num(t64634), ({ double t64633 = G.HEAD2_3550; (t64633 + (((e_33585 - 2.0) * 0.62) * (1.0 + ({ double t64632 = (0.55 * num(({ const Value t64630[] = {get(w_33579, NM(144), SITE(39808)), Value(2663.0), Value((num(X_33581) / 23.0)), Value(((num(side7_33583) * (num(z_33582) - 33.0)) / 9.0))}; call(G.noise2_262, undefined, t64630, uint32_t(4)); }))); (t64632 * num(({ const Value t64631[] = {Value(e_33585), Value(3.0), Value(10.0)}; call(G.ease_259, undefined, t64631, uint32_t(3)); }))); })))); })); }); (t64636 * (1.0 - num(({ const Value t64635[] = {Value(std::fabs((num(z_33582) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_259, undefined, t64635, uint32_t(3)); })))); }))); });
}
// function 105726
Value w3953(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34035 = c[0]; 
return ({ const Value t65486[] = {sc_34005, get(e_34035, NM(1133), SITE(40469))}; call(G.G__3574, undefined, t65486, uint32_t(2)); });
}
// band7 107237
Value f4086(Value e_34864, Value s0_34865, Value s1_34866, Value h0_34867, Value h1_34868, double d0_34869, double d1_34870, Value c0_34871, Value c1_34872, double k_34873, double grit_34874, Value L3_34804, Value C6_34811, Value sc_34803, Value out10_34805, Value t_34806, Value K_34810) { if (missing(k_34873)) k_34873 = 18.0; if (missing(grit_34874)) grit_34874 = 0.0; 
Value p_34875 = f4076(s0_34865, C6_34811, sc_34803, out10_34805); Value q2_34876 = f4076(s1_34866, C6_34811, sc_34803, out10_34805); Value A3_34877 = f4077(p_34875, Value(({ Value t67150 = f4078(p_34875, e_34864); (num(t67150) - (num(e_34864) * d0_34869)); })), h0_34867, out10_34805); Value B13_34878 = f4077(q2_34876, Value(({ Value t67151 = f4078(q2_34876, e_34864); (num(t67151) - (num(e_34864) * d0_34869)); })), h0_34867, out10_34805); Value D10_34879 = f4077(q2_34876, Value(({ Value t67152 = f4078(q2_34876, e_34864); (num(t67152) - (num(e_34864) * d1_34870)); })), h1_34868, out10_34805); Value E2_34880 = f4077(p_34875, Value(({ Value t67153 = f4078(p_34875, e_34864); (num(t67153) - (num(e_34864) * d1_34870)); })), h1_34868, out10_34805); double a0_34881 = (truthy(grit_34874) ? f4085(s0_34865, t_34806, K_34810) : 0.0); double a1_34882 = (truthy(grit_34874) ? f4085(s1_34866, t_34806, K_34810) : 0.0); Value g0_34883 = (truthy(grit_34874) ? h0_34867 : Value(0.0)); Value g1_34884 = (truthy(grit_34874) ? h1_34868 : Value(0.0));
(void)({ const Value t67154 = L3_34804; ({ const Value t67155[] = {A3_34877, c0_34871, Value(k_34873), Value(a0_34881), g0_34883}; invoke(t67154, NM(482), SITE(41478), t67155, uint32_t(5)); }); });
(void)({ const Value t67156 = L3_34804; ({ const Value t67157[] = {B13_34878, c1_34872, Value(k_34873), Value(a1_34882), g0_34883}; invoke(t67156, NM(482), SITE(41479), t67157, uint32_t(5)); }); });
(void)({ const Value t67158 = L3_34804; ({ const Value t67159[] = {D10_34879, c1_34872, Value(k_34873), Value(a1_34882), g1_34884}; invoke(t67158, NM(482), SITE(41480), t67159, uint32_t(5)); }); });
(void)({ const Value t67160 = L3_34804; ({ const Value t67161[] = {A3_34877, c0_34871, Value(k_34873), Value(a0_34881), g0_34883}; invoke(t67160, NM(482), SITE(41481), t67161, uint32_t(5)); }); });
(void)({ const Value t67162 = L3_34804; ({ const Value t67163[] = {D10_34879, c1_34872, Value(k_34873), Value(a1_34882), g1_34884}; invoke(t67162, NM(482), SITE(41482), t67163, uint32_t(5)); }); });
(void)({ const Value t67164 = L3_34804; ({ const Value t67165[] = {E2_34880, c0_34871, Value(k_34873), Value(a0_34881), g1_34884}; invoke(t67164, NM(482), SITE(41483), t67165, uint32_t(5)); }); });
return undefined;
}
// pt 110566
Value f4243(double x_36182, double z_36183, double y_36184, Value a2_36111, Value s2_36178, double o_36179, Value g_36180) { 
return ({ const Value t68681[] = {add(s2_36178, Value(x_36182)), Value((o_36179 + z_36183)), add(g_36180, Value(y_36184))}; call(a2_36111, undefined, t68681, uint32_t(3)); });
}
// deep4 113132
double f4388(Value p_36965, Value q2_36966) { 
return ({ double t70298 = f4387(p_36965, q2_36966); (t70298 + ({ double t70296 = (-f4387(p_36965, q2_36966)); double t70297 = ({ Value t70293 = f4386(p_36965, (num(({ Value t70292 = element(get(q2_36966, NM(7), SITE(43662)), 1.0); add(t70292, element(get(q2_36966, NM(7), SITE(43663)), 3.0)); })) / 2.0), q2_36966); (num(t70293) - num(f4384(q2_36966))); }); Jmax(Jmax(t70296, t70297), ({ Value t70295 = f4386(q2_36966, (num(({ Value t70294 = element(get(p_36965, NM(7), SITE(43664)), 1.0); add(t70294, element(get(p_36965, NM(7), SITE(43665)), 3.0)); })) / 2.0), p_36965); (num(t70295) - num(f4384(p_36965))); })); })); });
}
// body 113529
Value w4437(const Call& c) { (void)c;   const Value at15_37263 = c.fn->held_()[0]; const Value out10_37253 = c.fn->held_()[1]; const Value sg_37259 = c.fn->held_()[2]; const Value lots_37265 = c.fn->held_()[3]; const Value drawn2_37257 = c.fn->held_()[4]; const Value ground5_37256 = c.fn->held_()[5]; const Value off3_37255 = c.fn->held_()[6]; const Value M7_37260 = c.fn->held_()[7]; const Value cols3_37261 = c.fn->held_()[8]; const Value sc_37251 = c.fn->held_()[9];  Value s2_37296 = c[0]; 
const Value t70717 = listOf(f4436(s2_37296, lots_37265, drawn2_37257, ground5_37256, off3_37255, sg_37259, M7_37260, cols3_37261, sc_37251, out10_37253)); Value y02_37297 = element(t70717, 0.0); Value d_37298 = element(t70717, 1.0); Value p_37299 = f4431(Value((num(({ Value t70718 = get(s2_37296, NM(260), SITE(44005)); add(t70718, get(s2_37296, NM(261), SITE(44006))); })) / 2.0)), cols3_37261, sc_37251, M7_37260, sg_37259, out10_37253);
return made(SHAPE(643), {Value(function(w4438, "at", 3, {at15_37263, y02_37297, out10_37253, off3_37255, sg_37259, cols3_37261, sc_37251, M7_37260}, 2)), listed({Value(({ double t70719 = (-num(sg_37259)); (t70719 * num(get(p_37299, NM(153), SITE(44007)))); })), Value((num(sg_37259) * num(get(p_37299, NM(167), SITE(44008)))))}), listed({Value((num(sg_37259) * num(get(p_37299, NM(167), SITE(44009))))), Value((num(sg_37259) * num(get(p_37299, NM(153), SITE(44010)))))}), Value((truthy(({ const Value t70724 = ({ const Value t70723 = get(s2_37296, NM(1022), SITE(44014)); truthy(t70723) ? t70723 : Value(equal(get(s2_37296, NM(1779), SITE(44015)), TX(2506))); }); truthy(t70724) ? t70724 : Value(equal(get(s2_37296, NM(1779), SITE(44016)), TX(2203))); })) ? 0.0 : ({ double t70722 = ({ double t70721 = (0.3 + ((num(d_37298) * ({ Value t70720 = get(s2_37296, NM(261), SITE(44011)); (num(t70720) - num(get(s2_37296, NM(260), SITE(44012)))); })) / 14.0)); Jmax(t70721, ((num(y02_37297) - f4435(s2_37296, off3_37255, sg_37259, sc_37251, M7_37260, cols3_37261, out10_37253)) + 0.3)); }); (t70722 + Jmax(0.0, num(get(s2_37296, NM(262), SITE(44013))))); })))});
}
// U2 113632
double f4457(Value x_37428, Value c2_37416) { 
return ({ double t70896 = (num(x_37428) - num(get(c2_37416, NM(260), SITE(44204)))); (t70896 / ({ Value t70895 = get(c2_37416, NM(261), SITE(44205)); (num(t70895) - num(get(c2_37416, NM(260), SITE(44206)))); })); });
}
// stand5 114275
Value f4479(Value K_37587, Value l_37588) { Globals& G = *now_; 
if (less(get(K_37587, NM(78), SITE(44425)), Value(0.0), 1)) {
{
if (equal(get(K_37587, NM(153), SITE(44426)), Value((-1.0)))) {
(void)({ Value t71252 = get(K_37587, NM(208), SITE(44429)); ({ const double t71251 = ({ const double t71250 = 0.0; set(get(K_37587, NM(164), SITE(44427)), NM(55), Value(t71250), SITE(44428)); t71250; }); set(t71252, NM(55), Value(t71251), SITE(44430)); t71251; }); });
}
return undefined;
}
}
for (Walk t71253(l_37588); t71253.next();) { Value q2_37589 = t71253.now();
if (({ double t71255 = std::floor(({ Value t71254 = add(get(q2_37589, NM(122), SITE(44431)), Value(5.0)); (num(t71254) / G.G11_3687); })); equal(Value(t71255), get(K_37587, NM(153), SITE(44432))); })) {
{
Value i0_37590 = lengthOf(get(K_37587, NM(208), SITE(44433)), SITE(44434));
(void)({ const Value t71256 = q2_37589; ({ const Value t71257[] = {K_37587, q2_37589}; invoke(t71256, NM(482), SITE(44435), t71257, uint32_t(2)); }); });
if (truthy(get(q2_37589, NM(396), SITE(44436)))) {
(void)({ Value t71258 = get(q2_37589, NM(122), SITE(44437)); f4480(K_37587, i0_37590, t71258, get(q2_37589, NM(253), SITE(44438)), (-0.95)); });
}
}
}
}
return undefined;
}
// portrait 114546
Value f4497(Value c2_37686, Value x_37687, Value y_37688, Value m3_37689, Value q2_37690, Value tone3_37691, Value line9_37692, Value time_37693) { Globals& G = *now_; if (missing(time_37693)) time_37693 = Value(0.0); 
Value o_37694 = made(SHAPE(653), {({ const Value t71466 = ({ const Value t71465 = get(q2_37690, NM(152), SITE(44596)); !t71465.none() ? t71465 : get(q2_37690, NM(1065), SITE(44597)); }); !t71466.none() ? t71466 : Value(1.0); }), get(q2_37690, NM(149), SITE(44598)), get(q2_37690, NM(367), SITE(44599)), time_37693, line9_37692, Value(0.75), get(q2_37690, NM(50), SITE(44600)), get(q2_37690, NM(204), SITE(44601)), Value((less(get(q2_37690, NM(150), SITE(44602)), Value(4.4), 1) && less(m3_37689, Value(18.0), 0)))});
if (((equal(get(q2_37690, NM(87), SITE(44603)), TX(1454)) || equal(get(q2_37690, NM(87), SITE(44604)), TX(1036))) || equal(get(q2_37690, NM(87), SITE(44605)), TX(858)))) {
(void)({ Value t71475 = get(q2_37690, NM(87), SITE(44606)); f978(c2_37686, t71475, x_37687, y_37688, m3_37689, ({ Obj* t71467 = object(10); copyInto(t71467, o_37694); t71467->put(NM(323), tone3_37691); t71467->put(NM(302), tone3_37691); t71467->put(NM(188), ({ const Value t71468[] = {TX(2550)}; call(tone3_37691, undefined, t71468, uint32_t(1)); })); t71467->put(NM(346), ({ const Value t71469[] = {TX(2551)}; call(tone3_37691, undefined, t71469, uint32_t(1)); })); t71467->put(NM(942), ({ const Value t71470[] = {TX(2552)}; call(tone3_37691, undefined, t71470, uint32_t(1)); })); t71467->put(NM(919), (({ Value t71472 = get(q2_37690, NM(149), SITE(44608)); equal(t71472, ({ 0.0; undefined; })); }) ? ({ const Value t71471 = get(q2_37690, NM(919), SITE(44607)); truthy(t71471) ? t71471 : Value(0.0); }) : Value(0.0))); t71467->put(NM(922), get(q2_37690, NM(922), SITE(44609))); t71467->put(NM(940), ({ const Value t71474 = get(q2_37690, NM(940), SITE(44610)); !truthy(t71474) ? t71474 : ({ const Value t71473[] = {TX(1685)}; call(tone3_37691, undefined, t71473, uint32_t(1)); }); })); t71467->put(NM(912), Value((num(time_37693) * 2.0))); Value{t71467}; })); });
} else {
if ((equal(get(q2_37690, NM(87), SITE(44611)), TX(1387)) || equal(get(q2_37690, NM(87), SITE(44612)), TX(1377)))) {
{
(void)({ double t71480 = (num(m3_37689) * (equal(get(q2_37690, NM(87), SITE(44613)), TX(1387)) ? 1.18 : 1.0)); f978(c2_37686, TX(1377), x_37687, y_37688, Value(t71480), ({ Obj* t71476 = object(6); copyInto(t71476, o_37694); t71476->put(NM(323), tone3_37691); t71476->put(NM(302), tone3_37691); t71476->put(NM(188), ({ const Value t71477[] = {TX(2553)}; call(tone3_37691, undefined, t71477, uint32_t(1)); })); t71476->put(NM(346), ({ const Value t71478[] = {TX(2554)}; call(tone3_37691, undefined, t71478, uint32_t(1)); })); t71476->put(NM(919), ({ const Value t71479 = get(q2_37690, NM(919), SITE(44614)); truthy(t71479) ? t71479 : Value(0.0); })); Value{t71476}; })); });
if (equal(get(q2_37690, NM(87), SITE(44615)), TX(1387))) {
{
double e_37695 = ((num(get(o_37694, NM(152), SITE(44616))) * num(m3_37689)) * 1.18);
(void)f4498(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2555), tone3_37691, c2_37686, x_37687, e_37695, y_37688, m3_37689);
(void)f4498(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2556), tone3_37691, c2_37686, x_37687, e_37695, y_37688, m3_37689);
}
}
}
} else {
if (equal(get(q2_37690, NM(87), SITE(44617)), TX(2146))) {
{
double e_37702 = (num(get(o_37694, NM(152), SITE(44618))) * num(m3_37689)); Value g_37704 = TX(2557);
(void)({ const Value t71482 = ({ const Value t71481[] = {TX(2558)}; call(tone3_37691, undefined, t71481, uint32_t(1)); }); set(c2_37686, NM(27), t71482, SITE(44619)); t71482; });
(void)({ const Value t71483 = c2_37686; invoke(t71483, NM(186), SITE(44620), nullptr, uint32_t(0)); });
for (Walk t71484(({ const Value t71487 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t71487, NM(52), SITE(44621), nullptr, uint32_t(0)); })); t71484.next();) { const Value t71485 = listOf(t71484.now()); Value i_37711 = element(t71485, 0.0); const Value t71486 = listOf(element(t71485, 1.0)); Value a2_37712 = element(t71486, 0.0); Value b_37713 = element(t71486, 1.0);
if (truthy(i_37711)) { (void)({ const Value t71488 = c2_37686; ({ const Value t71489[] = {add(x_37687, Value((num(a2_37712) * e_37702))), Value((num(y_37688) - (num(b_37713) * num(m3_37689))))}; invoke(t71488, NM(192), SITE(44622), t71489, uint32_t(2)); }); });
 } else { (void)({ const Value t71490 = c2_37686; ({ const Value t71491[] = {add(x_37687, Value((num(a2_37712) * e_37702))), Value((num(y_37688) - (num(b_37713) * num(m3_37689))))}; invoke(t71490, NM(193), SITE(44623), t71491, uint32_t(2)); }); });
 }
}
(void)({ const Value t71492 = c2_37686; invoke(t71492, NM(188), SITE(44624), nullptr, uint32_t(0)); });
(void)({ const Value t71494 = ({ const Value t71493[] = {TX(2559)}; call(tone3_37691, undefined, t71493, uint32_t(1)); }); set(c2_37686, NM(27), t71494, SITE(44625)); t71494; });
(void)({ const Value t71495 = c2_37686; invoke(t71495, NM(186), SITE(44626), nullptr, uint32_t(0)); });
for (Walk t71496(({ const Value t71499 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t71499, NM(52), SITE(44627), nullptr, uint32_t(0)); })); t71496.next();) { const Value t71497 = listOf(t71496.now()); Value i_37714 = element(t71497, 0.0); const Value t71498 = listOf(element(t71497, 1.0)); Value a2_37715 = element(t71498, 0.0); Value b_37716 = element(t71498, 1.0);
if (truthy(i_37714)) { (void)({ const Value t71500 = c2_37686; ({ const Value t71501[] = {add(x_37687, Value((num(a2_37715) * e_37702))), Value((num(y_37688) - (num(b_37716) * num(m3_37689))))}; invoke(t71500, NM(192), SITE(44628), t71501, uint32_t(2)); }); });
 } else { (void)({ const Value t71502 = c2_37686; ({ const Value t71503[] = {add(x_37687, Value((num(a2_37715) * e_37702))), Value((num(y_37688) - (num(b_37716) * num(m3_37689))))}; invoke(t71502, NM(193), SITE(44629), t71503, uint32_t(2)); }); });
 }
}
(void)({ const Value t71504 = c2_37686; invoke(t71504, NM(188), SITE(44630), nullptr, uint32_t(0)); });
(void)({ const Value t71506 = ({ const Value t71505 = TX(109); set(c2_37686, NM(184), t71505, SITE(44631)); t71505; }); set(c2_37686, NM(183), t71506, SITE(44632)); t71506; });
(void)f4500(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_37704, tone3_37691, c2_37686, m3_37689, x_37687, e_37702, y_37688);
(void)f4500(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_37704, tone3_37691, c2_37686, m3_37689, x_37687, e_37702, y_37688);
{ double i_37717 = 1.0;
for (; (i_37717 < 7.0); (i_37717 = (i_37717 + 1.0))) {
{
double u_37718 = (i_37717 / 7.0);
(void)f4500(listed({listed({Value(((-0.4) + (0.9 * u_37718))), Value((0.95 - (0.11 * u_37718)))}), listed({Value(((-0.3) + (0.7 * u_37718))), Value((0.42 + (0.04 * u_37718)))})}), 0.011, g_37704, tone3_37691, c2_37686, m3_37689, x_37687, e_37702, y_37688);
}
} }
for (Walk t71508(listed({Value(0.3), Value(0.62)})); t71508.next();) { Value v_37719 = t71508.now();
(void)f4500(listed({listed({Value(((-0.3) - (0.1 * num(v_37719)))), Value((0.42 + (0.53 * num(v_37719))))}), listed({Value((0.4 + (0.1 * num(v_37719)))), Value((0.46 + (0.38 * num(v_37719))))})}), 0.011, g_37704, tone3_37691, c2_37686, m3_37689, x_37687, e_37702, y_37688);
}
(void)f4500(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2560), tone3_37691, c2_37686, m3_37689, x_37687, e_37702, y_37688);
for (Walk t71509(listed({Value((-0.36)), Value(0.4)})); t71509.next();) { Value a2_37720 = t71509.now();
{
(void)({ const Value t71511 = ({ const Value t71510[] = {TX(2561)}; call(tone3_37691, undefined, t71510, uint32_t(1)); }); set(c2_37686, NM(27), t71511, SITE(44633)); t71511; });
(void)({ const Value t71512 = c2_37686; invoke(t71512, NM(186), SITE(44634), nullptr, uint32_t(0)); });
(void)({ const Value t71513 = c2_37686; ({ const Value t71514[] = {add(x_37687, Value((num(a2_37720) * e_37702))), Value((num(y_37688) - (0.07 * num(m3_37689)))), Value((0.07 * num(m3_37689))), Value(0.0), Value(G.TAU57_3898)}; invoke(t71513, NM(202), SITE(44635), t71514, uint32_t(5)); }); });
(void)({ const Value t71515 = c2_37686; invoke(t71515, NM(188), SITE(44636), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_37690, NM(87), SITE(44637)), TX(2562))) {
{
double e_37721 = (num(get(o_37694, NM(152), SITE(44638))) * num(m3_37689));
(void)f4502((-0.72), 0.3, 0.16, 0.82, TX(2563), tone3_37691, c2_37686, x_37687, e_37721, y_37688, m3_37689, line9_37692);
(void)f4502(0.3, 0.78, 0.16, 0.5, TX(2563), tone3_37691, c2_37686, x_37687, e_37721, y_37688, m3_37689, line9_37692);
(void)f4502((-0.72), 0.78, 0.1, 0.18, TX(2564), tone3_37691, c2_37686, x_37687, e_37721, y_37688, m3_37689, line9_37692);
(void)f4502(0.62, 0.72, 0.5, 1.02, TX(2565), tone3_37691, c2_37686, x_37687, e_37721, y_37688, m3_37689, line9_37692);
(void)({ double t71518 = (num(x_37687) - (0.12 * e_37721)); double t71519 = (num(y_37688) - (0.4 * num(m3_37689))); f764(c2_37686, Value(t71518), Value(t71519), m3_37689, ({ Obj* t71516 = object(10); copyInto(t71516, get(G.CLOTH6_3903, NM(1694), SITE(44639))); t71516->put(NM(101), TX(2566)); t71516->put(NM(151), TX(1214)); t71516->put(NM(323), tone3_37691); t71516->put(NM(152), get(o_37694, NM(152), SITE(44640))); t71516->put(NM(49), line9_37692); t71516->put(NM(161), time_37693); t71516->put(NM(50), Value(9.0)); t71516->put(NM(113), Value(1.0)); t71516->put(NM(114), ({ const Value t71517[] = {TX(2566)}; call(tone3_37691, undefined, t71517, uint32_t(1)); })); Value{t71516}; })); });
for (Walk t71520(listed({Value((-0.5)), Value(0.5)})); t71520.next();) { Value a2_37728 = t71520.now();
{
(void)({ const Value t71522 = ({ const Value t71521[] = {TX(2567)}; call(tone3_37691, undefined, t71521, uint32_t(1)); }); set(c2_37686, NM(27), t71522, SITE(44641)); t71522; });
(void)({ const Value t71523 = c2_37686; invoke(t71523, NM(186), SITE(44642), nullptr, uint32_t(0)); });
(void)({ const Value t71524 = c2_37686; ({ const Value t71525[] = {add(x_37687, Value((num(a2_37728) * e_37721))), Value((num(y_37688) - (0.15 * num(m3_37689)))), Value((0.15 * num(m3_37689))), Value(0.0), Value(G.TAU57_3898)}; invoke(t71524, NM(202), SITE(44643), t71525, uint32_t(5)); }); });
(void)({ const Value t71526 = c2_37686; invoke(t71526, NM(188), SITE(44644), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t71527 = glue({TX(2568), Value((0.35 + (0.65 * double((std::sin((num(time_37693) * 7.0)) > 0.0))))), TX(22)}); set(c2_37686, NM(27), t71527, SITE(44645)); t71527; });
(void)({ const Value t71528 = c2_37686; invoke(t71528, NM(186), SITE(44646), nullptr, uint32_t(0)); });
(void)({ const Value t71529 = c2_37686; ({ const Value t71530[] = {Value((num(x_37687) - (0.62 * e_37721))), Value((num(y_37688) - (0.92 * num(m3_37689)))), Value((0.07 * num(m3_37689))), Value(0.0), Value(G.TAU57_3898)}; invoke(t71529, NM(202), SITE(44647), t71530, uint32_t(5)); }); });
(void)({ const Value t71531 = c2_37686; invoke(t71531, NM(188), SITE(44648), nullptr, uint32_t(0)); });
(void)f4502(0.78, 0.92, 0.02, 0.2, TX(2569), tone3_37691, c2_37686, x_37687, e_37721, y_37688, m3_37689, line9_37692);
}
} else {
{
Value w_37729 = ({ const Value t71533 = ({ Value t71532 = G.CLOTH6_3903; element(t71532, get(q2_37690, NM(87), SITE(44649))); }); truthy(t71533) ? t71533 : get(G.CLOTH6_3903, NM(1811), SITE(44650)); });
(void)f764(c2_37686, x_37687, y_37688, m3_37689, ({ Obj* t71534 = object(12); copyInto(t71534, w_37729); t71534->put(NM(50), get(q2_37690, NM(50), SITE(44651))); t71534->put(NM(151), ({ const Value t71535 = get(q2_37690, NM(151), SITE(44652)); truthy(t71535) ? t71535 : (truthy(get(q2_37690, NM(71), SITE(44653))) ? TX(87) : TX(88)); })); t71534->put(NM(323), tone3_37691); t71534->put(NM(152), get(o_37694, NM(152), SITE(44654))); t71534->put(NM(149), get(q2_37690, NM(149), SITE(44655))); t71534->put(NM(367), ({ const Value t71536 = get(q2_37690, NM(367), SITE(44656)); !truthy(t71536) ? t71536 : Value(!equal(get(q2_37690, NM(87), SITE(44657)), TX(2570))); })); t71534->put(NM(161), time_37693); t71534->put(NM(49), line9_37692); t71534->put(NM(87), ({ const Value t71537 = get(w_37729, NM(87), SITE(44658)); truthy(t71537) ? t71537 : Value(1.0); })); copyInto(t71534, (truthy(({ const Value t71539 = get(q2_37690, NM(71), SITE(44659)); !truthy(t71539) ? t71539 : Value(({ Value t71538 = get(q2_37690, NM(149), SITE(44660)); !equal(t71538, ({ 0.0; undefined; })); })); })) ? made(SHAPE(654), {Value(1.0), made(SHAPE(119), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_37693) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_37693) * 9.0) + 1.0)))))})})}) : Value(0.0))); t71534->put(NM(58), (equal(get(q2_37690, NM(87), SITE(44661)), TX(2571)) ? TX(1283) : ({ 0.0; undefined; }))); Value{t71534}; }));
if (equal(get(q2_37690, NM(87), SITE(44662)), TX(2572))) {
{
double e_37730 = (num(get(o_37694, NM(152), SITE(44663))) * num(m3_37689)); Value g_37731 = ({ const Value t71540[] = {TX(774)}; call(tone3_37691, undefined, t71540, uint32_t(1)); });
(void)({ const Value t71541 = g_37731; set(c2_37686, NM(27), t71541, SITE(44664)); t71541; });
(void)({ const Value t71542 = c2_37686; invoke(t71542, NM(186), SITE(44665), nullptr, uint32_t(0)); });
(void)({ const Value t71543 = c2_37686; ({ const Value t71544[] = {add(x_37687, Value((0.3 * e_37730))), Value((num(y_37688) - (1.06 * num(m3_37689))))}; invoke(t71543, NM(193), SITE(44666), t71544, uint32_t(2)); }); });
(void)({ const Value t71545 = c2_37686; ({ const Value t71546[] = {add(x_37687, Value((0.46 * e_37730))), Value((num(y_37688) - (1.06 * num(m3_37689))))}; invoke(t71545, NM(192), SITE(44667), t71546, uint32_t(2)); }); });
(void)({ const Value t71547 = c2_37686; ({ const Value t71548[] = {add(x_37687, Value((0.42 * e_37730))), Value((num(y_37688) - (1.24 * num(m3_37689))))}; invoke(t71547, NM(192), SITE(44668), t71548, uint32_t(2)); }); });
(void)({ const Value t71549 = c2_37686; ({ const Value t71550[] = {add(x_37687, Value((0.34 * e_37730))), Value((num(y_37688) - (1.24 * num(m3_37689))))}; invoke(t71549, NM(192), SITE(44669), t71550, uint32_t(2)); }); });
(void)({ const Value t71551 = c2_37686; invoke(t71551, NM(191), SITE(44670), nullptr, uint32_t(0)); });
(void)({ const Value t71552 = c2_37686; invoke(t71552, NM(188), SITE(44671), nullptr, uint32_t(0)); });
for (Walk t71553(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t71553.next();) { const Value t71554 = listOf(t71553.now()); Value a2_37732 = element(t71554, 0.0); Value b_37733 = element(t71554, 1.0);
{
(void)({ const Value t71555 = c2_37686; invoke(t71555, NM(186), SITE(44672), nullptr, uint32_t(0)); });
(void)({ const Value t71556 = c2_37686; ({ const Value t71557[] = {add(x_37687, Value((num(a2_37732) * e_37730))), Value((num(y_37688) - (num(b_37733) * num(m3_37689)))), Value((0.042 * num(m3_37689))), Value(0.0), Value(G.TAU57_3898)}; invoke(t71556, NM(202), SITE(44673), t71557, uint32_t(5)); }); });
(void)({ const Value t71559 = ({ const Value t71558[] = {TX(2573)}; call(tone3_37691, undefined, t71558, uint32_t(1)); }); set(c2_37686, NM(27), t71559, SITE(44674)); t71559; });
(void)({ const Value t71560 = c2_37686; invoke(t71560, NM(188), SITE(44675), nullptr, uint32_t(0)); });
(void)({ const Value t71561 = line9_37692; set(c2_37686, NM(185), t71561, SITE(44676)); t71561; });
(void)({ const double t71562 = 0.7; set(c2_37686, NM(189), Value(t71562), SITE(44677)); t71562; });
(void)({ const Value t71563 = c2_37686; invoke(t71563, NM(190), SITE(44678), nullptr, uint32_t(0)); });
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
// inside 118910
Value w4731(const Call& c) { Globals& G = *now_; (void)c;   const double H6_39048 = num(c.fn->held_()[0]); const double k_39046 = num(c.fn->held_()[1]); const double W9_39047 = num(c.fn->held_()[2]); const Value d_39049 = c.fn->held_()[3];  Value y_39080 = c[0]; Value x_39081 = c[1]; Value dir_39082 = c[2]; 
double r_39083 = Jround(((H6_39048 - 2.0) - (num(y_39080) * k_39046)));
if (((r_39083 < 0.0) || (r_39083 >= H6_39048))) {
return x_39081;
}
{ double q2_39084 = 0.0;
for (; (q2_39084 < 18.0); (void)(q2_39084 = (q2_39084 + (1.0 / k_39046)))) {
{
Value i_39085 = ({ const Value t73638[] = {Value(Jround(((num(add(x_39081, Value((num(dir_39082) * q2_39084)))) * k_39046) + 4.0))), Value(0.0), Value((W9_39047 - 1.0))}; call(G.clamp4_256, undefined, t73638, uint32_t(3)); });
if (less(element(d_39049, add(Value((r_39083 * W9_39047)), i_39085)), Value(150.0), 1)) {
return add(x_39081, Value((num(dir_39082) * q2_39084)));
}
}
} }
return x_39081;
}
// front 118932
Value w4739(const Call& c) { (void)c;   const Value box10_39089 = c.fn->held_()[0]; const double W9_39090 = num(c.fn->held_()[1]); const double h4_39087 = num(c.fn->held_()[2]); const Value glass3_39093 = c.fn->held_()[3]; const double low9_39094 = num(c.fn->held_()[4]); const Value sec7_39091 = c.fn->held_()[5];  Value P16_39101 = c[0]; 
(void)({ const Value t73670 = P16_39101; ({ const Value t73671[] = {f4733(undefined, sec7_39091)}; invoke(t73670, NM(208), SITE(45915), t73671, uint32_t(1)); }); });
(void)({ const Value t73672 = P16_39101; ({ const Value t73673[] = {(truthy(box10_39089) ? glue({TX(278), Value(((-W9_39090) * 0.86)), TX(1), Value((h4_39087 * 0.45)), TX(2594), Value((W9_39090 * 1.72)), TX(2595), Value((h4_39087 * 0.3)), TX(2594), Value(((-W9_39090) * 1.72)), TX(280)}) : glass3_39093), TX(260)}; invoke(t73672, NM(208), SITE(45916), t73673, uint32_t(2)); }); });
(void)({ const Value t73674 = P16_39101; ({ const Value t73675[] = {TX(230), glue({TX(278), Value((W9_39090 * 0.6)), TX(1), Value((low9_39094 * 0.62)), TX(2594), Value((W9_39090 * 0.3)), TX(2595), Value((low9_39094 * 0.16)), TX(2594), Value(((-W9_39090) * 0.3)), TX(280)})}; invoke(t73674, NM(292), SITE(45917), t73675, uint32_t(2)); }); });
(void)({ const Value t73676 = P16_39101; ({ const Value t73677[] = {glue({TX(278), Value(((-W9_39090) * 0.5)), TX(1), Value((low9_39094 * 0.3)), TX(2594), Value(W9_39090), TX(2595), Value((low9_39094 * 0.14)), TX(2594), Value((-W9_39090)), TX(280)}), TX(260)}; invoke(t73676, NM(208), SITE(45918), t73677, uint32_t(2)); }); });
(void)({ const Value t73678 = P16_39101; ({ const Value t73679[] = {glue({TX(278), Value(((-W9_39090) * 0.8)), TX(2596), Value((W9_39090 * 1.6)), TX(2599), Value(((-W9_39090) * 1.6)), TX(280)}), TX(2598)}; invoke(t73678, NM(208), SITE(45919), t73679, uint32_t(2)); }); });
return undefined;
}
// slim4 119217
Value f4780(double x_39401, Value y_39402, Value z_39403, Value E2_39104) { Globals& G = *now_; 
Value g_39404 = get(E2_39104, NM(1847), SITE(46483));
if ((!truthy(g_39404) || less(z_39403, element(({ const Value t74683 = get(g_39404, NM(54), SITE(46484)); ({ const Value t74684[] = {Value((-1.0))}; invoke(t74683, NM(54), SITE(46485), t74684, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_39401);
}
double f3_39405 = ({ Value t74689 = ({ const Value t74685[] = {g_39404, y_39402}; call(G.round10_4033, undefined, t74685, uint32_t(2)); }); (num(t74689) * num(({ const Value t74686[] = {Value(((num(element(({ const Value t74687 = get(g_39404, NM(54), SITE(46486)); ({ const Value t74688[] = {Value((-1.0))}; invoke(t74687, NM(54), SITE(46487), t74688, uint32_t(1)); }); }), 0.0)) - num(z_39403)) / 14.0))}; call(G.clamp4_256, undefined, t74686, uint32_t(1)); }))); });
return (truthy(f3_39405) ? ({ const Value t74690[] = {Value(x_39401), Value(Jmin(x_39401, num(({ const Value t74691[] = {get(g_39404, NM(54), SITE(46488)), z_39403}; call(G.line4_4037, undefined, t74691, uint32_t(2)); })))), Value(f3_39405)}; call(G.mix3_257, undefined, t74690, uint32_t(3)); }) : Value(x_39401));
}
// f3 119325
Value w4805(const Call& c) { (void)c;   const double kS_39118 = num(c.fn->held_()[0]); const double S37_39110 = num(c.fn->held_()[1]); const double sideY_39119 = num(c.fn->held_()[2]); const double TT_39112 = num(c.fn->held_()[3]);  Value p_39512 = c[0]; 
return ({ Value t74893 = element(p_39512, 2.0); f4769(t74893, element(p_39512, 1.0), kS_39118, S37_39110, sideY_39119, TT_39112); });
}
// function 119373
Value w4821(const Call& c) { (void)c;      
return null;
}
// function 119421
Value w4832(const Call& c) { (void)c;     Value p_39605 = c[0]; 
return p_39605;
}
// of 137576
Value w4983(const Call& c) { (void)c;   const Value span7_40527 = c.fn->held_()[0];  Value i_40528 = c[0]; 
Value n3_40529 = ({ const Value t76486[] = {i_40528}; call(span7_40527, undefined, t76486, uint32_t(1)); });
return (less(n3_40529, Value(1.0), 1) ? glue({TX(2687), n3_40529}) : TX(2));
}
// splashes 139295
Value f5017(Value A3_40804, Value C6_40805, Value K_40806, Value L3_40807, Value s2_40808, Value time_40809) { Globals& G = *now_; 
Value l_40810 = get(A3_40804, NM(1897), SITE(47582)); Value O2_40811 = get(A3_40804, NM(1124), SITE(47583)); Value H6_40812 = ({ const Value t76951 = A3_40804; Value t76950 = get(t76951, NM(1902), SITE(47584)); if (!truthy(t76950)) { t76950 = construct(global(NM(428), SITE(47586)), nullptr, uint32_t(0)); set(t76951, NM(1902), t76950, SITE(47585)); } t76950; });
if (truthy(({ const Value t76952 = get(get(A3_40804, NM(4), SITE(47587)), NM(131), SITE(47588)); truthy(t76952) ? t76952 : get(A3_40804, NM(356), SITE(47589)); }))) {
return undefined;
}
if (truthy(({ Value t76954; t76954 = ({ const Value t76955 = l_40810; if (t76955.none()) goto L76953; lengthOf(t76955, SITE(47590)); }); L76953: t76954; }))) {
for (Walk t76956((truthy(get(O2_40811, NM(997), SITE(47594))) ? ({ Arr* t76957 = array(2); spread(t76957, get(O2_40811, NM(210), SITE(47591))); t76957->push(get(O2_40811, NM(997), SITE(47592))); Value{t76957}; }) : get(O2_40811, NM(210), SITE(47593)))); t76956.next();) { Value q2_40814 = t76956.now();
{
Value o_40815 = get(q2_40814, NM(150), SITE(47595));
if (truthy(({ const bool t76961 = (less(get(q2_40814, NM(253), SITE(47596)), Value((-8.0)), 0) || less(get(q2_40814, NM(253), SITE(47597)), Value(110.0), 1)); t76961 ? Value(t76961) : ({ Value t76959; t76959 = ({ const Value t76960 = o_40815; if (t76960.none()) goto L76958; get(t76960, NM(557), SITE(47598)); }); L76958: t76959; }); }))) {
continue;
}
Value v_40816 = (truthy(o_40815) ? Value(({ Value t76962 = get(o_40815, NM(194), SITE(47599)); (num(t76962) * num(get(o_40815, NM(152), SITE(47600)))); })) : ({ const Value t76963 = get(A3_40804, NM(517), SITE(47601)); truthy(t76963) ? t76963 : Value(0.0); })); Value at15_40817 = (truthy(o_40815) ? get(o_40815, NM(78), SITE(47602)) : s2_40808); Value x_40818 = (truthy(o_40815) ? Value(({ double t76966 = G.OURS_265; (t76966 - num(({ const Value t76964 = get(A3_40804, NM(4), SITE(47603)); ({ const Value t76965[] = {get(o_40815, NM(78), SITE(47604)), get(o_40815, NM(54), SITE(47605)), get(o_40815, NM(152), SITE(47606))}; invoke(t76964, NM(146), SITE(47607), t76965, uint32_t(3)); }); }))); })) : get(O2_40811, NM(123), SITE(47608)));
if ((std::fabs(num(v_40816)) < 5.0)) {
continue;
}
for (Walk t76967(l_40810); t76967.next();) { Value p_40819 = t76967.now();
{
if (({ double t76969 = std::fabs(({ Value t76968 = add(at15_40817, Value(((Jsign(num(v_40816)) * 0.28) * num(get(get(q2_40814, NM(259), SITE(47609)), NM(59), SITE(47610)))))); (num(t76968) - num(get(p_40819, NM(78), SITE(47611)))); })); less(Value(t76969), get(p_40819, NM(59), SITE(47612)), 1); })) {
continue;
}
for (Walk t76970(listed({Value((-1.0)), Value(1.0)})); t76970.next();) { Value e_40820 = t76970.now();
if (truthy(({ const Value t76971 = G.TREAD2_1736; ({ const Value t76972[] = {Value(function(w5018, "", 1, {p_40819, x_40818, e_40820, q2_40814, at15_40817, v_40816}, 2))}; invoke(t76971, NM(56), SITE(47613), t76972, uint32_t(1)); }); }))) {
{
Value key7_40822 = add(Value(({ double t76973 = (num((truthy(o_40815) ? get(o_40815, NM(50), SITE(47614)) : Value((-1.0)))) * 4000.0); (t76973 + (Jmod(num(get(p_40819, NM(148), SITE(47615))), 1000.0) * 4.0)); })), e_40820);
if (!truthy(({ const Value t76974 = H6_40812; ({ const Value t76975[] = {key7_40822}; invoke(t76974, NM(58), SITE(47616), t76975, uint32_t(1)); }); }))) {
(void)({ const Value t76976 = H6_40812; ({ const Value t76977[] = {key7_40822, made(SHAPE(714), {time_40809, add(at15_40817, Value(((Jsign(num(v_40816)) * 0.28) * num(get(get(q2_40814, NM(259), SITE(47617)), NM(59), SITE(47618)))))), add(x_40818, Value(((num(e_40820) * num(get(get(q2_40814, NM(259), SITE(47619)), NM(4), SITE(47620)))) * 0.5))), e_40820, v_40816, Value(Jmin(0.5, ((1.9 * num(get(p_40819, NM(59), SITE(47621)))) / std::fabs(num(v_40816))))), Value((less(get(q2_40814, NM(253), SITE(47622)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t76979 = ({ const Value t76978[] = {Value(std::fabs(num(v_40816))), Value(5.0), Value(26.0)}; call(G.ease_259, undefined, t76978, uint32_t(3)); }); (num(t76979) * (0.5 + (0.5 * num(get(p_40819, NM(558), SITE(47623)))))); })), ({ const Value t76980[] = {get(p_40819, NM(148), SITE(47624)), Value(7.0), e_40820}; call(G.hash_260, undefined, t76980, uint32_t(3)); })})}; invoke(t76976, NM(206), SITE(47625), t76977, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H6_40812, NM(204), SITE(47626)))) {
return undefined;
}
Value col_40813 = ({ const Value t76981 = K_40806; ({ const Value t76982[] = {get(L3_40807, NM(308), SITE(47627)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L3_40807, NM(298), SITE(47628))))))}; invoke(t76981, NM(269), SITE(47629), t76982, uint32_t(3)); }); });
for (Walk t76983(H6_40812); t76983.next();) { const Value t76984 = listOf(t76983.now()); Value k_40823 = element(t76984, 0.0); Value h4_40824 = element(t76984, 1.0);
{
double now4_40825 = (num(time_40809) - num(get(h4_40824, NM(160), SITE(47630))));
if ((less(Value(now4_40825), ({ Value t76985 = get(h4_40824, NM(566), SITE(47631)); add(t76985, Value(G.LIFE2_4513)); }), 1) || (now4_40825 < 0.0))) {
{
(void)({ const Value t76986 = H6_40812; ({ const Value t76987[] = {k_40823}; invoke(t76986, NM(533), SITE(47632), t76987, uint32_t(1)); }); });
continue;
}
}
{ double i_40826 = 0.0;
for (; ({ double t76989 = i_40826; less(Value(t76989), get(h4_40824, NM(153), SITE(47633)), 0); }); (i_40826 = (i_40826 + 1.0))) {
{
double go4_40827 = ({ double t76991 = ({ Value t76990 = get(h4_40824, NM(566), SITE(47634)); (num(t76990) * i_40826); }); (t76991 / num(get(h4_40824, NM(153), SITE(47635)))); }); double t_40828 = (now4_40825 - go4_40827);
if (((t_40828 < 0.0) || (t_40828 > G.LIFE2_4513))) {
continue;
}
Value a2_40829 = ({ const Value t76992[] = {get(h4_40824, NM(144), SITE(47636)), Value(i_40826)}; call(G.hash_260, undefined, t76992, uint32_t(2)); }); Value b_40830 = ({ const Value t76993[] = {get(h4_40824, NM(144), SITE(47637)), Value(i_40826), Value(5.0)}; call(G.hash_260, undefined, t76993, uint32_t(3)); }); double up6_40831 = ({ double t76994 = (0.8 + (2.6 * num(a2_40829))); (t76994 * num(get(h4_40824, NM(87), SITE(47638)))); }); double out10_40832 = ({ double t76995 = (1.2 + (3.2 * num(b_40830))); (t76995 * num(get(h4_40824, NM(87), SITE(47639)))); }); double r_40833 = ({ double t76996 = (0.1 + ((0.22 + (0.38 * num(b_40830))) * std::sqrt(t_40828))); (t76996 * (0.5 + (0.5 * num(get(h4_40824, NM(87), SITE(47640)))))); }); double y_40834 = Jmax((r_40833 * 0.8), ((0.08 + (up6_40831 * t_40828)) - ((4.9 * t_40828) * t_40828))); Value p_40835 = ({ const Value t76997 = get(A3_40804, NM(1474), SITE(47641)); ({ const Value t76998[] = {({ Value t77000 = get(h4_40824, NM(78), SITE(47642)); add(t77000, Value(({ Value t76999 = get(h4_40824, NM(194), SITE(47643)); (num(t76999) * (go4_40827 + (t_40828 * (0.35 + (0.45 * num(a2_40829)))))); }))); }), G.Q4_4509}; invoke(t76997, NM(54), SITE(47644), t76998, uint32_t(2)); }); }); Value x_40836 = ({ Value t77001 = get(h4_40824, NM(7), SITE(47645)); add(t77001, Value(((num(get(h4_40824, NM(252), SITE(47646))) * out10_40832) * t_40828))); });
(void)({ const Value t77002 = C6_40805; ({ const Value t77003[] = {({ Value t77004 = get(p_40835, NM(7), SITE(47647)); add(t77004, Value((std::cos(num(get(p_40835, NM(134), SITE(47648)))) * num(x_40836)))); }), add(get(p_40835, NM(8), SITE(47649)), Value(y_40834)), ({ Value t77005 = get(p_40835, NM(146), SITE(47650)); add(t77005, Value((std::sin(num(get(p_40835, NM(134), SITE(47651)))) * num(x_40836)))); }), Value(r_40833), col_40813, Value((({ double t77006 = (0.62 * num(get(h4_40824, NM(87), SITE(47652)))); (t77006 * Jpow((1.0 - (t_40828 / G.LIFE2_4513)), 1.3)); }) * Jmin(1.0, (t_40828 * 25.0))))}; invoke(t77002, NM(867), SITE(47653), t77003, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// band7 139964
Value f5029(Value c2_40898, double h0_40899, double h1_40900, Value x_40883, Value T5_40889, double far7_40891, Value X_40885, Value Y_40886, double F7_40887) { Globals& G = *now_; 
(void)({ const Value t77174 = ({ const Value t77173[] = {c2_40898}; call(G.css6_4561, undefined, t77173, uint32_t(1)); }); set(x_40883, NM(27), t77174, SITE(47815)); t77174; });
for (Walk t77175(listed({get(T5_40889, NM(210), SITE(47816)), get(T5_40889, NM(165), SITE(47817))})); t77175.next();) { Value e_40901 = t77175.now();
{
(void)({ const Value t77176 = x_40883; invoke(t77176, NM(186), SITE(47818), nullptr, uint32_t(0)); });
{ double i_40902 = 0.0;
for (; ({ double t77178 = i_40902; less(Value(t77178), lengthOf(G.AT3_4541, SITE(47819)), 0); }); (i_40902 = (i_40902 + 1.0))) {
{
double d_40903 = Jmin(far7_40891, num(({ Value t77179 = G.AT3_4541; element(t77179, i_40902); })));
(void)({ const Value t77180 = x_40883; const Value t77181 = element(t77180, (truthy(i_40902) ? TX(134) : TX(135))); ({ const Value t77182[] = {({ const Value t77183[] = {e_40901, Value(d_40903)}; call(X_40885, undefined, t77183, uint32_t(2)); }), f5028(d_40903, h0_40899, Y_40886, F7_40887)}; call(t77181, t77180, t77182, uint32_t(2)); }); });
}
} }
{ Value i_40904 = lengthOf(G.AT3_4541, SITE(47820));
for (; truthy(({ const double t77185 = num(i_40904); i_40904 = Value((t77185 - 1.0)); t77185; })); ) {
{
double d_40905 = Jmin(far7_40891, num(({ Value t77186 = G.AT3_4541; element(t77186, i_40904); })));
(void)({ const Value t77187 = x_40883; ({ const Value t77188[] = {({ const Value t77189[] = {e_40901, Value(d_40905)}; call(X_40885, undefined, t77189, uint32_t(2)); }), f5028(d_40905, h1_40900, Y_40886, F7_40887)}; invoke(t77187, NM(192), SITE(47821), t77188, uint32_t(2)); }); });
}
} }
(void)({ const Value t77190 = x_40883; invoke(t77190, NM(191), SITE(47822), nullptr, uint32_t(0)); });
(void)({ const Value t77191 = x_40883; invoke(t77191, NM(188), SITE(47823), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// inset 141483
Value f5039(Value a2_41007, Value e_41008) { 
if (!truthy(e_41008)) {
return a2_41007;
}
Value n3_41009 = lengthOf(a2_41007, SITE(48005));
return ({ const Value t77427 = a2_41007; ({ const Value t77428[] = {Value(function(w5040, "", 2, {a2_41007, n3_41009, e_41008}, 2))}; invoke(t77427, NM(16), SITE(48006), t77428, uint32_t(1)); }); });
}
// print 153081
Value f5154(Value x_41739, Value X_41740, double y_41741, Value k_41742, Value d_41743, Value wet7_41744, Value col_41745) { if (missing(col_41745)) col_41745 = TX(2812); 
double h4_41746 = Jmax(1.05, (0.026 * num(k_41742)));
(void)({ const Value t78907 = x_41739; invoke(t78907, NM(35), SITE(48904), nullptr, uint32_t(0)); });
(void)({ const Value t78908 = x_41739; ({ const Value t78909[] = {X_41740, Value(y_41741)}; invoke(t78908, NM(207), SITE(48905), t78909, uint32_t(2)); }); });
(void)({ const Value t78910 = x_41739; ({ const Value t78911[] = {Value((num(d_41743) * num(k_41742))), Value(h4_41746)}; invoke(t78910, NM(182), SITE(48906), t78911, uint32_t(2)); }); });
(void)({ const Value t78912 = glue({TX(112), col_41745, TX(1), Value((0.88 * num(wet7_41744))), TX(22)}); set(x_41739, NM(27), t78912, SITE(48907)); t78912; });
(void)({ const Value t78913 = x_41739; invoke(t78913, NM(186), SITE(48908), nullptr, uint32_t(0)); });
(void)({ const Value t78914 = x_41739; ({ const Value t78915[] = {Value((-0.035)), Value((-0.55))}; invoke(t78914, NM(193), SITE(48909), t78915, uint32_t(2)); }); });
(void)({ const Value t78916 = x_41739; ({ const Value t78917[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t78916, NM(249), SITE(48910), t78917, uint32_t(6)); }); });
(void)({ const Value t78918 = x_41739; ({ const Value t78919[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t78918, NM(249), SITE(48911), t78919, uint32_t(6)); }); });
(void)({ const Value t78920 = x_41739; ({ const Value t78921[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t78920, NM(248), SITE(48912), t78921, uint32_t(4)); }); });
(void)({ const Value t78922 = x_41739; invoke(t78922, NM(191), SITE(48913), nullptr, uint32_t(0)); });
(void)({ const Value t78923 = x_41739; ({ const Value t78924[] = {Value((-0.075)), Value((-0.6))}; invoke(t78923, NM(193), SITE(48914), t78924, uint32_t(2)); }); });
(void)({ const Value t78925 = x_41739; ({ const Value t78926[] = {Value((-0.075)), Value(0.6)}; invoke(t78925, NM(192), SITE(48915), t78926, uint32_t(2)); }); });
(void)({ const Value t78927 = x_41739; ({ const Value t78928[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t78927, NM(248), SITE(48916), t78928, uint32_t(4)); }); });
(void)({ const Value t78929 = x_41739; ({ const Value t78930[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t78929, NM(248), SITE(48917), t78930, uint32_t(4)); }); });
(void)({ const Value t78931 = x_41739; invoke(t78931, NM(188), SITE(48918), nullptr, uint32_t(0)); });
(void)({ const Value t78932 = x_41739; invoke(t78932, NM(40), SITE(48919), nullptr, uint32_t(0)); });
return undefined;
}
// function 158772
Value w5203(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_42013 = c.fn->held_()[1]; Box* cap4_41843 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_42016 = c.fn->held_()[3]; Box* cond2_41834 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_42018 = c.fn->held_()[5];  Value e_42023 = c[0]; 
return ({ const Value t79441[] = {(truthy(({ Value t79446; t79446 = ({ const Value t79447 = get(e_42023, NM(667), SITE(49471)); if (t79447.none()) goto L79445; get(t79447, NM(305), SITE(49472)); }); L79445: t79446; })) ? TX(2939) : (truthy(({ Value t79443; t79443 = lengthOf(({ const Value t79444 = get(e_42023, NM(667), SITE(49468)); if (t79444.none()) goto L79442; get(t79444, NM(1007), SITE(49469)); }), SITE(49470)); L79442: t79443; })) ? TX(2940) : TX(2941))), listed({TX(2942), get(c2_42013, NM(50), SITE(49473)), get(e_42023, NM(50), SITE(49474))}), made(SHAPE(752), {Value((truthy(({ Value t79449; t79449 = ({ const Value t79450 = get(e_42023, NM(667), SITE(49475)); if (t79450.none()) goto L79448; get(t79450, NM(305), SITE(49476)); }); L79448: t79449; })) ? G.GASKETS_5045 : 0.0)), Value((truthy(({ Value t79452; t79452 = ({ const Value t79453 = get(e_42023, NM(667), SITE(49477)); if (t79453.none()) goto L79451; get(t79453, NM(305), SITE(49478)); }); L79451: t79452; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t79454[] = {get(q2_42016, NM(110), SITE(49479))}; call(cap4_41843->v, undefined, t79454, uint32_t(1)); }), TX(64), (truthy(get(e_42023, NM(435), SITE(49481))) ? TX(2943) : ({ const Value t79455[] = {get(e_42023, NM(1999), SITE(49480))}; call(cond2_41834->v, undefined, t79455, uint32_t(1)); })), TX(2888)}), ({ const Value t79456 = off3_42018; truthy(t79456) ? t79456 : (truthy(get(c2_42013, NM(2041), SITE(49482))) ? TX(2944) : TX(2)); })})}; call(ch2_41832->v, undefined, t79441, uint32_t(3)); });
}
// bodily 158370
bool f5233(Value x_42095, Box* FAULTS2_41815) { 
return equal(get(element(FAULTS2_41815->v, get(x_42095, NM(208), SITE(49675))), NM(1851), SITE(49676)), TX(404));
}
Value w5233(const Call& c) { (void)c; Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5233(c[0], FAULTS2_41815)); }
// function 158372
Value w5235(const Call& c) { (void)c;   Box* bodily_41873 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_42097 = c[0]; 
return Value(!f5233(x_42097, FAULTS2_41815));
}
// sellengine 158578
Value w5258(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41851 = c.fn->held_()[0]; const Value need3_41822 = c.fn->held_()[1]; Box* pay2_41819 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_41818 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_41845 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_41846 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_42169 = c[0]; Value eid_42170 = c[1]; 
(void)({ const Value t79867[] = {s2_42169}; call(free4_41851, undefined, t79867, uint32_t(1)); });
Value e_42171 = ({ const Value t79868 = f5212(s2_42169); ({ const Value t79869[] = {Value(function(w5259, "", 1, {eid_42170}, 2))}; invoke(t79868, NM(386), SITE(49892), t79869, uint32_t(1)); }); });
(void)({ const Value t79870[] = {e_42171, TX(3011)}; call(need3_41822, undefined, t79870, uint32_t(2)); });
Value v_42172 = f5231(e_42171, round53_41846);
(void)({ const Value t79871[] = {s2_42169, v_42172, TX(3006)}; call(pay2_41819->v, undefined, t79871, uint32_t(3)); });
(void)({ Value t79875 = get(s2_42169, NM(647), SITE(49894)); ({ const Value t79874 = ({ const Value t79872 = f5212(s2_42169); ({ const Value t79873[] = {Value(function(w5260, "", 1, {e_42171}, 2))}; invoke(t79872, NM(53), SITE(49893), t79873, uint32_t(1)); }); }); set(t79875, NM(2050), t79874, SITE(49895)); t79874; }); });
(void)({ const Value t79876[] = {s2_42169, glue({TX(3025), get(({ Value t79877 = G.KITS_122; element(t79877, get(e_42171, NM(87), SITE(49896))); }), NM(110), SITE(49897)), TX(3026), ({ const Value t79878[] = {v_42172}; call(money2_41845->v, undefined, t79878, uint32_t(1)); }), TX(3027)})}; call(note2_41818->v, undefined, t79876, uint32_t(2)); });
return undefined;
}
// function 158737
Value w5278(const Call& c) { (void)c;   Box* GEAR2_41816 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_42210 = c[0]; 
return ({ const Value t79967 = get(element(GEAR2_41816->v, k_42210), NM(65), SITE(49984)); invoke(t79967, NM(2060), SITE(49985), nullptr, uint32_t(0)); });
}
// ctx 159756
Value f5309(Value s2_42325, Box* n3_42232, Value D10_42231) { 
Value st4_42326 = ({ const Value t80195 = get(s2_42325, NM(2064), SITE(50224)); truthy(t80195) ? t80195 : made(SHAPE(782), {Value(object()), Value(object())}); }); Value bests_42327 = ({ const Value t80198 = ({ const Value t80196 = global(NM(51), SITE(50225)); ({ const Value t80197[] = {get(get(s2_42325, NM(1995), SITE(50226)), NM(2087), SITE(50227))}; invoke(t80196, NM(52), SITE(50228), t80197, uint32_t(1)); }); }); ({ const Value t80199[] = {Value(function(w5310, "", 1, {}, 2))}; invoke(t80198, NM(16), SITE(50229), t80199, uint32_t(1)); }); }); Value best2_42328 = element(({ const Value t80200 = bests_42327; ({ const Value t80201[] = {Value(function(w5311, "", 2, {}, 2))}; invoke(t80200, NM(68), SITE(50230), t80201, uint32_t(1)); }); }), 0.0); Value both_42329 = ({ const Value t80205 = ({ const Value t80202 = global(NM(51), SITE(50231)); ({ const Value t80203[] = {({ const Value t80204 = get(get(s2_42325, NM(1995), SITE(50232)), NM(368), SITE(50233)); truthy(t80204) ? t80204 : Value(object()); })}; invoke(t80202, NM(474), SITE(50234), t80203, uint32_t(1)); }); }); ({ const Value t80206[] = {Value(function(w5312, "", 1, {s2_42325}, 2))}; invoke(t80205, NM(386), SITE(50235), t80206, uint32_t(1)); }); });
return made(SHAPE(783), {s2_42325, get(st4_42326, NM(208), SITE(50236)), get(st4_42326, NM(1985), SITE(50237)), Value(f5308(s2_42325, D10_42231)), ({ const Value t80207 = D10_42231; ({ const Value t80208[] = {s2_42325}; invoke(t80207, NM(1382), SITE(50238), t80208, uint32_t(1)); }); }), ({ const Value t80209 = best2_42328; !truthy(t80209) ? t80209 : element(best2_42328, 1.0); }), (truthy(both_42329) ? element(get(get(s2_42325, NM(1995), SITE(50239)), NM(2087), SITE(50240)), both_42329) : Value(0.0)), (truthy(both_42329) ? element(get(get(s2_42325, NM(1995), SITE(50241)), NM(368), SITE(50242)), both_42329) : Value(0.0)), ({ const Value t80211 = get(get(st4_42326, NM(208), SITE(50243)), NM(304), SITE(50244)); !t80211.none() ? t80211 : Value((less(get(get(s2_42325, NM(1995), SITE(50245)), NM(2088), SITE(50246)), Value(4.0), 1) && (({ Value t80210 = get(get(s2_42325, NM(1995), SITE(50247)), NM(2088), SITE(50248)); (num(t80210) / Jmax(1.0, num(get(get(s2_42325, NM(1995), SITE(50249)), NM(1106), SITE(50250))))); }) > 0.55))); })});
}
Value w5309(const Call& c) { (void)c; Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42231 = c.fn->held_()[1]; return Value(f5309(c[0], n3_42232, D10_42231)); }
// function 160424
Value w5357(const Call& c) { (void)c;     Value x_42502 = c[0]; Value y_42503 = c[1]; 
return Value(({ const double t80661 = ({ Value t80659 = get(y_42503, NM(2111), SITE(50615)); (num(t80659) - num(get(x_42502, NM(2111), SITE(50616)))); }); truthy(t80661) ? t80661 : ({ Value t80660 = get(y_42503, NM(2139), SITE(50617)); (num(t80660) - num(get(x_42502, NM(2139), SITE(50618)))); }); }));
}
// function 160531
Value w5365(const Call& c) { (void)c;   const Value i2_42529 = c.fn->held_()[0];  Value c2_42530 = c[0]; 
return Value(equal(get(c2_42530, NM(148), SITE(50663)), i2_42529));
}
// function 160543
Value w5370(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42533 = c.fn->held_()[0]; const Value now4_42535 = c.fn->held_()[1]; const Value car3_42534 = c.fn->held_()[2];  Value id2_42542 = c[0]; 
return Value((((!truthy(({ const Value t80817 = get(s2_42533, NM(2016), SITE(50714)); ({ const Value t80818[] = {Value(function(w5371, "", 1, {id2_42542}, 2))}; invoke(t80817, NM(56), SITE(50715), t80818, uint32_t(1)); }); })) && less(get(element(get(s2_42533, NM(2031), SITE(50716)), id2_42542), NM(2124), SITE(50717)), now4_42535, 2)) && less(get(element(get(s2_42533, NM(2031), SITE(50718)), id2_42542), NM(2099), SITE(50719)), Value(50.0), 3)) && (std::fabs(({ double t80821 = ({ Value t80820 = element(get(({ Value t80819 = G.T4_5094; element(t80819, get(element(G.RIVALS_5142, id2_42542), NM(148), SITE(50720))); }), NM(1940), SITE(50721)), 0.0); (num(t80820) * num(get(element(G.RIVALS_5142, id2_42542), NM(710), SITE(50722)))); }); (t80821 - f5344(car3_42534, Value(0.0), undefined)); })) < 1.6)));
}
// function 161947
Value w5440(const Call& c) { (void)c;     Value c2_42788 = c[0]; 
return add(TX(3371), c2_42788);
}
// go4 162154
Value f5471(Value id_42883, Value e_42879, Value s2_42878) { Globals& G = *now_; 
Value f3_42884 = ({ const Value t82029[] = {e_42879, id_42883}; call(G.fieldOf_5303, undefined, t82029, uint32_t(2)); }); Value p_42885 = ({ const Value t82030[] = {s2_42878, id_42883}; call(G.person5_5197, undefined, t82030, uint32_t(2)); });
return ({ const Value t82031[] = {s2_42878, id_42883, get(e_42879, NM(1377), SITE(51861)), made(SHAPE(839), {({ const Value t82032 = get(e_42879, NM(2133), SITE(51862)); !truthy(t82032) ? t82032 : Value(!truthy(get(e_42879, NM(576), SITE(51863)))); }), Value((truthy(f3_42884) ? ({ double t82043 = ({ double t82037 = ({ Value t82035 = ({ Value t82034 = get(({ Value t82033 = G.T4_5094; element(t82033, get(f3_42884, NM(148), SITE(51864))); }), NM(1940), SITE(51865)); element(t82034, get(e_42879, NM(1377), SITE(51866))); }); (num(t82035) * num(get(f3_42884, NM(87), SITE(51867)))); }); (t82037 * num(({ const Value t82036[] = {s2_42878, e_42879, get(f3_42884, NM(148), SITE(51868)), get(e_42879, NM(1377), SITE(51869))}; call(G.flatK_5184, undefined, t82036, uint32_t(4)); }))); }); (t82043 / ({ double t82042 = ({ Value t82040 = ({ Value t82039 = get(({ Value t82038 = G.T4_5094; element(t82038, get(p_42885, NM(148), SITE(51870))); }), NM(1940), SITE(51871)); element(t82039, get(e_42879, NM(1377), SITE(51872))); }); (num(t82040) * num(get(p_42885, NM(710), SITE(51873)))); }); (t82042 * num(({ const Value t82041[] = {s2_42878, e_42879, get(p_42885, NM(148), SITE(51874)), get(e_42879, NM(1377), SITE(51875))}; call(G.flatK_5184, undefined, t82041, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_7383, undefined, t82031, uint32_t(4)); });
}
// function 162920
Value w5558(const Call& c) { (void)c;     Value g_43180 = c[0]; 
return Value(equal(get(g_43180, NM(91), SITE(53360)), TX(2937)));
}
// function 165227
Value w5725(const Call& c) { (void)c;   const Value w_43784 = c.fn->held_()[0]; const Value k_43781 = c.fn->held_()[1]; const Value X_43782 = c.fn->held_()[2]; const Value P16_43779 = c.fn->held_()[3];  Value p2_43811 = c[0]; 
double L3_43812 = (num(w_43784) / num(k_43781));
(void)({ const Value t84873 = p2_43811; ({ const Value t84874[] = {Value(0.0), Value(0.02), Value(L3_43812), Value(0.11), TX(4063)}; invoke(t84873, NM(165), SITE(54272), t84874, uint32_t(5)); }); });
(void)({ const Value t84875 = p2_43811; ({ const Value t84876[] = {Value(0.0), Value(0.0), Value(L3_43812), Value(0.025), TX(4064)}; invoke(t84875, NM(165), SITE(54273), t84876, uint32_t(5)); }); });
(void)({ const Value t84877 = p2_43811; ({ const Value t84878[] = {Value(0.0), Value(0.125), Value(L3_43812), Value(0.02), TX(4065)}; invoke(t84877, NM(165), SITE(54274), t84878, uint32_t(5)); }); });
(void)({ const Value t84879 = p2_43811; ({ const Value t84880[] = {TX(4066), Value((num(({ const Value t84881[] = {Value((num(get(P16_43779, NM(167), SITE(54275))) - 0.2))}; call(X_43782, undefined, t84881, uint32_t(1)); })) / num(k_43781))), Value(0.05), Value(0.055), TX(4067)}; invoke(t84879, NM(160), SITE(54276), t84880, uint32_t(5)); }); });
return undefined;
}
// function 165274
Value w5730(const Call& c) { (void)c;     Value p2_43834 = c[0]; 
(void)({ const Value t84899 = p2_43834; ({ const Value t84900[] = {TX(4070), TX(3954), TX(4071), Value(0.006)}; invoke(t84899, NM(253), SITE(54283), t84900, uint32_t(4)); }); });
return undefined;
}
// function 165349
Value w5742(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43865 = c[0]; 
(void)({ const Value t85015 = p2_43865; ({ const Value t85016[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4114)}; invoke(t85015, NM(165), SITE(54341), t85016, uint32_t(5)); }); });
(void)({ const Value t85017 = p2_43865; ({ const Value t85018[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4115), Value(0.008)}; invoke(t85017, NM(210), SITE(54342), t85018, uint32_t(3)); }); });
Box* a2_43866 = box(Value(0.07));
(void)({ const Value t85021 = ({ const Value t85019 = G.SIZES2_5455; ({ const Value t85020[] = {listed({Value(0.112)})}; invoke(t85019, NM(418), SITE(54343), t85020, uint32_t(1)); }); }); ({ const Value t85022[] = {Value(function(w5743, "", 2, {Value(reinterpret_cast<uint64_t>(a2_43866), 0), p2_43865}, 2))}; invoke(t85021, NM(21), SITE(54344), t85022, uint32_t(1)); }); });
return undefined;
}
// function 166138
Value w5800(const Call& c) { (void)c;   const Value R5_44064 = c.fn->held_()[0];  Value q2_44092 = c[0]; 
return Value((num(q2_44092) * (0.86 + (0.28 * num(call(R5_44064, undefined, nullptr, uint32_t(0)))))));
}
// function 167032
Value w5873(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44226 = c.fn->held_()[0];  Value p2_44296 = c[0]; 
if (truthy(({ const Value t86384[] = {H6_44226, TX(4265)}; call(G.has9_5526, undefined, t86384, uint32_t(2)); }))) {
{
(void)({ const Value t86385 = p2_44296; ({ const Value t86386[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4357)}; invoke(t86385, NM(165), SITE(55053), t86386, uint32_t(5)); }); });
if (less(get(p2_44296, NM(87), SITE(55054)), Value(40.0), 1)) {
{ double a2_44298 = 0.06;
for (; (a2_44298 < 1.24); (void)(a2_44298 = (a2_44298 + 0.08))) {
{ double b_44299 = 0.06;
for (; (b_44299 < 0.76); (void)(b_44299 = (b_44299 + 0.08))) {
(void)({ const Value t86389 = p2_44296; ({ const Value t86390[] = {Value(a2_44298), Value(b_44299), Value(0.011), Value(0.011), TX(4358), Value(0.0)}; invoke(t86389, NM(165), SITE(55055), t86390, uint32_t(6)); }); });
} }
} }
}
Value n3_44297 = ({ const Value t86391[] = {Value(std::floor(((num(get(H6_44226, NM(2052), SITE(55056))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp39_5509, undefined, t86391, uint32_t(3)); });
{ double i_44300 = 0.0;
for (; (i_44300 < 11.0); (i_44300 = (i_44300 + 1.0))) {
{
double a2_44301 = (0.08 + (i_44300 * 0.072)); double L3_44302 = (0.13 + (i_44300 * 0.017));
if ((i_44300 == 3.0)) {
{
(void)({ const Value t86393 = p2_44296; ({ const Value t86394[] = {Value(a2_44301), Value((0.68 - L3_44302)), Value(function(w5874, "", 1, {Value(L3_44302)}, 2))}; invoke(t86393, NM(463), SITE(55057), t86394, uint32_t(3)); }); });
(void)({ const Value t86395 = p2_44296; ({ const Value t86396[] = {TX(4359), Value(a2_44301), Value(((0.69 - L3_44302) - 0.06)), Value(0.035), TX(4260)}; invoke(t86395, NM(160), SITE(55058), t86396, uint32_t(5)); }); });
}
} else {
if (({ double t86397 = i_44300; less(Value(t86397), add(n3_44297, Value(1.0)), 0); })) {
(void)({ const Value t86398 = p2_44296; ({ const Value t86399[] = {Value(a2_44301), Value((0.68 - L3_44302)), Value(function(w5876, "", 1, {Value(L3_44302)}, 2))}; invoke(t86398, NM(463), SITE(55059), t86399, uint32_t(3)); }); });
} else {
(void)({ const Value t86400 = p2_44296; ({ const Value t86401[] = {Value(a2_44301), Value((0.68 - L3_44302)), Value(function(w5877, "", 1, {Value(L3_44302)}, 2))}; invoke(t86400, NM(463), SITE(55060), t86401, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t86402 = p2_44296; ({ const Value t86403[] = {Value(1.0), Value(0.3), Value(function(w5879, "", 1, {}, 2))}; invoke(t86402, NM(463), SITE(55061), t86403, uint32_t(3)); }); });
(void)({ const Value t86404 = p2_44296; ({ const Value t86405[] = {Value(1.14), Value(0.32), Value(function(w5880, "", 1, {}, 2))}; invoke(t86404, NM(463), SITE(55062), t86405, uint32_t(3)); }); });
(void)({ const Value t86406 = p2_44296; ({ const Value t86407[] = {Value(0.5), Value(0.16), Value(function(w5881, "", 1, {}, 2))}; invoke(t86406, NM(463), SITE(55063), t86407, uint32_t(3)); }); });
(void)({ const Value t86408 = p2_44296; ({ const Value t86409[] = {TX(4360), Value(0.3), Value(0.06), Value(0.035), TX(4260)}; invoke(t86408, NM(160), SITE(55064), t86409, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t86410 = p2_44296; ({ const Value t86411[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4072), Value(0.03)}; invoke(t86410, NM(290), SITE(55065), t86411, uint32_t(3)); }); });
for (Walk t86412(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t86412.next();) { const Value t86413 = listOf(t86412.now()); Value a2_44309 = element(t86413, 0.0); Value L3_44310 = element(t86413, 1.0);
{
(void)({ const Value t86414 = p2_44296; ({ const Value t86415[] = {listed({listed({a2_44309, Value(0.5)}), listed({a2_44309, Value(0.46)})}), G.INK13_5512, Value(0.008)}; invoke(t86414, NM(210), SITE(55066), t86415, uint32_t(3)); }); });
(void)({ const Value t86416 = p2_44296; ({ const Value t86417[] = {a2_44309, Value((0.44 - num(L3_44310))), Value(function(w5882, "", 1, {L3_44310}, 2))}; invoke(t86416, NM(463), SITE(55067), t86417, uint32_t(3)); }); });
}
}
(void)({ const Value t86418 = p2_44296; ({ const Value t86419[] = {Value(0.7), Value(0.16), Value(function(w5883, "", 1, {}, 2))}; invoke(t86418, NM(463), SITE(55068), t86419, uint32_t(3)); }); });
(void)({ const Value t86420 = p2_44296; ({ const Value t86421[] = {Value(0.98), Value(0.2), Value(function(w5884, "", 1, {}, 2))}; invoke(t86420, NM(463), SITE(55069), t86421, uint32_t(3)); }); });
}
}
return undefined;
}
// function 167089
Value w5887(const Call& c) { (void)c;   const Value e_44316 = c.fn->held_()[0];  Value p3_44321 = c[0]; 
return f1864(p3_44321, e_44316, made(SHAPE(926), {Value(0.0), Value(1.0)}));
}
// smells 168408
Value f6005(Value c2_44667, Value d_44668) { Globals& G = *now_; 
const Value t87285 = c2_44667; needObject(t87285); Value P16_44669 = get(t87285, NM(797), SITE(55559)); Value G17_44670 = get(t87285, NM(457), SITE(55560)); double dies_44672 = 1.8; double len2_44673 = 11.5; Value X_44674 = add(get(G17_44670, NM(720), SITE(55561)), Value(0.75)); Value pitch_44675 = get(({ const Value t87286[] = {d_44668}; call(G.low7_5584, undefined, t87286, uint32_t(1)); }), NM(196), SITE(55562));
return made(SHAPE(946), {Value(len2_44673), listed({Value(0.6)}), Value(dies_44672), Value(array()), Value(function(w6007, "view", 1, {P16_44669}, 2)), listed({listed({Value(8.6), TX(4420), TX(4488)})}), listed({listed({Value(dies_44672), TX(361), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1475)})}), Value(function(w6008, "at", 1, {G17_44670, X_44674, P16_44669, d_44668, Value(dies_44672), pitch_44675, Value(len2_44673)}, 0))});
}
Value w6005(const Call& c) { (void)c;  return Value(f6005(c[0], c[1])); }
// function 168416
Value w6011(const Call& c) { (void)c;     Value p2_44685 = c[0]; 
(void)({ const Value t87302 = p2_44685; ({ const Value t87303[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1764), Value(0.014)}; invoke(t87302, NM(210), SITE(55579), t87303, uint32_t(3)); }); });
for (Walk t87304(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t87304.next();) { Value a2_44686 = t87304.now();
(void)({ const Value t87305 = p2_44685; ({ const Value t87306[] = {listed({listed({a2_44686, Value(0.11)}), listed({a2_44686, Value(0.17)})}), TX(1764), Value(0.006)}; invoke(t87305, NM(210), SITE(55580), t87306, uint32_t(3)); }); });
}
return undefined;
}
// x 168497
double f6039(Value t_44782, double hit3_44778) { 
return (less(t_44782, Value(hit3_44778), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44782) / hit3_44778)), 1.5)) : 0.0);
}
// function 168506
Value w6043(const Call& c) { (void)c;   const Value t_44784 = c.fn->held_()[0]; const bool off3_44789 = truthy(c.fn->held_()[1]);  Value p2_44793 = c[0]; 
return f1883(p2_44793, made(SHAPE(972), {Value(less(t_44784, Value(3.6), 1)), Value(off3_44789)}));
}
// fx 169186
Value w6197(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_45356 = c.fn->held_()[0]; const Value wux_45358 = c.fn->held_()[1]; const Value wy_45353 = c.fn->held_()[2]; const Value t_45355 = c.fn->held_()[3]; const Value gr_45360 = c.fn->held_()[4]; const Value gx_45361 = c.fn->held_()[5];  Value x_45364 = c[0]; Value V5_45365 = c[1]; Value X_45366 = c[2]; 
if (truthy(arc2_45356)) {
(void)({ const Value t88525[] = {x_45364, ({ const Value t88526[] = {wux_45358}; call(X_45366, undefined, t88526, uint32_t(1)); }), Value(({ Value t88527 = get(V5_45365, NM(8), SITE(56345)); (num(t88527) - (num(wy_45353) * num(get(V5_45365, NM(87), SITE(56346))))); })), get(V5_45365, NM(87), SITE(56347)), t_45355, Value(22.0), Value(0.7)}; call(G.sparks2_5382, undefined, t88525, uint32_t(7)); });
}
if (truthy(gr_45360)) {
(void)({ const Value t88528[] = {x_45364, ({ const Value t88529[] = {gx_45361}; call(X_45366, undefined, t88529, uint32_t(1)); }), Value(({ Value t88531 = get(V5_45365, NM(8), SITE(56348)); (num(t88531) - ({ Value t88530 = add(wy_45353, Value(0.045)); (num(t88530) * num(get(V5_45365, NM(87), SITE(56349)))); })); })), get(V5_45365, NM(87), SITE(56350)), t_45355, wy_45353}; call(G.stream5_5632, undefined, t88528, uint32_t(6)); });
}
return undefined;
}
// function 171804
Value w6278(const Call& c) { (void)c;   const Value q3_45748 = c.fn->held_()[0];  Value o2_45749 = c[0]; 
return Value(({ Value t89260 = get(o2_45749, NM(50), SITE(56888)); equal(t89260, get(q3_45748, NM(50), SITE(56889))); }));
}
// function 171882
Value w6301(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45822 = c.fn->held_()[0]; const Value Y_45821 = c.fn->held_()[1]; const double h4_45806 = num(c.fn->held_()[2]); const bool open11_45831 = truthy(c.fn->held_()[3]); const bool first3_45804 = truthy(c.fn->held_()[4]); const double g_45825 = num(c.fn->held_()[5]); const double land2_45829 = num(c.fn->held_()[6]); const double ly2_45830 = num(c.fn->held_()[7]); const Value t_45815 = c.fn->held_()[8]; const Value P16_45802 = c.fn->held_()[9];  Value p_45833 = c[0]; 
(void)({ const Value t89340 = p_45833; ({ const Value t89341[] = {X_45822, Y_45821, Value(function(w6302, "", 1, {Value(h4_45806), Value(open11_45831), Value(first3_45804)}, 2))}; invoke(t89340, NM(463), SITE(56953), t89341, uint32_t(3)); }); });
if (open11_45831) {
(void)({ const Value t89342 = p_45833; ({ const Value t89343[] = {((g_45825 < land2_45829) ? add(X_45822, Value((0.5 * g_45825))) : ({ Value t89345 = add(X_45822, Value((0.5 * land2_45829))); add(t89345, Value((0.22 * num(({ const Value t89344[] = {Value(((g_45825 - land2_45829) / 0.6))}; call(G.clamp46_5728, undefined, t89344, uint32_t(1)); }))))); })), Value(ly2_45830), Value(function(w6303, "", 1, {Value(h4_45806)}, 2)), Value(((g_45825 < land2_45829) ? (g_45825 * 5.0) : (land2_45829 * 5.0)))}; invoke(t89342, NM(463), SITE(56954), t89343, uint32_t(4)); }); });
}
if (!first3_45804) {
{ Box* n3_45836 = box(Value(0.0));
for (bool t89346 = false;; t89346 = true) { if (t89346) { n3_45836 = box(n3_45836->v); (n3_45836->v = Value((num(n3_45836->v) + 1.0)));
 } if (!less(n3_45836->v, Value(34.0), 0)) break;
{
double s2_45837 = ({ double t89347 = (num(t_45815) - 2.6); (t89347 - (Jmod(num(n3_45836->v), 9.0) * 0.16)); });
if ((s2_45837 < 0.0)) {
continue;
}
double yy_45838 = (3.1 - (s2_45837 * (0.55 + (Jmod(num(n3_45836->v), 5.0) * 0.1))));
if ((yy_45838 > 0.02)) {
(void)({ const Value t89348 = p_45833; ({ const Value t89349[] = {Value(({ double t89351 = ({ double t89350 = (num(get(P16_45802, NM(165), SITE(56955))) - 0.8); (t89350 + ((Jmod((num(n3_45836->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t89351 + (0.1 * std::sin(num(add(Value((s2_45837 * 3.0)), n3_45836->v))))); })), Value(yy_45838), Value(function(w6304, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45836), 0)}, 2)), add(Value((s2_45837 * 4.0)), n3_45836->v)}; invoke(t89348, NM(463), SITE(56956), t89349, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// CRASH 177663
Value f6356(double held6_46089) { 
return made(SHAPE(1080), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4021), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4497), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4798), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6357, "back", 3, {Value(held6_46089)}, 2)), Value(function(w6360, "live", 3, {Value(held6_46089)}, 2)), Value(function(w6362, "over", 1, {Value(held6_46089)}, 2))});
}
// metric 497
Value w6532(const Call& c) { (void)c;     Value car3_46590 = c[0]; 
return listed({listed({TX(2749), listed({listed({TX(2798), TX(2758), TX(2759), Value(0.0), get(car3_46590, NM(2379), SITE(60136))}), listed({TX(5131), TX(2761), TX(2762), Value(0.0), get(car3_46590, NM(2380), SITE(60137)), Value(0.0), Value(0.0), Value(((-num(get(car3_46590, NM(2380), SITE(60138)))) * 0.3))}), listed({TX(5132), TX(5133), TX(5134), Value(1.0), Value((equal(get(car3_46590, NM(2101), SITE(60139)), TX(1220)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5135), TX(5136), TX(5134), Value(0.0), get(car3_46590, NM(2381), SITE(60140))}), listed({TX(5137), TX(5138), TX(4895), Value(0.0), Value((equal(get(car3_46590, NM(2101), SITE(60141)), TX(1220)) ? 130.0 : 300.0))}), listed({TX(5139), TX(5140), TX(5141), Value(1.0), Value(40.0)}), listed({TX(5142), TX(5143), TX(4895), Value(1.0), Value(50.0)}), listed({TX(4323), TX(5144), TX(4323), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5145), ({ Arr* t92416 = array(6); t92416->push((equal(get(car3_46590, NM(2101), SITE(60145)), TX(1220)) ? listed({TX(1558), TX(5146), TX(1558), Value(2.0), Value(1.1)}) : listed({TX(4987), TX(5147), TX(4987), Value(2.0), Value((num(get(car3_46590, NM(1996), SITE(60142))) * 1.8)), Value((num(get(car3_46590, NM(1996), SITE(60143))) * 1.12)), Value((num(get(car3_46590, NM(1996), SITE(60144))) * 1.35))}))); spread(t92416, (equal(get(car3_46590, NM(2101), SITE(60146)), TX(2815)) ? listed({listed({TX(5148), TX(5149), TX(5150), Value(0.0), Value(170.0)})}) : Value(array()))); t92416->push(listed({TX(2574), TX(5151), TX(5152), Value(0.0), Value((num(get(car3_46590, NM(2379), SITE(60147))) * 1.25))})); t92416->push(listed({TX(41), TX(5153), TX(5152), Value(1.0), Value((num(get(car3_46590, NM(2379), SITE(60148))) * 0.09))})); t92416->push(listed({TX(5154), TX(5155), TX(5075), Value(1.0), ({ const Value t92420 = ({ Value t92418; t92418 = ({ const Value t92419 = get(car3_46590, NM(552), SITE(60149)); if (t92419.none()) goto L92417; get(t92419, NM(256), SITE(60150)); }); L92417: t92418; }); truthy(t92420) ? t92420 : Value(60.0); })})); spread(t92416, (less(({ Value t92422; t92422 = ({ const Value t92423 = get(car3_46590, NM(2197), SITE(60151)); if (t92423.none()) goto L92421; get(t92423, NM(2131), SITE(60152)); }); L92421: t92422; }), Value(0.0), 1) ? listed({listed({TX(1153), TX(5156), TX(4895), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t92416}; })}), listed({TX(3310), ({ const Value t92424 = listed({listed({TX(5157), TX(5158), TX(5050), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5159), TX(5160), TX(5050), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5161), TX(5162), TX(5134), Value(1.0), Value(7.0)}), listed({TX(5163), TX(5164), TX(5050), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t92425[] = {Value(function(w6533, "", 1, {car3_46590}, 2))}; invoke(t92424, NM(53), SITE(60153), t92425, uint32_t(1)); }); })}), listed({TX(5165), listed({listed({TX(5166), TX(5167), TX(5168), Value(0.0), get(car3_46590, NM(2383), SITE(60154))}), listed({TX(2835), TX(5169), TX(4895), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5170), TX(60), TX(5050), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5171), TX(5172), TX(5173), Value(0.0), get(car3_46590, NM(1924), SITE(60155))}), listed({TX(5174), TX(5175), TX(5176), Value(0.0), Value(900.0)})})}), listed({TX(5177), listed({listed({TX(308), TX(5178), TX(308), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5179), TX(5180), TX(5050), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5181), TX(5182), TX(5050), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3179), TX(5183), TX(4895), Value(0.0), Value(100.0)})})})});
}
// function 563
Value w6546(const Call& c) { (void)c;   const Value twice_46630 = c.fn->held_()[0];  Value i_46632 = c[0]; 
return Value(!truthy(({ const Value t92500 = twice_46630; ({ const Value t92501[] = {i_46632}; invoke(t92500, NM(311), SITE(60206), t92501, uint32_t(1)); }); })));
}
// thirsty 719
Value w6569(const Call& c) { (void)c;     Value t_46700 = c[0]; Value car3_46701 = c[1]; 
return Value(!!truthy(({ const Value t92665 = get(t_46700, NM(2544), SITE(60371)); !t92665.none() ? t92665 : Value(({ Value t92664 = get(t_46700, NM(2449), SITE(60372)); less(t92664, Value(Jmax(0.4, (num(({ const Value t92663 = ({ Value t92661; t92661 = ({ const Value t92662 = get(car3_46701, NM(552), SITE(60373)); if (t92662.none()) goto L92660; get(t92662, NM(256), SITE(60374)); }); L92660: t92661; }); truthy(t92663) ? t92663 : Value(60.0); })) * 0.04))), 0); })); })));
}
// back 1520
Value w6695(const Call& c) { (void)c;   const Value DIN3_47241 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value TOP13_47250 = c.fn->held_()[2]; const Value bodyOf3_47240 = c.fn->held_()[3]; const Value figured_47258 = c.fn->held_()[4]; const Value LEAN0_47248 = c.fn->held_()[5];  Value p_47347 = c[0]; Value S37_47348 = c[1]; Value D10_47349 = c[2]; 
Value x_47350 = get(p_47347, NM(7), SITE(61402));
(void)({ const Value t93845 = p_47347; ({ const Value t93846[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5271), TX(558), Value(1.4)}; invoke(t93845, NM(312), SITE(61403), t93846, uint32_t(5)); }); });
(void)({ const Value t93847 = p_47347; ({ const Value t93848[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t93849 = p_47347; ({ const Value t93850[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5272), TX(5273), TX(5274), TX(5275)}; invoke(t93849, NM(622), SITE(61404), t93850, uint32_t(8)); }); })}; invoke(t93847, NM(84), SITE(61405), t93848, uint32_t(6)); }); });
(void)({ const Value t93851 = x_47350; invoke(t93851, NM(35), SITE(61406), nullptr, uint32_t(0)); });
(void)({ const Value t93852 = x_47350; invoke(t93852, NM(322), SITE(61407), nullptr, uint32_t(0)); });
{ double i_47351 = 0.0;
for (; (i_47351 < 90.0); (i_47351 = (i_47351 + 1.0))) {
(void)({ const Value t93854 = p_47347; ({ const Value t93855[] = {(truthy(Jmod(i_47351, 3.0)) ? TX(2516) : TX(437)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_47351 * 2.05))), Value(143.0), Value(((-90.0) + (i_47351 * 2.05)))}; invoke(t93854, NM(49), SITE(61408), t93855, uint32_t(6)); }); });
} }
(void)({ const Value t93856 = x_47350; invoke(t93856, NM(40), SITE(61409), nullptr, uint32_t(0)); });
for (Walk t93857(listed({Value((-69.0)), Value(69.0)})); t93857.next();) { Value m3_47352 = t93857.now();
{
(void)({ const Value t93858 = p_47347; ({ const Value t93859[] = {m3_47352, Value(27.0), Value(68.0), TX(5276)}; invoke(t93858, NM(267), SITE(61410), t93859, uint32_t(4)); }); });
(void)({ const Value t93860 = p_47347; ({ const Value t93861[] = {m3_47352, Value(27.0), Value(66.8), Value(2.6), ({ const Value t93862 = p_47347; ({ const Value t93863[] = {m3_47352, Value(27.0), Value(67.0)}; invoke(t93862, NM(605), SITE(61411), t93863, uint32_t(3)); }); })}; invoke(t93860, NM(48), SITE(61412), t93861, uint32_t(5)); }); });
(void)({ const Value t93864 = p_47347; ({ const Value t93865[] = {m3_47352, Value(27.0), Value(63.5), TX(1794), TX(4629)}; invoke(t93864, NM(841), SITE(61413), t93865, uint32_t(5)); }); });
}
}
(void)({ const Value t93866 = p_47347; ({ const Value t93867[] = {S37_47348, Value(61.0), made(SHAPE(1165), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5277), TX(5277), TX(5278)}), TX(5279)})}; invoke(t93866, NM(2585), SITE(61414), t93867, uint32_t(3)); }); });
(void)({ const Value t93868 = p_47347; ({ const Value t93869[] = {S37_47348, get(S37_47348, NM(24), SITE(61415)), get(S37_47348, NM(256), SITE(61416)), Value(61.6), Value(2.4), TX(5279)}; invoke(t93868, NM(1050), SITE(61417), t93869, uint32_t(6)); }); });
(void)({ const Value t93870 = p_47347; ({ const Value t93871[] = {S37_47348, Value(42.0), Value(12.5), TX(5277), made(SHAPE(1166), {DIN3_47241, TX(5280)})}; invoke(t93870, NM(2586), SITE(61418), t93871, uint32_t(5)); }); });
(void)({ const Value t93872 = p_47347; ({ const Value t93873[] = {TX(5281), Value((-69.0)), Value(46.0), Value(8.0), TX(5282)}; invoke(t93872, NM(118), SITE(61419), t93873, uint32_t(5)); }); });
(void)({ const Value t93874 = p_47347; ({ const Value t93875[] = {add(TX(5283), get(S37_47348, NM(2587), SITE(61420))), Value((-69.0)), Value(12.0), Value(7.0), TX(5282)}; invoke(t93874, NM(118), SITE(61421), t93875, uint32_t(5)); }); });
(void)f6693(p_47347, 69.0, 27.0, 65.0, f6682(D10_47349, TOP13_47250, bodyOf3_47240), undefined, figured_47258, LEAN0_47248, U2_47239);
(void)({ const Value t93876 = p_47347; ({ const Value t93877[] = {get(U2_47239, NM(153), SITE(61422)), Value(69.0), Value(46.0), Value(8.0), TX(5282)}; invoke(t93876, NM(118), SITE(61423), t93877, uint32_t(5)); }); });
for (Walk t93878(({ const Value t93880 = listed({TX(5239), TX(3921), TX(5240)}); invoke(t93880, NM(52), SITE(61424), nullptr, uint32_t(0)); })); t93878.next();) { const Value t93879 = listOf(t93878.now()); Value i_47353 = element(t93879, 0.0); Value n3_47354 = element(t93879, 1.0);
{
double X_47355 = ((num(i_47353) - 1.0) * 60.0);
(void)({ const Value t93881 = p_47347; ({ const Value t93882[] = {Value(X_47355), Value((-65.0)), Value(22.0), TX(5276)}; invoke(t93881, NM(267), SITE(61425), t93882, uint32_t(4)); }); });
(void)({ const Value t93883 = p_47347; ({ const Value t93884[] = {Value(X_47355), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1167), {Value(4.0), n3_47354, TX(5284), Value(1.4), TX(5277), Value(7.4), Value(0.5), (truthy(i_47353) ? TX(5279) : null)})}; invoke(t93883, NM(102), SITE(61426), t93884, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2984
Value w6808(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48138 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_48143 = c.fn->held_()[3]; const Value hub2_48144 = c.fn->held_()[4];  Value f3_48145 = c[0]; Value i_48146 = c[1]; 
const Value t96075 = listOf(element(get(self, NM(1194), SITE(62702)), i_48146)); Value X_48147 = element(t96075, 0.0); Value y_48148 = element(t96075, 1.0); Value r_48149 = element(t96075, 5.0); double q2_48150 = (num(r_48149) / 26.0);
(void)({ const Value t96076 = p_48138; ({ const Value t96077[] = {X_48147, y_48148, ({ const Value t96078[] = {Value(((-120.0) + (240.0 * num(({ const Value t96079[] = {f3_48145, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t96079, uint32_t(3)); })))))}; call(clk2_47228, undefined, t96078, uint32_t(1)); }), TX(5286), Value((22.0 * q2_48150)), Value(1.8), N8_48143, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t96076, NM(685), SITE(62703), t96077, uint32_t(9)); }); });
(void)({ const Value t96080 = p_48138; ({ const Value t96081[] = {X_48147, y_48148, Value((5.0 * q2_48150)), hub2_48144}; invoke(t96080, NM(267), SITE(62704), t96081, uint32_t(4)); }); });
(void)({ const Value t96082 = p_48138; ({ const Value t96083[] = {X_48147, y_48148, Value((5.0 * q2_48150)), Value(0.7), TX(5766)}; invoke(t96082, NM(48), SITE(62705), t96083, uint32_t(5)); }); });
return undefined;
}
// steel 4549
Value w6911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48824 = c[0]; Value py2_48825 = c[1]; Value r_48826 = c[2]; 
if (truthy(get(self, NM(357), SITE(63505)))) {
return TX(5546);
}
Value g_48827 = ({ const Value t97399 = get(self, NM(7), SITE(63506)); ({ const Value t97400[] = {px3_48824, Value((num(py2_48825) - num(r_48826))), px3_48824, add(py2_48825, r_48826)}; invoke(t97399, NM(300), SITE(63507), t97400, uint32_t(4)); }); });
(void)({ const Value t97401 = listed({listed({Value(0.0), TX(5488)}), listed({Value(0.5), TX(559)}), listed({Value(1.0), TX(4192)})}); ({ const Value t97402[] = {Value(function(w6912, "", 1, {g_48827}, 2))}; invoke(t97401, NM(21), SITE(63508), t97402, uint32_t(1)); }); });
return g_48827;
}
// rnd5 4589
double f6918(Box* s2_48867) { 
return (num((s2_48867->v = Value(Jmod((num(s2_48867->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// hand 4605
Value w6920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48878 = c[0]; Value py2_48879 = c[1]; Value a2_48880 = c[2]; Value kind3_48881 = c[3]; Value L3_48882 = c[4]; Value w_48883 = c[5]; Value c2_48884 = c[6]; Value t97460 = c[7]; if (t97460.undef()) t97460 = Value(0.0); Value tail3_48885 = t97460; Value t97461 = c[8]; if (t97461.undef()) t97461 = Value(object()); Value o_48886 = t97461; 
Value x_48887 = get(self, NM(7), SITE(63542)); Value T5_48888 = tail3_48885; double h4_48889 = (num(w_48883) / 2.0);
(void)({ const Value t97462 = x_48887; invoke(t97462, NM(35), SITE(63543), nullptr, uint32_t(0)); });
(void)({ const Value t97463 = x_48887; ({ const Value t97464[] = {px3_48878, py2_48879}; invoke(t97463, NM(207), SITE(63544), t97464, uint32_t(2)); }); });
if ((!equal(kind3_48881, TX(4709)) && !truthy(get(o_48886, NM(577), SITE(63545))))) {
{
(void)({ const Value t97465 = x_48887; invoke(t97465, NM(35), SITE(63546), nullptr, uint32_t(0)); });
(void)({ const Value t97466 = x_48887; ({ const Value t97467[] = {Value(1.2), Value(2.2)}; invoke(t97466, NM(207), SITE(63547), t97467, uint32_t(2)); }); });
(void)({ const Value t97468 = x_48887; ({ const Value t97469[] = {a2_48880}; invoke(t97468, NM(654), SITE(63548), t97469, uint32_t(1)); }); });
(void)f6921(x_48887, kind3_48881, T5_48888, h4_48889, L3_48882, w_48883, o_48886);
(void)({ const Value t97470 = TX(4195); set(x_48887, NM(27), t97470, SITE(63549)); t97470; });
(void)({ const Value t97471 = x_48887; invoke(t97471, NM(188), SITE(63550), nullptr, uint32_t(0)); });
(void)({ const Value t97472 = x_48887; invoke(t97472, NM(40), SITE(63551), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97473 = x_48887; ({ const Value t97474[] = {a2_48880}; invoke(t97473, NM(654), SITE(63552), t97474, uint32_t(1)); }); });
if (truthy(get(o_48886, NM(245), SITE(63553)))) {
{
(void)({ const Value t97475 = x_48887; invoke(t97475, NM(35), SITE(63554), nullptr, uint32_t(0)); });
(void)({ const double t97476 = 0.22; set(x_48887, NM(30), Value(t97476), SITE(63555)); t97476; });
(void)({ const double t97477 = (num(w_48883) * 1.2); set(x_48887, NM(189), Value(t97477), SITE(63556)); t97477; });
(void)({ const Value t97478 = TX(109); set(x_48887, NM(183), t97478, SITE(63557)); t97478; });
(void)({ const Value t97479 = get(o_48886, NM(245), SITE(63558)); set(x_48887, NM(185), t97479, SITE(63559)); t97479; });
(void)f6921(x_48887, kind3_48881, T5_48888, h4_48889, L3_48882, w_48883, o_48886);
(void)({ const Value t97480 = x_48887; invoke(t97480, NM(190), SITE(63560), nullptr, uint32_t(0)); });
(void)({ const Value t97481 = x_48887; invoke(t97481, NM(40), SITE(63561), nullptr, uint32_t(0)); });
}
}
(void)f6921(x_48887, kind3_48881, T5_48888, h4_48889, L3_48882, w_48883, o_48886);
(void)({ const Value t97482 = c2_48884; set(x_48887, NM(27), t97482, SITE(63562)); t97482; });
(void)({ const Value t97483 = x_48887; invoke(t97483, NM(188), SITE(63563), nullptr, uint32_t(0)); });
(void)({ const Value t97484 = x_48887; invoke(t97484, NM(40), SITE(63564), nullptr, uint32_t(0)); });
return undefined;
}
// live 6678
Value w7131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49883 = c[0]; Value S37_49884 = c[1]; Value D10_49885 = c[2]; Value v_49886 = c[3]; 
Value x_49887 = get(p_49883, NM(7), SITE(65564));
(void)({ const Value t100569 = x_49887; invoke(t100569, NM(35), SITE(65565), nullptr, uint32_t(0)); });
(void)({ const Value t100570 = x_49887; invoke(t100570, NM(186), SITE(65566), nullptr, uint32_t(0)); });
(void)({ const Value t100571 = x_49887; ({ const Value t100572[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_127)}; invoke(t100571, NM(202), SITE(65567), t100572, uint32_t(5)); }); });
(void)({ const Value t100573 = x_49887; invoke(t100573, NM(322), SITE(65568), nullptr, uint32_t(0)); });
(void)({ const Value t100574 = p_49883; ({ const Value t100575[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t100576 = p_49883; ({ const Value t100577[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5437), TX(6404), TX(6405), TX(6404), TX(5437)}; invoke(t100576, NM(622), SITE(65569), t100577, uint32_t(9)); }); })}; invoke(t100574, NM(250), SITE(65570), t100575, uint32_t(5)); }); });
{ double q2_49889 = 0.0;
for (; ({ double t100580 = q2_49889; less(Value(t100580), add(get(S37_49884, NM(256), SITE(65572)), Value(1.0)), 2); }); (void)(q2_49889 = ({ double t100578 = q2_49889; (t100578 + (num(get(S37_49884, NM(2607), SITE(65571))) / 10.0)); }))) {
{
const Value t100583 = listOf(({ const Value t100581 = self; ({ const Value t100582[] = {S37_49884, Value(q2_49889), get(v_49886, NM(0), SITE(65573))}; invoke(t100581, NM(797), SITE(65574), t100582, uint32_t(3)); }); })); Value a2_49890 = element(t100583, 0.0); Value px3_49891 = element(t100583, 1.0);
if ((std::fabs(num(a2_49890)) > 1.45)) {
continue;
}
double c2_49892 = std::cos(num(a2_49890)); double i_49893 = Jround(({ double t100584 = q2_49889; (t100584 / (num(get(S37_49884, NM(2607), SITE(65575))) / 10.0)); })); bool red_49894 = ({ double t100585 = q2_49889; (t100585 >= (num(get(S37_49884, NM(24), SITE(65576))) - 1.0)); }); double h4_49895 = ((Jmod(i_49893, 10.0) == 0.0) ? 14.0 : ((Jmod(i_49893, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t100586 = p_49883; ({ const Value t100587[] = {Value((num(px3_49891) - (1.2 * c2_49892))), Value((-34.0)), Value((2.4 * c2_49892)), Value(h4_49895), (red_49894 ? TX(5375) : TX(6406))}; invoke(t100586, NM(250), SITE(65577), t100587, uint32_t(5)); }); });
if ((Jmod(i_49893, 10.0) == 0.0)) {
{
(void)({ const Value t100588 = x_49887; invoke(t100588, NM(35), SITE(65578), nullptr, uint32_t(0)); });
(void)({ const Value t100589 = x_49887; ({ const Value t100590[] = {px3_49891, Value(7.0)}; invoke(t100589, NM(207), SITE(65579), t100590, uint32_t(2)); }); });
(void)({ const Value t100591 = x_49887; ({ const Value t100592[] = {Value((Jmax(0.25, c2_49892) * (1.0 + (0.12 * c2_49892)))), Value((1.0 + (0.12 * c2_49892)))}; invoke(t100591, NM(182), SITE(65580), t100592, uint32_t(2)); }); });
(void)({ const Value t100593 = p_49883; ({ const Value t100594[] = {Value(({ double t100595 = q2_49889; (t100595 / num(get(S37_49884, NM(2587), SITE(65581)))); })), Value(0.0), Value(0.0), Value(30.0), (red_49894 ? TX(5375) : TX(6406)), ({ Obj* t100596 = object(2); copyInto(t100596, G.AIR2_163); t100596->put(NM(2435), Value(44.0)); Value{t100596}; })}; invoke(t100593, NM(2584), SITE(65582), t100594, uint32_t(6)); }); });
(void)({ const Value t100597 = x_49887; invoke(t100597, NM(40), SITE(65583), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_49888 = ({ const Value t100598 = x_49887; ({ const Value t100599[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t100598, NM(44), SITE(65584), t100599, uint32_t(6)); }); });
(void)({ const Value t100600 = g_49888; ({ const Value t100601[] = {Value(0.0), TX(6407)}; invoke(t100600, NM(45), SITE(65585), t100601, uint32_t(2)); }); });
(void)({ const Value t100602 = g_49888; ({ const Value t100603[] = {Value(0.45), TX(6408)}; invoke(t100602, NM(45), SITE(65586), t100603, uint32_t(2)); }); });
(void)({ const Value t100604 = g_49888; ({ const Value t100605[] = {Value(1.0), TX(4195)}; invoke(t100604, NM(45), SITE(65587), t100605, uint32_t(2)); }); });
(void)({ const Value t100606 = g_49888; set(x_49887, NM(27), t100606, SITE(65588)); t100606; });
(void)({ const Value t100607 = x_49887; ({ const Value t100608[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t100607, NM(46), SITE(65589), t100608, uint32_t(4)); }); });
(void)({ const Value t100609 = x_49887; invoke(t100609, NM(40), SITE(65590), nullptr, uint32_t(0)); });
(void)({ const Value t100610 = p_49883; ({ const Value t100611[] = {TX(5311), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t100610, NM(49), SITE(65591), t100611, uint32_t(6)); }); });
(void)({ const Value t100612 = p_49883; ({ const Value t100613[] = {TX(5311), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t100612, NM(49), SITE(65592), t100613, uint32_t(6)); }); });
(void)({ const Value t100614 = p_49883; ({ const Value t100615[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5593)}; invoke(t100614, NM(84), SITE(65593), t100615, uint32_t(6)); }); });
(void)({ const Value t100616 = p_49883; ({ const Value t100617[] = {get(v_49886, NM(1048), SITE(65594)), Value(66.0), Value((-17.0)), Value(20.0), TX(6406), ({ Obj* t100618 = object(2); copyInto(t100618, G.AIR2_163); t100618->put(NM(2435), Value(50.0)); Value{t100618}; })}; invoke(t100616, NM(2584), SITE(65595), t100617, uint32_t(6)); }); });
(void)({ const Value t100619 = p_49883; ({ const Value t100620[] = {get(v_49886, NM(2592), SITE(65596)), Value(66.0), Value(6.0), Value(8.4), TX(6403), made(SHAPE(1169), {Value(40.0)})}; invoke(t100619, NM(39), SITE(65597), t100620, uint32_t(6)); }); });
(void)({ const Value t100621 = p_49883; ({ const Value t100622[] = {get(v_49886, NM(38), SITE(65598)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t100623 = v_49886; ({ const Value t100624[] = {TX(6409), TX(6410)}; invoke(t100623, NM(274), SITE(65599), t100624, uint32_t(2)); }); }), ({ Obj* t100625 = object(1); copyInto(t100625, G.AIR2_163); Value{t100625}; })}; invoke(t100621, NM(2584), SITE(65600), t100622, uint32_t(6)); }); });
return undefined;
}
// setCar 6798
Value w7139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49915 = c[0]; Value t100689 = c[1]; if (t100689.undef()) t100689 = Value(1.0); Value limiter_49916 = t100689; 
(void)({ const Value t100690 = car3_49915; set(self, NM(1075), t100690, SITE(65645)); t100690; });
(void)({ const Value t100691 = limiter_49916; set(self, NM(2616), t100691, SITE(65646)); t100691; });
Value D10_49917 = ({ const Value t100698 = (truthy(get(self, NM(145), SITE(65649))) ? G.PLAIN_164 : ({ const Value t100697 = ({ const Value t100696 = ({ const Value t100692 = G.EXTRA_168; ({ const Value t100693[] = {Value(function(w7140, "", 1, {self}, 2))}; invoke(t100692, NM(386), SITE(65647), t100693, uint32_t(1)); }); }); truthy(t100696) ? t100696 : ({ Value t100695 = G.DIALS_166; element(t100695, ({ const Value t100694[] = {get(car3_49915, NM(148), SITE(65648))}; call(G.bodyOf_119, undefined, t100694, uint32_t(1)); })); }); }); truthy(t100697) ? t100697 : G.PLAIN_164; })); set(self, NM(253), t100698, SITE(65650)); t100698; }); Value red_49918 = get(car3_49915, NM(1924), SITE(65651));
Value major_49919 = ({ const Value t100704 = ({ Value t100700; t100700 = ({ const Value t100701 = D10_49917; const Value t100702 = get(t100701, NM(2607), SITE(65652)); if (t100702.none()) goto L100699; ({ const Value t100703[] = {red_49918}; call(t100702, t100701, t100703, uint32_t(1)); }); }); L100699: t100700; }); truthy(t100704) ? t100704 : Value((less(red_49918, Value(12500.0), 1) ? 2000.0 : (less(red_49918, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_49920 = ({ const Value t100705 = get(D10_49917, NM(1545), SITE(65653)); truthy(t100705) ? t100705 : Value((less(red_49918, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_49921 = (truthy(({ const bool t100708 = ({ Value t100707 = ({ const Value t100706[] = {get(car3_49915, NM(148), SITE(65654))}; call(G.bodyOf_119, undefined, t100706, uint32_t(1)); }); !equal(t100707, get(car3_49915, NM(148), SITE(65655))); }); !t100708 ? Value(t100708) : Value(Jmod(num(major_49919), num(by3_49920))); })) ? Value(100.0) : by3_49920); Value max12_49922 = ({ const Value t100714 = ({ Value t100710; t100710 = ({ const Value t100711 = D10_49917; const Value t100712 = get(t100711, NM(256), SITE(65656)); if (t100712.none()) goto L100709; ({ const Value t100713[] = {red_49918, limiter_49916}; call(t100712, t100711, t100713, uint32_t(2)); }); }); L100709: t100710; }); truthy(t100714) ? t100714 : Value((std::ceil(((num(red_49918) * Jmax(1.1, (num(limiter_49916) * 1.05))) / num(major_49919))) * num(major_49919))); }); Value sc_49923 = ({ const Value t100715 = get(D10_49917, NM(1186), SITE(65657)); truthy(t100715) ? t100715 : Value(object()); });
(void)({ const Value t100725 = ({ Obj* t100716 = object(11); t100716->put(NM(7), Value(0.0)); t100716->put(NM(8), Value(0.0)); t100716->put(NM(165), Value(80.0)); t100716->put(NM(2581), Value((-130.0))); t100716->put(NM(2582), Value(130.0)); copyInto(t100716, sc_49923); t100716->put(NM(470), ({ const Value t100722 = ({ Value t100718; t100718 = ({ const Value t100719 = sc_49923; const Value t100720 = get(t100719, NM(470), SITE(65658)); if (t100720.none()) goto L100717; ({ const Value t100721[] = {red_49918}; call(t100720, t100719, t100721, uint32_t(1)); }); }); L100717: t100718; }); truthy(t100722) ? t100722 : null; })); t100716->put(NM(2607), major_49919); t100716->put(NM(2587), mult_49921); t100716->put(NM(256), max12_49922); t100716->put(NM(24), ({ const Value t100724 = ({ Value t100723 = G.RED_177; element(t100723, get(car3_49915, NM(148), SITE(65659))); }); truthy(t100724) ? t100724 : red_49918; })); Value{t100716}; }); set(self, NM(769), t100725, SITE(65660)); t100725; });
(void)({ const Value t100726 = max12_49922; set(self, NM(256), t100726, SITE(65661)); t100726; });
(void)({ const bool t100727 = true; set(get(self, NM(78), SITE(65662)), NM(2432), Value(t100727), SITE(65663)); t100727; });
(void)({ const double t100728 = 0.0; set(self, NM(452), Value(t100728), SITE(65664)); t100728; });
(void)({ const Value t100729 = get(self, NM(918), SITE(65665)); invoke(t100729, NM(205), SITE(65666), nullptr, uint32_t(0)); });
(void)({ const Value t100730 = get(self, NM(739), SITE(65667)); set(self, NM(360), t100730, SITE(65668)); t100730; });
(void)({ const Value t100731 = get(self, NM(145), SITE(65669)); set(self, NM(2617), t100731, SITE(65670)); t100731; });
return undefined;
}
// function 7421
Value w7212(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50323 = c[0]; 
return ({ Value t101542 = G.SAYS_214; element(t101542, get(c2_50323, NM(87), SITE(66568))); });
}
// trip 7964
Value w7275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_50554 = ({ Value t101993 = get(self, NM(120), SITE(67003)); (num(t101993) * num(get(G.U_21, NM(87), SITE(67004)))); });
return ((w_50554 < 1000.0) ? ({ const Value t101994 = Value(w_50554); ({ const Value t101995[] = {Value(1.0)}; invoke(t101994, NM(201), SITE(67005), t101995, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_50554)))));
}
// function 8084
Value w7285(const Call& c) { (void)c;     Value c2_50608 = c[0]; 
return Value(((!truthy(get(c2_50608, NM(723), SITE(67180))) && less(get(c2_50608, NM(165), SITE(67181)), Value(2.6), 1)) && !equal(get(c2_50608, NM(87), SITE(67182)), TX(5186))));
}
// function 8240
Value w7308(const Call& c) { (void)c;   const Value e_50773 = c.fn->held_()[0]; const double wd_50771 = num(c.fn->held_()[1]); const double h4_50756 = num(c.fn->held_()[2]);  Value o_50774 = c[0]; 
return Value((({ double t102508 = std::fabs(({ Value t102507 = element(o_50774, 1.0); (num(t102507) - num(element(e_50773, 1.0))); })); (t102508 > ((num(add(element(o_50774, 3.0), Value(wd_50771))) / 2.0) + (h4_50756 * 0.42))); }) || (std::fabs(({ Value t102509 = element(o_50774, 2.0); (num(t102509) - num(element(e_50773, 2.0))); })) > (h4_50756 * 1.14))));
}
// lit 8413
Value w7316(const Call& c) { (void)c;     Value t_50853 = c[0]; 
return Value((({ Value t102756 = get(t_50853, NM(1437), SITE(67737)); equal(t102756, ({ 0.0; undefined; })); }) || less(get(t_50853, NM(1437), SITE(67738)), Value(0.0), 1)));
}
// constructor 8428
Value w7322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t102765 = false; set(self, NM(81), Value(t102765), SITE(67750)); t102765; });
(void)({ const Value t102766 = Value(array()); set(self, NM(778), t102766, SITE(67751)); t102766; });
(void)({ const Value t102767 = construct(global(NM(428), SITE(67752)), nullptr, uint32_t(0)); set(self, NM(2411), t102767, SITE(67753)); t102767; });
(void)({ const double t102768 = 0.0; set(self, NM(153), Value(t102768), SITE(67754)); t102768; });
(void)({ const double t102769 = 0.0; set(self, NM(1314), Value(t102769), SITE(67755)); t102769; });
(void)({ const double t102770 = 0.0; set(self, NM(2164), Value(t102770), SITE(67756)); t102770; });
(void)({ const double t102771 = 0.0; set(self, NM(2646), Value(t102771), SITE(67757)); t102771; });
(void)({ const double t102772 = 0.0; set(self, NM(1004), Value(t102772), SITE(67758)); t102772; });
(void)({ const Value t102773 = self; invoke(t102773, NM(205), SITE(67759), nullptr, uint32_t(0)); });
return self;
}
// function 8640
Value w7356(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t103107 = listOf(c[0]); Value k_50936 = element(t103107, 0.0); Value v_50937 = element(t103107, 1.0); 
return listed({k_50936, listed({({ const Value t103108[] = {Value(({ Value t103109 = element(v_50937, 0.0); (num(t103109) / Jmax(1.0, num(lengthOf(get(self, NM(133), SITE(68084)), SITE(68085))))); }))}; call(G.r1_236, undefined, t103108, uint32_t(1)); }), Value(Jround(num(element(v_50937, 1.0))))})});
}
// oursAt 8926
Value w7400(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51087 = c[0]; Value out10_51088 = c[1]; 
return Value((less(out10_51088, Value(0.0), 0) ? (2.4 * num(out10_51088)) : ({ double t103446 = (G.LANE_264 * num(out10_51088)); (t103446 + ({ Value t103445 = get(q2_51087, NM(1348), SITE(68324)); (num(t103445) * Jmax(0.0, Jmin(1.0, ((num(out10_51088) - num(get(q2_51087, NM(153), SITE(68325)))) + 1.0)))); })); })));
}
// bezierCurveTo 11723
Value w7564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51868 = c[0]; Value b_51869 = c[1]; Value d_51870 = c[2]; Value e_51871 = c[3]; Value x_51872 = c[4]; Value y_51873 = c[5]; 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = true);
(void)(G.ax_508 = x_51872);
(void)(G.ay_509 = y_51873);
(void)({ const Value t104736[] = {Value((num(add(a2_51868, d_51870)) / 2.0)), Value((num(add(b_51869, e_51871)) / 2.0))}; call(G.see_504, undefined, t104736, uint32_t(2)); });
(void)({ const Value t104737[] = {x_51872, y_51873}; call(G.see_504, undefined, t104737, uint32_t(2)); });
(void)({ const Value t104738 = get(G.P3_491, NM(249), SITE(69292)); ({ const Value t104739[] = {self, a2_51868, b_51869, d_51870, e_51871, x_51872, y_51873}; invoke(t104738, NM(242), SITE(69293), t104739, uint32_t(7)); }); });
return undefined;
}
// plain 11882
Value w7584(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51926 = c[0]; 
(G.off_499 = (G.off_499 + 1.0));
(void)({ const Value t104806 = global(NM(347), SITE(69353)); ({ const Value t104807[] = {Value(1.0)}; invoke(t104806, NM(710), SITE(69354), t104807, uint32_t(1)); }); });
{ Finally fin_104808([&] {
(G.off_499 = (G.off_499 - 1.0));
(void)({ const Value t104809 = global(NM(347), SITE(69355)); ({ const Value t104810[] = {Value((-1.0))}; invoke(t104809, NM(710), SITE(69356), t104810, uint32_t(1)); }); });
});
{
return call(f3_51926, undefined, nullptr, uint32_t(0));
}
}
}
// still3 12232
Value w7611(const Call& c) { Globals& G = *now_; (void)c;     Value K_52054 = c[0]; Value H6_52055 = c[1]; Value far7_52056 = c[2]; Value own9_52057 = c[3]; 
return ({ Value t105059 = ({ const Value t105054 = K_52054; ({ const Value t105055[] = {H6_52055, far7_52056}; invoke(t105054, NM(329), SITE(69595), t105055, uint32_t(2)); }); }); double t105060 = (0.58 - (0.5 * num(({ const Value t105056[] = {K_52054}; call(G.roughOf_540, undefined, t105056, uint32_t(1)); })))); f193(K_52054, H6_52055, far7_52056, t105059, t105060, ({ const Value t105057 = get(K_52054, NM(198), SITE(69596)); ({ const Value t105058[] = {own9_52057}; invoke(t105057, NM(302), SITE(69597), t105058, uint32_t(1)); }); }), Value(90.0)); });
}
// function 14231
Value w7821(const Call& c) { (void)c;     Value __53142 = c[0]; Value e_53143 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_53143) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_53143) * 0.4))), Value(0.42)})});
}
// function 17564
Value w8051(const Call& c) { (void)c;   const double W9_54766 = num(c.fn->held_()[0]);  Value __54769 = c[0]; Value e_54770 = c[1]; 
return listed({listed({Value(((-W9_54766) + (num(e_54770) * 8.7))), Value(0.0)}), listed({Value(((-W9_54766) + (num(e_54770) * 8.7))), Value(10.4)})});
}
// function 19460
Value w8211(const Call& c) { (void)c;     Value b_55595 = c[0]; 
return listed({listed({Value((-8.0)), b_55595}), listed({Value((-2.6)), b_55595})});
}
// disc 19562
Value w8221(const Call& c) { (void)c;   const Value P16_55655 = c.fn->held_()[0];  Value a2_55658 = c[0]; Value b_55659 = c[1]; Value r_55660 = c[2]; Value k_55661 = c[3]; Value s2_55662 = c[4]; 
return ({ const Value t114858 = P16_55655; ({ const Value t114859[] = {a2_55658, Value(((num(b_55659) * 0.25) + 0.5)), r_55660, k_55661, s2_55662}; invoke(t114858, NM(267), SITE(75954), t114859, uint32_t(5)); }); });
}
// area2 20363
Value w8274(const Call& c) { (void)c;     Value t_55949 = c[0]; 
return Value(({ double t115654 = ((num(t_55949) * num(t_55949)) * num(t_55949)); (t115654 * (1.0 - (num(t_55949) / 2.0))); }));
}
// clamp5 22517
Value w8352(const Call& c) { (void)c;     Value v_56213 = c[0]; Value t116051 = c[1]; if (t116051.undef()) t116051 = Value(0.0); Value a2_56214 = t116051; Value t116052 = c[2]; if (t116052.undef()) t116052 = Value(1.0); Value b_56215 = t116052; 
return (less(v_56213, a2_56214, 0) ? a2_56214 : (less(v_56213, b_56215, 1) ? b_56215 : v_56213));
}
// knobs 26258
Value w8421(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56534 = c[0]; Value R5_56535 = c[1]; 
double n3_56536 = Jround(((G.TAU12_961 * num(R5_56535)) / 4.6)); double b_56537 = (num(R5_56535) - 1.5);
Box* l_56538 = box(element(G.TREAD_987, R5_56535));
if (!truthy(l_56538->v)) {
{
(void)(l_56538->v = ({ Value t116647 = G.TREAD_987; ({ const Value t116646 = Value(array()); put(t116647, R5_56535, t116646); t116646; }); }));
{ double i_56539 = 0.0;
for (; (i_56539 < n3_56536); (i_56539 = (i_56539 + 1.0))) {
{
double t_56540 = (({ double t116649 = i_56539; (t116649 * G.TAU12_961); }) / n3_56536);
(void)f8422(Value(b_56537), (-1.45), l_56538, t_56540, R5_56535);
(void)f8422(R5_56535, (-1.15), l_56538, t_56540, R5_56535);
(void)f8422(R5_56535, 1.15, l_56538, t_56540, R5_56535);
(void)f8422(Value(b_56537), 1.45, l_56538, t_56540, R5_56535);
}
} }
}
}
(void)({ const Value t116650 = l_56538->v; ({ const Value t116651[] = {Value(function(w8423, "", 2, {c2_56534}, 2))}; invoke(t116650, NM(21), SITE(76863), t116651, uint32_t(1)); }); });
(void)({ const Value t116652 = c2_56534; invoke(t116652, NM(191), SITE(76864), nullptr, uint32_t(0)); });
return undefined;
}
// hashOf 28090
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56687 = c[0]; Value b_56688 = c[1]; 
return ({ const Value t116969[] = {Value(double(i32(num(a2_56687)) | i32(0.0))), Value(47.0), b_56688}; call(G.hash_260, undefined, t116969, uint32_t(3)); });
}
// horn 30069
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_57284 = c[0]; Value E2_57285 = c[1]; Value tm_57286 = c[2]; Value st4_57287 = c[3]; 
Value T5_57288 = get(self, NM(566), SITE(78673));
if (truthy(({ const bool t118571 = (equal(E2_57285, T5_57288) || !equal(M7_57284, T5_57288)); t118571 ? Value(t118571) : get(st4_57287, NM(710), SITE(78674)); }))) {
return undefined;
}
Value e_57289 = ({ const Value t118572 = get(self, NM(2411), SITE(78675)); ({ const Value t118573[] = {E2_57285}; invoke(t118572, NM(203), SITE(78676), t118573, uint32_t(1)); }); });
if (!truthy(e_57289)) {
(void)({ const Value t118574 = get(self, NM(2411), SITE(78677)); ({ const Value t118575[] = {E2_57285, (e_57289 = made(SHAPE(1410), {get(T5_57288, NM(161), SITE(78678)), Value(0.0)}))}; invoke(t118574, NM(206), SITE(78679), t118575, uint32_t(2)); }); });
}
if (((less(tm_57286, Value(1.55), 0) && !truthy(get(e_57289, NM(2119), SITE(78680)))) && less(get(T5_57288, NM(585), SITE(78681)), Value(0.3), 1))) {
{
(void)({ const double t118576 = 1.0; set(e_57289, NM(2119), Value(t118576), SITE(78682)); t118576; });
bool sc_57290 = equal(({ Value t118578; t118578 = ({ const Value t118579 = get(self, NM(1186), SITE(78683)); if (t118579.none()) goto L118577; get(t118579, NM(150), SITE(78684)); }); L118577: t118578; }), E2_57285);
if (((sc_57290 || less(({ const Value t118580 = self; invoke(t118580, NM(1308), SITE(78685), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t118582 = get(T5_57288, NM(161), SITE(78686)); less(t118582, ({ const Value t118581 = get(self, NM(2448), SITE(78687)); truthy(t118581) ? t118581 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t118583 = get(T5_57288, NM(1373), SITE(78688)); ({ const Value t118584[] = {E2_57285, ({ const Value t118585 = get(T5_57288, NM(1373), SITE(78689)); ({ const Value t118586[] = {Value((sc_57290 ? 2.0 : 1.0))}; invoke(t118585, NM(1364), SITE(78690), t118586, uint32_t(1)); }); }), TX(5079)}; invoke(t118583, NM(2755), SITE(78691), t118584, uint32_t(3)); }); });
(void)({ const Value t118587 = add(get(T5_57288, NM(161), SITE(78692)), Value(2.0)); set(self, NM(2448), t118587, SITE(78693)); t118587; });
if (less(({ const Value t118588 = self; invoke(t118588, NM(1308), SITE(78694), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t118589 = get(get(T5_57288, NM(1373), SITE(78695)), NM(2027), SITE(78696)); ({ const Value t118590[] = {made(SHAPE(1390), {E2_57285, Value((Jmax(0.2, num(tm_57286)) + 0.45)), Value(function(w8629, "do", 1, {T5_57288}, 2))})}; invoke(t118589, NM(2), SITE(78697), t118590, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// keep 30173
Value w8638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57324 = c[0]; 
if (truthy(({ const Value t118680 = ({ const Value t118677 = ({ const Value t118675 = ({ const Value t118674 = ({ const Value t118673 = ({ const Value t118672 = ({ const bool t118671 = (!truthy(get(o_57324, NM(2078), SITE(78801))) || less(get(o_57324, NM(152), SITE(78802)), Value(0.0), 0)); t118671 ? Value(t118671) : get(o_57324, NM(557), SITE(78803)); }); truthy(t118672) ? t118672 : get(o_57324, NM(746), SITE(78804)); }); truthy(t118673) ? t118673 : get(o_57324, NM(2771), SITE(78805)); }); truthy(t118674) ? t118674 : get(o_57324, NM(1073), SITE(78806)); }); truthy(t118675) ? t118675 : get(o_57324, NM(175), SITE(78807)); }); truthy(t118677) ? t118677 : Value(({ Value t118676 = get(o_57324, NM(2538), SITE(78808)); !equal(t118676, ({ 0.0; undefined; })); })); }); truthy(t118680) ? t118680 : ({ const Value t118678 = get(self, NM(210), SITE(78809)); ({ const Value t118679[] = {o_57324}; invoke(t118678, NM(311), SITE(78810), t118679, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t118681 = get(self, NM(210), SITE(78811)); ({ const Value t118682[] = {o_57324}; invoke(t118681, NM(2), SITE(78812), t118682, uint32_t(1)); }); });
if (({ Value t118683 = lengthOf(get(self, NM(210), SITE(78813)), SITE(78814)); less(t118683, Value(G.MOST5_1140), 1); })) {
{
Value s2_57325 = get(get(self, NM(566), SITE(78815)), NM(78), SITE(78816));
Box* far7_57326 = box(Value(0.0));
(void)({ const Value t118684 = get(self, NM(210), SITE(78817)); ({ const Value t118685[] = {Value(function(w8639, "", 2, {s2_57325, Value(reinterpret_cast<uint64_t>(far7_57326), 0), self}, 2))}; invoke(t118684, NM(21), SITE(78818), t118685, uint32_t(1)); }); });
(void)({ const Value t118686 = get(self, NM(210), SITE(78819)); ({ const Value t118687[] = {far7_57326->v, Value(1.0)}; invoke(t118686, NM(349), SITE(78820), t118687, uint32_t(2)); }); });
}
}
return undefined;
}
// strip 30884
Value w8710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_57695 = c[0]; Value t1_57696 = c[1]; Value o_57697 = c[2]; 
Value a2_57698 = get(self, NM(1474), SITE(79595)); Value i_57699 = ({ const Value t119502[] = {Value(Jround((num(t0_57695) / G.STEP2_1163))), Value(0.0), Value(G.SEE_1164)}; call(G.clamp4_256, undefined, t119502, uint32_t(3)); }); Value j_57700 = ({ const Value t119503[] = {Value(std::ceil((num(t1_57696) / G.STEP2_1163))), i_57699, Value(G.SEE_1164)}; call(G.clamp4_256, undefined, t119503, uint32_t(3)); });
double lo_57701 = 99.0; double hi_57702 = (-99.0);
{ Value k_57708 = i_57699;
for (; less(k_57708, j_57700, 2); (k_57708 = Value((num(k_57708) + 1.0)))) {
{
(void)(lo_57701 = ({ double t119505 = lo_57701; Jmin(t119505, num(element(a2_57698, k_57708))); }));
(void)(hi_57702 = ({ double t119506 = hi_57702; Jmax(t119506, num(element(a2_57698, k_57708))); }));
}
} }
if (truthy(({ const Value t119513 = ({ const Value t119507 = o_57697; !truthy(t119507) ? t119507 : Value(less(get(o_57697, NM(152), SITE(79596)), Value(0.0), 1)); }); !truthy(t119513) ? t119513 : Value((less(t0_57695, Value(1.2), 0) || (std::fabs(({ Value t119512 = ({ const Value t119508 = self; ({ const Value t119509[] = {get(self, NM(553), SITE(79597))}; invoke(t119508, NM(8), SITE(79598), t119509, uint32_t(1)); }); }); (num(t119512) - num(({ const Value t119510 = self; ({ const Value t119511[] = {get(self, NM(2812), SITE(79599))}; invoke(t119510, NM(8), SITE(79600), t119511, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_57709 = ({ const Value t119514 = self; ({ const Value t119515[] = {get(self, NM(553), SITE(79601))}; invoke(t119514, NM(8), SITE(79602), t119515, uint32_t(1)); }); });
(void)(lo_57701 = ({ double t119516 = lo_57701; Jmin(Jmin(t119516, num(g_57709)), Jmax(num(element(a2_57698, 0.0)), num(g_57709))); }));
(void)(hi_57702 = ({ double t119517 = hi_57702; Jmax(Jmax(t119517, num(g_57709)), Jmin(num(element(a2_57698, 0.0)), num(g_57709))); }));
}
}
Value h4_57703 = ({ const Value t119518[] = {get(self, NM(566), SITE(79603))}; call(G.halfOf_1155, undefined, t119518, uint32_t(1)); }); Value q2_57704 = get(get(self, NM(566), SITE(79604)), NM(501), SITE(79605)); Value z_57705 = ({ const Value t119519 = get(get(self, NM(566), SITE(79606)), NM(4), SITE(79607)); ({ const Value t119520[] = {(truthy(o_57697) ? get(o_57697, NM(78), SITE(79608)) : get(get(self, NM(566), SITE(79609)), NM(78), SITE(79610)))}; invoke(t119519, NM(154), SITE(79611), t119520, uint32_t(1)); }); }); double e_57706 = (truthy(({ const Value t119527 = ({ const Value t119525 = o_57697; !truthy(t119525) ? t119525 : Value(!equal(get(self, NM(87), SITE(79616)), null)); }); !truthy(t119527) ? t119527 : Value(({ double t119526 = lo_57701; (t119526 > (num(get(q2_57704, NM(153), SITE(79617))) - 0.5)); })); })) ? ({ Value t119524 = ({ double t119523 = ({ double t119522 = G.LANE_264; (t119522 * ({ Value t119521 = get(z_57705, NM(153), SITE(79612)); (num(t119521) - num(get(q2_57704, NM(153), SITE(79613)))); })); }); add(Value(t119523), get(z_57705, NM(1348), SITE(79614))); }); (num(t119524) - num(get(q2_57704, NM(1348), SITE(79615)))); }) : 0.0);
double off3_57707 = (({ Value t119528 = get(get(self, NM(566), SITE(79618)), NM(119), SITE(79619)); less(t119528, Value(Jmax((num(t1_57696) * num(get(get(self, NM(566), SITE(79620)), NM(194), SITE(79621)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1423), {Value((((({ double t119530 = G.OURS_265; (t119530 + ({ double t119529 = G.LANE_264; (t119529 * lo_57701); })); }) - num(h4_57703)) + e_57706) - off3_57707)), add(add(Value(({ double t119532 = G.OURS_265; (t119532 + ({ double t119531 = G.LANE_264; (t119531 * hi_57702); })); })), h4_57703), Value(e_57706)), t1_57696});
}
// low 33252
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value t_58697 = c[0]; 
return made(SHAPE(1468), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t122731[] = {Value((num(t_58697) * 4.0))}; call(G.sin2_1211, undefined, t122731, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// overone 33316
Value w8955(const Call& c) { Globals& G = *now_; (void)c;     Value t_58745 = c[0]; 
return made(SHAPE(1442), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t122810[] = {Value((num(t_58745) * 5.0))}; call(G.sin2_1211, undefined, t122810, uint32_t(1)); }))))), Value(0.47)}), G.E_1225, Value((-0.4))});
}
// hand 38052
static Sleeper g9139(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59424 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t124216 = S37_59424; ({ const Value t124217[] = {({ const Value t124218 = S37_59424; ({ const Value t124219[] = {Value(12.0), Value(70.0)}; invoke(t124218, NM(153), SITE(84072), t124219, uint32_t(2)); }); })}; invoke(t124216, NM(1004), SITE(84073), t124217, uint32_t(1)); }); })});
if (truthy(get(self, NM(2902), SITE(84074)))) {
continue;
}
Value a2_59425 = ({ const Value t124220 = S37_59424; ({ const Value t124221[] = {({ Obj* t124222 = object(5); copyInto(t124222, ({ const Value t124223 = S37_59424; ({ const Value t124224[] = {({ const Value t124225 = S37_59424; ({ const Value t124226[] = {TX(1059), TX(1236), TX(1013)}; invoke(t124225, NM(1066), SITE(84075), t124226, uint32_t(3)); }); })}; invoke(t124223, NM(700), SITE(84076), t124224, uint32_t(1)); }); })); t124222->put(NM(58), ({ 0.0; undefined; })); t124222->put(NM(113), Value(0.0)); t124222->put(NM(826), Value(0.0)); t124222->put(NM(814), TX(1672)); Value{t124222}; }), get(get(self, NM(259), SITE(84077)), NM(119), SITE(84078)), add(get(G.IN_1416, NM(657), SITE(84079)), Value(0.1))}; invoke(t124220, NM(482), SITE(84080), t124221, uint32_t(3)); }); });
(void)({ const bool t124227 = true; set(a2_59425, NM(463), Value(t124227), SITE(84081)); t124227; });
if (truthy(({ const Value t124228 = S37_59424; ({ const Value t124229[] = {Value(0.65)}; invoke(t124228, NM(259), SITE(84082), t124229, uint32_t(1)); }); }))) {
{
(void)({ const Value t124230 = TX(78); set(a2_59425, NM(58), t124230, SITE(84083)); t124230; });
(void)({ const Value t124231 = TX(1279); set(a2_59425, NM(492), t124231, SITE(84084)); t124231; });
(void)({ const Value t124232 = TX(776); set(a2_59425, NM(177), t124232, SITE(84085)); t124232; });
{ Value i_59426 = ({ const Value t124234 = S37_59424; ({ const Value t124235[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t124234, NM(1066), SITE(84086), t124235, uint32_t(3)); }); });
for (; truthy(({ const double t124236 = num(i_59426); i_59426 = Value((t124236 - 1.0)); t124236; })); ) {
{
Value q2_59427 = ({ const Value t124237 = self; ({ const Value t124238[] = {S37_59424}; invoke(t124237, NM(978), SITE(84087), t124238, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124239 = a2_59425; ({ const Value t124240[] = {get(q2_59427, NM(7), SITE(84088)), get(q2_59427, NM(146), SITE(84089)), made(SHAPE(1499), {Value(true), Value(true)})}; invoke(t124239, NM(1065), SITE(84090), t124240, uint32_t(3)); }); })});
(void)({ const Value t124241 = ({ 0.0; undefined; }); set(a2_59425, NM(58), t124241, SITE(84091)); t124241; });
(void)({ const double t124242 = 0.0; set(a2_59425, NM(492), Value(t124242), SITE(84092)); t124242; });
{ Value n3_59428 = ({ const Value t124244 = S37_59424; ({ const Value t124245[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t124244, NM(1066), SITE(84093), t124245, uint32_t(3)); }); });
for (; truthy(({ const double t124246 = num(n3_59428); n3_59428 = Value((t124246 - 1.0)); t124246; })); ) {
{
(void)(co_await Each{({ const Value t124247 = a2_59425; ({ const Value t124248[] = {TX(230), ({ const Value t124249 = S37_59424; ({ const Value t124250[] = {Value(1.0), Value(2.0)}; invoke(t124249, NM(153), SITE(84094), t124250, uint32_t(2)); }); })}; invoke(t124247, NM(1069), SITE(84095), t124248, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124251 = a2_59425; ({ const Value t124252[] = {TX(817), ({ const Value t124253 = S37_59424; ({ const Value t124254[] = {Value(0.8), Value(1.6)}; invoke(t124253, NM(153), SITE(84096), t124254, uint32_t(2)); }); })}; invoke(t124251, NM(1069), SITE(84097), t124252, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t124255 = TX(969); set(a2_59425, NM(58), t124255, SITE(84098)); t124255; });
{ Value i_59429 = ({ const Value t124257 = S37_59424; ({ const Value t124258[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t124257, NM(1066), SITE(84099), t124258, uint32_t(3)); }); });
for (; truthy(({ const double t124259 = num(i_59429); i_59429 = Value((t124259 - 1.0)); t124259; })); ) {
{
Value q2_59430 = ({ const Value t124260 = self; ({ const Value t124261[] = {S37_59424}; invoke(t124260, NM(978), SITE(84100), t124261, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124262 = a2_59425; ({ const Value t124263[] = {get(q2_59430, NM(7), SITE(84101)), get(q2_59430, NM(146), SITE(84102)), made(SHAPE(1500), {Value(true), Value(0.8)})}; invoke(t124262, NM(1065), SITE(84103), t124263, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124264 = a2_59425; ({ const Value t124265[] = {TX(970), ({ const Value t124266 = S37_59424; ({ const Value t124267[] = {Value(4.0), Value(9.0)}; invoke(t124266, NM(153), SITE(84104), t124267, uint32_t(2)); }); }), made(SHAPE(140), {TX(969)})}; invoke(t124264, NM(1069), SITE(84105), t124265, uint32_t(3)); }); })});
}
} }
(void)({ const Value t124268 = ({ 0.0; undefined; }); set(a2_59425, NM(58), t124268, SITE(84106)); t124268; });
}
}
(void)(co_await Each{({ const Value t124269 = a2_59425; ({ const Value t124270[] = {get(get(self, NM(259), SITE(84107)), NM(119), SITE(84108)), add(get(G.IN_1416, NM(657), SITE(84109)), Value(0.1)), made(SHAPE(1498), {Value(true)})}; invoke(t124269, NM(1065), SITE(84110), t124270, uint32_t(3)); }); })});
(void)({ const bool t124271 = true; set(a2_59425, NM(1073), Value(t124271), SITE(84111)); t124271; });
}
} }
co_return undefined;
}
Value w9139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// v 38534
double f9156(double u_59545, double t_59535, Value n3_59542) { 
return (0.1 * std::sin(num(add(Value((t_59535 + (u_59545 * 2.4))), n3_59542))));
}
// function 39361
Value w9212(const Call& c) { (void)c;     Value g_59827 = c[0]; 
return get(g_59827, NM(84), SITE(84790));
}
// function 40176
Value w9281(const Call& c) { (void)c;     Value q2_60107 = c[0]; 
return Value(!truthy(get(q2_60107, NM(1007), SITE(85823))));
}
// function 44902
Value w9386(const Call& c) { (void)c;   const Value S37_60389 = c.fn->held_()[0];  Value b_60404 = c[0]; 
return ({ const Value t128475 = Value(function(w9387, "", 0, {b_60404, S37_60389}, 0)); call(t128475, undefined, nullptr, uint32_t(0)); });
}
// out 46050
static Sleeper g9443(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t129326 = c[0]; if (t129326.undef()) t129326 = Value(0.0); Value side7_60583 = t129326; Value t129327 = c[1]; if (t129327.undef()) t129327 = Value(object()); Value o_60584 = t129327; 
{ double n3_60585 = 0.0;
for (; (n3_60585 < 3.0); (n3_60585 = (n3_60585 + 1.0))) {
{
const Value t129329 = listOf(get(get(self, NM(1018), SITE(87770)), NM(353), SITE(87771))); Value a2_60586 = element(t129329, 0.0); Value b_60587 = element(t129329, 1.0); Value sd_60588 = ({ const Value t129331 = side7_60583; truthy(t129331) ? t129331 : Value((({ double t129330 = (num(get(self, NM(7), SITE(87772))) - num(a2_60586)); (t129330 < (num(b_60587) - num(get(self, NM(7), SITE(87773))))); }) ? (-1.0) : 1.0)); }); Value X02_60589 = (less(sd_60588, Value(0.0), 0) ? ({ const Value t129332[] = {Value((-75.0)), Value((num(a2_60586) - 2.5))}; call(G.max8_1550, undefined, t129332, uint32_t(2)); }) : ({ const Value t129333[] = {Value(75.0), add(b_60587, Value(2.5))}; call(G.min8_1549, undefined, t129333, uint32_t(2)); })); Value z0_60590 = ({ const Value t129334 = get(o_60584, NM(146), SITE(87774)); !t129334.none() ? t129334 : get(self, NM(146), SITE(87775)); });
Value X_60591 = X02_60589;
if (!truthy(get(self, NM(463), SITE(87776)))) {
{ double i_60592 = 0.0;
for (; truthy(({ const bool t129337 = (i_60592 < 6.0); !t129337 ? Value(t129337) : ({ const Value t129336[] = {get(self, NM(1018), SITE(87777)), self, X_60591, z0_60590, made(SHAPE(1516), {Value(false)})}; call(G.touch_6669, undefined, t129336, uint32_t(5)); }); })); (i_60592 = (i_60592 + 1.0))) {
(void)(X_60591 = ({ Value t129338 = X_60591; add(t129338, Value((num(sd_60588) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t129339 = self; ({ const Value t129340[] = {X_60591, ({ const Value t129341 = get(o_60584, NM(146), SITE(87778)); !t129341.none() ? t129341 : (truthy(get(self, NM(463), SITE(87781))) ? get(G.Z2_1557, NM(149), SITE(87779)) : get(self, NM(146), SITE(87780))); }), o_60584}; invoke(t129339, NM(1065), SITE(87782), t129340, uint32_t(3)); }); })});
if ((({ Value t129342 = get(self, NM(7), SITE(87783)); less(t129342, Value((num(element(get(get(self, NM(1018), SITE(87784)), NM(353), SITE(87785)), 0.0)) - 1.0)), 0); }) || ({ Value t129343 = get(self, NM(7), SITE(87786)); less(t129343, add(element(get(get(self, NM(1018), SITE(87787)), NM(353), SITE(87788)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t129344 = true; set(self, NM(1073), Value(t129344), SITE(87789)); t129344; });
co_return undefined;
}
Value w9443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side 46346
Value w9482(const Call& c) { Globals& G = *now_; (void)c;   const Value g_60706 = c.fn->held_()[0]; const bool near13_60709 = truthy(c.fn->held_()[1]);   
double w_60710 = ((num(({ const Value t129730[] = {g_60706}; call(G.width_1378, undefined, t129730, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t129733 = f9479(g_60706); add(Value(t129733), (near13_60709 ? Value((-num(({ const Value t129731[] = {Value(1.35), Value(w_60710)}; call(G.max8_1550, undefined, t129731, uint32_t(2)); })))) : ({ const Value t129732[] = {Value(1.45), Value(w_60710)}; call(G.max8_1550, undefined, t129732, uint32_t(2)); }))); });
}
// direct 46694
Value w9529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60847 = c[0]; 
Value N8_60848 = get(self, NM(531), SITE(88663)); Value R5_60849 = get(self, NM(1308), SITE(88664)); Value E2_60850 = get(self, NM(517), SITE(88665)); Value G17_60851 = get(self, NM(1442), SITE(88666)); double k_60853 = std::sqrt(num(E2_60850));
Value M7_60854 = get(self, NM(2122), SITE(88667));
if ((!truthy(M7_60854) || (({ const Value t130287 = M7_60854; const Value t130289 = get(t130287, NM(160), SITE(88668)); const double t130290 = (num(t130289) - num(dt_60847)); set(t130287, NM(160), Value(t130290), SITE(88669)); t130290; }) < 0.0))) {
(void)(M7_60854 = ({ const Value t130292 = (truthy(({ const Value t130291 = M7_60854; !truthy(t130291) ? t130291 : Value(!truthy(get(M7_60854, NM(918), SITE(88670)))); })) ? made(SHAPE(1546), {Value(true), Value((f9530(35.0, 100.0, R5_60849) / k_60853))}) : made(SHAPE(1547), {Value(false), Value((f9530(60.0, 150.0, R5_60849) * k_60853)), Value((less(E2_60850, Value(0.3), 0) ? 1.0 : ((less(E2_60850, Value(0.8), 1) && less(call(R5_60849, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2122), t130292, SITE(88671)); t130292; }));
}
{ double i_60860 = 1.0;
for (; (i_60860 < 4.0); (i_60860 = (i_60860 + 1.0))) {
(void)({ const Value t130294 = N8_60848; const Value t130295 = Value(i_60860); const Value t130296 = element(t130294, t130295); const double t130297 = (num(t130296) - (num(dt_60847) * (0.4 + (0.6 * num(E2_60850))))); put(t130294, t130295, Value(t130297)); t130297; });
} }
Value on13_60855 = ({ const Value t130298 = self; invoke(t130298, NM(2338), SITE(88672), nullptr, uint32_t(0)); }); bool full_60856 = (less(on13_60855, get(self, NM(118), SITE(88673)), 3) || ({ Value t130300 = ({ const Value t130299 = self; invoke(t130299, NM(1320), SITE(88674), nullptr, uint32_t(0)); }); less(t130300, Value((2.0 + (5.0 * num(E2_60850)))), 1); }));
(void)({ const Value t130301 = self; const Value t130303 = get(t130301, NM(335), SITE(88675)); const double t130304 = (num(t130303) - (num(dt_60847) * (truthy(on13_60855) ? 1.0 : 1.7))); set(t130301, NM(335), Value(t130304), SITE(88676)); t130304; });
(void)({ const double t130305 = (3.1 / Jpow(num(E2_60850), 0.8)); set(G17_60851, NM(1092), Value(t130305), SITE(88677)); t130305; });
(void)({ const double t130306 = (less(E2_60850, Value(0.7), 1) ? 3.0 : 2.0); set(G17_60851, NM(3), Value(t130306), SITE(88678)); t130306; });
(void)({ const bool t130307 = (full_60856 || less(get(self, NM(335), SITE(88679)), Value(0.0), 1)); set(G17_60851, NM(2448), Value(t130307), SITE(88680)); t130307; });
if (truthy(({ const Value t130308 = get(G17_60851, NM(2448), SITE(88681)); truthy(t130308) ? t130308 : get(G17_60851, NM(2787), SITE(88682)); }))) {
return undefined;
}
Value odd3_60857 = ({ const Value t130309 = get(self, NM(2932), SITE(88683)); ({ const Value t130310[] = {Value(function(w9531, "", 1, {}, 2))}; invoke(t130309, NM(56), SITE(88684), t130310, uint32_t(1)); }); });
{ double r_60862 = 3.0;
for (; (r_60862 >= 0.0); (r_60862 = (r_60862 - 1.0))) {
{
if (truthy(({ const Value t130314 = ({ const double t130312 = r_60862; !truthy(t130312) ? Value(t130312) : Value(less(element(N8_60848, r_60862), Value(0.0), 1)); }); truthy(t130314) ? t130314 : ({ const bool t130313 = (r_60862 > 1.0); !t130313 ? Value(t130313) : odd3_60857; }); }))) {
continue;
}
Value p_60863 = ({ const Value t130315 = self; ({ const Value t130316[] = {Value(r_60862)}; invoke(t130315, NM(1066), SITE(88685), t130316, uint32_t(1)); }); });
if (!truthy(p_60863)) {
{
if (truthy(r_60862)) {
(void)({ const double t130317 = 6.0; put(N8_60848, Value(r_60862), Value(t130317)); t130317; });
}
continue;
}
}
if (truthy(r_60862)) {
(void)({ double t130320 = r_60862; ({ const Value t130319 = ({ Value t130318 = listed({Value(0.0), Value(f9530(110.0, 230.0, R5_60849)), Value(f9530(290.0, 560.0, R5_60849)), Value(f9530(760.0, 1300.0, R5_60849))}); element(t130318, r_60862); }); put(N8_60848, Value(t130320), t130319); t130319; }); });
}
(void)({ const double t130321 = ((truthy(get(M7_60854, NM(918), SITE(88686))) ? f9530(25.0, 65.0, R5_60849) : f9530(13.0, 40.0, R5_60849)) / k_60853); set(self, NM(335), Value(t130321), SITE(88687)); t130321; });
(void)({ const bool t130322 = true; set(G17_60851, NM(2448), Value(t130322), SITE(88688)); t130322; });
(void)({ const Value t130323 = self; ({ const Value t130324[] = {p_60863, get(p_60863, NM(978), SITE(88689))}; invoke(t130323, NM(1040), SITE(88690), t130324, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t130325 = 5.0; set(self, NM(335), Value(t130325), SITE(88691)); t130325; });
return undefined;
}
// function 46734
Value w9539(const Call& c) { (void)c;   const Value H6_60870 = c.fn->held_()[0];  Value p_60882 = c[0]; 
return element(H6_60870, get(p_60882, NM(50), SITE(88784)));
}
// function 47034
Value w9603(const Call& c) { (void)c;   const Value c2_61074 = c.fn->held_()[0]; const Value X_61076 = c.fn->held_()[1]; const Value Y_61077 = c.fn->held_()[2]; const Value x_61070 = c.fn->held_()[3]; const Value m3_61072 = c.fn->held_()[4]; const Value d_61075 = c.fn->held_()[5]; const Value y_61071 = c.fn->held_()[6];  const Value t130873 = listOf(c[0]); Value u_61100 = element(t130873, 0.0); Value v_61101 = element(t130873, 1.0); Value i_61102 = c[1]; 
return ({ const Value t130874 = c2_61074; const Value t130875 = element(t130874, (truthy(i_61102) ? TX(134) : TX(135))); ({ const Value t130876[] = {f9596(u_61100, x_61070, m3_61072, d_61075), Value(f9597(v_61101, y_61071, m3_61072))}; call(t130875, t130874, t130876, uint32_t(2)); }); });
}
// blink 47869
Value w9686(const Call& c) { (void)c;     Value c2_61722 = c[0]; Value x_61723 = c[1]; Value y_61724 = c[2]; Value o_61725 = c[3]; 
if ((Jmod(num(get(o_61725, NM(161), SITE(90003))), 1.1) < 0.12)) {
{
(void)({ const Value t132176 = ({ const Value t132174 = o_61725; ({ const Value t132175[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_61725, NM(230), SITE(90004))}; invoke(t132174, NM(268), SITE(90005), t132175, uint32_t(2)); }); }); set(c2_61722, NM(27), t132176, SITE(90006)); t132176; });
(void)({ const Value t132177 = c2_61722; ({ const Value t132178[] = {Value((num(x_61723) - 1.0)), add(y_61724, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t132177, NM(46), SITE(90007), t132178, uint32_t(4)); }); });
}
}
return undefined;
}
// engineSize 49043
Value w9764(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1803;
}
// gearbox 49046
Value w9767(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1804;
}
// hubclock 49051
Value w9772(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1831;
}
// strips 49243
Value w9825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62000 = c[0]; Value b_62001 = c[1]; 
Value out10_62002 = Value(array()); Value w_62003 = get(self, NM(4), SITE(90493));
if (truthy(get(w_62003, NM(131), SITE(90494)))) {
return out10_62002;
}
for (Walk t132714(({ const Value t132716 = self; ({ const Value t132717[] = {a2_62000, b_62001}; invoke(t132716, NM(384), SITE(90498), t132717, uint32_t(2)); }); })); t132714.next();) { const Value t132715 = t132714.now(); needObject(t132715); Value x02_62013 = get(t132715, NM(134), SITE(90495)); Value x12_62014 = get(t132715, NM(135), SITE(90496)); Value k_62015 = get(t132715, NM(87), SITE(90497));
{
if ((equal(get(k_62015, NM(57), SITE(90499)), TX(29)) || equal(get(k_62015, NM(57), SITE(90500)), TX(245)))) {
continue;
}
Value Q6_62016 = ({ const Value t132718 = w_62003; ({ const Value t132719[] = {Value((num(add(x02_62013, x12_62014)) / 2.0))}; invoke(t132718, NM(154), SITE(90501), t132719, uint32_t(1)); }); }); Value h4_62017 = Value(function(w9827, "h4", 1, {k_62015, self}, 2)); bool tar5_62018 = (!equal(get(k_62015, NM(57), SITE(90502)), TX(33)) && !equal(get(k_62015, NM(57), SITE(90503)), TX(1853))); Value younger_62019 = ({ const Value t132720 = element(get(get(self, NM(566), SITE(90504)), NM(1316), SITE(90505)), 0.0); ({ const Value t132721[] = {Value(function(w9828, "", 2, {k_62015}, 2))}; invoke(t132720, NM(16), SITE(90506), t132721, uint32_t(1)); }); });
bool half6_62020 = (equal(get(k_62015, NM(57), SITE(90507)), TX(39)) || (((tar5_62018 && less(get(Q6_62016, NM(153), SITE(90508)), Value(1.9), 1)) && equal(get(k_62015, NM(57), SITE(90509)), TX(7105))) && less(({ const Value t132722[] = {Value(0.0)}; call(h4_62017, undefined, t132722, uint32_t(1)); }), Value(0.5), 0)));
if (half6_62020) {
{
(void)({ Value t132725 = Value(function(w9829, "", 1, {w_62003}, 2)); Value t132726 = Value(function(w9830, "", 0, {}, 2)); Value t132727 = ({ const Value t132723 = younger_62019; ({ const Value t132724[] = {Value(function(w9831, "", 1, {}, 2))}; invoke(t132723, NM(16), SITE(90510), t132724, uint32_t(1)); }); }); f9826(x02_62013, x12_62014, t132725, t132726, t132727, made(SHAPE(1570), {Value(1.0)}), a2_62000, b_62001, out10_62002); });
}
}
if (less(get(Q6_62016, NM(539), SITE(90511)), Value(0.5), 1)) {
{
for (Walk t132728(({ const Value t132730 = self; ({ const Value t132731[] = {x02_62013, x12_62014, Value((-1.0))}; invoke(t132730, NM(384), SITE(90515), t132731, uint32_t(3)); }); })); t132728.next();) { const Value t132729 = t132728.now(); needObject(t132729); Value y02_62026 = get(t132729, NM(134), SITE(90512)); Value y12_62027 = get(t132729, NM(135), SITE(90513)); Value t_62028 = get(t132729, NM(87), SITE(90514));
if ((!equal(get(t_62028, NM(57), SITE(90516)), TX(29)) && !equal(get(t_62028, NM(57), SITE(90517)), TX(245)))) {
(void)({ Value t132734 = Value(function(w9832, "", 1, {w_62003}, 2)); Value t132735 = Value(function(w9833, "", 1, {w_62003}, 2)); Value t132736 = ({ const Value t132732 = get(t_62028, NM(323), SITE(90518)); ({ const Value t132733[] = {Value(function(w9834, "", 2, {k_62015}, 2))}; invoke(t132732, NM(16), SITE(90519), t132733, uint32_t(1)); }); }); f9826(y02_62026, y12_62027, t132734, t132735, t132736, made(SHAPE(342), {Value(1.0)}), a2_62000, b_62001, out10_62002); });
}
}
}
}
}
}
{ Value K_62033 = ({ const Value t132738[] = {Value(((num(a2_62000) - 60.0) / 1000.0))}; call(G.floor4_1618, undefined, t132738, uint32_t(1)); });
for (; ({ double t132739 = (num(K_62033) * 1000.0); less(Value(t132739), add(b_62001, Value(60.0)), 0); }); (K_62033 = Value((num(K_62033) + 1.0)))) {
for (Walk t132740(get(({ const Value t132741 = self; ({ const Value t132742[] = {Value(((num(K_62033) * 1000.0) + 1.0))}; invoke(t132741, NM(1402), SITE(90520), t132742, uint32_t(1)); }); }), NM(73), SITE(90521))); t132740.next();) { Value i_62034 = t132740.now();
if ((({ Value t132743 = get(i_62034, NM(78), SITE(90522)); less(t132743, Value((num(K_62033) * 1000.0)), 3); }) && ({ Value t132744 = get(i_62034, NM(78), SITE(90523)); less(t132744, Value(((num(K_62033) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_62035 = ({ const Value t132745 = w_62003; ({ const Value t132746[] = {get(i_62034, NM(78), SITE(90524))}; invoke(t132745, NM(154), SITE(90525), t132746, uint32_t(1)); }); }); double g_62036 = (0.55 + (0.45 * num(({ const Value t132747 = self; ({ const Value t132748[] = {Value(46.0), ({ const Value t132749[] = {get(i_62034, NM(78), SITE(90526))}; call(G.round6_1619, undefined, t132749, uint32_t(1)); })}; invoke(t132747, NM(209), SITE(90527), t132748, uint32_t(2)); }); }))));
for (Walk t132750(listed({Value(1.0), Value((-1.0))})); t132750.next();) { Value side7_62037 = t132750.now();
{ double l_62038 = 0.0;
for (; ({ double t132753 = l_62038; less(Value(t132753), ({ const Value t132752[] = {q2_62035, side7_62037}; call(G.lanesOf_276, undefined, t132752, uint32_t(2)); }), 0); }); (l_62038 = (l_62038 + 1.0))) {
{
Value o_62039 = ({ const Value t132754 = self; ({ const Value t132755[] = {get(i_62034, NM(78), SITE(90528)), side7_62037, Value(l_62038)}; invoke(t132754, NM(553), SITE(90529), t132755, uint32_t(3)); }); });
if (equal(o_62039, null)) {
continue;
}
double e_62040 = ({ Value t132756 = get(i_62034, NM(78), SITE(90530)); (num(t132756) - (num(side7_62037) * 8.8)); }); double f3_62041 = ({ Value t132760 = get(i_62034, NM(78), SITE(90531)); (num(t132760) - (num(side7_62037) * (34.0 + (22.0 * num(({ const Value t132757 = self; ({ const Value t132758[] = {Value(47.0), ({ const Value t132759[] = {get(i_62034, NM(78), SITE(90532))}; call(G.round6_1619, undefined, t132759, uint32_t(1)); }), side7_62037}; invoke(t132757, NM(209), SITE(90533), t132758, uint32_t(3)); }); })))))); }); Value p_62042 = ({ const Value t132761[] = {Value(e_62040), Value(f3_62041)}; call(G.min9_1620, undefined, t132761, uint32_t(2)); }); Value r_62043 = ({ const Value t132762[] = {Value(e_62040), Value(f3_62041)}; call(G.max9_1621, undefined, t132762, uint32_t(2)); }); double fa_62044 = (less(side7_62037, Value(0.0), 1) ? 0.0 : 1.0); double fb2_62045 = (1.0 - fa_62044);
for (Walk t132763(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t132763.next();) { Value u_62046 = t132763.now();
(void)({ Value t132764 = Value(function(w9835, "", 0, {o_62039, u_62046}, 2)); Value t132765 = Value(function(w9836, "", 0, {o_62039, u_62046}, 2)); Value t132766 = listed({Value((1.0 - (0.2 * g_62036))), Value((1.0 - (0.2 * g_62036))), Value((1.0 - (0.19 * g_62036)))}); f9826(p_62042, r_62043, t132764, t132765, t132766, made(SHAPE(1571), {Value(fa_62044), Value(fb2_62045), p_62042, r_62043, add(add(get(i_62034, NM(78), SITE(90534)), TX(2192)), side7_62037)}), a2_62000, b_62001, out10_62002); });
}
(void)({ Value t132767 = Value(function(w9837, "", 0, {o_62039}, 2)); Value t132768 = Value(function(w9838, "", 0, {o_62039}, 2)); Value t132769 = listed({Value((1.0 - (0.11 * g_62036))), Value((1.0 - (0.12 * g_62036))), Value((1.0 - (0.13 * g_62036)))}); f9826(p_62042, r_62043, t132767, t132768, t132769, made(SHAPE(1571), {Value(fa_62044), Value(fb2_62045), p_62042, r_62043, add(add(get(i_62034, NM(78), SITE(90535)), TX(342)), side7_62037)}), a2_62000, b_62001, out10_62002); });
}
} }
}
}
}
}
} }
return out10_62002;
}
// tow 49950
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62618 = c[0]; Value seed2_62619 = c[1]; Value r_62620 = c[2]; 
Value l_62621 = Value(array()); double foot8_62622 = 0.06; Value look7_62623 = call(r_62620, undefined, nullptr, uint32_t(0)); bool slim4_62624 = less(look7_62623, Value(0.3), 0); bool fat_62625 = less(look7_62623, Value(0.68), 1); Value big4_62626 = ({ const Value t133754[] = {Value(0.68), Value(0.88)}; call(r_62620, undefined, t133754, uint32_t(2)); }); double x_62627 = (num(W9_62618) * num(({ const Value t133755[] = {Value(0.42), Value(0.58)}; call(r_62620, undefined, t133755, uint32_t(2)); })));
(void)({ const Value t133756[] = {l_62621, r_62620, Value((num(W9_62618) * num(({ const Value t133757[] = {Value(0.05), Value(0.14)}; call(r_62620, undefined, t133757, uint32_t(2)); })))), Value((num(W9_62618) * num(({ const Value t133758[] = {Value(0.84), Value(0.95)}; call(r_62620, undefined, t133758, uint32_t(2)); })))), Value(foot8_62622), ({ const Value t133759[] = {Value(0.07), Value(0.13)}; call(r_62620, undefined, t133759, uint32_t(2)); }), Value(std::ceil((num(W9_62618) * 10.0)))}; call(G.bank2_1661, undefined, t133756, uint32_t(7)); });
(void)({ double t133764 = (num(W9_62618) * num((slim4_62624 ? ({ const Value t133760[] = {Value(0.15), Value(0.19)}; call(r_62620, undefined, t133760, uint32_t(2)); }) : (fat_62625 ? ({ const Value t133761[] = {Value(0.27), Value(0.33)}; call(r_62620, undefined, t133761, uint32_t(2)); }) : ({ const Value t133762[] = {Value(0.2), Value(0.26)}; call(r_62620, undefined, t133762, uint32_t(2)); }))))); double t133765 = (slim4_62624 ? 2.0 : (fat_62625 ? (4.0 + double(i32((num(call(r_62620, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1798(l_62621, r_62620, x_62627, foot8_62622, big4_62626, t133764, t133765, ({ const Value t133763[] = {Value((-0.22)), Value(0.03)}; call(r_62620, undefined, t133763, uint32_t(2)); }), W9_62618, MISSING); });
return listed({l_62621, made(SHAPE(1588), {Value(3.0), Value(7.0), Value(foot8_62622), Value(1.0)}), made(SHAPE(1589), {Value(foot8_62622), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// paper 51082
Value w10006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63198 = c[0]; 
Value id_63199 = ({ double t134703 = (num(get(q2_63198, NM(786), SITE(91300))) * 1000.0); add(Value(t134703), get(q2_63198, NM(1193), SITE(91301))); });
Value m3_63200 = ({ const Value t134704 = get(self, NM(1729), SITE(91302)); ({ const Value t134705[] = {id_63199}; invoke(t134704, NM(203), SITE(91303), t134705, uint32_t(1)); }); });
if (!truthy(get(q2_63198, NM(834), SITE(91304)))) {
{
Value e_63201 = ({ Value t134706 = get(q2_63198, NM(786), SITE(91305)); f1807(t134706, get(q2_63198, NM(1193), SITE(91306)), undefined, undefined); });
(void)({ const Value t134707 = get(e_63201, NM(834), SITE(91307)); set(q2_63198, NM(834), t134707, SITE(91308)); t134707; });
(void)({ const Value t134708 = get(e_63201, NM(271), SITE(91309)); set(q2_63198, NM(271), t134708, SITE(91310)); t134708; });
(void)({ const bool t134709 = true; set(q2_63198, NM(1316), Value(t134709), SITE(91311)); t134709; });
}
}
if (!truthy(m3_63200)) {
{
if (less(get(get(self, NM(1729), SITE(91312)), NM(204), SITE(91313)), Value(8.0), 1)) {
(void)({ const Value t134710 = get(self, NM(1729), SITE(91314)); invoke(t134710, NM(205), SITE(91315), nullptr, uint32_t(0)); });
}
(void)(m3_63200 = ({ Value t134712; t134712 = ({ const Value t134713 = get(q2_63198, NM(271), SITE(91316)); const Value t134714 = get(t134713, NM(794), SITE(91317)); if (t134714.none()) goto L134711; ({ const Value t134715[] = {get(q2_63198, NM(786), SITE(91318)), get(q2_63198, NM(1193), SITE(91319))}; call(t134714, t134713, t134715, uint32_t(2)); }); }); L134711: t134712; }));
if (!truthy(({ Value t134717; t134717 = ({ const Value t134718 = m3_63200; if (t134718.none()) goto L134716; get(t134718, NM(591), SITE(91320)); }); L134716: t134717; }))) {
return null;
}
(void)({ const Value t134719 = get(self, NM(1729), SITE(91321)); ({ const Value t134720[] = {id_63199, m3_63200}; invoke(t134719, NM(206), SITE(91322), t134720, uint32_t(2)); }); });
}
}
return m3_63200;
}
// heavenOf 51190
Value w10009(const Call& c) { Globals& G = *now_; (void)c;     Value w_63249 = c[0]; 
Value h4_63250 = ({ const Value t134840 = G.heavens2_1712; ({ const Value t134841[] = {w_63249}; invoke(t134840, NM(203), SITE(91443), t134841, uint32_t(1)); }); });
if (!truthy(h4_63250)) {
(void)({ const Value t134842 = G.heavens2_1712; ({ const Value t134843[] = {w_63249, (h4_63250 = ({ const Value t134844[] = {w_63249}; construct(G.Heaven_1711, t134844, uint32_t(1)); }))}; invoke(t134842, NM(206), SITE(91444), t134843, uint32_t(2)); }); });
}
return h4_63250;
}
// eye 51789
Value w10035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(581), SITE(91797)), TX(7117)) ? ({ Value t135255 = ({ const Value t135253[] = {get(self, NM(1176), SITE(91795)), Value(G.EYE3_1743), Value((G.EYE3_1743 + 20.0))}; call(G.ease_259, undefined, t135253, uint32_t(3)); }); (num(t135255) * (1.0 - num(({ const Value t135254[] = {get(self, NM(1176), SITE(91796)), Value((G.EYE3_1743 + 170.0)), Value((G.EYE3_1743 + 185.0))}; call(G.ease_259, undefined, t135254, uint32_t(3)); })))); }) : 0.0));
}
// pieces 52979
Value w10124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63791 = c[0]; Value A3_63792 = c[1]; 
Value out10_63793 = Value(array()); const Value t136948 = K_63791; needObject(t136948); Value here3_63794 = get(t136948, NM(158), SITE(93147)); Value world_63795 = get(t136948, NM(157), SITE(93148)); Value time_63796 = get(t136948, NM(161), SITE(93149));
if (truthy(get(here3_63794, NM(487), SITE(93150)))) {
return out10_63793;
}
for (Walk t136949(get(self, NM(210), SITE(93151))); t136949.next();) { Value e_63797 = t136949.now();
if (less(get(e_63797, NM(146), SITE(93152)), Value(45.0), 0)) {
(void)({ const Value t136950 = out10_63793; ({ const Value t136951[] = {listed({get(e_63797, NM(146), SITE(93153)), Value(function(w10125, "", 0, {K_63791, e_63797, self}, 2))})}; invoke(t136950, NM(2), SITE(93154), t136951, uint32_t(1)); }); });
}
}
for (Walk t136952(get(A3_63792, NM(1124), SITE(93155))); t136952.next();) { Value o_63798 = t136952.now();
if (!truthy(get(o_63798, NM(710), SITE(93156)))) {
{
Value z_63799 = ({ const Value t136953 = A3_63792; ({ const Value t136954[] = {o_63798}; invoke(t136953, NM(1443), SITE(93157), t136954, uint32_t(1)); }); });
(void)({ const Value t136955 = out10_63793; ({ const Value t136956[] = {listed({Value((num(z_63799) - 0.015)), Value(function(w10126, "", 0, {K_63791, o_63798, z_63799, self}, 2))})}; invoke(t136955, NM(2), SITE(93158), t136956, uint32_t(1)); }); });
}
}
}
(void)({ const Value t136957 = self; ({ const Value t136958[] = {K_63791, out10_63793}; invoke(t136957, NM(3009), SITE(93159), t136958, uint32_t(2)); }); });
(void)({ const Value t136959 = self; ({ const Value t136960[] = {K_63791, out10_63793}; invoke(t136959, NM(3010), SITE(93160), t136960, uint32_t(2)); }); });
return out10_63793;
}
// shape11 53198
Value f10148(double a2_63956, double b_63957, double al_63958, Value col_63959, Value c2_63890, double N8_63910, Value hs_63911, double m3_63898, Value K_63888, Value q2_63889, Value time_63895, Value z_63897, double slim4_63904, double H6_63900, double tip2_63903, Value G17_63899) { 
Value l_63960 = f10144((-1.0), a2_63956, hs_63911, m3_63898, K_63888, q2_63889, time_63895, z_63897, slim4_63904, H6_63900, tip2_63903, G17_63899); Value r_63961 = f10144(1.0, b_63957, hs_63911, m3_63898, K_63888, q2_63889, time_63895, z_63897, slim4_63904, H6_63900, tip2_63903, G17_63899);
(void)({ const Value t137372 = c2_63890; invoke(t137372, NM(186), SITE(93509), nullptr, uint32_t(0)); });
(void)({ const Value t137373 = l_63960; ({ const Value t137374[] = {Value(function(w10149, "", 2, {c2_63890}, 2))}; invoke(t137373, NM(21), SITE(93510), t137374, uint32_t(1)); }); });
{ double i_63964 = N8_63910;
for (; (i_63964 >= 0.0); (i_63964 = (i_63964 - 1.0))) {
(void)({ const Value t137376 = c2_63890; ({ const Value t137377[] = {element(element(r_63961, i_63964), 0.0), element(element(r_63961, i_63964), 1.0)}; invoke(t137376, NM(192), SITE(93511), t137377, uint32_t(2)); }); });
} }
(void)({ const Value t137378 = c2_63890; invoke(t137378, NM(191), SITE(93512), nullptr, uint32_t(0)); });
(void)({ const double t137379 = al_63958; set(c2_63890, NM(30), Value(t137379), SITE(93513)); t137379; });
(void)({ const Value t137380 = col_63959; set(c2_63890, NM(27), t137380, SITE(93514)); t137380; });
(void)({ const Value t137381 = c2_63890; invoke(t137381, NM(188), SITE(93515), nullptr, uint32_t(0)); });
return undefined;
}
// at 53929
Value w10207(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_64533 = c.fn->held_()[0]; const Value dz_64534 = c.fn->held_()[1]; const Value o_64545 = c.fn->held_()[2]; const Value PX_64535 = c.fn->held_()[3]; const Value box10_64532 = c.fn->held_()[4]; const Value PY_64536 = c.fn->held_()[5]; const Value here3_64537 = c.fn->held_()[6]; const Value g_64540 = c.fn->held_()[7]; const Value own9_64539 = c.fn->held_()[8]; const double E2_64538 = num(c.fn->held_()[9]); const Value K_64531 = c.fn->held_()[10]; const Value c0_64541 = c.fn->held_()[11];  Value z_64554 = c[0]; Value a2_64555 = c[1]; Value id_64556 = c[2]; Value k_64557 = c[3]; Value sx_64558 = c[4]; Value sy_64559 = c[5]; 
double m3_64560 = ({ const double t138448 = (num(f3_64533) / num(add(z_64554, dz_64534))); set(o_64545, NM(270), Value(t138448), SITE(94514)); t138448; }); double W9_64561 = f10202(z_64554, box10_64532, E2_64538, f3_64533); double HH2_64562 = f10203(z_64554, box10_64532, E2_64538, f3_64533); double x02_64563 = f10205(z_64554, K_64531, box10_64532, c0_64541, dz_64534, f3_64533); double g0_64564 = ((num(add(Value(({ double t138449 = (num(a2_64555) * W9_64561); (t138449 - num(get(self, NM(1231), SITE(94515)))); })), sx_64558)) - x02_64563) / W9_64561); double j_64565 = std::floor(g0_64564); double X_64566 = (x02_64563 + ((g0_64564 - j_64565) * W9_64561)); Value b_64567 = ({ const Value t138450[] = {id_64556, Value(31.0), Value(j_64565)}; call(G.hash_260, undefined, t138450, uint32_t(3)); });
(void)({ const Value t138452 = ({ const Value t138451[] = {Value(X_64566), z_64554}; call(PX_64535, undefined, t138451, uint32_t(2)); }); set(o_64545, NM(7), t138452, SITE(94516)); t138452; });
if (({ Value t138454 = get(o_64545, NM(7), SITE(94517)); less(t138454, add(({ Value t138453 = get(box10_64532, NM(7), SITE(94518)); add(t138453, get(box10_64532, NM(4), SITE(94519))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_64568 = ({ const Value t138455[] = {Value(0.0), z_64554}; call(PY_64536, undefined, t138455, uint32_t(2)); }); double Y_64569 = ({ double t138458 = (({ double t138456 = (num(b_64567) * HH2_64562); (t138456 - (num(get(self, NM(1723), SITE(94520))) * num(k_64557))); }) - num(sy_64559)); f10204(t138458, ((({ double t138457 = (num(y02_64568) - num(get(box10_64532, NM(8), SITE(94521)))); (t138457 - num(get(box10_64532, NM(209), SITE(94522)))); }) / m3_64560) - 1.0), HH2_64562); });
if (less(Value(Y_64569), ({ Value t138459 = get(here3_64537, NM(42), SITE(94523)); add(t138459, Value((num(g_64540) * (X_64566 - num(own9_64539))))); }), 0)) {
return null;
}
(void)({ const Value t138461 = ({ const Value t138460[] = {Value(Y_64569), z_64554}; call(PY_64536, undefined, t138460, uint32_t(2)); }); set(o_64545, NM(8), t138461, SITE(94524)); t138461; });
return (({ Value t138462 = get(o_64545, NM(8), SITE(94525)); less(t138462, Value((num(get(box10_64532, NM(8), SITE(94526))) - 20.0)), 0); }) ? null : o_64545);
}
// things 55036
Value w10324(const Call& c) { (void)c;      
return Value(array());
}
// put7 55910
Value w10391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_65427 = c.fn->held_()[0]; const Value ds_65423 = c.fn->held_()[1]; const Value kind3_65419 = c.fn->held_()[2]; const double a2_65429 = num(c.fn->held_()[3]); const Value H6_65428 = c.fn->held_()[4]; const Value X_65420 = c.fn->held_()[5]; const Value dir_65426 = c.fn->held_()[6]; const Value z_65421 = c.fn->held_()[7]; const Value v_65422 = c.fn->held_()[8]; const Value col_65425 = c.fn->held_()[9];  Value hard_65433 = c[0]; Value n3_65434 = c[1]; 
{ for (; (less(n3_65434, Value(0.0), 1) && ({ Value t140339 = lengthOf(get(self, NM(210), SITE(95653)), SITE(95654)); less(t140339, Value(G.MOST8_1891), 0); })); (n3_65434 = Value((num(n3_65434) - 1.0)))) {
{
double lag_65435 = (num(call(rnd5_65427, undefined, nullptr, uint32_t(0))) * num(ds_65423)); bool moon3_65436 = equal(kind3_65419, TX(535)); Value u_65437 = call(rnd5_65427, undefined, nullptr, uint32_t(0)); double f3_65438 = (truthy(hard_65433) ? (0.12 + ((0.55 * num(u_65437)) * num(u_65437))) : (0.1 + (0.3 * num(u_65437)))); double up6_65439 = (truthy(hard_65433) ? ({ double t140342 = (0.8 + ({ double t140341 = (4.2 * Jpow(num(call(rnd5_65427, undefined, nullptr, uint32_t(0))), 1.6)); (t140341 * num(({ const Value t140340[] = {Value((a2_65429 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1888, undefined, t140340, uint32_t(3)); }))); })); (t140342 * num(get(H6_65428, NM(668), SITE(95655)))); }) : ({ double t140345 = ({ double t140343 = (0.25 + (0.9 * num(call(rnd5_65427, undefined, nullptr, uint32_t(0))))); (t140343 * num(get(H6_65428, NM(668), SITE(95656)))); }); (t140345 * num(({ const Value t140344[] = {Value((a2_65429 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1888, undefined, t140344, uint32_t(3)); }))); }));
(void)({ const Value t140346 = get(self, NM(210), SITE(95657)); ({ const Value t140347[] = {made(SHAPE(1635), {Value((num(X_65420) - (num(dir_65426) * lag_65435))), add(z_65421, Value(((num(call(rnd5_65427, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_65427, undefined, nullptr, uint32_t(0)))))), Value((num(v_65422) * f3_65438)), Value((moon3_65436 ? (up6_65439 * 0.8) : up6_65439)), Value(0.0), Value((truthy(hard_65433) ? (moon3_65436 ? 9.0 : 2.2) : ({ double t140348 = (equal(kind3_65419, TX(1104)) ? 0.5 : 0.7); (t140348 + (0.8 * num(call(rnd5_65427, undefined, nullptr, uint32_t(0))))); }))), hard_65433, kind3_65419, col_65425, Value((truthy(hard_65433) ? (0.02 + (0.06 * Jpow(num(call(rnd5_65427, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_65427, undefined, nullptr, uint32_t(0))))))), call(rnd5_65427, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t140349 = self; const double t140351 = num(get(t140349, NM(153), SITE(95658))); const double t140352 = (t140351 + 1.0); set(t140349, NM(153), Value(t140352), SITE(95659)); t140351; }), 3.0)), Value((less(call(rnd5_65427, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t140353 = get(H6_65428, NM(87), SITE(95660)); (num(t140353) * (0.6 + (0.7 * num(call(rnd5_65427, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t140346, NM(2), SITE(95661), t140347, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 56028
Value w10404(const Call& c) { (void)c;     Value v_65545 = c[0]; 
return Value((num(v_65545) * 0.9));
}
// X 64064
Value f10653(double u_67077, Value i_67067, double d_67069) { 
return add(get(i_67067, NM(78), SITE(98054)), Value((d_67069 * (((30.0 * std::sin((u_67077 * 13.0))) * (1.0 - (0.3 * u_67077))) + (26.0 * u_67077)))));
}
// function 64089
Value w10657(const Call& c) { (void)c;   const Value c2_67068 = c.fn->held_()[0]; const Value x_67090 = c.fn->held_()[1]; const double d_67069 = num(c.fn->held_()[2]); const double m3_67092 = num(c.fn->held_()[3]); const Value y_67091 = c.fn->held_()[4];  const Value t144216 = listOf(c[0]); Value a2_67096 = element(t144216, 0.0); Value b_67097 = element(t144216, 1.0); Value e_67098 = c[1]; 
return ({ const Value t144217 = c2_67068; const Value t144218 = element(t144217, (truthy(e_67098) ? TX(134) : TX(135))); ({ const Value t144219[] = {add(x_67090, Value(((d_67069 * num(a2_67096)) * m3_67092))), Value((num(y_67091) - (num(b_67097) * m3_67092)))}; call(t144218, t144217, t144219, uint32_t(2)); }); });
}
// cowfight 65113
Value w10778(const Call& c) { Globals& G = *now_; (void)c;     Value K_67605 = c[0]; Value q2_67606 = c[1]; Value T5_67607 = c[2]; 
if (!truthy(({ const Value t145158[] = {K_67605}; call(G.out4_2148, undefined, t145158, uint32_t(1)); }))) {
return undefined;
}
Value P16_67608 = f140(K_67605, T5_67607, undefined); double u_67609 = (0.5 * std::sin((num(get(K_67605, NM(161), SITE(98657))) * 0.5)));
(void)({ const Value t145159 = K_67605; ({ const Value t145160[] = {TX(798), Value(((num(get(q2_67606, NM(78), SITE(98658))) - 1.2) + u_67609)), get(q2_67606, NM(146), SITE(98659)), made(SHAPE(427), {Value(1.0), Value((num(get(K_67605, NM(161), SITE(98660))) * 0.8)), TX(7552), get(K_67605, NM(161), SITE(98661))})}; invoke(t145159, NM(1090), SITE(98662), t145160, uint32_t(4)); }); });
(void)({ const Value t145161 = K_67605; ({ const Value t145162[] = {TX(798), add(add(get(q2_67606, NM(78), SITE(98663)), Value(1.9)), Value(u_67609)), get(q2_67606, NM(146), SITE(98664)), made(SHAPE(427), {Value((-1.0)), Value((num(get(K_67605, NM(161), SITE(98665))) * 0.8)), TX(7553), get(K_67605, NM(161), SITE(98666))})}; invoke(t145161, NM(1090), SITE(98667), t145162, uint32_t(4)); }); });
(void)({ const Value t145163 = P16_67608; ({ const Value t145164[] = {({ Arr* t145165 = array(3); t145165->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t145165->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t145165, ({ const Value t145166 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t145167[] = {Value(function(w10779, "", 1, {}, 2))}; invoke(t145166, NM(16), SITE(98668), t145167, uint32_t(1)); }); })); Value{t145165}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t145163, NM(281), SITE(98669), t145164, uint32_t(3)); }); });
{ double e_67611 = 0.0;
for (; (e_67611 < 10.0); (e_67611 = (e_67611 + 1.0))) {
(void)({ const Value t145169[] = {K_67605, q2_67606, Value(((e_67611 < 5.0) ? ((-10.4) + (e_67611 * 1.1)) : (1.0 + (e_67611 * 1.05)))), made(SHAPE(1660), {Value(((e_67611 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_67611, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7554)}), Value(e_67611)}; call(G.one3_2151, undefined, t145169, uint32_t(5)); });
} }
return undefined;
}
// eisstock 65266
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value K_67696 = c[0]; Value q2_67697 = c[1]; Value T5_67698 = c[2]; 
if ((!truthy(({ const Value t145352[] = {K_67696}; call(G.snowy3_2150, undefined, t145352, uint32_t(1)); })) || !truthy(({ const Value t145353[] = {K_67696}; call(G.out4_2148, undefined, t145353, uint32_t(1)); })))) {
return undefined;
}
Value P16_67699 = f140(K_67696, T5_67698, undefined); double u_67700 = Jmod(num(get(K_67696, NM(161), SITE(98783))), 8.0);
(void)({ const Value t145354 = P16_67699; ({ const Value t145355[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t145356 = K_67696; ({ const Value t145357[] = {({ const Value t145358 = K_67696; ({ const Value t145359[] = {get(get(K_67696, NM(198), SITE(98784)), NM(308), SITE(98785)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_67696, NM(198), SITE(98786)), NM(298), SITE(98787))))))}; invoke(t145358, NM(269), SITE(98788), t145359, uint32_t(3)); }); })}; invoke(t145356, NM(268), SITE(98789), t145357, uint32_t(1)); }); })}; invoke(t145354, NM(84), SITE(98790), t145355, uint32_t(5)); }); });

(void)f10796(6.0, P16_67699);
(void)f10796(7.1, P16_67699);
(void)f10796(((-7.0) + (11.6 * num(({ const Value t145360[] = {Value(u_67700), Value(0.8), Value(4.0)}; call(G.ease_259, undefined, t145360, uint32_t(3)); })))), P16_67699);
{ double e_67703 = 0.0;
for (; (e_67703 < 2.0); (e_67703 = (e_67703 + 1.0))) {
(void)({ const Value t145362[] = {K_67696, q2_67697, Value(((-8.0) + (e_67703 * (-1.2)))), made(SHAPE(1667), {Value(1.0), (truthy(({ const double t145363 = e_67703; truthy(t145363) ? Value(t145363) : Value((u_67700 > 1.4)); })) ? TX(88) : TX(968)), Value(3.0), TX(7567)}), Value(e_67703)}; call(G.one3_2151, undefined, t145362, uint32_t(5)); });
} }
{ double e_67704 = 0.0;
for (; (e_67704 < 3.0); (e_67704 = (e_67704 + 1.0))) {
(void)({ const Value t145365[] = {K_67696, q2_67697, Value((8.4 + e_67704)), made(SHAPE(1662), {Value((-1.0)), Value(3.0), TX(7568), ((e_67704 == 1.0) ? TX(966) : ({ 0.0; undefined; }))}), Value((e_67704 + 3.0))}; call(G.one3_2151, undefined, t145365, uint32_t(5)); });
} }
return undefined;
}
// function 67504
Value w10990(const Call& c) { (void)c;   const Value g_68713 = c.fn->held_()[0];  Value q2_68714 = c[0]; Value h4_68715 = c[1]; Value S37_68716 = c[2]; 
return ({ const Value t148243[] = {q2_68714, h4_68715, S37_68716}; call(g_68713, undefined, t148243, uint32_t(3)); });
}
// summer2 68468
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value e_69058 = c[0]; 
return ({ const bool t148809 = (less(get(e_69058, NM(364), SITE(100900)), Value(130.0), 1) && less(get(e_69058, NM(364), SITE(100901)), Value(270.0), 0)); !t148809 ? Value(t148809) : ({ const Value t148808[] = {e_69058}; call(G.dry_2297, undefined, t148808, uint32_t(1)); }); });
}
// function 69640
Value w11155(const Call& c) { (void)c;     Value p_69368 = c[0]; Value q2_69369 = c[1]; 
return Value(({ Value t149346 = element(q2_69369, 1.0); (num(t149346) - num(element(p_69368, 1.0))); }));
}
// function 70766
Value w11257(const Call& c) { Globals& G = *now_; (void)c;   const double a2_70048 = num(c.fn->held_()[0]); const double W9_70038 = num(c.fn->held_()[1]);  Value q2_70051 = c[0]; 
return listed({listed({Value((a2_70048 + ((num(q2_70051) * W9_70038) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_70051)) / 6.0)))))}), listed({Value((a2_70048 + (W9_70038 * num(({ const Value t151359[] = {Value((num(q2_70051) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_256, undefined, t151359, uint32_t(3)); }))))), Value(3.0)})});
}
// haybarn 70778
Value w11258(const Call& c) { Globals& G = *now_; (void)c;     Value K_70055 = c[0]; Value i_70056 = c[1]; Value T5_70057 = c[2]; 
Value P16_70058 = ({ const Value t151360[] = {K_70055, T5_70057, made(SHAPE(231), {Value((less(({ const Value t151361 = T5_70057; ({ const Value t151362[] = {Value(1.0)}; invoke(t151361, NM(165), SITE(102388), t151362, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t151360, uint32_t(3)); }); double h4_70059 = (truthy(Jmod(num(get(i_70056, NM(144), SITE(102389))), 3.0)) ? 7.0 : 5.0);

(void)f11259((-15.0), 0.0, 24.0, h4_70059, P16_70058);
(void)({ const Value t151363 = P16_70058; ({ const Value t151364[] = {({ const Value t151367 = ({ const Value t151365 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t151366[] = {Value(0.0), Value(4.0)}; invoke(t151365, NM(237), SITE(102390), t151366, uint32_t(2)); }); }); ({ const Value t151368[] = {Value(function(w11260, "", 1, {}, 2))}; invoke(t151367, NM(16), SITE(102391), t151368, uint32_t(1)); }); }), get(P16_70058, NM(274), SITE(102392)), Value(1.6)}; invoke(t151363, NM(281), SITE(102393), t151364, uint32_t(3)); }); });
(void)({ const Value t151369 = P16_70058; ({ const Value t151370[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t151371 = P16_70058; ({ const Value t151372[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t151371, NM(284), SITE(102394), t151372, uint32_t(1)); }); })}; invoke(t151369, NM(280), SITE(102395), t151370, uint32_t(2)); }); });
(void)f11259(16.0, 0.0, 14.4, 4.8, P16_70058);
(void)({ const Value t151373 = P16_70058; ({ const Value t151374[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t151373, NM(280), SITE(102396), t151374, uint32_t(2)); }); });
{ double e_70069 = 0.0;
for (; (e_70069 < 5.0); (e_70069 = (e_70069 + 1.0))) {
(void)({ const Value t151376 = P16_70058; ({ const Value t151377[] = {Value(((-26.0) + (e_70069 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t151376, NM(267), SITE(102397), t151377, uint32_t(4)); }); });
} }
(void)({ const Value t151378 = K_70055; ({ const Value t151379[] = {made(SHAPE(462), {TX(1631), add(get(i_70056, NM(78), SITE(102398)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t151380 = G.PAINT_2346; element(t151380, Jmod(num(get(i_70056, NM(144), SITE(102399))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70056, NM(146), SITE(102400))) - 1.0)), Value(function(w11261, "", 1, {K_70055, i_70056}, 2))}; invoke(t151378, NM(1515), SITE(102401), t151379, uint32_t(3)); }); });
(void)({ const Value t151381[] = {K_70055, i_70056, Value((num(get(i_70056, NM(146), SITE(102402))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1716), {TX(968), Value(2.0), Value(1.0)})})})}; call(G.people3_2342, undefined, t151381, uint32_t(4)); });
return undefined;
}
// campfire 71163
Value w11311(const Call& c) { Globals& G = *now_; (void)c;     Value K_70333 = c[0]; Value q2_70334 = c[1]; Value T5_70335 = c[2]; 
Value P16_70336 = f140(K_70333, T5_70335, undefined); double n3_70337 = (3.0 + double(i32((num(({ const Value t152045 = T5_70335; ({ const Value t152046[] = {Value(1.0)}; invoke(t152045, NM(165), SITE(102876), t152046, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70338 = 0.0;
for (; (e_70338 < 7.0); (e_70338 = (e_70338 + 1.0))) {
(void)({ const Value t152048 = P16_70336; ({ const Value t152049[] = {Value(((-0.75) + (e_70338 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t152048, NM(267), SITE(102877), t152049, uint32_t(5)); }); });
} }
(void)({ const Value t152050[] = {K_70333, P16_70336, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2374, undefined, t152050, uint32_t(5)); });
{ double e_70339 = 0.0;
for (; (e_70339 < n3_70337); (e_70339 = (e_70339 + 1.0))) {
{
Value d_70340 = ({ Value t152052 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t152052, e_70339); });
(void)({ const Value t152053[] = {K_70333, q2_70334, d_70340, made(SHAPE(1705), {TX(1214), Value((less(d_70340, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_70339) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_70339)}; call(G.one4_2362, undefined, t152053, uint32_t(5)); });
}
} }
(void)({ const Value t152054[] = {P16_70336, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t152055 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t152055, Jmod(std::fabs(num(get(q2_70334, NM(148), SITE(102878)))), 3.0)); })}; call(G.tent_2371, undefined, t152054, uint32_t(5)); });
if (less(({ const Value t152056 = T5_70335; ({ const Value t152057[] = {Value(5.0)}; invoke(t152056, NM(165), SITE(102879), t152057, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t152058[] = {K_70333, q2_70334, Value(9.0), TX(1631), Value(5.4), ({ Value t152059 = G.PAINT2_2366; element(t152059, Jmod(std::fabs(num(get(q2_70334, NM(148), SITE(102880)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2367, undefined, t152058, uint32_t(7)); });
}
return undefined;
}
// weaver 71212
Value w11317(const Call& c) { Globals& G = *now_; (void)c;     Value K_70364 = c[0]; Value q2_70365 = c[1]; Value T5_70366 = c[2]; 
Value P16_70367 = f140(K_70364, T5_70366, undefined);
(void)({ const Value t152090 = P16_70367; ({ const Value t152091[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t152090, NM(281), SITE(102893), t152091, uint32_t(3)); }); });
(void)({ const Value t152092 = P16_70367; ({ const Value t152093[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t152092, NM(280), SITE(102894), t152093, uint32_t(2)); }); });
(void)({ const Value t152094 = P16_70367; ({ const Value t152095[] = {({ const Value t152096 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t152097[] = {Value(function(w11318, "", 1, {}, 2))}; invoke(t152096, NM(16), SITE(102895), t152097, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t152094, NM(281), SITE(102896), t152095, uint32_t(3)); }); });
(void)({ const Value t152098 = P16_70367; ({ const Value t152099[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t152098, NM(84), SITE(102897), t152099, uint32_t(5)); }); });
(void)({ const Value t152100 = P16_70367; ({ const Value t152101[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t152100, NM(280), SITE(102898), t152101, uint32_t(3)); }); });
(void)({ const Value t152102 = P16_70367; ({ const Value t152103[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t152102, NM(280), SITE(102899), t152103, uint32_t(3)); }); });
if (truthy(({ const Value t152104[] = {K_70364}; call(G.out5_2359, undefined, t152104, uint32_t(1)); }))) {
{
(void)({ const Value t152105[] = {K_70364, q2_70365, Value(1.9), made(SHAPE(1726), {TX(1214), Value((-1.0)), TX(7970), TX(1319), TX(7971)})}; call(G.one4_2362, undefined, t152105, uint32_t(4)); });
(void)({ const Value t152106[] = {K_70364, q2_70365, Value((-4.4)), made(SHAPE(231), {Value(1.0)}), Value(1.0)}; call(G.one4_2362, undefined, t152106, uint32_t(5)); });
(void)({ const Value t152107[] = {K_70364, q2_70365, Value((-5.4)), made(SHAPE(235), {Value(1.0), TX(967)}), Value(2.0)}; call(G.one4_2362, undefined, t152107, uint32_t(5)); });
}
}
return undefined;
}
// drillrig 71855
Value w11391(const Call& c) { Globals& G = *now_; (void)c;     Value K_70750 = c[0]; Value q2_70751 = c[1]; Value T5_70752 = c[2]; 
Value P16_70753 = f140(K_70750, T5_70752, undefined);
(void)({ const Value t153031 = T5_70752; ({ const Value t153032[] = {get(T5_70752, NM(7), SITE(103460)), get(T5_70752, NM(8), SITE(103461)), Value(4.0)}; invoke(t153031, NM(346), SITE(103462), t153032, uint32_t(3)); }); });
(void)({ const Value t153033 = P16_70753; ({ const Value t153034[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t153033, NM(84), SITE(103463), t153034, uint32_t(5)); }); });
(void)({ const Value t153035 = P16_70753; ({ const Value t153036[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t153035, NM(84), SITE(103464), t153036, uint32_t(5)); }); });
(void)({ const Value t153037 = P16_70753; ({ const Value t153038[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t153037, NM(84), SITE(103465), t153038, uint32_t(5)); }); });
(void)({ const Value t153039 = P16_70753; ({ const Value t153040[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t153039, NM(280), SITE(103466), t153040, uint32_t(2)); }); });
(void)({ const Value t153041 = P16_70753; ({ const Value t153042[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t153041, NM(291), SITE(103467), t153042, uint32_t(5)); }); });
(void)({ const Value t153043 = P16_70753; ({ const Value t153044[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t153043, NM(281), SITE(103468), t153044, uint32_t(3)); }); });
(void)({ const Value t153045 = P16_70753; ({ const Value t153046[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t153045, NM(292), SITE(103469), t153046, uint32_t(4)); }); });
if (truthy(({ const Value t153048 = ({ const Value t153047[] = {K_70750}; call(G.day7_2361, undefined, t153047, uint32_t(1)); }); !truthy(t153048) ? t153048 : Value(less(get(get(K_70750, NM(158), SITE(103470)), NM(525), SITE(103471)), Value(0.3), 0)); }))) {
{ double e_70754 = 0.0;
for (; (e_70754 < 5.0); (e_70754 = (e_70754 + 1.0))) {
{
Value u_70755 = ({ Value t153050 = get(K_70750, NM(161), SITE(103472)); f62(t153050, 0.3, e_70754, Value(5.0), undefined); });
(void)({ Value t153060 = get(K_70750, NM(167), SITE(103473)); Value t153061 = ({ const Value t153051 = P16_70753; ({ const Value t153052[] = {Value(((-2.9) - (num(u_70755) * 3.0)))}; invoke(t153051, NM(122), SITE(103474), t153052, uint32_t(1)); }); }); Value t153062 = ({ const Value t153053 = P16_70753; ({ const Value t153054[] = {Value((0.4 + (num(u_70755) * 1.6)))}; invoke(t153053, NM(276), SITE(103475), t153054, uint32_t(1)); }); }); double t153063 = ({ double t153055 = (0.5 + (1.4 * num(u_70755))); (t153055 * num(get(P16_70753, NM(270), SITE(103476)))); }); Value t153064 = ({ const Value t153056 = K_70750; ({ const Value t153057[] = {get(get(K_70750, NM(198), SITE(103477)), NM(308), SITE(103478)), ({ const Value t153058 = get(K_70750, NM(198), SITE(103479)); ({ const Value t153059[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t153058, NM(302), SITE(103480), t153059, uint32_t(1)); }); }), Value(0.6)}; invoke(t153056, NM(269), SITE(103481), t153057, uint32_t(3)); }); }); double t153065 = (0.3 * (1.0 - num(u_70755))); f70(t153060, t153061, t153062, t153063, t153064, Value(t153065), Value(e_70754)); });
}
} }
}
if (truthy(({ const Value t153066[] = {K_70750}; call(G.out5_2359, undefined, t153066, uint32_t(1)); }))) {
(void)({ const Value t153067[] = {K_70750, q2_70751, Value((-5.4)), made(SHAPE(1663), {Value(1.0), Value(4.0), TX(8033), TX(968)})}; call(G.one4_2362, undefined, t153067, uint32_t(4)); });
}
return undefined;
}
// function 71999
Value w11407(const Call& c) { (void)c;   const Value a2_70850 = c.fn->held_()[0]; const Value d_70848 = c.fn->held_()[1]; const double w_70851 = num(c.fn->held_()[2]);  Value __70853 = c[0]; Value e_70854 = c[1]; 
return listed({({ Value t153292 = add(a2_70850, Value((0.4 * num(d_70848)))); add(t153292, Value((1.1 * std::cos(((num(e_70854) * 0.628) + w_70851))))); }), Value((3.1 + (0.3 * std::sin(((num(e_70854) * 0.628) + w_70851)))))});
}
// raftcamp 72774
Value w11480(const Call& c) { Globals& G = *now_; (void)c;     Value K_71355 = c[0]; Value i_71356 = c[1]; Value T5_71357 = c[2]; 
Value P16_71358 = ({ const Value t154693[] = {K_71355, ({ const Value t154694[] = {K_71355, i_71356, T5_71357}; call(G.atRoad_2380, undefined, t154694, uint32_t(3)); })}; call(G.kit4_2378, undefined, t154693, uint32_t(2)); });
{
Value G17_71363 = get(({ Value t154697 = get(K_71355, NM(405), SITE(104475)); element(t154697, get(({ const Value t154695 = get(K_71355, NM(157), SITE(104476)); ({ const Value t154696[] = {get(i_71356, NM(78), SITE(104477)), Value(12.0)}; invoke(t154695, NM(54), SITE(104478), t154696, uint32_t(2)); }); }), NM(409), SITE(104479))); }), NM(397), SITE(104480));
(void)({ const Value t154698 = P16_71358; ({ const Value t154699[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t154700 = K_71355; ({ const Value t154701[] = {({ const Value t154702 = K_71355; ({ const Value t154703[] = {Value(0.0), ({ const Value t154704 = get(K_71355, NM(198), SITE(104481)); ({ const Value t154705[] = {(truthy(({ const Value t154706 = global(NM(181), SITE(104482)); ({ const Value t154707[] = {G17_71363}; invoke(t154706, NM(1506), SITE(104483), t154707, uint32_t(1)); }); })) ? G17_71363 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t154704, NM(302), SITE(104484), t154705, uint32_t(1)); }); })}; invoke(t154702, NM(318), SITE(104485), t154703, uint32_t(2)); }); })}; invoke(t154700, NM(268), SITE(104486), t154701, uint32_t(1)); }); }), Value(false)}; invoke(t154698, NM(280), SITE(104487), t154699, uint32_t(3)); }); });
}
(void)f11481((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P16_71358);
(void)f11481((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P16_71358);
for (Walk t154708(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t154708.next();) { const Value t154709 = listOf(t154708.now()); Value a2_71364 = element(t154709, 0.0); Value q2_71365 = element(t154709, 1.0);
{
(void)({ const Value t154710 = P16_71358; ({ const Value t154711[] = {listed({listed({Value((num(a2_71364) - 1.7)), Value(0.0)}), listed({Value((num(a2_71364) - 0.3)), Value(1.3)}), listed({add(a2_71364, Value(0.4)), Value(1.3)}), listed({add(a2_71364, Value(1.7)), Value(0.0)})}), q2_71365}; invoke(t154710, NM(280), SITE(104488), t154711, uint32_t(2)); }); });
(void)({ const Value t154712 = P16_71358; ({ const Value t154713[] = {listed({listed({add(a2_71364, Value(0.4)), Value(1.3)}), listed({add(a2_71364, Value(1.7)), Value(0.0)}), listed({add(a2_71364, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t154712, NM(285), SITE(104489), t154713, uint32_t(2)); }); });
if (less(get(get(K_71355, NM(198), SITE(104490)), NM(230), SITE(104491)), Value(0.3), 1)) {
(void)({ const Value t154714 = P16_71358; ({ const Value t154715[] = {a2_71364, Value(0.5), Value(2.0), G.WARM4_479, Value(0.5)}; invoke(t154714, NM(294), SITE(104492), t154715, uint32_t(5)); }); });
}
}
}
(void)({ const Value t154716 = P16_71358; ({ const Value t154717[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t154716, NM(84), SITE(104493), t154717, uint32_t(5)); }); });
(void)({ const Value t154718 = P16_71358; ({ const Value t154719[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P16_71358, NM(274), SITE(104494)), Value(1.0)}; invoke(t154718, NM(281), SITE(104495), t154719, uint32_t(3)); }); });
(void)({ const Value t154720 = P16_71358; ({ const Value t154721[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t154720, NM(84), SITE(104496), t154721, uint32_t(5)); }); });
(void)({ const Value t154722 = P16_71358; ({ const Value t154723[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t154722, NM(295), SITE(104497), t154723, uint32_t(7)); }); });
if (less(get(get(K_71355, NM(198), SITE(104498)), NM(230), SITE(104499)), Value(0.3), 1)) {
(void)({ const Value t154724 = P16_71358; ({ const Value t154725[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t154724, NM(294), SITE(104500), t154725, uint32_t(5)); }); });
}
if (less(get(get(K_71355, NM(158), SITE(104501)), NM(141), SITE(104502)), Value(0.3), 0)) {
(void)({ const Value t154726 = listed({listed({Value((-8.0)), made(SHAPE(1720), {Value((-1.0)), TX(968), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1347), {Value(1.0), TX(968)})}), listed({Value(4.4), made(SHAPE(1347), {Value((-1.0)), TX(1214)})}), listed({Value(5.4), made(SHAPE(1347), {Value((-1.0)), TX(1214)})}), listed({Value(9.6), made(SHAPE(235), {Value((-1.0)), TX(966)})})}); ({ const Value t154727[] = {Value(function(w11483, "", 2, {K_71355, i_71356}, 2))}; invoke(t154726, NM(21), SITE(104503), t154727, uint32_t(1)); }); });
}
return undefined;
}
// snow 73106
Value w11497(const Call& c) { (void)c;     Value d_71427 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_71427) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 74694
Value w11703(const Call& c) { (void)c;   const Value K_72332 = c.fn->held_()[0]; const Value i_72333 = c.fn->held_()[1]; const Value P16_72335 = c.fn->held_()[2]; const double top3_72338 = num(c.fn->held_()[3]); const double k_72336 = num(c.fn->held_()[4]);   
(void)({ const Value t156684 = K_72332; ({ const Value t156685[] = {TX(1498), add(get(i_72333, NM(78), SITE(105600)), Value(1.4)), get(i_72333, NM(146), SITE(105601)), made(SHAPE(1011), {Value(1.0), ({ const Value t156686 = P16_72335; ({ const Value t156687[] = {Value((top3_72338 + (4.1 * k_72336)))}; invoke(t156686, NM(276), SITE(105602), t156687, uint32_t(1)); }); })})}; invoke(t156684, NM(1090), SITE(105603), t156685, uint32_t(4)); }); });
return undefined;
}
// function 75268
Value w11764(const Call& c) { (void)c;   const Value K_72689 = c.fn->held_()[0]; const Value i_72690 = c.fn->held_()[1];   
{ double j_72709 = 0.0;
for (; (j_72709 < 3.0); (j_72709 = (j_72709 + 1.0))) {
(void)({ const Value t157926 = K_72689; ({ const Value t157927[] = {({ Value t157928 = add(get(i_72690, NM(78), SITE(106478)), Value(6.0)); add(t157928, Value((j_72709 * 1.6))); }), Value((num(get(i_72690, NM(146), SITE(106479))) - 1.0)), ({ Obj* t157929 = object(4); copyInto(t157929, ({ const Value t157930 = K_72689; ({ const Value t157931[] = {Value(Jmod(num(({ Value t157932 = get(i_72690, NM(144), SITE(106480)); add(t157932, Value(j_72709)); })), 41.0))}; invoke(t157930, NM(384), SITE(106481), t157931, uint32_t(1)); }); })); t157929->put(NM(58), (truthy(j_72709) ? ({ 0.0; undefined; }) : TX(967))); t157929->put(NM(113), Value(2.0)); t157929->put(NM(114), TX(8177)); Value{t157929}; })}; invoke(t157926, NM(164), SITE(106482), t157927, uint32_t(3)); }); });
} }
return undefined;
}
// function 76227
Value w11853(const Call& c) { (void)c;   const Value P16_73045 = c.fn->held_()[0]; const Value K_73047 = c.fn->held_()[1]; const Value S37_73044 = c.fn->held_()[2]; const Value mat5_73046 = c.fn->held_()[3];   
(void)({ const Value t158959 = P16_73045; ({ const Value t158960[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t158961 = K_73047; ({ const Value t158962[] = {({ const Value t158963 = K_73047; ({ const Value t158964[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t158965 = (num(get(K_73047, NM(161), SITE(107120))) * 5.0); add(Value(t158965), get(S37_73044, NM(148), SITE(107121))); }))))))}; invoke(t158963, NM(269), SITE(107122), t158964, uint32_t(3)); }); }), Value(0.9)}; invoke(t158961, NM(268), SITE(107123), t158962, uint32_t(2)); }); }), Value(false)}; invoke(t158959, NM(84), SITE(107124), t158960, uint32_t(6)); }); });
{ double e_73048 = 0.0;
for (; (e_73048 < 6.0); (e_73048 = (e_73048 + 1.0))) {
(void)({ const Value t158967 = P16_73045; ({ const Value t158968[] = {listed({listed({Value(((-0.75) + (e_73048 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_73048 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_73048 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_73048 * 0.26))), Value(0.84)})}), ({ const Value t158969[] = {(truthy(double(i32(num(get(S37_73044, NM(148), SITE(107125)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_73046, undefined, t158969, uint32_t(1)); }), get(S37_73044, NM(34), SITE(107126))}; invoke(t158967, NM(280), SITE(107127), t158968, uint32_t(3)); }); });
} }
return undefined;
}
// level 77586
Value w11973(const Call& c) { (void)c;     Value K_73559 = c[0]; 
return ({ const Value t160046 = ({ Value t160038; t160038 = ({ const Value t160045 = get((less(({ Value t160042; t160042 = ({ const Value t160044 = get(({ Value t160043 = get(K_73559, NM(405), SITE(107698)); element(t160043, get(K_73559, NM(406), SITE(107699))); }), NM(453), SITE(107700)); if (t160044.none()) goto L160041; get(t160044, NM(454), SITE(107701)); }); L160041: t160042; }), Value(1.0), 1) ? ({ Value t160039 = get(K_73559, NM(405), SITE(107694)); element(t160039, get(K_73559, NM(406), SITE(107695))); }) : ({ Value t160040 = get(K_73559, NM(405), SITE(107696)); element(t160040, get(K_73559, NM(408), SITE(107697))); })), NM(453), SITE(107702)); if (t160045.none()) goto L160037; get(t160045, NM(454), SITE(107703)); }); L160037: t160038; }); truthy(t160046) ? t160046 : Value(3.0); });
}
// function 77733
Value w11982(const Call& c) { Globals& G = *now_; (void)c;   const double a2_73668 = num(c.fn->held_()[0]); const double w_73669 = num(c.fn->held_()[1]); const double y_73671 = num(c.fn->held_()[2]); const double up6_73670 = num(c.fn->held_()[3]);  Value u_73675 = c[0]; 
return listed({listed({({ const Value t160375[] = {Value((a2_73668 - 1.4)), Value(((a2_73668 + w_73669) + 1.4)), u_73675}; call(G.mix3_257, undefined, t160375, uint32_t(3)); }), Value(((y_73671 + up6_73670) + 1.4))}), listed({({ const Value t160376[] = {Value((a2_73668 + 1.1)), Value(((a2_73668 + w_73669) - 1.1)), u_73675}; call(G.mix3_257, undefined, t160376, uint32_t(3)); }), Value(((y_73671 + up6_73670) + 4.8))})});
}
// top3 78744
double f12058(double a2_74430) { 
double u_74431 = ((a2_74430 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_74431) * (1.0 - u_74431)));
}
// fumaroles 80153
Value w12125(const Call& c) { Globals& G = *now_; (void)c;     Value K_74857 = c[0]; Value i_74858 = c[1]; Value T5_74859 = c[2]; 
Value P16_74860 = ({ const Value t163936[] = {K_74857, T5_74859, Value(1.0), Value(2.0)}; call(G.P0_2608, undefined, t163936, uint32_t(4)); }); const Value t163937 = T5_74859; needObject(t163937); Value r_74861 = get(t163937, NM(165), SITE(110233)); const Value t163938 = K_74857; needObject(t163938); Value c2_74862 = get(t163938, NM(167), SITE(110234)); Value L3_74863 = get(t163938, NM(198), SITE(110235)); Value time_74864 = get(t163938, NM(161), SITE(110236));
(void)({ const Value t163939 = P16_74860; ({ const Value t163940[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t163941 = T5_74859; ({ const Value t163942[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t163941, NM(275), SITE(110237), t163942, uint32_t(1)); }); })}; invoke(t163939, NM(280), SITE(110238), t163940, uint32_t(2)); }); });
{ double e_74865 = 0.0;
for (; (e_74865 < 7.0); (e_74865 = (e_74865 + 1.0))) {
(void)({ const Value t163944 = P16_74860; ({ const Value t163945[] = {({ const Value t163946[] = {({ Value t163947 = get(i_74858, NM(144), SITE(110239)); add(t163947, Value(e_74865)); }), Value(({ double t163949 = ((-21.0) + (e_74865 * 7.0)); (t163949 + (2.0 * num(({ const Value t163948[] = {Value(e_74865)}; call(r_74861, undefined, t163948, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t163950[] = {Value((10.0 + e_74865))}; call(r_74861, undefined, t163950, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2546, undefined, t163946, uint32_t(7)); }), ({ const Value t163951 = T5_74859; ({ const Value t163952[] = {(truthy(double(i32(e_74865) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t163951, NM(275), SITE(110240), t163952, uint32_t(1)); }); }), Value(false)}; invoke(t163944, NM(280), SITE(110241), t163945, uint32_t(3)); }); });
} }
{ double e_74866 = 0.0;
for (; (e_74866 < 14.0); (e_74866 = (e_74866 + 1.0))) {
{
double a2_74867 = ({ double t163955 = ((-30.0) + (e_74866 * 4.6)); (t163955 + (2.0 * num(({ const Value t163954[] = {Value((20.0 + e_74866))}; call(r_74861, undefined, t163954, uint32_t(1)); })))); }); double s2_74868 = (0.7 + (1.5 * num(({ const Value t163956[] = {Value((40.0 + e_74866))}; call(r_74861, undefined, t163956, uint32_t(1)); }))));
(void)({ const Value t163957 = P16_74860; ({ const Value t163958[] = {listed({listed({Value((a2_74867 - (s2_74868 * 1.3))), Value((-0.2))}), listed({Value((a2_74867 - (s2_74868 * 0.9))), Value((s2_74868 * 0.5))}), listed({Value((a2_74867 - (s2_74868 * 0.3))), Value((s2_74868 * (0.7 + (0.5 * num(({ const Value t163959[] = {Value((60.0 + e_74866))}; call(r_74861, undefined, t163959, uint32_t(1)); }))))))}), listed({Value((a2_74867 + (s2_74868 * 0.4))), Value((s2_74868 * 0.8))}), listed({Value((a2_74867 + (s2_74868 * 0.9))), Value((s2_74868 * 0.3))}), listed({Value((a2_74867 + (s2_74868 * 1.4))), Value((-0.2))})}), ({ const Value t163960 = T5_74859; ({ const Value t163961[] = {(truthy(double(i32(e_74866) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t163960, NM(275), SITE(110242), t163961, uint32_t(1)); }); }), Value(false)}; invoke(t163957, NM(280), SITE(110243), t163958, uint32_t(3)); }); });
}
} }
{ double j_74869 = 0.0;
for (; (j_74869 < 4.0); (j_74869 = (j_74869 + 1.0))) {
{ double e_74870 = 0.0;
for (; (e_74870 < 7.0); (e_74870 = (e_74870 + 1.0))) {
{
Value u_74871 = ({ double t163964 = e_74870; f62(time_74864, 0.1, t163964, Value(7.0), Value((j_74869 * 0.13))); });
(void)({ Value t163977 = ({ const Value t163965 = P16_74860; ({ const Value t163966[] = {Value(({ double t163969 = ({ double t163967 = ((-20.0) + (j_74869 * 13.0)); (t163967 + ((9.0 * num(u_74871)) * num(u_74871))); }); (t163969 + (std::sin(({ double t163968 = (num(u_74871) * 6.0); (t163968 + j_74869); })) * 0.8)); }))}; invoke(t163965, NM(122), SITE(110244), t163966, uint32_t(1)); }); }); Value t163978 = ({ const Value t163970 = P16_74860; ({ const Value t163971[] = {Value((3.0 + (14.0 * num(u_74871))))}; invoke(t163970, NM(276), SITE(110245), t163971, uint32_t(1)); }); }); double t163979 = ({ double t163972 = (1.0 + (4.4 * num(u_74871))); (t163972 * num(get(T5_74859, NM(270), SITE(110246)))); }); Value t163980 = ({ const Value t163973 = K_74857; ({ const Value t163974[] = {get(L3_74863, NM(308), SITE(110247)), G.WHITE14_2604, Value((0.3 + (0.4 * num(get(L3_74863, NM(298), SITE(110248))))))}; invoke(t163973, NM(269), SITE(110249), t163974, uint32_t(3)); }); }); double t163981 = ({ double t163976 = (0.55 * (1.0 - num(u_74871))); (t163976 * num(({ const Value t163975[] = {u_74871, Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t163975, uint32_t(3)); }))); }); f70(c2_74862, t163977, t163978, t163979, t163980, Value(t163981), Value(e_74870)); });
}
} }
} }
return undefined;
}
// tasting 81489
Value w12221(const Call& c) { Globals& G = *now_; (void)c;     Value K_75584 = c[0]; Value i_75585 = c[1]; Value T5_75586 = c[2]; 
const Value t165841 = T5_75586; needObject(t165841); Value r_75587 = get(t165841, NM(165), SITE(111363)); Value P16_75588 = ({ const Value t165842[] = {K_75584, T5_75586, ({ const Value t165843[] = {T5_75586}; call(G.flip_2649, undefined, t165843, uint32_t(1)); })}; call(G.P02_2646, undefined, t165842, uint32_t(3)); }); Value st4_75589 = ({ const Value t165844 = T5_75586; ({ const Value t165845[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t165844, NM(275), SITE(111364), t165845, uint32_t(1)); }); });
(void)({ const Value t165846 = P16_75588; ({ const Value t165847[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_75589}; invoke(t165846, NM(84), SITE(111365), t165847, uint32_t(5)); }); });
(void)({ const Value t165848 = P16_75588; ({ const Value t165849[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t165850 = T5_75586; ({ const Value t165851[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t165850, NM(275), SITE(111366), t165851, uint32_t(1)); }); })}; invoke(t165848, NM(84), SITE(111367), t165849, uint32_t(5)); }); });
{ double e_75590 = 0.0;
for (; (e_75590 < 7.0); (e_75590 = (e_75590 + 1.0))) {
(void)({ const Value t165853 = P16_75588; ({ const Value t165854[] = {Value(((-2.4) + (e_75590 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t165855[] = {K_75584, Value((0.2 + (0.1 * e_75590)))}; call(G.pane3_2531, undefined, t165855, uint32_t(2)); })}; invoke(t165853, NM(84), SITE(111368), t165854, uint32_t(5)); }); });
} }
(void)({ const Value t165856 = P16_75588; ({ const Value t165857[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t165858 = T5_75586; ({ const Value t165859[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t165858, NM(275), SITE(111369), t165859, uint32_t(1)); }); })}; invoke(t165856, NM(84), SITE(111370), t165857, uint32_t(5)); }); });
{ double e_75591 = 0.0;
for (; (e_75591 < 6.0); (e_75591 = (e_75591 + 1.0))) {
{
(void)({ const Value t165861 = P16_75588; ({ const Value t165862[] = {Value(((-15.6) + (e_75591 * 1.3))), Value(0.6), Value(0.6), ({ const Value t165863 = T5_75586; ({ const Value t165864[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t165863, NM(275), SITE(111371), t165864, uint32_t(1)); }); })}; invoke(t165861, NM(267), SITE(111372), t165862, uint32_t(4)); }); });
if ((e_75591 < 5.0)) {
(void)({ const Value t165865 = P16_75588; ({ const Value t165866[] = {Value(((-14.95) + (e_75591 * 1.3))), Value(1.66), Value(0.6), ({ const Value t165867 = T5_75586; ({ const Value t165868[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t165867, NM(275), SITE(111373), t165868, uint32_t(1)); }); })}; invoke(t165865, NM(267), SITE(111374), t165866, uint32_t(4)); }); });
}
}
} }
{ double e_75592 = 0.0;
for (; (e_75592 < 3.0); (e_75592 = (e_75592 + 1.0))) {
{
double a2_75593 = (20.0 + (e_75592 * 4.0));
(void)({ const Value t165870 = P16_75588; ({ const Value t165871[] = {listed({listed({listed({Value(a2_75593), Value(0.0)}), listed({Value(a2_75593), Value(2.4)})})}), ({ const Value t165872 = T5_75586; ({ const Value t165873[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t165872, NM(275), SITE(111375), t165873, uint32_t(1)); }); }), Value(1.1)}; invoke(t165870, NM(281), SITE(111376), t165871, uint32_t(3)); }); });
(void)({ const Value t165874 = P16_75588; ({ const Value t165875[] = {listed({listed({Value((a2_75593 - 1.5)), Value(2.1)}), listed({Value(a2_75593), Value(2.8)}), listed({Value((a2_75593 + 1.5)), Value(2.1)})}), ({ const Value t165876 = T5_75586; ({ const Value t165877[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t165876, NM(275), SITE(111377), t165877, uint32_t(1)); }); })}; invoke(t165874, NM(280), SITE(111378), t165875, uint32_t(2)); }); });
if (less(({ const Value t165878[] = {K_75584, ({ Value t165879 = get(i_75585, NM(144), SITE(111379)); add(t165879, Value(e_75592)); })}; call(G.day10_2438, undefined, t165878, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t165880 = K_75584; ({ const Value t165881[] = {({ Value t165882 = get(i_75585, NM(78), SITE(111380)); add(t165882, Value((num(get(P16_75588, NM(152), SITE(111381))) * (a2_75593 - 0.8)))); }), Value((num(get(i_75585, NM(146), SITE(111382))) - 0.5)), ({ Obj* t165883 = object(5); copyInto(t165883, ({ const Value t165884 = K_75584; ({ const Value t165885[] = {({ Value t165886 = get(i_75585, NM(144), SITE(111383)); add(t165886, Value(e_75592)); })}; invoke(t165884, NM(384), SITE(111384), t165885, uint32_t(1)); }); })); t165883->put(NM(151), TX(1214)); t165883->put(NM(722), TX(1392)); t165883->put(NM(152), get(P16_75588, NM(152), SITE(111385))); t165883->put(NM(58), TX(966)); Value{t165883}; })}; invoke(t165880, NM(164), SITE(111386), t165881, uint32_t(3)); }); });
if (less(({ const Value t165887[] = {Value((e_75592 + 5.0))}; call(r_75587, undefined, t165887, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t165888 = K_75584; ({ const Value t165889[] = {({ Value t165890 = get(i_75585, NM(78), SITE(111387)); add(t165890, Value((num(get(P16_75588, NM(152), SITE(111388))) * (a2_75593 + 0.9)))); }), Value((num(get(i_75585, NM(146), SITE(111389))) - 0.5)), ({ Obj* t165891 = object(4); copyInto(t165891, ({ const Value t165892 = K_75584; ({ const Value t165893[] = {add(({ Value t165894 = get(i_75585, NM(144), SITE(111390)); add(t165894, Value(e_75592)); }), Value(4.0))}; invoke(t165892, NM(384), SITE(111391), t165893, uint32_t(1)); }); })); t165891->put(NM(151), TX(1214)); t165891->put(NM(722), TX(1392)); t165891->put(NM(152), Value((-num(get(P16_75588, NM(152), SITE(111392)))))); Value{t165891}; })}; invoke(t165888, NM(164), SITE(111393), t165889, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// f3 82171
Value f12287(Value q2_76074, Value K_76069) { 
return ({ const Value t167494 = K_76069; ({ const Value t167495[] = {({ const Value t167496 = K_76069; ({ const Value t167497[] = {({ const Value t167498 = get(K_76069, NM(198), SITE(112323)); ({ const Value t167499[] = {q2_76074}; invoke(t167498, NM(302), SITE(112324), t167499, uint32_t(1)); }); }), get(get(K_76069, NM(198), SITE(112325)), NM(79), SITE(112326)), Value((0.3 * num(get(get(K_76069, NM(198), SITE(112327)), NM(230), SITE(112328)))))}; invoke(t167496, NM(269), SITE(112329), t167497, uint32_t(3)); }); })}; invoke(t167494, NM(268), SITE(112330), t167495, uint32_t(1)); }); });
}
// clovemats 82348
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value K_76209 = c[0]; Value q2_76210 = c[1]; Value T5_76211 = c[2]; 
Value P16_76212 = ({ const Value t167836[] = {K_76209, get(T5_76211, NM(7), SITE(112572)), get(T5_76211, NM(8), SITE(112573)), get(T5_76211, NM(270), SITE(112574)), get(T5_76211, NM(274), SITE(112575))}; call(G.pen5_2532, undefined, t167836, uint32_t(5)); }); Value f3_76213 = get(T5_76211, NM(188), SITE(112576));
{ double e_76214 = 0.0;
for (; (e_76214 < 4.0); (e_76214 = (e_76214 + 1.0))) {
{
double a2_76215 = ((-5.0) + (e_76214 * 2.7));
(void)({ const Value t167838 = P16_76212; ({ const Value t167839[] = {listed({listed({Value(a2_76215), Value(0.0)}), listed({Value((a2_76215 + 0.5)), Value(0.34)}), listed({Value((a2_76215 + 2.7)), Value(0.34)}), listed({Value((a2_76215 + 2.3)), Value(0.0)})}), ({ const Value t167840[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_76213, undefined, t167840, uint32_t(1)); })}; invoke(t167838, NM(280), SITE(112577), t167839, uint32_t(2)); }); });
(void)({ const Value t167841 = P16_76212; ({ const Value t167842[] = {listed({listed({Value((a2_76215 + 0.3)), Value(0.06)}), listed({Value((a2_76215 + 0.62)), Value(0.28)}), listed({Value((a2_76215 + 2.4)), Value(0.28)}), listed({Value((a2_76215 + 2.1)), Value(0.06)})}), ({ const Value t167843[] = {({ Value t167845 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t167845, Jmod(double(i32(num(({ double t167844 = e_76214; add(Value(t167844), get(q2_76210, NM(148), SITE(112578))); }))) & i32(255.0)), 4.0)); })}; call(f3_76213, undefined, t167843, uint32_t(1)); }), Value(false)}; invoke(t167841, NM(280), SITE(112579), t167842, uint32_t(3)); }); });
}
} }
(void)({ const Value t167846 = K_76209; ({ const Value t167847[] = {Value((num(get(q2_76210, NM(78), SITE(112580))) - 2.4)), Value((num(get(q2_76210, NM(146), SITE(112581))) - 0.3)), ({ Obj* t167848 = object(3); copyInto(t167848, ({ const Value t167849 = K_76209; ({ const Value t167850[] = {get(q2_76210, NM(148), SITE(112582))}; invoke(t167849, NM(384), SITE(112583), t167850, uint32_t(1)); }); })); t167848->put(NM(151), TX(968)); t167848->put(NM(152), Value(1.0)); Value{t167848}; })}; invoke(t167846, NM(164), SITE(112584), t167847, uint32_t(3)); }); });
{ double e_76216 = 0.0;
for (; (e_76216 < 7.0); (e_76216 = (e_76216 + 1.0))) {
(void)({ const Value t167852 = P16_76212; ({ const Value t167853[] = {Value((6.6 + (Jmod(e_76216, 4.0) * 0.34))), Value((0.17 + (double(i32(e_76216) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t167854[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_76213, undefined, t167854, uint32_t(1)); })}; invoke(t167852, NM(267), SITE(112585), t167853, uint32_t(4)); }); });
} }
(void)({ const Value t167855 = K_76209; ({ const Value t167856[] = {add(get(q2_76210, NM(78), SITE(112586)), Value(8.6)), get(q2_76210, NM(146), SITE(112587)), ({ Obj* t167857 = object(4); copyInto(t167857, ({ const Value t167858 = K_76209; ({ const Value t167859[] = {add(get(q2_76210, NM(148), SITE(112588)), Value(1.0))}; invoke(t167858, NM(384), SITE(112589), t167859, uint32_t(1)); }); })); t167857->put(NM(151), TX(1214)); t167857->put(NM(722), TX(1278)); t167857->put(NM(152), Value((-1.0))); Value{t167857}; })}; invoke(t167855, NM(164), SITE(112590), t167856, uint32_t(3)); }); });
return undefined;
}
// function 84228
Value w12457(const Call& c) { (void)c;     Value e_76708 = c[0]; 
return Value(less(get(e_76708, NM(230), SITE(113171)), Value(0.5), 0));
}
// species 85013
Value w12503(const Call& c) { (void)c;     Value r_76812 = c[0]; 
return (less(r_76812, Value(0.5), 0) ? listed({TX(7690), Value(7.0), Value(12.0)}) : listed({TX(8402), Value(7.0), Value(12.0)}));
}
// function 85598
Value w12552(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76994 = c.fn->held_()[0];  Value _2_76995 = c[0]; Value e_76996 = c[1]; 
double a2_76997 = ((((num(e_76996) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_76998 = ({ double t169347 = (1.0 + ((0.13 * (num(({ const Value t169346[] = {s2_76994, e_76996, Value(21.0)}; call(G.hash_260, undefined, t169346, uint32_t(3)); })) - 0.5)) * 2.0)); (t169347 - (truthy(double(i32(num(e_76996)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_76997) * 1.12) * k_76998)), Value((0.92 + ((std::sin(a2_76997) * 1.08) * k_76998)))});
}
// rocketpark 86426
Value w12612(const Call& c) { Globals& G = *now_; (void)c;     Value K_77551 = c[0]; Value i_77552 = c[1]; Value T5_77553 = c[2]; 
Value P16_77554 = ({ const Value t171251[] = {K_77551, i_77552, T5_77553}; call(G.begin_2777, undefined, t171251, uint32_t(3)); }); Value w_77555 = ({ const Value t171252 = T5_77553; ({ const Value t171253[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t171252, NM(275), SITE(114480), t171253, uint32_t(1)); }); }); Value b_77556 = ({ const Value t171254 = T5_77553; ({ const Value t171255[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t171254, NM(275), SITE(114481), t171255, uint32_t(1)); }); }); Value o_77557 = ({ const Value t171256 = T5_77553; ({ const Value t171257[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t171256, NM(275), SITE(114482), t171257, uint32_t(1)); }); });

(void)f12613((-26.0), 1.7, 34.0, w_77555, P16_77554, b_77556);
(void)f12613((-13.0), 1.5, 28.0, w_77555, P16_77554, b_77556);
(void)f12613((-2.0), 1.2, 22.0, o_77557, P16_77554, b_77556);
(void)f12613(8.0, 2.0, 40.0, w_77555, P16_77554, b_77556);
(void)f12613(19.0, 1.1, 18.0, w_77555, P16_77554, b_77556);
(void)({ const Value t171258 = P16_77554; ({ const Value t171259[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t171260 = T5_77553; ({ const Value t171261[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t171260, NM(275), SITE(114483), t171261, uint32_t(1)); }); })}; invoke(t171258, NM(84), SITE(114484), t171259, uint32_t(5)); }); });
(void)({ const Value t171262 = P16_77554; ({ const Value t171263[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t171264 = T5_77553; ({ const Value t171265[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t171264, NM(275), SITE(114485), t171265, uint32_t(1)); }); })}; invoke(t171262, NM(280), SITE(114486), t171263, uint32_t(2)); }); });
(void)({ const Value t171266 = P16_77554; ({ const Value t171267[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t171268 = T5_77553; ({ const Value t171269[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t171268, NM(275), SITE(114487), t171269, uint32_t(1)); }); })}; invoke(t171266, NM(84), SITE(114488), t171267, uint32_t(5)); }); });
(void)({ const Value t171270 = P16_77554; ({ const Value t171271[] = {TX(8479), Value(50.0), Value(5.0), Value(3.0), ({ const Value t171272 = K_77551; ({ const Value t171273[] = {({ const Value t171274 = K_77551; ({ const Value t171275[] = {({ const Value t171276 = get(K_77551, NM(198), SITE(114489)); ({ const Value t171277[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t171276, NM(302), SITE(114490), t171277, uint32_t(1)); }); }), get(get(K_77551, NM(198), SITE(114491)), NM(79), SITE(114492)), Value(0.1)}; invoke(t171274, NM(269), SITE(114493), t171275, uint32_t(3)); }); })}; invoke(t171272, NM(268), SITE(114494), t171273, uint32_t(1)); }); })}; invoke(t171270, NM(39), SITE(114495), t171271, uint32_t(5)); }); });
(void)({ const Value t171278[] = {K_77551, P16_77554, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE16_2766, Value(1.0), Value(5.0)}; call(G.lampRow_2588, undefined, t171278, uint32_t(6)); });
return undefined;
}
// jogger 86769
Value w12644(const Call& c) { Globals& G = *now_; (void)c;     Value K_77803 = c[0]; Value q2_77804 = c[1]; Value T5_77805 = c[2]; 
const Value t171932 = listOf(({ const Value t171928[] = {({ Value t171931 = get(K_77803, NM(161), SITE(114907)); add(t171931, Value((num(({ const Value t171929 = T5_77805; ({ const Value t171930[] = {Value(2.0)}; invoke(t171929, NM(165), SITE(114908), t171930, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2810, undefined, t171928, uint32_t(3)); })); Value at15_77806 = element(t171932, 0.0); Value dir_77807 = element(t171932, 1.0);
(void)({ const Value t171933[] = {K_77803, add(get(q2_77804, NM(78), SITE(114909)), at15_77806), get(q2_77804, NM(146), SITE(114910)), get(q2_77804, NM(148), SITE(114911)), made(SHAPE(1879), {Value(0.0), Value(1.0), ({ Value t171934 = listed({TX(8499), TX(8500), TX(8501)}); element(t171934, Jmod(double(u32(num(get(q2_77804, NM(148), SITE(114912)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8496), TX(2189), dir_77807, Value((num(get(K_77803, NM(161), SITE(114913))) * 9.5)), Value(1.0)})}; call(G.swim_2784, undefined, t171933, uint32_t(5)); });
return undefined;
}
// function 86941
Value w12666(const Call& c) { (void)c;   const Value T5_77929 = c.fn->held_()[0];  Value q22_77937 = c[0]; 
return ({ const Value t172344 = T5_77929; ({ const Value t172345[] = {q22_77937}; invoke(t172344, NM(188), SITE(115202), t172345, uint32_t(1)); }); });
}
// function 88719
Value w12783(const Call& c) { (void)c;     Value x_78679 = c[0]; 
return listed({listed({x_78679, Value(0.0)}), listed({x_78679, Value(3.4)})});
}
// function 89056
Value w12819(const Call& c) { (void)c;   const Value K_78931 = c.fn->held_()[0]; const Value i_78932 = c.fn->held_()[1];  Value X_78948 = c[0]; 
return ({ const Value t175369 = get(K_78931, NM(79), SITE(116888)); ({ const Value t175370[] = {X_78948, Value((num(get(i_78932, NM(146), SITE(116889))) - 1.0))}; invoke(t175369, NM(54), SITE(116890), t175370, uint32_t(2)); }); });
}
// poolhotel 89931
Value w12914(const Call& c) { Globals& G = *now_; (void)c;     Value K_79476 = c[0]; Value i_79477 = c[1]; Value T5_79478 = c[2]; 
Value P16_79479 = ({ const Value t176930[] = {K_79476, get(T5_79478, NM(122), SITE(117773)), add(({ const Value t176931 = K_79476; ({ const Value t176932[] = {({ const Value t176933 = get(K_79476, NM(157), SITE(117774)); ({ const Value t176934[] = {get(i_79477, NM(78), SITE(117775))}; invoke(t176933, NM(42), SITE(117776), t176934, uint32_t(1)); }); }), get(i_79477, NM(146), SITE(117777))}; invoke(t176931, NM(329), SITE(117778), t176932, uint32_t(2)); }); }), Value(1.0)), get(T5_79478, NM(270), SITE(117779)), get(T5_79478, NM(49), SITE(117780))}; call(G.pen5_2532, undefined, t176930, uint32_t(5)); }); Value mat5_79480 = ({ const Value t176935[] = {K_79476}; call(G.near6_2529, undefined, t176935, uint32_t(1)); }); const Value t176936 = K_79476; needObject(t176936); Value L3_79481 = get(t176936, NM(198), SITE(117781)); double w_79482 = 52.0; double a2_79483 = (-26.0); Value wall5_79484 = ({ const Value t176937[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_79480, undefined, t176937, uint32_t(1)); });
(void)({ const double t176938 = 0.9; set(get(K_79476, NM(167), SITE(117782)), NM(189), Value(t176938), SITE(117783)); t176938; });
(void)({ const Value t176939 = P16_79479; ({ const Value t176940[] = {listed({listed({Value(a2_79483), Value(0.0)}), listed({Value(a2_79483), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_79483 + w_79482)), Value(30.0)}), listed({Value((a2_79483 + w_79482)), Value(0.0)})}), wall5_79484}; invoke(t176939, NM(518), SITE(117784), t176940, uint32_t(2)); }); });
{ double f3_79485 = 0.0;
for (; (f3_79485 < 8.0); (f3_79485 = (f3_79485 + 1.0))) {
{
double y_79486 = (5.0 + (f3_79485 * 3.2));
(void)({ const Value t176942 = P16_79479; ({ const Value t176943[] = {listed({listed({Value((a2_79483 + 1.0)), Value(y_79486)}), listed({Value((a2_79483 + 1.0)), Value((y_79486 + 1.7))}), listed({Value(0.0), Value(((y_79486 + 1.7) + ((0.4 * f3_79485) / 2.0))), Value(((a2_79483 + w_79482) - 1.0)), Value((y_79486 + 1.7))}), listed({Value(((a2_79483 + w_79482) - 1.0)), Value(y_79486)}), listed({Value(0.0), Value((y_79486 + ((0.4 * f3_79485) / 2.0))), Value((a2_79483 + 1.0)), Value(y_79486)})}), ({ const Value t176944 = K_79476; ({ const Value t176945[] = {({ const Value t176946 = K_79476; ({ const Value t176947[] = {({ const Value t176948 = L3_79481; ({ const Value t176949[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t176948, NM(302), SITE(117785), t176949, uint32_t(1)); }); }), get(L3_79481, NM(308), SITE(117786)), Value(0.2)}; invoke(t176946, NM(269), SITE(117787), t176947, uint32_t(3)); }); })}; invoke(t176944, NM(268), SITE(117788), t176945, uint32_t(1)); }); }), Value(false)}; invoke(t176942, NM(518), SITE(117789), t176943, uint32_t(3)); }); });
if (less(get(L3_79481, NM(230), SITE(117790)), Value(0.01), 1)) {
{ double e_79487 = 0.0;
for (; (e_79487 < 16.0); (e_79487 = (e_79487 + 1.0))) {
{
Value on13_79488 = ({ const Value t176951 = L3_79481; ({ const Value t176952[] = {({ const Value t176953[] = {get(i_79477, NM(144), SITE(117791)), Value(f3_79485), Value(e_79487)}; call(G.hash_260, undefined, t176953, uint32_t(3)); }), ({ const Value t176954[] = {get(i_79477, NM(144), SITE(117792)), Value(e_79487), Value((f3_79485 + 9.0))}; call(G.hash_260, undefined, t176954, uint32_t(3)); })}; invoke(t176951, NM(304), SITE(117793), t176952, uint32_t(2)); }); });
if (less(on13_79488, Value(0.03), 1)) {
(void)({ const Value t176955 = P16_79479; ({ const Value t176956[] = {Value(((a2_79483 + 2.0) + (e_79487 * 3.1))), Value(((y_79486 + 0.1) + ({ double t176957 = (0.2 * f3_79485); (t176957 * (1.0 - (std::fabs((e_79487 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t176958 = K_79476; ({ const Value t176959[] = {G.WARM19_2892, Value((0.84 * num(on13_79488)))}; invoke(t176958, NM(268), SITE(117794), t176959, uint32_t(2)); }); }), Value(false)}; invoke(t176955, NM(84), SITE(117795), t176956, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t176960 = P16_79479; ({ const Value t176961[] = {({ const Value t176962 = global(NM(181), SITE(117796)); ({ const Value t176963[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12915, "", 2, {Value(a2_79483)}, 2))}; invoke(t176962, NM(139), SITE(117797), t176963, uint32_t(2)); }); }), wall5_79484, Value(1.4)}; invoke(t176960, NM(281), SITE(117798), t176961, uint32_t(3)); }); });
(void)({ const Value t176964 = P16_79479; ({ const Value t176965[] = {Value((a2_79483 - 2.0)), Value(0.0), Value((w_79482 + 4.0)), Value(3.6), ({ const Value t176966[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_79480, undefined, t176966, uint32_t(1)); })}; invoke(t176964, NM(84), SITE(117799), t176965, uint32_t(5)); }); });
(void)({ const Value t176967 = P16_79479; ({ const Value t176968[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t176969 = K_79476; ({ const Value t176970[] = {({ const Value t176971 = K_79476; ({ const Value t176972[] = {({ const Value t176973 = L3_79481; ({ const Value t176974[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t176973, NM(302), SITE(117800), t176974, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t176975 = L3_79481; ({ const Value t176976[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176975, NM(81), SITE(117801), t176976, uint32_t(4)); }); }))))}; invoke(t176971, NM(269), SITE(117802), t176972, uint32_t(3)); }); })}; invoke(t176969, NM(268), SITE(117803), t176970, uint32_t(1)); }); })}; invoke(t176967, NM(84), SITE(117804), t176968, uint32_t(5)); }); });
(void)({ Value t176979 = get(i_79477, NM(144), SITE(117805)); f283(K_79476, P16_79479, Value((-9.0)), 0.0, 18.0, 3.2, t176979, ({ const Value t176977 = L3_79481; ({ const Value t176978[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t176977, NM(81), SITE(117806), t176978, uint32_t(4)); }); })); });
(void)({ const Value t176980 = P16_79479; ({ const Value t176981[] = {({ Arr* t176982 = array(2); t176982->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t176982, ({ const Value t176983 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t176984[] = {Value(function(w12916, "", 1, {}, 2))}; invoke(t176983, NM(16), SITE(117807), t176984, uint32_t(1)); }); })); Value{t176982}; }), ({ const Value t176985[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_79480, undefined, t176985, uint32_t(1)); }), Value(1.4)}; invoke(t176980, NM(281), SITE(117808), t176981, uint32_t(3)); }); });
(void)({ const Value t176986[] = {K_79476, P16_79479, TX(8583), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_2527, NM(960), SITE(117809)), Value(1.0)}; call(G.neonText2_2535, undefined, t176986, uint32_t(8)); });
for (Walk t176987(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t176987.next();) { Value x_79492 = t176987.now();
(void)({ double t176989 = (10.0 + double(i32(num(x_79492)) & i32(3.0))); Value t176990 = add(x_79492, Value(40.0)); f3062(K_79476, P16_79479, x_79492, Value(t176989), t176990, ({ const Value t176988[] = {G.LEAF3_2893}; call(mat5_79480, undefined, t176988, uint32_t(1)); }), TX(2141)); });
}
(void)({ const Value t176991 = P16_79479; ({ const Value t176992[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t176993[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_79480, undefined, t176993, uint32_t(1)); })}; invoke(t176991, NM(84), SITE(117810), t176992, uint32_t(5)); }); });
(void)({ const Value t176994 = P16_79479; ({ const Value t176995[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t176996[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_79480, undefined, t176996, uint32_t(1)); }), Value(false)}; invoke(t176994, NM(84), SITE(117811), t176995, uint32_t(6)); }); });
(void)({ const Value t176997 = P16_79479; ({ const Value t176998[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t176999[] = {G.CREAM6_2894}; call(mat5_79480, undefined, t176999, uint32_t(1)); }), Value(1.6)}; invoke(t176997, NM(281), SITE(117812), t176998, uint32_t(3)); }); });
if (truthy(({ const Value t177000[] = {K_79476}; call(G.fair2_2906, undefined, t177000, uint32_t(1)); }))) {
{ double e_79493 = 0.0;
for (; (e_79493 < 4.0); (e_79493 = (e_79493 + 1.0))) {
{
(void)({ const Value t177002[] = {P16_79479, Value((13.0 + (e_79493 * 3.4))), ({ const Value t177003[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_79480, undefined, t177003, uint32_t(1)); }), Value(double(i32(e_79493) & i32(1.0)))}; call(G.lounger_2813, undefined, t177002, uint32_t(4)); });
(void)({ const Value t177004[] = {K_79476, P16_79479, Value((14.4 + (e_79493 * 3.4))), Value(2.3), ({ const Value t177005[] = {({ Value t177006 = G.SHADE_2773; element(t177006, e_79493); })}; call(mat5_79480, undefined, t177005, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2814, undefined, t177004, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 91241
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79682 = c[0]; Value k_79683 = c[1]; 
return add(q2_79682, get(element(G.HALL_2958, k_79683), NM(61), SITE(117995)));
}
// W9 91664
double f13065(double u_79965, Value w_79958) { 
return (num(w_79958) * ((0.34 + (0.16 * Jpow(((2.0 * u_79965) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_79965) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// charHall 91845
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value w_80095 = c[0]; Value t_80096 = c[1]; Value h4_80097 = c[2]; 
return (equal(get(h4_80097, NM(57), SITE(118381)), TX(206)) ? ({ const Value t177948[] = {w_80095, t_80096}; call(G.charOf_3004, undefined, t177948, uint32_t(2)); }) : (equal(get(h4_80097, NM(57), SITE(118380)), TX(231)) ? (less(({ const Value t177949[] = {get(h4_80097, NM(144), SITE(118378)), Value(7901.0)}; call(G.hash_260, undefined, t177949, uint32_t(2)); }), Value(0.5), 0) ? TX(236) : TX(8660)) : get(h4_80097, NM(57), SITE(118379))));
}
// campus 92075
Value w13107(const Call& c) { (void)c;     Value r_80254 = c[0]; 
return Value((9.0 + (4.0 * num(r_80254))));
}
// P16 93418
Value f13221(Value q2_80648, Value B13_80644) { 
return (truthy(get(B13_80644, NM(153), SITE(119118))) ? listed({Value(((num(element(q2_80648, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_80648, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_80648, 2.0)) * 0.34) + 14.0))}) : q2_80648);
}
Value w13221(const Call& c) { (void)c; const Value B13_80644 = c.fn->held_()[0]; return Value(f13221(c[0], B13_80644)); }
// css 93421
Value w13225(const Call& c) { (void)c;     Value q2_80651 = c[0]; Value t179205 = c[1]; if (t179205.undef()) t179205 = Value(1.0); Value a2_80652 = t179205; 
return glue({TX(112), Value(double(i32(num(element(q2_80651, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80651, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80651, 2.0))) | i32(0.0))), TX(1), a2_80652, TX(22)});
}
// ribs 94833
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80741 = c[0]; Value col_80742 = c[1]; 
for (Walk t179346(listed({Value((-6.0)), Value(5.66)})); t179346.next();) { Value x_80743 = t179346.now();
{
(void)({ const Value t179347 = B13_80741; ({ const Value t179348[] = {x_80743, Value(0.0), Value(0.34), Value(G.H3_3106), col_80742, Value(0.3)}; invoke(t179347, NM(84), SITE(119228), t179348, uint32_t(6)); }); });
{ double y_80744 = 0.5;
for (; ({ double t179350 = y_80744; (t179350 < G.H3_3106); }); (void)(y_80744 = (y_80744 + 0.8))) {
(void)({ const Value t179351 = B13_80741; ({ const Value t179352[] = {add(x_80743, Value(0.17)), Value(y_80744), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t179351, NM(267), SITE(119229), t179352, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// paint 95497
Value w13304(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80908 = c.fn->held_()[0];  Value B13_80910 = c[0]; 
return ({ const Value t179747[] = {B13_80910, Value(function(w13305, "", 1, {w_80908}, 2))}; call(G.onto3_3135, undefined, t179747, uint32_t(2)); });
}
// hx6 96456
Value w13379(const Call& c) { (void)c;     Value v_81388 = c[0]; 
return (equal(Value(kindOf(v_81388)), TX(130)) ? ({ const Value t181186 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t181187[] = {Value(function(w13380, "", 1, {v_81388}, 2))}; invoke(t181186, NM(16), SITE(120256), t181187, uint32_t(1)); }); }) : v_81388);
}
// c4 96795
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K_81428 = c[0]; Value P16_81429 = c[1]; Value x_81430 = c[2]; Value y_81431 = c[3]; Value col_81432 = c[4]; Value a2_81433 = c[5]; 
(void)({ Value t181235 = get(K_81428, NM(167), SITE(120292)); ({ const Value t181234 = ({ const Value t181232 = K_81428; ({ const Value t181233[] = {col_81432, Value((num(a2_81433) * (0.4 + (0.6 * num(get(get(K_81428, NM(198), SITE(120289)), NM(230), SITE(120290)))))))}; invoke(t181232, NM(268), SITE(120291), t181233, uint32_t(2)); }); }); set(t181235, NM(27), t181234, SITE(120293)); t181234; }); });
(void)({ const Value t181236 = get(K_81428, NM(167), SITE(120294)); ({ const Value t181237[] = {Value((num(({ const Value t181238 = P16_81429; ({ const Value t181239[] = {x_81430}; invoke(t181238, NM(122), SITE(120295), t181239, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t181240 = P16_81429; ({ const Value t181241[] = {y_81431}; invoke(t181240, NM(276), SITE(120296), t181241, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t181236, NM(46), SITE(120297), t181237, uint32_t(4)); }); });
if ((less(a2_81433, Value(0.5), 1) && less(get(get(K_81428, NM(198), SITE(120298)), NM(230), SITE(120299)), Value(0.05), 1))) {
(void)({ const Value t181242[] = {K_81428, ({ const Value t181243 = P16_81429; ({ const Value t181244[] = {x_81430}; invoke(t181243, NM(122), SITE(120300), t181244, uint32_t(1)); }); }), ({ const Value t181245 = P16_81429; ({ const Value t181246[] = {y_81431}; invoke(t181245, NM(276), SITE(120301), t181246, uint32_t(1)); }); }), Value(9.0), col_81432, Value((0.5 * num(get(get(K_81428, NM(198), SITE(120302)), NM(230), SITE(120303)))))}; call(G.glow3_2533, undefined, t181242, uint32_t(6)); });
}
return undefined;
}
// r 96825
Value w13394(const Call& c) { (void)c;   const Value r_81440 = c.fn->held_()[0];  Value n3_81442 = c[0]; 
return ({ const Value t181293[] = {add(n3_81442, Value(9.0))}; call(r_81440, undefined, t181293, uint32_t(1)); });
}
// bigdig 96967
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value K_81530 = c[0]; Value i_81531 = c[1]; Value T5_81532 = c[2]; 
Value P16_81533 = ({ const Value t181602[] = {K_81530, i_81531, T5_81532}; call(G.begin2_3195, undefined, t181602, uint32_t(3)); }); Value mat5_81534 = ({ const Value t181603[] = {K_81530, T5_81532}; call(G.matOf_3212, undefined, t181603, uint32_t(2)); }); const Value t181604 = K_81530; needObject(t181604); Value c2_81535 = get(t181604, NM(167), SITE(120507)); Value time_81536 = get(t181604, NM(161), SITE(120508)); Value body3_81537 = ({ const Value t181605[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_81534, undefined, t181605, uint32_t(1)); });
(void)({ const Value t181606 = P16_81533; ({ const Value t181607[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t181608[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_81534, undefined, t181608, uint32_t(1)); })}; invoke(t181606, NM(518), SITE(120509), t181607, uint32_t(2)); }); });
(void)({ const Value t181609 = P16_81533; ({ const Value t181610[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t181609, NM(281), SITE(120510), t181610, uint32_t(3)); }); });
(void)({ const Value t181611 = P16_81533; ({ const Value t181612[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t181611, NM(281), SITE(120511), t181612, uint32_t(3)); }); });
(void)({ const Value t181613 = P16_81533; ({ const Value t181614[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_81537}; invoke(t181613, NM(280), SITE(120512), t181614, uint32_t(2)); }); });
(void)({ const Value t181615 = P16_81533; ({ const Value t181616[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t181617[] = {K_81530, Value(0.4)}; call(G.pane3_2531, undefined, t181617, uint32_t(2)); })}; invoke(t181615, NM(84), SITE(120513), t181616, uint32_t(5)); }); });
(void)({ const Value t181618 = P16_81533; ({ const Value t181619[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t181620[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_81534, undefined, t181620, uint32_t(1)); })}; invoke(t181618, NM(84), SITE(120514), t181619, uint32_t(5)); }); });
{ double e_81542 = 0.0;
for (; (e_81542 < 6.0); (e_81542 = (e_81542 + 1.0))) {
(void)({ const Value t181622 = P16_81533; ({ const Value t181623[] = {Value((1.0 + (e_81542 * 5.2))), Value(2.4), Value(1.8), ({ const Value t181624[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_81534, undefined, t181624, uint32_t(1)); }), Value(true)}; invoke(t181622, NM(267), SITE(120515), t181623, uint32_t(5)); }); });
} }
(void)({ const Value t181625 = P16_81533; ({ const Value t181626[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_81537}; invoke(t181625, NM(280), SITE(120516), t181626, uint32_t(2)); }); });
double cx_81538 = 48.0; double cy_81539 = 14.0; double R5_81540 = 10.0;
(void)({ const Value t181627 = P16_81533; ({ const Value t181628[] = {Value(cx_81538), Value(cy_81539), Value(R5_81540), null, Value(true)}; invoke(t181627, NM(267), SITE(120517), t181628, uint32_t(5)); }); });
(void)({ const Value t181629 = P16_81533; ({ const Value t181630[] = {Value(cx_81538), Value(cy_81539), Value((R5_81540 * 0.72)), null, Value(true)}; invoke(t181629, NM(267), SITE(120518), t181630, uint32_t(5)); }); });
double a0_81541 = (num(time_81536) * 0.22);
(void)({ const Value t181631 = P16_81533; ({ const Value t181632[] = {({ const Value t181633 = global(NM(181), SITE(120519)); ({ const Value t181634[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13407, "", 2, {Value(a0_81541), Value(cx_81538), Value(cy_81539), Value(R5_81540)}, 2))}; invoke(t181633, NM(139), SITE(120520), t181634, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t181631, NM(281), SITE(120521), t181632, uint32_t(3)); }); });
(void)({ const Value t181635 = body3_81537; set(c2_81535, NM(27), t181635, SITE(120522)); t181635; });
{ double e_81546 = 0.0;
for (; (e_81546 < 12.0); (e_81546 = (e_81546 + 1.0))) {
{
double a2_81547 = (a0_81541 + (({ double t181637 = e_81546; (t181637 * G.TAU52_3183); }) / 12.0)); Value x_81548 = ({ const Value t181638 = P16_81533; ({ const Value t181639[] = {Value((cx_81538 + ((std::cos(a2_81547) * R5_81540) * 1.06)))}; invoke(t181638, NM(122), SITE(120523), t181639, uint32_t(1)); }); }); Value y_81549 = ({ const Value t181640 = P16_81533; ({ const Value t181641[] = {Value((cy_81539 + ((std::sin(a2_81547) * R5_81540) * 1.06)))}; invoke(t181640, NM(276), SITE(120524), t181641, uint32_t(1)); }); });
(void)({ const Value t181642 = c2_81535; ({ const Value t181643[] = {Value((num(x_81548) - (1.1 * num(get(P16_81533, NM(270), SITE(120525)))))), Value((num(y_81549) - (1.1 * num(get(P16_81533, NM(270), SITE(120526)))))), Value((2.2 * num(get(P16_81533, NM(270), SITE(120527))))), Value((2.2 * num(get(P16_81533, NM(270), SITE(120528)))))}; invoke(t181642, NM(46), SITE(120529), t181643, uint32_t(4)); }); });
}
} }
(void)({ const Value t181644[] = {K_81530, P16_81533, Value(16.0), Value(35.0)}; call(G.blinker_3213, undefined, t181644, uint32_t(4)); });
(void)({ const Value t181645 = P16_81533; ({ const Value t181646[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t181647[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_81534, undefined, t181647, uint32_t(1)); })}; invoke(t181645, NM(518), SITE(120530), t181646, uint32_t(2)); }); });
return undefined;
}
// maple 97718
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value d_81885 = c[0]; 
return ({ const Value t182365[] = {d_81885, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3253, undefined, t182365, uint32_t(5)); });
}
// function 97778
Value w13494(const Call& c) { (void)c;     Value v_81938 = c[0]; 
return Value(double(i32(num(v_81938)) >> (u32(3.0) & 31)));
}
// function 97817
Value w13497(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_81956 = c.fn->held_()[0]; const Value a2_81957 = c.fn->held_()[1]; const Value b_81958 = c.fn->held_()[2]; const Value w_81959 = c.fn->held_()[3]; const Value h4_81960 = c.fn->held_()[4]; const Value K_81955 = c.fn->held_()[5]; const Value q2_81962 = c.fn->held_()[6]; const Value on13_81965 = c.fn->held_()[7]; const Value o_81963 = c.fn->held_()[8];   
return ({ const Value t182522 = P16_81956; ({ const Value t182523[] = {a2_81957, b_81958, w_81959, h4_81960, ({ const Value t182524[] = {K_81955, q2_81962, on13_81965}; call(G.lit6_3263, undefined, t182524, uint32_t(3)); }), ({ const Value t182525 = get(o_81963, NM(49), SITE(121044)); !t182525.none() ? t182525 : Value(less(get(P16_81956, NM(270), SITE(121045)), Value(6.0), 1)); })}; invoke(t182522, NM(84), SITE(121046), t182523, uint32_t(6)); }); });
}
// seasonHue 98535
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value K_82301 = c[0]; 
Value d_82302 = ({ const Value t183110[] = {K_82301}; call(G.dayOf2_3249, undefined, t183110, uint32_t(1)); }); Value r_82303 = ({ const Value t183111 = G.WHEN_3254; ({ const Value t183112[] = {d_82302}; invoke(t183111, NM(788), SITE(121285), t183112, uint32_t(1)); }); }); double b_82304 = ({ Value t183115 = ({ const Value t183113 = G.WHEN_3254; ({ const Value t183114[] = {d_82302}; invoke(t183113, NM(310), SITE(121286), t183114, uint32_t(1)); }); }); (num(t183115) * (1.0 - num(r_82303))); }); Value s2_82305 = ({ const Value t183116 = G.WHEN_3254; ({ const Value t183117[] = {Value((num(d_82302) - 5.0))}; invoke(t183116, NM(3141), SITE(121287), t183117, uint32_t(1)); }); });
return listed({({ const Value t183118[] = {({ const Value t183119[] = {({ const Value t183120[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_82303}; call(G.rgb7_3256, undefined, t183120, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_82304 * 0.85))}; call(G.rgb7_3256, undefined, t183119, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_82305) * 0.5))}; call(G.rgb7_3256, undefined, t183118, uint32_t(3)); }), ({ const Value t183121[] = {({ const Value t183122[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_82303}; call(G.rgb7_3256, undefined, t183122, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_82304 * 0.8))}; call(G.rgb7_3256, undefined, t183121, uint32_t(3)); })});
}
// pair 99231
Value w13580(const Call& c) { (void)c;     Value K_82484 = c[0]; Value X_82485 = c[1]; Value G17_82486 = c[2]; Value p_82487 = c[3]; Value q2_82488 = c[4]; 
if (({ Value t183383 = add(X_82485, Value((num(G17_82486) / 2.0))); less(t183383, get(K_82484, NM(78), SITE(121435)), 0); })) {
{
(void)call(p_82487, undefined, nullptr, uint32_t(0));
(void)call(q2_82488, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_82488, undefined, nullptr, uint32_t(0));
(void)call(p_82487, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 101057
Value w13658(const Call& c) { (void)c;   const double dir_82941 = num(c.fn->held_()[0]);  Value __82944 = c[0]; Value e_82945 = c[1]; 
return f13657(Value((num(e_82945) / 12.0)), dir_82941);
}
// teafactory 101187
Value w13667(const Call& c) { Globals& G = *now_; (void)c;     Value K_83037 = c[0]; Value i_83038 = c[1]; Value T5_83039 = c[2]; 
Value P16_83040 = ({ const Value t184647[] = {K_83037, T5_83039}; call(G.at7_3368, undefined, t184647, uint32_t(2)); }); Value f3_83041 = ({ const Value t184648[] = {K_83037}; call(G.near6_2529, undefined, t184648, uint32_t(1)); }); Value s2_83042 = get(i_83038, NM(144), SITE(122062));
(void)({ const Value t184649 = P16_83040; ({ const Value t184650[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t184651[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_83041, undefined, t184651, uint32_t(1)); })}; invoke(t184649, NM(84), SITE(122063), t184650, uint32_t(5)); }); });
(void)({ const Value t184652 = P16_83040; ({ const Value t184653[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t184654[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_83041, undefined, t184654, uint32_t(1)); })}; invoke(t184652, NM(280), SITE(122064), t184653, uint32_t(2)); }); });
(void)({ const Value t184655 = P16_83040; ({ const Value t184656[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t184657[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_83041, undefined, t184657, uint32_t(1)); })}; invoke(t184655, NM(84), SITE(122065), t184656, uint32_t(5)); }); });
(void)({ const Value t184658 = P16_83040; ({ const Value t184659[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t184660[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_83041, undefined, t184660, uint32_t(1)); })}; invoke(t184658, NM(84), SITE(122066), t184659, uint32_t(5)); }); });
(void)({ const Value t184661 = P16_83040; ({ const Value t184662[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t184663[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_83041, undefined, t184663, uint32_t(1)); })}; invoke(t184661, NM(84), SITE(122067), t184662, uint32_t(5)); }); });
(void)({ const Value t184664 = P16_83040; ({ const Value t184665[] = {TX(8793), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t184666[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_83041, undefined, t184666, uint32_t(1)); })}; invoke(t184664, NM(39), SITE(122068), t184665, uint32_t(5)); }); });
if (truthy(({ const Value t184672 = ({ const Value t184667 = G.WHEN_3254; ({ const Value t184668[] = {({ const Value t184669[] = {K_83037}; call(G.dayOf2_3249, undefined, t184669, uint32_t(1)); })}; invoke(t184667, NM(1692), SITE(122069), t184668, uint32_t(1)); }); }); truthy(t184672) ? t184672 : Value((less(({ const Value t184670[] = {K_83037}; call(G.dayOf2_3249, undefined, t184670, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t184671[] = {K_83037}; call(G.dayOf2_3249, undefined, t184671, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t184673[] = {K_83037, P16_83040, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_83042}; call(G.steam_3310, undefined, t184673, uint32_t(8)); });
}
(void)({ const Value t184674[] = {K_83037, add(get(i_83038, NM(78), SITE(122070)), Value(11.0)), Value((num(get(i_83038, NM(146), SITE(122071))) - 3.0)), TX(2434), Value((-1.0)), s2_83042}; call(G.park3_3371, undefined, t184674, uint32_t(6)); });
(void)({ const Value t184675[] = {K_83037, P16_83040, listed({listed({Value(17.0), Value(6.0), TX(2444)}), listed({Value((-17.0)), Value(8.0), TX(1718)})}), s2_83042}; call(G.trees_3373, undefined, t184675, uint32_t(4)); });
return undefined;
}
// function 101692
Value w13712(const Call& c) { Globals& G = *now_; (void)c;   const Value x_83398 = c.fn->held_()[0]; const double w_83397 = num(c.fn->held_()[1]); const Value seed2_83393 = c.fn->held_()[2]; Box* e_83396 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_83392 = c.fn->held_()[4]; const double h4_83399 = num(c.fn->held_()[5]);  const Value t185803 = listOf(c[0]); Value p_83400 = element(t185803, 0.0); Value q2_83401 = element(t185803, 1.0); Value j_83402 = c[1]; 
return listed({add(x_83398, Value(({ double t185805 = (num(p_83400) * w_83397); (t185805 * (0.9 + (0.2 * num(({ const Value t185804[] = {seed2_83393, e_83396->v, j_83402}; call(G.hash_260, undefined, t185804, uint32_t(3)); }))))); }))), add(y_83392, Value((num(q2_83401) * h4_83399)))});
}
// function 104772
Value w14003(const Call& c) { (void)c;   const Value a2_84873 = c.fn->held_()[0]; const Value b_84874 = c.fn->held_()[1];  Value q2_84878 = c[0]; 
return Value((less(get(q2_84878, NM(78), SITE(124787)), a2_84873, 3) && less(get(q2_84878, NM(78), SITE(124788)), b_84874, 0)));
}
// kindAt2 105156
Value w14016(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84913 = c[0]; Value X_84914 = c[1]; Value z_84915 = c[2]; Value r_84916 = c[3]; Value kinds4_84917 = c[4]; 
return element(kinds4_84917, std::floor(({ Value t189373 = lengthOf(kinds4_84917, SITE(124806)); (num(t189373) * num(({ const Value t189369[] = {Value(({ double t189372 = (0.5 + (0.75 * num(({ const Value t189370[] = {get(get(sc_84913, NM(4), SITE(124807)), NM(144), SITE(124808)), Value(1663.0), Value((num(X_84914) / 34.0)), Value((num(z_84915) / 29.0))}; call(G.noise2_262, undefined, t189370, uint32_t(4)); })))); (t189372 + ({ double t189371 = (equal(get(get(get(sc_84913, NM(4), SITE(124809)), NM(79), SITE(124810)), NM(50), SITE(124811)), TX(164)) ? 0.14 : 0.5); (t189371 * (num(r_84916) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_256, undefined, t189369, uint32_t(3)); }))); })));
}
// function 106022
Value w14060(const Call& c) { (void)c;     const Value t189730 = listOf(c[0]); Value x_85160 = element(t189730, 0.0); Value o_85161 = element(t189730, 1.0); 
return listed({Value((-num(x_85160))), o_85161});
}
// function 106060
Value w14070(const Call& c) { (void)c;   const Value T5_85189 = c.fn->held_()[0]; const Value s2_85210 = c.fn->held_()[1];  Value o_85211 = c[0]; 
return ({ const Value t189792 = T5_85189; ({ const Value t189793[] = {s2_85210, o_85211}; invoke(t189792, NM(668), SITE(125014), t189793, uint32_t(2)); }); });
}
// swept 106084
Value w14073(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85231 = c[0]; Value sc_85232 = c[1]; Value L3_85233 = c[2]; Value i_85234 = c[3]; 
const Value t189833 = T5_85231; needObject(t189833); Value a2_85235 = get(t189833, NM(134), SITE(125061)); Value box10_85236 = get(t189833, NM(84), SITE(125062)); Value m3_85237 = get(i_85234, NM(78), SITE(125063)); Value S37_85238 = G.SWEPT_661; Value X_85239 = get(S37_85238, NM(1730), SITE(125064)); Value cream_85240 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_85241 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_85256 = 0.0;
for (; ({ double t189835 = n3_85256; (t189835 < (num(lengthOf(X_85239, SITE(125065))) - 1.0)); }); (n3_85256 = (n3_85256 + 1.0))) {
{
Value x_85257 = element(X_85239, n3_85256); Value z_85258 = element(X_85239, (n3_85256 + 1.0)); Value p_85259 = ({ const Value t189836 = S37_85238; ({ const Value t189837[] = {x_85257}; invoke(t189836, NM(224), SITE(125066), t189837, uint32_t(1)); }); }); Value q2_85260 = ({ const Value t189838 = S37_85238; ({ const Value t189839[] = {z_85258}; invoke(t189838, NM(224), SITE(125067), t189839, uint32_t(1)); }); }); Value r_85261 = ({ const Value t189840 = S37_85238; ({ const Value t189841[] = {x_85257}; invoke(t189840, NM(368), SITE(125068), t189841, uint32_t(1)); }); }); Value t_85262 = ({ const Value t189842 = S37_85238; ({ const Value t189843[] = {z_85258}; invoke(t189842, NM(368), SITE(125069), t189843, uint32_t(1)); }); });
(void)({ const Value t189844 = L3_85233; ({ const Value t189845[] = {f14074(x_85257, p_85259, get(S37_85238, NM(233), SITE(125070)), a2_85235, m3_85237, S37_85238), f14074(x_85257, r_85261, get(S37_85238, NM(233), SITE(125071)), a2_85235, m3_85237, S37_85238), f14074(z_85258, t_85262, get(S37_85238, NM(233), SITE(125072)), a2_85235, m3_85237, S37_85238), f14074(z_85258, q2_85260, get(S37_85238, NM(233), SITE(125073)), a2_85235, m3_85237, S37_85238), ({ const Value t189846 = sc_85232; ({ const Value t189847[] = {cream_85240}; invoke(t189846, NM(315), SITE(125074), t189847, uint32_t(1)); }); }), Value(3.0)}; invoke(t189844, NM(1665), SITE(125075), t189845, uint32_t(6)); }); });
(void)({ const Value t189848[] = {T5_85231, L3_85233, m3_85237, listed({listed({z_85258, q2_85260}), listed({z_85258, t_85262}), listed({x_85257, r_85261}), listed({x_85257, p_85259})}), Value(function(w14075, "", 2, {S37_85238}, 2)), ({ const Value t189849[] = {cream_85240, Value(0.8)}; call(G.dim4_3587, undefined, t189849, uint32_t(2)); }), listed({get(S37_85238, NM(563), SITE(125076)), get(S37_85238, NM(76), SITE(125077)), Value(5.4), Value(19.4)})}; call(G.soffit_3592, undefined, t189848, uint32_t(7)); });
(void)({ const Value t189850 = L3_85233; ({ const Value t189851[] = {f14074(z_85258, q2_85260, undefined, a2_85235, m3_85237, S37_85238), f14074(x_85257, p_85259, undefined, a2_85235, m3_85237, S37_85238), f14074(x_85257, p_85259, get(S37_85238, NM(233), SITE(125078)), a2_85235, m3_85237, S37_85238), f14074(z_85258, q2_85260, get(S37_85238, NM(233), SITE(125079)), a2_85235, m3_85237, S37_85238), ({ const Value t189852[] = {red_85241, Value(0.82)}; call(G.dim4_3587, undefined, t189852, uint32_t(2)); }), Value(G.UNDER2_3589)}; invoke(t189850, NM(1665), SITE(125080), t189851, uint32_t(6)); }); });
(void)({ const Value t189853 = L3_85233; ({ const Value t189854[] = {f14074(x_85257, r_85261, undefined, a2_85235, m3_85237, S37_85238), f14074(z_85258, t_85262, undefined, a2_85235, m3_85237, S37_85238), f14074(z_85258, t_85262, get(S37_85238, NM(233), SITE(125081)), a2_85235, m3_85237, S37_85238), f14074(x_85257, r_85261, get(S37_85238, NM(233), SITE(125082)), a2_85235, m3_85237, S37_85238), ({ const Value t189855[] = {red_85241, Value((less(x_85257, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim4_3587, undefined, t189855, uint32_t(2)); }), Value(G.UNDER2_3589)}; invoke(t189853, NM(1665), SITE(125083), t189854, uint32_t(6)); }); });
}
} }
(void)({ const Value t189856 = L3_85233; ({ const Value t189857[] = {({ Value t189860 = get(S37_85238, NM(76), SITE(125084)); f14074(t189860, ({ const Value t189858 = S37_85238; ({ const Value t189859[] = {get(S37_85238, NM(76), SITE(125085))}; invoke(t189858, NM(224), SITE(125086), t189859, uint32_t(1)); }); }), undefined, a2_85235, m3_85237, S37_85238); }), ({ Value t189863 = get(S37_85238, NM(76), SITE(125087)); f14074(t189863, ({ const Value t189861 = S37_85238; ({ const Value t189862[] = {get(S37_85238, NM(76), SITE(125088))}; invoke(t189861, NM(368), SITE(125089), t189862, uint32_t(1)); }); }), undefined, a2_85235, m3_85237, S37_85238); }), ({ Value t189866 = get(S37_85238, NM(76), SITE(125090)); Value t189867 = ({ const Value t189864 = S37_85238; ({ const Value t189865[] = {get(S37_85238, NM(76), SITE(125091))}; invoke(t189864, NM(368), SITE(125092), t189865, uint32_t(1)); }); }); f14074(t189866, t189867, get(S37_85238, NM(233), SITE(125093)), a2_85235, m3_85237, S37_85238); }), ({ Value t189870 = get(S37_85238, NM(76), SITE(125094)); Value t189871 = ({ const Value t189868 = S37_85238; ({ const Value t189869[] = {get(S37_85238, NM(76), SITE(125095))}; invoke(t189868, NM(224), SITE(125096), t189869, uint32_t(1)); }); }); f14074(t189870, t189871, get(S37_85238, NM(233), SITE(125097)), a2_85235, m3_85237, S37_85238); }), ({ const Value t189872[] = {red_85241, Value(0.74)}; call(G.dim4_3587, undefined, t189872, uint32_t(2)); }), Value(G.UNDER2_3589)}; invoke(t189856, NM(1665), SITE(125098), t189857, uint32_t(6)); }); });
(void)({ const Value t189873 = L3_85233; ({ const Value t189874[] = {({ Value t189877 = get(S37_85238, NM(563), SITE(125099)); f14074(t189877, ({ const Value t189875 = S37_85238; ({ const Value t189876[] = {get(S37_85238, NM(563), SITE(125100))}; invoke(t189875, NM(224), SITE(125101), t189876, uint32_t(1)); }); }), undefined, a2_85235, m3_85237, S37_85238); }), ({ Value t189880 = get(S37_85238, NM(563), SITE(125102)); f14074(t189880, ({ const Value t189878 = S37_85238; ({ const Value t189879[] = {get(S37_85238, NM(563), SITE(125103))}; invoke(t189878, NM(368), SITE(125104), t189879, uint32_t(1)); }); }), undefined, a2_85235, m3_85237, S37_85238); }), ({ Value t189883 = get(S37_85238, NM(563), SITE(125105)); Value t189884 = ({ const Value t189881 = S37_85238; ({ const Value t189882[] = {get(S37_85238, NM(563), SITE(125106))}; invoke(t189881, NM(368), SITE(125107), t189882, uint32_t(1)); }); }); f14074(t189883, t189884, get(S37_85238, NM(233), SITE(125108)), a2_85235, m3_85237, S37_85238); }), ({ Value t189887 = get(S37_85238, NM(563), SITE(125109)); Value t189888 = ({ const Value t189885 = S37_85238; ({ const Value t189886[] = {get(S37_85238, NM(563), SITE(125110))}; invoke(t189885, NM(224), SITE(125111), t189886, uint32_t(1)); }); }); f14074(t189887, t189888, get(S37_85238, NM(233), SITE(125112)), a2_85235, m3_85237, S37_85238); }), ({ const Value t189889[] = {red_85241, Value(0.9)}; call(G.dim4_3587, undefined, t189889, uint32_t(2)); }), Value(G.UNDER2_3589)}; invoke(t189873, NM(1665), SITE(125113), t189874, uint32_t(6)); }); });
for (Walk t189890(listed({Value(0.16), Value(0.5), Value(0.84)})); t189890.next();) { Value u_85265 = t189890.now();
{ double n3_85266 = 0.0;
for (; ({ double t189892 = n3_85266; (t189892 < (num(lengthOf(X_85239, SITE(125114))) - 1.0)); }); (n3_85266 = (n3_85266 + 1.0))) {
{
Value x_85267 = element(X_85239, n3_85266); Value z_85268 = element(X_85239, (n3_85266 + 1.0));
(void)({ const Value t189893[] = {L3_85233, listed({f14076(z_85268, (-0.1), S37_85238, a2_85235, m3_85237, u_85265), f14076(z_85268, 0.1, S37_85238, a2_85235, m3_85237, u_85265), f14076(x_85267, 0.1, S37_85238, a2_85235, m3_85237, u_85265), f14076(x_85267, (-0.1), S37_85238, a2_85235, m3_85237, u_85265)})}; call(G.pane4_3593, undefined, t189893, uint32_t(2)); });
}
} }
}
Value A3_85243 = listed({Value((num(m3_85237) - 15.2)), Value((G.P14_3586 - 0.3)), Value(0.15)}); Value B13_85244 = listed({Value((num(m3_85237) - 15.2)), Value((G.P14_3586 + 0.3)), Value(0.15)}); Value C6_85245 = listed({Value((num(m3_85237) - 16.6)), Value((G.P14_3586 - 0.7)), ({ const Value t189894 = S37_85238; ({ const Value t189895[] = {Value((-16.6)), Value((G.P14_3586 - 0.7))}; invoke(t189894, NM(209), SITE(125115), t189895, uint32_t(2)); }); })}); Value D10_85246 = listed({Value((num(m3_85237) - 14.4)), Value((G.P14_3586 + 0.5)), ({ const Value t189896 = S37_85238; ({ const Value t189897[] = {Value((-14.4)), Value((G.P14_3586 + 0.5))}; invoke(t189896, NM(209), SITE(125116), t189897, uint32_t(2)); }); })});
(void)({ const Value t189898[] = {L3_85233, a2_85235, A3_85243, C6_85245, Value(0.1), cream_85240}; call(G.strut_3590, undefined, t189898, uint32_t(6)); });
(void)({ const Value t189899[] = {L3_85233, a2_85235, B13_85244, D10_85246, Value(0.1), cream_85240}; call(G.strut_3590, undefined, t189899, uint32_t(6)); });
{ double n3_85279 = 0.0;
for (; (n3_85279 < 5.0); (n3_85279 = (n3_85279 + 1.0))) {
{
double u_85280 = (n3_85279 / 5.0); double v_85281 = ((n3_85279 + 1.0) / 5.0);
(void)({ const Value t189901[] = {L3_85233, a2_85235, ({ Value t189902 = (truthy(double(i32(n3_85279) & i32(1.0))) ? A3_85243 : B13_85244); f14077(t189902, (truthy(double(i32(n3_85279) & i32(1.0))) ? C6_85245 : D10_85246), u_85280); }), ({ Value t189903 = (truthy(double(i32(n3_85279) & i32(1.0))) ? B13_85244 : A3_85243); f14077(t189903, (truthy(double(i32(n3_85279) & i32(1.0))) ? D10_85246 : C6_85245), v_85281); }), Value(0.035), ({ const Value t189904[] = {cream_85240, Value(0.86)}; call(G.dim4_3587, undefined, t189904, uint32_t(2)); })}; call(G.strut_3590, undefined, t189901, uint32_t(6)); });
}
} }
for (Walk t189905(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t189905.next();) { Value x_85282 = t189905.now();
(void)({ const Value t189906[] = {Value((num(add(m3_85237, x_85282)) - 0.09)), add(add(m3_85237, x_85282), Value(0.09)), Value((G.P14_3586 - 0.09)), Value((G.P14_3586 + 0.09)), Value(0.15), ({ const Value t189907 = S37_85238; ({ const Value t189908[] = {x_85282, Value(G.P14_3586)}; invoke(t189907, NM(209), SITE(125117), t189908, uint32_t(2)); }); }), cream_85240}; call(box10_85236, undefined, t189906, uint32_t(7)); });
}
double s2_85248 = (num(m3_85237) - 31.0); double o_85249 = 27.6; Value g_85250 = ({ const Value t189909 = T5_85231; ({ const Value t189910[] = {Value(s2_85248), Value(o_85249)}; invoke(t189909, NM(668), SITE(125118), t189910, uint32_t(2)); }); });
for (Walk t189911(listed({Value((-0.9)), Value(0.9)})); t189911.next();) { Value x_85289 = t189911.now();
(void)({ const Value t189912[] = {Value(s2_85248), Value((s2_85248 + 0.18)), Value((num(add(Value(o_85249), x_85289)) - 0.09)), add(add(Value(o_85249), x_85289), Value(0.09)), Value((num(g_85250) - 0.3)), add(g_85250, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box10_85236, undefined, t189912, uint32_t(7)); });
}
(void)f14079((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L3_85233, a2_85235, s2_85248, o_85249, g_85250);
(void)f14079((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L3_85233, a2_85235, s2_85248, o_85249, g_85250);

(void)f14080((-0.05), 1.0, a2_85235, s2_85248, o_85249, g_85250, red_85241, L3_85233);
(void)f14080(0.24, 0.7, a2_85235, s2_85248, o_85249, g_85250, red_85241, L3_85233);
return null;
}
// kiosk 106274
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value l_85399 = c[0]; 
for (Walk t190094(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t190094.next();) { const Value t190095 = listOf(t190094.now()); Value o_85400 = element(t190095, 0.0); Value y_85401 = element(t190095, 1.0);
(void)({ const Value t190096[] = {l_85399, Value((-14.1)), o_85400, y_85401, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_3597, undefined, t190096, uint32_t(7)); });
}
return undefined;
}
// drum 108190
Value w14229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86154 = c[0]; Value d_86155 = c[1]; Value y02_86156 = c[2]; Value y12_86157 = c[3]; Value r_86158 = c[4]; Value c2_86159 = c[5]; Value top3_86160 = c[6]; 
if (!truthy(get(self, NM(1762), SITE(125870)))) {
{
(void)({ const Value t191204 = self; ({ const Value t191205[] = {Value((num(X_86154) - num(r_86158))), add(X_86154, r_86158), y02_86156, y12_86157, Value((num(d_86155) - num(r_86158))), ({ const Value t191206[] = {c2_86159, Value(0.92)}; call(G.dim8_3688, undefined, t191206, uint32_t(2)); })}; invoke(t191204, NM(372), SITE(125871), t191205, uint32_t(6)); }); });
(void)({ const Value t191207 = self; ({ const Value t191208[] = {add(X_86154, Value((num(r_86158) * 0.5))), add(X_86154, r_86158), y02_86156, y12_86157, Value(((num(d_86155) - num(r_86158)) - 0.005)), ({ const Value t191209[] = {c2_86159, Value(0.76)}; call(G.dim8_3688, undefined, t191209, uint32_t(2)); })}; invoke(t191207, NM(372), SITE(125872), t191208, uint32_t(6)); }); });
return undefined;
}
}
double n3_86161 = 8.0;
{ double i_86165 = 0.0;
for (; (i_86165 < n3_86161); (i_86165 = (i_86165 + 1.0))) {
(void)({ const Value t191211 = self; ({ const Value t191212[] = {listed({f14230(Value(i_86165), y02_86156, X_86154, r_86158, d_86155), f14230(Value((i_86165 + 1.0)), y02_86156, X_86154, r_86158, d_86155), f14230(Value((i_86165 + 1.0)), y12_86157, X_86154, r_86158, d_86155), f14230(Value(i_86165), y12_86157, X_86154, r_86158, d_86155)}), ({ const Value t191213[] = {c2_86159, Value((0.84 + (0.14 * std::cos((((i_86165 * M_PI) / 4.0) + 3.9)))))}; call(G.dim8_3688, undefined, t191213, uint32_t(2)); })}; invoke(t191211, NM(804), SITE(125873), t191212, uint32_t(2)); }); });
} }
if (truthy(top3_86160)) {
for (Walk t191214(listed({Value(0.0), Value(2.0), Value(4.0)})); t191214.next();) { Value i_86166 = t191214.now();
(void)({ const Value t191215 = self; ({ const Value t191216[] = {listed({f14230(i_86166, y12_86157, X_86154, r_86158, d_86155), f14230(add(i_86166, Value(1.0)), y12_86157, X_86154, r_86158, d_86155), f14230(add(i_86166, Value(2.0)), y12_86157, X_86154, r_86158, d_86155), (equal(i_86166, Value(4.0)) ? f14230(Value(7.0), y12_86157, X_86154, r_86158, d_86155) : f14230(add(i_86166, Value(3.0)), y12_86157, X_86154, r_86158, d_86155))}), ({ const Value t191217[] = {c2_86159, Value(1.06)}; call(G.dim8_3688, undefined, t191217, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191215, NM(804), SITE(125874), t191216, uint32_t(4)); }); });
}
}
return undefined;
}
// curb 108768
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value K_86619 = c[0]; Value a2_86620 = c[1]; Value b_86621 = c[2]; 
(void)({ const Value t192108 = K_86619; ({ const Value t192109[] = {a2_86620, b_86621, Value(0.0), Value(0.14), Value(0.1), ({ const Value t192110[] = {get(G.C2_3689, NM(3183), SITE(126235)), Value(0.8)}; call(G.dim8_3688, undefined, t192110, uint32_t(2)); })}; invoke(t192108, NM(372), SITE(126236), t192109, uint32_t(6)); }); });
(void)({ const Value t192111 = K_86619; ({ const Value t192112[] = {a2_86620, b_86621, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3689, NM(3183), SITE(126237))}; invoke(t192111, NM(450), SITE(126238), t192112, uint32_t(7)); }); });
return undefined;
}
// function 109296
Value w14321(const Call& c) { (void)c;   const Value K_86777 = c.fn->held_()[0];  Value q2_86822 = c[0]; 
return ({ const Value t193059 = K_86777; ({ const Value t193060[] = {q2_86822, Value(6.6), Value(3.2), Value(2.0)}; invoke(t193059, NM(3201), SITE(126727), t193060, uint32_t(4)); }); });
}
// here3 112217
bool f14692(Value s2_88632, double a2_88602, double b_88603) { 
return (less(s2_88632, Value(a2_88602), 3) && less(s2_88632, Value(b_88603), 0));
}
// where 114522
Value w14809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89036 = c[0]; 
Value f3_89037 = get(get(self, NM(2057), SITE(129362)), NM(139), SITE(129363)); double a2_89038 = (less(f3_89037, Value(0.0), 1) ? ({ double t196849 = G.ER_3897; (t196849 + G.OUT4_3899); }) : ({ double t196850 = G.EL_3896; (t196850 - G.OUT4_3899); }));
return Value((a2_89038 - (num(f3_89037) * num(({ const Value t196851 = self; ({ const Value t196852[] = {q2_89036}; invoke(t196851, NM(516), SITE(129364), t196852, uint32_t(1)); }); })))));
}
// quad 115295
Value w14822(const Call& c) { (void)c;     Value V5_89079 = c[0]; Value a2_89080 = c[1]; Value b_89081 = c[2]; Value c2_89082 = c[3]; Value d_89083 = c[4]; Value u0_89084 = c[5]; Value v0_89085 = c[6]; Value u1_89086 = c[7]; Value v1_89087 = c[8]; 
return ({ const Value t196972 = V5_89079; ({ Arr* t196973 = array(18); spread(t196973, a2_89080); t196973->push(u0_89084); t196973->push(v1_89087); spread(t196973, b_89081); t196973->push(u1_89086); t196973->push(v1_89087); spread(t196973, c2_89082); t196973->push(u1_89086); t196973->push(v0_89085); spread(t196973, a2_89080); t196973->push(u0_89084); t196973->push(v1_89087); spread(t196973, c2_89082); t196973->push(u1_89086); t196973->push(v0_89085); spread(t196973, d_89083); t196973->push(u0_89084); t196973->push(v0_89085); const Value t196973r = invoke(t196972, NM(2), SITE(129462), t196973->a, uint32_t(t196973->n)); keep(t196973); t196973r; }); });
}
// function 115592
Value w14841(const Call& c) { (void)c;     Value q2_89128 = c[0]; 
return Value((truthy(get(q2_89128, NM(3248), SITE(129502))) ? 1.0 : 0.0));
}
// function 115905
Value w14872(const Call& c) { (void)c;   const Value l_89218 = c.fn->held_()[0]; const Value X_89215 = c.fn->held_()[1]; const Value z_89216 = c.fn->held_()[2];   
return ({ const Value t197337 = l_89218; ({ const Value t197338[] = {X_89215, z_89216}; invoke(t197337, NM(54), SITE(129775), t197338, uint32_t(2)); }); });
}
// function 116544
Value w14972(const Call& c) { (void)c;   const double NG_89721 = num(c.fn->held_()[0]); const Value col_89762 = c.fn->held_()[1]; const Value K_89833 = c.fn->held_()[2]; const Value fine_89694 = c.fn->held_()[3]; const Value D10_89693 = c.fn->held_()[4]; const Value side7_89760 = c.fn->held_()[5];  Value p_89845 = c[0]; Value i_89846 = c[1]; 
if ((less(i_89846, Value(3.0), 0) || less(i_89846, Value((NG_89721 - 3.0)), 1))) {
(void)f14968(p_89845, element(col_89762, i_89846), K_89833, fine_89694, D10_89693, side7_89760);
}
return undefined;
}
// function 117105
Value w15079(const Call& c) { (void)c;     Value v_90346 = c[0]; 
return Value((num(v_90346) * 0.94));
}
// greats 117948
Value w15194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91207 = c[0]; 
Value w2_91208 = get(get(self, NM(159), SITE(133440)), NM(4), SITE(133441)); Value out10_91209 = Value(array());
for (Walk t201208(({ const Value t201209 = w2_91208; ({ const Value t201210[] = {Value((num(s2_91207) - 2600.0)), add(s2_91207, Value(26000.0)), TX(222)}; invoke(t201209, NM(75), SITE(133442), t201210, uint32_t(3)); }); })); t201208.next();) { Value i_91210 = t201208.now();
{
if ((({ Value t201211 = get(i_91210, NM(78), SITE(133443)); less(t201211, Value((num(s2_91207) - 100.0)), 0); }) && !truthy(({ const Value t201212 = G.BROAD_3997; ({ const Value t201213[] = {get(i_91210, NM(124), SITE(133444))}; invoke(t201212, NM(58), SITE(133445), t201213, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_91210, NM(124), SITE(133446)), TX(231)) || equal(get(i_91210, NM(124), SITE(133447)), TX(1876)))) {
continue;
}
Value g_91211 = ({ const Value t201214 = self; ({ const Value t201215[] = {i_91210}; invoke(t201214, NM(1074), SITE(133448), t201215, uint32_t(1)); }); });
if (truthy(({ const Value t201223 = ({ const bool t201221 = ({ Value t201218 = get(g_91211, NM(146), SITE(133449)); less(t201218, Value((truthy(({ const Value t201216 = G.ALONG_3999; ({ const Value t201217[] = {get(g_91211, NM(124), SITE(133450))}; invoke(t201216, NM(58), SITE(133451), t201217, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t201221 ? Value(t201221) : ({ const Value t201220 = get(self, NM(629), SITE(133452)); !truthy(t201220) ? t201220 : ({ const Value t201219[] = {g_91211}; call(G.isTrain_420, undefined, t201219, uint32_t(1)); }); }); }); truthy(t201223) ? t201223 : Value(({ double t201222 = (num(get(g_91211, NM(78), SITE(133453))) - num(s2_91207)); (t201222 > ((num(get(g_91211, NM(146), SITE(133454))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_91212 = ({ const Value t201224 = get(self, NM(489), SITE(133455)); ({ const Value t201225[] = {get(g_91211, NM(78), SITE(133456))}; invoke(t201224, NM(203), SITE(133457), t201225, uint32_t(1)); }); });
if ((less(get(g_91211, NM(78), SITE(133458)), s2_91207, 0) && !truthy((truthy(({ const Value t201239 = ({ Value t201237; t201237 = ({ const Value t201238 = q2_91212; if (t201238.none()) goto L201236; get(t201238, NM(577), SITE(133467)); }); L201236: t201237; }); !truthy(t201239) ? t201239 : get(q2_91212, NM(1732), SITE(133468)); })) ? Value(({ Value t201227 = ({ Value t201226 = get(g_91211, NM(78), SITE(133459)); add(t201226, get(get(q2_91212, NM(1732), SITE(133460)), NM(261), SITE(133461))); }); less(t201227, Value((num(s2_91207) - 50.0)), 1); })) : ({ const Value t201235 = ({ const bool t201230 = !truthy(q2_91212); !t201230 ? Value(t201230) : ({ const Value t201228 = G.BROAD_3997; ({ const Value t201229[] = {get(g_91211, NM(124), SITE(133462))}; invoke(t201228, NM(58), SITE(133463), t201229, uint32_t(1)); }); }); }); !truthy(t201235) ? t201235 : Value(!truthy(({ Value t201232; t201232 = ({ const Value t201233 = get(self, NM(2833), SITE(133464)); if (t201233.none()) goto L201231; ({ const Value t201234[] = {get(g_91211, NM(78), SITE(133465))}; invoke(t201233, NM(58), SITE(133466), t201234, uint32_t(1)); }); }); L201231: t201232; }))); }))))) {
continue;
}
if (!truthy(q2_91212)) {
(void)({ const Value t201240 = get(self, NM(489), SITE(133469)); ({ const Value t201241[] = {get(g_91211, NM(78), SITE(133470)), (q2_91212 = made(SHAPE(2107), {g_91211, get(g_91211, NM(78), SITE(133471)), get(g_91211, NM(146), SITE(133472))}))}; invoke(t201240, NM(206), SITE(133473), t201241, uint32_t(2)); }); });
}
(void)({ const Value t201242 = out10_91209; ({ const Value t201243[] = {q2_91212}; invoke(t201242, NM(2), SITE(133474), t201243, uint32_t(1)); }); });
}
}
for (Walk t201244(f4619(self, w2_91208, s2_91207)); t201244.next();) { Value g_91213 = t201244.now();
{
Value q2_91214 = ({ const Value t201245 = get(self, NM(489), SITE(133475)); ({ const Value t201246[] = {get(g_91213, NM(220), SITE(133476))}; invoke(t201245, NM(203), SITE(133477), t201246, uint32_t(1)); }); });
if (!truthy(q2_91214)) {
{
if (truthy(({ Value t201248; t201248 = ({ const Value t201249 = get(self, NM(2833), SITE(133478)); if (t201249.none()) goto L201247; ({ const Value t201250[] = {get(g_91213, NM(220), SITE(133479))}; invoke(t201249, NM(58), SITE(133480), t201250, uint32_t(1)); }); }); L201247: t201248; }))) {
continue;
}
(void)({ const Value t201251 = get(self, NM(489), SITE(133481)); ({ const Value t201252[] = {get(g_91213, NM(220), SITE(133482)), (q2_91214 = made(SHAPE(2108), {g_91213, get(g_91213, NM(78), SITE(133483)), get(g_91213, NM(146), SITE(133484)), Value((num(element(get(g_91213, NM(204), SITE(133485)), 0.0)) / 2.0))}))}; invoke(t201251, NM(206), SITE(133486), t201252, uint32_t(2)); }); });
}
}
(void)({ const Value t201253 = out10_91209; ({ const Value t201254[] = {q2_91214}; invoke(t201253, NM(2), SITE(133487), t201254, uint32_t(1)); }); });
}
}
for (Walk t201255(get(self, NM(489), SITE(133488))); t201255.next();) { const Value t201256 = listOf(t201255.now()); Value k_91215 = element(t201256, 0.0); Value q2_91216 = element(t201256, 1.0);
if (({ Value t201260 = ({ Value t201259 = get(q2_91216, NM(122), SITE(133489)); add(t201259, ({ const Value t201258 = get(q2_91216, NM(331), SITE(133490)); truthy(t201258) ? t201258 : (truthy(({ const Value t201257 = get(q2_91216, NM(577), SITE(133493)); !truthy(t201257) ? t201257 : get(q2_91216, NM(1732), SITE(133494)); })) ? get(get(q2_91216, NM(1732), SITE(133491)), NM(261), SITE(133492)) : Value(0.0)); })); }); less(t201260, Value((num(s2_91207) - 50.0)), 0); })) {
{
(void)({ Value t201262; t201262 = ({ const Value t201263 = get(q2_91216, NM(1732), SITE(133495)); if (t201263.none()) goto L201261; invoke(t201263, NM(504), SITE(133496), nullptr, uint32_t(0)); }); L201261: t201262; });
(void)({ const Value t201264 = get(self, NM(344), SITE(133497)); ({ const Value t201265[] = {get(q2_91216, NM(478), SITE(133498))}; invoke(t201264, NM(504), SITE(133499), t201265, uint32_t(1)); }); });
(void)({ const Value t201266 = get(self, NM(344), SITE(133500)); ({ const Value t201267[] = {get(q2_91216, NM(270), SITE(133501))}; invoke(t201266, NM(504), SITE(133502), t201267, uint32_t(1)); }); });
(void)({ const bool t201268 = true; set(q2_91216, NM(1073), Value(t201268), SITE(133503)); t201268; });
(void)({ const Value t201269 = get(self, NM(489), SITE(133504)); ({ const Value t201270[] = {k_91215}; invoke(t201269, NM(533), SITE(133505), t201270, uint32_t(1)); }); });
(void)({ const Value t201273 = ({ const Value t201272 = self; Value t201271 = get(t201272, NM(2833), SITE(133506)); if (!truthy(t201271)) { t201271 = construct(global(NM(488), SITE(133508)), nullptr, uint32_t(0)); set(t201272, NM(2833), t201271, SITE(133507)); } t201271; }); ({ const Value t201274[] = {k_91215}; invoke(t201273, NM(246), SITE(133509), t201274, uint32_t(1)); }); });
}
}
}
for (Walk t201275(out10_91209); t201275.next();) { Value q2_91217 = t201275.now();
if (truthy(({ const bool t201276 = !truthy(get(q2_91217, NM(1007), SITE(133510))); t201276 ? Value(t201276) : get(q2_91217, NM(96), SITE(133511)); }))) {
{
(void)({ const bool t201277 = true; set(q2_91217, NM(1007), Value(t201277), SITE(133512)); t201277; });
(void)({ const bool t201278 = false; set(q2_91217, NM(96), Value(t201278), SITE(133513)); t201278; });
{ try {
Value g_91218 = get(q2_91217, NM(730), SITE(133514)); Value H6_91219 = ({ const Value t201282 = get(g_91218, NM(227), SITE(133515)); !t201282.none() ? t201282 : ({ const Value t201280 = get(self, NM(3177), SITE(133516)); ({ const Value t201281[] = {get(g_91218, NM(78), SITE(133517)), get(g_91218, NM(146), SITE(133518))}; invoke(t201280, NM(54), SITE(133519), t201281, uint32_t(2)); }); }); }); Value was_91220 = get(q2_91217, NM(1732), SITE(133520));
if (truthy(get(g_91218, NM(368), SITE(133521)))) {
{
(void)({ const Value t201283 = H6_91219; set(q2_91217, NM(227), t201283, SITE(133522)); t201283; });
(void)({ const Value t201286 = ({ const Value t201284 = get(self, NM(159), SITE(133523)); ({ const Value t201285[] = {made(SHAPE(2109), {get(g_91218, NM(78), SITE(133524)), get(g_91218, NM(146), SITE(133525)), H6_91219, Value(2.0), Value(1536.0), Value(1024.0), get(g_91218, NM(204), SITE(133526)), get(self, NM(363), SITE(133527))}), get(g_91218, NM(302), SITE(133528))}; invoke(t201284, NM(302), SITE(133529), t201285, uint32_t(2)); }); }); set(q2_91217, NM(1732), t201286, SITE(133530)); t201286; });
if (truthy(get(q2_91217, NM(1732), SITE(133531)))) {
{
(void)({ Value t201288 = get(q2_91217, NM(1732), SITE(133534)); ({ const Value t201287 = get(get(self, NM(159), SITE(133532)), NM(231), SITE(133533)); set(t201288, NM(231), t201287, SITE(133535)); t201287; }); });
(void)({ const bool t201290 = ({ double t201289 = (num(element(get(g_91218, NM(204), SITE(133536)), 0.0)) / 2.0); (t201289 > (num(get(g_91218, NM(146), SITE(133537))) * 0.15)); }); set(q2_91217, NM(577), Value(t201290), SITE(133538)); t201290; });
(void)({ const Value t201291 = get(self, NM(344), SITE(133539)); ({ const Value t201292[] = {get(q2_91217, NM(270), SITE(133540))}; invoke(t201291, NM(504), SITE(133541), t201292, uint32_t(1)); }); });
(void)({ const Value t201293 = null; set(q2_91217, NM(270), t201293, SITE(133542)); t201293; });
}
}
(void)({ Value t201295; t201295 = ({ const Value t201296 = was_91220; if (t201296.none()) goto L201294; invoke(t201296, NM(504), SITE(133543), nullptr, uint32_t(0)); }); L201294: t201295; });
return Value(1.0);
}
}
(void)({ const Value t201301 = (!equal(({ const Value t201299 = self; ({ const Value t201300[] = {get(g_91218, NM(78), SITE(133547)), get(g_91218, NM(146), SITE(133548)), H6_91219}; invoke(t201299, NM(1511), SITE(133549), t201300, uint32_t(3)); }); }), null) ? H6_91219 : ({ const Value t201297 = self; ({ const Value t201298[] = {get(g_91218, NM(78), SITE(133544)), Value((30.0 - num(get(g_91218, NM(146), SITE(133545)))))}; invoke(t201297, NM(3307), SITE(133546), t201298, uint32_t(2)); }); })); set(q2_91217, NM(227), t201301, SITE(133550)); t201301; });
(void)({ const Value t201314 = ({ const Value t201302 = get(self, NM(159), SITE(133551)); ({ const Value t201303[] = {made(SHAPE(2110), {get(g_91218, NM(78), SITE(133552)), get(g_91218, NM(146), SITE(133553)), H6_91219, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_91218, NM(146), SITE(133554)))) * 1.5))), Value(({ double t201304 = G.SHARP3_3975; (t201304 / num(get(g_91218, NM(146), SITE(133555)))); })), Value(3.0), Value((truthy(({ const Value t201305 = G.BROAD_3997; ({ const Value t201306[] = {get(g_91218, NM(124), SITE(133556))}; invoke(t201305, NM(58), SITE(133557), t201306, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(363), SITE(133558)), Value((((less(get(g_91218, NM(146), SITE(133559)), Value(1800.0), 0) && !truthy(({ const Value t201307 = G.BROAD_3997; ({ const Value t201308[] = {get(g_91218, NM(124), SITE(133560))}; invoke(t201307, NM(58), SITE(133561), t201308, uint32_t(1)); }); }))) && !truthy(({ const Value t201309 = G.ALONG_3999; ({ const Value t201310[] = {get(g_91218, NM(124), SITE(133562))}; invoke(t201309, NM(58), SITE(133563), t201310, uint32_t(1)); }); }))) && !truthy(get(({ const Value t201311[] = {get(g_91218, NM(124), SITE(133564))}; call(G.hintOf_3848, undefined, t201311, uint32_t(1)); }), NM(577), SITE(133565))))), ({ const bool t201313 = !truthy(get(q2_91217, NM(414), SITE(133566))); !t201313 ? Value(t201313) : ({ const Value t201312[] = {get(g_91218, NM(124), SITE(133567))}; call(G.read3_3847, undefined, t201312, uint32_t(1)); }); })}), Value(function(w15195, "", 1, {g_91218}, 2))}; invoke(t201302, NM(302), SITE(133568), t201303, uint32_t(2)); }); }); set(q2_91217, NM(1732), t201314, SITE(133569)); t201314; });
(void)({ const Value t201315 = get(self, NM(344), SITE(133570)); ({ const Value t201316[] = {get(q2_91217, NM(478), SITE(133571))}; invoke(t201315, NM(504), SITE(133572), t201316, uint32_t(1)); }); });
(void)({ const Value t201317 = get(self, NM(344), SITE(133573)); ({ const Value t201318[] = {get(q2_91217, NM(270), SITE(133574))}; invoke(t201317, NM(504), SITE(133575), t201318, uint32_t(1)); }); });
(void)({ const Value t201320 = ({ const Value t201319 = null; set(q2_91217, NM(270), t201319, SITE(133576)); t201319; }); set(q2_91217, NM(478), t201320, SITE(133577)); t201320; });
if (truthy(({ const Value t201324 = ({ Value t201322; t201322 = ({ const Value t201323 = get(q2_91217, NM(1732), SITE(133578)); if (t201323.none()) goto L201321; get(t201323, NM(1793), SITE(133579)); }); L201321: t201322; }); !truthy(t201324) ? t201324 : f4410(q2_91217, get(g_91218, NM(124), SITE(133580)), undefined); }))) {
{
(void)f4455(self, q2_91217, null, ({ Value t201327 = get(({ const Value t201325 = get(self, NM(160), SITE(133581)); ({ const Value t201326[] = {get(g_91218, NM(78), SITE(133582)), Value(object())}; invoke(t201325, NM(54), SITE(133583), t201326, uint32_t(2)); }); }), NM(134), SITE(133584)); f4426(q2_91217, t201327, get(g_91218, NM(124), SITE(133585))); }));
(void)({ const bool t201328 = true; set(q2_91217, NM(1123), Value(t201328), SITE(133586)); t201328; });
}
}
if (truthy(get(q2_91217, NM(1732), SITE(133587)))) {
{
(void)({ Value t201330 = get(q2_91217, NM(1732), SITE(133590)); ({ const Value t201329 = get(get(self, NM(159), SITE(133588)), NM(231), SITE(133589)); set(t201330, NM(231), t201329, SITE(133591)); t201329; }); });
(void)({ const bool t201333 = ({ double t201332 = ({ double t201331 = (-num(get(get(q2_91217, NM(1732), SITE(133592)), NM(260), SITE(133593)))); Jmax(t201331, num(get(get(q2_91217, NM(1732), SITE(133594)), NM(261), SITE(133595)))); }); (t201332 > (num(get(g_91218, NM(146), SITE(133596))) * 0.45)); }); set(q2_91217, NM(577), Value(t201333), SITE(133597)); t201333; });
}
}
(void)({ Value t201335; t201335 = ({ const Value t201336 = was_91220; if (t201336.none()) goto L201334; invoke(t201336, NM(504), SITE(133598), nullptr, uint32_t(0)); }); L201334: t201335; });
}
 catch (Thrown& t201279) { (void)t201279; Value e_91222 = t201279.v;
(void)({ const Value t201337 = global(NM(2354), SITE(133599)); ({ const Value t201338[] = {TX(9020), get(get(q2_91217, NM(730), SITE(133600)), NM(124), SITE(133601)), get(e_91222, NM(2669), SITE(133602))}; invoke(t201337, NM(32), SITE(133603), t201338, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// herd 118238
Value w15211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91293 = c[0]; 
bool first3_91294 = !truthy(get(self, NM(3314), SITE(133900))); Value F7_91295 = ({ const Value t201581 = self; Value t201580 = get(t201581, NM(3314), SITE(133901)); if (!truthy(t201580)) { t201580 = construct(global(NM(428), SITE(133903)), nullptr, uint32_t(0)); set(t201581, NM(3314), t201580, SITE(133902)); } t201580; });
for (Walk t201582(({ const Value t201583 = F7_91295; invoke(t201583, NM(1336), SITE(133904), nullptr, uint32_t(0)); })); t201582.next();) { Value e_91296 = t201582.now();
(void)({ const double t201584 = 0.0; set(e_91296, NM(81), Value(t201584), SITE(133905)); t201584; });
}
(void)({ const Value t201585 = get(q2_91293, NM(1295), SITE(133906)); set(self, NM(1295), t201585, SITE(133907)); t201585; });
(void)({ const Value t201586 = get(q2_91293, NM(2956), SITE(133908)); ({ const Value t201587[] = {Value(function(w15212, "", 2, {F7_91295, q2_91293, Value(first3_91294), self}, 2))}; invoke(t201586, NM(21), SITE(133909), t201587, uint32_t(1)); }); });
(void)({ const Value t201588 = null; set(q2_91293, NM(2956), t201588, SITE(133910)); t201588; });
return undefined;
}
// cut3 118379
Value f15222(Value e_91371, Value yaw_91334) { Globals& G = *now_; 
return listed({({ const Value t201890[] = {Value((num(yaw_91334) - num(get(e_91371, NM(134), SITE(134211)))))}; call(G.wrap_4009, undefined, t201890, uint32_t(1)); }), Value(0.0), Value(({ Value t201891 = get(e_91371, NM(317), SITE(134212)); (num(t201891) / num(get(e_91371, NM(927), SITE(134213)))); })), Value(({ Value t201892 = get(e_91371, NM(317), SITE(134214)); (num(t201892) / num(get(e_91371, NM(3310), SITE(134215)))); }))});
}
// rear 118496
Value w15246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91451 = c[0]; Value lo_91452 = c[1]; Value hi_91453 = c[2]; Value both_91454 = c[3]; 
if (truthy(({ const Value t202033 = both_91454; !truthy(t202033) ? t202033 : get(get(self, NM(150), SITE(134308)), NM(2362), SITE(134309)); }))) {
{
const Value t202035 = listOf(({ const Value t202034[] = {d_91451}; call(G.span6_4029, undefined, t202034, uint32_t(1)); })); Value x02_91459 = element(t202035, 0.0); Value x12_91460 = element(t202035, 1.0);
for (Walk t202036(listed({Value(1.0), Value((-1.0))})); t202036.next();) { Value s2_91461 = t202036.now();
(void)({ const Value t202037 = get(get(self, NM(150), SITE(134310)), NM(2362), SITE(134311)); ({ const Value t202038[] = {made(SHAPE(2121), {(less(s2_91461, Value(0.0), 1) ? d_91451 : null), d_91451, Value(((num(s2_91461) * num(add(x02_91459, x12_91460))) / 2.0)), add(lo_91452, Value(((num(hi_91453) - num(lo_91452)) * 0.45))), Value((num(x12_91460) - num(x02_91459))), s2_91461, Value(true), Value(!!truthy(get(get(self, NM(150), SITE(134312)), NM(990), SITE(134313))))})}; invoke(t202037, NM(2), SITE(134314), t202038, uint32_t(1)); }); });
}
}
}
Value B13_91455 = get(get(self, NM(150), SITE(134315)), NM(1425), SITE(134316)); Value p_91456 = ({ Value t202040 = ({ const Value t202039[] = {d_91451}; call(G.path3_4022, undefined, t202039, uint32_t(1)); }); element(t202040, (truthy(both_91454) ? 1.0 : 0.0)); });
if (truthy(({ const bool t202041 = !truthy(B13_91455); t202041 ? Value(t202041) : get(B13_91455, NM(463), SITE(134317)); }))) {
{
(void)({ const Value t202042 = self; ({ const Value t202043[] = {p_91456, ({ const Value t202044 = get(self, NM(167), SITE(134318)); ({ const Value t202045[] = {Value(0.0), lo_91452, Value(0.0), hi_91453}; invoke(t202044, NM(300), SITE(134319), t202045, uint32_t(4)); }); }), (truthy(B13_91455) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t202042, NM(3337), SITE(134320), t202043, uint32_t(3)); }); });
return undefined;
}
}
Value g_91458 = ({ const Value t202046 = get(self, NM(167), SITE(134321)); ({ const Value t202047[] = {Value(0.0), lo_91452, Value(0.0), hi_91453}; invoke(t202046, NM(300), SITE(134322), t202047, uint32_t(4)); }); });
for (Walk t202048(listed({listed({Value(0.0), ({ const Value t202050 = get(B13_91455, NM(79), SITE(134323)); ({ const Value t202051[] = {Value(function(w15249, "", 1, {}, 2))}; invoke(t202050, NM(16), SITE(134324), t202051, uint32_t(1)); }); })}), listed({Value(0.38), get(B13_91455, NM(79), SITE(134325))}), listed({Value(0.44), ({ const Value t202052 = get(B13_91455, NM(79), SITE(134326)); ({ const Value t202053[] = {Value(function(w15250, "", 2, {B13_91455}, 2))}; invoke(t202052, NM(16), SITE(134327), t202053, uint32_t(1)); }); })}), listed({Value(0.46), get(B13_91455, NM(308), SITE(134328))}), listed({Value(1.0), get(B13_91455, NM(352), SITE(134329))})})); t202048.next();) { const Value t202049 = listOf(t202048.now()); Value t_91467 = element(t202049, 0.0); Value c2_91468 = element(t202049, 1.0);
(void)({ const Value t202054 = g_91458; ({ const Value t202055[] = {t_91467, f15247(c2_91468)}; invoke(t202054, NM(45), SITE(134330), t202055, uint32_t(2)); }); });
}
(void)({ const Value t202056 = g_91458; set(get(self, NM(167), SITE(134331)), NM(27), t202056, SITE(134332)); t202056; });
(void)({ const Value t202057 = get(self, NM(167), SITE(134333)); ({ const Value t202058[] = {p_91456}; invoke(t202057, NM(188), SITE(134334), t202058, uint32_t(1)); }); });
return undefined;
}
// sec 119795
Value w15287(const Call& c) { (void)c;     Value p_91618 = restArgs(c, 0); 
Value o_91619 = Value(array());
(void)({ const Value t202270 = p_91618; ({ const Value t202271[] = {Value(function(w15288, "", 2, {p_91618, o_91619}, 2))}; invoke(t202270, NM(21), SITE(134432), t202271, uint32_t(1)); }); });
return o_91619;
}
// inside9 119821
Value w15293(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91639 = c[0]; Value d_91640 = c[1]; Value draw4_91641 = c[2]; 
Value p_91642 = ({ const Value t202343 = G.clips_4050; ({ const Value t202344[] = {d_91640}; invoke(t202343, NM(203), SITE(134449), t202344, uint32_t(1)); }); });
if (!truthy(p_91642)) {
(void)({ const Value t202345 = G.clips_4050; ({ const Value t202346[] = {d_91640, (p_91642 = ({ const Value t202347[] = {d_91640}; construct(global(NM(402), SITE(134450)), t202347, uint32_t(1)); }))}; invoke(t202345, NM(206), SITE(134451), t202346, uint32_t(2)); }); });
}
(void)({ const Value t202348 = get(P16_91639, NM(167), SITE(134452)); invoke(t202348, NM(35), SITE(134453), nullptr, uint32_t(0)); });
(void)({ const Value t202349 = get(P16_91639, NM(167), SITE(134454)); ({ const Value t202350[] = {p_91642}; invoke(t202349, NM(322), SITE(134455), t202350, uint32_t(1)); }); });
(void)call(draw4_91641, undefined, nullptr, uint32_t(0));
(void)({ const Value t202351 = get(P16_91639, NM(167), SITE(134456)); invoke(t202351, NM(40), SITE(134457), nullptr, uint32_t(0)); });
return undefined;
}
// lid 122619
Value w15495(const Call& c) { (void)c;     Value P16_92126 = c[0]; 
for (Walk t205058(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t205058.next();) { const Value t205059 = listOf(t205058.now()); Value a2_92127 = element(t205059, 0.0); Value b_92128 = element(t205059, 1.0);
{
(void)({ const Value t205060 = P16_92126; ({ const Value t205061[] = {glue({TX(9206), add(a2_92127, Value(9.0)), TX(9207), Value((num(a2_92127) - 6.0)), TX(9208), add(a2_92127, Value(20.0)), TX(9209), add(b_92128, Value(3.0))}), Value(6.0), TX(2649), Value(0.85)}; invoke(t205060, NM(210), SITE(135247), t205061, uint32_t(4)); }); });
(void)({ const Value t205062 = P16_92126; ({ const Value t205063[] = {glue({TX(9206), add(a2_92127, Value(6.0)), TX(9207), Value((num(a2_92127) - 9.0)), TX(9208), add(a2_92127, Value(17.0)), TX(9209), b_92128}), Value(1.0), TX(260), Value(0.3)}; invoke(t205062, NM(210), SITE(135248), t205063, uint32_t(4)); }); });
}
}
return undefined;
}
// back 123303
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92267 = c[0]; 
(void)({ const Value t205847 = P16_92267; ({ const Value t205848[] = {({ const Value t205849[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx2_4044, undefined, t205849, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205847, NM(208), SITE(135498), t205848, uint32_t(2)); }); });
(void)({ const Value t205850 = P16_92267; ({ const Value t205851[] = {TX(9253), Value(0.7), TX(2593), Value(0.6)}; invoke(t205850, NM(210), SITE(135499), t205851, uint32_t(4)); }); });
Value e_92268 = ({ const Value t205852[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_4043, undefined, t205852, uint32_t(6)); });
(void)({ const Value t205853 = P16_92267; ({ const Value t205854[] = {({ const Value t205855[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx2_4044, undefined, t205855, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205853, NM(208), SITE(135500), t205854, uint32_t(2)); }); });
(void)({ const Value t205856 = P16_92267; ({ const Value t205857[] = {e_92268, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205856, NM(208), SITE(135501), t205857, uint32_t(2)); }); });
(void)({ const Value t205858 = P16_92267; ({ const Value t205859[] = {e_92268, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t205858, NM(271), SITE(135502), t205859, uint32_t(4)); }); });
(void)({ const Value t205860 = P16_92267; ({ const Value t205861[] = {e_92268, Value(0.6), TX(260), Value(0.8)}; invoke(t205860, NM(210), SITE(135503), t205861, uint32_t(4)); }); });
(void)({ const Value t205862 = P16_92267; ({ const Value t205863[] = {({ const Value t205864[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx2_4044, undefined, t205864, uint32_t(4)); }), TX(2636), Value(0.6)}; invoke(t205862, NM(208), SITE(135504), t205863, uint32_t(3)); }); });
(void)({ const Value t205865 = P16_92267; ({ const Value t205866[] = {({ const Value t205867[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_4043, undefined, t205867, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205865, NM(208), SITE(135505), t205866, uint32_t(2)); }); });
{ double i_92269 = 0.0;
for (; (i_92269 < 3.0); (i_92269 = (i_92269 + 1.0))) {
{
double a2_92270 = ((i_92269 * 2.094) + 0.5);
(void)({ const Value t205869 = P16_92267; ({ const Value t205870[] = {({ const Value t205871[] = {Value((9.0 * std::cos(a2_92270))), Value((72.0 + (9.0 * std::sin(a2_92270)))), Value(8.0), Value(5.6)}; call(G.ov2_4045, undefined, t205871, uint32_t(4)); }), TX(2619)}; invoke(t205869, NM(208), SITE(135506), t205870, uint32_t(2)); }); });
}
} }
(void)({ const Value t205872 = P16_92267; ({ const Value t205873[] = {({ const Value t205874[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov2_4045, undefined, t205874, uint32_t(3)); }), TX(2598)}; invoke(t205872, NM(208), SITE(135507), t205873, uint32_t(2)); }); });
(void)({ const Value t205875 = P16_92267; ({ const Value t205876[] = {({ const Value t205877[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx2_4044, undefined, t205877, uint32_t(5)); }), TX(2598)}; invoke(t205875, NM(208), SITE(135508), t205876, uint32_t(2)); }); });
(void)({ const Value t205878[] = {P16_92267, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9233), Value(false), Value(1.4)}; call(G.lam_7275, undefined, t205878, uint32_t(5)); });
(void)({ const Value t205879 = P16_92267; ({ const Value t205880[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t205879, NM(635), SITE(135509), t205880, uint32_t(4)); }); });
for (Walk t205881(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t205881.next();) { Value x_92271 = t205881.now();
(void)({ const Value t205882 = P16_92267; ({ const Value t205883[] = {({ const Value t205884[] = {Value((num(x_92271) - 4.0)), Value(38.0), add(x_92271, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx2_4044, undefined, t205884, uint32_t(5)); }), TX(46)}; invoke(t205882, NM(208), SITE(135510), t205883, uint32_t(2)); }); });
}
return undefined;
}
// back 123788
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92378 = c[0]; 
Value d_92379 = ({ const Value t206527[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_4046, undefined, t206527, uint32_t(5)); });
(void)({ const Value t206528 = P16_92378; ({ const Value t206529[] = {d_92379, Value(0.7), TX(2593), Value(0.8)}; invoke(t206528, NM(210), SITE(135785), t206529, uint32_t(4)); }); });
(void)({ const Value t206530 = P16_92378; ({ const Value t206531[] = {d_92379, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(260), Value(0.14)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t206530, NM(271), SITE(135786), t206531, uint32_t(4)); }); });
(void)({ const Value t206532 = P16_92378; ({ const Value t206533[] = {({ const Value t206534[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx2_4044, undefined, t206534, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t206532, NM(208), SITE(135787), t206533, uint32_t(3)); }); });
(void)({ const Value t206535[] = {P16_92378, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9306), Value(true), Value(1.6), TX(380)}; call(G.lam_7275, undefined, t206535, uint32_t(6)); });
(void)({ const Value t206536 = P16_92378; ({ const Value t206537[] = {({ const Value t206538[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4044, undefined, t206538, uint32_t(5)); }), TX(380)}; invoke(t206536, NM(208), SITE(135788), t206537, uint32_t(2)); }); });
(void)({ const Value t206539 = P16_92378; ({ const Value t206540[] = {({ const Value t206541[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4044, undefined, t206541, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.4), TX(260), Value(0.1)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t206539, NM(271), SITE(135789), t206540, uint32_t(4)); }); });
(void)({ const Value t206542 = P16_92378; ({ const Value t206543[] = {({ const Value t206544[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4044, undefined, t206544, uint32_t(5)); }), Value(0.5), TX(260), Value(0.6)}; invoke(t206542, NM(210), SITE(135790), t206543, uint32_t(4)); }); });
(void)({ const Value t206545 = P16_92378; ({ const Value t206546[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t206545, NM(635), SITE(135791), t206546, uint32_t(4)); }); });
for (Walk t206547(listed({Value(16.0), Value(28.0), Value(40.0)})); t206547.next();) { Value x_92380 = t206547.now();
(void)({ const Value t206548 = P16_92378; ({ const Value t206549[] = {({ const Value t206550[] = {x_92380, Value(95.0), Value(2.4)}; call(G.ov2_4045, undefined, t206550, uint32_t(3)); }), (equal(x_92380, Value(28.0)) ? TX(382) : TX(46))}; invoke(t206548, NM(135), SITE(135792), t206549, uint32_t(2)); }); });
}
(void)({ const Value t206551[] = {P16_92378, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_4059, undefined, t206551, uint32_t(4)); });
return undefined;
}
// back 123984
Value w15588(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92417 = c[0]; 
(void)({ const Value t206772[] = {P16_92417, TX(47), ({ const Value t206773[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx2_4044, undefined, t206773, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206772, uint32_t(3)); });
(void)({ const Value t206774[] = {P16_92417, TX(1954), ({ const Value t206775[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx2_4044, undefined, t206775, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206774, uint32_t(3)); });
(void)({ const Value t206776 = P16_92417; ({ const Value t206777[] = {({ const Value t206778[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx2_4044, undefined, t206778, uint32_t(5)); }), Value(0.6), TX(2593), Value(0.7)}; invoke(t206776, NM(210), SITE(135876), t206777, uint32_t(4)); }); });
(void)({ const Value t206779 = P16_92417; ({ const Value t206780[] = {({ const Value t206781[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx2_4044, undefined, t206781, uint32_t(5)); }), TX(2649), Value(0.8)}; invoke(t206779, NM(208), SITE(135877), t206780, uint32_t(3)); }); });
return undefined;
}
// q2 125763
Value f15704(Value t_92822, Value k_92820) { Globals& G = *now_; 
return ({ const Value t209687[] = {({ const Value t209692 = ({ const Value t209690 = ({ const Value t209688 = t_92822; ({ const Value t209689[] = {TX(249)}; invoke(t209688, NM(20), SITE(136827), t209689, uint32_t(1)); }); }); ({ const Value t209691[] = {Value(function(w15705, "", 1, {k_92820}, 2))}; invoke(t209690, NM(16), SITE(136828), t209691, uint32_t(1)); }); }); ({ const Value t209693[] = {TX(249)}; invoke(t209692, NM(17), SITE(136829), t209693, uint32_t(1)); }); })}; call(G.s_4175, undefined, t209687, uint32_t(1)); });
}
// bonnet 126114
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92890 = c[0]; 
(void)({ const Value t210377 = P16_92890; ({ const Value t210378[] = {({ const Value t210379[] = {TX(9973)}; call(G.s_4175, undefined, t210379, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210377, NM(208), SITE(137077), t210378, uint32_t(2)); }); });
(void)({ const Value t210380 = P16_92890; ({ const Value t210381[] = {({ const Value t210382[] = {TX(9973)}; call(G.s_4175, undefined, t210382, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t210380, NM(271), SITE(137078), t210381, uint32_t(4)); }); });
{ double x_92893 = 6.0;
for (; (x_92893 < 31.0); (void)(x_92893 = (x_92893 + 3.2))) {
(void)({ const Value t210384 = P16_92890; ({ const Value t210385[] = {glue({TX(278), Value(x_92893), TX(9974)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t210384, NM(210), SITE(137079), t210385, uint32_t(4)); }); });
} }
Value Z6_92891 = ({ const Value t210386[] = {TX(9975)}; call(G.s_4175, undefined, t210386, uint32_t(1)); });
(void)({ const Value t210387 = P16_92890; ({ const Value t210388[] = {Z6_92891}; invoke(t210387, NM(208), SITE(137080), t210388, uint32_t(1)); }); });
(void)({ const Value t210389 = P16_92890; ({ const Value t210390[] = {Z6_92891, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(373), Value(0.45)}), listed({Value(0.5), TX(373), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t210389, NM(271), SITE(137081), t210390, uint32_t(4)); }); });
(void)({ const Value t210391 = P16_92890; ({ const Value t210392[] = {Z6_92891, Value(0.35), TX(2593), Value(0.7)}; invoke(t210391, NM(210), SITE(137082), t210392, uint32_t(4)); }); });
(void)({ const Value t210393 = P16_92890; ({ const Value t210394[] = {TX(9976), Value(0.8), TX(2636), Value(0.9)}; invoke(t210393, NM(210), SITE(137083), t210394, uint32_t(4)); }); });
Value d_92892 = ({ const Value t210395[] = {TX(9977)}; call(G.s_4175, undefined, t210395, uint32_t(1)); });
(void)({ const Value t210396 = P16_92890; ({ const Value t210397[] = {d_92892}; invoke(t210396, NM(208), SITE(137084), t210397, uint32_t(1)); }); });
(void)({ const Value t210398 = P16_92890; ({ const Value t210399[] = {d_92892, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t210398, NM(271), SITE(137085), t210399, uint32_t(4)); }); });
(void)({ const Value t210400 = P16_92890; ({ const Value t210401[] = {({ const Value t210402[] = {TX(9978)}; call(G.s_4175, undefined, t210402, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t210400, NM(210), SITE(137086), t210401, uint32_t(4)); }); });
return undefined;
}
// dash 126574
Value w15727(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93018 = c[0]; 
Value TW_93019 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t211264 = P16_93018; ({ const Value t211265[] = {({ const Value t211266[] = {TX(10125)}; call(G.s_4175, undefined, t211266, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t211264, NM(208), SITE(137396), t211265, uint32_t(2)); }); });
(void)({ const Value t211267 = P16_93018; ({ const Value t211268[] = {({ const Value t211269[] = {TX(10125)}; call(G.s_4175, undefined, t211269, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t211267, NM(271), SITE(137397), t211268, uint32_t(4)); }); });
(void)({ const Value t211270 = P16_93018; ({ const Value t211271[] = {({ const Value t211272[] = {TX(10126)}; call(G.s_4175, undefined, t211272, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t211270, NM(208), SITE(137398), t211271, uint32_t(2)); }); });
(void)({ const Value t211273 = P16_93018; ({ const Value t211274[] = {({ const Value t211275[] = {TX(10126)}; call(G.s_4175, undefined, t211275, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t211273, NM(271), SITE(137399), t211274, uint32_t(4)); }); });
for (Walk t211276(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t211276.next();) { Value x_93026 = t211276.now();
(void)({ const Value t211277 = P16_93018; ({ const Value t211278[] = {glue({TX(278), x_93026, TX(10127), add(x_93026, Value(12.0)), TX(10128)}), Value(0.7), TX(260), Value(0.9)}; invoke(t211277, NM(210), SITE(137400), t211278, uint32_t(4)); }); });
}
(void)({ const Value t211279 = P16_93018; ({ const Value t211280[] = {({ const Value t211281[] = {TX(10129)}; call(G.s_4175, undefined, t211281, uint32_t(1)); }), Value(0.7), TX(260), Value(1.0)}; invoke(t211279, NM(210), SITE(137401), t211280, uint32_t(4)); }); });
(void)({ const Value t211282 = P16_93018; ({ const Value t211283[] = {({ const Value t211284[] = {TX(10130)}; call(G.s_4175, undefined, t211284, uint32_t(1)); }), Value(0.7), TX(260), Value(1.0)}; invoke(t211282, NM(210), SITE(137402), t211283, uint32_t(4)); }); });
Value K_93021 = ({ const Value t211285[] = {TX(10131)}; call(G.s_4175, undefined, t211285, uint32_t(1)); });
(void)({ const Value t211286 = P16_93018; ({ const Value t211287[] = {K_93021, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211286, NM(208), SITE(137403), t211287, uint32_t(2)); }); });
(void)({ const Value t211288 = P16_93018; ({ const Value t211289[] = {K_93021, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t211288, NM(271), SITE(137404), t211289, uint32_t(4)); }); });
(void)({ const Value t211290 = P16_93018; ({ const Value t211291[] = {K_93021, Value(0.4), TX(260), Value(0.8)}; invoke(t211290, NM(210), SITE(137405), t211291, uint32_t(4)); }); });
(void)({ const Value t211292 = P16_93018; ({ const Value t211293[] = {TX(10132), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t211292, NM(210), SITE(137406), t211293, uint32_t(4)); }); });
(void)({ const Value t211294 = P16_93018; ({ const Value t211295[] = {({ const Value t211296[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring4_4178, undefined, t211296, uint32_t(3)); }), TX(382), Value(0.85)}; invoke(t211294, NM(208), SITE(137407), t211295, uint32_t(3)); }); });
(void)({ const Value t211297 = P16_93018; ({ const Value t211298[] = {({ const Value t211299[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring4_4178, undefined, t211299, uint32_t(3)); }), TX(260)}; invoke(t211297, NM(208), SITE(137408), t211298, uint32_t(2)); }); });
(void)({ const Value t211300 = P16_93018; ({ const Value t211301[] = {({ const Value t211302[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring4_4178, undefined, t211302, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t211300, NM(208), SITE(137409), t211301, uint32_t(2)); }); });
(void)({ const Value t211303 = P16_93018; ({ const Value t211304[] = {({ const Value t211305[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring4_4178, undefined, t211305, uint32_t(3)); }), TX(281), Value(0.3)}; invoke(t211303, NM(208), SITE(137410), t211304, uint32_t(3)); }); });
for (Walk t211306(listed({Value((-27.6)), Value((-30.4))})); t211306.next();) { Value y_93027 = t211306.now();
{
(void)({ const Value t211307 = P16_93018; ({ const Value t211308[] = {({ const Value t211309[] = {Value(28.6), y_93027, Value(1.0)}; call(G.ring4_4178, undefined, t211309, uint32_t(3)); }), TX(2636)}; invoke(t211307, NM(208), SITE(137411), t211308, uint32_t(2)); }); });
(void)({ const Value t211310 = P16_93018; ({ const Value t211311[] = {glue({TX(10133), y_93027, TX(10134), add(y_93027, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t211310, NM(210), SITE(137412), t211311, uint32_t(4)); }); });
}
}
(void)({ const Value t211312 = P16_93018; ({ const Value t211313[] = {({ const Value t211314[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_4179, undefined, t211314, uint32_t(5)); }), TX(260)}; invoke(t211312, NM(208), SITE(137413), t211313, uint32_t(2)); }); });
{ double y_93028 = (-38.2);
for (; (y_93028 < (-34.0)); (void)(y_93028 = (y_93028 + 1.2))) {
(void)({ const Value t211316 = P16_93018; ({ const Value t211317[] = {glue({TX(10135), Value(y_93028), TX(10136), Value(y_93028)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t211316, NM(210), SITE(137414), t211317, uint32_t(4)); }); });
} }
Value Q6_93022 = ({ const Value t211318[] = {TX(10137)}; call(G.s_4175, undefined, t211318, uint32_t(1)); });
(void)({ const Value t211319 = P16_93018; ({ const Value t211320[] = {Q6_93022, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t211319, NM(208), SITE(137415), t211320, uint32_t(2)); }); });
(void)({ const Value t211321 = P16_93018; ({ const Value t211322[] = {Q6_93022, Value(0.35), TX(260), Value(0.8)}; invoke(t211321, NM(210), SITE(137416), t211322, uint32_t(4)); }); });
for (Walk t211323(listed({Value((-20.8)), Value((-24.4))})); t211323.next();) { Value y_93029 = t211323.now();
{ double x_93030 = 41.0;
for (; (x_93030 < 57.0); (void)(x_93030 = (x_93030 + 3.0))) {
{
(void)({ const Value t211325 = P16_93018; ({ const Value t211326[] = {({ const Value t211327[] = {Value(x_93030), y_93029, Value(1.0)}; call(G.ring4_4178, undefined, t211327, uint32_t(3)); }), TX(260)}; invoke(t211325, NM(208), SITE(137417), t211326, uint32_t(2)); }); });
(void)({ const Value t211328 = P16_93018; ({ const Value t211329[] = {({ const Value t211330[] = {Value(x_93030), y_93029, Value(0.5)}; call(G.ring4_4178, undefined, t211330, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t211328, NM(208), SITE(137418), t211329, uint32_t(2)); }); });
}
} }
}
for (Walk t211331(listed({Value((-29.4)), Value((-34.2))})); t211331.next();) { Value y_93031 = t211331.now();
{ double x_93032 = 41.6;
for (; (x_93032 < 56.0); (void)(x_93032 = (x_93032 + 4.4))) {
{
(void)({ const Value t211333 = P16_93018; ({ const Value t211334[] = {({ const Value t211335[] = {Value(x_93032), y_93031, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4179, undefined, t211335, uint32_t(5)); }), TX(260)}; invoke(t211333, NM(208), SITE(137419), t211334, uint32_t(2)); }); });
(void)({ const Value t211336 = P16_93018; ({ const Value t211337[] = {({ const Value t211338[] = {Value(x_93032), y_93031, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_4179, undefined, t211338, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t211336, NM(210), SITE(137420), t211337, uint32_t(4)); }); });
}
} }
}
{ double x_93033 = 41.0;
for (; (x_93033 < 57.0); (void)(x_93033 = (x_93033 + 3.0))) {
{
(void)({ const Value t211340 = P16_93018; ({ const Value t211341[] = {({ const Value t211342[] = {Value(x_93033), Value((-39.4)), Value(1.0)}; call(G.ring4_4178, undefined, t211342, uint32_t(3)); }), TX(260)}; invoke(t211340, NM(208), SITE(137421), t211341, uint32_t(2)); }); });
(void)({ const Value t211343 = P16_93018; ({ const Value t211344[] = {({ const Value t211345[] = {Value(x_93033), Value((-39.4)), Value(0.5)}; call(G.ring4_4178, undefined, t211345, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t211343, NM(208), SITE(137422), t211344, uint32_t(2)); }); });
}
} }
for (Walk t211346(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t211346.next();) { const Value t211347 = listOf(t211346.now()); Value x_93034 = element(t211347, 0.0); Value c2_93035 = element(t211347, 1.0);
{
(void)({ const Value t211348 = P16_93018; ({ const Value t211349[] = {({ const Value t211350[] = {x_93034, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_4179, undefined, t211350, uint32_t(5)); }), TX(260)}; invoke(t211348, NM(208), SITE(137423), t211349, uint32_t(2)); }); });
(void)({ const Value t211351 = P16_93018; ({ const Value t211352[] = {({ const Value t211353[] = {x_93034, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_4179, undefined, t211353, uint32_t(5)); }), c2_93035}; invoke(t211351, NM(208), SITE(137424), t211352, uint32_t(2)); }); });
}
}
Value Z6_93023 = ({ const Value t211354[] = {TX(10138)}; call(G.s_4175, undefined, t211354, uint32_t(1)); });
(void)({ const Value t211355 = P16_93018; ({ const Value t211356[] = {Z6_93023, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t211355, NM(208), SITE(137425), t211356, uint32_t(2)); }); });
(void)({ const Value t211357 = P16_93018; ({ const Value t211358[] = {Z6_93023, Value(0.35), TX(260), Value(0.8)}; invoke(t211357, NM(210), SITE(137426), t211358, uint32_t(4)); }); });
(void)({ const Value t211359 = P16_93018; ({ const Value t211360[] = {({ const Value t211361[] = {TX(10139)}; call(G.s_4175, undefined, t211361, uint32_t(1)); }), TX(260)}; invoke(t211359, NM(208), SITE(137427), t211360, uint32_t(2)); }); });
{ double y_93036 = (-36.0);
for (; (y_93036 < (-31.6)); (void)(y_93036 = (y_93036 + 1.1))) {
(void)({ const Value t211363 = P16_93018; ({ const Value t211364[] = {glue({TX(10140), Value(y_93036), TX(10141), Value(y_93036)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t211363, NM(210), SITE(137428), t211364, uint32_t(4)); }); });
} }
(void)f15728(TX(10142), 3.2, P16_93018);
(void)({ const Value t211365 = P16_93018; ({ const Value t211366[] = {({ const Value t211367[] = {TX(10143)}; call(G.s_4175, undefined, t211367, uint32_t(1)); }), TW_93019}; invoke(t211365, NM(208), SITE(137429), t211366, uint32_t(2)); }); });
(void)({ const Value t211368 = P16_93018; ({ const Value t211369[] = {({ const Value t211370[] = {TX(10143)}; call(G.s_4175, undefined, t211370, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.02)})})}; invoke(t211368, NM(271), SITE(137430), t211369, uint32_t(4)); }); });
(void)({ const Value t211371 = P16_93018; ({ const Value t211372[] = {({ const Value t211373[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring4_4178, undefined, t211373, uint32_t(3)); }), TX(260)}; invoke(t211371, NM(208), SITE(137431), t211372, uint32_t(2)); }); });
(void)({ const Value t211374 = P16_93018; ({ const Value t211375[] = {({ const Value t211376[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring4_4178, undefined, t211376, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211374, NM(210), SITE(137432), t211375, uint32_t(4)); }); });
(void)({ const Value t211377 = P16_93018; ({ const Value t211378[] = {({ const Value t211379[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring4_4178, undefined, t211379, uint32_t(3)); }), TX(281), Value(0.25)}; invoke(t211377, NM(208), SITE(137433), t211378, uint32_t(3)); }); });
(void)({ const Value t211380 = P16_93018; ({ const Value t211381[] = {({ const Value t211382[] = {TX(9535)}; call(G.s_4175, undefined, t211382, uint32_t(1)); }), TX(260)}; invoke(t211380, NM(208), SITE(137434), t211381, uint32_t(2)); }); });
(void)({ const Value t211383 = P16_93018; ({ const Value t211384[] = {({ const Value t211385[] = {TX(10144)}; call(G.s_4175, undefined, t211385, uint32_t(1)); }), TX(260)}; invoke(t211383, NM(208), SITE(137435), t211384, uint32_t(2)); }); });
(void)({ const Value t211386 = P16_93018; ({ const Value t211387[] = {({ const Value t211388[] = {TX(10145)}; call(G.s_4175, undefined, t211388, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t211386, NM(208), SITE(137436), t211387, uint32_t(2)); }); });
return undefined;
}
// front 127211
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93317 = c[0]; 
(void)({ const Value t212463 = P16_93317; ({ const Value t212464[] = {({ const Value t212465[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4205, undefined, t212465, uint32_t(4)); }), TX(260)}; invoke(t212463, NM(208), SITE(137805), t212464, uint32_t(2)); }); });
(void)({ const Value t212466 = P16_93317; ({ const Value t212467[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t212466, NM(723), SITE(137806), t212467, uint32_t(3)); }); });
(void)({ const Value t212468[] = {P16_93317, ({ const Value t212469[] = {G.E41f_4230}; call(G.half2_4200, undefined, t212469, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_4207, undefined, t212468, uint32_t(6)); });
(void)({ const Value t212470[] = {P16_93317, ({ const Value t212471[] = {TX(10307)}; call(G.half2_4200, undefined, t212471, uint32_t(1)); }), ({ const Value t212472[] = {TX(10308)}; call(G.half2_4200, undefined, t212472, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane6_4209, undefined, t212470, uint32_t(5)); });
(void)({ const Value t212473 = P16_93317; ({ const Value t212474[] = {({ const Value t212475[] = {TX(10309)}; call(G.half2_4200, undefined, t212475, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t212473, NM(271), SITE(137807), t212474, uint32_t(4)); }); });
(void)({ const Value t212476 = P16_93317; ({ const Value t212477[] = {({ const Value t212478[] = {TX(10310)}; call(G.run4_4203, undefined, t212478, uint32_t(1)); }), Value(1.1), TX(260), Value(1.0)}; invoke(t212476, NM(210), SITE(137808), t212477, uint32_t(4)); }); });
(void)({ const Value t212479 = P16_93317; ({ const Value t212480[] = {({ const Value t212481[] = {TX(10311)}; call(G.run4_4203, undefined, t212481, uint32_t(1)); }), Value(1.1), TX(260), Value(1.0)}; invoke(t212479, NM(210), SITE(137809), t212480, uint32_t(4)); }); });
(void)({ const Value t212482 = P16_93317; ({ const Value t212483[] = {({ const Value t212484[] = {TX(10312)}; call(G.run4_4203, undefined, t212484, uint32_t(1)); }), Value(0.8), TX(260), Value(0.9)}; invoke(t212482, NM(210), SITE(137810), t212483, uint32_t(4)); }); });
(void)({ const Value t212485 = P16_93317; ({ const Value t212486[] = {({ const Value t212487[] = {TX(10313)}; call(G.run4_4203, undefined, t212487, uint32_t(1)); }), Value(0.8), TX(260), Value(0.9)}; invoke(t212485, NM(210), SITE(137811), t212486, uint32_t(4)); }); });
(void)({ const Value t212488 = P16_93317; ({ const Value t212489[] = {({ const Value t212490[] = {TX(10314)}; call(G.half2_4200, undefined, t212490, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(307), Value(0.26)}), listed({Value(0.25), TX(307), Value(0.34)}), listed({Value(0.6), TX(307), Value(0.06)}), listed({Value(1.0), TX(373), Value(0.12)})})}; invoke(t212488, NM(271), SITE(137812), t212489, uint32_t(4)); }); });
(void)({ const Value t212491 = P16_93317; ({ const Value t212492[] = {({ const Value t212493[] = {TX(10315)}; call(G.arch2_4201, undefined, t212493, uint32_t(1)); }), Value(0.6), TX(2593), Value(0.85)}; invoke(t212491, NM(210), SITE(137813), t212492, uint32_t(4)); }); });
(void)({ const Value t212494 = P16_93317; ({ const Value t212495[] = {({ const Value t212496[] = {TX(10316)}; call(G.run4_4203, undefined, t212496, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.6)}; invoke(t212494, NM(574), SITE(137814), t212495, uint32_t(4)); }); });
for (Walk t212497(listed({Value((-1.0)), Value(1.0)})); t212497.next();) { Value s2_93319 = t212497.now();
{
Value q2_93320 = ({ const Value t212498[] = {glue({Value((num(s2_93319) * 8.0)), TX(10317), Value((num(s2_93319) * 8.4)), TX(10318), Value((num(s2_93319) * 9.6)), TX(10319), Value((num(s2_93319) * 13.0)), TX(10320), Value((num(s2_93319) * 17.0)), TX(10321), Value((num(s2_93319) * 21.0)), TX(10322)})}; call(G.shut_4202, undefined, t212498, uint32_t(1)); });
(void)({ const Value t212499 = P16_93317; ({ const Value t212500[] = {q2_93320, Value(({ double t212501 = (num(s2_93319) * 8.0); Jmin(t212501, (num(s2_93319) * 21.0)); })), Value(({ double t212502 = (num(s2_93319) * 8.0); Jmax(t212502, (num(s2_93319) * 21.0)); })), (less(s2_93319, Value(0.0), 1) ? listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.22), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.0)})}) : listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.78), TX(307), Value(0.5)}), listed({Value(1.0), TX(373), Value(0.4)})}))}; invoke(t212499, NM(1870), SITE(137815), t212500, uint32_t(4)); }); });
}
}
(void)({ const Value t212503 = P16_93317; ({ const Value t212504[] = {({ const Value t212505[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov3_4204, undefined, t212505, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(0.5), TX(373), Value(0.15)}), listed({Value(1.0), TX(373), Value(0.3)})})}; invoke(t212503, NM(1871), SITE(137816), t212504, uint32_t(4)); }); });
(void)({ const Value t212506 = P16_93317; ({ const Value t212507[] = {({ const Value t212508[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov3_4204, undefined, t212508, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212506, NM(135), SITE(137817), t212507, uint32_t(2)); }); });
(void)({ const Value t212509 = P16_93317; ({ const Value t212510[] = {({ const Value t212511[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov3_4204, undefined, t212511, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t212509, NM(135), SITE(137818), t212510, uint32_t(2)); }); });
(void)({ const Value t212512 = P16_93317; ({ const Value t212513[] = {({ const Value t212514[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov3_4204, undefined, t212514, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t212512, NM(1871), SITE(137819), t212513, uint32_t(4)); }); });
(void)({ const Value t212515 = P16_93317; ({ const Value t212516[] = {TX(1954), ({ const Value t212517[] = {TX(10323)}; call(G.shut_4202, undefined, t212517, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t212515, NM(292), SITE(137820), t212516, uint32_t(3)); }); });
(void)({ const Value t212518 = P16_93317; ({ const Value t212519[] = {({ const Value t212520[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov3_4204, undefined, t212520, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t212518, NM(135), SITE(137821), t212519, uint32_t(2)); }); });
(void)({ const Value t212521 = P16_93317; ({ const Value t212522[] = {TX(230), ({ const Value t212523[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov3_4204, undefined, t212523, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t212521, NM(292), SITE(137822), t212522, uint32_t(3)); }); });
(void)({ const Value t212524 = P16_93317; ({ const Value t212525[] = {TX(9024), TX(10324), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t212524, NM(292), SITE(137823), t212525, uint32_t(3)); }); });
(void)({ const Value t212526 = P16_93317; ({ const Value t212527[] = {({ const Value t212528[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov3_4204, undefined, t212528, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t212526, NM(1871), SITE(137824), t212527, uint32_t(4)); }); });
(void)({ const Value t212529 = P16_93317; ({ const Value t212530[] = {({ const Value t212531[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov3_4204, undefined, t212531, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t212529, NM(135), SITE(137825), t212530, uint32_t(3)); }); });
(void)({ const Value t212532 = P16_93317; ({ const Value t212533[] = {({ const Value t212534[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov3_4204, undefined, t212534, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.4)})})}; invoke(t212532, NM(1871), SITE(137826), t212533, uint32_t(4)); }); });
(void)({ const Value t212535 = P16_93317; ({ const Value t212536[] = {({ const Value t212537[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov3_4204, undefined, t212537, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212535, NM(135), SITE(137827), t212536, uint32_t(2)); }); });
(void)({ const Value t212538 = P16_93317; ({ const Value t212539[] = {TX(9024), ({ const Value t212540[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov3_4204, undefined, t212540, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t212538, NM(292), SITE(137828), t212539, uint32_t(3)); }); });
(void)({ const Value t212541 = P16_93317; ({ const Value t212542[] = {({ const Value t212543[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov3_4204, undefined, t212543, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t212541, NM(1871), SITE(137829), t212542, uint32_t(4)); }); });
(void)({ const Value t212544 = P16_93317; ({ const Value t212545[] = {({ const Value t212546[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov3_4204, undefined, t212546, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t212544, NM(574), SITE(137830), t212545, uint32_t(4)); }); });
(void)({ const Value t212547 = P16_93317; ({ const Value t212548[] = {({ const Value t212549[] = {TX(10325)}; call(G.half2_4200, undefined, t212549, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(0.6), TX(373), Value(0.1)}), listed({Value(0.9), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.28)})})}; invoke(t212547, NM(271), SITE(137831), t212548, uint32_t(4)); }); });
(void)({ const Value t212550 = P16_93317; ({ const Value t212551[] = {({ const Value t212552[] = {TX(10326)}; call(G.arch2_4201, undefined, t212552, uint32_t(1)); }), Value(0.5), TX(307), Value(0.35)}; invoke(t212550, NM(210), SITE(137832), t212551, uint32_t(4)); }); });
(void)({ const Value t212553 = P16_93317; ({ const Value t212554[] = {({ const Value t212555[] = {TX(10327)}; call(G.shut_4202, undefined, t212555, uint32_t(1)); }), TX(380)}; invoke(t212553, NM(135), SITE(137833), t212554, uint32_t(2)); }); });
(void)({ const Value t212556 = P16_93317; ({ const Value t212557[] = {({ const Value t212558[] = {TX(10327)}; call(G.shut_4202, undefined, t212558, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t212556, NM(1871), SITE(137834), t212557, uint32_t(4)); }); });
(void)({ const Value t212559 = P16_93317; ({ const Value t212560[] = {({ const Value t212561[] = {TX(10327)}; call(G.shut_4202, undefined, t212561, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t212559, NM(574), SITE(137835), t212560, uint32_t(4)); }); });
(void)({ const Value t212562 = P16_93317; ({ const Value t212563[] = {({ const Value t212564[] = {TX(10328)}; call(G.half2_4200, undefined, t212564, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t212562, NM(208), SITE(137836), t212563, uint32_t(2)); }); });
(void)({ const Value t212565 = P16_93317; ({ const Value t212566[] = {({ const Value t212567[] = {TX(10328)}; call(G.half2_4200, undefined, t212567, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t212565, NM(210), SITE(137837), t212566, uint32_t(4)); }); });
(void)({ const Value t212568 = P16_93317; ({ const Value t212569[] = {({ const Value t212570[] = {TX(10329)}; call(G.half2_4200, undefined, t212570, uint32_t(1)); }), TX(260)}; invoke(t212568, NM(208), SITE(137838), t212569, uint32_t(2)); }); });
(void)({ const Value t212571 = P16_93317; ({ const Value t212572[] = {({ const Value t212573[] = {TX(10330)}; call(G.arch2_4201, undefined, t212573, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t212571, NM(210), SITE(137839), t212572, uint32_t(4)); }); });
(void)({ const Value t212574 = P16_93317; ({ const Value t212575[] = {({ const Value t212576[] = {TX(10331)}; call(G.half2_4200, undefined, t212576, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t212574, NM(271), SITE(137840), t212575, uint32_t(4)); }); });
(void)({ const Value t212577 = P16_93317; ({ const Value t212578[] = {({ const Value t212579[] = {TX(10332)}; call(G.run4_4203, undefined, t212579, uint32_t(1)); }), Value(0.5), TX(307), Value(0.4)}; invoke(t212577, NM(574), SITE(137841), t212578, uint32_t(4)); }); });
Value M7_93318 = ({ const Value t212580[] = {TX(10333)}; call(G.half2_4200, undefined, t212580, uint32_t(1)); });
(void)({ const Value t212581 = P16_93317; ({ const Value t212582[] = {M7_93318, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t212581, NM(208), SITE(137842), t212582, uint32_t(2)); }); });
(void)({ const Value t212583 = P16_93317; ({ const Value t212584[] = {M7_93318, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(260), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t212583, NM(271), SITE(137843), t212584, uint32_t(4)); }); });
(void)({ const Value t212585 = P16_93317; ({ const Value t212586[] = {M7_93318, Value(0.4), TX(2593), Value(0.7)}; invoke(t212585, NM(210), SITE(137844), t212586, uint32_t(4)); }); });
(void)({ const Value t212587 = P16_93317; ({ const Value t212588[] = {({ const Value t212589[] = {TX(10334)}; call(G.half2_4200, undefined, t212589, uint32_t(1)); }), TX(260)}; invoke(t212587, NM(208), SITE(137845), t212588, uint32_t(2)); }); });
for (Walk t212590(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t212590.next();) { Value y_93321 = t212590.now();
(void)({ const Value t212591 = P16_93317; ({ const Value t212592[] = {glue({TX(278), ({ const Value t212593[] = {Value(((-41.0) - ((num(y_93321) - 22.0) * 0.6)))}; call(G.R_4196, undefined, t212593, uint32_t(1)); }), TX(1), y_93321, TX(9447), ({ const Value t212594[] = {Value((41.0 + ((num(y_93321) - 22.0) * 0.6)))}; call(G.R_4196, undefined, t212594, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t212591, NM(210), SITE(137846), t212592, uint32_t(4)); }); });
}
(void)({ const Value t212595 = P16_93317; ({ const Value t212596[] = {({ const Value t212597[] = {TX(10335)}; call(G.arch2_4201, undefined, t212597, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t212595, NM(210), SITE(137847), t212596, uint32_t(4)); }); });
(void)({ const Value t212598 = P16_93317; ({ const Value t212599[] = {({ const Value t212600[] = {TX(10336)}; call(G.shut_4202, undefined, t212600, uint32_t(1)); }), TX(260)}; invoke(t212598, NM(135), SITE(137848), t212599, uint32_t(2)); }); });
(void)({ const Value t212601 = P16_93317; ({ const Value t212602[] = {({ const Value t212603[] = {TX(10337)}; call(G.shut_4202, undefined, t212603, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t212601, NM(1871), SITE(137849), t212602, uint32_t(4)); }); });
(void)({ const Value t212604 = P16_93317; ({ const Value t212605[] = {({ const Value t212606[] = {TX(10338)}; call(G.run4_4203, undefined, t212606, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t212604, NM(574), SITE(137850), t212605, uint32_t(4)); }); });
(void)({ const Value t212607 = P16_93317; ({ const Value t212608[] = {({ const Value t212609[] = {TX(10339)}; call(G.half2_4200, undefined, t212609, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t212607, NM(271), SITE(137851), t212608, uint32_t(4)); }); });
(void)({ const Value t212610 = P16_93317; ({ const Value t212611[] = {({ const Value t212612[] = {TX(10340)}; call(G.shut_4202, undefined, t212612, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t212610, NM(1871), SITE(137852), t212611, uint32_t(4)); }); });
(void)({ const Value t212613 = P16_93317; ({ const Value t212614[] = {({ const Value t212615[] = {TX(10341)}; call(G.run4_4203, undefined, t212615, uint32_t(1)); }), Value(0.6), TX(260), Value(0.9)}; invoke(t212613, NM(574), SITE(137853), t212614, uint32_t(4)); }); });
(void)({ const Value t212616 = P16_93317; ({ const Value t212617[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t212616, NM(635), SITE(137854), t212617, uint32_t(4)); }); });
(void)({ const Value t212618 = P16_93317; ({ const Value t212619[] = {({ const Value t212620[] = {TX(10342)}; call(G.run4_4203, undefined, t212620, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t212618, NM(574), SITE(137855), t212619, uint32_t(4)); }); });
return undefined;
}
// draw 127874
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93432 = c[0]; 
Value c2_93433 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t213951[] = {P16_93432, Value(5.0)}; call(G.stalks_4214, undefined, t213951, uint32_t(2)); });
for (Walk t213952(listed({Value((-1.0)), Value(1.0)})); t213952.next();) { Value k_93435 = t213952.now();
{
(void)({ const Value t213953[] = {P16_93432, listed({listed({Value((num(k_93435) * 6.0)), Value(1.0)}), listed({Value((num(k_93435) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_93433}; call(G.spoke2_4212, undefined, t213953, uint32_t(5)); });
(void)({ const Value t213954[] = {P16_93432, listed({listed({Value((num(k_93435) * 3.4)), Value((-4.0))}), listed({Value((num(k_93435) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_93433}; call(G.spoke2_4212, undefined, t213954, uint32_t(5)); });
}
}
(void)({ const Value t213955[] = {P16_93432, Value(18.6), Value(3.2), c2_93433}; call(G.rim2_4211, undefined, t213955, uint32_t(4)); });
Value h4_93434 = ({ const Value t213956[] = {TX(10599)}; call(G.half2_4200, undefined, t213956, uint32_t(1)); });
(void)({ const Value t213957 = P16_93432; ({ const Value t213958[] = {h4_93434, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t213957, NM(271), SITE(138297), t213958, uint32_t(4)); }); });
(void)({ const Value t213959 = P16_93432; ({ const Value t213960[] = {h4_93434, Value(0.4), TX(260), Value(0.8)}; invoke(t213959, NM(210), SITE(138298), t213960, uint32_t(4)); }); });
(void)({ const Value t213961 = P16_93432; ({ const Value t213962[] = {({ const Value t213963[] = {TX(10600)}; call(G.run4_4203, undefined, t213963, uint32_t(1)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t213961, NM(574), SITE(138299), t213962, uint32_t(4)); }); });
(void)({ const Value t213964 = P16_93432; ({ const Value t213965[] = {({ const Value t213966[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4204, undefined, t213966, uint32_t(3)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t213964, NM(210), SITE(138300), t213965, uint32_t(4)); }); });
return undefined;
}
// draw 129126
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93643 = c[0]; 
for (Walk t216457(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t216457.next();) { const Value t216458 = listOf(t216457.now()); Value x_93644 = element(t216458, 0.0); Value y_93645 = element(t216458, 1.0);
(void)({ const Value t216459 = P16_93643; ({ const Value t216460[] = {({ const Value t216461[] = {glue({x_93644, TX(1), y_93645, TX(11070)})}; call(G.run4_4203, undefined, t216461, uint32_t(1)); }), Value(0.8), TX(260), Value(0.9)}; invoke(t216459, NM(574), SITE(139122), t216460, uint32_t(4)); }); });
}
(void)({ const Value t216462[] = {P16_93643, ({ const Value t216463[] = {TX(11071)}; call(G.run4_4203, undefined, t216463, uint32_t(1)); }), Value(2.8), TX(2619)}; call(G.tube6_4226, undefined, t216462, uint32_t(4)); });
(void)({ const Value t216464 = P16_93643; ({ const Value t216465[] = {TX(11072), Value(2.0), TX(260), Value(0.8)}; invoke(t216464, NM(210), SITE(139123), t216465, uint32_t(4)); }); });
(void)({ const Value t216466 = P16_93643; ({ const Value t216467[] = {TX(11072), Value(1.5), TX(2619), Value(1.0)}; invoke(t216466, NM(210), SITE(139124), t216467, uint32_t(4)); }); });
(void)({ const Value t216468[] = {P16_93643, ({ const Value t216469[] = {TX(11073)}; call(G.run4_4203, undefined, t216469, uint32_t(1)); }), Value(1.2), TX(2619), Value(0.4)}; call(G.tube6_4226, undefined, t216468, uint32_t(5)); });
(void)({ const Value t216470 = P16_93643; ({ const Value t216471[] = {({ const Value t216472[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_4205, undefined, t216472, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216470, NM(135), SITE(139125), t216471, uint32_t(2)); }); });
(void)({ const Value t216473 = P16_93643; ({ const Value t216474[] = {({ const Value t216475[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov3_4204, undefined, t216475, uint32_t(3)); }), TX(46)}; invoke(t216473, NM(135), SITE(139126), t216474, uint32_t(2)); }); });
(void)({ const Value t216476[] = {P16_93643, TX(11074), Value(5.2), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t216476, uint32_t(5)); });
{ double x_93646 = 41.0;
for (; (x_93646 < 57.0); (void)(x_93646 = (x_93646 + 2.0))) {
(void)({ const Value t216478 = P16_93643; ({ const Value t216479[] = {glue({TX(278), Value(x_93646), TX(1), ({ const Value t216480[] = {Value((6.2 - ((x_93646 - 39.0) * 0.21)))}; call(G.R_4196, undefined, t216480, uint32_t(1)); }), TX(11075)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t216478, NM(574), SITE(139127), t216479, uint32_t(4)); }); });
} }
return undefined;
}
// rear 129144
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93647 = c[0]; 
(void)({ const Value t216481 = P16_93647; ({ const Value t216482[] = {TX(11076), Value(1.2), TX(260), Value(1.0)}; invoke(t216481, NM(574), SITE(139128), t216482, uint32_t(4)); }); });
(void)({ const Value t216483 = P16_93647; ({ const Value t216484[] = {({ const Value t216485[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4204, undefined, t216485, uint32_t(4)); }), TX(260)}; invoke(t216483, NM(135), SITE(139129), t216484, uint32_t(2)); }); });
(void)({ const Value t216486 = P16_93647; ({ const Value t216487[] = {({ const Value t216488[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov3_4204, undefined, t216488, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t216486, NM(1871), SITE(139130), t216487, uint32_t(4)); }); });
(void)({ const Value t216489[] = {P16_93647, ({ const Value t216490[] = {TX(11077)}; call(G.run4_4203, undefined, t216490, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4226, undefined, t216489, uint32_t(5)); });
(void)({ const Value t216491[] = {P16_93647, TX(11078), Value(3.4), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t216491, uint32_t(5)); });
(void)({ const Value t216492 = P16_93647; ({ const Value t216493[] = {({ const Value t216494[] = {TX(11079)}; call(G.half2_4200, undefined, t216494, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216492, NM(208), SITE(139131), t216493, uint32_t(2)); }); });
(void)({ const Value t216495 = P16_93647; ({ const Value t216496[] = {({ const Value t216497[] = {TX(11080)}; call(G.half2_4200, undefined, t216497, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216495, NM(208), SITE(139132), t216496, uint32_t(2)); }); });
(void)({ const Value t216498[] = {P16_93647, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t216498, uint32_t(3)); });
(void)({ const Value t216499[] = {P16_93647, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_4218, undefined, t216499, uint32_t(2)); });
(void)({ const Value t216500[] = {P16_93647, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_4218, undefined, t216500, uint32_t(2)); });
(void)({ const Value t216501[] = {P16_93647, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t216501, uint32_t(3)); });
(void)({ const Value t216502[] = {P16_93647, Value(138.0)}; call(G.hat3_4221, undefined, t216502, uint32_t(2)); });
(void)({ const Value t216503[] = {P16_93647, ({ const Value t216504[] = {TX(11081)}; call(G.half2_4200, undefined, t216504, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_4219, undefined, t216503, uint32_t(4)); });
(void)({ const Value t216505 = P16_93647; ({ const Value t216506[] = {({ const Value t216507[] = {TX(11082)}; call(G.shut_4202, undefined, t216507, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t216505, NM(135), SITE(139133), t216506, uint32_t(2)); }); });
(void)({ const Value t216508 = P16_93647; ({ const Value t216509[] = {({ const Value t216510[] = {TX(11082)}; call(G.shut_4202, undefined, t216510, uint32_t(1)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t216508, NM(574), SITE(139134), t216509, uint32_t(4)); }); });
Value e_93648 = ({ const Value t216511[] = {TX(11083)}; call(G.shut_4202, undefined, t216511, uint32_t(1)); });
(void)({ const Value t216512 = P16_93647; ({ const Value t216513[] = {e_93648, TX(2619)}; invoke(t216512, NM(208), SITE(139135), t216513, uint32_t(2)); }); });
(void)({ const Value t216514 = P16_93647; ({ const Value t216515[] = {e_93648, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t216514, NM(271), SITE(139136), t216515, uint32_t(4)); }); });
(void)({ const Value t216516 = P16_93647; ({ const Value t216517[] = {e_93648, Value(0.4), TX(260), Value(0.7)}; invoke(t216516, NM(210), SITE(139137), t216517, uint32_t(4)); }); });
(void)({ const Value t216518 = P16_93647; ({ const Value t216519[] = {({ const Value t216520[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov3_4204, undefined, t216520, uint32_t(3)); }), TX(260)}; invoke(t216518, NM(208), SITE(139138), t216519, uint32_t(2)); }); });
(void)({ const Value t216521 = P16_93647; ({ const Value t216522[] = {({ const Value t216523[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov3_4204, undefined, t216523, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t216521, NM(208), SITE(139139), t216522, uint32_t(2)); }); });
(void)({ const Value t216524 = P16_93647; ({ const Value t216525[] = {({ const Value t216526[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov3_4204, undefined, t216526, uint32_t(3)); }), TX(260)}; invoke(t216524, NM(208), SITE(139140), t216525, uint32_t(2)); }); });
(void)({ const Value t216527 = P16_93647; ({ const Value t216528[] = {({ const Value t216529[] = {TX(11084)}; call(G.half2_4200, undefined, t216529, uint32_t(1)); }), TX(260)}; invoke(t216527, NM(208), SITE(139141), t216528, uint32_t(2)); }); });
(void)({ const Value t216530 = P16_93647; ({ const Value t216531[] = {({ const Value t216532[] = {TX(11085)}; call(G.shut_4202, undefined, t216532, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216530, NM(135), SITE(139142), t216531, uint32_t(2)); }); });
(void)({ const Value t216533 = P16_93647; ({ const Value t216534[] = {({ const Value t216535[] = {TX(11085)}; call(G.shut_4202, undefined, t216535, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t216533, NM(574), SITE(139143), t216534, uint32_t(4)); }); });
(void)({ const Value t216536 = P16_93647; ({ const Value t216537[] = {({ const Value t216538[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov3_4204, undefined, t216538, uint32_t(3)); }), TX(2619)}; invoke(t216536, NM(135), SITE(139144), t216537, uint32_t(2)); }); });
(void)({ const Value t216539 = P16_93647; ({ const Value t216540[] = {({ const Value t216541[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_4205, undefined, t216541, uint32_t(5)); }), TX(2619)}; invoke(t216539, NM(208), SITE(139145), t216540, uint32_t(2)); }); });
(void)({ const Value t216542[] = {P16_93647, Value(31.65), Value(18.0)}; call(G.tread_4225, undefined, t216542, uint32_t(3)); });
(void)({ const Value t216543 = P16_93647; ({ const Value t216544[] = {({ const Value t216545[] = {TX(11086)}; call(G.half2_4200, undefined, t216545, uint32_t(1)); }), TX(260)}; invoke(t216543, NM(208), SITE(139146), t216544, uint32_t(2)); }); });
(void)({ const Value t216546 = P16_93647; ({ const Value t216547[] = {TX(11087), Value(1.3), TX(260), Value(1.0)}; invoke(t216546, NM(574), SITE(139147), t216547, uint32_t(4)); }); });
(void)({ const Value t216548 = P16_93647; ({ const Value t216549[] = {({ const Value t216550[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov3_4204, undefined, t216550, uint32_t(4)); }), TX(260)}; invoke(t216548, NM(135), SITE(139148), t216549, uint32_t(2)); }); });
(void)({ const Value t216551 = P16_93647; ({ const Value t216552[] = {TX(1954), ({ const Value t216553[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov3_4204, undefined, t216553, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t216551, NM(292), SITE(139149), t216552, uint32_t(3)); }); });
(void)({ const Value t216554 = P16_93647; ({ const Value t216555[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t216554, NM(635), SITE(139150), t216555, uint32_t(4)); }); });
(void)({ const Value t216556 = P16_93647; ({ const Value t216557[] = {({ const Value t216558[] = {TX(11088)}; call(G.half2_4200, undefined, t216558, uint32_t(1)); }), TX(10923)}; invoke(t216556, NM(208), SITE(139151), t216557, uint32_t(2)); }); });
Value t_93649 = ({ const Value t216559[] = {TX(11089)}; call(G.half2_4200, undefined, t216559, uint32_t(1)); });
(void)({ const Value t216560 = P16_93647; ({ const Value t216561[] = {t_93649}; invoke(t216560, NM(208), SITE(139152), t216561, uint32_t(1)); }); });
(void)({ const Value t216562 = P16_93647; ({ const Value t216563[] = {t_93649, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.5), TX(1867), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.8)})})}; invoke(t216562, NM(271), SITE(139153), t216563, uint32_t(4)); }); });
(void)({ const Value t216564 = P16_93647; ({ const Value t216565[] = {t_93649, Value(0.4), TX(2593), Value(0.7)}; invoke(t216564, NM(210), SITE(139154), t216565, uint32_t(4)); }); });
(void)({ const Value t216566 = P16_93647; ({ const Value t216567[] = {({ const Value t216568[] = {TX(11090)}; call(G.half2_4200, undefined, t216568, uint32_t(1)); }), TX(260)}; invoke(t216566, NM(208), SITE(139155), t216567, uint32_t(2)); }); });
(void)({ const Value t216569 = P16_93647; ({ const Value t216570[] = {TX(47), ({ const Value t216571[] = {TX(11091)}; call(G.shut_4202, undefined, t216571, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t216569, NM(292), SITE(139156), t216570, uint32_t(3)); }); });
return undefined;
}
// draw 129530
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93783 = c[0]; 
Value o_93784 = ({ const Value t217098[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4253, undefined, t217098, uint32_t(3)); });
(void)({ const Value t217099 = P16_93783; ({ const Value t217100[] = {o_93784, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t217099, NM(210), SITE(139352), t217100, uint32_t(4)); }); });
(void)({ const Value t217101 = P16_93783; ({ const Value t217102[] = {({ const Value t217103[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4253, undefined, t217103, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t217101, NM(210), SITE(139353), t217102, uint32_t(4)); }); });
(void)({ const Value t217104 = P16_93783; ({ const Value t217105[] = {({ const Value t217106[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4253, undefined, t217106, uint32_t(3)); }), Value(0.3), TX(46), Value(0.7)}; invoke(t217104, NM(210), SITE(139354), t217105, uint32_t(4)); }); });
(void)({ const Value t217107 = P16_93783; ({ const Value t217108[] = {TX(11181), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217107, NM(135), SITE(139355), t217108, uint32_t(2)); }); });
(void)({ const Value t217109 = P16_93783; ({ const Value t217110[] = {TX(11182), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t217109, NM(208), SITE(139356), t217110, uint32_t(2)); }); });
Value H6_93785 = TX(11183);
(void)({ const Value t217111 = P16_93783; ({ const Value t217112[] = {H6_93785, TX(2598)}; invoke(t217111, NM(208), SITE(139357), t217112, uint32_t(2)); }); });
(void)({ const Value t217113 = P16_93783; ({ const Value t217114[] = {H6_93785, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t217113, NM(271), SITE(139358), t217114, uint32_t(4)); }); });
(void)({ const Value t217115 = P16_93783; ({ const Value t217116[] = {H6_93785, Value(0.4), TX(260), Value(0.8)}; invoke(t217115, NM(210), SITE(139359), t217116, uint32_t(4)); }); });
(void)({ const Value t217117 = P16_93783; ({ const Value t217118[] = {({ const Value t217119[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_4254, undefined, t217119, uint32_t(5)); }), TX(46)}; invoke(t217117, NM(208), SITE(139360), t217118, uint32_t(2)); }); });
return undefined;
}
// p 130199
Value f15893(Value r_93903, double t_93904, double c2_93899, double s2_93900) { 
return glue({({ const Value t218236 = Value(((num(r_93903) * c2_93899) - (t_93904 * s2_93900))); ({ const Value t218237[] = {Value(2.0)}; invoke(t218236, NM(201), SITE(139814), t218237, uint32_t(1)); }); }), TX(1), ({ const Value t218238 = Value(((num(r_93903) * s2_93900) + (t_93904 * c2_93899))); ({ const Value t218239[] = {Value(2.0)}; invoke(t218238, NM(201), SITE(139815), t218239, uint32_t(1)); }); })});
}
// front 131029
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94186 = c[0]; 
(void)({ const Value t219629 = P16_94186; ({ const Value t219630[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t219629, NM(723), SITE(140378), t219630, uint32_t(3)); }); });
(void)({ const Value t219631 = P16_94186; ({ const Value t219632[] = {TX(11726), TX(260)}; invoke(t219631, NM(208), SITE(140379), t219632, uint32_t(2)); }); });
Value O2_94187 = ({ const Value t219633[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_4283, undefined, t219633, uint32_t(1)); });
(void)({ const Value t219634[] = {P16_94186, O2_94187, Value(84.0), Value(137.0)}; call(G.shell3_4287, undefined, t219634, uint32_t(4)); });
(void)({ const Value t219635[] = {P16_94186, ({ const Value t219636[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4283, undefined, t219636, uint32_t(1)); }), ({ const Value t219637[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4283, undefined, t219637, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane8_4288, undefined, t219635, uint32_t(5)); });
(void)({ const Value t219638 = P16_94186; ({ const Value t219639[] = {TX(11727), Value(0.9), TX(260)}; invoke(t219638, NM(210), SITE(140380), t219639, uint32_t(3)); }); });
(void)({ const Value t219640 = P16_94186; ({ const Value t219641[] = {TX(11728), Value(0.9), TX(260)}; invoke(t219640, NM(210), SITE(140381), t219641, uint32_t(3)); }); });
(void)({ const Value t219642 = P16_94186; ({ const Value t219643[] = {({ const Value t219644[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_4283, undefined, t219644, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(307), Value(0.5)}), listed({Value(0.35), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.12)})})}; invoke(t219642, NM(271), SITE(140382), t219643, uint32_t(4)); }); });
(void)({ const Value t219645 = P16_94186; ({ const Value t219646[] = {TX(11729), Value(0.55), TX(2593), Value(0.8)}; invoke(t219645, NM(574), SITE(140383), t219646, uint32_t(4)); }); });
(void)({ const Value t219647 = P16_94186; ({ const Value t219648[] = {TX(11730), Value(0.6), TX(2593), Value(0.5)}; invoke(t219647, NM(574), SITE(140384), t219648, uint32_t(4)); }); });
(void)({ const Value t219649 = P16_94186; ({ const Value t219650[] = {TX(11731), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(307), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.05)})})}; invoke(t219649, NM(1871), SITE(140385), t219650, uint32_t(4)); }); });
(void)({ const Value t219651 = P16_94186; ({ const Value t219652[] = {TX(11732), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(307), Value(0.55)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t219651, NM(1871), SITE(140386), t219652, uint32_t(4)); }); });
Value G17_94188 = ({ const Value t219653[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4283, undefined, t219653, uint32_t(1)); });
(void)({ const Value t219654 = P16_94186; ({ const Value t219655[] = {G17_94188, TX(260)}; invoke(t219654, NM(208), SITE(140387), t219655, uint32_t(2)); }); });
{ double y_94189 = 54.0;
for (; (y_94189 < 70.0); (void)(y_94189 = (y_94189 + 2.0))) {
(void)({ const Value t219657 = P16_94186; ({ const Value t219658[] = {glue({TX(11733), Value(y_94189), TX(259), Value((((y_94189 < 57.0) || (y_94189 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_94189)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t219657, NM(574), SITE(140388), t219658, uint32_t(4)); }); });
} }
(void)({ const Value t219659[] = {P16_94186, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_4293, undefined, t219659, uint32_t(4)); });
(void)({ const Value t219660[] = {P16_94186, Value(61.4), Value(61.4), Value(7.5), TX(230)}; call(G.glassRound_4293, undefined, t219660, uint32_t(5)); });
(void)({ const Value t219661 = P16_94186; ({ const Value t219662[] = {({ const Value t219663[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4285, undefined, t219663, uint32_t(5)); }), TX(380)}; invoke(t219661, NM(135), SITE(140389), t219662, uint32_t(2)); }); });
(void)({ const Value t219664 = P16_94186; ({ const Value t219665[] = {({ const Value t219666[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4285, undefined, t219666, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2619), Value(0.8)}), listed({Value(0.5), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t219664, NM(1871), SITE(140390), t219665, uint32_t(4)); }); });
(void)({ const Value t219667 = P16_94186; ({ const Value t219668[] = {({ const Value t219669[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_4285, undefined, t219669, uint32_t(5)); }), TX(260)}; invoke(t219667, NM(135), SITE(140391), t219668, uint32_t(2)); }); });
for (Walk t219670(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t219670.next();) { Value x_94190 = t219670.now();
(void)({ const Value t219671 = P16_94186; ({ const Value t219672[] = {glue({TX(278), x_94190, TX(11734), x_94190, TX(11735)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t219671, NM(574), SITE(140392), t219672, uint32_t(4)); }); });
}
(void)({ const Value t219673 = P16_94186; ({ const Value t219674[] = {TX(11736), Value(1.0), TX(2593), Value(0.95)}; invoke(t219673, NM(210), SITE(140393), t219674, uint32_t(4)); }); });
(void)({ const Value t219675 = P16_94186; ({ const Value t219676[] = {({ const Value t219677[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_4283, undefined, t219677, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(404), Value(0.0)}), listed({Value(0.75), TX(307), Value(0.15)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t219675, NM(271), SITE(140394), t219676, uint32_t(4)); }); });
(void)({ const Value t219678 = P16_94186; ({ const Value t219679[] = {TX(11737), TX(260)}; invoke(t219678, NM(208), SITE(140395), t219679, uint32_t(2)); }); });
(void)({ const Value t219680 = P16_94186; ({ const Value t219681[] = {TX(11738), TX(260)}; invoke(t219680, NM(135), SITE(140396), t219681, uint32_t(2)); }); });
(void)({ const Value t219682 = P16_94186; ({ const Value t219683[] = {({ const Value t219684[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_4285, undefined, t219684, uint32_t(5)); }), TX(373), Value(0.8)}; invoke(t219682, NM(135), SITE(140397), t219683, uint32_t(3)); }); });
(void)({ const Value t219685 = P16_94186; ({ const Value t219686[] = {TX(1954), ({ const Value t219687[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_4285, undefined, t219687, uint32_t(5)); })}; invoke(t219685, NM(292), SITE(140398), t219686, uint32_t(2)); }); });
for (Walk t219688(listed({Value(57.0), Value(60.4), Value(63.8)})); t219688.next();) { Value x_94191 = t219688.now();
(void)({ const Value t219689 = P16_94186; ({ const Value t219690[] = {glue({TX(278), x_94191, TX(11739), x_94191, TX(11740)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t219689, NM(574), SITE(140399), t219690, uint32_t(4)); }); });
}
(void)({ const Value t219691 = P16_94186; ({ const Value t219692[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t219691, NM(635), SITE(140400), t219692, uint32_t(4)); }); });
(void)({ const Value t219693 = P16_94186; ({ const Value t219694[] = {TX(11741), Value(0.5), TX(2593), Value(0.55)}; invoke(t219693, NM(210), SITE(140401), t219694, uint32_t(4)); }); });
(void)({ const Value t219695 = P16_94186; ({ const Value t219696[] = {({ const Value t219697[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_4285, undefined, t219697, uint32_t(5)); }), TX(260)}; invoke(t219695, NM(135), SITE(140402), t219696, uint32_t(2)); }); });
(void)({ const Value t219698 = P16_94186; ({ const Value t219699[] = {({ const Value t219700[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_4285, undefined, t219700, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t219698, NM(135), SITE(140403), t219699, uint32_t(2)); }); });
{ double x_94192 = 56.4;
for (; (x_94192 < 69.0); (void)(x_94192 = (x_94192 + 1.8))) {
(void)({ const Value t219702 = P16_94186; ({ const Value t219703[] = {glue({TX(278), Value(x_94192), TX(11742), Value(x_94192), TX(11743)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t219702, NM(574), SITE(140404), t219703, uint32_t(4)); }); });
} }
for (Walk t219704(listed({Value(28.0), Value(30.4), Value(32.8)})); t219704.next();) { Value y_94193 = t219704.now();
(void)({ const Value t219705 = P16_94186; ({ const Value t219706[] = {glue({TX(11744), y_94193, TX(10103), y_94193}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t219705, NM(574), SITE(140405), t219706, uint32_t(4)); }); });
}
(void)({ const Value t219707 = P16_94186; ({ const Value t219708[] = {({ const Value t219709[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_4285, undefined, t219709, uint32_t(5)); }), TX(260)}; invoke(t219707, NM(208), SITE(140406), t219708, uint32_t(2)); }); });
(void)({ const Value t219710 = P16_94186; ({ const Value t219711[] = {({ const Value t219712[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4285, undefined, t219712, uint32_t(5)); }), TX(260)}; invoke(t219710, NM(208), SITE(140407), t219711, uint32_t(2)); }); });
for (Walk t219713(listed({Value((-7.6)), Value(7.6)})); t219713.next();) { Value x_94194 = t219713.now();
(void)({ const Value t219714 = P16_94186; ({ const Value t219715[] = {glue({TX(278), x_94194, TX(11745), x_94194, TX(11746)}), Value(0.7), TX(404), Value(0.9)}; invoke(t219714, NM(210), SITE(140408), t219715, uint32_t(4)); }); });
}
(void)({ const Value t219716 = P16_94186; ({ const Value t219717[] = {({ const Value t219718[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_4283, undefined, t219718, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1867), Value(0.4)}), listed({Value(0.55), TX(404), Value(0.0)}), listed({Value(0.9), TX(307), Value(0.32)}), listed({Value(1.0), TX(307), Value(0.0)})})}; invoke(t219716, NM(271), SITE(140409), t219717, uint32_t(4)); }); });
(void)({ const Value t219719 = P16_94186; ({ const Value t219720[] = {({ const Value t219721[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4285, undefined, t219721, uint32_t(5)); }), TX(260)}; invoke(t219719, NM(208), SITE(140410), t219720, uint32_t(2)); }); });
for (Walk t219722(listed({Value((-7.6)), Value(7.6)})); t219722.next();) { Value x_94195 = t219722.now();
(void)({ const Value t219723 = P16_94186; ({ const Value t219724[] = {glue({TX(278), x_94195, TX(11745), x_94195, TX(11746)}), Value(0.7), TX(373), Value(1.0)}; invoke(t219723, NM(210), SITE(140411), t219724, uint32_t(4)); }); });
}
return undefined;
}
// function 136804
Value w16225(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_95905 = c.fn->held_()[0]; const double w_95907 = num(c.fn->held_()[1]); const Value c2_95906 = c.fn->held_()[2]; const double y_95909 = num(c.fn->held_()[3]); const double h4_95908 = num(c.fn->held_()[4]);  Value k_95910 = c[0]; Value n3_95911 = c[1]; 
double x_95912 = ({ double t229858 = std::ceil((num(get(t_95905, NM(769), SITE(144021))) * 0.06)); (t229858 + (num(n3_95911) * w_95907)); });
if (truthy(element(G.TONES_4398, k_95910))) {
{
(void)({ const Value t229859 = element(G.TONES_4398, k_95910); set(c2_95906, NM(27), t229859, SITE(144022)); t229859; });
(void)({ const Value t229860 = c2_95906; ({ const Value t229861[] = {Value(x_95912), Value(y_95909), Value(w_95907), Value(h4_95908)}; invoke(t229860, NM(46), SITE(144023), t229861, uint32_t(4)); }); });
(void)({ Value t229863 = get(self, NM(3345), SITE(144026)); ({ const Value t229862 = listed({Value(((x_95912 + (w_95907 / 2.0)) / num(get(t_95905, NM(769), SITE(144024))))), Value(((y_95909 + (h4_95908 / 2.0)) / num(get(t_95905, NM(1863), SITE(144025)))))}); put(t229863, k_95910, t229862); t229862; }); });
}
} else {
{
(void)({ const Value t229864 = TX(13524); set(c2_95906, NM(27), t229864, SITE(144027)); t229864; });
(void)({ const Value t229865 = c2_95906; ({ const Value t229866[] = {Value(x_95912), Value(y_95909), Value((w_95907 * 3.0)), Value(h4_95908)}; invoke(t229865, NM(46), SITE(144028), t229866, uint32_t(4)); }); });
(void)({ const Value t229867 = TX(5301); set(c2_95906, NM(27), t229867, SITE(144029)); t229867; });
double n4_95913 = 9.0; double s2_95914 = ((w_95907 * 3.0) / n4_95913);
{ double i_95915 = 0.0;
for (; (i_95915 < n4_95913); (i_95915 = (i_95915 + 1.0))) {
(void)({ const Value t229869 = c2_95906; ({ const Value t229870[] = {Value((x_95912 + ((i_95915 + 0.5) * s2_95914))), Value(y_95909), Value((s2_95914 * 0.5)), Value(h4_95908)}; invoke(t229869, NM(46), SITE(144030), t229870, uint32_t(4)); }); });
} }
(void)({ const Value t229871 = listed({Value((x_95912 / num(get(t_95905, NM(769), SITE(144031))))), Value(((x_95912 + (w_95907 * 3.0)) / num(get(t_95905, NM(769), SITE(144032))))), Value(((y_95909 + (h4_95908 / 2.0)) / num(get(t_95905, NM(1863), SITE(144033)))))}); set(self, NM(1667), t229871, SITE(144034)); t229871; });
}
}
return undefined;
}
// function 136834
Value w16231(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95935 = c[0]; Value b_95936 = c[1]; 
return ({ const Value t229906[] = {a2_95935, b_95936}; call(G.add9_4393, undefined, t229906, uint32_t(2)); });
}
// body 141059
Value w16624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_98063 = c[0]; Value p_98064 = c[1]; Value a2_98065 = c[2]; Value pitch_98066 = c[3]; Value roll4_98067 = c[4]; Value lamps3_98068 = c[5]; Value K_98069 = c[6]; Value L3_98070 = c[7]; Value cheap_98071 = c[8]; Value bent2_98072 = c[9]; Value who3_98073 = c[10]; 
Value gl_98074 = get(self, NM(344), SITE(148927)); Value g_98075 = get(gl_98074, NM(271), SITE(148928)); Value e_98076 = get(self, NM(957), SITE(148929)); Value at15_98077 = listed({Value(({ Value t235490 = element(p_98064, 0.0); (num(t235490) - num(element(e_98076, 0.0))); })), Value(({ Value t235491 = element(p_98064, 1.0); (num(t235491) - num(element(e_98076, 1.0))); })), Value(({ Value t235492 = element(p_98064, 2.0); (num(t235492) - num(element(e_98076, 2.0))); }))}); Value turn6_98078 = ({ const Value t235493[] = {a2_98065, pitch_98066, roll4_98067}; call(G.turnOf2_4040, undefined, t235493, uint32_t(3)); }); Value sun_98079 = get(get(K_98069, NM(352), SITE(148930)), NM(297), SITE(148931));
if (truthy(get(self, NM(12), SITE(148932)))) {
{ double i_98082 = 0.0;
for (; (i_98082 < 3.0); (i_98082 = (i_98082 + 1.0))) {
(void)({ const Value t235495 = turn6_98078; const Value t235496 = Value(i_98082); const Value t235497 = element(t235495, t235496); const double t235498 = (num(t235497) * (-1.0)); put(t235495, t235496, Value(t235498)); t235498; });
} }
}
if (!equal(cheap_98071, Value(2.0))) {
{
(void)({ const Value t235499 = self; ({ const Value t235500[] = {at15_98077, turn6_98078, sh3_98063, Value((0.34 + (0.3 * num(get(L3_98070, NM(297), SITE(148933))))))}; invoke(t235499, NM(346), SITE(148934), t235500, uint32_t(4)); }); });
}
}
if (equal(cheap_98071, Value(3.0))) {
return undefined;
}
Value po_98080 = ({ const Value t235502 = self; Value t235501 = get(t235502, NM(3203), SITE(148935)); if (!truthy(t235501)) { t235501 = ({ const Value t235503[] = {Value(16.0)}; construct(global(NM(544), SITE(148937)), t235503, uint32_t(1)); }); set(t235502, NM(3203), t235501, SITE(148936)); } t235501; });
Value pc_98081 = ({ const Value t235505 = self; Value t235504 = get(t235505, NM(3465), SITE(148938)); if (!truthy(t235504)) { t235504 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t235505, NM(3465), t235504, SITE(148939)); } t235504; });
(void)({ const Value t235506 = po_98080; ({ const Value t235507[] = {Value(0.0)}; invoke(t235506, NM(188), SITE(148940), t235507, uint32_t(1)); }); });
(void)({ const Value t235508 = self; ({ const Value t235509[] = {at15_98077, po_98080, pc_98081, L3_98070, cheap_98071, Value(equal(sh3_98063, ({ Value t235511; t235511 = ({ const Value t235512 = get(get(self, NM(1124), SITE(148941)), NM(997), SITE(148942)); if (t235512.none()) goto L235510; get(t235512, NM(259), SITE(148943)); }); L235510: t235511; }))), (truthy(({ const Value t235515 = get(sh3_98063, NM(577), SITE(148945)); !truthy(t235515) ? t235515 : Value(!truthy(cheap_98071)); })) ? ({ const Value t235513 = self; ({ const Value t235514[] = {at15_98077}; invoke(t235513, NM(3466), SITE(148944), t235514, uint32_t(1)); }); }) : Value(0.0))}; invoke(t235508, NM(3467), SITE(148946), t235509, uint32_t(7)); }); });
(void)({ const Value t235516 = gl_98074; ({ const Value t235517[] = {get(sh3_98063, NM(1361), SITE(148947))}; invoke(t235516, NM(1066), SITE(148948), t235517, uint32_t(1)); }); });
(void)({ const Value t235518 = gl_98074; ({ const Value t235519[] = {TX(2613), made(SHAPE(2244), {Value(0.0), turn6_98078, ({ const Value t235523 = ({ Value t235521; t235521 = ({ const Value t235522 = bent2_98072; if (t235522.none()) goto L235520; get(t235522, NM(134), SITE(148949)); }); L235520: t235521; }); truthy(t235523) ? t235523 : G.NONE8_4580; }), ({ const Value t235527 = ({ Value t235525; t235525 = ({ const Value t235526 = bent2_98072; if (t235526.none()) goto L235524; get(t235526, NM(135), SITE(148950)); }); L235524: t235525; }); truthy(t235527) ? t235527 : G.NONE8_4580; }), po_98080, pc_98081, Value(1.0), Value(1.0), get(sh3_98063, NM(6), SITE(148951)), get(sh3_98063, NM(615), SITE(148952)), lamps3_98068, get(sh3_98063, NM(1687), SITE(148953)), listed({Value(({ double t235528 = std::sin(num(get(sun_98079, NM(358), SITE(148954)))); (t235528 * std::cos(num(get(sun_98079, NM(355), SITE(148955))))); })), Value(Jmax(0.05, std::sin(num(get(sun_98079, NM(355), SITE(148956)))))), Value(({ double t235529 = (-std::cos(num(get(sun_98079, NM(358), SITE(148957))))); (t235529 * std::cos(num(get(sun_98079, NM(355), SITE(148958))))); }))}), get(L3_98070, NM(297), SITE(148959)), Value((equal(cheap_98071, Value(2.0)) ? 0.0 : 1.0)), get(sh3_98063, NM(209), SITE(148960)), Value(5.0), G.NONE8_4580, get(self, NM(2278), SITE(148961)), get(self, NM(805), SITE(148962)), (truthy(get(sh3_98063, NM(577), SITE(148964))) ? ({ const Value t235530 = self; ({ const Value t235531[] = {at15_98077, turn6_98078, who3_98073}; invoke(t235530, NM(3471), SITE(148963), t235531, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t235518, NM(763), SITE(148965), t235519, uint32_t(2)); }); });
if (truthy(({ const Value t235536 = ({ const Value t235532 = get(sh3_98063, NM(829), SITE(148966)); !truthy(t235532) ? t235532 : element(get(self, NM(3440), SITE(148967)), 0.0); }); !truthy(t235536) ? t235536 : Value(equal(sh3_98063, ({ Value t235534; t235534 = ({ const Value t235535 = get(get(self, NM(1124), SITE(148968)), NM(997), SITE(148969)); if (t235535.none()) goto L235533; get(t235535, NM(259), SITE(148970)); }); L235533: t235534; }))); }))) {
{
(void)({ const Value t235537 = gl_98074; ({ const Value t235538[] = {TX(13606), get(self, NM(3440), SITE(148971))}; invoke(t235537, NM(206), SITE(148972), t235538, uint32_t(2)); }); });
(void)({ const Value t235539 = gl_98074; ({ const Value t235540[] = {TX(4675), get(sh3_98063, NM(829), SITE(148973))}; invoke(t235539, NM(206), SITE(148974), t235540, uint32_t(2)); }); });
(void)({ const Value t235541 = gl_98074; ({ const Value t235542[] = {TX(13607), get(get(gl_98074, NM(3439), SITE(148975)), NM(353), SITE(148976))}; invoke(t235541, NM(206), SITE(148977), t235542, uint32_t(2)); }); });
}
}
(void)({ const Value t235543 = gl_98074; ({ const Value t235544[] = {TX(659), at15_98077}; invoke(t235543, NM(206), SITE(148978), t235544, uint32_t(2)); }); });
if ((!truthy(get(sh3_98063, NM(577), SITE(148979))) && !truthy(cheap_98071))) {
{
(void)({ const Value t235545 = g_98075; ({ const Value t235546[] = {get(g_98075, NM(3374), SITE(148980))}; invoke(t235545, NM(1739), SITE(148981), t235546, uint32_t(1)); }); });
(void)({ const Value t235547 = g_98075; ({ const Value t235548[] = {(truthy(get(self, NM(12), SITE(148984))) ? get(g_98075, NM(3472), SITE(148982)) : get(g_98075, NM(3473), SITE(148983)))}; invoke(t235547, NM(3474), SITE(148985), t235548, uint32_t(1)); }); });
(void)({ const Value t235549 = gl_98074; ({ const Value t235550[] = {get(sh3_98063, NM(1799), SITE(148986))}; invoke(t235549, NM(339), SITE(148987), t235550, uint32_t(1)); }); });
(void)({ const Value t235551 = g_98075; ({ const Value t235552[] = {get(g_98075, NM(3374), SITE(148988))}; invoke(t235551, NM(1901), SITE(148989), t235552, uint32_t(1)); }); });
}
}
(void)({ const Value t235553 = gl_98074; ({ const Value t235554[] = {TX(857), Value(0.0)}; invoke(t235553, NM(206), SITE(148990), t235554, uint32_t(2)); }); });
(void)({ const Value t235555 = gl_98074; ({ const Value t235556[] = {get(sh3_98063, NM(1799), SITE(148991))}; invoke(t235555, NM(339), SITE(148992), t235556, uint32_t(1)); }); });
return undefined;
}
// p 141298
Value w16654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98278 = c[0]; Value t235924 = c[1]; if (t235924.undef()) t235924 = Value(true); Value shut3_98279 = t235924; 
return ({ const Value t235925[] = {({ const Value t235927 = (equal(Value(kindOf(t_98278)), TX(130)) ? ({ const Value t235926[] = {t_98278}; call(G.list3_4586, undefined, t235926, uint32_t(1)); }) : t_98278); ({ const Value t235928[] = {Value(function(w16655, "", 1, {self}, 2))}; invoke(t235927, NM(16), SITE(149241), t235928, uint32_t(1)); }); }), shut3_98279}; call(G.curve4_4587, undefined, t235925, uint32_t(2)); });
}
// door 141970
Value w16721(const Call& c) { (void)c;     Value D10_98574 = c[0]; 
(void)({ const Value t236889 = D10_98574; ({ const Value t236890[] = {TX(13695), Value(0.4), TX(260), Value(0.8)}; invoke(t236889, NM(210), SITE(149738), t236890, uint32_t(4)); }); });
{ double b_98575 = 3.0;
for (; (b_98575 < 60.0); (void)(b_98575 = (b_98575 + 6.0))) {
(void)({ const Value t236892 = D10_98574; ({ const Value t236893[] = {({ const Value t236894 = D10_98574; ({ const Value t236895[] = {Value(b_98575), Value(1.7), Value(0.5)}; invoke(t236894, NM(15), SITE(149739), t236895, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t236892, NM(208), SITE(149740), t236893, uint32_t(2)); }); });
} }
(void)({ const Value t236896 = D10_98574; ({ const Value t236897[] = {({ const Value t236898 = D10_98574; ({ const Value t236899[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t236898, NM(84), SITE(149741), t236899, uint32_t(5)); }); }), TX(260)}; invoke(t236896, NM(208), SITE(149742), t236897, uint32_t(2)); }); });
(void)({ const Value t236900 = D10_98574; ({ const Value t236901[] = {TX(13696), Value(1.2), TX(46), Value(0.9), Value(2.0)}; invoke(t236900, NM(210), SITE(149743), t236901, uint32_t(5)); }); });
(void)({ const Value t236902 = D10_98574; ({ const Value t236903[] = {TX(13697), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t236902, NM(48), SITE(149744), t236903, uint32_t(4)); }); });
{ double i_98576 = 0.0;
for (; (i_98576 < 9.0); (i_98576 = (i_98576 + 1.0))) {
(void)({ const Value t236905 = D10_98574; ({ const Value t236906[] = {listed({listed({Value((8.0 + (i_98576 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_98576 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t236905, NM(210), SITE(149745), t236906, uint32_t(4)); }); });
} }
return undefined;
}
// function 142184
Value w16738(const Call& c) { (void)c;   const double w_98621 = num(c.fn->held_()[0]);  const Value t237194 = listOf(c[0]); Value u_98622 = element(t237194, 0.0); Value v_98623 = element(t237194, 1.0); 
return listed({Value((num(u_98622) - (w_98621 * 0.16))), add(v_98623, Value((w_98621 * 0.16)))});
}
// lamps 143056
Value w16800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// all6 143480
Value f16843(Value f3_99057, Value x_99042, Value D10_99045, Value cx_99047, Value k_99046, Value cy_99048) { Globals& G = *now_; 
(void)({ const Value t238944 = x_99042; invoke(t238944, NM(186), SITE(151116), nullptr, uint32_t(0)); });
{ double i_99058 = 0.0;
for (; ({ double t238946 = i_99058; (t238946 < (G.N6_4635 * 6.0)); }); (void)(i_99058 = (i_99058 + 6.0))) {
{
Value r_99059 = element(D10_99045, (i_99058 + 2.0));
if (less(r_99059, Value(0.0), 1)) {
(void)({ const Value t238947[] = {add(cx_99047, Value((num(element(D10_99045, i_99058)) * num(k_99046)))), Value((num(cy_99048) - (num(element(D10_99045, (i_99058 + 1.0))) * num(k_99046)))), Value((num(r_99059) * num(k_99046))), Value(({ double t238948 = (num(r_99059) * num(k_99046)); (t238948 * (1.05 + std::fabs(num(element(D10_99045, (i_99058 + 5.0)))))); })), element(D10_99045, (i_99058 + 5.0))}; call(f3_99057, undefined, t238947, uint32_t(5)); });
}
}
} }
return undefined;
}
// getUp 145049
Value w16957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_99534 = c[0]; 
return listed({({ const Value t240118[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4681), Value(34.0)}), listed({Value(0.44), Value(G.AN_4681), Value(6.0)}), TX(13875), TX(13875), Value(180.0)}; call(G.key3_4707, undefined, t240118, uint32_t(10)); }), ({ const Value t240119[] = {Value((0.45 / num(w_99534))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4681), Value(0.0)}), listed({Value(0.3), Value(G.AN_4681), Value(0.0)}), TX(13871), TX(13875), Value(180.0)}; call(G.key3_4707, undefined, t240119, uint32_t(10)); }), ({ const Value t240120[] = {Value((1.0 / num(w_99534))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4681), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13871), TX(13871), Value(180.0)}; call(G.key3_4707, undefined, t240120, uint32_t(10)); }), ({ const Value t240121[] = {Value((1.6 / num(w_99534))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4681), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13871), TX(13872), Value(180.0)}; call(G.key3_4707, undefined, t240121, uint32_t(10)); }), ({ const Value t240122[] = {Value((2.1 / num(w_99534))), Value((-0.4)), Value(G.STAND2_4685), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4681), Value(0.0)}), listed({Value(0.0), Value(G.AN_4681), Value(0.0)}), TX(2203), TX(2203), Value(180.0)}; call(G.key3_4707, undefined, t240122, uint32_t(10)); })});
}
// speaks 147585
Value w17139(const Call& c) { (void)c;      
Value c2_100926 = ({ const Value t244106 = global(NM(5), SITE(155516)); ({ const Value t244107[] = {TX(13936)}; invoke(t244106, NM(2439), SITE(155517), t244107, uint32_t(1)); }); });
return Value((!truthy(get(c2_100926, NM(1096), SITE(155518))) && !!truthy(get(c2_100926, NM(93), SITE(155519)))));
}
// esc 148348
Value w17187(const Call& c) { (void)c;     Value s2_101245 = c[0]; 
return ({ const Value t245279 = ({ const Value t245277 = Value(toStr(s2_101245)); ({ const Value t245278[] = {regex(TX(13970), "g"), TX(13971)}; invoke(t245277, NM(1575), SITE(156708), t245278, uint32_t(2)); }); }); ({ const Value t245280[] = {regex(TX(13972), "g"), TX(13973)}; invoke(t245279, NM(1575), SITE(156709), t245280, uint32_t(2)); }); });
}
// doused 149523
Value w17328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101556 = get(self, NM(581), SITE(157855));
if (truthy(({ const Value t246464 = get(n3_101556, NM(2472), SITE(157856)); truthy(t246464) ? t246464 : Value((!truthy(get(n3_101556, NM(1244), SITE(157857))) && !truthy(get(get(n3_101556, NM(2411), SITE(157858)), NM(1244), SITE(157859))))); }))) {
return undefined;
}
(void)({ const bool t246465 = true; set(n3_101556, NM(2472), Value(t246465), SITE(157860)); t246465; });
(void)({ const bool t246466 = false; set(n3_101556, NM(1244), Value(t246466), SITE(157861)); t246466; });
(void)({ const Value t246467 = null; set(n3_101556, NM(3723), t246467, SITE(157862)); t246467; });
if ((less(get(self, NM(2218), SITE(157863)), Value(0.0), 1) && !truthy(get(n3_101556, NM(2128), SITE(157864))))) {
{
(void)({ const double t246468 = Jmin(num(get(self, NM(2218), SITE(157865))), 0.5); set(self, NM(2218), Value(t246468), SITE(157866)); t246468; });
(void)({ const double t246469 = Jmin(num(get(self, NM(82), SITE(157867))), 3.0); set(self, NM(82), Value(t246469), SITE(157868)); t246469; });
return ({ const Value t246470 = self; ({ const Value t246471[] = {Value(0.8), Value(3.0), listed({TX(14142), TX(14137)}), made(SHAPE(2345), {Value(0.15), Value(0.8)})}; invoke(t246470, NM(3707), SITE(157869), t246471, uint32_t(4)); }); });
}
}
double w_101557 = (truthy(({ const Value t246476 = ({ const Value t246472 = get(self, NM(1399), SITE(157870)); ({ const Value t246473[] = {Value(function(w17329, "", 1, {self}, 2))}; invoke(t246472, NM(56), SITE(157871), t246473, uint32_t(1)); }); }); truthy(t246476) ? t246476 : ({ const Value t246474 = get(self, NM(479), SITE(157872)); ({ const Value t246475[] = {Value(function(w17330, "", 1, {}, 2))}; invoke(t246474, NM(56), SITE(157873), t246475, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t246477 = self; ({ const Value t246478[] = {Value(0.2)}; invoke(t246477, NM(3452), SITE(157874), t246478, uint32_t(1)); }); });
(void)({ const Value t246481 = ({ const Value t246479 = get(self, NM(479), SITE(157875)); ({ const Value t246480[] = {Value(function(w17331, "", 1, {}, 2))}; invoke(t246479, NM(53), SITE(157876), t246480, uint32_t(1)); }); }); set(self, NM(479), t246481, SITE(157877)); t246481; });
(void)({ const Value t246482 = self; ({ const Value t246483[] = {Value(3.0), listed({TX(1323), TX(1323), TX(14150)}), made(SHAPE(2345), {Value(0.6), Value(w_101557)})}; invoke(t246482, NM(2843), SITE(157878), t246483, uint32_t(3)); }); });
(void)({ const Value t246484 = self; ({ const Value t246485[] = {Value((num(get(self, NM(599), SITE(157879))) * 0.5)), Value(2.0), listed({TX(1567), TX(14136)}), made(SHAPE(2342), {Value((w_101557 + 2.0))})}; invoke(t246484, NM(3707), SITE(157880), t246485, uint32_t(4)); }); });
return undefined;
}
// airy 150182
Value w17415(const Call& c) { Globals& G = *now_; (void)c;     Value e_101838 = c[0]; Value a2_101839 = c[1]; Value b_101840 = c[2]; 
return Value(({ Value t247580 = ({ const Value t247578[] = {get(e_101838, NM(307), SITE(158949)), a2_101839, b_101840}; call(G.up3_4847, undefined, t247578, uint32_t(3)); }); (num(t247580) * (1.0 - num(({ const Value t247579[] = {get(e_101838, NM(307), SITE(158950)), Value(9.0), Value(12.0)}; call(G.up3_4847, undefined, t247579, uint32_t(3)); })))); }));
}
// function 150207
Value w17437(const Call& c) { Globals& G = *now_; (void)c;     Value e_101862 = c[0]; 
return Value((({ double t247780 = ({ Value t247777 = ({ Value t247773 = ({ const Value t247770 = e_101862; ({ const Value t247771[] = {TX(205)}; invoke(t247770, NM(54), SITE(159050), t247771, uint32_t(1)); }); }); add(t247773, Value((0.35 * num(({ const Value t247772[] = {e_101862, TX(6511), TX(2114)}; call(G.at13_4849, undefined, t247772, uint32_t(3)); }))))); }); (num(t247777) * num(({ Value t247776 = ({ const Value t247774 = e_101862; ({ const Value t247775[] = {Value((-6.0)), Value(0.0)}; invoke(t247774, NM(410), SITE(159051), t247775, uint32_t(2)); }); }); add(t247776, Value((0.2 * num(get(e_101862, NM(357), SITE(159052)))))); }))); }); (t247780 * num(({ const Value t247778 = e_101862; ({ const Value t247779[] = {Value(60.0), Value(165.0)}; invoke(t247778, NM(427), SITE(159053), t247779, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150231
Value w17460(const Call& c) { (void)c;     Value e_101885 = c[0]; 
return Value(({ double t247964 = (({ double t247963 = ({ Value t247960 = ({ const Value t247956 = e_101885; ({ const Value t247957[] = {TX(1929), TX(79), TX(240), TX(14169)}; invoke(t247956, NM(54), SITE(159140), t247957, uint32_t(4)); }); }); (num(t247960) * num(({ const Value t247958 = e_101885; ({ const Value t247959[] = {Value((-1.0)), Value(4.0)}; invoke(t247958, NM(410), SITE(159141), t247959, uint32_t(2)); }); }))); }); (t247963 * num(({ const Value t247961 = e_101885; ({ const Value t247962[] = {Value(275.0), Value(112.0)}; invoke(t247961, NM(427), SITE(159142), t247962, uint32_t(2)); }); }))); }) * 0.8); (t247964 * double(less(get(e_101885, NM(209), SITE(159143)), Value(1900.0), 0))); }));
}
// function 150352
Value w17572(const Call& c) { Globals& G = *now_; (void)c;     Value e_101997 = c[0]; 
return Value((({ Value t248788 = ({ const Value t248783 = ({ const Value t248776 = e_101997; ({ const Value t248777[] = {TX(14212), Value(800.0)}; invoke(t248776, NM(2270), SITE(159510), t248777, uint32_t(2)); }); }); truthy(t248783) ? t248783 : Value((0.5 * num(({ const Value t248782 = ({ const Value t248778 = e_101997; ({ const Value t248779[] = {TX(7762), Value(800.0)}; invoke(t248778, NM(2270), SITE(159511), t248779, uint32_t(2)); }); }); truthy(t248782) ? t248782 : ({ const Value t248780 = e_101997; ({ const Value t248781[] = {TX(1363), Value(800.0)}; invoke(t248780, NM(2270), SITE(159512), t248781, uint32_t(2)); }); }); })))); }); (num(t248788) * num(({ Value t248787 = get(e_101997, NM(298), SITE(159513)); add(t248787, (equal(get(e_101997, NM(79), SITE(159516)), TX(164)) ? ({ Value t248786 = get(e_101997, NM(3775), SITE(159514)); add(t248786, Value(({ double t248785 = (0.7 * num(get(e_101997, NM(357), SITE(159515)))); (t248785 * num(({ const Value t248784[] = {e_101997, Value(18.0), Value(21.5)}; call(G.hours_4850, undefined, t248784, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// up4 150436
Value w17637(const Call& c) { Globals& G = *now_; (void)c;     Value x_102067 = c[0]; Value a2_102068 = c[1]; Value b_102069 = c[2]; 
Value t_102070 = ({ const Value t249033[] = {Value(({ double t249034 = (num(x_102067) - num(a2_102068)); (t249034 / (num(b_102069) - num(a2_102068))); }))}; call(G.lim4_4868, undefined, t249033, uint32_t(1)); });
return Value(({ double t249035 = (num(t_102070) * num(t_102070)); (t249035 * (3.0 - (2.0 * num(t_102070)))); }));
}
// function 150493
Value w17653(const Call& c) { (void)c;     Value e_102086 = c[0]; 
return Value((({ Value t249167 = ({ const Value t249163 = e_102086; ({ const Value t249164[] = {TX(205)}; invoke(t249163, NM(54), SITE(159697), t249164, uint32_t(1)); }); }); (num(t249167) * num(add(({ const Value t249165 = e_102086; ({ const Value t249166[] = {Value((-7.0)), Value((-2.0))}; invoke(t249165, NM(410), SITE(159698), t249166, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 150521
Value w17680(const Call& c) { (void)c;     Value e_102113 = c[0]; 
return Value(({ double t249377 = ({ Value t249374 = ({ Value t249371 = ({ const Value t249367 = e_102113; ({ const Value t249368[] = {TX(1862)}; invoke(t249367, NM(54), SITE(159810), t249368, uint32_t(1)); }); }); add(t249371, Value((0.3 * num(({ const Value t249369 = e_102113; ({ const Value t249370[] = {TX(1929)}; invoke(t249369, NM(54), SITE(159811), t249370, uint32_t(1)); }); }))))); }); (num(t249374) * num(({ const Value t249372 = e_102113; ({ const Value t249373[] = {Value(0.0), Value(5.0)}; invoke(t249372, NM(410), SITE(159812), t249373, uint32_t(2)); }); }))); }); (t249377 * num(add(Value(0.25), ({ const Value t249375 = e_102113; ({ const Value t249376[] = {Value(60.0), Value(220.0)}; invoke(t249375, NM(427), SITE(159813), t249376, uint32_t(2)); }); })))); }));
}
// function 151343
Value w17867(const Call& c) { (void)c;     Value v_102547 = c[0]; 
return ({ const Value t251321 = get(get(v_102547, NM(259), SITE(161392)), NM(54), SITE(161393)); !truthy(t251321) ? t251321 : Value(!truthy(({ Value t251318; t251318 = ({ const Value t251319 = get(get(v_102547, NM(259), SITE(161394)), NM(194), SITE(161395)); if (t251319.none()) goto L251317; ({ const Value t251320[] = {TX(349)}; invoke(t251319, NM(618), SITE(161396), t251320, uint32_t(1)); }); }); L251317: t251318; }))); });
}
// speaker 152882
Value w18067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103283 = c[0]; 
Value l_103284 = ({ const Value t253747 = global(NM(51), SITE(163617)); ({ const Value t253748[] = {get(self, NM(581), SITE(163618))}; invoke(t253747, NM(474), SITE(163619), t253748, uint32_t(1)); }); });
if (less(lengthOf(l_103284, SITE(163620)), Value(2.0), 0)) {
return element(l_103284, 0.0);
}
Value o_103285 = get(self, NM(2241), SITE(163621)); Value c2_103286 = ({ const Value t253756 = ({ Value t253750; t253750 = ({ const Value t253751 = element(element(get(self, NM(581), SITE(163622)), o_103285), g_103283); if (t253751.none()) goto L253749; element(t253751, 0.0); }); L253749: t253750; }); truthy(t253756) ? t253756 : ({ Value t253753; t253753 = ({ const Value t253755 = ({ Value t253754 = element(get(self, NM(581), SITE(163623)), o_103285); element(t253754, element(G.ELSE_4915, g_103283)); }); if (t253755.none()) goto L253752; element(t253755, 0.0); }); L253752: t253753; }); }); double p_103287 = (truthy(({ const Value t253759 = c2_103286; !truthy(t253759) ? t253759 : ({ const Value t253757 = G.LOUD3_4922; ({ const Value t253758[] = {get(c2_103286, NM(2122), SITE(163624))}; invoke(t253757, NM(58), SITE(163625), t253758, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t253760 = self; invoke(t253760, NM(1308), SITE(163626), nullptr, uint32_t(0)); }), Value(p_103287), 0) ? o_103285 : TX(1867));
}
// function 153347
Value w18141(const Call& c) { (void)c;   const Value n3_103507 = c.fn->held_()[0];  Value m3_103508 = c[0]; Value kw_103509 = c[1]; Value i_103510 = c[2]; 
Value v_103511 = (truthy(n3_103507) ? Value(({ double t254440 = ((num(kw_103509) * 30000.0) / M_PI); (t254440 / (num(i_103510) * 100.0)); })) : kw_103509);
return ((less(i_103510, Value(3.0), 1) && less(v_103511, element(m3_103508, 1.0), 1)) ? listed({Value((num(i_103510) * 100.0)), v_103511}) : m3_103508);
}
// P16 153669
Value w18153(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_103641 = c.fn->held_()[0]; const Value w_103633 = c.fn->held_()[1]; const double max12_103639 = num(c.fn->held_()[2]); const double y12_103642 = num(c.fn->held_()[3]); const double H6_103643 = num(c.fn->held_()[4]); const Value tops2_103638 = c.fn->held_()[5];  Value r_103654 = c[0]; Value v_103655 = c[1]; Value n3_103656 = c[2]; 
return listed({add(x02_103641, Value(({ double t254932 = (num(w_103633) - 12.0); (t254932 * num(({ const Value t254931[] = {Value((num(r_103654) / max12_103639))}; call(G.clamp23_4924, undefined, t254931, uint32_t(1)); }))); }))), Value((y12_103642 - (H6_103643 * num(({ const Value t254933[] = {Value(({ Value t254936 = ({ const Value t254934 = G.U_21; ({ const Value t254935[] = {(truthy(n3_103656) ? TX(2762) : TX(2759)), v_103655}; invoke(t254934, NM(334), SITE(164622), t254935, uint32_t(2)); }); }); (num(t254936) / num(element(tops2_103638, n3_103656))); }))}; call(G.clamp23_4924, undefined, t254933, uint32_t(1)); })))))});
}
// hand7 154116
Value f18180(double u_103840, double l_103841, double w_103842, Value c2_103843, Value x_103832, Value a2_103833, Value b_103834, Value r_103835) { Globals& G = *now_; if (missing(c2_103843)) c2_103843 = G.INK8_4927; 
(void)({ const Value t255470 = c2_103843; set(x_103832, NM(185), t255470, SITE(165024)); t255470; });
(void)({ const double t255471 = w_103842; set(x_103832, NM(189), Value(t255471), SITE(165025)); t255471; });
(void)({ const Value t255472 = x_103832; invoke(t255472, NM(186), SITE(165026), nullptr, uint32_t(0)); });
(void)({ const Value t255473 = x_103832; ({ const Value t255474[] = {a2_103833, b_103834}; invoke(t255473, NM(193), SITE(165027), t255474, uint32_t(2)); }); });
(void)({ const Value t255475 = x_103832; ({ const Value t255476[] = {add(a2_103833, Value(((std::sin((u_103840 * G.TAU65_4925)) * l_103841) * num(r_103835)))), Value((num(b_103834) - ((std::cos((u_103840 * G.TAU65_4925)) * l_103841) * num(r_103835))))}; invoke(t255475, NM(192), SITE(165028), t255476, uint32_t(2)); }); });
(void)({ const Value t255477 = x_103832; invoke(t255477, NM(190), SITE(165029), nullptr, uint32_t(0)); });
return undefined;
}
// step 155199
Value w18318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257236 = c[0]; needObject(t257236); Value s2_104585 = get(t257236, NM(78), SITE(166577)); Value v_104586 = get(t257236, NM(194), SITE(166578)); Value dt_104587 = get(t257236, NM(2483), SITE(166579)); Value t257237 = get(t257236, NM(535), SITE(166580)); if (t257237.undef()) t257237 = Value(0.92); Value hold4_104588 = t257237; Value t257238 = get(t257236, NM(551), SITE(166581)); if (t257238.undef()) t257238 = Value(false); Value ask2_104589 = t257238; Value t257239 = get(t257236, NM(685), SITE(166582)); if (t257239.undef()) t257239 = Value(1.0); Value hand7_104590 = t257239; Value t257240 = get(t257236, NM(451), SITE(166583)); if (t257240.undef()) t257240 = Value(0.0); Value room8_104591 = t257240; Value t257241 = get(t257236, NM(552), SITE(166584)); if (t257241.undef()) t257241 = Value(60.0); Value tank3_104592 = t257241; Value t257242 = get(t257236, NM(1161), SITE(166585)); if (t257242.undef()) t257242 = Value(1.0); Value mode_104593 = t257242; Value t257243 = get(t257236, NM(484), SITE(166586)); if (t257243.undef()) t257243 = Value(false); Value low9_104594 = t257243; Value t257244 = get(t257236, NM(59), SITE(166587)); if (t257244.undef()) t257244 = Value(4.5); Value len2_104595 = t257244; Value t257245 = get(t257236, NM(1402), SITE(166588)); if (t257245.undef()) t257245 = Value(array()); Value things21_104596 = t257245; 
Value w_104597 = get(self, NM(4), SITE(166589)); Value tap_104598 = ({ const Value t257246 = ask2_104589; !truthy(t257246) ? t257246 : Value(!truthy(get(self, NM(1238), SITE(166590)))); }); Value span7_104599 = ({ const Value t257250 = ({ const Value t257247 = w_104597; ({ const Value t257248[] = {Value((num(s2_104585) - 1600.0)), ({ Value t257249 = add(s2_104585, get(G.FUEL_839, NM(412), SITE(166591))); add(t257249, get(G.STOP_832, NM(139), SITE(166592))); })}; invoke(t257247, NM(75), SITE(166593), t257248, uint32_t(2)); }); }); ({ const Value t257251[] = {Value(function(w18319, "", 1, {}, 2))}; invoke(t257250, NM(53), SITE(166594), t257251, uint32_t(1)); }); });
(void)({ const Value t257252 = ask2_104589; set(self, NM(1238), t257252, SITE(166595)); t257252; });
Value ahead3_104600 = ({ const Value t257257 = element(({ const Value t257255 = ({ const Value t257253 = span7_104599; ({ const Value t257254[] = {Value(function(w18320, "", 1, {s2_104585}, 2))}; invoke(t257253, NM(53), SITE(166596), t257254, uint32_t(1)); }); }); ({ const Value t257256[] = {Value(function(w18321, "", 2, {}, 2))}; invoke(t257255, NM(68), SITE(166597), t257256, uint32_t(1)); }); }), 0.0); truthy(t257257) ? t257257 : null; }); Value behind6_104601 = ({ const Value t257263 = ({ const Value t257262 = ({ const Value t257260 = ({ const Value t257258 = span7_104599; ({ const Value t257259[] = {Value(function(w18322, "", 1, {s2_104585}, 2))}; invoke(t257258, NM(53), SITE(166598), t257259, uint32_t(1)); }); }); ({ const Value t257261[] = {Value(function(w18323, "", 2, {}, 2))}; invoke(t257260, NM(68), SITE(166599), t257261, uint32_t(1)); }); }); invoke(t257262, NM(229), SITE(166600), nullptr, uint32_t(0)); }); truthy(t257263) ? t257263 : null; }); Value here3_104602 = ({ const Value t257266 = ({ const Value t257264 = span7_104599; ({ const Value t257265[] = {Value(function(w18324, "", 1, {s2_104585}, 2))}; invoke(t257264, NM(386), SITE(166601), t257265, uint32_t(1)); }); }); truthy(t257266) ? t257266 : null; });
Value back5_104603 = (truthy(({ const Value t257272 = ({ const Value t257269 = ({ const Value t257268 = ({ const Value t257267 = tap_104598; !truthy(t257267) ? t257267 : Value(less(v_104586, Value(0.3), 0)); }); !truthy(t257268) ? t257268 : behind6_104601; }); !truthy(t257269) ? t257269 : Value(((num(s2_104585) - num(get(behind6_104601, NM(78), SITE(166602)))) < 1500.0)); }); !truthy(t257272) ? t257272 : Value(!truthy(({ const Value t257271 = ahead3_104600; !truthy(t257271) ? t257271 : Value(({ double t257270 = (num(get(ahead3_104600, NM(78), SITE(166603))) - num(s2_104585)); (t257270 < (num(s2_104585) - num(get(behind6_104601, NM(78), SITE(166604))))); })); }))); })) ? behind6_104601 : null);
Value i_104604 = ({ const Value t257282 = ({ const Value t257275 = ({ const Value t257274 = here3_104602; truthy(t257274) ? t257274 : ({ const bool t257273 = less(v_104586, Value((-0.3)), 0); !t257273 ? Value(t257273) : behind6_104601; }); }); truthy(t257275) ? t257275 : back5_104603; }); truthy(t257282) ? t257282 : (truthy(({ const Value t257281 = ({ const Value t257279 = ({ const Value t257276 = behind6_104601; !truthy(t257276) ? t257276 : Value(equal(behind6_104601, get(self, NM(1314), SITE(166605)))); }); !truthy(t257279) ? t257279 : ({ const Value t257278 = get(self, NM(396), SITE(166606)); truthy(t257278) ? t257278 : ({ const Value t257277 = low9_104594; !truthy(t257277) ? t257277 : Value(equal(get(behind6_104601, NM(57), SITE(166607)), TX(41))); }); }); }); !truthy(t257281) ? t257281 : Value(({ double t257280 = (num(s2_104585) - num(get(behind6_104601, NM(78), SITE(166608)))); (t257280 < (truthy(ahead3_104600) ? 500.0 : 1500.0)); })); })) ? behind6_104601 : ahead3_104600); });
if (truthy(({ const Value t257283 = i_104604; !truthy(t257283) ? t257283 : Value(!equal(i_104604, get(self, NM(1314), SITE(166609)))); }))) {
{
(void)({ const Value t257284 = i_104604; set(self, NM(1314), t257284, SITE(166610)); t257284; });
(void)({ const Value t257289 = ({ const Value t257288 = ({ const bool t257286 = less(v_104586, Value((-0.3)), 0); !t257286 ? Value(t257286) : ({ const Value t257285 = get(self, NM(396), SITE(166611)); truthy(t257285) ? t257285 : get(self, NM(2952), SITE(166612)); }); }); truthy(t257288) ? t257288 : Value(({ Value t257287 = get(self, NM(531), SITE(166613)); equal(t257287, get(i_104604, NM(57), SITE(166614))); })); }); set(self, NM(396), t257289, SITE(166615)); t257289; });
(void)({ const bool t257290 = false; set(self, NM(2952), Value(t257290), SITE(166616)); t257290; });
if (truthy(get(self, NM(396), SITE(166617)))) {
(void)({ const Value t257291 = null; set(self, NM(531), t257291, SITE(166618)); t257291; });
}
}
}
if (equal(({ Value t257293; t257293 = ({ const Value t257294 = i_104604; if (t257294.none()) goto L257292; get(t257294, NM(57), SITE(166619)); }); L257292: t257293; }), TX(42))) {
(void)(mode_104593 = Value(1.0));
}
if (!equal(i_104604, get(self, NM(54), SITE(166620)))) {
{
(void)({ const Value t257295 = i_104604; set(self, NM(54), t257295, SITE(166621)); t257295; });
(void)({ const Value t257298 = (truthy(({ const Value t257297 = i_104604; !truthy(t257297) ? t257297 : get(w_104597, NM(79), SITE(166624)); })) ? ({ const Value t257296[] = {get(get(w_104597, NM(79), SITE(166622)), NM(50), SITE(166623)), i_104604}; call(G.bayOf_4953, undefined, t257296, uint32_t(2)); }) : Value(0.0)); set(self, NM(1426), t257298, SITE(166625)); t257298; });
}
}
if (!truthy(i_104604)) {
{
if (truthy(tap_104598)) {
(void)({ const Value t257299 = null; set(self, NM(531), t257299, SITE(166626)); t257299; });
}
(void)({ const bool t257300 = false; set(self, NM(463), Value(t257300), SITE(166627)); t257300; });
(void)({ const Value t257301 = self; ({ const Value t257302[] = {Value(0.0), v_104586, dt_104587, hold4_104588, s2_104585, Value(false)}; invoke(t257301, NM(1231), SITE(166628), t257302, uint32_t(6)); }); });
(void)({ const bool t257303 = false; set(self, NM(396), Value(t257303), SITE(166629)); t257303; });
return ({ const Value t257304 = made(SHAPE(2473), {TX(255), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(473), t257304, SITE(166630)); t257304; });
}
}
double d_104605 = (num(s2_104585) - num(get(i_104604, NM(78), SITE(166631)))); double a2_104606 = std::fabs(d_104605); double gate3_104607 = (-Jmax(95.0, ({ double t257305 = (num(get(G.STOP_832, NM(139), SITE(166632))) - 12.0); Jmin(t257305, (26.0 + (num(v_104586) * 2.6))); })));
if (truthy(({ const Value t257306 = tap_104598; !truthy(t257306) ? t257306 : Value(!truthy(get(self, NM(463), SITE(166633)))); }))) {
{
if (truthy(({ const Value t257309 = ({ const Value t257308 = ({ const bool t257307 = !truthy(get(self, NM(396), SITE(166634))); !t257307 ? Value(t257307) : get(self, NM(531), SITE(166635)); }); !truthy(t257308) ? t257308 : Value((d_104605 > gate3_104607)); }); !truthy(t257309) ? t257309 : Value(less(v_104586, Value(1.0), 1)); }))) {
(void)({ const Value t257310 = null; set(self, NM(531), t257310, SITE(166636)); t257310; });
} else {
{
(void)({ const bool t257311 = !truthy(get(self, NM(396), SITE(166637))); set(self, NM(396), Value(t257311), SITE(166638)); t257311; });
(void)({ const Value t257312 = null; set(self, NM(531), t257312, SITE(166639)); t257312; });
if (truthy(({ const Value t257314 = ({ const Value t257313 = get(self, NM(396), SITE(166640)); !truthy(t257313) ? t257313 : Value(less(v_104586, Value(1.0), 1)); }); !truthy(t257314) ? t257314 : Value((d_104605 > gate3_104607)); }))) {
(void)({ const Value t257315 = self; invoke(t257315, NM(449), SITE(166641), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(531), SITE(166642)))) {
(void)({ const bool t257316 = false; set(self, NM(2952), Value(t257316), SITE(166643)); t257316; });
}
}
}
if (truthy(({ const Value t257319 = ({ const Value t257318 = ({ const Value t257317 = get(self, NM(396), SITE(166644)); !truthy(t257317) ? t257317 : Value(!truthy(get(self, NM(463), SITE(166645)))); }); !truthy(t257318) ? t257318 : Value(less(v_104586, Value(1.0), 1)); }); !truthy(t257319) ? t257319 : Value((d_104605 > gate3_104607)); }))) {
(void)({ const Value t257320 = self; invoke(t257320, NM(449), SITE(166646), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t257321 = get(self, NM(2952), SITE(166647)); !truthy(t257321) ? t257321 : Value(less(v_104586, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t257322 = true; set(self, NM(396), Value(t257322), SITE(166648)); t257322; });
(void)({ const bool t257323 = false; set(self, NM(2952), Value(t257323), SITE(166649)); t257323; });
(void)({ const Value t257324 = null; set(self, NM(531), t257324, SITE(166650)); t257324; });
}
}
if (truthy(get(self, NM(463), SITE(166651)))) {
(void)({ const Value t257325 = null; set(self, NM(531), t257325, SITE(166652)); t257325; });
}
Value wants_104608 = ({ const Value t257326 = get(self, NM(396), SITE(166653)); truthy(t257326) ? t257326 : get(self, NM(2952), SITE(166654)); });
if (less(Value(a2_104606), get(G.STOP_832, NM(139), SITE(166655)), 1)) {
{
if (truthy(({ const Value t257327 = get(self, NM(463), SITE(166656)); !truthy(t257327) ? t257327 : Value(less(v_104586, Value(0.0), 1)); }))) {
(void)({ const bool t257328 = false; set(self, NM(396), Value(t257328), SITE(166657)); t257328; });
}
(void)({ const bool t257329 = false; set(self, NM(463), Value(t257329), SITE(166658)); t257329; });
}
} else {
if (!truthy(get(self, NM(463), SITE(166659)))) {
{
if (((less(v_104586, Value(0.0), 1) && (d_104605 < gate3_104607)) && !truthy(get(self, NM(1225), SITE(166660))))) {
{
if (truthy(({ const Value t257332 = get(self, NM(396), SITE(166661)); truthy(t257332) ? t257332 : ({ const Value t257331 = ({ const Value t257330 = mode_104593; !truthy(t257330) ? t257330 : Value(less(v_104586, Value(8.0), 0)); }); !truthy(t257331) ? t257331 : Value((d_104605 > (-180.0))); }); }))) {
(void)({ const bool t257333 = true; set(self, NM(463), Value(t257333), SITE(166662)); t257333; });
}
}
} else {
if (truthy(({ const bool t257336 = (less(v_104586, Value(0.0), 0) && (d_104605 > 95.0)); !t257336 ? Value(t257336) : ({ const Value t257335 = wants_104608; truthy(t257335) ? t257335 : ({ const Value t257334 = low9_104594; !truthy(t257334) ? t257334 : Value(equal(get(i_104604, NM(57), SITE(166663)), TX(41))); }); }); }))) {
(void)({ const bool t257337 = true; set(self, NM(463), Value(t257337), SITE(166664)); t257337; });
}
}
}
}
}
if (truthy(({ const Value t257339 = ({ const Value t257338 = get(self, NM(463), SITE(166665)); !truthy(t257338) ? t257338 : Value((d_104605 > (num(get(G.STOP_832, NM(139), SITE(166666))) - 8.0))); }); !truthy(t257339) ? t257339 : Value(less(v_104586, Value(0.0), 1)); }))) {
{
(void)({ const bool t257340 = false; set(self, NM(396), Value(t257340), SITE(166667)); t257340; });
}
}
(void)({ const Value t257341 = self; ({ const Value t257342[] = {Value(d_104605), v_104586, dt_104587, hold4_104588, s2_104585, ({ const Value t257346 = get(self, NM(463), SITE(166668)); truthy(t257346) ? t257346 : ({ const Value t257345 = ({ const Value t257344 = ({ const Value t257343 = get(self, NM(396), SITE(166669)); !truthy(t257343) ? t257343 : Value(!truthy(get(self, NM(1225), SITE(166670)))); }); !truthy(t257344) ? t257344 : Value(less(v_104586, Value(0.0), 1)); }); !truthy(t257345) ? t257345 : Value((d_104605 < gate3_104607)); }); })}; invoke(t257341, NM(1231), SITE(166671), t257342, uint32_t(6)); }); });
(void)({ const Value t257347 = self; ({ const Value t257348[] = {s2_104585, v_104586, dt_104587, Value(d_104605), len2_104595, things21_104596, get(i_104604, NM(57), SITE(166672))}; invoke(t257347, NM(2833), SITE(166673), t257348, uint32_t(7)); }); });
double near13_104609 = (truthy(({ const Value t257349 = get(self, NM(463), SITE(166675)); truthy(t257349) ? t257349 : Value((a2_104606 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_104606 - 20.0)) / 230.0))) * (truthy(get(self, NM(463), SITE(166674))) ? 1.0 : 0.6)) : 0.0); Value out10_104610 = made(SHAPE(2473), {TX(255), Value(0.0), Value(near13_104609), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_104604, NM(78), SITE(166676))) - num(s2_104585))), i_104604});
(void)({ const Value t257350 = out10_104610; set(self, NM(473), t257350, SITE(166677)); t257350; });
if (equal(mode_104593, Value(0.0))) {
{
Value at15_104620 = ({ const bool t257351 = less(Value(std::fabs(num(v_104586))), get(G.FUEL_839, NM(557), SITE(166678)), 0); !t257351 ? Value(t257351) : get(self, NM(463), SITE(166679)); });
(void)({ const Value t257352 = (truthy(at15_104620) ? add(get(self, NM(160), SITE(166680)), dt_104587) : Value(0.0)); set(self, NM(160), t257352, SITE(166681)); t257352; });
Value f3_104621 = ({ const Value t257353[] = {w_104597, Value((num(s2_104585) - (num(v_104586) * num(dt_104587)))), s2_104585, dt_104587, made(SHAPE(2474), {({ const Value t257354 = at15_104620; !truthy(t257354) ? t257354 : Value(less(get(self, NM(160), SITE(166682)), Value(0.7), 1)); }), room8_104591, tank3_104592})}; call(G.fuelStop_6514, undefined, t257353, uint32_t(5)); });
(void)({ const Value t257358 = (truthy(({ const Value t257357 = get(self, NM(463), SITE(166685)); !truthy(t257357) ? t257357 : Value((d_104605 < (-num(get(G.FUEL_839, NM(553), SITE(166686)))))); })) ? TX(2835) : (truthy(({ const Value t257356 = ({ const Value t257355 = wants_104608; !truthy(t257355) ? t257355 : Value(!truthy(get(self, NM(463), SITE(166684)))); }); !truthy(t257356) ? t257356 : Value((d_104605 > gate3_104607)); })) ? TX(14128) : get(f3_104621, NM(554), SITE(166683)))); set(out10_104610, NM(554), t257358, SITE(166687)); t257358; });
(void)({ const Value t257359 = get(f3_104621, NM(555), SITE(166688)); set(out10_104610, NM(555), t257359, SITE(166689)); t257359; });
(void)({ const bool t257360 = less(get(f3_104621, NM(555), SITE(166690)), Value(0.0), 1); set(out10_104610, NM(3823), Value(t257360), SITE(166691)); t257360; });
if (!equal(get(f3_104621, NM(554), SITE(166692)), TX(255))) {
(void)({ const Value t257361 = get(f3_104621, NM(12), SITE(166693)); set(out10_104610, NM(12), t257361, SITE(166694)); t257361; });
}
(void)({ const Value t257365 = (truthy(({ const bool t257364 = (equal(get(out10_104610, NM(554), SITE(166697)), TX(257)) || equal(get(out10_104610, NM(554), SITE(166698)), TX(61))); t257364 ? Value(t257364) : ({ const Value t257363 = ({ const Value t257362 = get(self, NM(396), SITE(166699)); !truthy(t257362) ? t257362 : Value(!truthy(get(self, NM(463), SITE(166700)))); }); !truthy(t257363) ? t257363 : Value((d_104605 < (-num(get(G.STOP_832, NM(139), SITE(166701)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_832, NM(139), SITE(166695)))) - d_104605))) : get(f3_104621, NM(12), SITE(166696))); set(out10_104610, NM(3897), t257365, SITE(166702)); t257365; });
(void)({ const Value t257366 = get(f3_104621, NM(559), SITE(166703)); set(out10_104610, NM(559), t257366, SITE(166704)); t257366; });
if (truthy(get(f3_104621, NM(556), SITE(166705)))) {
(void)({ const Value t257367 = get(f3_104621, NM(556), SITE(166706)); set(out10_104610, NM(556), t257367, SITE(166707)); t257367; });
}
return out10_104610;
}
}
if (truthy(({ const Value t257368 = get(self, NM(463), SITE(166708)); !truthy(t257368) ? t257368 : Value(equal(get(i_104604, NM(57), SITE(166709)), TX(42))); }))) {
{
(void)({ const double t257369 = 0.0; set(out10_104610, NM(1035), Value(t257369), SITE(166710)); t257369; });
{ double q2_104622 = 1.0;
for (; ({ double t257371 = q2_104622; less(Value(t257371), get(G.STOP_832, NM(1025), SITE(166711)), 0); }); (q2_104622 = (q2_104622 + 1.0))) {
if (({ double t257374 = std::fabs((num(({ const Value t257372[] = {i_104604, Value(q2_104622)}; call(G.dockAt_838, undefined, t257372, uint32_t(2)); })) - num(s2_104585))); (t257374 < std::fabs((num(({ const Value t257373[] = {i_104604, get(out10_104610, NM(1035), SITE(166712))}; call(G.dockAt_838, undefined, t257373, uint32_t(2)); })) - num(s2_104585)))); })) {
(void)({ const double t257375 = q2_104622; set(out10_104610, NM(1035), Value(t257375), SITE(166713)); t257375; });
}
} }
(void)({ const Value t257376 = ((d_104605 < (-num(get(G.STOP_832, NM(80), SITE(166717))))) ? TX(2835) : (less(Value(d_104605), get(G.STOP_832, NM(80), SITE(166716)), 1) ? TX(4807) : ((((std::fabs(num(v_104586)) < 0.3) && less(Value(std::fabs(d_104605)), get(G.REST4_4954, NM(224), SITE(166714)), 2)) && less(get(self, NM(710), SITE(166715)), Value(12.0), 1)) ? TX(42) : TX(27)))); set(out10_104610, NM(554), t257376, SITE(166718)); t257376; });
(void)({ const double t257377 = ((d_104605 < (-num(get(G.REST4_4954, NM(224), SITE(166722))))) ? ((-num(get(G.REST4_4954, NM(224), SITE(166719)))) - d_104605) : (less(Value(d_104605), get(G.REST4_4954, NM(224), SITE(166721)), 1) ? (num(get(G.REST4_4954, NM(224), SITE(166720))) - d_104605) : 0.0)); set(out10_104610, NM(3897), Value(t257377), SITE(166723)); t257377; });
return out10_104610;
}
}
if (truthy(get(self, NM(463), SITE(166724)))) {
{
double n3_104623 = (-1.0); double best2_104624 = 1000000000.0;
{ double q2_104627 = 0.0;
for (; ({ double t257379 = q2_104627; less(Value(t257379), get(G.STOP_832, NM(1025), SITE(166725)), 0); }); (q2_104627 = (q2_104627 + 1.0))) {
{
double e_104628 = (num(({ const Value t257380[] = {i_104604, Value(q2_104627)}; call(G.dockAt_838, undefined, t257380, uint32_t(2)); })) - num(s2_104585));
if (((e_104628 > (-num(get(G.STOP_832, NM(224), SITE(166726))))) && (e_104628 < best2_104624))) {
{
(void)(best2_104624 = e_104628);
(void)(n3_104623 = q2_104627);
}
}
}
} }
if ((n3_104623 < 0.0)) {
{
(void)(n3_104623 = (num(get(G.STOP_832, NM(1025), SITE(166727))) - 1.0));
(void)(best2_104624 = (num(({ const Value t257381[] = {i_104604, Value(n3_104623)}; call(G.dockAt_838, undefined, t257381, uint32_t(2)); })) - num(s2_104585)));
}
}
(void)({ const double t257382 = n3_104623; set(out10_104610, NM(1035), Value(t257382), SITE(166728)); t257382; });
(void)({ const double t257383 = best2_104624; set(out10_104610, NM(3897), Value(t257383), SITE(166729)); t257383; });
bool still12_104625 = (std::fabs(num(v_104586)) < 0.15); bool on13_104626 = ((still12_104625 && ({ double t257384 = std::fabs(best2_104624); less(Value(t257384), get(G.STOP_832, NM(224), SITE(166730)), 2); })) && (std::fabs(({ Value t257385 = get(self, NM(710), SITE(166731)); (num(t257385) - num(get(G.STOP_832, NM(710), SITE(166732)))); })) < 0.7));
(void)({ const Value t257386 = ((d_104605 < (-num(get(G.STOP_832, NM(80), SITE(166734))))) ? TX(2835) : (less(Value(d_104605), get(G.STOP_832, NM(80), SITE(166733)), 1) ? TX(4807) : TX(27))); set(out10_104610, NM(554), t257386, SITE(166735)); t257386; });
if (on13_104626) {
{
(void)({ const Value t257387 = (less(hand7_104590, Value(0.5), 1) ? (less(room8_104591, Value(0.05), 0) ? TX(997) : TX(125)) : TX(996)); set(out10_104610, NM(554), t257387, SITE(166736)); t257387; });
(void)({ const Value t257388 = (less(hand7_104590, Value(0.5), 1) ? add(get(self, NM(160), SITE(166737)), dt_104587) : Value(0.0)); set(self, NM(160), t257388, SITE(166738)); t257388; });
if ((equal(get(out10_104610, NM(554), SITE(166739)), TX(125)) && ({ Value t257389 = get(self, NM(160), SITE(166740)); less(t257389, get(G.STOP_832, NM(1077), SITE(166741)), 1); }))) {
{
(void)({ const double t257390 = Jmin(num(room8_104591), (num(get(G.FUEL_839, NM(1092), SITE(166742))) * num(dt_104587))); set(out10_104610, NM(555), Value(t257390), SITE(166743)); t257390; });
(void)({ const bool t257391 = true; set(out10_104610, NM(3823), Value(t257391), SITE(166744)); t257391; });
(void)({ const double t257393 = ({ Value t257392 = get(out10_104610, NM(555), SITE(166745)); (num(t257392) * num(get(i_104604, NM(513), SITE(166746)))); }); set(out10_104610, NM(559), Value(t257393), SITE(166747)); t257393; });
}
}
}
} else {
(void)({ const double t257394 = 0.0; set(self, NM(160), Value(t257394), SITE(166748)); t257394; });
}
return out10_104610;
}
}
(void)({ const double t257395 = 0.0; set(self, NM(160), Value(t257395), SITE(166749)); t257395; });
double to2_104611 = ((-num(get(G.STOP_832, NM(139), SITE(166750)))) - d_104605);
if (((d_104605 > gate3_104607) && (d_104605 < 1500.0))) {
{
(void)({ const Value t257397 = (truthy(({ const bool t257396 = (d_104605 > 0.0); t257396 ? Value(t257396) : wants_104608; })) ? TX(14128) : TX(255)); set(out10_104610, NM(554), t257397, SITE(166751)); t257397; });
(void)({ const double t257398 = (d_104605 - gate3_104607); set(out10_104610, NM(3897), Value(t257398), SITE(166752)); t257398; });
if ((((d_104605 > 0.0) && (!truthy(low9_104594) || equal(get(i_104604, NM(57), SITE(166753)), TX(42)))) && !truthy(wants_104608))) {
(void)({ const Value t257399 = TX(255); set(out10_104610, NM(554), t257399, SITE(166754)); t257399; });
}
}
} else {
if (less(Value(to2_104611), (equal(get(i_104604, NM(57), SITE(166757)), TX(42)) ? get(G.REST4_4954, NM(412), SITE(166755)) : get(G.FUEL_839, NM(412), SITE(166756))), 0)) {
{
(void)({ const Value t257400 = (less(Value(to2_104611), get(G.FUEL_839, NM(404), SITE(166758)), 0) ? TX(257) : TX(61)); set(out10_104610, NM(554), t257400, SITE(166759)); t257400; });
(void)({ const double t257401 = Jmax(0.0, to2_104611); set(out10_104610, NM(3897), Value(t257401), SITE(166760)); t257401; });
}
}
}
return out10_104610;
}
// function 156049
Value w18385(const Call& c) { (void)c;      
return undefined;
}
// horn 156152
Value w18402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_104900 = c[0]; 
if (truthy(({ const Value t258394 = ({ const Value t258393 = on13_104900; !truthy(t258393) ? t258393 : Value(!truthy(get(self, NM(2476), SITE(167854)))); }); !truthy(t258394) ? t258394 : get(self, NM(157), SITE(167855)); }))) {
(void)({ Value t258395 = get(self, NM(157), SITE(167856)); f2079(t258395, (truthy(get(self, NM(230), SITE(167857))) ? 1.0 : 0.0)); });
}
(void)({ const bool t258396 = !!truthy(on13_104900); set(self, NM(2476), Value(t258396), SITE(167858)); t258396; });
return undefined;
}
// low 156470
Value w18425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_105022 = c[0]; Value w_105023 = c[1]; Value y_105024 = c[2]; Value H6_105025 = c[3]; 
Value B13_105026 = get(get(global(NM(5), SITE(168598)), NM(6), SITE(168599)), NM(18), SITE(168600)); Value on13_105027 = ({ const Value t258978 = ({ const Value t258977 = get(f3_105022, NM(331), SITE(168601)); !truthy(t258977) ? t258977 : Value(equal(get(get(self, NM(206), SITE(168602)), NM(430), SITE(168603)), Value(1.0))); }); !truthy(t258978) ? t258978 : Value(less(get(G.HUD_66, NM(254), SITE(168604)), Value(2.0), 0)); }); double end_105028 = (truthy(get(f3_105022, NM(404), SITE(168607))) ? (num(get(f3_105022, NM(624), SITE(168605))) - 12.0) : (num(get(f3_105022, NM(210), SITE(168606))) - 22.0)); Value cab3_105029 = ({ const Value t258979 = B13_105026; ({ const Value t258980[] = {TX(4899)}; invoke(t258979, NM(2416), SITE(168608), t258980, uint32_t(1)); }); }); double h4_105030 = (truthy(get(self, NM(1762), SITE(168609))) ? 44.0 : 40.0); double top3_105031 = ((num(y_105024) - (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t258981 = self; ({ const Value t258982[] = {f3_105022}; invoke(t258981, NM(2388), SITE(168610), t258982, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t258984 = self; ({ const Value t258985[] = {f3_105022}; invoke(t258984, NM(2388), SITE(168614), t258985, uint32_t(1)); }); })) ? (truthy(get(G.HUD_66, NM(254), SITE(168611))) ? 64.0 : 98.0) : (truthy(({ const Value t258983 = get(f3_105022, NM(404), SITE(168613)); !truthy(t258983) ? t258983 : Value(!truthy(cab3_105029)); })) ? 33.0 : ((!truthy(get(G.HUD_66, NM(254), SITE(168612))) && !truthy(cab3_105029)) ? 31.0 : 15.0))))) - h4_105030);
if (!truthy(get(f3_105022, NM(331), SITE(168615)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_105032 = (num(w_105023) - num(get(f3_105022, NM(165), SITE(168616)))); Value l_105033 = (truthy(cab3_105029) ? ({ const Value t258989 = ({ Value t258987; t258987 = ({ const Value t258988 = get(f3_105022, NM(3939), SITE(168617)); if (t258988.none()) goto L258986; get(t258988, NM(12), SITE(168618)); }); L258986: t258987; }); !t258989.none() ? t258989 : get(f3_105022, NM(210), SITE(168619)); }) : get(f3_105022, NM(210), SITE(168620)));
const Value t258993 = listOf((truthy(({ const Value t258992 = cab3_105029; !truthy(t258992) ? t258992 : get(self, NM(1514), SITE(168623)); })) ? ({ const Value t258990 = get(self, NM(1514), SITE(168621)); ({ const Value t258991[] = {made(SHAPE(561), {w_105023, H6_105025})}; invoke(t258990, NM(2210), SITE(168622), t258991, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_105034 = element(t258993, 0.0); Value b_105035 = element(t258993, 1.0); double left_105036 = (Jmin((num(a2_105034) - 12.0), end_105028) - num(l_105033)); double right_105037 = (e_105032 - ({ Value t258994 = (truthy(get(f3_105022, NM(404), SITE(168625))) ? get(f3_105022, NM(210), SITE(168624)) : Value((num(w_105023) * 0.66))); Jmax(num(t258994), num(add(b_105035, Value(12.0)))); })); bool R5_105038 = ((left_105036 < 76.0) || ((left_105036 < 130.0) && (right_105037 > (left_105036 * 1.25))));
Value side7_105039 = (truthy(get(f3_105022, NM(404), SITE(168627))) ? get(f3_105022, NM(210), SITE(168626)) : Value((num(w_105023) * 0.66))); Value from3_105040 = side7_105039; Value x_105041 = (truthy(cab3_105029) ? (R5_105038 ? Value(Jmax(num(side7_105039), num(add(b_105035, Value(12.0))))) : l_105033) : from3_105040); double W9_105042 = ((truthy(({ const Value t258995 = cab3_105029; !truthy(t258995) ? t258995 : Value(!R5_105038); })) ? Jmin((num(a2_105034) - 12.0), end_105028) : e_105032) - num(x_105041));
(void)({ const Value t259000 = (less(get(G.HUD_66, NM(254), SITE(168637)), Value(2.0), 1) ? (truthy(get(f3_105022, NM(404), SITE(168632))) ? ({ const Value t258996 = self; ({ const Value t258997[] = {get(f3_105022, NM(210), SITE(168628)), Value(e_105032), Value((num(H6_105025) - 12.0)), get(f3_105022, NM(624), SITE(168629))}; invoke(t258996, NM(49), SITE(168630), t258997, uint32_t(4)); }); }) : made(SHAPE(2312), {Value((num(w_105023) * 0.25)), Value((num(w_105023) * 0.5)), Value((num(H6_105025) - num(get(f3_105022, NM(1111), SITE(168631)))))})) : ({ const Value t258998 = self; ({ const Value t258999[] = {get(f3_105022, NM(210), SITE(168633)), Value(e_105032), Value((num(H6_105025) - num(get(f3_105022, NM(1111), SITE(168634))))), get(f3_105022, NM(624), SITE(168635))}; invoke(t258998, NM(49), SITE(168636), t258999, uint32_t(4)); }); })); set(self, NM(978), t259000, SITE(168638)); t259000; });
(void)({ Value t259001 = get(self, NM(978), SITE(168639)); f2(t259001, get(get(self, NM(78), SITE(168640)), NM(355), SITE(168641))); });
return (truthy(on13_105027) ? made(SHAPE(1991), {x_105041, Value(top3_105031), Value(W9_105042), Value(h4_105030)}) : null);
}
// function 156565
Value w18438(const Call& c) { (void)c;     Value q3_105165 = c[0]; 
return ({ const Value t259682 = ({ const Value t259680 = global(NM(181), SITE(169542)); ({ const Value t259681[] = {q3_105165}; invoke(t259680, NM(1506), SITE(169543), t259681, uint32_t(1)); }); }); !truthy(t259682) ? t259682 : Value((num(element(q3_105165, 0.0)) >= 0.0)); });
}
// function 156838
Value w18478(const Call& c) { (void)c;   const Value L3_105290 = c.fn->held_()[0]; Box* k_105302 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_105303 = c[0]; Value i2_105304 = c[1]; 
if (({ Value t259864 = element(q2_105303, 2.0); less(t259864, element(element(L3_105290, k_105302->v), 2.0), 3); })) {
(void)(k_105302->v = i2_105304);
}
return undefined;
}
// ask 159058
Value w18693(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14841), TX(14843), TX(14844)}), listed({TX(982), TX(14845), TX(14846)})})});
}
// tease 159120
Value w18712(const Call& c) { Globals& G = *now_; (void)c;     Value x_105953 = c[0]; 
return glue({TX(14921), (truthy(({ const Value t261372[] = {x_105953}; call(G.signed_5054, undefined, t261372, uint32_t(1)); })) ? TX(14922) : TX(2))});
}
// none 159166
Value w18725(const Call& c) { (void)c;      
return TX(15014);
}
// then 159266
Value w18760(const Call& c) { (void)c;     Value x_105993 = c[0]; Value k_105994 = c[1]; 
return (equal(k_105994, TX(3044)) ? listed({listed({TX(345), TX(15050)}), listed({TX(2), TX(15039)}), listed({TX(2545), TX(14962), TX(14780)}), listed({TX(2545), TX(15040), TX(14780)})}) : listed({listed({TX(2545), TX(15101), TX(6511)}), listed({TX(2), TX(15102)})}));
}
// tease 159320
Value w18780(const Call& c) { (void)c;      
return TX(15169);
}
// ask 159392
Value w18798(const Call& c) { (void)c;     Value x_106030 = c[0]; 
return (truthy(get(get(x_106030, NM(208), SITE(171083)), NM(1808), SITE(171084))) ? listed({TX(15261), listed({listed({TX(257), TX(15262), TX(15263)}), listed({TX(2955), TX(15264), TX(15265)})})}) : null);
}
// function 159732
Value w18902(const Call& c) { (void)c;     Value x_106137 = c[0]; 
return Value(equal(get(x_106137, NM(1377), SITE(171304)), Value(1.0)));
}
// faultOf 160128
Value w18948(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106224 = c[0]; Value i_106225 = c[1]; 
return ({ const Value t261644[] = {element(G.FAULTS_5111, f3_106224), i_106225}; call(G.worded_5120, undefined, t261644, uint32_t(2)); });
}
// function 160226
Value w18961(const Call& c) { (void)c;     Value x_106246 = c[0]; 
return element(x_106246, 1.0);
}
// roadable 160275
Value w18972(const Call& c) { Globals& G = *now_; (void)c;     Value i_106266 = c[0]; 
return Value((!!truthy(element(G.CARS4_5089, i_106266)) && !truthy(({ const Value t261698 = listed({TX(3111), TX(1508)}); ({ const Value t261699[] = {get(element(G.CARS4_5089, i_106266), NM(57), SITE(171406))}; invoke(t261698, NM(311), SITE(171407), t261699, uint32_t(1)); }); }))));
}
// function 160350
Value w19000(const Call& c) { (void)c;   const Value dist_106329 = c.fn->held_()[0];  Value l2_106335 = c[0]; 
return Value(equal(get(l2_106335, NM(253), SITE(171499)), dist_106329));
}
// function 161057
Value w19179(const Call& c) { (void)c;   const Value id_106549 = c.fn->held_()[0];  Value x_106551 = c[0]; 
return Value(({ Value t262246 = get(x_106551, NM(50), SITE(171815)); equal(t262246, Value(num(id_106549))); }));
}
// unhorn 161321
Value w19216(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106666 = c[0]; Value id_106667 = c[1]; 
(void)({ const Value t262707[] = {s2_106666}; call(G.free2_5266, undefined, t262707, uint32_t(1)); });
Value c2_106668 = ({ const Value t262708[] = {s2_106666, id_106667}; call(G.own8_5193, undefined, t262708, uint32_t(2)); });
(void)({ const Value t262709[] = {({ const Value t262715 = ({ const Value t262712 = ({ const Value t262711 = c2_106668; !truthy(t262711) ? t262711 : ({ const Value t262710[] = {c2_106668}; call(G.hornOf_5206, undefined, t262710, uint32_t(1)); }); }); !truthy(t262712) ? t262712 : Value(!truthy(get(c2_106668, NM(1997), SITE(172165)))); }); !truthy(t262715) ? t262715 : Value(({ Value t262714 = get(c2_106668, NM(585), SITE(172166)); less(t262714, ({ const Value t262713[] = {s2_106666}; call(G.stamp2_5192, undefined, t262713, uint32_t(1)); }), 2); })); }), TX(2898)}; call(G.need2_5265, undefined, t262709, uint32_t(2)); });
(void)({ const Value t262718 = ({ const Value t262717 = s2_106666; Value t262716 = get(t262717, NM(3195), SITE(172167)); if (!truthy(t262716)) { t262716 = Value(array()); set(t262717, NM(3195), t262716, SITE(172168)); } t262716; }); ({ const Value t262719[] = {get(c2_106668, NM(942), SITE(172169))}; invoke(t262718, NM(2), SITE(172170), t262719, uint32_t(1)); }); });
(void)({ const double t262720 = 0.0; set(c2_106668, NM(942), Value(t262720), SITE(172171)); t262720; });
return undefined;
}
// broke 161451
Value w19229(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106718 = c[0]; 
(void)({ const Value t262902[] = {s2_106718}; call(G.free2_5266, undefined, t262902, uint32_t(1)); });
(void)({ const Value t262903[] = {({ const Value t262904[] = {s2_106718}; call(G.hopeless_5276, undefined, t262904, uint32_t(1)); }), TX(15771)}; call(G.need2_5265, undefined, t262903, uint32_t(2)); });
Value keep4_106719 = element(({ const Value t262907 = ({ const Value t262905 = get(s2_106718, NM(1434), SITE(172262)); ({ const Value t262906[] = {Value(function(w19230, "", 1, {}, 2))}; invoke(t262905, NM(53), SITE(172263), t262906, uint32_t(1)); }); }); ({ const Value t262908[] = {Value(function(w19231, "", 2, {}, 2))}; invoke(t262907, NM(68), SITE(172264), t262908, uint32_t(1)); }); }), 0.0);
(void)({ const Value t262911 = ({ const Value t262909 = get(s2_106718, NM(1434), SITE(172265)); ({ const Value t262910[] = {Value(function(w19232, "", 1, {keep4_106719}, 2))}; invoke(t262909, NM(53), SITE(172266), t262910, uint32_t(1)); }); }); set(s2_106718, NM(1434), t262911, SITE(172267)); t262911; });
(void)({ const Value t262912 = null; set(s2_106718, NM(2040), t262912, SITE(172268)); t262912; });
if (truthy(get(s2_106718, NM(647), SITE(172269)))) {
(void)({ Value t262914 = get(s2_106718, NM(647), SITE(172270)); ({ const Value t262913 = Value(array()); set(t262914, NM(2050), t262913, SITE(172271)); t262913; }); });
}
if (less(get(s2_106718, NM(1968), SITE(172272)), Value(0.0), 0)) {
(void)f5339(s2_106718, Value((-num(get(s2_106718, NM(1968), SITE(172273))))), TX(3109));
}
(void)({ const Value t262915[] = {s2_106718, Value((-20.0))}; call(G.known3_5159, undefined, t262915, uint32_t(2)); });
(void)({ Value t262918 = get(s2_106718, NM(2008), SITE(172274)); ({ const Value t262917 = add(({ const Value t262916[] = {s2_106718}; call(G.stamp2_5192, undefined, t262916, uint32_t(1)); }), Value(40.0)); set(t262918, NM(4017), t262917, SITE(172275)); t262917; }); });
(void)({ Value t262921 = get(s2_106718, NM(2008), SITE(172278)); ({ const Value t262920 = add(({ const Value t262919 = get(get(s2_106718, NM(2008), SITE(172276)), NM(2012), SITE(172277)); truthy(t262919) ? t262919 : Value(0.0); }), Value(1.0)); set(t262921, NM(2012), t262920, SITE(172279)); t262920; }); });
(void)({ const Value t262922[] = {s2_106718, TX(15772), TX(2841)}; call(G.note_5155, undefined, t262922, uint32_t(3)); });
return undefined;
}
// function 161604
Value w19246(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106736 = c.fn->held_()[0];  Value c3_106759 = c[0]; 
return ({ const Value t263222 = ({ const Value t263221[] = {s2_106736, c3_106759}; call(G.fit2_5257, undefined, t263221, uint32_t(2)); }); !truthy(t263222) ? t263222 : Value(!truthy(get(c3_106759, NM(2002), SITE(172520)))); });
}
// next 161801
Value w19263(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106811 = c[0]; 
Value e_106812 = get(s2_106811, NM(2115), SITE(172671));
(void)({ const Value t263381[] = {Value(equal(({ Value t263383; t263383 = ({ const Value t263384 = e_106812; if (t263384.none()) goto L263382; get(t263384, NM(1822), SITE(172672)); }); L263382: t263383; }), TX(3418))), TX(15713)}; call(G.need2_5265, undefined, t263381, uint32_t(2)); });
(void)f5461(s2_106811);
return undefined;
}
// summary 162893
Value w19330(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106946 = c[0]; 
return (truthy(s2_106946) ? made(SHAPE(2568), {get(s2_106946, NM(700), SITE(172884)), get(s2_106946, NM(427), SITE(172885)), get(s2_106946, NM(1983), SITE(172886)), get(s2_106946, NM(1968), SITE(172887)), ({ const Value t263636 = get(s2_106946, NM(1434), SITE(172888)); ({ const Value t263637[] = {Value(function(w19331, "", 1, {}, 2))}; invoke(t263636, NM(16), SITE(172889), t263637, uint32_t(1)); }); }), glue({TX(3683), get(s2_106946, NM(427), SITE(172890)), TX(15922), get(s2_106946, NM(1983), SITE(172891)), TX(2849), ({ const Value t263638[] = {get(s2_106946, NM(1968), SITE(172892))}; call(G.money_5078, undefined, t263638, uint32_t(1)); }), (truthy(lengthOf(get(s2_106946, NM(1434), SITE(172895)), SITE(172896))) ? glue({TX(64), ({ const Value t263639[] = {get(element(get(s2_106946, NM(1434), SITE(172893)), 0.0), NM(148), SITE(172894))}; call(G.ours2_5098, undefined, t263639, uint32_t(1)); })}) : TX(15923)), (truthy(({ const Value t263642[] = {s2_106946}; call(G.place6_5321, undefined, t263642, uint32_t(1)); })) ? glue({TX(2849), ({ const Value t263640[] = {({ const Value t263641[] = {s2_106946}; call(G.place6_5321, undefined, t263641, uint32_t(1)); })}; call(G.cap3_5152, undefined, t263640, uint32_t(1)); })}) : TX(2)), TX(2888)})}) : null);
}
// function 163073
Value w19401(const Call& c) { (void)c;   const Value p_107096 = c.fn->held_()[0];  const Value t264359 = listOf(c[0]); Value k_107099 = element(t264359, 0.0); Value n3_107100 = element(t264359, 1.0); 
return listed({n3_107100, ({ const Value t264360 = get(p_107096, NM(1985), SITE(173661)); ({ const Value t264361[] = {k_107099}; invoke(t264360, NM(311), SITE(173662), t264361, uint32_t(1)); }); })});
}
// function 163091
Value w19423(const Call& c) { (void)c;   const Value c2_107124 = c.fn->held_()[0]; const Value k_107125 = c.fn->held_()[1];  Value j_107141 = c[0]; 
return Value((((((((!(equal(j_107141, TX(3287)) && (less(get(c2_107124, NM(1919), SITE(173961)), Value(75.0), 1) || less(get(c2_107124, NM(1919), SITE(173962)), Value(0.0), 2))) && !(equal(j_107141, TX(3278)) && less(get(c2_107124, NM(1919), SITE(173963)), Value(90.0), 1))) && !truthy(({ const bool t264698 = equal(j_107141, TX(3277)); !t264698 ? Value(t264698) : ({ const bool t264697 = (less(get(c2_107124, NM(1919), SITE(173964)), Value(45.0), 1) || less(get(k_107125, NM(2096), SITE(173965)), Value(100000.0), 1)); t264697 ? Value(t264697) : get(c2_107124, NM(96), SITE(173966)); }); }))) && !truthy(({ const Value t264701 = get(c2_107124, NM(2041), SITE(173967)); !truthy(t264701) ? t264701 : ({ const Value t264699 = listed({TX(3287), TX(3278)}); ({ const Value t264700[] = {j_107141}; invoke(t264699, NM(311), SITE(173968), t264700, uint32_t(1)); }); }); }))) && !truthy(({ const Value t264704 = get(c2_107124, NM(435), SITE(173969)); !truthy(t264704) ? t264704 : ({ const Value t264702 = listed({TX(3287), TX(3278)}); ({ const Value t264703[] = {j_107141}; invoke(t264702, NM(311), SITE(173970), t264703, uint32_t(1)); }); }); }))) && !(equal(j_107141, TX(78)) && less(get(c2_107124, NM(1926), SITE(173971)), Value(80.0), 1))) && !(equal(j_107141, TX(2817)) && less(get(c2_107124, NM(2001), SITE(173972)), Value(75.0), 1))) && !(equal(j_107141, TX(2815)) && less(get(c2_107124, NM(2003), SITE(173973)), Value(75.0), 1))));
}
// function 163166
Value w19479(const Call& c) { Globals& G = *now_; (void)c;     const Value t264995 = listOf(c[0]); Value k_107235 = element(t264995, 0.0); Value m3_107236 = element(t264995, 1.0); 
const Value t264998 = listOf(({ const Value t264996 = k_107235; ({ const Value t264997[] = {TX(2888)}; invoke(t264996, NM(20), SITE(174324), t264997, uint32_t(1)); }); })); Value i_107237 = element(t264998, 0.0); Value d_107238 = element(t264998, 1.0);
return glue({({ const Value t264999[] = {Value(num(i_107237))}; call(G.carName_5095, undefined, t264999, uint32_t(1)); }), TX(64), (equal(d_107238, TX(363)) ? TX(3555) : TX(3556)), TX(64), ({ const Value t265000[] = {get(m3_107236, NM(2132), SITE(174325)), Value(3.0)}; call(G.sec5_5080, undefined, t265000, uint32_t(2)); })});
}
// add10 163382
bool f19533(Value k_107359, bool yes_107360, double need3_107361, Value n3_107352, double q2_107353) { 
(void)({ const Value t265408 = (yes_107360 ? add(({ const Value t265407 = element(n3_107352, k_107359); truthy(t265407) ? t265407 : Value(0.0); }), Value(q2_107353)) : Value(0.0)); put(n3_107352, k_107359, t265408); t265408; });
return less(element(n3_107352, k_107359), Value(need3_107361), 3);
}
// function 164146
Value w19599(const Call& c) { (void)c;     Value c2_107501 = c[0]; 
if (equal(get(get(c2_107501, NM(78), SITE(175244)), NM(2248), SITE(175245)), TX(3901))) {
return undefined;
}
(void)({ const Value t265753 = c2_107501; ({ const Value t265754[] = {TX(3880), Value(function(w19600, "", 1, {c2_107501}, 2))}; invoke(t265753, NM(2288), SITE(175246), t265754, uint32_t(2)); }); });
return undefined;
}
// function 164692
Value w19676(const Call& c) { (void)c;     Value p2_107729 = c[0]; 
return ({ const Value t266345 = p2_107729; ({ const Value t266346[] = {Value((-0.21)), Value((-0.3)), Value(function(w19677, "", 1, {}, 2))}; invoke(t266345, NM(463), SITE(175854), t266346, uint32_t(3)); }); });
}
// host 164810
Value w19713(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_5427;
}
// function 165405
Value w19767(const Call& c) { (void)c;   const Value id_107890 = c.fn->held_()[0];  Value z_107895 = c[0]; 
return Value(equal(element(z_107895, 0.0), id_107890));
}
// function 165549
Value w19787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107950 = c[0]; 
Value d_107951 = ({ const Value t266897[] = {({ const Value t266898 = get(get(c2_107950, NM(78), SITE(176166)), NM(140), SITE(176167)); !t266898.none() ? t266898 : Value(14.0); })}; call(G.dayOf4_5362, undefined, t266897, uint32_t(1)); });
if (truthy(({ const bool t266899 = less(d_107951, Value(0.5), 0); t266899 ? Value(t266899) : get(get(c2_107950, NM(78), SITE(176168)), NM(525), SITE(176169)); }))) {
return undefined;
}
Value x_107952 = get(c2_107950, NM(7), SITE(176170)); Value w_107953 = get(get(get(c2_107950, NM(797), SITE(176171)), NM(54), SITE(176172)), NM(4050), SITE(176173)); Value a2_107954 = ({ const Value t266900 = c2_107950; ({ const Value t266901[] = {add(get(w_107953, NM(7), SITE(176174)), Value(0.1))}; invoke(t266900, NM(122), SITE(176175), t266901, uint32_t(1)); }); }); Value b_107955 = ({ const Value t266902 = c2_107950; ({ const Value t266903[] = {({ Value t266904 = get(w_107953, NM(7), SITE(176176)); add(t266904, get(w_107953, NM(4), SITE(176177))); })}; invoke(t266902, NM(122), SITE(176178), t266903, uint32_t(1)); }); }); double Y_107956 = ({ Value t266907 = get(get(c2_107950, NM(565), SITE(176179)), NM(127), SITE(176180)); (num(t266907) - ({ Value t266906 = ({ Value t266905 = get(w_107953, NM(8), SITE(176181)); add(t266905, get(w_107953, NM(209), SITE(176182))); }); (num(t266906) * num(get(get(c2_107950, NM(565), SITE(176183)), NM(87), SITE(176184)))); })); }); Value k_107957 = get(get(c2_107950, NM(565), SITE(176185)), NM(87), SITE(176186));
(void)({ const Value t266908 = glue({TX(16577), Value((0.12 * num(d_107951))), TX(22)}); set(x_107952, NM(27), t266908, SITE(176187)); t266908; });
(void)({ const Value t266909 = x_107952; invoke(t266909, NM(186), SITE(176188), nullptr, uint32_t(0)); });
(void)({ const Value t266910 = x_107952; ({ const Value t266911[] = {a2_107954, Value(Y_107956)}; invoke(t266910, NM(193), SITE(176189), t266911, uint32_t(2)); }); });
(void)({ const Value t266912 = x_107952; ({ const Value t266913[] = {b_107955, Value(Y_107956)}; invoke(t266912, NM(192), SITE(176190), t266913, uint32_t(2)); }); });
(void)({ const Value t266914 = x_107952; ({ const Value t266915[] = {add(b_107955, Value((1.7 * num(k_107957)))), get(get(c2_107950, NM(565), SITE(176191)), NM(8), SITE(176192))}; invoke(t266914, NM(192), SITE(176193), t266915, uint32_t(2)); }); });
(void)({ const Value t266916 = x_107952; ({ const Value t266917[] = {add(a2_107954, Value((1.2 * num(k_107957)))), get(get(c2_107950, NM(565), SITE(176194)), NM(8), SITE(176195))}; invoke(t266916, NM(192), SITE(176196), t266917, uint32_t(2)); }); });
(void)({ const Value t266918 = x_107952; invoke(t266918, NM(191), SITE(176197), nullptr, uint32_t(0)); });
(void)({ const Value t266919 = x_107952; invoke(t266919, NM(188), SITE(176198), nullptr, uint32_t(0)); });
{ double n3_107958 = 0.0;
for (; (n3_107958 < 18.0); (n3_107958 = (n3_107958 + 1.0))) {
{
const Value t266922 = listOf(({ Value t266921 = get(c2_107950, NM(160), SITE(176199)); f63(t266921, Value(0.02), Value(n3_107958), Value(11.0)); })); Value u_107959 = element(t266922, 0.0); Value r_107960 = element(t266922, 1.0);
(void)({ const Value t266923 = glue({TX(16439), Value((0.6 * std::sin((num(u_107959) * M_PI)))), TX(22)}); set(x_107952, NM(27), t266923, SITE(176200)); t266923; });
(void)({ const Value t266924 = x_107952; ({ const Value t266925[] = {({ Value t266929 = ({ const Value t266926[] = {a2_107954, add(b_107955, Value((1.3 * num(k_107957)))), ({ const Value t266927[] = {Value(1.0)}; call(r_107960, undefined, t266927, uint32_t(1)); })}; call(G.mix22_5421, undefined, t266926, uint32_t(3)); }); add(t266929, Value(((std::sin(({ double t266928 = (num(get(c2_107950, NM(160), SITE(176201))) * 0.3); (t266928 + n3_107958); })) * 0.06) * num(k_107957)))); }), ({ const Value t266930[] = {Value(Y_107956), get(get(c2_107950, NM(565), SITE(176202)), NM(8), SITE(176203)), u_107959}; call(G.mix22_5421, undefined, t266930, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t266924, NM(46), SITE(176204), t266925, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 165904
Value w19857(const Call& c) { (void)c;   const Value P16_108144 = c.fn->held_()[0];  Value p_108148 = c[0]; 
return ({ const Value t267344 = p_108148; ({ const Value t267345[] = {Value((num(get(P16_108144, NM(481), SITE(176546))) - 0.3)), Value(1.2), Value(function(w19858, "", 1, {}, 2))}; invoke(t267344, NM(463), SITE(176547), t267345, uint32_t(3)); }); });
}
// key5 166106
Value w19943(const Call& c) { (void)c;     Value s2_108231 = c[0]; 
return ({ const Value t267594 = listed({TX(2830), Value(Jround((num(({ const Value t267593 = get(s2_108231, NM(140), SITE(176723)); !t267593.none() ? t267593 : Value(14.0); })) * 3.0))), get(s2_108231, NM(525), SITE(176724)), get(s2_108231, NM(1387), SITE(176725)), get(s2_108231, NM(73), SITE(176726))}); invoke(t267594, NM(17), SITE(176727), nullptr, uint32_t(0)); });
}
// function 167812
Value w20144(const Call& c) { (void)c;   const Value shop2_108688 = c.fn->held_()[0]; const bool truck3_108700 = truthy(c.fn->held_()[1]);  Value p2_108740 = c[0]; 
if (equal(get(get(shop2_108688, NM(730), SITE(177823)), NM(2011), SITE(177824)), TX(2672))) {
{
(void)({ const Value t269161 = p2_108740; ({ const Value t269162[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269161, NM(346), SITE(177825), t269162, uint32_t(3)); }); });
(void)({ const Value t269163 = p2_108740; ({ const Value t269164[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7198)}; invoke(t269163, NM(259), SITE(177826), t269164, uint32_t(2)); }); });
(void)({ const Value t269165 = p2_108740; ({ const Value t269166[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7198)}; invoke(t269165, NM(259), SITE(177827), t269166, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_108688, NM(730), SITE(177828)), NM(2011), SITE(177829)), TX(4475))) {
{
(void)({ const Value t269167 = p2_108740; ({ const Value t269168[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269167, NM(346), SITE(177830), t269168, uint32_t(3)); }); });
for (Walk t269169(listed({Value((-0.3)), Value(0.3)})); t269169.next();) { Value a2_108741 = t269169.now();
(void)({ const Value t269170 = p2_108740; ({ const Value t269171[] = {a2_108741, Value(0.0), Value(function(w20145, "", 1, {}, 2))}; invoke(t269170, NM(463), SITE(177831), t269171, uint32_t(3)); }); });
}
}
} else {
if (truck3_108700) {
{
(void)({ const Value t269172 = p2_108740; ({ const Value t269173[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7198)}; invoke(t269172, NM(165), SITE(177832), t269173, uint32_t(5)); }); });
for (Walk t269174(listed({Value((-0.7)), Value(0.55)})); t269174.next();) { Value a2_108743 = t269174.now();
(void)({ const Value t269175 = p2_108740; ({ const Value t269176[] = {a2_108743, Value((-0.02)), Value(0.16), Value(0.14), TX(16794)}; invoke(t269175, NM(165), SITE(177833), t269176, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t269177 = p2_108740; ({ const Value t269178[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269177, NM(346), SITE(177834), t269178, uint32_t(3)); }); });
for (Walk t269179(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t269179.next();) { Value a2_108744 = t269179.now();
(void)({ const Value t269180 = p2_108740; ({ const Value t269181[] = {a2_108744, Value(0.0), Value(0.1), Value(0.1), TX(7198)}; invoke(t269180, NM(165), SITE(177835), t269181, uint32_t(5)); }); });
}
(void)({ const Value t269182 = p2_108740; ({ const Value t269183[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16835)}; invoke(t269182, NM(165), SITE(177836), t269183, uint32_t(5)); }); });
(void)({ const Value t269184 = p2_108740; ({ const Value t269185[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16836)}; invoke(t269184, NM(165), SITE(177837), t269185, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 167915
Value w20162(const Call& c) { (void)c;     Value c2_108793 = c[0]; 
const Value t269301 = c2_108793; needObject(t269301); Value V5_108794 = get(t269301, NM(565), SITE(177931)); Value P16_108795 = get(t269301, NM(797), SITE(177932));
{ Box* n3_108796 = box(Value(0.0));
for (bool t269302 = false;; t269302 = true) { if (t269302) { n3_108796 = box(n3_108796->v); (n3_108796->v = Value((num(n3_108796->v) + 1.0)));
 } if (!less(n3_108796->v, Value(7.0), 0)) break;
{
Value a2_108797 = ({ Value t269304 = ({ Value t269303 = add(get(P16_108795, NM(12), SITE(177933)), Value(0.5)); add(t269303, Value((num(n3_108796->v) * 1.05))); }); add(t269304, Value((0.2 * std::sin((num(n3_108796->v) * 7.0))))); }); double j_108798 = (truthy(({ const Value t269305 = get(get(c2_108793, NM(78), SITE(177934)), NM(130), SITE(177935)); !truthy(t269305) ? t269305 : Value(Jmod(num(n3_108796->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t269306 = get(c2_108793, NM(259), SITE(177936)); ({ const Value t269307[] = {({ const Value t269308 = c2_108793; ({ const Value t269309[] = {a2_108797}; invoke(t269308, NM(122), SITE(177937), t269309, uint32_t(1)); }); }), Value(({ Value t269312 = get(V5_108794, NM(127), SITE(177938)); (num(t269312) - ({ double t269311 = (0.62 + (0.05 * std::sin(num(({ double t269310 = (num(get(c2_108793, NM(160), SITE(177939))) * 2.0); add(Value(t269310), n3_108796->v); }))))); (t269311 * num(get(V5_108794, NM(87), SITE(177940)))); })); })), Value(function(w20163, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108796), 0)}, 2))}; invoke(t269306, NM(54), SITE(177941), t269307, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 168035
Value w20179(const Call& c) { Globals& G = *now_; (void)c;   const Value what_108863 = c.fn->held_()[0]; const Value t_108860 = c.fn->held_()[1];  Value p2_108868 = c[0]; 
(void)({ const Value t269501[] = {p2_108868, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1810, undefined, t269501, uint32_t(3)); });
(void)({ const Value t269502[] = {p2_108868, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1810, undefined, t269502, uint32_t(3)); });
(void)({ const Value t269503 = p2_108868; ({ const Value t269504[] = {Value(0.0), Value((-1.38)), Value(function(w20180, "", 1, {what_108863}, 2)), Value((0.04 * std::sin((num(t_108860) * 2.2))))}; invoke(t269503, NM(463), SITE(178043), t269504, uint32_t(4)); }); });
return undefined;
}
// play 168094
Value w20208(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108935 = c.fn->held_()[0];  Value c2_108936 = c[0]; 
return ({ const Value t269641 = made(SHAPE(936), {G.seizes_7492, G.folds2_7493, G.cooks_7496, G.leaves4_7498}); const Value t269642 = element(t269641, get(d_108935, NM(87), SITE(178118))); ({ const Value t269643[] = {c2_108936, d_108935}; call(t269642, t269641, t269643, uint32_t(2)); }); });
}
// play 168094
Value w20209(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108935 = c.fn->held_()[0];  Value c2_108937 = c[0]; 
return ({ const Value t269644 = (equal(get(d_108935, NM(87), SITE(178120)), TX(2672)) ? G.smells_7497 : (equal(get(d_108935, NM(87), SITE(178119)), TX(4475)) ? G.loses_7499 : G.stops_7494)); ({ const Value t269645[] = {c2_108937, d_108935}; call(t269644, undefined, t269645, uint32_t(2)); }); });
}
// function 169247
Value w20270(const Call& c) { Globals& G = *now_; (void)c;     const Value t269912 = listOf(c[0]); Value t_109112 = element(t269912, 0.0); Value q2_109113 = tail(t269912, 1); 
return ({ Arr* t269913 = array(2); t269913->push(Value(Jmax(0.6, (num(t_109112) - G.HALF8_5635)))); spread(t269913, q2_109113); Value{t269913}; });
}
// function 169595
Value w20292(const Call& c) { (void)c;     Value p2_109153 = c[0]; 
return ({ const Value t269948 = p2_109153; ({ const Value t269949[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7300), Value(1.0), Value(0.004)}; invoke(t269948, NM(165), SITE(178312), t269949, uint32_t(7)); }); });
}
// function 169649
Value w20308(const Call& c) { (void)c;     Value c2_109193 = c[0]; 
return ({ const Value t270052 = get(get(c2_109193, NM(457), SITE(178391)), NM(1075), SITE(178392)); !truthy(t270052) ? t270052 : Value(less(get(get(c2_109193, NM(457), SITE(178393)), NM(59), SITE(178394)), Value(5.0), 0)); });
}
// db4 170278
Value w20443(const Call& c) { (void)c;     Value v_109549 = c[0]; 
return Value(Jpow(10.0, (num(v_109549) / 20.0)));
}
// paint 171043
Value w20551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109834 = c[0]; Value w_109835 = c[1]; Value h4_109836 = c[2]; Value t272189 = c[3]; if (t272189.undef()) t272189 = Value(1.0); Value d_109837 = t272189; 
(void)({ const Value t272190 = self; ({ const Value t272191[] = {w_109835, h4_109836}; invoke(t272190, NM(3972), SITE(180399), t272191, uint32_t(2)); }); });
Value V5_109838 = get(self, NM(565), SITE(180400)); Value P16_109839 = get(self, NM(479), SITE(180401)); Value k_109840 = get(V5_109838, NM(87), SITE(180402)); Value run9_109841 = get(self, NM(367), SITE(180403)); Value tell_109842 = get(self, NM(2192), SITE(180404)); Value cam_109843 = get(self, NM(1383), SITE(180405)); Value z_109844 = get(cam_109843, NM(146), SITE(180406)); double ox_109845 = ({ double t272192 = (num(w_109835) / 2.0); (t272192 - (num(get(cam_109843, NM(7), SITE(180407))) * num(z_109844))); }); double oy_109846 = ({ double t272193 = (num(h4_109836) / 2.0); (t272193 - (num(get(cam_109843, NM(8), SITE(180408))) * num(z_109844))); }); Value s2_109847 = ({ const Value t272194 = self; invoke(t272194, NM(554), SITE(180409), nullptr, uint32_t(0)); }); Value G17_109848 = get(self, NM(457), SITE(180410)); bool rudy_109849 = equal(get(self, NM(451), SITE(180411)), TX(2971)); Value R5_109850 = ({ Value t272195 = G.PLACE5_5603; element(t272195, get(self, NM(451), SITE(180412))); }); bool marta_109851 = equal(get(self, NM(451), SITE(180413)), TX(2973)); Value a2_109852 = (truthy(run9_109841) ? ({ const Value t272196 = run9_109841; ({ const Value t272197[] = {get(run9_109841, NM(573), SITE(180414))}; invoke(t272196, NM(54), SITE(180415), t272197, uint32_t(1)); }); }) : ({ const Value t272198 = self; ({ const Value t272199[] = {(truthy(tell_109842) ? ({ const Value t272200 = tell_109842; ({ const Value t272201[] = {get(tell_109842, NM(160), SITE(180416))}; invoke(t272200, NM(54), SITE(180417), t272201, uint32_t(1)); }); }) : Value(object()))}; invoke(t272198, NM(4110), SITE(180418), t272199, uint32_t(1)); }); })); bool busy3_109853 = !!truthy(run9_109841);
(void)({ const Value t272202 = global(NM(51), SITE(180419)); ({ const Value t272203[] = {s2_109847, get(a2_109852, NM(206), SITE(180420))}; invoke(t272202, NM(459), SITE(180421), t272203, uint32_t(2)); }); });
(void)({ const Value t272204 = get(a2_109852, NM(1485), SITE(180422)); set(s2_109847, NM(1485), t272204, SITE(180423)); t272204; });
(void)({ const Value t272205 = s2_109847; set(self, NM(206), t272205, SITE(180424)); t272205; });
(void)({ const Value t272206 = z_109844; set(G.Pen2_1783, NM(146), t272206, SITE(180425)); t272206; });
Value part2_109854 = get(get(self, NM(730), SITE(180426)), NM(404), SITE(180427)); Value car3_109855 = ({ Obj* t272207 = object(3); copyInto(t272207, (truthy(({ const bool t272210 = !busy3_109853; !t272210 ? Value(t272210) : part2_109854; })) ? (truthy(({ const Value t272208 = listed({TX(2838), TX(2839)}); ({ const Value t272209[] = {part2_109854}; invoke(t272208, NM(311), SITE(180429), t272209, uint32_t(1)); }); })) ? made(SHAPE(1014), {Value(1.0)}) : made(SHAPE(294), {Value((truthy(get(G17_109848, NM(1075), SITE(180428))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t272207, (truthy(({ Value t272212; t272212 = ({ const Value t272213 = tell_109842; if (t272213.none()) goto L272211; get(t272213, NM(668), SITE(180431)); }); L272211: t272212; })) ? made(SHAPE(294), {get(tell_109842, NM(668), SITE(180430))}) : Value(0.0))); copyInto(t272207, get(a2_109852, NM(1075), SITE(180432))); Value{t272207}; }); double up6_109856 = ({ Value t272221 = ({ const Value t272214 = get(car3_109855, NM(668), SITE(180433)); truthy(t272214) ? t272214 : Value(0.0); }); Jmax(num(t272221), num(({ const Value t272220 = ({ Value t272216; t272216 = ({ const Value t272217 = R5_109850; if (t272217.none()) goto L272215; const Value t272218 = get(t272217, NM(492), SITE(180434)); if (t272218.none()) goto L272215; ({ const Value t272219[] = {G17_109848}; call(t272218, t272217, t272219, uint32_t(1)); }); }); L272215: t272216; }); truthy(t272220) ? t272220 : Value(0.0); }))); }); Value B13_109857 = get(V5_109838, NM(127), SITE(180435)); Value p_109858 = ({ const Value t272222[] = {x_109834, k_109840}; construct(G.Pen2_1783, t272222, uint32_t(2)); }); Value X_109859 = get(V5_109838, NM(122), SITE(180436));
(void)({ const double t272223 = up6_109856; set(car3_109855, NM(668), Value(t272223), SITE(180437)); t272223; });
(void)({ const Value t272224 = made(SHAPE(2753), {get(a2_109852, NM(407), SITE(180438)), get(a2_109852, NM(1185), SITE(180439))}); set(s2_109847, NM(1075), t272224, SITE(180440)); t272224; });
Value april_109860 = get(s2_109847, NM(2251), SITE(180441)); Value plain11_109861 = ({ const Value t272226 = april_109860; !truthy(t272226) ? t272226 : ({ const Value t272225[] = {x_109834}; call(G.readable_5696, undefined, t272225, uint32_t(1)); }); });
(void)({ const Value t272227 = x_109834; invoke(t272227, NM(35), SITE(180442), nullptr, uint32_t(0)); });
if (truthy(april_109860)) {
{
(void)({ const Value t272228 = x_109834; ({ const Value t272229[] = {w_109835, Value(0.0)}; invoke(t272228, NM(207), SITE(180443), t272229, uint32_t(2)); }); });
(void)({ const Value t272230 = x_109834; ({ const Value t272231[] = {Value((-1.0)), Value(1.0)}; invoke(t272230, NM(182), SITE(180444), t272231, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_109852, NM(2069), SITE(180445)))) {
(void)({ const Value t272232 = self; ({ const Value t272233[] = {x_109834, w_109835, h4_109836, d_109837, z_109844, Value(ox_109845), Value(oy_109846), s2_109847, a2_109852}; invoke(t272232, NM(557), SITE(180446), t272233, uint32_t(9)); }); });
}
if (!equal(z_109844, Value(1.0))) {
{
(void)({ const Value t272234 = x_109834; ({ const Value t272235[] = {Value(ox_109845), Value(oy_109846)}; invoke(t272234, NM(207), SITE(180447), t272235, uint32_t(2)); }); });
(void)({ const Value t272236 = x_109834; ({ const Value t272237[] = {z_109844, z_109844}; invoke(t272236, NM(182), SITE(180448), t272237, uint32_t(2)); }); });
}
}
Value live3_109862 = get(({ const Value t272238 = R5_109850; truthy(t272238) ? t272238 : (rudy_109849 ? G.shoprudy_exports_5356 : G.shopmarta_exports_5376); }), NM(4111), SITE(180449)); Value c2_109863 = made(SHAPE(2754), {x_109834, V5_109838, P16_109839, p_109858, get(self, NM(160), SITE(180450)), s2_109847, X_109859, get(self, NM(1623), SITE(180451)), G17_109848, run9_109841, Value(up6_109856), a2_109852, self, Value(function(w20552, "hang", 2, {P16_109839, p_109858, X_109859, B13_109857, k_109840}, 2))});
(void)({ Value t272240 = get(self, NM(1623), SITE(180453)); ({ const Value t272239 = get(self, NM(160), SITE(180452)); set(t272240, NM(161), t272239, SITE(180454)); t272239; }); });
(void)({ Value t272242 = get(get(self, NM(1623), SITE(180458)), NM(194), SITE(180459)); ({ const Value t272241 = get(get(get(self, NM(1623), SITE(180455)), NM(194), SITE(180456)), NM(122), SITE(180457)); set(t272242, NM(122), t272241, SITE(180460)); t272241; }); });
if (marta_109851) {
(void)({ Value t272244 = get(self, NM(1623), SITE(180462)); ({ const Value t272243 = get(V5_109838, NM(617), SITE(180461)); set(t272244, NM(617), t272243, SITE(180463)); t272243; }); });
}
(void)f20553(TX(1426), a2_109852, live3_109862, run9_109841, marta_109851, c2_109863);
if (truthy(get(a2_109852, NM(2069), SITE(180464)))) {
(void)({ const Value t272245 = a2_109852; ({ const Value t272246[] = {x_109834, V5_109838, X_109859, w_109835, h4_109836, get(self, NM(160), SITE(180465)), ({ Value t272247 = G.LOOKS5_5649; element(t272247, get(self, NM(451), SITE(180466))); })}; invoke(t272245, NM(2069), SITE(180467), t272246, uint32_t(7)); }); });
} else {
(void)({ const Value t272248 = self; ({ const Value t272249[] = {c2_109863, TX(1426)}; invoke(t272248, NM(3593), SITE(180468), t272249, uint32_t(2)); }); });
}
Value floor9_109865 = Value(function(w20554, "floor9", 1, {p_109858, X_109859, V5_109838}, 2));
if (((rudy_109849 && !truthy(get(a2_109852, NM(2069), SITE(180469)))) && !(less(get(s2_109847, NM(140), SITE(180470)), Value(6.6), 1) && less(get(s2_109847, NM(140), SITE(180471)), Value(19.0), 0)))) {
{
(void)({ const Value t272250 = TX(16983); set(x_109834, NM(27), t272250, SITE(180472)); t272250; });
(void)({ const Value t272251 = x_109834; ({ const Value t272252[] = {Value(0.0), Value(0.0), w_109835, get(V5_109838, NM(8), SITE(180473))}; invoke(t272251, NM(46), SITE(180474), t272252, uint32_t(4)); }); });
}
}
if ((rudy_109849 && !truthy(get(a2_109852, NM(2069), SITE(180475))))) {
{
const Value t272254 = listOf(({ const Value t272253[] = {get(self, NM(160), SITE(180476)), s2_109847}; call(G.lampOf2_5373, undefined, t272253, uint32_t(2)); })); Value la_109877 = element(t272254, 0.0); Value lb_109878 = element(t272254, 1.0); double dk_109879 = (0.24 * (1.0 - (num(add(la_109877, lb_109878)) / 2.0)));
if ((dk_109879 > 0.01)) {
{
(void)({ const Value t272255 = glue({TX(16984), Value(dk_109879), TX(22)}); set(x_109834, NM(27), t272255, SITE(180477)); t272255; });
(void)({ const Value t272256 = x_109834; ({ const Value t272257[] = {Value(0.0), Value(0.0), w_109835, h4_109836}; invoke(t272256, NM(46), SITE(180478), t272257, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_109852, NM(407), SITE(180479)))) {
(void)({ const Value t272258 = p_109858; ({ const Value t272259[] = {({ const Value t272260[] = {element(get(P16_109839, NM(407), SITE(180480)), 0.0)}; call(X_109859, undefined, t272260, uint32_t(1)); }), get(V5_109838, NM(8), SITE(180481)), Value(function(w20556, "", 1, {P16_109839}, 2))}; invoke(t272258, NM(54), SITE(180482), t272259, uint32_t(3)); }); });
} else {
(void)({ const Value t272261 = p_109858; ({ const Value t272262[] = {({ const Value t272263[] = {element(get(P16_109839, NM(407), SITE(180483)), 0.0)}; call(X_109859, undefined, t272263, uint32_t(1)); }), get(V5_109838, NM(8), SITE(180484)), Value(function(w20557, "", 1, {P16_109839}, 2))}; invoke(t272261, NM(54), SITE(180485), t272262, uint32_t(3)); }); });
}
(void)f20553(TX(2689), a2_109852, live3_109862, run9_109841, marta_109851, c2_109863);
}
}
if (truthy(get(a2_109852, NM(4077), SITE(180486)))) {
for (Walk t272264(get(a2_109852, NM(4077), SITE(180487))); t272264.next();) { const Value t272265 = listOf(t272264.now()); Value m3_109882 = element(t272265, 0.0); Value dir_109883 = element(t272265, 1.0); Value side7_109884 = element(t272265, 2.0); Value wet7_109885 = element(t272265, 3.0);
(void)({ Value t272268 = ({ const Value t272266[] = {m3_109882}; call(X_109859, undefined, t272266, uint32_t(1)); }); f5154(x_109834, t272268, ({ Value t272267 = get(V5_109838, NM(8), SITE(180488)); (num(t272267) - ((truthy(side7_109884) ? 0.1 : 0.17) * num(k_109840))); }), k_109840, dir_109883, wet7_109885, undefined); });
}
}
(void)f20553(TX(2499), a2_109852, live3_109862, run9_109841, marta_109851, c2_109863);
(void)f20553(TX(365), a2_109852, live3_109862, run9_109841, marta_109851, c2_109863);
Value men_109867 = ({ const Value t272274 = ({ Arr* t272269 = array(2); spread(t272269, ({ const Value t272270 = get(a2_109852, NM(2267), SITE(180489)); truthy(t272270) ? t272270 : Value(array()); })); t272269->push(((({ Value t272273 = get(a2_109852, NM(2269), SITE(180492)); equal(t272273, ({ 0.0; undefined; })); }) && !busy3_109853) ? ({ const Value t272271 = self; ({ const Value t272272[] = {s2_109847}; invoke(t272271, NM(2761), SITE(180490), t272272, uint32_t(1)); }); }) : get(a2_109852, NM(2269), SITE(180491)))); Value{t272269}; }); ({ const Value t272275[] = {global(NM(536), SITE(180493))}; invoke(t272274, NM(53), SITE(180494), t272275, uint32_t(1)); }); });
(void)({ const Value t272276 = men_109867; set(self, NM(2267), t272276, SITE(180495)); t272276; });
if (truthy(({ Value t272278; t272278 = ({ const Value t272279 = run9_109841; if (t272279.none()) goto L272277; get(t272279, NM(685), SITE(180496)); }); L272277: t272278; }))) {
{
for (Walk t272280(men_109867); t272280.next();) { Value m3_109886 = t272280.now();
if (({ Value t272281 = get(m3_109886, NM(700), SITE(180497)); equal(t272281, get(self, NM(451), SITE(180498))); })) {
(void)({ const Value t272282 = get(run9_109841, NM(685), SITE(180499)); set(m3_109886, NM(130), t272282, SITE(180500)); t272282; });
}
}
}
}
for (Walk t272283(({ const Value t272284 = get(a2_109852, NM(372), SITE(180501)); truthy(t272284) ? t272284 : Value(array()); })); t272283.next();) { Value f3_109887 = t272283.now();
(void)f20555(f3_109887, p_109858, X_109859, V5_109838, marta_109851, k_109840);
}
for (Walk t272285(men_109867); t272285.next();) { Value m3_109888 = t272285.now();
if (truthy(({ const Value t272286 = get(m3_109888, NM(146), SITE(180502)); !truthy(t272286) ? t272286 : Value(!truthy(get(m3_109888, NM(713), SITE(180503)))); }))) {
(void)({ const Value t272287 = self; ({ const Value t272288[] = {x_109834, m3_109888, s2_109847}; invoke(t272287, NM(1525), SITE(180504), t272288, uint32_t(3)); }); });
}
}
for (Walk t272289(({ const Value t272290 = get(a2_109852, NM(657), SITE(180505)); truthy(t272290) ? t272290 : Value(array()); })); t272289.next();) { Value f3_109889 = t272289.now();
(void)f20555(f3_109889, p_109858, X_109859, V5_109838, marta_109851, k_109840);
}
Value nocar_109868 = ({ const Value t272294 = ({ Value t272292; t272292 = ({ const Value t272293 = R5_109850; if (t272293.none()) goto L272291; get(t272293, NM(2308), SITE(180506)); }); L272291: t272292; }); truthy(t272294) ? t272294 : get(a2_109852, NM(2308), SITE(180507)); });
if (!truthy(nocar_109868)) {
(void)({ Value t272299 = ({ const Value t272295[] = {({ double t272298 = (num(({ Value t272296 = get(G17_109848, NM(669), SITE(180508)); add(t272296, get(G17_109848, NM(720), SITE(180509))); })) / 2.0); add(Value(t272298), ({ const Value t272297 = get(car3_109855, NM(272), SITE(180510)); truthy(t272297) ? t272297 : Value(0.0); })); })}; call(X_109859, undefined, t272295, uint32_t(1)); }); double t272300 = (num(get(V5_109838, NM(8), SITE(180511))) - 1.0); double t272301 = ((num(get(G17_109848, NM(59), SITE(180512))) * (0.56 + (0.06 * up6_109856))) * num(k_109840)); double t272302 = ((0.12 + (0.05 * up6_109856)) * num(k_109840)); f1857(x_109834, t272299, Value(t272300), Value(t272301), Value(t272302), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_109856 * 0.9))))); });
}
if (truthy(({ const bool t272303 = marta_109851; !t272303 ? Value(t272303) : get(a2_109852, NM(805), SITE(180513)); }))) {
(void)f20554(Value(function(w20558, "", 1, {G17_109848, Value(up6_109856)}, 2)), p_109858, X_109859, V5_109838);
}
(void)({ Value t272305; t272305 = ({ const Value t272306 = R5_109850; if (t272306.none()) goto L272304; const Value t272307 = get(t272306, NM(805), SITE(180514)); if (t272307.none()) goto L272304; ({ const Value t272308[] = {floor9_109865, G17_109848, Value(up6_109856), Value(false), P16_109839, s2_109847}; call(t272307, t272306, t272308, uint32_t(6)); }); }); L272304: t272305; });
for (Walk t272309(({ const Value t272310 = get(a2_109852, NM(484), SITE(180515)); truthy(t272310) ? t272310 : Value(array()); })); t272309.next();) { Value f3_109891 = t272309.now();
(void)f20554(f3_109891, p_109858, X_109859, V5_109838);
}
for (Walk t272311(({ const Value t272312 = get(a2_109852, NM(624), SITE(180516)); truthy(t272312) ? t272312 : Value(array()); })); t272311.next();) { Value f3_109892 = t272311.now();
(void)f20554(f3_109892, p_109858, X_109859, V5_109838);
}
for (Walk t272313(({ const Value t272314 = get(a2_109852, NM(1425), SITE(180517)); truthy(t272314) ? t272314 : Value(array()); })); t272313.next();) { Value f3_109893 = t272313.now();
(void)f20554(f3_109893, p_109858, X_109859, V5_109838);
}
for (Walk t272315(men_109867); t272315.next();) { Value m3_109894 = t272315.now();
if (truthy(({ const bool t272317 = !truthy(get(m3_109894, NM(146), SITE(180518))); !t272317 ? Value(t272317) : ({ const bool t272316 = less(get(m3_109894, NM(8), SITE(180519)), Value((-0.1)), 0); t272316 ? Value(t272316) : get(m3_109894, NM(1022), SITE(180520)); }); }))) {
(void)({ const Value t272318 = self; ({ const Value t272319[] = {x_109834, m3_109894, s2_109847}; invoke(t272318, NM(1525), SITE(180521), t272319, uint32_t(3)); }); });
}
}
if (truthy(get(a2_109852, NM(407), SITE(180522)))) {
for (Walk t272320(({ const Value t272321 = get(a2_109852, NM(1022), SITE(180523)); truthy(t272321) ? t272321 : Value(array()); })); t272320.next();) { Value f3_109895 = t272320.now();
(void)f20554(f3_109895, p_109858, X_109859, V5_109838);
}
} else {
for (Walk t272322(({ const Value t272323 = get(a2_109852, NM(1022), SITE(180524)); truthy(t272323) ? t272323 : Value(array()); })); t272322.next();) { Value f3_109896 = t272322.now();
(void)f20554(f3_109896, p_109858, X_109859, V5_109838);
}
}
if (!truthy(nocar_109868)) {
{
(void)({ const Value t272324 = get(self, NM(1075), SITE(180525)); ({ const Value t272325[] = {x_109834, V5_109838, ({ Obj* t272326 = object(2); copyInto(t272326, car3_109855); t272326->put(NM(245), ({ Value t272328; t272328 = ({ const Value t272329 = get(a2_109852, NM(822), SITE(180526)); if (t272329.none()) goto L272327; get(t272329, NM(134), SITE(180527)); }); L272327: t272328; })); Value{t272326}; })}; invoke(t272324, NM(339), SITE(180528), t272325, uint32_t(3)); }); });
if (truthy(({ Value t272331; t272331 = ({ const Value t272332 = R5_109850; if (t272332.none()) goto L272330; get(t272332, NM(1763), SITE(180529)); }); L272330: t272331; }))) {
{
if ((up6_109856 > 0.02)) {
(void)f20554(Value(function(w20559, "", 1, {R5_109850, G17_109848, Value(up6_109856), a2_109852}, 2)), p_109858, X_109859, V5_109838);
}
}
} else {
if ((((up6_109856 > 0.02) && (!truthy(get(a2_109852, NM(805), SITE(180530))) || ((!marta_109851 && !truthy(({ Value t272334; t272334 = ({ const Value t272335 = R5_109850; if (t272335.none()) goto L272333; get(t272335, NM(805), SITE(180531)); }); L272333: t272334; }))) && !rudy_109849))) && equal(get(G17_109848, NM(57), SITE(180532)), TX(1572)))) {
(void)f20554(Value(function(w20560, "", 1, {G17_109848, Value(up6_109856)}, 2)), p_109858, X_109859, V5_109838);
} else {
if (((up6_109856 > 0.02) && (!truthy(get(a2_109852, NM(805), SITE(180533))) || ((!marta_109851 && !truthy(({ Value t272337; t272337 = ({ const Value t272338 = R5_109850; if (t272338.none()) goto L272336; get(t272338, NM(805), SITE(180534)); }); L272336: t272337; }))) && !rudy_109849)))) {
(void)f20554(Value(function(w20562, "", 1, {G17_109848, Value(up6_109856)}, 2)), p_109858, X_109859, V5_109838);
} else {
if (((rudy_109849 && (up6_109856 > 0.02)) && equal(get(G17_109848, NM(57), SITE(180535)), TX(1572)))) {
(void)f20554(Value(function(w20564, "", 1, {G17_109848, Value(up6_109856)}, 2)), p_109858, X_109859, V5_109838);
} else {
if ((rudy_109849 && (up6_109856 > 0.02))) {
(void)f20554(Value(function(w20566, "", 1, {G17_109848, Value(up6_109856)}, 2)), p_109858, X_109859, V5_109838);
}
}
}
}
}
if (truthy(({ const bool t272339 = marta_109851; !t272339 ? Value(t272339) : get(a2_109852, NM(805), SITE(180536)); }))) {
(void)f20554(Value(function(w20568, "", 1, {G17_109848, Value(up6_109856)}, 2)), p_109858, X_109859, V5_109838);
}
}
}
(void)({ Value t272341; t272341 = ({ const Value t272342 = R5_109850; if (t272342.none()) goto L272340; const Value t272343 = get(t272342, NM(805), SITE(180537)); if (t272343.none()) goto L272340; ({ const Value t272344[] = {floor9_109865, G17_109848, Value(up6_109856), Value(true), P16_109839, s2_109847}; call(t272343, t272342, t272344, uint32_t(6)); }); }); L272340: t272341; });
if (((!truthy(nocar_109868) && equal(get(G17_109848, NM(57), SITE(180538)), TX(1572))) && !(up6_109856 > 0.02))) {
(void)f20554(Value(function(w20569, "", 1, {G17_109848, car3_109855, self}, 2)), p_109858, X_109859, V5_109838);
}
if (truthy(({ const Value t272345 = get(s2_109847, NM(4108), SITE(180539)); !truthy(t272345) ? t272345 : Value(!busy3_109853); }))) {
(void)({ const Value t272346 = p_109858; ({ const Value t272347[] = {({ const Value t272348[] = {Value((num(get(get(self, NM(457), SITE(180540)), NM(167), SITE(180541))) - 0.3))}; call(X_109859, undefined, t272348, uint32_t(1)); }), Value(({ Value t272349 = get(V5_109838, NM(8), SITE(180542)); (num(t272349) - (num(add(get(G17_109848, NM(460), SITE(180543)), Value(up6_109856))) * num(k_109840))); })), Value(function(w20570, "", 1, {s2_109847, self}, 2))}; invoke(t272346, NM(54), SITE(180544), t272347, uint32_t(3)); }); });
}
if (truthy(get(a2_109852, NM(2291), SITE(180545)))) {
(void)({ const Value t272350 = self; ({ const Value t272351[] = {p_109858, V5_109838, G17_109848, Value(rudy_109849), R5_109850}; invoke(t272350, NM(2291), SITE(180546), t272351, uint32_t(5)); }); });
}
(void)f20553(TX(1003), a2_109852, live3_109862, run9_109841, marta_109851, c2_109863);
if (truthy(({ Value t272353; t272353 = ({ const Value t272354 = get(a2_109852, NM(822), SITE(180547)); if (t272354.none()) goto L272352; get(t272354, NM(134), SITE(180548)); }); L272352: t272353; }))) {
{
Value f3_109913 = get(get(a2_109852, NM(822), SITE(180549)), NM(134), SITE(180550)); const Value t272357 = listOf(listed({({ const Value t272355[] = {get(get(a2_109852, NM(822), SITE(180551)), NM(7), SITE(180552))}; call(X_109859, undefined, t272355, uint32_t(1)); }), Value(({ Value t272356 = get(V5_109838, NM(8), SITE(180553)); (num(t272356) - (num(get(get(a2_109852, NM(822), SITE(180554)), NM(8), SITE(180555))) * num(k_109840))); }))})); Value wx_109914 = element(t272357, 0.0); Value wy_109915 = element(t272357, 1.0);
(void)({ const Value t272358 = glue({TX(145), Value((0.42 * num(f3_109913))), TX(22)}); set(x_109834, NM(27), t272358, SITE(180556)); t272358; });
(void)({ const Value t272359 = x_109834; ({ const Value t272360[] = {Value(0.0), Value(0.0), w_109835, h4_109836}; invoke(t272359, NM(46), SITE(180557), t272360, uint32_t(4)); }); });
(void)({ const Value t272361 = x_109834; invoke(t272361, NM(35), SITE(180558), nullptr, uint32_t(0)); });
(void)({ const Value t272362 = TX(640); set(x_109834, NM(243), t272362, SITE(180559)); t272362; });
(void)({ double t272363 = (2.9 * num(k_109840)); double t272364 = (2.1 * num(k_109840)); Value t272365 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1857(x_109834, wx_109914, wy_109915, Value(t272363), Value(t272364), t272365, Value((0.42 * num(f3_109913)))); });
(void)({ Value t272366 = get(V5_109838, NM(8), SITE(180560)); double t272367 = (1.7 * num(k_109840)); double t272368 = (0.16 * num(k_109840)); Value t272369 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1857(x_109834, wx_109914, t272366, Value(t272367), Value(t272368), t272369, Value((0.5 * num(f3_109913)))); });
(void)({ double t272370 = (0.5 * num(k_109840)); double t272371 = (0.5 * num(k_109840)); f1857(x_109834, wx_109914, wy_109915, Value(t272370), Value(t272371), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_109913); });
(void)({ double t272372 = (0.13 * num(k_109840)); double t272373 = (0.13 * num(k_109840)); f1857(x_109834, wx_109914, wy_109915, Value(t272372), Value(t272373), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t272374 = x_109834; invoke(t272374, NM(40), SITE(180561), nullptr, uint32_t(0)); });
{ double n3_109916 = 0.0;
for (; (n3_109916 < 3.0); (n3_109916 = (n3_109916 + 1.0))) {
{
Value u_109917 = ({ Value t272376 = get(self, NM(160), SITE(180562)); f62(t272376, 0.7, n3_109916, Value(3.0), undefined); });
(void)({ Value t272378 = add(wx_109914, Value(((0.1 * std::sin(({ double t272377 = (num(u_109917) * 7.0); (t272377 + n3_109916); }))) * num(k_109840)))); double t272379 = (num(wy_109915) - ((num(u_109917) * 0.9) * num(k_109840))); double t272380 = ((0.08 + (0.2 * num(u_109917))) * num(k_109840)); double t272381 = ((0.08 + (0.2 * num(u_109917))) * num(k_109840)); Value t272382 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1857(x_109834, t272378, Value(t272379), Value(t272380), Value(t272381), t272382, Value((0.16 * (1.0 - num(u_109917))))); });
}
} }
}
}
(void)({ Value t272384; t272384 = ({ const Value t272385 = a2_109852; const Value t272386 = get(t272385, NM(1109), SITE(180563)); if (t272386.none()) goto L272383; ({ const Value t272387[] = {x_109834, V5_109838, X_109859}; call(t272386, t272385, t272387, uint32_t(3)); }); }); L272383: t272384; });
for (Walk t272388(({ const Value t272389 = get(a2_109852, NM(392), SITE(180564)); truthy(t272389) ? t272389 : Value(array()); })); t272388.next();) { Value f3_109918 = t272388.now();
(void)f20554(f3_109918, p_109858, X_109859, V5_109838);
}
for (Walk t272390(men_109867); t272390.next();) { Value m3_109919 = t272390.now();
if (((!truthy(get(m3_109919, NM(146), SITE(180565))) && !less(get(m3_109919, NM(8), SITE(180566)), Value((-0.1)), 0)) && !truthy(get(m3_109919, NM(1022), SITE(180567))))) {
(void)({ const Value t272391 = self; ({ const Value t272392[] = {x_109834, m3_109919, s2_109847}; invoke(t272391, NM(1525), SITE(180568), t272392, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_109852, NM(2069), SITE(180569)))) {
(void)({ const Value t272393 = self; ({ const Value t272394[] = {c2_109863, TX(1003)}; invoke(t272393, NM(3593), SITE(180570), t272394, uint32_t(2)); }); });
}
if (truthy(get(a2_109852, NM(295), SITE(180571)))) {
(void)({ const Value t272395 = self; ({ const Value t272396[] = {x_109834, V5_109838, get(a2_109852, NM(295), SITE(180572))}; invoke(t272395, NM(295), SITE(180573), t272396, uint32_t(3)); }); });
}
if (truthy(get(a2_109852, NM(2321), SITE(180574)))) {
{
const Value t272397 = listOf(get(a2_109852, NM(2321), SITE(180575))); Value q2_109920 = element(t272397, 0.0); Value b_109921 = element(t272397, 1.0); Value e_109922 = element(t272397, 2.0); Value f3_109923 = element(t272397, 3.0);
(void)({ const Value t272398 = TX(3863); set(x_109834, NM(185), t272398, SITE(180576)); t272398; });
(void)({ const double t272399 = Jmax(1.0, (0.012 * num(k_109840))); set(x_109834, NM(189), Value(t272399), SITE(180577)); t272399; });
(void)({ const Value t272400 = x_109834; invoke(t272400, NM(186), SITE(180578), nullptr, uint32_t(0)); });
(void)({ const Value t272401 = x_109834; ({ const Value t272402[] = {({ const Value t272403[] = {q2_109920}; call(X_109859, undefined, t272403, uint32_t(1)); }), Value(({ Value t272404 = get(V5_109838, NM(8), SITE(180579)); (num(t272404) - (num(b_109921) * num(k_109840))); }))}; invoke(t272401, NM(193), SITE(180580), t272402, uint32_t(2)); }); });
(void)({ const Value t272405 = x_109834; ({ const Value t272406[] = {({ const Value t272407[] = {Value((num(add(q2_109920, e_109922)) / 2.0))}; call(X_109859, undefined, t272407, uint32_t(1)); }), Value(({ double t272409 = ({ Value t272408 = get(V5_109838, NM(8), SITE(180581)); (num(t272408) - (Jmin(num(b_109921), num(f3_109923)) * num(k_109840))); }); (t272409 + (0.4 * num(k_109840))); })), ({ const Value t272410[] = {e_109922}; call(X_109859, undefined, t272410, uint32_t(1)); }), Value(({ Value t272411 = get(V5_109838, NM(8), SITE(180582)); (num(t272411) - (num(f3_109923) * num(k_109840))); }))}; invoke(t272405, NM(248), SITE(180583), t272406, uint32_t(4)); }); });
(void)({ const Value t272412 = x_109834; invoke(t272412, NM(190), SITE(180584), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_109852, NM(146), SITE(180585)))) {
{ double n3_109924 = 0.0;
for (; (n3_109924 < 2.0); (n3_109924 = (n3_109924 + 1.0))) {
{
const Value t272415 = listOf(({ Value t272414 = get(self, NM(160), SITE(180586)); f63(t272414, Value(0.5), Value(n3_109924), Value(3.0)); })); Value f3_109925 = element(t272415, 0.0);
(void)({ const Value t272416 = p_109858; ({ const Value t272417[] = {({ const Value t272418[] = {({ Value t272419 = element(get(a2_109852, NM(146), SITE(180587)), 0.0); add(t272419, Value((num(f3_109925) * 0.2))); })}; call(X_109859, undefined, t272418, uint32_t(1)); }), Value(({ Value t272421 = get(V5_109838, NM(8), SITE(180588)); (num(t272421) - (num(({ Value t272420 = element(get(a2_109852, NM(146), SITE(180589)), 1.0); add(t272420, Value((num(f3_109925) * 0.4))); })) * num(k_109840))); })), Value(function(w20571, "", 1, {f3_109925}, 2))}; invoke(t272416, NM(54), SITE(180590), t272417, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t272422 = x_109834; invoke(t272422, NM(40), SITE(180591), nullptr, uint32_t(0)); });
if (truthy(plain11_109861)) { (void)call(plain11_109861, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_109841)) {
{
double e_109927 = num(({ const Value t272423 = global(NM(14), SITE(180592)); ({ Arr* t272424 = array(3); t272424->push(Value(({ Value t272425 = get(run9_109841, NM(573), SITE(180593)); (num(t272425) - num(get(run9_109841, NM(139), SITE(180594)))); }))); t272424->push(Value(({ Value t272426 = get(run9_109841, NM(80), SITE(180595)); (num(t272426) - num(get(run9_109841, NM(573), SITE(180596)))); }))); spread(t272424, ({ const Value t272428 = ({ const Value t272427 = get(run9_109841, NM(2268), SITE(180597)); truthy(t272427) ? t272427 : Value(array()); }); ({ const Value t272429[] = {Value(function(w20572, "", 1, {run9_109841}, 2))}; invoke(t272428, NM(16), SITE(180598), t272429, uint32_t(1)); }); })); const Value t272424r = invoke(t272423, NM(257), SITE(180599), t272424->a, uint32_t(t272424->n)); keep(t272424); t272424r; }); }));
if ((e_109927 < G.BLINK_5689)) {
{
(void)({ const Value t272431 = glue({TX(16985), Value((0.9 * (1.0 - num(({ const Value t272430[] = {Value((e_109927 / G.BLINK_5689))}; call(G.clamp44_5685, undefined, t272430, uint32_t(1)); }))))), TX(22)}); set(x_109834, NM(27), t272431, SITE(180600)); t272431; });
(void)({ const Value t272432 = x_109834; ({ const Value t272433[] = {Value(0.0), Value(0.0), w_109835, h4_109836}; invoke(t272432, NM(46), SITE(180601), t272433, uint32_t(4)); }); });
}
}
}
}
Value S37_109869 = get(self, NM(2119), SITE(180602));
if (truthy(({ const Value t272435 = ({ const Value t272434 = S37_109869; !truthy(t272434) ? t272434 : Value(less(get(S37_109869, NM(160), SITE(180603)), Value(0.0), 1)); }); !truthy(t272435) ? t272435 : get(self, NM(2437), SITE(180604)); }))) {
{
Value m3_109929 = ({ const Value t272438 = ({ const Value t272436 = men_109867; ({ const Value t272437[] = {Value(function(w20573, "", 1, {S37_109869}, 2))}; invoke(t272436, NM(386), SITE(180605), t272437, uint32_t(1)); }); }); truthy(t272438) ? t272438 : made(SHAPE(93), {(equal(get(S37_109869, NM(700), SITE(180608)), TX(2971)) ? get(P16_109839, NM(481), SITE(180606)) : get(P16_109839, NM(481), SITE(180607))), Value(0.0)}); }); Value top3_109930 = (less(get(m3_109929, NM(8), SITE(180614)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_109929, NM(8), SITE(180609))) : Value((truthy(({ const Value t272443 = ({ const Value t272441 = get(m3_109929, NM(151), SITE(180610)); !truthy(t272441) ? t272441 : ({ const Value t272439 = listed({TX(4578), TX(230), TX(4018), TX(2231), TX(2762), TX(1129), TX(1463)}); ({ const Value t272440[] = {get(m3_109929, NM(151), SITE(180611))}; invoke(t272439, NM(311), SITE(180612), t272440, uint32_t(1)); }); }); }); !truthy(t272443) ? t272443 : Value(({ Value t272442 = get(m3_109929, NM(149), SITE(180613)); equal(t272442, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t272458 = ({ Value t272454 = get(S37_109869, NM(39), SITE(180615)); double t272455 = (truthy(april_109860) ? ((num(w_109835) - (num(({ const Value t272444[] = {get(m3_109929, NM(7), SITE(180616))}; call(X_109859, undefined, t272444, uint32_t(1)); })) * num(z_109844))) - ox_109845) : ((num(({ const Value t272445[] = {get(m3_109929, NM(7), SITE(180617))}; call(X_109859, undefined, t272445, uint32_t(1)); })) * num(z_109844)) + ox_109845)); double t272456 = ((({ Value t272446 = get(V5_109838, NM(8), SITE(180618)); (num(t272446) - (num(top3_109930) * num(k_109840))); }) * num(z_109844)) + oy_109846); double t272457 = ({ Value t272450 = ({ const Value t272447[] = {Value((num(get(S37_109869, NM(160), SITE(180619))) * 6.0))}; call(G.clamp44_5685, undefined, t272447, uint32_t(1)); }); (num(t272450) * num(({ const Value t272448[] = {Value((({ Value t272449 = get(S37_109869, NM(78), SITE(180620)); (num(t272449) - num(get(S37_109869, NM(160), SITE(180621)))); }) * 5.0))}; call(G.clamp44_5685, undefined, t272448, uint32_t(1)); }))); }); f5151(x_109834, t272454, Value(t272455), t272456, w_109835, t272457, ({ const Value t272452 = S37_109869; Value t272451 = get(t272452, NM(331), SITE(180622)); if (!truthy(t272451)) { t272451 = ({ const Value t272453[] = {x_109834, get(S37_109869, NM(39), SITE(180624))}; call(G.wideOf2_5695, undefined, t272453, uint32_t(2)); }); set(t272452, NM(331), t272451, SITE(180623)); } t272451; })); }); set(self, NM(84), t272458, SITE(180625)); t272458; });
}
}
return undefined;
}
// room 171362
Value w20611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_110036 = get(get(get(self, NM(393), SITE(180961)), NM(2696), SITE(180962)), NM(451), SITE(180963));
return (truthy(element(G.ROOM12_5691, r_110036)) ? r_110036 : TX(3420));
}
// skip 173125
Value w20881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(81), SITE(182509))) || ({ Value t274983 = get(self, NM(160), SITE(182510)); less(t274983, ({ Value t274982 = G.END_5824; element(t274982, get(self, NM(81), SITE(182511))); }), 3); }))) {
return undefined;
}
(void)({ Value t274985; t274985 = ({ const Value t274986 = get(get(self, NM(3637), SITE(182512)), NM(1051), SITE(182513)); if (t274986.none()) goto L274984; invoke(t274986, NM(4088), SITE(182514), nullptr, uint32_t(0)); }); L274984: t274985; });
(void)({ const Value t274988 = ({ Value t274987 = G.END_5824; element(t274987, get(self, NM(81), SITE(182515))); }); set(self, NM(160), t274988, SITE(182516)); t274988; });
(void)({ const double t274989 = 99.0; set(self, NM(3733), Value(t274989), SITE(182517)); t274989; });
if ((equal(get(self, NM(81), SITE(182518)), TX(3100)) && !truthy(get(self, NM(367), SITE(182519))))) {
{
(void)({ const bool t274990 = true; set(self, NM(367), Value(t274990), SITE(182520)); t274990; });
(void)({ const double t274991 = (G.START4_5786 + 0.4); set(self, NM(4120), Value(t274991), SITE(182521)); t274991; });
(void)({ const double t274992 = 6.0; set(self, NM(2216), Value(t274992), SITE(182522)); t274992; });
}
}
(void)({ const bool t274993 = true; set(self, NM(1316), Value(t274993), SITE(182523)); t274993; });
(void)({ const Value t274994 = self; invoke(t274994, NM(2034), SITE(182524), nullptr, uint32_t(0)); });
return undefined;
}
// function 175000
Value w21120(const Call& c) { Globals& G = *now_; (void)c;   const double C6_112000 = num(c.fn->held_()[0]); const Value q2_111996 = c.fn->held_()[1];  Value p2_112015 = c[0]; 
(void)({ const Value t277770 = p2_112015; ({ const Value t277771[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1740)}; invoke(t277770, NM(165), SITE(184561), t277771, uint32_t(5)); }); });
{ double a2_112016 = (-2.2);
for (; (a2_112016 < 2.2); (void)(a2_112016 = (a2_112016 + 0.5))) {
(void)({ const Value t277773 = p2_112015; ({ const Value t277774[] = {Value(a2_112016), Value(0.19), Value(0.3), Value(0.04), ((a2_112016 > 1.6) ? TX(17567) : TX(837)), Value(0.0)}; invoke(t277773, NM(165), SITE(184562), t277774, uint32_t(6)); }); });
} }
(void)({ const Value t277775 = p2_112015; ({ const Value t277776[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(7154)}; invoke(t277775, NM(259), SITE(184563), t277776, uint32_t(2)); }); });
(void)({ const Value t277777 = p2_112015; ({ const Value t277778[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1729)}; invoke(t277777, NM(165), SITE(184564), t277778, uint32_t(5)); }); });
if (truthy(C6_112000)) {
(void)({ const Value t277779[] = {p2_112015, get(q2_111996, NM(2774), SITE(184565)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5901, undefined, t277779, uint32_t(6)); });
} else {
{
for (Walk t277780(listed({Value((-2.3)), Value(2.28)})); t277780.next();) { Value a2_112017 = t277780.now();
(void)({ const Value t277781 = p2_112015; ({ const Value t277782[] = {a2_112017, Value(0.28), Value(0.05), Value(0.5), TX(1740)}; invoke(t277781, NM(165), SITE(184566), t277782, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at15 176143
Value w21312(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_112506 = c.fn->held_()[0];  Value f3_112508 = c[0]; 
return ({ const Value t279178 = p_112506; ({ const Value t279179[] = {Value(0.0), get(self, NM(262), SITE(185195)), f3_112508}; invoke(t279178, NM(54), SITE(185196), t279179, uint32_t(3)); }); });
}
// function 176724
Value w21375(const Call& c) { (void)c;   const Value p_112768 = c.fn->held_()[0]; const Value a2_112774 = c.fn->held_()[1]; const Value y_112775 = c.fn->held_()[2]; const Value q2_112771 = c.fn->held_()[3]; const Value i_112773 = c.fn->held_()[4]; const Value s2_112776 = c.fn->held_()[5];   
return ({ const Value t279708 = p_112768; ({ const Value t279709[] = {a2_112774, y_112775, Value(function(w21376, "", 1, {q2_112771, i_112773}, 2)), Value(0.0), s2_112776}; invoke(t279708, NM(463), SITE(185442), t279709, uint32_t(5)); }); });
}
// chalk 177128
Value w21449(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280259[] = {Value(1.0)}; call(G.HALL4_5977, undefined, t280259, uint32_t(1)); });
}
// function 177793
Value w21553(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113224 = c.fn->held_()[0];  Value p2_113226 = c[0]; 
(void)({ const Value t281105 = p2_113226; ({ const Value t281106[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_5942, Value(0.022)}; invoke(t281105, NM(202), SITE(186065), t281106, uint32_t(7)); }); });
(void)({ const Value t281107 = p2_113226; ({ const Value t281108[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_113224, Value(0.015)}; invoke(t281107, NM(202), SITE(186066), t281108, uint32_t(7)); }); });
(void)({ const Value t281109 = p2_113226; ({ const Value t281110[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_113224, G.INK22_5942, Value(0.01), Value(0.003)}; invoke(t281109, NM(165), SITE(186067), t281110, uint32_t(8)); }); });
(void)({ const Value t281111 = p2_113226; ({ const Value t281112[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18085), G.INK22_5942, Value(0.002)}; invoke(t281111, NM(252), SITE(186068), t281112, uint32_t(7)); }); });
(void)({ const Value t281113 = p2_113226; ({ const Value t281114[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18086), Value(0.0)}; invoke(t281113, NM(165), SITE(186069), t281114, uint32_t(6)); }); });
return undefined;
}
// live 177913
Value w21584(const Call& c) { Globals& G = *now_; (void)c;     Value p_113311 = c[0]; Value t_113312 = c[1]; Value q3_113313 = c[2]; 
double y_113314 = (num(get(q3_113313, NM(227), SITE(186158))) / 2.0); Value u_113315 = (equal(get(q3_113313, NM(1066), SITE(186159)), TX(1575)) ? ({ const Value t281302[] = {q3_113313, ({ const Value t281303[] = {q3_113313, t_113312}; call(G.now3_5991, undefined, t281303, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5990, undefined, t281302, uint32_t(4)); }) : Value(0.0)); Value no_113316 = (equal(get(q3_113313, NM(1066), SITE(186160)), TX(2870)) ? ({ const Value t281304[] = {({ const Value t281305[] = {q3_113313, t_113312}; call(G.now3_5991, undefined, t281305, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5844, undefined, t281304, uint32_t(3)); }) : Value(0.0)); double x_113317 = (0.25 + (0.095 * num(u_113315)));
if (less(u_113315, Value(0.0), 1)) {
{
(void)({ const Value t281306 = get(p_113311, NM(7), SITE(186161)); invoke(t281306, NM(186), SITE(186162), nullptr, uint32_t(0)); });
{ double i_113320 = 0.0;
for (; ({ double t281308 = i_113320; (t281308 <= (40.0 * num(u_113315))); }); (i_113320 = (i_113320 + 1.0))) {
{
double a3_113321 = (0.25 + ((0.095 * i_113320) / 40.0)); double b2_113322 = ({ double t281314 = ((y_113314 - 0.03) + ((i_113320 < 6.0) ? (0.016 * num(({ const Value t281309[] = {Value((i_113320 * 0.55))}; call(G.sin11_5945, undefined, t281309, uint32_t(1)); }))) : ({ double t281313 = ({ double t281312 = (0.0065 * num(({ const Value t281310[] = {Value((i_113320 * 0.95))}; call(G.sin11_5945, undefined, t281310, uint32_t(1)); }))); (t281312 + (0.004 * num(({ const Value t281311[] = {Value((i_113320 * 0.37))}; call(G.sin11_5945, undefined, t281311, uint32_t(1)); })))); }); (t281313 + (((i_113320 > 24.0) && (i_113320 < 28.0)) ? 0.012 : 0.0)); }))); (t281314 - ((0.003 * i_113320) / 40.0)); });
(void)({ const Value t281315 = get(p_113311, NM(7), SITE(186163)); const Value t281316 = element(t281315, (truthy(i_113320) ? TX(134) : TX(135))); ({ const Value t281317[] = {Value(a3_113321), Value(b2_113322)}; call(t281316, t281315, t281317, uint32_t(2)); }); });
}
} }
(void)({ const Value t281318 = TX(18136); set(get(p_113311, NM(7), SITE(186164)), NM(185), t281318, SITE(186165)); t281318; });
(void)({ Value t281322 = get(p_113311, NM(7), SITE(186167)); ({ const Value t281321 = ({ const Value t281319 = p_113311; ({ const Value t281320[] = {Value(0.0022)}; invoke(t281319, NM(4), SITE(186166), t281320, uint32_t(1)); }); }); set(t281322, NM(189), t281321, SITE(186168)); t281321; }); });
(void)({ const Value t281323 = get(p_113311, NM(7), SITE(186169)); invoke(t281323, NM(190), SITE(186170), nullptr, uint32_t(0)); });
}
}
double a2_113318 = ((x_113317 + 0.002) + (0.16 * num(no_113316))); double b_113319 = ({ double t281325 = ((y_113314 - 0.03) - (0.06 * num(no_113316))); (t281325 + (0.006 * num(({ const Value t281324[] = {Value((num(t_113312) * ((less(u_113315, Value(0.0), 1) && less(u_113315, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5945, undefined, t281324, uint32_t(1)); })))); });
(void)f6351(p_113311, TX(4793), Value((a2_113318 + 0.115)), Value((b_113319 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t281326 = object(2); copyInto(t281326, get(G.CUFF_5994, NM(2139), SITE(186171))); t281326->put(NM(152), Value((-1.0))); Value{t281326}; }));
(void)({ const Value t281327 = p_113311; ({ const Value t281328[] = {listed({listed({Value(a2_113318), Value(b_113319)}), listed({Value((a2_113318 + 0.03)), Value((b_113319 + 0.03))}), listed({Value((a2_113318 + 0.075)), Value((b_113319 + 0.085))})}), TX(17508), Value(0.0075)}; invoke(t281327, NM(290), SITE(186172), t281328, uint32_t(3)); }); });
(void)({ const Value t281329 = p_113311; ({ const Value t281330[] = {listed({listed({Value((a2_113318 - 0.0015)), Value((b_113319 - 0.002))}), listed({Value((a2_113318 + 0.008)), Value((b_113319 + 0.003))}), listed({Value((a2_113318 + 0.003)), Value((b_113319 + 0.008))})}), TX(1764), G.INK22_5942, Value(0.0008)}; invoke(t281329, NM(259), SITE(186173), t281330, uint32_t(4)); }); });
return undefined;
}
// live 177962
Value w21591(const Call& c) { Globals& G = *now_; (void)c;     Value p_113348 = c[0]; Value t_113349 = c[1]; Value q3_113350 = c[2]; 
if (less(({ Value t281410; t281410 = ({ const Value t281411 = get(q3_113350, NM(253), SITE(186204)); if (t281411.none()) goto L281409; get(t281411, NM(153), SITE(186205)); }); L281409: t281410; }), Value(20.0), 1)) {
{
(void)({ const Value t281412 = p_113348; ({ const Value t281413[] = {Value(0.8), Value(((num(get(q3_113350, NM(227), SITE(186206))) * 0.02) + 0.025)), Value(function(w21592, "", 1, {t_113349}, 2))}; invoke(t281412, NM(463), SITE(186207), t281413, uint32_t(3)); }); });
return undefined;
}
}
Value u_113351 = ({ const Value t281414[] = {q3_113350, t_113349, Value(0.6), Value(2.4)}; call(G.since_5990, undefined, t281414, uint32_t(4)); });
(void)({ double t281417 = (0.98 - (0.16 * num(u_113351))); double t281418 = ((num(get(q3_113350, NM(227), SITE(186208))) * 0.5) - 0.1); double t281419 = ((-0.12) + (0.02 * num(({ const Value t281415[] = {Value((num(t_113349) * 1.4))}; call(G.sin11_5945, undefined, t281415, uint32_t(1)); })))); f6351(p_113348, TX(257), Value(t281417), Value(t281418), Value(t281419), 1.0, ({ Obj* t281416 = object(2); copyInto(t281416, get(G.CUFF_5994, NM(2084), SITE(186209))); t281416->put(NM(152), Value((-1.0))); Value{t281416}; })); });
return undefined;
}
// what 178138
Value w21631(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113476 = c[0]; Value h4_113477 = c[1]; 
(void)({ const Value t281712 = p2_113476; ({ const Value t281713[] = {add(element(h4_113477, 0.0), Value(0.055)), Value((num(element(h4_113477, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17506), G.INK22_5942, Value(0.012), Value(0.003)}; invoke(t281712, NM(165), SITE(186345), t281713, uint32_t(8)); }); });
(void)({ const Value t281714 = p2_113476; ({ const Value t281715[] = {add(element(h4_113477, 0.0), Value(0.055)), add(element(h4_113477, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1764), G.INK22_5942, Value(0.006), Value(0.003)}; invoke(t281714, NM(165), SITE(186346), t281715, uint32_t(8)); }); });
return undefined;
}
// function 178207
Value w21649(const Call& c) { Globals& G = *now_; (void)c;     Value p_113520 = c[0]; Value w_113521 = c[1]; Value h4_113522 = c[2]; 
(void)({ const Value t281818 = p_113520; ({ const Value t281819[] = {Value((-0.1)), Value((-0.1)), add(w_113521, Value(0.2)), add(h4_113522, Value(0.2)), ({ const Value t281820 = p_113520; ({ const Value t281821[] = {Value(0.0), Value(0.0), Value(0.0), h4_113522, listed({Value(0.0), TX(17594)}), listed({Value(1.0), TX(18212)})}; invoke(t281820, NM(271), SITE(186401), t281821, uint32_t(6)); }); }), Value(0.0)}; invoke(t281818, NM(165), SITE(186402), t281819, uint32_t(6)); }); });
{ double i_113524 = 0.0;
for (; (i_113524 < 90.0); (i_113524 = (i_113524 + 1.0))) {
(void)({ const Value t281823 = p_113520; ({ const Value t281824[] = {Value((num(({ const Value t281825[] = {Value(i_113524), Value(1.0)}; call(G.hash_260, undefined, t281825, uint32_t(2)); })) * num(w_113521))), Value((num(({ const Value t281826[] = {Value(i_113524), Value(2.0)}; call(G.hash_260, undefined, t281826, uint32_t(2)); })) * num(h4_113522))), Value(0.012), Value(0.006), (truthy(Jmod(i_113524, 2.0)) ? TX(18213) : TX(18214)), Value(0.0)}; invoke(t281823, NM(252), SITE(186403), t281824, uint32_t(6)); }); });
} }
double y_113523 = (num(h4_113522) / 2.0);
(void)({ const Value t281827 = p_113520; ({ const Value t281828[] = {Value(0.46), Value((y_113523 - 0.16)), Value(0.3), Value(0.05), TX(18215), Value(0.0)}; invoke(t281827, NM(252), SITE(186404), t281828, uint32_t(6)); }); });
(void)({ const Value t281829 = p_113520; ({ const Value t281830[] = {listed({listed({Value(0.2), Value((y_113523 - 0.16))}), listed({Value(0.72), Value((y_113523 - 0.17))}), listed({Value(0.69), Value((y_113523 + 0.15))}), listed({Value(0.24), Value((y_113523 + 0.16))})}), TX(18216), G.INK22_5942, Value(0.003)}; invoke(t281829, NM(259), SITE(186405), t281830, uint32_t(4)); }); });
(void)({ const Value t281831 = p_113520; ({ const Value t281832[] = {listed({listed({Value(0.2), Value((y_113523 - 0.16))}), listed({Value(0.72), Value((y_113523 - 0.17))}), listed({Value(0.715), Value((y_113523 - 0.12))}), listed({Value(0.207), Value((y_113523 - 0.11))})}), TX(18217), Value(0.0)}; invoke(t281831, NM(259), SITE(186406), t281832, uint32_t(3)); }); });
(void)({ const Value t281833 = p_113520; ({ const Value t281834[] = {listed({listed({Value(0.38), Value(y_113523)}), listed({Value(0.54), Value(y_113523)})}), TX(5448), Value(0.0035)}; invoke(t281833, NM(210), SITE(186407), t281834, uint32_t(3)); }); });
(void)({ const Value t281835 = p_113520; ({ const Value t281836[] = {listed({listed({Value(0.46), Value((y_113523 - 0.08))}), listed({Value(0.46), Value((y_113523 + 0.08))})}), TX(5448), Value(0.0035)}; invoke(t281835, NM(210), SITE(186408), t281836, uint32_t(3)); }); });
(void)({ const Value t281837 = p_113520; ({ const Value t281838[] = {TX(18218), Value(0.46), Value((y_113523 - 0.145)), Value(0.036), TX(3907)}; invoke(t281837, NM(160), SITE(186409), t281838, uint32_t(5)); }); });
return undefined;
}
// function 178545
Value w21720(const Call& c) { Globals& G = *now_; (void)c;     Value p_113742 = c[0]; Value w_113743 = c[1]; Value h4_113744 = c[2]; 
(void)({ const Value t282324[] = {p_113742, w_113743, h4_113744, made(SHAPE(2938), {Value(0.4), Value(0.16), listed({TX(17932), TX(17933)})})}; call(G.FAR13_5993, undefined, t282324, uint32_t(4)); });
return undefined;
}
// constructor 178587
Value w21727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_113767 = c[0]; Value name_113768 = c[1]; Value t282382 = c[2]; if (t282382.undef()) t282382 = Value(0.62); Value high4_113769 = t282382; 
(void)({ const Value t282383[] = {app_113767, name_113768, Value(array())}; superCall(self, c.fn, t282383, uint32_t(3), fresh); });
(void)({ const Value t282384 = high4_113769; set(self, NM(460), t282384, SITE(186664)); t282384; });
(void)({ const Value t282385 = made(SHAPE(2940), {Value(0.0), Value(array())}); set(self, NM(797), t282385, SITE(186665)); t282385; });
(void)({ const double t282386 = 0.0; set(self, NM(160), Value(t282386), SITE(186666)); t282386; });
return self;
}
// act 178664
Value w21741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113790 = c[0]; Value t_113791 = c[1]; Value who3_113792 = c[2]; Value a2_113793 = c[3]; Value t282480 = c[4]; if (t282480.undef()) t282480 = Value(object()); Value o_113794 = t282480; Value t282481 = c[5]; if (t282481.undef()) t282481 = Value(0.0); Value y_113795 = t282481; 
if ((!truthy(get(o_113794, NM(1745), SITE(186760))) && !truthy(({ const Value t282482 = self; ({ const Value t282483[] = {who3_113792}; invoke(t282482, NM(58), SITE(186761), t282483, uint32_t(1)); }); })))) {
return null;
}
Value on13_113796 = ({ const Value t282484 = self; ({ const Value t282485[] = {who3_113792, t_113791}; invoke(t282484, NM(2359), SITE(186762), t282485, uint32_t(2)); }); });
Value x_113797 = a2_113793; Value go4_113798 = Value(object());
if (truthy(({ const bool t282491 = ({ Value t282486 = get(o_113794, NM(1680), SITE(186763)); !equal(t282486, ({ 0.0; undefined; })); }); !t282491 ? Value(t282491) : ({ Value t282488; t282488 = ({ const Value t282489 = get(self, NM(158), SITE(186764)); if (t282489.none()) goto L282487; ({ const Value t282490[] = {who3_113792}; invoke(t282489, NM(58), SITE(186765), t282490, uint32_t(1)); }); }); L282487: t282488; }); }))) {
} else {
if ((({ Value t282492 = get(o_113794, NM(1680), SITE(186766)); !equal(t282492, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1732), SITE(186767))))) {
{
Value f3_113803 = element(get(self, NM(491), SITE(186768)), who3_113792);
if (equal(f3_113803, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(557), SITE(186769)))) {
{
Value u_113804 = ({ const Value t282493[] = {Value(((num(t_113791) - num(f3_113803)) / 2.2))}; call(G.clamp53_5943, undefined, t282493, uint32_t(1)); }); double v_113805 = (1.0 - Jpow((1.0 - num(u_113804)), 2.0));
(void)(x_113797 = ({ const Value t282494[] = {get(o_113794, NM(1680), SITE(186770)), a2_113793, Value(v_113805)}; call(G.mix39_5944, undefined, t282494, uint32_t(3)); }));
if ((less(u_113804, Value(1.0), 0) && !truthy(get(o_113794, NM(722), SITE(186771))))) {
(void)(go4_113798 = made(SHAPE(2942), {Value(({ double t282495 = (num(x_113797) * 4.8); (t282495 * Jsign((num(a2_113793) - num(get(o_113794, NM(1680), SITE(186772)))))); })), Value((truthy(get(o_113794, NM(58), SITE(186773))) ? 1.0 : 0.0)), Value(Jsign((num(a2_113793) - num(get(o_113794, NM(1680), SITE(186774))))))}));
}
}
}
}
} else {
if (({ Value t282496 = get(o_113794, NM(1680), SITE(186775)); !equal(t282496, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_113799 = ({ Value t282498; t282498 = ({ const Value t282499 = get(self, NM(4139), SITE(186776)); if (t282499.none()) goto L282497; element(t282499, who3_113792); }); L282497: t282498; }); Value own9_113800 = element(G.DOES_6005, does_113799); Value pose3_113801 = (truthy(does_113799) ? ({ const Value t282503 = ({ Value t282501; t282501 = ({ const Value t282502 = own9_113800; if (t282502.none()) goto L282500; get(t282502, NM(151), SITE(186777)); }); L282500: t282501; }); truthy(t282503) ? t282503 : does_113799; }) : (truthy(on13_113796) ? ({ const Value t282506 = ({ const Value t282505 = get(o_113794, NM(1111), SITE(186778)); truthy(t282505) ? t282505 : ({ Value t282504 = G.SAY6_6004; element(t282504, get(o_113794, NM(151), SITE(186779))); }); }); truthy(t282506) ? t282506 : (truthy(get(o_113794, NM(722), SITE(186780))) ? TX(1359) : TX(85)); }) : get(o_113794, NM(151), SITE(186781)))); Value q2_113802 = ({ Obj* t282507 = object(7); copyInto(t282507, ({ const Value t282508[] = {who3_113792}; call(G.LOOK7_5949, undefined, t282508, uint32_t(1)); })); copyInto(t282507, o_113794); copyInto(t282507, (truthy(get(o_113794, NM(603), SITE(186782))) ? made(SHAPE(2943), {Value(0.0), TX(18297), Value(0.0)}) : Value(0.0))); t282507->put(NM(151), pose3_113801); t282507->put(NM(160), add(t_113791, Value((num(lengthOf(who3_113792, SITE(186783))) * 1.7)))); copyInto(t282507, own9_113800); copyInto(t282507, go4_113798); Value{t282507}; });
if (truthy(({ const Value t282509 = on13_113796; !truthy(t282509) ? t282509 : Value(equal(get(o_113794, NM(151), SITE(186784)), TX(1358))); }))) {
(void)({ const double t282510 = 0.0; set(q2_113802, NM(58), Value(t282510), SITE(186785)); t282510; });
}
if (truthy(get(o_113794, NM(1425), SITE(186786)))) {
(void)({ const Value t282511 = p_113790; ({ const Value t282512[] = {x_113797, Value(0.3), Value(0.3), Value(0.04)}; invoke(t282511, NM(346), SITE(186787), t282512, uint32_t(4)); }); });
}
(void)({ const Value t282513[] = {p_113790, x_113797, who3_113792, q2_113802, ({ const Value t282514 = y_113795; truthy(t282514) ? t282514 : Value((truthy(get(o_113794, NM(1425), SITE(186788))) ? 0.001 : 0.0)); })}; call(G.man2_5897, undefined, t282513, uint32_t(5)); });
if (truthy(get(o_113794, NM(603), SITE(186789)))) {
(void)({ const Value t282515[] = {p_113790, x_113797, y_113795, Value(function(w21742, "", 2, {o_113794}, 2))}; call(G.px2_5769, undefined, t282515, uint32_t(4)); });
}
return x_113797;
}
// all 178898
Value w21768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_113882 = 0.0;
(void)({ const bool t282847 = true; set(self, NM(768), Value(t282847), SITE(187142)); t282847; });
while (truthy(({ const Value t282849 = lengthOf(get(self, NM(281), SITE(187143)), SITE(187144)); !truthy(t282849) ? t282849 : Value((({ const double t282848 = n3_113882; n3_113882 = (t282848 + 1.0); t282848; }) < 60.0)); }))) {
{
Value told5_113883 = get(self, NM(2411), SITE(187145));
(void)({ const Value t282850 = self; invoke(t282850, NM(531), SITE(187146), nullptr, uint32_t(0)); });
if (!equal(told5_113883, get(self, NM(2411), SITE(187147)))) {
break;
}
}
}
(void)({ const bool t282851 = false; set(self, NM(768), Value(t282851), SITE(187148)); t282851; });
(void)({ Value t282853; t282853 = ({ const Value t282854 = get(get(self, NM(3637), SITE(187149)), NM(2237), SITE(187150)); if (t282854.none()) goto L282852; invoke(t282854, NM(1088), SITE(187151), nullptr, uint32_t(0)); }); L282852: t282853; });
return undefined;
}
// function 179439
Value w21851(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114020 = c[0]; 
return Value((less(get(get(c2_114020, NM(1757), SITE(188023)), NM(12), SITE(188024)), Value(40.0), 1) && equal(get(({ Value t283613 = G.CARS4_5089; element(t283613, get(c2_114020, NM(148), SITE(188025))); }), NM(57), SITE(188026)), TX(2613))));
}
// bark 179453
Value w21862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114040 = c[0]; Value t_114041 = c[1]; 
return glue({TX(18389), ({ const Value t283659[] = {({ const Value t283663 = ({ Value t283661; t283661 = ({ const Value t283662 = element(G.RIVALS_5142, id_114040); if (t283662.none()) goto L283660; get(t283662, NM(153), SITE(188065)); }); L283660: t283661; }); truthy(t283663) ? t283663 : TX(2); })}; call(G.h3_6018, undefined, t283659, uint32_t(1)); }), TX(18390), ({ const Value t283664[] = {t_114041}; call(G.h3_6018, undefined, t283664, uint32_t(1)); }), TX(2739)});
}
// facts 179491
Value w21873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_114070 = c[0]; 
return glue({TX(18423), ({ const Value t283736 = ({ const Value t283734 = l_114070; ({ const Value t283735[] = {Value(function(w21874, "", 1, {}, 2))}; invoke(t283734, NM(16), SITE(188139), t283735, uint32_t(1)); }); }); ({ const Value t283737[] = {TX(2)}; invoke(t283736, NM(17), SITE(188140), t283737, uint32_t(1)); }); }), TX(2783)});
}
// function 179551
Value w21909(const Call& c) { (void)c;   const Value m3_114143 = c.fn->held_()[0];  Value c2_114146 = c[0]; 
return Value(!equal(c2_114146, m3_114143));
}
// put7 179606
Value w21931(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_114198 = c.fn->held_()[0];  Value x_114209 = c[0]; const Value t284184 = listOf(c[1]); Value y_114210 = element(t284184, 0.0); Value hh_114211 = element(t284184, 1.0); Value id_114212 = c[2]; Value t_114213 = c[3]; 
return (truthy(t_114213) ? glue({TX(18534), (truthy(({ const Value t284185 = on13_114198; ({ const Value t284186[] = {id_114212}; invoke(t284185, NM(311), SITE(188566), t284186, uint32_t(1)); }); })) ? TX(2507) : TX(2)), TX(18535), Value((num(add(x_114209, Value(15.0))) * 1.3)), TX(18536), Value((num(add(y_114210, Value((num(hh_114211) / 2.0)))) * 1.3)), TX(18537), (equal(t_114213, TX(4876)) ? TX(4876) : ({ const Value t284187[] = {t_114213}; call(G.chip2_348, undefined, t284187, uint32_t(1)); })), TX(58)}) : TX(2));
}
// function 179705
Value w21983(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_114309 = c.fn->held_()[0];   
return ({ const Value t284573 = ({ const Value t284571 = l_114309; ({ const Value t284572[] = {Value(function(w21984, "", 1, {self}, 2))}; invoke(t284571, NM(16), SITE(188971), t284572, uint32_t(1)); }); }); ({ const Value t284574[] = {TX(2)}; invoke(t284573, NM(17), SITE(188972), t284574, uint32_t(1)); }); });
}
// function 181257
Value w22177(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6382();
if (equal(get(G.S36_6058, NM(1161), SITE(190023)), TX(39))) {
(void)f6402();
}
return undefined;
}
// cycMic 181406
Value w22194(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t285804 = G.S36_6058; ({ const double t285803 = Jmod(num(add(get(G.S36_6058, NM(884), SITE(190158)), Value(1.0))), 3.0); set(t285804, NM(884), Value(t285803), SITE(190159)); t285803; }); });
(void)({ const Value t285805 = G.store4_4797; ({ const Value t285806[] = {TX(1343), get(G.S36_6058, NM(884), SITE(190160))}; invoke(t285805, NM(206), SITE(190161), t285806, uint32_t(2)); }); });
(void)f6383();
(void)f6423();
(void)call(G.showEar_6231, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181556
Value w22209(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_6259) || (((equal(get(G.S36_6058, NM(1161), SITE(190206)), TX(2874)) && equal(get(G.S36_6058, NM(353), SITE(190207)), TX(2874))) && !truthy(G.sheet9_6262)) && !truthy(({ const Value t285852 = get(G.body2_6032, NM(18), SITE(190208)); ({ const Value t285853[] = {TX(89)}; invoke(t285852, NM(2416), SITE(190209), t285853, uint32_t(1)); }); })))));
}
// function 181652
Value w22250(const Call& c) { (void)c;     Value d_114660 = c[0]; 
return get(d_114660, NM(65), SITE(190331));
}
// slide3 181655
Value w22254(const Call& c) { (void)c;     Value k_114663 = c[0]; Value n3_114664 = c[1]; Value v_114665 = c[2]; Value hi_114666 = c[3]; Value t286045 = c[4]; if (t286045.undef()) t286045 = TX(2); Value note2_114667 = t286045; 
return glue({TX(14075), n3_114664, TX(14076), k_114663, TX(18805), k_114663, TX(18806), hi_114666, TX(14080), Value((less(hi_114666, Value(5.0), 1) ? 0.1 : 0.02)), TX(14106), v_114665, TX(18807), note2_114667, TX(14084)});
}
// function 182196
Value w22387(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6246, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_6262, TX(3262))) {
(void)f6420(G.sheet9_6262, Value(true));
}
return undefined;
}
// function 182563
Value w22476(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287254[] = {Value(false)}; call(G.horn2_6177, undefined, t287254, uint32_t(1)); });
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f6, "draw.js:152 quick"},
{(const void*)w147, "germanykit.js:11 box"},
{(const void*)f294, "germanyland.js:84 sun"},
{(const void*)w333, "road.js:72 function"},
{(const void*)f487, "roadlean.js:21 ride2"},
{(const void*)f499, "loads.js:42 n3"},
{(const void*)f557, "carpipes.js:34 tip"},
{(const void*)f630, "carart.js:1354 put7"},
{(const void*)w632, "carart.js:1356 function"},
{(const void*)w637, "carart.js:1361 function"},
{(const void*)f645, "carart.js:1381 coat_"},
{(const void*)f653, "carart.js:1398 shine5"},
{(const void*)f677, "carart.js:1444 metal_"},
{(const void*)f692, "roadfine.js:18 wheel"},
{(const void*)w788, "figure.js:171 function"},
{(const void*)f797, "figure.js:200 ln"},
{(const void*)w878, "figure.js:215 gongs"},
{(const void*)w1010, "stationroom.js:71 r"},
{(const void*)w1019, "stationroom.js:81 function"},
{(const void*)f1041, "stationkinds.js:138 face5"},
{(const void*)f1142, "restplace.js:67 fill"},
{(const void*)f1146, "restplace.js:82 table2"},
{(const void*)w1199, "stationlocal.js:71 function"},
{(const void*)g1241, "stationlocal.js:103 function"}, {(const void*)w1241, "stationlocal.js:103 function"},
{(const void*)w1304, "stationlocal.js:139 function"},
{(const void*)w1313, "stationlocal.js:143 n"},
{(const void*)w1377, "stationwild.js:19 function"},
{(const void*)w1407, "stationwild.js:33 function"},
{(const void*)g1464, "stationwild.js:57 function"}, {(const void*)w1464, "stationwild.js:57 function"},
{(const void*)g1476, "stationwild.js:61 function"}, {(const void*)w1476, "stationwild.js:61 function"},
{(const void*)g1481, "stationwild.js:61 function"}, {(const void*)w1481, "stationwild.js:61 function"},
{(const void*)w1492, "stationwild.js:64 function"},
{(const void*)g1515, "stationrest.js:49 function"}, {(const void*)w1515, "stationrest.js:49 function"},
{(const void*)w1712, "stationmoon.js:33 function"},
{(const void*)w1727, "stationway.js:22 function"},
{(const void*)f1844, "weather.js:237 n3"},
{(const void*)f1884, "outside.js:15 drawOut"},
{(const void*)w2060, "light.js:127 function"},
{(const void*)f2075, "lightview.js:30 glint"},
{(const void*)f2213, "roadview.js:524 footLow"},
{(const void*)w2333, "roadview.js:762 function"},
{(const void*)w2398, "roadview.js:215 function"},
{(const void*)w2426, "roadview.js:304 function"},
{(const void*)w2427, "roadview.js:304 draw"},
{(const void*)w2437, "roadview.js:314 function"},
{(const void*)f2470, "roadview.js:771 X"},
{(const void*)f2561, "nevadaview.js:103 low_"},
{(const void*)f2719, "nevadacity.js:141 digger"},
{(const void*)w2808, "africaview.js:141 road2"},
{(const void*)w2886, "asiaview.js:142 function"},
{(const void*)f2922, "asiaview.js:392 at15"},
{(const void*)f2935, "asiaplaces.js:41 b"},
{(const void*)f2959, "asiaplaces.js:89 sells"},
{(const void*)f3042, "floridaview.js:72 done2"},
{(const void*)f3066, "floridaview.js:219 airboat"},
{(const void*)f3081, "floridaview.js:323 spread3"},
{(const void*)f3292, "mooncity.js:136 drill"}, {(const void*)w3292, "mooncity.js:136 drill"},
{(const void*)f3360, "mooncity.js:224 P16"}, {(const void*)w3360, "mooncity.js:224 P16"},
{(const void*)w3553, "japankit.js:170 function"},
{(const void*)f3645, "japantokyo.js:174 wall5"}, {(const void*)w3645, "japantokyo.js:174 wall5"},
{(const void*)w3676, "japantokyo.js:222 function"},
{(const void*)f3783, "japanlittles.js:22 robed2"},
{(const void*)w3844, "gorge.js:13 function"},
{(const void*)f3883, "bridges.js:9 drop"},
{(const void*)w3953, "earth.js:75 function"},
{(const void*)f4086, "borewall.js:11 band7"},
{(const void*)f4243, "stop.js:49 pt"},
{(const void*)f4388, "form3.js:177 deep4"},
{(const void*)w4437, "houses.js:36 body"},
{(const void*)f4457, "houses.js:56 U2"},
{(const void*)f4479, "storypeople.js:12 stand5"},
{(const void*)f4497, "cast.js:47 portrait"},
{(const void*)w4731, "solid.js:20 inside"},
{(const void*)w4739, "solid.js:24 front"},
{(const void*)f4780, "solid.js:63 slim4"},
{(const void*)w4805, "solid.js:76 f3"},
{(const void*)w4821, "solid.js:78 function"},
{(const void*)w4832, "solid.js:84 function"},
{(const void*)w4983, "rows.js:7 of"},
{(const void*)f5017, "pools.js:19 splashes"},
{(const void*)f5029, "rear.js:49 band7"},
{(const void*)f5039, "room.js:84 inset"},
{(const void*)f5154, "stage.js:18 print"},
{(const void*)w5203, "builder.js:118 function"},
{(const void*)f5233, "builder.js:20 bodily"}, {(const void*)w5233, "builder.js:20 bodily"},
{(const void*)w5235, "builder.js:21 function"},
{(const void*)w5258, "builder.js:54 sellengine"},
{(const void*)w5278, "builder.js:99 function"},
{(const void*)f5309, "story.js:531 ctx"}, {(const void*)w5309, "story.js:531 ctx"},
{(const void*)w5357, "career.js:288 function"},
{(const void*)w5365, "career.js:351 function"},
{(const void*)w5370, "career.js:359 function"},
{(const void*)w5440, "career.js:690 function"},
{(const void*)f5471, "career.js:741 go4"},
{(const void*)w5558, "career.js:929 function"},
{(const void*)w5725, "shopollie.js:58 function"},
{(const void*)w5730, "shopollie.js:62 function"},
{(const void*)w5742, "shopollie.js:69 function"},
{(const void*)w5800, "shopdrive.js:33 function"},
{(const void*)w5873, "shophome.js:64 function"},
{(const void*)w5887, "shophome.js:67 function"},
{(const void*)f6005, "shopshed.js:222 smells"}, {(const void*)w6005, "shopshed.js:222 smells"},
{(const void*)w6011, "shopshed.js:226 function"},
{(const void*)f6039, "shopshed.js:258 x"},
{(const void*)w6043, "shopshed.js:263 function"},
{(const void*)w6197, "shopacts.js:133 fx"},
{(const void*)w6278, "shopdeal.js:113 function"},
{(const void*)w6301, "shopbig.js:34 function"},
{(const void*)f6356, "storyart.js:152 CRASH"},
{(const void*)w6532, "draw.js:105 metric"},
{(const void*)w6546, "draw.js:128 function"},
{(const void*)w6569, "draw.js:193 thirsty"},
{(const void*)w6695, "dials2.js:24 back"},
{(const void*)w6808, "dials2.js:328 function"},
{(const void*)w6911, "dials.js:87 steel"},
{(const void*)f6918, "dials.js:95 rnd5"},
{(const void*)w6920, "dials.js:98 hand"},
{(const void*)w7131, "dials.js:459 live"},
{(const void*)w7139, "dials.js:487 setCar"},
{(const void*)w7212, "clocks.js:47 function"},
{(const void*)w7275, "clocks.js:238 trip"},
{(const void*)w7285, "clocks.js:264 function"},
{(const void*)w7308, "clocks.js:306 function"},
{(const void*)w7316, "clocks.js:343 lit"},
{(const void*)w7322, "report.js:9 constructor"},
{(const void*)w7356, "report.js:42 function"},
{(const void*)w7400, "roadshape.js:20 oursAt"},
{(const void*)w7564, "form.js:39 bezierCurveTo"},
{(const void*)w7584, "form.js:55 plain"},
{(const void*)w7611, "waterface.js:29 still3"},
{(const void*)w7821, "germanystation.js:26 function"},
{(const void*)w8051, "germanysights.js:133 function"},
{(const void*)w8211, "germanylittles.js:54 function"},
{(const void*)w8221, "germanylittles.js:71 disc"},
{(const void*)w8274, "road.js:5 area2"},
{(const void*)w8352, "bodylight.js:5 clamp5"},
{(const void*)w8421, "carart.js:1294 knobs"},
{(const void*)w8481, "roadcars.js:5 hashOf"},
{(const void*)w8628, "roadclose.js:79 horn"},
{(const void*)w8638, "roadknown.js:9 keep"},
{(const void*)w8710, "roadhand.js:40 strip"},
{(const void*)w8913, "figure.js:86 low"},
{(const void*)w8955, "figure.js:129 overone"},
{(const void*)g9139, "stationroom.js:58 hand"}, {(const void*)w9139, "stationroom.js:58 hand"},
{(const void*)f9156, "stationkinds.js:57 v"},
{(const void*)w9212, "roadstop.js:121 function"},
{(const void*)w9281, "stationlocal.js:27 function"},
{(const void*)w9386, "stationplays.js:112 function"},
{(const void*)g9443, "stationlife.js:52 out"}, {(const void*)w9443, "stationlife.js:52 out"},
{(const void*)w9482, "stationlife.js:106 side"},
{(const void*)w9529, "stationlife.js:166 direct"},
{(const void*)w9539, "stationlife.js:177 function"},
{(const void*)w9603, "stationlife.js:248 function"},
{(const void*)w9686, "roadsky.js:79 blink"},
{(const void*)w9764, "shopthings.js:1 engineSize"},
{(const void*)w9767, "shopthings.js:1 gearbox"},
{(const void*)w9772, "shopthings.js:1 hubclock"},
{(const void*)w9825, "roadage.js:71 strips"},
{(const void*)w9933, "cloudpaint.js:90 tow"},
{(const void*)w10006, "clouds.js:157 paper"},
{(const void*)w10009, "clouds.js:175 heavenOf"},
{(const void*)w10035, "weather.js:125 eye"},
{(const void*)w10124, "wild.js:118 pieces"},
{(const void*)f10148, "wild.js:152 shape11"},
{(const void*)w10207, "weatherview.js:153 at"},
{(const void*)w10324, "shopwrecks.js:4 things"},
{(const void*)w10391, "roaddust.js:20 put7"},
{(const void*)w10404, "roaddust.js:52 function"},
{(const void*)f10653, "alpsvillage.js:67 X"},
{(const void*)w10657, "alpsvillage.js:69 function"},
{(const void*)w10778, "alpslittles.js:49 cowfight"},
{(const void*)w10795, "alpslittles.js:77 eisstock"},
{(const void*)w10990, "nevadaview.js:342 function"},
{(const void*)w11079, "nevadaregions.js:6 summer2"},
{(const void*)w11155, "nevadasights.js:36 function"},
{(const void*)w11257, "nevadasights.js:153 function"},
{(const void*)w11258, "nevadasights.js:155 haybarn"},
{(const void*)w11311, "nevadalittles.js:51 campfire"},
{(const void*)w11317, "nevadalittles.js:62 weaver"},
{(const void*)w11391, "nevadalittles.js:146 drillrig"},
{(const void*)w11407, "nevadalittles.js:166 function"},
{(const void*)w11480, "nevadacity.js:113 raftcamp"},
{(const void*)w11497, "nevada.js:22 snow"},
{(const void*)w11703, "africaview.js:18 function"},
{(const void*)w11764, "africaview.js:71 function"},
{(const void*)w11853, "africamarket.js:30 function"},
{(const void*)w11973, "asiaview.js:207 level"},
{(const void*)w11982, "asiaview.js:235 function"},
{(const void*)f12058, "asiaview.js:368 top3"},
{(const void*)w12125, "asiaplaces.js:179 fumaroles"},
{(const void*)w12221, "africaplaces.js:122 tasting"},
{(const void*)f12287, "africaplaces.js:198 f3"},
{(const void*)w12309, "africaplaces.js:227 clovemats"},
{(const void*)w12457, "asiabazaar.js:82 function"},
{(const void*)w12503, "asia.js:114 species"},
{(const void*)w12552, "floridaview.js:114 function"},
{(const void*)w12612, "floridaview.js:211 rocketpark"},
{(const void*)w12644, "floridaview.js:246 jogger"},
{(const void*)w12666, "floridaview.js:268 function"},
{(const void*)w12783, "floridaplaces.js:194 function"},
{(const void*)w12819, "floridaplaces.js:224 function"},
{(const void*)w12914, "floridacity.js:52 poolhotel"},
{(const void*)w13006, "moonplace.js:12 function"},
{(const void*)f13065, "moonstamp.js:66 W9"},
{(const void*)w13083, "moontown.js:11 charHall"},
{(const void*)w13107, "moontown.js:46 campus"},
{(const void*)f13221, "mooncity.js:127 P16"}, {(const void*)w13221, "mooncity.js:127 P16"},
{(const void*)w13225, "mooncity.js:127 css"},
{(const void*)w13266, "moonlockview.js:15 ribs"},
{(const void*)w13304, "moonlockview.js:123 paint"},
{(const void*)w13379, "dreamview.js:15 hx6"},
{(const void*)w13392, "dreamview.js:99 c4"},
{(const void*)w13394, "dreamview.js:105 r"},
{(const void*)w13406, "dreamview.js:118 bigdig"},
{(const void*)w13473, "japankit.js:16 maple"},
{(const void*)w13494, "japankit.js:47 function"},
{(const void*)w13497, "japankit.js:50 function"},
{(const void*)w13548, "japankit.js:181 seasonHue"},
{(const void*)w13580, "japantokyo.js:151 pair"},
{(const void*)w13658, "japanplaces.js:40 function"},
{(const void*)w13667, "japanplaces.js:49 teafactory"},
{(const void*)w13712, "japanplaces.js:98 function"},
{(const void*)w14003, "stamps.js:77 function"},
{(const void*)w14016, "gorge.js:36 kindAt2"},
{(const void*)w14060, "roofs.js:37 function"},
{(const void*)w14070, "roofs.js:47 function"},
{(const void*)w14073, "roofs.js:58 swept"},
{(const void*)w14099, "roofs.js:112 kiosk"},
{(const void*)w14229, "sites.js:76 drum"},
{(const void*)w14293, "sites.js:153 curb"},
{(const void*)w14321, "sites.js:226 function"},
{(const void*)f14692, "moon.js:238 here3"},
{(const void*)w14809, "cast.js:31 where"},
{(const void*)w14822, "lines.js:15 quad"},
{(const void*)w14841, "wetland.js:6 function"},
{(const void*)w14872, "scene.js:51 function"},
{(const void*)w14972, "scene.js:196 function"},
{(const void*)w15079, "scene.js:293 function"},
{(const void*)w15194, "scene.js:458 greats"},
{(const void*)w15211, "sky.js:44 herd"},
{(const void*)f15222, "sky.js:70 cut3"},
{(const void*)w15246, "pen.js:33 rear"},
{(const void*)w15287, "traffic.js:15 sec"},
{(const void*)w15293, "traffic.js:17 inside9"},
{(const void*)w15495, "traffic.js:429 lid"},
{(const void*)w15552, "traffic.js:515 back"},
{(const void*)w15578, "traffic.js:575 back"},
{(const void*)w15588, "traffic.js:597 back"},
{(const void*)f15704, "eight.js:378 q2"},
{(const void*)w15713, "eight.js:489 bonnet"},
{(const void*)w15727, "eight.js:630 dash"},
{(const void*)w15780, "young.js:89 front"},
{(const void*)w15798, "young.js:322 draw"},
{(const void*)w15844, "young.js:720 draw"},
{(const void*)w15845, "young.js:726 rear"},
{(const void*)w15870, "street.js:102 draw"},
{(const void*)f15893, "street.js:318 p"},
{(const void*)w15945, "icons.js:80 front"},
{(const void*)w16225, "out.js:12 function"},
{(const void*)w16231, "out.js:17 function"},
{(const void*)w16624, "view.js:152 body"},
{(const void*)w16654, "room.js:25 p"},
{(const void*)w16721, "street.js:61 door"},
{(const void*)w16738, "eight.js:76 function"},
{(const void*)w16800, "cab.js:26 lamps"},
{(const void*)f16843, "glass.js:19 all6"},
{(const void*)w16957, "scene.js:352 getUp"},
{(const void*)w17139, "strip.js:4 speaks"},
{(const void*)w17187, "carbook.js:13 esc"},
{(const void*)w17328, "crowd.js:137 doused"},
{(const void*)w17415, "surroundlife.js:9 airy"},
{(const void*)w17437, "surroundlife.js:33 function"},
{(const void*)w17460, "surroundlife.js:57 function"},
{(const void*)w17572, "surroundlife.js:175 function"},
{(const void*)w17637, "surround.js:6 up4"},
{(const void*)w17653, "surround.js:50 function"},
{(const void*)w17680, "surround.js:78 function"},
{(const void*)w17867, "station.js:37 function"},
{(const void*)w18067, "announcer.js:88 speaker"},
{(const void*)w18141, "stage.js:75 function"},
{(const void*)w18153, "stage.js:117 P16"},
{(const void*)f18180, "stage.js:164 hand7"},
{(const void*)w18318, "roaddock.js:24 step"},
{(const void*)w18385, "tour.js:65 function"},
{(const void*)w18402, "tour.js:90 horn"},
{(const void*)w18425, "tour.js:168 low"},
{(const void*)w18438, "tour.js:190 function"},
{(const void*)w18478, "tour.js:250 function"},
{(const void*)w18693, "story.js:147 ask"},
{(const void*)w18712, "story.js:184 tease"},
{(const void*)w18725, "story.js:212 none"},
{(const void*)w18760, "story.js:269 then"},
{(const void*)w18780, "story.js:300 tease"},
{(const void*)w18798, "story.js:332 ask"},
{(const void*)w18902, "story.js:511 function"},
{(const void*)w18948, "career.js:119 faultOf"},
{(const void*)w18961, "career.js:189 function"},
{(const void*)w18972, "career.js:207 roadable"},
{(const void*)w19000, "career.js:245 function"},
{(const void*)w19179, "career.js:552 function"},
{(const void*)w19216, "career.js:576 unhorn"},
{(const void*)w19229, "career.js:591 broke"},
{(const void*)w19246, "career.js:609 function"},
{(const void*)w19263, "career.js:632 next"},
{(const void*)w19330, "career.js:908 summary"},
{(const void*)w19401, "career.js:1006 function"},
{(const void*)w19423, "career.js:1011 function"},
{(const void*)w19479, "career.js:1047 function"},
{(const void*)f19533, "careerrun.js:62 add10"},
{(const void*)w19599, "shoprudy.js:68 function"},
{(const void*)w19676, "shopmarta.js:50 function"},
{(const void*)w19713, "shopollie.js:1 host"},
{(const void*)w19767, "shopollie.js:77 function"},
{(const void*)w19787, "shopollie.js:101 function"},
{(const void*)w19857, "shopollie.js:180 function"},
{(const void*)w19943, "shopdrive.js:25 key5"},
{(const void*)w20144, "shopshed.js:54 function"},
{(const void*)w20162, "shopshed.js:72 function"},
{(const void*)w20179, "shopshed.js:94 function"},
{(const void*)w20208, "shopshed.js:114 play"},
{(const void*)w20209, "shopshed.js:114 play"},
{(const void*)w20270, "shopacts.js:169 function"},
{(const void*)w20292, "shoplife.js:20 function"},
{(const void*)w20308, "shoplife.js:23 function"},
{(const void*)w20443, "shopsound.js:5 db4"},
{(const void*)w20551, "shop.js:79 paint"},
{(const void*)w20611, "shopview.js:22 room"},
{(const void*)w20881, "firstevening.js:52 skip"},
{(const void*)w21120, "weekcard.js:68 function"},
{(const void*)w21312, "weekcard.js:214 at15"},
{(const void*)w21375, "storyart.js:68 function"},
{(const void*)w21449, "storyart.js:111 chalk"},
{(const void*)w21553, "storyart.js:168 function"},
{(const void*)w21584, "storyart.js:183 live"},
{(const void*)w21591, "storyart.js:187 live"},
{(const void*)w21631, "storyart.js:198 what"},
{(const void*)w21649, "storyart.js:206 function"},
{(const void*)w21720, "storyart.js:230 function"},
{(const void*)w21727, "storyart.js:243 constructor"},
{(const void*)w21741, "storyart.js:255 act"},
{(const void*)w21768, "storyview.js:54 all"},
{(const void*)w21851, "careerview.js:140 function"},
{(const void*)w21862, "careerview.js:149 bark"},
{(const void*)w21873, "careerview.js:165 facts"},
{(const void*)w21909, "careerview.js:198 function"},
{(const void*)w21931, "careerview.js:228 put7"},
{(const void*)w21983, "careerview.js:271 function"},
{(const void*)w22177, "main.js:302 function"},
{(const void*)w22194, "main.js:326 cycMic"},
{(const void*)w22209, "main.js:350 function"},
{(const void*)w22250, "main.js:385 function"},
{(const void*)w22254, "main.js:388 slide3"},
{(const void*)w22387, "main.js:496 function"},
{(const void*)w22476, "main.js:552 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
