#include "game.hpp"
// shiftPoints 1179
Value f16(Value dyno_6743, Value ratios_6744, Value redline_6745, Value limiter_6746) { Globals& G = *now_; if (missing(limiter_6746)) limiter_6746 = Value(1.0); 
Value out9_6747 = Value(array()); double top2_6748 = (num(redline_6745) * Jmin((num(limiter_6746) * 0.975), 1.02));
{ double g_6749 = 0.0;
for (; ({ double t119 = (g_6749 + 1.0); less(Value(t119), lengthOf(ratios_6744, SITE(72)), 0); }); (g_6749 = (g_6749 + 1.0))) {
{
double step4_6750 = ({ Value t120 = element(ratios_6744, (g_6749 + 1.0)); (num(t120) / num(element(ratios_6744, g_6749))); });
double best2_6751 = top2_6748;
{ double r_6752 = (num(redline_6745) * 0.5);
for (; (r_6752 < top2_6748); (void)(r_6752 = ({ double t121 = r_6752; (t121 + (num(redline_6745) * 0.005)); }))) {
if (({ Value t125 = ({ const Value t123[] = {get(dyno_6743, NM(28), SITE(73)), get(dyno_6743, NM(29), SITE(74)), Value(r_6752)}; call(G.at_108, undefined, t123, uint32_t(3)); }); less(t125, Value((num(({ const Value t124[] = {get(dyno_6743, NM(28), SITE(75)), get(dyno_6743, NM(29), SITE(76)), Value((r_6752 * step4_6750))}; call(G.at_108, undefined, t124, uint32_t(3)); })) * step4_6750)), 2); })) {
{
(void)(best2_6751 = r_6752);
break;
}
}
} }
(void)({ const Value t126 = out9_6747; ({ const Value t127[] = {Value(Jround(best2_6751))}; invoke(t126, NM(5), SITE(77), t127, uint32_t(1)); }); });
}
} }
return out9_6747;
}
// function 7676
Value w49(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_6992 = c.fn->held_()[0]; const Value j_6991 = c.fn->held_()[1]; const double k_6994 = num(c.fn->held_()[2]);  Value e_6995 = c[0]; 
return ({ const Value t445[] = {Value((({ double t446 = double(i32(num(seed2_6992)) | i32(0.0)); (t446 + (97.0 * num(e_6995))); }) + 33.0)), j_6991, Value(k_6994)}; call(G.hash_29, undefined, t445, uint32_t(3)); });
}
// function 7934
Value w62(const Call& c) { (void)c;   const Value sh3_7074 = c.fn->held_()[0];  Value u_7076 = c[0]; 
double w_7077 = 0.016;
double y_7078 = Jmax(0.012, num(u_7076));
{ double i_7079 = 0.0;
for (; ({ double t553 = i_7079; less(Value(t553), lengthOf(sh3_7074, SITE(461)), 0); }); (i_7079 = (i_7079 + 1.0))) {
{
const Value t554 = listOf(element(sh3_7074, i_7079)); Value a2_7080 = element(t554, 0.0); Value b_7081 = element(t554, 1.0); const Value t556 = listOf(element(sh3_7074, ({ double t555 = (i_7079 + 1.0); Jmod(t555, num(lengthOf(sh3_7074, SITE(462)))); }))); Value p_7082 = element(t556, 0.0); Value q2_7083 = element(t556, 1.0);
if (({ bool t557 = less(b_7081, Value(y_7078), 2); (t557 == less(q2_7083, Value(y_7078), 2)); })) {
continue;
}
(void)(w_7077 = ({ double t560 = w_7077; Jmax(t560, std::fabs(num(add(a2_7080, Value(({ double t559 = ({ double t558 = (num(p_7082) - num(a2_7080)); (t558 * (y_7078 - num(b_7081))); }); (t559 / (num(q2_7083) - num(b_7081))); })))))); }));
}
} }
return Value(w_7077);
}
// at14 8462
Value f114(Value g_7500, double u_7501) { Globals& G = *now_; 
double j_7502 = ({ double t1089 = (num(lengthOf(g_7500, SITE(739))) - 2.0); Jmin(t1089, double(i32((u_7501 * (num(lengthOf(g_7500, SITE(740))) - 1.0))) | i32(0.0))); }); double v_7503 = ((u_7501 * (num(lengthOf(g_7500, SITE(741))) - 1.0)) - j_7502);
return listed({({ const Value t1090[] = {element(element(g_7500, j_7502), 0.0), element(element(g_7500, (j_7502 + 1.0)), 0.0), Value(v_7503)}; call(G.mix_26, undefined, t1090, uint32_t(3)); }), ({ const Value t1091[] = {element(element(g_7500, j_7502), 1.0), element(element(g_7500, (j_7502 + 1.0)), 1.0), Value(v_7503)}; call(G.mix_26, undefined, t1091, uint32_t(3)); })});
}
// church 11274
Value f203(Value K_8351, Value x_8352, Value y_8353, Value m3_8354, Value o_8355) { Globals& G = *now_; 
const Value t2812 = K_8351; needObject(t2812); Value c2_8356 = get(t2812, NM(110), SITE(1822)); Value css11_8357 = get(t2812, NM(198), SITE(1823)); Value mixc14_8358 = get(t2812, NM(199), SITE(1824)); Value L3_8359 = get(t2812, NM(154), SITE(1825)); Value mat5_8361 = ({ const Value t2814 = get(o_8355, NM(206), SITE(1826)); truthy(t2814) ? t2814 : ({ const Value t2813[] = {K_8351}; call(G.near2_428, undefined, t2813, uint32_t(1)); }); }); Value fl_8362 = ({ const Value t2815 = L3_8359; ({ const Value t2816[] = {f204(12.0, o_8355)}; invoke(t2815, NM(232), SITE(1827), t2816, uint32_t(1)); }); }); Value wall4_8363 = ({ const Value t2817[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_8361, undefined, t2817, uint32_t(1)); }); double top2_8364 = (15.0 + (5.0 * num(f204(1.0, o_8355)))); double w_8365 = 4.4; Value onion2_8366 = ({ const Value t2818 = get(o_8355, NM(339), SITE(1828)); !t2818.none() ? t2818 : Value(less(f204(2.0, o_8355), Value(0.5), 0)); }); Value cap4_8367 = ({ const Value t2819[] = {(truthy(onion2_8366) ? (less(f204(3.0, o_8355), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_8361, undefined, t2819, uint32_t(1)); }); Value ink_8370 = ({ const Value t2820 = get(o_8355, NM(205), SITE(1829)); truthy(t2820) ? t2820 : get(K_8351, NM(205), SITE(1830)); }); bool snow2_8371 = less(get(K_8351, NM(307), SITE(1831)), Value(0.3), 1);
(void)({ const Value t2821 = ink_8370; set(c2_8356, NM(140), t2821, SITE(1832)); t2821; });
(void)({ const double t2822 = (less(m3_8354, Value(2.5), 1) ? 1.0 : 0.7); set(c2_8356, NM(144), Value(t2822), SITE(1833)); t2822; });

(void)({ const Value t2823 = c2_8356; invoke(t2823, NM(141), SITE(1834), nullptr, uint32_t(0)); });
(void)({ const Value t2824 = c2_8356; ({ const Value t2825[] = {f205((w_8365 - 0.3), x_8352, m3_8354), Value(f206(6.4, y_8353, m3_8354)), Value((15.0 * num(m3_8354))), Value((6.8 * num(m3_8354)))}; invoke(t2824, NM(235), SITE(1835), t2825, uint32_t(4)); }); });
(void)f207(wall4_8363, c2_8356, wall4_8363, fl_8362, css11_8357);
(void)({ const Value t2826 = c2_8356; invoke(t2826, NM(141), SITE(1836), nullptr, uint32_t(0)); });
(void)({ const Value t2827 = c2_8356; ({ const Value t2828[] = {f205((w_8365 - 0.4), x_8352, m3_8354), Value(f206(6.2, y_8353, m3_8354))}; invoke(t2827, NM(148), SITE(1837), t2828, uint32_t(2)); }); });
(void)({ const Value t2829 = c2_8356; ({ const Value t2830[] = {f205(w_8365, x_8352, m3_8354), Value(f206(11.4, y_8353, m3_8354))}; invoke(t2829, NM(147), SITE(1838), t2830, uint32_t(2)); }); });
(void)({ const Value t2831 = c2_8356; ({ const Value t2832[] = {f205((w_8365 + 13.0), x_8352, m3_8354), Value(f206(11.4, y_8353, m3_8354))}; invoke(t2831, NM(147), SITE(1839), t2832, uint32_t(2)); }); });
(void)({ const Value t2833 = c2_8356; ({ const Value t2834[] = {f205((w_8365 + 15.4), x_8352, m3_8354), Value(f206(6.2, y_8353, m3_8354))}; invoke(t2833, NM(147), SITE(1840), t2834, uint32_t(2)); }); });
(void)f207((snow2_8371 ? ({ const Value t2835[] = {({ const Value t2836[] = {get(L3_8359, NM(63), SITE(1841)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_8359, NM(231), SITE(1842))))))}; call(mixc14_8358, undefined, t2836, uint32_t(3)); })}; call(css11_8357, undefined, t2835, uint32_t(1)); }) : ({ const Value t2837[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_8361, undefined, t2837, uint32_t(1)); })), c2_8356, wall4_8363, fl_8362, css11_8357);
if (less(m3_8354, Value(0.8), 1)) {
{
(void)({ const Value t2845 = ({ const Value t2838[] = {({ const Value t2839[] = {({ const Value t2840[] = {({ const Value t2841 = L3_8359; ({ const Value t2842[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t2841, NM(237), SITE(1843), t2842, uint32_t(1)); }); }), get(L3_8359, NM(63), SITE(1844)), Value(0.3)}; call(mixc14_8358, undefined, t2840, uint32_t(3)); }), G.WARM5_423, Value((0.7 * num(({ const Value t2843 = L3_8359; ({ const Value t2844[] = {f204(13.0, o_8355), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t2843, NM(81), SITE(1845), t2844, uint32_t(4)); }); }))))}; call(mixc14_8358, undefined, t2839, uint32_t(3)); })}; call(css11_8357, undefined, t2838, uint32_t(1)); }); set(c2_8356, NM(49), t2845, SITE(1846)); t2845; });
{ double e_8378 = 0.0;
for (; (e_8378 < 4.0); (e_8378 = (e_8378 + 1.0))) {
{
(void)({ const Value t2847 = c2_8356; invoke(t2847, NM(141), SITE(1847), nullptr, uint32_t(0)); });
(void)({ const Value t2848 = c2_8356; ({ const Value t2849[] = {f205(((w_8365 + 2.0) + (e_8378 * 3.2)), x_8352, m3_8354), Value(f206(4.0, y_8353, m3_8354)), Value((0.9 * num(m3_8354))), Value((2.4 * num(m3_8354)))}; invoke(t2848, NM(235), SITE(1848), t2849, uint32_t(4)); }); });
(void)({ const Value t2850 = c2_8356; ({ const Value t2851[] = {f205(((w_8365 + 2.45) + (e_8378 * 3.2)), x_8352, m3_8354), Value(f206(4.0, y_8353, m3_8354)), Value((0.45 * num(m3_8354))), Value(M_PI), Value(0.0)}; invoke(t2850, NM(158), SITE(1849), t2851, uint32_t(5)); }); });
(void)({ const Value t2852 = c2_8356; invoke(t2852, NM(143), SITE(1850), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t2853 = c2_8356; invoke(t2853, NM(141), SITE(1851), nullptr, uint32_t(0)); });
(void)({ const Value t2854 = c2_8356; ({ const Value t2855[] = {f205(0.0, x_8352, m3_8354), Value(f206(top2_8364, y_8353, m3_8354)), Value((w_8365 * num(m3_8354))), Value(((top2_8364 + 0.4) * num(m3_8354)))}; invoke(t2854, NM(235), SITE(1852), t2855, uint32_t(4)); }); });
(void)f207(wall4_8363, c2_8356, wall4_8363, fl_8362, css11_8357);
(void)({ const Value t2856 = c2_8356; invoke(t2856, NM(141), SITE(1853), nullptr, uint32_t(0)); });
if (truthy(onion2_8366)) {
{
(void)({ const Value t2857 = c2_8356; ({ const Value t2858[] = {f205((-0.4), x_8352, m3_8354), Value(f206(top2_8364, y_8353, m3_8354))}; invoke(t2857, NM(148), SITE(1854), t2858, uint32_t(2)); }); });
(void)({ const Value t2859 = c2_8356; ({ const Value t2860[] = {f205((w_8365 + 0.4), x_8352, m3_8354), Value(f206(top2_8364, y_8353, m3_8354))}; invoke(t2859, NM(147), SITE(1855), t2860, uint32_t(2)); }); });
(void)({ const Value t2861 = c2_8356; ({ const Value t2862[] = {f205((w_8365 - 0.3), x_8352, m3_8354), Value(f206((top2_8364 + 0.8), y_8353, m3_8354))}; invoke(t2861, NM(147), SITE(1856), t2862, uint32_t(2)); }); });
(void)({ const Value t2863 = c2_8356; ({ const Value t2864[] = {f205((w_8365 + 1.2), x_8352, m3_8354), Value(f206((top2_8364 + 2.6), y_8353, m3_8354)), f205((w_8365 - 0.2), x_8352, m3_8354), Value(f206((top2_8364 + 4.0), y_8353, m3_8354)), f205(((w_8365 / 2.0) + 0.45), x_8352, m3_8354), Value(f206((top2_8364 + 4.9), y_8353, m3_8354))}; invoke(t2863, NM(340), SITE(1857), t2864, uint32_t(6)); }); });
(void)({ const Value t2865 = c2_8356; ({ const Value t2866[] = {f205(((w_8365 / 2.0) + 0.5), x_8352, m3_8354), Value(f206((top2_8364 + 6.0), y_8353, m3_8354))}; invoke(t2865, NM(147), SITE(1858), t2866, uint32_t(2)); }); });
(void)({ const Value t2867 = c2_8356; ({ const Value t2868[] = {f205(((w_8365 / 2.0) + 1.0), x_8352, m3_8354), Value(f206((top2_8364 + 6.8), y_8353, m3_8354)), f205(((w_8365 / 2.0) + 0.3), x_8352, m3_8354), Value(f206((top2_8364 + 7.4), y_8353, m3_8354)), f205((w_8365 / 2.0), x_8352, m3_8354), Value(f206((top2_8364 + 9.2), y_8353, m3_8354))}; invoke(t2867, NM(340), SITE(1859), t2868, uint32_t(6)); }); });
(void)({ const Value t2869 = c2_8356; ({ const Value t2870[] = {f205(((w_8365 / 2.0) - 0.3), x_8352, m3_8354), Value(f206((top2_8364 + 7.4), y_8353, m3_8354)), f205(((w_8365 / 2.0) - 1.0), x_8352, m3_8354), Value(f206((top2_8364 + 6.8), y_8353, m3_8354)), f205(((w_8365 / 2.0) - 0.5), x_8352, m3_8354), Value(f206((top2_8364 + 6.0), y_8353, m3_8354))}; invoke(t2869, NM(340), SITE(1860), t2870, uint32_t(6)); }); });
(void)({ const Value t2871 = c2_8356; ({ const Value t2872[] = {f205(((w_8365 / 2.0) - 0.45), x_8352, m3_8354), Value(f206((top2_8364 + 4.9), y_8353, m3_8354))}; invoke(t2871, NM(147), SITE(1861), t2872, uint32_t(2)); }); });
(void)({ const Value t2873 = c2_8356; ({ const Value t2874[] = {f205(0.2, x_8352, m3_8354), Value(f206((top2_8364 + 4.0), y_8353, m3_8354)), f205((-1.2), x_8352, m3_8354), Value(f206((top2_8364 + 2.6), y_8353, m3_8354)), f205(0.3, x_8352, m3_8354), Value(f206((top2_8364 + 0.8), y_8353, m3_8354))}; invoke(t2873, NM(340), SITE(1862), t2874, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t2875 = c2_8356; ({ const Value t2876[] = {f205((-0.5), x_8352, m3_8354), Value(f206(top2_8364, y_8353, m3_8354))}; invoke(t2875, NM(148), SITE(1863), t2876, uint32_t(2)); }); });
(void)({ const Value t2877 = c2_8356; ({ const Value t2878[] = {f205((w_8365 / 2.0), x_8352, m3_8354), Value(f206(((top2_8364 + 12.0) + (5.0 * num(f204(4.0, o_8355)))), y_8353, m3_8354))}; invoke(t2877, NM(147), SITE(1864), t2878, uint32_t(2)); }); });
(void)({ const Value t2879 = c2_8356; ({ const Value t2880[] = {f205((w_8365 + 0.5), x_8352, m3_8354), Value(f206(top2_8364, y_8353, m3_8354))}; invoke(t2879, NM(147), SITE(1865), t2880, uint32_t(2)); }); });
}
}
(void)f207(cap4_8367, c2_8356, wall4_8363, fl_8362, css11_8357);
double tip2_8373 = (truthy(onion2_8366) ? (top2_8364 + 9.2) : ((top2_8364 + 12.0) + (5.0 * num(f204(4.0, o_8355)))));
(void)({ const Value t2881 = c2_8356; invoke(t2881, NM(141), SITE(1866), nullptr, uint32_t(0)); });
(void)({ const Value t2882 = c2_8356; ({ const Value t2883[] = {f205((w_8365 / 2.0), x_8352, m3_8354), Value(f206(tip2_8373, y_8353, m3_8354))}; invoke(t2882, NM(148), SITE(1867), t2883, uint32_t(2)); }); });
(void)({ const Value t2884 = c2_8356; ({ const Value t2885[] = {f205((w_8365 / 2.0), x_8352, m3_8354), Value(f206((tip2_8373 + 1.7), y_8353, m3_8354))}; invoke(t2884, NM(147), SITE(1868), t2885, uint32_t(2)); }); });
if (less(m3_8354, Value(1.2), 1)) {
{
(void)({ const Value t2886 = c2_8356; ({ const Value t2887[] = {f205(((w_8365 / 2.0) - 0.5), x_8352, m3_8354), Value(f206((tip2_8373 + 1.1), y_8353, m3_8354))}; invoke(t2886, NM(148), SITE(1869), t2887, uint32_t(2)); }); });
(void)({ const Value t2888 = c2_8356; ({ const Value t2889[] = {f205(((w_8365 / 2.0) + 0.5), x_8352, m3_8354), Value(f206((tip2_8373 + 1.1), y_8353, m3_8354))}; invoke(t2888, NM(147), SITE(1870), t2889, uint32_t(2)); }); });
}
}
(void)({ const Value t2890 = c2_8356; invoke(t2890, NM(145), SITE(1871), nullptr, uint32_t(0)); });
if (less(m3_8354, Value(1.0), 1)) {
{
(void)({ const Value t2891 = c2_8356; invoke(t2891, NM(141), SITE(1872), nullptr, uint32_t(0)); });
(void)({ const Value t2892 = c2_8356; ({ const Value t2893[] = {f205((w_8365 / 2.0), x_8352, m3_8354), Value(f206((top2_8364 - 2.0), y_8353, m3_8354)), Value((1.1 * num(m3_8354))), Value(0.0), Value(G.TAU10_421)}; invoke(t2892, NM(158), SITE(1873), t2893, uint32_t(5)); }); });
(void)({ const Value t2895 = ({ const Value t2894[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_8361, undefined, t2894, uint32_t(1)); }); set(c2_8356, NM(49), t2895, SITE(1874)); t2895; });
(void)({ const Value t2896 = c2_8356; invoke(t2896, NM(143), SITE(1875), nullptr, uint32_t(0)); });
(void)({ const double t2897 = 0.7; set(c2_8356, NM(144), Value(t2897), SITE(1876)); t2897; });
(void)({ const Value t2898 = c2_8356; invoke(t2898, NM(145), SITE(1877), nullptr, uint32_t(0)); });
double t_8379 = ({ double t2899 = (num(get(get(K_8351, NM(103), SITE(1878)), NM(104), SITE(1879))) / 12.0); (t2899 * G.TAU10_421); }); double u_8380 = ({ Value t2900 = get(get(K_8351, NM(103), SITE(1880)), NM(104), SITE(1881)); (num(t2900) * G.TAU10_421); });
(void)({ const Value t2901 = c2_8356; invoke(t2901, NM(141), SITE(1882), nullptr, uint32_t(0)); });
(void)({ const Value t2902 = c2_8356; ({ const Value t2903[] = {f205((w_8365 / 2.0), x_8352, m3_8354), Value(f206((top2_8364 - 2.0), y_8353, m3_8354))}; invoke(t2902, NM(148), SITE(1883), t2903, uint32_t(2)); }); });
(void)({ const Value t2904 = c2_8356; ({ const Value t2905[] = {({ Value t2906 = f205((w_8365 / 2.0), x_8352, m3_8354); add(t2906, Value(((std::sin(t_8379) * 0.6) * num(m3_8354)))); }), Value(({ double t2907 = f206((top2_8364 - 2.0), y_8353, m3_8354); (t2907 - ((std::cos(t_8379) * 0.6) * num(m3_8354))); }))}; invoke(t2904, NM(147), SITE(1884), t2905, uint32_t(2)); }); });
(void)({ const Value t2908 = c2_8356; ({ const Value t2909[] = {f205((w_8365 / 2.0), x_8352, m3_8354), Value(f206((top2_8364 - 2.0), y_8353, m3_8354))}; invoke(t2908, NM(148), SITE(1885), t2909, uint32_t(2)); }); });
(void)({ const Value t2910 = c2_8356; ({ const Value t2911[] = {({ Value t2912 = f205((w_8365 / 2.0), x_8352, m3_8354); add(t2912, Value(((std::sin(u_8380) * 0.9) * num(m3_8354)))); }), Value(({ double t2913 = f206((top2_8364 - 2.0), y_8353, m3_8354); (t2913 - ((std::cos(u_8380) * 0.9) * num(m3_8354))); }))}; invoke(t2910, NM(147), SITE(1886), t2911, uint32_t(2)); }); });
(void)({ const Value t2914 = TX(107); set(c2_8356, NM(140), t2914, SITE(1887)); t2914; });
(void)({ const Value t2915 = c2_8356; invoke(t2915, NM(145), SITE(1888), nullptr, uint32_t(0)); });
(void)({ const Value t2916 = ink_8370; set(c2_8356, NM(140), t2916, SITE(1889)); t2916; });
(void)({ const Value t2921 = ({ const Value t2917[] = {({ const Value t2918[] = {({ const Value t2919 = L3_8359; ({ const Value t2920[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t2919, NM(237), SITE(1890), t2920, uint32_t(1)); }); }), get(L3_8359, NM(63), SITE(1891)), Value(0.3)}; call(mixc14_8358, undefined, t2918, uint32_t(3)); })}; call(css11_8357, undefined, t2917, uint32_t(1)); }); set(c2_8356, NM(49), t2921, SITE(1892)); t2921; });
(void)({ const Value t2922 = c2_8356; ({ const Value t2923[] = {f205(((w_8365 / 2.0) - 0.5), x_8352, m3_8354), Value(f206((top2_8364 - 4.0), y_8353, m3_8354)), m3_8354, Value((1.7 * num(m3_8354)))}; invoke(t2922, NM(243), SITE(1893), t2923, uint32_t(4)); }); });
(void)({ const Value t2924 = c2_8356; invoke(t2924, NM(141), SITE(1894), nullptr, uint32_t(0)); });
(void)({ const Value t2925 = c2_8356; ({ const Value t2926[] = {f205(((w_8365 / 2.0) - 0.7), x_8352, m3_8354), Value(f206(2.0, y_8353, m3_8354)), Value((1.4 * num(m3_8354))), Value((2.4 * num(m3_8354)))}; invoke(t2925, NM(235), SITE(1895), t2926, uint32_t(4)); }); });
(void)({ const Value t2927 = c2_8356; ({ const Value t2928[] = {f205((w_8365 / 2.0), x_8352, m3_8354), Value(f206(2.0, y_8353, m3_8354)), Value((0.7 * num(m3_8354))), Value(M_PI), Value(0.0)}; invoke(t2927, NM(158), SITE(1896), t2928, uint32_t(5)); }); });
(void)({ const Value t2930 = ({ const Value t2929[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_8361, undefined, t2929, uint32_t(1)); }); set(c2_8356, NM(49), t2930, SITE(1897)); t2930; });
(void)({ const Value t2931 = c2_8356; invoke(t2931, NM(143), SITE(1898), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16859
Value w263(const Call& c) { (void)c;     Value i_8845 = c[0]; 
return Value(less(get(i_8845, NM(64), SITE(2535)), Value(4000.0), 1));
}
// function 16860
Value w265(const Call& c) { (void)c;     Value q2_8850 = c[0]; 
return Value((((equal(get(q2_8850, NM(9), SITE(2538)), TX(45)) || equal(get(q2_8850, NM(9), SITE(2539)), TX(44))) || equal(get(q2_8850, NM(9), SITE(2540)), TX(46))) || equal(get(q2_8850, NM(9), SITE(2541)), TX(166))));
}
// function 16919
Value w348(const Call& c) { Globals& G = *now_; (void)c;   const Value j_9290 = c.fn->held_()[0]; Box* wished_8875 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_9291 = f331(j_9290, journeys9_8861, JOURNEYS_8855, seed2_8851); Value H6_9292 = ({ Arr* t4804 = array(2); spread(t4804, ({ const Value t4805 = l_9291; ({ const Value t4806[] = {wished_8875->v}; invoke(t4805, NM(41), SITE(3057), t4806, uint32_t(1)); }); })); t4804->push(f341(element(f331(add(j_9290, Value(1.0)), journeys9_8861, JOURNEYS_8855, seed2_8851), 0.0), seed2_8851, REG_8854, journeys9_8861, JOURNEYS_8855)); Value{t4804}; }); Value n3_9293 = lengthOf(l_9291, SITE(3058)); Value first3_9295 = ({ const Value t4807 = l_9291; ({ const Value t4808[] = {Value(function(w350, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8854), 0)}, 2))}; invoke(t4807, NM(480), SITE(3059), t4808, uint32_t(1)); }); }); double last3_9296 = (less(first3_9295, Value(0.0), 0) ? (-1.0) : ({ double t4813 = (num(lengthOf(l_9291, SITE(3060))) - 1.0); (t4813 - num(({ const Value t4811 = ({ const Value t4810 = ({ Arr* t4809 = array(1); spread(t4809, l_9291); Value{t4809}; }); invoke(t4810, NM(187), SITE(3061), nullptr, uint32_t(0)); }); ({ const Value t4812[] = {Value(function(w351, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8854), 0)}, 2))}; invoke(t4811, NM(480), SITE(3062), t4812, uint32_t(1)); }); }))); }));
{ double i_9301 = (num(n3_9293) - 1.0);
for (; (i_9301 > Jmax(0.0, last3_9296)); (i_9301 = (i_9301 - 1.0))) {
(void)({ double t4819 = i_9301; ({ const Value t4818 = ({ const Value t4815[] = {element(H6_9292, i_9301), Value(({ Value t4816 = element(H6_9292, (i_9301 + 1.0)); (num(t4816) - f349(element(l_9291, i_9301), REG_8854)); })), ({ Value t4817 = element(H6_9292, (i_9301 + 1.0)); add(t4817, Value(f349(element(l_9291, i_9301), REG_8854))); })}; call(G.clamp_25, undefined, t4815, uint32_t(3)); }); put(H6_9292, Value(t4819), t4818); t4818; }); });
} }
{ double i_9302 = 1.0;
for (; ({ double t4821 = i_9302; (t4821 <= ((last3_9296 < 0.0) ? (num(n3_9293) - 1.0) : last3_9296)); }); (i_9302 = (i_9302 + 1.0))) {
(void)({ double t4826 = i_9302; ({ const Value t4825 = ({ const Value t4822[] = {element(H6_9292, i_9302), Value(({ Value t4823 = element(H6_9292, (i_9302 - 1.0)); (num(t4823) - f349(element(l_9291, (i_9302 - 1.0)), REG_8854)); })), ({ Value t4824 = element(H6_9292, (i_9302 - 1.0)); add(t4824, Value(f349(element(l_9291, (i_9302 - 1.0)), REG_8854))); })}; call(G.clamp_25, undefined, t4822, uint32_t(3)); }); put(H6_9292, Value(t4826), t4825); t4825; }); });
} }
return H6_9292;
}
// tempAt 17414
double f388(Value s2_9411, Value h4_9412, Value t_9413, Value w_9414, Box* day0_8859, Box* of3_8905, Box* land_8853, Box* blend3_8895, Box* REG_8854, Box* find2_8891, Box* EDGE6_8894, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { Globals& G = *now_; 
double day17_9415 = Jmod(num(add(day0_8859->v, Value((num(t_9413) / 24.0)))), 365.0); Value dry6_9416 = f383(s2_9411, Value(function(w389, "", 1, {}, 2)), blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); Value warm14_9417 = f383(s2_9411, Value(function(w390, "", 1, {}, 2)), blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); Value sea_9418 = f383(s2_9411, Value(function(w391, "", 1, {}, 2)), blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); Value clim_9419 = ({ const Value t4993 = get(land_8853->v, NM(487), SITE(3221)); truthy(t4993) ? t4993 : listed({Value(9.0), Value(9.5)}); });
double season5_9420 = ({ Value t4997 = element(clim_9419, 0.0); (num(t4997) - ({ double t4996 = ({ Value t4994 = element(clim_9419, 1.0); (num(t4994) * std::cos(((((day17_9415 - 20.0) / 365.0) * 2.0) * G.PI2_539))); }); (t4996 * num(({ const Value t4995[] = {Value(1.0), Value(0.65), sea_9418}; call(G.mix_26, undefined, t4995, uint32_t(3)); }))); })); }); double daily_9421 = ({ double t5003 = ({ double t5002 = ({ double t5000 = (-std::cos(({ double t4998 = (((Jmod(num(t_9413), 24.0) - 3.0) / 24.0) * 2.0); (t4998 * G.PI2_539); }))); (t5000 * num(({ const Value t4999[] = {Value(4.5), Value(9.0), dry6_9416}; call(G.mix_26, undefined, t4999, uint32_t(3)); }))); }); (t5002 * num(({ const Value t5001[] = {Value(1.0), Value(0.55), sea_9418}; call(G.mix_26, undefined, t5001, uint32_t(3)); }))); }); (t5003 * (1.0 - (0.6 * num(get(w_9414, NM(171), SITE(3222)))))); });
double T4_9422 = ({ double t5005 = ({ Value t5004 = add(add(Value(season5_9420), warm14_9417), Value(daily_9421)); (num(t5004) - (0.0065 * num(h4_9412))); }); (t5005 - (2.5 * num(get(w_9414, NM(83), SITE(3223))))); });
return ((T4_9422 > 3.0) ? (T4_9422 - ((0.8 * (T4_9422 - 3.0)) * num(({ const Value t5006[] = {h4_9412, Value((num(({ const Value t5007[] = {land_8853->v, Value(day17_9415)}; call(G.snowAt_551, undefined, t5007, uint32_t(2)); })) - 160.0)), add(({ const Value t5008[] = {land_8853->v, Value(day17_9415)}; call(G.snowAt_551, undefined, t5008, uint32_t(2)); }), Value(120.0))}; call(G.ease_28, undefined, t5006, uint32_t(3)); })))) : T4_9422);
}
// binoc 22954
Value w536(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
return ({ double t7443 = (num(y_10401) - 0.02); f515(x_10400, Value(t7443), 0.12, 0.06, ({ const Value t7442[] = {TX(65)}; call(tint4_10392, undefined, t7442, uint32_t(1)); }), undefined, area5_10395); });
}
// pipe 23177
Value w595(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
return ({ Value t7703 = listed({listed({Value((num(x_10400) - 0.13)), add(y_10401, Value(0.05))}), listed({add(x_10400, Value(0.34)), Value((num(y_10401) - 0.12))})}); f516(t7703, 0.032, ({ const Value t7702[] = {TX(417)}; call(tint4_10392, undefined, t7702, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
}
// ring 25189
Value w665(const Call& c) { (void)c;   const bool fine_11026 = truthy(c.fn->held_()[0]); const Value al_11023 = c.fn->held_()[1]; const double edge5_11027 = num(c.fn->held_()[2]); Box* c2_11013 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_11017 = c.fn->held_()[4]; const double lw_11024 = num(c.fn->held_()[5]);   
if (!fine_11026) {
return undefined;
}
(void)({ Value t10114 = c2_11013->v; ({ const double t10113 = (num(al_11023) * edge5_11027); set(t10114, NM(163), Value(t10113), SITE(6515)); t10113; }); });
(void)({ Value t10117 = c2_11013->v; ({ const Value t10116 = ({ const Value t10115 = get(o_11017, NM(204), SITE(6516)); truthy(t10115) ? t10115 : TX(556); }); set(t10117, NM(140), t10116, SITE(6517)); t10116; }); });
(void)({ const double t10118 = (lw_11024 * 2.0); set(c2_11013->v, NM(144), Value(t10118), SITE(6518)); t10118; });
(void)({ const Value t10119 = c2_11013->v; invoke(t10119, NM(145), SITE(6519), nullptr, uint32_t(0)); });
(void)({ const Value t10120 = al_11023; set(c2_11013->v, NM(163), t10120, SITE(6520)); t10120; });
return undefined;
}
// function 25753
Value w688(const Call& c) { (void)c;   const double air_11239 = num(c.fn->held_()[0]);  Value p_11252 = c[0]; 
return listed({element(p_11252, 0.0), add(element(p_11252, 1.0), Value(air_11239))});
}
// function 28206
Value w817(const Call& c) { (void)c;   const Value look7_12032 = c.fn->held_()[0]; const Value P14_12033 = c.fn->held_()[1]; const Value x_12062 = c.fn->held_()[2]; const Value r_12034 = c.fn->held_()[3]; const Value q2_12063 = c.fn->held_()[4]; const Value i_12021 = c.fn->held_()[5];  Value K2_12066 = c[0]; Value B12_12067 = c[1]; 
return f840(B12_12067, look7_12032, P14_12033, x_12062, f806(add(Value(20.0), q2_12063), i_12021));
}
// function 28248
Value w830(const Call& c) { Globals& G = *now_; (void)c;   const Value r_12034 = c.fn->held_()[0]; const Value look7_12032 = c.fn->held_()[1]; const Value kinds4_12039 = c.fn->held_()[2]; const Value K_12020 = c.fn->held_()[3]; const Value i_12021 = c.fn->held_()[4]; const Value box10_12030 = c.fn->held_()[5]; const Value out9_12031 = c.fn->held_()[6]; const Value c2_12022 = c.fn->held_()[7]; const Value ink_12029 = c.fn->held_()[8];  Value x_12092 = c[0]; Value q2_12093 = c[1]; 
if (({ Value t12960 = f806(add(Value(50.0), q2_12093), i_12021); less(t12960, ({ const Value t12959 = get(look7_12032, NM(877), SITE(8316)); truthy(t12959) ? t12959 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t12962 = listOf(element(kinds4_12039, double(i32(({ Value t12961 = f806(add(Value(60.0), q2_12093), i_12021); (num(t12961) * num(lengthOf(kinds4_12039, SITE(8317)))); })) | i32(0.0)))); Value name_12094 = element(t12962, 0.0); Value lo_12095 = element(t12962, 1.0); Value hi_12096 = element(t12962, 2.0); Value h4_12097 = ({ const Value t12963[] = {({ const Value t12964[] = {lo_12095, hi_12096, f806(add(Value(70.0), q2_12093), i_12021)}; call(G.mix_26, undefined, t12964, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp_25, undefined, t12963, uint32_t(3)); }); Value X_12098 = add(x_12092, Value((1.6 * (num(f806(add(Value(80.0), q2_12093), i_12021)) - 0.5)))); double z_12099 = (27.2 - (1.2 * num(f806(add(Value(90.0), q2_12093), i_12021))));
double e_12100 = (num(h4_12097) * num(({ const Value t12965[] = {get(K_12020, NM(247), SITE(8318)), name_12094}; call(G.reach2_958, undefined, t12965, uint32_t(2)); })));
(void)({ Value t12966 = add(TX(250), q2_12093); double t12967 = (num(X_12098) - e_12100); Value t12968 = add(X_12098, Value(e_12100)); double t12969 = (num(h4_12097) * 1.25); f809(t12966, Value(z_12099), t12967, t12968, t12969, Value(function(w831, "", 2, {name_12094, X_12098, h4_12097, q2_12093, i_12021}, 2)), MISSING, box10_12030, out9_12031, c2_12022, K_12020, i_12021, ink_12029); });
return undefined;
}
// function 28911
Value w892(const Call& c) { (void)c;   const Value S37_12328 = c.fn->held_()[0];  Value a2_12331 = c[0]; Value i_12332 = c[1]; 
return ({ const Value t14018 = a2_12331; ({ const Value t14019[] = {add(get(S37_12328, NM(0), SITE(8892)), i_12332), get(S37_12328, NM(88), SITE(8893))}; invoke(t14018, NM(900), SITE(8894), t14019, uint32_t(2)); }); });
}
// function 28915
Value w894(const Call& c) { (void)c;     Value a2_12334 = c[0]; 
return ({ const Value t14022 = a2_12334; ({ const Value t14023[] = {TX(721), Value(3.3)}; invoke(t14022, NM(904), SITE(8896), t14023, uint32_t(2)); }); });
}
// function 29116
static Sleeper g932(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12406 = c[0]; 
Value s2_12407 = ({ const Value t14458 = S37_12406; ({ const Value t14459[] = {Value((-1.0)), Value(1.0)}; invoke(t14458, NM(901), SITE(9185), t14459, uint32_t(2)); }); }); Value g_12408 = ({ const Value t14460 = S37_12406; ({ const Value t14461[] = {TX(987), null, made(SHAPE(193), {(less(s2_12407, Value(0.0), 1) ? Value((num(element(get(S37_12406, NM(296), SITE(9186)), 0.0)) - 3.0)) : add(element(get(S37_12406, NM(296), SITE(9187)), 1.0), Value(3.0))), get(S37_12406, NM(88), SITE(9188)), ({ const Value t14462 = S37_12406; ({ const Value t14463[] = {Value(0.8), Value(1.1)}; invoke(t14462, NM(97), SITE(9189), t14463, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14460, NM(903), SITE(9190), t14461, uint32_t(3)); }); });
(void)({ const Value t14464 = s2_12407; set(g_12408, NM(96), t14464, SITE(9191)); t14464; });
(void)(co_await Each{({ const Value t14465 = g_12408; ({ const Value t14466[] = {Value(({ Value t14467 = get(S37_12406, NM(0), SITE(9192)); (num(t14467) - (num(s2_12407) * 0.8)); })), get(S37_12406, NM(88), SITE(9193)), made(SHAPE(175), {Value(0.45)})}; invoke(t14465, NM(900), SITE(9194), t14466, uint32_t(3)); }); })});
Value a2_12409 = ({ const Value t14468 = S37_12406; ({ const Value t14469[] = {TX(675), (less(s2_12407, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14468, NM(902), SITE(9195), t14469, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14470 = a2_12409; ({ const Value t14471[] = {({ Value t14472 = get(S37_12406, NM(0), SITE(9196)); add(t14472, Value((num(s2_12407) * 3.4))); }), get(S37_12406, NM(88), SITE(9197))}; invoke(t14470, NM(900), SITE(9198), t14471, uint32_t(2)); }); })});
(void)({ const Value t14473 = S37_12406; ({ const Value t14474[] = {TX(977), Value((-12.0)), a2_12409}; invoke(t14473, NM(884), SITE(9199), t14474, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14475 = a2_12409; ({ const Value t14476[] = {TX(917), Value(1.6), made(SHAPE(177), {Value((-num(s2_12407)))})}; invoke(t14475, NM(904), SITE(9200), t14476, uint32_t(3)); }); })});
(void)({ const double t14477 = (-num(s2_12407)); set(a2_12409, NM(96), Value(t14477), SITE(9201)); t14477; });
(void)(co_await Each{({ const Value t14478 = a2_12409; ({ const Value t14479[] = {TX(611), Value(4.0), made(SHAPE(98), {TX(49)})}; invoke(t14478, NM(904), SITE(9202), t14479, uint32_t(3)); }); })});
if (truthy(({ const Value t14480 = S37_12406; ({ const Value t14481[] = {Value(0.5)}; invoke(t14480, NM(584), SITE(9203), t14481, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14482 = g_12408; ({ const Value t14483[] = {({ Value t14484 = get(g_12408, NM(0), SITE(9204)); add(t14484, Value((num(s2_12407) * 0.9))); }), get(S37_12406, NM(88), SITE(9205)), made(SHAPE(175), {Value(2.4)})}; invoke(t14482, NM(900), SITE(9206), t14483, uint32_t(3)); }); })});
(void)({ const Value t14485 = S37_12406; ({ const Value t14486[] = {TX(987), Value((-10.0)), g_12408}; invoke(t14485, NM(884), SITE(9207), t14486, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14487 = a2_12409; ({ const Value t14488[] = {s2_12407, made(SHAPE(185), {Value(true)})}; invoke(t14487, NM(906), SITE(9208), t14488, uint32_t(2)); }); })});
}
} else {
{
Value b_12410 = ({ const Value t14489 = S37_12406; ({ const Value t14490[] = {({ Obj* t14491 = object(3); copyInto(t14491, ({ const Value t14492 = S37_12406; ({ const Value t14493[] = {TX(898)}; invoke(t14492, NM(891), SITE(9209), t14493, uint32_t(1)); }); })); t14491->put(NM(125), Value(2.0)); t14491->put(NM(126), TX(915)); Value{t14491}; }), (less(s2_12407, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14489, NM(902), SITE(9210), t14490, uint32_t(2)); }); });
(void)({ const Value t14494 = TX(617); set(b_12410, NM(10), t14494, SITE(9211)); t14494; });
(void)(co_await Each{({ const Value t14495 = b_12410; ({ const Value t14496[] = {({ Value t14497 = get(g_12408, NM(0), SITE(9212)); add(t14497, Value((num(s2_12407) * 1.9))); }), get(S37_12406, NM(88), SITE(9213))}; invoke(t14495, NM(900), SITE(9214), t14496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14498 = b_12410; ({ const Value t14499[] = {TX(618), Value(5.0), made(SHAPE(177), {Value((-num(s2_12407)))})}; invoke(t14498, NM(904), SITE(9215), t14499, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14500 = a2_12409; ({ const Value t14501[] = {TX(807), Value(1.5)}; invoke(t14500, NM(904), SITE(9216), t14501, uint32_t(2)); }); })});
(void)({ const Value t14502 = S37_12406; ({ const Value t14503[] = {({ const Value t14504 = a2_12409; ({ const Value t14505[] = {s2_12407}; invoke(t14504, NM(906), SITE(9217), t14505, uint32_t(1)); }); })}; invoke(t14502, NM(291), SITE(9218), t14503, uint32_t(1)); }); });
(void)({ const Value t14506 = S37_12406; ({ const Value t14507[] = {({ const Value t14508 = b_12410; ({ const Value t14509[] = {s2_12407}; invoke(t14508, NM(906), SITE(9219), t14509, uint32_t(1)); }); })}; invoke(t14506, NM(291), SITE(9220), t14507, uint32_t(1)); }); });
}
}
(void)({ const double t14510 = (-num(s2_12407)); set(g_12408, NM(96), Value(t14510), SITE(9221)); t14510; });
(void)(co_await Each{({ const Value t14511 = g_12408; ({ const Value t14512[] = {(less(s2_12407, Value(0.0), 1) ? Value((num(element(get(S37_12406, NM(296), SITE(9222)), 0.0)) - 3.0)) : add(element(get(S37_12406, NM(296), SITE(9223)), 1.0), Value(3.0))), get(S37_12406, NM(88), SITE(9224)), made(SHAPE(175), {Value(0.6)})}; invoke(t14511, NM(900), SITE(9225), t14512, uint32_t(3)); }); })});
(void)({ const bool t14513 = true; set(g_12408, NM(910), Value(t14513), SITE(9226)); t14513; });
co_return undefined;
}
Value w932(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g932(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 29323
Value w956(const Call& c) { (void)c;     Value S37_12463 = c[0]; 
return TX(709);
}
// function 29386
Value w976(const Call& c) { (void)c;   const Value p_12498 = c.fn->held_()[0]; const Value d_12499 = c.fn->held_()[1];  Value a2_12500 = c[0]; 
return ({ const Value t15018 = a2_12500; ({ const Value t15019[] = {p_12498, Value(4.4), made(SHAPE(177), {d_12499})}; invoke(t15018, NM(904), SITE(9587), t15019, uint32_t(3)); }); });
}
// function 29490
static Sleeper g994(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_12535 = c.fn->held_()[0]; const Value S37_12528 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15239 = d_12535; ({ const Value t15240[] = {add(element(get(S37_12528, NM(296), SITE(9745)), 1.0), Value(7.0)), get(d_12535, NM(88), SITE(9746)), made(SHAPE(175), {Value(0.9)})}; invoke(t15239, NM(900), SITE(9747), t15240, uint32_t(3)); }); })});
(void)({ const bool t15241 = true; set(d_12535, NM(910), Value(t15241), SITE(9748)); t15241; });
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29627
static Sleeper g1018(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12581 = c[0]; 
Value v_12582 = (co_await Each{({ const Value t15547 = S37_12581; ({ const Value t15548[] = {made(SHAPE(182), {TX(923), TX(1042), Value((num(({ const Value t15549 = get(get(S37_12581, NM(911), SITE(9966)), NM(841), SITE(9967)); !t15549.none() ? t15549 : Value(0.0); })) - 5.0))})}; invoke(t15547, NM(912), SITE(9968), t15548, uint32_t(1)); }); })});
if (!truthy(v_12582)) {
co_return undefined;
}
(void)({ const Value t15550 = S37_12581; ({ const Value t15551[] = {TX(1043), Value((-14.0)), v_12582}; invoke(t15550, NM(884), SITE(9969), t15551, uint32_t(3)); }); });
Value l_12583 = Value(array());
{ Box* i_12584 = box(Value(0.0));
for (bool t15552 = false;; t15552 = true) { if (t15552) { i_12584 = box(i_12584->v); (i_12584->v = Value((num(i_12584->v) + 1.0)));
 } if (!less(i_12584->v, Value(6.0), 0)) break;
{
(void)({ const Value t15553 = l_12583; ({ const Value t15554[] = {({ const Value t15555 = v_12582; ({ const Value t15556[] = {({ const Value t15557 = S37_12581; ({ const Value t15558[] = {TX(663), TX(877), TX(877), TX(709), TX(16)}; invoke(t15557, NM(901), SITE(9970), t15558, uint32_t(5)); }); }), Value((0.4 + (num(i_12584->v) * 0.15)))}; invoke(t15555, NM(906), SITE(9971), t15556, uint32_t(2)); }); })}; invoke(t15553, NM(5), SITE(9972), t15554, uint32_t(1)); }); });
Value a2_12585 = element(l_12583, i_12584->v);
(void)({ const Value t15559 = S37_12581; ({ const Value t15560[] = {({ const Value t15561 = Value(function(w1019, "", 0, {a2_12585, v_12582, Value(reinterpret_cast<uint64_t>(i_12584), 0), S37_12581}, 0)); call(t15561, undefined, nullptr, uint32_t(0)); })}; invoke(t15559, NM(291), SITE(9973), t15560, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15562 = S37_12581; ({ const Value t15563[] = {Value(0.9)}; invoke(t15562, NM(837), SITE(9974), t15563, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t15564 = S37_12581; ({ const Value t15565[] = {Value(24.0)}; invoke(t15564, NM(837), SITE(9975), t15565, uint32_t(1)); }); })});
(void)({ const Value t15566 = S37_12581; ({ const Value t15567[] = {TX(1044), Value((-14.0)), v_12582}; invoke(t15566, NM(884), SITE(9976), t15567, uint32_t(3)); }); });
for (Walk t15568(l_12583); t15568.next();) { Value a2_12586 = t15568.now();
(void)({ const Value t15569 = S37_12581; ({ const Value t15570[] = {({ const Value t15571 = v_12582; ({ const Value t15572[] = {a2_12586, Value(0.6)}; invoke(t15571, NM(913), SITE(9977), t15572, uint32_t(2)); }); })}; invoke(t15569, NM(291), SITE(9978), t15570, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t15573 = S37_12581; ({ const Value t15574[] = {Value(function(w1020, "", 0, {l_12583}, 2)), Value(60.0)}; invoke(t15573, NM(917), SITE(9979), t15574, uint32_t(2)); }); })});
(void)({ const Value t15575 = v_12582; invoke(t15575, NM(914), SITE(9980), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15576 = S37_12581; ({ const Value t15577[] = {Value(1.4)}; invoke(t15576, NM(837), SITE(9981), t15577, uint32_t(1)); }); })});
(void)({ const Value t15578 = v_12582; invoke(t15578, NM(915), SITE(9982), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1018(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1018(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29697
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12235 = c.fn->held_()[0]; Value S37_12602 = c[0]; 
Value a2_12603 = ({ const Value t15682 = S37_12602; ({ const Value t15683[] = {({ const Value t15684 = S37_12602; ({ const Value t15685[] = {TX(670), ({ Obj* t15686 = object(2); copyInto(t15686, CREW_12235); t15686->put(NM(634), ({ 0.0; undefined; })); Value{t15686}; })}; invoke(t15684, NM(891), SITE(10054), t15685, uint32_t(2)); }); }), TX(35)}; invoke(t15682, NM(902), SITE(10055), t15683, uint32_t(2)); }); }); Value b_12604 = ({ const Value t15687 = S37_12602; ({ const Value t15688[] = {({ const Value t15689 = S37_12602; ({ const Value t15690[] = {TX(670), ({ Obj* t15691 = object(3); copyInto(t15691, CREW_12235); t15691->put(NM(634), ({ 0.0; undefined; })); t15691->put(NM(125), Value(0.0)); Value{t15691}; })}; invoke(t15689, NM(891), SITE(10056), t15690, uint32_t(2)); }); }), TX(35)}; invoke(t15687, NM(902), SITE(10057), t15688, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15692 = S37_12602; ({ const Value t15693[] = {({ const Value t15694 = a2_12603; ({ const Value t15695[] = {add(get(S37_12602, NM(0), SITE(10058)), Value(0.6)), get(S37_12602, NM(88), SITE(10059)), made(SHAPE(185), {Value(true)})}; invoke(t15694, NM(900), SITE(10060), t15695, uint32_t(3)); }); }), ({ const Value t15696 = b_12604; ({ const Value t15697[] = {Value((num(get(S37_12602, NM(0), SITE(10061))) - 0.6)), get(S37_12602, NM(88), SITE(10062)), made(SHAPE(185), {Value(true)})}; invoke(t15696, NM(900), SITE(10063), t15697, uint32_t(3)); }); })}; invoke(t15692, NM(240), SITE(10064), t15693, uint32_t(2)); }); })});
(void)({ const double t15699 = ({ const double t15698 = 1.0; set(b_12604, NM(96), Value(t15698), SITE(10065)); t15698; }); set(a2_12603, NM(96), Value(t15699), SITE(10066)); t15699; });
(void)(co_await Each{({ const Value t15700 = S37_12602; ({ const Value t15701[] = {({ const Value t15702 = a2_12603; ({ const Value t15703[] = {TX(950), Value(3.0)}; invoke(t15702, NM(904), SITE(10067), t15703, uint32_t(2)); }); }), ({ const Value t15704 = b_12604; ({ const Value t15705[] = {TX(899), Value(3.4)}; invoke(t15704, NM(904), SITE(10068), t15705, uint32_t(2)); }); })}; invoke(t15700, NM(240), SITE(10069), t15701, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15706 = S37_12602; ({ const Value t15707[] = {({ const Value t15708 = a2_12603; ({ const Value t15709[] = {TX(899), Value(3.4)}; invoke(t15708, NM(904), SITE(10070), t15709, uint32_t(2)); }); }), ({ const Value t15710 = b_12604; ({ const Value t15711[] = {TX(899), Value(3.4)}; invoke(t15710, NM(904), SITE(10071), t15711, uint32_t(2)); }); })}; invoke(t15706, NM(240), SITE(10072), t15707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15712 = a2_12603; ({ const Value t15713[] = {TX(50), Value(1.5)}; invoke(t15712, NM(904), SITE(10073), t15713, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15714 = S37_12602; ({ const Value t15715[] = {({ const Value t15716 = a2_12603; ({ const Value t15717[] = {TX(678)}; invoke(t15716, NM(906), SITE(10074), t15717, uint32_t(1)); }); }), ({ const Value t15718 = b_12604; ({ const Value t15719[] = {TX(678)}; invoke(t15718, NM(906), SITE(10075), t15719, uint32_t(1)); }); })}; invoke(t15714, NM(240), SITE(10076), t15715, uint32_t(2)); }); })});
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30072
Value w1081(const Call& c) { (void)c;   const Value p_12726 = c.fn->held_()[0];  Value b_12727 = c[0]; 
return ({ const Value t16606 = b_12727; ({ const Value t16607[] = {p_12726, Value(3.0)}; invoke(t16606, NM(904), SITE(10621), t16607, uint32_t(2)); }); });
}
// function 30202
static Sleeper g1090(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12757 = c[0]; 
Value l_12758 = ({ const Value t16872[] = {S37_12757, TX(675), Value(3.0)}; call(G.group2_972, undefined, t16872, uint32_t(3)); });
(void)(co_await Each{({ const Value t16873 = S37_12757; ({ Arr* t16874 = array(1); spread(t16874, ({ const Value t16875 = l_12758; ({ const Value t16876[] = {Value(function(w1091, "", 2, {S37_12757}, 2))}; invoke(t16875, NM(41), SITE(10811), t16876, uint32_t(1)); }); })); const Value t16874r = invoke(t16873, NM(240), SITE(10812), t16874->a, uint32_t(t16874->n)); keep(t16874); t16874r; }); })});
(void)({ const Value t16877 = l_12758; ({ const Value t16878[] = {Value(function(w1092, "", 1, {}, 2))}; invoke(t16877, NM(12), SITE(10813), t16878, uint32_t(1)); }); });
Value u_12759 = ({ const Value t16879 = S37_12757; ({ const Value t16880[] = {TX(1122), add(get(S37_12757, NM(0), SITE(10814)), Value(14.0)), Value(26.8), made(SHAPE(232), {Value(13.0), Value(20.0)})}; invoke(t16879, NM(909), SITE(10815), t16880, uint32_t(4)); }); });
double t_12760 = 0.0;
(void)(co_await Each{({ const Value t16881 = S37_12757; ({ const Value t16882[] = {Value(1.0)}; invoke(t16881, NM(837), SITE(10816), t16882, uint32_t(1)); }); })});
(void)({ const Value t16883 = l_12758; ({ const Value t16884[] = {Value(function(w1093, "", 1, {}, 2))}; invoke(t16883, NM(12), SITE(10817), t16884, uint32_t(1)); }); });
(void)({ const Value t16885 = S37_12757; ({ const Value t16886[] = {TX(977), Value((-14.0)), element(l_12758, 0.0)}; invoke(t16885, NM(884), SITE(10818), t16886, uint32_t(3)); }); });
while ((t_12760 < 1.0)) {
{
(void)(t_12760 = ({ double t16887 = t_12760; (t16887 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t16890 = ({ double t16889 = ({ Value t16888 = add(get(S37_12757, NM(0), SITE(10819)), Value(14.0)); (num(t16888) - (22.0 * t_12760)); }); (t16889 + (2.0 * std::sin((t_12760 * 9.0)))); }); set(u_12759, NM(0), Value(t16890), SITE(10820)); t16890; });
(void)({ const double t16892 = ({ double t16891 = (13.0 + (2.0 * std::sin((t_12760 * 14.0)))); (t16891 + ((t_12760 > 0.85) ? ((t_12760 - 0.85) * 90.0) : 0.0)); }); set(u_12759, NM(616), Value(t16892), SITE(10821)); t16892; });
}
}
(void)({ const bool t16893 = true; set(u_12759, NM(910), Value(t16893), SITE(10822)); t16893; });
(void)({ const Value t16894 = l_12758; ({ const Value t16895[] = {Value(function(w1094, "", 1, {}, 2))}; invoke(t16894, NM(12), SITE(10823), t16895, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16896 = S37_12757; ({ const Value t16897[] = {({ const Value t16898 = element(l_12758, 0.0); ({ const Value t16899[] = {TX(917), Value(2.0)}; invoke(t16898, NM(904), SITE(10824), t16899, uint32_t(2)); }); }), ({ const Value t16900 = element(l_12758, 1.0); ({ const Value t16901[] = {TX(49), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t16900, NM(904), SITE(10825), t16901, uint32_t(3)); }); }), ({ const Value t16902 = element(l_12758, 2.0); ({ const Value t16903[] = {TX(783), Value(3.0)}; invoke(t16902, NM(904), SITE(10826), t16903, uint32_t(2)); }); })}; invoke(t16896, NM(240), SITE(10827), t16897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16904 = S37_12757; ({ Arr* t16905 = array(1); spread(t16905, ({ const Value t16906 = l_12758; ({ const Value t16907[] = {Value(function(w1095, "", 1, {S37_12757}, 2))}; invoke(t16906, NM(41), SITE(10828), t16907, uint32_t(1)); }); })); const Value t16905r = invoke(t16904, NM(240), SITE(10829), t16905->a, uint32_t(t16905->n)); keep(t16905); t16905r; }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30205
Value w1092(const Call& c) { (void)c;     Value a2_12763 = c[0]; 
return Value(({ const double t16911 = 1.0; set(a2_12763, NM(96), Value(t16911), SITE(10833)); t16911; }));
}
// function 30209
Value w1093(const Call& c) { (void)c;     Value a2_12764 = c[0]; 
(void)({ const Value t16912 = TX(460); set(a2_12764, NM(95), t16912, SITE(10834)); t16912; });
(void)({ const Value t16913 = TX(460); set(a2_12764, NM(438), t16913, SITE(10835)); t16913; });
return undefined;
}
// function 30311
Value w1110(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12792 = c.fn->held_()[0];  Value a2_12803 = c[0]; Value i_12804 = c[1]; 
return ({ const Value t17249 = a2_12803; ({ const Value t17250[] = {Value(({ double t17251 = (num(D9_12792) - 2.4); (t17251 - (num(i_12804) * 0.7)); })), get(G.Z_987, NM(93), SITE(11067))}; invoke(t17249, NM(900), SITE(11068), t17250, uint32_t(2)); }); });
}
// function 30843
static Sleeper g1163(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12908 = c[0]; 
Value a2_12909 = ({ const Value t18195 = S37_12908; ({ const Value t18196[] = {({ Obj* t18197 = object(5); copyInto(t18197, ({ const Value t18198 = S37_12908; ({ const Value t18199[] = {TX(663)}; invoke(t18198, NM(891), SITE(11754), t18199, uint32_t(1)); }); })); t18197->put(NM(123), Value(1.0)); t18197->put(NM(248), Value(1.0)); t18197->put(NM(121), Value(1.0)); t18197->put(NM(644), Value(1.0)); Value{t18197}; }), TX(35)}; invoke(t18195, NM(902), SITE(11755), t18196, uint32_t(2)); }); }); Value g_12910 = ({ const Value t18200 = S37_12908; ({ const Value t18201[] = {TX(987), a2_12909, made(SHAPE(143), {Value(0.55)})}; invoke(t18200, NM(903), SITE(11756), t18201, uint32_t(3)); }); });
(void)({ const Value t18202 = TX(685); set(a2_12909, NM(10), t18202, SITE(11757)); t18202; });
(void)(co_await Each{({ const Value t18203 = a2_12909; ({ const Value t18204[] = {get(S37_12908, NM(0), SITE(11758)), get(S37_12908, NM(88), SITE(11759)), made(SHAPE(175), {Value(0.9)})}; invoke(t18203, NM(900), SITE(11760), t18204, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18205 = a2_12909; ({ const Value t18206[] = {TX(665), Value(4.0), made(SHAPE(98), {TX(685)})}; invoke(t18205, NM(904), SITE(11761), t18206, uint32_t(3)); }); })});
(void)({ const Value t18207 = S37_12908; ({ const Value t18208[] = {TX(927), Value((-10.0)), a2_12909}; invoke(t18207, NM(884), SITE(11762), t18208, uint32_t(3)); }); });
Value b_12911 = ({ const Value t18209 = S37_12908; ({ const Value t18210[] = {TX(675), TX(32)}; invoke(t18209, NM(902), SITE(11763), t18210, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18211 = b_12911; ({ const Value t18212[] = {add(get(S37_12908, NM(0), SITE(11764)), Value(2.4)), get(S37_12908, NM(88), SITE(11765))}; invoke(t18211, NM(900), SITE(11766), t18212, uint32_t(2)); }); })});
(void)({ const Value t18213 = S37_12908; ({ const Value t18214[] = {TX(977), Value((-12.0)), b_12911}; invoke(t18213, NM(884), SITE(11767), t18214, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18215 = S37_12908; ({ const Value t18216[] = {({ const Value t18217 = b_12911; ({ const Value t18218[] = {TX(917), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t18217, NM(904), SITE(11768), t18218, uint32_t(3)); }); }), ({ const Value t18219 = a2_12909; ({ const Value t18220[] = {TX(950), Value(2.0)}; invoke(t18219, NM(904), SITE(11769), t18220, uint32_t(2)); }); })}; invoke(t18215, NM(240), SITE(11770), t18216, uint32_t(2)); }); })});
(void)({ const bool t18221 = true; set(g_12910, NM(905), Value(t18221), SITE(11771)); t18221; });
(void)(co_await Each{({ const Value t18222 = g_12910; ({ const Value t18223[] = {add(get(S37_12908, NM(0), SITE(11772)), Value(1.5)), Value((num(get(S37_12908, NM(88), SITE(11773))) - 0.1)), made(SHAPE(175), {Value(1.6)})}; invoke(t18222, NM(900), SITE(11774), t18223, uint32_t(3)); }); })});
(void)({ const Value t18224 = S37_12908; ({ const Value t18225[] = {({ const Value t18226 = b_12911; ({ const Value t18227[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18226, NM(906), SITE(11775), t18227, uint32_t(2)); }); })}; invoke(t18224, NM(291), SITE(11776), t18225, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18228 = a2_12909; ({ const Value t18229[] = {TX(722), Value(2.4)}; invoke(t18228, NM(904), SITE(11777), t18229, uint32_t(2)); }); })});
(void)({ const Value t18230 = S37_12908; ({ const Value t18231[] = {TX(723), Value((-12.0)), a2_12909}; invoke(t18230, NM(884), SITE(11778), t18231, uint32_t(3)); }); });
(void)({ const bool t18232 = false; set(g_12910, NM(905), Value(t18232), SITE(11779)); t18232; });
if (({ Value t18233 = get(get(S37_12908, NM(911), SITE(11780)), NM(841), SITE(11781)); !equal(t18233, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t18234 = S37_12908; ({ const Value t18235[] = {({ const Value t18236 = Value(function(w1164, "", 0, {S37_12908}, 0)); call(t18236, undefined, nullptr, uint32_t(0)); })}; invoke(t18234, NM(291), SITE(11782), t18235, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18237 = a2_12909; ({ const Value t18238[] = {Value(14.0), made(SHAPE(234), {Value(false)})}; invoke(t18237, NM(337), SITE(11783), t18238, uint32_t(2)); }); })});
(void)({ const Value t18239 = TX(685); set(a2_12909, NM(10), t18239, SITE(11784)); t18239; });
}
}
(void)(co_await Each{({ const Value t18240 = a2_12909; ({ const Value t18241[] = {Value(1.0), made(SHAPE(175), {Value(1.0)})}; invoke(t18240, NM(906), SITE(11785), t18241, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18242 = S37_12908; ({ const Value t18243[] = {Value(12.0)}; invoke(t18242, NM(837), SITE(11786), t18243, uint32_t(1)); }); })});
co_return undefined;
}
Value w1163(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1163(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30955
Value w1174(const Call& c) { (void)c;     Value m3_12938 = c[0]; 
(void)({ const double t18434 = 0.0; set(m3_12938, NM(616), Value(t18434), SITE(11935)); t18434; });
(void)({ const double t18435 = 0.0; set(m3_12938, NM(740), Value(t18435), SITE(11936)); t18435; });
(void)({ const Value t18436 = TX(1028); set(m3_12938, NM(928), t18436, SITE(11937)); t18436; });
return undefined;
}
// function 30960
Value w1175(const Call& c) { (void)c;   const Value S37_12928 = c.fn->held_()[0];  Value m3_12939 = c[0]; Value i_12940 = c[1]; 
return ({ const Value t18437 = Value(function(w1176, "", 0, {S37_12928, i_12940, m3_12939}, 0)); call(t18437, undefined, nullptr, uint32_t(0)); });
}
// back4 31092
Value f1197(Value S37_12975) { 
return get(S37_12975, NM(513), SITE(12152));
}
Value w1197(const Call& c) { (void)c; const Value S37_12975 = c.fn->held_()[0]; return Value(f1197(S37_12975)); }
// function 31871
static Sleeper g1285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13250 = c[0]; 
Value o_13251 = ({ const Value t20282 = S37_13250; ({ const Value t20283[] = {({ const Value t20284 = S37_13250; ({ const Value t20285[] = {TX(709), TX(663), TX(712)}; invoke(t20284, NM(901), SITE(13106), t20285, uint32_t(3)); }); }), TX(35)}; invoke(t20282, NM(902), SITE(13107), t20283, uint32_t(2)); }); }); Value d_13252 = ({ const Value t20286 = S37_13250; ({ const Value t20287[] = {({ const Value t20288 = S37_13250; ({ const Value t20289[] = {TX(947), TX(1125), TX(1260)}; invoke(t20288, NM(901), SITE(13108), t20289, uint32_t(3)); }); }), o_13251, made(SHAPE(178), {Value(false)})}; invoke(t20286, NM(903), SITE(13109), t20287, uint32_t(3)); }); }); Value b_13253 = ({ const Value t20290 = S37_13250; ({ const Value t20291[] = {TX(936), Value(0.0), Value((num(get(S37_13250, NM(88), SITE(13110))) - 0.04)), made(SHAPE(183), {TX(953)})}; invoke(t20290, NM(909), SITE(13111), t20291, uint32_t(4)); }); });
(void)({ const bool t20292 = true; set(b_13253, NM(933), Value(t20292), SITE(13112)); t20292; });
(void)(co_await Each{({ const Value t20293 = o_13251; ({ const Value t20294[] = {Value((num(get(S37_13250, NM(0), SITE(13113))) - 3.0)), get(S37_13250, NM(88), SITE(13114)), G.slow_981}; invoke(t20293, NM(900), SITE(13115), t20294, uint32_t(3)); }); })});
(void)({ const double t20295 = 1.0; set(o_13251, NM(96), Value(t20295), SITE(13116)); t20295; });
{ double i_13254 = 0.0;
for (; ({ double t20299 = i_13254; less(Value(t20299), ({ const Value t20297 = S37_13250; ({ const Value t20298[] = {Value(2.0), Value(3.0)}; invoke(t20297, NM(901), SITE(13117), t20298, uint32_t(2)); }); }), 0); }); (i_13254 = (i_13254 + 1.0))) {
{
(void)({ const Value t20300 = add(get(o_13251, NM(0), SITE(13118)), Value(0.3)); set(b_13253, NM(0), t20300, SITE(13119)); t20300; });
(void)({ const double t20301 = 1.1; set(b_13253, NM(616), Value(t20301), SITE(13120)); t20301; });
(void)({ const bool t20302 = false; set(b_13253, NM(933), Value(t20302), SITE(13121)); t20302; });
Value to_13255 = ({ Value t20305 = get(S37_13250, NM(0), SITE(13122)); add(t20305, ({ const Value t20303 = S37_13250; ({ const Value t20304[] = {Value(1.6), Value(3.2)}; invoke(t20303, NM(97), SITE(13123), t20304, uint32_t(2)); }); })); }); Value high4_13256 = ({ const Value t20306 = S37_13250; ({ const Value t20307[] = {Value(1.6), Value(2.6)}; invoke(t20306, NM(97), SITE(13124), t20307, uint32_t(2)); }); });
(void)({ const bool t20308 = true; set(d_13252, NM(905), Value(t20308), SITE(13125)); t20308; });
(void)(co_await Each{({ const Value t20309 = o_13251; ({ const Value t20310[] = {TX(926), Value(0.5)}; invoke(t20309, NM(904), SITE(13126), t20310, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20311 = S37_13250; ({ const Value t20312[] = {({ const Value t20313[] = {S37_13250, b_13253, to_13255, Value(0.0), high4_13256}; call(G.lob_5734, undefined, t20313, uint32_t(5)); }), ({ const Value t20314 = d_13252; ({ const Value t20315[] = {Value((num(to_13255) - 1.0)), Value((num(get(S37_13250, NM(88), SITE(13127))) - 0.1)), made(SHAPE(175), {Value(Jmax(1.2, ({ double t20317 = (num(to_13255) - num(get(d_13252, NM(0), SITE(13128)))); (t20317 / num(({ const Value t20316[] = {Value(1.1), Value(0.0), high4_13256}; call(G.flight_984, undefined, t20316, uint32_t(3)); }))); })))})}; invoke(t20314, NM(900), SITE(13129), t20315, uint32_t(3)); }); })}; invoke(t20311, NM(240), SITE(13130), t20312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20318 = d_13252; ({ const Value t20319[] = {Value((num(to_13255) - 0.3)), Value((num(get(S37_13250, NM(88), SITE(13131))) - 0.1))}; invoke(t20318, NM(900), SITE(13132), t20319, uint32_t(2)); }); })});
(void)({ const double t20320 = 0.9; set(d_13252, NM(740), Value(t20320), SITE(13133)); t20320; });
(void)(co_await Each{({ const Value t20321 = S37_13250; ({ const Value t20322[] = {Value(0.6)}; invoke(t20321, NM(837), SITE(13134), t20322, uint32_t(1)); }); })});
(void)({ const double t20323 = 0.0; set(d_13252, NM(740), Value(t20323), SITE(13135)); t20323; });
(void)({ const bool t20324 = true; set(b_13253, NM(933), Value(t20324), SITE(13136)); t20324; });
(void)(co_await Each{({ const Value t20325 = d_13252; ({ const Value t20326[] = {add(get(o_13251, NM(0), SITE(13137)), Value(0.7)), Value((num(get(S37_13250, NM(88), SITE(13138))) - 0.1)), made(SHAPE(175), {Value(2.4)})}; invoke(t20325, NM(900), SITE(13139), t20326, uint32_t(3)); }); })});
(void)({ const double t20327 = (-1.0); set(d_13252, NM(96), Value(t20327), SITE(13140)); t20327; });
(void)(co_await Each{({ const Value t20328 = o_13251; ({ const Value t20329[] = {TX(780), Value(1.6)}; invoke(t20328, NM(904), SITE(13141), t20329, uint32_t(2)); }); })});
}
} }
(void)({ const bool t20330 = true; set(b_13253, NM(910), Value(t20330), SITE(13142)); t20330; });
(void)({ const bool t20331 = false; set(d_13252, NM(905), Value(t20331), SITE(13143)); t20331; });
(void)(co_await Each{({ const Value t20332 = o_13251; ({ const Value t20333[] = {Value((-1.0)), G.slow_981}; invoke(t20332, NM(906), SITE(13144), t20333, uint32_t(2)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 33602
Value f1343(Value P14_13465) { Globals& G = *now_; 
Value MO_13466 = listed({TX(43)});
(void)({ Value t21728 = made(SHAPE(255), {TX(52), Value(3.0)}); f1344(TX(1291), 0.0, t21728, Value(function(w1347, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21729 = made(SHAPE(255), {listed({TX(52), TX(669)}), Value(3.0)}); f1344(TX(1292), 0.0, t21729, Value(function(w1348, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21730 = made(SHAPE(255), {listed({TX(660), TX(669)}), Value(6.0)}); f1344(TX(1293), 0.0, t21730, Value(function(w1349, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21731 = made(SHAPE(255), {listed({TX(669), TX(660), TX(52)}), Value(5.0)}); f1344(TX(1294), 0.0, t21731, Value(function(w1350, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21732 = made(SHAPE(255), {listed({TX(669), TX(660)}), Value(7.0)}); f1344(TX(1295), 0.0, t21732, Value(function(w1356, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21733 = made(SHAPE(255), {listed({TX(52), TX(669)}), Value(4.0)}); f1344(TX(1296), 2.0, t21733, Value(function(w1361, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21734 = made(SHAPE(255), {listed({TX(669), TX(52)}), Value(4.0)}); f1344(TX(1297), 1.0, t21734, Value(function(w1362, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21735 = made(SHAPE(268), {listed({TX(52), TX(669)}), Value(6.0), TX(1259)}); f1344(TX(1298), 2.0, t21735, Value(function(w1365, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21736 = made(SHAPE(268), {listed({TX(669), TX(52)}), Value(6.0), TX(1259)}); f1344(TX(1299), 3.0, t21736, Value(function(w1370, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21737 = made(SHAPE(269), {TX(660), Value(1.0), TX(1259), Value(true)}); f1344(TX(1300), 3.0, t21737, Value(function(w1373, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21738 = made(SHAPE(255), {listed({TX(660), TX(669)}), Value(5.0)}); f1345(TX(1301), 0.0, t21738, Value(function(w1374, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21739 = made(SHAPE(255), {listed({TX(52), TX(669), TX(660)}), Value(3.4)}); f1345(TX(1302), 0.0, t21739, Value(function(w1381, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21740 = made(SHAPE(255), {listed({TX(52), TX(669)}), Value(3.0)}); f1346(TX(1303), 0.0, t21740, Value(function(w1382, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21741 = made(SHAPE(258), {TX(52), Value(1.0), TX(1244)}); f1346(TX(1304), 0.0, t21741, Value(function(w1383, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21742 = made(SHAPE(255), {listed({TX(669), TX(660)}), Value(5.0)}); f1345(TX(1305), 1.0, t21742, Value(function(w1384, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21743 = made(SHAPE(255), {listed({TX(52), TX(669), TX(660)}), Value(6.0)}); f1345(TX(1306), 1.0, t21743, Value(function(w1385, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21744 = made(SHAPE(255), {listed({TX(52), TX(669)}), Value(6.0)}); f1345(TX(1307), 1.0, t21744, Value(function(w1392, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21745 = made(SHAPE(255), {listed({TX(669), TX(660)}), Value(5.0)}); f1345(TX(1308), 1.0, t21745, Value(function(w1399, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21746 = made(SHAPE(268), {TX(52), Value(6.0), TX(1259)}); f1345(TX(1309), 2.0, t21746, Value(function(w1400, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21747 = made(SHAPE(255), {listed({TX(52), TX(669)}), Value(4.0)}); f1345(TX(1310), 2.0, t21747, Value(function(w1406, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ Value t21748 = made(SHAPE(268), {listed({TX(52), TX(669)}), Value(6.0), TX(1259)}); f1345(TX(1311), 3.0, t21748, Value(function(w1409, "", 1, {}, 0)), P14_13465, MO_13466); });
(void)({ G.idle_5742; undefined; });
return undefined;
}
// function 33874
Value w1387(const Call& c) { (void)c;   const Value S37_13577 = c.fn->held_()[0];  Value a2_13581 = c[0]; Value i_13582 = c[1]; 
return ({ const Value t22459 = a2_13581; ({ const Value t22460[] = {add(Value((num(get(S37_13577, NM(0), SITE(14509))) - 2.2)), i_13582), get(S37_13577, NM(88), SITE(14510))}; invoke(t22459, NM(900), SITE(14511), t22460, uint32_t(2)); }); });
}
// beside2 34132
Value f1430(Value L3_13715, Value a2_13716, Value x_13717, Value z_13718, Value sit2_13719) { Globals& G = *now_; if (missing(sit2_13719)) sit2_13719 = Value(false); 
const Value t22842 = listOf(({ const Value t22841 = f1416(a2_13716); truthy(t22841) ? t22841 : listed({Value(0.2), Value(0.15)}); })); Value w_13720 = element(t22842, 0.0); Value d_13721 = element(t22842, 1.0);
Value first3_13723 = f1431(x_13717, z_13718, L3_13715, a2_13716, sit2_13719, w_13720, d_13721);
if (!truthy(first3_13723)) {
return listed({x_13717, z_13718});
}
if ((equal(get(first3_13723, NM(18), SITE(14772)), TX(1323)) && !truthy(get(a2_13716, NM(928), SITE(14773))))) {
return listed({x_13717, z_13718});
}
Value P14_13724 = get(L3_13715, NM(911), SITE(14774)); double top2_13725 = (equal(get(P14_13724, NM(9), SITE(14775)), TX(18)) ? 27.8 : 24.2); double away3_13726 = ({ const double t22843 = Jsign((num(get(a2_13716, NM(0), SITE(14776))) - num(x_13717))); truthy(t22843) ? t22843 : 1.0; });
if (equal(get(first3_13723, NM(18), SITE(14777)), TX(651))) {
return f1430(L3_13715, a2_13716, x_13717, Value(24.45), sit2_13719);
}
for (Walk t22844(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t22844.next();) { Value r_13730 = t22844.now();
for (Walk t22845(listed({listed({Value(away3_13726), Value(0.0)}), listed({Value((-away3_13726)), Value(0.0)}), listed({Value((away3_13726 * 0.7)), Value((-0.45))}), listed({Value(((-away3_13726) * 0.7)), Value((-0.45))}), listed({Value((away3_13726 * 0.7)), Value(0.4)}), listed({Value(((-away3_13726) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t22845.next();) { const Value t22846 = listOf(t22845.now()); Value u_13731 = element(t22846, 0.0); Value v_13732 = element(t22846, 1.0);
{
Value X_13733 = add(x_13717, Value((num(u_13731) * num(r_13730)))); Value Z6_13734 = add(z_13718, Value((num(v_13732) * num(r_13730))));
if ((less(Z6_13734, ({ const Value t22847[] = {Value(top2_13725), z_13718}; call(G.max7_1006, undefined, t22847, uint32_t(2)); }), 1) || less(Z6_13734, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1431(X_13733, Z6_13734, L3_13715, a2_13716, sit2_13719, w_13720, d_13721)) && !truthy(({ const Value t22848 = L3_13715; ({ const Value t22849[] = {X_13733, Z6_13734, X_13733, add(Z6_13734, Value(9.0))}; invoke(t22848, NM(923), SITE(14778), t22849, uint32_t(4)); }); }))) && !truthy(({ const Value t22850 = L3_13715; ({ const Value t22851[] = {X_13733, Z6_13734}; invoke(t22850, NM(963), SITE(14779), t22851, uint32_t(2)); }); }))) && !truthy(({ const Value t22852[] = {L3_13715, X_13733, Z6_13734}; call(G.ours_1019, undefined, t22852, uint32_t(3)); })))) {
return listed({X_13733, Z6_13734});
}
}
}
}
return listed({x_13717, z_13718});
}
// tail3 36623
Value f1458(double T4_13954, Value q2_13882, Value c2_13876, double swing3_13903, Value run9_13890, bool moving_13889, Value o_13881) { 
if (truthy(get(q2_13882, NM(984), SITE(15281)))) {
{
const Value t23413 = listOf(get(q2_13882, NM(984), SITE(15282))); Value a2_13960 = element(t23413, 0.0); Value b_13961 = element(t23413, 1.0);
(void)({ const Value t23414 = c2_13876; invoke(t23414, NM(141), SITE(15283), nullptr, uint32_t(0)); });
(void)({ const Value t23415 = c2_13876; ({ const Value t23416[] = {a2_13960, b_13961}; invoke(t23415, NM(148), SITE(15284), t23416, uint32_t(2)); }); });
(void)({ const Value t23417 = c2_13876; ({ const Value t23418[] = {Value((num(a2_13960) - 0.1)), add(b_13961, Value(0.22)), Value((num(a2_13960) - 0.24)), add(b_13961, Value(0.1))}; invoke(t23417, NM(329), SITE(15285), t23418, uint32_t(4)); }); });
(void)({ const Value t23419 = c2_13876; ({ const Value t23420[] = {Value(((num(a2_13960) - 0.32) - (0.02 * swing3_13903))), Value((num(b_13961) - 0.32))}; invoke(t23419, NM(147), SITE(15286), t23420, uint32_t(2)); }); });
(void)({ const double t23421 = (0.045 + T4_13954); set(c2_13876, NM(144), Value(t23421), SITE(15287)); t23421; });
(void)({ const Value t23422 = c2_13876; invoke(t23422, NM(145), SITE(15288), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_13882, NM(104), SITE(15289)))) {
return undefined;
}
const Value t23423 = listOf(get(q2_13882, NM(104), SITE(15290))); Value X_13955 = element(t23423, 0.0); Value Y_13956 = element(t23423, 1.0); Value dx_13957 = element(t23423, 2.0); Value dy_13958 = element(t23423, 3.0); Value t_13959 = element(t23423, 4.0);
(void)({ const Value t23424 = c2_13876; invoke(t23424, NM(141), SITE(15291), nullptr, uint32_t(0)); });
(void)({ const Value t23425 = c2_13876; ({ const Value t23426[] = {X_13955, Y_13956}; invoke(t23425, NM(148), SITE(15292), t23426, uint32_t(2)); }); });
if (truthy(({ const Value t23428 = get(q2_13882, NM(616), SITE(15293)); !truthy(t23428) ? t23428 : ({ const Value t23427 = run9_13890; truthy(t23427) ? t23427 : Value((moving_13889 && !equal(get(o_13881, NM(985), SITE(15294)), Value(false)))); }); }))) {
{
(void)({ const Value t23429 = c2_13876; ({ const Value t23430[] = {add(X_13955, Value((num(element(get(q2_13882, NM(616), SITE(15295)), 0.0)) * 0.6))), add(Y_13956, Value((num(element(get(q2_13882, NM(616), SITE(15296)), 1.0)) * 0.8)))}; invoke(t23429, NM(147), SITE(15297), t23430, uint32_t(2)); }); });
(void)({ const Value t23431 = c2_13876; ({ const Value t23432[] = {add(X_13955, element(get(q2_13882, NM(616), SITE(15298)), 0.0)), add(Y_13956, element(get(q2_13882, NM(616), SITE(15299)), 1.0))}; invoke(t23431, NM(147), SITE(15300), t23432, uint32_t(2)); }); });
}
} else {
if (truthy(run9_13890)) {
(void)({ const Value t23433 = c2_13876; ({ const Value t23434[] = {Value((num(X_13955) - (0.2 * num(get(q2_13882, NM(407), SITE(15301)))))), add(Y_13956, Value(0.06)), Value((num(X_13955) - (0.42 * num(get(q2_13882, NM(407), SITE(15302)))))), Value((num(Y_13956) - (0.14 * num(get(q2_13882, NM(407), SITE(15303))))))}; invoke(t23433, NM(329), SITE(15304), t23434, uint32_t(4)); }); });
} else {
(void)({ const Value t23435 = c2_13876; ({ const Value t23436[] = {add(X_13955, Value((num(dx_13957) * 1.2))), add(Y_13956, Value((num(dy_13958) * 0.4))), add(add(X_13955, dx_13957), Value(((swing3_13903 * 0.16) * std::fabs(num(dy_13958))))), add(Y_13956, dy_13958)}; invoke(t23435, NM(329), SITE(15305), t23436, uint32_t(4)); }); });
}
}
(void)({ const Value t23437 = add(t_13959, Value(T4_13954)); set(c2_13876, NM(144), t23437, SITE(15306)); t23437; });
(void)({ const Value t23438 = c2_13876; invoke(t23438, NM(145), SITE(15307), nullptr, uint32_t(0)); });
return undefined;
}
// plate5 38181
Value f1495(Value q2_14260, double W8_14218, double H6_14219, double s2_14214, double x02_14216, Value high4_14217) { 
Value c2_14261 = ({ const Value t24224 = global(NM(31), SITE(15879)); ({ const Value t24225[] = {TX(310)}; invoke(t24224, NM(604), SITE(15880), t24225, uint32_t(1)); }); });
(void)({ const double t24226 = W8_14218; set(c2_14261, NM(51), Value(t24226), SITE(15881)); t24226; });
(void)({ const double t24227 = H6_14219; set(c2_14261, NM(344), Value(t24227), SITE(15882)); t24227; });
Value x_14262 = ({ const Value t24228 = c2_14261; ({ const Value t24229[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t24228, NM(605), SITE(15883), t24229, uint32_t(2)); }); });
if (!truthy(q2_14260)) {
return ({ const Value t24230[] = {Value(((W8_14218 * H6_14219) * 4.0))}; construct(global(NM(1020), SITE(15884)), t24230, uint32_t(1)); });
}
(void)({ const Value t24231 = x_14262; ({ const Value t24232[] = {Value(s2_14214), Value(0.0), Value(0.0), Value((-s2_14214)), Value(((-x02_14216) * s2_14214)), Value((num(high4_14217) * s2_14214))}; invoke(t24231, NM(1021), SITE(15885), t24232, uint32_t(6)); }); });
(void)({ const Value t24233 = TX(1348); set(x_14262, NM(49), t24233, SITE(15886)); t24233; });
(void)({ const Value t24234 = x_14262; ({ const Value t24235[] = {q2_14260}; invoke(t24234, NM(143), SITE(15887), t24235, uint32_t(1)); }); });
return get(({ const Value t24236 = x_14262; ({ const Value t24237[] = {Value(0.0), Value(0.0), Value(W8_14218), Value(H6_14219)}; invoke(t24236, NM(1022), SITE(15888), t24237, uint32_t(4)); }); }), NM(607), SITE(15889));
}
// ring6 42638
Value f1625(Value a3_15217, Value b_15218, Value ctx_14944) { Globals& G = *now_; 
(void)({ const Value t26562 = ctx_14944; invoke(t26562, NM(141), SITE(17590), nullptr, uint32_t(0)); });
(void)({ const Value t26563 = ctx_14944; ({ const Value t26564[] = {Value(0.0), Value(0.0), a3_15217, Value(0.0), Value(G.TAU21_1140)}; invoke(t26563, NM(158), SITE(17591), t26564, uint32_t(5)); }); });
(void)({ const Value t26565 = ctx_14944; ({ const Value t26566[] = {b_15218, Value(0.0)}; invoke(t26565, NM(148), SITE(17592), t26566, uint32_t(2)); }); });
(void)({ const Value t26567 = ctx_14944; ({ const Value t26568[] = {Value(0.0), Value(0.0), b_15218, Value(0.0), Value(G.TAU21_1140)}; invoke(t26567, NM(158), SITE(17593), t26568, uint32_t(5)); }); });
return undefined;
}
// disc 42752
Value f1632(double R3_15242, Value S37_15243, Value ctx_14944, double turn5_15237, Value tone3_14962) { Globals& G = *now_; 
(void)({ const Value t26650 = ctx_14944; invoke(t26650, NM(54), SITE(17654), nullptr, uint32_t(0)); });
(void)({ const Value t26651 = ctx_14944; ({ const Value t26652[] = {Value(turn5_15237)}; invoke(t26651, NM(531), SITE(17655), t26652, uint32_t(1)); }); });
Value g_15244 = ({ const Value t26653 = ctx_14944; ({ const Value t26654[] = {Value(0.0), Value(R3_15242), Value(0.0), Value((-R3_15242))}; invoke(t26653, NM(233), SITE(17656), t26654, uint32_t(4)); }); });
(void)({ const Value t26655 = S37_15243; ({ const Value t26656[] = {Value(function(w1633, "", 2, {g_15244, S37_15243, tone3_14962}, 2))}; invoke(t26655, NM(12), SITE(17657), t26656, uint32_t(1)); }); });
(void)({ const Value t26657 = ctx_14944; invoke(t26657, NM(141), SITE(17658), nullptr, uint32_t(0)); });
(void)({ const Value t26658 = ctx_14944; ({ const Value t26659[] = {Value(0.0), Value(0.0), Value(R3_15242), Value(0.0), Value(G.TAU21_1140)}; invoke(t26658, NM(158), SITE(17659), t26659, uint32_t(5)); }); });
(void)({ const Value t26660 = g_15244; set(ctx_14944, NM(49), t26660, SITE(17660)); t26660; });
(void)({ const Value t26661 = ctx_14944; invoke(t26661, NM(143), SITE(17661), nullptr, uint32_t(0)); });
(void)({ const Value t26662 = ctx_14944; invoke(t26662, NM(145), SITE(17662), nullptr, uint32_t(0)); });
(void)({ const Value t26663 = ctx_14944; invoke(t26663, NM(61), SITE(17663), nullptr, uint32_t(0)); });
return undefined;
}
// function 49025
Value w1735(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16461 = c[0]; 
for (Walk t29018(listed({Value((-1.0)), Value(1.0)})); t29018.next();) { Value d_16462 = t29018.now();
{
(void)({ const Value t29019 = p2_16461; ({ const Value t29020[] = {glue({TX(1698), Value((num(d_16462) * 0.06)), TX(1699), Value((num(d_16462) * 0.1)), TX(1700), Value((num(d_16462) * 0.1)), TX(1701)}), Value(0.0), TX(1702), Value(0.013)}; invoke(t29019, NM(768), SITE(18897), t29020, uint32_t(4)); }); });
(void)({ const Value t29021 = p2_16461; ({ const Value t29022[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_16462) * 0.05)), Value((-0.12))})}), TX(1702), Value(0.012)}; invoke(t29021, NM(168), SITE(18898), t29022, uint32_t(3)); }); });
}
}
(void)({ const Value t29023 = p2_16461; ({ const Value t29024[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1702), Value(0.009)}; invoke(t29023, NM(168), SITE(18899), t29024, uint32_t(3)); }); });
(void)({ const Value t29025 = p2_16461; ({ const Value t29026[] = {Value(0.0), Value(0.0), Value(0.015), TX(1703), G.INK4_1401, Value(0.003)}; invoke(t29025, NM(94), SITE(18900), t29026, uint32_t(6)); }); });
return undefined;
}
// at14 49445
Value f1758(Value X_16615, Value v_16616, Value PX_16490, Value z_16496, Value m3_16497, Value PY_16491, Value world_16492) { 
return listed({({ const Value t29435[] = {X_16615, z_16496}; call(PX_16490, undefined, t29435, uint32_t(2)); }), Value(({ Value t29436 = f1740(X_16615, PY_16491, world_16492, z_16496); (num(t29436) - (num(v_16616) * num(m3_16497))); }))});
}
// function 49541
Value w1768(const Call& c) { (void)c;   const Value c2_16486 = c.fn->held_()[0];  const Value t29515 = listOf(c[0]); Value x_16699 = element(t29515, 0.0); Value y_16700 = element(t29515, 1.0); Value t_16701 = element(t29515, 2.0); Value i_16702 = c[1]; 
return ({ const Value t29516 = c2_16486; const Value t29517 = element(t29516, (truthy(i_16702) ? TX(89) : TX(90))); ({ const Value t29518[] = {x_16699, Value((num(y_16700) - num(t_16701)))}; call(t29517, t29516, t29518, uint32_t(2)); }); });
}
// col 49953
Value f1790(Value q2_16902, Value K_16874) { Globals& G = *now_; 
return ({ const Value t29887[] = {K_16874, q2_16902}; call(G.tarCol_1452, undefined, t29887, uint32_t(2)); });
}
// kindOf6 50186
Value f1828(Value q2_17148) { Globals& G = *now_; 
return (less(get(q2_17148, NM(485), SITE(19639)), Value(0.5), 1) ? TX(167) : (truthy(({ const Value t30226 = G.TOWN2_1458; ({ const Value t30227[] = {get(q2_17148, NM(1), SITE(19637))}; invoke(t30226, NM(10), SITE(19638), t30227, uint32_t(1)); }); })) ? TX(40) : TX(4)));
}
Value w1828(const Call& c) { (void)c;  return Value(f1828(c[0])); }
// function 50224
Value w1841(const Call& c) { (void)c;   Box* l_17185 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17186 = c[0]; 
return Value(({ Value t30273 = get(q2_17186, NM(97), SITE(19669)); less(t30273, add(l_17185->v, Value(0.55)), 1); }));
}
// function 50232
Value w1850(const Call& c) { (void)c;   const Value blind_17114 = c.fn->held_()[0]; const Value K0_17194 = c.fn->held_()[1]; const Value S37_17094 = c.fn->held_()[2];  Value q2_17202 = c[0]; Value i_17203 = c[1]; 
return ({ const bool t30283 = (f1847(q2_17202, K0_17194, S37_17094) && !f1845(q2_17202)); !t30283 ? Value(t30283) : element(blind_17114, i_17203); });
}
// deg 52263
double f1926(Value Y2_18176, Box* yh_17944, Box* f3_17932) { Globals& G = *now_; 
return ({ double t32954 = std::atan(((num(yh_17944->v) - num(Y2_18176)) / num(f3_17932->v))); (t32954 / G.RAD7_1534); });
}
Value w1926(const Call& c) { (void)c; Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1926(c[0], yh_17944, f3_17932)); }
// sea 52403
bool f1937(Box* w_17916, Box* f3_17932, Value seaAt_18021, Box* s2_17934, Value world_17913, Box* L3_17968, Box* here3_17939, Box* c2_17911, Box* yh_17944, Box* bot_17945, Value box10_17912, Box* sunEl_17951, Box* right_17946, Box* k_17931, Box* pale2_18003, Box* view10_17949, Value st4_17914, Box* sky2_17950, Box* PX_17947, Box* PY_17948, Box* dz_17924, Box* time_17926, Box* WX_17969, Box* H0_17941, Box* carX_17942) { 
double wide4_18295 = (((num(w_17916->v) * 0.5) * 2400.0) / num(f3_17932->v)); Value own__18296 = seaAt_18021; Value mid6_18298 = ({ const Value t33120[] = {s2_17934->v}; call(own__18296, undefined, t33120, uint32_t(1)); }); Value R3_18299 = f1938(1.0, own__18296, s2_17934, wide4_18295); Value Q_18300 = f1938((-1.0), own__18296, s2_17934, wide4_18295);
if (((!truthy(mid6_18298) && equal(R3_18299, null)) && equal(Q_18300, null))) {
return false;
}
return f1939(world_17913, s2_17934, L3_17968, here3_17939, c2_17911, yh_17944, bot_17945, box10_17912, w_17916, sunEl_17951, right_17946, k_17931, pale2_18003, view10_17949, f3_17932, st4_17914, sky2_17950, PX_17947, PY_17948, dz_17924, time_17926, WX_17969, H0_17941, carX_17942);
}
// r 53248
Value f1978(double n3_18632, Value world_17913, Box* i_18616) { Globals& G = *now_; 
return ({ const Value t34043[] = {get(world_17913, NM(86), SITE(21915)), Value((940.0 + n3_18632)), i_18616->v}; call(G.hash_29, undefined, t34043, uint32_t(3)); });
}
// function 53559
Value w2003(const Call& c) { (void)c;     Value w2_18818 = c[0]; 
return get(w2_18818, NM(189), SITE(22181));
}
// tone 55371
Value w2129(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_19685 = num(c.fn->held_()[0]); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_19681 = c.fn->held_()[2]; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_19680 = c.fn->held_()[4]; Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_17914 = c.fn->held_()[7]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_19710 = c[0]; 
return ({ const Value t37174[] = {f2125(q3_19710, kin4_19685, tone3_18008, z_19681, L3_17968, o_19680, ground4_18001, airy2_18006, st4_17914, here3_17939)}; call(G.hexOf2_1532, undefined, t37174, uint32_t(1)); });
}
// lobe2 55400
Value f2136(Value x_19730, double y_19731, Value dir_19732, double R3_19733, double h5_19734, double turn6_19735, double a2_19736, Value own9_19737, Box* c2_17911) { Globals& G = *now_; 
if ((a2_19736 < 0.004)) {
return undefined;
}
(void)({ const Value t37190 = c2_17911->v; invoke(t37190, NM(54), SITE(23796), nullptr, uint32_t(0)); });
(void)({ const Value t37191 = c2_17911->v; ({ const Value t37192[] = {x_19730, Value(y_19731)}; invoke(t37191, NM(165), SITE(23797), t37192, uint32_t(2)); }); });
(void)({ const Value t37193 = c2_17911->v; ({ const Value t37194[] = {dir_19732, Value(1.0)}; invoke(t37193, NM(137), SITE(23798), t37194, uint32_t(2)); }); });
(void)({ const Value t37195 = c2_17911->v; ({ const Value t37196[] = {Value(turn6_19735)}; invoke(t37195, NM(531), SITE(23799), t37196, uint32_t(1)); }); });
(void)({ const Value t37197 = c2_17911->v; ({ const Value t37198[] = {Value((R3_19733 / 2.0)), Value(h5_19734)}; invoke(t37197, NM(137), SITE(23800), t37198, uint32_t(2)); }); });
Value g_19738 = ({ const Value t37199 = c2_17911->v; ({ const Value t37200[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t37199, NM(244), SITE(23801), t37200, uint32_t(6)); }); });
for (Walk t37201(G.BEAM_1536); t37201.next();) { const Value t37202 = listOf(t37201.now()); Value t_19739 = element(t37202, 0.0); Value q2_19740 = element(t37202, 1.0);
(void)({ const Value t37203 = g_19738; ({ const Value t37204[] = {t_19739, ({ const Value t37205[] = {G.LAMP2_1546, Value((a2_19736 * num(q2_19740)))}; call(G.css_1468, undefined, t37205, uint32_t(2)); })}; invoke(t37203, NM(234), SITE(23802), t37204, uint32_t(2)); }); });
}
(void)({ const Value t37206 = g_19738; set(c2_17911->v, NM(49), t37206, SITE(23803)); t37206; });
if (!truthy(own9_19737)) {
{
(void)({ const Value t37207 = c2_17911->v; invoke(t37207, NM(141), SITE(23804), nullptr, uint32_t(0)); });
(void)({ const Value t37208 = c2_17911->v; ({ const Value t37209[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t37208, NM(235), SITE(23805), t37209, uint32_t(4)); }); });
}
}
(void)({ const Value t37210 = c2_17911->v; invoke(t37210, NM(143), SITE(23806), nullptr, uint32_t(0)); });
(void)({ const Value t37211 = c2_17911->v; invoke(t37211, NM(61), SITE(23807), nullptr, uint32_t(0)); });
return undefined;
}
// function 55442
Value w2260(const Call& c) { (void)c;     Value a2_20377 = c[0]; Value b_20378 = c[1]; 
return Value(({ Value t38184 = element(b_20378, 0.0); (num(t38184) - num(element(a2_20377, 0.0))); }));
}
// over7 59282
Value f2342(Value K_20915, Value n3_20916, Value z_20917, Value i0_20918, Value N8_20919, Value x02_20920, Value dx_20921, Value SP_20922, Value Y_20923) { Globals& G = *now_; 
Value A3_20924 = ({ Value t39346 = get(K_20915, NM(351), SITE(25206)); element(t39346, get(K_20915, NM(352), SITE(25207))); }); Value B12_20925 = ({ Value t39347 = get(K_20915, NM(351), SITE(25208)); element(t39347, get(K_20915, NM(354), SITE(25209))); }); const Value t39348 = K_20915; needObject(t39348); Value c2_20926 = get(t39348, NM(110), SITE(25210)); Value css11_20927 = get(t39348, NM(198), SITE(25211)); Value mixc14_20928 = get(t39348, NM(199), SITE(25212)); Value L3_20929 = get(t39348, NM(154), SITE(25213));
Value steep2_20930 = (less(z_20917, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t39352 = less(z_20917, Value(90.0), 1); !t39352 ? Value(t39352) : ({ const Value t39351 = get(A3_20924, NM(1362), SITE(25217)); truthy(t39351) ? t39351 : get(B12_20925, NM(1362), SITE(25218)); }); })) ? ({ const Value t39349 = get(K_20915, NM(101), SITE(25214)); ({ const Value t39350[] = {get(K_20915, NM(64), SITE(25215)), Value(function(w2343, "", 1, {}, 2))}; invoke(t39349, NM(274), SITE(25216), t39350, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_20917, Value(800.0), 1)) {
(void)f2344(Value(function(w2345, "", 0, {K_20915, n3_20916, z_20917, i0_20918, N8_20919, x02_20920, SP_20922, Y_20923}, 2)), steep2_20930, c2_20926);
}
if (truthy(({ const Value t39354 = element(G.ROW3_1759, z_20917); !truthy(t39354) ? t39354 : ({ const Value t39353 = get(A3_20924, NM(1494), SITE(25219)); truthy(t39353) ? t39353 : get(B12_20925, NM(1494), SITE(25220)); }); }))) {
(void)f2336(K_20915, n3_20916, z_20917, i0_20918, N8_20919, x02_20920, dx_20921, SP_20922, Y_20923);
}
if (truthy(({ const bool t39356 = equal(z_20917, Value(1800.0)); !t39356 ? Value(t39356) : ({ const Value t39355 = get(A3_20924, NM(314), SITE(25221)); truthy(t39355) ? t39355 : get(B12_20925, NM(314), SITE(25222)); }); }))) {
{
(void)({ const Value t39357 = c2_20926; invoke(t39357, NM(141), SITE(25223), nullptr, uint32_t(0)); });
bool any2_20935 = false;
double G15_20936 = 9000.0; Value sd_20937 = get(get(K_20915, NM(101), SITE(25224)), NM(86), SITE(25225));
{ double i_20938 = (std::floor(((num(i0_20918) * num(dx_20921)) / G15_20936)) - 1.0);
for (; ({ double t39359 = i_20938; (t39359 <= std::ceil(((num(add(i0_20918, N8_20919)) * num(dx_20921)) / G15_20936))); }); (i_20938 = (i_20938 + 1.0))) {
{
double X_20939 = ((i_20938 + 0.5) * G15_20936);
if ((less(({ const Value t39360[] = {sd_20937, Value(1801.0), Value(i_20938)}; call(G.hash_29, undefined, t39360, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t39361 = get(K_20915, NM(101), SITE(25226)); ({ const Value t39362[] = {Value(X_20939), Value(function(w2346, "", 1, {}, 2))}; invoke(t39361, NM(274), SITE(25227), t39362, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_20940 = (2600.0 + (1800.0 * num(({ const Value t39363[] = {sd_20937, Value(1802.0), Value(i_20938)}; call(G.hash_29, undefined, t39363, uint32_t(3)); })))); Value xa_20941 = ({ const Value t39364 = K_20915; ({ const Value t39365[] = {Value((X_20939 - (w_20940 / 2.0))), z_20917}; invoke(t39364, NM(268), SITE(25228), t39365, uint32_t(2)); }); }); Value xb_20942 = ({ const Value t39366 = K_20915; ({ const Value t39367[] = {Value((X_20939 + (w_20940 / 2.0))), z_20917}; invoke(t39366, NM(268), SITE(25229), t39367, uint32_t(2)); }); });
if ((less(xb_20942, get(get(K_20915, NM(212), SITE(25230)), NM(0), SITE(25231)), 0) || less(xa_20941, get(K_20915, NM(272), SITE(25232)), 1))) {
continue;
}

{ double e_20946 = 0.0;
for (; (e_20946 <= 16.0); (e_20946 = (e_20946 + 1.0))) {
{
Value x_20947 = ({ const Value t39369[] = {xa_20941, xb_20942, Value((e_20946 / 16.0))}; call(G.mix_26, undefined, t39369, uint32_t(3)); });
(void)({ const Value t39370 = c2_20926; const Value t39371 = element(t39370, (truthy(e_20946) ? TX(89) : TX(90))); ({ const Value t39372[] = {x_20947, Value((({ Value t39373 = f2347(x_20947, Y_20923, x02_20920, SP_20922, N8_20919); Jmax(num(t39373), num(add(get(K_20915, NM(587), SITE(25233)), Value(1.0)))); }) + 1.2))}; call(t39371, t39370, t39372, uint32_t(2)); }); });
}
} }
(void)({ const Value t39374 = c2_20926; ({ const Value t39375[] = {Value((num(xb_20942) - 14.0)), add(get(K_20915, NM(587), SITE(25234)), Value(9.0))}; invoke(t39374, NM(147), SITE(25235), t39375, uint32_t(2)); }); });
(void)({ const Value t39376 = c2_20926; ({ const Value t39377[] = {add(xa_20941, Value(22.0)), add(get(K_20915, NM(587), SITE(25236)), Value(9.0))}; invoke(t39376, NM(147), SITE(25237), t39377, uint32_t(2)); }); });
(void)({ const Value t39378 = c2_20926; invoke(t39378, NM(146), SITE(25238), nullptr, uint32_t(0)); });
(void)(any2_20935 = true);
}
} }
if (any2_20935) {
{
(void)({ const Value t39384 = ({ const Value t39379[] = {({ const Value t39380[] = {get(L3_20929, NM(63), SITE(25239)), ({ const Value t39381 = L3_20929; ({ const Value t39382[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t39381, NM(237), SITE(25240), t39382, uint32_t(1)); }); }), Value(({ double t39383 = (0.3 + (0.12 * num(get(L3_20929, NM(299), SITE(25241))))); (t39383 + (0.62 * num(get(L3_20929, NM(231), SITE(25242))))); }))}; call(mixc14_20928, undefined, t39380, uint32_t(3)); }), Value(0.82)}; call(css11_20927, undefined, t39379, uint32_t(2)); }); set(c2_20926, NM(49), t39384, SITE(25243)); t39384; });
(void)({ const Value t39385 = c2_20926; invoke(t39385, NM(143), SITE(25244), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t39387 = equal(z_20917, Value(260.0)); !t39387 ? Value(t39387) : ({ const Value t39386 = get(A3_20924, NM(1050), SITE(25245)); truthy(t39386) ? t39386 : get(B12_20925, NM(1050), SITE(25246)); }); }))) {
{
double m3_20948 = ({ Value t39388 = get(K_20915, NM(166), SITE(25247)); (num(t39388) / num(add(z_20917, get(K_20915, NM(257), SITE(25248))))); });
(void)({ const Value t39389 = c2_20926; invoke(t39389, NM(141), SITE(25249), nullptr, uint32_t(0)); });
Box* pen__20950 = box(Value(false));

(void)f2350((-0.6), pen__20950, N8_20919, i0_20918, dx_20921, c2_20926, x02_20920, SP_20922, Y_20923, m3_20948, K_20915);
(void)({ const Value t39395 = ({ const Value t39390[] = {({ const Value t39391 = K_20915; ({ const Value t39392[] = {z_20917, ({ const Value t39393 = L3_20929; ({ const Value t39394[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t39393, NM(237), SITE(25250), t39394, uint32_t(1)); }); })}; invoke(t39391, NM(256), SITE(25251), t39392, uint32_t(2)); }); }), Value(0.9)}; call(css11_20927, undefined, t39390, uint32_t(2)); }); set(c2_20926, NM(140), t39395, SITE(25252)); t39395; });
(void)({ const double t39396 = Jmax(1.6, (1.7 * m3_20948)); set(c2_20926, NM(144), Value(t39396), SITE(25253)); t39396; });
(void)({ const Value t39397 = c2_20926; invoke(t39397, NM(145), SITE(25254), nullptr, uint32_t(0)); });
(void)({ const Value t39398 = c2_20926; invoke(t39398, NM(141), SITE(25255), nullptr, uint32_t(0)); });
(void)f2350(0.45, pen__20950, N8_20919, i0_20918, dx_20921, c2_20926, x02_20920, SP_20922, Y_20923, m3_20948, K_20915);
(void)({ const Value t39401 = ({ const Value t39399[] = {({ const Value t39400[] = {get(K_20915, NM(204), SITE(25256)), get(L3_20929, NM(246), SITE(25257)), Value(0.3)}; call(mixc14_20928, undefined, t39400, uint32_t(3)); }), Value(0.7)}; call(css11_20927, undefined, t39399, uint32_t(2)); }); set(c2_20926, NM(140), t39401, SITE(25258)); t39401; });
(void)({ const double t39402 = 0.8; set(c2_20926, NM(144), Value(t39402), SITE(25259)); t39402; });
(void)({ const Value t39403 = c2_20926; invoke(t39403, NM(145), SITE(25260), nullptr, uint32_t(0)); });
(void)({ const Value t39404 = c2_20926; invoke(t39404, NM(141), SITE(25261), nullptr, uint32_t(0)); });
{ double i_20956 = std::floor(((num(i0_20918) * num(dx_20921)) / 48.0));
for (; ({ double t39406 = i_20956; (t39406 < ((num(add(i0_20918, N8_20919)) * num(dx_20921)) / 48.0)); }); (i_20956 = (i_20956 + 1.0))) {
{
double X_20957 = (i_20956 * 48.0);
if (!f2348(X_20957, K_20915)) {
continue;
}
Value x_20958 = ({ const Value t39407 = K_20915; ({ const Value t39408[] = {Value(X_20957), z_20917}; invoke(t39407, NM(268), SITE(25262), t39408, uint32_t(2)); }); }); Value y_20959 = element(Y_20923, ({ const Value t39409[] = {Value(Jround(((num(x_20958) - num(x02_20920)) / num(SP_20922)))), Value(0.0), Value((num(N8_20919) - 1.0))}; call(G.clamp_25, undefined, t39409, uint32_t(3)); }));
(void)({ const Value t39410 = c2_20926; ({ const Value t39411[] = {x_20958, y_20959}; invoke(t39410, NM(148), SITE(25263), t39411, uint32_t(2)); }); });
(void)({ const Value t39412 = c2_20926; ({ const Value t39413[] = {x_20958, Value((num(y_20959) - (6.4 * m3_20948)))}; invoke(t39412, NM(147), SITE(25264), t39413, uint32_t(2)); }); });
(void)({ const Value t39414 = c2_20926; ({ const Value t39415[] = {Value((num(x_20958) - (1.2 * m3_20948))), Value((num(y_20959) - (5.9 * m3_20948)))}; invoke(t39414, NM(148), SITE(25265), t39415, uint32_t(2)); }); });
(void)({ const Value t39416 = c2_20926; ({ const Value t39417[] = {add(x_20958, Value((1.2 * m3_20948))), Value((num(y_20959) - (5.9 * m3_20948)))}; invoke(t39416, NM(147), SITE(25266), t39417, uint32_t(2)); }); });
}
} }
(void)({ const Value t39420 = ({ const Value t39418[] = {({ const Value t39419[] = {get(K_20915, NM(204), SITE(25267)), get(L3_20929, NM(246), SITE(25268)), Value(0.35)}; call(mixc14_20928, undefined, t39419, uint32_t(3)); }), Value(0.55)}; call(css11_20927, undefined, t39418, uint32_t(2)); }); set(c2_20926, NM(140), t39420, SITE(25269)); t39420; });
(void)({ const double t39421 = 0.8; set(c2_20926, NM(144), Value(t39421), SITE(25270)); t39421; });
(void)({ const Value t39422 = c2_20926; invoke(t39422, NM(145), SITE(25271), nullptr, uint32_t(0)); });
}
}
if (((less(z_20917, Value(900.0), 0) && less(z_20917, Value(90.0), 1)) && less(get(L3_20929, NM(231), SITE(25272)), Value(0.05), 1))) {
(void)f2344(Value(function(w2351, "", 0, {K_20915, n3_20916, z_20917, i0_20918, N8_20919, x02_20920, dx_20921, SP_20922, Y_20923}, 2)), steep2_20930, c2_20926);
}
if (truthy(({ const Value t39429 = ({ const Value t39428 = ({ const Value t39426 = ({ const Value t39425 = ({ const Value t39424 = ({ const bool t39423 = equal(z_20917, Value(68.0)); !t39423 ? Value(t39423) : get(A3_20924, NM(458), SITE(25273)); }); !truthy(t39424) ? t39424 : Value(!truthy(get(A3_20924, NM(79), SITE(25274)))); }); !truthy(t39425) ? t39425 : Value(!truthy(get(A3_20924, NM(396), SITE(25275)))); }); !truthy(t39426) ? t39426 : Value(!truthy(get(A3_20924, NM(400), SITE(25276)))); }); !truthy(t39428) ? t39428 : Value(!truthy(get(({ Value t39427 = get(K_20915, NM(351), SITE(25277)); element(t39427, get(K_20915, NM(354), SITE(25278))); }), NM(400), SITE(25279)))); }); !truthy(t39429) ? t39429 : Value(!truthy(get(K_20915, NM(393), SITE(25280)))); }))) {
(void)f2357(K_20915, Y_20923, i0_20918, N8_20919, x02_20920, dx_20921, SP_20922);
}
return undefined;
}
Value w2342(const Call& c) { (void)c;  return Value(f2342(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// roof4 60998
Value f2412(Value q2_21450, Value K_21431, Value css11_21437, Value mixc14_21438, Value o_21435, Value L3_21439) { 
return (less(get(K_21431, NM(307), SITE(25840)), Value(0.3), 1) ? f2411(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_21437, mixc14_21438, K_21431, o_21435, L3_21439) : ({ const Value t40381[] = {({ const Value t40382[] = {({ const Value t40383 = K_21431; ({ const Value t40384[] = {get(o_21435, NM(88), SITE(25835)), ({ const Value t40385 = L3_21439; ({ const Value t40386[] = {q2_21450}; invoke(t40385, NM(357), SITE(25836), t40386, uint32_t(1)); }); })}; invoke(t40383, NM(256), SITE(25837), t40384, uint32_t(2)); }); }), get(L3_21439, NM(63), SITE(25838)), Value((0.5 * (1.0 - num(get(L3_21439, NM(231), SITE(25839))))))}; call(mixc14_21438, undefined, t40382, uint32_t(3)); })}; call(css11_21437, undefined, t40381, uint32_t(1)); }));
}
// function 66025
Value w2504(const Call& c) { Globals& G = *now_; (void)c;   const double H6_22010 = num(c.fn->held_()[0]); const double W8_22008 = num(c.fn->held_()[1]); Box* g_22005 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_22022 = c.fn->held_()[3];  Value K3_22030 = c[0]; Value P15_22031 = c[1]; 
return ({ const Value t41736 = P15_22031; ({ const Value t41737[] = {listed({listed({listed({Value(0.0), Value((H6_22010 * 0.7))}), listed({Value(W8_22008), Value((H6_22010 * 0.7))})})}), ({ const Value t41738 = K3_22030; ({ const Value t41739[] = {({ const Value t41740[] = {K3_22030, Value(double(i32(num(g_22005->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1815, undefined, t41740, uint32_t(3)); }), Value((0.8 * num(l_22022)))}; invoke(t41738, NM(198), SITE(26649), t41739, uint32_t(2)); }); }), Value(1.2)}; invoke(t41736, NM(213), SITE(26650), t41737, uint32_t(3)); }); });
}
// oldstreet 72593
Value f2736(Value K_23876) { Globals& G = *now_; 
const Value t45659 = K_23876; needObject(t45659); Value world_23877 = get(t45659, NM(101), SITE(28973)); Value right_23878 = get(t45659, NM(272), SITE(28974)); Value box10_23879 = get(t45659, NM(212), SITE(28975)); Value PX_23880 = get(t45659, NM(268), SITE(28976)); Value PY_23881 = get(t45659, NM(269), SITE(28977)); Value f3_23882 = get(t45659, NM(166), SITE(28978)); Value dz_23883 = get(t45659, NM(257), SITE(28979)); Value s2_23884 = get(t45659, NM(64), SITE(28980)); Value around_23885 = get(t45659, NM(183), SITE(28981)); Value clearOf_23886 = get(t45659, NM(277), SITE(28982)); Value c2_23887 = get(t45659, NM(110), SITE(28983)); double z_23888 = 60.0; double m3_23889 = (num(f3_23882) / num(add(Value(z_23888), dz_23883))); double G15_23890 = 6.4; double a2_23891 = std::floor(((num(s2_23884) - ((({ Value t45661 = ({ const Value t45660[] = {s2_23884, Value(z_23888)}; call(PX_23880, undefined, t45660, uint32_t(2)); }); (num(t45661) - num(get(box10_23879, NM(0), SITE(28984)))); }) + 40.0) / m3_23889)) / G15_23890)); double b_23892 = std::ceil((num(add(s2_23884, Value((((num(right_23878) - num(({ const Value t45662[] = {s2_23884, Value(z_23888)}; call(PX_23880, undefined, t45662, uint32_t(2)); }))) + 40.0) / m3_23889)))) / G15_23890)); Value mat5_23893 = ({ const Value t45663[] = {K_23876}; call(G.near6_2076, undefined, t45663, uint32_t(1)); }); Value ink_23894 = ({ const Value t45664 = K_23876; ({ const Value t45665[] = {get(K_23876, NM(204), SITE(28985)), Value(0.7)}; invoke(t45664, NM(198), SITE(28986), t45665, uint32_t(2)); }); }); Value wide4_23895 = made(SHAPE(442), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t45666 = 0.9; set(c2_23887, NM(144), Value(t45666), SITE(28987)); t45666; });

{ Box* i_23899 = box(Value(a2_23891));
for (bool t45667 = false;; t45667 = true) { if (t45667) { i_23899 = box(i_23899->v); (i_23899->v = Value((num(i_23899->v) + 1.0)));
 } if (!less(i_23899->v, Value(b_23892), 2)) break;
{
double X_23900 = (num(i_23899->v) * G15_23890); Value r_23901 = Value(function(w2738, "r", 1, {world_23877, Value(reinterpret_cast<uint64_t>(i_23899), 0)}, 2));
if (truthy(({ const bool t45671 = (!truthy(f2737(X_23900, K_23876)) || !truthy(({ const Value t45668[] = {Value((X_23900 + 3.0)), Value(24.0)}; call(clearOf_23886, undefined, t45668, uint32_t(2)); }))); t45671 ? Value(t45671) : ({ const Value t45669 = around_23885; ({ const Value t45670[] = {Value(function(w2739, "", 1, {Value(X_23900), wide4_23895}, 2))}; invoke(t45669, NM(8), SITE(28988), t45670, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23902 = ({ const Value t45672[] = {K_23876, ({ const Value t45673[] = {Value(X_23900), Value(z_23888)}; call(PX_23880, undefined, t45673, uint32_t(2)); }), add(({ const Value t45674[] = {({ const Value t45675 = world_23877; ({ const Value t45676[] = {Value((X_23900 + 3.2))}; invoke(t45675, NM(344), SITE(28989), t45676, uint32_t(1)); }); }), Value(z_23888)}; call(PY_23881, undefined, t45674, uint32_t(2)); }), Value(2.0)), Value(m3_23889), ink_23894}; call(G.pen5_2079, undefined, t45672, uint32_t(5)); });
if (less(f2738(Value(0.0), world_23877, i_23899), Value(0.93), 1)) {
{
(void)({ const Value t45677[] = {K_23876, P14_23902, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_23899->v)) & i32(63.0))), mat5_23893}; call(G.bougain_2168, undefined, t45677, uint32_t(8)); });
continue;
}
}
(void)f2731(K_23876, P14_23902, r_23901, mat5_23893, num(i_23899->v), G15_23890, X_23900);
}
} }
double L0_23897 = 21.0;
{ double i_23905 = std::floor(((num(get(K_23876, NM(99), SITE(28990))) - 30.0) / L0_23897));
for (; ({ double t45679 = i_23905; (t45679 <= std::ceil((num(add(get(K_23876, NM(100), SITE(28991)), Value(30.0))) / L0_23897))); }); (i_23905 = (i_23905 + 1.0))) {
{
double X_23906 = (i_23905 * L0_23897);
if ((((!truthy(f2737(X_23906, K_23876)) || !truthy(f2737((X_23906 + L0_23897), K_23876))) || !truthy(({ const Value t45680[] = {Value((X_23906 + (L0_23897 / 2.0))), Value(30.0)}; call(clearOf_23886, undefined, t45680, uint32_t(2)); }))) || less(({ const Value t45681[] = {get(world_23877, NM(86), SITE(28992)), Value(2440.0), Value(i_23905)}; call(G.hash_29, undefined, t45681, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_23907 = 56.0; double M7_23908 = (num(f3_23882) / num(add(Value(zz_23907), dz_23883))); Value P14_23909 = ({ const Value t45682[] = {K_23876, ({ const Value t45683[] = {Value(X_23906), Value(zz_23907)}; call(PX_23880, undefined, t45683, uint32_t(2)); }), ({ const Value t45684[] = {({ const Value t45685 = world_23877; ({ const Value t45686[] = {Value(X_23906)}; invoke(t45685, NM(344), SITE(28993), t45686, uint32_t(1)); }); }), Value(zz_23907)}; call(PY_23881, undefined, t45684, uint32_t(2)); }), Value(M7_23908), ink_23894}; call(G.pen5_2079, undefined, t45682, uint32_t(5)); }); double y12_23910 = (({ Value t45693 = ({ const Value t45687[] = {({ const Value t45688 = world_23877; ({ const Value t45689[] = {Value(X_23906)}; invoke(t45688, NM(344), SITE(28994), t45689, uint32_t(1)); }); }), Value(zz_23907)}; call(PY_23881, undefined, t45687, uint32_t(2)); }); (num(t45693) - num(({ const Value t45690[] = {({ const Value t45691 = world_23877; ({ const Value t45692[] = {Value((X_23906 + L0_23897))}; invoke(t45691, NM(344), SITE(28995), t45692, uint32_t(1)); }); }), Value(zz_23907)}; call(PY_23881, undefined, t45690, uint32_t(2)); }))); }) / M7_23908); Value l_23911 = Value(array());
{ double e_23912 = 0.0;
for (; (e_23912 <= 10.0); (e_23912 = (e_23912 + 1.0))) {
(void)({ const Value t45695 = l_23911; ({ const Value t45696[] = {listed({Value(((L0_23897 * e_23912) / 10.0)), Value(({ double t45697 = (4.7 + ((y12_23910 * e_23912) / 10.0)); (t45697 - (1.1 * std::sin(((e_23912 / 10.0) * M_PI)))); }))})}; invoke(t45695, NM(5), SITE(28996), t45696, uint32_t(1)); }); });
} }
(void)({ const Value t45698 = P14_23909; ({ const Value t45699[] = {listed({l_23911}), ink_23894, Value(0.8)}; invoke(t45698, NM(213), SITE(28997), t45699, uint32_t(3)); }); });
(void)({ const Value t45700 = P14_23909; ({ const Value t45701[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t45702[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_23893, undefined, t45702, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_23908)))}; invoke(t45700, NM(213), SITE(28998), t45701, uint32_t(3)); }); });
if ((!truthy(f2737((X_23906 + (2.0 * L0_23897)), K_23876)) || less(({ const Value t45703[] = {get(world_23877, NM(86), SITE(28999)), Value(2440.0), Value((i_23905 + 1.0))}; call(G.hash_29, undefined, t45703, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t45704 = P14_23909; ({ const Value t45705[] = {listed({listed({listed({Value(L0_23897), Value(y12_23910)}), listed({Value(L0_23897), Value((4.8 + y12_23910))})})}), ({ const Value t45706[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_23893, undefined, t45706, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_23908)))}; invoke(t45704, NM(213), SITE(29000), t45705, uint32_t(3)); }); });
}
{ double e_23913 = 1.0;
for (; (e_23913 < 10.0); (e_23913 = (e_23913 + 1.0))) {
(void)({ const Value t45708[] = {K_23876, P14_23909, element(element(l_23911, e_23913), 0.0), Value((num(element(element(l_23911, e_23913), 1.0)) - 0.38)), ({ Value t45711 = G.NEON3_2074; element(t45711, ({ Value t45710 = G.SILK_2167; element(t45710, Jmod(double(i32(({ double t45709 = (i_23905 * 3.0); (t45709 + e_23913); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2169, undefined, t45708, uint32_t(6)); });
} }
}
} }
return undefined;
}
// function 74070
Value w2769(const Call& c) { (void)c;     Value q2_24198 = c[0]; 
return ({ const Value t46311 = get(q2_24198, NM(1556), SITE(29362)); truthy(t46311) ? t46311 : Value(0.0); });
}
// coastline 78281
Value f2813(Value K_24574, Value n3_24575, Value z_24576, Value i0_24577, Value N8_24578, Value x02_24579, Value dx_24580, Value SP_24581, Value Y_24582) { Globals& G = *now_; 
const Value t47164 = K_24574; needObject(t47164); Value c2_24583 = get(t47164, NM(110), SITE(29779)); Value css11_24584 = get(t47164, NM(198), SITE(29780)); Value mixc14_24585 = get(t47164, NM(199), SITE(29781)); Value L3_24586 = get(t47164, NM(154), SITE(29782)); Value f3_24587 = get(t47164, NM(166), SITE(29783)); Value dz_24588 = get(t47164, NM(257), SITE(29784)); Value land_24589 = get(t47164, NM(63), SITE(29785)); Value world_24590 = get(t47164, NM(101), SITE(29786)); Value PY_24591 = get(t47164, NM(269), SITE(29787)); double m3_24592 = (num(f3_24587) / num(add(z_24576, dz_24588))); double G15_24593 = (less(z_24576, Value(5000.0), 1) ? 90.0 : 62.0); Value col_24594 = ({ const Value t47165 = K_24574; ({ const Value t47166[] = {z_24576, ({ const Value t47167 = L3_24586; ({ const Value t47168[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t47167, NM(237), SITE(29788), t47168, uint32_t(1)); }); })}; invoke(t47165, NM(256), SITE(29789), t47166, uint32_t(2)); }); }); Value side7_24595 = ({ const Value t47169[] = {col_24594, get(L3_24586, NM(63), SITE(29790)), Value(0.28)}; call(mixc14_24585, undefined, t47169, uint32_t(3)); }); Value one8_24596 = Value(array()); Value two6_24597 = Value(array()); Value lit6_24598 = listed({Value(array()), Value(array()), Value(array())}); double a2_24599 = std::floor(((num(i0_24577) * num(dx_24580)) / G15_24593)); double b_24600 = std::ceil(((num(add(i0_24577, N8_24578)) * num(dx_24580)) / G15_24593));
{ Box* i_24602 = box(Value(a2_24599));
for (bool t47170 = false;; t47170 = true) { if (t47170) { i_24602 = box(i_24602->v); (i_24602->v = Value((num(i_24602->v) + 1.0)));
 } if (!less(i_24602->v, Value(b_24600), 2)) break;
{
double X_24604 = (num(i_24602->v) * G15_24593);
if ((((less(f2814(0.0, world_24590, n3_24575, i_24602), Value(0.72), 1) || (less(({ const Value t47171[] = {K_24574, Value(X_24604), TX(192)}; call(G.share3_2341, undefined, t47171, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t47172[] = {K_24574, TX(40)}; call(G.either_2340, undefined, t47172, uint32_t(2)); })))) || less(({ const Value t47173[] = {K_24574, Value(X_24604), TX(2028)}; call(G.share3_2341, undefined, t47173, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t47174[] = {K_24574, Value(X_24604), TX(2030)}; call(G.share3_2341, undefined, t47174, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_24605 = ({ Value t47177 = get(element(get(land_24589, NM(586), SITE(29791)), n3_24575), NM(167), SITE(29792)); element(t47177, ({ const Value t47175 = land_24589; ({ const Value t47176[] = {n3_24575, f3_24587, Value(Jround((X_24604 / num(dx_24580))))}; invoke(t47175, NM(1364), SITE(29793), t47176, uint32_t(3)); }); })); });
if (less(h0_24605, Value(1.0), 0)) {
continue;
}
double much2_24606 = (0.3 + (0.9 * num(({ const Value t47178[] = {({ const Value t47179[] = {get(world_24590, NM(86), SITE(29794)), Value(1669.0), Value((X_24604 / 2600.0))}; call(G.noise_30, undefined, t47179, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t47178, uint32_t(3)); })))); double w_24607 = ((18.0 + (26.0 * num(f2814(1.0, world_24590, n3_24575, i_24602)))) * m3_24592); double h4_24608 = ((16.0 + ((95.0 * Jpow(num(f2814(2.0, world_24590, n3_24575, i_24602)), 1.6)) * much2_24606)) * m3_24592); Value x_24609 = ({ const Value t47180 = K_24574; ({ const Value t47181[] = {Value(X_24604), z_24576}; invoke(t47180, NM(268), SITE(29795), t47181, uint32_t(2)); }); }); Value y_24610 = ({ const Value t47182[] = {h0_24605, z_24576}; call(PY_24591, undefined, t47182, uint32_t(2)); });
if ((h4_24608 < 2.0)) {
continue;
}
(void)({ const Value t47183 = (less(f2814(3.0, world_24590, n3_24575, i_24602), Value(0.5), 0) ? one8_24596 : two6_24597); ({ const Value t47184[] = {listed({x_24609, y_24610, Value(w_24607), Value(h4_24608)})}; invoke(t47183, NM(5), SITE(29796), t47184, uint32_t(1)); }); });
if (less(get(L3_24586, NM(189), SITE(29797)), Value(0.02), 1)) {
{ double e_24612 = 0.0;
for (; (e_24612 < Jmin(9.0, ((h4_24608 * w_24607) / 26.0))); (e_24612 = (e_24612 + 1.0))) {
{
Value g_24613 = ({ const Value t47186[] = {i_24602->v, Value(e_24612), n3_24575}; call(G.hash_29, undefined, t47186, uint32_t(3)); }); Value on13_24614 = (less(g_24613, Value(0.55), 0) ? ({ const Value t47187 = L3_24586; ({ const Value t47188[] = {g_24613, ({ const Value t47189[] = {i_24602->v, Value(e_24612), Value(5.0)}; call(G.hash_29, undefined, t47189, uint32_t(3)); })}; invoke(t47187, NM(239), SITE(29798), t47188, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_24614, Value(0.06), 1)) {
(void)({ const Value t47190 = element(lit6_24598, Jmin(2.0, double(i32((num(on13_24614) * 3.0)) | i32(0.0)))); ({ const Value t47191[] = {({ Value t47193 = add(x_24609, Value(1.0)); add(t47193, Value(((w_24607 - 2.0) * num(({ const Value t47192[] = {i_24602->v, Value(e_24612), Value(7.0)}; call(G.hash_29, undefined, t47192, uint32_t(3)); }))))); }), Value(({ double t47195 = ((num(y_24610) - h4_24608) + 1.0); (t47195 + ((h4_24608 - 2.0) * num(({ const Value t47194[] = {i_24602->v, Value(e_24612), Value(8.0)}; call(G.hash_29, undefined, t47194, uint32_t(3)); })))); }))}; invoke(t47190, NM(5), SITE(29799), t47191, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_24601 = ({ Arr* t47196 = array(2); spread(t47196, one8_24596); spread(t47196, two6_24597); Value{t47196}; });
if (!truthy(lengthOf(all6_24601, SITE(29800)))) {
return undefined;
}
for (Walk t47197(listed({listed({one8_24596, col_24594}), listed({two6_24597, ({ const Value t47199[] = {col_24594, get(L3_24586, NM(246), SITE(29801)), Value(0.2)}; call(mixc14_24585, undefined, t47199, uint32_t(3)); })})})); t47197.next();) { const Value t47198 = listOf(t47197.now()); Value l_24615 = element(t47198, 0.0); Value q2_24616 = element(t47198, 1.0);
{
(void)({ const Value t47200 = c2_24583; invoke(t47200, NM(141), SITE(29802), nullptr, uint32_t(0)); });
for (Walk t47201(l_24615); t47201.next();) { const Value t47202 = listOf(t47201.now()); Value x_24617 = element(t47202, 0.0); Value y_24618 = element(t47202, 1.0); Value w_24619 = element(t47202, 2.0); Value h4_24620 = element(t47202, 3.0);
(void)({ const Value t47203 = c2_24583; ({ const Value t47204[] = {x_24617, Value((num(y_24618) - num(h4_24620))), w_24619, add(h4_24620, Value(1.0))}; invoke(t47203, NM(235), SITE(29803), t47204, uint32_t(4)); }); });
}
(void)({ const Value t47206 = ({ const Value t47205[] = {q2_24616}; call(css11_24584, undefined, t47205, uint32_t(1)); }); set(c2_24583, NM(49), t47206, SITE(29804)); t47206; });
(void)({ const Value t47207 = c2_24583; invoke(t47207, NM(143), SITE(29805), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47208 = c2_24583; invoke(t47208, NM(141), SITE(29806), nullptr, uint32_t(0)); });
for (Walk t47209(all6_24601); t47209.next();) { const Value t47210 = listOf(t47209.now()); Value x_24621 = element(t47210, 0.0); Value y_24622 = element(t47210, 1.0); Value w_24623 = element(t47210, 2.0); Value h4_24624 = element(t47210, 3.0);
(void)({ const Value t47211 = c2_24583; ({ const Value t47212[] = {add(x_24621, Value((num(w_24623) * 0.72))), Value((num(y_24622) - num(h4_24624))), Value((num(w_24623) * 0.28)), h4_24624}; invoke(t47211, NM(235), SITE(29807), t47212, uint32_t(4)); }); });
}
(void)({ const Value t47214 = ({ const Value t47213[] = {side7_24595, Value(0.8)}; call(css11_24584, undefined, t47213, uint32_t(2)); }); set(c2_24583, NM(49), t47214, SITE(29808)); t47214; });
(void)({ const Value t47215 = c2_24583; invoke(t47215, NM(143), SITE(29809), nullptr, uint32_t(0)); });
if (less(z_24576, Value(5000.0), 0)) {
{
(void)({ const Value t47216 = c2_24583; invoke(t47216, NM(141), SITE(29810), nullptr, uint32_t(0)); });
for (Walk t47217(all6_24601); t47217.next();) { const Value t47218 = listOf(t47217.now()); Value x_24625 = element(t47218, 0.0); Value y_24626 = element(t47218, 1.0); Value w_24627 = element(t47218, 2.0); Value h4_24628 = element(t47218, 3.0);
{
(void)({ const Value t47219 = c2_24583; ({ const Value t47220[] = {x_24625, y_24626}; invoke(t47219, NM(148), SITE(29811), t47220, uint32_t(2)); }); });
(void)({ const Value t47221 = c2_24583; ({ const Value t47222[] = {x_24625, Value((num(y_24626) - num(h4_24628)))}; invoke(t47221, NM(147), SITE(29812), t47222, uint32_t(2)); }); });
(void)({ const Value t47223 = c2_24583; ({ const Value t47224[] = {add(x_24625, w_24627), Value((num(y_24626) - num(h4_24628)))}; invoke(t47223, NM(147), SITE(29813), t47224, uint32_t(2)); }); });
(void)({ const Value t47225 = c2_24583; ({ const Value t47226[] = {add(x_24625, w_24627), y_24626}; invoke(t47225, NM(147), SITE(29814), t47226, uint32_t(2)); }); });
}
}
(void)({ const double t47227 = 0.7; set(c2_24583, NM(144), Value(t47227), SITE(29815)); t47227; });
(void)({ const Value t47232 = ({ const Value t47228[] = {({ const Value t47229[] = {get(K_24574, NM(204), SITE(29816)), get(L3_24586, NM(246), SITE(29817)), Value((0.3 + (0.7 * num(({ const Value t47230 = K_24574; ({ const Value t47231[] = {z_24576}; invoke(t47230, NM(264), SITE(29818), t47231, uint32_t(1)); }); })))))}; call(mixc14_24585, undefined, t47229, uint32_t(3)); }), Value(0.55)}; call(css11_24584, undefined, t47228, uint32_t(2)); }); set(c2_24583, NM(140), t47232, SITE(29819)); t47232; });
(void)({ const Value t47233 = c2_24583; invoke(t47233, NM(145), SITE(29820), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47234 = lit6_24598; ({ const Value t47235[] = {Value(function(w2815, "", 2, {c2_24583, css11_24584, mixc14_24585}, 2))}; invoke(t47234, NM(12), SITE(29821), t47235, uint32_t(1)); }); });
return undefined;
}
// r 78419
Value f2825(double e_24737, Value world_24723, Value n3_24710, Box* i_24730) { Globals& G = *now_; 
return ({ const Value t47454[] = {get(world_24723, NM(86), SITE(29989)), Value(((1700.0 + e_24737) + (num(n3_24710) * 11.0))), i_24730->v}; call(G.hash_29, undefined, t47454, uint32_t(3)); });
}
// function 80231
Value w2864(const Call& c) { (void)c;   const double y_25061 = num(c.fn->held_()[0]); const double w_25042 = num(c.fn->held_()[1]);  Value x_25065 = c[0]; 
return listed({listed({listed({x_25065, Value((y_25061 + 2.3))}), listed({add(x_25065, Value(0.5)), Value((y_25061 + 2.8))})}), listed({listed({add(x_25065, Value(((w_25042 + 1.0) / 4.0))), Value((y_25061 + 2.3))}), listed({Value((num(add(x_25065, Value(((w_25042 + 1.0) / 4.0)))) - 0.5)), Value((y_25061 + 2.8))})})});
}
// has 83936
Value w2925(const Call& c) { (void)c;   const Value free4_25686 = c.fn->held_()[0]; Box* S37_25653 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_25684 = c.fn->held_()[2]; const Value under10_25660 = c.fn->held_()[3];  Value o_25687 = c[0]; 
return ({ const bool t49824 = !!truthy(({ Value t49818; t49818 = ({ const Value t49819 = free4_25686; if (t49819.none()) goto L49817; ({ const Value t49820[] = {o_25687}; invoke(t49819, NM(10), SITE(31313), t49820, uint32_t(1)); }); }); L49817: t49818; })); t49824 ? Value(t49824) : ({ const bool t49823 = less(element(get(S37_25653->v, NM(94), SITE(31314)), k_25684), Value(0.97), 3); !t49823 ? Value(t49823) : ({ const Value t49821 = element(under10_25660, k_25684); ({ const Value t49822[] = {o_25687}; invoke(t49821, NM(10), SITE(31315), t49822, uint32_t(1)); }); }); }); });
}
// function 85667
Value w2970(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_25992 = c.fn->held_()[0];  Value B12_25994 = c[0]; 
return ({ const Value t50275 = G.TOWER2_2537; const Value t50276 = element(t50275, get(D9_25992, NM(9), SITE(31642))); ({ const Value t50277[] = {B12_25994, get(D9_25992, NM(30), SITE(31643)), get(D9_25992, NM(167), SITE(31644)), get(D9_25992, NM(1579), SITE(31645))}; call(t50276, t50275, t50277, uint32_t(4)); }); });
}
// cells3 86066
Value f3004(Value z_26277, Value G15_26278, Value f__26279, Value K_26255, Value Q_26256) { Globals& G = *now_; 
const Value t50980 = listOf(({ const Value t50979[] = {K_26255, z_26277, G15_26278}; call(G.span3_2577, undefined, t50979, uint32_t(3)); })); Value x02_26280 = element(t50980, 0.0); Value x12_26281 = element(t50980, 1.0);
{ Box* i_26282 = box(Value(std::floor((num(x02_26280) / num(G15_26278)))));
for (bool t50981 = false;; t50981 = true) { if (t50981) { i_26282 = box(i_26282->v); (i_26282->v = Value((num(i_26282->v) + 1.0)));
 } if (!({ Value t50982 = i_26282->v; less(t50982, Value(std::ceil((num(x12_26281) / num(G15_26278)))), 2); })) break;
(void)({ const Value t50983[] = {i_26282->v, Value(function(w3005, "", 1, {Q_26256, z_26277, Value(reinterpret_cast<uint64_t>(i_26282), 0)}, 2))}; call(f__26279, undefined, t50983, uint32_t(2)); });
} }
return undefined;
}
Value w3004(const Call& c) { (void)c; const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1]; return Value(f3004(c[0], c[1], c[2], K_26255, Q_26256)); }
// function 86924
Value w3106(const Call& c) { (void)c;   const Value PX_26840 = c.fn->held_()[0]; const double TZ2_26848 = num(c.fn->held_()[1]); const Value PY_26841 = c.fn->held_()[2];  const Value t52482 = listOf(c[0]); Value X_26862 = element(t52482, 0.0); Value H6_26863 = element(t52482, 1.0); 
return listed({({ const Value t52483[] = {X_26862, Value(TZ2_26848)}; call(PX_26840, undefined, t52483, uint32_t(2)); }), ({ const Value t52484[] = {H6_26863, Value(TZ2_26848)}; call(PY_26841, undefined, t52484, uint32_t(2)); })});
}
// G15 88092
Value f3193(double X_27523, Value K_27512) { 
return ({ const Value t53814 = get(K_27512, NM(101), SITE(33824)); ({ const Value t53815[] = {Value(X_27523)}; invoke(t53814, NM(344), SITE(33825), t53815, uint32_t(1)); }); });
}
// paint 88376
Value w3218(const Call& c) { Globals& G = *now_; (void)c;   const Value k_27713 = c.fn->held_()[0]; const double sd_27715 = num(c.fn->held_()[1]); const Value q2_27705 = c.fn->held_()[2]; Box* i_27707 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_27716 = c[0]; 
(void)({ const Value t54267 = G.PANEL_2664; const Value t54268 = element(t54267, k_27713); ({ const Value t54269[] = {B12_27716, Value(12.0), Value(G.H3_2645), Value(sd_27715)}; call(t54268, t54267, t54269, uint32_t(4)); }); });
if ((equal(k_27713, TX(2172)) || equal(k_27713, TX(2171)))) {
(void)({ const Value t54270[] = {B12_27716, Value(function(w3219, "", 1, {q2_27705, Value(reinterpret_cast<uint64_t>(i_27707), 0), k_27713}, 2))}; call(G.onto3_2674, undefined, t54270, uint32_t(2)); });
}
return undefined;
}
// sign4 90236
Value f3287(double x_28197, double y_28198, double h4_28199, double post2_28200, Value P14_28178, Value name_28183, Value mat5_28180, Value K_28177, Value col_28190, Value L3_28184, Value r_28179) { Globals& G = *now_; if (missing(h4_28199)) h4_28199 = 1.25; if (missing(post2_28200)) post2_28200 = 1.3; 
if (truthy(post2_28200)) {
(void)({ const Value t55355 = P14_28178; ({ const Value t55356[] = {({ const Value t55357 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t55358[] = {Value(function(w3288, "", 1, {Value(x_28197), name_28183, Value(h4_28199), Value(y_28198), Value(post2_28200)}, 2))}; invoke(t55357, NM(41), SITE(34757), t55358, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t55355, NM(213), SITE(34758), t55356, uint32_t(3)); }); });
}
(void)({ const Value t55359 = P14_28178; ({ const Value t55360[] = {Value(((x_28197 - ((num(lengthOf(name_28183, SITE(34759))) * h4_28199) * 0.34)) - 0.4)), Value((y_28198 - 0.35)), Value((((num(lengthOf(name_28183, SITE(34760))) * h4_28199) * 0.68) + 0.8)), Value((h4_28199 + 0.5)), ({ const Value t55361[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_28180, undefined, t55361, uint32_t(1)); })}; invoke(t55359, NM(212), SITE(34761), t55360, uint32_t(5)); }); });
(void)({ const Value t55362[] = {K_28177, P14_28178, name_28183, Value(x_28197), Value(y_28198), Value(h4_28199), col_28190, ({ const Value t55363 = L3_28184; ({ const Value t55364[] = {({ const Value t55365[] = {Value(5.0)}; call(r_28179, undefined, t55365, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t55363, NM(81), SITE(34762), t55364, uint32_t(4)); }); })}; call(G.neonText2_2082, undefined, t55362, uint32_t(8)); });
return undefined;
}
// mist3 91439
Value f3329(Value K_28545, Value n3_28546, Value z_28547, Value i0_28548, Value N8_28549, Value x02_28550, Value dx_28551, Value SP_28552, Value Y_28553) { Globals& G = *now_; 
const Value t56043 = K_28545; needObject(t56043); Value c2_28554 = get(t56043, NM(110), SITE(35167)); Value L3_28555 = get(t56043, NM(154), SITE(35168)); Value css11_28556 = get(t56043, NM(198), SITE(35169)); Value mixc14_28557 = get(t56043, NM(199), SITE(35170)); Value here3_28558 = get(t56043, NM(102), SITE(35171)); Value t_28559 = ({ const Value t56044[] = {K_28545}; call(G.hourOf_2791, undefined, t56044, uint32_t(1)); }); double dawn_28560 = ({ Value t56047 = ({ const Value t56045[] = {t_28559, Value(3.5), Value(5.8)}; call(G.ease_28, undefined, t56045, uint32_t(3)); }); (num(t56047) * (1.0 - num(({ const Value t56046[] = {t_28559, Value(7.6), Value(10.0)}; call(G.ease_28, undefined, t56046, uint32_t(3)); })))); }); Value sd_28561 = get(get(K_28545, NM(101), SITE(35172)), NM(86), SITE(35173)); double G15_28562 = (num(z_28547) * 0.6); Value T4_28563 = ({ const Value t56048 = K_28545; ({ const Value t56049[] = {add(TX(2190), n3_28546), Value(1.2)}; invoke(t56048, NM(341), SITE(35174), t56049, uint32_t(2)); }); });
(void)({ const Value t56050 = c2_28554; invoke(t56050, NM(54), SITE(35175), nullptr, uint32_t(0)); });
(void)({ const Value t56054 = ({ const Value t56051[] = {({ const Value t56052[] = {get(L3_28555, NM(246), SITE(35176)), ({ const Value t56053[] = {get(L3_28555, NM(204), SITE(35177)), G.WHITE23_2782, Value((0.8 * num(get(L3_28555, NM(231), SITE(35178)))))}; call(mixc14_28557, undefined, t56053, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_28555, NM(231), SITE(35179))))))}; call(mixc14_28557, undefined, t56052, uint32_t(3)); })}; call(css11_28556, undefined, t56051, uint32_t(1)); }); set(c2_28554, NM(49), t56054, SITE(35180)); t56054; });
{ Box* i_28564 = box(Value((std::floor((((num(i0_28548) * num(dx_28551)) - num(T4_28563)) / G15_28562)) - 1.0)));
for (bool t56055 = false;; t56055 = true) { if (t56055) { i_28564 = box(i_28564->v); (i_28564->v = Value((num(i_28564->v) + 1.0)));
 } if (!({ Value t56056 = i_28564->v; less(t56056, Value((std::ceil((((num(add(i0_28548, N8_28549)) * num(dx_28551)) - num(T4_28563)) / G15_28562)) + 1.0)), 2); })) break;
{
Value X_28566 = add(Value((num(({ Value t56057 = i_28564->v; add(t56057, f3330(1.0, sd_28561, n3_28546, i_28564)); })) * G15_28562)), T4_28563); double a2_28567 = ({ double t56064 = ({ double t56063 = ({ Value t56061 = ({ const Value t56058 = get(K_28545, NM(101), SITE(35181)); ({ const Value t56059[] = {X_28566, Value(function(w3331, "", 1, {}, 2))}; invoke(t56058, NM(274), SITE(35182), t56059, uint32_t(2)); }); }); (num(t56061) * ({ double t56060 = ((0.06 + (0.6 * dawn_28560)) + (0.42 * num(get(here3_28558, NM(468), SITE(35183))))); (t56060 + (0.2 * num(get(here3_28558, NM(171), SITE(35184))))); })); }); (t56063 * ({ double t56062 = (0.4 + (0.6 * num(get(L3_28555, NM(231), SITE(35185))))); (t56062 + (0.2 * num(get(L3_28555, NM(299), SITE(35186))))); })); }); (t56064 - (num(f3330(0.0, sd_28561, n3_28546, i_28564)) * 0.5)); });
if ((a2_28567 < 0.04)) {
continue;
}
Value x_28568 = ({ const Value t56065 = K_28545; ({ const Value t56066[] = {X_28566, z_28547}; invoke(t56065, NM(268), SITE(35187), t56066, uint32_t(2)); }); }); Value j_28569 = ({ const Value t56067[] = {Value(Jround(((num(x_28568) - num(x02_28550)) / num(SP_28552)))), Value(0.0), Value((num(N8_28549) - 1.0))}; call(G.clamp_25, undefined, t56067, uint32_t(3)); }); double foot7_28570 = ({ Value t56072 = get(K_28545, NM(266), SITE(35188)); Jmin(num(t56072), num(({ const Value t56068 = K_28545; ({ const Value t56069[] = {Value((num(({ const Value t56070 = get(K_28545, NM(101), SITE(35189)); ({ const Value t56071[] = {X_28566}; invoke(t56070, NM(344), SITE(35190), t56071, uint32_t(1)); }); })) - 1.0)), z_28547}; invoke(t56068, NM(269), SITE(35191), t56069, uint32_t(2)); }); }))); }); Value y_28571 = ({ const Value t56073[] = {Value(foot7_28570), element(Y_28553, j_28569), Value((0.15 + (0.4 * num(f3330(2.0, sd_28561, n3_28546, i_28564)))))}; call(G.mix_26, undefined, t56073, uint32_t(3)); }); double w_28572 = (50.0 + (100.0 * num(f3330(3.0, sd_28561, n3_28546, i_28564)))); double h4_28573 = (4.0 + (6.0 * num(f3330(4.0, sd_28561, n3_28546, i_28564))));
if ((less(x_28568, Value((num(get(get(K_28545, NM(212), SITE(35192)), NM(0), SITE(35193))) - w_28572)), 0) || less(x_28568, add(get(K_28545, NM(272), SITE(35194)), Value(w_28572)), 1))) {
continue;
}
for (Walk t56074(listed({Value(1.0), Value(0.7), Value(0.44)})); t56074.next();) { Value q2_28576 = t56074.now();
{
(void)({ const double t56075 = (Jmin(0.5, a2_28567) * 0.4); set(c2_28554, NM(163), Value(t56075), SITE(35195)); t56075; });
(void)({ const Value t56076 = c2_28554; invoke(t56076, NM(141), SITE(35196), nullptr, uint32_t(0)); });
(void)({ const Value t56077 = c2_28554; ({ const Value t56078[] = {Value((num(x_28568) - (w_28572 * num(q2_28576)))), y_28571}; invoke(t56077, NM(148), SITE(35197), t56078, uint32_t(2)); }); });
(void)({ const Value t56079 = c2_28554; ({ const Value t56080[] = {Value((num(x_28568) - ((w_28572 * 0.5) * num(q2_28576)))), Value((num(y_28571) - ((h4_28573 * num(q2_28576)) * 1.3))), add(x_28568, Value(((w_28572 * 0.1) * num(q2_28576)))), Value((num(y_28571) - (h4_28573 * num(q2_28576)))), add(x_28568, Value((w_28572 * num(q2_28576)))), add(y_28571, Value((h4_28573 * 0.15)))}; invoke(t56079, NM(340), SITE(35198), t56080, uint32_t(6)); }); });
(void)({ const Value t56081 = c2_28554; ({ const Value t56082[] = {add(x_28568, Value(((w_28572 * 0.4) * num(q2_28576)))), add(y_28571, Value(((h4_28573 * 0.7) * num(q2_28576)))), Value((num(x_28568) - ((w_28572 * 0.5) * num(q2_28576)))), add(y_28571, Value(((h4_28573 * 0.6) * num(q2_28576)))), Value((num(x_28568) - (w_28572 * num(q2_28576)))), y_28571}; invoke(t56081, NM(340), SITE(35199), t56082, uint32_t(6)); }); });
(void)({ const Value t56083 = c2_28554; invoke(t56083, NM(143), SITE(35200), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t56084 = c2_28554; invoke(t56084, NM(61), SITE(35201), nullptr, uint32_t(0)); });
return undefined;
}
// function 91644
Value w3344(const Call& c) { (void)c;     Value q2_28675 = c[0]; 
return Value((truthy(get(q2_28675, NM(439), SITE(35311))) ? 1.0 : 0.0));
}
// function 91963
Value w3373(const Call& c) { (void)c;     Value v_28931 = c[0]; 
return Value((num(v_28931) * 0.72));
}
// function 92814
Value w3469(const Call& c) { (void)c;   const double x_29504 = num(c.fn->held_()[0]); const double w_29505 = num(c.fn->held_()[1]); const double y_29513 = num(c.fn->held_()[2]);  Value __29518 = c[0]; Value e_29519 = c[1]; 
return listed({listed({Value(((x_29504 - (w_29505 * 0.43)) + ((num(e_29519) * w_29505) * 0.172))), Value(y_29513)}), listed({Value(((x_29504 - (w_29505 * 0.43)) + ((num(e_29519) * w_29505) * 0.172))), Value((y_29513 + (w_29505 * 0.13)))})});
}
// zojo 93316
Value f3505(Value K_29809, Value i_29810, Value T4_29811) { Globals& G = *now_; 
Value P14_29812 = ({ const Value t59303[] = {K_29809, T4_29811}; call(G.at6_2908, undefined, t59303, uint32_t(2)); }); Value s2_29813 = get(i_29810, NM(86), SITE(36744));
(void)({ const Value t59304[] = {K_29809, P14_29812, listed({listed({Value((-17.0)), Value(12.0), TX(2239)}), listed({Value(17.0), Value(13.0), TX(2246)}), listed({Value((-23.0)), Value(11.0), TX(2231)}), listed({Value(23.0), Value(9.0), TX(2239)})}), s2_29813}; call(G.trees_2913, undefined, t59304, uint32_t(4)); });
(void)f3466(K_29809, P14_29812, 0.0, 20.0, made(SHAPE(553), {Value(1.0), TX(2314), Value(1.0)}));
Value f3_29814 = ({ const Value t59305[] = {K_29809}; call(G.near6_2076, undefined, t59305, uint32_t(1)); });
for (Walk t59306(listed({Value((-1.0)), Value(1.0)})); t59306.next();) { Value d_29815 = t59306.now();
{
(void)({ const Value t59307 = P14_29812; ({ const Value t59308[] = {Value(((num(d_29815) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t59309[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_29814, undefined, t59309, uint32_t(1)); })}; invoke(t59307, NM(212), SITE(36745), t59308, uint32_t(5)); }); });
(void)({ const Value t59310 = P14_29812; ({ const Value t59311[] = {listed({listed({Value(((num(d_29815) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_29815) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_29815) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_29815) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t59312[] = {element(G.TILE5_2896, 0.0)}; call(f3_29814, undefined, t59312, uint32_t(1)); })}; invoke(t59310, NM(211), SITE(36746), t59311, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3505(const Call& c) { (void)c;  return Value(f3505(c[0], c[1], c[2])); }
// robed2 94817
Value f3552(Value K_30211, Value X_30212, Value z_30213, Value seed2_30214, Value o_30215) { Globals& G = *now_; if (missing(o_30215)) o_30215 = Value(object()); 
Value l_30216 = (truthy(get(o_30215, NM(821), SITE(37353))) ? G.COTTON2_2950 : G.SILK2_2949); Value q2_30217 = ({ const Value t60505 = get(o_30215, NM(156), SITE(37354)); truthy(t60505) ? t60505 : element(l_30216, ({ const Value t60503[] = {Value(({ double t60504 = (num(seed2_30214) * 5.0); (t60504 + double(i32(num(seed2_30214)) >> (u32(2.0) & 31))); })), lengthOf(l_30216, SITE(37355))}; call(G.mod2_2856, undefined, t60503, uint32_t(2)); })); }); Value b_30218 = ({ const Value t60510 = get(o_30215, NM(636), SITE(37356)); truthy(t60510) ? t60510 : (truthy(get(o_30215, NM(821), SITE(37357))) ? ({ Value t60507 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t60507, ({ const Value t60506[] = {seed2_30214, Value(3.0)}; call(G.mod2_2856, undefined, t60506, uint32_t(2)); })); }) : ({ Value t60509 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t60509, ({ const Value t60508[] = {seed2_30214, Value(4.0)}; call(G.mod2_2856, undefined, t60508, uint32_t(2)); })); })); }); const Value t60511 = o_30215; needObject(t60511); Value t60512 = get(t60511, NM(96), SITE(37358)); if (t60512.undef()) t60512 = Value(1.0); Value dir_30219 = t60512; Value walk4_30220 = get(t60511, NM(93), SITE(37359)); Value pose3_30221 = get(t60511, NM(95), SITE(37360)); Value t60513 = get(t60511, NM(117), SITE(37361)); if (t60513.undef()) t60513 = Value(1.0); Value k_30222 = t60513; Value has8_30223 = get(t60511, NM(10), SITE(37362)); Value x_30224 = ({ const Value t60514 = K_30211; ({ const Value t60515[] = {X_30212, z_30213}; invoke(t60514, NM(268), SITE(37363), t60515, uint32_t(2)); }); });
if ((less(x_30224, Value((num(get(get(K_30211, NM(212), SITE(37364)), NM(0), SITE(37365))) - 30.0)), 0) || less(x_30224, add(get(K_30211, NM(272), SITE(37366)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t60516 = K_30211; ({ const Value t60517[] = {X_30212, z_30213, ({ Obj* t60518 = object(9); copyInto(t60518, ({ const Value t60519 = K_30211; ({ const Value t60520[] = {seed2_30214}; invoke(t60519, NM(330), SITE(37367), t60520, uint32_t(1)); }); })); t60518->put(NM(112), ({ const Value t60521[] = {q2_30217}; call(G.hex5_2948, undefined, t60521, uint32_t(1)); })); t60518->put(NM(113), ({ const Value t60522[] = {({ const Value t60523 = q2_30217; ({ const Value t60524[] = {Value(function(w3553, "", 1, {}, 2))}; invoke(t60523, NM(41), SITE(37368), t60524, uint32_t(1)); }); })}; call(G.hex5_2948, undefined, t60522, uint32_t(1)); })); t60518->put(NM(96), dir_30219); t60518->put(NM(93), walk4_30220); t60518->put(NM(95), pose3_30221); t60518->put(NM(117), k_30222); t60518->put(NM(10), has8_30223); copyInto(t60518, ({ const Value t60525 = get(o_30215, NM(1595), SITE(37369)); truthy(t60525) ? t60525 : Value(object()); })); Value{t60518}; })}; invoke(t60516, NM(107), SITE(37370), t60517, uint32_t(3)); }); });
double m3_30225 = (({ Value t60526 = get(K_30211, NM(166), SITE(37371)); (num(t60526) / num(add(z_30213, get(K_30211, NM(257), SITE(37372))))); }) * num(k_30222)); double y_30226 = ({ Value t60535 = ({ Value t60533 = ({ const Value t60527 = K_30211; ({ const Value t60528[] = {(less(z_30213, Value(52.0), 0) ? ({ const Value t60529 = get(K_30211, NM(101), SITE(37373)); ({ const Value t60530[] = {X_30212}; invoke(t60529, NM(344), SITE(37374), t60530, uint32_t(1)); }); }) : ({ const Value t60531 = get(K_30211, NM(63), SITE(37375)); ({ const Value t60532[] = {X_30212, z_30213}; invoke(t60531, NM(6), SITE(37376), t60532, uint32_t(2)); }); })), z_30213}; invoke(t60527, NM(269), SITE(37377), t60528, uint32_t(2)); }); }); add(t60533, Value((less(z_30213, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t60535) - (num(({ const Value t60534 = get(o_30215, NM(616), SITE(37378)); truthy(t60534) ? t60534 : Value(0.0); })) * m3_30225)); });
if (((m3_30225 < 6.0) || equal(pose3_30221, TX(857)))) {
return undefined;
}
Value P14_30227 = ({ const Value t60536[] = {K_30211, x_30224, Value(y_30226), Value(m3_30225), ({ const Value t60537 = K_30211; ({ const Value t60538[] = {get(K_30211, NM(204), SITE(37379)), Value(0.5)}; invoke(t60537, NM(198), SITE(37380), t60538, uint32_t(2)); }); }), dir_30219}; call(G.pen6_2793, undefined, t60536, uint32_t(6)); }); Value f3_30228 = ({ const Value t60539[] = {K_30211}; call(G.near6_2076, undefined, t60539, uint32_t(1)); }); double st4_30229 = (equal(walk4_30220, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk4_30220)))));
(void)({ const Value t60540 = P14_30227; ({ const Value t60541[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_30229)), Value(0.1)}), listed({Value((0.2 + st4_30229)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t60542[] = {q2_30217}; call(f3_30228, undefined, t60542, uint32_t(1)); }), Value((m3_30225 > 14.0))}; invoke(t60540, NM(211), SITE(37381), t60541, uint32_t(3)); }); });
(void)({ const Value t60543 = P14_30227; ({ const Value t60544[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_30229)), Value(0.12)})})}), ({ const Value t60545[] = {({ const Value t60546[] = {q2_30217, G.BLACK20_2785, Value(0.3)}; call(G.rgb4_2797, undefined, t60546, uint32_t(3)); })}; call(f3_30228, undefined, t60545, uint32_t(1)); }), Value(0.7)}; invoke(t60543, NM(213), SITE(37382), t60544, uint32_t(3)); }); });
(void)({ const Value t60547 = P14_30227; ({ const Value t60548[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t60549[] = {b_30218}; call(f3_30228, undefined, t60549, uint32_t(1)); }), Value(false)}; invoke(t60547, NM(212), SITE(37383), t60548, uint32_t(6)); }); });
if ((!equal(get(o_30215, NM(1639), SITE(37384)), Value(1.0)) && (m3_30225 > 7.0))) {
(void)({ const Value t60550 = P14_30227; ({ const Value t60551[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t60552[] = {b_30218}; call(f3_30228, undefined, t60552, uint32_t(1)); }), Value(false)}; invoke(t60550, NM(212), SITE(37385), t60551, uint32_t(6)); }); });
}
if (!equal(get(o_30215, NM(1640), SITE(37386)), Value(0.0))) {
(void)({ const Value t60553 = P14_30227; ({ const Value t60554[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t60555[] = {({ const Value t60556[] = {q2_30217, G.BLACK20_2785, Value(0.1)}; call(G.rgb4_2797, undefined, t60556, uint32_t(3)); })}; call(f3_30228, undefined, t60555, uint32_t(1)); }), Value(false)}; invoke(t60553, NM(211), SITE(37387), t60554, uint32_t(3)); }); });
}
return undefined;
}
// watch2 97156
Value f3563(Value f3_30318, Value X_30319, Value Y_30320, Value only2_30321) { Globals& G = *now_; 
Box* NEW_30332 = box();
if (!truthy(G.P11_3030)) {
{
(void)call(f3_30318, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out9_30322 = Value(array()); Value own8_30323 = Value(object());
Box* M7_30324 = box(null); Box* subs_30325 = box(Value(array())); Box* cur_30326 = box(null); Box* told5_30327 = box(Value(false)); Box* n3_30328 = box(Value(0.0));


NEW_30332->v = made(SHAPE(561), {Value(function(w3567, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_30325), 0), Value(reinterpret_cast<uint64_t>(cur_30326), 0), Value(reinterpret_cast<uint64_t>(told5_30327), 0), own8_30323}, 0)), Value(function(w3568, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_30326), 0), own8_30323, Value(reinterpret_cast<uint64_t>(subs_30325), 0), Value(reinterpret_cast<uint64_t>(M7_30324), 0)}, 0)), Value(function(w3569, "lineTo", 2, {own8_30323, Value(reinterpret_cast<uint64_t>(cur_30326), 0), Value(reinterpret_cast<uint64_t>(subs_30325), 0), Value(reinterpret_cast<uint64_t>(M7_30324), 0)}, 0)), Value(function(w3570, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_30326), 0), own8_30323}, 0)), Value(function(w3571, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_30326), 0), own8_30323, Value(reinterpret_cast<uint64_t>(M7_30324), 0), Value(reinterpret_cast<uint64_t>(subs_30325), 0)}, 0)), Value(function(w3573, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_30326), 0), own8_30323, Value(reinterpret_cast<uint64_t>(M7_30324), 0), Value(reinterpret_cast<uint64_t>(subs_30325), 0)}, 0)), Value(function(w3575, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_30332), 0), own8_30323}, 0)), Value(function(w3576, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_30332), 0), own8_30323}, 0)), Value(function(w3577, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_30326), 0), own8_30323, Value(reinterpret_cast<uint64_t>(subs_30325), 0), Value(reinterpret_cast<uint64_t>(M7_30324), 0)}, 0)), Value(function(w3578, "fill", 2, {own8_30323, Value(reinterpret_cast<uint64_t>(told5_30327), 0), Value(reinterpret_cast<uint64_t>(subs_30325), 0), X_30319, Y_30320, out9_30322, Value(reinterpret_cast<uint64_t>(n3_30328), 0)}, 0)), Value(function(w3579, "fillText", 3, {out9_30322, X_30319, Y_30320, own8_30323, Value(reinterpret_cast<uint64_t>(M7_30324), 0)}, 0)), Value(function(w3580, "fillRect", 4, {own8_30323, Value(reinterpret_cast<uint64_t>(M7_30324), 0), X_30319, Y_30320, out9_30322, Value(reinterpret_cast<uint64_t>(n3_30328), 0)}, 0))});
(void)({ Value t60777 = get(NEW_30332->v, NM(142), SITE(37508)); ({ const Value t60776 = Value(function(w3581, "", 8, {Value(reinterpret_cast<uint64_t>(cur_30326), 0), Value(reinterpret_cast<uint64_t>(subs_30325), 0), Value(reinterpret_cast<uint64_t>(M7_30324), 0)}, 0)); set(t60777, NM(81), t60776, SITE(37509)); t60776; }); });
for (Walk t60778(G.MOVES_3031); t60778.next();) { Value k_30431 = t60778.now();
(void)({ const Value t60779 = Value(function(w3582, "", 0, {Value(reinterpret_cast<uint64_t>(M7_30324), 0), own8_30323, k_30431}, 0)); put(NEW_30332->v, k_30431, t60779); t60779; });
}
for (Keys t60780(NEW_30332->v); t60780.next();) { Value k_30432 = t60780.now();
{
Value was_30433 = ({ const Value t60781 = element(G.P11_3030, k_30432); put(own8_30323, k_30432, t60781); t60781; }); Value own__30434 = element(NEW_30332->v, k_30432);
(void)({ Value t60783 = G.P11_3030; ({ const Value t60782 = Value(function(w3583, "", 0, {only2_30321, was_30433, own__30434}, 0)); put(t60783, k_30432, t60782); t60782; }); });
}
}
Value stop2_30333 = ({ Value t60785; t60785 = ({ const Value t60786 = G.G8_3033; if (t60786.none()) goto L60784; get(t60786, NM(234), SITE(37510)); }); L60784: t60785; });
if (truthy(G.G8_3033)) {
(void)({ Value t60788 = G.G8_3033; ({ const Value t60787 = Value(function(w3584, "", 2, {stop2_30333}, 0)); set(t60788, NM(234), t60787, SITE(37511)); t60787; }); });
}
{ Finally fin_60789([&] {
if (truthy(G.G8_3033)) {
(void)({ const Value t60790 = stop2_30333; set(G.G8_3033, NM(234), t60790, SITE(37512)); t60790; });
}
for (Keys t60791(NEW_30332->v); t60791.next();) { Value k_30437 = t60791.now();
(void)({ Value t60793 = G.P11_3030; ({ const Value t60792 = element(own8_30323, k_30437); put(t60793, k_30437, t60792); t60792; }); });
}
});
{
(void)call(f3_30318, undefined, nullptr, uint32_t(0));
}
}
return out9_30322;
}
// moveTo 97202
Value w3568(const Call& c) { (void)c; Value self = c.self;  Box* cur_30326 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30323 = c.fn->held_()[1]; Box* subs_30325 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_30324 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_30359 = c[0]; Value y_30360 = c[1]; 
(void)(cur_30326->v = null);
(void)f3565(self, x_30359, y_30360, undefined, cur_30326, subs_30325, M7_30324);
(void)({ const Value t60830 = get(own8_30323, NM(148), SITE(37538)); ({ const Value t60831[] = {self, x_30359, y_30360}; invoke(t60830, NM(280), SITE(37539), t60831, uint32_t(3)); }); });
return undefined;
}
// function 97727
Value w3599(const Call& c) { (void)c;     Value q2_30558 = c[0]; 
return ({ const Value t61093 = get(q2_30558, NM(880), SITE(37645)); truthy(t61093) ? t61093 : Value(0.0); });
}
// h4 97868
Value f3624(double e_30766, Value sd_30727, double k_30741) { Globals& G = *now_; 
return ({ const Value t61311[] = {sd_30727, Value((763.0 + e_30766)), Value(k_30741)}; call(G.hash_29, undefined, t61311, uint32_t(3)); });
}
// F6 98045
Value f3629(Value s2_30820, Value C5_30811, Value sc_30799, Value out9_30801) { 
Value p_30821 = ({ const Value t61454 = C5_30811; ({ const Value t61455[] = {s2_30820}; invoke(t61454, NM(159), SITE(37837), t61455, uint32_t(1)); }); });
if (!truthy(p_30821)) {
(void)({ const Value t61456 = C5_30811; ({ const Value t61457[] = {s2_30820, (p_30821 = ({ const Value t61458 = sc_30799; ({ const Value t61459[] = {s2_30820, out9_30801}; invoke(t61458, NM(156), SITE(37838), t61459, uint32_t(2)); }); }))}; invoke(t61456, NM(162), SITE(37839), t61457, uint32_t(2)); }); });
}
return p_30821;
}
// e 98711
Value f3671(double k_31112, Value side7_31108) { 
return Value(function(w3672, "", 1, {side7_31108, Value(k_31112)}, 2));
}
// pier 98742
Value f3674(Value sc_31132, Value L3_31133, Value F6_31134, Value R3_31135, Value b_31136, Value s2_31137, double deep4_31138, Value out9_31139) { Globals& G = *now_; 
Value p_31140 = ({ const Value t61904[] = {s2_31137}; call(F6_31134, undefined, t61904, uint32_t(1)); }); double bed3_31141 = num(({ const Value t61905 = global(NM(39), SITE(38036)); ({ Arr* t61906 = array(1); spread(t61906, ({ const Value t61907 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61908[] = {Value(function(w3675, "", 1, {p_31140, sc_31132, s2_31137}, 2))}; invoke(t61907, NM(41), SITE(38037), t61908, uint32_t(1)); }); })); const Value t61906r = invoke(t61905, NM(259), SITE(38038), t61906->a, uint32_t(t61906->n)); keep(t61906); t61906r; }); })); Value sea_31142 = (truthy(get(b_31136, NM(350), SITE(38040))) ? Value(0.0) : ({ const Value t61909 = sc_31132; ({ const Value t61910[] = {s2_31137, Value(40.0), Value(bed3_31141)}; invoke(t61909, NM(1451), SITE(38039), t61910, uint32_t(3)); }); })); double low9_31143 = (equal(sea_31142, null) ? bed3_31141 : Jmax(bed3_31141, num(sea_31142))); Value H6_31144 = get(p_31140, NM(186), SITE(38041)); double l_31145 = ((-num(get(p_31140, NM(1647), SITE(38042)))) + 0.9); double r_31146 = (num(get(p_31140, NM(1651), SITE(38043))) - 0.9); double W8_31147 = (r_31146 - l_31145); double tall_31148 = ((num(H6_31144) - low9_31143) - deep4_31138); bool wide4_31149 = (W8_31147 > 12.0); double one8_31150 = (wide4_31149 ? 1.5 : (W8_31147 * 0.62)); Value X_31151 = (wide4_31149 ? ({ Arr* t61911 = array(3); t61911->push(Value((l_31145 + 1.6))); spread(t61911, ((W8_31147 > 20.0) ? listed({Value(((l_31145 + r_31146) / 2.0))}) : Value(array()))); t61911->push(Value((r_31146 - 1.6))); Value{t61911}; }) : listed({Value(((l_31145 + r_31146) / 2.0))})); Value T4_31152 = ({ const Value t61912[] = {Value((tall_31148 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp_25, undefined, t61912, uint32_t(3)); }); double grow3_31153 = (1.0 + (num(({ const Value t61913[] = {Value((tall_31148 / 90.0))}; call(G.clamp_25, undefined, t61913, uint32_t(1)); })) * 0.5));

double foot7_31156 = ((low9_31143 - num(H6_31144)) - 3.0);
for (Walk t61914(X_31151); t61914.next();) { Value x_31183 = t61914.now();
(void)({ double t61915 = (num(x_31183) - (one8_31150 / 2.0)); Value t61916 = add(x_31183, Value((one8_31150 / 2.0))); f3677(t61915, t61916, foot7_31156, ((-deep4_31138) - (wide4_31149 ? 1.1 : 0.9)), T4_31152, G.CONCRETE2_3107, grow3_31153, F6_31134, s2_31137, R3_31135, H6_31144, out9_31139, L3_31133); });
}
(void)({ Value t61917 = add(T4_31152, Value(0.4)); f3677((l_31145 + (wide4_31149 ? 0.2 : (W8_31147 * 0.06))), Value((r_31146 - (wide4_31149 ? 0.2 : (W8_31147 * 0.06)))), ((-deep4_31138) - (wide4_31149 ? 1.1 : 0.9)), (-deep4_31138), t61917, G.CONCRETE2_3107, MISSING, F6_31134, s2_31137, R3_31135, H6_31144, out9_31139, L3_31133); });
if (!equal(sea_31142, null)) {
for (Walk t61918(X_31151); t61918.next();) { Value x_31184 = t61918.now();
{
double y_31185 = (low9_31143 - num(H6_31144));
(void)({ double t61919 = ((num(x_31184) - (one8_31150 / 2.0)) - 0.8); Value t61920 = add(add(x_31184, Value((one8_31150 / 2.0))), Value(0.8)); Value t61921 = add(T4_31152, Value(1.8)); f3677(t61919, t61920, (y_31185 - 1.0), (y_31185 + 0.7), t61921, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_31134, s2_31137, R3_31135, H6_31144, out9_31139, L3_31133); });
}
}
}
return undefined;
}
// P14 98789
Value f3689(Value t_31228, double h4_31229, Value out9_31188) { 
return listed({get(t_31228, NM(0), SITE(38123)), Value((h4_31229 - num(get(out9_31188, NM(33), SITE(38124))))), get(t_31228, NM(88), SITE(38125))});
}
// find 101310
Value f3761(Value w_31732, Value from3_31733, Value site_31734) { 

Value s2_31736 = from3_31733;
for (Walk t62756(({ const Value t62757 = get(site_31734, NM(355), SITE(38384)); truthy(t62757) ? t62757 : Value(array()); })); t62756.next();) { Value r_31740 = t62756.now();
{
if (!truthy(({ Value t62759; t62759 = ({ const Value t62760 = get(get(w_31732, NM(63), SITE(38385)), NM(371), SITE(38386)); if (t62760.none()) goto L62758; element(t62760, r_31740); }); L62758: t62759; }))) {
continue;
}
bool now4_31741 = (equal(get(({ const Value t62761 = w_31732; ({ const Value t62762[] = {from3_31733, Value(12.0)}; invoke(t62761, NM(6), SITE(38387), t62762, uint32_t(2)); }); }), NM(355), SITE(38388)), r_31740) && equal(get(({ const Value t62763 = w_31732; ({ const Value t62764[] = {add(from3_31733, Value(1500.0)), Value(12.0)}; invoke(t62763, NM(6), SITE(38389), t62764, uint32_t(2)); }); }), NM(355), SITE(38390)), r_31740)); Value q2_31742 = (now4_31741 ? from3_31733 : ({ Value t62766; t62766 = ({ const Value t62767 = w_31732; const Value t62768 = get(t62767, NM(381), SITE(38391)); if (t62768.none()) goto L62765; ({ const Value t62769[] = {r_31740, from3_31733}; call(t62768, t62767, t62769, uint32_t(2)); }); }); L62765: t62766; }));
if (((equal(q2_31742, null) || equal(q2_31742, ({ 0.0; undefined; }))) || ((num(q2_31742) - num(from3_31733)) > 2500000.0))) {
continue;
}
(void)(s2_31736 = (now4_31741 ? from3_31733 : add(q2_31742, Value(2700.0))));
break;
}
}
{ double i_31743 = 0.0;
for (; ((i_31743 < 60.0) && !f3762(s2_31736, w_31732)); (i_31743 = (i_31743 + 1.0))) {
(void)(s2_31736 = add(s2_31736, Value(250.0)));
} }
return s2_31736;
}
// function 103458
Value w3826(const Call& c) { (void)c;     Value s2_32216 = c[0]; Value i_32217 = c[1]; 
return i_32217;
}
// ring6 103758
Value w3861(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_32288 = c.fn->held_()[0]; Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_32301 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_32295 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_32296 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_32270 = c.fn->held_()[5]; Box* at14_32294 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_32393 = c[0]; Value y02_32394 = c[1]; Value y12_32395 = c[2]; Value c2_32396 = c[3]; 
double N8_32397 = 12.0; double x_32398 = (num(({ Value t64281 = get(s2_32288, NM(304), SITE(39646)); add(t64281, get(s2_32288, NM(610), SITE(39647))); })) / 2.0); Value z_32399 = add(B12_32300->v, Value((num(D9_32301->v) / 2.0)));
{ double e_32400 = 0.0;
for (; (e_32400 < N8_32397); (e_32400 = (e_32400 + 1.0))) {
{
double a2_32401 = ((e_32400 / N8_32397) * 6.2832); double b_32402 = (((e_32400 + 1.0) / N8_32397) * 6.2832); Value n3_32404 = f3874(Value(std::sin(((a2_32401 + b_32402) / 2.0))), 0.0, (-std::cos(((a2_32401 + b_32402) / 2.0))), ex_32295, eb_32296);
(void)({ Value t64283 = listed({f3862(a2_32401, y02_32394, x_32398, w_32393, z_32399), f3862(b_32402, y02_32394, x_32398, w_32393, z_32399), f3862(b_32402, y12_32395, x_32398, w_32393, z_32399), f3862(a2_32401, y12_32395, x_32398, w_32393, z_32399)}); f3877(t64283, G.PLAIN4_3258, c2_32396, n3_32404, undefined, undefined, V3_32270, at14_32294); });
}
} }
return undefined;
}
// function 103840
Value w3883(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_32288 = c.fn->held_()[0]; Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_32505 = c[0]; 
return Value((((((!equal(q2_32505, s2_32288) && ({ Value t64377 = get(q2_32505, NM(97), SITE(39707)); less(t64377, get(s2_32288, NM(97), SITE(39708)), 1); })) && less(({ const Value t64378[] = {get(q2_32505, NM(304), SITE(39709)), get(q2_32505, NM(610), SITE(39710)), get(s2_32288, NM(304), SITE(39711)), get(s2_32288, NM(610), SITE(39712))}; call(G.cross3_3241, undefined, t64378, uint32_t(4)); }), Value(0.1), 1)) && ({ Value t64379 = get(q2_32505, NM(612), SITE(39713)); less(t64379, add(get(s2_32288, NM(611), SITE(39714)), Value(2.0)), 1); })) && ({ Value t64380 = get(q2_32505, NM(76), SITE(39715)); less(t64380, add(B12_32300->v, Value(0.2)), 0); })) && less(get(q2_32505, NM(167), SITE(39716)), Value(2.0), 1)));
}
// edge5 103877
double f3901(Value x_32573, bool hi_32574, Value t_32565) { Globals& G = *now_; 
double y_32575 = (hi_32574 ? (-1000000000.0) : 1000000000.0);
for (Walk t64402(get(t_32565, NM(584), SITE(39737))); t64402.next();) { Value q2_32576 = t64402.now();
if (less(({ const Value t64403[] = {Value((num(element(q2_32576, 0.0)) - num(x_32573)))}; call(G.abs10_3232, undefined, t64403, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_32575 = (hi_32574 ? ({ double t64404 = y_32575; Jmax(t64404, num(element(q2_32576, 1.0))); }) : ({ double t64405 = y_32575; Jmin(t64405, num(element(q2_32576, 1.0))); })));
}
}
return y_32575;
}
// T4 104331
double f3972(Value y_32992, Value c2_32984) { 
return ({ double t65006 = (num(get(c2_32984, NM(612), SITE(40275))) - num(y_32992)); (t65006 / ({ Value t65005 = get(c2_32984, NM(612), SITE(40276)); (num(t65005) - num(get(c2_32984, NM(611), SITE(40277)))); })); });
}
// full 108408
Value f4188(Value p_34332) { 
double q2_34333 = (({ double t67491 = ({ double t67489 = ({ Value t67487 = element(p_34332, 0.0); (num(t67487) * num(element(p_34332, 0.0))); }); (t67489 + ({ Value t67488 = element(p_34332, 1.0); (num(t67488) * num(element(p_34332, 1.0))); })); }); (t67491 + ({ Value t67490 = element(p_34332, 2.0); (num(t67490) * num(element(p_34332, 2.0))); })); }) + 1.0);
return ({ Arr* t67492 = array(3); spread(t67492, p_34332); t67492->push(Value(q2_34333)); t67492->push(Value(std::sqrt(q2_34333))); Value{t67492}; });
}
// big3 108504
bool f4204(Value n3_34442, Value d_34422) { 
return (({ double t67549 = std::fabs(num(element(element(d_34422, 0.0), n3_34442))); double t67550 = std::fabs(num(element(element(d_34422, 1.0), n3_34442))); Jmax(Jmax(t67549, t67550), std::fabs(num(element(element(d_34422, 2.0), n3_34442)))); }) > 1.5);
}
// sheetOf2 109048
Value f4312(Value q2_34999, Value sx_35000, double i_35001, double j_35002, double M7_34842, Value kind3_34859, Value skin3_34858, Value own8_34620, Value E2_34614, double zH_34644, Box* trim_34616, Value bay4_34839, Value Hd_34642, Value uH_34649, Value put6_34663, Value V3_34662, Value len_34625, double kS_34627, double S37_34619, double sideY_34628, double TT_34621, double tw_34629, double kE_34631, double th_34630) { 
if ((j_35002 >= M7_34842)) {
return f4305(q2_34999, element(kind3_34859, i_35001), sx_35000, E2_34614, trim_34616, bay4_34839, Hd_34642, zH_34644, uH_34649, put6_34663, V3_34662, len_34625, kS_34627, S37_34619, sideY_34628, TT_34621, tw_34629, kE_34631, th_34630);
}
const Value t68671 = listOf(f4177(q2_34999, Value(function(w4313, "", 1, {skin3_34858}, 2)))); Value a2_35003 = element(t68671, 0.0); Value r_35004 = element(t68671, 1.0);
(void)f4305(a2_35003, Value(1.0), sx_35000, E2_34614, trim_34616, bay4_34839, Hd_34642, zH_34644, uH_34649, put6_34663, V3_34662, len_34625, kS_34627, S37_34619, sideY_34628, TT_34621, tw_34629, kE_34631, th_34630);
if (!truthy(r_35004)) {
return undefined;
}
(void)({ const Value t68672 = ({ Value t68674 = r_35004; f4177(t68674, Value(function(w4314, "", 1, {skin3_34858}, 2))); }); const Value t68673 = listOf(t68672); a2_35003 = element(t68673, 0.0); r_35004 = element(t68673, 1.0); t68672; });
(void)f4305(a2_35003, Value(2.0), sx_35000, E2_34614, trim_34616, bay4_34839, Hd_34642, zH_34644, uH_34649, put6_34663, V3_34662, len_34625, kS_34627, S37_34619, sideY_34628, TT_34621, tw_34629, kE_34631, th_34630);
if (!truthy(r_35004)) {
return undefined;
}
if (truthy(({ const Value t68677 = ({ const Value t68676 = ({ const Value t68675 = own8_34620; !truthy(t68675) ? t68675 : get(get(E2_34614, NM(1261), SITE(42449)), NM(1773), SITE(42450)); }); !truthy(t68676) ? t68676 : Value((j_35002 >= (M7_34842 - num(get(get(E2_34614, NM(1261), SITE(42451)), NM(1773), SITE(42452)))))); }); !truthy(t68677) ? t68677 : Value(less(element(get(element(r_35004, 0.0), NM(584), SITE(42453)), 2.0), Value(zH_34644), 1)); }))) {
return f4305(r_35004, Value(0.0), sx_35000, E2_34614, trim_34616, bay4_34839, Hd_34642, zH_34644, uH_34649, put6_34663, V3_34662, len_34625, kS_34627, S37_34619, sideY_34628, TT_34621, tw_34629, kE_34631, th_34630);
}
(void)({ const Value t68678 = ({ Value t68680 = r_35004; f4177(t68680, Value(function(w4315, "", 1, {skin3_34858}, 2))); }); const Value t68679 = listOf(t68678); a2_35003 = element(t68679, 0.0); r_35004 = element(t68679, 1.0); t68678; });
(void)({ Value t68681 = a2_35003; f4305(t68681, element(kind3_34859, i_35001), sx_35000, E2_34614, trim_34616, bay4_34839, Hd_34642, zH_34644, uH_34649, put6_34663, V3_34662, len_34625, kS_34627, S37_34619, sideY_34628, TT_34621, tw_34629, kE_34631, th_34630); });
(void)f4305(r_35004, Value(3.0), sx_35000, E2_34614, trim_34616, bay4_34839, Hd_34642, zH_34644, uH_34649, put6_34663, V3_34662, len_34625, kS_34627, S37_34619, sideY_34628, TT_34621, tw_34629, kE_34631, th_34630);
return undefined;
}
// P14 136440
Value w4535(const Call& c) { (void)c;   const Value cx_36304 = c.fn->held_()[0]; const Value k_36303 = c.fn->held_()[1]; const Value cy_36305 = c.fn->held_()[2];  Value X_36319 = c[0]; Value Y_36320 = c[1]; 
return listed({add(cx_36304, Value((num(X_36319) * num(k_36303)))), Value((num(cy_36305) - (num(Y_36320) * num(k_36303))))});
}
// up6 137283
Value f4558(Value k_36442) { 
return Value(function(w4559, "", 2, {k_36442}, 2));
}
// function 137842
Value w4574(const Call& c) { (void)c;     Value p2_36524 = c[0]; 
return Value(less(p2_36524, Value(0.3), 1));
}
// function 146429
Value w4735(const Call& c) { (void)c;     Value t2_37138 = c[0]; 
return made(SHAPE(692), {get(t2_37138, NM(18), SITE(45081)), get(t2_37138, NM(60), SITE(45082)), Value(array())});
}
// makeCar 147834
Value f4793(Value s2_37343, Value i_37344, Value wear3_37345) { Globals& G = *now_; if (missing(wear3_37345)) wear3_37345 = Value(0.5); 
Value c2_37346 = element(G.CARS4_4412, i_37344); Value car3_37348 = ({ Obj* t73193 = object(19); t73193->put(NM(1), Value(({ const Value t73194 = s2_37343; const double t73196 = num(get(t73194, NM(1), SITE(45518))); const double t73197 = (t73196 + 1.0); set(t73194, NM(1), Value(t73197), SITE(45519)); t73196; }))); t73193->put(NM(92), i_37344); t73193->put(NM(1840), f4794(wear3_37345, s2_37343)); t73193->put(NM(1860), f4794(wear3_37345, s2_37343)); t73193->put(NM(1868), f4794(wear3_37345, s2_37343)); t73193->put(NM(1870), (truthy(get(c2_37346, NM(1867), SITE(45520))) ? f4794(wear3_37345, s2_37343) : Value(100.0))); t73193->put(NM(32), ({ const Value t73198[] = {Value((100.0 - (num(wear3_37345) * num(({ const Value t73199[] = {s2_37343, Value(20.0), Value(60.0)}; call(G.between5_4407, undefined, t73199, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp29_4397, undefined, t73198, uint32_t(3)); })); t73193->put(NM(1669), made(SHAPE(737), {get(c2_37346, NM(74), SITE(45521)), ({ const Value t73200[] = {Value((100.0 - (70.0 * f4779(s2_37343)))), Value(8.0), Value(95.0)}; call(G.clamp29_4397, undefined, t73200, uint32_t(3)); })})); t73193->put(NM(851), Value(array())); t73193->put(NM(1861), Value(array())); t73193->put(NM(1480), Value(9999.0)); t73193->put(NM(511), Value(object())); t73193->put(NM(1871), Value(1.0)); t73193->put(NM(1998), Value(object())); t73193->put(NM(906), Value(0.0)); t73193->put(NM(1864), null); t73193->put(NM(1862), Value(array())); t73193->put(NM(1433), Value(0.0)); copyInto(t73193, (truthy(({ Value t73202; t73202 = ({ const Value t73203 = get(s2_37343, NM(1934), SITE(45522)); if (t73203.none()) goto L73201; get(t73203, NM(204), SITE(45523)); }); L73201: t73202; })) ? made(SHAPE(740), {Value(1.0)}) : Value(object()))); Value{t73193}; });
if (equal(get(c2_37346, NM(9), SITE(45524)), TX(2928))) {
(void)({ const Value t73204 = made(SHAPE(741), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_37348, NM(1998), t73204, SITE(45525)); t73204; });
}
(void)({ const double t73211 = ({ const double t73210 = (Jround((({ double t73209 = ({ Value t73207 = ({ const Value t73206 = element(G.ODO_4476, i_37344); !t73206.none() ? t73206 : Value((9000.0 * num(({ const Value t73205[] = {Value((2026.0 - num(get(c2_37346, NM(374), SITE(45526))))), Value(2.0), Value(18.0)}; call(G.clamp29_4397, undefined, t73205, uint32_t(3)); })))); }); (num(t73207) * (0.65 + (0.7 * num(wear3_37345)))); }); (t73209 * num(({ const Value t73208[] = {s2_37343, Value(0.85), Value(1.15)}; call(G.between5_4407, undefined, t73208, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_37348, NM(1182), Value(t73210), SITE(45527)); t73210; }); set(car3_37348, NM(1882), Value(t73211), SITE(45528)); t73211; });
(void)({ const double t73212 = 0.0; set(car3_37348, NM(1923), Value(t73212), SITE(45529)); t73212; });
for (Walk t73213(({ const Value t73214[] = {s2_37343, ({ const Value t73215[] = {i_37344}; call(G.canHave_4433, undefined, t73215, uint32_t(1)); })}; call(G.shuffle_4409, undefined, t73214, uint32_t(2)); })); t73213.next();) { Value f3_37349 = t73213.now();
if (truthy(({ const bool t73217 = less(lengthOf(get(car3_37348, NM(1861), SITE(45530)), SITE(45531)), Value(3.0), 0); !t73217 ? Value(t73217) : ({ const Value t73216[] = {s2_37343, Value((0.1 + (0.16 * num(wear3_37345))))}; call(G.hit_4408, undefined, t73216, uint32_t(2)); }); }))) {
{
(void)({ const Value t73218 = get(car3_37348, NM(1861), SITE(45532)); ({ const Value t73219[] = {made(SHAPE(680), {f3_37349, Value(false)})}; invoke(t73218, NM(5), SITE(45533), t73219, uint32_t(1)); }); });
if (equal(f3_37349, TX(2647))) {
(void)({ const double t73220 = Jmin(num(get(car3_37348, NM(1868), SITE(45534))), 18.0); set(car3_37348, NM(1868), Value(t73220), SITE(45535)); t73220; });
}
if (equal(f3_37349, TX(1211))) {
(void)({ const double t73221 = Jmin(num(get(car3_37348, NM(1870), SITE(45536))), 24.0); set(car3_37348, NM(1870), Value(t73221), SITE(45537)); t73221; });
}
if (equal(f3_37349, TX(2929))) {
(void)({ const double t73222 = Jmin(num(get(car3_37348, NM(1840), SITE(45538))), 40.0); set(car3_37348, NM(1840), Value(t73222), SITE(45539)); t73222; });
}
}
}
}
for (Walk t73223(listed({TX(1101), TX(2626), TX(2627), TX(2625), TX(1437)})); t73223.next();) { Value k_37350 = t73223.now();
(void)({ const double t73224 = Jround(num(element(car3_37348, k_37350))); put(car3_37348, k_37350, Value(t73224)); t73224; });
}
(void)({ Value t73226 = get(car3_37348, NM(1669), SITE(45542)); ({ const double t73225 = Jround(num(get(get(car3_37348, NM(1669), SITE(45540)), NM(37), SITE(45541)))); set(t73226, NM(37), Value(t73225), SITE(45543)); t73225; }); });
(void)({ const Value t73229 = ({ const Value t73227[] = {({ const Value t73228 = get(s2_37343, NM(86), SITE(45544)); truthy(t73228) ? t73228 : Value(1.0); }), i_37344, get(car3_37348, NM(1), SITE(45545))}; call(G.coatFor_4480, undefined, t73227, uint32_t(3)); }); set(car3_37348, NM(1003), t73229, SITE(45546)); t73229; });
return car3_37348;
}
Value w4793(const Call& c) { (void)c;  return Value(f4793(c[0], c[1], c[2])); }
// function 148312
Value w4846(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37539 = c.fn->held_()[0];  Value k_37547 = c[0]; 
return Value(({ Value t73934 = get(element(G.CARS4_4412, k_37547), NM(1897), SITE(46132)); less(t73934, Value((num(t_37539) - 1.0)), 3); }));
}
// function 153764
Value w5264(const Call& c) { Globals& G = *now_; (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p2_39039 = c[0]; 
(void)({ const Value t78445 = p2_39039; ({ const Value t78446[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t78447[] = {TX(3691)}; call(dim11_38939, undefined, t78447, uint32_t(1)); }), Value(0.04)}; invoke(t78445, NM(168), SITE(49680), t78446, uint32_t(3)); }); });
(void)({ const Value t78448 = p2_39039; ({ const Value t78449[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t78450[] = {TX(3691)}; call(dim11_38939, undefined, t78450, uint32_t(1)); }), Value(0.04)}; invoke(t78448, NM(168), SITE(49681), t78449, uint32_t(3)); }); });
(void)({ const Value t78451 = p2_39039; ({ const Value t78452[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t78453[] = {TX(4012)}; call(dim11_38939, undefined, t78453, uint32_t(1)); }), G.INK12_4779, Value(0.02)}; invoke(t78451, NM(108), SITE(49682), t78452, uint32_t(7)); }); });
(void)({ const Value t78454 = p2_39039; ({ const Value t78455[] = {TX(4013), Value(0.4), Value(1.06), Value(0.1), TX(4014)}; invoke(t78454, NM(104), SITE(49683), t78455, uint32_t(5)); }); });
(void)({ const Value t78456 = p2_39039; ({ const Value t78457[] = {TX(4015), Value(0.4), Value(0.9), Value(0.07), TX(4014)}; invoke(t78456, NM(104), SITE(49684), t78457, uint32_t(5)); }); });
(void)({ const Value t78458 = p2_39039; ({ const Value t78459[] = {TX(4016), Value(0.4), Value(0.77), Value(0.07), TX(4014)}; invoke(t78458, NM(104), SITE(49685), t78459, uint32_t(5)); }); });
(void)({ const Value t78460 = p2_39039; ({ const Value t78461[] = {TX(4017), Value(0.4), Value(0.64), Value(0.07), TX(3965)}; invoke(t78460, NM(104), SITE(49686), t78461, uint32_t(5)); }); });
return undefined;
}
// hang2 154395
Value f5290(Value id_39138, Value f3_39139, Value p_39096, Value X_39091, Value B12_39095, Value k_39090, Value P14_39087) { 
Value q2_39140 = f5289(id_39138, P14_39087);
if (truthy(q2_39140)) {
(void)({ const Value t78842 = p_39096; ({ const Value t78843[] = {({ const Value t78844[] = {get(q2_39140, NM(0), SITE(49898))}; call(X_39091, undefined, t78844, uint32_t(1)); }), Value((num(B12_39095) - (num(get(q2_39140, NM(33), SITE(49899))) * num(k_39090)))), f3_39139}; invoke(t78842, NM(6), SITE(49900), t78843, uint32_t(3)); }); });
}
return undefined;
}
// function 155601
Value w5385(const Call& c) { (void)c;   const Value u_39354 = c.fn->held_()[0]; const Value t_39353 = c.fn->held_()[1];  Value p2_39360 = c[0]; 
return f5359(p2_39360, Value(0.62), Value(1.42), u_39354, 0.98, 0.95, t_39353);
}
// function 155924
Value w5469(const Call& c) { (void)c;   const Value P14_39617 = c.fn->held_()[0];  Value m3_39634 = c[0]; 
return ({ const Value t80001 = ({ const Value t79999 = m3_39634; !truthy(t79999) ? t79999 : Value(({ Value t79998 = get(m3_39634, NM(0), SITE(50583)); less(t79998, Value((num(get(P14_39617, NM(37), SITE(50584))) - 0.5)), 1); })); }); !truthy(t80001) ? t80001 : Value(({ Value t80000 = get(m3_39634, NM(0), SITE(50585)); less(t80000, add(get(P14_39617, NM(272), SITE(50586)), Value(0.4)), 0); })); });
}
// function 155984
Value w5498(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39700 = c[0]; 
(void)({ const Value t80116 = p2_39700; ({ const Value t80117[] = {Value(0.0), Value(0.0), Value(0.1), TX(1644)}; invoke(t80116, NM(94), SITE(50672), t80117, uint32_t(4)); }); });
(void)({ const Value t80118 = p2_39700; ({ const Value t80119[] = {Value(0.0), Value(0.0), Value(0.03), TX(1693), Value(0.0)}; invoke(t80118, NM(94), SITE(50673), t80119, uint32_t(5)); }); });
{ double n3_39701 = 0.0;
for (; (n3_39701 < 5.0); (n3_39701 = (n3_39701 + 1.0))) {
(void)({ const Value t80121 = p2_39700; ({ const Value t80122[] = {listed({listed({Value((std::cos((({ double t80123 = n3_39701; (t80123 * num(G.TAU74_4848)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t80124 = n3_39701; (t80124 * num(G.TAU74_4848)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t80125 = n3_39701; (t80125 * num(G.TAU74_4848)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t80126 = n3_39701; (t80126 * num(G.TAU74_4848)); }) / 5.0)) * 0.085))})}), TX(1619), Value(0.012)}; invoke(t80121, NM(168), SITE(50674), t80122, uint32_t(3)); }); });
} }
return undefined;
}
// at 156032
Value w5513(const Call& c) { Globals& G = *now_; (void)c;   const Value X_39746 = c.fn->held_()[0]; const bool v_39745 = truthy(c.fn->held_()[1]); const Value d_39742 = c.fn->held_()[2]; const Value G15_39744 = c.fn->held_()[3];  Value t_39749 = c[0]; 
Value r_39750 = ({ Value t80182 = listed({listed({Value(0.0), add(X_39746, Value(0.95)), TX(48)}), listed({Value(3.6), add(X_39746, Value(0.95)), TX(3790)}), listed({Value(8.0), add(X_39746, Value(0.95)), TX(51)})}); f5117(t_39749, TX(2675), t80182, made(SHAPE(177), {Value((-1.0))})); }); Value z_39751 = ({ Value t80183 = listed({listed({Value(0.0), add(X_39746, Value(1.6)), TX(51)}), listed({Value((v_39745 ? 8.0 : 5.0)), add(X_39746, Value(1.6)), TX(48)}), listed({Value(9.0), add(X_39746, Value(1.6)), TX(1102)})}); f5117(t_39749, TX(2694), t80183, made(SHAPE(177), {Value((-1.0))})); }); Value y_39752 = made(SHAPE(901), {TX(2781), Value((num(X_39746) - 0.05)), Value(1.0), (less(t_39749, Value(9.0), 0) ? TX(932) : TX(51)), t_39749});
if (equal(get(d_39742, NM(117), SITE(50712)), TX(4236))) {
(void)({ const double t80184 = 1.0; set(r_39750, NM(644), Value(t80184), SITE(50713)); t80184; });
}
if (truthy(({ const Value t80185[] = {t_39749, Value(3.6), Value(8.0)}; call(G.on6_4851, undefined, t80185, uint32_t(3)); }))) {
{
(void)({ const Value t80186 = made(SHAPE(914), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_39750, NM(614), t80186, SITE(50714)); t80186; });
}
}
return ({ Obj* t80187 = object(3); copyInto(t80187, ({ const Value t80188[] = {d_39742, G15_39744, t_39749}; call(G.dead_4878, undefined, t80188, uint32_t(3)); })); t80187->put(NM(2133), listed({z_39751, r_39750, y_39752})); t80187->put(NM(336), listed({Value(function(w5514, "", 1, {t_39749, X_39746, Value(v_39745)}, 2))})); Value{t80187}; });
}
// impulse 157460
Value f5665(Value kind3_40365, Value rate_40366, Value rnd5_40367) { Globals& G = *now_; if (missing(rnd5_40367)) rnd5_40367 = f5669(7.0); 
Value R3_40368 = element(G.ROOMS3_4952, kind3_40365); const Value t81335 = listOf(get(R3_40368, NM(160), SITE(51384))); Value L3_40369 = element(t81335, 0.0); Value W8_40370 = element(t81335, 1.0); Value H6_40371 = element(t81335, 2.0); bool open11_40372 = !truthy(H6_40371); double c2_40373 = 343.0; double d0_40374 = num(({ const Value t81336 = global(NM(39), SITE(51385)); ({ Arr* t81337 = array(1); spread(t81337, ({ const Value t81338 = get(R3_40368, NM(80), SITE(51386)); ({ const Value t81339[] = {Value(function(w5666, "", 2, {R3_40368}, 2))}; invoke(t81338, NM(41), SITE(51387), t81339, uint32_t(1)); }); })); const Value t81337r = invoke(t81336, NM(1696), SITE(51388), t81337->a, uint32_t(t81337->n)); keep(t81337); t81337r; }); })); double n3_40375 = std::ceil((num(rate_40366) * Jmax(0.12, (num(get(R3_40368, NM(1450), SITE(51389))) * 0.9)))); Value out9_40376 = listed({({ const Value t81340[] = {Value(n3_40375)}; construct(global(NM(490), SITE(51390)), t81340, uint32_t(1)); }), ({ const Value t81341[] = {Value(n3_40375)}; construct(global(NM(490), SITE(51391)), t81341, uint32_t(1)); })});
{ double x_40379 = (-2.0);
for (; (x_40379 <= 2.0); (x_40379 = (x_40379 + 1.0))) {
{ double y_40380 = (-2.0);
for (; (y_40380 <= 2.0); (y_40380 = (y_40380 + 1.0))) {
{ double z_40381 = (-2.0);
for (; (z_40381 <= 2.0); (z_40381 = (z_40381 + 1.0))) {
{
double b_40382 = ({ double t81346 = ({ double t81345 = std::fabs(x_40379); (t81345 + std::fabs(y_40380)); }); (t81346 + std::fabs(z_40381)); });
if (truthy(({ const bool t81352 = (!truthy(b_40382) || (b_40382 > 2.0)); t81352 ? Value(t81352) : ({ const bool t81351 = open11_40372; !t81351 ? Value(t81351) : ({ const Value t81350 = ({ const Value t81349 = ({ const Value t81348 = ({ const double t81347 = x_40379; truthy(t81347) ? Value(t81347) : Value((y_40380 > 0.0)); }); truthy(t81348) ? t81348 : Value((z_40381 > 0.0)); }); truthy(t81349) ? t81349 : Value((z_40381 < (-1.0))); }); truthy(t81350) ? t81350 : Value((y_40380 < (-1.0))); }); }); }))) {
continue;
}

Value p_40384 = listed({({ double t81353 = x_40379; f5667(t81353, element(get(R3_40368, NM(80), SITE(51392)), 0.0), L3_40369); }), ({ double t81354 = y_40380; f5667(t81354, element(get(R3_40368, NM(80), SITE(51393)), 1.0), W8_40370); }), (open11_40372 ? (truthy(z_40381) ? Value((-num(element(get(R3_40368, NM(80), SITE(51394)), 2.0)))) : element(get(R3_40368, NM(80), SITE(51395)), 2.0)) : ({ double t81355 = z_40381; f5667(t81355, element(get(R3_40368, NM(80), SITE(51396)), 2.0), H6_40371); }))}); Value d_40385 = ({ const Value t81356 = p_40384; ({ const Value t81357[] = {Value(function(w5668, "", 2, {R3_40368}, 2))}; invoke(t81356, NM(41), SITE(51397), t81357, uint32_t(1)); }); }); double far6_40386 = num(({ const Value t81358 = global(NM(39), SITE(51398)); ({ Arr* t81359 = array(1); spread(t81359, d_40385); const Value t81359r = invoke(t81358, NM(1696), SITE(51399), t81359->a, uint32_t(t81359->n)); keep(t81359); t81359r; }); })); double t_40387 = ((far6_40386 - d0_40374) / c2_40373); double g_40388 = ((({ Value t81360 = get(R3_40368, NM(2212), SITE(51400)); (num(t81360) * Jpow(num(get(R3_40368, NM(317), SITE(51401))), b_40382)); }) * d0_40374) / far6_40386); double side7_40389 = (num(element(d_40385, 0.0)) / far6_40386);
for (Walk t81361(listed({Value(0.0), Value(1.0)})); t81361.next();) { Value e_40395 = t81361.now();
{
double i_40396 = (((t_40387 + ((truthy(e_40395) ? (-side7_40389) : side7_40389) * 0.00025)) + 0.00025) * num(rate_40366)); double k_40397 = std::floor(i_40396); double f3_40398 = (i_40396 - k_40397);
double a2_40399 = (g_40388 * (1.0 + ((truthy(e_40395) ? side7_40389 : (-side7_40389)) * 0.35)));
for (Walk t81362(listed({listed({Value(k_40397), Value(((1.0 - f3_40398) * 0.6))}), listed({Value((k_40397 + 1.0)), Value(((0.4 * (1.0 - f3_40398)) + (0.6 * f3_40398)))}), listed({Value((k_40397 + 2.0)), Value((0.4 * f3_40398))})})); t81362.next();) { const Value t81363 = listOf(t81362.now()); Value j_40400 = element(t81363, 0.0); Value w_40401 = element(t81363, 1.0);
if (less(j_40400, Value(n3_40375), 0)) {
(void)({ const Value t81364 = element(out9_40376, e_40395); const Value t81365 = j_40400; const Value t81366 = element(t81364, t81365); const Value t81367 = add(t81366, Value((a2_40399 * num(w_40401)))); put(t81364, t81365, t81367); t81367; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_40368, NM(468), SITE(51402)))) {
for (Walk t81368(out9_40376); t81368.next();) { Value o_40402 = t81368.now();
{
double start3_40403 = ((2.2 * Jcbrt(((num(L3_40369) * num(W8_40370)) * num(H6_40371)))) / c2_40373);
double low9_40404 = 0.0; double sum5_40405 = 0.0;
Value tail3_40406 = ({ const Value t81369[] = {Value(n3_40375)}; construct(global(NM(490), SITE(51403)), t81369, uint32_t(1)); });
{ double i_40408 = std::floor((start3_40403 * num(rate_40366)));
for (; (i_40408 < n3_40375); (i_40408 = (i_40408 + 1.0))) {
{
double t_40409 = (i_40408 / num(rate_40366)); double a2_40410 = Jpow(10.0, (((-3.0) * t_40409) / num(get(R3_40368, NM(1450), SITE(51404))))); Value k_40411 = ({ const Value t81371[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_40409) * ({ double t81372 = (1.0 / num(get(R3_40368, NM(1483), SITE(51405)))); (t81372 - (1.0 / num(get(R3_40368, NM(1450), SITE(51406))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_4948, undefined, t81371, uint32_t(3)); });
(void)(low9_40404 = ({ double t81374 = low9_40404; (t81374 + (({ double t81373 = ((num(call(rnd5_40367, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t81373 - low9_40404); }) * num(k_40411))); }));
double v_40412 = ((({ double t81375 = low9_40404; (t81375 / std::sqrt((num(k_40411) / (2.0 - num(k_40411))))); }) * a2_40410) * Jmin(1.0, ((t_40409 - start3_40403) / 0.012)));
(void)({ const double t81376 = v_40412; put(tail3_40406, Value(i_40408), Value(t81376)); t81376; });
(void)(sum5_40405 = (sum5_40405 + (v_40412 * v_40412)));
}
} }
double g_40407 = ({ Value t81377 = get(R3_40368, NM(468), SITE(51407)); (num(t81377) / std::sqrt(sum5_40405)); });
{ double i_40413 = 0.0;
for (; (i_40413 < n3_40375); (i_40413 = (i_40413 + 1.0))) {
(void)({ const Value t81379 = o_40402; const Value t81380 = Value(i_40413); const Value t81381 = element(t81379, t81380); const Value t81382 = add(t81381, Value((num(element(tail3_40406, i_40413)) * g_40407))); put(t81379, t81380, t81382); t81382; });
} }
}
}
}
return out9_40376;
}
// function 167635
Value w5843(const Call& c) { (void)c;   Box* id_41109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_41107 = c.fn->held_()[1]; const Value key7_41108 = c.fn->held_()[2]; const Value set7_41110 = c.fn->held_()[3];  Value e_41115 = c[0]; 
(void)({ const Value t83019 = e_41115; invoke(t83019, NM(2311), SITE(52895), nullptr, uint32_t(0)); });
(void)(id_41109->v = get(e_41115, NM(2312), SITE(52896)));
{ try {
(void)({ const Value t83021 = el2_41107; ({ const Value t83022[] = {id_41109->v}; invoke(t83021, NM(2313), SITE(52897), t83022, uint32_t(1)); }); });
}
 catch (Thrown& t83020) { (void)t83020; 
} }
(void)f5842(e_41115, el2_41107, key7_41108, set7_41110);
return undefined;
}
// function 233
Value w5935(const Call& c) { (void)c;     Value a2_41337 = c[0]; Value b_41338 = c[1]; 
return add(a2_41337, b_41338);
}
// function 1195
Value w6034(const Call& c) { (void)c;   const double a2_41901 = num(c.fn->held_()[0]); const double b_41902 = num(c.fn->held_()[1]); const Value n3_41900 = c.fn->held_()[2];  Value __41903 = c[0]; Value i_41904 = c[1]; 
return Value((a2_41901 + ({ double t85591 = ((b_41902 - a2_41901) * num(i_41904)); (t85591 / (num(n3_41900) - 1.0)); })));
}
// channels 1573
Value w6064(const Call& c) { Globals& G = *now_; (void)c;     Value car3_41999 = c[0]; 
return ({ const Value t85988 = ({ const Value t85987[] = {car3_41999}; call(G.metric_135, undefined, t85987, uint32_t(1)); }); ({ const Value t85989[] = {Value(function(w6065, "", 1, {}, 2))}; invoke(t85988, NM(41), SITE(55835), t85989, uint32_t(1)); }); });
}
// still 1689
Value w6084(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42074 = c[0]; 
return Value((equal(c2_42074, get(G.C_114, NM(59), SITE(55948))) ? (1.0 - ({ Value t86116 = get(G.EYE_148, NM(81), SITE(55946)); (num(t86116) * (truthy(get(G.low_141, NM(2315), SITE(55947))) ? 1.0 : 0.72)); })) : 1.0));
}
// function 1727
Value w6098(const Call& c) { (void)c;   const double dot3_42106 = num(c.fn->held_()[0]); const double minus_42107 = num(c.fn->held_()[1]); const double n3_42105 = num(c.fn->held_()[2]);  Value a2_42115 = c[0]; Value c2_42116 = c[1]; 
return add(a2_42115, Value((equal(c2_42116, TX(2700)) ? dot3_42106 : (equal(c2_42116, TX(1363)) ? minus_42107 : n3_42105))));
}
// engineOf 4149
Value w6325(const Call& c) { Globals& G = *now_; (void)c;     Value i_43625 = c[0]; 
return (truthy(({ const bool t89833 = less(i_43625, Value((-10.0)), 0); !t89833 ? Value(t89833) : element(G.ROWS_160, i_43625); })) ? element(element(G.ROWS_160, i_43625), 1.0) : i_43625);
}
// function 5014
Value w6356(const Call& c) { (void)c;   const Value g_43842 = c.fn->held_()[0];  Value s2_43843 = c[0]; 
return ({ const Value t90139 = g_43842; ({ Arr* t90140 = array(1); spread(t90140, s2_43843); const Value t90140r = invoke(t90139, NM(234), SITE(58460), t90140->a, uint32_t(t90140->n)); keep(t90140); t90140r; }); });
}
// live 6174
Value w6452(const Call& c) { Globals& G = *now_; (void)c;     Value p_44384 = c[0]; Value S37_44385 = c[1]; Value D9_44386 = c[2]; Value v_44387 = c[3]; 
(void)({ const Value t91880 = p_44384; ({ const Value t91881[] = {get(v_44387, NM(57), SITE(59552)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t91882 = v_44387; ({ const Value t91883[] = {TX(5943), TX(5944)}; invoke(t91882, NM(205), SITE(59553), t91883, uint32_t(2)); }); }), TX(5945), made(SHAPE(1109), {Value(52.0)})}; invoke(t91880, NM(804), SITE(59554), t91881, uint32_t(7)); }); });
(void)({ const Value t91884 = p_44384; ({ const Value t91885[] = {get(v_44387, NM(881), SITE(59555)), Value(90.0), Value(59.5), Value(18.5), TX(5943), TX(5945), made(SHAPE(1110), {Value(3.0), Value(60.0)})}; invoke(t91884, NM(804), SITE(59556), t91885, uint32_t(7)); }); });
(void)({ const Value t91886 = p_44384; ({ const Value t91887[] = {get(v_44387, NM(2530), SITE(59557)), Value(90.0), Value(77.0), Value(8.4), TX(5946)}; invoke(t91886, NM(60), SITE(59558), t91887, uint32_t(5)); }); });
(void)({ const Value t91888 = p_44384; ({ const Value t91889[] = {Value(55.0), Value((-52.0)), ({ const Value t91890[] = {Value(((-70.0) + (140.0 * num(({ const Value t91891[] = {({ const Value t91892[] = {get(v_44387, NM(104), SITE(59559))}; call(G.water_182, undefined, t91892, uint32_t(1)); })}; call(G.clamp3_170, undefined, t91891, uint32_t(1)); })))))}; call(G.clk_171, undefined, t91890, uint32_t(1)); }), TX(5076), Value(18.0), Value(2.8), TX(5947), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t91888, NM(527), SITE(59560), t91889, uint32_t(9)); }); });
(void)({ const Value t91893 = p_44384; ({ const Value t91894[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(5948)}; invoke(t91893, NM(215), SITE(59561), t91894, uint32_t(4)); }); });
(void)({ const Value t91895 = p_44384; ({ const Value t91896[] = {Value(105.0), Value((-35.0)), ({ const Value t91897[] = {Value(((-70.0) + (140.0 * num(({ const Value t91898[] = {get(v_44387, NM(104), SITE(59562)), D9_44386}; call(G.fuel_183, undefined, t91898, uint32_t(2)); })))))}; call(G.clk_171, undefined, t91897, uint32_t(1)); }), TX(5076), Value(18.0), Value(2.8), TX(5947), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t91895, NM(527), SITE(59563), t91896, uint32_t(9)); }); });
(void)({ const Value t91899 = p_44384; ({ const Value t91900[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(5948)}; invoke(t91899, NM(215), SITE(59564), t91900, uint32_t(4)); }); });
(void)({ const Value t91901 = p_44384; ({ const Value t91902[] = {Value((-42.0)), Value(6.0), ({ const Value t91903 = p_44384; ({ const Value t91904[] = {S37_44385, get(v_44387, NM(28), SITE(59565))}; invoke(t91903, NM(1370), SITE(59566), t91904, uint32_t(2)); }); }), TX(5047), Value(80.0), Value(4.8), TX(5947), Value(0.0)}; invoke(t91901, NM(527), SITE(59567), t91902, uint32_t(8)); }); });
(void)({ const Value t91905 = p_44384; ({ const Value t91906[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(5949)}; invoke(t91905, NM(215), SITE(59568), t91906, uint32_t(4)); }); });
(void)({ const Value t91907 = p_44384; ({ const Value t91908[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(5950)}; invoke(t91907, NM(313), SITE(59569), t91908, uint32_t(5)); }); });
return undefined;
}
// back 6292
Value w6460(const Call& c) { Globals& G = *now_; (void)c;     Value p_44448 = c[0]; Value S37_44449 = c[1]; Value D9_44450 = c[2]; 
(void)({ const Value t92047 = p_44448; ({ const Value t92048[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t92049 = p_44448; ({ const Value t92050[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(5972), TX(5973), TX(5974)}; invoke(t92049, NM(1044), SITE(59654), t92050, uint32_t(7)); }); }), TX(5975), Value(1.2)}; invoke(t92047, NM(212), SITE(59655), t92048, uint32_t(8)); }); });
(void)({ const Value t92051 = p_44448; ({ const Value t92052[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(5976)}; invoke(t92051, NM(235), SITE(59656), t92052, uint32_t(5)); }); });
(void)({ const Value t92053 = p_44448; ({ const Value t92054[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(5976)}; invoke(t92053, NM(235), SITE(59657), t92054, uint32_t(5)); }); });
for (Walk t92055(listed({Value((-1.0)), Value(1.0)})); t92055.next();) { Value m3_44451 = t92055.now();
{ double i_44452 = 0.0;
for (; (i_44452 < 10.0); (i_44452 = (i_44452 + 1.0))) {
{
(void)({ const Value t92057 = p_44448; ({ const Value t92058[] = {Value(((num(m3_44451) * 119.0) - 16.0)), Value(((-45.0) + (i_44452 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(5977)}; invoke(t92057, NM(212), SITE(59658), t92058, uint32_t(6)); }); });
(void)({ const Value t92059 = p_44448; ({ const Value t92060[] = {Value(((num(m3_44451) * 119.0) - 15.0)), Value(((-41.0) + (i_44452 * 9.6))), Value(30.0), Value(1.0), TX(5978)}; invoke(t92059, NM(235), SITE(59659), t92060, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t92061 = p_44448; ({ const Value t92062[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t92063 = p_44448; ({ const Value t92064[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t92063, NM(1029), SITE(59660), t92064, uint32_t(3)); }); })}; invoke(t92061, NM(215), SITE(59661), t92062, uint32_t(4)); }); });
(void)({ const Value t92065 = p_44448; ({ const Value t92066[] = {Value(0.0), Value(0.0), Value(91.0), TX(5979)}; invoke(t92065, NM(215), SITE(59662), t92066, uint32_t(4)); }); });
(void)({ const Value t92067 = p_44448; ({ const Value t92068[] = {Value(0.0), Value(0.0), Value(89.0), TX(5980), TX(5981)}; invoke(t92067, NM(663), SITE(59663), t92068, uint32_t(5)); }); });
(void)({ const Value t92069 = p_44448; ({ const Value t92070[] = {S37_44449, Value(87.0), made(SHAPE(1145), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(5982), Value(0.0), TX(5982)}), TX(5983)})}; invoke(t92069, NM(2522), SITE(59664), t92070, uint32_t(3)); }); });
(void)({ const Value t92071 = p_44448; ({ const Value t92072[] = {S37_44449, get(S37_44449, NM(1080), SITE(59665)), get(S37_44449, NM(260), SITE(59666)), Value(87.6), Value(2.6), TX(5983)}; invoke(t92071, NM(883), SITE(59667), t92072, uint32_t(6)); }); });
(void)({ const Value t92073 = p_44448; ({ const Value t92074[] = {S37_44449, Value(65.0), Value(15.0), TX(5982), made(SHAPE(1170), {G.THIN_189, Value(1.0)})}; invoke(t92073, NM(2523), SITE(59668), t92074, uint32_t(5)); }); });
(void)({ const Value t92075 = p_44448; ({ const Value t92076[] = {Value(0.0), Value(0.0), Value(46.0), TX(5984)}; invoke(t92075, NM(215), SITE(59669), t92076, uint32_t(4)); }); });
(void)({ const Value t92077 = p_44448; ({ const Value t92078[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(5985)}; invoke(t92077, NM(313), SITE(59670), t92078, uint32_t(5)); }); });
(void)({ const Value t92079 = p_44448; ({ const Value t92080[] = {add(TX(5986), get(S37_44449, NM(2524), SITE(59671))), Value(2.0), Value(61.0), Value(7.6), TX(5987), made(SHAPE(1147), {TX(5486), Value(500.0), Value(52.0)})}; invoke(t92079, NM(570), SITE(59672), t92080, uint32_t(6)); }); });
(void)({ const Value t92081 = p_44448; ({ const Value t92082[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(5988), TX(5989)}; invoke(t92081, NM(212), SITE(59673), t92082, uint32_t(7)); }); });
(void)({ const Value t92083 = p_44448; ({ const Value t92084[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(5990), TX(5989)}; invoke(t92083, NM(212), SITE(59674), t92084, uint32_t(7)); }); });
return undefined;
}
// q2 6475
Value w6483(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_44531 = c.fn->held_()[0];  Value i_44537 = c[0]; Value f3_44538 = c[1]; 
return ({ const Value t92323 = p_44531; ({ Arr* t92324 = array(5); spread(t92324, element(get(self, NM(186), SITE(59842)), i_44537)); t92324->push(Value((-120.0))); t92324->push(Value(120.0)); t92324->push(f3_44538); t92324->push(TX(5491)); const Value t92324r = invoke(t92323, NM(2527), SITE(59843), t92324->a, uint32_t(t92324->n)); keep(t92324); t92324r; }); });
}
// function 6616
Value w6497(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_44589 = c.fn->held_()[0]; const Value S37_44587 = c.fn->held_()[1]; const Value p_44586 = c.fn->held_()[2];  Value i_44591 = c[0]; Value f4_44592 = c[1]; 
if (truthy(({ const Value t92528 = v_44589; ({ const Value t92529[] = {Value((num(f4_44592) * num(get(S37_44587, NM(260), SITE(59967)))))}; invoke(t92528, NM(190), SITE(59968), t92529, uint32_t(1)); }); }))) {
(void)({ const Value t92530 = self; ({ const Value t92531[] = {p_44586, f4_44592, (({ double t92532 = (num(f4_44592) * num(get(S37_44587, NM(260), SITE(59969)))); less(Value(t92532), get(S37_44587, NM(1080), SITE(59970)), 3); }) ? TX(6053) : TX(6061))}; invoke(t92530, NM(1582), SITE(59971), t92531, uint32_t(3)); }); });
}
return undefined;
}
// function 6902
Value w6533(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44725 = c.fn->held_()[0]; const Value S37_44726 = c.fn->held_()[1];  Value i_44730 = c[0]; Value f3_44731 = c[1]; 
return ({ const Value t92942 = self; ({ const Value t92943[] = {p_44725, f3_44731, (({ double t92944 = (num(f3_44731) * num(get(S37_44726, NM(260), SITE(60246)))); less(Value(t92944), get(S37_44726, NM(1080), SITE(60247)), 3); }) ? TX(6135) : TX(6136))}; invoke(t92942, NM(1582), SITE(60248), t92943, uint32_t(3)); }); });
}
// stall 9745
Value w6700(const Call& c) { Globals& G = *now_; (void)c;     Value K_45532 = c[0]; Value i_45533 = c[1]; Value T4_45534 = c[2]; 
const Value t94663 = T4_45534; needObject(t94663); Value r_45535 = get(t94663, NM(108), SITE(61619)); Value m3_45536 = get(T4_45534, NM(200), SITE(61620)); Value P14_45537 = ({ const Value t94664[] = {K_45532, get(T4_45534, NM(90), SITE(61621)), add(get(T4_45534, NM(33), SITE(61622)), Value(1.0)), m3_45536, get(T4_45534, NM(204), SITE(61623))}; call(G.pen_347, undefined, t94664, uint32_t(5)); }); Value wood4_45538 = ({ const Value t94665 = T4_45534; ({ const Value t94666[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t94665, NM(206), SITE(61624), t94666, uint32_t(1)); }); }); double w_45539 = (17.0 + (5.0 * num(({ const Value t94667[] = {Value(1.0)}; call(r_45535, undefined, t94667, uint32_t(1)); }))));
(void)({ Value t94669 = get(K_45532, NM(110), SITE(61625)); ({ const double t94668 = (less(m3_45536, Value(2.5), 1) ? 1.0 : 0.8); set(t94669, NM(144), Value(t94668), SITE(61626)); t94668; }); });
(void)({ const Value t94670 = P14_45537; ({ const Value t94671[] = {Value(0.0), Value((-0.3)), Value(w_45539), Value(2.2), wood4_45538}; invoke(t94670, NM(212), SITE(61627), t94671, uint32_t(5)); }); });
if (less(m3_45536, Value(2.0), 1)) {
{
Value l_45540 = Value(array());
{ double a2_45541 = 0.8;
for (; (a2_45541 < w_45539); (void)(a2_45541 = (a2_45541 + 0.8))) {
(void)({ const Value t94673 = l_45540; ({ const Value t94674[] = {listed({listed({Value(a2_45541), Value(0.0)}), listed({Value(a2_45541), Value(1.7)})})}; invoke(t94673, NM(5), SITE(61628), t94674, uint32_t(1)); }); });
} }
(void)({ const Value t94675 = P14_45537; ({ const Value t94676[] = {l_45540, ({ const Value t94677 = K_45532; ({ const Value t94678[] = {G.BLACK4_345, Value(0.22)}; invoke(t94677, NM(198), SITE(61629), t94678, uint32_t(2)); }); }), Value(0.6)}; invoke(t94675, NM(213), SITE(61630), t94676, uint32_t(3)); }); });
}
}
(void)({ const Value t94679 = P14_45537; ({ const Value t94680[] = {Value((w_45539 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t94681 = T4_45534; ({ const Value t94682[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t94681, NM(206), SITE(61631), t94682, uint32_t(1)); }); })}; invoke(t94679, NM(212), SITE(61632), t94680, uint32_t(5)); }); });
(void)({ const Value t94683[] = {K_45532, P14_45537, Value((-0.8)), Value((w_45539 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_45532, NM(307), SITE(61635)), Value(0.4), 1) ? ({ const Value t94684 = T4_45534; ({ const Value t94685[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t94684, NM(206), SITE(61633), t94685, uint32_t(1)); }); }) : ({ const Value t94686 = T4_45534; ({ const Value t94687[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t94686, NM(206), SITE(61634), t94687, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_349, undefined, t94683, uint32_t(9)); });
(void)({ const Value t94688 = P14_45537; ({ const Value t94689[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_45539 - 2.4)), Value(7.9)}), listed({Value((w_45539 - 2.6)), Value(7.2)})}), ({ const Value t94690 = T4_45534; ({ const Value t94691[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t94690, NM(206), SITE(61636), t94691, uint32_t(1)); }); })}; invoke(t94688, NM(211), SITE(61637), t94689, uint32_t(2)); }); });
if (less(({ const Value t94692[] = {Value(2.0)}; call(r_45535, undefined, t94692, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_45542 = 0.0;
for (; (e_45542 < 9.0); (e_45542 = (e_45542 + 1.0))) {
(void)({ const Value t94694 = P14_45537; ({ const Value t94695[] = {listed({listed({listed({Value(((w_45539 + 2.0) + (e_45542 * 1.8))), Value(0.0)}), listed({Value(((w_45539 + 2.0) + (e_45542 * 1.8))), Value(1.1)})})}), get(T4_45534, NM(204), SITE(61638)), Value(0.9)}; invoke(t94694, NM(213), SITE(61639), t94695, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 9929
Value w6728(const Call& c) { (void)c;     Value q2_45717 = c[0]; 
return element(q2_45717, 1.0);
}
// function 10682
Value w6786(const Call& c) { (void)c;   const Value l_45999 = c.fn->held_()[0]; const Value T4_46000 = c.fn->held_()[1];  Value p_46005 = c[0]; 
return listed({listed({Value(f6785(p_46005, l_45999, T4_46000)), Value((-0.2))}), listed({Value(f6785(p_46005, l_45999, T4_46000)), Value(1.05)})});
}
// day 11033
Value w6817(const Call& c) { (void)c;     Value e_46258 = c[0]; 
return Value(less(get(e_46258, NM(297), SITE(62769)), Value((-4.0)), 1));
}
// function 11632
Value w6865(const Call& c) { (void)c;     Value p_46510 = c[0]; 
return element(p_46510, 0.0);
}
// function 11704
Value w6876(const Call& c) { (void)c;   const Value foot7_46551 = c.fn->held_()[0]; const double h4_46547 = num(c.fn->held_()[1]); const Value i_46538 = c.fn->held_()[2]; const Value K_46537 = c.fn->held_()[3]; const double w_46548 = num(c.fn->held_()[4]);  Value a2_46571 = c[0]; 
return Value(({ double t97322 = f6870(a2_46571, h4_46547, i_46538); Jmax(t97322, f6872(a2_46571, i_46538, K_46537, w_46548)); }));
}
// plough 16261
Value w7182(const Call& c) { Globals& G = *now_; (void)c;     Value K_48654 = c[0]; Value q2_48655 = c[1]; Value T4_48656 = c[2]; 
Value doy_48657 = ({ const Value t103182[] = {K_48654}; call(G.doyOf_284, undefined, t103182, uint32_t(1)); }); bool on13_48658 = ((less(doy_48657, Value(250.0), 1) && less(doy_48657, Value(330.0), 0)) || (less(doy_48657, Value(66.0), 1) && less(doy_48657, Value(118.0), 0))); Value g_48659 = ({ const Value t103183[] = {K_48654, Value(80.0), Value(2.0), Value((num(({ const Value t103184 = T4_48656; ({ const Value t103185[] = {Value(1.0)}; invoke(t103184, NM(108), SITE(67199), t103185, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t103183, uint32_t(4)); }); Value X_48660 = ((on13_48658 && less(get(get(K_48654, NM(102), SITE(67203)), NM(468), SITE(67204)), Value(0.4), 0)) ? ({ Value t103186 = get(q2_48655, NM(64), SITE(67200)); add(t103186, get(g_48659, NM(0), SITE(67201))); }) : get(q2_48655, NM(64), SITE(67202))); Value d_48661 = get(g_48659, NM(96), SITE(67205));
(void)({ const Value t103187 = K_48654; ({ const Value t103188[] = {made(SHAPE(1221), {TX(1781), X_48660, d_48661, Value((on13_48658 ? 2.0 : 0.0)), Value(4.6), ({ Value t103189 = listed({TX(952), TX(6361), TX(6362)}); element(t103189, Jmod(std::fabs(num(get(q2_48655, NM(92), SITE(67206)))), 3.0)); }), get(g_48659, NM(1181), SITE(67207)), Value(less(get(get(K_48654, NM(154), SITE(67208)), NM(328), SITE(67209)), Value(1.0), 1))}), get(q2_48655, NM(88), SITE(67210)), get(T4_48656, NM(1418), SITE(67211))}; invoke(t103187, NM(1455), SITE(67212), t103188, uint32_t(3)); }); });
const Value t103192 = listOf(({ const Value t103190 = T4_48656; ({ const Value t103191[] = {Value((num(X_48660) - (num(d_48661) * 3.4)))}; invoke(t103190, NM(6), SITE(67213), t103191, uint32_t(1)); }); })); Value x_48662 = element(t103192, 0.0); Value y_48663 = element(t103192, 1.0); Value P14_48664 = ({ Value t103194 = ({ Obj* t103193 = object(3); copyInto(t103193, T4_48656); t103193->put(NM(0), x_48662); t103193->put(NM(33), y_48663); Value{t103193}; }); f92(K_48654, t103194, made(SHAPE(177), {d_48661})); });
(void)({ const Value t103195 = P14_48664; ({ const Value t103196[] = {({ Arr* t103197 = array(3); t103197->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t103197->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t103197, ({ const Value t103198 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103199[] = {Value(function(w7183, "", 1, {}, 2))}; invoke(t103198, NM(41), SITE(67214), t103199, uint32_t(1)); }); })); Value{t103197}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t103195, NM(213), SITE(67215), t103196, uint32_t(3)); }); });
if ((on13_48658 && less(get(get(K_48654, NM(154), SITE(67216)), NM(328), SITE(67217)), Value((-2.0)), 1))) {
{
const Value t103200 = K_48654; needObject(t103200); Value c2_48666 = get(t103200, NM(110), SITE(67218));
(void)({ const Value t103201 = c2_48666; invoke(t103201, NM(141), SITE(67219), nullptr, uint32_t(0)); });
{ double e_48667 = 0.0;
for (; (e_48667 < 11.0); (e_48667 = (e_48667 + 1.0))) {
(void)({ const Value t103203 = K_48654; ({ const Value t103204[] = {c2_48666, ({ const Value t103205 = P14_48664; ({ const Value t103206[] = {Value(({ double t103208 = ((-4.0) - (1.5 * e_48667)); (t103208 + (1.4 * std::sin(({ double t103207 = (num(get(K_48654, NM(105), SITE(67220))) * 0.9); (t103207 + (e_48667 * 2.0)); })))); }))}; invoke(t103205, NM(90), SITE(67221), t103206, uint32_t(1)); }); }), ({ const Value t103209 = P14_48664; ({ const Value t103210[] = {Value(({ double t103213 = (1.4 + (1.6 * num(({ const Value t103211[] = {get(q2_48655, NM(92), SITE(67222)), Value(e_48667)}; call(G.hash_29, undefined, t103211, uint32_t(2)); })))); (t103213 + (0.8 * std::sin(({ double t103212 = (num(get(K_48654, NM(105), SITE(67223))) * 1.3); (t103212 + e_48667); })))); }))}; invoke(t103209, NM(207), SITE(67224), t103210, uint32_t(1)); }); }), Value((0.5 * num(get(T4_48656, NM(200), SITE(67225))))), Value(({ double t103214 = (num(get(K_48654, NM(105), SITE(67226))) * 19.0); (t103214 + (e_48667 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t103203, NM(1463), SITE(67227), t103204, uint32_t(8)); }); });
} }
(void)({ const Value t103219 = ({ const Value t103215 = K_48654; ({ const Value t103216[] = {({ const Value t103217 = K_48654; ({ const Value t103218[] = {get(get(K_48654, NM(154), SITE(67228)), NM(204), SITE(67229)), G.WHITE2_275, Value((0.5 * num(get(get(K_48654, NM(154), SITE(67230)), NM(231), SITE(67231)))))}; invoke(t103217, NM(199), SITE(67232), t103218, uint32_t(3)); }); })}; invoke(t103215, NM(198), SITE(67233), t103216, uint32_t(1)); }); }); set(c2_48666, NM(140), t103219, SITE(67234)); t103219; });
(void)({ const double t103220 = 1.1; set(c2_48666, NM(144), Value(t103220), SITE(67235)); t103220; });
(void)({ const Value t103221 = c2_48666; invoke(t103221, NM(145), SITE(67236), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hexOf 18422
Value w7264(const Call& c) { (void)c;     Value h4_48947 = c[0]; 
return ({ const Value t103833 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t103834[] = {Value(function(w7265, "", 1, {h4_48947}, 2))}; invoke(t103833, NM(41), SITE(67546), t103834, uint32_t(1)); }); });
}
// function 19152
Value w7314(const Call& c) { (void)c;   const Value art2_49098 = c.fn->held_()[0];  Value e_49100 = c[0]; 
return ({ const bool t104297 = less(element(e_49100, 1.0), Value(0.0), 1); !t104297 ? Value(t104297) : ({ const bool t104296 = (!equal(Value(kindOf(element(e_49100, 0.0))), TX(1737)) || !truthy(art2_49098)); t104296 ? Value(t104296) : element(art2_49098, element(e_49100, 0.0)); }); });
}
// function 19289
Value w7324(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_49156 = c.fn->held_()[0];  Value o_49185 = c[0]; 
(void)({ const Value t104545 = self; ({ const Value t104546[] = {o_49185}; invoke(t104545, NM(638), SITE(68298), t104546, uint32_t(1)); }); });
(void)({ const Value t104547 = TX(304); set(o_49185, NM(504), t104547, SITE(68299)); t104547; });
(void)({ const bool t104548 = true; set(o_49185, NM(552), Value(t104548), SITE(68300)); t104548; });
(void)({ const Value t104549 = get(P14_49156, NM(552), SITE(68301)); set(o_49185, NM(884), t104549, SITE(68302)); t104549; });
return undefined;
}
// reach6 19438
double f7348(Value o_49281, Value T4_49274) { 
return std::fabs(({ Value t104827 = get(o_49281, NM(64), SITE(68583)); (num(t104827) - num(get(T4_49274, NM(64), SITE(68584)))); }));
}
// plan 20509
Value w7448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_49809 = get(self, NM(811), SITE(69895)); Value q2_49810 = get(T4_49809, NM(447), SITE(69896)); Value a2_49811 = get(self, NM(1416), SITE(69897)); Value fast_49812 = get(T4_49809, NM(930), SITE(69898)); double top2_49813 = ({ double t106063 = (truthy(fast_49812) ? 1.55 : 0.95); Jmin(t106063, (std::fabs(num(get(T4_49809, NM(150), SITE(69899)))) * 0.11)); }); double acc_49814 = (truthy(fast_49812) ? 2.6 : 1.05);
Value x_49815 = get(T4_49809, NM(906), SITE(69900)); Value u_49816 = get(T4_49809, NM(1441), SITE(69901));
{ double i_49817 = 0.0;
for (; ({ double t106065 = i_49817; (t106065 <= G.SEE_680); }); (i_49817 = (i_49817 + 1.0))) {
{
(void)({ double t106069 = i_49817; ({ const Value t106068 = ({ const Value t106066 = self; ({ const Value t106067[] = {x_49815, q2_49810}; invoke(t106066, NM(33), SITE(69902), t106067, uint32_t(2)); }); }); put(a2_49811, Value(t106069), t106068); t106068; }); });
{ double j_49818 = 0.0;
for (; (j_49818 < 2.0); (j_49818 = (j_49818 + 1.0))) {
{
double d_49819 = ({ Value t106071 = get(self, NM(2638), SITE(69903)); (num(t106071) - num(x_49815)); }); Value w_49820 = ({ const Value t106072[] = {Value((Jsign(d_49819) * Jmin((4.5 * std::fabs(d_49819)), std::sqrt(((1.7 * acc_49814) * std::fabs(d_49819)))))), Value((-top2_49813)), Value(top2_49813)}; call(G.clamp_25, undefined, t106072, uint32_t(3)); });
double b_49821 = (({ double t106073 = (((std::fabs(num(w_49820)) < std::fabs(num(u_49816))) || ((num(w_49820) * num(u_49816)) < 0.0)) ? Jmax(acc_49814, 2.2) : acc_49814); (t106073 * G.STEP2_679); }) / 2.0);
(void)(u_49816 = ({ Value t106075 = u_49816; add(t106075, ({ const Value t106074[] = {Value((num(w_49820) - num(u_49816))), Value((-b_49821)), Value(b_49821)}; call(G.clamp_25, undefined, t106074, uint32_t(3)); })); }));
(void)(x_49815 = ({ Value t106077 = x_49815; add(t106077, Value((({ Value t106076 = u_49816; (num(t106076) * G.STEP2_679); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// late 20656
Value w7460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49910 = c[0]; 
return ({ Value t106285 = ({ const Value t106282 = o_49910; Value t106281 = get(t106282, NM(1625), SITE(70106)); if (t106281.none()) { t106281 = Value((2.1 + (1.3 * num(({ const Value t106283 = get(self, NM(811), SITE(70108)); invoke(t106283, NM(1251), SITE(70109), nullptr, uint32_t(0)); }))))); set(t106282, NM(1625), t106281, SITE(70107)); } t106281; }); add(t106285, (less(get(o_49910, NM(11), SITE(70110)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t106284[] = {o_49910}; call(G.tailOf_666, undefined, t106284, uint32_t(1)); })) : Value(0.0))); });
}
// drink 22231
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value t_50472 = c[0]; 
Value u_50473 = ({ const Value t108226[] = {t_50472, Value(5.0), Value(1.4)}; call(G.tog_720, undefined, t108226, uint32_t(3)); });
return made(SHAPE(1321), {({ const Value t108227[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_50473}; call(G.mid2_721, undefined, t108227, uint32_t(3)); }), G.E_723, Value(((-0.35) * num(u_50473)))});
}
// sneeze 22249
Value w7547(const Call& c) { Globals& G = *now_; (void)c;     Value t_50482 = c[0]; 
Value a2_50483 = ({ const Value t108241[] = {t_50482, Value(0.1), Value(0.9)}; call(G.ease2_719, undefined, t108241, uint32_t(3)); }); double j_50484 = ({ Value t108244 = ({ const Value t108242[] = {t_50482, Value(1.0), Value(1.12)}; call(G.ease2_719, undefined, t108242, uint32_t(3)); }); (num(t108244) * (1.0 - num(({ const Value t108243[] = {t_50482, Value(1.3), Value(1.9)}; call(G.ease2_719, undefined, t108243, uint32_t(3)); })))); });
return made(SHAPE(1318), {Value(((((-0.12) * num(a2_50483)) * (1.0 - j_50484)) + (0.5 * j_50484))), ({ const Value t108245[] = {G.D2_722, listed({Value(0.13), Value(0.1)}), a2_50483}; call(G.mid2_721, undefined, t108245, uint32_t(3)); }), G.E_723, Value(((((-0.35) * num(a2_50483)) * (1.0 - j_50484)) + (0.5 * j_50484)))});
}
// glow 27513
Value w7834(const Call& c) { (void)c;   const Value css11_51292 = c.fn->held_()[0]; const Value L3_51294 = c.fn->held_()[1];  Value t109981 = c[0]; if (t109981.undef()) t109981 = Value(1.0); Value al_51298 = t109981; 
return ({ const Value t109982[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_51294, NM(189), SITE(73507))))) * num(al_51298)))}; call(css11_51292, undefined, t109982, uint32_t(2)); });
}
// function 27923
Value w7881(const Call& c) { (void)c;   const Value q2_51501 = c.fn->held_()[0];  Value e_51503 = c[0]; 
return Value(!equal(e_51503, q2_51501));
}
// function 32653
static Sleeper g7977(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_51787 = c.fn->held_()[0]; const Value c2_51788 = c.fn->held_()[1];  
while ((!truthy(get(a2_51787, NM(910), SITE(75164))) && !truthy(get(a2_51787, NM(933), SITE(75165))))) {
{
(void)({ const Value t111957 = ({ Value t111956 = get(a2_51787, NM(0), SITE(75166)); add(t111956, Value((num(get(a2_51787, NM(96), SITE(75167))) * 0.5))); }); set(c2_51788, NM(0), t111957, SITE(75168)); t111957; });
(void)({ const Value t111958 = get(a2_51787, NM(96), SITE(75169)); set(c2_51788, NM(96), t111958, SITE(75170)); t111958; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w7977(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7977(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32817
static Sleeper g7987(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51832 = c[0]; 
Value o_51833 = ({ const Value t112270 = S37_51832; ({ const Value t112271[] = {TX(675)}; invoke(t112270, NM(902), SITE(75400), t112271, uint32_t(1)); }); }); Value d_51834 = ({ const Value t112272 = S37_51832; ({ const Value t112273[] = {({ const Value t112274 = S37_51832; ({ const Value t112275[] = {TX(947), TX(503), TX(1125), TX(1260)}; invoke(t112274, NM(901), SITE(75401), t112275, uint32_t(4)); }); }), o_51833, made(SHAPE(178), {Value(false)})}; invoke(t112272, NM(903), SITE(75402), t112273, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112276 = o_51833; ({ const Value t112277[] = {Value((num(get(S37_51832, NM(0), SITE(75403))) - 2.5)), get(S37_51832, NM(88), SITE(75404))}; invoke(t112276, NM(900), SITE(75405), t112277, uint32_t(2)); }); })});
(void)({ const double t112278 = 1.0; set(o_51833, NM(96), Value(t112278), SITE(75406)); t112278; });
Value b_51835 = ({ const Value t112279 = S37_51832; ({ const Value t112280[] = {TX(936), get(o_51833, NM(0), SITE(75407)), get(S37_51832, NM(88), SITE(75408))}; invoke(t112279, NM(909), SITE(75409), t112280, uint32_t(3)); }); });
{ double i_51836 = 0.0;
for (; ({ double t112284 = i_51836; less(Value(t112284), ({ const Value t112282 = S37_51832; ({ const Value t112283[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t112282, NM(901), SITE(75410), t112283, uint32_t(3)); }); }), 0); }); (i_51836 = (i_51836 + 1.0))) {
{
(void)({ const bool t112285 = true; set(b_51835, NM(933), Value(t112285), SITE(75411)); t112285; });
(void)({ const bool t112286 = true; set(d_51834, NM(905), Value(t112286), SITE(75412)); t112286; });
(void)(co_await Each{({ const Value t112287 = o_51833; ({ const Value t112288[] = {TX(926), Value(1.2), made(SHAPE(101), {TX(936), TX(6474)})}; invoke(t112287, NM(904), SITE(75413), t112288, uint32_t(3)); }); })});
(void)({ const bool t112289 = false; set(b_51835, NM(933), Value(t112289), SITE(75414)); t112289; });
Value X_51837 = ({ Value t112292 = get(S37_51832, NM(0), SITE(75415)); add(t112292, ({ const Value t112290 = S37_51832; ({ const Value t112291[] = {Value(1.0), Value(3.0)}; invoke(t112290, NM(97), SITE(75416), t112291, uint32_t(2)); }); })); }); Value x02_51838 = get(o_51833, NM(0), SITE(75417));
(void)({ const Value t112293 = S37_51832; ({ const Value t112294[] = {({ const Value t112295 = Value(function(w7988, "", 0, {x02_51838, X_51837, b_51835}, 0)); call(t112295, undefined, nullptr, uint32_t(0)); })}; invoke(t112293, NM(291), SITE(75418), t112294, uint32_t(1)); }); });
(void)({ const Value t112296 = TX(753); set(o_51833, NM(95), t112296, SITE(75419)); t112296; });
(void)(co_await Each{({ const Value t112297 = d_51834; ({ const Value t112298[] = {X_51837, Value((num(get(S37_51832, NM(88), SITE(75420))) - 0.05)), made(SHAPE(175), {Value(4.2)})}; invoke(t112297, NM(900), SITE(75421), t112298, uint32_t(3)); }); })});
if (truthy(({ const Value t112299 = S37_51832; ({ const Value t112300[] = {Value(0.2)}; invoke(t112299, NM(584), SITE(75422), t112300, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t112301[] = {S37_51832, d_51834, Value(2.0)}; call(G.sniff_5737, undefined, t112301, uint32_t(3)); })});
}
}
(void)({ const bool t112302 = true; set(b_51835, NM(933), Value(t112302), SITE(75423)); t112302; });
(void)(co_await Each{({ const Value t112303 = d_51834; ({ const Value t112304[] = {add(get(o_51833, NM(0), SITE(75424)), Value(0.8)), Value((num(get(S37_51832, NM(88), SITE(75425))) - 0.05)), made(SHAPE(175), {Value(3.0)})}; invoke(t112303, NM(900), SITE(75426), t112304, uint32_t(3)); }); })});
if (truthy(({ const Value t112305 = S37_51832; ({ const Value t112306[] = {Value(0.4)}; invoke(t112305, NM(584), SITE(75427), t112306, uint32_t(1)); }); }))) {
(void)({ const Value t112307[] = {S37_51832, d_51834, Value((-20.0))}; call(G.bark_991, undefined, t112307, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t112308 = S37_51832; ({ const Value t112309[] = {Value(0.8)}; invoke(t112308, NM(837), SITE(75428), t112309, uint32_t(1)); }); })});
}
} }
(void)({ const bool t112310 = true; set(b_51835, NM(910), Value(t112310), SITE(75429)); t112310; });
(void)({ const bool t112311 = false; set(d_51834, NM(905), Value(t112311), SITE(75430)); t112311; });
(void)(co_await Each{({ const Value t112312 = o_51833; invoke(t112312, NM(906), SITE(75431), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7987(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7987(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33183
static Sleeper g8016(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51914 = c[0]; 
Value n3_51915 = ({ const Value t113024 = S37_51914; ({ const Value t113025[] = {Value(2.0), Value(3.0)}; invoke(t113024, NM(901), SITE(75926), t113025, uint32_t(2)); }); }); Value l_51916 = Value(array());
{ double i_51917 = 0.0;
for (; less(Value(i_51917), n3_51915, 0); (i_51917 = (i_51917 + 1.0))) {
{
Value a2_51918 = ({ const Value t113027 = S37_51914; ({ const Value t113028[] = {({ const Value t113029 = S37_51914; ({ const Value t113030[] = {TX(709), TX(877), TX(663)}; invoke(t113029, NM(901), SITE(75927), t113030, uint32_t(3)); }); }), TX(35)}; invoke(t113027, NM(902), SITE(75928), t113028, uint32_t(2)); }); });
(void)({ const Value t113031 = a2_51918; const Value t113033 = get(t113031, NM(0), SITE(75929)); const double t113034 = (num(t113033) - (i_51917 * 0.8)); set(t113031, NM(0), Value(t113034), SITE(75930)); t113034; });
(void)({ const Value t113035 = l_51916; ({ const Value t113036[] = {a2_51918}; invoke(t113035, NM(5), SITE(75931), t113036, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t113037 = S37_51914; ({ Arr* t113038 = array(1); spread(t113038, ({ const Value t113039 = l_51916; ({ const Value t113040[] = {Value(function(w8017, "", 2, {S37_51914}, 2))}; invoke(t113039, NM(41), SITE(75932), t113040, uint32_t(1)); }); })); const Value t113038r = invoke(t113037, NM(240), SITE(75933), t113038->a, uint32_t(t113038->n)); keep(t113038); t113038r; }); })});
(void)({ const Value t113041 = l_51916; ({ const Value t113042[] = {Value(function(w8018, "", 1, {}, 2))}; invoke(t113041, NM(12), SITE(75934), t113042, uint32_t(1)); }); });
{ double i_51922 = 0.0;
for (; (i_51922 < 3.0); (i_51922 = (i_51922 + 1.0))) {
{
(void)(co_await Each{({ const Value t113044 = S37_51914; ({ Arr* t113045 = array(2); t113045->push(({ const Value t113046 = element(l_51916, 0.0); ({ const Value t113047[] = {TX(982), Value(2.6), made(SHAPE(98), {TX(49)})}; invoke(t113046, NM(904), SITE(75935), t113047, uint32_t(3)); }); })); spread(t113045, ({ const Value t113050 = ({ const Value t113048 = l_51916; ({ const Value t113049[] = {Value(1.0)}; invoke(t113048, NM(197), SITE(75936), t113049, uint32_t(1)); }); }); ({ const Value t113051[] = {Value(function(w8019, "", 1, {S37_51914}, 2))}; invoke(t113050, NM(41), SITE(75937), t113051, uint32_t(1)); }); })); const Value t113045r = invoke(t113044, NM(240), SITE(75938), t113045->a, uint32_t(t113045->n)); keep(t113045); t113045r; }); })});
if (truthy(({ const Value t113052 = S37_51914; ({ const Value t113053[] = {Value(0.5)}; invoke(t113052, NM(584), SITE(75939), t113053, uint32_t(1)); }); }))) {
(void)({ const Value t113054 = S37_51914; ({ const Value t113055[] = {TX(924), Value((-20.0)), element(l_51916, 0.0)}; invoke(t113054, NM(884), SITE(75940), t113055, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t113056 = element(l_51916, 0.0); ({ const Value t113057[] = {TX(49), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t113056, NM(904), SITE(75941), t113057, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113058 = S37_51914; ({ Arr* t113059 = array(1); spread(t113059, ({ const Value t113060 = l_51916; ({ const Value t113061[] = {Value(function(w8020, "", 1, {}, 2))}; invoke(t113060, NM(41), SITE(75942), t113061, uint32_t(1)); }); })); const Value t113059r = invoke(t113058, NM(240), SITE(75943), t113059->a, uint32_t(t113059->n)); keep(t113059); t113059r; }); })});
co_return undefined;
}
Value w8016(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8016(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// car 34688
static Sleeper g8116(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t114451 = c[0]; if (t114451.undef()) t114451 = Value(object()); Value o_52248 = t114451; 
Value g_52249 = ({ const Value t114452 = get(get(self, NM(854), SITE(77018)), NM(1383), SITE(77019)); ({ const Value t114453[] = {({ Obj* t114454 = object(3); t114454->put(NM(479), Value(true)); t114454->put(NM(498), TX(1099)); copyInto(t114454, o_52248); Value{t114454}; })}; invoke(t114452, NM(2707), SITE(77020), t114453, uint32_t(1)); }); });
if (!truthy(g_52249)) {
co_return null;
}
(void)({ const Value t114455 = get(self, NM(1376), SITE(77021)); ({ const Value t114456[] = {g_52249}; invoke(t114455, NM(5), SITE(77022), t114456, uint32_t(1)); }); });
(void)({ const Value t114457 = self; set(g_52249, NM(1939), t114457, SITE(77023)); t114457; });
(void)(co_await Each{({ const Value t114458 = self; ({ const Value t114459[] = {Value(function(w8117, "", 0, {g_52249}, 2)), Value(75.0)}; invoke(t114458, NM(917), SITE(77024), t114459, uint32_t(2)); }); })});
if (less(get(g_52249, NM(104), SITE(77025)), Value(0.0), 0)) {
{
(void)({ const bool t114460 = false; set(g_52249, NM(479), Value(t114460), SITE(77026)); t114460; });
co_return null;
}
}
(void)(co_await Each{({ const Value t114461 = self; ({ const Value t114462[] = {Value(0.8)}; invoke(t114461, NM(837), SITE(77027), t114462, uint32_t(1)); }); })});
co_return ({ const Value t114463 = self; ({ const Value t114464[] = {g_52249}; invoke(t114463, NM(2727), SITE(77028), t114464, uint32_t(1)); }); });
}
Value w8116(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8116(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 36995
Value w8347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t116998 = c[0]; needObject(t116998); Value s2_53361 = get(t116998, NM(64), SITE(78977)); Value v_53362 = get(t116998, NM(150), SITE(78978)); Value time_53363 = get(t116998, NM(105), SITE(78979)); Value t116999 = get(t116998, NM(11), SITE(78980)); if (t116999.undef()) t116999 = Value(4.6); Value len_53364 = t116999; Value t117000 = get(t116998, NM(189), SITE(78981)); if (t117000.undef()) t117000 = Value(0.0); Value dark4_53365 = t117000; Value here3_53366 = get(t116998, NM(102), SITE(78982)); Value doy_53367 = get(t116998, NM(308), SITE(78983)); Value t117001 = get(t116998, NM(1376), SITE(78984)); if (t117001.undef()) t117001 = Value(array()); Value cars6_53368 = t117001; Value t117002 = get(t116998, NM(1318), SITE(78985)); if (t117002.undef()) t117002 = Value((-99.0)); Value alarm_53369 = t117002; Value t117003 = get(t116998, NM(459), SITE(78986)); if (t117003.undef()) t117003 = Value(false); Value over21_53370 = t117003; 
(void)({ const Value t117004 = over21_53370; set(self, NM(459), t117004, SITE(78987)); t117004; });
Value dt_53371 = (looseEqual(get(self, NM(104), SITE(78989)), null) ? Value(0.0) : ({ const Value t117005[] = {Value((num(time_53363) - num(get(self, NM(104), SITE(78988))))), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t117005, uint32_t(3)); })); bool jump_53372 = (looseEqual(get(self, NM(104), SITE(78990)), null) || (std::fabs((num(s2_53361) - num(get(self, NM(64), SITE(78991))))) > 400.0));
(void)({ const Value t117006 = time_53363; set(self, NM(104), t117006, SITE(78992)); t117006; });
(void)({ const Value t117007 = s2_53361; set(self, NM(64), t117007, SITE(78993)); t117007; });
(void)({ const Value t117008 = v_53362; set(self, NM(150), t117008, SITE(78994)); t117008; });
(void)({ const Value t117009 = dark4_53365; set(self, NM(189), t117009, SITE(78995)); t117009; });
(void)({ const Value t117010 = here3_53366; set(self, NM(102), t117010, SITE(78996)); t117010; });
(void)({ const Value t117011 = doy_53367; set(self, NM(308), t117011, SITE(78997)); t117011; });
if (!truthy(get(get(get(self, NM(30), SITE(78998)), NM(63), SITE(78999)), NM(2631), SITE(79000)))) {
return undefined;
}
Value R3_53373 = get(self, NM(184), SITE(79001)); double a2_53374 = std::floor(({ double t117012 = (num(s2_53361) - 900.0); (t117012 / G.CELL6_1071); })); double b_53375 = std::floor(({ Value t117013 = add(s2_53361, R3_53373); (num(t117013) / G.CELL6_1071); }));
{ double n3_53376 = a2_53374;
for (; (n3_53376 <= b_53375); (n3_53376 = (n3_53376 + 1.0))) {
{
Value p_53377 = ({ const Value t117015 = self; ({ const Value t117016[] = {Value(n3_53376)}; invoke(t117015, NM(807), SITE(79002), t117016, uint32_t(1)); }); });
if (truthy(({ const Value t117022 = ({ const bool t117019 = !truthy(p_53377); t117019 ? Value(t117019) : ({ const Value t117017 = get(self, NM(770), SITE(79003)); ({ const Value t117018[] = {Value(n3_53376)}; invoke(t117017, NM(10), SITE(79004), t117018, uint32_t(1)); }); }); }); truthy(t117022) ? t117022 : ({ const Value t117020 = get(self, NM(840), SITE(79005)); ({ const Value t117021[] = {Value(n3_53376)}; invoke(t117020, NM(10), SITE(79006), t117021, uint32_t(1)); }); }); }))) {
continue;
}
double d_53378 = (num(get(p_53377, NM(64), SITE(79007))) - num(s2_53361));
if ((less(Value(d_53378), R3_53373, 1) || ((d_53378 < (-60.0)) && !jump_53372))) {
continue;
}
if ((d_53378 < Jmin(400.0, (num(R3_53373) * 0.6)))) {
{
(void)({ const Value t117023 = get(self, NM(840), SITE(79008)); ({ const Value t117024[] = {Value(n3_53376), Value(1.0)}; invoke(t117023, NM(162), SITE(79009), t117024, uint32_t(2)); }); });
continue;
}
}
Value g_53379 = ({ const Value t117025 = self; ({ const Value t117026[] = {p_53377}; invoke(t117025, NM(1170), SITE(79010), t117026, uint32_t(1)); }); });
if (truthy(g_53379)) {
(void)({ const Value t117027 = get(self, NM(770), SITE(79011)); ({ const Value t117028[] = {Value(n3_53376), g_53379}; invoke(t117027, NM(162), SITE(79012), t117028, uint32_t(2)); }); });
} else {
(void)({ const Value t117029 = get(self, NM(840), SITE(79013)); ({ const Value t117030[] = {Value(n3_53376), Value(1.0)}; invoke(t117029, NM(162), SITE(79014), t117030, uint32_t(2)); }); });
}
}
} }
for (Walk t117031(({ const Value t117032 = get(self, NM(840), SITE(79015)); invoke(t117032, NM(421), SITE(79016), nullptr, uint32_t(0)); })); t117031.next();) { Value n3_53380 = t117031.now();
if (({ double t117034 = std::fabs((({ Value t117033 = add(n3_53380, Value(0.5)); (num(t117033) * G.CELL6_1071); }) - num(s2_53361))); (t117034 > (G.CELL6_1071 * 1.5)); })) {
(void)({ const Value t117035 = get(self, NM(840), SITE(79017)); ({ const Value t117036[] = {n3_53380}; invoke(t117035, NM(476), SITE(79018), t117036, uint32_t(1)); }); });
}
}
for (Walk t117037(get(self, NM(770), SITE(79019))); t117037.next();) { const Value t117038 = listOf(t117037.now()); Value n3_53381 = element(t117038, 0.0); Value g_53382 = element(t117038, 1.0);
{
if (({ double t117039 = std::fabs((num(get(g_53382, NM(64), SITE(79020))) - num(s2_53361))); less(Value(t117039), add(R3_53373, Value(900.0)), 1); })) {
{
(void)({ const Value t117040 = get(self, NM(770), SITE(79021)); ({ const Value t117041[] = {n3_53381}; invoke(t117040, NM(476), SITE(79022), t117041, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t117042 = self; ({ const Value t117043[] = {g_53382, dt_53371, s2_53361, v_53362, len_53364, cars6_53368, Value(((num(time_53363) - num(alarm_53369)) < 4.0))}; invoke(t117042, NM(1430), SITE(79023), t117043, uint32_t(7)); }); });
}
}
return undefined;
}
// make3 41487
Value w8429(const Call& c) { (void)c;     Value s2_53758 = c[0]; Value ax2_53759 = c[1]; Value voids_53760 = c[2]; 
if (!truthy(s2_53758)) {
return null;
}
Value p_53761 = construct(global(NM(348), SITE(79507)), nullptr, uint32_t(0));
for (Walk t117803((truthy(({ const Value t117804 = global(NM(136), SITE(79508)); ({ const Value t117805[] = {s2_53758}; invoke(t117804, NM(1446), SITE(79509), t117805, uint32_t(1)); }); })) ? s2_53758 : listed({s2_53758}))); t117803.next();) { Value q2_53762 = t117803.now();
(void)f1524(p_53761, q2_53762, ax2_53759, voids_53760);
}
return p_53761;
}
// bottles 43253
Value w8494(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1367;
}
// function 43394
Value w8560(const Call& c) { (void)c;     Value i_53919 = c[0]; 
return Value(equal(get(i_53919, NM(9), SITE(79718)), TX(45)));
}
// dab 43679
Value w8623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54227 = c[0]; Value o_54228 = c[1]; Value r_54229 = c[2]; Value long3_54230 = c[3]; Value id_54231 = c[4]; 
Value p_54232 = Value(array()); double n3_54233 = 7.0;
{ double i_54234 = 0.0;
for (; (i_54234 < n3_54233); (i_54234 = (i_54234 + 1.0))) {
{
double a2_54235 = ((({ double t118746 = i_54234; (t118746 + (0.3 * num(({ const Value t118744 = self; ({ const Value t118745[] = {Value(204.0), id_54231, Value(i_54234)}; invoke(t118744, NM(167), SITE(79971), t118745, uint32_t(3)); }); })))); }) / n3_54233) * 6.283); double q2_54236 = (num(r_54229) * (0.74 + (0.42 * num(({ const Value t118747 = self; ({ const Value t118748[] = {Value(205.0), id_54231, Value(i_54234)}; invoke(t118747, NM(167), SITE(79972), t118748, uint32_t(3)); }); })))));
(void)({ const Value t118749 = p_54232; ({ const Value t118750[] = {listed({add(X_54227, Value(((std::cos(a2_54235) * q2_54236) * num(long3_54230)))), add(o_54228, Value((num(({ const Value t118751[] = {Value(a2_54235)}; call(G.sin8_1191, undefined, t118751, uint32_t(1)); })) * q2_54236)))})}; invoke(t118749, NM(5), SITE(79973), t118750, uint32_t(1)); }); });
}
} }
return p_54232;
}
// bumps 43763
Value w8639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54322 = c[0]; Value b_54323 = c[1]; 
Value out9_54324 = Value(array());
{ Box* j_54325 = box(({ const Value t118909[] = {Value((num(a2_54322) / G.CELL7_1182))}; call(G.floor4_1186, undefined, t118909, uint32_t(1)); }));
for (bool t118908 = false;; t118908 = true) { if (t118908) { j_54325 = box(j_54325->v); (j_54325->v = Value((num(j_54325->v) + 1.0)));
 } if (!less(Value(({ Value t118910 = j_54325->v; (num(t118910) * G.CELL7_1182); })), b_54323, 0)) break;
for (Walk t118911(({ const Value t118912 = self; ({ const Value t118913[] = {get(self, NM(779), SITE(80014)), j_54325->v, Value(function(w8640, "", 0, {Value(reinterpret_cast<uint64_t>(j_54325), 0), self}, 2)), Value(200.0)}; invoke(t118912, NM(619), SITE(80015), t118913, uint32_t(4)); }); })); t118911.next();) { Value s2_54333 = t118911.now();
if (((less(s2_54333, a2_54322, 3) && less(s2_54333, b_54323, 0)) && (!truthy(lengthOf(out9_54324, SITE(80016))) || ((num(s2_54333) - num(({ const Value t118914 = out9_54324; ({ const Value t118915[] = {Value((-1.0))}; invoke(t118914, NM(6), SITE(80017), t118915, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t118916 = out9_54324; ({ const Value t118917[] = {s2_54333}; invoke(t118916, NM(5), SITE(80018), t118917, uint32_t(1)); }); });
}
}
} }
return out9_54324;
}
// function 43860
Value w8656(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_54389 = c.fn->held_()[0]; const Value k_54390 = c.fn->held_()[1]; Box* n3_54391 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t118970 = c[0]; if (t118970.undef()) t118970 = Value(0.0); Value a2_54392 = t118970; Value t118971 = c[1]; if (t118971.undef()) t118971 = Value(1.0); Value b_54393 = t118971; 
return add(a2_54392, Value(({ double t118973 = (num(b_54393) - num(a2_54392)); (t118973 * num(({ const Value t118972[] = {seed2_54389, k_54390, (n3_54391->v = Value((num(n3_54391->v) + 1.0)))}; call(G.hash_29, undefined, t118972, uint32_t(3)); }))); })));
}
// function 46677
Value w8825(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55481 = c.fn->held_()[0]; const Value here3_55482 = c.fn->held_()[1]; const Value L3_55483 = c.fn->held_()[2]; const Value st4_55489 = c.fn->held_()[3]; const Value P14_55486 = c.fn->held_()[4]; const Value h4_55488 = c.fn->held_()[5];   
(void)({ const Value t121791 = c2_55481; invoke(t121791, NM(141), SITE(81973), nullptr, uint32_t(0)); });
(void)({ const Value t121792 = c2_55481; ({ const Value t121793[] = {Value(0.0), Value(0.7)}; invoke(t121792, NM(148), SITE(81974), t121793, uint32_t(2)); }); });
(void)({ const Value t121794 = c2_55481; ({ const Value t121795[] = {Value(0.0), Value(2.3)}; invoke(t121794, NM(147), SITE(81975), t121795, uint32_t(2)); }); });
(void)({ const Value t121796 = c2_55481; invoke(t121796, NM(145), SITE(81976), nullptr, uint32_t(0)); });
{
double F6_55521 = ({ Value t121800 = ({ const Value t121797[] = {get(here3_55482, NM(468), SITE(81977)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t121797, uint32_t(3)); }); Value t121801 = ({ const Value t121798[] = {get(L3_55483, NM(189), SITE(81978)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t121798, uint32_t(3)); }); Jmax(Jmax(num(t121800), num(t121801)), num(({ const Value t121799[] = {st4_55489, Value(0.08), Value(0.18)}; call(G.ease_28, undefined, t121799, uint32_t(3)); }))); });
(void)({ const Value t121802 = c2_55481; ({ const Value t121803[] = {Value(0.0), Value((1.9 - (0.45 * F6_55521)))}; invoke(t121802, NM(165), SITE(81979), t121803, uint32_t(2)); }); });
(void)({ const Value t121804[] = {c2_55481, ({ const Value t121805[] = {Value(1.2), Value(0.15), Value(F6_55521)}; call(G.mix_26, undefined, t121805, uint32_t(3)); }), ({ const Value t121806[] = {Value(0.5), Value(1.05), Value(F6_55521)}; call(G.mix_26, undefined, t121806, uint32_t(3)); })}; call(G.awning_1315, undefined, t121804, uint32_t(3)); });
(void)({ const Value t121809 = ({ const Value t121807[] = {(less(({ const Value t121808[] = {Value(4.0)}; call(h4_55488, undefined, t121808, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_55486, undefined, t121807, uint32_t(1)); }); set(c2_55481, NM(49), t121809, SITE(81980)); t121809; });
(void)({ const Value t121810 = c2_55481; invoke(t121810, NM(143), SITE(81981), nullptr, uint32_t(0)); });
(void)({ const Value t121811 = c2_55481; invoke(t121811, NM(145), SITE(81982), nullptr, uint32_t(0)); });
}
return undefined;
}
// pieces 46870
Value w8836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55567 = c[0]; Value A3_55568 = c[1]; 
Value out9_55569 = Value(array()); const Value t122065 = K_55567; needObject(t122065); Value here3_55570 = get(t122065, NM(102), SITE(82175)); Value world_55571 = get(t122065, NM(101), SITE(82176)); Value time_55572 = get(t122065, NM(105), SITE(82177));
if (truthy(get(here3_55570, NM(432), SITE(82178)))) {
return out9_55569;
}
for (Walk t122066(get(self, NM(168), SITE(82179))); t122066.next();) { Value e_55573 = t122066.now();
if (less(get(e_55573, NM(88), SITE(82180)), Value(45.0), 0)) {
(void)({ const Value t122067 = out9_55569; ({ const Value t122068[] = {listed({get(e_55573, NM(88), SITE(82181)), Value(function(w8837, "", 0, {K_55567, e_55573, self}, 2))})}; invoke(t122067, NM(5), SITE(82182), t122068, uint32_t(1)); }); });
}
}
for (Walk t122069(get(A3_55568, NM(961), SITE(82183))); t122069.next();) { Value o_55574 = t122069.now();
if (!truthy(get(o_55574, NM(835), SITE(82184)))) {
{
Value z_55575 = ({ const Value t122070 = A3_55568; ({ const Value t122071[] = {o_55574}; invoke(t122070, NM(1384), SITE(82185), t122071, uint32_t(1)); }); });
(void)({ const Value t122072 = out9_55569; ({ const Value t122073[] = {listed({Value((num(z_55575) - 0.015)), Value(function(w8838, "", 0, {K_55567, o_55574, z_55575, self}, 2))})}; invoke(t122072, NM(5), SITE(82186), t122073, uint32_t(1)); }); });
}
}
}
(void)({ const Value t122074 = self; ({ const Value t122075[] = {K_55567, out9_55569}; invoke(t122074, NM(2803), SITE(82187), t122075, uint32_t(2)); }); });
(void)({ const Value t122076 = self; ({ const Value t122077[] = {K_55567, out9_55569}; invoke(t122076, NM(2804), SITE(82188), t122077, uint32_t(2)); }); });
return out9_55569;
}
// wiper 46916
Value w8841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55595 = c[0]; Value g_55596 = c[1]; Value m3_55597 = c[2]; Value u_55598 = c[3]; Value t122137 = c[4]; if (t122137.undef()) t122137 = Value(1.0); Value a2_55599 = t122137; 
if (less(a2_55599, Value(0.02), 0)) {
return undefined;
}
const Value t122138 = K_55595; needObject(t122138); Value c2_55600 = get(t122138, NM(110), SITE(82251)); Value was_55601 = get(c2_55600, NM(163), SITE(82252)); double k_55602 = (0.22 + (0.6 * num(u_55598))); double x02_55603 = (num(add(element(g_55596, 0.0), Value(0.03))) * num(m3_55597)); double y02_55604 = ((-num(add(element(g_55596, 1.0), Value(0.02)))) * num(m3_55597)); double x12_55605 = ({ double t122140 = (num(({ const Value t122139[] = {element(g_55596, 0.0), element(g_55596, 2.0), Value(k_55602)}; call(G.mix_26, undefined, t122139, uint32_t(3)); })) * num(m3_55597)); (t122140 + (0.05 * num(m3_55597))); }); double y12_55606 = ({ double t122142 = ((-num(({ const Value t122141[] = {element(g_55596, 1.0), element(g_55596, 3.0), Value(k_55602)}; call(G.mix_26, undefined, t122141, uint32_t(3)); }))) * num(m3_55597)); (t122142 - (0.05 * num(m3_55597))); });
(void)({ const double t122143 = (num(was_55601) * num(a2_55599)); set(c2_55600, NM(163), Value(t122143), SITE(82253)); t122143; });
(void)({ const Value t122146 = ({ const Value t122144 = K_55595; ({ const Value t122145[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t122144, NM(198), SITE(82254), t122145, uint32_t(2)); }); }); set(c2_55600, NM(140), t122146, SITE(82255)); t122146; });
(void)({ const double t122147 = Jmax(1.5, (0.07 * num(m3_55597))); set(c2_55600, NM(144), Value(t122147), SITE(82256)); t122147; });
(void)({ const Value t122148 = TX(72); set(c2_55600, NM(139), t122148, SITE(82257)); t122148; });
(void)({ const Value t122149 = c2_55600; invoke(t122149, NM(141), SITE(82258), nullptr, uint32_t(0)); });
(void)({ const Value t122150 = c2_55600; ({ const Value t122151[] = {Value(x02_55603), Value(y02_55604)}; invoke(t122150, NM(148), SITE(82259), t122151, uint32_t(2)); }); });
(void)({ const Value t122152 = c2_55600; ({ const Value t122153[] = {Value(x12_55605), Value(y12_55606)}; invoke(t122152, NM(147), SITE(82260), t122153, uint32_t(2)); }); });
(void)({ const Value t122154 = c2_55600; invoke(t122154, NM(145), SITE(82261), nullptr, uint32_t(0)); });
(void)({ const Value t122155 = get(K_55595, NM(205), SITE(82262)); set(c2_55600, NM(140), t122155, SITE(82263)); t122155; });
(void)({ const double t122156 = 0.7; set(c2_55600, NM(144), Value(t122156), SITE(82264)); t122156; });
(void)({ const Value t122157 = c2_55600; invoke(t122157, NM(145), SITE(82265), nullptr, uint32_t(0)); });
(void)({ const Value t122158 = was_55601; set(c2_55600, NM(163), t122158, SITE(82266)); t122158; });
return undefined;
}
// P22 48063
Value w8929(const Call& c) { Globals& G = *now_; (void)c;     Value d_56610 = c[0]; 
Value q2_56611 = ({ const Value t123961 = G.paths_1334; ({ const Value t123962[] = {d_56610}; invoke(t123961, NM(159), SITE(83807), t123962, uint32_t(1)); }); });
if (!truthy(q2_56611)) {
(void)({ const Value t123963 = G.paths_1334; ({ const Value t123964[] = {d_56610, (q2_56611 = ({ const Value t123965[] = {d_56610}; construct(global(NM(348), SITE(83808)), t123965, uint32_t(1)); }))}; invoke(t123963, NM(162), SITE(83809), t123964, uint32_t(2)); }); });
}
return q2_56611;
}
// plan 49101
Value w9063(const Call& c) { (void)c;     Value i_57061 = c[0]; Value wide4_57062 = c[1]; Value G15_57063 = c[2]; 
return made(SHAPE(1517), {Value(array()), Value(object()), get(G15_57063, NM(110), SITE(84491)), Value((num(get(G15_57063, NM(110), SITE(84492))) - 2.3)), add(get(G15_57063, NM(110), SITE(84493)), Value(2.3)), add(get(G15_57063, NM(110), SITE(84494)), Value(2.6)), add(get(G15_57063, NM(110), SITE(84495)), Value(0.5))});
}
// put6 49786
Value w9106(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_57195 = c.fn->held_()[0]; const Value dir_57201 = c.fn->held_()[1]; const Value rnd5_57204 = c.fn->held_()[2]; const Value ds_57198 = c.fn->held_()[3]; const Value col_57200 = c.fn->held_()[4];  Value o_57212 = c[0]; 
if (({ Value t125454 = lengthOf(get(self, NM(168), SITE(84647)), SITE(84648)); less(t125454, Value((G.MOST6_1444 + 190.0)), 0); })) {
(void)({ const Value t125455 = get(self, NM(168), SITE(84649)); ({ const Value t125456[] = {({ Obj* t125457 = object(10); t125457->put(NM(90), Value((num(X_57195) - ((num(dir_57201) * num(call(rnd5_57204, undefined, nullptr, uint32_t(0)))) * num(ds_57198))))); t125457->put(NM(167), Value((0.06 + (0.1 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0))))))); t125457->put(NM(104), Value(0.0)); t125457->put(NM(1289), Value(false)); t125457->put(NM(9), TX(6952)); t125457->put(NM(156), col_57200); t125457->put(NM(201), call(rnd5_57204, undefined, nullptr, uint32_t(0))); t125457->put(NM(97), Value(Jmod(({ const Value t125458 = self; const double t125460 = num(get(t125458, NM(97), SITE(84650))); const double t125461 = (t125460 + 1.0); set(t125458, NM(97), Value(t125461), SITE(84651)); t125460; }), 3.0))); t125457->put(NM(64), Value(1.0)); copyInto(t125457, o_57212); Value{t125457}; })}; invoke(t125455, NM(5), SITE(84652), t125456, uint32_t(1)); }); });
}
return undefined;
}
// den 51331
Value w9179(const Call& c) { (void)c;     Value k_57591 = c[0]; Value v_57592 = c[1]; Value c2_57593 = c[2]; 
return (less(k_57591, Value(0.0), 1) ? ({ const Value t126194 = v_57592; ({ const Value t126195[] = {Value(function(w9180, "", 2, {c2_57593, k_57591}, 2))}; invoke(t126194, NM(41), SITE(85179), t126195, uint32_t(1)); }); }) : v_57592);
}
// spread 51949
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_57957 = c[0]; Value i_57958 = c[1]; Value k_57959 = c[2]; 
Value a2_57960 = ({ Value t126911 = ({ double t126909 = (num(i_57958) * 0.6180339887); add(Value(t126909), ({ const Value t126908[] = {seed2_57957, Value(966.0), k_57959}; call(G.hash_29, undefined, t126908, uint32_t(3)); })); }); add(t126911, Value((0.07 * (num(({ const Value t126910[] = {seed2_57957, Value(967.0), i_57958}; call(G.hash_29, undefined, t126910, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_57960) - std::floor(num(a2_57960))));
}
// function 56178
Value w9260(const Call& c) { (void)c;     const Value t127164 = listOf(c[0]); Value x_58090 = element(t127164, 0.0); Value y_58091 = element(t127164, 1.0); 
return listed({x_58090, y_58091});
}
// twincastles 56672
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value K_58387 = c[0]; Value i_58388 = c[1]; Value T4_58389 = c[2]; 
Value g_58390 = ({ const Value t128060 = K_58387; ({ const Value t128061[] = {Value(0.5), get(T4_58389, NM(200), SITE(86270))}; invoke(t128060, NM(356), SITE(86271), t128061, uint32_t(2)); }); }); Value P14_58391 = f92(K_58387, T4_58389, made(SHAPE(1233), {g_58390, Value((less(({ const Value t128062 = T4_58389; ({ const Value t128063[] = {Value(1.0)}; invoke(t128062, NM(108), SITE(86272), t128063, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_58392 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_58393 = ({ const Value t128064[] = {K_58387, get(i_58388, NM(88), SITE(86273)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__435, undefined, t128064, uint32_t(4)); }); Value green4_58394 = ({ const Value t128065[] = {K_58387, get(i_58388, NM(88), SITE(86274)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__435, undefined, t128065, uint32_t(3)); });
for (Walk t128066(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t128066.next();) { const Value t128067 = listOf(t128066.now()); Value a2_58395 = element(t128067, 0.0); Value w_58396 = element(t128067, 1.0); Value h4_58397 = element(t128067, 2.0);
{
double flat10_58398 = (num(w_58396) * 0.4); Value l_58400 = listed({listed({Value((num(a2_58395) - num(w_58396))), Value((-16.0))})});
{ double e_58406 = 0.0;
for (; (e_58406 <= 40.0); (e_58406 = (e_58406 + 1.0))) {
{
double x_58407 = ({ double t128070 = (num(a2_58395) - num(w_58396)); (t128070 + (({ double t128069 = (2.0 * num(w_58396)); (t128069 * e_58406); }) / 40.0)); });
(void)({ const Value t128071 = l_58400; ({ const Value t128072[] = {listed({Value(x_58407), Value(f9295(Value(x_58407), a2_58395, flat10_58398, w_58396, h4_58397, i_58388))})}; invoke(t128071, NM(5), SITE(86275), t128072, uint32_t(1)); }); });
}
} }
(void)({ const Value t128073 = l_58400; ({ const Value t128074[] = {listed({add(a2_58395, w_58396), Value((-16.0))})}; invoke(t128073, NM(5), SITE(86276), t128074, uint32_t(1)); }); });
(void)({ const Value t128075 = P14_58391; ({ const Value t128076[] = {l_58400, rock3_58393}; invoke(t128075, NM(211), SITE(86277), t128076, uint32_t(2)); }); });
(void)({ const Value t128077 = P14_58391; ({ const Value t128078[] = {({ Arr* t128079 = array(5); t128079->push(listed({add(a2_58395, Value((flat10_58398 * 0.4))), Value((num(h4_58397) - 8.0))})); spread(t128079, ({ const Value t128080 = l_58400; ({ const Value t128081[] = {Value(function(w9296, "", 1, {a2_58395, Value(flat10_58398)}, 2))}; invoke(t128080, NM(4), SITE(86278), t128081, uint32_t(1)); }); })); t128079->push(listed({add(a2_58395, w_58396), Value((-14.0))})); t128079->push(listed({add(a2_58395, Value((num(w_58396) * 0.3))), Value((-14.0))})); t128079->push(listed({add(a2_58395, Value((flat10_58398 * 0.7))), Value((num(h4_58397) * 0.4))})); Value{t128079}; }), Value(0.13)}; invoke(t128077, NM(218), SITE(86279), t128078, uint32_t(2)); }); });
Value g__58401 = listed({listed({Value((num(a2_58395) - num(w_58396))), Value((-16.0))})});
{ double e_58409 = 0.0;
for (; (e_58409 <= 24.0); (e_58409 = (e_58409 + 1.0))) {
{
double x_58410 = ({ double t128084 = (num(a2_58395) - num(w_58396)); (t128084 + (({ double t128083 = (2.0 * num(w_58396)); (t128083 * e_58409); }) / 24.0)); });
(void)({ const Value t128085 = g__58401; ({ const Value t128086[] = {listed({Value(x_58410), Value(({ double t128088 = f9295(Value(x_58410), a2_58395, flat10_58398, w_58396, h4_58397, i_58388); Jmin(t128088, ((num(h4_58397) * (0.2 + (0.26 * num(({ const Value t128087[] = {get(i_58388, NM(86), SITE(86280)), Value(e_58409), add(a2_58395, Value(7.0))}; call(G.hash_29, undefined, t128087, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t128085, NM(5), SITE(86281), t128086, uint32_t(1)); }); });
}
} }
(void)({ const Value t128089 = g__58401; ({ const Value t128090[] = {listed({add(a2_58395, w_58396), Value((-16.0))})}; invoke(t128089, NM(5), SITE(86282), t128090, uint32_t(1)); }); });
(void)({ const Value t128091 = P14_58391; ({ const Value t128092[] = {g__58401, green4_58394, Value(false)}; invoke(t128091, NM(211), SITE(86283), t128092, uint32_t(3)); }); });
Value v_58402 = Value(array());
{ double e_58411 = 0.0;
for (; (e_58411 < 12.0); (e_58411 = (e_58411 + 1.0))) {
{
Value x_58412 = add(a2_58395, Value(({ double t128095 = (num(w_58396) * 1.3); (t128095 * (num(({ const Value t128094[] = {get(i_58388, NM(86), SITE(86284)), Value(e_58411), add(a2_58395, Value(9.0))}; call(G.hash_29, undefined, t128094, uint32_t(3)); })) - 0.5)); }))); double b_58413 = ({ double t128097 = f9295(x_58412, a2_58395, flat10_58398, w_58396, h4_58397, i_58388); (t128097 * (0.6 + (0.3 * num(({ const Value t128096[] = {get(i_58388, NM(86), SITE(86285)), Value(e_58411), add(a2_58395, Value(11.0))}; call(G.hash_29, undefined, t128096, uint32_t(3)); }))))); });
if ((b_58413 > (num(h4_58397) * 0.4))) {
(void)({ const Value t128098 = v_58402; ({ const Value t128099[] = {listed({listed({x_58412, Value(b_58413)}), listed({add(x_58412, Value(1.5)), Value((b_58413 - 6.0))}), listed({Value((num(x_58412) - 1.0)), Value((b_58413 - 13.0))})})}; invoke(t128098, NM(5), SITE(86286), t128099, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t128100 = P14_58391; ({ const Value t128101[] = {v_58402, ({ const Value t128102 = K_58387; ({ const Value t128103[] = {G.BLACK2_277, Value(0.22)}; invoke(t128102, NM(198), SITE(86287), t128103, uint32_t(2)); }); }), Value(0.8)}; invoke(t128100, NM(213), SITE(86288), t128101, uint32_t(3)); }); });
{ double e_58414 = 0.0;
for (; (e_58414 < 14.0); (e_58414 = (e_58414 + 1.0))) {
{
Value x_58415 = add(a2_58395, Value(({ double t128106 = (num(w_58396) * 1.8); (t128106 * (num(({ const Value t128105[] = {get(i_58388, NM(86), SITE(86289)), Value(e_58414), add(a2_58395, Value(13.0))}; call(G.hash_29, undefined, t128105, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t128107 = P14_58391; ({ const Value t128108[] = {x_58415, Value(({ double t128111 = (f9295(x_58415, a2_58395, flat10_58398, w_58396, h4_58397, i_58388) - 3.0); Jmin(t128111, (({ double t128110 = (num(h4_58397) * 0.3); (t128110 * num(({ const Value t128109[] = {get(i_58388, NM(86), SITE(86290)), Value(e_58414), add(a2_58395, Value(15.0))}; call(G.hash_29, undefined, t128109, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t128112[] = {get(i_58388, NM(86), SITE(86291)), Value(e_58414), add(a2_58395, Value(17.0))}; call(G.hash_29, undefined, t128112, uint32_t(3)); }))))), (truthy(Jmod(e_58414, 3.0)) ? TX(72) : TX(79)), Value(Jmod(e_58414, 5.0))}; invoke(t128107, NM(229), SITE(86292), t128108, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t128113 = P14_58391; ({ const Value t128114[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_58392}; invoke(t128113, NM(212), SITE(86293), t128114, uint32_t(5)); }); });
(void)({ const Value t128115 = P14_58391; ({ const Value t128116[] = {listed({({ const Value t128117 = global(NM(136), SITE(86294)); ({ const Value t128118[] = {made(SHAPE(10), {Value(41.0)}), Value(function(w9297, "", 2, {}, 2))}; invoke(t128117, NM(80), SITE(86295), t128118, uint32_t(2)); }); })}), s2_58392, Value(1.2)}; invoke(t128115, NM(213), SITE(86296), t128116, uint32_t(3)); }); });
(void)({ const Value t128119 = P14_58391; ({ const Value t128120[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_58392, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t128119, NM(133), SITE(86297), t128120, uint32_t(8)); }); });
(void)({ const Value t128121 = P14_58391; ({ const Value t128122[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_58392}; invoke(t128121, NM(212), SITE(86298), t128122, uint32_t(5)); }); });
(void)({ const Value t128123 = P14_58391; ({ const Value t128124[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_58388, NM(86), SITE(86299))}; invoke(t128123, NM(222), SITE(86300), t128124, uint32_t(9)); }); });
(void)({ const Value t128125 = P14_58391; ({ const Value t128126[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t128127 = P14_58391; ({ const Value t128128[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t128127, NM(217), SITE(86301), t128128, uint32_t(1)); }); })}; invoke(t128125, NM(211), SITE(86302), t128126, uint32_t(2)); }); });
(void)({ const Value t128129 = P14_58391; ({ const Value t128130[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_58392}; invoke(t128129, NM(211), SITE(86303), t128130, uint32_t(2)); }); });
(void)({ const Value t128131 = P14_58391; ({ const Value t128132[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_58388, NM(86), SITE(86304)), Value(1.0)), made(SHAPE(1238), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t128131, NM(222), SITE(86305), t128132, uint32_t(10)); }); });
(void)({ const Value t128133 = P14_58391; ({ const Value t128134[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t128133, NM(220), SITE(86306), t128134, uint32_t(3)); }); });
(void)({ const Value t128135 = P14_58391; ({ const Value t128136[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t128135, NM(220), SITE(86307), t128136, uint32_t(3)); }); });
return undefined;
}
// X 56975
Value f9332(Value z_58605, Value i_58601, double dir_58602) { 
return ({ Value t128599 = get(i_58601, NM(64), SITE(86656)); add(t128599, Value(((dir_58602 * (num(z_58605) - 50.0)) * 0.22))); });
}
Value w9332(const Call& c) { (void)c; const Value i_58601 = c.fn->held_()[0]; const double dir_58602 = num(c.fn->held_()[1]); return Value(f9332(c[0], i_58601, dir_58602)); }
// squares2 57279
Value w9362(const Call& c) { Globals& G = *now_; (void)c;     Value K_58753 = c[0]; 
for (Walk t129098(get(K_58753, NM(183), SITE(86952))); t129098.next();) { Value i_58754 = t129098.now();
if ((equal(get(i_58754, NM(9), SITE(86953)), TX(165)) && equal(get(i_58754, NM(149), SITE(86954)), TX(6964)))) {
{
Value x_58755 = ({ const Value t129099 = K_58753; ({ const Value t129100[] = {get(i_58754, NM(64), SITE(86955)), Value(66.0)}; invoke(t129099, NM(268), SITE(86956), t129100, uint32_t(2)); }); });
if ((less(x_58755, Value((num(get(get(K_58753, NM(212), SITE(86957)), NM(0), SITE(86958))) - 260.0)), 1) && less(x_58755, add(get(K_58753, NM(272), SITE(86959)), Value(260.0)), 0))) {
(void)({ const Value t129101[] = {K_58753, i_58754}; call(G.foot3_1645, undefined, t129101, uint32_t(2)); });
}
}
}
}
return undefined;
}
// milkbench 58210
Value w9473(const Call& c) { Globals& G = *now_; (void)c;     Value K_59210 = c[0]; Value q2_59211 = c[1]; Value T4_59212 = c[2]; 
Value P14_59213 = f92(K_59210, T4_59212, undefined);
(void)({ const Value t129938 = P14_59213; ({ const Value t129939[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t129938, NM(212), SITE(87488), t129939, uint32_t(5)); }); });
(void)({ const Value t129940 = P14_59213; ({ const Value t129941[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_59213, NM(205), SITE(87489)), Value(1.2)}; invoke(t129940, NM(213), SITE(87490), t129941, uint32_t(3)); }); });
{ double e_59214 = 0.0;
for (; (e_59214 < 3.0); (e_59214 = (e_59214 + 1.0))) {
{
(void)({ const Value t129943 = P14_59213; ({ const Value t129944[] = {Value(((-1.4) + (e_59214 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t129943, NM(223), SITE(87491), t129944, uint32_t(5)); }); });
(void)({ const Value t129945 = P14_59213; ({ const Value t129946[] = {Value(((-1.27) + (e_59214 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t129945, NM(212), SITE(87492), t129946, uint32_t(5)); }); });
}
} }
(void)({ const Value t129947 = P14_59213; ({ const Value t129948[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t129947, NM(212), SITE(87493), t129948, uint32_t(5)); }); });
(void)({ const Value t129949[] = {P14_59213, TX(7098), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1704, undefined, t129949, uint32_t(7)); });
return undefined;
}
// sunSide 59191
Value w9573(const Call& c) { (void)c;     Value K_59623 = c[0]; 
double d_59624 = ({ Value t130745 = get(get(get(K_59623, NM(295), SITE(87922)), NM(230), SITE(87923)), NM(301), SITE(87924)); (num(t130745) - (num(({ const Value t130743 = get(K_59623, NM(101), SITE(87925)); ({ const Value t130744[] = {get(K_59623, NM(64), SITE(87926))}; invoke(t130743, NM(390), SITE(87927), t130744, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_59624) >= 0.0) ? 1.0 : (-1.0)));
}
// function 61701
Value w9779(const Call& c) { Globals& G = *now_; (void)c;     Value e_60648 = c[0]; 
return ({ const Value t133504 = ({ const Value t133503[] = {e_60648}; call(G.warm7_1843, undefined, t133503, uint32_t(1)); }); !truthy(t133504) ? t133504 : Value(less(get(get(e_60648, NM(102), SITE(89699)), NM(84), SITE(89700)), Value(22.0), 1)); });
}
// tradepost 62833
Value w9861(const Call& c) { Globals& G = *now_; (void)c;     Value K_61053 = c[0]; Value i_61054 = c[1]; Value T4_61055 = c[2]; 
Value P14_61056 = ({ const Value t134343[] = {K_61053, T4_61055}; call(G.kit3_1880, undefined, t134343, uint32_t(2)); }); Value Q_61057 = ({ const Value t134344[] = {K_61053, get(T4_61055, NM(90), SITE(90137)), get(T4_61055, NM(33), SITE(90138)), get(T4_61055, NM(200), SITE(90139)), get(T4_61055, NM(204), SITE(90140))}; call(G.pen4_1731, undefined, t134344, uint32_t(5)); }); Value log_61058 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t134345 = P14_61056; ({ const Value t134346[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_61058}; invoke(t134345, NM(212), SITE(90141), t134346, uint32_t(5)); }); });
(void)({ const Value t134347 = P14_61056; ({ const Value t134348[] = {({ const Value t134349 = global(NM(136), SITE(90142)); ({ const Value t134350[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w9862, "", 2, {}, 2))}; invoke(t134349, NM(80), SITE(90143), t134350, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t134347, NM(213), SITE(90144), t134348, uint32_t(3)); }); });
(void)({ const Value t134351 = P14_61056; ({ const Value t134352[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t134351, NM(212), SITE(90145), t134352, uint32_t(5)); }); });
(void)({ const Value t134353 = P14_61056; ({ const Value t134354[] = {({ Value t134355 = listed({TX(7475), TX(7476), TX(7477)}); element(t134355, Jmod(num(get(i_61054, NM(86), SITE(90146))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t134353, NM(60), SITE(90147), t134354, uint32_t(5)); }); });
(void)({ const Value t134356 = P14_61056; ({ const Value t134357[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_61054, NM(86), SITE(90148)), made(SHAPE(423), {Value(1.0)})}; invoke(t134356, NM(222), SITE(90149), t134357, uint32_t(10)); }); });
(void)({ const Value t134358 = P14_61056; ({ const Value t134359[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_61054, NM(86), SITE(90150)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t134358, NM(222), SITE(90151), t134359, uint32_t(10)); }); });
(void)({ const Value t134360 = P14_61056; ({ const Value t134361[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t134360, NM(212), SITE(90152), t134361, uint32_t(5)); }); });
(void)({ const Value t134362 = P14_61056; ({ const Value t134363[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t134362, NM(211), SITE(90153), t134363, uint32_t(2)); }); });
(void)({ const Value t134364 = P14_61056; ({ const Value t134365[] = {({ const Value t134366 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t134367[] = {Value(function(w9863, "", 1, {}, 2))}; invoke(t134366, NM(41), SITE(90154), t134367, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_61056, NM(200), SITE(90155))))))}; invoke(t134364, NM(213), SITE(90156), t134365, uint32_t(3)); }); });
(void)({ const Value t134368 = P14_61056; ({ const Value t134369[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t134368, NM(213), SITE(90157), t134369, uint32_t(3)); }); });
if (less(get(get(K_61053, NM(102), SITE(90158)), NM(83), SITE(90159)), Value(0.2), 0)) {
{ double e_61062 = 0.0;
for (; (e_61062 < 4.0); (e_61062 = (e_61062 + 1.0))) {
{
double a2_61063 = ((-11.6) + (e_61062 * 2.5));
(void)({ const Value t134371 = P14_61056; ({ const Value t134372[] = {Value(a2_61063), Value(0.3), Value(1.8), Value(0.9), ({ Value t134373 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t134373, e_61062); })}; invoke(t134371, NM(212), SITE(90160), t134372, uint32_t(5)); }); });
(void)({ const Value t134374 = P14_61056; ({ const Value t134375[] = {Value(a2_61063), Value(0.65), Value(1.8), Value(0.2), ({ Value t134376 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t134376, e_61062); }), Value(false)}; invoke(t134374, NM(212), SITE(90161), t134375, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t134377 = P14_61056; ({ const Value t134378[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_61056, NM(205), SITE(90162)), Value(1.8)}; invoke(t134377, NM(213), SITE(90163), t134378, uint32_t(3)); }); });
(void)({ const Value t134379 = P14_61056; ({ const Value t134380[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t134379, NM(211), SITE(90164), t134380, uint32_t(2)); }); });
(void)({ const Value t134381[] = {K_61053, Q_61057, TX(7478), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_1728, NM(878), SITE(90165)), ({ const Value t134382[] = {K_61053, get(i_61054, NM(86), SITE(90166))}; call(G.flick_1735, undefined, t134382, uint32_t(2)); })}; call(G.neonText_1734, undefined, t134381, uint32_t(8)); });
(void)({ const Value t134383 = P14_61056; ({ const Value t134384[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t134383, NM(211), SITE(90167), t134384, uint32_t(2)); }); });
(void)({ const Value t134385 = P14_61056; ({ const Value t134386[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t134385, NM(213), SITE(90168), t134386, uint32_t(3)); }); });
(void)({ const Value t134387[] = {K_61053, i_61054, Value((num(get(i_61054, NM(88), SITE(90169))) - 1.0)), listed({listed({Value((-22.0)), TX(2043), element(G.PAINT_1890, 4.0)}), listed({Value(9.0), TX(306), TX(7479), Value(1.0), Value(7.0)})})}; call(G.cars2_1887, undefined, t134387, uint32_t(4)); });
(void)({ const Value t134388[] = {K_61053, i_61054, Value((num(get(i_61054, NM(88), SITE(90170))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1259), {Value(2.0), TX(7129), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(181), {Value(1.0), TX(614)})})})}; call(G.people3_1886, undefined, t134388, uint32_t(4)); });
return undefined;
}
// function 63407
Value w9908(const Call& c) { (void)c;     Value __61365 = c[0]; Value e_61366 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_61366) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_61366) * 3.0))), Value(1.4)})});
}
// streamliner 64056
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value K_61826 = c[0]; Value q2_61827 = c[1]; Value T4_61828 = c[2]; 
Value P14_61829 = f92(K_61826, T4_61828, undefined); Value c2_61830 = ({ Value t136516 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t136516, Jmod(std::fabs(num(get(q2_61827, NM(92), SITE(91509)))), 3.0)); });
(void)({ const Value t136517 = T4_61828; ({ const Value t136518[] = {get(T4_61828, NM(0), SITE(91510)), get(T4_61828, NM(33), SITE(91511)), Value(4.0)}; invoke(t136517, NM(289), SITE(91512), t136518, uint32_t(3)); }); });
(void)({ const Value t136519 = P14_61829; ({ const Value t136520[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_61830}; invoke(t136519, NM(211), SITE(91513), t136520, uint32_t(2)); }); });
(void)({ const Value t136521 = P14_61829; ({ const Value t136522[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t136521, NM(211), SITE(91514), t136522, uint32_t(2)); }); });
(void)({ const Value t136523 = P14_61829; ({ const Value t136524[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t136523, NM(211), SITE(91515), t136524, uint32_t(2)); }); });
(void)({ const Value t136525 = P14_61829; ({ const Value t136526[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_61827, NM(92), SITE(91516)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t136525, NM(60), SITE(91517), t136526, uint32_t(5)); }); });
for (Walk t136527(listed({Value((-3.2)), Value(2.6)})); t136527.next();) { Value a2_61831 = t136527.now();
(void)({ const Value t136528 = P14_61829; ({ const Value t136529[] = {a2_61831, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t136528, NM(215), SITE(91518), t136529, uint32_t(4)); }); });
}
if (!truthy(({ const Value t136530[] = {K_61826}; call(G.out5_1903, undefined, t136530, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t136531[] = {K_61826, q2_61827, Value((-6.0)), made(SHAPE(3), {TX(616), Value(1.0)})}; call(G.one4_1906, undefined, t136531, uint32_t(4)); });
(void)({ const Value t136532[] = {K_61826, q2_61827, Value(1.6), made(SHAPE(1585), {TX(616), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_1906, undefined, t136532, uint32_t(5)); });
(void)({ const Value t136533[] = {K_61826, q2_61827, Value(6.6), made(SHAPE(1599), {Value((-1.0)), TX(614), TX(6544)}), Value(2.0)}; call(G.one4_1906, undefined, t136533, uint32_t(5)); });
return undefined;
}
// h4 64296
Value f10012(double j_61976, Value q2_61961, Box* e_61967) { Globals& G = *now_; 
return ({ const Value t136870[] = {get(q2_61961, NM(92), SITE(91737)), e_61967->v, Value((j_61976 + 80.0))}; call(G.hash_29, undefined, t136870, uint32_t(3)); });
}
// function 64595
Value w10041(const Call& c) { (void)c;     Value a2_62132 = c[0]; 
return listed({listed({a2_62132, Value(0.0)}), listed({Value((num(a2_62132) - 0.1)), Value(1.3)})});
}
// function 64805
Value w10069(const Call& c) { (void)c;   const Value K_62260 = c.fn->held_()[0]; const Value q2_62261 = c.fn->held_()[1];  Value X_62267 = c[0]; 
return ({ const Value t137601 = get(K_62260, NM(63), SITE(92179)); ({ const Value t137602[] = {X_62267, get(q2_62261, NM(88), SITE(92180))}; invoke(t137601, NM(6), SITE(92181), t137602, uint32_t(2)); }); });
}
// cars3 65183
Value w10114(const Call& c) { (void)c;     Value K_62514 = c[0]; Value i_62515 = c[1]; Value z_62516 = c[2]; Value l_62517 = c[3]; 
for (Walk t138237(l_62517); t138237.next();) { const Value t138238 = listOf(t138237.now()); Value d_62518 = element(t138238, 0.0); Value k_62519 = element(t138238, 1.0); Value paint4_62520 = element(t138238, 2.0); Value t138239 = element(t138238, 3.0); if (t138239.undef()) t138239 = Value(1.0); Value dir_62521 = t138239; Value t138240 = element(t138238, 4.0); if (t138240.undef()) t138240 = Value(4.7); Value len_62522 = t138240;
(void)({ const Value t138241 = K_62514; ({ const Value t138242[] = {made(SHAPE(430), {k_62519, add(get(i_62515, NM(64), SITE(92600)), d_62518), dir_62521, Value(0.0), len_62522, paint4_62520, Value(0.0), Value(1.0), Value(true)}), z_62516, Value(function(w10115, "", 1, {z_62516, K_62514}, 2))}; invoke(t138241, NM(1455), SITE(92601), t138242, uint32_t(3)); }); });
}
return undefined;
}
// karoobush 66693
Value w10250(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139771[] = {Value(6.0), G.karoobush_1975}; call(G.set5_1955, undefined, t139771, uint32_t(2)); });
}
// function 68767
Value w10466(const Call& c) { (void)c;     Value a2_64356 = c[0]; 
return listed({listed({a2_64356, Value(0.0)}), listed({a2_64356, Value(2.8)})});
}
// function 68873
Value w10484(const Call& c) { (void)c;   const Value K_64413 = c.fn->held_()[0]; const Value c2_64419 = c.fn->held_()[1]; const Value i_64414 = c.fn->held_()[2];  Value n3_64435 = c[0]; Value X_64436 = c[1]; Value z_64437 = c[2]; Value o_64438 = c[3]; 
return f10481(X_64436, z_64437, Value(function(w10485, "", 0, {K_64413, n3_64435, X_64436, z_64437, o_64438}, 2)), c2_64419, K_64413, i_64414);
}
// function 68891
Value w10493(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64442 = c.fn->held_()[0];  Value n3_64455 = c[0]; Value X_64456 = c[1]; Value z_64457 = c[2]; Value o_64458 = c[3]; 
return ({ const Value t143130[] = {K_64442, null, Value(function(w10494, "", 1, {X_64456, z_64457, n3_64455, o_64458}, 2))}; call(G.alive_1522, undefined, t143130, uint32_t(3)); });
}
// function 68892
Value w10496(const Call& c) { (void)c;   const Value K_64442 = c.fn->held_()[0];  Value key7_64460 = c[0]; Value x_64461 = c[1]; Value y_64462 = c[2]; Value m3_64463 = c[3]; Value box10_64464 = c[4]; Value paint4_64465 = c[5]; Value mk_64466 = c[6]; 
return ({ const Value t143133 = K_64442; ({ const Value t143134[] = {key7_64460, x_64461, y_64462, m3_64463, box10_64464, Value(function(w10497, "", 2, {paint4_64465}, 2)), mk_64466}; invoke(t143133, NM(619), SITE(95612), t143134, uint32_t(7)); }); });
}
// function 69025
Value w10506(const Call& c) { (void)c;   const Value S37_64489 = c.fn->held_()[0];  Value x_64491 = c[0]; Value e_64492 = c[1]; 
if (less(({ const Value t143212 = S37_64489; ({ const Value t143213[] = {add(Value(80.0), e_64492)}; invoke(t143212, NM(108), SITE(95647), t143213, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_64493 = (less(({ const Value t143214 = S37_64489; ({ const Value t143215[] = {add(Value(84.0), e_64492)}; invoke(t143214, NM(108), SITE(95648), t143215, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_64494 = ({ const Value t143216 = S37_64489; ({ const Value t143217[] = {add(Value(88.0), e_64492)}; invoke(t143216, NM(108), SITE(95649), t143217, uint32_t(1)); }); });
if (less(w_64494, Value(0.5), 0)) {
(void)({ Value t143219 = get(S37_64489, NM(970), SITE(95650)); Value t143220 = add(get(S37_64489, NM(90), SITE(95651)), x_64491); double t143221 = ({ double t143218 = (num(get(S37_64489, NM(88), SITE(95652))) - 1.0); (t143218 - (0.3 * num(e_64492))); }); Value t143222 = add(Value((num(get(S37_64489, NM(92), SITE(95653))) * 5.0)), e_64492); f2535(t143219, t143220, Value(t143221), t143222, made(SHAPE(3), {TX(51), Value(d_64493)})); });
} else {
(void)({ const Value t143223 = S37_64489; ({ const Value t143224[] = {x_64491, made(SHAPE(1706), {Value((1.0 + (0.3 * num(e_64492)))), Value(d_64493), Value((less(w_64494, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_64494, Value(0.8), 1) ? TX(49) : TX(51))}), add(Value(9.0), e_64492)}; invoke(t143223, NM(107), SITE(95654), t143224, uint32_t(3)); }); });
}
return undefined;
}
// function 69144
Value w10526(const Call& c) { (void)c;   const Value P14_64552 = c.fn->held_()[0]; const Value K_64554 = c.fn->held_()[1]; const Value S37_64551 = c.fn->held_()[2]; const Value cane2_64555 = c.fn->held_()[3]; const Value mat5_64553 = c.fn->held_()[4];   
{ double e_64556 = 0.0;
for (; (e_64556 < 3.0); (e_64556 = (e_64556 + 1.0))) {
{
double x_64557 = ((-1.6) + (e_64556 * 1.35));
(void)({ const Value t143389 = P14_64552; ({ const Value t143390[] = {listed({listed({Value((x_64557 - 0.56)), Value(0.0)}), listed({Value((x_64557 - 0.54)), Value(0.4)}), listed({Value((x_64557 - 0.3)), Value(0.68)}), listed({Value((x_64557 + 0.3)), Value(0.68)}), listed({Value((x_64557 + 0.54)), Value(0.4)}), listed({Value((x_64557 + 0.56)), Value(0.0)})}), ({ const Value t143391 = K_64554; ({ const Value t143392[] = {({ const Value t143393 = get(K_64554, NM(154), SITE(95741)); ({ const Value t143394[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t143393, NM(237), SITE(95742), t143394, uint32_t(1)); }); }), Value(0.35)}; invoke(t143391, NM(198), SITE(95743), t143392, uint32_t(2)); }); })}; invoke(t143389, NM(211), SITE(95744), t143390, uint32_t(2)); }); });
(void)({ const Value t143395 = K_64554; ({ const Value t143396[] = {TX(1019), Value((num(add(get(S37_64551, NM(90), SITE(95745)), Value(x_64557))) - 0.14)), get(S37_64551, NM(88), SITE(95746)), made(SHAPE(1686), {Value((truthy(double(i32(e_64556) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t143397 = (num(get(K_64554, NM(105), SITE(95747))) * 1.6); (t143397 + (e_64556 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t143399 = listed({TX(7694), TX(421), TX(7687)}); element(t143399, Jmod(num(({ double t143398 = e_64556; add(Value(t143398), get(S37_64551, NM(92), SITE(95748))); })), 3.0)); })})}; invoke(t143395, NM(928), SITE(95749), t143396, uint32_t(4)); }); });
(void)({ const Value t143400 = P14_64552; ({ const Value t143401[] = {({ const Value t143404 = ({ const Value t143402 = global(NM(136), SITE(95750)); ({ const Value t143403[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w10527, "", 2, {Value(x_64557)}, 2))}; invoke(t143402, NM(80), SITE(95751), t143403, uint32_t(2)); }); }); ({ const Value t143405[] = {listed({listed({listed({Value((x_64557 - 0.56)), Value(0.3)}), listed({Value((x_64557 + 0.56)), Value(0.3)})}), listed({listed({Value((x_64557 - 0.3)), Value(0.68)}), listed({Value((x_64557 + 0.3)), Value(0.68)})})})}; invoke(t143404, NM(366), SITE(95752), t143405, uint32_t(1)); }); }), cane2_64555, Value(1.0)}; invoke(t143400, NM(213), SITE(95753), t143401, uint32_t(3)); }); });
}
} }
{ double e_64560 = 0.0;
for (; (e_64560 < 2.0); (e_64560 = (e_64560 + 1.0))) {
{
double t_64561 = ({ double t143407 = (num(get(K_64554, NM(105), SITE(95754))) * 0.3); (t143407 + (e_64560 * 2.0)); });
(void)({ const Value t143408 = K_64554; ({ const Value t143409[] = {TX(1019), add(({ Value t143410 = add(get(S37_64551, NM(90), SITE(95755)), Value(2.1)); add(t143410, Value((e_64560 * 0.8))); }), Value((0.4 * std::sin(t_64561)))), Value((num(get(S37_64551, NM(88), SITE(95756))) - 0.8)), made(SHAPE(1686), {Value(((std::cos(t_64561) > 0.0) ? 1.0 : (-1.0))), Value((t_64561 * 6.0)), Value(((std::sin(({ double t143411 = (num(get(K_64554, NM(105), SITE(95757))) * 1.9); (t143411 + e_64560); })) > 0.1) ? 1.0 : 0.0)), ({ Value t143412 = listed({TX(7756), TX(405)}); element(t143412, e_64560); })})}; invoke(t143408, NM(928), SITE(95758), t143409, uint32_t(4)); }); });
}
} }
(void)({ const Value t143413 = P14_64552; ({ const Value t143414[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t143415[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_64553, undefined, t143415, uint32_t(1)); })}; invoke(t143413, NM(211), SITE(95759), t143414, uint32_t(2)); }); });
return undefined;
}
// sunSide2 69643
Value w10589(const Call& c) { (void)c;     Value K_64783 = c[0]; 
return Value(((std::sin(({ Value t144085 = get(get(get(K_64783, NM(295), SITE(96177)), NM(230), SITE(96178)), NM(301), SITE(96179)); (num(t144085) - (num(({ const Value t144083 = get(K_64783, NM(101), SITE(96180)); ({ const Value t144084[] = {get(K_64783, NM(64), SITE(96181))}; invoke(t144083, NM(390), SITE(96182), t144084, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// areca 69826
Value w10614(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144306[] = {Value(4.0), ({ const Value t144307[] = {G.areca_2096}; call(G.mid3_2104, undefined, t144307, uint32_t(1)); })}; call(G.set6_2087, undefined, t144306, uint32_t(2)); });
}
// jungle 69826
Value w10617(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144312[] = {Value(8.0), ({ const Value t144313[] = {G.jungle_2099}; call(G.mid3_2104, undefined, t144313, uint32_t(1)); })}; call(G.set6_2087, undefined, t144312, uint32_t(2)); });
}
// petrol 71323
Value w10691(const Call& c) { Globals& G = *now_; (void)c;     Value K_65586 = c[0]; Value q2_65587 = c[1]; Value T4_65588 = c[2]; 
const Value t146323 = T4_65588; needObject(t146323); Value m3_65589 = get(t146323, NM(200), SITE(97541)); Value r_65590 = get(t146323, NM(108), SITE(97542)); Value P14_65591 = ({ const Value t146324[] = {K_65586, get(T4_65588, NM(0), SITE(97543)), get(T4_65588, NM(33), SITE(97544)), m3_65589, get(T4_65588, NM(205), SITE(97545))}; call(G.pen5_2079, undefined, t146324, uint32_t(5)); }); Value f3_65592 = get(T4_65588, NM(143), SITE(97546));
(void)({ const Value t146325 = T4_65588; ({ const Value t146326[] = {get(T4_65588, NM(0), SITE(97547)), get(T4_65588, NM(33), SITE(97548)), Value(1.0)}; invoke(t146325, NM(289), SITE(97549), t146326, uint32_t(3)); }); });
(void)({ const double t146327 = 0.9; set(get(K_65586, NM(110), SITE(97550)), NM(144), Value(t146327), SITE(97551)); t146327; });
(void)({ const Value t146328 = P14_65591; ({ const Value t146329[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t146330[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_65592, undefined, t146330, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_65589))))}; invoke(t146328, NM(213), SITE(97552), t146329, uint32_t(3)); }); });
{ double e_65593 = 0.0;
for (; (e_65593 < 8.0); (e_65593 = (e_65593 + 1.0))) {
{
double a2_65594 = ((-0.86) + (Jmod(e_65593, 4.0) * 0.4)); double b_65595 = ((e_65593 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t146332 = P14_65591; ({ const Value t146333[] = {Value(a2_65594), Value(b_65595), Value(0.22), Value(0.3), ({ const Value t146334[] = {(truthy(Jmod(e_65593, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_65592, undefined, t146334, uint32_t(1)); })}; invoke(t146332, NM(212), SITE(97553), t146333, uint32_t(5)); }); });
(void)({ const Value t146335 = P14_65591; ({ const Value t146336[] = {Value((a2_65594 + 0.07)), Value((b_65595 + 0.3)), Value(0.08), Value(0.12), ({ const Value t146337[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_65592, undefined, t146337, uint32_t(1)); }), Value(false)}; invoke(t146335, NM(212), SITE(97554), t146336, uint32_t(6)); }); });
}
} }
(void)({ const Value t146338 = P14_65591; ({ const Value t146339[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t146340[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_65592, undefined, t146340, uint32_t(1)); })}; invoke(t146338, NM(212), SITE(97555), t146339, uint32_t(5)); }); });
(void)({ const Value t146341 = P14_65591; ({ const Value t146342[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t146341, NM(213), SITE(97556), t146342, uint32_t(1)); }); });
(void)({ const Value t146343 = P14_65591; ({ const Value t146344[] = {TX(7772), Value(1.75), Value(0.74), Value(0.38), ({ const Value t146345 = K_65586; ({ const Value t146346[] = {({ const Value t146347 = get(K_65586, NM(154), SITE(97557)); ({ const Value t146348[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t146347, NM(237), SITE(97558), t146348, uint32_t(1)); }); })}; invoke(t146345, NM(198), SITE(97559), t146346, uint32_t(1)); }); })}; invoke(t146343, NM(60), SITE(97560), t146344, uint32_t(5)); }); });
if (less(({ const Value t146349[] = {Value(1.0)}; call(r_65590, undefined, t146349, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t146350[] = {P14_65591, Value((-2.0)), ({ const Value t146351[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_65592, undefined, t146351, uint32_t(1)); })}; call(G.stool_2134, undefined, t146350, uint32_t(3)); });
(void)({ const Value t146352 = K_65586; ({ const Value t146353[] = {Value((num(get(q2_65587, NM(64), SITE(97561))) - 2.0)), get(q2_65587, NM(88), SITE(97562)), ({ Obj* t146354 = object(2); copyInto(t146354, ({ const Value t146355 = K_65586; ({ const Value t146356[] = {get(q2_65587, NM(92), SITE(97563))}; invoke(t146355, NM(330), SITE(97564), t146356, uint32_t(1)); }); })); t146354->put(NM(95), TX(857)); Value{t146354}; })}; invoke(t146352, NM(107), SITE(97565), t146353, uint32_t(3)); }); });
}
}
if (less(({ const Value t146357[] = {Value(2.0)}; call(r_65590, undefined, t146357, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t146358[] = {K_65586, add(get(q2_65587, NM(64), SITE(97566)), Value(4.0)), get(q2_65587, NM(88), SITE(97567)), add(get(q2_65587, NM(92), SITE(97568)), Value(2.0))}; call(G.scoot_2136, undefined, t146358, uint32_t(4)); });
}
return undefined;
}
// horsemen 73569
Value w10832(const Call& c) { Globals& G = *now_; (void)c;     Value K_66674 = c[0]; Value q2_66675 = c[1]; Value T4_66676 = c[2]; 
double n3_66677 = (1.0 + double(i32((num(({ const Value t149450 = T4_66676; ({ const Value t149451[] = {Value(1.0)}; invoke(t149450, NM(108), SITE(99535), t149451, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_66678 = (less(({ const Value t149452 = T4_66676; ({ const Value t149453[] = {Value(2.0)}; invoke(t149452, NM(108), SITE(99536), t149453, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_66679 = less(({ const Value t149454 = T4_66676; ({ const Value t149455[] = {Value(3.0)}; invoke(t149454, NM(108), SITE(99537), t149455, uint32_t(1)); }); }), Value(0.45), 0); double u_66680 = (run9_66679 ? (Jmod((Jmod(({ double t149458 = (num(get(K_66674, NM(105), SITE(99538))) * 2.0); (t149458 + (num(({ const Value t149456 = T4_66676; ({ const Value t149457[] = {Value(4.0)}; invoke(t149456, NM(108), SITE(99539), t149457, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_66681 = 0.0;
for (; (j_66681 < n3_66677); (j_66681 = (j_66681 + 1.0))) {
{
Value X_66682 = ({ Value t149460 = get(q2_66675, NM(64), SITE(99540)); add(t149460, Value((dir_66678 * (u_66680 - (j_66681 * 3.4))))); }); const Value t149462 = listOf(({ const Value t149461[] = {K_66674, X_66682, get(q2_66675, NM(88), SITE(99541))}; call(G.foot4_2121, undefined, t149461, uint32_t(3)); })); Value x_66683 = element(t149462, 0.0); Value y_66684 = element(t149462, 1.0); Value m3_66685 = element(t149462, 2.0); Value P14_66686 = ({ const Value t149463[] = {K_66674, x_66683, y_66684, m3_66685, get(T4_66676, NM(205), SITE(99542)), Value(dir_66678)}; call(G.pen5_2079, undefined, t149463, uint32_t(6)); }); Value f3_66687 = get(T4_66676, NM(143), SITE(99543)); Value a2_66688 = get(get(K_66674, NM(110), SITE(99544)), NM(163), SITE(99545));
if (run9_66679) {
(void)({ Value t149466 = get(K_66674, NM(110), SITE(99546)); ({ const double t149465 = (num(a2_66688) * num(({ const Value t149464[] = {Value(std::fabs(u_66680)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t149464, uint32_t(3)); }))); set(t149466, NM(163), Value(t149465), SITE(99547)); t149465; }); });
}
(void)({ const Value t149467 = K_66674; ({ const Value t149468[] = {TX(968), X_66682, get(q2_66675, NM(88), SITE(99548)), made(SHAPE(1733), {Value(dir_66678), (run9_66679 ? Value(((u_66680 * 1.5) + j_66681)) : ({ 0.0; undefined; })), Value((run9_66679 ? 0.0 : (truthy(j_66681) ? 0.8 : 0.1))), ({ Value t149470 = listed({TX(7818), TX(6360), TX(7819), TX(7820)}); element(t149470, Jmod(double(i32(num(({ Value t149469 = get(q2_66675, NM(92), SITE(99549)); add(t149469, Value(j_66681)); }))) & i32(255.0)), 4.0)); }), ({ Value t149471 = get(K_66674, NM(105), SITE(99550)); add(t149471, Value(j_66681)); }), Value(0.84)})}; invoke(t149467, NM(928), SITE(99551), t149468, uint32_t(4)); }); });
double b_66689 = (run9_66679 ? (0.03 * std::sin((u_66680 * 3.0))) : 0.0);
(void)({ const Value t149472 = P14_66686; ({ const Value t149473[] = {listed({listed({Value((-0.34)), Value((1.3 + b_66689))}), listed({Value(0.0), Value((1.18 + b_66689)), Value(0.34), Value((1.3 + b_66689))}), listed({Value(0.3), Value((0.82 + b_66689))}), listed({Value((-0.3)), Value((0.82 + b_66689))})}), ({ const Value t149474[] = {({ Value t149475 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t149475, Jmod(j_66681, 3.0)); })}; call(f3_66687, undefined, t149474, uint32_t(1)); })}; invoke(t149472, NM(461), SITE(99552), t149473, uint32_t(2)); }); });
if ((run9_66679 || !truthy(j_66681))) {
{
(void)({ const Value t149476 = P14_66686; ({ const Value t149477[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_66689))}), listed({Value(0.26), Value((1.08 + b_66689))}), listed({Value(0.16), Value((0.7 + b_66689))})})}), ({ const Value t149478[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_66687, undefined, t149478, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_66685))))}; invoke(t149476, NM(213), SITE(99553), t149477, uint32_t(3)); }); });
(void)({ const Value t149479 = P14_66686; ({ const Value t149480[] = {listed({listed({Value((-0.2)), Value((1.3 + b_66689))}), listed({Value((-0.2)), Value((1.92 + b_66689))}), listed({Value(0.12), Value((1.94 + b_66689))}), listed({Value(0.18), Value((1.3 + b_66689))})}), ({ const Value t149481[] = {({ Value t149483 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t149483, Jmod(double(i32(num(({ Value t149482 = get(q2_66675, NM(92), SITE(99554)); add(t149482, Value(j_66681)); }))) & i32(255.0)), 3.0)); })}; call(f3_66687, undefined, t149481, uint32_t(1)); })}; invoke(t149479, NM(211), SITE(99555), t149480, uint32_t(2)); }); });
(void)({ const Value t149484 = P14_66686; ({ const Value t149485[] = {Value(0.0), Value((2.1 + b_66689)), Value(0.13), ({ const Value t149486[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_66687, undefined, t149486, uint32_t(1)); })}; invoke(t149484, NM(215), SITE(99556), t149485, uint32_t(4)); }); });
(void)({ const Value t149487 = P14_66686; ({ const Value t149488[] = {listed({listed({Value((-0.15)), Value((2.08 + b_66689))}), listed({Value((-0.13)), Value((2.28 + b_66689))}), listed({Value(0.13), Value((2.28 + b_66689))}), listed({Value(0.15), Value((2.1 + b_66689))})}), ({ const Value t149489[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_66687, undefined, t149489, uint32_t(1)); })}; invoke(t149487, NM(211), SITE(99557), t149488, uint32_t(2)); }); });
(void)({ const Value t149490 = P14_66686; ({ const Value t149491[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_66689))}), listed({Value(0.5), Value((1.5 + b_66689))})})}), ({ const Value t149492[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_66687, undefined, t149492, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_66685))))}; invoke(t149490, NM(213), SITE(99558), t149491, uint32_t(3)); }); });
}
}
(void)({ const Value t149493 = a2_66688; set(get(K_66674, NM(110), SITE(99559)), NM(163), t149493, SITE(99560)); t149493; });
}
} }
return undefined;
}
// dry 76081
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value d_67874 = c[0]; 
return Value(((0.2 * num(({ const Value t152583[] = {d_67874}; call(G.capeGreen_2241, undefined, t152583, uint32_t(1)); }))) - 0.04));
}
// room3 76883
Value w11086(const Call& c) { (void)c;     Value K_68014 = c[0]; Value X_68015 = c[1]; Value w_68016 = c[2]; 
return ({ const Value t153009 = ({ const Value t153005 = K_68014; ({ const Value t153006[] = {X_68015, add(Value(9.0), w_68016)}; invoke(t153005, NM(277), SITE(101642), t153006, uint32_t(2)); }); }); !truthy(t153009) ? t153009 : Value(!truthy(({ const Value t153007 = get(K_68014, NM(183), SITE(101643)); ({ const Value t153008[] = {Value(function(w11087, "", 1, {X_68015, w_68016}, 2))}; invoke(t153007, NM(8), SITE(101644), t153008, uint32_t(1)); }); }))); });
}
// bannerplane 78747
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value K_68585 = c[0]; Value i_68586 = c[1]; Value T4_68587 = c[2]; 
const Value t154201 = K_68585; needObject(t154201); Value c2_68588 = get(t154201, NM(110), SITE(102282)); Value css11_68589 = get(t154201, NM(198), SITE(102283)); Value L3_68590 = get(t154201, NM(154), SITE(102284)); Value time_68591 = get(t154201, NM(105), SITE(102285)); const Value t154205 = listOf(({ const Value t154202[] = {add(time_68591, Value((num(({ const Value t154203 = T4_68587; ({ const Value t154204[] = {Value(2.0)}; invoke(t154203, NM(108), SITE(102286), t154204, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_1875, undefined, t154202, uint32_t(4)); })); Value u_68592 = element(t154205, 0.0); Value off3_68593 = element(t154205, 1.0); Value h4_68594 = element(t154205, 2.0); double fade__68595 = ({ double t154208 = (1.0 - num(({ const Value t154206[] = {get(L3_68590, NM(189), SITE(102287)), Value(0.25), Value(0.7)}; call(G.ease_28, undefined, t154206, uint32_t(3)); }))); (t154208 * (1.0 - num(({ const Value t154207[] = {get(get(K_68585, NM(102), SITE(102288)), NM(83), SITE(102289)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t154207, uint32_t(3)); })))); });
if ((fade__68595 < 0.02)) {
return undefined;
}
double dir_68596 = (less(h4_68594, Value(0.0), 0) ? (-1.0) : 1.0); Value z_68597 = add(get(i_68586, NM(88), SITE(102290)), off3_68593); double m3_68598 = ({ Value t154209 = get(K_68585, NM(166), SITE(102291)); (num(t154209) / num(add(z_68597, get(K_68585, NM(257), SITE(102292))))); }); Value x_68599 = ({ const Value t154210 = K_68585; ({ const Value t154211[] = {add(get(i_68586, NM(64), SITE(102293)), u_68592), z_68597}; invoke(t154210, NM(268), SITE(102294), t154211, uint32_t(2)); }); }); double y_68600 = ({ double t154217 = ({ Value t154216 = ({ const Value t154212 = K_68585; ({ const Value t154213[] = {add(({ const Value t154214 = get(K_68585, NM(101), SITE(102295)); ({ const Value t154215[] = {get(i_68586, NM(64), SITE(102296))}; invoke(t154214, NM(344), SITE(102297), t154215, uint32_t(1)); }); }), Value(13.0)), z_68597}; invoke(t154212, NM(269), SITE(102298), t154213, uint32_t(2)); }); }); (num(t154216) - Jmin(30.0, ((0.035 * num(get(i_68586, NM(88), SITE(102299)))) * m3_68598))); }); (t154217 + (1.2 * std::sin((num(time_68591) * 0.8)))); }); Value P14_68601 = ({ const Value t154218[] = {K_68585, Value(0.0), Value(0.0), Value((m3_68598 * 1.7)), get(T4_68587, NM(204), SITE(102300)), Value(dir_68596)}; call(G.pen5_2079, undefined, t154218, uint32_t(6)); }); Value t_68602 = ({ Value t154219 = listed({TX(7953), TX(7954), TX(7955), TX(7956), TX(7957)}); element(t154219, Jmod(num(get(i_68586, NM(86), SITE(102301))), 5.0)); });
if ((less(x_68599, Value((num(get(get(K_68585, NM(212), SITE(102302)), NM(0), SITE(102303))) - (60.0 * m3_68598))), 0) || less(x_68599, add(get(K_68585, NM(272), SITE(102304)), Value((60.0 * m3_68598))), 1))) {
return undefined;
}
(void)({ const Value t154220 = c2_68588; invoke(t154220, NM(54), SITE(102305), nullptr, uint32_t(0)); });
(void)({ const Value t154221 = c2_68588; ({ const Value t154222[] = {x_68599, Value(y_68600)}; invoke(t154221, NM(165), SITE(102306), t154222, uint32_t(2)); }); });
(void)({ const Value t154223 = c2_68588; ({ const Value t154224[] = {Value(Jmax(0.12, std::fabs(num(h4_68594)))), Value(1.0)}; invoke(t154223, NM(137), SITE(102307), t154224, uint32_t(2)); }); });
(void)({ const double t154225 = fade__68595; set(c2_68588, NM(163), Value(t154225), SITE(102308)); t154225; });
(void)({ const double t154226 = 0.9; set(c2_68588, NM(144), Value(t154226), SITE(102309)); t154226; });
(void)({ const Value t154227 = P14_68601; ({ const Value t154228[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t154229 = T4_68587; ({ const Value t154230[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t154229, NM(206), SITE(102310), t154230, uint32_t(1)); }); })}; invoke(t154227, NM(461), SITE(102311), t154228, uint32_t(2)); }); });
(void)({ const Value t154231 = P14_68601; ({ const Value t154232[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t154233 = T4_68587; ({ const Value t154234[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t154233, NM(206), SITE(102312), t154234, uint32_t(1)); }); })}; invoke(t154231, NM(211), SITE(102313), t154232, uint32_t(2)); }); });
(void)({ const Value t154235 = P14_68601; ({ const Value t154236[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t154237[] = {get(K_68585, NM(204), SITE(102314)), Value(0.7)}; call(css11_68589, undefined, t154237, uint32_t(2)); })}; invoke(t154235, NM(213), SITE(102315), t154236, uint32_t(2)); }); });
double w_68603 = (num(lengthOf(t_68602, SITE(102316))) * 1.25); double a2_68604 = ((-8.0) - w_68603);
(void)({ const Value t154238 = P14_68601; ({ const Value t154239[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t154240[] = {get(K_68585, NM(204), SITE(102317)), Value(0.5)}; call(css11_68589, undefined, t154240, uint32_t(2)); }), Value(0.7)}; invoke(t154238, NM(213), SITE(102318), t154239, uint32_t(3)); }); });
Value top2_68606 = Value(array()); Value bot_68607 = Value(array());
{ double e_68610 = 0.0;
for (; (e_68610 <= 12.0); (e_68610 = (e_68610 + 1.0))) {
{
double q2_68611 = (a2_68604 + ((w_68603 * e_68610) / 12.0));
(void)({ const Value t154242 = top2_68606; ({ const Value t154243[] = {listed({Value(q2_68611), Value((1.1 + f11222(q2_68611, time_68591)))})}; invoke(t154242, NM(5), SITE(102319), t154243, uint32_t(1)); }); });
(void)({ const Value t154244 = bot_68607; ({ const Value t154245[] = {listed({Value(q2_68611), Value(((-1.1) + f11222(q2_68611, time_68591)))})}; invoke(t154244, NM(5), SITE(102320), t154245, uint32_t(1)); }); });
}
} }
(void)({ const Value t154246 = P14_68601; ({ const Value t154247[] = {({ Arr* t154248 = array(2); spread(t154248, top2_68606); spread(t154248, ({ const Value t154249 = bot_68607; invoke(t154249, NM(187), SITE(102321), nullptr, uint32_t(0)); })); Value{t154248}; }), ({ const Value t154250[] = {({ const Value t154251 = K_68585; ({ const Value t154252[] = {({ const Value t154253 = L3_68590; ({ const Value t154254[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t154253, NM(237), SITE(102322), t154254, uint32_t(1)); }); }), get(L3_68590, NM(246), SITE(102323)), Value(0.15)}; invoke(t154251, NM(199), SITE(102324), t154252, uint32_t(3)); }); }), Value(0.92)}; call(css11_68589, undefined, t154250, uint32_t(2)); })}; invoke(t154246, NM(211), SITE(102325), t154247, uint32_t(2)); }); });
Value n3_68608 = lengthOf(t_68602, SITE(102326));
{ double e_68612 = 0.0;
for (; less(Value(e_68612), n3_68608, 0); (e_68612 = (e_68612 + 1.0))) {
{
double q2_68613 = ((dir_68596 > 0.0) ? (a2_68604 + (((e_68612 + 0.5) * w_68603) / num(n3_68608))) : ((a2_68604 + w_68603) - (((e_68612 + 0.5) * w_68603) / num(n3_68608))));
(void)({ const Value t154256 = P14_68601; ({ const Value t154257[] = {element(t_68602, e_68612), Value(q2_68613), Value(((-0.62) + f11222(q2_68613, time_68591))), Value(1.55), ({ const Value t154258[] = {({ const Value t154259 = K_68585; ({ const Value t154260[] = {({ const Value t154261 = L3_68590; ({ const Value t154262[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t154261, NM(237), SITE(102327), t154262, uint32_t(1)); }); }), get(L3_68590, NM(246), SITE(102328)), Value(0.15)}; invoke(t154259, NM(199), SITE(102329), t154260, uint32_t(3)); }); })}; call(css11_68589, undefined, t154258, uint32_t(1)); })}; invoke(t154256, NM(60), SITE(102330), t154257, uint32_t(5)); }); });
}
} }
(void)({ const Value t154263 = c2_68588; invoke(t154263, NM(61), SITE(102331), nullptr, uint32_t(0)); });
return undefined;
}
// function 79512
Value w11283(const Call& c) { (void)c;     Value __69109 = c[0]; Value e_69110 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_69110) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_69110) * 0.18)))})});
}
// posthouses 81448
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value K_70013 = c[0]; Value i_70014 = c[1]; Value T4_70015 = c[2]; 
Value P14_70016 = ({ const Value t158565[] = {K_70013, T4_70015}; call(G.P04_2380, undefined, t158565, uint32_t(2)); }); Value mat5_70017 = get(T4_70015, NM(206), SITE(104933)); Value pale2_70018 = ({ const Value t158566[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_70017, undefined, t158566, uint32_t(1)); });
{ Box* e_70019 = box(Value(0.0));
for (bool t158567 = false;; t158567 = true) { if (t158567) { e_70019 = box(e_70019->v); (e_70019->v = Value((num(e_70019->v) + 1.0)));
 } if (!less(e_70019->v, Value(5.0), 0)) break;
{
double a2_70021 = ((-46.0) + (num(e_70019->v) * 19.0)); double w_70022 = (11.0 + (3.0 * num(f11426(1.0, T4_70015, e_70019)))); Value wall4_70023 = ({ const Value t158568[] = {({ Value t158570 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t158570, Jmod(num(({ Value t158569 = get(i_70014, NM(86), SITE(104934)); add(t158569, Value((num(e_70019->v) * 5.0))); })), 6.0)); })}; call(mat5_70017, undefined, t158568, uint32_t(1)); }); Value roof4_70024 = ({ const Value t158571[] = {({ Value t158572 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t158572, double(i32((num(f11426(2.0, T4_70015, e_70019)) * 2.6)) | i32(0.0))); })}; call(mat5_70017, undefined, t158571, uint32_t(1)); }); bool three_70025 = less(f11426(3.0, T4_70015, e_70019), Value(0.4), 0); double y02_70026 = 3.0;
(void)({ const Value t158573 = P14_70016; ({ const Value t158574[] = {({ const Value t158575[] = {P14_70016, Value((a2_70021 + 0.3)), Value(((a2_70021 + w_70022) - 0.3)), Value(4.0), Value(0.0), Value(y02_70026)}; call(G.rows__2420, undefined, t158575, uint32_t(6)); }), ({ const Value t158576[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_70017, undefined, t158576, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_70016, NM(200), SITE(104935))))))}; invoke(t158573, NM(213), SITE(104936), t158574, uint32_t(3)); }); });
if (less(f11426(4.0, T4_70015, e_70019), Value(0.7), 0)) {
(void)({ const Value t158577[] = {K_70013, made(SHAPE(430), {({ Value t158578 = listed({TX(2041), TX(198), TX(1275)}); element(t158578, double(i32((num(f11426(5.0, T4_70015, e_70019)) * 3.0)) | i32(0.0))); }), add(add(get(i_70014, NM(64), SITE(104937)), Value(a2_70021)), Value((w_70022 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t158579 = G.COATS4_2321; element(t158579, double(i32((num(f11426(6.0, T4_70015, e_70019)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_70014, NM(88), SITE(104938)), Value(function(w11427, "", 1, {K_70013, i_70014}, 2))}; call(G.park_2320, undefined, t158577, uint32_t(4)); });
}
double h4_70027 = (three_70025 ? 9.0 : 6.0);
(void)({ const Value t158580 = P14_70016; ({ const Value t158581[] = {Value(a2_70021), Value(y02_70026), Value(w_70022), Value(h4_70027), wall4_70023}; invoke(t158580, NM(212), SITE(104939), t158581, uint32_t(5)); }); });
(void)({ const Value t158582 = P14_70016; ({ const Value t158583[] = {listed({listed({Value((a2_70021 - 0.8)), Value(((y02_70026 + h4_70027) - 0.1))}), listed({Value((a2_70021 + (w_70022 * 0.28))), Value(((y02_70026 + h4_70027) + 2.6))}), listed({Value((a2_70021 + (w_70022 * 0.72))), Value(((y02_70026 + h4_70027) + 2.6))}), listed({Value(((a2_70021 + w_70022) + 0.8)), Value(((y02_70026 + h4_70027) - 0.1))})}), roof4_70024}; invoke(t158582, NM(211), SITE(104940), t158583, uint32_t(2)); }); });
if (less(f11426(7.0, T4_70015, e_70019), Value(0.6), 0)) {
{
(void)({ const Value t158584 = P14_70016; ({ const Value t158585[] = {Value((a2_70021 + (w_70022 * 0.34))), Value(((y02_70026 + h4_70027) + 1.8)), Value((w_70022 * 0.32)), Value(2.8), wall4_70023}; invoke(t158584, NM(212), SITE(104941), t158585, uint32_t(5)); }); });
(void)({ const Value t158586 = P14_70016; ({ const Value t158587[] = {Value((a2_70021 + (w_70022 * 0.37))), Value(((y02_70026 + h4_70027) + 2.4)), Value((w_70022 * 0.26)), Value(1.3), ({ const Value t158588[] = {K_70013, f11426(8.0, T4_70015, e_70019)}; call(G.pane3_2078, undefined, t158588, uint32_t(2)); })}; invoke(t158586, NM(212), SITE(104942), t158587, uint32_t(5)); }); });
(void)({ const Value t158589 = P14_70016; ({ const Value t158590[] = {listed({listed({Value((a2_70021 + (w_70022 * 0.28))), Value(((y02_70026 + h4_70027) + 4.5))}), listed({Value((a2_70021 + (w_70022 * 0.5))), Value(((y02_70026 + h4_70027) + 6.2))}), listed({Value((a2_70021 + (w_70022 * 0.72))), Value(((y02_70026 + h4_70027) + 4.5))})}), roof4_70024}; invoke(t158589, NM(211), SITE(104943), t158590, uint32_t(2)); }); });
}
}
{ double f3_70030 = 0.0;
for (; (f3_70030 < (h4_70027 / 3.0)); (f3_70030 = (f3_70030 + 1.0))) {
{
double y_70031 = (y02_70026 + (f3_70030 * 3.0));
for (Walk t158592(listed({Value(0.1), Value(0.4), Value(0.7)})); t158592.next();) { Value u_70032 = t158592.now();
(void)({ const Value t158593 = P14_70016; ({ const Value t158594[] = {Value((a2_70021 + (w_70022 * num(u_70032)))), Value((y_70031 + 0.4)), Value((w_70022 * 0.18)), Value(1.9), ({ const Value t158595[] = {K_70013, ({ const Value t158596[] = {get(i_70014, NM(86), SITE(104944)), Value(({ double t158597 = (num(e_70019->v) * 9.0); (t158597 + f3_70030); })), Value(double(i32((num(u_70032) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t158596, uint32_t(3)); })}; call(G.pane3_2078, undefined, t158595, uint32_t(2)); })}; invoke(t158593, NM(212), SITE(104945), t158594, uint32_t(5)); }); });
}
(void)({ const Value t158598 = P14_70016; ({ const Value t158599[] = {Value((a2_70021 - 0.9)), Value((y_70031 - 0.1)), Value((w_70022 + 1.8)), Value(0.24), pale2_70018}; invoke(t158598, NM(212), SITE(104946), t158599, uint32_t(5)); }); });
(void)({ const Value t158600 = P14_70016; ({ const Value t158601[] = {({ Arr* t158602 = array(3); t158602->push(listed({listed({Value((a2_70021 - 0.8)), Value((y_70031 + 1.0))}), listed({Value(((a2_70021 + w_70022) + 0.8)), Value((y_70031 + 1.0))})})); spread(t158602, ({ const Value t158603[] = {P14_70016, Value((a2_70021 - 0.8)), Value(((a2_70021 + w_70022) + 0.8)), Value(4.0), Value(y_70031), Value((y_70031 + 2.7))}; call(G.rows__2420, undefined, t158603, uint32_t(6)); })); spread(t158602, (less(get(P14_70016, NM(200), SITE(104947)), Value(2.4), 1) ? ({ const Value t158604[] = {P14_70016, Value((a2_70021 - 0.8)), Value(((a2_70021 + w_70022) + 0.8)), Value(20.0), Value(y_70031), Value((y_70031 + 1.0))}; call(G.rows__2420, undefined, t158604, uint32_t(6)); }) : Value(array()))); Value{t158602}; }), pale2_70018, Value(1.0)}; invoke(t158600, NM(213), SITE(104948), t158601, uint32_t(3)); }); });
}
} }
(void)({ const Value t158605 = P14_70016; ({ const Value t158606[] = {listed({listed({listed({Value(((a2_70021 + w_70022) + 0.8)), Value(y02_70026)}), listed({Value(((a2_70021 + w_70022) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_70021 + w_70022) + 0.8)), Value((y02_70026 + 1.0))}), listed({Value(((a2_70021 + w_70022) + 4.0)), Value(1.0)})})}), pale2_70018, Value(1.3)}; invoke(t158605, NM(213), SITE(104949), t158606, uint32_t(3)); }); });
if (less(f11426(9.0, T4_70015, e_70019), Value(0.7), 0)) {
(void)({ double t158609 = (6.0 + (3.0 * num(f11426(10.0, T4_70015, e_70019)))); Value t158610 = ({ Value t158607 = get(i_70014, NM(86), SITE(104950)); add(t158607, e_70019->v); }); f2832(K_70013, P14_70016, Value(((a2_70021 + w_70022) + 4.6)), Value(t158609), t158610, ({ const Value t158608[] = {G.LEAF2_2376}; call(mat5_70017, undefined, t158608, uint32_t(1)); }), TX(2044)); });
}
}
} }
return undefined;
}
// ring6 81639
Value f11444(double k_70166, Value c2_70139, Value at14_70149, Value sd_70147, Value i_70137, double zn_70146, double zf_70145) { 
(void)({ const Value t159098 = c2_70139; invoke(t159098, NM(141), SITE(105218), nullptr, uint32_t(0)); });
{ double e_70167 = 0.0;
for (; (e_70167 <= 48.0); (e_70167 = (e_70167 + 1.0))) {
(void)({ const Value t159100 = c2_70139; const Value t159101 = element(t159100, (truthy(e_70167) ? TX(89) : TX(90))); ({ Arr* t159102 = array(1); spread(t159102, ({ Arr* t159103 = array(1); spread(t159103, f11443(k_70166, e_70167, sd_70147, i_70137, zn_70146, zf_70145)); const Value t159103r = call(at14_70149, undefined, t159103->a, uint32_t(t159103->n)); keep(t159103); t159103r; })); const Value t159102r = call(t159101, t159100, t159102->a, uint32_t(t159102->n)); keep(t159102); t159102r; }); });
} }
(void)({ const Value t159104 = c2_70139; invoke(t159104, NM(146), SITE(105219), nullptr, uint32_t(0)); });
return undefined;
}
// function 81757
Value w11457(const Call& c) { (void)c;   const double x12_70246 = num(c.fn->held_()[0]);  Value x_70254 = c[0]; 
return Value(((std::fabs(num(x_70254)) > 190.0) && less(x_70254, Value(x12_70246), 2)));
}
// terrace3 82774
Value w11562(const Call& c) { Globals& G = *now_; (void)c;     Value K_70887 = c[0]; Value i_70888 = c[1]; Value X_70889 = c[2]; Value m3_70890 = c[3]; 

if ((less(f11563(Value(1.0), K_70887, i_70888), Value(0.62), 1) || less(get(get(K_70887, NM(102), SITE(106392)), NM(83), SITE(106393)), Value(0.4), 1))) {
return undefined;
}
Value mat5_70892 = ({ const Value t161249[] = {K_70887}; call(G.near6_2076, undefined, t161249, uint32_t(1)); }); Value P14_70893 = ({ const Value t161250[] = {K_70887, ({ const Value t161251 = K_70887; ({ const Value t161252[] = {X_70889, Value(56.6)}; invoke(t161251, NM(268), SITE(106394), t161252, uint32_t(2)); }); }), add(({ const Value t161253 = K_70887; ({ const Value t161254[] = {({ const Value t161255 = get(K_70887, NM(101), SITE(106395)); ({ const Value t161256[] = {add(X_70889, Value(9.0))}; invoke(t161255, NM(344), SITE(106396), t161256, uint32_t(1)); }); }), Value(56.6)}; invoke(t161253, NM(269), SITE(106397), t161254, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t161257 = get(K_70887, NM(166), SITE(106398)); (num(t161257) / num(add(Value(56.6), get(K_70887, NM(257), SITE(106399))))); })), ({ const Value t161258 = K_70887; ({ const Value t161259[] = {get(K_70887, NM(204), SITE(106400)), Value(0.7)}; invoke(t161258, NM(198), SITE(106401), t161259, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t161250, uint32_t(5)); }); Value q2_70894 = ({ const Value t161260[] = {({ Value t161261 = G.SHADE_2312; element(t161261, double(i32((num(f11563(Value(2.0), K_70887, i_70888)) * 6.0)) | i32(0.0))); })}; call(mat5_70892, undefined, t161260, uint32_t(1)); });
(void)({ const double t161262 = 0.9; set(get(K_70887, NM(110), SITE(106402)), NM(144), Value(t161262), SITE(106403)); t161262; });
{ double e_70896 = 0.0;
for (; (e_70896 < 4.0); (e_70896 = (e_70896 + 1.0))) {
{
double a2_70897 = (2.4 + (e_70896 * 4.0));
(void)({ const Value t161264[] = {K_70887, P14_70893, Value(a2_70897), Value(2.5), q2_70894, Value(0.0)}; call(G.parasol2_2353, undefined, t161264, uint32_t(6)); });
(void)({ const Value t161265 = P14_70893; ({ const Value t161266[] = {Value((a2_70897 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t161267[] = {G.CREAM4_2433}; call(mat5_70892, undefined, t161267, uint32_t(1)); })}; invoke(t161265, NM(212), SITE(106404), t161266, uint32_t(5)); }); });
(void)({ const Value t161268 = P14_70893; ({ const Value t161269[] = {listed({listed({listed({Value(a2_70897), Value(0.0)}), listed({Value(a2_70897), Value(0.7)})})}), get(P14_70893, NM(205), SITE(106405)), Value(1.0)}; invoke(t161268, NM(213), SITE(106406), t161269, uint32_t(3)); }); });
if ((less(get(get(K_70887, NM(154), SITE(106407)), NM(328), SITE(106408)), Value((-22.0)), 1) && less(get(K_70887, NM(82), SITE(106409)), Value(8.0), 1))) {
{
for (Walk t161270(listed({Value((-1.0)), Value(1.0)})); t161270.next();) { Value d_70898 = t161270.now();
if (less(f11563(add(Value((10.0 + (e_70896 * 2.0))), d_70898), K_70887, i_70888), Value(0.72), 0)) {
(void)({ const Value t161271 = K_70887; ({ const Value t161272[] = {({ Value t161273 = add(X_70889, Value(a2_70897)); add(t161273, Value((num(d_70898) * 0.85))); }), Value(56.4), ({ Obj* t161274 = object(5); copyInto(t161274, ({ const Value t161275 = K_70887; ({ const Value t161276[] = {Value(double(i32(num(add(Value(({ double t161277 = (num(i_70888) * 11.0); (t161277 + (e_70896 * 2.0)); })), d_70898))) & i32(4095.0)))}; invoke(t161275, NM(330), SITE(106410), t161276, uint32_t(1)); }); })); t161274->put(NM(95), TX(857)); t161274->put(NM(517), TX(997)); t161274->put(NM(96), Value((-num(d_70898)))); t161274->put(NM(10), (less(d_70898, Value(0.0), 1) ? TX(614) : ({ 0.0; undefined; }))); Value{t161274}; })}; invoke(t161271, NM(107), SITE(106411), t161272, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t161278 = P14_70893; ({ const Value t161279[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t161280[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_70892, undefined, t161280, uint32_t(1)); })}; invoke(t161278, NM(211), SITE(106412), t161279, uint32_t(2)); }); });
(void)({ m3_70890; undefined; });
return undefined;
}
// function 83129
Value w11598(const Call& c) { (void)c;     Value e_71007 = c[0]; 
return Value(less(get(e_71007, NM(189), SITE(106528)), Value(0.3), 1));
}
// tone 87719
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value p_72184 = c[0]; 
return (less(p_72184, Value(0.5), 0) ? listed({({ const Value t163766[] = {element(G.RED12_2649, 0.0), element(G.AMBER_2524, 0.0), Value((num(p_72184) * 2.0))}; call(G.mix_26, undefined, t163766, uint32_t(3)); }), ({ const Value t163767[] = {element(G.RED12_2649, 1.0), element(G.AMBER_2524, 1.0), Value((num(p_72184) * 2.0))}; call(G.mix_26, undefined, t163767, uint32_t(3)); }), ({ const Value t163768[] = {element(G.RED12_2649, 2.0), element(G.AMBER_2524, 2.0), Value((num(p_72184) * 2.0))}; call(G.mix_26, undefined, t163768, uint32_t(3)); })}) : listed({({ const Value t163769[] = {element(G.AMBER_2524, 0.0), Value(255.0), Value(((num(p_72184) * 2.0) - 1.0))}; call(G.mix_26, undefined, t163769, uint32_t(3)); }), ({ const Value t163770[] = {element(G.AMBER_2524, 1.0), Value(240.0), Value(((num(p_72184) * 2.0) - 1.0))}; call(G.mix_26, undefined, t163770, uint32_t(3)); }), ({ const Value t163771[] = {element(G.AMBER_2524, 2.0), Value(214.0), Value(((num(p_72184) * 2.0) - 1.0))}; call(G.mix_26, undefined, t163771, uint32_t(3)); })}));
}
// hx6 89390
Value w12034(const Call& c) { (void)c;     Value v_72839 = c[0]; 
return (equal(Value(kindOf(v_72839)), TX(88)) ? ({ const Value t165628 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t165629[] = {Value(function(w12035, "", 1, {v_72839}, 2))}; invoke(t165628, NM(41), SITE(108943), t165629, uint32_t(1)); }); }) : v_72839);
}
// r 89743
Value w12049(const Call& c) { (void)c;   const Value r_72891 = c.fn->held_()[0];  Value n3_72893 = c[0]; 
return ({ const Value t165735[] = {add(n3_72893, Value(9.0))}; call(r_72891, undefined, t165735, uint32_t(1)); });
}
// function 90834
Value w12164(const Call& c) { (void)c;   const Value x_73525 = c.fn->held_()[0]; const Value w_73527 = c.fn->held_()[1]; const Value y_73526 = c.fn->held_()[2]; const Value h4_73528 = c.fn->held_()[3];  Value u_73535 = c[0]; 
return listed({listed({Value((num(x_73525) - ({ double t167190 = (num(w_73527) * 0.5); (t167190 * std::sqrt((1.0 - (((4.0 * num(u_73535)) * num(u_73535)) * 0.9)))); }))), add(y_73526, Value((num(u_73535) * num(h4_73528))))}), listed({add(x_73525, Value(({ double t167191 = (num(w_73527) * 0.5); (t167191 * std::sqrt((1.0 - (((4.0 * num(u_73535)) * num(u_73535)) * 0.9)))); }))), add(y_73526, Value((num(u_73535) * num(h4_73528))))})});
}
// noren 90838
Value w12165(const Call& c) { Globals& G = *now_; (void)c;     Value K_73537 = c[0]; Value P14_73538 = c[1]; Value o_73539 = restArgs(c, 2); 
return ({ const Value t167192[] = {K_73537, P14_73538, Value(function(w12166, "", 2, {o_73539}, 2))}; call(G.alive_1522, undefined, t167192, uint32_t(3)); });
}
// quay3 93472
Value w12281(const Call& c) { Globals& G = *now_; (void)c;     Value K_74173 = c[0]; Value P14_74174 = c[1]; Value w_74175 = c[2]; Value T4_74176 = c[3]; Value s2_74177 = c[4]; 
(void)({ const Value t168206 = P14_74174; ({ const Value t168207[] = {Value((-num(w_74175))), Value((-9.0)), Value((2.0 * num(w_74175))), Value(11.0), ({ const Value t168208 = T4_74176; ({ const Value t168209[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t168208, NM(206), SITE(110273), t168209, uint32_t(1)); }); })}; invoke(t168206, NM(212), SITE(110274), t168207, uint32_t(5)); }); });
(void)({ const Value t168210 = P14_74174; ({ const Value t168211[] = {Value((-num(w_74175))), Value(0.6), Value((2.0 * num(w_74175))), Value(1.6), ({ const Value t168212 = T4_74176; ({ const Value t168213[] = {(equal(s2_74177, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t168212, NM(206), SITE(110275), t168213, uint32_t(1)); }); }), Value(false)}; invoke(t168210, NM(212), SITE(110276), t168211, uint32_t(6)); }); });
if (!equal(s2_74177, ({ 0.0; undefined; }))) {
{
{ double e_74178 = 0.0;
for (; (e_74178 < 14.0); (e_74178 = (e_74178 + 1.0))) {
if ((std::fabs((e_74178 - 6.5)) > 2.4)) {
(void)({ const Value t168215[] = {K_74173, P14_74174, Value(({ double t168217 = ((-num(w_74175)) + 8.0); (t168217 + (({ double t168216 = e_74178; (t168216 * ((2.0 * num(w_74175)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t168218[] = {s2_74177, Value(e_74178)}; call(G.hash_29, undefined, t168218, uint32_t(2)); }))))), TX(2246), Value(Jmod(e_74178, 6.0)), null, Value(1.6)}; call(G.grow2_2843, undefined, t168215, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// campers 94179
Value w12325(const Call& c) { Globals& G = *now_; (void)c;     Value K_74540 = c[0]; Value i_74541 = c[1]; Value T4_74542 = c[2]; 
Value P14_74543 = ({ const Value t169289[] = {K_74540, T4_74542}; call(G.at6_2908, undefined, t169289, uint32_t(2)); }); Value f3_74544 = ({ const Value t169290[] = {K_74540}; call(G.near6_2076, undefined, t169290, uint32_t(1)); }); Value s2_74545 = get(i_74541, NM(86), SITE(110833)); const Value t169291 = K_74540; needObject(t169291); Value L3_74546 = get(t169291, NM(154), SITE(110834));
{ double e_74547 = 0.0;
for (; (e_74547 < 4.0); (e_74547 = (e_74547 + 1.0))) {
{
double a2_74548 = ({ double t169295 = ((-14.0) + (e_74547 * 8.0)); (t169295 + (2.0 * num(({ const Value t169293 = T4_74542; ({ const Value t169294[] = {Value(e_74547)}; invoke(t169293, NM(108), SITE(110835), t169294, uint32_t(1)); }); })))); }); Value q2_74549 = ({ Value t169297 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t169297, ({ const Value t169296[] = {add(Value(e_74547), s2_74545), Value(4.0)}; call(G.mod2_2856, undefined, t169296, uint32_t(2)); })); });
(void)({ const Value t169298 = P14_74543; ({ const Value t169299[] = {listed({listed({Value((a2_74548 - 2.3)), Value(0.0)}), listed({Value(a2_74548), Value(2.3)}), listed({Value((a2_74548 + 2.6)), Value(0.0)})}), ({ const Value t169300 = K_74540; ({ const Value t169301[] = {({ const Value t169302 = K_74540; ({ const Value t169303[] = {({ const Value t169304 = K_74540; ({ const Value t169305[] = {({ const Value t169306 = L3_74546; ({ const Value t169307[] = {q2_74549}; invoke(t169306, NM(237), SITE(110836), t169307, uint32_t(1)); }); }), get(L3_74546, NM(63), SITE(110837)), Value(0.14)}; invoke(t169304, NM(199), SITE(110838), t169305, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t169308[] = {K_74540}; call(G.eve3_2802, undefined, t169308, uint32_t(1)); }))))}; invoke(t169302, NM(199), SITE(110839), t169303, uint32_t(3)); }); })}; invoke(t169300, NM(198), SITE(110840), t169301, uint32_t(1)); }); })}; invoke(t169298, NM(211), SITE(110841), t169299, uint32_t(2)); }); });
(void)({ const Value t169309 = P14_74543; ({ const Value t169310[] = {listed({listed({Value((a2_74548 - 0.7)), Value(0.0)}), listed({Value(a2_74548), Value(1.5)}), listed({Value((a2_74548 + 0.6)), Value(0.0)})}), ({ const Value t169311[] = {({ const Value t169312 = K_74540; ({ const Value t169313[] = {q2_74549, G.BLACK20_2785, Value(0.3)}; invoke(t169312, NM(199), SITE(110842), t169313, uint32_t(3)); }); })}; call(f3_74544, undefined, t169311, uint32_t(1)); }), Value(false)}; invoke(t169309, NM(211), SITE(110843), t169310, uint32_t(3)); }); });
if (less(({ const Value t169314[] = {K_74540}; call(G.eve3_2802, undefined, t169314, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t169315[] = {K_74540, ({ const Value t169316 = P14_74543; ({ const Value t169317[] = {Value(a2_74548)}; invoke(t169316, NM(90), SITE(110844), t169317, uint32_t(1)); }); }), ({ const Value t169318 = P14_74543; ({ const Value t169319[] = {Value(1.0)}; invoke(t169318, NM(207), SITE(110845), t169319, uint32_t(1)); }); }), Value((3.0 * num(get(P14_74543, NM(200), SITE(110846))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t169320[] = {K_74540}; call(G.eve3_2802, undefined, t169320, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t169315, uint32_t(6)); });
}
}
} }
(void)({ const Value t169321[] = {K_74540, P14_74543, Value(1.4), s2_74545}; call(G.fire3_2933, undefined, t169321, uint32_t(4)); });
(void)({ const Value t169322[] = {K_74540, add(get(i_74541, NM(64), SITE(110847)), Value(1.6)), Value((num(get(i_74541, NM(88), SITE(110848))) - 0.5)), Value(3.0), s2_74545, Value(5.0), made(SHAPE(1248), {TX(857), TX(919)})}; call(G.crowd_2910, undefined, t169322, uint32_t(7)); });
(void)({ const Value t169323[] = {K_74540, P14_74543, listed({listed({Value((-19.0)), Value(9.0), TX(2239)}), listed({Value(18.0), Value(8.0), TX(2278)}), listed({Value(22.0), Value(10.0), TX(2239)})}), s2_74545}; call(G.trees_2913, undefined, t169323, uint32_t(4)); });
(void)({ const Value t169324[] = {K_74540, add(get(i_74541, NM(64), SITE(110849)), Value(12.0)), get(i_74541, NM(88), SITE(110850)), TX(2238), Value((-1.0)), s2_74545}; call(G.park3_2911, undefined, t169324, uint32_t(6)); });
return undefined;
}
// function 94364
Value w12342(const Call& c) { (void)c;   const double w_74665 = num(c.fn->held_()[0]);  Value __74670 = c[0]; Value e_74671 = c[1]; 
return listed({listed({Value((((-w_74665) / 2.0) + ((num(e_74671) * w_74665) / 5.0))), Value(4.1)}), listed({Value((((-w_74665) / 2.0) + ((num(e_74671) * w_74665) / 5.0))), Value(7.1)})});
}
// monkeybath 94476
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value K_74748 = c[0]; Value i_74749 = c[1]; Value T4_74750 = c[2]; 
Value P14_74751 = ({ const Value t169974[] = {K_74748, T4_74750}; call(G.at6_2908, undefined, t169974, uint32_t(2)); }); Value f3_74752 = ({ const Value t169975[] = {K_74748}; call(G.near6_2076, undefined, t169975, uint32_t(1)); }); Value s2_74753 = get(i_74749, NM(86), SITE(111208));
{ double e_74754 = 0.0;
for (; (e_74754 < 9.0); (e_74754 = (e_74754 + 1.0))) {
(void)({ const Value t169977 = P14_74751; ({ const Value t169978[] = {({ const Value t169979[] = {add(s2_74753, Value(e_74754)), Value(((-6.0) + (e_74754 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_74754 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2093, undefined, t169979, uint32_t(7)); }), ({ const Value t169980[] = {(truthy(({ const bool t169981 = less(get(K_74748, NM(307), SITE(111209)), Value(0.4), 1); !t169981 ? Value(t169981) : Value(double(i32(e_74754) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_74752, undefined, t169980, uint32_t(1)); })}; invoke(t169977, NM(211), SITE(111210), t169978, uint32_t(2)); }); });
} }
(void)({ const Value t169982 = P14_74751; ({ const Value t169983[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t169984 = K_74748; ({ const Value t169985[] = {({ const Value t169986 = K_74748; ({ const Value t169987[] = {get(get(K_74748, NM(154), SITE(111211)), NM(246), SITE(111212)), ({ const Value t169988 = get(K_74748, NM(154), SITE(111213)); ({ const Value t169989[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t169988, NM(237), SITE(111214), t169989, uint32_t(1)); }); }), Value(0.5)}; invoke(t169986, NM(199), SITE(111215), t169987, uint32_t(3)); }); })}; invoke(t169984, NM(198), SITE(111216), t169985, uint32_t(1)); }); }), Value(false)}; invoke(t169982, NM(211), SITE(111217), t169983, uint32_t(3)); }); });
{ double e_74755 = 0.0;
for (; (e_74755 < 6.0); (e_74755 = (e_74755 + 1.0))) {
{
double a2_74756 = ((-4.0) + (e_74755 * 1.7));
if ((Jmod(e_74755, 3.0) < 2.0)) {
{
(void)({ const Value t169991 = P14_74751; ({ const Value t169992[] = {Value(a2_74756), Value(0.5), Value(0.26), ({ const Value t169993[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_74752, undefined, t169993, uint32_t(1)); })}; invoke(t169991, NM(215), SITE(111218), t169992, uint32_t(4)); }); });
(void)({ const Value t169994 = P14_74751; ({ const Value t169995[] = {Value((a2_74756 + 0.06)), Value(0.5), Value(0.15), ({ const Value t169996[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_74752, undefined, t169996, uint32_t(1)); }), Value(false)}; invoke(t169994, NM(215), SITE(111219), t169995, uint32_t(5)); }); });
}
} else {
(void)({ const Value t169997 = K_74748; ({ const Value t169998[] = {TX(571), add(get(i_74749, NM(64), SITE(111220)), Value(a2_74756)), get(i_74749, NM(88), SITE(111221)), made(SHAPE(1861), {Value((truthy(double(i32(e_74755) & i32(1.0))) ? 1.0 : (-1.0))), TX(8337), TX(8338)})}; invoke(t169997, NM(928), SITE(111222), t169998, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t169999[] = {K_74748, P14_74751, Value((-5.2)), Value(6.2), Value((-0.62)), s2_74753, Value(9.0)}; call(G.rim_2931, undefined, t169999, uint32_t(7)); });
{ double e_74757 = 0.0;
for (; (e_74757 < 3.0); (e_74757 = (e_74757 + 1.0))) {
(void)({ const Value t170001[] = {K_74748, P14_74751, Value(((-3.0) + (e_74757 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_74753, Value(e_74757))}; call(G.steam_2851, undefined, t170001, uint32_t(8)); });
} }
(void)({ const Value t170002[] = {K_74748, P14_74751, listed({listed({Value((-9.0)), Value(9.0), TX(2278)}), listed({Value(9.0), Value(13.0), TX(2315)}), listed({Value(12.0), Value(11.0), TX(2315)})}), s2_74753}; call(G.trees_2913, undefined, t170002, uint32_t(4)); });
return undefined;
}
// pilgrims 95239
Value w12428(const Call& c) { Globals& G = *now_; (void)c;     Value K_75228 = c[0]; Value q2_75229 = c[1]; Value T4_75230 = c[2]; 
(void)({ const Value t171279[] = {K_75228, q2_75229, T4_75230, Value((2.0 + double(i32((num(({ const Value t171280 = T4_75230; ({ const Value t171281[] = {Value(3.0)}; invoke(t171280, NM(108), SITE(111923), t171281, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w12429, "", 4, {K_75228, q2_75229, T4_75230}, 2))}; call(G.walkers3_2951, undefined, t171279, uint32_t(7)); });
return undefined;
}
// deerpark 95697
Value w12480(const Call& c) { Globals& G = *now_; (void)c;     Value K_75568 = c[0]; Value q2_75569 = c[1]; Value T4_75570 = c[2]; 
double n3_75571 = (3.0 + double(i32((num(({ const Value t172317 = T4_75570; ({ const Value t172318[] = {Value(1.0)}; invoke(t172317, NM(108), SITE(112525), t172318, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_75574 = 0.0;
for (; (j_75574 < n3_75571); (j_75574 = (j_75574 + 1.0))) {
(void)({ const Value t172320 = K_75568; ({ const Value t172321[] = {TX(8415), ({ Value t172322 = get(q2_75569, NM(64), SITE(112526)); add(t172322, Value(((j_75574 - (n3_75571 / 2.0)) * 1.9))); }), Value(({ Value t172323 = get(q2_75569, NM(88), SITE(112527)); (num(t172323) - (0.4 * double(i32(j_75574) & i32(1.0)))); })), made(SHAPE(1868), {Value((truthy(double(i32(j_75574) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t172324 = T4_75570; ({ const Value t172325[] = {Value((5.0 + j_75574))}; invoke(t172324, NM(108), SITE(112528), t172325, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8418), TX(8417), Value(((Jmod(j_75574, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t172326 = (num(get(K_75568, NM(105), SITE(112529))) * 3.0); (t172326 + j_75574); }))})}; invoke(t172320, NM(928), SITE(112530), t172321, uint32_t(4)); }); });
} }
(void)({ const Value t172327 = K_75568; ({ const Value t172328[] = {add(add(get(q2_75569, NM(64), SITE(112531)), Value((n3_75571 * 0.95))), Value(0.6)), get(q2_75569, NM(88), SITE(112532)), ({ Obj* t172329 = object(3); copyInto(t172329, ({ const Value t172330 = K_75568; ({ const Value t172331[] = {get(q2_75569, NM(92), SITE(112533))}; invoke(t172330, NM(330), SITE(112534), t172331, uint32_t(1)); }); })); t172329->put(NM(95), TX(648)); t172329->put(NM(96), Value((-1.0))); Value{t172329}; })}; invoke(t172327, NM(107), SITE(112535), t172328, uint32_t(3)); }); });
Value P14_75572 = ({ const Value t172332[] = {K_75568, T4_75570}; call(G.at7_2947, undefined, t172332, uint32_t(2)); }); Value f3_75573 = ({ const Value t172333[] = {K_75568}; call(G.near6_2076, undefined, t172333, uint32_t(1)); });
(void)({ const Value t172334 = P14_75572; ({ const Value t172335[] = {Value((n3_75571 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t172336[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_75573, undefined, t172336, uint32_t(1)); })}; invoke(t172334, NM(212), SITE(112536), t172335, uint32_t(5)); }); });
(void)({ const Value t172337 = P14_75572; ({ const Value t172338[] = {TX(8419), Value((n3_75571 + 1.5)), Value(0.9), Value(0.3), ({ const Value t172339[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_75573, undefined, t172339, uint32_t(1)); })}; invoke(t172337, NM(60), SITE(112537), t172338, uint32_t(5)); }); });
(void)({ const Value t172340 = P14_75572; ({ const Value t172341[] = {listed({listed({listed({Value((n3_75571 + 1.5)), Value(0.0)}), listed({Value((n3_75571 + 1.5)), Value(0.8)})})}), ({ const Value t172342[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_75573, undefined, t172342, uint32_t(1)); }), Value(1.0)}; invoke(t172340, NM(213), SITE(112538), t172341, uint32_t(3)); }); });
return undefined;
}
// add8 95896
Value w12506(const Call& c) { Globals& G = *now_; (void)c;     Value name_75726 = c[0]; Value q2_75727 = c[1]; Value can5_75728 = c[2]; 
for (Walk t172712(listed({TX(563), TX(6387), TX(1347), TX(3229), TX(2197), TX(6388), TX(6389)})); t172712.next();) { Value k_75729 = t172712.now();
if (equal(Value(kindOf(element(q2_75727, k_75729))), TX(88))) {
(void)({ const Value t172714 = ({ const Value t172713[] = {element(q2_75727, k_75729)}; call(G.P29_2970, undefined, t172713, uint32_t(1)); }); put(q2_75727, k_75729, t172714); t172714; });
}
}
(void)({ const Value t172716 = G.CARS_601; const Value t172717 = name_75726; Value t172715 = element(t172716, t172717); if (!truthy(t172715)) { t172715 = q2_75727; put(t172716, t172717, t172715); } t172715; });
(void)({ const Value t172719 = G.CAN_633; const Value t172720 = name_75726; Value t172718 = element(t172719, t172720); if (!truthy(t172718)) { t172718 = can5_75728; put(t172719, t172720, t172718); } t172718; });
return undefined;
}
// behind 96267
Value w12526(const Call& c) { (void)c;     Value K_75814 = c[0]; 
(void)f3479(K_75814);
(void)f3449(K_75814, undefined);
(void)f3542(K_75814);
(void)f3554(K_75814);
return undefined;
}
// get 97091
Value w12584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_76003 = c[0]; 
Value q2_76004 = ({ const Value t173208 = get(self, NM(2520), SITE(112991)); ({ const Value t173209[] = {j_76003}; invoke(t173208, NM(159), SITE(112992), t173209, uint32_t(1)); }); });
if (!truthy(q2_76004)) {
{
(void)(q2_76004 = listed({Value(0.0), Value(0.0)}));
double m3_76005 = (num(j_76003) * 10.0);
if (less(Value((m3_76005 + 260.0)), get(self, NM(97), SITE(112993)), 1)) {
(void)({ const Value t173210 = self; ({ const Value t173211[] = {Value((m3_76005 + 300.0))}; invoke(t173210, NM(1400), SITE(112994), t173211, uint32_t(1)); }); });
}
if (less(Value((m3_76005 - 240.0)), get(self, NM(200), SITE(112995)), 2)) {
(void)({ const Value t173212 = self; ({ const Value t173213[] = {Value((m3_76005 - 300.0))}; invoke(t173212, NM(513), SITE(112996), t173213, uint32_t(1)); }); });
}
{ double e_76006 = (-240.0);
for (; (e_76006 <= 240.0); (void)(e_76006 = (e_76006 + 2.0))) {
{
double k_76007 = ({ Value t173217 = ({ Value t173216 = get(self, NM(970), SITE(112997)); element(t173216, ({ Value t173215 = add(get(self, NM(94), SITE(112998)), Value(m3_76005)); add(t173215, Value(e_76006)); })); }); (num(t173217) * (1.0 - (std::fabs(e_76006) / 270.0))); });
(void)({ Value t173219 = q2_76004; ({ const double t173218 = Jmax(num(element(q2_76004, 0.0)), (-k_76007)); put(t173219, Value(0.0), Value(t173218)); t173218; }); });
(void)({ Value t173221 = q2_76004; ({ const double t173220 = Jmax(num(element(q2_76004, 1.0)), k_76007); put(t173221, Value(1.0), Value(t173220)); t173220; }); });
}
} }
if (less(get(get(self, NM(2520), SITE(112999)), NM(160), SITE(113000)), Value(4000.0), 1)) {
(void)({ const Value t173222 = get(self, NM(2520), SITE(113001)); invoke(t173222, NM(161), SITE(113002), nullptr, uint32_t(0)); });
}
(void)({ const Value t173223 = get(self, NM(2520), SITE(113003)); ({ const Value t173224[] = {j_76003, q2_76004}; invoke(t173223, NM(162), SITE(113004), t173224, uint32_t(2)); }); });
}
}
return q2_76004;
}
// function 97664
Value w12628(const Call& c) { (void)c; Value self = c.self;    Value a2_76190 = c[0]; Value b_76191 = c[1]; 
Value out9_76192 = Value(array());
(void)({ const Value t173575 = self; ({ const Value t173576[] = {Value((num(add(a2_76190, b_76191)) / 2.0)), Value(function(w12629, "", 1, {a2_76190, b_76191, out9_76192}, 2)), Value(1100.0), Value(4.0)}; invoke(t173575, NM(1751), SITE(113318), t173576, uint32_t(4)); }); });
return out9_76192;
}
// wagon 98315
Value w12678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_76448 = c[0]; Value j_76449 = c[1]; Value n3_76450 = c[2]; Value f3_76451 = c[3]; Value b_76452 = c[4]; Value r_76453 = c[5]; Value far6_76454 = c[6]; Value seed2_76455 = c[7]; 
Value L3_76456 = get(self, NM(154), SITE(113633)); Value d_76457 = listed({Value(({ Value t173970 = element(f3_76451, 0.0); (num(t173970) - num(element(b_76452, 0.0))); })), Value(({ Value t173971 = element(f3_76451, 1.0); (num(t173971) - num(element(b_76452, 1.0))); })), Value(({ Value t173972 = element(f3_76451, 2.0); (num(t173972) - num(element(b_76452, 2.0))); }))}); double len_76458 = ({ const double t173974 = ({ Value t173973 = element(d_76457, 0.0); Jhypot(num(t173973), num(element(d_76457, 2.0))); }); truthy(t173974) ? t173974 : 1.0; }); Value U2_76459 = ({ const Value t173975 = d_76457; ({ const Value t173976[] = {Value(function(w12679, "", 1, {Value(len_76458)}, 2))}; invoke(t173975, NM(41), SITE(113634), t173976, uint32_t(1)); }); }); Value V3_76460 = listed({Value((-num(element(U2_76459, 2.0)))), Value(0.0), element(U2_76459, 0.0)}); Value m3_76461 = ({ const Value t173977 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t173978[] = {Value(function(w12680, "", 1, {f3_76451, b_76452}, 2))}; invoke(t173977, NM(41), SITE(113635), t173978, uint32_t(1)); }); }); double h4_76462 = (len_76458 / 2.0); double near13_76464 = ((({ double t173981 = ({ Value t173979 = element(m3_76461, 0.0); (num(t173979) * num(element(V3_76460, 0.0))); }); (t173981 + ({ Value t173980 = element(m3_76461, 2.0); (num(t173980) * num(element(V3_76460, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back4_76465 = ((({ double t173984 = ({ Value t173982 = element(m3_76461, 0.0); (num(t173982) * num(element(U2_76459, 0.0))); }); (t173984 + ({ Value t173983 = element(m3_76461, 2.0); (num(t173983) * num(element(U2_76459, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim11_76467 = get(self, NM(189), SITE(113636));

Value glass3_76471 = (less(dim11_76467, Value(0.3), 1) ? ({ const Value t173985[] = {G.GLASS7_3085, listed({Value(255.0), Value(226.0), Value(170.0)}), dim11_76467}; call(G.mix33_3082, undefined, t173985, uint32_t(3)); }) : G.GLASS7_3085); double gk_76472 = (less(dim11_76467, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_76474 = Value(function(w12688, "lamp8", 2, {dim11_76467, m3_76461, U2_76459, V3_76460, self}, 2));

bool first3_76476 = equal(j_76449, Value(0.0)); bool last3_76477 = equal(j_76449, Value((num(n3_76450) - 1.0)));
(void)f12686(h4_76462, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
if (equal(what_76448, TX(8443))) {
{
double w2_76531 = 1.68; double N8_76532 = 13.0;
if ((first3_76476 || last3_76477)) {
{
double g_76533 = (first3_76476 ? 1.0 : (-1.0));
(void)f12689(g_76533, N8_76532, 1.1, 4.5, w2_76531, G.WHITE24_3076, h4_76462, L3_76456, near13_76464, back4_76465, m3_76461, U2_76459, V3_76460);
(void)f12685(((g_76533 > 0.0) ? (-h4_76462) : ((-h4_76462) + N8_76532)), ((g_76533 > 0.0) ? (h4_76462 - N8_76532) : h4_76462), 0.9, 4.5, w2_76531, G.WHITE24_3076, undefined, back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12684(Value(((g_76533 > 0.0) ? (-h4_76462) : ((-h4_76462) + (N8_76532 * 0.3)))), Value(((g_76533 > 0.0) ? (h4_76462 - (N8_76532 * 0.3)) : h4_76462)), 1.5, 2.0, w2_76531, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12687(((g_76533 > 0.0) ? ((-h4_76462) + 2.0) : (((-h4_76462) + N8_76532) + 1.0)), ((g_76533 > 0.0) ? ((h4_76462 - N8_76532) - 1.0) : (h4_76462 - 2.0)), 2.6, 3.4, w2_76531, 1.4, 0.8, far6_76454, glass3_76471, gk_76472, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)({ const Value t173986 = L3_76456; ({ const Value t173987[] = {f12681(Value((g_76533 * (h4_76462 - (N8_76532 * 0.5)))), Value(3.5), Value((-1.0)), m3_76461, U2_76459, V3_76460), f12681(Value((g_76533 * (h4_76462 - (N8_76532 * 0.5)))), Value(3.5), Value(1.0), m3_76461, U2_76459, V3_76460), f12681(Value((g_76533 * (h4_76462 - (N8_76532 * 0.72)))), Value(4.15), Value(1.0), m3_76461, U2_76459, V3_76460), f12681(Value((g_76533 * (h4_76462 - (N8_76532 * 0.72)))), Value(4.15), Value((-1.0)), m3_76461, U2_76459, V3_76460), G.GLASS7_3085, Value(3.0)}; invoke(t173986, NM(1606), SITE(113637), t173987, uint32_t(6)); }); });
(void)({ const Value t173988[] = {Value((g_76533 * h4_76462)), Value(1.7)}; call(lamp8_76474, undefined, t173988, uint32_t(2)); });
}
} else {
{
(void)f12685((-h4_76462), h4_76462, 0.9, 4.5, w2_76531, G.WHITE24_3076, undefined, back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12684(Value((-h4_76462)), Value(h4_76462), 1.5, 2.0, w2_76531, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12687(((-h4_76462) + 2.0), (h4_76462 - 2.0), 2.6, 3.4, w2_76531, 1.4, 0.8, far6_76454, glass3_76471, gk_76472, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
}
}
return undefined;
}
}
if (equal(what_76448, TX(8442))) {
{
double w2_76534 = 1.42; Value c3_76535 = get(self, NM(542), SITE(113638)); Value body3_76536 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f12685((-h4_76462), h4_76462, 0.55, 3.42, w2_76534, body3_76536, listed({Value(170.0), Value(176.0), Value(178.0)}), back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12684(Value((-h4_76462)), Value(h4_76462), 2.95, 3.28, w2_76534, c3_76535, 3.0, 0.02, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
if ((std::fabs(num(far6_76454)) > 500.0)) {
(void)f12684(Value(((-h4_76462) + 1.0)), Value((h4_76462 - 1.0)), 1.75, 2.7, w2_76534, ({ const Value t173989[] = {glass3_76471, body3_76536, Value(0.4)}; call(G.mix33_3082, undefined, t173989, uint32_t(3)); }), gk_76472, 0.02, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
} else {
{ double e_76537 = 0.0;
for (; (e_76537 < 4.0); (e_76537 = (e_76537 + 1.0))) {
{
double a2_76538 = (((-h4_76462) + 1.42) + (e_76537 * 4.95));
(void)f12684(Value(a2_76538), Value((a2_76538 + 1.48)), 0.7, 1.55, w2_76534, c3_76535, 3.0, 0.02, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
for (Walk t173991(listed({Value((a2_76538 + 0.08)), Value((a2_76538 + 0.8))})); t173991.next();) { Value u_76539 = t173991.now();
(void)f12684(u_76539, add(u_76539, Value(0.6)), 1.65, 2.75, w2_76534, glass3_76471, gk_76472, 0.02, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
}
(void)f12684(Value((a2_76538 + 2.1)), Value((a2_76538 + 4.1)), 1.67, 2.72, w2_76534, glass3_76471, gk_76472, 0.02, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
}
} }
}
if (((first3_76476 && (back4_76465 > 0.0)) || (last3_76477 && (back4_76465 < 0.0)))) {
{
double u_76540 = (back4_76465 * h4_76462);
for (Walk t173992(listed({listed({Value(0.55), Value(3.42), Value(w2_76534), c3_76535, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t173992.next();) { const Value t173993 = listOf(t173992.now()); Value y02_76541 = element(t173993, 0.0); Value y12_76542 = element(t173993, 1.0); Value v_76543 = element(t173993, 2.0); Value q2_76544 = element(t173993, 3.0); Value z_76545 = element(t173993, 4.0); Value e_76546 = element(t173993, 5.0);
(void)({ const Value t173994 = L3_76456; ({ const Value t173995[] = {({ double t173996 = (u_76540 + (back4_76465 * num(e_76546))); f12681(Value(t173996), y02_76541, Value((-num(v_76543))), m3_76461, U2_76459, V3_76460); }), f12681(Value((u_76540 + (back4_76465 * num(e_76546)))), y02_76541, v_76543, m3_76461, U2_76459, V3_76460), f12681(Value((u_76540 + (back4_76465 * num(e_76546)))), y12_76542, v_76543, m3_76461, U2_76459, V3_76460), ({ double t173997 = (u_76540 + (back4_76465 * num(e_76546))); f12681(Value(t173997), y12_76542, Value((-num(v_76543))), m3_76461, U2_76459, V3_76460); }), q2_76544, z_76545}; invoke(t173994, NM(1606), SITE(113639), t173995, uint32_t(6)); }); });
}
}
}
if (first3_76476) {
(void)({ const Value t173998[] = {Value(h4_76462), Value(1.2)}; call(lamp8_76474, undefined, t173998, uint32_t(2)); });
}
if (last3_76477) {
(void)({ const Value t173999[] = {Value((-h4_76462)), Value(1.2)}; call(lamp8_76474, undefined, t173999, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_76448, TX(7246))) {
{
double engines_76547 = (2.0 + double(i32((num(({ const Value t174000[] = {Value(5.0)}; call(r_76453, undefined, t174000, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_76548 = (less(({ const Value t174002[] = {Value(6.0)}; call(r_76453, undefined, t174002, uint32_t(1)); }), Value(0.6), 0) ? TX(4046) : (less(({ const Value t174001[] = {Value(6.0)}; call(r_76453, undefined, t174001, uint32_t(1)); }), Value(0.8), 0) ? TX(7163) : TX(7164))); double w2_76549 = 1.5;
if (less(j_76449, Value(engines_76547), 0)) {
{
Value c3_76550 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f12685((-h4_76462), (h4_76462 - 0.3), 1.0, 1.9, w2_76549, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12685(((-h4_76462) + 0.6), (h4_76462 - 4.8), 1.9, 4.3, 1.15, c3_76550, undefined, back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12685((h4_76462 - 4.6), (h4_76462 - 2.0), 1.9, 4.8, w2_76549, c3_76550, undefined, back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12685((h4_76462 - 2.0), (h4_76462 - 0.5), 1.9, 3.0, 1.0, c3_76550, undefined, back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12684(Value((h4_76462 - 4.0)), Value((h4_76462 - 2.6)), 3.4, 4.3, w2_76549, G.GLASS7_3085, 3.0, 0.02, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
if (first3_76476) {
(void)({ const Value t174003[] = {Value(h4_76462), Value(3.2)}; call(lamp8_76474, undefined, t174003, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_76548, TX(4046)) || (Jmod(num(j_76449), 9.0) < 3.0))) {
{
(void)f12685((-h4_76462), h4_76462, 0.9, 1.25, 1.3, G.DARK5_3075, undefined, back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
Value a2_76551 = ({ const Value t174004[] = {add(Value(10.0), j_76449)}; call(r_76453, undefined, t174004, uint32_t(1)); });
(void)f12685(((-h4_76462) + 0.7), (h4_76462 - 0.7), 1.25, 3.95, 1.3, ({ Value t174006 = G.BOX3_3083; element(t174006, double(i32((num(({ const Value t174005[] = {add(Value(20.0), j_76449)}; call(r_76453, undefined, t174005, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
if (less(a2_76551, Value(0.16), 3)) {
{
double q2_76552 = (less(a2_76551, Value(0.4), 0) ? 2.6 : 0.0);
(void)f12685((((-h4_76462) + 0.7) + q2_76552), ((h4_76462 - 0.7) - q2_76552), 3.98, 6.7, 1.3, ({ Value t174008 = G.BOX3_3083; element(t174008, double(i32((num(({ const Value t174007[] = {add(Value(60.0), j_76449)}; call(r_76453, undefined, t174007, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
}
}
}
} else {
if (equal(kind3_76548, TX(7163))) {
{
Value c3_76553 = ({ Value t174009 = G.BOX3_3083; element(t174009, (truthy(Jmod(num(j_76449), 5.0)) ? 6.0 : 4.0)); });
(void)f12685((-h4_76462), h4_76462, 0.9, 1.2, 1.2, G.DARK5_3075, undefined, back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
{ double e_76555 = 0.0;
for (; (e_76555 < 5.0); (e_76555 = (e_76555 + 1.0))) {
{
const Value t174011 = listOf(f12690(e_76555)); Value v0_76557 = element(t174011, 0.0); Value y02_76558 = element(t174011, 1.0); const Value t174012 = listOf(f12690((e_76555 + 1.0))); Value v1_76559 = element(t174012, 0.0); Value y12_76560 = element(t174012, 1.0);
(void)({ const Value t174013 = L3_76456; ({ const Value t174014[] = {f12681(Value(((-h4_76462) + 1.0)), y02_76558, Value((near13_76464 * num(v0_76557))), m3_76461, U2_76459, V3_76460), f12681(Value((h4_76462 - 1.0)), y02_76558, Value((near13_76464 * num(v0_76557))), m3_76461, U2_76459, V3_76460), f12681(Value((h4_76462 - 1.0)), y12_76560, Value((near13_76464 * num(v1_76559))), m3_76461, U2_76459, V3_76460), f12681(Value(((-h4_76462) + 1.0)), y12_76560, Value((near13_76464 * num(v1_76559))), m3_76461, U2_76459, V3_76460), f12682(c3_76553, (0.78 + (0.1 * e_76555))), Value(3.0)}; invoke(t174013, NM(1606), SITE(113640), t174014, uint32_t(6)); }); });
}
} }
double u_76554 = (back4_76465 * (h4_76462 - 1.0));
{ double e_76562 = 0.0;
for (; (e_76562 < 8.0); (e_76562 = (e_76562 + 1.0))) {
{
double q2_76563 = ((e_76562 * M_PI) / 4.0); double q1_76564 = (q2_76563 + (M_PI / 4.0));
(void)({ const Value t174016 = L3_76456; ({ const Value t174017[] = {f12681(Value(u_76554), Value(2.8), Value(0.0), m3_76461, U2_76459, V3_76460), f12681(Value(u_76554), Value((2.8 + (1.5 * std::sin(q2_76563)))), Value((1.5 * std::cos(q2_76563))), m3_76461, U2_76459, V3_76460), f12681(Value(u_76554), Value((2.8 + (1.5 * std::sin(q1_76564)))), Value((1.5 * std::cos(q1_76564))), m3_76461, U2_76459, V3_76460), f12681(Value(u_76554), Value(2.8), Value(0.0), m3_76461, U2_76459, V3_76460), f12682(c3_76553, 0.75), Value(3.0)}; invoke(t174016, NM(1606), SITE(113641), t174017, uint32_t(6)); }); });
}
} }
(void)f12685((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK5_3075, undefined, back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
}
} else {
{
Value c3_76565 = ({ Value t174018 = G.BOX3_3083; element(t174018, (truthy(Jmod(num(j_76449), 4.0)) ? 4.0 : 5.0)); });
(void)f12685(((-h4_76462) + 0.4), (h4_76462 - 0.4), 2.0, 4.6, w2_76549, c3_76565, listed({Value(58.0), Value(54.0), Value(52.0)}), back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12684(Value(((-h4_76462) + 3.0)), Value((h4_76462 - 3.0)), 1.0, 2.0, 1.1, f12682(c3_76565, 0.7), MISSING, MISSING, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
}
}
}
return undefined;
}
}
if (equal(what_76448, TX(8444))) {
{
double w2_76566 = 1.45;
if (first3_76476) {
{
Value c3_76567 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f12685((-h4_76462), (h4_76462 - 3.0), 1.0, 4.1, w2_76566, c3_76567, listed({Value(92.0), Value(60.0), Value(54.0)}), back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12689(1.0, 3.0, 2.2, 4.1, w2_76566, c3_76567, h4_76462, L3_76456, near13_76464, back4_76465, m3_76461, U2_76459, V3_76460);
(void)f12684(Value((-h4_76462)), Value((h4_76462 - 0.4)), 1.6, 2.1, w2_76566, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12684(Value((h4_76462 - 3.6)), Value((h4_76462 - 2.2)), 2.9, 3.7, w2_76566, G.GLASS7_3085, 3.0, 0.03, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)({ const Value t174019[] = {Value(h4_76462), Value(2.2)}; call(lamp8_76474, undefined, t174019, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t174020 = listed({Value(54.0), Value(86.0), Value(140.0)}); f12685((-h4_76462), h4_76462, 1.0, 3.9, w2_76566, t174020, listed({Value(74.0), Value(76.0), Value(78.0)}), back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460); });
(void)f12684(Value((-h4_76462)), Value(h4_76462), 2.05, 3.15, w2_76566, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12684(Value((-h4_76462)), Value(h4_76462), 1.25, 1.5, w2_76566, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12687(((-h4_76462) + 1.4), (h4_76462 - 1.2), 2.2, 3.0, w2_76566, 2.24, 1.35, far6_76454, glass3_76471, gk_76472, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
if (last3_76477) {
(void)({ const Value t174021[] = {Value((-h4_76462)), Value(1.6)}; call(lamp8_76474, undefined, t174021, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_76448, TX(2189))) {
{
double w2_76568 = 1.42; Value c3_76569 = ({ Value t174022 = G.LOCAL_3084; element(t174022, double(i32(Jmod((Jmod(num(seed2_76455), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f12685((-h4_76462), h4_76462, 0.9, 3.8, w2_76568, c3_76569, listed({Value(150.0), Value(154.0), Value(156.0)}), back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12684(Value((-h4_76462)), Value(h4_76462), 1.95, 3.15, w2_76568, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12687(((-h4_76462) + 1.6), (h4_76462 - 1.4), 2.1, 3.0, w2_76568, 2.0, 1.5, far6_76454, glass3_76471, gk_76472, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
double u_76570 = (back4_76465 * h4_76462);
(void)({ const Value t174023 = L3_76456; ({ const Value t174024[] = {f12681(Value((u_76570 + (back4_76465 * 0.03))), Value(2.2), Value((-1.0)), m3_76461, U2_76459, V3_76460), f12681(Value((u_76570 + (back4_76465 * 0.03))), Value(2.2), Value(1.0), m3_76461, U2_76459, V3_76460), f12681(Value((u_76570 + (back4_76465 * 0.03))), Value(3.1), Value(1.0), m3_76461, U2_76459, V3_76460), f12681(Value((u_76570 + (back4_76465 * 0.03))), Value(3.1), Value((-1.0)), m3_76461, U2_76459, V3_76460), glass3_76471, Value(gk_76472)}; invoke(t174023, NM(1606), SITE(113642), t174024, uint32_t(6)); }); });
if (first3_76476) {
(void)({ const Value t174025[] = {Value(h4_76462), Value(1.7)}; call(lamp8_76474, undefined, t174025, uint32_t(2)); });
}
if (last3_76477) {
(void)({ const Value t174026[] = {Value((-h4_76462)), Value(1.7)}; call(lamp8_76474, undefined, t174026, uint32_t(2)); });
}
return undefined;
}
}
bool red_76478 = equal(what_76448, TX(7016)); double w_76479 = (red_76478 ? 1.32 : 1.48); Value c2_76480 = (red_76478 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_76476 && !red_76478)) {
{
(void)f12689(1.0, 7.0, 1.4, 4.1, w_76479, c2_76480, h4_76462, L3_76456, near13_76464, back4_76465, m3_76461, U2_76459, V3_76460);
(void)f12685((-h4_76462), (h4_76462 - 7.0), 1.0, 4.1, w_76479, c2_76480, listed({Value(120.0), Value(116.0), Value(114.0)}), back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)({ const Value t174027 = L3_76456; ({ const Value t174028[] = {f12681(Value((h4_76462 - 3.4)), Value(3.05), Value((-1.1)), m3_76461, U2_76459, V3_76460), f12681(Value((h4_76462 - 3.4)), Value(3.05), Value(1.1), m3_76461, U2_76459, V3_76460), f12681(Value((h4_76462 - 5.0)), Value(3.75), Value(1.1), m3_76461, U2_76459, V3_76460), f12681(Value((h4_76462 - 5.0)), Value(3.75), Value((-1.1)), m3_76461, U2_76459, V3_76460), G.GLASS7_3085, Value(3.0)}; invoke(t174027, NM(1606), SITE(113643), t174028, uint32_t(6)); }); });
}
} else {
(void)f12685((-h4_76462), h4_76462, 1.0, (red_76478 ? 3.7 : 4.1), w_76479, c2_76480, listed({Value(122.0), Value(118.0), Value(116.0)}), back4_76465, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
}
(void)f12684(Value((-h4_76462)), Value(((first3_76476 && !red_76478) ? (h4_76462 - 3.0) : h4_76462)), 1.05, 1.45, w_76479, f12682(c2_76480, 0.72), 3.0, 0.015, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
(void)f12687(((-h4_76462) + 1.2), (first3_76476 ? (h4_76462 - (red_76478 ? 5.0 : 8.0)) : (h4_76462 - 1.0)), 2.2, 3.15, w_76479, (red_76478 ? 2.1 : 2.4), (red_76478 ? 1.5 : 1.8), far6_76454, glass3_76471, gk_76472, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
if (first3_76476) {
(void)({ const Value t174029[] = {Value(h4_76462), Value(1.8)}; call(lamp8_76474, undefined, t174029, uint32_t(2)); });
}
if (last3_76477) {
(void)({ const Value t174030[] = {Value((-h4_76462)), Value(1.8)}; call(lamp8_76474, undefined, t174030, uint32_t(2)); });
}
return undefined;
}
// function 99144
Value w12708(const Call& c) { (void)c;     Value e_76614 = c[0]; 
return listed({Value(num(element(e_76614, 0.0))), Value(num(element(e_76614, 1.0)))});
}
// function 99967
Value w12802(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77249 = c.fn->held_()[0];  Value X_77292 = c[0]; Value i_77293 = c[1]; Value h4_77294 = c[2]; 
double rows3_77295 = (less(({ const Value t175412[] = {Value(9.0)}; call(h4_77294, undefined, t175412, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t175411[] = {Value(9.0)}; call(h4_77294, undefined, t175411, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_77296 = 0.0;
for (; (y_77296 < rows3_77295); (y_77296 = (y_77296 + 1.0))) {
{
double e_77297 = (truthy(double(i32(y_77296) & i32(1.0))) ? 0.5 : 0.0); Value c2_77298 = ({ const Value t175414[] = {get(G.C2_3138, NM(2980), SITE(114319)), Value((0.82 + (0.3 * num(({ const Value t175415[] = {Value(y_77296)}; call(h4_77294, undefined, t175415, uint32_t(1)); })))))}; call(G.dim5_3137, undefined, t175414, uint32_t(2)); }); double k_77299 = (0.12 * (num(({ const Value t175416[] = {Value(y_77296), Value(1.0)}; call(h4_77294, undefined, t175416, uint32_t(2)); })) - 0.5));
(void)({ Value t175417 = add(X_77292, Value(e_77297)); Value t175418 = add(add(X_77292, Value(e_77297)), Value(1.05)); double t175419 = (y_77296 * 0.45); double t175420 = ((y_77296 * 0.45) + 0.43); f12798(t175417, t175418, (0.06 + k_77299), (0.54 + k_77299), t175419, t175420, c2_77298, Value((y_77296 == (rows3_77295 - 1.0))), K_77249); });
for (Walk t175421(listed({Value(0.12), Value(0.3)})); t175421.next();) { Value q2_77300 = t175421.now();
(void)({ const Value t175422 = K_77249; ({ const Value t175423[] = {add(X_77292, Value(e_77297)), add(add(X_77292, Value(e_77297)), Value(1.05)), add(Value((y_77296 * 0.45)), q2_77300), add(add(Value((y_77296 * 0.45)), q2_77300), Value(0.025)), Value((0.045 + k_77299)), ({ const Value t175424[] = {c2_77298, Value(0.66)}; call(G.dim5_3137, undefined, t175424, uint32_t(2)); })}; invoke(t175422, NM(317), SITE(114320), t175423, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// cart 100043
Value w12817(const Call& c) { (void)c;   Box* MAKE_77260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_77249 = c.fn->held_()[1]; const Value a2_77250 = c.fn->held_()[2]; const Value b_77251 = c.fn->held_()[3]; const Value g_77252 = c.fn->held_()[4]; const Value S37_77255 = c.fn->held_()[5];  Value A3_77369 = c[0]; Value B12_77370 = c[1]; 
(void)({ const Value t175541 = MAKE_77260->v; ({ const Value t175542[] = {A3_77369, B12_77370}; invoke(t175541, NM(1636), SITE(114349), t175542, uint32_t(2)); }); });
(void)f12796(A3_77369, B12_77370, 13.0, Value(function(w12818, "", 3, {B12_77370, K_77249}, 2)), a2_77250, b_77251, g_77252, S37_77255);
return undefined;
}
// build 100224
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value K_77467 = c[0]; Value X_77468 = c[1]; Value near13_77469 = c[2]; Value s2_77470 = c[3]; 
(void)({ const Value t175807 = K_77467; ({ const Value t175808[] = {add(X_77468, Value(12.0)), Value(5.0)}; invoke(t175807, NM(6), SITE(114492), t175808, uint32_t(2)); }); });
if (less(near13_77469, Value(0.04), 1)) {
(void)({ const Value t175809[] = {K_77467, Value((num(X_77468) - 4.0)), add(X_77468, Value(30.0)), Value(9.0)}; call(G.rope2_3150, undefined, t175809, uint32_t(4)); });
}
Value x_77471 = add(X_77468, Value(1.0));
if ((less(s2_77470, Value(0.0), 0) && equal(get(K_77467, NM(97), SITE(114493)), Value(0.0)))) {
{
(void)({ const Value t175810 = K_77467; ({ const Value t175811[] = {add(x_77471, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3138, NM(1477), SITE(114494)), Value(3.0)}; invoke(t175810, NM(1668), SITE(114495), t175811, uint32_t(5)); }); });
(void)({ const Value t175812 = K_77467; ({ const Value t175813[] = {add(x_77471, Value(2.0)), add(x_77471, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3138, NM(307), SITE(114496))}; invoke(t175812, NM(212), SITE(114497), t175813, uint32_t(7)); }); });
(void)({ const Value t175814 = K_77467; ({ const Value t175815[] = {add(x_77471, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t175814, NM(1639), SITE(114498), t175815, uint32_t(4)); }); });
(void)({ const Value t175816 = K_77467; ({ const Value t175817[] = {add(x_77471, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t175816, NM(1639), SITE(114499), t175817, uint32_t(4)); }); });
(void)({ const Value t175818 = K_77467; ({ const Value t175819[] = {add(x_77471, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t175818, NM(766), SITE(114500), t175819, uint32_t(3)); }); });
(void)({ const Value t175820 = K_77467; ({ const Value t175821[] = {add(x_77471, Value(10.0)), Value(13.0)}; invoke(t175820, NM(1670), SITE(114501), t175821, uint32_t(2)); }); });
(void)(x_77471 = add(x_77471, Value(18.0)));
}
}
while (({ Value t175822 = x_77471; less(t175822, add(X_77468, Value(22.0)), 0); })) {
{
Value q2_77472 = ({ const Value t175823 = K_77467; invoke(t175823, NM(108), SITE(114502), nullptr, uint32_t(0)); });
if (({ Value t175825 = ({ const Value t175824 = K_77467; invoke(t175824, NM(108), SITE(114503), nullptr, uint32_t(0)); }); less(t175825, Value((0.25 + (0.75 * num(near13_77469)))), 1); })) {
{
(void)(x_77471 = add(x_77471, Value(6.0)));
continue;
}
}
if (less(q2_77472, Value(0.3), 0)) {
{
(void)({ const Value t175826 = K_77467; ({ const Value t175827[] = {x_77471, Value((11.0 + (3.0 * num(({ const Value t175828 = K_77467; invoke(t175828, NM(108), SITE(114504), nullptr, uint32_t(0)); }))))), ({ const Value t175829 = K_77467; ({ const Value t175830[] = {G.CARS2_3141}; invoke(t175829, NM(901), SITE(114505), t175830, uint32_t(1)); }); }), Value(3.0)}; invoke(t175826, NM(1671), SITE(114506), t175827, uint32_t(4)); }); });
(void)(x_77471 = add(x_77471, Value(6.4)));
}
} else {
if (less(q2_77472, Value(0.55), 0)) {
{
double d_77473 = (11.0 + (2.0 * num(({ const Value t175831 = K_77467; invoke(t175831, NM(108), SITE(114507), nullptr, uint32_t(0)); }))));
(void)({ const Value t175832 = K_77467; ({ const Value t175833[] = {x_77471, Value(d_77473), Value(3.4), ({ const Value t175834 = K_77467; ({ const Value t175835[] = {G.TENTS_3139}; invoke(t175834, NM(901), SITE(114508), t175835, uint32_t(1)); }); })}; invoke(t175832, NM(1668), SITE(114509), t175833, uint32_t(4)); }); });
{ double i_77474 = 0.0;
for (; (i_77474 < 3.0); (i_77474 = (i_77474 + 1.0))) {
(void)({ const Value t175837 = K_77467; ({ const Value t175838[] = {({ Value t175839 = add(x_77471, Value(0.6)); add(t175839, Value(i_77474)); }), Value((d_77473 + 0.9))}; invoke(t175837, NM(2985), SITE(114510), t175838, uint32_t(2)); }); });
} }
(void)(x_77471 = add(x_77471, Value(4.6)));
}
} else {
if (less(q2_77472, Value(0.72), 0)) {
{
(void)({ const Value t175840 = K_77467; ({ const Value t175841[] = {x_77471, Value((15.0 + (4.0 * num(({ const Value t175842 = K_77467; invoke(t175842, NM(108), SITE(114511), nullptr, uint32_t(0)); })))))}; invoke(t175840, NM(1670), SITE(114512), t175841, uint32_t(2)); }); });
(void)({ const Value t175843 = K_77467; ({ const Value t175844[] = {add(x_77471, Value(5.4)), Value(12.6), ({ const Value t175845 = K_77467; ({ const Value t175846[] = {G.TENTS_3139}; invoke(t175845, NM(901), SITE(114513), t175846, uint32_t(1)); }); })}; invoke(t175843, NM(1666), SITE(114514), t175844, uint32_t(3)); }); });
(void)({ const Value t175847 = K_77467; ({ const Value t175848[] = {add(x_77471, Value(4.5)), Value(12.8)}; invoke(t175847, NM(2985), SITE(114515), t175848, uint32_t(2)); }); });
(void)(x_77471 = add(x_77471, Value(8.0)));
}
} else {
if (less(q2_77472, Value(0.86), 0)) {
{
(void)({ const Value t175849 = K_77467; ({ const Value t175850[] = {x_77471, Value(14.0), ({ const Value t175851 = K_77467; ({ const Value t175852[] = {G.CARS2_3141}; invoke(t175851, NM(901), SITE(114516), t175852, uint32_t(1)); }); })}; invoke(t175849, NM(1667), SITE(114517), t175850, uint32_t(3)); }); });
(void)(x_77471 = add(x_77471, Value(6.6)));
}
} else {
{
(void)({ const Value t175853 = K_77467; ({ const Value t175854[] = {x_77471, Value(12.0)}; invoke(t175853, NM(6), SITE(114518), t175854, uint32_t(2)); }); });
(void)({ const Value t175855 = K_77467; ({ const Value t175856[] = {add(x_77471, Value(1.4)), Value(12.0), ({ const Value t175857 = K_77467; ({ const Value t175858[] = {G.TENTS_3139}; invoke(t175857, NM(901), SITE(114519), t175858, uint32_t(1)); }); })}; invoke(t175855, NM(1666), SITE(114520), t175856, uint32_t(3)); }); });
(void)({ const Value t175859 = K_77467; ({ const Value t175860[] = {add(x_77471, Value(0.7)), Value(12.2)}; invoke(t175859, NM(2985), SITE(114521), t175860, uint32_t(2)); }); });
(void)({ const Value t175861 = K_77467; ({ const Value t175862[] = {add(x_77471, Value(2.0)), Value(12.2)}; invoke(t175861, NM(2985), SITE(114522), t175862, uint32_t(2)); }); });
(void)(x_77471 = add(x_77471, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_77467, NM(97), SITE(114523))), 3.0) == 0.0) && less(X_77468, Value(420.0), 0))) {
(void)({ const Value t175863 = K_77467; ({ const Value t175864[] = {Value((num(X_77468) - 2.6)), Value(3.4)}; invoke(t175863, NM(2983), SITE(114524), t175864, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_77467, NM(97), SITE(114525))), 3.0) == 1.0)) {
(void)({ const Value t175865 = K_77467; ({ const Value t175866[] = {Value((num(X_77468) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t175865, NM(2984), SITE(114526), t175866, uint32_t(4)); }); });
}
return undefined;
}
// europe 101749
Value w12899(const Call& c) { Globals& G = *now_; (void)c;     Value R3_77801 = c[0]; 
return (truthy(get(R3_77801, NM(3003), SITE(115171))) ? ({ const Value t177014[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_3196, undefined, t177014, uint32_t(2)); }) : (truthy(get(R3_77801, NM(369), SITE(115170))) ? ({ const Value t177015[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_3196, undefined, t177015, uint32_t(1)); }) : (truthy(get(R3_77801, NM(368), SITE(115169))) ? ({ const Value t177016[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_3196, undefined, t177016, uint32_t(2)); }) : (truthy(get(R3_77801, NM(2562), SITE(115168))) ? ({ const Value t177017[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_3196, undefined, t177017, uint32_t(2)); }) : (truthy(get(R3_77801, NM(2563), SITE(115167))) ? ({ const Value t177018[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_3196, undefined, t177018, uint32_t(2)); }) : null)))));
}
// function 102102
Value w12952(const Call& c) { (void)c;   const Value s2_78042 = c.fn->held_()[0];  Value q2_78046 = c[0]; 
return Value(((!truthy(get(q2_78046, NM(1316), SITE(115540))) && less(s2_78042, get(q2_78046, NM(64), SITE(115541)), 1)) && less(s2_78042, get(q2_78046, NM(65), SITE(115542)), 0)));
}
// lock 102386
Value w13029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78416 = c[0]; Value q2_78417 = c[1]; 
const Value t178099 = k_78416; needObject(t178099); Value sc_78418 = get(t178099, NM(1128), SITE(115857)); Value L3_78419 = get(t178099, NM(154), SITE(115858)); Value F6_78420 = get(t178099, NM(255), SITE(115859)); Value pt_78421 = get(t178099, NM(3014), SITE(115860)); Value band5_78422 = get(t178099, NM(542), SITE(115861)); Value across2_78423 = get(t178099, NM(98), SITE(115862)); Value line8_78424 = get(t178099, NM(204), SITE(115863)); Value fine_78425 = get(t178099, NM(813), SITE(115864)); Value out9_78426 = get(t178099, NM(906), SITE(115865)); Value S03_78427 = get(t178099, NM(3015), SITE(115866)); Value S110_78428 = get(t178099, NM(3016), SITE(115867)); double a2_78429 = Jmax(num(get(q2_78417, NM(75), SITE(115868))), num(S03_78427)); double b_78430 = Jmin(num(get(q2_78417, NM(76), SITE(115869))), num(S110_78428)); double H6_78431 = 6.2; Value l_78432 = ({ const Value t178100[] = {Value(a2_78429), Value(b_78430), Value((truthy(fine_78425) ? 12.0 : 36.0))}; call(line8_78424, undefined, t178100, uint32_t(3)); }); bool glass3_78433 = equal(get(q2_78417, NM(9), SITE(115870)), TX(1401)); double l0_78434 = (-8.2); Value r0_78435 = Value(function(w13030, "r0", 1, {}, 2)); Value at14_78436 = Value(function(w13031, "at14", 3, {pt_78421}, 2));
if ((b_78430 <= a2_78429)) {
return undefined;
}
(void)({ const Value t178101[] = {l_78432, Value(l0_78434), Value(H6_78431), r0_78435, Value(H6_78431), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_78422, undefined, t178101, uint32_t(7)); });
(void)({ const Value t178102[] = {l_78432, Value(function(w13032, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_78422, undefined, t178102, uint32_t(7)); });
(void)({ const Value t178103[] = {l_78432, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_78422, undefined, t178103, uint32_t(7)); });
(void)({ const Value t178104[] = {l_78432, Value((-6.3)), Value(0.22), Value(l0_78434), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_78422, undefined, t178104, uint32_t(7)); });
(void)({ const Value t178105[] = {l_78432, Value(function(w13033, "", 1, {}, 2)), Value(0.02), Value(function(w13034, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_78422, undefined, t178105, uint32_t(7)); });
(void)({ const Value t178106[] = {l_78432, Value(function(w13035, "", 1, {}, 2)), Value(0.0), Value(function(w13036, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_78422, undefined, t178106, uint32_t(7)); });
(void)({ const Value t178107[] = {l_78432, Value(function(w13037, "", 1, {}, 2)), Value(0.2), r0_78435, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_78422, undefined, t178107, uint32_t(7)); });
if (truthy(fine_78425)) {
{
Value G15_78447 = get(q2_78417, NM(1565), SITE(115871));
{ double i_78448 = 0.0;
for (; ({ double t178109 = (i_78448 + 1.0); less(Value(t178109), lengthOf(G15_78447, SITE(115872)), 0); }); (i_78448 = (i_78448 + 1.0))) {
{
double x_78449 = Jmax(a2_78429, num(add(element(G15_78447, i_78448), Value(1.1)))); double y_78450 = Jmin(b_78430, (num(element(G15_78447, (i_78448 + 1.0))) - 1.1));
if (((y_78450 - x_78449) > 0.5)) {
for (Walk t178110(listed({Value(1.02), Value(1.47)})); t178110.next();) { Value h4_78451 = t178110.now();
(void)({ const Value t178111[] = {({ const Value t178112[] = {Value(x_78449), Value(y_78450), Value(12.0)}; call(line8_78424, undefined, t178112, uint32_t(3)); }), Value((-6.4)), h4_78451, Value((-6.4)), add(h4_78451, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_78422, undefined, t178111, uint32_t(7)); });
}
}
}
} }
{ Box* s2_78452 = box(Value((std::ceil((a2_78429 / 2.4)) * 2.4)));
for (bool t178113 = false;; t178113 = true) { if (t178113) { s2_78452 = box(s2_78452->v); (void)(s2_78452->v = add(s2_78452->v, Value(2.4)));
 } if (!less(s2_78452->v, Value(b_78430), 0)) break;
if (((({ Value t178114 = s2_78452->v; less(t178114, element(G15_78447, 0.0), 1); }) && ({ Value t178117 = s2_78452->v; less(t178117, ({ const Value t178115 = G15_78447; ({ const Value t178116[] = {Value((-1.0))}; invoke(t178115, NM(6), SITE(115873), t178116, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t178118 = G15_78447; ({ const Value t178119[] = {Value(function(w13038, "", 1, {Value(reinterpret_cast<uint64_t>(s2_78452), 0)}, 2))}; invoke(t178118, NM(8), SITE(115874), t178119, uint32_t(1)); }); })))) {
(void)({ const Value t178120 = sc_78418; ({ const Value t178121[] = {L3_78419, ({ const Value t178122[] = {s2_78452->v}; call(F6_78420, undefined, t178122, uint32_t(1)); }), at14_78436, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t178120, NM(863), SITE(115875), t178121, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_78433) {
{
(void)({ const Value t178123[] = {l_78432, Value((l0_78434 - 0.06)), Value(0.0), Value((l0_78434 - 0.06)), Value(H6_78431), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_78422, undefined, t178123, uint32_t(7)); });
(void)({ const Value t178124[] = {l_78432, Value(function(w13039, "", 1, {r0_78435}, 2)), Value(0.0), Value(function(w13040, "", 1, {r0_78435}, 2)), Value(H6_78431), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_78422, undefined, t178124, uint32_t(7)); });
for (Walk t178125(listed({get(q2_78417, NM(75), SITE(115876)), get(q2_78417, NM(76), SITE(115877))})); t178125.next();) { Value s2_78456 = t178125.now();
if ((less(s2_78456, S03_78427, 3) && less(s2_78456, S110_78428, 0))) {
{
Value f3_78457 = ({ const Value t178126[] = {s2_78456}; call(F6_78420, undefined, t178126, uint32_t(1)); }); Value c2_78458 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t178127[] = {s2_78456, Value((-8.7)), add(f13030(f3_78457), Value(0.5)), Value(6.04), Value(7.2), c2_78458, Value(18.0)}; call(across2_78423, undefined, t178127, uint32_t(7)); });
(void)({ const Value t178128[] = {s2_78456, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_78458, Value(18.0)}; call(across2_78423, undefined, t178128, uint32_t(7)); });
(void)({ const Value t178129[] = {s2_78456, Value((num(f13030(f3_78457)) - 0.04)), add(f13030(f3_78457), Value(0.5)), Value((-0.1)), Value(6.1), c2_78458, Value(18.0)}; call(across2_78423, undefined, t178129, uint32_t(7)); });
}
}
}
}
} else {
{
Value W8_78459 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_78460 = (-8.55); Value ro_78461 = Value(function(w13041, "ro", 1, {}, 2)); double roof4_78462 = 7.7;
for (Walk t178130(listed({Value(lo_78460), ro_78461})); t178130.next();) { Value o_78464 = t178130.now();
{
(void)({ const Value t178131[] = {l_78432, o_78464, Value((H6_78431 - 0.1)), o_78464, Value(roof4_78462), W8_78459, Value(3.0)}; call(band5_78422, undefined, t178131, uint32_t(7)); });
(void)({ const Value t178132[] = {l_78432, o_78464, Value((-1.6)), o_78464, Value(1.75), ({ const Value t178133[] = {W8_78459, Value(0.84)}; call(G.dim6_3212, undefined, t178133, uint32_t(2)); }), Value(3.0)}; call(band5_78422, undefined, t178132, uint32_t(7)); });
for (Walk t178134(f3217(q2_78417)); t178134.next();) { Value e_78465 = t178134.now();
{
if ((less(get(e_78465, NM(90), SITE(115878)), S03_78427, 0) || less(get(e_78465, NM(90), SITE(115879)), S110_78428, 3))) {
continue;
}
double x_78466 = ({ Value t178135 = get(e_78465, NM(90), SITE(115880)); (num(t178135) - (num(get(e_78465, NM(749), SITE(115881))) / 2.0)); });
for (Walk t178136((equal(get(e_78465, NM(117), SITE(115882)), TX(154)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_78431)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_78431)})}))); t178136.next();) { const Value t178137 = listOf(t178136.now()); Value v0_78469 = element(t178137, 0.0); Value v1_78470 = element(t178137, 1.0); Value y02_78471 = element(t178137, 2.0); Value y12_78472 = element(t178137, 3.0);
(void)({ const Value t178138[] = {listed({Value(f13042(v0_78469, x_78466, e_78465)), Value(f13042(v1_78470, x_78466, e_78465))}), o_78464, y02_78471, o_78464, y12_78472, W8_78459, Value(3.0)}; call(band5_78422, undefined, t178138, uint32_t(7)); });
}
if (truthy(({ const bool t178139 = equal(get(e_78465, NM(117), SITE(115883)), TX(154)); !t178139 ? Value(t178139) : fine_78425; }))) {
for (Walk t178140(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t178140.next();) { const Value t178141 = listOf(t178140.now()); Value v_78473 = element(t178141, 0.0); Value i_78474 = element(t178141, 1.0);
{
Value f3_78475 = ({ const Value t178142[] = {Value(f13042(v_78473, x_78466, e_78465))}; call(F6_78420, undefined, t178142, uint32_t(1)); }); Value z_78476 = (equal(Value(kindOf(o_78464)), TX(98)) ? ({ const Value t178143[] = {f3_78475}; call(o_78464, undefined, t178143, uint32_t(1)); }) : o_78464); double n3_78477 = (less(z_78476, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_78474; undefined; });
(void)({ const Value t178144 = L3_78419; ({ const Value t178145[] = {({ const Value t178146[] = {f3_78475, z_78476, Value(1.75)}; call(pt_78421, undefined, t178146, uint32_t(3)); }), ({ const Value t178147[] = {f3_78475, add(z_78476, Value(n3_78477)), Value(1.75)}; call(pt_78421, undefined, t178147, uint32_t(3)); }), ({ const Value t178148[] = {f3_78475, add(z_78476, Value(n3_78477)), Value(4.75)}; call(pt_78421, undefined, t178148, uint32_t(3)); }), ({ const Value t178149[] = {f3_78475, z_78476, Value(4.75)}; call(pt_78421, undefined, t178149, uint32_t(3)); }), ({ const Value t178150[] = {W8_78459, Value(0.6)}; call(G.dim6_3212, undefined, t178150, uint32_t(2)); }), Value(3.0)}; invoke(t178144, NM(1606), SITE(115884), t178145, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t178151[] = {l_78432, Value(lo_78460), Value(roof4_78462), ro_78461, Value(roof4_78462), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_78422, undefined, t178151, uint32_t(7)); });
for (Walk t178152(listed({get(q2_78417, NM(75), SITE(115885)), get(q2_78417, NM(76), SITE(115886))})); t178152.next();) { Value s2_78478 = t178152.now();
if ((less(s2_78478, S03_78427, 3) && less(s2_78478, S110_78428, 0))) {
{
Value f3_78479 = ({ const Value t178153[] = {s2_78478}; call(F6_78420, undefined, t178153, uint32_t(1)); });
(void)({ const Value t178154[] = {s2_78478, Value(lo_78460), f13041(f3_78479), Value(H6_78431), Value(roof4_78462), W8_78459, Value(3.0)}; call(across2_78423, undefined, t178154, uint32_t(7)); });
(void)({ const Value t178155[] = {s2_78478, Value(lo_78460), Value(l0_78434), Value((-1.0)), Value(H6_78431), W8_78459, Value(3.0)}; call(across2_78423, undefined, t178155, uint32_t(7)); });
(void)({ const Value t178156[] = {s2_78478, f13030(f3_78479), f13041(f3_78479), Value((-1.0)), Value(H6_78431), W8_78459, Value(3.0)}; call(across2_78423, undefined, t178156, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t178157 = get(q2_78417, NM(1565), SITE(115887)); ({ const Value t178158[] = {Value(function(w13043, "", 2, {S03_78427, S110_78428, F6_78420, r0_78435, L3_78419, pt_78421, Value(l0_78434), Value(H6_78431), fine_78425, sc_78418, at14_78436, Value(glass3_78433), q2_78417}, 2))}; invoke(t178157, NM(12), SITE(115888), t178158, uint32_t(1)); }); });
return undefined;
}
// function 102394
Value w13035(const Call& c) { (void)c;     Value f3_78444 = c[0]; 
return add(get(f3_78444, NM(1651), SITE(115894)), Value(0.5));
}
// sub2 102503
Value f13056(Value p_78584, Value q2_78585) { 
return listed({Value(({ Value t178343 = element(p_78584, 0.0); (num(t178343) - num(element(q2_78585, 0.0))); })), Value(({ Value t178344 = element(p_78584, 1.0); (num(t178344) - num(element(q2_78585, 1.0))); })), Value(({ Value t178345 = element(p_78584, 2.0); (num(t178345) - num(element(q2_78585, 2.0))); }))});
}
// one8 102503
Value f13058(Value p_78588) { 
double l_78589 = num(({ const Value t178357 = ({ const Value t178355 = global(NM(39), SITE(115989)); ({ Arr* t178356 = array(1); spread(t178356, p_78588); const Value t178356r = invoke(t178355, NM(1696), SITE(115990), t178356->a, uint32_t(t178356->n)); keep(t178356); t178356r; }); }); truthy(t178357) ? t178357 : Value(1.0); }));
return ({ const Value t178358 = p_78588; ({ const Value t178359[] = {Value(function(w13059, "", 1, {Value(l_78589)}, 2))}; invoke(t178358, NM(41), SITE(115991), t178359, uint32_t(1)); }); });
}
// at14 102636
Value f13095(Value p_78791, Value o2_78792, Value y_78793, Value pt_78782) { 
return ({ const Value t178586[] = {p_78791, o2_78792, Value((num(y_78793) - num(get(p_78791, NM(186), SITE(116154)))))}; call(pt_78782, undefined, t178586, uint32_t(3)); });
}
Value w13095(const Call& c) { (void)c; const Value pt_78782 = c.fn->held_()[0]; return Value(f13095(c[0], c[1], c[2], pt_78782)); }
// function 102794
Value w13157(const Call& c) { (void)c;   const Value s2_79051 = c.fn->held_()[0];  Value p_79058 = c[0]; Value q2_79059 = c[1]; 
return Value(({ Value t178884 = ({ const Value t178880 = p_79058; ({ const Value t178881[] = {s2_79051}; invoke(t178880, NM(312), SITE(116371), t178881, uint32_t(1)); }); }); (num(t178884) - num(({ const Value t178882 = q2_79059; ({ const Value t178883[] = {s2_79051}; invoke(t178882, NM(312), SITE(116372), t178883, uint32_t(1)); }); }))); }));
}
// mixc8 106361
Value w13351(const Call& c) { (void)c;     Value a2_79777 = c[0]; Value b_79778 = c[1]; Value t_79779 = c[2]; 
return listed({({ Value t180297 = element(a2_79777, 0.0); add(t180297, Value((({ Value t180296 = element(b_79778, 0.0); (num(t180296) - num(element(a2_79777, 0.0))); }) * num(t_79779)))); }), ({ Value t180299 = element(a2_79777, 1.0); add(t180299, Value((({ Value t180298 = element(b_79778, 1.0); (num(t180298) - num(element(a2_79777, 1.0))); }) * num(t_79779)))); }), ({ Value t180301 = element(a2_79777, 2.0); add(t180301, Value((({ Value t180300 = element(b_79778, 2.0); (num(t180300) - num(element(a2_79777, 2.0))); }) * num(t_79779)))); })});
}
// now 106486
Value w13363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79819 = c[0]; 
return (equal(Value(kindOf(q2_79819)), TX(98)) ? ({ const Value t180467[] = {get(self, NM(308), SITE(117677))}; call(q2_79819, undefined, t180467, uint32_t(1)); }) : q2_79819);
}
// function 106778
Value w13420(const Call& c) { (void)c;   const double k2_80117 = num(c.fn->held_()[0]);  Value v_80118 = c[0]; 
return Value((num(v_80118) * k2_80117));
}
// function 107314
Value w13541(const Call& c) { Globals& G = *now_; (void)c;   Box* X_80738 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_80747 = c[0]; 
return Value(({ double t182225 = std::fabs(({ Value t182224 = get(e_80747, NM(64), SITE(119244)); (num(t182224) - num(X_80738->v)); })); less(Value(t182225), add(get(G.STOP_554, NM(80), SITE(119245)), Value(40.0)), 0); }));
}
// u 107687
double f13596(Value m3_81135, Value c2_81124) { 
return ({ double t182995 = (num(m3_81135) - num(get(c2_81124, NM(304), SITE(120182)))); (t182995 / ({ Value t182994 = get(c2_81124, NM(610), SITE(120183)); (num(t182994) - num(get(c2_81124, NM(304), SITE(120184)))); })); });
}
Value w13596(const Call& c) { (void)c; const Value c2_81124 = c.fn->held_()[0]; return Value(f13596(c[0], c2_81124)); }
// at14 107706
Value f13599(Value o3_81167, Value y_81168, Value p_81160, Value out9_81122) { Globals& G = *now_; 
return listed({({ Value t183011 = get(p_81160, NM(0), SITE(120199)); add(t183011, Value(({ Value t183010 = get(p_81160, NM(110), SITE(120200)); (num(t183010) * num((o3_81167 = ({ const Value t183009[] = {p_81160, o3_81167}; call(G.bow2_3029, undefined, t183009, uint32_t(2)); })))); }))); }), add(Value(({ Value t183012 = get(p_81160, NM(186), SITE(120201)); (num(t183012) - num(get(out9_81122, NM(33), SITE(120202)))); })), y_81168), ({ Value t183014 = get(p_81160, NM(88), SITE(120203)); add(t183014, Value(({ Value t183013 = get(p_81160, NM(97), SITE(120204)); (num(t183013) * num(o3_81167)); }))); })});
}
// back 110525
Value w13782(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81837 = c[0]; 
(void)({ const Value t185077 = P14_81837; ({ const Value t185078[] = {({ const Value t185079[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3451, undefined, t185079, uint32_t(5)); }), Value(0.7), TX(2503), Value(0.45)}; invoke(t185077, NM(168), SITE(121447), t185078, uint32_t(4)); }); });
(void)({ const Value t185080[] = {P14_81837, ({ const Value t185081[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3451, undefined, t185081, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_3494, undefined, t185080, uint32_t(5)); });
(void)({ const Value t185082 = P14_81837; ({ const Value t185083[] = {({ const Value t185084[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3451, undefined, t185084, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t185082, NM(166), SITE(121448), t185083, uint32_t(3)); }); });
(void)({ const Value t185085 = P14_81837; ({ const Value t185086[] = {TX(8628), Value(1.2), TX(1415), Value(0.8)}; invoke(t185085, NM(168), SITE(121449), t185086, uint32_t(4)); }); });
(void)({ const Value t185087[] = {P14_81837, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3495, undefined, t185087, uint32_t(6)); });
(void)({ const Value t185088 = P14_81837; ({ const Value t185089[] = {({ const Value t185090[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3451, undefined, t185090, uint32_t(5)); }), TX(1407), Value(0.28)}; invoke(t185088, NM(166), SITE(121450), t185089, uint32_t(3)); }); });
(void)({ const Value t185091[] = {P14_81837, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_3514, undefined, t185091, uint32_t(6)); });
(void)({ const Value t185092[] = {P14_81837, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8629), Value(true), Value(2.0), TX(1414)}; call(G.lam_6332, undefined, t185092, uint32_t(6)); });
(void)({ const Value t185093[] = {P14_81837, Value(48.0), Value(70.0), TX(1414), Value(126.0), Value(118.0)}; call(G.bump2_6335, undefined, t185093, uint32_t(6)); });
(void)({ const Value t185094 = P14_81837; ({ const Value t185095[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t185094, NM(547), SITE(121451), t185095, uint32_t(4)); }); });
for (Walk t185096(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t185096.next();) { Value x_81838 = t185096.now();
(void)({ const Value t185097 = P14_81837; ({ const Value t185098[] = {({ const Value t185099[] = {Value((num(x_81838) - 3.0)), Value(355.0), add(x_81838, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3451, undefined, t185099, uint32_t(5)); }), TX(22)}; invoke(t185097, NM(166), SITE(121452), t185098, uint32_t(2)); }); });
}
(void)({ const Value t185100 = P14_81837; ({ const Value t185101[] = {({ const Value t185102[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3451, undefined, t185102, uint32_t(5)); }), TX(22)}; invoke(t185100, NM(76), SITE(121453), t185101, uint32_t(2)); }); });
(void)({ const Value t185103 = P14_81837; ({ const Value t185104[] = {TX(1412), ({ const Value t185105[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3451, undefined, t185105, uint32_t(5)); })}; invoke(t185103, NM(225), SITE(121454), t185104, uint32_t(2)); }); });
(void)({ const Value t185106 = P14_81837; ({ const Value t185107[] = {({ const Value t185108[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3451, undefined, t185108, uint32_t(5)); }), TX(1415)}; invoke(t185106, NM(166), SITE(121455), t185107, uint32_t(2)); }); });
(void)({ const Value t185109[] = {P14_81837, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3466, undefined, t185109, uint32_t(4)); });
return undefined;
}
// first 110985
Value w13814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81898 = c[0]; Value back4_81899 = c[1]; 
Value t_81900 = TX(8664);
if (truthy(back4_81899)) {
(void)({ const Value t185630[] = {P14_81898, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2489), Value(true)}; call(G.ears2_3467, undefined, t185630, uint32_t(7)); });
}
(void)({ const Value t185631 = P14_81898; ({ const Value t185632[] = {TX(8665), Value(2.6), TX(2489), Value(1.0)}; invoke(t185631, NM(1775), SITE(121598), t185632, uint32_t(4)); }); });
Value men_81901 = (truthy(back4_81899) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_81902 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t185633 = men_81901; ({ const Value t185634[] = {Value(function(w13815, "", 2, {P14_81898, back4_81899, hats_81902}, 2))}; invoke(t185633, NM(12), SITE(121599), t185634, uint32_t(1)); }); });
if (truthy(back4_81899)) {
for (Walk t185635(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t185635.next();) { Value x_81908 = t185635.now();
{
(void)({ const Value t185636 = P14_81898; ({ const Value t185637[] = {({ const Value t185638[] = {Value((num(x_81908) - 22.0)), Value(136.0), add(x_81908, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3451, undefined, t185638, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t185636, NM(166), SITE(121600), t185637, uint32_t(2)); }); });
(void)({ const Value t185639 = P14_81898; ({ const Value t185640[] = {({ const Value t185641[] = {Value((num(x_81908) - 22.0)), Value(136.0), add(x_81908, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3451, undefined, t185641, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.08)})})}; invoke(t185639, NM(201), SITE(121601), t185640, uint32_t(4)); }); });
}
}
}
(void)({ const Value t185642 = P14_81898; ({ const Value t185643[] = {t_81900, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t185642, NM(166), SITE(121602), t185643, uint32_t(2)); }); });
(void)({ const Value t185644 = P14_81898; ({ const Value t185645[] = {t_81900, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t185644, NM(201), SITE(121603), t185645, uint32_t(4)); }); });
(void)({ const Value t185646 = P14_81898; ({ const Value t185647[] = {t_81900, Value(0.5), TX(1415), Value(0.5)}; invoke(t185646, NM(168), SITE(121604), t185647, uint32_t(4)); }); });
return undefined;
}
// back 111397
Value w13851(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81969 = c[0]; 
(void)({ const Value t186159[] = {P14_81969, TX(8683)}; call(G.line5_3474, undefined, t186159, uint32_t(2)); });
(void)({ const Value t186160[] = {P14_81969, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8554), Value(true), Value(1.4)}; call(G.lam_6332, undefined, t186160, uint32_t(5)); });
(void)({ const Value t186161 = P14_81969; ({ const Value t186162[] = {({ const Value t186163[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_3453, undefined, t186163, uint32_t(5)); }), TX(1407), Value(0.6)}; invoke(t186161, NM(166), SITE(121748), t186162, uint32_t(3)); }); });
(void)({ const Value t186164[] = {P14_81969, Value(74.0)}; call(G.keip_3522, undefined, t186164, uint32_t(2)); });
(void)({ const Value t186165 = P14_81969; ({ const Value t186166[] = {({ const Value t186167[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3451, undefined, t186167, uint32_t(5)); }), TX(2489)}; invoke(t186165, NM(166), SITE(121749), t186166, uint32_t(2)); }); });
(void)({ const Value t186168 = P14_81969; ({ const Value t186169[] = {TX(1412), ({ const Value t186170[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3451, undefined, t186170, uint32_t(5)); })}; invoke(t186168, NM(225), SITE(121750), t186169, uint32_t(2)); }); });
return undefined;
}
// back 111959
Value w13890(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82056 = c[0]; 
(void)({ const Value t186560 = P14_82056; ({ const Value t186561[] = {({ const Value t186562[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3451, undefined, t186562, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t186560, NM(166), SITE(121856), t186561, uint32_t(2)); }); });
(void)({ const Value t186563 = P14_82056; ({ const Value t186564[] = {({ const Value t186565[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3451, undefined, t186565, uint32_t(5)); }), Value(0.7), TX(2484), Value(0.5)}; invoke(t186563, NM(168), SITE(121857), t186564, uint32_t(4)); }); });
for (Walk t186566(listed({Value(40.0), Value(78.0)})); t186566.next();) { Value x_82057 = t186566.now();
(void)({ const Value t186567 = P14_82056; ({ const Value t186568[] = {glue({TX(1626), x_82057, TX(8702), x_82057, TX(8703)}), Value(0.8), TX(2484), Value(0.4)}; invoke(t186567, NM(1775), SITE(121858), t186568, uint32_t(4)); }); });
}
(void)({ const Value t186569 = P14_82056; ({ const Value t186570[] = {({ const Value t186571[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3452, undefined, t186571, uint32_t(4)); }), TX(2503)}; invoke(t186569, NM(166), SITE(121859), t186570, uint32_t(2)); }); });
(void)({ const Value t186572 = P14_82056; ({ const Value t186573[] = {({ const Value t186574[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3451, undefined, t186574, uint32_t(4)); }), TX(1415)}; invoke(t186572, NM(166), SITE(121860), t186573, uint32_t(2)); }); });
(void)({ const Value t186575 = P14_82056; ({ const Value t186576[] = {({ const Value t186577[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3452, undefined, t186577, uint32_t(3)); }), TX(2489)}; invoke(t186575, NM(76), SITE(121861), t186576, uint32_t(2)); }); });
(void)f4435(P14_82056, 96.0, made(SHAPE(648), {Value(0.0)}));
(void)({ const Value t186578 = P14_82056; ({ const Value t186579[] = {TX(8704), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t186578, NM(168), SITE(121862), t186579, uint32_t(4)); }); });
(void)({ const Value t186580 = P14_82056; ({ const Value t186581[] = {TX(8705), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t186580, NM(168), SITE(121863), t186581, uint32_t(4)); }); });
(void)({ const Value t186582[] = {P14_82056, Value(104.0), Value(364.0)}; call(G.tops_3530, undefined, t186582, uint32_t(3)); });
return undefined;
}
// leg 113023
Value w13973(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82269 = c[0]; Value h4_82270 = c[1]; Value k_82271 = c[2]; Value f3_82272 = c[3]; Value col_82273 = c[4]; Value t187755 = c[5]; if (t187755.undef()) t187755 = Value(15.0); Value w_82274 = t187755; Value t187756 = c[6]; if (t187756.undef()) t187756 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_82275 = t187756; 
(void)({ const Value t187757 = P14_82269; ({ const Value t187758[] = {glue({TX(1626), element(f3_82272, 0.0), TX(25), add(element(f3_82272, 1.0), Value(5.0)), TX(2481), element(k_82271, 0.0), TX(25), element(k_82271, 1.0)}), Value((num(w_82274) * 0.82)), col_82273, Value(1.0)}; invoke(t187757, NM(1775), SITE(122239), t187758, uint32_t(4)); }); });
(void)({ const Value t187759 = P14_82269; ({ const Value t187760[] = {glue({TX(1626), element(h4_82270, 0.0), TX(25), element(h4_82270, 1.0), TX(2481), element(k_82271, 0.0), TX(25), element(k_82271, 1.0)}), w_82274, col_82273, Value(1.0)}; invoke(t187759, NM(1775), SITE(122240), t187760, uint32_t(4)); }); });
(void)({ const Value t187761 = P14_82269; ({ const Value t187762[] = {glue({TX(1626), ({ Value t187763 = element(f3_82272, 0.0); add(t187763, Value((num(w_82274) * 0.2))); }), TX(25), add(element(f3_82272, 1.0), Value(6.0)), TX(2481), ({ Value t187764 = element(k_82271, 0.0); add(t187764, Value((num(w_82274) * 0.22))); }), TX(25), element(k_82271, 1.0), TX(2481), ({ Value t187765 = element(h4_82270, 0.0); add(t187765, Value((num(w_82274) * 0.2))); }), TX(25), add(element(h4_82270, 1.0), Value(2.0))}), Value((num(w_82274) * 0.3)), TX(1415), Value(0.22)}; invoke(t187761, NM(1775), SITE(122241), t187762, uint32_t(4)); }); });
(void)({ const Value t187766 = P14_82269; ({ const Value t187767[] = {({ const Value t187768[] = {Value((num(element(f3_82272, 0.0)) - 5.0)), Value((num(element(f3_82272, 1.0)) - 4.0)), add(element(f3_82272, 0.0), Value(6.0)), add(element(f3_82272, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3451, undefined, t187768, uint32_t(5)); }), shoe_82275}; invoke(t187766, NM(76), SITE(122242), t187767, uint32_t(2)); }); });
return undefined;
}
// nose 114065
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82479 = c[0]; 
(void)({ Value t189078 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4418(P14_82479, t189078, TX(35), made(SHAPE(651), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_82480 = ({ const Value t189079[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_3453, undefined, t189079, uint32_t(5)); });
(void)({ const Value t189080 = P14_82479; ({ const Value t189081[] = {d_82480, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t189080, NM(166), SITE(122675), t189081, uint32_t(2)); }); });
(void)({ const Value t189082[] = {P14_82479, TX(173), ({ const Value t189083[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3451, undefined, t189083, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189082, uint32_t(3)); });
(void)({ const Value t189084[] = {P14_82479, TX(1839), ({ const Value t189085[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3451, undefined, t189085, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189084, uint32_t(3)); });
(void)({ const Value t189086[] = {P14_82479, ({ const Value t189087[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3451, undefined, t189087, uint32_t(4)); }), Value(function(w14048, "", 0, {P14_82479}, 2))}; call(G.inside9_3458, undefined, t189086, uint32_t(3)); });
(void)({ const Value t189088 = P14_82479; ({ const Value t189089[] = {({ const Value t189090[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3451, undefined, t189090, uint32_t(5)); }), TX(2534)}; invoke(t189088, NM(166), SITE(122676), t189089, uint32_t(2)); }); });
for (Walk t189091(listed({Value(58.0)})); t189091.next();) { Value x_82481 = t189091.now();
(void)({ const Value t189092 = P14_82479; ({ const Value t189093[] = {glue({TX(1626), x_82481, TX(8761), add(x_82481, Value(18.0)), TX(8866)}), Value(5.0), TX(2503), Value(1.0)}; invoke(t189092, NM(1775), SITE(122677), t189093, uint32_t(4)); }); });
}
(void)f4452(P14_82479);
return undefined;
}
// dash 116447
Value w14150(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83060 = c[0]; 
Value HIDE2_83061 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_83063 = ({ const Value t193623[] = {TX(9748)}; call(G.s_3580, undefined, t193623, uint32_t(1)); });
(void)({ const Value t193624 = P14_83060; ({ const Value t193625[] = {T4_83063, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t193624, NM(166), SITE(124237), t193625, uint32_t(2)); }); });
(void)({ const Value t193626 = P14_83060; ({ const Value t193627[] = {T4_83063, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t193626, NM(201), SITE(124238), t193627, uint32_t(4)); }); });
Value Q_83064 = ({ const Value t193628[] = {TX(9749)}; call(G.s_3580, undefined, t193628, uint32_t(1)); });
(void)({ const Value t193629 = P14_83060; ({ const Value t193630[] = {Q_83064, HIDE2_83061}; invoke(t193629, NM(166), SITE(124239), t193630, uint32_t(2)); }); });
(void)({ const Value t193631 = P14_83060; ({ const Value t193632[] = {Q_83064, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1415), Value(0.72)}), listed({Value(0.55), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t193631, NM(201), SITE(124240), t193632, uint32_t(4)); }); });
(void)({ const Value t193633 = P14_83060; ({ const Value t193634[] = {({ const Value t193635[] = {TX(9750)}; call(G.s_3580, undefined, t193635, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.6)}; invoke(t193633, NM(168), SITE(124241), t193634, uint32_t(4)); }); });
Value Z6_83065 = ({ const Value t193636[] = {TX(9751)}; call(G.s_3580, undefined, t193636, uint32_t(1)); });
(void)({ const Value t193637 = P14_83060; ({ const Value t193638[] = {Z6_83065, HIDE2_83061}; invoke(t193637, NM(166), SITE(124242), t193638, uint32_t(2)); }); });
(void)({ const Value t193639 = P14_83060; ({ const Value t193640[] = {Z6_83065, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1415), Value(0.72)}), listed({Value(0.6), TX(1415), Value(0.28)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t193639, NM(201), SITE(124243), t193640, uint32_t(4)); }); });
Value Y_83066 = ({ const Value t193641[] = {TX(9752)}; call(G.s_3580, undefined, t193641, uint32_t(1)); });
(void)({ const Value t193642 = P14_83060; ({ const Value t193643[] = {Y_83066, TX(2521)}; invoke(t193642, NM(166), SITE(124244), t193643, uint32_t(2)); }); });
(void)({ const Value t193644 = P14_83060; ({ const Value t193645[] = {Y_83066, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t193644, NM(201), SITE(124245), t193645, uint32_t(4)); }); });
(void)({ const Value t193646 = P14_83060; ({ const Value t193647[] = {({ const Value t193648[] = {TX(9753)}; call(G.s_3580, undefined, t193648, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193646, NM(166), SITE(124246), t193647, uint32_t(2)); }); });
(void)({ const Value t193649 = P14_83060; ({ const Value t193650[] = {({ const Value t193651[] = {TX(9754)}; call(G.s_3580, undefined, t193651, uint32_t(1)); }), HIDE2_83061, Value(0.85)}; invoke(t193649, NM(166), SITE(124247), t193650, uint32_t(3)); }); });
(void)({ const Value t193652 = P14_83060; ({ const Value t193653[] = {({ const Value t193654[] = {TX(9755)}; call(G.s_3580, undefined, t193654, uint32_t(1)); }), TX(1415)}; invoke(t193652, NM(166), SITE(124248), t193653, uint32_t(2)); }); });
{ double q2_83074 = 0.0;
for (; (q2_83074 < 14.0); (q2_83074 = (q2_83074 + 1.0))) {
{ double k_83075 = 0.0;
for (; (k_83075 < 4.0); (k_83075 = (k_83075 + 1.0))) {
{
double x_83076 = (57.2 + (q2_83074 * 1.9)); double y_83077 = ({ double t193658 = ({ double t193657 = ((-25.2) - (k_83075 * 1.9)); (t193657 - (Jmod(q2_83074, 2.0) * 0.95)); }); (t193658 + (q2_83074 * 0.05)); });
if (((y_83077 > (-30.8)) && (x_83076 < 69.6))) {
(void)({ const Value t193659 = P14_83060; ({ const Value t193660[] = {({ const Value t193661[] = {Value(x_83076), Value(y_83077), Value(0.85)}; call(G.ring3_3583, undefined, t193661, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t193659, NM(168), SITE(124249), t193660, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t193662 = P14_83060; ({ const Value t193663[] = {({ const Value t193664[] = {TX(9756)}; call(G.s_3580, undefined, t193664, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t193662, NM(166), SITE(124250), t193663, uint32_t(2)); }); });
(void)f14151(47.6, (-29.6), 6.6, P14_83060);
(void)f14151(75.6, (-27.6), 5.0, P14_83060);
(void)f14151((-43.0), (-31.6), 6.4, P14_83060);
for (Walk t193665(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t193665.next();) { const Value t193666 = listOf(t193665.now()); Value x_83078 = element(t193666, 0.0); Value y_83079 = element(t193666, 1.0); Value w_83080 = element(t193666, 2.0);
{
(void)({ const Value t193667 = P14_83060; ({ const Value t193668[] = {({ const Value t193669[] = {x_83078, y_83079, w_83080, Value(6.2), Value(2.4)}; call(G.box5_3584, undefined, t193669, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t193667, NM(166), SITE(124251), t193668, uint32_t(2)); }); });
(void)({ const Value t193670 = P14_83060; ({ const Value t193671[] = {({ const Value t193672[] = {x_83078, y_83079, w_83080, Value(6.2), Value(2.4)}; call(G.box5_3584, undefined, t193672, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t193670, NM(168), SITE(124252), t193671, uint32_t(4)); }); });
(void)({ const Value t193673 = P14_83060; ({ const Value t193674[] = {({ const Value t193675[] = {x_83078, y_83079, Value((num(w_83080) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_3584, undefined, t193675, uint32_t(5)); }), TX(1415)}; invoke(t193673, NM(166), SITE(124253), t193674, uint32_t(2)); }); });
(void)({ const Value t193676 = P14_83060; ({ const Value t193677[] = {glue({TX(1626), x_83078, TX(25), Value((num(y_83079) - 1.9)), TX(9757)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t193676, NM(168), SITE(124254), t193677, uint32_t(4)); }); });
for (Walk t193678(listed({Value((-1.0)), Value(1.0)})); t193678.next();) { Value k_83081 = t193678.now();
{
(void)({ const Value t193679 = P14_83060; ({ const Value t193680[] = {({ const Value t193681[] = {add(x_83078, Value((num(k_83081) * ((num(w_83080) / 2.0) - 3.0)))), y_83079, Value(2.6)}; call(G.ring3_3583, undefined, t193681, uint32_t(3)); }), TX(2521)}; invoke(t193679, NM(166), SITE(124255), t193680, uint32_t(2)); }); });
(void)({ const Value t193682 = P14_83060; ({ const Value t193683[] = {({ const Value t193684[] = {add(x_83078, Value((num(k_83081) * ((num(w_83080) / 2.0) - 3.0)))), y_83079, Value(1.9)}; call(G.ring3_3583, undefined, t193684, uint32_t(3)); }), TX(1415)}; invoke(t193682, NM(166), SITE(124256), t193683, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t193685 = P14_83060; ({ const Value t193686[] = {({ const Value t193687[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3584, undefined, t193687, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t193685, NM(166), SITE(124257), t193686, uint32_t(2)); }); });
(void)({ const Value t193688 = P14_83060; ({ const Value t193689[] = {({ const Value t193690[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3584, undefined, t193690, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t193688, NM(168), SITE(124258), t193689, uint32_t(4)); }); });
for (Walk t193691(listed({Value(58.0), Value(82.0)})); t193691.next();) { Value x_83082 = t193691.now();
{
(void)({ const Value t193692 = P14_83060; ({ const Value t193693[] = {({ const Value t193694[] = {x_83082, Value((-47.0)), Value(2.3)}; call(G.ring3_3583, undefined, t193694, uint32_t(3)); }), TX(2521)}; invoke(t193692, NM(166), SITE(124259), t193693, uint32_t(2)); }); });
(void)({ const Value t193695 = P14_83060; ({ const Value t193696[] = {({ const Value t193697[] = {x_83082, Value((-47.0)), Value(1.6)}; call(G.ring3_3583, undefined, t193697, uint32_t(3)); }), TX(1415)}; invoke(t193695, NM(166), SITE(124260), t193696, uint32_t(2)); }); });
}
}
for (Walk t193698(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t193698.next();) { Value x_83083 = t193698.now();
(void)({ const Value t193699 = P14_83060; ({ const Value t193700[] = {glue({TX(1626), Value((num(x_83083) - 1.0)), TX(9758)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t193699, NM(168), SITE(124261), t193700, uint32_t(4)); }); });
}
Value H6_83067 = ({ const Value t193701[] = {TX(9759)}; call(G.m_3581, undefined, t193701, uint32_t(1)); });
(void)({ const Value t193702 = P14_83060; ({ const Value t193703[] = {H6_83067, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193702, NM(166), SITE(124262), t193703, uint32_t(2)); }); });
(void)({ const Value t193704 = P14_83060; ({ const Value t193705[] = {H6_83067, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t193704, NM(201), SITE(124263), t193705, uint32_t(4)); }); });
(void)({ const Value t193706 = P14_83060; ({ const Value t193707[] = {({ const Value t193708[] = {TX(9760)}; call(G.s_3580, undefined, t193708, uint32_t(1)); }), Value(0.8), HIDE2_83061, Value(0.9)}; invoke(t193706, NM(1775), SITE(124264), t193707, uint32_t(4)); }); });
Value I2_83068 = ({ const Value t193709[] = {TX(9761)}; call(G.s_3580, undefined, t193709, uint32_t(1)); });
(void)({ const Value t193710 = P14_83060; ({ const Value t193711[] = {I2_83068, TX(1415)}; invoke(t193710, NM(76), SITE(124265), t193711, uint32_t(2)); }); });
(void)({ const Value t193712 = P14_83060; ({ const Value t193713[] = {({ const Value t193714[] = {TX(9762)}; call(G.s_3580, undefined, t193714, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t193712, NM(76), SITE(124266), t193713, uint32_t(2)); }); });
(void)({ const Value t193715 = P14_83060; ({ const Value t193716[] = {({ const Value t193717[] = {TX(9762)}; call(G.s_3580, undefined, t193717, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t193715, NM(1776), SITE(124267), t193716, uint32_t(4)); }); });
(void)({ const Value t193718 = P14_83060; ({ const Value t193719[] = {({ const Value t193720[] = {TX(9763)}; call(G.s_3580, undefined, t193720, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193718, NM(76), SITE(124268), t193719, uint32_t(2)); }); });
(void)({ const Value t193721 = P14_83060; ({ const Value t193722[] = {({ const Value t193723[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3583, undefined, t193723, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t193721, NM(166), SITE(124269), t193722, uint32_t(2)); }); });
(void)({ const Value t193724 = P14_83060; ({ const Value t193725[] = {({ const Value t193726[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3583, undefined, t193726, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t193724, NM(201), SITE(124270), t193725, uint32_t(4)); }); });
(void)({ const Value t193727 = P14_83060; ({ const Value t193728[] = {({ const Value t193729[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3583, undefined, t193729, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t193727, NM(168), SITE(124271), t193728, uint32_t(4)); }); });
(void)({ const Value t193730 = P14_83060; ({ const Value t193731[] = {({ const Value t193732[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3583, undefined, t193732, uint32_t(3)); }), TX(1415)}; invoke(t193730, NM(166), SITE(124272), t193731, uint32_t(2)); }); });
(void)({ const Value t193733 = P14_83060; ({ const Value t193734[] = {({ const Value t193735[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3583, undefined, t193735, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t193733, NM(168), SITE(124273), t193734, uint32_t(4)); }); });
(void)({ const Value t193736 = P14_83060; ({ const Value t193737[] = {({ const Value t193738[] = {TX(9764)}; call(G.s_3580, undefined, t193738, uint32_t(1)); }), TX(1415)}; invoke(t193736, NM(166), SITE(124274), t193737, uint32_t(2)); }); });
(void)({ const Value t193739 = P14_83060; ({ const Value t193740[] = {({ const Value t193741[] = {TX(9765)}; call(G.s_3580, undefined, t193741, uint32_t(1)); }), TX(1415)}; invoke(t193739, NM(166), SITE(124275), t193740, uint32_t(2)); }); });
(void)({ const Value t193742 = P14_83060; ({ const Value t193743[] = {({ const Value t193744[] = {TX(9766)}; call(G.s_3580, undefined, t193744, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t193742, NM(166), SITE(124276), t193743, uint32_t(2)); }); });
return undefined;
}
// vent5 116448
Value f14151(double x_83069, double y_83070, double r_83071, Value P14_83060) { Globals& G = *now_; 
(void)({ const Value t193745 = P14_83060; ({ const Value t193746[] = {({ const Value t193747[] = {Value(x_83069), Value(y_83070), Value((r_83071 + 1.2))}; call(G.ring3_3583, undefined, t193747, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t193745, NM(166), SITE(124277), t193746, uint32_t(2)); }); });
(void)({ const Value t193748 = P14_83060; ({ const Value t193749[] = {({ const Value t193750[] = {Value(x_83069), Value(y_83070), Value((r_83071 + 0.9))}; call(G.ring3_3583, undefined, t193750, uint32_t(3)); }), Value(0.5), TX(2521), Value(0.8)}; invoke(t193748, NM(168), SITE(124278), t193749, uint32_t(4)); }); });
(void)({ const Value t193751 = P14_83060; ({ const Value t193752[] = {({ const Value t193753[] = {Value(x_83069), Value(y_83070), Value((r_83071 + 0.1))}; call(G.ring3_3583, undefined, t193753, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t193751, NM(166), SITE(124279), t193752, uint32_t(2)); }); });
(void)({ const Value t193754 = P14_83060; ({ const Value t193755[] = {({ const Value t193756[] = {Value(x_83069), Value(y_83070), Value((r_83071 - 0.7))}; call(G.ring3_3583, undefined, t193756, uint32_t(3)); }), TX(2521)}; invoke(t193754, NM(166), SITE(124280), t193755, uint32_t(2)); }); });
(void)({ const Value t193757 = P14_83060; ({ const Value t193758[] = {({ const Value t193759[] = {Value(x_83069), Value(y_83070), Value((r_83071 - 1.4))}; call(G.ring3_3583, undefined, t193759, uint32_t(3)); }), TX(1415)}; invoke(t193757, NM(166), SITE(124281), t193758, uint32_t(2)); }); });
{ double q2_83072 = 0.0;
for (; (q2_83072 < 5.0); (q2_83072 = (q2_83072 + 1.0))) {
{
double a2_83073 = (((q2_83072 * M_PI) * 0.4) + 0.3);
(void)({ const Value t193761 = P14_83060; ({ const Value t193762[] = {glue({TX(1626), Value(x_83069), TX(25), Value(y_83070), TX(2481), Value((x_83069 + (std::cos(a2_83073) * (r_83071 - 1.6)))), TX(25), Value((y_83070 + (std::sin(a2_83073) * (r_83071 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t193761, NM(168), SITE(124282), t193762, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 116565
Value w14157(const Call& c) { (void)c;     Value t_83095 = c[0]; 
Value c2_83096 = ({ const Value t193854 = t_83095; ({ const Value t193855[] = {TX(1387)}; invoke(t193854, NM(1041), SITE(124317), t193855, uint32_t(1)); }); }); const Value t193862 = listOf(({ const Value t193860 = ({ const Value t193858 = ({ const Value t193856 = t_83095; ({ const Value t193857[] = {TX(1387), TX(26)}; invoke(t193856, NM(1516), SITE(124318), t193857, uint32_t(2)); }); }); ({ const Value t193859[] = {TX(25)}; invoke(t193858, NM(45), SITE(124319), t193859, uint32_t(1)); }); }); ({ const Value t193861[] = {global(NM(1025), SITE(124320))}; invoke(t193860, NM(41), SITE(124321), t193861, uint32_t(1)); }); })); Value x_83097 = element(t193862, 0.0); Value y_83098 = element(t193862, 1.0);
return listed({x_83097, y_83098, c2_83096});
}
// rear 121744
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84381 = c[0]; 
(void)({ const Value t203449 = P14_84381; ({ const Value t203450[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t203449, NM(518), SITE(127791), t203450, uint32_t(3)); }); });
(void)({ const Value t203451 = P14_84381; ({ const Value t203452[] = {TX(11646), TX(1415)}; invoke(t203451, NM(166), SITE(127792), t203452, uint32_t(2)); }); });
(void)({ const Value t203453[] = {P14_84381, ({ const Value t203454[] = {G.S322_3713}; call(G.hull5_3688, undefined, t203454, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2018), {Value(0.3)})}; call(G.shell3_3692, undefined, t203453, uint32_t(5)); });
(void)({ const Value t203455[] = {P14_84381, ({ const Value t203456[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3688, undefined, t203456, uint32_t(1)); }), ({ const Value t203457[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3688, undefined, t203457, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3693, undefined, t203455, uint32_t(6)); });
Value l_84382 = ({ const Value t203458[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3688, undefined, t203458, uint32_t(1)); });
(void)({ const Value t203459 = P14_84381; ({ const Value t203460[] = {l_84382, TX(1437)}; invoke(t203459, NM(166), SITE(127793), t203460, uint32_t(2)); }); });
(void)({ const Value t203461 = P14_84381; ({ const Value t203462[] = {l_84382, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(0.5), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t203461, NM(201), SITE(127794), t203462, uint32_t(4)); }); });
(void)({ const Value t203463 = P14_84381; ({ const Value t203464[] = {l_84382, Value(0.4), TX(2484), Value(0.7)}; invoke(t203463, NM(168), SITE(127795), t203464, uint32_t(4)); }); });
(void)({ const Value t203465 = P14_84381; ({ const Value t203466[] = {({ const Value t203467[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3688, undefined, t203467, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.7), TX(1346), Value(0.15)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t203465, NM(201), SITE(127796), t203466, uint32_t(4)); }); });
(void)({ const Value t203468 = P14_84381; ({ const Value t203469[] = {TX(11647), Value(0.5), TX(2484), Value(0.8)}; invoke(t203468, NM(1775), SITE(127797), t203469, uint32_t(4)); }); });
(void)({ const Value t203470 = P14_84381; ({ const Value t203471[] = {TX(11648), Value(0.45), TX(2484), Value(0.6)}; invoke(t203470, NM(168), SITE(127798), t203471, uint32_t(4)); }); });
(void)({ const Value t203472 = P14_84381; ({ const Value t203473[] = {({ const Value t203474[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3691, undefined, t203474, uint32_t(3)); }), TX(1415)}; invoke(t203472, NM(166), SITE(127799), t203473, uint32_t(2)); }); });
(void)({ const Value t203475 = P14_84381; ({ const Value t203476[] = {({ const Value t203477[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3691, undefined, t203477, uint32_t(3)); }), TX(2521)}; invoke(t203475, NM(166), SITE(127800), t203476, uint32_t(2)); }); });
(void)({ const Value t203478 = P14_84381; ({ const Value t203479[] = {({ const Value t203480[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3688, undefined, t203480, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(1.0), TX(1749), Value(0.1)})})}; invoke(t203478, NM(201), SITE(127801), t203479, uint32_t(4)); }); });
(void)({ const Value t203481 = P14_84381; ({ const Value t203482[] = {TX(11649), TX(1407)}; invoke(t203481, NM(166), SITE(127802), t203482, uint32_t(2)); }); });
(void)({ const Value t203483 = P14_84381; ({ const Value t203484[] = {TX(11649), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.85)})})}; invoke(t203483, NM(201), SITE(127803), t203484, uint32_t(4)); }); });
(void)({ const Value t203485 = P14_84381; ({ const Value t203486[] = {TX(11650), Value(0.4), TX(2484), Value(0.6)}; invoke(t203485, NM(1775), SITE(127804), t203486, uint32_t(4)); }); });
(void)({ const Value t203487 = P14_84381; ({ const Value t203488[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t203487, NM(547), SITE(127805), t203488, uint32_t(4)); }); });
Value L3_84383 = TX(11651);
(void)({ const Value t203489 = P14_84381; ({ const Value t203490[] = {L3_84383, TX(1415)}; invoke(t203489, NM(76), SITE(127806), t203490, uint32_t(2)); }); });
(void)({ const Value t203491 = P14_84381; ({ const Value t203492[] = {TX(11652), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t203491, NM(76), SITE(127807), t203492, uint32_t(2)); }); });
(void)({ const Value t203493 = P14_84381; ({ const Value t203494[] = {TX(148), TX(11653), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t203493, NM(225), SITE(127808), t203494, uint32_t(3)); }); });
(void)({ const Value t203495 = P14_84381; ({ const Value t203496[] = {TX(2514), TX(11654), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t203495, NM(225), SITE(127809), t203496, uint32_t(3)); }); });
(void)({ const Value t203497 = P14_84381; ({ const Value t203498[] = {TX(4738), TX(11655)}; invoke(t203497, NM(225), SITE(127810), t203498, uint32_t(2)); }); });
(void)({ const Value t203499 = P14_84381; ({ const Value t203500[] = {TX(1839), TX(11656)}; invoke(t203499, NM(225), SITE(127811), t203500, uint32_t(2)); }); });
for (Walk t203501(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t203501.next();) { Value y_84385 = t203501.now();
{
(void)({ const Value t203502 = P14_84381; ({ const Value t203503[] = {glue({TX(11657), y_84385, TX(8833), y_84385}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t203502, NM(1775), SITE(127812), t203503, uint32_t(4)); }); });
(void)({ const Value t203504 = P14_84381; ({ const Value t203505[] = {glue({TX(11657), add(y_84385, Value(0.55)), TX(8833), add(y_84385, Value(0.55))}), Value(0.25), TX(1558), Value(0.22)}; invoke(t203504, NM(1775), SITE(127813), t203505, uint32_t(4)); }); });
}
}
(void)({ const Value t203506 = P14_84381; ({ const Value t203507[] = {L3_84383, Value(0.4), TX(1415), Value(0.8)}; invoke(t203506, NM(1775), SITE(127814), t203507, uint32_t(4)); }); });
(void)({ const Value t203508 = P14_84381; ({ const Value t203509[] = {({ const Value t203510[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3688, undefined, t203510, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.05)}), listed({Value(0.85), TX(1346), Value(0.55)}), listed({Value(1.0), TX(1346), Value(0.15)})})}; invoke(t203508, NM(201), SITE(127815), t203509, uint32_t(4)); }); });
(void)({ const Value t203511 = P14_84381; ({ const Value t203512[] = {TX(11658), Value(0.8), TX(1415), Value(0.8)}; invoke(t203511, NM(168), SITE(127816), t203512, uint32_t(4)); }); });
(void)({ const Value t203513 = P14_84381; ({ const Value t203514[] = {TX(11659), Value(0.7), TX(2484), Value(0.8)}; invoke(t203513, NM(168), SITE(127817), t203514, uint32_t(4)); }); });
(void)({ const Value t203515 = P14_84381; ({ const Value t203516[] = {({ const Value t203517[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3688, undefined, t203517, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1749), Value(0.15)}), listed({Value(1.0), TX(1749), Value(0.75)})})}; invoke(t203515, NM(201), SITE(127818), t203516, uint32_t(4)); }); });
Value s2_84384 = TX(11660);
(void)({ const Value t203518 = P14_84381; ({ const Value t203519[] = {s2_84384, TX(1407)}; invoke(t203518, NM(166), SITE(127819), t203519, uint32_t(2)); }); });
(void)({ const Value t203520 = P14_84381; ({ const Value t203521[] = {s2_84384, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.75)})})}; invoke(t203520, NM(201), SITE(127820), t203521, uint32_t(4)); }); });
(void)({ const Value t203522 = P14_84381; ({ const Value t203523[] = {TX(11661), Value(0.4), TX(2484), Value(0.6)}; invoke(t203522, NM(168), SITE(127821), t203523, uint32_t(4)); }); });
(void)({ const Value t203524 = P14_84381; ({ const Value t203525[] = {TX(11662), TX(1415)}; invoke(t203524, NM(166), SITE(127822), t203525, uint32_t(2)); }); });
(void)({ const Value t203526 = P14_84381; ({ const Value t203527[] = {({ const Value t203528[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3691, undefined, t203528, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t203526, NM(166), SITE(127823), t203527, uint32_t(2)); }); });
(void)({ const Value t203529 = P14_84381; ({ const Value t203530[] = {({ const Value t203531[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3691, undefined, t203531, uint32_t(4)); }), TX(1415)}; invoke(t203529, NM(166), SITE(127824), t203530, uint32_t(2)); }); });
(void)({ const Value t203532 = P14_84381; ({ const Value t203533[] = {({ const Value t203534[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3691, undefined, t203534, uint32_t(4)); }), Value(0.5), TX(2521), Value(0.7)}; invoke(t203532, NM(168), SITE(127825), t203533, uint32_t(4)); }); });
(void)({ const Value t203535 = P14_84381; ({ const Value t203536[] = {TX(11663), Value(0.4), TX(2484), Value(0.4)}; invoke(t203535, NM(1775), SITE(127826), t203536, uint32_t(4)); }); });
(void)({ const Value t203537[] = {P14_84381, TX(11664), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; call(G.side4_3696, undefined, t203537, uint32_t(5)); });
if (!truthy(get(get(P14_84381, NM(94), SITE(127827)), NM(960), SITE(127828)))) {
{
Value u_84386 = TX(11665);
(void)({ const Value t203538 = P14_84381; ({ const Value t203539[] = {u_84386, TX(1437)}; invoke(t203538, NM(76), SITE(127829), t203539, uint32_t(2)); }); });
(void)({ const Value t203540 = P14_84381; ({ const Value t203541[] = {u_84386, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(0.2), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.4)})})}; invoke(t203540, NM(1776), SITE(127830), t203541, uint32_t(4)); }); });
(void)({ const Value t203542 = P14_84381; ({ const Value t203543[] = {u_84386, Value(0.45), TX(2484), Value(0.8)}; invoke(t203542, NM(1775), SITE(127831), t203543, uint32_t(4)); }); });
(void)({ const Value t203544 = P14_84381; ({ const Value t203545[] = {TX(11666), Value(0.5), TX(1346), Value(0.45)}; invoke(t203544, NM(1775), SITE(127832), t203545, uint32_t(4)); }); });
Value b_84387 = TX(11667);
(void)({ const Value t203546 = P14_84381; ({ const Value t203547[] = {b_84387, TX(1437)}; invoke(t203546, NM(166), SITE(127833), t203547, uint32_t(2)); }); });
(void)({ const Value t203548 = P14_84381; ({ const Value t203549[] = {b_84387, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(0.5), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.75)})})}; invoke(t203548, NM(201), SITE(127834), t203549, uint32_t(4)); }); });
(void)({ const Value t203550 = P14_84381; ({ const Value t203551[] = {b_84387, Value(0.45), TX(2484), Value(0.8)}; invoke(t203550, NM(168), SITE(127835), t203551, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 122272
Value w14415(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84500 = c[0]; 
Value s2_84501 = TX(11833);
(void)({ const Value t204378 = P14_84500; ({ const Value t204379[] = {s2_84501, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t204378, NM(76), SITE(128157), t204379, uint32_t(2)); }); });
(void)({ const Value t204380 = P14_84500; ({ const Value t204381[] = {s2_84501, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t204380, NM(1776), SITE(128158), t204381, uint32_t(4)); }); });
(void)({ const Value t204382 = P14_84500; ({ const Value t204383[] = {s2_84501, Value(0.35), TX(1415), Value(0.8)}; invoke(t204382, NM(1775), SITE(128159), t204383, uint32_t(4)); }); });
for (Walk t204384(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t204384.next();) { Value y_84504 = t204384.now();
(void)({ const Value t204385 = P14_84500; ({ const Value t204386[] = {({ const Value t204387[] = {Value(11.0), y_84504, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3690, undefined, t204387, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t204385, NM(166), SITE(128160), t204386, uint32_t(2)); }); });
}
Value l_84502 = TX(11834);
(void)({ const Value t204388 = P14_84500; ({ const Value t204389[] = {l_84502, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t204388, NM(166), SITE(128161), t204389, uint32_t(2)); }); });
(void)({ const Value t204390 = P14_84500; ({ const Value t204391[] = {l_84502, Value(0.4), TX(1415), Value(0.8)}; invoke(t204390, NM(168), SITE(128162), t204391, uint32_t(4)); }); });
(void)({ const Value t204392[] = {P14_84500, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3701, undefined, t204392, uint32_t(5)); });
Value b_84503 = TX(11835);
(void)({ const Value t204393 = P14_84500; ({ const Value t204394[] = {b_84503, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t204393, NM(166), SITE(128163), t204394, uint32_t(2)); }); });
(void)({ const Value t204395 = P14_84500; ({ const Value t204396[] = {b_84503, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t204395, NM(201), SITE(128164), t204396, uint32_t(4)); }); });
(void)({ const Value t204397 = P14_84500; ({ const Value t204398[] = {b_84503, Value(0.45), TX(1415), Value(0.85)}; invoke(t204397, NM(168), SITE(128165), t204398, uint32_t(4)); }); });
(void)({ const Value t204399 = P14_84500; ({ const Value t204400[] = {({ const Value t204401[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3691, undefined, t204401, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t204399, NM(168), SITE(128166), t204400, uint32_t(4)); }); });
return undefined;
}
// c2 122315
Value f14420(Value u_84535, Value v_84536, Value x02_84526, Box* x_84533, Value y12_84529, Value y02_84528, Value x12_84527, Value P14_84525, Value col_84531, Value a2_84532) { 
double k0_84537 = Jmax(0.0, ({ double t204431 = (num(x02_84526) - num(x_84533->v)); (t204431 / (num(y12_84529) - num(y02_84528))); })); double k1_84538 = Jmin(1.0, ({ double t204432 = (num(x12_84527) - num(x_84533->v)); (t204432 / (num(y12_84529) - num(y02_84528))); }));
if ((k1_84538 > k0_84537)) {
(void)({ const Value t204433 = P14_84525; ({ const Value t204434[] = {glue({TX(1626), ({ Value t204435 = x_84533->v; add(t204435, Value(((num(y12_84529) - num(y02_84528)) * k0_84537))); }), TX(25), add(u_84535, Value(((num(v_84536) - num(u_84535)) * k0_84537))), TX(2481), ({ Value t204436 = x_84533->v; add(t204436, Value(((num(y12_84529) - num(y02_84528)) * k1_84538))); }), TX(25), add(u_84535, Value(((num(v_84536) - num(u_84535)) * k1_84538)))}), Value(0.4), col_84531, a2_84532}; invoke(t204433, NM(1775), SITE(128177), t204434, uint32_t(4)); }); });
}
return undefined;
}
// q2 123602
Value f14462(Value p_84898, Value s2_84895) { 
return ({ const Value t206797 = p_84898; ({ const Value t206798[] = {Value(function(w14463, "", 1, {s2_84895}, 2))}; invoke(t206797, NM(41), SITE(129105), t206798, uint32_t(1)); }); });
}
// bulb 125196
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85251 = c[0]; Value x_85252 = c[1]; Value y_85253 = c[2]; Value r_85254 = c[3]; Value c2_85255 = c[4]; 
(void)({ const Value t209805 = P14_85251; ({ const Value t209806[] = {({ const Value t209807[] = {x_85252, y_85253, add(r_85254, Value(0.7))}; call(G.ov2_3609, undefined, t209807, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t209805, NM(166), SITE(130140), t209806, uint32_t(2)); }); });
(void)({ const Value t209808 = P14_85251; ({ const Value t209809[] = {({ const Value t209810[] = {x_85252, y_85253, add(r_85254, Value(0.5))}; call(G.ov2_3609, undefined, t209810, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t209808, NM(168), SITE(130141), t209809, uint32_t(4)); }); });
(void)({ const Value t209811 = P14_85251; ({ const Value t209812[] = {({ const Value t209813[] = {x_85252, y_85253, r_85254}; call(G.ov2_3609, undefined, t209813, uint32_t(3)); }), Value((num(y_85253) - num(r_85254))), add(y_85253, r_85254), listed({listed({Value(0.0), ({ const Value t209814 = c2_85255; ({ const Value t209815[] = {Value(function(w14519, "", 1, {}, 2))}; invoke(t209814, NM(41), SITE(130142), t209815, uint32_t(1)); }); })}), listed({Value(0.7), c2_85255}), listed({Value(1.0), ({ const Value t209816 = c2_85255; ({ const Value t209817[] = {Value(function(w14520, "", 1, {}, 2))}; invoke(t209816, NM(41), SITE(130143), t209817, uint32_t(1)); }); })})})}; invoke(t209811, NM(201), SITE(130144), t209812, uint32_t(4)); }); });
(void)({ const Value t209818 = P14_85251; ({ const Value t209819[] = {({ const Value t209820[] = {Value((num(x_85252) - (num(r_85254) * 0.3))), add(y_85253, Value((num(r_85254) * 0.4))), Value((num(r_85254) * 0.28))}; call(G.ov2_3609, undefined, t209820, uint32_t(3)); }), TX(1558), Value(0.5)}; invoke(t209818, NM(166), SITE(130145), t209819, uint32_t(3)); }); });
return undefined;
}
// bonnet 125346
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85291 = c[0]; 
Value T4_85292 = ({ const Value t210073[] = {P14_85291}; call(G.top_3756, undefined, t210073, uint32_t(1)); }); Value N8_85293 = ({ const Value t210074[] = {TX(12937)}; call(G.shut_3607, undefined, t210074, uint32_t(1)); });
(void)({ const Value t210075 = P14_85291; ({ const Value t210076[] = {N8_85293, T4_85292}; invoke(t210075, NM(166), SITE(130249), t210076, uint32_t(2)); }); });
(void)({ const Value t210077 = P14_85291; ({ const Value t210078[] = {N8_85293, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1415), Value(0.28)}), listed({Value(0.5), TX(1415), Value(0.06)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210077, NM(201), SITE(130250), t210078, uint32_t(4)); }); });
(void)({ const Value t210079 = P14_85291; ({ const Value t210080[] = {({ const Value t210081[] = {TX(12938)}; call(G.run4_3608, undefined, t210081, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.5)}; invoke(t210079, NM(168), SITE(130251), t210080, uint32_t(4)); }); });
for (Walk t210082(listed({Value((-86.0)), Value(26.0)})); t210082.next();) { Value x_85294 = t210082.now();
(void)({ const Value t210083 = P14_85291; ({ const Value t210084[] = {({ const Value t210085[] = {glue({Value((num(x_85294) - 14.0)), TX(12939), Value((num(x_85294) - 8.0)), TX(12940), x_85294, TX(12941), add(x_85294, Value(8.0)), TX(12942), add(x_85294, Value(12.0)), TX(12943)})}; call(G.shut_3607, undefined, t210085, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210083, NM(201), SITE(130252), t210084, uint32_t(4)); }); });
}
for (Walk t210086(listed({Value((-46.0)), Value((-20.0))})); t210086.next();) { Value s2_85295 = t210086.now();
(void)({ const Value t210087 = P14_85291; ({ const Value t210088[] = {({ const Value t210089[] = {glue({s2_85295, TX(12944), add(s2_85295, Value(1.0)), TX(12945), add(s2_85295, Value(8.0)), TX(12946), add(s2_85295, Value(9.0)), TX(12947)})}; call(G.shut_3607, undefined, t210089, uint32_t(1)); }), TX(1415), Value(0.7)}; invoke(t210087, NM(166), SITE(130253), t210088, uint32_t(3)); }); });
}
(void)({ const Value t210090 = P14_85291; ({ const Value t210091[] = {TX(12948), Value(1.0), TX(1415), Value(1.0)}; invoke(t210090, NM(168), SITE(130254), t210091, uint32_t(4)); }); });
(void)({ const Value t210092 = P14_85291; ({ const Value t210093[] = {TX(12949), Value(0.3), TX(2503), Value(0.5)}; invoke(t210092, NM(168), SITE(130255), t210093, uint32_t(4)); }); });
return undefined;
}
// bonnet 125534
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85344 = c[0]; 
Value N8_85345 = ({ const Value t210406[] = {TX(13008)}; call(G.shut_3607, undefined, t210406, uint32_t(1)); });
(void)({ const Value t210407 = P14_85344; ({ const Value t210408[] = {N8_85345, TX(1437)}; invoke(t210407, NM(166), SITE(130367), t210408, uint32_t(2)); }); });
(void)({ const Value t210409 = P14_85344; ({ const Value t210410[] = {N8_85345, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.5), TX(1415), Value(0.06)}), listed({Value(1.0), TX(1558), Value(0.36)})})}; invoke(t210409, NM(201), SITE(130368), t210410, uint32_t(4)); }); });
(void)({ const Value t210411 = P14_85344; ({ const Value t210412[] = {({ const Value t210413[] = {TX(13009)}; call(G.run4_3608, undefined, t210413, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.5)}; invoke(t210411, NM(168), SITE(130369), t210412, uint32_t(4)); }); });
for (Walk t210414(listed({Value((-92.0)), Value(32.0)})); t210414.next();) { Value x_85346 = t210414.now();
{
(void)({ const Value t210415 = P14_85344; ({ const Value t210416[] = {({ const Value t210417[] = {glue({Value((num(x_85346) - 14.0)), TX(9324), Value((num(x_85346) - 8.0)), TX(13010), x_85346, TX(13011), add(x_85346, Value(8.0)), TX(13012), add(x_85346, Value(12.0)), TX(13013)})}; call(G.shut_3607, undefined, t210417, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210415, NM(201), SITE(130370), t210416, uint32_t(4)); }); });
{ double i_85347 = 0.0;
for (; (i_85347 < 4.0); (i_85347 = (i_85347 + 1.0))) {
(void)({ const Value t210419 = P14_85344; ({ const Value t210420[] = {glue({TX(1626), Value((num(x_85346) - 7.0)), TX(25), Value(((-15.2) - (i_85347 * 1.1))), TX(2481), add(x_85346, Value(7.0)), TX(25), Value(((-15.4) - (i_85347 * 1.1)))}), Value(0.4), TX(1415), Value(0.55)}; invoke(t210419, NM(168), SITE(130371), t210420, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t210421 = P14_85344; ({ const Value t210422[] = {TX(13014), Value(1.1), TX(1415), Value(1.0)}; invoke(t210421, NM(168), SITE(130372), t210422, uint32_t(4)); }); });
(void)({ const Value t210423 = P14_85344; ({ const Value t210424[] = {TX(13015), Value(0.3), TX(2503), Value(0.5)}; invoke(t210423, NM(168), SITE(130373), t210424, uint32_t(4)); }); });
return undefined;
}
// warbird 126512
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85969 = c[0]; const Value t212125 = c[1]; needObject(t212125); Value top2_85970 = get(t212125, NM(38), SITE(130830)); Value tail3_85971 = c[2]; 
Value z0_85972 = ({ const Value t212126[] = {Value(2.32), tail3_85971}; call(G.at9_3795, undefined, t212126, uint32_t(2)); }); Value z1_85973 = ({ const Value t212127[] = {Value(3.86), tail3_85971}; call(G.at9_3795, undefined, t212127, uint32_t(2)); }); double n3_85974 = 8.0; Value edge5_85975 = ({ const Value t212128 = global(NM(136), SITE(130831)); ({ const Value t212129[] = {made(SHAPE(10), {Value((n3_85974 + 1.0))}), Value(function(w14655, "", 2, {z0_85972, z1_85973, Value(n3_85974)}, 2))}; invoke(t212128, NM(80), SITE(130832), t212129, uint32_t(2)); }); });
(void)({ const Value t212130 = s2_85969; ({ const Value t212131[] = {({ const Value t212132 = edge5_85975; ({ const Value t212133[] = {Value(function(w14656, "", 1, {top2_85970}, 2))}; invoke(t212132, NM(41), SITE(130833), t212133, uint32_t(1)); }); }), TX(1407)}; invoke(t212130, NM(3120), SITE(130834), t212131, uint32_t(2)); }); });
for (Walk t212134(listed({Value((-1.0)), Value(1.0)})); t212134.next();) { Value d_85979 = t212134.now();
{
double C5_85980 = std::cos((M_PI / 6.0)); double S37_85981 = std::sin((M_PI / 6.0));
Value a2_85984 = ({ const Value t212135[] = {Value(2.38), tail3_85971}; call(G.at9_3795, undefined, t212135, uint32_t(2)); }); Value b_85985 = ({ const Value t212136[] = {Value(3.81), tail3_85971}; call(G.at9_3795, undefined, t212136, uint32_t(2)); });
(void)({ const Value t212137 = s2_85969; ({ const Value t212138[] = {listed({f14658(a2_85984, 0.86, d_85979, C5_85980, S37_85981), f14658(add(a2_85984, Value(5.0)), 1.0, d_85979, C5_85980, S37_85981), f14658(Value((num(b_85985) - 5.0)), 1.0, d_85979, C5_85980, S37_85981), f14658(b_85985, 0.86, d_85979, C5_85980, S37_85981)}), TX(13103)}; invoke(t212137, NM(3120), SITE(130835), t212138, uint32_t(2)); }); });
{ double i_85993 = 0.0;
for (; (i_85993 < 9.0); (i_85993 = (i_85993 + 1.0))) {
for (Walk t212140(listed({Value((-1.0)), Value(1.0)})); t212140.next();) { Value e_85994 = t212140.now();
{
Value p_85995 = ({ double t212142 = (num(e_85994) * 10.4); f14657(t212142, Value(1.2), ({ Value t212141 = add(a2_85984, Value(6.0)); add(t212141, Value((i_85993 * 16.3))); }), d_85979, C5_85980, S37_85981); }); Value q2_85996 = ({ double t212144 = (num(e_85994) * 12.0); f14657(t212144, Value(1.2), ({ Value t212143 = add(a2_85984, Value(6.0)); add(t212143, Value((i_85993 * 16.3))); }), d_85979, C5_85980, S37_85981); });
(void)({ const Value t212145 = s2_85969; ({ const Value t212146[] = {listed({p_85995, q2_85996}), Value(1.0), TX(2521), made(SHAPE(939), {Value(6.0)})}; invoke(t212145, NM(694), SITE(130836), t212146, uint32_t(4)); }); });
}
}
} }
{ double i_85997 = 0.0;
for (; (i_85997 < 6.0); (i_85997 = (i_85997 + 1.0))) {
{
Value z_85998 = ({ const Value t212148[] = {Value((2.52 + (i_85997 * 0.228))), tail3_85971}; call(G.at9_3795, undefined, t212148, uint32_t(2)); });
(void)({ const Value t212149 = s2_85969; ({ const Value t212150[] = {listed({listed({Value((num(d_85979) * 33.0)), Value(88.0), add(z_85998, Value(6.0))}), listed({Value((num(d_85979) * 41.0)), Value(92.5), add(z_85998, Value(4.0))}), listed({Value((num(d_85979) * 46.0)), Value(98.0), Value((num(z_85998) - 1.5))}), listed({Value((num(d_85979) * 48.5)), Value(102.0), Value((num(z_85998) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2656), made(SHAPE(2038), {TX(1407)})}; invoke(t212149, NM(694), SITE(130837), t212150, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t212151 = s2_85969; ({ const Value t212152[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t212153[] = {Value(2.42), tail3_85971}; call(G.at9_3795, undefined, t212153, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t212154[] = {Value(3.76), tail3_85971}; call(G.at9_3795, undefined, t212154, uint32_t(2)); })})}), Value(6.5), TX(139), made(SHAPE(939), {Value(10.0)})}; invoke(t212151, NM(694), SITE(130838), t212152, uint32_t(4)); }); });
{ double i_85999 = 0.0;
for (; (i_85999 < 3.0); (i_85999 = (i_85999 + 1.0))) {
(void)({ const Value t212156 = s2_85969; ({ const Value t212157[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t212158[] = {Value((2.65 + (i_85999 * 0.456))), tail3_85971}; call(G.at9_3795, undefined, t212158, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t212159[] = {Value((2.65 + (i_85999 * 0.456))), tail3_85971}; call(G.at9_3795, undefined, t212159, uint32_t(2)); })})}), Value(4.0), TX(139), made(SHAPE(939), {Value(8.0)})}; invoke(t212156, NM(694), SITE(130839), t212157, uint32_t(4)); }); });
} }
return undefined;
}
// sh2 127423
Value w14756(const Call& c) { (void)c;     Value c2_86351 = c[0]; Value k_86352 = c[1]; 
return ({ const Value t213148 = c2_86351; ({ const Value t213149[] = {Value(function(w14757, "", 1, {k_86352}, 2))}; invoke(t213148, NM(41), SITE(131815), t213149, uint32_t(1)); }); });
}
// quad2 127727
Value f14797(Value a2_86613, Value b_86614, Value c2_86615, Value d_86616, Value col_86617, double k_86618, Box* n3_86611, Value v_86610) { 
if (({ Value t213665 = add(n3_86611->v, Value(54.0)); less(t213665, lengthOf(v_86610, SITE(132194)), 1); })) {
return undefined;
}
for (Walk t213666(listed({a2_86613, b_86614, c2_86615, a2_86613, c2_86615, d_86616})); t213666.next();) { Value p_86619 = t213666.now();
{
(void)({ double t213669 = ({ const double t213667 = num(n3_86611->v); n3_86611->v = Value((t213667 + 1.0)); t213667; }); ({ const Value t213668 = element(p_86619, 0.0); put(v_86610, Value(t213669), t213668); t213668; }); });
(void)({ double t213672 = ({ const double t213670 = num(n3_86611->v); n3_86611->v = Value((t213670 + 1.0)); t213670; }); ({ const Value t213671 = element(p_86619, 1.0); put(v_86610, Value(t213672), t213671); t213671; }); });
(void)({ double t213675 = ({ const double t213673 = num(n3_86611->v); n3_86611->v = Value((t213673 + 1.0)); t213673; }); ({ const Value t213674 = element(p_86619, 2.0); put(v_86610, Value(t213675), t213674); t213674; }); });
(void)({ const double t213677 = 0.0; put(v_86610, Value(({ const double t213676 = num(n3_86611->v); n3_86611->v = Value((t213676 + 1.0)); t213676; })), Value(t213677)); t213677; });
(void)({ const double t213679 = 0.0; put(v_86610, Value(({ const double t213678 = num(n3_86611->v); n3_86611->v = Value((t213678 + 1.0)); t213678; })), Value(t213679)); t213679; });
(void)({ double t213682 = ({ const double t213680 = num(n3_86611->v); n3_86611->v = Value((t213680 + 1.0)); t213680; }); ({ const double t213681 = (num(element(col_86617, 0.0)) / 255.0); put(v_86610, Value(t213682), Value(t213681)); t213681; }); });
(void)({ double t213685 = ({ const double t213683 = num(n3_86611->v); n3_86611->v = Value((t213683 + 1.0)); t213683; }); ({ const double t213684 = (num(element(col_86617, 1.0)) / 255.0); put(v_86610, Value(t213685), Value(t213684)); t213684; }); });
(void)({ double t213688 = ({ const double t213686 = num(n3_86611->v); n3_86611->v = Value((t213686 + 1.0)); t213686; }); ({ const double t213687 = (num(element(col_86617, 2.0)) / 255.0); put(v_86610, Value(t213688), Value(t213687)); t213687; }); });
(void)({ const double t213690 = k_86618; put(v_86610, Value(({ const double t213689 = num(n3_86611->v); n3_86611->v = Value((t213689 + 1.0)); t213689; })), Value(t213690)); t213690; });
}
}
return undefined;
}
// step 128029
Value w14815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86782 = c[0]; Value K_86783 = c[1]; Value st4_86784 = c[2]; 
Value w_86785 = get(A3_86782, NM(30), SITE(132495)); Value land_86786 = get(K_86783, NM(63), SITE(132496)); Value L3_86787 = get(K_86783, NM(154), SITE(132497)); Value here3_86788 = get(K_86783, NM(102), SITE(132498)); Value s2_86789 = get(st4_86784, NM(64), SITE(132499)); Value off3_86790 = ({ const Value t214089 = get(st4_86784, NM(835), SITE(132500)); truthy(t214089) ? t214089 : Value(0.0); }); Value v_86791 = ({ const Value t214090[] = {({ const Value t214091 = get(st4_86784, NM(150), SITE(132501)); truthy(t214091) ? t214091 : Value(0.0); })}; call(G.abs11_3847, undefined, t214090, uint32_t(1)); }); Value i_86792 = ({ Value t214093; t214093 = ({ const Value t214094 = get(st4_86784, NM(420), SITE(132502)); if (t214094.none()) goto L214092; get(t214094, NM(501), SITE(132503)); }); L214092: t214093; }); Value at14_86793 = (truthy(({ const Value t214096 = i_86792; !truthy(t214096) ? t214096 : Value(less(({ const Value t214095[] = {Value((num(get(i_86792, NM(64), SITE(132504))) - num(s2_86789)))}; call(G.abs11_3847, undefined, t214095, uint32_t(1)); }), Value(300.0), 0)); })) ? i_86792 : null); bool stand8_86794 = ((!!truthy(at14_86793) && less(v_86791, Value(0.3), 0)) && less(off3_86790, Value(9.0), 1)); Value len_86795 = ({ const Value t214097 = get(st4_86784, NM(11), SITE(132505)); truthy(t214097) ? t214097 : Value(4.5); }); bool rest5_86796 = equal(({ Value t214099; t214099 = ({ const Value t214100 = at14_86793; if (t214100.none()) goto L214098; get(t214100, NM(9), SITE(132506)); }); L214098: t214099; }), TX(18));
if (!truthy(get(land_86786, NM(854), SITE(132507)))) {
return undefined;
}
bool air_86797 = (!!truthy(at14_86793) && !!truthy(({ Value t214102; t214102 = ({ const Value t214103 = get(w_86785, NM(63), SITE(132508)); const Value t214104 = get(t214103, NM(867), SITE(132509)); if (t214104.none()) goto L214101; ({ const Value t214105[] = {w_86785, get(at14_86793, NM(64), SITE(132510))}; call(t214104, t214103, t214105, uint32_t(2)); }); }); L214101: t214102; })));
if (truthy(({ const Value t214110 = at14_86793; !truthy(t214110) ? t214110 : Value(({ Value t214109 = ({ Value t214107; t214107 = ({ const Value t214108 = get(self, NM(807), SITE(132511)); if (t214108.none()) goto L214106; get(t214108, NM(64), SITE(132512)); }); L214106: t214107; }); !equal(t214109, get(at14_86793, NM(64), SITE(132513))); })); }))) {
(void)({ const Value t214114 = made(SHAPE(366), {get(at14_86793, NM(64), SITE(132514)), (rest5_86796 ? TX(18) : TX(17)), get(at14_86793, NM(86), SITE(132515)), (rest5_86796 ? get(G.WC_945, NM(841), SITE(132516)) : ({ const Value t214111[] = {w_86785, at14_86793}; call(G.doorOf_933, undefined, t214111, uint32_t(2)); })), (rest5_86796 ? null : ({ const Value t214112[] = {w_86785, at14_86793}; call(G.roomOf_927, undefined, t214112, uint32_t(2)); })), ({ const Value t214113[] = {get(get(w_86785, NM(63), SITE(132517)), NM(1), SITE(132518)), at14_86793, Value(true)}; call(G.roofTop_932, undefined, t214113, uint32_t(3)); })}); set(self, NM(807), t214114, SITE(132519)); t214114; });
}
(void)({ const Value t214115 = get(land_86786, NM(854), SITE(132520)); ({ const Value t214116[] = {made(SHAPE(365), {({ 0.0; undefined; }), Value(0.0), ({ const Value t214117 = get(st4_86784, NM(105), SITE(132521)); truthy(t214117) ? t214117 : Value(0.0); }), v_86791, Value(stand8_86794), listed({Value((-30.0)), Value(30.0)}), ({ const Value t214118 = at14_86793; !truthy(t214118) ? t214118 : get(self, NM(807), SITE(132522)); }), (truthy(({ const Value t214119 = at14_86793; !truthy(t214119) ? t214119 : Value(less(off3_86790, Value(9.0), 1)); })) ? made(SHAPE(367), {Value((num(s2_86789) - num(get(at14_86793, NM(64), SITE(132523))))), Value((30.0 - num(off3_86790))), len_86795}) : null), made(SHAPE(368), {get(get(w_86785, NM(63), SITE(132524)), NM(1), SITE(132525)), Value(air_86797), (air_86797 ? Value(21.0) : get(here3_86788, NM(84), SITE(132526))), (less(get(here3_86788, NM(209), SITE(132528)), Value(0.1), 1) ? Value(0.0) : get(here3_86788, NM(83), SITE(132527))), Value((less(get(here3_86788, NM(209), SITE(132529)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_86783, NM(307), SITE(132530)), get(L3_86787, NM(189), SITE(132531)), Value(Jmod(num(({ const Value t214120 = get(st4_86784, NM(104), SITE(132532)); !t214120.none() ? t214120 : Value(13.0); })), 24.0)), ({ const Value t214125 = ({ const Value t214124 = ({ Value t214122; t214122 = ({ const Value t214123 = get(here3_86788, NM(245), SITE(132533)); if (t214123.none()) goto L214121; get(t214123, NM(881), SITE(132534)); }); L214121: t214122; }); !t214124.none() ? t214124 : get(here3_86788, NM(245), SITE(132535)); }); !t214125.none() ? t214125 : Value(3.0); }), ({ const Value t214126 = get(here3_86788, NM(1146), SITE(132536)); truthy(t214126) ? t214126 : Value(0.0); }), get(K_86783, NM(308), SITE(132537)), ({ const Value t214127 = get(st4_86784, NM(929), SITE(132538)); truthy(t214127) ? t214127 : Value(0.0); }), Value(!!truthy(get(st4_86784, NM(766), SITE(132539)))), get(L3_86787, NM(230), SITE(132540))})})}; invoke(t214115, NM(376), SITE(132541), t214116, uint32_t(1)); }); });
(void)({ const Value t214128 = at14_86793; set(self, NM(6), t214128, SITE(132542)); t214128; });
(void)({ const bool t214129 = stand8_86794; set(self, NM(102), Value(t214129), SITE(132543)); t214129; });
return undefined;
}
// spotOf 128039
Value w14816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86798 = c[0]; 
bool far6_86799 = less(get(a2_86798, NM(88), SITE(132544)), Value(22.7), 1);
if (equal(get(get(self, NM(6), SITE(132545)), NM(9), SITE(132546)), TX(18))) {
return (far6_86799 ? listed({get(a2_86798, NM(0), SITE(132547)), get(a2_86798, NM(88), SITE(132548))}) : listed({get(a2_86798, NM(0), SITE(132549)), Value((30.0 - num(get(a2_86798, NM(88), SITE(132550)))))}));
}
return (far6_86799 ? listed({Value((-num(get(a2_86798, NM(0), SITE(132551))))), ({ const Value t214130[] = {Value((G.SHOP2_3187 - 0.35)), add(get(a2_86798, NM(88), SITE(132552)), Value(2.9))}; call(G.min11_3849, undefined, t214130, uint32_t(2)); })}) : listed({get(a2_86798, NM(0), SITE(132553)), Value((30.0 - num(get(a2_86798, NM(88), SITE(132554)))))}));
}
// function 128572
Value w14845(const Call& c) { (void)c;     Value a2_87014 = c[0]; Value b_87015 = c[1]; 
return Value(({ Value t214886 = get(b_87015, NM(768), SITE(133270)); (num(t214886) - num(get(a2_87014, NM(768), SITE(133271)))); }));
}
// pump 129753
Value w14990(const Call& c) { (void)c;     Value p_87789 = c[0]; Value x_87790 = c[1]; Value y_87791 = c[2]; Value h4_87792 = c[3]; Value c2_87793 = c[4]; Value w_87794 = c[5]; 
double q2_87795 = (num(h4_87792) / 2.0);
(void)({ const Value t216975 = p_87789; ({ const Value t216976[] = {c2_87793, w_87794, Value((num(x_87790) - (q2_87795 * 0.62))), add(y_87791, Value(q2_87795)), add(x_87790, Value((q2_87795 * 0.3))), add(y_87791, Value(q2_87795))}; invoke(t216975, NM(204), SITE(135150), t216976, uint32_t(6)); }); });
(void)({ const Value t216977 = get(p_87789, NM(0), SITE(135151)); ({ const Value t216978[] = {Value((num(x_87790) - (q2_87795 * 0.5))), Value((num(y_87791) - q2_87795)), Value((q2_87795 * 0.68)), Value((q2_87795 * 2.0))}; invoke(t216977, NM(338), SITE(135152), t216978, uint32_t(4)); }); });
(void)({ const Value t216979 = p_87789; ({ const Value t216980[] = {c2_87793, w_87794, Value((num(x_87790) - (q2_87795 * 0.5))), Value((num(y_87791) - (q2_87795 * 0.2))), add(x_87790, Value((q2_87795 * 0.18))), Value((num(y_87791) - (q2_87795 * 0.2)))}; invoke(t216979, NM(204), SITE(135153), t216980, uint32_t(6)); }); });
(void)({ const Value t216981 = p_87789; ({ const Value t216982[] = {c2_87793, w_87794, add(x_87790, Value((q2_87795 * 0.18))), Value((num(y_87791) - (q2_87795 * 0.1))), add(x_87790, Value((q2_87795 * 0.5))), y_87791, add(x_87790, Value((q2_87795 * 0.5))), add(y_87791, Value((q2_87795 * 0.6))), add(x_87790, Value((q2_87795 * 0.82))), add(y_87791, Value((q2_87795 * 0.6))), add(x_87790, Value((q2_87795 * 0.82))), Value((num(y_87791) - (q2_87795 * 0.45))), add(x_87790, Value((q2_87795 * 0.45))), Value((num(y_87791) - (q2_87795 * 0.85)))}; invoke(t216981, NM(204), SITE(135154), t216982, uint32_t(14)); }); });
return undefined;
}
// ground 130842
Value w15109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_88453 = c[0]; Value t218290 = c[1]; if (t218290.undef()) t218290 = Value(1.0); Value a2_88454 = t218290; 
Value e_88455 = Value(array()); Value down5_88456 = ({ const Value t218291[] = {get(self, NM(743), SITE(136291))}; call(G.list2_3950, undefined, t218291, uint32_t(1)); });
{ Value u_88458 = get(self, NM(3258), SITE(136292));
for (; less(u_88458, Value(100.0), 0); (void)(u_88458 = add(u_88458, Value(4.0)))) {
(void)({ const Value t218293 = e_88455; ({ const Value t218294[] = {listed({u_88458, ({ const Value t218295 = self; ({ const Value t218296[] = {u_88458}; invoke(t218295, NM(38), SITE(136293), t218296, uint32_t(1)); }); }), Value(({ Value t218297 = u_88458; equal(t218297, get(self, NM(3258), SITE(136294))); }))})}; invoke(t218293, NM(5), SITE(136295), t218294, uint32_t(1)); }); });
} }
Value d_88457 = ({ const Value t218298[] = {({ const Value t218307 = ({ Arr* t218299 = array(5); spread(t218299, e_88455); t218299->push(listed({Value(100.0), ({ const Value t218300 = self; ({ const Value t218301[] = {Value(100.0)}; invoke(t218300, NM(38), SITE(136296), t218301, uint32_t(1)); }); }), Value(true)})); t218299->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t218299->push(listed({element(({ const Value t218302 = down5_88456; ({ const Value t218303[] = {Value((-1.0))}; invoke(t218302, NM(6), SITE(136297), t218303, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t218299, ({ const Value t218306 = ({ const Value t218304 = down5_88456; ({ const Value t218305[] = {Value(1.0)}; invoke(t218304, NM(197), SITE(136298), t218305, uint32_t(1)); }); }); invoke(t218306, NM(187), SITE(136299), nullptr, uint32_t(0)); })); Value{t218299}; }); ({ const Value t218308[] = {Value(function(w15110, "", 1, {self}, 2))}; invoke(t218307, NM(41), SITE(136300), t218308, uint32_t(1)); }); }), Value(true)}; call(G.curve3_3951, undefined, t218298, uint32_t(2)); });
(void)({ const Value t218309 = d_88457; set(self, NM(1790), t218309, SITE(136301)); t218309; });
(void)({ const Value t218310 = get(self, NM(614), SITE(136302)); ({ const Value t218311[] = {d_88457, col_88453, a2_88454}; invoke(t218310, NM(166), SITE(136303), t218311, uint32_t(3)); }); });
return d_88457;
}
// speaker4 132159
Value w15205(const Call& c) { (void)c;     Value D9_88805 = c[0]; Value b_88806 = c[1]; Value h4_88807 = c[2]; Value r_88808 = c[3]; Value t220038 = c[4]; if (t220038.undef()) t220038 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_88809 = t220038; 
(void)({ const Value t220039 = D9_88805; ({ const Value t220040[] = {({ const Value t220041 = D9_88805; ({ const Value t220042[] = {b_88806, h4_88807, r_88808}; invoke(t220041, NM(40), SITE(137161), t220042, uint32_t(3)); }); }), col_88809}; invoke(t220039, NM(166), SITE(137162), t220040, uint32_t(2)); }); });
(void)({ const Value t220043 = D9_88805; ({ const Value t220044[] = {({ const Value t220045 = D9_88805; ({ const Value t220046[] = {b_88806, h4_88807, r_88808}; invoke(t220045, NM(40), SITE(137163), t220046, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t220043, NM(313), SITE(137164), t220044, uint32_t(4)); }); });
(void)({ const Value t220047 = D9_88805; ({ const Value t220048[] = {({ const Value t220049 = D9_88805; ({ const Value t220050[] = {b_88806, h4_88807, Value((num(r_88808) * 0.72))}; invoke(t220049, NM(40), SITE(137165), t220050, uint32_t(3)); }); }), Value(0.3), TX(1415), Value(0.8)}; invoke(t220047, NM(313), SITE(137166), t220048, uint32_t(4)); }); });
return undefined;
}
// draw 132810
Value w15264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89050 = c[0]; Value box10_89051 = c[1]; Value q2_89052 = c[2]; 
if (({ Value t220867 = get(self, NM(91), SITE(137817)); !equal(t220867, get(q2_89052, NM(91), SITE(137818))); })) {
{
(void)({ const Value t220868 = get(q2_89052, NM(91), SITE(137819)); set(self, NM(91), t220868, SITE(137820)); t220868; });
(void)({ const Value t220869 = get(self, NM(842), SITE(137821)); ({ const Value t220870[] = {Value(0.0)}; invoke(t220869, NM(143), SITE(137822), t220870, uint32_t(1)); }); });
(void)({ const double t220873 = ({ const double t220872 = ({ const double t220871 = 0.0; set(self, NM(900), Value(t220871), SITE(137823)); t220871; }); set(self, NM(104), Value(t220872), SITE(137824)); t220872; }); set(self, NM(6), Value(t220873), SITE(137825)); t220873; });
}
}
(void)({ const Value t220874 = self; ({ const Value t220875[] = {q2_89052}; invoke(t220874, NM(376), SITE(137826), t220875, uint32_t(1)); }); });
Value D9_89053 = get(self, NM(842), SITE(137827)); Value k_89054 = get(q2_89052, NM(117), SITE(137828)); Value cx_89055 = ({ Value t220877 = get(box10_89051, NM(0), SITE(137829)); add(t220877, ({ const Value t220876 = get(q2_89052, NM(528), SITE(137830)); !t220876.none() ? t220876 : Value((num(get(box10_89051, NM(30), SITE(137831))) / 2.0)); })); }); Value cy_89056 = ({ Value t220878 = get(box10_89051, NM(33), SITE(137832)); add(t220878, get(q2_89052, NM(581), SITE(137833))); }); Value L3_89057 = get(q2_89052, NM(241), SITE(137834)); Value sky2_89058 = ({ const Value t220879[] = {get(L3_89057, NM(246), SITE(137835)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_89057, NM(231), SITE(137836)))))}; call(G.mix12_4001, undefined, t220879, uint32_t(3)); }); Value lamp8_89059 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_89060 = ({ const Value t220880 = sky2_89058; ({ const Value t220881[] = {Value(function(w15265, "", 2, {lamp8_89059, q2_89052}, 2))}; invoke(t220880, NM(41), SITE(137837), t220881, uint32_t(1)); }); }); Value low9_89061 = ({ const Value t220882 = L3_89057; ({ const Value t220883[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t220882, NM(237), SITE(137838), t220883, uint32_t(1)); }); });
(void)({ const Value t220884 = x_89050; invoke(t220884, NM(54), SITE(137839), nullptr, uint32_t(0)); });
(void)({ const Value t220885 = x_89050; invoke(t220885, NM(141), SITE(137840), nullptr, uint32_t(0)); });
(void)({ const Value t220886 = x_89050; ({ const Value t220887[] = {get(box10_89051, NM(0), SITE(137841)), get(box10_89051, NM(33), SITE(137842)), get(box10_89051, NM(30), SITE(137843)), get(box10_89051, NM(167), SITE(137844))}; invoke(t220886, NM(235), SITE(137845), t220887, uint32_t(4)); }); });
(void)({ const Value t220888 = x_89050; invoke(t220888, NM(262), SITE(137846), nullptr, uint32_t(0)); });

(void)f15266(Value(function(w15267, "", 4, {x_89050}, 2)), x_89050, D9_89053, cx_89055, k_89054, cy_89056);
(void)({ const Value t220890 = ({ const Value t220889[] = {low9_89061, Value(0.26)}; call(G.css6_4002, undefined, t220889, uint32_t(2)); }); set(x_89050, NM(49), t220890, SITE(137847)); t220890; });
(void)({ const Value t220891 = x_89050; invoke(t220891, NM(143), SITE(137848), nullptr, uint32_t(0)); });
(void)f15266(Value(function(w15268, "", 4, {x_89050}, 2)), x_89050, D9_89053, cx_89055, k_89054, cy_89056);
(void)({ const Value t220893 = ({ const Value t220892[] = {hi_89060, Value(0.56)}; call(G.css6_4002, undefined, t220892, uint32_t(2)); }); set(x_89050, NM(49), t220893, SITE(137849)); t220893; });
(void)({ const Value t220894 = x_89050; invoke(t220894, NM(143), SITE(137850), nullptr, uint32_t(0)); });
(void)f15266(Value(function(w15269, "", 4, {x_89050}, 2)), x_89050, D9_89053, cx_89055, k_89054, cy_89056);
(void)({ const Value t220898 = ({ const Value t220895[] = {({ const Value t220896 = low9_89061; ({ const Value t220897[] = {Value(function(w15270, "", 1, {}, 2))}; invoke(t220896, NM(41), SITE(137851), t220897, uint32_t(1)); }); }), Value(0.42)}; call(G.css6_4002, undefined, t220895, uint32_t(2)); }); set(x_89050, NM(140), t220898, SITE(137852)); t220898; });
(void)({ const double t220899 = 0.7; set(x_89050, NM(144), Value(t220899), SITE(137853)); t220899; });
(void)({ const Value t220900 = x_89050; invoke(t220900, NM(145), SITE(137854), nullptr, uint32_t(0)); });
if (truthy(({ const Value t220901 = get(self, NM(900), SITE(137855)); truthy(t220901) ? t220901 : Value(less(get(self, NM(468), SITE(137856)), Value(0.02), 1)); }))) {
for (Walk t220902(({ const Value t220904 = self; ({ const Value t220905[] = {get(q2_89052, NM(91), SITE(137857))}; invoke(t220904, NM(1087), SITE(137858), t220905, uint32_t(1)); }); })); t220902.next();) { const Value t220903 = listOf(t220902.now()); Value fx2_89081 = element(t220903, 0.0); Value fy2_89082 = element(t220903, 1.0); Value r0_89083 = element(t220903, 2.0); Value r12_89084 = element(t220903, 3.0); Value dir_89085 = element(t220903, 4.0); Value u0_89086 = element(t220903, 5.0); Value u1_89087 = element(t220903, 6.0);
{
double w_89088 = ({ Value t220907 = add(u0_89086, Value(({ double t220906 = (num(u1_89087) - num(u0_89086)); (t220906 * num(get(self, NM(6), SITE(137859)))); }))); (num(t220907) * G.RAD9_4000); });
(void)({ const Value t220908 = TX(72); set(x_89050, NM(139), t220908, SITE(137860)); t220908; });
(void)({ const Value t220909 = TX(13521); set(x_89050, NM(140), t220909, SITE(137861)); t220909; });
(void)({ const double t220910 = Jmax(1.2, (0.95 * num(k_89054))); set(x_89050, NM(144), Value(t220910), SITE(137862)); t220910; });
(void)({ const Value t220911 = x_89050; invoke(t220911, NM(141), SITE(137863), nullptr, uint32_t(0)); });
(void)({ const Value t220912 = x_89050; ({ const Value t220913[] = {f15271(r0_89083, cx_89055, fx2_89081, w_89088, dir_89085, k_89054), Value(f15272(r0_89083, cy_89056, fy2_89082, w_89088, k_89054))}; invoke(t220912, NM(148), SITE(137864), t220913, uint32_t(2)); }); });
(void)({ const Value t220914 = x_89050; ({ const Value t220915[] = {f15271(r12_89084, cx_89055, fx2_89081, w_89088, dir_89085, k_89054), Value(f15272(r12_89084, cy_89056, fy2_89082, w_89088, k_89054))}; invoke(t220914, NM(147), SITE(137865), t220915, uint32_t(2)); }); });
(void)({ const Value t220916 = x_89050; invoke(t220916, NM(145), SITE(137866), nullptr, uint32_t(0)); });
(void)({ const double t220917 = Jmax(1.6, (1.5 * num(k_89054))); set(x_89050, NM(144), Value(t220917), SITE(137867)); t220917; });
(void)({ const Value t220918 = x_89050; invoke(t220918, NM(141), SITE(137868), nullptr, uint32_t(0)); });
(void)({ const Value t220919 = x_89050; ({ const Value t220920[] = {f15271(Value(0.0), cx_89055, fx2_89081, w_89088, dir_89085, k_89054), Value(f15272(Value(0.0), cy_89056, fy2_89082, w_89088, k_89054))}; invoke(t220919, NM(148), SITE(137869), t220920, uint32_t(2)); }); });
(void)({ const Value t220921 = x_89050; ({ const Value t220922[] = {f15271(Value((num(add(r0_89083, r12_89084)) / 2.0)), cx_89055, fx2_89081, w_89088, dir_89085, k_89054), Value(f15272(Value((num(add(r0_89083, r12_89084)) / 2.0)), cy_89056, fy2_89082, w_89088, k_89054))}; invoke(t220921, NM(147), SITE(137870), t220922, uint32_t(2)); }); });
(void)({ const Value t220923 = x_89050; invoke(t220923, NM(145), SITE(137871), nullptr, uint32_t(0)); });
(void)({ const Value t220925 = ({ const Value t220924[] = {hi_89060, Value(0.16)}; call(G.css6_4002, undefined, t220924, uint32_t(2)); }); set(x_89050, NM(140), t220925, SITE(137872)); t220925; });
(void)({ const double t220926 = 0.7; set(x_89050, NM(144), Value(t220926), SITE(137873)); t220926; });
(void)({ const Value t220927 = x_89050; invoke(t220927, NM(141), SITE(137874), nullptr, uint32_t(0)); });
(void)({ const Value t220928 = x_89050; ({ const Value t220929[] = {f15271(Value(2.0), cx_89055, fx2_89081, w_89088, dir_89085, k_89054), Value(({ double t220930 = f15272(Value(2.0), cy_89056, fy2_89082, w_89088, k_89054); (t220930 - (0.45 * num(k_89054))); }))}; invoke(t220928, NM(148), SITE(137875), t220929, uint32_t(2)); }); });
(void)({ const Value t220931 = x_89050; ({ const Value t220932[] = {f15271(Value((num(add(r0_89083, r12_89084)) / 2.0)), cx_89055, fx2_89081, w_89088, dir_89085, k_89054), Value(({ double t220933 = f15272(Value((num(add(r0_89083, r12_89084)) / 2.0)), cy_89056, fy2_89082, w_89088, k_89054); (t220933 - (0.45 * num(k_89054))); }))}; invoke(t220931, NM(147), SITE(137876), t220932, uint32_t(2)); }); });
(void)({ const Value t220934 = x_89050; invoke(t220934, NM(145), SITE(137877), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t220935 = x_89050; invoke(t220935, NM(61), SITE(137878), nullptr, uint32_t(0)); });
return undefined;
}
// bits 135554
Value w15457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90174 = c[0]; Value v_90175 = c[1]; Value layer_90176 = c[2]; 
Value B12_90177 = get(self, NM(779), SITE(140479)); Value k_90178 = get(v_90175, NM(117), SITE(140480)); Value y_90179 = get(v_90175, NM(33), SITE(140481));
(void)({ const double t224153 = 1.0; set(x_90174, NM(144), Value(t224153), SITE(140482)); t224153; });
(void)({ const Value t224154 = TX(72); set(x_90174, NM(138), t224154, SITE(140483)); t224154; });
{ double i_90180 = 0.0;
for (; ({ double t224156 = i_90180; less(Value(t224156), lengthOf(B12_90177, SITE(140484)), 0); }); (void)(i_90180 = (i_90180 + 11.0))) {
if (less(element(B12_90177, (i_90180 + 9.0)), Value(0.0), 1)) {
{
Value X_90181 = ({ const Value t224157 = v_90175; ({ const Value t224158[] = {element(B12_90177, i_90180)}; invoke(t224157, NM(90), SITE(140485), t224158, uint32_t(1)); }); }); Value ty_90182 = element(B12_90177, (i_90180 + 8.0));
if (((less(X_90181, Value((-20.0)), 0) || less(X_90181, add(get(v_90175, NM(30), SITE(140486)), Value(20.0)), 1)) || !equal(Value((equal(ty_90182, get(G.BIT_3301, NM(729), SITE(140487))) ? 0.0 : 1.0)), layer_90176))) {
continue;
}
double Y_90183 = (num(y_90179) - (num(element(B12_90177, (i_90180 + 1.0))) * num(k_90178))); double a2_90184 = Jmax(1.0, (num(element(B12_90177, (i_90180 + 6.0))) * num(k_90178))); double b_90185 = Jmax(0.8, (num(element(B12_90177, (i_90180 + 7.0))) * num(k_90178)));
(void)({ const Value t224159 = x_90174; invoke(t224159, NM(54), SITE(140488), nullptr, uint32_t(0)); });
(void)({ const Value t224160 = x_90174; ({ const Value t224161[] = {X_90181, Value(Y_90183)}; invoke(t224160, NM(165), SITE(140489), t224161, uint32_t(2)); }); });
Value T4_90186 = ({ const Value t224162 = get(self, NM(256), SITE(140490)); truthy(t224162) ? t224162 : Value(function(w15458, "", 1, {}, 2)); });
(void)({ const Value t224163 = G.EDGE4_4064; set(x_90174, NM(140), t224163, SITE(140491)); t224163; });
(void)({ const double t224164 = 0.8; set(x_90174, NM(144), Value(t224164), SITE(140492)); t224164; });
(void)({ const Value t224168 = ((((equal(ty_90182, get(G.BIT_3301, NM(3035), SITE(140494))) || equal(ty_90182, get(G.BIT_3301, NM(555), SITE(140495)))) || equal(ty_90182, get(G.BIT_3301, NM(658), SITE(140496)))) || equal(ty_90182, get(G.BIT_3301, NM(3040), SITE(140497)))) ? ({ const Value t224165 = get(self, NM(1003), SITE(140493)); truthy(t224165) ? t224165 : TX(3867); }) : ({ const Value t224166[] = {({ const Value t224167 = element(G.BITCOL_4093, ty_90182); truthy(t224167) ? t224167 : TX(3867); })}; call(T4_90186, undefined, t224166, uint32_t(1)); })); set(x_90174, NM(49), t224168, SITE(140498)); t224168; });
(void)({ const Value t224169 = x_90174; invoke(t224169, NM(141), SITE(140499), nullptr, uint32_t(0)); });
if (((equal(ty_90182, get(G.BIT_3301, NM(570), SITE(140500))) || equal(ty_90182, get(G.BIT_3301, NM(57), SITE(140501)))) || equal(ty_90182, get(G.BIT_3301, NM(518), SITE(140502))))) {
{
Value st4_90188 = element(B12_90177, (i_90180 + 9.0)); Value left_90189 = (equal(st4_90188, Value(2.0)) ? ({ const Value t224170[] = {Value(((2.3 - num(element(B12_90177, (i_90180 + 10.0)))) / 2.3))}; call(G.clamp18_4026, undefined, t224170, uint32_t(1)); }) : Value((equal(st4_90188, Value(3.0)) ? 0.0 : 1.0))); double tilt2_90190 = (equal(st4_90188, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_90189)) * 0.9))); Value q2_90191 = element(B12_90177, (i_90180 + 4.0));
if (less(st4_90188, Value(1.0), 1)) {
{
if (equal(st4_90188, Value(2.0))) {
(void)({ const Value t224171 = x_90174; ({ const Value t224172[] = {Value(0.0), Value((a2_90184 * (1.0 - tilt2_90190)))}; invoke(t224171, NM(165), SITE(140503), t224172, uint32_t(2)); }); });
}
(void)({ const Value t224173 = x_90174; ({ const Value t224174[] = {Value((((std::cos(num(q2_90191)) * 0.5) * (1.0 - tilt2_90190)) * num(left_90189)))}; invoke(t224173, NM(531), SITE(140504), t224174, uint32_t(1)); }); });
}
}
if (equal(ty_90182, get(G.BIT_3301, NM(57), SITE(140505)))) {
{
(void)({ const Value t224175 = x_90174; ({ const Value t224176[] = {Value(1.0), Value(tilt2_90190)}; invoke(t224175, NM(137), SITE(140506), t224176, uint32_t(2)); }); });
(void)f4532(x_90174, Value(0.0), 0.0, a2_90184, (equal(st4_90188, Value(1.0)) ? (-num(q2_90191)) : (num(q2_90191) * 0.15)));
(void)({ const Value t224177 = x_90174; ({ const Value t224178[] = {TX(201)}; invoke(t224177, NM(143), SITE(140507), t224178, uint32_t(1)); }); });
(void)({ const Value t224179 = x_90174; invoke(t224179, NM(145), SITE(140508), nullptr, uint32_t(0)); });
(void)({ const Value t224180 = x_90174; invoke(t224180, NM(61), SITE(140509), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_90182, get(G.BIT_3301, NM(518), SITE(140510)))) {
{
(void)({ const Value t224181 = x_90174; ({ const Value t224182[] = {Value(0.0), Value(0.0), Value(a2_90184), Value((a2_90184 * tilt2_90190)), Value(0.0), Value(0.0), Value(G.TAU62_4020)}; invoke(t224181, NM(142), SITE(140511), t224182, uint32_t(7)); }); });
(void)({ const Value t224184 = ({ const Value t224183[] = {TX(227)}; call(T4_90186, undefined, t224183, uint32_t(1)); }); set(x_90174, NM(49), t224184, SITE(140512)); t224184; });
(void)({ const Value t224185 = x_90174; invoke(t224185, NM(143), SITE(140513), nullptr, uint32_t(0)); });
(void)({ const Value t224186 = x_90174; invoke(t224186, NM(145), SITE(140514), nullptr, uint32_t(0)); });
(void)({ const Value t224187 = x_90174; invoke(t224187, NM(141), SITE(140515), nullptr, uint32_t(0)); });
(void)({ const Value t224189 = ({ const Value t224188[] = {TX(3745)}; call(T4_90186, undefined, t224188, uint32_t(1)); }); set(x_90174, NM(49), t224189, SITE(140516)); t224189; });
(void)({ const Value t224190 = x_90174; ({ const Value t224191[] = {Value(0.66), Value(0.66)}; invoke(t224190, NM(137), SITE(140517), t224191, uint32_t(2)); }); });
}
}
(void)({ const Value t224192 = x_90174; ({ const Value t224193[] = {Value(0.0), Value(0.0), Value(a2_90184), Value((a2_90184 * tilt2_90190)), Value(0.0), Value(0.0), Value(G.TAU62_4020)}; invoke(t224192, NM(142), SITE(140518), t224193, uint32_t(7)); }); });
(void)({ const Value t224194 = x_90174; invoke(t224194, NM(143), SITE(140519), nullptr, uint32_t(0)); });
(void)({ const Value t224195 = x_90174; invoke(t224195, NM(145), SITE(140520), nullptr, uint32_t(0)); });
(void)({ const Value t224196 = x_90174; invoke(t224196, NM(141), SITE(140521), nullptr, uint32_t(0)); });
{ double n3_90192 = 0.0;
for (; (n3_90192 < 5.0); (n3_90192 = (n3_90192 + 1.0))) {
{
double e_90193 = ({ double t224199 = (equal(st4_90188, Value(1.0)) ? (-num(q2_90191)) : (num(q2_90191) * 0.15)); (t224199 + (({ double t224198 = n3_90192; (t224198 * G.TAU62_4020); }) / 5.0)); });
(void)({ const Value t224200 = x_90174; ({ const Value t224201[] = {Value(0.0), Value(0.0)}; invoke(t224200, NM(148), SITE(140522), t224201, uint32_t(2)); }); });
(void)({ const Value t224202 = x_90174; ({ const Value t224203[] = {Value(((std::cos(e_90193) * a2_90184) * 0.8)), Value((((std::sin(e_90193) * a2_90184) * 0.8) * tilt2_90190))}; invoke(t224202, NM(147), SITE(140523), t224203, uint32_t(2)); }); });
}
} }
(void)({ const double t224204 = 0.7; set(x_90174, NM(163), Value(t224204), SITE(140524)); t224204; });
(void)({ const Value t224205 = x_90174; invoke(t224205, NM(145), SITE(140525), nullptr, uint32_t(0)); });
(void)({ const Value t224206 = x_90174; invoke(t224206, NM(61), SITE(140526), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t224207 = x_90174; ({ const Value t224208[] = {Value((-num(element(B12_90177, (i_90180 + 4.0)))))}; invoke(t224207, NM(531), SITE(140527), t224208, uint32_t(1)); }); });
if (equal(ty_90182, get(G.BIT_3301, NM(729), SITE(140528)))) {
{
(void)({ const Value t224209 = x_90174; ({ const Value t224210[] = {Value(0.0), Value(0.0), Value(a2_90184), Value(0.0), Value(G.TAU62_4020)}; invoke(t224209, NM(158), SITE(140529), t224210, uint32_t(5)); }); });
(void)({ const Value t224211 = x_90174; ({ const Value t224212[] = {Value((a2_90184 * 0.55)), Value(0.0)}; invoke(t224211, NM(148), SITE(140530), t224212, uint32_t(2)); }); });
(void)({ const Value t224213 = x_90174; ({ const Value t224214[] = {Value(0.0), Value(0.0), Value((a2_90184 * 0.55)), Value(0.0), Value(G.TAU62_4020)}; invoke(t224213, NM(158), SITE(140531), t224214, uint32_t(5)); }); });
}
} else {
if (equal(ty_90182, get(G.BIT_3301, NM(236), SITE(140532)))) {
{
(void)({ const Value t224215 = x_90174; ({ const Value t224216[] = {Value((-a2_90184)), Value(0.0)}; invoke(t224215, NM(148), SITE(140533), t224216, uint32_t(2)); }); });
(void)({ const Value t224217 = x_90174; ({ const Value t224218[] = {Value((a2_90184 * 0.4)), Value((-b_90185))}; invoke(t224217, NM(147), SITE(140534), t224218, uint32_t(2)); }); });
(void)({ const Value t224219 = x_90174; ({ const Value t224220[] = {Value(a2_90184), Value((b_90185 * 0.6))}; invoke(t224219, NM(147), SITE(140535), t224220, uint32_t(2)); }); });
(void)({ const Value t224221 = x_90174; invoke(t224221, NM(146), SITE(140536), nullptr, uint32_t(0)); });
(void)({ const Value t224222 = TX(13562); set(x_90174, NM(140), t224222, SITE(140537)); t224222; });
(void)({ const double t224223 = 0.5; set(x_90174, NM(144), Value(t224223), SITE(140538)); t224223; });
}
} else {
if (equal(ty_90182, get(G.BIT_3301, NM(3035), SITE(140539)))) {
{
(void)({ const Value t224224 = x_90174; ({ const Value t224225[] = {Value((-a2_90184)), Value((-b_90185))}; invoke(t224224, NM(148), SITE(140540), t224225, uint32_t(2)); }); });
(void)({ const Value t224226 = x_90174; ({ const Value t224227[] = {Value((a2_90184 * 0.5)), Value(((-b_90185) * 0.7))}; invoke(t224226, NM(147), SITE(140541), t224227, uint32_t(2)); }); });
(void)({ const Value t224228 = x_90174; ({ const Value t224229[] = {Value(a2_90184), Value((b_90185 * 0.4))}; invoke(t224228, NM(147), SITE(140542), t224229, uint32_t(2)); }); });
(void)({ const Value t224230 = x_90174; ({ const Value t224231[] = {Value(((-a2_90184) * 0.4)), Value(b_90185)}; invoke(t224230, NM(147), SITE(140543), t224231, uint32_t(2)); }); });
(void)({ const Value t224232 = x_90174; invoke(t224232, NM(146), SITE(140544), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_90182, get(G.BIT_3301, NM(694), SITE(140545)))) {
{
(void)({ const Value t224233 = x_90174; ({ const Value t224234[] = {Value(((-a2_90184) * 0.5)), Value(0.0), Value((a2_90184 * 0.16)), Value(0.0), Value(G.TAU62_4020)}; invoke(t224233, NM(158), SITE(140546), t224234, uint32_t(5)); }); });
(void)({ const Value t224235 = x_90174; ({ const Value t224236[] = {Value(((-a2_90184) * 0.34)), Value(0.0)}; invoke(t224235, NM(148), SITE(140547), t224236, uint32_t(2)); }); });
(void)({ const Value t224237 = x_90174; ({ const Value t224238[] = {Value((a2_90184 * 0.3)), Value(0.0)}; invoke(t224237, NM(147), SITE(140548), t224238, uint32_t(2)); }); });
(void)({ const Value t224239 = x_90174; ({ const Value t224240[] = {Value(((a2_90184 * 0.52) + ((a2_90184 * 0.24) * std::cos((-0.8))))), Value(((a2_90184 * 0.24) * std::sin((-0.8))))}; invoke(t224239, NM(148), SITE(140549), t224240, uint32_t(2)); }); });
(void)({ const Value t224241 = x_90174; ({ const Value t224242[] = {Value((a2_90184 * 0.52)), Value(0.0), Value((a2_90184 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t224241, NM(158), SITE(140550), t224242, uint32_t(6)); }); });
}
} else {
if (equal(ty_90182, get(G.BIT_3301, NM(3324), SITE(140551)))) {
{
(void)({ const Value t224243 = x_90174; ({ const Value t224244[] = {Value(((-a2_90184) * 0.5)), Value(((-b_90185) * 0.5)), Value(a2_90184), Value(b_90185)}; invoke(t224243, NM(235), SITE(140552), t224244, uint32_t(4)); }); });
(void)({ const Value t224245 = x_90174; ({ const Value t224246[] = {Value(((-a2_90184) * 0.5)), Value(((-b_90185) * 0.2))}; invoke(t224245, NM(148), SITE(140553), t224246, uint32_t(2)); }); });
(void)({ const Value t224247 = x_90174; ({ const Value t224248[] = {Value((a2_90184 * 0.5)), Value(((-b_90185) * 0.2))}; invoke(t224247, NM(147), SITE(140554), t224248, uint32_t(2)); }); });
}
} else {
if (equal(ty_90182, get(G.BIT_3301, NM(3040), SITE(140555)))) {
{
(void)({ const Value t224249 = x_90174; ({ const Value t224250[] = {Value(((-a2_90184) * 0.5)), Value((b_90185 * 0.5))}; invoke(t224249, NM(148), SITE(140556), t224250, uint32_t(2)); }); });
(void)({ const Value t224251 = x_90174; ({ const Value t224252[] = {Value(0.0), Value(((-b_90185) * 1.4)), Value((a2_90184 * 0.5)), Value((b_90185 * 0.5))}; invoke(t224251, NM(329), SITE(140557), t224252, uint32_t(4)); }); });
(void)({ const Value t224253 = x_90174; ({ const Value t224254[] = {Value(0.0), Value(((-b_90185) * 0.3)), Value(((-a2_90184) * 0.5)), Value((b_90185 * 0.5))}; invoke(t224253, NM(329), SITE(140558), t224254, uint32_t(4)); }); });
}
} else {
if (equal(ty_90182, get(G.BIT_3301, NM(658), SITE(140559)))) {
{
(void)({ const Value t224255 = x_90174; ({ const Value t224256[] = {Value(((-a2_90184) * 0.5)), Value(((-b_90185) * 0.5))}; invoke(t224255, NM(148), SITE(140560), t224256, uint32_t(2)); }); });
(void)({ const Value t224257 = x_90174; ({ const Value t224258[] = {Value((a2_90184 * 0.5)), Value(((-b_90185) * 0.05))}; invoke(t224257, NM(147), SITE(140561), t224258, uint32_t(2)); }); });
(void)({ const Value t224259 = x_90174; ({ const Value t224260[] = {Value((a2_90184 * 0.5)), Value((b_90185 * 0.2))}; invoke(t224259, NM(147), SITE(140562), t224260, uint32_t(2)); }); });
(void)({ const Value t224261 = x_90174; ({ const Value t224262[] = {Value(((-a2_90184) * 0.5)), Value((b_90185 * 0.5))}; invoke(t224261, NM(147), SITE(140563), t224262, uint32_t(2)); }); });
(void)({ const Value t224263 = x_90174; invoke(t224263, NM(146), SITE(140564), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_90182, get(G.BIT_3301, NM(1390), SITE(140565)))) {
{
(void)({ const Value t224264 = x_90174; ({ const Value t224265[] = {Value(((-a2_90184) * 0.5)), Value(0.0)}; invoke(t224264, NM(148), SITE(140566), t224265, uint32_t(2)); }); });
(void)({ const Value t224266 = x_90174; ({ const Value t224267[] = {Value(0.0), Value((-b_90185)), Value((a2_90184 * 0.5)), Value(((-b_90185) * 0.3))}; invoke(t224266, NM(329), SITE(140567), t224267, uint32_t(4)); }); });
(void)({ const Value t224268 = x_90174; ({ const Value t224269[] = {Value((a2_90184 * 0.42)), Value((b_90185 * 0.3))}; invoke(t224268, NM(147), SITE(140568), t224269, uint32_t(2)); }); });
(void)({ const Value t224270 = x_90174; ({ const Value t224271[] = {Value(0.0), Value((b_90185 * 0.5)), Value(((-a2_90184) * 0.5)), Value(0.0)}; invoke(t224270, NM(329), SITE(140569), t224271, uint32_t(4)); }); });
}
} else {
if (equal(ty_90182, get(G.BIT_3301, NM(1151), SITE(140570)))) {
{
(void)({ Value t224272 = element(B12_90177, (i_90180 + 4.0)); double t224273 = i_90180; f4529(x_90174, a2_90184, b_90185, t224272, t224273, k_90178, T4_90186, get(self, NM(1180), SITE(140571))); });
(void)({ const Value t224274 = x_90174; invoke(t224274, NM(61), SITE(140572), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_90182, get(G.BIT_3301, NM(3325), SITE(140573)))) {
{
(void)({ const Value t224275 = x_90174; ({ const Value t224276[] = {Value(((-a2_90184) * 0.5)), Value(0.0)}; invoke(t224275, NM(148), SITE(140574), t224276, uint32_t(2)); }); });
(void)({ const Value t224277 = x_90174; ({ const Value t224278[] = {Value(((-a2_90184) * 0.1)), Value(((-a2_90184) * 0.3)), Value((a2_90184 * 0.1)), Value(0.0)}; invoke(t224277, NM(329), SITE(140575), t224278, uint32_t(4)); }); });
(void)({ const Value t224279 = x_90174; ({ const Value t224280[] = {Value((a2_90184 * 0.3)), Value((a2_90184 * 0.2)), Value((a2_90184 * 0.5)), Value(((-a2_90184) * 0.05))}; invoke(t224279, NM(329), SITE(140576), t224280, uint32_t(4)); }); });
(void)({ const Value t224281 = TX(72); set(x_90174, NM(139), t224281, SITE(140577)); t224281; });
(void)({ const double t224282 = 1.4; set(x_90174, NM(144), Value(t224282), SITE(140578)); t224282; });
(void)({ const Value t224284 = ({ const Value t224283[] = {TX(1616)}; call(T4_90186, undefined, t224283, uint32_t(1)); }); set(x_90174, NM(140), t224284, SITE(140579)); t224284; });
(void)({ const Value t224285 = x_90174; invoke(t224285, NM(145), SITE(140580), nullptr, uint32_t(0)); });
(void)({ const Value t224286 = x_90174; invoke(t224286, NM(61), SITE(140581), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t224287 = x_90174; ({ const Value t224288[] = {Value(((-a2_90184) * 0.5)), Value(((-b_90185) * 0.5)), Value(a2_90184), Value(b_90185)}; invoke(t224287, NM(235), SITE(140582), t224288, uint32_t(4)); }); });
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
(void)({ const Value t224289 = x_90174; invoke(t224289, NM(143), SITE(140583), nullptr, uint32_t(0)); });
(void)({ const Value t224290 = x_90174; invoke(t224290, NM(145), SITE(140584), nullptr, uint32_t(0)); });
(void)({ const Value t224291 = x_90174; invoke(t224291, NM(61), SITE(140585), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 137469
Value w15635(const Call& c) { (void)c;     Value c2_91150 = c[0]; 
return glue({TX(13623), ({ const Value t226921 = c2_91150; ({ const Value t226922[] = {Value(0.0)}; invoke(t226921, NM(132), SITE(143091), t226922, uint32_t(1)); }); }), TX(1378)});
}
// smile 138121
Value w15708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t227544 = G.SMILE_4183; ({ const Value t227545[] = {({ const Value t227546[] = {get(self, NM(912), SITE(143784))}; call(G.bodyOf_161, undefined, t227546, uint32_t(1)); })}; invoke(t227544, NM(10), SITE(143785), t227545, uint32_t(1)); }); });
}
// function 138668
Value w15747(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_91484 = c[0]; Value b_91485 = c[1]; 
return Value(({ Value t228328 = ({ const Value t228325 = ({ Value t228324 = get(self, NM(2759), SITE(144469)); element(t228324, get(a2_91484, NM(1), SITE(144470))); }); !t228325.none() ? t228325 : Value((-99.0)); }); (num(t228328) - num(({ const Value t228327 = ({ Value t228326 = get(self, NM(2759), SITE(144471)); element(t228326, get(b_91485, NM(1), SITE(144472))); }); !t228327.none() ? t228327 : Value((-99.0)); }))); }));
}
// function 138707
Value w15757(const Call& c) { (void)c;     Value a2_91511 = c[0]; Value b_91512 = c[1]; 
return add(a2_91511, b_91512);
}
// quiet 138773
Value w15770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_91551 = c[0]; Value s2_91552 = c[1]; Value t228536 = c[2]; if (t228536.undef()) t228536 = Value(0.0); Value older_91553 = t228536; 
for (Walk t228537(({ Arr* t228538 = array(1); spread(t228538, get(self, NM(1342), SITE(144706))); Value{t228538}; })); t228537.next();) { Value v_91554 = t228537.now();
if (((less(get(v_91554, NM(3480), SITE(144707)), below2_91551, 2) && less(Value(({ Value t228539 = get(self, NM(104), SITE(144708)); (num(t228539) - num(get(v_91554, NM(80), SITE(144709)))); })), older_91553, 3)) && (!equal(get(v_91554, NM(2042), SITE(144710)), TX(13763)) || less(below2_91551, Value(2.0), 1)))) {
(void)({ const Value t228540 = self; ({ const Value t228541[] = {v_91554, s2_91552}; invoke(t228540, NM(895), SITE(144711), t228541, uint32_t(2)); }); });
}
}
(void)({ const Value t228544 = ({ const Value t228542 = get(self, NM(424), SITE(144712)); ({ const Value t228543[] = {Value(function(w15771, "", 1, {below2_91551}, 2))}; invoke(t228542, NM(4), SITE(144713), t228543, uint32_t(1)); }); }); set(self, NM(424), t228544, SITE(144714)); t228544; });
return undefined;
}
// fade 138953
Value w15795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_91624 = c[0]; Value to_91625 = c[1]; Value s2_91626 = c[2]; Value end_91627 = c[3]; 
if (!truthy(({ Value t228804; t228804 = ({ const Value t228805 = b_91624; if (t228805.none()) goto L228803; get(t228805, NM(603), SITE(144978)); }); L228803: t228804; }))) {
{
if (truthy(b_91624)) {
(void)({ const bool t228806 = true; set(b_91624, NM(2077), Value(t228806), SITE(144979)); t228806; });
}
return undefined;
}
}
Value a2_91628 = get(get(self, NM(1942), SITE(144980)), NM(3496), SITE(144981));
(void)({ const Value t228807 = get(get(b_91624, NM(603), SITE(144982)), NM(603), SITE(144983)); ({ const Value t228808[] = {to_91625, a2_91628, Value(Jmax(0.02, (num(s2_91626) / 3.0)))}; invoke(t228807, NM(3498), SITE(144984), t228808, uint32_t(3)); }); });
if (truthy(end_91627)) {
{ try {
(void)({ const Value t228810 = get(b_91624, NM(826), SITE(144985)); ({ const Value t228811[] = {add(a2_91628, Value((num(s2_91626) * 1.6)))}; invoke(t228810, NM(926), SITE(144986), t228811, uint32_t(1)); }); });
}
 catch (Thrown& t228809) { (void)t228809; 
} }
}
return undefined;
}
// function 139138
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value e_91731 = c[0]; 
return Value(({ double t229431 = ({ double t229428 = ({ Value t229425 = ({ const Value t229423[] = {e_91731, TX(7437), TX(13805), TX(13802), TX(8153)}; call(G.at12_4200, undefined, t229423, uint32_t(5)); }); (num(t229425) * (truthy(({ const Value t229424 = get(e_91731, NM(1310), SITE(145378)); truthy(t229424) ? t229424 : Value(less(get(e_91731, NM(83), SITE(145379)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t229428 * num(({ Value t229427 = ({ Value t229426 = get(e_91731, NM(300), SITE(145380)); add(t229426, get(e_91731, NM(3535), SITE(145381))); }); add(t229427, Value((0.5 * num(get(e_91731, NM(231), SITE(145382)))))); }))); }); (t229431 * num(({ const Value t229429 = e_91731; ({ const Value t229430[] = {Value(95.0), Value(255.0)}; invoke(t229429, NM(374), SITE(145383), t229430, uint32_t(2)); }); }))); }));
}
// function 139216
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value e_91803 = c[0]; 
return Value((({ Value t229905 = (equal(get(e_91803, NM(63), SITE(145606)), TX(12)) ? Value(({ Value t229896 = ({ const Value t229892 = e_91803; ({ const Value t229893[] = {TX(198), TX(1782)}; invoke(t229892, NM(6), SITE(145600), t229893, uint32_t(2)); }); }); (num(t229896) * num(({ const Value t229894 = e_91803; ({ const Value t229895[] = {Value(140.0), Value(225.0)}; invoke(t229894, NM(374), SITE(145601), t229895, uint32_t(2)); }); }))); })) : (equal(get(e_91803, NM(63), SITE(145605)), TX(644)) ? Value(({ Value t229901 = ({ const Value t229897 = e_91803; ({ const Value t229898[] = {TX(3220)}; invoke(t229897, NM(6), SITE(145602), t229898, uint32_t(1)); }); }); (num(t229901) * num(({ const Value t229899 = e_91803; ({ const Value t229900[] = {Value(170.0), Value(280.0)}; invoke(t229899, NM(374), SITE(145603), t229900, uint32_t(2)); }); }))); })) : (equal(get(e_91803, NM(63), SITE(145604)), TX(41)) ? ({ const Value t229902[] = {e_91803, TX(13809), TX(13810), TX(13816)}; call(G.at12_4200, undefined, t229902, uint32_t(4)); }) : ({ const Value t229903[] = {e_91803, TX(801), TX(1894), TX(7437), TX(6453)}; call(G.at12_4200, undefined, t229903, uint32_t(5)); })))); (num(t229905) * num(({ const Value t229904[] = {e_91803, Value(1.8), Value(4.0)}; call(G.airy_4205, undefined, t229904, uint32_t(3)); }))); }) * 0.7));
}
// function 139258
Value w15975(const Call& c) { (void)c;     Value e_91843 = c[0]; 
return Value(({ double t230243 = ({ double t230242 = ({ Value t230239 = ({ const Value t230237 = e_91843; ({ const Value t230238[] = {TX(1836), TX(1782), TX(198)}; invoke(t230237, NM(6), SITE(145743), t230238, uint32_t(3)); }); }); (num(t230239) * num(get(e_91843, NM(300), SITE(145744)))); }); (t230242 * num(({ const Value t230240 = e_91843; ({ const Value t230241[] = {Value(345.0), Value(55.0)}; invoke(t230240, NM(374), SITE(145745), t230241, uint32_t(2)); }); }))); }); (t230243 * double(less(get(e_91843, NM(167), SITE(145746)), Value(1800.0), 0))); }));
}
// function 139259
Value w15976(const Call& c) { Globals& G = *now_; (void)c;     Value e_91844 = c[0]; 
return Value(({ double t230253 = ({ double t230250 = ({ double t230249 = ({ Value t230247 = (equal(get(e_91844, NM(63), SITE(145747)), TX(19)) ? Value(1.0) : ({ const Value t230244[] = {e_91844, TX(13792), TX(13847), TX(168), TX(6317)}; call(G.at12_4200, undefined, t230244, uint32_t(5)); })); (num(t230247) * num(({ const Value t230245 = e_91844; ({ const Value t230246[] = {Value(2000.0)}; invoke(t230245, NM(183), SITE(145748), t230246, uint32_t(1)); }); }))); }); (t230249 * num(({ const Value t230248[] = {e_91844, Value(19.4), Value(21.6)}; call(G.hours_4201, undefined, t230248, uint32_t(3)); }))); }); (t230250 * (((equal(get(e_91844, NM(1849), SITE(145749)), Value(2.0)) || equal(get(e_91844, NM(1849), SITE(145750)), Value(5.0))) || equal(get(e_91844, NM(1849), SITE(145751)), Value(6.0))) ? 1.0 : 0.0)); }); (t230253 * num(({ const Value t230251 = e_91844; ({ const Value t230252[] = {Value(60.0), Value(330.0)}; invoke(t230251, NM(374), SITE(145752), t230252, uint32_t(2)); }); }))); }));
}
// function 139268
Value w15984(const Call& c) { (void)c;     Value e_91852 = c[0]; 
return Value(((equal(get(e_91852, NM(398), SITE(145779)), TX(144)) || equal(get(e_91852, NM(398), SITE(145780)), TX(1401))) ? 0.35 : 0.0));
}
// function 139482
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value e_92010 = c[0]; 
return Value((({ Value t231167 = ({ const Value t231158 = e_92010; ({ const Value t231159[] = {TX(175), TX(1836)}; invoke(t231158, NM(6), SITE(146236), t231159, uint32_t(2)); }); }); (num(t231167) * ({ double t231166 = ({ Value t231162 = ({ const Value t231160[] = {get(e_92010, NM(82), SITE(146237)), Value(5.7), Value(5.95)}; call(G.up4_4220, undefined, t231160, uint32_t(3)); }); (num(t231162) * (1.0 - num(({ const Value t231161[] = {get(e_92010, NM(82), SITE(146238)), Value(6.4), Value(6.7)}; call(G.up4_4220, undefined, t231161, uint32_t(3)); })))); }); (t231166 + ({ Value t231165 = ({ const Value t231163[] = {get(e_92010, NM(82), SITE(146239)), Value(17.2), Value(17.5)}; call(G.up4_4220, undefined, t231163, uint32_t(3)); }); (num(t231165) * (1.0 - num(({ const Value t231164[] = {get(e_92010, NM(82), SITE(146240)), Value(18.6), Value(18.9)}; call(G.up4_4220, undefined, t231164, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 139490
Value w16141(const Call& c) { (void)c;     Value e_92017 = c[0]; 
return Value((({ double t231211 = ({ Value t231208 = ({ const Value t231203 = e_92017; ({ const Value t231204[] = {TX(40), TX(2032), TX(192)}; invoke(t231203, NM(6), SITE(146261), t231204, uint32_t(3)); }); }); (num(t231208) * num(({ Value t231207 = ({ const Value t231205 = e_92017; ({ const Value t231206[] = {Value((-4.0)), Value(1.0)}; invoke(t231205, NM(357), SITE(146262), t231206, uint32_t(2)); }); }); add(t231207, Value((0.12 * num(get(e_92017, NM(300), SITE(146263)))))); }))); }); (t231211 * num(add(Value(0.3), ({ const Value t231209 = e_92017; ({ const Value t231210[] = {Value(40.0), Value(220.0)}; invoke(t231209, NM(374), SITE(146264), t231210, uint32_t(2)); }); })))); }) * 1.1));
}
// old3 139814
Value w16216(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_92174 = c.fn->held_()[0];  Value k2_92190 = c[0]; 
return Value((num(t_92174) - num(({ const Value t232105 = ({ const Value t232103 = get(self, NM(2759), SITE(147000)); ({ const Value t232104[] = {k2_92190}; invoke(t232103, NM(159), SITE(147001), t232104, uint32_t(1)); }); }); !t232105.none() ? t232105 : Value((-1000000000.0)); }))));
}
// function 140693
Value w16316(const Call& c) { (void)c;   const Value s2_92587 = c.fn->held_()[0]; const Value f3_92588 = c.fn->held_()[1]; const Value g_92589 = c.fn->held_()[2];   
for (Walk t233510(listed({s2_92587, f3_92588, g_92589})); t233510.next();) { Value q2_92592 = t233510.now();
{ try {
(void)({ const Value t233512 = q2_92592; invoke(t233512, NM(3433), SITE(148323), nullptr, uint32_t(0)); });
}
 catch (Thrown& t233511) { (void)t233511; 
} }
}
return undefined;
}
// options 141534
Value w16397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_92945 = c[0]; 
Value who4_92946 = get(get(self, NM(162), SITE(149461)), NM(891), SITE(149462));
(void)({ const Value t234660 = global(NM(2), SITE(149463)); ({ const Value t234661[] = {get(self, NM(162), SITE(149464)), o_92945}; invoke(t234660, NM(406), SITE(149465), t234661, uint32_t(2)); }); });
if (!truthy(get(get(self, NM(162), SITE(149466)), NM(2233), SITE(149467)))) {
(void)({ const Value t234662 = self; invoke(t234662, NM(2332), SITE(149468), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t234663 = get(self, NM(2291), SITE(149469)); !truthy(t234663) ? t234663 : Value(!equal(who4_92946, get(get(self, NM(162), SITE(149470)), NM(891), SITE(149471)))); }))) {
(void)({ const Value t234664 = self; invoke(t234664, NM(544), SITE(149472), nullptr, uint32_t(0)); });
}
return undefined;
}
// way 141850
Value w16481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_93171 = c[0]; Value f3_93172 = c[1]; 
if (truthy(({ const Value t235336 = get(f3_93172, NM(739), SITE(149975)); !truthy(t235336) ? t235336 : Value(!equal(who4_93171, TX(1749))); }))) {
return Value(array());
}
for (Walk t235337(get(f3_93172, NM(2587), SITE(149976))); t235337.next();) { Value l_93173 = t235337.now();
{
Value c2_93174 = ({ const Value t235338 = l_93173; ({ const Value t235339[] = {Value(function(w16482, "", 1, {who4_93171, self}, 2))}; invoke(t235338, NM(41), SITE(149977), t235339, uint32_t(1)); }); });
if (truthy(({ const Value t235340 = c2_93174; ({ const Value t235341[] = {Value(function(w16483, "", 1, {}, 2))}; invoke(t235340, NM(276), SITE(149978), t235341, uint32_t(1)); }); }))) {
return (truthy(get(f3_93172, NM(739), SITE(149980))) ? ({ const Value t235342 = c2_93174; ({ const Value t235343[] = {Value(function(w16484, "", 1, {}, 2))}; invoke(t235342, NM(41), SITE(149979), t235343, uint32_t(1)); }); }) : c2_93174);
}
}
}
return Value(array());
}
// room 142207
Value w16514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93300 = c[0]; Value w_93301 = c[1]; Value h4_93302 = c[2]; 
const Value t235739 = get(self, NM(150), SITE(150454)); needObject(t235739); Value k_93303 = get(t235739, NM(117), SITE(150455)); Value X_93304 = get(t235739, NM(90), SITE(150456)); Value g_93305 = get(get(self, NM(150), SITE(150457)), NM(33), SITE(150458)); Value A3_93306 = ({ Value t235740 = G.ART_1168; element(t235740, get(self, NM(92), SITE(150459))); }); bool plane2_93307 = equal(get(get(self, NM(1939), SITE(150460)), NM(9), SITE(150461)), TX(8520)); Value W8_93308 = get(self, NM(513), SITE(150462)); Value B12_93309 = get(self, NM(67), SITE(150463)); double top2_93310 = Jmax(8.0, (num(h4_93302) * 0.055)); Value box10_93311 = Value(function(w16515, "box10", 5, {x_93300}, 2)); Value foot7_93312 = Value(function(w16516, "foot7", 3, {x_93300, k_93303}, 2));
Value G15_93313 = ({ const Value t235741 = x_93300; ({ const Value t235742[] = {Value(0.0), Value(top2_93310), Value(0.0), W8_93308}; invoke(t235741, NM(233), SITE(150464), t235742, uint32_t(4)); }); });
(void)({ const Value t235743 = G15_93313; ({ const Value t235744[] = {Value(0.0), TX(1457)}; invoke(t235743, NM(234), SITE(150465), t235744, uint32_t(2)); }); });
(void)({ const Value t235745 = G15_93313; ({ const Value t235746[] = {Value(0.22), TX(13922)}; invoke(t235745, NM(234), SITE(150466), t235746, uint32_t(2)); }); });
(void)({ const Value t235747 = G15_93313; ({ const Value t235748[] = {Value(1.0), TX(13923)}; invoke(t235747, NM(234), SITE(150467), t235748, uint32_t(2)); }); });
(void)({ const Value t235749 = G15_93313; set(x_93300, NM(49), t235749, SITE(150468)); t235749; });
(void)({ const Value t235750 = x_93300; ({ const Value t235751[] = {Value(0.0), Value(0.0), w_93301, W8_93308}; invoke(t235750, NM(243), SITE(150469), t235751, uint32_t(4)); }); });
(void)({ const Value t235752 = TX(13924); set(x_93300, NM(49), t235752, SITE(150470)); t235752; });
double P14_93314 = (2.1 * num(k_93303));
{ double q3_93334 = Jmod(({ Value t235755 = ({ const Value t235754[] = {get(A3_93306, NM(514), SITE(150471))}; call(X_93304, undefined, t235754, uint32_t(1)); }); (num(t235755) - (0.9 * num(k_93303))); }), P14_93314);
for (; less(Value(q3_93334), w_93301, 0); (void)(q3_93334 = (q3_93334 + P14_93314))) {
(void)({ const Value t235756 = x_93300; ({ const Value t235757[] = {Value(q3_93334), Value(top2_93310), Value(1.0), Value((num(W8_93308) - top2_93310))}; invoke(t235756, NM(243), SITE(150472), t235757, uint32_t(4)); }); });
} }
(void)({ const Value t235758 = TX(13925); set(x_93300, NM(49), t235758, SITE(150473)); t235758; });
(void)({ const Value t235759 = x_93300; ({ const Value t235760[] = {Value(0.0), Value((num(W8_93308) - (2.1 * num(k_93303)))), w_93301, Value(1.0)}; invoke(t235759, NM(243), SITE(150474), t235760, uint32_t(4)); }); });
(void)({ const Value t235761 = TX(3770); set(x_93300, NM(49), t235761, SITE(150475)); t235761; });
(void)({ const Value t235762 = x_93300; ({ const Value t235763[] = {Value(0.0), Value((num(W8_93308) - (0.32 * num(k_93303)))), w_93301, Value((0.32 * num(k_93303)))}; invoke(t235762, NM(243), SITE(150476), t235763, uint32_t(4)); }); });
(void)({ const Value t235764 = G.RED17_4283; set(x_93300, NM(49), t235764, SITE(150477)); t235764; });
(void)({ const Value t235765 = x_93300; ({ const Value t235766[] = {Value(0.0), Value((num(W8_93308) - (0.34 * num(k_93303)))), w_93301, Value(Jmax(1.0, (0.025 * num(k_93303))))}; invoke(t235765, NM(243), SITE(150478), t235766, uint32_t(4)); }); });
(void)({ const Value t235767 = TX(13926); set(x_93300, NM(49), t235767, SITE(150479)); t235767; });
(void)({ const Value t235768 = x_93300; ({ const Value t235769[] = {Value(0.0), Value(0.0), w_93301, Value(top2_93310)}; invoke(t235768, NM(243), SITE(150480), t235769, uint32_t(4)); }); });
(void)({ const Value t235770 = TX(13927); set(x_93300, NM(49), t235770, SITE(150481)); t235770; });
(void)({ const Value t235771 = x_93300; ({ const Value t235772[] = {Value(0.0), Value((top2_93310 - 1.0)), w_93301, Value(1.0)}; invoke(t235771, NM(243), SITE(150482), t235772, uint32_t(4)); }); });
(void)(G15_93313 = ({ const Value t235773 = x_93300; ({ const Value t235774[] = {Value(0.0), W8_93308, Value(0.0), g_93305}; invoke(t235773, NM(233), SITE(150483), t235774, uint32_t(4)); }); }));
(void)({ const Value t235775 = G15_93313; ({ const Value t235776[] = {Value(0.0), TX(3750)}; invoke(t235775, NM(234), SITE(150484), t235776, uint32_t(2)); }); });
(void)({ const Value t235777 = G15_93313; ({ const Value t235778[] = {Value(1.0), TX(1545)}; invoke(t235777, NM(234), SITE(150485), t235778, uint32_t(2)); }); });
(void)({ const Value t235779 = G15_93313; set(x_93300, NM(49), t235779, SITE(150486)); t235779; });
(void)({ const Value t235780 = x_93300; ({ const Value t235781[] = {Value(0.0), W8_93308, w_93301, Value((num(g_93305) - num(W8_93308)))}; invoke(t235780, NM(243), SITE(150487), t235781, uint32_t(4)); }); });
for (Walk t235782(listed({Value(0.17), Value(0.5), Value(0.83)})); t235782.next();) { Value f3_93335 = t235782.now();
{
double L3_93336 = (num(w_93301) * num(f3_93335)); double l_93337 = Jmin(130.0, (num(w_93301) * 0.2));
(void)({ double t235783 = (num(h4_93302) * 0.3); f1710(x_93300, Value(L3_93336), Value((top2_93310 + 4.0)), Value((l_93337 * 0.95)), Value(t235783), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t235784 = (num(h4_93302) * 0.28); f1710(x_93300, Value(L3_93336), W8_93308, Value((l_93337 * 0.8)), Value(t235784), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t235785 = TX(13928); set(x_93300, NM(49), t235785, SITE(150488)); t235785; });
(void)({ const Value t235786 = x_93300; ({ const Value t235787[] = {Value((L3_93336 - (l_93337 / 2.0))), Value((top2_93310 - 3.0)), Value(l_93337), Value(3.0)}; invoke(t235786, NM(243), SITE(150489), t235787, uint32_t(4)); }); });
(void)({ const Value t235788 = TX(4406); set(x_93300, NM(49), t235788, SITE(150490)); t235788; });
(void)({ const Value t235789 = x_93300; ({ const Value t235790[] = {Value((L3_93336 - (l_93337 * 0.45))), add(W8_93308, Value(((num(g_93305) - num(W8_93308)) * 0.45))), Value((l_93337 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_93303))))}; invoke(t235789, NM(243), SITE(150491), t235790, uint32_t(4)); }); });
}
}
Box* q2_93315 = box(Value((0.16 * num(k_93303))));
bool door4_93316 = ((num(get(self, NM(3638), SITE(150492))) * 0.47) > 1.5);
if (door4_93316) {
{
(void)({ Value t235791 = q2_93315->v; double t235792 = (num(W8_93308) - (2.15 * num(k_93303))); double t235793 = (1.05 * num(k_93303)); f16515(t235791, Value(t235792), Value(t235793), Value((2.15 * num(k_93303))), TX(13929), TX(13930), Value(1.4), undefined, x_93300); });
(void)({ const Value t235794 = TX(13545); set(x_93300, NM(140), t235794, SITE(150493)); t235794; });
(void)({ const double t235795 = (0.1 * num(k_93303)); set(x_93300, NM(144), Value(t235795), SITE(150494)); t235795; });
(void)({ const Value t235796 = x_93300; invoke(t235796, NM(141), SITE(150495), nullptr, uint32_t(0)); });
(void)({ const Value t235797 = x_93300; ({ const Value t235798[] = {({ Value t235799 = q2_93315->v; add(t235799, Value((0.22 * num(k_93303)))); }), Value((num(W8_93308) - (1.95 * num(k_93303))))}; invoke(t235797, NM(148), SITE(150496), t235798, uint32_t(2)); }); });
(void)({ const Value t235800 = x_93300; ({ const Value t235801[] = {({ Value t235802 = q2_93315->v; add(t235802, Value((0.62 * num(k_93303)))); }), Value((num(W8_93308) - (0.3 * num(k_93303))))}; invoke(t235800, NM(147), SITE(150497), t235801, uint32_t(2)); }); });
(void)({ const Value t235803 = x_93300; invoke(t235803, NM(145), SITE(150498), nullptr, uint32_t(0)); });
(void)({ Value t235805 = ({ Value t235804 = q2_93315->v; add(t235804, Value((0.9 * num(k_93303)))); }); double t235806 = (num(W8_93308) - (1.15 * num(k_93303))); double t235807 = (0.05 * num(k_93303)); double t235808 = (0.34 * num(k_93303)); f16515(t235805, Value(t235806), Value(t235807), Value(t235808), G.DARK11_4282, null, undefined, undefined, x_93300); });
(void)(q2_93315->v = ({ Value t235809 = q2_93315->v; add(t235809, Value((1.35 * num(k_93303)))); }));
}
}
{
double cw_93338 = (0.98 * num(k_93303)); double ch2_93339 = (1.5 * num(k_93303)); double y_93340 = ({ double t235810 = (num(B12_93309) - ch2_93339); (t235810 - (0.1 * num(k_93303))); });
(void)f16516(add(q2_93315->v, Value((cw_93338 / 2.0))), B12_93309, Value((cw_93338 * 0.62)), undefined, x_93300, k_93303);
(void)(G15_93313 = ({ const Value t235811 = x_93300; ({ const Value t235812[] = {q2_93315->v, Value(0.0), add(q2_93315->v, Value(cw_93338)), Value(0.0)}; invoke(t235811, NM(233), SITE(150499), t235812, uint32_t(4)); }); }));
(void)({ const Value t235813 = G15_93313; ({ const Value t235814[] = {Value(0.0), TX(6854)}; invoke(t235813, NM(234), SITE(150500), t235814, uint32_t(2)); }); });
(void)({ const Value t235815 = G15_93313; ({ const Value t235816[] = {Value(0.35), TX(3752)}; invoke(t235815, NM(234), SITE(150501), t235816, uint32_t(2)); }); });
(void)({ const Value t235817 = G15_93313; ({ const Value t235818[] = {Value(1.0), TX(6854)}; invoke(t235817, NM(234), SITE(150502), t235818, uint32_t(2)); }); });
(void)({ Value t235819 = q2_93315->v; Value t235820 = G15_93313; f16515(t235819, Value(y_93340), Value(cw_93338), Value(ch2_93339), t235820, G.INK8_4278, Value(1.1), Value(2.0), x_93300); });
double Y_93341 = (y_93340 + (0.07 * num(k_93303)));
for (Walk t235821(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t235821.next();) { Value d_93343 = t235821.now();
{
(void)({ Value t235823 = ({ Value t235822 = q2_93315->v; add(t235822, Value((0.06 * num(k_93303)))); }); double t235824 = Y_93341; double t235825 = (cw_93338 - (0.12 * num(k_93303))); f16515(t235823, Value(t235824), Value(t235825), Value(((num(d_93343) * num(k_93303)) - 1.0)), TX(13931), TX(13932), Value(0.7), Value(0.8), x_93300); });
(void)({ const Value t235826 = TX(3614); set(x_93300, NM(49), t235826, SITE(150503)); t235826; });
(void)({ const Value t235827 = x_93300; ({ const Value t235828[] = {({ Value t235829 = q2_93315->v; add(t235829, Value((0.27 * num(k_93303)))); }), Value(({ double t235830 = Y_93341; (t235830 + Jmax(1.0, (0.025 * num(k_93303)))); })), Value((cw_93338 - (0.54 * num(k_93303)))), Value(Jmax(1.0, (0.03 * num(k_93303))))}; invoke(t235827, NM(243), SITE(150504), t235828, uint32_t(4)); }); });
(void)(Y_93341 = ({ double t235832 = Y_93341; (t235832 + ({ double t235831 = (num(d_93343) * num(k_93303)); (t235831 + (0.02 * num(k_93303))); })); }));
}
}
(void)({ const Value t235833 = G.INK8_4278; set(x_93300, NM(49), t235833, SITE(150505)); t235833; });
for (Walk t235834(listed({Value(0.14), Value(0.84)})); t235834.next();) { Value e_93344 = t235834.now();
{
(void)({ const Value t235835 = x_93300; invoke(t235835, NM(141), SITE(150506), nullptr, uint32_t(0)); });
(void)({ const Value t235836 = x_93300; ({ const Value t235837[] = {({ Value t235838 = q2_93315->v; add(t235838, Value((num(e_93344) * num(k_93303)))); }), Value((num(B12_93309) - (0.05 * num(k_93303)))), Value((0.055 * num(k_93303))), Value(0.0), Value(G.TAU65_4276)}; invoke(t235836, NM(158), SITE(150507), t235837, uint32_t(5)); }); });
(void)({ const Value t235839 = x_93300; invoke(t235839, NM(143), SITE(150508), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t235840 = listed({q2_93315->v, Value(y_93340), Value(cw_93338)}); set(self, NM(2124), t235840, SITE(150509)); t235840; });
(void)({ Value t235844 = get(self, NM(1939), SITE(150511)); ({ const double t235843 = (({ Value t235842 = ({ Value t235841 = add(q2_93315->v, Value(cw_93338)); add(t235841, Value((0.12 * num(k_93303)))); }); (num(t235842) - num(get(self, NM(1040), SITE(150510)))); }) / num(k_93303)); set(t235844, NM(3036), Value(t235843), SITE(150512)); t235843; }); });
(void)({ const Value t235847 = listed({add(q2_93315->v, Value((cw_93338 / 2.0))), Value(({ double t235845 = (top2_93310 + (0.3 * num(k_93303))); Jmax(t235845, (y_93340 - (0.62 * num(k_93303)))); })), Value((({ double t235846 = (y_93340 - (0.62 * num(k_93303))); (t235846 > (top2_93310 + (0.27 * num(k_93303)))); }) ? (0.2 * num(k_93303)) : 0.0))}); set(self, NM(2004), t235847, SITE(150513)); t235847; });

(void)({ Value t235849 = ({ Value t235848 = q2_93315->v; add(t235848, Value((0.05 * num(k_93303)))); }); double t235850 = (y_93340 - (0.34 * num(k_93303))); double t235851 = (0.29 * num(k_93303)); double t235852 = (0.34 * num(k_93303)); f16515(t235849, Value(t235850), Value(t235851), Value(t235852), TX(3764), G.INK8_4278, Value(0.8), Value(1.5), x_93300); });
(void)({ const Value t235853 = G.DARK11_4282; set(x_93300, NM(49), t235853, SITE(150514)); t235853; });
(void)({ const Value t235854 = x_93300; ({ const Value t235855[] = {({ Value t235856 = q2_93315->v; add(t235856, Value((0.09 * num(k_93303)))); }), Value((y_93340 - (0.3 * num(k_93303)))), Value((0.21 * num(k_93303))), Value((0.07 * num(k_93303)))}; invoke(t235854, NM(243), SITE(150515), t235855, uint32_t(4)); }); });
(void)({ const Value t235857 = x_93300; ({ const Value t235858[] = {({ Value t235859 = q2_93315->v; add(t235859, Value((0.1 * num(k_93303)))); }), Value((y_93340 - (0.17 * num(k_93303)))), Value((0.19 * num(k_93303))), Value((0.13 * num(k_93303)))}; invoke(t235857, NM(243), SITE(150516), t235858, uint32_t(4)); }); });
(void)f16517(0.155, TX(2595), box10_93311, q2_93315, k_93303, y_93340, x_93300);
(void)f16517(0.385, TX(2595), box10_93311, q2_93315, k_93303, y_93340, x_93300);
(void)f16517(0.48, TX(2595), box10_93311, q2_93315, k_93303, y_93340, x_93300);
(void)f16517(0.585, G.RED17_4283, box10_93311, q2_93315, k_93303, y_93340, x_93300);
{
double a2_93347 = num(({ Value t235860 = q2_93315->v; add(t235860, Value((0.69 * num(k_93303)))); })); double b_93348 = (y_93340 - (0.17 * num(k_93303))); double c2_93349 = (0.27 * num(k_93303)); double d_93350 = (0.17 * num(k_93303));
(void)({ const Value t235861 = G.INK8_4278; set(x_93300, NM(140), t235861, SITE(150517)); t235861; });
(void)({ const double t235862 = Jmax(0.9, (0.02 * num(k_93303))); set(x_93300, NM(144), Value(t235862), SITE(150518)); t235862; });
(void)({ const Value t235863 = x_93300; invoke(t235863, NM(141), SITE(150519), nullptr, uint32_t(0)); });
(void)({ const Value t235864 = x_93300; ({ const Value t235865[] = {Value((a2_93347 + (0.04 * num(k_93303)))), Value(b_93348)}; invoke(t235864, NM(148), SITE(150520), t235865, uint32_t(2)); }); });
(void)({ const Value t235866 = x_93300; ({ const Value t235867[] = {Value((a2_93347 + (0.04 * num(k_93303)))), Value((b_93348 - (0.045 * num(k_93303))))}; invoke(t235866, NM(147), SITE(150521), t235867, uint32_t(2)); }); });
(void)({ const Value t235868 = x_93300; ({ const Value t235869[] = {Value(((a2_93347 + c2_93349) - (0.04 * num(k_93303)))), Value((b_93348 - (0.045 * num(k_93303))))}; invoke(t235868, NM(147), SITE(150522), t235869, uint32_t(2)); }); });
(void)({ const Value t235870 = x_93300; ({ const Value t235871[] = {Value(((a2_93347 + c2_93349) - (0.04 * num(k_93303)))), Value(b_93348)}; invoke(t235870, NM(147), SITE(150523), t235871, uint32_t(2)); }); });
(void)({ const Value t235872 = x_93300; invoke(t235872, NM(145), SITE(150524), nullptr, uint32_t(0)); });
(void)({ const double t235873 = Jmax(0.6, (0.008 * num(k_93303))); set(x_93300, NM(144), Value(t235873), SITE(150525)); t235873; });
(void)({ const Value t235874 = TX(6780); set(x_93300, NM(140), t235874, SITE(150526)); t235874; });
(void)({ const Value t235875 = x_93300; invoke(t235875, NM(141), SITE(150527), nullptr, uint32_t(0)); });
(void)({ const Value t235876 = x_93300; ({ const Value t235877[] = {Value(((a2_93347 + c2_93349) - (0.02 * num(k_93303)))), Value(b_93348)}; invoke(t235876, NM(148), SITE(150528), t235877, uint32_t(2)); }); });
(void)({ const Value t235878 = x_93300; ({ const Value t235879[] = {Value(((a2_93347 + c2_93349) + (0.1 * num(k_93303)))), Value((b_93348 - (0.34 * num(k_93303))))}; invoke(t235878, NM(147), SITE(150529), t235879, uint32_t(2)); }); });
(void)({ const Value t235880 = x_93300; invoke(t235880, NM(145), SITE(150530), nullptr, uint32_t(0)); });
(void)f16515(Value(a2_93347), Value(b_93348), Value(c2_93349), Value(d_93350), TX(13933), G.INK8_4278, Value(0.8), Value(1.5), x_93300);
(void)({ const Value t235881 = TX(13934); set(x_93300, NM(49), t235881, SITE(150531)); t235881; });
(void)({ const Value t235882 = x_93300; invoke(t235882, NM(141), SITE(150532), nullptr, uint32_t(0)); });
(void)({ const Value t235883 = x_93300; ({ const Value t235884[] = {Value((a2_93347 + (d_93350 * 0.5))), Value((b_93348 + (d_93350 * 0.52))), Value((d_93350 * 0.37)), Value(0.0), Value(G.TAU65_4276)}; invoke(t235883, NM(158), SITE(150533), t235884, uint32_t(5)); }); });
(void)({ const Value t235885 = x_93300; invoke(t235885, NM(143), SITE(150534), nullptr, uint32_t(0)); });
if (less(k_93303, Value(34.0), 1)) {
{
(void)({ const Value t235886 = TX(1533); set(x_93300, NM(140), t235886, SITE(150535)); t235886; });
(void)({ const double t235887 = 0.5; set(x_93300, NM(144), Value(t235887), SITE(150536)); t235887; });
for (Walk t235888(listed({Value(0.14), Value(0.26)})); t235888.next();) { Value r_93351 = t235888.now();
{
(void)({ const Value t235889 = x_93300; invoke(t235889, NM(141), SITE(150537), nullptr, uint32_t(0)); });
(void)({ const Value t235890 = x_93300; ({ const Value t235891[] = {Value((a2_93347 + (d_93350 * 0.5))), Value((b_93348 + (d_93350 * 0.52))), Value((d_93350 * num(r_93351))), Value(0.0), Value(G.TAU65_4276)}; invoke(t235890, NM(158), SITE(150538), t235891, uint32_t(5)); }); });
(void)({ const Value t235892 = x_93300; invoke(t235892, NM(145), SITE(150539), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t235893 = TX(13935); set(x_93300, NM(49), t235893, SITE(150540)); t235893; });
(void)({ const Value t235894 = x_93300; ({ const Value t235895[] = {Value((a2_93347 + (d_93350 * 0.98))), Value((b_93348 + (d_93350 * 0.2))), Value((c2_93349 - (d_93350 * 1.1))), Value((d_93350 * 0.24))}; invoke(t235894, NM(243), SITE(150541), t235895, uint32_t(4)); }); });
(void)({ const Value t235896 = G.RED17_4283; set(x_93300, NM(49), t235896, SITE(150542)); t235896; });
(void)({ const Value t235897 = x_93300; ({ const Value t235898[] = {Value((a2_93347 + (d_93350 * 1.2))), Value((b_93348 + (d_93350 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_93303)))), Value((d_93350 * 0.24))}; invoke(t235897, NM(243), SITE(150543), t235898, uint32_t(4)); }); });
(void)({ const Value t235899 = TX(6780); set(x_93300, NM(49), t235899, SITE(150544)); t235899; });
for (Walk t235900(listed({Value(1.1), Value(1.42)})); t235900.next();) { Value e_93352 = t235900.now();
{
(void)({ const Value t235901 = x_93300; invoke(t235901, NM(141), SITE(150545), nullptr, uint32_t(0)); });
(void)({ const Value t235902 = x_93300; ({ const Value t235903[] = {Value((a2_93347 + (d_93350 * num(e_93352)))), Value((b_93348 + (d_93350 * 0.7))), Value((d_93350 * 0.1)), Value(0.0), Value(G.TAU65_4276)}; invoke(t235902, NM(158), SITE(150546), t235903, uint32_t(5)); }); });
(void)({ const Value t235904 = x_93300; invoke(t235904, NM(143), SITE(150547), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_93353 = (num(w_93301) - (0.1 * num(k_93303))); double s3_93354 = (0.34 * num(k_93303)); double y_93355 = (num(W8_93308) - (1.98 * num(k_93303))); const Value t235905 = listOf(get(self, NM(317), SITE(150548))); Value wx_93356 = element(t235905, 0.0); Value wy_93357 = element(t235905, 1.0); Value ww_93358 = element(t235905, 2.0); Value wh_93359 = element(t235905, 3.0); double r_93360 = ({ Value t235908 = ({ Value t235907 = ({ const Value t235906[] = {get(A3_93306, NM(512), SITE(150549))}; call(X_93304, undefined, t235906, uint32_t(1)); }); add(t235907, Value((1.52 * num(k_93303)))); }); Jmax(num(t235908), num((less(Value(y_93355), add(add(wy_93357, wh_93359), Value(4.0)), 0) ? add(add(wx_93356, ww_93358), Value(8.0)) : Value(0.0)))); });
if (((r_93360 + s3_93354) < e_93353)) {
{
(void)f16515(Value(r_93360), Value(y_93355), Value(s3_93354), Value(s3_93354), TX(13936), G.INK8_4278, Value(0.7), Value((s3_93354 / 2.0)), x_93300);
(void)({ const Value t235909 = TX(1348); set(x_93300, NM(140), t235909, SITE(150550)); t235909; });
(void)({ const double t235910 = Jmax(1.0, (0.035 * num(k_93303))); set(x_93300, NM(144), Value(t235910), SITE(150551)); t235910; });
(void)({ const Value t235911 = x_93300; invoke(t235911, NM(141), SITE(150552), nullptr, uint32_t(0)); });
(void)({ const Value t235912 = x_93300; ({ const Value t235913[] = {Value((r_93360 + (s3_93354 / 2.0))), Value((y_93355 + (s3_93354 * 0.5))), Value((s3_93354 * 0.22)), Value(M_PI), Value(G.TAU65_4276)}; invoke(t235912, NM(158), SITE(150553), t235913, uint32_t(5)); }); });
(void)({ const Value t235914 = x_93300; invoke(t235914, NM(145), SITE(150554), nullptr, uint32_t(0)); });
(void)({ const Value t235915 = TX(1348); set(x_93300, NM(49), t235915, SITE(150555)); t235915; });
for (Walk t235916(listed({Value((-1.0)), Value(1.0)})); t235916.next();) { Value d_93363 = t235916.now();
{
(void)({ const Value t235917 = x_93300; invoke(t235917, NM(141), SITE(150556), nullptr, uint32_t(0)); });
(void)({ const Value t235918 = x_93300; ({ const Value t235919[] = {Value(((r_93360 + (s3_93354 / 2.0)) + ((num(d_93363) * s3_93354) * 0.22))), Value((y_93355 + (s3_93354 * 0.56))), Value((s3_93354 * 0.08)), Value((s3_93354 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU65_4276)}; invoke(t235918, NM(142), SITE(150557), t235919, uint32_t(7)); }); });
(void)({ const Value t235920 = x_93300; invoke(t235920, NM(143), SITE(150558), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_93364 = ({ Value t235922 = ({ const Value t235921[] = {get(A3_93306, NM(512), SITE(150559))}; call(X_93304, undefined, t235921, uint32_t(1)); }); add(t235922, Value((2.86 * num(k_93303)))); });
if ((less(add(a2_93364, Value((0.15 * num(k_93303)))), w_93301, 0) && !truthy(get(self, NM(2689), SITE(150560))))) {
{
(void)({ double t235923 = (num(W8_93308) - (1.2 * num(k_93303))); double t235924 = (0.155 * num(k_93303)); double t235925 = (0.5 * num(k_93303)); f16515(a2_93364, Value(t235923), Value(t235924), Value(t235925), TX(356), G.INK8_4278, Value(0.8), Value(2.5), x_93300); });
(void)({ Value t235926 = add(a2_93364, Value((0.048 * num(k_93303)))); double t235927 = (num(W8_93308) - (1.28 * num(k_93303))); double t235928 = (0.06 * num(k_93303)); double t235929 = (0.09 * num(k_93303)); f16515(t235926, Value(t235927), Value(t235928), Value(t235929), G.DARK11_4282, null, undefined, undefined, x_93300); });
(void)({ const Value t235930 = TX(2595); set(x_93300, NM(49), t235930, SITE(150561)); t235930; });
(void)({ const Value t235931 = x_93300; ({ const Value t235932[] = {add(a2_93364, Value((0.032 * num(k_93303)))), Value((num(W8_93308) - (1.0 * num(k_93303)))), Value((0.09 * num(k_93303))), Value((0.1 * num(k_93303)))}; invoke(t235931, NM(243), SITE(150562), t235932, uint32_t(4)); }); });
}
}
}
bool stand8_93361 = ((num(get(self, NM(3638), SITE(150563))) * 0.53) > 1.9);
double pw_93362 = ({ double t235935 = (1.5 * num(k_93303)); Jmin(t235935, ({ double t235934 = (e_93353 - num(({ const Value t235933[] = {get(A3_93306, NM(512), SITE(150564))}; call(X_93304, undefined, t235933, uint32_t(1)); }))); (t235934 - (3.2 * num(k_93303))); })); });
if (({ double t235936 = pw_93362; (t235936 > (1.05 * num(k_93303))); })) {
{
if (stand8_93361) {
(void)(pw_93362 = ({ double t235937 = pw_93362; Jmin(t235937, ((((num(B12_93309) - (1.28 * num(k_93303))) - top2_93310) - 5.0) / 0.56)); }));
}
double px3_93365 = ({ double t235938 = (e_93353 - pw_93362); (t235938 - (0.02 * num(k_93303))); }); double ph_93366 = (pw_93362 * 0.56); double py2_93367 = Jmax((top2_93310 + 5.0), ((num(W8_93308) - (2.62 * num(k_93303))) - (ph_93366 * 0.3)));
(void)({ double t235939 = pw_93362; f16515(Value(px3_93365), Value(py2_93367), Value(t235939), Value(ph_93366), TX(1551), G.INK8_4278, Value(1.3), Value(0.5), x_93300); });
(void)({ double t235941 = ({ double t235940 = (px3_93365 + (pw_93362 * 0.5)); (t235940 - ((1.14 * pw_93362) * 0.185)); }); double t235942 = (pw_93362 * 0.185); f1587(x_93300, Value(27.0), Value(t235941), Value((py2_93367 + (ph_93366 * 0.7))), Value(t235942), made(SHAPE(821), {TX(1516), TX(1668)})); });
if ((pw_93362 > 58.0)) {
{
(void)({ const Value t235943 = TX(13937); set(x_93300, NM(49), t235943, SITE(150565)); t235943; });
(void)({ const Value t235945 = ({ const Value t235944[] = {Value(Jmax(7.0, (pw_93362 * 0.07))), Value(500.0)}; call(G.F_115, undefined, t235944, uint32_t(2)); }); set(x_93300, NM(48), t235945, SITE(150566)); t235945; });
(void)({ const Value t235946 = TX(34); set(x_93300, NM(52), t235946, SITE(150567)); t235946; });
(void)({ const Value t235947 = x_93300; ({ const Value t235948[] = {TX(13938), Value((px3_93365 + (pw_93362 / 2.0))), Value((py2_93367 + (ph_93366 * 0.92)))}; invoke(t235947, NM(53), SITE(150568), t235948, uint32_t(3)); }); });
}
}
}
}
if (stand8_93361) {
(void)({ const Value t235949 = self; ({ const Value t235950[] = {x_93300, Value((num(w_93301) - (0.95 * num(k_93303)))), B12_93309, k_93303, box10_93311, foot7_93312}; invoke(t235949, NM(613), SITE(150569), t235950, uint32_t(6)); }); });
}
}
(void)(G15_93313 = ({ const Value t235951 = x_93300; ({ const Value t235952[] = {Value(0.0), g_93305, Value(0.0), h4_93302}; invoke(t235951, NM(233), SITE(150570), t235952, uint32_t(4)); }); }));
(void)({ const Value t235953 = G15_93313; ({ const Value t235954[] = {Value(0.0), TX(5670)}; invoke(t235953, NM(234), SITE(150571), t235954, uint32_t(2)); }); });
(void)({ const Value t235955 = G15_93313; ({ const Value t235956[] = {Value(1.0), TX(2470)}; invoke(t235955, NM(234), SITE(150572), t235956, uint32_t(2)); }); });
(void)({ const Value t235957 = G15_93313; set(x_93300, NM(49), t235957, SITE(150573)); t235957; });
(void)({ const Value t235958 = x_93300; ({ const Value t235959[] = {Value(0.0), g_93305, w_93301, Value((num(h4_93302) - num(g_93305)))}; invoke(t235958, NM(243), SITE(150574), t235959, uint32_t(4)); }); });
Box* s2_93317 = box(Value(7.0));

{ double n3_93368 = double(i32(((num(w_93301) * (num(h4_93302) - num(g_93305))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t235961 = n3_93368; n3_93368 = (t235961 - 1.0); t235961; })); ) {
{
(void)({ const Value t235962 = ((f16518(s2_93317) < 0.5) ? TX(13939) : TX(481)); set(x_93300, NM(49), t235962, SITE(150575)); t235962; });
double r_93369 = (0.5 + (f16518(s2_93317) * 1.1));
(void)({ const Value t235963 = x_93300; ({ const Value t235964[] = {Value((f16518(s2_93317) * num(w_93301))), ({ Value t235966 = add(g_93305, Value(3.0)); add(t235966, Value(({ double t235965 = f16518(s2_93317); (t235965 * (num(h4_93302) - num(g_93305))); }))); }), Value((r_93369 * 1.6)), Value(r_93369)}; invoke(t235963, NM(243), SITE(150576), t235964, uint32_t(4)); }); });
}
} }
(void)({ const Value t235967 = TX(4163); set(x_93300, NM(49), t235967, SITE(150577)); t235967; });
(void)({ const Value t235968 = x_93300; ({ const Value t235969[] = {Value(0.0), g_93305, w_93301, Value(1.2)}; invoke(t235968, NM(243), SITE(150578), t235969, uint32_t(4)); }); });
(void)({ const Value t235970 = TX(13555); set(x_93300, NM(49), t235970, SITE(150579)); t235970; });
(void)({ const Value t235971 = x_93300; ({ const Value t235972[] = {Value(0.0), add(g_93305, Value(1.2)), w_93301, Value(Jmax(1.0, (0.035 * num(k_93303))))}; invoke(t235971, NM(243), SITE(150580), t235972, uint32_t(4)); }); });
if (plane2_93307) {
return undefined;
}
double D9_93319 = (num(h4_93302) - num(g_93305)); Value rolls_93320 = get(self, NM(1149), SITE(150581)); Value ends4_93321 = Value(array());
for (Walk t235973(rolls_93320); t235973.next();) { Value a2_93370 = t235973.now();
{
Value c2_93371 = ({ const Value t235974[] = {get(a2_93370, NM(0), SITE(150582))}; call(X_93304, undefined, t235974, uint32_t(1)); }); double l_93372 = (num(c2_93371) - (0.92 * num(k_93303))); Value r_93373 = add(c2_93371, Value((0.92 * num(k_93303))));
if (truthy(({ const Value t235978 = lengthOf(ends4_93321, SITE(150583)); !truthy(t235978) ? t235978 : Value(less(Value(l_93372), ({ Value t235977 = element(({ const Value t235975 = ends4_93321; ({ const Value t235976[] = {Value((-1.0))}; invoke(t235975, NM(6), SITE(150584), t235976, uint32_t(1)); }); }), 1.0); add(t235977, Value((0.2 * num(k_93303)))); }), 0)); }))) {
(void)({ const Value t235981 = r_93373; put(({ const Value t235979 = ends4_93321; ({ const Value t235980[] = {Value((-1.0))}; invoke(t235979, NM(6), SITE(150585), t235980, uint32_t(1)); }); }), Value(1.0), t235981); t235981; });
} else {
(void)({ const Value t235982 = ends4_93321; ({ const Value t235983[] = {listed({Value(l_93372), r_93373})}; invoke(t235982, NM(5), SITE(150586), t235983, uint32_t(1)); }); });
}
}
}
for (Walk t235984(ends4_93321); t235984.next();) { const Value t235985 = listOf(t235984.now()); Value l_93374 = element(t235985, 0.0); Value r_93375 = element(t235985, 1.0);
{
(void)(G15_93313 = ({ const Value t235986 = x_93300; ({ const Value t235987[] = {Value(0.0), g_93305, Value(0.0), h4_93302}; invoke(t235986, NM(233), SITE(150587), t235987, uint32_t(4)); }); }));
(void)({ const Value t235988 = G15_93313; ({ const Value t235989[] = {Value(0.0), TX(13940)}; invoke(t235988, NM(234), SITE(150588), t235989, uint32_t(2)); }); });
(void)({ const Value t235990 = G15_93313; ({ const Value t235991[] = {Value(1.0), TX(13941)}; invoke(t235990, NM(234), SITE(150589), t235991, uint32_t(2)); }); });
(void)({ const Value t235992 = G15_93313; set(x_93300, NM(49), t235992, SITE(150590)); t235992; });
(void)({ const Value t235993 = x_93300; ({ const Value t235994[] = {l_93374, g_93305, Value((num(r_93375) - num(l_93374))), Value((D9_93319 - (0.05 * num(k_93303))))}; invoke(t235993, NM(243), SITE(150591), t235994, uint32_t(4)); }); });
(void)({ const Value t235995 = TX(3746); set(x_93300, NM(140), t235995, SITE(150592)); t235995; });
(void)({ const double t235996 = 1.0; set(x_93300, NM(144), Value(t235996), SITE(150593)); t235996; });
(void)({ const Value t235997 = x_93300; ({ const Value t235998[] = {add(l_93374, Value(0.5)), add(g_93305, Value(0.5)), Value(((num(r_93375) - num(l_93374)) - 1.0)), Value(((D9_93319 - (0.05 * num(k_93303))) - 1.0))}; invoke(t235997, NM(338), SITE(150594), t235998, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(1939), SITE(150595)), NM(2044), SITE(150596)), Value(2.0)) && less(lengthOf(rolls_93320, SITE(150597)), Value(1.0), 1))) {
{
Value a2_93376 = ({ const Value t235999[] = {get(element(rolls_93320, 0.0), NM(0), SITE(150598))}; call(X_93304, undefined, t235999, uint32_t(1)); }); Value b_93377 = ({ const Value t236000[] = {get(({ const Value t236001 = rolls_93320; ({ const Value t236002[] = {Value((-1.0))}; invoke(t236001, NM(6), SITE(150599), t236002, uint32_t(1)); }); }), NM(0), SITE(150600))}; call(X_93304, undefined, t236000, uint32_t(1)); }); Value y_93378 = add(g_93305, Value((G.DRUM_4277 * num(k_93303))));
(void)({ const Value t236003 = TX(13942); set(x_93300, NM(49), t236003, SITE(150601)); t236003; });
(void)({ const Value t236004 = x_93300; ({ const Value t236005[] = {a2_93376, Value((num(y_93378) - (0.09 * num(k_93303)))), Value((num(b_93377) - num(a2_93376))), Value((0.18 * num(k_93303)))}; invoke(t236004, NM(243), SITE(150602), t236005, uint32_t(4)); }); });
(void)({ double t236006 = (num(y_93378) - (0.035 * num(k_93303))); double t236007 = (num(b_93377) - num(a2_93376)); double t236008 = (0.07 * num(k_93303)); Value t236009 = G.STEEL9_4281; f16515(a2_93376, Value(t236006), Value(t236007), Value(t236008), t236009, G.INK8_4278, Value(0.7), Value(0.0), x_93300); });
}
}
for (Walk t236010(rolls_93320); t236010.next();) { Value a2_93379 = t236010.now();
{
Value c2_93380 = ({ const Value t236011[] = {get(a2_93379, NM(0), SITE(150603))}; call(X_93304, undefined, t236011, uint32_t(1)); }); Value y_93381 = add(g_93305, Value((G.DRUM_4277 * num(k_93303))));
(void)({ const Value t236012 = TX(13943); set(x_93300, NM(49), t236012, SITE(150604)); t236012; });
(void)({ const Value t236013 = G.INK8_4278; set(x_93300, NM(140), t236013, SITE(150605)); t236013; });
(void)({ const double t236014 = 0.8; set(x_93300, NM(144), Value(t236014), SITE(150606)); t236014; });
(void)({ const Value t236015 = x_93300; invoke(t236015, NM(141), SITE(150607), nullptr, uint32_t(0)); });
(void)({ const Value t236016 = x_93300; ({ const Value t236017[] = {Value((num(c2_93380) - (0.1 * num(k_93303)))), y_93381}; invoke(t236016, NM(148), SITE(150608), t236017, uint32_t(2)); }); });
(void)({ const Value t236018 = x_93300; ({ const Value t236019[] = {add(c2_93380, Value((0.1 * num(k_93303)))), y_93381}; invoke(t236018, NM(147), SITE(150609), t236019, uint32_t(2)); }); });
(void)({ const Value t236020 = x_93300; ({ const Value t236021[] = {add(c2_93380, Value((0.3 * num(k_93303)))), Value((num(h4_93302) - (0.05 * num(k_93303))))}; invoke(t236020, NM(147), SITE(150610), t236021, uint32_t(2)); }); });
(void)({ const Value t236022 = x_93300; ({ const Value t236023[] = {Value((num(c2_93380) - (0.3 * num(k_93303)))), Value((num(h4_93302) - (0.05 * num(k_93303))))}; invoke(t236022, NM(147), SITE(150611), t236023, uint32_t(2)); }); });
(void)({ const Value t236024 = x_93300; invoke(t236024, NM(146), SITE(150612), nullptr, uint32_t(0)); });
(void)({ const Value t236025 = x_93300; invoke(t236025, NM(143), SITE(150613), nullptr, uint32_t(0)); });
(void)({ const Value t236026 = x_93300; invoke(t236026, NM(145), SITE(150614), nullptr, uint32_t(0)); });
}
}
for (Walk t236027(ends4_93321); t236027.next();) { const Value t236028 = listOf(t236027.now()); Value l_93382 = element(t236028, 0.0); Value r_93383 = element(t236028, 1.0);
{
Value cut3_93384 = ({ const Value t236031 = ({ const Value t236029 = rolls_93320; ({ const Value t236030[] = {Value(function(w16519, "", 1, {X_93304}, 2))}; invoke(t236029, NM(41), SITE(150615), t236030, uint32_t(1)); }); }); ({ const Value t236032[] = {Value(function(w16520, "", 1, {l_93382, r_93383}, 2))}; invoke(t236031, NM(4), SITE(150616), t236032, uint32_t(1)); }); });
Value p_93385 = l_93382;
for (Walk t236033(({ Arr* t236034 = array(2); spread(t236034, cut3_93384); t236034->push(null); Value{t236034}; })); t236033.next();) { Value c2_93388 = t236033.now();
{
Value e_93389 = (equal(c2_93388, null) ? r_93383 : Value((num(c2_93388) - (0.33 * num(k_93303)))));
if (less(e_93389, p_93385, 1)) {
{
(void)({ Value t236035 = p_93385; double t236036 = (num(g_93305) - 0.5); double t236037 = (num(e_93389) - num(p_93385)); double t236038 = Jmax(2.0, (0.05 * num(k_93303))); f16515(t236035, Value(t236036), Value(t236037), Value(t236038), TX(3745), G.INK8_4278, Value(0.6), Value(0.0), x_93300); });
{ Value u_93390 = add(p_93385, Value(1.0));
for (; ({ Value t236040 = u_93390; less(t236040, Value((num(e_93389) - 3.0)), 0); }); (void)(u_93390 = add(u_93390, Value(7.0)))) {
{
(void)({ const Value t236041 = TX(13944); set(x_93300, NM(49), t236041, SITE(150617)); t236041; });
(void)({ const Value t236042 = x_93300; ({ const Value t236043[] = {u_93390, add(g_93305, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_93303))))}; invoke(t236042, NM(243), SITE(150618), t236043, uint32_t(4)); }); });
}
} }
}
}
(void)(p_93385 = (equal(c2_93388, null) ? r_93383 : add(c2_93388, Value((0.33 * num(k_93303))))));
}
}
}
}
{
const Value t236044 = listOf(element(ends4_93321, 0.0)); Value l_93391 = element(t236044, 0.0); double y_93392 = ((num(h4_93302) - (0.05 * num(k_93303))) - 1.0);
(void)({ const Value t236045 = TX(1644); set(x_93300, NM(49), t236045, SITE(150619)); t236045; });
(void)({ const Value t236046 = x_93300; ({ const Value t236047[] = {add(l_93391, Value((0.13 * num(k_93303)))), Value((y_93392 - (0.055 * num(k_93303)))), Value((0.075 * num(k_93303))), Value((0.055 * num(k_93303)))}; invoke(t236046, NM(243), SITE(150620), t236047, uint32_t(4)); }); });
(void)({ const Value t236048 = TX(13940); set(x_93300, NM(49), t236048, SITE(150621)); t236048; });
(void)({ const Value t236049 = x_93300; ({ const Value t236050[] = {add(l_93391, Value((0.15 * num(k_93303)))), Value((y_93392 - (0.055 * num(k_93303)))), Value((0.035 * num(k_93303))), Value((0.02 * num(k_93303)))}; invoke(t236049, NM(243), SITE(150622), t236050, uint32_t(4)); }); });
}
return undefined;
}
// roofed 143182
Value w16566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t237073; t237073 = ({ const Value t237074 = get(self, NM(3646), SITE(151456)); if (t237074.none()) goto L237072; get(t237074, NM(217), SITE(151457)); }); L237072: t237073; })));
}
// storeys 143651
Value w16639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_94093 = c[0]; Value PY_94094 = c[1]; Value m3_94095 = c[2]; Value foot7_94096 = c[3]; 
const Value t237913 = get(self, NM(970), SITE(152176)); needObject(t237913); Value c2_94097 = get(t237913, NM(110), SITE(152177)); Value box10_94098 = get(t237913, NM(212), SITE(152178)); Value right_94099 = get(t237913, NM(272), SITE(152179)); Value L3_94100 = get(t237913, NM(154), SITE(152180)); Value s2_94101 = get(t237913, NM(64), SITE(152181)); Value H6_94102 = get(get(G.SITES_3152, NM(2162), SITE(152182)), NM(217), SITE(152183)); Value top2_94103 = ({ const Value t237914[] = {H6_94102, Value(0.0)}; call(PY_94094, undefined, t237914, uint32_t(2)); }); double up6_94104 = (3.3 * num(m3_94095)); double slab2_94105 = (0.42 * num(m3_94095)); double D9_94106 = (26.0 * num(m3_94095)); Value x02_94107 = ({ const Value t237915[] = {Value(((std::floor((num(s2_94101) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_94093, undefined, t237915, uint32_t(2)); }); double P82_94108 = ({ Value t237918 = ({ const Value t237916[] = {Value(8.0), Value(6.0)}; call(PX_94093, undefined, t237916, uint32_t(2)); }); (num(t237918) - num(({ const Value t237917[] = {Value(0.0), Value(6.0)}; call(PX_94093, undefined, t237917, uint32_t(2)); }))); });
{ double i_94109 = 0.0; Value y_94110 = top2_94103;
for (; (({ Value t237920 = y_94110; less(t237920, Value((num(get(box10_94098, NM(33), SITE(152184))) - up6_94104)), 1); }) && (i_94109 < 9.0)); (i_94109 = (i_94109 + 1.0)), (void)(y_94110 = Value((num(y_94110) - up6_94104)))) {
{
double k_94111 = Jpow(0.62, (i_94109 + 1.0));
(void)({ const Value t237925 = ({ const Value t237921[] = {({ const Value t237922[] = {get(L3_94100, NM(38), SITE(152185)), ({ const Value t237923 = L3_94100; ({ const Value t237924[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t237923, NM(237), SITE(152186), t237924, uint32_t(1)); }); }), Value(k_94111)}; call(G.mixc_1469, undefined, t237922, uint32_t(3)); })}; call(G.css_1468, undefined, t237921, uint32_t(1)); }); set(c2_94097, NM(49), t237925, SITE(152187)); t237925; });
(void)({ const Value t237926 = c2_94097; ({ const Value t237927[] = {get(box10_94098, NM(0), SITE(152188)), Value((num(y_94110) - up6_94104)), get(box10_94098, NM(30), SITE(152189)), Value(((up6_94104 - slab2_94105) + 1.0))}; invoke(t237926, NM(243), SITE(152190), t237927, uint32_t(4)); }); });
Value lamp8_94112 = ({ const Value t237928[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_94111) + 0.12))}; call(G.css_1468, undefined, t237928, uint32_t(2)); }); Value far6_94113 = ({ const Value t237929[] = {({ const Value t237930[] = {get(L3_94100, NM(38), SITE(152191)), ({ const Value t237931 = L3_94100; ({ const Value t237932[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t237931, NM(237), SITE(152192), t237932, uint32_t(1)); }); }), Value(k_94111)}; call(G.mixc_1469, undefined, t237930, uint32_t(3)); })}; call(G.css_1468, undefined, t237929, uint32_t(1)); }); Value car3_94114 = ({ const Value t237933[] = {({ const Value t237934[] = {get(L3_94100, NM(38), SITE(152193)), ({ const Value t237935 = L3_94100; ({ const Value t237936[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t237935, NM(237), SITE(152194), t237936, uint32_t(1)); }); }), Value(k_94111)}; call(G.mixc_1469, undefined, t237934, uint32_t(3)); })}; call(G.css_1468, undefined, t237933, uint32_t(1)); });
(void)({ D9_94106; undefined; });
{ double n3_94115 = 0.0;
for (; (n3_94115 < 24.0); (n3_94115 = (n3_94115 + 1.0))) {
{
Value x_94116 = add(x02_94107, Value((n3_94115 * P82_94108))); double id_94117 = ({ double t237938 = (std::floor((num(s2_94101) / 8.0)) - 10.0); (t237938 + n3_94115); });
if ((less(x_94116, add(right_94099, Value(P82_94108)), 1) || less(x_94116, Value((num(get(box10_94098, NM(0), SITE(152195))) - P82_94108)), 0))) {
continue;
}
(void)({ const Value t237939 = far6_94113; set(c2_94097, NM(49), t237939, SITE(152196)); t237939; });
(void)({ const Value t237940 = c2_94097; ({ const Value t237941[] = {x_94116, Value((num(y_94110) - up6_94104)), Value((0.5 * num(m3_94095))), Value((up6_94104 - slab2_94105))}; invoke(t237940, NM(243), SITE(152197), t237941, uint32_t(4)); }); });
if (less(({ const Value t237942[] = {Value(83.0), Value(i_94109), Value(id_94117)}; call(G.hash_29, undefined, t237942, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t237943 = lamp8_94112; set(c2_94097, NM(49), t237943, SITE(152198)); t237943; });
(void)({ const Value t237944 = c2_94097; ({ const Value t237945[] = {Value(({ Value t237946 = add(x_94116, Value((P82_94108 * 0.5))); (num(t237946) - (1.1 * num(m3_94095))); })), Value(({ double t237947 = (num(y_94110) - up6_94104); (t237947 + (0.16 * num(m3_94095))); })), Value((2.2 * num(m3_94095))), Value(Jmax(1.0, (0.09 * num(m3_94095))))}; invoke(t237944, NM(243), SITE(152199), t237945, uint32_t(4)); }); });
}
}
(void)({ const Value t237948 = car3_94114; set(c2_94097, NM(49), t237948, SITE(152200)); t237948; });
{ double e_94118 = 0.0;
for (; (e_94118 < 3.0); (e_94118 = (e_94118 + 1.0))) {
if (less(({ const Value t237950[] = {Value(84.0), Value(i_94109), Value(id_94117), Value(e_94118)}; call(G.hash_29, undefined, t237950, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_94119 = add(x_94116, Value((({ double t237951 = (((0.9 + (e_94118 * 2.05)) * num(m3_94095)) * P82_94108); (t237951 / (8.0 * num(m3_94095))); }) * 1.02))); double w_94120 = (((1.5 * P82_94108) / 8.0) / 1.0); double g_94121 = (num(y_94110) - slab2_94105);
(void)({ const Value t237952 = c2_94097; invoke(t237952, NM(141), SITE(152201), nullptr, uint32_t(0)); });
(void)({ const Value t237953 = c2_94097; ({ const Value t237954[] = {q2_94119, Value((g_94121 - (0.1 * num(m3_94095))))}; invoke(t237953, NM(148), SITE(152202), t237954, uint32_t(2)); }); });
(void)({ const Value t237955 = c2_94097; ({ const Value t237956[] = {q2_94119, Value((g_94121 - (0.72 * num(m3_94095))))}; invoke(t237955, NM(147), SITE(152203), t237956, uint32_t(2)); }); });
(void)({ const Value t237957 = c2_94097; ({ const Value t237958[] = {add(q2_94119, Value((w_94120 * 0.14))), Value((g_94121 - (0.8 * num(m3_94095))))}; invoke(t237957, NM(147), SITE(152204), t237958, uint32_t(2)); }); });
(void)({ const Value t237959 = c2_94097; ({ const Value t237960[] = {add(q2_94119, Value((w_94120 * 0.24))), Value((g_94121 - (1.36 * num(m3_94095))))}; invoke(t237959, NM(147), SITE(152205), t237960, uint32_t(2)); }); });
(void)({ const Value t237961 = c2_94097; ({ const Value t237962[] = {add(q2_94119, Value((w_94120 * 0.76))), Value((g_94121 - (1.36 * num(m3_94095))))}; invoke(t237961, NM(147), SITE(152206), t237962, uint32_t(2)); }); });
(void)({ const Value t237963 = c2_94097; ({ const Value t237964[] = {add(q2_94119, Value((w_94120 * 0.86))), Value((g_94121 - (0.8 * num(m3_94095))))}; invoke(t237963, NM(147), SITE(152207), t237964, uint32_t(2)); }); });
(void)({ const Value t237965 = c2_94097; ({ const Value t237966[] = {add(q2_94119, Value(w_94120)), Value((g_94121 - (0.72 * num(m3_94095))))}; invoke(t237965, NM(147), SITE(152208), t237966, uint32_t(2)); }); });
(void)({ const Value t237967 = c2_94097; ({ const Value t237968[] = {add(q2_94119, Value(w_94120)), Value((g_94121 - (0.1 * num(m3_94095))))}; invoke(t237967, NM(147), SITE(152209), t237968, uint32_t(2)); }); });
(void)({ const Value t237969 = c2_94097; invoke(t237969, NM(143), SITE(152210), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t237975 = ({ const Value t237970[] = {({ const Value t237971 = L3_94100; ({ const Value t237972[] = {({ const Value t237973 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t237974[] = {Value(function(w16640, "", 1, {Value(k_94111)}, 2))}; invoke(t237973, NM(41), SITE(152211), t237974, uint32_t(1)); }); })}; invoke(t237971, NM(237), SITE(152212), t237972, uint32_t(1)); }); })}; call(G.css_1468, undefined, t237970, uint32_t(1)); }); set(c2_94097, NM(49), t237975, SITE(152213)); t237975; });
(void)({ const Value t237976 = c2_94097; ({ const Value t237977[] = {get(box10_94098, NM(0), SITE(152214)), Value((num(y_94110) - slab2_94105)), get(box10_94098, NM(30), SITE(152215)), Value(slab2_94105)}; invoke(t237976, NM(243), SITE(152216), t237977, uint32_t(4)); }); });
(void)({ const Value t237983 = ({ const Value t237978[] = {({ const Value t237979 = L3_94100; ({ const Value t237980[] = {({ const Value t237981 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t237982[] = {Value(function(w16641, "", 1, {Value(k_94111)}, 2))}; invoke(t237981, NM(41), SITE(152217), t237982, uint32_t(1)); }); })}; invoke(t237979, NM(237), SITE(152218), t237980, uint32_t(1)); }); })}; call(G.css_1468, undefined, t237978, uint32_t(1)); }); set(c2_94097, NM(49), t237983, SITE(152219)); t237983; });
(void)({ const Value t237984 = c2_94097; ({ const Value t237985[] = {get(box10_94098, NM(0), SITE(152220)), Value((num(y_94110) - (slab2_94105 * 0.16))), get(box10_94098, NM(30), SITE(152221)), Value((slab2_94105 * 0.16))}; invoke(t237984, NM(243), SITE(152222), t237985, uint32_t(4)); }); });
}
} }
return undefined;
}
// Y 143725
Value f16648(Value o_94169, Value at14_94158, Value y02_94148, Value y12_94149) { Globals& G = *now_; 
return (less(o_94169, Value((-3.7)), 0) ? ({ const Value t238161[] = {({ Value t238163 = element(at14_94158, 0.0); add(t238163, Value((({ Value t238162 = add(o_94169, Value(3.7)); (num(t238162) * (num(element(at14_94158, 0.0)) - num(y02_94148))); }) / 3.25))); }), y02_94148, y12_94149}; call(G.clamp_25, undefined, t238161, uint32_t(3)); }) : ({ const Value t238164[] = {({ Value t238166 = element(at14_94158, 1.0); add(t238166, Value(((num(o_94169) * ({ Value t238165 = element(at14_94158, 1.0); (num(t238165) - num(element(at14_94158, 0.0))); })) / 3.7))); }), y02_94148, y12_94149}; call(G.clamp_25, undefined, t238164, uint32_t(3)); }));
}
// clear 144177
Value w16696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t238638 = ({ const bool t238637 = ({ const bool t238636 = ({ const bool t238635 = false; set(self, NM(2706), Value(t238635), SITE(152860)); t238635; }); set(self, NM(1427), Value(t238636), SITE(152861)); t238636; }); set(self, NM(1704), Value(t238637), SITE(152862)); t238637; }); set(self, NM(81), Value(t238638), SITE(152863)); t238638; });
(void)({ const double t238639 = 0.0; set(self, NM(76), Value(t238639), SITE(152864)); t238639; });
(void)({ const double t238640 = 0.0; set(self, NM(201), Value(t238640), SITE(152865)); t238640; });
(void)({ const Value t238641 = null; set(self, NM(1182), t238641, SITE(152866)); t238641; });
(void)({ const double t238642 = 0.0; set(self, NM(2472), Value(t238642), SITE(152867)); t238642; });
(void)({ const double t238643 = 0.05; set(self, NM(117), Value(t238643), SITE(152868)); t238643; });
(void)({ const double t238644 = 0.5; set(self, NM(3657), Value(t238644), SITE(152869)); t238644; });
(void)({ const double t238645 = 0.0; set(self, NM(837), Value(t238645), SITE(152870)); t238645; });
(void)({ const double t238646 = 0.0; set(self, NM(104), Value(t238646), SITE(152871)); t238646; });
(void)({ const Value t238647 = null; set(self, NM(3658), t238647, SITE(152872)); t238647; });
(void)({ const bool t238649 = ({ const bool t238648 = false; set(self, NM(3659), Value(t238648), SITE(152873)); t238648; }); set(self, NM(1363), Value(t238649), SITE(152874)); t238649; });
(void)({ const double t238650 = 0.0; set(self, NM(1622), Value(t238650), SITE(152875)); t238650; });
return undefined;
}
// open 144555
Value w16720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(153333)))) {
{
(void)({ const Value t239103 = ({ const Value t239102 = get(get(self, NM(619), SITE(153334)), NM(86), SITE(153335)); !t239102.none() ? t239102 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(86), t239103, SITE(153336)); t239103; });
(void)({ const Value t239112 = (equal(get(get(self, NM(162), SITE(153343)), NM(1330), SITE(153344)), Value(5.0)) ? ({ const Value t239105 = self; Value t239104 = get(t239105, NM(886), SITE(153337)); if (t239104.none()) { t239104 = ({ const Value t239109 = ({ Value t239107; t239107 = ({ const Value t239108 = get(self, NM(513), SITE(153339)); if (t239108.none()) goto L239106; get(t239108, NM(231), SITE(153340)); }); L239106: t239107; }); truthy(t239109) ? t239109 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t239105, NM(886), t239104, SITE(153338)); } t239104; }) : ({ const Value t239111 = ({ Value t239110 = G.DAY_4336; element(t239110, get(get(self, NM(162), SITE(153341)), NM(1330), SITE(153342))); }); truthy(t239111) ? t239111 : call(G.today_4338, undefined, nullptr, uint32_t(0)); })); set(self, NM(231), t239112, SITE(153345)); t239112; });
(void)({ const Value t239115 = ({ Value t239114 = get(self, NM(86), SITE(153346)); f266(t239114, made(SHAPE(2335), {get(self, NM(231), SITE(153347)), ({ Value t239113 = G.LANDS_3023; element(t239113, get(get(self, NM(162), SITE(153348)), NM(63), SITE(153349))); })})); }); set(self, NM(101), t239115, SITE(153350)); t239115; });
Value map_94532 = ({ const Value t239117 = get(({ Value t239116 = G.LANDS_3023; element(t239116, get(get(self, NM(162), SITE(153351)), NM(63), SITE(153352))); }), NM(41), SITE(153353)); truthy(t239117) ? t239117 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(619), SITE(153354)), NM(64), SITE(153355)), null) && !equal(({ const Value t239118 = get(get(self, NM(619), SITE(153356)), NM(41), SITE(153357)); truthy(t239118) ? t239118 : Value(1.0); }), map_94532))) {
(void)({ const double t239120 = ({ Value t239119 = get(self, NM(101), SITE(153358)); f262(t239119, get(self, NM(1730), SITE(153359))); }); set(self, NM(1730), Value(t239120), SITE(153360)); t239120; });
}
(void)({ const Value t239122 = ({ const Value t239121[] = {get(self, NM(101), SITE(153361))}; construct(G.Dock_4307, t239121, uint32_t(1)); }); set(self, NM(864), t239122, SITE(153362)); t239122; });
(void)({ const Value t239123 = self; ({ const Value t239124[] = {Value(true)}; invoke(t239123, NM(54), SITE(153363), t239124, uint32_t(1)); }); });
}
}
if (({ Value t239128 = ({ Value t239126; t239126 = ({ const Value t239127 = get(self, NM(2188), SITE(153364)); if (t239127.none()) goto L239125; get(t239127, NM(101), SITE(153365)); }); L239125: t239126; }); !equal(t239128, get(self, NM(101), SITE(153366))); })) {
{
(void)({ const Value t239130 = ({ const Value t239129[] = {made(SHAPE(2336), {get(self, NM(101), SITE(153367)), get(get(self, NM(162), SITE(153368)), NM(389), SITE(153369)), get(self, NM(162), SITE(153370))})}; construct(G.Weather_1303, t239129, uint32_t(1)); }); set(self, NM(2188), t239130, SITE(153371)); t239130; });
if (truthy(({ const bool t239135 = ({ Value t239134 = ({ Value t239132; t239132 = ({ const Value t239133 = get(self, NM(513), SITE(153372)); if (t239133.none()) goto L239131; get(t239133, NM(389), SITE(153373)); }); L239131: t239132; }); equal(t239134, get(get(self, NM(162), SITE(153374)), NM(389), SITE(153375))); }); !t239135 ? Value(t239135) : get(get(self, NM(513), SITE(153376)), NM(921), SITE(153377)); }))) {
(void)({ const Value t239136 = get(self, NM(2188), SITE(153378)); ({ const Value t239137[] = {get(get(self, NM(513), SITE(153379)), NM(921), SITE(153380)), Value(0.0)}; invoke(t239136, NM(341), SITE(153381), t239137, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(162), SITE(153382)), NM(389), SITE(153383)), Value(2.0))) {
{
(void)({ Value t239141 = get(self, NM(2188), SITE(153388)); ({ const Value t239140 = get(({ const Value t239138 = get(self, NM(101), SITE(153384)); ({ const Value t239139[] = {get(self, NM(1730), SITE(153385)), Value(12.0)}; invoke(t239138, NM(6), SITE(153386), t239139, uint32_t(2)); }); }), NM(84), SITE(153387)); set(t239141, NM(2477), t239140, SITE(153389)); t239140; }); });
(void)({ const Value t239142 = get(self, NM(2188), SITE(153390)); ({ const Value t239143[] = {Value(2.0), Value(true)}; invoke(t239142, NM(427), SITE(153391), t239143, uint32_t(2)); }); });
}
}
}
(void)({ const Value t239144 = self; invoke(t239144, NM(1200), SITE(153392), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t239145 = get(self, NM(2188), SITE(153393)); ({ const Value t239146[] = {get(self, NM(162), SITE(153394))}; invoke(t239145, NM(1704), SITE(153395), t239146, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(82), SITE(153396)), null) && !looseEqual(({ Value t239148; t239148 = ({ const Value t239149 = get(self, NM(513), SITE(153397)); if (t239149.none()) goto L239147; get(t239149, NM(82), SITE(153398)); }); L239147: t239148; }), null))) {
(void)({ const Value t239150 = get(get(self, NM(513), SITE(153399)), NM(82), SITE(153400)); set(self, NM(82), t239150, SITE(153401)); t239150; });
}
(void)({ const Value t239151 = null; set(self, NM(513), t239151, SITE(153402)); t239151; });
if (looseEqual(get(self, NM(82), SITE(153403)), null)) {
(void)({ const Value t239154 = ({ const Value t239152[] = {get(self, NM(101), SITE(153404)), get(get(self, NM(162), SITE(153405)), NM(82), SITE(153406)), made(SHAPE(2337), {(({ Value t239153 = get(get(self, NM(162), SITE(153410)), NM(389), SITE(153411)); equal(t239153, Value(G.LIVE2_1285)); }) ? f1701(get(get(get(self, NM(2188), SITE(153407)), NM(911), SITE(153408)), NM(2769), SITE(153409)), undefined) : null)})}; call(G.startAt_5815, undefined, t239152, uint32_t(3)); }); set(self, NM(82), t239154, SITE(153412)); t239154; });
}
return undefined;
}
// note2 144891
Value w16756(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_94632 = c[0]; Value long3_94633 = c[1]; 
(void)({ const Value t239581 = made(SHAPE(2351), {k_94632, get(self, NM(105), SITE(153964)), long3_94633}); set(self, NM(846), t239581, SITE(153965)); t239581; });
return undefined;
}
// put6 145182
Value f16792(double y2_94825, Value L3_94826, double e_94737, Value L0_94754, Value x_94713, Value range3_94758, Box* pour_94749, Box* fuel2_94750, Box* level2_94752) { 
double W0_94827 = (e_94737 - num(L0_94754));
while ((less(lengthOf(L3_94826, SITE(154687)), Value(1.0), 1) && less(f16794(L3_94826, x_94713), Value(W0_94827), 1))) {
{
Box* k_94836 = box(Value(0.0));
(void)({ const Value t240132 = L3_94826; ({ const Value t240133[] = {Value(function(w16796, "", 2, {L3_94826, Value(reinterpret_cast<uint64_t>(k_94836), 0)}, 2))}; invoke(t240132, NM(12), SITE(154688), t240133, uint32_t(1)); }); });
(void)({ const Value t240134 = L3_94826; ({ const Value t240135[] = {k_94836->v, Value(1.0)}; invoke(t240134, NM(292), SITE(154689), t240135, uint32_t(2)); }); });
}
}
double n3_94830 = (num(lengthOf(L3_94826, SITE(154690))) - 1.0); double gap3_94831 = (truthy(n3_94830) ? ((W0_94827 - num(({ const Value t240136 = L3_94826; ({ const Value t240137[] = {Value(function(w16797, "", 2, {x_94713}, 2)), Value(0.0)}; invoke(t240136, NM(478), SITE(154691), t240137, uint32_t(2)); }); }))) / n3_94830) : 0.0);
Box* X_94832 = box(L0_94754);
(void)({ const Value t240138 = L3_94826; ({ const Value t240139[] = {Value(function(w16798, "", 2, {x_94713, Value(n3_94830), range3_94758, Value(e_94737), Value(y2_94825), Value(reinterpret_cast<uint64_t>(X_94832), 0), Value(reinterpret_cast<uint64_t>(pour_94749), 0), Value(reinterpret_cast<uint64_t>(fuel2_94750), 0), Value(reinterpret_cast<uint64_t>(level2_94752), 0), L3_94826, Value(gap3_94831)}, 2))}; invoke(t240138, NM(12), SITE(154692), t240139, uint32_t(1)); }); });
return undefined;
}
// on13 145688
bool f16851(Value i_94993, Value p_94985) { Globals& G = *now_; 
return (({ Value t240697 = ({ const Value t240696 = ({ Value t240694; t240694 = ({ const Value t240695 = element(get(p_94985, NM(2486), SITE(155155)), i_94993); if (t240695.none()) goto L240693; get(t240695, NM(475), SITE(155156)); }); L240693: t240694; }); truthy(t240696) ? t240696 : Value(0.0); }); less(t240697, Value(G.ON_4361), 1); }) || !!truthy(({ Value t240699; t240699 = ({ const Value t240700 = element(get(p_94985, NM(2486), SITE(155157)), i_94993); if (t240700.none()) goto L240698; get(t240700, NM(3681), SITE(155158)); }); L240698: t240699; })));
}
// lines 146646
Value w16930(const Call& c) { (void)c;     Value x_95106 = c[0]; 
return listed({listed({TX(26), TX(14325)}), listed({TX(14326), (({ Value t240904 = get(get(get(x_95106, NM(64), SITE(155344)), NM(1862), SITE(155345)), NM(944), SITE(155346)); less(t240904, get(get(get(x_95106, NM(64), SITE(155347)), NM(1862), SITE(155348)), NM(1958), SITE(155349)), 1); }) ? TX(14327) : TX(14328)), TX(14329)}), listed({TX(14330), TX(14331), TX(4610)}), listed({TX(14326), TX(14332), TX(14329)}), listed({TX(1383), TX(611)}), listed({TX(26), TX(14333)}), listed({TX(14330), TX(14334), TX(14335)}), listed({TX(1383), TX(14336)}), listed({TX(26), TX(14337)}), listed({TX(14326), TX(14338), TX(14339)})});
}
// then 146871
Value w16997(const Call& c) { (void)c;     Value x_95164 = c[0]; Value k_95165 = c[1]; 
return (equal(k_95165, TX(13764)) ? listed({listed({TX(3058), TX(14617), TX(2877)}), listed({TX(26), TX(14618)})}) : listed({listed({TX(3058), TX(14619), TX(2877)})}));
}
// then 147129
Value w17066(const Call& c) { (void)c;     Value x_95237 = c[0]; Value k_95238 = c[1]; 
return (equal(k_95238, TX(2125)) ? listed({listed({TX(26), TX(14885)}), listed({TX(1383), TX(14886)}), listed({TX(26), TX(14887)})}) : listed({listed({TX(26), TX(14888)})}));
}
// few 148374
Value w17278(const Call& c) { (void)c;     Value s2_95574 = c[0]; Value t241533 = c[1]; if (t241533.undef()) t241533 = Value(4.0); Value n3_95575 = t241533; 
return made(SHAPE(2381), {TX(3067), n3_95575, glue({TX(15113), n3_95575, TX(15114)})});
}
// text 148456
Value w17356(const Call& c) { (void)c;      
return TX(15165);
}
// finance 148693
Value w17396(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95713 = c[0]; Value id_95714 = c[1]; 
(void)({ const Value t241867[] = {s2_95713}; call(G.free2_4568, undefined, t241867, uint32_t(1)); });
Value l_95715 = ({ const Value t241868 = get(s2_95713, NM(1699), SITE(156253)); ({ const Value t241869[] = {Value(function(w17397, "", 1, {id_95714}, 2))}; invoke(t241868, NM(332), SITE(156254), t241869, uint32_t(1)); }); });
(void)({ const Value t241870[] = {l_95715, TX(15168)}; call(G.need2_4567, undefined, t241870, uint32_t(2)); });
(void)({ const Value t241871[] = {Value((((less(get(l_95715, NM(497), SITE(156255)), Value(12000.0), 3) && less(get(s2_95713, NM(18), SITE(156256)), Value(40.0), 3)) && !truthy(get(s2_95713, NM(1910), SITE(156257)))) && !({ Value t241873 = get(get(s2_95713, NM(1875), SITE(156258)), NM(3764), SITE(156259)); less(t241873, ({ const Value t241872[] = {s2_95713}; call(G.stamp2_4502, undefined, t241872, uint32_t(1)); }), 1); }))), TX(15199)}; call(G.need2_4567, undefined, t241871, uint32_t(2)); });
(void)({ const Value t241874[] = {Value(less(lengthOf(get(s2_95713, NM(1376), SITE(156260)), SITE(156261)), Value(4.0), 0)), TX(15176)}; call(G.need2_4567, undefined, t241874, uint32_t(2)); });
Value down5_95716 = ({ const Value t241875[] = {Value((num(get(l_95715, NM(497), SITE(156262))) * 0.35))}; call(G.round52_4402, undefined, t241875, uint32_t(1)); }); double rest5_95717 = (num(get(l_95715, NM(497), SITE(156263))) - num(down5_95716));
(void)({ const Value t241876[] = {s2_95713, down5_95716}; call(G.cash_4570, undefined, t241876, uint32_t(2)); });
(void)({ const Value t241877 = made(SHAPE(2388), {Value(Jround((rest5_95717 * 1.12))), Value(rest5_95717), Value(Jround((rest5_95717 * 0.006))), get(get(l_95715, NM(912), SITE(156264)), NM(1), SITE(156265))}); set(s2_95713, NM(1910), t241877, SITE(156266)); t241877; });
(void)f4791(s2_95713, Value(rest5_95717), TX(2926));
(void)({ const Value t241878 = G.A2_4571; ({ const Value t241879[] = {s2_95713, id_95714}; invoke(t241878, NM(2041), SITE(156267), t241879, uint32_t(2)); }); });
(void)({ const Value t241880[] = {s2_95713, glue({({ const Value t241881[] = {Value(rest5_95717)}; call(G.money_4401, undefined, t241881, uint32_t(1)); }), TX(15200), ({ const Value t241882[] = {get(get(s2_95713, NM(1910), SITE(156268)), NM(1849), SITE(156269))}; call(G.money_4401, undefined, t241882, uint32_t(1)); }), TX(15201)})}; call(G.note_4468, undefined, t241880, uint32_t(2)); });
return undefined;
}
// function 150466
Value w17546(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96083 = c[0]; 
return ({ const Value t243213[] = {glue({TX(15442), ({ const Value t243214[] = {get(c2_96083, NM(92), SITE(157418))}; call(G.the_4422, undefined, t243214, uint32_t(1)); })}), listed({TX(1101), Value(toStr(get(c2_96083, NM(1), SITE(157419))))}), made(SHAPE(694), {TX(15443)})}; call(G.go_4626, undefined, t243213, uint32_t(3)); });
}
// paint 150593
Value w17625(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96242 = c[0]; Value id_96243 = c[1]; 
Value c2_96244 = ({ const Value t244036[] = {s2_96242, id_96243}; call(G.own7_4503, undefined, t244036, uint32_t(2)); });
if (!truthy(c2_96244)) {
return ({ const Value t244037 = G.V2_4631; ({ const Value t244038[] = {s2_96242}; invoke(t244037, NM(2162), SITE(158232), t244038, uint32_t(1)); }); });
}
Value now4_96245 = ({ const Value t244039[] = {c2_96244}; call(G.coatOf_4481, undefined, t244039, uint32_t(1)); });
return made(SHAPE(2444), {TX(4039), TX(15707), glue({({ const Value t244040[] = {get(c2_96244, NM(92), SITE(158233))}; call(G.The_4423, undefined, t244040, uint32_t(1)); }), TX(15190), ({ const Value t244042 = get(({ const Value t244041[] = {get(c2_96244, NM(92), SITE(158234)), now4_96245}; call(G.paintOf2_1122, undefined, t244041, uint32_t(2)); }), NM(97), SITE(158235)); invoke(t244042, NM(1930), SITE(158236), nullptr, uint32_t(0)); }), TX(15708)}), get(c2_96244, NM(92), SITE(158237)), now4_96245, listed({TX(185), get(c2_96244, NM(1), SITE(158238))}), listed({made(SHAPE(2445), {get(c2_96244, NM(92), SITE(158239)), TX(15709), ({ const Value t244044 = ({ Value t244043 = G.PAINTS_1117; element(t244043, get(c2_96244, NM(92), SITE(158240))); }); ({ const Value t244045[] = {Value(function(w17627, "", 2, {c2_96244, now4_96245, s2_96242}, 2))}; invoke(t244044, NM(41), SITE(158241), t244045, uint32_t(1)); }); })}), made(SHAPE(2445), {get(c2_96244, NM(92), SITE(158242)), TX(15710), ({ const Value t244048 = ({ const Value t244046 = global(NM(2), SITE(158243)); ({ const Value t244047[] = {G.WILD3_1120}; invoke(t244046, NM(3), SITE(158244), t244047, uint32_t(1)); }); }); ({ const Value t244049[] = {Value(function(w17628, "", 1, {c2_96244, now4_96245, s2_96242}, 2))}; invoke(t244048, NM(41), SITE(158245), t244049, uint32_t(1)); }); })}), made(SHAPE(2445), {get(c2_96244, NM(92), SITE(158246)), TX(15711), ({ const Value t244050 = G.PLAIN3_1121; ({ const Value t244051[] = {Value(function(w17629, "", 1, {c2_96244, now4_96245, s2_96242}, 2))}; invoke(t244050, NM(41), SITE(158247), t244051, uint32_t(1)); }); })})})});
}
// function 150600
Value w17631(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96254 = c.fn->held_()[0];  Value k_96257 = c[0]; 
return ({ const Value t244079 = ({ const Value t244076[] = {k_96257}; call(G.forNew_4484, undefined, t244076, uint32_t(1)); }); !truthy(t244079) ? t244079 : Value(({ Value t244078 = get(element(G.CARS4_4412, k_96257), NM(1897), SITE(158264)); less(t244078, ({ const Value t244077[] = {s2_96254}; call(G.tier_4550, undefined, t244077, uint32_t(1)); }), 2); })); });
}
// quiet 151013
Value w17733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t244843; t244843 = ({ const Value t244844 = get(get(get(self, NM(3402), SITE(159262)), NM(575), SITE(159263)), NM(2253), SITE(159264)); if (t244844.none()) goto L244842; get(t244844, NM(1915), SITE(159265)); }); L244842: t244843; }))) {
return undefined;
}
(void)({ const Value t244845[] = {get(self, NM(179), SITE(159267))}; call(global(NM(2289), SITE(159266)), undefined, t244845, uint32_t(1)); });
(void)({ const double t244846 = 0.0; set(self, NM(179), Value(t244846), SITE(159268)); t244846; });
(void)({ const Value t244847 = get(get(self, NM(3402), SITE(159269)), NM(2135), SITE(159270)); ({ const Value t244848[] = {TX(1135), made(SHAPE(58), {Value(false)})}; invoke(t244847, NM(2269), SITE(159271), t244848, uint32_t(2)); }); });
(void)({ const bool t244849 = true; set(get(get(get(self, NM(3402), SITE(159272)), NM(575), SITE(159273)), NM(2253), SITE(159274)), NM(906), Value(t244849), SITE(159275)); t244849; });
(void)({ const Value t244850 = self; invoke(t244850, NM(61), SITE(159276), nullptr, uint32_t(0)); });
return undefined;
}
// fits 152255
Value w17882(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4729;
}
// stove 152509
Value w17920(const Call& c) { Globals& G = *now_; (void)c;     Value p_96881 = c[0]; Value t_96882 = c[1]; Value t245743 = c[2]; if (t245743.undef()) t245743 = Value(object()); Value s2_96883 = t245743; 
double f3_96884 = (0.7 + ({ double t245744 = (0.3 * std::sin((num(t_96882) * 7.0))); (t245744 * std::sin((num(t_96882) * 4.3))); }));
(void)({ const Value t245745 = p_96881; ({ const Value t245746[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t245745, NM(289), SITE(160118), t245746, uint32_t(3)); }); });
for (Walk t245747(listed({Value(0.07), Value(0.35)})); t245747.next();) { Value a2_96885 = t245747.now();
(void)({ const Value t245748 = p_96881; ({ const Value t245749[] = {listed({listed({a2_96885, Value(0.0)}), listed({add(a2_96885, Value((less(a2_96885, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4727, Value(0.035)}; invoke(t245748, NM(168), SITE(160119), t245749, uint32_t(3)); }); });
}
(void)({ const Value t245750 = p_96881; ({ const Value t245751[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4727}; invoke(t245750, NM(108), SITE(160120), t245751, uint32_t(5)); }); });
(void)({ const Value t245752 = p_96881; ({ const Value t245753[] = {TX(15925), ({ const Value t245754 = p_96881; ({ const Value t245755[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(15926)}), listed({Value(0.35), TX(15927)}), listed({Value(1.0), TX(5107)})}; invoke(t245754, NM(201), SITE(160121), t245755, uint32_t(7)); }); })}; invoke(t245752, NM(768), SITE(160122), t245753, uint32_t(2)); }); });
(void)({ const Value t245756 = p_96881; ({ const Value t245757[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(15928)}; invoke(t245756, NM(108), SITE(160123), t245757, uint32_t(5)); }); });
(void)({ const Value t245758 = p_96881; ({ const Value t245759[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5297)}; invoke(t245758, NM(108), SITE(160124), t245759, uint32_t(5)); }); });
(void)({ const Value t245760 = p_96881; ({ const Value t245761[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(15929)}; invoke(t245760, NM(108), SITE(160125), t245761, uint32_t(5)); }); });
(void)({ const Value t245762 = p_96881; ({ const Value t245763[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(15930), Value(1.0), Value(0.02)}; invoke(t245762, NM(108), SITE(160126), t245763, uint32_t(7)); }); });
{ double n3_96886 = 0.0;
for (; (n3_96886 < 4.0); (n3_96886 = (n3_96886 + 1.0))) {
(void)({ const Value t245765 = p_96881; ({ const Value t245766[] = {Value((0.145 + (n3_96886 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1472), Value(double(i32((130.0 + (60.0 * f3_96884))) | i32(0.0))), TX(15931), Value((0.6 + (0.4 * f3_96884))), TX(76)}), Value(0.0)}; invoke(t245765, NM(108), SITE(160127), t245766, uint32_t(6)); }); });
} }
(void)({ const Value t245767 = p_96881; ({ const Value t245768[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4724}; invoke(t245767, NM(94), SITE(160128), t245768, uint32_t(4)); }); });
(void)({ const Value t245769 = p_96881; ({ const Value t245770[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(3913), Value(0.008)}; invoke(t245769, NM(168), SITE(160129), t245770, uint32_t(3)); }); });
(void)({ const Value t245771 = p_96881; ({ const Value t245772[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_96884))}; invoke(t245771, NM(288), SITE(160130), t245772, uint32_t(5)); }); });
return undefined;
}
// function 152605
Value w17933(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96917 = c.fn->held_()[0]; const Value f3_96919 = c.fn->held_()[1]; const Value d_96920 = c.fn->held_()[2]; const Value s2_96918 = c.fn->held_()[3]; const double ear_96922 = num(c.fn->held_()[4]);  Value p2_96926 = c[0]; 
return ({ const Value t245904[] = {p2_96926, t_96917, f3_96919, d_96920, get(s2_96918, NM(616), SITE(160189)), Value(ear_96922)}; call(G.face3_4740, undefined, t245904, uint32_t(6)); });
}
// at 153333
Value w18020(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97184 = c.fn->held_()[0]; const Value t0_97185 = c.fn->held_()[1]; const double x_97183 = num(c.fn->held_()[2]);  Value t_97186 = c[0]; 
return made(SHAPE(2491), {({ const Value t246481 = w_97184; ({ const Value t246482[] = {t_97186}; invoke(t246481, NM(6), SITE(160635), t246482, uint32_t(1)); }); }), (truthy(({ const Value t246483[] = {t_97186, add(t0_97185, Value(1.4)), add(t0_97185, Value(4.0))}; call(G.on4_4714, undefined, t246483, uint32_t(3)); })) ? listed({Value(function(w18021, "", 1, {Value(x_97183)}, 2))}) : Value(array()))});
}
// function 153333
Value w18022(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97188 = c[0]; 
(void)({ const Value t246486 = p2_97188; ({ const Value t246487[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4724}; invoke(t246486, NM(94), SITE(160637), t246487, uint32_t(4)); }); });
(void)({ const Value t246488 = p2_97188; ({ const Value t246489[] = {Value(0.0), Value(0.0), Value(0.02), TX(4119), Value(0.0)}; invoke(t246488, NM(94), SITE(160638), t246489, uint32_t(5)); }); });
(void)({ const Value t246490 = p2_97188; ({ const Value t246491[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4724, Value(0.005)}; invoke(t246490, NM(168), SITE(160639), t246491, uint32_t(3)); }); });
return undefined;
}
// still 153482
Value w18088(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6518;
}
// function 154164
Value w18169(const Call& c) { (void)c;   const Value p_97435 = c.fn->held_()[0];  const Value t247232 = listOf(c[0]); Value a2_97436 = element(t247232, 0.0); Value c2_97437 = element(t247232, 1.0); Value q2_97438 = element(t247232, 2.0); Value n3_97439 = c[1]; 
(void)({ const Value t247233 = p_97435; ({ const Value t247234[] = {a2_97436, Value(0.175), Value(0.18), Value(0.19), TX(5401), Value(1.0), Value(0.01)}; invoke(t247233, NM(108), SITE(161213), t247234, uint32_t(7)); }); });
(void)({ const Value t247235 = p_97435; ({ const Value t247236[] = {a2_97436, Value(0.225), Value(0.18), Value(0.09), c2_97437, Value(0.0)}; invoke(t247235, NM(108), SITE(161214), t247236, uint32_t(6)); }); });
(void)({ const Value t247237 = p_97435; ({ const Value t247238[] = {q2_97438, add(a2_97436, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_97439, Value(1.0)) ? TX(3988) : TX(4033))}; invoke(t247237, NM(104), SITE(161215), t247238, uint32_t(5)); }); });
return undefined;
}
// function 154662
Value w18204(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97535 = c.fn->held_()[0];  Value p_97536 = c[0]; 
return ({ const Value t247545[] = {p_97536, get(c2_97535, NM(104), SITE(161395)), get(c2_97535, NM(64), SITE(161396))}; call(G.machine_4815, undefined, t247545, uint32_t(3)); });
}
// function 154684
Value w18216(const Call& c) { (void)c;   const Value c2_97552 = c.fn->held_()[0];  Value p_97553 = c[0]; 
(void)({ const Value t247587 = p_97553; ({ const Value t247588[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(204), Value(1.0), Value(0.012)}; invoke(t247587, NM(108), SITE(161439), t247588, uint32_t(7)); }); });
if (truthy(get(get(c2_97552, NM(64), SITE(161440)), NM(3821), SITE(161441)))) {
{
Value d_97554 = ({ const Value t247589 = get(get(c2_97552, NM(64), SITE(161442)), NM(2170), SITE(161443)); truthy(t247589) ? t247589 : construct(global(NM(491), SITE(161444)), nullptr, uint32_t(0)); });
(void)({ const Value t247590 = p_97553; ({ const Value t247591[] = {glue({({ const Value t247592 = d_97554; invoke(t247592, NM(1249), SITE(161445), nullptr, uint32_t(0)); }), TX(103), ({ const Value t247594 = Value(toStr(({ const Value t247593 = d_97554; invoke(t247593, NM(1250), SITE(161446), nullptr, uint32_t(0)); }))); ({ const Value t247595[] = {Value(2.0), TX(33)}; invoke(t247594, NM(969), SITE(161447), t247595, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16174)}; invoke(t247590, NM(104), SITE(161448), t247591, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_97552, NM(104), SITE(161449))), 1.2) < 0.7)) {
(void)({ const Value t247596 = p_97553; ({ const Value t247597[] = {TX(16175), Value(0.08), Value(0.022), Value(0.05), TX(16174)}; invoke(t247596, NM(104), SITE(161450), t247597, uint32_t(5)); }); });
}
}
return undefined;
}
// extras 155001
Value w18293(const Call& c) { (void)c;      
return undefined;
}
// z 156143
Value f18421(double a2_98095, Value c2_98088) { 
return glue({TX(75), c2_98088, TX(25), Value(a2_98095), TX(76)});
}
// function 157156
Value w18498(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98295 = c[0]; 
const Value t249371 = c2_98295; needObject(t249371); Value P14_98296 = get(t249371, NM(614), SITE(162630)); Value G15_98297 = get(t249371, NM(404), SITE(162631)); double d_98298 = (truthy(get(G15_98297, NM(530), SITE(162632))) ? (-1.0) : 1.0); double x_98299 = (truthy(get(G15_98297, NM(530), SITE(162637))) ? ({ double t249372 = (num(get(G15_98297, NM(1865), SITE(162633))) - 0.55); Jmax(t249372, num(get(P14_98296, NM(426), SITE(162634)))); }) : ({ double t249373 = (num(get(G15_98297, NM(512), SITE(162635))) - 0.15); Jmin(t249373, num(add(get(G15_98297, NM(1865), SITE(162636)), Value(0.62)))); })); Value w_98300 = ({ const Value t249374[] = {TX(2785), get(P14_98296, NM(426), SITE(162638))}; construct(G.Way2_4691, t249374, uint32_t(2)); });
(void)({ const Value t249377 = ({ const Value t249375 = w_98300; ({ const Value t249376[] = {Value(x_98299)}; invoke(t249375, NM(900), SITE(162639), t249376, uint32_t(1)); }); }); ({ const Value t249378[] = {Value((-d_98298))}; invoke(t249377, NM(625), SITE(162640), t249378, uint32_t(1)); }); });
Value t0_98301 = get(w_98300, NM(104), SITE(162641));
(void)({ const Value t249387 = ({ const Value t249385 = ({ const Value t249383 = ({ const Value t249381 = ({ const Value t249379 = w_98300; ({ const Value t249380[] = {TX(1101), Value(2.6), made(SHAPE(863), {made(SHAPE(959), {Value(0.62)})})}; invoke(t249379, NM(904), SITE(162642), t249380, uint32_t(3)); }); }); ({ const Value t249382[] = {TX(917), Value(1.8), made(SHAPE(863), {made(SHAPE(959), {Value(0.1)})})}; invoke(t249381, NM(904), SITE(162643), t249382, uint32_t(3)); }); }); ({ const Value t249384[] = {TX(979), Value(1.8)}; invoke(t249383, NM(904), SITE(162644), t249384, uint32_t(2)); }); }); ({ const Value t249386[] = {get(P14_98296, NM(426), SITE(162645))}; invoke(t249385, NM(900), SITE(162646), t249386, uint32_t(1)); }); }); invoke(t249387, NM(65), SITE(162647), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98300, NM(104), SITE(162648)), listed({listed({add(t0_98301, Value(2.9)), TX(2785), TX(16342)})}), listed({listed({add(t0_98301, Value(2.7)), TX(3793), Value(0.0), Value(0.6)})}), Value(function(w18499, "at", 1, {w_98300, t0_98301}, 2))});
}
// function 157538
Value w18597(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_98529 = c.fn->held_()[0]; const Value d_98528 = c.fn->held_()[1];  Value f3_98532 = c[0]; Value k_98533 = c[1]; 
return (truthy(({ const Value t249988 = ({ const Value t249985 = want_98529; !truthy(t249985) ? t249985 : get(d_98528, NM(891), SITE(163137)); }); !truthy(t249988) ? t249988 : Value(!truthy(({ const Value t249986 = want_98529; ({ const Value t249987[] = {element(get(d_98528, NM(891), SITE(163138)), k_98533)}; invoke(t249986, NM(249), SITE(163139), t249987, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t249983 = self; ({ const Value t249984[] = {k_98533}; invoke(t249983, NM(1759), SITE(163136), t249984, uint32_t(1)); }); }));
}
// function 158337
Value w18688(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_98801 = c.fn->held_()[0];   
return ({ Value t251063 = get(r_98801, NM(834), SITE(164155)); add(t251063, get(self, NM(3849), SITE(164156))); });
}
// function 158842
Value w18791(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_99101 = c.fn->held_()[0];  Value r_99102 = c[0]; 
return glue({TX(16427), r_99102, TX(13696), Value(equal(r_99102, now4_99101)), TX(13714), (truthy(({ const Value t252067 = get(self, NM(959), SITE(165169)); !truthy(t252067) ? t252067 : Value(!equal(r_99102, get(self, NM(959), SITE(165170)))); })) ? TX(13715) : TX(26)), TX(16428), element(G.ROOM12_4979, r_99102), TX(4652), element(G.SHORT5_4980, r_99102), TX(4687)});
}
// function 160952
Value w19078(const Call& c) { (void)c;   const Value q2_100104 = c.fn->held_()[0]; const Value c2_100107 = c.fn->held_()[1];  Value p2_100121 = c[0]; 
return ({ const Value t254813 = q2_100104; ({ const Value t254814[] = {p2_100121, c2_100107}; invoke(t254813, NM(770), SITE(167296), t254814, uint32_t(2)); }); });
}
// function 161339
Value w19143(const Call& c) { (void)c;     Value k_100431 = c[0]; 
return listed({k_100431, listed({TX(16818), TX(3560)})});
}
// slips 161694
Value w19186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100554 = c[0]; 
Value l_100555 = (truthy(lengthOf(get(get(self, NM(614), SITE(168002)), NM(1944), SITE(168003)), SITE(168004))) ? get(get(self, NM(614), SITE(167996)), NM(1944), SITE(167997)) : (truthy(get(get(self, NM(768), SITE(168000)), NM(3682), SITE(168001))) ? listed({listed({Value((-9.0)), TX(16860), Value((-num(get(get(self, NM(768), SITE(167998)), NM(3682), SITE(167999)))))})}) : Value(array()))); Value n3_100556 = lengthOf(l_100555, SITE(168005)); double gap3_100557 = Jmin(0.185, ((G.WIDE13_5131 - 0.03) / Jmax(1.0, num(n3_100556)))); Value size2_100558 = ({ const Value t255787[] = {Value(({ double t255789 = (14.0 * Jmin(2.0, num(({ const Value t255788 = get(self, NM(2399), SITE(168006)); truthy(t255788) ? t255788 : Value(1.0); })))); (t255789 / num(get(self, NM(117), SITE(168007)))); })), Value(0.03), Value(0.042)}; call(G.clamp48_5126, undefined, t255787, uint32_t(3)); });
(void)({ const Value t255790 = l_100555; ({ const Value t255791[] = {Value(function(w19187, "", 2, {n3_100556, Value(gap3_100557), p_100554, size2_100558, self}, 2))}; invoke(t255790, NM(12), SITE(168008), t255791, uint32_t(1)); }); });
return undefined;
}
// cup 162144
Value w19248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100836 = c[0]; Value a2_100837 = c[1]; Value b_100838 = c[2]; Value lit6_100839 = c[3]; 
(void)({ const Value t256464 = p_100836; ({ const Value t256465[] = {a2_100837, b_100838, Value(function(w19249, "", 1, {b_100838, lit6_100839, self}, 2))}; invoke(t256464, NM(410), SITE(168440), t256465, uint32_t(3)); }); });
return undefined;
}
// back 162697
Value w19334(const Call& c) { Globals& G = *now_; (void)c;   const Value la_101144 = c.fn->held_()[0]; const Value lb_101145 = c.fn->held_()[1];  Value p_101151 = c[0]; Value w2_101152 = c[1]; Value h4_101153 = c[2]; 
return ({ const Value t257165[] = {p_101151, w2_101152, h4_101153, made(SHAPE(2654), {Value((num(w2_101152) * 0.62)), listed({listed({Value(1.0), Value((num(la_101144) * 0.45))}), listed({Value(2.0), add(add(la_101144, Value(3.6)), Value((Jmin(num(lb_101145), 4.0) * 0.5)))})}), listed({add(la_101144, Value(1.05))})})}; call(G.fore_5196, undefined, t257165, uint32_t(4)); });
}
// live 162996
Value w19379(const Call& c) { (void)c;      
return Value(0.0);
}
// curve5 163557
Value w19479(const Call& c) { (void)c;     Value p_101531 = c[0]; Value a2_101532 = c[1]; Value b_101533 = c[2]; Value c2_101534 = c[3]; Value d_101535 = c[4]; Value u_101536 = c[5]; Value v_101537 = c[6]; Value col_101538 = c[7]; Value w_101539 = c[8]; 
Value x_101540 = get(p_101531, NM(0), SITE(169232));
(void)({ const Value t258275 = x_101540; invoke(t258275, NM(141), SITE(169233), nullptr, uint32_t(0)); });
(void)({ const Value t258276 = x_101540; ({ const Value t258277[] = {a2_101532, b_101533}; invoke(t258276, NM(148), SITE(169234), t258277, uint32_t(2)); }); });
(void)({ const Value t258278 = x_101540; ({ const Value t258279[] = {c2_101534, d_101535, u_101536, v_101537}; invoke(t258278, NM(329), SITE(169235), t258279, uint32_t(4)); }); });
(void)({ const Value t258280 = col_101538; set(x_101540, NM(140), t258280, SITE(169236)); t258280; });
(void)({ const Value t258283 = ({ const Value t258281 = p_101531; ({ const Value t258282[] = {w_101539}; invoke(t258281, NM(30), SITE(169237), t258282, uint32_t(1)); }); }); set(x_101540, NM(144), t258283, SITE(169238)); t258283; });
(void)({ const Value t258284 = x_101540; invoke(t258284, NM(145), SITE(169239), nullptr, uint32_t(0)); });
return undefined;
}
// back 164689
Value w19646(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_102030 = c.fn->held_()[0];  Value p_102031 = c[0]; Value w_102032 = c[1]; Value h4_102033 = c[2]; 
(void)({ const Value t259606[] = {p_102031, w_102032, h4_102033, ({ Obj* t259607 = object(3); copyInto(t259607, G.NIGHTFIELD_5264); t259607->put(NM(2247), Value(0.9)); t259607->put(NM(2248), Value(0.26)); Value{t259607}; })}; call(G.strip3_5259, undefined, t259606, uint32_t(4)); });
(void)({ const Value t259608[] = {p_102031, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1016), {Value(!truthy(({ Value t259610; t259610 = ({ const Value t259612 = ({ const Value t259611 = get(q2_102030, NM(274), SITE(169828)); if (t259611.none()) goto L259609; get(t259611, NM(166), SITE(169829)); }); if (t259612.none()) goto L259609; get(t259612, NM(73), SITE(169830)); }); L259609: t259610; })))})}; call(G.rail2_5237, undefined, t259608, uint32_t(5)); });
(void)({ const Value t259613[] = {p_102031, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5239, undefined, t259613, uint32_t(4)); });
for (Walk t259614(listed({Value(3.0), Value(3.22)})); t259614.next();) { Value a2_102034 = t259614.now();
(void)({ const Value t259615[] = {p_102031, a2_102034, Value(0.0), Value(0.0)}; call(G.hole3_5247, undefined, t259615, uint32_t(4)); });
}
return undefined;
}
// function 165443
Value w19789(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102473 = c[0]; 
(void)({ const Value t260721 = p2_102473; ({ const Value t260722[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(3928), G.INK22_5224, Value(0.012), Value(0.003)}; invoke(t260721, NM(108), SITE(170346), t260722, uint32_t(8)); }); });
(void)({ const Value t260723 = p2_102473; ({ const Value t260724[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6065), G.INK22_5224, Value(0.004), Value(0.002)}; invoke(t260723, NM(108), SITE(170347), t260724, uint32_t(8)); }); });
(void)({ const Value t260725 = p2_102473; ({ const Value t260726[] = {TX(17289), Value(0.0), Value(0.06), Value(0.09), TX(17290)}; invoke(t260725, NM(104), SITE(170348), t260726, uint32_t(5)); }); });
return undefined;
}
// live 165763
Value w19855(const Call& c) { Globals& G = *now_; (void)c;     Value p_102678 = c[0]; Value t_102679 = c[1]; Value q3_102680 = c[2]; 
Value e_102681 = ({ Value t261195; t261195 = ({ const Value t261198 = ({ const Value t261197 = ({ const Value t261196 = get(q3_102680, NM(274), SITE(170565)); if (t261196.none()) goto L261194; get(t261196, NM(64), SITE(170566)); }); if (t261197.none()) goto L261194; get(t261197, NM(1934), SITE(170567)); }); if (t261198.none()) goto L261194; get(t261198, NM(65), SITE(170568)); }); L261194: t261195; }); bool car3_102682 = (!equal(e_102681, TX(2866)) && !equal(e_102681, TX(2382)));
(void)({ double t261204 = (num(({ const Value t261199[] = {q3_102680, Value(1.25)}; call(G.pit2_5270, undefined, t261199, uint32_t(2)); })) - (car3_102682 ? 0.08 : 0.02)); f5780(p_102678, TX(2437), 0.62, Value(t261204), 1.25, made(SHAPE(2760), {t_102679, TX(910), listed({Value(0.22), Value((-0.34))}), Value(function(w19856, "what", 2, {}, 2)), ({ const Value t261200 = q3_102680; ({ const Value t261201[] = {TX(2437), t_102679}; invoke(t261200, NM(2233), SITE(170569), t261201, uint32_t(2)); }); }), TX(4503), Value((truthy(get(q3_102680, NM(901), SITE(170570))) ? 1.2 : 0.6)), (truthy(({ const Value t261203 = get(q3_102680, NM(901), SITE(170571)); !truthy(t261203) ? t261203 : Value(less(({ const Value t261202[] = {q3_102680, t_102679}; call(G.now3_5272, undefined, t261202, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4488) : TX(26)), Value((truthy(get(q3_102680, NM(901), SITE(170572))) ? (-0.08) : 0.0))})); });
(void)({ const Value t261205[] = {p_102678, t_102679, Value(1.0), Value((num(({ const Value t261206[] = {q3_102680, Value(1.25)}; call(G.pit2_5270, undefined, t261206, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5190, undefined, t261205, uint32_t(5)); });
if (car3_102682) {
{
(void)({ const Value t261207 = p_102678; ({ const Value t261208[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_102680, NM(186), SITE(170573))) * 0.15)), TX(17589), G.INK22_5224, Value(0.0), Value(0.004)}; invoke(t261207, NM(108), SITE(170574), t261208, uint32_t(8)); }); });
(void)({ const Value t261209 = p_102678; ({ const Value t261210[] = {Value((-0.1)), Value(((num(get(q3_102680, NM(186), SITE(170575))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4336), Value(0.0)}; invoke(t261209, NM(108), SITE(170576), t261210, uint32_t(6)); }); });
(void)({ const Value t261211 = p_102678; ({ const Value t261212[] = {Value((-0.1)), Value((num(get(q3_102680, NM(186), SITE(170577))) - 0.05)), Value(2.0), Value(0.2), TX(17589), G.INK22_5224, Value(0.0), Value(0.004)}; invoke(t261211, NM(108), SITE(170578), t261212, uint32_t(8)); }); });
}
}
return undefined;
}
// num4 166195
Value w19921(const Call& c) { (void)c;     Value x_102838 = c[0]; 
return Value(num(({ const Value t261755 = x_102838; ({ const Value t261756[] = {regex(TX(25), "g"), TX(26)}; invoke(t261755, NM(1516), SITE(171137), t261756, uint32_t(2)); }); })));
}
// function 166198
Value w19925(const Call& c) { (void)c;     Value __102844 = c[0]; Value n3_102845 = c[1]; 
return glue({Value(Jround((num(n3_102845) / 2.54))), TX(17729)});
}
// back 166351
Value w19955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(489), SITE(171307)), NM(81), SITE(171308)))) {
{
(void)({ const Value t261940 = get(self, NM(489), SITE(171309)); invoke(t261940, NM(814), SITE(171310), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2295), SITE(171311)), NM(81), SITE(171312)))) {
return ({ const Value t261941 = get(self, NM(2295), SITE(171313)); invoke(t261941, NM(513), SITE(171314), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t261943 = !truthy(get(self, NM(64), SITE(171315))); !t261943 ? Value(t261943) : ({ const Value t261942 = get(self, NM(3902), SITE(171316)); invoke(t261942, NM(3906), SITE(171317), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_102879 = ({ const Value t261944 = get(self, NM(298), SITE(171318)); ({ const Value t261945[] = {TX(17747)}; invoke(t261944, NM(2324), SITE(171319), t261945, uint32_t(1)); }); });
(void)({ Value t261947; t261947 = ({ const Value t261948 = b_102879; if (t261948.none()) goto L261946; invoke(t261948, NM(3904), SITE(171320), nullptr, uint32_t(0)); }); L261946: t261947; });
return Value(!!truthy(b_102879));
}
// next2 167912
Value w20219(const Call& c) { Globals& G = *now_; (void)c;     Value d_103317 = c[0]; 
if (truthy(get(G.S36_5332, NM(2253), SITE(173260)))) {
return undefined;
}
Value l_103318 = ({ const Value t263846[] = {call(G.garageCars_5312, undefined, nullptr, uint32_t(0)), ({ const Value t263847 = G.store4_4149; ({ const Value t263848[] = {TX(13631), TX(2607)}; invoke(t263847, NM(159), SITE(173261), t263848, uint32_t(2)); }); })}; call(G.row4_4138, undefined, t263846, uint32_t(2)); });
(void)({ Value t263854 = G.S36_5332; ({ const Value t263853 = element(l_103318, ({ Value t263852 = ({ Value t263851 = add(({ const Value t263849 = l_103318; ({ const Value t263850[] = {get(G.S36_5332, NM(92), SITE(173262))}; invoke(t263849, NM(334), SITE(173263), t263850, uint32_t(1)); }); }), d_103317); add(t263851, lengthOf(l_103318, SITE(173264))); }); Jmod(num(t263852), num(lengthOf(l_103318, SITE(173265)))); })); set(t263854, NM(92), t263853, SITE(173266)); t263853; }); });
(void)f5812(undefined);
return undefined;
}
// sky 168248
Value w20296(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_103409 = get(G.tour_5510, NM(162), SITE(173646)); bool own8_103410 = ({ Value t264222 = get(q2_103409, NM(389), SITE(173647)); equal(t264222, Value(G.MINE_1287)); });
return glue({(truthy(({ Value t264224; t264224 = get(({ const Value t264225 = get(G.tour_5510, NM(101), SITE(173648)); if (t264225.none()) goto L264223; get(t264225, NM(63), SITE(173649)); }), NM(829), SITE(173650)); L264223: t264224; })) ? TX(18115) : TX(26)), ({ const Value t264226[] = {TX(18119), TX(18120), G.HOURS2_4332, get(q2_103409, NM(82), SITE(173651)), TX(18207)}; call(G.ask_5475, undefined, t264226, uint32_t(5)); }), (looseEqual(get(G.tour_5510, NM(82), SITE(173654)), null) ? TX(26) : ({ const Value t264227[] = {TX(18208), TX(18209), Value(num(({ const Value t264228 = Value(Jmod(num(get(G.tour_5510, NM(82), SITE(173652))), 24.0)); ({ const Value t264229[] = {Value(1.0)}; invoke(t264228, NM(157), SITE(173653), t264229, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide2_5479, undefined, t264227, uint32_t(4)); })), ({ const Value t264230[] = {TX(18210), TX(18211), G.PACES_4333, get(q2_103409, NM(460), SITE(173655))}; call(G.ask_5475, undefined, t264230, uint32_t(4)); }), ({ const Value t264231[] = {TX(18116), TX(18117), G.SKIES2_4334, get(q2_103409, NM(389), SITE(173656)), ({ const Value t264235 = ({ Value t264233; t264233 = ({ const Value t264234 = get(G.tour_5510, NM(2188), SITE(173657)); if (t264234.none()) goto L264232; get(t264234, NM(204), SITE(173658)); }); L264232: t264233; }); truthy(t264235) ? t264235 : TX(26); })}; call(G.ask_5475, undefined, t264231, uint32_t(5)); }), TX(18185), (own8_103410 ? glue({({ const Value t264236[] = {TX(18212), TX(18213), get(q2_103409, NM(828), SITE(173659)), Value(1.0)}; call(G.slide2_5479, undefined, t264236, uint32_t(4)); }), ({ const Value t264237[] = {TX(18214), TX(18215), get(q2_103409, NM(83), SITE(173660)), Value(1.0), TX(18216)}; call(G.slide2_5479, undefined, t264237, uint32_t(5)); }), ({ const Value t264238[] = {TX(18217), TX(18218), get(q2_103409, NM(1129), SITE(173661)), Value(1.0)}; call(G.slide2_5479, undefined, t264238, uint32_t(4)); }), ({ const Value t264239[] = {TX(18219), TX(18220), get(q2_103409, NM(245), SITE(173662)), Value(1.0)}; call(G.slide2_5479, undefined, t264239, uint32_t(4)); }), ({ const Value t264240[] = {TX(18221), TX(14001), get(q2_103409, NM(1163), SITE(173663)), Value(1.0)}; call(G.slide2_5479, undefined, t264240, uint32_t(4)); })}) : TX(18222)), TX(18185), ({ const Value t264241[] = {TX(18223), TX(18224), ({ const Value t264242 = G.KINDS__1289; ({ const Value t264243[] = {Value(function(w20297, "", 1, {}, 2))}; invoke(t264242, NM(41), SITE(173664), t264243, uint32_t(1)); }); }), get(q2_103409, NM(295), SITE(173665)), TX(18225)}; call(G.ask_5475, undefined, t264241, uint32_t(5)); }), ({ const Value t264244[] = {TX(18226), TX(18227), G.SEASONS_4335, get(q2_103409, NM(1330), SITE(173666)), TX(18228)}; call(G.ask_5475, undefined, t264244, uint32_t(5)); })});
}
// function 168316
Value w20333(const Call& c) { (void)c;   const Value o_103471 = c.fn->held_()[0];  Value k_103473 = c[0]; 
return listed({k_103473, element(o_103471, k_103473)});
}
// damage 168791
Value w20404(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t264872 = G.DAMAGE_3818; element(t264872, get(get(G.S36_5332, NM(2279), SITE(174206)), NM(1840), SITE(174207))); });
}
// function 168880
Value w20432(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t264969 = G.held5_5518; invoke(t264969, NM(161), SITE(174297), nullptr, uint32_t(0)); });
(void)({ const Value t264970[] = {Value(0.0)}; call(G.setGas_5382, undefined, t264970, uint32_t(1)); });
(void)({ const Value t264971[] = {Value(0.0)}; call(G.setBrake_5383, undefined, t264971, uint32_t(1)); });
(void)call(G.aUp_5423, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5433, undefined, nullptr, uint32_t(0));
(void)f5846(Value(false));
(void)({ const Value t264972[] = {Value(false)}; call(G.horn2_5404, undefined, t264972, uint32_t(1)); });
(void)call(G.lampUp_5408, undefined, nullptr, uint32_t(0));
return undefined;
}
// room7 168892
Value w20435(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet8_5466) ? G.shEl_5468 : (!truthy(get(({ const Value t264983[] = {TX(18504)}; call(G.__5305, undefined, t264983, uint32_t(1)); }), NM(933), SITE(174303))) ? ({ const Value t264978[] = {TX(18504)}; call(G.__5305, undefined, t264978, uint32_t(1)); }) : (!truthy(get(G.S36_5332, NM(2291), SITE(174302))) ? ({ const Value t264979[] = {TX(4860)}; call(G.__5305, undefined, t264979, uint32_t(1)); }) : (truthy(call(G.open9_5519, undefined, nullptr, uint32_t(0))) ? ({ const Value t264980[] = {TX(4612)}; call(G.__5305, undefined, t264980, uint32_t(1)); }) : (truthy(call(G.away2_5509, undefined, nullptr, uint32_t(0))) ? ({ const Value t264981[] = {(equal(get(G.S36_5332, NM(296), SITE(174301)), TX(185)) ? TX(4729) : TX(4730))}; call(G.__5305, undefined, t264981, uint32_t(1)); }) : ({ const Value t264982[] = {TX(4728)}; call(G.__5305, undefined, t264982, uint32_t(1)); }))))));
}
// function 169020
Value w20491(const Call& c) { (void)c;     Value b_103583 = c[0]; 
return get(get(b_103583, NM(2316), SITE(174400)), NM(900), SITE(174401));
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f16, "tune.js:8 shiftPoints"},
{(const void*)w49, "flow.js:11 function"},
{(const void*)w62, "shadows.js:18 function"},
{(const void*)f114, "germanykit.js:28 at14"},
{(const void*)f203, "alpsview.js:26 church"},
{(const void*)w263, "road.js:10 function"},
{(const void*)w265, "road.js:10 function"},
{(const void*)w348, "road.js:42 function"},
{(const void*)f388, "road.js:192 tempAt"},
{(const void*)w536, "figure.js:196 binoc"},
{(const void*)w595, "figure.js:203 pipe"},
{(const void*)w665, "wildkin.js:17 ring"},
{(const void*)w688, "wildkin.js:117 function"},
{(const void*)w817, "restplace.js:40 function"},
{(const void*)w830, "restplace.js:50 function"},
{(const void*)w892, "stationlocal.js:70 function"},
{(const void*)w894, "stationlocal.js:70 function"},
{(const void*)g932, "stationlocal.js:98 function"}, {(const void*)w932, "stationlocal.js:98 function"},
{(const void*)w956, "stationlocal.js:119 guest"},
{(const void*)w976, "stationlocal.js:123 function"},
{(const void*)g994, "stationlocal.js:131 function"}, {(const void*)w994, "stationlocal.js:131 function"},
{(const void*)g1018, "stationlocal.js:149 function"}, {(const void*)w1018, "stationlocal.js:149 function"},
{(const void*)g1025, "stationlocal.js:156 function"}, {(const void*)w1025, "stationlocal.js:156 function"},
{(const void*)w1081, "stationwild.js:24 function"},
{(const void*)g1090, "stationwild.js:30 function"}, {(const void*)w1090, "stationwild.js:30 function"},
{(const void*)w1092, "stationwild.js:30 function"},
{(const void*)w1093, "stationwild.js:30 function"},
{(const void*)w1110, "stationwild.js:39 function"},
{(const void*)g1163, "stationwild.js:58 function"}, {(const void*)w1163, "stationwild.js:58 function"},
{(const void*)w1174, "stationwild.js:61 function"},
{(const void*)w1175, "stationwild.js:61 function"},
{(const void*)f1197, "stationrest.js:14 back4"}, {(const void*)w1197, "stationrest.js:14 back4"},
{(const void*)g1285, "stationmoonrest.js:17 function"}, {(const void*)w1285, "stationmoonrest.js:17 function"},
{(const void*)f1343, "stationmoon.js:10 moon"},
{(const void*)w1387, "stationmoon.js:30 function"},
{(const void*)f1430, "stationway.js:42 beside2"},
{(const void*)f1458, "africabeasts.js:99 tail3"},
{(const void*)f1495, "bodylight.js:23 plate5"},
{(const void*)f1625, "carart.js:1411 ring6"},
{(const void*)f1632, "carart.js:1419 disc"},
{(const void*)w1735, "shopwrecks.js:56 function"},
{(const void*)f1758, "roadcut.js:35 at14"},
{(const void*)w1768, "roadcut.js:48 function"},
{(const void*)f1790, "roadpaint.js:16 col"},
{(const void*)f1828, "roadpaint.js:62 kindOf6"}, {(const void*)w1828, "roadpaint.js:62 kindOf6"},
{(const void*)w1841, "roadpaint.js:69 function"},
{(const void*)w1850, "roadpaint.js:74 function"},
{(const void*)f1926, "roadview.js:212 deg"}, {(const void*)w1926, "roadview.js:212 deg"},
{(const void*)f1937, "roadview.js:239 sea"},
{(const void*)f1978, "roadview.js:376 r"},
{(const void*)w2003, "roadview.js:423 function"},
{(const void*)w2129, "roadview.js:669 tone"},
{(const void*)f2136, "roadview.js:675 lobe2"},
{(const void*)w2260, "roadview.js:681 function"},
{(const void*)f2342, "nevadaview.js:109 over7"}, {(const void*)w2342, "nevadaview.js:109 over7"},
{(const void*)f2412, "nevadaland.js:86 roof4"},
{(const void*)w2504, "nevadacity.js:155 function"},
{(const void*)f2736, "asiaplaces.js:102 oldstreet"},
{(const void*)w2769, "africaplaces.js:48 function"},
{(const void*)f2813, "floridaview.js:76 coastline"},
{(const void*)f2825, "floridaview.js:100 r"},
{(const void*)w2864, "floridaview.js:343 function"},
{(const void*)w2925, "moonlock.js:42 has"},
{(const void*)w2970, "mooncity.js:38 function"},
{(const void*)f3004, "mooncity.js:95 cells3"}, {(const void*)w3004, "mooncity.js:95 cells3"},
{(const void*)w3106, "mooncity.js:193 function"},
{(const void*)f3193, "moonlockview.js:71 G15"},
{(const void*)w3218, "moonlockview.js:121 paint"},
{(const void*)f3287, "dreamview.js:172 sign4"},
{(const void*)f3329, "japankit.js:183 mist3"},
{(const void*)w3344, "japantokyo.js:51 function"},
{(const void*)w3373, "japantokyo.js:119 function"},
{(const void*)w3469, "japantowns.js:24 function"},
{(const void*)f3505, "japansights.js:58 zojo"}, {(const void*)w3505, "japansights.js:58 zojo"},
{(const void*)f3552, "japanlittles.js:22 robed2"},
{(const void*)f3563, "mould.js:9 watch2"},
{(const void*)w3568, "mould.js:14 moveTo"},
{(const void*)w3599, "coarse.js:28 function"},
{(const void*)f3624, "coarse.js:78 h4"},
{(const void*)f3629, "gallery.js:15 F6"},
{(const void*)f3671, "bridges.js:16 e"},
{(const void*)f3674, "bridges.js:29 pier"},
{(const void*)f3689, "bridges.js:42 P14"},
{(const void*)f3761, "sites.js:360 find"},
{(const void*)w3826, "form3.js:63 function"},
{(const void*)w3861, "form3.js:135 ring6"},
{(const void*)w3883, "form3.js:112 function"},
{(const void*)f3901, "form3.js:117 edge5"},
{(const void*)f3972, "houses.js:43 T4"},
{(const void*)f4188, "skin.js:18 full"},
{(const void*)f4204, "skin.js:28 big3"},
{(const void*)f4312, "solid.js:71 sheetOf2"},
{(const void*)w4535, "crash.js:129 P14"},
{(const void*)f4558, "order.js:10 up6"},
{(const void*)w4574, "ground.js:26 function"},
{(const void*)w4735, "builder.js:135 function"},
{(const void*)f4793, "career.js:186 makeCar"}, {(const void*)w4793, "career.js:186 makeCar"},
{(const void*)w4846, "career.js:394 function"},
{(const void*)w5264, "shopdrive.js:47 function"},
{(const void*)f5290, "shophome.js:53 hang2"},
{(const void*)w5385, "shopshed.js:138 function"},
{(const void*)w5469, "shopshed.js:254 function"},
{(const void*)w5498, "shopshed.js:272 function"},
{(const void*)w5513, "shopshed.js:285 at"},
{(const void*)f5665, "shopvoice.js:18 impulse"},
{(const void*)w5843, "main.js:204 function"},
{(const void*)w5935, "report.js:41 function"},
{(const void*)w6034, "tune.js:20 function"},
{(const void*)w6064, "draw.js:106 channels"},
{(const void*)w6084, "draw.js:153 still"},
{(const void*)w6098, "draw.js:164 function"},
{(const void*)w6325, "swaps.js:8 engineOf"},
{(const void*)w6356, "dials.js:69 function"},
{(const void*)w6452, "dials.js:291 live"},
{(const void*)w6460, "dials.js:310 back"},
{(const void*)w6483, "dials.js:343 q2"},
{(const void*)w6497, "dials.js:361 function"},
{(const void*)w6533, "dials.js:396 function"},
{(const void*)w6700, "germanyview.js:69 stall"},
{(const void*)w6728, "germanyview.js:99 function"},
{(const void*)w6786, "germanydom.js:42 function"},
{(const void*)w6817, "germanydom.js:101 day"},
{(const void*)w6865, "alpsview.js:72 function"},
{(const void*)w6876, "alpsview.js:79 function"},
{(const void*)w7182, "germanylittles.js:101 plough"},
{(const void*)w7264, "roadcars.js:132 hexOf"},
{(const void*)w7314, "roadfast.js:24 function"},
{(const void*)w7324, "roadfast.js:50 function"},
{(const void*)f7348, "roadfast.js:81 reach6"},
{(const void*)w7448, "roadhand.js:37 plan"},
{(const void*)w7460, "roadhand.js:63 late"},
{(const void*)w7541, "figure.js:23 drink"},
{(const void*)w7547, "figure.js:29 sneeze"},
{(const void*)w7834, "roadstop.js:47 glow"},
{(const void*)w7881, "roadstop.js:159 function"},
{(const void*)g7977, "stationplays.js:75 function"}, {(const void*)w7977, "stationplays.js:75 function"},
{(const void*)g7987, "stationplays.js:83 function"}, {(const void*)w7987, "stationplays.js:83 function"},
{(const void*)g8016, "stationplays.js:101 function"}, {(const void*)w8016, "stationplays.js:101 function"},
{(const void*)g8116, "stationlife.js:104 car"}, {(const void*)w8116, "stationlife.js:104 car"},
{(const void*)w8347, "roadherd.js:29 step"},
{(const void*)w8429, "carart.js:1212 make3"},
{(const void*)w8494, "shopthings.js:1 bottles"},
{(const void*)w8560, "roadage.js:53 function"},
{(const void*)w8623, "roadage.js:134 dab"},
{(const void*)w8639, "roadage.js:156 bumps"},
{(const void*)w8656, "cloudpaint.js:24 function"},
{(const void*)w8825, "wild.js:92 function"},
{(const void*)w8836, "wild.js:118 pieces"},
{(const void*)w8841, "wild.js:130 wiper"},
{(const void*)w8929, "shopthings.js:16 P22"},
{(const void*)w9063, "shopwrecks.js:83 plan"},
{(const void*)w9106, "roaddust.js:28 put6"},
{(const void*)w9179, "shelter.js:11 den"},
{(const void*)w9241, "roadview.js:145 spread"},
{(const void*)w9260, "alpssights.js:24 function"},
{(const void*)w9294, "alpssights.js:80 twincastles"},
{(const void*)f9332, "alpsvillage.js:18 X"}, {(const void*)w9332, "alpsvillage.js:18 X"},
{(const void*)w9362, "alpsvillage.js:80 squares2"},
{(const void*)w9473, "alpslittles.js:51 milkbench"},
{(const void*)w9573, "nevadaview.js:90 sunSide"},
{(const void*)w9779, "nevadaregions.js:37 function"},
{(const void*)w9861, "nevadasights.js:57 tradepost"},
{(const void*)w9908, "nevadasights.js:114 function"},
{(const void*)w9986, "nevadalittles.js:35 streamliner"},
{(const void*)f10012, "nevadalittles.js:75 h4"},
{(const void*)w10041, "nevadalittles.js:109 function"},
{(const void*)w10069, "nevadalittles.js:138 function"},
{(const void*)w10114, "nevadacity.js:8 cars3"},
{(const void*)w10250, "africaplants.js:32 karoobush"},
{(const void*)w10466, "africaview.js:160 function"},
{(const void*)w10484, "stalls.js:18 function"},
{(const void*)w10493, "stalls.js:22 function"},
{(const void*)w10496, "stalls.js:23 function"},
{(const void*)w10506, "africamarket.js:6 function"},
{(const void*)w10526, "africamarket.js:23 function"},
{(const void*)w10589, "asiaview.js:21 sunSide2"},
{(const void*)w10614, "asiaview.js:53 areca"},
{(const void*)w10617, "asiaview.js:53 jungle"},
{(const void*)w10691, "asiaview.js:311 petrol"},
{(const void*)w10832, "asiaplaces.js:225 horsemen"},
{(const void*)w11027, "africa.js:117 dry"},
{(const void*)w11086, "asiabazaar.js:40 room3"},
{(const void*)w11221, "floridaview.js:154 bannerplane"},
{(const void*)w11283, "floridaview.js:226 function"},
{(const void*)w11425, "floridaplaces.js:179 posthouses"},
{(const void*)f11444, "floridaplaces.js:197 ring6"},
{(const void*)w11457, "floridaplaces.js:209 function"},
{(const void*)w11562, "floridacity.js:42 terrace3"},
{(const void*)w11598, "florida.js:46 function"},
{(const void*)w11916, "moonlockview.js:10 tone"},
{(const void*)w12034, "dreamview.js:15 hx6"},
{(const void*)w12049, "dreamview.js:103 r"},
{(const void*)w12164, "japankit.js:82 function"},
{(const void*)w12165, "japankit.js:84 noren"},
{(const void*)w12281, "japansights.js:78 quay3"},
{(const void*)w12325, "japanplaces.js:57 campers"},
{(const void*)w12342, "japanplaces.js:74 function"},
{(const void*)w12354, "japanplaces.js:84 monkeybath"},
{(const void*)w12428, "japanlittles.js:80 pilgrims"},
{(const void*)w12480, "japanlittles.js:131 deerpark"},
{(const void*)w12506, "japancars.js:5 add8"},
{(const void*)w12526, "japanview.js:37 behind"},
{(const void*)w12584, "track.js:28 get"},
{(const void*)w12628, "stamps.js:69 function"},
{(const void*)w12678, "rails.js:73 wagon"},
{(const void*)w12708, "sites.js:15 function"},
{(const void*)w12802, "sites.js:140 function"},
{(const void*)w12817, "sites.js:148 cart"},
{(const void*)w12832, "sites.js:184 build"},
{(const void*)w12899, "backs.js:10 europe"},
{(const void*)w12952, "moon.js:26 function"},
{(const void*)w13029, "moon.js:98 lock"},
{(const void*)w13035, "moon.js:100 function"},
{(const void*)f13056, "moon.js:118 sub2"},
{(const void*)f13058, "moon.js:118 one8"},
{(const void*)f13095, "moon.js:143 at14"}, {(const void*)w13095, "moon.js:143 at14"},
{(const void*)w13157, "moon.js:162 function"},
{(const void*)w13351, "scene.js:9 mixc8"},
{(const void*)w13363, "scene.js:28 now"},
{(const void*)w13420, "scene.js:90 function"},
{(const void*)w13541, "scene.js:200 function"},
{(const void*)f13596, "scene.js:273 u"}, {(const void*)w13596, "scene.js:273 u"},
{(const void*)f13599, "scene.js:275 at14"},
{(const void*)w13782, "traffic.js:217 back"},
{(const void*)w13814, "traffic.js:267 first"},
{(const void*)w13851, "traffic.js:312 back"},
{(const void*)w13890, "traffic.js:401 back"},
{(const void*)w13973, "traffic.js:534 leg"},
{(const void*)w14047, "traffic.js:654 nose"},
{(const void*)w14150, "v12.js:69 dash"},
{(const void*)f14151, "v12.js:70 vent5"},
{(const void*)w14157, "young.js:6 function"},
{(const void*)w14399, "icons.js:521 rear"},
{(const void*)w14415, "icons.js:716 draw"},
{(const void*)f14420, "cars3.js:18 c2"},
{(const void*)f14462, "cars3.js:381 q2"},
{(const void*)w14518, "groupc.js:5 bulb"},
{(const void*)w14526, "groupc.js:53 bonnet"},
{(const void*)w14531, "groupc.js:116 bonnet"},
{(const void*)w14654, "out.js:42 warbird"},
{(const void*)w14756, "moonview.js:5 sh2"},
{(const void*)f14797, "moonview.js:89 quad2"},
{(const void*)w14815, "yard.js:8 step"},
{(const void*)w14816, "yard.js:15 spotOf"},
{(const void*)w14845, "others.js:40 function"},
{(const void*)w14990, "clocks.js:34 pump"},
{(const void*)w15109, "room.js:39 ground"},
{(const void*)w15205, "cars2.js:2 speaker4"},
{(const void*)w15264, "glass.js:17 draw"},
{(const void*)w15457, "scene.js:613 bits"},
{(const void*)w15635, "garage.js:13 function"},
{(const void*)w15708, "crowd.js:56 smile"},
{(const void*)w15747, "crowd.js:217 function"},
{(const void*)w15757, "crowd.js:231 function"},
{(const void*)w15770, "crowd.js:250 quiet"},
{(const void*)w15795, "crowd.js:287 fade"},
{(const void*)w15863, "surroundlife.js:65 function"},
{(const void*)w15935, "surroundlife.js:141 function"},
{(const void*)w15975, "surroundlife.js:183 function"},
{(const void*)w15976, "surroundlife.js:184 function"},
{(const void*)w15984, "surroundlife.js:193 function"},
{(const void*)w16134, "surround.js:139 function"},
{(const void*)w16141, "surround.js:147 function"},
{(const void*)w16216, "surround.js:231 old3"},
{(const void*)w16316, "station.js:142 function"},
{(const void*)w16397, "announcer.js:21 options"},
{(const void*)w16481, "announcer.js:115 way"},
{(const void*)w16514, "stage.js:81 room"},
{(const void*)w16566, "venue.js:34 roofed"},
{(const void*)w16639, "venue.js:136 storeys"},
{(const void*)f16648, "venue.js:149 Y"},
{(const void*)w16696, "roadaid.js:11 clear"},
{(const void*)w16720, "tour.js:33 open"},
{(const void*)w16756, "tour.js:97 note2"},
{(const void*)f16792, "tour.js:194 put6"},
{(const void*)f16851, "pad.js:59 on13"},
{(const void*)w16930, "story.js:127 lines"},
{(const void*)w16997, "story.js:257 then"},
{(const void*)w17066, "story.js:368 then"},
{(const void*)w17278, "career.js:430 few"},
{(const void*)w17356, "career.js:473 text"},
{(const void*)w17396, "career.js:532 finance"},
{(const void*)w17546, "career.js:907 function"},
{(const void*)w17625, "career.js:967 paint"},
{(const void*)w17631, "career.js:972 function"},
{(const void*)w17733, "careerrun.js:111 quiet"},
{(const void*)w17882, "shopollie.js:1 fits"},
{(const void*)w17920, "shopollie.js:30 stove"},
{(const void*)w17933, "shopollie.js:43 function"},
{(const void*)w18020, "shopollie.js:178 at"},
{(const void*)w18022, "shopollie.js:178 function"},
{(const void*)w18088, "shophome.js:1 still"},
{(const void*)w18169, "shophome.js:30 function"},
{(const void*)w18204, "shophome.js:91 function"},
{(const void*)w18216, "shophome.js:96 function"},
{(const void*)w18293, "shopshed.js:5 extras"},
{(const void*)f18421, "shoppaint.js:22 z"},
{(const void*)w18498, "shoplife.js:30 function"},
{(const void*)w18597, "shopvoice.js:41 function"},
{(const void*)w18688, "shop.js:48 function"},
{(const void*)w18791, "shopview.js:31 function"},
{(const void*)w19078, "firstevening.js:126 function"},
{(const void*)w19143, "tin.js:12 function"},
{(const void*)w19186, "tin.js:94 slips"},
{(const void*)w19248, "lastweek.js:92 cup"},
{(const void*)w19334, "weekcard.js:106 back"},
{(const void*)w19379, "weekcard.js:137 live"},
{(const void*)w19479, "storynear.js:23 curve5"},
{(const void*)w19646, "storyart.js:122 back"},
{(const void*)w19789, "storyart.js:188 function"},
{(const void*)w19855, "storyart.js:212 live"},
{(const void*)w19921, "careerview.js:11 num4"},
{(const void*)w19925, "careerview.js:12 function"},
{(const void*)w19955, "careerview.js:80 back"},
{(const void*)w20219, "main.js:249 next2"},
{(const void*)w20296, "main.js:319 sky"},
{(const void*)w20333, "main.js:351 function"},
{(const void*)w20404, "main.js:421 damage"},
{(const void*)w20432, "main.js:435 function"},
{(const void*)w20435, "main.js:438 room7"},
{(const void*)w20491, "main.js:454 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
