#include "game.hpp"
// h4 10084
Value f52(Value e_7988, Value n3_7977, Value land2_7976) { Globals& G = *now_; 
return ({ const Value t595[] = {add(Value(5300.0), e_7988), n3_7977, ({ double t598 = (num(lengthOf(get(land2_7976, NM(50), SITE(471)), SITE(472))) * 7.0); add(Value(t598), ({ const Value t596 = get(land2_7976, NM(50), SITE(473)); ({ const Value t597[] = {Value(1.0)}; invoke(t596, NM(178), SITE(474), t597, uint32_t(1)); }); })); })}; call(G.hash_260, undefined, t595, uint32_t(3)); });
}
Value w52(const Call& c) { (void)c; const Value n3_7977 = c.fn->held_()[0]; const Value land2_7976 = c.fn->held_()[1]; return Value(f52(c[0], n3_7977, land2_7976)); }
// limb6 10124
Value f55(Value p_8016, double w_8017, Value col_8018, Value L3_8002) { 
return ({ const Value t645 = L3_8002; ({ const Value t646[] = {listed({Value(0.0), p_8016, Value(w_8017), col_8018})}; invoke(t645, NM(2), SITE(528), t646, uint32_t(1)); }); });
}
// leg3 10125
Value f58(double d_8026, double s2_7998, double co_7999, bool back5_7994, Value o_7992, double sway2_8006, double hip_8000, Value L3_8002) { 
double swing3_8027 = ((d_8026 > 0.0) ? s2_7998 : (-s2_7998)); double lift6_8028 = (Jmax(0.0, ((d_8026 > 0.0) ? co_7999 : (-co_7999))) * 0.12); double X_8029 = (d_8026 * 0.09); double y_8030 = ((0.05 + lift6_8028) + (((back5_7994 ? 0.045 : (-0.02)) * swing3_8027) * 0.6)); double kx2_8031 = (X_8029 * 1.12); double ky2_8032 = (0.46 + (lift6_8028 * 0.55)); Value bare6_8033 = ({ const Value t651 = get(o_7992, NM(103), SITE(531)); truthy(t651) ? t651 : get(o_7992, NM(104), SITE(532)); });
(void)({ Value t652 = listed({listed({Value(((d_8026 * 0.085) + sway2_8006)), Value((hip_8000 - 0.03))}), listed({Value(kx2_8031), Value(ky2_8032)}), listed({Value(X_8029), Value(y_8030)})}); f55(t652, 0.125, (truthy(bare6_8033) ? get(o_7992, NM(99), SITE(533)) : get(o_7992, NM(107), SITE(534))), L3_8002); });
if (truthy(get(o_7992, NM(103), SITE(535)))) {
(void)({ Value t653 = listed({listed({Value(((d_8026 * 0.085) + sway2_8006)), Value((hip_8000 - 0.03))}), listed({Value(kx2_8031), Value((ky2_8032 + 0.05))})}); f55(t653, 0.15, get(o_7992, NM(107), SITE(536)), L3_8002); });
}
(void)({ Value t655 = listed({listed({Value(X_8029), Value((y_8030 - 0.005))}), listed({Value((X_8029 + (d_8026 * 0.02))), Value(((y_8030 - 0.02) - (back5_7994 ? 0.0 : 0.015)))})}); f55(t655, 0.085, ({ const Value t654 = get(o_7992, NM(170), SITE(537)); truthy(t654) ? t654 : TX(91); }), L3_8002); });
return undefined;
}
// function 10352
Value w71(const Call& c) { (void)c;   const Value col_8104 = c.fn->held_()[0];  Value i_8114 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_8104, i_8114)) / 8.0)) * 8.0))));
}
// goods 16427
Value w276(const Call& c) { Globals& G = *now_; (void)c;     Value K_9807 = c[0]; Value P16_9808 = c[1]; Value a2_9809 = c[2]; Value b_9810 = c[3]; Value w_9811 = c[4]; Value h4_9812 = c[5]; Value t3838 = c[6]; if (t3838.undef()) t3838 = Value(object()); const Value t3839 = t3838; needObject(t3839); Value t3840 = get(t3839, NM(124), SITE(2514)); if (t3840.undef()) t3840 = TX(2); Value what_9813 = t3840; Value t3841 = get(t3839, NM(144), SITE(2515)); if (t3841.undef()) t3841 = Value(1.0); Value seed2_9814 = t3841; Value t3842 = get(t3839, NM(404), SITE(2516)); if (t3842.undef()) t3842 = Value(1.0); Value open11_9815 = t3842; 
if (((less(get(P16_9808, NM(270), SITE(2517)), Value(4.0), 0) || less(w_9811, Value(1.0), 0)) || less(h4_9812, Value(1.0), 0))) {
return undefined;
}
const Value t3843 = K_9807; needObject(t3843); Value L3_9816 = get(t3843, NM(198), SITE(2518)); double on13_9818 = (num(open11_9815) * num(get(L3_9816, NM(230), SITE(2519)))); Value kind3_9819 = ({ const Value t3844[] = {what_9813, seed2_9814}; call(G.kindOf2_726, undefined, t3844, uint32_t(2)); });

const Value t3845 = K_9807; needObject(t3845); Value c2_9822 = get(t3845, NM(167), SITE(2520)); Value x02_9823 = ({ const Value t3846 = P16_9808; ({ const Value t3847[] = {a2_9809}; invoke(t3846, NM(122), SITE(2521), t3847, uint32_t(1)); }); }); Value x12_9824 = ({ const Value t3848 = P16_9808; ({ const Value t3849[] = {add(a2_9809, w_9811)}; invoke(t3848, NM(122), SITE(2522), t3849, uint32_t(1)); }); }); Value y02_9825 = ({ const Value t3850 = P16_9808; ({ const Value t3851[] = {add(b_9810, h4_9812)}; invoke(t3850, NM(276), SITE(2523), t3851, uint32_t(1)); }); }); Value y12_9826 = ({ const Value t3852 = P16_9808; ({ const Value t3853[] = {b_9810}; invoke(t3852, NM(276), SITE(2524), t3853, uint32_t(1)); }); }); Value G17_9827 = ({ const Value t3854 = c2_9822; ({ const Value t3855[] = {Value(0.0), y02_9825, Value(0.0), y12_9826}; invoke(t3854, NM(300), SITE(2525), t3855, uint32_t(4)); }); });
(void)({ const Value t3856 = G17_9827; ({ const Value t3857[] = {Value(0.0), ({ const Value t3858 = K_9807; ({ const Value t3859[] = {G.LAMP_716, Value((0.34 * on13_9818))}; invoke(t3858, NM(268), SITE(2526), t3859, uint32_t(2)); }); })}; invoke(t3856, NM(45), SITE(2527), t3857, uint32_t(2)); }); });
(void)({ const Value t3860 = G17_9827; ({ const Value t3861[] = {Value(0.3), ({ const Value t3862 = K_9807; ({ const Value t3863[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_9818))}; invoke(t3862, NM(268), SITE(2528), t3863, uint32_t(2)); }); })}; invoke(t3860, NM(45), SITE(2529), t3861, uint32_t(2)); }); });
(void)({ const Value t3864 = G17_9827; ({ const Value t3865[] = {Value(1.0), ({ const Value t3866 = K_9807; ({ const Value t3867[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_9818) + 0.08))}; invoke(t3866, NM(268), SITE(2530), t3867, uint32_t(2)); }); })}; invoke(t3864, NM(45), SITE(2531), t3865, uint32_t(2)); }); });
(void)({ const Value t3868 = G17_9827; set(c2_9822, NM(27), t3868, SITE(2532)); t3868; });
(void)({ const Value t3869 = c2_9822; invoke(t3869, NM(186), SITE(2533), nullptr, uint32_t(0)); });
(void)({ const Value t3870 = c2_9822; ({ const Value t3871[] = {x02_9823, y02_9825}; invoke(t3870, NM(193), SITE(2534), t3871, uint32_t(2)); }); });
(void)({ const Value t3872 = c2_9822; ({ const Value t3873[] = {x12_9824, y02_9825}; invoke(t3872, NM(192), SITE(2535), t3873, uint32_t(2)); }); });
(void)({ const Value t3874 = c2_9822; ({ const Value t3875[] = {x12_9824, y12_9826}; invoke(t3874, NM(192), SITE(2536), t3875, uint32_t(2)); }); });
(void)({ const Value t3876 = c2_9822; ({ const Value t3877[] = {x02_9823, y12_9826}; invoke(t3876, NM(192), SITE(2537), t3877, uint32_t(2)); }); });
(void)({ const Value t3878 = c2_9822; invoke(t3878, NM(191), SITE(2538), nullptr, uint32_t(0)); });
(void)({ const Value t3879 = c2_9822; invoke(t3879, NM(188), SITE(2539), nullptr, uint32_t(0)); });

if (equal(kind3_9819, TX(200))) {
{
double n3_9848 = Jmax(2.0, Jround((num(h4_9812) / 0.55))); double d_9849 = ((num(h4_9812) * 0.86) / n3_9848);
{ double j_9850 = 0.0;
for (; (j_9850 < n3_9848); (j_9850 = (j_9850 + 1.0))) {
{
double y_9851 = (0.08 + (j_9850 * d_9849));
(void)({ double t3881 = (num(w_9811) - 0.24); f281(0.12, y_9851, Value(t3881), 0.05, G.WOOD2_721, 0.75, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
{ double x_9852 = 0.2; double e_9853 = 0.0;
for (; ({ double t3883 = x_9852; (t3883 < (num(w_9811) - 0.4)); }); (e_9853 = (e_9853 + 1.0))) {
{
double u_9854 = (0.1 + (0.16 * num(({ double t3884 = e_9853; f277(t3884, j_9850, seed2_9814); })))); double v_9855 = (d_9849 * (0.42 + (0.38 * num(({ double t3885 = e_9853; f277(t3885, (j_9850 + 9.0), seed2_9814); })))));
if (less(({ double t3886 = e_9853; f277(t3886, (j_9850 + 20.0), seed2_9814); }), Value(0.86), 0)) {
(void)({ double t3889 = x_9852; f281(t3889, (y_9851 + 0.05), Value(u_9854), v_9855, ({ Value t3888 = G.BOOKS_718; element(t3888, double(i32((num(({ double t3887 = e_9853; f277(t3887, (j_9850 + 30.0), seed2_9814); })) * 6.0)) | i32(0.0))); }), 0.82, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
}
(void)(x_9852 = (x_9852 + (u_9854 + 0.035)));
}
} }
}
} }
if ((less(w_9811, Value(2.4), 1) && less(f277(5.0, MISSING, seed2_9814), Value(0.7), 0))) {
(void)f282((num(w_9811) * (0.25 + (0.5 * num(f277(6.0, MISSING, seed2_9814))))), 7.0, MISSING, P16_9808, a2_9809, b_9810, seed2_9814, K_9807, L3_9816, on13_9818);
}
}
} else {
if (equal(kind3_9819, TX(201))) {
{
{ double j_9856 = 0.0;
for (; (j_9856 < 3.0); (j_9856 = (j_9856 + 1.0))) {
{
double y_9857 = (0.3 + ((j_9856 * num(h4_9812)) * 0.27));
(void)({ double t3891 = (num(w_9811) - 0.3); f281(0.15, y_9857, Value(t3891), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
{ double x_9858 = 0.3; double e_9859 = 0.0;
for (; ({ double t3893 = x_9858; (t3893 < (num(w_9811) - 0.35)); }); (e_9859 = (e_9859 + 1.0)), (void)(x_9858 = (x_9858 + 0.34))) {
if (less(({ double t3894 = e_9859; f277(t3894, j_9856, seed2_9814); }), Value(0.74), 0)) {
{
(void)({ double t3898 = x_9858; double t3899 = (0.1 + (0.1 * num(({ double t3895 = e_9859; f277(t3895, (j_9856 + 4.0), seed2_9814); })))); f281(t3898, (y_9857 + 0.045), Value(0.2), t3899, ({ Value t3897 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3897, double(i32((num(({ double t3896 = double(i32(e_9859) >> (u32(2.0) & 31)); f277(t3896, (j_9856 + 8.0), seed2_9814); })) * 3.0)) | i32(0.0))); }), 0.8, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
(void)({ double t3901 = (x_9858 + 0.06); double t3902 = ((y_9857 + 0.13) + (0.1 * num(({ double t3900 = e_9859; f277(t3900, (j_9856 + 4.0), seed2_9814); })))); f281(t3901, t3902, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
}
}
} }
}
} }
if (less(w_9811, Value(2.2), 1)) {
(void)f282((num(w_9811) * (0.3 + (0.5 * num(f277(6.0, MISSING, seed2_9814))))), 7.0, MISSING, P16_9808, a2_9809, b_9810, seed2_9814, K_9807, L3_9816, on13_9818);
}
}
} else {
if (equal(kind3_9819, TX(202))) {
{
double n3_9860 = Jmax(1.0, Jround((num(w_9811) / 1.25)));
(void)f281(0.0, 0.0, w_9811, 0.16, G.WOOD2_721, 0.7, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818);
{ double e_9861 = 0.0;
for (; (e_9861 < n3_9860); (e_9861 = (e_9861 + 1.0))) {
{
double x_9862 = ((num(w_9811) * (e_9861 + 0.5)) / n3_9860); Value q2_9863 = ({ Value t3904 = G.CLOTH_719; element(t3904, double(i32((num(f277(e_9861, 1.0, seed2_9814)) * 6.0)) | i32(0.0))); }); double t_9864 = Jmin((num(h4_9812) - 0.1), 1.62);
if (less(f277(e_9861, 2.0, seed2_9814), Value(0.78), 0)) {
{
(void)({ const Value t3905 = P16_9808; ({ const Value t3906[] = {listed({listed({Value((num(add(a2_9809, Value(x_9862))) - 0.24)), add(b_9810, Value((t_9864 * 0.84)))}), listed({add(add(a2_9809, Value(x_9862)), Value(0.24)), add(b_9810, Value((t_9864 * 0.84)))}), listed({add(add(a2_9809, Value(x_9862)), Value(0.17)), add(b_9810, Value((t_9864 * 0.58)))}), listed({add(add(a2_9809, Value(x_9862)), Value(0.26)), add(b_9810, Value((t_9864 * 0.34)))}), listed({Value((num(add(a2_9809, Value(x_9862))) - 0.26)), add(b_9810, Value((t_9864 * 0.34)))}), listed({Value((num(add(a2_9809, Value(x_9862))) - 0.17)), add(b_9810, Value((t_9864 * 0.58)))})}), f278(q2_9863, 0.85, K_9807, L3_9816, on13_9818), Value(false)}; invoke(t3905, NM(280), SITE(2540), t3906, uint32_t(3)); }); });
(void)f281((x_9862 - 0.07), (t_9864 * 0.84), Value(0.14), (t_9864 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818);
(void)f281((x_9862 - 0.03), 0.16, Value(0.06), ((t_9864 * 0.34) - 0.16), G.DARK3_722, 0.6, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818);
}
} else {
{
(void)f281((x_9862 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_721, 0.8, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818);
{ double i_9865 = 0.0;
for (; (i_9865 < 3.0); (i_9865 = (i_9865 + 1.0))) {
(void)({ double t3911 = ((x_9862 - 0.34) + (i_9865 * 0.24)); double t3912 = (0.12 + (0.2 * num(({ double t3908 = e_9861; f277(t3908, (i_9865 + 5.0), seed2_9814); })))); f281(t3911, 0.66, Value(0.18), t3912, ({ Value t3910 = G.CLOTH_719; element(t3910, double(i32((num(({ double t3909 = e_9861; f277(t3909, (i_9865 + 11.0), seed2_9814); })) * 6.0)) | i32(0.0))); }), 0.9, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_9819, TX(203))) {
{
{ double x_9866 = 0.25; double e_9867 = 0.0;
for (; ({ double t3914 = x_9866; (t3914 < (num(w_9811) - 0.3)); }); (e_9867 = (e_9867 + 1.0)), (void)(x_9866 = (x_9866 + 0.42))) {
{
double v_9868 = ({ double t3915 = (0.28 + (0.5 * double(i32(e_9867) & i32(1.0)))); (t3915 + (0.2 * num(f277(e_9867, 1.0, seed2_9814)))); }); Value q2_9869 = ({ Value t3916 = G.BLOOM_720; element(t3916, double(i32((num(f277(e_9867, 2.0, seed2_9814)) * 4.0)) | i32(0.0))); });
(void)({ double t3917 = (x_9866 - 0.13); f281(t3917, 0.0, Value(0.26), v_9868, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
(void)({ const Value t3918 = P16_9808; ({ const Value t3919[] = {listed({listed({Value((num(add(a2_9809, Value(x_9866))) - 0.1)), add(b_9810, Value(v_9868))}), listed({add(add(a2_9809, Value(x_9866)), Value(0.1)), add(b_9810, Value(v_9868))}), listed({add(add(a2_9809, Value(x_9866)), Value(0.27)), add(add(b_9810, Value(v_9868)), Value(0.36))}), listed({Value((num(add(a2_9809, Value(x_9866))) - 0.27)), add(add(b_9810, Value(v_9868)), Value(0.36))})}), f278(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_9807, L3_9816, on13_9818), Value(false)}; invoke(t3918, NM(280), SITE(2541), t3919, uint32_t(3)); }); });
for (Walk t3920(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3920.next();) { Value d_9870 = t3920.now();
(void)({ double t3922 = (num(add(Value(x_9866), d_9870)) - 0.08); f281(t3922, ((v_9868 + 0.3) + (0.1 * num(({ double t3921 = e_9867; f277(t3921, ((num(d_9870) * 9.0) + 4.0), seed2_9814); })))), Value(0.16), 0.15, q2_9869, 0.95, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
}
}
} }
if (less(w_9811, Value(2.2), 1)) {
(void)f282((num(w_9811) * 0.7), 5.0, MISSING, P16_9808, a2_9809, b_9810, seed2_9814, K_9807, L3_9816, on13_9818);
}
}
} else {
if (equal(kind3_9819, TX(204))) {
{
{ double x_9871 = 0.8; double e_9872 = 0.0;
for (; ({ double t3924 = x_9871; (t3924 < (num(w_9811) - 0.4)); }); (e_9872 = (e_9872 + 1.0)), (void)(x_9871 = (x_9871 + 1.75))) {
{
(void)({ double t3925 = (x_9871 - 0.4); f281(t3925, 0.42, Value(0.8), 0.06, G.WOOD2_721, 0.8, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
(void)({ double t3926 = (x_9871 - 0.03); f281(t3926, 0.0, Value(0.06), 0.42, G.DARK3_722, 0.7, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
for (Walk t3927(listed({Value((-0.56)), Value(0.56)})); t3927.next();) { Value d_9873 = t3927.now();
if (((less(({ double t3928 = e_9872; f277(t3928, ((num(d_9873) * 9.0) + 9.0), seed2_9814); }), Value(0.66), 0) && less(add(Value(x_9871), d_9873), Value(0.2), 1)) && ({ Value t3929 = add(Value(x_9871), d_9873); less(t3929, Value((num(w_9811) - 0.2)), 0); }))) {
{
(void)({ Value t3931; t3931 = ({ const Value t3932 = P16_9808; const Value t3933 = get(t3932, NM(267), SITE(2542)); if (t3933.none()) goto L3930; ({ const Value t3934[] = {add(add(a2_9809, Value(x_9871)), d_9873), add(b_9810, Value(0.94)), Value(0.12), f278(G.SKIN2_723, 0.7, K_9807, L3_9816, on13_9818), Value(false)}; call(t3933, t3932, t3934, uint32_t(5)); }); }); L3930: t3931; });
(void)({ double t3937 = (num(add(Value(x_9871), d_9873)) - 0.19); f281(t3937, 0.1, Value(0.38), 0.72, ({ Value t3936 = G.CLOTH_719; element(t3936, double(i32((num(({ double t3935 = e_9872; f277(t3935, ((num(d_9873) * 9.0) + 20.0), seed2_9814); })) * 6.0)) | i32(0.0))); }), 0.6, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
}
}
}
(void)({ const Value t3938 = P16_9808; ({ const Value t3939[] = {listed({listed({listed({add(a2_9809, Value(x_9871)), add(b_9810, h4_9812)}), listed({add(a2_9809, Value(x_9871)), Value((num(add(b_9810, h4_9812)) - 0.36))})})}), f278(G.DARK3_722, 0.6, K_9807, L3_9816, on13_9818), Value(0.7)}; invoke(t3938, NM(281), SITE(2543), t3939, uint32_t(3)); }); });
(void)({ double t3940 = (x_9871 - 0.16); double t3941 = (num(h4_9812) - 0.5); f281(t3940, t3941, Value(0.32), 0.16, G.LAMP_716, 1.05, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
}
} }
}
} else {
{
(void)f281(0.0, 0.0, w_9811, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818);
(void)f281(0.0, 0.78, w_9811, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818);
{ double x_9874 = 0.14; double e_9875 = 0.0;
for (; ({ double t3943 = x_9874; (t3943 < (num(w_9811) - 0.3)); }); (e_9875 = (e_9875 + 1.0)), (void)(x_9874 = (x_9874 + 0.36))) {
if (less(f277(e_9875, 1.0, seed2_9814), Value(0.85), 0)) {
(void)({ double t3945 = x_9874; double t3946 = (0.1 + (0.14 * num(f277(e_9875, 2.0, seed2_9814)))); f281(t3945, 0.84, Value(0.28), t3946, ({ Value t3944 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3944, double(i32((num(f277(e_9875, 3.0, seed2_9814)) * 4.0)) | i32(0.0))); }), 0.9, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
}
} }
(void)({ double t3947 = (num(w_9811) * 0.08); double t3948 = (num(h4_9812) * 0.78); double t3949 = (num(w_9811) * 0.84); f281(t3947, t3948, Value(t3949), 0.05, G.WOOD2_721, 0.7, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
{ double x_9876 = (num(w_9811) * 0.1); double e_9877 = 0.0;
for (; ({ double t3951 = x_9876; (t3951 < (num(w_9811) * 0.88)); }); (e_9877 = (e_9877 + 1.0)), (void)(x_9876 = (x_9876 + 0.24))) {
(void)({ double t3953 = x_9876; double t3954 = ((num(h4_9812) * 0.78) + 0.05); double t3955 = (0.14 + (0.12 * num(f277(e_9877, 6.0, seed2_9814)))); f281(t3953, t3954, Value(0.16), t3955, ({ Value t3952 = G.BOOKS_718; element(t3952, double(i32((num(f277(e_9877, 7.0, seed2_9814)) * 6.0)) | i32(0.0))); }), 0.8, P16_9808, a2_9809, b_9810, K_9807, L3_9816, on13_9818); });
} }
if (less(w_9811, Value(1.8), 1)) {
(void)f282((num(w_9811) * num(({ const Value t3956[] = {Value(0.25), Value(0.7), f277(8.0, MISSING, seed2_9814)}; call(G.mix3_257, undefined, t3956, uint32_t(3)); }))), 9.0, 0.62, P16_9808, a2_9809, b_9810, seed2_9814, K_9807, L3_9816, on13_9818);
}
}
}
}
}
}
}
return undefined;
}
// X 18244
Value f295(Value a2_9940, Value x_9912, Value m3_9914) { 
return add(x_9912, Value((num(a2_9940) * num(m3_9914))));
}
Value w295(const Call& c) { (void)c; const Value x_9912 = c.fn->held_()[0]; const Value m3_9914 = c.fn->held_()[1]; return Value(f295(c[0], x_9912, m3_9914)); }
// townhouse 18352
Value f300(Value K_9963, Value x_9964, Value y_9965, double m3_9966, Value o_9967) { Globals& G = *now_; 
Value T5_9968 = made(SHAPE(38), {x_9964, y_9965, Value(m3_9966), ({ const Value t4169 = get(o_9967, NM(275), SITE(2673)); truthy(t4169) ? t4169 : ({ const Value t4168[] = {K_9963}; call(G.near_549, undefined, t4168, uint32_t(1)); }); }), get(K_9963, NM(274), SITE(2674)), Value(function(w301, "r", 1, {o_9967}, 2))}); Value r_9969 = get(T5_9968, NM(165), SITE(2675)); Value P16_9970 = f140(K_9963, T5_9968, undefined); const Value t4170 = K_9963; needObject(t4170); Value c2_9971 = get(t4170, NM(167), SITE(2676)); Value css12_9972 = get(t4170, NM(268), SITE(2677)); Value mixc17_9973 = get(t4170, NM(269), SITE(2678)); Value L3_9974 = get(t4170, NM(198), SITE(2679)); Value k_9975 = get(o_9967, NM(130), SITE(2680)); Value w_9976 = get(o_9967, NM(4), SITE(2681)); Value fl_9977 = get(o_9967, NM(299), SITE(2682)); double g0_9978 = (truthy(get(o_9967, NM(393), SITE(2683))) ? 3.7 : (equal(k_9975, TX(206)) ? 3.9 : 3.2)); double f0_9979 = (equal(k_9975, TX(206)) ? 3.6 : (equal(k_9975, TX(207)) ? 3.3 : 2.95)); double H6_9980 = ({ double t4171 = (g0_9978 + ((num(fl_9977) - 1.0) * f0_9979)); (t4171 + (equal(k_9975, TX(206)) ? 1.0 : 0.5)); }); Value pal_9981 = ({ const Value t4172 = element(G.P__766, k_9975); truthy(t4172) ? t4172 : get(G.P__766, NM(411), SITE(2684)); }); Value wall5_9982 = element(pal_9981, (({ Value t4176 = get(o_9967, NM(412), SITE(2690)); !equal(t4176, ({ 0.0; undefined; })); }) ? ({ const Value t4173[] = {get(get(K_9963, NM(157), SITE(2685)), NM(144), SITE(2686)), get(o_9967, NM(412), SITE(2687)), lengthOf(pal_9981, SITE(2688))}; call(G.shade_772, undefined, t4173, uint32_t(3)); }) : Value(double(i32(({ Value t4175 = ({ const Value t4174[] = {Value(1.0)}; call(r_9969, undefined, t4174, uint32_t(1)); }); (num(t4175) * num(lengthOf(pal_9981, SITE(2689)))); })) | i32(0.0))))); bool brick2_9983 = (less(element(wall5_9982, 0.0), Value(180.0), 0) && less(element(wall5_9982, 2.0), Value(90.0), 0)); Value roof5_9984 = (truthy(({ const Value t4181 = element(G.ROOFS2_767, k_9975); !truthy(t4181) ? t4181 : ({ const bool t4180 = less(({ const Value t4179[] = {Value(2.0)}; call(r_9969, undefined, t4179, uint32_t(1)); }), Value(0.75), 0); t4180 ? Value(t4180) : get(o_9967, NM(413), SITE(2691)); }); })) ? element(G.ROOFS2_767, k_9975) : ({ Value t4178 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t4178, double(i32((num(({ const Value t4177[] = {Value(2.0)}; call(r_9969, undefined, t4177, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_9985 = (brick2_9983 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t4182 = wall5_9982; ({ const Value t4183[] = {Value(function(w302, "", 1, {}, 2))}; invoke(t4182, NM(16), SITE(2692), t4183, uint32_t(1)); }); })); Value form2_9986 = get(o_9967, NM(414), SITE(2693));
(void)({ const Value t4184 = P16_9970; ({ const Value t4185[] = {Value(0.0), Value((-0.3)), w_9976, Value((H6_9980 + 0.3)), wall5_9982}; invoke(t4184, NM(84), SITE(2694), t4185, uint32_t(5)); }); });
if (!truthy(get(o_9967, NM(393), SITE(2695)))) {
(void)({ const Value t4186 = P16_9970; ({ const Value t4187[] = {Value(0.0), Value((-0.3)), w_9976, Value((brick2_9983 ? 0.9 : 1.1)), ({ const Value t4188 = wall5_9982; ({ const Value t4189[] = {Value(function(w303, "", 1, {}, 2))}; invoke(t4188, NM(16), SITE(2696), t4189, uint32_t(1)); }); }), Value(false)}; invoke(t4186, NM(84), SITE(2697), t4187, uint32_t(6)); }); });
}
bool behind6_9987 = ((equal(form2_9986, TX(208)) || equal(form2_9986, TX(209))) || equal(form2_9986, TX(210)));
if (behind6_9987) {
(void)f304(form2_9986, r_9969, P16_9970, w_9976, H6_9980, behind6_9987, o_9967);
}
if (equal(form2_9986, TX(208))) {
{
double R5_10002 = (num(w_9976) * (0.42 + (0.16 * num(({ const Value t4190[] = {Value(3.0)}; call(r_9969, undefined, t4190, uint32_t(1)); })))));
(void)({ const Value t4191 = P16_9970; ({ const Value t4192[] = {listed({listed({Value(0.0), Value(H6_9980)}), listed({Value((num(w_9976) / 2.0)), Value((H6_9980 + R5_10002))}), listed({w_9976, Value(H6_9980)})}), wall5_9982}; invoke(t4191, NM(280), SITE(2698), t4192, uint32_t(2)); }); });
double q2_10003 = (R5_10002 / (num(w_9976) / 2.0));
(void)({ const Value t4193 = P16_9970; ({ const Value t4194[] = {listed({listed({Value((-0.4)), Value((H6_9980 - (0.4 * q2_10003)))}), listed({Value((num(w_9976) / 2.0)), Value((H6_9980 + R5_10002))}), listed({add(w_9976, Value(0.4)), Value((H6_9980 - (0.4 * q2_10003)))}), listed({add(w_9976, Value(0.4)), Value(((H6_9980 - (0.4 * q2_10003)) + 0.45))}), listed({Value((num(w_9976) / 2.0)), Value(((H6_9980 + R5_10002) + 0.6))}), listed({Value((-0.4)), Value(((H6_9980 - (0.4 * q2_10003)) + 0.45))})}), ({ const Value t4195 = P16_9970; ({ const Value t4196[] = {roof5_9984}; invoke(t4195, NM(284), SITE(2699), t4196, uint32_t(1)); }); })}; invoke(t4193, NM(280), SITE(2700), t4194, uint32_t(2)); }); });
(void)({ const Value t4197 = P16_9970; ({ const Value t4198[] = {Value(((num(w_9976) / 2.0) - 0.5)), Value((H6_9980 + (R5_10002 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_9967, NM(144), SITE(2701)), Value(9.0))}; invoke(t4197, NM(289), SITE(2702), t4198, uint32_t(9)); }); });
if (less(w_9976, Value(8.4), 1)) {
(void)({ const Value t4199 = P16_9970; ({ const Value t4200[] = {Value((num(w_9976) * 0.28)), Value((H6_9980 + 0.5)), Value(2.0), Value(1.0), Value((num(w_9976) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_9967, NM(144), SITE(2703)), Value(8.0))}; invoke(t4199, NM(289), SITE(2704), t4200, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_9986, TX(209))) {
{
Value l_10004 = listed({listed({Value(0.0), Value(H6_9980)})}); double n3_10005 = (4.0 + double(i32((num(({ const Value t4201[] = {Value(3.0)}; call(r_9969, undefined, t4201, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R5_10006 = (num(w_9976) * 0.62);
{ double e_10008 = 0.0;
for (; (e_10008 < n3_10005); (e_10008 = (e_10008 + 1.0))) {
{
double a2_10009 = (({ double t4203 = (num(w_9976) / 2.0); (t4203 * e_10008); }) / n3_10005); double b_10010 = (H6_9980 + ((R5_10006 * (e_10008 + 1.0)) / n3_10005));
(void)({ const Value t4204 = l_10004; ({ const Value t4205[] = {listed({Value(a2_10009), Value(b_10010)}), listed({Value((({ double t4206 = (num(w_9976) / 2.0); (t4206 * (e_10008 + 1.0)); }) / n3_10005)), Value(b_10010)})}; invoke(t4204, NM(2), SITE(2705), t4205, uint32_t(2)); }); });
}
} }
Value m22_10007 = ({ const Value t4209 = ({ const Value t4207 = l_10004; ({ const Value t4208[] = {Value(function(w305, "", 1, {w_9976}, 2))}; invoke(t4207, NM(16), SITE(2706), t4208, uint32_t(1)); }); }); invoke(t4209, NM(228), SITE(2707), nullptr, uint32_t(0)); });
(void)({ const Value t4210 = P16_9970; ({ const Value t4211[] = {({ Arr* t4212 = array(2); spread(t4212, l_10004); spread(t4212, m22_10007); Value{t4212}; }), wall5_9982}; invoke(t4210, NM(280), SITE(2708), t4211, uint32_t(2)); }); });
(void)({ const Value t4213 = P16_9970; ({ const Value t4214[] = {Value((num(w_9976) * 0.3)), Value((H6_9980 + 0.6)), Value(2.0), Value(1.0), Value((num(w_9976) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_9967, NM(144), SITE(2709)), Value(9.0)), made(SHAPE(31), {trim_9985})}; invoke(t4213, NM(289), SITE(2710), t4214, uint32_t(10)); }); });
(void)({ const Value t4215 = P16_9970; ({ const Value t4216[] = {Value(((num(w_9976) / 2.0) - 0.45)), Value((H6_9980 + (R5_10006 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_9967, NM(144), SITE(2711)), Value(8.0)), made(SHAPE(31), {trim_9985})}; invoke(t4215, NM(289), SITE(2712), t4216, uint32_t(10)); }); });
}
} else {
if (equal(form2_9986, TX(210))) {
{
double R5_10013 = (num(w_9976) * 0.56);
(void)({ const Value t4217 = P16_9970; ({ const Value t4218[] = {listed({listed({Value((-0.1)), Value(H6_9980)}), listed({Value(0.2), Value((H6_9980 + 0.9))}), listed({Value((num(w_9976) * 0.16)), Value((H6_9980 + 1.2))}), listed({Value((num(w_9976) * 0.2)), Value((H6_9980 + (R5_10013 * 0.5)))}), listed({Value((num(w_9976) * 0.3)), Value((H6_9980 + (R5_10013 * 0.62)))}), listed({Value((num(w_9976) * 0.36)), Value((H6_9980 + (R5_10013 * 0.9)))}), listed({Value((num(w_9976) / 2.0)), Value((H6_9980 + R5_10013))}), listed({Value((num(w_9976) * 0.64)), Value((H6_9980 + (R5_10013 * 0.9)))}), listed({Value((num(w_9976) * 0.7)), Value((H6_9980 + (R5_10013 * 0.62)))}), listed({Value((num(w_9976) * 0.8)), Value((H6_9980 + (R5_10013 * 0.5)))}), listed({Value((num(w_9976) * 0.84)), Value((H6_9980 + 1.2))}), listed({Value((num(w_9976) - 0.2)), Value((H6_9980 + 0.9))}), listed({add(w_9976, Value(0.1)), Value(H6_9980)})}), wall5_9982}; invoke(t4217, NM(280), SITE(2713), t4218, uint32_t(2)); }); });
(void)({ const Value t4219 = P16_9970; ({ const Value t4220[] = {listed({listed({listed({Value(0.2), Value((H6_9980 + 0.9))}), listed({Value((num(w_9976) - 0.2)), Value((H6_9980 + 0.9))})}), listed({listed({Value((num(w_9976) * 0.2)), Value((H6_9980 + (R5_10013 * 0.5)))}), listed({Value((num(w_9976) * 0.8)), Value((H6_9980 + (R5_10013 * 0.5)))})})}), trim_9985, Value(Jmax(1.0, (0.16 * m3_9966)))}; invoke(t4219, NM(281), SITE(2714), t4220, uint32_t(3)); }); });
(void)({ const Value t4221 = P16_9970; ({ const Value t4222[] = {Value((num(w_9976) * 0.3)), Value((H6_9980 + 1.4)), Value(2.0), Value(1.0), Value((num(w_9976) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_9967, NM(144), SITE(2715)), Value(9.0))}; invoke(t4221, NM(289), SITE(2716), t4222, uint32_t(9)); }); });
(void)({ const Value t4223 = P16_9970; ({ const Value t4224[] = {Value((num(w_9976) / 2.0)), Value((H6_9980 + (R5_10013 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t4223, NM(267), SITE(2717), t4224, uint32_t(4)); }); });
}
} else {
if (equal(form2_9986, TX(211))) {
{
double R5_10014 = 3.6;
(void)({ const Value t4225 = P16_9970; ({ const Value t4226[] = {listed({listed({Value((-0.2)), Value(H6_9980)}), listed({Value(0.7), Value((H6_9980 + (R5_10014 * 0.72)))}), listed({Value(1.8), Value((H6_9980 + R5_10014))}), listed({Value((num(w_9976) - 1.8)), Value((H6_9980 + R5_10014))}), listed({Value((num(w_9976) - 0.7)), Value((H6_9980 + (R5_10014 * 0.72)))}), listed({add(w_9976, Value(0.2)), Value(H6_9980)})}), ({ const Value t4227 = P16_9970; ({ const Value t4228[] = {roof5_9984}; invoke(t4227, NM(284), SITE(2718), t4228, uint32_t(1)); }); })}; invoke(t4225, NM(280), SITE(2719), t4226, uint32_t(2)); }); });
{ double e_10015 = 0.0;
for (; ({ double t4230 = e_10015; (t4230 < Jmax(2.0, double(i32((num(w_9976) / 4.0)) | i32(0.0)))); }); (e_10015 = (e_10015 + 1.0))) {
{
double a2_10016 = (({ double t4231 = (num(w_9976) * (e_10015 + 0.5)); (t4231 / Jmax(2.0, double(i32((num(w_9976) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t4232 = P16_9970; ({ const Value t4233[] = {Value(a2_10016), Value((H6_9980 + 0.5)), Value(1.6), Value(1.7), trim_9985}; invoke(t4232, NM(84), SITE(2720), t4233, uint32_t(5)); }); });
(void)({ const Value t4234 = P16_9970; ({ const Value t4235[] = {Value((a2_10016 + 0.3)), Value((H6_9980 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t4236 = add(get(o_9967, NM(144), SITE(2721)), Value(20.0)); add(t4236, Value(e_10015)); })}; invoke(t4234, NM(289), SITE(2722), t4235, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_9986, TX(212))) {
{
(void)({ const Value t4237 = P16_9970; ({ const Value t4238[] = {Value((-0.15)), Value(H6_9980), add(w_9976, Value(0.3)), Value(0.55), trim_9985}; invoke(t4237, NM(84), SITE(2723), t4238, uint32_t(5)); }); });
}
} else {
{
Value R5_10017 = ({ const Value t4240 = get(o_9967, NM(413), SITE(2724)); truthy(t4240) ? t4240 : Value((2.6 + (2.0 * num(({ const Value t4239[] = {Value(3.0)}; call(r_9969, undefined, t4239, uint32_t(1)); }))))); }); double hip_10018 = (equal(form2_9986, TX(213)) ? 2.2 : 0.3);
(void)({ const Value t4241 = P16_9970; ({ const Value t4242[] = {listed({listed({Value((-0.4)), Value((H6_9980 - 0.15))}), listed({Value(hip_10018), add(Value(H6_9980), R5_10017)}), listed({Value((num(w_9976) - hip_10018)), add(Value(H6_9980), R5_10017)}), listed({add(w_9976, Value(0.4)), Value((H6_9980 - 0.15))})}), ({ const Value t4243 = P16_9970; ({ const Value t4244[] = {roof5_9984}; invoke(t4243, NM(284), SITE(2725), t4244, uint32_t(1)); }); })}; invoke(t4241, NM(280), SITE(2726), t4242, uint32_t(2)); }); });
if ((less(({ const Value t4245[] = {Value(4.0)}; call(r_9969, undefined, t4245, uint32_t(1)); }), Value(0.6), 0) && less(R5_10017, Value(2.7), 1))) {
{ double e_10019 = 0.0;
for (; ({ double t4247 = e_10019; (t4247 < Jmax(1.0, double(i32((num(w_9976) / 5.0)) | i32(0.0)))); }); (e_10019 = (e_10019 + 1.0))) {
{
double n3_10020 = Jmax(1.0, double(i32((num(w_9976) / 5.0)) | i32(0.0))); double a2_10021 = (((num(w_9976) * (e_10019 + 0.5)) / n3_10020) - 0.8);
(void)({ const Value t4248 = P16_9970; ({ const Value t4249[] = {listed({listed({Value(a2_10021), Value((H6_9980 + 0.7))}), listed({Value(a2_10021), Value((H6_9980 + 1.9))}), listed({Value((a2_10021 + 0.8)), Value((H6_9980 + 2.6))}), listed({Value((a2_10021 + 1.6)), Value((H6_9980 + 1.9))}), listed({Value((a2_10021 + 1.6)), Value((H6_9980 + 0.7))})}), wall5_9982}; invoke(t4248, NM(280), SITE(2727), t4249, uint32_t(2)); }); });
(void)({ const Value t4250 = P16_9970; ({ const Value t4251[] = {Value((a2_10021 + 0.35)), Value((H6_9980 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t4252 = add(get(o_9967, NM(144), SITE(2728)), Value(20.0)); add(t4252, Value(e_10019)); })}; invoke(t4250, NM(289), SITE(2729), t4251, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_9987) {
(void)f304(form2_9986, r_9969, P16_9970, w_9976, H6_9980, behind6_9987, o_9967);
}
double nx_9989 = Jmax(2.0, Jround((num(w_9976) / (equal(k_9975, TX(206)) ? 2.5 : 2.7)))); double d_9990 = (num(w_9976) / nx_9989); double ww_9991 = (equal(k_9975, TX(206)) ? 1.15 : 1.05); double wh_9992 = (equal(k_9975, TX(206)) ? 2.0 : (equal(k_9975, TX(40)) ? 1.6 : 1.45)); double a0_9993 = ((d_9990 - ww_9991) / 2.0); double b0_9994 = (truthy(get(o_9967, NM(393), SITE(2730))) ? (g0_9978 + 0.55) : 1.15); Value rows4_9995 = (truthy(get(o_9967, NM(393), SITE(2731))) ? Value((num(fl_9977) - 1.0)) : fl_9977); bool near__9996 = (m3_9966 > 4.0); double door4_9997 = (truthy(get(o_9967, NM(393), SITE(2732))) ? (-1.0) : double(i32(nx_9989) >> (u32(1.0) & 31))); Value frame5_9998 = made(SHAPE(31), {(near__9996 ? trim_9985 : Value(0.0))});
if (less(rows4_9995, Value(0.0), 1)) {
{
if ((door4_9997 < 0.0)) {
(void)({ const Value t4253 = P16_9970; ({ const Value t4254[] = {Value(a0_9993), Value(b0_9994), Value(nx_9989), rows4_9995, Value(d_9990), Value(f0_9979), Value(ww_9991), Value(wh_9992), get(o_9967, NM(144), SITE(2733)), frame5_9998}; invoke(t4253, NM(289), SITE(2734), t4254, uint32_t(10)); }); });
} else {
{
if (less(rows4_9995, Value(1.0), 1)) {
(void)({ const Value t4255 = P16_9970; ({ const Value t4256[] = {Value(a0_9993), Value((b0_9994 + f0_9979)), Value(nx_9989), Value((num(rows4_9995) - 1.0)), Value(d_9990), Value(f0_9979), Value(ww_9991), Value(wh_9992), get(o_9967, NM(144), SITE(2735)), frame5_9998}; invoke(t4255, NM(289), SITE(2736), t4256, uint32_t(10)); }); });
}
if (truthy(door4_9997)) {
(void)({ const Value t4257 = P16_9970; ({ const Value t4258[] = {Value(a0_9993), Value(b0_9994), Value(door4_9997), Value(1.0), Value(d_9990), Value(f0_9979), Value(ww_9991), Value(wh_9992), add(get(o_9967, NM(144), SITE(2737)), Value(3.0)), frame5_9998}; invoke(t4257, NM(289), SITE(2738), t4258, uint32_t(10)); }); });
}
if ((nx_9989 > (door4_9997 + 1.0))) {
(void)({ const Value t4259 = P16_9970; ({ const Value t4260[] = {Value((a0_9993 + (d_9990 * (door4_9997 + 1.0)))), Value(b0_9994), Value(((nx_9989 - door4_9997) - 1.0)), Value(1.0), Value(d_9990), Value(f0_9979), Value(ww_9991), Value(wh_9992), add(get(o_9967, NM(144), SITE(2739)), Value(5.0)), frame5_9998}; invoke(t4259, NM(289), SITE(2740), t4260, uint32_t(10)); }); });
}
}
}
if (near__9996) {
{
Value shut3_10022 = (({ Value t4266 = ({ const Value t4263[] = {Value(7.0)}; call(r_9969, undefined, t4263, uint32_t(1)); }); less(t4266, ({ const Value t4265 = ({ const Value t4264 = get(o_9967, NM(415), SITE(2741)); !t4264.none() ? t4264 : element(made(SHAPE(39), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_9975); }); !t4265.none() ? t4265 : Value(0.0); }), 0); }) ? ({ Value t4262 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t4262, double(i32((num(({ const Value t4261[] = {Value(8.0)}; call(r_9969, undefined, t4261, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_10023 = 0.0;
for (; less(Value(f3_10023), rows4_9995, 0); (f3_10023 = (f3_10023 + 1.0))) {
{ double e_10024 = 0.0;
for (; (e_10024 < nx_9989); (e_10024 = (e_10024 + 1.0))) {
{
if ((!truthy(f3_10023) && (e_10024 == door4_9997))) {
continue;
}
double a2_10025 = (a0_9993 + (e_10024 * d_9990)); double b_10026 = (b0_9994 + (f3_10023 * f0_9979));
if (truthy(shut3_10022)) {
{
(void)({ const Value t4269 = P16_9970; ({ const Value t4270[] = {Value((a2_10025 - 0.52)), Value(b_10026), Value(0.44), Value(wh_9992), shut3_10022, Value(false)}; invoke(t4269, NM(84), SITE(2742), t4270, uint32_t(6)); }); });
(void)({ const Value t4271 = P16_9970; ({ const Value t4272[] = {Value(((a2_10025 + ww_9991) + 0.08)), Value(b_10026), Value(0.44), Value(wh_9992), shut3_10022, Value(false)}; invoke(t4271, NM(84), SITE(2743), t4272, uint32_t(6)); }); });
}
}
if ((equal(k_9975, TX(206)) && less(({ const Value t4273[] = {Value(9.0)}; call(r_9969, undefined, t4273, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t4274 = P16_9970; ({ const Value t4275[] = {Value((a2_10025 - 0.2)), Value(((b_10026 + wh_9992) + 0.08)), Value((ww_9991 + 0.4)), Value(0.2), trim_9985, Value(false)}; invoke(t4274, NM(84), SITE(2744), t4275, uint32_t(6)); }); });
if ((f3_10023 == 0.0)) {
(void)({ const Value t4276 = P16_9970; ({ const Value t4277[] = {listed({listed({Value((a2_10025 - 0.25)), Value(((b_10026 + wh_9992) + 0.3))}), listed({Value((a2_10025 + (ww_9991 / 2.0))), Value(((b_10026 + wh_9992) + 0.75))}), listed({Value(((a2_10025 + ww_9991) + 0.25)), Value(((b_10026 + wh_9992) + 0.3))})}), trim_9985, Value(false)}; invoke(t4276, NM(280), SITE(2745), t4277, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_9963, NM(363), SITE(2746)), Value(0.3), 0) && less(get(L3_9974, NM(298), SITE(2747)), Value(0.1), 1)) && less(get(K_9963, NM(310), SITE(2748)), Value(0.4), 0)) && ({ Value t4280 = ({ const Value t4278[] = {get(o_9967, NM(144), SITE(2749)), Value(e_10024), Value(f3_10023)}; call(G.hash_260, undefined, t4278, uint32_t(3)); }); less(t4280, ({ const Value t4279 = element(made(SHAPE(40), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_9975); truthy(t4279) ? t4279 : Value(0.1); }), 0); }))) {
(void)({ const Value t4281 = P16_9970; ({ const Value t4282[] = {Value((a2_10025 - 0.12)), Value((b_10026 - 0.26)), Value((ww_9991 + 0.24)), Value(0.26), ({ Value t4284 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t4284, double(i32((num(({ const Value t4283[] = {get(o_9967, NM(144), SITE(2750)), Value(f3_10023)}; call(G.hash_260, undefined, t4283, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t4281, NM(84), SITE(2751), t4282, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__9996) {
{
if (((equal(k_9975, TX(206)) || (equal(k_9975, TX(40)) && less(({ const Value t4285[] = {Value(10.0)}; call(r_9969, undefined, t4285, uint32_t(1)); }), Value(0.5), 0))) || equal(k_9975, TX(207)))) {
(void)({ const Value t4286 = P16_9970; ({ const Value t4287[] = {listed({listed({listed({Value(0.0), Value(g0_9978)}), listed({w_9976, Value(g0_9978)})}), listed({listed({Value(0.0), Value((H6_9980 - 0.25))}), listed({w_9976, Value((H6_9980 - 0.25))})})}), trim_9985, Value(Jmax(1.2, (0.22 * m3_9966)))}; invoke(t4286, NM(281), SITE(2752), t4287, uint32_t(3)); }); });
}
if (((equal(k_9975, TX(206)) && less(({ const Value t4288[] = {Value(11.0)}; call(r_9969, undefined, t4288, uint32_t(1)); }), Value(0.55), 0)) && less(fl_9977, Value(3.0), 1))) {
{ Box* f3_10027 = box(Value(1.0));
for (bool t4289 = false;; t4289 = true) { if (t4289) { f3_10027 = box(f3_10027->v); (f3_10027->v = Value((num(f3_10027->v) + 1.0)));
 } if (!less(f3_10027->v, fl_9977, 0)) break;
{
double a2_10028 = ((num(w_9976) * 0.5) - 1.7);
(void)({ const Value t4290 = P16_9970; ({ const Value t4291[] = {Value(a2_10028), Value(((g0_9978 + ((num(f3_10027->v) - 1.0) * f0_9979)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t4290, NM(84), SITE(2753), t4291, uint32_t(5)); }); });
(void)({ const Value t4292 = P16_9970; ({ const Value t4293[] = {({ const Value t4296 = ({ const Value t4294 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t4295[] = {Value(function(w306, "", 1, {Value(a2_10028), Value(g0_9978), Value(reinterpret_cast<uint64_t>(f3_10027), 0), Value(f0_9979)}, 2))}; invoke(t4294, NM(16), SITE(2754), t4295, uint32_t(1)); }); }); ({ const Value t4297[] = {listed({listed({listed({Value(a2_10028), Value(((g0_9978 + ((num(f3_10027->v) - 1.0) * f0_9979)) + 1.15))}), listed({Value((a2_10028 + 3.4)), Value(((g0_9978 + ((num(f3_10027->v) - 1.0) * f0_9979)) + 1.15))})})})}; invoke(t4296, NM(418), SITE(2755), t4297, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t4292, NM(281), SITE(2756), t4293, uint32_t(3)); }); });
}
} }
}
if ((equal(k_9975, TX(214)) && less(({ const Value t4298[] = {Value(11.0)}; call(r_9969, undefined, t4298, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_10030 = (g0_9978 + 0.05);
(void)({ const Value t4299 = P16_9970; ({ const Value t4300[] = {Value((num(w_9976) * 0.12)), Value(b_10030), Value((num(w_9976) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t4299, NM(84), SITE(2757), t4300, uint32_t(5)); }); });
if ((less(get(K_9963, NM(363), SITE(2758)), Value(0.3), 0) && less(get(L3_9974, NM(298), SITE(2759)), Value(0.1), 1))) {
(void)({ const Value t4301 = P16_9970; ({ const Value t4302[] = {Value((num(w_9976) * 0.12)), Value((b_10030 + 0.9)), Value((num(w_9976) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t4301, NM(84), SITE(2760), t4302, uint32_t(6)); }); });
}
}
}
if (equal(k_9975, TX(207))) {
{
double n22_10031 = Jmax(1.0, Jround((nx_9989 * 0.45))); double e0_10032 = double(i32((nx_9989 - n22_10031)) >> (u32(1.0) & 31)); double x02_10033 = ((e0_10032 * d_9990) + 0.12); double x12_10034 = (((e0_10032 + n22_10031) * d_9990) - 0.12); Value W9_10035 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_10036 = ({ const Value t4303 = wall5_9982; ({ const Value t4304[] = {Value(function(w307, "", 1, {}, 2))}; invoke(t4303, NM(16), SITE(2761), t4304, uint32_t(1)); }); }); double thin2_10037 = Jmax(0.8, (0.05 * m3_9966));
{ double f3_10039 = (truthy(get(o_9967, NM(393), SITE(2762))) ? 1.0 : 0.0);
for (; less(Value(f3_10039), fl_9977, 0); (f3_10039 = (f3_10039 + 1.0))) {
{
double b_10040 = (truthy(f3_10039) ? ((g0_9978 + ((f3_10039 - 1.0) * f0_9979)) + 0.15) : 0.3); double t_10041 = (f0_9979 - 0.45); Value l_10042 = listed({listed({Value(x02_10033), Value((b_10040 + t_10041))}), listed({Value(x02_10033), Value(((b_10040 + t_10041) - 0.3))})}); double N8_10043 = (n22_10031 * 4.0);
(void)({ const Value t4306 = P16_9970; ({ const Value t4307[] = {Value(x02_10033), Value(b_10040), Value((x12_10034 - x02_10033)), Value(t_10041), deep4_10036, Value(false)}; invoke(t4306, NM(84), SITE(2763), t4307, uint32_t(6)); }); });
{ double e_10044 = 0.0;
for (; (e_10044 < n22_10031); (e_10044 = (e_10044 + 1.0))) {
if (truthy(({ const double t4309 = f3_10039; truthy(t4309) ? Value(t4309) : Value(!((e0_10032 + e_10044) == door4_9997)); }))) {
(void)({ const Value t4310 = P16_9970; ({ const Value t4311[] = {Value((((e0_10032 + e_10044) * d_9990) + a0_9993)), Value((b_10040 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_9991), Value((t_10041 - 0.75)), ({ Value t4313 = ({ Value t4312 = add(get(o_9967, NM(144), SITE(2764)), Value(40.0)); add(t4312, Value((f3_10039 * 5.0))); }); add(t4313, Value(e_10044)); }), made(SHAPE(31), {W9_10035})}; invoke(t4310, NM(289), SITE(2765), t4311, uint32_t(10)); }); });
}
} }
{ double e_10045 = 0.0;
for (; (e_10045 < n22_10031); (e_10045 = (e_10045 + 1.0))) {
if (truthy(({ const double t4315 = f3_10039; truthy(t4315) ? Value(t4315) : Value(!((e0_10032 + e_10045) == door4_9997)); }))) {
{
double q2_10046 = Jmax(x02_10033, ((e0_10032 + e_10045) * d_9990)); double v_10047 = Jmin(x12_10034, (((e0_10032 + e_10045) + 1.0) * d_9990));
(void)({ const Value t4316 = P16_9970; ({ const Value t4317[] = {Value(q2_10046), Value(b_10040), Value((v_10047 - q2_10046)), Value(0.9), W9_10035, Value(false)}; invoke(t4316, NM(84), SITE(2766), t4317, uint32_t(6)); }); });
(void)({ const Value t4318 = P16_9970; ({ const Value t4319[] = {({ const Value t4320 = global(NM(181), SITE(2767)); ({ const Value t4321[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w308, "", 2, {Value(q2_10046), Value(v_10047), Value(b_10040)}, 2))}; invoke(t4320, NM(139), SITE(2768), t4321, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin2_10037)}; invoke(t4318, NM(281), SITE(2769), t4319, uint32_t(3)); }); });
}
}
} }
{ double e_10050 = 0.0;
for (; (e_10050 <= n22_10031); (e_10050 = (e_10050 + 1.0))) {
(void)({ const Value t4323 = P16_9970; ({ const Value t4324[] = {Value((num(({ const Value t4325[] = {Value(((e0_10032 + e_10050) * d_9990)), Value((x02_10033 + 0.08)), Value((x12_10034 - 0.08))}; call(G.clamp4_256, undefined, t4325, uint32_t(3)); })) - 0.08)), Value(b_10040), Value(0.16), Value(t_10041), W9_10035, Value(false)}; invoke(t4323, NM(84), SITE(2770), t4324, uint32_t(6)); }); });
} }
{ double e_10051 = 0.0;
for (; (e_10051 < N8_10043); (e_10051 = (e_10051 + 1.0))) {
{ double i_10052 = 1.0;
for (; (i_10052 <= 4.0); (i_10052 = (i_10052 + 1.0))) {
(void)({ const Value t4328 = l_10042; ({ const Value t4329[] = {listed({Value((x02_10033 + (((x12_10034 - x02_10033) * ({ double t4330 = e_10051; (t4330 + (i_10052 / 4.0)); })) / N8_10043))), Value((((b_10040 + t_10041) - 0.3) - (0.16 * std::sin(((i_10052 / 4.0) * M_PI)))))})}; invoke(t4328, NM(2), SITE(2771), t4329, uint32_t(1)); }); });
} }
} }
(void)({ const Value t4331 = l_10042; ({ const Value t4332[] = {listed({Value(x12_10034), Value((b_10040 + t_10041))})}; invoke(t4331, NM(2), SITE(2772), t4332, uint32_t(1)); }); });
(void)({ const Value t4333 = P16_9970; ({ const Value t4334[] = {l_10042, W9_10035, Value(false)}; invoke(t4333, NM(280), SITE(2773), t4334, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_9975, TX(214)) && less(({ const Value t4335[] = {Value(12.0)}; call(r_9969, undefined, t4335, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t4336 = P16_9970; ({ const Value t4337[] = {Value((num(w_9976) * 0.42)), Value((H6_9980 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t4336, NM(84), SITE(2774), t4337, uint32_t(5)); }); });
(void)({ const Value t4338 = P16_9970; ({ const Value t4339[] = {Value(((num(w_9976) * 0.42) + 0.95)), Value((H6_9980 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t4338, NM(267), SITE(2775), t4339, uint32_t(5)); }); });
(void)({ const Value t4340 = P16_9970; ({ const Value t4341[] = {listed({listed({Value(((num(w_9976) * 0.42) + 0.3)), Value((H6_9980 - 2.6))}), listed({Value(((num(w_9976) * 0.42) + 0.95)), Value((H6_9980 - 1.7))}), listed({Value(((num(w_9976) * 0.42) + 1.6)), Value((H6_9980 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t4340, NM(280), SITE(2776), t4341, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_9967, NM(393), SITE(2777)))) {
{
Value names6_10053 = ({ const Value t4344 = ({ const Value t4343 = ({ const Value t4342 = get(o_9967, NM(419), SITE(2778)); truthy(t4342) ? t4342 : element(G.trades_771, k_9975); }); truthy(t4343) ? t4343 : element(G.SHOPS_768, k_9975); }); truthy(t4344) ? t4344 : get(G.SHOPS_768, NM(305), SITE(2779)); }); Value t0_10054 = element(names6_10053, (({ Value t4350 = get(o_9967, NM(412), SITE(2785)); !equal(t4350, ({ 0.0; undefined; })); }) ? ({ Value t4347 = ({ double t4346 = ({ Value t4345 = get(o_9967, NM(412), SITE(2780)); Jmod(num(t4345), num(lengthOf(names6_10053, SITE(2781)))); }); add(Value(t4346), lengthOf(names6_10053, SITE(2782))); }); Jmod(num(t4347), num(lengthOf(names6_10053, SITE(2783)))); }) : double(i32(({ Value t4349 = ({ const Value t4348[] = {Value(13.0)}; call(r_9969, undefined, t4348, uint32_t(1)); }); (num(t4349) * num(lengthOf(names6_10053, SITE(2784)))); })) | i32(0.0)))); Value t_10055 = (truthy(({ const Value t4355 = regex(TX(215), ""); ({ const Value t4356[] = {t0_10054}; invoke(t4355, NM(88), SITE(2790), t4356, uint32_t(1)); }); })) ? ({ Value t4354 = G.INNS_770; element(t4354, Jmod((Jmod(({ double t4353 = (std::floor(({ Value t4352 = ({ const Value t4351 = get(o_9967, NM(412), SITE(2786)); truthy(t4351) ? t4351 : Value(0.0); }); (num(t4352) / num(lengthOf(names6_10053, SITE(2787)))); })) * 3.0); (t4353 + double(i32(num(get(get(K_9963, NM(157), SITE(2788)), NM(144), SITE(2789)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_10054); double open__10056 = ({ double t4366 = ({ Value t4363 = ({ const Value t4357 = L3_9974; ({ const Value t4358[] = {({ const Value t4359[] = {Value(14.0)}; call(r_9969, undefined, t4359, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4357, NM(81), SITE(2791), t4358, uint32_t(4)); }); }); (num(t4363) * (1.0 - (0.8 * num(({ const Value t4360[] = {get(K_9963, NM(140), SITE(2792)), add(Value(22.0), ({ const Value t4361[] = {Value(15.0)}; call(r_9969, undefined, t4361, uint32_t(1)); })), add(Value(22.1), ({ const Value t4362[] = {Value(15.0)}; call(r_9969, undefined, t4362, uint32_t(1)); }))}; call(G.ease_259, undefined, t4360, uint32_t(3)); }))))); }); (t4366 * (({ Value t4365 = get(K_9963, NM(140), SITE(2793)); less(t4365, add(Value(5.0), ({ const Value t4364[] = {Value(15.0)}; call(r_9969, undefined, t4364, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_10057 = ({ Value t4368 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t4368, double(i32((num(({ const Value t4367[] = {Value(16.0)}; call(r_9969, undefined, t4367, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4369 = P16_9970; ({ const Value t4370[] = {Value(0.0), Value((-0.3)), w_9976, Value((g0_9978 + 0.1)), (brick2_9983 ? ({ const Value t4371 = wall5_9982; ({ const Value t4372[] = {Value(function(w309, "", 1, {}, 2))}; invoke(t4371, NM(16), SITE(2794), t4372, uint32_t(1)); }); }) : ({ const Value t4373 = wall5_9982; ({ const Value t4374[] = {Value(function(w310, "", 1, {}, 2))}; invoke(t4373, NM(16), SITE(2795), t4374, uint32_t(1)); }); }))}; invoke(t4369, NM(84), SITE(2796), t4370, uint32_t(5)); }); });
Value G17_10058 = ({ const Value t4375[] = {({ const Value t4376[] = {({ const Value t4377 = L3_9974; ({ const Value t4378[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t4377, NM(302), SITE(2797), t4378, uint32_t(1)); }); }), G.WARM4_479, Value((0.62 * open__10056))}; call(mixc17_9973, undefined, t4376, uint32_t(3)); })}; call(css12_9972, undefined, t4375, uint32_t(1)); });
(void)({ const Value t4379 = P16_9970; ({ const Value t4380[] = {Value(0.6), Value(0.5), Value((num(w_9976) * 0.52)), Value(2.2), G17_10058}; invoke(t4379, NM(84), SITE(2798), t4380, uint32_t(5)); }); });
(void)({ const Value t4381 = P16_9970; ({ const Value t4382[] = {Value(((num(w_9976) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G17_10058}; invoke(t4381, NM(84), SITE(2799), t4382, uint32_t(5)); }); });
if (less(w_9976, Value(9.0), 1)) {
(void)({ const Value t4383 = P16_9970; ({ const Value t4384[] = {Value(((num(w_9976) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9976) * 0.48) - 3.2)), Value(2.2), G17_10058}; invoke(t4383, NM(84), SITE(2800), t4384, uint32_t(5)); }); });
}
if (near__9996) {
{
(void)({ const Value t4385[] = {K_9963, P16_9970, Value(0.6), Value(0.5), Value((num(w_9976) * 0.52)), Value(2.2), made(SHAPE(41), {t_10055, add(get(o_9967, NM(144), SITE(2801)), Value(1.0)), Value(open__10056)})}; call(G.goods_6503, undefined, t4385, uint32_t(7)); });
if (less(w_9976, Value(9.0), 1)) {
(void)({ const Value t4386[] = {K_9963, P16_9970, Value(((num(w_9976) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9976) * 0.48) - 3.2)), Value(2.2), made(SHAPE(41), {t_10055, add(get(o_9967, NM(144), SITE(2802)), Value(2.0)), Value(open__10056)})}; call(G.goods_6503, undefined, t4386, uint32_t(7)); });
}
(void)({ const Value t4387 = P16_9970; ({ const Value t4388[] = {listed({listed({listed({Value((0.6 + (num(w_9976) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_9976) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4387, NM(281), SITE(2803), t4388, uint32_t(3)); }); });
}
}
if (less(({ const Value t4389[] = {Value(17.0)}; call(r_9969, undefined, t4389, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t4390 = P16_9970; ({ const Value t4391[] = {Value(0.3), Value(3.36), Value((num(w_9976) - 0.6)), Value(0.7), q2_10057}; invoke(t4390, NM(84), SITE(2804), t4391, uint32_t(5)); }); });
{ double e_10061 = 0.0;
for (; (e_10061 < 8.0); (e_10061 = (e_10061 + 1.0))) {
(void)({ const Value t4393 = P16_9970; ({ const Value t4394[] = {listed({listed({Value((0.4 + (({ double t4395 = (num(w_9976) - 0.8); (t4395 * e_10061); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t4396 = (num(w_9976) - 0.8); (t4396 * (e_10061 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t4397 = (num(w_9976) - 0.2); (t4397 * (e_10061 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t4398 = (num(w_9976) - 0.2); (t4398 * e_10061); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_10061) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_10057), Value(false)}; invoke(t4393, NM(280), SITE(2805), t4394, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t4399 = P16_9970; ({ const Value t4400[] = {Value(0.3), Value(2.85), Value((num(w_9976) - 0.6)), Value(0.75), q2_10057}; invoke(t4399, NM(84), SITE(2806), t4400, uint32_t(5)); }); });
}
(void)({ const Value t4403 = ({ const Value t4401 = K_9963; ({ const Value t4402[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_9966) * 1.9)))), Value(700.0)}; invoke(t4401, NM(317), SITE(2807), t4402, uint32_t(2)); }); }); set(c2_9971, NM(26), t4403, SITE(2808)); t4403; });
if (({ Value t4406 = get(({ const Value t4404 = c2_9971; ({ const Value t4405[] = {t_10055}; invoke(t4404, NM(28), SITE(2809), t4405, uint32_t(1)); }); }), NM(29), SITE(2810)); less(t4406, Value(((num(w_9976) * m3_9966) - 8.0)), 0); })) {
{
(void)({ const Value t4407 = TX(11); set(c2_9971, NM(31), t4407, SITE(2811)); t4407; });
(void)({ const Value t4409 = ({ const Value t4408[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L3_9974, NM(298), SITE(2812))), open__10056))))}; call(css12_9972, undefined, t4408, uint32_t(2)); }); set(c2_9971, NM(27), t4409, SITE(2813)); t4409; });
(void)({ const Value t4410 = c2_9971; ({ const Value t4411[] = {t_10055, ({ const Value t4412 = P16_9970; ({ const Value t4413[] = {Value((num(w_9976) / 2.0))}; invoke(t4412, NM(122), SITE(2814), t4413, uint32_t(1)); }); }), ({ const Value t4414 = P16_9970; ({ const Value t4415[] = {Value((less(({ const Value t4416[] = {Value(17.0)}; call(r_9969, undefined, t4416, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t4414, NM(276), SITE(2815), t4415, uint32_t(1)); }); })}; invoke(t4410, NM(33), SITE(2816), t4411, uint32_t(3)); }); });
(void)({ const Value t4417 = TX(13); set(c2_9971, NM(31), t4417, SITE(2817)); t4417; });
}
}
}
} else {
{
double a2_10062 = ((d_9990 * double(i32(nx_9989) >> (u32(1.0) & 31))) + ((d_9990 - 1.2) / 2.0));
(void)({ const Value t4418 = P16_9970; ({ const Value t4419[] = {Value(a2_10062), Value(0.0), Value(1.2), Value(2.2), ({ Value t4421 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t4421, double(i32((num(({ const Value t4420[] = {Value(18.0)}; call(r_9969, undefined, t4420, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t4418, NM(84), SITE(2818), t4419, uint32_t(5)); }); });
if (equal(k_9975, TX(206))) {
(void)({ const Value t4422 = P16_9970; ({ const Value t4423[] = {Value((a2_10062 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t4422, NM(84), SITE(2819), t4423, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 20671
Value w355(const Call& c) { (void)c;   Box* top3_10222 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10418 = c[0]; 
return Value(({ Value t5220 = get(q2_10418, NM(7), SITE(3306)); less(t5220, top3_10222->v, 0); }));
}
// function 20815
Value w389(const Call& c) { (void)c;     Value i_10526 = c[0]; 
return Value((equal(get(i_10526, NM(57), SITE(3363)), TX(222)) && equal(get(i_10526, NM(124), SITE(3364)), TX(247))));
}
// beach4 20432
Value f413(Value q2_10615, Box* REG_10143) { 
return ({ const Value t5422 = f412(q2_10615, REG_10143); !truthy(t5422) ? t5422 : Value(!truthy(f394(q2_10615, TX(252), REG_10143))); });
}
// fuelStop 21087
Value w484(const Call& c) { Globals& G = *now_; (void)c;     Value world_10864 = c[0]; Value a2_10865 = c[1]; Value b_10866 = c[2]; Value dt_10867 = c[3]; Value t5694 = c[4]; if (t5694.undef()) t5694 = Value(object()); const Value t5695 = t5694; needObject(t5695); Value t5696 = get(t5695, NM(551), SITE(3696)); if (t5696.undef()) t5696 = Value(false); Value ask2_10868 = t5696; Value t5697 = get(t5695, NM(451), SITE(3697)); if (t5697.undef()) t5697 = Value(1000000000.0); Value room8_10869 = t5697; Value t5698 = get(t5695, NM(552), SITE(3698)); if (t5698.undef()) t5698 = Value(60.0); Value tank3_10870 = t5698; 
double v_10871 = (less(dt_10867, Value(0.0), 1) ? ((num(b_10866) - num(a2_10865)) / num(dt_10867)) : 0.0); Value hit3_10872 = ({ const Value t5701 = ({ const Value t5699 = world_10864; ({ const Value t5700[] = {Value((num(a2_10865) - num(get(G.FUEL_839, NM(553), SITE(3699))))), add(b_10866, get(G.FUEL_839, NM(412), SITE(3700))), TX(41)}; invoke(t5699, NM(75), SITE(3701), t5700, uint32_t(3)); }); }); ({ const Value t5702[] = {Value(function(w485, "", 1, {a2_10865}, 2))}; invoke(t5701, NM(386), SITE(3702), t5702, uint32_t(1)); }); });
if (!truthy(hit3_10872)) {
return made(SHAPE(75), {TX(255), Value(0.0), null, Value(0.0)});
}
double from3_10873 = ({ Value t5703 = get(hit3_10872, NM(78), SITE(3703)); (num(t5703) - num(get(G.FUEL_839, NM(553), SITE(3704)))); }); Value to2_10874 = ({ Value t5704 = get(hit3_10872, NM(78), SITE(3705)); add(t5704, get(G.FUEL_839, NM(553), SITE(3706))); }); double left_10875 = (num(get(hit3_10872, NM(78), SITE(3707))) - num(b_10866)); bool still12_10876 = ((less(Value(std::fabs(v_10871)), get(G.FUEL_839, NM(557), SITE(3708)), 0) && less(b_10866, Value(from3_10873), 3)) && less(b_10866, to2_10874, 2));
Value state4_10877 = (still12_10876 ? TX(256) : (less(b_10866, to2_10874, 1) ? TX(255) : (less(b_10866, Value(from3_10873), 3) ? TX(27) : (less(Value(left_10875), get(G.FUEL_839, NM(404), SITE(3709)), 2) ? TX(257) : TX(61)))));
double litres2_10878 = 0.0;
if (still12_10876) {
(void)(litres2_10878 = (truthy(ask2_10868) ? ((num(tank3_10870) / num(get(G.FUEL_839, NM(558), SITE(3710)))) * num(dt_10867)) : 0.0));
}
(void)(litres2_10878 = Jmin(Jmax(0.0, num(room8_10869)), litres2_10878));
return made(SHAPE(76), {state4_10877, Value(litres2_10878), hit3_10872, Value(left_10875), Value(({ double t5705 = litres2_10878; (t5705 * num(get(hit3_10872, NM(513), SITE(3711)))); })), Value(((v_10871 > 0.0) ? (Jmax(0.0, (num(to2_10874) - num(b_10866))) / v_10871) : INFINITY))});
}
// V5 21486
double f501(Value y_11028) { 
return (((num(y_11028) / 26.0) + 1.0) / 2.0);
}
// function 26462
Value w631(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_12044 = c.fn->held_()[0]; const Value topL_12075 = c.fn->held_()[1]; const Value footL_12076 = c.fn->held_()[2]; const Value fill_12064 = c.fn->held_()[3]; const Value pale2_12067 = c.fn->held_()[4]; const Value lum2_12065 = c.fn->held_()[5];   
Value g_12120 = ({ const Value t8036 = ctx_12044; ({ const Value t8037[] = {Value(0.0), topL_12075, Value(0.0), footL_12076}; invoke(t8036, NM(300), SITE(5190), t8037, uint32_t(4)); }); }); Value own9_12121 = ({ const Value t8038[] = {fill_12064, pale2_12067, Value(0.1)}; call(G.mix4_994, undefined, t8038, uint32_t(3)); });
(void)({ const Value t8039 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t8040[] = {Value(function(w632, "", 2, {g_12120, lum2_12065, fill_12064, pale2_12067, own9_12121}, 2))}; invoke(t8039, NM(21), SITE(5191), t8040, uint32_t(1)); }); });
return g_12120;
}
// bar 34163
Value w873(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
return ({ Value t12113 = listed({listed({Value((num(x_13370) - 0.3)), Value((num(y_13371) - 0.12))}), listed({add(x_13370, Value(0.2)), add(y_13371, Value(0.1))})}); f797(t12113, 0.024, ({ const Value t12112[] = {TX(743)}; call(tint4_13362, undefined, t12112, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
}
// pan 34176
Value w877(const Call& c) { (void)c;   const Value tint4_13362 = c.fn->held_()[0]; const Value area5_13365 = c.fn->held_()[1]; const Value line9_13363 = c.fn->held_()[2]; const Value c2_13359 = c.fn->held_()[3]; const Value w_13360 = c.fn->held_()[4];   
(void)({ Value t12127 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f797(t12127, 0.025, ({ const Value t12126[] = {TX(108)}; call(tint4_13362, undefined, t12126, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ Value t12129 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f797(t12129, 0.025, ({ const Value t12128[] = {TX(108)}; call(tint4_13362, undefined, t12128, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t12130[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t12131[] = {TX(771)}; call(tint4_13362, undefined, t12131, uint32_t(1)); })}; call(area5_13365, undefined, t12130, uint32_t(2)); });
return undefined;
}
// skis 34211
Value w887(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value it_13372 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
for (Walk t12178(listed({Value(0.0), Value(0.075)})); t12178.next();) { Value q2_13430 = t12178.now();
(void)({ Value t12180 = listed({listed({Value((num(x_13370) - 0.74)), add(add(y_13371, Value(0.02)), q2_13430)}), listed({add(x_13370, Value(0.8)), add(add(y_13371, Value(0.1)), q2_13430)}), listed({add(x_13370, Value(0.9)), add(add(y_13371, Value(0.16)), q2_13430)})}); f797(t12180, 0.035, (truthy(q2_13430) ? it_13372 : ({ const Value t12179[] = {TX(781)}; call(tint4_13362, undefined, t12179, uint32_t(1)); })), line9_13363, c2_13359, w_13360); });
}
(void)({ Value t12182 = listed({listed({Value((num(x_13370) - 0.5)), Value((num(y_13371) - 0.02))}), listed({add(x_13370, Value(0.66)), add(y_13371, Value(0.02))})}); f797(t12182, 0.016, ({ const Value t12181[] = {TX(782)}; call(tint4_13362, undefined, t12181, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// function 35021
Value w926(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_13474 = c.fn->held_()[0]; Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_13457 = c.fn->held_()[2]; const bool fine_13466 = truthy(c.fn->held_()[3]); const Value suit2_13471 = c.fn->held_()[4]; const Value pat_13475 = c.fn->held_()[5]; const Value other2_13476 = c.fn->held_()[6]; const Value id_13463 = c.fn->held_()[7]; const Value o_13456 = c.fn->held_()[8]; const double drop4_13498 = num(c.fn->held_()[9]); const bool close3_13468 = truthy(c.fn->held_()[10]); const double m3_13460 = num(c.fn->held_()[11]);   
(void)({ const Value t13159 = base10_13474; set(c2_13451->v, NM(27), t13159, SITE(8684)); t13159; });
(void)({ const Value t13160 = c2_13451->v; ({ const Value t13161[] = {get(q2_13457, NM(648), SITE(8685))}; invoke(t13160, NM(188), SITE(8686), t13161, uint32_t(1)); }); });
if (truthy(get(q2_13457, NM(63), SITE(8687)))) {
{
(void)f918(q2_13457, c2_13451);
(void)({ const Value t13162 = c2_13451->v; invoke(t13162, NM(188), SITE(8688), nullptr, uint32_t(0)); });
}
}
if ((fine_13466 && !truthy(suit2_13471))) {
{
Value l_13722 = element(G.PAT_1275, pat_13475);
if (truthy(({ const Value t13164 = ({ const Value t13163 = l_13722; truthy(t13163) ? t13163 : get(q2_13457, NM(953), SITE(8689)); }); truthy(t13164) ? t13164 : get(q2_13457, NM(954), SITE(8690)); }))) {
{
(void)({ const Value t13165 = c2_13451->v; invoke(t13165, NM(35), SITE(8691), nullptr, uint32_t(0)); });
(void)({ const Value t13166 = c2_13451->v; ({ const Value t13167[] = {get(q2_13457, NM(648), SITE(8692))}; invoke(t13166, NM(322), SITE(8693), t13167, uint32_t(1)); }); });
if (truthy(l_13722)) {
{
(void)({ Value t13170 = c2_13451->v; ({ const Value t13169 = ((equal(pat_13475, TX(840)) || equal(pat_13475, TX(841))) ? ({ const Value t13168[] = {base10_13474, other2_13476, Value(0.8)}; call(G.blend3_1247, undefined, t13168, uint32_t(3)); }) : other2_13476); set(t13170, NM(27), t13169, SITE(8694)); t13169; }); });
if (truthy(get(q2_13457, NM(916), SITE(8695)))) {
(void)({ Value t13174 = c2_13451->v; ({ const Value t13173 = ({ const Value t13171[] = {({ const Value t13172[] = {base10_13474, TX(842), Value(0.3)}; call(G.blend3_1247, undefined, t13172, uint32_t(3)); }), other2_13476, Value(0.12)}; call(G.blend3_1247, undefined, t13171, uint32_t(3)); }); set(t13174, NM(27), t13173, SITE(8696)); t13173; }); });
}
(void)({ const Value t13175 = c2_13451->v; ({ const Value t13176[] = {element(l_13722, ({ const Value t13177[] = {Value(({ Value t13179 = ({ const Value t13178[] = {id_13463, Value(43.0)}; call(G.hash_260, undefined, t13178, uint32_t(2)); }); (num(t13179) * num(lengthOf(l_13722, SITE(8697)))); }))}; call(G.floor_1241, undefined, t13177, uint32_t(1)); }))}; invoke(t13175, NM(188), SITE(8698), t13176, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13457, NM(954), SITE(8699)))) {
{
(void)({ const Value t13180 = TX(843); set(c2_13451->v, NM(27), t13180, SITE(8700)); t13180; });
(void)({ const Value t13181 = c2_13451->v; ({ const Value t13182[] = {element(get(G.PAT_1275, NM(954), SITE(8701)), 0.0)}; invoke(t13181, NM(188), SITE(8702), t13182, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13457, NM(953), SITE(8703)))) {
{
(void)({ const Value t13183 = c2_13451->v; invoke(t13183, NM(186), SITE(8704), nullptr, uint32_t(0)); });
(void)({ const Value t13184 = c2_13451->v; ({ const Value t13185[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1232)}; invoke(t13184, NM(187), SITE(8705), t13185, uint32_t(7)); }); });
(void)({ Value t13190 = c2_13451->v; ({ const Value t13189 = (truthy(get(o_13456, NM(323), SITE(8709))) ? ({ const Value t13186 = o_13456; ({ const Value t13187[] = {get(q2_13457, NM(953), SITE(8706))}; invoke(t13186, NM(323), SITE(8707), t13187, uint32_t(1)); }); }) : ({ const Value t13188[] = {base10_13474, get(q2_13457, NM(953), SITE(8708)), Value(0.8)}; call(G.blend3_1247, undefined, t13188, uint32_t(3)); })); set(t13190, NM(27), t13189, SITE(8710)); t13189; }); });
(void)({ const Value t13191 = c2_13451->v; invoke(t13191, NM(188), SITE(8711), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13192 = c2_13451->v; invoke(t13192, NM(40), SITE(8712), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_13466) {
{
Value G17_13723 = ({ const Value t13193 = c2_13451->v; ({ const Value t13194[] = {Value(0.0), Value((1.05 - drop4_13498)), Value(0.0), Value(0.12)}; invoke(t13193, NM(300), SITE(8713), t13194, uint32_t(4)); }); });
(void)({ const Value t13195 = G17_13723; ({ const Value t13196[] = {Value(0.0), TX(844)}; invoke(t13195, NM(45), SITE(8714), t13196, uint32_t(2)); }); });
(void)({ const Value t13197 = G17_13723; ({ const Value t13198[] = {Value(0.3), TX(845)}; invoke(t13197, NM(45), SITE(8715), t13198, uint32_t(2)); }); });
(void)({ const Value t13199 = G17_13723; ({ const Value t13200[] = {Value(0.42), TX(809)}; invoke(t13199, NM(45), SITE(8716), t13200, uint32_t(2)); }); });
(void)({ const Value t13201 = G17_13723; ({ const Value t13202[] = {Value(1.0), TX(846)}; invoke(t13201, NM(45), SITE(8717), t13202, uint32_t(2)); }); });
(void)({ const Value t13203 = G17_13723; set(c2_13451->v, NM(27), t13203, SITE(8718)); t13203; });
(void)({ const Value t13204 = c2_13451->v; ({ const Value t13205[] = {get(q2_13457, NM(648), SITE(8719))}; invoke(t13204, NM(188), SITE(8720), t13205, uint32_t(1)); }); });
}
}
if (close3_13468) {
{
(void)({ const Value t13206 = TX(847); set(c2_13451->v, NM(185), t13206, SITE(8721)); t13206; });
(void)({ Value t13209 = c2_13451->v; ({ const Value t13208 = ({ const Value t13207[] = {Value(0.011), Value((0.7 / m3_13460))}; call(G.max3_1236, undefined, t13207, uint32_t(2)); }); set(t13209, NM(189), t13208, SITE(8722)); t13208; }); });
(void)({ const Value t13210 = c2_13451->v; invoke(t13210, NM(186), SITE(8723), nullptr, uint32_t(0)); });
(void)({ const Value t13211 = c2_13451->v; ({ const Value t13212[] = {add(element(get(q2_13457, NM(727), SITE(8724)), 0.0), Value(0.2)), Value((num(element(get(q2_13457, NM(727), SITE(8725)), 1.0)) - 0.14))}; invoke(t13211, NM(193), SITE(8726), t13212, uint32_t(2)); }); });
(void)({ const Value t13213 = c2_13451->v; ({ const Value t13214[] = {add(element(get(q2_13457, NM(727), SITE(8727)), 0.0), Value(0.2)), add(element(get(q2_13457, NM(727), SITE(8728)), 1.0), Value(0.06)), add(element(get(q2_13457, NM(727), SITE(8729)), 0.0), Value(0.08)), add(element(get(q2_13457, NM(727), SITE(8730)), 1.0), Value(0.12))}; invoke(t13213, NM(248), SITE(8731), t13214, uint32_t(4)); }); });
(void)({ const Value t13215 = c2_13451->v; ({ const Value t13216[] = {Value((num(element(get(q2_13457, NM(925), SITE(8732)), 0.0)) - 0.13)), add(element(get(q2_13457, NM(925), SITE(8733)), 1.0), Value(0.06))}; invoke(t13215, NM(193), SITE(8734), t13216, uint32_t(2)); }); });
(void)({ const Value t13217 = c2_13451->v; ({ const Value t13218[] = {Value((num(element(get(q2_13457, NM(925), SITE(8735)), 0.0)) - 0.1)), add(element(get(q2_13457, NM(925), SITE(8736)), 1.0), Value(0.24)), add(element(get(q2_13457, NM(925), SITE(8737)), 0.0), Value(0.02)), add(element(get(q2_13457, NM(925), SITE(8738)), 1.0), Value(0.34))}; invoke(t13217, NM(248), SITE(8739), t13218, uint32_t(4)); }); });
if (!truthy(get(q2_13457, NM(933), SITE(8740)))) {
{
(void)({ const Value t13219 = c2_13451->v; ({ const Value t13220[] = {Value((num(element(get(q2_13457, NM(925), SITE(8741)), 0.0)) - 0.16)), Value((num(element(get(q2_13457, NM(925), SITE(8742)), 1.0)) - 0.06))}; invoke(t13219, NM(193), SITE(8743), t13220, uint32_t(2)); }); });
(void)({ const Value t13221 = c2_13451->v; ({ const Value t13222[] = {Value(0.0), Value((num(element(get(q2_13457, NM(925), SITE(8744)), 1.0)) - 0.06)), add(element(get(q2_13457, NM(727), SITE(8745)), 0.0), Value(0.26)), add(element(get(q2_13457, NM(925), SITE(8746)), 1.0), Value(0.04))}; invoke(t13221, NM(248), SITE(8747), t13222, uint32_t(4)); }); });
}
}
(void)({ const Value t13223 = c2_13451->v; invoke(t13223, NM(190), SITE(8748), nullptr, uint32_t(0)); });
if (truthy(get(q2_13457, NM(933), SITE(8749)))) {
{
(void)({ const Value t13224 = c2_13451->v; invoke(t13224, NM(186), SITE(8750), nullptr, uint32_t(0)); });
{ double i_13724 = 0.0;
for (; (i_13724 < 26.0); (i_13724 = (i_13724 + 1.0))) {
{
double X_13725 = ((-0.56) + (1.08 * num(({ const Value t13226[] = {Value(9.0), Value(i_13724)}; call(G.hash_260, undefined, t13226, uint32_t(2)); })))); double Y_13726 = (0.5 + (0.5 * num(({ const Value t13227[] = {Value(11.0), Value(i_13724)}; call(G.hash_260, undefined, t13227, uint32_t(2)); })))); double r_13727 = 0.034;
(void)({ const Value t13228 = c2_13451->v; ({ const Value t13229[] = {Value((X_13725 - r_13727)), Value(Y_13726)}; invoke(t13228, NM(193), SITE(8751), t13229, uint32_t(2)); }); });
(void)({ const Value t13230 = c2_13451->v; ({ const Value t13231[] = {Value(X_13725), Value((Y_13726 - (r_13727 * 1.3))), Value((X_13725 + r_13727)), Value(Y_13726)}; invoke(t13230, NM(248), SITE(8752), t13231, uint32_t(4)); }); });
}
} }
(void)({ const Value t13232 = c2_13451->v; invoke(t13232, NM(190), SITE(8753), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13457, NM(955), SITE(8754)))) {
{
(void)({ const Value t13233 = c2_13451->v; invoke(t13233, NM(186), SITE(8755), nullptr, uint32_t(0)); });
{ double i_13728 = 0.0;
for (; (i_13728 < 16.0); (i_13728 = (i_13728 + 1.0))) {
{
double X_13729 = ((-0.75) + (i_13728 * 0.085));
(void)({ const Value t13235 = c2_13451->v; ({ const Value t13236[] = {Value(X_13729), Value((1.0 + (0.02 * num(({ const Value t13237[] = {Value(i_13728), Value(3.0)}; call(G.hash_260, undefined, t13237, uint32_t(2)); })))))}; invoke(t13235, NM(193), SITE(8756), t13236, uint32_t(2)); }); });
(void)({ const Value t13238 = c2_13451->v; ({ const Value t13239[] = {Value((X_13729 - 0.05)), Value((1.06 + ({ double t13241 = (less(get(q2_13457, NM(955), SITE(8757)), Value(1.0), 1) ? 0.07 : 0.0); (t13241 * num(({ const Value t13240[] = {Value(i_13728), Value(4.0)}; call(G.hash_260, undefined, t13240, uint32_t(2)); }))); })))}; invoke(t13238, NM(192), SITE(8758), t13239, uint32_t(2)); }); });
}
} }
(void)({ const Value t13242 = c2_13451->v; invoke(t13242, NM(190), SITE(8759), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// kit 36169
Value f946(Value c2_13990_p, Value x_13991, Value y_13992, Value m0_13993, Value o_13994) { Globals& G = *now_; Box* c2_13990 = box(c2_13990_p); 
double m3_13995 = (num(m0_13993) * num(({ const Value t14520 = get(o_13994, NM(87), SITE(9530)); truthy(t14520) ? t14520 : Value(1.0); }))); Value id_13996 = ({ const Value t14521[] = {o_13994}; call(G.seedOf_1273, undefined, t14521, uint32_t(1)); }); Value T5_13997 = ({ const Value t14523 = get(o_13994, NM(161), SITE(9531)); !t14523.none() ? t14523 : Value((num(({ const Value t14522 = get(o_13994, NM(912), SITE(9532)); truthy(t14522) ? t14522 : Value(0.0); })) / 1.4)); }); Value base10_13998 = get(o_13994, NM(188), SITE(9533)); Value paint4_13999 = ({ const Value t14525 = ({ const Value t14524 = get(o_13994, NM(302), SITE(9534)); truthy(t14524) ? t14524 : get(o_13994, NM(323), SITE(9535)); }); truthy(t14525) ? t14525 : Value(function(w947, "", 1, {base10_13998}, 2)); }); Value al_14000 = get(c2_13990->v, NM(30), SITE(9536)); double lw_14001 = (num(({ const Value t14526 = get(o_13994, NM(4), SITE(9537)); truthy(t14526) ? t14526 : Value(0.8); })) / m3_13995); bool near13_14002 = (m3_13995 > 38.0); bool fine_14003 = (m3_13995 > 13.0); double edge5_14004 = (0.72 * num(({ const Value t14527[] = {Value(1.0), Value(((m3_13995 - 11.0) / 9.0))}; call(G.min4_1288, undefined, t14527, uint32_t(2)); }))); bool close3_14005 = (m3_13995 > 75.0); Value calm2_14006 = ({ const Value t14530 = ({ const Value t14528 = get(o_13994, NM(918), SITE(9538)); truthy(t14528) ? t14528 : Value(!fine_14003); }); truthy(t14530) ? t14530 : Value(({ Value t14529 = get(o_13994, NM(149), SITE(9539)); !equal(t14529, ({ 0.0; undefined; })); })); });
(void)({ const Value t14531 = c2_13990->v; invoke(t14531, NM(35), SITE(9540), nullptr, uint32_t(0)); });
(void)({ const Value t14532 = c2_13990->v; ({ const Value t14533[] = {x_13991, y_13992}; invoke(t14532, NM(207), SITE(9541), t14533, uint32_t(2)); }); });
if (truthy(get(o_13994, NM(196), SITE(9542)))) {
(void)({ const Value t14534 = c2_13990->v; ({ const Value t14535[] = {Value((-num(get(o_13994, NM(196), SITE(9543)))))}; invoke(t14534, NM(654), SITE(9544), t14535, uint32_t(1)); }); });
}
(void)({ const Value t14536 = c2_13990->v; ({ const Value t14537[] = {Value((num(({ const Value t14538 = get(o_13994, NM(152), SITE(9545)); truthy(t14538) ? t14538 : Value(1.0); })) * m3_13995)), Value((-m3_13995))}; invoke(t14536, NM(182), SITE(9546), t14537, uint32_t(2)); }); });
(void)({ Value t14541 = c2_13990->v; ({ const Value t14540 = ({ const Value t14539 = TX(109); set(c2_13990->v, NM(184), t14539, SITE(9547)); t14539; }); set(t14541, NM(183), t14540, SITE(9548)); t14540; }); });
return made(SHAPE(122), {Value(function(w948, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_13990), 0)}, 0)), Value(edge5_14004), Value(m3_13995), id_13996, T5_13997, base10_13998, paint4_13999, al_14000, Value(lw_14001), Value(near13_14002), Value(fine_14003), Value(close3_14005), calm2_14006, ({ const Value t14542[] = {base10_13998, TX(803), Value(0.34)}; call(G.blend3_1247, undefined, t14542, uint32_t(3)); }), ({ const Value t14543[] = {base10_13998, TX(792), Value(0.7)}; call(G.blend3_1247, undefined, t14543, uint32_t(3)); }), ({ const Value t14544[] = {base10_13998, TX(793), Value(0.5)}; call(G.blend3_1247, undefined, t14544, uint32_t(3)); }), ({ const Value t14545 = get(o_13994, NM(49), SITE(9549)); truthy(t14545) ? t14545 : TX(909); }), Value(less(({ const Value t14546 = get(o_13994, NM(87), SITE(9550)); truthy(t14546) ? t14546 : Value(1.0); }), Value(0.75), 0)), Value((near13_14002 && (Jmod(({ double t14547 = (num(T5_13997) * 0.29); (t14547 + (num(id_13996) * 0.173)); }), 1.0) < 0.034))), ({ const Value t14548[] = {({ const Value t14549 = get(o_13994, NM(919), SITE(9551)); truthy(t14549) ? t14549 : Value(0.0); })}; call(G.clamp4_256, undefined, t14548, uint32_t(1)); }), Value(function(w949, "ring", 0, {Value(fine_14003), al_14000, Value(edge5_14004), Value(reinterpret_cast<uint64_t>(c2_13990), 0), o_13994, Value(lw_14001)}, 0)), Value(function(w950, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_13990), 0)}, 0)), Value(function(w951, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_13990), 0), Value(m3_13995)}, 0)), Value(function(w952, "veil", 1, {Value(fine_14003), Value(reinterpret_cast<uint64_t>(c2_13990), 0)}, 0)), Value(function(w953, "eye", 4, {Value(m3_13995), Value(reinterpret_cast<uint64_t>(c2_13990), 0), Value(close3_14005)}, 0))});
}
// go4 36281
Value f955(double off3_14074, double S37_14075, double up6_14076, Value going2_14045, Value f3_14062, double ph_14044) { Globals& G = *now_; 
if (!truthy(going2_14045)) {
return listed({Value((truthy(f3_14062) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_14077 = Jmod((ph_14044 + off3_14074), 1.0); double d_14078 = 0.62;
if ((p_14077 < d_14078)) {
return listed({Value((S37_14075 * (1.0 - ((2.0 * p_14077) / d_14078)))), Value(0.0)});
}
double u_14079 = ((p_14077 - d_14078) / (1.0 - d_14078)); double v_14080 = ((u_14079 * u_14079) * (3.0 - (2.0 * u_14079)));
return listed({Value((S37_14075 * ((-1.0) + (2.0 * v_14080)))), Value((up6_14076 * Jpow(num(({ const Value t14816[] = {Value((u_14079 * num(G.PI5_1290)))}; call(G.sin4_1285, undefined, t14816, uint32_t(1)); })), 1.2)))});
}
// function 38311
Value w1035(const Call& c) { (void)c;     Value e_14687 = c[0]; Value g_14688 = c[1]; 
return Value(({ Value t16655 = element(g_14688, 0.0); (num(t16655) - num(element(e_14687, 0.0))); }));
}
// text 38869
Value w1050(const Call& c) { (void)c;   const Value N8_14722 = c.fn->held_()[0]; const double x02_14734 = num(c.fn->held_()[1]); const Value z_14735 = c.fn->held_()[2]; const Value y2_14783 = c.fn->held_()[3];  Value t2_14791 = c[0]; Value x_14792 = c[1]; Value u_14793 = c[2]; Value h4_14794 = c[3]; Value f3_14795 = c[4]; Value w_14796 = c[5]; Value a2_14797 = c[6]; 
return ({ const Value t16841 = N8_14722; ({ const Value t16842[] = {t2_14791, Value((x02_14734 + (num(x_14792) * num(z_14735)))), add(y2_14783, Value((num(u_14793) * num(z_14735)))), Value((num(h4_14794) * num(z_14735))), f3_14795, w_14796, a2_14797}; invoke(t16841, NM(39), SITE(10981), t16842, uint32_t(7)); }); });
}
// far7 39717
Value f1101(Value X_15100, Value i_15073) { Globals& G = *now_; 
double d_15101 = std::fabs((num(X_15100) - num(get(i_15073, NM(78), SITE(11456)))));
return ({ const Value t17497[] = {Value(G.KERB2_1478), Value(Jmin(28.1, num(({ Value t17500 = ({ const Value t17498[] = {Value(d_15101)}; call(G.laneZ2_1477, undefined, t17498, uint32_t(1)); }); add(t17500, ({ const Value t17499[] = {Value(d_15101)}; call(G.inner_1371, undefined, t17499, uint32_t(1)); })); })))), ({ const Value t17501[] = {Value(d_15101), Value(44.0), Value(78.0)}; call(G.ease_259, undefined, t17501, uint32_t(3)); })}; call(G.mix3_257, undefined, t17497, uint32_t(3)); });
}
Value w1101(const Call& c) { (void)c; const Value i_15073 = c.fn->held_()[0]; return Value(f1101(c[0], i_15073)); }
// function 40821
Value w1247(const Call& c) { (void)c;     Value S38_15554 = c[0]; 
return ({ Obj* t19398 = object(5); copyInto(t19398, ({ const Value t19399 = S38_15554; ({ const Value t19400[] = {({ const Value t19401 = S38_15554; ({ const Value t19402[] = {TX(40), TX(1012)}; invoke(t19401, NM(1066), SITE(12583), t19402, uint32_t(2)); }); })}; invoke(t19399, NM(700), SITE(12584), t19400, uint32_t(1)); }); })); t19398->put(NM(826), Value(1.0)); t19398->put(NM(113), Value(2.0)); t19398->put(NM(114), TX(1357)); t19398->put(NM(103), Value(1.0)); Value{t19398}; });
}
// function 41024
static Sleeper g1286(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_15628 = c.fn->held_()[0]; const Value S37_15626 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19818 = m3_15628; ({ const Value t19819[] = {add(element(get(S37_15626, NM(353), SITE(12883)), 1.0), Value(1.0)), get(m3_15628, NM(146), SITE(12884)), made(SHAPE(229), {Value(3.0)})}; invoke(t19818, NM(1065), SITE(12885), t19819, uint32_t(3)); }); })});
(void)({ const bool t19820 = true; set(m3_15628, NM(1073), Value(t19820), SITE(12886)); t19820; });
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43123
Value w1555(const Call& c) { (void)c;   const Value b_16241 = c.fn->held_()[0];  Value a2_16251 = c[0]; Value i_16252 = c[1]; 
(void)({ Value t24276 = element(b_16241, i_16252); ({ const Value t24275 = ({ Value t24274 = get(a2_16251, NM(7), SITE(15854)); add(t24274, Value((num(get(a2_16251, NM(152), SITE(15855))) * 0.5))); }); set(t24276, NM(7), t24275, SITE(15856)); t24275; }); });
(void)({ Value t24278 = element(b_16241, i_16252); ({ const Value t24277 = get(a2_16251, NM(152), SITE(15857)); set(t24278, NM(152), t24277, SITE(15858)); t24277; }); });
return undefined;
}
// function 43647
static Sleeper g1607(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16430 = c[0]; 
Value a2_16431 = ({ const Value t25385 = S37_16430; ({ const Value t25386[] = {({ const Value t25387 = S37_16430; ({ const Value t25388[] = {TX(1062), TX(40), TX(1013), TX(1293)}; invoke(t25387, NM(1066), SITE(16578), t25388, uint32_t(4)); }); }), TX(13)}; invoke(t25385, NM(1067), SITE(16579), t25386, uint32_t(2)); }); }); Value b_16432 = ({ const Value t25389 = S37_16430; ({ const Value t25390[] = {({ const Value t25391 = S37_16430; ({ const Value t25392[] = {TX(1236), TX(1013)}; invoke(t25391, NM(1066), SITE(16580), t25392, uint32_t(2)); }); }), TX(13)}; invoke(t25389, NM(1067), SITE(16581), t25390, uint32_t(2)); }); });
(void)({ const Value t25394 = ({ const Value t25393 = ({ 0.0; undefined; }); set(b_16432, NM(58), t25393, SITE(16582)); t25393; }); set(a2_16431, NM(58), t25394, SITE(16583)); t25394; });
(void)({ const Value t25395 = b_16432; const Value t25397 = get(t25395, NM(7), SITE(16584)); const double t25398 = (num(t25397) - 1.0); set(t25395, NM(7), Value(t25398), SITE(16585)); t25398; });
(void)({ const Value t25399 = S37_16430; ({ const Value t25400[] = {({ const Value t25401 = b_16432; ({ const Value t25402[] = {Value((G.SCOPE_1471 + 1.7)), Value(26.8), G.slow2_1506}; invoke(t25401, NM(1065), SITE(16586), t25402, uint32_t(3)); }); })}; invoke(t25399, NM(348), SITE(16587), t25400, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25403 = a2_16431; ({ const Value t25404[] = {Value((G.SCOPE_1471 - 0.55)), Value(27.35), G.slow2_1506}; invoke(t25403, NM(1065), SITE(16588), t25404, uint32_t(3)); }); })});
(void)({ const double t25405 = 1.0; set(a2_16431, NM(152), Value(t25405), SITE(16589)); t25405; });
(void)(co_await Each{({ const Value t25406 = a2_16431; ({ const Value t25407[] = {TX(1309), ({ const Value t25408 = S37_16430; ({ const Value t25409[] = {Value(9.0), Value(16.0)}; invoke(t25408, NM(153), SITE(16590), t25409, uint32_t(2)); }); })}; invoke(t25406, NM(1069), SITE(16591), t25407, uint32_t(2)); }); })});
(void)({ const double t25410 = (-1.0); set(b_16432, NM(152), Value(t25410), SITE(16592)); t25410; });
(void)(co_await Each{({ const Value t25411 = S37_16430; ({ const Value t25412[] = {({ const Value t25413 = a2_16431; ({ const Value t25414[] = {TX(817), Value(2.6)}; invoke(t25413, NM(1069), SITE(16593), t25414, uint32_t(2)); }); }), ({ const Value t25415 = b_16432; ({ const Value t25416[] = {TX(1023), Value(2.6)}; invoke(t25415, NM(1069), SITE(16594), t25416, uint32_t(2)); }); })}; invoke(t25411, NM(305), SITE(16595), t25412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25417 = a2_16431; ({ const Value t25418[] = {Value((G.SCOPE_1471 + 0.9)), Value(26.4), G.slow2_1506}; invoke(t25417, NM(1065), SITE(16596), t25418, uint32_t(3)); }); })});
(void)({ const Value t25419 = S37_16430; ({ const Value t25420[] = {({ const Value t25421 = a2_16431; ({ const Value t25422[] = {Value((G.SCOPE_1471 + 2.2)), Value(26.6), G.slow2_1506}; invoke(t25421, NM(1065), SITE(16597), t25422, uint32_t(3)); }); })}; invoke(t25419, NM(348), SITE(16598), t25420, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25423 = b_16432; ({ const Value t25424[] = {Value((G.SCOPE_1471 - 0.55)), Value(27.3), G.slow2_1506}; invoke(t25423, NM(1065), SITE(16599), t25424, uint32_t(3)); }); })});
(void)({ const double t25425 = 1.0; set(b_16432, NM(152), Value(t25425), SITE(16600)); t25425; });
(void)({ const double t25426 = 1.0; set(a2_16431, NM(152), Value(t25426), SITE(16601)); t25426; });
(void)(co_await Each{({ const Value t25427 = S37_16430; ({ const Value t25428[] = {({ const Value t25429 = b_16432; ({ const Value t25430[] = {TX(1309), ({ const Value t25431 = S37_16430; ({ const Value t25432[] = {Value(7.0), Value(12.0)}; invoke(t25431, NM(153), SITE(16602), t25432, uint32_t(2)); }); })}; invoke(t25429, NM(1069), SITE(16603), t25430, uint32_t(2)); }); }), ({ const Value t25433 = a2_16431; ({ const Value t25434[] = {TX(87), Value(8.0)}; invoke(t25433, NM(1069), SITE(16604), t25434, uint32_t(2)); }); })}; invoke(t25427, NM(305), SITE(16605), t25428, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25435 = S37_16430; ({ const Value t25436[] = {({ const Value t25437 = a2_16431; ({ const Value t25438[] = {Value((G.SCOPE_1471 + 4.8)), Value(26.4), G.slow2_1506}; invoke(t25437, NM(1065), SITE(16606), t25438, uint32_t(3)); }); }), ({ const Value t25439 = b_16432; ({ const Value t25440[] = {Value((G.SCOPE_1471 + 3.9)), Value(26.5), G.slow2_1506}; invoke(t25439, NM(1065), SITE(16607), t25440, uint32_t(3)); }); })}; invoke(t25435, NM(305), SITE(16608), t25436, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25441[] = {S37_16430, a2_16431, b_16432, ({ const Value t25442 = S37_16430; ({ const Value t25443[] = {Value(8.0), Value(14.0)}; invoke(t25442, NM(153), SITE(16609), t25443, uint32_t(2)); }); })}; call(G.chat_6656, undefined, t25441, uint32_t(4)); })});
(void)(co_await Each{({ const Value t25444 = S37_16430; ({ const Value t25445[] = {({ const Value t25446 = a2_16431; ({ const Value t25447[] = {TX(1023), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25446, NM(1069), SITE(16610), t25447, uint32_t(3)); }); }), ({ const Value t25448 = b_16432; ({ const Value t25449[] = {TX(817), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25448, NM(1069), SITE(16611), t25449, uint32_t(3)); }); })}; invoke(t25444, NM(305), SITE(16612), t25445, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25450 = S37_16430; ({ const Value t25451[] = {({ const Value t25452 = a2_16431; ({ const Value t25453[] = {Value(1.0), G.slow2_1506}; invoke(t25452, NM(585), SITE(16613), t25453, uint32_t(2)); }); }), ({ const Value t25454 = b_16432; ({ const Value t25455[] = {Value(1.0), G.slow2_1506}; invoke(t25454, NM(585), SITE(16614), t25455, uint32_t(2)); }); })}; invoke(t25450, NM(305), SITE(16615), t25451, uint32_t(2)); }); })});
co_return undefined;
}
Value w1607(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1607(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43739
Value w1623(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16464 = c.fn->held_()[0];  Value a2_16466 = c[0]; Value i_16467 = c[1]; 
return ({ const Value t25674 = a2_16466; ({ const Value t25675[] = {Value(({ double t25676 = (num(get(S37_16464, NM(7), SITE(16750))) - 1.5); (t25676 + (num(i_16467) * 1.5)); })), get(S37_16464, NM(146), SITE(16751)), G.slow2_1506}; invoke(t25674, NM(1065), SITE(16752), t25675, uint32_t(3)); }); });
}
// hourAt 52153
Value f1845(Value tz_18227, Value when2_18228) { if (missing(when2_18228)) when2_18228 = construct(global(NM(545), SITE(19855)), nullptr, uint32_t(0)); 
{ try {
Value p_18229 = ({ const Value t30240 = global(NM(51), SITE(19856)); ({ const Value t30241[] = {({ const Value t30245 = ({ const Value t30243 = ({ const Value t30242[] = {TX(1715), made(SHAPE(353), {tz_18227, TX(1716), TX(1716), TX(1717)})}; construct(get(global(NM(1303), SITE(19857)), NM(1304), SITE(19858)), t30242, uint32_t(2)); }); ({ const Value t30244[] = {when2_18228}; invoke(t30243, NM(1305), SITE(19859), t30244, uint32_t(1)); }); }); ({ const Value t30246[] = {Value(function(w1846, "", 1, {}, 2))}; invoke(t30245, NM(16), SITE(19860), t30246, uint32_t(1)); }); })}; invoke(t30240, NM(646), SITE(19861), t30241, uint32_t(1)); }); });
return Value(({ double t30247 = num(get(p_18229, NM(140), SITE(19862))); (t30247 + (num(get(p_18229, NM(1301), SITE(19863))) / 60.0)); }));
}
 catch (Thrown& t30239) { (void)t30239; 
return ({ Value t30250 = ({ const Value t30248 = when2_18228; invoke(t30248, NM(1306), SITE(19864), nullptr, uint32_t(0)); }); add(t30250, Value((num(({ const Value t30249 = when2_18228; invoke(t30249, NM(1307), SITE(19865), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// ends4 56294
double f1963(Value X_19028, double w_19029, Value t_18996) { 
return Jmin(1.0, Jmax(0.0, (({ double t31893 = (num(X_19028) - num(get(t_18996, NM(134), SITE(20805)))); Jmin(t31893, (num(get(t_18996, NM(135), SITE(20806))) - num(X_19028))); }) / w_19029)));
}
// function 56560
Value w2031(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_19263 = c.fn->held_()[0];  Value i_19272 = c[0]; 
return ({ const Value t32179[] = {element(get(R5_19263, NM(1194), SITE(20981)), i_19272)}; call(G.nearOf_274, undefined, t32179, uint32_t(1)); });
}
// share9 57102
double f2054(double s2_19637, double k_19638) { 
return (s2_19637 / (s2_19637 + k_19638));
}
// cliffsides 59286
Value f2113(double n3_20459, Value z_20460, double dx_20461, double i0_20462, double N8_20463, Value x02_20464, Value Y2_20465, Value world_19937, Box* land2_19953, Value FRONT3_20078, Box* f3_19956, Box* tone3_20035, Box* frost_20025, Box* L3_19992, Box* c2_19935, Box* SP_20037, Box* dz_19948, Box* PX_19971, Box* PY_19972, Value box10_19936, Box* right_19970, Box* sunX_19977, Box* w_19940, Box* bot_19969, Box* ground5_20028, Box* rock3_20029, Box* snowy7_20024, Box* white2_19986, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
(void)({ const double t35316 = n3_20459; set(G.ROCK_1986, NM(153), Value(t35316), SITE(22837)); t35316; });
(void)({ Value t35318 = G.ROCK_1986; ({ const Value t35317 = Value(array()); set(t35318, NM(210), t35317, SITE(22838)); t35317; }); });
Value id_20466 = get(get(world_19937, NM(79), SITE(22839)), NM(50), SITE(22840)); bool dry7_20467 = equal(id_20466, TX(35)); Value from3_20468 = ({ const Value t35319 = element(G.STEEP__1982, id_20466); truthy(t35319) ? t35319 : Value(0.84); }); Value R5_20469 = element(get(land2_19953->v, NM(778), SITE(22841)), n3_20459); double gap3_20470 = Jmax(1.0, Jround((15.0 / dx_20461))); bool wet__20471 = (equal(id_20466, TX(97)) || equal(id_20466, TX(164))); Value warm__20472 = f2101(id_20466, rock3_20029, ground5_20028);
for (Walk t35320(get(land2_19953->v, NM(1421), SITE(22842))); t35320.next();) { Value b_20473 = t35320.now();
{
if (truthy(({ const Value t35321 = get(b_20473, NM(404), SITE(22843)); truthy(t35321) ? t35321 : Value(less(get(b_20473, NM(485), SITE(22844)), Value((dry7_20467 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_20474 = Jmax(1.0, (std::ceil((({ double t35322 = (num(get(b_20473, NM(78), SITE(22845))) - 60.0); (t35322 - (num(z_20460) * 0.16)); }) / dx_20461)) - i0_20462)); double e_20475 = Jmin((N8_20463 - 2.0), (std::floor((num(({ Value t35323 = add(get(b_20473, NM(76), SITE(22846)), Value(60.0)); add(t35323, Value((num(z_20460) * 0.16))); })) / dx_20461)) - i0_20462));
if ((e_20475 <= a2_20474)) {
continue;
}
Value z2_20476 = (less(Value((n3_20459 + 1.0)), lengthOf(G.Z3_1984, SITE(22847)), 0) ? element(G.Z3_1984, (n3_20459 + 1.0)) : FRONT3_20078); double dx2_20477 = ((G.STEP7_1985 * num(z2_20476)) / num(f3_19956->v)); Value R22_20478 = (less(Value((n3_20459 + 1.0)), lengthOf(G.Z3_1984, SITE(22849)), 0) ? element(get(land2_19953->v, NM(778), SITE(22848)), (n3_20459 + 1.0)) : null);
if ((equal(id_20466, TX(43)) && less(get(b_20473, NM(485), SITE(22850)), Value(18.0), 1))) {
{
Value scrub2_20481 = ({ const Value t35324[] = {f2386(z_20460, f2382(({ const Value t35325 = L3_19992->v; ({ const Value t35326[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t35325, NM(302), SITE(22851), t35326, uint32_t(1)); }); }), Value(0.7), snowy7_20024, white2_19986), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963)}; call(G.css2_1915, undefined, t35324, uint32_t(1)); });
double from__20482 = (-1.0);
{ double i_20483 = a2_20474;
for (; (i_20483 <= (e_20475 + 1.0)); (i_20483 = (i_20483 + 1.0))) {
{
bool in__20484 = ((i_20483 <= e_20475) && less(({ const Value t35328 = land2_19953->v; ({ const Value t35329[] = {Value(((i0_20462 + i_20483) * dx_20461)), z_20460}; invoke(t35328, NM(338), SITE(22852), t35329, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__20484 && (from__20482 < 0.0))) {
(void)(from__20482 = i_20483);
}
if ((!in__20484 && (from__20482 >= 0.0))) {
{
if ((({ double t35330 = i_20483; (t35330 - from__20482); }) > 1.0)) {
{
(void)({ const Value t35331 = c2_19935->v; invoke(t35331, NM(186), SITE(22853), nullptr, uint32_t(0)); });
{ double j_20485 = from__20482;
for (; ({ double t35333 = j_20485; (t35333 < i_20483); }); (j_20485 = (j_20485 + 1.0))) {
{
double X_20486 = ((i0_20462 + j_20485) * dx_20461);
(void)({ const Value t35334 = c2_19935->v; ({ const Value t35335[] = {add(x02_20464, Value(({ double t35336 = j_20485; (t35336 * num(SP_20037->v)); }))), Value(({ Value t35346 = element(Y2_20465, j_20485); (num(t35346) - (less(z_20460, Value(700.0), 0) ? ({ double t35345 = ({ double t35341 = (num(f3_19956->v) / num(add(z_20460, dz_19948->v))); (t35341 * num(({ const Value t35337[] = {Value((({ double t35340 = ({ double t35338 = j_20485; (t35338 - from__20482); }); Jmin(t35340, ({ double t35339 = (i_20483 - 1.0); (t35339 - j_20485); })); }) * dx_20461)), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t35337, uint32_t(3)); }))); }); (t35345 * Jmax(0.0, ({ double t35344 = (1.3 + (2.2 * num(({ const Value t35342[] = {get(world_19937, NM(144), SITE(22854)), Value((1754.0 + n3_20459)), Value((X_20486 / 6.5))}; call(G.noise_261, undefined, t35342, uint32_t(3)); })))); (t35344 + (1.1 * num(({ const Value t35343[] = {get(world_19937, NM(144), SITE(22855)), Value((1755.0 + n3_20459)), Value((X_20486 / 1.7))}; call(G.noise_261, undefined, t35343, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t35334, NM(192), SITE(22856), t35335, uint32_t(2)); }); });
}
} }
{ double j_20487 = (i_20483 - 1.0);
for (; ({ double t35348 = j_20487; (t35348 >= from__20482); }); (j_20487 = (j_20487 - 1.0))) {
{
double X_20488 = ((i0_20462 + j_20487) * dx_20461);
(void)({ const Value t35349 = c2_19935->v; ({ const Value t35350[] = {f2365(Value(X_20488), z2_20476, carX_19966, s2_19958, f3_19956, dz_19948), Value((({ Value t35351 = element(Y2_20465, j_20487); Jmax(num(t35351), f2366(f2114(X_20488, R22_20478, land2_19953, n3_20459, f3_19956, dx2_20477, world_19937), z2_20476, yh_19968, H0_19965, f3_19956, dz_19948)); }) + 1.0))}; invoke(t35349, NM(192), SITE(22857), t35350, uint32_t(2)); }); });
}
} }
(void)({ const Value t35352 = c2_19935->v; invoke(t35352, NM(191), SITE(22858), nullptr, uint32_t(0)); });
(void)({ const Value t35353 = scrub2_20481; set(c2_19935->v, NM(27), t35353, SITE(22859)); t35353; });
(void)({ const Value t35354 = c2_19935->v; invoke(t35354, NM(188), SITE(22860), nullptr, uint32_t(0)); });
}
}
(void)(from__20482 = (-1.0));
}
}
}
} }
}
}
if (((less(z_20460, Value(300.0), 0) && (equal(id_20466, TX(43)) || equal(id_20466, TX(36)))) && less(get(b_20473, NM(485), SITE(22861)), Value(18.0), 1))) {
{
double G17_20489 = 3.2; double m3_20490 = (num(f3_19956->v) / num(add(z_20460, dz_19948->v))); Value bushes_20491 = Value(array()); Value blocks4_20492 = Value(array());
{ Box* q2_20494 = box(Value(std::floor((((i0_20462 + a2_20474) * dx_20461) / G17_20489))));
for (bool t35355 = false;; t35355 = true) { if (t35355) { q2_20494 = box(q2_20494->v); (q2_20494->v = Value((num(q2_20494->v) + 1.0)));
 } if (!((num(q2_20494->v) * G17_20489) < ((i0_20462 + e_20475) * dx_20461))) break;
{ Box* k2_20495 = box(Value(0.0));
for (bool t35356 = false;; t35356 = true) { if (t35356) { k2_20495 = box(k2_20495->v); (k2_20495->v = Value((num(k2_20495->v) + 1.0)));
 } if (!less(k2_20495->v, Value(2.0), 0)) break;
{
Value h5_20496 = Value(function(w2115, "h5", 1, {world_19937, Value(n3_20459), Value(reinterpret_cast<uint64_t>(k2_20495), 0), Value(reinterpret_cast<uint64_t>(q2_20494), 0)}, 2)); double X_20497 = (num(({ Value t35357 = q2_20494->v; add(t35357, f2115(Value(0.0), world_19937, n3_20459, k2_20495, q2_20494)); })) * G17_20489); Value r_20498 = f2115(Value(1.0), world_19937, n3_20459, k2_20495, q2_20494);
if ((less(r_20498, Value(0.62), 1) || ({ Value t35360 = ({ const Value t35358 = land2_19953->v; ({ const Value t35359[] = {Value(X_20497), z_20460}; invoke(t35358, NM(338), SITE(22862), t35359, uint32_t(2)); }); }); less(t35360, Value((num(get(b_20473, NM(485), SITE(22863))) * 0.6)), 0); }))) {
continue;
}
double y12_20499 = f2366(({ Value t35363 = get(R5_20469, NM(209), SITE(22864)); element(t35363, ({ const Value t35361 = land2_19953->v; ({ const Value t35362[] = {Value(n3_20459), f3_19956->v, Value(Jround((X_20497 / dx_20461)))}; invoke(t35361, NM(1420), SITE(22865), t35362, uint32_t(3)); }); })); }), z_20460, yh_19968, H0_19965, f3_19956, dz_19948); double y2_20500 = f2366(f2114(X_20497, R22_20478, land2_19953, n3_20459, f3_19956, dx2_20477, world_19937), z2_20476, yh_19968, H0_19965, f3_19956, dz_19948); Value u_20501 = (truthy(k2_20495->v) ? f2115(Value(2.0), world_19937, n3_20459, k2_20495, q2_20494) : Value((0.1 * num(f2115(Value(2.0), world_19937, n3_20459, k2_20495, q2_20494))))); Value x_20502 = ({ const Value t35364[] = {f2365(Value(X_20497), z_20460, carX_19966, s2_19958, f3_19956, dz_19948), f2365(Value(X_20497), z2_20476, carX_19966, s2_19958, f3_19956, dz_19948), u_20501}; call(G.mix3_257, undefined, t35364, uint32_t(3)); }); Value y_20503 = ({ const Value t35365[] = {Value(y12_20499), Value(Jmax(y12_20499, y2_20500)), u_20501}; call(G.mix3_257, undefined, t35365, uint32_t(3)); }); Value M8_20504 = ({ const Value t35366[] = {Value(m3_20490), Value((num(f3_19956->v) / num(add(z2_20476, dz_19948->v)))), u_20501}; call(G.mix3_257, undefined, t35366, uint32_t(3)); });
if (((({ double t35370 = (y12_20499 - f2366(({ Value t35369 = get(R5_20469, NM(209), SITE(22866)); element(t35369, ({ const Value t35367 = land2_19953->v; ({ const Value t35368[] = {Value(n3_20459), f3_19956->v, Value(Jround(((X_20497 + 5.0) / dx_20461)))}; invoke(t35367, NM(1420), SITE(22867), t35368, uint32_t(3)); }); })); }), z_20460, yh_19968, H0_19965, f3_19956, dz_19948)); (t35370 > (6.0 * num(M8_20504))); }) || less(x_20502, Value((num(get(box10_19936, NM(7), SITE(22868))) - 20.0)), 0)) || less(x_20502, add(right_19970->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t35371 = (less(r_20498, Value(0.44), 0) ? bushes_20491 : blocks4_20492); ({ const Value t35372[] = {listed({x_20502, y_20503, Value(((less(r_20498, Value(0.44), 0) ? (0.7 + (1.1 * num(f2115(Value(3.0), world_19937, n3_20459, k2_20495, q2_20494)))) : (0.4 + ({ double t35373 = (0.9 * num(f2115(Value(3.0), world_19937, n3_20459, k2_20495, q2_20494))); (t35373 * num(f2115(Value(3.0), world_19937, n3_20459, k2_20495, q2_20494))); }))) * num(M8_20504))), h5_20496})}; invoke(t35371, NM(2), SITE(22869), t35372, uint32_t(1)); }); });
}
} }
} }

(void)f2116(bushes_20491, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_19935, tone3_20035, z_20460, frost_20025, L3_19992, snowy7_20024, white2_19986, ground5_20028, airy2_20033, st4_19938, here3_19963);
(void)f2116(blocks4_20492, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_19935, tone3_20035, z_20460, frost_20025, L3_19992, snowy7_20024, white2_19986, ground5_20028, airy2_20033, st4_19938, here3_19963);
}
}
for (Walk t35374(listed({Value((-1.0)), Value(1.0)})); t35374.next();) { Value way3_20513 = t35374.now();
{
Value runs5_20514 = Value(array());
double run9_20516 = (-1.0); double last4_20517 = (-1.0);
{ double i_20533 = a2_20474;
for (; (i_20533 <= (e_20475 + 1.0)); (i_20533 = (i_20533 + 1.0))) {
{
double X_20534 = ((i0_20462 + i_20533) * dx_20461); double k2_20535 = ((i_20533 > e_20475) ? 0.0 : f2117(X_20534, Value(i_20533), way3_20513, R5_20469, land2_19953, n3_20459, f3_19956, i0_20462, dx_20461, z_20460, z2_20476, R22_20478, dx2_20477, world_19937));
if ((((i_20533 <= e_20475) && less(Value(k2_20535), add(from3_20468, Value((0.3 * num(({ const Value t35376[] = {get(world_19937, NM(144), SITE(22870)), Value((1744.0 + n3_20459)), Value((X_20534 / 9.0))}; call(G.noise_261, undefined, t35376, uint32_t(3)); }))))), 1)) && (less(({ const Value t35377 = land2_19953->v; ({ const Value t35378[] = {Value(X_20534), z_20460}; invoke(t35377, NM(338), SITE(22871), t35378, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t35379 = land2_19953->v; ({ const Value t35380[] = {Value(X_20534), z2_20476}; invoke(t35379, NM(338), SITE(22872), t35380, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_20516 < 0.0)) {
(void)(run9_20516 = i_20533);
}
(void)(last4_20517 = i_20533);
}
} else {
if (((run9_20516 >= 0.0) && ((i_20533 > e_20475) || (({ double t35381 = i_20533; (t35381 - last4_20517); }) > gap3_20470)))) {
{
if (({ double t35383 = (({ double t35382 = last4_20517; (t35382 - run9_20516); }) * dx_20461); (t35383 > (equal(id_20466, TX(43)) ? 4.0 : 14.0)); })) {
(void)({ const Value t35384 = runs5_20514; ({ const Value t35385[] = {listed({Value(run9_20516), Value(last4_20517)})}; invoke(t35384, NM(2), SITE(22873), t35385, uint32_t(1)); }); });
}
(void)(run9_20516 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_20514, SITE(22874)))) {
continue;
}
double lit7_20518 = (((num(way3_20513) * ({ double t35386 = (num(sunX_19977->v) - num(get(box10_19936, NM(7), SITE(22875)))); (t35386 - (num(w_19940->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86);
double G17_20520 = 6.0;
double M_2_20523 = (num(f3_19956->v) / num(add(z_20460, dz_19948->v))); bool rough_20524 = (less(z_20460, Value(300.0), 0) && (equal(id_20466, TX(43)) || equal(id_20466, TX(36))));

{ double e__20571 = (num(lengthOf(runs5_20514, SITE(22876))) - 1.0);
for (; (e__20571 >= 0.0); (e__20571 = (e__20571 - 1.0))) {
{
const Value t35388 = listOf(element(runs5_20514, e__20571)); Value p_20572 = element(t35388, 0.0); Value q2_20573 = element(t35388, 1.0); Value o_20574 = Value(array());
{ Value j_20577 = p_20572;
for (; less(j_20577, q2_20573, 2); (j_20577 = Value((num(j_20577) + 1.0)))) {
(void)({ const Value t35390 = o_20574; ({ const Value t35391[] = {listed({add(x02_20464, Value(({ Value t35392 = j_20577; (num(t35392) * num(SP_20037->v)); }))), element(Y2_20465, j_20577)})}; invoke(t35390, NM(2), SITE(22877), t35391, uint32_t(1)); }); });
} }
{ Value j_20578 = q2_20573;
for (; less(j_20578, p_20572, 3); (j_20578 = Value((num(j_20578) - 1.0)))) {
(void)({ const Value t35394 = o_20574; ({ const Value t35395[] = {f2120(j_20578, 1.0, i0_20462, dx_20461, way3_20513, from3_20468, world_19937, n3_20459, x02_20464, SP_20037, PX_19971, z2_20476, Y2_20465, PY_19972, R5_20469, land2_19953, f3_19956, z_20460, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965)}; invoke(t35394, NM(2), SITE(22878), t35395, uint32_t(1)); }); });
} }
double area5_20575 = 0.0; double len__20576 = 0.0;
{ double i_20579 = 0.0; double j_20580 = (num(lengthOf(o_20574, SITE(22879))) - 1.0);
for (; ({ double t35398 = i_20579; less(Value(t35398), lengthOf(o_20574, SITE(22880)), 0); }); (void)(j_20580 = ({ const double t35396 = i_20579; i_20579 = (t35396 + 1.0); t35396; }))) {
{
(void)(area5_20575 = ({ double t35402 = area5_20575; (t35402 + ({ double t35401 = ({ Value t35399 = element(element(o_20574, j_20580), 0.0); (num(t35399) * num(element(element(o_20574, i_20579), 1.0))); }); (t35401 - ({ Value t35400 = element(element(o_20574, i_20579), 0.0); (num(t35400) * num(element(element(o_20574, j_20580), 1.0))); })); })); }));
(void)(len__20576 = ({ double t35406 = len__20576; (t35406 + ({ double t35405 = ({ Value t35403 = element(element(o_20574, i_20579), 0.0); (num(t35403) - num(element(element(o_20574, j_20580), 0.0))); }); Jhypot(t35405, ({ Value t35404 = element(element(o_20574, i_20579), 1.0); (num(t35404) - num(element(element(o_20574, j_20580), 1.0))); })); })); }));
}
} }
if (({ double t35407 = std::fabs(area5_20575); (t35407 < (4.0 * len__20576)); })) {
{
(void)({ const Value t35408 = runs5_20514; ({ const Value t35409[] = {Value(e__20571), Value(1.0)}; invoke(t35408, NM(349), SITE(22881), t35409, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t35410 = get(G.ROCK_1986, NM(210), SITE(22882)); ({ const Value t35411[] = {o_20574}; invoke(t35410, NM(2), SITE(22883), t35411, uint32_t(1)); }); });
}
} }
double lip_20527 = ((n3_20459 == (num(lengthOf(G.Z3_1984, SITE(22884))) - 1.0)) ? 0.05 : 0.0);
if (rough_20524) {
{
(void)f2122(lip_20527, 1.03, 2.2, c2_19935, runs5_20514, x02_20464, SP_20037, Y2_20465, land2_19953, i0_20462, dx_20461, z_20460, M_2_20523, world_19937, n3_20459, way3_20513, from3_20468, PX_19971, z2_20476, PY_19972, R5_20469, f3_19956, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965, bot_19969);
(void)({ Value t35418 = c2_19935->v; ({ const Value t35417 = ({ const Value t35412[] = {f2386(z_20460, ({ const Value t35415 = ({ const Value t35413[] = {({ const Value t35414[] = {warm__20472, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_1916, undefined, t35414, uint32_t(3)); }), ground5_20028->v, Value(0.25)}; call(G.mixc2_1916, undefined, t35413, uint32_t(3)); }); ({ const Value t35416[] = {Value(function(w2124, "", 1, {Value(lit7_20518)}, 2))}; invoke(t35415, NM(16), SITE(22885), t35416, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963)}; call(G.css2_1915, undefined, t35412, uint32_t(1)); }); set(t35418, NM(27), t35417, SITE(22886)); t35417; }); });
(void)({ const Value t35419 = c2_19935->v; invoke(t35419, NM(188), SITE(22887), nullptr, uint32_t(0)); });
}
}
(void)f2122(lip_20527, 1.0, (rough_20524 ? 0.8 : 0.0), c2_19935, runs5_20514, x02_20464, SP_20037, Y2_20465, land2_19953, i0_20462, dx_20461, z_20460, M_2_20523, world_19937, n3_20459, way3_20513, from3_20468, PX_19971, z2_20476, PY_19972, R5_20469, f3_19956, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965, bot_19969);
(void)({ Value t35424 = c2_19935->v; ({ const Value t35423 = ({ const Value t35420[] = {f2386(z_20460, ({ const Value t35421 = warm__20472; ({ const Value t35422[] = {Value(function(w2125, "", 1, {Value(lit7_20518)}, 2))}; invoke(t35421, NM(16), SITE(22888), t35422, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963)}; call(G.css2_1915, undefined, t35420, uint32_t(1)); }); set(t35424, NM(27), t35423, SITE(22889)); t35423; }); });
(void)({ const Value t35425 = c2_19935->v; invoke(t35425, NM(188), SITE(22890), nullptr, uint32_t(0)); });
(void)f2122(0.74, 1.12, MISSING, c2_19935, runs5_20514, x02_20464, SP_20037, Y2_20465, land2_19953, i0_20462, dx_20461, z_20460, M_2_20523, world_19937, n3_20459, way3_20513, from3_20468, PX_19971, z2_20476, PY_19972, R5_20469, f3_19956, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965, bot_19969);
(void)({ Value t35431 = c2_19935->v; ({ const Value t35430 = ({ const Value t35426[] = {f2386(z_20460, ({ const Value t35428 = ({ const Value t35427[] = {warm__20472, (wet__20471 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground5_20028->v), Value((wet__20471 ? 0.5 : 0.3))}; call(G.mixc2_1916, undefined, t35427, uint32_t(3)); }); ({ const Value t35429[] = {Value(function(w2126, "", 2, {Value(lit7_20518), Value(wet__20471)}, 2))}; invoke(t35428, NM(16), SITE(22891), t35429, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), Value(0.7)}; call(G.css2_1915, undefined, t35426, uint32_t(2)); }); set(t35431, NM(27), t35430, SITE(22892)); t35430; }); });
if (!rough_20524) {
(void)({ const Value t35432 = c2_19935->v; invoke(t35432, NM(188), SITE(22893), nullptr, uint32_t(0)); });
}
if (less(z_20460, Value(600.0), 0)) {
{
(void)({ const Value t35433 = c2_19935->v; invoke(t35433, NM(186), SITE(22894), nullptr, uint32_t(0)); });
for (Walk t35434(runs5_20514); t35434.next();) { const Value t35435 = listOf(t35434.now()); Value p_20585 = element(t35435, 0.0); Value q2_20586 = element(t35435, 1.0);
{ Value j_20587 = p_20585;
for (; less(j_20587, q2_20586, 2); (j_20587 = Value((num(j_20587) + 1.0)))) {
{
Value h5_20588 = ({ const Value t35437[] = {get(world_19937, NM(144), SITE(22895)), Value((1746.0 + n3_20459)), add(Value(i0_20462), j_20587)}; call(G.hash_260, undefined, t35437, uint32_t(3)); });
if (less(h5_20588, Value(0.16), 1)) {
continue;
}
Value x_20589 = add(x02_20464, Value(({ Value t35438 = j_20587; (num(t35438) * num(SP_20037->v)); }))); Value y_20590 = ({ Value t35439 = element(Y2_20465, j_20587); add(t35439, Value((60.0 * num(h5_20588)))); }); Value foot_2_20591 = f2120(j_20587, 0.9, i0_20462, dx_20461, way3_20513, from3_20468, world_19937, n3_20459, x02_20464, SP_20037, PX_19971, z2_20476, Y2_20465, PY_19972, R5_20469, land2_19953, f3_19956, z_20460, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965); double t_20592 = ({ double t35440 = (14.0 + (260.0 * num(h5_20588))); Jmin(t35440, (num(element(foot_2_20591, 1.0)) - num(y_20590))); });
if (((t_20592 < 12.0) || (((num(way3_20513) * (num(element(foot_2_20591, 0.0)) - num(x_20589))) < 0.0) && (std::fabs((num(element(foot_2_20591, 0.0)) - num(x_20589))) > t_20592)))) {
continue;
}
(void)({ const Value t35441 = c2_19935->v; ({ const Value t35442[] = {x_20589, y_20590}; invoke(t35441, NM(193), SITE(22896), t35442, uint32_t(2)); }); });
(void)({ const Value t35443 = c2_19935->v; ({ const Value t35444[] = {({ Value t35445 = add(x_20589, Value(((num(way3_20513) * t_20592) * 0.1))); add(t35445, Value(f2118(j_20587, world_19937, n3_20459))); }), add(y_20590, Value((t_20592 * 0.55)))}; invoke(t35443, NM(192), SITE(22897), t35444, uint32_t(2)); }); });
(void)({ const Value t35446 = c2_19935->v; ({ const Value t35447[] = {add(x_20589, Value(((num(way3_20513) * t_20592) * 0.16))), add(y_20590, Value(t_20592))}; invoke(t35446, NM(192), SITE(22898), t35447, uint32_t(2)); }); });
}
} }
}
(void)({ Value t35452 = c2_19935->v; ({ const Value t35451 = ({ const Value t35448[] = {f2386(z_20460, ({ const Value t35449 = warm__20472; ({ const Value t35450[] = {Value(function(w2127, "", 1, {Value(lit7_20518)}, 2))}; invoke(t35449, NM(16), SITE(22899), t35450, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), Value(0.7)}; call(G.css2_1915, undefined, t35448, uint32_t(2)); }); set(t35452, NM(185), t35451, SITE(22900)); t35451; }); });
(void)({ const double t35453 = 1.0; set(c2_19935->v, NM(189), Value(t35453), SITE(22901)); t35453; });
(void)({ const Value t35454 = c2_19935->v; invoke(t35454, NM(190), SITE(22902), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// across3 59470
Value f2130(Value z_20609, Value q2_20610, Value flat11_20611, Value al_20612, Box* ground5_20028, Box* c2_19935, Value box10_19936, Box* right_19970, Box* L3_19992, Box* w_19940, Box* sunX_19977, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; if (missing(q2_20610)) q2_20610 = ground5_20028->v; if (missing(flat11_20611)) flat11_20611 = Value(false); if (missing(al_20612)) al_20612 = Value(1.0); 
Value g_20613 = ({ const Value t35596 = c2_19935->v; ({ const Value t35597[] = {get(box10_19936, NM(7), SITE(22964)), Value(0.0), right_19970->v, Value(0.0)}; invoke(t35596, NM(300), SITE(22965), t35597, uint32_t(4)); }); }); double a2_20614 = f2385(z_20609, airy2_20033, L3_19992, st4_19938, here3_19963);
double lit__20615 = (less(get(L3_19992->v, NM(786), SITE(22967)), Value(0.01), 1) ? ({ double t35599 = (0.14 + (0.11 * num(({ const Value t35598[] = {z_20609, Value(60.0), Value(600.0)}; call(G.ease_259, undefined, t35598, uint32_t(3)); })))); (t35599 * num(get(L3_19992->v, NM(786), SITE(22966)))); }) : 0.0);
{ double i_20616 = 0.0;
for (; (i_20616 <= 4.0); (i_20616 = (i_20616 + 1.0))) {
{
double d_20617 = ({ double t35602 = (num(({ Value t35601 = get(box10_19936, NM(7), SITE(22968)); add(t35601, Value(((num(w_19940->v) * i_20616) / 4.0))); })) - num(sunX_19977->v)); (t35602 / (num(w_19940->v) * 0.42)); });
(void)({ const Value t35603 = g_20613; ({ const Value t35604[] = {Value((i_20616 / 4.0)), ({ const Value t35605[] = {({ const Value t35606[] = {({ const Value t35607[] = {q2_20610, (truthy(flat11_20611) ? get(L3_19992->v, NM(368), SITE(22969)) : ({ const Value t35608 = L3_19992->v; ({ const Value t35609[] = {Value((i_20616 / 4.0))}; invoke(t35608, NM(1365), SITE(22970), t35609, uint32_t(1)); }); })), Value(a2_20614)}; call(G.mixc2_1916, undefined, t35607, uint32_t(3)); }), ({ const Value t35610 = L3_19992->v; ({ const Value t35611[] = {Value((i_20616 / 4.0))}; invoke(t35610, NM(379), SITE(22971), t35611, uint32_t(1)); }); }), Value((lit__20615 + ((0.16 * num(get(L3_19992->v, NM(1366), SITE(22972)))) * std::exp(((-d_20617) * d_20617)))))}; call(G.mixc2_1916, undefined, t35606, uint32_t(3)); }), al_20612}; call(G.css2_1915, undefined, t35605, uint32_t(2)); })}; invoke(t35603, NM(45), SITE(22973), t35604, uint32_t(2)); }); });
}
} }
return g_20613;
}
Value w2130(const Call& c) { (void)c; Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19936 = c.fn->held_()[2]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_19940 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_19938 = c.fn->held_()[8]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2130(c[0], c[1], c[2], c[3], ground5_20028, c2_19935, box10_19936, right_19970, L3_19992, w_19940, sunX_19977, airy2_20033, st4_19938, here3_19963)); }
// function 60225
Value w2199(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36879 = c2_19935->v; invoke(t36879, NM(188), SITE(23675), nullptr, uint32_t(0)); });
}
// function 60436
Value w2223(const Call& c) { (void)c;   const Value lit7_21230 = c.fn->held_()[0]; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_21221 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_21220 = num(c.fn->held_()[3]); Box* y_21222 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_21223 = c.fn->held_()[6]; Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_21224 = num(c.fn->held_()[8]); const Value i_21219 = c.fn->held_()[9];  const Value t37670 = listOf(c[0]); Value a2_21269 = element(t37670, 0.0); Value b_21270 = element(t37670, 1.0); Value j_21271 = c[1]; 
(void)({ Value t37672 = c2_19935->v; ({ const Value t37671 = f2218(Value(0.9), j_21271, L3_19992, r_21223, win3_20014, haze2_21224, i_21219); set(t37672, NM(27), t37671, SITE(24131)); t37671; }); });
(void)({ const Value t37673 = c2_19935->v; ({ const Value t37674[] = {({ Value t37675 = X_21221->v; add(t37675, Value(((num(a2_21269) * 1.2) * m3_21220))); }), Value(({ Value t37676 = y_21222->v; (num(t37676) - ((num(b_21270) * 1.2) * m3_21220)); })), Value(1.3), Value(1.6)}; invoke(t37673, NM(46), SITE(24132), t37674, uint32_t(4)); }); });
return undefined;
}
// function 58889
Value w2420(const Call& c) { (void)c;     Value b_22545 = c[0]; 
return Value(less(get(b_22545, NM(224), SITE(25864)), Value(400.0), 1));
}
// function 67331
Value w2590(const Call& c) { (void)c;   const Value l_23517 = c.fn->held_()[0]; Box* i_23520 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_23523 = c[0]; 
return Value((((!equal(q2_23523, element(l_23517, (num(i_23520->v) - 1.0))) && !equal(q2_23523, element(l_23517, (num(i_23520->v) - 2.0)))) && !equal(q2_23523, element(l_23517, add(i_23520->v, Value(1.0))))) && !equal(q2_23523, element(l_23517, add(i_23520->v, Value(2.0))))));
}
// function 67348
Value w2593(const Call& c) { Globals& G = *now_; (void)c;   const double X_23545 = num(c.fn->held_()[0]);  Value q3_23551 = c[0]; 
return Value((((equal(get(q3_23551, NM(57), SITE(27076)), TX(222)) && less(get(q3_23551, NM(146), SITE(27077)), Value(90.0), 0)) && ((X_23545 + 14.0) > ({ Value t42305 = get(q3_23551, NM(78), SITE(27078)); (num(t42305) - num(element(({ const Value t42304 = ({ Value t42303 = G.WIDE5_2230; element(t42303, get(q3_23551, NM(124), SITE(27079))); }); truthy(t42304) ? t42304 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_23545), ({ Value t42308 = get(q3_23551, NM(78), SITE(27080)); add(t42308, element(({ const Value t42307 = ({ Value t42306 = G.WIDE5_2230; element(t42306, get(q3_23551, NM(124), SITE(27081))); }); truthy(t42307) ? t42307 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// pinewood 67897
Value f2630(Value K_23849, Value n3_23850, Value z_23851, Value i0_23852, Value N8_23853, Value x02_23854, Value dx_23855, Value SP_23856, Value Y_23857) { Globals& G = *now_; 
const Value t42940 = K_23849; needObject(t42940); Value c2_23858 = get(t42940, NM(167), SITE(27443)); Value css12_23859 = get(t42940, NM(268), SITE(27444)); Value L3_23860 = get(t42940, NM(198), SITE(27445)); Value sd_23861 = get(get(K_23849, NM(157), SITE(27446)), NM(144), SITE(27447)); double m3_23862 = ({ Value t42941 = get(K_23849, NM(208), SITE(27448)); (num(t42941) / num(add(z_23851, get(K_23849, NM(319), SITE(27449))))); }); Value on13_23863 = ({ const Value t42942[] = {K_23849, TX(2000)}; call(G.share3_2250, undefined, t42942, uint32_t(2)); }); Value d_23864 = Value(array());
{ double i_23865 = 0.0;
for (; less(Value(i_23865), N8_23853, 0); (i_23865 = (i_23865 + 1.0))) {
{
double X_23866 = (num(add(i0_23852, Value(i_23865))) * num(dx_23855));
(void)({ const Value t42944 = d_23864; ({ const Value t42945[] = {((less(({ const Value t42949[] = {Value(X_23866)}; call(on13_23863, undefined, t42949, uint32_t(1)); }), Value(0.9), 1) && ({ Value t42952 = element(Y_23857, i_23865); less(t42952, ({ const Value t42950 = K_23849; ({ const Value t42951[] = {add(get(G.LEVEL5_2239, NM(1568), SITE(27450)), Value(1.0)), z_23851}; invoke(t42950, NM(329), SITE(27451), t42951, uint32_t(2)); }); }), 0); })) ? add(({ Value t42948 = ({ const Value t42946[] = {sd_23861, add(Value(1820.0), n3_23850), Value((X_23866 / (num(z_23851) * 0.34)))}; call(G.noise_261, undefined, t42946, uint32_t(3)); }); add(t42948, Value((0.5 * num(({ const Value t42947[] = {sd_23861, add(Value(1825.0), n3_23850), Value((X_23866 / (num(z_23851) * 0.1)))}; call(G.noise_261, undefined, t42947, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t42944, NM(2), SITE(27452), t42945, uint32_t(1)); }); });
}
} }
(void)({ const Value t42953 = c2_23858; invoke(t42953, NM(186), SITE(27453), nullptr, uint32_t(0)); });
(void)({ const Value t42954[] = {N8_23853, Value(function(w2631, "", 1, {d_23864}, 2)), Value(function(w2632, "", 2, {c2_23858, x02_23854, SP_23856, Y_23857, d_23864, sd_23861, i0_23852, Value(m3_23862), K_23849, z_23851}, 2))}; call(G.runs_2266, undefined, t42954, uint32_t(3)); });
(void)({ const Value t42962 = ({ const Value t42955[] = {({ const Value t42956 = K_23849; ({ const Value t42957[] = {z_23851, ({ const Value t42958 = K_23849; ({ const Value t42959[] = {({ const Value t42960 = L3_23860; ({ const Value t42961[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t42960, NM(302), SITE(27454), t42961, uint32_t(1)); }); }), Value(0.45)}; invoke(t42958, NM(315), SITE(27455), t42959, uint32_t(2)); }); })}; invoke(t42956, NM(318), SITE(27456), t42957, uint32_t(2)); }); })}; call(css12_23859, undefined, t42955, uint32_t(1)); }); set(c2_23858, NM(27), t42962, SITE(27457)); t42962; });
(void)({ const Value t42963 = c2_23858; invoke(t42963, NM(188), SITE(27458), nullptr, uint32_t(0)); });
return undefined;
}
// hut4 67973
Value f2636(Value K_23908, Value x_23909, Value y_23910, Value m3_23911, Value o_23912) { Globals& G = *now_; 
const Value t43037 = K_23908; needObject(t43037); Value c2_23913 = get(t43037, NM(167), SITE(27500)); Value css12_23914 = get(t43037, NM(268), SITE(27501)); Value mixc17_23915 = get(t43037, NM(269), SITE(27502)); Value L3_23916 = get(t43037, NM(198), SITE(27503)); Value R5_23918 = get(({ const Value t43038 = get(K_23908, NM(157), SITE(27504)); ({ const Value t43039[] = {get(o_23912, NM(122), SITE(27505)), Value(12.0)}; invoke(t43038, NM(54), SITE(27506), t43039, uint32_t(2)); }); }), NM(409), SITE(27507));
(void)({ const Value t43044 = ({ const Value t43040[] = {({ const Value t43041[] = {get(K_23908, NM(49), SITE(27508)), get(L3_23916, NM(308), SITE(27509)), ({ const Value t43042 = K_23908; ({ const Value t43043[] = {get(o_23912, NM(146), SITE(27510))}; invoke(t43042, NM(324), SITE(27511), t43043, uint32_t(1)); }); })}; call(mixc17_23915, undefined, t43041, uint32_t(3)); }), Value(0.5)}; call(css12_23914, undefined, t43040, uint32_t(2)); }); set(c2_23913, NM(185), t43044, SITE(27512)); t43044; });
(void)({ const double t43045 = 0.7; set(c2_23913, NM(189), Value(t43045), SITE(27513)); t43045; });
Value W9_23924 = undefined;
if ((equal(R5_23918, TX(2002)) || equal(R5_23918, TX(39)))) {
{
(void)(W9_23924 = Value((15.0 + (5.0 * num(f2637(2.0, K_23908, o_23912))))));
bool two8_23933 = less(f2637(3.0, K_23908, o_23912), Value(0.5), 0); double H6_23934 = (two8_23933 ? 5.8 : 3.0); Value wall5_23935 = ({ Value t43046 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t43046, double(i32((num(f2637(4.0, K_23908, o_23912)) * 4.0)) | i32(0.0))); }); Value tile_23936 = ({ Value t43047 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t43047, double(i32((num(f2637(5.0, K_23908, o_23912)) * 3.0)) | i32(0.0))); });
(void)({ Value t43048 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_23934)}), listed({W9_23924, Value(H6_23934)}), listed({W9_23924, Value((-1.0))})}); f2642(t43048, f2638(wall5_23935, css12_23914, mixc17_23915, K_23908, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
(void)({ Value t43049 = listed({listed({Value((-0.7)), Value(H6_23934)}), listed({Value(2.4), Value((H6_23934 + 2.0))}), listed({Value((num(W9_23924) - 2.4)), Value((H6_23934 + 2.0))}), listed({add(W9_23924, Value(0.7)), Value(H6_23934)})}); f2642(t43049, f2639(tile_23936, K_23908, css12_23914, mixc17_23915, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
if (two8_23933) {
{
(void)({ Value t43050 = listed({listed({W9_23924, Value((-1.0))}), listed({W9_23924, Value(2.8)}), listed({add(W9_23924, Value(6.0)), Value(2.8)}), listed({add(W9_23924, Value(6.0)), Value((-1.0))})}); f2642(t43050, f2638(wall5_23935, css12_23914, mixc17_23915, K_23908, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
(void)({ Value t43051 = listed({listed({W9_23924, Value(2.8)}), listed({W9_23924, Value(4.2)}), listed({add(W9_23924, Value(5.0)), Value(4.2)}), listed({add(W9_23924, Value(6.6)), Value(2.8)})}); f2642(t43051, f2639(tile_23936, K_23908, css12_23914, mixc17_23915, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
}
}
(void)({ Value t43052 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_23924, Value(9.0)), Value(1.2)}), listed({add(W9_23924, Value(9.0)), Value((-1.0))})}); f2642(t43052, f2638(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_23914, mixc17_23915, K_23908, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
}
} else {
if ((equal(R5_23918, TX(2003)) || equal(R5_23918, TX(2004)))) {
{
(void)(W9_23924 = Value((9.0 + (4.0 * num(f2637(2.0, K_23908, o_23912))))));
Value log_23937 = ({ Value t43053 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t43053, double(i32((num(f2637(3.0, K_23908, o_23912)) * 3.0)) | i32(0.0))); });
(void)({ Value t43054 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23924) / 2.0)), Value((3.0 + (num(W9_23924) * 0.42)))}), listed({W9_23924, Value(3.0)}), listed({W9_23924, Value((-1.0))})}); f2642(t43054, f2638(log_23937, css12_23914, mixc17_23915, K_23908, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
(void)({ Value t43055 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_23924) / 2.0)), Value((3.9 + (num(W9_23924) * 0.42)))}), listed({add(W9_23924, Value(1.0)), Value(2.4)}), listed({Value((num(W9_23924) / 2.0)), Value((3.0 + (num(W9_23924) * 0.42)))})}); f2642(t43055, f2639(listed({Value(92.0), Value(104.0), Value(92.0)}), K_23908, css12_23914, mixc17_23915, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
(void)({ Value t43056 = listed({listed({Value((num(W9_23924) * 0.68)), Value(4.0)}), listed({Value((num(W9_23924) * 0.68)), Value((4.6 + (num(W9_23924) * 0.34)))}), listed({Value((num(W9_23924) * 0.8)), Value((4.6 + (num(W9_23924) * 0.34)))}), listed({Value((num(W9_23924) * 0.8)), Value(4.0)})}); f2642(t43056, f2638(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_23914, mixc17_23915, K_23908, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
}
} else {
if (equal(R5_23918, TX(2005))) {
{
(void)(W9_23924 = Value((12.0 + (3.0 * num(f2637(2.0, K_23908, o_23912))))));
(void)({ Value t43058 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_23924, Value(3.4)}), listed({W9_23924, Value((-0.6))})}); f2642(t43058, f2638(({ Value t43057 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t43057, double(i32((num(f2637(3.0, K_23908, o_23912)) * 3.0)) | i32(0.0))); }), css12_23914, mixc17_23915, K_23908, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
(void)({ Value t43060 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_23924) - 2.0)), Value(6.0)}), listed({add(W9_23924, Value(0.6)), Value(3.3)})}); f2642(t43060, f2639(({ Value t43059 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t43059, double(i32((num(f2637(4.0, K_23908, o_23912)) * 3.0)) | i32(0.0))); }), K_23908, css12_23914, mixc17_23915, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
if (less(f2637(5.0, K_23908, o_23912), Value(0.7), 0)) {
{
(void)({ Value t43061 = listed({listed({add(W9_23924, Value(5.0)), Value((-0.6))}), listed({add(W9_23924, Value(5.0)), Value(5.0)}), listed({add(W9_23924, Value(11.0)), Value(8.6)}), listed({add(W9_23924, Value(17.0)), Value(5.0)}), listed({add(W9_23924, Value(17.0)), Value((-0.6))})}); f2642(t43061, f2638((less(f2637(6.0, K_23908, o_23912), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_23914, mixc17_23915, K_23908, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
(void)({ Value t43062 = listed({listed({add(W9_23924, Value(4.4)), Value(4.7)}), listed({add(W9_23924, Value(11.0)), Value(9.2)}), listed({add(W9_23924, Value(17.6)), Value(4.7)}), listed({add(W9_23924, Value(11.0)), Value(8.4)})}); f2642(t43062, f2639(listed({Value(150.0), Value(146.0), Value(138.0)}), K_23908, css12_23914, mixc17_23915, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
}
}
}
} else {
if (equal(R5_23918, TX(2006))) {
{
(void)(W9_23924 = Value((7.0 + (3.0 * num(f2637(2.0, K_23908, o_23912))))));
Value wall5_23938 = ({ Value t43063 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t43063, double(i32((num(f2637(3.0, K_23908, o_23912)) * 4.0)) | i32(0.0))); });
(void)({ Value t43064 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_23924) / 2.0)), Value(5.2)}), listed({W9_23924, Value(3.0)}), listed({W9_23924, Value((-2.0))})}); f2642(t43064, f2638(wall5_23938, css12_23914, mixc17_23915, K_23908, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
(void)({ Value t43065 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_23924) / 2.0)), Value(5.7)}), listed({add(W9_23924, Value(0.6)), Value(2.7)}), listed({Value((num(W9_23924) / 2.0)), Value(5.1)})}); f2642(t43065, f2639(listed({Value(134.0), Value(112.0), Value(98.0)}), K_23908, css12_23914, mixc17_23915, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
}
} else {
{
(void)(W9_23924 = Value((12.0 + (5.0 * num(f2637(2.0, K_23908, o_23912))))));
(void)({ Value t43067 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_23924, Value(2.7)}), listed({W9_23924, Value((-0.6))})}); f2642(t43067, f2638(({ Value t43066 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t43066, double(i32((num(f2637(3.0, K_23908, o_23912)) * 3.0)) | i32(0.0))); }), css12_23914, mixc17_23915, K_23908, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
(void)({ Value t43069 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_23924) - 1.0)), Value(3.6)}), listed({add(W9_23924, Value(0.5)), Value(2.7)})}); f2642(t43069, f2639(({ Value t43068 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t43068, double(i32((num(f2637(4.0, K_23908, o_23912)) * 2.0)) | i32(0.0))); }), K_23908, css12_23914, mixc17_23915, o_23912, L3_23916), c2_23913, o_23912, x_23909, m3_23911, y_23910); });
}
}
}
}
}
if (less(get(o_23912, NM(231), SITE(27514)), Value(0.01), 1)) {
{
Value s2_23939 = ({ const Value t43070[] = {Value((1.4 * num(m3_23911))), Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t43070, uint32_t(3)); });
(void)({ const Value t43072 = ({ const Value t43071[] = {G.WARM4_479, get(o_23912, NM(231), SITE(27515))}; call(css12_23914, undefined, t43071, uint32_t(2)); }); set(c2_23913, NM(27), t43072, SITE(27516)); t43072; });
(void)({ const Value t43073 = c2_23913; ({ const Value t43074[] = {f2640(Value((num(W9_23924) * 0.2)), x_23909, m3_23911), Value(f2641(Value(2.2), y_23910, m3_23911)), s2_23939, s2_23939}; invoke(t43073, NM(46), SITE(27517), t43074, uint32_t(4)); }); });
if (less(f2637(8.0, K_23908, o_23912), Value(0.6), 0)) {
(void)({ const Value t43075 = c2_23913; ({ const Value t43076[] = {f2640(Value((num(W9_23924) * 0.6)), x_23909, m3_23911), Value(f2641(Value(2.2), y_23910, m3_23911)), s2_23939, s2_23939}; invoke(t43075, NM(46), SITE(27518), t43076, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2636(const Call& c) { (void)c;  return Value(f2636(c[0], c[1], c[2], c[3], c[4])); }
// function 68177
Value w2656(const Call& c) { Globals& G = *now_; (void)c;   const Value z_24015 = c.fn->held_()[0]; const double X_24013 = num(c.fn->held_()[1]); const Value w_24014 = c.fn->held_()[2];  Value q2_24016 = c[0]; 
return Value(((({ Value t43258 = get(q2_24016, NM(146), SITE(27635)); less(t43258, Value((num(z_24015) - 25.0)), 1); }) && ({ Value t43261 = add(Value(X_24013), w_24014); less(t43261, Value(({ Value t43260 = get(q2_24016, NM(78), SITE(27636)); (num(t43260) - num(({ Value t43259 = G.HALF2_2275; element(t43259, get(q2_24016, NM(124), SITE(27637))); }))); })), 1); })) && less(Value(X_24013), ({ Value t43263 = get(q2_24016, NM(78), SITE(27638)); add(t43263, ({ Value t43262 = G.HALF2_2275; element(t43262, get(q2_24016, NM(124), SITE(27639))); })); }), 0)));
}
// l 73789
Value f2754(double y_24625, double k_24626, double x_24620, double r_24621, Value s2_24622, Value P16_24618, Value wood4_24623) { Globals& G = *now_; 
Value t_24627 = Value(array());
{ double i_24628 = 0.0;
for (; (i_24628 <= 18.0); (i_24628 = (i_24628 + 1.0))) {
{
double u_24629 = (((i_24628 / 18.0) * 2.0) - 1.0); double a2_24630 = (x_24620 + (u_24629 * r_24621));
(void)({ const Value t44702 = t_24627; ({ const Value t44703[] = {listed({listed({Value((a2_24630 + (0.2 * (num(({ const Value t44704[] = {s2_24622, Value(i_24628), Value(k_24626)}; call(G.hash_260, undefined, t44704, uint32_t(3)); })) - 0.5)))), Value((y_24625 * (1.0 - (u_24629 * u_24629))))}), listed({Value((a2_24630 + (0.35 * (num(({ const Value t44705[] = {s2_24622, Value(i_24628), Value((k_24626 + 1.0))}; call(G.hash_260, undefined, t44705, uint32_t(3)); })) - 0.5)))), Value((((y_24625 * (1.0 - (u_24629 * u_24629))) + 1.0) + (0.4 * num(({ const Value t44706[] = {s2_24622, Value(i_24628), Value((k_24626 + 2.0))}; call(G.hash_260, undefined, t44706, uint32_t(3)); })))))})})}; invoke(t44702, NM(2), SITE(28490), t44703, uint32_t(1)); }); });
}
} }
(void)({ const Value t44707 = P16_24618; ({ const Value t44708[] = {t_24627, wood4_24623, Value(Jmax(1.0, (0.1 * num(get(P16_24618, NM(270), SITE(28491))))))}; invoke(t44707, NM(281), SITE(28492), t44708, uint32_t(3)); }); });
(void)({ const Value t44709 = P16_24618; ({ const Value t44710[] = {listed({listed({listed({Value((x_24620 - r_24621)), Value(0.7)}), listed({Value((x_24620 - (r_24621 * 0.5))), Value((0.7 + (y_24625 * 0.75)))}), listed({Value(x_24620), Value((0.7 + y_24625))}), listed({Value((x_24620 + (r_24621 * 0.5))), Value((0.7 + (y_24625 * 0.75)))}), listed({Value((x_24620 + r_24621)), Value(0.7)})})}), wood4_24623, Value(Jmax(1.0, (0.09 * num(get(P16_24618, NM(270), SITE(28493))))))}; invoke(t44709, NM(281), SITE(28494), t44710, uint32_t(3)); }); });
return undefined;
}
// oldhouse 79563
Value f2958(Value K_26260, Value P16_26261, Value r_26262, Value mat5_26263, double i_26264, double W9_26265, double X_26266) { Globals& G = *now_; 
const Value t48121 = K_26260; needObject(t48121); Value L3_26267 = get(t48121, NM(198), SITE(30560)); bool big4_26268 = less(get(P16_26261, NM(270), SITE(30561)), Value(5.0), 1); double w_26269 = (W9_26265 + 0.03); double t_26270 = Jmod((Jmod(num(get(get(K_26260, NM(159), SITE(30562)), NM(160), SITE(30563))), 24.0) + 24.0), 24.0); bool open11_26271 = ((t_26270 > 6.5) && less(Value(t_26270), add(Value(21.6), ({ const Value t48122[] = {Value(5.0)}; call(r_26262, undefined, t48122, uint32_t(1)); })), 0)); double kind3_26272 = (less(({ const Value t48125[] = {Value(1.0)}; call(r_26262, undefined, t48125, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t48124[] = {Value(1.0)}; call(r_26262, undefined, t48124, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t48123[] = {Value(1.0)}; call(r_26262, undefined, t48123, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_26273 = ({ const Value t48126[] = {({ Value t48128 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t48128, double(i32((num(({ const Value t48127[] = {Value(2.0)}; call(r_26262, undefined, t48127, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26263, undefined, t48126, uint32_t(1)); }); Value tile_26274 = ({ const Value t48129[] = {({ Value t48131 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t48131, double(i32((num(({ const Value t48130[] = {Value(3.0)}; call(r_26262, undefined, t48130, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26263, undefined, t48129, uint32_t(1)); });

if ((kind3_26272 == 0.0)) {
{
Value wall5_26284 = ({ const Value t48132[] = {({ Value t48134 = G.OCHRE_2625; element(t48134, double(i32((num(({ const Value t48133[] = {Value(4.0)}; call(r_26262, undefined, t48133, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26263, undefined, t48132, uint32_t(1)); });
(void)({ const Value t48135 = P16_26261; ({ const Value t48136[] = {Value(0.0), Value(0.0), Value(w_26269), Value(6.3), wall5_26284}; invoke(t48135, NM(84), SITE(30564), t48136, uint32_t(5)); }); });
(void)f2959(0.5, (w_26269 - 0.5), 2.6, P16_26261, open11_26271, K_26260, L3_26267, wood4_26273, i_26264, mat5_26263, big4_26268, r_26262, X_26266, w_26269);
(void)({ const Value t48137 = P16_26261; ({ const Value t48138[] = {Value((-0.05)), Value(2.95), Value((w_26269 + 0.1)), Value(0.3), wood4_26273}; invoke(t48137, NM(84), SITE(30565), t48138, uint32_t(5)); }); });
(void)f2957(K_26260, P16_26261, 0.0, w_26269, 3.15, 0.55, 0.5, tile_26274, false);
(void)({ const Value t48139[] = {K_26260, P16_26261, Value((w_26269 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_26273, ({ const Value t48140[] = {Value(20.0)}; call(r_26262, undefined, t48140, uint32_t(1)); }), Value(big4_26268)}; call(G.louvre_2629, undefined, t48139, uint32_t(9)); });
(void)({ const Value t48141[] = {K_26260, P16_26261, Value((w_26269 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_26273, ({ const Value t48142[] = {Value(21.0)}; call(r_26262, undefined, t48142, uint32_t(1)); }), Value(big4_26268)}; call(G.louvre_2629, undefined, t48141, uint32_t(9)); });
if (less(({ const Value t48143[] = {Value(6.0)}; call(r_26262, undefined, t48143, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48144 = P16_26261; ({ const Value t48145[] = {Value(0.2), Value(3.8), Value((w_26269 - 0.4)), Value(0.12), wood4_26273}; invoke(t48144, NM(84), SITE(30566), t48145, uint32_t(5)); }); });
(void)({ const Value t48146 = P16_26261; ({ const Value t48147[] = {({ Arr* t48148 = array(2); t48148->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_26269 - 0.2)), Value(4.55)})})); spread(t48148, ({ const Value t48149 = global(NM(181), SITE(30567)); ({ const Value t48150[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2961, "", 2, {Value(w_26269)}, 2))}; invoke(t48149, NM(139), SITE(30568), t48150, uint32_t(2)); }); })); Value{t48148}; }), wood4_26273, Value(0.9)}; invoke(t48146, NM(281), SITE(30569), t48147, uint32_t(3)); }); });
}
}
(void)f2957(K_26260, P16_26261, 0.0, w_26269, 6.2, 1.9, 0.55, tile_26274, big4_26268);
if (less(({ const Value t48151[] = {Value(7.0)}; call(r_26262, undefined, t48151, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48152[] = {K_26260, P16_26261, Value((less(({ const Value t48153[] = {Value(8.0)}; call(r_26262, undefined, t48153, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_26269 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_26264) & i32(63.0))), mat5_26263}; call(G.bougain_2627, undefined, t48152, uint32_t(8)); });
}
{ double e_26287 = 0.0;
for (; (e_26287 < 3.0); (e_26287 = (e_26287 + 1.0))) {
if (less(({ const Value t48155[] = {Value(i_26264), Value(e_26287), Value(9.0)}; call(G.hash_260, undefined, t48155, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t48156[] = {K_26260, P16_26261, Value((w_26269 * (0.2 + (0.3 * e_26287)))), Value(2.55), ({ Value t48158 = G.NEON3_2527; element(t48158, ({ Value t48157 = G.SILK_2626; element(t48157, Jmod(double(i32((i_26264 + e_26287)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2628, undefined, t48156, uint32_t(5)); });
}
} }
if ((big4_26268 && less(({ const Value t48159[] = {Value(9.0)}; call(r_26262, undefined, t48159, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t48160 = P16_26261; ({ const Value t48161[] = {Value((w_26269 * 0.28)), Value(3.36), Value((w_26269 * 0.44)), Value(0.5), ({ const Value t48162[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_26263, undefined, t48162, uint32_t(1)); })}; invoke(t48160, NM(84), SITE(30570), t48161, uint32_t(5)); }); });
(void)({ const Value t48163 = P16_26261; ({ const Value t48164[] = {({ Value t48166 = listed({TX(2100), TX(2101), TX(2102), TX(2103), TX(2104), TX(2105)}); element(t48166, double(i32((num(({ const Value t48165[] = {Value(10.0)}; call(r_26262, undefined, t48165, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_26269 / 2.0)), Value(3.46), Value(0.36), ({ const Value t48167 = K_26260; ({ const Value t48168[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t48167, NM(268), SITE(30571), t48168, uint32_t(2)); }); })}; invoke(t48163, NM(39), SITE(30572), t48164, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_26272 == 1.0)) {
{
Value wall5_26288 = ({ const Value t48169[] = {({ Value t48171 = G.WASH_2576; element(t48171, double(i32((num(({ const Value t48170[] = {Value(4.0)}; call(r_26262, undefined, t48170, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26263, undefined, t48169, uint32_t(1)); }); Value pale2_26289 = ({ const Value t48172[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_26263, undefined, t48172, uint32_t(1)); }); Value sh3_26290 = ({ const Value t48173[] = {({ Value t48175 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t48175, double(i32((num(({ const Value t48174[] = {Value(5.0)}; call(r_26262, undefined, t48174, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26263, undefined, t48173, uint32_t(1)); });
(void)({ const Value t48176 = P16_26261; ({ const Value t48177[] = {Value(0.0), Value(0.0), Value(w_26269), Value(8.1), wall5_26288}; invoke(t48176, NM(84), SITE(30573), t48177, uint32_t(5)); }); });
(void)f2959(0.7, (w_26269 - 0.7), 2.7, P16_26261, open11_26271, K_26260, L3_26267, wood4_26273, i_26264, mat5_26263, big4_26268, r_26262, X_26266, w_26269);
(void)({ const Value t48178 = P16_26261; ({ const Value t48179[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_26269 / 2.0)), Value(3.4)}), listed({Value((w_26269 - 0.5)), Value(3.3), Value((w_26269 - 0.45)), Value(2.6)}), listed({Value((w_26269 - 0.45)), Value(0.0)}), listed({Value(w_26269), Value(0.0)}), listed({Value(w_26269), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall5_26288}; invoke(t48178, NM(518), SITE(30574), t48179, uint32_t(2)); }); });
(void)({ const Value t48180 = P16_26261; ({ const Value t48181[] = {Value((-0.05)), Value(3.65), Value((w_26269 + 0.1)), Value(0.25), pale2_26289}; invoke(t48180, NM(84), SITE(30575), t48181, uint32_t(5)); }); });
{ double e_26291 = 0.0;
for (; (e_26291 < 3.0); (e_26291 = (e_26291 + 1.0))) {
{
double a2_26292 = (w_26269 * (0.13 + (0.27 * e_26291))); Value q2_26293 = ({ const Value t48183[] = {Value((20.0 + e_26291))}; call(r_26262, undefined, t48183, uint32_t(1)); });
(void)({ const Value t48184 = P16_26261; ({ const Value t48185[] = {Value(a2_26292), Value(4.0), Value((w_26269 * 0.2)), Value(0.7), ({ const Value t48186[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_26264, 3.0) + ((Jmod(i_26264, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_26263, undefined, t48186, uint32_t(1)); })}; invoke(t48184, NM(84), SITE(30576), t48185, uint32_t(5)); }); });
(void)({ const Value t48187 = P16_26261; ({ const Value t48188[] = {listed({listed({Value(a2_26292), Value(4.7)}), listed({Value(a2_26292), Value(6.3)}), listed({Value(a2_26292), Value(6.95), Value((a2_26292 + (w_26269 * 0.1))), Value(7.0)}), listed({Value((a2_26292 + (w_26269 * 0.2))), Value(6.95), Value((a2_26292 + (w_26269 * 0.2))), Value(6.3)}), listed({Value((a2_26292 + (w_26269 * 0.2))), Value(4.7)})}), (less(q2_26293, Value(0.5), 0) ? ({ const Value t48189[] = {K_26260, Value((num(q2_26293) * 2.0))}; call(G.pane3_2531, undefined, t48189, uint32_t(2)); }) : sh3_26290)}; invoke(t48187, NM(518), SITE(30577), t48188, uint32_t(2)); }); });
if (big4_26268) {
(void)({ const Value t48190 = P16_26261; ({ const Value t48191[] = {({ Arr* t48192 = array(2); t48192->push(listed({listed({Value((a2_26292 + (w_26269 * 0.1))), Value(4.7)}), listed({Value((a2_26292 + (w_26269 * 0.1))), Value(7.0)})})); spread(t48192, (less(q2_26293, Value(0.5), 0) ? Value(array()) : ({ const Value t48193 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t48194[] = {Value(function(w2962, "", 1, {Value(a2_26292), Value(w_26269)}, 2))}; invoke(t48193, NM(16), SITE(30578), t48194, uint32_t(1)); }); }))); Value{t48192}; }), ({ const Value t48195[] = {K_26260, Value(0.28)}; call(G.shade5_2609, undefined, t48195, uint32_t(2)); }), Value(0.6)}; invoke(t48190, NM(281), SITE(30579), t48191, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t48196 = P16_26261; ({ const Value t48197[] = {Value((-0.12)), Value(7.95), Value((w_26269 + 0.24)), Value(0.4), pale2_26289}; invoke(t48196, NM(84), SITE(30580), t48197, uint32_t(5)); }); });
if (less(({ const Value t48198[] = {Value(6.0)}; call(r_26262, undefined, t48198, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48199 = P16_26261; ({ const Value t48200[] = {listed({listed({Value((w_26269 * 0.2)), Value(8.35)}), listed({Value((w_26269 * 0.3)), Value(9.3), Value((w_26269 / 2.0)), Value(9.4)}), listed({Value((w_26269 * 0.7)), Value(9.3), Value((w_26269 * 0.8)), Value(8.35)})}), wall5_26288}; invoke(t48199, NM(518), SITE(30581), t48200, uint32_t(2)); }); });
} else {
{
(void)({ const Value t48201 = P16_26261; ({ const Value t48202[] = {Value(0.0), Value(8.35), Value(w_26269), Value(0.7), wall5_26288}; invoke(t48201, NM(84), SITE(30582), t48202, uint32_t(5)); }); });
{ double e_26295 = 0.0;
for (; (e_26295 < 5.0); (e_26295 = (e_26295 + 1.0))) {
(void)({ const Value t48204 = P16_26261; ({ const Value t48205[] = {Value((0.3 + ((e_26295 * (w_26269 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_26289, Value(false)}; invoke(t48204, NM(84), SITE(30583), t48205, uint32_t(6)); }); });
} }
}
}
(void)f2957(K_26260, P16_26261, 0.1, (w_26269 - 0.2), 8.6, 1.1, 0.0, tile_26274, false);
if (less(({ const Value t48206[] = {Value(7.0)}; call(r_26262, undefined, t48206, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_26296 = ({ Value t48207 = G.NEON3_2527; element(t48207, element(G.SILK_2626, (Jmod(i_26264, 6.0) + ((Jmod(i_26264, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t48208(listed({Value(0.45), Value((w_26269 - 0.45))})); t48208.next();) { Value d_26297 = t48208.now();
(void)({ const Value t48209[] = {K_26260, P16_26261, d_26297, Value(2.4), q2_26296, Value(0.34)}; call(G.silk_2628, undefined, t48209, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_26272 == 2.0)) {
{
(void)({ const Value t48210 = P16_26261; ({ const Value t48211[] = {Value(0.0), Value(0.0), Value(w_26269), Value(2.9), ({ const Value t48212[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_26263, undefined, t48212, uint32_t(1)); })}; invoke(t48210, NM(84), SITE(30584), t48211, uint32_t(5)); }); });
(void)f2959(0.4, (w_26269 - 0.4), 2.3, P16_26261, open11_26271, K_26260, L3_26267, wood4_26273, i_26264, mat5_26263, big4_26268, r_26262, X_26266, w_26269);
(void)f2957(K_26260, P16_26261, (-0.1), (w_26269 + 0.2), 2.75, 2.2, 0.7, ({ const Value t48213[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_26263, undefined, t48213, uint32_t(1)); }), big4_26268);
if (big4_26268) {
{ double e_26298 = 0.0;
for (; (e_26298 < 4.0); (e_26298 = (e_26298 + 1.0))) {
(void)({ const Value t48215 = P16_26261; ({ const Value t48216[] = {({ const Value t48217[] = {Value(((i_26264 * 3.0) + e_26298)), Value((w_26269 * (0.2 + (0.22 * e_26298)))), Value((3.4 + (1.1 * num(({ const Value t48218[] = {Value(i_26264), Value(e_26298)}; call(G.hash_260, undefined, t48218, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2546, undefined, t48217, uint32_t(7)); }), ({ const Value t48219[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_26263, undefined, t48219, uint32_t(1)); }), Value(false)}; invoke(t48215, NM(280), SITE(30585), t48216, uint32_t(3)); }); });
} }
}
{ double e_26299 = 0.0;
for (; (e_26299 < 2.0); (e_26299 = (e_26299 + 1.0))) {
(void)({ const Value t48221[] = {K_26260, P16_26261, Value((w_26269 * (0.3 + (0.4 * e_26299)))), Value(2.35), ({ Value t48223 = G.NEON3_2527; element(t48223, ({ Value t48222 = G.SILK_2626; element(t48222, Jmod(double(i32((i_26264 + e_26299)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2628, undefined, t48221, uint32_t(5)); });
} }
(void)({ const Value t48224 = P16_26261; ({ const Value t48225[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_26273}; invoke(t48224, NM(84), SITE(30586), t48225, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t48226 = P16_26261; ({ const Value t48227[] = {Value(0.0), Value(0.0), Value(w_26269), Value(7.4), ({ const Value t48228[] = {({ Value t48230 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t48230, double(i32((num(({ const Value t48229[] = {Value(30.0)}; call(r_26262, undefined, t48229, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26263, undefined, t48228, uint32_t(1)); })}; invoke(t48226, NM(84), SITE(30587), t48227, uint32_t(5)); }); });
(void)({ const Value t48231 = P16_26261; ({ const Value t48232[] = {Value(0.0), Value(7.3), Value(w_26269), Value(0.5), ({ const Value t48233[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_26263, undefined, t48233, uint32_t(1)); })}; invoke(t48231, NM(84), SITE(30588), t48232, uint32_t(5)); }); });
(void)({ const Value t48234 = P16_26261; ({ const Value t48235[] = {Value(0.1), Value(3.6), Value((w_26269 - 0.2)), Value(0.3), ({ const Value t48236[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_26263, undefined, t48236, uint32_t(1)); })}; invoke(t48234, NM(84), SITE(30589), t48235, uint32_t(5)); }); });
Value sh3_26300 = ({ const Value t48237[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_26263, undefined, t48237, uint32_t(1)); });
{ double e_26301 = 0.0;
for (; (e_26301 < 2.0); (e_26301 = (e_26301 + 1.0))) {
{
(void)({ const Value t48239[] = {K_26260, P16_26261, Value((w_26269 * (0.22 + (0.42 * e_26301)))), Value(4.4), Value(0.75), Value(2.0), sh3_26300, ({ const Value t48240[] = {Value((20.0 + e_26301))}; call(r_26262, undefined, t48240, uint32_t(1)); }), Value(big4_26268)}; call(G.louvre_2629, undefined, t48239, uint32_t(9)); });
(void)({ const Value t48241[] = {K_26260, P16_26261, Value((w_26269 * (0.22 + (0.42 * e_26301)))), Value(0.9), Value(0.75), Value(1.9), sh3_26300, ({ const Value t48242[] = {Value((23.0 + e_26301))}; call(r_26262, undefined, t48242, uint32_t(1)); }), Value(big4_26268)}; call(G.louvre_2629, undefined, t48241, uint32_t(9)); });
}
} }
(void)f2957(K_26260, P16_26261, 0.3, (w_26269 - 0.6), 7.8, 1.3, 0.1, tile_26274, big4_26268);
if (less(({ const Value t48243[] = {Value(27.0)}; call(r_26262, undefined, t48243, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48244[] = {K_26260, P16_26261, Value((less(({ const Value t48245[] = {Value(28.0)}; call(r_26262, undefined, t48245, uint32_t(1)); }), Value(0.6), 0) ? (w_26269 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t48246[] = {Value(29.0)}; call(r_26262, undefined, t48246, uint32_t(1)); }))))), Value(4.0), ({ const Value t48247[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_26263, undefined, t48247, uint32_t(1)); })}; call(G.plant4_2582, undefined, t48244, uint32_t(6)); });
} else {
if (less(({ const Value t48248[] = {Value(28.0)}; call(r_26262, undefined, t48248, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t48249[] = {K_26260, P16_26261, Value((w_26269 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_26264) & i32(63.0))), mat5_26263}; call(G.bougain_2627, undefined, t48249, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// state4 87758
Value f3106(double X_27669, Value sd_27658, Value n3_27640, Value F7_27657) { Globals& G = *now_; 
return ({ const Value t51094[] = {sd_27658, add(Value(1760.0), n3_27640), Value(std::floor((X_27669 / num(F7_27657))))}; call(G.hash_260, undefined, t51094, uint32_t(3)); });
}
// lay 91532
Value w3176(const Call& c) { Globals& G = *now_; (void)c;     Value K_28270 = c[0]; Value key7_28271 = c[1]; Value w_28272 = c[2]; Value lo_28273 = c[3]; Value hi_28274 = c[4]; Value x_28275 = c[5]; Value y_28276 = c[6]; Value m3_28277 = c[7]; Value paint4_28278 = c[8]; Value t52631 = c[9]; if (t52631.undef()) t52631 = get(get(K_28270, NM(198), SITE(33058)), NM(230), SITE(33059)); Value n3_28279 = t52631; Value t52632 = c[10]; if (t52632.undef()) t52632 = Value(object()); const Value t52633 = t52632; needObject(t52633); Value t52634 = get(t52633, NM(922), SITE(33060)); if (t52634.undef()) t52634 = Value(false); Value down5_28280 = t52634; Value t52635 = get(t52633, NM(134), SITE(33061)); if (t52635.undef()) t52635 = Value(1.0); Value a2_28281 = t52635; Value t52636 = get(t52633, NM(1130), SITE(33062)); if (t52636.undef()) t52636 = Value(false); Value flip4_28282 = t52636; 
if (truthy(get(K_28270, NM(1634), SITE(33063)))) {
{
(void)({ const Value t52637 = K_28270; ({ const Value t52638[] = {TX(2200), made(SHAPE(489), {key7_28271, w_28272, lo_28273, hi_28274, x_28275, Value((1.0 / num(m3_28277))), Value((-num(y_28276))), paint4_28278, down5_28280, a2_28281, flip4_28282})}; invoke(t52637, NM(1634), SITE(33064), t52638, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t52640 = ({ Value t52639 = x_28275; add(t52639, Value(((num(w_28272) * num(m3_28277)) / 2.0))); }); less(t52640, Value((num(get(get(K_28270, NM(84), SITE(33065)), NM(7), SITE(33066))) - 2.0)), 0); }) || ({ double t52642 = ({ Value t52641 = x_28275; (num(t52641) - ((num(w_28272) * num(m3_28277)) / 2.0)); }); less(Value(t52642), add(get(K_28270, NM(332), SITE(33067)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t52643 = K_28270; needObject(t52643); Value c2_28283 = get(t52643, NM(167), SITE(33068)); Value S37_28284 = f3174(key7_28271, w_28272, lo_28273, hi_28274, m3_28277, paint4_28278); Value o_28285 = get(c2_28283, NM(30), SITE(33069));
if (!truthy(S37_28284)) {
{
(void)({ const Value t52644 = c2_28283; invoke(t52644, NM(35), SITE(33070), nullptr, uint32_t(0)); });
(void)({ const Value t52645 = c2_28283; ({ const Value t52646[] = {x_28275, y_28276}; invoke(t52645, NM(207), SITE(33071), t52646, uint32_t(2)); }); });
(void)({ const Value t52647 = c2_28283; ({ const Value t52648[] = {(truthy(flip4_28282) ? Value((-num(m3_28277))) : m3_28277), (truthy(down5_28280) ? m3_28277 : Value((-num(m3_28277))))}; invoke(t52647, NM(182), SITE(33072), t52648, uint32_t(2)); }); });
(void)({ const double t52649 = (num(o_28285) * num(a2_28281)); set(c2_28283, NM(30), Value(t52649), SITE(33073)); t52649; });
(void)({ const Value t52650[] = {({ const Value t52651[] = {c2_28283, Value((less(n3_28279, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_28277)))}; construct(G.Brush_2991, t52651, uint32_t(3)); })}; call(paint4_28278, undefined, t52650, uint32_t(1)); });
(void)({ const Value t52652 = c2_28283; invoke(t52652, NM(40), SITE(33074), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t52653 = down5_28280; truthy(t52653) ? t52653 : flip4_28282; }))) {
{
(void)({ const Value t52654 = c2_28283; invoke(t52654, NM(35), SITE(33075), nullptr, uint32_t(0)); });
(void)({ const Value t52655 = c2_28283; ({ const Value t52656[] = {x_28275, y_28276}; invoke(t52655, NM(207), SITE(33076), t52656, uint32_t(2)); }); });
(void)({ const Value t52657 = c2_28283; ({ const Value t52658[] = {Value((truthy(flip4_28282) ? (-1.0) : 1.0)), Value((truthy(down5_28280) ? (-1.0) : 1.0))}; invoke(t52657, NM(182), SITE(33077), t52658, uint32_t(2)); }); });
(void)(x_28275 = (y_28276 = Value(0.0)));
}
}
double X_28286 = ({ Value t52659 = x_28275; (num(t52659) - ((num(get(S37_28284, NM(4), SITE(33078))) / 2.0) * num(m3_28277))); }); double Y_28287 = ({ Value t52660 = y_28276; (num(t52660) - (num(get(S37_28284, NM(668), SITE(33079))) * num(m3_28277))); }); double W9_28288 = (num(get(S37_28284, NM(4), SITE(33080))) * num(m3_28277)); double H6_28289 = (num(get(S37_28284, NM(209), SITE(33081))) * num(m3_28277));
(void)({ const double t52661 = (num(o_28285) * num(a2_28281)); set(c2_28283, NM(30), Value(t52661), SITE(33082)); t52661; });
if ((less(n3_28279, Value(0.995), 0) || less(a2_28281, Value(1.0), 0))) {
(void)({ const Value t52662 = c2_28283; ({ const Value t52663[] = {get(S37_28284, NM(298), SITE(33083)), Value(X_28286), Value(Y_28287), Value(W9_28288), Value(H6_28289)}; invoke(t52662, NM(47), SITE(33084), t52663, uint32_t(5)); }); });
}
if (less(n3_28279, Value(0.005), 1)) {
{
(void)({ const double t52664 = ((num(o_28285) * num(a2_28281)) * num(n3_28279)); set(c2_28283, NM(30), Value(t52664), SITE(33085)); t52664; });
(void)({ const Value t52665 = c2_28283; ({ const Value t52666[] = {get(S37_28284, NM(357), SITE(33086)), Value(X_28286), Value(Y_28287), Value(W9_28288), Value(H6_28289)}; invoke(t52665, NM(47), SITE(33087), t52666, uint32_t(5)); }); });
}
}
(void)({ const Value t52667 = o_28285; set(c2_28283, NM(30), t52667, SITE(33088)); t52667; });
if (truthy(({ const Value t52668 = down5_28280; truthy(t52668) ? t52668 : flip4_28282; }))) {
(void)({ const Value t52669 = c2_28283; invoke(t52669, NM(40), SITE(33089), nullptr, uint32_t(0)); });
}
return undefined;
}
// lift2 92759
Value f3199(Value K_28425, double X_28426, Value z_28427, Value g_28428, double h4_28429, Value r_28430) { Globals& G = *now_; 
if (truthy(get(K_28425, NM(1634), SITE(33275)))) {
return undefined;
}
double u_28431 = ({ double t52929 = ({ Value t52928 = get(K_28425, NM(161), SITE(33276)); (num(t52928) * (0.05 + (0.04 * num(r_28430)))); }); (t52929 + (num(r_28430) * 9.0)); }); double q2_28432 = Jmod((Jmod(u_28431, 2.0) + 2.0), 2.0); double y_28433 = (h4_28429 * num(({ const Value t52930[] = {Value(((q2_28432 < 1.0) ? q2_28432 : (2.0 - q2_28432))), Value(0.12), Value(0.88)}; call(G.ease_259, undefined, t52930, uint32_t(3)); }))); double m3_28434 = ({ Value t52931 = get(K_28425, NM(208), SITE(33277)); (num(t52931) / num(add(z_28427, get(K_28425, NM(319), SITE(33278))))); }); Value x_28435 = ({ const Value t52932 = K_28425; ({ const Value t52933[] = {Value(X_28426), z_28427}; invoke(t52932, NM(328), SITE(33279), t52933, uint32_t(2)); }); }); Value Y_28436 = ({ const Value t52934 = K_28425; ({ const Value t52935[] = {add(g_28428, Value(y_28433)), z_28427}; invoke(t52934, NM(329), SITE(33280), t52935, uint32_t(2)); }); }); double e_28437 = Jmax(1.6, (2.4 * m3_28434));
(void)({ Value t52939 = get(K_28425, NM(167), SITE(33282)); ({ const Value t52938 = ({ const Value t52936 = K_28425; ({ const Value t52937[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t52936, NM(268), SITE(33281), t52937, uint32_t(2)); }); }); set(t52939, NM(27), t52938, SITE(33283)); t52938; }); });
(void)({ const Value t52940 = get(K_28425, NM(167), SITE(33284)); ({ const Value t52941[] = {Value((num(x_28435) - (e_28437 / 2.0))), Value((num(Y_28436) - e_28437)), Value(e_28437), Value(e_28437)}; invoke(t52940, NM(46), SITE(33285), t52941, uint32_t(4)); }); });
(void)({ const Value t52942[] = {K_28425, x_28435, Value((num(Y_28436) - (e_28437 / 2.0))), Value((3.2 * e_28437)), G.WARM20_2981, Value(0.45)}; call(G.glow3_2533, undefined, t52942, uint32_t(6)); });
return undefined;
}
// t 93443
Value f3290(Value q2_28912, Value K_28903, Value U2_28905) { 
return ({ const Value t54101 = K_28903; ({ const Value t54102[] = {({ const Value t54103 = U2_28905; ({ const Value t54104[] = {q2_28912}; invoke(t54103, NM(797), SITE(34004), t54104, uint32_t(1)); }); })}; invoke(t54101, NM(268), SITE(34005), t54102, uint32_t(1)); }); });
}
// function 94030
Value w3338(const Call& c) { (void)c;   const Value PX_29299 = c.fn->held_()[0]; const double TZ2_29307 = num(c.fn->held_()[1]); const Value PY_29300 = c.fn->held_()[2];  const Value t55182 = listOf(c[0]); Value X_29321 = element(t55182, 0.0); Value H6_29322 = element(t55182, 1.0); 
return listed({({ const Value t55183[] = {X_29321, Value(TZ2_29307)}; call(PX_29299, undefined, t55183, uint32_t(2)); }), ({ const Value t55184[] = {H6_29322, Value(TZ2_29307)}; call(PY_29300, undefined, t55184, uint32_t(2)); })});
}
// Y 94189
Value f3353(Value p_29427, Value K_29396, Value G17_29406) { 
return ({ const Value t55536 = K_29396; ({ const Value t55537[] = {add(G17_29406, element(p_29427, 2.0)), element(p_29427, 1.0)}; invoke(t55536, NM(329), SITE(34853), t55537, uint32_t(2)); }); });
}
// nearGlass 94311
Value f3371(Value K_29526) { Globals& G = *now_; 
Value t_29527 = ({ const Value t55643[] = {get(K_29526, NM(157), SITE(34947)), get(K_29526, NM(78), SITE(34948))}; call(G.underAt_2963, undefined, t55643, uint32_t(2)); });
if (truthy(t_29527)) {
{
for (Walk t55644(get(t_29527, NM(77), SITE(34949))); t55644.next();) { Value h4_29528 = t55644.now();
if ((({ Value t55645 = get(h4_29528, NM(135), SITE(34950)); less(t55645, get(K_29526, NM(155), SITE(34951)), 1); }) && ({ Value t55646 = get(h4_29528, NM(134), SITE(34952)); less(t55646, get(K_29526, NM(156), SITE(34953)), 0); }))) {
(void)f3363(K_29526, ({ const Value t55647[] = {get(K_29526, NM(157), SITE(34954)), h4_29528}; call(G.hallPlace_3045, undefined, t55647, uint32_t(2)); }));
}
}
}
}
for (Walk t55648(({ const Value t55649[] = {get(K_29526, NM(157), SITE(34955)), get(K_29526, NM(155), SITE(34956)), get(K_29526, NM(156), SITE(34957))}; call(G.domesNear_2974, undefined, t55649, uint32_t(3)); })); t55648.next();) { Value d_29529 = t55648.now();
(void)f3363(K_29526, ({ const Value t55650[] = {get(K_29526, NM(157), SITE(34958)), d_29529}; call(G.domePlace_3046, undefined, t55650, uint32_t(2)); }));
}
for (Walk t55651(({ const Value t55652[] = {get(K_29526, NM(157), SITE(34959)), Value((num(get(K_29526, NM(78), SITE(34960))) - 60.0)), add(get(K_29526, NM(78), SITE(34961)), Value(60.0))}; call(G.domesNear_2974, undefined, t55652, uint32_t(3)); })); t55651.next();) { Value d_29530 = t55651.now();
(void)f3349(K_29526, ({ const Value t55653[] = {get(K_29526, NM(157), SITE(34962)), d_29530}; call(G.domePlace_3046, undefined, t55653, uint32_t(2)); }), TX(1019));
}
return undefined;
}
// lightOn 94457
Value f3398(Value E2_29631, double az_29632, double el2_29633, Value body3_29634) { Globals& G = *now_; 
Value s2_29635 = ({ const Value t55808 = body3_29634; truthy(t55808) ? t55808 : get(get(E2_29631, NM(352), SITE(35080)), NM(297), SITE(35081)); }); double da_29636 = (num(get(s2_29635, NM(358), SITE(35082))) - az_29632); double x_29637 = (std::cos(num(get(s2_29635, NM(355), SITE(35083)))) * std::sin(da_29636)); double z_29638 = (std::cos(num(get(s2_29635, NM(355), SITE(35084)))) * std::cos(da_29636)); double y_29639 = std::sin(num(get(s2_29635, NM(355), SITE(35085)))); double up6_29640 = ((y_29639 * std::cos(el2_29633)) - (z_29638 * std::sin(el2_29633))); double to2_29641 = ((y_29639 * std::sin(el2_29633)) + (z_29638 * std::cos(el2_29633)));
return listed({Value(({ double t55809 = (Jround(((std::atan2((-up6_29640), x_29637) / G.TAU49_3083) * 40.0)) / 40.0); (t55809 * G.TAU49_3083); })), Value((Jround((num(({ const Value t55810[] = {Value(((1.0 - to2_29641) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_256, undefined, t55810, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// r 96655
Value w3493(const Call& c) { Globals& G = *now_; (void)c;   const Value o_30478 = c.fn->held_()[0];  Value n3_30501 = c[0]; Value q2_30502 = c[1]; 
return ({ const Value t57649[] = {({ const Value t57650 = get(o_30478, NM(50), SITE(36179)); truthy(t57650) ? t57650 : Value(5.0); }), q2_30502, n3_30501}; call(G.hash_260, undefined, t57649, uint32_t(3)); });
}
// h4 98436
Value f3551(double e_30956, Value R5_30924, Value land2_30918, Value n3_30905, Value K_30904, Value i0_30907) { 
return ({ Value t58674 = get(R5_30924, NM(209), SITE(36778)); element(t58674, ({ const Value t58672 = land2_30918; ({ const Value t58673[] = {n3_30905, get(K_30904, NM(208), SITE(36779)), add(i0_30907, Value(e_30956))}; invoke(t58672, NM(1420), SITE(36780), t58673, uint32_t(3)); }); })); });
}
// function 98591
Value w3564(const Call& c) { (void)c;     Value q2_31065 = c[0]; 
return Value((equal(get(q2_31065, NM(57), SITE(36869)), TX(222)) && less(get(q2_31065, NM(146), SITE(36870)), Value(90.0), 0)));
}
// put7 98733
Value f3571(Value a2_31093, Value b_31094, Value t_31095, double L0_31087, double nb_31088, Value hide_31089) { Globals& G = *now_; 
{ double q2_31096 = Jmax(0.0, std::ceil(({ double t58890 = (num(a2_31093) - L0_31087); (t58890 / G.BIN2_3334); })));
for (; ({ double t58892 = q2_31096; (t58892 <= Jmin((nb_31088 - 1.0), (std::floor(({ double t58891 = (num(b_31094) - L0_31087); (t58891 / G.BIN2_3334); })) - 1.0))); }); (q2_31096 = (q2_31096 + 1.0))) {
if (less(t_31095, element(hide_31089, q2_31096), 0)) {
(void)({ const Value t58893 = t_31095; put(hide_31089, Value(q2_31096), t58893); t58893; });
}
} }
return undefined;
}
// function 98814
Value w3584(const Call& c) { (void)c;   const Value c2_31152 = c.fn->held_()[0];   
return ({ const Value t59079 = c2_31152; invoke(t59079, NM(188), SITE(37076), nullptr, uint32_t(0)); });
}
// behindTown 100024
Value f3710(Value K_32062) { Globals& G = *now_; 
if (truthy(({ const Value t61309[] = {K_32062, listed({TX(2381)})}; call(G.looksAt_3366, undefined, t61309, uint32_t(2)); }))) {
(void)({ double t61310 = G.FZ_3314; Value t61311 = listed({TX(2381)}); f3563(K_32062, t61310, 13.0, t61311, Value(function(w3711, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61312[] = {K_32062, listed({TX(1678)})}; call(G.looksAt_3366, undefined, t61312, uint32_t(2)); }))) {
(void)({ double t61313 = G.FZ_3314; Value t61314 = listed({TX(1678)}); f3563(K_32062, t61313, 9.4, t61314, Value(function(w3712, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61315[] = {K_32062, listed({TX(207)})}; call(G.looksAt_3366, undefined, t61315, uint32_t(2)); }))) {
(void)({ double t61316 = G.FZ_3314; Value t61317 = listed({TX(207)}); f3563(K_32062, t61316, 15.0, t61317, Value(function(w3714, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// flag2 100505
Value f3742(Value K_32338, Value P16_32339, double a2_32340, double h4_32341, Value q2_32342, Value t_32343, Value seed2_32344) { Globals& G = *now_; if (missing(seed2_32344)) seed2_32344 = Value(0.0); 
Value f3_32345 = ({ const Value t62179[] = {K_32338}; call(G.near6_2529, undefined, t62179, uint32_t(1)); }); double sw_32346 = ({ double t62181 = (0.12 * std::sin(num(add(Value(((num(get(K_32338, NM(161), SITE(38457))) * 2.1) + (a2_32340 * 1.7))), seed2_32344)))); (t62181 + (num(({ const Value t62180 = get(get(K_32338, NM(158), SITE(38458)), NM(307), SITE(38459)); truthy(t62180) ? t62180 : Value(0.0); })) * 0.012)); });
(void)({ const Value t62182 = P16_32339; ({ const Value t62183[] = {listed({listed({listed({Value(a2_32340), Value(0.0)}), listed({Value(a2_32340), Value(h4_32341)}), listed({Value((a2_32340 + 0.62)), Value(h4_32341)})})}), ({ const Value t62184[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_32345, undefined, t62184, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P16_32339, NM(270), SITE(38460))))))}; invoke(t62182, NM(281), SITE(38461), t62183, uint32_t(3)); }); });
(void)({ const Value t62185 = P16_32339; ({ const Value t62186[] = {listed({listed({Value((a2_32340 + 0.02)), Value((h4_32341 - 0.02))}), listed({Value((a2_32340 + 0.6)), Value((h4_32341 - 0.02))}), listed({Value(((a2_32340 + 0.62) + sw_32346)), Value((h4_32341 * 0.56))}), listed({Value(((a2_32340 + 0.58) + (sw_32346 * 1.7))), Value((h4_32341 * 0.24))}), listed({Value((a2_32340 + 0.03)), Value((h4_32341 * 0.24))})}), ({ const Value t62187[] = {q2_32342}; call(f3_32345, undefined, t62187, uint32_t(1)); })}; invoke(t62185, NM(280), SITE(38462), t62186, uint32_t(2)); }); });
if (truthy(t_32343)) {
(void)({ const Value t62188[] = {K_32338, P16_32339, t_32343, Value(((a2_32340 + 0.32) + (sw_32346 * 0.5))), Value((h4_32341 * 0.96)), Value(Jmin(0.44, ((h4_32341 * 0.68) / num(lengthOf(({ Arr* t62189 = array(1); spread(t62189, t_32343); Value{t62189}; }), SITE(38463)))))), ({ const Value t62190 = K_32338; ({ const Value t62191[] = {({ const Value t62192 = K_32338; ({ const Value t62193[] = {({ const Value t62194 = get(K_32338, NM(198), SITE(38464)); ({ const Value t62195[] = {(less(({ Value t62197 = ({ Value t62196 = element(q2_32342, 0.0); add(t62196, element(q2_32342, 1.0)); }); add(t62197, element(q2_32342, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE24_3241)}; invoke(t62194, NM(302), SITE(38465), t62195, uint32_t(1)); }); }), get(get(K_32338, NM(198), SITE(38466)), NM(79), SITE(38467)), Value(0.1)}; invoke(t62192, NM(269), SITE(38468), t62193, uint32_t(3)); }); })}; invoke(t62190, NM(268), SITE(38469), t62191, uint32_t(1)); }); })}; call(G.down2_3260, undefined, t62188, uint32_t(7)); });
}
return undefined;
}
// rows3 104806
Value f3803(Value sc_32873, Value X_32874, Value z_32875, Value n3_32876, Value side7_32877) { Globals& G = *now_; 
Value w_32878 = get(sc_32873, NM(4), SITE(39190)); Value id_32879 = get(get(w_32878, NM(79), SITE(39191)), NM(50), SITE(39192)); Value sd_32880 = get(w_32878, NM(144), SITE(39193)); double o_32881 = (less(side7_32877, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_32882 = element(G.Z4_3503, n3_32876);
if ((((!equal(id_32879, TX(164)) && !equal(id_32879, TX(97))) || less(Q6_32882, Value(3600.0), 1)) || less(Q6_32882, Value(68.0), 0))) {
return null;
}
if (equal(id_32879, TX(164))) {
{
if (less(Q6_32882, Value(900.0), 1)) {
return null;
}
Value a2_32886 = ({ const Value t63586 = w_32878; ({ const Value t63587[] = {X_32874, Value(function(w3804, "", 1, {}, 2))}; invoke(t63586, NM(334), SITE(39194), t63587, uint32_t(2)); }); });
if ((less(a2_32886, Value(0.5), 0) || less(({ const Value t63588[] = {({ Value t63591 = ({ const Value t63589[] = {sd_32880, add(Value(3500.0), n3_32876), Value(({ Value t63590 = add(X_32874, Value(o_32881)); (num(t63590) / (90.0 + (num(Q6_32882) * 0.5))); }))}; call(G.noise_261, undefined, t63589, uint32_t(3)); }); add(t63591, Value((num(a2_32886) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_259, undefined, t63588, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_32887 = get(sc_32873, NM(364), SITE(39195)); double f3_32888 = ({ Value t63594 = ({ const Value t63592[] = {d_32887, Value(104.0), Value(114.0)}; call(G.ease_259, undefined, t63592, uint32_t(3)); }); (num(t63594) * (1.0 - num(({ const Value t63593[] = {d_32887, Value(124.0), Value(136.0)}; call(G.ease_259, undefined, t63593, uint32_t(3)); })))); });
return made(SHAPE(593), {f983(({ const Value t63595[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_32888))}; call(G.mixc5_3505, undefined, t63595, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_32882) / 90.0))), add(Value(10.0), n3_32876)});
}
}
if (less(({ const Value t63596 = w_32878; ({ const Value t63597[] = {X_32874, Value(function(w3805, "", 1, {}, 2))}; invoke(t63596, NM(334), SITE(39196), t63597, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_32883 = less(({ const Value t63598 = w_32878; ({ const Value t63599[] = {X_32874, Value(function(w3806, "", 1, {}, 2))}; invoke(t63598, NM(334), SITE(39197), t63599, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t63600[] = {sd_32880, Value(1950.0), Value(({ double t63602 = ({ Value t63601 = add(X_32874, Value(o_32881)); (num(t63601) / num(add(Value(700.0), Q6_32882))); }); (t63602 + (num(n3_32876) * 1.7)); }))}; call(G.noise_261, undefined, t63600, uint32_t(3)); }), Value((tea2_32883 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_32884 = (tea2_32883 ? TX(1183) : element(f2851(get(sc_32873, NM(364), SITE(39198)), Value(1.0)), 0.0)); Value c2_32885 = (equal(k_32884, TX(1183)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_32884, TX(84)) || equal(k_32884, TX(37))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_32884, TX(44)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_32884, TX(2081)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(594), {c2_32885, Value(1.0), Value((num(element(G.RISE3_3511, Q6_32882)) * (tea2_32883 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_32876)});
}
// pick6 104965
Value f3831(Value l_33087, Value u_33088) { 
return element(l_33087, double(i32((num(u_33088) * num(lengthOf(l_33087, SITE(39356))))) | i32(0.0)));
}
// function 105717
Value w3950(const Call& c) { (void)c;     Value e_34032 = c[0]; 
return Value((truthy(get(get(e_34032, NM(1133), SITE(40462)), NM(1648), SITE(40463))) ? 0.75 : 0.25));
}
// function 105739
Value w3959(const Call& c) { (void)c;     Value e_34043 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_34043, NM(1133), SITE(40491)), NM(165), SITE(40492)))));
}
// bar3 106236
Value f4022(double x_34375, double y_34376, double w_34377, double h4_34378, double d_34379, Value c3_34380, Value e_34364, Value a2_34350, Value dock_34347, Value L3_34345) { 
return f4020(listed({listed({Value(x_34375), Value(y_34376)}), listed({Value((x_34375 + w_34377)), Value(y_34376)}), listed({Value((x_34375 + w_34377)), Value((y_34376 + h4_34378))}), listed({Value(x_34375), Value((y_34376 + h4_34378))})}), d_34379, c3_34380, e_34364, a2_34350, dock_34347, L3_34345);
}
// wet7 107105
double f4061(double y_34696, Value B13_34662) { Globals& G = *now_; 
return (less(get(B13_34662, NM(1743), SITE(41198)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t66550[] = {Value(y_34696), Value(0.0), Value(1.6)}; call(G.ease_259, undefined, t66550, uint32_t(3)); }))))));
}
// lerp 107189
Value f4072(Value q2_34791, Value r4_34792, double t2_34793) { 
return ({ const Value t66655 = q2_34791; ({ const Value t66656[] = {Value(function(w4073, "", 2, {r4_34792, Value(t2_34793)}, 2))}; invoke(t66655, NM(16), SITE(41229), t66656, uint32_t(1)); }); });
}
// sheetOf 107810
Value f4130(Value tone3_35304, Value key7_35305, double w_35306, Value set8_35307) { Globals& G = *now_; if (missing(w_35306)) w_35306 = 32.0; if (missing(set8_35307)) set8_35307 = null; 
(void)(key7_35305 = ({ Value t67365 = key7_35305; add(t67365, ({ const Value t67364 = set8_35307; truthy(t67364) ? t67364 : TX(2); })); }));
Value s2_35308 = ({ const Value t67366 = G.kept7_3686; ({ const Value t67367[] = {key7_35305}; invoke(t67366, NM(203), SITE(41582), t67367, uint32_t(1)); }); });
if (!truthy(s2_35308)) {
{
if (less(get(G.kept7_3686, NM(204), SITE(41583)), Value(3.0), 1)) {
(void)({ const Value t67368 = G.kept7_3686; ({ const Value t67369[] = {get(({ const Value t67371 = ({ const Value t67370 = G.kept7_3686; invoke(t67370, NM(474), SITE(41584), nullptr, uint32_t(0)); }); invoke(t67371, NM(531), SITE(41585), nullptr, uint32_t(0)); }), NM(532), SITE(41586))}; invoke(t67368, NM(533), SITE(41587), t67369, uint32_t(1)); }); });
}
(void)(s2_35308 = ({ const Value t67372 = global(NM(5), SITE(41588)); ({ const Value t67373[] = {TX(19)}; invoke(t67372, NM(41), SITE(41589), t67373, uint32_t(1)); }); }));
(void)({ Value t67375 = s2_35308; ({ const double t67374 = (G.FANS_3667 * w_35306); set(t67375, NM(29), Value(t67374), SITE(41590)); t67374; }); });
(void)({ Value t67377 = s2_35308; ({ const double t67376 = ((G.FRAMES_3668 * 2.0) * w_35306); set(t67377, NM(42), Value(t67376), SITE(41591)); t67376; }); });
(void)f4128(({ const Value t67378 = s2_35308; ({ const Value t67379[] = {TX(20)}; invoke(t67378, NM(43), SITE(41592), t67379, uint32_t(1)); }); }), w_35306, tone3_35304, set8_35307);
(void)({ const Value t67380 = G.kept7_3686; ({ const Value t67381[] = {key7_35305, s2_35308}; invoke(t67380, NM(206), SITE(41593), t67381, uint32_t(2)); }); });
}
}
return s2_35308;
}
// function 109799
Value w4145(const Call& c) { (void)c;   const Value out10_35360 = c.fn->held_()[0]; const Value L3_35361 = c.fn->held_()[1]; const Value R5_35362 = c.fn->held_()[2];  Value i_35404 = c[0]; Value X_35405 = c[1]; Value h4_35406 = c[2]; 
if (less(({ const Value t67678[] = {Value(0.0)}; call(h4_35406, undefined, t67678, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t67679 = out10_35360; ({ const Value t67680[] = {made(SHAPE(617), {listed({listed({X_35405, L3_35361}), listed({add(X_35405, Value(0.5)), add(Value((-3.0)), ({ const Value t67681[] = {Value(1.0)}; call(h4_35406, undefined, t67681, uint32_t(1)); }))}), listed({add(X_35405, Value(0.2)), R5_35362})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t67679, NM(2), SITE(41714), t67680, uint32_t(1)); }); });
}
return undefined;
}
// t 110157
Value f4203(Value x_35783, Value q2_35773) { 
double u_35784 = ({ double t68121 = (num(x_35783) - num(get(q2_35773, NM(259), SITE(41856)))); (t68121 / ({ Value t68120 = get(q2_35773, NM(165), SITE(41857)); (num(t68120) - num(get(q2_35773, NM(259), SITE(41858)))); })); });
return ({ Value t68123 = get(q2_35773, NM(1335), SITE(41859)); add(t68123, Value((({ Value t68122 = get(q2_35773, NM(1338), SITE(41860)); (num(t68122) - num(get(q2_35773, NM(1335), SITE(41861)))); }) * u_35784))); });
}
// function 112316
Value w4259(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_36334 = c.fn->held_()[0]; const Value L3_36338 = c.fn->held_()[1]; const Value roofs_36340 = c.fn->held_()[2];  Value r_36348 = c[0]; Value i_36349 = c[1]; 
Value up6_36350 = ({ const Value t69167[] = {get(r_36348, NM(259), SITE(42542)), ({ Value t69168 = get(r_36348, NM(262), SITE(42543)); add(t69168, Value((0.16 * num(get(r_36348, NM(209), SITE(42544)))))); })}; call(G.span5_3808, undefined, t69167, uint32_t(2)); });
if (truthy(({ const Value t69183 = ({ const Value t69179 = ({ const Value t69177 = ({ const Value t69176 = ({ const Value t69175 = ({ const Value t69174 = ({ const Value t69173 = ({ const bool t69170 = (({ Value t69169 = get(r_36348, NM(13), SITE(42545)); less(t69169, Value((0.3 * num(get(r_36348, NM(484), SITE(42546))))), 0); }) && less(get(r_36348, NM(4), SITE(42547)), Value(5.0), 1)); !t69170 ? Value(t69170) : up6_36350; }); !truthy(t69173) ? t69173 : Value(({ double t69172 = ({ Value t69171 = element(up6_36350, 1.0); (num(t69171) - num(element(up6_36350, 0.0))); }); (t69172 > (0.985 * num(get(r_36348, NM(4), SITE(42548))))); })); }); truthy(t69174) ? t69174 : get(r_36348, NM(1002), SITE(42549)); }); truthy(t69175) ? t69175 : get(r_36348, NM(1317), SITE(42550)); }); truthy(t69176) ? t69176 : Value(less(get(r_36348, NM(4), SITE(42551)), Value(1.8), 0)); }); truthy(t69177) ? t69177 : Value(less(get(r_36348, NM(209), SITE(42552)), Value(0.7), 0)); }); truthy(t69179) ? t69179 : Value(({ Value t69178 = get(r_36348, NM(262), SITE(42553)); less(t69178, add(get(r_36348, NM(271), SITE(42554)), Value(1.3)), 0); })); }); truthy(t69183) ? t69183 : Value(({ Value t69182 = get(r_36348, NM(188), SITE(42555)); less(t69182, Value(((({ Value t69180 = get(r_36348, NM(209), SITE(42556)); less(t69180, get(r_36348, NM(4), SITE(42557)), 1); }) && ({ Value t69181 = get(r_36348, NM(13), SITE(42558)); less(t69181, Value((0.2 * num(get(r_36348, NM(484), SITE(42559))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_36351 = ({ Value t69184 = get(r_36348, NM(13), SITE(42560)); less(t69184, Value((num(get(r_36348, NM(484), SITE(42561))) * 0.985)), 0); }); bool flat11_36352 = (equal(lengthOf(get(r_36348, NM(259), SITE(42562)), SITE(42563)), Value(4.0)) && less(get(r_36348, NM(188), SITE(42564)), Value(0.97), 1)); Value told5_36353 = ({ Value t69186; t69186 = ({ const Value t69187 = get(notes_36334, NM(266), SITE(42565)); if (t69187.none()) goto L69185; ({ const Value t69188[] = {Value(function(w4260, "", 1, {r_36348}, 2))}; invoke(t69187, NM(56), SITE(42566), t69188, uint32_t(1)); }); }); L69185: t69186; });
Value best2_36354 = null; double d_36355 = 0.95;
if (((((lean5_36351 && ({ Value t69189 = get(r_36348, NM(209), SITE(42567)); less(t69189, Value((0.5 * num(get(r_36348, NM(4), SITE(42568))))), 1); })) && less(get(r_36348, NM(188), SITE(42569)), Value(0.7), 1)) && !truthy(({ const Value t69190[] = {r_36348}; call(G.taper2_3819, undefined, t69190, uint32_t(1)); }))) || ((({ Value t69191 = get(r_36348, NM(209), SITE(42570)); less(t69191, Value((1.6 * num(get(r_36348, NM(4), SITE(42571))))), 1); }) && ({ Value t69192 = get(r_36348, NM(13), SITE(42572)); less(t69192, Value((0.3 * num(get(r_36348, NM(484), SITE(42573))))), 1); })) && less(get(r_36348, NM(4), SITE(42574)), Value(6.0), 1)))) {
return undefined;
}
{ double e_36358 = Jmax(0.0, (num(i_36349) - 60.0));
for (; ({ double t69195 = e_36358; (t69195 < ({ Value t69194 = lengthOf(L3_36338, SITE(42575)); Jmin(num(t69194), num(add(i_36349, Value(7.0)))); })); }); (e_36358 = (e_36358 + 1.0))) {
{
Value q2_36359 = element(L3_36338, e_36358);
if (((equal(Value(e_36358), i_36349) || !f4258(q2_36359)) || less(get(q2_36359, NM(209), SITE(42576)), Value(1.5), 0))) {
continue;
}
Value g_36360 = ({ const Value t69196[] = {Value(({ Value t69197 = get(q2_36359, NM(263), SITE(42577)); (num(t69197) - num(get(r_36348, NM(262), SITE(42578)))); }))}; call(G.abs10_3806, undefined, t69196, uint32_t(1)); });
if (((((lean5_36351 && ({ Value t69198 = get(r_36348, NM(13), SITE(42579)); less(t69198, Value((0.3 * num(get(r_36348, NM(484), SITE(42580))))), 0); })) && less(lengthOf(get(r_36348, NM(259), SITE(42581)), SITE(42582)), Value(6.0), 0)) && less(get(r_36348, NM(4), SITE(42583)), Value(3.5), 1)) && less(({ const Value t69199[] = {get(q2_36359, NM(167), SITE(42584)), get(r_36348, NM(167), SITE(42585))}; call(G.far4_3812, undefined, t69199, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t69200 = get(r_36348, NM(948), SITE(42586)); equal(t69200, ({ 0.0; undefined; })); })) {
(void)({ const Value t69202 = ({ const Value t69201[] = {r_36348}; call(G.curled_3817, undefined, t69201, uint32_t(1)); }); set(r_36348, NM(948), t69202, SITE(42587)); t69202; });
}
if (truthy(({ const Value t69213 = ({ const Value t69209 = ({ const Value t69208 = ({ const Value t69206 = ({ const Value t69205 = ({ const Value t69204 = ({ const Value t69203 = get(r_36348, NM(948), SITE(42588)); !truthy(t69203) ? t69203 : Value(lean5_36351); }); !truthy(t69204) ? t69204 : Value(less(get(q2_36359, NM(4), SITE(42589)), Value(4.5), 1)); }); !truthy(t69205) ? t69205 : Value(less(get(q2_36359, NM(262), SITE(42590)), Value(1.35), 0)); }); !truthy(t69206) ? t69206 : Value(less(get(q2_36359, NM(188), SITE(42591)), Value(0.9), 1)); }); !truthy(t69208) ? t69208 : Value(less(({ const Value t69207[] = {get(q2_36359, NM(167), SITE(42592)), get(r_36348, NM(167), SITE(42593))}; call(G.far4_3812, undefined, t69207, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t69209) ? t69209 : Value(less(g_36360, Value(d_36355), 2)); }); !truthy(t69213) ? t69213 : Value(({ Value t69212 = ({ const Value t69210[] = {get(q2_36359, NM(260), SITE(42594)), get(q2_36359, NM(261), SITE(42595)), get(r_36348, NM(260), SITE(42596)), get(r_36348, NM(261), SITE(42597))}; call(G.cross3_3815, undefined, t69210, uint32_t(4)); }); less(t69212, Value((0.85 * ({ Value t69211 = get(q2_36359, NM(4), SITE(42598)); Jmax(num(t69211), num(get(r_36348, NM(4), SITE(42599)))); }))), 1); })); }))) {
{
(void)({ const double t69214 = 1.0; set(r_36348, NM(1783), Value(t69214), SITE(42600)); t69214; });
(void)(best2_36354 = null);
break;
}
}
if (((less(g_36360, Value(d_36355), 1) || ({ Value t69217 = ({ const Value t69215[] = {get(q2_36359, NM(260), SITE(42601)), get(q2_36359, NM(261), SITE(42602)), get(r_36348, NM(260), SITE(42603)), get(r_36348, NM(261), SITE(42604))}; call(G.cross3_3815, undefined, t69215, uint32_t(4)); }); less(t69217, Value((0.72 * ({ Value t69216 = get(q2_36359, NM(4), SITE(42605)); Jmax(num(t69216), num(get(r_36348, NM(4), SITE(42606)))); }))), 0); })) || ({ Value t69218 = get(q2_36359, NM(263), SITE(42607)); less(t69218, Value((num(get(r_36348, NM(263), SITE(42608))) - 0.4)), 1); }))) {
continue;
}
if ((flat11_36352 && ((less(({ const Value t69219[] = {get(q2_36359, NM(167), SITE(42609)), get(r_36348, NM(167), SITE(42610))}; call(G.far4_3812, undefined, t69219, uint32_t(2)); }), Value(26.0), 0) || less(get(r_36348, NM(209), SITE(42611)), Value(1.1), 0)) || ({ Value t69220 = get(r_36348, NM(209), SITE(42612)); less(t69220, Value((num(get(q2_36359, NM(4), SITE(42613))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_36351 && !flat11_36352)) {
continue;
}
if (truthy(({ const Value t69224 = ({ const Value t69222 = told5_36353; !truthy(t69222) ? t69222 : Value((flat11_36352 || less(({ const Value t69221[] = {get(q2_36359, NM(167), SITE(42614)), get(r_36348, NM(167), SITE(42615))}; call(G.far4_3812, undefined, t69221, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t69224) ? t69224 : Value(less(({ const Value t69223[] = {L3_36338, r_36348}; call(G.lit32_3816, undefined, t69223, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t69225 = 1.0; set(r_36348, NM(1777), Value(t69225), SITE(42616)); t69225; });
(void)(best2_36354 = null);
break;
}
}
(void)(d_36355 = (num(g_36360) - (less(Value(e_36358), i_36349, 0) ? 0.05 : 0.0)));
(void)(best2_36354 = q2_36359);
}
} }
if (truthy(({ const Value t69228 = best2_36354; !truthy(t69228) ? t69228 : Value(!truthy(({ const Value t69226 = roofs_36340; ({ const Value t69227[] = {best2_36354}; invoke(t69226, NM(58), SITE(42617), t69227, uint32_t(1)); }); }))); }))) {
{
Value n3_36361 = lengthOf(({ const Value t69229 = L3_36338; ({ const Value t69230[] = {Value(function(w4261, "", 1, {r_36348}, 2))}; invoke(t69229, NM(53), SITE(42618), t69230, uint32_t(1)); }); }), SITE(42619));
if ((flat11_36352 && less(n3_36361, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t69231 = roofs_36340; ({ const Value t69232[] = {best2_36354, r_36348}; invoke(t69231, NM(206), SITE(42620), t69232, uint32_t(2)); }); });
(void)({ const Value t69233 = best2_36354; set(r_36348, NM(1776), t69233, SITE(42621)); t69233; });
}
}
return undefined;
}
// function 113029
Value w4361(const Call& c) { (void)c;   const Value sx_36828 = c.fn->held_()[0]; Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36572 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_36787 = c.fn->held_()[3]; const Value y02_36785 = c.fn->held_()[4]; const Value dy_36786 = c.fn->held_()[5];  Value a2_36847 = c[0]; Value y_36848 = c[1]; Value b_36849 = c[2]; 
return listed({Value((((less(sx_36828, Value(0.0), 1) ? (num(b_36849) - num(B13_36571->v)) : (num(add(B13_36571->v, D10_36572->v)) - num(b_36849))) / num(D10_36572->v)) * num(nc_36787))), Value(((num(y_36848) - num(y02_36785)) / num(dy_36786)))});
}
// edge5 113057
double f4369(Value x_36895, bool hi_36896, Value t_36887) { Globals& G = *now_; 
double y_36897 = (hi_36896 ? (-1000000000.0) : 1000000000.0);
for (Walk t70120(get(t_36887, NM(259), SITE(43488))); t70120.next();) { Value q2_36898 = t70120.now();
if (less(({ const Value t70121[] = {Value((num(element(q2_36898, 0.0)) - num(x_36895)))}; call(G.abs10_3806, undefined, t70121, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_36897 = (hi_36896 ? ({ double t70122 = y_36897; Jmax(t70122, num(element(q2_36898, 1.0))); }) : ({ double t70123 = y_36897; Jmin(t70123, num(element(q2_36898, 1.0))); })));
}
}
return y_36897;
}
// function 115130
Value w4566(const Call& c) { (void)c;   const Value H6_38132 = c.fn->held_()[0]; const double o0_38134 = num(c.fn->held_()[1]); const Value A3_38128 = c.fn->held_()[2]; const Value m3_38130 = c.fn->held_()[3]; const Value e_38133 = c.fn->held_()[4];  Value q2_38140 = c[0]; Value i_38141 = c[1]; 
(void)({ const Value t72371 = H6_38132; ({ Arr* t72372 = array(3); spread(t72372, ({ const Value t72373 = q2_38140; ({ const Value t72374[] = {Value(function(w4567, "", 1, {i_38141, Value(o0_38134), A3_38128, m3_38130, e_38133}, 2))}; invoke(t72373, NM(16), SITE(45097), t72374, uint32_t(1)); }); })); t72372->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72372->push(Value(3.0)); const Value t72372r = invoke(t72371, NM(1665), SITE(45098), t72372->a, uint32_t(t72372->n)); keep(t72372); t72372r; }); });
(void)({ const Value t72375 = H6_38132; ({ Arr* t72376 = array(3); spread(t72376, ({ const Value t72377 = q2_38140; ({ const Value t72378[] = {Value(function(w4568, "", 1, {Value(o0_38134), i_38141, A3_38128, m3_38130, e_38133}, 2))}; invoke(t72377, NM(16), SITE(45099), t72378, uint32_t(1)); }); })); t72376->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72376->push(Value(3.0)); const Value t72376r = invoke(t72375, NM(1665), SITE(45100), t72376->a, uint32_t(t72376->n)); keep(t72376); t72376r; }); });
return undefined;
}
// doors2 115137
Value f4569(Value A3_38146, Value st4_38147) { Globals& G = *now_; 
Value c2_38148 = ({ Value t72392; t72392 = ({ const Value t72393 = get(st4_38147, NM(131), SITE(45111)); if (t72393.none()) goto L72391; get(t72393, NM(590), SITE(45112)); }); L72391: t72392; }); Value m3_38149 = get(get(A3_38146, NM(4), SITE(45113)), NM(131), SITE(45114));
if ((((!truthy(c2_38148) || !equal(get(c2_38148, NM(1074), SITE(45115)), TX(241))) || (({ Value t72394 = add(get(m3_38149, NM(78), SITE(45116)), Value(47.0)); (num(t72394) - num(get(st4_38147, NM(78), SITE(45117)))); }) > 160.0)) || ({ Value t72395 = add(get(m3_38149, NM(78), SITE(45118)), Value(47.0)); less(t72395, get(st4_38147, NM(78), SITE(45119)), 0); }))) {
return undefined;
}
Value H6_38150 = ({ const Value t72397 = A3_38146; Value t72396 = get(t72397, NM(1832), SITE(45120)); if (!truthy(t72396)) { t72396 = ({ const Value t72398[] = {Value(8.0)}; construct(G.Heap_4003, t72398, uint32_t(1)); }); set(t72397, NM(1832), t72396, SITE(45121)); } t72396; }); Value e_38151 = get(A3_38146, NM(957), SITE(45122)); double o_38152 = ((G.ER2_3911 + 0.15) + 13.94);
(void)({ const double t72399 = 0.0; set(H6_38150, NM(153), Value(t72399), SITE(45123)); t72399; });
double w_38154 = (1.0 - num(({ const Value t72400[] = {get(c2_38148, NM(1008), SITE(45124)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t72400, uint32_t(3)); })));
if ((w_38154 > 0.02)) {
for (Walk t72401(listed({listed({Value(46.0), Value((46.0 + w_38154)), Value(0.0)}), listed({Value((48.0 - w_38154)), Value(48.0), Value(1.0)})})); t72401.next();) { const Value t72402 = listOf(t72401.now()); Value x02_38158 = element(t72402, 0.0); Value x12_38159 = element(t72402, 1.0); Value k_38160 = element(t72402, 2.0);
(void)({ const Value t72403 = H6_38150; ({ const Value t72404[] = {f4570(x02_38158, 0.0, A3_38146, m3_38149, o_38152, e_38151), f4570(x12_38159, 0.0, A3_38146, m3_38149, o_38152, e_38151), f4570(x12_38159, 2.25, A3_38146, m3_38149, o_38152, e_38151), f4570(x02_38158, 2.25, A3_38146, m3_38149, o_38152, e_38151), (truthy(k_38160) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t72403, NM(1665), SITE(45125), t72404, uint32_t(6)); }); });
}
}
if (truthy(get(H6_38150, NM(153), SITE(45126)))) {
{
(void)({ const Value t72405 = get(A3_38146, NM(344), SITE(45127)); ({ const Value t72406[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t72405, NM(206), SITE(45128), t72406, uint32_t(2)); }); });
(void)({ const Value t72407 = get(A3_38146, NM(344), SITE(45129)); ({ const Value t72408[] = {TX(1864), get(H6_38150, NM(208), SITE(45130)), Value((num(get(H6_38150, NM(153), SITE(45131))) * 7.0))}; invoke(t72407, NM(945), SITE(45132), t72408, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4569(const Call& c) { (void)c;  return Value(f4569(c[0], c[1])); }
// function 115622
Value w4656(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_38659 = c.fn->held_()[0]; const Value k_38668 = c.fn->held_()[1];  Value q2_38675 = c[0]; Value e_38676 = c[1]; 
return ({ Value t73161 = ({ const Value t73160[] = {element(mid5_38659, e_38676), q2_38675, k_38668}; call(G.mix3_257, undefined, t73160, uint32_t(3)); }); add(t73161, Value((equal(e_38676, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 119457
Value w4840(const Call& c) { (void)c;   const Value a2_39651 = c.fn->held_()[0];  Value q2_39659 = c[0]; 
return Value(std::fabs(({ Value t75026 = element(q2_39659, 1.0); (num(t75026) - num(get(a2_39651, NM(165), SITE(46632)))); })));
}
// rear 119938
Value w4918(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40151 = c.fn->held_()[0]; const Value low9_40155 = c.fn->held_()[1]; const double w_40154 = num(c.fn->held_()[2]); const Value near13_40158 = c.fn->held_()[3]; const Value s2_40152 = c.fn->held_()[4];  Value P16_40160 = c[0]; 
(void)({ const Value t75311 = P16_40160; ({ Arr* t75312 = array(1); spread(t75312, get(q2_40151, NM(165), SITE(46762))); const Value t75312r = invoke(t75311, NM(723), SITE(46763), t75312->a, uint32_t(t75312->n)); keep(t75312); t75312r; }); });
(void)({ const Value t75313[] = {P16_40160, Value(({ Value t75314 = element(get(q2_40151, NM(165), SITE(46764)), 0.0); (num(t75314) - (num(element(get(q2_40151, NM(165), SITE(46765)), 2.0)) * 0.3)); })), Value((num(low9_40155) - 6.0))}; call(G.below4_4058, undefined, t75313, uint32_t(3)); });
if (!equal(get(q2_40151, NM(951), SITE(46766)), Value(0.0))) {
(void)({ Arr* t75315 = array(5); t75315->push(P16_40160); t75315->push(({ const Value t75319 = ({ Value t75317; t75317 = ({ const Value t75318 = get(q2_40151, NM(951), SITE(46767)); if (t75318.none()) goto L75316; element(t75318, 1.0); }); L75316: t75317; }); !t75319.none() ? t75319 : Value((w_40154 - 5.0)); })); t75315->push(near13_40158); spread(t75315, (truthy(get(q2_40151, NM(951), SITE(46771))) ? listed({add(element(get(q2_40151, NM(951), SITE(46768)), 0.0), Value(4.0)), element(get(q2_40151, NM(951), SITE(46769)), 2.0), ({ const Value t75320 = element(get(q2_40151, NM(951), SITE(46770)), 3.0); truthy(t75320) ? t75320 : TX(404); })}) : listed({Value(17.0), Value(12.0), TX(404)}))); t75315->push(Value(true)); const Value t75315r = call(G.ears2_4060, undefined, t75315->a, uint32_t(t75315->n)); keep(t75315); t75315r; });
}
(void)({ const Value t75321 = P16_40160; ({ const Value t75322[] = {({ const Value t75323[] = {s2_40152}; call(G.shell2_4049, undefined, t75323, uint32_t(1)); })}; invoke(t75321, NM(208), SITE(46772), t75322, uint32_t(1)); }); });
bool own9_40161 = equal(({ Value t75325; t75325 = ({ const Value t75326 = get(q2_40151, NM(104), SITE(46773)); if (t75326.none()) goto L75324; element(t75326, 2.0); }); L75324: t75325; }), TX(404));
if (own9_40161) {
(void)({ Arr* t75327 = array(2); t75327->push(P16_40160); spread(t75327, get(q2_40151, NM(104), SITE(46774))); const Value t75327r = call(G.bump2_7278, undefined, t75327->a, uint32_t(t75327->n)); keep(t75327); t75327r; });
}
(void)({ const Value t75328[] = {P16_40160, ({ const Value t75329[] = {s2_40152}; call(G.shell2_4049, undefined, t75329, uint32_t(1)); }), Value(function(w4919, "", 0, {q2_40151, P16_40160}, 2))}; call(G.inside9_4051, undefined, t75328, uint32_t(3)); });
(void)f4900(P16_40160, s2_40152, ({ const Value t75330 = get(q2_40151, NM(87), SITE(46775)); !t75330.none() ? t75330 : Value(1.0); }));
if (truthy(({ const Value t75331 = get(q2_40151, NM(104), SITE(46776)); !truthy(t75331) ? t75331 : Value(!own9_40161); }))) {
(void)({ Arr* t75332 = array(2); t75332->push(P16_40160); spread(t75332, get(q2_40151, NM(104), SITE(46777))); const Value t75332r = call(G.bump2_7278, undefined, t75332->a, uint32_t(t75332->n)); keep(t75332); t75332r; });
}
if (truthy(get(q2_40151, NM(901), SITE(46778)))) {
for (Walk t75333(get(q2_40151, NM(901), SITE(46779))); t75333.next();) { const Value t75334 = listOf(t75333.now()); Value x_40162 = element(t75334, 0.0); Value r_40163 = element(t75334, 2.0);
(void)({ const Value t75335[] = {P16_40160, x_40162, Value((num(low9_40155) - 0.4)), r_40163}; call(G.pipe2_4059, undefined, t75335, uint32_t(4)); });
}
}
if (truthy(get(q2_40151, NM(304), SITE(46780)))) {
{
Value v_40164 = get(q2_40151, NM(304), SITE(46781)); Value d_40165 = ({ Arr* t75336 = array(1); spread(t75336, v_40164); const Value t75336r = call(G.pan2_4046, undefined, t75336->a, uint32_t(t75336->n)); keep(t75336); t75336r; });
(void)({ Value t75339 = element(v_40164, 0.0); Value t75340 = ({ Value t75338 = element(v_40164, 2.0); add(t75338, ({ const Value t75337 = element(v_40164, 6.0); truthy(t75337) ? t75337 : Value(0.0); })); }); f4902(P16_40160, d_40165, t75339, t75340, get(q2_40151, NM(1873), SITE(46782))); });
if (!equal(get(q2_40151, NM(440), SITE(46783)), Value(0.0))) {
{ Value y_40166 = add(element(v_40164, 0.0), Value(6.0));
for (; ({ Value t75342 = y_40166; less(t75342, Value((num(element(v_40164, 2.0)) - 4.0)), 0); }); (void)(y_40166 = add(y_40166, Value(4.2)))) {
(void)({ const Value t75343 = P16_40160; ({ const Value t75344[] = {glue({TX(278), Value(((-num(element(v_40164, 1.0))) * 0.72)), TX(1), ({ const Value t75345[] = {y_40166}; call(G.N4_4041, undefined, t75345, uint32_t(1)); }), TX(259), Value((num(element(v_40164, 1.0)) * 0.72)), TX(1), ({ const Value t75346[] = {y_40166}; call(G.N4_4041, undefined, t75346, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t75343, NM(210), SITE(46784), t75344, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_40151, NM(947), SITE(46785)))) {
(void)({ const Value t75347 = P16_40160; ({ const Value t75348[] = {glue({TX(2615), add(element(v_40164, 0.0), Value(1.0)), TX(259), Value((num(element(v_40164, 1.0)) * 0.62)), TX(1), add(element(v_40164, 0.0), Value(4.0))}), Value(1.1), TX(260), Value(0.95)}; invoke(t75347, NM(210), SITE(46786), t75348, uint32_t(4)); }); });
}
}
}
(void)({ const Value t75349 = q2_40151; ({ const Value t75350[] = {P16_40160}; invoke(t75349, NM(657), SITE(46787), t75350, uint32_t(1)); }); });
if (truthy(get(q2_40151, NM(635), SITE(46788)))) {
(void)({ Arr* t75351 = array(2); t75351->push(P16_40160); spread(t75351, get(q2_40151, NM(635), SITE(46789))); const Value t75351r = call(G.plate5_7279, undefined, t75351->a, uint32_t(t75351->n)); keep(t75351); t75351r; });
}
(void)({ const Value t75352 = P16_40160; ({ const Value t75353[] = {({ const Value t75354[] = {s2_40152}; call(G.shell2_4049, undefined, t75354, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.55)}; invoke(t75352, NM(210), SITE(46790), t75353, uint32_t(4)); }); });
(void)({ Value t75356; t75356 = ({ const Value t75357 = q2_40151; const Value t75358 = get(t75357, NM(516), SITE(46791)); if (t75358.none()) goto L75355; ({ const Value t75359[] = {P16_40160, Value(1.0)}; call(t75358, t75357, t75359, uint32_t(2)); }); }); L75355: t75356; });
return undefined;
}
// big 120541
Value f4925(Value q2_40187) { Globals& G = *now_; 
Value s2_40188 = get(q2_40187, NM(78), SITE(46845)); double w_40189 = num(({ const Value t75501 = global(NM(14), SITE(46846)); ({ Arr* t75502 = array(1); spread(t75502, ({ const Value t75503 = s2_40188; ({ const Value t75504[] = {Value(function(w4926, "", 1, {}, 2))}; invoke(t75503, NM(16), SITE(46847), t75504, uint32_t(1)); }); })); const Value t75502r = invoke(t75501, NM(256), SITE(46848), t75502->a, uint32_t(t75502->n)); keep(t75502); t75502r; }); })); Value h4_40190 = element(element(s2_40188, (num(lengthOf(s2_40188, SITE(46849))) - 1.0)), 1.0); Value low9_40191 = element(element(s2_40188, 0.0), 1.0);
return ({ Obj* t75505 = object(10); t75505->put(NM(4), ({ const Value t75506 = get(q2_40187, NM(4), SITE(46850)); truthy(t75506) ? t75506 : Value(Jround((2.0 * w_40189))); })); t75505->put(NM(209), ({ const Value t75507 = get(q2_40187, NM(209), SITE(46851)); truthy(t75507) ? t75507 : h4_40190; })); t75505->put(NM(815), get(q2_40187, NM(815), SITE(46852))); t75505->put(NM(1856), s2_40188); t75505->put(NM(479), ({ const Value t75508 = get(q2_40187, NM(479), SITE(46853)); truthy(t75508) ? t75508 : G.VAN_4065; })); t75505->put(NM(585), ({ const Value t75509[] = {({ const Value t75512 = get(q2_40187, NM(585), SITE(46854)); truthy(t75512) ? t75512 : add((truthy(get(q2_40187, NM(1733), SITE(46858))) ? ({ Value t75511 = ({ Value t75510 = element(get(q2_40187, NM(1733), SITE(46855)), 0.0); add(t75510, element(get(q2_40187, NM(1733), SITE(46856)), 2.0)); }); add(t75511, element(get(q2_40187, NM(1733), SITE(46857)), 4.0)); }) : Value(w_40189)), Value(1.0)); })}; call(G.N4_4041, undefined, t75509, uint32_t(1)); })); copyInto(t75505, (truthy(get(q2_40187, NM(668), SITE(46859))) ? made(SHAPE(294), {Value(true)}) : Value(object()))); copyInto(t75505, ({ const Value t75513 = get(q2_40187, NM(1654), SITE(46860)); truthy(t75513) ? t75513 : Value(object()); })); t75505->put(NM(731), Value(function(w4927, "rear", 1, {q2_40187, low9_40191, s2_40188}, 0))); t75505->put(NM(392), Value(function(w4929, "front", 1, {q2_40187, low9_40191, s2_40188}, 0))); Value{t75505}; });
}
// stripes2 122735
Value f4948(Value P16_40305, double y02_40306, double y12_40307, double w_40308) { Globals& G = *now_; if (missing(w_40308)) w_40308 = 114.0; 
(void)({ const Value t75901[] = {P16_40305, ({ const Value t75902[] = {Value((-w_40308)), Value(y02_40306), Value(w_40308), Value(y12_40307)}; call(G.bx2_4044, undefined, t75902, uint32_t(4)); }), Value(function(w4949, "", 0, {P16_40305, Value(w_40308), Value(y02_40306), Value(y12_40307)}, 2))}; call(G.inside9_4051, undefined, t75901, uint32_t(3)); });
return undefined;
}
// function 139857
Value w5024(const Call& c) { (void)c;   const Value k_40876 = c.fn->held_()[0];  Value n4_40879 = c[0]; Value i_40880 = c[1]; 
return Value((num(n4_40879) * num(element(k_40876, i_40880))));
}
// sprite 157820
Value f5160(Value j_41781) { 
Value w_41782 = get(j_41781, NM(4), SITE(48953)); double h4_41783 = double(i32(num(get(j_41781, NM(209), SITE(48954)))) >> (u32(1.0) & 31)); Value D10_41784 = get(j_41781, NM(591), SITE(48955)); Value o_41785 = ({ const Value t79005[] = {Value(((num(w_41782) * h4_41783) * 4.0))}; construct(global(NM(595), SITE(48956)), t79005, uint32_t(1)); });
Value a2_41786 = w_41782; double b_41787 = 0.0; double low9_41788 = 0.0;
{ double y_41790 = 0.0; double i_41791 = 0.0;
for (; (y_41790 < h4_41783); (y_41790 = (y_41790 + 1.0))) {
{ double x_41792 = 0.0;
for (; less(Value(x_41792), w_41782, 0); (x_41792 = (x_41792 + 1.0)), (void)(i_41791 = (i_41791 + 4.0))) {
{
Value s2_41793 = element(D10_41784, (({ double t79008 = i_41791; (t79008 + ((num(w_41782) * h4_41783) * 4.0)); }) + 1.0));
(void)({ double t79010 = i_41791; ({ const Value t79009 = element(D10_41784, i_41791); put(o_41785, Value(t79010), t79009); t79009; }); });
(void)({ double t79012 = (i_41791 + 1.0); ({ const Value t79011 = element(D10_41784, (i_41791 + 1.0)); put(o_41785, Value(t79012), t79011); t79011; }); });
(void)({ double t79014 = (i_41791 + 2.0); ({ const Value t79013 = element(D10_41784, (i_41791 + 2.0)); put(o_41785, Value(t79014), t79013); t79013; }); });
(void)({ double t79016 = (i_41791 + 3.0); ({ const Value t79015 = (less(s2_41793, Value(6.0), 0) ? Value(0.0) : s2_41793); put(o_41785, Value(t79016), t79015); t79015; }); });
if (less(s2_41793, Value(236.0), 1)) {
{
if (({ double t79017 = x_41792; less(Value(t79017), a2_41786, 0); })) {
(void)(a2_41786 = Value(x_41792));
}
if (({ double t79018 = x_41792; (t79018 > b_41787); })) {
(void)(b_41787 = x_41792);
}
(void)(low9_41788 = y_41790);
}
}
}
} }
} }
Value c2_41789 = ({ const Value t79019[] = {w_41782, Value(h4_41783)}; construct(global(NM(1950), SITE(48957)), t79019, uint32_t(2)); });
(void)({ const Value t79022 = ({ const Value t79020 = c2_41789; ({ const Value t79021[] = {TX(20)}; invoke(t79020, NM(43), SITE(48958), t79021, uint32_t(1)); }); }); ({ const Value t79023[] = {({ const Value t79024[] = {o_41785, w_41782, Value(h4_41783)}; construct(global(NM(588), SITE(48959)), t79024, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t79022, NM(597), SITE(48960), t79023, uint32_t(3)); }); });
return made(SHAPE(730), {c2_41789, w_41782, Value(h4_41783), Value(({ double t79025 = b_41787; (t79025 - num(a2_41786)); })), Value((num(({ Value t79026 = a2_41786; add(t79026, Value(b_41787)); })) / 2.0)), Value((low9_41788 - 2.0))});
}
// function 158584
Value w5260(const Call& c) { (void)c;   const Value e_42171 = c.fn->held_()[0];  Value x_42174 = c[0]; 
return Value(!equal(x_42174, e_42171));
}
// function 158800
Value w5281(const Call& c) { (void)c;     Value t2_42215 = c[0]; 
return get(t2_42215, NM(65), SITE(49995));
}
// text 159815
Value f5316(Value s2_42343, Value id_42344, Box* ctx_42233, Value run9_42234, Box* n3_42232, Value D10_42231) { Globals& G = *now_; 
Value x_42345 = f5309(s2_42343, n3_42232, D10_42231); Value c2_42346 = element(G.SCENES_5058, id_42344);
return made(SHAPE(784), {id_42344, ({ const Value t80230[] = {get(c2_42346, NM(206), SITE(50271)), x_42345}; call(run9_42234, undefined, t80230, uint32_t(2)); }), ({ const Value t80231[] = {get(c2_42346, NM(91), SITE(50272)), x_42345}; call(run9_42234, undefined, t80231, uint32_t(2)); }), ({ const Value t80232[] = {get(c2_42346, NM(2089), SITE(50273)), x_42345}; call(run9_42234, undefined, t80232, uint32_t(2)); })});
}
Value w5316(const Call& c) { (void)c; Box* ctx_42233 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_42234 = c.fn->held_()[1]; Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_42231 = c.fn->held_()[3]; return Value(f5316(c[0], c[1], ctx_42233, run9_42234, n3_42232, D10_42231)); }
// scene3 159819
Value f5317(Value s2_42347, Value id_42348, Box* ctx_42233, Value text_42242, Box* n3_42232, Value D10_42231, Value run9_42234) { Globals& G = *now_; 
Value x_42349 = f5309(s2_42347, n3_42232, D10_42231); Value c2_42350 = element(G.SCENES_5058, id_42348); Value a2_42351 = ({ Value t80234; t80234 = ({ const Value t80235 = c2_42350; const Value t80236 = get(t80235, NM(551), SITE(50274)); if (t80236.none()) goto L80233; ({ const Value t80237[] = {x_42349}; call(t80236, t80235, t80237, uint32_t(1)); }); }); L80233: t80234; });
return ({ Obj* t80238 = object(4); copyInto(t80238, f5316(s2_42347, id_42348, ctx_42233, run9_42234, n3_42232, D10_42231)); t80238->put(NM(2090), ({ const Value t80244 = ({ Value t80240; t80240 = ({ const Value t80241 = c2_42350; const Value t80242 = get(t80241, NM(2090), SITE(50275)); if (t80242.none()) goto L80239; ({ const Value t80243[] = {x_42349}; call(t80242, t80241, t80243, uint32_t(1)); }); }); L80239: t80240; }); truthy(t80244) ? t80244 : Value(object()); })); t80238->put(NM(281), ({ const Value t80245 = c2_42350; ({ const Value t80246[] = {x_42349}; invoke(t80245, NM(281), SITE(50276), t80246, uint32_t(1)); }); })); t80238->put(NM(551), (truthy(a2_42351) ? made(SHAPE(785), {element(a2_42351, 0.0), ({ const Value t80247 = element(a2_42351, 1.0); ({ const Value t80248[] = {Value(function(w5318, "", 1, {}, 2))}; invoke(t80247, NM(16), SITE(50277), t80248, uint32_t(1)); }); })}) : null)); Value{t80238}; });
}
Value w5317(const Call& c) { (void)c; Box* ctx_42233 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text_42242 = c.fn->held_()[1]; Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_42231 = c.fn->held_()[3]; const Value run9_42234 = c.fn->held_()[4]; return Value(f5317(c[0], c[1], ctx_42233, text_42242, n3_42232, D10_42231, run9_42234)); }
// function 160947
Value w5425(const Call& c) { (void)c;   const Value what_42719 = c.fn->held_()[0];  Value x_42736 = c[0]; 
return Value(equal(get(x_42736, NM(208), SITE(51296)), what_42719));
}
// function 160970
Value w5429(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42750 = c.fn->held_()[0];  Value x_42751 = c[0]; 
return Value(!equal(get(({ Value t81516 = G.FAULTS_5111; element(t81516, get(x_42751, NM(208), SITE(51356))); }), NM(1851), SITE(51357)), p_42750));
}
// function 161985
Value w5447(const Call& c) { (void)c;     Value x_42808 = c[0]; 
return element(x_42808, 1.0);
}
// function 164040
Value w5646(const Call& c) { (void)c;   const Value f3_43482 = c.fn->held_()[0]; const double rot_43483 = num(c.fn->held_()[1]); const double sc_43484 = num(c.fn->held_()[2]);  Value p2_43485 = c[0]; 
return ({ const Value t84198 = p2_43485; ({ const Value t84199[] = {Value(0.0), Value(0.0), f3_43482, Value(rot_43483), Value(sc_43484)}; invoke(t84198, NM(463), SITE(53834), t84199, uint32_t(5)); }); });
}
// function 164913
Value w5700(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43696 = c.fn->held_()[0];  Value p2_43702 = c[0]; 
return ({ const Value t84624[] = {p2_43702, made(SHAPE(901), {Value(less(t_43696, Value(1.0), 1))})}; call(G.pan_1840, undefined, t84624, uint32_t(2)); });
}
// pipe3 164918
Value f5701(Value c2_43703) { Globals& G = *now_; 
const Value t84625 = c2_43703; needObject(t84625); Value G17_43704 = get(t84625, NM(457), SITE(54140)); Value up6_43705 = ({ const Value t84626[] = {G17_43704}; call(G.heightFor_5414, undefined, t84626, uint32_t(1)); }); double X_43706 = ({ Value t84628 = add(get(G17_43704, NM(669), SITE(54141)), Value(0.5)); Jmax(num(t84628), (({ Value t84627 = get(get(G17_43704, NM(657), SITE(54142)), NM(7), SITE(54143)); (num(t84627) - num(get(get(G17_43704, NM(657), SITE(54144)), NM(165), SITE(54145)))); }) - 0.02)); }); double y02_43707 = (num(add(up6_43705, get(G17_43704, NM(717), SITE(54146)))) - 0.08); double d_43708 = 1.0; double x_43709 = (X_43706 + 0.86); double fl_43710 = (num(get(G17_43704, NM(669), SITE(54147))) - 0.5); Value HITS_43711 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(891), {TX(4015), listed({Value((X_43706 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t84629 = get(c2_43703, NM(1398), SITE(54148)); truthy(t84629) ? t84629 : get(c2_43703, NM(700), SITE(54149)); }), TX(4015)})}), ({ Arr* t84630 = array(3); spread(t84630, ({ const Value t84631[] = {HITS_43711, TX(4020)}; call(G.cue_5402, undefined, t84631, uint32_t(2)); })); t84630->push(listed({Value(1.08), TX(4021)})); spread(t84630, ({ const Value t84632[] = {({ const Value t84633[] = {Value(2.95), Value(4.8)}; call(G.backs2_5398, undefined, t84633, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t84632, uint32_t(2)); })); Value{t84630}; }), Value(function(w5702, "at", 1, {c2_43703, Value(x_43709), Value(d_43708), Value(y02_43707), Value(X_43706), HITS_43711, up6_43705, Value(fl_43710)}, 0))});
}
// extras 165742
Value f5768(Value c2_43935, Value where_43936, Value at15_43937) { 
const Value t85204 = c2_43935; needObject(t85204); Value p_43938 = get(t85204, NM(259), SITE(54419)); Value P16_43939 = get(t85204, NM(797), SITE(54420)); Value V5_43940 = get(t85204, NM(565), SITE(54421)); Value X_43941 = get(t85204, NM(122), SITE(54422)); Value s2_43942 = get(t85204, NM(78), SITE(54423)); Value t_43943 = get(t85204, NM(160), SITE(54424)); Value k_43944 = get(V5_43940, NM(87), SITE(54425)); Value G17_43945 = get(c2_43935, NM(457), SITE(54426));
if (equal(where_43936, TX(1426))) {
{
if (truthy(get(s2_43942, NM(2283), SITE(54427)))) {
(void)({ const Value t85205[] = {add(get(get(get(P16_43939, NM(54), SITE(54428)), NM(2284), SITE(54429)), NM(7), SITE(54430)), Value(0.1)), Value((num(get(get(get(P16_43939, NM(54), SITE(54431)), NM(2284), SITE(54432)), NM(8), SITE(54433))) - 0.2)), Value(function(w5769, "", 1, {}, 2))}; call(at15_43937, undefined, t85205, uint32_t(3)); });
}
if (truthy(get(s2_43942, NM(2250), SITE(54434)))) {
(void)({ const Value t85206[] = {add(add(add(get(get(get(P16_43939, NM(54), SITE(54435)), NM(2285), SITE(54436)), NM(7), SITE(54437)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P16_43939, NM(54), SITE(54438)), NM(2285), SITE(54439)), NM(8), SITE(54440)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5770, "", 1, {}, 2))}; call(at15_43937, undefined, t85206, uint32_t(3)); });
}
}
}
if (equal(where_43936, TX(1003))) {
{
if (truthy(({ const bool t85207 = equal(get(s2_43942, NM(2286), SITE(54441)), TX(1457)); !t85207 ? Value(t85207) : get(s2_43942, NM(829), SITE(54442)); }))) {
{
const Value t85208 = listOf(get(s2_43942, NM(829), SITE(54443))); Value x_43949 = element(t85208, 0.0); Value y_43950 = element(t85208, 1.0); Value r_43951 = element(t85208, 2.0);
(void)({ const Value t85209 = p_43938; ({ const Value t85210[] = {({ const Value t85211[] = {x_43949}; call(X_43941, undefined, t85211, uint32_t(1)); }), Value(({ Value t85213 = get(V5_43940, NM(8), SITE(54444)); (num(t85213) - (num(add(y_43950, ({ const Value t85212 = get(c2_43935, NM(668), SITE(54445)); truthy(t85212) ? t85212 : Value(0.0); }))) * num(k_43944))); })), Value(function(w5772, "", 1, {t_43943, s2_43942, r_43951}, 2))}; invoke(t85209, NM(54), SITE(54446), t85210, uint32_t(3)); }); });
}
}
if (truthy(get(s2_43942, NM(2287), SITE(54447)))) {
(void)({ const Value t85214 = c2_43935; ({ const Value t85215[] = {TX(4034), Value(function(w5774, "", 1, {}, 2))}; invoke(t85214, NM(2288), SITE(54448), t85215, uint32_t(2)); }); });
}
if (truthy(get(s2_43942, NM(2289), SITE(54449)))) {
(void)({ const Value t85216 = c2_43935; ({ const Value t85217[] = {TX(4024), Value(function(w5776, "", 1, {}, 2))}; invoke(t85216, NM(2288), SITE(54450), t85217, uint32_t(2)); }); });
}
if (truthy(({ const Value t85218 = get(s2_43942, NM(357), SITE(54451)); !truthy(t85218) ? t85218 : Value(!truthy(get(c2_43935, NM(367), SITE(54452)))); }))) {
(void)({ const Value t85219 = c2_43935; ({ const Value t85220[] = {TX(4024), Value(function(w5778, "", 1, {t_43943}, 2))}; invoke(t85219, NM(2288), SITE(54453), t85220, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5768(const Call& c) { (void)c;  return Value(f5768(c[0], c[1], c[2])); }
// function 166209
Value w5814(const Call& c) { (void)c;   const Value d_44066 = c.fn->held_()[0]; const Value dim15_44067 = c.fn->held_()[1];  Value p2_44125 = c[0]; 
(void)({ const Value t85677 = p2_44125; ({ const Value t85678[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(552)}; invoke(t85677, NM(165), SITE(54709), t85678, uint32_t(5)); }); });
(void)({ const Value t85679 = p2_44125; ({ const Value t85680[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_44066, Value(0.4), 0) ? TX(4201) : ({ const Value t85681[] = {TX(4202)}; call(dim15_44067, undefined, t85681, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t85679, NM(165), SITE(54710), t85680, uint32_t(7)); }); });
if (less(d_44066, Value(0.4), 0)) {
(void)({ const Value t85682 = p2_44125; ({ const Value t85683[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t85682, NM(245), SITE(54711), t85683, uint32_t(5)); }); });
}
return undefined;
}
// function 168133
Value w5937(const Call& c) { (void)c;     Value p2_44470 = c[0]; 
return f5918(p2_44470, undefined);
}
// at 168680
Value w6095(const Call& c) { Globals& G = *now_; (void)c;   const double b_44926 = num(c.fn->held_()[0]); const double a2_44925 = num(c.fn->held_()[1]); const Value from3_44936 = c.fn->held_()[2]; const double go4_44931 = num(c.fn->held_()[3]); const double top3_44932 = num(c.fn->held_()[4]); const Value G17_44924 = c.fn->held_()[5]; const Value x02_44929 = c.fn->held_()[6]; const Value x12_44930 = c.fn->held_()[7]; const Value tall2_44935 = c.fn->held_()[8]; const double m3_44934 = num(c.fn->held_()[9]); const double c2_44927 = num(c.fn->held_()[10]); const double d_44928 = num(c.fn->held_()[11]); const double back5_44937 = num(c.fn->held_()[12]); const double low9_44933 = num(c.fn->held_()[13]);  Value t_44938 = c[0]; 
if (less(t_44938, Value(b_44926), 0)) {
{
Value u2_44941 = ({ const Value t87799[] = {Value(((num(t_44938) - a2_44925) / (b_44926 - a2_44925)))}; call(G.clamp41_5605, undefined, t87799, uint32_t(1)); }); Value x2_44942 = add(from3_44936, Value((go4_44931 * num(u2_44941))));
return made(SHAPE(984), {x2_44942, Value(top3_44932), Value(1.0), (less(t_44938, Value(a2_44925), 0) ? (less(get(G17_44924, NM(460), SITE(55927)), Value(2.1), 1) ? listed({listed({Value((num(x02_44929) - 0.3)), add(x12_44930, Value(0.3)), tall2_44935, add(get(G17_44924, NM(460), SITE(55926)), Value(0.3))})}) : Value(array())) : ({ Arr* t87800 = array(2); spread(t87800, (less(get(G17_44924, NM(460), SITE(55929)), Value(2.1), 1) ? listed({listed({Value((num(x02_44929) - 0.3)), add(x12_44930, Value(0.3)), tall2_44935, add(get(G17_44924, NM(460), SITE(55928)), Value(0.3))})}) : Value(array()))); t87800->push(listed({Value((num(x02_44929) - 0.3)), x2_44942, Value((m3_44934 - 0.08)), tall2_44935})); Value{t87800}; }))});
}
}
Value u_44939 = ({ const Value t87801[] = {Value(((num(t_44938) - c2_44927) / (d_44928 - c2_44927)))}; call(G.clamp41_5605, undefined, t87801, uint32_t(1)); }); double x_44940 = (back5_44937 + (go4_44931 * num(u_44939)));
return made(SHAPE(984), {Value(x_44940), Value(low9_44933), Value(0.0), (less(t_44938, Value(d_44928), 0) ? listed({listed({Value((num(x02_44929) - 0.3)), add(x12_44930, Value(0.3)), Value((m3_44934 - 0.08)), add(get(G17_44924, NM(460), SITE(55930)), Value(0.3))}), listed({Value((num(x02_44929) - 0.3)), Value(x_44940), Value((-0.2)), Value((m3_44934 + 0.06))})}) : null)});
}
// function 168942
Value w6135(const Call& c) { Globals& G = *now_; (void)c;   const double R5_45141 = num(c.fn->held_()[0]);  Value p2_45154 = c[0]; 
return ({ const Value t88185[] = {p2_45154, made(SHAPE(1009), {Value(R5_45141), null})}; call(G.hub_1795, undefined, t88185, uint32_t(2)); });
}
// function 169004
Value w6154(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45196 = c.fn->held_()[0];  Value p3_45206 = c[0]; 
return ({ const Value t88274[] = {p3_45206, made(SHAPE(1017), {Value(less(t_45196, Value(2.3), 1)), Value((num(t_45196) * 5.0))})}; call(G.turbo_1806, undefined, t88274, uint32_t(2)); });
}
// function 177674
Value w6359(const Call& c) { (void)c;     Value p2_46094 = c[0]; 
return ({ const Value t89921 = p2_46094; ({ const Value t89922[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t89923 = p2_46094; ({ const Value t89924[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4804)}), listed({Value(0.45), TX(4805)}), listed({Value(1.0), TX(4806)})}; invoke(t89923, NM(271), SITE(57410), t89924, uint32_t(7)); }); })}; invoke(t89921, NM(165), SITE(57411), t89922, uint32_t(5)); }); });
}
// free3 182815
Value f6444(Value t_46355) { Globals& G = *now_; 
(void)({ Value t91121 = get(G.HUD_66, NM(367), SITE(58685)); ({ const Value t91120 = ({ const Value t91119 = TX(2); set(get(G.HUD_66, NM(367), SITE(58683)), NM(335), t91119, SITE(58684)); t91119; }); set(t91121, NM(161), t91120, SITE(58686)); t91120; }); });
(void)({ const Value t91122[] = {(equal(get(G.S36_6058, NM(1161), SITE(58687)), TX(39)) ? call(G.rivalData_6090, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside5_6390, undefined, t91122, uint32_t(1)); });
if (equal(get(G.S36_6058, NM(1161), SITE(58688)), TX(2874))) {
{
(void)({ Value t91125 = G.ck_6388; ({ const Value t91124 = ({ const Value t91123 = TX(2); set(G.cs_6389, NM(93), t91123, SITE(58689)); t91123; }); set(t91125, NM(93), t91124, SITE(58690)); t91124; }); });
return undefined;
}
}
if (equal(get(G.S36_6058, NM(1161), SITE(58691)), TX(2290))) {
{
Value b_46356 = get(G.stage_6051, NM(2087), SITE(58692));
(void)({ Value t91129 = G.ck_6388; ({ const Value t91128 = (truthy(b_46356) ? glue({({ const Value t91126 = G.U_21; ({ const Value t91127[] = {TX(2759), element(element(b_46356, 0.0), 1.0)}; invoke(t91126, NM(78), SITE(58693), t91127, uint32_t(2)); }); }), TX(2795), element(element(b_46356, 0.0), 0.0)}) : TX(2)); set(t91129, NM(93), t91128, SITE(58694)); t91128; }); });
(void)({ Value t91133 = G.cs_6389; ({ const Value t91132 = (truthy(b_46356) ? glue({({ const Value t91130 = G.U_21; ({ const Value t91131[] = {TX(2762), element(element(b_46356, 1.0), 1.0)}; invoke(t91130, NM(78), SITE(58695), t91131, uint32_t(2)); }); }), TX(2795), element(element(b_46356, 1.0), 0.0)}) : TX(2)); set(t91133, NM(93), t91132, SITE(58696)); t91132; }); });
return undefined;
}
}
(void)({ Value t91138 = G.ck_6388; ({ const Value t91137 = (!looseEqual(get(G.trip3_6391, NM(581), SITE(58700)), null) ? ({ Value t91136 = ({ const Value t91134 = get(G.trip3_6391, NM(581), SITE(58697)); ({ const Value t91135[] = {Value(2.0)}; invoke(t91134, NM(201), SITE(58698), t91135, uint32_t(1)); }); }); add(t91136, glue({TX(5009), Value((less(get(G.U_21, NM(87), SITE(58699)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t91138, NM(93), t91137, SITE(58701)); t91137; }); });
(void)({ Value t91142 = G.cs_6389; ({ const Value t91141 = (less(get(G.trip3_6391, NM(13), SITE(58705)), Value(1.0), 1) ? glue({TX(5010), ({ const Value t91139 = G.U_21; ({ const Value t91140[] = {get(G.trip3_6391, NM(13), SITE(58702))}; invoke(t91139, NM(194), SITE(58703), t91140, uint32_t(1)); }); }), TX(249), get(G.U_21, NM(153), SITE(58704))}) : TX(2)); set(t91142, NM(93), t91141, SITE(58706)); t91141; }); });
return undefined;
}
// send 183275
Value w6452(const Call& c) { Globals& G = *now_; (void)c;     Value k_46426 = c[0]; Value v_46427 = c[1]; 
return ({ const Value t91901 = G.host3_6039; ({ const Value t91902[] = {TX(66), made(SHAPE(1096), {k_46426, v_46427})}; invoke(t91901, NM(2389), SITE(59606), t91902, uint32_t(2)); }); });
}
// watch 128
Value w6501(const Call& c) { (void)c;      
return undefined;
}
// function 1227
Value w6648(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_47086 = num(c.fn->held_()[0]); const double lh_47085 = num(c.fn->held_()[1]); const Value w_47083 = c.fn->held_()[2]; const double R5_47087 = num(c.fn->held_()[3]); const double W9_47088 = num(c.fn->held_()[4]); const Value h4_47084 = c.fn->held_()[5];  Value b_47091 = c[0]; 
(void)({ const Value t93460 = get(self, NM(433), SITE(61106)); ({ const Value t93461[] = {Value(function(w6649, "", 2, {b_47091, Value(L3_47086), Value(lh_47085), w_47083, Value(R5_47087)}, 2))}; invoke(t93460, NM(21), SITE(61107), t93461, uint32_t(1)); }); });
(void)({ const Value t93462 = TX(5219); set(b_47091, NM(27), t93462, SITE(61108)); t93462; });
{ double s2_47094 = 1.0;
for (; (s2_47094 < 11.0); (s2_47094 = (s2_47094 + 1.0))) {
(void)({ const Value t93464 = b_47091; ({ const Value t93465[] = {Value((W9_47088 - ((W9_47088 * s2_47094) / 11.7))), Value(0.0), Value(1.0), h4_47084}; invoke(t93464, NM(46), SITE(61109), t93465, uint32_t(4)); }); });
} }
return undefined;
}
// back 1995
Value w6730(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47242 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4]; const Value figured_47258 = c.fn->held_()[5]; const Value LEAN0_47248 = c.fn->held_()[6];  Value p_47552 = c[0]; Value S37_47553 = c[1]; Value D10_47554 = c[2]; 
Value I2_47555 = get(self, NM(2583), SITE(61815)); Value dim15_47556 = TX(5486);
(void)({ const Value t94558 = p_47552; ({ const Value t94559[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5292), TX(5487), Value(1.4)}; invoke(t94558, NM(312), SITE(61816), t94559, uint32_t(5)); }); });
for (Walk t94560(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t94560.next();) { const Value t94561 = listOf(t94560.now()); Value x_47557 = element(t94561, 0.0); Value y_47558 = element(t94561, 1.0); Value r_47559 = element(t94561, 2.0);
{
(void)({ const Value t94562 = p_47552; ({ const Value t94563[] = {x_47557, y_47558, r_47559, ({ const Value t94564 = p_47552; ({ const Value t94565[] = {x_47557, Value((num(y_47558) - num(r_47559))), x_47557, add(y_47558, r_47559), TX(5488), TX(5489), TX(5490)}; invoke(t94564, NM(622), SITE(61817), t94565, uint32_t(7)); }); })}; invoke(t94562, NM(267), SITE(61818), t94563, uint32_t(4)); }); });
(void)({ const Value t94566 = p_47552; ({ const Value t94567[] = {x_47557, y_47558, Value((num(r_47559) - 3.0)), TX(5447)}; invoke(t94566, NM(267), SITE(61819), t94567, uint32_t(4)); }); });
(void)({ const Value t94568 = p_47552; ({ const Value t94569[] = {x_47557, y_47558, Value((num(r_47559) - 4.0)), TX(5491), TX(5492)}; invoke(t94568, NM(841), SITE(61820), t94569, uint32_t(5)); }); });
}
}
(void)({ const Value t94570 = p_47552; ({ const Value t94571[] = {S37_47553, Value(57.0), made(SHAPE(1165), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_47555, I2_47555, I2_47555}), TX(5493)})}; invoke(t94570, NM(2585), SITE(61821), t94571, uint32_t(3)); }); });
(void)({ const Value t94572 = p_47552; ({ const Value t94573[] = {S37_47553, get(S37_47553, NM(24), SITE(61822)), get(S37_47553, NM(256), SITE(61823)), Value(54.5), Value(5.6), TX(5331)}; invoke(t94572, NM(1050), SITE(61824), t94573, uint32_t(6)); }); });
(void)({ const Value t94574 = p_47552; ({ const Value t94575[] = {S37_47553, Value(39.0), Value(13.0), I2_47555, made(SHAPE(1166), {SANS3_47242, TX(5494)})}; invoke(t94574, NM(2586), SITE(61825), t94575, uint32_t(5)); }); });
(void)({ const Value t94576 = p_47552; ({ const Value t94577[] = {add(add(TX(5283), get(S37_47553, NM(2587), SITE(61826))), TX(2764)), Value(0.0), Value((-52.0)), Value(6.8), dim15_47556, made(SHAPE(1169), {Value(34.0)})}; invoke(t94576, NM(118), SITE(61827), t94577, uint32_t(6)); }); });
(void)({ Value t94578 = f6682(D10_47554, TOP13_47250, bodyOf3_47240); f6693(p_47552, 105.0, (-36.0), 42.0, t94578, made(SHAPE(1186), {I2_47555, Value((-128.0)), Value(128.0)}), figured_47258, LEAN0_47248, U2_47239); });
(void)({ const Value t94579 = p_47552; ({ const Value t94580[] = {get(U2_47239, NM(153), SITE(61828)), Value(105.0), Value((-21.0)), Value(7.0), dim15_47556, made(SHAPE(144), {Value(5.6)})}; invoke(t94579, NM(118), SITE(61829), t94580, uint32_t(6)); }); });
for (Walk t94581(listed({Value((-1.0)), Value(1.0)})); t94581.next();) { Value m3_47560 = t94581.now();
{ double i_47561 = 0.0;
for (; (i_47561 <= 4.0); (i_47561 = (i_47561 + 1.0))) {
{
Value a2_47562 = ({ const Value t94583[] = {Value((less(m3_47560, Value(0.0), 1) ? (40.0 + (i_47561 * 25.0)) : (320.0 - (i_47561 * 25.0))))}; call(clk2_47228, undefined, t94583, uint32_t(1)); }); double c2_47563 = std::cos(num(a2_47562)); double s2_47564 = std::sin(num(a2_47562));
(void)({ const Value t94584 = p_47552; ({ const Value t94585[] = {((less(m3_47560, Value(0.0), 1) ? (i_47561 == 0.0) : (i_47561 == 4.0)) ? TX(5493) : I2_47555), Value((truthy(Jmod(i_47561, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_47563 * 39.0))), Value(((-36.0) + (s2_47564 * 39.0))), Value(((-105.0) + (c2_47563 * 32.0))), Value(((-36.0) + (s2_47564 * 32.0)))}; invoke(t94584, NM(49), SITE(61830), t94585, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t94586 = p_47552; ({ const Value t94587[] = {TX(5239), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_47556, made(SHAPE(1177), {Value(5.4), Value(22.0)})}; invoke(t94586, NM(118), SITE(61831), t94587, uint32_t(6)); }); });
(void)({ const Value t94588 = p_47552; ({ const Value t94589[] = {TX(5242), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_47556, made(SHAPE(144), {Value(5.4)})}; invoke(t94588, NM(118), SITE(61832), t94589, uint32_t(6)); }); });
(void)({ const Value t94590 = p_47552; ({ const Value t94591[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5393), TX(5495), Value(1.2)}; invoke(t94590, NM(312), SITE(61833), t94591, uint32_t(5)); }); });
for (Walk t94592(listed({listed({Value((-70.0)), TX(3921)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5237)})})); t94592.next();) { const Value t94593 = listOf(t94592.now()); Value x_47565 = element(t94593, 0.0); Value n3_47566 = element(t94593, 1.0);
{
(void)({ const Value t94594 = p_47552; ({ const Value t94595[] = {x_47565, Value(67.0), Value(28.5), TX(5293)}; invoke(t94594, NM(267), SITE(61834), t94595, uint32_t(4)); }); });
(void)({ const Value t94596 = p_47552; ({ const Value t94597[] = {x_47565, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1187), {Value((truthy(n3_47566) ? 4.0 : 0.0)), TX(2), TX(5386), Value(1.7), listed({TX(5491), TX(5492)}), (truthy(n3_47566) ? I2_47555 : TX(399))})}; invoke(t94596, NM(102), SITE(61835), t94597, uint32_t(6)); }); });
if (truthy(n3_47566)) {
(void)({ const Value t94598 = p_47552; ({ const Value t94599[] = {n3_47566, x_47565, Value(80.0), Value(6.8), dim15_47556, made(SHAPE(144), {Value(5.4)})}; invoke(t94598, NM(118), SITE(61836), t94599, uint32_t(6)); }); });
}
}
}
(void)({ const Value t94600 = p_47552; ({ const Value t94601[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5496), TX(5497), Value(0.8)}; invoke(t94600, NM(84), SITE(61837), t94601, uint32_t(8)); }); });
return undefined;
}
// back 2386
Value w6759(const Call& c) { (void)c;   const Value DIN3_47241 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1];  Value p_47768 = c[0]; Value S37_47769 = c[1]; Value D10_47770 = c[2]; 
Value W9_47771 = TX(5594); Value x_47772 = get(p_47768, NM(7), SITE(62141));
(void)({ const Value t95109 = p_47768; ({ const Value t95110[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t95111 = p_47768; ({ const Value t95112[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5472), TX(5583), TX(5595)}; invoke(t95111, NM(622), SITE(62142), t95112, uint32_t(7)); }); }), TX(5596), Value(1.3)}; invoke(t95109, NM(312), SITE(62143), t95110, uint32_t(5)); }); });
(void)({ const Value t95113 = p_47768; ({ const Value t95114[] = {Value(38.0), Value(0.0), Value(95.6), TX(5597)}; invoke(t95113, NM(267), SITE(62144), t95114, uint32_t(4)); }); });
(void)({ const Value t95115 = p_47768; ({ const Value t95116[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t95117 = p_47768; ({ const Value t95118[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t95117, NM(605), SITE(62145), t95118, uint32_t(3)); }); })}; invoke(t95115, NM(48), SITE(62146), t95116, uint32_t(5)); }); });
(void)({ const Value t95119 = p_47768; ({ const Value t95120[] = {Value(38.0), Value(0.0), Value(91.0), TX(5598)}; invoke(t95119, NM(267), SITE(62147), t95120, uint32_t(4)); }); });
(void)({ const Value t95121 = p_47768; ({ const Value t95122[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t95123 = p_47768; ({ const Value t95124[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5599), TX(5600)}; invoke(t95123, NM(622), SITE(62148), t95124, uint32_t(6)); }); })}; invoke(t95121, NM(267), SITE(62149), t95122, uint32_t(4)); }); });
(void)({ const Value t95125 = p_47768; ({ const Value t95126[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5601)}; invoke(t95125, NM(48), SITE(62150), t95126, uint32_t(5)); }); });
(void)({ const Value t95127 = p_47768; ({ const Value t95128[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5602), ({ const Value t95129 = p_47768; ({ const Value t95130[] = {S37_47769, Value(0.0)}; invoke(t95129, NM(1428), SITE(62151), t95130, uint32_t(2)); }); }), ({ const Value t95131 = p_47768; ({ const Value t95132[] = {S37_47769, get(S37_47769, NM(256), SITE(62152))}; invoke(t95131, NM(1428), SITE(62153), t95132, uint32_t(2)); }); })}; invoke(t95127, NM(48), SITE(62154), t95128, uint32_t(7)); }); });
(void)({ const Value t95133 = p_47768; ({ const Value t95134[] = {S37_47769, get(S37_47769, NM(24), SITE(62155)), get(S37_47769, NM(256), SITE(62156)), Value(84.0), Value(7.0), TX(5603)}; invoke(t95133, NM(1050), SITE(62157), t95134, uint32_t(6)); }); });
(void)({ const Value t95135 = p_47768; ({ const Value t95136[] = {S37_47769, Value(88.0), made(SHAPE(1165), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47771, TX(5604), Value(0.0)}), TX(5605)})}; invoke(t95135, NM(2585), SITE(62158), t95136, uint32_t(3)); }); });
(void)({ const Value t95137 = p_47768; ({ const Value t95138[] = {S37_47769, Value(67.6), Value(12.6), W9_47771, made(SHAPE(1166), {({ Obj* t95139 = object(2); copyInto(t95139, DIN3_47241); t95139->put(NM(160), Value(0.15)); Value{t95139}; }), TX(5296)})}; invoke(t95137, NM(2586), SITE(62159), t95138, uint32_t(5)); }); });
(void)({ const Value t95140 = p_47768; ({ const Value t95141[] = {add(TX(5544), get(S37_47769, NM(2587), SITE(62160))), Value(38.0), Value((-41.0)), Value(6.6), TX(5606), made(SHAPE(1169), {Value(60.0)})}; invoke(t95140, NM(118), SITE(62161), t95141, uint32_t(6)); }); });
for (Walk t95142(listed({Value(4.0), Value(72.0)})); t95142.next();) { Value X_47776 = t95142.now();
(void)({ const Value t95143 = p_47768; ({ const Value t95144[] = {Value((num(X_47776) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5602)}; invoke(t95143, NM(84), SITE(62162), t95144, uint32_t(6)); }); });
}
Value c0_47773 = TX(5607); double w0_47774 = Jmax(1.5, (0.8 / num(get(p_47768, NM(87), SITE(62163)))));
(void)({ const Value t95145 = p_47768; ({ const Value t95146[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_47773, Value(w0_47774)}; invoke(t95145, NM(84), SITE(62164), t95146, uint32_t(8)); }); });
(void)({ const Value t95147 = p_47768; ({ const Value t95148[] = {c0_47773, Value(w0_47774), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t95147, NM(49), SITE(62165), t95148, uint32_t(6)); }); });
(void)({ const Value t95149 = p_47768; ({ const Value t95150[] = {c0_47773, Value(w0_47774), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t95149, NM(49), SITE(62166), t95150, uint32_t(6)); }); });
(void)({ const Value t95151 = p_47768; ({ const Value t95152[] = {c0_47773, Value(w0_47774), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t95151, NM(49), SITE(62167), t95152, uint32_t(6)); }); });
(void)({ const Value t95153 = p_47768; ({ const Value t95154[] = {c0_47773, Value(w0_47774), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t95153, NM(49), SITE(62168), t95154, uint32_t(6)); }); });
(void)({ const Value t95155 = p_47768; ({ const Value t95156[] = {Value(70.0), Value(63.4), Value(3.2), c0_47773}; invoke(t95155, NM(267), SITE(62169), t95156, uint32_t(4)); }); });
(void)({ const Value t95157 = p_47768; ({ const Value t95158[] = {c0_47773, Value((w0_47774 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t95157, NM(49), SITE(62170), t95158, uint32_t(6)); }); });
for (Walk t95159(listed({Value(52.0), Value(55.6), Value(59.2)})); t95159.next();) { Value Y_47777 = t95159.now();
(void)({ const Value t95160 = p_47768; ({ const Value t95161[] = {c0_47773, Value(w0_47774), Value(72.6), Y_47777, Value(76.4), Y_47777}; invoke(t95160, NM(49), SITE(62171), t95161, uint32_t(6)); }); });
}
(void)({ const Value t95162 = p_47768; ({ const Value t95163[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5293)}; invoke(t95162, NM(267), SITE(62172), t95163, uint32_t(4)); }); });
(void)({ const Value t95164 = p_47768; ({ const Value t95165[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t95166 = p_47768; ({ const Value t95167[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t95166, NM(605), SITE(62173), t95167, uint32_t(3)); }); })}; invoke(t95164, NM(48), SITE(62174), t95165, uint32_t(5)); }); });
(void)({ const Value t95168 = p_47768; ({ const Value t95169[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5583), TX(5371)}; invoke(t95168, NM(841), SITE(62175), t95169, uint32_t(5)); }); });

(void)({ const Value t95170 = p_47768; ({ const Value t95171[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5608), f6760(1.4, clk2_47228), f6760(2.0, clk2_47228)}; invoke(t95170, NM(48), SITE(62176), t95171, uint32_t(7)); }); });
{ double i_47779 = 0.0;
for (; (i_47779 <= 15.0); (i_47779 = (i_47779 + 1.0))) {
{
double v_47780 = ((-1.0) + (i_47779 * 0.2)); Value w_47781 = f6760(v_47780, clk2_47228); double c2_47782 = std::cos(num(w_47781)); double s2_47783 = std::sin(num(w_47781)); bool b_47784 = (Jmod(i_47779, 5.0) == 0.0);
(void)({ const Value t95173 = p_47768; ({ const Value t95174[] = {W9_47771, Value((b_47784 ? 1.9 : 0.9)), Value(((-100.0) + (c2_47782 * 31.0))), Value(((-8.0) + (s2_47783 * 31.0))), Value(((-100.0) + (c2_47782 * (b_47784 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_47783 * (b_47784 ? 25.0 : 28.0))))}; invoke(t95173, NM(49), SITE(62177), t95174, uint32_t(6)); }); });
if (b_47784) {
(void)({ const Value t95175 = p_47768; ({ const Value t95176[] = {Value(toStr(Value(std::fabs(Jround(v_47780))))), Value(((-100.0) + (c2_47782 * 18.6))), Value(((-8.0) + (s2_47783 * 18.6))), Value(7.4), W9_47771, DIN3_47241}; invoke(t95175, NM(2584), SITE(62178), t95176, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95177 = p_47768; ({ const Value t95178[] = {TX(3120), Value((-100.0)), Value(14.0), Value(6.2), TX(5606), made(SHAPE(144), {Value(5.4)})}; invoke(t95177, NM(118), SITE(62179), t95178, uint32_t(6)); }); });
(void)({ x_47772; undefined; });
(void)({ D10_47770; undefined; });
return undefined;
}
// live 3120
Value w6820(const Call& c) { (void)c; Value self = c.self;  const Value clamp54_47230 = c.fn->held_()[0]; const Value volt2_47236 = c.fn->held_()[1]; const Value fuel2_47234 = c.fn->held_()[2]; const Value water5_47233 = c.fn->held_()[3]; const Value clk2_47228 = c.fn->held_()[4]; const Value SANS3_47242 = c.fn->held_()[5]; const Value U2_47239 = c.fn->held_()[6];  Value p_48234 = c[0]; Value S37_48235 = c[1]; Value D10_48236 = c[2]; Value v_48237 = c[3]; 
Value t_48238 = get(v_48237, NM(160), SITE(62797)); Value N8_48239 = TX(5786); Value H6_48240 = TX(725);
(void)({ const Value t96262 = listed({({ const Value t96253[] = {Value((num(({ const Value t96254 = get(t_48238, NM(1996), SITE(62798)); truthy(t96254) ? t96254 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp54_47230, undefined, t96253, uint32_t(3)); }), ({ const Value t96255[] = {t_48238}; call(volt2_47236, undefined, t96255, uint32_t(1)); }), ({ const Value t96256[] = {t_48238, D10_48236}; call(fuel2_47234, undefined, t96256, uint32_t(2)); }), ({ const Value t96257[] = {t_48238}; call(water5_47233, undefined, t96257, uint32_t(1)); }), ({ const Value t96258[] = {Value((num(({ const Value t96259 = get(t_48238, NM(2543), SITE(62799)); truthy(t96259) ? t96259 : Value(0.0); })) / 8.0))}; call(clamp54_47230, undefined, t96258, uint32_t(1)); }), ({ const Value t96260[] = {Value(((num(({ const Value t96261 = get(t_48238, NM(2394), SITE(62800)); !t96261.none() ? t96261 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp54_47230, undefined, t96260, uint32_t(1)); })}); ({ const Value t96263[] = {Value(function(w6821, "", 2, {p_48234, clk2_47228, clamp54_47230, N8_48239, H6_48240, self}, 2))}; invoke(t96262, NM(21), SITE(62801), t96263, uint32_t(1)); }); });
(void)({ const Value t96264 = p_48234; ({ const Value t96265[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5368), TX(5787), Value(0.6)}; invoke(t96264, NM(304), SITE(62802), t96265, uint32_t(8)); }); });
(void)({ const Value t96266 = p_48234; ({ const Value t96267[] = {get(v_48237, NM(1048), SITE(62803)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t96268 = v_48237; ({ const Value t96269[] = {TX(5788), TX(5789)}; invoke(t96268, NM(274), SITE(62804), t96269, uint32_t(2)); }); }), ({ Obj* t96270 = object(2); copyInto(t96270, SANS3_47242); t96270->put(NM(2435), Value(24.0)); Value{t96270}; })}; invoke(t96266, NM(2584), SITE(62805), t96267, uint32_t(6)); }); });
(void)({ const Value t96271 = p_48234; ({ const Value t96272[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5368), TX(5787), Value(0.6)}; invoke(t96271, NM(304), SITE(62806), t96272, uint32_t(8)); }); });
(void)({ const Value t96273 = p_48234; ({ const Value t96274[] = {get(v_48237, NM(38), SITE(62807)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t96275 = v_48237; ({ const Value t96276[] = {TX(5788), TX(5789)}; invoke(t96275, NM(274), SITE(62808), t96276, uint32_t(2)); }); }), ({ Obj* t96277 = object(2); copyInto(t96277, SANS3_47242); t96277->put(NM(2435), Value(12.0)); Value{t96277}; })}; invoke(t96273, NM(2584), SITE(62809), t96274, uint32_t(6)); }); });
for (Walk t96278(listed({listed({Value((-74.0)), ({ const Value t96280[] = {Value(((-90.0) + (270.0 * num(f6686(v_48237, Value(240.0), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t96280, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t96281 = p_48234; ({ const Value t96282[] = {S37_48235, get(v_48237, NM(0), SITE(62810))}; invoke(t96281, NM(1428), SITE(62811), t96282, uint32_t(2)); }); })})})); t96278.next();) { const Value t96279 = listOf(t96278.now()); Value X_48246 = element(t96279, 0.0); Value w_48247 = element(t96279, 1.0);
{
(void)({ const Value t96283 = p_48234; ({ const Value t96284[] = {X_48246, Value(8.0), w_48247, TX(5315), Value(44.0), Value(3.0), N8_48239, Value(9.0)}; invoke(t96283, NM(685), SITE(62812), t96284, uint32_t(8)); }); });
(void)({ const Value t96285 = p_48234; ({ const Value t96286[] = {X_48246, Value(8.0), Value(6.4), H6_48240}; invoke(t96285, NM(267), SITE(62813), t96286, uint32_t(4)); }); });
(void)({ const Value t96287 = p_48234; ({ const Value t96288[] = {X_48246, Value(8.0), Value(6.4), Value(0.7), TX(5790)}; invoke(t96287, NM(48), SITE(62814), t96288, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3284
Value w6837(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48336 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_48341 = c.fn->held_()[3]; const Value hub2_48342 = c.fn->held_()[4];  Value f3_48343 = c[0]; Value i_48344 = c[1]; 
const Value t96533 = listOf(element(get(self, NM(1194), SITE(62958)), i_48344)); Value X_48345 = element(t96533, 0.0); Value y_48346 = element(t96533, 1.0);
(void)({ const Value t96534 = p_48336; ({ const Value t96535[] = {X_48345, y_48346, ({ const Value t96536[] = {Value(((-56.0) + (112.0 * num(({ const Value t96537[] = {f3_48343, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t96537, uint32_t(3)); })))))}; call(clk2_47228, undefined, t96536, uint32_t(1)); }), TX(5315), Value(19.0), Value(2.4), N8_48341, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t96534, NM(685), SITE(62959), t96535, uint32_t(9)); }); });
(void)({ const Value t96538 = p_48336; ({ const Value t96539[] = {X_48345, y_48346, Value(5.4), hub2_48342}; invoke(t96538, NM(267), SITE(62960), t96539, uint32_t(4)); }); });
return undefined;
}
// function 3386
Value w6848(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48404 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value O2_48409 = c.fn->held_()[3]; const Value hub2_48410 = c.fn->held_()[4];  Value f3_48411 = c[0]; Value i_48412 = c[1]; 
const Value t96696 = listOf(element(get(self, NM(1194), SITE(63056)), i_48412)); Value x_48413 = element(t96696, 0.0); Value y_48414 = element(t96696, 1.0);
(void)({ const Value t96697 = p_48404; ({ const Value t96698[] = {x_48413, add(y_48414, Value(9.0)), ({ const Value t96699[] = {Value(((-58.0) + (116.0 * num(({ const Value t96700[] = {f3_48411, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t96700, uint32_t(3)); })))))}; call(clk2_47228, undefined, t96699, uint32_t(1)); }), TX(5286), Value(21.0), Value(3.0), O2_48409, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t96697, NM(685), SITE(63057), t96698, uint32_t(9)); }); });
(void)({ const Value t96701 = p_48404; ({ const Value t96702[] = {x_48413, add(y_48414, Value(9.0)), Value(5.0), hub2_48410}; invoke(t96701, NM(267), SITE(63058), t96702, uint32_t(4)); }); });
return undefined;
}
// front 5625
Value w7018(const Call& c) { Globals& G = *now_; (void)c;     Value p_49377 = c[0]; Value S37_49378 = c[1]; 
Value R5_49379 = get(S37_49378, NM(24), SITE(64569));
(void)({ const double t99063 = 0.9; set(get(p_49377, NM(7), SITE(64570)), NM(30), Value(t99063), SITE(64571)); t99063; });
(void)({ const Value t99064 = p_49377; ({ const Value t99065[] = {S37_49378, Value((num(R5_49379) * 0.54)), Value((num(R5_49379) * 0.86)), Value(81.6), Value(4.4), TX(6140)}; invoke(t99064, NM(1050), SITE(64572), t99065, uint32_t(6)); }); });
(void)({ const Value t99066 = p_49377; ({ const Value t99067[] = {S37_49378, Value((num(R5_49379) * 0.86)), R5_49379, Value(81.6), Value(4.4), TX(6141)}; invoke(t99066, NM(1050), SITE(64573), t99067, uint32_t(6)); }); });
Value a2_49380 = ({ const Value t99068 = p_49377; ({ const Value t99069[] = {S37_49378, R5_49379}; invoke(t99068, NM(1428), SITE(64574), t99069, uint32_t(2)); }); }); double c2_49381 = std::cos(num(a2_49380)); double s2_49382 = std::sin(num(a2_49380));
(void)({ const Value t99070 = p_49377; ({ const Value t99071[] = {TX(6142), Value(4.4), Value((c2_49381 * 64.0)), Value((s2_49382 * 64.0)), Value((c2_49381 * 84.0)), Value((s2_49382 * 84.0))}; invoke(t99070, NM(49), SITE(64575), t99071, uint32_t(6)); }); });
Value b_49383 = ({ const Value t99072[] = {Value((-149.0))}; call(G.clk_129, undefined, t99072, uint32_t(1)); }); double d_49384 = std::cos(num(b_49383)); double e_49385 = std::sin(num(b_49383));
(void)({ const Value t99073 = p_49377; ({ const Value t99074[] = {TX(6143), Value(2.6), Value((d_49384 * 78.0)), Value((e_49385 * 78.0)), Value((d_49384 * 92.0)), Value((e_49385 * 92.0))}; invoke(t99073, NM(49), SITE(64576), t99074, uint32_t(6)); }); });
(void)({ const double t99075 = 1.0; set(get(p_49377, NM(7), SITE(64577)), NM(30), Value(t99075), SITE(64578)); t99075; });
return undefined;
}
// live 5971
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value p_49546 = c[0]; Value S37_49547 = c[1]; Value D10_49548 = c[2]; Value v_49549 = c[3]; 
Value s2_49550 = ({ const Value t99551 = Value(toStr(get(v_49549, NM(1048), SITE(64869)))); ({ const Value t99552[] = {Value(3.0), TX(10)}; invoke(t99551, NM(1132), SITE(64870), t99552, uint32_t(2)); }); });
if (truthy(get(p_49546, NM(357), SITE(64871)))) {
(void)({ const Value t99553 = p_49546; ({ const Value t99554[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6133)}; invoke(t99553, NM(250), SITE(64872), t99554, uint32_t(5)); }); });
}
(void)({ const Value t99555 = p_49546; ({ const Value t99556[] = {get(v_49549, NM(38), SITE(64873)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_49546, NM(357), SITE(64876))) ? ({ const Value t99557 = v_49549; ({ const Value t99558[] = {TX(6223), TX(6232)}; invoke(t99557, NM(274), SITE(64874), t99558, uint32_t(2)); }); }) : ({ const Value t99559 = v_49549; ({ const Value t99560[] = {TX(6233), TX(6234)}; invoke(t99559, NM(274), SITE(64875), t99560, uint32_t(2)); }); })), ({ Obj* t99561 = object(2); copyInto(t99561, G.SANS_158); t99561->put(NM(2435), Value(14.0)); Value{t99561}; })}; invoke(t99555, NM(2584), SITE(64877), t99556, uint32_t(6)); }); });
(void)({ const Value t99562 = p_49546; ({ const Value t99563[] = {(truthy(get(p_49546, NM(2183), SITE(64878))) ? TX(2) : s2_49550), Value(11.5), Value(23.5), Value(13.0), TX(6223), ({ Obj* t99564 = object(3); copyInto(t99564, G.SANS_158); t99564->put(NM(335), Value(0.42)); t99564->put(NM(2435), Value(39.0)); Value{t99564}; })}; invoke(t99562, NM(2584), SITE(64879), t99563, uint32_t(6)); }); });
(void)({ const Value t99565 = p_49546; ({ const Value t99566[] = {get(v_49549, NM(2592), SITE(64880)), Value(9.0), Value(39.0), Value(6.4), TX(6228), made(SHAPE(1171), {Value(1.0), Value(40.0)})}; invoke(t99565, NM(39), SITE(64881), t99566, uint32_t(6)); }); });
(void)({ const Value t99567 = p_49546; ({ const Value t99568[] = {Value(0.0), Value(0.0), ({ const Value t99569 = p_49546; ({ const Value t99570[] = {S37_49547, get(v_49549, NM(0), SITE(64882))}; invoke(t99569, NM(1428), SITE(64883), t99570, uint32_t(2)); }); }), TX(1283), Value(78.0), Value(3.8), TX(6235), Value(12.0)}; invoke(t99567, NM(685), SITE(64884), t99568, uint32_t(8)); }); });
(void)({ const Value t99571 = p_49546; ({ const Value t99572[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t99573 = p_49546; ({ const Value t99574[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t99573, NM(605), SITE(64885), t99574, uint32_t(3)); }); })}; invoke(t99571, NM(267), SITE(64886), t99572, uint32_t(4)); }); });
return undefined;
}
// X 6266
Value w7075(const Call& c) { (void)c;     Value f3_49671 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_49671))));
}
// function 6627
Value w7127(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49853 = c.fn->held_()[0]; const double x_49862 = num(c.fn->held_()[1]); const Value g_49858 = c.fn->held_()[2]; const Value G17_49857 = c.fn->held_()[3];  const Value t100519 = listOf(c[0]); Value n3_49864 = element(t100519, 0.0); Value s2_49865 = element(t100519, 1.0); Value q2_49866 = element(t100519, 2.0); Value i_49867 = c[1]; 
double y_49868 = ((-51.0) + (num(i_49867) * 32.5));
(void)({ const Value t100520 = p_49853; ({ const Value t100521[] = {n3_49864, Value((x_49862 - 27.0)), Value(y_49868), Value(7.6), g_49858, made(SHAPE(1241), {TX(5727), TX(13), Value(500.0), Value(29.0)})}; invoke(t100520, NM(39), SITE(65535), t100521, uint32_t(6)); }); });
(void)({ const Value t100522 = p_49853; ({ const Value t100523[] = {s2_49865, Value((x_49862 + 27.0)), Value(y_49868), Value(8.4), G17_49857, made(SHAPE(1241), {TX(5727), TX(9), Value(700.0), Value(22.0)})}; invoke(t100522, NM(39), SITE(65536), t100523, uint32_t(6)); }); });
(void)({ const Value t100524 = p_49853; ({ const Value t100525[] = {Value((x_49862 - 27.0)), Value((y_49868 + 8.0)), Value(54.0), Value(5.0), TX(6400)}; invoke(t100524, NM(250), SITE(65537), t100525, uint32_t(5)); }); });
(void)({ const Value t100526 = p_49853; ({ const Value t100527[] = {Value((x_49862 - 27.0)), Value((y_49868 + 8.0)), Value((54.0 * num(({ const Value t100528[] = {q2_49866}; call(G.clamp2_128, undefined, t100528, uint32_t(1)); })))), Value(5.0), G17_49857}; invoke(t100526, NM(250), SITE(65538), t100527, uint32_t(5)); }); });
return undefined;
}
// function 6801
Value w7140(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_49924 = c[0]; 
return Value(({ Value t100732 = get(e_49924, NM(50), SITE(65671)); equal(t100732, get(self, NM(739), SITE(65672))); }));
}
// squat 6827
Value w7144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t100743 = less(get(get(self, NM(78), SITE(65685)), NM(209), SITE(65686)), Value(140.0), 0); t100743 ? Value(t100743) : ({ const Value t100742 = ({ const bool t100741 = !truthy(get(self, NM(34), SITE(65687))); !t100741 ? Value(t100741) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); !truthy(t100742) ? t100742 : Value(!truthy(get(G.EYE_105, NM(1849), SITE(65688)))); }); });
}
// tx 7372
Value w7204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50278 = c[0]; Value x_50279 = c[1]; Value y_50280 = c[2]; Value h4_50281 = c[3]; Value c2_50282 = c[4]; Value t101479 = c[5]; if (t101479.undef()) t101479 = TX(11); Value al_50283 = t101479; Value t101480 = c[6]; if (t101480.undef()) t101480 = Value(600.0); Value w_50284 = t101480; Value t101481 = c[7]; if (t101481.undef()) t101481 = Value(1.0); Value sx_50285 = t101481; 
if (({ double t101482 = (num(h4_50281) * num(get(self, NM(2626), SITE(66517)))); (t101482 < (G.LEAST2_189 * 0.98)); })) {
return Value(0.0);
}
Value q2_50286 = get(self, NM(7), SITE(66518)); double f3_50287 = (1.0 / 32.0);
(void)({ const Value t101483 = q2_50286; invoke(t101483, NM(35), SITE(66519), nullptr, uint32_t(0)); });
(void)({ const Value t101484 = q2_50286; ({ const Value t101485[] = {x_50279, y_50280}; invoke(t101484, NM(207), SITE(66520), t101485, uint32_t(2)); }); });
(void)({ const Value t101486 = q2_50286; ({ const Value t101487[] = {Value((((num(h4_50281) / 0.7) * f3_50287) * num(sx_50285))), Value(((num(h4_50281) / 0.7) * f3_50287))}; invoke(t101486, NM(182), SITE(66521), t101487, uint32_t(2)); }); });
(void)({ const Value t101488 = glue({w_50284, TX(6448)}); set(q2_50286, NM(26), t101488, SITE(66522)); t101488; });
(void)({ const Value t101489 = al_50283; set(q2_50286, NM(31), t101489, SITE(66523)); t101489; });
(void)({ const Value t101490 = TX(2523); set(q2_50286, NM(1805), t101490, SITE(66524)); t101490; });
(void)({ const Value t101491 = c2_50282; set(q2_50286, NM(27), t101491, SITE(66525)); t101491; });
(void)({ const Value t101492 = q2_50286; ({ const Value t101493[] = {s2_50278, Value(0.0), Value((0.35 * 32.0))}; invoke(t101492, NM(33), SITE(66526), t101493, uint32_t(3)); }); });
(void)({ const Value t101494 = q2_50286; invoke(t101494, NM(40), SITE(66527), nullptr, uint32_t(0)); });
return Value(1.0);
}
// on 7453
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value p_50328 = c[0]; Value v_50329 = c[1]; 
(void)f8(p_50328, 0.0, 0.0, 4.7, ({ Value t101551 = get(v_50329, NM(1048), SITE(66575)); (num(t101551) / num(get(v_50329, NM(2627), SITE(66576)))); }), TX(400), TX(5932));
(void)({ const Value t101552 = p_50328; ({ const Value t101553[] = {get(v_50329, NM(1048), SITE(66577)), Value(0.0), Value(0.1), Value(2.1), TX(400)}; invoke(t101552, NM(2510), SITE(66578), t101553, uint32_t(5)); }); });
(void)({ const Value t101554 = p_50328; ({ const Value t101555[] = {get(G.U_21, NM(153), SITE(66579)), Value(0.0), Value(2.6), Value(1.05), TX(6454)}; invoke(t101554, NM(2628), SITE(66580), t101555, uint32_t(5)); }); });
return undefined;
}
// face5 8000
Value w7281(const Call& c) { (void)c;   const Value x_50560 = c.fn->held_()[0]; const Value X_50580 = c.fn->held_()[1]; const Value Y_50581 = c.fn->held_()[2]; const Value r_50582 = c.fn->held_()[3]; const Value ink2_50569 = c.fn->held_()[4]; const Value F7_50585 = c.fn->held_()[5]; const Value tone3_50561 = c.fn->held_()[6]; const Value glow4_50562 = c.fn->held_()[7];  Value a2_50587 = c[0]; Value b_50588 = c[1]; 
Value g_50589 = ({ const Value t102134 = x_50560; ({ const Value t102135[] = {X_50580, Value((num(Y_50581) - (num(r_50582) * 0.3))), Value((num(r_50582) * 0.1)), X_50580, Y_50581, r_50582}; invoke(t102134, NM(44), SITE(67149), t102135, uint32_t(6)); }); });
(void)({ const Value t102136 = g_50589; ({ const Value t102137[] = {Value(0.0), f7280(a2_50587, ({ Value t102139; t102139 = ({ const Value t102140 = F7_50585; if (t102140.none()) goto L102138; element(t102140, 0.0); }); L102138: t102139; }), undefined, tone3_50561, glow4_50562)}; invoke(t102136, NM(45), SITE(67150), t102137, uint32_t(2)); }); });
(void)({ const Value t102141 = g_50589; ({ const Value t102142[] = {Value(1.0), f7280(b_50588, ({ Value t102144; t102144 = ({ const Value t102145 = F7_50585; if (t102145.none()) goto L102143; element(t102145, 1.0); }); L102143: t102144; }), undefined, tone3_50561, glow4_50562)}; invoke(t102141, NM(45), SITE(67151), t102142, uint32_t(2)); }); });
return g_50589;
}
// known 8950
Value w7404(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51093 = c[0]; 
if (truthy(get(land2_51093, NM(2710), SITE(68331)))) {
return undefined;
}
(void)({ const bool t103454 = true; set(land2_51093, NM(2710), Value(t103454), SITE(68332)); t103454; });
for (Walk t103455(({ const Value t103457 = global(NM(51), SITE(68333)); ({ const Value t103458[] = {({ const Value t103460 = ({ Value t103459 = G.TOWNS_280; element(t103459, get(land2_51093, NM(50), SITE(68334))); }); truthy(t103460) ? t103460 : Value(object()); })}; invoke(t103457, NM(52), SITE(68335), t103458, uint32_t(1)); }); })); t103455.next();) { const Value t103456 = listOf(t103455.now()); Value id_51094 = element(t103456, 0.0); Value q2_51095 = element(t103456, 1.0);
{
Value R5_51096 = ({ Value t103462; t103462 = ({ const Value t103463 = get(land2_51093, NM(424), SITE(68336)); if (t103463.none()) goto L103461; element(t103463, id_51094); }); L103461: t103462; });
if (!truthy(R5_51096)) {
continue;
}
(void)({ const Value t103465 = R5_51096; Value t103464 = get(t103465, NM(73), SITE(68337)); if (t103464.none()) { t103464 = get(q2_51095, NM(73), SITE(68339)); set(t103465, NM(73), t103464, SITE(68338)); } t103464; });
if (truthy(({ const Value t103466 = get(q2_51095, NM(2711), SITE(68340)); !truthy(t103466) ? t103466 : Value(!truthy(get(R5_51096, NM(439), SITE(68341)))); }))) {
(void)({ const Value t103468 = R5_51096; Value t103467 = get(t103468, NM(2711), SITE(68342)); if (t103467.none()) { t103467 = get(q2_51095, NM(2711), SITE(68344)); set(t103468, NM(2711), t103467, SITE(68343)); } t103467; });
}
}
}
return undefined;
}
// usual 8964
Value w7406(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51102 = c[0]; Value R5_51103 = c[1]; Value road6_51104 = c[2]; 
Value q2_51105 = ({ const Value t103476[] = {land2_51102, R5_51103, road6_51104}; call(G.wantOf_282, undefined, t103476, uint32_t(3)); });
for (Keys t103477(q2_51105); t103477.next();) { Value k_51106 = t103477.now();
if (truthy(({ const bool t103478 = less(element(q2_51105, k_51106), Value(1.0), 3); !t103478 ? Value(t103478) : element(G.SHAPES_268, k_51106); }))) {
return ((equal(road6_51104, TX(79)) && equal(k_51106, TX(6559))) ? TX(2205) : k_51106);
}
}
return ((equal(road6_51104, TX(79)) && equal(get(land2_51102, NM(50), SITE(68349)), TX(82))) ? TX(3698) : ({ const Value t103479 = element(G.USUAL_278, road6_51104); truthy(t103479) ? t103479 : TX(3698); }));
}
// glint 9543
Value w7446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51489 = c[0]; Value x_51490 = c[1]; Value y_51491 = c[2]; Value k_51492 = c[3]; Value len2_51493 = c[4]; Value high4_51494 = c[5]; Value s2_51495 = c[6]; 
double v_51496 = std::fabs(num(get(self, NM(194), SITE(68956))));
if (((!truthy(get(self, NM(1498), SITE(68957))) || (v_51496 < 2.0)) || !truthy(get(self, NM(1133), SITE(68958))))) {
return undefined;
}
const Value t104228 = get(self, NM(1133), SITE(68959)); needObject(t104228); Value css12_51497 = get(t104228, NM(268), SITE(68960)); Value WARM28_51498 = get(t104228, NM(789), SITE(68961)); double X_51499 = ((Jround((num(s2_51495) / 12.0)) * 12.0) - num(s2_51495)); double a2_51500 = ({ double t104231 = (0.5 * (1.0 - (0.55 * num(({ const Value t104229[] = {Value(v_51496), Value(10.0), Value(60.0)}; call(G.ease_259, undefined, t104229, uint32_t(3)); }))))); (t104231 * (1.0 - num(({ const Value t104230[] = {Value(std::fabs(X_51499)), Value((num(len2_51493) * 0.4)), Value(((num(len2_51493) * 0.5) + 1.4))}; call(G.ease_259, undefined, t104230, uint32_t(3)); })))); });
if ((a2_51500 < 0.02)) {
return undefined;
}
(void)({ const Value t104232 = c2_51489; invoke(t104232, NM(35), SITE(68962), nullptr, uint32_t(0)); });
(void)({ const Value t104233 = TX(640); set(c2_51489, NM(243), t104233, SITE(68963)); t104233; });
double w_51501 = ((0.8 + (v_51496 * 0.012)) * num(k_51492)); Value px3_51502 = add(x_51490, Value((num(({ const Value t104234[] = {Value(X_51499), Value(((-num(len2_51493)) * 0.46)), Value((num(len2_51493) * 0.46))}; call(G.clamp4_256, undefined, t104234, uint32_t(3)); })) * num(k_51492)))); Value g_51503 = ({ const Value t104235 = c2_51489; ({ const Value t104236[] = {Value((num(px3_51502) - w_51501)), Value(0.0), add(px3_51502, Value(w_51501)), Value(0.0)}; invoke(t104235, NM(300), SITE(68964), t104236, uint32_t(4)); }); });
(void)({ const Value t104237 = g_51503; ({ const Value t104238[] = {Value(0.0), ({ const Value t104239[] = {WARM28_51498, Value(0.0)}; call(css12_51497, undefined, t104239, uint32_t(2)); })}; invoke(t104237, NM(45), SITE(68965), t104238, uint32_t(2)); }); });
(void)({ const Value t104240 = g_51503; ({ const Value t104241[] = {Value(0.5), ({ const Value t104242[] = {WARM28_51498, Value(a2_51500)}; call(css12_51497, undefined, t104242, uint32_t(2)); })}; invoke(t104240, NM(45), SITE(68966), t104241, uint32_t(2)); }); });
(void)({ const Value t104243 = g_51503; ({ const Value t104244[] = {Value(1.0), ({ const Value t104245[] = {WARM28_51498, Value(0.0)}; call(css12_51497, undefined, t104245, uint32_t(2)); })}; invoke(t104243, NM(45), SITE(68967), t104244, uint32_t(2)); }); });
(void)({ const Value t104246 = g_51503; set(c2_51489, NM(27), t104246, SITE(68968)); t104246; });
(void)({ const Value t104247 = c2_51489; ({ const Value t104248[] = {Value((num(px3_51502) - w_51501)), Value((num(y_51491) - ({ double t104249 = (num(high4_51494) * num(k_51492)); (t104249 * ((std::fabs(X_51499) < (num(len2_51493) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_51501 * 2.0)), Value(1.4)}; invoke(t104247, NM(46), SITE(68969), t104248, uint32_t(4)); }); });
(void)({ const Value t104250 = c2_51489; invoke(t104250, NM(40), SITE(68970), nullptr, uint32_t(0)); });
return undefined;
}
// function 9584
Value w7449(const Call& c) { (void)c;   const Value q2_51509 = c.fn->held_()[0]; const double k_51508 = num(c.fn->held_()[1]);  Value v_51510 = c[0]; Value i_51511 = c[1]; 
double a2_51512 = ((num(element(q2_51509, i_51511)) / 255.0) * 0.8); double b_51513 = ((num(v_51510) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_51512 + ((b_51513 - a2_51512) * k_51508)) + 0.035) / 0.8)));
}
// box 12401
Value w7622(const Call& c) { (void)c; Value self = c.self;    Value a2_52086 = c[0]; Value b_52087 = c[1]; Value w_52088 = c[2]; Value h4_52089 = c[3]; Value f3_52090 = c[4]; Value s2_52091 = c[5]; 
(void)({ const Value t105104 = self; ({ const Value t105105[] = {listed({listed({a2_52086, b_52087}), listed({add(a2_52086, w_52088), b_52087}), listed({add(a2_52086, w_52088), add(b_52087, h4_52089)}), listed({a2_52086, add(b_52087, h4_52089)})}), f3_52090, s2_52091}; invoke(t105104, NM(280), SITE(69627), t105105, uint32_t(3)); }); });
return undefined;
}
// burg 12483
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value K_52130 = c[0]; Value i_52131 = c[1]; Value T5_52132 = c[2]; 
const Value t105187 = T5_52132; needObject(t105187); Value r_52133 = get(t105187, NM(165), SITE(69678)); double m3_52134 = (Jmax(num(get(T5_52132, NM(270), SITE(69679))), 0.4) * 1.45); double flip4_52135 = (less(({ const Value t105188[] = {Value(1.0)}; call(r_52133, undefined, t105188, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P16_52136 = ({ const Value t105189[] = {K_52130, get(T5_52132, NM(122), SITE(69680)), add(get(T5_52132, NM(8), SITE(69681)), Value(3.0)), Value(m3_52134), get(T5_52132, NM(49), SITE(69682)), Value(flip4_52135)}; call(G.pen_550, undefined, t105189, uint32_t(6)); }); Value stone3_52137 = listed({({ const Value t105190 = T5_52132; ({ const Value t105191[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t105190, NM(275), SITE(69683), t105191, uint32_t(1)); }); }), ({ const Value t105192 = K_52130; ({ const Value t105193[] = {G.WARM5_547, Value((0.32 * num(({ const Value t105194 = get(K_52130, NM(198), SITE(69684)); ({ const Value t105195[] = {({ const Value t105196[] = {Value(8.0)}; call(r_52133, undefined, t105196, uint32_t(1)); })}; invoke(t105194, NM(299), SITE(69685), t105195, uint32_t(1)); }); }))))}; invoke(t105192, NM(268), SITE(69686), t105193, uint32_t(2)); }); })}); Value slate_52138 = (less(get(K_52130, NM(363), SITE(69689)), Value(0.4), 1) ? ({ const Value t105197 = T5_52132; ({ const Value t105198[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t105197, NM(275), SITE(69687), t105198, uint32_t(1)); }); }) : ({ const Value t105199 = T5_52132; ({ const Value t105200[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t105199, NM(275), SITE(69688), t105200, uint32_t(1)); }); }));
(void)({ const double t105201 = 0.8; set(get(K_52130, NM(167), SITE(69690)), NM(189), Value(t105201), SITE(69691)); t105201; });
(void)({ const Value t105202 = P16_52136; ({ const Value t105203[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T5_52132, NM(1330), SITE(69692))}; invoke(t105202, NM(280), SITE(69693), t105203, uint32_t(2)); }); });
(void)({ const Value t105204 = P16_52136; ({ const Value t105205[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_52137}; invoke(t105204, NM(280), SITE(69694), t105205, uint32_t(2)); }); });
(void)({ const Value t105206 = P16_52136; ({ const Value t105207[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_52137}; invoke(t105206, NM(84), SITE(69695), t105207, uint32_t(5)); }); });
(void)({ const Value t105208 = P16_52136; ({ const Value t105209[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_52138}; invoke(t105208, NM(280), SITE(69696), t105209, uint32_t(2)); }); });
(void)({ const Value t105210 = P16_52136; ({ const Value t105211[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_52137}; invoke(t105210, NM(84), SITE(69697), t105211, uint32_t(5)); }); });
(void)({ const Value t105212 = P16_52136; ({ const Value t105213[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_52138}; invoke(t105212, NM(280), SITE(69698), t105213, uint32_t(2)); }); });
(void)({ const Value t105214 = P16_52136; ({ const Value t105215[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_52137}; invoke(t105214, NM(84), SITE(69699), t105215, uint32_t(5)); }); });
for (Walk t105216(listed({Value((-9.3)), Value(0.6)})); t105216.next();) { Value a2_52139 = t105216.now();
{
(void)({ const Value t105217 = P16_52136; ({ const Value t105218[] = {a2_52139, Value(29.0), Value(3.2), Value(6.5), stone3_52137}; invoke(t105217, NM(84), SITE(69700), t105218, uint32_t(5)); }); });
(void)({ const Value t105219 = P16_52136; ({ const Value t105220[] = {listed({listed({Value((num(a2_52139) - 0.4)), Value(35.5)}), listed({add(a2_52139, Value(1.6)), Value(42.5)}), listed({add(a2_52139, Value(3.6)), Value(35.5)})}), slate_52138}; invoke(t105219, NM(280), SITE(69701), t105220, uint32_t(2)); }); });
}
}
(void)({ const Value t105221 = P16_52136; ({ const Value t105222[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_52138}; invoke(t105221, NM(280), SITE(69702), t105222, uint32_t(2)); }); });
(void)({ const Value t105223 = P16_52136; ({ const Value t105224[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_52137}; invoke(t105223, NM(84), SITE(69703), t105224, uint32_t(5)); }); });
(void)({ const Value t105225 = P16_52136; ({ const Value t105226[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_52138}; invoke(t105225, NM(280), SITE(69704), t105226, uint32_t(2)); }); });
(void)({ Value t105239 = get(K_52130, NM(167), SITE(69714)); ({ const Value t105238 = ({ const Value t105227 = K_52130; ({ const Value t105228[] = {({ const Value t105229 = K_52130; ({ const Value t105230[] = {({ const Value t105231 = K_52130; ({ const Value t105232[] = {({ const Value t105233 = get(K_52130, NM(198), SITE(69705)); ({ const Value t105234[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t105233, NM(302), SITE(69706), t105234, uint32_t(1)); }); }), get(get(K_52130, NM(198), SITE(69707)), NM(79), SITE(69708)), Value(0.4)}; invoke(t105231, NM(269), SITE(69709), t105232, uint32_t(3)); }); }), G.WARM5_547, Value((0.8 * num(({ const Value t105235 = get(K_52130, NM(198), SITE(69710)); ({ const Value t105236[] = {({ const Value t105237[] = {Value(9.0)}; call(r_52133, undefined, t105237, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t105235, NM(81), SITE(69711), t105236, uint32_t(4)); }); }))))}; invoke(t105229, NM(269), SITE(69712), t105230, uint32_t(3)); }); })}; invoke(t105227, NM(268), SITE(69713), t105228, uint32_t(1)); }); }); set(t105239, NM(27), t105238, SITE(69715)); t105238; }); });
for (Walk t105240(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t105240.next();) { const Value t105241 = listOf(t105240.now()); Value a2_52140 = element(t105241, 0.0); Value b_52141 = element(t105241, 1.0);
(void)({ const Value t105242 = get(K_52130, NM(167), SITE(69716)); ({ const Value t105243[] = {({ const Value t105244 = P16_52136; ({ const Value t105245[] = {a2_52140}; invoke(t105244, NM(122), SITE(69717), t105245, uint32_t(1)); }); }), ({ const Value t105246 = P16_52136; ({ const Value t105247[] = {b_52141}; invoke(t105246, NM(276), SITE(69718), t105247, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_52134))), Value(Jmax(1.1, (1.5 * m3_52134)))}; invoke(t105242, NM(46), SITE(69719), t105243, uint32_t(4)); }); });
}
return undefined;
}
// barge 12504
Value w7628(const Call& c) { Globals& G = *now_; (void)c;     Value K_52142 = c[0]; Value i_52143 = c[1]; Value T5_52144 = c[2]; 
const Value t105248 = T5_52144; needObject(t105248); Value r_52145 = get(t105248, NM(165), SITE(69720)); Value R5_52146 = ({ const Value t105249[] = {K_52142}; call(G.river_554, undefined, t105249, uint32_t(1)); });
if (!truthy(R5_52146)) {
return undefined;
}
double len2_52147 = (less(({ const Value t105250[] = {Value(1.0)}; call(r_52145, undefined, t105250, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_52148 = (less(({ const Value t105251[] = {Value(2.0)}; call(r_52145, undefined, t105251, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_52149 = ({ Value t105254 = get(i_52143, NM(78), SITE(69721)); add(t105254, ({ const Value t105252[] = {K_52142, Value(520.0), Value(3.4), ({ const Value t105253[] = {Value(3.0)}; call(r_52145, undefined, t105253, uint32_t(1)); }), Value(dir_52148)}; call(G.run2_555, undefined, t105252, uint32_t(5)); })); }); Value z_52150 = get(i_52143, NM(146), SITE(69722)); double m3_52151 = ({ Value t105255 = get(K_52142, NM(208), SITE(69723)); (num(t105255) / num(add(z_52150, get(K_52142, NM(319), SITE(69724))))); }); Value X_52152 = ({ const Value t105256 = K_52142; ({ const Value t105257[] = {x_52149, z_52150}; invoke(t105256, NM(328), SITE(69725), t105257, uint32_t(2)); }); });
if ((less(X_52152, Value((num(get(get(K_52142, NM(84), SITE(69726)), NM(7), SITE(69727))) - (130.0 * m3_52151))), 0) || less(X_52152, add(get(K_52142, NM(332), SITE(69728)), Value((130.0 * m3_52151))), 1))) {
return undefined;
}
Value y_52153 = ({ const Value t105258 = K_52142; ({ const Value t105259[] = {get(R5_52146, NM(454), SITE(69729)), z_52150}; invoke(t105258, NM(329), SITE(69730), t105259, uint32_t(2)); }); }); Value P16_52154 = ({ const Value t105260[] = {K_52142, X_52152, y_52153, Value(m3_52151), get(T5_52144, NM(49), SITE(69731)), Value(dir_52148)}; call(G.pen_550, undefined, t105260, uint32_t(6)); }); Value load_52155 = ({ const Value t105261[] = {Value(4.0)}; call(r_52145, undefined, t105261, uint32_t(1)); }); double up6_52156 = (less(load_52155, Value(0.25), 0) ? 3.0 : 1.5); double h4_52157 = (len2_52147 / 2.0);
(void)({ const double t105262 = 0.9; set(get(K_52142, NM(167), SITE(69732)), NM(189), Value(t105262), SITE(69733)); t105262; });
(void)({ const Value t105263[] = {K_52142, Value((num(X_52152) - ((dir_52148 * h4_52157) * m3_52151))), y_52153, Value(m3_52151), Value(dir_52148), Value(26.0)}; call(G.wake_556, undefined, t105263, uint32_t(6)); });
(void)({ const Value t105264 = P16_52154; ({ const Value t105265[] = {listed({listed({Value((-h4_52157)), Value(0.0)}), listed({Value((-h4_52157)), Value((up6_52156 + 0.7))}), listed({Value(((-h4_52157) + 14.0)), Value((up6_52156 + 0.5))}), listed({Value((h4_52157 - 9.0)), Value(up6_52156)}), listed({Value((h4_52157 - 0.5)), Value((up6_52156 + 1.3))}), listed({Value((h4_52157 - 3.0)), Value(0.0)})}), ({ const Value t105266 = T5_52144; ({ const Value t105267[] = {({ Value t105269 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t105269, double(i32((num(({ const Value t105268[] = {Value(5.0)}; call(r_52145, undefined, t105268, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105266, NM(275), SITE(69734), t105267, uint32_t(1)); }); })}; invoke(t105264, NM(280), SITE(69735), t105265, uint32_t(2)); }); });
(void)({ const Value t105270 = P16_52154; ({ const Value t105271[] = {listed({listed({Value((-h4_52157)), Value((up6_52156 + 0.35))}), listed({Value((-h4_52157)), Value((up6_52156 + 0.7))}), listed({Value(((-h4_52157) + 14.0)), Value((up6_52156 + 0.5))}), listed({Value((h4_52157 - 9.0)), Value(up6_52156)}), listed({Value((h4_52157 - 0.5)), Value((up6_52156 + 1.3))}), listed({Value((h4_52157 - 0.7)), Value((up6_52156 + 0.9))}), listed({Value((h4_52157 - 9.0)), Value((up6_52156 - 0.3))}), listed({Value(((-h4_52157) + 14.0)), Value((up6_52156 + 0.2))})}), ({ const Value t105272 = T5_52144; ({ const Value t105273[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t105272, NM(275), SITE(69736), t105273, uint32_t(1)); }); }), Value(false)}; invoke(t105270, NM(280), SITE(69737), t105271, uint32_t(3)); }); });
if ((less(load_52155, Value(0.25), 3) && less(load_52155, Value(0.62), 0))) {
{
Value l_52160 = listed({listed({Value(((-h4_52157) + 17.0)), Value(up6_52156)})});
{ double a2_52161 = ((-h4_52157) + 19.0);
for (; (a2_52161 < (h4_52157 - 13.0)); (void)(a2_52161 = (a2_52161 + 6.0))) {
(void)({ const Value t105275 = l_52160; ({ const Value t105276[] = {listed({Value(a2_52161), Value(((up6_52156 + 1.4) + (0.9 * num(({ const Value t105277[] = {Value(6.0), Value(double(i32(a2_52161) | i32(0.0)))}; call(r_52145, undefined, t105277, uint32_t(2)); })))))}), listed({Value((a2_52161 + 3.0)), Value((up6_52156 + 1.9))})}; invoke(t105275, NM(2), SITE(69738), t105276, uint32_t(2)); }); });
} }
(void)({ const Value t105278 = l_52160; ({ const Value t105279[] = {listed({Value((h4_52157 - 11.0)), Value(up6_52156)})}; invoke(t105278, NM(2), SITE(69739), t105279, uint32_t(1)); }); });
(void)({ const Value t105280 = P16_52154; ({ const Value t105281[] = {l_52160, ({ const Value t105282 = T5_52144; ({ const Value t105283[] = {(less(load_52155, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t105282, NM(275), SITE(69740), t105283, uint32_t(1)); }); })}; invoke(t105280, NM(280), SITE(69741), t105281, uint32_t(2)); }); });
}
} else {
if (less(load_52155, Value(0.62), 3)) {
{ double a2_52162 = ((-h4_52157) + 17.0);
for (; (a2_52162 < (h4_52157 - 14.0)); (void)(a2_52162 = (a2_52162 + 6.3))) {
{ double q2_52163 = 0.0;
for (; (q2_52163 < 2.0); (q2_52163 = (q2_52163 + 1.0))) {
if (less(({ const Value t105286[] = {Value(7.0), Value(double(i32(({ double t105287 = (a2_52162 * 2.0); (t105287 + q2_52163); })) | i32(0.0)))}; call(r_52145, undefined, t105286, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t105288 = P16_52154; ({ const Value t105289[] = {Value(a2_52162), Value((up6_52156 + (q2_52163 * 2.5))), Value(6.1), Value(2.5), ({ const Value t105290 = T5_52144; ({ const Value t105291[] = {({ Value t105294 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t105294, double(i32((num(({ const Value t105292[] = {Value(8.0), Value(double(i32(({ double t105293 = (a2_52162 * 2.0); (t105293 + q2_52163); })) | i32(0.0)))}; call(r_52145, undefined, t105292, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t105290, NM(275), SITE(69742), t105291, uint32_t(1)); }); })}; invoke(t105288, NM(84), SITE(69743), t105289, uint32_t(5)); }); });
} else {
(void)({ const Value t105295 = P16_52154; ({ const Value t105296[] = {Value(((-h4_52157) + 17.0)), Value(up6_52156), Value((len2_52147 - 31.0)), Value(0.9), ({ const Value t105297 = T5_52144; ({ const Value t105298[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t105297, NM(275), SITE(69744), t105298, uint32_t(1)); }); })}; invoke(t105295, NM(84), SITE(69745), t105296, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t105299 = P16_52154; ({ const Value t105300[] = {Value(((-h4_52157) + 17.0)), Value(up6_52156), Value((len2_52147 - 31.0)), Value(1.2), ({ const Value t105301 = T5_52144; ({ const Value t105302[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t105301, NM(275), SITE(69746), t105302, uint32_t(1)); }); })}; invoke(t105299, NM(84), SITE(69747), t105300, uint32_t(5)); }); });
}
}
(void)({ const Value t105303 = P16_52154; ({ const Value t105304[] = {Value(((-h4_52157) + 2.0)), Value((up6_52156 + 0.6)), Value(11.0), Value(2.7), ({ const Value t105305 = T5_52144; ({ const Value t105306[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t105305, NM(275), SITE(69748), t105306, uint32_t(1)); }); })}; invoke(t105303, NM(84), SITE(69749), t105304, uint32_t(5)); }); });
(void)({ const Value t105307 = P16_52154; ({ const Value t105308[] = {Value(((-h4_52157) + 7.0)), Value((up6_52156 + 3.3)), Value(4.6), Value(2.3), ({ const Value t105309 = T5_52144; ({ const Value t105310[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t105309, NM(275), SITE(69750), t105310, uint32_t(1)); }); })}; invoke(t105307, NM(84), SITE(69751), t105308, uint32_t(5)); }); });
(void)({ const Value t105311 = P16_52154; ({ const Value t105312[] = {Value(((-h4_52157) + 7.3)), Value((up6_52156 + 4.0)), Value(4.0), Value(1.1), ({ const Value t105313[] = {K_52142, Value(0.1)}; call(G.pane_551, undefined, t105313, uint32_t(2)); })}; invoke(t105311, NM(84), SITE(69752), t105312, uint32_t(5)); }); });
(void)({ const Value t105314 = P16_52154; ({ const Value t105315[] = {listed({listed({listed({Value(((-h4_52157) + 0.6)), Value((up6_52156 + 0.7))}), listed({Value(((-h4_52157) + 0.6)), Value((up6_52156 + 4.4))})}), listed({listed({Value((h4_52157 - 4.0)), Value((up6_52156 + 0.8))}), listed({Value((h4_52157 - 4.0)), Value((up6_52156 + 4.8))})})}), get(T5_52144, NM(49), SITE(69753)), Value(0.8)}; invoke(t105314, NM(281), SITE(69754), t105315, uint32_t(3)); }); });
const Value t105316 = K_52142; needObject(t105316); Value c2_52158 = get(t105316, NM(167), SITE(69755)); double t_52159 = (num(get(K_52142, NM(161), SITE(69756))) * 3.0);
(void)({ const Value t105317 = c2_52158; invoke(t105317, NM(186), SITE(69757), nullptr, uint32_t(0)); });
(void)({ const Value t105318 = c2_52158; ({ const Value t105319[] = {({ const Value t105320 = P16_52154; ({ const Value t105321[] = {Value(((-h4_52157) + 0.6))}; invoke(t105320, NM(122), SITE(69758), t105321, uint32_t(1)); }); }), ({ const Value t105322 = P16_52154; ({ const Value t105323[] = {Value((up6_52156 + 4.4))}; invoke(t105322, NM(276), SITE(69759), t105323, uint32_t(1)); }); })}; invoke(t105318, NM(193), SITE(69760), t105319, uint32_t(2)); }); });
(void)({ const Value t105324 = c2_52158; ({ const Value t105325[] = {({ const Value t105326 = P16_52154; ({ const Value t105327[] = {Value(((-h4_52157) - 2.2))}; invoke(t105326, NM(122), SITE(69761), t105327, uint32_t(1)); }); }), ({ const Value t105328 = P16_52154; ({ const Value t105329[] = {Value(((up6_52156 + 4.2) + (0.3 * std::sin(t_52159))))}; invoke(t105328, NM(276), SITE(69762), t105329, uint32_t(1)); }); })}; invoke(t105324, NM(192), SITE(69763), t105325, uint32_t(2)); }); });
(void)({ const Value t105330 = c2_52158; ({ const Value t105331[] = {({ const Value t105332 = P16_52154; ({ const Value t105333[] = {Value(((-h4_52157) - 2.2))}; invoke(t105332, NM(122), SITE(69764), t105333, uint32_t(1)); }); }), ({ const Value t105334 = P16_52154; ({ const Value t105335[] = {Value(((up6_52156 + 2.9) + (0.3 * std::sin(t_52159))))}; invoke(t105334, NM(276), SITE(69765), t105335, uint32_t(1)); }); })}; invoke(t105330, NM(192), SITE(69766), t105331, uint32_t(2)); }); });
(void)({ const Value t105336 = c2_52158; ({ const Value t105337[] = {({ const Value t105338 = P16_52154; ({ const Value t105339[] = {Value(((-h4_52157) + 0.6))}; invoke(t105338, NM(122), SITE(69767), t105339, uint32_t(1)); }); }), ({ const Value t105340 = P16_52154; ({ const Value t105341[] = {Value((up6_52156 + 3.0))}; invoke(t105340, NM(276), SITE(69768), t105341, uint32_t(1)); }); })}; invoke(t105336, NM(192), SITE(69769), t105337, uint32_t(2)); }); });
(void)({ const Value t105344 = ({ const Value t105342 = T5_52144; ({ const Value t105343[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t105342, NM(275), SITE(69770), t105343, uint32_t(1)); }); }); set(c2_52158, NM(27), t105344, SITE(69771)); t105344; });
(void)({ const Value t105345 = c2_52158; invoke(t105345, NM(188), SITE(69772), nullptr, uint32_t(0)); });
if (less(get(get(K_52142, NM(198), SITE(69773)), NM(230), SITE(69774)), Value(0.01), 1)) {
{
(void)({ const Value t105351 = ({ const Value t105346 = K_52142; ({ const Value t105347[] = {G.WHITE4_546, ({ const Value t105348 = get(K_52142, NM(198), SITE(69775)); ({ const Value t105349[] = {({ const Value t105350[] = {Value(9.0)}; call(r_52145, undefined, t105350, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t105348, NM(81), SITE(69776), t105349, uint32_t(4)); }); })}; invoke(t105346, NM(268), SITE(69777), t105347, uint32_t(2)); }); }); set(c2_52158, NM(27), t105351, SITE(69778)); t105351; });
(void)({ const Value t105352 = c2_52158; ({ const Value t105353[] = {Value((num(({ const Value t105354 = P16_52154; ({ const Value t105355[] = {Value((h4_52157 - 4.0))}; invoke(t105354, NM(122), SITE(69779), t105355, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t105356 = P16_52154; ({ const Value t105357[] = {Value((up6_52156 + 5.0))}; invoke(t105356, NM(276), SITE(69780), t105357, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t105352, NM(46), SITE(69781), t105353, uint32_t(4)); }); });
}
}
(void)({ const Value t105358[] = {K_52142, Value((num(X_52152) - (h4_52157 * m3_52151))), add(X_52152, Value((h4_52157 * m3_52151))), y_52153, Value(((0.7 * up6_52156) * m3_52151))}; call(G.mirror2_557, undefined, t105358, uint32_t(5)); });
return undefined;
}
// zu 13649
Value f7741(Value u_52796, double z0_52769, Value B13_52768) { Globals& G = *now_; 
return ({ const Value t106977[] = {Value(z0_52769), B13_52768, u_52796}; call(G.mix3_257, undefined, t106977, uint32_t(3)); });
}
// function 14289
Value w7828(const Call& c) { (void)c;     Value q2_53178 = c[0]; 
return Value((num(q2_53178) * 0.55));
}
// crest2 15028
double f7894(Value a3_53546, double peak3_53527, double W9_53526, double h4_53525, Value i_53522, Value K_53521, Value P16_53524) { Globals& G = *now_; 
double u2_53547 = ((num(a3_53546) - peak3_53527) / W9_53526);
return ((std::fabs(u2_53547) >= 1.0) ? f7893(a3_53546, K_53521, i_53522, P16_53524) : ({ double t108989 = f7893(a3_53546, K_53521, i_53522, P16_53524); Jmax(t108989, (((h4_53525 * Jpow((1.0 - std::fabs(u2_53547)), 1.25)) + (((34.0 * num(({ const Value t108988[] = {get(i_53522, NM(144), SITE(72118)), Value(4.0), Value((num(a3_53546) / 38.0))}; call(G.noise_261, undefined, t108988, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_53547))))) * Jmin(1.0, (std::fabs(u2_53547) * 6.0)))) - 4.0)); }));
}
// function 15103
Value w7912(const Call& c) { (void)c;   const Value z_53606 = c.fn->held_()[0]; const double z2_53608 = num(c.fn->held_()[1]); const Value i_53601 = c.fn->held_()[2]; const double up6_53607 = num(c.fn->held_()[3]); const Value K_53600 = c.fn->held_()[4]; const double w_53609 = num(c.fn->held_()[5]);  Value e_53615 = c[0]; 
return f7911((num(e_53615) / 12.0), z_53606, z2_53608, i_53601, up6_53607, K_53600, w_53609);
}
// function 15104
Value w7914(const Call& c) { (void)c;     Value p_53617 = c[0]; 
return element(p_53617, 0.0);
}
// wood 18136
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55161 = c[0]; Value r_55162 = c[1]; Value s2_55163 = c[2]; 
{ double e_55164 = 0.0;
for (; (e_55164 < 9.0); (e_55164 = (e_55164 + 1.0))) {
(void)({ const Value t113799 = P16_55161; ({ const Value t113800[] = {Value(({ double t113802 = ((-40.0) + (e_55164 * 10.0)); (t113802 + (4.0 * num(({ const Value t113801[] = {s2_55163, Value(e_55164)}; call(G.hash_260, undefined, t113801, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t113803[] = {s2_55163, Value(e_55164), Value(1.0)}; call(G.hash_260, undefined, t113803, uint32_t(3)); }))))), (less(({ const Value t113804[] = {s2_55163, Value(e_55164), Value(2.0)}; call(G.hash_260, undefined, t113804, uint32_t(3)); }), Value(0.7), 0) ? TX(109) : TX(6720)), Value(e_55164)}; invoke(t113799, NM(296), SITE(75256), t113800, uint32_t(5)); }); });
} }
return undefined;
}
// function 18705
Value w8156(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55378 = c.fn->held_()[0];  Value K_55379 = c[0]; Value i_55380 = c[1]; Value T5_55381 = c[2]; 
if ((!truthy(({ const Value t114221[] = {K_55379}; call(G.dug_788, undefined, t114221, uint32_t(1)); })) || less(({ const Value t114222[] = {K_55379, i_55380}; call(G.inPit_787, undefined, t114222, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t114223 = G.sights3_735; const Value t114224 = element(t114223, k_55378); ({ const Value t114225[] = {K_55379, i_55380, T5_55381}; call(t114224, t114223, t114225, uint32_t(3)); }); });
} else {
if (less(({ const Value t114226[] = {K_55379, i_55380}; call(G.inPit_787, undefined, t114226, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t114227 = G.sights3_735; ({ Arr* t114228 = array(2); t114228->push(K_55379); spread(t114228, ({ const Value t114229[] = {K_55379, i_55380, T5_55381, Value((520.0 + (90.0 * num(({ const Value t114230 = T5_55381; ({ const Value t114231[] = {Value(40.0)}; invoke(t114230, NM(165), SITE(75564), t114231, uint32_t(1)); }); })))))}; call(G.move_785, undefined, t114229, uint32_t(4)); })); const Value t114228r = invoke(t114227, NM(2745), SITE(75565), t114228->a, uint32_t(t114228->n)); keep(t114228); t114228r; }); });
}
}
return undefined;
}
// function 18913
Value w8173(const Call& c) { (void)c;     Value e_55398 = c[0]; 
return Value((less(get(e_55398, NM(364), SITE(75580)), Value(250.0), 1) && less(get(e_55398, NM(364), SITE(75581)), Value(285.0), 0)));
}
// altaz 21074
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value ha_55961 = c[0]; Value dec_55962 = c[1]; Value lat2_55963 = c[2]; 
double s2_55964 = ((std::sin(num(lat2_55963)) * std::sin(num(dec_55962))) + ((std::cos(num(lat2_55963)) * std::cos(num(dec_55962))) * std::cos(num(ha_55961)))); double el2_55965 = std::asin(num(({ const Value t115664[] = {Value(s2_55964), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t115664, uint32_t(3)); })));
return made(SHAPE(1369), {Value(el2_55965), Value(std::atan2(((-std::cos(num(dec_55962))) * std::sin(num(ha_55961))), ((std::sin(num(dec_55962)) * std::cos(num(lat2_55963))) - ((std::cos(num(dec_55962)) * std::sin(num(lat2_55963))) * std::cos(num(ha_55961))))))});
}
// cloudy 22940
Value w8362(const Call& c) { (void)c;     Value x_56259 = c[0]; Value w_56260 = c[1]; Value h4_56261 = c[2]; Value r_56262 = c[3]; Value cols3_56263 = c[4]; Value n3_56264 = c[5]; Value s2_56265 = c[6]; 
{ double i_56266 = 0.0;
for (; less(Value(i_56266), n3_56264, 0); (i_56266 = (i_56266 + 1.0))) {
{
double X_56267 = (num(call(r_56262, undefined, nullptr, uint32_t(0))) * num(w_56260)); double Y_56268 = (num(call(r_56262, undefined, nullptr, uint32_t(0))) * num(h4_56261)); double R5_56269 = (num(add(s2_56265, Value((num(call(r_56262, undefined, nullptr, uint32_t(0))) * num(s2_56265))))) * num(h4_56261)); Value g_56270 = ({ const Value t116126 = x_56259; ({ const Value t116127[] = {Value(X_56267), Value(Y_56268), Value(0.0), Value(X_56267), Value(Y_56268), Value(R5_56269)}; invoke(t116126, NM(44), SITE(76626), t116127, uint32_t(6)); }); }); Value c2_56271 = element(cols3_56263, ({ double t116128 = i_56266; Jmod(t116128, num(lengthOf(cols3_56263, SITE(76627)))); }));
(void)({ const Value t116129 = g_56270; ({ const Value t116130[] = {Value(0.0), add(c2_56271, TX(6810))}; invoke(t116129, NM(45), SITE(76628), t116130, uint32_t(2)); }); });
(void)({ const Value t116131 = g_56270; ({ const Value t116132[] = {Value(1.0), add(c2_56271, TX(2525))}; invoke(t116131, NM(45), SITE(76629), t116132, uint32_t(2)); }); });
(void)({ const Value t116133 = g_56270; set(x_56259, NM(27), t116133, SITE(76630)); t116133; });
(void)({ const Value t116134 = x_56259; ({ const Value t116135[] = {Value((X_56267 - R5_56269)), Value((Y_56268 - R5_56269)), Value((2.0 * R5_56269)), Value((2.0 * R5_56269))}; invoke(t116134, NM(46), SITE(76631), t116135, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 23109
Value w8379(const Call& c) { (void)c;     Value x_56378 = c[0]; Value w_56379 = c[1]; Value h4_56380 = c[2]; 
Value g_56381 = ({ const Value t116337 = x_56378; ({ const Value t116338[] = {Value(0.0), h4_56380, w_56379, Value(0.0)}; invoke(t116337, NM(300), SITE(76737), t116338, uint32_t(4)); }); });
{ double i_56382 = 0.0;
for (; (i_56382 <= 12.0); (i_56382 = (i_56382 + 1.0))) {
(void)({ const Value t116340 = g_56381; ({ const Value t116341[] = {Value((i_56382 / 12.0)), glue({TX(6866), Value((i_56382 * 30.0)), TX(6871)})}; invoke(t116340, NM(45), SITE(76738), t116341, uint32_t(2)); }); });
} }
(void)({ const Value t116342 = g_56381; set(x_56378, NM(27), t116342, SITE(76739)); t116342; });
(void)({ const Value t116343 = x_56378; ({ const Value t116344[] = {Value(0.0), Value(0.0), w_56379, h4_56380}; invoke(t116343, NM(46), SITE(76740), t116344, uint32_t(4)); }); });
return undefined;
}
// cop 29360
Value w8549(const Call& c) { (void)c;     Value T5_56893 = c[0]; Value t117494 = c[1]; if (t117494.undef()) t117494 = get(get(T5_56893, NM(2775), SITE(77537)), NM(130), SITE(77538)); Value look7_56894 = t117494; 
return made(SHAPE(1393), {element(element(get(get(T5_56893, NM(2775), SITE(77539)), NM(1434), SITE(77540)), 0.0), 0.0), look7_56894, get(get(T5_56893, NM(2775), SITE(77541)), NM(73), SITE(77542)), Value(true), ({ const Value t117495 = element(made(SHAPE(1394), {TX(6907), TX(6908), TX(615), TX(6909), TX(6909), TX(6910), TX(6909), TX(6910), TX(6911), TX(615), TX(6912), TX(6910)}), look7_56894); truthy(t117495) ? t117495 : TX(6913); })});
}
// wait 29391
Value w8555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56900 = c[0]; 
return Value((3600.0 * num(({ Value t117523 = get(q2_56900, NM(1588), SITE(77569)); add(t117523, Value(({ double t117522 = ({ Value t117520 = get(q2_56900, NM(336), SITE(77570)); (num(t117520) - num(get(q2_56900, NM(1588), SITE(77571)))); }); (t117522 * (-std::log((1.0 - (0.985 * num(({ const Value t117521 = self; invoke(t117521, NM(1308), SITE(77572), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 29637
Value w8580(const Call& c) { (void)c;   const Value s2_57015 = c.fn->held_()[0];  Value o_57042 = c[0]; 
return Value(({ Value t117940 = get(o_57042, NM(78), SITE(78005)); less(t117940, Value((num(s2_57015) - 500.0)), 0); }));
}
// plan 29646
Value w8581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57045 = c[0]; Value v_57046 = c[1]; Value c2_57047 = c[2]; 
Value T5_57048 = get(self, NM(566), SITE(78006)); Value w_57049 = get(T5_57048, NM(4), SITE(78007));
{ Box* x_57050 = box(add(s2_57045, Value(Jmax(1900.0, (num(v_57046) * num(({ const Value t117942 = self; ({ const Value t117943[] = {Value(55.0), Value(100.0)}; invoke(t117942, NM(463), SITE(78008), t117943, uint32_t(2)); }); }))))))); double n3_57051 = 0.0;
for (bool t117941 = false;; t117941 = true) { if (t117941) { x_57050 = box(x_57050->v); (n3_57051 = (n3_57051 + 1.0));
(void)(x_57050->v = add(x_57050->v, Value(130.0)));
 } if (!(n3_57051 < 60.0)) break;
{
bool ok2_57052 = true;
for (Walk t117944(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t117944.next();) { Value a2_57053 = t117944.now();
{
Value q2_57054 = ({ const Value t117945 = get(T5_57048, NM(120), SITE(78009)); ({ const Value t117946[] = {add(x_57050->v, a2_57053)}; invoke(t117945, NM(54), SITE(78010), t117946, uint32_t(1)); }); });
if (truthy(({ const Value t117954 = ({ const Value t117950 = ({ const Value t117949 = ({ const Value t117948 = ({ const Value t117947 = get(q2_57054, NM(138), SITE(78011)); truthy(t117947) ? t117947 : get(q2_57054, NM(487), SITE(78012)); }); truthy(t117948) ? t117948 : Value(less(get(q2_57054, NM(518), SITE(78013)), Value((1.0 / 420.0)), 1)); }); truthy(t117949) ? t117949 : Value((std::fabs(num(get(q2_57054, NM(423), SITE(78014)))) > 0.045)); }); truthy(t117950) ? t117950 : Value(equal(get(q2_57054, NM(444), SITE(78015)), TX(225))); }); truthy(t117954) ? t117954 : Value(({ Value t117953 = get(q2_57054, NM(633), SITE(78016)); !equal(t117953, get(({ const Value t117951 = get(T5_57048, NM(120), SITE(78017)); ({ const Value t117952[] = {x_57050->v}; invoke(t117951, NM(54), SITE(78018), t117952, uint32_t(1)); }); }), NM(633), SITE(78019))); })); }))) {
(void)(ok2_57052 = false);
}
}
}
if (truthy(({ const bool t117955 = ok2_57052; !t117955 ? Value(t117955) : get(T5_57048, NM(321), SITE(78020)); }))) {
{
for (Walk t117956(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t117956.next();) { Value a2_57055 = t117956.now();
if (truthy(({ const Value t117964 = ({ const Value t117961 = ({ const Value t117957 = get(T5_57048, NM(321), SITE(78021)); ({ const Value t117958[] = {add(x_57050->v, a2_57055), Value(1.0)}; invoke(t117957, NM(539), SITE(78022), t117958, uint32_t(2)); }); }); truthy(t117961) ? t117961 : ({ const Value t117959 = get(T5_57048, NM(321), SITE(78023)); ({ const Value t117960[] = {add(x_57050->v, a2_57055), Value(1.0)}; invoke(t117959, NM(415), SITE(78024), t117960, uint32_t(2)); }); }); }); truthy(t117964) ? t117964 : Value(less(({ const Value t117962 = get(T5_57048, NM(321), SITE(78025)); ({ const Value t117963[] = {add(x_57050->v, a2_57055), Value(1.0)}; invoke(t117962, NM(1332), SITE(78026), t117963, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_57052 = false);
}
}
}
}
if (truthy(({ const bool t117969 = !ok2_57052; t117969 ? Value(t117969) : ({ const Value t117967 = ({ const Value t117965 = w_57049; ({ const Value t117966[] = {Value((num(x_57050->v) - 420.0)), add(x_57050->v, Value(420.0))}; invoke(t117965, NM(75), SITE(78027), t117966, uint32_t(2)); }); }); ({ const Value t117968[] = {Value(function(w8582, "", 1, {Value(reinterpret_cast<uint64_t>(x_57050), 0)}, 2))}; invoke(t117967, NM(56), SITE(78028), t117968, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t117970 = made(SHAPE(1399), {x_57050->v, get(c2_57047, NM(210), SITE(78029)), null}); set(self, NM(2069), t117970, SITE(78030)); t117970; });
return undefined;
}
} }
return undefined;
}
// meet 30521
Value w8670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57482 = c[0]; Value q2_57483 = c[1]; Value W9_57484 = c[2]; Value t119047 = c[3]; if (t119047.undef()) t119047 = Value(1.2); Value pad3_57485 = t119047; 
double d_57486 = ({ Value t119048 = get(q2_57483, NM(78), SITE(79171)); (num(t119048) - num(get(o_57482, NM(78), SITE(79172)))); }); double u_57487 = ({ double t119051 = ({ Value t119049 = get(q2_57483, NM(194), SITE(79173)); (num(t119049) * num(get(q2_57483, NM(152), SITE(79174)))); }); (t119051 - ({ Value t119050 = get(o_57482, NM(194), SITE(79175)); (num(t119050) * num(get(o_57482, NM(152), SITE(79176)))); })); }); Value L3_57488 = add(Value((num(({ Value t119052 = get(q2_57483, NM(59), SITE(79177)); add(t119052, get(o_57482, NM(59), SITE(79178))); })) / 2.0)), pad3_57485);
if ((std::fabs(u_57487) < 0.05)) {
return (less(Value(std::fabs(d_57486)), L3_57488, 0) ? listed({Value(0.0), W9_57484}) : null);
}
Value a2_57489 = Value((((-num(L3_57488)) - d_57486) / u_57487)); Value b_57490 = Value(((num(L3_57488) - d_57486) / u_57487));
if (({ Value t119053 = a2_57489; less(t119053, b_57490, 1); })) {
(void)({ const Value t119054 = listed({b_57490, a2_57489}); const Value t119055 = listOf(t119054); a2_57489 = element(t119055, 0.0); b_57490 = element(t119055, 1.0); t119054; });
}
return ((less(b_57490, Value(0.0), 0) || less(a2_57489, W9_57484, 1)) ? null : listed({Value(Jmax(0.0, num(a2_57489))), Value(Jmin(num(W9_57484), num(b_57490)))}));
}
// guard 31091
Value w8727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57819 = c[0]; Value me_57820 = c[1]; 
Value T5_57821 = get(self, NM(566), SITE(79936)); Value S37_57822 = get(self, NM(769), SITE(79937));
if (({ Value t119833 = get(o_57819, NM(1672), SITE(79938)); less(t119833, get(T5_57821, NM(161), SITE(79939)), 1); })) {
return undefined;
}
Value h4_57823 = ({ const Value t119834[] = {o_57819}; call(G.halfOf_1155, undefined, t119834, uint32_t(1)); }); Value a2_57824 = ({ const Value t119835 = get(T5_57821, NM(4), SITE(79940)); ({ const Value t119836[] = {get(o_57819, NM(78), SITE(79941)), ({ const Value t119837 = get(o_57819, NM(80), SITE(79942)); !t119837.none() ? t119837 : get(o_57819, NM(54), SITE(79943)); }), get(o_57819, NM(152), SITE(79944))}; invoke(t119835, NM(146), SITE(79945), t119836, uint32_t(3)); }); }); Value z_57825 = ({ const Value t119838 = S37_57822; ({ const Value t119839[] = {o_57819}; invoke(t119838, NM(146), SITE(79946), t119839, uint32_t(1)); }); }); Value e_57826 = element(({ const Value t119844 = ({ const Value t119842 = ({ const Value t119840 = S37_57822; ({ const Value t119841[] = {o_57819, Value(1.7)}; invoke(t119840, NM(1124), SITE(79947), t119841, uint32_t(2)); }); }); ({ const Value t119843[] = {Value(function(w8728, "", 1, {o_57819, a2_57824, z_57825, h4_57823}, 2))}; invoke(t119842, NM(53), SITE(79948), t119843, uint32_t(1)); }); }); ({ const Value t119845[] = {Value(function(w8729, "", 2, {}, 2))}; invoke(t119844, NM(68), SITE(79949), t119845, uint32_t(1)); }); }), 0.0);
if (!truthy(e_57826)) {
return undefined;
}
if (({ Value t119846 = get(get(e_57826, NM(730), SITE(79950)), NM(2806), SITE(79951)); !equal(t119846, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t119850 = (({ double t119849 = std::fabs(({ Value t119847 = get(o_57819, NM(78), SITE(79953)); (num(t119847) - num(get(T5_57821, NM(78), SITE(79954)))); })); (t119849 < ((num(({ Value t119848 = get(o_57819, NM(59), SITE(79955)); add(t119848, get(T5_57821, NM(59), SITE(79956))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_57821, NM(161), SITE(79952)), Value(0.4))); set(o_57819, NM(2807), t119850, SITE(79957)); t119850; });
return undefined;
}
}
(void)({ const Value t119851 = add(get(T5_57821, NM(161), SITE(79958)), Value(0.2)); set(o_57819, NM(1672), t119851, SITE(79959)); t119851; });
Value B13_57827 = ({ const Value t119857 = ({ const Value t119852 = self; ({ const Value t119853[] = {o_57819}; invoke(t119852, NM(694), SITE(79960), t119853, uint32_t(1)); }); }); truthy(t119857) ? t119857 : ({ Obj* t119854 = object(3); copyInto(t119854, ({ const Value t119855 = self; ({ const Value t119856[] = {Value(0.0), Value(0.1), o_57819}; invoke(t119855, NM(1208), SITE(79961), t119856, uint32_t(3)); }); })); t119854->put(NM(1178), Value(0.0)); t119854->put(NM(76), Value(9.0)); Value{t119854}; }); }); Value r_57828 = ({ const Value t119858 = self; ({ const Value t119859[] = {o_57819, get(B13_57827, NM(1178), SITE(79962)), B13_57827, Value(2.5)}; invoke(t119858, NM(120), SITE(79963), t119859, uint32_t(4)); }); });
if (truthy(({ const Value t119860 = r_57828; !truthy(t119860) ? t119860 : Value(!less(get(r_57828, NM(1004), SITE(79964)), Value(0.0), 1)); }))) {
{
(void)({ const Value t119861 = self; ({ const Value t119862[] = {o_57819, r_57828, get(e_57826, NM(1178), SITE(79965)), (truthy(get(r_57828, NM(710), SITE(79966))) ? TX(6928) : TX(1299))}; invoke(t119861, NM(2850), SITE(79967), t119862, uint32_t(4)); }); });
return undefined;
}
}
Value q2_57829 = get(e_57826, NM(730), SITE(79968)); Value m3_57830 = made(SHAPE(1423), {Value((Jmin(num(a2_57824), num(z_57825)) - num(h4_57823))), add(Value(Jmax(num(a2_57824), num(z_57825))), h4_57823), get(e_57826, NM(1179), SITE(79969))}); Value f3_57831 = ({ const Value t119867 = ({ const Value t119863 = S37_57822; ({ const Value t119864[] = {q2_57829, get(e_57826, NM(1178), SITE(79970)), m3_57830, add(get(e_57826, NM(1179), SITE(79971)), Value(1.5))}; invoke(t119863, NM(386), SITE(79972), t119864, uint32_t(4)); }); }); truthy(t119867) ? t119867 : ({ const Value t119865 = S37_57822; ({ const Value t119866[] = {q2_57829, get(e_57826, NM(1178), SITE(79973)), m3_57830, add(get(e_57826, NM(1179), SITE(79974)), Value(1.5))}; invoke(t119865, NM(60), SITE(79975), t119866, uint32_t(4)); }); }); });
if (truthy(f3_57831)) {
{
(void)({ const Value t119868 = self; ({ const Value t119869[] = {q2_57829, f3_57831, get(e_57826, NM(1178), SITE(79976)), (truthy(get(f3_57831, NM(710), SITE(79977))) ? TX(6928) : TX(6929)), Value(G.LONG2_1080)}; invoke(t119868, NM(2850), SITE(79978), t119869, uint32_t(5)); }); });
(void)({ const Value t119870 = get(T5_57821, NM(984), SITE(79979)); ({ const Value t119871[] = {q2_57829, get(q2_57829, NM(2806), SITE(79980)), add(get(e_57826, NM(1179), SITE(79981)), Value(0.2)), Value(true)}; invoke(t119870, NM(2074), SITE(79982), t119871, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t119872 = 0.5; set(q2_57829, NM(2002), Value(t119872), SITE(79983)); t119872; });
(void)({ const Value t119876 = (({ double t119875 = std::fabs(({ Value t119873 = get(o_57819, NM(78), SITE(79985)); (num(t119873) - num(get(T5_57821, NM(78), SITE(79986)))); })); (t119875 < ((num(({ Value t119874 = get(o_57819, NM(59), SITE(79987)); add(t119874, get(T5_57821, NM(59), SITE(79988))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_57821, NM(161), SITE(79984)), Value(0.4))); set(o_57819, NM(2807), t119876, SITE(79989)); t119876; });
}
}
return undefined;
}
// slow 31408
Value w8742(const Call& c) { (void)c;     Value q2_57967 = c[0]; 
return Value(equal(get(q2_57967, NM(87), SITE(80501)), TX(2065)));
}
// go4 31892
double f8798(Value o_58211, Value a2_58213) { 
(void)({ const double t121108 = 1.0; set(o_58211, NM(2877), Value(t121108), SITE(81254)); t121108; });
return (less(get(o_58211, NM(194), SITE(81255)), Value(1.3), 0) ? Jmax(num(a2_58213), 0.8) : Jmin(num(a2_58213), 0.0));
}
// jack 33284
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value t_58722 = c[0]; 
Value u_58723 = ({ const Value t122765[] = {({ const Value t122766[] = {Value((num(t_58722) * 4.0))}; call(G.sin2_1211, undefined, t122766, uint32_t(1)); })}; call(G.abs_1213, undefined, t122765, uint32_t(1)); });
return made(SHAPE(1475), {({ const Value t122767[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_58723}; call(G.mid2_1223, undefined, t122767, uint32_t(3)); }), ({ const Value t122768[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_58723}; call(G.mid2_1223, undefined, t122768, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_58723)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_58723)))), Value(0.0)})}), Value((0.1 * num(({ const Value t122769[] = {({ const Value t122770[] = {Value((num(t_58722) * 8.0))}; call(G.sin2_1211, undefined, t122770, uint32_t(1)); })}; call(G.abs_1213, undefined, t122769, uint32_t(1)); }))))});
}
// slap 33292
Value w8941(const Call& c) { Globals& G = *now_; (void)c;     Value t_58728 = c[0]; 
Value u_58729 = ({ const Value t122776[] = {t_58728, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1222, undefined, t122776, uint32_t(4)); });
return made(SHAPE(1445), {({ const Value t122777[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_58729}; call(G.mid2_1223, undefined, t122777, uint32_t(3)); }), ({ const Value t122778[] = {G.E_1225, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_58729)))}; call(G.mid2_1223, undefined, t122778, uint32_t(3)); }), Value((0.1 * num(u_58729)))});
}
// balance 33299
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value t_58733 = c[0]; 
return made(SHAPE(934), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t122791[] = {Value((num(t_58733) * 3.0))}; call(G.sin2_1211, undefined, t122791, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t122792[] = {Value((num(t_58733) * 3.0))}; call(G.sin2_1211, undefined, t122792, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t122793[] = {Value((num(t_58733) * 3.0))}; call(G.sin2_1211, undefined, t122793, uint32_t(1)); })))), Value(0.88)});
}
// function 37906
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value u_59376 = c[0]; 
return made(SHAPE(233), {({ Value t123979 = get(u_59376, NM(7), SITE(83859)); add(t123979, Value((num(get(u_59376, NM(4), SITE(83860))) / 2.0))); }), get(G.IN_1416, NM(657), SITE(83861)), get(u_59376, NM(87), SITE(83862))});
}
// lone2 38872
Value w9179(const Call& c) { (void)c;     Value B13_59696 = c[0]; Value x_59697 = c[1]; Value y_59698 = c[2]; Value w_59699 = c[3]; Value h4_59700 = c[4]; Value c2_59701 = c[5]; Value o_59702 = c[6]; 
return ({ const Value t125159 = B13_59696; ({ const Value t125160[] = {listed({listed({x_59697, y_59698}), listed({add(x_59697, Value((num(w_59699) / 2.0))), y_59698}), listed({add(x_59697, w_59699), y_59698}), listed({add(x_59697, w_59699), add(y_59698, Value((num(h4_59700) / 2.0)))}), listed({add(x_59697, w_59699), add(y_59698, h4_59700)}), listed({add(x_59697, Value((num(w_59699) / 2.0))), add(y_59698, h4_59700)}), listed({x_59697, add(y_59698, h4_59700)})}), c2_59701, o_59702}; invoke(t125159, NM(312), SITE(84525), t125160, uint32_t(3)); }); });
}
// table3 40215
Value w9286(const Call& c) { (void)c;     Value S37_60116 = c[0]; Value t126708 = c[1]; if (t126708.undef()) t126708 = Value(1.8); Value w_60117 = t126708; 
return ({ const Value t126709 = S37_60116; ({ const Value t126710[] = {(equal(get(get(S37_60116, NM(1074), SITE(85872)), NM(57), SITE(85873)), TX(42)) ? TX(1002) : ({ const Value t126711 = S37_60116; ({ const Value t126712[] = {TX(6991), TX(1002)}; invoke(t126711, NM(1066), SITE(85871), t126712, uint32_t(2)); }); })), get(S37_60116, NM(7), SITE(85874)), Value((num(get(S37_60116, NM(146), SITE(85875))) - 0.04)), made(SHAPE(1512), {({ const Value t126713 = S37_60116; ({ const Value t126714[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t126713, NM(1066), SITE(85876), t126714, uint32_t(3)); }); })})}; invoke(t126709, NM(688), SITE(85877), t126710, uint32_t(4)); }); });
}
// function 40234
Value w9291(const Call& c) { (void)c;   const Value S37_60119 = c.fn->held_()[0]; const Value o_60118 = c.fn->held_()[1];  Value a2_60133 = c[0]; 
const Value t126800 = listOf(({ const Value t126797 = S37_60119; ({ const Value t126798[] = {({ const Value t126799 = get(o_60118, NM(1107), SITE(85927)); truthy(t126799) ? t126799 : listed({listed({TX(1514), TX(1017)}), listed({TX(1358), TX(966)}), listed({TX(1359), ({ 0.0; undefined; })}), listed({TX(1214), ({ 0.0; undefined; })}), listed({TX(1514), TX(1017)})}); })}; invoke(t126797, NM(1066), SITE(85928), t126798, uint32_t(1)); }); })); Value p_60134 = element(t126800, 0.0); Value h4_60135 = element(t126800, 1.0);
return ({ const Value t126801 = a2_60133; ({ const Value t126802[] = {p_60134, ({ const Value t126803 = S37_60119; ({ const Value t126804[] = {Value(4.0), Value(9.0)}; invoke(t126803, NM(153), SITE(85929), t126804, uint32_t(2)); }); }), made(SHAPE(143), {h4_60135, (equal(h4_60135, TX(1017)) ? TX(1515) : ({ 0.0; undefined; }))})}; invoke(t126801, NM(1069), SITE(85930), t126802, uint32_t(3)); }); });
}
// covered 46789
Value w9556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60929 = c[0]; Value z_60930 = c[1]; Value half6_60931 = c[2]; 
Value E2_60932 = get(self, NM(957), SITE(88885));
if ((!truthy(E2_60932) || equal(get(get(self, NM(1074), SITE(88886)), NM(57), SITE(88887)), TX(42)))) {
return Value((truthy(({ const Value t130510 = ({ const Value t130509 = get(self, NM(997), SITE(88895)); !truthy(t130509) ? t130509 : E2_60932; }); !truthy(t130510) ? t130510 : Value(less(z_60930, get(get(self, NM(997), SITE(88896)), NM(146), SITE(88897)), 1)); })) ? (num(({ const Value t130507 = self; ({ const Value t130508[] = {x_60929, z_60930, half6_60931, get(get(self, NM(997), SITE(88888)), NM(7), SITE(88889)), get(get(self, NM(997), SITE(88890)), NM(146), SITE(88891)), Value((num(get(get(self, NM(997), SITE(88892)), NM(59), SITE(88893))) / 2.0))}; invoke(t130507, NM(1425), SITE(88894), t130508, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_60933 = Value(0.0);
if (less(z_60930, Value(18.2), 1)) {
{ double q2_60934 = (-2.0);
for (; (q2_60934 < 3.0); (q2_60934 = (q2_60934 + 1.0))) {
(void)(c2_60933 = ({ const Value t130512[] = {c2_60933, ({ const Value t130513 = self; ({ const Value t130514[] = {x_60929, z_60930, half6_60931, Value((q2_60934 * 6.6)), Value(18.2), Value(0.5)}; invoke(t130513, NM(1425), SITE(88898), t130514, uint32_t(6)); }); })}; call(G.max8_1550, undefined, t130512, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t130515 = get(self, NM(997), SITE(88899)); !truthy(t130515) ? t130515 : Value(less(z_60930, get(get(self, NM(997), SITE(88900)), NM(146), SITE(88901)), 1)); }))) {
(void)(c2_60933 = ({ const Value t130516[] = {c2_60933, Value((0.6 * num(({ const Value t130517 = self; ({ const Value t130518[] = {x_60929, z_60930, half6_60931, get(get(self, NM(997), SITE(88902)), NM(7), SITE(88903)), get(get(self, NM(997), SITE(88904)), NM(146), SITE(88905)), Value(((num(get(get(self, NM(997), SITE(88906)), NM(59), SITE(88907))) / 2.0) - 0.3))}; invoke(t130517, NM(1425), SITE(88908), t130518, uint32_t(6)); }); }))))}; call(G.max8_1550, undefined, t130516, uint32_t(2)); }));
}
return c2_60933;
}
// block 46812
Value w9560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60955 = c[0]; Value z_60956 = c[1]; Value x02_60957 = c[2]; Value z0_60958 = c[3]; 
if (truthy(({ const Value t130542 = ({ const Value t130539 = get(self, NM(569), SITE(88925)); !truthy(t130539) ? t130539 : ({ const Value t130537 = self; ({ const Value t130538[] = {x_60955, z_60956}; invoke(t130537, NM(2931), SITE(88926), t130538, uint32_t(2)); }); }); }); !truthy(t130542) ? t130542 : Value(!truthy(({ const Value t130540 = self; ({ const Value t130541[] = {x02_60957, z0_60958}; invoke(t130540, NM(2931), SITE(88927), t130541, uint32_t(2)); }); }))); }))) {
return made(SHAPE(67), {({ const Value t130543[] = {get(self, NM(569), SITE(88928))}; call(G.abs7_1551, undefined, t130543, uint32_t(1)); })});
}
Value P16_60959 = get(get(self, NM(1074), SITE(88929)), NM(78), SITE(88930));
for (Walk t130544(get(get(self, NM(1442), SITE(88931)), NM(210), SITE(88932))); t130544.next();) { Value g_60964 = t130544.now();
{
Value l_60965 = ({ const Value t130551 = ({ Value t130546; t130546 = ({ const Value t130547 = get(g_60964, NM(396), SITE(88933)); if (t130547.none()) goto L130545; get(t130547, NM(210), SITE(88934)); }); L130545: t130546; }); truthy(t130551) ? t130551 : ({ Value t130549; t130549 = ({ const Value t130550 = get(g_60964, NM(1439), SITE(88935)); if (t130550.none()) goto L130548; get(t130550, NM(210), SITE(88936)); }); L130548: t130549; }); });
if (truthy(l_60965)) {
{

if (truthy(({ const Value t130552 = f9562(x_60955, z_60956, l_60965, P16_60959); !truthy(t130552) ? t130552 : Value(!truthy(f9562(x02_60957, z0_60958, l_60965, P16_60959))); }))) {
return g_60964;
}
}
}
}
}
for (Walk t130553(get(get(self, NM(1442), SITE(88937)), NM(210), SITE(88938))); t130553.next();) { Value g_60972 = t130553.now();
{
Value b_60973 = get(g_60972, NM(84), SITE(88939));
if ((!truthy(b_60973) || (less(({ const Value t130554[] = {get(g_60972, NM(194), SITE(88940))}; call(G.abs7_1551, undefined, t130554, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_60972, NM(770), SITE(88941)))))) {
continue;
}
Value n3_60975 = f9564(x_60955, z_60956, P16_60959, b_60973);
if ((less(n3_60975, Value(0.3), 0) && less(n3_60975, Value((num(f9564(x02_60957, z0_60958, P16_60959, b_60973)) - 0.0001)), 0))) {
return g_60972;
}
}
}
for (Walk t130555(get(get(self, NM(1442), SITE(88942)), NM(210), SITE(88943))); t130555.next();) { Value g_60980 = t130555.now();
if (truthy(({ const Value t130566 = f9561(g_60980, x_60955, z_60956, P16_60959); !truthy(t130566) ? t130566 : ({ const bool t130565 = !truthy(f9561(g_60980, x02_60957, z0_60958, P16_60959)); t130565 ? Value(t130565) : ({ const Value t130564 = ({ const Value t130556 = get(g_60980, NM(1073), SITE(88944)); truthy(t130556) ? t130556 : Value(less(get(g_60980, NM(160), SITE(88945)), Value(0.0), 0)); }); !truthy(t130564) ? t130564 : Value(({ Value t130563 = ({ const Value t130557[] = {Value(({ Value t130558 = add(x_60955, P16_60959); (num(t130558) - num(get(g_60980, NM(78), SITE(88946)))); })), Value((({ double t130559 = (30.0 - num(z_60956)); (t130559 - num(get(g_60980, NM(710), SITE(88947)))); }) * 2.0))}; call(G.hypot5_1552, undefined, t130557, uint32_t(2)); }); less(t130563, ({ const Value t130560[] = {Value(({ Value t130561 = add(x02_60957, P16_60959); (num(t130561) - num(get(g_60980, NM(78), SITE(88948)))); })), Value((({ double t130562 = (30.0 - num(z0_60958)); (t130562 - num(get(g_60980, NM(710), SITE(88949)))); }) * 2.0))}; call(G.hypot5_1552, undefined, t130560, uint32_t(2)); }), 0); })); }); }); }))) {
return g_60980;
}
}
return null;
}
// one 46907
Value w9580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61036 = c[0]; 
Value P16_61037 = get(self, NM(1074), SITE(89059));
return Value(function(w9581, "", 1, {P16_61037, a2_61036}, 2));
}
// line 47032
Value w9602(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61074 = c.fn->held_()[0]; const Value X_61076 = c.fn->held_()[1]; const Value Y_61077 = c.fn->held_()[2]; const Value m3_61072 = c.fn->held_()[3]; const Value x_61070 = c.fn->held_()[4]; const Value d_61075 = c.fn->held_()[5]; const Value y_61071 = c.fn->held_()[6];  Value p_61097 = c[0]; Value col_61098 = c[1]; Value t130864 = c[2]; if (t130864.undef()) t130864 = Value(0.03); Value w_61099 = t130864; 
(void)({ const Value t130865 = c2_61074; invoke(t130865, NM(186), SITE(89177), nullptr, uint32_t(0)); });
(void)({ const Value t130866 = p_61097; ({ const Value t130867[] = {Value(function(w9603, "", 2, {c2_61074, X_61076, Y_61077, x_61070, m3_61072, d_61075, y_61071}, 2))}; invoke(t130866, NM(21), SITE(89178), t130867, uint32_t(1)); }); });
(void)({ const Value t130868 = col_61098; set(c2_61074, NM(185), t130868, SITE(89179)); t130868; });
(void)({ const Value t130870 = ({ const Value t130869[] = {Value(1.0), Value((num(w_61099) * num(m3_61072)))}; call(G.max8_1550, undefined, t130869, uint32_t(2)); }); set(c2_61074, NM(189), t130870, SITE(89180)); t130870; });
(void)({ const Value t130871 = TX(109); set(c2_61074, NM(184), t130871, SITE(89181)); t130871; });
(void)({ const Value t130872 = c2_61074; invoke(t130872, NM(190), SITE(89182), nullptr, uint32_t(0)); });
return undefined;
}
// come 47512
Value w9672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_61640 = c[0]; Value seen2_61641 = c[1]; 
Value R5_61642 = ({ Value t131690 = get(get(get(self, NM(4), SITE(89627)), NM(79), SITE(89628)), NM(424), SITE(89629)); element(t131690, element(({ const Value t131688 = get(self, NM(4), SITE(89630)); ({ const Value t131689[] = {get(st4_61640, NM(78), SITE(89631))}; invoke(t131688, NM(432), SITE(89632), t131689, uint32_t(1)); }); }), 0.0)); }); Value list5_61643 = ({ const Value t131693 = ({ const Value t131692 = ({ const Value t131691 = get(R5_61642, NM(527), SITE(89633)); truthy(t131691) ? t131691 : get(get(get(self, NM(4), SITE(89634)), NM(79), SITE(89635)), NM(527), SITE(89636)); }); truthy(t131692) ? t131692 : listed({listed({TX(6629), Value(1.0)})}); }); ({ const Value t131694[] = {Value(function(w9673, "", 1, {st4_61640, self}, 2))}; invoke(t131693, NM(53), SITE(89637), t131694, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_61643, SITE(89638))) || less(lengthOf(get(self, NM(210), SITE(89639)), SITE(89640)), Value(3.0), 1))) {
return undefined;
}
double a2_61644 = ({ Value t131698 = ({ const Value t131695 = self; invoke(t131695, NM(1308), SITE(89641), nullptr, uint32_t(0)); }); (num(t131698) * num(({ const Value t131696 = list5_61643; ({ const Value t131697[] = {Value(function(w9674, "", 2, {}, 2)), Value(0.0)}; invoke(t131696, NM(475), SITE(89642), t131697, uint32_t(2)); }); }))); }); Value k_61645 = element(element(list5_61643, 0.0), 0.0);
for (Walk t131699(list5_61643); t131699.next();) { Value r_61660 = t131699.now();
if (((a2_61644 = ({ double t131700 = a2_61644; (t131700 - num(element(r_61660, 1.0))); })) <= 0.0)) {
{
(void)(k_61645 = element(r_61660, 0.0));
break;
}
}
}
(void)({ const Value t131701 = get(self, NM(1314), SITE(89643)); ({ const Value t131702[] = {k_61645}; invoke(t131701, NM(2), SITE(89644), t131702, uint32_t(1)); }); });
if (({ Value t131705 = lengthOf(get(self, NM(1314), SITE(89645)), SITE(89646)); less(t131705, Value(Jmin(3.0, (num(lengthOf(({ const Value t131704 = ({ const Value t131703 = get(R5_61642, NM(527), SITE(89647)); truthy(t131703) ? t131703 : get(get(get(self, NM(4), SITE(89648)), NM(79), SITE(89649)), NM(527), SITE(89650)); }); truthy(t131704) ? t131704 : Value(array()); }), SITE(89651))) - 1.0))), 1); })) {
(void)({ const Value t131706 = get(self, NM(1314), SITE(89652)); invoke(t131706, NM(277), SITE(89653), nullptr, uint32_t(0)); });
}
Value K_61646 = ({ Value t131707 = G.KIND8_1577; element(t131707, k_61645); }); Value z_61647 = ({ Arr* t131708 = array(2); spread(t131708, get(K_61646, NM(146), SITE(89654))); t131708->push(({ const Value t131709 = self; invoke(t131709, NM(1308), SITE(89655), nullptr, uint32_t(0)); })); const Value t131708r = call(G.mix3_257, undefined, t131708->a, uint32_t(t131708->n)); keep(t131708); t131708r; }); Value v_61648 = ({ Arr* t131710 = array(2); spread(t131710, get(K_61646, NM(194), SITE(89656))); t131710->push(({ const Value t131711 = self; invoke(t131711, NM(1308), SITE(89657), nullptr, uint32_t(0)); })); const Value t131710r = call(G.mix3_257, undefined, t131710->a, uint32_t(t131710->n)); keep(t131710); t131710r; }); double n3_61649 = Jround(num(({ Arr* t131712 = array(2); spread(t131712, get(K_61646, NM(153), SITE(89658))); t131712->push(Value(Jpow(num(({ const Value t131713 = self; invoke(t131713, NM(1308), SITE(89659), nullptr, uint32_t(0)); })), 1.5))); const Value t131712r = call(G.mix3_257, undefined, t131712->a, uint32_t(t131712->n)); keep(t131712); t131712r; }))); Value pad3_61650 = add(({ Value t131716 = ({ const Value t131714 = get(K_61646, NM(490), SITE(89660)); truthy(t131714) ? t131714 : Value(6.0); }); add(t131716, Value((truthy(({ const Value t131715 = get(K_61646, NM(973), SITE(89661)); truthy(t131715) ? t131715 : get(K_61646, NM(49), SITE(89662)); })) ? (n3_61649 * 2.4) : 0.0))); }), Value(8.0)); double dir_61651 = (less(({ const Value t131717 = self; invoke(t131717, NM(1308), SITE(89663), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_61652 = ({ double t131720 = ({ double t131719 = (num(v_61648) * dir_61651); (t131719 - (num(({ const Value t131718 = get(st4_61640, NM(307), SITE(89664)); truthy(t131718) ? t131718 : Value(0.0); })) / 0.72)); }); (t131720 - num(get(st4_61640, NM(194), SITE(89665)))); }); double side7_61653 = ((std::fabs(rel_61652) < 2.0) ? (less(get(st4_61640, NM(194), SITE(89666)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_61652 < 0.0) ? 1.0 : (-1.0)));
Value g_61654 = made(SHAPE(1556), {k_61645, K_61646, z_61647, v_61648, Value(n3_61649), pad3_61650, Value(dir_61651), (truthy(seen2_61641) ? ({ Value t131723 = get(st4_61640, NM(78), SITE(89667)); add(t131723, Value((num(({ const Value t131721[] = {Value((-num(get(st4_61640, NM(12), SITE(89668))))), get(st4_61640, NM(332), SITE(89669)), Value((0.15 + (0.75 * num(({ const Value t131722 = self; invoke(t131722, NM(1308), SITE(89670), nullptr, uint32_t(0)); })))))}; call(G.mix3_257, undefined, t131721, uint32_t(3)); })) * num(z_61647)))); }) : ({ Value t131724 = get(st4_61640, NM(78), SITE(89671)); add(t131724, ((side7_61653 > 0.0) ? add(Value((num(get(st4_61640, NM(332), SITE(89672))) * num(z_61647))), pad3_61650) : Value((((-num(get(st4_61640, NM(12), SITE(89673)))) * num(z_61647)) - num(pad3_61650))))); })), ({ Value t131727 = get(st4_61640, NM(780), SITE(89674)); add(t131727, Value((num(z_61647) * num(({ Arr* t131725 = array(2); spread(t131725, get(K_61646, NM(668), SITE(89675))); t131725->push(({ const Value t131726 = self; invoke(t131726, NM(1308), SITE(89676), nullptr, uint32_t(0)); })); const Value t131725r = call(G.mix3_257, undefined, t131725->a, uint32_t(t131725->n)); keep(t131725); t131725r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t131728 = self; invoke(t131728, NM(1308), SITE(89677), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t131732 = (16.0 * num(({ const Value t131729 = get(K_61646, NM(1136), SITE(89678)); truthy(t131729) ? t131729 : Value(1.0); }))); (t131732 * num(({ const Value t131730[] = {Value(0.8), Value(1.3), ({ const Value t131731 = self; invoke(t131731, NM(1308), SITE(89679), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131730, uint32_t(3)); }))); })), Value((less(({ const Value t131733 = self; invoke(t131733, NM(1308), SITE(89680), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t131734 = self; invoke(t131734, NM(1308), SITE(89681), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(153), SITE(89682)), Value(((num(({ const Value t131735 = self; invoke(t131735, NM(1308), SITE(89683), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach8_61655 = ((num(({ Value t131736 = get(st4_61640, NM(12), SITE(89684)); add(t131736, get(st4_61640, NM(332), SITE(89685))); })) * num(z_61647)) / Jmax(4.0, std::fabs(rel_61652)));
(void)({ const double t131739 = (reach8_61655 * num(({ const Value t131737[] = {Value(0.12), Value(0.4), ({ const Value t131738 = self; invoke(t131738, NM(1308), SITE(89686), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131737, uint32_t(3)); }))); set(g_61654, NM(463), Value(t131739), SITE(89687)); t131739; });
(void)({ const Value t131743 = ({ Value t131742 = get(g_61654, NM(463), SITE(89688)); add(t131742, ({ const Value t131740[] = {Value(14.0), Value(55.0), ({ const Value t131741 = self; invoke(t131741, NM(1308), SITE(89689), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131740, uint32_t(3)); })); }); set(g_61654, NM(585), t131743, SITE(89690)); t131743; });
(void)({ const Value t131744 = get(self, NM(210), SITE(89691)); ({ const Value t131745[] = {g_61654}; invoke(t131744, NM(2), SITE(89692), t131745, uint32_t(1)); }); });
if (truthy(get(K_61646, NM(2196), SITE(89693)))) {
(void)({ const Value t131746 = get(self, NM(1376), SITE(89694)); ({ const Value t131747[] = {made(SHAPE(374), {get(K_61646, NM(2196), SITE(89695)), z_61647, Value((side7_61653 * 0.8))})}; invoke(t131746, NM(2), SITE(89696), t131747, uint32_t(1)); }); });
}
return undefined;
}
// turbo 49073
Value w9794(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1806;
}
// loose 49601
Value w9901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62428 = c[0]; 
Value w_62429 = get(self, NM(4), SITE(90770)); Value k_62430 = ({ const Value t133482 = self; ({ const Value t133483[] = {s2_62428}; invoke(t133482, NM(130), SITE(90771), t133483, uint32_t(1)); }); }); Value R5_62431 = ({ const Value t133484 = w_62429; ({ const Value t133485[] = {s2_62428}; invoke(t133484, NM(438), SITE(90772), t133485, uint32_t(1)); }); }); Value g_62432 = (equal(Value(kindOf(get(R5_62431, NM(397), SITE(90776)))), TX(143)) ? ({ const Value t133486 = R5_62431; ({ const Value t133487[] = {Value(Jmod(num(get(w_62429, NM(382), SITE(90773))), 365.0))}; invoke(t133486, NM(397), SITE(90774), t133487, uint32_t(1)); }); }) : get(R5_62431, NM(397), SITE(90775))); Value S37_62433 = ({ const Value t133488[] = {get(w_62429, NM(79), SITE(90777)), R5_62431}; call(G.soilOf_288, undefined, t133488, uint32_t(2)); }); Value G17_62434 = (truthy(({ const Value t133489 = global(NM(181), SITE(90778)); ({ const Value t133490[] = {g_62432}; invoke(t133489, NM(1506), SITE(90779), t133490, uint32_t(1)); }); })) ? g_62432 : S37_62433); Value t_62435 = get(k_62430, NM(323), SITE(90780)); Value m3_62436 = ({ const Value t133491 = S37_62433; ({ const Value t133492[] = {Value(function(w9902, "", 2, {G17_62434}, 2))}; invoke(t133491, NM(16), SITE(90781), t133492, uint32_t(1)); }); }); double g3_62437 = (num(({ Value t133494 = ({ Value t133493 = element(m3_62436, 0.0); add(t133493, element(m3_62436, 1.0)); }); add(t133494, element(m3_62436, 2.0)); })) / 3.0);
return listed({({ const Value t133495 = t_62435; ({ const Value t133496[] = {Value(function(w9903, "", 2, {m3_62436, Value(g3_62437)}, 2))}; invoke(t133495, NM(16), SITE(90782), t133496, uint32_t(1)); }); }), ({ const Value t133497 = t_62435; ({ const Value t133498[] = {Value(function(w9904, "", 2, {S37_62433, G17_62434}, 2))}; invoke(t133497, NM(16), SITE(90783), t133498, uint32_t(1)); }); })});
}
// wipe 50385
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63079 = c[0]; 
(void)(G.held2_1671 = Value(({ Value t134322 = G.held2_1671; (num(t134322) - num(({ const Value t134321[] = {q2_63079}; call(G.size_1673, undefined, t134321, uint32_t(1)); }))); })));
(void)({ Value t134325 = get(q2_63079, NM(834), SITE(90859)); ({ const double t134324 = ({ const double t134323 = 0.0; set(get(q2_63079, NM(834), SITE(90857)), NM(42), Value(t134323), SITE(90858)); t134323; }); set(t134325, NM(29), Value(t134324), SITE(90860)); t134324; }); });
return undefined;
}
// fits 51617
Value w10020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_63277 = c[0]; 
Value T5_63278 = ({ const Value t134953 = ({ const Value t134952 = get(self, NM(542), SITE(91549)); !t134952.none() ? t134952 : get(self, NM(2514), SITE(91550)); }); !t134953.none() ? t134953 : Value(12.0); }); double h4_63279 = Jmod((Jmod(num(get(self, NM(160), SITE(91551))), 24.0) + 24.0), 24.0); double night11_63280 = (((h4_63279 < 7.5) || (h4_63279 > 21.0)) ? 1.0 : 0.0); Value arid_63281 = ({ const Value t134954 = get(self, NM(514), SITE(91552)); truthy(t134954) ? t134954 : Value(0.0); }); double sea_63282 = (((equal(get(get(self, NM(79), SITE(91553)), NM(50), SITE(91554)), TX(34)) || equal(get(get(self, NM(79), SITE(91555)), NM(50), SITE(91556)), TX(164))) || equal(get(get(self, NM(79), SITE(91557)), NM(50), SITE(91558)), TX(97))) ? 1.0 : 0.0);
if (equal(k_63277, TX(7112))) {
return Value((truthy(arid_63281) ? 0.0 : ({ double t134955 = (((h4_63279 > 1.0) && (h4_63279 < 8.0)) ? 1.0 : ((((h4_63279 > 22.0) || (h4_63279 <= 1.0)) || ((h4_63279 < 10.0) && less(T5_63278, Value(8.0), 0))) ? 0.5 : 0.0)); (t134955 * (less(T5_63278, Value(22.0), 1) ? 0.1 : (less(T5_63278, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_63277, TX(7113))) {
return Value((truthy(({ const bool t134957 = less(T5_63278, Value((-1.0)), 0); !t134957 ? Value(t134957) : ({ const double t134956 = night11_63280; truthy(t134956) ? Value(t134956) : Value((h4_63279 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_63277, TX(3310))) {
return Value((((less(T5_63278, Value(24.0), 1) && (h4_63279 > 10.0)) && (h4_63279 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_63277, TX(7114))) {
return Value((less(T5_63278, Value(14.0), 1) ? (((h4_63279 > 13.0) && (h4_63279 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_63277, TX(7115))) {
return Value((less(T5_63278, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_63277, TX(7116))) {
return Value(((less(T5_63278, Value(16.0), 1) && !truthy(sea_63282)) ? 1.0 : (less(T5_63278, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_63277, TX(7117))) {
return Value((truthy(({ const double t134958 = sea_63282; !truthy(t134958) ? Value(t134958) : Value(less(T5_63278, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_63277, TX(7118))) {
return Value((less(T5_63278, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_63277, TX(7119))) {
return arid_63281;
}
if ((((equal(k_63277, TX(7120)) || equal(k_63277, TX(7121))) || equal(k_63277, TX(7122))) || equal(k_63277, TX(3307)))) {
return Value((truthy(arid_63281) ? 0.35 : 1.0));
}
return Value(1.0);
}
// function 51659
Value w10029(const Call& c) { (void)c;     Value e_63302 = c[0]; 
return Value(less(element(e_63302, 1.0), Value(0.0), 1));
}
// twisters 51950
Value w10042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63398 = c[0]; Value o_63399 = c[1]; 
Value q2_63400 = get(self, NM(2973), SITE(92055));
bool on13_63401 = less(get(o_63399, NM(1385), SITE(92056)), Value(0.4), 1); Value r_63402 = get(self, NM(1308), SITE(92057));
if (!truthy(q2_63400)) {
{
if (truthy(({ const Value t135517 = ({ const bool t135512 = !on13_63401; t135512 ? Value(t135512) : get(o_63399, NM(487), SITE(92058)); }); truthy(t135517) ? t135517 : Value((({ const Value t135513 = self; const Value t135515 = get(t135513, NM(2974), SITE(92059)); const double t135516 = (num(t135515) - num(dt_63398)); set(t135513, NM(2974), Value(t135516), SITE(92060)); t135516; }) > 0.0)); }))) {
return undefined;
}
bool near13_63406 = less(call(r_63402, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_63407 = (near13_63406 ? ({ double t135518 = (210.0 + (160.0 * num(call(r_63402, undefined, nullptr, uint32_t(0))))); (t135518 + (3.0 * num(get(self, NM(194), SITE(92061))))); }) : ({ double t135519 = (480.0 + (700.0 * num(call(r_63402, undefined, nullptr, uint32_t(0))))); (t135519 + (5.0 * num(get(self, NM(194), SITE(92062))))); }));
(void)(q2_63400 = ({ const Value t135522 = made(SHAPE(1612), {Value(0.0), Value(z_63407), ({ Value t135521 = ({ Value t135520 = get(self, NM(78), SITE(92063)); add(t135520, Value(((0.14 + (0.16 * num(call(r_63402, undefined, nullptr, uint32_t(0))))) * z_63407))); }); add(t135521, Value((num(get(self, NM(194), SITE(92064))) * 1.5))); }), Value((near13_63406 ? (9.0 + (9.0 * num(call(r_63402, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_63402, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_63402, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_63402, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_63402, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_63402, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2973), t135522, SITE(92065)); t135522; }));
}
}
(void)({ const Value t135523 = q2_63400; const Value t135525 = get(t135523, NM(160), SITE(92066)); const Value t135526 = add(t135525, dt_63398); set(t135523, NM(160), t135526, SITE(92067)); t135526; });
double back5_63403 = ({ Value t135527 = get(self, NM(78), SITE(92068)); (num(t135527) - num(get(q2_63400, NM(122), SITE(92069)))); });
if ((((!on13_63401 || (back5_63403 > (num(get(q2_63400, NM(146), SITE(92070))) * 0.75))) || (back5_63403 < ((-num(get(q2_63400, NM(146), SITE(92071)))) * 1.6))) && (({ Value t135528 = get(q2_63400, NM(1018), SITE(92072)); (num(t135528) - num(get(q2_63400, NM(160), SITE(92073)))); }) > 9.0))) {
(void)({ Value t135530 = q2_63400; ({ const Value t135529 = add(get(q2_63400, NM(160), SITE(92074)), Value(9.0)); set(t135530, NM(1018), t135529, SITE(92075)); t135529; }); });
}
Value n3_63404 = ({ const Value t135531[] = {get(self, NM(144), SITE(92076)), Value(121.0), ({ double t135532 = (num(get(q2_63400, NM(160), SITE(92077))) / 14.0); add(Value(t135532), get(q2_63400, NM(144), SITE(92078))); })}; call(G.noise_261, undefined, t135531, uint32_t(3)); }); Value n22_63405 = ({ const Value t135533[] = {get(self, NM(144), SITE(92079)), Value(122.0), ({ double t135534 = (num(get(q2_63400, NM(160), SITE(92080))) / 9.0); add(Value(t135534), get(q2_63400, NM(144), SITE(92081))); })}; call(G.noise_261, undefined, t135533, uint32_t(3)); });
(void)({ const Value t135535 = q2_63400; const Value t135537 = get(t135535, NM(122), SITE(92082)); const Value t135538 = add(t135537, Value((num(({ double t135546 = ({ double t135540 = ({ double t135539 = (num(get(self, NM(194), SITE(92083))) * 0.85); (t135539 + (4.0 * num(get(q2_63400, NM(152), SITE(92084))))); }); (t135540 + (9.0 * num(n3_63404))); }); add(Value(t135546), ({ const Value t135541[] = {Value((({ double t135545 = ({ Value t135544 = ({ Value t135543 = get(self, NM(78), SITE(92085)); add(t135543, Value(({ Value t135542 = get(q2_63400, NM(146), SITE(92086)); (num(t135542) * (0.1 + (0.2 * num(n22_63405)))); }))); }); (num(t135544) - num(get(q2_63400, NM(122), SITE(92087)))); }); (t135545 / num(get(q2_63400, NM(146), SITE(92088)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(194), SITE(92089)))))), Value((7.0 + (0.3 * num(get(self, NM(194), SITE(92090))))))}; call(G.clamp4_256, undefined, t135541, uint32_t(3)); })); })) * num(dt_63398)))); set(t135535, NM(122), t135538, SITE(92091)); t135538; });
(void)({ Value t135550 = q2_63400; ({ const Value t135549 = ({ const Value t135547[] = {({ Value t135548 = get(q2_63400, NM(146), SITE(92092)); add(t135548, Value(((7.0 * num(n22_63405)) * num(dt_63398)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_256, undefined, t135547, uint32_t(3)); }); set(t135550, NM(146), t135549, SITE(92093)); t135549; }); });
(void)({ Value t135555 = q2_63400; ({ const double t135554 = ({ Value t135553 = ({ const Value t135551[] = {get(q2_63400, NM(160), SITE(92094)), Value(1.0), Value(11.0)}; call(G.ease_259, undefined, t135551, uint32_t(3)); }); (num(t135553) * (1.0 - num(({ const Value t135552[] = {get(q2_63400, NM(160), SITE(92095)), Value((num(get(q2_63400, NM(1018), SITE(92096))) - 9.0)), get(q2_63400, NM(1018), SITE(92097))}; call(G.ease_259, undefined, t135552, uint32_t(3)); })))); }); set(t135555, NM(573), Value(t135554), SITE(92098)); t135554; }); });
(void)({ Value t135558 = q2_63400; ({ const Value t135557 = ({ const Value t135556[] = {get(q2_63400, NM(160), SITE(92099)), Value((num(get(q2_63400, NM(1018), SITE(92100))) - 26.0)), Value((num(get(q2_63400, NM(1018), SITE(92101))) - 4.0))}; call(G.ease_259, undefined, t135556, uint32_t(3)); }); set(t135558, NM(375), t135557, SITE(92102)); t135557; }); });
(void)({ Value t135567 = q2_63400; ({ const Value t135566 = ({ Value t135565 = ({ const Value t135559 = get(q2_63400, NM(1865), SITE(92103)); truthy(t135559) ? t135559 : Value(0.0); }); add(t135565, Value(({ double t135564 = ({ double t135563 = ({ double t135561 = (num(n3_63404) * 0.9); (t135561 + ({ double t135560 = (0.5 * num(get(q2_63400, NM(152), SITE(92104)))); (t135560 * num(get(q2_63400, NM(621), SITE(92105)))); })); }); (t135563 - num(({ const Value t135562 = get(q2_63400, NM(1865), SITE(92106)); truthy(t135562) ? t135562 : Value(0.0); }))); }); (t135564 * (1.0 - std::exp(((-num(dt_63398)) / 3.0)))); }))); }); set(t135567, NM(1865), t135566, SITE(92107)); t135566; }); });
if (({ Value t135568 = get(q2_63400, NM(160), SITE(92108)); less(t135568, get(q2_63400, NM(1018), SITE(92109)), 1); })) {
{
(void)({ const Value t135569 = null; set(self, NM(2973), t135569, SITE(92110)); t135569; });
(void)({ const double t135570 = (9.0 + (26.0 * num(call(r_63402, undefined, nullptr, uint32_t(0))))); set(self, NM(2974), Value(t135570), SITE(92111)); t135570; });
}
}
return undefined;
}
// when 52264
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63520 = c[0]; 
return ({ const Value t135874[] = {get(q2_63520, NM(159), SITE(92345)), Value(0.45), Value(0.9)}; call(G.ease_259, undefined, t135874, uint32_t(3)); });
}
// dwarf 52607
Value w10098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63678 = c[0]; Value P16_63679 = c[1]; Value y_63680 = c[2]; Value t136386 = c[3]; if (t136386.undef()) t136386 = Value(1.0); Value k_63681 = t136386; 
(void)({ const Value t136387 = c2_63678; invoke(t136387, NM(35), SITE(92737), nullptr, uint32_t(0)); });
(void)({ const Value t136388 = c2_63678; ({ const Value t136389[] = {Value(0.0), y_63680}; invoke(t136388, NM(207), SITE(92738), t136389, uint32_t(2)); }); });
(void)({ const Value t136390 = c2_63678; ({ const Value t136391[] = {k_63681, k_63681}; invoke(t136390, NM(182), SITE(92739), t136391, uint32_t(2)); }); });
(void)({ const Value t136393 = ({ const Value t136392[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P16_63679, undefined, t136392, uint32_t(1)); }); set(c2_63678, NM(27), t136393, SITE(92740)); t136393; });
(void)({ const Value t136394 = c2_63678; invoke(t136394, NM(186), SITE(92741), nullptr, uint32_t(0)); });
(void)({ const Value t136395 = c2_63678; ({ const Value t136396[] = {Value((-0.17)), Value(0.0)}; invoke(t136395, NM(193), SITE(92742), t136396, uint32_t(2)); }); });
(void)({ const Value t136397 = c2_63678; ({ const Value t136398[] = {Value((-0.14)), Value(0.32)}; invoke(t136397, NM(192), SITE(92743), t136398, uint32_t(2)); }); });
(void)({ const Value t136399 = c2_63678; ({ const Value t136400[] = {Value(0.12), Value(0.32)}; invoke(t136399, NM(192), SITE(92744), t136400, uint32_t(2)); }); });
(void)({ const Value t136401 = c2_63678; ({ const Value t136402[] = {Value(0.16), Value(0.0)}; invoke(t136401, NM(192), SITE(92745), t136402, uint32_t(2)); }); });
(void)({ const Value t136403 = c2_63678; invoke(t136403, NM(191), SITE(92746), nullptr, uint32_t(0)); });
(void)({ const Value t136404 = c2_63678; invoke(t136404, NM(188), SITE(92747), nullptr, uint32_t(0)); });
(void)({ const Value t136405 = c2_63678; invoke(t136405, NM(190), SITE(92748), nullptr, uint32_t(0)); });
(void)({ const Value t136407 = ({ const Value t136406[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P16_63679, undefined, t136406, uint32_t(1)); }); set(c2_63678, NM(27), t136407, SITE(92749)); t136407; });
(void)({ const Value t136408 = c2_63678; invoke(t136408, NM(186), SITE(92750), nullptr, uint32_t(0)); });
(void)({ const Value t136409 = c2_63678; ({ const Value t136410[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_1758)}; invoke(t136409, NM(202), SITE(92751), t136410, uint32_t(5)); }); });
(void)({ const Value t136411 = c2_63678; invoke(t136411, NM(188), SITE(92752), nullptr, uint32_t(0)); });
(void)({ const Value t136413 = ({ const Value t136412[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P16_63679, undefined, t136412, uint32_t(1)); }); set(c2_63678, NM(27), t136413, SITE(92753)); t136413; });
(void)({ const Value t136414 = c2_63678; invoke(t136414, NM(186), SITE(92754), nullptr, uint32_t(0)); });
(void)({ const Value t136415 = c2_63678; ({ const Value t136416[] = {Value((-0.06)), Value(0.38)}; invoke(t136415, NM(193), SITE(92755), t136416, uint32_t(2)); }); });
(void)({ const Value t136417 = c2_63678; ({ const Value t136418[] = {Value(0.12), Value(0.4)}; invoke(t136417, NM(192), SITE(92756), t136418, uint32_t(2)); }); });
(void)({ const Value t136419 = c2_63678; ({ const Value t136420[] = {Value(0.07), Value(0.2)}; invoke(t136419, NM(192), SITE(92757), t136420, uint32_t(2)); }); });
(void)({ const Value t136421 = c2_63678; invoke(t136421, NM(191), SITE(92758), nullptr, uint32_t(0)); });
(void)({ const Value t136422 = c2_63678; invoke(t136422, NM(188), SITE(92759), nullptr, uint32_t(0)); });
(void)({ const Value t136424 = ({ const Value t136423[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P16_63679, undefined, t136423, uint32_t(1)); }); set(c2_63678, NM(27), t136424, SITE(92760)); t136424; });
(void)({ const Value t136425 = c2_63678; invoke(t136425, NM(186), SITE(92761), nullptr, uint32_t(0)); });
(void)({ const Value t136426 = c2_63678; ({ const Value t136427[] = {Value((-0.12)), Value(0.44)}; invoke(t136426, NM(193), SITE(92762), t136427, uint32_t(2)); }); });
(void)({ const Value t136428 = c2_63678; ({ const Value t136429[] = {Value(0.13), Value(0.44)}; invoke(t136428, NM(192), SITE(92763), t136429, uint32_t(2)); }); });
(void)({ const Value t136430 = c2_63678; ({ const Value t136431[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t136430, NM(248), SITE(92764), t136431, uint32_t(4)); }); });
(void)({ const Value t136432 = c2_63678; invoke(t136432, NM(191), SITE(92765), nullptr, uint32_t(0)); });
(void)({ const Value t136433 = c2_63678; invoke(t136433, NM(188), SITE(92766), nullptr, uint32_t(0)); });
(void)({ const Value t136434 = c2_63678; invoke(t136434, NM(190), SITE(92767), nullptr, uint32_t(0)); });
(void)({ const Value t136435 = c2_63678; invoke(t136435, NM(186), SITE(92768), nullptr, uint32_t(0)); });
(void)({ const Value t136436 = c2_63678; ({ const Value t136437[] = {Value(0.1), Value(0.24)}; invoke(t136436, NM(193), SITE(92769), t136437, uint32_t(2)); }); });
(void)({ const Value t136438 = c2_63678; ({ const Value t136439[] = {Value(0.62), Value(0.56)}; invoke(t136438, NM(192), SITE(92770), t136439, uint32_t(2)); }); });
(void)({ const Value t136440 = c2_63678; ({ const Value t136441[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t136440, NM(248), SITE(92771), t136441, uint32_t(4)); }); });
(void)({ const Value t136442 = c2_63678; invoke(t136442, NM(190), SITE(92772), nullptr, uint32_t(0)); });
(void)({ const Value t136443 = c2_63678; invoke(t136443, NM(40), SITE(92773), nullptr, uint32_t(0)); });
return undefined;
}
// r 52911
Value w10120(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_63760 = c.fn->held_()[0];  Value n4_63765 = c[0]; 
return ({ const Value t136874[] = {get(get(self, NM(4), SITE(93081)), NM(144), SITE(93082)), add(Value(1330.0), n4_63765), id_63760}; call(G.hash_260, undefined, t136874, uint32_t(3)); });
}
// at 54231
Value w10220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64863 = c[0]; Value Y_64864 = c[1]; Value f3_64865 = c[2]; Value t138896 = c[3]; if (t138896.undef()) t138896 = Value(object()); Value o_64866 = t138896; 
Value x_64867 = get(self, NM(7), SITE(94833));
(void)({ const Value t138897 = x_64867; invoke(t138897, NM(35), SITE(94834), nullptr, uint32_t(0)); });
(void)({ const Value t138898 = x_64867; ({ const Value t138899[] = {X_64863, Y_64864}; invoke(t138898, NM(207), SITE(94835), t138899, uint32_t(2)); }); });
(void)({ const Value t138900 = x_64867; ({ const Value t138901[] = {Value(({ double t138905 = ({ Value t138903 = get(self, NM(87), SITE(94836)); (num(t138903) * num(({ const Value t138902 = get(o_64866, NM(152), SITE(94837)); truthy(t138902) ? t138902 : Value(1.0); }))); }); (t138905 * num(({ const Value t138904 = get(o_64866, NM(78), SITE(94838)); truthy(t138904) ? t138904 : Value(1.0); }))); })), Value(({ double t138907 = (-num(get(self, NM(87), SITE(94839)))); (t138907 * num(({ const Value t138906 = get(o_64866, NM(78), SITE(94840)); truthy(t138906) ? t138906 : Value(1.0); }))); }))}; invoke(t138900, NM(182), SITE(94841), t138901, uint32_t(2)); }); });
if (truthy(get(o_64866, NM(799), SITE(94842)))) {
(void)({ const Value t138908 = x_64867; ({ const Value t138909[] = {get(o_64866, NM(799), SITE(94843))}; invoke(t138908, NM(654), SITE(94844), t138909, uint32_t(1)); }); });
}
Value was_64868 = get(self, NM(87), SITE(94845));
if (truthy(get(o_64866, NM(78), SITE(94846)))) {
(void)({ const Value t138910 = self; const Value t138912 = get(t138910, NM(87), SITE(94847)); const double t138913 = (num(t138912) * num(get(o_64866, NM(78), SITE(94848)))); set(t138910, NM(87), Value(t138913), SITE(94849)); t138913; });
}
(void)({ const Value t138915 = ({ const Value t138914 = TX(109); set(x_64867, NM(184), t138914, SITE(94850)); t138914; }); set(x_64867, NM(183), t138915, SITE(94851)); t138915; });
(void)({ const Value t138916[] = {self}; call(f3_64865, undefined, t138916, uint32_t(1)); });
(void)({ const Value t138917 = was_64868; set(self, NM(87), t138917, SITE(94852)); t138917; });
(void)({ const Value t138918 = x_64867; invoke(t138918, NM(40), SITE(94853), nullptr, uint32_t(0)); });
return undefined;
}
// clutch 54600
Value w10257(const Call& c) { (void)c;     Value p_65032 = c[0]; Value t139232 = c[1]; if (t139232.undef()) t139232 = Value(object()); Value s2_65033 = t139232; 
(void)({ const Value t139233 = p_65032; ({ const Value t139234[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_65033, NM(1316), SITE(95051))) ? TX(7178) : TX(4289))}; invoke(t139233, NM(252), SITE(95052), t139234, uint32_t(5)); }); });
(void)({ const Value t139235 = p_65032; ({ const Value t139236[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1729)}; invoke(t139235, NM(252), SITE(95053), t139236, uint32_t(5)); }); });
for (Walk t139237(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t139237.next();) { Value a2_65034 = t139237.now();
(void)({ const Value t139238 = p_65032; ({ const Value t139239[] = {Value(0.008), a2_65034, Value(0.007), TX(3922), Value(0.0)}; invoke(t139238, NM(150), SITE(95054), t139239, uint32_t(5)); }); });
}
return undefined;
}
// compressor 54664
Value w10265(const Call& c) { (void)c;     Value p_65066 = c[0]; Value t139333 = c[1]; if (t139333.undef()) t139333 = Value(object()); Value s2_65067 = t139333; 
double j_65068 = (truthy(get(s2_65067, NM(81), SITE(95102))) ? (std::sin((num(get(s2_65067, NM(160), SITE(95101))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t139334 = p_65066; ({ const Value t139335[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t139334, NM(346), SITE(95103), t139335, uint32_t(3)); }); });
(void)({ const Value t139336 = p_65066; ({ const Value t139337[] = {Value(0.86), Value(0.09), Value(0.085), TX(552)}; invoke(t139336, NM(150), SITE(95104), t139337, uint32_t(4)); }); });
(void)({ const Value t139338 = p_65066; ({ const Value t139339[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5681)}; invoke(t139338, NM(165), SITE(95105), t139339, uint32_t(5)); }); });
(void)({ const Value t139340 = p_65066; ({ const Value t139341[] = {Value(0.0), Value(j_65068), Value(function(w10266, "", 1, {s2_65067}, 2))}; invoke(t139340, NM(463), SITE(95106), t139341, uint32_t(3)); }); });
return undefined;
}
// function 54876
Value w10289(const Call& c) { (void)c;   const Value p_65142 = c.fn->held_()[0]; const Value w_65145 = c.fn->held_()[1];  const Value t139687 = listOf(c[0]); Value t_65148 = element(t139687, 0.0); Value y_65149 = element(t139687, 1.0); Value z_65150 = element(t139687, 2.0); Value c2_65151 = element(t139687, 3.0); 
return ({ const Value t139688 = p_65142; ({ const Value t139689[] = {t_65148, Value((num(w_65145) / 2.0)), y_65149, z_65150, ({ const Value t139690 = c2_65151; truthy(t139690) ? t139690 : TX(7258); })}; invoke(t139688, NM(160), SITE(95293), t139689, uint32_t(5)); }); });
}
// function 55206
Value w10339(const Call& c) { (void)c;   const Value G17_65262 = c.fn->held_()[0]; const Value p_65261 = c.fn->held_()[1]; const Value hx7_65266 = c.fn->held_()[2]; const Value hy2_65267 = c.fn->held_()[3]; const double a2_65268 = num(c.fn->held_()[4]);  Value p3_65273 = c[0]; 
return f10336(Value(function(w10340, "", 1, {G17_65262}, 2)), p_65261, hx7_65266, hy2_65267, G17_65262, a2_65268);
}
// plume 55927
Value w10392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_65442 = c[0]; Value X_65443 = c[1]; Value z_65444 = c[2]; Value v_65445 = c[3]; Value ds_65446 = c[4]; Value much2_65447 = c[5]; Value col_65448 = c[6]; Value dir_65449 = c[7]; Value wide4_65450 = c[8]; Value first3_65451 = c[9]; 
Value rnd5_65452 = get(self, NM(1308), SITE(95662)); double a2_65453 = std::fabs(num(v_65445)); double q2_65454 = (num(({ const Value t140354[] = {Value(((a2_65453 - 2.0) / 13.0))}; call(G.clamp10_1888, undefined, t140354, uint32_t(1)); })) * num(much2_65447)); Value e_65455 = ({ const Value t140357 = ({ const Value t140355 = get(self, NM(2822), SITE(95663)); ({ const Value t140356[] = {add(TX(2486), who3_65442)}; invoke(t140355, NM(203), SITE(95664), t140356, uint32_t(1)); }); }); truthy(t140357) ? t140357 : listed({call(rnd5_65452, undefined, nullptr, uint32_t(0)), call(rnd5_65452, undefined, nullptr, uint32_t(0))}); });
if ((q2_65454 <= 0.0)) {
return undefined;
}
(void)({ const Value t140358 = e_65455; const Value t140359 = Value(0.0); const Value t140360 = element(t140358, t140359); const Value t140361 = add(t140360, Value(((3.2 * num(ds_65446)) * q2_65454))); put(t140358, t140359, t140361); t140361; });
(void)({ const Value t140362 = e_65455; const Value t140363 = Value(1.0); const Value t140364 = element(t140362, t140363); const Value t140365 = add(t140364, Value((((0.42 + (6.0 / Jmax(12.0, a2_65453))) * num(ds_65446)) * q2_65454))); put(t140362, t140363, t140365); t140365; });
(void)({ const Value t140366 = get(self, NM(2822), SITE(95665)); ({ const Value t140367[] = {add(TX(2486), who3_65442), e_65455}; invoke(t140366, NM(206), SITE(95666), t140367, uint32_t(2)); }); });
Value put7_65457 = Value(function(w10394, "put7", 1, {X_65443, dir_65449, rnd5_65452, ds_65446, col_65448, self}, 2));
{ double n3_65461 = f10393(0.0, e_65455, rnd5_65452);
for (; (({ const double t140369 = n3_65461; n3_65461 = (t140369 - 1.0); t140369; }) > 0.0); ) {
(void)({ const Value t140370[] = {made(SHAPE(1636), {add(z_65444, Value(({ double t140371 = ((less(call(rnd5_65452, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_65450)); (t140371 * (0.8 + (0.5 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_65445) * (0.1 + (0.25 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0))))))), Value(({ double t140373 = (0.5 + (0.9 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0))))); (t140373 * num(({ const Value t140372[] = {Value((a2_65453 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1888, undefined, t140372, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_65453)) * (0.7 + (0.5 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_65453)), Value(1.6)})}; call(put7_65457, undefined, t140370, uint32_t(1)); });
} }
if (!truthy(first3_65451)) {
{ double n3_65462 = f10393(1.0, e_65455, rnd5_65452);
for (; (({ const double t140375 = n3_65462; n3_65462 = (t140375 - 1.0); t140375; }) > 0.0); ) {
(void)({ const Value t140376[] = {made(SHAPE(1636), {add(z_65444, Value((((num(call(rnd5_65452, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_65450)) * 2.4))), Value((num(v_65445) * (0.12 + (0.2 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_65453)), Value((2.0 + (1.2 * num(call(rnd5_65452, undefined, nullptr, uint32_t(0))))))})}; call(put7_65457, undefined, t140376, uint32_t(1)); });
} }
}
return undefined;
}
// fir 58031
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66140 = c[0]; 
Value l_66141 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_66142 = (4.0 + double(i32((num(({ const Value t141759[] = {s2_66140, Value(1.0)}; call(G.hash_260, undefined, t141759, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_66143 = (0.15 + (0.07 * num(({ const Value t141760[] = {s2_66140, Value(2.0)}; call(G.hash_260, undefined, t141760, uint32_t(2)); }))));
{ double i_66144 = 0.0;
for (; (i_66144 < n3_66142); (i_66144 = (i_66144 + 1.0))) {
{
double y_66145 = (0.08 + ((0.92 * i_66144) / n3_66142)); double q2_66146 = ({ double t141763 = (w_66143 * (1.0 - (i_66144 / n3_66142))); (t141763 * (0.9 + (0.25 * num(({ const Value t141762[] = {s2_66140, Value(i_66144), Value(3.0)}; call(G.hash_260, undefined, t141762, uint32_t(3)); }))))); });
(void)({ const Value t141764 = l_66141; ({ const Value t141765[] = {listed({Value((-q2_66146)), Value(y_66145)}), listed({Value(((-q2_66146) * 0.52)), Value((y_66145 + (0.55 / n3_66142)))})}; invoke(t141764, NM(2), SITE(96620), t141765, uint32_t(2)); }); });
}
} }
(void)({ const Value t141766 = l_66141; ({ const Value t141767[] = {listed({Value(0.0), Value(1.0)})}; invoke(t141766, NM(2), SITE(96621), t141767, uint32_t(1)); }); });
{ double i_66147 = (n3_66142 - 1.0);
for (; (i_66147 >= 0.0); (i_66147 = (i_66147 - 1.0))) {
{
double y_66148 = (0.08 + ((0.92 * i_66147) / n3_66142)); double q2_66149 = ({ double t141770 = (w_66143 * (1.0 - (i_66147 / n3_66142))); (t141770 * (0.9 + (0.25 * num(({ const Value t141769[] = {s2_66140, Value(i_66147), Value(4.0)}; call(G.hash_260, undefined, t141769, uint32_t(3)); }))))); });
(void)({ const Value t141771 = l_66141; ({ const Value t141772[] = {listed({Value((q2_66149 * 0.52)), Value((y_66148 + (0.55 / n3_66142)))}), listed({Value(q2_66149), Value(y_66148)})}; invoke(t141771, NM(2), SITE(96622), t141772, uint32_t(2)); }); });
}
} }
(void)({ const Value t141773 = l_66141; ({ const Value t141774[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t141773, NM(2), SITE(96623), t141774, uint32_t(2)); }); });
(void)({ const Value t141775 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_66141, NM(236), t141775, SITE(96624)); t141775; });
return l_66141;
}
// branches 58145
Value w10520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66232 = c[0]; Value wide4_66233 = c[1]; 
Value l_66234 = Value(array());
Box* n3_66235 = box(Value(0.0));

(void)f10521(0.0, 0.0, ((num(({ const Value t141874[] = {s2_66232, Value(1.0)}; call(G.hash_260, undefined, t141874, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_66234, wide4_66233, s2_66232, n3_66235);
double top3_66237 = num(({ const Value t141875 = global(NM(14), SITE(96661)); ({ Arr* t141876 = array(1); spread(t141876, ({ const Value t141877 = l_66234; ({ const Value t141878[] = {Value(function(w10522, "", 1, {}, 2))}; invoke(t141877, NM(16), SITE(96662), t141878, uint32_t(1)); }); })); const Value t141876r = invoke(t141875, NM(256), SITE(96663), t141876->a, uint32_t(t141876->n)); keep(t141876); t141876r; }); }));
return ({ const Value t141879 = l_66234; ({ const Value t141880[] = {Value(function(w10523, "", 1, {Value(top3_66237)}, 2))}; invoke(t141879, NM(16), SITE(96664), t141880, uint32_t(1)); }); });
}
// function 58202
Value w10533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66284 = c[0]; 
return ({ const Value t141952[] = {add(s2_66284, Value(20.0))}; call(G.firBig_2004, undefined, t141952, uint32_t(1)); });
}
// function 58222
Value w10536(const Call& c) { (void)c;   Box* l_66295 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_66297 = c[0]; Value z_66298 = c[1]; 
return ({ const Value t142038 = get(get(l_66295->v, NM(751), SITE(96741)), NM(1373), SITE(96742)); ({ const Value t142039[] = {g_66297, z_66298}; invoke(t142038, NM(1457), SITE(96743), t142039, uint32_t(2)); }); });
}
// romanchurch 63128
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_66500 = c[0]; Value i_66501 = c[1]; Value T5_66502 = c[2]; 
Value P16_66503 = ({ const Value t142452[] = {K_66500, T5_66502, made(SHAPE(1329), {Value(1.0), Value((less(({ const Value t142453 = T5_66502; ({ const Value t142454[] = {Value(1.0)}; invoke(t142453, NM(165), SITE(96953), t142454, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2063, undefined, t142452, uint32_t(3)); }); Value q2_66504 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t142455 = P16_66503; ({ const Value t142456[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_66504, G.TERRA_2054, Value(0.0)}; invoke(t142455, NM(105), SITE(96954), t142456, uint32_t(8)); }); });
(void)({ const Value t142457 = P16_66503; ({ const Value t142458[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_66501, NM(144), SITE(96955)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t142457, NM(289), SITE(96956), t142458, uint32_t(10)); }); });
(void)({ const Value t142459 = P16_66503; ({ const Value t142460[] = {listed({({ const Value t142461 = global(NM(181), SITE(96957)); ({ const Value t142462[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w10565, "", 2, {}, 2))}; invoke(t142461, NM(139), SITE(96958), t142462, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t142459, NM(281), SITE(96959), t142460, uint32_t(3)); }); });
(void)({ const Value t142463 = P16_66503; ({ const Value t142464[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_66504}; invoke(t142463, NM(280), SITE(96960), t142464, uint32_t(2)); }); });
(void)({ const Value t142465[] = {P16_66503, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t142466 = T5_66502; ({ const Value t142467[] = {Value(2.0)}; invoke(t142466, NM(165), SITE(96961), t142467, uint32_t(1)); }); }))))), Value(5.4), get(i_66501, NM(144), SITE(96962)), Value((less(({ const Value t142468 = T5_66502; ({ const Value t142469[] = {Value(3.0)}; invoke(t142468, NM(165), SITE(96963), t142469, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_66504}; call(G.bell3_2065, undefined, t142465, uint32_t(8)); });
(void)({ const Value t142470 = P16_66503; ({ const Value t142471[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t142470, NM(280), SITE(96964), t142471, uint32_t(2)); }); });
(void)({ const Value t142472 = P16_66503; ({ const Value t142473[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t142472, NM(287), SITE(96965), t142473, uint32_t(3)); }); });
for (Walk t142474(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t142474.next();) { Value a2_66507 = t142474.now();
if (less(get(get(K_66500, NM(158), SITE(96966)), NM(42), SITE(96967)), Value(900.0), 0)) {
(void)({ const Value t142475[] = {P16_66503, a2_66507, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t142476[] = {get(i_66501, NM(144), SITE(96968)), a2_66507}; call(G.hash_260, undefined, t142476, uint32_t(2)); }))))), Value(double(i32(num(a2_66507)) & i32(3.0)))}; call(G.cypress_2061, undefined, t142475, uint32_t(5)); });
} else {
(void)({ const Value t142477 = P16_66503; ({ const Value t142478[] = {a2_66507, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t142479[] = {get(i_66501, NM(144), SITE(96969)), a2_66507}; call(G.hash_260, undefined, t142479, uint32_t(2)); }))))), TX(137), Value(double(i32(num(a2_66507)) & i32(3.0)))}; invoke(t142477, NM(296), SITE(96970), t142478, uint32_t(5)); }); });
}
}
return undefined;
}
// function 63268
Value w10574(const Call& c) { (void)c;   const double l_66564 = num(c.fn->held_()[0]);  Value __66569 = c[0]; Value e_66570 = c[1]; 
return listed({listed({Value(((-l_66564) + (num(e_66570) * 4.0))), Value(3.6)}), listed({Value(((-l_66564) + (num(e_66570) * 4.0))), Value(5.4)})});
}
// snowy 63812
Value w10619(const Call& c) { (void)c;     Value K_66926 = c[0]; 
return Value(less(get(K_66926, NM(363), SITE(97763)), Value(0.4), 1));
}
// outside3 64154
Value w10663(const Call& c) { Globals& G = *now_; (void)c;     Value K_67124 = c[0]; Value P16_67125 = c[1]; Value w_67126 = c[2]; Value r_67127 = c[3]; 
double lit7_67128 = ({ Value t144288 = ({ const Value t144283 = get(K_67124, NM(198), SITE(98115)); ({ const Value t144284[] = {({ const Value t144285[] = {Value(14.0)}; call(r_67127, undefined, t144285, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t144283, NM(81), SITE(98116), t144284, uint32_t(4)); }); }); (num(t144288) * ((({ Value t144287 = get(K_67124, NM(140), SITE(98117)); less(t144287, add(Value(21.5), ({ const Value t144286[] = {Value(15.0)}; call(r_67127, undefined, t144286, uint32_t(1)); })), 1); }) || less(get(K_67124, NM(140), SITE(98118)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t144289 = P16_67125; ({ const Value t144290[] = {Value((num(w_67126) * 0.08)), Value(0.35), Value((num(w_67126) * 0.52)), Value(1.95), ({ const Value t144291 = K_67124; ({ const Value t144292[] = {({ const Value t144293 = K_67124; ({ const Value t144294[] = {({ const Value t144295 = get(K_67124, NM(198), SITE(98119)); ({ const Value t144296[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t144295, NM(302), SITE(98120), t144296, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit7_67128))}; invoke(t144293, NM(269), SITE(98121), t144294, uint32_t(3)); }); })}; invoke(t144291, NM(268), SITE(98122), t144292, uint32_t(1)); }); })}; invoke(t144289, NM(84), SITE(98123), t144290, uint32_t(5)); }); });
(void)({ const Value t144297 = P16_67125; ({ const Value t144298[] = {listed({listed({listed({Value((num(w_67126) * 0.34)), Value(0.35)}), listed({Value((num(w_67126) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t144297, NM(281), SITE(98124), t144298, uint32_t(3)); }); });
{ double e_67129 = 0.0;
for (; (e_67129 < 3.0); (e_67129 = (e_67129 + 1.0))) {
(void)({ const Value t144300 = P16_67125; ({ const Value t144301[] = {Value((num(w_67126) * (0.14 + (0.15 * e_67129)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t144304 = G.SUITS__2089; element(t144304, Jmod(double(i32(({ double t144303 = e_67129; (t144303 + (num(({ const Value t144302[] = {Value(34.0)}; call(r_67127, undefined, t144302, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t144300, NM(283), SITE(98125), t144301, uint32_t(6)); }); });
} }
(void)({ const Value t144305 = P16_67125; ({ const Value t144306[] = {Value((num(w_67126) * 0.34)), Value(1.3), Value((num(w_67126) * 0.5)), G.WARM4_479, Value((0.26 * lit7_67128))}; invoke(t144305, NM(294), SITE(98126), t144306, uint32_t(5)); }); });
if (less(get(get(K_67124, NM(198), SITE(98127)), NM(383), SITE(98128)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t144307[] = {K_67124}; call(G.snowy_2077, undefined, t144307, uint32_t(1)); }))) {
{
double a2_67130 = (num(w_67126) * 0.12);
(void)({ const Value t144308 = P16_67125; ({ const Value t144309[] = {listed({listed({listed({Value(a2_67130), Value(0.95)}), listed({Value((a2_67130 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_67130), Value(0.0)}), listed({Value(a2_67130), Value(0.95)})}), listed({listed({Value((a2_67130 + 2.8)), Value(0.0)}), listed({Value((a2_67130 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t144308, NM(281), SITE(98129), t144309, uint32_t(3)); }); });
(void)({ const Value t144310 = P16_67125; ({ const Value t144311[] = {({ const Value t144312 = global(NM(181), SITE(98130)); ({ const Value t144313[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w10664, "", 2, {Value(a2_67130)}, 2))}; invoke(t144312, NM(139), SITE(98131), t144313, uint32_t(2)); }); }), ({ Value t144315 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t144315, double(i32((num(({ const Value t144314[] = {Value(30.0)}; call(r_67127, undefined, t144314, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t144310, NM(281), SITE(98132), t144311, uint32_t(3)); }); });
for (Walk t144316(listed({listed({Value(3.4), ({ Value t144319 = G.SUITS__2089; element(t144319, double(i32((num(({ const Value t144318[] = {Value(31.0)}; call(r_67127, undefined, t144318, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t144321 = G.SUITS__2089; element(t144321, double(i32((num(({ const Value t144320[] = {Value(32.0)}; call(r_67127, undefined, t144320, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t144316.next();) { const Value t144317 = listOf(t144316.now()); Value e_67133 = element(t144317, 0.0); Value q2_67134 = element(t144317, 1.0);
{
(void)({ const Value t144322 = P16_67125; ({ const Value t144323[] = {add(Value(a2_67130), e_67133), Value(0.82), Value(0.17), Value(0.82), q2_67134}; invoke(t144322, NM(283), SITE(98133), t144323, uint32_t(5)); }); });
}
}
}
} else {
{ double e_67135 = 0.0;
for (; (e_67135 < 3.0); (e_67135 = (e_67135 + 1.0))) {
{
double a2_67136 = ({ double t144325 = (num(w_67126) * 0.12); (t144325 + (e_67135 * 1.5)); });
for (Walk t144326(listed({Value(0.0), Value(1.02)})); t144326.next();) { Value b_67137 = t144326.now();
(void)({ const Value t144327 = P16_67125; ({ const Value t144328[] = {add(Value(a2_67136), b_67137), Value(0.35), Value(0.34), null}; invoke(t144327, NM(267), SITE(98134), t144328, uint32_t(4)); }); });
}
(void)({ const Value t144329 = P16_67125; ({ const Value t144330[] = {listed({listed({listed({Value(a2_67136), Value(0.35)}), listed({Value((a2_67136 + 0.36)), Value(0.84)}), listed({Value((a2_67136 + 0.84)), Value(0.88)}), listed({Value((a2_67136 + 0.46)), Value(0.36)}), listed({Value(a2_67136), Value(0.35)})}), listed({listed({Value((a2_67136 + 1.02)), Value(0.35)}), listed({Value((a2_67136 + 0.84)), Value(0.88)}), listed({Value((a2_67136 + 0.8)), Value(1.04)}), listed({Value((a2_67136 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_67136 + 0.46)), Value(0.36)}), listed({Value((a2_67136 + 0.3)), Value(1.0)})})}), ({ Value t144333 = G.SUITS__2089; element(t144333, Jmod(double(i32(({ double t144332 = e_67135; (t144332 + (num(({ const Value t144331[] = {Value(33.0)}; call(r_67127, undefined, t144331, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t144329, NM(281), SITE(98135), t144330, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 64575
Value w10719(const Call& c) { Globals& G = *now_; (void)c;     const Value t144760 = listOf(c[0]); Value k_67389 = element(t144760, 0.0); Value f3_67390 = element(t144760, 1.0); 
return listed({k_67389, (truthy(({ const Value t144762 = G.FLOAT_2129; ({ const Value t144763[] = {k_67389}; invoke(t144762, NM(311), SITE(98399), t144763, uint32_t(1)); }); })) ? f3_67390 : ({ const Value t144761[] = {f3_67390}; call(G.ashore_2130, undefined, t144761, uint32_t(1)); }))});
}
// species 64732
Value w10736(const Call& c) { (void)c;     Value r_67423 = c[0]; 
return (less(r_67423, Value(0.5), 0) ? listed({TX(137), Value(9.0), Value(18.0)}) : (less(r_67423, Value(0.8), 0) ? listed({TX(1875), Value(9.0), Value(18.0)}) : (less(r_67423, Value(0.9), 0) ? listed({TX(7535), Value(0.9), Value(2.0)}) : listed({TX(142), Value(0.8), Value(2.6)}))));
}
// function 65051
Value w10771(const Call& c) { Globals& G = *now_; (void)c;   const double t_67565 = num(c.fn->held_()[0]);  Value e_67568 = c[0]; 
double u_67569 = (t_67565 + ((num(e_67568) * G.TAU7_477) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_67569) * 0.75))), Value((1.5 - (std::sin(u_67569) * 0.75)))}), listed({Value((3.0 + (std::cos(u_67569) * 0.75))), Value((1.5 + (std::sin(u_67569) * 0.75)))})});
}
// sunSide 66108
Value w10882(const Call& c) { (void)c;     Value K_68032 = c[0]; 
double d_68033 = ({ Value t146001 = get(get(get(K_68032, NM(352), SITE(99115)), NM(297), SITE(99116)), NM(358), SITE(99117)); (num(t146001) - (num(({ const Value t145999 = get(K_68032, NM(157), SITE(99118)); ({ const Value t146000[] = {get(K_68032, NM(78), SITE(99119))}; invoke(t145999, NM(443), SITE(99120), t146000, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_68033) >= 0.0) ? 1.0 : (-1.0)));
}
// night_ 66376
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value K_68045 = c[0]; Value r_68046 = c[1]; Value t146013 = c[2]; if (t146013.undef()) t146013 = Value(1.0); Value from3_68047 = t146013; Value t146014 = c[3]; if (t146014.undef()) t146014 = Value((-5.0)); Value to2_68048 = t146014; 
return ({ const Value t146015[] = {get(get(K_68045, NM(198), SITE(99130)), NM(383), SITE(99131)), r_68046, from3_68047, to2_68048, Value(1.2)}; call(G.lampAt_1951, undefined, t146015, uint32_t(5)); });
}
// function 66403
Value w10890(const Call& c) { (void)c;   const Value P16_68063 = c.fn->held_()[0];  const Value t146113 = listOf(c[0]); Value x_68074 = element(t146113, 0.0); Value y_68075 = element(t146113, 1.0); 
return listed({({ const Value t146114 = P16_68063; ({ const Value t146115[] = {x_68074}; invoke(t146114, NM(122), SITE(99188), t146115, uint32_t(1)); }); }), ({ const Value t146116 = P16_68063; ({ const Value t146117[] = {y_68075}; invoke(t146116, NM(276), SITE(99189), t146117, uint32_t(1)); }); })});
}
// snowy5 68466
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value e_69056 = c[0]; 
return ({ const bool t148805 = less(get(e_69056, NM(363), SITE(100897)), Value(0.4), 1); !t148805 ? Value(t148805) : ({ const Value t148804[] = {e_69056}; call(G.day4_2294, undefined, t148804, uint32_t(1)); }); });
}
// warm9 69220
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value e_69139 = c[0]; 
return ({ const Value t148915 = ({ const Value t148914[] = {e_69139}; call(G.dry2_2321, undefined, t148914, uint32_t(1)); }); !truthy(t148915) ? t148915 : Value(less(get(get(e_69139, NM(158), SITE(100945)), NM(142), SITE(100946)), Value(14.0), 1)); });
}
// species 69318
Value w11116(const Call& c) { (void)c;     Value r_69149 = c[0]; Value d_69150 = c[1]; Value H6_69151 = c[2]; 
return (less(H6_69151, Value(1990.0), 0) ? listed({TX(1929), Value(0.5), Value(1.4)}) : (less(r_69149, Value(0.34), 0) ? listed({TX(7916), Value(11.0), Value(24.0)}) : (less(r_69149, Value(0.62), 0) ? listed({TX(7890), Value(3.0), Value(6.4)}) : (less(r_69149, Value(0.8), 0) ? listed({TX(141), Value(2.4), Value(5.4)}) : (less(r_69149, Value(0.92), 0) ? listed({TX(1929), Value(0.4), Value(1.0)}) : listed({TX(142), Value(0.5), Value(1.6)}))))));
}
// logcabins 70240
Value w11208(const Call& c) { Globals& G = *now_; (void)c;     Value K_69720 = c[0]; Value i_69721 = c[1]; Value T5_69722 = c[2]; 
Value P16_69723 = ({ const Value t150399[] = {K_69720, T5_69722, made(SHAPE(231), {Value((less(({ const Value t150400 = T5_69722; ({ const Value t150401[] = {Value(1.0)}; invoke(t150400, NM(165), SITE(101835), t150401, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t150399, uint32_t(3)); }); Value log_69724 = ({ Value t150402 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t150402, double(i32(num(get(i_69721, NM(144), SITE(101836)))) & i32(1.0))); });
for (Walk t150403(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t150403.next();) { const Value t150404 = listOf(t150403.now()); Value a2_69725 = element(t150404, 0.0); Value b_69726 = element(t150404, 1.0); Value w_69727 = element(t150404, 2.0);
{
(void)({ const Value t150405 = P16_69723; ({ const Value t150406[] = {a2_69725, b_69726, w_69727, Value(3.0), Value((num(w_69727) * 0.42)), log_69724, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t150405, NM(288), SITE(101837), t150406, uint32_t(8)); }); });
if (less(get(P16_69723, NM(270), SITE(101838)), Value(1.8), 1)) {
(void)({ const Value t150407 = P16_69723; ({ const Value t150408[] = {({ const Value t150409 = global(NM(181), SITE(101839)); ({ const Value t150410[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11209, "", 2, {a2_69725, b_69726, w_69727}, 2))}; invoke(t150409, NM(139), SITE(101840), t150410, uint32_t(2)); }); }), ({ const Value t150411 = log_69724; ({ const Value t150412[] = {Value(function(w11210, "", 1, {}, 2))}; invoke(t150411, NM(16), SITE(101841), t150412, uint32_t(1)); }); }), Value(0.8)}; invoke(t150407, NM(281), SITE(101842), t150408, uint32_t(3)); }); });
}
(void)({ const Value t150413 = P16_69723; ({ const Value t150414[] = {add(a2_69725, Value(1.2)), add(b_69726, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_69727) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_69721, NM(144), SITE(101843)), a2_69725), made(SHAPE(31), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t150413, NM(289), SITE(101844), t150414, uint32_t(10)); }); });
(void)({ const Value t150415 = P16_69723; ({ const Value t150416[] = {Value((num(add(a2_69725, Value((num(w_69727) / 2.0)))) - 0.6)), b_69726, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t150415, NM(84), SITE(101845), t150416, uint32_t(5)); }); });
(void)({ const Value t150417 = P16_69723; ({ const Value t150418[] = {add(a2_69725, Value((num(w_69727) * 0.74))), ({ Value t150419 = add(b_69726, Value(3.0)); add(t150419, Value((num(w_69727) * 0.14))); }), Value(1.1), Value((num(w_69727) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t150417, NM(84), SITE(101846), t150418, uint32_t(5)); }); });
if (less(get(get(K_69720, NM(158), SITE(101847)), NM(142), SITE(101848)), Value(10.0), 0)) {
(void)({ const Value t150420 = P16_69723; ({ const Value t150421[] = {add(add(a2_69725, Value((num(w_69727) * 0.74))), Value(0.5)), ({ Value t150422 = add(b_69726, Value(3.4)); add(t150422, Value((num(w_69727) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t150420, NM(295), SITE(101849), t150421, uint32_t(7)); }); });
}
}
}
(void)({ const Value t150423 = P16_69723; ({ const Value t150424[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t150423, NM(84), SITE(101850), t150424, uint32_t(5)); }); });
for (Walk t150425(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t150425.next();) { const Value t150426 = listOf(t150425.now()); Value a2_69731 = element(t150426, 0.0); Value h4_69732 = element(t150426, 1.0);
(void)({ const Value t150427 = P16_69723; ({ const Value t150428[] = {a2_69731, Value(0.0), h4_69732, TX(137), Value(double(i32(num(a2_69731)) & i32(7.0)))}; invoke(t150427, NM(296), SITE(101851), t150428, uint32_t(5)); }); });
}
(void)({ const Value t150429[] = {K_69720, i_69721, Value((num(get(i_69721, NM(146), SITE(101852))) - 1.0)), listed({listed({Value((-9.0)), TX(1631), ({ Value t150430 = G.PAINT_2346; element(t150430, Jmod(num(get(i_69721, NM(144), SITE(101853))), 7.0)); })})})}; call(G.cars2_2343, undefined, t150429, uint32_t(4)); });
(void)({ const Value t150431[] = {K_69720, i_69721, Value((num(get(i_69721, NM(146), SITE(101854))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(968), Value(1.0)})})})}; call(G.people3_2342, undefined, t150431, uint32_t(4)); });
return undefined;
}
// fireview 70274
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K_69744 = c[0]; Value i_69745 = c[1]; Value T5_69746 = c[2]; 
Value P16_69747 = ({ const Value t150469[] = {K_69744, T5_69746, made(SHAPE(850), {({ const Value t150470 = K_69744; ({ const Value t150471[] = {Value(0.75), get(T5_69746, NM(270), SITE(101884))}; invoke(t150470, NM(34), SITE(101885), t150471, uint32_t(2)); }); })})}; call(G.kit3_2336, undefined, t150469, uint32_t(3)); });
(void)({ const Value t150472 = P16_69747; ({ const Value t150473[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t150474 = K_69744; ({ const Value t150475[] = {({ const Value t150476 = K_69744; ({ const Value t150477[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_69744, NM(314), SITE(101886)))))}; invoke(t150476, NM(269), SITE(101887), t150477, uint32_t(3)); }); }), Value(0.8)}; invoke(t150474, NM(315), SITE(101888), t150475, uint32_t(2)); }); }), Value(false)}; invoke(t150472, NM(280), SITE(101889), t150473, uint32_t(3)); }); });
{ double e_69748 = 0.0;
for (; (e_69748 < 12.0); (e_69748 = (e_69748 + 1.0))) {
{
double a2_69749 = ((-52.0) + (e_69748 * 9.4)); double b_69750 = (6.0 - (std::fabs(a2_69749) * 0.26));
if ((std::fabs(a2_69749) > 11.0)) {
(void)({ const Value t150479 = P16_69747; ({ const Value t150480[] = {Value(a2_69749), Value((b_69750 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t150481[] = {get(i_69745, NM(144), SITE(101890)), Value(e_69748)}; call(G.hash_260, undefined, t150481, uint32_t(2)); }))))), TX(137), Value(e_69748)}; invoke(t150479, NM(296), SITE(101891), t150480, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t150482 = P16_69747; ({ const Value t150483[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t150482, NM(291), SITE(101892), t150483, uint32_t(5)); }); });
(void)({ const Value t150484 = P16_69747; ({ const Value t150485[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t150484, NM(84), SITE(101893), t150485, uint32_t(5)); }); });
(void)({ const Value t150486 = P16_69747; ({ const Value t150487[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t150486, NM(84), SITE(101894), t150487, uint32_t(5)); }); });
(void)({ const Value t150488 = P16_69747; ({ const Value t150489[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_69745, NM(144), SITE(101895)), made(SHAPE(455), {Value(1.0)})}; invoke(t150488, NM(289), SITE(101896), t150489, uint32_t(10)); }); });
(void)({ const Value t150490 = P16_69747; ({ const Value t150491[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t150492 = P16_69747; ({ const Value t150493[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t150492, NM(284), SITE(101897), t150493, uint32_t(1)); }); })}; invoke(t150490, NM(280), SITE(101898), t150491, uint32_t(2)); }); });
(void)({ const Value t150494 = P16_69747; ({ const Value t150495[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P16_69747, NM(274), SITE(101899)), Value(0.9)}; invoke(t150494, NM(281), SITE(101900), t150495, uint32_t(3)); }); });
return undefined;
}
// function 70718
Value w11253(const Call& c) { (void)c;   const Value K_70007 = c.fn->held_()[0]; const Value i_70008 = c.fn->held_()[1];  Value X_70015 = c[0]; 
return ({ const Value t151255 = get(K_70007, NM(79), SITE(102324)); ({ const Value t151256[] = {X_70015, Value((num(get(i_70008, NM(146), SITE(102325))) - 1.0))}; invoke(t151255, NM(54), SITE(102326), t151256, uint32_t(2)); }); });
}
// hotspring 70881
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value K_70117 = c[0]; Value i_70118 = c[1]; Value T5_70119 = c[2]; 
Value P16_70120 = ({ const Value t151562[] = {K_70117, T5_70119}; call(G.kit3_2336, undefined, t151562, uint32_t(2)); });
(void)({ const Value t151563 = P16_70120; ({ const Value t151564[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t151565 = K_70117; ({ const Value t151566[] = {({ const Value t151567 = K_70117; ({ const Value t151568[] = {get(get(K_70117, NM(198), SITE(102511)), NM(308), SITE(102512)), ({ const Value t151569 = get(K_70117, NM(198), SITE(102513)); ({ const Value t151570[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t151569, NM(302), SITE(102514), t151570, uint32_t(1)); }); }), Value(0.5)}; invoke(t151567, NM(269), SITE(102515), t151568, uint32_t(3)); }); })}; invoke(t151565, NM(268), SITE(102516), t151566, uint32_t(1)); }); }), Value(false)}; invoke(t151563, NM(280), SITE(102517), t151564, uint32_t(3)); }); });
(void)({ const Value t151571 = P16_70120; ({ const Value t151572[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t151571, NM(84), SITE(102518), t151572, uint32_t(5)); }); });
(void)({ const Value t151573 = P16_70120; ({ const Value t151574[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t151573, NM(281), SITE(102519), t151574, uint32_t(3)); }); });
(void)({ const Value t151575 = P16_70120; ({ const Value t151576[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t151575, NM(281), SITE(102520), t151576, uint32_t(3)); }); });
if (less(get(get(K_70117, NM(198), SITE(102521)), NM(383), SITE(102522)), Value((-9.0)), 1)) {
for (Walk t151577(listed({listed({Value((-2.4)), TX(7582)}), listed({Value(0.4), TX(7583)}), listed({Value(2.6), null})})); t151577.next();) { const Value t151578 = listOf(t151577.now()); Value a2_70121 = element(t151578, 0.0); Value h4_70122 = element(t151578, 1.0);
{
(void)({ const Value t151579 = P16_70120; ({ const Value t151580[] = {Value((num(a2_70121) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t151579, NM(84), SITE(102523), t151580, uint32_t(6)); }); });
(void)({ const Value t151581 = P16_70120; ({ const Value t151582[] = {a2_70121, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t151581, NM(267), SITE(102524), t151582, uint32_t(4)); }); });
if (truthy(h4_70122)) {
(void)({ const Value t151583 = P16_70120; ({ const Value t151584[] = {listed({listed({Value((num(a2_70121) - 0.42)), Value(1.78)}), listed({add(a2_70121, Value(0.42)), Value(1.78)}), listed({add(a2_70121, Value(0.2)), Value(2.02)}), listed({Value((num(a2_70121) - 0.2)), Value(2.02)})}), ({ const Value t151585 = K_70117; ({ const Value t151586[] = {h4_70122}; invoke(t151585, NM(1513), SITE(102525), t151586, uint32_t(1)); }); })}; invoke(t151583, NM(280), SITE(102526), t151584, uint32_t(2)); }); });
}
}
}
}
{ double e_70123 = 0.0;
for (; (e_70123 < 7.0); (e_70123 = (e_70123 + 1.0))) {
{
Value u_70124 = ({ Value t151588 = get(K_70117, NM(161), SITE(102527)); f62(t151588, 0.09, e_70123, Value(7.0), undefined); });
(void)({ Value t151599 = get(K_70117, NM(167), SITE(102528)); Value t151600 = ({ const Value t151589 = P16_70120; ({ const Value t151590[] = {Value(({ double t151591 = ((-3.0) + e_70123); (t151591 + (num(u_70124) * 2.0)); }))}; invoke(t151589, NM(122), SITE(102529), t151590, uint32_t(1)); }); }); Value t151601 = ({ const Value t151592 = P16_70120; ({ const Value t151593[] = {Value((1.4 + (num(u_70124) * 3.6)))}; invoke(t151592, NM(276), SITE(102530), t151593, uint32_t(1)); }); }); double t151602 = ({ double t151594 = (0.5 + (1.0 * num(u_70124))); (t151594 * num(get(P16_70120, NM(270), SITE(102531)))); }); Value t151603 = ({ const Value t151595 = K_70117; ({ const Value t151596[] = {get(get(K_70117, NM(198), SITE(102532)), NM(308), SITE(102533)), G.WHITE2_478, Value(0.3)}; invoke(t151595, NM(269), SITE(102534), t151596, uint32_t(3)); }); }); double t151604 = ({ double t151598 = (0.26 * (1.0 - num(u_70124))); (t151598 * (1.0 - (0.5 * num(({ const Value t151597[] = {get(get(K_70117, NM(158), SITE(102535)), NM(142), SITE(102536)), Value(10.0), Value(28.0)}; call(G.ease_259, undefined, t151597, uint32_t(3)); }))))); }); f70(t151599, t151600, t151601, t151602, t151603, Value(t151604), Value(e_70123)); });
}
} }
(void)({ const Value t151605[] = {K_70117, i_70118, Value((num(get(i_70118, NM(146), SITE(102537))) - 1.0)), listed({listed({Value((-16.0)), TX(1631), ({ Value t151606 = G.PAINT_2346; element(t151606, Jmod(num(get(i_70118, NM(144), SITE(102538))), 7.0)); })})})}; call(G.cars2_2343, undefined, t151605, uint32_t(4)); });
return undefined;
}
// milepin 71081
Value w11304(const Call& c) { (void)c;     Value K_70287 = c[0]; Value q2_70288 = c[1]; Value T5_70289 = c[2]; 
Value P16_70290 = f140(K_70287, T5_70289, undefined);
(void)({ const Value t151906 = P16_70290; ({ const Value t151907[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P16_70290, NM(274), SITE(102764)), Value(1.2)}; invoke(t151906, NM(281), SITE(102765), t151907, uint32_t(3)); }); });
(void)({ const Value t151908 = P16_70290; ({ const Value t151909[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t151908, NM(84), SITE(102766), t151909, uint32_t(5)); }); });
(void)({ const Value t151910 = P16_70290; ({ const Value t151911[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_70288, NM(148), SITE(102767)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t151910, NM(39), SITE(102768), t151911, uint32_t(5)); }); });
for (Walk t151912(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t151912.next();) { Value a2_70291 = t151912.now();
(void)({ const Value t151913 = P16_70290; ({ const Value t151914[] = {listed({listed({Value((num(a2_70291) - 0.25)), Value(0.0)}), listed({a2_70291, Value(0.8)}), listed({add(a2_70291, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t151913, NM(280), SITE(102769), t151914, uint32_t(2)); }); });
}
return undefined;
}
// gasruin 72109
Value w11420(const Call& c) { (void)c;     Value K_70927 = c[0]; Value q2_70928 = c[1]; Value T5_70929 = c[2]; 
Value P16_70930 = f140(K_70927, T5_70929, made(SHAPE(231), {Value((less(({ const Value t153507 = T5_70929; ({ const Value t153508[] = {Value(1.0)}; invoke(t153507, NM(165), SITE(103767), t153508, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_70931 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t153509 = P16_70930; ({ const Value t153510[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_70931}; invoke(t153509, NM(280), SITE(103768), t153510, uint32_t(2)); }); });
(void)({ const Value t153511 = P16_70930; ({ const Value t153512[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t153513 = K_70927; ({ const Value t153514[] = {({ const Value t153515 = get(K_70927, NM(198), SITE(103769)); ({ const Value t153516[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t153515, NM(302), SITE(103770), t153516, uint32_t(1)); }); })}; invoke(t153513, NM(268), SITE(103771), t153514, uint32_t(1)); }); })}; invoke(t153511, NM(280), SITE(103772), t153512, uint32_t(2)); }); });
(void)({ const Value t153517 = P16_70930; ({ const Value t153518[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t153519 = K_70927; ({ const Value t153520[] = {({ const Value t153521 = get(K_70927, NM(198), SITE(103773)); ({ const Value t153522[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t153521, NM(302), SITE(103774), t153522, uint32_t(1)); }); })}; invoke(t153519, NM(268), SITE(103775), t153520, uint32_t(1)); }); })}; invoke(t153517, NM(280), SITE(103776), t153518, uint32_t(2)); }); });
(void)({ const Value t153523 = P16_70930; ({ const Value t153524[] = {TX(151), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t153523, NM(39), SITE(103777), t153524, uint32_t(7)); }); });
(void)({ const Value t153525 = P16_70930; ({ const Value t153526[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t153525, NM(84), SITE(103778), t153526, uint32_t(5)); }); });
(void)({ const Value t153527 = P16_70930; ({ const Value t153528[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t153527, NM(280), SITE(103779), t153528, uint32_t(2)); }); });
(void)({ const Value t153529 = P16_70930; ({ const Value t153530[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P16_70930, NM(274), SITE(103780)), Value(1.6)}; invoke(t153529, NM(281), SITE(103781), t153530, uint32_t(3)); }); });
(void)({ const Value t153531 = P16_70930; ({ const Value t153532[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t153531, NM(267), SITE(103782), t153532, uint32_t(4)); }); });
{ double e_70932 = 0.0;
for (; (e_70932 < 5.0); (e_70932 = (e_70932 + 1.0))) {
(void)({ const Value t153534 = P16_70930; ({ const Value t153535[] = {listed({listed({Value((1.0 + (e_70932 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_70932 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_70932 * 0.5))), Value(0.0)})}), w_70931, Value(false)}; invoke(t153534, NM(280), SITE(103783), t153535, uint32_t(3)); }); });
} }
return undefined;
}
// night3 73070
Value w11491(const Call& c) { (void)c;     Value e_71397 = c[0]; 
return Value(less(get(e_71397, NM(230), SITE(104564)), Value(0.75), 1));
}
// show 73719
Value w11572(const Call& c) { (void)c;     Value K_71689 = c[0]; Value a2_71690 = c[1]; Value f3_71691 = c[2]; 
if (less(a2_71690, Value(0.01), 0)) {
return undefined;
}
const Value t155147 = K_71689; needObject(t155147); Value c2_71692 = get(t155147, NM(167), SITE(104647)); Value o_71693 = get(c2_71692, NM(30), SITE(104648));
(void)({ const double t155148 = (num(o_71693) * num(a2_71690)); set(c2_71692, NM(30), Value(t155148), SITE(104649)); t155148; });
(void)call(f3_71691, undefined, nullptr, uint32_t(0));
(void)({ const Value t155149 = o_71693; set(c2_71692, NM(30), t155149, SITE(104650)); t155149; });
return undefined;
}
// cheetah 74145
Value w11630(const Call& c) { Globals& G = *now_; (void)c;     Value K_71940 = c[0]; Value q2_71941 = c[1]; Value T5_71942 = c[2]; 
Value P16_71943 = ({ const Value t155509[] = {K_71940, q2_71941, T5_71942}; call(G.straight2_2455, undefined, t155509, uint32_t(3)); });
(void)({ const Value t155510 = P16_71943; ({ const Value t155511[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t155512 = T5_71942; ({ const Value t155513[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t155512, NM(188), SITE(104849), t155513, uint32_t(1)); }); })}; invoke(t155510, NM(280), SITE(104850), t155511, uint32_t(2)); }); });
(void)({ const Value t155514 = K_71940; ({ const Value t155515[] = {TX(8122), get(q2_71941, NM(78), SITE(104851)), get(q2_71941, NM(146), SITE(104852)), made(SHAPE(1796), {Value((less(({ const Value t155516 = T5_71942; ({ const Value t155517[] = {Value(3.0)}; invoke(t155516, NM(165), SITE(104853), t155517, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t155518 = P16_71943; ({ const Value t155519[] = {Value(0.92)}; invoke(t155518, NM(276), SITE(104854), t155519, uint32_t(1)); }); }), Value((num(get(K_71940, NM(161), SITE(104855))) * 0.7))})}; invoke(t155514, NM(1090), SITE(104856), t155515, uint32_t(4)); }); });
return undefined;
}
// function 75781
Value w11784(const Call& c) { (void)c;     Value a2_72820 = c[0]; 
return listed({listed({a2_72820, Value(0.0)}), listed({a2_72820, Value(2.4)})});
}
// function 76120
Value w11837(const Call& c) { Globals& G = *now_; (void)c;   const Value r_72990 = c.fn->held_()[0]; const Value S37_72987 = c.fn->held_()[1]; const Value P16_72988 = c.fn->held_()[2]; const Value mat5_72989 = c.fn->held_()[3];   
{ double e_72991 = 0.0;
for (; (e_72991 < 5.0); (e_72991 = (e_72991 + 1.0))) {
{
double x_72992 = ((-1.8) + (e_72991 * 0.86)); double n3_72993 = (3.0 + double(i32((num(({ const Value t158763[] = {Value((20.0 + e_72991))}; call(r_72990, undefined, t158763, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_72994 = ({ Value t158765 = G.PLASTIC_2495; element(t158765, Jmod(double(i32(num(({ double t158764 = (e_72991 * 2.0); add(Value(t158764), get(S37_72987, NM(148), SITE(106991))); }))) & i32(7.0)), 6.0)); });
{ double k_72995 = 0.0;
for (; (k_72995 < n3_72993); (k_72995 = (k_72995 + 1.0))) {
(void)({ const Value t158767 = P16_72988; ({ const Value t158768[] = {listed({listed({Value((x_72992 - 0.3)), Value((k_72995 * 0.16))}), listed({Value((x_72992 - 0.4)), Value(((k_72995 * 0.16) + 0.24))}), listed({Value((x_72992 + 0.4)), Value(((k_72995 * 0.16) + 0.24))}), listed({Value((x_72992 + 0.3)), Value((k_72995 * 0.16))})}), ({ const Value t158769[] = {(truthy(double(i32(k_72995) & i32(1.0))) ? ({ const Value t158770 = q2_72994; ({ const Value t158771[] = {Value(function(w11838, "", 1, {}, 2))}; invoke(t158770, NM(16), SITE(106992), t158771, uint32_t(1)); }); }) : q2_72994)}; call(mat5_72989, undefined, t158769, uint32_t(1)); })}; invoke(t158767, NM(280), SITE(106993), t158768, uint32_t(2)); }); });
} }
}
} }
{ double e_72997 = 0.0;
for (; (e_72997 < 3.0); (e_72997 = (e_72997 + 1.0))) {
{
double x_72998 = (2.4 + (e_72997 * 0.1)); double y_72999 = (e_72997 * 0.44);
(void)({ const Value t158773 = P16_72988; ({ const Value t158774[] = {listed({listed({Value((x_72998 - 0.16)), Value(y_72999)}), listed({Value((x_72998 - 0.17)), Value((y_72999 + 0.34))}), listed({Value((x_72998 - 0.06)), Value((y_72999 + 0.42))}), listed({Value((x_72998 + 0.14)), Value((y_72999 + 0.42))}), listed({Value((x_72998 + 0.17)), Value((y_72999 + 0.34))}), listed({Value((x_72998 + 0.17)), Value(y_72999)})}), ({ const Value t158775[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_72989, undefined, t158775, uint32_t(1)); })}; invoke(t158773, NM(280), SITE(106994), t158774, uint32_t(2)); }); });
}
} }
(void)({ const Value t158776 = P16_72988; ({ const Value t158777[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_72987, NM(274), SITE(106995)), Value(1.0)}; invoke(t158776, NM(281), SITE(106996), t158777, uint32_t(3)); }); });
(void)f2827(S37_72987, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2495, 0.34);
return undefined;
}
// tea 76237
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73049 = c[0]; 
const Value t158970 = S37_73049; needObject(t158970); Value P16_73050 = get(t158970, NM(797), SITE(107128)); Value mat5_73051 = get(t158970, NM(275), SITE(107129)); Value K_73052 = get(t158970, NM(1133), SITE(107130));
(void)({ const Value t158971[] = {S37_73049, Value(0.0), Value(3.4), Value(2.15), ({ const Value t158972 = S37_73049; ({ const Value t158973[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t158972, NM(1066), SITE(107131), t158973, uint32_t(2)); }); })}; call(G.tarp_6825, undefined, t158971, uint32_t(5)); });
(void)({ const Value t158974[] = {S37_73049, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2501, undefined, t158974, uint32_t(4)); });
(void)({ const Value t158975 = P16_73050; ({ const Value t158976[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t158977[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_73051, undefined, t158977, uint32_t(1)); })}; invoke(t158975, NM(280), SITE(107132), t158976, uint32_t(2)); }); });
(void)({ const Value t158978 = S37_73049; ({ const Value t158979[] = {Value(function(w11855, "", 0, {P16_73050, S37_73049, K_73052}, 2))}; invoke(t158978, NM(589), SITE(107133), t158979, uint32_t(1)); }); });
(void)f2828(S37_73049, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t158980 = S37_73049; ({ const Value t158981[] = {Value((-0.3)), Value(2.0)}; invoke(t158980, NM(1586), SITE(107134), t158981, uint32_t(2)); }); });
return undefined;
}
// kinds 76421
Value w11878(const Call& c) { Globals& G = *now_; (void)c;     Value R5_73126 = c[0]; 
return ({ Value t159229 = G.SETS2_2514; element(t159229, get(R5_73126, NM(1589), SITE(107263))); });
}
// frond 76708
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value x_73301 = c[0]; Value y_73302 = c[1]; Value a2_73303 = c[2]; Value len2_73304 = c[3]; Value drop4_73305 = c[4]; Value w_73306 = c[5]; Value t159574 = c[6]; if (t159574.undef()) t159574 = Value(4.0); Value cut3_73307 = t159574; 
Value up6_73308 = Value(array()); Value lo_73309 = Value(array()); double n3_73310 = (truthy(G.FINE2_2544) ? 7.0 : 3.0);
{ double i_73311 = 0.0;
for (; (i_73311 <= n3_73310); (i_73311 = (i_73311 + 1.0))) {
{
double u_73312 = (i_73311 / n3_73310); Value px3_73313 = add(x_73301, Value(((std::cos(num(a2_73303)) * num(len2_73304)) * u_73312))); double py2_73314 = ({ Value t159576 = add(y_73302, Value(((std::sin(num(a2_73303)) * num(len2_73304)) * u_73312))); (num(t159576) - ((num(drop4_73305) * u_73312) * u_73312)); }); double k_73315 = (num(w_73306) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_73312 * 0.95))))));
(void)({ const Value t159577 = up6_73308; ({ const Value t159578[] = {listed({px3_73313, Value((py2_73314 + (k_73315 * 0.35)))})}; invoke(t159577, NM(2), SITE(107478), t159578, uint32_t(1)); }); });
(void)({ const Value t159579 = lo_73309; ({ const Value t159580[] = {listed({px3_73313, Value((py2_73314 - (k_73315 * (truthy(({ const Value t159581 = cut3_73307; !truthy(t159581) ? t159581 : Value(Jmod(i_73311, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t159579, NM(2), SITE(107479), t159580, uint32_t(1)); }); });
}
} }
return ({ Arr* t159582 = array(2); spread(t159582, up6_73308); spread(t159582, ({ const Value t159583 = lo_73309; invoke(t159583, NM(228), SITE(107480), nullptr, uint32_t(0)); })); Value{t159582}; });
}
// function 78214
Value w12015(const Call& c) { (void)c;     Value a2_74023 = c[0]; 
return listed({a2_74023, Value(7.0)});
}
// bikes 78423
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K_74165 = c[0]; Value q2_74166 = c[1]; Value T5_74167 = c[2]; 
const Value t162002 = T5_74167; needObject(t162002); Value r_74168 = get(t162002, NM(165), SITE(108966)); double n3_74169 = (3.0 + double(i32((num(({ const Value t162003[] = {Value(1.0)}; call(r_74168, undefined, t162003, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_74170 = double(i32((num(({ const Value t162004[] = {Value(6.0)}; call(r_74168, undefined, t162004, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_74171 = 0.0;
for (; (e_74171 < n3_74169); (e_74171 = (e_74171 + 1.0))) {
if ((n3_74169 > 3.0)) {
{
const Value t162009 = listOf(({ const Value t162006[] = {K_74165, ({ Value t162007 = get(q2_74166, NM(78), SITE(108967)); add(t162007, Value(((e_74171 - (n3_74169 / 2.0)) * 0.95))); }), ({ Value t162008 = get(q2_74166, NM(146), SITE(108968)); add(t162008, Value((double(i32(e_74171) & i32(1.0)) * 0.2))); })}; call(G.foot4_2579, undefined, t162006, uint32_t(3)); })); Value x_74172 = element(t162009, 0.0); Value y_74173 = element(t162009, 1.0); Value m3_74174 = element(t162009, 2.0);
(void)({ const Value t162010[] = {({ const Value t162011[] = {K_74165, x_74172, y_74173, m3_74174, get(T5_74167, NM(274), SITE(108969))}; call(G.pen5_2532, undefined, t162011, uint32_t(5)); }), Value((k_74170 + e_74171)), get(T5_74167, NM(188), SITE(108970))}; call(G.rear_2594, undefined, t162010, uint32_t(3)); });
}
} else {
(void)({ const Value t162012[] = {K_74165, ({ Value t162013 = get(q2_74166, NM(78), SITE(108971)); add(t162013, Value(((e_74171 - (n3_74169 / 2.0)) * 2.1))); }), get(q2_74166, NM(146), SITE(108972)), Value((k_74170 + e_74171)), Value((less(({ const Value t162014[] = {Value(2.0)}; call(r_74168, undefined, t162014, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2595, undefined, t162012, uint32_t(5)); });
}
} }
if (less(({ const Value t162015[] = {Value(3.0)}; call(r_74168, undefined, t162015, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t162016 = K_74165; ({ const Value t162017[] = {Value(((num(get(q2_74166, NM(78), SITE(108973))) - (n3_74169 / 2.0)) - 1.0)), get(q2_74166, NM(146), SITE(108974)), ({ Obj* t162018 = object(3); copyInto(t162018, ({ const Value t162019 = K_74165; ({ const Value t162020[] = {get(q2_74166, NM(148), SITE(108975))}; invoke(t162019, NM(384), SITE(108976), t162020, uint32_t(1)); }); })); t162018->put(NM(151), (less(({ const Value t162021[] = {Value(4.0)}; call(r_74168, undefined, t162021, uint32_t(1)); }), Value(0.5), 0) ? TX(86) : TX(88))); t162018->put(NM(152), Value(1.0)); Value{t162018}; })}; invoke(t162016, NM(164), SITE(108977), t162017, uint32_t(3)); }); });
}
if (less(({ const Value t162022[] = {Value(5.0)}; call(r_74168, undefined, t162022, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162023 = K_74165; ({ const Value t162024[] = {add(add(get(q2_74166, NM(78), SITE(108978)), Value((n3_74169 / 2.0))), Value(1.0)), get(q2_74166, NM(146), SITE(108979)), ({ Obj* t162025 = object(4); copyInto(t162025, ({ const Value t162026 = K_74165; ({ const Value t162027[] = {add(get(q2_74166, NM(148), SITE(108980)), Value(4.0))}; invoke(t162026, NM(384), SITE(108981), t162027, uint32_t(1)); }); })); t162025->put(NM(151), TX(88)); t162025->put(NM(152), Value((-1.0))); t162025->put(NM(58), TX(966)); Value{t162025}; })}; invoke(t162023, NM(164), SITE(108982), t162024, uint32_t(3)); }); });
}
return undefined;
}
// function 80352
Value w12144(const Call& c) { (void)c;     Value __75024 = c[0]; Value e_75025 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_75025) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_75025) * 1.54))), Value(4.0)})});
}
// at15 80409
Value f12152(double a2_75083, Value z_75084, Value K_75057, Value X_75065, Value H6_75068) { 
return listed({({ const Value t164620 = K_75057; ({ const Value t164621[] = {add(X_75065, Value(a2_75083)), z_75084}; invoke(t164620, NM(328), SITE(110635), t164621, uint32_t(2)); }); }), add(({ const Value t164622 = K_75057; ({ const Value t164623[] = {H6_75068, z_75084}; invoke(t164622, NM(329), SITE(110636), t164623, uint32_t(2)); }); }), Value(1.0))});
}
// function 83892
Value w12408(const Call& c) { (void)c;   const Value P16_76513 = c.fn->held_()[0]; const Value mat5_76514 = c.fn->held_()[1]; const Value S37_76512 = c.fn->held_()[2];   
{ double e_76517 = 0.0;
for (; (e_76517 < 8.0); (e_76517 = (e_76517 + 1.0))) {
(void)({ const Value t168428 = P16_76513; ({ const Value t168429[] = {Value(((-0.62) + (Jmod(e_76517, 4.0) * 0.4))), Value((1.24 + (double(i32(e_76517) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t168430[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_76514, undefined, t168430, uint32_t(1)); }), Value(false)}; invoke(t168428, NM(267), SITE(112879), t168429, uint32_t(5)); }); });
} }
(void)({ const Value t168431 = S37_76512; ({ const Value t168432[] = {Value((-1.3)), made(SHAPE(1825), {Value((-0.1)), Value(1.0), TX(968)})}; invoke(t168431, NM(164), SITE(112880), t168432, uint32_t(2)); }); });
return undefined;
}
// isTown 83977
Value w12422(const Call& c) { Globals& G = *now_; (void)c;     Value K_76556 = c[0]; Value X_76557 = c[1]; Value t168564 = c[2]; if (t168564.undef()) t168564 = Value(45.0); Value e_76558 = t168564; 
return ({ const Value t168565[] = {K_76556, Value((num(X_76557) - Jmax(0.0, (num(e_76558) - 61.0)))), add(X_76557, Value(Jmax(0.0, (num(e_76558) - 86.0))))}; call(G.homeAt_393, undefined, t168565, uint32_t(3)); });
}
// species 84458
Value w12489(const Call& c) { (void)c;     Value r_76798 = c[0]; 
return (less(r_76798, Value(0.44), 0) ? listed({TX(8402), Value(13.0), Value(25.0)}) : (less(r_76798, Value(0.6), 0) ? listed({TX(8403), Value(11.0), Value(18.0)}) : (less(r_76798, Value(0.74), 0) ? listed({TX(8401), Value(8.0), Value(14.0)}) : (less(r_76798, Value(0.86), 0) ? listed({TX(1385), Value(2.6), Value(5.0)}) : (less(r_76798, Value(0.94), 0) ? listed({TX(7690), Value(8.0), Value(14.0)}) : listed({TX(8404), Value(1.2), Value(2.6)}))))));
}
// species 84926
Value w12501(const Call& c) { (void)c;     Value r_76810 = c[0]; 
return (less(r_76810, Value(0.46), 0) ? listed({TX(8410), Value(14.0), Value(22.0)}) : (less(r_76810, Value(0.72), 0) ? listed({TX(8402), Value(5.0), Value(9.0)}) : (less(r_76810, Value(0.9), 0) ? listed({TX(115), Value(1.6), Value(3.2)}) : listed({TX(8403), Value(9.0), Value(13.0)}))));
}
// liveoak 85286
Value w12537(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169312[] = {Value(5.0), ({ const Value t169313[] = {G.liveoak_2788}; call(G.mid3_2561, undefined, t169313, uint32_t(1)); })}; call(G.set7_2540, undefined, t169312, uint32_t(2)); });
}
// R5 86428
Value f12613(double x_77559, double d_77560, double h4_77561, Value f3_77562, Value P16_77554, Value b_77556) { 
(void)({ const Value t171279 = P16_77554; ({ const Value t171280[] = {listed({listed({Value((x_77559 - d_77560)), Value(0.0)}), listed({Value((x_77559 - d_77560)), Value((h4_77561 * 0.84))}), listed({Value((x_77559 - (d_77560 * 0.4))), Value((h4_77561 * 0.93))}), listed({Value(x_77559), Value(h4_77561)}), listed({Value((x_77559 + (d_77560 * 0.4))), Value((h4_77561 * 0.93))}), listed({Value((x_77559 + d_77560)), Value((h4_77561 * 0.84))}), listed({Value((x_77559 + d_77560)), Value(0.0)})}), f3_77562}; invoke(t171279, NM(280), SITE(114496), t171280, uint32_t(2)); }); });
(void)({ const Value t171281 = P16_77554; ({ const Value t171282[] = {listed({listed({Value((x_77559 - d_77560)), Value(0.0)}), listed({Value((x_77559 - (d_77560 * 2.1))), Value(0.0)}), listed({Value((x_77559 - d_77560)), Value((h4_77561 * 0.14))})}), b_77556}; invoke(t171281, NM(280), SITE(114497), t171282, uint32_t(2)); }); });
(void)({ const Value t171283 = P16_77554; ({ const Value t171284[] = {listed({listed({Value((x_77559 + d_77560)), Value(0.0)}), listed({Value((x_77559 + (d_77560 * 2.1))), Value(0.0)}), listed({Value((x_77559 + d_77560)), Value((h4_77561 * 0.14))})}), b_77556}; invoke(t171283, NM(280), SITE(114498), t171284, uint32_t(2)); }); });
(void)({ const Value t171285 = P16_77554; ({ const Value t171286[] = {Value((x_77559 - d_77560)), Value((h4_77561 * 0.4)), Value((d_77560 * 2.0)), Value((h4_77561 * 0.06)), b_77556, Value(false)}; invoke(t171285, NM(84), SITE(114499), t171286, uint32_t(6)); }); });
(void)({ const Value t171287 = P16_77554; ({ const Value t171288[] = {Value((x_77559 - d_77560)), Value((h4_77561 * 0.7)), Value(d_77560), Value((h4_77561 * 0.06)), b_77556, Value(false)}; invoke(t171287, NM(84), SITE(114500), t171288, uint32_t(6)); }); });
return undefined;
}
// lounger 86543
Value w12621(const Call& c) { (void)c;     Value P16_77601 = c[0]; Value a2_77602 = c[1]; Value col_77603 = c[2]; Value up6_77604 = c[3]; 
(void)({ const Value t171429 = P16_77601; ({ const Value t171430[] = {listed({listed({listed({Value((num(a2_77602) - 0.9)), Value(0.28)}), listed({add(a2_77602, Value(0.3)), Value(0.3)}), listed({add(a2_77602, Value(0.9)), Value((truthy(up6_77604) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_77602) - 0.7)), Value(0.0)}), listed({Value((num(a2_77602) - 0.7)), Value(0.28)})}), listed({listed({add(a2_77602, Value(0.3)), Value(0.0)}), listed({add(a2_77602, Value(0.3)), Value(0.3)})})}), col_77603, Value(Jmax(1.1, (0.1 * num(get(P16_77601, NM(270), SITE(114577))))))}; invoke(t171429, NM(281), SITE(114578), t171430, uint32_t(3)); }); });
return undefined;
}
// strollers 86626
Value w12630(const Call& c) { Globals& G = *now_; (void)c;     Value K_77673 = c[0]; Value q2_77674 = c[1]; Value T5_77675 = c[2]; 
const Value t171617 = T5_77675; needObject(t171617); Value r_77676 = get(t171617, NM(165), SITE(114685)); const Value t171621 = listOf(({ const Value t171618[] = {({ Value t171620 = get(K_77673, NM(161), SITE(114686)); add(t171620, Value((num(({ const Value t171619[] = {Value(2.0)}; call(r_77676, undefined, t171619, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2810, undefined, t171618, uint32_t(3)); })); Value at15_77677 = element(t171621, 0.0); Value dir_77678 = element(t171621, 1.0); double u_77679 = (num(at15_77677) * num(dir_77678)); double k_77680 = double(i32(num(get(q2_77674, NM(148), SITE(114687)))) & i32(63.0)); bool onsand_77681 = less(get(q2_77674, NM(146), SITE(114688)), Value(60.0), 1);
if (onsand_77681) {
{
(void)({ const Value t171622[] = {K_77673, ({ Value t171623 = get(q2_77674, NM(78), SITE(114689)); add(t171623, Value((num(dir_77678) * u_77679))); }), get(q2_77674, NM(146), SITE(114690)), Value(k_77680), made(SHAPE(1298), {dir_77678, Value((((num(get(K_77673, NM(161), SITE(114691))) * 1.15) + k_77680) * 4.6))})}; call(G.swim_2784, undefined, t171622, uint32_t(5)); });
(void)({ const Value t171624[] = {K_77673, ({ Value t171625 = add(get(q2_77674, NM(78), SITE(114692)), Value(0.8)); add(t171625, Value((num(dir_77678) * u_77679))); }), Value((num(get(q2_77674, NM(146), SITE(114693))) - 0.2)), Value((k_77680 + 5.0)), made(SHAPE(1876), {dir_77678, Value(0.97), Value(((((num(get(K_77673, NM(161), SITE(114694))) * 1.15) + k_77680) + 5.0) * 4.6))})}; call(G.swim_2784, undefined, t171624, uint32_t(5)); });
}
} else {
{
(void)({ const Value t171626[] = {K_77673, get(q2_77674, NM(78), SITE(114695)), get(q2_77674, NM(146), SITE(114696)), Value(k_77680), dir_77678, Value(u_77679)}; call(G.walk2_2783, undefined, t171626, uint32_t(6)); });
(void)({ const Value t171627[] = {K_77673, add(get(q2_77674, NM(78), SITE(114697)), Value(0.8)), Value((num(get(q2_77674, NM(146), SITE(114698))) - 0.2)), Value((k_77680 + 5.0)), dir_77678, Value(u_77679), made(SHAPE(1835), {Value(2.0), TX(8288)})}; call(G.walk2_2783, undefined, t171627, uint32_t(7)); });
}
}
if (less(({ const Value t171628[] = {Value(3.0)}; call(r_77676, undefined, t171628, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t171629 = K_77673; ({ const Value t171630[] = {TX(858), ({ Value t171631 = get(q2_77674, NM(78), SITE(114699)); add(t171631, Value((num(dir_77678) * (u_77679 + 1.8)))); }), Value((num(get(q2_77674, NM(146), SITE(114700))) - 0.3)), made(SHAPE(1672), {dir_77678, Value((num(get(K_77673, NM(161), SITE(114701))) * 8.0)), element(listed({TX(2073), TX(8486), TX(7921)}), Jmod(k_77680, 3.0))})}; invoke(t171629, NM(1090), SITE(114702), t171630, uint32_t(4)); }); });
}
return undefined;
}
// B5 87400
Value w12703(const Call& c) { (void)c;     Value w_78139 = c[0]; Value d_78140 = c[1]; Value h4_78141 = c[2]; Value m3_78142 = restArgs(c, 3); 
return made(SHAPE(1850), {listed({w_78139, d_78140, h4_78141}), m3_78142});
}
// levOf 87630
Value w12731(const Call& c) { (void)c;     Value K_78286 = c[0]; Value X_78287 = c[1]; 
return ({ Value t173221 = ({ const Value t173218 = ({ const Value t173217 = ({ Value t173210; t173210 = ({ const Value t173212 = get(({ Value t173211 = get(K_78286, NM(405), SITE(115754)); element(t173211, get(K_78286, NM(406), SITE(115755))); }), NM(453), SITE(115756)); if (t173212.none()) goto L173209; get(t173212, NM(454), SITE(115757)); }); L173209: t173210; }); truthy(t173217) ? t173217 : ({ Value t173214; t173214 = ({ const Value t173216 = get(({ Value t173215 = get(K_78286, NM(405), SITE(115758)); element(t173215, get(K_78286, NM(408), SITE(115759))); }), NM(453), SITE(115760)); if (t173216.none()) goto L173213; get(t173216, NM(454), SITE(115761)); }); L173213: t173214; }); }); truthy(t173218) ? t173218 : Value(0.0); }); add(t173221, Value(Jmax(0.0, (num(({ const Value t173219 = get(K_78286, NM(157), SITE(115762)); ({ const Value t173220[] = {X_78287}; invoke(t173219, NM(42), SITE(115763), t173220, uint32_t(1)); }); })) - 5.5)))); });
}
// function 89189
Value w12835(const Call& c) { Globals& G = *now_; (void)c;   const double k_79039 = num(c.fn->held_()[0]); const double R5_79028 = num(c.fn->held_()[1]); const double H6_79029 = num(c.fn->held_()[2]);  Value __79040 = c[0]; Value e_79041 = c[1]; 
return f12832(({ double t175708 = (num(e_79041) / 48.0); (t175708 * G.TAU44_2832); }), k_79039, R5_79028, H6_79029);
}
// each3 89743
Value w12895(const Call& c) { (void)c;     Value K_79403 = c[0]; Value z_79404 = c[1]; Value G17_79405 = c[2]; Value f3_79406 = c[3]; 
double m3_79407 = ({ Value t176740 = get(K_79403, NM(208), SITE(117653)); (num(t176740) / num(add(z_79404, get(K_79403, NM(319), SITE(117654))))); }); double a2_79408 = (std::floor((num(({ Value t176744 = get(K_79403, NM(78), SITE(117655)); add(t176744, Value(((({ Value t176743 = get(get(K_79403, NM(84), SITE(117656)), NM(7), SITE(117657)); (num(t176743) - num(({ const Value t176741 = K_79403; ({ const Value t176742[] = {get(K_79403, NM(78), SITE(117658)), z_79404}; invoke(t176741, NM(328), SITE(117659), t176742, uint32_t(2)); }); }))); }) - 60.0) / m3_79407))); })) / num(G17_79405))) - 1.0); double b_79409 = std::ceil((num(({ Value t176748 = get(K_79403, NM(78), SITE(117660)); add(t176748, Value(((({ Value t176747 = get(K_79403, NM(332), SITE(117661)); (num(t176747) - num(({ const Value t176745 = K_79403; ({ const Value t176746[] = {get(K_79403, NM(78), SITE(117662)), z_79404}; invoke(t176745, NM(328), SITE(117663), t176746, uint32_t(2)); }); }))); }) + 60.0) / m3_79407))); })) / num(G17_79405)));
{ double i_79410 = a2_79408;
for (; (i_79410 <= b_79409); (i_79410 = (i_79410 + 1.0))) {
(void)({ const Value t176750[] = {Value(i_79410), Value((i_79410 * num(G17_79405))), Value(m3_79407)}; call(f3_79406, undefined, t176750, uint32_t(3)); });
} }
return undefined;
}
// rest 90987
Value w12993(const Call& c) { (void)c;     Value q2_79645 = c[0]; Value i_79646 = c[1]; 
if (!truthy(get(q2_79645, NM(123), SITE(117939)))) {
return Value(1.0);
}
Value u_79647 = (less(get(q2_79645, NM(123), SITE(117941)), Value(0.0), 1) ? i_79646 : Value(((num(get(q2_79645, NM(1625), SITE(117940))) - 1.0) - num(i_79646))));
return ({ const Value t177151 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_79647); !t177151.none() ? t177151 : Value(1.0); });
}
// door2 91857
Value w13088(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80111 = c[0]; Value x_80112 = c[1]; Value w_80113 = c[2]; Value h4_80114 = c[3]; Value q2_80115 = c[4]; 
(void)({ const Value t177971 = B13_80111; ({ const Value t177972[] = {Value((num(x_80112) - 0.1)), Value(0.0), add(w_80113, Value(0.2)), add(h4_80114, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t177971, NM(84), SITE(118391), t177972, uint32_t(6)); }); });
(void)({ const Value t177973 = B13_80111; ({ const Value t177974[] = {x_80112, Value(0.0), w_80113, h4_80114, q2_80115, Value(0.5)}; invoke(t177973, NM(84), SITE(118392), t177974, uint32_t(6)); }); });
(void)({ const Value t177975 = B13_80111; ({ const Value t177976[] = {add(x_80112, Value((num(w_80113) * 0.2))), Value((num(h4_80114) * 0.55)), Value((num(w_80113) * 0.6)), Value((num(h4_80114) * 0.32)), ({ const Value t177977 = B13_80111; ({ const Value t177978[] = {G.WARM20_2981, Value(0.9), Value(0.4)}; invoke(t177977, NM(81), SITE(118393), t177978, uint32_t(3)); }); }), Value(0.4)}; invoke(t177975, NM(84), SITE(118394), t177976, uint32_t(6)); }); });
(void)({ const Value t177979 = B13_80111; ({ const Value t177980[] = {add(x_80112, Value((num(w_80113) * 0.85))), Value((num(h4_80114) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t177979, NM(267), SITE(118395), t177980, uint32_t(4)); }); });
return undefined;
}
// bikes 92379
Value w13152(const Call& c) { (void)c;     Value E2_80421 = c[0]; 
{ double k_80422 = 0.0;
for (; (k_80422 < 6.0); (k_80422 = (k_80422 + 1.0))) {
{
if (less(({ const Value t178754 = E2_80421; ({ const Value t178755[] = {Value((5.0 + k_80422))}; invoke(t178754, NM(165), SITE(118784), t178755, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_80423 = ((-2.4) + (k_80422 * 0.9)); Value q2_80424 = ({ const Value t178756 = E2_80421; ({ const Value t178757[] = {({ Value t178759 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t178759, double(i32(num(({ double t178758 = k_80422; add(Value(t178758), get(E2_80421, NM(148), SITE(118785))); }))) & i32(3.0))); })}; invoke(t178756, NM(200), SITE(118786), t178757, uint32_t(1)); }); }); Value P16_80425 = get(E2_80421, NM(797), SITE(118787));
for (Walk t178760(listed({Value((-0.34)), Value(0.34)})); t178760.next();) { Value e_80426 = t178760.now();
(void)({ const Value t178761 = P16_80425; ({ const Value t178762[] = {add(Value(x_80423), e_80426), Value(0.33), Value(0.32), null, Value(true)}; invoke(t178761, NM(267), SITE(118788), t178762, uint32_t(5)); }); });
}
(void)({ const Value t178763 = P16_80425; ({ const Value t178764[] = {listed({listed({listed({Value((x_80423 - 0.34)), Value(0.33)}), listed({Value((x_80423 - 0.12)), Value(0.8)}), listed({Value((x_80423 + 0.24)), Value(0.82)}), listed({Value(x_80423), Value(0.33)}), listed({Value((x_80423 - 0.12)), Value(0.8)})}), listed({listed({Value((x_80423 + 0.34)), Value(0.33)}), listed({Value((x_80423 + 0.22)), Value(0.98)}), listed({Value((x_80423 + 0.36)), Value(1.0)})})}), q2_80424, Value(Jmax(1.0, (0.05 * num(get(E2_80421, NM(270), SITE(118789))))))}; invoke(t178763, NM(281), SITE(118790), t178764, uint32_t(3)); }); });
}
} }
return undefined;
}
// span3 92673
Value w13179(const Call& c) { (void)c;     Value K_80516 = c[0]; Value z_80517 = c[1]; Value t178990 = c[2]; if (t178990.undef()) t178990 = Value(0.0); Value pad3_80518 = t178990; 
if (truthy(get(K_80516, NM(195), SITE(118949)))) {
return ({ const Value t178991 = K_80516; ({ const Value t178992[] = {z_80517, pad3_80518}; invoke(t178991, NM(195), SITE(118950), t178992, uint32_t(2)); }); });
}
double q2_80519 = ({ Value t178993 = add(z_80517, get(K_80516, NM(319), SITE(118951))); (num(t178993) / num(get(K_80516, NM(208), SITE(118952)))); }); Value c2_80520 = ({ const Value t178994 = K_80516; ({ const Value t178995[] = {get(K_80516, NM(78), SITE(118953)), z_80517}; invoke(t178994, NM(328), SITE(118954), t178995, uint32_t(2)); }); });
return listed({Value((({ Value t178996 = get(K_80516, NM(78), SITE(118955)); (num(t178996) - ((num(c2_80520) - num(get(get(K_80516, NM(84), SITE(118956)), NM(7), SITE(118957)))) * q2_80519)); }) - num(pad3_80518))), add(({ Value t178997 = get(K_80516, NM(78), SITE(118958)); add(t178997, Value(((num(get(K_80516, NM(332), SITE(118959))) - num(c2_80520)) * q2_80519))); }), pad3_80518)});
}
// balconies 93043
Value w13205(const Call& c) { (void)c;     Value sd_80585 = c[0]; Value w_80586 = c[1]; Value h4_80587 = c[2]; 
Value l_80589 = Value(array());
{ double f3_80591 = 0.0;
for (; ({ double t179070 = f3_80591; (t179070 < Jround(((num(h4_80587) - 4.1) / 3.3))); }); (f3_80591 = (f3_80591 + 1.0))) {
if (less(f13206((20.0 + f3_80591), sd_80585), Value(0.62), 0)) {
(void)({ const Value t179071 = l_80589; ({ const Value t179072[] = {listed({Value(({ double t179073 = ((-num(w_80586)) / 2.0); (t179073 + (num(w_80586) * (0.06 + (0.3 * num(f13206((30.0 + f3_80591), sd_80585)))))); })), Value((num(w_80586) * (0.3 + (0.4 * num(f13206((40.0 + f3_80591), sd_80585)))))), Value((4.6 + (f3_80591 * 3.3)))})}; invoke(t179071, NM(2), SITE(119028), t179072, uint32_t(1)); }); });
}
} }
return l_80589;
}
// measures 95893
Value w13335(const Call& c) { (void)c;     Value B13_81137 = c[0]; 
return made(SHAPE(1946), {({ const Value t180446[] = {Value(900.0), Value(900.0), Value(190.0), TX(366), TX(2509), TX(117)}; call(B13_81137, undefined, t180446, uint32_t(6)); }), ({ const Value t180447[] = {Value(80.0), Value(16.0), Value(12.0), TX(1862), TX(382), TX(2509)}; call(B13_81137, undefined, t180447, uint32_t(6)); }), ({ const Value t180448[] = {Value(184.0), Value(60.0), Value(62.0), TX(1862), TX(366), TX(2509)}; call(B13_81137, undefined, t180448, uint32_t(6)); }), ({ const Value t180449[] = {Value(120.0), Value(10.0), Value(30.0), TX(8739), TX(2619)}; call(B13_81137, undefined, t180449, uint32_t(5)); }), ({ const Value t180450[] = {Value(96.0), Value(20.0), Value(26.0), TX(2509), TX(2619), TX(1708)}; call(B13_81137, undefined, t180450, uint32_t(6)); }), ({ const Value t180451[] = {Value(170.0), Value(50.0), Value(18.0), TX(2619), TX(1862), TX(382)}; call(B13_81137, undefined, t180451, uint32_t(6)); }), ({ const Value t180452[] = {Value(200.0), Value(60.0), Value(90.0), TX(307)}; call(B13_81137, undefined, t180452, uint32_t(4)); }), ({ const Value t180453[] = {Value(8.0), Value(2.0), Value(2.0), TX(1262), TX(2509)}; call(B13_81137, undefined, t180453, uint32_t(5)); }), ({ const Value t180454[] = {Value(15.0), Value(1.0), Value(2.6), TX(1262), TX(382)}; call(B13_81137, undefined, t180454, uint32_t(5)); }), ({ const Value t180455[] = {Value(16.0), Value(2.0), Value(2.2), TX(382), TX(1262)}; call(B13_81137, undefined, t180455, uint32_t(5)); }), ({ const Value t180456[] = {Value(3.0), Value(1.4), Value(7.2), TX(2619), TX(382)}; call(B13_81137, undefined, t180456, uint32_t(5)); }), ({ const Value t180457[] = {Value(5.0), Value(2.0), Value(1.6), TX(46), TX(1262)}; call(B13_81137, undefined, t180457, uint32_t(5)); }), ({ const Value t180458[] = {Value(1.0), Value(1.0), Value(1.95), TX(1262)}; call(B13_81137, undefined, t180458, uint32_t(4)); }), ({ const Value t180459[] = {Value(7.0), Value(2.0), Value(2.0), TX(1708), TX(382)}; call(B13_81137, undefined, t180459, uint32_t(5)); })});
}
// hopper 97128
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K_81642 = c[0]; Value q2_81643 = c[1]; Value T5_81644 = c[2]; 
const Value t181845 = q2_81643; needObject(t181845); Value r_81645 = get(t181845, NM(165), SITE(120629)); const Value t181850 = listOf(({ const Value t181846[] = {({ Value t181848 = get(K_81642, NM(161), SITE(120630)); add(t181848, Value((300.0 * num(({ const Value t181847[] = {Value(1.0)}; call(r_81645, undefined, t181847, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t181849[] = {Value(2.0)}; call(r_81645, undefined, t181849, uint32_t(1)); })))))}; call(G.turn2_3198, undefined, t181846, uint32_t(3)); })); Value u_81646 = element(t181850, 0.0); Value dir_81647 = element(t181850, 1.0);
(void)({ const Value t181851[] = {K_81642, add(get(q2_81643, NM(78), SITE(120631)), u_81646), get(q2_81643, NM(146), SITE(120632)), ({ Obj* t181852 = object(3); t181852->put(NM(152), dir_81647); t181852->put(NM(50), Value(((num(get(q2_81643, NM(148), SITE(120633))) * 7.0) + 1.0))); copyInto(t181852, ({ const Value t181853[] = {K_81642, get(q2_81643, NM(78), SITE(120634)), ({ const Value t181854[] = {Value(3.0)}; call(r_81645, undefined, t181854, uint32_t(1)); })}; call(G.leap2_3206, undefined, t181853, uint32_t(3)); })); Value{t181852}; })}; call(G.who_3205, undefined, t181851, uint32_t(4)); });
if (less(({ const Value t181855[] = {Value(4.0)}; call(r_81645, undefined, t181855, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t181856[] = {K_81642, Value(({ Value t181857 = add(get(q2_81643, NM(78), SITE(120635)), u_81646); (num(t181857) - (num(dir_81647) * 2.6)); })), get(q2_81643, NM(146), SITE(120636)), ({ Obj* t181858 = object(3); t181858->put(NM(152), dir_81647); t181858->put(NM(50), Value(((num(get(q2_81643, NM(148), SITE(120637))) * 7.0) + 2.0))); copyInto(t181858, ({ const Value t181859[] = {K_81642, get(q2_81643, NM(78), SITE(120638)), add(({ const Value t181860[] = {Value(5.0)}; call(r_81645, undefined, t181860, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3206, undefined, t181859, uint32_t(3)); })); Value{t181858}; })}; call(G.who_3205, undefined, t181856, uint32_t(4)); });
}
(void)({ T5_81644; undefined; });
return undefined;
}
// function 97379
Value w13442(const Call& c) { (void)c;     Value s2_81784 = c[0]; 
return f3523(add(s2_81784, Value(60.0)), 1.05);
}
// span4 97709
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value d_81873 = c[0]; Value a2_81874 = c[1]; Value b_81875 = c[2]; Value c2_81876 = c[3]; Value e_81877 = c[4]; 
return Value(({ Value t182357 = ({ const Value t182355[] = {d_81873, a2_81874, b_81875}; call(G.ease_259, undefined, t182355, uint32_t(3)); }); (num(t182357) * (1.0 - num(({ const Value t182356[] = {d_81873, c2_81876, e_81877}; call(G.ease_259, undefined, t182356, uint32_t(3)); })))); }));
}
// drivingrange 100956
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value K_82860 = c[0]; Value i_82861 = c[1]; Value T5_82862 = c[2]; 
Value P16_82863 = ({ const Value t184144[] = {K_82860, T5_82862}; call(G.at7_3368, undefined, t184144, uint32_t(2)); }); Value q2_82864 = get(T5_82862, NM(275), SITE(121810)); Value l_82865 = Value(array()); Value net4_82866 = Value(array());
{ double e_82867 = (-5.0);
for (; (e_82867 <= 5.0); (e_82867 = (e_82867 + 1.0))) {
(void)({ const Value t184146 = l_82865; ({ const Value t184147[] = {listed({listed({Value((e_82867 * 13.0)), Value(0.0)}), listed({Value((e_82867 * 13.0)), Value((28.0 - (({ double t184148 = (0.3 * e_82867); (t184148 * e_82867); }) * 0.4)))})})}; invoke(t184146, NM(2), SITE(121811), t184147, uint32_t(1)); }); });
} }
{ double y_82868 = 4.0;
for (; (y_82868 < 28.0); (void)(y_82868 = (y_82868 + 4.0))) {
(void)({ const Value t184150 = net4_82866; ({ const Value t184151[] = {listed({listed({Value((-65.0)), Value(y_82868)}), listed({Value(65.0), Value(y_82868)})})}; invoke(t184150, NM(2), SITE(121812), t184151, uint32_t(1)); }); });
} }
{ double e_82869 = (-20.0);
for (; (e_82869 <= 20.0); (e_82869 = (e_82869 + 1.0))) {
(void)({ const Value t184153 = net4_82866; ({ const Value t184154[] = {listed({listed({Value((e_82869 * 3.25)), Value(0.0)}), listed({Value((e_82869 * 3.25)), Value(27.4)})})}; invoke(t184153, NM(2), SITE(121813), t184154, uint32_t(1)); }); });
} }
(void)({ const Value t184155 = P16_82863; ({ const Value t184156[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t184157 = K_82860; ({ const Value t184158[] = {({ const Value t184159 = K_82860; ({ const Value t184160[] = {get(i_82861, NM(146), SITE(121814)), ({ const Value t184161 = get(K_82860, NM(198), SITE(121815)); ({ const Value t184162[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t184161, NM(302), SITE(121816), t184162, uint32_t(1)); }); })}; invoke(t184159, NM(318), SITE(121817), t184160, uint32_t(2)); }); }), Value(0.28)}; invoke(t184157, NM(268), SITE(121818), t184158, uint32_t(2)); }); }), Value(false)}; invoke(t184155, NM(84), SITE(121819), t184156, uint32_t(6)); }); });
(void)({ const Value t184163 = P16_82863; ({ const Value t184164[] = {net4_82866, ({ const Value t184165 = K_82860; ({ const Value t184166[] = {({ const Value t184167 = K_82860; ({ const Value t184168[] = {get(i_82861, NM(146), SITE(121820)), ({ const Value t184169 = get(K_82860, NM(198), SITE(121821)); ({ const Value t184170[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t184169, NM(302), SITE(121822), t184170, uint32_t(1)); }); })}; invoke(t184167, NM(318), SITE(121823), t184168, uint32_t(2)); }); }), Value(0.35)}; invoke(t184165, NM(268), SITE(121824), t184166, uint32_t(2)); }); }), Value(0.6)}; invoke(t184163, NM(281), SITE(121825), t184164, uint32_t(3)); }); });
(void)({ const Value t184171 = P16_82863; ({ const Value t184172[] = {l_82865, ({ const Value t184173[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_82864, undefined, t184173, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P16_82863, NM(270), SITE(121826))))))}; invoke(t184171, NM(281), SITE(121827), t184172, uint32_t(3)); }); });
(void)({ const Value t184174 = P16_82863; ({ const Value t184175[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t184176[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_82864, undefined, t184176, uint32_t(1)); })}; invoke(t184174, NM(84), SITE(121828), t184175, uint32_t(5)); }); });
(void)({ const Value t184177 = P16_82863; ({ const Value t184178[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t184179[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_82864, undefined, t184179, uint32_t(1)); }), Value(false)}; invoke(t184177, NM(84), SITE(121829), t184178, uint32_t(6)); }); });
(void)({ const Value t184180 = P16_82863; ({ const Value t184181[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t184182[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_82864, undefined, t184182, uint32_t(1)); }), Value(false)}; invoke(t184180, NM(84), SITE(121830), t184181, uint32_t(6)); }); });
(void)({ const Value t184183 = P16_82863; ({ const Value t184184[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t184185[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_82864, undefined, t184185, uint32_t(1)); }), Value(false)}; invoke(t184183, NM(84), SITE(121831), t184184, uint32_t(6)); }); });
(void)({ const Value t184186 = P16_82863; ({ const Value t184187[] = {TX(8788), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t184188[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_82864, undefined, t184188, uint32_t(1)); })}; invoke(t184186, NM(39), SITE(121832), t184187, uint32_t(5)); }); });
if (((less(({ const Value t184189[] = {K_82860}; call(G.eve3_3261, undefined, t184189, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t184190[] = {K_82860}; call(G.hourOf_3250, undefined, t184190, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t184191[] = {K_82860}; call(G.hourOf_3250, undefined, t184191, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t184192(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t184192.next();) { Value a2_82870 = t184192.now();
(void)({ const Value t184193 = T5_82862; ({ const Value t184194[] = {({ const Value t184195 = P16_82863; ({ const Value t184196[] = {a2_82870}; invoke(t184195, NM(122), SITE(121833), t184196, uint32_t(1)); }); }), ({ const Value t184197 = P16_82863; ({ const Value t184198[] = {Value(9.0)}; invoke(t184197, NM(276), SITE(121834), t184198, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t184193, NM(231), SITE(121835), t184194, uint32_t(4)); }); });
}
}
return undefined;
}
// garden 101443
Value w13688(const Call& c) { Globals& G = *now_; (void)c;     Value K_83217 = c[0]; Value i_83218 = c[1]; Value T5_83219 = c[2]; 
Value P16_83220 = ({ const Value t185261[] = {K_83217, T5_83219}; call(G.at7_3368, undefined, t185261, uint32_t(2)); }); Value f3_83221 = ({ const Value t185262[] = {K_83217}; call(G.near6_2529, undefined, t185262, uint32_t(1)); }); Value s2_83222 = get(i_83218, NM(144), SITE(122388));
(void)({ const Value t185263 = P16_83220; ({ const Value t185264[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t185265 = K_83217; ({ const Value t185266[] = {({ const Value t185267 = K_83217; ({ const Value t185268[] = {get(get(K_83217, NM(198), SITE(122389)), NM(308), SITE(122390)), ({ const Value t185269 = get(K_83217, NM(198), SITE(122391)); ({ const Value t185270[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t185269, NM(302), SITE(122392), t185270, uint32_t(1)); }); }), Value(0.45)}; invoke(t185267, NM(269), SITE(122393), t185268, uint32_t(3)); }); })}; invoke(t185265, NM(268), SITE(122394), t185266, uint32_t(1)); }); }), Value(false)}; invoke(t185263, NM(280), SITE(122395), t185264, uint32_t(3)); }); });
(void)({ const Value t185271 = P16_83220; ({ const Value t185272[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t185273 = K_83217; ({ const Value t185274[] = {({ const Value t185275 = K_83217; ({ const Value t185276[] = {get(get(K_83217, NM(198), SITE(122396)), NM(308), SITE(122397)), G.WHITE24_3241, Value(0.4)}; invoke(t185275, NM(269), SITE(122398), t185276, uint32_t(3)); }); }), Value(0.6)}; invoke(t185273, NM(268), SITE(122399), t185274, uint32_t(2)); }); }), Value(1.0)}; invoke(t185271, NM(281), SITE(122400), t185272, uint32_t(3)); }); });
(void)({ const Value t185277[] = {K_83217, P16_83220, listed({listed({Value((-17.0)), Value(7.0), TX(2343)}), listed({Value(15.0), Value(8.0), TX(2382)}), listed({Value((-11.0)), Value(5.0), TX(2382)}), listed({Value(19.0), Value(6.0), TX(2343)})}), s2_83222}; call(G.trees_3373, undefined, t185277, uint32_t(4)); });
(void)({ const Value t185278 = P16_83220; ({ const Value t185279[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t185280[] = {G.VERM_3246}; call(f3_83221, undefined, t185280, uint32_t(1)); })}; invoke(t185278, NM(518), SITE(122401), t185279, uint32_t(2)); }); });
(void)({ const Value t185281 = P16_83220; ({ const Value t185282[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t185283[] = {G.VERM_3246}; call(f3_83221, undefined, t185283, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P16_83220, NM(270), SITE(122402))))))}; invoke(t185281, NM(281), SITE(122403), t185282, uint32_t(3)); }); });
(void)({ const Value t185284[] = {K_83217, P16_83220, Value(9.6), Value(2.0)}; call(G.lantern_3362, undefined, t185284, uint32_t(4)); });
for (Walk t185285(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t185285.next();) { const Value t185286 = listOf(t185285.now()); Value a2_83223 = element(t185286, 0.0); Value r_83224 = element(t185286, 1.0);
(void)({ const Value t185287 = P16_83220; ({ const Value t185288[] = {({ const Value t185289[] = {add(s2_83222, a2_83223), a2_83223, Value(0.2), Value((num(r_83224) * 1.3)), r_83224, Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t185289, uint32_t(7)); }), ({ const Value t185290[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_83221, undefined, t185290, uint32_t(1)); })}; invoke(t185287, NM(280), SITE(122404), t185288, uint32_t(2)); }); });
}
{ double e_83225 = 0.0;
for (; (e_83225 < 7.0); (e_83225 = (e_83225 + 1.0))) {
(void)({ const Value t185292 = P16_83220; ({ const Value t185293[] = {({ const Value t185294[] = {add(s2_83222, Value((e_83225 * 5.0))), Value(((-18.0) + (e_83225 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2546, undefined, t185294, uint32_t(7)); }), ({ const Value t185295[] = {(less(({ const Value t185296 = G.WHEN_3254; ({ const Value t185297[] = {Value((num(({ const Value t185298[] = {K_83217}; call(G.dayOf2_3249, undefined, t185298, uint32_t(1)); })) - 30.0))}; invoke(t185296, NM(3141), SITE(122405), t185297, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_83221, undefined, t185295, uint32_t(1)); }), Value(false)}; invoke(t185292, NM(280), SITE(122406), t185293, uint32_t(3)); }); });
} }
{ double e_83226 = 0.0;
for (; (e_83226 < 4.0); (e_83226 = (e_83226 + 1.0))) {
{
double u_83227 = ({ double t185300 = (num(get(K_83217, NM(161), SITE(122407))) * 0.18); (t185300 + (e_83226 * 1.7)); });
(void)({ const Value t185301 = P16_83220; ({ const Value t185302[] = {({ const Value t185303[] = {Value(e_83226), Value((((-7.0) + (14.0 * num(({ const Value t185304 = T5_83219; ({ const Value t185305[] = {Value(e_83226)}; invoke(t185304, NM(165), SITE(122408), t185305, uint32_t(1)); }); })))) + (2.4 * std::sin(u_83227)))), Value(((-0.5) + (0.2 * std::cos((u_83227 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2546, undefined, t185303, uint32_t(7)); }), ({ const Value t185306[] = {({ Value t185307 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t185307, Jmod(e_83226, 3.0)); })}; call(f3_83221, undefined, t185306, uint32_t(1)); }), Value(false)}; invoke(t185301, NM(280), SITE(122409), t185302, uint32_t(3)); }); });
}
} }
(void)({ const Value t185308 = K_83217; ({ const Value t185309[] = {Value(({ double t185310 = (num(get(i_83218, NM(78), SITE(122410))) - 1.0); (t185310 + (2.0 * std::sin((num(get(K_83217, NM(161), SITE(122411))) * 0.1)))); })), Value((num(get(i_83218, NM(146), SITE(122412))) - 0.1)), ({ Obj* t185311 = object(3); copyInto(t185311, ({ const Value t185312 = K_83217; ({ const Value t185313[] = {s2_83222}; invoke(t185312, NM(384), SITE(122413), t185313, uint32_t(1)); }); })); t185311->put(NM(101), TX(8814)); t185311->put(NM(107), TX(8814)); Value{t185311}; })}; invoke(t185308, NM(164), SITE(122414), t185309, uint32_t(3)); }); });
return undefined;
}
// anglers 102631
Value w13812(const Call& c) { Globals& G = *now_; (void)c;     Value K_84012 = c[0]; Value q2_84013 = c[1]; Value T5_84014 = c[2]; 
if ((less(({ const Value t187560 = get(K_84012, NM(79), SITE(123685)); ({ const Value t187561[] = {add(get(q2_84013, NM(78), SITE(123686)), Value(4.0)), Value(70.0)}; invoke(t187560, NM(54), SITE(123687), t187561, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t187562 = get(K_84012, NM(79), SITE(123688)); ({ const Value t187563[] = {add(get(q2_84013, NM(78), SITE(123689)), Value(4.0)), Value(96.0)}; invoke(t187562, NM(54), SITE(123690), t187563, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_84015 = (1.0 + double(i32((num(({ const Value t187564 = T5_84014; ({ const Value t187565[] = {Value(1.0)}; invoke(t187564, NM(165), SITE(123691), t187565, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P16_84016 = ({ const Value t187566[] = {K_84012, T5_84014}; call(G.at8_3407, undefined, t187566, uint32_t(2)); });
{ double j_84017 = 0.0;
for (; (j_84017 < n3_84015); (j_84017 = (j_84017 + 1.0))) {
{
(void)({ const Value t187568 = K_84012; ({ const Value t187569[] = {({ Value t187570 = get(q2_84013, NM(78), SITE(123692)); add(t187570, Value((j_84017 * 3.0))); }), get(q2_84013, NM(146), SITE(123693)), ({ Obj* t187571 = object(6); copyInto(t187571, ({ const Value t187572 = K_84012; ({ const Value t187573[] = {({ Value t187574 = get(q2_84013, NM(148), SITE(123694)); add(t187574, Value(j_84017)); })}; invoke(t187572, NM(384), SITE(123695), t187573, uint32_t(1)); }); })); t187571->put(NM(151), TX(1214)); t187571->put(NM(722), TX(1278)); t187571->put(NM(152), Value(1.0)); t187571->put(NM(113), Value(2.0)); t187571->put(NM(114), TX(8887)); Value{t187571}; })}; invoke(t187568, NM(164), SITE(123696), t187569, uint32_t(3)); }); });
double w_84018 = (0.08 * std::sin(({ double t187575 = (num(get(K_84012, NM(161), SITE(123697))) * 0.9); (t187575 + j_84017); })));
(void)({ const Value t187576 = P16_84016; ({ const Value t187577[] = {listed({listed({Value(((j_84017 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_84017 * 3.0) + 1.6)), Value(2.6), Value(((j_84017 * 3.0) + 3.4)), Value((2.9 + w_84018))})}), null, get(T5_84014, NM(274), SITE(123698))}; invoke(t187576, NM(518), SITE(123699), t187577, uint32_t(3)); }); });
(void)({ const Value t187578 = P16_84016; ({ const Value t187579[] = {listed({listed({listed({Value(((j_84017 * 3.0) + 3.4)), Value((2.9 + w_84018))}), listed({Value(((j_84017 * 3.0) + 3.6)), Value(1.2)})})}), get(T5_84014, NM(274), SITE(123700)), Value(0.5)}; invoke(t187578, NM(281), SITE(123701), t187579, uint32_t(3)); }); });
(void)({ const Value t187580 = P16_84016; ({ const Value t187581[] = {Value(((j_84017 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t187583 = ({ const Value t187582[] = {K_84012}; call(G.near6_2529, undefined, t187582, uint32_t(1)); }); ({ const Value t187584[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t187583, undefined, t187584, uint32_t(1)); }); })}; invoke(t187580, NM(84), SITE(123702), t187581, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 103635
Value w13913(const Call& c) { (void)c;     Value r_84522 = c[0]; 
return (less(r_84522, Value(0.5), 0) ? listed({TX(2418), Value(12.0), Value(22.0)}) : (less(r_84522, Value(0.78), 0) ? listed({TX(8753), Value(7.0), Value(13.0)}) : (less(r_84522, Value(0.9), 0) ? listed({TX(8754), Value(8.0), Value(13.0)}) : listed({TX(1718), Value(5.0), Value(8.0)}))));
}
// species 103680
Value w13914(const Call& c) { (void)c;     Value r_84523 = c[0]; 
return (less(r_84523, Value(0.74), 0) ? listed({TX(2418), Value(15.0), Value(29.0)}) : (less(r_84523, Value(0.86), 0) ? listed({TX(8753), Value(8.0), Value(14.0)}) : (less(r_84523, Value(0.94), 0) ? listed({TX(2382), Value(5.0), Value(9.0)}) : listed({TX(8754), Value(9.0), Value(14.0)}))));
}
// species 103776
Value w13916(const Call& c) { (void)c;     Value r_84525 = c[0]; 
return (less(r_84525, Value(0.3), 0) ? listed({TX(2382), Value(4.0), Value(8.0)}) : (less(r_84525, Value(0.56), 0) ? listed({TX(2343), Value(6.0), Value(12.0)}) : (less(r_84525, Value(0.78), 0) ? listed({TX(1718), Value(5.0), Value(8.0)}) : (less(r_84525, Value(0.9), 0) ? listed({TX(8753), Value(6.0), Value(11.0)}) : listed({TX(2418), Value(10.0), Value(16.0)})))));
}
// function 106865
Value w14152(const Call& c) { (void)c;      
return Value(0.0);
}
// tank 108316
Value w14238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86254 = c[0]; Value d_86255 = c[1]; Value t191408 = c[2]; if (t191408.undef()) t191408 = Value(13.0); Value h4_86256 = t191408; Value t191409 = c[3]; if (t191409.undef()) t191409 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_86257 = t191409; 
(void)({ const Value t191410 = self; ({ const Value t191411[] = {X_86254, d_86255}; invoke(t191410, NM(54), SITE(125946), t191411, uint32_t(2)); }); });
double r_86258 = 2.6;
for (Walk t191412(listed({Value((-1.7)), Value(1.7)})); t191412.next();) { Value a2_86259 = t191412.now();
for (Walk t191413(listed({Value((-1.7)), Value(1.7)})); t191413.next();) { Value e_86260 = t191413.now();
(void)({ const Value t191414 = self; ({ const Value t191415[] = {Value((num(add(X_86254, a2_86259)) - 0.2)), add(add(X_86254, a2_86259), Value(0.2)), Value((num(add(d_86255, e_86260)) - 0.2)), add(add(d_86255, e_86260), Value(0.2)), Value(0.0), h4_86256, ({ const Value t191416[] = {c2_86257, Value(0.84)}; call(G.dim8_3688, undefined, t191416, uint32_t(2)); })}; invoke(t191414, NM(84), SITE(125947), t191415, uint32_t(7)); }); });
}
}
for (Walk t191417(listed({Value((num(h4_86256) * 0.33)), Value((num(h4_86256) * 0.66))})); t191417.next();) { Value y_86261 = t191417.now();
(void)({ const Value t191418 = self; ({ const Value t191419[] = {Value((num(X_86254) - 1.8)), add(X_86254, Value(1.8)), Value((num(d_86255) - 1.8)), add(d_86255, Value(1.8)), y_86261, add(y_86261, Value(0.25)), ({ const Value t191420[] = {c2_86257, Value(0.78)}; call(G.dim8_3688, undefined, t191420, uint32_t(2)); })}; invoke(t191418, NM(84), SITE(125948), t191419, uint32_t(7)); }); });
}
{ double i_86262 = 0.0;
for (; (i_86262 < 8.0); (i_86262 = (i_86262 + 1.0))) {
{
double a2_86263 = ((((i_86262 + 0.5) / 8.0) * M_PI) * 2.0); double b_86264 = (a2_86263 + (M_PI / 4.0)); double f3_86266 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_86263 + 0.4))))));
if ((!truthy(get(self, NM(1762), SITE(125949))) && (std::sin(((a2_86263 + b_86264) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t191422 = self; ({ const Value t191423[] = {listed({f14239(a2_86263, r_86258, h4_86256, X_86254, d_86255), f14239(b_86264, r_86258, h4_86256, X_86254, d_86255), f14239(b_86264, r_86258, add(h4_86256, Value(3.0)), X_86254, d_86255), f14239(a2_86263, r_86258, add(h4_86256, Value(3.0)), X_86254, d_86255)}), ({ const Value t191424[] = {c2_86257, Value(f3_86266)}; call(G.dim8_3688, undefined, t191424, uint32_t(2)); })}; invoke(t191422, NM(804), SITE(125950), t191423, uint32_t(2)); }); });
(void)({ const Value t191425 = self; ({ const Value t191426[] = {listed({f14239(a2_86263, (r_86258 + 0.02), add(h4_86256, Value(2.2)), X_86254, d_86255), f14239(b_86264, (r_86258 + 0.02), add(h4_86256, Value(2.2)), X_86254, d_86255), f14239(b_86264, (r_86258 + 0.02), add(h4_86256, Value(2.7)), X_86254, d_86255), f14239(a2_86263, (r_86258 + 0.02), add(h4_86256, Value(2.7)), X_86254, d_86255)}), ({ const Value t191427[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_86266)}; call(G.dim8_3688, undefined, t191427, uint32_t(2)); })}; invoke(t191425, NM(804), SITE(125951), t191426, uint32_t(2)); }); });
(void)({ const Value t191428 = self; ({ const Value t191429[] = {listed({f14239(a2_86263, r_86258, add(h4_86256, Value(3.0)), X_86254, d_86255), f14239(b_86264, r_86258, add(h4_86256, Value(3.0)), X_86254, d_86255), f14239(b_86264, 0.2, add(h4_86256, Value(4.0)), X_86254, d_86255), f14239(a2_86263, 0.2, add(h4_86256, Value(4.0)), X_86254, d_86255)}), ({ const Value t191430[] = {c2_86257, Value((f3_86266 * 1.05))}; call(G.dim8_3688, undefined, t191430, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191428, NM(804), SITE(125952), t191429, uint32_t(4)); }); });
}
} }
for (Walk t191431(listed({Value((-0.2)), Value(0.2)})); t191431.next();) { Value e_86270 = t191431.now();
(void)({ const Value t191432 = self; ({ const Value t191433[] = {add(add(X_86254, Value(1.95)), e_86270), Value((num(d_86255) - 1.95)), Value(0.0), h4_86256, Value(0.05), get(G.C2_3689, NM(1760), SITE(125953))}; invoke(t191432, NM(494), SITE(125954), t191433, uint32_t(6)); }); });
}
{ double i_86271 = 0.0;
for (; ({ double t191435 = i_86271; (t191435 < (num(h4_86256) / 0.8)); }); (i_86271 = (i_86271 + 1.0))) {
(void)({ const Value t191436 = self; ({ const Value t191437[] = {add(X_86254, Value(1.75)), add(X_86254, Value(2.15)), Value((0.4 + (i_86271 * 0.8))), Value((0.45 + (i_86271 * 0.8))), Value((num(d_86255) - 1.95)), get(G.C2_3689, NM(1760), SITE(125955))}; invoke(t191436, NM(372), SITE(125956), t191437, uint32_t(6)); }); });
} }
return undefined;
}
// P16 108322
Value f14239(double t_86267, double q2_86268, Value y_86269, Value X_86254, Value d_86255) { 
return listed({add(X_86254, Value((std::cos(t_86267) * q2_86268))), y_86269, add(d_86255, Value((std::sin(t_86267) * q2_86268)))});
}
// build 109029
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value K_86733 = c[0]; Value X_86734 = c[1]; Value near13_86735 = c[2]; Value s2_86736 = c[3]; 
Value n3_86737 = get(K_86733, NM(153), SITE(126454));
(void)({ const Value t192508 = K_86733; ({ const Value t192509[] = {add(X_86734, Value(12.0)), Value(3.0)}; invoke(t192508, NM(54), SITE(126455), t192509, uint32_t(2)); }); });
if (less(near13_86735, Value(0.05), 1)) {
(void)({ const Value t192510[] = {K_86733, Value((num(X_86734) - 4.0)), add(X_86734, Value(30.0)), Value(3.0)}; call(G.reeds_3702, undefined, t192510, uint32_t(4)); });
}
(void)({ const Value t192511 = near13_86735; set(K_86733, NM(558), t192511, SITE(126456)); t192511; });
(void)({ const Value t192512 = K_86733; ({ const Value t192513[] = {Value((num(X_86734) - 3.0)), add(X_86734, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t192512, NM(1750), SITE(126457), t192513, uint32_t(4)); }); });
(void)({ const Value t192514 = K_86733; ({ const Value t192515[] = {Value((num(X_86734) - 3.0)), add(X_86734, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t192514, NM(1750), SITE(126458), t192515, uint32_t(5)); }); });
(void)({ const double t192516 = 1.0; set(K_86733, NM(558), Value(t192516), SITE(126459)); t192516; });
Value x_86738 = X_86734;
if (equal(n3_86737, Value((less(s2_86736, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t192517 = K_86733; ({ const Value t192518[] = {add(x_86738, Value(6.0)), Value(8.0)}; invoke(t192517, NM(54), SITE(126460), t192518, uint32_t(2)); }); });
for (Walk t192519(listed({Value(0.6), Value(6.0), Value(11.4)})); t192519.next();) { Value a2_86739 = t192519.now();
for (Walk t192520(listed({Value(8.0), Value(13.0)})); t192520.next();) { Value d_86740 = t192520.now();
(void)({ const Value t192521 = K_86733; ({ const Value t192522[] = {add(x_86738, a2_86739), d_86740, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3689, NM(236), SITE(126461))}; invoke(t192521, NM(494), SITE(126462), t192522, uint32_t(6)); }); });
}
}
(void)({ const Value t192523 = K_86733; ({ const Value t192524[] = {Value((num(x_86738) - 0.6)), add(x_86738, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t192523, NM(450), SITE(126463), t192524, uint32_t(7)); }); });
(void)({ const Value t192525 = K_86733; ({ const Value t192526[] = {Value((num(x_86738) - 0.6)), add(x_86738, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t192527[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3688, undefined, t192527, uint32_t(2)); })}; invoke(t192525, NM(450), SITE(126464), t192526, uint32_t(7)); }); });
{ double i_86741 = 0.0;
for (; (i_86741 < 12.0); (i_86741 = (i_86741 + 1.0))) {
(void)({ const Value t192529 = K_86733; ({ const Value t192530[] = {Value(({ double t192531 = (num(x_86738) - 0.6); (t192531 + (i_86741 * 1.1)); })), Value(({ double t192532 = (num(x_86738) - 0.1); (t192532 + (i_86741 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t192533[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim8_3688, undefined, t192533, uint32_t(2)); })}; invoke(t192529, NM(372), SITE(126465), t192530, uint32_t(6)); }); });
} }
(void)({ const Value t192534 = K_86733; ({ const Value t192535[] = {add(x_86738, Value(1.0)), add(x_86738, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t192536[] = {get(G.C2_3689, NM(788), SITE(126466)), Value(0.9)}; call(G.dim8_3688, undefined, t192536, uint32_t(2)); })}; invoke(t192534, NM(84), SITE(126467), t192535, uint32_t(7)); }); });
{ double i_86742 = 0.0;
for (; (i_86742 < 5.0); (i_86742 = (i_86742 + 1.0))) {
(void)({ const Value t192538 = K_86733; ({ const Value t192539[] = {({ Value t192540 = add(x_86738, Value(1.6)); add(t192540, Value((i_86742 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t192538, NM(1694), SITE(126468), t192539, uint32_t(3)); }); });
} }
(void)({ const Value t192541 = get(K_86733, NM(293), SITE(126469)); ({ const Value t192542[] = {made(SHAPE(2009), {add(x_86738, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t192541, NM(2), SITE(126470), t192542, uint32_t(1)); }); });
(void)({ const Value t192543 = K_86733; ({ const Value t192544[] = {add(x_86738, Value(1.0)), add(x_86738, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3689, NM(292), SITE(126471)), Value(2.0)}; invoke(t192543, NM(372), SITE(126472), t192544, uint32_t(7)); }); });
(void)(x_86738 = add(x_86738, Value(14.0)));
}
}
if (equal(n3_86737, Value((less(s2_86736, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t192545 = K_86733; ({ const Value t192546[] = {add(X_86734, Value(10.0)), Value(13.0)}; invoke(t192545, NM(54), SITE(126473), t192546, uint32_t(2)); }); });
(void)f4133(K_86733, add(X_86734, Value(5.0)), 13.0);
(void)(x_86738 = add(x_86738, Value(14.0)));
}
}
if (equal(n3_86737, Value((less(s2_86736, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t192547 = K_86733; ({ const Value t192548[] = {add(X_86734, Value(4.0)), Value(9.0)}; invoke(t192547, NM(54), SITE(126474), t192548, uint32_t(2)); }); });
for (Walk t192549(listed({Value(0.0), Value(2.4)})); t192549.next();) { Value a2_86743 = t192549.now();
for (Walk t192550(listed({Value(9.0), Value(11.4)})); t192550.next();) { Value d_86744 = t192550.now();
(void)({ const Value t192551 = K_86733; ({ const Value t192552[] = {add(add(X_86734, Value(2.0)), a2_86743), d_86744, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3689, NM(2333), SITE(126475))}; invoke(t192551, NM(494), SITE(126476), t192552, uint32_t(6)); }); });
}
}
(void)({ const Value t192553 = K_86733; ({ const Value t192554[] = {add(X_86734, Value(1.7)), add(X_86734, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t192553, NM(84), SITE(126477), t192554, uint32_t(7)); }); });
(void)(x_86738 = add(x_86738, Value(7.0)));
}
}
while (({ Value t192555 = x_86738; less(t192555, add(X_86734, Value(23.0)), 0); })) {
{
Value q2_86745 = ({ const Value t192556 = K_86733; invoke(t192556, NM(165), SITE(126478), nullptr, uint32_t(0)); });
if (({ Value t192558 = ({ const Value t192557 = K_86733; invoke(t192557, NM(165), SITE(126479), nullptr, uint32_t(0)); }); less(t192558, Value((0.3 + (0.7 * num(near13_86735)))), 1); })) {
{
(void)(x_86738 = add(x_86738, Value(7.0)));
continue;
}
}
if (less(q2_86745, Value(0.4), 0)) {
{
(void)({ const Value t192559 = K_86733; ({ const Value t192560[] = {x_86738, Value(6.4)}; invoke(t192559, NM(54), SITE(126480), t192560, uint32_t(2)); }); });
(void)({ const Value t192561 = K_86733; ({ const Value t192562[] = {x_86738, Value(6.4), ({ const Value t192563 = K_86733; ({ const Value t192564[] = {G.CARS2_3692}; invoke(t192563, NM(1066), SITE(126481), t192564, uint32_t(1)); }); }), Value(3.0)}; invoke(t192561, NM(1759), SITE(126482), t192562, uint32_t(4)); }); });
(void)({ const Value t192565 = K_86733; ({ const Value t192566[] = {add(x_86738, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t192565, NM(1694), SITE(126483), t192566, uint32_t(4)); }); });
(void)(x_86738 = add(x_86738, Value(6.4)));
}
} else {
if (less(q2_86745, Value(0.62), 0)) {
{
(void)({ const Value t192567 = K_86733; ({ const Value t192568[] = {x_86738, Value(6.0), Value(3.0), ({ const Value t192569 = K_86733; ({ const Value t192570[] = {listed({get(G.C2_3689, NM(1753), SITE(126484)), get(G.C2_3689, NM(72), SITE(126485)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t192569, NM(1066), SITE(126486), t192570, uint32_t(1)); }); }), made(SHAPE(612), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t192567, NM(1752), SITE(126487), t192568, uint32_t(5)); }); });
(void)(x_86738 = add(x_86738, Value(4.0)));
}
} else {
if (less(q2_86745, Value(0.8), 0)) {
{
(void)({ const Value t192571 = K_86733; ({ const Value t192572[] = {x_86738, Value(8.0), ({ const Value t192573 = K_86733; ({ const Value t192574[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t192573, NM(1066), SITE(126488), t192574, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t192571, NM(1755), SITE(126489), t192572, uint32_t(5)); }); });
{ double i_86746 = 0.0;
for (; (i_86746 < 4.0); (i_86746 = (i_86746 + 1.0))) {
(void)({ const Value t192576 = K_86733; ({ const Value t192577[] = {({ Value t192578 = add(x_86738, Value(0.5)); add(t192578, Value((i_86746 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t192576, NM(1694), SITE(126490), t192577, uint32_t(4)); }); });
} }
(void)(x_86738 = add(x_86738, Value(6.0)));
}
} else {
{
(void)({ const Value t192579 = K_86733; ({ const Value t192580[] = {x_86738, Value(6.0)}; invoke(t192579, NM(54), SITE(126491), t192580, uint32_t(2)); }); });
(void)({ const Value t192581 = K_86733; ({ const Value t192582[] = {add(x_86738, Value(1.4)), Value(6.0), ({ const Value t192583 = K_86733; ({ const Value t192584[] = {listed({get(G.C2_3689, NM(24), SITE(126492)), get(G.C2_3689, NM(1753), SITE(126493)), get(G.C2_3689, NM(1577), SITE(126494))})}; invoke(t192583, NM(1066), SITE(126495), t192584, uint32_t(1)); }); })}; invoke(t192581, NM(1754), SITE(126496), t192582, uint32_t(3)); }); });
(void)({ const Value t192585 = K_86733; ({ const Value t192586[] = {add(x_86738, Value(0.8)), add(x_86738, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t192585, NM(84), SITE(126497), t192586, uint32_t(7)); }); });
(void)({ const Value t192587 = K_86733; ({ const Value t192588[] = {add(x_86738, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t192587, NM(1694), SITE(126498), t192588, uint32_t(3)); }); });
(void)(x_86738 = add(x_86738, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_86737), 3.0) == 0.0) && less(X_86734, Value(420.0), 0))) {
(void)({ const Value t192589 = K_86733; ({ const Value t192590[] = {Value((num(X_86734) - 2.4)), Value(2.6)}; invoke(t192589, NM(3188), SITE(126499), t192590, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86737), 3.0) == 1.0)) {
(void)({ const Value t192591 = K_86733; ({ const Value t192592[] = {Value((num(X_86734) - 2.5)), Value(3.2), Value(4.6), ({ const Value t192593 = K_86733; ({ const Value t192594[] = {listed({get(G.C2_3689, NM(1753), SITE(126500)), get(G.C2_3689, NM(72), SITE(126501)), get(G.C2_3689, NM(24), SITE(126502))})}; invoke(t192593, NM(1066), SITE(126503), t192594, uint32_t(1)); }); })}; invoke(t192591, NM(3189), SITE(126504), t192592, uint32_t(4)); }); });
}
return undefined;
}
// function 109307
Value w14323(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86777 = c.fn->held_()[0]; const Value SHEET4_86785 = c.fn->held_()[1]; const Value PAINTS2_86787 = c.fn->held_()[2];  Value q2_86825 = c[0]; 
(void)({ const Value t193063 = K_86777; ({ const Value t193064[] = {q2_86825, Value(3.2), Value(2.8), element(SHEET4_86785, 1.0), made(SHAPE(2012), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t193065[] = {element(PAINTS2_86787, 3.0), Value(0.95)}; call(G.dim8_3688, undefined, t193065, uint32_t(2)); })})}; invoke(t193063, NM(1752), SITE(126729), t193064, uint32_t(5)); }); });
(void)({ const Value t193066 = K_86777; ({ const Value t193067[] = {add(q2_86825, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3689, NM(1760), SITE(126730))}; invoke(t193066, NM(267), SITE(126731), t193067, uint32_t(5)); }); });
(void)({ const Value t193068 = K_86777; ({ const Value t193069[] = {add(q2_86825, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3689, NM(230), SITE(126732))}; invoke(t193068, NM(267), SITE(126733), t193069, uint32_t(5)); }); });
{ double i_86826 = 0.0;
for (; (i_86826 < 7.0); (i_86826 = (i_86826 + 1.0))) {
(void)({ const Value t193071 = K_86777; ({ const Value t193072[] = {({ Value t193073 = add(q2_86825, Value(3.0)); add(t193073, Value((i_86826 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t193074 = add(q2_86825, Value(3.3)); add(t193074, Value((i_86826 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t193071, NM(85), SITE(126734), t193072, uint32_t(8)); }); });
} }
return undefined;
}
// lock 111454
Value w14514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_87283 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87742 = c[0]; Value q2_87743 = c[1]; 
const Value t194768 = k_87742; needObject(t194768); Value sc_87744 = get(t194768, NM(1186), SITE(127805)); Value L3_87745 = get(t194768, NM(198), SITE(127806)); Value F7_87746 = get(t194768, NM(317), SITE(127807)); Value pt_87747 = get(t194768, NM(3217), SITE(127808)); Value band7_87748 = get(t194768, NM(694), SITE(127809)); Value across3_87749 = get(t194768, NM(154), SITE(127810)); Value line9_87750 = get(t194768, NM(49), SITE(127811)); Value fine_87751 = get(t194768, NM(983), SITE(127812)); Value out10_87752 = get(t194768, NM(585), SITE(127813)); Value S03_87753 = get(t194768, NM(3218), SITE(127814)); Value S110_87754 = get(t194768, NM(3219), SITE(127815)); double a2_87755 = Jmax(num(get(q2_87743, NM(134), SITE(127816))), num(S03_87753)); double b_87756 = Jmin(num(get(q2_87743, NM(135), SITE(127817))), num(S110_87754)); double H6_87757 = 6.2; Value l_87758 = ({ const Value t194769[] = {Value(a2_87755), Value(b_87756), Value((truthy(fine_87751) ? 12.0 : 36.0))}; call(line9_87750, undefined, t194769, uint32_t(3)); }); bool glass3_87759 = equal(get(q2_87743, NM(57), SITE(127818)), TX(366)); double l0_87760 = (-8.2); Value r0_87761 = Value(function(w14515, "r0", 1, {}, 2)); Value at15_87762 = Value(function(w14516, "at15", 3, {pt_87747}, 2));
if ((b_87756 <= a2_87755)) {
return undefined;
}
(void)({ const Value t194770[] = {l_87758, Value(l0_87760), Value(H6_87757), r0_87761, Value(H6_87757), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_87748, undefined, t194770, uint32_t(7)); });
(void)({ const Value t194771[] = {l_87758, Value(function(w14517, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_87748, undefined, t194771, uint32_t(7)); });
(void)({ const Value t194772[] = {l_87758, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_87748, undefined, t194772, uint32_t(7)); });
(void)({ const Value t194773[] = {l_87758, Value((-6.3)), Value(0.22), Value(l0_87760), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_87748, undefined, t194773, uint32_t(7)); });
(void)({ const Value t194774[] = {l_87758, Value(function(w14518, "", 1, {}, 2)), Value(0.02), Value(function(w14519, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_87748, undefined, t194774, uint32_t(7)); });
(void)({ const Value t194775[] = {l_87758, Value(function(w14520, "", 1, {}, 2)), Value(0.0), Value(function(w14521, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_87748, undefined, t194775, uint32_t(7)); });
(void)({ const Value t194776[] = {l_87758, Value(function(w14522, "", 1, {}, 2)), Value(0.2), r0_87761, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_87748, undefined, t194776, uint32_t(7)); });
if (truthy(fine_87751)) {
{
Value G17_87773 = get(q2_87743, NM(1624), SITE(127819));
{ double i_87774 = 0.0;
for (; ({ double t194778 = (i_87774 + 1.0); less(Value(t194778), lengthOf(G17_87773, SITE(127820)), 0); }); (i_87774 = (i_87774 + 1.0))) {
{
double x_87775 = Jmax(a2_87755, num(add(element(G17_87773, i_87774), Value(1.1)))); double y_87776 = Jmin(b_87756, (num(element(G17_87773, (i_87774 + 1.0))) - 1.1));
if (((y_87776 - x_87775) > 0.5)) {
for (Walk t194779(listed({Value(1.02), Value(1.47)})); t194779.next();) { Value h4_87777 = t194779.now();
(void)({ const Value t194780[] = {({ const Value t194781[] = {Value(x_87775), Value(y_87776), Value(12.0)}; call(line9_87750, undefined, t194781, uint32_t(3)); }), Value((-6.4)), h4_87777, Value((-6.4)), add(h4_87777, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_87748, undefined, t194780, uint32_t(7)); });
}
}
}
} }
{ Box* s2_87778 = box(Value((std::ceil((a2_87755 / 2.4)) * 2.4)));
for (bool t194782 = false;; t194782 = true) { if (t194782) { s2_87778 = box(s2_87778->v); (void)(s2_87778->v = add(s2_87778->v, Value(2.4)));
 } if (!less(s2_87778->v, Value(b_87756), 0)) break;
if (((({ Value t194783 = s2_87778->v; less(t194783, element(G17_87773, 0.0), 1); }) && ({ Value t194786 = s2_87778->v; less(t194786, ({ const Value t194784 = G17_87773; ({ const Value t194785[] = {Value((-1.0))}; invoke(t194784, NM(54), SITE(127821), t194785, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t194787 = G17_87773; ({ const Value t194788[] = {Value(function(w14523, "", 1, {Value(reinterpret_cast<uint64_t>(s2_87778), 0)}, 2))}; invoke(t194787, NM(56), SITE(127822), t194788, uint32_t(1)); }); })))) {
(void)({ const Value t194789 = sc_87744; ({ const Value t194790[] = {L3_87745, ({ const Value t194791[] = {s2_87778->v}; call(F7_87746, undefined, t194791, uint32_t(1)); }), at15_87762, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t194789, NM(1034), SITE(127823), t194790, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_87759) {
{
(void)({ const Value t194792[] = {l_87758, Value((l0_87760 - 0.06)), Value(0.0), Value((l0_87760 - 0.06)), Value(H6_87757), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_87748, undefined, t194792, uint32_t(7)); });
(void)({ const Value t194793[] = {l_87758, Value(function(w14524, "", 1, {r0_87761}, 2)), Value(0.0), Value(function(w14525, "", 1, {r0_87761}, 2)), Value(H6_87757), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_87748, undefined, t194793, uint32_t(7)); });
for (Walk t194794(listed({get(q2_87743, NM(134), SITE(127824)), get(q2_87743, NM(135), SITE(127825))})); t194794.next();) { Value s2_87782 = t194794.now();
if ((less(s2_87782, S03_87753, 3) && less(s2_87782, S110_87754, 0))) {
{
Value f3_87783 = ({ const Value t194795[] = {s2_87782}; call(F7_87746, undefined, t194795, uint32_t(1)); }); Value c2_87784 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t194796[] = {s2_87782, Value((-8.7)), add(f14515(f3_87783), Value(0.5)), Value(6.04), Value(7.2), c2_87784, Value(18.0)}; call(across3_87749, undefined, t194796, uint32_t(7)); });
(void)({ const Value t194797[] = {s2_87782, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_87784, Value(18.0)}; call(across3_87749, undefined, t194797, uint32_t(7)); });
(void)({ const Value t194798[] = {s2_87782, Value((num(f14515(f3_87783)) - 0.04)), add(f14515(f3_87783), Value(0.5)), Value((-0.1)), Value(6.1), c2_87784, Value(18.0)}; call(across3_87749, undefined, t194798, uint32_t(7)); });
(void)({ const Value t194799 = _Moon_87283->v; ({ const Value t194800[] = {({ const Value t194801 = _Moon_87283->v; ({ const Value t194802[] = {f3_87783}; invoke(t194801, NM(3221), SITE(127826), t194802, uint32_t(1)); }); }), Value(7.2), Value(function(w14526, "", 4, {L3_87745, pt_87747, f3_87783, c2_87784}, 2))}; invoke(t194799, NM(3224), SITE(127827), t194800, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_87789 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_87790 = (-8.55); Value ro_87791 = Value(function(w14527, "ro", 1, {}, 2)); double roof5_87792 = 7.7;
for (Walk t194803(listed({Value(lo_87790), ro_87791})); t194803.next();) { Value o_87794 = t194803.now();
{
(void)({ const Value t194804[] = {l_87758, o_87794, Value((H6_87757 - 0.1)), o_87794, Value(roof5_87792), W9_87789, Value(3.0)}; call(band7_87748, undefined, t194804, uint32_t(7)); });
(void)({ const Value t194805[] = {l_87758, o_87794, Value((-1.6)), o_87794, Value(1.75), ({ const Value t194806[] = {W9_87789, Value(0.84)}; call(G.dim10_3786, undefined, t194806, uint32_t(2)); }), Value(3.0)}; call(band7_87748, undefined, t194805, uint32_t(7)); });
for (Walk t194807(f3449(q2_87743)); t194807.next();) { Value e_87795 = t194807.now();
{
if ((less(get(e_87795, NM(122), SITE(127828)), S03_87753, 0) || less(get(e_87795, NM(122), SITE(127829)), S110_87754, 3))) {
continue;
}
double x_87796 = ({ Value t194808 = get(e_87795, NM(122), SITE(127830)); (num(t194808) - (num(get(e_87795, NM(927), SITE(127831))) / 2.0)); });
for (Walk t194809((equal(get(e_87795, NM(87), SITE(127832)), TX(216)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_87757)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_87757)})}))); t194809.next();) { const Value t194810 = listOf(t194809.now()); Value v0_87799 = element(t194810, 0.0); Value v1_87800 = element(t194810, 1.0); Value y02_87801 = element(t194810, 2.0); Value y12_87802 = element(t194810, 3.0);
(void)({ const Value t194811[] = {listed({Value(f14528(v0_87799, x_87796, e_87795)), Value(f14528(v1_87800, x_87796, e_87795))}), o_87794, y02_87801, o_87794, y12_87802, W9_87789, Value(3.0)}; call(band7_87748, undefined, t194811, uint32_t(7)); });
}
if (truthy(({ const bool t194812 = equal(get(e_87795, NM(87), SITE(127833)), TX(216)); !t194812 ? Value(t194812) : fine_87751; }))) {
for (Walk t194813(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t194813.next();) { const Value t194814 = listOf(t194813.now()); Value v_87803 = element(t194814, 0.0); Value i_87804 = element(t194814, 1.0);
{
Value f3_87805 = ({ const Value t194815[] = {Value(f14528(v_87803, x_87796, e_87795))}; call(F7_87746, undefined, t194815, uint32_t(1)); }); Value z_87806 = (equal(Value(kindOf(o_87794)), TX(143)) ? ({ const Value t194816[] = {f3_87805}; call(o_87794, undefined, t194816, uint32_t(1)); }) : o_87794); double n3_87807 = (less(z_87806, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_87804; undefined; });
(void)({ const Value t194817 = L3_87745; ({ const Value t194818[] = {({ const Value t194819[] = {f3_87805, z_87806, Value(1.75)}; call(pt_87747, undefined, t194819, uint32_t(3)); }), ({ const Value t194820[] = {f3_87805, add(z_87806, Value(n3_87807)), Value(1.75)}; call(pt_87747, undefined, t194820, uint32_t(3)); }), ({ const Value t194821[] = {f3_87805, add(z_87806, Value(n3_87807)), Value(4.75)}; call(pt_87747, undefined, t194821, uint32_t(3)); }), ({ const Value t194822[] = {f3_87805, z_87806, Value(4.75)}; call(pt_87747, undefined, t194822, uint32_t(3)); }), ({ const Value t194823[] = {W9_87789, Value(0.6)}; call(G.dim10_3786, undefined, t194823, uint32_t(2)); }), Value(3.0)}; invoke(t194817, NM(1665), SITE(127834), t194818, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t194824[] = {l_87758, Value(lo_87790), Value(roof5_87792), ro_87791, Value(roof5_87792), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_87748, undefined, t194824, uint32_t(7)); });
for (Walk t194825(listed({get(q2_87743, NM(134), SITE(127835)), get(q2_87743, NM(135), SITE(127836))})); t194825.next();) { Value s2_87808 = t194825.now();
if ((less(s2_87808, S03_87753, 3) && less(s2_87808, S110_87754, 0))) {
{
Value f3_87809 = ({ const Value t194826[] = {s2_87808}; call(F7_87746, undefined, t194826, uint32_t(1)); });
(void)({ const Value t194827[] = {s2_87808, Value(lo_87790), f14527(f3_87809), Value(H6_87757), Value(roof5_87792), W9_87789, Value(3.0)}; call(across3_87749, undefined, t194827, uint32_t(7)); });
(void)({ const Value t194828[] = {s2_87808, Value(lo_87790), Value(l0_87760), Value((-1.0)), Value(H6_87757), W9_87789, Value(3.0)}; call(across3_87749, undefined, t194828, uint32_t(7)); });
(void)({ const Value t194829[] = {s2_87808, f14515(f3_87809), f14527(f3_87809), Value((-1.0)), Value(H6_87757), W9_87789, Value(3.0)}; call(across3_87749, undefined, t194829, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t194830 = get(q2_87743, NM(1624), SITE(127837)); ({ const Value t194831[] = {Value(function(w14529, "", 2, {S03_87753, S110_87754, F7_87746, r0_87761, L3_87745, pt_87747, Value(l0_87760), Value(H6_87757), fine_87751, sc_87744, at15_87762, Value(glass3_87759), q2_87743}, 2))}; invoke(t194830, NM(21), SITE(127838), t194831, uint32_t(1)); }); });
return undefined;
}
// function 111743
Value w14604(const Call& c) { (void)c;   const Value o_88177 = c.fn->held_()[0];  Value f3_88183 = c[0]; 
return Value((num(({ const Value t195347[] = {f3_88183}; call(o_88177, undefined, t195347, uint32_t(1)); })) - 0.9));
}
// function 111832
Value w14639(const Call& c) { (void)c;   const Value o_88333 = c.fn->held_()[0];  Value f3_88346 = c[0]; 
return add(({ const Value t195517[] = {f3_88346}; call(o_88333, undefined, t195517, uint32_t(1)); }), Value(3.4));
}
// step 111962
Value w14656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t195638 = !truthy(get(self, NM(1009), SITE(128425))); !t195638 ? Value(t195638) : get(self, NM(3229), SITE(128426)); }))) {
{
(void)({ const Value t195639 = self; invoke(t195639, NM(130), SITE(128427), nullptr, uint32_t(0)); });
(void)({ const Value t195641 = ({ const Value t195640 = self; invoke(t195640, NM(3229), SITE(128428), nullptr, uint32_t(0)); }); set(self, NM(1009), t195641, SITE(128429)); t195641; });
(void)({ const Value t195644 = ({ Arr* t195642 = array(1); spread(t195642, ({ const Value t195643 = get(self, NM(1009), SITE(128430)); invoke(t195643, NM(1336), SITE(128431), nullptr, uint32_t(0)); })); Value{t195642}; }); set(self, NM(75), t195644, SITE(128432)); t195644; });
(void)({ const double t195645 = 0.0; set(self, NM(54), Value(t195645), SITE(128433)); t195645; });
return undefined;
}
}
if (!truthy(get(self, NM(1009), SITE(128434)))) {
{
(void)({ const Value t195646 = self; invoke(t195646, NM(130), SITE(128435), nullptr, uint32_t(0)); });
(void)({ const Value t195647 = get(self, NM(153), SITE(128436)); set(self, NM(3230), t195647, SITE(128437)); t195647; });
Value D10_88420 = ({ const Value t195648 = construct(global(NM(428), SITE(128438)), nullptr, uint32_t(0)); set(self, NM(1009), t195648, SITE(128439)); t195648; }); Value w_88421 = get(get(self, NM(1341), SITE(128440)), NM(4), SITE(128441)); Value q2_88422 = get(self, NM(730), SITE(128442)); Value a2_88423 = ({ const Value t195650 = get(q2_88422, NM(134), SITE(128443)); !t195650.none() ? t195650 : Value(({ Value t195649 = get(q2_88422, NM(617), SITE(128444)); (num(t195649) - num(get(q2_88422, NM(129), SITE(128445)))); })); }); Value b_88424 = ({ const Value t195652 = get(q2_88422, NM(135), SITE(128446)); !t195652.none() ? t195652 : ({ Value t195651 = get(q2_88422, NM(617), SITE(128447)); add(t195651, get(q2_88422, NM(129), SITE(128448))); }); });
(void)({ const Value t195653 = construct(global(NM(428), SITE(128449)), nullptr, uint32_t(0)); set(self, NM(700), t195653, SITE(128450)); t195653; });
for (Walk t195654(listed({Value((-1.0)), Value(1.0)})); t195654.next();) { Value side7_88425 = t195654.now();
{
Value Q6_88426 = ({ const Value t195655[] = {w_88421, q2_88422, side7_88425}; call(G.place32_3080, undefined, t195655, uint32_t(3)); });
(void)f3375(w_88421, Q6_88426, a2_88423, b_88424, Value(function(w14657, "", 2, {Q6_88426, D10_88420, side7_88425, self}, 2)), undefined);
}
}
if (!equal(get(q2_88422, NM(57), SITE(128451)), TX(1885))) {
(void)({ const Value t195656 = self; ({ const Value t195657[] = {a2_88423, b_88424}; invoke(t195656, NM(1750), SITE(128452), t195657, uint32_t(2)); }); });
}
(void)({ const Value t195660 = ({ Arr* t195658 = array(1); spread(t195658, ({ const Value t195659 = D10_88420; invoke(t195659, NM(1336), SITE(128453), nullptr, uint32_t(0)); })); Value{t195658}; }); set(self, NM(75), t195660, SITE(128454)); t195660; });
(void)({ const double t195661 = 0.0; set(self, NM(54), Value(t195661), SITE(128455)); t195661; });
return undefined;
}
}
if (({ Value t195662 = get(self, NM(54), SITE(128456)); less(t195662, lengthOf(get(self, NM(75), SITE(128457)), SITE(128458)), 0); })) {
{
(void)({ const Value t195663 = self; ({ const Value t195664[] = {({ Value t195669 = get(self, NM(75), SITE(128459)); element(t195669, ({ const Value t195665 = self; const double t195667 = num(get(t195665, NM(54), SITE(128460))); const double t195668 = (t195667 + 1.0); set(t195665, NM(54), Value(t195668), SITE(128461)); t195667; })); })}; invoke(t195663, NM(3231), SITE(128462), t195664, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(160), SITE(128463)))) {
{
(void)({ const Value t195672 = ({ const Value t195670 = get(self, NM(75), SITE(128464)); ({ const Value t195671[] = {Value(function(w14658, "", 1, {}, 2))}; invoke(t195670, NM(53), SITE(128465), t195671, uint32_t(1)); }); }); set(self, NM(75), t195672, SITE(128466)); t195672; });
(void)({ const Value t195673 = self; invoke(t195673, NM(175), SITE(128467), nullptr, uint32_t(0)); });
(void)({ const Value t195676 = ({ const Value t195674 = get(get(self, NM(1341), SITE(128468)), NM(344), SITE(128469)); ({ const Value t195675[] = {get(self, NM(3227), SITE(128470)), get(self, NM(3228), SITE(128471))}; invoke(t195674, NM(1361), SITE(128472), t195675, uint32_t(2)); }); }); set(self, NM(160), t195676, SITE(128473)); t195676; });
(void)({ const Value t195678 = ({ const Value t195677 = get(self, NM(75), SITE(128474)); invoke(t195677, NM(237), SITE(128475), nullptr, uint32_t(0)); }); set(self, NM(3232), t195678, SITE(128476)); t195678; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3232), SITE(128477)), SITE(128478)))) {
{
(void)({ const Value t195679 = self; ({ const Value t195680[] = {({ const Value t195681 = get(self, NM(3232), SITE(128479)); invoke(t195681, NM(229), SITE(128480), nullptr, uint32_t(0)); })}; invoke(t195679, NM(482), SITE(128481), t195680, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t195682 = get(get(self, NM(1341), SITE(128482)), NM(344), SITE(128483)); ({ const Value t195683[] = {get(self, NM(160), SITE(128484))}; invoke(t195682, NM(3174), SITE(128485), t195683, uint32_t(1)); }); });
(void)({ const bool t195684 = true; set(self, NM(1960), Value(t195684), SITE(128486)); t195684; });
return undefined;
}
// u 112250
Value w14697(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_88664 = c.fn->held_()[0];  Value m3_88674 = c[0]; 
return Value(({ Value t196020 = ({ Value t196019 = get(d_88664, NM(7), SITE(128808)); add(t196019, Value(({ double t196018 = (num(m3_88674) - num(element(get(d_88664, NM(84), SITE(128809)), 0.0))); (t196018 * num(get(d_88664, NM(730), SITE(128810)))); }))); }); (num(t196020) / num(get(self, NM(3227), SITE(128811)))); }));
}
// unbridged 116016
Value w14889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89309 = c[0]; 
Value l_89310 = get(self, NM(3263), SITE(129886));
if (((!truthy(l_89310) || less(X_89309, get(l_89310, NM(134), SITE(129887)), 0)) || less(X_89309, get(l_89310, NM(135), SITE(129888)), 1))) {
{
double a2_89312 = (num(X_89309) - 400.0); Value b_89313 = add(X_89309, Value(1600.0));
(void)(l_89310 = ({ const Value t197510 = made(SHAPE(2067), {Value(a2_89312), b_89313, ({ const Value t197508 = get(self, NM(4), SITE(129889)); ({ const Value t197509[] = {Value((a2_89312 - 5200.0)), add(b_89313, Value(900.0)), TX(83)}; invoke(t197508, NM(75), SITE(129890), t197509, uint32_t(3)); }); })}); set(self, NM(3263), t197510, SITE(129891)); t197510; }));
}
}
double u_89311 = 1.0;
for (Walk t197511(get(l_89310, NM(210), SITE(129892))); t197511.next();) { Value q2_89314 = t197511.now();
(void)(u_89311 = ({ double t197514 = u_89311; Jmin(t197514, num(({ const Value t197512[] = {Value(({ double t197513 = (num(get(q2_89314, NM(78), SITE(129893))) - num(X_89309)); Jmax(t197513, (num(X_89309) - num(get(q2_89314, NM(76), SITE(129894))))); })), Value(400.0), Value(800.0)}; call(G.ease_259, undefined, t197512, uint32_t(3)); }))); }));
}
return Value(u_89311);
}
// fold 116116
Value w14902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89403 = c[0]; Value k_89404 = c[1]; 
double a2_89405 = (num(k_89404) * G.PIECE_3969);
return Value(({ double t197667 = (truthy(({ const Value t197662 = self; ({ const Value t197663[] = {Value((num(k_89404) - 1.0))}; invoke(t197662, NM(1720), SITE(130009), t197663, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t197661[] = {Value((num(s2_89403) - a2_89405)), Value(0.0), Value(60.0)}; call(G.ease_259, undefined, t197661, uint32_t(3)); })))); Jmax(t197667, (truthy(({ const Value t197665 = self; ({ const Value t197666[] = {add(k_89404, Value(1.0))}; invoke(t197665, NM(1720), SITE(130010), t197666, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t197664[] = {Value(((a2_89405 + G.PIECE_3969) - num(s2_89403))), Value(0.0), Value(60.0)}; call(G.ease_259, undefined, t197664, uint32_t(3)); }))))); }));
}
// function 116322
Value w14924(const Call& c) { (void)c;   const double q2_89595 = num(c.fn->held_()[0]);  Value v_89597 = c[0]; 
return Value((num(v_89597) * q2_89595));
}
// function 117622
Value w15144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_90660 = c.fn->held_()[0]; const Value out10_90661 = c.fn->held_()[1]; const bool flip4_90780 = truthy(c.fn->held_()[2]); const Value c3_90779 = c.fn->held_()[3]; const Value p_90691 = c.fn->held_()[4]; const Value l0_90781 = c.fn->held_()[5];  Value x_90782 = c[0]; Value y_90783 = c[1]; 
if (truthy(get(i_90660, NM(105), SITE(132791)))) {
{
Value r_90784 = ({ const Value t200568 = self; ({ const Value t200569[] = {Value(({ Value t200571 = get(i_90660, NM(122), SITE(132792)); (num(t200571) - ({ Value t200570 = get(i_90660, NM(123), SITE(132793)); (num(t200570) * num(x_90782)); })); })), out10_90661}; invoke(t200568, NM(200), SITE(132794), t200569, uint32_t(2)); }); }); Value l_90785 = ({ const Value t200572[] = {r_90784, Value(({ Value t200574 = get(i_90660, NM(123), SITE(132795)); (num(t200574) * ({ double t200573 = std::fabs(num(get(i_90660, NM(426), SITE(132796)))); Jmax(t200573, num(add((less(get(i_90660, NM(123), SITE(132799)), Value(0.0), 0) ? get(r_90784, NM(1700), SITE(132797)) : get(r_90784, NM(1701), SITE(132798))), Value(12.0)))); })); }))}; call(G.bow2_3494, undefined, t200572, uint32_t(2)); });
return listed({({ Value t200575 = get(r_90784, NM(7), SITE(132800)); add(t200575, Value((num(get(r_90784, NM(167), SITE(132801))) * num(l_90785)))); }), add(Value(({ Value t200576 = get(i_90660, NM(215), SITE(132802)); (num(t200576) - num(get(out10_90661, NM(8), SITE(132803)))); })), y_90783), ({ Value t200577 = get(r_90784, NM(146), SITE(132804)); add(t200577, Value((num(get(r_90784, NM(153), SITE(132805))) * num(l_90785)))); })});
}
}
if (flip4_90780) {
(void)(x_90782 = Value(({ Value t200579 = ({ Value t200578 = get(c3_90779, NM(260), SITE(132806)); add(t200578, get(c3_90779, NM(261), SITE(132807))); }); (num(t200579) - num(x_90782)); })));
}
return listed({({ Value t200581 = get(p_90691, NM(7), SITE(132808)); add(t200581, Value(({ Value t200580 = get(p_90691, NM(167), SITE(132809)); (num(t200580) * num(add(l0_90781, x_90782))); }))); }), add(Value(({ Value t200582 = get(i_90660, NM(215), SITE(132810)); (num(t200582) - num(get(out10_90661, NM(8), SITE(132811)))); })), y_90783), ({ Value t200584 = get(p_90691, NM(146), SITE(132812)); add(t200584, Value(({ Value t200583 = get(p_90691, NM(153), SITE(132813)); (num(t200583) * num(add(l0_90781, x_90782))); }))); })});
}
// quad2 117769
Value f15168(Value L3_90993, Value a2_90994, Value b_90995, Value y02_90996, Value y12_90997, double ua_90998, double ub_90999, Value c2_90968) { 
double va_91000 = ({ double t200899 = (num(get(c2_90968, NM(263), SITE(133169))) - num(y02_90996)); (t200899 / ({ Value t200898 = get(c2_90968, NM(263), SITE(133170)); (num(t200898) - num(get(c2_90968, NM(262), SITE(133171)))); })); }); double vb_91001 = ({ double t200901 = (num(get(c2_90968, NM(263), SITE(133172))) - num(y12_90997)); (t200901 / ({ Value t200900 = get(c2_90968, NM(263), SITE(133173)); (num(t200900) - num(get(c2_90968, NM(262), SITE(133174)))); })); });
(void)({ const Value t200902 = L3_90993; ({ const Value t200903[] = {element(a2_90994, 0.0), add(element(a2_90994, 2.0), y02_90996), element(a2_90994, 1.0), Value(ua_90998), Value(va_91000), element(b_90995, 0.0), add(element(b_90995, 2.0), y02_90996), element(b_90995, 1.0), Value(ub_90999), Value(va_91000), element(b_90995, 0.0), add(element(b_90995, 2.0), y12_90997), element(b_90995, 1.0), Value(ub_90999), Value(vb_91001), element(a2_90994, 0.0), add(element(a2_90994, 2.0), y02_90996), element(a2_90994, 1.0), Value(ua_90998), Value(va_91000), element(b_90995, 0.0), add(element(b_90995, 2.0), y12_90997), element(b_90995, 1.0), Value(ub_90999), Value(vb_91001), element(a2_90994, 0.0), add(element(a2_90994, 2.0), y12_90997), element(a2_90994, 1.0), Value(ua_90998), Value(vb_91001)}; invoke(t200902, NM(2), SITE(133175), t200903, uint32_t(30)); }); });
return undefined;
}
// size 118165
Value w15206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_91266 = c[0]; Value h4_91267 = c[1]; Value f3_91268 = c[2]; Value dpr2_91269 = c[3]; 
Value f1_91270 = ({ const Value t201494 = get(self, NM(127), SITE(133807)); truthy(t201494) ? t201494 : Value((less(w_91266, h4_91267, 1) ? (num(h4_91267) * 0.86) : (num(w_91266) * 0.76))); }); double wide4_91271 = Jmin(num(f3_91268), (num(f1_91270) * 0.85)); double up6_91272 = (((G.TOP7_4008 * num(h4_91267)) / wide4_91271) + 0.27); double half6_91273 = ({ double t201495 = std::atan(((num(w_91266) / 2.0) / wide4_91271)); (t201495 + G.EDGE3_4013); }); double B13_91274 = ((2.0 * half6_91273) * num(f1_91270)); double A3_91275 = ((up6_91272 + G.DOWN_4007) * num(f1_91270)); double q2_91276 = Jmin(Jmin(Jmin(num(dpr2_91269), 2.0), (2048.0 / B13_91274)), std::sqrt((2700000.0 / (A3_91275 * B13_91274)))); double W9_91277 = Jround((B13_91274 * q2_91276)); double H6_91278 = Jround((A3_91275 * q2_91276)); double F7_91279 = (num(f1_91270) * q2_91276);
if (truthy(({ const Value t201501 = ({ const Value t201500 = ({ const Value t201497 = ({ const Value t201496 = get(self, NM(927), SITE(133808)); !truthy(t201496) ? t201496 : Value((std::fabs((num(get(self, NM(927), SITE(133809))) - W9_91277)) < (W9_91277 * 0.1))); }); !truthy(t201497) ? t201497 : Value((std::fabs((num(get(self, NM(317), SITE(133810))) - F7_91279)) < (F7_91279 * 0.2))); }); !truthy(t201500) ? t201500 : Value((({ double t201499 = ({ Value t201498 = get(self, NM(227), SITE(133811)); (num(t201498) / num(get(self, NM(317), SITE(133812)))); }); (t201499 - G.DOWN_4007); }) > (up6_91272 - 0.1))); }); !truthy(t201501) ? t201501 : Value(less(get(self, NM(227), SITE(133813)), Value((H6_91278 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t201502 = W9_91277; set(self, NM(927), Value(t201502), SITE(133814)); t201502; });
(void)({ const double t201503 = H6_91278; set(self, NM(227), Value(t201503), SITE(133815)); t201503; });
(void)({ const double t201504 = F7_91279; set(self, NM(317), Value(t201504), SITE(133816)); t201504; });
(void)({ const bool t201505 = true; set(self, NM(3315), Value(t201505), SITE(133817)); t201505; });
return undefined;
}
// _ 118449
Value w15235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91409 = c[0]; Value col_91410 = c[1]; Value a2_91411 = c[2]; 
(void)({ Value t201960 = get(self, NM(167), SITE(134267)); ({ const Value t201959 = ({ const Value t201957 = self; ({ const Value t201958[] = {col_91410, a2_91411}; invoke(t201957, NM(268), SITE(134266), t201958, uint32_t(2)); }); }); set(t201960, NM(27), t201959, SITE(134268)); t201959; }); });
(void)({ const Value t201961 = get(self, NM(167), SITE(134269)); ({ const Value t201962[] = {p_91409}; invoke(t201961, NM(188), SITE(134270), t201962, uint32_t(1)); }); });
return undefined;
}
// g 118484
Value w15242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91438 = c[0]; Value y02_91439 = c[1]; Value y12_91440 = c[2]; Value stops2_91441 = c[3]; 
if (truthy(({ const Value t202015 = get(self, NM(1206), SITE(134296)); !truthy(t202015) ? t202015 : ({ const Value t202013 = stops2_91441; ({ const Value t202014[] = {Value(function(w15243, "", 1, {}, 2))}; invoke(t202013, NM(56), SITE(134297), t202014, uint32_t(1)); }); }); }))) {
(void)({ const Value t202017 = element(({ const Value t202016[] = {d_91438}; call(G.path3_4022, undefined, t202016, uint32_t(1)); }), 0.0); set(self, NM(99), t202017, SITE(134298)); t202017; });
}
(void)({ const Value t202018 = self; ({ const Value t202019[] = {element(({ const Value t202020[] = {d_91438}; call(G.path3_4022, undefined, t202020, uint32_t(1)); }), 0.0), ({ const Value t202021 = get(self, NM(167), SITE(134299)); ({ const Value t202022[] = {Value(0.0), y02_91439, Value(0.0), y12_91440}; invoke(t202021, NM(300), SITE(134300), t202022, uint32_t(4)); }); }), stops2_91441}; invoke(t202018, NM(3337), SITE(134301), t202019, uint32_t(3)); }); });
return undefined;
}
// people 118554
Value w15256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(get(get(self, NM(150), SITE(134386)), NM(724), SITE(134387))));
}
// function 119797
Value w15288(const Call& c) { Globals& G = *now_; (void)c;   const Value p_91618 = c.fn->held_()[0]; const Value o_91619 = c.fn->held_()[1];  Value q2_91620 = c[0]; Value i_91621 = c[1]; 
if (((!truthy(element(q2_91620, 2.0)) || !truthy(i_91621)) || equal(i_91621, Value((num(lengthOf(p_91618, SITE(134433))) - 1.0))))) {
return ({ const Value t202272 = o_91619; ({ const Value t202273[] = {listed({element(q2_91620, 0.0), element(q2_91620, 1.0)})}; invoke(t202272, NM(2), SITE(134434), t202273, uint32_t(1)); }); });
}
Value a2_91623 = f15289(element(p_91618, (num(i_91621) - 1.0)), q2_91620); Value b_91624 = f15289(element(p_91618, add(i_91621, Value(1.0))), q2_91620);
if ((equal(i_91621, Value((num(lengthOf(p_91618, SITE(134435))) - 2.0))) && !truthy(element(element(p_91618, add(i_91621, Value(1.0))), 0.0)))) {
{
Value h4_91628 = element(element(p_91618, add(i_91621, Value(1.0))), 1.0);
{ double t_91631 = 0.0;
for (; (t_91631 < 1.01); (void)(t_91631 = (t_91631 + 0.2))) {
(void)({ const Value t202275 = o_91619; ({ const Value t202276[] = {listed({({ const Value t202277[] = {Value(({ double t202284 = ({ double t202281 = ({ Value t202278 = element(a2_91623, 0.0); (num(t202278) * Jpow((1.0 - t_91631), 2.0)); }); (t202281 + ({ double t202280 = ({ double t202279 = (2.0 * num(element(q2_91620, 0.0))); (t202279 * t_91631); }); (t202280 * (1.0 - t_91631)); })); }); (t202284 + ({ double t202283 = ({ Value t202282 = element(b_91624, 0.0); (num(t202282) * t_91631); }); (t202283 * t_91631); })); }))}; call(G.N4_4041, undefined, t202277, uint32_t(1)); }), ({ const Value t202285[] = {Value(({ double t202292 = ({ double t202289 = ({ Value t202286 = element(a2_91623, 1.0); (num(t202286) * Jpow((1.0 - t_91631), 2.0)); }); (t202289 + ({ double t202288 = ({ double t202287 = (2.0 * num(element(q2_91620, 1.0))); (t202287 * t_91631); }); (t202288 * (1.0 - t_91631)); })); }); (t202292 + ({ double t202291 = ({ Value t202290 = element(b_91624, 1.0); (num(t202290) * t_91631); }); (t202291 * t_91631); })); }))}; call(G.N4_4041, undefined, t202285, uint32_t(1)); })})}; invoke(t202275, NM(2), SITE(134436), t202276, uint32_t(1)); }); });
} }
const Value t202293 = listOf(element(o_91619, (num(lengthOf(o_91619, SITE(134437))) - 1.0))); Value x_91629 = element(t202293, 0.0); Value y_91630 = element(t202293, 1.0);
for (Walk t202294(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t202294.next();) { Value t_91632 = t202294.now();
(void)({ const Value t202295 = o_91619; ({ const Value t202296[] = {listed({({ const Value t202297[] = {Value((num(x_91629) * num(t_91632)))}; call(G.N4_4041, undefined, t202297, uint32_t(1)); }), ({ const Value t202298[] = {Value((num(h4_91628) - (((num(h4_91628) - num(y_91630)) * num(t_91632)) * num(t_91632))))}; call(G.N4_4041, undefined, t202298, uint32_t(1)); })})}; invoke(t202295, NM(2), SITE(134438), t202296, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_91633 = 0.0;
for (; (t_91633 < 1.01); (void)(t_91633 = (t_91633 + 0.2))) {
(void)({ const Value t202300 = o_91619; ({ const Value t202301[] = {listed({({ const Value t202302[] = {Value(({ double t202309 = ({ double t202306 = ({ Value t202303 = element(a2_91623, 0.0); (num(t202303) * Jpow((1.0 - t_91633), 2.0)); }); (t202306 + ({ double t202305 = ({ double t202304 = (2.0 * num(element(q2_91620, 0.0))); (t202304 * t_91633); }); (t202305 * (1.0 - t_91633)); })); }); (t202309 + ({ double t202308 = ({ Value t202307 = element(b_91624, 0.0); (num(t202307) * t_91633); }); (t202308 * t_91633); })); }))}; call(G.N4_4041, undefined, t202302, uint32_t(1)); }), ({ const Value t202310[] = {Value(({ double t202317 = ({ double t202314 = ({ Value t202311 = element(a2_91623, 1.0); (num(t202311) * Jpow((1.0 - t_91633), 2.0)); }); (t202314 + ({ double t202313 = ({ double t202312 = (2.0 * num(element(q2_91620, 1.0))); (t202312 * t_91633); }); (t202313 * (1.0 - t_91633)); })); }); (t202317 + ({ double t202316 = ({ Value t202315 = element(b_91624, 1.0); (num(t202315) * t_91633); }); (t202316 * t_91633); })); }))}; call(G.N4_4041, undefined, t202310, uint32_t(1)); })})}; invoke(t202300, NM(2), SITE(134439), t202301, uint32_t(1)); }); });
} }
return undefined;
}
// lid 121138
Value w15384(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91884 = c[0]; 
(void)({ const Value t203595 = P16_91884; ({ const Value t203596[] = {({ const Value t203597[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_4043, undefined, t203597, uint32_t(5)); }), TX(2649), Value(0.85)}; invoke(t203595, NM(208), SITE(134825), t203596, uint32_t(3)); }); });
return undefined;
}
// face 121443
Value w15408(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91931 = c[0]; 
(void)({ const Value t203909 = P16_91931; ({ const Value t203910[] = {({ const Value t203911[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx2_4044, undefined, t203911, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203909, NM(208), SITE(134913), t203910, uint32_t(2)); }); });
return undefined;
}
// nose 122910
Value w15519(const Call& c) { (void)c;     Value P16_92191 = c[0]; 
(void)f4951(P16_92191, TX(404), made(SHAPE(2142), {Value(304.0)}));
return undefined;
}
// back 124487
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92509 = c[0]; 
Value d_92510 = ({ const Value t207288[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx2_4044, undefined, t207288, uint32_t(5)); });
(void)({ const Value t207289 = P16_92509; ({ const Value t207290[] = {d_92510, Value(0.7), TX(2593), Value(0.8)}; invoke(t207289, NM(210), SITE(136024), t207290, uint32_t(4)); }); });
(void)({ const Value t207291 = P16_92509; ({ const Value t207292[] = {({ const Value t207293[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx2_4044, undefined, t207293, uint32_t(5)); }), TX(2598)}; invoke(t207291, NM(208), SITE(136025), t207292, uint32_t(2)); }); });
(void)({ const Value t207294[] = {P16_92509, TX(47), ({ const Value t207295[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx2_4044, undefined, t207295, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207294, uint32_t(3)); });
(void)({ const Value t207296[] = {P16_92509, TX(1954), ({ const Value t207297[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx2_4044, undefined, t207297, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207296, uint32_t(3)); });
return undefined;
}
// function 124716
Value w15657(const Call& c) { (void)c;   const Value P16_92550 = c.fn->held_()[0];   
return f4948(P16_92550, 124.0, 138.0, 112.0);
}
// front 130261
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93915 = c[0]; 
Value D10_93916 = ({ const Value t218318[] = {G.F35_4272}; call(G.sym_4251, undefined, t218318, uint32_t(1)); });
(void)({ const Value t218319 = P16_93915; ({ const Value t218320[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t218319, NM(723), SITE(139849), t218320, uint32_t(3)); }); });
(void)({ const Value t218321 = P16_93915; ({ const Value t218322[] = {D10_93916}; invoke(t218321, NM(208), SITE(139850), t218322, uint32_t(1)); }); });
(void)({ const Value t218323[] = {P16_93915, D10_93916, Value(84.7), Value(19.0), Value(137.5)}; call(G.round13_4255, undefined, t218323, uint32_t(5)); });
(void)({ const Value t218324[] = {P16_93915, D10_93916, Value(21.0), Value(25.0), Value(30.0), TX(307), Value(0.2)}; call(G.band6_4256, undefined, t218324, uint32_t(7)); });
Value W9_93917 = TX(11465);
(void)({ const Value t218325[] = {P16_93915, W9_93917, TX(11466), Value(92.0), Value(129.0)}; call(G.pane7_4258, undefined, t218325, uint32_t(5)); });
(void)({ const Value t218326 = P16_93915; ({ const Value t218327[] = {TX(11467), Value(0.9), TX(260), Value(1.0)}; invoke(t218326, NM(210), SITE(139851), t218327, uint32_t(4)); }); });
(void)({ const Value t218328 = P16_93915; ({ const Value t218329[] = {TX(11468), Value(0.9), TX(260), Value(1.0)}; invoke(t218328, NM(210), SITE(139852), t218329, uint32_t(4)); }); });
Value N8_93918 = TX(11469);
(void)({ const Value t218330 = P16_93915; ({ const Value t218331[] = {N8_93918, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(307), Value(0.65)}), listed({Value(0.45), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.18)})})}; invoke(t218330, NM(271), SITE(139853), t218331, uint32_t(4)); }); });
(void)({ const Value t218332 = P16_93915; ({ const Value t218333[] = {TX(11470), Value(0.5), TX(2593), Value(0.8)}; invoke(t218332, NM(574), SITE(139854), t218333, uint32_t(4)); }); });
(void)({ const Value t218334 = P16_93915; ({ const Value t218335[] = {TX(11471), Value(1.5), TX(373), Value(0.28)}; invoke(t218334, NM(574), SITE(139855), t218335, uint32_t(4)); }); });
(void)({ const Value t218336 = P16_93915; ({ const Value t218337[] = {({ const Value t218338[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_4253, undefined, t218338, uint32_t(4)); }), TX(260), Value(0.8)}; invoke(t218336, NM(135), SITE(139856), t218337, uint32_t(3)); }); });
Value G17_93919 = TX(11472);
(void)({ const Value t218339 = P16_93915; ({ const Value t218340[] = {G17_93919, TX(2636)}; invoke(t218339, NM(208), SITE(139857), t218340, uint32_t(2)); }); });
(void)({ const Value t218341 = P16_93915; ({ const Value t218342[] = {G17_93919, Value(0.4), TX(2593), Value(0.8)}; invoke(t218341, NM(210), SITE(139858), t218342, uint32_t(4)); }); });
(void)({ const Value t218343 = P16_93915; ({ const Value t218344[] = {TX(11473), TX(260)}; invoke(t218343, NM(208), SITE(139859), t218344, uint32_t(2)); }); });
for (Walk t218345(listed({Value(67.2), Value(70.8)})); t218345.next();) { Value y_93923 = t218345.now();
(void)({ const Value t218346 = P16_93915; ({ const Value t218347[] = {glue({TX(11474), y_93923, TX(11475), add(y_93923, Value(0.5)), TX(11476), add(y_93923, Value(0.5)), TX(11477), y_93923}), Value(1.1), TX(2620), Value(0.8)}; invoke(t218346, NM(210), SITE(139860), t218347, uint32_t(4)); }); });
}
Value L3_93920 = TX(11478);
(void)({ const Value t218348 = P16_93915; ({ const Value t218349[] = {L3_93920, TX(260)}; invoke(t218348, NM(135), SITE(139861), t218349, uint32_t(2)); }); });
(void)({ const Value t218350 = P16_93915; ({ const Value t218351[] = {TX(11479), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t218350, NM(135), SITE(139862), t218351, uint32_t(2)); }); });
(void)({ const Value t218352 = P16_93915; ({ const Value t218353[] = {({ const Value t218354[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_4253, undefined, t218354, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t218352, NM(135), SITE(139863), t218353, uint32_t(2)); }); });
(void)({ const Value t218355 = P16_93915; ({ const Value t218356[] = {TX(230), ({ const Value t218357[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_4253, undefined, t218357, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t218355, NM(292), SITE(139864), t218356, uint32_t(3)); }); });
(void)({ const Value t218358 = P16_93915; ({ const Value t218359[] = {TX(11480), Value(0.35), TX(2620), Value(0.7)}; invoke(t218358, NM(574), SITE(139865), t218359, uint32_t(4)); }); });
(void)({ const Value t218360 = P16_93915; ({ const Value t218361[] = {TX(1954), TX(11481), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t218360, NM(292), SITE(139866), t218361, uint32_t(3)); }); });
{ double x_93924 = 66.0;
for (; (x_93924 < 79.0); (void)(x_93924 = (x_93924 + 1.7))) {
(void)({ const Value t218363 = P16_93915; ({ const Value t218364[] = {glue({TX(278), Value(x_93924), TX(11482), Value(x_93924), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_93924 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2620), Value(0.55)}; invoke(t218363, NM(574), SITE(139867), t218364, uint32_t(4)); }); });
} }
(void)({ const Value t218365 = P16_93915; ({ const Value t218366[] = {L3_93920, Value(0.45), TX(2593), Value(0.8)}; invoke(t218365, NM(574), SITE(139868), t218366, uint32_t(4)); }); });
(void)({ const Value t218367 = P16_93915; ({ const Value t218368[] = {TX(11483), Value(0.4), TX(2593), Value(0.6)}; invoke(t218367, NM(574), SITE(139869), t218368, uint32_t(4)); }); });
(void)({ const Value t218369 = P16_93915; ({ const Value t218370[] = {TX(11484), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t218369, NM(271), SITE(139870), t218370, uint32_t(4)); }); });
Value K_93921 = TX(11485);
(void)({ const Value t218371 = P16_93915; ({ const Value t218372[] = {K_93921, TX(2598)}; invoke(t218371, NM(135), SITE(139871), t218372, uint32_t(2)); }); });
(void)({ const Value t218373 = P16_93915; ({ const Value t218374[] = {K_93921, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t218373, NM(1871), SITE(139872), t218374, uint32_t(4)); }); });
(void)({ const Value t218375 = P16_93915; ({ const Value t218376[] = {K_93921, Value(0.4), TX(2593), Value(0.7)}; invoke(t218375, NM(574), SITE(139873), t218376, uint32_t(4)); }); });
Value M7_93922 = TX(11486);
(void)({ const Value t218377 = P16_93915; ({ const Value t218378[] = {M7_93922, TX(260)}; invoke(t218377, NM(208), SITE(139874), t218378, uint32_t(2)); }); });
for (Walk t218379(listed({Value(31.6), Value(35.0)})); t218379.next();) { Value y_93925 = t218379.now();
(void)({ const Value t218380 = P16_93915; ({ const Value t218381[] = {glue({TX(11487), y_93925, TX(11488), y_93925}), Value(0.7), TX(2620), Value(0.5)}; invoke(t218380, NM(210), SITE(139875), t218381, uint32_t(4)); }); });
}
(void)({ const Value t218382 = P16_93915; ({ const Value t218383[] = {M7_93922, Value(0.45), TX(2593), Value(0.7)}; invoke(t218382, NM(210), SITE(139876), t218383, uint32_t(4)); }); });
(void)({ const Value t218384 = P16_93915; ({ const Value t218385[] = {({ const Value t218386[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4254, undefined, t218386, uint32_t(5)); }), TX(260)}; invoke(t218384, NM(208), SITE(139877), t218385, uint32_t(2)); }); });
(void)({ const Value t218387 = P16_93915; ({ const Value t218388[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t218387, NM(635), SITE(139878), t218388, uint32_t(4)); }); });
return undefined;
}
// front 132510
Value w15995(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94491 = c[0]; 
(void)({ const Value t222221 = P16_94491; ({ const Value t222222[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t222221, NM(723), SITE(141379), t222222, uint32_t(3)); }); });
(void)({ const Value t222223 = P16_94491; ({ const Value t222224[] = {TX(12246), TX(260)}; invoke(t222223, NM(208), SITE(141380), t222224, uint32_t(2)); }); });
Value O2_94492 = ({ const Value t222225[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_4283, undefined, t222225, uint32_t(1)); });
(void)({ const Value t222226[] = {P16_94491, O2_94492, Value(90.75), Value(131.5), made(SHAPE(2148), {Value(0.45), Value(0.3)})}; call(G.shell3_4287, undefined, t222226, uint32_t(5)); });
(void)({ const Value t222227[] = {P16_94491, ({ const Value t222228[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_4283, undefined, t222228, uint32_t(1)); }), ({ const Value t222229[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4283, undefined, t222229, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane8_4288, undefined, t222227, uint32_t(5)); });
(void)({ const Value t222230 = P16_94491; ({ const Value t222231[] = {TX(12247), Value(1.0), TX(260)}; invoke(t222230, NM(210), SITE(141381), t222231, uint32_t(3)); }); });
(void)({ const Value t222232 = P16_94491; ({ const Value t222233[] = {TX(12248), Value(1.0), TX(260)}; invoke(t222232, NM(210), SITE(141382), t222233, uint32_t(3)); }); });
(void)({ const Value t222234 = P16_94491; ({ const Value t222235[] = {({ const Value t222236[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4283, undefined, t222236, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(307), Value(0.75)}), listed({Value(0.45), TX(307), Value(0.35)}), listed({Value(1.0), TX(373), Value(0.15)})})}; invoke(t222234, NM(271), SITE(141383), t222235, uint32_t(4)); }); });
(void)({ const Value t222237[] = {P16_94491, TX(12249), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.6)}), listed({Value(1.0), TX(373), Value(0.35)})})}; call(G.side4_4291, undefined, t222237, uint32_t(5)); });
for (Walk t222238(listed({Value(1.0)})); t222238.next();) { Value x_94498 = t222238.now();
(void)({ const Value t222239 = P16_94491; ({ const Value t222240[] = {TX(12250), Value(0.5), TX(373), Value(0.7)}; invoke(t222239, NM(574), SITE(141384), t222240, uint32_t(4)); }); });
}
(void)({ const Value t222241 = P16_94491; ({ const Value t222242[] = {TX(12251), Value(0.95), TX(260), Value(0.85)}; invoke(t222241, NM(210), SITE(141385), t222242, uint32_t(4)); }); });
(void)({ const Value t222243 = P16_94491; ({ const Value t222244[] = {TX(12252), Value(0.6), TX(260), Value(0.75)}; invoke(t222243, NM(574), SITE(141386), t222244, uint32_t(4)); }); });
(void)({ const Value t222245 = P16_94491; ({ const Value t222246[] = {TX(12253), Value(0.4), TX(2593), Value(0.55)}; invoke(t222245, NM(574), SITE(141387), t222246, uint32_t(4)); }); });
(void)({ const Value t222247[] = {P16_94491, TX(12254), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.35), TX(307), Value(0.5)}), listed({Value(0.7), TX(373), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.4)})})}; call(G.side4_4291, undefined, t222247, uint32_t(5)); });
Value L3_94493 = TX(12255);
(void)({ const Value t222248 = P16_94491; ({ const Value t222249[] = {TX(12256), TX(307), Value(0.45)}; invoke(t222248, NM(135), SITE(141388), t222249, uint32_t(3)); }); });
(void)({ const Value t222250 = P16_94491; ({ const Value t222251[] = {TX(12257), Value(0.4), TX(373), Value(0.5)}; invoke(t222250, NM(574), SITE(141389), t222251, uint32_t(4)); }); });
(void)({ const Value t222252 = P16_94491; ({ const Value t222253[] = {L3_94493, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t222252, NM(135), SITE(141390), t222253, uint32_t(2)); }); });
Value i_94494 = TX(12258);
(void)({ const Value t222254 = P16_94491; ({ const Value t222255[] = {i_94494, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t222254, NM(135), SITE(141391), t222255, uint32_t(2)); }); });
(void)({ const Value t222256 = P16_94491; ({ const Value t222257[] = {i_94494, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t222256, NM(1871), SITE(141392), t222257, uint32_t(4)); }); });
(void)({ const Value t222258 = P16_94491; ({ const Value t222259[] = {TX(12259), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t222258, NM(135), SITE(141393), t222259, uint32_t(2)); }); });
(void)({ const Value t222260 = P16_94491; ({ const Value t222261[] = {({ const Value t222262[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4285, undefined, t222262, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t222260, NM(135), SITE(141394), t222261, uint32_t(2)); }); });
(void)({ const Value t222263 = P16_94491; ({ const Value t222264[] = {({ const Value t222265[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4285, undefined, t222265, uint32_t(5)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t222263, NM(574), SITE(141395), t222264, uint32_t(4)); }); });
(void)({ const Value t222266 = P16_94491; ({ const Value t222267[] = {({ const Value t222268[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_4286, undefined, t222268, uint32_t(3)); }), TX(260)}; invoke(t222266, NM(135), SITE(141396), t222267, uint32_t(2)); }); });
(void)({ const Value t222269 = P16_94491; ({ const Value t222270[] = {TX(230), ({ const Value t222271[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_4286, undefined, t222271, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t222269, NM(292), SITE(141397), t222270, uint32_t(3)); }); });
if (!truthy(({ const Value t222272[] = {P16_94491, TX(230)}; call(G.on2_4289, undefined, t222272, uint32_t(2)); }))) {
(void)({ const Value t222273 = P16_94491; ({ const Value t222274[] = {({ const Value t222275[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_4286, undefined, t222275, uint32_t(3)); }), TX(281), Value(0.7)}; invoke(t222273, NM(135), SITE(141398), t222274, uint32_t(3)); }); });
}
(void)({ const Value t222276 = P16_94491; ({ const Value t222277[] = {TX(9024), ({ const Value t222278[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_4286, undefined, t222278, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t222276, NM(292), SITE(141399), t222277, uint32_t(3)); }); });
(void)({ const Value t222279 = P16_94491; ({ const Value t222280[] = {({ const Value t222281[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_4286, undefined, t222281, uint32_t(3)); }), TX(260), Value(0.5)}; invoke(t222279, NM(135), SITE(141400), t222280, uint32_t(3)); }); });
(void)({ const Value t222282 = P16_94491; ({ const Value t222283[] = {TX(1954), TX(12260), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t222282, NM(292), SITE(141401), t222283, uint32_t(3)); }); });
for (Walk t222284(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t222284.next();) { Value x_94499 = t222284.now();
(void)({ const Value t222285 = P16_94491; ({ const Value t222286[] = {glue({TX(278), x_94499, TX(11158), add(x_94499, Value(0.6)), TX(12261)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t222285, NM(574), SITE(141402), t222286, uint32_t(4)); }); });
}
(void)({ const Value t222287 = P16_94491; ({ const Value t222288[] = {TX(12262), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t222287, NM(574), SITE(141403), t222288, uint32_t(4)); }); });
(void)({ const Value t222289 = P16_94491; ({ const Value t222290[] = {TX(12263), TX(281), Value(0.22)}; invoke(t222289, NM(135), SITE(141404), t222290, uint32_t(3)); }); });
(void)({ const Value t222291 = P16_94491; ({ const Value t222292[] = {L3_94493, Value(0.5), TX(260), Value(0.85)}; invoke(t222291, NM(574), SITE(141405), t222292, uint32_t(4)); }); });
(void)({ const Value t222293 = P16_94491; ({ const Value t222294[] = {({ const Value t222295[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_4283, undefined, t222295, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.45), TX(307), Value(0.25)}), listed({Value(0.8), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.0)})})}; invoke(t222293, NM(271), SITE(141406), t222294, uint32_t(4)); }); });
(void)({ const Value t222296 = P16_94491; ({ const Value t222297[] = {TX(12264), TX(373), Value(0.55)}; invoke(t222296, NM(135), SITE(141407), t222297, uint32_t(3)); }); });
(void)({ const Value t222298 = P16_94491; ({ const Value t222299[] = {TX(12264), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(307), Value(0.5)}), listed({Value(1.0), TX(1867), Value(0.3)})})}; invoke(t222298, NM(1871), SITE(141408), t222299, uint32_t(4)); }); });
(void)({ const Value t222300 = P16_94491; ({ const Value t222301[] = {TX(12265), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t222300, NM(574), SITE(141409), t222301, uint32_t(4)); }); });
Value e_94495 = TX(12266);
(void)({ const Value t222302 = P16_94491; ({ const Value t222303[] = {e_94495, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(373), Value(0.05)}), listed({Value(0.8), TX(373), Value(0.3)}), listed({Value(1.0), TX(1867), Value(0.7)})})}; invoke(t222302, NM(271), SITE(141410), t222303, uint32_t(4)); }); });
(void)({ const Value t222304 = P16_94491; ({ const Value t222305[] = {TX(12267), Value(0.4), TX(2593), Value(0.5)}; invoke(t222304, NM(574), SITE(141411), t222305, uint32_t(4)); }); });
Value m3_94496 = TX(12268);
(void)({ const Value t222306 = P16_94491; ({ const Value t222307[] = {m3_94496, TX(260)}; invoke(t222306, NM(208), SITE(141412), t222307, uint32_t(2)); }); });
for (Walk t222308(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t222308.next();) { const Value t222309 = listOf(t222308.now()); Value y_94500 = element(t222309, 0.0); Value x_94501 = element(t222309, 1.0);
(void)({ const Value t222310 = P16_94491; ({ const Value t222311[] = {glue({TX(278), Value((-num(x_94501))), TX(1), add(y_94500, Value(0.4)), TX(12269), Value((num(y_94500) - 0.4)), TX(9208), Value((num(y_94500) - 0.4)), TX(249), x_94501, TX(1), add(y_94500, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t222310, NM(210), SITE(141413), t222311, uint32_t(4)); }); });
}
(void)({ const Value t222312 = P16_94491; ({ const Value t222313[] = {TX(12270), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t222312, NM(574), SITE(141414), t222313, uint32_t(4)); }); });
(void)({ const Value t222314 = P16_94491; ({ const Value t222315[] = {TX(12271), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t222314, NM(574), SITE(141415), t222315, uint32_t(4)); }); });
(void)({ const Value t222316 = P16_94491; ({ const Value t222317[] = {m3_94496, Value(0.5), TX(260), Value(0.8)}; invoke(t222316, NM(210), SITE(141416), t222317, uint32_t(4)); }); });
Value b_94497 = TX(12272);
(void)({ const Value t222318 = P16_94491; ({ const Value t222319[] = {b_94497, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.6), TX(307), Value(0.6)}), listed({Value(1.0), TX(373), Value(0.3)})})}; invoke(t222318, NM(271), SITE(141417), t222319, uint32_t(4)); }); });
(void)({ const Value t222320 = P16_94491; ({ const Value t222321[] = {TX(12273), Value(0.35), TX(2593), Value(0.4)}; invoke(t222320, NM(210), SITE(141418), t222321, uint32_t(4)); }); });
(void)({ const Value t222322 = P16_94491; ({ const Value t222323[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t222322, NM(635), SITE(141419), t222323, uint32_t(4)); }); });
return undefined;
}
// cell 132632
Value w16000(const Call& c) { (void)c;     Value t_94518 = c[0]; 
return Value(!truthy(get(t_94518, NM(2393), SITE(141460))));
}
// rgb9 135570
Value w16114(const Call& c) { (void)c;     Value h4_95290 = c[0]; 
return ({ const Value t227773 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t227774[] = {Value(function(w16115, "", 1, {h4_95290}, 2))}; invoke(t227773, NM(16), SITE(143425), t227774, uint32_t(1)); }); });
}
// free 137112
Value w16286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_96163 = c[0]; 
if (truthy(m3_96163)) {
(void)({ const Value t230237 = get(self, NM(3349), SITE(144233)); ({ const Value t230238[] = {listed({TX(4821), get(m3_96163, NM(50), SITE(144234))})}; invoke(t230237, NM(2), SITE(144235), t230238, uint32_t(1)); }); });
}
return undefined;
}
// end 137416
Value w16323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4414 = ({ Value t230592 = get(self, NM(87), SITE(144692)); f16324(t230592, G.spare2_4414); }));
(void)(G.spare22_4415 = ({ Value t230593 = get(self, NM(668), SITE(144693)); f16324(t230593, G.spare22_4415); }));
(void)({ const Value t230595 = ({ const Value t230594 = null; set(self, NM(668), t230594, SITE(144694)); t230594; }); set(self, NM(87), t230595, SITE(144695)); t230595; });
(void)({ const Value t230596[] = {G.tired_4417}; call(global(NM(1253), SITE(144696)), undefined, t230596, uint32_t(1)); });
(void)(G.tired_4417 = ({ const Value t230597[] = {Value(function(w16325, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(583), SITE(144697)), undefined, t230597, uint32_t(2)); }));
return undefined;
}
// waits 137963
Value w16387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96562 = c[0]; Value ms_96563 = c[1]; 
if (less(ms_96563, Value(40.0), 0)) {
(void)({ const bool t231297 = false; set(self, NM(2155), Value(t231297), SITE(145290)); t231297; });
}
if (truthy(({ const bool t231298 = less(ms_96563, Value(3000.0), 1); t231298 ? Value(t231298) : get(self, NM(2155), SITE(145291)); }))) {
return Value(false);
}
Value t_96564 = get(({ const Value t231299 = get(self, NM(4), SITE(145292)); ({ const Value t231300[] = {s2_96562}; invoke(t231299, NM(126), SITE(145293), t231300, uint32_t(1)); }); }), NM(1022), SITE(145294));
if ((!truthy(({ const Value t231301[] = {get(self, NM(4), SITE(145295)), s2_96562}; call(G.domeAt_2964, undefined, t231301, uint32_t(2)); })) && !truthy(({ Value t231303; t231303 = ({ const Value t231305 = ({ const Value t231304 = t_96564; if (t231304.none()) goto L231302; get(t231304, NM(77), SITE(145296)); }); ({ const Value t231306[] = {Value(function(w16388, "", 1, {s2_96562}, 2))}; invoke(t231305, NM(56), SITE(145297), t231306, uint32_t(1)); }); }); L231302: t231303; })))) {
return Value(false);
}
for (Walk t231307(({ const Value t231308 = get(get(get(self, NM(1428), SITE(145298)), NM(1733), SITE(145299)), NM(224), SITE(145300)); invoke(t231308, NM(1336), SITE(145301), nullptr, uint32_t(0)); })); t231307.next();) { Value q2_96566 = t231307.now();
if (truthy(({ const bool t231312 = (less(add(get(q2_96566, NM(78), SITE(145302)), Value(100.0)), s2_96562, 1) && ({ Value t231309 = get(q2_96566, NM(78), SITE(145303)); less(t231309, add(s2_96562, Value(300.0)), 0); })); !t231312 ? Value(t231312) : ({ const Value t231310 = get(q2_96566, NM(472), SITE(145304)); ({ const Value t231311[] = {Value(function(w16389, "", 1, {}, 2))}; invoke(t231310, NM(56), SITE(145305), t231311, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t231313 = true; set(self, NM(2155), Value(t231313), SITE(145306)); t231313; });
return Value(false);
}
}
}
return Value(true);
}
// rooms 138131
Value w16407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_96693 = get(get(self, NM(1428), SITE(145531)), NM(1238), SITE(145532)); Value w_96694 = get(self, NM(4), SITE(145533)); Value v_96695 = get(self, NM(1128), SITE(145534));
Box* n3_96696 = box(Value(0.0));

for (Walk t231606(get(self, NM(75), SITE(145535))); t231606.next();) { Value q2_96705 = t231606.now();
{
Value S37_96706 = ({ const Value t231607[] = {w_96694, q2_96705}; call(G.lockState_2954, undefined, t231607, uint32_t(2)); }); double jr_96707 = ((30.0 - num(({ const Value t231608[] = {({ const Value t231609 = w_96694; ({ const Value t231610[] = {get(q2_96705, NM(134), SITE(145536))}; invoke(t231609, NM(154), SITE(145537), t231610, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231608, uint32_t(1)); }))) + 1.14); double jl_96708 = (-8.13);
{ Value i_96709 = get(q2_96705, NM(1625), SITE(145538));
for (; truthy(({ const double t231612 = num(i_96709); i_96709 = Value((t231612 - 1.0)); t231612; })); ) {
{
Value a2_96710 = add(({ Value t231613 = get(q2_96705, NM(1624), SITE(145539)); element(t231613, i_96709); }), Value(0.62)); double b_96711 = (num(({ Value t231614 = get(q2_96705, NM(1624), SITE(145540)); element(t231614, add(i_96709, Value(1.0))); })) - 0.62);
if (((b_96711 < (num(s2_96693) - 8.0)) || less(a2_96710, add(s2_96693, Value(700.0)), 1))) {
continue;
}
Value p_96712 = ({ Value t231615 = get(S37_96706, NM(259), SITE(145541)); element(t231615, i_96709); }); Value T5_96713 = (truthy(get(q2_96705, NM(123), SITE(145542))) ? ({ const Value t231616[] = {p_96712}; call(G.tone_3115, undefined, t231616, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_96714 = ((std::fabs(num(({ Value t231617 = get(S37_96706, NM(253), SITE(145545)); element(t231617, i_96709); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1428), SITE(145543)), NM(1314), SITE(145544))) * 7.0)))) : 0.0); double k_96715 = ((0.05 + (0.2 * (1.0 - num(p_96712)))) + (0.08 * beat3_96714)); Value P16_96716 = Value(function(w16409, "P16", 1, {Value(jl_96708), Value(jr_96707), self}, 2));
{ double x_96719 = Jmax(num(a2_96710), (num(s2_96693) - 10.0)); Value was_96720 = ({ const Value t231619[] = {Value(x_96719)}; call(P16_96716, undefined, t231619, uint32_t(1)); });
for (; (x_96719 < (b_96711 - 0.01)); ) {
{
(void)(x_96719 = Jmin(b_96711, (x_96719 + 12.0)));
Value to2_96721 = ({ const Value t231620[] = {Value(x_96719)}; call(P16_96716, undefined, t231620, uint32_t(1)); });
{ double e_96722 = 0.0;
for (; (e_96722 < 3.0); (e_96722 = (e_96722 + 1.0))) {
(void)({ Value t231624 = ({ Value t231622 = was_96720; element(t231622, e_96722); }); Value t231625 = element(to2_96721, e_96722); Value t231626 = element(to2_96721, (e_96722 + 1.0)); Value t231627 = ({ Value t231623 = was_96720; element(t231623, (e_96722 + 1.0)); }); f16408(t231624, t231625, t231626, t231627, T5_96713, ((e_96722 == 1.0) ? (k_96715 * 1.2) : k_96715), n3_96696, v_96695); });
} }
(void)(was_96720 = to2_96721);
}
} }
Value W9_96717 = ({ const Value t231628[] = {T5_96713, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc13_4444, undefined, t231628, uint32_t(3)); });
{ double x_96723 = (std::floor((b_96711 / 6.0)) * 6.0);
for (; less(Value(x_96723), a2_96710, 1); (void)(x_96723 = (x_96723 - 6.0))) {
if (((({ double t231630 = (x_96723 - 1.9); less(Value(t231630), add(a2_96710, Value(0.4)), 1); }) && ((x_96723 + 1.9) < (b_96711 - 0.4))) && ({ double t231631 = x_96723; (t231631 > (num(s2_96693) - 8.0)); }))) {
(void)({ Value t231640 = ({ const Value t231632 = self; ({ const Value t231633[] = {Value((x_96723 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t231632, NM(54), SITE(145546), t231633, uint32_t(3)); }); }); Value t231641 = ({ const Value t231634 = self; ({ const Value t231635[] = {Value((x_96723 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t231634, NM(54), SITE(145547), t231635, uint32_t(3)); }); }); Value t231642 = ({ const Value t231636 = self; ({ const Value t231637[] = {Value((x_96723 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t231636, NM(54), SITE(145548), t231637, uint32_t(3)); }); }); f16408(t231640, t231641, t231642, ({ const Value t231638 = self; ({ const Value t231639[] = {Value((x_96723 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t231638, NM(54), SITE(145549), t231639, uint32_t(3)); }); }), W9_96717, 0.96, n3_96696, v_96695); });
}
} }
}
} }
}
}
return n3_96696->v;
}
// past 138465
Value w16430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96891 = c[0]; Value g_96892 = c[1]; Value st4_96893 = c[2]; Value s2_96894 = c[3]; 
Value off3_96895 = ({ const Value t232131 = get(st4_96893, NM(710), SITE(145944)); truthy(t232131) ? t232131 : Value(0.0); }); Value len2_96896 = ({ const Value t232132 = get(st4_96893, NM(59), SITE(145945)); truthy(t232132) ? t232132 : Value(4.5); });
if ((less(({ const Value t232133[] = {({ const Value t232134 = get(st4_96893, NM(194), SITE(145946)); truthy(t232134) ? t232134 : Value(0.0); })}; call(G.abs11_4459, undefined, t232133, uint32_t(1)); }), Value(0.3), 3) || less(off3_96895, Value(5.0), 0))) {
return g_96892;
}
double X_96897 = (num(s2_96894) - num(get(get(self, NM(54), SITE(145947)), NM(78), SITE(145948)))); double L3_96898 = ((num(len2_96896) / 2.0) + 0.45); double W9_96899 = 1.25; double e_96900 = (num(get(q2_96891, NM(7), SITE(145949))) - X_96897); double u_96901 = (num(get(q2_96891, NM(150), SITE(145950))) - num(off3_96895)); double side7_96902 = ((u_96901 < 0.0) ? (-1.0) : 1.0); const Value t232135 = listOf(g_96892); Value gx_96903 = element(t232135, 0.0); Value go4_96904 = element(t232135, 1.0);
if (((less(({ const Value t232136[] = {get(q2_96891, NM(7), SITE(145951)), gx_96903}; call(G.min11_4461, undefined, t232136, uint32_t(2)); }), Value((X_96897 + L3_96898)), 1) || less(({ const Value t232137[] = {get(q2_96891, NM(7), SITE(145952)), gx_96903}; call(G.max11_4462, undefined, t232137, uint32_t(2)); }), Value((X_96897 - L3_96898)), 0)) || (((num(go4_96904) - num(off3_96895)) * side7_96902) > W9_96899))) {
return g_96892;
}
if (less(({ const Value t232138[] = {Value(e_96900)}; call(G.abs11_4459, undefined, t232138, uint32_t(1)); }), Value(L3_96898), 0)) {
return ((less(({ const Value t232144[] = {Value((num(go4_96904) - num(off3_96895)))}; call(G.abs11_4459, undefined, t232144, uint32_t(1)); }), Value(W9_96899), 0) && less(({ const Value t232145[] = {Value((num(gx_96903) - X_96897))}; call(G.abs11_4459, undefined, t232145, uint32_t(1)); }), Value(L3_96898), 0)) ? listed({gx_96903, add(off3_96895, Value((side7_96902 * W9_96899)))}) : ((less(({ const Value t232139[] = {Value(u_96901)}; call(G.abs11_4459, undefined, t232139, uint32_t(1)); }), Value(W9_96899), 0) && ({ double t232143 = ({ double t232141 = ((num(len2_96896) / 2.0) + 0.1); (t232141 - num(({ const Value t232140[] = {Value(e_96900)}; call(G.abs11_4459, undefined, t232140, uint32_t(1)); }))); }); (t232143 > (W9_96899 - num(({ const Value t232142[] = {Value(u_96901)}; call(G.abs11_4459, undefined, t232142, uint32_t(1)); })))); })) ? listed({get(q2_96891, NM(7), SITE(145953)), add(off3_96895, Value((side7_96902 * W9_96899)))}) : listed({Value((X_96897 + ((((e_96900 + ((num(gx_96903) - X_96897) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_96898 + 0.05)))), get(q2_96891, NM(150), SITE(145954))})));
}
return listed({get(q2_96891, NM(7), SITE(145955)), ((less(({ const Value t232146[] = {Value((num(go4_96904) - num(off3_96895)))}; call(G.abs11_4459, undefined, t232146, uint32_t(1)); }), Value(W9_96899), 0) && less(({ const Value t232147[] = {Value((num(gx_96903) - X_96897))}; call(G.abs11_4459, undefined, t232147, uint32_t(1)); }), Value(L3_96898), 0)) ? add(off3_96895, Value((side7_96902 * W9_96899))) : go4_96904)});
}
// function 138895
Value w16445(const Call& c) { (void)c;   const Value from3_97024 = c.fn->held_()[0]; const Value to2_97025 = c.fn->held_()[1];  Value q2_97040 = c[0]; 
return Value((less(add(get(q2_97040, NM(78), SITE(146349)), Value(100.0)), from3_97024, 1) && less(get(q2_97040, NM(78), SITE(146350)), to2_97025, 0)));
}
// far5 142262
Value w16746(const Call& c) { (void)c;     Value v_98655 = c[0]; Value t237320 = c[1]; if (t237320.undef()) t237320 = Value(0.0); Value x_98656 = t237320; 
return made(SHAPE(2248), {listed({add(Value(71.0), x_98656), v_98655}), listed({add(Value(98.0), x_98656), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_98656), Value((num(v_98655) - 0.8))}), Value((num(v_98655) - 1.6)), Value(128.0)});
}
// wall4 142921
Value w16780(const Call& c) { (void)c;     Value D10_98760 = c[0]; Value q2_98761 = c[1]; Value P16_98762 = c[2]; Value far7_98763 = c[3]; 
Value m3_98764 = (truthy(far7_98763) ? ({ const Value t238088 = get(q2_98761, NM(3487), SITE(150305)); !t238088.none() ? t238088 : get(q2_98761, NM(674), SITE(150306)); }) : get(q2_98761, NM(674), SITE(150307))); Value sail2_98765 = (truthy(far7_98763) ? ({ const Value t238089 = get(q2_98761, NM(3488), SITE(150308)); !t238089.none() ? t238089 : get(q2_98761, NM(3489), SITE(150309)); }) : get(q2_98761, NM(3489), SITE(150310))); Value post2_98766 = (truthy(far7_98763) ? ({ const Value t238090 = get(q2_98761, NM(3490), SITE(150311)); !t238090.none() ? t238090 : get(q2_98761, NM(1034), SITE(150312)); }) : get(q2_98761, NM(1034), SITE(150313)));
if (truthy(get(q2_98761, NM(310), SITE(150314)))) {
return ({ const Value t238091 = q2_98761; ({ const Value t238092[] = {D10_98760, P16_98762, far7_98763}; invoke(t238091, NM(1008), SITE(150315), t238092, uint32_t(3)); }); });
}
(void)({ Value t238094; t238094 = ({ const Value t238095 = q2_98761; const Value t238096 = get(t238095, NM(1356), SITE(150316)); if (t238096.none()) goto L238093; ({ const Value t238097[] = {D10_98760, P16_98762, far7_98763}; call(t238096, t238095, t238097, uint32_t(3)); }); }); L238093: t238094; });
if (truthy(m3_98764)) {
(void)({ const Value t238098 = D10_98760; ({ const Value t238099[] = {m3_98764}; invoke(t238098, NM(674), SITE(150317), t238099, uint32_t(1)); }); });
}
(void)({ const Value t238100 = D10_98760; ({ const Value t238101[] = {get(q2_98761, NM(200), SITE(150318))}; invoke(t238100, NM(397), SITE(150319), t238101, uint32_t(1)); }); });
Value c2_98767 = get(P16_98762, NM(167), SITE(150320));
(void)({ const Value t238102 = c2_98767; invoke(t238102, NM(35), SITE(150321), nullptr, uint32_t(0)); });
(void)({ const Value t238103 = c2_98767; ({ const Value t238104[] = {({ const Value t238105[] = {get(D10_98760, NM(1884), SITE(150322))}; construct(global(NM(402), SITE(150323)), t238105, uint32_t(1)); })}; invoke(t238103, NM(322), SITE(150324), t238104, uint32_t(1)); }); });
if (truthy(get(q2_98761, NM(569), SITE(150325)))) {
(void)({ const Value t238106 = D10_98760; ({ Arr* t238107 = array(1); spread(t238107, get(q2_98761, NM(569), SITE(150326))); const Value t238107r = invoke(t238106, NM(569), SITE(150327), t238107->a, uint32_t(t238107->n)); keep(t238107); t238107r; }); });
}
(void)({ Value t238109; t238109 = ({ const Value t238110 = q2_98761; const Value t238111 = get(t238110, NM(1008), SITE(150328)); if (t238111.none()) goto L238108; ({ const Value t238112[] = {D10_98760, P16_98762, far7_98763}; call(t238111, t238110, t238112, uint32_t(3)); }); }); L238108: t238109; });
(void)({ const Value t238113 = P16_98762; ({ const Value t238114[] = {get(D10_98760, NM(1884), SITE(150329)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(260), Value(1.0)}), listed({Value(0.45), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t238113, NM(271), SITE(150330), t238114, uint32_t(4)); }); });
(void)({ const Value t238115 = c2_98767; invoke(t238115, NM(40), SITE(150331), nullptr, uint32_t(0)); });
(void)({ const Value t238116 = D10_98760; ({ const Value t238117[] = {get(q2_98761, NM(3491), SITE(150332))}; invoke(t238116, NM(3491), SITE(150333), t238117, uint32_t(1)); }); });
(void)({ const Value t238118 = D10_98760; ({ const Value t238119[] = {get(q2_98761, NM(335), SITE(150334))}; invoke(t238118, NM(335), SITE(150335), t238119, uint32_t(1)); }); });
if (truthy(get(D10_98760, NM(310), SITE(150336)))) {
return ({ Value t238121; t238121 = ({ const Value t238122 = q2_98761; const Value t238123 = get(t238122, NM(1368), SITE(150337)); if (t238123.none()) goto L238120; ({ const Value t238124[] = {D10_98760, P16_98762, far7_98763}; call(t238123, t238122, t238124, uint32_t(3)); }); }); L238120: t238121; });
}
if (truthy(post2_98766)) {
(void)({ const Value t238125 = D10_98760; ({ Arr* t238126 = array(1); spread(t238126, post2_98766); const Value t238126r = invoke(t238125, NM(1034), SITE(150338), t238126->a, uint32_t(t238126->n)); keep(t238126); t238126r; }); });
}
if (truthy(sail2_98765)) {
(void)({ const Value t238127 = D10_98760; ({ Arr* t238128 = array(1); spread(t238128, sail2_98765); const Value t238128r = invoke(t238127, NM(3489), SITE(150339), t238128->a, uint32_t(t238128->n)); keep(t238128); t238128r; }); });
}
(void)({ const Value t238129 = D10_98760; invoke(t238129, NM(3485), SITE(150340), nullptr, uint32_t(0)); });
(void)({ Value t238131; t238131 = ({ const Value t238132 = q2_98761; const Value t238133 = get(t238132, NM(1368), SITE(150341)); if (t238133.none()) goto L238130; ({ const Value t238134[] = {D10_98760, P16_98762, far7_98763}; call(t238133, t238132, t238134, uint32_t(3)); }); }); L238130: t238131; });
return undefined;
}
// step 143410
Value w16840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99011 = c[0]; 
const Value t238786 = self; needObject(t238786); Value D10_99012 = get(t238786, NM(1009), SITE(151009)); double dt_99013 = Jmin(0.1, num(get(q2_99011, NM(2483), SITE(151010)))); double v_99014 = std::fabs(num(({ const Value t238787 = get(q2_99011, NM(194), SITE(151011)); truthy(t238787) ? t238787 : Value(0.0); }))); Value fall3_99015 = ({ const Value t238788[] = {({ Value t238791 = ({ const Value t238789 = get(q2_99011, NM(141), SITE(151012)); truthy(t238789) ? t238789 : Value(0.0); }); add(t238791, Value((0.55 * num(({ const Value t238790 = get(q2_99011, NM(278), SITE(151013)); truthy(t238790) ? t238790 : Value(0.0); }))))); })}; call(G.clamp16_4633, undefined, t238788, uint32_t(1)); }); double much2_99016 = (num(fall3_99015) * (0.45 + (v_99014 / 24.0)));
(void)({ const Value t238792 = self; const Value t238794 = get(t238792, NM(525), SITE(151014)); const Value t238795 = add(t238794, Value(({ double t238796 = (num(fall3_99015) - num(get(self, NM(525), SITE(151015)))); (t238796 * (1.0 - std::exp(((-dt_99013) / (less(fall3_99015, get(self, NM(525), SITE(151016)), 1) ? 0.8 : 2.5))))); }))); set(t238792, NM(525), t238795, SITE(151017)); t238795; });
(void)({ const Value t238797 = self; const Value t238799 = get(t238797, NM(2787), SITE(151018)); const Value t238800 = add(t238799, Value(((dt_99013 * much2_99016) * 420.0))); set(t238797, NM(2787), t238800, SITE(151019)); t238800; });
while (less(get(self, NM(2787), SITE(151020)), Value(1.0), 3)) {
{
({ const Value t238801 = self; const Value t238803 = get(t238801, NM(2787), SITE(151021)); const double t238804 = (num(t238803) - 1.0); set(t238801, NM(2787), Value(t238804), SITE(151022)); t238804; });
double i_99019 = (num(get(self, NM(153), SITE(151023))) * 6.0);
(void)({ const double t238806 = ({ Value t238805 = add(get(self, NM(153), SITE(151024)), Value(1.0)); Jmod(num(t238805), G.N6_4635); }); set(self, NM(153), Value(t238806), SITE(151025)); t238806; });
double r_99020 = chance();
(void)({ const double t238810 = ({ double t238809 = G.X0_4636; (t238809 + ({ double t238808 = chance(); (t238808 * ({ double t238807 = G.X1_4637; (t238807 - G.X0_4636); })); })); }); put(D10_99012, Value(i_99019), Value(t238810)); t238810; });
(void)({ const double t238814 = ({ double t238813 = G.Y0_4638; (t238813 + ({ double t238812 = chance(); (t238812 * ({ double t238811 = G.Y1_4639; (t238811 - G.Y0_4638); })); })); }); put(D10_99012, Value((i_99019 + 1.0)), Value(t238814)); t238814; });
(void)({ const double t238815 = ((0.19 + ((((0.4 * r_99020) * r_99020) * r_99020) * r_99020)) + (0.15 * chance())); put(D10_99012, Value((i_99019 + 2.0)), Value(t238815)); t238815; });
(void)({ const double t238816 = chance(); put(D10_99012, Value((i_99019 + 3.0)), Value(t238816)); t238816; });
(void)({ const double t238817 = 0.001; put(D10_99012, Value((i_99019 + 4.0)), Value(t238817)); t238817; });
(void)({ const double t238818 = 0.0; put(D10_99012, Value((i_99019 + 5.0)), Value(t238818)); t238818; });
}
}
if (less(get(self, NM(2787), SITE(151026)), Value(40.0), 1)) {
(void)({ const double t238819 = 0.0; set(self, NM(2787), Value(t238819), SITE(151027)); t238819; });
}
double up6_99017 = ((30.0 * Jpow((v_99014 / 25.0), 2.0)) - 9.0);
{ double i_99021 = 0.0;
for (; ({ double t238821 = i_99021; (t238821 < (G.N6_4635 * 6.0)); }); (void)(i_99021 = (i_99021 + 6.0))) {
if (less(element(D10_99012, (i_99021 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t238822 = D10_99012; const Value t238823 = Value((i_99021 + 4.0)); const Value t238824 = element(t238822, t238823); const Value t238825 = add(t238824, Value(dt_99013)); put(t238822, t238823, t238825); t238825; });
Value r_99022 = element(D10_99012, (i_99021 + 2.0)); Value loose3_99023 = ({ const Value t238826[] = {Value((num(r_99022) * (1.0 + (std::fabs(up6_99017) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4634, undefined, t238826, uint32_t(3)); });
if (less(loose3_99023, Value(0.0), 1)) {
{
double w_99024 = ({ double t238828 = (({ double t238827 = (up6_99017 * num(loose3_99023)); (t238827 * (1.0 + (0.7 * num(element(D10_99012, (i_99021 + 3.0)))))); }) * dt_99013); (t238828 * (1.0 + (2.2 * num(r_99022)))); });
(void)({ const Value t238829 = D10_99012; const Value t238830 = Value((i_99021 + 1.0)); const Value t238831 = element(t238829, t238830); const Value t238832 = add(t238831, Value(w_99024)); put(t238829, t238830, t238832); t238832; });
(void)({ const Value t238833 = D10_99012; const Value t238834 = Value(i_99021); const Value t238835 = element(t238833, t238834); const Value t238836 = add(t238835, Value(({ double t238838 = ((std::sin(({ double t238837 = (num(element(D10_99012, (i_99021 + 1.0))) * 1.3); (t238837 + (num(element(D10_99012, (i_99021 + 3.0))) * 40.0)); })) * std::fabs(w_99024)) * 0.22); (t238838 + ((num(element(D10_99012, i_99021)) * 0.006) * Jmax(0.0, w_99024))); }))); put(t238833, t238834, t238836); t238836; });
(void)({ double t238841 = (i_99021 + 5.0); ({ const Value t238840 = ({ const Value t238839[] = {Value(((w_99024 / Jmax(dt_99013, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp16_4633, undefined, t238839, uint32_t(3)); }); put(D10_99012, Value(t238841), t238840); t238840; }); });
(void)({ const Value t238842 = D10_99012; const Value t238843 = Value((i_99021 + 2.0)); const Value t238844 = element(t238842, t238843); const double t238845 = (num(t238844) - (std::fabs(w_99024) * 0.0035)); put(t238842, t238843, Value(t238845)); t238845; });
}
} else {
(void)({ const double t238846 = 0.0; put(D10_99012, Value((i_99021 + 5.0)), Value(t238846)); t238846; });
}
if ((((({ Value t238847 = element(D10_99012, (i_99021 + 1.0)); less(t238847, Value((G.Y1_4639 + 2.0)), 1); }) || ({ Value t238848 = element(D10_99012, (i_99021 + 1.0)); less(t238848, Value((G.Y0_4638 - 3.0)), 0); })) || less(element(D10_99012, (i_99021 + 4.0)), Value(26.0), 1)) || (less(element(D10_99012, (i_99021 + 2.0)), Value(0.1), 0) && less(element(D10_99012, (i_99021 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t238849 = 0.0; put(D10_99012, Value((i_99021 + 2.0)), Value(t238849)); t238849; });
}
}
}
} }
if (!truthy(get(self, NM(1065), SITE(151028)))) {
{
(void)({ const Value t238850 = self; const Value t238852 = get(t238850, NM(492), SITE(151029)); const double t238853 = (num(t238852) - dt_99013); set(t238850, NM(492), Value(t238853), SITE(151030)); t238853; });
if ((less(get(self, NM(525), SITE(151031)), Value(0.03), 1) && less(get(self, NM(492), SITE(151032)), Value(0.0), 2))) {
(void)({ const double t238854 = 1.0; set(self, NM(1065), Value(t238854), SITE(151033)); t238854; });
}
}
}
Value was_99018 = get(self, NM(54), SITE(151034));
if (truthy(get(self, NM(1065), SITE(151035)))) {
{
double T5_99025 = (less(get(self, NM(525), SITE(151036)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t238856 = add(({ const Value t238855 = get(self, NM(160), SITE(151037)); truthy(t238855) ? t238855 : Value(0.0); }), Value((dt_99013 / T5_99025))); set(self, NM(160), t238856, SITE(151038)); t238856; });
if (less(get(self, NM(160), SITE(151039)), Value(1.0), 3)) {
{
(void)({ const double t238857 = 0.0; set(self, NM(160), Value(t238857), SITE(151040)); t238857; });
(void)({ const double t238858 = 0.0; set(self, NM(54), Value(t238858), SITE(151041)); t238858; });
(void)({ const double t238859 = 0.0; set(self, NM(1065), Value(t238859), SITE(151042)); t238859; });
(void)({ const double t238860 = (less(get(self, NM(525), SITE(151044)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(525), SITE(151043))))))); set(self, NM(492), Value(t238860), SITE(151045)); t238860; });
}
} else {
(void)({ const double t238862 = (0.5 - (0.5 * std::cos(({ Value t238861 = get(self, NM(160), SITE(151046)); (num(t238861) * G.TAU60_4640); })))); set(self, NM(54), Value(t238862), SITE(151047)); t238862; });
}
}
}
if (!equal(get(self, NM(54), SITE(151048)), was_99018)) {
{
double a2_99026 = (Jmin(num(get(self, NM(54), SITE(151049))), num(was_99018)) - 0.004); double b_99027 = (Jmax(num(get(self, NM(54), SITE(151050))), num(was_99018)) + 0.004);
for (Walk t238863(({ const Value t238865 = self; ({ const Value t238866[] = {get(q2_99011, NM(123), SITE(151051))}; invoke(t238865, NM(690), SITE(151052), t238866, uint32_t(1)); }); })); t238863.next();) { const Value t238864 = listOf(t238863.now()); Value fx2_99028 = element(t238864, 0.0); Value fy2_99029 = element(t238864, 1.0); Value r0_99030 = element(t238864, 2.0); Value r12_99031 = element(t238864, 3.0); Value dir_99032 = element(t238864, 4.0); Value u0_99033 = element(t238864, 5.0); Value u1_99034 = element(t238864, 6.0);
{
double lo_99035 = ({ Value t238867 = add(u0_99033, Value(((num(u1_99034) - num(u0_99033)) * a2_99026))); (num(t238867) * G.RAD9_4641); }); double hi_99036 = ({ Value t238868 = add(u0_99033, Value(((num(u1_99034) - num(u0_99033)) * b_99027))); (num(t238868) * G.RAD9_4641); });
{ double i_99037 = 0.0;
for (; ({ double t238870 = i_99037; (t238870 < (G.N6_4635 * 6.0)); }); (void)(i_99037 = (i_99037 + 6.0))) {
if (less(element(D10_99012, (i_99037 + 2.0)), Value(0.0), 1)) {
{
double x_99038 = ((num(element(D10_99012, i_99037)) - num(fx2_99028)) * num(dir_99032)); double y_99039 = (num(element(D10_99012, (i_99037 + 1.0))) - num(fy2_99029)); double d_99040 = Jhypot(x_99038, y_99039);
if ((less(Value(d_99040), r0_99030, 0) || less(Value(d_99040), r12_99031, 1))) {
continue;
}
double w_99041 = std::atan2(y_99039, x_99038);
if (((w_99041 >= lo_99035) && (w_99041 <= hi_99036))) {
(void)({ const double t238871 = 0.0; put(D10_99012, Value((i_99037 + 2.0)), Value(t238871)); t238871; });
}
}
}
} }
}
}
}
}
return undefined;
}
// function 143973
Value w16876(const Call& c) { (void)c;   const double belt2_99217 = num(c.fn->held_()[0]);  Value p_99222 = c[0]; 
return Value(less(element(p_99222, 1.0), Value(belt2_99217), 0));
}
// x0 144862
Value w16944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t239799 = ({ Value t239797 = ({ Value t239796 = get(self, NM(720), SITE(151700)); add(t239796, get(self, NM(272), SITE(151701))); }); add(t239797, (truthy(get(self, NM(2175), SITE(151704))) ? get(get(self, NM(2175), SITE(151702)), NM(1488), SITE(151703)) : Value(0.0))); }); (num(t239799) - num((truthy(get(get(self, NM(3238), SITE(151712)), NM(598), SITE(151713))) ? ({ const Value t239798[] = {get(get(self, NM(3238), SITE(151705)), NM(492), SITE(151706)), get(get(self, NM(3238), SITE(151707)), NM(720), SITE(151708)), get(self, NM(656), SITE(151709))}; call(G.mix13_4667, undefined, t239798, uint32_t(3)); }) : get(get(self, NM(3238), SITE(151710)), NM(720), SITE(151711))))); }));
}
// opening 146060
Value w17011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100069 = c[0]; Value ox_100070 = c[1]; Value y_100071 = c[2]; Value k_100072 = c[3]; 
Value q2_100073 = get(self, NM(1002), SITE(153502)); const Value t241894 = listOf(get(self, NM(722), SITE(153503))); Value sx_100074 = element(t241894, 0.0); Value sy_100075 = element(t241894, 1.0);
(void)({ const Value t241895 = x_100069; invoke(t241895, NM(35), SITE(153504), nullptr, uint32_t(0)); });
(void)({ const Value t241896 = x_100069; invoke(t241896, NM(186), SITE(153505), nullptr, uint32_t(0)); });
(void)({ const Value t241897 = self; ({ const Value t241898[] = {x_100069, ox_100070, y_100071, k_100072}; invoke(t241897, NM(645), SITE(153506), t241898, uint32_t(4)); }); });
(void)({ const Value t241899 = TX(13902); set(x_100069, NM(27), t241899, SITE(153507)); t241899; });
(void)({ const Value t241900 = x_100069; invoke(t241900, NM(188), SITE(153508), nullptr, uint32_t(0)); });
(void)({ const Value t241901 = x_100069; invoke(t241901, NM(35), SITE(153509), nullptr, uint32_t(0)); });
(void)({ const Value t241902 = x_100069; invoke(t241902, NM(322), SITE(153510), nullptr, uint32_t(0)); });
(void)({ const Value t241903 = TX(13903); set(x_100069, NM(27), t241903, SITE(153511)); t241903; });
(void)({ const Value t241904 = x_100069; ({ const Value t241905[] = {f17012(get(q2_100073, NM(260), SITE(153512)), ox_100070, k_100072), Value(f17013(Value((num(get(q2_100073, NM(13), SITE(153513))) - 0.05)), y_100071, k_100072)), Value((({ Value t241906 = get(q2_100073, NM(261), SITE(153514)); (num(t241906) - num(get(q2_100073, NM(260), SITE(153515)))); }) * num(k_100072))), Value(((({ Value t241907 = get(q2_100073, NM(13), SITE(153516)); (num(t241907) - num(get(q2_100073, NM(815), SITE(153517)))); }) - 0.02) * num(k_100072)))}; invoke(t241904, NM(46), SITE(153518), t241905, uint32_t(4)); }); });
(void)({ const Value t241908 = TX(109); set(x_100069, NM(184), t241908, SITE(153519)); t241908; });
(void)({ const Value t241909 = TX(109); set(x_100069, NM(183), t241909, SITE(153520)); t241909; });
for (Walk t241910(listed({listed({TX(475), Value(0.19)}), listed({TX(3975), Value(0.15)})})); t241910.next();) { const Value t241911 = listOf(t241910.now()); Value c2_100080 = element(t241911, 0.0); Value w_100081 = element(t241911, 1.0);
{
(void)({ const Value t241912 = c2_100080; set(x_100069, NM(185), t241912, SITE(153521)); t241912; });
(void)({ const double t241913 = (num(w_100081) * num(k_100072)); set(x_100069, NM(189), Value(t241913), SITE(153522)); t241913; });
(void)({ const Value t241914 = x_100069; invoke(t241914, NM(186), SITE(153523), nullptr, uint32_t(0)); });
(void)({ const Value t241915 = x_100069; ({ const Value t241916[] = {f17012(add(sx_100074, Value(0.3)), ox_100070, k_100072), Value(f17013(Value((num(sy_100075) - 0.12)), y_100071, k_100072))}; invoke(t241915, NM(193), SITE(153524), t241916, uint32_t(2)); }); });
(void)({ const Value t241917 = x_100069; ({ const Value t241918[] = {f17012(Value((num(sx_100074) - 0.1)), ox_100070, k_100072), Value(f17013(Value((num(sy_100075) - 0.17)), y_100071, k_100072))}; invoke(t241917, NM(192), SITE(153525), t241918, uint32_t(2)); }); });
(void)({ const Value t241919 = x_100069; ({ const Value t241920[] = {f17012(Value((num(sx_100074) - 0.27)), ox_100070, k_100072), Value(f17013(add(sy_100075, Value(0.38)), y_100071, k_100072))}; invoke(t241919, NM(192), SITE(153526), t241920, uint32_t(2)); }); });
(void)({ const Value t241921 = x_100069; invoke(t241921, NM(190), SITE(153527), nullptr, uint32_t(0)); });
(void)({ const double t241922 = ((num(w_100081) * 0.72) * num(k_100072)); set(x_100069, NM(189), Value(t241922), SITE(153528)); t241922; });
(void)({ const Value t241923 = x_100069; invoke(t241923, NM(186), SITE(153529), nullptr, uint32_t(0)); });
(void)({ const Value t241924 = x_100069; ({ const Value t241925[] = {f17012(Value((num(sx_100074) - 0.3)), ox_100070, k_100072), Value(f17013(add(sy_100075, Value(0.58)), y_100071, k_100072))}; invoke(t241924, NM(193), SITE(153530), t241925, uint32_t(2)); }); });
(void)({ const Value t241926 = x_100069; ({ const Value t241927[] = {f17012(Value((num(sx_100074) - 0.31)), ox_100070, k_100072), Value(f17013(add(sy_100075, Value(0.64)), y_100071, k_100072))}; invoke(t241926, NM(192), SITE(153531), t241927, uint32_t(2)); }); });
(void)({ const Value t241928 = x_100069; invoke(t241928, NM(190), SITE(153532), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241929 = TX(3998); set(x_100069, NM(185), t241929, SITE(153533)); t241929; });
(void)({ const double t241930 = Jmax(1.0, (0.03 * num(k_100072))); set(x_100069, NM(189), Value(t241930), SITE(153534)); t241930; });
(void)({ const Value t241931 = x_100069; invoke(t241931, NM(186), SITE(153535), nullptr, uint32_t(0)); });
(void)({ const Value t241932 = x_100069; ({ const Value t241933[] = {f17012(add(sx_100074, Value(0.5)), ox_100070, k_100072), Value(f17013(add(sy_100075, Value(0.12)), y_100071, k_100072))}; invoke(t241932, NM(193), SITE(153536), t241933, uint32_t(2)); }); });
(void)({ const Value t241934 = x_100069; ({ const Value t241935[] = {f17012(add(sx_100074, Value(0.37)), ox_100070, k_100072), Value(f17013(add(sy_100075, Value(0.45)), y_100071, k_100072))}; invoke(t241934, NM(192), SITE(153537), t241935, uint32_t(2)); }); });
(void)({ const Value t241936 = x_100069; invoke(t241936, NM(190), SITE(153538), nullptr, uint32_t(0)); });
(void)({ const Value t241937 = TX(2719); set(x_100069, NM(27), t241937, SITE(153539)); t241937; });
(void)({ const Value t241938 = x_100069; invoke(t241938, NM(186), SITE(153540), nullptr, uint32_t(0)); });
(void)({ const Value t241939 = x_100069; ({ const Value t241940[] = {f17012(add(get(q2_100073, NM(261), SITE(153541)), Value(0.1)), ox_100070, k_100072), Value(f17013(add(get(q2_100073, NM(815), SITE(153542)), Value(0.02)), y_100071, k_100072))}; invoke(t241939, NM(193), SITE(153543), t241940, uint32_t(2)); }); });
(void)({ const Value t241941 = x_100069; ({ const Value t241942[] = {f17012(add(sx_100074, Value(0.6)), ox_100070, k_100072), Value(f17013(get(q2_100073, NM(815), SITE(153544)), y_100071, k_100072))}; invoke(t241941, NM(192), SITE(153545), t241942, uint32_t(2)); }); });
(void)({ const Value t241943 = x_100069; ({ const Value t241944[] = {f17012(add(sx_100074, Value(0.66)), ox_100070, k_100072), Value(f17013(Value((num(sy_100075) - 0.05)), y_100071, k_100072))}; invoke(t241943, NM(192), SITE(153546), t241944, uint32_t(2)); }); });
(void)({ const Value t241945 = x_100069; ({ const Value t241946[] = {f17012(add(get(q2_100073, NM(261), SITE(153547)), Value(0.1)), ox_100070, k_100072), Value(f17013(Value((num(sy_100075) - 0.2)), y_100071, k_100072))}; invoke(t241945, NM(192), SITE(153548), t241946, uint32_t(2)); }); });
(void)({ const Value t241947 = x_100069; invoke(t241947, NM(188), SITE(153549), nullptr, uint32_t(0)); });
(void)({ const Value t241949 = ({ const Value t241948 = get(self, NM(1163), SITE(153550)); truthy(t241948) ? t241948 : G.FILL2_4664; }); set(x_100069, NM(27), t241949, SITE(153551)); t241949; });
(void)({ const Value t241950 = x_100069; ({ const Value t241951[] = {f17012(Value((num(get(q2_100073, NM(260), SITE(153552))) - 0.1)), ox_100070, k_100072), Value(f17013(add(get(q2_100073, NM(717), SITE(153553)), Value(0.045)), y_100071, k_100072)), Value(((({ Value t241952 = get(q2_100073, NM(261), SITE(153554)); (num(t241952) - num(get(q2_100073, NM(260), SITE(153555)))); }) + 0.2) * num(k_100072))), Value((0.06 * num(k_100072)))}; invoke(t241950, NM(46), SITE(153556), t241951, uint32_t(4)); }); });
(void)({ const Value t241953 = TX(4195); set(x_100069, NM(27), t241953, SITE(153557)); t241953; });
(void)({ const Value t241954 = x_100069; ({ const Value t241955[] = {f17012(Value((num(get(q2_100073, NM(260), SITE(153558))) - 0.1)), ox_100070, k_100072), Value(f17013(add(get(q2_100073, NM(717), SITE(153559)), Value(0.045)), y_100071, k_100072)), Value(((({ Value t241956 = get(q2_100073, NM(261), SITE(153560)); (num(t241956) - num(get(q2_100073, NM(260), SITE(153561)))); }) + 0.2) * num(k_100072))), Value((0.06 * num(k_100072)))}; invoke(t241954, NM(46), SITE(153562), t241955, uint32_t(4)); }); });
(void)({ const Value t241957 = x_100069; invoke(t241957, NM(40), SITE(153563), nullptr, uint32_t(0)); });
(void)({ const Value t241958 = x_100069; invoke(t241958, NM(186), SITE(153564), nullptr, uint32_t(0)); });
(void)({ const Value t241959 = self; ({ const Value t241960[] = {x_100069, ox_100070, y_100071, k_100072}; invoke(t241959, NM(645), SITE(153565), t241960, uint32_t(4)); }); });
(void)({ const Value t241962 = ({ const Value t241961 = self; invoke(t241961, NM(521), SITE(153566), nullptr, uint32_t(0)); }); set(x_100069, NM(185), t241962, SITE(153567)); t241962; });
(void)({ const double t241963 = 1.0; set(x_100069, NM(189), Value(t241963), SITE(153568)); t241963; });
(void)({ const Value t241964 = TX(109); set(x_100069, NM(183), t241964, SITE(153569)); t241964; });
(void)({ const Value t241965 = x_100069; invoke(t241965, NM(190), SITE(153570), nullptr, uint32_t(0)); });
(void)({ const Value t241966 = x_100069; invoke(t241966, NM(40), SITE(153571), nullptr, uint32_t(0)); });
return undefined;
}
// function 146165
Value w17019(const Call& c) { (void)c;   const Value lh_100114 = c.fn->held_()[0];  Value p_100123 = c[0]; 
return Value(less(element(p_100123, 1.0), lh_100114, 3));
}
// sparks 146513
Value w17048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100279 = c[0]; Value v_100280 = c[1]; 
Value K_100281 = get(self, NM(1133), SITE(154019)); Value k_100282 = get(v_100280, NM(87), SITE(154020)); Value y_100283 = get(v_100280, NM(8), SITE(154021));
double n3_100284 = 0.0; double mx_100285 = 0.0; double my_100286 = 0.0;
{ double i_100291 = 0.0;
for (; ({ double t242529 = i_100291; less(Value(t242529), lengthOf(K_100281, SITE(154022)), 0); }); (void)(i_100291 = (i_100291 + 6.0))) {
if (less(element(K_100281, (i_100291 + 4.0)), Value(0.0), 1)) {
{
double h4_100292 = ({ Value t242530 = element(K_100281, (i_100291 + 4.0)); (num(t242530) / num(element(K_100281, (i_100291 + 5.0)))); });
(void)(n3_100284 = (n3_100284 + h4_100292));
(void)(mx_100285 = ({ double t242531 = mx_100285; (t242531 + (num(element(K_100281, i_100291)) * h4_100292)); }));
(void)(my_100286 = ({ double t242532 = my_100286; (t242532 + (num(element(K_100281, (i_100291 + 1.0))) * h4_100292)); }));
}
}
} }
if (!truthy(n3_100284)) {
return undefined;
}
Value was_100287 = get(x_100279, NM(243), SITE(154023));
(void)({ const Value t242533 = TX(640); set(x_100279, NM(243), t242533, SITE(154024)); t242533; });
(void)({ const Value t242534 = TX(109); set(x_100279, NM(184), t242534, SITE(154025)); t242534; });
double R5_100288 = (Jmin(2.6, (0.5 + (n3_100284 * 0.06))) * num(k_100282)); Value X_100289 = ({ const Value t242535 = v_100280; ({ const Value t242536[] = {Value(({ double t242537 = mx_100285; (t242537 / n3_100284); }))}; invoke(t242535, NM(122), SITE(154026), t242536, uint32_t(1)); }); }); double Y_100290 = (num(y_100283) - (({ double t242538 = my_100286; (t242538 / n3_100284); }) * num(k_100282)));
if ((R5_100288 > 4.0)) {
{
Value g_100293 = ({ const Value t242539 = x_100279; ({ const Value t242540[] = {X_100289, Value(Y_100290), Value(0.0), X_100289, Value(Y_100290), Value(R5_100288)}; invoke(t242539, NM(44), SITE(154027), t242540, uint32_t(6)); }); }); double a2_100294 = Jmin(0.24, (n3_100284 * 0.012));
(void)({ const Value t242541 = g_100293; ({ const Value t242542[] = {Value(0.0), glue({TX(13919), ({ const Value t242543 = Value(a2_100294); ({ const Value t242544[] = {Value(3.0)}; invoke(t242543, NM(201), SITE(154028), t242544, uint32_t(1)); }); }), TX(22)})}; invoke(t242541, NM(45), SITE(154029), t242542, uint32_t(2)); }); });
(void)({ const Value t242545 = g_100293; ({ const Value t242546[] = {Value(0.4), glue({TX(13920), ({ const Value t242547 = Value((a2_100294 * 0.35)); ({ const Value t242548[] = {Value(3.0)}; invoke(t242547, NM(201), SITE(154030), t242548, uint32_t(1)); }); }), TX(22)})}; invoke(t242545, NM(45), SITE(154031), t242546, uint32_t(2)); }); });
(void)({ const Value t242549 = g_100293; ({ const Value t242550[] = {Value(1.0), TX(13921)}; invoke(t242549, NM(45), SITE(154032), t242550, uint32_t(2)); }); });
(void)({ const Value t242551 = g_100293; set(x_100279, NM(27), t242551, SITE(154033)); t242551; });
(void)({ const Value t242552 = x_100279; ({ const Value t242553[] = {Value((num(X_100289) - R5_100288)), Value((Y_100290 - R5_100288)), Value((2.0 * R5_100288)), Value((2.0 * R5_100288))}; invoke(t242552, NM(46), SITE(154034), t242553, uint32_t(4)); }); });
}
}
{ double c2_100295 = 0.0;
for (; (c2_100295 < 4.0); (c2_100295 = (c2_100295 + 1.0))) {
for (Walk t242555(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t242555.next();) { const Value t242556 = listOf(t242555.now()); Value part2_100296 = element(t242556, 0.0); Value al_100297 = element(t242556, 1.0); Value w_100298 = element(t242556, 2.0);
{
(void)({ const Value t242558 = ({ Value t242557 = G.SPARK_4728; element(t242557, c2_100295); }); set(x_100279, NM(185), t242558, SITE(154035)); t242558; });
(void)({ const Value t242559 = al_100297; set(x_100279, NM(30), t242559, SITE(154036)); t242559; });
(void)({ const double t242561 = ({ double t242560 = (Jmax(0.5, (0.011 * num(k_100282))) * num(w_100298)); (t242560 * (1.0 - (0.1 * c2_100295))); }); set(x_100279, NM(189), Value(t242561), SITE(154037)); t242561; });
(void)({ const Value t242562 = x_100279; invoke(t242562, NM(186), SITE(154038), nullptr, uint32_t(0)); });
{ double i_100299 = 0.0;
for (; ({ double t242564 = i_100299; less(Value(t242564), lengthOf(K_100281, SITE(154039)), 0); }); (void)(i_100299 = (i_100299 + 6.0))) {
{
if ((!less(element(K_100281, (i_100299 + 4.0)), Value(0.0), 1) || ({ double t242566 = Jmin(3.0, double(i32(((1.0 - ({ Value t242565 = element(K_100281, (i_100299 + 4.0)); (num(t242565) / num(element(K_100281, (i_100299 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t242566 == c2_100295); }))) {
continue;
}
Value X2_100300 = ({ const Value t242567 = v_100280; ({ const Value t242568[] = {element(K_100281, i_100299)}; invoke(t242567, NM(122), SITE(154040), t242568, uint32_t(1)); }); }); double Y2_100301 = (num(y_100283) - (num(element(K_100281, (i_100299 + 1.0))) * num(k_100282))); double q2_100302 = (((0.007 + ((0.01 * Jmod(((i_100299 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_100282)) * num(part2_100296));
(void)({ const Value t242569 = x_100279; ({ const Value t242570[] = {X2_100300, Value(Y2_100301)}; invoke(t242569, NM(193), SITE(154041), t242570, uint32_t(2)); }); });
(void)({ const Value t242571 = x_100279; ({ const Value t242572[] = {Value((num(X2_100300) - (({ Value t242573 = element(K_100281, (i_100299 + 2.0)); (num(t242573) - num(get(self, NM(194), SITE(154042)))); }) * q2_100302))), Value(Jmin(num(y_100283), (Y2_100301 + (num(element(K_100281, (i_100299 + 3.0))) * q2_100302))))}; invoke(t242571, NM(192), SITE(154043), t242572, uint32_t(2)); }); });
}
} }
(void)({ const Value t242574 = x_100279; invoke(t242574, NM(190), SITE(154044), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t242575 = 1.0; set(x_100279, NM(30), Value(t242575), SITE(154045)); t242575; });
(void)({ const Value t242576 = was_100287; set(x_100279, NM(243), t242576, SITE(154046)); t242576; });
return undefined;
}
// function 147026
Value w17086(const Call& c) { (void)c;   const Value k_100635 = c.fn->held_()[0];  Value n3_100636 = c[0]; 
return Value((num(n3_100636) * num(k_100635)));
}
// function 148368
Value w17199(const Call& c) { (void)c;     Value c2_101257 = c[0]; 
return Value(equal(get(get(c2_101257, NM(1208), SITE(156727)), NM(3648), SITE(156728)), Value(8.0)));
}
// all4 148404
Value w17210(const Call& c) { Globals& G = *now_; (void)c;      
Value d_101271 = ({ const Value t245327[] = {G.G16_4787, null}; call(G.read4_4789, undefined, t245327, uint32_t(2)); });
return (truthy(({ const Value t245331 = d_101271; !truthy(t245331) ? t245331 : ({ Value t245329; t245329 = ({ const Value t245330 = get(d_101271, NM(75), SITE(156748)); if (t245330.none()) goto L245328; lengthOf(t245330, SITE(156749)); }); L245328: t245329; }); })) ? d_101271 : made(SHAPE(2328), {Value(0.0), Value(1.0), listed({made(SHAPE(2329), {Value(0.0), TX(13977), Value(0.0)})})}));
}
// awake 149226
Value w17313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2400), SITE(157574)), Value(0.004), 1) && less(get(self, NM(3689), SITE(157575)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3688), SITE(157576)), SITE(157577)), Value(0.0), 1)));
}
// function 150201
Value w17431(const Call& c) { Globals& G = *now_; (void)c;     Value e_101856 = c[0]; 
return Value((({ double t247719 = ({ Value t247716 = ({ const Value t247713[] = {e_101856, TX(2114), TX(14166)}; call(G.at13_4849, undefined, t247713, uint32_t(3)); }); (num(t247716) * num(({ Value t247715 = ({ Value t247714 = get(e_101856, NM(357), SITE(159020)); add(t247714, get(e_101856, NM(3775), SITE(159021))); }); add(t247715, get(e_101856, NM(3774), SITE(159022))); }))); }); (t247719 * num(({ const Value t247717 = e_101856; ({ const Value t247718[] = {Value(78.0), Value(172.0)}; invoke(t247717, NM(427), SITE(159023), t247718, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150259
Value w17485(const Call& c) { Globals& G = *now_; (void)c;     Value e_101910 = c[0]; 
return Value((({ Value t248136 = ({ const Value t248133[] = {e_101910, TX(14180), TX(1999), TX(14181), TX(8189)}; call(G.at13_4849, undefined, t248133, uint32_t(5)); }); (num(t248136) * num(({ const Value t248134 = e_101910; ({ const Value t248135[] = {Value(0.0), Value(5.0)}; invoke(t248134, NM(410), SITE(159222), t248135, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150287
Value w17511(const Call& c) { (void)c;     Value e_101936 = c[0]; 
return Value((({ Value t248287 = ({ Value t248284 = ({ const Value t248280 = e_101936; ({ const Value t248281[] = {TX(232), TX(79)}; invoke(t248280, NM(54), SITE(159296), t248281, uint32_t(2)); }); }); add(t248284, Value((0.5 * num(({ const Value t248282 = e_101936; ({ const Value t248283[] = {Value(500.0)}; invoke(t248282, NM(224), SITE(159297), t248283, uint32_t(1)); }); }))))); }); (num(t248287) * num(({ Value t248286 = ({ Value t248285 = get(e_101936, NM(357), SITE(159298)); add(t248285, get(e_101936, NM(3775), SITE(159299))); }); add(t248286, Value((0.1 * num(get(e_101936, NM(298), SITE(159300)))))); }))); }) * 1.1));
}
// function 150412
Value w17621(const Call& c) { (void)c;     Value e_102049 = c[0]; 
return Value(1.0);
}
// function 150525
Value w17684(const Call& c) { (void)c;     Value e_102117 = c[0]; 
return Value((({ double t249406 = ({ double t249405 = ({ Value t249402 = ({ Value t249399 = get(e_102117, NM(357), SITE(159824)); add(t249399, Value((0.6 * num(get(e_102117, NM(3775), SITE(159825)))))); }); (num(t249402) * num(({ const Value t249400 = e_102117; ({ const Value t249401[] = {TX(1862), TX(14169), TX(1929)}; invoke(t249400, NM(54), SITE(159826), t249401, uint32_t(3)); }); }))); }); (t249405 * num(({ const Value t249403 = e_102117; ({ const Value t249404[] = {Value(75.0), Value(280.0)}; invoke(t249403, NM(427), SITE(159827), t249404, uint32_t(2)); }); }))); }); (t249406 * double(less(get(e_102117, NM(142), SITE(159828)), Value(8.0), 1))); }) * 1.4));
}
// function 150607
Value w17765(const Call& c) { Globals& G = *now_; (void)c;     Value e_102198 = c[0]; 
return Value(({ double t249959 = ({ Value t249956 = ({ Value t249954 = get(e_102198, NM(357), SITE(160135)); add(t249954, Value((0.6 * num(get(e_102198, NM(3775), SITE(160136)))))); }); (num(t249956) * num(({ const Value t249955[] = {get(e_102198, NM(142), SITE(160137)), Value(11.0), Value(17.0)}; call(G.up4_4869, undefined, t249955, uint32_t(3)); }))); }); (t249959 * num(({ const Value t249957 = e_102198; ({ const Value t249958[] = {TX(115), TX(1999), TX(1899), TX(232), TX(79), TX(8162)}; invoke(t249957, NM(54), SITE(160138), t249958, uint32_t(6)); }); }))); }));
}
// function 151710
Value w17908(const Call& c) { (void)c;   const Value H6_102697 = c.fn->held_()[0];  Value k2_102713 = c[0]; 
return element(element(H6_102697, k2_102713), 1.0);
}
// G17 151889
Value f17938(Value v_102783, Value c2_102776) { 
Value g_102784 = ({ const Value t252295 = c2_102776; invoke(t252295, NM(3754), SITE(162342), nullptr, uint32_t(0)); });
(void)({ const Value t252296 = v_102783; set(get(g_102784, NM(793), SITE(162343)), NM(532), t252296, SITE(162344)); t252296; });
return g_102784;
}
// function 152241
Value w17960(const Call& c) { (void)c;   const Value g_102912 = c.fn->held_()[0]; const Value f3_102913 = c.fn->held_()[1]; const Value f22_102914 = c.fn->held_()[2]; const Value n3_102918 = c.fn->held_()[3]; Box* h4_102919 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t252752(listed({g_102912, f3_102913, f22_102914, n3_102918, h4_102919->v})); t252752.next();) { Value q2_102926 = t252752.now();
{ try {
(void)({ Value t252755; t252755 = ({ const Value t252756 = q2_102926; if (t252756.none()) goto L252754; invoke(t252756, NM(3673), SITE(162779), nullptr, uint32_t(0)); }); L252754: t252755; });
}
 catch (Thrown& t252753) { (void)t252753; 
} }
}
return undefined;
}
// n3 152257
Value f17963(double k_102943, double p_102944, Value t_102934) { Globals& G = *now_; 
return ({ const Value t252801[] = {Value(83.0), Value(k_102943), Value((num(t_102934) / p_102944))}; call(G.noise_261, undefined, t252801, uint32_t(3)); });
}
// puff3 152257
double f17964(double k_102945, double p_102946, Value t_102934) { Globals& G = *now_; 
double u_102947 = ({ double t252803 = (num(t_102934) / p_102946); (t252803 + (3.0 * num(({ const Value t252802[] = {Value(84.0), Value(k_102945), Value((num(t_102934) / 31.0))}; call(G.noise_261, undefined, t252802, uint32_t(3)); })))); }); double i_102948 = std::floor(u_102947); double f3_102949 = (u_102947 - i_102948); Value v_102950 = ({ const Value t252804[] = {Value(85.0), Value(k_102945), Value(i_102948)}; call(G.hash_260, undefined, t252804, uint32_t(3)); });
return ({ double t252806 = ((num(v_102950) * num(v_102950)) * ((f3_102949 < 0.22) ? (f3_102949 / 0.22) : Jpow(((1.0 - f3_102949) / 0.78), 1.6))); (t252806 * (1.0 + (0.35 * num(({ const Value t252805[] = {Value(86.0), Value(k_102945), Value((num(t_102934) / 0.42))}; call(G.noise_261, undefined, t252805, uint32_t(3)); }))))); });
}
// duo 152969
Value w18094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_103347 = c[0]; Value t253970 = c[1]; if (t253970.undef()) t253970 = Value(1.0); Value chance_103348 = t253970; 
if ((less(lengthOf(({ const Value t253971 = global(NM(51), SITE(163784)); ({ const Value t253972[] = {get(self, NM(581), SITE(163785))}; invoke(t253971, NM(474), SITE(163786), t253972, uint32_t(1)); }); }), SITE(163787)), Value(2.0), 0) || less(({ const Value t253973 = self; invoke(t253973, NM(1308), SITE(163788), nullptr, uint32_t(0)); }), chance_103348, 1))) {
return Value(false);
}
Value o_103349 = get(self, NM(2241), SITE(163789)); Value H6_103350 = get(self, NM(1978), SITE(163790)); Value day17_103351 = ({ const Value t253974 = global(NM(545), SITE(163791)); invoke(t253974, NM(581), SITE(163792), nullptr, uint32_t(0)); }); Value n3_103352 = ({ const Value t253976 = ({ const Value t253975 = element(G.DUO_4916, moment2_103347); truthy(t253975) ? t253975 : Value(array()); }); ({ const Value t253977[] = {Value(function(w18095, "", 1, {o_103349, day17_103351, H6_103350, self}, 2))}; invoke(t253976, NM(53), SITE(163793), t253977, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_103352, SITE(163794)))) {
return Value(false);
}
Value k_103353 = element(n3_103352, std::floor(({ Value t253979 = ({ const Value t253978 = self; invoke(t253978, NM(1308), SITE(163795), nullptr, uint32_t(0)); }); (num(t253979) * num(lengthOf(n3_103352, SITE(163796)))); }))); Value seq_103354 = ({ const Value t253987 = ({ Arr* t253980 = array(2); spread(t253980, ({ const Value t253982 = ({ Value t253981 = get(get(self, NM(194), SITE(163797)), NM(166), SITE(163798)); element(t253981, add(TX(14286), k_103353)); }); ({ const Value t253983[] = {Value(function(w18096, "", 1, {}, 2))}; invoke(t253982, NM(16), SITE(163799), t253983, uint32_t(1)); }); })); spread(t253980, ({ const Value t253985 = ({ Value t253984 = element(get(self, NM(194), SITE(163800)), o_103349); element(t253984, add(TX(14286), k_103353)); }); ({ const Value t253986[] = {Value(function(w18097, "", 1, {o_103349}, 2))}; invoke(t253985, NM(16), SITE(163801), t253986, uint32_t(1)); }); })); Value{t253980}; }); ({ const Value t253988[] = {Value(function(w18098, "", 2, {}, 2))}; invoke(t253987, NM(68), SITE(163802), t253988, uint32_t(1)); }); });
if (truthy(({ const Value t253989 = seq_103354; ({ const Value t253990[] = {Value(function(w18099, "", 1, {self}, 2))}; invoke(t253989, NM(56), SITE(163803), t253990, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t253991 = day17_103351; put(H6_103350, add(TX(14286), k_103353), t253991); t253991; });
(void)({ const Value t253992 = self; invoke(t253992, NM(677), SITE(163804), nullptr, uint32_t(0)); });
for (Walk t253993(seq_103354); t253993.next();) { const Value t253994 = listOf(t253993.now()); Value w_103362 = element(t253994, 0.0); Value c2_103363 = element(t253994, 1.0);
(void)({ const Value t253995 = self; ({ const Value t253996[] = {listed({Value(0.22), c2_103363}), Value(false), w_103362}; invoke(t253995, NM(1040), SITE(163805), t253996, uint32_t(3)); }); });
}
return Value(true);
}
// wander 154327
Value w18192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103913 = c[0]; Value dt_103914 = c[1]; Value t255790 = c[2]; if (t255790.undef()) t255790 = Value(object()); const Value t255791 = t255790; needObject(t255791); Value t255792 = get(t255791, NM(1765), SITE(165326)); if (t255792.undef()) t255792 = Value(200.0); Value finish2_103915 = t255792; Value t255793 = get(t255791, NM(945), SITE(165327)); if (t255793.undef()) t255793 = Value(true); Value live3_103916 = t255793; Value t255794 = get(t255791, NM(2389), SITE(165328)); if (t255794.undef()) t255794 = null; Value send2_103917 = t255794; 
Value c2_103918 = get(self, NM(590), SITE(165329));
if (!truthy(({ Value t255796; t255796 = ({ const Value t255797 = c2_103918; if (t255797.none()) goto L255795; get(t255797, NM(1824), SITE(165330)); }); L255795: t255796; }))) {
return Value(array());
}
(void)({ const Value t255798 = c2_103918; ({ const Value t255799[] = {dt_103914, made(SHAPE(2455), {({ const Value t255800 = get(t_103913, NM(1822), SITE(165331)); truthy(t255800) ? t255800 : Value(0.0); }), ({ const Value t255801 = get(t_103913, NM(1821), SITE(165332)); truthy(t255801) ? t255801 : Value(0.0); }), ({ const Value t255802 = get(t_103913, NM(1445), SITE(165333)); truthy(t255802) ? t255802 : Value(0.0); }), get(get(self, NM(3630), SITE(165334)), NM(140), SITE(165335)), finish2_103915, live3_103916})}; invoke(t255798, NM(429), SITE(165336), t255799, uint32_t(2)); }); });
Value S37_103919 = ({ const Value t255804 = self; Value t255803 = get(t255804, NM(2119), SITE(165337)); if (!truthy(t255803)) { t255803 = Value(object()); set(t255804, NM(2119), t255803, SITE(165338)); } t255803; }); double v_103920 = (truthy(get(c2_103918, NM(1070), SITE(165339))) ? 1.0 : 0.0);
if (truthy(({ const Value t255805 = send2_103917; !truthy(t255805) ? t255805 : Value(!equal(element(S37_103919, 125.0), Value(v_103920))); }))) {
{
(void)({ const double t255806 = v_103920; put(S37_103919, Value(125.0), Value(t255806)); t255806; });
(void)({ const Value t255807[] = {Value(125.0), Value(v_103920)}; call(send2_103917, undefined, t255807, uint32_t(2)); });
}
}
return ({ const Value t255808 = get(c2_103918, NM(1257), SITE(165340)); ({ const Value t255809[] = {Value(0.0)}; invoke(t255808, NM(349), SITE(165341), t255809, uint32_t(1)); }); });
}
// settle 156122
Value w18399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104887 = c[0]; Value dt_104888 = c[1]; 
(void)({ const bool t258354 = ((!!truthy(({ Value t258352; t258352 = ({ const Value t258353 = get(self, NM(1035), SITE(167811)); if (t258353.none()) goto L258351; get(t258353, NM(463), SITE(167812)); }); L258351: t258352; })) && (std::fabs(num(v_104887)) < 0.3)) && less(get(get(self, NM(1035), SITE(167813)), NM(710), SITE(167814)), Value(9.0), 1)); set(self, NM(2907), Value(t258354), SITE(167815)); t258354; });
if (!truthy(get(self, NM(2907), SITE(167816)))) {
{
(void)({ const double t258355 = 0.0; set(self, NM(3908), Value(t258355), SITE(167817)); t258355; });
(void)({ const double t258356 = 0.0; set(self, NM(672), Value(t258356), SITE(167818)); t258356; });
}
}
{
Value o_104890 = get(self, NM(585), SITE(167819)); Value a2_104891 = ({ Value t258358; t258358 = ({ const Value t258359 = o_104890; if (t258359.none()) goto L258357; get(t258359, NM(134), SITE(167820)); }); L258357: t258358; }); Value V5_104892 = ({ Value t258361; t258361 = ({ const Value t258362 = get(self, NM(1018), SITE(167821)); if (t258362.none()) goto L258360; get(t258362, NM(353), SITE(167822)); }); L258360: t258361; });
if (truthy(({ const Value t258366 = ({ const Value t258363 = a2_104891; !truthy(t258363) ? t258363 : V5_104892; }); !truthy(t258366) ? t258366 : ({ const bool t258365 = ({ Value t258364 = get(a2_104891, NM(149), SITE(167823)); !equal(t258364, ({ 0.0; undefined; })); }); t258365 ? Value(t258365) : get(a2_104891, NM(1096), SITE(167824)); }); }))) {
{
Value lo_104893 = add(element(V5_104892, 0.0), Value(4.5)); double hi_104894 = (num(element(V5_104892, 1.0)) - 4.5); double d_104895 = (less(get(a2_104891, NM(7), SITE(167828)), lo_104893, 0) ? (num(get(a2_104891, NM(7), SITE(167825))) - num(lo_104893)) : (less(get(a2_104891, NM(7), SITE(167827)), Value(hi_104894), 1) ? (num(get(a2_104891, NM(7), SITE(167826))) - hi_104894) : 0.0));
(void)({ const Value t258370 = ({ const Value t258367[] = {({ Value t258369 = get(self, NM(3908), SITE(167829)); add(t258369, Value(((num(({ const Value t258368[] = {Value(d_104895), Value((-3.0)), Value(3.0)}; call(G.clamp27_4994, undefined, t258368, uint32_t(3)); })) * num(dt_104888)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp27_4994, undefined, t258367, uint32_t(3)); }); set(self, NM(3908), t258370, SITE(167830)); t258370; });
(void)({ const bool t258371 = true; set(self, NM(3912), Value(t258371), SITE(167831)); t258371; });
}
} else {
if (truthy(({ const bool t258372 = !truthy(o_104890); !t258372 ? Value(t258372) : get(self, NM(3912), SITE(167832)); }))) {
{
(void)({ const bool t258373 = false; set(self, NM(3912), Value(t258373), SITE(167833)); t258373; });
(void)({ const double t258374 = 0.0; set(self, NM(3908), Value(t258374), SITE(167834)); t258374; });
}
}
}
}

(void)({ const Value t258376 = (truthy(get(self, NM(2907), SITE(167836))) ? add(({ const Value t258375 = get(self, NM(557), SITE(167835)); truthy(t258375) ? t258375 : Value(0.0); }), dt_104888) : Value(0.0)); set(self, NM(557), t258376, SITE(167837)); t258376; });
(void)({ const Value t258384 = ({ Value t258382 = get(self, NM(984), SITE(167838)); double t258383 = (less(get(self, NM(557), SITE(167843)), Value(0.8), 1) ? (truthy(({ const Value t258381 = ({ const Value t258380 = ({ Value t258378; t258378 = ({ const Value t258379 = get(self, NM(1018), SITE(167839)); if (t258379.none()) goto L258377; get(t258379, NM(331), SITE(167840)); }); L258377: t258378; }); !truthy(t258380) ? t258380 : Value(!truthy(get(self, NM(672), SITE(167841)))); }); !truthy(t258381) ? t258381 : Value((std::fabs(num(get(self, NM(130), SITE(167842)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f18400(t258382, Value(t258383), (truthy(get(self, NM(2907), SITE(167844))) ? 1.3 : 0.9), dt_104888); }); set(self, NM(984), t258384, SITE(167845)); t258384; });
(void)({ const Value t258387 = ({ Value t258385 = get(self, NM(130), SITE(167846)); Value t258386 = get(self, NM(3908), SITE(167847)); f18400(t258385, t258386, (truthy(get(self, NM(2907), SITE(167848))) ? 0.12 : 0.6), dt_104888); }); set(self, NM(130), t258387, SITE(167849)); t258387; });
return undefined;
}
// car 156546
Value w18433(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_105064 = c.fn->held_()[0]; const Value w_105062 = c.fn->held_()[1]; const Value H6_105074 = c.fn->held_()[2];  Value c2_105146 = c[0]; Value px3_105147 = c[1]; Value py2_105148 = c[2]; Value k_105149 = c[3]; Value pitch_105150 = c[4]; Value now4_105151 = c[5]; 
double half6_105152 = (({ Value t259650 = get(element(G.ART_990, i_105064), NM(720), SITE(169504)); (num(t259650) - num(get(element(G.ART_990, i_105064), NM(669), SITE(169505)))); }) / 2.0); Value sc_105153 = get(self, NM(2069), SITE(169506));
(void)({ const Value t259651 = c2_105146; invoke(t259651, NM(35), SITE(169507), nullptr, uint32_t(0)); });
(void)({ const Value t259652 = c2_105146; ({ const Value t259653[] = {px3_105147, py2_105148}; invoke(t259652, NM(207), SITE(169508), t259653, uint32_t(2)); }); });
(void)({ const Value t259654 = c2_105146; ({ const Value t259655[] = {Value((-num(pitch_105150)))}; invoke(t259654, NM(654), SITE(169509), t259655, uint32_t(1)); }); });
(void)({ const Value t259656 = c2_105146; ({ const Value t259657[] = {Value((-num(px3_105147))), Value((-num(py2_105148)))}; invoke(t259656, NM(207), SITE(169510), t259657, uint32_t(2)); }); });
Value o2_105154 = made(SHAPE(2305), {Value(function(w18434, "X", 1, {px3_105147, Value(half6_105152), k_105149, self}, 2)), py2_105148, k_105149, w_105062, H6_105074});
Value mo_105155 = get(self, NM(1379), SITE(169511)); Value A3_105156 = element(G.ART_990, i_105064);
if (truthy(get(mo_105155, NM(81), SITE(169512)))) {
(void)({ const Value t259658 = mo_105155; ({ const Value t259659[] = {c2_105146, px3_105147, py2_105148, k_105149, lengthOf(A3_105156, SITE(169513)), ({ const Value t259660 = self; invoke(t259660, NM(294), SITE(169514), nullptr, uint32_t(0)); })}; invoke(t259658, NM(669), SITE(169515), t259659, uint32_t(6)); }); });
}
(void)({ Value t259662 = get(sc_105153, NM(2478), SITE(169517)); ({ const bool t259661 = !truthy(get(self, NM(3941), SITE(169516))); set(t259662, NM(680), Value(t259661), SITE(169518)); t259661; }); });
(void)({ const Value t259663 = sc_105153; ({ const Value t259664[] = {c2_105146, o2_105154}; invoke(t259663, NM(1425), SITE(169519), t259664, uint32_t(2)); }); });
(void)({ const Value t259665 = sc_105153; ({ const Value t259666[] = {c2_105146, o2_105154, made(SHAPE(2514), {({ const Value t259667 = self; invoke(t259667, NM(294), SITE(169520), nullptr, uint32_t(0)); }), Value(less(({ Value t259669; t259669 = ({ const Value t259670 = get(self, NM(293), SITE(169521)); if (t259670.none()) goto L259668; get(t259670, NM(670), SITE(169522)); }); L259668: t259669; }), Value(0.05), 1)), ({ const Value t259671 = get(now4_105151, NM(274), SITE(169523)); truthy(t259671) ? t259671 : get(G.C_30, NM(39), SITE(169524)); }), get(now4_105151, NM(318), SITE(169525)), get(now4_105151, NM(231), SITE(169526)), get(mo_105155, NM(715), SITE(169527)), get(mo_105155, NM(492), SITE(169528))})}; invoke(t259665, NM(1075), SITE(169529), t259666, uint32_t(3)); }); });
if (truthy(({ const Value t259672 = get(mo_105155, NM(81), SITE(169530)); !truthy(t259672) ? t259672 : get(self, NM(487), SITE(169531)); }))) {
(void)({ const Value t259673 = mo_105155; ({ const Value t259674[] = {c2_105146, px3_105147, py2_105148, k_105149, lengthOf(A3_105156, SITE(169532)), get(A3_105156, NM(42), SITE(169533)), get(self, NM(1821), SITE(169534))}; invoke(t259673, NM(3945), SITE(169535), t259674, uint32_t(7)); }); });
}
(void)({ const Value t259675 = sc_105153; ({ const Value t259676[] = {c2_105146, o2_105154}; invoke(t259675, NM(392), SITE(169536), t259676, uint32_t(2)); }); });
(void)({ const Value t259677 = c2_105146; invoke(t259677, NM(40), SITE(169537), nullptr, uint32_t(0)); });
return undefined;
}
// flat11 156561
Value w18435(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_105061 = c.fn->held_()[0]; const Value box10_105077 = c.fn->held_()[1]; const Value st4_105076 = c.fn->held_()[2];   
return f2083(x_105061, box10_105077, get(self, NM(157), SITE(169539)), st4_105076);
}
// wide_ 156835
Value f18475(Value q2_105299, Value x_105061) { 
return ({ double t259861 = (truthy(element(q2_105299, 4.0)) ? 16.0 : 0.0); add(Value(t259861), get(({ const Value t259859 = x_105061; ({ const Value t259860[] = {element(q2_105299, 1.0)}; invoke(t259859, NM(28), SITE(169652), t259860, uint32_t(1)); }); }), NM(29), SITE(169653))); });
}
// side7 157946
bool f18587(Value c2_105769, Value p_105761) { 
return (!equal(element(c2_105769, 0.0), TX(262)) || ({ double t261046 = std::fabs(num(({ const Value t261041 = ({ Value t261040 = get(p_105761, NM(3973), SITE(170679)); element(t261040, num(({ const Value t261038 = c2_105769; ({ const Value t261039[] = {Value(1.0), Value((-1.0))}; invoke(t261038, NM(237), SITE(170680), t261039, uint32_t(2)); }); }))); }); !t261041.none() ? t261041 : Value(0.0); }))); (t261046 >= std::fabs(num(({ const Value t261045 = ({ Value t261044 = get(p_105761, NM(3973), SITE(170681)); element(t261044, double(i32(num(({ const Value t261042 = c2_105769; ({ const Value t261043[] = {Value(1.0), Value((-1.0))}; invoke(t261042, NM(237), SITE(170682), t261043, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t261045.none() ? t261045 : Value(0.0); })))); }));
}
Value w18587(const Call& c) { (void)c; const Value p_105761 = c.fn->held_()[0]; return Value(f18587(c[0], p_105761)); }
// then 158985
Value w18670(const Call& c) { (void)c;     Value x_105914 = c[0]; Value k_105915 = c[1]; 
return (equal(k_105915, TX(14755)) ? listed({listed({TX(2), TX(14760)}), listed({TX(3251), TX(14761), TX(14641)}), listed({TX(2), TX(14762)})}) : listed({listed({TX(3251), TX(14763), TX(14754)}), listed({TX(2), TX(14764)})}));
}
// none 159227
Value w18747(const Call& c) { (void)c;      
return TX(15075);
}
// tease 159417
Value w18805(const Call& c) { (void)c;      
return TX(15275);
}
// act 159509
Value w18825(const Call& c) { (void)c;     Value x_106061 = c[0]; Value k_106062 = c[1]; Value D10_106063 = c[2]; 
(void)({ Value t261460 = get(get(x_106061, NM(78), SITE(171140)), NM(2064), SITE(171141)); ({ const Value t261459 = (equal(k_106062, TX(2232)) ? TX(3050) : TX(3051)); set(t261460, NM(76), t261459, SITE(171142)); t261459; }); });
if (equal(k_106062, TX(2232))) {
{
(void)({ const double t261461 = 1.0; set(get(x_106061, NM(208), SITE(171143)), NM(292), Value(t261461), SITE(171144)); t261461; });
(void)({ const Value t261462 = D10_106063; ({ const Value t261463[] = {get(x_106061, NM(78), SITE(171145))}; invoke(t261462, NM(2580), SITE(171146), t261463, uint32_t(1)); }); });
}
}
return undefined;
}
// setting 160321
Value w18982(const Call& c) { (void)c;     Value car3_106289 = c[0]; 
return glue({({ const Value t261736 = ({ Value t261734; t261734 = ({ const Value t261735 = get(car3_106289, NM(206), SITE(171438)); if (t261735.none()) goto L261733; get(t261735, NM(2131), SITE(171439)); }); L261733: t261734; }); truthy(t261736) ? t261736 : Value(0.0); }), TX(351), ({ const Value t261740 = ({ Value t261738; t261738 = ({ const Value t261739 = get(car3_106289, NM(206), SITE(171440)); if (t261739.none()) goto L261737; get(t261739, NM(1996), SITE(171441)); }); L261737: t261738; }); truthy(t261740) ? t261740 : Value(1.0); }), TX(351), get(get(car3_106289, NM(1757), SITE(171442)), NM(57), SITE(171443))});
}
// spare3 160471
Value w19032(const Call& c) { (void)c;     Value car3_106389 = c[0]; 
return Value((less(({ const Value t261934 = get(car3_106389, NM(2053), SITE(171565)); truthy(t261934) ? t261934 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t261933 = get(car3_106389, NM(2053), SITE(171564)); truthy(t261933) ? t261933 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// spray 161126
Value w19198(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106592 = c[0]; Value id_106593 = c[1]; Value v_106594 = c[2]; 
(void)({ const Value t262371[] = {s2_106592}; call(G.free2_5266, undefined, t262371, uint32_t(1)); });
Value c2_106595 = ({ const Value t262372[] = {s2_106592, id_106593}; call(G.own8_5193, undefined, t262372, uint32_t(2)); });
(void)({ const Value t262373[] = {({ const Value t262377 = ({ const Value t262374 = c2_106595; !truthy(t262374) ? t262374 : Value(!truthy(get(c2_106595, NM(1997), SITE(171925)))); }); !truthy(t262377) ? t262377 : Value(({ Value t262376 = get(c2_106595, NM(585), SITE(171926)); less(t262376, ({ const Value t262375[] = {s2_106592}; call(G.stamp2_5192, undefined, t262375, uint32_t(1)); }), 2); })); }), TX(2898)}; call(G.need2_5265, undefined, t262373, uint32_t(2)); });
(void)({ const Value t262378[] = {(equal(Value(kindOf(v_106594)), TX(1856)) ? element(({ Value t262379 = G.PAINTS_931; element(t262379, get(c2_106595, NM(148), SITE(171927))); }), v_106594) : (truthy(({ const Value t262385 = v_106594; ({ const Value t262386[] = {TX(4543)}; invoke(t262385, NM(385), SITE(171930), t262386, uint32_t(1)); }); })) ? ({ Value t262382 = G.WILD_934; element(t262382, ({ const Value t262380 = v_106594; ({ const Value t262381[] = {Value(2.0)}; invoke(t262380, NM(237), SITE(171928), t262381, uint32_t(1)); }); })); }) : ({ const Value t262383 = G.PLAIN2_936; ({ const Value t262384[] = {Value(function(w19199, "", 1, {v_106594}, 2))}; invoke(t262383, NM(56), SITE(171929), t262384, uint32_t(1)); }); }))), TX(15689)}; call(G.need2_5265, undefined, t262378, uint32_t(2)); });
(void)({ const Value t262387[] = {Value(!equal(v_106594, ({ const Value t262388[] = {c2_106595}; call(G.coatOf_5168, undefined, t262388, uint32_t(1)); }))), TX(15690)}; call(G.need2_5265, undefined, t262387, uint32_t(2)); });
Value p_106596 = ({ const Value t262389[] = {get(c2_106595, NM(148), SITE(171931)), v_106594}; call(G.sprayPrice_5169, undefined, t262389, uint32_t(2)); }); Value n3_106597 = get(({ const Value t262390[] = {get(c2_106595, NM(148), SITE(171932)), v_106594}; call(G.paintOf_938, undefined, t262390, uint32_t(2)); }), NM(153), SITE(171933));
(void)({ const Value t262391[] = {s2_106592, p_106596}; call(G.cash_5268, undefined, t262391, uint32_t(2)); });
(void)f5339(s2_106592, Value((-num(p_106596))), TX(161));
(void)({ const Value t262392 = v_106594; set(c2_106595, NM(1163), t262392, SITE(171934)); t262392; });
(void)({ const Value t262393[] = {s2_106592, TX(15691), get(c2_106595, NM(148), SITE(171935)), n3_106597, listed({TX(161), TX(3056)}), Value(6.0), Value(false)}; call(G.show3_5262, undefined, t262393, uint32_t(7)); });
(void)({ const Value t262394[] = {s2_106592, (truthy(({ const bool t262401 = equal(Value(kindOf(v_106594)), TX(130)); !t262401 ? Value(t262401) : ({ const Value t262399 = v_106594; ({ const Value t262400[] = {TX(4543)}; invoke(t262399, NM(385), SITE(171939), t262400, uint32_t(1)); }); }); })) ? glue({({ const Value t262395[] = {get(c2_106595, NM(148), SITE(171936))}; call(G.The_5100, undefined, t262395, uint32_t(1)); }), TX(15692), n3_106597, TX(15693)}) : glue({({ const Value t262396[] = {get(c2_106595, NM(148), SITE(171937))}; call(G.The_5100, undefined, t262396, uint32_t(1)); }), TX(15694), ({ const Value t262397 = n3_106597; invoke(t262397, NM(2060), SITE(171938), nullptr, uint32_t(0)); }), TX(15695), ({ const Value t262398[] = {p_106596}; call(G.money_5078, undefined, t262398, uint32_t(1)); }), TX(15696)}))}; call(G.note_5155, undefined, t262394, uint32_t(2)); });
return undefined;
}
// final 161369
Value w19221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106687 = c[0]; Value id_106688 = c[1]; Value fd_106689 = c[2]; Value t262771 = c[3]; if (t262771.undef()) t262771 = TX(2967); Value who3_106690 = t262771; 
(void)({ const Value t262772[] = {s2_106687}; call(G.free2_5266, undefined, t262772, uint32_t(1)); });
Value c2_106691 = ({ const Value t262773[] = {s2_106687, id_106688}; call(G.own8_5193, undefined, t262773, uint32_t(2)); }); Value p_106692 = ({ const Value t262774[] = {({ Value t262776; t262776 = ({ const Value t262777 = c2_106691; if (t262777.none()) goto L262775; get(t262777, NM(148), SITE(172197)); }); L262775: t262776; }), who3_106690}; call(G.finalPrice_5272, undefined, t262774, uint32_t(2)); });
(void)({ const Value t262778[] = {({ const Value t262787 = ({ const Value t262785 = ({ const Value t262782 = ({ const Value t262779 = c2_106691; !truthy(t262779) ? t262779 : Value(!truthy(get(c2_106691, NM(1997), SITE(172198)))); }); !truthy(t262782) ? t262782 : Value(({ Value t262781 = get(c2_106691, NM(585), SITE(172199)); less(t262781, ({ const Value t262780[] = {s2_106687}; call(G.stamp2_5192, undefined, t262780, uint32_t(1)); }), 2); })); }); !truthy(t262785) ? t262785 : ({ const Value t262783 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t262784[] = {Value(num(fd_106689))}; invoke(t262783, NM(311), SITE(172200), t262784, uint32_t(1)); }); }); }); !truthy(t262787) ? t262787 : Value(({ Value t262786 = get(c2_106691, NM(2004), SITE(172201)); !equal(t262786, Value(num(fd_106689))); })); }), TX(15752)}; call(G.need2_5265, undefined, t262778, uint32_t(2)); });
(void)({ const Value t262788[] = {s2_106687, p_106692}; call(G.cash_5268, undefined, t262788, uint32_t(2)); });
if (equal(who3_106690, TX(2967))) {
(void)({ const Value t262789[] = {s2_106687}; call(G.evening_5267, undefined, t262789, uint32_t(1)); });
}
(void)({ double t262790 = (-num(p_106692)); f5339(s2_106687, Value(t262790), (equal(who3_106690, TX(2967)) ? TX(3006) : TX(3018))); });
(void)({ const double t262791 = num(fd_106689); set(c2_106691, NM(2004), Value(t262791), SITE(172202)); t262791; });
return undefined;
}
// between 161771
Value w19261(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106802 = c[0]; Value k_106803 = c[1]; 
Value e_106804 = get(s2_106802, NM(2115), SITE(172632));
Value c2_106805 = ({ const Value t263344[] = {s2_106802}; call(G.carOf_5289, undefined, t263344, uint32_t(1)); }); Value p_106806 = ({ const Value t263345[] = {s2_106802, get(e_106804, NM(2180), SITE(172633))}; call(G.person5_5197, undefined, t263345, uint32_t(2)); }); bool ear_106807 = (equal(k_106803, TX(2475)) && less(({ const Value t263346 = get(c2_106805, NM(2053), SITE(172634)); truthy(t263346) ? t263346 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t263347[] = {({ const Value t263350 = ({ const Value t263349 = ({ const Value t263348 = e_106804; !truthy(t263348) ? t263348 : Value(equal(get(e_106804, NM(1822), SITE(172635)), TX(3401))); }); !truthy(t263349) ? t263349 : get(e_106804, NM(1364), SITE(172636)); }); !truthy(t263350) ? t263350 : Value(!truthy((ear_106807 ? get(e_106804, NM(2128), SITE(172637)) : get(e_106804, NM(1985), SITE(172638))))); }), TX(15868)}; call(G.need2_5265, undefined, t263347, uint32_t(2)); });
if (!ear_106807) {
(void)({ const Value t263351 = k_106803; set(e_106804, NM(1985), t263351, SITE(172639)); t263351; });
}
if (equal(k_106803, TX(15869))) {
(void)({ const bool t263352 = true; set(e_106804, NM(2191), Value(t263352), SITE(172640)); t263352; });
}
if (equal(k_106803, TX(2475))) {
{
for (Walk t263353(get(c2_106805, NM(1994), SITE(172641))); t263353.next();) { Value x_106808 = t263353.now();
{
(void)({ const bool t263354 = true; set(x_106808, NM(1978), Value(t263354), SITE(172642)); t263354; });
if (less(({ const Value t263355 = get(c2_106805, NM(2053), SITE(172643)); truthy(t263355) ? t263355 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t263356 = true; set(x_106808, NM(1958), Value(t263356), SITE(172644)); t263356; });
}
}
}
(void)({ const bool t263357 = true; set(e_106804, NM(2128), Value(t263357), SITE(172645)); t263357; });
}
}
if (equal(k_106803, TX(5134))) {
(void)({ const bool t263358 = true; set(e_106804, NM(2190), Value(t263358), SITE(172646)); t263358; });
}
if (equal(k_106803, TX(13884))) {
(void)({ const Value t263364 = glue({({ const Value t263359[] = {s2_106802, get(e_106804, NM(2180), SITE(172647))}; call(G.nameOf_5198, undefined, t263359, uint32_t(2)); }), TX(15870), ({ const Value t263360[] = {Value(({ Value t263363 = ({ Value t263362 = get(({ Value t263361 = G.T4_5094; element(t263361, get(p_106806, NM(148), SITE(172648))); }), NM(1940), SITE(172649)); element(t263362, get(e_106804, NM(1377), SITE(172650))); }); (num(t263363) * num(get(p_106806, NM(710), SITE(172651)))); }))}; call(G.sec5_5080, undefined, t263360, uint32_t(1)); }), TX(15871), (less(get(p_106806, NM(1510), SITE(172653)), Value(0.06), 0) ? TX(4880) : (less(get(p_106806, NM(1510), SITE(172652)), Value(0.1), 0) ? TX(15872) : TX(3316))), TX(2888)}); set(e_106804, NM(2192), t263364, SITE(172654)); t263364; });
}
return undefined;
}
// level 161826
Value w19267(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106818 = c[0]; Value v_106819 = c[1]; 
(void)({ const Value t263396[] = {s2_106818}; call(G.free2_5266, undefined, t263396, uint32_t(1)); });
(void)({ const Value t263398 = ({ const Value t263397[] = {Value(num(v_106819)), Value(0.0), Value(4.0)}; call(G.clamp31_5074, undefined, t263397, uint32_t(3)); }); set(s2_106818, NM(454), t263398, SITE(172687)); t263398; });
return undefined;
}
// dayOf3 162894
Value w19332(const Call& c) { (void)c;     Value s2_106948 = c[0]; 
return (truthy(get(s2_106948, NM(2115), SITE(172906))) ? (truthy(({ const Value t263648 = ({ const Value t263646 = listed({TX(3313), TX(3314)}); ({ const Value t263647[] = {get(get(s2_106948, NM(2115), SITE(172901)), NM(57), SITE(172902))}; invoke(t263646, NM(311), SITE(172903), t263647, uint32_t(1)); }); }); truthy(t263648) ? t263648 : Value(equal(get(get(s2_106948, NM(2115), SITE(172904)), NM(1812), SITE(172905)), TX(241))); })) ? TX(3048) : (equal(({ Value t263644; t263644 = ({ const Value t263645 = get(get(s2_106948, NM(2115), SITE(172898)), NM(352), SITE(172899)); if (t263645.none()) goto L263643; get(t263645, NM(141), SITE(172900)); }); L263643: t263644; }), TX(3317)) ? TX(15924) : TX(3047))) : TX(2));
}
// d 163045
Value f19380(Value v_107060, Value name_107061, Value note2_107062, Value e_107045) { Globals& G = *now_; 
return ({ const Value t264190[] = {glue({name_107061, TX(64), ({ const Value t264191[] = {({ const Value t264192[] = {e_107045, v_107060}; call(G.clampDial_5305, undefined, t264192, uint32_t(2)); })}; call(G.sec5_5080, undefined, t264191, uint32_t(1)); })}), listed({TX(2260), ({ const Value t264193[] = {e_107045, v_107060}; call(G.clampDial_5305, undefined, t264193, uint32_t(2)); })}), made(SHAPE(2595), {((std::fabs((num(({ const Value t264195[] = {e_107045, v_107060}; call(G.clampDial_5305, undefined, t264195, uint32_t(2)); })) - num(v_107060))) < 0.006) ? note2_107062 : glue({TX(16118), (less(v_107060, ({ const Value t264194[] = {e_107045, v_107060}; call(G.clampDial_5305, undefined, t264194, uint32_t(2)); }), 1) ? TX(16119) : TX(16120)), TX(2888)})), ({ const Value t264196[] = {e_107045, v_107060}; call(G.clampDial_5305, undefined, t264196, uint32_t(2)); })})}; call(G.ch_5335, undefined, t264190, uint32_t(3)); });
}
// function 163065
Value w19391(const Call& c) { Globals& G = *now_; (void)c;     Value x_107086 = c[0]; 
return get(({ Value t264298 = G.FAULTS_5111; element(t264298, get(x_107086, NM(208), SITE(173607))); }), NM(1055), SITE(173608));
}
// function 163078
Value w19412(const Call& c) { (void)c;     Value x_107117 = c[0]; Value y_107118 = c[1]; 
return Value(({ double t264408 = f5343(y_107118); (t264408 - f5343(x_107117)); }));
}
// function 163173
Value w19483(const Call& c) { Globals& G = *now_; (void)c;     const Value t265043 = listOf(c[0]); Value k_107243 = element(t265043, 0.0); Value v_107244 = element(t265043, 1.0); 
return listed({({ const Value t265044[] = {k_107243}; call(G.cap3_5152, undefined, t265044, uint32_t(1)); }), ({ const Value t265045[] = {v_107244}; call(G.money_5078, undefined, t265045, uint32_t(1)); })});
}
// sum5 163385
bool f19534(Value k_107362, bool yes_107363, double need3_107364, Value n3_107352, double q2_107353) { 
if (yes_107363) {
(void)({ const Value t265410 = add(({ const Value t265409 = element(n3_107352, k_107362); truthy(t265409) ? t265409 : Value(0.0); }), Value(q2_107353)); put(n3_107352, k_107362, t265410); t265410; });
}
return less(element(n3_107352, k_107362), Value(need3_107364), 3);
}
// set8 163461
Value f19543(double k_107384, Value v_107385, Value host4_107381) { 
return ({ const Value t265474 = host4_107381; ({ const Value t265475[] = {TX(66), made(SHAPE(1096), {Value(k_107384), v_107385})}; invoke(t265474, NM(2389), SITE(174891), t265475, uint32_t(2)); }); });
}
// function 164382
Value w19638(const Call& c) { (void)c;   const Value tape2_107593 = c.fn->held_()[0];  Value p2_107623 = c[0]; 
return ({ const Value t266092 = p2_107623; ({ const Value t266093[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_107593, Value(0.0)}; invoke(t266092, NM(165), SITE(175586), t266093, uint32_t(6)); }); });
}
// longest 164788
Value w19694(const Call& c) { (void)c;     Value w_107771 = restArgs(c, 0); 
return ({ const Value t266421 = global(NM(14), SITE(175917)); ({ Arr* t266422 = array(1); spread(t266422, ({ const Value t266423 = w_107771; ({ const Value t266424[] = {Value(function(w19695, "", 1, {}, 2))}; invoke(t266423, NM(16), SITE(175918), t266424, uint32_t(1)); }); })); const Value t266422r = invoke(t266421, NM(256), SITE(175919), t266422->a, uint32_t(t266422->n)); keep(t266422); t266422r; }); });
}
// block5 165665
Value w19818(const Call& c) { Globals& G = *now_; (void)c;     Value p_108025 = c[0]; Value c2_108026 = c[1]; Value x_108027 = c[2]; Value hook_108028 = c[3]; Value t267091 = c[4]; if (t267091.undef()) t267091 = Value(0.0); Value a2_108029 = t267091; Value t267092 = c[5]; if (t267092.undef()) t267092 = Value(0.0); Value t_108030 = t267092; Value t267093 = c[6]; if (t267093.undef()) t267093 = Value(0.0); Value pull2_108031 = t267093; Value t267094 = c[7]; if (t267094.undef()) t267094 = Value(1.0); Value side7_108032 = t267094; 
return ({ const Value t267095 = p_108025; ({ const Value t267096[] = {({ const Value t267097 = c2_108026; ({ const Value t267098[] = {x_108027}; invoke(t267097, NM(122), SITE(176362), t267098, uint32_t(1)); }); }), Value(({ Value t267100 = get(get(c2_108026, NM(565), SITE(176363)), NM(8), SITE(176364)); (num(t267100) - ({ double t267099 = G.BEAM2_5433; (t267099 * num(get(get(c2_108026, NM(565), SITE(176365)), NM(87), SITE(176366)))); })); })), Value(function(w19819, "", 1, {hook_108028, a2_108029, t_108030, pull2_108031, side7_108032}, 2))}; invoke(t267095, NM(54), SITE(176367), t267096, uint32_t(3)); }); });
}
// at 165946
Value w19870(const Call& c) { (void)c;   const Value w_108172 = c.fn->held_()[0]; const Value t0_108173 = c.fn->held_()[1]; const Value t1_108176 = c.fn->held_()[2];  Value t_108179 = c[0]; 
Value m3_108180 = ({ const Value t267432 = w_108172; ({ const Value t267433[] = {t_108179}; invoke(t267432, NM(54), SITE(176616), t267433, uint32_t(1)); }); });
return made(SHAPE(2664), {m3_108180, (truthy(({ const Value t267437 = ({ const Value t267435 = ({ const Value t267434 = m3_108180; !truthy(t267434) ? t267434 : Value(less(t_108179, t0_108173, 1)); }); !truthy(t267435) ? t267435 : Value(less(t_108179, t1_108176, 0)); }); !truthy(t267437) ? t267437 : Value(({ Value t267436 = get(m3_108180, NM(149), SITE(176617)); equal(t267436, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w19871, "", 1, {m3_108180, t_108179, t0_108173, t1_108176}, 2))}) : Value(array()))});
}
// function 166002
Value w19890(const Call& c) { (void)c;     Value c2_108218 = c[0]; 
return Value((less(get(c2_108218, NM(140), SITE(176714)), Value(1.0), 3) && less(get(c2_108218, NM(140), SITE(176715)), Value(4.0), 0)));
}
// weeks 166038
Value w19920(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5546;
}
// things18 166575
Value w19975(const Call& c) { (void)c;      
return Value(array());
}
// function 166636
Value w19989(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108353 = c.fn->held_()[0]; const Value s2_108354 = c.fn->held_()[1];  Value p2_108356 = c[0]; 
(void)({ const Value t267896 = p2_108356; ({ const Value t267897[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t267898 = p2_108356; ({ const Value t267899[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3788)}), listed({Value(0.3), TX(16658)}), listed({Value(1.0), TX(5557)})}; invoke(t267898, NM(271), SITE(177012), t267899, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t267896, NM(165), SITE(177013), t267897, uint32_t(7)); }); });
(void)({ const Value t267900 = p2_108356; ({ const Value t267901[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16659), TX(16660), Value(0.01)}; invoke(t267900, NM(165), SITE(177014), t267901, uint32_t(7)); }); });
(void)({ const Value t267902 = p2_108356; ({ const Value t267903[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16661), TX(4236), Value(0.008)}; invoke(t267902, NM(165), SITE(177015), t267903, uint32_t(7)); }); });
(void)({ const Value t267904 = p2_108356; ({ const Value t267905[] = {Value(0.49), Value(0.765), Value(0.033), TX(16661)}; invoke(t267904, NM(150), SITE(177016), t267905, uint32_t(4)); }); });
(void)({ const Value t267906 = p2_108356; ({ const Value t267907[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_108353) * (truthy(get(s2_108354, NM(1631), SITE(177017))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_108353) * (truthy(get(s2_108354, NM(1631), SITE(177018))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_5512, Value(0.008)}; invoke(t267906, NM(210), SITE(177019), t267907, uint32_t(3)); }); });
(void)({ const Value t267908 = p2_108356; ({ const Value t267909[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_108354, NM(1631), SITE(177020))) ? TX(7308) : TX(16662)), Value(0.0)}; invoke(t267908, NM(150), SITE(177021), t267909, uint32_t(5)); }); });
(void)({ const Value t267910 = p2_108356; ({ const Value t267911[] = {Value(0.3), Value(0.38), Value(0.22), TX(1764)}; invoke(t267910, NM(150), SITE(177022), t267911, uint32_t(4)); }); });
(void)({ const Value t267912 = p2_108356; ({ const Value t267913[] = {Value(0.3), Value(0.38), Value(0.175), TX(16663)}; invoke(t267912, NM(150), SITE(177023), t267913, uint32_t(4)); }); });
(void)({ const Value t267914 = get(p2_108356, NM(7), SITE(177024)); invoke(t267914, NM(35), SITE(177025), nullptr, uint32_t(0)); });
(void)({ const Value t267915 = get(p2_108356, NM(7), SITE(177026)); invoke(t267915, NM(186), SITE(177027), nullptr, uint32_t(0)); });
(void)({ const Value t267916 = get(p2_108356, NM(7), SITE(177028)); ({ const Value t267917[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU73_5508}; invoke(t267916, NM(202), SITE(177029), t267917, uint32_t(5)); }); });
(void)({ const Value t267918 = get(p2_108356, NM(7), SITE(177030)); invoke(t267918, NM(322), SITE(177031), nullptr, uint32_t(0)); });
if (truthy(get(s2_108354, NM(1631), SITE(177032)))) {
(void)({ const Value t267919 = p2_108356; ({ const Value t267920[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_108353) * 5.0))))), TX(16664), Value(0.0)}; invoke(t267919, NM(165), SITE(177033), t267920, uint32_t(6)); }); });
}
double a2_108357 = (truthy(get(s2_108354, NM(1631), SITE(177034))) ? (num(t_108353) * 5.4) : 0.6);
for (Walk t267921(listed({listed({Value(0.0), TX(3917)}), listed({Value(1.0), TX(4302)}), listed({Value(2.0), TX(4354)}), listed({Value(3.0), TX(4300)})})); t267921.next();) { const Value t267922 = listOf(t267921.now()); Value n3_108358 = element(t267922, 0.0); Value c2_108359 = element(t267922, 1.0);
(void)({ const Value t267923 = p2_108356; ({ const Value t267924[] = {Value((0.3 + (0.1 * std::cos((a2_108357 + (num(n3_108358) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_108357 + (num(n3_108358) * 1.6)))))), Value(0.07), Value(0.045), c2_108359, Value(0.0)}; invoke(t267923, NM(252), SITE(177035), t267924, uint32_t(6)); }); });
}
if (truthy(get(s2_108354, NM(2250), SITE(177036)))) {
(void)({ const Value t267925 = p2_108356; ({ const Value t267926[] = {Value((0.3 + (0.1 * std::cos((a2_108357 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_108357 + 3.0))))), Value(function(w19990, "", 1, {}, 2)), Value(a2_108357)}; invoke(t267925, NM(463), SITE(177037), t267926, uint32_t(4)); }); });
}
(void)({ const Value t267927 = get(p2_108356, NM(7), SITE(177038)); invoke(t267927, NM(40), SITE(177039), nullptr, uint32_t(0)); });
(void)({ const Value t267928 = p2_108356; ({ const Value t267929[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1810), Value(0.016)}; invoke(t267928, NM(202), SITE(177040), t267929, uint32_t(7)); }); });
(void)({ const Value t267930 = p2_108356; ({ const Value t267931[] = {TX(16665), Value(0.3), Value(0.06), Value(0.035), TX(4206)}; invoke(t267930, NM(160), SITE(177041), t267931, uint32_t(5)); }); });
return undefined;
}
// function 167468
Value w20085(const Call& c) { (void)c;   const Value x_108603 = c.fn->held_()[0];  Value p_108607 = c[0]; 
return ({ const Value t268693 = p_108607; ({ const Value t268694[] = {Value((num(x_108603) - 0.56)), Value(0.0), Value(function(w20086, "", 1, {}, 2))}; invoke(t268693, NM(463), SITE(177562), t268694, uint32_t(3)); }); });
}
// function 167959
Value w20170(const Call& c) { (void)c;     Value p2_108829 = c[0]; 
(void)({ const Value t269377 = p2_108829; ({ const Value t269378[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t269377, NM(245), SITE(177981), t269378, uint32_t(5)); }); });
(void)({ const Value t269379 = p2_108829; ({ const Value t269380[] = {Value(0.0), Value(0.0), Value(0.15), TX(4184), Value(0.0)}; invoke(t269379, NM(150), SITE(177982), t269380, uint32_t(5)); }); });
return undefined;
}
// function 167993
Value w20174(const Call& c) { (void)c;     Value p_108841 = c[0]; 
return ({ const Value t269412 = p_108841; ({ const Value t269413[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t269412, NM(245), SITE(178006), t269413, uint32_t(6)); }); });
}
// function 168047
Value w20181(const Call& c) { Globals& G = *now_; (void)c;   const Value r_108871 = c.fn->held_()[0]; const Value t_108860 = c.fn->held_()[1];  Value p2_108872 = c[0]; 
(void)({ const Value t269506 = p2_108872; ({ const Value t269507[] = {Value(0.0), Value(0.0), r_108871, TX(1813)}; invoke(t269506, NM(150), SITE(178044), t269507, uint32_t(4)); }); });
(void)({ const Value t269508 = p2_108872; ({ const Value t269509[] = {Value(0.0), Value(0.0), Value((num(r_108871) * 0.55)), TX(3936)}; invoke(t269508, NM(150), SITE(178045), t269509, uint32_t(4)); }); });
(void)({ const Value t269510 = p2_108872; ({ const Value t269511[] = {Value(0.0), Value(0.0), Value((num(r_108871) * 0.16)), TX(1813), Value(0.0)}; invoke(t269510, NM(150), SITE(178046), t269511, uint32_t(5)); }); });
{ double n3_108873 = 0.0;
for (; (n3_108873 < 12.0); (n3_108873 = (n3_108873 + 1.0))) {
(void)({ const Value t269513 = p2_108872; ({ const Value t269514[] = {listed({listed({Value(((std::cos(({ double t269516 = (({ double t269515 = n3_108873; (t269515 * num(G.TAU74_5560)); }) / 12.0); (t269516 + (num(t_108860) * 0.5)); })) * num(r_108871)) * 0.78)), Value(((std::sin(({ double t269518 = (({ double t269517 = n3_108873; (t269517 * num(G.TAU74_5560)); }) / 12.0); (t269518 + (num(t_108860) * 0.5)); })) * num(r_108871)) * 0.78))}), listed({Value((std::cos((({ double t269520 = (({ double t269519 = n3_108873; (t269519 * num(G.TAU74_5560)); }) / 12.0); (t269520 + (num(t_108860) * 0.5)); }) + 0.12)) * num(r_108871))), Value((std::sin((({ double t269522 = (({ double t269521 = n3_108873; (t269521 * num(G.TAU74_5560)); }) / 12.0); (t269522 + (num(t_108860) * 0.5)); }) + 0.12)) * num(r_108871)))})}), TX(5468), Value(0.05)}; invoke(t269513, NM(210), SITE(178047), t269514, uint32_t(3)); }); });
} }
return undefined;
}
// function 169586
Value w20286(const Call& c) { (void)c;     Value q2_109139 = c[0]; 
return get(q2_109139, NM(160), SITE(178302));
}
// function 169813
Value w20359(const Call& c) { (void)c;   const Value f3_109339 = c.fn->held_()[0];  Value p2_109342 = c[0]; 
return ({ const Value t270431 = p2_109342; ({ const Value t270432[] = {Value(0.0), Value(0.0), Value(function(w20360, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_109339)) * 5.0)))}; invoke(t270431, NM(463), SITE(178704), t270432, uint32_t(4)); }); });
}
// function 169911
Value w20385(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109419 = c[0]; 
const Value t270646 = c2_109419; needObject(t270646); Value P16_109420 = get(t270646, NM(797), SITE(178876)); Value G17_109421 = get(t270646, NM(457), SITE(178877)); double d_109422 = (truthy(get(G17_109421, NM(731), SITE(178878))) ? 1.0 : (-1.0)); Value x_109423 = add(get(G17_109421, NM(167), SITE(178879)), Value((d_109422 * 0.95))); double b_109424 = 1.0; double UP3_109425 = 3.62; double t1_109426 = (b_109424 + UP3_109425); Value w_109427 = ({ const Value t270647[] = {TX(2973), get(P16_109420, NM(481), SITE(178880))}; construct(G.Way2_5403, t270647, uint32_t(2)); });
(void)({ const Value t270654 = ({ const Value t270652 = ({ const Value t270650 = ({ const Value t270648 = w_109427; ({ const Value t270649[] = {Value((-1.0))}; invoke(t270648, NM(804), SITE(178881), t270649, uint32_t(1)); }); }); ({ const Value t270651[] = {TX(4166), Value((t1_109426 + 0.3)), made(SHAPE(140), {TX(120)})}; invoke(t270650, NM(1069), SITE(178882), t270651, uint32_t(3)); }); }); ({ const Value t270653[] = {add(x_109423, Value(0.5)), Value(1.2)}; invoke(t270652, NM(1065), SITE(178883), t270653, uint32_t(2)); }); }); ({ const Value t270655[] = {Value((-1.0))}; invoke(t270654, NM(804), SITE(178884), t270655, uint32_t(1)); }); });
(void)({ const Value t270662 = ({ const Value t270660 = ({ const Value t270658 = ({ const Value t270656 = w_109427; ({ const Value t270657[] = {TX(230), Value(2.8), made(SHAPE(140), {TX(7015)})}; invoke(t270656, NM(1069), SITE(178885), t270657, uint32_t(3)); }); }); ({ const Value t270659[] = {TX(1103), Value(0.6)}; invoke(t270658, NM(1069), SITE(178886), t270659, uint32_t(2)); }); }); ({ const Value t270661[] = {get(P16_109420, NM(481), SITE(178887)), Value(1.2)}; invoke(t270660, NM(1065), SITE(178888), t270661, uint32_t(2)); }); }); ({ const Value t270663[] = {Value((-1.0))}; invoke(t270662, NM(804), SITE(178889), t270663, uint32_t(1)); }); });
Value t3_109428 = add(get(w_109427, NM(160), SITE(178890)), Value(0.3)); double DOWN4_109429 = 2.4;
(void)({ const Value t270666 = ({ const Value t270664 = w_109427; ({ const Value t270665[] = {TX(4166), Value((DOWN4_109429 + 1.1)), made(SHAPE(140), {TX(120)})}; invoke(t270664, NM(1069), SITE(178891), t270665, uint32_t(3)); }); }); invoke(t270666, NM(76), SITE(178892), nullptr, uint32_t(0)); });

return made(SHAPE(2660), {get(w_109427, NM(160), SITE(178893)), Value(array()), listed({listed({Value(b_109424), TX(4503), Value(0.0), Value(0.5)}), listed({add(t3_109428, Value(0.15)), TX(4017), Value(0.0), Value(0.5), Value((num(add(t3_109428, Value(DOWN4_109429))) - 0.08))})}), Value(function(w20387, "at", 1, {w_109427, Value(b_109424), Value(UP3_109425), t3_109428, Value(DOWN4_109429)}, 2))});
}
// function 170381
Value w20449(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(179235)), NM(1096), SITE(179236)))) {
(void)({ const Value t271048 = self; invoke(t271048, NM(4088), SITE(179237), nullptr, uint32_t(0)); });
}
return undefined;
}
// f3 171984
Value f20711(double a2_110293, double b_110294, double l_110295, double w_110296, Value p2_110290) { 
return ({ const Value t273386 = p2_110290; ({ const Value t273387[] = {Value(a2_110293), Value(b_110294), Value(function(w20712, "", 1, {Value(w_110296), Value(l_110295)}, 2))}; invoke(t273386, NM(463), SITE(181474), t273387, uint32_t(3)); }); });
}
// step 172106
Value w20733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_110347 = c[0]; 
if (!truthy(({ const Value t273492 = self; invoke(t273492, NM(1227), SITE(181582), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_110348 = get(self, NM(367), SITE(181583)); Value a2_110349 = get(r_110348, NM(573), SITE(181584));
(void)({ const Value t273493[] = {dt_110347}; call(superGet(HOMECLASS, NM(429), false, self), self, t273493, uint32_t(1)); });
if (truthy(({ const Value t273496 = ({ const Value t273494 = get(r_110348, NM(1088), SITE(181585)); !truthy(t273494) ? t273494 : Value(less(a2_110349, get(r_110348, NM(1088), SITE(181586)), 0)); }); !truthy(t273496) ? t273496 : Value(({ Value t273495 = get(r_110348, NM(573), SITE(181587)); less(t273495, get(r_110348, NM(1088), SITE(181588)), 3); })); }))) {
(void)({ Value t273498; t273498 = ({ const Value t273499 = get(self, NM(3733), SITE(181589)); const Value t273500 = get(t273499, NM(1919), SITE(181590)); if (t273500.none()) goto L273497; ({ const Value t273501[] = {Value(false)}; call(t273500, t273499, t273501, uint32_t(1)); }); }); L273497: t273498; });
}
return undefined;
}
// function 172166
Value w20747(const Call& c) { (void)c;   const Value q2_110369 = c.fn->held_()[0];  Value c2_110371 = c[0]; 
return Value(({ Value t273624 = get(c2_110371, NM(148), SITE(181680)); equal(t273624, get(q2_110369, NM(148), SITE(181681))); }));
}
// tone3 172731
Value f20831(Value q2_110746, Value G17_110732) { 
return glue({TX(2494), ({ const Value t274474 = q2_110746; ({ const Value t274475[] = {Value(function(w20832, "", 2, {G17_110732}, 2))}; invoke(t274474, NM(16), SITE(182138), t274475, uint32_t(1)); }); }), TX(22)});
}
// mid4 174779
Value w21088(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111832 = c[0]; 
return Value((num(({ Value t277358 = get(({ Value t277356 = G.ART_990; element(t277356, get(q2_111832, NM(148), SITE(184399))); }), NM(669), SITE(184400)); add(t277358, get(({ Value t277357 = G.ART_990; element(t277357, get(q2_111832, NM(148), SITE(184401))); }), NM(720), SITE(184402))); })) / 2.0));
}
// cup3 174812
Value w21096(const Call& c) { (void)c;     Value p_111886 = c[0]; Value a2_111887 = c[1]; Value y_111888 = c[2]; Value c2_111889 = c[3]; 
return ({ const Value t277414 = p_111886; ({ const Value t277415[] = {a2_111887, y_111888, Value(function(w21097, "", 1, {c2_111889}, 2))}; invoke(t277414, NM(463), SITE(184420), t277415, uint32_t(3)); }); });
}
// clock 175076
Value w21126(const Call& c) { (void)c;     Value q2_112036 = c[0]; 
return made(SHAPE(2808), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3401), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14265), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4489), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1480), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4021), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4021), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1033), Value((-2.0)), Value(0.7)})}), Value(function(w21127, "back", 1, {}, 2)), Value(function(w21128, "live", 2, {}, 2))});
}
// function 175669
Value w21229(const Call& c) { (void)c;   const Value t_112285 = c.fn->held_()[0];  Value a2_112288 = c[0]; 
return Value(((less(t_112285, Value((num(a2_112288) - 0.25)), 1) && less(t_112285, add(a2_112288, Value(0.5)), 0)) ? (1.0 - ({ double t278519 = std::fabs((num(t_112285) - num(a2_112288))); (t278519 * (less(t_112285, a2_112288, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 176724
Value w21376(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112771 = c.fn->held_()[0]; const Value i_112773 = c.fn->held_()[1];  Value p2_112778 = c[0]; 
return ({ const Value t279710[] = {p2_112778, q2_112771, i_112773}; call(G.under12_5976, undefined, t279710, uint32_t(3)); });
}
// inspect 177474
Value w21509(const Call& c) { (void)c;     Value q2_113081 = c[0]; 
return made(SHAPE(2871), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4489), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4489), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4489), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4489), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18039), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w21510, "back", 3, {q2_113081}, 2)), Value(function(w21511, "live", 3, {}, 2))});
}
// back 177480
Value w21510(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113081 = c.fn->held_()[0];  Value p_113082 = c[0]; Value w_113083 = c[1]; Value h4_113084 = c[2]; 
(void)({ const Value t280729[] = {p_113082, w_113083, h4_113084, made(SHAPE(2872), {listed({TX(17952), TX(18040)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5979, undefined, t280729, uint32_t(4)); });
(void)({ const Value t280730[] = {p_113082, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1081), {Value(!truthy(({ Value t280732; t280732 = ({ const Value t280734 = ({ const Value t280733 = get(q2_113081, NM(334), SITE(185888)); if (t280733.none()) goto L280731; get(t280733, NM(208), SITE(185889)); }); if (t280734.none()) goto L280731; get(t280734, NM(75), SITE(185890)); }); L280731: t280732; })))})}; call(G.rail2_5955, undefined, t280730, uint32_t(5)); });
(void)({ const Value t280735[] = {p_113082, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5957, undefined, t280735, uint32_t(4)); });
(void)({ const Value t280736[] = {p_113082, Value(3.98), Value(0.42)}; call(G.eye3_5956, undefined, t280736, uint32_t(3)); });
return undefined;
}
// back 177573
Value w21522(const Call& c) { Globals& G = *now_; (void)c;     Value p_113118 = c[0]; Value w_113119 = c[1]; Value h4_113120 = c[2]; 
(void)({ const Value t280855[] = {p_113118, w_113119, h4_113120, TX(18059), TX(18060)}; call(G.night10_5906, undefined, t280855, uint32_t(5)); });
(void)({ const Value t280856[] = {p_113118, w_113119, h4_113120, Value(2.0), Value(30.0)}; call(G.stars_5954, undefined, t280856, uint32_t(5)); });
(void)({ const Value t280857 = p_113118; ({ const Value t280858[] = {Value((-0.1)), Value(0.3), add(w_113119, Value(0.2)), Value(0.5), TX(18061), Value(0.0)}; invoke(t280857, NM(165), SITE(185946), t280858, uint32_t(6)); }); });
{ double i_113121 = 0.0;
for (; (i_113121 < 26.0); (i_113121 = (i_113121 + 1.0))) {
(void)({ const Value t280860 = p_113118; ({ const Value t280861[] = {Value((num(({ const Value t280862[] = {Value(i_113121), Value(1.0)}; call(G.hash_260, undefined, t280862, uint32_t(2)); })) * num(w_113119))), Value((0.34 + (0.4 * num(({ const Value t280863[] = {Value(i_113121), Value(2.0)}; call(G.hash_260, undefined, t280863, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18062), Value(0.0)}; invoke(t280860, NM(165), SITE(185947), t280861, uint32_t(6)); }); });
} }
(void)({ const Value t280864 = p_113118; ({ const Value t280865[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17866)}; invoke(t280864, NM(259), SITE(185948), t280865, uint32_t(2)); }); });
{ double i_113122 = 0.0;
for (; (i_113122 < 9.0); (i_113122 = (i_113122 + 1.0))) {
(void)({ const Value t280867 = p_113118; ({ const Value t280868[] = {Value((5.7 + (Jmod(i_113122, 5.0) * 0.5))), Value((1.5 + (double(i32((i_113122 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t280869 = listed({TX(17512), TX(4245), TX(17833), TX(18063)}); element(t280869, Jmod(i_113122, 4.0)); })}; invoke(t280867, NM(165), SITE(185949), t280868, uint32_t(5)); }); });
} }
(void)({ const Value t280870 = p_113118; ({ const Value t280871[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4156), Value(0.12)}; invoke(t280870, NM(290), SITE(185950), t280871, uint32_t(3)); }); });
(void)({ const Value t280872 = p_113118; ({ const Value t280873[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4156), Value(0.12)}; invoke(t280872, NM(290), SITE(185951), t280873, uint32_t(3)); }); });
(void)({ const Value t280874 = p_113118; ({ const Value t280875[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4156), Value(0.14)}; invoke(t280874, NM(290), SITE(185952), t280875, uint32_t(3)); }); });
(void)({ const Value t280876 = p_113118; ({ const Value t280877[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18064), Value(0.05)}; invoke(t280876, NM(290), SITE(185953), t280877, uint32_t(3)); }); });
(void)({ const Value t280878 = p_113118; ({ const Value t280879[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17723), G.INK22_5942, Value(0.02)}; invoke(t280878, NM(165), SITE(185954), t280879, uint32_t(7)); }); });
(void)({ const Value t280880[] = {p_113118, w_113119, TX(18065), Value(0.36)}; call(G.tarmac2_5908, undefined, t280880, uint32_t(4)); });
(void)({ const Value t280881 = p_113118; ({ const Value t280882[] = {Value((-0.1)), Value(0.36), add(w_113119, Value(0.2)), Value(0.1), TX(4317)}; invoke(t280881, NM(165), SITE(185955), t280882, uint32_t(5)); }); });
{ double a2_113123 = 0.0;
for (; less(Value(a2_113123), w_113119, 0); (void)(a2_113123 = (a2_113123 + 0.5))) {
(void)({ const Value t280884 = p_113118; ({ const Value t280885[] = {Value(a2_113123), Value(0.36), Value(0.25), Value(0.1), TX(4561), Value(0.0)}; invoke(t280884, NM(165), SITE(185956), t280885, uint32_t(6)); }); });
} }
(void)({ const Value t280886[] = {p_113118, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5957, undefined, t280886, uint32_t(4)); });
for (Walk t280887(listed({Value(0.6), Value(7.2)})); t280887.next();) { Value a2_113124 = t280887.now();
{
(void)({ const Value t280888 = p_113118; ({ const Value t280889[] = {Value((num(a2_113124) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5681)}; invoke(t280888, NM(165), SITE(185957), t280889, uint32_t(5)); }); });
(void)({ const Value t280890 = p_113118; ({ const Value t280891[] = {Value((num(a2_113124) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5681)}; invoke(t280890, NM(165), SITE(185958), t280891, uint32_t(5)); }); });
}
}
return undefined;
}
// function 177825
Value w21562(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113253 = c[0]; 
(void)({ const Value t281154 = p2_113253; ({ const Value t281155[] = {Value((-0.1)), Value(0.02), Value(G.w9_5992), Value(0.16), ({ const Value t281156 = p2_113253; ({ const Value t281157[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4806)}), listed({Value(0.45), TX(4805)}), listed({Value(1.0), TX(4804)})}; invoke(t281156, NM(271), SITE(186088), t281157, uint32_t(7)); }); })}; invoke(t281154, NM(165), SITE(186089), t281155, uint32_t(5)); }); });
{ double i_113254 = 0.0;
for (; (i_113254 < 30.0); (i_113254 = (i_113254 + 1.0))) {
(void)({ const Value t281159 = p2_113253; ({ const Value t281160[] = {Value((num(({ const Value t281161[] = {Value(i_113254), Value(3.0)}; call(G.hash_260, undefined, t281161, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t281162[] = {Value(i_113254), Value(4.0)}; call(G.hash_260, undefined, t281162, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t281163[] = {Value(i_113254), Value(5.0)}; call(G.hash_260, undefined, t281163, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t281164[] = {Value(i_113254), Value(6.0)}; call(G.hash_260, undefined, t281164, uint32_t(2)); }))))), (truthy(Jmod(i_113254, 3.0)) ? TX(17791) : TX(17792)), Value(0.0)}; invoke(t281159, NM(252), SITE(186090), t281160, uint32_t(6)); }); });
} }
return undefined;
}
// over 178205
Value w21647(const Call& c) { (void)c;     Value p_113516 = c[0]; Value t_113517 = c[1]; Value q3_113518 = c[2]; 
return ({ const Value t281815 = p_113516; ({ const Value t281816[] = {Value(0.94), add(get(q3_113518, NM(227), SITE(186399)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t281815, NM(245), SITE(186400), t281816, uint32_t(5)); }); });
}
// function 178980
Value w21787(const Call& c) { Globals& G = *now_; (void)c;     Value __113908 = c[0]; Value n3_113909 = c[1]; 
return glue({TX(15573), ({ const Value t282960 = Value(({ double t282959 = num(n3_113909); (t282959 / num(element(get(get(G.U_21, NM(730), SITE(187280)), NM(2401), SITE(187281)), 0.0))); })); ({ const Value t282961[] = {Value(2.0)}; invoke(t282960, NM(201), SITE(187282), t282961, uint32_t(1)); }); }), TX(18340)});
}
// function 179670
Value w21975(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114298 = c[0]; 
return ({ const Value t284436 = self; ({ const Value t284437[] = {c2_114298}; invoke(t284436, NM(1420), SITE(188837), t284437, uint32_t(1)); }); });
}
// set 179727
Value w21988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114318 = c[0]; 
(void)({ const Value t284588 = get(self, NM(194), SITE(188980)); ({ const Value t284589[] = {o_114318}; invoke(t284588, NM(206), SITE(188981), t284589, uint32_t(1)); }); });
return undefined;
}
// welcome 180084
Value w22038(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_6058, NM(353), SITE(189224)), TX(39)) && !less(get(get(G.host3_6039, NM(581), SITE(189225)), NM(1822), SITE(189226)), Value(1.0), 3))) {
(void)({ const Value t284824 = G.pa_6040; ({ const Value t284825[] = {Value(1.0), Value(0.8), TX(18637), Value(0.35), TX(27), add(TX(2613), ({ const Value t284826[] = {get(G.S36_6058, NM(148), SITE(189227))}; call(G.engineOf_120, undefined, t284826, uint32_t(1)); }))}; invoke(t284824, NM(1111), SITE(189228), t284825, uint32_t(6)); }); });
}
return undefined;
}
// function 180680
Value w22077(const Call& c) { (void)c;   Box* id_114455 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_114453 = c.fn->held_()[1]; const Value n3_114467 = c.fn->held_()[2]; Box* gone2_114457 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_114454 = c.fn->held_()[4]; const Value el2_114450 = c.fn->held_()[5]; const Value up6_114452 = c.fn->held_()[6];  Value e_114468 = c[0]; 
if (({ Value t285241 = get(e_114468, NM(2427), SITE(189575)); equal(t285241, id_114455->v); })) {
{
if (truthy(({ const Value t285244 = ({ const Value t285243 = ({ const Value t285242 = out10_114453; !truthy(t285242) ? t285242 : Value(equal(n3_114467, TX(4893))); }); !truthy(t285243) ? t285243 : Value(!truthy(gone2_114457->v)); }); !truthy(t285244) ? t285244 : call(can5_114454, undefined, nullptr, uint32_t(0)); }))) {
(void)f22073(true, gone2_114457, el2_114450, out10_114453);
}
(void)(id_114455->v = null);
(void)({ const Value t285245 = get(el2_114450, NM(18), SITE(189576)); ({ const Value t285246[] = {TX(65)}; invoke(t285245, NM(2446), SITE(189577), t285246, uint32_t(1)); }); });
if (!truthy(gone2_114457->v)) {
(void)({ Value t285248; t285248 = ({ const Value t285249 = up6_114452; if (t285249.none()) goto L285247; call(t285249, undefined, nullptr, uint32_t(0)); }); L285247: t285248; });
}
}
}
return undefined;
}
// aUp 181117
Value w22135(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6197 == 1.0)) {
(void)({ const Value t285568 = G.host3_6039; ({ const Value t285569[] = {TX(66), made(SHAPE(1096), {Value(6.0), Value(0.0)})}; invoke(t285568, NM(2389), SITE(189912), t285569, uint32_t(2)); }); });
}
if ((G.holdA_6197 == 5.0)) {
(void)call(G.handUp_6166, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6197 = 0.0);
return undefined;
}
// function 181129
Value w22141(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285582 = G.host3_6039; ({ const Value t285583[] = {TX(66), made(SHAPE(1096), {Value(6.0), Value(0.0)})}; invoke(t285582, NM(2389), SITE(189924), t285583, uint32_t(2)); }); });
}
// peek 181232
Value w22168(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285669 = get(G.body2_6032, NM(18), SITE(190008)); ({ const Value t285670[] = {TX(5104)}; invoke(t285669, NM(246), SITE(190009), t285670, uint32_t(1)); }); });
(void)({ const Value t285671[] = {G.peekT_6225}; call(global(NM(1253), SITE(190010)), undefined, t285671, uint32_t(1)); });
(void)(G.peekT_6225 = ({ const Value t285672[] = {Value(function(w22169, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(583), SITE(190011)), undefined, t285672, uint32_t(2)); }));
return undefined;
}
// function 181712
Value w22294(const Call& c) { (void)c;     Value a2_114720 = c[0]; 
return element(a2_114720, 1.0);
}
// function 181736
Value w22311(const Call& c) { Globals& G = *now_; (void)c;     const Value t286448 = listOf(c[0]); Value w2_114751 = element(t286448, 0.0); Value q2_114752 = element(t286448, 1.0); 
return glue({TX(14506), element(({ const Value t286449 = q2_114752; ({ const Value t286450[] = {regex(TX(19037), "")}; invoke(t286449, NM(20), SITE(190704), t286450, uint32_t(1)); }); }), 0.0), TX(249), ({ const Value t286451[] = {w2_114751}; call(G.way2_6312, undefined, t286451, uint32_t(1)); }), TX(2783)});
}
// function 181809
Value w22327(const Call& c) { (void)c;     Value k_114778 = c[0]; 
return Value((!equal(k_114778, TX(14368)) && !equal(k_114778, TX(14370))));
}
// function 182564
Value w22477(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6183, undefined, nullptr, uint32_t(0));
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f52, "townfolk.js:57 h4"}, {(const void*)w52, "townfolk.js:57 h4"},
{(const void*)f55, "townfolk.js:66 limb6"},
{(const void*)f58, "townfolk.js:67 leg3"},
{(const void*)w71, "puff.js:18 function"},
{(const void*)w276, "window.js:7 goods"},
{(const void*)f295, "germanyland.js:84 X"}, {(const void*)w295, "germanyland.js:84 X"},
{(const void*)f300, "germanyland.js:113 townhouse"},
{(const void*)w355, "road.js:133 function"},
{(const void*)w389, "road.js:167 function"},
{(const void*)f413, "road.js:37 beach4"},
{(const void*)w484, "road.js:261 fuelStop"},
{(const void*)f501, "loads.js:46 V5"},
{(const void*)w631, "carart.js:1356 function"},
{(const void*)w873, "figure.js:214 bar"},
{(const void*)w877, "figure.js:215 pan"},
{(const void*)w887, "figure.js:215 skis"},
{(const void*)w926, "fauna.js:199 function"},
{(const void*)f946, "wildkin.js:13 kit"},
{(const void*)f955, "wildkin.js:38 go4"},
{(const void*)w1035, "stationroom.js:100 function"},
{(const void*)w1050, "stationkinds.js:146 text"},
{(const void*)f1101, "restplace.js:23 far7"}, {(const void*)w1101, "restplace.js:23 far7"},
{(const void*)w1247, "stationlocal.js:110 function"},
{(const void*)g1286, "stationlocal.js:127 function"}, {(const void*)w1286, "stationlocal.js:127 function"},
{(const void*)w1555, "stationrest.js:63 function"},
{(const void*)g1607, "stationmoonrest.js:34 function"}, {(const void*)w1607, "stationmoonrest.js:34 function"},
{(const void*)w1623, "stationmoonrest.js:41 function"},
{(const void*)f1845, "weather.js:244 hourAt"},
{(const void*)f1963, "roadpaint.js:48 ends4"},
{(const void*)w2031, "roadpaint.js:95 function"},
{(const void*)f2054, "light.js:119 share9"},
{(const void*)f2113, "roadview.js:371 cliffsides"},
{(const void*)f2130, "roadview.js:391 across3"}, {(const void*)w2130, "roadview.js:391 across3"},
{(const void*)w2199, "roadview.js:507 function"},
{(const void*)w2223, "roadview.js:533 function"},
{(const void*)w2420, "roadview.js:303 function"},
{(const void*)w2590, "nevadaview.js:310 function"},
{(const void*)w2593, "nevadaview.js:315 function"},
{(const void*)f2630, "nevadaland.js:69 pinewood"},
{(const void*)f2636, "nevadaland.js:89 hut4"}, {(const void*)w2636, "nevadaland.js:89 hut4"},
{(const void*)w2656, "nevadaland.js:129 function"},
{(const void*)f2754, "africahouses.js:31 l"},
{(const void*)f2958, "asiaplaces.js:87 oldhouse"},
{(const void*)f3106, "floridaplaces.js:70 state4"},
{(const void*)w3176, "moonstamp.js:42 lay"},
{(const void*)f3199, "mooncity.js:36 lift2"},
{(const void*)f3290, "mooncity.js:131 t"},
{(const void*)w3338, "mooncity.js:193 function"},
{(const void*)f3353, "mooncity.js:212 Y"},
{(const void*)f3371, "mooncity.js:232 nearGlass"},
{(const void*)f3398, "moonsky.js:35 lightOn"},
{(const void*)w3493, "dreamview.js:58 r"},
{(const void*)f3551, "japankit.js:170 h4"},
{(const void*)w3564, "japantokyo.js:13 function"},
{(const void*)f3571, "japantokyo.js:47 put7"},
{(const void*)w3584, "japantokyo.js:62 function"},
{(const void*)f3710, "japantowns.js:38 behindTown"},
{(const void*)f3742, "japansights.js:68 flag2"},
{(const void*)f3803, "coarse.js:20 rows3"},
{(const void*)f3831, "coarse.js:80 pick6"},
{(const void*)w3950, "earth.js:74 function"},
{(const void*)w3959, "earth.js:77 function"},
{(const void*)f4022, "roofs.js:100 bar3"},
{(const void*)f4061, "portal.js:33 wet7"},
{(const void*)f4072, "portal.js:54 lerp"},
{(const void*)f4130, "fans.js:66 sheetOf"},
{(const void*)w4145, "sites.js:315 function"},
{(const void*)f4203, "mend.js:25 t"},
{(const void*)w4259, "form3.js:21 function"},
{(const void*)w4361, "form3.js:134 function"},
{(const void*)f4369, "form3.js:138 edge5"},
{(const void*)w4566, "meet.js:111 function"},
{(const void*)f4569, "meet.js:113 doors2"}, {(const void*)w4569, "meet.js:113 doors2"},
{(const void*)w4656, "wetland.js:17 function"},
{(const void*)w4840, "solid.js:94 function"},
{(const void*)w4918, "traffic.js:49 rear"},
{(const void*)f4925, "traffic.js:149 big"},
{(const void*)f4948, "traffic.js:437 stripes2"},
{(const void*)w5024, "rear.js:27 function"},
{(const void*)f5160, "hello.js:108 sprite"},
{(const void*)w5260, "builder.js:54 function"},
{(const void*)w5281, "builder.js:135 function"},
{(const void*)f5316, "story.js:549 text"}, {(const void*)w5316, "story.js:549 text"},
{(const void*)f5317, "story.js:550 scene3"}, {(const void*)w5317, "story.js:550 scene3"},
{(const void*)w5425, "career.js:520 function"},
{(const void*)w5429, "career.js:533 function"},
{(const void*)w5447, "career.js:699 function"},
{(const void*)w5646, "shoprudy.js:48 function"},
{(const void*)w5700, "shopunder.js:33 function"},
{(const void*)f5701, "shopunder.js:35 pipe3"},
{(const void*)f5768, "shopollie.js:128 extras"}, {(const void*)w5768, "shopollie.js:128 extras"},
{(const void*)w5814, "shopdrive.js:38 function"},
{(const void*)w5937, "shopshed.js:130 function"},
{(const void*)w6095, "shoppaint.js:12 at"},
{(const void*)w6135, "shopacts.js:39 function"},
{(const void*)w6154, "shopacts.js:56 function"},
{(const void*)w6359, "storyart.js:152 function"},
{(const void*)f6444, "main.js:590 free3"},
{(const void*)w6452, "main.js:695 send"},
{(const void*)w6501, "flat.js:2 watch"},
{(const void*)w6648, "draw.js:314 function"},
{(const void*)w6730, "dials2.js:116 back"},
{(const void*)w6759, "dials2.js:198 back"},
{(const void*)w6820, "dials2.js:353 live"},
{(const void*)w6837, "dials2.js:388 function"},
{(const void*)w6848, "dials2.js:413 function"},
{(const void*)w7018, "dials.js:304 front"},
{(const void*)w7044, "dials.js:360 live"},
{(const void*)w7075, "dials.js:407 X"},
{(const void*)w7127, "dials.js:453 function"},
{(const void*)w7140, "dials.js:488 function"},
{(const void*)w7144, "dials.js:500 squat"},
{(const void*)w7204, "clocks.js:36 tx"},
{(const void*)w7215, "clocks.js:61 on"},
{(const void*)w7281, "clocks.js:247 face5"},
{(const void*)w7404, "roadshape.js:37 known"},
{(const void*)w7406, "roadshape.js:41 usual"},
{(const void*)w7446, "motion.js:142 glint"},
{(const void*)w7449, "shelter.js:16 function"},
{(const void*)w7622, "germanyview.js:6 box"},
{(const void*)w7627, "germanyview.js:37 burg"},
{(const void*)w7628, "germanyview.js:45 barge"},
{(const void*)f7741, "germanydom.js:67 zu"},
{(const void*)w7828, "germanystation.js:40 function"},
{(const void*)f7894, "alpsview.js:60 crest2"},
{(const void*)w7912, "alpsview.js:79 function"},
{(const void*)w7914, "alpsview.js:79 function"},
{(const void*)w8105, "germanyland.js:51 wood"},
{(const void*)w8156, "germanyland.js:178 function"},
{(const void*)w8173, "germanyregions.js:34 function"},
{(const void*)w8282, "road.js:242 altaz"},
{(const void*)w8362, "paint.js:73 cloudy"},
{(const void*)w8379, "paint.js:86 draw"},
{(const void*)w8549, "roadfast.js:7 cop"},
{(const void*)w8555, "roadfast.js:13 wait"},
{(const void*)w8580, "roadfast.js:63 function"},
{(const void*)w8581, "roadfast.js:66 plan"},
{(const void*)w8670, "roadroom.js:26 meet"},
{(const void*)w8727, "roadhand.js:83 guard"},
{(const void*)w8742, "roadround.js:5 slow"},
{(const void*)f8798, "traffic.js:94 go4"},
{(const void*)w8936, "figure.js:109 jack"},
{(const void*)w8941, "figure.js:114 slap"},
{(const void*)w8945, "figure.js:118 balance"},
{(const void*)w9123, "stationroom.js:26 function"},
{(const void*)w9179, "stationkinds.js:149 lone2"},
{(const void*)w9286, "stationlocal.js:33 table3"},
{(const void*)w9291, "stationlocal.js:37 function"},
{(const void*)w9556, "stationlife.js:192 covered"},
{(const void*)w9560, "stationlife.js:201 block"},
{(const void*)w9580, "stationlife.js:220 one"},
{(const void*)w9602, "stationlife.js:248 line"},
{(const void*)w9672, "roadsky.js:40 come"},
{(const void*)w9794, "shopthings.js:1 turbo"},
{(const void*)w9901, "roadage.js:168 loose"},
{(const void*)w9977, "leaf.js:5 wipe"},
{(const void*)w10020, "weather.js:75 fits"},
{(const void*)w10029, "weather.js:87 function"},
{(const void*)w10042, "weather.js:159 twisters"},
{(const void*)w10063, "wild.js:11 when"},
{(const void*)w10098, "wild.js:74 dwarf"},
{(const void*)w10120, "wild.js:103 r"},
{(const void*)w10220, "shopthings.js:21 at"},
{(const void*)w10257, "shopthings.js:85 clutch"},
{(const void*)w10265, "shopthings.js:95 compressor"},
{(const void*)w10289, "shopthings.js:117 function"},
{(const void*)w10339, "shopwrecks.js:67 function"},
{(const void*)w10392, "roaddust.js:26 plume"},
{(const void*)w10506, "roadview.js:133 fir"},
{(const void*)w10520, "roadview.js:149 branches"},
{(const void*)w10533, "roadview.js:157 function"},
{(const void*)w10536, "roadview.js:164 function"},
{(const void*)w10564, "alpssights.js:33 romanchurch"},
{(const void*)w10574, "alpssights.js:44 function"},
{(const void*)w10619, "alpsvillage.js:7 snowy"},
{(const void*)w10663, "alpsvillage.js:82 outside3"},
{(const void*)w10719, "alpsland.js:95 function"},
{(const void*)w10736, "alpsregions.js:28 species"},
{(const void*)w10771, "alpslittles.js:38 function"},
{(const void*)w10882, "nevadaview.js:91 sunSide"},
{(const void*)w10886, "nevadaview.js:151 night_"},
{(const void*)w10890, "nevadaview.js:157 function"},
{(const void*)w11077, "nevadaregions.js:6 snowy5"},
{(const void*)w11113, "nevadathird.js:4 warm9"},
{(const void*)w11116, "nevadathird.js:20 species"},
{(const void*)w11208, "nevadasights.js:96 logcabins"},
{(const void*)w11212, "nevadasights.js:100 fireview"},
{(const void*)w11253, "nevadasights.js:146 function"},
{(const void*)w11272, "nevadasights.js:165 hotspring"},
{(const void*)w11304, "nevadalittles.js:38 milepin"},
{(const void*)w11420, "nevadalittles.js:184 gasruin"},
{(const void*)w11491, "nevada.js:4 night3"},
{(const void*)w11572, "africahouses.js:6 show"},
{(const void*)w11630, "africalittles.js:47 cheetah"},
{(const void*)w11784, "africaview.js:159 function"},
{(const void*)w11837, "africamarket.js:19 function"},
{(const void*)w11854, "africamarket.js:31 tea"},
{(const void*)w11878, "africamarket.js:56 kinds"},
{(const void*)w11918, "asiaview.js:40 frond"},
{(const void*)w12015, "asiaview.js:297 function"},
{(const void*)w12031, "asiaview.js:324 bikes"},
{(const void*)w12144, "asiaplaces.js:199 function"},
{(const void*)f12152, "asiaplaces.js:203 at15"},
{(const void*)w12408, "asiabazaar.js:25 function"},
{(const void*)w12422, "asiabazaar.js:40 isTown"},
{(const void*)w12489, "asia.js:54 species"},
{(const void*)w12501, "asia.js:104 species"},
{(const void*)w12537, "floridaview.js:31 liveoak"},
{(const void*)f12613, "floridaview.js:211 R5"},
{(const void*)w12621, "floridaview.js:222 lounger"},
{(const void*)w12630, "floridaview.js:231 strollers"},
{(const void*)w12703, "floridaview.js:359 B5"},
{(const void*)w12731, "floridaplaces.js:42 levOf"},
{(const void*)w12835, "floridaplaces.js:238 function"},
{(const void*)w12895, "floridacity.js:10 each3"},
{(const void*)w12993, "moonlock.js:23 rest"},
{(const void*)w13088, "moontown.js:15 door2"},
{(const void*)w13152, "moontown.js:97 bikes"},
{(const void*)w13179, "mooncity.js:6 span3"},
{(const void*)w13205, "mooncity.js:76 balconies"},
{(const void*)w13335, "moonsights.js:62 measures"},
{(const void*)w13420, "dreamview.js:138 hopper"},
{(const void*)w13442, "dreamview.js:188 function"},
{(const void*)w13465, "japankit.js:11 span4"},
{(const void*)w13644, "japanplaces.js:31 drivingrange"},
{(const void*)w13688, "japanplaces.js:73 garden"},
{(const void*)w13812, "japanlittles.js:112 anglers"},
{(const void*)w13913, "japan.js:61 species"},
{(const void*)w13914, "japan.js:65 species"},
{(const void*)w13916, "japan.js:73 species"},
{(const void*)w14152, "rails.js:70 function"},
{(const void*)w14238, "sites.js:92 tank"},
{(const void*)f14239, "sites.js:92 P16"},
{(const void*)w14309, "sites.js:194 build"},
{(const void*)w14323, "sites.js:228 function"},
{(const void*)w14514, "moon.js:110 lock"},
{(const void*)w14604, "moon.js:158 function"},
{(const void*)w14639, "moon.js:167 function"},
{(const void*)w14656, "moon.js:192 step"},
{(const void*)w14697, "moon.js:244 u"},
{(const void*)w14889, "scene.js:82 unbridged"},
{(const void*)w14902, "scene.js:108 fold"},
{(const void*)w14924, "scene.js:151 function"},
{(const void*)w15144, "scene.js:374 function"},
{(const void*)f15168, "scene.js:415 quad2"},
{(const void*)w15206, "sky.js:30 size"},
{(const void*)w15235, "pen.js:24 _"},
{(const void*)w15242, "pen.js:30 g"},
{(const void*)w15256, "pen.js:45 people"},
{(const void*)w15288, "traffic.js:15 function"},
{(const void*)w15384, "traffic.js:234 lid"},
{(const void*)w15408, "traffic.js:272 face"},
{(const void*)w15519, "traffic.js:468 nose"},
{(const void*)w15635, "traffic.js:659 back"},
{(const void*)w15657, "traffic.js:676 function"},
{(const void*)w15896, "street.js:340 front"},
{(const void*)w15995, "icons.js:686 front"},
{(const void*)w16000, "tells.js:5 cell"},
{(const void*)w16114, "groupc.js:13 rgb9"},
{(const void*)w16286, "maker.js:10 free"},
{(const void*)w16323, "mirror.js:24 end"},
{(const void*)w16387, "moonview.js:51 waits"},
{(const void*)w16407, "moonview.js:88 rooms"},
{(const void*)w16430, "yard.js:22 past"},
{(const void*)w16445, "sunmap.js:22 function"},
{(const void*)w16746, "icons.js:4 far5"},
{(const void*)w16780, "sides.js:7 wall4"},
{(const void*)w16840, "glass.js:8 step"},
{(const void*)w16876, "scene.js:87 function"},
{(const void*)w16944, "scene.js:288 x0"},
{(const void*)w17011, "scene.js:595 opening"},
{(const void*)w17019, "scene.js:605 function"},
{(const void*)w17048, "scene.js:669 sparks"},
{(const void*)w17086, "crash.js:95 function"},
{(const void*)w17199, "order.js:4 function"},
{(const void*)w17210, "profile.js:3 all4"},
{(const void*)w17313, "crowd.js:57 awake"},
{(const void*)w17431, "surroundlife.js:27 function"},
{(const void*)w17485, "surroundlife.js:84 function"},
{(const void*)w17511, "surroundlife.js:111 function"},
{(const void*)w17621, "surroundlife.js:210 function"},
{(const void*)w17684, "surround.js:82 function"},
{(const void*)w17765, "surround.js:163 function"},
{(const void*)w17908, "station.js:127 function"},
{(const void*)f17938, "station.js:162 G17"},
{(const void*)w17960, "station.js:213 function"},
{(const void*)f17963, "station.js:218 n3"},
{(const void*)f17964, "station.js:218 puff3"},
{(const void*)w18094, "announcer.js:111 duo"},
{(const void*)w18192, "venue.js:27 wander"},
{(const void*)w18399, "tour.js:84 settle"},
{(const void*)w18433, "tour.js:186 car"},
{(const void*)w18435, "tour.js:189 flat11"},
{(const void*)f18475, "tour.js:250 wide_"},
{(const void*)f18587, "pad.js:43 side7"}, {(const void*)w18587, "pad.js:43 side7"},
{(const void*)w18670, "story.js:107 then"},
{(const void*)w18747, "story.js:249 none"},
{(const void*)w18805, "story.js:339 tease"},
{(const void*)w18825, "story.js:370 act"},
{(const void*)w18982, "career.js:231 setting"},
{(const void*)w19032, "career.js:313 spare3"},
{(const void*)w19198, "career.js:559 spray"},
{(const void*)w19221, "career.js:581 final"},
{(const void*)w19261, "career.js:630 between"},
{(const void*)w19267, "career.js:636 level"},
{(const void*)w19332, "career.js:909 dayOf3"},
{(const void*)f19380, "career.js:993 d"},
{(const void*)w19391, "career.js:1001 function"},
{(const void*)w19412, "career.js:1007 function"},
{(const void*)w19483, "career.js:1048 function"},
{(const void*)f19534, "careerrun.js:62 sum5"},
{(const void*)f19543, "careerrun.js:85 set8"},
{(const void*)w19638, "shopcar.js:34 function"},
{(const void*)w19694, "shopway.js:28 longest"},
{(const void*)w19818, "shopollie.js:115 block5"},
{(const void*)w19870, "shopollie.js:183 at"},
{(const void*)w19890, "shopollie.js:191 function"},
{(const void*)w19920, "shophome.js:1 weeks"},
{(const void*)w19975, "shopdrive.js:70 things18"},
{(const void*)w19989, "shophome.js:25 function"},
{(const void*)w20085, "shophome.js:135 function"},
{(const void*)w20170, "shopshed.js:82 function"},
{(const void*)w20174, "shopshed.js:85 function"},
{(const void*)w20181, "shopshed.js:94 function"},
{(const void*)w20286, "shoplife.js:16 function"},
{(const void*)w20359, "shoplife.js:38 function"},
{(const void*)w20385, "shoplife.js:48 function"},
{(const void*)w20449, "shopsound.js:20 function"},
{(const void*)f20711, "shopbig.js:57 f3"},
{(const void*)w20733, "shopfilm.js:29 step"},
{(const void*)w20747, "shopfilm.js:43 function"},
{(const void*)f20831, "firstplaces.js:122 tone3"},
{(const void*)w21088, "weekcard.js:27 mid4"},
{(const void*)w21096, "weekcard.js:33 cup3"},
{(const void*)w21126, "weekcard.js:80 clock"},
{(const void*)w21229, "weekcard.js:150 function"},
{(const void*)w21376, "storyart.js:68 function"},
{(const void*)w21509, "storyart.js:138 inspect"},
{(const void*)w21510, "storyart.js:138 back"},
{(const void*)w21522, "storyart.js:143 back"},
{(const void*)w21562, "storyart.js:173 function"},
{(const void*)w21647, "storyart.js:204 over"},
{(const void*)w21787, "careerview.js:13 function"},
{(const void*)w21975, "careerview.js:260 function"},
{(const void*)w21988, "storyvoice.js:16 set"},
{(const void*)w22038, "main.js:91 welcome"},
{(const void*)w22077, "main.js:226 function"},
{(const void*)w22135, "main.js:287 aUp"},
{(const void*)w22141, "main.js:288 function"},
{(const void*)w22168, "main.js:301 peek"},
{(const void*)w22294, "main.js:413 function"},
{(const void*)w22311, "main.js:426 function"},
{(const void*)w22327, "main.js:443 function"},
{(const void*)w22477, "main.js:552 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
