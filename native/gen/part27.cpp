#include "game.hpp"
// function 7985
Value w68(const Call& c) { (void)c;   const Value D9_6930 = c.fn->held_()[0]; const Value ground4_6933 = c.fn->held_()[1]; const Value o_6932 = c.fn->held_()[2]; const Value z_6934 = c.fn->held_()[3]; const double high4_6942 = num(c.fn->held_()[4]); const Value prof_6937 = c.fn->held_()[5]; const double near13_6938 = num(c.fn->held_()[6]); const double reach6_6939 = num(c.fn->held_()[7]); const Value q2_6941 = c.fn->held_()[8]; const double k_6940 = num(c.fn->held_()[9]); const Value S37_6931 = c.fn->held_()[10];  Value e_6947 = c[0]; 
return ({ Value t628 = get(o_6932, NM(90), SITE(530)); Value t629 = get(o_6932, NM(186), SITE(531)); double t630 = ((num(e_6947) * num(get(S37_6931, NM(172), SITE(532)))) * 0.5); f64(D9_6930, ground4_6933, t628, t629, z_6934, high4_6942, prof_6937, near13_6938, reach6_6939, q2_6941, k_6940, t630, ((num(e_6947) * num(get(S37_6931, NM(173), SITE(533)))) / 2.0)); });
}
// col 8309
Value f95(Value q2_7195, Value mat5_7184) { 
return (equal(Value(kindOf(q2_7195)), TX(88)) ? q2_7195 : ({ const Value t913[] = {q2_7195}; call(mat5_7184, undefined, t913, uint32_t(1)); }));
}
Value w95(const Call& c) { (void)c; const Value mat5_7184 = c.fn->held_()[0]; return Value(f95(c[0], mat5_7184)); }
// function 10042
Value w173(const Call& c) { (void)c;     Value v_7916 = c[0]; Value e_7917 = c[1]; 
return Value((num(v_7916) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_7917))));
}
// function 10081
Value w176(const Call& c) { (void)c;   const Value d_7918 = c.fn->held_()[0];  Value v_7942 = c[0]; 
return Value((num(v_7942) * (truthy(d_7918) ? 0.8 : 0.98)));
}
// church 11269
Value f203(Value K_8158, Value x_8159, Value y_8160, Value m3_8161, Value o_8162) { Globals& G = *now_; 
const Value t2810 = K_8158; needObject(t2810); Value c2_8163 = get(t2810, NM(110), SITE(1822)); Value css11_8164 = get(t2810, NM(198), SITE(1823)); Value mixc14_8165 = get(t2810, NM(199), SITE(1824)); Value L2_8166 = get(t2810, NM(154), SITE(1825)); Value mat5_8168 = ({ const Value t2812 = get(o_8162, NM(206), SITE(1826)); truthy(t2812) ? t2812 : ({ const Value t2811[] = {K_8158}; call(G.near2_427, undefined, t2811, uint32_t(1)); }); }); Value fl_8169 = ({ const Value t2813 = L2_8166; ({ const Value t2814[] = {f204(12.0, o_8162)}; invoke(t2813, NM(232), SITE(1827), t2814, uint32_t(1)); }); }); Value wall4_8170 = ({ const Value t2815[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_8168, undefined, t2815, uint32_t(1)); }); double top2_8171 = (15.0 + (5.0 * num(f204(1.0, o_8162)))); double w_8172 = 4.4; Value onion2_8173 = ({ const Value t2816 = get(o_8162, NM(339), SITE(1828)); !t2816.none() ? t2816 : Value(less(f204(2.0, o_8162), Value(0.5), 0)); }); Value cap3_8174 = ({ const Value t2817[] = {(truthy(onion2_8173) ? (less(f204(3.0, o_8162), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_8168, undefined, t2817, uint32_t(1)); }); Value ink_8177 = ({ const Value t2818 = get(o_8162, NM(205), SITE(1829)); truthy(t2818) ? t2818 : get(K_8158, NM(205), SITE(1830)); }); bool snow2_8178 = less(get(K_8158, NM(307), SITE(1831)), Value(0.3), 1);
(void)({ const Value t2819 = ink_8177; set(c2_8163, NM(140), t2819, SITE(1832)); t2819; });
(void)({ const double t2820 = (less(m3_8161, Value(2.5), 1) ? 1.0 : 0.7); set(c2_8163, NM(144), Value(t2820), SITE(1833)); t2820; });

(void)({ const Value t2821 = c2_8163; invoke(t2821, NM(141), SITE(1834), nullptr, uint32_t(0)); });
(void)({ const Value t2822 = c2_8163; ({ const Value t2823[] = {f205((w_8172 - 0.3), x_8159, m3_8161), Value(f206(6.4, y_8160, m3_8161)), Value((15.0 * num(m3_8161))), Value((6.8 * num(m3_8161)))}; invoke(t2822, NM(235), SITE(1835), t2823, uint32_t(4)); }); });
(void)f207(wall4_8170, c2_8163, wall4_8170, fl_8169, css11_8164);
(void)({ const Value t2824 = c2_8163; invoke(t2824, NM(141), SITE(1836), nullptr, uint32_t(0)); });
(void)({ const Value t2825 = c2_8163; ({ const Value t2826[] = {f205((w_8172 - 0.4), x_8159, m3_8161), Value(f206(6.2, y_8160, m3_8161))}; invoke(t2825, NM(148), SITE(1837), t2826, uint32_t(2)); }); });
(void)({ const Value t2827 = c2_8163; ({ const Value t2828[] = {f205(w_8172, x_8159, m3_8161), Value(f206(11.4, y_8160, m3_8161))}; invoke(t2827, NM(147), SITE(1838), t2828, uint32_t(2)); }); });
(void)({ const Value t2829 = c2_8163; ({ const Value t2830[] = {f205((w_8172 + 13.0), x_8159, m3_8161), Value(f206(11.4, y_8160, m3_8161))}; invoke(t2829, NM(147), SITE(1839), t2830, uint32_t(2)); }); });
(void)({ const Value t2831 = c2_8163; ({ const Value t2832[] = {f205((w_8172 + 15.4), x_8159, m3_8161), Value(f206(6.2, y_8160, m3_8161))}; invoke(t2831, NM(147), SITE(1840), t2832, uint32_t(2)); }); });
(void)f207((snow2_8178 ? ({ const Value t2833[] = {({ const Value t2834[] = {get(L2_8166, NM(63), SITE(1841)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L2_8166, NM(231), SITE(1842))))))}; call(mixc14_8165, undefined, t2834, uint32_t(3)); })}; call(css11_8164, undefined, t2833, uint32_t(1)); }) : ({ const Value t2835[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_8168, undefined, t2835, uint32_t(1)); })), c2_8163, wall4_8170, fl_8169, css11_8164);
if (less(m3_8161, Value(0.8), 1)) {
{
(void)({ const Value t2843 = ({ const Value t2836[] = {({ const Value t2837[] = {({ const Value t2838[] = {({ const Value t2839 = L2_8166; ({ const Value t2840[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t2839, NM(237), SITE(1843), t2840, uint32_t(1)); }); }), get(L2_8166, NM(63), SITE(1844)), Value(0.3)}; call(mixc14_8165, undefined, t2838, uint32_t(3)); }), G.WARM5_422, Value((0.7 * num(({ const Value t2841 = L2_8166; ({ const Value t2842[] = {f204(13.0, o_8162), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t2841, NM(81), SITE(1845), t2842, uint32_t(4)); }); }))))}; call(mixc14_8165, undefined, t2837, uint32_t(3)); })}; call(css11_8164, undefined, t2836, uint32_t(1)); }); set(c2_8163, NM(49), t2843, SITE(1846)); t2843; });
{ double e_8185 = 0.0;
for (; (e_8185 < 4.0); (e_8185 = (e_8185 + 1.0))) {
{
(void)({ const Value t2845 = c2_8163; invoke(t2845, NM(141), SITE(1847), nullptr, uint32_t(0)); });
(void)({ const Value t2846 = c2_8163; ({ const Value t2847[] = {f205(((w_8172 + 2.0) + (e_8185 * 3.2)), x_8159, m3_8161), Value(f206(4.0, y_8160, m3_8161)), Value((0.9 * num(m3_8161))), Value((2.4 * num(m3_8161)))}; invoke(t2846, NM(235), SITE(1848), t2847, uint32_t(4)); }); });
(void)({ const Value t2848 = c2_8163; ({ const Value t2849[] = {f205(((w_8172 + 2.45) + (e_8185 * 3.2)), x_8159, m3_8161), Value(f206(4.0, y_8160, m3_8161)), Value((0.45 * num(m3_8161))), Value(M_PI), Value(0.0)}; invoke(t2848, NM(158), SITE(1849), t2849, uint32_t(5)); }); });
(void)({ const Value t2850 = c2_8163; invoke(t2850, NM(143), SITE(1850), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t2851 = c2_8163; invoke(t2851, NM(141), SITE(1851), nullptr, uint32_t(0)); });
(void)({ const Value t2852 = c2_8163; ({ const Value t2853[] = {f205(0.0, x_8159, m3_8161), Value(f206(top2_8171, y_8160, m3_8161)), Value((w_8172 * num(m3_8161))), Value(((top2_8171 + 0.4) * num(m3_8161)))}; invoke(t2852, NM(235), SITE(1852), t2853, uint32_t(4)); }); });
(void)f207(wall4_8170, c2_8163, wall4_8170, fl_8169, css11_8164);
(void)({ const Value t2854 = c2_8163; invoke(t2854, NM(141), SITE(1853), nullptr, uint32_t(0)); });
if (truthy(onion2_8173)) {
{
(void)({ const Value t2855 = c2_8163; ({ const Value t2856[] = {f205((-0.4), x_8159, m3_8161), Value(f206(top2_8171, y_8160, m3_8161))}; invoke(t2855, NM(148), SITE(1854), t2856, uint32_t(2)); }); });
(void)({ const Value t2857 = c2_8163; ({ const Value t2858[] = {f205((w_8172 + 0.4), x_8159, m3_8161), Value(f206(top2_8171, y_8160, m3_8161))}; invoke(t2857, NM(147), SITE(1855), t2858, uint32_t(2)); }); });
(void)({ const Value t2859 = c2_8163; ({ const Value t2860[] = {f205((w_8172 - 0.3), x_8159, m3_8161), Value(f206((top2_8171 + 0.8), y_8160, m3_8161))}; invoke(t2859, NM(147), SITE(1856), t2860, uint32_t(2)); }); });
(void)({ const Value t2861 = c2_8163; ({ const Value t2862[] = {f205((w_8172 + 1.2), x_8159, m3_8161), Value(f206((top2_8171 + 2.6), y_8160, m3_8161)), f205((w_8172 - 0.2), x_8159, m3_8161), Value(f206((top2_8171 + 4.0), y_8160, m3_8161)), f205(((w_8172 / 2.0) + 0.45), x_8159, m3_8161), Value(f206((top2_8171 + 4.9), y_8160, m3_8161))}; invoke(t2861, NM(340), SITE(1857), t2862, uint32_t(6)); }); });
(void)({ const Value t2863 = c2_8163; ({ const Value t2864[] = {f205(((w_8172 / 2.0) + 0.5), x_8159, m3_8161), Value(f206((top2_8171 + 6.0), y_8160, m3_8161))}; invoke(t2863, NM(147), SITE(1858), t2864, uint32_t(2)); }); });
(void)({ const Value t2865 = c2_8163; ({ const Value t2866[] = {f205(((w_8172 / 2.0) + 1.0), x_8159, m3_8161), Value(f206((top2_8171 + 6.8), y_8160, m3_8161)), f205(((w_8172 / 2.0) + 0.3), x_8159, m3_8161), Value(f206((top2_8171 + 7.4), y_8160, m3_8161)), f205((w_8172 / 2.0), x_8159, m3_8161), Value(f206((top2_8171 + 9.2), y_8160, m3_8161))}; invoke(t2865, NM(340), SITE(1859), t2866, uint32_t(6)); }); });
(void)({ const Value t2867 = c2_8163; ({ const Value t2868[] = {f205(((w_8172 / 2.0) - 0.3), x_8159, m3_8161), Value(f206((top2_8171 + 7.4), y_8160, m3_8161)), f205(((w_8172 / 2.0) - 1.0), x_8159, m3_8161), Value(f206((top2_8171 + 6.8), y_8160, m3_8161)), f205(((w_8172 / 2.0) - 0.5), x_8159, m3_8161), Value(f206((top2_8171 + 6.0), y_8160, m3_8161))}; invoke(t2867, NM(340), SITE(1860), t2868, uint32_t(6)); }); });
(void)({ const Value t2869 = c2_8163; ({ const Value t2870[] = {f205(((w_8172 / 2.0) - 0.45), x_8159, m3_8161), Value(f206((top2_8171 + 4.9), y_8160, m3_8161))}; invoke(t2869, NM(147), SITE(1861), t2870, uint32_t(2)); }); });
(void)({ const Value t2871 = c2_8163; ({ const Value t2872[] = {f205(0.2, x_8159, m3_8161), Value(f206((top2_8171 + 4.0), y_8160, m3_8161)), f205((-1.2), x_8159, m3_8161), Value(f206((top2_8171 + 2.6), y_8160, m3_8161)), f205(0.3, x_8159, m3_8161), Value(f206((top2_8171 + 0.8), y_8160, m3_8161))}; invoke(t2871, NM(340), SITE(1862), t2872, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t2873 = c2_8163; ({ const Value t2874[] = {f205((-0.5), x_8159, m3_8161), Value(f206(top2_8171, y_8160, m3_8161))}; invoke(t2873, NM(148), SITE(1863), t2874, uint32_t(2)); }); });
(void)({ const Value t2875 = c2_8163; ({ const Value t2876[] = {f205((w_8172 / 2.0), x_8159, m3_8161), Value(f206(((top2_8171 + 12.0) + (5.0 * num(f204(4.0, o_8162)))), y_8160, m3_8161))}; invoke(t2875, NM(147), SITE(1864), t2876, uint32_t(2)); }); });
(void)({ const Value t2877 = c2_8163; ({ const Value t2878[] = {f205((w_8172 + 0.5), x_8159, m3_8161), Value(f206(top2_8171, y_8160, m3_8161))}; invoke(t2877, NM(147), SITE(1865), t2878, uint32_t(2)); }); });
}
}
(void)f207(cap3_8174, c2_8163, wall4_8170, fl_8169, css11_8164);
double tip2_8180 = (truthy(onion2_8173) ? (top2_8171 + 9.2) : ((top2_8171 + 12.0) + (5.0 * num(f204(4.0, o_8162)))));
(void)({ const Value t2879 = c2_8163; invoke(t2879, NM(141), SITE(1866), nullptr, uint32_t(0)); });
(void)({ const Value t2880 = c2_8163; ({ const Value t2881[] = {f205((w_8172 / 2.0), x_8159, m3_8161), Value(f206(tip2_8180, y_8160, m3_8161))}; invoke(t2880, NM(148), SITE(1867), t2881, uint32_t(2)); }); });
(void)({ const Value t2882 = c2_8163; ({ const Value t2883[] = {f205((w_8172 / 2.0), x_8159, m3_8161), Value(f206((tip2_8180 + 1.7), y_8160, m3_8161))}; invoke(t2882, NM(147), SITE(1868), t2883, uint32_t(2)); }); });
if (less(m3_8161, Value(1.2), 1)) {
{
(void)({ const Value t2884 = c2_8163; ({ const Value t2885[] = {f205(((w_8172 / 2.0) - 0.5), x_8159, m3_8161), Value(f206((tip2_8180 + 1.1), y_8160, m3_8161))}; invoke(t2884, NM(148), SITE(1869), t2885, uint32_t(2)); }); });
(void)({ const Value t2886 = c2_8163; ({ const Value t2887[] = {f205(((w_8172 / 2.0) + 0.5), x_8159, m3_8161), Value(f206((tip2_8180 + 1.1), y_8160, m3_8161))}; invoke(t2886, NM(147), SITE(1870), t2887, uint32_t(2)); }); });
}
}
(void)({ const Value t2888 = c2_8163; invoke(t2888, NM(145), SITE(1871), nullptr, uint32_t(0)); });
if (less(m3_8161, Value(1.0), 1)) {
{
(void)({ const Value t2889 = c2_8163; invoke(t2889, NM(141), SITE(1872), nullptr, uint32_t(0)); });
(void)({ const Value t2890 = c2_8163; ({ const Value t2891[] = {f205((w_8172 / 2.0), x_8159, m3_8161), Value(f206((top2_8171 - 2.0), y_8160, m3_8161)), Value((1.1 * num(m3_8161))), Value(0.0), Value(G.TAU10_420)}; invoke(t2890, NM(158), SITE(1873), t2891, uint32_t(5)); }); });
(void)({ const Value t2893 = ({ const Value t2892[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_8168, undefined, t2892, uint32_t(1)); }); set(c2_8163, NM(49), t2893, SITE(1874)); t2893; });
(void)({ const Value t2894 = c2_8163; invoke(t2894, NM(143), SITE(1875), nullptr, uint32_t(0)); });
(void)({ const double t2895 = 0.7; set(c2_8163, NM(144), Value(t2895), SITE(1876)); t2895; });
(void)({ const Value t2896 = c2_8163; invoke(t2896, NM(145), SITE(1877), nullptr, uint32_t(0)); });
double t_8186 = ({ double t2897 = (num(get(get(K_8158, NM(103), SITE(1878)), NM(104), SITE(1879))) / 12.0); (t2897 * G.TAU10_420); }); double u_8187 = ({ Value t2898 = get(get(K_8158, NM(103), SITE(1880)), NM(104), SITE(1881)); (num(t2898) * G.TAU10_420); });
(void)({ const Value t2899 = c2_8163; invoke(t2899, NM(141), SITE(1882), nullptr, uint32_t(0)); });
(void)({ const Value t2900 = c2_8163; ({ const Value t2901[] = {f205((w_8172 / 2.0), x_8159, m3_8161), Value(f206((top2_8171 - 2.0), y_8160, m3_8161))}; invoke(t2900, NM(148), SITE(1883), t2901, uint32_t(2)); }); });
(void)({ const Value t2902 = c2_8163; ({ const Value t2903[] = {({ Value t2904 = f205((w_8172 / 2.0), x_8159, m3_8161); add(t2904, Value(((std::sin(t_8186) * 0.6) * num(m3_8161)))); }), Value(({ double t2905 = f206((top2_8171 - 2.0), y_8160, m3_8161); (t2905 - ((std::cos(t_8186) * 0.6) * num(m3_8161))); }))}; invoke(t2902, NM(147), SITE(1884), t2903, uint32_t(2)); }); });
(void)({ const Value t2906 = c2_8163; ({ const Value t2907[] = {f205((w_8172 / 2.0), x_8159, m3_8161), Value(f206((top2_8171 - 2.0), y_8160, m3_8161))}; invoke(t2906, NM(148), SITE(1885), t2907, uint32_t(2)); }); });
(void)({ const Value t2908 = c2_8163; ({ const Value t2909[] = {({ Value t2910 = f205((w_8172 / 2.0), x_8159, m3_8161); add(t2910, Value(((std::sin(u_8187) * 0.9) * num(m3_8161)))); }), Value(({ double t2911 = f206((top2_8171 - 2.0), y_8160, m3_8161); (t2911 - ((std::cos(u_8187) * 0.9) * num(m3_8161))); }))}; invoke(t2908, NM(147), SITE(1886), t2909, uint32_t(2)); }); });
(void)({ const Value t2912 = TX(107); set(c2_8163, NM(140), t2912, SITE(1887)); t2912; });
(void)({ const Value t2913 = c2_8163; invoke(t2913, NM(145), SITE(1888), nullptr, uint32_t(0)); });
(void)({ const Value t2914 = ink_8177; set(c2_8163, NM(140), t2914, SITE(1889)); t2914; });
(void)({ const Value t2919 = ({ const Value t2915[] = {({ const Value t2916[] = {({ const Value t2917 = L2_8166; ({ const Value t2918[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t2917, NM(237), SITE(1890), t2918, uint32_t(1)); }); }), get(L2_8166, NM(63), SITE(1891)), Value(0.3)}; call(mixc14_8165, undefined, t2916, uint32_t(3)); })}; call(css11_8164, undefined, t2915, uint32_t(1)); }); set(c2_8163, NM(49), t2919, SITE(1892)); t2919; });
(void)({ const Value t2920 = c2_8163; ({ const Value t2921[] = {f205(((w_8172 / 2.0) - 0.5), x_8159, m3_8161), Value(f206((top2_8171 - 4.0), y_8160, m3_8161)), m3_8161, Value((1.7 * num(m3_8161)))}; invoke(t2920, NM(243), SITE(1893), t2921, uint32_t(4)); }); });
(void)({ const Value t2922 = c2_8163; invoke(t2922, NM(141), SITE(1894), nullptr, uint32_t(0)); });
(void)({ const Value t2923 = c2_8163; ({ const Value t2924[] = {f205(((w_8172 / 2.0) - 0.7), x_8159, m3_8161), Value(f206(2.0, y_8160, m3_8161)), Value((1.4 * num(m3_8161))), Value((2.4 * num(m3_8161)))}; invoke(t2923, NM(235), SITE(1895), t2924, uint32_t(4)); }); });
(void)({ const Value t2925 = c2_8163; ({ const Value t2926[] = {f205((w_8172 / 2.0), x_8159, m3_8161), Value(f206(2.0, y_8160, m3_8161)), Value((0.7 * num(m3_8161))), Value(M_PI), Value(0.0)}; invoke(t2925, NM(158), SITE(1896), t2926, uint32_t(5)); }); });
(void)({ const Value t2928 = ({ const Value t2927[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_8168, undefined, t2927, uint32_t(1)); }); set(c2_8163, NM(49), t2928, SITE(1897)); t2928; });
(void)({ const Value t2929 = c2_8163; invoke(t2929, NM(143), SITE(1898), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// vary 16963
Value f274(Value x2_8807, Box* seed2_8658, Value id_8725) { Globals& G = *now_; 
return ({ const Value t4491[] = {Value(0.35), Value(1.55), ({ const Value t4492[] = {({ const Value t4493[] = {seed2_8658->v, add(Value(51.0), id_8725), Value((num(x2_8807) / 6500.0))}; call(G.noise_30, undefined, t4493, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_28, undefined, t4492, uint32_t(3)); })}; call(G.mix_26, undefined, t4491, uint32_t(3)); });
}
// keep4 16865
Value f326(Value map_9040, Value k_9041, Value make6_9042, double max13_9043) { 
Value v_9044 = ({ const Value t4717 = map_9040; ({ const Value t4718[] = {k_9041}; invoke(t4717, NM(159), SITE(2995), t4718, uint32_t(1)); }); });
if (!truthy(v_9044)) {
{
if (less(get(map_9040, NM(160), SITE(2996)), Value(max13_9043), 3)) {
(void)({ const Value t4719 = map_9040; ({ const Value t4720[] = {get(({ const Value t4722 = ({ const Value t4721 = map_9040; invoke(t4721, NM(421), SITE(2997), nullptr, uint32_t(0)); }); invoke(t4722, NM(474), SITE(2998), nullptr, uint32_t(0)); }), NM(475), SITE(2999))}; invoke(t4719, NM(476), SITE(3000), t4720, uint32_t(1)); }); });
}
(void)({ const Value t4723 = map_9040; ({ const Value t4724[] = {k_9041, (v_9044 = ({ const Value t4725[] = {k_9041}; call(make6_9042, undefined, t4725, uint32_t(1)); }))}; invoke(t4723, NM(162), SITE(3001), t4724, uint32_t(2)); }); });
}
}
return v_9044;
}
// seek 17302
Value f369(Value l_9140, double x_9141) { 
double a2_9142 = 0.0;
while ((({ double t4870 = (a2_9142 + 1.0); less(Value(t4870), lengthOf(l_9140, SITE(3097)), 0); }) && less(get(element(l_9140, (a2_9142 + 1.0)), NM(0), SITE(3098)), Value(x_9141), 2))) {
(a2_9142 = (a2_9142 + 1.0));
}
return element(l_9140, a2_9142);
}
// inside11 17420
Value f395(Value c2_9240, Value kind4_9241, Value s2_9242) { 
for (Walk t5014(get(c2_9240, NM(419), SITE(3229))); t5014.next();) { Value i_9243 = t5014.now();
if (((equal(get(i_9243, NM(9), SITE(3230)), kind4_9241) && less(s2_9242, get(i_9243, NM(64), SITE(3231)), 3)) && less(s2_9242, get(i_9243, NM(65), SITE(3232)), 0))) {
return i_9243;
}
}
return null;
}
// mirror3 17741
Value f422(Value c2_9422, Value k_9423, Value T4_9424, Value body3_9425, double w_9426, bool cab3_9427) { Globals& G = *now_; 
Value q2_9428 = (cab3_9427 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_579, k_9423));
if (!truthy(q2_9428)) {
return undefined;
}
const Value t5269 = listOf(q2_9428); Value x_9429 = element(t5269, 0.0); Value y_9430 = element(t5269, 1.0); Value t5270 = element(t5269, 2.0); if (t5270.undef()) t5270 = Value(0.0); Value big3_9431 = t5270;
(void)({ const Value t5272 = (truthy(big3_9431) ? ({ const Value t5271[] = {TX(226)}; call(T4_9424, undefined, t5271, uint32_t(1)); }) : body3_9425); set(c2_9422, NM(49), t5272, SITE(3399)); t5272; });
(void)({ const Value t5274 = ({ const Value t5273[] = {TX(227)}; call(T4_9424, undefined, t5273, uint32_t(1)); }); set(c2_9422, NM(140), t5274, SITE(3400)); t5274; });
(void)({ const double t5275 = (w_9426 * 0.8); set(c2_9422, NM(144), Value(t5275), SITE(3401)); t5275; });
(void)({ const Value t5276 = c2_9422; invoke(t5276, NM(141), SITE(3402), nullptr, uint32_t(0)); });
if (less(big3_9431, Value(1.0), 1)) {
{
(void)({ const Value t5277 = c2_9422; ({ const Value t5278[] = {Value((num(x_9429) - 0.04)), y_9430, Value(0.16), Value(0.5)}; invoke(t5277, NM(235), SITE(3403), t5278, uint32_t(4)); }); });
(void)({ const Value t5279 = c2_9422; ({ const Value t5280[] = {x_9429, add(y_9430, Value(0.56))}; invoke(t5279, NM(148), SITE(3404), t5280, uint32_t(2)); }); });
(void)({ const Value t5281 = c2_9422; ({ const Value t5282[] = {Value((num(x_9429) - 0.22)), add(y_9430, Value(0.6))}; invoke(t5281, NM(147), SITE(3405), t5282, uint32_t(2)); }); });
}
} else {
if (truthy(big3_9431)) {
(void)({ const Value t5283 = c2_9422; ({ const Value t5284[] = {Value((num(x_9429) - 0.1)), y_9430, Value(0.17), Value(0.3)}; invoke(t5283, NM(235), SITE(3406), t5284, uint32_t(4)); }); });
} else {
(void)({ const Value t5285 = c2_9422; ({ const Value t5286[] = {Value((num(x_9429) - 0.02)), add(y_9430, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU11_560)}; invoke(t5285, NM(142), SITE(3407), t5286, uint32_t(7)); }); });
}
}
(void)({ const Value t5287 = c2_9422; invoke(t5287, NM(143), SITE(3408), nullptr, uint32_t(0)); });
(void)({ const Value t5288 = c2_9422; invoke(t5288, NM(145), SITE(3409), nullptr, uint32_t(0)); });
return undefined;
}
// bread 22896
Value w527(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7368 = (num(x_10205) - 0.03); f515(Value(t7368), y_10206, 0.16, 0.055, ({ const Value t7367[] = {TX(341)}; call(tint4_10197, undefined, t7367, uint32_t(1)); }), undefined, area5_10200); });
}
// function 23988
Value w641(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_10280 = c.fn->held_()[1]; const Value base9_10302 = c.fn->held_()[2]; const Value other2_10304 = c.fn->held_()[3]; const Value pat_10303 = c.fn->held_()[4]; const bool fine_10294 = truthy(c.fn->held_()[5]); const bool close3_10296 = truthy(c.fn->held_()[6]); const Value id_10291 = c.fn->held_()[7]; const Value given2_10301 = c.fn->held_()[8]; const Value suit2_10299 = c.fn->held_()[9]; const double drop3_10326 = num(c.fn->held_()[10]); const Value q2_10285 = c.fn->held_()[11]; const Value o_10284 = c.fn->held_()[12]; const double m3_10288 = num(c.fn->held_()[13]);   
return ({ const Value t8690[] = {c2_10279->v, glue({name_10280, TX(477), base9_10302, TX(477), other2_10304, TX(477), pat_10303, TX(477), Value(fine_10294), Value(close3_10296), TX(477), Value(Jmod(num(id_10291), 997.0)), TX(477), Value((truthy(given2_10301) ? 1.0 : 0.0)), (truthy(suit2_10299) ? TX(483) : TX(26)), TX(477), ({ const Value t8691 = Value(drop3_10326); ({ const Value t8692[] = {Value(2.0)}; invoke(t8691, NM(157), SITE(5626), t8692, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f639(Value(function(w642, "", 0, {base9_10302, Value(reinterpret_cast<uint64_t>(c2_10279), 0), q2_10285, Value(fine_10294), suit2_10299, pat_10303, other2_10304, id_10291, o_10284, Value(drop3_10326), Value(close3_10296), Value(m3_10288)}, 2)), c2_10279)}; call(G.still3_748, undefined, t8690, uint32_t(4)); });
}
// Y 27422
Value w768(const Call& c) { (void)c;   const Value PY_11625 = c.fn->held_()[0]; const Value i_11618 = c.fn->held_()[1]; const Value z_11631 = c.fn->held_()[2]; const double m3_11632 = num(c.fn->held_()[3]); const Value world_11621 = c.fn->held_()[4];  Value y_11634 = c[0]; Value t12325 = c[1]; if (t12325.undef()) t12325 = Value(0.0); Value x_11635 = t12325; 
return Value(({ Value t12327 = ({ const Value t12326[] = {f765(add(get(i_11618, NM(64), SITE(7887)), x_11635), world_11621), z_11631}; call(PY_11625, undefined, t12326, uint32_t(2)); }); (num(t12327) - (num(y_11634) * m3_11632)); }));
}
// shopCard 27474
Value f777(Value K_11671, Value i_11672, bool shop2_11673) { Globals& G = *now_; 
const Value t12411 = K_11671; needObject(t12411); Value css11_11674 = get(t12411, NM(198), SITE(7933)); Value mixc14_11675 = get(t12411, NM(199), SITE(7934)); Value L2_11676 = get(t12411, NM(154), SITE(7935)); Value line8_11677 = get(t12411, NM(204), SITE(7936)); Value c2_11678 = get(t12411, NM(110), SITE(7937)); Value world_11679 = get(t12411, NM(101), SITE(7938)); Value ink_11680 = ({ const Value t12412[] = {({ const Value t12413[] = {line8_11677, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc14_11675, undefined, t12413, uint32_t(3)); }), Value(0.9)}; call(css11_11674, undefined, t12412, uint32_t(2)); }); Value box10_11681 = f764(K_11671, i_11672, ink_11680); Value look7_11682 = ({ const Value t12414 = get(get(world_11679, NM(63), SITE(7939)), NM(501), SITE(7940)); truthy(t12414) ? t12414 : Value(object()); }); Value own8_11683 = ({ const Value t12416 = ({ Value t12415 = G.LOOK3_933; element(t12415, get(i_11672, NM(70), SITE(7941))); }); truthy(t12416) ? t12416 : get(G.LOOK3_933, NM(501), SITE(7942)); }); Value T4_11684 = ({ const Value t12417[] = {K_11671, i_11672, look7_11682, ink_11680}; call(G.tint_918, undefined, t12417, uint32_t(4)); });
(void)({ const Value t12418 = Value(function(w778, "", 1, {world_11679, i_11672, K_11671, T4_11684, box10_11681}, 2)); set(T4_11684, NM(398), t12418, SITE(7943)); t12418; });
(void)({ const Value t12419 = c2_11678; invoke(t12419, NM(54), SITE(7944), nullptr, uint32_t(0)); });
if (shop2_11673) {
(void)({ const Value t12421 = ({ const Value t12420 = get(look7_11682, NM(337), SITE(7945)); truthy(t12420) ? t12420 : get(own8_11683, NM(337), SITE(7946)); }); ({ const Value t12422[] = {K_11671, i_11672, ({ const Value t12423[] = {get(G.AT_915, NM(337), SITE(7947))}; call(box10_11681, undefined, t12423, uint32_t(1)); }), T4_11684}; call(t12421, undefined, t12422, uint32_t(4)); }); });
} else {
(void)({ const Value t12425 = ({ const Value t12424 = get(look7_11682, NM(457), SITE(7948)); truthy(t12424) ? t12424 : G.price_5550; }); ({ const Value t12426[] = {K_11671, i_11672, ({ const Value t12427[] = {Value(26.3)}; call(box10_11681, undefined, t12427, uint32_t(1)); }), T4_11684, Value((-58.0))}; call(t12425, undefined, t12426, uint32_t(5)); }); });
}
(void)({ const Value t12428 = c2_11678; invoke(t12428, NM(61), SITE(7949), nullptr, uint32_t(0)); });
return undefined;
}
// function 28176
Value w811(const Call& c) { (void)c;   const Value draw4_11856 = c.fn->held_()[0];  Value K2_11861 = c[0]; Value B13_11862 = c[1]; 
return ({ const Value t12834[] = {K2_11861, B13_11862}; call(draw4_11856, undefined, t12834, uint32_t(2)); });
}
// function 30290
Value w1112(const Call& c) { (void)c;     Value a2_12612 = c[0]; 
return Value(({ const double t17226 = 1.0; set(a2_12612, NM(647), Value(t17226), SITE(11049)); t17226; }));
}
// function 30326
Value w1121(const Call& c) { (void)c;     Value a2_12624 = c[0]; 
return ({ const Value t17252 = a2_12624; ({ const Value t17253[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t17252, NM(904), SITE(11083), t17253, uint32_t(2)); }); });
}
// each 31183
static Sleeper g1202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12806 = c[0]; Value l_12807 = c[1]; 
Value a2_12808 = ({ const Value t18822 = S37_12806; ({ const Value t18823[] = {l_12807}; invoke(t18822, NM(899), SITE(12151), t18823, uint32_t(1)); }); });
(void)({ const Value t18824 = S37_12806; ({ const Value t18825[] = {TX(1043), Value((-26.0)), a2_12808}; invoke(t18824, NM(882), SITE(12152), t18825, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18826 = a2_12808; ({ const Value t18827[] = {TX(1000), Value(2.0)}; invoke(t18826, NM(902), SITE(12153), t18827, uint32_t(2)); }); })});
co_return undefined;
}
Value w1202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31340
static Sleeper g1226(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12870 = c[0]; 
Value a2_12871 = ({ const Value t19140 = S37_12870; ({ const Value t19141[] = {({ const Value t19142 = S37_12870; ({ const Value t19143[] = {TX(934), TX(16), TX(662), TX(711)}; invoke(t19142, NM(899), SITE(12355), t19143, uint32_t(4)); }); }), TX(35)}; invoke(t19140, NM(900), SITE(12356), t19141, uint32_t(2)); }); }); Value b_12872 = (truthy(({ const Value t19148 = S37_12870; ({ const Value t19149[] = {Value(0.5)}; invoke(t19148, NM(584), SITE(12359), t19149, uint32_t(1)); }); })) ? ({ const Value t19144 = S37_12870; ({ const Value t19145[] = {({ const Value t19146 = S37_12870; ({ const Value t19147[] = {TX(876), TX(662)}; invoke(t19146, NM(899), SITE(12357), t19147, uint32_t(2)); }); }), TX(35)}; invoke(t19144, NM(900), SITE(12358), t19145, uint32_t(2)); }); }) : null);
if (truthy(b_12872)) {
(void)({ const Value t19150 = S37_12870; ({ const Value t19151[] = {({ const Value t19152 = b_12872; ({ const Value t19153[] = {Value((G.SCOPE_948 - 1.6)), Value(27.0)}; invoke(t19152, NM(898), SITE(12360), t19153, uint32_t(2)); }); })}; invoke(t19150, NM(291), SITE(12361), t19151, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19154 = a2_12871; ({ const Value t19155[] = {Value((G.SCOPE_948 - 0.55)), Value(27.35)}; invoke(t19154, NM(898), SITE(12362), t19155, uint32_t(2)); }); })});
(void)({ const double t19156 = 1.0; set(a2_12871, NM(96), Value(t19156), SITE(12363)); t19156; });
if (less(get(a2_12871, NM(117), SITE(12364)), Value(0.8), 0)) {
(void)({ const double t19157 = 0.0; set(a2_12871, NM(616), Value(t19157), SITE(12365)); t19157; });
}
(void)({ const Value t19158 = S37_12870; ({ const Value t19159[] = {TX(941), Value((-28.0)), a2_12871}; invoke(t19158, NM(882), SITE(12366), t19159, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19160 = a2_12871; ({ const Value t19161[] = {TX(672), Value(1.0)}; invoke(t19160, NM(902), SITE(12367), t19161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19162 = a2_12871; ({ const Value t19163[] = {TX(950), ({ const Value t19164 = S37_12870; ({ const Value t19165[] = {Value(9.0), Value(18.0)}; invoke(t19164, NM(97), SITE(12368), t19165, uint32_t(2)); }); })}; invoke(t19162, NM(902), SITE(12369), t19163, uint32_t(2)); }); })});
if (truthy(b_12872)) {
{
(void)({ const double t19166 = 1.0; set(b_12872, NM(96), Value(t19166), SITE(12370)); t19166; });
(void)(co_await Each{({ const Value t19167 = S37_12870; ({ const Value t19168[] = {({ const Value t19169 = a2_12871; ({ const Value t19170[] = {TX(459), Value(2.4)}; invoke(t19169, NM(902), SITE(12371), t19170, uint32_t(2)); }); }), ({ const Value t19171 = b_12872; ({ const Value t19172[] = {TX(949), Value(1.6)}; invoke(t19171, NM(902), SITE(12372), t19172, uint32_t(2)); }); })}; invoke(t19167, NM(240), SITE(12373), t19168, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t19173 = S37_12870; ({ Arr* t19174 = array(2); t19174->push(({ const Value t19175 = a2_12871; ({ const Value t19176[] = {Value((-1.0))}; invoke(t19175, NM(904), SITE(12374), t19176, uint32_t(1)); }); })); spread(t19174, (truthy(b_12872) ? listed({({ const Value t19177 = b_12872; ({ const Value t19178[] = {Value((-1.0))}; invoke(t19177, NM(904), SITE(12375), t19178, uint32_t(1)); }); })}) : Value(array()))); const Value t19174r = invoke(t19173, NM(240), SITE(12376), t19174->a, uint32_t(t19174->n)); keep(t19174); t19174r; }); })});
co_return undefined;
}
Value w1226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// turned3 42517
Value f1621(double x2_14984, double y2_14985, double r_14986, Value L2_14987, Value ctx_14749, Value tone3_14767) { 
Value z_14988 = ({ const Value t26477 = ctx_14749; ({ const Value t26478[] = {Value(x2_14984), Value(y2_14985), Value(0.0), Value(x2_14984), Value(y2_14985), Value(r_14986)}; invoke(t26477, NM(244), SITE(17526), t26478, uint32_t(6)); }); });
(void)({ const Value t26479 = L2_14987; ({ const Value t26480[] = {Value(function(w1622, "", 1, {z_14988, tone3_14767}, 2))}; invoke(t26479, NM(12), SITE(17527), t26480, uint32_t(1)); }); });
return z_14988;
}
// metal_ 42772
Value f1635(Value P14_14766) { 
return get(P14_14766, NM(192), SITE(17652));
}
// mean 44610
double f1668(double i_15597, double j_15598, double r__15550, Value Q_15549) { Globals& G = *now_; 
double a3_15599 = Jmax(0.0, (i_15597 - r__15550)); double b_15600 = Jmin(G.GW_1245, ((i_15597 + r__15550) + 1.0)); double e_15601 = Jmax(0.0, (j_15598 - r__15550)); double g_15602 = Jmin(G.GH_1246, ((j_15598 + r__15550) + 1.0)); double W__15603 = (G.GW_1245 + 1.0);
return (num(({ double t27826 = ({ double t27825 = ({ Value t27824 = element(Q_15549, ((g_15602 * W__15603) + b_15600)); (num(t27824) - num(element(Q_15549, ((e_15601 * W__15603) + b_15600)))); }); (t27825 - num(element(Q_15549, ((g_15602 * W__15603) + a3_15599)))); }); add(Value(t27826), element(Q_15549, ((e_15601 * W__15603) + a3_15599))); })) / ((b_15600 - a3_15599) * (g_15602 - e_15601)));
}
// deep4 45524
Value f1693(double i_16058, Value z_16027, Value H6_16024, Value land_16040, double G15_16045, double zz_16043) { 
Value id_16059 = glue({TX(1591), z_16027, TX(103), Value(i_16058)});
Value q2_16060 = ({ const Value t28473 = get(H6_16024, NM(1188), SITE(18601)); ({ const Value t28474[] = {id_16059}; invoke(t28473, NM(159), SITE(18602), t28474, uint32_t(1)); }); });
if (({ Value t28475 = q2_16060; equal(t28475, ({ 0.0; undefined; })); })) {
{
(void)(q2_16060 = Value(1000000000.0));
{ double e_16061 = (-2.0);
for (; (e_16061 <= 2.0); (e_16061 = (e_16061 + 1.0))) {
(void)(q2_16060 = Value(({ Value t28479 = q2_16060; Jmin(num(t28479), num(({ const Value t28477 = land_16040; ({ const Value t28478[] = {Value(((i_16058 + (e_16061 * 0.22)) * G15_16045)), Value(zz_16043)}; invoke(t28477, NM(6), SITE(18603), t28478, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t28480 = get(H6_16024, NM(1188), SITE(18604)); ({ const Value t28481[] = {id_16059, q2_16060}; invoke(t28480, NM(162), SITE(18605), t28481, uint32_t(2)); }); });
}
}
return q2_16060;
}
// function 49324
Value w1745(const Call& c) { Globals& G = *now_; (void)c;   const double v_16337 = num(c.fn->held_()[0]); const Value sd_16312 = c.fn->held_()[1]; const Value m3_16302 = c.fn->held_()[2];  Value p_16340 = c[0]; 
return Value(({ Value t29362 = element(p_16340, 1.0); (num(t29362) - (((v_16337 + 1.7) + (0.5 * num(({ const Value t29361[] = {sd_16312, Value(1012.0), Value((num(element(p_16340, 3.0)) / 15.0))}; call(G.noise_30, undefined, t29361, uint32_t(3)); })))) * num(m3_16302))); }));
}
// verge2 49705
Value w1786(const Call& c) { (void)c;     Value world_16670 = c[0]; Value s2_16671 = c[1]; Value t29696 = c[2]; if (t29696.undef()) t29696 = Value(object()); const Value t29697 = t29696; needObject(t29697); Value t29698 = get(t29697, NM(307), SITE(19236)); if (t29698.undef()) t29698 = Value(0.0); Value white2_16672 = t29698; Value t29699 = get(t29697, NM(468), SITE(19237)); if (t29699.undef()) t29699 = Value(0.0); Value wet6_16673 = t29699; 
Value L2_16674 = get(world_16670, NM(63), SITE(19238));
if (truthy(({ const Value t29702 = get(L2_16674, NM(865), SITE(19239)); !truthy(t29702) ? t29702 : Value(!truthy(({ const Value t29700 = L2_16674; ({ const Value t29701[] = {world_16670, s2_16671}; invoke(t29700, NM(865), SITE(19240), t29701, uint32_t(2)); }); }))); }))) {
return TX(1559);
}
if (less(white2_16672, Value(0.3), 1)) {
return TX(1726);
}
Value R3_16675 = ({ const Value t29703 = world_16670; ({ const Value t29704[] = {s2_16671}; invoke(t29703, NM(385), SITE(19241), t29704, uint32_t(1)); }); });
if (truthy(get(R3_16675, NM(1272), SITE(19242)))) {
return ((less(wet6_16673, Value(0.5), 1) && !equal(get(R3_16675, NM(1272), SITE(19244)), TX(187))) ? TX(1727) : get(R3_16675, NM(1272), SITE(19243)));
}
if (truthy(get(R3_16675, NM(458), SITE(19245)))) {
return (equal(get(L2_16674, NM(1), SITE(19249)), TX(11)) ? TX(187) : (less(wet6_16673, Value(0.5), 1) ? TX(1727) : (truthy(({ const bool t29707 = equal(get(L2_16674, NM(1), SITE(19246)), TX(41)); !t29707 ? Value(t29707) : ({ const Value t29705 = regex(TX(1730), "i"); ({ const Value t29706[] = {get(R3_16675, NM(18), SITE(19247))}; invoke(t29705, NM(196), SITE(19248), t29706, uint32_t(1)); }); }); })) ? TX(1728) : TX(1729))));
}
if (truthy(({ const Value t29711 = get(R3_16675, NM(1273), SITE(19250)); truthy(t29711) ? t29711 : ({ const Value t29710 = ({ const Value t29708 = regex(TX(1731), "i"); ({ const Value t29709[] = {get(R3_16675, NM(18), SITE(19251))}; invoke(t29708, NM(196), SITE(19252), t29709, uint32_t(1)); }); }); !truthy(t29710) ? t29710 : Value(equal(get(L2_16674, NM(1), SITE(19253)), TX(10))); }); }))) {
return TX(1728);
}
return (less(wet6_16673, Value(0.5), 1) ? TX(1727) : TX(659));
}
// strong 50094
double f1824(Value p_16921) { 
return (0.36 + (0.64 * num(p_16921)));
}
// function 50178
Value w1851(const Call& c) { (void)c;   const Value mid6_16915 = c.fn->held_()[0]; const Value Q_16889 = c.fn->held_()[1]; const Value e_17006 = c.fn->held_()[2];  Value i_17007 = c[0]; 
return Value(({ double t30256 = f1844(element(Q_16889, i_17007)); (t30256 + (num(e_17006) * Jmax(0.16, (num(get(element(Q_16889, i_17007), NM(1289), SITE(19658))) * 0.36)))); }));
}
// function 50810
Value w1901(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_17236 = c.fn->held_()[0];  Value o_17425 = c[0]; 
return ({ const Value t31066[] = {({ const Value t31067 = L2_17236; ({ const Value t31068[] = {o_17425}; invoke(t31067, NM(237), SITE(19976), t31068, uint32_t(1)); }); }), ({ const Value t31069[] = {({ const Value t31070 = L2_17236; ({ const Value t31071[] = {o_17425}; invoke(t31070, NM(190), SITE(19977), t31071, uint32_t(1)); }); }), get(L2_17236, NM(215), SITE(19978)), Value(0.34)}; call(G.mixc_1468, undefined, t31069, uint32_t(3)); }), Value((0.85 * num(get(L2_17236, NM(1307), SITE(19979)))))}; call(G.mixc_1468, undefined, t31066, uint32_t(3)); });
}
// function 53320
Value w1986(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34304 = c2_17714->v; invoke(t34304, NM(143), SITE(22092), nullptr, uint32_t(0)); });
}
// function 54046
Value w2031(const Call& c) { (void)c;     Value q2_18869 = c[0]; Value r_18870 = c[1]; 
return add(q2_18869, element(r_18870, 1.0));
}
// airy2 51946
double f2172(Value z_19774, Value st4_17717, Box* here3_17742) { 
return (truthy(get(st4_17717, NM(1325), SITE(24077))) ? 0.0 : (1.0 - std::exp(({ double t37726 = ((-3.912) * num(z_19774)); (t37726 / num(get(here3_17742->v, NM(169), SITE(24076)))); }))));
}
Value w2172(const Call& c) { (void)c; const Value st4_17717 = c.fn->held_()[0]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2172(c[0], st4_17717, here3_17742)); }
// wash2 59285
Value f2352(Value K_20765, Value Y_20766, Value i0_20767, Value N8_20768, Value x02_20769, Value dx_20770, Value SP_20771) { Globals& G = *now_; 
const Value t39420 = K_20765; needObject(t39420); Value c2_20772 = get(t39420, NM(110), SITE(25283)); Value css11_20773 = get(t39420, NM(198), SITE(25284)); Value mixc14_20774 = get(t39420, NM(199), SITE(25285)); Value L2_20775 = get(t39420, NM(154), SITE(25286)); Value busy3_20776 = ({ const Value t39421 = get(K_20765, NM(183), SITE(25287)); ({ const Value t39422[] = {Value(function(w2353, "", 1, {}, 2))}; invoke(t39421, NM(4), SITE(25288), t39422, uint32_t(1)); }); }); Value sd_20778 = get(get(K_20765, NM(101), SITE(25289)), NM(86), SITE(25290)); double z_20779 = 62.0; double m3_20780 = ({ Value t39423 = get(K_20765, NM(166), SITE(25291)); (num(t39423) / num(add(Value(z_20779), get(K_20765, NM(257), SITE(25292))))); }); Value wet6_20781 = ({ const Value t39424[] = {get(get(K_20765, NM(102), SITE(25293)), NM(468), SITE(25294)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t39424, uint32_t(3)); }); Value top2_20782 = Value(array()); Value low9_20783 = Value(array());
{ double i_20800 = 0.0;
for (; less(Value(i_20800), N8_20768, 0); (i_20800 = (i_20800 + 1.0))) {
{
double X_20801 = (num(add(i0_20767, Value(i_20800))) * num(dx_20770)); double on13_20802 = ({ Value t39428 = ({ const Value t39426[] = {({ const Value t39427[] = {sd_20778, Value(1810.0), Value((X_20801 / 900.0))}; call(G.noise_30, undefined, t39427, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_28, undefined, t39426, uint32_t(3)); }); (num(t39428) * num(f2354(X_20801, busy3_20776))); });
if ((on13_20802 < 0.05)) {
{
(void)f2356(top2_20782, c2_20772, low9_20783, css11_20773, K_20765, z_20779, L2_20775, mixc14_20774, wet6_20781, sd_20778, m3_20780);
continue;
}
}
Value x_20803 = add(x02_20769, Value((i_20800 * num(SP_20771)))); Value y_20804 = ({ Value t39430 = element(Y_20766, i_20800); add(t39430, Value(((1.4 + (1.3 * num(({ const Value t39429[] = {sd_20778, Value(1811.0), Value((X_20801 / 46.0))}; call(G.noise_30, undefined, t39429, uint32_t(3)); })))) * m3_20780))); }); double w_20805 = ((((2.2 + (1.2 * num(({ const Value t39431[] = {sd_20778, Value(1813.0), Value((X_20801 / 31.0))}; call(G.noise_30, undefined, t39431, uint32_t(3)); })))) * m3_20780) * 0.62) * on13_20802);
(void)({ const Value t39432 = top2_20782; ({ const Value t39433[] = {listed({x_20803, y_20804, Value(X_20801), Value(on13_20802)})}; invoke(t39432, NM(5), SITE(25295), t39433, uint32_t(1)); }); });
(void)({ const Value t39434 = low9_20783; ({ const Value t39435[] = {listed({x_20803, add(add(y_20804, Value(w_20805)), Value(((0.5 * m3_20780) * on13_20802)))})}; invoke(t39434, NM(5), SITE(25296), t39435, uint32_t(1)); }); });
}
} }
(void)f2356(top2_20782, c2_20772, low9_20783, css11_20773, K_20765, z_20779, L2_20775, mixc14_20774, wet6_20781, sd_20778, m3_20780);
return undefined;
}
// all6 59288
Value f2357(double d_20790, Value c2_20772, Value top2_20782, Value low9_20783) { if (missing(d_20790)) d_20790 = 0.0; 
(void)({ const Value t39484 = c2_20772; invoke(t39484, NM(141), SITE(25330), nullptr, uint32_t(0)); });
(void)({ const Value t39485 = top2_20782; ({ const Value t39486[] = {Value(function(w2358, "", 2, {c2_20772, Value(d_20790)}, 2))}; invoke(t39485, NM(12), SITE(25331), t39486, uint32_t(1)); }); });
{ double i_20793 = (num(lengthOf(low9_20783, SITE(25332))) - 1.0);
for (; (i_20793 >= 0.0); (i_20793 = (i_20793 - 1.0))) {
(void)({ const Value t39488 = c2_20772; ({ const Value t39489[] = {element(element(low9_20783, i_20793), 0.0), element(element(low9_20783, i_20793), 1.0)}; invoke(t39488, NM(147), SITE(25333), t39489, uint32_t(2)); }); });
} }
(void)({ const Value t39490 = c2_20772; invoke(t39490, NM(146), SITE(25334), nullptr, uint32_t(0)); });
return undefined;
}
// tiles3 61302
Value f2448(double a2_21429, double b_21430, double W8_21431, double h4_21432, double e_21433, Value P14_21416, Value t_21422) { 
(void)({ const Value t40836 = P14_21416; ({ const Value t40837[] = {listed({listed({Value((a2_21429 - 0.5)), Value(b_21430)}), listed({Value((a2_21429 + e_21433)), Value((b_21430 + h4_21432))}), listed({Value(((a2_21429 + W8_21431) - e_21433)), Value((b_21430 + h4_21432))}), listed({Value(((a2_21429 + W8_21431) + 0.5)), Value(b_21430)})}), ({ const Value t40838 = P14_21416; ({ const Value t40839[] = {t_21422}; invoke(t40838, NM(217), SITE(26092), t40839, uint32_t(1)); }); })}; invoke(t40836, NM(211), SITE(26093), t40837, uint32_t(2)); }); });
if ((less(get(P14_21416, NM(200), SITE(26094)), Value(5.0), 1) && !truthy(get(P14_21416, NM(209), SITE(26095))))) {
(void)({ const Value t40840 = P14_21416; ({ const Value t40841[] = {({ const Value t40842 = global(NM(136), SITE(26096)); ({ const Value t40843[] = {made(SHAPE(10), {Value(4.0)}), Value(function(w2449, "", 2, {Value(a2_21429), Value(e_21433), Value(b_21430), Value(h4_21432), Value(W8_21431)}, 2))}; invoke(t40842, NM(80), SITE(26097), t40843, uint32_t(2)); }); }), ({ const Value t40844 = t_21422; ({ const Value t40845[] = {Value(function(w2450, "", 1, {}, 2))}; invoke(t40844, NM(41), SITE(26098), t40845, uint32_t(1)); }); }), Value(0.7)}; invoke(t40840, NM(213), SITE(26099), t40841, uint32_t(3)); }); });
}
return undefined;
}
// carpet 65873
Value f2490(Value K_21729) { Globals& G = *now_; 
Value v_21730 = get(get(K_21729, NM(154), SITE(26504)), NM(189), SITE(26505));
if (less(v_21730, Value(0.05), 0)) {
return undefined;
}
const Value t41534 = K_21729; needObject(t41534); Value c2_21731 = get(t41534, NM(110), SITE(26506)); double z_21732 = 47.0; double m3_21733 = ({ Value t41535 = get(K_21729, NM(166), SITE(26507)); (num(t41535) / num(add(Value(z_21732), get(K_21729, NM(257), SITE(26508))))); }); Value xl_21734 = ({ const Value t41536 = K_21729; ({ const Value t41537[] = {get(K_21729, NM(64), SITE(26509)), Value(z_21732)}; invoke(t41536, NM(268), SITE(26510), t41537, uint32_t(2)); }); }); double G15_21735 = 19.0; double a2_21736 = (std::floor((({ Value t41538 = get(K_21729, NM(64), SITE(26511)); (num(t41538) - ((num(xl_21734) - num(get(get(K_21729, NM(212), SITE(26512)), NM(0), SITE(26513)))) / m3_21733)); }) / G15_21735)) - 1.0); double b_21737 = (std::ceil((num(({ Value t41539 = get(K_21729, NM(64), SITE(26514)); add(t41539, Value(((num(get(K_21729, NM(272), SITE(26515))) - num(xl_21734)) / m3_21733))); })) / G15_21735)) + 1.0); double wet6_21738 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t41540 = get(get(K_21729, NM(102), SITE(26516)), NM(468), SITE(26517)); truthy(t41540) ? t41540 : Value(0.0); })))));
(void)({ const Value t41541 = c2_21731; invoke(t41541, NM(54), SITE(26518), nullptr, uint32_t(0)); });
(void)({ const Value t41542 = TX(290); set(c2_21731, NM(281), t41542, SITE(26519)); t41542; });
{ double i_21739 = a2_21736;
for (; (i_21739 <= b_21737); (i_21739 = (i_21739 + 1.0))) {
{
double X_21740 = (({ double t41545 = i_21739; (t41545 + (0.5 * num(({ const Value t41544[] = {get(get(K_21729, NM(101), SITE(26520)), NM(86), SITE(26521)), Value(1935.0), Value(i_21739)}; call(G.hash_29, undefined, t41544, uint32_t(3)); })))); }) * G15_21735); Value on13_21741 = ({ const Value t41546 = get(K_21729, NM(101), SITE(26522)); ({ const Value t41547[] = {Value(X_21740), call(G.LIGHTS_1940, undefined, nullptr, uint32_t(0))}; invoke(t41546, NM(274), SITE(26523), t41547, uint32_t(2)); }); });
if (less(on13_21741, Value(0.1), 0)) {
continue;
}
Value x_21742 = ({ const Value t41548 = K_21729; ({ const Value t41549[] = {Value(X_21740), Value(z_21732)}; invoke(t41548, NM(268), SITE(26524), t41549, uint32_t(2)); }); }); Value y_21743 = add(({ const Value t41550 = K_21729; ({ const Value t41551[] = {({ const Value t41552 = get(K_21729, NM(101), SITE(26525)); ({ const Value t41553[] = {Value(X_21740)}; invoke(t41552, NM(344), SITE(26526), t41553, uint32_t(1)); }); }), Value(z_21732)}; invoke(t41550, NM(269), SITE(26527), t41551, uint32_t(2)); }); }), Value(2.0)); double R3_21744 = ((9.0 + (7.0 * num(({ const Value t41554[] = {get(get(K_21729, NM(101), SITE(26528)), NM(86), SITE(26529)), Value(1936.0), Value(i_21739)}; call(G.hash_29, undefined, t41554, uint32_t(3)); })))) * m3_21733); Value q2_21745 = (truthy(double(i32(i_21739) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t41555[] = {K_21729, Value(double(i32(i_21739) & i32(31.0))), Value(24.0)}; call(G.hue_1814, undefined, t41555, uint32_t(3)); })); Value g_21746 = ({ const Value t41556 = c2_21731; ({ const Value t41557[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_21744)}; invoke(t41556, NM(244), SITE(26530), t41557, uint32_t(6)); }); });
(void)({ const Value t41558 = g_21746; ({ const Value t41559[] = {Value(0.0), ({ const Value t41560 = K_21729; ({ const Value t41561[] = {q2_21745, Value((((0.3 * num(v_21730)) * num(on13_21741)) * wet6_21738))}; invoke(t41560, NM(198), SITE(26531), t41561, uint32_t(2)); }); })}; invoke(t41558, NM(234), SITE(26532), t41559, uint32_t(2)); }); });
(void)({ const Value t41562 = g_21746; ({ const Value t41563[] = {Value(1.0), ({ const Value t41564 = K_21729; ({ const Value t41565[] = {q2_21745, Value(0.0)}; invoke(t41564, NM(198), SITE(26533), t41565, uint32_t(2)); }); })}; invoke(t41562, NM(234), SITE(26534), t41563, uint32_t(2)); }); });
(void)({ const Value t41566 = c2_21731; invoke(t41566, NM(54), SITE(26535), nullptr, uint32_t(0)); });
(void)({ const Value t41567 = c2_21731; ({ const Value t41568[] = {x_21742, y_21743}; invoke(t41567, NM(165), SITE(26536), t41568, uint32_t(2)); }); });
(void)({ const Value t41569 = c2_21731; ({ const Value t41570[] = {Value(1.0), Value(0.17)}; invoke(t41569, NM(137), SITE(26537), t41570, uint32_t(2)); }); });
(void)({ const Value t41571 = g_21746; set(c2_21731, NM(49), t41571, SITE(26538)); t41571; });
(void)({ const Value t41572 = c2_21731; ({ const Value t41573[] = {Value((-R3_21744)), Value((-R3_21744)), Value((2.0 * R3_21744)), Value((2.0 * R3_21744))}; invoke(t41572, NM(243), SITE(26539), t41573, uint32_t(4)); }); });
(void)({ const Value t41574 = c2_21731; invoke(t41574, NM(61), SITE(26540), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41575 = c2_21731; invoke(t41575, NM(61), SITE(26541), nullptr, uint32_t(0)); });
return undefined;
}
// tarp 68824
Value w2586(const Call& c) { (void)c;     Value S37_22433 = c[0]; Value x_22434 = c[1]; Value w_22435 = c[2]; Value h4_22436 = c[3]; Value col_22437 = c[4]; Value t43006 = c[5]; if (t43006.undef()) t43006 = Value(object()); const Value t43007 = t43006; needObject(t43007); Value stripe_22438 = get(t43007, NM(554), SITE(27479)); Value t43008 = get(t43007, NM(397), SITE(27480)); if (t43008.undef()) t43008 = Value(0.25); Value slope2_22439 = t43008; 
const Value t43009 = S37_22433; needObject(t43009); Value P14_22440 = get(t43009, NM(614), SITE(27481)); Value mat5_22441 = get(t43009, NM(206), SITE(27482)); Value r_22442 = get(t43009, NM(108), SITE(27483));
(void)({ const Value t43010 = P14_22440; ({ const Value t43011[] = {listed({listed({listed({Value(((num(x_22434) - (num(w_22435) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_22434) - (num(w_22435) / 2.0)) + 0.1)), h4_22436})}), listed({listed({Value((num(add(x_22434, Value((num(w_22435) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_22434, Value((num(w_22435) / 2.0)))) - 0.1)), add(h4_22436, slope2_22439)})})}), get(S37_22433, NM(596), SITE(27484)), get(S37_22433, NM(792), SITE(27485))}; invoke(t43010, NM(213), SITE(27486), t43011, uint32_t(3)); }); });
Value top2_22443 = listed({listed({Value(((num(x_22434) - (num(w_22435) / 2.0)) - 0.3)), Value((num(h4_22436) - 0.16))}), listed({Value((num(x_22434) - (num(w_22435) / 2.0))), add(h4_22436, Value(0.12))}), listed({add(x_22434, Value((num(w_22435) * 0.1))), Value((num(add(h4_22436, Value((num(slope2_22439) * 0.6)))) - 0.05))}), listed({add(add(x_22434, Value((num(w_22435) / 2.0))), Value(0.1)), add(add(h4_22436, slope2_22439), Value(0.12))}), listed({add(add(x_22434, Value((num(w_22435) / 2.0))), Value(0.35)), Value((num(add(h4_22436, slope2_22439)) - 0.2))})}); Value low9_22444 = Value(array());
{ double e_22445 = 6.0;
for (; (e_22445 >= 0.0); (e_22445 = (e_22445 - 1.0))) {
(void)({ const Value t43013 = low9_22444; ({ const Value t43014[] = {listed({Value(({ double t43016 = ((num(x_22434) - (num(w_22435) / 2.0)) - 0.3); (t43016 + (({ Value t43015 = add(w_22435, Value(0.65)); (num(t43015) * e_22445); }) / 6.0)); })), Value(({ double t43020 = ({ double t43018 = ({ double t43017 = (num(h4_22436) - 0.18); (t43017 + (((num(slope2_22439) * e_22445) / 6.0) * 0.9)); }); (t43018 - (truthy(double(i32(e_22445) & i32(1.0))) ? 0.0 : 0.13)); }); (t43020 - (0.04 * num(({ const Value t43019[] = {Value((40.0 + e_22445))}; call(r_22442, undefined, t43019, uint32_t(1)); })))); }))})}; invoke(t43013, NM(5), SITE(27487), t43014, uint32_t(1)); }); });
} }
(void)({ const Value t43021 = P14_22440; ({ const Value t43022[] = {({ Arr* t43023 = array(2); spread(t43023, top2_22443); spread(t43023, low9_22444); Value{t43023}; }), ({ const Value t43024[] = {col_22437}; call(mat5_22441, undefined, t43024, uint32_t(1)); })}; invoke(t43021, NM(211), SITE(27488), t43022, uint32_t(2)); }); });
if (truthy(stripe_22438)) {
{ double e_22446 = 0.0;
for (; (e_22446 < 3.0); (e_22446 = (e_22446 + 1.0))) {
{
double a2_22447 = ({ double t43026 = (num(x_22434) - (num(w_22435) / 2.0)); (t43026 + (num(w_22435) * (0.08 + (e_22446 * 0.33)))); }); double b_22448 = (num(w_22435) * 0.15); Value y_22449 = add(h4_22436, Value((num(slope2_22439) * (0.08 + (e_22446 * 0.33)))));
(void)({ const Value t43027 = P14_22440; ({ const Value t43028[] = {listed({listed({Value(a2_22447), add(y_22449, Value(0.08))}), listed({Value((a2_22447 + b_22448)), add(y_22449, Value(0.1))}), listed({Value(((a2_22447 + b_22448) + 0.06)), Value((num(y_22449) - 0.24))}), listed({Value((a2_22447 - 0.04)), Value((num(y_22449) - 0.24))})}), ({ const Value t43029[] = {stripe_22438}; call(mat5_22441, undefined, t43029, uint32_t(1)); }), Value(false)}; invoke(t43027, NM(211), SITE(27489), t43028, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 69334
Value w2607(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0];  Value a2_22594 = c[0]; 
return listed({listed({Value((num(a2_22594) * num(w_22557))), Value(0.1)}), listed({Value((num(a2_22594) * num(w_22557))), Value(2.7)})});
}
// wall 70067
Value f2650(Value K_22900, Value z_22901, Value i0_22902, Value N8_22903, Value x02_22904, Value dx_22905, Value SP_22906, Value Y_22907) { Globals& G = *now_; 
const Value t43899 = K_22900; needObject(t43899); Value c2_22908 = get(t43899, NM(110), SITE(28023)); Value L2_22909 = get(t43899, NM(154), SITE(28024)); Value css11_22910 = get(t43899, NM(198), SITE(28025)); Value mixc14_22911 = get(t43899, NM(199), SITE(28026)); Value tone3_22912 = get(t43899, NM(256), SITE(28027)); Value world_22913 = get(t43899, NM(101), SITE(28028)); Value sd_22914 = add(get(world_22913, NM(86), SITE(28029)), z_22901); double m3_22915 = ({ Value t43900 = get(K_22900, NM(166), SITE(28030)); (num(t43900) / num(add(z_22901, get(K_22900, NM(257), SITE(28031))))); }); bool deepRow_22916 = less(z_22901, Value(100.0), 1); double G15_22917 = (deepRow_22916 ? 7.5 : (less(z_22901, Value(80.0), 1) ? 4.6 : 2.3)); Value tall_22918 = (deepRow_22916 ? listed({Value(9.0), Value(8.5)}) : (less(z_22901, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_22919 = Value(array()); Value share6_22920 = ({ const Value t43902 = get(K_22900, NM(63), SITE(28034)); Value t43901 = get(t43902, NM(1535), SITE(28032)); if (!truthy(t43901)) { t43901 = construct(global(NM(375), SITE(28035)), nullptr, uint32_t(0)); set(t43902, NM(1535), t43901, SITE(28033)); } t43901; }); Value block6_22921 = ({ const Value t43905 = ({ const Value t43903 = get(K_22900, NM(183), SITE(28036)); ({ const Value t43904[] = {Value(function(w2651, "", 1, {z_22901}, 2))}; invoke(t43903, NM(4), SITE(28037), t43904, uint32_t(1)); }); }); ({ const Value t43906[] = {Value(function(w2652, "", 1, {}, 2))}; invoke(t43905, NM(41), SITE(28038), t43906, uint32_t(1)); }); });
{ double k_22930 = (std::floor(((num(i0_22902) * num(dx_22905)) / G15_22917)) - 1.0);
for (; ({ double t43908 = k_22930; (t43908 <= (std::ceil(((num(add(i0_22902, N8_22903)) * num(dx_22905)) / G15_22917)) + 1.0)); }); (k_22930 = (k_22930 + 1.0))) {
{
double X_22931 = (k_22930 * G15_22917); Value key7_22932 = add(add(Value(k_22930), TX(103)), z_22901);
Value h4_22933 = ({ const Value t43909 = share6_22920; ({ const Value t43910[] = {key7_22932}; invoke(t43909, NM(159), SITE(28039), t43910, uint32_t(1)); }); });
if (({ Value t43911 = h4_22933; equal(t43911, ({ 0.0; undefined; })); })) {
{
Value a2_22934 = ({ const Value t43912 = world_22913; ({ const Value t43913[] = {Value(X_22931), Value(function(w2653, "", 1, {}, 2))}; invoke(t43912, NM(274), SITE(28040), t43913, uint32_t(2)); }); }); double g2_22935 = ({ double t43916 = (num(({ const Value t43914[] = {sd_22914, Value(1940.0), Value((X_22931 / 150.0))}; call(G.noise_30, undefined, t43914, uint32_t(3)); })) * 0.9); (t43916 + (num(({ const Value t43915[] = {sd_22914, Value(1941.0), Value((X_22931 / 47.0))}; call(G.noise_30, undefined, t43915, uint32_t(3)); })) * 0.4)); });
(void)(h4_22933 = Value((less(a2_22934, Value(0.05), 0) ? 0.0 : ({ double t43930 = ({ double t43926 = ({ Value t43921 = ({ const Value t43917[] = {Value(g2_22935), Value((0.62 - (1.25 * num(a2_22934)))), Value((0.95 - (1.25 * num(a2_22934))))}; call(G.ease_28, undefined, t43917, uint32_t(3)); }); (num(t43921) * num(({ const Value t43918[] = {({ const Value t43919 = get(K_22900, NM(63), SITE(28041)); ({ const Value t43920[] = {Value(X_22931), z_22901}; invoke(t43919, NM(350), SITE(28042), t43920, uint32_t(2)); }); })}; call(G.clamp_25, undefined, t43918, uint32_t(1)); }))); }); (t43926 * ((less(({ const Value t43922 = get(K_22900, NM(63), SITE(28043)); ({ const Value t43923[] = {Value(X_22931), z_22901}; invoke(t43922, NM(278), SITE(28044), t43923, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t43924 = get(K_22900, NM(63), SITE(28045)); ({ const Value t43925[] = {Value(X_22931), z_22901}; invoke(t43924, NM(6), SITE(28046), t43925, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t43930 * num(({ Value t43929 = element(tall_22918, 0.0); add(t43929, Value(({ Value t43928 = element(tall_22918, 1.0); (num(t43928) * num(({ const Value t43927[] = {sd_22914, Value(1942.0), Value(k_22930)}; call(G.hash_29, undefined, t43927, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_22920, NM(160), SITE(28047)), Value(4000.0), 1)) {
(void)({ const Value t43931 = share6_22920; invoke(t43931, NM(161), SITE(28048), nullptr, uint32_t(0)); });
}
(void)({ const Value t43932 = share6_22920; ({ const Value t43933[] = {key7_22932, h4_22933}; invoke(t43932, NM(162), SITE(28049), t43933, uint32_t(2)); }); });
}
}
for (Walk t43934(block6_22921); t43934.next();) { const Value t43935 = listOf(t43934.now()); Value p_22937 = element(t43935, 0.0); Value q2_22938 = element(t43935, 1.0);
{
double e_22939 = ({ double t43936 = (num(p_22937) - X_22931); Jmax(t43936, (X_22931 - num(q2_22938))); });
if ((e_22939 < 26.0)) {
(void)(h4_22933 = Value(({ Value t43938 = h4_22933; (num(t43938) * num(({ const Value t43937[] = {Value((e_22939 / 26.0))}; call(G.clamp_25, undefined, t43937, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t43939 = l_22919; ({ const Value t43940[] = {listed({({ const Value t43941 = K_22900; ({ const Value t43942[] = {Value(X_22931), z_22901}; invoke(t43941, NM(268), SITE(28050), t43942, uint32_t(2)); }); }), element(Y_22907, ({ const Value t43943[] = {Value((Jround((X_22931 / num(dx_22905))) - num(i0_22902))), Value(0.0), Value((num(N8_22903) - 1.0))}; call(G.clamp_25, undefined, t43943, uint32_t(3)); })), h4_22933, Value(k_22930)})}; invoke(t43939, NM(5), SITE(28051), t43940, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t43944 = l_22919; ({ const Value t43945[] = {Value(function(w2654, "", 1, {tall_22918}, 2))}; invoke(t43944, NM(8), SITE(28052), t43945, uint32_t(1)); }); }))) {
return undefined;
}
double W8_22922 = (G15_22917 * m3_22915); Value leaf4_22923 = ({ const Value t43946[] = {({ const Value t43947[] = {z_22901, ({ const Value t43948 = L2_22909; ({ const Value t43949[] = {(deepRow_22916 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_22901, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t43948, NM(237), SITE(28053), t43949, uint32_t(1)); }); })}; call(tone3_22912, undefined, t43947, uint32_t(2)); }), get(L2_22909, NM(63), SITE(28054)), Value((0.12 + (0.4 * (1.0 - num(get(L2_22909, NM(231), SITE(28055)))))))}; call(mixc14_22911, undefined, t43946, uint32_t(3)); }); Value deep4_22924 = ({ const Value t43950[] = {leaf4_22923, ({ const Value t43951[] = {get(L2_22909, NM(63), SITE(28056)), G.BLACK11_2070, Value(0.3)}; call(mixc14_22911, undefined, t43951, uint32_t(3)); }), Value(0.48)}; call(mixc14_22911, undefined, t43950, uint32_t(3)); }); double ys_22925 = num(({ const Value t43952 = global(NM(39), SITE(28057)); ({ Arr* t43953 = array(1); spread(t43953, ({ const Value t43954 = l_22919; ({ const Value t43955[] = {Value(function(w2655, "", 1, {Value(m3_22915)}, 2))}; invoke(t43954, NM(41), SITE(28058), t43955, uint32_t(1)); }); })); const Value t43953r = invoke(t43952, NM(259), SITE(28059), t43953->a, uint32_t(t43953->n)); keep(t43953); t43953r; }); })); Value g_22926 = ({ const Value t43956 = c2_22908; ({ const Value t43957[] = {Value(0.0), Value(ys_22925), Value(0.0), ({ const Value t43958 = global(NM(39), SITE(28060)); ({ Arr* t43959 = array(1); spread(t43959, ({ const Value t43960 = l_22919; ({ const Value t43961[] = {Value(function(w2656, "", 1, {}, 2))}; invoke(t43960, NM(41), SITE(28061), t43961, uint32_t(1)); }); })); const Value t43959r = invoke(t43958, NM(260), SITE(28062), t43959->a, uint32_t(t43959->n)); keep(t43959); t43959r; }); })}; invoke(t43956, NM(233), SITE(28063), t43957, uint32_t(4)); }); });
(void)({ const Value t43962 = g_22926; ({ const Value t43963[] = {Value(0.0), ({ const Value t43964[] = {leaf4_22923}; call(css11_22910, undefined, t43964, uint32_t(1)); })}; invoke(t43962, NM(234), SITE(28064), t43963, uint32_t(2)); }); });
(void)({ const Value t43965 = g_22926; ({ const Value t43966[] = {Value(0.45), ({ const Value t43967[] = {({ const Value t43968[] = {leaf4_22923, deep4_22924, Value(0.4)}; call(mixc14_22911, undefined, t43968, uint32_t(3)); })}; call(css11_22910, undefined, t43967, uint32_t(1)); })}; invoke(t43965, NM(234), SITE(28065), t43966, uint32_t(2)); }); });
(void)({ const Value t43969 = g_22926; ({ const Value t43970[] = {Value(1.0), ({ const Value t43971[] = {deep4_22924}; call(css11_22910, undefined, t43971, uint32_t(1)); })}; invoke(t43969, NM(234), SITE(28066), t43970, uint32_t(2)); }); });

(void)({ const Value t43972 = c2_22908; invoke(t43972, NM(141), SITE(28067), nullptr, uint32_t(0)); });
for (Walk t43973(l_22919); t43973.next();) { const Value t43974 = listOf(t43973.now()); Value x_22944 = element(t43974, 0.0); Value y_22945 = element(t43974, 1.0); Value h4_22946 = element(t43974, 2.0); Value k_22947 = element(t43974, 3.0);
{
if (((less(h4_22946, Value((num(element(tall_22918, 0.0)) * 0.5)), 0) || less(x_22944, Value((num(get(get(K_22900, NM(212), SITE(28068)), NM(0), SITE(28069))) - (W8_22922 * 2.0))), 0)) || less(x_22944, add(get(K_22900, NM(272), SITE(28070)), Value((W8_22922 * 2.0))), 1))) {
continue;
}
double b_22949 = (num(h4_22946) * m3_22915);
(void)({ const Value t43975 = c2_22908; ({ const Value t43976[] = {Value((num(x_22944) - (W8_22922 * 0.75))), add(y_22945, Value(2.0))}; invoke(t43975, NM(148), SITE(28071), t43976, uint32_t(2)); }); });
(void)({ const Value t43977 = c2_22908; ({ const Value t43978[] = {Value((num(x_22944) - (W8_22922 * 0.5))), Value((num(y_22945) - (b_22949 * 0.6)))}; invoke(t43977, NM(147), SITE(28072), t43978, uint32_t(2)); }); });
(void)({ const Value t43979 = c2_22908; ({ const Value t43980[] = {add(x_22944, Value((W8_22922 * 0.5))), Value((num(y_22945) - (b_22949 * 0.6)))}; invoke(t43979, NM(147), SITE(28073), t43980, uint32_t(2)); }); });
(void)({ const Value t43981 = c2_22908; ({ const Value t43982[] = {add(x_22944, Value((W8_22922 * 0.75))), add(y_22945, Value(2.0))}; invoke(t43981, NM(147), SITE(28074), t43982, uint32_t(2)); }); });
(void)({ const Value t43983 = c2_22908; invoke(t43983, NM(146), SITE(28075), nullptr, uint32_t(0)); });
{ double e_22951 = 0.0;
for (; (e_22951 < 3.0); (e_22951 = (e_22951 + 1.0))) {
{
double w_22952 = (W8_22922 * (0.42 + (0.4 * num(f2658(e_22951, sd_22914, k_22947))))); double v_22953 = (b_22949 * (0.16 + (0.12 * num(f2658((e_22951 + 3.0), sd_22914, k_22947))))); Value X_22954 = ({ Value t43985 = add(x_22944, Value((((e_22951 - 1.0) * W8_22922) * 0.42))); add(t43985, Value((((num(f2658((e_22951 + 6.0), sd_22914, k_22947)) - 0.5) * W8_22922) * 0.3))); }); double T4_22955 = (num(y_22945) - (b_22949 * ((e_22951 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2658((e_22951 + 9.0), sd_22914, k_22947)))))));
(void)({ const Value t43986 = c2_22908; ({ const Value t43987[] = {add(X_22954, Value(w_22952)), Value(T4_22955)}; invoke(t43986, NM(148), SITE(28076), t43987, uint32_t(2)); }); });
(void)({ const Value t43988 = c2_22908; ({ const Value t43989[] = {X_22954, Value(T4_22955), Value(w_22952), Value(v_22953), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t43988, NM(142), SITE(28077), t43989, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t43990 = g_22926; set(c2_22908, NM(49), t43990, SITE(28078)); t43990; });
(void)({ const Value t43991 = c2_22908; invoke(t43991, NM(143), SITE(28079), nullptr, uint32_t(0)); });
(void)({ const Value t43992 = c2_22908; invoke(t43992, NM(141), SITE(28080), nullptr, uint32_t(0)); });
for (Walk t43993(l_22919); t43993.next();) { Value q2_22956 = t43993.now();
{
if (((less(z_22901, Value(80.0), 0) || less(element(q2_22956, 2.0), Value(2.4), 0)) || !f2657(q2_22956, K_22900, W8_22922))) {
continue;
}
{ Box* e_22957 = box(Value(0.0));
for (bool t43994 = false;; t43994 = true) { if (t43994) { e_22957 = box(e_22957->v); (e_22957->v = Value((num(e_22957->v) + 1.0)));
 } if (!less(e_22957->v, Value(2.0), 0)) break;
{

if (less(f2659(0.0, sd_22914, q2_22956, e_22957), Value(0.72), 1)) {
continue;
}
double w_22959 = (W8_22922 * (0.3 + (0.28 * num(f2659(1.0, sd_22914, q2_22956, e_22957))))); Value x_22960 = ({ Value t43995 = element(q2_22956, 0.0); add(t43995, Value(((num(f2659(2.0, sd_22914, q2_22956, e_22957)) - 0.5) * W8_22922))); }); double y_22961 = ({ Value t43997 = element(q2_22956, 1.0); (num(t43997) - ({ double t43996 = (num(element(q2_22956, 2.0)) * m3_22915); (t43996 * (0.24 + (0.42 * num(f2659(3.0, sd_22914, q2_22956, e_22957))))); })); });
(void)({ const Value t43998 = c2_22908; ({ const Value t43999[] = {Value((num(x_22960) - w_22959)), Value((y_22961 + (w_22959 * 0.4)))}; invoke(t43998, NM(148), SITE(28081), t43999, uint32_t(2)); }); });
(void)({ const Value t44000 = c2_22908; ({ const Value t44001[] = {Value((num(x_22960) - (w_22959 * 0.9))), Value((y_22961 - (w_22959 * 0.3))), Value((num(x_22960) - (w_22959 * 0.3))), Value((y_22961 - (w_22959 * 0.5))), add(x_22960, Value((w_22959 * 0.1))), Value((y_22961 - (w_22959 * 0.44)))}; invoke(t44000, NM(340), SITE(28082), t44001, uint32_t(6)); }); });
(void)({ const Value t44002 = c2_22908; ({ const Value t44003[] = {add(x_22960, Value((w_22959 * 0.6))), Value((y_22961 - (w_22959 * 0.4))), add(x_22960, Value(w_22959)), Value(y_22961), add(x_22960, Value(w_22959)), Value((y_22961 + (w_22959 * 0.3)))}; invoke(t44002, NM(340), SITE(28083), t44003, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t44008 = ({ const Value t44004[] = {({ const Value t44005[] = {leaf4_22923, ({ const Value t44006 = L2_22909; ({ const Value t44007[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t44006, NM(237), SITE(28084), t44007, uint32_t(1)); }); }), Value(0.3)}; call(mixc14_22911, undefined, t44005, uint32_t(3)); }), Value(((0.5 * num(get(L2_22909, NM(231), SITE(28085)))) + 0.08))}; call(css11_22910, undefined, t44004, uint32_t(2)); }); set(c2_22908, NM(140), t44008, SITE(28086)); t44008; });
(void)({ const double t44009 = 0.9; set(c2_22908, NM(144), Value(t44009), SITE(28087)); t44009; });
(void)({ const Value t44010 = c2_22908; invoke(t44010, NM(145), SITE(28088), nullptr, uint32_t(0)); });
if (!deepRow_22916) {
return undefined;
}
(void)({ const Value t44011 = c2_22908; invoke(t44011, NM(141), SITE(28089), nullptr, uint32_t(0)); });
for (Walk t44012(l_22919); t44012.next();) { Value q2_22963 = t44012.now();
{
if (((less(element(q2_22963, 2.0), Value(6.0), 0) || !f2657(q2_22963, K_22900, W8_22922)) || less(({ const Value t44013[] = {sd_22914, Value(1947.0), element(q2_22963, 3.0)}; call(G.hash_29, undefined, t44013, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_22964 = ({ Value t44015 = element(q2_22963, 0.0); add(t44015, Value(((num(({ const Value t44014[] = {sd_22914, Value(1948.0), element(q2_22963, 3.0)}; call(G.hash_29, undefined, t44014, uint32_t(3)); })) - 0.5) * W8_22922))); }); double w_22965 = ((0.14 + (0.2 * num(({ const Value t44016[] = {sd_22914, Value(1949.0), element(q2_22963, 3.0)}; call(G.hash_29, undefined, t44016, uint32_t(3)); })))) * m3_22915); double h4_22966 = ({ double t44018 = (num(element(q2_22963, 2.0)) * m3_22915); (t44018 * (0.42 + (0.2 * num(({ const Value t44017[] = {sd_22914, Value(1938.0), element(q2_22963, 3.0)}; call(G.hash_29, undefined, t44017, uint32_t(3)); }))))); });
(void)({ const Value t44019 = c2_22908; ({ const Value t44020[] = {Value((num(x_22964) - (w_22965 * 1.8))), add(element(q2_22963, 1.0), Value(2.0))}; invoke(t44019, NM(148), SITE(28090), t44020, uint32_t(2)); }); });
(void)({ const Value t44021 = c2_22908; ({ const Value t44022[] = {Value((num(x_22964) - (w_22965 * 0.7))), Value((num(element(q2_22963, 1.0)) - (h4_22966 * 0.3)))}; invoke(t44021, NM(147), SITE(28091), t44022, uint32_t(2)); }); });
(void)({ const Value t44023 = c2_22908; ({ const Value t44024[] = {Value((num(x_22964) - (w_22965 * 0.5))), Value((num(element(q2_22963, 1.0)) - h4_22966))}; invoke(t44023, NM(147), SITE(28092), t44024, uint32_t(2)); }); });
(void)({ const Value t44025 = c2_22908; ({ const Value t44026[] = {add(x_22964, Value((w_22965 * 0.5))), Value((num(element(q2_22963, 1.0)) - h4_22966))}; invoke(t44025, NM(147), SITE(28093), t44026, uint32_t(2)); }); });
(void)({ const Value t44027 = c2_22908; ({ const Value t44028[] = {add(x_22964, Value((w_22965 * 0.7))), Value((num(element(q2_22963, 1.0)) - (h4_22966 * 0.3)))}; invoke(t44027, NM(147), SITE(28094), t44028, uint32_t(2)); }); });
(void)({ const Value t44029 = c2_22908; ({ const Value t44030[] = {add(x_22964, Value((w_22965 * 1.8))), add(element(q2_22963, 1.0), Value(2.0))}; invoke(t44029, NM(147), SITE(28095), t44030, uint32_t(2)); }); });
}
}
(void)({ const Value t44036 = ({ const Value t44031[] = {({ const Value t44032[] = {({ const Value t44033[] = {z_22901, ({ const Value t44034 = L2_22909; ({ const Value t44035[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t44034, NM(237), SITE(28096), t44035, uint32_t(1)); }); })}; call(tone3_22912, undefined, t44033, uint32_t(2)); }), get(L2_22909, NM(63), SITE(28097)), Value((0.34 + (0.4 * (1.0 - num(get(L2_22909, NM(231), SITE(28098)))))))}; call(mixc14_22911, undefined, t44032, uint32_t(3)); }), Value(0.75)}; call(css11_22910, undefined, t44031, uint32_t(2)); }); set(c2_22908, NM(49), t44036, SITE(28099)); t44036; });
(void)({ const Value t44037 = c2_22908; invoke(t44037, NM(143), SITE(28100), nullptr, uint32_t(0)); });
(void)({ const Value t44038 = c2_22908; invoke(t44038, NM(141), SITE(28101), nullptr, uint32_t(0)); });
for (Walk t44039(l_22919); t44039.next();) { Value q2_22967 = t44039.now();
{
if ((less(element(q2_22967, 2.0), Value(5.0), 0) || !f2657(q2_22967, K_22900, W8_22922))) {
continue;
}
{ Box* e_22968 = box(Value(0.0));
for (bool t44040 = false;; t44040 = true) { if (t44040) { e_22968 = box(e_22968->v); (e_22968->v = Value((num(e_22968->v) + 1.0)));
 } if (!less(e_22968->v, Value(2.0), 0)) break;
{

if (less(f2660(0.0, sd_22914, q2_22967, e_22968), Value(0.4), 1)) {
continue;
}
Value x_22970 = ({ Value t44041 = element(q2_22967, 0.0); add(t44041, Value(((num(f2660(1.0, sd_22914, q2_22967, e_22968)) - 0.5) * W8_22922))); }); double y_22971 = ({ Value t44043 = element(q2_22967, 1.0); (num(t44043) - ({ double t44042 = (num(element(q2_22967, 2.0)) * m3_22915); (t44042 * (0.55 + (0.2 * num(f2660(2.0, sd_22914, q2_22967, e_22968))))); })); }); double h4_22972 = ({ double t44044 = (num(element(q2_22967, 2.0)) * m3_22915); (t44044 * (0.2 + (0.3 * num(f2660(3.0, sd_22914, q2_22967, e_22968))))); });
(void)({ const Value t44045 = c2_22908; ({ const Value t44046[] = {x_22970, Value(y_22971)}; invoke(t44045, NM(148), SITE(28102), t44046, uint32_t(2)); }); });
(void)({ const Value t44047 = c2_22908; ({ const Value t44048[] = {add(x_22970, Value(1.5)), Value((y_22971 + (h4_22972 * 0.5))), add(x_22970, Value((0.8 * std::sin(num(({ double t44049 = (num(get(K_22900, NM(105), SITE(28103))) * 0.7); add(Value(t44049), element(q2_22967, 3.0)); })))))), Value((y_22971 + h4_22972))}; invoke(t44047, NM(329), SITE(28104), t44048, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t44052 = ({ const Value t44050[] = {({ const Value t44051[] = {leaf4_22923, G.BLACK11_2070, Value(0.45)}; call(mixc14_22911, undefined, t44051, uint32_t(3)); }), Value(0.7)}; call(css11_22910, undefined, t44050, uint32_t(2)); }); set(c2_22908, NM(140), t44052, SITE(28105)); t44052; });
(void)({ const double t44053 = 0.8; set(c2_22908, NM(144), Value(t44053), SITE(28106)); t44053; });
(void)({ const Value t44054 = c2_22908; invoke(t44054, NM(145), SITE(28107), nullptr, uint32_t(0)); });
return undefined;
}
// bad 70261
Value f2677(Value X_23105, Value world_23085) { 
return ({ const Value t44392 = world_23085; ({ const Value t44393[] = {X_23105, Value(function(w2678, "", 1, {}, 2))}; invoke(t44392, NM(274), SITE(28333), t44393, uint32_t(2)); }); });
}
// function 72206
Value w2712(const Call& c) { (void)c;   const double X_23452 = num(c.fn->held_()[0]);  Value q2_23454 = c[0]; 
return Value((equal(get(q2_23454, NM(149), SITE(28804)), TX(1982)) && (std::fabs((num(get(q2_23454, NM(64), SITE(28805))) - X_23452)) < 78.0)));
}
// R3 73928
Value f2756(Value q2_23896, Value world_23890, Value K_23877) { 
return (equal(Value(kindOf(get(q2_23896, NM(1554), SITE(29271)))), TX(98)) ? ({ const Value t46103 = q2_23896; ({ const Value t46104[] = {Value(Jmod(num(({ Value t46105 = get(world_23890, NM(327), SITE(29266)); add(t46105, Value((num(get(get(K_23877, NM(103), SITE(29267)), NM(104), SITE(29268))) / 24.0))); })), 365.0))}; invoke(t46103, NM(1554), SITE(29269), t46104, uint32_t(1)); }); }) : ({ const Value t46106 = get(q2_23896, NM(1554), SITE(29270)); truthy(t46106) ? t46106 : Value(100000.0); }));
}
// clayhouse 74237
Value f2787(Value K_24180, Value P14_24181, Value r_24182, Value mat5_24183, Value i_24184, Value W8_24185, Value X_24186) { Globals& G = *now_; 
if (less(({ const Value t46685[] = {Value(1.0)}; call(r_24182, undefined, t46685, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t46690 = (less(({ const Value t46686[] = {Value(2.0)}; call(r_24182, undefined, t46686, uint32_t(1)); }), Value(0.5), 0) ? TX(2021) : TX(1963)); Value t46691 = add(X_24186, Value(4.0)); double t46692 = (6.0 + (2.0 * num(({ const Value t46687[] = {Value(3.0)}; call(r_24182, undefined, t46687, uint32_t(1)); })))); double t46693 = double(i32(num(i_24184)) & i32(15.0)); Value t46694 = ({ 0.0; undefined; }); f2526(K_24180, t46690, t46691, Value(61.0), Value(t46692), Value(t46693), mat5_24183, t46694, ({ const Value t46688 = P14_24181; ({ const Value t46689[] = {Value(0.0)}; invoke(t46688, NM(207), SITE(29548), t46689, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_24187 = (less(({ const Value t46697[] = {Value(4.0)}; call(r_24182, undefined, t46697, uint32_t(1)); }), Value(0.6), 0) ? add(W8_24185, Value(0.03)) : Value(({ double t46696 = (num(W8_24185) - 0.6); (t46696 - (1.4 * num(({ const Value t46695[] = {Value(4.0)}; call(r_24182, undefined, t46695, uint32_t(1)); })))); }))); Value h4_24188 = (truthy(({ const double t46701 = double(i32(num(i_24184)) & i32(1.0)); !truthy(t46701) ? Value(t46701) : Value(less(({ const Value t46700[] = {Value(5.0)}; call(r_24182, undefined, t46700, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t46698[] = {Value(6.0)}; call(r_24182, undefined, t46698, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t46699[] = {Value(6.0)}; call(r_24182, undefined, t46699, uint32_t(1)); })))))); Value Q_24189 = ({ Obj* t46702 = object(3); copyInto(t46702, P14_24181); t46702->put(NM(90), Value(function(w2788, "X", 1, {P14_24181, w_24187}, 2))); t46702->put(NM(207), get(P14_24181, NM(207), SITE(29549))); Value{t46702}; });
(void)({ Q_24189; undefined; });
if (less(({ const Value t46703[] = {Value(7.0)}; call(r_24182, undefined, t46703, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2598(K_24180, P14_24181, Value(function(w2789, "", 1, {r_24182}, 2)), mat5_24183, i_24184, w_24187, X_24186, TX(2022));
return undefined;
}
}
Value q2_24190 = ({ const Value t46704[] = {K_24180, ({ const Value t46705 = P14_24181; ({ const Value t46706[] = {Value((num(w_24187) / 2.0))}; invoke(t46705, NM(90), SITE(29550), t46706, uint32_t(1)); }); }), ({ const Value t46707 = P14_24181; ({ const Value t46708[] = {Value(0.0)}; invoke(t46707, NM(207), SITE(29551), t46708, uint32_t(1)); }); }), get(P14_24181, NM(200), SITE(29552)), get(P14_24181, NM(205), SITE(29553))}; call(G.pen5_2078, undefined, t46704, uint32_t(5)); });
(void)({ Value t46711 = ({ Value t46710 = G.MUD_2203; element(t46710, double(i32((num(({ const Value t46709[] = {Value(20.0)}; call(r_24182, undefined, t46709, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2766(K_24180, q2_24190, mat5_24183, r_24182, w_24187, h4_24188, t46711, less(get(P14_24181, NM(200), SITE(29554)), Value(3.0), 1)); });
if (less(h4_24188, Value(6.0), 1)) {
{
{ double e_24193 = 0.0;
for (; (e_24193 < 4.0); (e_24193 = (e_24193 + 1.0))) {
{
(void)({ const Value t46713 = q2_24190; ({ const Value t46714[] = {listed({listed({Value(({ double t46716 = (((-num(w_24187)) / 2.0) + 0.5); (t46716 + (({ double t46715 = e_24193; (t46715 * (num(w_24187) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t46718 = (((-num(w_24187)) / 2.0) + 0.6); (t46718 + (({ double t46717 = e_24193; (t46717 * (num(w_24187) - 1.4)); }) / 3.0)); })), add(h4_24188, Value(0.9))}), listed({Value(({ double t46720 = (((-num(w_24187)) / 2.0) + 0.9); (t46720 + (({ double t46719 = e_24193; (t46719 * (num(w_24187) - 1.4)); }) / 3.0)); })), add(h4_24188, Value(1.2))}), listed({Value(({ double t46722 = (((-num(w_24187)) / 2.0) + 1.0); (t46722 + (({ double t46721 = e_24193; (t46721 * (num(w_24187) - 1.4)); }) / 3.0)); })), add(h4_24188, Value(0.9))}), listed({Value(({ double t46724 = (((-num(w_24187)) / 2.0) + 1.1); (t46724 + (({ double t46723 = e_24193; (t46723 * (num(w_24187) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t46725[] = {({ const Value t46728 = ({ Value t46727 = G.MUD_2203; element(t46727, double(i32((num(({ const Value t46726[] = {Value(20.0)}; call(r_24182, undefined, t46726, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t46729[] = {Value(function(w2790, "", 1, {}, 2))}; invoke(t46728, NM(41), SITE(29555), t46729, uint32_t(1)); }); })}; call(mat5_24183, undefined, t46725, uint32_t(1)); }), Value(less(get(P14_24181, NM(200), SITE(29556)), Value(3.0), 1))}; invoke(t46713, NM(211), SITE(29557), t46714, uint32_t(3)); }); });
{ double k_24195 = 0.0;
for (; (k_24195 < 2.0); (k_24195 = (k_24195 + 1.0))) {
(void)({ const Value t46731 = q2_24190; ({ const Value t46732[] = {listed({listed({listed({Value(({ double t46734 = (((-num(w_24187)) / 2.0) + 0.5); (t46734 + (({ double t46733 = e_24193; (t46733 * (num(w_24187) - 1.4)); }) / 3.0)); })), Value((num(h4_24188) * (0.5 + (0.3 * k_24195))))}), listed({Value(({ double t46736 = (((-num(w_24187)) / 2.0) + 1.5); (t46736 + (({ double t46735 = e_24193; (t46735 * (num(w_24187) - 1.4)); }) / 3.0)); })), Value((num(h4_24188) * (0.5 + (0.3 * k_24195))))})})}), ({ const Value t46737[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_24183, undefined, t46737, uint32_t(1)); }), Value(1.3)}; invoke(t46731, NM(213), SITE(29558), t46732, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2787(const Call& c) { (void)c;  return Value(f2787(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// callehouse 80804
Value f2885(Value K_25137, Value P14_25138, Value r_25139, Value mat5_25140, Value i_25141, Value W8_25142, Value X_25143) { Globals& G = *now_; 
const Value t48689 = K_25137; needObject(t48689); Value L2_25144 = get(t48689, NM(154), SITE(30653)); Value w_25145 = add(W8_25142, Value(0.03)); double kind3_25146 = double(i32((num(({ const Value t48690[] = {Value(1.0)}; call(r_25139, undefined, t48690, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_25147 = ({ Value t48692 = G.LOUD_2413; element(t48692, double(i32((num(({ const Value t48691[] = {Value(2.0)}; call(r_25139, undefined, t48691, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_25148 = ({ const Value t48693[] = {wall0_25147}; call(mat5_25140, undefined, t48693, uint32_t(1)); }); Value trim_25149 = ({ const Value t48694[] = {G.CREAM3_2378}; call(mat5_25140, undefined, t48694, uint32_t(1)); }); Value q2_25150 = ({ const Value t48695[] = {({ Value t48699 = G.LOUD_2413; element(t48699, Jmod(double(i32(({ double t48698 = ((num(({ const Value t48696[] = {Value(2.0)}; call(r_25139, undefined, t48696, uint32_t(1)); })) * 8.0) + 2.0); (t48698 + (3.0 * num(({ const Value t48697[] = {Value(3.0)}; call(r_25139, undefined, t48697, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_25140, undefined, t48695, uint32_t(1)); }); Value name_25151 = ({ Value t48700 = G.TIENDA_2414; element(t48700, Jmod(double(i32((num(i_25141) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_25152 = less(get(P14_25138, NM(200), SITE(30654)), Value(4.0), 1); bool open10_25153 = (less(get(get(K_25137, NM(103), SITE(30655)), NM(104), SITE(30656)), Value(6.0), 1) && less(get(get(K_25137, NM(103), SITE(30657)), NM(104), SITE(30658)), Value(23.0), 0)); double h4_25154 = ((kind3_25146 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t48701[] = {Value(4.0)}; call(r_25139, undefined, t48701, uint32_t(1)); })))));
(void)({ const Value t48702 = P14_25138; ({ const Value t48703[] = {Value(0.0), Value(0.0), w_25145, Value(h4_25154), wall4_25148}; invoke(t48702, NM(212), SITE(30659), t48703, uint32_t(5)); }); });
if ((kind3_25146 == 0.0)) {
{
(void)({ const Value t48704 = P14_25138; ({ const Value t48705[] = {listed({listed({Value((num(w_25145) * 0.2)), Value(h4_25154)}), listed({Value((num(w_25145) * 0.28)), Value((h4_25154 + 1.4))}), listed({Value((num(w_25145) * 0.72)), Value((h4_25154 + 1.4))}), listed({Value((num(w_25145) * 0.8)), Value(h4_25154)})}), wall4_25148}; invoke(t48704, NM(211), SITE(30660), t48705, uint32_t(2)); }); });
(void)({ const Value t48706 = P14_25138; ({ const Value t48707[] = {Value((-0.1)), Value((h4_25154 - 0.1)), add(w_25145, Value(0.2)), Value(0.3), trim_25149}; invoke(t48706, NM(212), SITE(30661), t48707, uint32_t(5)); }); });
}
} else {
if ((kind3_25146 == 2.0)) {
{
(void)({ const Value t48708 = P14_25138; ({ const Value t48709[] = {listed({listed({Value((-0.3)), Value((h4_25154 - 0.2))}), listed({Value((-0.1)), Value((h4_25154 + 0.9))}), listed({add(w_25145, Value(0.1)), Value((h4_25154 + 0.9))}), listed({add(w_25145, Value(0.3)), Value((h4_25154 - 0.2))})}), ({ const Value t48710[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_25140, undefined, t48710, uint32_t(1)); })}; invoke(t48708, NM(211), SITE(30662), t48709, uint32_t(2)); }); });
}
} else {
(void)({ const Value t48711 = P14_25138; ({ const Value t48712[] = {Value((-0.15)), Value(h4_25154), add(w_25145, Value(0.3)), Value(0.45), trim_25149}; invoke(t48711, NM(212), SITE(30663), t48712, uint32_t(5)); }); });
}
}
Value front6_25155 = ({ const Value t48713 = K_25137; ({ const Value t48714[] = {({ const Value t48715 = K_25137; ({ const Value t48716[] = {({ const Value t48717 = L2_25144; ({ const Value t48718[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t48717, NM(237), SITE(30664), t48718, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L2_25144, NM(189), SITE(30665)))) * (open10_25153 ? 1.0 : 0.15)))}; invoke(t48715, NM(199), SITE(30666), t48716, uint32_t(3)); }); })}; invoke(t48713, NM(198), SITE(30667), t48714, uint32_t(1)); }); });
(void)({ const Value t48719 = P14_25138; ({ const Value t48720[] = {Value(0.5), Value(0.1), Value((num(w_25145) - 1.0)), Value(2.5), front6_25155}; invoke(t48719, NM(212), SITE(30668), t48720, uint32_t(5)); }); });
(void)({ const Value t48721 = P14_25138; ({ const Value t48722[] = {Value((num(w_25145) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_25148, Value(false)}; invoke(t48721, NM(212), SITE(30669), t48722, uint32_t(6)); }); });
double a2_25156 = 0.7; double b_25157 = ((num(w_25145) * 0.4) - 0.4);
if (less(({ const Value t48723[] = {Value(5.0)}; call(r_25139, undefined, t48723, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48724 = P14_25138; ({ const Value t48725[] = {Value(a2_25156), Value(0.1), Value(b_25157), Value(1.05), ({ const Value t48726[] = {({ Value t48727 = G.LOUD_2413; element(t48727, double(i32(num(i_25141)) & i32(7.0))); })}; call(mat5_25140, undefined, t48726, uint32_t(1)); })}; invoke(t48724, NM(212), SITE(30670), t48725, uint32_t(5)); }); });
(void)({ const Value t48728 = P14_25138; ({ const Value t48729[] = {Value((a2_25156 - 0.15)), Value(1.1), Value((b_25157 + 0.3)), Value(0.14), trim_25149}; invoke(t48728, NM(212), SITE(30671), t48729, uint32_t(5)); }); });
if (big3_25152) {
{ double e_25160 = 0.0;
for (; (e_25160 < 4.0); (e_25160 = (e_25160 + 1.0))) {
(void)({ const Value t48731 = P14_25138; ({ const Value t48732[] = {Value(((a2_25156 + 0.3) + ((e_25160 * b_25157) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t48733[] = {(truthy(double(i32(e_25160) & i32(1.0))) ? G.CREAM3_2378 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_25140, undefined, t48733, uint32_t(1)); }), Value(false)}; invoke(t48731, NM(212), SITE(30672), t48732, uint32_t(6)); }); });
} }
}
if (open10_25153) {
{
(void)({ const Value t48734[] = {K_25137, add(add(X_25143, Value(a2_25156)), Value((b_25157 * 0.3))), i_25141, made(SHAPE(181), {Value(1.0), TX(613)})}; call(G.person2_2412, undefined, t48734, uint32_t(4)); });
if (less(({ const Value t48735[] = {Value(6.0)}; call(r_25139, undefined, t48735, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t48736[] = {K_25137, add(add(X_25143, Value(a2_25156)), Value((b_25157 * 0.9))), add(i_25141, Value(1.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.person2_2412, undefined, t48736, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t48737 = P14_25138; ({ const Value t48738[] = {Value((a2_25156 + 0.2)), Value(0.3), Value((b_25157 - 0.4)), Value(1.9), ({ const Value t48739[] = {K_25137, ({ const Value t48740[] = {Value(7.0)}; call(r_25139, undefined, t48740, uint32_t(1)); })}; call(G.glass_2387, undefined, t48739, uint32_t(2)); })}; invoke(t48737, NM(212), SITE(30673), t48738, uint32_t(5)); }); });
}
if (big3_25152) {
{
Value g_25161 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_25162 = (num(w_25145) * 0.48); double ww_25163 = ((num(w_25145) - 0.7) - x02_25162);
if (truthy(({ const Value t48741 = regex(TX(2068), ""); ({ const Value t48742[] = {name_25151}; invoke(t48741, NM(196), SITE(30674), t48742, uint32_t(1)); }); }))) {
{ double e_25164 = 0.0;
for (; (e_25164 < 3.0); (e_25164 = (e_25164 + 1.0))) {
{
double x_25165 = (x02_25162 + ((e_25164 * ww_25163) / 3.0)); double q3_25166 = ((ww_25163 / 3.0) - 0.14);
(void)({ const Value t48744 = P14_25138; ({ const Value t48745[] = {Value(x_25165), Value(0.1), Value(q3_25166), Value(0.55), ({ const Value t48746[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_25140, undefined, t48746, uint32_t(1)); })}; invoke(t48744, NM(212), SITE(30675), t48745, uint32_t(5)); }); });
{ double v_25167 = 0.0;
for (; (v_25167 < 7.0); (v_25167 = (v_25167 + 1.0))) {
(void)({ const Value t48748 = P14_25138; ({ const Value t48749[] = {Value(({ double t48750 = ((x_25165 + 0.12) + ((Jmod(v_25167, 4.0) * (q3_25166 - 0.24)) / 3.0)); (t48750 + ((v_25167 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_25167 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t48751[] = {element(g_25161, Jmod(double(i32(num(add(Value(e_25164), i_25141))) & i32(1023.0)), 5.0))}; call(mat5_25140, undefined, t48751, uint32_t(1)); }), Value(false)}; invoke(t48748, NM(215), SITE(30676), t48749, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_25168 = 0.0;
for (; (y2_25168 < 3.0); (y2_25168 = (y2_25168 + 1.0))) {
{
(void)({ const Value t48753 = P14_25138; ({ const Value t48754[] = {Value(x02_25162), Value((0.5 + (y2_25168 * 0.6))), Value(ww_25163), Value(0.06), ({ const Value t48755[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_25140, undefined, t48755, uint32_t(1)); }), Value(false)}; invoke(t48753, NM(212), SITE(30677), t48754, uint32_t(6)); }); });
{ double e_25169 = 0.0;
for (; (e_25169 < 7.0); (e_25169 = (e_25169 + 1.0))) {
if (less(({ const Value t48757[] = {i_25141, Value(y2_25168), Value(e_25169)}; call(G.hash_29, undefined, t48757, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t48758 = P14_25138; ({ const Value t48759[] = {Value(((x02_25162 + 0.08) + ((e_25169 * ww_25163) / 7.0))), Value((0.56 + (y2_25168 * 0.6))), Value(((ww_25163 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t48760[] = {Value(e_25169), Value(y2_25168), i_25141}; call(G.hash_29, undefined, t48760, uint32_t(3)); }))))), ({ const Value t48761[] = {({ const Value t48763 = element(g_25161, Jmod(double(i32(num(add(Value(({ double t48762 = (e_25169 * 2.0); (t48762 + y2_25168); })), i_25141))) & i32(1023.0)), 5.0)); ({ const Value t48764[] = {Value(function(w2886, "", 1, {}, 2))}; invoke(t48763, NM(41), SITE(30678), t48764, uint32_t(1)); }); })}; call(mat5_25140, undefined, t48761, uint32_t(1)); }), Value(false)}; invoke(t48758, NM(212), SITE(30679), t48759, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t48765 = P14_25138; ({ const Value t48766[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_25145, Value(0.1)), Value(2.35)}), listed({Value((num(w_25145) - 0.2)), Value(2.9)})}), q2_25150}; invoke(t48765, NM(211), SITE(30680), t48766, uint32_t(2)); }); });
if (big3_25152) {
(void)({ const Value t48767 = P14_25138; ({ const Value t48768[] = {({ const Value t48769 = global(NM(136), SITE(30681)); ({ const Value t48770[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w2887, "", 2, {w_25145}, 2))}; invoke(t48769, NM(80), SITE(30682), t48770, uint32_t(2)); }); }), trim_25149, Value(1.0)}; invoke(t48767, NM(213), SITE(30683), t48768, uint32_t(3)); }); });
}
double y_25158 = ((kind3_25146 == 1.0) ? 3.0 : (h4_25154 - 1.1)); Value lit6_25159 = ({ const Value t48771[] = {get(L2_25144, NM(189), SITE(30684)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t48771, uint32_t(3)); });
if (less(({ const Value t48772[] = {Value(8.0)}; call(r_25139, undefined, t48772, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t48773[] = {K_25137, P14_25138, name_25151, Value((num(w_25145) / 2.0)), Value(y_25158), Value(0.85), ({ const Value t48774 = K_25137; ({ const Value t48775[] = {(less(({ Value t48777 = ({ Value t48776 = element(wall0_25147, 0.0); add(t48776, element(wall0_25147, 1.0)); }); add(t48777, element(wall0_25147, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t48780 = G.NEON3_2073; element(t48780, ({ Value t48779 = listed({TX(2051), TX(2049), TX(1967), TX(22)}); element(t48779, double(i32((num(({ const Value t48778[] = {Value(9.0)}; call(r_25139, undefined, t48778, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t48781[] = {get(L2_25144, NM(189), SITE(30685)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t48781, uint32_t(3)); })}; invoke(t48774, NM(199), SITE(30686), t48775, uint32_t(3)); }); }), Value((open10_25153 ? 1.0 : 0.3))}; call(G.neonText2_2081, undefined, t48773, uint32_t(8)); });
 } else { (void)({ const Value t48782 = P14_25138; ({ const Value t48783[] = {name_25151, Value((num(w_25145) / 2.0)), Value(y_25158), Value(0.8), ({ const Value t48784 = K_25137; ({ const Value t48785[] = {({ const Value t48786 = K_25137; ({ const Value t48787[] = {({ const Value t48788 = L2_25144; ({ const Value t48789[] = {(less(({ Value t48791 = ({ Value t48790 = element(wall0_25147, 0.0); add(t48790, element(wall0_25147, 1.0)); }); add(t48791, element(wall0_25147, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t48788, NM(237), SITE(30687), t48789, uint32_t(1)); }); }), G.WARM15_2372, Value((0.3 * num(lit6_25159)))}; invoke(t48786, NM(199), SITE(30688), t48787, uint32_t(3)); }); })}; invoke(t48784, NM(198), SITE(30689), t48785, uint32_t(1)); }); })}; invoke(t48782, NM(60), SITE(30690), t48783, uint32_t(5)); }); });
 }
if ((kind3_25146 == 1.0)) {
{
for (Walk t48792(listed({Value(0.12), Value(0.42), Value(0.72)})); t48792.next();) { Value u_25173 = t48792.now();
{
(void)({ const Value t48793 = P14_25138; ({ const Value t48794[] = {Value((num(w_25145) * num(u_25173))), Value(4.3), Value((num(w_25145) * 0.16)), Value(2.0), ({ const Value t48795[] = {K_25137, ({ const Value t48796[] = {i_25141, Value(double(i32((num(u_25173) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t48796, uint32_t(2)); })}; call(G.pane3_2077, undefined, t48795, uint32_t(2)); })}; invoke(t48793, NM(212), SITE(30691), t48794, uint32_t(5)); }); });
}
}
(void)({ const Value t48797 = P14_25138; ({ const Value t48798[] = {Value((-0.2)), Value(4.0), add(w_25145, Value(0.4)), Value(0.2), trim_25149}; invoke(t48797, NM(212), SITE(30692), t48798, uint32_t(5)); }); });
(void)({ const Value t48799 = P14_25138; ({ const Value t48800[] = {({ Arr* t48801 = array(2); t48801->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_25145, Value(0.1)), Value(5.0)})})); spread(t48801, ({ const Value t48802 = global(NM(136), SITE(30693)); ({ const Value t48803[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w2888, "", 2, {w_25145}, 2))}; invoke(t48802, NM(80), SITE(30694), t48803, uint32_t(2)); }); })); Value{t48801}; }), ({ const Value t48804[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_25140, undefined, t48804, uint32_t(1)); }), Value(1.0)}; invoke(t48799, NM(213), SITE(30695), t48800, uint32_t(3)); }); });
if (less(({ const Value t48805[] = {Value(10.0)}; call(r_25139, undefined, t48805, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48806 = P14_25138; ({ const Value t48807[] = {listed({listed({listed({Value((num(w_25145) * 0.26)), Value(5.86)}), listed({Value((num(w_25145) * 0.5)), Value(5.76)}), listed({Value((num(w_25145) * 0.72)), Value(5.86)})})}), ({ const Value t48808[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_25140, undefined, t48808, uint32_t(1)); }), Value(0.8)}; invoke(t48806, NM(213), SITE(30696), t48807, uint32_t(3)); }); });
(void)({ const Value t48809 = P14_25138; ({ const Value t48810[] = {Value((num(w_25145) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t48811[] = {({ Value t48813 = G.LOUD_2413; element(t48813, double(i32((num(({ const Value t48812[] = {Value(11.0)}; call(r_25139, undefined, t48812, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25140, undefined, t48811, uint32_t(1)); }), Value(false)}; invoke(t48809, NM(212), SITE(30697), t48810, uint32_t(6)); }); });
(void)({ const Value t48814 = P14_25138; ({ const Value t48815[] = {Value(((num(w_25145) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t48816[] = {G.CREAM3_2378}; call(mat5_25140, undefined, t48816, uint32_t(1)); }), Value(false)}; invoke(t48814, NM(212), SITE(30698), t48815, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t48817[] = {Value(12.0)}; call(r_25139, undefined, t48817, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2889(P14_25138, mat5_25140, add(w_25145, Value(0.1)), 1.9, i_25141);
} else {
if (less(({ const Value t48818[] = {Value(12.0)}; call(r_25139, undefined, t48818, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t48822 = (7.0 + (3.0 * num(({ const Value t48819[] = {Value(13.0)}; call(r_25139, undefined, t48819, uint32_t(1)); })))); Value t48823 = ({ const Value t48820[] = {G.LEAF2_2375}; call(mat5_25140, undefined, t48820, uint32_t(1)); }); f2823(K_25137, P14_25138, w_25145, Value(t48822), i_25141, t48823, (less(({ const Value t48821[] = {Value(14.0)}; call(r_25139, undefined, t48821, uint32_t(1)); }), Value(0.5), 0) ? TX(2033) : TX(2032))); });
}
}
return undefined;
}
Value w2885(const Call& c) { (void)c;  return Value(f2885(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// towers 85518
Value f2954(Value K_25682, Value Q_25683, Value z_25684, Value o_25685) { Globals& G = *now_; 
const Value t50048 = listOf(({ const Value t50047[] = {K_25682, z_25684, Value(46.0)}; call(G.span3_2576, undefined, t50047, uint32_t(3)); })); Value x02_25686 = element(t50048, 0.0); Value x12_25687 = element(t50048, 1.0); Value a2_25688 = ({ const Value t50049 = Q_25683; ({ const Value t50050[] = {z_25684}; invoke(t50049, NM(75), SITE(31532), t50050, uint32_t(1)); }); }); Value b_25689 = ({ const Value t50051 = Q_25683; ({ const Value t50052[] = {z_25684}; invoke(t50051, NM(76), SITE(31533), t50052, uint32_t(1)); }); }); double i0_25690 = std::floor((Jmax(num(x02_25686), num(a2_25688)) / num(get(o_25685, NM(1581), SITE(31534))))); double i1_25691 = std::ceil((Jmin(num(x12_25687), num(b_25689)) / num(get(o_25685, NM(1581), SITE(31535)))));
{ Box* i_25692 = box(Value(i0_25690));
for (bool t50053 = false;; t50053 = true) { if (t50053) { i_25692 = box(i_25692->v); (i_25692->v = Value((num(i_25692->v) + 1.0)));
 } if (!less(i_25692->v, Value(i1_25691), 2)) break;
{

if (({ Value t50055 = f2955(0.0, Q_25683, z_25684, i_25692); less(t50055, ({ const Value t50054 = get(o_25685, NM(14), SITE(31536)); !t50054.none() ? t50054 : Value(0.85); }), 1); })) {
continue;
}
double X_25695 = ({ Value t50057 = ({ Value t50056 = add(i_25692->v, Value(0.5)); add(t50056, Value((0.3 * (num(f2955(1.0, Q_25683, z_25684, i_25692)) - 0.5)))); }); (num(t50057) * num(get(o_25685, NM(1581), SITE(31537)))); }); Value D9_25696 = ({ Obj* t50058 = object(1); copyInto(t50058, f2950(Q_25683, z_25684, (({ double t50059 = f2956(num(i_25692->v), Q_25683, z_25684, o_25685); (t50059 == f2956((num(i_25692->v) - 1.0), Q_25683, z_25684, o_25685)); }) ? (f2956(num(i_25692->v), Q_25683, z_25684, o_25685) + 1.0) : f2956(num(i_25692->v), Q_25683, z_25684, o_25685)), o_25685)); Value{t50058}; });
if ((({ double t50060 = (X_25695 - (num(get(D9_25696, NM(30), SITE(31538))) / 2.0)); less(Value(t50060), add(a2_25688, Value(3.0)), 0); }) || ({ double t50061 = (X_25695 + (num(get(D9_25696, NM(30), SITE(31539))) / 2.0)); (t50061 > (num(b_25689) - 3.0)); }))) {
continue;
}
Value most_25697 = ({ const Value t50062 = Q_25683; ({ const Value t50063[] = {Value(X_25695), z_25684}; invoke(t50062, NM(1577), SITE(31540), t50063, uint32_t(2)); }); });
if (less(get(D9_25696, NM(167), SITE(31541)), most_25697, 1)) {
{
if (less(most_25697, Value(7.0), 0)) {
continue;
}
(void)({ const double t50064 = Jmax(6.0, (std::floor((num(most_25697) / 12.0)) * 12.0)); set(D9_25696, NM(167), Value(t50064), SITE(31542)); t50064; });
}
}
(void)({ Value t50069 = ({ Value t50068 = ({ const Value t50065 = Q_25683; ({ const Value t50066[] = {Value(X_25695)}; invoke(t50065, NM(342), SITE(31543), t50066, uint32_t(1)); }); }); add(t50068, ({ const Value t50067 = get(o_25685, NM(626), SITE(31544)); truthy(t50067) ? t50067 : Value(0.0); })); }); f2952(K_25682, Q_25683, D9_25696, Value(X_25695), z_25684, t50069, ((equal(get(o_25685, NM(9), SITE(31545)), TX(2091)) && less(f2955(8.0, Q_25683, z_25684, i_25692), Value(0.5), 0)) ? made(SHAPE(460), {Value(true)}) : Value(object()))); });
if (({ Value t50070 = get(o_25685, NM(1080), SITE(31546)); !equal(t50070, ({ 0.0; undefined; })); })) {
(void)f2957(K_25682, Q_25683, D9_25696, X_25695, z_25684, o_25685);
}
if (truthy(({ const Value t50073 = ({ const Value t50072 = get(o_25685, NM(951), SITE(31547)); !truthy(t50072) ? t50072 : Value(({ Value t50071 = f2955(5.0, Q_25683, z_25684, i_25692); less(t50071, get(o_25685, NM(951), SITE(31548)), 0); })); }); !truthy(t50073) ? t50073 : Value(less(get(D9_25696, NM(167), SITE(31549)), Value(40.0), 1)); }))) {
(void)({ double t50079 = (X_25695 + (({ double t50074 = (num(f2955(6.0, Q_25683, z_25684, i_25692)) - 0.5); (t50074 * num(get(D9_25696, NM(30), SITE(31550)))); }) * 0.8)); Value t50080 = ({ const Value t50075 = Q_25683; ({ const Value t50076[] = {Value(X_25695)}; invoke(t50075, NM(342), SITE(31551), t50076, uint32_t(1)); }); }); double t50081 = ({ double t50078 = (num(get(D9_25696, NM(167), SITE(31552))) - 4.0); Jmin(t50078, num(({ const Value t50077[] = {K_25682, z_25684}; call(G.up2_2589, undefined, t50077, uint32_t(2)); }))); }); f2958(K_25682, t50079, z_25684, t50080, t50081, f2955(7.0, Q_25683, z_25684, i_25692)); });
}
}
} }
return undefined;
}
// function 85954
Value w2996(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25997 = c.fn->held_()[0]; const Value z_26018 = c.fn->held_()[1]; Box* i_26023 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_26024 = c[0]; 
return ({ const Value t50844[] = {get(Q_25997, NM(86), SITE(32069)), ({ Value t50845 = add(Value(7400.0), n3_26024); add(t50845, Value((double(i32(num(z_26018)) | i32(0.0)) * 3.0))); }), i_26023->v}; call(G.hash_29, undefined, t50844, uint32_t(3)); });
}
// under3 87029
Value f3117(Value K_26753, Value Q_26754, Value far6_26755, Value z_26756, Value z2_26757, Value P14_26758) { Globals& G = *now_; 
{ double i_26759 = 0.0;
for (; ({ double t52704 = i_26759; less(Value(t52704), lengthOf(G.DZ_2615, SITE(33138)), 0); }); (i_26759 = (i_26759 + 1.0))) {
{
Value Z6_26760 = ({ Value t52705 = G.DZ_2615; element(t52705, i_26759); });
if (((less(Z6_26760, z_26756, 3) || less(Z6_26760, z2_26757, 0)) || less(Z6_26760, Value((num(far6_26755) - 90.0)), 1))) {
continue;
}
double u_26761 = (num(Z6_26760) / 1500.0);
(void)({ Value t52707 = add(Z6_26760, Value(24.0)); f2963(K_26753, Q_26754, t52707, ({ const Value t52706[] = {((Jmod(i_26759, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_26759, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_26758, undefined, t52706, uint32_t(1)); }), MISSING); });
if ((i_26759 == 4.0)) {
(void)f3121(K_26753, Q_26754, add(Z6_26760, Value(30.0)));
}
if (truthy(Jmod(i_26759, 2.0))) {
(void)f2970(K_26753, Q_26754, add(Z6_26760, Value(18.0)), 0.6);
}
if (less(Z6_26760, Value(200.0), 1)) {
(void)f2954(K_26753, Q_26754, Z6_26760, made(SHAPE(477), {Value((40.0 + (num(Z6_26760) * 0.02))), Value((0.82 - (0.3 * double((i_26759 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_26761)) + 40.0))}), Value(0.12)}));
} else {
(void)f2954(K_26753, Q_26754, Z6_26760, made(SHAPE(482), {(less(Z6_26760, Value(120.0), 1) ? TX(1400) : TX(173)), Value(46.0), Value(0.6), (less(Z6_26760, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t52708 = (num(Z6_26760) - 10.0); f3069(K_26753, Q_26754, t52708, (less(Z6_26760, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_26759 == 5.0)) {
(void)f2971(K_26753, Q_26754, (num(Z6_26760) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// function 89285
Value w3233(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27593 = c.fn->held_()[0];  Value v_27605 = c[0]; 
return ({ const Value t54539 = K_27593; ({ const Value t54540[] = {({ const Value t54541 = K_27593; ({ const Value t54542[] = {({ const Value t54543[] = {v_27605}; call(G.hx6_2743, undefined, t54543, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t54541, NM(199), SITE(34266), t54542, uint32_t(3)); }); })}; invoke(t54539, NM(198), SITE(34267), t54540, uint32_t(1)); }); });
}
// cornershrine 91937
Value f3382(Value K_28753, Value P14_28754, double a2_28755, double w_28756, double s2_28757) { Globals& G = *now_; 
Value f3_28758 = ({ const Value t56995[] = {K_28753}; call(G.near6_2075, undefined, t56995, uint32_t(1)); }); const Value t56996 = K_28753; needObject(t56996); Value L2_28759 = get(t56996, NM(154), SITE(35697));
(void)({ const Value t56997 = P14_28754; ({ const Value t56998[] = {Value(a2_28755), Value(0.0), Value(w_28756), Value(0.25), ({ const Value t56999[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_28758, undefined, t56999, uint32_t(1)); })}; invoke(t56997, NM(212), SITE(35698), t56998, uint32_t(5)); }); });
(void)({ const Value t57000[] = {K_28753, P14_28754, Value(((a2_28755 + w_28756) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t57001[] = {Value(s2_28757), Value(1.0)}; call(G.hash_29, undefined, t57001, uint32_t(2)); }))))), TX(2230), ({ const Value t57002[] = {Value(s2_28757), Value(6.0)}; call(G.mod2_2855, undefined, t57002, uint32_t(2)); })}; call(G.grow2_2842, undefined, t57000, uint32_t(6)); });
(void)({ const Value t57003 = P14_28754; ({ const Value t57004[] = {Value((a2_28755 + (w_28756 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t57005[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_28758, undefined, t57005, uint32_t(1)); })}; invoke(t57003, NM(212), SITE(35699), t57004, uint32_t(5)); }); });
(void)({ const Value t57006 = P14_28754; ({ const Value t57007[] = {Value(((a2_28755 + (w_28756 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t57008 = K_28753; ({ const Value t57009[] = {({ const Value t57010 = K_28753; ({ const Value t57011[] = {({ const Value t57012 = L2_28759; ({ const Value t57013[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t57012, NM(237), SITE(35700), t57013, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t57014[] = {K_28753}; call(G.eve3_2801, undefined, t57014, uint32_t(1)); }))))}; invoke(t57010, NM(199), SITE(35701), t57011, uint32_t(3)); }); })}; invoke(t57008, NM(198), SITE(35702), t57009, uint32_t(1)); }); })}; invoke(t57006, NM(212), SITE(35703), t57007, uint32_t(5)); }); });
(void)({ const Value t57015[] = {K_28753, P14_28754, Value(((a2_28755 + (w_28756 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t57016[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_28758, undefined, t57016, uint32_t(1)); }), made(SHAPE(534), {Value(0.8)})}; call(G.roof2_2810, undefined, t57015, uint32_t(8)); });
(void)({ const Value t57017[] = {K_28753, P14_28754, Value((a2_28755 + (w_28756 * 0.3))), Value(3.6), G.VERM_2786, made(SHAPE(46), {TX(2231)})}; call(G.torii_2812, undefined, t57017, uint32_t(6)); });
for (Walk t57018(listed({Value(1.2), Value((w_28756 * 0.56))})); t57018.next();) { Value d_28760 = t57018.now();
{
(void)({ const Value t57019 = P14_28754; ({ const Value t57020[] = {Value((num(add(Value(a2_28755), d_28760)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t57021[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_28758, undefined, t57021, uint32_t(1)); })}; invoke(t57019, NM(212), SITE(35704), t57020, uint32_t(5)); }); });
(void)({ const Value t57022 = P14_28754; ({ const Value t57023[] = {listed({listed({Value((num(add(Value(a2_28755), d_28760)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_28755), d_28760)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_28755), d_28760)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_28755), d_28760), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_28755), d_28760), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_28755), d_28760), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_28755), d_28760), Value(0.26)), Value(1.0)})}), ({ const Value t57024[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_28758, undefined, t57024, uint32_t(1)); })}; invoke(t57022, NM(211), SITE(35705), t57023, uint32_t(2)); }); });
}
}
{ double e_28761 = 0.0;
for (; (e_28761 < 5.0); (e_28761 = (e_28761 + 1.0))) {
(void)({ const Value t57026[] = {K_28753, P14_28754, Value(((a2_28755 + 0.8) + ((e_28761 * (w_28756 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(26), (truthy(double(i32(e_28761) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2814, undefined, t57026, uint32_t(8)); });
} }
(void)({ const Value t57027 = P14_28754; ({ const Value t57028[] = {listed({listed({listed({Value(a2_28755), Value(0.0)}), listed({Value(a2_28755), Value(1.1)}), listed({Value((a2_28755 + (w_28756 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_28755 + w_28756)), Value(0.0)}), listed({Value((a2_28755 + w_28756)), Value(1.1)})})}), ({ const Value t57029[] = {G.VERM_2786}; call(f3_28758, undefined, t57029, uint32_t(1)); }), Value(1.4)}; invoke(t57027, NM(213), SITE(35706), t57028, uint32_t(3)); }); });
return undefined;
}
// function 92068
Value w3388(const Call& c) { (void)c;     Value v_28801 = c[0]; 
return Value((num(v_28801) * 0.94));
}
// function 92451
Value w3432(const Call& c) { (void)c;     Value q3_29118 = c[0]; 
return Value(((equal(get(q3_29118, NM(70), SITE(36151)), TX(1895)) || equal(get(q3_29118, NM(70), SITE(36152)), TX(2191))) ? 1.0 : 0.0));
}
// plaza 93059
Value f3481(Value K_29440, Value i_29441, Value T4_29442) { Globals& G = *now_; 
Value P14_29443 = ({ const Value t58851[] = {K_29440, T4_29442}; call(G.at6_2906, undefined, t58851, uint32_t(2)); }); Value f3_29444 = ({ const Value t58852[] = {K_29440}; call(G.near6_2075, undefined, t58852, uint32_t(1)); }); const Value t58853 = K_29440; needObject(t58853); Value L2_29445 = get(t58853, NM(154), SITE(36572)); Value s2_29446 = get(i_29441, NM(86), SITE(36573));
(void)({ const Value t58854 = P14_29443; ({ const Value t58855[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t58856[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_29444, undefined, t58856, uint32_t(1)); })}; invoke(t58854, NM(212), SITE(36574), t58855, uint32_t(5)); }); });
(void)({ const Value t58857 = P14_29443; ({ const Value t58858[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t58859 = K_29440; ({ const Value t58860[] = {({ const Value t58861 = K_29440; ({ const Value t58862[] = {({ const Value t58863 = K_29440; ({ const Value t58864[] = {({ const Value t58865 = L2_29445; ({ const Value t58866[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t58865, NM(237), SITE(36575), t58866, uint32_t(1)); }); }), get(L2_29445, NM(246), SITE(36576)), Value(0.35)}; invoke(t58863, NM(199), SITE(36577), t58864, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t58867[] = {K_29440}; call(G.eve3_2801, undefined, t58867, uint32_t(1)); }))))}; invoke(t58861, NM(199), SITE(36578), t58862, uint32_t(3)); }); })}; invoke(t58859, NM(198), SITE(36579), t58860, uint32_t(1)); }); })}; invoke(t58857, NM(212), SITE(36580), t58858, uint32_t(5)); }); });
(void)({ const Value t58868 = P14_29443; ({ const Value t58869[] = {({ const Value t58870 = global(NM(136), SITE(36581)); ({ const Value t58871[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w3482, "", 2, {}, 2))}; invoke(t58870, NM(80), SITE(36582), t58871, uint32_t(2)); }); }), ({ const Value t58872[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_29444, undefined, t58872, uint32_t(1)); }), Value(1.2)}; invoke(t58868, NM(213), SITE(36583), t58869, uint32_t(3)); }); });
(void)({ const Value t58873 = P14_29443; ({ const Value t58874[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t58875[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_29444, undefined, t58875, uint32_t(1)); })}; invoke(t58873, NM(212), SITE(36584), t58874, uint32_t(5)); }); });
(void)({ const Value t58876 = P14_29443; ({ const Value t58877[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t58878 = K_29440; ({ const Value t58879[] = {({ const Value t58880 = K_29440; ({ const Value t58881[] = {({ const Value t58882 = L2_29445; ({ const Value t58883[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t58882, NM(237), SITE(36585), t58883, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t58884[] = {K_29440}; call(G.eve3_2801, undefined, t58884, uint32_t(1)); })))))}; invoke(t58880, NM(199), SITE(36586), t58881, uint32_t(3)); }); })}; invoke(t58878, NM(198), SITE(36587), t58879, uint32_t(1)); }); })}; invoke(t58876, NM(212), SITE(36588), t58877, uint32_t(5)); }); });
const Value t58885 = K_29440; needObject(t58885); Value c2_29447 = get(t58885, NM(110), SITE(36589));
(void)({ const double t58886 = Jmax(2.0, (0.55 * num(get(P14_29443, NM(200), SITE(36590))))); set(c2_29447, NM(144), Value(t58886), SITE(36591)); t58886; });
(void)({ const Value t58888 = ({ const Value t58887[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_29444, undefined, t58887, uint32_t(1)); }); set(c2_29447, NM(140), t58888, SITE(36592)); t58888; });
(void)({ const Value t58889 = c2_29447; invoke(t58889, NM(141), SITE(36593), nullptr, uint32_t(0)); });
(void)({ const Value t58890 = c2_29447; ({ const Value t58891[] = {({ const Value t58892 = P14_29443; ({ const Value t58893[] = {Value((-9.6))}; invoke(t58892, NM(90), SITE(36594), t58893, uint32_t(1)); }); }), ({ const Value t58894 = P14_29443; ({ const Value t58895[] = {Value(2.9)}; invoke(t58894, NM(207), SITE(36595), t58895, uint32_t(1)); }); }), Value((2.3 * num(get(P14_29443, NM(200), SITE(36596))))), Value((2.4 * num(get(P14_29443, NM(200), SITE(36597))))), Value(0.5), Value(0.0), Value(G.TAU52_2780)}; invoke(t58890, NM(142), SITE(36598), t58891, uint32_t(7)); }); });
(void)({ const Value t58896 = c2_29447; invoke(t58896, NM(145), SITE(36599), nullptr, uint32_t(0)); });
(void)({ const double t58897 = 0.9; set(c2_29447, NM(144), Value(t58897), SITE(36600)); t58897; });
(void)({ const Value t58898[] = {K_29440, P14_29443, listed({listed({Value((-19.5)), Value(8.0), TX(2244)}), listed({Value(9.6), Value(7.0), TX(2244)}), listed({Value(14.4), Value(8.4), TX(2244)}), listed({Value(19.6), Value(7.4), TX(2230)})}), s2_29446}; call(G.trees_2911, undefined, t58898, uint32_t(4)); });
for (Walk t58899(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t58899.next();) { Value a2_29451 = t58899.now();
(void)({ const Value t58900 = P14_29443; ({ const Value t58901[] = {Value((num(a2_29451) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t58902[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_29444, undefined, t58902, uint32_t(1)); })}; invoke(t58900, NM(212), SITE(36601), t58901, uint32_t(5)); }); });
}
Value t_29448 = ({ const Value t58903[] = {K_29440}; call(G.hourOf_2790, undefined, t58903, uint32_t(1)); });
if ((less(t_29448, Value(7.0), 1) && less(t_29448, Value(21.0), 0))) {
(void)({ const Value t58904[] = {K_29440, add(get(i_29441, NM(64), SITE(36602)), Value(4.0)), Value((num(get(i_29441, NM(88), SITE(36603))) - 0.6)), Value((4.0 + ((less(t_29448, Value(11.5), 1) && less(t_29448, Value(13.5), 0)) ? 4.0 : 0.0))), s2_29446, Value(26.0), made(SHAPE(549), {TX(2287)})}; call(G.crowd_2908, undefined, t58904, uint32_t(7)); });
}
return undefined;
}
Value w3481(const Call& c) { (void)c;  return Value(f3481(c[0], c[1], c[2])); }
// function 93063
Value w3482(const Call& c) { (void)c;     Value __29449 = c[0]; Value e_29450 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_29450) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_29450) * 3.0))), Value(9.5)})});
}
// function 99801
Value w3714(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_31141 = c.fn->held_()[0]; const Value R3_31142 = c.fn->held_()[1]; const Value out8_31140 = c.fn->held_()[2];  Value i_31190 = c[0]; Value X_31191 = c[1]; Value h4_31192 = c[2]; 
for (Walk t62208(listed({listed({L2_31141, Value(0.0)}), listed({R3_31142, Value(1.0)})})); t62208.next();) { const Value t62209 = listOf(t62208.now()); Value e_31193 = element(t62209, 0.0); Value j_31194 = element(t62209, 1.0);
if (less(({ const Value t62210[] = {j_31194}; call(h4_31192, undefined, t62210, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_31195 = ({ double t62212 = (0.5 + (1.5 * num(({ const Value t62211[] = {j_31194, Value(1.0)}; call(h4_31192, undefined, t62211, uint32_t(2)); })))); (t62212 * (less(e_31193, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_31196 = (5.0 + (9.0 * num(({ const Value t62213[] = {j_31194, Value(2.0)}; call(h4_31192, undefined, t62213, uint32_t(2)); }))));
for (Walk t62214(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t62214.next();) { const Value t62215 = listOf(t62214.now()); Value k_31197 = element(t62215, 0.0); Value q3_31198 = element(t62215, 1.0);
(void)({ const Value t62216 = out8_31140; ({ const Value t62217[] = {made(SHAPE(578), {listed({listed({X_31191, e_31193}), listed({add(X_31191, Value((l_31196 * num(k_31197)))), e_31193}), listed({add(X_31191, Value(((l_31196 * num(k_31197)) * 0.7))), add(e_31193, Value(((w_31195 * num(k_31197)) * 0.8)))}), listed({add(X_31191, Value(((l_31196 * num(k_31197)) * 0.35))), add(e_31193, Value((w_31195 * num(k_31197))))})}), ({ const Value t62218[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_31198))))}; call(G.dim5_3127, undefined, t62218, uint32_t(2)); })})}; invoke(t62216, NM(5), SITE(38249), t62217, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t62219[] = {Value(5.0)}; call(h4_31192, undefined, t62219, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t62222 = ((-5.0) + (6.0 * num(({ const Value t62220[] = {Value(6.0)}; call(h4_31192, undefined, t62220, uint32_t(1)); })))); double t62223 = (3.0 + (3.0 * num(({ const Value t62221[] = {Value(7.0)}; call(h4_31192, undefined, t62221, uint32_t(1)); })))); f3705(X_31191, Value(t62222), t62223, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out8_31140); });
}
return undefined;
}
// function 99895
Value w3730(const Call& c) { Globals& G = *now_; (void)c;   const Value t_31267 = c.fn->held_()[0];  Value v_31268 = c[0]; Value i_31269 = c[1]; 
return ({ const Value t62368[] = {Value(1.0), Value(((num(v_31268) * num(element(t_31267, i_31269))) / 215.0))}; call(G.min10_3142, undefined, t62368, uint32_t(2)); });
}
// roof4 102233
Value w3802(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_31759 = c.fn->held_()[0]; const Value c1_31760 = c.fn->held_()[1]; const Value s2_31775 = c.fn->held_()[2]; Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_31786 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_31756 = c.fn->held_()[6]; Box* over21_31793 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_31758 = c.fn->held_()[8]; Box* ex_31782 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_31783 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_31765 = c.fn->held_()[11]; const Value V3_31757 = c.fn->held_()[12]; Box* at14_31781 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_31753 = c.fn->held_()[14];  Value r4_31796 = c[0]; Value wall4_31797 = c[1]; 
if (equal(get(r4_31796, NM(9), SITE(39433)), TX(1838))) {
return undefined;
}
Value rp_31798 = (({ Value t63660 = get(r4_31796, NM(513), SITE(39436)); !equal(t63660, ({ 0.0; undefined; })); }) ? get(r4_31796, NM(584), SITE(39434)) : f3797(get(r4_31796, NM(584), SITE(39435)), cut3_31758, c0_31759, c1_31760));
if (!truthy(rp_31798)) {
return undefined;
}
double X02_31799 = Jmax(num(get(r4_31796, NM(304), SITE(39437))), num(c0_31759)); double X12_31800 = Jmin(num(get(r4_31796, NM(610), SITE(39438))), num(c1_31760)); bool hill2_31801 = ({ Value t63661 = get(r4_31796, NM(513), SITE(39439)); !equal(t63661, ({ 0.0; undefined; })); }); Value o_31802 = (hill2_31801 ? Value(0.0) : ({ const Value t63662[] = {Value((({ Value t63663 = get(r4_31796, NM(30), SITE(39440)); (num(t63663) - num(get(s2_31775, NM(30), SITE(39441)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp_25, undefined, t63662, uint32_t(3)); })); Value rise_31803 = get(r4_31796, NM(167), SITE(39442)); Value back4_31804 = ({ const Value t63665 = get(r4_31796, NM(513), SITE(39443)); !t63665.none() ? t63665 : Value(({ Value t63664 = add(Value((num(D9_31788->v) / 2.0)), o_31802); Jmin(num(t63664), ((1.2 * num(get(r4_31796, NM(167), SITE(39444)))) + 0.3)); })); }); Value rear2_31805 = (hill2_31801 ? back4_31804 : Value((num(add(D9_31788->v, Value((2.0 * num(o_31802))))) - num(back4_31804)))); Value bf_31806 = Value(function(w3803, "bf", 1, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), o_31802, r4_31796, rise_31803, back4_31804}, 2)); Value bb_31807 = Value(function(w3804, "bb", 1, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), o_31802, r4_31796, rise_31803, rear2_31805}, 2)); double g_31808 = Jhypot(num(rise_31803), num(back4_31804)); Value rc2_31809 = (hill2_31801 ? col_31786->v : ({ const Value t63670 = f3833(get(r4_31796, NM(110), SITE(39445)), tone3_31756); truthy(t63670) ? t63670 : ({ const Value t63666 = tone3_31756; ({ const Value t63667[] = {Value((num(({ Value t63668 = get(r4_31796, NM(304), SITE(39446)); add(t63668, get(r4_31796, NM(610), SITE(39447))); })) / 2.0)), ({ Value t63669 = get(r4_31796, NM(611), SITE(39448)); add(t63669, Value((0.3 * num(get(r4_31796, NM(167), SITE(39449)))))); })}; invoke(t63666, NM(899), SITE(39450), t63667, uint32_t(2)); }); }); })); Value C4_31810 = ({ const Value t63671 = get(tone3_31756, NM(209), SITE(39451)); truthy(t63671) ? t63671 : rc2_31809; }); Value uv_31811 = Value(function(w3805, "uv", 2, {r4_31796, Value(g_31808), rise_31803}, 2));
(void)({ const double t63672 = 0.0; set(over21_31793->v, NM(7), Value(t63672), SITE(39452)); t63672; });
(void)({ const double t63673 = 0.0; set(over21_31793->v, NM(838), Value(t63673), SITE(39453)); t63673; });
(void)f3836(rp_31798, bf_31806, ({ double t63674 = (num(back4_31804) / g_31808); f3831(Value(0.0), t63674, ((-num(rise_31803)) / g_31808), ex_31782, eb_31783); }), rc2_31809, U2_31765, over21_31793, f3_31753, s2_31775, V3_31757, at14_31781);
for (Walk t63675(({ const Value t63676[] = {rp_31798}; call(G.pieces2_3230, undefined, t63676, uint32_t(1)); })); t63675.next();) { Value q2_31819 = t63675.now();
(void)({ Value t63680 = ({ const Value t63677 = q2_31819; ({ const Value t63678[] = {Value(function(w3806, "", 1, {bb_31807, Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), o_31802, r4_31796, rise_31803, rear2_31805}, 2))}; invoke(t63677, NM(41), SITE(39454), t63678, uint32_t(1)); }); }); double t63681 = G.ROOF5_3236; f3834(t63680, t63681, C4_31810, ({ double t63679 = (num(back4_31804) / g_31808); f3831(Value(0.0), t63679, (num(rise_31803) / g_31808), ex_31782, eb_31783); }), uv_31811, undefined, V3_31757, at14_31781); });
}
Value tp_31812 = ({ const Value t63682[] = {get(r4_31796, NM(584), SITE(39455)), Value((num(get(r4_31796, NM(612), SITE(39456))) - 0.02))}; call(G.span5_3213, undefined, t63682, uint32_t(2)); });
if (truthy(({ const bool t63683 = (hill2_31801 && less(back4_31804, Value(((num(D9_31788->v) / 2.0) - 0.1)), 0)); !t63683 ? Value(t63683) : tp_31812; }))) {
(void)({ Value t63686 = listed({listed({element(tp_31812, 0.0), get(r4_31796, NM(612), SITE(39457)), add(B12_31787->v, back4_31804)}), listed({element(tp_31812, 1.0), get(r4_31796, NM(612), SITE(39458)), add(B12_31787->v, back4_31804)}), listed({element(tp_31812, 1.0), get(r4_31796, NM(612), SITE(39459)), Value((num(add(B12_31787->v, D9_31788->v)) - num(back4_31804)))}), listed({element(tp_31812, 0.0), get(r4_31796, NM(612), SITE(39460)), Value((num(add(B12_31787->v, D9_31788->v)) - num(back4_31804)))})}); double t63687 = G.PLAIN4_3237; Value t63688 = ({ const Value t63685 = get(tone3_31756, NM(209), SITE(39461)); truthy(t63685) ? t63685 : ({ const Value t63684[] = {col_31786->v, Value(1.05)}; call(G.dark3_3240, undefined, t63684, uint32_t(2)); }); }); f3834(t63686, t63687, t63688, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_31757, at14_31781); });
}
if (!hill2_31801) {
(void)({ Value t63690 = listed({listed({Value(X02_31799), get(r4_31796, NM(611), SITE(39462)), Value((num(B12_31787->v) - num(o_31802)))}), listed({Value(X12_31800), get(r4_31796, NM(611), SITE(39463)), Value((num(B12_31787->v) - num(o_31802)))}), listed({Value(X12_31800), get(r4_31796, NM(611), SITE(39464)), add(add(B12_31787->v, D9_31788->v), o_31802)}), listed({Value(X02_31799), get(r4_31796, NM(611), SITE(39465)), add(add(B12_31787->v, D9_31788->v), o_31802)})}); double t63691 = G.PLAIN4_3237; Value t63692 = ({ const Value t63689[] = {col_31786->v, Value(0.42)}; call(G.dark3_3240, undefined, t63689, uint32_t(2)); }); f3834(t63690, t63691, t63692, f3831(Value(0.0), (-1.0), 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
Value ys_31813 = ({ const Value t63699 = ({ const Value t63697 = ({ Arr* t63693 = array(1); spread(t63693, ({ const Value t63694[] = {({ const Value t63695 = get(r4_31796, NM(584), SITE(39466)); ({ const Value t63696[] = {Value(function(w3807, "", 1, {}, 2))}; invoke(t63695, NM(41), SITE(39467), t63696, uint32_t(1)); }); })}; construct(global(NM(433), SITE(39468)), t63694, uint32_t(1)); })); Value{t63693}; }); ({ const Value t63698[] = {Value(function(w3808, "", 2, {}, 2))}; invoke(t63697, NM(21), SITE(39469), t63698, uint32_t(1)); }); }); ({ const Value t63700[] = {Value(function(w3809, "", 3, {}, 2))}; invoke(t63699, NM(4), SITE(39470), t63700, uint32_t(1)); }); });
if (less(lengthOf(ys_31813, SITE(39471)), Value(2.0), 0)) {
return undefined;
}
Value lv_31814 = ({ const Value t63701 = ys_31813; ({ const Value t63702[] = {Value(function(w3810, "", 2, {r4_31796, ys_31813}, 2))}; invoke(t63701, NM(41), SITE(39472), t63702, uint32_t(1)); }); });
for (Walk t63703(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t63703.next();) { const Value t63704 = listOf(t63703.now()); Value i_31829 = element(t63704, 0.0); Value sx_31830 = element(t63704, 1.0);
{
if ((truthy(i_31829) ? less(get(r4_31796, NM(610), SITE(39473)), c1_31760, 1) : less(get(r4_31796, NM(304), SITE(39474)), c0_31759, 0))) {
continue;
}
Value inset2_31831 = (truthy(i_31829) ? get(r4_31796, NM(1673), SITE(39475)) : get(r4_31796, NM(180), SITE(39476))); bool hip_31832 = (hill2_31801 || less(inset2_31831, Value((0.34 * num(rise_31803))), 1));
{ double k_31833 = 0.0;
for (; ({ double t63706 = (k_31833 + 1.0); less(Value(t63706), lengthOf(lv_31814, SITE(39477)), 0); }); (k_31833 = (k_31833 + 1.0))) {
{
const Value t63707 = listOf(element(lv_31814, k_31833)); Value ya_31834 = element(t63707, 0.0); Value a2_31835 = element(t63707, 1.0); const Value t63708 = listOf(element(lv_31814, (k_31833 + 1.0))); Value yb_31836 = element(t63708, 0.0); Value b_31837 = element(t63708, 1.0); Value q2_31838 = listed({listed({element(a2_31835, i_31829), ya_31834, Value(f3803(ya_31834, B12_31787, o_31802, r4_31796, rise_31803, back4_31804))}), listed({element(a2_31835, i_31829), ya_31834, Value(f3804(ya_31834, B12_31787, D9_31788, o_31802, r4_31796, rise_31803, rear2_31805))}), listed({element(b_31837, i_31829), yb_31836, Value(f3804(yb_31836, B12_31787, D9_31788, o_31802, r4_31796, rise_31803, rear2_31805))}), listed({element(b_31837, i_31829), yb_31836, Value(f3803(yb_31836, B12_31787, o_31802, r4_31796, rise_31803, back4_31804))})});
if (hip_31832) {
{
double h4_31839 = (num(yb_31836) - num(ya_31834)); double d_31840 = (num(sx_31830) * ({ Value t63709 = element(a2_31835, i_31829); (num(t63709) - num(element(b_31837, i_31829))); })); double e_31841 = ({ const double t63710 = Jhypot(h4_31839, d_31840); truthy(t63710) ? t63710 : 1.0; });
(void)({ double t63711 = G.ROOF5_3236; Value t63712 = f3831(Value(((num(sx_31830) * h4_31839) / e_31841)), (d_31840 / e_31841), 0.0, ex_31782, eb_31783); f3834(q2_31838, t63711, C4_31810, t63712, Value(function(w3811, "", 3, {r4_31796, Value(g_31808), rise_31803}, 2)), undefined, V3_31757, at14_31781); });
}
} else {
for (Walk t63713(listed({bf_31806, bb_31807})); t63713.next();) { Value t_31845 = t63713.now();
(void)({ Value t63719 = listed({listed({element(a2_31835, i_31829), Value((num(ya_31834) - 0.24)), ({ const Value t63714[] = {ya_31834}; call(t_31845, undefined, t63714, uint32_t(1)); })}), listed({element(a2_31835, i_31829), ya_31834, ({ const Value t63715[] = {ya_31834}; call(t_31845, undefined, t63715, uint32_t(1)); })}), listed({element(b_31837, i_31829), yb_31836, ({ const Value t63716[] = {yb_31836}; call(t_31845, undefined, t63716, uint32_t(1)); })}), listed({element(b_31837, i_31829), Value((num(yb_31836) - 0.24)), ({ const Value t63717[] = {yb_31836}; call(t_31845, undefined, t63717, uint32_t(1)); })})}); double t63720 = G.PLAIN4_3237; Value t63721 = ({ const Value t63718[] = {rc2_31809, Value(0.78)}; call(G.dark3_3240, undefined, t63718, uint32_t(2)); }); f3834(t63719, t63720, t63721, f3831(sx_31830, 0.0, 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
}
} }
if (!hip_31832) {
{
Value x_31846 = element(({ const Value t63723 = ({ const Value t63722[] = {get(s2_31775, NM(584), SITE(39478)), Value((num(get(s2_31775, NM(612), SITE(39479))) - 0.06))}; call(G.span5_3213, undefined, t63722, uint32_t(2)); }); truthy(t63723) ? t63723 : listed({get(s2_31775, NM(304), SITE(39480)), get(s2_31775, NM(610), SITE(39481))}); }), i_31829); double e_31847 = ({ Value t63724 = get(r4_31796, NM(611), SITE(39482)); Jmin(num(t63724), num(get(s2_31775, NM(612), SITE(39483)))); });
(void)({ const Value t63725[] = {listed({listed({x_31846, Value(e_31847), B12_31787->v}), listed({x_31846, Value(e_31847), add(B12_31787->v, D9_31788->v)}), listed({x_31846, Value((num(get(r4_31796, NM(612), SITE(39484))) - 0.12)), add(add(Value((num(B12_31787->v) - num(o_31802))), back4_31804), Value(0.01))}), listed({x_31846, Value((num(get(r4_31796, NM(612), SITE(39485))) - 0.12)), Value((num(add(Value((num(B12_31787->v) - num(o_31802))), back4_31804)) - 0.01))})}), x_31846, sx_31830}; call(wall4_31797, undefined, t63725, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 102547
Value w3883(const Call& c) { (void)c;     Value s2_32170 = c[0]; 
return get(s2_32170, NM(76), SITE(39781));
}
// M7 102599
Value f3887(Value v_32234, Value card3_32173, double q2_32185, double k_32179) { 
return ({ Value t64215 = get(card3_32173, NM(304), SITE(39869)); add(t64215, Value(((num(v_32234) * q2_32185) / k_32179))); });
}
// at 102776
Value w3908(const Call& c) { (void)c;   const double y02_32357 = num(c.fn->held_()[0]); const Value X_32306 = c.fn->held_()[1]; const Value ex_32312 = c.fn->held_()[2]; const Value eb_32313 = c.fn->held_()[3]; const Value Z6_32307 = c.fn->held_()[4];  Value x_32358 = c[0]; Value y_32359 = c[1]; Value b_32360 = c[2]; 
Value q3_32361 = f3905(x_32358, b_32360, X_32306, ex_32312, eb_32313, Z6_32307);
return listed({element(q3_32361, 0.0), add(Value(y02_32357), y_32359), element(q3_32361, 1.0)});
}
// meet 103485
Value f3948(Value w_32627, Value m3_32628) { Globals& G = *now_; 
Value o_32629 = ({ const Value t64824 = global(NM(2), SITE(40338)); ({ const Value t64825[] = {w_32627}; invoke(t64824, NM(1466), SITE(40339), t64825, uint32_t(1)); }); }); Value H0_32630 = ({ const Value t64826 = w_32627; ({ const Value t64827[] = {get(m3_32628, NM(64), SITE(40340))}; invoke(t64826, NM(344), SITE(40341), t64827, uint32_t(1)); }); }); Value a0_32631 = ({ const Value t64828 = w_32627; ({ const Value t64829[] = {get(m3_32628, NM(64), SITE(40342))}; invoke(t64828, NM(390), SITE(40343), t64829, uint32_t(1)); }); }); Value height_32633 = Value(function(w3950, "height", 1, {H0_32630, w_32627, m3_32628}, 2));
(void)({ const Value t64831 = m3_32628; Value t64830 = get(t64831, NM(1702), SITE(40344)); if (!truthy(t64830)) { t64830 = ({ const Value t64832[] = {w_32627}; call(G.idOf2_3141, undefined, t64832, uint32_t(1)); }); set(t64831, NM(1702), t64830, SITE(40345)); } t64830; });
return ({ const Value t64833 = global(NM(2), SITE(40346)); ({ const Value t64834[] = {o_32629, made(SHAPE(598), {m3_32628, ({ Value t64835 = G.SITES_3136; element(t64835, get(m3_32628, NM(1702), SITE(40347))); }), a0_32631, height_32633, Value(function(w3951, "heading", 0, {a0_32631}, 2)), Value(function(w3952, "across", 0, {}, 2)), Value(function(w3953, "z", 2, {}, 2)), Value(function(w3954, "lanes", 0, {}, 2)), Value(function(w3955, "lanesEach", 0, {}, 2)), Value(function(w3956, "blind", 0, {}, 2)), Value(function(w3957, "made", 0, {}, 2)), Value(function(w3958, "wires", 0, {}, 2)), Value(function(w3959, "list", 3, {w_32627}, 2)), null, null, Value(function(w3960, "at", 2, {w_32627, height_32633, a0_32631, H0_32630, m3_32628}, 0))})}; invoke(t64833, NM(406), SITE(40348), t64834, uint32_t(2)); }); });
}
Value w3948(const Call& c) { (void)c;  return Value(f3948(c[0], c[1])); }
// box10 103533
Value f3981(double X02_32760, Value X12_32761, double o0_32762, Value o1_32763, double y02_32764, double y12_32765, Value c2_32766, double k_32767, Value L2_32647, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { Globals& G = *now_; if (missing(k_32767)) k_32767 = 3.0; 
double s2_32768 = ({ const double t65144 = Jsign(({ double t65143 = (num(add(Value(o0_32762), o1_32763)) / 2.0); (t65143 - G.MID2_3298); })); truthy(t65144) ? t65144 : 1.0; }); double i_32769 = ((s2_32768 > 0.0) ? Jmin(o0_32762, num(o1_32763)) : Jmax(o0_32762, num(o1_32763)));
(void)f3979(X02_32760, Value(X02_32760), o0_32762, o1_32763, Value(y02_32764), Value(y12_32765), f3976(c2_32766, 0.86), k_32767, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)f3979(X02_32760, X12_32761, i_32769, Value(i_32769), Value(y02_32764), Value(y12_32765), f3976(c2_32766, 0.76), k_32767, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)f3980(Value(X02_32760), X12_32761, o0_32762, o1_32763, y12_32765, f3976(c2_32766, 1.05), k_32767, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
if ((y02_32764 > 1.7)) {
(void)f3980(Value(X02_32760), X12_32761, o0_32762, o1_32763, y02_32764, f3976(c2_32766, 0.5), k_32767, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
}
return undefined;
}
// board6 103716
Value f3984(Value text2_32829, Value warn_32830) { 
Value c2_32831 = ({ const Value t65148 = global(NM(31), SITE(40460)); ({ const Value t65149[] = {TX(310)}; invoke(t65148, NM(604), SITE(40461), t65149, uint32_t(1)); }); });
(void)({ const double t65150 = 256.0; set(c2_32831, NM(51), Value(t65150), SITE(40462)); t65150; });
(void)({ const double t65151 = 128.0; set(c2_32831, NM(344), Value(t65151), SITE(40463)); t65151; });
Value x_32832 = ({ const Value t65152 = c2_32831; ({ const Value t65153[] = {TX(311)}; invoke(t65152, NM(605), SITE(40464), t65153, uint32_t(1)); }); });
(void)({ const Value t65154 = (truthy(warn_32830) ? TX(2414) : TX(2415)); set(x_32832, NM(49), t65154, SITE(40465)); t65154; });
(void)({ const Value t65155 = x_32832; ({ const Value t65156[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t65155, NM(243), SITE(40466), t65156, uint32_t(4)); }); });
(void)({ const Value t65157 = TX(2416); set(x_32832, NM(140), t65157, SITE(40467)); t65157; });
(void)({ const double t65158 = 6.0; set(x_32832, NM(144), Value(t65158), SITE(40468)); t65158; });
(void)({ const Value t65159 = x_32832; ({ const Value t65160[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t65159, NM(338), SITE(40469), t65160, uint32_t(4)); }); });
(void)({ const Value t65161 = TX(2417); set(x_32832, NM(49), t65161, SITE(40470)); t65161; });
(void)({ const Value t65162 = TX(2418); set(x_32832, NM(48), t65162, SITE(40471)); t65162; });
(void)({ const Value t65163 = TX(34); set(x_32832, NM(52), t65163, SITE(40472)); t65163; });
(void)({ const Value t65164 = TX(2388); set(x_32832, NM(1700), t65164, SITE(40473)); t65164; });
(void)({ const Value t65165 = x_32832; ({ const Value t65166[] = {text2_32829, Value(128.0), Value(69.0)}; invoke(t65165, NM(53), SITE(40474), t65166, uint32_t(3)); }); });
return c2_32831;
}
Value w3984(const Call& c) { (void)c;  return Value(f3984(c[0], c[1])); }
// function 103747
Value w3988(const Call& c) { (void)c;   const double f3_32859 = num(c.fn->held_()[0]);  Value v_32860 = c[0]; 
return Value((num(v_32860) * f3_32859));
}
// quad2 104112
Value f4034(Value x_33176, Value ya_33177, Value y_33178, Value za_33179, Value col_33180, Value L2_33140, Value at14_33141, Value a2_33172, Value b_33173) { 
return ({ const Value t65704 = L2_33140; ({ const Value t65705[] = {({ const Value t65706[] = {a2_33172, ({ const Value t65707[] = {a2_33172}; call(x_33176, undefined, t65707, uint32_t(1)); }), ({ Value t65709 = get(a2_33172, NM(186), SITE(40865)); add(t65709, ({ const Value t65708[] = {get(a2_33172, NM(64), SITE(40866))}; call(ya_33177, undefined, t65708, uint32_t(1)); })); })}; call(at14_33141, undefined, t65706, uint32_t(3)); }), ({ const Value t65710[] = {b_33173, ({ const Value t65711[] = {b_33173}; call(x_33176, undefined, t65711, uint32_t(1)); }), ({ Value t65713 = get(b_33173, NM(186), SITE(40867)); add(t65713, ({ const Value t65712[] = {get(b_33173, NM(64), SITE(40868))}; call(ya_33177, undefined, t65712, uint32_t(1)); })); })}; call(at14_33141, undefined, t65710, uint32_t(3)); }), ({ const Value t65714[] = {b_33173, ({ const Value t65715[] = {b_33173}; call(za_33179, undefined, t65715, uint32_t(1)); }), ({ Value t65717 = get(b_33173, NM(186), SITE(40869)); add(t65717, ({ const Value t65716[] = {get(b_33173, NM(64), SITE(40870))}; call(y_33178, undefined, t65716, uint32_t(1)); })); })}; call(at14_33141, undefined, t65714, uint32_t(3)); }), ({ const Value t65718[] = {a2_33172, ({ const Value t65719[] = {a2_33172}; call(za_33179, undefined, t65719, uint32_t(1)); }), ({ Value t65721 = get(a2_33172, NM(186), SITE(40871)); add(t65721, ({ const Value t65720[] = {get(a2_33172, NM(64), SITE(40872))}; call(y_33178, undefined, t65720, uint32_t(1)); })); })}; call(at14_33141, undefined, t65718, uint32_t(3)); }), col_33180, Value(3.0)}; invoke(t65704, NM(1605), SITE(40873), t65705, uint32_t(6)); }); });
}
// function 104204
Value w4049(const Call& c) { (void)c;   const Value name_33252 = c.fn->held_()[0];  Value R3_33256 = c[0]; 
return Value((truthy(element(R3_33256, name_33252)) ? 1.0 : 0.0));
}
// function 106354
Value w4084(const Call& c) { (void)c;   const Value base9_33446 = c.fn->held_()[0];  Value __33474 = c[0]; Value i_33475 = c[1]; 
return add(base9_33446, i_33475);
}
// bare6 106381
double f4102(Value i_33539, Value p_33540, Value least_33541, Value D9_33518) { if (missing(least_33541)) least_33541 = Value(0.16); 
if (less(element(D9_33518, add(i_33539, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_33542 = element(D9_33518, i_33539); Value v_33543 = element(D9_33518, add(i_33539, Value(1.0))); Value w_33544 = element(D9_33518, add(i_33539, Value(2.0))); double k_33545 = ({ double t66281 = ({ double t66280 = ({ double t66279 = (num(u_33542) * num(element(p_33540, 0.0))); (t66279 + (num(v_33543) * num(element(p_33540, 1.0)))); }); (t66280 + (num(w_33544) * num(element(p_33540, 2.0)))); }); (t66281 / num(element(p_33540, 3.0))); });
if (less(Value(k_33545), least_33541, 2)) {
return 0.0;
}
double a2_33546 = (num(u_33542) - (k_33545 * num(element(p_33540, 0.0)))); double b_33547 = (num(v_33543) - (k_33545 * num(element(p_33540, 1.0)))); double g_33548 = (num(w_33544) - (k_33545 * num(element(p_33540, 2.0)))); double r_33549 = (((a2_33546 * a2_33546) + (b_33547 * b_33547)) + (g_33548 * g_33548)); double far6_33550 = (less(least_33541, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_33540, 4.0)) * 0.2))); double near13_33551 = (far6_33550 * 0.52);
return ((r_33549 >= (far6_33550 * far6_33550)) ? 0.0 : ((less(Value(k_33545), add(least_33541, Value(0.16)), 3) ? 1.0 : ((k_33545 - num(least_33541)) / 0.16)) * ((r_33549 <= (near13_33551 * near13_33551)) ? 1.0 : ((far6_33550 - std::sqrt(r_33549)) / (far6_33550 - near13_33551)))));
}
// f3 106951
Value w4210(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value p_34149 = c[0]; 
return ({ double t67405 = (-num(element(p_34149, 0.0))); f4186(Value(t67405), element(p_34149, 1.0), Value(1.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// V3 130312
Value f4421(Value a2_35222, Value b_35223, double s2_35219, double y_35220) { 
return glue({TX(1625), Value((num(a2_35222) * s2_35219)), TX(25), Value((y_35220 + 2.4)), TX(2525), Value(((less(b_35223, a2_35222, 1) ? 2.4 : (-2.4)) * s2_35219)), TX(2526), Value(((num(b_35223) - (less(b_35223, a2_35222, 1) ? 2.4 : (-2.4))) * s2_35219)), TX(25), Value(y_35220), TX(2527), Value(((less(b_35223, a2_35222, 1) ? 2.4 : (-2.4)) * s2_35219)), TX(2528), Value(((less(b_35223, a2_35222, 1) ? 2.4 : (-2.4)) * s2_35219)), TX(2529), Value(((num(b_35223) - 1.0) * s2_35219)), TX(25), Value((y_35220 + 14.0)), TX(2426), Value((num(add(a2_35222, Value(1.0))) * s2_35219)), TX(25), Value((y_35220 + 14.0)), TX(2427)});
}
// function 135312
Value w4482(const Call& c) { (void)c;   const Value el2_35688 = c.fn->held_()[0]; const Value o_35690 = c.fn->held_()[1]; const Value i_35689 = c.fn->held_()[2];   
if (truthy(get(el2_35688, NM(1781), SITE(43212)))) {
(void)({ const Value t70174 = ({ const Value t70173 = get(o_35690, NM(1616), SITE(43213)); truthy(t70173) ? t70173 : Value(function(w4483, "", 0, {el2_35688, i_35689, o_35690}, 2)); }); call(t70174, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 143754
Value w4559(const Call& c) { (void)c;     Value f3_36124 = c[0]; 
return get(f3_36124, NM(457), SITE(43882));
}
// function 143765
Value w4562(const Call& c) { (void)c;   const Value k_36131 = c.fn->held_()[0];  Value e_36138 = c[0]; 
return Value(equal(get(e_36138, NM(117), SITE(43908)), k_36131));
}
// rumour 143433
Value w4600(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; const Value evening2_35938 = c.fn->held_()[3]; Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_35954 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_36224 = c[0]; Value id_36225 = c[1]; 
(void)({ const Value t71158[] = {s2_36224}; call(free4_35968, undefined, t71158, uint32_t(1)); });
Value c2_36226 = ({ const Value t71159[] = {s2_36224, id_36225}; call(own8_35943->v, undefined, t71159, uint32_t(2)); }); Value k_36227 = ({ const Value t71164 = c2_36226; !truthy(t71164) ? t71164 : ({ const Value t71162 = ({ const Value t71160 = global(NM(2), SITE(44144)); ({ const Value t71161[] = {G.KITS_163}; invoke(t71160, NM(421), SITE(44145), t71161, uint32_t(1)); }); }); ({ const Value t71163[] = {Value(function(w4601, "", 1, {c2_36226, s2_36224}, 2))}; invoke(t71162, NM(332), SITE(44146), t71163, uint32_t(1)); }); }); });
(void)({ const Value t71165[] = {k_36227, TX(2759)}; call(need3_35939, undefined, t71165, uint32_t(2)); });
(void)({ const Value t71166[] = {s2_36224}; call(evening2_35938, undefined, t71166, uint32_t(1)); });
(void)f4576(s2_36224, k_36227, MISSING);
(void)({ const Value t71167[] = {s2_36224, glue({TX(2760), ({ const Value t71168[] = {get(c2_36226, NM(92), SITE(44147))}; call(the2_35954->v, undefined, t71168, uint32_t(1)); }), TX(2606), element(get(get(element(G.KITS_163, k_36227), NM(1821), SITE(44148)), NM(337), SITE(44149)), 1.0)})}; call(note2_35935->v, undefined, t71167, uint32_t(2)); });
return undefined;
}
// idle 143595
Value w4623(const Call& c) { (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* ready7_35944 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_35998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_36298 = c[0]; Value id_36299 = c[1]; 
(void)({ const Value t71429[] = {s2_36298}; call(free4_35968, undefined, t71429, uint32_t(1)); });
Value c2_36300 = ({ const Value t71430[] = {s2_36298, id_36299}; call(own8_35943->v, undefined, t71430, uint32_t(2)); });
(void)({ const Value t71431[] = {({ const Value t71436 = ({ Value t71433; t71433 = ({ const Value t71434 = c2_36300; if (t71434.none()) goto L71432; get(t71434, NM(1855), SITE(44361)); }); L71432: t71433; }); !truthy(t71436) ? t71436 : ({ const Value t71435[] = {s2_36298, c2_36300}; call(ready7_35944->v, undefined, t71435, uint32_t(2)); }); }), TX(2793)}; call(need3_35939, undefined, t71431, uint32_t(2)); });
(void)f4538(s2_36298, c2_36300, TX(2752), stamp3_35942, note2_35935);
return undefined;
}
// grudgeOffers 144573
Value f4724(Value s2_36612) { Globals& G = *now_; 
Value car3_36613 = element(({ const Value t72454 = ({ const Value t72452 = get(s2_36612, NM(1375), SITE(45234)); ({ const Value t72453[] = {Value(function(w4725, "", 1, {s2_36612}, 2))}; invoke(t72452, NM(4), SITE(45235), t72453, uint32_t(1)); }); }); ({ const Value t72455[] = {Value(function(w4726, "", 2, {}, 2))}; invoke(t72454, NM(21), SITE(45236), t72455, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_36613)) {
return Value(array());
}
Value now3_36614 = ({ const Value t72456[] = {s2_36612}; call(G.stamp2_4429, undefined, t72456, uint32_t(1)); }); Value out8_36615 = Value(array());
for (Walk t72457(({ const Value t72458[] = {s2_36612, ({ const Value t72459 = global(NM(2), SITE(45237)); ({ const Value t72460[] = {G.RIVALS_4387}; invoke(t72459, NM(421), SITE(45238), t72460, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t72458, uint32_t(2)); })); t72457.next();) { Value id_36619 = t72457.now();
{
Value r_36620 = element(G.RIVALS_4387, id_36619); Value m3_36621 = element(get(s2_36612, NM(1877), SITE(45239)), id_36619);
if ((((less(lengthOf(out8_36615, SITE(45240)), Value(2.0), 3) || less(get(m3_36621, NM(904), SITE(45241)), now3_36614, 1)) || less(get(m3_36621, NM(1918), SITE(45242)), Value(50.0), 0)) || less(get(m3_36621, NM(1946), SITE(45243)), now3_36614, 1))) {
continue;
}
double theirs_36622 = ({ Value t72462 = element(get(({ Value t72461 = G.T3_4349; element(t72461, get(r_36620, NM(92), SITE(45244))); }), NM(1811), SITE(45245)), 0.0); (num(t72462) * num(get(r_36620, NM(833), SITE(45246)))); }); double mine5_36623 = f4665(car3_36613, Value(0.0), undefined); double gap3_36624 = (theirs_36622 - mine5_36623);
if (((std::fabs(gap3_36624) > 1.6) && ({ Value t72463 = get(r_36620, NM(92), SITE(45247)); !equal(t72463, get(car3_36613, NM(92), SITE(45248))); }))) {
continue;
}
if (!truthy(({ const Value t72464[] = {s2_36612, Value(({ double t72467 = ({ double t72465 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_36621, NM(1944), SITE(45249)))))); (t72465 + (num(get(s2_36612, NM(18), SITE(45250))) / 500.0)); }); (t72467 + (((num(now3_36614) - num(({ const Value t72466 = get(get(s2_36612, NM(1852), SITE(45251)), NM(1106), SITE(45252)); truthy(t72466) ? t72466 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4340, undefined, t72464, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t72468 = out8_36615; ({ const Value t72469[] = {f4723(s2_36612, id_36619, car3_36613)}; invoke(t72468, NM(5), SITE(45253), t72469, uint32_t(1)); }); });
}
}
return out8_36615;
}
// function 146428
Value w4824(const Call& c) { (void)c;     Value p_37008 = c[0]; 
return Value((less(get(p_37008, NM(2049), SITE(46966)), Value(2.0), 1) || less(get(p_37008, NM(909), SITE(46967)), Value(4.0), 0)));
}
// function 147269
Value w4887(const Call& c) { (void)c;     Value __37167 = c[0]; Value k_37168 = c[1]; 
return k_37168;
}
// function 148494
Value w4992(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37576 = c[0]; 
(void)({ const Value t75517 = p2_37576; ({ const Value t75518[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t75517, NM(289), SITE(47969), t75518, uint32_t(3)); }); });
(void)({ const Value t75519[] = {p2_37576, Value(0.16), Value(0.4)}; call(G.jack_1349, undefined, t75519, uint32_t(3)); });
(void)({ const Value t75520[] = {p2_37576, Value(0.16)}; call(G.wood3_4626, undefined, t75520, uint32_t(2)); });
return undefined;
}
// function 148812
Value w5023(const Call& c) { (void)c;     Value p2_37702 = c[0]; 
(void)({ const Value t75781 = p2_37702; ({ const Value t75782[] = {TX(3716), TX(3717)}; invoke(t75781, NM(766), SITE(48111), t75782, uint32_t(2)); }); });
{ double n3_37703 = 0.0;
for (; (n3_37703 < 11.0); (n3_37703 = (n3_37703 + 1.0))) {
(void)({ const Value t75784 = p2_37702; ({ const Value t75785[] = {listed({listed({Value((0.15 + (n3_37703 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_37703 * 0.3))), Value(0.33)})}), TX(3718), Value(0.01)}; invoke(t75784, NM(168), SITE(48112), t75785, uint32_t(3)); }); });
} }
(void)({ const Value t75786 = p2_37702; ({ const Value t75787[] = {Value(2.7), Value(0.18), Value(0.1), TX(3719), Value(0.0)}; invoke(t75786, NM(94), SITE(48113), t75787, uint32_t(5)); }); });
(void)({ const Value t75788 = p2_37702; ({ const Value t75789[] = {Value(2.7), Value(0.18), Value(0.06), TX(2406), Value(0.0)}; invoke(t75788, NM(94), SITE(48114), t75789, uint32_t(5)); }); });
(void)({ const Value t75790 = p2_37702; ({ const Value t75791[] = {Value(2.7), Value(0.18), Value(0.025), TX(3720), Value(0.0)}; invoke(t75790, NM(94), SITE(48115), t75791, uint32_t(5)); }); });
return undefined;
}
// view 149435
Value w5090(const Call& c) { (void)c;   const Value near13_37906 = c.fn->held_()[0]; const Value all6_37907 = c.fn->held_()[1];  Value t_37908 = c[0]; 
return (less(t_37908, Value(8.7), 0) ? near13_37906 : all6_37907);
}
// plan6 149680
Value f5094(Value i_37931, Value wide4_37932, Value G15_37933, Value q2_37934) { Globals& G = *now_; if (missing(wide4_37932)) wide4_37932 = Value(0.0); if (missing(q2_37934)) q2_37934 = Value(object()); 
Value A3_37935 = element(G.ART_1167, i_37931); double c2_37936 = (num(({ Value t76325 = get(A3_37935, NM(514), SITE(48380)); add(t76325, get(A3_37935, NM(512), SITE(48381))); })) / 2.0); double h4_37937 = ({ double t76326 = G.HALF5_4707; Jmax(t76326, (num(lengthOf(A3_37935, SITE(48382))) / 2.0)); }); double l_37938 = ((c2_37936 - h4_37937) - 0.22); double r_37939 = ((c2_37936 + h4_37937) + 0.2); Value W8_37940 = Value(array()); Value D9_37942 = ({ Value t76328 = G.PLACES6_4711; element(t76328, ({ const Value t76327 = get(q2_37934, NM(909), SITE(48383)); truthy(t76327) ? t76327 : TX(3112); })); });
if (equal(get(D9_37942, NM(9), SITE(48384)), TX(650))) {
{
(void)f5095(TX(3831), (c2_37936 - 1.05), 1.42, TX(1068), made(SHAPE(190), {listed({Value(1.25), Value(1.0)})}), W8_37940);
(void)f5095(TX(3832), (c2_37936 + 0.62), 0.02, TX(1068), made(SHAPE(190), {listed({Value(0.86), Value(2.02)})}), W8_37940);
(void)f5095(TX(3833), (c2_37936 + 1.62), 1.1, TX(1068), made(SHAPE(190), {listed({Value(0.36), Value(0.46)})}), W8_37940);
(void)f5095(TX(1736), (c2_37936 + 0.34), 1.75, TX(1068), made(SHAPE(190), {listed({Value(0.2), Value(0.16)})}), W8_37940);
(void)f5095(TX(3834), (c2_37936 + 0.97), 2.2, TX(1068), made(SHAPE(190), {listed({Value(0.18), Value(0.28)})}), W8_37940);
(void)f5095(TX(920), (l_37938 - 0.5), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.56), Value(1.07)})}), W8_37940);
(void)f5095(TX(3835), (r_37939 + 0.02), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.24), Value(0.5)})}), W8_37940);
}
}
if (equal(get(D9_37942, NM(9), SITE(48385)), TX(3836))) {
{
(void)f5095(TX(3837), (c2_37936 - 1.5), 0.02, TX(1068), made(SHAPE(190), {listed({Value(2.7), Value(2.7)})}), W8_37940);
(void)f5095(TX(3838), (c2_37936 + 1.45), 1.9, TX(1068), made(SHAPE(190), {listed({Value(0.16), Value(0.16)})}), W8_37940);
(void)f5095(TX(1795), (r_37939 - 0.05), 0.0, TX(3523), made(SHAPE(190), {listed({Value(1.15), Value(1.35)})}), W8_37940);
(void)f5095(TX(3839), (l_37938 - 0.5), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.36), Value(0.72)})}), W8_37940);
}
}
if (equal(get(D9_37942, NM(9), SITE(48386)), TX(1950))) {
{
(void)f5095(TX(1736), (c2_37936 - 0.1), 2.12, TX(1068), made(SHAPE(190), {listed({Value(0.34), Value(0.22)})}), W8_37940);
(void)f5095(TX(2143), (l_37938 - 0.34), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.16), Value(0.95)})}), W8_37940);
(void)f5095(TX(3840), (r_37939 + 0.15), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.78), Value(1.0)})}), W8_37940);
}
}
if (equal(get(D9_37942, NM(9), SITE(48387)), TX(3093))) {
{
(void)f5095(TX(3841), (r_37939 - 0.35), 0.02, TX(3523), made(SHAPE(190), {listed({Value(2.2), Value(2.5)})}), W8_37940);
(void)f5095(TX(3842), (r_37939 + 0.1), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.52), Value(0.4)})}), W8_37940);
(void)f5095(TX(651), (l_37938 - 1.0), 0.02, TX(1068), made(SHAPE(190), {listed({Value(0.8), Value(1.3)})}), W8_37940);
}
}
return made(SHAPE(834), {W8_37940, ({ const Value t76329 = global(NM(2), SITE(48388)); ({ const Value t76330[] = {({ const Value t76331 = W8_37940; ({ const Value t76332[] = {Value(function(w5096, "", 1, {}, 2))}; invoke(t76331, NM(41), SITE(48389), t76332, uint32_t(1)); }); })}; invoke(t76329, NM(1065), SITE(48390), t76330, uint32_t(1)); }); }), Value(l_37938), Value(r_37939), Value(c2_37936), Value(1.0), ({ const Value t76333 = get(q2_37934, NM(909), SITE(48391)); truthy(t76333) ? t76333 : TX(3112); }), Value((l_37938 - 0.72)), Value((l_37938 - 0.06)), (equal(get(D9_37942, NM(9), SITE(48392)), TX(650)) ? listed({Value((c2_37936 - 2.35)), Value((c2_37936 + 2.45))}) : listed({Value((c2_37936 - 1.9)), Value((c2_37936 + 2.25))})), Value(Jmax((r_37939 + 0.5), (c2_37936 + 2.95)))});
}
Value w5094(const Call& c) { (void)c;  return Value(f5094(c[0], c[1], c[2], c[3])); }
// at14 149747
Value f5103(Value id_37993, Value P14_37951) { 
return element(get(P14_37951, NM(6), SITE(48487)), id_37993);
}
// function 149833
Value w5117(const Call& c) { Globals& G = *now_; (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38033 = c[0]; 
(void)({ const Value t76644 = p2_38033; ({ const Value t76645[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU71_4699), ({ const Value t76646[] = {TX(3857)}; call(dim10_37963, undefined, t76646, uint32_t(1)); }), Value(0.02)}; invoke(t76644, NM(158), SITE(48573), t76645, uint32_t(7)); }); });
(void)({ const Value t76647 = p2_38033; ({ const Value t76648[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t76649[] = {TX(3857)}; call(dim10_37963, undefined, t76649, uint32_t(1)); }), Value(0.02)}; invoke(t76647, NM(168), SITE(48574), t76648, uint32_t(3)); }); });
return undefined;
}
// function 149885
Value w5125(const Call& c) { Globals& G = *now_; (void)c;     Value p3_38052 = c[0]; 
return ({ const Value t76744[] = {p3_38052}; call(G.silencer_1359, undefined, t76744, uint32_t(1)); });
}
// function 149996
Value w5137(const Call& c) { (void)c;   const double L2_37966 = num(c.fn->held_()[0]); const Value R3_37960 = c.fn->held_()[1]; const Value dim10_37963 = c.fn->held_()[2]; const bool sn_37967 = truthy(c.fn->held_()[3]);  Value p2_38079 = c[0]; 
{ double a2_38080 = 0.0;
for (; (a2_38080 < L2_37966); (void)(a2_38080 = (a2_38080 + 0.05))) {
if (less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t76928 = p2_38079; ({ const Value t76929[] = {listed({listed({Value(a2_38080), Value((-0.01))}), listed({Value(({ double t76930 = a2_38080; (t76930 + (0.02 * (num(call(R3_37960, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_37960, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t76931[] = {(sn_37967 ? TX(3849) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim10_37963, undefined, t76931, uint32_t(1)); }), Value(0.008)}; invoke(t76928, NM(168), SITE(48675), t76929, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 150715
Value w5196(const Call& c) { (void)c;     Value p3_38230 = c[0]; 
(void)({ const Value t77451 = p3_38230; ({ const Value t77452[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(3817), Value(0.07)}; invoke(t77451, NM(223), SITE(48966), t77452, uint32_t(3)); }); });
(void)({ const Value t77453 = p3_38230; ({ const Value t77454[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(3817), Value(0.055)}; invoke(t77453, NM(223), SITE(48967), t77454, uint32_t(3)); }); });
(void)({ const Value t77455 = p3_38230; ({ const Value t77456[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4054)}; invoke(t77455, NM(108), SITE(48968), t77456, uint32_t(5)); }); });
(void)({ const Value t77457 = p3_38230; ({ const Value t77458[] = {Value(0.15), Value(0.035), Value(0.035), TX(204)}; invoke(t77457, NM(94), SITE(48969), t77458, uint32_t(4)); }); });
(void)({ const Value t77459 = p3_38230; ({ const Value t77460[] = {TX(4055), Value(0.045), Value(0.7), Value(0.05), TX(4056)}; invoke(t77459, NM(104), SITE(48970), t77460, uint32_t(5)); }); });
return undefined;
}
// function 152081
Value w5334(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38641 = c.fn->held_()[0]; const double push_38653 = num(c.fn->held_()[1]); const Value t_38651 = c.fn->held_()[2];  Value p_38660 = c[0]; 
(void)({ const Value t78366[] = {p_38660, add(get(P14_38641, NM(317), SITE(49535)), Value(0.6)), Value(5.0), Value((push_38653 * 0.3)), Value(1.0)}; call(G.tyres_4784, undefined, t78366, uint32_t(5)); });
if (less(t_38651, Value(9.6), 0)) {
(void)({ const Value t78367 = p_38660; ({ const Value t78368[] = {add(get(P14_38641, NM(168), SITE(49536)), Value(0.72)), Value(0.02), Value(function(w5335, "", 1, {}, 2))}; invoke(t78367, NM(410), SITE(49537), t78368, uint32_t(3)); }); });
}
if (truthy(({ const Value t78369[] = {t_38651, Value(9.0), Value(10.2)}; call(G.on6_4774, undefined, t78369, uint32_t(3)); }))) {
(void)({ const Value t78370 = p_38660; ({ const Value t78371[] = {add(get(P14_38641, NM(168), SITE(49538)), Value(0.62)), Value((0.3 + (num(({ const Value t78372[] = {t_38651, Value(9.4), Value(10.2)}; call(G.S19_4773, undefined, t78372, uint32_t(3)); })) * 1.3))), Value(function(w5336, "", 1, {}, 2))}; invoke(t78370, NM(410), SITE(49539), t78371, uint32_t(3)); }); });
}
return undefined;
}
// function 152408
Value w5415(const Call& c) { (void)c;   const double l_38955 = num(c.fn->held_()[0]); const double W8_38957 = num(c.fn->held_()[1]); const Value high4_38947 = c.fn->held_()[2]; const double r_38956 = num(c.fn->held_()[3]); const Value V3_38942 = c.fn->held_()[4]; const Value G15_38946 = c.fn->held_()[5]; const Value k_38952 = c.fn->held_()[6]; const Value wx_38948 = c.fn->held_()[7];  Value p2_38958 = c[0]; 
(void)({ const Value t78905 = p2_38958; ({ const Value t78906[] = {Value(l_38955), Value(0.42), Value(W8_38957), Value((num(high4_38947) - 0.42)), ({ const Value t78907 = p2_38958; ({ const Value t78908[] = {Value(0.0), Value(0.42), Value(0.0), high4_38947, listed({Value(0.0), TX(1644)}), listed({Value(0.5), TX(1639)}), listed({Value(1.0), TX(1541)})}; invoke(t78907, NM(201), SITE(49912), t78908, uint32_t(7)); }); }), Value(0.0)}; invoke(t78905, NM(108), SITE(49913), t78906, uint32_t(6)); }); });
{ double a2_38962 = (std::ceil((l_38955 / 1.15)) * 1.15);
for (; (a2_38962 < r_38956); (void)(a2_38962 = (a2_38962 + 1.15))) {
{
(void)({ const Value t78910 = p2_38958; ({ const Value t78911[] = {listed({listed({Value(a2_38962), Value(0.42)}), listed({Value(a2_38962), high4_38947})}), TX(4228), Value(0.012)}; invoke(t78910, NM(168), SITE(49914), t78911, uint32_t(3)); }); });
(void)({ const Value t78912 = p2_38958; ({ const Value t78913[] = {listed({listed({Value((a2_38962 + 0.014)), Value(0.42)}), listed({Value((a2_38962 + 0.014)), high4_38947})}), TX(1631), Value(0.008)}; invoke(t78912, NM(168), SITE(49915), t78913, uint32_t(3)); }); });
}
} }
(void)({ const Value t78914 = p2_38958; ({ const Value t78915[] = {Value(l_38955), Value(0.0), Value(W8_38957), Value(0.42), ({ const Value t78916 = p2_38958; ({ const Value t78917[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4229)}), listed({Value(1.0), TX(4230)})}; invoke(t78916, NM(201), SITE(49916), t78917, uint32_t(6)); }); }), Value(0.0)}; invoke(t78914, NM(108), SITE(49917), t78915, uint32_t(6)); }); });
(void)({ const Value t78918 = p2_38958; ({ const Value t78919[] = {listed({listed({Value(l_38955), Value(0.42)}), listed({Value(r_38956), Value(0.42)})}), TX(4022), Value(0.014)}; invoke(t78918, NM(168), SITE(49918), t78919, uint32_t(3)); }); });
double u_38959 = 2.3;
{ double a2_38963 = (std::floor((l_38955 / u_38959)) * u_38959);
for (; (a2_38963 < r_38956); (void)(a2_38963 = (a2_38963 + u_38959))) {
{
(void)({ const Value t78921 = p2_38958; ({ const Value t78922[] = {Value((a2_38963 + 0.08)), Value((num(high4_38947) - 0.62)), Value((u_38959 - 0.16)), Value(0.44), TX(4231), Value(1.0), Value(0.02)}; invoke(t78921, NM(108), SITE(49919), t78922, uint32_t(7)); }); });
for (Walk t78923(listed({Value(0.1), Value(0.2), Value(0.3)})); t78923.next();) { Value q2_38964 = t78923.now();
(void)({ const Value t78924 = p2_38958; ({ const Value t78925[] = {Value((a2_38963 + 0.16)), add(add(Value((num(high4_38947) - 0.62)), q2_38964), Value(0.01)), Value((u_38959 - 0.32)), Value(0.035), TX(259), Value(0.0), Value(0.017)}; invoke(t78924, NM(108), SITE(49920), t78925, uint32_t(7)); }); });
}
(void)({ const Value t78926 = p2_38958; ({ const Value t78927[] = {Value((a2_38963 + 0.08)), Value((num(high4_38947) - 0.62)), Value((u_38959 - 0.16)), Value(0.44), null, TX(4232), Value(0.02), Value(0.02)}; invoke(t78926, NM(108), SITE(49921), t78927, uint32_t(8)); }); });
}
} }
(void)({ const Value t78928 = p2_38958; ({ const Value t78929[] = {Value(l_38955), Value((num(high4_38947) - 0.12)), Value(W8_38957), Value(0.12), TX(4233), Value(1.0)}; invoke(t78928, NM(108), SITE(49922), t78929, uint32_t(6)); }); });
{ double a2_38965 = (std::floor((l_38955 / 0.6)) * 0.6);
for (; (a2_38965 < r_38956); (void)(a2_38965 = (a2_38965 + 0.6))) {
(void)({ const Value t78931 = p2_38958; ({ const Value t78932[] = {listed({listed({Value(a2_38965), Value((num(high4_38947) - 0.12))}), listed({Value(a2_38965), high4_38947})}), TX(4234), Value(0.012)}; invoke(t78931, NM(168), SITE(49923), t78932, uint32_t(3)); }); });
} }
(void)({ const Value t78933 = p2_38958; ({ const Value t78934[] = {Value(l_38955), high4_38947, Value(W8_38957), Value(3.0), TX(1611), Value(1.0)}; invoke(t78933, NM(108), SITE(49924), t78934, uint32_t(6)); }); });
(void)({ const Value t78935 = p2_38958; ({ const Value t78936[] = {Value(l_38955), add(high4_38947, Value(0.16)), Value(W8_38957), Value(0.03), TX(356), Value(0.0)}; invoke(t78935, NM(108), SITE(49925), t78936, uint32_t(6)); }); });
Value mid6_38960 = (({ Value t78937 = get(V3_38942, NM(1039), SITE(49927)); equal(t78937, ({ 0.0; undefined; })); }) ? get(G15_38946, NM(110), SITE(49926)) : Value((l_38955 + (W8_38957 / 2.0)))); double s2_38961 = 0.3;
if (({ Value t78938 = add(high4_38947, Value(0.95)); less(t78938, Value(((num(get(V3_38942, NM(33), SITE(49928))) / num(k_38952)) + 0.1)), 0); })) {
{
(void)({ const Value t78939 = p2_38958; ({ const Value t78940[] = {Value((num(mid6_38960) - 1.35)), add(high4_38947, Value(0.3)), Value(2.7), Value(0.46), TX(3903), Value(1.0), Value(0.02)}; invoke(t78939, NM(108), SITE(49929), t78940, uint32_t(7)); }); });
(void)({ const Value t78941 = p2_38958; ({ const Value t78942[] = {TX(4235), mid6_38960, add(high4_38947, Value(0.43)), Value(s2_38961), TX(3427)}; invoke(t78941, NM(104), SITE(49930), t78942, uint32_t(5)); }); });
}
}
(void)({ const Value t78943 = p2_38958; ({ const Value t78944[] = {Value((num(wx_38948) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1618), Value(1.0), Value(0.03)}; invoke(t78943, NM(108), SITE(49931), t78944, uint32_t(7)); }); });
(void)({ const Value t78945 = p2_38958; ({ const Value t78946[] = {wx_38948, Value(1.12), Value(0.8), Value(0.82), TX(4236), Value(0.0)}; invoke(t78945, NM(108), SITE(49932), t78946, uint32_t(6)); }); });
(void)({ const Value t78947 = p2_38958; ({ const Value t78948[] = {wx_38948, Value(1.12), Value(0.8), Value(0.82), Value(function(w5416, "", 1, {wx_38948}, 2))}; invoke(t78947, NM(262), SITE(49933), t78948, uint32_t(5)); }); });
return undefined;
}
// drop2 152646
Value f5462(Value c2_39135, Value what_39136) { Globals& G = *now_; 
const Value t79253 = c2_39135; needObject(t79253); Value G15_39137 = get(t79253, NM(404), SITE(50086)); bool lift6_39138 = equal(get(c2_39135, NM(889), SITE(50087)), TX(2732)); double up6_39139 = (lift6_39138 ? 1.62 : 0.0); double F6_39140 = (lift6_39138 ? 0.0 : (-G.DEEP4_4579)); bool engine3_39141 = equal(what_39136, TX(1100)); Value X_39142 = (engine3_39141 ? get(G15_39137, NM(1842), SITE(50088)) : ({ const Value t79254[] = {get(G15_39137, NM(212), SITE(50089)), Value((num(get(G15_39137, NM(110), SITE(50090))) - 1.3)), add(get(G15_39137, NM(110), SITE(50091)), Value(1.3))}; call(G.clamp40_4828, undefined, t79254, uint32_t(3)); })); double y02_39143 = (up6_39139 + (engine3_39141 ? 0.22 : (num(get(G15_39137, NM(508), SITE(50092))) - 0.03))); double y12_39144 = (F6_39140 + (engine3_39141 ? 0.98 : 1.0)); Value mx_39145 = add(X_39142, Value((({ Value t79255 = (engine3_39141 ? X_39142 : get(G15_39137, NM(212), SITE(50093))); less(t79255, get(G15_39137, NM(110), SITE(50094)), 1); }) ? (-0.62) : 0.62))); double dir_39146 = Jsign((num(X_39142) - num(mx_39145))); double k_39147 = (engine3_39141 ? 0.5 : 1.0);
return made(SHAPE(805), {what_39136, listed({X_39142, Value((lift6_39138 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_39136, TX(2572)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_39135, NM(889), SITE(50095)), (equal(what_39136, TX(2572)) ? TX(2572) : (equal(what_39136, TX(1100)) ? (equal(get(c2_39135, NM(889), SITE(50096)), TX(2730)) ? TX(4257) : TX(1100)) : TX(2571)))})}), ({ Arr* t79256 = array(3); t79256->push(listed({Value(0.02), TX(3677)})); t79256->push(listed({Value(0.86), TX(3678), Value(0.0), Value(0.5), Value(1.85)})); spread(t79256, (engine3_39141 ? Value(array()) : listed({listed({Value(3.36), TX(197)}), listed({Value(3.8), TX(197)}), listed({Value(4.22), TX(3677)})}))); Value{t79256}; }), Value(function(w5463, "at", 1, {Value(engine3_39141), Value(y02_39143), Value(y12_39144), what_39136, c2_39135, mx_39145, Value(dir_39146), Value(F6_39140), X_39142, Value(up6_39139), Value(lift6_39138), G15_39137}, 0))});
}
// function 155147
Value w5544(const Call& c) { (void)c;   const Value L2_39484 = c.fn->held_()[0];  Value q2_39490 = c[0]; 
return Value((({ Value t79876 = element(q2_39490, 0.0); less(t79876, get(L2_39484, NM(304), SITE(50492)), 1); }) && ({ Value t79877 = element(q2_39490, 0.0); less(t79877, get(L2_39484, NM(610), SITE(50493)), 0); })));
}
// function 155364
Value w5565(const Call& c) { (void)c;   const Value G15_39578 = c.fn->held_()[0]; const Value d_39576 = c.fn->held_()[1]; const Value t_39591 = c.fn->held_()[2];  Value p2_39600 = c[0]; 
return f5541(p2_39600, G15_39578, get(d_39576, NM(200), SITE(50642)), t_39591);
}
// keepWear 160531
Value f5654() { Globals& G = *now_; 
Value t_39928 = get(G.host3_5156, NM(919), SITE(51208));
if (truthy(({ const Value t80722 = ({ const Value t80719 = ({ const Value t80717 = ({ const Value t80715 = get(G.S36_5175, NM(2191), SITE(51209)); truthy(t80715) ? t80715 : Value(!equal(get(get(G.S36_5175, NM(2217), SITE(51210)), NM(2218), SITE(51211)), Value(2.0))); }); truthy(t80717) ? t80717 : Value(({ Value t80716 = get(G.S36_5175, NM(2210), SITE(51212)); equal(t80716, ({ 0.0; undefined; })); })); }); truthy(t80719) ? t80719 : Value(({ Value t80718 = get(t_39928, NM(1817), SITE(51213)); equal(t80718, ({ 0.0; undefined; })); })); }); truthy(t80722) ? t80722 : Value((({ Value t80721 = ({ const Value t80720 = global(NM(1009), SITE(51214)); invoke(t80720, NM(919), SITE(51215), nullptr, uint32_t(0)); }); (num(t80721) - num(get(G.S36_5175, NM(2215), SITE(51216)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t80724 = get(G.S36_5175, NM(1916), SITE(51221)); Value t80725 = get(G.S36_5175, NM(2210), SITE(51222)); ({ const Value t80723 = listed({Value(Jmax(0.0, num(get(t_39928, NM(1817), SITE(51217))))), Value(Jmax(0.0, num(get(t_39928, NM(1837), SITE(51218))))), get(t_39928, NM(1664), SITE(51219)), Value((less(get(t_39928, NM(1847), SITE(51220)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t80724, t80725, t80723); t80723; }); });
(void)({ const Value t80726 = G.store4_4106; ({ const Value t80727[] = {TX(4385), get(G.S36_5175, NM(1916), SITE(51223))}; invoke(t80726, NM(162), SITE(51224), t80727, uint32_t(2)); }); });
return undefined;
}
Value w5654(const Call& c) { (void)c;  return Value(f5654()); }
// say 379
Value w5791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_40290 = c[0]; 
(void)({ const Value t82642 = self; invoke(t82642, NM(833), SITE(53340), nullptr, uint32_t(0)); });
(void)({ const Value t82643 = words2_40290; set(self, NM(2389), t82643, SITE(53341)); t82643; });
(void)({ const double t82644 = 6.0; set(self, NM(37), Value(t82644), SITE(53342)); t82644; });
return undefined;
}
// back 3518
Value w6098(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42092 = c[0]; Value S37_42093 = c[1]; Value D9_42094 = c[2]; 
Value W8_42095 = TX(5072); Value st4_42096 = made(SHAPE(1042), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t86870 = p_42092; ({ const Value t86871[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t86872 = p_42092; ({ const Value t86873[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5306), TX(5307), TX(5308)}; invoke(t86872, NM(1043), SITE(56382), t86873, uint32_t(7)); }); }), TX(5309), Value(1.4)}; invoke(t86870, NM(250), SITE(56383), t86871, uint32_t(5)); }); });
{ double i_42097 = 0.0;
for (; (i_42097 < 60.0); (i_42097 = (i_42097 + 1.0))) {
(void)({ const Value t86875 = p_42092; ({ const Value t86876[] = {TX(5310), Value(0.7), Value(((-180.0) + Jmod((i_42097 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_42097 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_42097 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_42097 * 37.0), 14.0)))}; invoke(t86875, NM(204), SITE(56384), t86876, uint32_t(6)); }); });
} }
(void)({ const Value t86877 = p_42092; ({ const Value t86878[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(4844), TX(5311), Value(1.0)}; invoke(t86877, NM(250), SITE(56385), t86878, uint32_t(5)); }); });
for (Walk t86879(({ Arr* t86881 = array(3); t86881->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t86881->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t86881, ({ const Value t86882 = get(self, NM(1135), SITE(56386)); ({ const Value t86883[] = {Value(function(w6099, "", 1, {}, 2))}; invoke(t86882, NM(41), SITE(56387), t86883, uint32_t(1)); }); })); Value{t86881}; })); t86879.next();) { const Value t86880 = listOf(t86879.now()); Value x_42099 = element(t86880, 0.0); Value y_42100 = element(t86880, 1.0); Value r_42101 = element(t86880, 2.0);
{
(void)({ const Value t86884 = p_42092; ({ const Value t86885[] = {x_42099, y_42100, r_42101, Value(1.4), TX(5312)}; invoke(t86884, NM(313), SITE(56388), t86885, uint32_t(5)); }); });
(void)({ const Value t86886 = p_42092; ({ const Value t86887[] = {x_42099, y_42100, Value((num(r_42101) - 1.0)), TX(4985)}; invoke(t86886, NM(215), SITE(56389), t86887, uint32_t(4)); }); });
}
}
(void)({ const Value t86888 = p_42092; ({ const Value t86889[] = {S37_42093, get(S37_42093, NM(1079), SITE(56390)), get(S37_42093, NM(260), SITE(56391)), Value(52.4), Value(4.0), TX(5251)}; invoke(t86888, NM(881), SITE(56392), t86889, uint32_t(6)); }); });
(void)({ const Value t86890 = p_42092; ({ const Value t86891[] = {S37_42093, Value(55.0), made(SHAPE(1094), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_42095, W8_42095, TX(5313)}), Value(5.0), TX(5093)})}; invoke(t86890, NM(2465), SITE(56393), t86891, uint32_t(3)); }); });
(void)({ const Value t86892 = p_42092; ({ const Value t86893[] = {S37_42093, Value(40.0), Value(10.6), W8_42095, made(SHAPE(1068), {st4_42096, TX(5093)})}; invoke(t86892, NM(2466), SITE(56394), t86893, uint32_t(5)); }); });
(void)({ const Value t86894 = p_42092; ({ const Value t86895[] = {add(add(TX(4834), get(S37_42093, NM(2467), SITE(56395))), TX(5253)), Value(58.0), Value(22.0), Value(6.0), TX(5250), made(SHAPE(1071), {Value(44.0)})}; invoke(t86894, NM(570), SITE(56396), t86895, uint32_t(6)); }); });
(void)({ const Value t86896[] = {p_42092, Value((-58.0)), Value(4.0), Value(55.0), Value(f5980(D9_42094)), made(SHAPE(1093), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_42096, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_41270, undefined, t86896, uint32_t(6)); });
(void)({ const Value t86897 = p_42092; ({ const Value t86898[] = {get(U2_41253, NM(97), SITE(56397)), Value((-58.0)), Value(22.0), Value(6.4), TX(5250)}; invoke(t86897, NM(570), SITE(56398), t86898, uint32_t(5)); }); });
for (Walk t86899(({ const Value t86902 = get(self, NM(1135), SITE(56399)); invoke(t86902, NM(3), SITE(56400), nullptr, uint32_t(0)); })); t86899.next();) { const Value t86900 = listOf(t86899.now()); Value i_42102 = element(t86900, 0.0); const Value t86901 = listOf(element(t86900, 1.0)); Value X_42103 = element(t86901, 0.0); Value y_42104 = element(t86901, 1.0); Value n3_42105 = element(t86901, 2.0); Value a2_42106 = element(t86901, 3.0); Value b_42107 = element(t86901, 4.0); Value r_42108 = element(t86901, 5.0);
{
double f3_42109 = (num(r_42108) / 26.0);
{ double k_42110 = 0.0;
for (; (k_42110 <= 8.0); (k_42110 = (k_42110 + 1.0))) {
{
Value w_42111 = ({ const Value t86904[] = {Value(((-120.0) + (30.0 * k_42110)))}; call(clk2_41242, undefined, t86904, uint32_t(1)); }); double c2_42112 = std::cos(num(w_42111)); double s2_42113 = std::sin(num(w_42111)); bool q2_42114 = (Jmod(k_42110, 4.0) == 0.0);
(void)({ const Value t86905 = p_42092; ({ const Value t86906[] = {((less(i_42102, Value(2.0), 0) ? (k_42110 == 8.0) : (equal(i_42102, Value(4.0)) && (k_42110 == 0.0))) ? TX(5254) : W8_42095), Value((q2_42114 ? 1.9 : 1.0)), add(X_42103, Value((c2_42112 * num(r_42108)))), add(y_42104, Value((s2_42113 * num(r_42108)))), add(X_42103, Value(((c2_42112 * (q2_42114 ? 20.0 : 22.6)) * f3_42109))), add(y_42104, Value(((s2_42113 * (q2_42114 ? 20.0 : 22.6)) * f3_42109)))}; invoke(t86905, NM(204), SITE(56401), t86906, uint32_t(6)); }); });
}
} }
if (truthy(n3_42105)) {
{
(void)({ const Value t86907 = p_42092; ({ const Value t86908[] = {a2_42106, Value((num(X_42103) - (14.0 * f3_42109))), add(y_42104, Value((14.0 * f3_42109))), Value(6.0), W8_42095, ({ Obj* t86909 = object(2); copyInto(t86909, st4_42096); t86909->put(NM(2435), Value((16.0 * f3_42109))); Value{t86909}; })}; invoke(t86907, NM(2464), SITE(56402), t86908, uint32_t(6)); }); });
(void)({ const Value t86910 = p_42092; ({ const Value t86911[] = {b_42107, add(X_42103, Value((14.0 * f3_42109))), add(y_42104, Value((14.0 * f3_42109))), Value(6.0), W8_42095, ({ Obj* t86912 = object(2); copyInto(t86912, st4_42096); t86912->put(NM(2435), Value((16.0 * f3_42109))); Value{t86912}; })}; invoke(t86910, NM(2464), SITE(56403), t86911, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t86913 = p_42092; ({ const Value t86914[] = {a2_42106, Value((num(X_42103) - 10.0)), add(y_42104, Value(8.0)), Value(6.4), W8_42095, made(SHAPE(102), {Value(5.0)})}; invoke(t86913, NM(570), SITE(56404), t86914, uint32_t(6)); }); });
(void)({ const Value t86915 = p_42092; ({ const Value t86916[] = {b_42107, add(X_42103, Value(10.0)), add(y_42104, Value(8.0)), Value(6.4), W8_42095, made(SHAPE(102), {Value(5.0)})}; invoke(t86915, NM(570), SITE(56405), t86916, uint32_t(6)); }); });
}
}
(void)({ const Value t86917 = p_42092; ({ const Value t86918[] = {({ const Value t86919 = n3_42105; truthy(t86919) ? t86919 : TX(4791); }), X_42103, add(y_42104, Value((21.5 * f3_42109))), Value(5.0), TX(5250), made(SHAPE(1085), {Value(22.0), Value(4.0)})}; invoke(t86917, NM(570), SITE(56406), t86918, uint32_t(6)); }); });
}
}
return undefined;
}
// function 4733
Value w6163(const Call& c) { Globals& G = *now_; (void)c;   const Value place8_42524 = c.fn->held_()[0];  Value k_42525 = c[0]; 
return Value(equal(get(element(G.DOOMED_164, k_42525), NM(909), SITE(56945)), place8_42524));
}
// constructor 4764
Value w6167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_42534 = c[0]; Value k_42535 = c[1]; 
(void)({ const Value t87860 = x_42534; set(self, NM(0), t87860, SITE(56946)); t87860; });
(void)({ const Value t87861 = k_42535; set(self, NM(117), t87861, SITE(56947)); t87861; });
return self;
}
// function 6615
Value w6330(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43483 = c.fn->held_()[0]; const Value S37_43481 = c.fn->held_()[1]; const Value p_43480 = c.fn->held_()[2];  Value i_43485 = c[0]; Value f4_43486 = c[1]; 
if (truthy(({ const Value t90537 = v_43483; ({ const Value t90538[] = {Value((num(f4_43486) * num(get(S37_43481, NM(260), SITE(58652)))))}; invoke(t90537, NM(190), SITE(58653), t90538, uint32_t(1)); }); }))) {
(void)({ const Value t90539 = self; ({ const Value t90540[] = {p_43480, f4_43486, (({ double t90541 = (num(f4_43486) * num(get(S37_43481, NM(260), SITE(58654)))); less(Value(t90541), get(S37_43481, NM(1079), SITE(58655)), 3); }) ? TX(5843) : TX(5851))}; invoke(t90539, NM(1581), SITE(58656), t90540, uint32_t(3)); }); });
}
return undefined;
}
// busy 7422
Value w6413(const Call& c) { Globals& G = *now_; (void)c;     Value h4_43894 = c[0]; Value late_43895 = c[1]; 
double u_43896 = Jmod((Jmod(num(h4_43894), 24.0) + 24.0), 24.0); double day17_43897 = ({ Value t91632 = ({ const Value t91630[] = {Value(u_43896), Value(5.4), Value(9.0)}; call(G.ease_28, undefined, t91630, uint32_t(3)); }); (num(t91632) * (1.0 - num(({ const Value t91631[] = {Value(u_43896), Value(18.5), Value((truthy(late_43895) ? 27.0 : 23.5))}; call(G.ease_28, undefined, t91631, uint32_t(3)); })))); }); double eve6_43898 = (truthy(late_43895) ? ((num(({ const Value t91633[] = {Value(u_43896), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t91633, uint32_t(3)); })) * 0.5) + ((u_43896 < 3.0) ? (0.6 * (1.0 - (u_43896 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t91634[] = {Value(((0.05 + (0.95 * day17_43897)) + eve6_43898)), Value(0.04), Value(1.3)}; call(G.clamp_25, undefined, t91634, uint32_t(3)); });
}
// arcTo 8913
Value w6474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_44106 = restArgs(c, 0); 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91923 = get(G.P_287, NM(2482), SITE(59732)); ({ const Value t91924[] = {self, l_44106}; invoke(t91923, NM(1641), SITE(59733), t91924, uint32_t(2)); }); });
return undefined;
}
// function 9863
Value w6552(const Call& c) { (void)c;   const double X_44557 = num(c.fn->held_()[0]);  Value q2_44559 = c[0]; 
return Value(((equal(get(q2_44559, NM(9), SITE(60586)), TX(40)) && (X_44557 > (num(get(q2_44559, NM(64), SITE(60587))) - 40.0))) && less(Value(X_44557), add(get(q2_44559, NM(65), SITE(60588)), Value(40.0)), 0)));
}
// smoke 11120
Value w6661(const Call& c) { Globals& G = *now_; (void)c;     Value K_45172 = c[0]; Value x_45173 = c[1]; Value y_45174 = c[2]; Value m3_45175 = c[3]; Value h4_45176 = c[4]; 
const Value t94543 = K_45172; needObject(t94543); Value c2_45177 = get(t94543, NM(110), SITE(61476)); Value css11_45178 = get(t94543, NM(198), SITE(61477)); Value mixc14_45179 = get(t94543, NM(199), SITE(61478)); Value L2_45180 = get(t94543, NM(154), SITE(61479));
Value col_45181 = ({ const Value t94544[] = {get(L2_45180, NM(246), SITE(61480)), G.WHITE5_421, Value(0.3)}; call(mixc14_45179, undefined, t94544, uint32_t(3)); });
{ double e_45182 = 0.0;
for (; (e_45182 < 9.0); (e_45182 = (e_45182 + 1.0))) {
{
Value u_45183 = ({ Value t94546 = get(K_45172, NM(105), SITE(61481)); f47(t94546, 0.09, e_45182, Value(9.0), h4_45176); });
Value X_45184 = add(x_45173, Value((({ double t94550 = (({ double t94548 = (num(u_45183) * 9.0); (t94548 + (std::sin(({ double t94547 = (num(u_45183) * 7.0); (t94547 + (num(h4_45176) * 9.0)); })) * 0.7)); }) * num(m3_45175)); (t94550 * (-Jsign(num(({ const Value t94549 = get(get(K_45172, NM(102), SITE(61482)), NM(245), SITE(61483)); truthy(t94549) ? t94549 : Value(1.0); }))))); }) * 0.5))); double Y_45185 = (num(y_45174) - ((num(u_45183) * 7.0) * num(m3_45175))); double r_45186 = ((0.22 + (num(u_45183) * 1.25)) * num(m3_45175));
(void)({ double t94551 = (0.34 * Jpow((1.0 - num(u_45183)), 1.4)); f55(c2_45177, X_45184, Value(Y_45185), r_45186, col_45181, Value(t94551), Value(e_45182)); });
}
} }
(void)({ css11_45178; undefined; });
return undefined;
}
// q2 11428
Value f6674(Value l_45250, Value f3_45251, Value c2_45243, Value X_45245, Value m3_45244, Value y_45246) { 
(void)({ const Value t94711 = c2_45243; invoke(t94711, NM(141), SITE(61607), nullptr, uint32_t(0)); });
(void)({ const Value t94712 = l_45250; ({ const Value t94713[] = {Value(function(w6675, "", 2, {c2_45243, X_45245, m3_45244, y_45246}, 2))}; invoke(t94712, NM(12), SITE(61608), t94713, uint32_t(1)); }); });
(void)({ const Value t94714 = c2_45243; invoke(t94714, NM(146), SITE(61609), nullptr, uint32_t(0)); });
(void)({ const Value t94715 = f3_45251; set(c2_45243, NM(49), t94715, SITE(61610)); t94715; });
(void)({ const Value t94716 = c2_45243; invoke(t94716, NM(143), SITE(61611), nullptr, uint32_t(0)); });
(void)({ const Value t94717 = c2_45243; invoke(t94717, NM(145), SITE(61612), nullptr, uint32_t(0)); });
return undefined;
}
// crest2 11569
double f6686(double a3_45353, double peak3_45338, double W8_45337, double h4_45336, Value i_45333, Value K_45332, Value P14_45335) { Globals& G = *now_; 
double u2_45354 = ((a3_45353 - peak3_45338) / W8_45337);
return ((std::fabs(u2_45354) >= 1.0) ? f6685(Value(a3_45353), K_45332, i_45333, P14_45335) : ({ double t95045 = f6685(Value(a3_45353), K_45332, i_45333, P14_45335); Jmax(t95045, (((h4_45336 * Jpow((1.0 - std::fabs(u2_45354)), 1.25)) + (((34.0 * num(({ const Value t95044[] = {get(i_45333, NM(86), SITE(61843)), Value(4.0), Value((a3_45353 / 38.0))}; call(G.noise_30, undefined, t95044, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_45354))))) * Jmin(1.0, (std::fabs(u2_45354) * 6.0)))) - 4.0)); }));
}
// woodpile 12091
Value w6727(const Call& c) { Globals& G = *now_; (void)c;     Value K_45589 = c[0]; Value q2_45590 = c[1]; Value T4_45591 = c[2]; 
const Value t95613 = K_45589; needObject(t95613); Value c2_45592 = get(t95613, NM(110), SITE(62252)); const Value t95614 = T4_45591; needObject(t95614); Value x_45593 = get(t95614, NM(0), SITE(62253)); Value y_45594 = get(t95614, NM(33), SITE(62254)); Value m3_45595 = get(t95614, NM(200), SITE(62255)); Value fill_45596 = get(t95614, NM(143), SITE(62256)); Value ink_45597 = get(t95614, NM(205), SITE(62257)); double w_45598 = (3.0 + (2.4 * num(({ const Value t95615 = T4_45591; ({ const Value t95616[] = {Value(1.0)}; invoke(t95615, NM(108), SITE(62258), t95616, uint32_t(1)); }); }))));
(void)({ const Value t95617 = T4_45591; ({ const Value t95618[] = {x_45593, y_45594, Value((w_45598 * 0.55))}; invoke(t95617, NM(289), SITE(62259), t95618, uint32_t(3)); }); });
(void)({ const Value t95620 = ({ const Value t95619[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_45596, undefined, t95619, uint32_t(1)); }); set(c2_45592, NM(49), t95620, SITE(62260)); t95620; });
(void)({ const Value t95621 = c2_45592; invoke(t95621, NM(141), SITE(62261), nullptr, uint32_t(0)); });
(void)({ const Value t95622 = c2_45592; ({ const Value t95623[] = {Value((num(x_45593) - ((w_45598 / 2.0) * num(m3_45595)))), y_45594}; invoke(t95622, NM(148), SITE(62262), t95623, uint32_t(2)); }); });
(void)({ const Value t95624 = c2_45592; ({ const Value t95625[] = {Value((num(x_45593) - ((w_45598 / 2.0) * num(m3_45595)))), Value((num(y_45594) - (1.52 * num(m3_45595))))}; invoke(t95624, NM(147), SITE(62263), t95625, uint32_t(2)); }); });
(void)({ const Value t95626 = c2_45592; ({ const Value t95627[] = {add(x_45593, Value(((w_45598 / 2.0) * num(m3_45595)))), Value((num(y_45594) - (1.7 * num(m3_45595))))}; invoke(t95626, NM(147), SITE(62264), t95627, uint32_t(2)); }); });
(void)({ const Value t95628 = c2_45592; ({ const Value t95629[] = {add(x_45593, Value(((w_45598 / 2.0) * num(m3_45595)))), y_45594}; invoke(t95628, NM(147), SITE(62265), t95629, uint32_t(2)); }); });
(void)({ const Value t95630 = c2_45592; invoke(t95630, NM(143), SITE(62266), nullptr, uint32_t(0)); });
(void)({ const Value t95632 = ({ const Value t95631[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_45596, undefined, t95631, uint32_t(1)); }); set(c2_45592, NM(49), t95632, SITE(62267)); t95632; });
(void)({ const Value t95633 = ink_45597; set(c2_45592, NM(140), t95633, SITE(62268)); t95633; });
(void)({ const double t95634 = 0.5; set(c2_45592, NM(144), Value(t95634), SITE(62269)); t95634; });
{ double b_45599 = 0.0;
for (; (b_45599 < 5.0); (b_45599 = (b_45599 + 1.0))) {
{ double e_45600 = 0.0;
for (; (e_45600 < ((w_45598 / 0.3) - 1.35)); (e_45600 = (e_45600 + 1.0))) {
{
(void)({ const Value t95637 = c2_45592; invoke(t95637, NM(141), SITE(62270), nullptr, uint32_t(0)); });
(void)({ const Value t95638 = c2_45592; ({ const Value t95639[] = {add(x_45593, Value((({ double t95640 = ((((-w_45598) / 2.0) + 0.17) + (e_45600 * 0.3)); (t95640 + (double(i32(b_45599) & i32(1.0)) * 0.12)); }) * num(m3_45595)))), Value((num(y_45594) - ((0.16 + (b_45599 * 0.28)) * num(m3_45595)))), Value((0.13 * num(m3_45595))), Value(0.0), Value(G.TAU10_420)}; invoke(t95638, NM(158), SITE(62271), t95639, uint32_t(5)); }); });
(void)({ const Value t95641 = c2_45592; invoke(t95641, NM(143), SITE(62272), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t95643 = ({ const Value t95642[] = {(less(get(K_45589, NM(307), SITE(62273)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_45596, undefined, t95642, uint32_t(1)); }); set(c2_45592, NM(49), t95643, SITE(62274)); t95643; });
(void)({ const Value t95644 = c2_45592; invoke(t95644, NM(141), SITE(62275), nullptr, uint32_t(0)); });
(void)({ const Value t95645 = c2_45592; ({ const Value t95646[] = {Value((num(x_45593) - (((w_45598 / 2.0) + 0.3) * num(m3_45595)))), Value((num(y_45594) - (1.5 * num(m3_45595))))}; invoke(t95645, NM(148), SITE(62276), t95646, uint32_t(2)); }); });
(void)({ const Value t95647 = c2_45592; ({ const Value t95648[] = {add(x_45593, Value((((w_45598 / 2.0) + 0.3) * num(m3_45595)))), Value((num(y_45594) - (1.7 * num(m3_45595))))}; invoke(t95647, NM(147), SITE(62277), t95648, uint32_t(2)); }); });
(void)({ const Value t95649 = c2_45592; ({ const Value t95650[] = {add(x_45593, Value((((w_45598 / 2.0) + 0.3) * num(m3_45595)))), Value((num(y_45594) - (1.86 * num(m3_45595))))}; invoke(t95649, NM(147), SITE(62278), t95650, uint32_t(2)); }); });
(void)({ const Value t95651 = c2_45592; ({ const Value t95652[] = {Value((num(x_45593) - (((w_45598 / 2.0) + 0.3) * num(m3_45595)))), Value((num(y_45594) - (1.68 * num(m3_45595))))}; invoke(t95651, NM(147), SITE(62279), t95652, uint32_t(2)); }); });
(void)({ const Value t95653 = c2_45592; invoke(t95653, NM(146), SITE(62280), nullptr, uint32_t(0)); });
(void)({ const Value t95654 = c2_45592; invoke(t95654, NM(143), SITE(62281), nullptr, uint32_t(0)); });
(void)({ const double t95655 = 0.8; set(c2_45592, NM(144), Value(t95655), SITE(62282)); t95655; });
(void)({ const Value t95656 = c2_45592; invoke(t95656, NM(145), SITE(62283), nullptr, uint32_t(0)); });
return undefined;
}
// market 12566
Value w6751(const Call& c) { Globals& G = *now_; (void)c;     Value K_45810 = c[0]; Value q2_45811 = c[1]; Value T4_45812 = c[2]; 
const Value t96477 = K_45810; needObject(t96477); Value c2_45813 = get(t96477, NM(110), SITE(62915)); const Value t96478 = T4_45812; needObject(t96478); Value m3_45814 = get(t96478, NM(200), SITE(62916));
{ double j_45815 = 0.0;
for (; (j_45815 < 3.0); (j_45815 = (j_45815 + 1.0))) {
{
const Value t96483 = listOf(({ const Value t96480 = T4_45812; ({ const Value t96481[] = {({ Value t96482 = get(q2_45811, NM(64), SITE(62917)); add(t96482, Value(((j_45815 - 1.0) * 4.4))); })}; invoke(t96480, NM(6), SITE(62918), t96481, uint32_t(1)); }); })); Value x_45816 = element(t96483, 0.0); Value y_45817 = element(t96483, 1.0); Value a2_45818 = ({ Value t96484 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t96484, j_45815); });
(void)({ const Value t96485 = get(T4_45812, NM(205), SITE(62919)); set(c2_45813, NM(140), t96485, SITE(62920)); t96485; });
(void)({ const double t96486 = 0.8; set(c2_45813, NM(144), Value(t96486), SITE(62921)); t96486; });
(void)({ const Value t96489 = ({ const Value t96487 = T4_45812; ({ const Value t96488[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t96487, NM(143), SITE(62922), t96488, uint32_t(1)); }); }); set(c2_45813, NM(49), t96489, SITE(62923)); t96489; });
(void)({ const Value t96490 = c2_45813; invoke(t96490, NM(141), SITE(62924), nullptr, uint32_t(0)); });
(void)({ const Value t96491 = c2_45813; ({ const Value t96492[] = {Value((num(x_45816) - (1.5 * num(m3_45814)))), Value((num(y_45817) - (0.9 * num(m3_45814)))), Value((3.0 * num(m3_45814))), Value((0.9 * num(m3_45814)))}; invoke(t96491, NM(235), SITE(62925), t96492, uint32_t(4)); }); });
(void)({ const Value t96493 = c2_45813; invoke(t96493, NM(143), SITE(62926), nullptr, uint32_t(0)); });
(void)({ const Value t96494 = c2_45813; invoke(t96494, NM(145), SITE(62927), nullptr, uint32_t(0)); });
{ double e_45819 = 0.0;
for (; (e_45819 < 6.0); (e_45819 = (e_45819 + 1.0))) {
{
(void)({ const Value t96498 = ({ const Value t96496 = T4_45812; ({ const Value t96497[] = {(truthy(double(i32(e_45819) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_45818)}; invoke(t96496, NM(143), SITE(62928), t96497, uint32_t(1)); }); }); set(c2_45813, NM(49), t96498, SITE(62929)); t96498; });
(void)({ const Value t96499 = c2_45813; invoke(t96499, NM(141), SITE(62930), nullptr, uint32_t(0)); });
(void)({ const Value t96500 = c2_45813; ({ const Value t96501[] = {add(x_45816, Value((((-1.6) + (e_45819 * 0.535)) * num(m3_45814)))), Value((num(y_45817) - (2.6 * num(m3_45814))))}; invoke(t96500, NM(148), SITE(62931), t96501, uint32_t(2)); }); });
(void)({ const Value t96502 = c2_45813; ({ const Value t96503[] = {add(x_45816, Value((((-1.6) + ((e_45819 + 1.0) * 0.535)) * num(m3_45814)))), Value((num(y_45817) - (2.6 * num(m3_45814))))}; invoke(t96502, NM(147), SITE(62932), t96503, uint32_t(2)); }); });
(void)({ const Value t96504 = c2_45813; ({ const Value t96505[] = {add(x_45816, Value((((-1.9) + ((e_45819 + 1.0) * 0.635)) * num(m3_45814)))), Value((num(y_45817) - (2.0 * num(m3_45814))))}; invoke(t96504, NM(147), SITE(62933), t96505, uint32_t(2)); }); });
(void)({ const Value t96506 = c2_45813; ({ const Value t96507[] = {add(x_45816, Value((((-1.9) + (e_45819 * 0.635)) * num(m3_45814)))), Value((num(y_45817) - (2.0 * num(m3_45814))))}; invoke(t96506, NM(147), SITE(62934), t96507, uint32_t(2)); }); });
(void)({ const Value t96508 = c2_45813; invoke(t96508, NM(143), SITE(62935), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t96509 = c2_45813; invoke(t96509, NM(141), SITE(62936), nullptr, uint32_t(0)); });
(void)({ const Value t96510 = c2_45813; ({ const Value t96511[] = {Value((num(x_45816) - (1.5 * num(m3_45814)))), Value((num(y_45817) - (2.5 * num(m3_45814))))}; invoke(t96510, NM(148), SITE(62937), t96511, uint32_t(2)); }); });
(void)({ const Value t96512 = c2_45813; ({ const Value t96513[] = {Value((num(x_45816) - (1.5 * num(m3_45814)))), y_45817}; invoke(t96512, NM(147), SITE(62938), t96513, uint32_t(2)); }); });
(void)({ const Value t96514 = c2_45813; ({ const Value t96515[] = {add(x_45816, Value((1.5 * num(m3_45814)))), Value((num(y_45817) - (2.5 * num(m3_45814))))}; invoke(t96514, NM(148), SITE(62939), t96515, uint32_t(2)); }); });
(void)({ const Value t96516 = c2_45813; ({ const Value t96517[] = {add(x_45816, Value((1.5 * num(m3_45814)))), y_45817}; invoke(t96516, NM(147), SITE(62940), t96517, uint32_t(2)); }); });
(void)({ const Value t96518 = c2_45813; invoke(t96518, NM(145), SITE(62941), nullptr, uint32_t(0)); });
{ double e_45820 = 0.0;
for (; (e_45820 < 8.0); (e_45820 = (e_45820 + 1.0))) {
{
(void)({ const Value t96524 = ({ const Value t96520 = T4_45812; ({ const Value t96521[] = {({ Value t96523 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t96523, Jmod(({ double t96522 = e_45820; (t96522 + j_45815); }), 3.0)); })}; invoke(t96520, NM(143), SITE(62942), t96521, uint32_t(1)); }); }); set(c2_45813, NM(49), t96524, SITE(62943)); t96524; });
(void)({ const Value t96525 = c2_45813; invoke(t96525, NM(141), SITE(62944), nullptr, uint32_t(0)); });
(void)({ const Value t96526 = c2_45813; ({ const Value t96527[] = {add(x_45816, Value((((-1.2) + (e_45820 * 0.34)) * num(m3_45814)))), Value((num(y_45817) - (0.98 * num(m3_45814)))), Value((0.15 * num(m3_45814))), Value(0.0), Value(G.TAU10_420)}; invoke(t96526, NM(158), SITE(62945), t96527, uint32_t(5)); }); });
(void)({ const Value t96528 = c2_45813; invoke(t96528, NM(143), SITE(62946), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t96529 = K_45810; ({ const Value t96530[] = {add(({ Value t96531 = get(q2_45811, NM(64), SITE(62947)); add(t96531, Value(((j_45815 - 1.0) * 4.4))); }), Value(2.2)), get(q2_45811, NM(88), SITE(62948)), ({ Obj* t96532 = object(3); copyInto(t96532, ({ const Value t96533 = K_45810; ({ const Value t96534[] = {({ Value t96535 = get(q2_45811, NM(92), SITE(62949)); add(t96535, Value(j_45815)); })}; invoke(t96533, NM(330), SITE(62950), t96534, uint32_t(1)); }); })); t96532->put(NM(96), Value((-1.0))); t96532->put(NM(95), (truthy(double(i32(j_45815) & i32(1.0))) ? TX(51) : TX(615))); Value{t96532}; })}; invoke(t96529, NM(107), SITE(62951), t96530, uint32_t(3)); }); });
}
} }
return undefined;
}
// slab 14592
Value w6881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46895 = c[0]; Value r_46896 = c[1]; Value s2_46897 = c[2]; 
{ double e_46898 = 0.0;
for (; ({ double t99703 = e_46898; (t99703 < (1.0 + double(i32((num(({ const Value t99702[] = {Value(2.0)}; call(r_46896, undefined, t99702, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_46898 = (e_46898 + 1.0))) {
{
double a2_46899 = ((-22.0) + (e_46898 * 24.0)); double f3_46900 = (6.0 + double(i32((num(({ const Value t99704[] = {s2_46897, Value(e_46898)}; call(G.hash_29, undefined, t99704, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_46901 = (16.0 + (5.0 * num(({ const Value t99705[] = {s2_46897, Value(e_46898), Value(1.0)}; call(G.hash_29, undefined, t99705, uint32_t(3)); }))));
(void)({ const Value t99706 = P14_46895; ({ const Value t99707[] = {Value(a2_46899), Value((-1.0)), Value(w_46901), Value(((f3_46900 * 2.9) + 2.0)), ({ Value t99709 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t99709, double(i32((num(({ const Value t99708[] = {s2_46897, Value(e_46898), Value(2.0)}; call(G.hash_29, undefined, t99708, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t99706, NM(212), SITE(64920), t99707, uint32_t(5)); }); });
(void)({ const Value t99710 = P14_46895; ({ const Value t99711[] = {Value((a2_46899 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_46901 / 3.4)) | i32(0.0)))), Value(f3_46900), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_46897, Value((e_46898 * 3.0)))}; invoke(t99710, NM(222), SITE(64921), t99711, uint32_t(9)); }); });
(void)({ const Value t99712 = P14_46895; ({ const Value t99713[] = {Value((a2_46899 + (w_46901 * 0.4))), Value(((f3_46900 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t99712, NM(212), SITE(64922), t99713, uint32_t(5)); }); });
}
} }
return undefined;
}
// birch 16482
Value w7037(const Call& c) { (void)c;     Value set7_47676 = c[0]; Value h4_47677 = c[1]; 
return ({ const Value t101591[] = {Value(6.0), Value(function(w7038, "", 1, {h4_47677}, 2))}; call(set7_47676, undefined, t101591, uint32_t(2)); });
}
// nose 20169
Value w7244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48513 = c[0]; Value dz_48514 = c[1]; 
return Value((({ double t103661 = (std::fabs(num(dz_48514)) / G.LANE_32); (t103661 / num(({ const Value t103659 = self; ({ const Value t103660[] = {o_48513}; invoke(t103659, NM(1569), SITE(68193), t103660, uint32_t(1)); }); }))); }) + 0.16));
}
// function 25940
Value w7540(const Call& c) { (void)c;   const double X_49741 = num(c.fn->held_()[0]); const double Y_49742 = num(c.fn->held_()[1]);  Value p_49746 = c[0]; 
return Value(({ double t106867 = (num(element(p_49746, 0.0)) - X_49741); Jhypot(t106867, (num(element(p_49746, 1.0)) - Y_49742)); }));
}
// hx2 26778
Value w7622(const Call& c) { (void)c;     Value v_50070 = c[0]; 
return (equal(Value(kindOf(v_50070)), TX(88)) ? ({ const Value t107500 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107501[] = {Value(function(w7623, "", 1, {v_50070}, 2))}; invoke(t107500, NM(41), SITE(71773), t107501, uint32_t(1)); }); }) : v_50070);
}
// inside11 26965
Value f7653(Value S37_50143, Value k_50146) { 
return lengthOf(({ const Value t107783 = get(S37_50143, NM(168), SITE(72042)); ({ const Value t107784[] = {Value(function(w7654, "", 1, {k_50146}, 2))}; invoke(t107783, NM(4), SITE(72043), t107784, uint32_t(1)); }); }), SITE(72044));
}
// function 28547
Value w7756(const Call& c) { (void)c;     Value q2_50550 = c[0]; 
return Value(!truthy(get(q2_50550, NM(838), SITE(73444))));
}
// still 34359
Value w7913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112034 = ({ 0.0; undefined; }); set(self, NM(93), t112034, SITE(75359)); t112034; });
(void)({ const bool t112035 = false; set(self, NM(311), Value(t112035), SITE(75360)); t112035; });
(void)({ const Value t112036 = null; set(self, NM(963), t112036, SITE(75361)); t112036; });
return undefined;
}
// r 34513
Value w7923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(852), SITE(75516)), NM(1250), SITE(75517));
}
// hit2 35120
Value f8031(Value g_51382, Value u_51383, Value w_51384, Value P14_51380) { Globals& G = *now_; 
return ({ const Value t113223[] = {g_51382, add(u_51383, P14_51380), w_51384, Value(((num(({ const Value t113224[] = {g_51382}; call(G.width_873, undefined, t113224, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_51382, NM(834), SITE(76476)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1039, undefined, t113223, uint32_t(5)); });
}
// function 35189
Value w8042(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_51408 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_51440 = c[0]; Value q2_51441 = c[1]; 
return Value(({ Value t113360 = ({ const Value t113356[] = {Value(({ Value t113357 = element(p_51440, 0.0); (num(t113357) - num(z0_51408->v)); }))}; call(G.abs7_1023, undefined, t113356, uint32_t(1)); }); (num(t113360) - num(({ const Value t113358[] = {Value(({ Value t113359 = element(q2_51441, 0.0); (num(t113359) - num(z0_51408->v)); }))}; call(G.abs7_1023, undefined, t113358, uint32_t(1)); }))); }));
}
// function 35340
Value w8073(const Call& c) { (void)c;   const Value c2_51495 = c.fn->held_()[0]; const Value X_51497 = c.fn->held_()[1]; const Value Y_51498 = c.fn->held_()[2]; const Value x_51491 = c.fn->held_()[3]; const Value m3_51493 = c.fn->held_()[4]; const Value d_51496 = c.fn->held_()[5]; const Value y_51492 = c.fn->held_()[6];  const Value t113529 = listOf(c[0]); Value u_51521 = element(t113529, 0.0); Value v_51522 = element(t113529, 1.0); Value i_51523 = c[1]; 
return ({ const Value t113530 = c2_51495; const Value t113531 = element(t113530, (truthy(i_51523) ? TX(89) : TX(90))); ({ const Value t113532[] = {f8066(u_51521, x_51491, m3_51493, d_51496), Value(f8067(v_51522, y_51492, m3_51493))}; call(t113531, t113530, t113532, uint32_t(2)); }); });
}
// puddle 35421
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value K_51606 = c[0]; Value a2_51607 = c[1]; Value x_51608 = c[2]; Value y_51609 = c[3]; Value m3_51610 = c[4]; Value t_51611 = c[5]; 
double u_51612 = ({ Value t113656 = ({ const Value t113652[] = {Value((num(get(a2_51607, NM(104), SITE(76760))) / 4.0))}; call(G.clamp5_1027, undefined, t113652, uint32_t(1)); }); (num(t113656) * num(({ const Value t113653[] = {Value(((({ Value t113655 = ({ const Value t113654 = get(a2_51607, NM(915), SITE(76761)); !t113654.none() ? t113654 : Value(1000000000.0); }); (num(t113655) - num(get(K_51606, NM(105), SITE(76762)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp5_1027, undefined, t113653, uint32_t(1)); }))); }); Value P14_51613 = ({ const Value t113657[] = {K_51606, a2_51607, x_51608, y_51609, m3_51610}; call(G.pen2_1045, undefined, t113657, uint32_t(5)); });
(void)({ const Value t113658 = P14_51613; ({ const Value t113659[] = {Value(0.0), Value(0.0), Value((num(({ const Value t113660 = get(a2_51607, NM(160), SITE(76763)); truthy(t113660) ? t113660 : Value(0.35); })) * u_51612)), Value(0.035), ({ const Value t113661 = K_51606; ({ const Value t113662[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t113661, NM(198), SITE(76764), t113662, uint32_t(2)); }); })}; invoke(t113658, NM(216), SITE(76765), t113659, uint32_t(5)); }); });
return undefined;
}
// bag 35490
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value K_51719 = c[0]; Value a2_51720 = c[1]; Value x_51721 = c[2]; Value y_51722 = c[3]; Value m3_51723 = c[4]; Value t_51724 = c[5]; Value line8_51725 = c[6]; 
return ({ const Value t113775 = ({ const Value t113774[] = {K_51719, a2_51720, x_51721, y_51722, m3_51723, line8_51725}; call(G.pen2_1045, undefined, t113774, uint32_t(6)); }); ({ const Value t113776[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t113777[] = {({ const Value t113778 = get(a2_51720, NM(131), SITE(76811)); truthy(t113778) ? t113778 : TX(351); })}; call(t_51724, undefined, t113777, uint32_t(1)); })}; invoke(t113775, NM(212), SITE(76812), t113776, uint32_t(5)); }); });
}
// case 35491
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value K_51726 = c[0]; Value a2_51727 = c[1]; Value x_51728 = c[2]; Value y_51729 = c[3]; Value m3_51730 = c[4]; Value t_51731 = c[5]; Value line8_51732 = c[6]; 
return ({ const Value t113780 = ({ const Value t113779[] = {K_51726, a2_51727, x_51728, y_51729, m3_51730, line8_51732}; call(G.pen2_1045, undefined, t113779, uint32_t(6)); }); ({ const Value t113781[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t113782[] = {({ const Value t113783 = get(a2_51727, NM(131), SITE(76813)); truthy(t113783) ? t113783 : TX(6339); })}; call(t_51731, undefined, t113782, uint32_t(1)); })}; invoke(t113780, NM(212), SITE(76814), t113781, uint32_t(5)); }); });
}
// ice 35745
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value K_52047 = c[0]; Value a2_52048 = c[1]; Value x_52049 = c[2]; Value y_52050 = c[3]; Value m3_52051 = c[4]; 
return ({ const Value t114245 = ({ const Value t114244[] = {K_52047, a2_52048, x_52049, y_52050, m3_52051}; call(G.pen2_1045, undefined, t114244, uint32_t(5)); }); ({ const Value t114246[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t114247 = K_52047; ({ const Value t114248[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t114247, NM(198), SITE(77055), t114248, uint32_t(2)); }); }), Value(false)}; invoke(t114245, NM(212), SITE(77056), t114246, uint32_t(6)); }); });
}
// lowOf 41925
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value i_52758 = c[0]; 
return ({ const Value t116010 = G.LOW3_1173; const Value t116011 = i_52758; Value t116009 = element(t116010, t116011); if (t116009.none()) { t116009 = ({ const Value t116012 = global(NM(39), SITE(78325)); ({ Arr* t116013 = array(1); spread(t116013, ({ const Value t116022 = ({ const Value t116020 = ({ const Value t116018 = ({ const Value t116016 = ({ const Value t116014 = Value(array()); ({ const Value t116015[] = {get(element(G.D3_1146, i_52758), NM(904), SITE(78326))}; invoke(t116014, NM(366), SITE(78327), t116015, uint32_t(1)); }); }); ({ const Value t116017[] = {TX(190)}; invoke(t116016, NM(42), SITE(78328), t116017, uint32_t(1)); }); }); ({ const Value t116019[] = {regex(TX(1466), "")}; invoke(t116018, NM(45), SITE(78329), t116019, uint32_t(1)); }); }); ({ const Value t116021[] = {Value(function(w8297, "", 1, {}, 2))}; invoke(t116020, NM(4), SITE(78330), t116021, uint32_t(1)); }); }); ({ const Value t116023[] = {Value(function(w8298, "", 1, {}, 2))}; invoke(t116022, NM(41), SITE(78331), t116023, uint32_t(1)); }); })); const Value t116013r = invoke(t116012, NM(259), SITE(78332), t116013->a, uint32_t(t116013->n)); keep(t116013); t116013r; }); }); put(t116010, t116011, t116009); } t116009; });
}
// near13 43486
double f8426(Value X_52953, Value w_52910) { Globals& G = *now_; 
return ({ Value t116447 = ({ const Value t116444[] = {({ const Value t116445 = w_52910; ({ const Value t116446[] = {X_52953}; invoke(t116445, NM(98), SITE(78595), t116446, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t116444, uint32_t(1)); }); (num(t116447) - G.OURS_33); });
}
Value w8426(const Call& c) { (void)c; const Value w_52910 = c.fn->held_()[0]; return Value(f8426(c[0], w_52910)); }
// far6 43486
double f8427(Value X_52954, Value w_52910) { Globals& G = *now_; 
return ({ Value t116451 = ({ const Value t116448[] = {({ const Value t116449 = w_52910; ({ const Value t116450[] = {X_52954}; invoke(t116449, NM(98), SITE(78596), t116450, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t116448, uint32_t(1)); }); (num(t116451) - G.OURS_33); });
}
Value w8427(const Call& c) { (void)c; const Value w_52910 = c.fn->held_()[0]; return Value(f8427(c[0], w_52910)); }
// on13 43525
Value f8435(Value a2_52989, Value b_52990, Value free4_52920, Value N8_52913) { 
Value k_52991 = ({ const Value t116478[] = {a2_52989, b_52990}; call(free4_52920, undefined, t116478, uint32_t(2)); });
return (truthy(({ const Value t116481 = ({ const Value t116480 = ({ const Value t116479 = k_52991; !truthy(t116479) ? t116479 : Value(less(get(k_52991, NM(1569), SITE(78604)), Value(0.0), 1)); }); !truthy(t116480) ? t116480 : Value(!equal(get(k_52991, NM(9), SITE(78605)), TX(5))); }); !truthy(t116481) ? t116481 : Value(!truthy(f8428(a2_52989, b_52990, 9.0, N8_52913))); })) ? k_52991 : null);
}
Value w8435(const Call& c) { (void)c; const Value free4_52920 = c.fn->held_()[0]; const Value N8_52913 = c.fn->held_()[1]; return Value(f8435(c[0], c[1], free4_52920, N8_52913)); }
// function 43608
Value w8448(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_53070 = c.fn->held_()[0]; const Value k0_52927 = c.fn->held_()[1];  Value v_53072 = c[0]; Value i_53073 = c[1]; 
return ({ const Value t116660[] = {Value(({ double t116663 = ({ double t116662 = (({ double t116661 = (num(v_53072) * 0.3); (t116661 + (num(element(own8_53070, i_53073)) * 0.7)); }) * 0.6); (t116662 + (num(element(get(k0_52927, NM(263), SITE(78636)), i_53073)) * 0.4)); }); (t116663 / num(element(get(k0_52927, NM(263), SITE(78637)), i_53073))); })), Value(0.7), Value(1.32)}; call(G.clamp_25, undefined, t116660, uint32_t(3)); });
}
// cb 44074
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53384 = c[0]; Value seed2_53385 = c[1]; Value r_53386 = c[2]; Value p_53387 = c[3]; 
Value l_53388 = Value(array()); double foot7_53389 = 0.115; Value age2_53390 = ({ const Value t117140 = ({ Value t117138; t117138 = ({ const Value t117139 = p_53387; if (t117139.none()) goto L117137; get(t117139, NM(1117), SITE(78731)); }); L117137: t117138; }); !t117140.none() ? t117140 : Value(1.0); }); double x_53391 = (num(W8_53384) * num(({ const Value t117141[] = {Value(0.56), Value(0.64)}; call(r_53386, undefined, t117141, uint32_t(2)); }))); Value k_53392 = (less(age2_53390, Value(0.5), 0) ? ({ const Value t117142[] = {Value(0.7), Value(0.8)}; call(r_53386, undefined, t117142, uint32_t(2)); }) : Value(0.87)); double wa_53393 = ({ double t117144 = (num(W8_53384) * 0.22); Jmin(t117144, num(({ const Value t117143[] = {Value(0.2), Value(0.28)}; call(r_53386, undefined, t117143, uint32_t(2)); }))); });
(void)({ const Value t117145[] = {l_53388, r_53386, Value((x_53391 - (wa_53393 * num(({ const Value t117146[] = {Value(1.5), Value(2.1)}; call(r_53386, undefined, t117146, uint32_t(2)); }))))), Value((x_53391 + (wa_53393 * num(({ const Value t117147[] = {Value(1.7), Value(2.3)}; call(r_53386, undefined, t117147, uint32_t(2)); }))))), Value(foot7_53389), ({ const Value t117148[] = {Value(0.05), Value(0.085)}; call(r_53386, undefined, t117148, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1229, undefined, t117145, uint32_t(7)); });
(void)({ double t117150 = (num(k_53392) - foot7_53389); double t117151 = (3.0 + double(i32((num(call(r_53386, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t117152 = ({ const Value t117149[] = {Value((-0.1)), Value(0.0)}; call(r_53386, undefined, t117149, uint32_t(2)); }); f1656(l_53388, r_53386, x_53391, foot7_53389, Value(t117150), wa_53393, t117151, t117152, W8_53384, (less(age2_53390, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_53394 = 0.0; double n3_53395 = (2.0 + double(i32((num(call(r_53386, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_53394 < n3_53395); (i_53394 = (i_53394 + 1.0))) {
{
double u_53396 = (num(({ double t117155 = i_53394; add(Value(t117155), ({ const Value t117154[] = {Value(0.2), Value(0.8)}; call(r_53386, undefined, t117154, uint32_t(2)); })); })) / n3_53395);
(void)({ double t117162 = ({ double t117159 = ({ double t117157 = (num(k_53392) - foot7_53389); (t117157 * num(({ const Value t117156[] = {Value(0.62), Value(0.16), Value(u_53396)}; call(G.mix_26, undefined, t117156, uint32_t(3)); }))); }); (t117159 * num(({ const Value t117158[] = {Value(0.8), Value(1.15)}; call(r_53386, undefined, t117158, uint32_t(2)); }))); }); double t117163 = (wa_53393 * num(({ const Value t117160[] = {Value(0.42), Value(0.22), Value(u_53396)}; call(G.mix_26, undefined, t117160, uint32_t(3)); }))); f1655(l_53388, r_53386, Value((x_53391 + (wa_53393 * (1.05 + (1.15 * u_53396))))), Value(foot7_53389), Value(t117162), t117163, Value(1.9), ({ const Value t117161[] = {Value((-0.2)), Value(0.0)}; call(r_53386, undefined, t117161, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_53388, made(SHAPE(1438), {Value(3.0), Value(7.0), Value(foot7_53389), Value(1.0), Value(function(w8499, "calm", 2, {}, 2))}), made(SHAPE(1439), {Value(foot7_53389), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_53391), Value(wa_53393), k_53392})});
}
// rad 44386
Value w8535(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53790 = c[0]; Value ph_53791 = c[1]; Value r_53792 = c[2]; 
Value a2_53793 = ({ const Value t117640[] = {Value((-0.3)), Value(0.3)}; call(r_53792, undefined, t117640, uint32_t(2)); }); double ca_53794 = std::cos(num(a2_53793)); double sa_53795 = std::sin(num(a2_53793)); Value k_53796 = ({ const Value t117641[] = {Value(1.6), Value(2.4)}; call(r_53792, undefined, t117641, uint32_t(2)); }); Value s0_53797 = ({ const Value t117642[] = {s2_53790, Value(7.0)}; call(G.hash_29, undefined, t117642, uint32_t(2)); }); Value s1_53798 = ({ const Value t117643[] = {s2_53790, Value(8.0)}; call(G.hash_29, undefined, t117643, uint32_t(2)); }); double feather2_53799 = ({ Value t117645 = ({ const Value t117644[] = {Value(0.6), Value(1.3)}; call(r_53792, undefined, t117644, uint32_t(2)); }); (num(t117645) * (less(call(r_53792, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w8536, "", 3, {s0_53797, s1_53798, Value(sa_53795), Value(ca_53794), k_53796, s2_53790, ph_53791, Value(feather2_53799)}, 2));
}
// function 44993
Value w8559(const Call& c) { (void)c;   const Value k_53887 = c.fn->held_()[0];  Value q2_53888 = c[0]; 
return Value((truthy(element(q2_53888, k_53887)) ? 1.0 : 0.0));
}
// tick 46909
Value w8674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54498 = c[0]; Value here3_54499 = c[1]; 
(void)({ const Value t120163 = ({ Value t120162 = ({ const Value t120159 = get(self, NM(1717), SITE(80951)); truthy(t120159) ? t120159 : Value(0.0); }); add(t120162, Value((num(dt_54498) * num(({ const Value t120160[] = {Value(0.45), Value(1.35), ({ const Value t120161[] = {get(here3_54499, NM(83), SITE(80952)), Value(0.1), Value(0.85)}; call(G.ease_28, undefined, t120161, uint32_t(3)); })}; call(G.mix_26, undefined, t120160, uint32_t(3)); }))))); }); set(self, NM(1717), t120163, SITE(80953)); t120163; });
return undefined;
}
// creeper 48295
Value w8797(const Call& c) { (void)c;     Value p_55659 = c[0]; 
for (Walk t122261(listed({Value(0.1), Value(0.5), Value(0.92)})); t122261.next();) { Value a2_55660 = t122261.now();
(void)({ const Value t122262 = p_55659; ({ const Value t122263[] = {a2_55660, Value(0.028), Value(0.028), TX(204)}; invoke(t122262, NM(94), SITE(82696), t122263, uint32_t(4)); }); });
}
(void)({ const Value t122264 = p_55659; ({ const Value t122265[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(6510), Value(1.0), Value(0.015)}; invoke(t122264, NM(108), SITE(82697), t122265, uint32_t(7)); }); });
(void)({ const Value t122266 = p_55659; ({ const Value t122267[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(3866), Value(1.0), Value(0.02)}; invoke(t122266, NM(108), SITE(82698), t122267, uint32_t(7)); }); });
return undefined;
}
// spud 48880
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value p_55891 = c[0]; Value t123042 = c[1]; if (t123042.undef()) t123042 = Value(0.05); Value r_55892 = t123042; Value done2_55893 = c[2]; 
(void)({ const Value t123043 = p_55891; ({ const Value t123044[] = {Value(0.0), Value(0.0), Value((num(r_55892) * 1.25)), r_55892, (truthy(done2_55893) ? TX(6654) : G.SPUD_1405), G.INK4_1400, Value(0.004)}; invoke(t123043, NM(599), SITE(83112), t123044, uint32_t(7)); }); });
for (Walk t123045(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t123045.next();) { const Value t123046 = listOf(t123045.now()); Value a2_55894 = element(t123046, 0.0); Value b_55895 = element(t123046, 1.0);
(void)({ const Value t123047 = p_55891; ({ const Value t123048[] = {Value((num(a2_55894) * num(r_55892))), Value((num(b_55895) * num(r_55892))), Value((num(r_55892) * 0.1)), (truthy(done2_55893) ? TX(5933) : TX(6655)), Value(0.0)}; invoke(t123047, NM(94), SITE(83113), t123048, uint32_t(5)); }); });
}
return undefined;
}
// function 49060
Value w8890(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55938 = c.fn->held_()[0];  Value p3_55941 = c[0]; 
(void)({ const Value t123125 = p3_55941; ({ const Value t123126[] = {TX(6691), ({ const Value t123127 = get(o_55938, NM(1002), SITE(83156)); truthy(t123127) ? t123127 : TX(6692); }), G.INK4_1400, Value(0.012)}; invoke(t123125, NM(766), SITE(83157), t123126, uint32_t(4)); }); });
for (Walk t123128(listed({Value((-0.3)), Value(0.3)})); t123128.next();) { Value a2_55942 = t123128.now();
(void)({ const Value t123129 = p3_55941; ({ const Value t123130[] = {listed({listed({a2_55942, Value((-0.02))}), listed({a2_55942, Value(0.085)})}), TX(1656), Value(0.012)}; invoke(t123129, NM(168), SITE(83158), t123130, uint32_t(3)); }); });
}
return undefined;
}
// valley 51394
Value w9011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56459 = c[0]; Value z_56460 = c[1]; Value t124160 = c[2]; if (t124160.undef()) t124160 = Value(0.0); Value side7_56461 = t124160; 
Value d_56462 = (truthy(get(get(get(self, NM(30), SITE(83846)), NM(63), SITE(83847)), NM(109), SITE(83848))) ? ({ const Value t124161 = self; ({ const Value t124162[] = {X_56459, z_56460}; invoke(t124161, NM(2784), SITE(83845), t124162, uint32_t(2)); }); }) : Value(0.0));
Value w_56463 = get(self, NM(30), SITE(83849));
if ((({ Value t124163 = get(self, NM(2400), SITE(83850)); equal(t124163, ({ 0.0; undefined; })); }) || (std::fabs((num(X_56459) - num(get(self, NM(2400), SITE(83851))))) > 2000.0))) {
{
(void)({ const Value t124164 = X_56459; set(self, NM(2400), t124164, SITE(83852)); t124164; });
(void)({ const Value t124167 = ({ const Value t124165 = w_56463; ({ const Value t124166[] = {Value((num(X_56459) - 5200.0)), add(X_56459, Value(5200.0)), TX(44)}; invoke(t124165, NM(73), SITE(83853), t124166, uint32_t(3)); }); }); set(self, NM(1394), t124167, SITE(83854)); t124167; });
}
}
for (Walk t124168(get(self, NM(1394), SITE(83855))); t124168.next();) { Value b_56464 = t124168.now();
{
if (truthy(get(b_56464, NM(350), SITE(83856)))) {
{
if (less(z_56460, Value(2600.0), 1)) {
continue;
}
double e_56468 = ({ double t124169 = (num(X_56459) - num(get(b_56464, NM(64), SITE(83857)))); Jmin(t124169, (num(get(b_56464, NM(65), SITE(83858))) - num(X_56459))); });
if ((e_56468 > 0.0)) {
(void)(d_56462 = Value(({ Value t124175 = d_56462; Jmax(num(t124175), ({ double t124174 = ({ Value t124172 = get(b_56464, NM(430), SITE(83859)); Jmax(num(t124172), num(add(({ const Value t124170 = w_56463; ({ const Value t124171[] = {X_56459}; invoke(t124170, NM(344), SITE(83860), t124171, uint32_t(1)); }); }), Value(2.5)))); }); (t124174 * num(({ const Value t124173[] = {Value(e_56468), Value(0.0), Value(34.0)}; call(G.ease_28, undefined, t124173, uint32_t(3)); }))); })); })));
}
continue;
}
}
Value c2_56465 = ({ double t124179 = (num(({ Value t124176 = get(b_56464, NM(64), SITE(83861)); add(t124176, get(b_56464, NM(65), SITE(83862))); })) / 2.0); add(Value(t124179), ({ const Value t124177 = self; ({ const Value t124178[] = {b_56464, z_56460, side7_56461}; invoke(t124177, NM(620), SITE(83863), t124178, uint32_t(3)); }); })); }); double half5_56466 = ({ double t124180 = (num(get(b_56464, NM(11), SITE(83864))) / 2.0); (t124180 + ((num(z_56460) - 60.0) * 0.06)); }); double u_56467 = (std::fabs((num(X_56459) - num(c2_56465))) / half5_56466);
if (((u_56467 < 1.0) && less(z_56460, Value(2600.0), 0))) {
(void)(d_56462 = Value(({ Value t124185 = d_56462; Jmax(num(t124185), ({ double t124184 = ({ Value t124182 = get(b_56464, NM(430), SITE(83865)); (num(t124182) * (1.0 - num(({ const Value t124181[] = {Value(u_56467), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t124181, uint32_t(3)); })))); }); (t124184 * (1.0 - num(({ const Value t124183[] = {z_56460, Value(500.0), Value(2600.0)}; call(G.ease_28, undefined, t124183, uint32_t(3)); })))); })); })));
}
}
}
return d_56462;
}
// function 51812
Value w9062(const Call& c) { (void)c;   Box* l_56780 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_56784 = c[0]; Value b_56785 = c[1]; 
return Value(less(lengthOf(({ const Value t124796 = l_56780->v; ({ const Value t124797[] = {a3_56784, b_56785}; invoke(t124796, NM(1339), SITE(84239), t124797, uint32_t(2)); }); }), SITE(84240)), Value(0.0), 1));
}
// liveOf 51851
Value w9064(const Call& c) { Globals& G = *now_; (void)c;     Value w_56789 = c[0]; 
return ({ const Value t124800[] = {w_56789}; call(G.landOf_1578, undefined, t124800, uint32_t(1)); });
}
// function 56258
Value w9096(const Call& c) { (void)c;     Value __57029 = c[0]; Value e_57030 = c[1]; 
return listed({Value(((-50.0) + (num(e_57030) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_57030)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// p 57096
Value f9180(double u_57560, Value K_57547, Value i_57548, double d_57550) { 
return listed({({ const Value t126953 = K_57547; ({ const Value t126954[] = {f9178(u_57560, i_57548, d_57550), Value(f9177(u_57560))}; invoke(t126953, NM(268), SITE(85546), t126954, uint32_t(2)); }); }), ({ const Value t126955 = K_57547; ({ const Value t126956[] = {f9179(u_57560, K_57547, i_57548, d_57550), Value(f9177(u_57560))}; invoke(t126955, NM(269), SITE(85547), t126956, uint32_t(2)); }); })});
}
// shop 58632
Value w9343(const Call& c) { (void)c;     Value K_58233 = c[0]; Value i_58234 = c[1]; Value B12_58235 = c[2]; Value T4_58236 = c[3]; 
const Value t128203 = K_58233; needObject(t128203); Value c2_58237 = get(t128203, NM(110), SITE(86334)); Value css11_58238 = get(t128203, NM(198), SITE(86335));
(void)({ Value t128208 = ({ const Value t128204 = B12_58235; ({ const Value t128205[] = {Value((-9.4))}; invoke(t128204, NM(90), SITE(86336), t128205, uint32_t(1)); }); }); Value t128209 = ({ const Value t128206 = B12_58235; ({ const Value t128207[] = {Value(0.0)}; invoke(t128206, NM(207), SITE(86337), t128207, uint32_t(1)); }); }); Value t128210 = get(B12_58235, NM(200), SITE(86338)); f197(K_58233, t128208, t128209, t128210, made(SHAPE(1519), {Value(13.0), Value(2.0), get(i_58234, NM(86), SITE(86339)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t128211 = B12_58235; ({ const Value t128212[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t128213 = T4_58236; ({ const Value t128214[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t128213, NM(614), SITE(86340), t128214, uint32_t(1)); }); })}; invoke(t128211, NM(235), SITE(86341), t128212, uint32_t(5)); }); });
(void)({ const Value t128215 = T4_58236; ({ const Value t128216[] = {B12_58235}; invoke(t128215, NM(398), SITE(86342), t128216, uint32_t(1)); }); });
(void)({ const Value t128217 = c2_58237; invoke(t128217, NM(54), SITE(86343), nullptr, uint32_t(0)); });
(void)({ const Value t128218 = B12_58235; ({ const Value t128219[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t128220 = T4_58236; ({ const Value t128221[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t128220, NM(614), SITE(86344), t128221, uint32_t(1)); }); })}; invoke(t128218, NM(235), SITE(86345), t128219, uint32_t(5)); }); });
(void)({ const Value t128222 = B12_58235; ({ const Value t128223[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t128224 = T4_58236; ({ const Value t128225[] = {(less(get(K_58233, NM(307), SITE(86346)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t128224, NM(614), SITE(86347), t128225, uint32_t(1)); }); })}; invoke(t128222, NM(250), SITE(86348), t128223, uint32_t(2)); }); });
for (Walk t128226(listed({Value(5.0), Value(7.4)})); t128226.next();) { Value x_58239 = t128226.now();
{
(void)({ const Value t128227 = B12_58235; ({ const Value t128228[] = {x_58239, Value(0.9), Value(1.7), Value(1.3), ({ const Value t128229 = T4_58236; ({ const Value t128230[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t128229, NM(614), SITE(86349), t128230, uint32_t(1)); }); })}; invoke(t128227, NM(235), SITE(86350), t128228, uint32_t(5)); }); });
(void)({ const Value t128231 = B12_58235; ({ const Value t128232[] = {x_58239, Value(0.9), Value(1.7), Value(1.3), ({ const Value t128233 = T4_58236; ({ const Value t128234[] = {Value(0.9)}; invoke(t128233, NM(288), SITE(86351), t128234, uint32_t(1)); }); }), Value(false)}; invoke(t128231, NM(235), SITE(86352), t128232, uint32_t(6)); }); });
(void)({ const Value t128235 = B12_58235; ({ const Value t128236[] = {listed({listed({listed({add(x_58239, Value(0.85)), Value(0.9)}), listed({add(x_58239, Value(0.85)), Value(2.2)})}), listed({listed({x_58239, Value(1.6)}), listed({add(x_58239, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t128235, NM(213), SITE(86353), t128236, uint32_t(3)); }); });
for (Walk t128237(listed({Value(0.0), Value(1.0)})); t128237.next();) { Value s2_58240 = t128237.now();
(void)({ const Value t128238 = B12_58235; ({ const Value t128239[] = {listed({listed({add(x_58239, Value((num(s2_58240) * 1.7))), Value(0.9)}), listed({add(x_58239, Value((num(s2_58240) * 1.7))), Value(2.2)}), listed({add(x_58239, Value((truthy(s2_58240) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_58239, Value((truthy(s2_58240) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t128240 = T4_58236; ({ const Value t128241[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t128240, NM(614), SITE(86354), t128241, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t128238, NM(250), SITE(86355), t128239, uint32_t(4)); }); });
}
(void)({ const Value t128242 = B12_58235; ({ const Value t128243[] = {Value((num(x_58239) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t128244 = T4_58236; ({ const Value t128245[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t128244, NM(614), SITE(86356), t128245, uint32_t(1)); }); })}; invoke(t128242, NM(235), SITE(86357), t128243, uint32_t(5)); }); });
(void)({ const Value t128246 = B12_58235; ({ const Value t128247[] = {add(x_58239, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t128248 = T4_58236; ({ const Value t128249[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t128248, NM(614), SITE(86358), t128249, uint32_t(1)); }); })}; invoke(t128246, NM(235), SITE(86359), t128247, uint32_t(5)); }); });
}
}
(void)({ const Value t128250 = B12_58235; ({ const Value t128251[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t128252 = T4_58236; ({ const Value t128253[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t128252, NM(614), SITE(86360), t128253, uint32_t(1)); }); })}; invoke(t128250, NM(235), SITE(86361), t128251, uint32_t(5)); }); });
(void)({ const Value t128254 = B12_58235; ({ const Value t128255[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t128256 = T4_58236; ({ const Value t128257[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t128256, NM(614), SITE(86362), t128257, uint32_t(1)); }); })}; invoke(t128254, NM(235), SITE(86363), t128255, uint32_t(5)); }); });
(void)({ const Value t128258 = B12_58235; ({ const Value t128259[] = {({ Value t128260 = listed({TX(6912), TX(6913), TX(6914)}); element(t128260, Jmod(num(get(i_58234, NM(86), SITE(86364))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t128261[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css11_58238, undefined, t128261, uint32_t(2)); }), Value(700.0)}; invoke(t128258, NM(60), SITE(86365), t128259, uint32_t(6)); }); });
{ double e_58241 = 0.0;
for (; (e_58241 < 5.0); (e_58241 = (e_58241 + 1.0))) {
{ double q2_58242 = 0.0;
for (; ({ double t128264 = q2_58242; (t128264 < (3.0 - double(i32(e_58241) & i32(1.0)))); }); (q2_58242 = (q2_58242 + 1.0))) {
{
(void)({ const Value t128265 = c2_58237; invoke(t128265, NM(141), SITE(86366), nullptr, uint32_t(0)); });
(void)({ const Value t128266 = c2_58237; ({ const Value t128267[] = {({ const Value t128268 = B12_58235; ({ const Value t128269[] = {Value((12.4 + (e_58241 * 0.32)))}; invoke(t128268, NM(90), SITE(86367), t128269, uint32_t(1)); }); }), ({ const Value t128270 = B12_58235; ({ const Value t128271[] = {Value((0.16 + (q2_58242 * 0.3)))}; invoke(t128270, NM(207), SITE(86368), t128271, uint32_t(1)); }); }), Value((0.15 * num(get(B12_58235, NM(200), SITE(86369))))), Value(0.0), Value(7.0)}; invoke(t128266, NM(158), SITE(86370), t128267, uint32_t(5)); }); });
(void)({ const Value t128275 = ({ const Value t128272[] = {({ const Value t128273 = T4_58236; ({ const Value t128274[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t128273, NM(614), SITE(86371), t128274, uint32_t(1)); }); })}; call(css11_58238, undefined, t128272, uint32_t(1)); }); set(c2_58237, NM(49), t128275, SITE(86372)); t128275; });
(void)({ const Value t128276 = c2_58237; invoke(t128276, NM(143), SITE(86373), nullptr, uint32_t(0)); });
(void)({ const Value t128277 = get(T4_58236, NM(205), SITE(86374)); set(c2_58237, NM(140), t128277, SITE(86375)); t128277; });
(void)({ const double t128278 = 0.6; set(c2_58237, NM(144), Value(t128278), SITE(86376)); t128278; });
(void)({ const Value t128279 = c2_58237; invoke(t128279, NM(145), SITE(86377), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t128284 = ({ const Value t128280 = B12_58235; ({ const Value t128281[] = {Value((-11.4))}; invoke(t128280, NM(90), SITE(86378), t128281, uint32_t(1)); }); }); Value t128285 = ({ const Value t128282 = B12_58235; ({ const Value t128283[] = {Value(0.0)}; invoke(t128282, NM(207), SITE(86379), t128283, uint32_t(1)); }); }); Value t128286 = get(B12_58235, NM(200), SITE(86380)); f196(K_58233, t128284, t128285, t128286, 7.0, get(i_58234, NM(86), SITE(86381))); });
(void)({ const Value t128287 = c2_58237; invoke(t128287, NM(61), SITE(86382), nullptr, uint32_t(0)); });
return undefined;
}
// share2 61947
Value w9620(const Call& c) { (void)c;     Value K_59550 = c[0]; Value k_59551 = c[1]; 
return Value(function(w9621, "", 1, {K_59550, k_59551}, 2));
}
// shed 62449
Value w9659(const Call& c) { (void)c;     Value P14_59708 = c[0]; Value a2_59709 = c[1]; Value b_59710 = c[2]; Value w_59711 = c[3]; Value h4_59712 = c[4]; Value q2_59713 = c[5]; Value roof4_59714 = c[6]; Value t131747 = c[7]; if (t131747.undef()) t131747 = Value(false); Value open10_59715 = t131747; 
(void)({ const Value t131748 = P14_59708; ({ const Value t131749[] = {a2_59709, b_59710, w_59711, h4_59712, q2_59713}; invoke(t131748, NM(212), SITE(88502), t131749, uint32_t(5)); }); });
(void)({ const Value t131750 = P14_59708; ({ const Value t131751[] = {listed({listed({Value((num(a2_59709) - 0.8)), Value((num(add(b_59710, h4_59712)) - 0.1))}), listed({add(a2_59709, Value((num(w_59711) / 2.0))), ({ Value t131752 = add(b_59710, h4_59712); add(t131752, Value((num(w_59711) * 0.16))); })}), listed({add(add(a2_59709, w_59711), Value(0.8)), Value((num(add(b_59710, h4_59712)) - 0.1))})}), ({ const Value t131753 = P14_59708; ({ const Value t131754[] = {roof4_59714}; invoke(t131753, NM(217), SITE(88503), t131754, uint32_t(1)); }); })}; invoke(t131750, NM(211), SITE(88504), t131751, uint32_t(2)); }); });
if (truthy(open10_59715)) {
(void)({ const Value t131755 = P14_59708; ({ const Value t131756[] = {add(a2_59709, Value((num(w_59711) * 0.12))), b_59710, Value((num(w_59711) * 0.76)), Value((num(h4_59712) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t131755, NM(212), SITE(88505), t131756, uint32_t(5)); }); });
}
return undefined;
}
// bouldering 64043
Value w9818(const Call& c) { Globals& G = *now_; (void)c;     Value K_60720 = c[0]; Value q2_60721 = c[1]; Value T4_60722 = c[2]; 
Value P14_60723 = f92(K_60720, T4_60722, undefined);
(void)({ const Value t134585[] = {P14_60723, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_60721, NM(92), SITE(90258))}; call(G.rockOf_1916, undefined, t134585, uint32_t(6)); });
(void)({ const Value t134586 = P14_60723; ({ const Value t134587[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t134586, NM(212), SITE(90259), t134587, uint32_t(5)); }); });
double u_60724 = (0.5 - (0.5 * std::cos(num(({ double t134588 = (num(get(K_60720, NM(105), SITE(90260))) * 0.25); add(Value(t134588), get(q2_60721, NM(92), SITE(90261))); }))))); double b_60725 = (0.4 + (2.0 * u_60724));
(void)({ const Value t134589[] = {K_60720, get(q2_60721, NM(88), SITE(90262)), ({ const Value t134590 = P14_60723; ({ const Value t134591[] = {Value(((-2.9) + (0.1 * std::fabs((b_60725 - 1.2)))))}; invoke(t134590, NM(90), SITE(90263), t134591, uint32_t(1)); }); }), ({ const Value t134592 = P14_60723; ({ const Value t134593[] = {Value((b_60725 - 0.2))}; invoke(t134592, NM(207), SITE(90264), t134593, uint32_t(1)); }); }), Value(((num(get(q2_60721, NM(92), SITE(90265))) * 3.0) + 7.0)), made(SHAPE(1561), {Value(1.0), TX(7310), TX(7311), made(SHAPE(1289), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_60720, NM(105), SITE(90266))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_1906, undefined, t134589, uint32_t(6)); });
(void)({ const Value t134594[] = {K_60720, q2_60721, Value((-4.6)), made(SHAPE(3), {TX(949), Value(1.0)})}; call(G.one4_1905, undefined, t134594, uint32_t(4)); });
(void)({ const Value t134595[] = {K_60720, q2_60721, Value(3.8), made(SHAPE(3), {TX(856), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t134595, uint32_t(5)); });
return undefined;
}
// function 64343
Value w9851(const Call& c) { (void)c;   const Value d_60899 = c.fn->held_()[0];  const Value t134988 = listOf(c[0]); Value a2_60900 = element(t134988, 0.0); Value b_60901 = element(t134988, 1.0); 
return listed({Value((num(a2_60900) * num(d_60899))), b_60901});
}
// sleddogs 64545
Value w9873(const Call& c) { Globals& G = *now_; (void)c;     Value K_61012 = c[0]; Value q2_61013 = c[1]; Value T4_61014 = c[2]; 
Value g_61015 = ({ const Value t135297[] = {K_61012, Value(160.0), Value(4.6), Value((num(({ const Value t135298 = T4_61014; ({ const Value t135299[] = {Value(1.0)}; invoke(t135298, NM(108), SITE(90697), t135299, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135297, uint32_t(4)); }); Value d_61016 = ({ const Value t135300 = get(g_61015, NM(96), SITE(90698)); truthy(t135300) ? t135300 : Value(1.0); }); Value X_61017 = ({ Value t135301 = get(q2_61013, NM(64), SITE(90699)); add(t135301, get(g_61015, NM(0), SITE(90700))); }); const Value t135304 = listOf(({ const Value t135302 = T4_61014; ({ const Value t135303[] = {X_61017}; invoke(t135302, NM(6), SITE(90701), t135303, uint32_t(1)); }); })); Value x_61018 = element(t135304, 0.0); Value y_61019 = element(t135304, 1.0); Value P14_61020 = ({ Value t135306 = ({ Obj* t135305 = object(3); copyInto(t135305, T4_61014); t135305->put(NM(0), x_61018); t135305->put(NM(33), y_61019); Value{t135305}; }); f92(K_61012, t135306, made(SHAPE(177), {d_61016})); });
{ double e_61021 = 0.0;
for (; (e_61021 < 8.0); (e_61021 = (e_61021 + 1.0))) {
(void)({ const Value t135308 = K_61012; ({ const Value t135309[] = {TX(502), add(X_61017, Value((num(d_61016) * ({ double t135310 = (3.4 + (double(i32(e_61021) >> (u32(1.0) & 31)) * 1.6)); (t135310 + (double(i32(e_61021) & i32(1.0)) * 0.3)); })))), ({ Value t135311 = get(q2_61013, NM(88), SITE(90702)); add(t135311, Value((double(i32(e_61021) & i32(1.0)) * 0.5))); }), made(SHAPE(424), {d_61016, Value(({ double t135312 = (num(get(K_61012, NM(105), SITE(90703))) * 9.0); (t135312 + e_61021); })), ({ Value t135313 = listed({TX(7349), TX(7350), TX(7351), TX(763)}); element(t135313, Jmod(e_61021, 4.0)); }), TX(7352)})}; invoke(t135308, NM(926), SITE(90704), t135309, uint32_t(4)); }); });
} }
(void)({ const Value t135314 = P14_61020; ({ const Value t135315[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_61020, NM(205), SITE(90705)), Value(0.8)}; invoke(t135314, NM(213), SITE(90706), t135315, uint32_t(3)); }); });
(void)({ const Value t135316 = P14_61020; ({ const Value t135317[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t135316, NM(213), SITE(90707), t135317, uint32_t(3)); }); });
(void)({ const Value t135318 = P14_61020; ({ const Value t135319[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t135318, NM(212), SITE(90708), t135319, uint32_t(5)); }); });
(void)({ const Value t135320 = K_61012; ({ const Value t135321[] = {Value((num(X_61017) - (1.5 * num(d_61016)))), get(q2_61013, NM(88), SITE(90709)), ({ Obj* t135322 = object(4); copyInto(t135322, ({ const Value t135323 = K_61012; ({ const Value t135324[] = {get(q2_61013, NM(92), SITE(90710))}; invoke(t135323, NM(330), SITE(90711), t135324, uint32_t(1)); }); })); t135322->put(NM(96), d_61016); t135322->put(NM(125), Value(3.0)); t135322->put(NM(112), TX(7353)); Value{t135322}; })}; invoke(t135320, NM(107), SITE(90712), t135321, uint32_t(3)); }); });
return undefined;
}
// swather 64865
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value K_61225 = c[0]; Value q2_61226 = c[1]; Value T4_61227 = c[2]; 
Value g_61228 = ({ const Value t135790[] = {K_61225, Value(150.0), Value(1.9), Value((num(({ const Value t135791 = T4_61227; ({ const Value t135792[] = {Value(1.0)}; invoke(t135791, NM(108), SITE(90985), t135792, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135790, uint32_t(4)); }); Value d_61229 = ({ const Value t135793 = get(g_61228, NM(96), SITE(90986)); truthy(t135793) ? t135793 : Value(1.0); }); Value X_61230 = ({ Value t135794 = get(q2_61226, NM(64), SITE(90987)); add(t135794, get(g_61228, NM(0), SITE(90988))); }); const Value t135797 = listOf(({ const Value t135795 = T4_61227; ({ const Value t135796[] = {X_61230}; invoke(t135795, NM(6), SITE(90989), t135796, uint32_t(1)); }); })); Value x_61231 = element(t135797, 0.0); Value y_61232 = element(t135797, 1.0); Value P14_61233 = ({ Value t135799 = ({ Obj* t135798 = object(3); copyInto(t135798, T4_61227); t135798->put(NM(0), x_61231); t135798->put(NM(33), y_61232); Value{t135798}; }); f92(K_61225, t135799, made(SHAPE(177), {d_61229})); });
(void)({ const Value t135800 = T4_61227; ({ const Value t135801[] = {x_61231, y_61232, Value(3.0)}; invoke(t135800, NM(289), SITE(90990), t135801, uint32_t(3)); }); });
(void)({ const Value t135802 = P14_61233; ({ const Value t135803[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t135802, NM(212), SITE(90991), t135803, uint32_t(5)); }); });
(void)({ const Value t135804 = P14_61233; ({ const Value t135805[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t135804, NM(212), SITE(90992), t135805, uint32_t(5)); }); });
(void)({ const Value t135806 = P14_61233; ({ const Value t135807[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t135806, NM(212), SITE(90993), t135807, uint32_t(5)); }); });
(void)({ const Value t135808 = P14_61233; ({ const Value t135809[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t135808, NM(215), SITE(90994), t135809, uint32_t(4)); }); });
(void)({ const Value t135810 = P14_61233; ({ const Value t135811[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t135810, NM(215), SITE(90995), t135811, uint32_t(4)); }); });
(void)({ const Value t135812 = P14_61233; ({ const Value t135813[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t135812, NM(212), SITE(90996), t135813, uint32_t(5)); }); });
double w_61234 = (num(get(K_61225, NM(105), SITE(90997))) * 3.0);
(void)({ const Value t135814 = P14_61233; ({ const Value t135815[] = {({ const Value t135816 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t135817[] = {Value(function(w9913, "", 1, {Value(w_61234)}, 2))}; invoke(t135816, NM(41), SITE(90998), t135817, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t135814, NM(213), SITE(90999), t135815, uint32_t(3)); }); });
return undefined;
}
// dryDay 65973
Value w10002(const Call& c) { Globals& G = *now_; (void)c;     Value e_61797 = c[0]; 
return ({ const Value t137362 = ({ const Value t137361[] = {e_61797}; call(G.day9_1941, undefined, t137361, uint32_t(1)); }); !truthy(t137362) ? t137362 : Value(less(get(get(e_61797, NM(102), SITE(91973)), NM(83), SITE(91974)), Value(0.1), 0)); });
}
// hens 67200
Value w10168(const Call& c) { (void)c;     Value K_62479 = c[0]; Value q2_62480 = c[1]; Value T4_62481 = c[2]; 
{ double j_62482 = 0.0;
for (; (j_62482 < 5.0); (j_62482 = (j_62482 + 1.0))) {
{
double t_62483 = ({ double t138474 = (num(get(K_62479, NM(105), SITE(92504))) * 0.35); (t138474 + (j_62482 * 1.7)); });
(void)({ const Value t138475 = K_62479; ({ const Value t138476[] = {TX(1018), add(({ Value t138477 = get(q2_62480, NM(64), SITE(92505)); add(t138477, Value((j_62482 * 0.9))); }), Value((std::sin(t_62483) * 0.7))), Value((num(({ Value t138478 = get(q2_62480, NM(88), SITE(92506)); add(t138478, Value((0.5 * Jmod(j_62482, 3.0)))); })) - 0.5)), made(SHAPE(1647), {Value(((std::cos(t_62483) > 0.0) ? 1.0 : (-1.0))), Value((t_62483 * 7.0)), Value(((std::sin(({ double t138479 = (num(get(K_62479, NM(105), SITE(92507))) * 2.0); (t138479 + (j_62482 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t138480 = listed({TX(7488), TX(7489), TX(7490)}); element(t138480, Jmod(j_62482, 3.0)); })})}; invoke(t138475, NM(926), SITE(92508), t138476, uint32_t(4)); }); });
}
} }
return undefined;
}
// baobab 67594
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_62743 = c[0]; Value i_62744 = c[1]; Value T4_62745 = c[2]; 
if (!truthy(({ const Value t139255[] = {K_62743, i_62744, Value((-14.0)), Value(14.0)}; call(G.wide2_2019, undefined, t139255, uint32_t(4)); }))) {
return undefined;
}
Value P14_62746 = ({ const Value t139256[] = {K_62743, i_62744, T4_62745}; call(G.at5_2018, undefined, t139256, uint32_t(3)); }); double h4_62747 = (11.0 + (4.0 * num(({ const Value t139257 = T4_62745; ({ const Value t139258[] = {Value(1.0)}; invoke(t139257, NM(108), SITE(93004), t139258, uint32_t(1)); }); })))); double w_62748 = (2.1 + (0.8 * num(({ const Value t139259 = T4_62745; ({ const Value t139260[] = {Value(2.0)}; invoke(t139259, NM(108), SITE(93005), t139260, uint32_t(1)); }); })))); Value bark2_62749 = ({ const Value t139261 = T4_62745; ({ const Value t139262[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t139261, NM(206), SITE(93006), t139262, uint32_t(1)); }); }); Value ends4_62751 = Value(array());
(void)({ Value t139264; t139264 = ({ const Value t139265 = T4_62745; const Value t139266 = get(t139265, NM(289), SITE(93007)); if (t139266.none()) goto L139263; ({ const Value t139267[] = {({ const Value t139268 = P14_62746; ({ const Value t139269[] = {Value(0.0)}; invoke(t139268, NM(90), SITE(93008), t139269, uint32_t(1)); }); }), ({ const Value t139270 = P14_62746; ({ const Value t139271[] = {Value(0.0)}; invoke(t139270, NM(207), SITE(93009), t139271, uint32_t(1)); }); }), Value(4.0)}; call(t139266, t139265, t139267, uint32_t(3)); }); }); L139263: t139264; });
for (Walk t139272(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t139272.next();) { Value a2_62762 = t139272.now();
(void)f10214(((num(a2_62762) * w_62748) * 0.62), (h4_62747 * 0.56), a2_62762, ((h4_62747 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_62762))))), 0.62, 2.0, P14_62746, bark2_62749, T4_62745, ends4_62751);
}
(void)({ const Value t139273 = P14_62746; ({ const Value t139274[] = {listed({listed({Value(((-w_62748) * 1.3)), Value(0.0)}), listed({Value((-w_62748)), Value((h4_62747 * 0.06))}), listed({Value(((-w_62748) * 0.92)), Value((h4_62747 * 0.2))}), listed({Value(((-w_62748) * 0.98)), Value((h4_62747 * 0.36))}), listed({Value(((-w_62748) * 0.8)), Value((h4_62747 * 0.5))}), listed({Value(((-w_62748) * 0.5)), Value((h4_62747 * 0.6))}), listed({Value(((-w_62748) * 0.16)), Value((h4_62747 * 0.57))}), listed({Value((w_62748 * 0.2)), Value((h4_62747 * 0.61))}), listed({Value((w_62748 * 0.58)), Value((h4_62747 * 0.57))}), listed({Value((w_62748 * 0.84)), Value((h4_62747 * 0.48))}), listed({Value((w_62748 * 1.02)), Value((h4_62747 * 0.33))}), listed({Value((w_62748 * 0.94)), Value((h4_62747 * 0.16))}), listed({Value((w_62748 * 1.04)), Value((h4_62747 * 0.05))}), listed({Value((w_62748 * 1.36)), Value(0.0)})}), bark2_62749}; invoke(t139273, NM(211), SITE(93010), t139274, uint32_t(2)); }); });
(void)({ const Value t139275 = P14_62746; ({ const Value t139276[] = {listed({listed({Value((w_62748 * 0.3)), Value(0.0)}), listed({Value((w_62748 * 0.42)), Value((h4_62747 * 0.3))}), listed({Value((w_62748 * 0.34)), Value((h4_62747 * 0.59))}), listed({Value((w_62748 * 0.58)), Value((h4_62747 * 0.57))}), listed({Value((w_62748 * 0.84)), Value((h4_62747 * 0.48))}), listed({Value((w_62748 * 1.02)), Value((h4_62747 * 0.33))}), listed({Value((w_62748 * 0.94)), Value((h4_62747 * 0.16))}), listed({Value((w_62748 * 1.04)), Value((h4_62747 * 0.05))}), listed({Value((w_62748 * 1.36)), Value(0.0)})}), ({ const Value t139277 = K_62743; ({ const Value t139278[] = {G.BLACK9_1988, Value(0.14)}; invoke(t139277, NM(198), SITE(93011), t139278, uint32_t(2)); }); }), Value(false)}; invoke(t139275, NM(211), SITE(93012), t139276, uint32_t(3)); }); });
if (less(get(P14_62746, NM(200), SITE(93013)), Value(3.0), 1)) {
(void)({ const Value t139279 = P14_62746; ({ const Value t139280[] = {({ const Value t139281 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t139282[] = {Value(function(w10215, "", 1, {Value(w_62748), Value(h4_62747)}, 2))}; invoke(t139281, NM(41), SITE(93014), t139282, uint32_t(1)); }); }), ({ const Value t139283 = K_62743; ({ const Value t139284[] = {G.BLACK9_1988, Value(0.2)}; invoke(t139283, NM(198), SITE(93015), t139284, uint32_t(2)); }); }), Value(0.8)}; invoke(t139279, NM(213), SITE(93016), t139280, uint32_t(3)); }); });
}
Value g_62752 = ({ const Value t139285[] = {K_62743}; call(G.green_2028, undefined, t139285, uint32_t(1)); });
if (less(g_62752, Value(0.15), 1)) {
{
for (Walk t139286(ends4_62751); t139286.next();) { const Value t139287 = listOf(t139286.now()); Value a2_62764 = element(t139287, 0.0); Value b_62765 = element(t139287, 1.0);
if (less(b_62765, Value((h4_62747 * 0.74)), 1)) {
{
(void)({ const Value t139288 = P14_62746; ({ const Value t139289[] = {listed({listed({Value((num(a2_62764) - 1.1)), b_62765}), listed({Value((num(a2_62764) - 0.7)), add(b_62765, Value(0.7))}), listed({a2_62764, add(b_62765, Value(0.9))}), listed({add(a2_62764, Value(0.8)), add(b_62765, Value(0.6))}), listed({add(a2_62764, Value(1.1)), b_62765}), listed({a2_62764, Value((num(b_62765) - 0.3))})}), ({ const Value t139290 = T4_62745; ({ const Value t139291[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_62752)))}; invoke(t139290, NM(206), SITE(93017), t139291, uint32_t(2)); }); }), Value(false)}; invoke(t139288, NM(211), SITE(93018), t139289, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t139292 = K_62743; ({ const Value t139293[] = {Value((num(get(i_62744, NM(64), SITE(93019))) - 3.4)), Value((num(get(i_62744, NM(88), SITE(93020))) - 1.0)), ({ Obj* t139294 = object(3); copyInto(t139294, ({ const Value t139295 = K_62743; ({ const Value t139296[] = {Value(Jmod(num(get(i_62744, NM(86), SITE(93021))), 97.0))}; invoke(t139295, NM(330), SITE(93022), t139296, uint32_t(1)); }); })); t139294->put(NM(95), TX(856)); t139294->put(NM(517), TX(1960)); Value{t139294}; })}; invoke(t139292, NM(107), SITE(93023), t139293, uint32_t(3)); }); });
(void)({ const Value t139297 = K_62743; ({ const Value t139298[] = {Value((num(get(i_62744, NM(64), SITE(93024))) - 4.6)), Value((num(get(i_62744, NM(88), SITE(93025))) - 1.0)), ({ Obj* t139299 = object(4); copyInto(t139299, ({ const Value t139300 = K_62743; ({ const Value t139301[] = {Value(Jmod(num(get(i_62744, NM(86), SITE(93026))), 91.0))}; invoke(t139300, NM(330), SITE(93027), t139301, uint32_t(1)); }); })); t139299->put(NM(95), TX(856)); t139299->put(NM(517), TX(1960)); t139299->put(NM(96), Value(1.0)); Value{t139299}; })}; invoke(t139297, NM(107), SITE(93028), t139298, uint32_t(3)); }); });
return undefined;
}
// function 68752
Value w10304(const Call& c) { (void)c;   const Value i_63263 = c.fn->held_()[0];  Value t_63275 = c[0]; 
return Value(((equal(get(t_63275, NM(9), SITE(94217)), TX(40)) && ({ Value t141016 = get(i_63263, NM(64), SITE(94218)); less(t141016, get(t_63275, NM(64), SITE(94219)), 1); })) && ({ Value t141017 = get(i_63263, NM(64), SITE(94220)); less(t141017, get(t_63275, NM(65), SITE(94221)), 0); })));
}
// near6 69426
Value w10398(const Call& c) { (void)c;     Value K_63554 = c[0]; 
return Value(function(w10399, "", 1, {K_63554}, 2));
}
// X 69430
Value f10403(Value a2_63569, Value x_63561, Value m3_63563, Value dir_63565) { 
return add(x_63561, Value(((num(a2_63569) * num(m3_63563)) * num(dir_63565))));
}
Value w10403(const Call& c) { (void)c; const Value x_63561 = c.fn->held_()[0]; const Value m3_63563 = c.fn->held_()[1]; const Value dir_63565 = c.fn->held_()[2]; return Value(f10403(c[0], x_63561, m3_63563, dir_63565)); }
// function 71036
Value w10500(const Call& c) { (void)c;   const double a2_64301 = num(c.fn->held_()[0]); const double w_64304 = num(c.fn->held_()[1]); const double h4_64303 = num(c.fn->held_()[2]); const Value n3_64310 = c.fn->held_()[3];  Value __64311 = c[0]; Value e_64312 = c[1]; 
return listed({listed({Value((a2_64301 + (w_64304 * 0.08))), Value(((h4_64303 * num(add(e_64312, Value(1.0)))) / num(n3_64310)))}), listed({Value((a2_64301 + (w_64304 * 0.92))), Value(((h4_64303 * num(add(e_64312, Value(1.0)))) / num(n3_64310)))})});
}
// coveredbridge 72869
Value w10601(const Call& c) { Globals& G = *now_; (void)c;     Value K_65076 = c[0]; Value i_65077 = c[1]; Value T4_65078 = c[2]; 
Value P14_65079 = ({ const Value t146018[] = {K_65076, i_65077, ({ Obj* t146019 = object(2); copyInto(t146019, T4_65078); t146019->put(NM(200), Value((num(get(T4_65078, NM(200), SITE(97390))) * 0.82))); Value{t146019}; })}; call(G.PT_2150, undefined, t146018, uint32_t(3)); }); const Value t146020 = K_65076; needObject(t146020); Value c2_65080 = get(t146020, NM(110), SITE(97391)); Value L2_65081 = get(t146020, NM(154), SITE(97392)); Value st4_65082 = ({ const Value t146021 = T4_65078; ({ const Value t146022[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t146021, NM(206), SITE(97393), t146022, uint32_t(1)); }); }); Value pink_65083 = ({ const Value t146023 = T4_65078; ({ const Value t146024[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t146023, NM(206), SITE(97394), t146024, uint32_t(1)); }); }); Value tile_65084 = ({ const Value t146025 = T4_65078; ({ const Value t146026[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t146025, NM(206), SITE(97395), t146026, uint32_t(1)); }); }); Value wood4_65085 = ({ const Value t146027 = T4_65078; ({ const Value t146028[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t146027, NM(206), SITE(97396), t146028, uint32_t(1)); }); });
(void)({ const Value t146029 = P14_65079; ({ const Value t146030[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_65082}; invoke(t146029, NM(211), SITE(97397), t146030, uint32_t(2)); }); });
for (Walk t146031(listed({Value((-5.2)), Value(5.2)})); t146031.next();) { Value a2_65086 = t146031.now();
{
(void)({ const Value t146032 = P14_65079; ({ const Value t146033[] = {listed({listed({Value((num(a2_65086) - 3.6)), Value(0.0)}), listed({Value((num(a2_65086) - 3.6)), Value(2.3), a2_65086, Value(2.6)}), listed({add(a2_65086, Value(3.6)), Value(2.3), add(a2_65086, Value(3.6)), Value(0.0)})}), ({ const Value t146034 = K_65076; ({ const Value t146035[] = {({ const Value t146036 = K_65076; ({ const Value t146037[] = {G.BLACK12_2146, get(L2_65081, NM(63), SITE(97398)), Value(0.4)}; invoke(t146036, NM(199), SITE(97399), t146037, uint32_t(3)); }); }), Value(0.8)}; invoke(t146034, NM(198), SITE(97400), t146035, uint32_t(2)); }); })}; invoke(t146032, NM(461), SITE(97401), t146033, uint32_t(2)); }); });
(void)({ const Value t146038 = P14_65079; ({ const Value t146039[] = {Value((num(a2_65086) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_65082}; invoke(t146038, NM(212), SITE(97402), t146039, uint32_t(5)); }); });
(void)({ const Value t146040 = P14_65079; ({ const Value t146041[] = {Value((num(a2_65086) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_65082}; invoke(t146040, NM(212), SITE(97403), t146041, uint32_t(5)); }); });
if (less(get(T4_65078, NM(200), SITE(97404)), Value(3.0), 1)) {
(void)({ const Value t146042 = P14_65079; ({ const Value t146043[] = {({ const Value t146044 = global(NM(136), SITE(97405)); ({ const Value t146045[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10602, "", 2, {a2_65086}, 2))}; invoke(t146044, NM(80), SITE(97406), t146045, uint32_t(2)); }); }), ({ const Value t146046[] = {K_65076, Value(0.2)}; call(G.shade5_2149, undefined, t146046, uint32_t(2)); }), Value(0.8)}; invoke(t146042, NM(213), SITE(97407), t146043, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146047 = P14_65079; ({ const Value t146048[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_65083}; invoke(t146047, NM(212), SITE(97408), t146048, uint32_t(5)); }); });
{ double e_65089 = 0.0;
for (; (e_65089 < 7.0); (e_65089 = (e_65089 + 1.0))) {
{
double a2_65090 = ((-9.4) + (e_65089 * 2.9));
(void)({ const Value t146050 = P14_65079; ({ const Value t146051[] = {Value(a2_65090), Value(3.9), Value(1.5), Value(1.7), ({ const Value t146052[] = {K_65076, Value((0.1 + (0.1 * e_65089))), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t146052, uint32_t(3)); })}; invoke(t146050, NM(212), SITE(97409), t146051, uint32_t(5)); }); });
(void)({ const Value t146053 = P14_65079; ({ const Value t146054[] = {({ const Value t146055 = listed({Value(0.5), Value(1.0)}); ({ const Value t146056[] = {Value(function(w10603, "", 1, {Value(a2_65090)}, 2))}; invoke(t146055, NM(41), SITE(97410), t146056, uint32_t(1)); }); }), wood4_65085, Value(1.0)}; invoke(t146053, NM(213), SITE(97411), t146054, uint32_t(3)); }); });
}
} }
(void)({ const Value t146057 = P14_65079; ({ const Value t146058[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_65084}; invoke(t146057, NM(461), SITE(97412), t146058, uint32_t(2)); }); });
if (less(get(T4_65078, NM(200), SITE(97413)), Value(3.0), 1)) {
(void)({ const Value t146059 = P14_65079; ({ const Value t146060[] = {({ const Value t146061 = global(NM(136), SITE(97414)); ({ const Value t146062[] = {made(SHAPE(10), {Value(16.0)}), Value(function(w10604, "", 2, {}, 2))}; invoke(t146061, NM(80), SITE(97415), t146062, uint32_t(2)); }); }), ({ const Value t146063[] = {K_65076, Value(0.18)}; call(G.shade5_2149, undefined, t146063, uint32_t(2)); }), Value(0.6)}; invoke(t146059, NM(213), SITE(97416), t146060, uint32_t(3)); }); });
}
for (Walk t146064(listed({Value((-1.0)), Value(1.0)})); t146064.next();) { Value d_65094 = t146064.now();
(void)({ const Value t146065 = P14_65079; ({ const Value t146066[] = {listed({listed({Value((num(d_65094) * 10.6)), Value(8.2)}), listed({Value((num(d_65094) * 11.6)), Value(8.2), Value((num(d_65094) * 11.8)), Value(9.2)})}), null, wood4_65085}; invoke(t146065, NM(461), SITE(97417), t146066, uint32_t(3)); }); });
}
(void)({ const Value t146067 = P14_65079; ({ const Value t146068[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_65083}; invoke(t146067, NM(212), SITE(97418), t146068, uint32_t(5)); }); });
(void)({ const Value t146069 = P14_65079; ({ const Value t146070[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t146071 = T4_65078; ({ const Value t146072[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t146071, NM(206), SITE(97419), t146072, uint32_t(1)); }); })}; invoke(t146069, NM(212), SITE(97420), t146070, uint32_t(5)); }); });
(void)({ const Value t146073 = P14_65079; ({ const Value t146074[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t146075[] = {K_65076, Value(0.05), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t146075, uint32_t(3)); })}; invoke(t146073, NM(212), SITE(97421), t146074, uint32_t(5)); }); });
for (Walk t146076(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t146076.next();) { Value a2_65095 = t146076.now();
(void)({ const Value t146077[] = {K_65076, P14_65079, a2_65095, Value(5.4), ({ Value t146078 = G.NEON3_2073; element(t146078, (less(a2_65095, Value(0.0), 0) ? TX(22) : TX(1967))); }), Value(0.34)}; call(G.silk_2168, undefined, t146077, uint32_t(6)); });
}
for (Walk t146079(listed({Value((-1.0)), Value(1.0)})); t146079.next();) { Value d_65096 = t146079.now();
(void)({ const Value t146080 = P14_65079; ({ const Value t146081[] = {listed({listed({Value((num(d_65096) * 13.0)), Value(1.4)}), listed({Value((num(d_65096) * 13.0)), Value(2.5)}), listed({Value((num(d_65096) * 24.0)), Value(2.2)}), listed({Value((num(d_65096) * 24.0)), Value(1.2)})}), st4_65082}; invoke(t146080, NM(211), SITE(97422), t146081, uint32_t(2)); }); });
}
if (less(get(T4_65078, NM(200), SITE(97423)), Value(3.0), 1)) {
(void)({ const Value t146082 = K_65076; ({ const Value t146083[] = {add(get(i_65077, NM(64), SITE(97424)), Value(17.0)), Value((num(get(i_65077, NM(88), SITE(97425))) - 2.0)), ({ Obj* t146084 = object(3); copyInto(t146084, ({ const Value t146085 = K_65076; ({ const Value t146086[] = {get(i_65077, NM(86), SITE(97426))}; invoke(t146085, NM(330), SITE(97427), t146086, uint32_t(1)); }); })); t146084->put(NM(96), Value((-1.0))); t146084->put(NM(10), TX(614)); Value{t146084}; })}; invoke(t146082, NM(107), SITE(97428), t146083, uint32_t(3)); }); });
}
if (less(get(L2_65081, NM(189), SITE(97429)), Value(0.01), 1)) {
(void)({ const Value t146087[] = {K_65076, ({ const Value t146088 = P14_65079; ({ const Value t146089[] = {Value(0.0)}; invoke(t146088, NM(90), SITE(97430), t146089, uint32_t(1)); }); }), ({ const Value t146090 = P14_65079; ({ const Value t146091[] = {Value(5.0)}; invoke(t146090, NM(207), SITE(97431), t146091, uint32_t(1)); }); }), Value((12.0 * num(get(T4_65078, NM(200), SITE(97432))))), G.WARM12_2145, Value((0.22 * num(get(L2_65081, NM(189), SITE(97433)))))}; call(G.glow2_2079, undefined, t146087, uint32_t(6)); });
}
(void)({ c2_65080; undefined; });
return undefined;
}
// function 72979
Value w10613(const Call& c) { (void)c;   const Value d_65162 = c.fn->held_()[0];  const Value t146320 = listOf(c[0]); Value a2_65164 = element(t146320, 0.0); Value b_65165 = element(t146320, 1.0); 
return listed({Value((num(a2_65164) * num(d_65162))), b_65165});
}
// hillvilla 73027
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_65198 = c[0]; Value i_65199 = c[1]; Value T4_65200 = c[2]; 
const Value t146413 = T4_65200; needObject(t146413); Value r_65201 = get(t146413, NM(108), SITE(97598)); double k_65202 = double(i32((num(({ const Value t146414[] = {Value(1.0)}; call(r_65201, undefined, t146414, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_65203 = ({ const Value t146415[] = {K_65198, T4_65200, Value((less(({ const Value t146416[] = {Value(2.0)}; call(r_65201, undefined, t146416, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2148, undefined, t146415, uint32_t(4)); }); const Value t146417 = K_65198; needObject(t146417); Value c2_65204 = get(t146417, NM(110), SITE(97599)); Value wall4_65205 = ({ const Value t146418 = T4_65200; ({ const Value t146419[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_65202)}; invoke(t146418, NM(206), SITE(97600), t146419, uint32_t(1)); }); }); Value beam2_65206 = ({ const Value t146420 = T4_65200; ({ const Value t146421[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t146420, NM(206), SITE(97601), t146421, uint32_t(1)); }); }); Value roof4_65207 = ({ const Value t146422 = T4_65200; ({ const Value t146423[] = {({ Value t146425 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t146425, double(i32((num(({ const Value t146424[] = {Value(3.0)}; call(r_65201, undefined, t146424, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t146422, NM(206), SITE(97602), t146423, uint32_t(1)); }); }); Value stone2_65208 = ({ const Value t146426 = T4_65200; ({ const Value t146427[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t146426, NM(206), SITE(97603), t146427, uint32_t(1)); }); });
(void)({ const Value t146428 = P14_65203; ({ const Value t146429[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_65208}; invoke(t146428, NM(212), SITE(97604), t146429, uint32_t(5)); }); });

(void)({ const Value t146430 = P14_65203; ({ const Value t146431[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_65202 == 2.0) ? stone2_65208 : wall4_65205)}; invoke(t146430, NM(212), SITE(97605), t146431, uint32_t(5)); }); });
(void)({ const Value t146432 = P14_65203; ({ const Value t146433[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_65207}; invoke(t146432, NM(211), SITE(97606), t146433, uint32_t(2)); }); });
{ double e_65214 = 0.0;
for (; (e_65214 < 7.0); (e_65214 = (e_65214 + 1.0))) {
if (!(e_65214 == 3.0)) {
(void)({ const Value t146435 = P14_65203; ({ const Value t146436[] = {Value(((-10.0) + (e_65214 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t146437[] = {K_65198, ({ const Value t146438[] = {Value((10.0 + e_65214))}; call(r_65201, undefined, t146438, uint32_t(1)); })}; call(G.pane3_2077, undefined, t146437, uint32_t(2)); })}; invoke(t146435, NM(212), SITE(97607), t146436, uint32_t(5)); }); });
}
} }
(void)({ const Value t146439 = P14_65203; ({ const Value t146440[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_65206}; invoke(t146439, NM(212), SITE(97608), t146440, uint32_t(5)); }); });
for (Walk t146441(listed({Value((-7.0)), Value(8.0)})); t146441.next();) { Value a2_65215 = t146441.now();
{
(void)({ const Value t146442 = P14_65203; ({ const Value t146443[] = {a2_65215, Value(7.6), Value(1.2), Value(3.0), stone2_65208}; invoke(t146442, NM(212), SITE(97609), t146443, uint32_t(5)); }); });
{ double e_65216 = 0.0;
for (; (e_65216 < 4.0); (e_65216 = (e_65216 + 1.0))) {
{
Value u_65217 = ({ Value t146445 = get(K_65198, NM(105), SITE(97610)); f47(t146445, 0.09, e_65216, Value(4.0), undefined); });
if (({ bool t146447 = less(a2_65215, Value(0.0), 1); (t146447 == less(({ const Value t146446[] = {Value(5.0)}; call(r_65201, undefined, t146446, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t146456 = ({ const Value t146448 = P14_65203; ({ const Value t146449[] = {({ Value t146450 = add(a2_65215, Value(0.6)); add(t146450, Value(((4.0 * num(u_65217)) * num(u_65217)))); })}; invoke(t146448, NM(90), SITE(97611), t146449, uint32_t(1)); }); }); Value t146457 = ({ const Value t146451 = P14_65203; ({ const Value t146452[] = {Value((10.9 + (5.0 * num(u_65217))))}; invoke(t146451, NM(207), SITE(97612), t146452, uint32_t(1)); }); }); double t146458 = ({ double t146453 = (0.35 + (1.4 * num(u_65217))); (t146453 * num(get(T4_65200, NM(200), SITE(97613)))); }); Value t146459 = ({ const Value t146454 = K_65198; ({ const Value t146455[] = {get(get(K_65198, NM(154), SITE(97614)), NM(246), SITE(97615)), G.WHITE13_2144, Value(0.3)}; invoke(t146454, NM(199), SITE(97616), t146455, uint32_t(3)); }); }); double t146460 = (0.34 * (1.0 - num(u_65217))); f55(c2_65204, t146456, t146457, t146458, t146459, Value(t146460), Value(e_65216)); });
}
}
} }
}
}
(void)f10618(((-6.4) + (1.5 * num(({ const Value t146461[] = {Value(6.0)}; call(r_65201, undefined, t146461, uint32_t(1)); })))), 3.0, ((k_65202 == 1.0) ? 0.7 : 3.4), 3.4, P14_65203, wall4_65205, k_65202, beam2_65206, T4_65200, roof4_65207, K_65198, r_65201);
if (!(k_65202 == 1.0)) {
(void)f10618((6.0 - (2.0 * num(({ const Value t146462[] = {Value(7.0)}; call(r_65201, undefined, t146462, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_65203, wall4_65205, k_65202, beam2_65206, T4_65200, roof4_65207, K_65198, r_65201);
} else {
{
(void)({ const Value t146463 = P14_65203; ({ const Value t146464[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_65206}; invoke(t146463, NM(212), SITE(97617), t146464, uint32_t(5)); }); });
(void)({ const Value t146465 = P14_65203; ({ const Value t146466[] = {({ const Value t146467 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t146468[] = {Value(function(w10619, "", 1, {}, 2))}; invoke(t146467, NM(41), SITE(97618), t146468, uint32_t(1)); }); }), beam2_65206, Value(Jmax(1.0, (0.2 * num(get(T4_65200, NM(200), SITE(97619))))))}; invoke(t146465, NM(213), SITE(97620), t146466, uint32_t(3)); }); });
}
}
{ double e_65219 = 0.0;
for (; (e_65219 < 8.0); (e_65219 = (e_65219 + 1.0))) {
(void)({ const Value t146470 = P14_65203; ({ const Value t146471[] = {({ const Value t146472[] = {({ Value t146473 = get(i_65199, NM(86), SITE(97621)); add(t146473, Value(e_65219)); }), Value(((-15.5) + (e_65219 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2092, undefined, t146472, uint32_t(7)); }), ({ const Value t146474 = T4_65200; ({ const Value t146475[] = {({ Value t146476 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t146476, Jmod(e_65219, 4.0)); })}; invoke(t146474, NM(206), SITE(97622), t146475, uint32_t(1)); }); }), Value(false)}; invoke(t146470, NM(211), SITE(97623), t146471, uint32_t(3)); }); });
} }
if (less(get(get(K_65198, NM(154), SITE(97624)), NM(189), SITE(97625)), Value(0.01), 1)) {
(void)({ const Value t146477[] = {K_65198, P14_65203, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM12_2145, Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t146477, uint32_t(6)); });
}
return undefined;
}
// function 73215
Value w10636(const Call& c) { (void)c;     Value e_65344 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_65344) * 0.64))), Value((num(e_65344) * 0.48))}), listed({Value((-19.6)), Value((num(e_65344) * 0.48))})});
}
// cabbages 73493
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_65554 = c[0]; Value q2_65555 = c[1]; Value T4_65556 = c[2]; 
Value f3_65557 = get(T4_65556, NM(143), SITE(98231)); const Value t147463 = K_65554; needObject(t147463); Value c2_65558 = get(t147463, NM(110), SITE(98232));
{ double j_65560 = 5.0;
for (; (j_65560 >= 0.0); (j_65560 = (j_65560 - 1.0))) {
{
Value z_65561 = ({ Value t147465 = get(q2_65555, NM(88), SITE(98233)); add(t147465, Value((j_65560 * 1.5))); }); const Value t147467 = listOf(({ const Value t147466[] = {K_65554, get(q2_65555, NM(64), SITE(98234)), z_65561}; call(G.foot4_2120, undefined, t147466, uint32_t(3)); })); Value x_65562 = element(t147467, 0.0); Value y_65563 = element(t147467, 1.0); Value m3_65564 = element(t147467, 2.0); bool on13_65565 = (Jmod(j_65560, 3.0) == 2.0); double w_65566 = (9.0 - (0.3 * j_65560));
(void)({ const Value t147469 = ({ const Value t147468[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_65557, undefined, t147468, uint32_t(1)); }); set(c2_65558, NM(49), t147469, SITE(98235)); t147469; });
(void)({ const Value t147470 = c2_65558; ({ const Value t147471[] = {Value((num(x_65562) - (w_65566 * num(m3_65564)))), Value((num(y_65563) - (0.16 * num(m3_65564)))), Value(((w_65566 * 2.0) * num(m3_65564))), Value(((0.3 * num(m3_65564)) + 1.0))}; invoke(t147470, NM(243), SITE(98236), t147471, uint32_t(4)); }); });
(void)({ const Value t147472 = c2_65558; invoke(t147472, NM(141), SITE(98237), nullptr, uint32_t(0)); });
{ double e_65567 = 0.0;
for (; (e_65567 < 26.0); (e_65567 = (e_65567 + 1.0))) {
{
Value px3_65568 = add(x_65562, Value(((((-w_65566) + 0.4) + ((e_65567 * ((2.0 * w_65566) - 0.8)) / 25.0)) * num(m3_65564))));
if (on13_65565) {
{
(void)({ const Value t147474 = c2_65558; ({ const Value t147475[] = {px3_65568, y_65563}; invoke(t147474, NM(148), SITE(98238), t147475, uint32_t(2)); }); });
(void)({ const Value t147476 = c2_65558; ({ const Value t147477[] = {Value((num(px3_65568) - (0.1 * num(m3_65564)))), Value((num(y_65563) - (0.5 * num(m3_65564))))}; invoke(t147476, NM(147), SITE(98239), t147477, uint32_t(2)); }); });
(void)({ const Value t147478 = c2_65558; ({ const Value t147479[] = {px3_65568, y_65563}; invoke(t147478, NM(148), SITE(98240), t147479, uint32_t(2)); }); });
(void)({ const Value t147480 = c2_65558; ({ const Value t147481[] = {add(px3_65568, Value((0.12 * num(m3_65564)))), Value((num(y_65563) - (0.46 * num(m3_65564))))}; invoke(t147480, NM(147), SITE(98241), t147481, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t147482 = c2_65558; ({ const Value t147483[] = {add(px3_65568, Value((0.26 * num(m3_65564)))), Value((num(y_65563) - (0.16 * num(m3_65564))))}; invoke(t147482, NM(148), SITE(98242), t147483, uint32_t(2)); }); });
(void)({ const Value t147484 = c2_65558; ({ const Value t147485[] = {px3_65568, Value((num(y_65563) - (0.16 * num(m3_65564)))), Value((0.26 * num(m3_65564))), Value((0.18 * num(m3_65564))), Value(0.0), Value(0.0), Value(G.TAU39_2143)}; invoke(t147484, NM(142), SITE(98243), t147485, uint32_t(7)); }); });
}
}
}
} }
if (on13_65565) {
{
(void)({ const Value t147487 = ({ const Value t147486[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_65557, undefined, t147486, uint32_t(1)); }); set(c2_65558, NM(140), t147487, SITE(98244)); t147487; });
(void)({ const double t147488 = Jmax(1.0, (0.07 * num(m3_65564))); set(c2_65558, NM(144), Value(t147488), SITE(98245)); t147488; });
(void)({ const Value t147489 = c2_65558; invoke(t147489, NM(145), SITE(98246), nullptr, uint32_t(0)); });
(void)({ const double t147490 = 0.9; set(c2_65558, NM(144), Value(t147490), SITE(98247)); t147490; });
}
} else {
{
(void)({ const Value t147492 = ({ const Value t147491[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_65557, undefined, t147491, uint32_t(1)); }); set(c2_65558, NM(49), t147492, SITE(98248)); t147492; });
(void)({ const Value t147493 = c2_65558; invoke(t147493, NM(143), SITE(98249), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_65569 = 0.0;
for (; (e_65569 < 2.0); (e_65569 = (e_65569 + 1.0))) {
(void)({ const Value t147495[] = {K_65554, Value(({ double t147496 = (num(get(q2_65555, NM(64), SITE(98250))) - 4.0); (t147496 + (e_65569 * 7.0)); })), Value((num(get(q2_65555, NM(88), SITE(98251))) - 0.4)), ({ Value t147497 = get(q2_65555, NM(92), SITE(98252)); add(t147497, Value(e_65569)); }), made(SHAPE(3), {TX(615), Value((truthy(e_65569) ? (-1.0) : 1.0))})}; call(G.farmer_2121, undefined, t147495, uint32_t(5)); });
} }
Value P14_65559 = ({ const Value t147498[] = {K_65554, ({ Value t147499 = get(T4_65556, NM(0), SITE(98253)); add(t147499, Value((1.2 * num(get(T4_65556, NM(200), SITE(98254)))))); }), get(T4_65556, NM(33), SITE(98255)), get(T4_65556, NM(200), SITE(98256)), get(T4_65556, NM(205), SITE(98257))}; call(G.pen5_2078, undefined, t147498, uint32_t(5)); });
(void)({ const Value t147500 = P14_65559; ({ const Value t147501[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t147502[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_65557, undefined, t147502, uint32_t(1)); })}; invoke(t147500, NM(461), SITE(98258), t147501, uint32_t(2)); }); });
(void)({ const Value t147503 = P14_65559; ({ const Value t147504[] = {({ const Value t147505[] = {get(q2_65555, NM(92), SITE(98259)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t147505, uint32_t(7)); }), ({ const Value t147506[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_65557, undefined, t147506, uint32_t(1)); })}; invoke(t147503, NM(211), SITE(98260), t147504, uint32_t(2)); }); });
return undefined;
}
// ksar 74545
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value K_66077 = c[0]; Value i_66078 = c[1]; Value T4_66079 = c[2]; 
const Value t148843 = T4_66079; needObject(t148843); Value r_66080 = get(t148843, NM(108), SITE(99052)); Value P14_66081 = ({ const Value t148844[] = {K_66077, T4_66079, ({ const Value t148845[] = {T4_66079}; call(G.flip_2189, undefined, t148845, uint32_t(1)); }), Value(2.0)}; call(G.P02_2186, undefined, t148844, uint32_t(4)); }); Value base9_66082 = ({ Value t148847 = G.MUD_2203; element(t148847, double(i32((num(({ const Value t148846[] = {Value(2.0)}; call(r_66080, undefined, t148846, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_66083 = less(get(T4_66079, NM(200), SITE(99053)), Value(2.4), 1);
for (Walk t148848(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t148848.next();) { Value a2_66084 = t148848.now();
(void)({ Value t148851 = ({ Value t148849 = get(i_66078, NM(64), SITE(99054)); add(t148849, Value((num(get(P14_66081, NM(96), SITE(99055))) * num(a2_66084)))); }); Value t148852 = add(get(i_66078, NM(88), SITE(99056)), Value(2.0)); double t148853 = (9.0 + (3.0 * num(({ const Value t148850[] = {add(a2_66084, Value(70.0))}; call(r_66080, undefined, t148850, uint32_t(1)); })))); double t148854 = double(i32(num(a2_66084)) & i32(7.0)); f2526(K_66077, TX(7622), t148851, t148852, Value(t148853), Value(t148854), get(T4_66079, NM(206), SITE(99057)), undefined, undefined); });
}
{ Box* y_66085 = box(Value(3.0));
for (bool t148855 = false;; t148855 = true) { if (t148855) { y_66085 = box(y_66085->v); (y_66085->v = Value((num(y_66085->v) - 1.0)));
 } if (!less(y_66085->v, Value(0.0), 3)) break;
{ Box* e_66086 = box(Value(0.0));
for (bool t148856 = false;; t148856 = true) { if (t148856) { e_66086 = box(e_66086->v); (e_66086->v = Value((num(e_66086->v) + 1.0)));
 } if (!({ Value t148857 = e_66086->v; less(t148857, Value((9.0 - num(y_66085->v))), 0); })) break;
{
double a2_66088 = ({ double t148860 = ({ double t148859 = ({ Value t148858 = e_66086->v; (num(t148858) - ((8.0 - num(y_66085->v)) / 2.0)); }); (t148859 * (7.4 - (0.3 * num(y_66085->v)))); }); (t148860 + (1.4 * num(f10735(1.0, i_66078, y_66085, e_66086)))); }); double w_66089 = (5.0 + (3.0 * num(f10735(2.0, i_66078, y_66085, e_66086)))); double b_66090 = (num(y_66085->v) * 3.0); bool tower5_66091 = less(f10735(3.0, i_66078, y_66085, e_66086), Value(0.3), 0); double h4_66092 = (tower5_66091 ? (9.0 + (4.0 * num(f10735(4.0, i_66078, y_66085, e_66086)))) : (4.6 + (3.0 * num(f10735(4.0, i_66078, y_66085, e_66086))))); Value col_66093 = ({ const Value t148861 = T4_66079; ({ const Value t148862[] = {({ const Value t148863 = K_66077; ({ const Value t148864[] = {base9_66082, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f10735(5.0, i_66078, y_66085, e_66086))))}; invoke(t148863, NM(199), SITE(99058), t148864, uint32_t(3)); }); })}; invoke(t148861, NM(206), SITE(99059), t148862, uint32_t(1)); }); }); double ww_66094 = (tower5_66091 ? 4.4 : w_66089); double t_66095 = (ww_66094 * 0.1);
(void)({ const Value t148865 = P14_66081; ({ const Value t148866[] = {listed({listed({Value(((a2_66088 - (ww_66094 / 2.0)) - t_66095)), Value((b_66090 - 1.0))}), listed({Value(((a2_66088 - (ww_66094 / 2.0)) + t_66095)), Value((b_66090 + h4_66092))}), listed({Value(((a2_66088 + (ww_66094 / 2.0)) - t_66095)), Value((b_66090 + h4_66092))}), listed({Value(((a2_66088 + (ww_66094 / 2.0)) + t_66095)), Value((b_66090 - 1.0))})}), col_66093}; invoke(t148865, NM(211), SITE(99060), t148866, uint32_t(2)); }); });
if (tower5_66091) {
{
for (Walk t148867(listed({Value((-1.0)), Value(1.0)})); t148867.next();) { Value d_66097 = t148867.now();
(void)({ const Value t148868 = P14_66081; ({ const Value t148869[] = {listed({listed({Value((a2_66088 + (num(d_66097) * ((ww_66094 / 2.0) - t_66095)))), Value((b_66090 + h4_66092))}), listed({Value((a2_66088 + (num(d_66097) * ((ww_66094 / 2.0) - t_66095)))), Value(((b_66090 + h4_66092) + 1.3))}), listed({Value((a2_66088 + (num(d_66097) * (((ww_66094 / 2.0) - t_66095) - 0.5)))), Value(((b_66090 + h4_66092) + 0.9))}), listed({Value((a2_66088 + (num(d_66097) * (((ww_66094 / 2.0) - t_66095) - 0.9)))), Value((b_66090 + h4_66092))})}), col_66093}; invoke(t148868, NM(211), SITE(99061), t148869, uint32_t(2)); }); });
}
if (big3_66083) {
{
Value l_66098 = Value(array());
{ double k_66099 = 0.0;
for (; (k_66099 < 4.0); (k_66099 = (k_66099 + 1.0))) {
(void)({ const Value t148871 = l_66098; ({ const Value t148872[] = {listed({listed({Value(((a2_66088 - (ww_66094 * 0.28)) + ((k_66099 * ww_66094) * 0.19))), Value(((b_66090 + h4_66092) - 1.0))}), listed({Value(((a2_66088 - (ww_66094 * 0.28)) + ((k_66099 * ww_66094) * 0.19))), Value(((b_66090 + h4_66092) - 2.4))})})}; invoke(t148871, NM(5), SITE(99062), t148872, uint32_t(1)); }); });
} }
(void)({ const Value t148873 = P14_66081; ({ const Value t148874[] = {l_66098, ({ const Value t148875[] = {K_66077, Value(0.34)}; call(G.shade6_2188, undefined, t148875, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_66079, NM(200), SITE(99063))))))}; invoke(t148873, NM(213), SITE(99064), t148874, uint32_t(3)); }); });
(void)({ const Value t148876 = P14_66081; ({ const Value t148877[] = {listed({listed({listed({Value((a2_66088 - (ww_66094 * 0.36))), Value(((b_66090 + h4_66092) - 0.5))}), listed({Value((a2_66088 + (ww_66094 * 0.36))), Value(((b_66090 + h4_66092) - 0.5))})}), listed({listed({Value((a2_66088 - (ww_66094 * 0.36))), Value(((b_66090 + h4_66092) - 2.9))}), listed({Value((a2_66088 + (ww_66094 * 0.36))), Value(((b_66090 + h4_66092) - 2.9))})})}), ({ const Value t148878[] = {K_66077, Value(0.22)}; call(G.shade6_2188, undefined, t148878, uint32_t(2)); }), Value(0.8)}; invoke(t148876, NM(213), SITE(99065), t148877, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t148879 = P14_66081; ({ const Value t148880[] = {Value((a2_66088 - 0.3)), Value((b_66090 + (h4_66092 * 0.5))), Value(0.6), Value(0.8), ({ const Value t148881[] = {K_66077, f10735(6.0, i_66078, y_66085, e_66086), G.OIL_2185}; call(G.pane3_2077, undefined, t148881, uint32_t(3)); })}; invoke(t148879, NM(212), SITE(99066), t148880, uint32_t(5)); }); });
if (less(f10735(7.0, i_66078, y_66085, e_66086), Value(0.5), 0)) {
(void)({ const Value t148882 = P14_66081; ({ const Value t148883[] = {Value((a2_66088 + (ww_66094 * 0.2))), Value((b_66090 + (h4_66092 * 0.62))), Value(0.5), Value(0.6), ({ const Value t148884[] = {K_66077, f10735(8.0, i_66078, y_66085, e_66086), G.OIL_2185}; call(G.pane3_2077, undefined, t148884, uint32_t(3)); })}; invoke(t148882, NM(212), SITE(99067), t148883, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t148885 = P14_66081; ({ const Value t148886[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t148887 = T4_66079; ({ const Value t148888[] = {base9_66082}; invoke(t148887, NM(206), SITE(99068), t148888, uint32_t(1)); }); })}; invoke(t148885, NM(211), SITE(99069), t148886, uint32_t(2)); }); });
(void)({ const Value t148889 = P14_66081; ({ const Value t148890[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t148891[] = {K_66077, Value(0.55)}; call(G.shade6_2188, undefined, t148891, uint32_t(2)); })}; invoke(t148889, NM(461), SITE(99070), t148890, uint32_t(2)); }); });
if (less(get(get(K_66077, NM(154), SITE(99071)), NM(189), SITE(99072)), Value(0.01), 1)) {
(void)({ const Value t148892[] = {K_66077, P14_66081, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2185, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t148892, uint32_t(6)); });
}
return undefined;
}
// pounding 75103
Value w10791(const Call& c) { Globals& G = *now_; (void)c;     Value K_66481 = c[0]; Value q2_66482 = c[1]; Value T4_66483 = c[2]; 
Value P14_66484 = ({ const Value t150119[] = {K_66481, get(T4_66483, NM(0), SITE(99829)), get(T4_66483, NM(33), SITE(99830)), get(T4_66483, NM(200), SITE(99831)), get(T4_66483, NM(205), SITE(99832))}; call(G.pen5_2078, undefined, t150119, uint32_t(5)); }); Value f3_66485 = get(T4_66483, NM(143), SITE(99833)); double w_66486 = (num(get(K_66481, NM(105), SITE(99834))) * 4.4);
(void)({ const Value t150120 = P14_66484; ({ const Value t150121[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t150122[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_66485, undefined, t150122, uint32_t(1)); })}; invoke(t150120, NM(211), SITE(99835), t150121, uint32_t(2)); }); });
for (Walk t150123(listed({Value((-1.0)), Value(1.0)})); t150123.next();) { Value d_66487 = t150123.now();
{
double u_66488 = ((std::sin((w_66486 + (less(d_66487, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t150124 = K_66481; ({ const Value t150125[] = {({ Value t150126 = get(q2_66482, NM(64), SITE(99836)); add(t150126, Value((num(d_66487) * 0.8))); }), get(q2_66482, NM(88), SITE(99837)), ({ Obj* t150127 = object(3); copyInto(t150127, ({ const Value t150128 = K_66481; ({ const Value t150129[] = {add(get(q2_66482, NM(92), SITE(99838)), d_66487)}; invoke(t150128, NM(330), SITE(99839), t150129, uint32_t(1)); }); })); t150127->put(NM(95), TX(615)); t150127->put(NM(96), Value((-num(d_66487)))); Value{t150127}; })}; invoke(t150124, NM(107), SITE(99840), t150125, uint32_t(3)); }); });
(void)({ const Value t150130 = P14_66484; ({ const Value t150131[] = {listed({listed({listed({Value((num(d_66487) * 0.1)), Value((0.5 + (0.5 * u_66488)))}), listed({Value((num(d_66487) * 0.26)), Value((1.9 + (0.5 * u_66488)))})})}), ({ const Value t150132[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_66485, undefined, t150132, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_66483, NM(200), SITE(99841))))))}; invoke(t150130, NM(213), SITE(99842), t150131, uint32_t(3)); }); });
Value c0_66489 = ({ const Value t150133[] = {({ Value t150134 = G.STRONG_1989; element(t150134, Jmod(double(i32(num(add(add(get(q2_66482, NM(92), SITE(99843)), d_66487), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_66485, undefined, t150133, uint32_t(1)); });
(void)({ const Value t150135 = P14_66484; ({ const Value t150136[] = {listed({listed({Value(((num(d_66487) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_66487) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_66487) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_66487) * 0.8) + 0.2)), Value(1.0)})}), c0_66489}; invoke(t150135, NM(211), SITE(99844), t150136, uint32_t(2)); }); });
}
}
(void)({ const Value t150137 = P14_66484; ({ const Value t150138[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t150139[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_66485, undefined, t150139, uint32_t(1)); })}; invoke(t150137, NM(211), SITE(99845), t150138, uint32_t(2)); }); });
{ double e_66490 = 0.0;
for (; (e_66490 < 3.0); (e_66490 = (e_66490 + 1.0))) {
(void)({ const Value t150141 = K_66481; ({ const Value t150142[] = {TX(1018), ({ Value t150143 = add(get(q2_66482, NM(64), SITE(99846)), Value(2.0)); add(t150143, Value((e_66490 * 0.7))); }), Value((num(get(q2_66482, NM(88), SITE(99847))) - 0.2)), made(SHAPE(1705), {Value((truthy(double(i32(e_66490) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t150144 = get(K_66481, NM(105), SITE(99848)); add(t150144, Value(e_66490)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t150145 = listed({TX(7638), TX(7639), TX(7490)}); element(t150145, e_66490); })})}; invoke(t150141, NM(926), SITE(99849), t150142, uint32_t(4)); }); });
} }
return undefined;
}
// byNorth 75287
Value w10828(const Call& c) { (void)c;     Value a2_66696 = c[0]; Value b_66697 = c[1]; Value t150501 = c[2]; if (t150501.undef()) t150501 = Value(1.0); Value most_66698 = t150501; 
return Value(function(w10829, "", 1, {a2_66696, b_66697, most_66698}, 2));
}
// cart 76563
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66769 = c[0]; Value x_66770 = c[1]; Value w_66771 = c[2]; Value q2_66772 = c[3]; 
const Value t150591 = S37_66769; needObject(t150591); Value P14_66773 = get(t150591, NM(614), SITE(100078)); Value mat5_66774 = get(t150591, NM(206), SITE(100079));
(void)({ const Value t150592 = P14_66773; ({ const Value t150593[] = {Value((num(x_66770) - (num(w_66771) / 2.0))), Value(0.5), w_66771, Value(0.62), ({ const Value t150594[] = {q2_66772}; call(mat5_66774, undefined, t150594, uint32_t(1)); })}; invoke(t150592, NM(212), SITE(100080), t150593, uint32_t(5)); }); });
if (truthy(get(S37_66769, NM(356), SITE(100081)))) {
(void)({ const Value t150595 = P14_66773; ({ const Value t150596[] = {listed({listed({listed({Value((num(x_66770) - (num(w_66771) / 2.0))), Value(0.8)}), listed({add(x_66770, Value((num(w_66771) / 2.0))), Value(0.8)})})}), ({ const Value t150597[] = {S37_66769, Value(0.2)}; call(G.K__2047, undefined, t150597, uint32_t(2)); }), Value(0.8)}; invoke(t150595, NM(213), SITE(100082), t150596, uint32_t(3)); }); });
}
for (Walk t150598(listed({Value((-0.32)), Value(0.32)})); t150598.next();) { Value a2_66775 = t150598.now();
{
(void)({ const Value t150599 = P14_66773; ({ const Value t150600[] = {add(x_66770, Value((num(a2_66775) * num(w_66771)))), Value(0.3), Value(0.3), get(S37_66769, NM(205), SITE(100083)), Value(false)}; invoke(t150599, NM(215), SITE(100084), t150600, uint32_t(5)); }); });
(void)({ const Value t150601 = P14_66773; ({ const Value t150602[] = {add(x_66770, Value((num(a2_66775) * num(w_66771)))), Value(0.3), Value(0.2), ({ const Value t150603[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_66774, undefined, t150603, uint32_t(1)); }), Value(false)}; invoke(t150601, NM(215), SITE(100085), t150602, uint32_t(5)); }); });
}
}
(void)({ const Value t150604 = P14_66773; ({ const Value t150605[] = {listed({listed({listed({add(x_66770, Value((num(w_66771) / 2.0))), Value(1.0)}), listed({add(add(x_66770, Value((num(w_66771) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_66769, NM(205), SITE(100086)), Value(1.4)}; invoke(t150604, NM(213), SITE(100087), t150605, uint32_t(3)); }); });
return undefined;
}
// function 76938
Value w10933(const Call& c) { (void)c;     Value __66961 = c[0]; Value e_66962 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_66962) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_66962) * 2.0))), Value(2.2)})});
}
// r 76984
Value f10937(double n3_66993, Value sd_66982, Box* f3_66988, Box* e_66989) { Globals& G = *now_; 
return ({ const Value t151318[] = {sd_66982, ({ double t151319 = (num(f3_66988->v) * 20.0); add(Value(t151319), e_66989->v); }), Value(n3_66993)}; call(G.hash_29, undefined, t151318, uint32_t(3)); });
}
// cinema 78762
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value K_67550 = c[0]; Value i_67551 = c[1]; Value T4_67552 = c[2]; 
Value P14_67553 = ({ const Value t152409[] = {K_67550, i_67551, T4_67552}; call(G.begin_2315, undefined, t152409, uint32_t(3)); }); Value mat5_67554 = ({ const Value t152410[] = {K_67550}; call(G.near6_2075, undefined, t152410, uint32_t(1)); }); const Value t152411 = K_67550; needObject(t152411); Value c2_67555 = get(t152411, NM(110), SITE(101107)); Value L2_67556 = get(t152411, NM(154), SITE(101108)); Value time_67557 = get(t152411, NM(105), SITE(101109)); Value col_67558 = ({ Value t152413 = G.NEON3_2073; element(t152413, ({ Value t152412 = G.TUBES_2310; element(t152412, Jmod(num(get(i_67551, NM(86), SITE(101110))), 3.0)); })); }); Value wall4_67559 = ({ const Value t152414[] = {({ Value t152415 = G.PASTEL_2308; element(t152415, Jmod(double(i32(num(get(i_67551, NM(86), SITE(101111)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_67554, undefined, t152414, uint32_t(1)); });
(void)({ const Value t152416 = P14_67553; ({ const Value t152417[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_67559}; invoke(t152416, NM(212), SITE(101112), t152417, uint32_t(5)); }); });
(void)({ const Value t152418 = P14_67553; ({ const Value t152419[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_67559}; invoke(t152418, NM(211), SITE(101113), t152419, uint32_t(2)); }); });
(void)({ const Value t152420 = P14_67553; ({ const Value t152421[] = {({ const Value t152422 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t152423[] = {Value(function(w11058, "", 1, {}, 2))}; invoke(t152422, NM(41), SITE(101114), t152423, uint32_t(1)); }); }), ({ const Value t152424[] = {({ Value t152425 = G.TRIM_2309; element(t152425, Jmod(num(get(i_67551, NM(86), SITE(101115))), 5.0)); })}; call(mat5_67554, undefined, t152424, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_67552, NM(200), SITE(101116))))))}; invoke(t152420, NM(213), SITE(101117), t152421, uint32_t(3)); }); });
(void)({ const Value t152426 = P14_67553; ({ const Value t152427[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t152428[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_67554, undefined, t152428, uint32_t(1)); })}; invoke(t152426, NM(211), SITE(101118), t152427, uint32_t(2)); }); });
Value t_67560 = listed({TX(38), TX(1603), TX(1604), TX(1603), TX(1877), TX(38), TX(6226)}); double n3_67561 = 7.0;
{ double e_67563 = 0.0;
for (; (e_67563 < n3_67561); (e_67563 = (e_67563 + 1.0))) {
(void)({ const Value t152430[] = {K_67550, P14_67553, element(t_67560, e_67563), Value(0.0), Value((16.9 - (e_67563 * 1.75))), Value(1.5), col_67558, Value((({ double t152431 = Jmod(std::floor((num(time_67557) * 3.0)), 24.0); (t152431 == e_67563); }) ? 0.5 : 1.0))}; call(G.neonText2_2081, undefined, t152430, uint32_t(8)); });
} }
(void)({ const Value t152432[] = {K_67550, P14_67553, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2073, NM(876), SITE(101119)), Value(1.4)}; call(G.tube4_2080, undefined, t152432, uint32_t(5)); });
(void)({ const Value t152433 = P14_67553; ({ const Value t152434[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t152435[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_67554, undefined, t152435, uint32_t(1)); })}; invoke(t152433, NM(212), SITE(101120), t152434, uint32_t(5)); }); });
(void)({ const Value t152438 = ({ const Value t152436 = K_67550; ({ const Value t152437[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L2_67556, NM(189), SITE(101121)))))}; invoke(t152436, NM(198), SITE(101122), t152437, uint32_t(2)); }); }); set(c2_67555, NM(49), t152438, SITE(101123)); t152438; });
(void)({ const Value t152439 = c2_67555; ({ const Value t152440[] = {({ const Value t152441 = P14_67553; ({ const Value t152442[] = {Value((-9.3))}; invoke(t152441, NM(90), SITE(101124), t152442, uint32_t(1)); }); }), ({ const Value t152443 = P14_67553; ({ const Value t152444[] = {Value(5.1)}; invoke(t152443, NM(207), SITE(101125), t152444, uint32_t(1)); }); }), Value((18.6 * num(get(T4_67552, NM(200), SITE(101126))))), Value((1.5 * num(get(T4_67552, NM(200), SITE(101127)))))}; invoke(t152439, NM(243), SITE(101128), t152440, uint32_t(4)); }); });
(void)({ const Value t152445 = P14_67553; ({ const Value t152446[] = {({ Value t152447 = listed({TX(7752), TX(7753), TX(7754)}); element(t152447, Jmod(num(get(i_67551, NM(86), SITE(101129))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t152448 = K_67550; ({ const Value t152449[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t152448, NM(198), SITE(101130), t152449, uint32_t(1)); }); })}; invoke(t152445, NM(60), SITE(101131), t152446, uint32_t(5)); }); });
(void)({ const Value t152450 = P14_67553; ({ const Value t152451[] = {TX(7755), Value(0.0), Value(3.62), Value(0.5), ({ const Value t152452 = K_67550; ({ const Value t152453[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t152452, NM(198), SITE(101132), t152453, uint32_t(1)); }); })}; invoke(t152450, NM(60), SITE(101133), t152451, uint32_t(5)); }); });
(void)({ const Value t152454[] = {K_67550, P14_67553, ({ const Value t152455 = global(NM(136), SITE(101134)); ({ const Value t152456[] = {made(SHAPE(10), {Value(20.0)}), Value(function(w11059, "", 2, {}, 2))}; invoke(t152455, NM(80), SITE(101135), t152456, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_67557) * 6.0))))), Value(0.5)}; call(G.lampRow_2128, undefined, t152454, uint32_t(6)); });
(void)({ const Value t152457 = P14_67553; ({ const Value t152458[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t152459 = K_67550; ({ const Value t152460[] = {({ const Value t152461 = K_67550; ({ const Value t152462[] = {({ const Value t152463 = L2_67556; ({ const Value t152464[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t152463, NM(237), SITE(101136), t152464, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L2_67556, NM(189), SITE(101137)))))}; invoke(t152461, NM(199), SITE(101138), t152462, uint32_t(3)); }); })}; invoke(t152459, NM(198), SITE(101139), t152460, uint32_t(1)); }); })}; invoke(t152457, NM(212), SITE(101140), t152458, uint32_t(5)); }); });
(void)({ const Value t152465 = P14_67553; ({ const Value t152466[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t152467[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_67554, undefined, t152467, uint32_t(1)); })}; invoke(t152465, NM(212), SITE(101141), t152466, uint32_t(5)); }); });
{ double e_67566 = 0.0;
for (; (e_67566 < 4.0); (e_67566 = (e_67566 + 1.0))) {
(void)({ const Value t152469 = K_67550; ({ const Value t152470[] = {Value(({ double t152471 = (num(get(i_67551, NM(64), SITE(101142))) - 5.4); (t152471 + (e_67566 * 1.1)); })), Value((num(get(i_67551, NM(88), SITE(101143))) - 1.6)), ({ Obj* t152472 = object(2); copyInto(t152472, ({ const Value t152473 = K_67550; ({ const Value t152474[] = {Value(({ double t152475 = Jmod(num(get(i_67551, NM(86), SITE(101144))), 91.0); (t152475 + e_67566); }))}; invoke(t152473, NM(330), SITE(101145), t152474, uint32_t(1)); }); })); t152472->put(NM(96), Value(1.0)); Value{t152472}; })}; invoke(t152469, NM(107), SITE(101146), t152470, uint32_t(3)); }); });
} }
(void)({ const Value t152476[] = {K_67550, i_67551, Value((num(get(i_67551, NM(88), SITE(101147))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(7756), Value(1.0)})})}; call(G.cars4_2318, undefined, t152476, uint32_t(4)); });
return undefined;
}
// deerherd 79772
Value w11152(const Call& c) { (void)c;     Value K_68269 = c[0]; Value q2_68270 = c[1]; Value T4_68271 = c[2]; 
{ double j_68272 = 0.0;
for (; (j_68272 < 3.0); (j_68272 = (j_68272 + 1.0))) {
(void)({ const Value t154805 = K_68269; ({ const Value t154806[] = {TX(1809), ({ Value t154807 = get(q2_68270, NM(64), SITE(102591)); add(t154807, Value((j_68272 * 4.0))); }), ({ Value t154808 = get(q2_68270, NM(88), SITE(102592)); add(t154808, Value((j_68272 * 2.0))); }), made(SHAPE(1726), {Value((less(({ const Value t154809 = T4_68271; ({ const Value t154810[] = {Value((4.0 + j_68272))}; invoke(t154809, NM(108), SITE(102593), t154810, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t154811 = (num(get(K_68269, NM(105), SITE(102594))) * 0.3); (t154811 + (j_68272 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(7834)})}; invoke(t154805, NM(926), SITE(102595), t154806, uint32_t(4)); }); });
} }
return undefined;
}
// function 80137
Value w11176(const Call& c) { (void)c;   const Value g_68412 = c.fn->held_()[0];   
return call(g_68412, undefined, nullptr, uint32_t(0));
}
// low5 80363
Value w11201(const Call& c) { Globals& G = *now_; (void)c;     Value w_68526 = c[0]; Value X_68527 = c[1]; 
if (!truthy(({ Value t155503; t155503 = ({ const Value t155504 = w_68526; if (t155504.none()) goto L155502; get(t155504, NM(73), SITE(103071)); }); L155502: t155503; }))) {
return Value(0.0);
}
Value m3_68528 = ({ const Value t155505 = G.LOW6_2395; ({ const Value t155506[] = {w_68526}; invoke(t155505, NM(159), SITE(103072), t155506, uint32_t(1)); }); });
if (!truthy(m3_68528)) {
(void)({ const Value t155507 = G.LOW6_2395; ({ const Value t155508[] = {w_68526, (m3_68528 = construct(global(NM(375), SITE(103073)), nullptr, uint32_t(0)))}; invoke(t155507, NM(162), SITE(103074), t155508, uint32_t(2)); }); });
}
double k_68529 = std::floor((num(X_68527) / 2000.0));
Value l_68530 = ({ const Value t155509 = m3_68528; ({ const Value t155510[] = {Value(k_68529)}; invoke(t155509, NM(159), SITE(103075), t155510, uint32_t(1)); }); });
if (!truthy(l_68530)) {
{
if (less(get(m3_68528, NM(160), SITE(103076)), Value(60.0), 1)) {
(void)({ const Value t155511 = m3_68528; invoke(t155511, NM(161), SITE(103077), nullptr, uint32_t(0)); });
}
(void)({ const Value t155512 = m3_68528; ({ const Value t155513[] = {Value(k_68529), (l_68530 = ({ const Value t155518 = ({ const Value t155516 = ({ const Value t155514 = w_68526; ({ const Value t155515[] = {Value(((k_68529 * 2000.0) - 300.0)), Value(((k_68529 * 2000.0) + 2300.0)), TX(165)}; invoke(t155514, NM(73), SITE(103078), t155515, uint32_t(3)); }); }); ({ const Value t155517[] = {Value(function(w11202, "", 1, {}, 2))}; invoke(t155516, NM(4), SITE(103079), t155517, uint32_t(1)); }); }); ({ const Value t155519[] = {Value(function(w11203, "", 1, {}, 2))}; invoke(t155518, NM(41), SITE(103080), t155519, uint32_t(1)); }); }))}; invoke(t155512, NM(162), SITE(103081), t155513, uint32_t(2)); }); });
}
}
double o_68531 = 0.0;
for (Walk t155520(l_68530); t155520.next();) { const Value t155521 = listOf(t155520.now()); Value s2_68534 = element(t155521, 0.0); Value W8_68535 = element(t155521, 1.0);
(void)(o_68531 = ({ double t155523 = o_68531; Jmax(t155523, (1.0 - num(({ const Value t155522[] = {Value(std::fabs((num(X_68527) - num(s2_68534)))), W8_68535, add(W8_68535, Value(55.0))}; call(G.ease_28, undefined, t155522, uint32_t(3)); })))); }));
}
return Value(o_68531);
}
// function 81339
Value w11252(const Call& c) { (void)c;   const Value K_68862 = c.fn->held_()[0]; const Value i_68863 = c.fn->held_()[1];  Value X_68878 = c[0]; 
return ({ const Value t156544 = get(K_68862, NM(63), SITE(103596)); ({ const Value t156545[] = {X_68878, get(i_68863, NM(88), SITE(103597))}; invoke(t156544, NM(6), SITE(103598), t156545, uint32_t(2)); }); });
}
// trainingtrack 81459
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value K_68940 = c[0]; Value i_68941 = c[1]; Value T4_68942 = c[2]; 
Value P14_68943 = ({ const Value t156768[] = {K_68940, T4_68942}; call(G.P04_2379, undefined, t156768, uint32_t(2)); }); const Value t156769 = T4_68942; needObject(t156769); Value mat5_68944 = get(t156769, NM(206), SITE(103712)); Value r_68945 = get(t156769, NM(108), SITE(103713));
(void)({ const Value t156770 = P14_68943; ({ const Value t156771[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t156772[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_68944, undefined, t156772, uint32_t(1)); }), Value(false)}; invoke(t156770, NM(211), SITE(103714), t156771, uint32_t(3)); }); });
Value w_68946 = ({ const Value t156773[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_68944, undefined, t156773, uint32_t(1)); });
(void)({ const Value t156774 = P14_68943; ({ const Value t156775[] = {({ Arr* t156776 = array(2); t156776->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t156776, ({ const Value t156777[] = {P14_68943, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2419, undefined, t156777, uint32_t(6)); })); Value{t156776}; }), w_68946, Value(1.1)}; invoke(t156774, NM(213), SITE(103715), t156775, uint32_t(3)); }); });
{ double e_68948 = 0.0;
for (; (e_68948 < 5.0); (e_68948 = (e_68948 + 1.0))) {
{
double x_68949 = ((-80.0) + (e_68948 * 40.0));
(void)({ const Value t156779 = P14_68943; ({ const Value t156780[] = {Value((x_68949 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_68946}; invoke(t156779, NM(212), SITE(103716), t156780, uint32_t(5)); }); });
(void)({ const Value t156781 = P14_68943; ({ const Value t156782[] = {Value((x_68949 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t156783[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_68944, undefined, t156783, uint32_t(1)); }), Value(false)}; invoke(t156781, NM(212), SITE(103717), t156782, uint32_t(6)); }); });
(void)({ const Value t156784 = P14_68943; ({ const Value t156785[] = {Value((x_68949 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t156786[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_68944, undefined, t156786, uint32_t(1)); }), Value(false)}; invoke(t156784, NM(212), SITE(103718), t156785, uint32_t(6)); }); });
}
} }
(void)({ const Value t156787 = P14_68943; ({ const Value t156788[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t156789[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_68944, undefined, t156789, uint32_t(1)); })}; invoke(t156787, NM(212), SITE(103719), t156788, uint32_t(5)); }); });
(void)({ const Value t156790 = P14_68943; ({ const Value t156791[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_68946, Value(1.3)}; invoke(t156790, NM(213), SITE(103720), t156791, uint32_t(3)); }); });
(void)({ const Value t156792 = P14_68943; ({ const Value t156793[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t156794[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_68944, undefined, t156794, uint32_t(1)); })}; invoke(t156792, NM(211), SITE(103721), t156793, uint32_t(2)); }); });
{ double e_68950 = 0.0;
for (; (e_68950 < 3.0); (e_68950 = (e_68950 + 1.0))) {
(void)({ const Value t156796[] = {K_68940, P14_68943, Value(((-12.4) + (e_68950 * 2.6))), Value(5.4), ({ const Value t156797[] = {({ Value t156799 = G.SHADE_2311; element(t156799, Jmod(num(({ Value t156798 = get(i_68941, NM(86), SITE(103722)); add(t156798, Value(e_68950)); })), 6.0)); })}; call(mat5_68944, undefined, t156797, uint32_t(1)); }), ({ const Value t156800[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_68944, undefined, t156800, uint32_t(1)); }), Value(0.0)}; call(G.body_2389, undefined, t156796, uint32_t(7)); });
} }
bool early2_68947 = (less(get(get(K_68940, NM(103), SITE(103723)), NM(104), SITE(103724)), Value(6.0), 1) && less(get(get(K_68940, NM(103), SITE(103725)), NM(104), SITE(103726)), Value(12.5), 0));
if ((early2_68947 || (less(get(get(K_68940, NM(103), SITE(103727)), NM(104), SITE(103728)), Value(17.0), 0) && less(get(get(K_68940, NM(103), SITE(103729)), NM(104), SITE(103730)), Value(14.0), 1)))) {
{
Value t_68951 = ({ Value t156802 = get(K_68940, NM(105), SITE(103731)); add(t156802, Value((num(({ const Value t156801[] = {Value(1.0)}; call(r_68945, undefined, t156801, uint32_t(1)); })) * 50.0))); });
{ double e_68952 = 2.0;
for (; (e_68952 >= 0.0); (e_68952 = (e_68952 - 1.0))) {
{
const Value t156805 = listOf(({ const Value t156804[] = {Value((num(t_68951) - (e_68952 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_1874, undefined, t156804, uint32_t(4)); })); Value u_68953 = element(t156805, 0.0); Value off3_68954 = element(t156805, 1.0); Value h4_68955 = element(t156805, 2.0);
(void)({ Value t156810 = add(get(i_68941, NM(64), SITE(103732)), u_68953); double t156811 = ({ double t156807 = ({ double t156806 = (num(get(i_68941, NM(88), SITE(103733))) - 3.0); (t156806 - (e_68952 * 1.1)); }); (t156807 + (num(off3_68954) * 0.4)); }); Value t156812 = ({ Value t156808 = get(i_68941, NM(86), SITE(103734)); add(t156808, Value(e_68952)); }); double t156813 = (less(h4_68955, Value(0.0), 0) ? (-1.0) : 1.0); f2897(K_68940, t156810, Value(t156811), t156812, t156813, ({ double t156809 = ((num(t_68951) * 12.0) * 0.55); (t156809 + e_68952); }), T4_68942, true); });
}
} }
}
}
(void)({ const Value t156814 = P14_68943; ({ const Value t156815[] = {({ Arr* t156816 = array(2); t156816->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t156816, ({ const Value t156817[] = {P14_68943, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2419, undefined, t156817, uint32_t(6)); })); Value{t156816}; }), w_68946, Value(1.1)}; invoke(t156814, NM(213), SITE(103735), t156815, uint32_t(3)); }); });
return undefined;
}
// function 81657
Value w11287(const Call& c) { (void)c;   const double x02_69094 = num(c.fn->held_()[0]);  Value __69116 = c[0]; Value e_69117 = c[1]; 
return Value((num(add(Value(std::ceil((x02_69094 / 45.0))), e_69117)) * 45.0));
}
// S0 82100
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value K_69412 = c[0]; Value T4_69413 = c[1]; Value t158359 = c[2]; if (t158359.undef()) t158359 = Value(1.0); Value dir_69414 = t158359; 
(void)({ const double t158360 = 0.9; set(get(K_69412, NM(110), SITE(104557)), NM(144), Value(t158360), SITE(104558)); t158360; });
return ({ const Value t158361[] = {K_69412, get(T4_69413, NM(0), SITE(104559)), get(T4_69413, NM(33), SITE(104560)), get(T4_69413, NM(200), SITE(104561)), get(T4_69413, NM(205), SITE(104562)), dir_69414}; call(G.pen5_2078, undefined, t158361, uint32_t(6)); });
}
// function 83336
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value e_69876 = c[0]; 
return ({ const Value t159445 = ({ const Value t159444[] = {e_69876}; call(G.night6_2455, undefined, t159444, uint32_t(1)); }); !truthy(t159445) ? t159445 : Value(less(get(get(e_69876, NM(102), SITE(105194)), NM(83), SITE(105195)), Value(0.05), 0)); });
}
// hallAt 84069
Value w11495(const Call& c) { Globals& G = *now_; (void)c;     Value w_70018 = c[0]; Value s2_70019 = c[1]; 
return ({ const Value t159652 = ({ Value t159647; t159647 = ({ const Value t159650 = ({ const Value t159649 = ({ const Value t159648[] = {w_70018, s2_70019}; call(G.underAt_2501, undefined, t159648, uint32_t(2)); }); if (t159649.none()) goto L159646; get(t159649, NM(1315), SITE(105384)); }); ({ const Value t159651[] = {Value(function(w11496, "", 1, {s2_70019}, 2))}; invoke(t159650, NM(332), SITE(105385), t159651, uint32_t(1)); }); }); L159646: t159647; }); truthy(t159652) ? t159652 : null; });
}
// bed 84859
Value w11591(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70559 = c[0]; Value w_70560 = c[1]; Value h4_70561 = c[2]; Value sd_70562 = c[3]; 
(void)({ const Value t160673 = B12_70559; ({ const Value t160674[] = {Value(((-num(w_70560)) / 2.0)), Value(0.0), w_70560, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t160673, NM(212), SITE(105849), t160674, uint32_t(5)); }); });
{ double i_70563 = 0.0;
for (; ({ double t160676 = i_70563; (t160676 < ((num(w_70560) / 0.5) - 0.5)); }); (i_70563 = (i_70563 + 1.0))) {
{
double x_70564 = ({ double t160677 = (((-num(w_70560)) / 2.0) + 0.3); (t160677 + (i_70563 * 0.5)); }); double k_70565 = Jmod(num(sd_70562), 4.0);
if ((k_70565 == 0.0)) {
{
(void)({ const Value t160678 = B12_70559; ({ const Value t160679[] = {Value(x_70564), Value(0.44), Value(0.2), element(G.LEAFS_2525, 1.0)}; invoke(t160678, NM(215), SITE(105850), t160679, uint32_t(4)); }); });
(void)({ const Value t160680 = B12_70559; ({ const Value t160681[] = {Value(x_70564), Value(0.5), Value(0.12), element(G.LEAFS_2525, 3.0)}; invoke(t160680, NM(215), SITE(105851), t160681, uint32_t(4)); }); });
}
} else {
if ((k_70565 == 1.0)) {
{
(void)({ const Value t160682 = B12_70559; ({ const Value t160683[] = {listed({listed({Value(x_70564), Value(0.3)}), listed({Value(x_70564), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t160682, NM(204), SITE(105852), t160683, uint32_t(3)); }); });
(void)({ const Value t160684 = B12_70559; ({ const Value t160685[] = {Value((x_70564 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_70562, Value(i_70563)), Value(1.0)}; invoke(t160684, NM(25), SITE(105853), t160685, uint32_t(6)); }); });
(void)({ const Value t160686 = B12_70559; ({ const Value t160687[] = {Value((x_70564 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t160686, NM(215), SITE(105854), t160687, uint32_t(4)); }); });
(void)({ const Value t160688 = B12_70559; ({ const Value t160689[] = {Value((x_70564 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t160688, NM(215), SITE(105855), t160689, uint32_t(4)); }); });
}
} else {
if ((k_70565 == 2.0)) {
{
(void)({ const Value t160690 = B12_70559; ({ const Value t160691[] = {listed({listed({Value(x_70564), Value(0.3)}), listed({Value((x_70564 - 0.12)), Value(0.75)})}), element(G.LEAFS_2525, 3.0), Value(0.06)}; invoke(t160690, NM(204), SITE(105856), t160691, uint32_t(3)); }); });
(void)({ const Value t160692 = B12_70559; ({ const Value t160693[] = {listed({listed({Value(x_70564), Value(0.3)}), listed({Value((x_70564 + 0.12)), Value(0.8)})}), element(G.LEAFS_2525, 3.0), Value(0.06)}; invoke(t160692, NM(204), SITE(105857), t160693, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t160694 = B12_70559; ({ const Value t160695[] = {Value(x_70564), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t160694, NM(215), SITE(105858), t160695, uint32_t(4)); }); });
(void)({ const Value t160696 = B12_70559; ({ const Value t160697[] = {Value((x_70564 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2525, 0.0)}; invoke(t160696, NM(215), SITE(105859), t160697, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// class 85167
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70727 = c[0]; 
if ((!truthy(get(E2_70727, NM(231), SITE(106122))) || less(get(E2_70727, NM(903), SITE(106123)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t161138 = E2_70727; ({ const Value t161139[] = {Value(1.0), Value((-2.2)), made(SHAPE(1746), {TX(459), Value(1.0), Value(0.0)})}; invoke(t161138, NM(889), SITE(106124), t161139, uint32_t(3)); }); });
{ double k_70728 = 0.0;
for (; (k_70728 < 6.0); (k_70728 = (k_70728 + 1.0))) {
(void)({ const Value t161141[] = {E2_70727, Value((2.0 + k_70728)), Value(((-0.8) + (k_70728 * 0.62))), made(SHAPE(1756), {({ Value t161142 = listed({TX(50), TX(780), TX(48), TX(50), TX(780), TX(910)}); element(t161142, k_70728); }), Value((-1.0)), TX(827)})}; call(G.kid2_2565, undefined, t161141, uint32_t(4)); });
} }
return undefined;
}
// lookOf5 85946
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K_70924 = c[0]; Value Q_70925 = c[1]; 
return ({ const Value t161557 = Q_70925; Value t161556 = get(t161557, NM(70), SITE(106426)); if (!truthy(t161556)) { t161556 = ({ ({ const Value t161562 = (truthy(get(Q_70925, NM(766), SITE(106437))) ? ({ const Value t161558[] = {get(K_70924, NM(101), SITE(106428)), get(Q_70925, NM(766), SITE(106429))}; call(G.charOf_2542, undefined, t161558, uint32_t(2)); }) : ({ const Value t161559[] = {get(K_70924, NM(101), SITE(106430)), ({ const Value t161560[] = {get(K_70924, NM(101), SITE(106431)), Value((num(({ Value t161561 = get(get(Q_70925, NM(167), SITE(106432)), NM(75), SITE(106433)); add(t161561, get(get(Q_70925, NM(167), SITE(106434)), NM(76), SITE(106435))); })) / 2.0))}; call(G.underAt_2501, undefined, t161560, uint32_t(2)); }), get(Q_70925, NM(167), SITE(106436))}; call(G.charHall_2543, undefined, t161559, uint32_t(3)); })); set(Q_70925, NM(1134), t161562, SITE(106438)); t161562; }); (({ Obj* t161563 = object(2); copyInto(t161563, ({ Value t161564 = G.LOOKS2_2607; element(t161564, get(Q_70925, NM(9), SITE(106439))); })); copyInto(t161563, ({ Value t161565 = G.SQUARE2_2567; element(t161565, get(Q_70925, NM(1134), SITE(106440))); })); Value{t161563}; })); }); set(t161557, NM(70), t161556, SITE(106427)); } t161556; });
}
// PX 88245
Value w11773(const Call& c) { (void)c;   const Value X_71188 = c.fn->held_()[0]; const Value S37_71187 = c.fn->held_()[1];  Value x_71190 = c[0]; 
return Value(((num(x_71190) - num(X_71188)) * num(S37_71187)));
}
// rock 88877
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value K_71497 = c[0]; Value i_71498 = c[1]; Value B12_71499 = c[2]; Value T4_71500 = c[3]; Value P14_71501 = c[4]; Value mat5_71502 = c[5]; 
(void)(K_71497 = ({ Obj* t163033 = object(2); copyInto(t163033, K_71497); t163033->put(NM(154), ({ const Value t163034[] = {get(K_71497, NM(154), SITE(107284)), Value(0.8)}; call(G.bright_2700, undefined, t163034, uint32_t(2)); })); Value{t163033}; }));
const Value t163035 = K_71497; needObject(t163035); Value L2_71503 = get(t163035, NM(154), SITE(107285)); Value c2_71504 = get(t163035, NM(110), SITE(107286)); Value sd_71505 = ({ const Value t163036 = get(i_71498, NM(86), SITE(107287)); truthy(t163036) ? t163036 : Value(1.0); }); Value ROCK3_71506 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_71507 = (-13.0);
for (; (e_71507 <= 13.0); (e_71507 = (e_71507 + 1.0))) {
{
double x_71508 = ({ double t163039 = (e_71507 * 1.45); (t163039 + (0.3 * num(({ const Value t163038[] = {sd_71505, Value(e_71507), Value(1.0)}; call(G.hash_29, undefined, t163038, uint32_t(3)); })))); }); double w_71509 = 1.5; double h4_71510 = ({ double t163041 = (6.4 + (2.4 * num(({ const Value t163040[] = {sd_71505, Value(e_71507)}; call(G.hash_29, undefined, t163040, uint32_t(2)); })))); (t163041 + (2.2 * (1.0 - (std::fabs(e_71507) / 14.0)))); }); double v_71511 = (0.82 + (0.3 * num(({ const Value t163042[] = {sd_71505, Value(e_71507), Value(2.0)}; call(G.hash_29, undefined, t163042, uint32_t(3)); }))));
(void)({ const Value t163043 = P14_71501; ({ const Value t163044[] = {listed({listed({Value((x_71508 - (w_71509 / 2.0))), Value(0.0)}), listed({Value((x_71508 - (w_71509 / 2.0))), Value((h4_71510 - 0.3))}), listed({Value((x_71508 - 0.2)), Value(h4_71510)}), listed({Value((x_71508 + (w_71509 / 2.0))), Value((h4_71510 - 0.24))}), listed({Value((x_71508 + (w_71509 / 2.0))), Value(0.0)})}), ({ const Value t163045[] = {({ const Value t163046 = ROCK3_71506; ({ const Value t163047[] = {Value(function(w11825, "", 1, {Value(v_71511)}, 2))}; invoke(t163046, NM(41), SITE(107288), t163047, uint32_t(1)); }); })}; call(mat5_71502, undefined, t163045, uint32_t(1)); })}; invoke(t163043, NM(211), SITE(107289), t163044, uint32_t(2)); }); });
(void)({ const Value t163048 = P14_71501; ({ const Value t163049[] = {listed({listed({listed({Value((x_71508 + 0.22)), Value(0.0)}), listed({Value((x_71508 + 0.22)), Value((h4_71510 - 0.1))})})}), null, Value(0.4)}; invoke(t163048, NM(213), SITE(107290), t163049, uint32_t(3)); }); });
}
} }
(void)({ const Value t163050[] = {K_71497, P14_71501, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_71505, mat5_71502, Value(40.0)}; call(G.leaves_2706, undefined, t163050, uint32_t(9)); });
for (Walk t163051(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t163051.next();) { Value x_71513 = t163051.now();
(void)({ const Value t163052[] = {K_71497, P14_71501, x_71513, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t163053[] = {sd_71505, Value(double(i32(num(x_71513)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t163053, uint32_t(3)); }))))), add(add(sd_71505, Value(double(i32(num(x_71513)) | i32(0.0)))), Value(40.0)), mat5_71502}; call(G.vine_2707, undefined, t163052, uint32_t(7)); });
}
(void)({ const Value t163054 = P14_71501; ({ const Value t163055[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t163056[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_71502, undefined, t163056, uint32_t(1)); })}; invoke(t163054, NM(212), SITE(107291), t163055, uint32_t(5)); }); });
(void)({ const Value t163057 = P14_71501; ({ const Value t163058[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t163059[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_71502, undefined, t163059, uint32_t(1)); })}; invoke(t163057, NM(212), SITE(107292), t163058, uint32_t(5)); }); });
(void)({ const Value t163060 = T4_71500; ({ const Value t163061[] = {B12_71499}; invoke(t163060, NM(398), SITE(107293), t163061, uint32_t(1)); }); });
(void)({ const Value t163062 = P14_71501; ({ const Value t163063[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t163064[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_71502, undefined, t163064, uint32_t(1)); })}; invoke(t163062, NM(212), SITE(107294), t163063, uint32_t(5)); }); });
(void)({ const Value t163069 = ({ const Value t163065 = K_71497; ({ const Value t163066[] = {({ const Value t163067 = get(T4_71500, NM(846), SITE(107295)); ({ const Value t163068[] = {Value(function(w11826, "", 1, {}, 2))}; invoke(t163067, NM(41), SITE(107296), t163068, uint32_t(1)); }); }), Value(0.85)}; invoke(t163065, NM(198), SITE(107297), t163066, uint32_t(2)); }); }); set(c2_71504, NM(49), t163069, SITE(107298)); t163069; });
(void)({ const Value t163070 = c2_71504; ({ const Value t163071[] = {({ const Value t163072 = P14_71501; ({ const Value t163073[] = {Value((-9.4))}; invoke(t163072, NM(90), SITE(107299), t163073, uint32_t(1)); }); }), ({ const Value t163074 = P14_71501; ({ const Value t163075[] = {Value(3.4)}; invoke(t163074, NM(207), SITE(107300), t163075, uint32_t(1)); }); }), Value((19.2 * num(get(P14_71501, NM(200), SITE(107301))))), Value(Jmax(1.2, (0.07 * num(get(P14_71501, NM(200), SITE(107302))))))}; invoke(t163070, NM(243), SITE(107303), t163071, uint32_t(4)); }); });
(void)({ const Value t163076[] = {K_71497, ({ const Value t163077 = P14_71501; ({ const Value t163078[] = {Value(0.0)}; invoke(t163077, NM(90), SITE(107304), t163078, uint32_t(1)); }); }), ({ const Value t163079 = P14_71501; ({ const Value t163080[] = {Value(3.3)}; invoke(t163079, NM(207), SITE(107305), t163080, uint32_t(1)); }); }), Value((7.0 * num(get(P14_71501, NM(200), SITE(107306))))), get(T4_71500, NM(846), SITE(107307)), Value(0.12)}; call(G.glow2_2079, undefined, t163076, uint32_t(6)); });
(void)({ const Value t163081[] = {K_71497, P14_71501, ({ const Value t163082[] = {i_71498, get(G.NAMES7_2703, NM(315), SITE(107308))}; call(G.pickOf_2702, undefined, t163082, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t163083[] = {i_71498, listed({G.AMBER2_2695, G.ROSE2_2697, G.CYAN_2694}), Value(2.0)}; call(G.pickOf_2702, undefined, t163083, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2081, undefined, t163081, uint32_t(8)); });
(void)({ const Value t163084[] = {K_71497, P14_71501, TX(8055), Value(6.0), Value(3.8), Value(0.5), G.MINT_2696}; call(G.neonText2_2081, undefined, t163084, uint32_t(7)); });
(void)({ const Value t163085 = P14_71501; ({ const Value t163086[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t163087[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_71502, undefined, t163087, uint32_t(1)); }), Value((0.16 * num(get(P14_71501, NM(200), SITE(107309)))))}; invoke(t163085, NM(213), SITE(107310), t163086, uint32_t(3)); }); });
(void)({ const Value t163088 = P14_71501; ({ const Value t163089[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t163090[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_71502, undefined, t163090, uint32_t(1)); }), Value((0.1 * num(get(P14_71501, NM(200), SITE(107311)))))}; invoke(t163088, NM(213), SITE(107312), t163089, uint32_t(3)); }); });
{
double x_71515 = (-13.2);
{ double e_71516 = 0.0;
for (; (e_71516 < 3.0); (e_71516 = (e_71516 + 1.0))) {
{
Value u_71517 = ({ Value t163092 = get(K_71497, NM(105), SITE(107313)); f47(t163092, 0.55, e_71516, Value(3.0), undefined); });
(void)({ const Value t163095 = ({ const Value t163093 = K_71497; ({ const Value t163094[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_71517))))}; invoke(t163093, NM(198), SITE(107314), t163094, uint32_t(2)); }); }); set(c2_71504, NM(49), t163095, SITE(107315)); t163095; });
(void)({ const Value t163096 = c2_71504; ({ const Value t163097[] = {({ const Value t163098 = P14_71501; ({ const Value t163099[] = {Value(((x_71515 - 0.1) + (e_71516 * 0.1)))}; invoke(t163098, NM(90), SITE(107316), t163099, uint32_t(1)); }); }), ({ const Value t163100 = P14_71501; ({ const Value t163101[] = {Value((4.0 - (3.4 * num(u_71517))))}; invoke(t163100, NM(207), SITE(107317), t163101, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_71501, NM(200), SITE(107318)))))), Value((0.7 * num(get(P14_71501, NM(200), SITE(107319)))))}; invoke(t163096, NM(243), SITE(107320), t163097, uint32_t(4)); }); });
}
} }
(void)({ const Value t163104 = ({ const Value t163102 = K_71497; ({ const Value t163103[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t163102, NM(198), SITE(107321), t163103, uint32_t(2)); }); }); set(c2_71504, NM(49), t163104, SITE(107322)); t163104; });
(void)({ const Value t163105 = c2_71504; ({ const Value t163106[] = {({ const Value t163107 = P14_71501; ({ const Value t163108[] = {Value((x_71515 - 0.22))}; invoke(t163107, NM(90), SITE(107323), t163108, uint32_t(1)); }); }), ({ const Value t163109 = P14_71501; ({ const Value t163110[] = {Value(4.1)}; invoke(t163109, NM(207), SITE(107324), t163110, uint32_t(1)); }); }), Value((0.44 * num(get(P14_71501, NM(200), SITE(107325))))), Value((3.5 * num(get(P14_71501, NM(200), SITE(107326)))))}; invoke(t163105, NM(243), SITE(107327), t163106, uint32_t(4)); }); });
(void)({ const Value t163111 = P14_71501; ({ const Value t163112[] = {Value((x_71515 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t163113[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_71502, undefined, t163113, uint32_t(1)); })}; invoke(t163111, NM(212), SITE(107328), t163112, uint32_t(5)); }); });
(void)({ const Value t163114 = P14_71501; ({ const Value t163115[] = {Value((x_71515 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t163116 = K_71497; ({ const Value t163117[] = {({ const Value t163118 = K_71497; ({ const Value t163119[] = {({ const Value t163120 = T4_71500; ({ const Value t163121[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t163120, NM(614), SITE(107329), t163121, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L2_71503, NM(189), SITE(107330)))))}; invoke(t163118, NM(199), SITE(107331), t163119, uint32_t(3)); }); })}; invoke(t163116, NM(198), SITE(107332), t163117, uint32_t(1)); }); }), Value(false)}; invoke(t163114, NM(212), SITE(107333), t163115, uint32_t(6)); }); });
(void)({ const Value t163122[] = {K_71497, P14_71501, Value((x_71515 - 2.4)), Value((x_71515 - 1.3)), Value(0.1), Value(0.6), sd_71505, mat5_71502, Value(5.0)}; call(G.leaves_2706, undefined, t163122, uint32_t(9)); });
(void)({ const Value t163123[] = {K_71497, P14_71501, Value((x_71515 + 1.4)), Value((x_71515 + 2.2)), Value(0.1), Value(0.5), add(sd_71505, Value(1.0)), mat5_71502, Value(4.0)}; call(G.leaves_2706, undefined, t163123, uint32_t(9)); });
}
(void)({ const Value t163124 = P14_71501; ({ const Value t163125[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t163126[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_71502, undefined, t163126, uint32_t(1)); })}; invoke(t163124, NM(212), SITE(107334), t163125, uint32_t(5)); }); });
{ double e_71518 = 1.0;
for (; (e_71518 < 7.0); (e_71518 = (e_71518 + 1.0))) {
(void)({ const Value t163128 = P14_71501; ({ const Value t163129[] = {listed({listed({listed({Value(11.4), Value((e_71518 * 0.56))}), listed({Value(14.8), Value((e_71518 * 0.56))})})}), null, Value(0.6)}; invoke(t163128, NM(213), SITE(107335), t163129, uint32_t(3)); }); });
} }
(void)({ const Value t163130 = P14_71501; ({ const Value t163131[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t163132[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_71502, undefined, t163132, uint32_t(1)); })}; invoke(t163130, NM(212), SITE(107336), t163131, uint32_t(5)); }); });
(void)({ const Value t163133 = P14_71501; ({ const Value t163134[] = {TX(8056), Value(13.1), Value(4.5), Value(0.5), ({ const Value t163135 = K_71497; ({ const Value t163136[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t163135, NM(198), SITE(107337), t163136, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t163133, NM(60), SITE(107338), t163134, uint32_t(7)); }); });
(void)({ const Value t163137[] = {K_71497, P14_71501, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM18_2692, Value(1.0), Value(1.8)}; call(G.lampRow_2128, undefined, t163137, uint32_t(6)); });
return undefined;
}
// begin2 89260
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value K_71674 = c[0]; Value i_71675 = c[1]; Value T4_71676 = c[2]; 
(void)({ const double t163545 = 0.9; set(get(K_71674, NM(110), SITE(107563)), NM(144), Value(t163545), SITE(107564)); t163545; });
return ({ const Value t163546[] = {K_71674, get(T4_71676, NM(90), SITE(107565)), add(get(T4_71676, NM(33), SITE(107566)), Value(1.0)), get(T4_71676, NM(200), SITE(107567)), get(T4_71676, NM(204), SITE(107568))}; call(G.pen5_2078, undefined, t163546, uint32_t(5)); });
}
// dayOf2 90489
Value w11939(const Call& c) { (void)c;     Value K_72149 = c[0]; 
return Value(Jmod(num(({ Value t164702 = get(get(K_72149, NM(101), SITE(108262)), NM(327), SITE(108263)); add(t164702, Value((num(get(get(K_72149, NM(103), SITE(108264)), NM(104), SITE(108265))) / 24.0))); })), 365.0));
}
// hourOf 90490
Value w11940(const Call& c) { (void)c;     Value K_72150 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_72150, NM(103), SITE(108266)), NM(104), SITE(108267))), 24.0) + 24.0), 24.0));
}
// shoji 92547
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value K_72829 = c[0]; Value P14_72830 = c[1]; Value a2_72831 = c[2]; Value b_72832 = c[3]; Value w_72833 = c[4]; Value h4_72834 = c[5]; Value n3_72835 = c[6]; Value s2_72836 = c[7]; Value wood4_72837 = c[8]; 
Value on13_72838 = ({ const Value t165778[] = {K_72829, ({ const Value t165779[] = {s2_72836, Value(3.0)}; call(G.hash_29, undefined, t165779, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2802, undefined, t165778, uint32_t(3)); });
(void)({ const Value t165780 = P14_72830; ({ const Value t165781[] = {a2_72831, b_72832, w_72833, h4_72834, ({ const Value t165782 = K_72829; ({ const Value t165783[] = {({ const Value t165784 = K_72829; ({ const Value t165785[] = {({ const Value t165786 = get(K_72829, NM(154), SITE(108745)); ({ const Value t165787[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t165786, NM(237), SITE(108746), t165787, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_72838)))}; invoke(t165784, NM(199), SITE(108747), t165785, uint32_t(3)); }); })}; invoke(t165782, NM(198), SITE(108748), t165783, uint32_t(1)); }); })}; invoke(t165780, NM(212), SITE(108749), t165781, uint32_t(5)); }); });
if (less(get(P14_72830, NM(200), SITE(108750)), Value(2.4), 0)) {
return undefined;
}
Value l_72839 = Value(array());
{ double e_72840 = 0.0;
for (; less(Value(e_72840), n3_72835, 2); (e_72840 = (e_72840 + 1.0))) {
(void)({ const Value t165789 = l_72839; ({ const Value t165790[] = {listed({listed({add(a2_72831, Value(((num(w_72833) * e_72840) / num(n3_72835)))), b_72832}), listed({add(a2_72831, Value(((num(w_72833) * e_72840) / num(n3_72835)))), add(b_72832, h4_72834)})})}; invoke(t165789, NM(5), SITE(108751), t165790, uint32_t(1)); }); });
} }
{ double e_72841 = 1.0;
for (; (e_72841 < 3.0); (e_72841 = (e_72841 + 1.0))) {
(void)({ const Value t165792 = l_72839; ({ const Value t165793[] = {listed({listed({a2_72831, add(b_72832, Value(((num(h4_72834) * e_72841) / 3.0)))}), listed({add(a2_72831, w_72833), add(b_72832, Value(((num(h4_72834) * e_72841) / 3.0)))})})}; invoke(t165792, NM(5), SITE(108752), t165793, uint32_t(1)); }); });
} }
(void)({ const Value t165794 = P14_72830; ({ const Value t165795[] = {l_72839, wood4_72837, Value(Jmax(0.7, (0.06 * num(get(P14_72830, NM(200), SITE(108753))))))}; invoke(t165794, NM(213), SITE(108754), t165795, uint32_t(3)); }); });
if (less(on13_72838, Value(0.1), 1)) {
(void)({ const Value t165796[] = {K_72829, P14_72830, a2_72831, b_72832, w_72833, h4_72834, G.WARM21_2782, Value((0.22 * num(on13_72838)))}; call(G.halo4_2806, undefined, t165796, uint32_t(8)); });
}
return undefined;
}
// goldhall 94211
Value w12163(const Call& c) { Globals& G = *now_; (void)c;     Value K_73504 = c[0]; Value i_73505 = c[1]; Value T4_73506 = c[2]; 
Value P14_73507 = ({ const Value t167647[] = {K_73504, T4_73506}; call(G.at6_2906, undefined, t167647, uint32_t(2)); }); Value f3_73508 = ({ const Value t167648[] = {K_73504}; call(G.near6_2075, undefined, t167648, uint32_t(1)); }); Value gold_73509 = ({ const Value t167649[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_73508, undefined, t167649, uint32_t(1)); }); Value dk_73510 = ({ const Value t167650[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_73508, undefined, t167650, uint32_t(1)); }); Value top2_73511 = ({ const Value t167651[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_73508, undefined, t167651, uint32_t(1)); }); double w_73512 = 14.0;
(void)({ const Value t167652 = P14_73507; ({ const Value t167653[] = {({ const Value t167654 = global(NM(136), SITE(109711)); ({ const Value t167655[] = {made(SHAPE(10), {Value(28.0)}), Value(function(w12164, "", 2, {}, 2))}; invoke(t167654, NM(80), SITE(109712), t167655, uint32_t(2)); }); }), ({ const Value t167656 = K_73504; ({ const Value t167657[] = {({ const Value t167658 = K_73504; ({ const Value t167659[] = {get(get(K_73504, NM(154), SITE(109713)), NM(246), SITE(109714)), ({ const Value t167660 = get(K_73504, NM(154), SITE(109715)); ({ const Value t167661[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t167660, NM(237), SITE(109716), t167661, uint32_t(1)); }); }), Value(0.42)}; invoke(t167658, NM(199), SITE(109717), t167659, uint32_t(3)); }); })}; invoke(t167656, NM(198), SITE(109718), t167657, uint32_t(1)); }); }), Value(false)}; invoke(t167652, NM(211), SITE(109719), t167653, uint32_t(3)); }); });
(void)({ const Value t167662[] = {K_73504, P14_73507, listed({listed({Value((-22.0)), Value(15.0), TX(2314)}), listed({Value((-16.0)), Value(13.0), TX(8064)}), listed({Value(14.0), Value(14.0), TX(2314)}), listed({Value(21.0), Value(11.0), TX(2277)}), listed({Value(26.0), Value(13.0), TX(2238)})}), get(i_73505, NM(86), SITE(109720))}; call(G.trees_2911, undefined, t167662, uint32_t(4)); });
(void)({ const Value t167663 = P14_73507; ({ const Value t167664[] = {Value((((-w_73512) / 2.0) - 0.7)), Value((-0.1)), Value((w_73512 + 1.4)), Value(0.5), ({ const Value t167665[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_73508, undefined, t167665, uint32_t(1)); })}; invoke(t167663, NM(212), SITE(109721), t167664, uint32_t(5)); }); });
(void)({ const Value t167666 = P14_73507; ({ const Value t167667[] = {Value(((-w_73512) / 2.0)), Value(0.4), Value(w_73512), Value(3.4), ({ const Value t167668[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_73508, undefined, t167668, uint32_t(1)); })}; invoke(t167666, NM(212), SITE(109722), t167667, uint32_t(5)); }); });
(void)({ const Value t167669 = P14_73507; ({ const Value t167670[] = {({ const Value t167671 = global(NM(136), SITE(109723)); ({ const Value t167672[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w12165, "", 2, {Value(w_73512)}, 2))}; invoke(t167671, NM(80), SITE(109724), t167672, uint32_t(2)); }); }), ({ const Value t167673[] = {element(G.WOOD4_2895, 1.0)}; call(f3_73508, undefined, t167673, uint32_t(1)); }), Value(1.6)}; invoke(t167669, NM(213), SITE(109725), t167670, uint32_t(3)); }); });
(void)({ const Value t167674 = P14_73507; ({ const Value t167675[] = {Value((((-w_73512) / 2.0) - 1.2)), Value(3.8), Value((w_73512 + 2.4)), Value(0.3), gold_73509, Value(false)}; invoke(t167674, NM(212), SITE(109726), t167675, uint32_t(6)); }); });
(void)({ const Value t167676 = P14_73507; ({ const Value t167677[] = {Value(((-w_73512) / 2.0)), Value(4.1), Value(w_73512), Value(3.0), gold_73509}; invoke(t167676, NM(212), SITE(109727), t167677, uint32_t(5)); }); });
(void)({ const Value t167678 = P14_73507; ({ const Value t167679[] = {({ const Value t167680 = global(NM(136), SITE(109728)); ({ const Value t167681[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w12166, "", 2, {Value(w_73512)}, 2))}; invoke(t167680, NM(80), SITE(109729), t167681, uint32_t(2)); }); }), dk_73510, Value(1.2)}; invoke(t167678, NM(213), SITE(109730), t167679, uint32_t(3)); }); });
(void)({ const Value t167682 = P14_73507; ({ const Value t167683[] = {listed({listed({listed({Value((((-w_73512) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_73512 / 2.0) + 1.2)), Value(4.9)})})}), dk_73510, Value(1.0)}; invoke(t167682, NM(213), SITE(109731), t167683, uint32_t(3)); }); });
(void)({ const Value t167684[] = {K_73504, P14_73507, Value(0.0), Value(w_73512), Value(7.0), Value(1.7), top2_73511, made(SHAPE(541), {TX(151), Value(2.0), Value(0.6)})}; call(G.roof2_2810, undefined, t167684, uint32_t(8)); });
(void)({ const Value t167685 = P14_73507; ({ const Value t167686[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_73509}; invoke(t167685, NM(212), SITE(109732), t167686, uint32_t(5)); }); });
(void)({ const Value t167687 = P14_73507; ({ const Value t167688[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_73510, Value(1.0)}; invoke(t167687, NM(213), SITE(109733), t167688, uint32_t(3)); }); });
(void)({ const Value t167689[] = {K_73504, P14_73507, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_73511, made(SHAPE(541), {TX(151), Value(1.7), Value(0.5)})}; call(G.roof2_2810, undefined, t167689, uint32_t(8)); });
(void)({ const Value t167690 = P14_73507; ({ const Value t167691[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_73509}; invoke(t167690, NM(211), SITE(109734), t167691, uint32_t(2)); }); });
(void)({ const Value t167692[] = {K_73504, ({ const Value t167693[] = {K_73504, ({ const Value t167694 = P14_73507; ({ const Value t167695[] = {Value(0.0)}; invoke(t167694, NM(90), SITE(109735), t167695, uint32_t(1)); }); }), ({ const Value t167696 = P14_73507; ({ const Value t167697[] = {Value((-0.4))}; invoke(t167696, NM(207), SITE(109736), t167697, uint32_t(1)); }); }), get(P14_73507, NM(200), SITE(109737)), get(T4_73506, NM(204), SITE(109738))}; call(G.pen6_2792, undefined, t167693, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_2928, undefined, t167692, uint32_t(5)); });
if (less(({ const Value t167698[] = {K_73504}; call(G.eve3_2801, undefined, t167698, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t167699[] = {K_73504, P14_73507, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2806, undefined, t167699, uint32_t(8)); });
}
return undefined;
}
// crows 95046
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value K_74037 = c[0]; Value q2_74038 = c[1]; Value T4_74039 = c[2]; 
Value P14_74040 = ({ const Value t169093[] = {K_74037, T4_74039}; call(G.at7_2945, undefined, t169093, uint32_t(2)); }); double n3_74041 = (3.0 + double(i32((num(({ const Value t169094 = T4_74039; ({ const Value t169095[] = {Value(1.0)}; invoke(t169094, NM(108), SITE(110487), t169095, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_74042 = ({ const Value t169097 = ({ const Value t169096[] = {K_74037}; call(G.near6_2075, undefined, t169096, uint32_t(1)); }); ({ const Value t169098[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t169097, undefined, t169098, uint32_t(1)); }); });
{ double e_74043 = 0.0;
for (; (e_74043 < n3_74041); (e_74043 = (e_74043 + 1.0))) {
{
Value u_74044 = ({ double t169101 = (num(get(K_74037, NM(105), SITE(110488))) * 0.13); add(Value(t169101), ({ const Value t169100[] = {get(q2_74038, NM(92), SITE(110489)), Value(e_74043)}; call(G.hash_29, undefined, t169100, uint32_t(2)); })); }); double hop2_74045 = (Jpow(Jmax(0.0, std::sin(((num(u_74044) * G.TAU52_2780) * 3.0))), 8.0) * 0.16);
(void)({ const Value t169102[] = {P14_74040, Value((((num(({ const Value t169103[] = {get(q2_74038, NM(92), SITE(110490)), Value(e_74043), Value(2.0)}; call(G.hash_29, undefined, t169103, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_74044))))), Value((less(({ const Value t169104[] = {get(q2_74038, NM(92), SITE(110491)), Value(e_74043), Value(3.0)}; call(G.hash_29, undefined, t169104, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_74042, Value(hop2_74045)}; call(G.crowBird_2960, undefined, t169102, uint32_t(5)); });
}
} }
return undefined;
}
// constructor 96875
Value w12400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_74808 = c[0]; 
(void)({ const Value t171001 = w_74808; set(self, NM(30), t171001, SITE(111525)); t171001; });
(void)({ const Value t171002 = self; ({ const Value t171003[] = {Value(0.0)}; invoke(t171002, NM(2905), SITE(111526), t171003, uint32_t(1)); }); });
return self;
}
// r 98863
Value w12529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_75455 = restArgs(c, 0); 
return ({ Arr* t172044 = array(4); t172044->push(Value(({ double t172045 = (num(get(self, NM(97), SITE(112347))) * 2.0); (t172045 + (less(get(self, NM(64), SITE(112348)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t172044->push(Value(611.0)); spread(t172044, e_75455); t172044->push(Value(({ const Value t172046 = self; const double t172048 = num(get(t172046, NM(92), SITE(112349))); const double t172049 = (t172048 + 1.0); set(t172046, NM(92), Value(t172049), SITE(112350)); t172048; }))); const Value t172044r = call(G.hash_29, undefined, t172044->a, uint32_t(t172044->n)); keep(t172044); t172044r; });
}
// pond 101268
Value w12866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77144 = c[0]; Value h4_77145 = c[1]; Value Q_77146 = c[2]; Value l_77147 = c[3]; const Value t175110 = c[4]; needObject(t175110); Value X_77148 = get(t175110, NM(90), SITE(114184)); Value z_77149 = get(t175110, NM(88), SITE(114185)); Value wd_77150 = get(t175110, NM(30), SITE(114186)); Value a2_77151 = c[5]; Value b_77152 = c[6]; 
Value s2_77153 = ({ const Value t175111 = Q_77146; ({ const Value t175112[] = {X_77148}; invoke(t175111, NM(64), SITE(114187), t175112, uint32_t(1)); }); }); const Value t175113 = k_77144; needObject(t175113); Value L2_77154 = get(t175113, NM(154), SITE(114188)); Value F6_77155 = get(t175113, NM(255), SITE(114189)); Value pt_77156 = get(t175113, NM(2951), SITE(114190));
if ((less(s2_77153, a2_77151, 0) || less(s2_77153, b_77152, 3))) {
return undefined;
}
Value f3_77157 = ({ const Value t175114[] = {s2_77153}; call(F6_77155, undefined, t175114, uint32_t(1)); }); Value o_77158 = ({ const Value t175115 = self; ({ const Value t175116[] = {get(Q_77146, NM(91), SITE(114191)), f3_77157, z_77149}; invoke(t175115, NM(373), SITE(114192), t175116, uint32_t(3)); }); });
{ double e_77164 = 0.0;
for (; (e_77164 < 28.0); (e_77164 = (e_77164 + 1.0))) {
{
double p_77165 = ((e_77164 / 28.0) * 6.2832); double q2_77166 = (((e_77164 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t175118 = L2_77154; ({ const Value t175119[] = {f12867(p_77165, 1.0, pt_77156, f3_77157, o_77158, wd_77150), f12867(q2_77166, 1.0, pt_77156, f3_77157, o_77158, wd_77150), f12867(0.0, 0.0, pt_77156, f3_77157, o_77158, wd_77150), f12867(0.0, 0.0, pt_77156, f3_77157, o_77158, wd_77150), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_77165) * 90.0)), Value((std::sin(p_77165) * 30.0))}), listed({Value((std::cos(q2_77166) * 90.0)), Value((std::sin(q2_77166) * 30.0))})}; invoke(t175118, NM(1605), SITE(114193), t175119, uint32_t(8)); }); });
(void)({ const Value t175120 = L2_77154; ({ const Value t175121[] = {f12867(p_77165, 1.0, pt_77156, f3_77157, o_77158, wd_77150), f12867(q2_77166, 1.0, pt_77156, f3_77157, o_77158, wd_77150), f12867(q2_77166, 1.04, pt_77156, f3_77157, o_77158, wd_77150), f12867(p_77165, 1.04, pt_77156, f3_77157, o_77158, wd_77150), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t175120, NM(1605), SITE(114194), t175121, uint32_t(6)); }); });
}
} }
return undefined;
}
// key2 102671
Value w12969(const Call& c) { (void)c;     Value q2_77660 = c[0]; 
return ({ const Value t175933 = ({ const Value t175931 = listed({get(q2_77660, NM(304), SITE(114924)), get(q2_77660, NM(611), SITE(114925)), get(q2_77660, NM(610), SITE(114926)), get(q2_77660, NM(612), SITE(114927))}); ({ const Value t175932[] = {Value(function(w12970, "", 1, {}, 2))}; invoke(t175931, NM(41), SITE(114928), t175932, uint32_t(1)); }); }); invoke(t175933, NM(42), SITE(114929), nullptr, uint32_t(0)); });
}
// chute 102911
Value w12985(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_6134;
}
// bit 103323
Value w13021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_77771 = c[0]; Value x_77772 = c[1]; Value y_77773 = c[2]; Value vx_77774 = c[3]; Value vy_77775 = c[4]; Value a2_77776 = c[5]; Value b_77777 = c[6]; Value t176107 = c[7]; if (t176107.undef()) t176107 = Value(0.0); Value spin_77778 = t176107; 
Value s2_77779 = get(self, NM(777), SITE(115068)); double i_77780 = (num(get(self, NM(2970), SITE(115069))) * 11.0);
(void)({ const double t176109 = ({ Value t176108 = add(get(self, NM(2970), SITE(115070)), Value(1.0)); Jmod(num(t176108), G.NB_3278); }); set(self, NM(2970), Value(t176109), SITE(115071)); t176109; });
(void)({ const Value t176110 = x_77772; put(s2_77779, Value(i_77780), t176110); t176110; });
(void)({ const Value t176111 = y_77773; put(s2_77779, Value((i_77780 + 1.0)), t176111); t176111; });
(void)({ const Value t176112 = vx_77774; put(s2_77779, Value((i_77780 + 2.0)), t176112); t176112; });
(void)({ const Value t176113 = vy_77775; put(s2_77779, Value((i_77780 + 3.0)), t176113); t176113; });
(void)({ const double t176115 = ({ Value t176114 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); (num(t176114) * G.TAU55_3267); }); put(s2_77779, Value((i_77780 + 4.0)), Value(t176115)); t176115; });
(void)({ const Value t176117 = ({ const Value t176116 = spin_77778; truthy(t176116) ? t176116 : Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_77779, Value((i_77780 + 5.0)), t176117); t176117; });
(void)({ const Value t176118 = a2_77776; put(s2_77779, Value((i_77780 + 6.0)), t176118); t176118; });
(void)({ const Value t176119 = b_77777; put(s2_77779, Value((i_77780 + 7.0)), t176119); t176119; });
(void)({ const Value t176120 = type_77771; put(s2_77779, Value((i_77780 + 8.0)), t176120); t176120; });
(void)({ const double t176121 = 1.0; put(s2_77779, Value((i_77780 + 9.0)), Value(t176121)); t176121; });
(void)({ const double t176122 = 0.0; put(s2_77779, Value((i_77780 + 10.0)), Value(t176122)); t176122; });
{
Value Z6_77781 = get(self, NM(598), SITE(115072)); double j_77782 = ((i_77780 / 11.0) * 3.0); Value q2_77783 = ({ const Value t176123[] = {({ const Value t176125 = add(({ const Value t176124 = get(self, NM(2180), SITE(115073)); truthy(t176124) ? t176124 : Value(0.0); }), Value(1.0)); set(self, NM(2180), t176125, SITE(115074)); t176125; })}; call(G.aside2_3284, undefined, t176123, uint32_t(1)); });
(void)({ const Value t176126 = element(q2_77783, 0.0); put(Z6_77781, Value(j_77782), t176126); t176126; });
(void)({ const double t176129 = ({ Value t176128 = element(q2_77783, 1.0); (num(t176128) * num(({ const Value t176127 = element(G.WIDE9_3283, type_77771); truthy(t176127) ? t176127 : Value(1.0); }))); }); put(Z6_77781, Value((j_77782 + 1.0)), Value(t176129)); t176129; });
(void)({ const Value t176130 = element(q2_77783, 2.0); put(Z6_77781, Value((j_77782 + 2.0)), t176130); t176130; });
}
return Value(i_77780);
}
// function 104167
Value w13048(const Call& c) { (void)c;   const double mid6_77894 = num(c.fn->held_()[0]);  Value K_77896 = c[0]; 
return f3341(K_77896, mid6_77894, 800.0);
}
// right_ 104505
Value w13078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77984 = c[0]; Value z_77985 = c[1]; 
Value H6_77986 = ({ const Value t176693 = get(self, NM(30), SITE(115465)); ({ const Value t176694[] = {X_77984}; invoke(t176693, NM(344), SITE(115466), t176694, uint32_t(1)); }); }); Value h4_77987 = ({ const Value t176695 = self; ({ const Value t176696[] = {X_77984, z_77985, Value(1.0), (less(z_77985, Value(53.0), 3) ? ({ const Value t176697 = self; ({ const Value t176698[] = {X_77984, z_77985}; invoke(t176697, NM(2987), SITE(115467), t176698, uint32_t(2)); }); }) : (less(z_77985, Value(45.0), 2) ? Value((num(H6_77986) - 0.06)) : ({ const Value t176699[] = {H6_77986, ({ const Value t176700 = self; ({ const Value t176701[] = {X_77984, Value(53.0)}; invoke(t176700, NM(2987), SITE(115468), t176701, uint32_t(2)); }); }), Value(((num(z_77985) - 45.0) / 8.0))}; call(G.mix_26, undefined, t176699, uint32_t(3)); })))}; invoke(t176695, NM(1271), SITE(115469), t176696, uint32_t(4)); }); });
return (less(z_77985, Value(340.0), 0) ? ({ Value t176702 = get(self, NM(30), SITE(115470)); f3630(t176702, X_77984, Value((num(z_77985) - 35.6)), h4_77987, Value(1.0)); }) : h4_77987);
}
// function 104759
Value w13128(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_78257 = c.fn->held_()[0]; const double f3_78258 = num(c.fn->held_()[1]);  Value v_78259 = c[0]; Value i2_78260 = c[1]; 
return ({ const Value t177353[] = {v_78259, element(get(B12_78257, NM(584), SITE(116086)), i2_78260), Value(f3_78258)}; call(G.mix_26, undefined, t177353, uint32_t(3)); });
}
// function 104849
Value w13161(const Call& c) { (void)c;     Value i_78335 = c[0]; 
return Value(equal(get(i_78335, NM(9), SITE(116155)), TX(189)));
}
// grove 104882
Value w13166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78355 = c[0]; 
Value w_78356 = get(self, NM(30), SITE(116205)); double S03_78357 = (num(k_78355) * G.WOOD6_3356); Value o_78358 = ({ const Value t177433 = get(self, NM(104), SITE(116206)); ({ const Value t177434[] = {Value(S03_78357), Value(object())}; invoke(t177433, NM(6), SITE(116207), t177434, uint32_t(2)); }); }); Value out8_78359 = made(SHAPE(1888), {Value(S03_78357), Value(G.WOOD6_3356), get(o_78358, NM(0), SITE(116208)), get(o_78358, NM(33), SITE(116209)), get(o_78358, NM(88), SITE(116210)), Value(array()), get(self, NM(307), SITE(116211)), ({ const Value t177435 = w_78356; ({ const Value t177436[] = {Value((S03_78357 - 700.0)), Value(((S03_78357 + G.WOOD6_3356) + 700.0))}; invoke(t177435, NM(73), SITE(116212), t177436, uint32_t(2)); }); })}); Value list4_78360 = get(out8_78359, NM(73), SITE(116213));
{ double q2_78363 = S03_78357;
for (; ({ double t177438 = q2_78363; (t177438 < (S03_78357 + G.WOOD6_3356)); }); (void)(q2_78363 = (q2_78363 + 100.0))) {
(void)({ const Value t177439 = self; ({ const Value t177440[] = {out8_78359, Value(q2_78363), made(SHAPE(1886), {({ const Value t177441 = list4_78360; ({ const Value t177442[] = {Value(function(w13167, "", 1, {}, 2))}; invoke(t177441, NM(4), SITE(116214), t177442, uint32_t(1)); }); }), ({ const Value t177443 = list4_78360; ({ const Value t177444[] = {Value(function(w13168, "", 1, {}, 2))}; invoke(t177443, NM(4), SITE(116215), t177444, uint32_t(1)); }); }), ({ const Value t177445 = list4_78360; ({ const Value t177446[] = {Value(function(w13169, "", 1, {}, 2))}; invoke(t177445, NM(4), SITE(116216), t177446, uint32_t(1)); }); }), ({ const Value t177447 = list4_78360; ({ const Value t177448[] = {Value(function(w13170, "", 1, {}, 2))}; invoke(t177447, NM(4), SITE(116217), t177448, uint32_t(1)); }); })})}; invoke(t177439, NM(2943), SITE(116218), t177440, uint32_t(3)); }); });
} }
Value all6_78361 = ({ const Value t177449 = get(out8_78359, NM(240), SITE(116219)); truthy(t177449) ? t177449 : Value(array()); });
(void)({ const Value t177450 = all6_78361; ({ const Value t177451[] = {Value(function(w13171, "", 2, {}, 2))}; invoke(t177450, NM(21), SITE(116220), t177451, uint32_t(1)); }); });
Value V3_78362 = Value(array());
for (Walk t177452(all6_78361); t177452.next();) { Value q2_78370 = t177452.now();
(void)({ const Value t177453 = V3_78362; ({ Arr* t177454 = array(1); spread(t177454, element(q2_78370, 1.0)); const Value t177454r = invoke(t177453, NM(5), SITE(116221), t177454->a, uint32_t(t177454->n)); keep(t177454); t177454r; }); });
}
(void)({ const Value t177455 = null; set(out8_78359, NM(240), t177455, SITE(116222)); t177455; });
if (truthy(lengthOf(V3_78362, SITE(116223)))) {
(void)({ const Value t177459 = ({ const Value t177456 = get(self, NM(286), SITE(116224)); ({ const Value t177457[] = {TX(2382), ({ const Value t177458[] = {V3_78362}; construct(global(NM(490), SITE(116225)), t177458, uint32_t(1)); })}; invoke(t177456, NM(1694), SITE(116226), t177457, uint32_t(2)); }); }); set(out8_78359, NM(871), t177459, SITE(116227)); t177459; });
}
if (truthy(get(out8_78359, NM(2983), SITE(116228)))) {
{
(void)({ const Value t177463 = ({ const Value t177460 = get(self, NM(286), SITE(116229)); ({ const Value t177461[] = {TX(1344), ({ const Value t177462[] = {get(out8_78359, NM(2983), SITE(116230))}; construct(global(NM(490), SITE(116231)), t177462, uint32_t(1)); })}; invoke(t177460, NM(1694), SITE(116232), t177461, uint32_t(2)); }); }); set(out8_78359, NM(2983), t177463, SITE(116233)); t177463; });
}
}
return out8_78359;
}
// function 105603
Value w13293(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79145 = c.fn->held_()[0]; const Value i_79127 = c.fn->held_()[1]; const Value sg_79134 = c.fn->held_()[2]; const double lat2_79135 = num(c.fn->held_()[3]);  Value m3_79173 = c[0]; Value b_79174 = c[1]; 
Value q2_79175 = ({ const Value t178982[] = {({ const Value t178983[] = {Value(({ Value t178985 = ({ Value t178984 = get(i_79127, NM(90), SITE(117765)); add(t178984, Value((num(get(i_79127, NM(747), SITE(117766))) / 2.0))); }); (num(t178985) - (num(sg_79134) * num(m3_79173))); })), get(i_79127, NM(90), SITE(117767)), ({ Value t178986 = get(i_79127, NM(90), SITE(117768)); add(t178986, get(i_79127, NM(747), SITE(117769))); })}; call(G.clamp_25, undefined, t178983, uint32_t(3)); }), Value((lat2_79135 + (num(sg_79134) * num(b_79174))))}; call(at14_79145, undefined, t178982, uint32_t(2)); });
return listed({element(q2_79175, 0.0), element(q2_79175, 2.0), element(q2_79175, 1.0)});
}
// size 105945
Value w13329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79405 = c[0]; Value h4_79406 = c[1]; Value f3_79407 = c[2]; Value dpr2_79408 = c[3]; 
Value f1_79409 = ({ const Value t179494 = get(self, NM(67), SITE(118332)); truthy(t179494) ? t179494 : Value((less(w_79405, h4_79406, 1) ? (num(h4_79406) * 0.86) : (num(w_79405) * 0.76))); }); double wide4_79410 = Jmin(num(f3_79407), (num(f1_79409) * 0.85)); double up6_79411 = (((G.TOP7_3378 * num(h4_79406)) / wide4_79410) + 0.27); double half5_79412 = ({ double t179495 = std::atan(((num(w_79405) / 2.0) / wide4_79410)); (t179495 + G.EDGE3_3383); }); double B12_79413 = ((2.0 * half5_79412) * num(f1_79409)); double A3_79414 = ((up6_79411 + G.DOWN_3377) * num(f1_79409)); double q2_79415 = Jmin(Jmin(Jmin(num(dpr2_79408), 2.0), (2048.0 / B12_79413)), std::sqrt((2700000.0 / (A3_79414 * B12_79413)))); double W8_79416 = Jround((B12_79413 * q2_79415)); double H6_79417 = Jround((A3_79414 * q2_79415)); double F6_79418 = (num(f1_79409) * q2_79415);
if (truthy(({ const Value t179501 = ({ const Value t179500 = ({ const Value t179497 = ({ const Value t179496 = get(self, NM(747), SITE(118333)); !truthy(t179496) ? t179496 : Value((std::fabs((num(get(self, NM(747), SITE(118334))) - W8_79416)) < (W8_79416 * 0.1))); }); !truthy(t179497) ? t179497 : Value((std::fabs((num(get(self, NM(255), SITE(118335))) - F6_79418)) < (F6_79418 * 0.2))); }); !truthy(t179500) ? t179500 : Value((({ double t179499 = ({ Value t179498 = get(self, NM(186), SITE(118336)); (num(t179498) / num(get(self, NM(255), SITE(118337)))); }); (t179499 - G.DOWN_3377); }) > (up6_79411 - 0.1))); }); !truthy(t179501) ? t179501 : Value(less(get(self, NM(186), SITE(118338)), Value((H6_79417 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t179502 = W8_79416; set(self, NM(747), Value(t179502), SITE(118339)); t179502; });
(void)({ const double t179503 = H6_79417; set(self, NM(186), Value(t179503), SITE(118340)); t179503; });
(void)({ const double t179504 = F6_79418; set(self, NM(255), Value(t179504), SITE(118341)); t179504; });
(void)({ const bool t179505 = true; set(self, NM(3023), Value(t179505), SITE(118342)); t179505; });
return undefined;
}
// back 109654
Value w13579(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80153 = c[0]; 
Value e_80154 = ({ const Value t182527[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3414, undefined, t182527, uint32_t(4)); });
(void)({ const Value t182528 = P14_80153; ({ const Value t182529[] = {e_80154, Value(0.9), TX(2429), Value(0.6)}; invoke(t182528, NM(168), SITE(119532), t182529, uint32_t(4)); }); });
(void)({ const Value t182530 = P14_80153; ({ const Value t182531[] = {e_80154, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(0.75), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t182530, NM(201), SITE(119533), t182531, uint32_t(4)); }); });
(void)({ const Value t182532 = P14_80153; ({ const Value t182533[] = {({ const Value t182534[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3413, undefined, t182534, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(0.4), TX(1557), Value(0.14)}), listed({Value(1.0), TX(1557), Value(0.0)})})}; invoke(t182532, NM(1752), SITE(119534), t182533, uint32_t(4)); }); });
(void)({ const Value t182535[] = {P14_80153, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3457, undefined, t182535, uint32_t(6)); });
(void)({ const Value t182536 = P14_80153; ({ const Value t182537[] = {({ const Value t182538[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3413, undefined, t182538, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t182536, NM(166), SITE(119535), t182537, uint32_t(2)); }); });
(void)({ const Value t182539 = P14_80153; ({ const Value t182540[] = {({ const Value t182541[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3413, undefined, t182541, uint32_t(5)); }), Value(1.6), TX(1414), Value(0.9)}; invoke(t182539, NM(168), SITE(119536), t182540, uint32_t(4)); }); });
(void)({ const Value t182542 = P14_80153; ({ const Value t182543[] = {TX(8456), Value(1.6), TX(1414), Value(0.9)}; invoke(t182542, NM(168), SITE(119537), t182543, uint32_t(4)); }); });
(void)({ const Value t182544 = P14_80153; ({ const Value t182545[] = {({ const Value t182546[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3412, undefined, t182546, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t182544, NM(166), SITE(119538), t182545, uint32_t(2)); }); });
(void)({ const Value t182547 = P14_80153; ({ const Value t182548[] = {({ const Value t182549[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3412, undefined, t182549, uint32_t(4)); }), Value(0.8), TX(1557), Value(0.7)}; invoke(t182547, NM(168), SITE(119539), t182548, uint32_t(4)); }); });
(void)({ const Value t182550 = P14_80153; ({ const Value t182551[] = {({ const Value t182552[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3414, undefined, t182552, uint32_t(3)); }), TX(2448)}; invoke(t182550, NM(76), SITE(119540), t182551, uint32_t(2)); }); });
(void)({ const Value t182553 = P14_80153; ({ const Value t182554[] = {({ const Value t182555[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3414, undefined, t182555, uint32_t(3)); }), TX(1414)}; invoke(t182553, NM(76), SITE(119541), t182554, uint32_t(2)); }); });
(void)({ const Value t182556 = P14_80153; ({ const Value t182557[] = {({ const Value t182558[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3413, undefined, t182558, uint32_t(5)); }), TX(2447)}; invoke(t182556, NM(166), SITE(119542), t182557, uint32_t(2)); }); });
(void)({ const Value t182559 = P14_80153; ({ const Value t182560[] = {({ const Value t182561[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3413, undefined, t182561, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t182559, NM(201), SITE(119543), t182560, uint32_t(4)); }); });
(void)({ const Value t182562 = P14_80153; ({ const Value t182563[] = {TX(8457), Value(0.7), TX(1414), Value(0.7)}; invoke(t182562, NM(168), SITE(119544), t182563, uint32_t(4)); }); });
(void)({ const Value t182564 = P14_80153; ({ const Value t182565[] = {({ const Value t182566[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3414, undefined, t182566, uint32_t(3)); }), TX(2448)}; invoke(t182564, NM(166), SITE(119545), t182565, uint32_t(2)); }); });
(void)({ const Value t182567 = P14_80153; ({ const Value t182568[] = {({ const Value t182569[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3414, undefined, t182569, uint32_t(3)); }), TX(2448)}; invoke(t182567, NM(166), SITE(119546), t182568, uint32_t(2)); }); });
(void)f4334(P14_80153, 118.0, undefined);
return undefined;
}
// first 110475
Value w13634(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80300 = c[0]; 
(void)({ const Value t183266 = P14_80300; ({ const Value t183267[] = {TX(8503), Value(2.6), TX(2466), Value(1.0)}; invoke(t183266, NM(168), SITE(119769), t183267, uint32_t(4)); }); });
(void)({ const Value t183268 = P14_80300; ({ const Value t183269[] = {({ const Value t183270[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3413, undefined, t183270, uint32_t(4)); }), TX(2434)}; invoke(t183268, NM(76), SITE(119770), t183269, uint32_t(2)); }); });
return undefined;
}
// face 110502
Value w13639(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80306 = c[0]; 
(void)({ const Value t183311 = P14_80306; ({ const Value t183312[] = {({ const Value t183313[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3413, undefined, t183313, uint32_t(4)); }), TX(1414), Value(0.55)}; invoke(t183311, NM(166), SITE(119783), t183312, uint32_t(3)); }); });
return undefined;
}
// back 110555
Value w13646(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80320 = c[0]; 
(void)({ const Value t183360 = P14_80320; ({ const Value t183361[] = {({ const Value t183362[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3413, undefined, t183362, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1414), Value(0.22)}), listed({Value(0.12), TX(1557), Value(0.1)}), listed({Value(0.5), TX(1414), Value(0.12)}), listed({Value(0.9), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1414), Value(0.24)})})}; invoke(t183360, NM(1752), SITE(119797), t183361, uint32_t(4)); }); });
(void)f4333(P14_80320, 121.0, 132.0, 395.0, made(SHAPE(1933), {listed({Value(30.0), Value(74.0)})}));
{ double y_80321 = 150.0;
for (; (y_80321 < 390.0); (void)(y_80321 = (y_80321 + 22.0))) {
(void)({ const Value t183364 = P14_80320; ({ const Value t183365[] = {glue({TX(8452), Value(y_80321), TX(8453), Value((y_80321 - 3.0))}), Value(1.6), TX(2434), Value(0.8)}; invoke(t183364, NM(1753), SITE(119798), t183365, uint32_t(4)); }); });
} }
(void)f4334(P14_80320, 128.0, undefined);
(void)({ const Value t183366[] = {P14_80320, Value(138.0)}; call(G.sheets_3490, undefined, t183366, uint32_t(2)); });
(void)({ const Value t183367[] = {P14_80320, Value(118.0), Value(398.6)}; call(G.tops_3492, undefined, t183367, uint32_t(3)); });
return undefined;
}
// rear 111186
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80457 = c[0]; 
(void)({ const Value t184209 = P14_80457; ({ const Value t184210[] = {TX(8558), Value(2.4), TX(2434), Value(1.0)}; invoke(t184209, NM(168), SITE(120079), t184210, uint32_t(4)); }); });
(void)({ const Value t184211[] = {P14_80457, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3513, undefined, t184211, uint32_t(4)); });
(void)({ const Value t184212 = P14_80457; ({ const Value t184213[] = {TX(8559), Value(1.8), TX(2479), Value(1.0)}; invoke(t184212, NM(1753), SITE(120080), t184213, uint32_t(4)); }); });
(void)({ const Value t184214 = P14_80457; ({ const Value t184215[] = {({ const Value t184216[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3413, undefined, t184216, uint32_t(5)); }), TX(2447)}; invoke(t184214, NM(76), SITE(120081), t184215, uint32_t(2)); }); });
Value sk_80458 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t184217 = P14_80457; ({ const Value t184218[] = {({ const Value t184219[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3413, undefined, t184219, uint32_t(5)); }), TX(2434)}; invoke(t184217, NM(166), SITE(120082), t184218, uint32_t(2)); }); });
(void)({ const Value t184220 = P14_80457; ({ const Value t184221[] = {({ const Value t184222[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3413, undefined, t184222, uint32_t(5)); }), TX(2434)}; invoke(t184220, NM(166), SITE(120083), t184221, uint32_t(2)); }); });
(void)({ const Value t184223 = P14_80457; ({ const Value t184224[] = {TX(8560), Value(10.4), sk_80458, Value(1.0)}; invoke(t184223, NM(168), SITE(120084), t184224, uint32_t(4)); }); });
(void)({ const Value t184225 = P14_80457; ({ const Value t184226[] = {TX(8561), Value(10.4), sk_80458, Value(1.0)}; invoke(t184225, NM(168), SITE(120085), t184226, uint32_t(4)); }); });
(void)({ const Value t184227 = P14_80457; ({ const Value t184228[] = {TX(8562), Value(3.0), TX(1414), Value(0.16)}; invoke(t184227, NM(168), SITE(120086), t184228, uint32_t(4)); }); });
(void)({ const Value t184229 = P14_80457; ({ const Value t184230[] = {TX(8563), Value(3.0), TX(1414), Value(0.16)}; invoke(t184229, NM(168), SITE(120087), t184230, uint32_t(4)); }); });
(void)({ const Value t184231 = P14_80457; ({ const Value t184232[] = {({ const Value t184233[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3413, undefined, t184233, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t184231, NM(166), SITE(120088), t184232, uint32_t(2)); }); });
(void)({ const Value t184234 = P14_80457; ({ const Value t184235[] = {({ const Value t184236[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3413, undefined, t184236, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t184234, NM(166), SITE(120089), t184235, uint32_t(2)); }); });
Value h4_80459 = ({ const Value t184237[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3412, undefined, t184237, uint32_t(4)); });
(void)({ const Value t184238 = P14_80457; ({ const Value t184239[] = {h4_80459, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t184238, NM(166), SITE(120090), t184239, uint32_t(2)); }); });
(void)({ const Value t184240 = P14_80457; ({ const Value t184241[] = {TX(8564), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t184240, NM(1753), SITE(120091), t184241, uint32_t(4)); }); });
(void)({ const Value t184242 = P14_80457; ({ const Value t184243[] = {({ const Value t184244[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3413, undefined, t184244, uint32_t(5)); }), TX(2434)}; invoke(t184242, NM(166), SITE(120092), t184243, uint32_t(2)); }); });
(void)({ const Value t184245[] = {P14_80457, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1436), Value(7.6), sk_80458}; call(G.arm_3518, undefined, t184245, uint32_t(7)); });
(void)({ const Value t184246[] = {P14_80457, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1436)}; call(G.trunk2_3519, undefined, t184246, uint32_t(6)); });
(void)({ const Value t184247 = P14_80457; ({ const Value t184248[] = {({ const Value t184249[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3413, undefined, t184249, uint32_t(5)); }), TX(1414), Value(0.16)}; invoke(t184247, NM(166), SITE(120093), t184248, uint32_t(3)); }); });
(void)({ const Value t184250 = P14_80457; ({ const Value t184251[] = {TX(8565), Value(0.6), TX(1414), Value(0.4)}; invoke(t184250, NM(168), SITE(120094), t184251, uint32_t(4)); }); });
(void)({ const Value t184252 = P14_80457; ({ const Value t184253[] = {TX(1411), ({ const Value t184254[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3413, undefined, t184254, uint32_t(5)); })}; invoke(t184252, NM(225), SITE(120095), t184253, uint32_t(2)); }); });
(void)({ const Value t184255 = P14_80457; ({ const Value t184256[] = {({ const Value t184257[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3413, undefined, t184257, uint32_t(5)); }), sk_80458}; invoke(t184255, NM(166), SITE(120096), t184256, uint32_t(2)); }); });
(void)f4357(P14_80457, 157.0, 0.0);
return undefined;
}
// first 111408
Value w13699(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80489 = c[0]; Value back4_80490 = c[1]; 
Value r_80491 = ({ const Value t184539[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t184539, uint32_t(7)); });
if (truthy(back4_80490)) {
{
(void)({ const Value t184540 = P14_80489; ({ const Value t184541[] = {({ const Value t184542[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3412, undefined, t184542, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t184540, NM(166), SITE(120198), t184541, uint32_t(2)); }); });
(void)({ const Value t184543 = P14_80489; ({ const Value t184544[] = {({ const Value t184545[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_3415, undefined, t184545, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t184543, NM(166), SITE(120199), t184544, uint32_t(3)); }); });
(void)({ const Value t184546[] = {P14_80489, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3526, undefined, t184546, uint32_t(3)); });
(void)({ const Value t184547 = P14_80489; ({ const Value t184548[] = {({ const Value t184549[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3413, undefined, t184549, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t184547, NM(76), SITE(120200), t184548, uint32_t(2)); }); });
(void)({ const Value t184550[] = {P14_80489, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3526, undefined, t184550, uint32_t(3)); });
(void)({ const Value t184551[] = {P14_80489, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3526, undefined, t184551, uint32_t(3)); });
for (Walk t184552(listed({Value(142.0), Value(168.0)})); t184552.next();) { Value y_80492 = t184552.now();
(void)({ const Value t184553 = P14_80489; ({ const Value t184554[] = {glue({TX(8593), y_80492, TX(8594), y_80492}), Value(2.0), TX(2466), Value(0.9)}; invoke(t184553, NM(1753), SITE(120201), t184554, uint32_t(4)); }); });
}
}
}
(void)({ const Value t184555 = P14_80489; ({ const Value t184556[] = {({ const Value t184557[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3413, undefined, t184557, uint32_t(5)); }), TX(1436)}; invoke(t184555, NM(76), SITE(120202), t184556, uint32_t(2)); }); });
(void)({ const Value t184558 = P14_80489; ({ const Value t184559[] = {TX(8595), Value(1.0), TX(1414), Value(0.4)}; invoke(t184558, NM(1753), SITE(120203), t184559, uint32_t(4)); }); });
(void)({ const Value t184560 = P14_80489; ({ const Value t184561[] = {r_80491, TX(1436)}; invoke(t184560, NM(166), SITE(120204), t184561, uint32_t(2)); }); });
(void)({ const Value t184562 = P14_80489; ({ const Value t184563[] = {r_80491, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184562, NM(201), SITE(120205), t184563, uint32_t(4)); }); });
(void)({ const Value t184564 = P14_80489; ({ const Value t184565[] = {r_80491, Value(0.6), TX(2429), Value(0.7)}; invoke(t184564, NM(168), SITE(120206), t184565, uint32_t(4)); }); });
(void)({ const Value t184566 = P14_80489; ({ const Value t184567[] = {({ const Value t184568[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3413, undefined, t184568, uint32_t(5)); }), TX(2479)}; invoke(t184566, NM(166), SITE(120207), t184567, uint32_t(2)); }); });
{ double x_80493 = 10.0;
for (; (x_80493 < 80.0); (void)(x_80493 = (x_80493 + 14.0))) {
(void)({ const Value t184570 = P14_80489; ({ const Value t184571[] = {({ const Value t184572[] = {Value(x_80493), Value(209.0), Value(2.4)}; call(G.ov_3414, undefined, t184572, uint32_t(3)); }), ((Jmod(x_80493, 28.0) == 10.0) ? TX(1416) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t184570, NM(76), SITE(120208), t184571, uint32_t(2)); }); });
} }
return undefined;
}
// wire2 111469
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80501 = c[0]; Value x_80502 = c[1]; Value r_80503 = c[2]; Value w_80504 = c[3]; 
Value d_80505 = ({ const Value t184643[] = {Value((num(x_80502) - (num(w_80504) / 2.0))), Value(0.0), add(x_80502, Value((num(w_80504) / 2.0))), Value((2.0 * num(r_80503))), Value((num(w_80504) * 0.3))}; call(G.bx_3413, undefined, t184643, uint32_t(5)); });
(void)({ const Value t184644 = P14_80501; ({ const Value t184645[] = {d_80505, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t184644, NM(76), SITE(120232), t184645, uint32_t(2)); }); });
(void)({ const Value t184646 = P14_80501; ({ const Value t184647[] = {d_80505, Value(0.0), Value((2.0 * num(r_80503))), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t184646, NM(1754), SITE(120233), t184647, uint32_t(4)); }); });
{ double i_80506 = 0.0;
for (; (i_80506 < 9.0); (i_80506 = (i_80506 + 1.0))) {
{
Value y_80507 = ({ const Value t184649[] = {Value(2.0), Value(((2.0 * num(r_80503)) - 6.0)), Value((i_80506 / 8.0))}; call(G.I_3411, undefined, t184649, uint32_t(3)); });
(void)({ const Value t184650 = P14_80501; ({ const Value t184651[] = {glue({TX(1625), Value(((num(x_80502) - (num(w_80504) / 2.0)) + 1.0)), TX(25), ({ const Value t184652[] = {y_80507}; call(G.N4_3410, undefined, t184652, uint32_t(1)); }), TX(2426), x_80502, TX(25), ({ const Value t184653[] = {add(y_80507, Value(5.0))}; call(G.N4_3410, undefined, t184653, uint32_t(1)); }), TX(2426), Value((num(add(x_80502, Value((num(w_80504) / 2.0)))) - 1.0)), TX(25), ({ const Value t184654[] = {y_80507}; call(G.N4_3410, undefined, t184654, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t184650, NM(1753), SITE(120234), t184651, uint32_t(4)); }); });
}
} }
(void)({ const Value t184655 = P14_80501; ({ const Value t184656[] = {d_80505, Value(0.7), TX(1414), Value(0.8)}; invoke(t184655, NM(1753), SITE(120235), t184656, uint32_t(4)); }); });
return undefined;
}
// rear 112750
Value w13807(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80769 = c[0]; 
Value B12_80770 = ({ const Value t186323[] = {G.S62_3551, TX(8828)}; call(G.hull4_3544, undefined, t186323, uint32_t(2)); });
(void)({ const Value t186324 = P14_80769; ({ const Value t186325[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t186324, NM(518), SITE(120767), t186325, uint32_t(3)); }); });
(void)({ const Value t186326 = P14_80769; ({ const Value t186327[] = {({ const Value t186328[] = {TX(8829)}; call(G.m_3543, undefined, t186328, uint32_t(1)); }), TX(1414)}; invoke(t186326, NM(166), SITE(120768), t186327, uint32_t(2)); }); });
(void)({ const Value t186329 = P14_80769; ({ const Value t186330[] = {B12_80770}; invoke(t186329, NM(166), SITE(120769), t186330, uint32_t(1)); }); });
(void)({ const Value t186331[] = {P14_80769, B12_80770, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3547, undefined, t186331, uint32_t(6)); });
(void)({ const Value t186332 = P14_80769; ({ const Value t186333[] = {({ const Value t186334[] = {TX(8830)}; call(G.s_3542, undefined, t186334, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t186332, NM(1754), SITE(120770), t186333, uint32_t(4)); }); });
Value G15_80771 = ({ const Value t186335[] = {TX(8831)}; call(G.m_3543, undefined, t186335, uint32_t(1)); });
(void)({ const Value t186336 = P14_80769; ({ const Value t186337[] = {G15_80771, TX(1414)}; invoke(t186336, NM(166), SITE(120771), t186337, uint32_t(2)); }); });
(void)({ const Value t186338 = P14_80769; ({ const Value t186339[] = {({ const Value t186340[] = {TX(8832)}; call(G.m_3543, undefined, t186340, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t186338, NM(201), SITE(120772), t186339, uint32_t(4)); }); });
(void)({ const Value t186341 = P14_80769; ({ const Value t186342[] = {G15_80771, Value(0.4), TX(2429), Value(0.6)}; invoke(t186341, NM(168), SITE(120773), t186342, uint32_t(4)); }); });
(void)({ const Value t186343 = P14_80769; ({ const Value t186344[] = {({ const Value t186345[] = {TX(8833)}; call(G.s_3542, undefined, t186345, uint32_t(1)); }), Value(0.8), TX(1345), Value(0.55)}; invoke(t186343, NM(168), SITE(120774), t186344, uint32_t(4)); }); });
(void)({ const Value t186346 = P14_80769; ({ const Value t186347[] = {({ const Value t186348[] = {TX(8834)}; call(G.s_3542, undefined, t186348, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.35), TX(1345), Value(0.22)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t186346, NM(1754), SITE(120775), t186347, uint32_t(4)); }); });
(void)({ const Value t186349 = P14_80769; ({ const Value t186350[] = {({ const Value t186351[] = {TX(8835)}; call(G.s_3542, undefined, t186351, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t186349, NM(1753), SITE(120776), t186350, uint32_t(4)); }); });
(void)({ const Value t186352 = P14_80769; ({ const Value t186353[] = {({ const Value t186354[] = {TX(8836)}; call(G.m_3543, undefined, t186354, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1345), Value(0.28)}), listed({Value(0.4), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t186352, NM(201), SITE(120777), t186353, uint32_t(4)); }); });
(void)({ const Value t186355 = P14_80769; ({ const Value t186356[] = {({ const Value t186357[] = {TX(8837)}; call(G.m_3543, undefined, t186357, uint32_t(1)); }), TX(1406), Value(0.22)}; invoke(t186355, NM(166), SITE(120778), t186356, uint32_t(3)); }); });
(void)({ const Value t186358 = P14_80769; ({ const Value t186359[] = {({ const Value t186360[] = {TX(8837)}; call(G.m_3543, undefined, t186360, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t186358, NM(168), SITE(120779), t186359, uint32_t(4)); }); });
(void)({ const Value t186361 = P14_80769; ({ const Value t186362[] = {({ const Value t186363[] = {TX(8838)}; call(G.m_3543, undefined, t186363, uint32_t(1)); }), TX(1414)}; invoke(t186361, NM(166), SITE(120780), t186362, uint32_t(2)); }); });
{ double i_80773 = 0.0;
for (; (i_80773 < 8.0); (i_80773 = (i_80773 + 1.0))) {
(void)({ const Value t186365 = P14_80769; ({ const Value t186366[] = {({ const Value t186367[] = {glue({TX(8839), Value((77.6 + (i_80773 * 1.34))), TX(2474), Value((78.8 + (i_80773 * 1.4))), TX(8840), Value((77.6 + (i_80773 * 1.34)))})}; call(G.s_3542, undefined, t186367, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t186365, NM(168), SITE(120781), t186366, uint32_t(4)); }); });
} }
(void)({ const Value t186368 = P14_80769; ({ const Value t186369[] = {TX(1411), ({ const Value t186370[] = {TX(8841)}; call(G.m_3543, undefined, t186370, uint32_t(1)); }), TX(8325)}; invoke(t186368, NM(225), SITE(120782), t186369, uint32_t(3)); }); });
Value L2_80772 = ({ const Value t186371[] = {TX(8842)}; call(G.m_3543, undefined, t186371, uint32_t(1)); });
(void)({ const Value t186372 = P14_80769; ({ const Value t186373[] = {L2_80772, TX(1414)}; invoke(t186372, NM(166), SITE(120783), t186373, uint32_t(2)); }); });
(void)({ const Value t186374 = P14_80769; ({ const Value t186375[] = {TX(1838), ({ const Value t186376[] = {TX(8843)}; call(G.s_3542, undefined, t186376, uint32_t(1)); })}; invoke(t186374, NM(225), SITE(120784), t186375, uint32_t(2)); }); });
(void)({ const Value t186377 = P14_80769; ({ const Value t186378[] = {TX(23), ({ const Value t186379[] = {TX(8844)}; call(G.s_3542, undefined, t186379, uint32_t(1)); })}; invoke(t186377, NM(225), SITE(120785), t186378, uint32_t(2)); }); });
(void)({ const Value t186380 = P14_80769; ({ const Value t186381[] = {TX(148), ({ const Value t186382[] = {TX(8845)}; call(G.s_3542, undefined, t186382, uint32_t(1)); })}; invoke(t186380, NM(225), SITE(120786), t186381, uint32_t(2)); }); });
(void)({ const Value t186383 = P14_80769; ({ const Value t186384[] = {TX(8846), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t186383, NM(166), SITE(120787), t186384, uint32_t(2)); }); });
(void)({ const Value t186385 = P14_80769; ({ const Value t186386[] = {TX(2459), ({ const Value t186387[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_3546, undefined, t186387, uint32_t(5)); })}; invoke(t186385, NM(225), SITE(120788), t186386, uint32_t(2)); }); });
(void)({ const Value t186388 = P14_80769; ({ const Value t186389[] = {L2_80772, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(0.75), TX(1557), Value(0.0)}), listed({Value(0.9), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.25)})})}; invoke(t186388, NM(201), SITE(120789), t186389, uint32_t(4)); }); });
{ double y_80774 = 55.4;
for (; (y_80774 < 63.0); (void)(y_80774 = (y_80774 + 0.95))) {
(void)({ const Value t186391 = P14_80769; ({ const Value t186392[] = {glue({TX(8847), Value(y_80774), TX(8848)}), Value(0.16), TX(1414), Value(0.32)}; invoke(t186391, NM(168), SITE(120790), t186392, uint32_t(4)); }); });
} }
(void)({ const Value t186393 = P14_80769; ({ const Value t186394[] = {TX(8849), Value(0.6), TX(1414), Value(0.9)}; invoke(t186393, NM(1753), SITE(120791), t186394, uint32_t(4)); }); });
(void)({ const Value t186395 = P14_80769; ({ const Value t186396[] = {L2_80772, Value(0.4), TX(2429), Value(0.7)}; invoke(t186395, NM(168), SITE(120792), t186396, uint32_t(4)); }); });
(void)({ const Value t186397 = P14_80769; ({ const Value t186398[] = {({ const Value t186399[] = {TX(8850)}; call(G.s_3542, undefined, t186399, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t186397, NM(1753), SITE(120793), t186398, uint32_t(4)); }); });
(void)({ const Value t186400[] = {P14_80769, B12_80770, Value(45.0), Value(55.0), TX(1345), Value(0.42)}; call(G.band3_3548, undefined, t186400, uint32_t(6)); });
(void)({ const Value t186401 = P14_80769; ({ const Value t186402[] = {({ const Value t186403[] = {TX(8851)}; call(G.m_3543, undefined, t186403, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1406), Value(0.4)})})}; invoke(t186401, NM(201), SITE(120794), t186402, uint32_t(4)); }); });
(void)({ const Value t186404 = P14_80769; ({ const Value t186405[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t186404, NM(547), SITE(120795), t186405, uint32_t(4)); }); });
(void)({ const Value t186406 = P14_80769; ({ const Value t186407[] = {TX(8852), Value(0.35), TX(2429), Value(0.45)}; invoke(t186406, NM(168), SITE(120796), t186407, uint32_t(4)); }); });
(void)({ const Value t186408 = P14_80769; ({ const Value t186409[] = {({ const Value t186410[] = {TX(8853)}; call(G.s_3542, undefined, t186410, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t186408, NM(1753), SITE(120797), t186409, uint32_t(4)); }); });
(void)({ const Value t186411 = P14_80769; ({ const Value t186412[] = {({ const Value t186413[] = {TX(8854)}; call(G.m_3543, undefined, t186413, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.3)})})}; invoke(t186411, NM(201), SITE(120798), t186412, uint32_t(4)); }); });
(void)({ const Value t186414 = P14_80769; ({ const Value t186415[] = {({ const Value t186416[] = {TX(8855)}; call(G.s_3542, undefined, t186416, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t186414, NM(76), SITE(120799), t186415, uint32_t(2)); }); });
(void)({ const Value t186417 = P14_80769; ({ const Value t186418[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t186417, NM(720), SITE(120800), t186418, uint32_t(4)); }); });
(void)({ const Value t186419 = P14_80769; ({ const Value t186420[] = {({ const Value t186421[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3545, undefined, t186421, uint32_t(4)); }), Value(0.7), TX(1413), Value(0.9)}; invoke(t186419, NM(1753), SITE(120801), t186420, uint32_t(4)); }); });
return undefined;
}
// draw 112885
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80789 = c[0]; 
(void)({ const Value t186630 = P14_80789; ({ const Value t186631[] = {({ const Value t186632[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3545, undefined, t186632, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t186630, NM(168), SITE(120874), t186631, uint32_t(4)); }); });
(void)({ const Value t186633 = P14_80789; ({ const Value t186634[] = {({ const Value t186635[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3545, undefined, t186635, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t186633, NM(168), SITE(120875), t186634, uint32_t(4)); }); });
(void)({ const Value t186636 = P14_80789; ({ const Value t186637[] = {({ const Value t186638[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3545, undefined, t186638, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t186636, NM(168), SITE(120876), t186637, uint32_t(4)); }); });
(void)({ const Value t186639 = P14_80789; ({ const Value t186640[] = {({ const Value t186641[] = {TX(8905)}; call(G.s_3542, undefined, t186641, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t186639, NM(76), SITE(120877), t186640, uint32_t(2)); }); });
(void)({ const Value t186642 = P14_80789; ({ const Value t186643[] = {({ const Value t186644[] = {TX(8906)}; call(G.s_3542, undefined, t186644, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t186642, NM(76), SITE(120878), t186643, uint32_t(2)); }); });
Value H6_80790 = ({ const Value t186645[] = {TX(8907)}; call(G.m_3543, undefined, t186645, uint32_t(1)); });
(void)({ const Value t186646 = P14_80789; ({ const Value t186647[] = {H6_80790, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t186646, NM(166), SITE(120879), t186647, uint32_t(2)); }); });
(void)({ const Value t186648 = P14_80789; ({ const Value t186649[] = {H6_80790, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t186648, NM(201), SITE(120880), t186649, uint32_t(4)); }); });
(void)({ const Value t186650 = P14_80789; ({ const Value t186651[] = {H6_80790, Value(0.35), TX(1414), Value(0.8)}; invoke(t186650, NM(168), SITE(120881), t186651, uint32_t(4)); }); });
(void)({ const Value t186652 = P14_80789; ({ const Value t186653[] = {({ const Value t186654[] = {TX(8908)}; call(G.s_3542, undefined, t186654, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t186652, NM(168), SITE(120882), t186653, uint32_t(4)); }); });
return undefined;
}
// q2 113762
Value f13838(double r_81014, double w_81015, double c2_81010, double t_81011) { Globals& G = *now_; 
return glue({({ const Value t188512[] = {Value(((c2_81010 * r_81014) - (t_81011 * w_81015)))}; call(G.n2_3540, undefined, t188512, uint32_t(1)); }), TX(25), ({ const Value t188513[] = {Value(((t_81011 * r_81014) + (c2_81010 * w_81015)))}; call(G.n2_3540, undefined, t188513, uint32_t(1)); }), TX(1386)});
}
// dash 114416
Value w13855(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81190 = c[0]; 
Value HIDE2_81191 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_81193 = ({ const Value t189759[] = {TX(9509)}; call(G.s_3542, undefined, t189759, uint32_t(1)); });
(void)({ const Value t189760 = P14_81190; ({ const Value t189761[] = {T4_81193, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t189760, NM(166), SITE(121965), t189761, uint32_t(2)); }); });
(void)({ const Value t189762 = P14_81190; ({ const Value t189763[] = {T4_81193, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t189762, NM(201), SITE(121966), t189763, uint32_t(4)); }); });
Value Q_81194 = ({ const Value t189764[] = {TX(9510)}; call(G.s_3542, undefined, t189764, uint32_t(1)); });
(void)({ const Value t189765 = P14_81190; ({ const Value t189766[] = {Q_81194, HIDE2_81191}; invoke(t189765, NM(166), SITE(121967), t189766, uint32_t(2)); }); });
(void)({ const Value t189767 = P14_81190; ({ const Value t189768[] = {Q_81194, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1414), Value(0.72)}), listed({Value(0.55), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t189767, NM(201), SITE(121968), t189768, uint32_t(4)); }); });
(void)({ const Value t189769 = P14_81190; ({ const Value t189770[] = {({ const Value t189771[] = {TX(9511)}; call(G.s_3542, undefined, t189771, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t189769, NM(168), SITE(121969), t189770, uint32_t(4)); }); });
Value Z6_81195 = ({ const Value t189772[] = {TX(9512)}; call(G.s_3542, undefined, t189772, uint32_t(1)); });
(void)({ const Value t189773 = P14_81190; ({ const Value t189774[] = {Z6_81195, HIDE2_81191}; invoke(t189773, NM(166), SITE(121970), t189774, uint32_t(2)); }); });
(void)({ const Value t189775 = P14_81190; ({ const Value t189776[] = {Z6_81195, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1414), Value(0.72)}), listed({Value(0.6), TX(1414), Value(0.28)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t189775, NM(201), SITE(121971), t189776, uint32_t(4)); }); });
Value Y_81196 = ({ const Value t189777[] = {TX(9513)}; call(G.s_3542, undefined, t189777, uint32_t(1)); });
(void)({ const Value t189778 = P14_81190; ({ const Value t189779[] = {Y_81196, TX(2466)}; invoke(t189778, NM(166), SITE(121972), t189779, uint32_t(2)); }); });
(void)({ const Value t189780 = P14_81190; ({ const Value t189781[] = {Y_81196, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t189780, NM(201), SITE(121973), t189781, uint32_t(4)); }); });
(void)({ const Value t189782 = P14_81190; ({ const Value t189783[] = {({ const Value t189784[] = {TX(9514)}; call(G.s_3542, undefined, t189784, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t189782, NM(166), SITE(121974), t189783, uint32_t(2)); }); });
(void)({ const Value t189785 = P14_81190; ({ const Value t189786[] = {({ const Value t189787[] = {TX(9515)}; call(G.s_3542, undefined, t189787, uint32_t(1)); }), HIDE2_81191, Value(0.85)}; invoke(t189785, NM(166), SITE(121975), t189786, uint32_t(3)); }); });
(void)({ const Value t189788 = P14_81190; ({ const Value t189789[] = {({ const Value t189790[] = {TX(9516)}; call(G.s_3542, undefined, t189790, uint32_t(1)); }), TX(1414)}; invoke(t189788, NM(166), SITE(121976), t189789, uint32_t(2)); }); });
{ double q2_81204 = 0.0;
for (; (q2_81204 < 14.0); (q2_81204 = (q2_81204 + 1.0))) {
{ double k_81205 = 0.0;
for (; (k_81205 < 4.0); (k_81205 = (k_81205 + 1.0))) {
{
double x_81206 = (57.2 + (q2_81204 * 1.9)); double y_81207 = ({ double t189794 = ({ double t189793 = ((-25.2) - (k_81205 * 1.9)); (t189793 - (Jmod(q2_81204, 2.0) * 0.95)); }); (t189794 + (q2_81204 * 0.05)); });
if (((y_81207 > (-30.8)) && (x_81206 < 69.6))) {
(void)({ const Value t189795 = P14_81190; ({ const Value t189796[] = {({ const Value t189797[] = {Value(x_81206), Value(y_81207), Value(0.85)}; call(G.ring3_3545, undefined, t189797, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t189795, NM(168), SITE(121977), t189796, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t189798 = P14_81190; ({ const Value t189799[] = {({ const Value t189800[] = {TX(9517)}; call(G.s_3542, undefined, t189800, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t189798, NM(166), SITE(121978), t189799, uint32_t(2)); }); });
(void)f13856(47.6, (-29.6), 6.6, P14_81190);
(void)f13856(75.6, (-27.6), 5.0, P14_81190);
(void)f13856((-43.0), (-31.6), 6.4, P14_81190);
for (Walk t189801(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t189801.next();) { const Value t189802 = listOf(t189801.now()); Value x_81208 = element(t189802, 0.0); Value y_81209 = element(t189802, 1.0); Value w_81210 = element(t189802, 2.0);
{
(void)({ const Value t189803 = P14_81190; ({ const Value t189804[] = {({ const Value t189805[] = {x_81208, y_81209, w_81210, Value(6.2), Value(2.4)}; call(G.box5_3546, undefined, t189805, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t189803, NM(166), SITE(121979), t189804, uint32_t(2)); }); });
(void)({ const Value t189806 = P14_81190; ({ const Value t189807[] = {({ const Value t189808[] = {x_81208, y_81209, w_81210, Value(6.2), Value(2.4)}; call(G.box5_3546, undefined, t189808, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t189806, NM(168), SITE(121980), t189807, uint32_t(4)); }); });
(void)({ const Value t189809 = P14_81190; ({ const Value t189810[] = {({ const Value t189811[] = {x_81208, y_81209, Value((num(w_81210) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_3546, undefined, t189811, uint32_t(5)); }), TX(1414)}; invoke(t189809, NM(166), SITE(121981), t189810, uint32_t(2)); }); });
(void)({ const Value t189812 = P14_81190; ({ const Value t189813[] = {glue({TX(1625), x_81208, TX(25), Value((num(y_81209) - 1.9)), TX(9518)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t189812, NM(168), SITE(121982), t189813, uint32_t(4)); }); });
for (Walk t189814(listed({Value((-1.0)), Value(1.0)})); t189814.next();) { Value k_81211 = t189814.now();
{
(void)({ const Value t189815 = P14_81190; ({ const Value t189816[] = {({ const Value t189817[] = {add(x_81208, Value((num(k_81211) * ((num(w_81210) / 2.0) - 3.0)))), y_81209, Value(2.6)}; call(G.ring3_3545, undefined, t189817, uint32_t(3)); }), TX(2466)}; invoke(t189815, NM(166), SITE(121983), t189816, uint32_t(2)); }); });
(void)({ const Value t189818 = P14_81190; ({ const Value t189819[] = {({ const Value t189820[] = {add(x_81208, Value((num(k_81211) * ((num(w_81210) / 2.0) - 3.0)))), y_81209, Value(1.9)}; call(G.ring3_3545, undefined, t189820, uint32_t(3)); }), TX(1414)}; invoke(t189818, NM(166), SITE(121984), t189819, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t189821 = P14_81190; ({ const Value t189822[] = {({ const Value t189823[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3546, undefined, t189823, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t189821, NM(166), SITE(121985), t189822, uint32_t(2)); }); });
(void)({ const Value t189824 = P14_81190; ({ const Value t189825[] = {({ const Value t189826[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3546, undefined, t189826, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t189824, NM(168), SITE(121986), t189825, uint32_t(4)); }); });
for (Walk t189827(listed({Value(58.0), Value(82.0)})); t189827.next();) { Value x_81212 = t189827.now();
{
(void)({ const Value t189828 = P14_81190; ({ const Value t189829[] = {({ const Value t189830[] = {x_81212, Value((-47.0)), Value(2.3)}; call(G.ring3_3545, undefined, t189830, uint32_t(3)); }), TX(2466)}; invoke(t189828, NM(166), SITE(121987), t189829, uint32_t(2)); }); });
(void)({ const Value t189831 = P14_81190; ({ const Value t189832[] = {({ const Value t189833[] = {x_81212, Value((-47.0)), Value(1.6)}; call(G.ring3_3545, undefined, t189833, uint32_t(3)); }), TX(1414)}; invoke(t189831, NM(166), SITE(121988), t189832, uint32_t(2)); }); });
}
}
for (Walk t189834(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t189834.next();) { Value x_81213 = t189834.now();
(void)({ const Value t189835 = P14_81190; ({ const Value t189836[] = {glue({TX(1625), Value((num(x_81213) - 1.0)), TX(9519)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t189835, NM(168), SITE(121989), t189836, uint32_t(4)); }); });
}
Value H6_81197 = ({ const Value t189837[] = {TX(9520)}; call(G.m_3543, undefined, t189837, uint32_t(1)); });
(void)({ const Value t189838 = P14_81190; ({ const Value t189839[] = {H6_81197, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t189838, NM(166), SITE(121990), t189839, uint32_t(2)); }); });
(void)({ const Value t189840 = P14_81190; ({ const Value t189841[] = {H6_81197, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t189840, NM(201), SITE(121991), t189841, uint32_t(4)); }); });
(void)({ const Value t189842 = P14_81190; ({ const Value t189843[] = {({ const Value t189844[] = {TX(9521)}; call(G.s_3542, undefined, t189844, uint32_t(1)); }), Value(0.8), HIDE2_81191, Value(0.9)}; invoke(t189842, NM(1753), SITE(121992), t189843, uint32_t(4)); }); });
Value I2_81198 = ({ const Value t189845[] = {TX(9522)}; call(G.s_3542, undefined, t189845, uint32_t(1)); });
(void)({ const Value t189846 = P14_81190; ({ const Value t189847[] = {I2_81198, TX(1414)}; invoke(t189846, NM(76), SITE(121993), t189847, uint32_t(2)); }); });
(void)({ const Value t189848 = P14_81190; ({ const Value t189849[] = {({ const Value t189850[] = {TX(9523)}; call(G.s_3542, undefined, t189850, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t189848, NM(76), SITE(121994), t189849, uint32_t(2)); }); });
(void)({ const Value t189851 = P14_81190; ({ const Value t189852[] = {({ const Value t189853[] = {TX(9523)}; call(G.s_3542, undefined, t189853, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t189851, NM(1754), SITE(121995), t189852, uint32_t(4)); }); });
(void)({ const Value t189854 = P14_81190; ({ const Value t189855[] = {({ const Value t189856[] = {TX(9524)}; call(G.s_3542, undefined, t189856, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t189854, NM(76), SITE(121996), t189855, uint32_t(2)); }); });
(void)({ const Value t189857 = P14_81190; ({ const Value t189858[] = {({ const Value t189859[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3545, undefined, t189859, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t189857, NM(166), SITE(121997), t189858, uint32_t(2)); }); });
(void)({ const Value t189860 = P14_81190; ({ const Value t189861[] = {({ const Value t189862[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3545, undefined, t189862, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t189860, NM(201), SITE(121998), t189861, uint32_t(4)); }); });
(void)({ const Value t189863 = P14_81190; ({ const Value t189864[] = {({ const Value t189865[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3545, undefined, t189865, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t189863, NM(168), SITE(121999), t189864, uint32_t(4)); }); });
(void)({ const Value t189866 = P14_81190; ({ const Value t189867[] = {({ const Value t189868[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3545, undefined, t189868, uint32_t(3)); }), TX(1414)}; invoke(t189866, NM(166), SITE(122000), t189867, uint32_t(2)); }); });
(void)({ const Value t189869 = P14_81190; ({ const Value t189870[] = {({ const Value t189871[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3545, undefined, t189871, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t189869, NM(168), SITE(122001), t189870, uint32_t(4)); }); });
(void)({ const Value t189872 = P14_81190; ({ const Value t189873[] = {({ const Value t189874[] = {TX(9525)}; call(G.s_3542, undefined, t189874, uint32_t(1)); }), TX(1414)}; invoke(t189872, NM(166), SITE(122002), t189873, uint32_t(2)); }); });
(void)({ const Value t189875 = P14_81190; ({ const Value t189876[] = {({ const Value t189877[] = {TX(9526)}; call(G.s_3542, undefined, t189877, uint32_t(1)); }), TX(1414)}; invoke(t189875, NM(166), SITE(122003), t189876, uint32_t(2)); }); });
(void)({ const Value t189878 = P14_81190; ({ const Value t189879[] = {({ const Value t189880[] = {TX(9527)}; call(G.s_3542, undefined, t189880, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t189878, NM(166), SITE(122004), t189879, uint32_t(2)); }); });
return undefined;
}
// curve2 114538
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81229 = c[0]; Value shut3_81230 = c[1]; 
Value n3_81231 = lengthOf(a2_81229, SITE(122050));

Value d_81235 = glue({TX(1625), ({ const Value t189999[] = {element(element(a2_81229, 0.0), 0.0)}; call(G.R_3563, undefined, t189999, uint32_t(1)); }), TX(25), ({ const Value t190000[] = {element(element(a2_81229, 0.0), 1.0)}; call(G.R_3563, undefined, t190000, uint32_t(1)); })});
{ double i_81244 = 0.0;
for (; ({ double t190002 = i_81244; less(Value(t190002), (truthy(shut3_81230) ? n3_81231 : Value((num(n3_81231) - 1.0))), 0); }); (i_81244 = (i_81244 + 1.0))) {
{
Value p_81245 = f13864(Value(i_81244), shut3_81230, a2_81229, n3_81231); Value q2_81246 = f13864(Value((i_81244 + 1.0)), shut3_81230, a2_81229, n3_81231); double l_81247 = (f13865(p_81245, q2_81246) / 3.0); Value s2_81248 = f13866(Value(i_81244), shut3_81230, n3_81231, a2_81229); Value t_81249 = f13866(({ const double t190003 = Jmod((i_81244 + 1.0), num(n3_81231)); truthy(t190003) ? Value(t190003) : (truthy(shut3_81230) ? Value(0.0) : n3_81231); }), shut3_81230, n3_81231, a2_81229);
Value c2_81250 = (truthy(s2_81248) ? listed({({ Value t190004 = element(p_81245, 0.0); add(t190004, Value((num(element(s2_81248, 0.0)) * l_81247))); }), ({ Value t190005 = element(p_81245, 1.0); add(t190005, Value((num(element(s2_81248, 1.0)) * l_81247))); })}) : listed({({ Value t190007 = element(p_81245, 0.0); add(t190007, Value((({ Value t190006 = element(q2_81246, 0.0); (num(t190006) - num(element(p_81245, 0.0))); }) / 3.0))); }), ({ Value t190009 = element(p_81245, 1.0); add(t190009, Value((({ Value t190008 = element(q2_81246, 1.0); (num(t190008) - num(element(p_81245, 1.0))); }) / 3.0))); })})); Value e_81251 = (truthy(t_81249) ? listed({Value(({ Value t190010 = element(q2_81246, 0.0); (num(t190010) - (num(element(t_81249, 0.0)) * l_81247)); })), Value(({ Value t190011 = element(q2_81246, 1.0); (num(t190011) - (num(element(t_81249, 1.0)) * l_81247)); }))}) : listed({Value(({ Value t190013 = element(q2_81246, 0.0); (num(t190013) - (({ Value t190012 = element(q2_81246, 0.0); (num(t190012) - num(element(p_81245, 0.0))); }) / 3.0)); })), Value(({ Value t190015 = element(q2_81246, 1.0); (num(t190015) - (({ Value t190014 = element(q2_81246, 1.0); (num(t190014) - num(element(p_81245, 1.0))); }) / 3.0)); }))}));
(void)(d_81235 = ({ Value t190025 = d_81235; add(t190025, (truthy(({ const Value t190024 = element(p_81245, 2.0); !truthy(t190024) ? t190024 : element(q2_81246, 2.0); })) ? glue({TX(2426), ({ const Value t190016[] = {element(q2_81246, 0.0)}; call(G.R_3563, undefined, t190016, uint32_t(1)); }), TX(25), ({ const Value t190017[] = {element(q2_81246, 1.0)}; call(G.R_3563, undefined, t190017, uint32_t(1)); })}) : glue({TX(2442), ({ const Value t190018[] = {element(c2_81250, 0.0)}; call(G.R_3563, undefined, t190018, uint32_t(1)); }), TX(25), ({ const Value t190019[] = {element(c2_81250, 1.0)}; call(G.R_3563, undefined, t190019, uint32_t(1)); }), TX(190), ({ const Value t190020[] = {element(e_81251, 0.0)}; call(G.R_3563, undefined, t190020, uint32_t(1)); }), TX(25), ({ const Value t190021[] = {element(e_81251, 1.0)}; call(G.R_3563, undefined, t190021, uint32_t(1)); }), TX(190), ({ const Value t190022[] = {element(q2_81246, 0.0)}; call(G.R_3563, undefined, t190022, uint32_t(1)); }), TX(25), ({ const Value t190023[] = {element(q2_81246, 1.0)}; call(G.R_3563, undefined, t190023, uint32_t(1)); })}))); }));
}
} }
return ({ Value t190026 = d_81235; add(t190026, (truthy(shut3_81230) ? TX(2427) : TX(26))); });
}
// tan 114540
Value f13866(Value i_81239, Value shut3_81230, Value n3_81231, Value a2_81229) { 
Value p_81240 = f13864(i_81239, shut3_81230, a2_81229, n3_81231); Value u_81241 = f13864(Value((num(i_81239) - 1.0)), shut3_81230, a2_81229, n3_81231); Value v_81242 = f13864(add(i_81239, Value(1.0)), shut3_81230, a2_81229, n3_81231); double l_81243 = ({ double t190031 = f13865(p_81240, u_81241); (t190031 + f13865(v_81242, p_81240)); });
return (truthy(({ const Value t190034 = element(p_81240, 2.0); truthy(t190034) ? t190034 : Value((!truthy(shut3_81230) && (equal(i_81239, Value(0.0)) || equal(i_81239, Value((num(n3_81231) - 1.0)))))); })) ? null : listed({Value((({ Value t190032 = element(v_81242, 0.0); (num(t190032) - num(element(u_81241, 0.0))); }) / l_81243)), Value((({ Value t190033 = element(v_81242, 1.0); (num(t190033) - num(element(u_81241, 1.0))); }) / l_81243))}));
}
// bonnet 115579
Value w13923(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81554 = c[0]; 
Value b_81555 = ({ const Value t192192[] = {TX(9950)}; call(G.shut_3569, undefined, t192192, uint32_t(1)); });
(void)({ const Value t192193 = P14_81554; ({ const Value t192194[] = {b_81555, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t192193, NM(201), SITE(122774), t192194, uint32_t(4)); }); });
(void)({ const Value t192195 = P14_81554; ({ const Value t192196[] = {({ const Value t192197[] = {TX(9951)}; call(G.run4_3570, undefined, t192197, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t192195, NM(168), SITE(122775), t192196, uint32_t(4)); }); });
(void)({ const Value t192198 = P14_81554; ({ const Value t192199[] = {({ const Value t192200[] = {TX(9952)}; call(G.run4_3570, undefined, t192200, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t192198, NM(168), SITE(122776), t192199, uint32_t(4)); }); });
return undefined;
}
// rear 118741
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82321 = c[0]; 
(void)({ const Value t197870 = P14_82321; ({ const Value t197871[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t197870, NM(518), SITE(124858), t197871, uint32_t(3)); }); });
(void)({ const Value t197872 = P14_82321; ({ const Value t197873[] = {TX(11067), TX(1414)}; invoke(t197872, NM(166), SITE(124859), t197873, uint32_t(2)); }); });
(void)({ const Value t197874[] = {P14_82321, ({ const Value t197875[] = {G.S26_3669}; call(G.hull5_3650, undefined, t197875, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1955), {Value(0.34)})}; call(G.shell3_3654, undefined, t197874, uint32_t(5)); });
(void)({ const Value t197876[] = {P14_82321, ({ const Value t197877[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3650, undefined, t197877, uint32_t(1)); }), ({ const Value t197878[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3650, undefined, t197878, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3655, undefined, t197876, uint32_t(6)); });
(void)({ const Value t197879 = P14_82321; ({ const Value t197880[] = {({ const Value t197881[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3650, undefined, t197881, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(0.7), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t197879, NM(201), SITE(124860), t197880, uint32_t(4)); }); });
(void)({ const Value t197882 = P14_82321; ({ const Value t197883[] = {TX(11068), Value(0.5), TX(2429), Value(0.75)}; invoke(t197882, NM(1753), SITE(124861), t197883, uint32_t(4)); }); });
(void)({ const Value t197884 = P14_82321; ({ const Value t197885[] = {({ const Value t197886[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3650, undefined, t197886, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t197884, NM(201), SITE(124862), t197885, uint32_t(4)); }); });
(void)({ const Value t197887 = P14_82321; ({ const Value t197888[] = {TX(11069), Value(0.4), TX(2429), Value(0.6)}; invoke(t197887, NM(1753), SITE(124863), t197888, uint32_t(4)); }); });
(void)({ const Value t197889 = P14_82321; ({ const Value t197890[] = {({ const Value t197891[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3652, undefined, t197891, uint32_t(5)); }), TX(1414)}; invoke(t197889, NM(166), SITE(124864), t197890, uint32_t(2)); }); });
(void)({ const Value t197892 = P14_82321; ({ const Value t197893[] = {({ const Value t197894[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3653, undefined, t197894, uint32_t(3)); }), TX(2466)}; invoke(t197892, NM(166), SITE(124865), t197893, uint32_t(2)); }); });
(void)({ const Value t197895 = P14_82321; ({ const Value t197896[] = {TX(11070), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t197895, NM(201), SITE(124866), t197896, uint32_t(4)); }); });
(void)({ const Value t197897 = P14_82321; ({ const Value t197898[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t197897, NM(547), SITE(124867), t197898, uint32_t(4)); }); });
(void)({ const Value t197899 = P14_82321; ({ const Value t197900[] = {TX(11071), TX(1414)}; invoke(t197899, NM(76), SITE(124868), t197900, uint32_t(2)); }); });
(void)({ const Value t197901 = P14_82321; ({ const Value t197902[] = {TX(11072), Value(0.7), TX(1413), Value(0.85)}; invoke(t197901, NM(1753), SITE(124869), t197902, uint32_t(4)); }); });
(void)({ const Value t197903 = P14_82321; ({ const Value t197904[] = {TX(11073), Value(0.7), TX(1413), Value(0.85)}; invoke(t197903, NM(1753), SITE(124870), t197904, uint32_t(4)); }); });
(void)({ const Value t197905 = P14_82321; ({ const Value t197906[] = {TX(1838), TX(11074)}; invoke(t197905, NM(225), SITE(124871), t197906, uint32_t(2)); }); });
(void)({ const Value t197907 = P14_82321; ({ const Value t197908[] = {TX(2459), TX(11075)}; invoke(t197907, NM(225), SITE(124872), t197908, uint32_t(2)); }); });
(void)({ const Value t197909 = P14_82321; ({ const Value t197910[] = {TX(11076), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t197909, NM(76), SITE(124873), t197910, uint32_t(2)); }); });
(void)({ const Value t197911 = P14_82321; ({ const Value t197912[] = {TX(11077), Value(0.4), TX(1413), Value(0.55)}; invoke(t197911, NM(1753), SITE(124874), t197912, uint32_t(4)); }); });
(void)({ const Value t197913 = P14_82321; ({ const Value t197914[] = {TX(4528), TX(11078)}; invoke(t197913, NM(225), SITE(124875), t197914, uint32_t(2)); }); });
(void)({ const Value t197915 = P14_82321; ({ const Value t197916[] = {TX(148), TX(11079)}; invoke(t197915, NM(225), SITE(124876), t197916, uint32_t(2)); }); });
(void)({ const Value t197917 = P14_82321; ({ const Value t197918[] = {TX(11080), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t197917, NM(76), SITE(124877), t197918, uint32_t(2)); }); });
for (Walk t197919(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t197919.next();) { Value y_82322 = t197919.now();
(void)({ const Value t197920 = P14_82321; ({ const Value t197921[] = {glue({TX(11081), y_82322, TX(11082), y_82322}), Value(0.22), TX(1414), Value(0.28)}; invoke(t197920, NM(1753), SITE(124878), t197921, uint32_t(4)); }); });
}
(void)({ const Value t197922 = P14_82321; ({ const Value t197923[] = {TX(11083), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t197922, NM(1754), SITE(124879), t197923, uint32_t(4)); }); });
(void)({ const Value t197924 = P14_82321; ({ const Value t197925[] = {TX(11084), Value(0.7), TX(2429), Value(0.8)}; invoke(t197924, NM(168), SITE(124880), t197925, uint32_t(4)); }); });
(void)({ const Value t197926 = P14_82321; ({ const Value t197927[] = {({ const Value t197928[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3650, undefined, t197928, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t197926, NM(201), SITE(124881), t197927, uint32_t(4)); }); });
(void)({ const Value t197929 = P14_82321; ({ const Value t197930[] = {({ const Value t197931[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3650, undefined, t197931, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; invoke(t197929, NM(201), SITE(124882), t197930, uint32_t(4)); }); });
(void)({ const Value t197932 = P14_82321; ({ const Value t197933[] = {TX(11085), Value(0.4), TX(2429), Value(0.5)}; invoke(t197932, NM(168), SITE(124883), t197933, uint32_t(4)); }); });
(void)({ const Value t197934 = P14_82321; ({ const Value t197935[] = {TX(11086), Value(0.35), TX(2429), Value(0.3)}; invoke(t197934, NM(168), SITE(124884), t197935, uint32_t(4)); }); });
(void)({ const Value t197936 = P14_82321; ({ const Value t197937[] = {TX(11087), TX(1414)}; invoke(t197936, NM(166), SITE(124885), t197937, uint32_t(2)); }); });
(void)({ const Value t197938 = P14_82321; ({ const Value t197939[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t197938, NM(720), SITE(124886), t197939, uint32_t(5)); }); });
(void)({ const Value t197940 = P14_82321; ({ const Value t197941[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t197940, NM(720), SITE(124887), t197941, uint32_t(5)); }); });
(void)({ const Value t197942 = P14_82321; ({ const Value t197943[] = {TX(11088), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t197942, NM(1754), SITE(124888), t197943, uint32_t(4)); }); });
return undefined;
}
// bonnet 122185
Value w14186(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83172 = c[0]; 
Value d_83173 = ({ const Value t203949[] = {TX(12276)}; call(G.shut_3569, undefined, t203949, uint32_t(1)); });
(void)({ const Value t203950 = P14_83172; ({ const Value t203951[] = {d_83173}; invoke(t203950, NM(166), SITE(127198), t203951, uint32_t(1)); }); });
(void)({ const Value t203952 = P14_83172; ({ const Value t203953[] = {d_83173, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t203952, NM(201), SITE(127199), t203953, uint32_t(4)); }); });
(void)({ const Value t203954 = P14_83172; ({ const Value t203955[] = {({ const Value t203956[] = {TX(12277)}; call(G.run4_3570, undefined, t203956, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t203954, NM(168), SITE(127200), t203955, uint32_t(4)); }); });
(void)({ const Value t203957 = P14_83172; ({ const Value t203958[] = {({ const Value t203959[] = {TX(12278)}; call(G.run4_3570, undefined, t203959, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t203957, NM(168), SITE(127201), t203958, uint32_t(4)); }); });
(void)({ const Value t203960 = P14_83172; ({ const Value t203961[] = {({ const Value t203962[] = {TX(12279)}; call(G.run4_3570, undefined, t203962, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t203960, NM(168), SITE(127202), t203961, uint32_t(4)); }); });
return undefined;
}
// function 122340
Value w14196(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83193 = c.fn->held_()[0];   
Value c2_83196 = ({ const Value t204316[] = {TX(12350)}; call(G.shut_3569, undefined, t204316, uint32_t(1)); });
(void)({ const Value t204317 = P14_83193; ({ const Value t204318[] = {c2_83196}; invoke(t204317, NM(76), SITE(127330), t204318, uint32_t(1)); }); });
(void)({ const Value t204319 = P14_83193; ({ const Value t204320[] = {c2_83196, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t204319, NM(1754), SITE(127331), t204320, uint32_t(4)); }); });
return undefined;
}
// function 122365
Value w14198(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83199 = c.fn->held_()[0];   
Value b_83200 = ({ const Value t204322[] = {TX(12351)}; call(G.shut_3569, undefined, t204322, uint32_t(1)); });
(void)({ const Value t204323 = P14_83199; ({ const Value t204324[] = {b_83200, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t204323, NM(201), SITE(127334), t204324, uint32_t(4)); }); });
(void)({ const Value t204325 = P14_83199; ({ const Value t204326[] = {({ const Value t204327[] = {TX(12352)}; call(G.run4_3570, undefined, t204327, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t204325, NM(168), SITE(127335), t204326, uint32_t(4)); }); });
(void)({ const Value t204328 = P14_83199; ({ const Value t204329[] = {({ const Value t204330[] = {TX(12353)}; call(G.run4_3570, undefined, t204330, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t204328, NM(168), SITE(127336), t204329, uint32_t(4)); }); });
(void)({ const Value t204331 = P14_83199; ({ const Value t204332[] = {({ const Value t204333[] = {TX(12354)}; call(G.run4_3570, undefined, t204333, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t204331, NM(168), SITE(127337), t204332, uint32_t(4)); }); });
return undefined;
}
// draw 123571
Value w14238(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83494 = c[0]; 
Value c2_83495 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t206661[] = {P14_83494, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_83495}; call(G.spoke2_3579, undefined, t206661, uint32_t(5)); });
(void)({ const Value t206662[] = {P14_83494, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_83495}; call(G.spoke2_3579, undefined, t206662, uint32_t(5)); });
(void)({ const Value t206663[] = {P14_83494, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_83495}; call(G.spoke2_3579, undefined, t206663, uint32_t(5)); });
for (Walk t206664(listed({TX(12790), TX(12791), TX(12724)})); t206664.next();) { Value s2_83496 = t206664.now();
(void)({ const Value t206665 = P14_83494; ({ const Value t206666[] = {s2_83496, Value(0.5), TX(1557), Value(0.1)}; invoke(t206665, NM(168), SITE(128135), t206666, uint32_t(4)); }); });
}
(void)({ const Value t206667[] = {P14_83494, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3578, undefined, t206667, uint32_t(4)); });
for (Walk t206668(listed({Value(1.0), Value((-1.0))})); t206668.next();) { Value s2_83497 = t206668.now();
{
Value q2_83498 = glue({TX(1625), Value((num(s2_83497) * 8.2)), TX(12792), Value((num(s2_83497) * 12.8)), TX(12793), Value((num(s2_83497) * 13.0)), TX(12794), Value((num(s2_83497) * 8.4)), TX(12152)});
(void)({ const Value t206669 = P14_83494; ({ const Value t206670[] = {q2_83498, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t206669, NM(166), SITE(128136), t206670, uint32_t(2)); }); });
(void)({ const Value t206671 = P14_83494; ({ const Value t206672[] = {glue({TX(1625), Value((num(s2_83497) * 9.2)), TX(12795), Value((num(s2_83497) * 12.0)), TX(10869)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t206671, NM(168), SITE(128137), t206672, uint32_t(4)); }); });
}
}
(void)({ const Value t206673 = P14_83494; ({ const Value t206674[] = {({ const Value t206675[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3571, undefined, t206675, uint32_t(3)); }), c2_83495}; invoke(t206673, NM(166), SITE(128138), t206674, uint32_t(2)); }); });
(void)({ const Value t206676 = P14_83494; ({ const Value t206677[] = {({ const Value t206678[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3571, undefined, t206678, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t206676, NM(168), SITE(128139), t206677, uint32_t(4)); }); });
{ double i_83499 = 0.0;
for (; (i_83499 < 6.0); (i_83499 = (i_83499 + 1.0))) {
{
double t_83500 = (((i_83499 * M_PI) / 3.0) + 0.52);
(void)({ const Value t206680 = P14_83494; ({ const Value t206681[] = {({ const Value t206682[] = {Value((std::cos(t_83500) * 4.2)), Value((std::sin(t_83500) * 4.2)), Value(0.5)}; call(G.ov2_3571, undefined, t206682, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t206680, NM(166), SITE(128140), t206681, uint32_t(2)); }); });
}
} }
(void)({ const Value t206683 = P14_83494; ({ const Value t206684[] = {({ const Value t206685[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3571, undefined, t206685, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t206683, NM(201), SITE(128141), t206684, uint32_t(4)); }); });
(void)({ const Value t206686 = P14_83494; ({ const Value t206687[] = {({ const Value t206688[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3571, undefined, t206688, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t206686, NM(168), SITE(128142), t206687, uint32_t(4)); }); });
(void)({ const Value t206689 = P14_83494; ({ const Value t206690[] = {({ const Value t206691[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3571, undefined, t206691, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t206689, NM(166), SITE(128143), t206690, uint32_t(2)); }); });
(void)({ const Value t206692 = P14_83494; ({ const Value t206693[] = {({ const Value t206694[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3571, undefined, t206694, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t206692, NM(166), SITE(128144), t206693, uint32_t(2)); }); });
return undefined;
}
// jets 123832
Value w14255(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83619 = c[0]; Value x_83620 = c[1]; Value y_83621 = c[2]; 
return ({ const Value t207172 = P14_83619; ({ const Value t207173[] = {({ const Value t207174[] = {Value((num(x_83620) - 1.4)), Value((num(y_83621) - 0.8)), add(x_83620, Value(1.4)), add(y_83621, Value(0.8)), Value(0.5)}; call(G.box8_3737, undefined, t207174, uint32_t(5)); }), TX(1414), Value(0.95)}; invoke(t207172, NM(76), SITE(128313), t207173, uint32_t(3)); }); });
}
// draw 123880
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83661 = c[0]; Value L2_83662 = c[1]; Value X_83663 = c[2]; 
const Value t207264 = listOf(({ const Value t207263[] = {P14_83661, L2_83662, X_83663, made(SHAPE(1962), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3732, undefined, t207263, uint32_t(4)); })); Value x_83664 = element(t207264, 0.0); Value y_83665 = element(t207264, 1.0);
(void)({ const Value t207265[] = {P14_83661, ({ const Value t207266[] = {Value((num(x_83664) * 0.44)), Value(0.0), Value((num(x_83664) * 0.3)), Value((num(y_83665) - 4.0)), Value(4.0)}; call(G.between4_3742, undefined, t207266, uint32_t(5)); }), Value(0.0), y_83665, Value(0.1)}; call(G.raise_3735, undefined, t207265, uint32_t(5)); });
(void)({ const Value t207267[] = {P14_83661, ({ const Value t207268[] = {Value((num(x_83664) * 0.44)), Value(0.0), Value((num(x_83664) * 0.3)), Value((num(y_83665) - 4.0)), Value(4.0)}; call(G.two5_3740, undefined, t207268, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3734, undefined, t207267, uint32_t(4)); });
(void)({ const Value t207269[] = {P14_83661, Value((num(x_83664) * 0.6)), Value((num(x_83664) * 0.52)), Value((num(y_83665) * 0.26)), Value((num(y_83665) * 0.92)), Value((-2.4)), Value((num(x_83664) * 0.24)), made(SHAPE(1963), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_3730, undefined, t207269, uint32_t(8)); });
(void)({ const Value t207270[] = {P14_83661, Value((num(x_83664) * 1.16)), Value((num(x_83664) * 1.2)), Value(0.0), add(L2_83662, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207270, uint32_t(8)); });
if (!truthy(get(get(P14_83661, NM(94), SITE(128328)), NM(361), SITE(128329)))) {
(void)({ const Value t207271 = P14_83661; ({ const Value t207272[] = {glue({TX(1625), ({ const Value t207273[] = {Value((num(x_83664) * 0.56))}; call(G.N5_3728, undefined, t207273, uint32_t(1)); }), TX(25), ({ const Value t207274[] = {Value((num(y_83665) * 0.3))}; call(G.N5_3728, undefined, t207274, uint32_t(1)); }), TX(8303), ({ const Value t207275[] = {Value((num(x_83664) * 0.66))}; call(G.N5_3728, undefined, t207275, uint32_t(1)); }), TX(25), ({ const Value t207276[] = {Value((num(y_83665) * 0.5))}; call(G.N5_3728, undefined, t207276, uint32_t(1)); }), TX(190), ({ const Value t207277[] = {Value((num(x_83664) * 0.5))}; call(G.N5_3728, undefined, t207277, uint32_t(1)); }), TX(25), ({ const Value t207278[] = {Value((num(y_83665) * 0.82))}; call(G.N5_3728, undefined, t207278, uint32_t(1)); }), TX(8303), ({ const Value t207279[] = {Value((num(x_83664) * 0.5))}; call(G.N5_3728, undefined, t207279, uint32_t(1)); }), TX(25), ({ const Value t207280[] = {Value((num(y_83665) * 0.5))}; call(G.N5_3728, undefined, t207280, uint32_t(1)); }), TX(190), ({ const Value t207281[] = {Value((num(x_83664) * 0.56))}; call(G.N5_3728, undefined, t207281, uint32_t(1)); }), TX(25), ({ const Value t207282[] = {Value((num(y_83665) * 0.3))}; call(G.N5_3728, undefined, t207282, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.3)}; invoke(t207271, NM(76), SITE(128330), t207272, uint32_t(3)); }); });
}
(void)({ const Value t207283 = P14_83661; ({ const Value t207284[] = {glue({TX(1625), ({ const Value t207285[] = {Value((num(x_83664) * 0.54))}; call(G.N5_3728, undefined, t207285, uint32_t(1)); }), TX(25), ({ const Value t207286[] = {Value((num(y_83665) * 0.3))}; call(G.N5_3728, undefined, t207286, uint32_t(1)); }), TX(8303), ({ const Value t207287[] = {Value((num(x_83664) * 0.66))}; call(G.N5_3728, undefined, t207287, uint32_t(1)); }), TX(25), ({ const Value t207288[] = {Value((num(y_83665) * 0.272))}; call(G.N5_3728, undefined, t207288, uint32_t(1)); }), TX(190), ({ const Value t207289[] = {Value((num(x_83664) * 0.78))}; call(G.N5_3728, undefined, t207289, uint32_t(1)); }), TX(25), ({ const Value t207290[] = {Value((num(y_83665) * 0.27))}; call(G.N5_3728, undefined, t207290, uint32_t(1)); }), TX(2426), ({ const Value t207291[] = {Value((num(x_83664) * 0.77))}; call(G.N5_3728, undefined, t207291, uint32_t(1)); }), TX(25), ({ const Value t207292[] = {Value((num(y_83665) * 0.3))}; call(G.N5_3728, undefined, t207292, uint32_t(1)); }), TX(8303), ({ const Value t207293[] = {Value((num(x_83664) * 0.66))}; call(G.N5_3728, undefined, t207293, uint32_t(1)); }), TX(25), ({ const Value t207294[] = {Value((num(y_83665) * 0.304))}; call(G.N5_3728, undefined, t207294, uint32_t(1)); }), TX(190), ({ const Value t207295[] = {Value((num(x_83664) * 0.55))}; call(G.N5_3728, undefined, t207295, uint32_t(1)); }), TX(25), ({ const Value t207296[] = {Value((num(y_83665) * 0.335))}; call(G.N5_3728, undefined, t207296, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.9)}; invoke(t207283, NM(76), SITE(128331), t207284, uint32_t(3)); }); });
return undefined;
}
// draw 123956
Value w14273(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83712 = c[0]; Value L2_83713 = c[1]; Value X_83714 = c[2]; 
Value q2_83715 = ({ const Value t207403[] = {Value((num(L2_83713) * 0.5))}; call(X_83714, undefined, t207403, uint32_t(1)); });
(void)({ const Value t207404[] = {P14_83712, Value((num(q2_83715) * 0.72)), Value((num(L2_83713) * 0.3)), Value((num(L2_83713) * 0.62)), Value((num(q2_83715) * 0.15)), Value(7.0)}; call(G.slits_3736, undefined, t207404, uint32_t(6)); });
(void)({ const Value t207405 = P14_83712; ({ const Value t207406[] = {({ const Value t207407[] = {Value(((-num(q2_83715)) * 0.34)), Value((num(L2_83713) * 0.46)), Value((num(q2_83715) * 0.34)), Value((num(L2_83713) * 0.6)), Value(3.0)}; call(G.box8_3737, undefined, t207407, uint32_t(5)); }), TX(1414), Value(0.92)}; invoke(t207405, NM(166), SITE(128344), t207406, uint32_t(3)); }); });
(void)({ const Value t207408 = P14_83712; ({ const Value t207409[] = {glue({TX(1625), ({ const Value t207410[] = {Value((-num(q2_83715)))}; call(G.N5_3728, undefined, t207410, uint32_t(1)); }), TX(25), ({ const Value t207411[] = {Value((num(L2_83713) * 0.8))}; call(G.N5_3728, undefined, t207411, uint32_t(1)); }), TX(2426), ({ const Value t207412[] = {q2_83715}; call(G.N5_3728, undefined, t207412, uint32_t(1)); }), TX(25), ({ const Value t207413[] = {Value((num(L2_83713) * 0.8))}; call(G.N5_3728, undefined, t207413, uint32_t(1)); })}), Value(0.6), TX(1414), Value(0.8)}; invoke(t207408, NM(168), SITE(128345), t207409, uint32_t(4)); }); });
(void)({ const Value t207414 = P14_83712; ({ const Value t207415[] = {glue({TX(1625), ({ const Value t207416[] = {Value((num(q2_83715) * 0.46))}; call(G.N5_3728, undefined, t207416, uint32_t(1)); }), TX(8304), ({ const Value t207417[] = {Value((num(q2_83715) * 0.46))}; call(G.N5_3728, undefined, t207417, uint32_t(1)); }), TX(25), ({ const Value t207418[] = {Value((num(L2_83713) * 0.8))}; call(G.N5_3728, undefined, t207418, uint32_t(1)); })}), Value(0.6), TX(1414), Value(0.8)}; invoke(t207414, NM(1753), SITE(128346), t207415, uint32_t(4)); }); });
for (Walk t207419(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t207419.next();) { const Value t207420 = listOf(t207419.now()); Value x_83716 = element(t207420, 0.0); Value y_83717 = element(t207420, 1.0);
(void)({ const Value t207421 = P14_83712; ({ const Value t207422[] = {({ const Value t207423[] = {Value(((num(q2_83715) * num(x_83716)) - 1.5)), Value(((num(L2_83713) * num(y_83717)) - 1.5)), Value(((num(q2_83715) * num(x_83716)) + 1.5)), Value(((num(L2_83713) * num(y_83717)) + 1.5)), Value(1.4)}; call(G.box8_3737, undefined, t207423, uint32_t(5)); }), TX(1413)}; invoke(t207421, NM(76), SITE(128347), t207422, uint32_t(2)); }); });
}
return undefined;
}
// P14 124508
Value f14366(double r_84145, double w_84146, double dz_84147, Value D9_84142, Value X_84143, double y_84135, double z_84134) { Globals& G = *now_; 
Value v_84148 = ({ const Value t208333[] = {({ const Value t208334 = D9_84142; ({ const Value t208335[] = {Value(function(w14367, "", 1, {Value(r_84145)}, 2))}; invoke(t208334, NM(41), SITE(128583), t208335, uint32_t(1)); }); }), X_84143, Value(w_84146)}; call(G.add9_3750, undefined, t208333, uint32_t(3)); });
return listed({element(v_84148, 0.0), add(Value(y_84135), element(v_84148, 1.0)), Value((z_84134 + dz_84147))});
}
// side7 125437
Value f14473(double a2_84573, double b_84574, Value y03_84575, Value y13_84576, Value c2_84577, Value q2_84578, double o_84579, Value k_84559, Value L2_84544, double near13_84552, Value W8_84555, Value C4_84549, Value U2_84547, Value V3_84548) { if (missing(q2_84578)) q2_84578 = k_84559; if (missing(o_84579)) o_84579 = 0.0; 
return ({ const Value t209415 = L2_84544; ({ const Value t209416[] = {f14472(a2_84573, y03_84575, Value((near13_84552 * num(add(W8_84555, Value(o_84579))))), C4_84549, U2_84547, V3_84548), f14472(b_84574, y03_84575, Value((near13_84552 * num(add(W8_84555, Value(o_84579))))), C4_84549, U2_84547, V3_84548), f14472(b_84574, y13_84576, Value((near13_84552 * num(add(W8_84555, Value(o_84579))))), C4_84549, U2_84547, V3_84548), f14472(a2_84573, y13_84576, Value((near13_84552 * num(add(W8_84555, Value(o_84579))))), C4_84549, U2_84547, V3_84548), c2_84577, q2_84578}; invoke(t209415, NM(1605), SITE(129626), t209416, uint32_t(6)); }); });
}
// function 125454
Value w14475(const Call& c) { (void)c;     Value c2_84590 = c[0]; 
return Value((num(c2_84590) / 255.0));
}
// moves 125684
Value w14500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_84729 = c[0]; Value s2_84730 = c[1]; Value time_84731 = c[2]; 
Value w_84732 = get(self, NM(30), SITE(129886)); Value t_84733 = get(self, NM(104), SITE(129887)); Value halls_84734 = (truthy(t_84733) ? get(t_84733, NM(1315), SITE(129888)) : Value(array())); Value M7_84735 = ({ const Value t209745 = self; Value t209744 = get(t209745, NM(3082), SITE(129889)); if (!truthy(t209744)) { t209744 = construct(G.Movers_3798, nullptr, uint32_t(0)); set(t209745, NM(3082), t209744, SITE(129890)); } t209744; }); Value n3_84736 = ({ const Value t209746 = M7_84735; ({ const Value t209747[] = {get(self, NM(1369), SITE(129891)), w_84732, halls_84734, ({ const Value t209748[] = {w_84732, Value((num(s2_84730) - 100.0)), add(s2_84730, Value(2400.0))}; call(G.domesNear_2512, undefined, t209748, uint32_t(3)); }), s2_84730, time_84731, (truthy(({ const Value t209757 = t_84733; !truthy(t209757) ? t209757 : ({ const Value t209756[] = {w_84732, s2_84730}; call(G.underAt_2501, undefined, t209756, uint32_t(2)); }); })) ? ({ const Value t209749[] = {Value(Jmod((Jmod(num(get(st4_84729, NM(104), SITE(129892))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2577, undefined, t209749, uint32_t(1)); }) : ({ const Value t209750[] = {Value(((num(({ const Value t209755 = ({ Value t209752; t209752 = ({ const Value t209754 = ({ const Value t209753 = get(get(self, NM(286), SITE(129893)), NM(3080), SITE(129894)); if (t209753.none()) goto L209751; get(t209753, NM(3081), SITE(129895)); }); if (t209754.none()) goto L209751; element(t209754, 1.0); }); L209751: t209752; }); !t209755.none() ? t209755 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp_25, undefined, t209750, uint32_t(1)); }))}; invoke(t209746, NM(279), SITE(129896), t209747, uint32_t(7)); }); }); Value gl_84737 = get(self, NM(286), SITE(129897));
if (truthy(n3_84736)) {
{
(void)({ const Value t209758 = gl_84737; ({ const Value t209759[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209758, NM(162), SITE(129898), t209759, uint32_t(2)); }); });
(void)({ const Value t209760 = gl_84737; ({ const Value t209761[] = {TX(2420), Value(1.0)}; invoke(t209760, NM(162), SITE(129899), t209761, uint32_t(2)); }); });
(void)({ const Value t209762 = gl_84737; ({ const Value t209763[] = {TX(1745), get(get(M7_84735, NM(154), SITE(129900)), NM(166), SITE(129901)), Value((num(n3_84736) * 6.0))}; invoke(t209762, NM(768), SITE(129902), t209763, uint32_t(3)); }); });
}
}
return undefined;
}
// r 126559
Value w14552(const Call& c) { Globals& G = *now_; (void)c;   const Value w_85156 = c.fn->held_()[0]; const Value v_85160 = c.fn->held_()[1];  Value n3_85162 = c[0]; 
return ({ const Value t211054[] = {get(w_85156, NM(86), SITE(131033)), add(Value(964.0), n3_85162), get(v_85160, NM(92), SITE(131034))}; call(G.hash_29, undefined, t211054, uint32_t(3)); });
}
// function 126772
Value w14577(const Call& c) { (void)c;     Value s2_85352 = c[0]; 
return Value((num(s2_85352) - std::floor(num(s2_85352))));
}
// function 126844
Value w14588(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_85367 = c.fn->held_()[0];  Value q2_85372 = c[0]; Value i_85373 = c[1]; 
return ({ const Value t211476[] = {q2_85372, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_85373), ({ const Value t211477[] = {({ const Value t211478 = get(here3_85367, NM(826), SITE(131424)); truthy(t211478) ? t211478 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t211477, uint32_t(3)); })}; call(G.mix_26, undefined, t211476, uint32_t(3)); });
}
// on 127767
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value p_85951 = c[0]; Value v_85952 = c[1]; 
(void)({ const Value t213075[] = {p_85951, v_85952, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5517), TX(5514), Value(2.9)}; call(G.TEMPS_3889, undefined, t213075, uint32_t(8)); });
return undefined;
}
// needle 128491
Value w14761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86342 = c[0]; Value c2_86343 = c[1]; Value col_86344 = c[2]; Value a2_86345 = c[3]; 
Value x_86346 = get(p_86342, NM(0), SITE(133619)); Value r_86347 = get(c2_86343, NM(108), SITE(133620)); Value X_86348 = ({ Value t213900 = get(c2_86343, NM(0), SITE(133621)); add(t213900, element(get(c2_86343, NM(833), SITE(133622)), 0.0)); }); Value Y_86349 = ({ Value t213901 = get(c2_86343, NM(207), SITE(133623)); add(t213901, element(get(c2_86343, NM(833), SITE(133624)), 1.0)); }); double L2_86350 = (truthy(get(c2_86343, NM(1889), SITE(133627))) ? (num(r_86347) * (equal(get(c2_86343, NM(3193), SITE(133625)), TX(924)) ? 0.84 : 0.87)) : (num(r_86347) * num(({ const Value t213902 = get(c2_86343, NM(3190), SITE(133626)); truthy(t213902) ? t213902 : Value(0.74); })))); double T4_86351 = (equal(get(c2_86343, NM(1055), SITE(133628)), Value(0.0)) ? 0.0 : (num(r_86347) * 0.1)); double w_86352 = ({ double t213903 = (truthy(get(c2_86343, NM(1889), SITE(133630))) ? (num(r_86347) * (equal(get(c2_86343, NM(3193), SITE(133629)), TX(924)) ? 0.036 : 0.062)) : (num(r_86347) * 0.085)); Jmax(t213903, (1.2 / num(get(p_86342, NM(3175), SITE(133631))))); }); double h4_86353 = (w_86352 / 2.0);
(void)({ const Value t213904 = x_86346; invoke(t213904, NM(54), SITE(133632), nullptr, uint32_t(0)); });
(void)({ const Value t213905 = x_86346; ({ const Value t213906[] = {X_86348, Y_86349}; invoke(t213905, NM(165), SITE(133633), t213906, uint32_t(2)); }); });
(void)({ const Value t213907 = x_86346; ({ const Value t213908[] = {a2_86345}; invoke(t213907, NM(531), SITE(133634), t213908, uint32_t(1)); }); });
(void)({ const Value t213909 = x_86346; invoke(t213909, NM(141), SITE(133635), nullptr, uint32_t(0)); });
if (equal(get(c2_86343, NM(3193), SITE(133636)), TX(924))) {
(void)({ const Value t213910 = x_86346; ({ const Value t213911[] = {Value((-T4_86351)), Value((-h4_86353)), Value((L2_86350 + T4_86351)), Value(w_86352)}; invoke(t213910, NM(235), SITE(133637), t213911, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t213912 = equal(get(c2_86343, NM(3193), SITE(133638)), TX(4913)); !t213912 ? Value(t213912) : get(c2_86343, NM(1889), SITE(133639)); }))) {
{
(void)({ const Value t213913 = x_86346; ({ const Value t213914[] = {Value((-T4_86351)), Value((-h4_86353))}; invoke(t213913, NM(148), SITE(133640), t213914, uint32_t(2)); }); });
(void)({ const Value t213915 = x_86346; ({ const Value t213916[] = {Value((L2_86350 * 0.58)), Value(((-h4_86353) * 0.45))}; invoke(t213915, NM(147), SITE(133641), t213916, uint32_t(2)); }); });
(void)({ const Value t213917 = x_86346; ({ const Value t213918[] = {Value((L2_86350 * 0.68)), Value(((-h4_86353) * 1.5))}; invoke(t213917, NM(147), SITE(133642), t213918, uint32_t(2)); }); });
(void)({ const Value t213919 = x_86346; ({ const Value t213920[] = {Value(L2_86350), Value(0.0)}; invoke(t213919, NM(147), SITE(133643), t213920, uint32_t(2)); }); });
(void)({ const Value t213921 = x_86346; ({ const Value t213922[] = {Value((L2_86350 * 0.68)), Value((h4_86353 * 1.5))}; invoke(t213921, NM(147), SITE(133644), t213922, uint32_t(2)); }); });
(void)({ const Value t213923 = x_86346; ({ const Value t213924[] = {Value((L2_86350 * 0.58)), Value((h4_86353 * 0.45))}; invoke(t213923, NM(147), SITE(133645), t213924, uint32_t(2)); }); });
(void)({ const Value t213925 = x_86346; ({ const Value t213926[] = {Value((-T4_86351)), Value(h4_86353)}; invoke(t213925, NM(147), SITE(133646), t213926, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t213927 = x_86346; ({ const Value t213928[] = {Value((-T4_86351)), Value((-h4_86353))}; invoke(t213927, NM(148), SITE(133647), t213928, uint32_t(2)); }); });
(void)({ const Value t213929 = x_86346; ({ const Value t213930[] = {Value(L2_86350), Value(((-h4_86353) * 0.42))}; invoke(t213929, NM(147), SITE(133648), t213930, uint32_t(2)); }); });
(void)({ const Value t213931 = x_86346; ({ const Value t213932[] = {Value(L2_86350), Value((h4_86353 * 0.42))}; invoke(t213931, NM(147), SITE(133649), t213932, uint32_t(2)); }); });
(void)({ const Value t213933 = x_86346; ({ const Value t213934[] = {Value((-T4_86351)), Value(h4_86353)}; invoke(t213933, NM(147), SITE(133650), t213934, uint32_t(2)); }); });
}
}
}
(void)({ const Value t213935 = x_86346; invoke(t213935, NM(146), SITE(133651), nullptr, uint32_t(0)); });
(void)({ const Value t213936 = col_86344; set(x_86346, NM(49), t213936, SITE(133652)); t213936; });
(void)({ const Value t213937 = x_86346; invoke(t213937, NM(143), SITE(133653), nullptr, uint32_t(0)); });
(void)({ const Value t213938 = x_86346; invoke(t213938, NM(61), SITE(133654), nullptr, uint32_t(0)); });
return undefined;
}
// base9 128745
Value w14805(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_86561 = c.fn->held_()[0];  Value u_86574 = c[0]; 
return Value((num(({ const Value t214385 = self; ({ const Value t214386[] = {Value(Jmax(num(uf_86561), num(u_86574)))}; invoke(t214385, NM(38), SITE(133968), t214386, uint32_t(1)); }); })) - 0.7));
}
// door 129572
Value w14866(const Call& c) { (void)c;     Value D9_86793 = c[0]; 
(void)({ const Value t215446 = D9_86793; ({ const Value t215447[] = {({ const Value t215448 = D9_86793; ({ const Value t215449[] = {Value(0.0), Value(60.0)}; invoke(t215448, NM(1150), SITE(134503), t215449, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.82)}), listed({Value(0.6), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t215446, NM(201), SITE(134504), t215447, uint32_t(2)); }); });
Value I2_86794 = TX(13157);
(void)({ const Value t215450 = D9_86793; ({ const Value t215451[] = {I2_86794, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t215450, NM(166), SITE(134505), t215451, uint32_t(2)); }); });
(void)({ const Value t215452 = D9_86793; ({ const Value t215453[] = {I2_86794, listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t215452, NM(201), SITE(134506), t215453, uint32_t(2)); }); });
(void)({ const Value t215454 = D9_86793; ({ const Value t215455[] = {I2_86794, Value(0.5), TX(1414), Value(0.8)}; invoke(t215454, NM(313), SITE(134507), t215455, uint32_t(4)); }); });
for (Walk t215456(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t215456.next();) { const Value t215457 = listOf(t215456.now()); Value b_86795 = element(t215457, 0.0); Value h4_86796 = element(t215457, 1.0);
(void)({ const Value t215458 = D9_86793; ({ const Value t215459[] = {({ const Value t215460 = D9_86793; ({ const Value t215461[] = {b_86795, h4_86796, Value(0.6)}; invoke(t215460, NM(40), SITE(134508), t215461, uint32_t(3)); }); }), TX(2466)}; invoke(t215458, NM(166), SITE(134509), t215459, uint32_t(2)); }); });
}
(void)({ const Value t215462 = D9_86793; ({ const Value t215463[] = {TX(13158), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t215462, NM(168), SITE(134510), t215463, uint32_t(5)); }); });
(void)({ const Value t215464 = D9_86793; ({ const Value t215465[] = {({ const Value t215466 = D9_86793; ({ const Value t215467[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t215466, NM(212), SITE(134511), t215467, uint32_t(5)); }); }), TX(1414)}; invoke(t215464, NM(166), SITE(134512), t215465, uint32_t(2)); }); });
(void)({ const Value t215468 = D9_86793; ({ const Value t215469[] = {TX(13159), Value(0.9), TX(2466), Value(1.0), Value(2.0)}; invoke(t215468, NM(168), SITE(134513), t215469, uint32_t(5)); }); });
return undefined;
}
// door 130226
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86914 = c[0]; 
(void)({ const Value t216239 = D9_86914; ({ const Value t216240[] = {TX(13160), Value(0.5), TX(1414), Value(0.7)}; invoke(t216239, NM(168), SITE(134878), t216240, uint32_t(4)); }); });
Value I2_86915 = TX(13268);
(void)({ const Value t216241 = D9_86914; ({ const Value t216242[] = {I2_86915, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t216241, NM(166), SITE(134879), t216242, uint32_t(2)); }); });
{ double h4_86916 = 12.0;
for (; (h4_86916 < 27.0); (void)(h4_86916 = (h4_86916 + 2.0))) {
(void)({ const Value t216244 = D9_86914; ({ const Value t216245[] = {listed({listed({Value(7.0), Value(h4_86916)}), listed({Value(60.0), Value(h4_86916)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t216244, NM(168), SITE(134880), t216245, uint32_t(4)); }); });
} }
(void)({ const Value t216246 = D9_86914; ({ const Value t216247[] = {I2_86915, Value(0.4), TX(1414), Value(0.7)}; invoke(t216246, NM(313), SITE(134881), t216247, uint32_t(4)); }); });
(void)({ const Value t216248 = D9_86914; ({ const Value t216249[] = {({ const Value t216250 = D9_86914; ({ const Value t216251[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t216250, NM(212), SITE(134882), t216251, uint32_t(5)); }); }), TX(1414)}; invoke(t216248, NM(166), SITE(134883), t216249, uint32_t(2)); }); });
(void)({ const Value t216252 = D9_86914; ({ const Value t216253[] = {({ const Value t216254 = D9_86914; ({ const Value t216255[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t216254, NM(212), SITE(134884), t216255, uint32_t(5)); }); }), TX(2466), Value(0.8), Value(1.0)}; invoke(t216252, NM(166), SITE(134885), t216253, uint32_t(4)); }); });
(void)({ const Value t216256[] = {D9_86914, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_3928, undefined, t216256, uint32_t(5)); });
(void)({ const Value t216257 = D9_86914; ({ const Value t216258[] = {TX(13269), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t216257, NM(166), SITE(134886), t216258, uint32_t(4)); }); });
(void)({ const Value t216259 = D9_86914; ({ const Value t216260[] = {TX(13270), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t216259, NM(166), SITE(134887), t216260, uint32_t(2)); }); });
(void)({ const Value t216261 = D9_86914; ({ const Value t216262[] = {TX(13270), Value(0.4), TX(1414), Value(0.8)}; invoke(t216261, NM(313), SITE(134888), t216262, uint32_t(4)); }); });
(void)({ const Value t216263[] = {D9_86914, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_3927, undefined, t216263, uint32_t(4)); });
return undefined;
}
// health 130378
Value w14918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// constructor 130389
Value w14922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_86958 = c[0]; Value o_86959 = c[1]; Value f3_86960 = c[2]; 
(void)({ const Value t216396[] = {c2_86958, o_86959}; superCall(self, c.fn, t216396, uint32_t(2), fresh); });
(void)({ const Value t216397 = f3_86960; set(self, NM(256), t216397, SITE(134990)); t216397; });
return self;
}
// clamp16 130746
Value w14960(const Call& c) { (void)c;     Value x_87163 = c[0]; Value t216921 = c[1]; if (t216921.undef()) t216921 = Value(0.0); Value a2_87164 = t216921; Value t216922 = c[2]; if (t216922.undef()) t216922 = Value(1.0); Value b_87165 = t216922; 
return (less(x_87163, a2_87164, 0) ? a2_87164 : (less(x_87163, b_87165, 1) ? b_87165 : x_87163));
}
// T4 133333
Value f15132(Value p_88191, double d_88192, Value P14_88181, Value k_88176, Value hx7_88186, double C1_88184, double S110_88185, double hy2_88187) { 
double X_88193 = (({ Value t220022 = element(p_88191, 0.0); (num(t220022) - num(element(element(P14_88181, 0.0), 0.0))); }) * num(k_88176)); double Y_88194 = ((-({ double t220023 = (num(element(p_88191, 1.0)) - d_88192); (t220023 - num(element(element(P14_88181, 0.0), 1.0))); })) * num(k_88176));
return listed({Value((num(add(hx7_88186, Value((X_88193 * C1_88184)))) - (Y_88194 * S110_88185))), Value(((hy2_88187 + (X_88193 * S110_88185)) + (Y_88194 * C1_88184)))});
}
// shape10 134677
Value w15241(const Call& c) { (void)c;     Value i_88944 = c[0]; 
return i_88944;
}
// function 135150
Value w15289(const Call& c) { (void)c;     Value g_89162 = c[0]; 
return ({ const Value t222689 = get(g_89162, NM(1375), SITE(140544)); ({ const Value t222690[] = {Value(function(w15290, "", 1, {}, 2))}; invoke(t222689, NM(41), SITE(140545), t222690, uint32_t(1)); }); });
}
// set 135179
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value k_89176 = c[0]; Value v_89177 = c[1]; 
return ({ const Value t222723[] = {add(({ const Value t222724[] = {get(G.D7_4105, NM(919), SITE(140564))}; call(G.pre_4101, undefined, t222724, uint32_t(1)); }), k_89176), v_89177}; call(G.write_4099, undefined, t222723, uint32_t(2)); });
}
// h 135327
Value w15319(const Call& c) { (void)c;     Value s2_89204 = c[0]; 
return ({ const Value t222842 = Value(toStr(s2_89204)); ({ const Value t222843[] = {regex(TX(13382), "g"), Value(function(w15320, "", 1, {}, 2))}; invoke(t222842, NM(1515), SITE(140665), t222843, uint32_t(2)); }); });
}
// tidy 135403
Value f15331(Value side7_89230) { 
for (Keys t222934(side7_89230); t222934.next();) { Value d_89247 = t222934.now();
{
(void)({ const Value t222935 = element(side7_89230, d_89247); invoke(t222935, NM(2272), SITE(140783), nullptr, uint32_t(0)); });
(void)eraseAt(side7_89230, d_89247);
}
}
return undefined;
}
// function 136988
Value w15608(const Call& c) { (void)c;     Value e_89838 = c[0]; 
return Value((({ double t225753 = ({ Value t225750 = ({ const Value t225746 = e_89838; ({ const Value t225747[] = {TX(3111)}; invoke(t225746, NM(6), SITE(143153), t225747, uint32_t(1)); }); }); (num(t225750) * num(({ const Value t225748 = e_89838; ({ const Value t225749[] = {Value((-3.0)), Value(2.0)}; invoke(t225748, NM(357), SITE(143154), t225749, uint32_t(2)); }); }))); }); (t225753 * num(({ const Value t225751 = e_89838; ({ const Value t225752[] = {Value(52.0), Value(196.0)}; invoke(t225751, NM(374), SITE(143155), t225752, uint32_t(2)); }); }))); }) * 0.9));
}
// function 137046
Value w15662(const Call& c) { (void)c;     Value e_89892 = c[0]; 
return Value((equal(get(e_89892, NM(398), SITE(143350)), TX(2091)) ? 1.0 : (equal(get(e_89892, NM(398), SITE(143349)), TX(174)) ? 0.7 : 0.0)));
}
// function 137063
Value w15680(const Call& c) { (void)c;     Value e_89910 = c[0]; 
return Value(((equal(get(e_89910, NM(398), SITE(143406)), TX(144)) || equal(get(e_89910, NM(398), SITE(143407)), TX(1766))) ? 1.0 : (equal(get(e_89910, NM(398), SITE(143405)), TX(1400)) ? 0.5 : (equal(get(e_89910, NM(398), SITE(143404)), TX(645)) ? 0.8 : (truthy(get(e_89910, NM(398), SITE(143403))) ? 0.3 : 0.0)))));
}
// function 137194
Value w15751(const Call& c) { (void)c;     Value e_89989 = c[0]; 
return Value(({ double t226665 = ({ double t226664 = ({ Value t226661 = ({ const Value t226659 = e_89989; ({ const Value t226660[] = {TX(13554), TX(184)}; invoke(t226659, NM(6), SITE(143580), t226660, uint32_t(2)); }); }); (num(t226661) * (equal(get(e_89989, NM(355), SITE(143581)), TX(13562)) ? 0.4 : 1.0)); }); (t226664 * num(({ const Value t226662 = e_89989; ({ const Value t226663[] = {Value((-2.0)), Value(3.0)}; invoke(t226662, NM(357), SITE(143582), t226663, uint32_t(2)); }); }))); }); (t226665 * (truthy(get(e_89989, NM(2914), SITE(143583))) ? 0.4 : 1.2)); }));
}
// function 137219
Value w15774(const Call& c) { (void)c;     Value e_90012 = c[0]; 
return Value((({ Value t226818 = ({ const Value t226814 = e_90012; ({ const Value t226815[] = {TX(79), TX(1887)}; invoke(t226814, NM(6), SITE(143660), t226815, uint32_t(2)); }); }); (num(t226818) * num(({ const Value t226816 = e_90012; ({ const Value t226817[] = {Value(2.0), Value(8.0)}; invoke(t226816, NM(357), SITE(143661), t226817, uint32_t(2)); }); }))); }) * 0.8));
}
// recall 138439
Value w15992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90610 = c[0]; 
(void)({ const Value t229354 = get(self, NM(3518), SITE(145828)); ({ const Value t229355[] = {k_90610}; invoke(t229354, NM(5), SITE(145829), t229355, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3518), SITE(145830)), SITE(145831)), Value(2.0), 1)) {
(void)({ const Value t229356 = get(self, NM(3518), SITE(145832)); invoke(t229356, NM(208), SITE(145833), nullptr, uint32_t(0)); });
}
return undefined;
}
// eddies 138666
Value w16019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90689 = c[0]; Value seed2_90690 = c[1]; Value t229658 = c[2]; if (t229658.undef()) t229658 = Value(0.0); Value h4_90691 = t229658; 
Value t_90692 = get(self, NM(104), SITE(146185)); double n3_90693 = ({ double t229663 = ({ double t229661 = (std::sin(({ double t229659 = (num(t_90692) * 1.27); (t229659 + (num(seed2_90690) * 5.0)); })) * 0.4); (t229661 + (std::sin(({ double t229660 = (num(t_90692) * 3.1); (t229660 + (num(seed2_90690) * 11.0)); })) * 0.3)); }); (t229663 + (std::sin(({ double t229662 = (num(t_90692) * 0.43); (t229662 + (num(seed2_90690) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t229668 = Jmin(1.0, (num(d_90689) / 800.0)); (t229668 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t229667 = ({ Value t229665; t229665 = ({ const Value t229666 = get(get(self, NM(3521), SITE(146186)), NM(599), SITE(146187)); if (t229666.none()) goto L229664; get(t229666, NM(245), SITE(146188)); }); L229664: t229665; }); !t229667.none() ? t229667 : Value(3.0); })))))); }) * ((0.9 * n3_90693) - 0.35))));
}
// gain2 138971
Value f16045(Value c2_90832) { 
Value g2_90866 = ({ const Value t230185 = c2_90832; invoke(t230185, NM(3452), SITE(146638), nullptr, uint32_t(0)); });
(void)({ const double t230186 = 0.0; set(get(g2_90866, NM(603), SITE(146639)), NM(475), Value(t230186), SITE(146640)); t230186; });
return g2_90866;
}
// function 139520
Value w16138(const Call& c) { (void)c;     Value x_91155 = c[0]; 
return Value(!equal(x_91155, ({ 0.0; undefined; })));
}
// screen 140156
Value w16177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91380 = c[0]; Value t_91381 = c[1]; Value X02_91382 = c[2]; Value Y02_91383 = c[3]; Value w_91384 = c[4]; Value h4_91385 = c[5]; 
(void)({ const Value t231750 = TX(13701); set(x_91380, NM(49), t231750, SITE(148034)); t231750; });
(void)({ const Value t231751 = G.INK8_4221; set(x_91380, NM(140), t231751, SITE(148035)); t231751; });
(void)({ const double t231752 = 2.0; set(x_91380, NM(144), Value(t231752), SITE(148036)); t231752; });
(void)({ const Value t231753 = x_91380; invoke(t231753, NM(141), SITE(148037), nullptr, uint32_t(0)); });
(void)({ const Value t231754 = x_91380; ({ const Value t231755[] = {X02_91382, Y02_91383, w_91384, h4_91385}; invoke(t231754, NM(235), SITE(148038), t231755, uint32_t(4)); }); });
(void)({ const Value t231756 = x_91380; invoke(t231756, NM(143), SITE(148039), nullptr, uint32_t(0)); });
(void)({ const Value t231757 = x_91380; invoke(t231757, NM(145), SITE(148040), nullptr, uint32_t(0)); });
(void)({ const Value t231758 = TX(13706); set(x_91380, NM(140), t231758, SITE(148041)); t231758; });
(void)({ const double t231759 = 0.8; set(x_91380, NM(144), Value(t231759), SITE(148042)); t231759; });
(void)({ const Value t231760 = x_91380; ({ const Value t231761[] = {add(X02_91382, Value(1.5)), add(Y02_91383, Value(1.5)), Value((num(w_91384) - 3.0)), Value((num(h4_91385) - 3.0))}; invoke(t231760, NM(338), SITE(148043), t231761, uint32_t(4)); }); });
if (!truthy(get(self, NM(2000), SITE(148044)))) {
return undefined;
}
Value a2_91386 = ({ const Value t231762 = G.U_107; ({ const Value t231763[] = {TX(4384), element(get(self, NM(38), SITE(148045)), 0.0)}; invoke(t231762, NM(274), SITE(148046), t231763, uint32_t(2)); }); }); Value b_91387 = ({ const Value t231764 = G.U_107; ({ const Value t231765[] = {TX(4245), element(get(self, NM(38), SITE(148047)), 1.0)}; invoke(t231764, NM(274), SITE(148048), t231765, uint32_t(2)); }); }); double one7_91388 = Jmax(num(a2_91386), num(b_91387)); Value tops2_91389 = (((one7_91388 / Jmin(num(a2_91386), num(b_91387))) < 2.2) ? listed({Value(one7_91388), Value(one7_91388)}) : listed({a2_91386, b_91387})); double max13_91390 = ({ Value t231769 = ({ const Value t231766 = get(get(self, NM(2000), SITE(148049)), NM(28), SITE(148050)); ({ const Value t231767[] = {Value((-1.0))}; invoke(t231766, NM(6), SITE(148051), t231767, uint32_t(1)); }); }); Jmax(num(t231769), num(({ const Value t231768 = get(get(self, NM(910), SITE(148052)), NM(1783), SITE(148053)); truthy(t231768) ? t231768 : Value(0.0); }))); }); double axis_91391 = (less(h4_91385, Value(56.0), 1) ? 13.0 : 3.0); Value x02_91392 = add(X02_91382, Value(6.0)); double y12_91393 = (num(add(Y02_91383, h4_91385)) - axis_91391); double H6_91394 = ((num(h4_91385) - (less(h4_91385, Value(56.0), 1) ? 29.0 : 23.0)) - axis_91391); Value P14_91395 = Value(function(w16178, "P14", 3, {x02_91392, w_91384, Value(max13_91390), Value(y12_91393), Value(H6_91394), tops2_91389}, 2));
double step4_91397 = ((max13_91390 > 9000.0) ? 3000.0 : ((max13_91390 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t231770 = TX(34); set(x_91380, NM(52), t231770, SITE(148054)); t231770; });
(void)({ const Value t231772 = ({ const Value t231771[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t231771, uint32_t(2)); }); set(x_91380, NM(48), t231772, SITE(148055)); t231772; });
{ double r_91410 = step4_91397;
for (; (r_91410 < (max13_91390 * 0.97)); (void)(r_91410 = (r_91410 + step4_91397))) {
{
Value q2_91411 = element(({ const Value t231774[] = {Value(r_91410), Value(0.0), Value(0.0)}; call(P14_91395, undefined, t231774, uint32_t(3)); }), 0.0);
(void)({ const Value t231775 = TX(13707); set(x_91380, NM(49), t231775, SITE(148056)); t231775; });
(void)({ const Value t231776 = x_91380; ({ const Value t231777[] = {q2_91411, Value((y12_91393 - H6_91394)), Value(1.0), Value(H6_91394)}; invoke(t231776, NM(243), SITE(148057), t231777, uint32_t(4)); }); });
if ((axis_91391 > 5.0)) {
{
(void)({ const Value t231778 = get(G.C_113, NM(218), SITE(148058)); set(x_91380, NM(49), t231778, SITE(148059)); t231778; });
(void)({ const Value t231779 = x_91380; ({ const Value t231780[] = {add(Value((r_91410 / 1000.0)), TX(4777)), q2_91411, Value((y12_91393 + 9.0))}; invoke(t231779, NM(53), SITE(148060), t231780, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t231781 = TX(13708); set(x_91380, NM(49), t231781, SITE(148061)); t231781; });
(void)({ const Value t231782 = x_91380; ({ const Value t231783[] = {x02_91392, Value(y12_91393), Value((num(w_91384) - 12.0)), Value(1.0)}; invoke(t231782, NM(243), SITE(148062), t231783, uint32_t(4)); }); });
Value now3_91400 = f16181(get(self, NM(2088), SITE(148063))); Value was_91401 = (truthy(lengthOf(get(self, NM(1252), SITE(148065)), SITE(148066))) ? f16181(get(self, NM(1252), SITE(148064))) : Value(array()));
for (Walk t231784(listed({Value(1.0), Value(0.0)})); t231784.next();) { Value n3_91424 = t231784.now();
{
(void)f16180(({ const Value t231787 = ({ const Value t231785 = get(get(self, NM(2000), SITE(148067)), NM(28), SITE(148068)); ({ const Value t231786[] = {Value(function(w16184, "", 2, {self}, 2))}; invoke(t231785, NM(41), SITE(148069), t231786, uint32_t(1)); }); }); ({ const Value t231788[] = {Value(function(w16185, "", 1, {}, 2))}; invoke(t231787, NM(4), SITE(148070), t231788, uint32_t(1)); }); }), n3_91424, TX(13709), 1.0, x_91380, P14_91395);
if (truthy(lengthOf(was_91401, SITE(148071)))) {
(void)f16180(was_91401, n3_91424, (truthy(n3_91424) ? TX(13710) : TX(13711)), 1.0, x_91380, P14_91395);
}
(void)f16180(now3_91400, n3_91424, (truthy(n3_91424) ? get(G.C_113, NM(879), SITE(148072)) : get(G.C_113, NM(1487), SITE(148073))), 1.8, x_91380, P14_91395);
}
}
Value live3_91402 = ({ const Value t231789 = get(self, NM(1656), SITE(148074)); truthy(t231789) ? t231789 : Value(less(lengthOf(now3_91400, SITE(148075)), Value(4.0), 0)); }); Value best2_91403 = ({ const Value t231790 = listed({Value(0.0), Value(1.0)}); ({ const Value t231791[] = {Value(function(w16186, "", 1, {now3_91400}, 2))}; invoke(t231790, NM(41), SITE(148076), t231791, uint32_t(1)); }); }); Value say5_91404 = Value(function(w16188, "say5", 2, {live3_91402, t_91381, tops2_91389, best2_91403, x_91380, Y02_91383, self}, 2));
(void)({ const Value t231792[] = {Value(1.0), add(({ const Value t231793[] = {Value(0.0), add(X02_91382, Value(7.0))}; call(say5_91404, undefined, t231793, uint32_t(2)); }), Value(7.0))}; call(say5_91404, undefined, t231792, uint32_t(2)); });
(void)({ const Value t231794 = TX(32); set(x_91380, NM(52), t231794, SITE(148077)); t231794; });
(void)({ const Value t231795 = get(G.C_113, NM(218), SITE(148078)); set(x_91380, NM(49), t231795, SITE(148079)); t231795; });
(void)({ const Value t231797 = ({ const Value t231796[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t231796, uint32_t(2)); }); set(x_91380, NM(48), t231797, SITE(148080)); t231797; });
(void)({ const Value t231798 = x_91380; ({ const Value t231799[] = {(!truthy(live3_91402) ? TX(13712) : (equal(get(get(self, NM(2141), SITE(148083)), NM(9), SITE(148084)), TX(8280)) ? TX(26) : (less(get(t_91381, NM(57), SITE(148082)), Value(0.0), 1) ? glue({TX(13713), get(t_91381, NM(57), SITE(148081))}) : TX(13537)))), Value((num(add(X02_91382, w_91384)) - 7.0)), add(Y02_91383, Value(15.0))}; invoke(t231798, NM(53), SITE(148085), t231799, uint32_t(3)); }); });
if (!truthy(live3_91402)) {
for (Walk t231800(listed({Value(1.0), Value(0.0)})); t231800.next();) { Value n3_91438 = t231800.now();
{
Value p_91439 = ({ Arr* t231801 = array(2); spread(t231801, element(best2_91403, n3_91438)); t231801->push(n3_91438); const Value t231801r = call(P14_91395, undefined, t231801->a, uint32_t(t231801->n)); keep(t231801); t231801r; });
(void)({ const Value t231802 = get(G.C_113, NM(60), SITE(148086)); set(x_91380, NM(49), t231802, SITE(148087)); t231802; });
(void)({ const Value t231803 = x_91380; invoke(t231803, NM(141), SITE(148088), nullptr, uint32_t(0)); });
(void)({ const Value t231804 = x_91380; ({ Arr* t231805 = array(4); spread(t231805, p_91439); t231805->push(Value(2.1)); t231805->push(Value(0.0)); t231805->push(Value(G.TAU64_4219)); const Value t231805r = invoke(t231804, NM(158), SITE(148089), t231805->a, uint32_t(t231805->n)); keep(t231805); t231805r; }); });
(void)({ const Value t231806 = x_91380; invoke(t231806, NM(143), SITE(148090), nullptr, uint32_t(0)); });
if ((H6_91394 > 26.0)) {
{
(void)({ const Value t231808 = ({ const Value t231807[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t231807, uint32_t(2)); }); set(x_91380, NM(48), t231808, SITE(148091)); t231808; });
(void)({ const Value t231809 = TX(34); set(x_91380, NM(52), t231809, SITE(148092)); t231809; });
(void)({ const Value t231810 = x_91380; ({ const Value t231811[] = {Value(toStr(element(element(best2_91403, n3_91438), 0.0))), Value(({ Value t231812 = element(p_91439, 0.0); Jmin(num(t231812), (num(add(X02_91382, w_91384)) - 16.0)); })), ({ Value t231817 = element(p_91439, 1.0); add(t231817, Value(((({ Value t231814 = element(p_91439, 1.0); less(t231814, element(({ Arr* t231813 = array(2); spread(t231813, element(best2_91403, (1.0 - num(n3_91438)))); t231813->push(Value((1.0 - num(n3_91438)))); const Value t231813r = call(P14_91395, undefined, t231813->a, uint32_t(t231813->n)); keep(t231813); t231813r; }), 1.0), 1); }) || (!truthy(n3_91438) && ({ Value t231816 = element(p_91439, 1.0); equal(t231816, element(({ Arr* t231815 = array(2); spread(t231815, element(best2_91403, 1.0)); t231815->push(Value(1.0)); const Value t231815r = call(P14_91395, undefined, t231815->a, uint32_t(t231815->n)); keep(t231815); t231815r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t231810, NM(53), SITE(148093), t231811, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_91381, NM(28), SITE(148094)), Value(200.0), 1) && less(get(t_91381, NM(1779), SITE(148095)), Value(0.0), 1))) {
{
(void)({ const Value t231818 = get(G.C_113, NM(60), SITE(148096)); set(x_91380, NM(49), t231818, SITE(148097)); t231818; });
for (Walk t231819(listed({Value(1.0), Value(0.0)})); t231819.next();) { Value n3_91440 = t231819.now();
{
(void)({ const Value t231820 = x_91380; invoke(t231820, NM(141), SITE(148098), nullptr, uint32_t(0)); });
(void)({ const Value t231821 = x_91380; ({ Arr* t231822 = array(4); spread(t231822, ({ const Value t231823[] = {get(t_91381, NM(28), SITE(148099)), (truthy(n3_91440) ? get(t_91381, NM(29), SITE(148100)) : get(t_91381, NM(1779), SITE(148101))), n3_91440}; call(P14_91395, undefined, t231823, uint32_t(3)); })); t231822->push(Value(2.0)); t231822->push(Value(0.0)); t231822->push(Value(G.TAU64_4219)); const Value t231822r = invoke(t231821, NM(158), SITE(148102), t231822->a, uint32_t(t231822->n)); keep(t231822); t231822r; }); });
(void)({ const Value t231824 = x_91380; invoke(t231824, NM(143), SITE(148103), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t231825 = TX(35); set(x_91380, NM(52), t231825, SITE(148104)); t231825; });
return undefined;
}
// nm 140168
double f16179(Value kw_91408, Value r_91409) { 
return (((num(kw_91408) * 30000.0) / M_PI) / num(r_91409));
}
// settle 142090
Value w16365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92324 = c[0]; Value dt_92325 = c[1]; 
(void)({ const bool t234321 = ((!!truthy(({ Value t234319; t234319 = ({ const Value t234320 = get(self, NM(862), SITE(150480)); if (t234320.none()) goto L234318; get(t234320, NM(410), SITE(150481)); }); L234318: t234319; })) && (std::fabs(num(v_92324)) < 0.3)) && less(get(get(self, NM(862), SITE(150482)), NM(833), SITE(150483)), Value(9.0), 1)); set(self, NM(2651), Value(t234321), SITE(150484)); t234321; });
if (!truthy(get(self, NM(2651), SITE(150485)))) {
{
(void)({ const double t234322 = 0.0; set(self, NM(3596), Value(t234322), SITE(150486)); t234322; });
(void)({ const double t234323 = 0.0; set(self, NM(1078), Value(t234323), SITE(150487)); t234323; });
}
}
{
Value o_92327 = get(self, NM(904), SITE(150488)); Value a2_92328 = ({ Value t234325; t234325 = ({ const Value t234326 = o_92327; if (t234326.none()) goto L234324; get(t234326, NM(75), SITE(150489)); }); L234324: t234325; }); Value V3_92329 = ({ Value t234328; t234328 = ({ const Value t234329 = get(self, NM(852), SITE(150490)); if (t234329.none()) goto L234327; get(t234329, NM(296), SITE(150491)); }); L234327: t234328; });
if (truthy(({ const Value t234333 = ({ const Value t234330 = a2_92328; !truthy(t234330) ? t234330 : V3_92329; }); !truthy(t234333) ? t234333 : ({ const bool t234332 = ({ Value t234331 = get(a2_92328, NM(93), SITE(150492)); !equal(t234331, ({ 0.0; undefined; })); }); t234332 ? Value(t234332) : get(a2_92328, NM(931), SITE(150493)); }); }))) {
{
Value lo_92330 = add(element(V3_92329, 0.0), Value(4.5)); double hi_92331 = (num(element(V3_92329, 1.0)) - 4.5); double d_92332 = (less(get(a2_92328, NM(0), SITE(150497)), lo_92330, 0) ? (num(get(a2_92328, NM(0), SITE(150494))) - num(lo_92330)) : (less(get(a2_92328, NM(0), SITE(150496)), Value(hi_92331), 1) ? (num(get(a2_92328, NM(0), SITE(150495))) - hi_92331) : 0.0));
(void)({ const Value t234337 = ({ const Value t234334[] = {({ Value t234336 = get(self, NM(3596), SITE(150498)); add(t234336, Value(((num(({ const Value t234335[] = {Value(d_92332), Value((-3.0)), Value(3.0)}; call(G.clamp26_4289, undefined, t234335, uint32_t(3)); })) * num(dt_92325)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp26_4289, undefined, t234334, uint32_t(3)); }); set(self, NM(3596), t234337, SITE(150499)); t234337; });
(void)({ const bool t234338 = true; set(self, NM(3599), Value(t234338), SITE(150500)); t234338; });
}
} else {
if (truthy(({ const bool t234339 = !truthy(o_92327); !t234339 ? Value(t234339) : get(self, NM(3599), SITE(150501)); }))) {
{
(void)({ const bool t234340 = false; set(self, NM(3599), Value(t234340), SITE(150502)); t234340; });
(void)({ const double t234341 = 0.0; set(self, NM(3596), Value(t234341), SITE(150503)); t234341; });
}
}
}
}

(void)({ const Value t234343 = (truthy(get(self, NM(2651), SITE(150505))) ? add(({ const Value t234342 = get(self, NM(502), SITE(150504)); truthy(t234342) ? t234342 : Value(0.0); }), dt_92325) : Value(0.0)); set(self, NM(502), t234343, SITE(150506)); t234343; });
(void)({ const Value t234351 = ({ Value t234349 = get(self, NM(812), SITE(150507)); double t234350 = (less(get(self, NM(502), SITE(150512)), Value(0.8), 1) ? (truthy(({ const Value t234348 = ({ const Value t234347 = ({ Value t234345; t234345 = ({ const Value t234346 = get(self, NM(852), SITE(150508)); if (t234346.none()) goto L234344; get(t234346, NM(271), SITE(150509)); }); L234344: t234345; }); !truthy(t234347) ? t234347 : Value(!truthy(get(self, NM(1078), SITE(150510)))); }); !truthy(t234348) ? t234348 : Value((std::fabs(num(get(self, NM(70), SITE(150511)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f16366(t234349, Value(t234350), (truthy(get(self, NM(2651), SITE(150513))) ? 1.3 : 0.9), dt_92325); }); set(self, NM(812), t234351, SITE(150514)); t234351; });
(void)({ const Value t234354 = ({ Value t234352 = get(self, NM(70), SITE(150515)); Value t234353 = get(self, NM(3596), SITE(150516)); f16366(t234352, t234353, (truthy(get(self, NM(2651), SITE(150517))) ? 0.12 : 0.6), dt_92325); }); set(self, NM(70), t234354, SITE(150518)); t234354; });
return undefined;
}
// paint 142411
Value w16392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92472 = c[0]; 
Box* wedge2_92503 = box();
Box* pour_92509 = box();
Box* fuel2_92510 = box();
Box* level2_92512 = box();
if (truthy(({ const bool t234873 = !truthy(({ const Value t234868 = get(self, NM(2268), SITE(151205)); !truthy(t234868) ? t234868 : get(self, NM(1453), SITE(151206)); })); !t234873 ? Value(t234873) : ({ const Value t234869 = get(get(self, NM(64), SITE(151207)), NM(460), SITE(151208)); ({ const Value t234870[] = {({ const Value t234871 = G.TICK_13; invoke(t234871, NM(6), SITE(151209), nullptr, uint32_t(0)); }), ({ const Value t234872 = get(t_92472, NM(1385), SITE(151210)); !t234872.none() ? t234872 : Value((num(get(t_92472, NM(1777), SITE(151211))) / 3.6)); })}; invoke(t234869, NM(376), SITE(151212), t234870, uint32_t(2)); }); }); }))) {
(void)({ const Value t234874 = get(self, NM(64), SITE(151213)); invoke(t234874, NM(2435), SITE(151214), nullptr, uint32_t(0)); });
}
Value x_92473 = ({ const Value t234875 = get(self, NM(64), SITE(151215)); invoke(t234875, NM(1169), SITE(151216), nullptr, uint32_t(0)); });
if ((!truthy(x_92473) || !truthy(get(self, NM(101), SITE(151217))))) {
return undefined;
}
const Value t234876 = get(self, NM(64), SITE(151218)); needObject(t234876); Value w_92474 = get(t234876, NM(30), SITE(151219)); Value h4_92475 = get(t234876, NM(167), SITE(151220)); Value i_92476 = ({ const Value t234877 = get(self, NM(3339), SITE(151221)); invoke(t234877, NM(910), SITE(151222), nullptr, uint32_t(0)); }); Value g_92477 = ({ const Value t234878 = get(self, NM(3339), SITE(151223)); invoke(t234878, NM(3606), SITE(151224), nullptr, uint32_t(0)); }); bool mph_92478 = less(get(G.U_107, NM(117), SITE(151225)), Value(1.0), 0);
(void)({ g_92477; undefined; });
Value f3_92479 = ({ const Value t234879 = self; invoke(t234879, NM(238), SITE(151226), nullptr, uint32_t(0)); }); Value much2_92480 = get(G.HUD_143, NM(1562), SITE(151227)); Value two6_92481 = ({ const bool t234882 = (less(h4_92475, Value(170.0), 1) && ({ Value t234880 = get(t_92472, NM(3625), SITE(151228)); !equal(t234880, ({ 0.0; undefined; })); })); !t234882 ? Value(t234882) : ({ const bool t234881 = !truthy(much2_92480); t234881 ? Value(t234881) : get(f3_92479, NM(271), SITE(151229)); }); }); double info_92482 = (truthy(two6_92481) ? 38.0 : (less(much2_92480, Value(1.0), 1) ? 0.0 : 20.0)); double prof_92483 = (truthy(({ const Value t234886 = ({ const Value t234885 = ({ const Value t234884 = ({ const Value t234883 = get(get(self, NM(162), SITE(151230)), NM(377), SITE(151231)); !truthy(t234883) ? t234883 : Value(less(much2_92480, Value(2.0), 0)); }); !truthy(t234884) ? t234884 : Value(less(h4_92475, Value(190.0), 1)); }); !truthy(t234885) ? t234885 : Value(!truthy(get(f3_92479, NM(271), SITE(151232)))); }); !truthy(t234886) ? t234886 : Value(less(global(NM(35), SITE(151233)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H6_92484 = (num(h4_92475) - prof_92483); double foot7_92485 = (truthy(get(f3_92479, NM(271), SITE(151234))) ? (H6_92484 * 0.33) : 0.0);
Value st4_92486 = made(SHAPE(2284), {get(self, NM(2268), SITE(151235)), (truthy(get(self, NM(2268), SITE(151236))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t234887 = get(t_92472, NM(1378), SITE(151237)); equal(t234887, ({ 0.0; undefined; })); }) || less(get(t_92472, NM(1378), SITE(151238)), Value(0.0), 1))), get(self, NM(1716), SITE(151239)), ({ const Value t234888 = get(t_92472, NM(1385), SITE(151240)); !t234888.none() ? t234888 : Value((num(get(t_92472, NM(1777), SITE(151241))) / 3.6)); }), lengthOf(element(G.ART_1167, i_92476), SITE(151242)), i_92476, get(self, NM(6), SITE(151243)), get(get(self, NM(862), SITE(151244)), NM(833), SITE(151245)), get(get(self, NM(862), SITE(151246)), NM(1269), SITE(151247)), get(get(self, NM(862), SITE(151248)), NM(580), SITE(151249)), get(get(get(self, NM(862), SITE(151250)), NM(2130), SITE(151251)), NM(576), SITE(151252)), (truthy(get(f3_92479, NM(271), SITE(151256))) ? Value(({ Value t234889 = get(f3_92479, NM(429), SITE(151253)); (num(t234889) - (0.12 * num(get(self, NM(812), SITE(151254))))); })) : (less(much2_92480, Value(2.0), 1) ? Value(0.64) : ((H6_92484 > 200.0) ? Value(((((H6_92484 - info_92482) - 14.0) - (74.0 * num(get(self, NM(812), SITE(151255))))) / H6_92484)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(812), SITE(151257))))), Value(({ double t234893 = (truthy(get(f3_92479, NM(1899), SITE(151258))) ? 1.16 : 1.0); (t234893 * (1.0 + ({ Value t234892 = get(self, NM(812), SITE(151259)); (num(t234892) * num(({ const Value t234891 = ({ Value t234890 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t234890, get(self, NM(1078), SITE(151260))); }); !t234891.none() ? t234891 : Value(0.0); }))); }))); })), get(self, NM(70), SITE(151261)), Value(Jmin(1.0, ({ Value t234897 = ({ const Value t234894 = get(t_92472, NM(28), SITE(151262)); truthy(t234894) ? t234894 : Value(0.0); }); (num(t234897) / num(({ const Value t234896 = get(({ const Value t234895 = get(self, NM(3339), SITE(151263)); invoke(t234895, NM(2106), SITE(151264), nullptr, uint32_t(0)); }), NM(1783), SITE(151265)); truthy(t234896) ? t234896 : Value(7000.0); }))); }))), get(self, NM(2302), SITE(151266)), get(self, NM(420), SITE(151267)), ({ const Value t234899 = self; Value t234898 = get(t234899, NM(1379), SITE(151268)); if (t234898.none()) { t234898 = ({ const Value t234900 = self; invoke(t234900, NM(1413), SITE(151270), nullptr, uint32_t(0)); }); set(t234899, NM(1379), t234898, SITE(151269)); } t234898; }), get(self, NM(1322), SITE(151271)), ({ const Value t234901 = get(self, NM(3607), SITE(151272)); !truthy(t234901) ? t234901 : Value((std::fabs(num(get(t_92472, NM(1777), SITE(151273)))) > 1.0)); }), ({ const Value t234903 = get(self, NM(226), SITE(151274)); !truthy(t234903) ? t234903 : made(SHAPE(2111), {(truthy(({ const Value t234902 = get(get(self, NM(226), SITE(151277)), NM(1355), SITE(151278)); !truthy(t234902) ? t234902 : Value(less(get(t_92472, NM(1378), SITE(151279)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(226), SITE(151275)), NM(429), SITE(151276))), get(get(self, NM(226), SITE(151280)), NM(407), SITE(151281)), get(get(self, NM(226), SITE(151282)), NM(515), SITE(151283))}); }), get(self, NM(82), SITE(151284)), get(self, NM(105), SITE(151285)), (mph_92478 ? TX(649) : ({ 0.0; undefined; })), ({ const Value t234905 = ({ Value t234904 = G.SHARE3_4280; element(t234904, get(get(self, NM(162), SITE(151286)), NM(560), SITE(151287))); }); !t234905.none() ? t234905 : Value(0.85); }), get(g_92477, NM(401), SITE(151288)), Value(function(w16393, "car", 6, {i_92476, w_92474, Value(H6_92484), self}, 2))}); Value box10_92487 = made(SHAPE(1833), {Value(0.0), Value(0.0), w_92474, Value(H6_92484)}); Value flat9_92488 = Value(function(w16395, "flat9", 0, {x_92473, box10_92487, st4_92486, self}, 2)); Value r_92489 = (truthy(({ const Value t234915 = get(self, NM(2268), SITE(151301)); !truthy(t234915) ? t234915 : get(self, NM(1453), SITE(151302)); })) ? ({ const Value t234906 = get(self, NM(1453), SITE(151289)); ({ const Value t234907[] = {x_92473, box10_92487, st4_92486, made(SHAPE(2285), {get(g_92477, NM(703), SITE(151290)), t_92472, Value((((equal(much2_92480, Value(2.0)) && !truthy(get(f3_92479, NM(271), SITE(151291)))) ? 20.0 : info_92482) + 4.0)), ({ const Value t234909 = ({ const bool t234908 = (less(much2_92480, Value(2.0), 1) && !!truthy(get(self, NM(161), SITE(151292)))); !t234908 ? Value(t234908) : get(f3_92479, NM(1899), SITE(151293)); }); !truthy(t234909) ? t234909 : Value(!truthy(get(f3_92479, NM(271), SITE(151294)))); }), ({ Value t234911; t234911 = ({ const Value t234912 = get(self, NM(3339), SITE(151295)); const Value t234913 = get(t234912, NM(2106), SITE(151296)); if (t234913.none()) goto L234910; call(t234913, t234912, nullptr, uint32_t(0)); }); L234910: t234911; }), get(f3_92479, NM(271), SITE(151297)), get(f3_92479, NM(1899), SITE(151298)), Value(function(w16396, "floor", 0, {f3_92479}, 2)), Value((truthy(({ const Value t234914 = self; invoke(t234914, NM(227), SITE(151299), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat9_92488}; invoke(t234906, NM(279), SITE(151300), t234907, uint32_t(5)); }); }) : call(flat9_92488, undefined, nullptr, uint32_t(0)));
(void)({ const Value t234916 = get(r_92489, NM(137), SITE(151303)); set(self, NM(3598), t234916, SITE(151304)); t234916; });
(void)({ const bool t234917 = less(get(r_92489, NM(1387), SITE(151305)), Value(0.3), 1); set(self, NM(189), Value(t234917), SITE(151306)); t234917; });
(void)({ const Value t234918 = get(r_92489, NM(1387), SITE(151307)); set(self, NM(1387), t234918, SITE(151308)); t234918; });
(void)({ const Value t234919 = get(r_92489, NM(205), SITE(151309)); set(self, NM(205), t234919, SITE(151310)); t234919; });
(void)({ const Value t234920 = get(r_92489, NM(256), SITE(151311)); set(self, NM(256), t234920, SITE(151312)); t234920; });
(void)({ const Value t234921 = get(r_92489, NM(190), SITE(151313)); set(self, NM(190), t234921, SITE(151314)); t234921; });
(void)({ const Value t234924 = ({ const Value t234923 = self; Value t234922 = get(t234923, NM(1900), SITE(151315)); if (!truthy(t234922)) { t234922 = construct(G.RoadFeel_4278, nullptr, uint32_t(0)); set(t234923, NM(1900), t234922, SITE(151316)); } t234922; }); ({ const Value t234925[] = {made(SHAPE(2286), {get(self, NM(101), SITE(151317)), get(r_92489, NM(102), SITE(151318)), get(self, NM(1716), SITE(151319)), ({ const Value t234926 = get(t_92472, NM(1385), SITE(151320)); !t234926.none() ? t234926 : Value((num(get(t_92472, NM(1777), SITE(151321))) / 3.6)); }), Value(({ Value t234930 = get(({ const Value t234927 = get(element(G.ART_1167, i_92476), NM(557), SITE(151322)); ({ const Value t234928[] = {Value((-1.0))}; invoke(t234927, NM(6), SITE(151323), t234928, uint32_t(1)); }); }), NM(0), SITE(151324)); (num(t234930) - (num(({ Value t234929 = get(element(G.ART_1167, i_92476), NM(512), SITE(151325)); add(t234929, get(element(G.ART_1167, i_92476), NM(514), SITE(151326))); })) / 2.0)); })), get(self, NM(3616), SITE(151327)), get(({ const Value t234931[] = {get(self, NM(101), SITE(151328))}; call(G.liveOf_1580, undefined, t234931, uint32_t(1)); }), NM(560), SITE(151329)), get(r_92489, NM(307), SITE(151330)), get(get(r_92489, NM(102), SITE(151331)), NM(468), SITE(151332)), Value((less(get(get(self, NM(862), SITE(151333)), NM(833), SITE(151334)), Value(0.4), 1) || !!truthy(get(self, NM(904), SITE(151335))))), (truthy(get(self, NM(904), SITE(151337))) ? null : get(self, NM(862), SITE(151336)))}), Value(function(w16397, "", 2, {self}, 2))}; invoke(t234924, NM(376), SITE(151338), t234925, uint32_t(2)); }); });
(void)({ const Value t234933 = ({ const Value t234932 = get(get(r_92489, NM(102), SITE(151339)), NM(468), SITE(151340)); truthy(t234932) ? t234932 : Value(0.0); }); set(self, NM(3604), t234933, SITE(151341)); t234933; });
(void)({ const Value t234935 = ({ const Value t234934 = get(r_92489, NM(307), SITE(151342)); truthy(t234934) ? t234934 : Value(0.0); }); set(self, NM(3605), t234935, SITE(151343)); t234935; });
(void)({ const Value t234936 = get(get(r_92489, NM(102), SITE(151344)), NM(19), SITE(151345)); set(self, NM(19), t234936, SITE(151346)); t234936; });
(void)({ const bool t234937 = !!truthy(get(get(r_92489, NM(102), SITE(151347)), NM(465), SITE(151348))); set(self, NM(265), Value(t234937), SITE(151349)); t234937; });
(void)({ const bool t234938 = !!truthy(get(get(r_92489, NM(102), SITE(151350)), NM(432), SITE(151351))); set(self, NM(432), Value(t234938), SITE(151352)); t234938; });
Value o_92490 = ({ const Value t234939 = get(self, NM(101), SITE(151353)); ({ const Value t234940[] = {get(self, NM(1716), SITE(151354)), get(self, NM(82), SITE(151355))}; invoke(t234939, NM(6), SITE(151356), t234940, uint32_t(2)); }); }); double hh_92491 = std::floor(Jmod(num(get(self, NM(82), SITE(151357))), 24.0)); double mm_92492 = std::floor((Jmod(num(get(self, NM(82), SITE(151358))), 1.0) * 60.0)); double y_92493 = (((H6_92484 - info_92482) - (truthy(get(f3_92479, NM(271), SITE(151360))) ? (num(get(f3_92479, NM(3343), SITE(151359))) - info_92482) : 0.0)) + 12.0); Value up6_92494 = ({ const Value t234941 = self; ({ const Value t234942[] = {Value((num(get(o_92490, NM(370), SITE(151361))) * 100.0))}; invoke(t234941, NM(397), SITE(151362), t234942, uint32_t(1)); }); });
(void)({ const Value t234943 = TX(35); set(x_92473, NM(52), t234943, SITE(151363)); t234943; });
{

{
double go4_92547 = (truthy(get(self, NM(161), SITE(151364))) ? 0.3 : 1.0);
(void)({ const Value t234946 = (({ Value t234945 = get(self, NM(815), SITE(151367)); equal(t234945, ({ 0.0; undefined; })); }) ? Value(go4_92547) : ({ Value t234944 = get(self, NM(815), SITE(151365)); add(t234944, Value(((go4_92547 - num(get(self, NM(815), SITE(151366)))) * 0.08))); })); set(self, NM(815), t234946, SITE(151368)); t234946; });
}
if (truthy(get(f3_92479, NM(38), SITE(151369)))) {
(void)({ double t234948 = ({ Value t234947 = add(get(f3_92479, NM(38), SITE(151370)), Value(34.0)); (num(t234947) * (0.35 + (0.3 * num(get(self, NM(815), SITE(151371)))))); }); f16399(0.0, t234948, (0.5 * num(get(self, NM(815), SITE(151372)))), Value(0.0), x_92473, w_92474); });
}
if (truthy(({ const Value t234951 = ({ const Value t234950 = ({ const double t234949 = foot7_92485; !truthy(t234949) ? Value(t234949) : Value(less(much2_92480, Value(3.0), 0)); }); !truthy(t234950) ? t234950 : get(self, NM(2268), SITE(151373)); }); !truthy(t234951) ? t234951 : Value(equal(get(g_92477, NM(703), SITE(151374)), Value(1.0))); }))) {
{
double s2_92548 = ((H6_92484 - num(get(f3_92479, NM(3343), SITE(151375)))) - 14.0);
(void)f16399((s2_92548 - 40.0), s2_92548, 0.0, Value(0.56), x_92473, w_92474);
(void)f16399(s2_92548, H6_92484, 0.56, Value(0.82), x_92473, w_92474);
}
} else {
if (truthy(foot7_92485)) {
(void)f16399((H6_92484 - foot7_92485), H6_92484, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(161), SITE(151376))) ? 0.0 : 0.5))}), much2_92480), x_92473, w_92474);
} else {
if (truthy(info_92482)) {
{
(void)f16399(((H6_92484 - info_92482) - 22.0), (H6_92484 - info_92482), 0.0, Value(0.62), x_92473, w_92474);
(void)({ const Value t234952 = TX(2392); set(x_92473, NM(49), t234952, SITE(151377)); t234952; });
(void)({ const Value t234953 = x_92473; ({ const Value t234954[] = {Value(0.0), Value((H6_92484 - info_92482)), w_92474, Value(info_92482)}; invoke(t234953, NM(243), SITE(151378), t234954, uint32_t(4)); }); });
}
}
}
}
{
Value L2_92549 = ({ const Value t234955 = self; ({ const Value t234956[] = {f3_92479, w_92474, Value(y_92493), Value(H6_92484)}; invoke(t234955, NM(429), SITE(151379), t234956, uint32_t(4)); }); }); Value a2_92550 = (truthy(({ const Value t234959 = ({ const Value t234958 = get(f3_92479, NM(271), SITE(151381)); !truthy(t234958) ? t234958 : get(get(self, NM(162), SITE(151382)), NM(377), SITE(151383)); }); !truthy(t234959) ? t234959 : Value(less(much2_92480, Value(2.0), 0)); })) ? (truthy(L2_92549) ? Value(1.0) : ({ const Value t234957[] = {Value(((1.0 - num(get(self, NM(815), SITE(151380)))) / 0.7))}; call(G.clamp26_4289, undefined, t234957, uint32_t(1)); })) : Value(0.0));
if (less(a2_92550, Value(0.02), 1)) {
{
(void)({ const Value t234960 = x_92473; invoke(t234960, NM(54), SITE(151384), nullptr, uint32_t(0)); });
(void)({ const Value t234961 = a2_92550; set(x_92473, NM(163), t234961, SITE(151385)); t234961; });
(void)({ Value t234964 = ({ const Value t234962 = L2_92549; truthy(t234962) ? t234962 : made(SHAPE(1833), {Value((num(w_92474) * 0.22)), Value(1.0), Value((num(w_92474) * 0.56)), Value(60.0)}); }); Value t234965 = get(self, NM(101), SITE(151386)); f2266(x_92473, t234964, t234965, made(SHAPE(2287), {get(self, NM(1716), SITE(151387)), get(self, NM(82), SITE(151388)), Value(((mph_92478 ? 10.0 : 8.0) * (truthy(({ const Value t234963 = L2_92549; !truthy(t234963) ? t234963 : Value(less(get(L2_92549, NM(30), SITE(151389)), Value(300.0), 0)); })) ? 0.75 : 1.0))), (mph_92478 ? TX(649) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t234966 = x_92473; invoke(t234966, NM(61), SITE(151390), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_92480, Value(2.0), 0)) {
(void)({ const Value t234967 = self; ({ const Value t234968[] = {x_92473, (truthy(get(f3_92479, NM(271), SITE(151393))) ? Value(((2.0 * num(get(get(self, NM(805), SITE(151391)), NM(0), SITE(151392)))) + 40.0)) : w_92474), Value((truthy(get(f3_92479, NM(271), SITE(151396))) ? (num(get(get(self, NM(805), SITE(151394)), NM(33), SITE(151395))) - 12.0) : (y_92493 - 44.0)))}; invoke(t234967, NM(3626), SITE(151397), t234968, uint32_t(3)); }); });
}
(void)({ const Value t234970 = ({ const Value t234969[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t234969, uint32_t(2)); }); set(x_92473, NM(48), t234970, SITE(151398)); t234970; });
(void)({ const Value t234971 = TX(35); set(x_92473, NM(52), t234971, SITE(151399)); t234971; });
Value l_92496 = get(f3_92479, NM(168), SITE(151400)); double e_92497 = (num(w_92474) - num(get(f3_92479, NM(108), SITE(151401)))); double m3_92498 = (e_92497 - num(l_92496));
Value inside11_92499 = ({ const bool t234974 = !!truthy(get(self, NM(1453), SITE(151402))); !t234974 ? Value(t234974) : ({ const Value t234972 = get(get(global(NM(31), SITE(151403)), NM(32), SITE(151404)), NM(43), SITE(151405)); ({ const Value t234973[] = {TX(4642)}; invoke(t234972, NM(2240), SITE(151406), t234973, uint32_t(1)); }); }); });
Value lay2_92500 = Value(function(w16400, "lay2", 2, {l_92496, x_92473, Value(e_92497), Value(reinterpret_cast<uint64_t>(wedge2_92503), 0), inside11_92499, Value(reinterpret_cast<uint64_t>(pour_92509), 0), Value(reinterpret_cast<uint64_t>(fuel2_92510), 0), Value(reinterpret_cast<uint64_t>(level2_92512), 0), self}, 2));

Value peak3_92502 = Value(function(w16408, "peak3", 2, {x_92473}, 2));
if ((std::fabs(num(up6_92494)) > 0.4)) {
(void)({ const bool t234975 = less(up6_92494, Value(0.0), 0); set(self, NM(1140), Value(t234975), SITE(151407)); t234975; });
}
wedge2_92503->v = Value(function(w16409, "wedge2", 2, {x_92473, self}, 2));
bool narrow2_92504 = (m3_92498 < 380.0);
if (narrow2_92504) {
(void)({ const Value t234977 = ({ const Value t234976[] = {Value(12.5), Value(500.0)}; call(G.F_114, undefined, t234976, uint32_t(2)); }); set(x_92473, NM(48), t234977, SITE(151408)); t234977; });
}
Value ft_92505 = (mph_92478 ? TX(13813) : TX(1383)); Value len_92506 = (mph_92478 ? TX(13814) : TX(2573)); Value limit_92507 = (truthy(get(o_92490, NM(448), SITE(151411))) ? glue({TX(13815), (mph_92478 ? Value((Jround(((num(get(o_92490, NM(448), SITE(151409))) / 1.609) / 5.0)) * 5.0)) : get(o_92490, NM(448), SITE(151410)))}) : TX(13816)); Value dry6_92508 = (truthy(({ const Value t234979 = ({ const Value t234978 = get(t_92472, NM(2478), SITE(151413)); truthy(t234978) ? t234978 : Value(less(get(t_92472, NM(2284), SITE(151414)), Value(30.0), 0)); }); !truthy(t234979) ? t234979 : Value(less(get(t_92472, NM(2284), SITE(151415)), Value(0.0), 3)); })) ? glue({TX(13817), Value(Jround(f16398(Value((num(get(t_92472, NM(2284), SITE(151412))) * 1000.0)), mph_92478))), TX(190), len_92506}) : TX(26));
pour_92509->v = Value((less(get(self, NM(1151), SITE(151416)), Value(0.0), 1) && less(get(t_92472, NM(2275), SITE(151417)), Value(0.0), 1))); fuel2_92510->v = glue({TX(13818), ({ const Value t234980 = G.U_107; ({ const Value t234981[] = {TX(4724), get(t_92472, NM(2275), SITE(151418)), Value(1.0)}; invoke(t234980, NM(64), SITE(151419), t234981, uint32_t(3)); }); })}); Value FUEL0_92511 = glue({TX(13818), ({ const Value t234982 = G.U_107; ({ const Value t234983[] = {TX(4724), Value(88.8), Value(1.0)}; invoke(t234982, NM(64), SITE(151420), t234983, uint32_t(3)); }); })}); level2_92512->v = Value(function(w16410, "level2", 2, {x_92473, FUEL0_92511, t_92472, self}, 2));
Value L0_92514 = (truthy(({ const Value t234989 = ({ const Value t234988 = get(f3_92479, NM(271), SITE(151423)); !truthy(t234988) ? t234988 : ({ const Value t234986 = get(get(global(NM(31), SITE(151424)), NM(32), SITE(151425)), NM(43), SITE(151426)); ({ const Value t234987[] = {TX(4642)}; invoke(t234986, NM(2240), SITE(151427), t234987, uint32_t(1)); }); }); }); !truthy(t234989) ? t234989 : get(self, NM(1453), SITE(151428)); })) ? Value(Jmin((e_92497 - 104.0), num(({ const Value t234984 = get(self, NM(1453), SITE(151421)); ({ const Value t234985[] = {add(add(l_92496, Value(G.BIG_138)), Value(16.0)), Value((y_92493 - 11.0)), Value(e_92497), Value((y_92493 + 20.0))}; invoke(t234984, NM(450), SITE(151422), t234985, uint32_t(4)); }); })))) : add(add(l_92496, Value(G.BIG_138)), Value(16.0)));
Value seen2_92515 = ({ const Value t234997 = ({ const Value t234992 = get(f3_92479, NM(271), SITE(151429)); !truthy(t234992) ? t234992 : ({ const Value t234990 = get(get(global(NM(31), SITE(151430)), NM(32), SITE(151431)), NM(43), SITE(151432)); ({ const Value t234991[] = {TX(4642)}; invoke(t234990, NM(2240), SITE(151433), t234991, uint32_t(1)); }); }); }); !truthy(t234997) ? t234997 : Value(!!truthy(({ Value t234994; t234994 = ({ const Value t234995 = get(self, NM(1453), SITE(151434)); if (t234995.none()) goto L234993; ({ const Value t234996[] = {l_92496, Value((y_92493 - 14.0)), Value((num(add(l_92496, Value(G.BIG_138))) - 4.0)), Value((y_92493 + 18.0))}; invoke(t234995, NM(1271), SITE(151435), t234996, uint32_t(4)); }); }); L234993: t234994; }))); });
if (less(much2_92480, Value(2.0), 1)) {
return undefined;
}
Value time_92516 = glue({Value(hh_92491), TX(103), ({ const Value t234998 = Value(toStr(Value(mm_92492))); ({ const Value t234999[] = {Value(2.0), TX(33)}; invoke(t234998, NM(967), SITE(151436), t234999, uint32_t(2)); }); })}); Value warm14_92517 = ({ const Value t235000 = G.U_107; ({ const Value t235001[] = {TX(4603), ({ const Value t235007 = ({ Value t235003; t235003 = ({ const Value t235004 = get(get(self, NM(101), SITE(151437)), NM(63), SITE(151438)); const Value t235005 = get(t235004, NM(3627), SITE(151439)); if (t235005.none()) goto L235002; ({ const Value t235006[] = {get(self, NM(101), SITE(151440)), get(self, NM(1716), SITE(151441)), get(self, NM(82), SITE(151442))}; call(t235005, t235004, t235006, uint32_t(3)); }); }); L235002: t235003; }); !t235007.none() ? t235007 : get(o_92490, NM(84), SITE(151443)); })}; invoke(t235000, NM(64), SITE(151444), t235001, uint32_t(2)); }); }); Value range3_92518 = (less(get(t_92472, NM(2284), SITE(151446)), Value(0.0), 1) ? glue({TX(13817), Value(Jround(f16398(Value((num(get(t_92472, NM(2284), SITE(151445))) * 1000.0)), mph_92478))), TX(190), len_92506}) : TX(26)); Value RANGE0_92519 = glue({TX(13819), len_92506}); Value high4_92520 = glue({Value(Jround((num(get(o_92490, NM(344), SITE(151447))) * (mph_92478 ? 3.2808 : 1.0)))), TX(190), ft_92505}); Value tilt2_92521 = glue({(less(up6_92494, Value(0.05), 1) ? TX(4436) : (less(up6_92494, Value((-0.05)), 0) ? TX(4437) : TX(26))), ({ const Value t235008 = Value(std::fabs(num(up6_92494))); ({ const Value t235009[] = {Value(1.0)}; invoke(t235008, NM(157), SITE(151448), t235009, uint32_t(1)); }); }), TX(1855)}); Value thirst2_92522 = ({ const Value t235013 = ({ Value t235011; t235011 = ({ const Value t235012 = get(self, NM(3601), SITE(151449)); if (t235012.none()) goto L235010; get(t235012, NM(60), SITE(151450)); }); L235010: t235011; }); truthy(t235013) ? t235013 : TX(26); }); Value THIRST0_92523 = ({ const Value t235016 = ({ const Value t235014 = G.U_107; ({ const Value t235015[] = {Value(88.8)}; invoke(t235014, NM(420), SITE(151451), t235015, uint32_t(1)); }); }); ({ const Value t235017[] = {regex(TX(13820), ""), TX(13821)}; invoke(t235016, NM(1515), SITE(151452), t235017, uint32_t(2)); }); }); Value low9_92524 = (truthy(dry6_92508) ? get(G.C_113, NM(58), SITE(151453)) : Value(0.0));
if (truthy(({ const Value t235022 = get(f3_92479, NM(271), SITE(151454)); !truthy(t235022) ? t235022 : ({ const Value t235021 = much2_92480; truthy(t235021) ? t235021 : ({ const Value t235020 = two6_92481; !truthy(t235020) ? t235020 : ({ const Value t235019 = get(self, NM(161), SITE(151455)); truthy(t235019) ? t235019 : Value((std::fabs(num(({ const Value t235018 = get(t_92472, NM(1777), SITE(151456)); truthy(t235018) ? t235018 : Value(0.0); }))) > 4.0)); }); }); }); }))) {
{
if (!truthy(seen2_92515)) {
(void)({ double t235025 = Jround(({ double t235024 = std::fabs(num(({ const Value t235023 = get(t_92472, NM(1777), SITE(151457)); truthy(t235023) ? t235023 : Value(0.0); }))); (t235024 * num(get(G.U_107, NM(117), SITE(151458)))); })); f21(x_92473, t_92472, t235025, get(G.U_107, NM(97), SITE(151459)), l_92496, (y_92493 + 16.0), undefined); });
}
(void)({ const Value t235027 = ({ const Value t235026[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t235026, uint32_t(2)); }); set(x_92473, NM(48), t235027, SITE(151460)); t235027; });
(void)({ const Value t235028 = TX(37); set(x_92473, NM(55), t235028, SITE(151461)); t235028; });
(void)({ const double t235029 = 5.0; set(x_92473, NM(56), Value(t235029), SITE(151462)); t235029; });

if (less(much2_92480, Value(2.0), 0)) {
(void)f16412(y_92493, ({ Arr* t235030 = array(3); t235030->push(listed({time_92516, TX(13822), Value(3.0), get(G.C_113, NM(60), SITE(151463))})); spread(t235030, (truthy(much2_92480) ? Value(array()) : listed({listed({warm14_92517, TX(13823), Value(5.0)}), listed({high4_92520, (mph_92478 ? TX(13824) : TX(13825)), Value(6.0), Value(0.0), peak3_92502}), listed({tilt2_92521, TX(13826), Value(4.0), Value(0.0), wedge2_92503->v})}))); t235030->push(listed({limit_92507, TX(13827), Value(0.0), get(G.C_113, NM(60), SITE(151464))})); Value{t235030}; }), e_92497, L0_92514, x_92473, range3_92518, pour_92509, fuel2_92510, level2_92512);
}
(void)f16412((y_92493 + 18.0), (less(much2_92480, Value(1.0), 1) ? listed({listed({(truthy(pour_92509->v) ? fuel2_92510->v : TX(26)), FUEL0_92511, Value(1.0)}), listed({dry6_92508, RANGE0_92519, Value(0.0), get(G.C_113, NM(58), SITE(151465))})}) : ({ Arr* t235031 = array(3); t235031->push((truthy(pour_92509->v) ? listed({fuel2_92510->v, FUEL0_92511, Value(0.0)}) : listed({thirst2_92522, THIRST0_92523, Value(2.0), get(G.C_113, NM(60), SITE(151466))}))); spread(t235031, (truthy(much2_92480) ? Value(array()) : ({ Arr* t235032 = array(2); spread(t235032, (truthy(pour_92509->v) ? Value(array()) : listed({listed({fuel2_92510->v, FUEL0_92511, Value(3.0)})}))); t235032->push(listed({glue({TX(13828), ({ const Value t235033 = Value(f16398(get(self, NM(3194), SITE(151467)), mph_92478)); ({ const Value t235034[] = {Value(1.0)}; invoke(t235033, NM(157), SITE(151468), t235034, uint32_t(1)); }); }), TX(190), len_92506}), glue({TX(13829), len_92506}), Value(4.0)})); Value{t235032}; }))); t235031->push(listed({range3_92518, RANGE0_92519, Value(1.0), low9_92524})); Value{t235031}; })), e_92497, L0_92514, x_92473, range3_92518, pour_92509, fuel2_92510, level2_92512);
(void)({ const Value t235035 = TX(2363); set(x_92473, NM(55), t235035, SITE(151469)); t235035; });
(void)({ const double t235036 = 0.0; set(x_92473, NM(56), Value(t235036), SITE(151470)); t235036; });
return undefined;
}
}
if (truthy(much2_92480)) {
{
if (equal(much2_92480, Value(2.0))) {
{
if (truthy(({ const Value t235037 = pour_92509->v; truthy(t235037) ? t235037 : dry6_92508; }))) {
{
(void)({ const Value t235038 = TX(37); set(x_92473, NM(55), t235038, SITE(151471)); t235038; });
(void)({ const double t235039 = 5.0; set(x_92473, NM(56), Value(t235039), SITE(151472)); t235039; });
if (truthy(pour_92509->v)) {
(void)f16411(l_92496, ((num(h4_92475) - prof_92483) - 12.0), x_92473, fuel2_92510, level2_92512);
}
if (truthy(dry6_92508)) {
{
(void)({ const Value t235040 = get(G.C_113, NM(58), SITE(151473)); set(x_92473, NM(49), t235040, SITE(151474)); t235040; });
(void)({ const Value t235041 = TX(32); set(x_92473, NM(52), t235041, SITE(151475)); t235041; });
(void)({ const Value t235042 = x_92473; ({ const Value t235043[] = {dry6_92508, Value(e_92497), Value(((num(h4_92475) - prof_92483) - 12.0))}; invoke(t235042, NM(53), SITE(151476), t235043, uint32_t(3)); }); });
(void)({ const Value t235044 = TX(35); set(x_92473, NM(52), t235044, SITE(151477)); t235044; });
}
}
(void)({ const Value t235045 = TX(2363); set(x_92473, NM(55), t235045, SITE(151478)); t235045; });
(void)({ const double t235046 = 0.0; set(x_92473, NM(56), Value(t235046), SITE(151479)); t235046; });
}
}
return undefined;
}
}
(void)({ const Value t235047[] = {Value(y_92493), listed({listed({time_92516, TX(13822), Value(1.0)}), listed({limit_92507, TX(13827), Value(1.0)}), (truthy(pour_92509->v) ? listed({fuel2_92510->v, FUEL0_92511}) : listed({thirst2_92522, THIRST0_92523})), listed({range3_92518, RANGE0_92519, low9_92524})})}; call(lay2_92500, undefined, t235047, uint32_t(2)); });
if (truthy(prof_92483)) {
(void)({ Value t235048 = made(SHAPE(1833), {Value(0.0), Value((num(h4_92475) - prof_92483)), w_92474, Value(prof_92483)}); Value t235049 = get(self, NM(101), SITE(151480)); f2266(x_92473, t235048, t235049, made(SHAPE(2288), {get(self, NM(1716), SITE(151481)), get(self, NM(82), SITE(151482)), Value((mph_92478 ? 16.0 : 12.0)), (mph_92478 ? TX(649) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_92525 = (truthy(({ const Value t235055 = ({ const Value t235054 = get(f3_92479, NM(271), SITE(151485)); !truthy(t235054) ? t235054 : ({ const Value t235052 = get(get(global(NM(31), SITE(151486)), NM(32), SITE(151487)), NM(43), SITE(151488)); ({ const Value t235053[] = {TX(4642)}; invoke(t235052, NM(2240), SITE(151489), t235053, uint32_t(1)); }); }); }); !truthy(t235055) ? t235055 : get(self, NM(1453), SITE(151490)); })) ? Value(Jmin((e_92497 - 104.0), num(({ const Value t235050 = get(self, NM(1453), SITE(151483)); ({ const Value t235051[] = {l_92496, Value((y_92493 - 11.0)), Value(e_92497), Value((y_92493 + 20.0))}; invoke(t235050, NM(450), SITE(151484), t235051, uint32_t(4)); }); })))) : l_92496);
(void)({ const Value t235056[] = {Value(y_92493), listed({listed({time_92516, TX(13822), Value(1.0)}), listed({warm14_92517, TX(13823)}), listed({high4_92520, (mph_92478 ? TX(13824) : TX(13825)), Value(0.0), peak3_92502}), listed({tilt2_92521, TX(13826), Value(0.0), wedge2_92503->v}), listed({limit_92507, TX(13827)}), listed({glue({TX(13828), ({ const Value t235057 = Value(f16398(get(self, NM(3194), SITE(151491)), mph_92478)); ({ const Value t235058[] = {Value(1.0)}; invoke(t235057, NM(157), SITE(151492), t235058, uint32_t(1)); }); }), TX(190), len_92506}), glue({TX(13829), len_92506})})}), l1_92525}; call(lay2_92500, undefined, t235056, uint32_t(3)); });
if (truthy(two6_92481)) {
{
Value q2_92605 = ({ const Value t235059 = get(self, NM(2311), SITE(151493)); truthy(t235059) ? t235059 : Value(object()); }); double fast_92606 = (mph_92478 ? 60.0 : 100.0);
(void)({ const Value t235060[] = {Value((y_92493 + 18.0)), listed({listed({fuel2_92510->v, FUEL0_92511}), listed({thirst2_92522, THIRST0_92523}), listed({(!looseEqual(get(q2_92605, NM(919), SITE(151497)), null) ? glue({TX(13830), Value(fast_92606), TX(190), ({ const Value t235061 = get(q2_92605, NM(919), SITE(151494)); ({ const Value t235062[] = {Value((less(get(q2_92605, NM(919), SITE(151495)), Value(99.9), 0) ? (1.0 + double((m3_92498 > 400.0))) : 0.0))}; invoke(t235061, NM(157), SITE(151496), t235062, uint32_t(1)); }); }), TX(2662)}) : TX(26)), glue({TX(13830), Value(fast_92606), TX(13831), ((m3_92498 > 400.0) ? Value(8.0) : TX(26)), TX(2662)})}), listed({(less(get(q2_92605, NM(38), SITE(151500)), Value(1.0), 1) ? glue({TX(4565), ({ const Value t235063 = G.U_107; ({ const Value t235064[] = {get(q2_92605, NM(38), SITE(151498))}; invoke(t235063, NM(150), SITE(151499), t235064, uint32_t(1)); }); })}) : TX(26)), TX(13832)}), listed({(less(get(t_92472, NM(2284), SITE(151502)), Value(0.0), 1) ? glue({TX(13817), Value(Jround(f16398(Value((num(get(t_92472, NM(2284), SITE(151501))) * 1000.0)), mph_92478))), (narrow2_92504 ? TX(26) : add(TX(190), len_92506))}) : TX(26)), glue({TX(13833), (narrow2_92504 ? TX(26) : add(TX(190), len_92506))}), low9_92524})}), l1_92525}; call(lay2_92500, undefined, t235060, uint32_t(3)); });
}
}
if (truthy(prof_92483)) {
(void)({ Value t235065 = made(SHAPE(1833), {Value(0.0), Value((num(h4_92475) - prof_92483)), w_92474, Value(prof_92483)}); Value t235066 = get(self, NM(101), SITE(151503)); f2266(x_92473, t235065, t235066, made(SHAPE(2288), {get(self, NM(1716), SITE(151504)), get(self, NM(82), SITE(151505)), Value((mph_92478 ? 16.0 : 12.0)), (mph_92478 ? TX(649) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// reset 142635
Value w16422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235224 = null; set(self, NM(528), t235224, SITE(151628)); t235224; });
(void)({ const double t235225 = 0.0; set(self, NM(904), Value(t235225), SITE(151629)); t235225; });
(void)({ const double t235226 = 0.0; set(self, NM(150), Value(t235226), SITE(151630)); t235226; });
(void)({ const double t235227 = 0.0; set(self, NM(104), Value(t235227), SITE(151631)); t235227; });
(void)({ const Value t235228 = null; set(self, NM(3184), t235228, SITE(151632)); t235228; });
return undefined;
}
// function 142915
Value w16451(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_92697 = c[0]; 
return ({ const Value t235534 = self; ({ const Value t235535[] = {c2_92697}; invoke(t235534, NM(18), SITE(151861), t235535, uint32_t(1)); }); });
}
// function 143345
Value w16492(const Call& c) { (void)c;     Value n3_92812 = c[0]; Value x_92813 = c[1]; 
return add(n3_92812, get(x_92813, NM(1885), SITE(152208)));
}
// row5 143835
Value w16508(const Call& c) { (void)c;     Value good_92844 = c[0]; Value tired2_92845 = c[1]; Value eng_92846 = c[2]; Value box10_92847 = c[3]; Value clu_92848 = c[4]; Value tur_92849 = c[5]; Value tyre2_92850 = c[6]; Value tier2_92851 = c[7]; Value year_92852 = c[8]; Value kind3_92853 = c[9]; Value own8_92854 = c[10]; Value wear3_92855 = c[11]; Value fd_92856 = c[12]; Value gain2_92857 = c[13]; 
return made(SHAPE(2295), {good_92844, tired2_92845, eng_92846, box10_92847, clu_92848, tur_92849, tyre2_92850, tier2_92851, year_92852, kind3_92853, own8_92854, wear3_92855, fd_92856, gain2_92857});
}
// nameOf 144206
Value w16575(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92978 = c[0]; Value id_92979 = c[1]; 
return ({ const Value t236180 = ({ Value t236178; t236178 = ({ const Value t236179 = element(G.RIVALS_4387, id_92979); if (t236179.none()) goto L236177; get(t236179, NM(97), SITE(152387)); }); L236177: t236178; }); truthy(t236180) ? t236180 : id_92979; });
}
// text 144671
Value w16661(const Call& c) { (void)c;      
return TX(13940);
}
// function 144682
Value w16701(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93119 = c.fn->held_()[0];  Value c2_93120 = c[0]; 
return ({ const bool t236462 = ({ Value t236460 = get(c2_93120, NM(1), SITE(152599)); equal(t236460, ({ Value t236457; t236457 = ({ const Value t236459 = ({ const Value t236458 = get(s2_93119, NM(746), SITE(152600)); if (t236458.none()) goto L236456; get(t236458, NM(201), SITE(152601)); }); if (t236459.none()) goto L236456; get(t236459, NM(910), SITE(152602)); }); L236456: t236457; })); }); !t236462 ? Value(t236462) : ({ const Value t236461[] = {s2_93119, c2_93120}; call(G.fit_4485, undefined, t236461, uint32_t(2)); }); });
}
// show2 144725
Value w16707(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93122 = c[0]; Value place8_93123 = c[1]; Value i_93124 = c[2]; Value what_93125 = c[3]; Value parts3_93126 = c[4]; Value hours2_93127 = c[5]; Value t236463 = c[6]; if (t236463.undef()) t236463 = null; Value botched_93128 = t236463; 
(void)({ const Value t236465 = made(SHAPE(2313), {place8_93123, i_93124, what_93125, parts3_93126, Value(Jround(num(({ const Value t236464[] = {Value((3.0 + (num(hours2_93127) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp29_4329, undefined, t236464, uint32_t(3)); })))), botched_93128}); set(s2_93122, NM(1015), t236465, SITE(152604)); t236465; });
return undefined;
}
// buy 144870
Value w16731(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93177 = c[0]; Value id_93178 = c[1]; 
(void)({ const Value t236599[] = {s2_93177}; call(G.free2_4494, undefined, t236599, uint32_t(1)); });
Value l_93179 = ({ const Value t236600 = get(s2_93177, NM(1691), SITE(152706)); ({ const Value t236601[] = {Value(function(w16732, "", 1, {id_93178}, 2))}; invoke(t236600, NM(332), SITE(152707), t236601, uint32_t(1)); }); });
(void)({ const Value t236602[] = {l_93179, TX(13965)}; call(G.need2_4493, undefined, t236602, uint32_t(2)); });
(void)({ const Value t236603[] = {Value(less(lengthOf(get(s2_93177, NM(1375), SITE(152708)), SITE(152709)), Value(4.0), 0)), TX(13973)}; call(G.need2_4493, undefined, t236603, uint32_t(2)); });
(void)({ const Value t236604[] = {s2_93177, get(l_93179, NM(497), SITE(152710))}; call(G.cash_4496, undefined, t236604, uint32_t(2)); });
(void)f4660(s2_93177, Value((-num(get(l_93179, NM(497), SITE(152711))))), TX(3166));
Value car3_93180 = get(l_93179, NM(910), SITE(152712));
for (Walk t236605(get(l_93179, NM(1821), SITE(152713))); t236605.next();) { Value f3_93182 = t236605.now();
{
Value x_93183 = ({ const Value t236606 = get(car3_93180, NM(1838), SITE(152714)); ({ const Value t236607[] = {Value(function(w16733, "", 1, {f3_93182}, 2))}; invoke(t236606, NM(332), SITE(152715), t236607, uint32_t(1)); }); });
if (truthy(x_93183)) {
(void)({ const bool t236608 = true; set(x_93183, NM(1821), Value(t236608), SITE(152716)); t236608; });
}
}
}
(void)({ const Value t236609 = get(l_93179, NM(497), SITE(152717)); set(car3_93180, NM(1860), t236609, SITE(152718)); t236609; });
(void)({ const Value t236610 = get(s2_93177, NM(1375), SITE(152719)); ({ const Value t236611[] = {car3_93180}; invoke(t236610, NM(5), SITE(152720), t236611, uint32_t(1)); }); });
(void)({ const Value t236614 = ({ const Value t236612 = get(s2_93177, NM(1691), SITE(152721)); ({ const Value t236613[] = {Value(function(w16734, "", 1, {l_93179}, 2))}; invoke(t236612, NM(4), SITE(152722), t236613, uint32_t(1)); }); }); set(s2_93177, NM(1691), t236614, SITE(152723)); t236614; });
(void)({ Value t236617 = get(s2_93177, NM(1852), SITE(152726)); ({ const Value t236616 = add(({ const Value t236615 = get(get(s2_93177, NM(1852), SITE(152724)), NM(2021), SITE(152725)); truthy(t236615) ? t236615 : Value(0.0); }), Value(1.0)); set(t236617, NM(2021), t236616, SITE(152727)); t236616; }); });
(void)({ const Value t236618[] = {s2_93177, ({ const Value t236619[] = {s2_93177, TX(4333), listed({glue({TX(13974), ({ const Value t236620[] = {get(car3_93180, NM(92), SITE(152728))}; call(G.a_4357, undefined, t236620, uint32_t(1)); }), TX(2913), ({ const Value t236621[] = {get(l_93179, NM(497), SITE(152729))}; call(G.money_4333, undefined, t236621, uint32_t(1)); }), TX(2606), (truthy(({ const Value t236622 = get(l_93179, NM(1821), SITE(152730)); ({ const Value t236623[] = {Value(function(w16735, "", 1, {}, 2))}; invoke(t236622, NM(8), SITE(152731), t236623, uint32_t(1)); }); })) ? TX(13975) : TX(13976))}), glue({({ const Value t236624[] = {get(l_93179, NM(497), SITE(152732))}; call(G.money_4333, undefined, t236624, uint32_t(1)); }), TX(13977), ({ const Value t236625[] = {get(car3_93180, NM(92), SITE(152733))}; call(G.a_4357, undefined, t236625, uint32_t(1)); }), TX(2645)}), glue({({ const Value t236626[] = {({ const Value t236627[] = {get(car3_93180, NM(92), SITE(152734))}; call(G.a_4357, undefined, t236627, uint32_t(1)); })}; call(G.cap2_4397, undefined, t236626, uint32_t(1)); }), TX(13978), ({ const Value t236628[] = {get(l_93179, NM(497), SITE(152735))}; call(G.money_4333, undefined, t236628, uint32_t(1)); }), TX(13979), (truthy(get(l_93179, NM(1986), SITE(152736))) ? TX(13980) : TX(13981))})})}; call(G.say2_4342, undefined, t236619, uint32_t(3)); })}; call(G.note_4400, undefined, t236618, uint32_t(2)); });
return undefined;
}
// dial 145502
Value w16792(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93379 = c[0]; Value v_93380 = c[1]; 
Value e_93381 = get(s2_93379, NM(1934), SITE(153405));
(void)({ const Value t237555[] = {({ const Value t237557 = ({ const Value t237556 = e_93381; !truthy(t237556) ? t237556 : Value(equal(get(e_93381, NM(1717), SITE(153406)), TX(3093))); }); !truthy(t237557) ? t237557 : get(e_93381, NM(1955), SITE(153407)); }), TX(14155)}; call(G.need2_4493, undefined, t237555, uint32_t(2)); });
(void)(v_93380 = ({ const Value t237558[] = {Value(num(v_93380))}; call(G.r2_4330, undefined, t237558, uint32_t(1)); }));
Value c2_93382 = ({ Value t237559 = G.CLASSES_4370; element(t237559, get(e_93381, NM(1960), SITE(153408))); });
if (truthy(({ const Value t237560 = c2_93382; !truthy(t237560) ? t237560 : Value(equal(get(e_93381, NM(1320), SITE(153409)), Value(2.0))); }))) {
(void)(v_93380 = ({ const Value t237561[] = {v_93380, get(c2_93382, NM(1035), SITE(153410)), get(c2_93382, NM(600), SITE(153411))}; call(G.clamp29_4329, undefined, t237561, uint32_t(3)); }));
}
(void)({ const Value t237562 = v_93380; set(e_93381, NM(1956), t237562, SITE(153412)); t237562; });
return undefined;
}
// function 146763
Value w16948(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93663 = c.fn->held_()[0]; const Value c2_93666 = c.fn->held_()[1]; const Value off3_93696 = c.fn->held_()[2];  Value h4_93700 = c[0]; 
Value have2_93701 = ({ const Value t238770 = ({ const Value t238769 = get(s2_93663, NM(3665), SITE(154665)); truthy(t238769) ? t238769 : Value(array()); }); ({ const Value t238771[] = {get(h4_93700, NM(97), SITE(154666))}; invoke(t238770, NM(249), SITE(154667), t238771, uint32_t(1)); }); });
return ({ const Value t238772[] = {get(h4_93700, NM(18), SITE(154668)), listed({TX(309), get(c2_93666, NM(1), SITE(154669)), get(h4_93700, NM(97), SITE(154670))}), made(SHAPE(2371), {get(h4_93700, NM(97), SITE(154671)), (truthy(have2_93701) ? Value(0.0) : get(h4_93700, NM(457), SITE(154672))), ({ const Value t238774 = glue({({ const Value t238773 = get(h4_93700, NM(456), SITE(154673)); truthy(t238773) ? t238773 : TX(26); }), (truthy(have2_93701) ? TX(14488) : TX(26))}); invoke(t238774, NM(1037), SITE(154674), nullptr, uint32_t(0)); }), off3_93696})}; call(G.ch_4550, undefined, t238772, uint32_t(3)); });
}
// travel 146907
Value w17016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_93819 = c[0]; 
(void)({ const Value t239170 = ({ const Value t239169 = get(self, NM(3339), SITE(155123)); invoke(t239169, NM(3332), SITE(155124), nullptr, uint32_t(0)); }); ({ const Value t239171[] = {TX(1745), v_93819}; invoke(t239170, NM(427), SITE(155125), t239171, uint32_t(2)); }); });
return undefined;
}
// add10 146992
bool f17026(Value k_93859, bool yes_93860, double need3_93861, Value n3_93852, double q2_93853) { 
(void)({ const Value t239335 = (yes_93860 ? add(({ const Value t239334 = element(n3_93852, k_93859); truthy(t239334) ? t239334 : Value(0.0); }), Value(q2_93853)) : Value(0.0)); put(n3_93852, k_93859, t239335); t239335; });
return less(element(n3_93852, k_93859), Value(need3_93861), 3);
}
// LOW 147186
Value w17060(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4581);
}
// lampOf 147187
Value w17061(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4584;
}
// function 147774
Value w17102(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94013 = c.fn->held_()[0];  Value p2_94015 = c[0]; 
return ({ const Value t239718[] = {p2_94015, made(SHAPE(2403), {get(c2_94013, NM(104), SITE(155858)), ({ const Value t239719 = get(get(c2_94013, NM(64), SITE(155859)), NM(3719), SITE(155860)); truthy(t239719) ? t239719 : Value((Jmod(num(get(c2_94013, NM(104), SITE(155861))), 14.0) > 12.6)); }), ({ const Value t239720 = get(get(c2_94013, NM(64), SITE(155862)), NM(3720), SITE(155863)); truthy(t239720) ? t239720 : Value(0.0); }), (truthy(get(get(c2_94013, NM(64), SITE(155864)), NM(3721), SITE(155865))) ? TX(780) : ({ 0.0; undefined; })), get(get(c2_94013, NM(64), SITE(155866)), NM(3719), SITE(155867)), Value(equal(get(get(c2_94013, NM(64), SITE(155868)), NM(2065), SITE(155869)), TX(502)))})}; call(G.dog_1385, undefined, t239718, uint32_t(2)); });
}
// function 147786
Value w17104(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94022 = c[0]; 
double a2_94023 = ({ double t239725 = (std::sin((num(get(c2_94022, NM(104), SITE(155873))) * 1.1)) * 0.05); (t239725 + (({ Value t239724 = ({ const Value t239723 = get(get(c2_94022, NM(64), SITE(155874)), NM(2154), SITE(155875)); truthy(t239723) ? t239723 : Value(0.0); }); (num(t239724) * std::sin((num(get(c2_94022, NM(104), SITE(155876))) * 5.0))); }) * 0.4)); }); double L2_94024 = 1.05; double top2_94025 = Jmax(0.0, ({ Value t239727 = get(get(c2_94022, NM(2101), SITE(155877)), NM(67), SITE(155878)); (num(t239727) - ({ double t239726 = G.HIGH4_4580; (t239726 * num(get(get(c2_94022, NM(2101), SITE(155879)), NM(117), SITE(155880)))); })); })); Value X02_94026 = ({ const Value t239728 = c2_94022; ({ const Value t239729[] = {get(get(c2_94022, NM(614), SITE(155881)), NM(1526), SITE(155882))}; invoke(t239728, NM(90), SITE(155883), t239729, uint32_t(1)); }); });
(void)({ const Value t239730 = get(c2_94022, NM(584), SITE(155884)); ({ const Value t239731[] = {X02_94026, Value(top2_94025), Value(function(w17105, "", 1, {Value(L2_94024), c2_94022, Value(a2_94023)}, 2))}; invoke(t239730, NM(6), SITE(155885), t239731, uint32_t(3)); }); });
(void)({ Value t239734 = get(c2_94022, NM(64), SITE(155892)); ({ const Value t239733 = listed({add(get(get(c2_94022, NM(614), SITE(155886)), NM(1526), SITE(155887)), Value((std::sin(a2_94023) * 1.2))), Value(((({ double t239732 = (num(get(get(c2_94022, NM(2101), SITE(155888)), NM(67), SITE(155889))) - top2_94025); (t239732 / num(get(get(c2_94022, NM(2101), SITE(155890)), NM(117), SITE(155891)))); }) - L2_94024) - 0.2))}); set(t239734, NM(3722), t239733, SITE(155893)); t239733; }); });
return undefined;
}
// function 148252
Value w17158(const Call& c) { (void)c;   const Value c2_94200 = c.fn->held_()[0];  Value p_94201 = c[0]; 
return ({ const Value t240225 = p_94201; ({ const Value t240226[] = {Value(0.17), Value(0.0), Value(function(w17159, "", 1, {c2_94200}, 2))}; invoke(t240225, NM(410), SITE(156355), t240226, uint32_t(3)); }); });
}
// function 150115
Value w17457(const Call& c) { (void)c;     Value c2_94797 = c[0]; 
if (!equal(get(get(c2_94797, NM(614), SITE(157469)), NM(909), SITE(157470)), TX(1781))) {
return undefined;
}
for (Walk t241688(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t241688.next();) { const Value t241689 = listOf(t241688.now()); Value n3_94798 = element(t241689, 0.0); Value z_94799 = element(t241689, 1.0);
{
double u_94800 = ({ double t241690 = (num(get(c2_94797, NM(104), SITE(157471))) * 0.11); (t241690 + (num(n3_94798) * 2.1)); }); Value a2_94801 = add(get(get(c2_94797, NM(614), SITE(157472)), NM(110), SITE(157473)), Value((std::sin(u_94800) * 2.4))); double pk_94802 = ((Jmod(num(({ Value t241691 = get(c2_94797, NM(104), SITE(157475)); add(t241691, Value((num(n3_94798) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_94797, NM(104), SITE(157474))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t241692 = get(c2_94797, NM(584), SITE(157476)); ({ const Value t241693[] = {({ const Value t241694 = c2_94797; ({ const Value t241695[] = {a2_94801}; invoke(t241694, NM(90), SITE(157477), t241695, uint32_t(1)); }); }), Value(({ Value t241696 = get(get(c2_94797, NM(2101), SITE(157478)), NM(33), SITE(157479)); (num(t241696) - (0.3 * num(get(get(c2_94797, NM(2101), SITE(157480)), NM(117), SITE(157481))))); })), Value(function(w17458, "", 1, {n3_94798, Value(pk_94802), Value(u_94800), z_94799}, 2))}; invoke(t241692, NM(6), SITE(157482), t241693, uint32_t(3)); }); });
}
}
return undefined;
}
// function 150288
Value w17486(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94872 = c[0]; 
return ({ const Value t241928[] = {p2_94872}; call(G.turbo_1358, undefined, t241928, uint32_t(1)); });
}
// function 150321
Value w17492(const Call& c) { (void)c;   const Value p_94885 = c.fn->held_()[0];  const Value t241964 = listOf(c[0]); Value a2_94886 = element(t241964, 0.0); Value c2_94887 = element(t241964, 1.0); Value q2_94888 = element(t241964, 2.0); Value n3_94889 = c[1]; 
(void)({ const Value t241965 = p_94885; ({ const Value t241966[] = {a2_94886, Value(0.175), Value(0.18), Value(0.19), TX(5191), Value(1.0), Value(0.01)}; invoke(t241965, NM(108), SITE(157659), t241966, uint32_t(7)); }); });
(void)({ const Value t241967 = p_94885; ({ const Value t241968[] = {a2_94886, Value(0.225), Value(0.18), Value(0.09), c2_94887, Value(0.0)}; invoke(t241967, NM(108), SITE(157660), t241968, uint32_t(6)); }); });
(void)({ const Value t241969 = p_94885; ({ const Value t241970[] = {q2_94888, add(a2_94886, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_94889, Value(1.0)) ? TX(3877) : TX(3922))}; invoke(t241969, NM(104), SITE(157661), t241970, uint32_t(5)); }); });
return undefined;
}
// function 150819
Value w17526(const Call& c) { (void)c;     Value c2_94985 = c[0]; 
return ({ const Value t242275 = c2_94985; ({ const Value t242276[] = {TX(3930), Value(function(w17527, "", 1, {c2_94985}, 2))}; invoke(t242275, NM(2107), SITE(157840), t242276, uint32_t(2)); }); });
}
// function 151107
Value w17591(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95136 = c[0]; 
const Value t242719 = c2_95136; needObject(t242719); Value P14_95137 = get(t242719, NM(614), SITE(158200)); double x_95138 = (num(get(P14_95137, NM(426), SITE(158201))) - 0.92); Value g_95139 = ({ const Value t242720[] = {TX(4084), ({ const Value t242721[] = {P14_95137}; call(G.door3_4764, undefined, t242721, uint32_t(1)); })}; construct(G.Way2_4614, t242720, uint32_t(2)); }); Value h4_95140 = ({ const Value t242722[] = {TX(2726), get(P14_95137, NM(426), SITE(158202))}; construct(G.Way2_4614, t242722, uint32_t(2)); });
(void)({ const Value t242725 = ({ const Value t242723 = g_95139; ({ const Value t242724[] = {Value(x_95138), Value(0.85), made(SHAPE(101), {TX(242), TX(3992)})}; invoke(t242723, NM(898), SITE(158203), t242724, uint32_t(3)); }); }); ({ const Value t242726[] = {Value(1.0)}; invoke(t242725, NM(625), SITE(158204), t242726, uint32_t(1)); }); });
Value t0_95141 = get(g_95139, NM(104), SITE(158205));
(void)({ const Value t242734 = ({ const Value t242731 = ({ const Value t242729 = ({ const Value t242727 = g_95139; ({ const Value t242728[] = {TX(909), Value(2.6), made(SHAPE(101), {TX(242), TX(3992)})}; invoke(t242727, NM(902), SITE(158206), t242728, uint32_t(3)); }); }); ({ const Value t242730[] = {TX(1044), Value(2.4)}; invoke(t242729, NM(902), SITE(158207), t242730, uint32_t(2)); }); }); ({ const Value t242732[] = {({ const Value t242733[] = {P14_95137}; call(G.door3_4764, undefined, t242733, uint32_t(1)); }), Value(1.0)}; invoke(t242731, NM(898), SITE(158208), t242732, uint32_t(2)); }); }); ({ const Value t242735[] = {Value(1.0)}; invoke(t242734, NM(65), SITE(158209), t242735, uint32_t(1)); }); });
(void)({ const Value t242744 = ({ const Value t242742 = ({ const Value t242740 = ({ const Value t242738 = ({ const Value t242736 = h4_95140; ({ const Value t242737[] = {Value((num(t0_95141) - 0.2))}; invoke(t242736, NM(915), SITE(158210), t242737, uint32_t(1)); }); }); ({ const Value t242739[] = {Value((-1.0))}; invoke(t242738, NM(625), SITE(158211), t242739, uint32_t(1)); }); }); ({ const Value t242741[] = {TX(3679), Value(2.9), made(SHAPE(840), {made(SHAPE(1316), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t242740, NM(902), SITE(158212), t242741, uint32_t(3)); }); }); ({ const Value t242743[] = {TX(919), Value(3.4), made(SHAPE(101), {TX(242), TX(3992)})}; invoke(t242742, NM(902), SITE(158213), t242743, uint32_t(3)); }); }); invoke(t242744, NM(65), SITE(158214), nullptr, uint32_t(0)); });
return made(SHAPE(2443), {({ const Value t242745[] = {g_95139, h4_95140}; call(G.longest_4615, undefined, t242745, uint32_t(2)); }), listed({listed({add(t0_95141, Value(0.2)), TX(4084), TX(14990)})}), listed({listed({add(t0_95141, Value(2.7)), TX(974), Value((-2.0)), Value(0.3)})}), TX(4360), Value(function(w17592, "at", 1, {h4_95140, g_95139}, 2))});
}
// function 151140
Value w17604(const Call& c) { (void)c;      
return Value(1.0);
}
// function 151363
Value w17630(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_95199 = truthy(c.fn->held_()[0]); const Value shop2_95187 = c.fn->held_()[1];  Value p3_95227 = c[0]; 
(void)({ const Value t243025 = p3_95227; ({ const Value t243026[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t243025, NM(289), SITE(158363), t243026, uint32_t(3)); }); });
(void)({ const Value t243027 = p3_95227; ({ const Value t243028[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(15030), G.INK14_4772, Value(0.03)}; invoke(t243027, NM(108), SITE(158364), t243028, uint32_t(7)); }); });
(void)({ const Value t243029 = p3_95227; ({ const Value t243030[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(3847), Value(0.0)}; invoke(t243029, NM(108), SITE(158365), t243030, uint32_t(6)); }); });
(void)({ const Value t243031 = p3_95227; ({ const Value t243032[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1618), Value(0.0)}; invoke(t243031, NM(108), SITE(158366), t243032, uint32_t(6)); }); });
(void)({ const Value t243033 = p3_95227; ({ const Value t243034[] = {TX(7975), Value(0.5), Value(0.4), Value(0.13), TX(1612), TX(34), Value(600.0)}; invoke(t243033, NM(104), SITE(158367), t243034, uint32_t(7)); }); });
(void)({ const Value t243035 = p3_95227; ({ const Value t243036[] = {TX(15031), Value(0.5), Value(0.3), Value(0.055), TX(3567)}; invoke(t243035, NM(104), SITE(158368), t243036, uint32_t(5)); }); });
(void)({ const Value t243037 = p3_95227; ({ const Value t243038[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(15032), G.INK14_4772, Value(0.004)}; invoke(t243037, NM(108), SITE(158369), t243038, uint32_t(7)); }); });
(void)({ const Value t243039 = p3_95227; ({ const Value t243040[] = {Value(0.3), Value(0.855), Value(function(w17631, "", 1, {}, 2))}; invoke(t243039, NM(410), SITE(158370), t243040, uint32_t(3)); }); });
if (truck3_95199) {
{
(void)({ const Value t243041 = p3_95227; ({ const Value t243042[] = {TX(15033), TX(15034)}; invoke(t243041, NM(766), SITE(158371), t243042, uint32_t(2)); }); });
(void)({ const Value t243043 = p3_95227; ({ const Value t243044[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(3813), Value(0.02)}; invoke(t243043, NM(168), SITE(158372), t243044, uint32_t(3)); }); });
(void)({ const Value t243045 = p3_95227; ({ const Value t243046[] = {TX(15035), TX(4200), Value(0.0)}; invoke(t243045, NM(766), SITE(158373), t243046, uint32_t(3)); }); });
}
} else {
(void)({ const Value t243047 = p3_95227; ({ const Value t243048[] = {Value(0.82), Value(0.82), Value(function(w17632, "", 1, {}, 2))}; invoke(t243047, NM(410), SITE(158374), t243048, uint32_t(3)); }); });
}
(void)({ const Value t243049 = p3_95227; ({ const Value t243050[] = {({ const Value t243052 = ({ Value t243051 = made(SHAPE(2444), {TX(15036), TX(15037), TX(15038)}); element(t243051, get(get(shop2_95187, NM(529), SITE(158375)), NM(1855), SITE(158376))); }); truthy(t243052) ? t243052 : TX(15039); }), Value(0.27), Value(0.828), Value(0.026), TX(15040)}; invoke(t243049, NM(104), SITE(158377), t243050, uint32_t(5)); }); });
return undefined;
}
// side6 152556
Value w17751(const Call& c) { (void)c;     Value G15_95576 = c[0]; 
return Value((truthy(get(G15_95576, NM(530), SITE(158819))) ? (-1.0) : 1.0));
}
// half4 152850
Value w17757(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95605 = c[0]; 
return ((!equal(get(a2_95605, NM(1), SITE(158861)), TX(2586)) || less(get(a2_95605, NM(11), SITE(158862)), Value(12.0), 0)) ? a2_95605 : ({ Obj* t243818 = object(9); copyInto(t243818, a2_95605); t243818->put(NM(11), Value(({ Value t243819 = get(a2_95605, NM(11), SITE(158848)); (num(t243819) - G.HALF7_4846); }))); t243818->put(NM(77), ({ const Value t243820 = get(a2_95605, NM(77), SITE(158849)); ({ const Value t243821[] = {Value(function(w17758, "", 1, {}, 2))}; invoke(t243820, NM(41), SITE(158850), t243821, uint32_t(1)); }); })); t243818->put(NM(912), ({ const Value t243822 = get(a2_95605, NM(912), SITE(158851)); ({ const Value t243823[] = {Value(function(w17759, "", 1, {}, 2))}; invoke(t243822, NM(41), SITE(158852), t243823, uint32_t(1)); }); })); t243818->put(NM(2085), ({ const Value t243826 = ({ const Value t243824 = get(a2_95605, NM(2085), SITE(158853)); ({ const Value t243825[] = {Value(function(w17760, "", 1, {}, 2))}; invoke(t243824, NM(4), SITE(158854), t243825, uint32_t(1)); }); }); ({ const Value t243827[] = {Value(function(w17761, "", 1, {}, 2))}; invoke(t243826, NM(41), SITE(158855), t243827, uint32_t(1)); }); })); t243818->put(NM(296), Value(function(w17762, "view", 1, {a2_95605}, 2))); t243818->put(NM(213), ({ const Value t243828 = get(a2_95605, NM(213), SITE(158856)); ({ const Value t243829[] = {Value(function(w17763, "", 1, {}, 2))}; invoke(t243828, NM(41), SITE(158857), t243829, uint32_t(1)); }); })); t243818->put(NM(2083), ({ const Value t243832 = ({ const Value t243830 = get(a2_95605, NM(2083), SITE(158858)); ({ const Value t243831[] = {Value(function(w17764, "", 1, {}, 2))}; invoke(t243830, NM(4), SITE(158859), t243831, uint32_t(1)); }); }); ({ const Value t243833[] = {Value(function(w17765, "", 1, {}, 2))}; invoke(t243832, NM(41), SITE(158860), t243833, uint32_t(1)); }); })); t243818->put(NM(6), Value(function(w17766, "at", 1, {a2_95605}, 2))); Value{t243818}; }));
}
// at 153295
Value w17814(const Call& c) { (void)c;   const double stop2_95726 = num(c.fn->held_()[0]); const Value P14_95720 = c.fn->held_()[1]; const Value w_95725 = c.fn->held_()[2]; const Value r_95722 = c.fn->held_()[3]; const Value G15_95721 = c.fn->held_()[4]; const Value a2_95723 = c.fn->held_()[5]; const Value c2_95719 = c.fn->held_()[6]; const double v_95724 = num(c.fn->held_()[7]);  Value t_95730 = c[0]; 
double back4_95731 = ((({ double t244069 = Jmin((stop2_95726 - 0.5), (num(get(P14_95720, NM(272), SITE(159040))) - 0.9)); (t244069 - num(get(P14_95720, NM(426), SITE(159041)))); }) / 1.9) + 1.9); Value m3_95732 = ({ const Value t244070 = w_95725; ({ const Value t244071[] = {t_95730}; invoke(t244070, NM(6), SITE(159042), t244071, uint32_t(1)); }); }); double x_95733 = (less(t_95730, Value(back4_95731), 0) ? Jmin(num(f17813(t_95730, a2_95723, v_95724)), stop2_95726) : Jmin(stop2_95726, ((num(get(m3_95732, NM(0), SITE(159043))) - 0.1) - num(r_95722)))); bool gone2_95734 = less(t_95730, Value((num(get(w_95725, NM(104), SITE(159044))) - 0.1)), 1);
if ((({ Value t244072 = get(m3_95732, NM(93), SITE(159045)); !equal(t244072, ({ 0.0; undefined; })); }) && less(t_95730, Value(back4_95731), 1))) {
{
(void)({ const double t244073 = (-1.0); set(m3_95732, NM(96), Value(t244073), SITE(159046)); t244073; });
(void)({ const double t244074 = 1.0; set(m3_95732, NM(619), Value(t244074), SITE(159047)); t244074; });
(void)({ const Value t244075 = made(SHAPE(597), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_95732, NM(614), t244075, SITE(159048)); t244075; });
}
}
return made(SHAPE(2425), {m3_95732, (gone2_95734 ? Value(array()) : listed({Value(function(w17815, "", 1, {Value(x_95733), r_95722, G15_95721, a2_95723, c2_95719}, 2))}))});
}
// function 153325
Value w17827(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95760 = c.fn->held_()[0]; const Value a2_95756 = c.fn->held_()[1]; const Value P14_95755 = c.fn->held_()[2];  Value p_95761 = c[0]; 
Value u_95762 = ({ const Value t244143[] = {t_95760, Value(0.6), Value(4.8)}; call(G.S23_4858, undefined, t244143, uint32_t(3)); }); Value x_95763 = ({ const Value t244144[] = {add(a2_95756, Value(0.3)), Value((num(get(P14_95755, NM(168), SITE(159112))) - 1.3)), u_95762}; call(G.mix28_4855, undefined, t244144, uint32_t(3)); });
{ double n3_95764 = 0.0;
for (; (n3_95764 < 9.0); (n3_95764 = (n3_95764 + 1.0))) {
(void)({ const Value t244146 = p_95761; ({ const Value t244147[] = {Value((num(add(x_95763, Value((Jmod(n3_95764, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_95764 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_95764) & i32(1.0))) ? TX(3619) : TX(15138)), Value(0.0)}; invoke(t244146, NM(94), SITE(159113), t244147, uint32_t(5)); }); });
} }
return undefined;
}
// function 153986
Value w17943(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(31), SITE(159800)), NM(931), SITE(159801)))) {
(void)({ const Value t244971 = self; invoke(t244971, NM(3770), SITE(159802), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 154296
Value w17986(const Call& c) { (void)c;   const Value x_96186 = c.fn->held_()[0];   
(void)eraseName(x_96186, NM(53));
return undefined;
}
// things 154533
Value w18021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_96270 = get(self, NM(2101), SITE(160656));
if (!truthy(V3_96270)) {
return Value(array());
}
Value l_96271 = ({ const Value t245843 = ({ const Value t245841 = get(get(self, NM(424), SITE(160657)), NM(419), SITE(160658)); ({ const Value t245842[] = {Value(function(w18022, "", 1, {}, 2))}; invoke(t245841, NM(4), SITE(160659), t245842, uint32_t(1)); }); }); ({ const Value t245844[] = {Value(function(w18023, "", 1, {V3_96270}, 2))}; invoke(t245843, NM(41), SITE(160660), t245844, uint32_t(1)); }); });
if (truthy(({ Value t245846; t245846 = ({ const Value t245848 = ({ Value t245847 = G.PLACE4_4814; element(t245847, get(self, NM(398), SITE(160661))); }); if (t245848.none()) goto L245845; get(t245848, NM(1344), SITE(160662)); }); L245845: t245846; }))) {
(void)({ const Value t245849 = l_96271; ({ Arr* t245850 = array(1); spread(t245850, ({ const Value t245852 = ({ Value t245851 = G.PLACE4_4814; element(t245851, get(self, NM(398), SITE(160663))); }); ({ const Value t245853[] = {self}; invoke(t245852, NM(1344), SITE(160664), t245853, uint32_t(1)); }); })); const Value t245850r = invoke(t245849, NM(5), SITE(160665), t245850->a, uint32_t(t245850->n)); keep(t245850); t245850r; }); });
}
if (equal(get(self, NM(398), SITE(160666)), TX(2730))) {
{
const Value t245858 = listOf(({ const Value t245857 = ({ Value t245855; t245855 = ({ const Value t245856 = get(self, NM(162), SITE(160667)); if (t245856.none()) goto L245854; get(t245856, NM(3722), SITE(160668)); }); L245854: t245855; }); truthy(t245857) ? t245857 : listed({get(get(self, NM(424), SITE(160669)), NM(1526), SITE(160670)), Value(2.0)}); })); Value a2_96274 = element(t245858, 0.0); Value b_96275 = element(t245858, 1.0);
(void)({ const Value t245859 = l_96271; ({ const Value t245860[] = {made(SHAPE(2414), {TX(15179), Value(({ Value t245863 = ({ const Value t245861 = V3_96270; ({ const Value t245862[] = {a2_96274}; invoke(t245861, NM(90), SITE(160671), t245862, uint32_t(1)); }); }); (num(t245863) - (0.12 * num(get(V3_96270, NM(117), SITE(160672))))); })), Value(({ Value t245865 = get(V3_96270, NM(67), SITE(160673)); (num(t245865) - ({ Value t245864 = add(b_96275, Value(0.12)); (num(t245864) * num(get(V3_96270, NM(117), SITE(160674)))); })); })), Value((0.24 * num(get(V3_96270, NM(117), SITE(160675))))), Value((0.3 * num(get(V3_96270, NM(117), SITE(160676)))))}), made(SHAPE(2414), {TX(619), ({ const Value t245866 = V3_96270; ({ const Value t245867[] = {add(element(get(get(self, NM(424), SITE(160677)), NM(353), SITE(160678)), 1.0), Value(0.2))}; invoke(t245866, NM(90), SITE(160679), t245867, uint32_t(1)); }); }), ({ Value t245868 = get(V3_96270, NM(33), SITE(160680)); add(t245868, Value((0.3 * num(get(V3_96270, NM(117), SITE(160681)))))); }), Value((1.3 * num(get(V3_96270, NM(117), SITE(160682))))), Value((1.1 * num(get(V3_96270, NM(117), SITE(160683)))))}), made(SHAPE(2414), {TX(6115), ({ const Value t245869 = V3_96270; ({ const Value t245870[] = {element(get(get(self, NM(424), SITE(160684)), NM(353), SITE(160685)), 0.0)}; invoke(t245869, NM(90), SITE(160686), t245870, uint32_t(1)); }); }), ({ Value t245871 = get(V3_96270, NM(33), SITE(160687)); add(t245871, Value((0.1 * num(get(V3_96270, NM(117), SITE(160688)))))); }), Value((3.3 * num(get(V3_96270, NM(117), SITE(160689))))), Value((1.4 * num(get(V3_96270, NM(117), SITE(160690)))))})}; invoke(t245859, NM(5), SITE(160691), t245860, uint32_t(3)); }); });
(void)({ const Value t245872 = get(get(self, NM(424), SITE(160692)), NM(226), SITE(160693)); ({ const Value t245873[] = {Value(function(w18024, "", 2, {l_96271, V3_96270}, 2))}; invoke(t245872, NM(12), SITE(160694), t245873, uint32_t(1)); }); });
}
}
return ({ const Value t245874 = l_96271; ({ const Value t245875[] = {Value(function(w18025, "", 1, {V3_96270}, 2))}; invoke(t245874, NM(4), SITE(160695), t245875, uint32_t(1)); }); });
}
// constructor 154935
Value w18093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_96523 = c[0]; 
(void)({ const Value t246645 = app_96523; set(self, NM(3339), t246645, SITE(161465)); t246645; });
Value box10_96524 = ({ const Value t246648 = ({ const Value t246646 = global(NM(31), SITE(161466)); ({ const Value t246647[] = {TX(15215)}; invoke(t246646, NM(604), SITE(161467), t246647, uint32_t(1)); }); }); set(self, NM(212), t246648, SITE(161468)); t246648; });
(void)({ const Value t246649 = TX(15216); set(box10_96524, NM(2242), t246649, SITE(161469)); t246649; });
(void)({ const Value t246650 = TX(15217); set(box10_96524, NM(2246), t246650, SITE(161470)); t246650; });
(void)({ const Value t246653 = ({ const Value t246651 = box10_96524; ({ const Value t246652[] = {TX(13390)}; invoke(t246651, NM(2264), SITE(161471), t246652, uint32_t(1)); }); }); set(self, NM(3799), t246653, SITE(161472)); t246653; });
(void)({ const Value t246656 = ({ const Value t246654 = box10_96524; ({ const Value t246655[] = {TX(2365)}; invoke(t246654, NM(2264), SITE(161473), t246655, uint32_t(1)); }); }); set(self, NM(1991), t246656, SITE(161474)); t246656; });
(void)({ const Value t246659 = ({ const Value t246657 = box10_96524; ({ const Value t246658[] = {TX(310)}; invoke(t246657, NM(2264), SITE(161475), t246658, uint32_t(1)); }); }); set(self, NM(110), t246659, SITE(161476)); t246659; });
Value snd_96525 = ({ const Value t246661 = ({ const Value t246660[] = {get(app_96523, NM(501), SITE(161477))}; construct(G.ShopSound_4895, t246660, uint32_t(1)); }); set(self, NM(882), t246661, SITE(161478)); t246661; });
(void)({ const Value t246663 = ({ const Value t246662[] = {get(self, NM(110), SITE(161479)), made(SHAPE(2514), {Value(function(w18094, "load", 0, {app_96523}, 2)), Value(function(w18095, "save", 1, {app_96523}, 2)), Value(function(w18096, "engineOf", 1, {}, 2)), Value(function(w18097, "sound", 0, {snd_96525}, 2)), Value(function(w18098, "hold", 0, {snd_96525}, 2)), Value(function(w18099, "tick", 1, {snd_96525}, 2))})}; construct(G.Shop_4908, t246662, uint32_t(2)); }); set(self, NM(337), t246663, SITE(161480)); t246663; });
(void)({ Value t246665; t246665 = ({ const Value t246667 = ({ const Value t246666 = get(global(NM(1092), SITE(161481)), NM(31), SITE(161482)); if (t246666.none()) goto L246664; get(t246666, NM(3800), SITE(161483)); }); if (t246667.none()) goto L246664; const Value t246668 = get(t246667, NM(2247), SITE(161484)); if (t246668.none()) goto L246664; ({ const Value t246669[] = {TX(15218), Value(function(w18100, "", 0, {self}, 2))}; call(t246668, t246667, t246669, uint32_t(2)); }); }); L246664: t246665; });
(void)({ Value t246671 = get(self, NM(337), SITE(161485)); ({ const Value t246670 = Value(function(w18101, "", 1, {app_96523, self}, 2)); set(t246671, NM(3780), t246670, SITE(161486)); t246670; }); });
(void)({ Value t246673 = get(get(self, NM(337), SITE(161487)), NM(2086), SITE(161488)); ({ const Value t246672 = Value(function(w18102, "", 0, {app_96523}, 2)); set(t246673, NM(2006), t246672, SITE(161489)); t246672; }); });
(void)({ const Value t246674 = get(self, NM(3799), SITE(161490)); ({ const Value t246675[] = {TX(4153), Value(function(w18103, "", 1, {self}, 2))}; invoke(t246674, NM(2247), SITE(161491), t246675, uint32_t(2)); }); });
return self;
}
// rooms 154997
Value w18113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now3_96551 = ({ const Value t246792 = get(self, NM(957), SITE(161609)); truthy(t246792) ? t246792 : get(self, NM(398), SITE(161610)); });
return glue({TX(15220), ({ const Value t246797 = ({ const Value t246795 = ({ const Value t246793 = global(NM(2), SITE(161611)); ({ const Value t246794[] = {G.ROOM12_4902}; invoke(t246793, NM(421), SITE(161612), t246794, uint32_t(1)); }); }); ({ const Value t246796[] = {Value(function(w18114, "", 1, {now3_96551, self}, 2))}; invoke(t246795, NM(41), SITE(161613), t246796, uint32_t(1)); }); }); ({ const Value t246798[] = {TX(26)}; invoke(t246797, NM(42), SITE(161614), t246798, uint32_t(1)); }); }), TX(4426)});
}
// cam 156244
Value w18306(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97169 = c[0]; 
Value l_97170 = ({ const Value t248173 = G.lot3_5008; ({ const Value t248174[] = {c2_97169}; invoke(t248173, NM(779), SITE(162556), t248174, uint32_t(1)); }); }); Value e_97171 = ({ const Value t248175 = G.lot3_5008; ({ const Value t248176[] = {l_97170}; invoke(t248175, NM(65), SITE(162557), t248176, uint32_t(1)); }); }); double f3_97172 = Jmin(1.0, ({ Value t248177 = get(c2_97169, NM(150), SITE(162558)); (num(t248177) / num(add(e_97171, Value(2.4)))); }));
if (truthy(get(c2_97169, NM(429), SITE(162559)))) {
return made(SHAPE(191), {Value((num(e_97171) / 2.0)), Value(f3_97172)});
}
Value at14_97173 = ({ const Value t248178 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t248179[] = {Value(function(w18307, "", 2, {l_97170, c2_97169}, 2)), Value(0.0)}; invoke(t248178, NM(478), SITE(162560), t248179, uint32_t(2)); }); }); Value u_97174 = ({ const Value t248180[] = {get(c2_97169, NM(104), SITE(162561)), Value((G.SIGN2_5006 + 0.1)), Value((G.SIGN2_5006 + 1.9))}; call(G.st_4971, undefined, t248180, uint32_t(3)); }); double z_97175 = Jmax(0.6, f3_97172);
return made(SHAPE(191), {({ const Value t248181[] = {at14_97173, ({ const Value t248182[] = {Value((num(get(element(l_97170, 3.0), NM(200), SITE(162562))) - 0.6)), Value(0.0), e_97171}; call(G.clamp46_4968, undefined, t248182, uint32_t(3)); }), u_97174}; call(G.mix34_4969, undefined, t248181, uint32_t(3)); }), ({ const Value t248183[] = {Value(1.0), Value(z_97175), u_97174}; call(G.mix34_4969, undefined, t248183, uint32_t(3)); })});
}
// function 156309
Value w18320(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97216 = c.fn->held_()[0]; const Value p_97215 = c.fn->held_()[1];  Value a2_97226 = c[0]; Value n3_97227 = c[1]; 
Value o_97228 = ({ const Value t248353 = G.lot3_5008; ({ const Value t248354[] = {c2_97216, n3_97227}; invoke(t248353, NM(81), SITE(162665), t248354, uint32_t(2)); }); });
for (Walk t248355(listed({Value((-1.0)), Value(1.0)})); t248355.next();) { Value s2_97229 = t248355.now();
{
(void)({ const Value t248356 = p_97215; ({ const Value t248357[] = {listed({listed({add(a2_97226, Value((num(s2_97229) * 0.44))), Value(4.69)}), listed({add(a2_97226, Value((num(s2_97229) * 0.93))), Value(4.61)}), listed({add(a2_97226, Value((num(s2_97229) * 0.92))), Value(4.57)}), listed({add(a2_97226, Value((num(s2_97229) * 0.46))), Value(4.64)})}), (less(o_97228, Value(0.3), 1) ? TX(15415) : TX(1618)), Value(0.0)}; invoke(t248356, NM(584), SITE(162666), t248357, uint32_t(3)); }); });
if (less(o_97228, Value(0.01), 1)) {
(void)({ const Value t248358 = p_97215; ({ const Value t248359[] = {add(a2_97226, Value((num(s2_97229) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_97228)))}; invoke(t248358, NM(288), SITE(162667), t248359, uint32_t(5)); }); });
}
}
}
if (less(o_97228, Value(0.01), 1)) {
{
(void)({ const Value t248360 = p_97215; ({ const Value t248361[] = {a2_97226, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_97228))), Value(2.3)}; invoke(t248360, NM(288), SITE(162668), t248361, uint32_t(6)); }); });
(void)({ const Value t248362 = p_97215; ({ const Value t248363[] = {Value((0.35 * num(o_97228))), Value(function(w18321, "", 1, {a2_97226}, 2))}; invoke(t248362, NM(964), SITE(162669), t248363, uint32_t(2)); }); });
}
}
return undefined;
}
// function 156317
Value w18321(const Call& c) { (void)c;   const Value a2_97226 = c.fn->held_()[0];  Value p2_97230 = c[0]; 
for (Walk t248364(listed({Value((-0.6)), Value(0.6)})); t248364.next();) { Value s2_97231 = t248364.now();
(void)({ const Value t248365 = p2_97230; ({ const Value t248366[] = {add(a2_97226, s2_97231), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t248365, NM(288), SITE(162670), t248366, uint32_t(6)); }); });
}
return undefined;
}
// function 156342
Value w18325(const Call& c) { Globals& G = *now_; (void)c;   const double H6_97224 = num(c.fn->held_()[0]);  Value p2_97245 = c[0]; 
(void)({ const Value t248375 = p2_97245; ({ const Value t248376[] = {Value((H6_97224 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15416), G.INK17_4967, Value(0.0), Value(0.02)}; invoke(t248375, NM(108), SITE(162675), t248376, uint32_t(8)); }); });
(void)({ const Value t248377 = p2_97245; ({ const Value t248378[] = {listed({listed({Value((H6_97224 + 1.05)), Value(1.5)}), listed({Value((H6_97224 + 1.05)), Value(2.22)})}), TX(15417), Value(0.045)}; invoke(t248377, NM(168), SITE(162676), t248378, uint32_t(3)); }); });
(void)({ const Value t248379 = p2_97245; ({ const Value t248380[] = {glue({TX(1625), Value((H6_97224 + 0.46)), TX(15418), Value((H6_97224 + 0.47)), TX(15419), Value((H6_97224 + 0.68)), TX(15420), Value((H6_97224 + 0.89)), TX(15419), Value((H6_97224 + 0.9)), TX(15421)}), TX(15422), Value(0.0)}; invoke(t248379, NM(766), SITE(162677), t248380, uint32_t(3)); }); });
(void)({ const Value t248381 = p2_97245; ({ const Value t248382[] = {Value((H6_97224 + 0.68)), Value(1.89), Value(0.1), TX(15422), Value(0.0)}; invoke(t248381, NM(94), SITE(162678), t248382, uint32_t(5)); }); });
return undefined;
}
// st2 156545
Value w18347(const Call& c) { Globals& G = *now_; (void)c;     Value t_97333 = c[0]; Value a2_97334 = c[1]; Value b_97335 = c[2]; 
return ({ const Value t248694[] = {Value(({ double t248695 = (num(t_97333) - num(a2_97334)); (t248695 / (num(b_97335) - num(a2_97334))); }))}; call(G.ease24_5026, undefined, t248694, uint32_t(1)); });
}
// busy 157598
Value w18479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(614), SITE(164130))) && ({ Value t250158 = get(self, NM(104), SITE(164131)); less(t250158, get(get(self, NM(614), SITE(164132)), NM(65), SITE(164133)), 0); })));
}
// function 158662
Value w18619(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_98515 = truthy(c.fn->held_()[0]); const Value on13_98516 = c.fn->held_()[1];  Value p4_98521 = c[0]; 
(void)({ const Value t251730 = p4_98521; ({ const Value t251731[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t251732 = p4_98521; ({ const Value t251733[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(15803)}), listed({Value(1.0), TX(15804)})}; invoke(t251732, NM(201), SITE(165093), t251733, uint32_t(6)); }); }), G.INK21_5095, Value(0.03)}; invoke(t251730, NM(108), SITE(165094), t251731, uint32_t(7)); }); });
(void)({ const Value t251734 = p4_98521; ({ const Value t251735[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_98515 ? TX(15805) : TX(15806)), G.INK21_5095, Value(0.03)}; invoke(t251734, NM(108), SITE(165095), t251735, uint32_t(7)); }); });
if (!dead2_98515) {
{
(void)({ const Value t251736 = p4_98521; ({ const Value t251737[] = {TX(15807), Value(0.28), Value(0.3), Value(0.11), TX(15808), TX(34), Value(600.0)}; invoke(t251736, NM(104), SITE(165096), t251737, uint32_t(7)); }); });
(void)({ const Value t251738 = p4_98521; ({ const Value t251739[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(15809), Value(0.0)}; invoke(t251738, NM(108), SITE(165097), t251739, uint32_t(6)); }); });
}
} else {
if (less(on13_98516, Value(0.0), 1)) {
(void)({ const Value t251740 = p4_98521; ({ const Value t251741[] = {Value((0.28 - (0.18 * num(on13_98516)))), Value(0.33), Value((0.36 * num(on13_98516))), Value(0.008), TX(15810), Value(0.0)}; invoke(t251740, NM(108), SITE(165098), t251741, uint32_t(6)); }); });
}
}
(void)({ const Value t251742 = p4_98521; ({ const Value t251743[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5064), Value(0.02)}; invoke(t251742, NM(168), SITE(165099), t251743, uint32_t(3)); }); });
return undefined;
}
// ptip 158864
Value w18659(const Call& c) { (void)c;     Value q2_98607 = c[0]; 
return made(SHAPE(2575), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4252), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4148), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4148), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(941), Value((-12.0)), Value(0.4)})}), Value(function(w18660, "back", 3, {}, 2)), Value(function(w18661, "live", 2, {}, 2))});
}
// phorn 158995
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98660 = c[0]; 
return (truthy(get(q2_98660, NM(1970), SITE(165252))) ? made(SHAPE(2575), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6242), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(923), Value((-13.0)), Value(0.5)})}), Value(function(w18676, "back", 1, {}, 2)), Value(function(w18677, "live", 2, {}, 2))}) : made(SHAPE(2578), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5120, listed({listed({Value(0.4), TX(13659), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(13660), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(13661), Value((-7.0)), Value(0.6)})}), Value(function(w18679, "back", 3, {}, 2)), Value(function(w18680, "live", 2, {}, 2))}));
}
// back 159460
Value w18757(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_98856 = truthy(c.fn->held_()[0]);  Value p_98863 = c[0]; Value w_98864 = c[1]; Value h4_98865 = c[2]; 
(void)({ const Value t252690 = p_98863; ({ const Value t252691[] = {Value((-0.1)), Value((-0.1)), add(w_98864, Value(0.2)), add(h4_98865, Value(0.2)), TX(15934), Value(0.0)}; invoke(t252690, NM(108), SITE(165459), t252691, uint32_t(6)); }); });
{ double a2_98866 = 0.0; double n3_98867 = 0.0;
for (; less(Value(a2_98866), w_98864, 0); (n3_98867 = (n3_98867 + 1.0))) {
{
double b_98868 = (0.15 + (num(({ const Value t252693[] = {Value(n3_98867), Value(1.0)}; call(G.hash_29, undefined, t252693, uint32_t(2)); })) * 0.06));
(void)({ const Value t252694 = p_98863; ({ const Value t252695[] = {Value(a2_98866), Value(0.0), Value((b_98868 - 0.008)), h4_98865, glue({TX(2366), Value(double(i32((92.0 + (num(({ const Value t252696[] = {Value(n3_98867), Value(2.0)}; call(G.hash_29, undefined, t252696, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(({ const Value t252697[] = {Value(n3_98867), Value(2.0)}; call(G.hash_29, undefined, t252697, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(25), Value(double(i32((50.0 + (num(({ const Value t252698[] = {Value(n3_98867), Value(2.0)}; call(G.hash_29, undefined, t252698, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(76)}), Value(0.0)}; invoke(t252694, NM(108), SITE(165460), t252695, uint32_t(6)); }); });
(void)(a2_98866 = (a2_98866 + b_98868));
}
} }
(void)({ const Value t252699 = p_98863; ({ const Value t252700[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_98865, TX(3755), Value(0.0)}; invoke(t252699, NM(108), SITE(165461), t252700, uint32_t(6)); }); });
for (Walk t252701(listed({Value(0.5), Value(1.5)})); t252701.next();) { Value y_98869 = t252701.now();
(void)({ const Value t252702 = p_98863; ({ const Value t252703[] = {Value((-0.1)), y_98869, add(w_98864, Value(0.2)), Value(0.08), TX(15935), Value(0.0)}; invoke(t252702, NM(108), SITE(165462), t252703, uint32_t(6)); }); });
}
if (T4_98856) {
{
(void)({ const Value t252704 = p_98863; ({ const Value t252705[] = {Value(0.25), Value(0.0), Value(1.5), h4_98865, TX(15936), G.INK21_5095}; invoke(t252704, NM(108), SITE(165463), t252705, uint32_t(6)); }); });
(void)({ const Value t252706 = p_98863; ({ const Value t252707[] = {Value(0.25), Value(0.7), Value(1.5), h4_98865, TX(15937), Value(0.0)}; invoke(t252706, NM(108), SITE(165464), t252707, uint32_t(6)); }); });
(void)({ const Value t252708 = p_98863; ({ const Value t252709[] = {Value(0.2), Value(0.0), Value(0.1), h4_98865, TX(6535)}; invoke(t252708, NM(108), SITE(165465), t252709, uint32_t(5)); }); });
(void)({ const Value t252710 = p_98863; ({ const Value t252711[] = {Value(1.72), Value(0.0), Value(0.1), h4_98865, TX(6535)}; invoke(t252710, NM(108), SITE(165466), t252711, uint32_t(5)); }); });
{ double i_98870 = 0.0;
for (; (i_98870 < 26.0); (i_98870 = (i_98870 + 1.0))) {
(void)({ const Value t252713 = p_98863; ({ const Value t252714[] = {listed({listed({Value((0.3 + (num(({ const Value t252715[] = {Value(i_98870), Value(3.0)}; call(G.hash_29, undefined, t252715, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t252716[] = {Value(i_98870), Value(3.0)}; call(G.hash_29, undefined, t252716, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t252717[] = {Value(i_98870), Value(4.0)}; call(G.hash_29, undefined, t252717, uint32_t(2)); })))))})}), TX(15012), Value(0.012)}; invoke(t252713, NM(168), SITE(165467), t252714, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t252718 = p_98863; ({ const Value t252719[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(6535)}; invoke(t252718, NM(108), SITE(165468), t252719, uint32_t(5)); }); });
{ double i_98871 = 0.0;
for (; (i_98871 < 6.0); (i_98871 = (i_98871 + 1.0))) {
{
(void)({ const Value t252721 = p_98863; ({ const Value t252722[] = {Value((4.76 + (i_98871 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4085), G.INK21_5095, Value(0.01)}; invoke(t252721, NM(108), SITE(165469), t252722, uint32_t(7)); }); });
(void)({ const Value t252723 = p_98863; ({ const Value t252724[] = {Value((4.8 + (i_98871 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(15021), Value(0.0)}; invoke(t252723, NM(108), SITE(165470), t252724, uint32_t(6)); }); });
}
} }
(void)({ const Value t252725[] = {p_98863, w_98864, TX(15938), Value(0.06)}; call(G.tarmac2_5116, undefined, t252725, uint32_t(4)); });
return undefined;
}
// wall 160300
Value w18955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99287 = get(self, NM(64), SITE(166928)); Value o_99288 = get(s2_99287, NM(459), SITE(166929)); Value raced_99289 = ({ const Value t254186 = ({ Arr* t254180 = array(1); spread(t254180, ({ const Value t254181[] = {({ const Value t254184 = ({ const Value t254182 = global(NM(2), SITE(166930)); ({ const Value t254183[] = {get(s2_99287, NM(1930), SITE(166931))}; invoke(t254182, NM(1277), SITE(166932), t254183, uint32_t(1)); }); }); ({ const Value t254185[] = {Value(function(w18956, "", 1, {}, 2))}; invoke(t254184, NM(452), SITE(166933), t254185, uint32_t(1)); }); })}; construct(global(NM(433), SITE(166934)), t254181, uint32_t(1)); })); Value{t254180}; }); ({ const Value t254187[] = {Value(function(w18958, "", 2, {}, 2))}; invoke(t254186, NM(21), SITE(166935), t254187, uint32_t(1)); }); }); bool won_99290 = less(lengthOf(get(o_99288, NM(1865), SITE(166936)), SITE(166937)), Value(0.0), 1);
(void)({ const Value t254188 = get(self, NM(65), SITE(166938)); ({ const Value t254189[] = {made(SHAPE(2625), {glue({get(s2_99287, NM(86), SITE(166939)), TX(190), get(o_99288, NM(374), SITE(166940)), TX(190), raced_99289, TX(190), get(o_99288, NM(1865), SITE(166941))}), raced_99289, (won_99290 ? lengthOf(get(s2_99287, NM(1937), SITE(166942)), SITE(166943)) : Value(0.0)), glue({TX(16186), (truthy(lengthOf(raced_99289, SITE(166945))) ? glue({TX(16187), lengthOf(raced_99289, SITE(166944)), TX(16188)}) : TX(16189)), TX(16190), (won_99290 ? TX(16191) : TX(26))})})}; invoke(t254188, NM(427), SITE(166946), t254189, uint32_t(1)); }); });
return TX(16192);
}
// function 160779
Value w19023(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254740 = G.pa_5157; ({ const Value t254741[] = {Value(0.0), TX(52)}; invoke(t254740, NM(947), SITE(167438), t254741, uint32_t(2)); }); });
}
// away2 162063
Value w19251(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5175, NM(296), SITE(168585)), TX(185)) || equal(get(G.S36_5175, NM(296), SITE(168586)), TX(4444))));
}
// close 162232
Value w19288(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t256024 = G.host3_5156; ({ const Value t256025[] = {null}; invoke(t256024, NM(1367), SITE(168662), t256025, uint32_t(1)); }); });
(void)({ const Value t256026 = G.runs3_5354; ({ const Value t256027[] = {null}; invoke(t256026, NM(1896), SITE(168663), t256027, uint32_t(1)); }); });
return undefined;
}
// voices 162235
Value w19290(const Call& c) { Globals& G = *now_; (void)c;     Value room7_99664 = c[0]; 
return ({ const Value t256030 = get(G.S36_5175, NM(2230), SITE(168665)); !truthy(t256030) ? t256030 : ({ const Value t256028 = G.voice2_4879; ({ const Value t256029[] = {get(G.host3_5156, NM(3433), SITE(168666)), room7_99664}; invoke(t256028, NM(544), SITE(168667), t256029, uint32_t(2)); }); }); });
}
// function 162348
Value w19313(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99685 = c[0]; 
(void)({ const Value t256148 = q2_99685; set(G.S36_5175, NM(1845), t256148, SITE(168745)); t256148; });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 162399
Value w19345(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5368, undefined, nullptr, uint32_t(0))) ? ({ const Value t256186[] = {Value(1.0)}; call(G.next2_5275, undefined, t256186, uint32_t(1)); }) : ({ const bool t256187 = equal(get(G.S36_5175, NM(296), SITE(168773)), TX(2631)); !t256187 ? Value(t256187) : call(G.togDemo_5295, undefined, nullptr, uint32_t(0)); }));
}
// function 163157
Value w19387(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99748 = c.fn->held_()[0];   
return ({ const Value t256396[] = {get(e_99748, NM(607), SITE(168999))}; call(G.take2_5407, undefined, t256396, uint32_t(1)); });
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w68, "shadows.js:37 function"},
{(const void*)f95, "germanykit.js:7 col"}, {(const void*)w95, "germanykit.js:7 col"},
{(const void*)w173, "germanyview.js:120 function"},
{(const void*)w176, "germanyview.js:122 function"},
{(const void*)f203, "alpsview.js:26 church"},
{(const void*)f274, "road.js:67 vary"},
{(const void*)f326, "road.js:20 keep4"},
{(const void*)f369, "road.js:165 seek"},
{(const void*)f395, "road.js:197 inside11"},
{(const void*)f422, "roadfine.js:35 mirror3"},
{(const void*)w527, "figure.js:192 bread"},
{(const void*)w641, "fauna.js:199 function"},
{(const void*)w768, "roadstop.js:34 Y"},
{(const void*)f777, "roadstop.js:43 shopCard"},
{(const void*)w811, "restplace.js:38 function"},
{(const void*)w1112, "stationwild.js:39 function"},
{(const void*)w1121, "stationwild.js:41 function"},
{(const void*)g1202, "stationrest.js:44 each"}, {(const void*)w1202, "stationrest.js:44 each"},
{(const void*)g1226, "stationrest.js:55 function"}, {(const void*)w1226, "stationrest.js:55 function"},
{(const void*)f1621, "carart.js:1403 turned3"},
{(const void*)f1635, "carart.js:1423 metal_"},
{(const void*)f1668, "skylight.js:26 mean"},
{(const void*)f1693, "clouds.js:257 deep4"},
{(const void*)w1745, "roadcut.js:18 function"},
{(const void*)w1786, "roaddust.js:10 verge2"},
{(const void*)f1824, "roadpaint.js:60 strong"},
{(const void*)w1851, "roadpaint.js:75 function"},
{(const void*)w1901, "light.js:123 function"},
{(const void*)w1986, "roadview.js:397 function"},
{(const void*)w2031, "roadview.js:467 function"},
{(const void*)f2172, "roadview.js:169 airy2"}, {(const void*)w2172, "roadview.js:169 airy2"},
{(const void*)f2352, "nevadaview.js:129 wash2"},
{(const void*)f2357, "nevadaview.js:130 all6"},
{(const void*)f2448, "nevadaland.js:165 tiles3"},
{(const void*)f2490, "nevadacity.js:150 carpet"},
{(const void*)w2586, "stalls.js:36 tarp"},
{(const void*)w2607, "africamarket.js:67 function"},
{(const void*)f2650, "asiaview.js:133 wall"},
{(const void*)f2677, "asiaview.js:167 bad"},
{(const void*)w2712, "asiaplaces.js:59 function"},
{(const void*)f2756, "africaplaces.js:41 R3"},
{(const void*)f2787, "africaplaces.js:108 clayhouse"}, {(const void*)w2787, "africaplaces.js:108 clayhouse"},
{(const void*)f2885, "floridaplaces.js:112 callehouse"}, {(const void*)w2885, "floridaplaces.js:112 callehouse"},
{(const void*)f2954, "mooncity.js:29 towers"},
{(const void*)w2996, "mooncity.js:95 function"},
{(const void*)f3117, "mooncity.js:219 under3"},
{(const void*)w3233, "dreamview.js:18 function"},
{(const void*)f3382, "japantokyo.js:143 cornershrine"},
{(const void*)w3388, "japantokyo.js:160 function"},
{(const void*)w3432, "japantokyo.js:219 function"},
{(const void*)f3481, "japansights.js:42 plaza"}, {(const void*)w3481, "japansights.js:42 plaza"},
{(const void*)w3482, "japansights.js:43 function"},
{(const void*)w3714, "sites.js:160 function"},
{(const void*)w3730, "mend.js:17 function"},
{(const void*)w3802, "form3.js:122 roof4"},
{(const void*)w3883, "form3.js:168 function"},
{(const void*)f3887, "form3.js:178 M7"},
{(const void*)w3908, "houses.js:23 at"},
{(const void*)f3948, "meet.js:7 meet"}, {(const void*)w3948, "meet.js:7 meet"},
{(const void*)f3981, "meet.js:19 box10"},
{(const void*)f3984, "meet.js:65 board6"}, {(const void*)w3984, "meet.js:65 board6"},
{(const void*)w3988, "meet.js:70 function"},
{(const void*)f4034, "tokyo.js:36 quad2"},
{(const void*)w4049, "cliffs.js:7 function"},
{(const void*)w4084, "skin.js:11 function"},
{(const void*)f4102, "skin.js:20 bare6"},
{(const void*)w4210, "solid.js:64 f3"},
{(const void*)f4421, "sides.js:15 V3"},
{(const void*)w4482, "garage.js:12 function"},
{(const void*)w4559, "builder.js:111 function"},
{(const void*)w4562, "builder.js:117 function"},
{(const void*)w4600, "builder.js:38 rumour"},
{(const void*)w4623, "builder.js:57 idle"},
{(const void*)f4724, "career.js:404 grudgeOffers"},
{(const void*)w4824, "career.js:824 function"},
{(const void*)w4887, "shopcal.js:15 function"},
{(const void*)w4992, "shopunder.js:28 function"},
{(const void*)w5023, "shopollie.js:55 function"},
{(const void*)w5090, "shopollie.js:161 view"},
{(const void*)f5094, "shopdrive.js:17 plan6"}, {(const void*)w5094, "shopdrive.js:17 plan6"},
{(const void*)f5103, "shopdrive.js:33 at14"},
{(const void*)w5117, "shopdrive.js:39 function"},
{(const void*)w5125, "shopdrive.js:41 function"},
{(const void*)w5137, "shopdrive.js:52 function"},
{(const void*)w5196, "shophome.js:71 function"},
{(const void*)w5334, "shopshed.js:254 function"},
{(const void*)w5415, "shoppaint.js:58 function"},
{(const void*)f5462, "shopacts.js:71 drop2"},
{(const void*)w5544, "shopdeal.js:26 function"},
{(const void*)w5565, "shopdeal.js:91 function"},
{(const void*)f5654, "main.js:72 keepWear"}, {(const void*)w5654, "main.js:72 keepWear"},
{(const void*)w5791, "ready.js:15 say"},
{(const void*)w6098, "dials2.js:314 back"},
{(const void*)w6163, "swaps.js:420 function"},
{(const void*)w6167, "dials.js:23 constructor"},
{(const void*)w6330, "dials.js:361 function"},
{(const void*)w6413, "townfolk.js:11 busy"},
{(const void*)w6474, "form.js:43 arcTo"},
{(const void*)w6552, "germanyview.js:89 function"},
{(const void*)w6661, "alpsview.js:9 smoke"},
{(const void*)f6674, "alpsview.js:41 q2"},
{(const void*)f6686, "alpsview.js:60 crest2"},
{(const void*)w6727, "alpsview.js:128 woodpile"},
{(const void*)w6751, "alpsview.js:151 market"},
{(const void*)w6881, "germanyland.js:43 slab"},
{(const void*)w7037, "europe.js:23 birch"},
{(const void*)w7244, "roadroom.js:15 nose"},
{(const void*)w7540, "roadbeasts.js:31 function"},
{(const void*)w7622, "moonsuit.js:18 hx2"},
{(const void*)f7653, "stationroom.js:47 inside11"},
{(const void*)w7756, "stationlocal.js:26 function"},
{(const void*)w7913, "stationlife.js:47 still"},
{(const void*)w7923, "stationlife.js:72 r"},
{(const void*)f8031, "stationlife.js:194 hit2"},
{(const void*)w8042, "stationlife.js:206 function"},
{(const void*)w8073, "stationlife.js:241 function"},
{(const void*)w8084, "stationlife.js:252 puddle"},
{(const void*)w8097, "stationlife.js:256 bag"},
{(const void*)w8098, "stationlife.js:256 case"},
{(const void*)w8138, "stationlife.js:260 ice"},
{(const void*)w8296, "carart.js:1331 lowOf"},
{(const void*)f8426, "roadage.js:90 near13"}, {(const void*)w8426, "roadage.js:90 near13"},
{(const void*)f8427, "roadage.js:90 far6"}, {(const void*)w8427, "roadage.js:90 far6"},
{(const void*)f8435, "roadage.js:100 on13"}, {(const void*)w8435, "roadage.js:100 on13"},
{(const void*)w8448, "roadage.js:122 function"},
{(const void*)w8498, "cloudpaint.js:92 cb"},
{(const void*)w8535, "cloudpaint.js:180 rad"},
{(const void*)w8559, "clouds.js:119 function"},
{(const void*)w8674, "wild.js:131 tick"},
{(const void*)w8797, "shopthings.js:60 creeper"},
{(const void*)w8874, "shopwrecks.js:9 spud"},
{(const void*)w8890, "shopwrecks.js:77 function"},
{(const void*)w9011, "roadview.js:44 valley"},
{(const void*)w9062, "roadview.js:129 function"},
{(const void*)w9064, "roadview.js:138 liveOf"},
{(const void*)w9096, "alpssights.js:42 function"},
{(const void*)f9180, "alpsvillage.js:67 p"},
{(const void*)w9343, "alps.js:80 shop"},
{(const void*)w9620, "nevadacanyon.js:29 share2"},
{(const void*)w9659, "nevadasights.js:23 shed"},
{(const void*)w9818, "nevadalittles.js:48 bouldering"},
{(const void*)w9851, "nevadalittles.js:93 function"},
{(const void*)w9873, "nevadalittles.js:119 sleddogs"},
{(const void*)w9912, "nevadalittles.js:162 swather"},
{(const void*)w10002, "nevada.js:4 dryDay"},
{(const void*)w10168, "africalittles.js:69 hens"},
{(const void*)w10213, "africaview.js:19 baobab"},
{(const void*)w10304, "stalls.js:16 function"},
{(const void*)w10398, "asiaview.js:9 near6"},
{(const void*)f10403, "asiaview.js:11 X"}, {(const void*)w10403, "asiaview.js:11 X"},
{(const void*)w10500, "asiaview.js:288 function"},
{(const void*)w10601, "asiaplaces.js:168 coveredbridge"},
{(const void*)w10613, "asiaplaces.js:177 function"},
{(const void*)w10617, "asiaplaces.js:183 hillvilla"},
{(const void*)w10636, "asiaplaces.js:199 function"},
{(const void*)w10659, "asiaplaces.js:229 cabbages"},
{(const void*)w10734, "africaplaces.js:146 ksar"},
{(const void*)w10791, "africaplaces.js:217 pounding"},
{(const void*)w10828, "africa.js:32 byNorth"},
{(const void*)w10879, "asiabazaar.js:11 cart"},
{(const void*)w10933, "asiabazaar.js:71 function"},
{(const void*)f10937, "asiabazaar.js:76 r"},
{(const void*)w11057, "floridaview.js:164 cinema"},
{(const void*)w11152, "floridaview.js:271 deerherd"},
{(const void*)w11176, "floridaview.js:347 function"},
{(const void*)w11201, "floridaplaces.js:29 low5"},
{(const void*)w11252, "floridaplaces.js:179 function"},
{(const void*)w11260, "floridaplaces.js:190 trainingtrack"},
{(const void*)w11287, "floridaplaces.js:209 function"},
{(const void*)w11327, "floridaplaces.js:251 S0"},
{(const void*)w11443, "florida.js:81 function"},
{(const void*)w11495, "moonplace.js:28 hallAt"},
{(const void*)w11591, "moontown.js:50 bed"},
{(const void*)w11633, "moontown.js:97 class"},
{(const void*)w11694, "mooncity.js:92 lookOf5"},
{(const void*)w11773, "moonlockview.js:118 PX"},
{(const void*)w11824, "moonstation.js:34 rock"},
{(const void*)w11853, "dreamview.js:8 begin2"},
{(const void*)w11939, "japankit.js:7 dayOf2"},
{(const void*)w11940, "japankit.js:7 hourOf"},
{(const void*)w12079, "japantowns.js:6 shoji"},
{(const void*)w12163, "japanplaces.js:73 goldhall"},
{(const void*)w12248, "japanlittles.js:75 crows"},
{(const void*)w12400, "track.js:6 constructor"},
{(const void*)w12529, "sites.js:12 r"},
{(const void*)w12866, "moon.js:154 pond"},
{(const void*)w12969, "houses.js:4 key2"},
{(const void*)w12985, "meet.js:1 chute"},
{(const void*)w13021, "loose.js:45 bit"},
{(const void*)w13048, "skyline.js:10 function"},
{(const void*)w13078, "scene.js:41 right_"},
{(const void*)w13128, "scene.js:90 function"},
{(const void*)w13161, "scene.js:108 function"},
{(const void*)w13166, "scene.js:112 grove"},
{(const void*)w13293, "scene.js:256 function"},
{(const void*)w13329, "sky.js:30 size"},
{(const void*)w13579, "traffic.js:360 back"},
{(const void*)w13634, "traffic.js:467 first"},
{(const void*)w13639, "traffic.js:469 face"},
{(const void*)w13646, "traffic.js:475 back"},
{(const void*)w13690, "traffic.js:556 rear"},
{(const void*)w13699, "traffic.js:578 first"},
{(const void*)w13702, "traffic.js:586 wire2"},
{(const void*)w13807, "eight.js:168 rear"},
{(const void*)w13811, "eight.js:215 draw"},
{(const void*)f13838, "eight.js:509 q2"},
{(const void*)w13855, "v12.js:69 dash"},
{(const void*)w13863, "young.js:7 curve2"},
{(const void*)f13866, "young.js:8 tan"},
{(const void*)w13923, "young.js:362 bonnet"},
{(const void*)w14070, "icons.js:120 rear"},
{(const void*)w14186, "cars2.js:122 bonnet"},
{(const void*)w14196, "cars2.js:183 function"},
{(const void*)w14198, "cars2.js:190 function"},
{(const void*)w14238, "groupc.js:138 draw"},
{(const void*)w14255, "hoods.js:20 jets"},
{(const void*)w14263, "hoods.js:34 draw"},
{(const void*)w14273, "hoods.js:50 draw"},
{(const void*)f14366, "out.js:54 P14"},
{(const void*)f14473, "moonview.js:19 side7"},
{(const void*)w14475, "moonview.js:23 function"},
{(const void*)w14500, "moonview.js:86 moves"},
{(const void*)w14552, "others.js:45 r"},
{(const void*)w14577, "fall.js:36 function"},
{(const void*)w14588, "view.js:11 function"},
{(const void*)w14692, "clocks.js:72 on"},
{(const void*)w14761, "clocks.js:301 needle"},
{(const void*)w14805, "room.js:50 base9"},
{(const void*)w14866, "eight.js:93 door"},
{(const void*)w14903, "cars2.js:57 door"},
{(const void*)w14918, "cab.js:19 health"},
{(const void*)w14922, "cab.js:21 constructor"},
{(const void*)w14960, "fork.js:3 clamp16"},
{(const void*)f15132, "scene.js:598 T4"},
{(const void*)w15241, "strip.js:6 shape10"},
{(const void*)w15289, "order.js:15 function"},
{(const void*)w15299, "profile.js:8 set"},
{(const void*)w15319, "garage.js:13 h"},
{(const void*)f15331, "garage.js:35 tidy"},
{(const void*)w15608, "surroundlife.js:133 function"},
{(const void*)w15662, "surroundlife.js:191 function"},
{(const void*)w15680, "surroundlife.js:203 function"},
{(const void*)w15751, "surround.js:73 function"},
{(const void*)w15774, "surround.js:97 function"},
{(const void*)w15992, "station.js:137 recall"},
{(const void*)w16019, "station.js:175 eddies"},
{(const void*)f16045, "station.js:226 gain2"},
{(const void*)w16138, "announcer.js:91 function"},
{(const void*)w16177, "stage.js:113 screen"},
{(const void*)f16179, "stage.js:116 nm"},
{(const void*)w16365, "tour.js:69 settle"},
{(const void*)w16392, "tour.js:156 paint"},
{(const void*)w16422, "tilt.js:11 reset"},
{(const void*)w16451, "pad.js:31 function"},
{(const void*)w16492, "builder.js:10 function"},
{(const void*)w16508, "career.js:27 row5"},
{(const void*)w16575, "career.js:257 nameOf"},
{(const void*)w16661, "career.js:457 text"},
{(const void*)w16701, "career.js:468 function"},
{(const void*)w16707, "career.js:495 show2"},
{(const void*)w16731, "career.js:521 buy"},
{(const void*)w16792, "career.js:590 dial"},
{(const void*)w16948, "career.js:945 function"},
{(const void*)w17016, "careerrun.js:39 travel"},
{(const void*)f17026, "careerrun.js:58 add10"},
{(const void*)w17060, "shoprudy.js:1 LOW"},
{(const void*)w17061, "shoprudy.js:1 lampOf"},
{(const void*)w17102, "shoprudy.js:71 function"},
{(const void*)w17104, "shoprudy.js:72 function"},
{(const void*)w17158, "shopmarta.js:40 function"},
{(const void*)w17457, "shopdrive.js:64 function"},
{(const void*)w17486, "shophome.js:27 function"},
{(const void*)w17492, "shophome.js:30 function"},
{(const void*)w17526, "shophome.js:91 function"},
{(const void*)w17591, "shophome.js:139 function"},
{(const void*)w17604, "shophome.js:146 function"},
{(const void*)w17630, "shopshed.js:52 function"},
{(const void*)w17751, "shopacts.js:43 side6"},
{(const void*)w17757, "shopacts.js:169 half4"},
{(const void*)w17814, "shoplife.js:28 at"},
{(const void*)w17827, "shoplife.js:31 function"},
{(const void*)w17943, "shopsound.js:20 function"},
{(const void*)w17986, "shop.js:14 function"},
{(const void*)w18021, "shop.js:57 things"},
{(const void*)w18093, "shopview.js:16 constructor"},
{(const void*)w18113, "shopview.js:31 rooms"},
{(const void*)w18306, "firstplaces.js:106 cam"},
{(const void*)w18320, "firstplaces.js:121 function"},
{(const void*)w18321, "firstplaces.js:121 function"},
{(const void*)w18325, "firstplaces.js:124 function"},
{(const void*)w18347, "firstevening.js:7 st2"},
{(const void*)w18479, "tin.js:42 busy"},
{(const void*)w18619, "weekcard.js:81 function"},
{(const void*)w18659, "weekcard.js:108 ptip"},
{(const void*)w18675, "weekcard.js:119 phorn"},
{(const void*)w18757, "weekcard.js:174 back"},
{(const void*)w18955, "careerview.js:234 wall"},
{(const void*)w19023, "main.js:127 function"},
{(const void*)w19251, "main.js:392 away2"},
{(const void*)w19288, "main.js:420 close"},
{(const void*)w19290, "main.js:420 voices"},
{(const void*)w19313, "main.js:441 function"},
{(const void*)w19345, "main.js:444 function"},
{(const void*)w19387, "makerwork.js:5 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
