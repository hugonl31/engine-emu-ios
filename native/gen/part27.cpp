#include "game.hpp"
// lightAt 594
Value f15(Value i_6545, Value t_6546, Value land_6547) { 
Value C4_6548 = get(i_6545, NM(23), SITE(65)); double u_6549 = Jmod(num(add(Value(Jmod((num(t_6546) - num(get(i_6545, NM(24), SITE(66)))), num(C4_6548))), C4_6548)), num(C4_6548)); double g_6550 = (num(C4_6548) * num(get(i_6545, NM(25), SITE(67)))); double both_6551 = (truthy(({ const Value t117 = ({ Value t108; t108 = ({ const Value t110 = ({ const Value t109 = land_6547; if (t109.none()) goto L107; get(t109, NM(26), SITE(68)); }); if (t110.none()) goto L107; get(t110, NM(27), SITE(69)); }); L107: t108; }); !t117.none() ? t117 : Value((equal(({ Value t112; t112 = ({ const Value t113 = land_6547; if (t113.none()) goto L111; get(t113, NM(1), SITE(70)); }); L111: t112; }), TX(12)) || equal(({ Value t115; t115 = ({ const Value t116 = land_6547; if (t116.none()) goto L114; get(t116, NM(1), SITE(71)); }); L114: t115; }), TX(19)))); })) ? 1.0 : 0.0);
return ((u_6549 < g_6550) ? listed({TX(20), Value((g_6550 - u_6549))}) : ((u_6549 < (g_6550 + 3.0)) ? listed({TX(21), Value(((g_6550 + 3.0) - u_6549))}) : ((u_6549 < (num(C4_6548) - both_6551)) ? listed({TX(22), Value(((num(C4_6548) - both_6551) - u_6549))}) : listed({TX(23), Value((num(C4_6548) - u_6549))}))));
}
// function 7634
Value w45(const Call& c) { (void)c;   const double x_6776 = num(c.fn->held_()[0]); const double y_6777 = num(c.fn->held_()[1]);  Value __6778 = c[0]; Value i_6779 = c[1]; 
double u_6780 = ((num(i_6779) / 12.0) * M_PI);
return listed({Value((x_6776 - (std::cos(u_6780) * 0.6))), Value((y_6777 + (std::sin(u_6780) * 0.28)))});
}
// path4 9400
Value f149(Value c2_7660, Value P14_7682) { 
(void)({ const Value t1961 = c2_7660; invoke(t1961, NM(141), SITE(1352), nullptr, uint32_t(0)); });
(void)({ const Value t1962 = P14_7682; ({ const Value t1963[] = {Value(function(w150, "", 2, {c2_7660}, 2))}; invoke(t1962, NM(12), SITE(1353), t1963, uint32_t(1)); }); });
{ Value i_7721 = lengthOf(P14_7682, SITE(1354));
for (; truthy(({ const double t1965 = num(i_7721); i_7721 = Value((t1965 - 1.0)); t1965; })); ) {
(void)({ const Value t1966 = c2_7660; ({ const Value t1967[] = {element(element(P14_7682, i_7721), 0.0), element(element(P14_7682, i_7721), 1.0)}; invoke(t1966, NM(147), SITE(1355), t1967, uint32_t(2)); }); });
} }
(void)({ const Value t1968 = c2_7660; invoke(t1968, NM(146), SITE(1356), nullptr, uint32_t(0)); });
return undefined;
}
// church 11272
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
// plain11 17026
Value f280(Value x2_8836, double m3_8746, Value X_8744, Value E2_8752, Value H6_8750, Value G15_8751) { Globals& G = *now_; 
double a2_8837 = 0.0; double b_8838 = m3_8746;
while ((({ double t4524 = b_8838; (t4524 - a2_8837); }) > 1.0)) {
{
double q2_8844 = double(i32(({ double t4525 = a2_8837; (t4525 + b_8838); })) >> (u32(1.0) & 31));
if (less(element(X_8744, q2_8844), x2_8836, 2)) {
(void)(a2_8837 = q2_8844);
} else {
(void)(b_8838 = q2_8844);
}
}
}
double i_8839 = (truthy(({ const Value t4529 = element(E2_8752, a2_8837); !truthy(t4529) ? t4529 : Value(less(x2_8836, ({ Value t4528 = element(X_8744, a2_8837); add(t4528, element(E2_8752, a2_8837)); }), 0)); })) ? a2_8837 : (truthy(({ const Value t4527 = element(E2_8752, b_8838); !truthy(t4527) ? t4527 : Value(less(x2_8836, Value(({ Value t4526 = element(X_8744, b_8838); (num(t4526) - num(element(E2_8752, b_8838))); })), 1)); })) ? b_8838 : (-1.0)));
if ((i_8839 < 0.0)) {
return listed({({ Value t4531 = element(H6_8750, a2_8837); add(t4531, Value(({ Value t4530 = element(G15_8751, a2_8837); (num(t4530) * (num(x2_8836) - num(element(X_8744, a2_8837)))); }))); }), element(G15_8751, a2_8837), Value(0.0)});
}
Value e_8840 = element(E2_8752, i_8839); Value t_8841 = ({ const Value t4532[] = {Value(({ Value t4533 = add(Value((num(x2_8836) - num(element(X_8744, i_8839)))), e_8840); (num(t4533) / (2.0 * num(e_8840))); }))}; call(G.clamp_25, undefined, t4532, uint32_t(1)); }); Value g0_8842 = element(G15_8751, (i_8839 - 1.0)); double dg_8843 = (num(element(G15_8751, i_8839)) - num(g0_8842));
return listed({Value(({ double t4538 = ({ double t4535 = ({ Value t4534 = element(H6_8750, i_8839); (num(t4534) - (num(g0_8842) * num(e_8840))); }); (t4535 + (((num(g0_8842) * 2.0) * num(e_8840)) * num(t_8841))); }); (t4538 + ({ double t4537 = ((dg_8843 * 2.0) * num(e_8840)); (t4537 * num(({ const Value t4536[] = {t_8841}; call(G.area2_537, undefined, t4536, uint32_t(1)); }))); })); })), add(g0_8842, Value((dg_8843 * num(({ const Value t4539[] = {t_8841}; call(G.S_27, undefined, t4539, uint32_t(1)); }))))), Value(({ double t4541 = ({ double t4540 = ((dg_8843 * 6.0) * num(t_8841)); (t4540 * (1.0 - num(t_8841))); }); (t4541 / (2.0 * num(e_8840))); }))});
}
// classOf2 17321
Value f372(Value c2_9149, Box* REG_8661, Box* seed2_8658) { Globals& G = *now_; 
Value R3_9150 = element(REG_8661->v, get(c2_9149, NM(68), SITE(3109)));
return (truthy(get(R3_9150, NM(393), SITE(3114))) ? TX(167) : ({ const Value t4876 = ({ const Value t4875[] = {seed2_8658->v, add(Value(100.0), get(c2_9149, NM(92), SITE(3110))), get(c2_9149, NM(333), SITE(3111))}; call(G.dice2_541, undefined, t4875, uint32_t(3)); }); ({ const Value t4877[] = {get(R3_9150, NM(391), SITE(3112))}; invoke(t4876, NM(274), SITE(3113), t4877, uint32_t(1)); }); }));
}
// lanes2 17394
Value f381(Value s2_9199, Value across2_8705, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694, Box* land_8660, Box* REG_8661) { 
return get(f374(s2_9199, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661), NM(485), SITE(3206));
}
Value w381(const Call& c) { (void)c; const Value across2_8705 = c.fn->held_()[0]; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f381(c[0], across2_8705, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661)); }
// officer 18563
Value f457(Value c2_9728, Value X_9729, Value win3_9730, double w_9731, Value line8_9732, Value tone3_9733, Value look7_9734, Value time_9735) { Globals& G = *now_; 
Value vest_9736 = ((equal(look7_9734, TX(276)) || equal(look7_9734, TX(279))) ? TX(294) : TX(295)); double nod_9737 = (0.02 * std::sin((num(time_9735) * 1.3))); double top2_9738 = 1.46;
(void)({ const Value t6064 = line8_9732; set(c2_9728, NM(140), t6064, SITE(4076)); t6064; });
(void)({ const double t6065 = w_9731; set(c2_9728, NM(144), Value(t6065), SITE(4077)); t6065; });

(void)f458(listed({listed({add(X_9729, Value(0.12)), Value((-0.06))}), listed({add(X_9729, Value(0.1)), Value(0.42)}), listed({add(X_9729, Value(0.06)), Value(0.84)})}), 0.13, TX(296), c2_9728, line8_9732, w_9731, tone3_9733);
(void)f458(listed({listed({Value((num(X_9729) - 0.1)), Value((-0.06))}), listed({Value((num(X_9729) - 0.06)), Value(0.42)}), listed({X_9729, Value(0.84)})}), 0.13, TX(296), c2_9728, line8_9732, w_9731, tone3_9733);
(void)({ const Value t6066 = c2_9728; invoke(t6066, NM(141), SITE(4078), nullptr, uint32_t(0)); });
(void)({ const Value t6067 = c2_9728; ({ const Value t6068[] = {Value((num(X_9729) - 0.13)), Value(0.82)}; invoke(t6067, NM(148), SITE(4079), t6068, uint32_t(2)); }); });
(void)({ const Value t6069 = c2_9728; ({ const Value t6070[] = {add(X_9729, Value(0.16)), Value(0.82)}; invoke(t6069, NM(147), SITE(4080), t6070, uint32_t(2)); }); });
(void)({ const Value t6071 = c2_9728; ({ const Value t6072[] = {add(X_9729, Value(0.08)), Value(top2_9738)}; invoke(t6071, NM(147), SITE(4081), t6072, uint32_t(2)); }); });
(void)({ const Value t6073 = c2_9728; ({ const Value t6074[] = {Value((num(X_9729) - 0.16)), Value((top2_9738 - 0.02))}; invoke(t6073, NM(147), SITE(4082), t6074, uint32_t(2)); }); });
(void)({ const Value t6075 = c2_9728; invoke(t6075, NM(146), SITE(4083), nullptr, uint32_t(0)); });
(void)({ const Value t6077 = ({ const Value t6076[] = {vest_9736}; call(tone3_9733, undefined, t6076, uint32_t(1)); }); set(c2_9728, NM(49), t6077, SITE(4084)); t6077; });
(void)({ const Value t6078 = c2_9728; invoke(t6078, NM(143), SITE(4085), nullptr, uint32_t(0)); });
(void)({ const Value t6079 = line8_9732; set(c2_9728, NM(140), t6079, SITE(4086)); t6079; });
(void)({ const double t6080 = w_9731; set(c2_9728, NM(144), Value(t6080), SITE(4087)); t6080; });
(void)({ const Value t6081 = c2_9728; invoke(t6081, NM(145), SITE(4088), nullptr, uint32_t(0)); });
if (equal(vest_9736, TX(295))) {
{
(void)({ const Value t6083 = ({ const Value t6082[] = {TX(292)}; call(tone3_9733, undefined, t6082, uint32_t(1)); }); set(c2_9728, NM(49), t6083, SITE(4089)); t6083; });
(void)({ const Value t6084 = c2_9728; ({ const Value t6085[] = {Value((num(X_9729) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t6084, NM(243), SITE(4090), t6085, uint32_t(4)); }); });
}
}
(void)f458(listed({listed({Value((num(X_9729) - 0.04)), Value((top2_9738 - 0.09))}), listed({Value((num(X_9729) - 0.2)), Value(1.14)}), listed({Value((num(X_9729) - 0.4)), Value((1.18 + nod_9737))})}), 0.08, vest_9736, c2_9728, line8_9732, w_9731, tone3_9733);
(void)({ const Value t6087 = ({ const Value t6086[] = {TX(292)}; call(tone3_9733, undefined, t6086, uint32_t(1)); }); set(c2_9728, NM(49), t6087, SITE(4091)); t6087; });
(void)({ const Value t6088 = c2_9728; ({ const Value t6089[] = {Value((num(X_9729) - 0.5)), Value((1.17 + nod_9737)), Value(0.15), Value(0.1)}; invoke(t6088, NM(243), SITE(4092), t6089, uint32_t(4)); }); });
double hx7_9740 = (num(X_9729) - 0.12); double hy2_9741 = ((top2_9738 + 0.15) + nod_9737);
(void)({ const Value t6090 = c2_9728; invoke(t6090, NM(141), SITE(4093), nullptr, uint32_t(0)); });
(void)({ const Value t6091 = c2_9728; ({ const Value t6092[] = {Value(hx7_9740), Value(hy2_9741), Value(0.115), Value(0.0), Value(G.TAU12_587)}; invoke(t6091, NM(158), SITE(4094), t6092, uint32_t(5)); }); });
(void)({ const Value t6094 = ({ const Value t6093[] = {TX(297)}; call(tone3_9733, undefined, t6093, uint32_t(1)); }); set(c2_9728, NM(49), t6094, SITE(4095)); t6094; });
(void)({ const Value t6095 = c2_9728; invoke(t6095, NM(143), SITE(4096), nullptr, uint32_t(0)); });
(void)({ const double t6096 = (w_9731 * 0.8); set(c2_9728, NM(144), Value(t6096), SITE(4097)); t6096; });
(void)({ const Value t6097 = c2_9728; invoke(t6097, NM(145), SITE(4098), nullptr, uint32_t(0)); });
(void)({ const Value t6098 = c2_9728; invoke(t6098, NM(141), SITE(4099), nullptr, uint32_t(0)); });
if (equal(look7_9734, TX(276))) {
{
(void)({ const Value t6099 = c2_9728; ({ const Value t6100[] = {Value((hx7_9740 - 0.24)), Value((hy2_9741 + 0.05)), Value(0.46), Value(0.035)}; invoke(t6099, NM(235), SITE(4100), t6100, uint32_t(4)); }); });
(void)({ const Value t6101 = c2_9728; ({ const Value t6102[] = {Value((hx7_9740 + 0.1)), Value((hy2_9741 + 0.08))}; invoke(t6101, NM(148), SITE(4101), t6102, uint32_t(2)); }); });
(void)({ const Value t6103 = c2_9728; ({ const Value t6104[] = {Value((hx7_9740 + 0.07)), Value((hy2_9741 + 0.2))}; invoke(t6103, NM(147), SITE(4102), t6104, uint32_t(2)); }); });
(void)({ const Value t6105 = c2_9728; ({ const Value t6106[] = {Value((hx7_9740 - 0.1)), Value((hy2_9741 + 0.2))}; invoke(t6105, NM(147), SITE(4103), t6106, uint32_t(2)); }); });
(void)({ const Value t6107 = c2_9728; ({ const Value t6108[] = {Value((hx7_9740 - 0.12)), Value((hy2_9741 + 0.08))}; invoke(t6107, NM(147), SITE(4104), t6108, uint32_t(2)); }); });
(void)({ const Value t6109 = c2_9728; invoke(t6109, NM(146), SITE(4105), nullptr, uint32_t(0)); });
(void)({ const Value t6111 = ({ const Value t6110[] = {TX(298)}; call(tone3_9733, undefined, t6110, uint32_t(1)); }); set(c2_9728, NM(49), t6111, SITE(4106)); t6111; });
}
} else {
{
(void)({ const Value t6112 = c2_9728; ({ const Value t6113[] = {Value((hx7_9740 - 0.19)), Value((hy2_9741 + 0.04))}; invoke(t6112, NM(148), SITE(4107), t6113, uint32_t(2)); }); });
(void)({ const Value t6114 = c2_9728; ({ const Value t6115[] = {Value((hx7_9740 + 0.12)), Value((hy2_9741 + 0.05))}; invoke(t6114, NM(147), SITE(4108), t6115, uint32_t(2)); }); });
(void)({ const Value t6116 = c2_9728; ({ const Value t6117[] = {Value((hx7_9740 + 0.14)), Value((hy2_9741 + 0.15))}; invoke(t6116, NM(147), SITE(4109), t6117, uint32_t(2)); }); });
(void)({ const Value t6118 = c2_9728; ({ const Value t6119[] = {Value((hx7_9740 - 0.13)), Value((hy2_9741 + 0.17))}; invoke(t6118, NM(147), SITE(4110), t6119, uint32_t(2)); }); });
(void)({ const Value t6120 = c2_9728; invoke(t6120, NM(146), SITE(4111), nullptr, uint32_t(0)); });
(void)({ const Value t6122 = ({ const Value t6121[] = {(equal(look7_9734, TX(268)) ? TX(277) : TX(299))}; call(tone3_9733, undefined, t6121, uint32_t(1)); }); set(c2_9728, NM(49), t6122, SITE(4112)); t6122; });
}
}
(void)({ const Value t6123 = c2_9728; invoke(t6123, NM(143), SITE(4113), nullptr, uint32_t(0)); });
(void)({ const Value t6124 = c2_9728; invoke(t6124, NM(145), SITE(4114), nullptr, uint32_t(0)); });
(void)({ win3_9730; undefined; });
return undefined;
}
// function 19016
Value w462(const Call& c) { (void)c;     Value a2_9759 = c[0]; Value e_9760 = c[1]; 
return add(a2_9759, element(e_9760, 1.0));
}
// bar 23133
Value w589(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
return ({ Value t7647 = listed({listed({Value((num(x_10205) - 0.3)), Value((num(y_10206) - 0.12))}), listed({add(x_10205, Value(0.2)), add(y_10206, Value(0.1))})}); f516(t7647, 0.024, ({ const Value t7646[] = {TX(384)}; call(tint4_10197, undefined, t7646, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// eyeAt 24213
Value w647(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_10295 = truthy(c.fn->held_()[0]); const double px3_10289 = num(c.fn->held_()[1]); const bool blink2_10312 = truthy(c.fn->held_()[2]); Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_10306 = c.fn->held_()[4]; const Value hcol_10305 = c.fn->held_()[5]; const Value iris_10592 = c.fn->held_()[6]; const Value q2_10285 = c.fn->held_()[7];  Value X_10596 = c[0]; Value Y_10597 = c[1]; Value r_10598 = c[2]; 
if ((!near13_10295 && (px3_10289 < 20.0))) {
return undefined;
}
if (blink2_10312) {
{
(void)({ const Value t9120 = c2_10279->v; invoke(t9120, NM(141), SITE(5950), nullptr, uint32_t(0)); });
(void)({ const Value t9121 = c2_10279->v; ({ const Value t9122[] = {Value((num(X_10596) - num(r_10598))), Y_10597}; invoke(t9121, NM(148), SITE(5951), t9122, uint32_t(2)); }); });
(void)({ const Value t9123 = c2_10279->v; ({ const Value t9124[] = {add(X_10596, r_10598), Value((num(Y_10597) - (num(r_10598) * 0.2)))}; invoke(t9123, NM(147), SITE(5952), t9124, uint32_t(2)); }); });
(void)({ const Value t9125 = ink_10306; set(c2_10279->v, NM(140), t9125, SITE(5953)); t9125; });
(void)({ Value t9127 = c2_10279->v; ({ const double t9126 = (num(r_10598) * 0.5); set(t9127, NM(144), Value(t9126), SITE(5954)); t9126; }); });
(void)({ const Value t9128 = c2_10279->v; invoke(t9128, NM(145), SITE(5955), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9129 = c2_10279->v; invoke(t9129, NM(141), SITE(5956), nullptr, uint32_t(0)); });
(void)({ const Value t9130 = c2_10279->v; ({ const Value t9131[] = {X_10596, Y_10597, Value((num(r_10598) * 1.18)), Value(0.0), Value(G.TAU15_727)}; invoke(t9130, NM(158), SITE(5957), t9131, uint32_t(5)); }); });
(void)({ Value t9134 = c2_10279->v; ({ const Value t9133 = ({ const Value t9132[] = {hcol_10305, TX(460), Value(0.5)}; call(G.blend2_742, undefined, t9132, uint32_t(3)); }); set(t9134, NM(49), t9133, SITE(5958)); t9133; }); });
(void)({ const Value t9135 = c2_10279->v; invoke(t9135, NM(143), SITE(5959), nullptr, uint32_t(0)); });
(void)({ const Value t9136 = c2_10279->v; invoke(t9136, NM(141), SITE(5960), nullptr, uint32_t(0)); });
(void)({ const Value t9137 = c2_10279->v; ({ const Value t9138[] = {X_10596, Y_10597, r_10598, Value(0.0), Value(G.TAU15_727)}; invoke(t9137, NM(158), SITE(5961), t9138, uint32_t(5)); }); });
(void)({ const Value t9139 = iris_10592; set(c2_10279->v, NM(49), t9139, SITE(5962)); t9139; });
(void)({ const Value t9140 = c2_10279->v; invoke(t9140, NM(143), SITE(5963), nullptr, uint32_t(0)); });
(void)({ const Value t9141 = c2_10279->v; invoke(t9141, NM(141), SITE(5964), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9143 = ({ const Value t9142 = get(q2_10285, NM(121), SITE(5965)); !truthy(t9142) ? t9142 : Value(!truthy(get(q2_10285, NM(765), SITE(5966)))); }); truthy(t9143) ? t9143 : get(q2_10285, NM(782), SITE(5967)); }))) {
(void)({ const Value t9144 = c2_10279->v; ({ const Value t9145[] = {X_10596, Y_10597, Value((truthy(get(q2_10285, NM(782), SITE(5968))) ? (num(r_10598) * 0.34) : (num(r_10598) * 0.75))), Value((truthy(get(q2_10285, NM(782), SITE(5969))) ? (num(r_10598) * 0.85) : (num(r_10598) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9144, NM(142), SITE(5970), t9145, uint32_t(7)); }); });
} else {
(void)({ const Value t9146 = c2_10279->v; ({ const Value t9147[] = {X_10596, Y_10597, Value((num(r_10598) * 0.74)), Value(0.0), Value(G.TAU15_727)}; invoke(t9146, NM(158), SITE(5971), t9147, uint32_t(5)); }); });
}
(void)({ const Value t9148 = TX(460); set(c2_10279->v, NM(49), t9148, SITE(5972)); t9148; });
(void)({ const Value t9149 = c2_10279->v; invoke(t9149, NM(143), SITE(5973), nullptr, uint32_t(0)); });
if ((px3_10289 > 34.0)) {
{
(void)({ const Value t9150 = c2_10279->v; invoke(t9150, NM(141), SITE(5974), nullptr, uint32_t(0)); });
(void)({ const Value t9151 = c2_10279->v; ({ const Value t9152[] = {add(X_10596, Value((num(r_10598) * 0.3))), add(Y_10597, Value((num(r_10598) * 0.4))), Value((num(r_10598) * 0.28)), Value(0.0), Value(G.TAU15_727)}; invoke(t9151, NM(158), SITE(5975), t9152, uint32_t(5)); }); });
(void)({ const Value t9153 = TX(517); set(c2_10279->v, NM(49), t9153, SITE(5976)); t9153; });
(void)({ const Value t9154 = c2_10279->v; invoke(t9154, NM(143), SITE(5977), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put5 27131
Value f738(Value V3_11445, double k_11446, Value x_11447, double y_11448, double w_11449, double h4_11450, Value heap5_11412) { Globals& G = *now_; 
return ({ const Value t12118 = element(heap5_11412, Jmod(k_11446, 7.0)); ({ const Value t12119[] = {listed({({ const Value t12120 = V3_11445; ({ const Value t12121[] = {x_11447}; invoke(t12120, NM(90), SITE(7740), t12121, uint32_t(1)); }); }), ({ const Value t12122 = V3_11445; ({ const Value t12123[] = {Value((y_11448 + h4_11450)), x_11447}; invoke(t12122, NM(207), SITE(7741), t12123, uint32_t(2)); }); }), ({ const Value t12124[] = {Value(0.7), Value((w_11449 * num(get(V3_11445, NM(200), SITE(7742)))))}; call(G.max6_903, undefined, t12124, uint32_t(2)); }), Value((h4_11450 * num(get(V3_11445, NM(200), SITE(7743)))))})}; invoke(t12118, NM(5), SITE(7744), t12119, uint32_t(1)); }); });
}
// function 28189
Value w819(const Call& c) { (void)c;   const Value P14_11838 = c.fn->held_()[0]; const Value css11_11829 = c.fn->held_()[1]; const Value mixc14_11830 = c.fn->held_()[2]; const Value n3_11840 = c.fn->held_()[3]; const Value c2_11827 = c.fn->held_()[4]; const Value look7_11837 = c.fn->held_()[5]; const Value K_11825 = c.fn->held_()[6]; const Value box10_11835 = c.fn->held_()[7]; const Value out8_11836 = c.fn->held_()[8];  Value x_11875 = c[0]; Value q2_11876 = c[1]; 
return ({ double t12857 = (num(x_11875) - 1.0); Value t12858 = add(x_11875, Value(1.0)); f807(24.55, t12857, t12858, Value(function(w820, "", 1, {x_11875, P14_11838, q2_11876, css11_11829, mixc14_11830, n3_11840, c2_11827, look7_11837, K_11825}, 2)), box10_11835, out8_11836, c2_11827); });
}
// function 29515
Value w999(const Call& c) { (void)c;     Value S38_12353 = c[0]; 
return ({ Obj* t15334 = object(4); copyInto(t15334, ({ const Value t15335 = S38_12353; ({ const Value t15336[] = {({ const Value t15337 = S38_12353; ({ const Value t15338[] = {TX(876), TX(662), TX(876)}; invoke(t15337, NM(899), SITE(9813), t15338, uint32_t(3)); }); })}; invoke(t15335, NM(889), SITE(9814), t15336, uint32_t(1)); }); })); t15334->put(NM(112), TX(419)); t15334->put(NM(120), Value(1.0)); t15334->put(NM(113), TX(827)); Value{t15334}; });
}
// function 30109
static Sleeper g1086(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12547 = c[0]; 
Value v_12548 = (co_await Each{({ const Value t16690 = S37_12547; ({ const Value t16691[] = {made(SHAPE(224), {TX(1098)})}; invoke(t16690, NM(910), SITE(10677), t16691, uint32_t(1)); }); })});
if (!truthy(v_12548)) {
co_return undefined;
}
Value a2_12549 = ({ const Value t16692 = v_12548; ({ const Value t16693[] = {TX(674)}; invoke(t16692, NM(904), SITE(10678), t16693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16694 = a2_12549; ({ const Value t16695[] = {({ const Value t16696 = S37_12547; ({ const Value t16697[] = {Value(8.0), Value(14.0)}; invoke(t16696, NM(97), SITE(10679), t16697, uint32_t(2)); }); })}; invoke(t16694, NM(337), SITE(10680), t16695, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16698 = a2_12549; ({ const Value t16699[] = {add(get(v_12548, NM(0), SITE(10681)), Value(0.3)), get(v_12548, NM(91), SITE(10682))}; invoke(t16698, NM(898), SITE(10683), t16699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16700 = a2_12549; ({ const Value t16701[] = {TX(917), Value(2.0)}; invoke(t16700, NM(902), SITE(10684), t16701, uint32_t(2)); }); })});
(void)({ const Value t16702 = S37_12547; ({ const Value t16703[] = {TX(974), Value((-18.0)), a2_12549}; invoke(t16702, NM(882), SITE(10685), t16703, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16704 = a2_12549; ({ const Value t16705[] = {TX(978), Value(2.0)}; invoke(t16704, NM(902), SITE(10686), t16705, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16706 = a2_12549; ({ const Value t16707[] = {TX(916), Value(2.0)}; invoke(t16706, NM(902), SITE(10687), t16707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16708 = a2_12549; ({ const Value t16709[] = {TX(173), Value(3.0)}; invoke(t16708, NM(902), SITE(10688), t16709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16710 = a2_12549; ({ const Value t16711[] = {TX(725), Value(8.0), made(SHAPE(98), {TX(49)})}; invoke(t16710, NM(902), SITE(10689), t16711, uint32_t(3)); }); })});
Value b_12550 = ({ const Value t16712 = S37_12547; ({ const Value t16713[] = {TX(977), ({ const Value t16714 = S37_12547; ({ const Value t16715[] = {TX(35), TX(32)}; invoke(t16714, NM(899), SITE(10690), t16715, uint32_t(2)); }); })}; invoke(t16712, NM(900), SITE(10691), t16713, uint32_t(2)); }); });
(void)({ const Value t16716 = TX(1116); set(b_12550, NM(10), t16716, SITE(10692)); t16716; });
(void)(co_await Each{({ const Value t16717 = b_12550; ({ const Value t16718[] = {add(get(v_12548, NM(0), SITE(10693)), Value(1.2)), get(v_12548, NM(91), SITE(10694))}; invoke(t16717, NM(898), SITE(10695), t16718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16719 = S37_12547; ({ const Value t16720[] = {({ const Value t16721 = b_12550; ({ const Value t16722[] = {TX(173), Value(7.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t16721, NM(902), SITE(10696), t16722, uint32_t(3)); }); }), ({ const Value t16723 = a2_12549; ({ const Value t16724[] = {TX(770), Value(7.0)}; invoke(t16723, NM(902), SITE(10697), t16724, uint32_t(2)); }); })}; invoke(t16719, NM(240), SITE(10698), t16720, uint32_t(2)); }); })});
(void)({ const Value t16725 = S37_12547; ({ const Value t16726[] = {TX(1117), Value((-14.0)), v_12548}; invoke(t16725, NM(882), SITE(10699), t16726, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16727 = S37_12547; ({ const Value t16728[] = {({ const Value t16729 = a2_12549; ({ const Value t16730[] = {TX(781), Value(2.0)}; invoke(t16729, NM(902), SITE(10700), t16730, uint32_t(2)); }); }), ({ const Value t16731 = b_12550; ({ const Value t16732[] = {TX(806), Value(2.0)}; invoke(t16731, NM(902), SITE(10701), t16732, uint32_t(2)); }); })}; invoke(t16727, NM(240), SITE(10702), t16728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16733 = S37_12547; ({ const Value t16734[] = {({ const Value t16735 = a2_12549; ({ const Value t16736[] = {TX(1101), Value(1.6)}; invoke(t16735, NM(902), SITE(10703), t16736, uint32_t(2)); }); }), ({ const Value t16737 = b_12550; ({ const Value t16738[] = {TX(1101), Value(1.6)}; invoke(t16737, NM(902), SITE(10704), t16738, uint32_t(2)); }); })}; invoke(t16733, NM(240), SITE(10705), t16734, uint32_t(2)); }); })});
(void)({ const Value t16739 = S37_12547; ({ const Value t16740[] = {({ const Value t16741 = b_12550; invoke(t16741, NM(904), SITE(10706), nullptr, uint32_t(0)); })}; invoke(t16739, NM(291), SITE(10707), t16740, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16742 = v_12548; ({ const Value t16743[] = {a2_12549}; invoke(t16742, NM(911), SITE(10708), t16743, uint32_t(1)); }); })});
(void)({ const Value t16744 = v_12548; invoke(t16744, NM(912), SITE(10709), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16745 = S37_12547; ({ const Value t16746[] = {Value(1.4)}; invoke(t16745, NM(835), SITE(10710), t16746, uint32_t(1)); }); })});
(void)({ const Value t16747 = v_12548; invoke(t16747, NM(913), SITE(10711), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1086(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1086(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31001
static Sleeper g1185(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12758 = c[0]; 
Value a2_12759 = ({ const Value t18512 = S37_12758; ({ const Value t18513[] = {({ Obj* t18514 = object(6); copyInto(t18514, ({ const Value t18515 = S37_12758; ({ const Value t18516[] = {TX(662)}; invoke(t18515, NM(889), SITE(11989), t18516, uint32_t(1)); }); })); t18514->put(NM(112), TX(1151)); t18514->put(NM(113), TX(1151)); t18514->put(NM(122), Value(0.0)); t18514->put(NM(123), Value(0.0)); t18514->put(NM(125), Value(0.0)); Value{t18514}; }), TX(35)}; invoke(t18512, NM(900), SITE(11990), t18513, uint32_t(2)); }); }); Value c2_12760 = listed({({ const Value t18517 = S37_12758; ({ const Value t18518[] = {({ const Value t18519 = S37_12758; invoke(t18519, NM(932), SITE(11991), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18517, NM(900), SITE(11992), t18518, uint32_t(2)); }); }), ({ const Value t18520 = S37_12758; ({ const Value t18521[] = {({ const Value t18522 = S37_12758; invoke(t18522, NM(932), SITE(11993), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18520, NM(900), SITE(11994), t18521, uint32_t(2)); }); })});
(void)({ const Value t18523 = element(c2_12760, 0.0); const Value t18525 = get(t18523, NM(0), SITE(11995)); const double t18526 = (num(t18525) - 5.0); set(t18523, NM(0), Value(t18526), SITE(11996)); t18526; });
(void)({ const Value t18527 = element(c2_12760, 1.0); const Value t18529 = get(t18527, NM(0), SITE(11997)); const double t18530 = (num(t18529) - 7.0); set(t18527, NM(0), Value(t18530), SITE(11998)); t18530; });
(void)({ const Value t18531 = S37_12758; ({ const Value t18532[] = {TX(1043), Value((-8.0)), element(c2_12760, 0.0)}; invoke(t18531, NM(882), SITE(11999), t18532, uint32_t(3)); }); });
(void)({ const Value t18533 = S37_12758; ({ const Value t18534[] = {TX(1152), Value((-12.0)), a2_12759}; invoke(t18533, NM(882), SITE(12000), t18534, uint32_t(3)); }); });
Value hide_12761 = ({ const Value t18535 = S37_12758; ({ const Value t18536[] = {Value(0.5)}; invoke(t18535, NM(584), SITE(12001), t18536, uint32_t(1)); }); });
(void)({ const Value t18537 = S37_12758; ({ const Value t18538[] = {({ const Value t18539 = S37_12758; ({ Arr* t18540 = array(1); spread(t18540, ({ const Value t18541 = c2_12760; ({ const Value t18542[] = {Value(function(w1186, "", 2, {S37_12758}, 2))}; invoke(t18541, NM(41), SITE(12002), t18542, uint32_t(1)); }); })); const Value t18540r = invoke(t18539, NM(240), SITE(12003), t18540->a, uint32_t(t18540->n)); keep(t18540); t18540r; }); })}; invoke(t18537, NM(291), SITE(12004), t18538, uint32_t(1)); }); });
if (truthy(hide_12761)) {
{
(void)(co_await Each{({ const Value t18543 = a2_12759; ({ const Value t18544[] = {Value((num(get(S37_12758, NM(0), SITE(12005))) - 1.0)), get(S37_12758, NM(88), SITE(12006)), made(SHAPE(175), {Value(4.6)})}; invoke(t18543, NM(898), SITE(12007), t18544, uint32_t(3)); }); })});
Value b_12764 = ({ const Value t18545 = S37_12758; ({ const Value t18546[] = {TX(920), Value((num(get(S37_12758, NM(0), SITE(12008))) - 0.4)), Value((num(get(S37_12758, NM(88), SITE(12009))) - 0.1))}; invoke(t18545, NM(907), SITE(12010), t18546, uint32_t(3)); }); });
(void)({ const bool t18547 = true; set(a2_12759, NM(931), Value(t18547), SITE(12011)); t18547; });
(void)(co_await Each{({ const Value t18548 = S37_12758; ({ const Value t18549[] = {Value(4.5)}; invoke(t18548, NM(835), SITE(12012), t18549, uint32_t(1)); }); })});
(void)({ const Value t18550 = c2_12760; ({ const Value t18551[] = {Value(function(w1187, "", 2, {}, 2))}; invoke(t18550, NM(12), SITE(12013), t18551, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18552 = S37_12758; ({ Arr* t18553 = array(1); spread(t18553, ({ const Value t18554 = c2_12760; ({ const Value t18555[] = {Value(function(w1188, "", 1, {}, 2))}; invoke(t18554, NM(41), SITE(12014), t18555, uint32_t(1)); }); })); const Value t18553r = invoke(t18552, NM(240), SITE(12015), t18553->a, uint32_t(t18553->n)); keep(t18553); t18553r; }); })});
(void)({ const Value t18556 = S37_12758; ({ const Value t18557[] = {TX(1006), Value((-10.0)), b_12764}; invoke(t18556, NM(882), SITE(12016), t18557, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18558 = S37_12758; ({ const Value t18559[] = {Value(1.4)}; invoke(t18558, NM(835), SITE(12017), t18559, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18560 = S37_12758; ({ Arr* t18561 = array(1); spread(t18561, ({ const Value t18562 = c2_12760; ({ const Value t18563[] = {Value(function(w1189, "", 2, {b_12764, S37_12758}, 2))}; invoke(t18562, NM(41), SITE(12018), t18563, uint32_t(1)); }); })); const Value t18561r = invoke(t18560, NM(240), SITE(12019), t18561->a, uint32_t(t18561->n)); keep(t18561); t18561r; }); })});
(void)({ const bool t18564 = false; set(a2_12759, NM(931), Value(t18564), SITE(12020)); t18564; });
(void)({ const bool t18565 = true; set(b_12764, NM(908), Value(t18565), SITE(12021)); t18565; });
(void)({ const Value t18567 = ({ const Value t18566 = TX(780); set(a2_12759, NM(95), t18566, SITE(12022)); t18566; }); set(a2_12759, NM(438), t18567, SITE(12023)); t18567; });
(void)(co_await Each{({ const Value t18568 = S37_12758; ({ const Value t18569[] = {Value(1.6)}; invoke(t18568, NM(835), SITE(12024), t18569, uint32_t(1)); }); })});
(void)({ const double t18570 = 0.0; set(a2_12759, NM(438), Value(t18570), SITE(12025)); t18570; });
(void)(co_await Each{({ const Value t18571[] = {S37_12758, element(c2_12760, 0.0), a2_12759}; call(G.cuff_5564, undefined, t18571, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18572 = S37_12758; ({ const Value t18573[] = {({ const Value t18574 = a2_12759; ({ const Value t18575[] = {Value((-1.0)), made(SHAPE(180), {Value(true), Value(1.1)})}; invoke(t18574, NM(904), SITE(12026), t18575, uint32_t(2)); }); }), ({ const Value t18576 = element(c2_12760, 0.0); ({ const Value t18577[] = {Value((-1.0)), made(SHAPE(175), {Value(1.1)})}; invoke(t18576, NM(904), SITE(12027), t18577, uint32_t(2)); }); }), ({ const Value t18578 = element(c2_12760, 1.0); ({ const Value t18579[] = {Value((-1.0)), made(SHAPE(175), {Value(1.1)})}; invoke(t18578, NM(904), SITE(12028), t18579, uint32_t(2)); }); })}; invoke(t18572, NM(240), SITE(12029), t18573, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18580 = S37_12758; ({ const Value t18581[] = {({ const Value t18582 = a2_12759; ({ const Value t18583[] = {Value(1.0), made(SHAPE(175), {Value(4.6)})}; invoke(t18582, NM(904), SITE(12030), t18583, uint32_t(2)); }); })}; invoke(t18580, NM(291), SITE(12031), t18581, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18584 = S37_12758; ({ const Value t18585[] = {Value(4.0)}; invoke(t18584, NM(835), SITE(12032), t18585, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18586 = element(c2_12760, 1.0); ({ const Value t18587[] = {TX(1030), Value(4.0)}; invoke(t18586, NM(902), SITE(12033), t18587, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18588 = element(c2_12760, 0.0); ({ const Value t18589[] = {TX(725), Value(4.0), made(SHAPE(98), {TX(49)})}; invoke(t18588, NM(902), SITE(12034), t18589, uint32_t(3)); }); })});
(void)({ const Value t18590 = S37_12758; ({ const Value t18591[] = {TX(1057), Value((-14.0)), element(c2_12760, 0.0)}; invoke(t18590, NM(882), SITE(12035), t18591, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18592 = S37_12758; ({ Arr* t18593 = array(1); spread(t18593, ({ const Value t18594 = c2_12760; ({ const Value t18595[] = {Value(function(w1190, "", 1, {}, 2))}; invoke(t18594, NM(41), SITE(12036), t18595, uint32_t(1)); }); })); const Value t18593r = invoke(t18592, NM(240), SITE(12037), t18593->a, uint32_t(t18593->n)); keep(t18593); t18593r; }); })});
}
}
co_return undefined;
}
Value w1185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31018
Value w1189(const Call& c) { (void)c;   const Value b_12764 = c.fn->held_()[0]; const Value S37_12758 = c.fn->held_()[1];  Value q2_12768 = c[0]; Value i_12769 = c[1]; 
return ({ const Value t18601 = q2_12768; ({ const Value t18602[] = {({ Value t18603 = add(get(b_12764, NM(0), SITE(12043)), Value(0.7)); add(t18603, Value((num(i_12769) * 0.8))); }), get(S37_12758, NM(88), SITE(12044))}; invoke(t18601, NM(898), SITE(12045), t18602, uint32_t(2)); }); });
}
// function 31916
static Sleeper g1288(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13072 = c[0]; 
Value T4_13073 = ({ const Value t20373 = get(S37_13072, NM(852), SITE(13168)); ({ const Value t20374[] = {S37_13072, get(S37_13072, NM(0), SITE(13169))}; invoke(t20373, NM(938), SITE(13170), t20374, uint32_t(2)); }); });
if (!truthy(T4_13073)) {
co_return undefined;
}
Value m3_13074 = ({ const Value t20375 = S37_13072; ({ const Value t20376[] = {({ const Value t20377 = S37_13072; ({ const Value t20378[] = {TX(876), TX(662)}; invoke(t20377, NM(899), SITE(13171), t20378, uint32_t(2)); }); }), TX(35)}; invoke(t20375, NM(900), SITE(13172), t20376, uint32_t(2)); }); }); Value k_13075 = ({ const Value t20379 = S37_13072; ({ const Value t20380[] = {TX(1111), TX(35)}; invoke(t20379, NM(900), SITE(13173), t20380, uint32_t(2)); }); }); const Value t20382 = listOf(({ const Value t20381[] = {T4_13073}; call(G.seats_974, undefined, t20381, uint32_t(1)); })); Value p_13076 = element(t20382, 0.0); Value q2_13077 = element(t20382, 1.0);
(void)({ const Value t20383 = ({ 0.0; undefined; }); set(m3_13074, NM(10), t20383, SITE(13174)); t20383; });
(void)({ const Value t20384 = k_13075; const Value t20386 = get(t20384, NM(0), SITE(13175)); const double t20387 = (num(t20386) - 0.7); set(t20384, NM(0), Value(t20387), SITE(13176)); t20387; });
(void)(co_await Each{({ const Value t20388 = S37_13072; ({ const Value t20389[] = {({ const Value t20390 = m3_13074; ({ const Value t20391[] = {element(p_13076, 0.0), element(p_13076, 1.0), G.slow_980}; invoke(t20390, NM(898), SITE(13177), t20391, uint32_t(3)); }); }), ({ const Value t20392 = k_13075; ({ const Value t20393[] = {add(get(T4_13073, NM(0), SITE(13178)), Value(1.7)), Value((G.TZ_943 - 0.3)), G.slow_980}; invoke(t20392, NM(898), SITE(13179), t20393, uint32_t(3)); }); })}; invoke(t20388, NM(240), SITE(13180), t20389, uint32_t(2)); }); })});
(void)({ const Value t20394 = element(p_13076, 2.0); set(m3_13074, NM(96), t20394, SITE(13181)); t20394; });
(void)({ const Value t20396 = ({ const Value t20395 = TX(856); set(m3_13074, NM(95), t20395, SITE(13182)); t20395; }); set(m3_13074, NM(438), t20396, SITE(13183)); t20396; });
(void)({ const double t20397 = (-1.0); set(k_13075, NM(96), Value(t20397), SITE(13184)); t20397; });
{ double i_13078 = 0.0;
for (; (i_13078 < 4.0); (i_13078 = (i_13078 + 1.0))) {
{
(void)(co_await Each{({ const Value t20399 = S37_13072; ({ const Value t20400[] = {({ const Value t20401 = m3_13074; ({ const Value t20402[] = {({ const Value t20403 = S37_13072; ({ const Value t20404[] = {TX(1264), TX(1000), TX(856)}; invoke(t20403, NM(899), SITE(13185), t20404, uint32_t(3)); }); }), Value(4.0), made(SHAPE(101), {TX(684), TX(1265)})}; invoke(t20401, NM(902), SITE(13186), t20402, uint32_t(3)); }); }), ({ const Value t20405 = k_13075; ({ const Value t20406[] = {({ const Value t20407 = S37_13072; ({ const Value t20408[] = {TX(940), TX(611), TX(781), TX(173)}; invoke(t20407, NM(899), SITE(13187), t20408, uint32_t(4)); }); }), Value(4.0), made(SHAPE(101), {(truthy(({ const Value t20409 = S37_13072; ({ const Value t20410[] = {Value(0.5)}; invoke(t20409, NM(584), SITE(13188), t20410, uint32_t(1)); }); })) ? TX(684) : ({ 0.0; undefined; })), TX(1266)})}; invoke(t20405, NM(902), SITE(13189), t20406, uint32_t(3)); }); })}; invoke(t20399, NM(240), SITE(13190), t20400, uint32_t(2)); }); })});
if (truthy(({ const Value t20411 = S37_13072; ({ const Value t20412[] = {Value(0.6)}; invoke(t20411, NM(584), SITE(13191), t20412, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20413[] = {S37_13072, k_13075, ({ Value t20416 = get(T4_13073, NM(0), SITE(13192)); add(t20416, ({ const Value t20414 = S37_13072; ({ const Value t20415[] = {Value(1.7), Value(3.2)}; invoke(t20414, NM(97), SITE(13193), t20415, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_5571, undefined, t20413, uint32_t(4)); })});
}
}
} }
(void)({ q2_13077; undefined; });
(void)({ const double t20417 = 0.0; set(m3_13074, NM(438), Value(t20417), SITE(13194)); t20417; });
(void)({ const Value t20418 = TX(51); set(m3_13074, NM(95), t20418, SITE(13195)); t20418; });
(void)(co_await Each{({ const Value t20419 = m3_13074; ({ const Value t20420[] = {add(get(T4_13073, NM(0), SITE(13196)), Value(1.2)), Value(24.2), G.slow_980}; invoke(t20419, NM(898), SITE(13197), t20420, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20421 = S37_13072; ({ const Value t20422[] = {({ const Value t20423 = m3_13074; ({ const Value t20424[] = {Value(1.0), G.slow_980}; invoke(t20423, NM(904), SITE(13198), t20424, uint32_t(2)); }); }), ({ const Value t20425 = k_13075; ({ const Value t20426[] = {Value(1.0), G.slow_980}; invoke(t20425, NM(904), SITE(13199), t20426, uint32_t(2)); }); })}; invoke(t20421, NM(240), SITE(13200), t20422, uint32_t(2)); }); })});
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33698
static Sleeper g1365(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13332 = c[0]; 
Value l_13333 = ({ const Value t22030[] = {S37_13332, listed({TX(662), TX(876), TX(669)}), Value(3.0), TX(35), Value(1.2)}; call(G.group4_997, undefined, t22030, uint32_t(5)); });
(void)(co_await Each{({ const Value t22031 = S37_13332; ({ Arr* t22032 = array(1); spread(t22032, ({ const Value t22033 = l_13333; ({ const Value t22034[] = {Value(function(w1366, "", 2, {S37_13332}, 2))}; invoke(t22033, NM(41), SITE(14211), t22034, uint32_t(1)); }); })); const Value t22032r = invoke(t22031, NM(240), SITE(14212), t22032->a, uint32_t(t22032->n)); keep(t22032); t22032r; }); })});
(void)(co_await Each{({ const Value t22035 = element(l_13333, 0.0); ({ const Value t22036[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22035, NM(902), SITE(14213), t22036, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22037 = S37_13332; ({ Arr* t22038 = array(1); spread(t22038, ({ const Value t22039 = l_13333; ({ const Value t22040[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t22039, NM(41), SITE(14214), t22040, uint32_t(1)); }); })); const Value t22038r = invoke(t22037, NM(240), SITE(14215), t22038->a, uint32_t(t22038->n)); keep(t22038); t22038r; }); })});
(void)(co_await Each{({ const Value t22041 = S37_13332; ({ const Value t22042[] = {({ const Value t22043 = element(l_13333, 0.0); ({ const Value t22044[] = {TX(459), Value(3.0)}; invoke(t22043, NM(902), SITE(14216), t22044, uint32_t(2)); }); }), ({ const Value t22045 = element(l_13333, 1.0); ({ const Value t22046[] = {TX(610), Value(5.0), made(SHAPE(98), {TX(614)})}; invoke(t22045, NM(902), SITE(14217), t22046, uint32_t(3)); }); }), ({ const Value t22047 = element(l_13333, 2.0); ({ const Value t22048[] = {TX(782), Value(3.0)}; invoke(t22047, NM(902), SITE(14218), t22048, uint32_t(2)); }); })}; invoke(t22041, NM(240), SITE(14219), t22042, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22049 = S37_13332; ({ Arr* t22050 = array(1); spread(t22050, ({ const Value t22051 = l_13333; ({ const Value t22052[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t22051, NM(41), SITE(14220), t22052, uint32_t(1)); }); })); const Value t22050r = invoke(t22049, NM(240), SITE(14221), t22050->a, uint32_t(t22050->n)); keep(t22050); t22050r; }); })});
(void)(co_await Each{({ const Value t22053[] = {S37_13332, element(l_13333, 0.0), element(l_13333, 1.0), Value(9.0)}; call(G.chat_5579, undefined, t22053, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22054 = S37_13332; ({ Arr* t22055 = array(1); spread(t22055, ({ const Value t22056 = l_13333; ({ const Value t22057[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t22056, NM(41), SITE(14222), t22057, uint32_t(1)); }); })); const Value t22055r = invoke(t22054, NM(240), SITE(14223), t22055->a, uint32_t(t22055->n)); keep(t22055); t22055r; }); })});
co_return undefined;
}
Value w1365(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1365(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33875
Value w1393(const Call& c) { (void)c;     Value a2_13397 = c[0]; 
(void)({ const Value t22477 = ({ 0.0; undefined; }); set(a2_13397, NM(10), t22477, SITE(14516)); t22477; });
(void)({ const Value t22478 = a2_13397; const Value t22480 = get(t22478, NM(0), SITE(14517)); const double t22481 = (num(t22480) - 1.4); set(t22478, NM(0), Value(t22481), SITE(14518)); t22481; });
return undefined;
}
// round2 34044
Value f1421(Value x02_13468, Value z0_13469, Value pts3_13470) { Globals& G = *now_; 
{
Value last3_13475 = ({ Value t22712 = pts3_13470; element(t22712, (num(lengthOf(pts3_13470, SITE(14677))) - 1.0)); }); Value t0_13477 = f1422(x02_13468, z0_13469); Value t1_13478 = ({ Value t22713 = element(last3_13475, 0.0); f1422(t22713, element(last3_13475, 1.0)); });
if (((!equal(t0_13477, ({ 0.0; undefined; })) || !equal(t1_13478, ({ 0.0; undefined; }))) && !(equal(t0_13477, t1_13478) && less(({ const Value t22714[] = {Value((num(element(last3_13475, 0.0)) - num(x02_13468))), Value((num(element(last3_13475, 1.0)) - num(z0_13469)))}; call(G.hypot4_1006, undefined, t22714, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_13470 = ({ const Value t22715 = pts3_13470; invoke(t22715, NM(197), SITE(14678), nullptr, uint32_t(0)); }));
if (!equal(t1_13478, ({ 0.0; undefined; }))) {
(void)({ const Value t22716 = pts3_13470; ({ Arr* t22717 = array(3); t22717->push(Value((-1.0))); t22717->push(Value(0.0)); spread(t22717, ({ Value t22718 = element(last3_13475, 0.0); f1424(t1_13478, t22718, element(last3_13475, 1.0)); })); const Value t22717r = invoke(t22716, NM(292), SITE(14679), t22717->a, uint32_t(t22717->n)); keep(t22717); t22717r; }); });
}
if (!equal(t0_13477, ({ 0.0; undefined; }))) {
(void)({ const Value t22719 = pts3_13470; ({ Arr* t22720 = array(1); spread(t22720, ({ const Value t22721 = f1424(t0_13477, x02_13468, z0_13469); invoke(t22721, NM(187), SITE(14680), nullptr, uint32_t(0)); })); const Value t22720r = invoke(t22719, NM(954), SITE(14681), t22720->a, uint32_t(t22720->n)); keep(t22720); t22720r; }); });
}
}
}
}
{
Value l_13486 = Value(array());
Box* x2_13487 = box(x02_13468); Value z2_13488 = z0_13469;
for (Walk t22722(pts3_13470); t22722.next();) { const Value t22723 = listOf(t22722.now()); Value X_13489 = element(t22723, 0.0); Value Z6_13490 = element(t22723, 1.0); Value o_13491 = tail(t22723, 2);
{
if (((((less(({ const Value t22724[] = {z2_13488, Z6_13490}; call(G.min7_1004, undefined, t22724, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t22725[] = {z2_13488, Z6_13490}; call(G.max7_1005, undefined, t22725, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t22726[] = {Value((num(X_13489) - num(x2_13487->v)))}; call(G.abs6_1003, undefined, t22726, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t22727[] = {x2_13487->v, X_13489}; call(G.min7_1004, undefined, t22727, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t22728[] = {x2_13487->v, X_13489}; call(G.max7_1005, undefined, t22728, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_13492 = ({ const Value t22729 = G.GAPS_1012; ({ const Value t22730[] = {Value(function(w1425, "", 2, {Value(reinterpret_cast<uint64_t>(x2_13487), 0), X_13489}, 2))}; invoke(t22729, NM(478), SITE(14682), t22730, uint32_t(1)); }); });
(void)({ const Value t22731 = l_13486; ({ const Value t22732[] = {listed({g_13492, z2_13488}), listed({g_13492, Z6_13490})}; invoke(t22731, NM(5), SITE(14683), t22732, uint32_t(2)); }); });
}
}
(void)({ const Value t22733 = l_13486; ({ const Value t22734[] = {({ Arr* t22735 = array(3); t22735->push(X_13489); t22735->push(Z6_13490); spread(t22735, o_13491); Value{t22735}; })}; invoke(t22733, NM(5), SITE(14684), t22734, uint32_t(1)); }); });
(void)(x2_13487->v = X_13489);
(void)(z2_13488 = Z6_13490);
}
}
(void)(pts3_13470 = l_13486);
}
Value out8_13471 = Value(array());
Box* x_13473 = box(x02_13468); Box* z_13474 = box(z0_13469);
for (Walk t22736(pts3_13470); t22736.next();) { Value p_13496 = t22736.now();
{
const Value t22737 = listOf(p_13496); Value X_13497 = element(t22737, 0.0); Value Z6_13498 = element(t22737, 1.0); Value lo_13499 = ({ const Value t22738[] = {x_13473->v, X_13497}; call(G.min7_1004, undefined, t22738, uint32_t(2)); }); Value hi_13500 = ({ const Value t22739[] = {x_13473->v, X_13497}; call(G.max7_1005, undefined, t22739, uint32_t(2)); });
if ((((less(z_13474->v, Value(24.75), 1) || less(Z6_13498, Value(24.75), 1)) && less(hi_13500, add(get(G.H_1013, NM(75), SITE(14685)), Value(0.1)), 1)) && less(lo_13499, Value((num(get(G.H_1013, NM(76), SITE(14686))) - 0.1)), 0))) {
{

if (less(({ const Value t22740[] = {f1427(get(G.H_1013, NM(75), SITE(14687)), X_13497, x_13473, z_13474, Z6_13498), f1427(get(G.H_1013, NM(76), SITE(14688)), X_13497, x_13473, z_13474, Z6_13498), ((({ Value t22741 = x_13473->v; less(t22741, get(G.H_1013, NM(75), SITE(14689)), 1); }) && ({ Value t22742 = x_13473->v; less(t22742, get(G.H_1013, NM(76), SITE(14690)), 0); })) ? z_13474->v : Value(0.0)), ((less(X_13497, get(G.H_1013, NM(75), SITE(14691)), 1) && less(X_13497, get(G.H_1013, NM(76), SITE(14692)), 0)) ? Z6_13498 : Value(0.0))}; call(G.max7_1005, undefined, t22740, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_13503 = f1426(x_13473->v); Value q2_13504 = f1426(X_13497);
if ((less(z_13474->v, Value(24.75), 1) && (!equal(p2_13503, q2_13504) || (({ Value t22743 = x_13473->v; less(t22743, get(G.H_1013, NM(75), SITE(14693)), 1); }) && ({ Value t22744 = x_13473->v; less(t22744, get(G.H_1013, NM(76), SITE(14694)), 0); }))))) {
(void)({ const Value t22745 = out8_13471; ({ const Value t22746[] = {listed({p2_13503, get(G.H_1013, NM(88), SITE(14695))})}; invoke(t22745, NM(5), SITE(14696), t22746, uint32_t(1)); }); });
}
if ((less(Z6_13498, Value(24.75), 1) && (!equal(p2_13503, q2_13504) || (less(z_13474->v, Value(24.75), 2) && (({ Value t22747 = x_13473->v; less(t22747, get(G.H_1013, NM(75), SITE(14697)), 1); }) && ({ Value t22748 = x_13473->v; less(t22748, get(G.H_1013, NM(76), SITE(14698)), 0); })))))) {
(void)({ const Value t22749 = out8_13471; ({ const Value t22750[] = {listed({q2_13504, get(G.H_1013, NM(88), SITE(14699))})}; invoke(t22749, NM(5), SITE(14700), t22750, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t22751 = out8_13471; ({ const Value t22752[] = {p_13496}; invoke(t22751, NM(5), SITE(14701), t22752, uint32_t(1)); }); });
(void)(x_13473->v = X_13497);
(void)(z_13474->v = Z6_13498);
}
}
return out8_13471;
}
// function 41545
Value w1545(const Call& c) { (void)c;     Value t_14547 = c[0]; 
return ({ const Value t25072 = t_14547; invoke(t25072, NM(1037), SITE(16429), nullptr, uint32_t(0)); });
}
// h4 45422
Value f1684(double q2_15919, Value H6_15788, Value r_15882, double I2_15898) { Globals& G = *now_; 
return ({ const Value t28285[] = {get(H6_15788, NM(86), SITE(18450)), Value(((3200.0 + (num(get(r_15882, NM(1167), SITE(18451))) * 16.0)) + q2_15919)), Value(I2_15898)}; call(G.hash_29, undefined, t28285, uint32_t(3)); });
}
// function 48936
Value w1725(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16223 = c[0]; 
return ({ const Value t28864[] = {p2_16223, Value(0.052)}; call(G.spud_1409, undefined, t28864, uint32_t(2)); });
}
// starSide 48940
Value f1727(Value p_16225, Value s2_16226) { Globals& G = *now_; if (missing(s2_16226)) s2_16226 = Value(object()); 
Value hot3_16227 = ({ const Value t28866 = get(s2_16226, NM(1256), SITE(18819)); truthy(t28866) ? t28866 : Value(0.0); });
(void)({ const Value t28867 = p_16225; ({ const Value t28868[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1661), G.INK4_1400, Value(0.06)}; invoke(t28867, NM(108), SITE(18820), t28868, uint32_t(7)); }); });
(void)({ const Value t28869 = p_16225; ({ const Value t28870[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1617), G.INK4_1400, Value(0.02)}; invoke(t28869, NM(108), SITE(18821), t28870, uint32_t(7)); }); });
(void)({ const Value t28871 = p_16225; ({ const Value t28872[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1652), Value(0.075)}; invoke(t28871, NM(223), SITE(18822), t28872, uint32_t(3)); }); });
for (Walk t28873(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t28873.next();) { Value a2_16242 = t28873.now();
if ((less(a2_16242, Value(8.0), 0) || equal(a2_16242, Value(8.0)))) {
(void)f1728(((num(a2_16242) * num(G.TAU28_1399)) / 9.0), p_16225, hot3_16227, s2_16226);
}
}
for (Walk t28874(listed({Value(4.0), Value(3.0)})); t28874.next();) { Value a2_16243 = t28874.now();
(void)f1728(((num(a2_16243) * num(G.TAU28_1399)) / 9.0), p_16225, hot3_16227, s2_16226);
}
for (Walk t28875(listed({Value(2.0)})); t28875.next();) { Value a2_16244 = t28875.now();
(void)f1728(((num(a2_16244) * num(G.TAU28_1399)) / 9.0), p_16225, hot3_16227, s2_16226);
}
(void)({ const Value t28876 = p_16225; ({ const Value t28877[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t28878 = p_16225; ({ const Value t28879[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1645)}), listed({Value(0.6), TX(1639)}), listed({Value(1.0), TX(1607)})}; invoke(t28878, NM(201), SITE(18823), t28879, uint32_t(7)); }); })}; invoke(t28876, NM(584), SITE(18824), t28877, uint32_t(2)); }); });
(void)({ const Value t28880 = p_16225; ({ const Value t28881[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK4_1400, Value(0.006)}; invoke(t28880, NM(168), SITE(18825), t28881, uint32_t(3)); }); });
(void)({ const Value t28882 = p_16225; ({ const Value t28883[] = {Value(0.46), Value(0.0), Value(function(w1730, "", 1, {}, 2)), Value((-0.12))}; invoke(t28882, NM(410), SITE(18826), t28883, uint32_t(4)); }); });
if (!equal(get(s2_16226, NM(1255), SITE(18827)), Value(0.0))) {
{
(void)({ const Value t28884 = p_16225; ({ const Value t28885[] = {Value((-0.02)), Value((-0.54)), Value(function(w1731, "", 1, {hot3_16227}, 2))}; invoke(t28884, NM(410), SITE(18828), t28885, uint32_t(3)); }); });
if (less(hot3_16227, Value(0.5), 0)) {
(void)({ const Value t28886 = p_16225; ({ const Value t28887[] = {Value(0.1), Value((-0.4)), Value(function(w1732, "", 1, {}, 2)), Value((-0.75))}; invoke(t28886, NM(410), SITE(18829), t28887, uint32_t(4)); }); });
} else {
(void)({ const Value t28888 = p_16225; ({ const Value t28889[] = {Value(0.1), Value((-0.4)), Value(function(w1733, "", 1, {}, 2)), Value(0.0)}; invoke(t28888, NM(410), SITE(18830), t28889, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1727(const Call& c) { (void)c;  return Value(f1727(c[0], c[1])); }
// function 49676
Value w1785(const Call& c) { Globals& G = *now_; (void)c;   const Value o_16521 = c.fn->held_()[0]; Box* q2_16660 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_16522 = c.fn->held_()[2];  Value p_16661 = c[0]; Value x_16662 = c[1]; Value y_16663 = c[2]; Value k_16664 = c[3]; 
if ((!equal(get(p_16661, NM(117), SITE(19223)), TX(141)) || ({ double t29678 = ({ Value t29677 = add(get(p_16661, NM(92), SITE(19224)), Value(3000.0)); Jmod(num(t29677), num(lengthOf(get(o_16521, NM(1270), SITE(19225)), SITE(19226)))); }); !equal(Value(t29678), q2_16660->v); }))) {
return undefined;
}
{ double e_16665 = 0.0;
for (; (e_16665 < 9.0); (e_16665 = (e_16665 + 1.0))) {
{
Value r_16666 = ({ const Value t29680[] = {Value(((0.07 + (0.05 * num(({ const Value t29681[] = {get(p_16661, NM(92), SITE(19227)), Value((110.0 + e_16665))}; call(G.hash_29, undefined, t29681, uint32_t(2)); })))) * num(k_16664))), Value(0.45), Value(1.3)}; call(G.clamp_25, undefined, t29680, uint32_t(3)); }); double d_16667 = (num(({ Value t29684 = ({ const Value t29682[] = {get(p_16661, NM(92), SITE(19228)), Value((80.0 + e_16665))}; call(G.hash_29, undefined, t29682, uint32_t(2)); }); add(t29684, ({ const Value t29683[] = {get(p_16661, NM(92), SITE(19229)), Value((120.0 + e_16665))}; call(G.hash_29, undefined, t29683, uint32_t(2)); })); })) - 1.0); Value X_16668 = add(x_16662, Value(((d_16667 * 3.4) * num(k_16664)))); double Y_16669 = ({ double t29686 = (num(y_16663) - (0.3 * num(k_16664))); (t29686 + ((((num(({ const Value t29685[] = {get(p_16661, NM(92), SITE(19230)), Value((90.0 + e_16665))}; call(G.hash_29, undefined, t29685, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_16667))) * 2.0) * num(k_16664))); });
(void)({ const Value t29687 = c2_16522; ({ const Value t29688[] = {Value((num(X_16668) - num(r_16666))), Value(Y_16669)}; invoke(t29687, NM(148), SITE(19231), t29688, uint32_t(2)); }); });
(void)({ const Value t29689 = c2_16522; ({ const Value t29690[] = {X_16668, Value((Y_16669 - (num(r_16666) * 0.8)))}; invoke(t29689, NM(147), SITE(19232), t29690, uint32_t(2)); }); });
(void)({ const Value t29691 = c2_16522; ({ const Value t29692[] = {add(X_16668, r_16666), Value(Y_16669)}; invoke(t29691, NM(147), SITE(19233), t29692, uint32_t(2)); }); });
(void)({ const Value t29693 = c2_16522; ({ const Value t29694[] = {X_16668, Value((Y_16669 + (num(r_16666) * 0.6)))}; invoke(t29693, NM(147), SITE(19234), t29694, uint32_t(2)); }); });
(void)({ const Value t29695 = c2_16522; invoke(t29695, NM(146), SITE(19235), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// trace3 49954
Value f1801(Value m3_16754, double s0_16755, Value c2_16678, Value PX_16679, Value PY_16680, Value H6_16688) { if (missing(s0_16755)) s0_16755 = 0.0; 
return ({ const Value t29888 = get(m3_16754, NM(584), SITE(19433)); ({ const Value t29889[] = {Value(function(w1802, "", 2, {m3_16754, Value(s0_16755), c2_16678, PX_16679, PY_16680, H6_16688}, 2))}; invoke(t29888, NM(12), SITE(19434), t29889, uint32_t(1)); }); });
}
// along3 54330
Value f2055(Value a2_19052, Value b_19053, Value d_19054) { 
Value l_19055 = listed({a2_19052});
{ double i_19056 = (std::floor((num(a2_19052) / num(d_19054))) + 1.0);
for (; ({ double t35808 = (i_19056 * num(d_19054)); (t35808 < (num(b_19053) - 0.01)); }); (i_19056 = (i_19056 + 1.0))) {
if (({ double t35809 = (i_19056 * num(d_19054)); less(Value(t35809), add(a2_19052, Value(0.01)), 1); })) {
(void)({ const Value t35810 = l_19055; ({ const Value t35811[] = {Value((i_19056 * num(d_19054)))}; invoke(t35810, NM(5), SITE(22951), t35811, uint32_t(1)); }); });
}
} }
(void)({ const Value t35812 = l_19055; ({ const Value t35813[] = {b_19053}; invoke(t35812, NM(5), SITE(22952), t35813, uint32_t(1)); }); });
return l_19055;
}
Value w2055(const Call& c) { (void)c;  return Value(f2055(c[0], c[1], c[2])); }
// function 54754
Value w2084(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17716 = c.fn->held_()[3]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_19201 = c[0]; Value i_19202 = c[1]; 
return ({ const Value t36205 = c2_17714->v; const Value t36206 = element(t36205, (truthy(i_19202) ? TX(89) : TX(90))); ({ const Value t36207[] = {f2154(X_19201, Value(f2082(X_19201, world_17716)), carX_17745, s2_17737, f3_17735, dz_17727), Value(({ Value t36210 = ({ const Value t36208 = world_17716; ({ const Value t36209[] = {X_19201}; invoke(t36208, NM(344), SITE(23186), t36209, uint32_t(1)); }); }); f2155(t36210, Value(f2082(X_19201, world_17716)), yh_17747, H0_17744, f3_17735, dz_17727); }))}; call(t36206, t36205, t36207, uint32_t(2)); }); });
}
// function 54940
Value w2102(const Call& c) { (void)c;   const double X_19306 = num(c.fn->held_()[0]);  Value i_19321 = c[0]; 
return Value((((equal(get(i_19321, NM(9), SITE(23351)), TX(44)) || equal(get(i_19321, NM(9), SITE(23352)), TX(46))) && less(Value(X_19306), get(i_19321, NM(64), SITE(23353)), 1)) && less(Value(X_19306), get(i_19321, NM(65), SITE(23354)), 0)));
}
// paved3 55448
bool f2145(double X_19595, bool town2_19571, Value open__19572, Box* stop2_17858) { 
return (town2_19571 && !truthy(({ const Value t37657 = open__19572; !truthy(t37657) ? t37657 : Value(less(Value(std::fabs((X_19595 - num(get(stop2_17858->v, NM(64), SITE(24040)))))), open__19572, 0)); })));
}
// sun 57389
Value f2297(Value q2_20420, Value K_20395, Value dim10_20407, Value css11_20401, Value mixc14_20402, Value o_20399, Value L2_20403) { 
return (less(get(K_20395, NM(307), SITE(24845)), Value(0.3), 1) ? f2296(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_20401, mixc14_20402, K_20395, o_20399, L2_20403) : ({ const Value t38760[] = {({ const Value t38761[] = {({ const Value t38762 = K_20395; ({ const Value t38763[] = {get(o_20399, NM(88), SITE(24840)), ({ const Value t38764 = L2_20403; ({ const Value t38765[] = {q2_20420}; invoke(t38764, NM(357), SITE(24841), t38765, uint32_t(1)); }); })}; invoke(t38762, NM(256), SITE(24842), t38763, uint32_t(2)); }); }), get(L2_20403, NM(63), SITE(24843)), Value((0.2 + (0.5 * (1.0 - num(get(L2_20403, NM(231), SITE(24844)))))))}; call(mixc14_20402, undefined, t38761, uint32_t(3)); })}; call(css11_20401, undefined, t38760, uint32_t(1)); }));
}
// at14 59263
Value f2348(double e_20745, Value Y_20733, Value K_20725, Value i0_20728, Value dx_20731, Value z_20727, Value n3_20726) { 
return ({ const Value t39405 = element(Y_20733, e_20745); !t39405.none() ? t39405 : ({ const Value t39401 = K_20725; ({ const Value t39402[] = {element(({ const Value t39403 = get(K_20725, NM(63), SITE(25273)); ({ const Value t39404[] = {Value((num(add(i0_20728, Value(e_20745))) * num(dx_20731))), z_20727, add(Value(700.0), n3_20726)}; invoke(t39403, NM(344), SITE(25274), t39404, uint32_t(3)); }); }), 0.0), z_20727}; invoke(t39401, NM(269), SITE(25275), t39402, uint32_t(2)); }); }); });
}
// Yb 60902
double f2409(Value b_21217, Value y_21198, Value m3_21199) { 
return (num(y_21198) - (num(b_21217) * num(m3_21199)));
}
// r 61305
Value f2447(double n4_21428, double s2_21418) { Globals& G = *now_; 
return ({ const Value t40835[] = {Value(s2_21418), Value(n4_21428)}; call(G.hash_29, undefined, t40835, uint32_t(2)); });
}
// door4 68268
Value f2548(double a2_22096, Value P14_22073, Value mat5_22075, Value col_22079) { 
return ({ const Value t42387 = P14_22073; ({ const Value t42388[] = {Value(a2_22096), Value(0.0), Value(1.0), Value(2.1), ({ const Value t42389[] = {(f2545(col_22079) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_22075, undefined, t42389, uint32_t(1)); })}; invoke(t42387, NM(212), SITE(27038), t42388, uint32_t(5)); }); });
}
// basket2 68860
Value f2590(Value S37_22476, double x_22477, double y_22478, double w_22479, double h4_22480, Value col_22481) { Globals& G = *now_; if (missing(col_22481)) col_22481 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t43064 = S37_22476; needObject(t43064); Value P14_22482 = get(t43064, NM(614), SITE(27510)); Value mat5_22483 = get(t43064, NM(206), SITE(27511));
(void)({ const Value t43065 = P14_22482; ({ const Value t43066[] = {listed({listed({Value((x_22477 - (w_22479 * 0.38))), Value(y_22478)}), listed({Value((x_22477 - (w_22479 / 2.0))), Value((y_22478 + h4_22480))}), listed({Value((x_22477 + (w_22479 / 2.0))), Value((y_22478 + h4_22480))}), listed({Value((x_22477 + (w_22479 * 0.38))), Value(y_22478)})}), ({ const Value t43067[] = {col_22481}; call(mat5_22483, undefined, t43067, uint32_t(1)); })}; invoke(t43065, NM(211), SITE(27512), t43066, uint32_t(2)); }); });
if (truthy(get(S37_22476, NM(356), SITE(27513)))) {
(void)({ const Value t43068 = P14_22482; ({ const Value t43069[] = {listed({listed({listed({Value((x_22477 - (w_22479 * 0.45))), Value((y_22478 + (h4_22480 * 0.5)))}), listed({Value((x_22477 + (w_22479 * 0.45))), Value((y_22478 + (h4_22480 * 0.5)))})})}), ({ const Value t43070[] = {S37_22476, Value(0.22)}; call(G.K__2047, undefined, t43070, uint32_t(2)); }), Value(0.7)}; invoke(t43068, NM(213), SITE(27514), t43069, uint32_t(3)); }); });
}
return undefined;
}
// function 69353
Value w2610(const Call& c) { (void)c;   const Value K_22548 = c.fn->held_()[0]; const Value X_22554 = c.fn->held_()[1]; const Value i_22552 = c.fn->held_()[2];   
{ double j_22601 = 0.0;
for (; (j_22601 < 4.0); (j_22601 = (j_22601 + 1.0))) {
(void)({ const Value t43325 = K_22548; ({ const Value t43326[] = {({ Value t43327 = add(X_22554, Value(2.0)); add(t43327, Value((j_22601 * 1.5))); }), Value(59.4), ({ Obj* t43328 = object(4); copyInto(t43328, ({ const Value t43329 = K_22548; ({ const Value t43330[] = {Value(double(i32(num(add(i_22552, Value(j_22601)))) & i32(1023.0)))}; invoke(t43329, NM(330), SITE(27652), t43330, uint32_t(1)); }); })); t43328->put(NM(95), (truthy(double(i32(j_22601) & i32(1.0))) ? TX(856) : TX(51))); t43328->put(NM(517), TX(918)); t43328->put(NM(96), Value((truthy(double(i32(j_22601) & i32(1.0))) ? (-1.0) : 1.0))); Value{t43328}; })}; invoke(t43325, NM(107), SITE(27653), t43326, uint32_t(3)); }); });
} }
return undefined;
}
// wall 70070
Value f2650(Value K_22900, Value z_22901, Value i0_22902, Value N8_22903, Value x02_22904, Value dx_22905, Value SP_22906, Value Y_22907) { Globals& G = *now_; 
const Value t43901 = K_22900; needObject(t43901); Value c2_22908 = get(t43901, NM(110), SITE(28024)); Value L2_22909 = get(t43901, NM(154), SITE(28025)); Value css11_22910 = get(t43901, NM(198), SITE(28026)); Value mixc14_22911 = get(t43901, NM(199), SITE(28027)); Value tone3_22912 = get(t43901, NM(256), SITE(28028)); Value world_22913 = get(t43901, NM(101), SITE(28029)); Value sd_22914 = add(get(world_22913, NM(86), SITE(28030)), z_22901); double m3_22915 = ({ Value t43902 = get(K_22900, NM(166), SITE(28031)); (num(t43902) / num(add(z_22901, get(K_22900, NM(257), SITE(28032))))); }); bool deepRow_22916 = less(z_22901, Value(100.0), 1); double G15_22917 = (deepRow_22916 ? 7.5 : (less(z_22901, Value(80.0), 1) ? 4.6 : 2.3)); Value tall_22918 = (deepRow_22916 ? listed({Value(9.0), Value(8.5)}) : (less(z_22901, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_22919 = Value(array()); Value share6_22920 = ({ const Value t43904 = get(K_22900, NM(63), SITE(28035)); Value t43903 = get(t43904, NM(1535), SITE(28033)); if (!truthy(t43903)) { t43903 = construct(global(NM(375), SITE(28036)), nullptr, uint32_t(0)); set(t43904, NM(1535), t43903, SITE(28034)); } t43903; }); Value block6_22921 = ({ const Value t43907 = ({ const Value t43905 = get(K_22900, NM(183), SITE(28037)); ({ const Value t43906[] = {Value(function(w2651, "", 1, {z_22901}, 2))}; invoke(t43905, NM(4), SITE(28038), t43906, uint32_t(1)); }); }); ({ const Value t43908[] = {Value(function(w2652, "", 1, {}, 2))}; invoke(t43907, NM(41), SITE(28039), t43908, uint32_t(1)); }); });
{ double k_22930 = (std::floor(((num(i0_22902) * num(dx_22905)) / G15_22917)) - 1.0);
for (; ({ double t43910 = k_22930; (t43910 <= (std::ceil(((num(add(i0_22902, N8_22903)) * num(dx_22905)) / G15_22917)) + 1.0)); }); (k_22930 = (k_22930 + 1.0))) {
{
double X_22931 = (k_22930 * G15_22917); Value key7_22932 = add(add(Value(k_22930), TX(103)), z_22901);
Value h4_22933 = ({ const Value t43911 = share6_22920; ({ const Value t43912[] = {key7_22932}; invoke(t43911, NM(159), SITE(28040), t43912, uint32_t(1)); }); });
if (({ Value t43913 = h4_22933; equal(t43913, ({ 0.0; undefined; })); })) {
{
Value a2_22934 = ({ const Value t43914 = world_22913; ({ const Value t43915[] = {Value(X_22931), Value(function(w2653, "", 1, {}, 2))}; invoke(t43914, NM(274), SITE(28041), t43915, uint32_t(2)); }); }); double g2_22935 = ({ double t43918 = (num(({ const Value t43916[] = {sd_22914, Value(1940.0), Value((X_22931 / 150.0))}; call(G.noise_30, undefined, t43916, uint32_t(3)); })) * 0.9); (t43918 + (num(({ const Value t43917[] = {sd_22914, Value(1941.0), Value((X_22931 / 47.0))}; call(G.noise_30, undefined, t43917, uint32_t(3)); })) * 0.4)); });
(void)(h4_22933 = Value((less(a2_22934, Value(0.05), 0) ? 0.0 : ({ double t43932 = ({ double t43928 = ({ Value t43923 = ({ const Value t43919[] = {Value(g2_22935), Value((0.62 - (1.25 * num(a2_22934)))), Value((0.95 - (1.25 * num(a2_22934))))}; call(G.ease_28, undefined, t43919, uint32_t(3)); }); (num(t43923) * num(({ const Value t43920[] = {({ const Value t43921 = get(K_22900, NM(63), SITE(28042)); ({ const Value t43922[] = {Value(X_22931), z_22901}; invoke(t43921, NM(350), SITE(28043), t43922, uint32_t(2)); }); })}; call(G.clamp_25, undefined, t43920, uint32_t(1)); }))); }); (t43928 * ((less(({ const Value t43924 = get(K_22900, NM(63), SITE(28044)); ({ const Value t43925[] = {Value(X_22931), z_22901}; invoke(t43924, NM(278), SITE(28045), t43925, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t43926 = get(K_22900, NM(63), SITE(28046)); ({ const Value t43927[] = {Value(X_22931), z_22901}; invoke(t43926, NM(6), SITE(28047), t43927, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t43932 * num(({ Value t43931 = element(tall_22918, 0.0); add(t43931, Value(({ Value t43930 = element(tall_22918, 1.0); (num(t43930) * num(({ const Value t43929[] = {sd_22914, Value(1942.0), Value(k_22930)}; call(G.hash_29, undefined, t43929, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_22920, NM(160), SITE(28048)), Value(4000.0), 1)) {
(void)({ const Value t43933 = share6_22920; invoke(t43933, NM(161), SITE(28049), nullptr, uint32_t(0)); });
}
(void)({ const Value t43934 = share6_22920; ({ const Value t43935[] = {key7_22932, h4_22933}; invoke(t43934, NM(162), SITE(28050), t43935, uint32_t(2)); }); });
}
}
for (Walk t43936(block6_22921); t43936.next();) { const Value t43937 = listOf(t43936.now()); Value p_22937 = element(t43937, 0.0); Value q2_22938 = element(t43937, 1.0);
{
double e_22939 = ({ double t43938 = (num(p_22937) - X_22931); Jmax(t43938, (X_22931 - num(q2_22938))); });
if ((e_22939 < 26.0)) {
(void)(h4_22933 = Value(({ Value t43940 = h4_22933; (num(t43940) * num(({ const Value t43939[] = {Value((e_22939 / 26.0))}; call(G.clamp_25, undefined, t43939, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t43941 = l_22919; ({ const Value t43942[] = {listed({({ const Value t43943 = K_22900; ({ const Value t43944[] = {Value(X_22931), z_22901}; invoke(t43943, NM(268), SITE(28051), t43944, uint32_t(2)); }); }), element(Y_22907, ({ const Value t43945[] = {Value((Jround((X_22931 / num(dx_22905))) - num(i0_22902))), Value(0.0), Value((num(N8_22903) - 1.0))}; call(G.clamp_25, undefined, t43945, uint32_t(3)); })), h4_22933, Value(k_22930)})}; invoke(t43941, NM(5), SITE(28052), t43942, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t43946 = l_22919; ({ const Value t43947[] = {Value(function(w2654, "", 1, {tall_22918}, 2))}; invoke(t43946, NM(8), SITE(28053), t43947, uint32_t(1)); }); }))) {
return undefined;
}
double W8_22922 = (G15_22917 * m3_22915); Value leaf4_22923 = ({ const Value t43948[] = {({ const Value t43949[] = {z_22901, ({ const Value t43950 = L2_22909; ({ const Value t43951[] = {(deepRow_22916 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_22901, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t43950, NM(237), SITE(28054), t43951, uint32_t(1)); }); })}; call(tone3_22912, undefined, t43949, uint32_t(2)); }), get(L2_22909, NM(63), SITE(28055)), Value((0.12 + (0.4 * (1.0 - num(get(L2_22909, NM(231), SITE(28056)))))))}; call(mixc14_22911, undefined, t43948, uint32_t(3)); }); Value deep4_22924 = ({ const Value t43952[] = {leaf4_22923, ({ const Value t43953[] = {get(L2_22909, NM(63), SITE(28057)), G.BLACK11_2070, Value(0.3)}; call(mixc14_22911, undefined, t43953, uint32_t(3)); }), Value(0.48)}; call(mixc14_22911, undefined, t43952, uint32_t(3)); }); double ys_22925 = num(({ const Value t43954 = global(NM(39), SITE(28058)); ({ Arr* t43955 = array(1); spread(t43955, ({ const Value t43956 = l_22919; ({ const Value t43957[] = {Value(function(w2655, "", 1, {Value(m3_22915)}, 2))}; invoke(t43956, NM(41), SITE(28059), t43957, uint32_t(1)); }); })); const Value t43955r = invoke(t43954, NM(259), SITE(28060), t43955->a, uint32_t(t43955->n)); keep(t43955); t43955r; }); })); Value g_22926 = ({ const Value t43958 = c2_22908; ({ const Value t43959[] = {Value(0.0), Value(ys_22925), Value(0.0), ({ const Value t43960 = global(NM(39), SITE(28061)); ({ Arr* t43961 = array(1); spread(t43961, ({ const Value t43962 = l_22919; ({ const Value t43963[] = {Value(function(w2656, "", 1, {}, 2))}; invoke(t43962, NM(41), SITE(28062), t43963, uint32_t(1)); }); })); const Value t43961r = invoke(t43960, NM(260), SITE(28063), t43961->a, uint32_t(t43961->n)); keep(t43961); t43961r; }); })}; invoke(t43958, NM(233), SITE(28064), t43959, uint32_t(4)); }); });
(void)({ const Value t43964 = g_22926; ({ const Value t43965[] = {Value(0.0), ({ const Value t43966[] = {leaf4_22923}; call(css11_22910, undefined, t43966, uint32_t(1)); })}; invoke(t43964, NM(234), SITE(28065), t43965, uint32_t(2)); }); });
(void)({ const Value t43967 = g_22926; ({ const Value t43968[] = {Value(0.45), ({ const Value t43969[] = {({ const Value t43970[] = {leaf4_22923, deep4_22924, Value(0.4)}; call(mixc14_22911, undefined, t43970, uint32_t(3)); })}; call(css11_22910, undefined, t43969, uint32_t(1)); })}; invoke(t43967, NM(234), SITE(28066), t43968, uint32_t(2)); }); });
(void)({ const Value t43971 = g_22926; ({ const Value t43972[] = {Value(1.0), ({ const Value t43973[] = {deep4_22924}; call(css11_22910, undefined, t43973, uint32_t(1)); })}; invoke(t43971, NM(234), SITE(28067), t43972, uint32_t(2)); }); });

(void)({ const Value t43974 = c2_22908; invoke(t43974, NM(141), SITE(28068), nullptr, uint32_t(0)); });
for (Walk t43975(l_22919); t43975.next();) { const Value t43976 = listOf(t43975.now()); Value x_22944 = element(t43976, 0.0); Value y_22945 = element(t43976, 1.0); Value h4_22946 = element(t43976, 2.0); Value k_22947 = element(t43976, 3.0);
{
if (((less(h4_22946, Value((num(element(tall_22918, 0.0)) * 0.5)), 0) || less(x_22944, Value((num(get(get(K_22900, NM(212), SITE(28069)), NM(0), SITE(28070))) - (W8_22922 * 2.0))), 0)) || less(x_22944, add(get(K_22900, NM(272), SITE(28071)), Value((W8_22922 * 2.0))), 1))) {
continue;
}
double b_22949 = (num(h4_22946) * m3_22915);
(void)({ const Value t43977 = c2_22908; ({ const Value t43978[] = {Value((num(x_22944) - (W8_22922 * 0.75))), add(y_22945, Value(2.0))}; invoke(t43977, NM(148), SITE(28072), t43978, uint32_t(2)); }); });
(void)({ const Value t43979 = c2_22908; ({ const Value t43980[] = {Value((num(x_22944) - (W8_22922 * 0.5))), Value((num(y_22945) - (b_22949 * 0.6)))}; invoke(t43979, NM(147), SITE(28073), t43980, uint32_t(2)); }); });
(void)({ const Value t43981 = c2_22908; ({ const Value t43982[] = {add(x_22944, Value((W8_22922 * 0.5))), Value((num(y_22945) - (b_22949 * 0.6)))}; invoke(t43981, NM(147), SITE(28074), t43982, uint32_t(2)); }); });
(void)({ const Value t43983 = c2_22908; ({ const Value t43984[] = {add(x_22944, Value((W8_22922 * 0.75))), add(y_22945, Value(2.0))}; invoke(t43983, NM(147), SITE(28075), t43984, uint32_t(2)); }); });
(void)({ const Value t43985 = c2_22908; invoke(t43985, NM(146), SITE(28076), nullptr, uint32_t(0)); });
{ double e_22951 = 0.0;
for (; (e_22951 < 3.0); (e_22951 = (e_22951 + 1.0))) {
{
double w_22952 = (W8_22922 * (0.42 + (0.4 * num(f2658(e_22951, sd_22914, k_22947))))); double v_22953 = (b_22949 * (0.16 + (0.12 * num(f2658((e_22951 + 3.0), sd_22914, k_22947))))); Value X_22954 = ({ Value t43987 = add(x_22944, Value((((e_22951 - 1.0) * W8_22922) * 0.42))); add(t43987, Value((((num(f2658((e_22951 + 6.0), sd_22914, k_22947)) - 0.5) * W8_22922) * 0.3))); }); double T4_22955 = (num(y_22945) - (b_22949 * ((e_22951 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2658((e_22951 + 9.0), sd_22914, k_22947)))))));
(void)({ const Value t43988 = c2_22908; ({ const Value t43989[] = {add(X_22954, Value(w_22952)), Value(T4_22955)}; invoke(t43988, NM(148), SITE(28077), t43989, uint32_t(2)); }); });
(void)({ const Value t43990 = c2_22908; ({ const Value t43991[] = {X_22954, Value(T4_22955), Value(w_22952), Value(v_22953), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t43990, NM(142), SITE(28078), t43991, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t43992 = g_22926; set(c2_22908, NM(49), t43992, SITE(28079)); t43992; });
(void)({ const Value t43993 = c2_22908; invoke(t43993, NM(143), SITE(28080), nullptr, uint32_t(0)); });
(void)({ const Value t43994 = c2_22908; invoke(t43994, NM(141), SITE(28081), nullptr, uint32_t(0)); });
for (Walk t43995(l_22919); t43995.next();) { Value q2_22956 = t43995.now();
{
if (((less(z_22901, Value(80.0), 0) || less(element(q2_22956, 2.0), Value(2.4), 0)) || !f2657(q2_22956, K_22900, W8_22922))) {
continue;
}
{ Box* e_22957 = box(Value(0.0));
for (bool t43996 = false;; t43996 = true) { if (t43996) { e_22957 = box(e_22957->v); (e_22957->v = Value((num(e_22957->v) + 1.0)));
 } if (!less(e_22957->v, Value(2.0), 0)) break;
{

if (less(f2659(0.0, sd_22914, q2_22956, e_22957), Value(0.72), 1)) {
continue;
}
double w_22959 = (W8_22922 * (0.3 + (0.28 * num(f2659(1.0, sd_22914, q2_22956, e_22957))))); Value x_22960 = ({ Value t43997 = element(q2_22956, 0.0); add(t43997, Value(((num(f2659(2.0, sd_22914, q2_22956, e_22957)) - 0.5) * W8_22922))); }); double y_22961 = ({ Value t43999 = element(q2_22956, 1.0); (num(t43999) - ({ double t43998 = (num(element(q2_22956, 2.0)) * m3_22915); (t43998 * (0.24 + (0.42 * num(f2659(3.0, sd_22914, q2_22956, e_22957))))); })); });
(void)({ const Value t44000 = c2_22908; ({ const Value t44001[] = {Value((num(x_22960) - w_22959)), Value((y_22961 + (w_22959 * 0.4)))}; invoke(t44000, NM(148), SITE(28082), t44001, uint32_t(2)); }); });
(void)({ const Value t44002 = c2_22908; ({ const Value t44003[] = {Value((num(x_22960) - (w_22959 * 0.9))), Value((y_22961 - (w_22959 * 0.3))), Value((num(x_22960) - (w_22959 * 0.3))), Value((y_22961 - (w_22959 * 0.5))), add(x_22960, Value((w_22959 * 0.1))), Value((y_22961 - (w_22959 * 0.44)))}; invoke(t44002, NM(340), SITE(28083), t44003, uint32_t(6)); }); });
(void)({ const Value t44004 = c2_22908; ({ const Value t44005[] = {add(x_22960, Value((w_22959 * 0.6))), Value((y_22961 - (w_22959 * 0.4))), add(x_22960, Value(w_22959)), Value(y_22961), add(x_22960, Value(w_22959)), Value((y_22961 + (w_22959 * 0.3)))}; invoke(t44004, NM(340), SITE(28084), t44005, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t44010 = ({ const Value t44006[] = {({ const Value t44007[] = {leaf4_22923, ({ const Value t44008 = L2_22909; ({ const Value t44009[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t44008, NM(237), SITE(28085), t44009, uint32_t(1)); }); }), Value(0.3)}; call(mixc14_22911, undefined, t44007, uint32_t(3)); }), Value(((0.5 * num(get(L2_22909, NM(231), SITE(28086)))) + 0.08))}; call(css11_22910, undefined, t44006, uint32_t(2)); }); set(c2_22908, NM(140), t44010, SITE(28087)); t44010; });
(void)({ const double t44011 = 0.9; set(c2_22908, NM(144), Value(t44011), SITE(28088)); t44011; });
(void)({ const Value t44012 = c2_22908; invoke(t44012, NM(145), SITE(28089), nullptr, uint32_t(0)); });
if (!deepRow_22916) {
return undefined;
}
(void)({ const Value t44013 = c2_22908; invoke(t44013, NM(141), SITE(28090), nullptr, uint32_t(0)); });
for (Walk t44014(l_22919); t44014.next();) { Value q2_22963 = t44014.now();
{
if (((less(element(q2_22963, 2.0), Value(6.0), 0) || !f2657(q2_22963, K_22900, W8_22922)) || less(({ const Value t44015[] = {sd_22914, Value(1947.0), element(q2_22963, 3.0)}; call(G.hash_29, undefined, t44015, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_22964 = ({ Value t44017 = element(q2_22963, 0.0); add(t44017, Value(((num(({ const Value t44016[] = {sd_22914, Value(1948.0), element(q2_22963, 3.0)}; call(G.hash_29, undefined, t44016, uint32_t(3)); })) - 0.5) * W8_22922))); }); double w_22965 = ((0.14 + (0.2 * num(({ const Value t44018[] = {sd_22914, Value(1949.0), element(q2_22963, 3.0)}; call(G.hash_29, undefined, t44018, uint32_t(3)); })))) * m3_22915); double h4_22966 = ({ double t44020 = (num(element(q2_22963, 2.0)) * m3_22915); (t44020 * (0.42 + (0.2 * num(({ const Value t44019[] = {sd_22914, Value(1938.0), element(q2_22963, 3.0)}; call(G.hash_29, undefined, t44019, uint32_t(3)); }))))); });
(void)({ const Value t44021 = c2_22908; ({ const Value t44022[] = {Value((num(x_22964) - (w_22965 * 1.8))), add(element(q2_22963, 1.0), Value(2.0))}; invoke(t44021, NM(148), SITE(28091), t44022, uint32_t(2)); }); });
(void)({ const Value t44023 = c2_22908; ({ const Value t44024[] = {Value((num(x_22964) - (w_22965 * 0.7))), Value((num(element(q2_22963, 1.0)) - (h4_22966 * 0.3)))}; invoke(t44023, NM(147), SITE(28092), t44024, uint32_t(2)); }); });
(void)({ const Value t44025 = c2_22908; ({ const Value t44026[] = {Value((num(x_22964) - (w_22965 * 0.5))), Value((num(element(q2_22963, 1.0)) - h4_22966))}; invoke(t44025, NM(147), SITE(28093), t44026, uint32_t(2)); }); });
(void)({ const Value t44027 = c2_22908; ({ const Value t44028[] = {add(x_22964, Value((w_22965 * 0.5))), Value((num(element(q2_22963, 1.0)) - h4_22966))}; invoke(t44027, NM(147), SITE(28094), t44028, uint32_t(2)); }); });
(void)({ const Value t44029 = c2_22908; ({ const Value t44030[] = {add(x_22964, Value((w_22965 * 0.7))), Value((num(element(q2_22963, 1.0)) - (h4_22966 * 0.3)))}; invoke(t44029, NM(147), SITE(28095), t44030, uint32_t(2)); }); });
(void)({ const Value t44031 = c2_22908; ({ const Value t44032[] = {add(x_22964, Value((w_22965 * 1.8))), add(element(q2_22963, 1.0), Value(2.0))}; invoke(t44031, NM(147), SITE(28096), t44032, uint32_t(2)); }); });
}
}
(void)({ const Value t44038 = ({ const Value t44033[] = {({ const Value t44034[] = {({ const Value t44035[] = {z_22901, ({ const Value t44036 = L2_22909; ({ const Value t44037[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t44036, NM(237), SITE(28097), t44037, uint32_t(1)); }); })}; call(tone3_22912, undefined, t44035, uint32_t(2)); }), get(L2_22909, NM(63), SITE(28098)), Value((0.34 + (0.4 * (1.0 - num(get(L2_22909, NM(231), SITE(28099)))))))}; call(mixc14_22911, undefined, t44034, uint32_t(3)); }), Value(0.75)}; call(css11_22910, undefined, t44033, uint32_t(2)); }); set(c2_22908, NM(49), t44038, SITE(28100)); t44038; });
(void)({ const Value t44039 = c2_22908; invoke(t44039, NM(143), SITE(28101), nullptr, uint32_t(0)); });
(void)({ const Value t44040 = c2_22908; invoke(t44040, NM(141), SITE(28102), nullptr, uint32_t(0)); });
for (Walk t44041(l_22919); t44041.next();) { Value q2_22967 = t44041.now();
{
if ((less(element(q2_22967, 2.0), Value(5.0), 0) || !f2657(q2_22967, K_22900, W8_22922))) {
continue;
}
{ Box* e_22968 = box(Value(0.0));
for (bool t44042 = false;; t44042 = true) { if (t44042) { e_22968 = box(e_22968->v); (e_22968->v = Value((num(e_22968->v) + 1.0)));
 } if (!less(e_22968->v, Value(2.0), 0)) break;
{

if (less(f2660(0.0, sd_22914, q2_22967, e_22968), Value(0.4), 1)) {
continue;
}
Value x_22970 = ({ Value t44043 = element(q2_22967, 0.0); add(t44043, Value(((num(f2660(1.0, sd_22914, q2_22967, e_22968)) - 0.5) * W8_22922))); }); double y_22971 = ({ Value t44045 = element(q2_22967, 1.0); (num(t44045) - ({ double t44044 = (num(element(q2_22967, 2.0)) * m3_22915); (t44044 * (0.55 + (0.2 * num(f2660(2.0, sd_22914, q2_22967, e_22968))))); })); }); double h4_22972 = ({ double t44046 = (num(element(q2_22967, 2.0)) * m3_22915); (t44046 * (0.2 + (0.3 * num(f2660(3.0, sd_22914, q2_22967, e_22968))))); });
(void)({ const Value t44047 = c2_22908; ({ const Value t44048[] = {x_22970, Value(y_22971)}; invoke(t44047, NM(148), SITE(28103), t44048, uint32_t(2)); }); });
(void)({ const Value t44049 = c2_22908; ({ const Value t44050[] = {add(x_22970, Value(1.5)), Value((y_22971 + (h4_22972 * 0.5))), add(x_22970, Value((0.8 * std::sin(num(({ double t44051 = (num(get(K_22900, NM(105), SITE(28104))) * 0.7); add(Value(t44051), element(q2_22967, 3.0)); })))))), Value((y_22971 + h4_22972))}; invoke(t44049, NM(329), SITE(28105), t44050, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t44054 = ({ const Value t44052[] = {({ const Value t44053[] = {leaf4_22923, G.BLACK11_2070, Value(0.45)}; call(mixc14_22911, undefined, t44053, uint32_t(3)); }), Value(0.7)}; call(css11_22910, undefined, t44052, uint32_t(2)); }); set(c2_22908, NM(140), t44054, SITE(28106)); t44054; });
(void)({ const double t44055 = 0.8; set(c2_22908, NM(144), Value(t44055), SITE(28107)); t44055; });
(void)({ const Value t44056 = c2_22908; invoke(t44056, NM(145), SITE(28108), nullptr, uint32_t(0)); });
return undefined;
}
// r 72487
Value f2729(Value n3_23644, Value world_23618, Box* i_23640) { Globals& G = *now_; 
return ({ const Value t45575[] = {get(world_23618, NM(86), SITE(28952)), add(Value(2400.0), n3_23644), i_23640->v}; call(G.hash_29, undefined, t45575, uint32_t(3)); });
}
Value w2729(const Call& c) { (void)c; const Value world_23618 = c.fn->held_()[0]; Box* i_23640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2729(c[0], world_23618, i_23640)); }
// callehouse 80807
Value f2885(Value K_25137, Value P14_25138, Value r_25139, Value mat5_25140, Value i_25141, Value W8_25142, Value X_25143) { Globals& G = *now_; 
const Value t48691 = K_25137; needObject(t48691); Value L2_25144 = get(t48691, NM(154), SITE(30654)); Value w_25145 = add(W8_25142, Value(0.03)); double kind3_25146 = double(i32((num(({ const Value t48692[] = {Value(1.0)}; call(r_25139, undefined, t48692, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_25147 = ({ Value t48694 = G.LOUD_2413; element(t48694, double(i32((num(({ const Value t48693[] = {Value(2.0)}; call(r_25139, undefined, t48693, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_25148 = ({ const Value t48695[] = {wall0_25147}; call(mat5_25140, undefined, t48695, uint32_t(1)); }); Value trim_25149 = ({ const Value t48696[] = {G.CREAM3_2378}; call(mat5_25140, undefined, t48696, uint32_t(1)); }); Value q2_25150 = ({ const Value t48697[] = {({ Value t48701 = G.LOUD_2413; element(t48701, Jmod(double(i32(({ double t48700 = ((num(({ const Value t48698[] = {Value(2.0)}; call(r_25139, undefined, t48698, uint32_t(1)); })) * 8.0) + 2.0); (t48700 + (3.0 * num(({ const Value t48699[] = {Value(3.0)}; call(r_25139, undefined, t48699, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_25140, undefined, t48697, uint32_t(1)); }); Value name_25151 = ({ Value t48702 = G.TIENDA_2414; element(t48702, Jmod(double(i32((num(i_25141) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_25152 = less(get(P14_25138, NM(200), SITE(30655)), Value(4.0), 1); bool open10_25153 = (less(get(get(K_25137, NM(103), SITE(30656)), NM(104), SITE(30657)), Value(6.0), 1) && less(get(get(K_25137, NM(103), SITE(30658)), NM(104), SITE(30659)), Value(23.0), 0)); double h4_25154 = ((kind3_25146 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t48703[] = {Value(4.0)}; call(r_25139, undefined, t48703, uint32_t(1)); })))));
(void)({ const Value t48704 = P14_25138; ({ const Value t48705[] = {Value(0.0), Value(0.0), w_25145, Value(h4_25154), wall4_25148}; invoke(t48704, NM(212), SITE(30660), t48705, uint32_t(5)); }); });
if ((kind3_25146 == 0.0)) {
{
(void)({ const Value t48706 = P14_25138; ({ const Value t48707[] = {listed({listed({Value((num(w_25145) * 0.2)), Value(h4_25154)}), listed({Value((num(w_25145) * 0.28)), Value((h4_25154 + 1.4))}), listed({Value((num(w_25145) * 0.72)), Value((h4_25154 + 1.4))}), listed({Value((num(w_25145) * 0.8)), Value(h4_25154)})}), wall4_25148}; invoke(t48706, NM(211), SITE(30661), t48707, uint32_t(2)); }); });
(void)({ const Value t48708 = P14_25138; ({ const Value t48709[] = {Value((-0.1)), Value((h4_25154 - 0.1)), add(w_25145, Value(0.2)), Value(0.3), trim_25149}; invoke(t48708, NM(212), SITE(30662), t48709, uint32_t(5)); }); });
}
} else {
if ((kind3_25146 == 2.0)) {
{
(void)({ const Value t48710 = P14_25138; ({ const Value t48711[] = {listed({listed({Value((-0.3)), Value((h4_25154 - 0.2))}), listed({Value((-0.1)), Value((h4_25154 + 0.9))}), listed({add(w_25145, Value(0.1)), Value((h4_25154 + 0.9))}), listed({add(w_25145, Value(0.3)), Value((h4_25154 - 0.2))})}), ({ const Value t48712[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_25140, undefined, t48712, uint32_t(1)); })}; invoke(t48710, NM(211), SITE(30663), t48711, uint32_t(2)); }); });
}
} else {
(void)({ const Value t48713 = P14_25138; ({ const Value t48714[] = {Value((-0.15)), Value(h4_25154), add(w_25145, Value(0.3)), Value(0.45), trim_25149}; invoke(t48713, NM(212), SITE(30664), t48714, uint32_t(5)); }); });
}
}
Value front6_25155 = ({ const Value t48715 = K_25137; ({ const Value t48716[] = {({ const Value t48717 = K_25137; ({ const Value t48718[] = {({ const Value t48719 = L2_25144; ({ const Value t48720[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t48719, NM(237), SITE(30665), t48720, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L2_25144, NM(189), SITE(30666)))) * (open10_25153 ? 1.0 : 0.15)))}; invoke(t48717, NM(199), SITE(30667), t48718, uint32_t(3)); }); })}; invoke(t48715, NM(198), SITE(30668), t48716, uint32_t(1)); }); });
(void)({ const Value t48721 = P14_25138; ({ const Value t48722[] = {Value(0.5), Value(0.1), Value((num(w_25145) - 1.0)), Value(2.5), front6_25155}; invoke(t48721, NM(212), SITE(30669), t48722, uint32_t(5)); }); });
(void)({ const Value t48723 = P14_25138; ({ const Value t48724[] = {Value((num(w_25145) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_25148, Value(false)}; invoke(t48723, NM(212), SITE(30670), t48724, uint32_t(6)); }); });
double a2_25156 = 0.7; double b_25157 = ((num(w_25145) * 0.4) - 0.4);
if (less(({ const Value t48725[] = {Value(5.0)}; call(r_25139, undefined, t48725, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48726 = P14_25138; ({ const Value t48727[] = {Value(a2_25156), Value(0.1), Value(b_25157), Value(1.05), ({ const Value t48728[] = {({ Value t48729 = G.LOUD_2413; element(t48729, double(i32(num(i_25141)) & i32(7.0))); })}; call(mat5_25140, undefined, t48728, uint32_t(1)); })}; invoke(t48726, NM(212), SITE(30671), t48727, uint32_t(5)); }); });
(void)({ const Value t48730 = P14_25138; ({ const Value t48731[] = {Value((a2_25156 - 0.15)), Value(1.1), Value((b_25157 + 0.3)), Value(0.14), trim_25149}; invoke(t48730, NM(212), SITE(30672), t48731, uint32_t(5)); }); });
if (big3_25152) {
{ double e_25160 = 0.0;
for (; (e_25160 < 4.0); (e_25160 = (e_25160 + 1.0))) {
(void)({ const Value t48733 = P14_25138; ({ const Value t48734[] = {Value(((a2_25156 + 0.3) + ((e_25160 * b_25157) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t48735[] = {(truthy(double(i32(e_25160) & i32(1.0))) ? G.CREAM3_2378 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_25140, undefined, t48735, uint32_t(1)); }), Value(false)}; invoke(t48733, NM(212), SITE(30673), t48734, uint32_t(6)); }); });
} }
}
if (open10_25153) {
{
(void)({ const Value t48736[] = {K_25137, add(add(X_25143, Value(a2_25156)), Value((b_25157 * 0.3))), i_25141, made(SHAPE(181), {Value(1.0), TX(613)})}; call(G.person2_2412, undefined, t48736, uint32_t(4)); });
if (less(({ const Value t48737[] = {Value(6.0)}; call(r_25139, undefined, t48737, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t48738[] = {K_25137, add(add(X_25143, Value(a2_25156)), Value((b_25157 * 0.9))), add(i_25141, Value(1.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.person2_2412, undefined, t48738, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t48739 = P14_25138; ({ const Value t48740[] = {Value((a2_25156 + 0.2)), Value(0.3), Value((b_25157 - 0.4)), Value(1.9), ({ const Value t48741[] = {K_25137, ({ const Value t48742[] = {Value(7.0)}; call(r_25139, undefined, t48742, uint32_t(1)); })}; call(G.glass_2387, undefined, t48741, uint32_t(2)); })}; invoke(t48739, NM(212), SITE(30674), t48740, uint32_t(5)); }); });
}
if (big3_25152) {
{
Value g_25161 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_25162 = (num(w_25145) * 0.48); double ww_25163 = ((num(w_25145) - 0.7) - x02_25162);
if (truthy(({ const Value t48743 = regex(TX(2068), ""); ({ const Value t48744[] = {name_25151}; invoke(t48743, NM(196), SITE(30675), t48744, uint32_t(1)); }); }))) {
{ double e_25164 = 0.0;
for (; (e_25164 < 3.0); (e_25164 = (e_25164 + 1.0))) {
{
double x_25165 = (x02_25162 + ((e_25164 * ww_25163) / 3.0)); double q3_25166 = ((ww_25163 / 3.0) - 0.14);
(void)({ const Value t48746 = P14_25138; ({ const Value t48747[] = {Value(x_25165), Value(0.1), Value(q3_25166), Value(0.55), ({ const Value t48748[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_25140, undefined, t48748, uint32_t(1)); })}; invoke(t48746, NM(212), SITE(30676), t48747, uint32_t(5)); }); });
{ double v_25167 = 0.0;
for (; (v_25167 < 7.0); (v_25167 = (v_25167 + 1.0))) {
(void)({ const Value t48750 = P14_25138; ({ const Value t48751[] = {Value(({ double t48752 = ((x_25165 + 0.12) + ((Jmod(v_25167, 4.0) * (q3_25166 - 0.24)) / 3.0)); (t48752 + ((v_25167 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_25167 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t48753[] = {element(g_25161, Jmod(double(i32(num(add(Value(e_25164), i_25141))) & i32(1023.0)), 5.0))}; call(mat5_25140, undefined, t48753, uint32_t(1)); }), Value(false)}; invoke(t48750, NM(215), SITE(30677), t48751, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_25168 = 0.0;
for (; (y2_25168 < 3.0); (y2_25168 = (y2_25168 + 1.0))) {
{
(void)({ const Value t48755 = P14_25138; ({ const Value t48756[] = {Value(x02_25162), Value((0.5 + (y2_25168 * 0.6))), Value(ww_25163), Value(0.06), ({ const Value t48757[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_25140, undefined, t48757, uint32_t(1)); }), Value(false)}; invoke(t48755, NM(212), SITE(30678), t48756, uint32_t(6)); }); });
{ double e_25169 = 0.0;
for (; (e_25169 < 7.0); (e_25169 = (e_25169 + 1.0))) {
if (less(({ const Value t48759[] = {i_25141, Value(y2_25168), Value(e_25169)}; call(G.hash_29, undefined, t48759, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t48760 = P14_25138; ({ const Value t48761[] = {Value(((x02_25162 + 0.08) + ((e_25169 * ww_25163) / 7.0))), Value((0.56 + (y2_25168 * 0.6))), Value(((ww_25163 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t48762[] = {Value(e_25169), Value(y2_25168), i_25141}; call(G.hash_29, undefined, t48762, uint32_t(3)); }))))), ({ const Value t48763[] = {({ const Value t48765 = element(g_25161, Jmod(double(i32(num(add(Value(({ double t48764 = (e_25169 * 2.0); (t48764 + y2_25168); })), i_25141))) & i32(1023.0)), 5.0)); ({ const Value t48766[] = {Value(function(w2886, "", 1, {}, 2))}; invoke(t48765, NM(41), SITE(30679), t48766, uint32_t(1)); }); })}; call(mat5_25140, undefined, t48763, uint32_t(1)); }), Value(false)}; invoke(t48760, NM(212), SITE(30680), t48761, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t48767 = P14_25138; ({ const Value t48768[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_25145, Value(0.1)), Value(2.35)}), listed({Value((num(w_25145) - 0.2)), Value(2.9)})}), q2_25150}; invoke(t48767, NM(211), SITE(30681), t48768, uint32_t(2)); }); });
if (big3_25152) {
(void)({ const Value t48769 = P14_25138; ({ const Value t48770[] = {({ const Value t48771 = global(NM(136), SITE(30682)); ({ const Value t48772[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w2887, "", 2, {w_25145}, 2))}; invoke(t48771, NM(80), SITE(30683), t48772, uint32_t(2)); }); }), trim_25149, Value(1.0)}; invoke(t48769, NM(213), SITE(30684), t48770, uint32_t(3)); }); });
}
double y_25158 = ((kind3_25146 == 1.0) ? 3.0 : (h4_25154 - 1.1)); Value lit6_25159 = ({ const Value t48773[] = {get(L2_25144, NM(189), SITE(30685)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t48773, uint32_t(3)); });
if (less(({ const Value t48774[] = {Value(8.0)}; call(r_25139, undefined, t48774, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t48775[] = {K_25137, P14_25138, name_25151, Value((num(w_25145) / 2.0)), Value(y_25158), Value(0.85), ({ const Value t48776 = K_25137; ({ const Value t48777[] = {(less(({ Value t48779 = ({ Value t48778 = element(wall0_25147, 0.0); add(t48778, element(wall0_25147, 1.0)); }); add(t48779, element(wall0_25147, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t48782 = G.NEON3_2073; element(t48782, ({ Value t48781 = listed({TX(2051), TX(2049), TX(1967), TX(22)}); element(t48781, double(i32((num(({ const Value t48780[] = {Value(9.0)}; call(r_25139, undefined, t48780, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t48783[] = {get(L2_25144, NM(189), SITE(30686)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t48783, uint32_t(3)); })}; invoke(t48776, NM(199), SITE(30687), t48777, uint32_t(3)); }); }), Value((open10_25153 ? 1.0 : 0.3))}; call(G.neonText2_2081, undefined, t48775, uint32_t(8)); });
 } else { (void)({ const Value t48784 = P14_25138; ({ const Value t48785[] = {name_25151, Value((num(w_25145) / 2.0)), Value(y_25158), Value(0.8), ({ const Value t48786 = K_25137; ({ const Value t48787[] = {({ const Value t48788 = K_25137; ({ const Value t48789[] = {({ const Value t48790 = L2_25144; ({ const Value t48791[] = {(less(({ Value t48793 = ({ Value t48792 = element(wall0_25147, 0.0); add(t48792, element(wall0_25147, 1.0)); }); add(t48793, element(wall0_25147, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t48790, NM(237), SITE(30688), t48791, uint32_t(1)); }); }), G.WARM15_2372, Value((0.3 * num(lit6_25159)))}; invoke(t48788, NM(199), SITE(30689), t48789, uint32_t(3)); }); })}; invoke(t48786, NM(198), SITE(30690), t48787, uint32_t(1)); }); })}; invoke(t48784, NM(60), SITE(30691), t48785, uint32_t(5)); }); });
 }
if ((kind3_25146 == 1.0)) {
{
for (Walk t48794(listed({Value(0.12), Value(0.42), Value(0.72)})); t48794.next();) { Value u_25173 = t48794.now();
{
(void)({ const Value t48795 = P14_25138; ({ const Value t48796[] = {Value((num(w_25145) * num(u_25173))), Value(4.3), Value((num(w_25145) * 0.16)), Value(2.0), ({ const Value t48797[] = {K_25137, ({ const Value t48798[] = {i_25141, Value(double(i32((num(u_25173) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t48798, uint32_t(2)); })}; call(G.pane3_2077, undefined, t48797, uint32_t(2)); })}; invoke(t48795, NM(212), SITE(30692), t48796, uint32_t(5)); }); });
}
}
(void)({ const Value t48799 = P14_25138; ({ const Value t48800[] = {Value((-0.2)), Value(4.0), add(w_25145, Value(0.4)), Value(0.2), trim_25149}; invoke(t48799, NM(212), SITE(30693), t48800, uint32_t(5)); }); });
(void)({ const Value t48801 = P14_25138; ({ const Value t48802[] = {({ Arr* t48803 = array(2); t48803->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_25145, Value(0.1)), Value(5.0)})})); spread(t48803, ({ const Value t48804 = global(NM(136), SITE(30694)); ({ const Value t48805[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w2888, "", 2, {w_25145}, 2))}; invoke(t48804, NM(80), SITE(30695), t48805, uint32_t(2)); }); })); Value{t48803}; }), ({ const Value t48806[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_25140, undefined, t48806, uint32_t(1)); }), Value(1.0)}; invoke(t48801, NM(213), SITE(30696), t48802, uint32_t(3)); }); });
if (less(({ const Value t48807[] = {Value(10.0)}; call(r_25139, undefined, t48807, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48808 = P14_25138; ({ const Value t48809[] = {listed({listed({listed({Value((num(w_25145) * 0.26)), Value(5.86)}), listed({Value((num(w_25145) * 0.5)), Value(5.76)}), listed({Value((num(w_25145) * 0.72)), Value(5.86)})})}), ({ const Value t48810[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_25140, undefined, t48810, uint32_t(1)); }), Value(0.8)}; invoke(t48808, NM(213), SITE(30697), t48809, uint32_t(3)); }); });
(void)({ const Value t48811 = P14_25138; ({ const Value t48812[] = {Value((num(w_25145) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t48813[] = {({ Value t48815 = G.LOUD_2413; element(t48815, double(i32((num(({ const Value t48814[] = {Value(11.0)}; call(r_25139, undefined, t48814, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25140, undefined, t48813, uint32_t(1)); }), Value(false)}; invoke(t48811, NM(212), SITE(30698), t48812, uint32_t(6)); }); });
(void)({ const Value t48816 = P14_25138; ({ const Value t48817[] = {Value(((num(w_25145) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t48818[] = {G.CREAM3_2378}; call(mat5_25140, undefined, t48818, uint32_t(1)); }), Value(false)}; invoke(t48816, NM(212), SITE(30699), t48817, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t48819[] = {Value(12.0)}; call(r_25139, undefined, t48819, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2889(P14_25138, mat5_25140, add(w_25145, Value(0.1)), 1.9, i_25141);
} else {
if (less(({ const Value t48820[] = {Value(12.0)}; call(r_25139, undefined, t48820, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t48824 = (7.0 + (3.0 * num(({ const Value t48821[] = {Value(13.0)}; call(r_25139, undefined, t48821, uint32_t(1)); })))); Value t48825 = ({ const Value t48822[] = {G.LEAF2_2375}; call(mat5_25140, undefined, t48822, uint32_t(1)); }); f2823(K_25137, P14_25138, w_25145, Value(t48824), i_25141, t48825, (less(({ const Value t48823[] = {Value(14.0)}; call(r_25139, undefined, t48823, uint32_t(1)); }), Value(0.5), 0) ? TX(2033) : TX(2032))); });
}
}
return undefined;
}
Value w2885(const Call& c) { (void)c;  return Value(f2885(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// stamp 84285
Value f2933(Value key7_25536, Value w_25537, Value lo_25538, Value hi_25539, Value m3_25540, Value paint4_25541) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
Value q2_25542 = ({ const Value t49762[] = {Value((num(m3_25540) * num(call(G.dpr_2533, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2534, undefined, t49762, uint32_t(1)); }); Value id_25543 = ({ Value t49765 = add(key7_25536, TX(477)); add(t49765, ({ const Value t49763 = q2_25542; ({ const Value t49764[] = {Value(2.0)}; invoke(t49763, NM(157), SITE(31326), t49764, uint32_t(1)); }); })); });
Value S37_25544 = ({ const Value t49766 = G.kept5_2530; ({ const Value t49767[] = {id_25543}; invoke(t49766, NM(159), SITE(31327), t49767, uint32_t(1)); }); });
if (truthy(S37_25544)) {
{
(void)({ const Value t49768 = G.kept5_2530; ({ const Value t49769[] = {id_25543}; invoke(t49768, NM(476), SITE(31328), t49769, uint32_t(1)); }); });
(void)({ const Value t49770 = G.kept5_2530; ({ const Value t49771[] = {id_25543, S37_25544}; invoke(t49770, NM(162), SITE(31329), t49771, uint32_t(2)); }); });
return S37_25544;
}
}
double W8_25545 = Jmax(2.0, (std::ceil((num(w_25537) * num(q2_25542))) + 2.0)); double H6_25546 = Jmax(2.0, (std::ceil(((num(hi_25539) - num(lo_25538)) * num(q2_25542))) + 2.0));
(void)(S37_25544 = made(SHAPE(456), {f2934(0.0, W8_25545, H6_25546, q2_25542, lo_25538, paint4_25541), f2934(1.0, W8_25545, H6_25546, q2_25542, lo_25538, paint4_25541), Value((W8_25545 / num(q2_25542))), add(Value(((H6_25546 - 1.0) / num(q2_25542))), lo_25538), Value((H6_25546 / num(q2_25542))), Value(((2.0 * W8_25545) * H6_25546))}));
({ const Value t49772 = G.stats_2532; const Value t49774 = get(t49772, NM(20), SITE(31330)); const double t49775 = (num(t49774) + 1.0); set(t49772, NM(20), Value(t49775), SITE(31331)); t49775; });
(void)({ const Value t49776 = G.kept5_2530; ({ const Value t49777[] = {id_25543, S37_25544}; invoke(t49776, NM(162), SITE(31332), t49777, uint32_t(2)); }); });
(void)(G.sum_2531 = ({ Value t49778 = G.sum_2531; add(t49778, get(S37_25544, NM(160), SITE(31333))); }));
for (Walk t49779(G.kept5_2530); t49779.next();) { const Value t49780 = listOf(t49779.now()); Value k_25551 = element(t49780, 0.0); Value o_25552 = element(t49780, 1.0);
{
if (({ Value t49781 = G.sum_2531; less(t49781, Value(G.LIM_2516), 0); })) {
break;
}
if (equal(o_25552, S37_25544)) {
break;
}
(void)({ const Value t49782 = G.kept5_2530; ({ const Value t49783[] = {k_25551}; invoke(t49782, NM(476), SITE(31334), t49783, uint32_t(1)); }); });
(void)(G.sum_2531 = Value(({ Value t49784 = G.sum_2531; (num(t49784) - num(get(o_25552, NM(160), SITE(31335)))); })));
}
}
return S37_25544;
}
// function 85519
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_25673 = c.fn->held_()[0];  Value B12_25681 = c[0]; 
return ({ const Value t50046 = G.TOWER2_2536; const Value t50047 = element(t50046, get(D9_25673, NM(9), SITE(31529))); ({ const Value t50048[] = {B12_25681, get(D9_25673, NM(30), SITE(31530)), get(D9_25673, NM(167), SITE(31531)), get(D9_25673, NM(1578), SITE(31532))}; call(t50047, t50046, t50048, uint32_t(4)); }); });
}
// robots 86157
Value f3034(Value K_26150, Value Q_26151, double z_26152, Value share6_26153) { Globals& G = *now_; 
if (truthy(get(K_26150, NM(1574), SITE(32215)))) {
return undefined;
}
const Value t51123 = K_26150; needObject(t51123); Value time_26154 = get(t51123, NM(105), SITE(32216)); double v_26155 = 1.9; double G15_26156 = 36.0; const Value t51125 = listOf(({ const Value t51124[] = {K_26150, Value(z_26152), Value(3.0)}; call(G.span3_2576, undefined, t51124, uint32_t(3)); })); Value x02_26157 = element(t51125, 0.0); Value x12_26158 = element(t51125, 1.0); double off3_26159 = (v_26155 * num(time_26154));
{ double i_26160 = (std::floor(((num(x02_26157) - off3_26159) / G15_26156)) - 1.0);
for (; ({ double t51127 = i_26160; (t51127 <= std::ceil(((num(x12_26158) - off3_26159) / G15_26156))); }); (i_26160 = (i_26160 + 1.0))) {
{
if (less(({ const Value t51128[] = {get(Q_26151, NM(86), SITE(32217)), Value(7390.0), Value(i_26160)}; call(G.hash_29, undefined, t51128, uint32_t(3)); }), share6_26153, 1)) {
continue;
}
double X_26161 = ((i_26160 * G15_26156) + off3_26159);
if ((less(Value(X_26161), add(({ const Value t51129 = Q_26151; ({ const Value t51130[] = {Value(z_26152)}; invoke(t51129, NM(75), SITE(32218), t51130, uint32_t(1)); }); }), Value(10.0)), 0) || (X_26161 > (num(({ const Value t51131 = Q_26151; ({ const Value t51132[] = {Value(z_26152)}; invoke(t51131, NM(76), SITE(32219), t51132, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t51133 = K_26150; ({ const Value t51134[] = {made(SHAPE(473), {TX(2120), Value(double(i32(i_26160) & i32(7.0))), Value(X_26161), Value(1.0), Value(v_26155), Value(1.24), ({ Value t51135 = listed({TX(2121), TX(1312), TX(1318)}); element(t51135, Jmod(std::fabs(i_26160), 3.0)); }), Value(X_26161), Value(0.0)}), Value(z_26152), Value(function(w3035, "", 1, {K_26150}, 2))}; invoke(t51133, NM(1454), SITE(32220), t51134, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 86210
Value w3039(const Call& c) { (void)c;   const Value U2_26177 = c.fn->held_()[0]; const Value out8_26179 = c.fn->held_()[1]; const Value K_26175 = c.fn->held_()[2]; const Value Q_26176 = c.fn->held_()[3];  Value i_26180 = c[0]; Value r_26181 = c[1]; 
double X_26182 = (num(add(i_26180, Value(0.5))) * 26.0);
if (!truthy(({ const Value t51205 = U2_26177; ({ const Value t51206[] = {Value(X_26182), Value(56.0), Value(16.0)}; invoke(t51205, NM(1106), SITE(32258), t51206, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t51207[] = {Value(0.0)}; call(r_26181, undefined, t51207, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t51208 = out8_26179; ({ const Value t51209[] = {listed({Value(56.0), Value(function(w3040, "", 0, {U2_26177, Value(X_26182), r_26181}, 2))})}; invoke(t51208, NM(5), SITE(32259), t51209, uint32_t(1)); }); });
} else {
if (less(({ const Value t51210[] = {Value(0.0)}; call(r_26181, undefined, t51210, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t51211 = out8_26179; ({ const Value t51212[] = {listed({Value(55.0), Value(function(w3041, "", 0, {r_26181, K_26175, Q_26176, U2_26177, Value(X_26182), i_26180}, 2))})}; invoke(t51211, NM(5), SITE(32260), t51212, uint32_t(1)); }); });
} else {
(void)({ const Value t51213 = out8_26179; ({ const Value t51214[] = {listed({Value(55.0), Value(function(w3042, "", 0, {K_26175, Q_26176, U2_26177, Value(X_26182), i_26180}, 2))})}; invoke(t51213, NM(5), SITE(32261), t51214, uint32_t(1)); }); });
}
}
return undefined;
}
// function 86213
Value w3040(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_26177 = c.fn->held_()[0]; const double X_26182 = num(c.fn->held_()[1]); const Value r_26181 = c.fn->held_()[2];   
return ({ const Value t51215 = U2_26177; ({ const Value t51216[] = {TX(2122), Value(X_26182), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t51217[] = {Value(1.0)}; call(r_26181, undefined, t51217, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2536, NM(1597), SITE(32262))}; invoke(t51215, NM(916), SITE(32263), t51216, uint32_t(7)); }); });
}
// r 86571
Value f3075(double n3_26429, Value Q_26413, Value z_26414, Box* i_26420) { Globals& G = *now_; 
return ({ const Value t51874[] = {get(Q_26413, NM(86), SITE(32602)), Value((7620.0 + n3_26429)), Value(double(i32(num(z_26414)) | i32(0.0))), i_26420->v}; call(G.hash_29, undefined, t51874, uint32_t(4)); });
}
// PY 87127
Value w3136(const Call& c) { (void)c;     Value h4_26833 = c[0]; 
return Value((-num(h4_26833)));
}
// edgeOf2 88192
Value f3200(Value K_27383, Value q2_27384, Value S37_27385, double k_27386) { Globals& G = *now_; 
Value X_27387 = element(get(q2_27384, NM(1564), SITE(33929)), k_27386); Value o_27388 = element(get(S37_27385, NM(94), SITE(33930)), k_27386); double m3_27389 = ({ Value t53999 = get(K_27383, NM(166), SITE(33931)); (num(t53999) / num(({ Value t53998 = G.Z0_2642; add(t53998, get(K_27383, NM(257), SITE(33932))); }))); }); const Value t54001 = ({ const Value t54000[] = {K_27383, X_27387}; call(G.quadOf_2670, undefined, t54000, uint32_t(2)); }); needObject(t54001); Value p_27390 = get(t54001, NM(584), SITE(33933)); Value P14_27391 = ({ Arr* t54002 = array(4); t54002->push(K_27383); spread(t54002, ({ const Value t54003[] = {G.Z0_2642, Value(0.0)}; call(p_27390, undefined, t54003, uint32_t(2)); })); t54002->push(Value(m3_27389)); t54002->push(({ const Value t54004 = K_27383; ({ const Value t54005[] = {G.BLACK17_2647, Value(0.7)}; invoke(t54004, NM(198), SITE(33934), t54005, uint32_t(2)); }); })); const Value t54002r = call(G.pen5_2078, undefined, t54002->a, uint32_t(t54002->n)); keep(t54002); t54002r; }); double up6_27392 = (G.HALF3_2645 * num(o_27388));
(void)({ const double t54006 = 0.9; set(get(K_27383, NM(110), SITE(33935)), NM(144), Value(t54006), SITE(33936)); t54006; });
if (((G.HALF3_2645 - up6_27392) > 0.03)) {
(void)f3186(K_27383, P14_27391, 0.0, (G.HALF3_2645 - up6_27392), 1.0);
}
if (({ double t54007 = (G.HALF3_2645 + up6_27392); (t54007 < G.H3_2644); })) {
(void)({ double t54009 = (G.HALF3_2645 + up6_27392); f3186(K_27383, P14_27391, t54009, ({ double t54008 = G.H3_2644; Jmin(t54008, (G.GATE_2476 + up6_27392)); }), (-1.0)); });
}
return undefined;
}
// strip4 92140
Value f3403(Value za_28886, Value ha_28887, Value zb_28888, Value hb_28889, Value col_28890, Value c2_28840, Value l_28868, Value PX_28845, Value PY_28846, Value world_28844) { 
(void)({ const Value t57421 = c2_28840; invoke(t57421, NM(141), SITE(35866), nullptr, uint32_t(0)); });
(void)({ const Value t57422 = l_28868; ({ const Value t57423[] = {Value(function(w3404, "", 2, {c2_28840, PX_28845, za_28886, ha_28887, PY_28846, world_28844}, 2))}; invoke(t57422, NM(12), SITE(35867), t57423, uint32_t(1)); }); });
{ double i_28893 = (num(lengthOf(l_28868, SITE(35868))) - 1.0);
for (; (i_28893 >= 0.0); (i_28893 = (i_28893 - 1.0))) {
(void)({ const Value t57425 = c2_28840; ({ const Value t57426[] = {({ const Value t57427[] = {element(l_28868, i_28893), ({ const Value t57428[] = {element(l_28868, i_28893)}; call(zb_28888, undefined, t57428, uint32_t(1)); })}; call(PX_28845, undefined, t57427, uint32_t(2)); }), ({ Value t57431 = element(l_28868, i_28893); Value t57432 = ({ const Value t57429[] = {element(l_28868, i_28893)}; call(zb_28888, undefined, t57429, uint32_t(1)); }); f3400(t57431, t57432, ({ const Value t57430[] = {element(l_28868, i_28893)}; call(hb_28889, undefined, t57430, uint32_t(1)); }), PY_28846, world_28844); })}; invoke(t57425, NM(147), SITE(35869), t57426, uint32_t(2)); }); });
} }
(void)({ const Value t57433 = c2_28840; invoke(t57433, NM(146), SITE(35870), nullptr, uint32_t(0)); });
(void)({ const Value t57434 = col_28890; set(c2_28840, NM(49), t57434, SITE(35871)); t57434; });
(void)({ const Value t57435 = c2_28840; invoke(t57435, NM(143), SITE(35872), nullptr, uint32_t(0)); });
return undefined;
}
// plaza 93062
Value f3481(Value K_29440, Value i_29441, Value T4_29442) { Globals& G = *now_; 
Value P14_29443 = ({ const Value t58853[] = {K_29440, T4_29442}; call(G.at6_2906, undefined, t58853, uint32_t(2)); }); Value f3_29444 = ({ const Value t58854[] = {K_29440}; call(G.near6_2075, undefined, t58854, uint32_t(1)); }); const Value t58855 = K_29440; needObject(t58855); Value L2_29445 = get(t58855, NM(154), SITE(36573)); Value s2_29446 = get(i_29441, NM(86), SITE(36574));
(void)({ const Value t58856 = P14_29443; ({ const Value t58857[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t58858[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_29444, undefined, t58858, uint32_t(1)); })}; invoke(t58856, NM(212), SITE(36575), t58857, uint32_t(5)); }); });
(void)({ const Value t58859 = P14_29443; ({ const Value t58860[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t58861 = K_29440; ({ const Value t58862[] = {({ const Value t58863 = K_29440; ({ const Value t58864[] = {({ const Value t58865 = K_29440; ({ const Value t58866[] = {({ const Value t58867 = L2_29445; ({ const Value t58868[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t58867, NM(237), SITE(36576), t58868, uint32_t(1)); }); }), get(L2_29445, NM(246), SITE(36577)), Value(0.35)}; invoke(t58865, NM(199), SITE(36578), t58866, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t58869[] = {K_29440}; call(G.eve3_2801, undefined, t58869, uint32_t(1)); }))))}; invoke(t58863, NM(199), SITE(36579), t58864, uint32_t(3)); }); })}; invoke(t58861, NM(198), SITE(36580), t58862, uint32_t(1)); }); })}; invoke(t58859, NM(212), SITE(36581), t58860, uint32_t(5)); }); });
(void)({ const Value t58870 = P14_29443; ({ const Value t58871[] = {({ const Value t58872 = global(NM(136), SITE(36582)); ({ const Value t58873[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w3482, "", 2, {}, 2))}; invoke(t58872, NM(80), SITE(36583), t58873, uint32_t(2)); }); }), ({ const Value t58874[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_29444, undefined, t58874, uint32_t(1)); }), Value(1.2)}; invoke(t58870, NM(213), SITE(36584), t58871, uint32_t(3)); }); });
(void)({ const Value t58875 = P14_29443; ({ const Value t58876[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t58877[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_29444, undefined, t58877, uint32_t(1)); })}; invoke(t58875, NM(212), SITE(36585), t58876, uint32_t(5)); }); });
(void)({ const Value t58878 = P14_29443; ({ const Value t58879[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t58880 = K_29440; ({ const Value t58881[] = {({ const Value t58882 = K_29440; ({ const Value t58883[] = {({ const Value t58884 = L2_29445; ({ const Value t58885[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t58884, NM(237), SITE(36586), t58885, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t58886[] = {K_29440}; call(G.eve3_2801, undefined, t58886, uint32_t(1)); })))))}; invoke(t58882, NM(199), SITE(36587), t58883, uint32_t(3)); }); })}; invoke(t58880, NM(198), SITE(36588), t58881, uint32_t(1)); }); })}; invoke(t58878, NM(212), SITE(36589), t58879, uint32_t(5)); }); });
const Value t58887 = K_29440; needObject(t58887); Value c2_29447 = get(t58887, NM(110), SITE(36590));
(void)({ const double t58888 = Jmax(2.0, (0.55 * num(get(P14_29443, NM(200), SITE(36591))))); set(c2_29447, NM(144), Value(t58888), SITE(36592)); t58888; });
(void)({ const Value t58890 = ({ const Value t58889[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_29444, undefined, t58889, uint32_t(1)); }); set(c2_29447, NM(140), t58890, SITE(36593)); t58890; });
(void)({ const Value t58891 = c2_29447; invoke(t58891, NM(141), SITE(36594), nullptr, uint32_t(0)); });
(void)({ const Value t58892 = c2_29447; ({ const Value t58893[] = {({ const Value t58894 = P14_29443; ({ const Value t58895[] = {Value((-9.6))}; invoke(t58894, NM(90), SITE(36595), t58895, uint32_t(1)); }); }), ({ const Value t58896 = P14_29443; ({ const Value t58897[] = {Value(2.9)}; invoke(t58896, NM(207), SITE(36596), t58897, uint32_t(1)); }); }), Value((2.3 * num(get(P14_29443, NM(200), SITE(36597))))), Value((2.4 * num(get(P14_29443, NM(200), SITE(36598))))), Value(0.5), Value(0.0), Value(G.TAU52_2780)}; invoke(t58892, NM(142), SITE(36599), t58893, uint32_t(7)); }); });
(void)({ const Value t58898 = c2_29447; invoke(t58898, NM(145), SITE(36600), nullptr, uint32_t(0)); });
(void)({ const double t58899 = 0.9; set(c2_29447, NM(144), Value(t58899), SITE(36601)); t58899; });
(void)({ const Value t58900[] = {K_29440, P14_29443, listed({listed({Value((-19.5)), Value(8.0), TX(2244)}), listed({Value(9.6), Value(7.0), TX(2244)}), listed({Value(14.4), Value(8.4), TX(2244)}), listed({Value(19.6), Value(7.4), TX(2230)})}), s2_29446}; call(G.trees_2911, undefined, t58900, uint32_t(4)); });
for (Walk t58901(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t58901.next();) { Value a2_29451 = t58901.now();
(void)({ const Value t58902 = P14_29443; ({ const Value t58903[] = {Value((num(a2_29451) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t58904[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_29444, undefined, t58904, uint32_t(1)); })}; invoke(t58902, NM(212), SITE(36602), t58903, uint32_t(5)); }); });
}
Value t_29448 = ({ const Value t58905[] = {K_29440}; call(G.hourOf_2790, undefined, t58905, uint32_t(1)); });
if ((less(t_29448, Value(7.0), 1) && less(t_29448, Value(21.0), 0))) {
(void)({ const Value t58906[] = {K_29440, add(get(i_29441, NM(64), SITE(36603)), Value(4.0)), Value((num(get(i_29441, NM(88), SITE(36604))) - 0.6)), Value((4.0 + ((less(t_29448, Value(11.5), 1) && less(t_29448, Value(13.5), 0)) ? 4.0 : 0.0))), s2_29446, Value(26.0), made(SHAPE(549), {TX(2287)})}; call(G.crowd_2908, undefined, t58906, uint32_t(7)); });
}
return undefined;
}
Value w3481(const Call& c) { (void)c;  return Value(f3481(c[0], c[1], c[2])); }
// bounds 97439
Value f3572(Value c2_30159, double W8_30160, double H6_30161) { 
Value d_30162 = ({ const Value t60734[] = {get(get(({ const Value t60735 = c2_30159; ({ const Value t60736[] = {Value(0.0), Value(0.0), Value(W8_30160), Value(H6_30161)}; invoke(t60735, NM(1021), SITE(37530), t60736, uint32_t(4)); }); }), NM(607), SITE(37531)), NM(1643), SITE(37532))}; construct(global(NM(1644), SITE(37533)), t60734, uint32_t(1)); });
double x02_30163 = W8_30160; double x12_30164 = (-1.0); double y02_30165 = H6_30161; double y12_30166 = (-1.0);
{ double y_30167 = 0.0;
for (; (y_30167 < H6_30161); (y_30167 = (y_30167 + 1.0))) {
{ double x_30168 = 0.0; double i_30169 = (y_30167 * W8_30160);
for (; (x_30168 < W8_30160); (x_30168 = (x_30168 + 1.0)), (i_30169 = (i_30169 + 1.0))) {
if ((double(u32(num(element(d_30162, i_30169))) >> (u32(24.0) & 31)) > 24.0)) {
{
if (({ double t60739 = x_30168; (t60739 < x02_30163); })) {
(void)(x02_30163 = x_30168);
}
if (({ double t60740 = x_30168; (t60740 > x12_30164); })) {
(void)(x12_30164 = x_30168);
}
if (({ double t60741 = y_30167; (t60741 < y02_30165); })) {
(void)(y02_30165 = y_30167);
}
if (({ double t60742 = y_30167; (t60742 > y12_30166); })) {
(void)(y12_30166 = y_30167);
}
}
}
} }
} }
return ((x12_30164 < 0.0) ? null : listed({Value(x02_30163), Value(y02_30165), Value(x12_30164), Value(y12_30166)}));
}
// function 97614
Value w3592(const Call& c) { (void)c;   const Value kind3_30305 = c.fn->held_()[0];  Value q2_30321 = c[0]; 
return ({ const Value t60958 = element(q2_30321, kind3_30305); truthy(t60958) ? t60958 : Value(0.0); });
}
// function 98419
Value w3641(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_30633 = c.fn->held_()[0]; const Value at14_30639 = c.fn->held_()[1]; const Value wall4_30638 = c.fn->held_()[2]; const double l_30644 = num(c.fn->held_()[3]); const Value r_30645 = c.fn->held_()[4]; const double am_30650 = num(c.fn->held_()[5]); const double side__30652 = num(c.fn->held_()[6]); const double SPRING_30651 = num(c.fn->held_()[7]); const double sd_30637 = num(c.fn->held_()[8]); const Value L2_30627 = c.fn->held_()[9];  const Value t61514 = listOf(c[0]); Value y02_30679 = element(t61514, 0.0); Value y12_30680 = element(t61514, 1.0); Value i_30681 = c[1]; 

if (less(y02_30679, Value((5.7 + (num(get(B12_30633, NM(1651), SITE(37904))) * 0.5))), 3)) {
{
(void)f3642(l_30644, r_30645, 0.0, B12_30633, i_30681, at14_30639, y02_30679, y12_30680, wall4_30638, sd_30637, L2_30627);
return undefined;
}
}
(void)f3642(l_30644, Value((am_30650 - side__30652)), 0.0, B12_30633, i_30681, at14_30639, y02_30679, y12_30680, wall4_30638, sd_30637, L2_30627);
(void)f3642((am_30650 + side__30652), r_30645, 40.0, B12_30633, i_30681, at14_30639, y02_30679, y12_30680, wall4_30638, sd_30637, L2_30627);
if (less(y12_30680, Value(SPRING_30651), 2)) {
return undefined;
}
double m4_30683 = Jmax(12.0, (Jround((((2.0 * side__30652) / num(get(B12_30633, NM(870), SITE(37905)))) / 2.0)) * 2.0));
{ double k_30694 = 0.0;
for (; (k_30694 < m4_30683); (k_30694 = (k_30694 + 1.0))) {
{
Value a2_30695 = f3643(k_30694, m4_30683, am_30650, side__30652, SPRING_30651, B12_30633); Value b_30696 = f3643((k_30694 + 1.0), m4_30683, am_30650, side__30652, SPRING_30651, B12_30633); Value ya_30697 = ({ const Value t61516[] = {element(a2_30695, 1.0), y02_30679, y12_30680}; call(G.clamp_25, undefined, t61516, uint32_t(3)); }); Value yb_30698 = ({ const Value t61517[] = {element(b_30696, 1.0), y02_30679, y12_30680}; call(G.clamp_25, undefined, t61517, uint32_t(3)); });
if ((Jmin(num(ya_30697), num(yb_30698)) >= (num(y12_30680) - 0.001))) {
continue;
}
(void)({ Value t61524 = ({ const Value t61518[] = {element(a2_30695, 0.0), ya_30697}; call(at14_30639, undefined, t61518, uint32_t(2)); }); Value t61525 = ({ const Value t61519[] = {element(b_30696, 0.0), yb_30698}; call(at14_30639, undefined, t61519, uint32_t(2)); }); Value t61526 = ({ const Value t61520[] = {element(b_30696, 0.0), y12_30680}; call(at14_30639, undefined, t61520, uint32_t(2)); }); Value t61527 = ({ const Value t61521[] = {element(a2_30695, 0.0), y12_30680}; call(at14_30639, undefined, t61521, uint32_t(2)); }); f3639(t61524, t61525, t61526, t61527, ({ double t61523 = (60.0 + double(i32(({ double t61522 = k_30694; (t61522 + double(i32(num(i_30681)) & i32(1.0))); })) >> (u32(((m4_30683 > 12.0) ? 0.0 : 1.0)) & 31))); f3638(wall4_30638, i_30681, t61523, (num(add(y02_30679, y12_30680)) / 2.0), B12_30633, sd_30637); }), L2_30627); });
}
} }
return undefined;
}
// roof4 102236
Value w3802(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_31759 = c.fn->held_()[0]; const Value c1_31760 = c.fn->held_()[1]; const Value s2_31775 = c.fn->held_()[2]; Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_31786 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_31756 = c.fn->held_()[6]; Box* over21_31793 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_31758 = c.fn->held_()[8]; Box* ex_31782 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_31783 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_31765 = c.fn->held_()[11]; const Value V3_31757 = c.fn->held_()[12]; Box* at14_31781 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_31753 = c.fn->held_()[14];  Value r4_31796 = c[0]; Value wall4_31797 = c[1]; 
if (equal(get(r4_31796, NM(9), SITE(39434)), TX(1838))) {
return undefined;
}
Value rp_31798 = (({ Value t63662 = get(r4_31796, NM(513), SITE(39437)); !equal(t63662, ({ 0.0; undefined; })); }) ? get(r4_31796, NM(584), SITE(39435)) : f3797(get(r4_31796, NM(584), SITE(39436)), cut3_31758, c0_31759, c1_31760));
if (!truthy(rp_31798)) {
return undefined;
}
double X02_31799 = Jmax(num(get(r4_31796, NM(304), SITE(39438))), num(c0_31759)); double X12_31800 = Jmin(num(get(r4_31796, NM(610), SITE(39439))), num(c1_31760)); bool hill2_31801 = ({ Value t63663 = get(r4_31796, NM(513), SITE(39440)); !equal(t63663, ({ 0.0; undefined; })); }); Value o_31802 = (hill2_31801 ? Value(0.0) : ({ const Value t63664[] = {Value((({ Value t63665 = get(r4_31796, NM(30), SITE(39441)); (num(t63665) - num(get(s2_31775, NM(30), SITE(39442)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp_25, undefined, t63664, uint32_t(3)); })); Value rise_31803 = get(r4_31796, NM(167), SITE(39443)); Value back4_31804 = ({ const Value t63667 = get(r4_31796, NM(513), SITE(39444)); !t63667.none() ? t63667 : Value(({ Value t63666 = add(Value((num(D9_31788->v) / 2.0)), o_31802); Jmin(num(t63666), ((1.2 * num(get(r4_31796, NM(167), SITE(39445)))) + 0.3)); })); }); Value rear2_31805 = (hill2_31801 ? back4_31804 : Value((num(add(D9_31788->v, Value((2.0 * num(o_31802))))) - num(back4_31804)))); Value bf_31806 = Value(function(w3803, "bf", 1, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), o_31802, r4_31796, rise_31803, back4_31804}, 2)); Value bb_31807 = Value(function(w3804, "bb", 1, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), o_31802, r4_31796, rise_31803, rear2_31805}, 2)); double g_31808 = Jhypot(num(rise_31803), num(back4_31804)); Value rc2_31809 = (hill2_31801 ? col_31786->v : ({ const Value t63672 = f3833(get(r4_31796, NM(110), SITE(39446)), tone3_31756); truthy(t63672) ? t63672 : ({ const Value t63668 = tone3_31756; ({ const Value t63669[] = {Value((num(({ Value t63670 = get(r4_31796, NM(304), SITE(39447)); add(t63670, get(r4_31796, NM(610), SITE(39448))); })) / 2.0)), ({ Value t63671 = get(r4_31796, NM(611), SITE(39449)); add(t63671, Value((0.3 * num(get(r4_31796, NM(167), SITE(39450)))))); })}; invoke(t63668, NM(899), SITE(39451), t63669, uint32_t(2)); }); }); })); Value C4_31810 = ({ const Value t63673 = get(tone3_31756, NM(209), SITE(39452)); truthy(t63673) ? t63673 : rc2_31809; }); Value uv_31811 = Value(function(w3805, "uv", 2, {r4_31796, Value(g_31808), rise_31803}, 2));
(void)({ const double t63674 = 0.0; set(over21_31793->v, NM(7), Value(t63674), SITE(39453)); t63674; });
(void)({ const double t63675 = 0.0; set(over21_31793->v, NM(838), Value(t63675), SITE(39454)); t63675; });
(void)f3836(rp_31798, bf_31806, ({ double t63676 = (num(back4_31804) / g_31808); f3831(Value(0.0), t63676, ((-num(rise_31803)) / g_31808), ex_31782, eb_31783); }), rc2_31809, U2_31765, over21_31793, f3_31753, s2_31775, V3_31757, at14_31781);
for (Walk t63677(({ const Value t63678[] = {rp_31798}; call(G.pieces2_3230, undefined, t63678, uint32_t(1)); })); t63677.next();) { Value q2_31819 = t63677.now();
(void)({ Value t63682 = ({ const Value t63679 = q2_31819; ({ const Value t63680[] = {Value(function(w3806, "", 1, {bb_31807, Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), o_31802, r4_31796, rise_31803, rear2_31805}, 2))}; invoke(t63679, NM(41), SITE(39455), t63680, uint32_t(1)); }); }); double t63683 = G.ROOF5_3236; f3834(t63682, t63683, C4_31810, ({ double t63681 = (num(back4_31804) / g_31808); f3831(Value(0.0), t63681, (num(rise_31803) / g_31808), ex_31782, eb_31783); }), uv_31811, undefined, V3_31757, at14_31781); });
}
Value tp_31812 = ({ const Value t63684[] = {get(r4_31796, NM(584), SITE(39456)), Value((num(get(r4_31796, NM(612), SITE(39457))) - 0.02))}; call(G.span5_3213, undefined, t63684, uint32_t(2)); });
if (truthy(({ const bool t63685 = (hill2_31801 && less(back4_31804, Value(((num(D9_31788->v) / 2.0) - 0.1)), 0)); !t63685 ? Value(t63685) : tp_31812; }))) {
(void)({ Value t63688 = listed({listed({element(tp_31812, 0.0), get(r4_31796, NM(612), SITE(39458)), add(B12_31787->v, back4_31804)}), listed({element(tp_31812, 1.0), get(r4_31796, NM(612), SITE(39459)), add(B12_31787->v, back4_31804)}), listed({element(tp_31812, 1.0), get(r4_31796, NM(612), SITE(39460)), Value((num(add(B12_31787->v, D9_31788->v)) - num(back4_31804)))}), listed({element(tp_31812, 0.0), get(r4_31796, NM(612), SITE(39461)), Value((num(add(B12_31787->v, D9_31788->v)) - num(back4_31804)))})}); double t63689 = G.PLAIN4_3237; Value t63690 = ({ const Value t63687 = get(tone3_31756, NM(209), SITE(39462)); truthy(t63687) ? t63687 : ({ const Value t63686[] = {col_31786->v, Value(1.05)}; call(G.dark3_3240, undefined, t63686, uint32_t(2)); }); }); f3834(t63688, t63689, t63690, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_31757, at14_31781); });
}
if (!hill2_31801) {
(void)({ Value t63692 = listed({listed({Value(X02_31799), get(r4_31796, NM(611), SITE(39463)), Value((num(B12_31787->v) - num(o_31802)))}), listed({Value(X12_31800), get(r4_31796, NM(611), SITE(39464)), Value((num(B12_31787->v) - num(o_31802)))}), listed({Value(X12_31800), get(r4_31796, NM(611), SITE(39465)), add(add(B12_31787->v, D9_31788->v), o_31802)}), listed({Value(X02_31799), get(r4_31796, NM(611), SITE(39466)), add(add(B12_31787->v, D9_31788->v), o_31802)})}); double t63693 = G.PLAIN4_3237; Value t63694 = ({ const Value t63691[] = {col_31786->v, Value(0.42)}; call(G.dark3_3240, undefined, t63691, uint32_t(2)); }); f3834(t63692, t63693, t63694, f3831(Value(0.0), (-1.0), 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
Value ys_31813 = ({ const Value t63701 = ({ const Value t63699 = ({ Arr* t63695 = array(1); spread(t63695, ({ const Value t63696[] = {({ const Value t63697 = get(r4_31796, NM(584), SITE(39467)); ({ const Value t63698[] = {Value(function(w3807, "", 1, {}, 2))}; invoke(t63697, NM(41), SITE(39468), t63698, uint32_t(1)); }); })}; construct(global(NM(433), SITE(39469)), t63696, uint32_t(1)); })); Value{t63695}; }); ({ const Value t63700[] = {Value(function(w3808, "", 2, {}, 2))}; invoke(t63699, NM(21), SITE(39470), t63700, uint32_t(1)); }); }); ({ const Value t63702[] = {Value(function(w3809, "", 3, {}, 2))}; invoke(t63701, NM(4), SITE(39471), t63702, uint32_t(1)); }); });
if (less(lengthOf(ys_31813, SITE(39472)), Value(2.0), 0)) {
return undefined;
}
Value lv_31814 = ({ const Value t63703 = ys_31813; ({ const Value t63704[] = {Value(function(w3810, "", 2, {r4_31796, ys_31813}, 2))}; invoke(t63703, NM(41), SITE(39473), t63704, uint32_t(1)); }); });
for (Walk t63705(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t63705.next();) { const Value t63706 = listOf(t63705.now()); Value i_31829 = element(t63706, 0.0); Value sx_31830 = element(t63706, 1.0);
{
if ((truthy(i_31829) ? less(get(r4_31796, NM(610), SITE(39474)), c1_31760, 1) : less(get(r4_31796, NM(304), SITE(39475)), c0_31759, 0))) {
continue;
}
Value inset2_31831 = (truthy(i_31829) ? get(r4_31796, NM(1673), SITE(39476)) : get(r4_31796, NM(180), SITE(39477))); bool hip_31832 = (hill2_31801 || less(inset2_31831, Value((0.34 * num(rise_31803))), 1));
{ double k_31833 = 0.0;
for (; ({ double t63708 = (k_31833 + 1.0); less(Value(t63708), lengthOf(lv_31814, SITE(39478)), 0); }); (k_31833 = (k_31833 + 1.0))) {
{
const Value t63709 = listOf(element(lv_31814, k_31833)); Value ya_31834 = element(t63709, 0.0); Value a2_31835 = element(t63709, 1.0); const Value t63710 = listOf(element(lv_31814, (k_31833 + 1.0))); Value yb_31836 = element(t63710, 0.0); Value b_31837 = element(t63710, 1.0); Value q2_31838 = listed({listed({element(a2_31835, i_31829), ya_31834, Value(f3803(ya_31834, B12_31787, o_31802, r4_31796, rise_31803, back4_31804))}), listed({element(a2_31835, i_31829), ya_31834, Value(f3804(ya_31834, B12_31787, D9_31788, o_31802, r4_31796, rise_31803, rear2_31805))}), listed({element(b_31837, i_31829), yb_31836, Value(f3804(yb_31836, B12_31787, D9_31788, o_31802, r4_31796, rise_31803, rear2_31805))}), listed({element(b_31837, i_31829), yb_31836, Value(f3803(yb_31836, B12_31787, o_31802, r4_31796, rise_31803, back4_31804))})});
if (hip_31832) {
{
double h4_31839 = (num(yb_31836) - num(ya_31834)); double d_31840 = (num(sx_31830) * ({ Value t63711 = element(a2_31835, i_31829); (num(t63711) - num(element(b_31837, i_31829))); })); double e_31841 = ({ const double t63712 = Jhypot(h4_31839, d_31840); truthy(t63712) ? t63712 : 1.0; });
(void)({ double t63713 = G.ROOF5_3236; Value t63714 = f3831(Value(((num(sx_31830) * h4_31839) / e_31841)), (d_31840 / e_31841), 0.0, ex_31782, eb_31783); f3834(q2_31838, t63713, C4_31810, t63714, Value(function(w3811, "", 3, {r4_31796, Value(g_31808), rise_31803}, 2)), undefined, V3_31757, at14_31781); });
}
} else {
for (Walk t63715(listed({bf_31806, bb_31807})); t63715.next();) { Value t_31845 = t63715.now();
(void)({ Value t63721 = listed({listed({element(a2_31835, i_31829), Value((num(ya_31834) - 0.24)), ({ const Value t63716[] = {ya_31834}; call(t_31845, undefined, t63716, uint32_t(1)); })}), listed({element(a2_31835, i_31829), ya_31834, ({ const Value t63717[] = {ya_31834}; call(t_31845, undefined, t63717, uint32_t(1)); })}), listed({element(b_31837, i_31829), yb_31836, ({ const Value t63718[] = {yb_31836}; call(t_31845, undefined, t63718, uint32_t(1)); })}), listed({element(b_31837, i_31829), Value((num(yb_31836) - 0.24)), ({ const Value t63719[] = {yb_31836}; call(t_31845, undefined, t63719, uint32_t(1)); })})}); double t63722 = G.PLAIN4_3237; Value t63723 = ({ const Value t63720[] = {rc2_31809, Value(0.78)}; call(G.dark3_3240, undefined, t63720, uint32_t(2)); }); f3834(t63721, t63722, t63723, f3831(sx_31830, 0.0, 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
}
} }
if (!hip_31832) {
{
Value x_31846 = element(({ const Value t63725 = ({ const Value t63724[] = {get(s2_31775, NM(584), SITE(39479)), Value((num(get(s2_31775, NM(612), SITE(39480))) - 0.06))}; call(G.span5_3213, undefined, t63724, uint32_t(2)); }); truthy(t63725) ? t63725 : listed({get(s2_31775, NM(304), SITE(39481)), get(s2_31775, NM(610), SITE(39482))}); }), i_31829); double e_31847 = ({ Value t63726 = get(r4_31796, NM(611), SITE(39483)); Jmin(num(t63726), num(get(s2_31775, NM(612), SITE(39484)))); });
(void)({ const Value t63727[] = {listed({listed({x_31846, Value(e_31847), B12_31787->v}), listed({x_31846, Value(e_31847), add(B12_31787->v, D9_31788->v)}), listed({x_31846, Value((num(get(r4_31796, NM(612), SITE(39485))) - 0.12)), add(add(Value((num(B12_31787->v) - num(o_31802))), back4_31804), Value(0.01))}), listed({x_31846, Value((num(get(r4_31796, NM(612), SITE(39486))) - 0.12)), Value((num(add(Value((num(B12_31787->v) - num(o_31802))), back4_31804)) - 0.01))})}), x_31846, sx_31830}; call(wall4_31797, undefined, t63727, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 102393
Value w3854(const Call& c) { (void)c;     Value v_32033 = c[0]; 
return element(v_32033, 1.0);
}
// yy 102420
Value f3859(Value v_32075, Value xx_32065, Value t_32052, Value ax0_32059) { Globals& G = *now_; 
return ({ const Value t63907[] = {Value(f3858(xx_32065, true, t_32052)), get(t_32052, NM(612), SITE(39605)), Value(({ double t63909 = (num(v_32075) - num(xx_32065)); (t63909 / ({ const double t63908 = (num(ax0_32059) - num(xx_32065)); truthy(t63908) ? t63908 : 1.0; })); }))}; call(G.mix_26, undefined, t63907, uint32_t(3)); });
}
// function 102430
Value w3860(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_32067 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_32070 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_32078 = c[0]; Value h4_32079 = c[1]; Value b_32080 = c[2]; 
return listed({Value((num(b_32080) - num(B12_31787->v))), Value(({ double t63910 = (num(a2_32078) - num(x_32067->v)); Jhypot(t63910, (num(h4_32079) - num(y_32070->v))); }))});
}
// mould 102692
Value f3894(Value i_32263, Value what_32264) { Globals& G = *now_; 
Value c2_32265 = get(i_32263, NM(1690), SITE(39875)); Value H6_32266 = ({ const Value t64226[] = {what_32264}; call(G.hintOf_3248, undefined, t64226, uint32_t(1)); });
if (truthy(get(H6_32266, NM(618), SITE(39876)))) {
return null;
}
if (!truthy(get(i_32263, NM(361), SITE(39877)))) {
{
Value f3_32267 = ({ const Value t64230 = get(c2_32265, NM(361), SITE(39878)); truthy(t64230) ? t64230 : ({ const Value t64228 = ({ const Value t64227[] = {what_32264}; call(G.read3_3247, undefined, t64227, uint32_t(1)); }); ({ const Value t64229[] = {c2_32265}; call(t64228, undefined, t64229, uint32_t(1)); }); }); });
if (!truthy(f3_32267)) {
return null;
}
(void)({ const Value t64232 = ({ const Value t64231 = get(i_32263, NM(401), SITE(39879)); !t64231.none() ? t64231 : Value(9.0); }); set(f3_32267, NM(401), t64232, SITE(39880)); t64232; });
(void)({ const Value t64233 = f3_32267; set(i_32263, NM(361), t64233, SITE(39881)); t64233; });
if (truthy(get(c2_32265, NM(361), SITE(39882)))) {
(void)({ const Value t64234[] = {f3_32267, c2_32265}; call(G.recolour_3246, undefined, t64234, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t64235[] = {get(i_32263, NM(361), SITE(39883)), c2_32265}; call(G.recolour_3246, undefined, t64235, uint32_t(2)); });
if (({ Value t64236 = get(i_32263, NM(401), SITE(39884)); less(t64236, get(get(i_32263, NM(361), SITE(39885)), NM(401), SITE(39886)), 1); })) {
{
(void)({ Value t64240 = get(i_32263, NM(361), SITE(39889)); ({ const Value t64239 = ({ Value t64237 = get(c2_32265, NM(1147), SITE(39887)); Value t64238 = get(i_32263, NM(361), SITE(39888)); f3885(t64237, c2_32265, t64238, G.sheet4_3244, H6_32266); }); set(t64240, NM(1390), t64239, SITE(39890)); t64239; }); });
(void)({ Value t64242 = get(i_32263, NM(361), SITE(39892)); ({ const Value t64241 = get(i_32263, NM(401), SITE(39891)); set(t64242, NM(401), t64241, SITE(39893)); t64241; }); });
}
}
}
}
return get(i_32263, NM(361), SITE(39894));
}
// island 102848
Value f3923(Value f3_32438, Value at14_32439, Value t_32440, Value V3_32441) { Globals& G = *now_; 
double n3_32442 = 36.0; double cx_32443 = (num(({ Value t64443 = get(f3_32438, NM(304), SITE(40084)); add(t64443, get(f3_32438, NM(610), SITE(40085))); })) / 2.0); double cb_32444 = (num(({ Value t64444 = get(f3_32438, NM(1679), SITE(40086)); add(t64444, get(f3_32438, NM(1680), SITE(40087))); })) / 2.0); Value soil_32445 = ({ const Value t64445 = get(t_32440, NM(63), SITE(40088)); ({ const Value t64446[] = {Value(function(w3924, "", 2, {t_32440}, 2))}; invoke(t64445, NM(41), SITE(40089), t64446, uint32_t(1)); }); }); Value up6_32446 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_32447 = listed({Value(0.0), Value(0.0)});
Value top2_32449 = f3925(11.0, 0.0, n3_32442, cx_32443, at14_32439, f3_32438, cb_32444); Value foot7_32450 = f3925(14.0, (-1.6), n3_32442, cx_32443, at14_32439, f3_32438, cb_32444); Value m3_32451 = ({ const Value t64447[] = {Value(cx_32443), Value(0.0), Value(cb_32444)}; call(at14_32439, undefined, t64447, uint32_t(3)); });
{ double e_32462 = 0.0;
for (; (e_32462 < n3_32442); (e_32462 = (e_32462 + 1.0))) {
{
double g_32463 = Jmod((e_32462 + 1.0), n3_32442);
for (Walk t64449(listed({m3_32451, element(top2_32449, e_32462), element(top2_32449, g_32463)})); t64449.next();) { Value p_32464 = t64449.now();
(void)({ const Value t64450 = V3_32441; ({ const Value t64451[] = {p_32464, no_32447, get(t_32440, NM(63), SITE(40090)), Value(G.PLAIN4_3237), up6_32446}; invoke(t64450, NM(427), SITE(40091), t64451, uint32_t(5)); }); });
}
for (Walk t64452(listed({element(top2_32449, e_32462), element(foot7_32450, e_32462), element(foot7_32450, g_32463), element(top2_32449, e_32462), element(foot7_32450, g_32463), element(top2_32449, g_32463)})); t64452.next();) { Value p_32465 = t64452.now();
(void)({ const Value t64453 = V3_32441; ({ const Value t64454[] = {p_32465, no_32447, soil_32445, Value(G.PLAIN4_3237), up6_32446}; invoke(t64453, NM(427), SITE(40092), t64454, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 102849
Value w3924(const Call& c) { (void)c;   const Value t_32440 = c.fn->held_()[0];  Value v_32452 = c[0]; Value k_32453 = c[1]; 
return Value(({ double t64455 = (num(v_32452) * 0.55); (t64455 + (num(element(get(t_32440, NM(870), SITE(40093)), k_32453)) * 0.25)); }));
}
// function 103254
Value w3946(const Call& c) { (void)c;     Value a2_32610 = c[0]; Value b_32611 = c[1]; 
return Value(({ Value t64823 = element(b_32611, 0.0); (num(t64823) - num(element(a2_32610, 0.0))); }));
}
// near13 104113
double f4031(Value p_33168, Value hh_33162, double H6_33146, Value a0_33158, Value b0_33159) { Globals& G = *now_; 
return ({ double t65705 = ((-num(get(p_33168, NM(1646), SITE(40863)))) - 1.6); (t65705 - (5.5 * (1.0 - num(({ const Value t65704[] = {Value(f4030(get(p_33168, NM(64), SITE(40864)), H6_33146, a0_33158, b0_33159)), Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t65704, uint32_t(3)); }))))); });
}
Value w4031(const Call& c) { (void)c; const Value hh_33162 = c.fn->held_()[0]; const double H6_33146 = num(c.fn->held_()[1]); const Value a0_33158 = c.fn->held_()[2]; const Value b0_33159 = c.fn->held_()[3]; return Value(f4031(c[0], hh_33162, H6_33146, a0_33158, b0_33159)); }
// r 104296
Value f4077(double e_33425, Value sd_33302, Value n3_33419, double j_33421) { Globals& G = *now_; 
return ({ const Value t66005[] = {sd_33302, Value(((1700.0 + e_33425) + (num(n3_33419) * 11.0))), Value(j_33421)}; call(G.hash_29, undefined, t66005, uint32_t(3)); });
}
// function 106490
Value w4119(const Call& c) { (void)c;     Value l2_33660 = c[0]; 
return ({ const Value t66338 = l2_33660; ({ const Value t66339[] = {Value(function(w4120, "", 1, {}, 2))}; invoke(t66338, NM(41), SITE(41216), t66339, uint32_t(1)); }); });
}
// function 106651
Value w4156(const Call& c) { (void)c;     Value v_33813 = c[0]; 
return ({ const Value t66465 = v_33813; ({ const Value t66466[] = {Value(1.0)}; invoke(t66465, NM(157), SITE(41314), t66466, uint32_t(1)); }); });
}
// roofglass 112314
Value f4363(Value P14_34927) { Globals& G = *now_; 
Value d_34928 = TX(2485);
(void)({ const Value t68778 = P14_34927; ({ const Value t68779[] = {d_34928, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t68778, NM(166), SITE(42384), t68779, uint32_t(2)); }); });
(void)({ const Value t68780 = P14_34927; ({ const Value t68781[] = {d_34928, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t68780, NM(201), SITE(42385), t68781, uint32_t(4)); }); });
for (Walk t68782(listed({Value(0.0), Value(40.0), Value(80.0)})); t68782.next();) { Value x_34929 = t68782.now();
(void)({ const Value t68783 = P14_34927; ({ const Value t68784[] = {glue({TX(1625), Value((num(x_34929) * 1.2)), TX(2486), ({ const Value t68785[] = {Value((num(x_34929) * 0.95))}; call(G.N4_3410, undefined, t68785, uint32_t(1)); }), TX(2487)}), Value(2.4), TX(1345), Value(1.0)}; invoke(t68783, NM(1753), SITE(42386), t68784, uint32_t(4)); }); });
}
return undefined;
}
// h4 125468
Value f4396(double i_35100, Value w_35064, double e_35082, Box* f3_35080, Box* j_35084) { Globals& G = *now_; 
return ({ const Value t69039[] = {get(w_35064, NM(86), SITE(42551)), Value(((7850.0 + i_35100) + e_35082)), f3_35080->v, j_35084->v}; call(G.hash_29, undefined, t69039, uint32_t(4)); });
}
// cog 131859
Value f4444(Value c2_35483, Value x_35484, double y_35485, double r_35486, double a2_35487) { Globals& G = *now_; 
{ double n3_35488 = 0.0;
for (; (n3_35488 < 10.0); (n3_35488 = (n3_35488 + 1.0))) {
for (Walk t69696(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t69696.next();) { const Value t69697 = listOf(t69696.now()); Value u_35489 = element(t69697, 0.0); Value q2_35490 = element(t69697, 1.0);
{
double e_35491 = (a2_35487 + (({ double t69699 = ({ double t69698 = n3_35488; (t69698 + (num(u_35489) * 1.6)); }); (t69699 * G.TAU61_3977); }) / 10.0));
(void)({ const Value t69700 = c2_35483; ({ const Value t69701[] = {add(x_35484, Value(((std::cos(e_35491) * r_35486) * num(q2_35490)))), Value((y_35485 + ((std::sin(e_35491) * r_35486) * num(q2_35490))))}; invoke(t69700, NM(147), SITE(42921), t69701, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t69702 = c2_35483; invoke(t69702, NM(146), SITE(42922), nullptr, uint32_t(0)); });
(void)({ const Value t69703 = c2_35483; ({ const Value t69704[] = {add(x_35484, Value((r_35486 * 0.3))), Value(y_35485)}; invoke(t69703, NM(148), SITE(42923), t69704, uint32_t(2)); }); });
(void)({ const Value t69705 = c2_35483; ({ const Value t69706[] = {x_35484, Value(y_35485), Value((r_35486 * 0.3)), Value(0.0), Value(G.TAU61_3977), Value(true)}; invoke(t69705, NM(158), SITE(42924), t69706, uint32_t(6)); }); });
return undefined;
}
// function 135699
Value w4488(const Call& c) { (void)c;     Value a2_35722 = c[0]; Value v_35723 = c[1]; 
return add(a2_35722, Value((num(v_35723) * num(v_35723))));
}
// function 139559
Value w4508(const Call& c) { (void)c;   const Value x_35817 = c.fn->held_()[0];  Value l2_35833 = c[0]; 
return get(({ const Value t70406 = x_35817; ({ const Value t70407[] = {l2_35833}; invoke(t70406, NM(50), SITE(43331), t70407, uint32_t(1)); }); }), NM(51), SITE(43332));
}
// longer 140785
Value w4516(const Call& c) { Globals& G = *now_; (void)c;     Value g_35874 = c[0]; Value name_35875 = c[1]; Value metres_35876 = c[2]; Value t70489 = c[3]; if (t70489.undef()) t70489 = Value(object()); const Value t70490 = t70489; needObject(t70490); Value t70491 = get(t70490, NM(92), SITE(43372)); if (t70491.undef()) t70491 = Value((-1.0)); Value i_35877 = t70491; Value t70492 = get(t70490, NM(468), SITE(43373)); if (t70492.undef()) t70492 = Value(false); Value wet6_35878 = t70492; 
Value G15_35879 = ({ const Value t70493 = element(G.GROUNDS_4232, name_35875); truthy(t70493) ? t70493 : get(G.GROUNDS_4232, NM(1150), SITE(43374)); });
if ((!truthy(g_35874) || ((!truthy(get(G15_35879, NM(1788), SITE(43375))) && equal(get(G15_35879, NM(623), SITE(43376)), Value(1.0))) && !truthy(wet6_35878)))) {
return Value(1.0);
}
Value m3_35880 = ({ const Value t70494 = G.kept13_4241; ({ const Value t70495[] = {g_35874}; invoke(t70494, NM(159), SITE(43377), t70495, uint32_t(1)); }); });
if (!truthy(m3_35880)) {
(void)({ const Value t70496 = G.kept13_4241; ({ const Value t70497[] = {g_35874, (m3_35880 = Value(object()))}; invoke(t70496, NM(162), SITE(43378), t70497, uint32_t(2)); }); });
}
Value id_35881 = add(add(name_35875, metres_35876), wet6_35878);
if (truthy(element(m3_35880, id_35881))) {
return element(m3_35880, id_35881);
}
Value s2_35882 = ({ const Value t70498[] = {g_35874, G15_35879, made(SHAPE(656), {i_35877, (truthy(wet6_35878) ? Value(function(w4517, "", 1, {}, 2)) : null)})}; call(G.slowed_6230, undefined, t70498, uint32_t(3)); }); Value z_35883 = ({ const Value t70500 = m3_35880; Value t70499 = get(t70500, NM(88), SITE(43379)); if (!truthy(t70499)) { t70499 = ({ const Value t70501[] = {g_35874, get(G.GROUNDS_4232, NM(1150), SITE(43381)), made(SHAPE(657), {Value(true)})}; call(G.slowed_6230, undefined, t70501, uint32_t(3)); }); set(t70500, NM(88), t70499, SITE(43380)); } t70499; }); Value t0_35884 = ({ const Value t70503 = ({ const Value t70502[] = {g_35874, Value(0.3)}; call(G.at12_4240, undefined, t70502, uint32_t(2)); }); !t70503.none() ? t70503 : Value(0.0); }); Value a2_35885 = ({ const Value t70504[] = {z_35883, metres_35876}; call(G.at12_4240, undefined, t70504, uint32_t(2)); }); Value b_35886 = ({ const Value t70505[] = {s2_35882, metres_35876}; call(G.at12_4240, undefined, t70505, uint32_t(2)); });
return Value(({ Value t70509 = m3_35880; ({ const double t70508 = (truthy(({ const Value t70507 = a2_35885; !truthy(t70507) ? t70507 : b_35886; })) ? Jmax(1.0, ({ double t70506 = (num(b_35886) - num(t0_35884)); (t70506 / (num(a2_35885) - num(t0_35884))); })) : 1.0); put(t70509, id_35881, Value(t70508)); t70508; }); }));
}
// function 143741
Value w4637(const Call& c) { (void)c;   const Value keep4_36321 = c.fn->held_()[0]; Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_36319 = c.fn->held_()[2]; const Value at14_36320 = c.fn->held_()[3];  Value x_36322 = c[0]; 
return made(SHAPE(703), {(truthy(({ const bool t71475 = equal(get(x_36322, NM(1), SITE(44407)), TX(242)); !t71475 ? Value(t71475) : keep4_36321; })) ? get(get(x_36322, NM(619), SITE(44404)), NM(18), SITE(44405)) : get(x_36322, NM(18), SITE(44406))), get(x_36322, NM(60), SITE(44408)), (truthy(({ const Value t71485 = ({ const bool t71484 = equal(get(x_36322, NM(1), SITE(44421)), TX(242)); !t71484 ? Value(t71484) : keep4_36321; }); !truthy(t71485) ? t71485 : Value(!truthy(get(get(x_36322, NM(619), SITE(44422)), NM(1885), SITE(44423)))); })) ? TX(26) : ({ const Value t71482 = ({ const Value t71480 = listed({(truthy(get((truthy(({ const bool t71478 = equal(get(x_36322, NM(1), SITE(44413)), TX(242)); !t71478 ? Value(t71478) : keep4_36321; })) ? get(x_36322, NM(619), SITE(44412)) : x_36322), NM(457), SITE(44414))) ? ({ const Value t71476[] = {get((truthy(({ const bool t71477 = equal(get(x_36322, NM(1), SITE(44410)), TX(242)); !t71477 ? Value(t71477) : keep4_36321; })) ? get(x_36322, NM(619), SITE(44409)) : x_36322), NM(457), SITE(44411))}; call(money2_35962->v, undefined, t71476, uint32_t(1)); }) : TX(26)), f4635(get((truthy(({ const bool t71479 = equal(get(x_36322, NM(1), SITE(44416)), TX(242)); !t71479 ? Value(t71479) : keep4_36321; })) ? get(x_36322, NM(619), SITE(44415)) : x_36322), NM(1885), SITE(44417)))}); ({ const Value t71481[] = {global(NM(481), SITE(44418))}; invoke(t71480, NM(4), SITE(44419), t71481, uint32_t(1)); }); }); ({ const Value t71483[] = {TX(2701)}; invoke(t71482, NM(42), SITE(44420), t71483, uint32_t(1)); }); })), ({ const Value t71486 = done2_36319; ({ const Value t71487[] = {get(x_36322, NM(1), SITE(44424))}; invoke(t71486, NM(249), SITE(44425), t71487, uint32_t(1)); }); }), Value(equal(get(x_36322, NM(1), SITE(44426)), at14_36320))});
}
// stepOf 143809
Value w4646(const Call& c) { Globals& G = *now_; (void)c;     Value c2_36336 = c[0]; 
return ({ const Value t71526 = get(c2_36336, NM(428), SITE(44457)); !truthy(t71526) ? t71526 : ({ const Value t71524 = get(({ Value t71523 = G.KITS_163; element(t71523, get(get(c2_36336, NM(428), SITE(44458)), NM(117), SITE(44459))); }), NM(602), SITE(44460)); ({ const Value t71525[] = {Value(function(w4647, "", 1, {c2_36336}, 2))}; invoke(t71524, NM(332), SITE(44461), t71525, uint32_t(1)); }); }); });
}
// function 144724
Value w4738(const Call& c) { (void)c;   const Value what_36663 = c.fn->held_()[0];  Value x_36680 = c[0]; 
return Value(equal(get(x_36680, NM(166), SITE(45394)), what_36663));
}
// act2 145602
Value w4745(const Call& c) { Globals& G = *now_; (void)c;     Value s0_36698 = c[0]; Value name_36699 = c[1]; Value x_36700 = restArgs(c, 2); 
Value s2_36701 = ({ const Value t72695[] = {s0_36698}; call(global(NM(1902), SITE(45456)), undefined, t72695, uint32_t(1)); });
(void)({ Arr* t72696 = array(3); t72696->push(s2_36701); t72696->push(name_36699); spread(t72696, x_36700); const Value t72696r = call(G.run7_6268, undefined, t72696->a, uint32_t(t72696->n)); keep(t72696); t72696r; });
return s2_36701;
}
// memory 146167
Value f4799(Value s2_36907, Value id_36908, Value won_36909, Value car3_36910, Value e_36911) { Globals& G = *now_; 
Value m3_36912 = element(get(s2_36907, NM(1877), SITE(46416)), id_36908);
if (truthy(won_36909)) {
{
({ const Value t73596 = m3_36912; const Value t73598 = get(t73596, NM(168), SITE(46417)); const double t73599 = (num(t73598) + 1.0); set(t73596, NM(168), Value(t73599), SITE(46418)); t73599; });
(void)({ const Value t73600 = (less(get(m3_36912, NM(311), SITE(46420)), Value(0.0), 1) ? add(get(m3_36912, NM(311), SITE(46419)), Value(1.0)) : Value(1.0)); set(m3_36912, NM(311), t73600, SITE(46421)); t73600; });
(void)({ const double t73601 = Jmin(5.0, num(add(get(m3_36912, NM(1944), SITE(46422)), Value(1.0)))); set(m3_36912, NM(1944), Value(t73601), SITE(46423)); t73601; });
}
} else {
{
({ const Value t73602 = m3_36912; const Value t73604 = get(t73602, NM(30), SITE(46424)); const double t73605 = (num(t73604) + 1.0); set(t73602, NM(30), Value(t73605), SITE(46425)); t73605; });
(void)({ const double t73606 = (less(get(m3_36912, NM(311), SITE(46427)), Value(0.0), 0) ? (num(get(m3_36912, NM(311), SITE(46426))) - 1.0) : (-1.0)); set(m3_36912, NM(311), Value(t73606), SITE(46428)); t73606; });
(void)({ const double t73608 = Jmax(0.0, ({ Value t73607 = get(m3_36912, NM(1944), SITE(46429)); (num(t73607) - (less(get(m3_36912, NM(311), SITE(46430)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_36912, NM(1944), Value(t73608), SITE(46431)); t73608; });
}
}
if (truthy(({ const Value t73610 = ({ const Value t73609 = get(get(e_36911, NM(2003), SITE(46432)), NM(1954), SITE(46433)); !truthy(t73609) ? t73609 : Value(!truthy(get(e_36911, NM(2011), SITE(46434)))); }); !truthy(t73610) ? t73610 : element(G.RIVALS_4387, id_36908); }))) {
(void)({ const Value t73617 = ({ const Value t73611[] = {Value(({ double t73616 = ({ Value t73613 = get(get(e_36911, NM(2003), SITE(46435)), NM(1954), SITE(46436)); (num(t73613) * num(element(get(({ Value t73612 = G.T3_4349; element(t73612, get(element(G.RIVALS_4387, id_36908), NM(92), SITE(46437))); }), NM(1811), SITE(46438)), 0.0))); }); (t73616 / num(({ Value t73615 = get(({ Value t73614 = G.T3_4349; element(t73614, get(element(G.RIVALS_4387, id_36908), NM(92), SITE(46439))); }), NM(1811), SITE(46440)); element(t73615, get(e_36911, NM(1320), SITE(46441))); }))); }))}; call(G.r2_4330, undefined, t73611, uint32_t(1)); }); set(m3_36912, NM(1106), t73617, SITE(46442)); t73617; });
}
Value t_36913 = get(({ const Value t73618 = get(e_36911, NM(1839), SITE(46443)); ({ const Value t73619[] = {Value((-1.0))}; invoke(t73618, NM(6), SITE(46444), t73619, uint32_t(1)); }); }), NM(1954), SITE(46445));
if (truthy(({ const Value t73620 = t_36913; !truthy(t73620) ? t73620 : Value(equal(get(e_36911, NM(1320), SITE(46446)), Value(0.0))); }))) {
(void)({ Value t73628 = get(s2_36907, NM(303), SITE(46453)); Value t73629 = get(car3_36910, NM(92), SITE(46454)); ({ const double t73627 = ({ Value t73626 = ({ const Value t73622 = ({ Value t73621 = get(s2_36907, NM(303), SITE(46447)); element(t73621, get(car3_36910, NM(92), SITE(46448))); }); !t73622.none() ? t73622 : Value(99.0); }); Jmin(num(t73626), ({ double t73625 = (num(t_36913) / num(element(get(({ Value t73623 = G.T3_4349; element(t73623, get(car3_36910, NM(92), SITE(46449))); }), NM(1811), SITE(46450)), 0.0))); (t73625 * num(element(get(({ Value t73624 = G.T3_4349; element(t73624, get(car3_36910, NM(92), SITE(46451))); }), NM(1811), SITE(46452)), 2.0))); })); }); put(t73628, t73629, Value(t73627)); t73627; }); });
}
return undefined;
}
// function 147629
Value w4941(const Call& c) { (void)c;     Value p3_37355 = c[0]; 
return ({ const Value t75067 = p3_37355; ({ const Value t75068[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3600), Value(0.014)}; invoke(t75067, NM(158), SITE(47651), t75068, uint32_t(7)); }); });
}
// function 148991
Value w5047(const Call& c) { (void)c;     Value p3_37773 = c[0]; 
(void)({ const Value t75990 = p3_37773; ({ const Value t75991[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(3790), Value(1.0), Value(0.008)}; invoke(t75990, NM(108), SITE(48210), t75991, uint32_t(7)); }); });
(void)({ const Value t75992 = p3_37773; ({ const Value t75993[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1607), Value(1.0), Value(0.008)}; invoke(t75992, NM(108), SITE(48211), t75993, uint32_t(7)); }); });
(void)({ const Value t75994 = p3_37773; ({ const Value t75995[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(3789)}; invoke(t75994, NM(108), SITE(48212), t75995, uint32_t(5)); }); });
return undefined;
}
// function 149796
Value w5109(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value D9_37961 = c.fn->held_()[1]; const Value d_37962 = c.fn->held_()[2];  Value p3_38014 = c[0]; 
(void)({ const Value t76556 = p3_38014; ({ const Value t76557[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t76558[] = {get(D9_37961, NM(1037), SITE(48533))}; call(dim10_37963, undefined, t76558, uint32_t(1)); })}; invoke(t76556, NM(94), SITE(48534), t76557, uint32_t(4)); }); });
(void)({ const Value t76559 = p3_38014; ({ const Value t76560[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_37962, Value(0.4), 0) ? TX(3854) : ({ const Value t76561[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim10_37963, undefined, t76561, uint32_t(1)); }))}; invoke(t76559, NM(94), SITE(48535), t76560, uint32_t(4)); }); });
(void)({ const Value t76562 = p3_38014; ({ const Value t76563[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t76564[] = {get(D9_37961, NM(1037), SITE(48536))}; call(dim10_37963, undefined, t76564, uint32_t(1)); }), Value(0.035)}; invoke(t76562, NM(168), SITE(48537), t76563, uint32_t(3)); }); });
(void)({ const Value t76565 = p3_38014; ({ const Value t76566[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t76567[] = {get(D9_37961, NM(1037), SITE(48538))}; call(dim10_37963, undefined, t76567, uint32_t(1)); }), Value(0.035)}; invoke(t76565, NM(168), SITE(48539), t76566, uint32_t(3)); }); });
return undefined;
}
// function 149825
Value w5114(const Call& c) { (void)c;   const Value d_37962 = c.fn->held_()[0]; const Value dim10_37963 = c.fn->held_()[1];  Value p2_38021 = c[0]; 
(void)({ const Value t76610 = p2_38021; ({ const Value t76611[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(204)}; invoke(t76610, NM(108), SITE(48559), t76611, uint32_t(5)); }); });
(void)({ const Value t76612 = p2_38021; ({ const Value t76613[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_37962, Value(0.4), 0) ? TX(3863) : ({ const Value t76614[] = {TX(3864)}; call(dim10_37963, undefined, t76614, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t76612, NM(108), SITE(48560), t76613, uint32_t(7)); }); });
if (less(d_37962, Value(0.4), 0)) {
(void)({ const Value t76615 = p2_38021; ({ const Value t76616[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t76615, NM(288), SITE(48561), t76616, uint32_t(5)); }); });
}
return undefined;
}
// function 149838
Value w5116(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value D9_37961 = c.fn->held_()[1];  Value p2_38025 = c[0]; 
(void)({ const Value t76626 = p2_38025; ({ const Value t76627[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(3866)}; invoke(t76626, NM(108), SITE(48565), t76627, uint32_t(5)); }); });
for (Walk t76628(listed({Value(0.5), Value(2.2)})); t76628.next();) { Value a2_38026 = t76628.now();
(void)({ const Value t76629 = p2_38025; ({ const Value t76630[] = {a2_38026, Value(2.7), Value(0.07), TX(3726)}; invoke(t76629, NM(94), SITE(48566), t76630, uint32_t(4)); }); });
}
(void)({ const Value t76631 = p2_38025; ({ const Value t76632[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t76633[] = {get(D9_37961, NM(839), SITE(48567))}; call(dim10_37963, undefined, t76633, uint32_t(1)); })}; invoke(t76631, NM(108), SITE(48568), t76632, uint32_t(5)); }); });
{ double a2_38027 = 0.0;
for (; (a2_38027 < 2.7); (void)(a2_38027 = (a2_38027 + 0.27))) {
(void)({ const Value t76635 = p2_38025; ({ const Value t76636[] = {listed({listed({Value(a2_38027), Value(0.0)}), listed({Value(a2_38027), Value(2.66)})}), TX(3511), Value(0.012)}; invoke(t76635, NM(168), SITE(48569), t76636, uint32_t(3)); }); });
} }
for (Walk t76637(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t76637.next();) { const Value t76638 = listOf(t76637.now()); Value a2_38028 = element(t76638, 0.0); Value b_38029 = element(t76638, 1.0); Value c2_38030 = element(t76638, 2.0); Value e_38031 = element(t76638, 3.0);
(void)({ const Value t76639 = p2_38025; ({ const Value t76640[] = {listed({listed({a2_38028, b_38029}), listed({c2_38030, e_38031})}), ({ const Value t76641[] = {get(D9_37961, NM(1037), SITE(48570))}; call(dim10_37963, undefined, t76641, uint32_t(1)); }), Value(0.1)}; invoke(t76639, NM(168), SITE(48571), t76640, uint32_t(3)); }); });
}
for (Walk t76642(listed({Value(0.06), Value(1.33), Value(2.6)})); t76642.next();) { Value y_38032 = t76642.now();
(void)({ const Value t76643 = p2_38025; ({ const Value t76644[] = {listed({listed({Value(0.04), y_38032}), listed({Value(2.66), y_38032})}), ({ const Value t76645[] = {get(D9_37961, NM(1037), SITE(48572))}; call(dim10_37963, undefined, t76645, uint32_t(1)); }), Value(0.1)}; invoke(t76643, NM(168), SITE(48573), t76644, uint32_t(3)); }); });
}
return undefined;
}
// at 151719
Value w5227(const Call& c) { Globals& G = *now_; (void)c;   const Value z_38346 = c.fn->held_()[0]; const Value r_38345 = c.fn->held_()[1]; const Value y_38347 = c.fn->held_()[2]; const Value X_38344 = c.fn->held_()[3];  Value t_38349 = c[0]; 
Value u_38350 = ({ const Value t77756[] = {t_38349, Value(2.8), Value(3.9)}; call(G.S19_4773, undefined, t77756, uint32_t(3)); }); Value M7_38351 = listed({({ const Value t77757 = z_38346; ({ const Value t77758[] = {t_38349}; invoke(t77757, NM(6), SITE(49130), t77758, uint32_t(1)); }); }), ({ const Value t77759 = r_38345; ({ const Value t77760[] = {t_38349}; invoke(t77759, NM(6), SITE(49131), t77760, uint32_t(1)); }); }), ({ const Value t77761 = y_38347; ({ const Value t77762[] = {t_38349}; invoke(t77761, NM(6), SITE(49132), t77762, uint32_t(1)); }); })});
if (truthy(({ const Value t77763[] = {t_38349, Value(2.7), Value(3.9)}; call(G.on6_4774, undefined, t77763, uint32_t(3)); }))) {
(void)({ Value t77766 = element(M7_38351, 1.0); Value t77767 = ({ const Value t77764[] = {add(X_38344, Value(0.5)), add(X_38344, Value(0.72)), u_38350}; call(G.mix25_4768, undefined, t77764, uint32_t(3)); }); Value t77768 = ({ const Value t77765[] = {Value(0.62), Value(0.9), u_38350}; call(G.mix25_4768, undefined, t77765, uint32_t(3)); }); f4981(t77766, t77767, t77768, made(SHAPE(813), {Value(1.0)})); });
}
if ((less(t_38349, Value(3.9), 1) && less(t_38349, Value(12.9), 0))) {
(void)({ Value t77769 = element(M7_38351, 1.0); Value t77770 = add(X_38344, Value(0.74)); f4981(t77769, t77770, Value(0.95), made(SHAPE(813), {Value(1.0)})); });
}
if (less(t_38349, Value(13.0), 1)) {
{
(void)({ const Value t77771 = TX(1101); set(element(M7_38351, 1.0), NM(95), t77771, SITE(49133)); t77771; });
(void)({ const double t77772 = 0.0; set(element(M7_38351, 1.0), NM(104), Value(t77772), SITE(49134)); t77772; });
(void)({ const Value t77773 = TX(978); set(element(M7_38351, 2.0), NM(95), t77773, SITE(49135)); t77773; });
}
}
return made(SHAPE(843), {Value(1.0), M7_38351, listed({Value(function(w5228, "", 1, {X_38344}, 2))}), listed({Value(function(w5230, "", 1, {t_38349, X_38344, u_38350}, 2))})});
}
// function 151728
Value w5229(const Call& c) { (void)c;     Value p2_38353 = c[0]; 
return f5212(p2_38353, undefined);
}
// function 151729
Value w5231(const Call& c) { (void)c;     Value p2_38355 = c[0]; 
(void)({ const Value t77780 = p2_38355; ({ const Value t77781[] = {TX(4114), TX(4105)}; invoke(t77780, NM(766), SITE(49139), t77781, uint32_t(2)); }); });
(void)({ const Value t77782 = p2_38355; ({ const Value t77783[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4106), Value(0.02)}; invoke(t77782, NM(168), SITE(49140), t77783, uint32_t(3)); }); });
return undefined;
}
// function 152187
Value w5369(const Call& c) { (void)c;   const Value P14_38732 = c.fn->held_()[0];  Value p_38757 = c[0]; 
(void)({ const Value t78522 = p_38757; ({ const Value t78523[] = {glue({TX(1625), Value((num(get(P14_38732, NM(37), SITE(49640))) - 0.2)), TX(4177), Value((num(get(P14_38732, NM(110), SITE(49641))) - 2.7)), TX(4178), Value((num(get(P14_38732, NM(110), SITE(49642))) - 1.9)), TX(4179), get(P14_38732, NM(110), SITE(49643)), TX(4180), add(get(P14_38732, NM(272), SITE(49644)), Value(1.0)), TX(4181), Value((num(get(P14_38732, NM(37), SITE(49645))) - 0.2)), TX(3439)}), TX(4182), Value(0.0)}; invoke(t78522, NM(766), SITE(49646), t78523, uint32_t(3)); }); });
return undefined;
}
// byPlace 160375
Value f5642(Value list4_39890, Value more7_39891) { Globals& G = *now_; 
Value all6_39892 = Value(array()); Value l_39893 = ({ const Value t80584[] = {list4_39890}; call(G.inPlay_4088, undefined, t80584, uint32_t(1)); });
for (Walk t80585(({ Arr* t80586 = array(2); spread(t80586, list4_39890); spread(t80586, more7_39891); Value{t80586}; })); t80585.next();) { Value c2_39894 = t80585.now();
(void)({ const Value t80587 = c2_39894; put(all6_39892, get(c2_39894, NM(92), SITE(51044)), t80587); t80587; });
}
(void)({ Value t80589 = get(global(NM(2189), SITE(51045)), NM(2190), SITE(51046)); ({ const Value t80588 = Value(function(w5643, "", 0, {l_39893}, 2)); put(all6_39892, t80589, t80588); t80588; }); });
(void)({ const Value t80590 = Value(function(w5644, "", 1, {list4_39890}, 2)); set(all6_39892, NM(332), t80590, SITE(51047)); t80590; });
return all6_39892;
}
// function 233
Value w5768(const Call& c) { (void)c;     Value a2_40231 = c[0]; Value b_40232 = c[1]; 
return add(a2_40231, b_40232);
}
// speedSet 618
Value w5822(const Call& c) { Globals& G = *now_; (void)c;     Value o_40378 = c[0]; 
for (Keys t82801(G.SPEED_70); t82801.next();) { Value k_40379 = t82801.now();
if (!looseEqual(element(o_40378, k_40379), null)) {
(void)({ Value t82803 = G.set_72; ({ const double t82802 = num(element(o_40378, k_40379)); put(t82803, k_40379, Value(t82802)); t82802; }); });
}
}
return undefined;
}
// reset 684
Value w5829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t82861 = null; set(self, NM(2273), t82861, SITE(53474)); t82861; });
return undefined;
}
// at 1514
Value w5890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_40858 = c[0]; Value v_40859 = c[1]; Value span6_40860 = c[2]; Value dec_40861 = c[3]; Value t83916 = c[4]; if (t83916.undef()) t83916 = ({ const Value t83917 = global(NM(1009), SITE(54445)); invoke(t83917, NM(919), SITE(54446), nullptr, uint32_t(0)); }); Value now3_40862 = t83916; 
double unit3_40863 = Jpow(10.0, (-num(dec_40861)));
Value o_40864 = element(get(self, NM(200), SITE(54447)), k_40858);
if (((!truthy(o_40864) || ((num(now3_40862) - num(get(o_40864, NM(104), SITE(54448)))) > 400.0)) || less(now3_40862, get(o_40864, NM(104), SITE(54449)), 0))) {
(void)(o_40864 = ({ Value t83921 = get(self, NM(200), SITE(54451)); ({ const Value t83920 = made(SHAPE(1039), {v_40859, Value(0.0), Value(0.0), v_40859, now3_40862, Value(num(({ const Value t83918 = v_40859; ({ const Value t83919[] = {dec_40861}; invoke(t83918, NM(157), SITE(54450), t83919, uint32_t(1)); }); }))), Value(0.0)}); put(t83921, k_40858, t83920); t83920; }); }));
}
double dt_40865 = ((num(now3_40862) - num(get(o_40864, NM(104), SITE(54452)))) / 1000.0);
if ((dt_40865 > 0.0)) {
{
double step4_40867 = (num(v_40859) - num(get(o_40864, NM(1610), SITE(54453))));
(void)({ const Value t83922 = o_40864; const Value t83924 = get(t83922, NM(766), SITE(54454)); const Value t83925 = add(t83924, Value(({ double t83926 = ((step4_40867 / dt_40865) - num(get(o_40864, NM(766), SITE(54455)))); (t83926 * f5891(Value(2.2), dt_40865)); }))); set(t83922, NM(766), t83925, SITE(54456)); t83925; });
(void)({ const Value t83927 = o_40864; const Value t83929 = get(t83927, NM(97), SITE(54457)); const Value t83930 = add(t83929, Value(({ double t83933 = ({ double t83932 = ({ double t83931 = std::fabs((step4_40867 - (num(get(o_40864, NM(766), SITE(54458))) * dt_40865))); Jmin(t83931, (num(span6_40860) * 0.1)); }); (t83932 - num(get(o_40864, NM(97), SITE(54459)))); }); (t83933 * f5891(Value(0.6), dt_40865)); }))); set(t83927, NM(97), t83930, SITE(54460)); t83930; });
double real3_40868 = Jmax(0.0, ({ double t83934 = std::fabs(num(get(o_40864, NM(766), SITE(54461)))); (t83934 - ((num(get(o_40864, NM(97), SITE(54462))) * 0.25) / dt_40865)); }));
double go4_40869 = ((Jsign(num(get(o_40864, NM(766), SITE(54463)))) * real3_40868) * dt_40865); double left_40870 = (num(v_40859) - num(get(o_40864, NM(0), SITE(54464))));
if (((go4_40869 * left_40870) > 0.0)) {
(void)({ const Value t83935 = o_40864; const Value t83937 = get(t83935, NM(0), SITE(54465)); const Value t83938 = add(t83937, Value(((std::fabs(go4_40869) < std::fabs(left_40870)) ? go4_40869 : left_40870))); set(t83935, NM(0), t83938, SITE(54466)); t83938; });
}
(void)({ const Value t83939 = o_40864; const Value t83941 = get(t83939, NM(0), SITE(54467)); const Value t83942 = add(t83941, Value(({ double t83944 = (num(v_40859) - num(get(o_40864, NM(0), SITE(54468)))); (t83944 * f5891(({ Value t83943 = get(self, NM(2440), SITE(54469)); add(t83943, Value(((num(get(self, NM(2441), SITE(54470))) * real3_40868) / num(span6_40860)))); }), dt_40865)); }))); set(t83939, NM(0), t83942, SITE(54471)); t83942; });
(void)({ const Value t83945 = v_40859; set(o_40864, NM(1610), t83945, SITE(54472)); t83945; });
(void)({ const Value t83946 = now3_40862; set(o_40864, NM(104), t83946, SITE(54473)); t83946; });
}
}
if ((less(now3_40862, get(o_40864, NM(474), SITE(54474)), 3) && ({ double t83948 = std::fabs(({ Value t83947 = get(o_40864, NM(0), SITE(54475)); (num(t83947) - num(get(o_40864, NM(303), SITE(54476)))); })); (t83948 > Jmax((unit3_40863 * 0.7), (num(get(o_40864, NM(97), SITE(54477))) * 0.8))); }))) {
{
(void)({ Value t83952 = o_40864; ({ const double t83951 = num(({ const Value t83949 = get(o_40864, NM(0), SITE(54478)); ({ const Value t83950[] = {dec_40861}; invoke(t83949, NM(157), SITE(54479), t83950, uint32_t(1)); }); })); set(t83952, NM(303), Value(t83951), SITE(54480)); t83951; }); });
(void)({ Value t83954 = o_40864; ({ const Value t83953 = add(now3_40862, get(self, NM(276), SITE(54481))); set(t83954, NM(474), t83953, SITE(54482)); t83953; }); });
}
}
return get(o_40864, NM(303), SITE(54483));
}
// pos 1753
double f5935(Value q2_41036, Value low9_41024, Value top2_41021, Value cw_40993) { Globals& G = *now_; 
return (num(({ const Value t84255[] = {Value(({ double t84256 = (num(q2_41036) - num(low9_41024)); (t84256 / (num(top2_41021) - num(low9_41024))); }))}; call(G.clamp2_117, undefined, t84255, uint32_t(1)); })) * num(cw_40993));
}
// back 2187
Value w5996(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_41254 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41363 = c[0]; Value S37_41364 = c[1]; Value D9_41365 = c[2]; 
Value I2_41366 = get(self, NM(2462), SITE(55235)); Value dim10_41367 = TX(4873);
(void)({ const Value t84884 = p_41363; ({ const Value t84885[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4874), TX(4875), Value(1.4)}; invoke(t84884, NM(250), SITE(55236), t84885, uint32_t(5)); }); });
(void)({ const Value t84886 = p_41363; ({ const Value t84887[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(4827), TX(4876)}; invoke(t84886, NM(212), SITE(55237), t84887, uint32_t(7)); }); });
(void)({ const Value t84888 = p_41363; ({ const Value t84889[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(4827), TX(4876)}; invoke(t84888, NM(212), SITE(55238), t84889, uint32_t(7)); }); });
for (Walk t84890(listed({Value((-90.0)), Value(90.0)})); t84890.next();) { Value x_41368 = t84890.now();
{
(void)({ const Value t84891 = p_41363; ({ const Value t84892[] = {x_41368, Value((-14.0)), Value(65.0), TX(4877)}; invoke(t84891, NM(215), SITE(55239), t84892, uint32_t(4)); }); });
(void)({ const Value t84893 = p_41363; ({ const Value t84894[] = {x_41368, Value((-14.0)), Value(63.6), TX(4878), TX(4879)}; invoke(t84893, NM(661), SITE(55240), t84894, uint32_t(5)); }); });
(void)({ const Value t84895 = p_41363; ({ const Value t84896[] = {x_41368, Value((-14.0)), Value(55.0), Value(14.0), TX(4880)}; invoke(t84895, NM(313), SITE(55241), t84896, uint32_t(5)); }); });
}
}
(void)({ const Value t84897 = p_41363; ({ const Value t84898[] = {S37_41364, Value(61.0), made(SHAPE(1076), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_41366, I2_41366, I2_41366}), TX(4881)})}; invoke(t84897, NM(2465), SITE(55242), t84898, uint32_t(3)); }); });
(void)({ const Value t84899 = p_41363; ({ const Value t84900[] = {S37_41364, get(S37_41364, NM(1079), SITE(55243)), get(S37_41364, NM(260), SITE(55244)), Value(58.0), Value(5.4), TX(4882)}; invoke(t84899, NM(881), SITE(55245), t84900, uint32_t(6)); }); });
(void)({ const Value t84901 = p_41363; ({ const Value t84902[] = {S37_41364, Value(42.0), Value(13.0), I2_41366, made(SHAPE(1068), {DIN3_41254, I2_41366})}; invoke(t84901, NM(2466), SITE(55246), t84902, uint32_t(5)); }); });
(void)({ const Value t84903 = p_41363; ({ const Value t84904[] = {add(TX(4883), get(S37_41364, NM(2467), SITE(55247))), Value(90.0), Value((-33.0)), Value(7.6), dim10_41367}; invoke(t84903, NM(570), SITE(55248), t84904, uint32_t(5)); }); });
(void)({ double t84905 = f5980(D9_41365); f5986(p_41363, (-90.0), (-14.0), 66.0, t84905, made(SHAPE(1077), {I2_41366, Value((-126.0)), Value(126.0)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t84906 = p_41363; ({ const Value t84907[] = {get(U2_41253, NM(97), SITE(55249)), Value((-90.0)), Value((-33.0)), Value(8.0), dim10_41367}; invoke(t84906, NM(570), SITE(55250), t84907, uint32_t(5)); }); });
for (Walk t84908(({ const Value t84910 = listed({Value((-48.0)), Value(14.0)}); invoke(t84910, NM(3), SITE(55251), nullptr, uint32_t(0)); })); t84908.next();) { const Value t84909 = listOf(t84908.now()); Value i_41369 = element(t84909, 0.0); Value y_41370 = element(t84909, 1.0);
{
(void)({ const Value t84911 = p_41363; ({ const Value t84912[] = {Value(0.0), y_41370, Value(25.0), TX(4877)}; invoke(t84911, NM(215), SITE(55252), t84912, uint32_t(4)); }); });
(void)({ const Value t84913 = p_41363; ({ const Value t84914[] = {Value(0.0), y_41370, Value(23.8), TX(4878), TX(4879)}; invoke(t84913, NM(661), SITE(55253), t84914, uint32_t(5)); }); });
{ double k_41371 = 0.0;
for (; (k_41371 <= 4.0); (k_41371 = (k_41371 + 1.0))) {
{
Value w_41372 = ({ const Value t84916[] = {Value(((-60.0) + (k_41371 * 30.0)))}; call(clk2_41242, undefined, t84916, uint32_t(1)); }); double c2_41373 = std::cos(num(w_41372)); double s2_41374 = std::sin(num(w_41372));
(void)({ const Value t84917 = p_41363; ({ const Value t84918[] = {((truthy(i_41369) ? (k_41371 == 4.0) : (k_41371 == 0.0)) ? TX(4881) : I2_41366), Value((truthy(Jmod(k_41371, 2.0)) ? 1.1 : 2.0)), Value((c2_41373 * 20.5)), add(y_41370, Value((s2_41374 * 20.5))), Value((c2_41373 * 15.0)), add(y_41370, Value((s2_41374 * 15.0)))}; invoke(t84917, NM(204), SITE(55254), t84918, uint32_t(6)); }); });
}
} }
(void)({ const Value t84919 = p_41363; ({ const Value t84920[] = {(truthy(i_41369) ? TX(4794) : TX(4791)), Value(0.0), add(y_41370, Value(14.0)), Value(7.0), dim10_41367, made(SHAPE(102), {Value(5.4)})}; invoke(t84919, NM(570), SITE(55255), t84920, uint32_t(6)); }); });
}
}
{ double i_41375 = 0.0;
for (; (i_41375 < 7.0); (i_41375 = (i_41375 + 1.0))) {
(void)({ const Value t84922 = p_41363; ({ const Value t84923[] = {Value(((-146.0) + (i_41375 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(4884), TX(4885), Value(0.8)}; invoke(t84922, NM(212), SITE(55256), t84923, uint32_t(8)); }); });
} }
(void)({ const Value t84924 = p_41363; ({ const Value t84925[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(4884), TX(4885), Value(0.8)}; invoke(t84924, NM(212), SITE(55257), t84925, uint32_t(8)); }); });
return undefined;
}
// function 2289
Value w6004(const Call& c) { (void)c;   const Value p_41399 = c.fn->held_()[0];  Value n3_41403 = c[0]; Value i_41404 = c[1]; 
double x_41405 = ((-99.0) + (num(i_41404) * 66.0));
(void)({ const Value t85042 = p_41399; ({ const Value t85043[] = {Value((x_41405 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(238), TX(4922)}; invoke(t85042, NM(212), SITE(55326), t85043, uint32_t(7)); }); });
(void)({ const Value t85044 = p_41399; ({ const Value t85045[] = {n3_41403, Value(x_41405), Value(66.0), Value(7.0), TX(4929), made(SHAPE(1079), {Value(5.6), Value(44.0)})}; invoke(t85044, NM(570), SITE(55327), t85045, uint32_t(6)); }); });
{ double k_41406 = 0.0;
for (; (k_41406 <= 5.0); (k_41406 = (k_41406 + 1.0))) {
(void)({ const Value t85047 = p_41399; ({ const Value t85048[] = {((less(i_41404, Value(3.0), 0) && (k_41406 > 3.0)) ? TX(4924) : TX(4925)), Value(1.3), Value(((x_41405 - 20.0) + (k_41406 * 8.0))), Value(81.0), Value(((x_41405 - 20.0) + (k_41406 * 8.0))), Value((truthy(Jmod(k_41406, 5.0)) ? 77.5 : 75.0))}; invoke(t85047, NM(204), SITE(55328), t85048, uint32_t(6)); }); });
} }
return undefined;
}
// live 2840
Value w6040(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value oilP2_41245 = c.fn->held_()[1]; const Value fuel2_41248 = c.fn->held_()[2]; const Value TAU85_41252 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value clamp51_41244 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_41665 = c[0]; Value S37_41666 = c[1]; Value D9_41667 = c[2]; Value v_41668 = c[3]; 
Value t_41669 = get(v_41668, NM(104), SITE(55770)); Value N8_41670 = TX(5117); Value d_41671 = construct(global(NM(491), SITE(55771)), nullptr, uint32_t(0));
(void)({ const Value t85824 = listed({({ const Value t85821[] = {t_41669}; call(water5_41247, undefined, t85821, uint32_t(1)); }), ({ const Value t85822[] = {t_41669}; call(oilP2_41245, undefined, t85822, uint32_t(1)); }), ({ const Value t85823[] = {t_41669, D9_41667}; call(fuel2_41248, undefined, t85823, uint32_t(2)); }), Value((truthy(get(t_41669, NM(2211), SITE(55773))) ? 0.56 : (truthy(get(v_41668, NM(81), SITE(55772))) ? 0.36 : 0.5)))}); ({ const Value t85825[] = {Value(function(w6041, "", 2, {p_41665, N8_41670, self}, 2))}; invoke(t85824, NM(12), SITE(55774), t85825, uint32_t(1)); }); });
double h4_41672 = ({ double t85828 = Jmod(num(({ const Value t85826 = d_41671; invoke(t85826, NM(1248), SITE(55775), nullptr, uint32_t(0)); })), 12.0); (t85828 + (num(({ const Value t85827 = d_41671; invoke(t85827, NM(1249), SITE(55776), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_41673 = ({ const Value t85829 = d_41671; invoke(t85829, NM(1249), SITE(55777), nullptr, uint32_t(0)); });
(void)({ const Value t85830 = p_41665; ({ const Value t85831[] = {Value(70.0), Value(6.0), Value((((h4_41672 / 12.0) * num(TAU85_41252)) - (M_PI / 2.0))), TX(4837), Value(8.4), Value(2.0), N8_41670, Value(0.0)}; invoke(t85830, NM(527), SITE(55778), t85831, uint32_t(8)); }); });
(void)({ const Value t85832 = p_41665; ({ const Value t85833[] = {Value(70.0), Value(6.0), Value((((num(m3_41673) / 60.0) * num(TAU85_41252)) - (M_PI / 2.0))), TX(4837), Value(12.6), Value(1.6), N8_41670, Value(0.0)}; invoke(t85832, NM(527), SITE(55779), t85833, uint32_t(8)); }); });
(void)f5979(p_41665, get(v_41668, NM(879), SITE(55780)), Value((-70.0)), Value((-6.0)), 12.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ Value t85836 = get(v_41668, NM(57), SITE(55781)); f5979(p_41665, t85836, Value(0.0), Value((-8.0)), 13.0, 1.0, ({ const Value t85834 = v_41668; ({ const Value t85835[] = {TX(4816), TX(4836)}; invoke(t85834, NM(205), SITE(55782), t85835, uint32_t(2)); }); }), undefined, SOFT7_41259); });
for (Walk t85837(listed({listed({Value((-70.0)), ({ const Value t85839[] = {Value(((-130.0) + (260.0 * num(f5984(v_41668, f5980(D9_41667), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85839, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t85840 = p_41665; ({ const Value t85841[] = {S37_41666, get(v_41668, NM(28), SITE(55783))}; invoke(t85840, NM(1369), SITE(55784), t85841, uint32_t(2)); }); })})})); t85837.next();) { const Value t85838 = listOf(t85837.now()); Value X_41676 = element(t85838, 0.0); Value w_41677 = element(t85838, 1.0);
{
(void)({ const Value t85842 = p_41665; ({ const Value t85843[] = {X_41676, Value((-30.0)), w_41677, TX(4913), Value(54.0), Value(3.4), N8_41670, Value(10.0)}; invoke(t85842, NM(527), SITE(55785), t85843, uint32_t(8)); }); });
(void)({ const Value t85844 = p_41665; ({ const Value t85845[] = {X_41676, Value((-30.0)), Value(7.4), TX(5118)}; invoke(t85844, NM(215), SITE(55786), t85845, uint32_t(4)); }); });
(void)({ const Value t85846 = p_41665; ({ const Value t85847[] = {X_41676, Value((-30.0)), Value(3.0), TX(5119)}; invoke(t85846, NM(215), SITE(55787), t85847, uint32_t(4)); }); });
}
}
return undefined;
}
// bodyOf 4147
Value w6157(const Call& c) { Globals& G = *now_; (void)c;     Value i_42518 = c[0]; 
return (truthy(({ const bool t87843 = less(i_42518, Value((-10.0)), 0); !t87843 ? Value(t87843) : element(G.ROWS_159, i_42518); })) ? element(element(G.ROWS_159, i_42518), 0.0) : i_42518);
}
// X 5822
Value w6257(const Call& c) { (void)c;     Value f3_43126 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_43126))));
}
// back 6193
Value w6286(const Call& c) { (void)c; Value self = c.self;    Value p_43282 = c[0]; Value S37_43283 = c[1]; 
(void)({ const Value t89920 = p_43282; ({ const Value t89921[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(238), TX(5490), Value(1.6)}; invoke(t89920, NM(250), SITE(58256), t89921, uint32_t(5)); }); });
(void)({ const Value t89922 = p_43282; ({ const Value t89923[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5149), TX(5640)}; invoke(t89922, NM(250), SITE(58257), t89923, uint32_t(4)); }); });
for (Walk t89924(listed({Value((-1.0)), Value(1.0)})); t89924.next();) { Value m3_43285 = t89924.now();
{
(void)({ const Value t89925 = self; ({ const Value t89926[] = {p_43282, m3_43285, Value(0.0), Value(1.0), TX(5741)}; invoke(t89925, NM(555), SITE(58258), t89926, uint32_t(5)); }); });
(void)({ const Value t89927 = self; ({ const Value t89928[] = {p_43282, m3_43285, Value(({ Value t89929 = get(S37_43283, NM(1079), SITE(58259)); (num(t89929) / num(get(S37_43283, NM(260), SITE(58260)))); })), Value(1.0), TX(5742)}; invoke(t89927, NM(555), SITE(58261), t89928, uint32_t(5)); }); });
}
}
double st4_43284 = ({ Value t89931 = get(S37_43283, NM(2485), SITE(58262)); (num(t89931) * ((({ Value t89930 = get(S37_43283, NM(260), SITE(58263)); (num(t89930) / num(get(S37_43283, NM(2485), SITE(58264)))); }) > 9.0) ? 2.0 : 1.0)); });
{ double v_43286 = 0.0;
for (; ({ double t89933 = v_43286; less(Value(t89933), get(S37_43283, NM(260), SITE(58265)), 2); }); (void)(v_43286 = (v_43286 + st4_43284))) {
{
double f3_43287 = ({ double t89934 = v_43286; (t89934 / num(get(S37_43283, NM(260), SITE(58266)))); }); const Value t89937 = listOf(({ const Value t89935 = self; ({ const Value t89936[] = {Value(f3_43287), Value(1.0)}; invoke(t89935, NM(6), SITE(58267), t89936, uint32_t(2)); }); })); Value a2_43288 = element(t89937, 0.0); Value b_43289 = element(t89937, 1.0); Value z_43290 = (({ double t89938 = v_43286; less(Value(t89938), get(S37_43283, NM(1079), SITE(58268)), 3); }) ? TX(1440) : TX(259));
(void)({ const Value t89939 = p_43282; ({ const Value t89940[] = {Value(toStr(Value(({ double t89941 = v_43286; (t89941 / num(get(S37_43283, NM(2467), SITE(58269)))); })))), ((f3_43287 < 0.4) ? Value((num(a2_43288) - 9.0)) : a2_43288), ((f3_43287 < 0.4) ? add(b_43289, Value(((f3_43287 > 0.3) ? 7.0 : 2.0))) : Value((num(b_43289) - 9.5))), Value((9.6 + (f3_43287 * 2.0))), z_43290, made(SHAPE(1084), {Value(700.0)})}; invoke(t89939, NM(60), SITE(58270), t89940, uint32_t(6)); }); });
(void)({ const Value t89942 = p_43282; ({ const Value t89943[] = {Value(toStr(Value(({ double t89944 = v_43286; (t89944 / num(get(S37_43283, NM(2467), SITE(58271)))); })))), Value(((f3_43287 < 0.4) ? (9.0 - num(a2_43288)) : (-num(a2_43288)))), ((f3_43287 < 0.4) ? add(b_43289, Value(((f3_43287 > 0.3) ? 7.0 : 2.0))) : Value((num(b_43289) - 9.5))), Value((9.6 + (f3_43287 * 2.0))), z_43290, made(SHAPE(1084), {Value(700.0)})}; invoke(t89942, NM(60), SITE(58272), t89943, uint32_t(6)); }); });
}
} }
(void)({ const Value t89945 = p_43282; ({ const Value t89946[] = {add(add(TX(4834), get(S37_43283, NM(2467), SITE(58273))), TX(5743)), Value(0.0), Value((-70.0)), Value(7.6), TX(5744)}; invoke(t89945, NM(570), SITE(58274), t89946, uint32_t(5)); }); });
return undefined;
}
// Y 6417
Value w6306(const Call& c) { (void)c;     Value f3_43390 = c[0]; 
return Value((60.0 - (104.0 * num(f3_43390))));
}
// hi 9873
Value f6555(double X_44572, Value dx_44528, Value i0_44525, Value N8_44526, Value Y_44530) { Globals& G = *now_; 
Value u_44573 = ({ const Value t93092[] = {Value(((X_44572 / num(dx_44528)) - num(i0_44525))), Value(0.0), Value((num(N8_44526) - 1.001))}; call(G.clamp_25, undefined, t93092, uint32_t(3)); }); double j_44574 = double(i32(num(u_44573)) | i32(0.0));
return ({ const Value t93093[] = {element(Y_44530, j_44574), element(Y_44530, (j_44574 + 1.0)), Value((num(u_44573) - j_44574))}; call(G.mix_26, undefined, t93093, uint32_t(3)); });
}
// manor 13919
Value w6825(const Call& c) { (void)c;     Value K_46463 = c[0]; Value i_46464 = c[1]; Value T4_46465 = c[2]; 
Value P14_46466 = f92(K_46463, T4_46465, made(SHAPE(1161), {Value(1.0)})); Value wall4_46467 = ({ Value t98463 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t98463, double(i32((num(({ const Value t98461 = T4_46465; ({ const Value t98462[] = {Value(1.0)}; invoke(t98461, NM(108), SITE(64186), t98462, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t98464 = P14_46466; ({ const Value t98465[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_46467, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t98464, NM(133), SITE(64187), t98465, uint32_t(8)); }); });
(void)({ const Value t98466 = P14_46466; ({ const Value t98467[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_46464, NM(86), SITE(64188)), made(SHAPE(1196), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t98466, NM(222), SITE(64189), t98467, uint32_t(10)); }); });
(void)({ const Value t98468 = P14_46466; ({ const Value t98469[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_46467}; invoke(t98468, NM(212), SITE(64190), t98469, uint32_t(5)); }); });
(void)({ const Value t98470 = P14_46466; ({ const Value t98471[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t98470, NM(211), SITE(64191), t98471, uint32_t(2)); }); });
{ double e_46468 = 0.0;
for (; (e_46468 < 5.0); (e_46468 = (e_46468 + 1.0))) {
(void)({ const Value t98473 = P14_46466; ({ const Value t98474[] = {Value(((-6.9) + (e_46468 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t98473, NM(212), SITE(64192), t98474, uint32_t(5)); }); });
} }
(void)({ const Value t98475 = P14_46466; ({ const Value t98476[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_46464, NM(86), SITE(64193)), Value(1.0))}; invoke(t98475, NM(222), SITE(64194), t98476, uint32_t(9)); }); });
(void)({ const Value t98477 = P14_46466; ({ const Value t98478[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t98477, NM(212), SITE(64195), t98478, uint32_t(5)); }); });
(void)({ const Value t98479 = P14_46466; ({ const Value t98480[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t98479, NM(215), SITE(64196), t98480, uint32_t(4)); }); });
for (Walk t98481(listed({Value((-16.0)), Value(14.0)})); t98481.next();) { Value a2_46469 = t98481.now();
(void)({ const Value t98482 = P14_46466; ({ const Value t98483[] = {a2_46469, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t98482, NM(212), SITE(64197), t98483, uint32_t(5)); }); });
}
(void)({ const Value t98484 = P14_46466; ({ const Value t98485[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(72), Value(2.0)}; invoke(t98484, NM(229), SITE(64198), t98485, uint32_t(5)); }); });
(void)({ const Value t98486 = P14_46466; ({ const Value t98487[] = {Value(38.0), Value(0.0), Value(21.0), TX(72), Value(4.0)}; invoke(t98486, NM(229), SITE(64199), t98487, uint32_t(5)); }); });
(void)({ const Value t98488 = P14_46466; ({ const Value t98489[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(72), Value(5.0)}; invoke(t98488, NM(229), SITE(64200), t98489, uint32_t(5)); }); });
(void)({ const Value t98490 = P14_46466; ({ const Value t98491[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t98490, NM(220), SITE(64201), t98491, uint32_t(3)); }); });
if (less(get(T4_46465, NM(200), SITE(64202)), Value(1.2), 1)) {
(void)({ const Value t98492 = P14_46466; ({ const Value t98493[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_46463, NM(307), SITE(64203)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t98492, NM(216), SITE(64204), t98493, uint32_t(5)); }); });
}
return undefined;
}
// function 14435
Value w6873(const Call& c) { (void)c;   const Value c2_46789 = c.fn->held_()[0]; const Value p_46806 = c.fn->held_()[1]; const double k_46808 = num(c.fn->held_()[2]);  const Value t99490 = listOf(c[0]); Value a2_46809 = element(t99490, 0.0); Value b_46810 = element(t99490, 1.0); Value e_46811 = c[1]; 
return ({ const Value t99491 = c2_46789; const Value t99492 = element(t99491, (truthy(e_46811) ? TX(89) : TX(90))); ({ const Value t99493[] = {({ Value t99494 = get(p_46806, NM(0), SITE(64754)); add(t99494, Value((num(a2_46809) * k_46808))); }), Value(({ Value t99495 = get(p_46806, NM(33), SITE(64755)); (num(t99495) - (num(b_46810) * k_46808)); }))}; call(t99492, t99491, t99493, uint32_t(2)); }); });
}
// function 14701
Value w6897(const Call& c) { (void)c;   const Value l_46980 = c.fn->held_()[0]; const Value T4_46981 = c.fn->held_()[1];  Value p_46985 = c[0]; 
return listed({listed({Value(({ double t99891 = ({ Value t99890 = get(p_46985, NM(0), SITE(65037)); (num(t99890) - num(get(element(l_46980, 0.0), NM(0), SITE(65038)))); }); (t99891 / num(get(T4_46981, NM(200), SITE(65039)))); })), Value((-0.2))}), listed({Value(({ double t99893 = ({ Value t99892 = get(p_46985, NM(0), SITE(65040)); (num(t99892) - num(get(element(l_46980, 0.0), NM(0), SITE(65041)))); }); (t99893 / num(get(T4_46981, NM(200), SITE(65042)))); })), Value(1.0)})});
}
// kiosk 15691
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value K_47234 = c[0]; Value q2_47235 = c[1]; Value T4_47236 = c[2]; 
Value P14_47237 = f92(K_47234, T4_47236, undefined); Value c1_47238 = ({ Value t100283 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t100283, double(i32((num(({ const Value t100281 = T4_47236; ({ const Value t100282[] = {Value(1.0)}; invoke(t100281, NM(108), SITE(65304), t100282, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t100284 = T4_47236; ({ const Value t100285[] = {get(T4_47236, NM(0), SITE(65305)), get(T4_47236, NM(33), SITE(65306)), Value(2.4)}; invoke(t100284, NM(289), SITE(65307), t100285, uint32_t(3)); }); });
(void)({ const Value t100286 = P14_47237; ({ const Value t100287[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t100286, NM(212), SITE(65308), t100287, uint32_t(5)); }); });
(void)({ const Value t100288 = P14_47237; ({ const Value t100289[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t100290 = K_47234; ({ const Value t100291[] = {({ const Value t100292 = K_47234; ({ const Value t100293[] = {({ const Value t100294 = get(K_47234, NM(154), SITE(65309)); ({ const Value t100295[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t100294, NM(237), SITE(65310), t100295, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t100296 = get(K_47234, NM(154), SITE(65311)); ({ const Value t100297[] = {({ const Value t100298 = T4_47236; ({ const Value t100299[] = {Value(2.0)}; invoke(t100298, NM(108), SITE(65312), t100299, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t100296, NM(81), SITE(65313), t100297, uint32_t(4)); }); }))))}; invoke(t100292, NM(199), SITE(65314), t100293, uint32_t(3)); }); })}; invoke(t100290, NM(198), SITE(65315), t100291, uint32_t(1)); }); })}; invoke(t100288, NM(212), SITE(65316), t100289, uint32_t(5)); }); });
(void)({ const Value t100300[] = {P14_47237, K_47234, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_47235, NM(92), SITE(65317))}; call(G.inside2_529, undefined, t100300, uint32_t(7)); });
(void)({ const Value t100301 = P14_47237; ({ const Value t100302[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t100301, NM(212), SITE(65318), t100302, uint32_t(5)); }); });
(void)({ const Value t100303 = P14_47237; ({ const Value t100304[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t100303, NM(212), SITE(65319), t100304, uint32_t(5)); }); });
(void)({ const Value t100305[] = {P14_47237, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_47238, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_525, undefined, t100305, uint32_t(9)); });
(void)({ const Value t100306 = P14_47237; ({ const Value t100307[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t100306, NM(212), SITE(65320), t100307, uint32_t(5)); }); });
(void)({ const Value t100308 = P14_47237; ({ const Value t100309[] = {TX(6120), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t100308, NM(60), SITE(65321), t100309, uint32_t(5)); }); });
{ double e_47239 = 0.0;
for (; (e_47239 < 4.0); (e_47239 = (e_47239 + 1.0))) {
(void)({ const Value t100311 = P14_47237; ({ const Value t100312[] = {Value(((-1.8) + (e_47239 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t100313 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t100313, Jmod(e_47239, 3.0)); }), Value(false)}; invoke(t100311, NM(212), SITE(65322), t100312, uint32_t(6)); }); });
} }
if ((less(get(get(K_47234, NM(154), SITE(65323)), NM(328), SITE(65324)), Value((-9.0)), 1) && less(get(get(K_47234, NM(102), SITE(65325)), NM(83), SITE(65326)), Value(0.4), 0))) {
{
(void)({ const Value t100314[] = {K_47234, q2_47235, Value(2.9), made(SHAPE(204), {TX(613), Value((-1.0))})}; call(G.one2_523, undefined, t100314, uint32_t(4)); });
(void)({ const Value t100315[] = {K_47234, q2_47235, Value(3.8), made(SHAPE(1207), {TX(613), Value((-1.0)), Value(1.0), TX(6121)}), Value(1.0)}; call(G.one2_523, undefined, t100315, uint32_t(5)); });
if (less(({ const Value t100316 = T4_47236; ({ const Value t100317[] = {Value(3.0)}; invoke(t100316, NM(108), SITE(65327), t100317, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t100318[] = {K_47234, q2_47235, Value((-2.8)), made(SHAPE(1208), {Value(1.0), TX(51)}), Value(2.0)}; call(G.one2_523, undefined, t100318, uint32_t(5)); });
}
}
}
return undefined;
}
// signpost 15965
Value w6990(const Call& c) { Globals& G = *now_; (void)c;     Value K_47372 = c[0]; Value q2_47373 = c[1]; Value T4_47374 = c[2]; 
Value P14_47375 = f92(K_47372, T4_47374, undefined);
(void)({ const Value t100699 = P14_47375; ({ const Value t100700[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t100699, NM(213), SITE(65571), t100700, uint32_t(3)); }); });
for (Walk t100701(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t100701.next();) { const Value t100702 = listOf(t100701.now()); Value b_47376 = element(t100702, 0.0); Value d_47377 = element(t100702, 1.0);
(void)({ const Value t100703 = P14_47375; ({ const Value t100704[] = {(less(d_47377, Value(0.0), 1) ? listed({listed({Value(0.1), b_47376}), listed({Value(1.4), b_47376}), listed({Value(1.7), add(b_47376, Value(0.16))}), listed({Value(1.4), add(b_47376, Value(0.32))}), listed({Value(0.1), add(b_47376, Value(0.32))})}) : listed({listed({Value((-0.1)), b_47376}), listed({Value((-1.4)), b_47376}), listed({Value((-1.7)), add(b_47376, Value(0.16))}), listed({Value((-1.4)), add(b_47376, Value(0.32))}), listed({Value((-0.1)), add(b_47376, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t100703, NM(211), SITE(65572), t100704, uint32_t(2)); }); });
}
if (truthy(({ const Value t100705[] = {K_47372}; call(G.out_521, undefined, t100705, uint32_t(1)); }))) {
{
(void)({ const Value t100706[] = {K_47372, q2_47373, Value(1.9), made(SHAPE(1217), {TX(62), Value((-1.0)), Value(2.0), TX(6139), TX(369)})}; call(G.one2_523, undefined, t100706, uint32_t(4)); });
(void)({ const Value t100707[] = {K_47372, q2_47373, Value(2.8), made(SHAPE(1218), {TX(609), Value((-1.0)), TX(51), TX(6098)}), Value(1.0)}; call(G.one2_523, undefined, t100707, uint32_t(5)); });
}
}
return undefined;
}
// snackstand 16078
Value w7000(const Call& c) { Globals& G = *now_; (void)c;     Value K_47447 = c[0]; Value q2_47448 = c[1]; Value T4_47449 = c[2]; 
Value P14_47450 = f92(K_47447, T4_47449, undefined);
(void)({ const Value t100871 = T4_47449; ({ const Value t100872[] = {get(T4_47449, NM(0), SITE(65660)), get(T4_47449, NM(33), SITE(65661)), Value(2.6)}; invoke(t100871, NM(289), SITE(65662), t100872, uint32_t(3)); }); });
(void)({ const Value t100873 = P14_47450; ({ const Value t100874[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t100877 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t100877, double(i32((num(({ const Value t100875 = T4_47449; ({ const Value t100876[] = {Value(1.0)}; invoke(t100875, NM(108), SITE(65663), t100876, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t100873, NM(212), SITE(65664), t100874, uint32_t(5)); }); });
(void)({ const Value t100878 = P14_47450; ({ const Value t100879[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t100880 = K_47447; ({ const Value t100881[] = {({ const Value t100882 = K_47447; ({ const Value t100883[] = {({ const Value t100884 = get(K_47447, NM(154), SITE(65665)); ({ const Value t100885[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t100884, NM(237), SITE(65666), t100885, uint32_t(1)); }); }), G.WARM3_275, Value((0.85 * num(({ const Value t100886 = get(K_47447, NM(154), SITE(65667)); ({ const Value t100887[] = {({ const Value t100888 = T4_47449; ({ const Value t100889[] = {Value(2.0)}; invoke(t100888, NM(108), SITE(65668), t100889, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t100886, NM(81), SITE(65669), t100887, uint32_t(4)); }); }))))}; invoke(t100882, NM(199), SITE(65670), t100883, uint32_t(3)); }); })}; invoke(t100880, NM(198), SITE(65671), t100881, uint32_t(1)); }); })}; invoke(t100878, NM(212), SITE(65672), t100879, uint32_t(5)); }); });
(void)({ const Value t100890[] = {P14_47450, K_47447, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_47448, NM(92), SITE(65673))}; call(G.inside2_529, undefined, t100890, uint32_t(7)); });
(void)({ const Value t100891 = P14_47450; ({ const Value t100892[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t100891, NM(212), SITE(65674), t100892, uint32_t(5)); }); });
(void)({ const Value t100893 = P14_47450; ({ const Value t100894[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t100893, NM(212), SITE(65675), t100894, uint32_t(5)); }); });
(void)({ const Value t100895 = P14_47450; ({ const Value t100896[] = {TX(6144), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t100895, NM(60), SITE(65676), t100896, uint32_t(5)); }); });
(void)({ const Value t100897 = P14_47450; ({ const Value t100898[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_47450, NM(205), SITE(65677)), Value(1.4)}; invoke(t100897, NM(213), SITE(65678), t100898, uint32_t(3)); }); });
(void)({ const Value t100899 = P14_47450; ({ const Value t100900[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t100899, NM(228), SITE(65679), t100900, uint32_t(7)); }); });
for (Walk t100901(listed({Value(3.4), Value(5.0)})); t100901.next();) { Value a2_47451 = t100901.now();
{
(void)({ const Value t100902 = P14_47450; ({ const Value t100903[] = {listed({listed({listed({a2_47451, Value(0.0)}), listed({a2_47451, Value(1.05)})})}), get(P14_47450, NM(205), SITE(65680)), Value(1.1)}; invoke(t100902, NM(213), SITE(65681), t100903, uint32_t(3)); }); });
(void)({ const Value t100904 = P14_47450; ({ const Value t100905[] = {a2_47451, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t100904, NM(216), SITE(65682), t100905, uint32_t(5)); }); });
}
}
if ((less(get(get(K_47447, NM(154), SITE(65683)), NM(328), SITE(65684)), Value((-12.0)), 1) && less(get(get(K_47447, NM(102), SITE(65685)), NM(83), SITE(65686)), Value(0.4), 0))) {
{ double e_47452 = 0.0;
for (; (e_47452 < 5.0); (e_47452 = (e_47452 + 1.0))) {
(void)({ const Value t100907[] = {K_47447, q2_47448, ({ Value t100908 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t100908, e_47452); }), made(SHAPE(181), {Value((((e_47452 == 0.0) || (e_47452 > 2.0)) ? 1.0 : (-1.0))), ((e_47452 < 3.0) ? TX(613) : ({ 0.0; undefined; }))}), Value(e_47452)}; call(G.one2_523, undefined, t100907, uint32_t(5)); });
} }
}
return undefined;
}
// function 16277
Value w7018(const Call& c) { (void)c;     Value a2_47568 = c[0]; 
return listed({listed({a2_47568, Value(0.0)}), listed({a2_47568, Value(1.1)})});
}
// terrace 16449
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value sd_47656 = c[0]; Value X_47657 = c[1]; 
return ({ const Value t101551[] = {({ const Value t101552[] = {sd_47656, Value(1470.0), Value((num(X_47657) / 520.0))}; call(G.noise_30, undefined, t101552, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_28, undefined, t101551, uint32_t(3)); });
}
// far6 19405
double f7172(Value o_48144) { Globals& G = *now_; 
return (truthy(get(o_48144, NM(552), SITE(67215))) ? G.WAIL_647 : G.RANGE_646);
}
// do 19779
Value w7212(const Call& c) { (void)c;   const Value T4_48351 = c.fn->held_()[0];  Value q2_48354 = c[0]; 
(void)({ const double t103258 = 1.0; set(q2_48354, NM(190), Value(t103258), SITE(67757)); t103258; });
(void)({ const Value t103259 = get(T4_48351, NM(1316), SITE(67758)); ({ const Value t103260[] = {q2_48354, ({ const Value t103261 = get(T4_48351, NM(1316), SITE(67759)); ({ const Value t103262[] = {Value(2.0)}; invoke(t103261, NM(1305), SITE(67760), t103262, uint32_t(1)); }); }), TX(6198)}; invoke(t103259, NM(2527), SITE(67761), t103260, uint32_t(3)); }); });
return undefined;
}
// function 21639
Value w7344(const Call& c) { (void)c;   const Value o_49168 = c.fn->held_()[0]; const Value q2_49171 = c.fn->held_()[1];  Value x_49231 = c[0]; 
if (truthy(({ const Value t105932 = ({ const Value t105930 = ({ const bool t105928 = (equal(x_49231, o_49168) || ({ Value t105927 = get(x_49231, NM(96), SITE(70761)); !equal(t105927, get(o_49168, NM(96), SITE(70762))); })); t105928 ? Value(t105928) : get(x_49231, NM(502), SITE(70763)); }); truthy(t105930) ? t105930 : Value(({ Value t105929 = get(x_49231, NM(150), SITE(70764)); less(t105929, add(get(o_49168, NM(150), SITE(70765)), Value(2.0)), 0); })); }); truthy(t105932) ? t105932 : Value(less((less(get(x_49231, NM(96), SITE(70769)), Value(0.0), 1) ? get(x_49231, NM(6), SITE(70766)) : ({ Value t105931 = get(x_49231, NM(6), SITE(70767)); add(t105931, get(q2_49171, NM(200), SITE(70768))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_49232 = ({ double t105936 = ({ double t105934 = ({ Value t105933 = get(o_49168, NM(64), SITE(70770)); (num(t105933) - num(get(x_49231, NM(64), SITE(70771)))); }); (t105934 * num(get(o_49168, NM(96), SITE(70772)))); }); (t105936 - (num(({ Value t105935 = get(o_49168, NM(11), SITE(70773)); add(t105935, get(x_49231, NM(11), SITE(70774))); })) / 2.0)); });
return Value(((g_49232 > (-1.0)) && ((g_49232 / ({ Value t105937 = get(x_49231, NM(150), SITE(70775)); (num(t105937) - num(get(o_49168, NM(150), SITE(70776)))); })) < 3.2)));
}
// pee 22292
Value w7401(const Call& c) { Globals& G = *now_; (void)c;     Value t_49406 = c[0]; 
return made(SHAPE(1280), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t106290[] = {t_49406, Value(7.0), Value(1.2)}; call(G.tog_719, undefined, t106290, uint32_t(3)); })))))});
}
// cuffing 22341
Value w7426(const Call& c) { Globals& G = *now_; (void)c;     Value t_49439 = c[0]; 
return made(SHAPE(597), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t106360[] = {Value((num(t_49439) * 6.0))}; call(G.sin2_708, undefined, t106360, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// STRIDE 23393
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value name_49580 = c[0]; Value run9_49581 = c[1]; Value t106606 = c[2]; if (t106606.undef()) t106606 = Value(1.0); Value k_49582 = t106606; 
Value q2_49583 = element(G.KIN_759, name_49580);
if (!truthy(q2_49583)) {
return Value((truthy(element(G.GO_764, name_49580)) ? (num(({ const Value t106607 = G.GO_764; const Value t106608 = element(t106607, name_49580); ({ const Value t106609[] = {run9_49581}; call(t106608, t106607, t106609, uint32_t(1)); }); })) * num(k_49582)) : 0.0));
}
Value d_49584 = element(({ Value t106610 = G.GAITS_761; element(t106610, (truthy(run9_49581) ? (truthy(get(q2_49583, NM(743), SITE(71188))) ? TX(443) : TX(444)) : TX(52))); }), 1.0);
return Value((({ double t106612 = ((2.0 * num(({ const Value t106611[] = {q2_49583, run9_49581, d_49584}; call(G.reach__763, undefined, t106611, uint32_t(3)); }))) / num(d_49584)); (t106612 * num(get(q2_49583, NM(64), SITE(71189)))); }) * num(k_49582)));
}
// wet 26356
Value w7559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49810 = c[0]; Value side7_49811 = c[1]; 
if (less(side7_49811, Value(0.0), 1)) {
return Value(false);
}
Value w_49812 = get(self, NM(30), SITE(71388)); Value l_49813 = get(self, NM(63), SITE(71389)); const Value t106967 = listOf(({ const Value t106965 = w_49812; ({ const Value t106966[] = {X_49810}; invoke(t106965, NM(379), SITE(71390), t106966, uint32_t(1)); }); })); Value a2_49814 = element(t106967, 0.0); Value b_49815 = element(t106967, 1.0); Value t_49816 = element(t106967, 2.0); Value A3_49817 = element(get(l_49813, NM(351), SITE(71391)), a2_49814); Value B12_49818 = element(get(l_49813, NM(351), SITE(71392)), b_49815); Value h4_49819 = ({ const Value t106968 = l_49813; ({ const Value t106969[] = {X_49810, Value(54.0)}; invoke(t106968, NM(6), SITE(71393), t106969, uint32_t(2)); }); }); Value rv_49820 = ({ const Value t106970 = get(A3_49817, NM(400), SITE(71394)); truthy(t106970) ? t106970 : get(B12_49818, NM(400), SITE(71395)); });
return Value(!!truthy(({ const Value t106979 = ({ const Value t106973 = ({ const Value t106971 = rv_49820; !truthy(t106971) ? t106971 : Value(less(h4_49819, get(rv_49820, NM(401), SITE(71396)), 0)); }); truthy(t106973) ? t106973 : Value((less(({ double t106972 = (truthy(get(A3_49817, NM(439), SITE(71397))) ? (1.0 - num(t_49816)) : 0.0); add(Value(t106972), (truthy(get(B12_49818, NM(439), SITE(71398))) ? t_49816 : Value(0.0))); }), Value(0.4), 1) && less(h4_49819, Value(0.2), 0))); }); truthy(t106979) ? t106979 : ({ Value t106975; t106975 = ({ const Value t106976 = get(l_49813, NM(309), SITE(71399)); const Value t106977 = get(t106976, NM(468), SITE(71400)); if (t106977.none()) goto L106974; ({ const Value t106978[] = {X_49810, Value(54.0)}; call(t106977, t106976, t106978, uint32_t(2)); }); }); L106974: t106975; }); })));
}
// at14 26723
Value f7614(Value l_50059, Value q3_50049, double mid6_50042, Value T4_50048, double far6_50050) { Globals& G = *now_; 
return f714(q3_50049, element(G.YARD_862, l_50059), Value(mid6_50042), T4_50048, Value(far6_50050), MISSING, undefined, undefined, undefined);
}
// clamp4 26787
Value w7626(const Call& c) { (void)c;     Value x_50077 = c[0]; Value t107525 = c[1]; if (t107525.undef()) t107525 = Value(0.0); Value a2_50078 = t107525; Value t107526 = c[2]; if (t107526.undef()) t107526 = Value(1.0); Value b_50079 = t107526; 
return (less(x_50077, a2_50078, 0) ? a2_50078 : (less(x_50077, b_50079, 1) ? b_50079 : x_50077));
}
// constructor 26838
Value w7629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_50086 = c[0]; Value spec_50087 = c[1]; Value seed2_50088 = c[2]; 
(void)({ const Value t107535 = global(NM(2), SITE(71798)); ({ const Value t107536[] = {self, made(SHAPE(1334), {life_50086, spec_50087, seed2_50088, f718(spec_50087, seed2_50088), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t107535, NM(406), SITE(71799), t107536, uint32_t(2)); }); });
return self;
}
// function 26864
Value w7642(const Call& c) { (void)c;     Value u_50114 = c[0]; 
return Value((!equal(get(u_50114, NM(117), SITE(71877)), TX(628)) && !equal(get(u_50114, NM(117), SITE(71878)), TX(632))));
}
// lampOn 27526
Value w7668(const Call& c) { (void)c;     Value q2_50192 = c[0]; Value t107987 = c[1]; if (t107987.undef()) t107987 = Value(0.66); Value k_50193 = t107987; 
return listed({Value((num(element(q2_50192, 0.0)) * num(k_50193))), Value(((num(element(q2_50192, 1.0)) * num(k_50193)) * 0.9)), Value(((num(element(q2_50192, 2.0)) * num(k_50193)) * 0.74))});
}
// room7 27774
Value f7696(Value x_50305, Value l_50296, Value len_50290, Value lane3_50289, bool rest5_50294) { 
return ({ const Value t108437 = l_50296; ({ const Value t108438[] = {Value(function(w7697, "", 1, {x_50305, len_50290, lane3_50289, Value(rest5_50294)}, 2))}; invoke(t108437, NM(276), SITE(72533), t108438, uint32_t(1)); }); });
}
// reach2 28242
Value w7735(const Call& c) { Globals& G = *now_; (void)c;     Value S37_50463 = c[0]; Value name_50464 = c[1]; 
Value w_50465 = ({ const Value t108997 = G.WIDE3_956; ({ const Value t108998[] = {element(S37_50463, name_50464)}; invoke(t108997, NM(159), SITE(73151), t108998, uint32_t(1)); }); });
if (({ Value t108999 = w_50465; equal(t108999, ({ 0.0; undefined; })); })) {
{
(void)(w_50465 = Value(0.6));
for (Walk t109000(listed({element(S37_50463, name_50464), element(S37_50463, add(name_50464, TX(91)))})); t109000.next();) { Value l_50466 = t109000.now();
for (Walk t109001(({ const Value t109002 = l_50466; truthy(t109002) ? t109002 : Value(array()); })); t109001.next();) { Value g_50467 = t109001.now();
for (Walk t109003((truthy(get(g_50467, NM(194), SITE(73153))) ? get(g_50467, NM(194), SITE(73152)) : listed({g_50467}))); t109003.next();) { Value q2_50468 = t109003.now();
for (Walk t109004(q2_50468); t109004.next();) { Value p_50469 = t109004.now();
(void)(w_50465 = Value(({ Value t109005 = w_50465; double t109006 = (std::fabs(num(element(p_50469, 0.0))) + 0.02); Jmax(Jmax(num(t109005), t109006), (less(lengthOf(p_50469, SITE(73154)), Value(2.0), 1) ? (std::fabs(num(element(p_50469, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t109007 = G.WIDE3_956; ({ const Value t109008[] = {element(S37_50463, name_50464), w_50465}; invoke(t109007, NM(162), SITE(73155), t109008, uint32_t(2)); }); });
}
}
return w_50465;
}
// function 28529
static Sleeper g7755(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_50537 = c.fn->held_()[0]; const double i_50548 = num(c.fn->held_()[1]); const Value o_50536 = c.fn->held_()[2]; const Value h4_50541 = c.fn->held_()[3];  
Value b_50549 = ({ const Value t109360 = S37_50537; ({ const Value t109361[] = {TX(674), ({ const Value t109362 = S37_50537; ({ const Value t109363[] = {TX(35), TX(32)}; invoke(t109362, NM(899), SITE(73424), t109363, uint32_t(2)); }); })}; invoke(t109360, NM(900), SITE(73425), t109361, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t109364 = b_50549; ({ const Value t109365[] = {add(add(get(S37_50537, NM(0), SITE(73426)), Value(1.5)), Value((Jmod(i_50548, 4.0) * 0.75))), get(S37_50537, NM(88), SITE(73427))}; invoke(t109364, NM(898), SITE(73428), t109365, uint32_t(2)); }); })});
(void)({ const double t109366 = (-1.0); set(b_50549, NM(96), Value(t109366), SITE(73429)); t109366; });
Value how_50550 = ({ const Value t109367 = S37_50537; ({ const Value t109368[] = {TX(964), TX(963), TX(726), TX(50), TX(966), TX(610), TX(965)}; invoke(t109367, NM(899), SITE(73430), t109368, uint32_t(7)); }); });
if (truthy(({ const bool t109369 = equal(how_50550, TX(726)); !t109369 ? Value(t109369) : get(o_50536, NM(895), SITE(73431)); }))) {
(void)({ const Value t109370 = S37_50537; ({ const Value t109371[] = {TX(722), Value((-26.0)), b_50549}; invoke(t109370, NM(882), SITE(73432), t109371, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t109372 = b_50549; ({ const Value t109373[] = {how_50550, ({ const Value t109374 = S37_50537; ({ const Value t109375[] = {Value(6.0), Value(18.0)}; invoke(t109374, NM(97), SITE(73433), t109375, uint32_t(2)); }); }), made(SHAPE(98), {(equal(how_50550, TX(610)) ? TX(49) : ({ 0.0; undefined; }))})}; invoke(t109372, NM(902), SITE(73434), t109373, uint32_t(3)); }); })});
if (truthy(({ const Value t109376 = S37_50537; ({ const Value t109377[] = {Value(0.6)}; invoke(t109376, NM(584), SITE(73435), t109377, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t109378 = b_50549; ({ const Value t109379[] = {add(get(h4_50541, NM(0), SITE(73436)), Value(0.5)), get(S37_50537, NM(88), SITE(73437))}; invoke(t109378, NM(898), SITE(73438), t109379, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109380 = b_50549; ({ const Value t109381[] = {TX(778), Value(1.2), made(SHAPE(177), {Value((-1.0))})}; invoke(t109380, NM(902), SITE(73439), t109381, uint32_t(3)); }); })});
(void)({ const Value t109382 = S37_50537; ({ const Value t109383[] = {TX(941), Value((-22.0)), h4_50541}; invoke(t109382, NM(882), SITE(73440), t109383, uint32_t(3)); }); });
({ const Value t109384 = h4_50541; const Value t109386 = get(t109384, NM(2659), SITE(73441)); const double t109387 = (num(t109386) + 1.0); set(t109384, NM(2659), Value(t109387), SITE(73442)); t109387; });
}
}
if (truthy(({ const Value t109388 = S37_50537; ({ const Value t109389[] = {Value(0.4)}; invoke(t109388, NM(584), SITE(73443), t109389, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109390 = b_50549; ({ const Value t109391[] = {TX(806), Value(1.3)}; invoke(t109390, NM(902), SITE(73444), t109391, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t109392 = b_50549; invoke(t109392, NM(904), SITE(73445), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7755(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7755(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bark 32229
Value w7798(const Call& c) { Globals& G = *now_; (void)c;     Value S37_50652 = c[0]; Value d_50653 = c[1]; Value t109773 = c[2]; if (t109773.undef()) t109773 = Value((-16.0)); Value dB_50654 = t109773; 
return ({ const Value t109774 = S37_50652; ({ const Value t109775[] = {(truthy(({ const Value t109778 = G.SMALL_988; ({ const Value t109779[] = {get(d_50653, NM(926), SITE(73720))}; invoke(t109778, NM(10), SITE(73721), t109779, uint32_t(1)); }); })) ? TX(6258) : ({ const Value t109776 = S37_50652; ({ const Value t109777[] = {TX(6259), TX(4124), TX(6260)}; invoke(t109776, NM(899), SITE(73719), t109777, uint32_t(3)); }); })), dB_50654, d_50653}; invoke(t109774, NM(882), SITE(73722), t109775, uint32_t(3)); }); });
}
// inCar 34681
Value w7950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_51142 = c[0]; 
Value L2_51143 = self; bool near13_51145 = (equal(get(g_51142, NM(498), SITE(75716)), TX(1098)) || equal(get(g_51142, NM(498), SITE(75717)), TX(922)));
return ({ Obj* t112467 = object(12); t112467->put(NM(201), g_51142); accessor(t112467, NM(0), Value(function(w7952, "x", 0, {g_51142, L2_51143}, 0)), false); accessor(t112467, NM(88), Value(function(w7953, "z", 0, {g_51142}, 0)), false); accessor(t112467, NM(91), Value(function(w7954, "side", 0, {g_51142, Value(near13_51145)}, 0)), false); t112467->put(NM(11), get(g_51142, NM(11), SITE(75718))); accessor(t112467, NM(513), Value(function(w7955, "back", 0, {g_51142}, 0)), false); accessor(t112467, NM(336), Value(function(w7956, "front", 0, {g_51142}, 0)), false); t112467->put(NM(904), Value(function(w7957, "out", 1, {L2_51143, Value(near13_51145)}, 0))); t112467->put(NM(911), Value(function(w7958, "into", 1, {L2_51143, g_51142}, 0))); t112467->put(NM(912), Value(function(w7959, "start", 0, {L2_51143}, 0))); t112467->put(NM(913), Value(function(w7960, "leave", 0, {g_51142, L2_51143}, 0))); t112467->put(NM(934), Value(function(w7961, "dash", 0, {g_51142, L2_51143}, 0))); Value{t112467}; });
}
// glider 35904
Value w8149(const Call& c) { (void)c;     Value c2_52090 = c[0]; Value x_52091 = c[1]; Value y_52092 = c[2]; Value m3_52093 = c[3]; Value d_52094 = c[4]; Value o_52095 = c[5]; 
double k_52096 = Jmax(num(m3_52093), 0.55);
(void)({ const Value t114431 = ({ const Value t114429 = o_52095; ({ const Value t114430[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t114429, NM(156), SITE(77259), t114430, uint32_t(1)); }); }); set(c2_52090, NM(49), t114431, SITE(77260)); t114431; });
(void)({ const Value t114432 = get(o_52095, NM(205), SITE(77261)); set(c2_52090, NM(140), t114432, SITE(77262)); t114432; });
(void)({ const double t114433 = 0.7; set(c2_52090, NM(144), Value(t114433), SITE(77263)); t114433; });
(void)({ const Value t114434 = c2_52090; invoke(t114434, NM(54), SITE(77264), nullptr, uint32_t(0)); });
(void)({ const Value t114435 = c2_52090; ({ const Value t114436[] = {x_52091, y_52092}; invoke(t114435, NM(165), SITE(77265), t114436, uint32_t(2)); }); });
(void)({ const Value t114437 = c2_52090; ({ const Value t114438[] = {Value((num(d_52094) * k_52096)), Value(k_52096)}; invoke(t114437, NM(137), SITE(77266), t114438, uint32_t(2)); }); });
(void)({ const Value t114439 = c2_52090; invoke(t114439, NM(141), SITE(77267), nullptr, uint32_t(0)); });
(void)({ const Value t114440 = c2_52090; ({ const Value t114441[] = {Value(3.2), Value(0.0)}; invoke(t114440, NM(148), SITE(77268), t114441, uint32_t(2)); }); });
(void)({ const Value t114442 = c2_52090; ({ const Value t114443[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t114442, NM(329), SITE(77269), t114443, uint32_t(4)); }); });
(void)({ const Value t114444 = c2_52090; ({ const Value t114445[] = {Value((-3.6)), Value((-0.1))}; invoke(t114444, NM(147), SITE(77270), t114445, uint32_t(2)); }); });
(void)({ const Value t114446 = c2_52090; ({ const Value t114447[] = {Value((-4.0)), Value((-1.3))}; invoke(t114446, NM(147), SITE(77271), t114447, uint32_t(2)); }); });
(void)({ const Value t114448 = c2_52090; ({ const Value t114449[] = {Value((-3.3)), Value((-1.3))}; invoke(t114448, NM(147), SITE(77272), t114449, uint32_t(2)); }); });
(void)({ const Value t114450 = c2_52090; ({ const Value t114451[] = {Value((-2.9)), Value(0.1)}; invoke(t114450, NM(147), SITE(77273), t114451, uint32_t(2)); }); });
(void)({ const Value t114452 = c2_52090; ({ const Value t114453[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t114452, NM(329), SITE(77274), t114453, uint32_t(4)); }); });
(void)({ const Value t114454 = c2_52090; invoke(t114454, NM(143), SITE(77275), nullptr, uint32_t(0)); });
(void)({ const Value t114455 = c2_52090; invoke(t114455, NM(141), SITE(77276), nullptr, uint32_t(0)); });
double w_52097 = (2.0 + (7.0 * num(({ const Value t114456 = get(o_52095, NM(341), SITE(77277)); truthy(t114456) ? t114456 : Value(0.15); }))));
(void)({ const Value t114457 = c2_52090; ({ const Value t114458[] = {Value(0.9), Value((-0.3))}; invoke(t114457, NM(148), SITE(77278), t114458, uint32_t(2)); }); });
(void)({ const Value t114459 = c2_52090; ({ const Value t114460[] = {Value((0.6 - (w_52097 * 0.15))), Value(((-0.3) - (w_52097 * 0.35)))}; invoke(t114459, NM(147), SITE(77279), t114460, uint32_t(2)); }); });
(void)({ const Value t114461 = c2_52090; ({ const Value t114462[] = {Value(0.0), Value((-0.2))}; invoke(t114461, NM(147), SITE(77280), t114462, uint32_t(2)); }); });
(void)({ const Value t114463 = c2_52090; ({ const Value t114464[] = {Value((0.2 + (w_52097 * 0.1))), Value((w_52097 * 0.28))}; invoke(t114463, NM(147), SITE(77281), t114464, uint32_t(2)); }); });
(void)({ const Value t114465 = c2_52090; invoke(t114465, NM(146), SITE(77282), nullptr, uint32_t(0)); });
(void)({ const Value t114466 = c2_52090; invoke(t114466, NM(143), SITE(77283), nullptr, uint32_t(0)); });
(void)({ const Value t114467 = c2_52090; invoke(t114467, NM(61), SITE(77284), nullptr, uint32_t(0)); });
return undefined;
}
// soon2 37014
Value w8181(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_52277 = c.fn->held_()[0]; const Value v_52278 = c.fn->held_()[1]; const Value len_52279 = c.fn->held_()[2]; const Value cars6_52280 = c.fn->held_()[3];  Value X_52289 = c[0]; Value own8_52290 = c[1]; 
Box* t_52291 = box(Value(99.0));

if (!equal(own8_52290, get(self, NM(459), SITE(77827)))) {
(void)f8182((({ double t115157 = ({ double t115156 = (num(X_52289) - num(s2_52277)); (t115156 * Jsign(num(({ const Value t115155 = v_52278; truthy(t115155) ? t115155 : Value(1.0); })))); }); (t115157 - (num(len_52279) / 2.0)); }) - 1.2), Value(std::fabs(num(v_52278))), len_52279, t_52291);
}
for (Walk t115158(cars6_52280); t115158.next();) { Value o_52297 = t115158.now();
if (((!truthy(get(o_52297, NM(502), SITE(77828))) && equal(Value((less(get(o_52297, NM(96), SITE(77829)), Value(0.0), 1) && less(({ const Value t115159 = get(o_52297, NM(6), SITE(77830)); truthy(t115159) ? t115159 : Value(0.0); }), Value((-0.5)), 1))), own8_52290)) && (std::fabs((num(get(o_52297, NM(64), SITE(77831))) - num(X_52289))) < 420.0))) {
(void)({ double t115162 = (({ double t115161 = ({ double t115160 = (num(X_52289) - num(get(o_52297, NM(64), SITE(77832)))); (t115160 * num(get(o_52297, NM(96), SITE(77833)))); }); (t115161 - (num(get(o_52297, NM(11), SITE(77834))) / 2.0)); }) - 1.2); Value t115163 = get(o_52297, NM(150), SITE(77835)); f8182(t115162, t115163, get(o_52297, NM(11), SITE(77836)), t_52291); });
}
}
return t_52291->v;
}
// worn 38686
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value i_52576 = c[0]; 
return ({ const Value t115621[] = {i_52576, ({ const Value t115623 = element(G.mine2_1124, i_52576); !t115623.none() ? t115623 : ({ const Value t115622[] = {i_52576}; call(G.first_1123, undefined, t115622, uint32_t(1)); }); })}; call(G.paintOf2_1121, undefined, t115621, uint32_t(2)); });
}
// function 41887
Value w8281(const Call& c) { (void)c;   const Value d_52716 = c.fn->held_()[0];  Value m3_52725 = c[0]; 
return Value(({ double t115928 = ({ Value t115925 = element(m3_52725, 1.0); (num(t115925) * std::cos(num(get(d_52716, NM(746), SITE(78275))))); }); (t115928 - ({ double t115927 = ({ Value t115926 = element(m3_52725, 2.0); (num(t115926) - num(element(element(get(d_52716, NM(557), SITE(78276)), 0.0), 1.0))); }); (t115927 * std::sin(num(get(d_52716, NM(746), SITE(78277))))); })); }));
}
// function 43389
Value w8402(const Call& c) { (void)c;   const double x_52823 = num(c.fn->held_()[0]);  Value t_52841 = c[0]; 
return Value((less(Value(x_52823), get(t_52841, NM(64), SITE(78448)), 1) && less(Value(x_52823), get(t_52841, NM(65), SITE(78449)), 0)));
}
// hook 44239
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53556 = c[0]; Value seed2_53557 = c[1]; Value ph_53558 = c[2]; 
Value r_53559 = ({ const Value t117386[] = {seed2_53557, Value(19.0)}; call(G.dice3_1225, undefined, t117386, uint32_t(2)); }); Value l_53560 = Value(array()); double n3_53561 = Jround(((num(W8_53556) * 1.6) + 1.5)); double d_53562 = ({ call(r_53559, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_53563 = 0.0;
for (; (i_53563 < n3_53561); (i_53563 = (i_53563 + 1.0))) {
{
Value L2_53564 = ({ const Value t117388[] = {Value(0.5), Value(1.05)}; call(r_53559, undefined, t117388, uint32_t(2)); }); double hx7_53565 = (num(W8_53556) * (0.1 + ((0.62 * num(({ double t117390 = i_53563; add(Value(t117390), ({ const Value t117389[] = {Value(0.1), Value(0.9)}; call(r_53559, undefined, t117389, uint32_t(2)); })); }))) / n3_53561)));
(void)({ const Value t117391 = l_53560; ({ const Value t117392[] = {listed({Value(((d_53562 > 0.0) ? hx7_53565 : (num(W8_53556) - hx7_53565))), ({ const Value t117393[] = {Value(0.52), Value(0.82)}; call(r_53559, undefined, t117393, uint32_t(2)); }), L2_53564, Value(({ Value t117395 = ({ const Value t117394[] = {Value(0.26), Value(0.44)}; call(r_53559, undefined, t117394, uint32_t(2)); }); (num(t117395) * (0.5 + (0.5 * num(L2_53564)))); })), ({ const Value t117396[] = {Value(0.045), Value(0.085)}; call(r_53559, undefined, t117396, uint32_t(2)); }), ({ const Value t117397[] = {Value(0.0), Value(9.0)}; call(r_53559, undefined, t117397, uint32_t(2)); }), ({ const Value t117398[] = {Value(0.7), Value(1.0)}; call(r_53559, undefined, t117398, uint32_t(2)); })})}; invoke(t117391, NM(5), SITE(78739), t117392, uint32_t(1)); }); });
}
} }
return Value(function(w8512, "", 2, {l_53560, ph_53558, Value(d_53562)}, 2));
}
// film 45597
Value w8575(const Call& c) { (void)c;     Value i_54009 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_54009))));
}
// when 46142
Value w8613(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54198 = c[0]; 
return ({ const Value t119003[] = {get(q2_54198, NM(103), SITE(80065)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t119003, uint32_t(3)); });
}
// awning 46149
Value w8618(const Call& c) { (void)c;     Value c2_54203 = c[0]; Value r_54204 = c[1]; Value h4_54205 = c[2]; 
(void)({ const Value t119011 = c2_54203; invoke(t119011, NM(141), SITE(80071), nullptr, uint32_t(0)); });
(void)({ const Value t119012 = c2_54203; ({ const Value t119013[] = {Value((-num(r_54204))), Value(0.0)}; invoke(t119012, NM(148), SITE(80072), t119013, uint32_t(2)); }); });
(void)({ const Value t119014 = c2_54203; ({ const Value t119015[] = {Value(((-num(r_54204)) * 0.8)), h4_54205, Value(0.0), h4_54205}; invoke(t119014, NM(329), SITE(80073), t119015, uint32_t(4)); }); });
(void)({ const Value t119016 = c2_54203; ({ const Value t119017[] = {Value((num(r_54204) * 0.8)), h4_54205, r_54204, Value(0.0)}; invoke(t119016, NM(329), SITE(80074), t119017, uint32_t(4)); }); });
{ double i_54206 = 3.0;
for (; (i_54206 >= 0.0); (i_54206 = (i_54206 - 1.0))) {
{
double x_54207 = ({ double t119019 = (-num(r_54204)); (t119019 + ((i_54206 * num(r_54204)) / 2.0)); });
(void)({ const Value t119020 = c2_54203; ({ const Value t119021[] = {Value((x_54207 + (num(r_54204) / 4.0))), Value((num(h4_54205) * 0.22)), Value(x_54207), Value(0.0)}; invoke(t119020, NM(329), SITE(80075), t119021, uint32_t(4)); }); });
}
} }
(void)({ const Value t119022 = c2_54203; invoke(t119022, NM(146), SITE(80076), nullptr, uint32_t(0)); });
return undefined;
}
// veilOver 47259
Value w8704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54708 = c[0]; Value z_54709 = c[1]; 
const Value t120644 = K_54708; needObject(t120644); Value c2_54710 = get(t120644, NM(110), SITE(81369)); Value box10_54711 = get(t120644, NM(212), SITE(81370)); Value right_54712 = get(t120644, NM(272), SITE(81371)); Value css11_54713 = get(t120644, NM(198), SITE(81372)); Value L2_54714 = get(t120644, NM(154), SITE(81373)); Value yh_54715 = get(t120644, NM(587), SITE(81374)); Value bot_54716 = get(t120644, NM(266), SITE(81375)); Value here3_54717 = get(t120644, NM(102), SITE(81376)); double a2_54718 = (1.0 - std::exp(({ double t120645 = ((-2.1) * num(z_54709)); (t120645 / num(get(here3_54717, NM(169), SITE(81377)))); })));
if ((a2_54718 < 0.03)) {
return undefined;
}
Value g_54719 = ({ const Value t120646 = c2_54710; ({ const Value t120647[] = {Value(0.0), get(box10_54711, NM(33), SITE(81378)), Value(0.0), add(yh_54715, Value(2.0))}; invoke(t120646, NM(233), SITE(81379), t120647, uint32_t(4)); }); });
(void)({ const Value t120648 = g_54719; ({ const Value t120649[] = {Value(0.0), ({ const Value t120650[] = {get(L2_54714, NM(38), SITE(81380)), Value(a2_54718)}; call(css11_54713, undefined, t120650, uint32_t(2)); })}; invoke(t120648, NM(234), SITE(81381), t120649, uint32_t(2)); }); });
(void)({ const Value t120651 = g_54719; ({ const Value t120652[] = {Value(1.0), ({ const Value t120653[] = {get(L2_54714, NM(246), SITE(81382)), Value(a2_54718)}; call(css11_54713, undefined, t120653, uint32_t(2)); })}; invoke(t120651, NM(234), SITE(81383), t120652, uint32_t(2)); }); });
(void)({ const Value t120654 = g_54719; set(c2_54710, NM(49), t120654, SITE(81384)); t120654; });
(void)({ const Value t120655 = c2_54710; ({ const Value t120656[] = {get(box10_54711, NM(0), SITE(81385)), get(box10_54711, NM(33), SITE(81386)), Value((num(right_54712) - num(get(box10_54711, NM(0), SITE(81387))))), Value((num(bot_54716) - num(get(box10_54711, NM(33), SITE(81388)))))}; invoke(t120655, NM(243), SITE(81389), t120656, uint32_t(4)); }); });
return undefined;
}
// sky_ 47780
Value w8745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55184 = c[0]; 
const Value t121532 = K_55184; needObject(t121532); Value box10_55185 = get(t121532, NM(212), SITE(82181)); Value f3_55186 = get(t121532, NM(166), SITE(82182)); Value dz_55187 = get(t121532, NM(257), SITE(82183)); Value PX_55188 = get(t121532, NM(268), SITE(82184)); Value PY_55189 = get(t121532, NM(269), SITE(82185)); Value here3_55190 = get(t121532, NM(102), SITE(82186)); double E2_55191 = 26.0; Value own8_55192 = get(get(K_55184, NM(103), SITE(82187)), NM(64), SITE(82188)); Value g_55193 = ({ const Value t121533 = get(here3_55190, NM(370), SITE(82189)); truthy(t121533) ? t121533 : Value(0.0); }); Value c0_55194 = ({ const Value t121534[] = {get(K_55184, NM(64), SITE(82190)), Value(1.0)}; call(PX_55188, undefined, t121534, uint32_t(2)); }); Value o_55198 = made(SHAPE(1473), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1474), {Value(function(w8750, "more", 1, {box10_55185, f3_55186, Value(E2_55191)}, 2)), Value(function(w8751, "at", 6, {f3_55186, dz_55187, o_55198, PX_55188, box10_55185, PY_55189, here3_55190, g_55193, own8_55192, Value(E2_55191), K_55184, c0_55194, self}, 2))});
}
// sunFor 50523
Value w8968(const Call& c) { Globals& G = *now_; (void)c;     Value l_56324 = c[0]; 
if (less(l_56324, element(G.LX_1487, 0.0), 2)) {
return Value((-18.0));
}
double a2_56325 = 0.0; double b_56326 = (num(lengthOf(G.LX_1487, SITE(83607))) - 1.0);
if (less(l_56324, ({ Value t123828 = G.LX_1487; element(t123828, b_56326); }), 3)) {
return Value(66.0);
}
while ((({ double t123829 = b_56326; (t123829 - a2_56325); }) > 1.0)) {
{
double m3_56327 = double(i32(({ double t123830 = a2_56325; (t123830 + b_56326); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1487, m3_56327), l_56324, 2)) { (void)(a2_56325 = m3_56327);
 } else { (void)(b_56326 = m3_56327);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t123836 = a2_56325; (t123836 + ({ double t123835 = (num(l_56324) - num(({ Value t123831 = G.LX_1487; element(t123831, a2_56325); }))); (t123835 / ({ Value t123834 = ({ Value t123832 = G.LX_1487; element(t123832, b_56326); }); (num(t123834) - num(({ Value t123833 = G.LX_1487; element(t123833, a2_56325); }))); })); })); }))));
}
// S5 50859
Value w8977(const Call& c) { (void)c;     Value u_56348 = c[0]; 
return Value(({ double t123867 = (num(u_56348) * num(u_56348)); (t123867 * (3.0 - (2.0 * num(u_56348)))); }));
}
// function 51441
Value w9016(const Call& c) { (void)c;     Value i_56496 = c[0]; 
return Value(equal(get(i_56496, NM(149), SITE(83910)), TX(174)));
}
// joshua 51712
Value w9042(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56698 = c[0]; 
Value m3_56699 = Value(array());
(void)f9043(0.0, 0.0, ((num(({ const Value t124609[] = {s2_56698, Value(1.0)}; call(G.hash_29, undefined, t124609, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_56699, s2_56698);
return ({ const Value t124610 = global(NM(2), SITE(84149)); ({ const Value t124611[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {m3_56699})}; invoke(t124610, NM(406), SITE(84150), t124611, uint32_t(2)); }); });
}
// function 56426
Value w9109(const Call& c) { (void)c;   const Value T4_57130 = c.fn->held_()[0];  Value q2_57133 = c[0]; 
return Value(({ double t125688 = (num(element(q2_57133, 1.0)) - 0.8); (t125688 - (1.4 * num(({ const Value t125686 = T4_57130; ({ const Value t125687[] = {Value(5.0), add(element(q2_57133, 0.0), Value(50.0))}; invoke(t125686, NM(108), SITE(84746), t125687, uint32_t(2)); }); })))); }));
}
// terrace2 56854
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value K_57420 = c[0]; Value l_57421 = c[1]; Value T4_57422 = c[2]; 
for (Walk t126493(l_57421); t126493.next();) { Value p_57423 = t126493.now();
{
Value h4_57424 = Value(function(w9148, "h4", 1, {T4_57422, p_57423}, 2)); Value P14_57425 = f92(K_57420, made(SHAPE(31), {get(p_57423, NM(0), SITE(85259)), add(get(p_57423, NM(33), SITE(85260)), Value(1.0)), get(T4_57422, NM(200), SITE(85261)), ({ const Value t126494[] = {K_57420, get(T4_57422, NM(88), SITE(85262))}; call(G.matAt2_1626, undefined, t126494, uint32_t(2)); }), get(T4_57422, NM(205), SITE(85263)), h4_57424}), undefined);
if (less(f9148(Value(1.0), T4_57422, p_57423), Value(0.17), 0)) {
{
{ double e_57428 = 0.0;
for (; (e_57428 < 3.0); (e_57428 = (e_57428 + 1.0))) {
(void)({ const Value t126496 = P14_57425; ({ const Value t126497[] = {Value(((-4.0) + (e_57428 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f9148(Value((20.0 + e_57428)), T4_57422, p_57423))))), (less(f9148(Value(2.0), T4_57422, p_57423), Value(0.7), 0) ? TX(92) : TX(72)), Value(double(i32(num(({ double t126498 = e_57428; add(Value(t126498), get(p_57423, NM(92), SITE(85264))); }))) & i32(7.0)))}; invoke(t126496, NM(229), SITE(85265), t126497, uint32_t(5)); }); });
} }
continue;
}
}
double w_57426 = (9.5 + (4.5 * num(f9148(Value(3.0), T4_57422, p_57423))));
(void)({ double t126503 = ({ Value t126499 = get(p_57423, NM(0), SITE(85266)); (num(t126499) - ((w_57426 / 2.0) * num(get(T4_57422, NM(200), SITE(85267))))); }); Value t126504 = add(get(p_57423, NM(33), SITE(85268)), Value(1.0)); Value t126505 = get(T4_57422, NM(200), SITE(85269)); f197(K_57420, Value(t126503), t126504, t126505, made(SHAPE(1171), {Value(w_57426), Value((1.0 + double(i32((num(f9148(Value(4.0), T4_57422, p_57423)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t126501 = ({ double t126500 = (num(get(T4_57422, NM(201), SITE(85270))) * 13.0); (t126500 + (num(get(p_57423, NM(92), SITE(85271))) * 5.0)); }); add(Value(t126501), get(T4_57422, NM(88), SITE(85272))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f9148(Value(5.0), T4_57422, p_57423), Value(0.74), 0)), ({ const Value t126502[] = {K_57420, get(T4_57422, NM(88), SITE(85273))}; call(G.matAt2_1626, undefined, t126502, uint32_t(2)); }), get(T4_57422, NM(205), SITE(85274))})); });
if (less(f9148(Value(6.0), T4_57422, p_57423), Value(0.4), 0)) {
(void)({ const Value t126506 = P14_57425; ({ const Value t126507[] = {Value(((w_57426 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f9148(Value(7.0), T4_57422, p_57423))))), TX(92), Value(double(i32(num(get(p_57423, NM(92), SITE(85275)))) & i32(7.0)))}; invoke(t126506, NM(229), SITE(85276), t126507, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 57560
Value w9236(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_57833 = c.fn->held_()[0];  Value K_57834 = c[0]; Value i_57835 = c[1]; Value T4_57836 = c[2]; 
if (!truthy(({ const Value t127447[] = {K_57834, i_57835}; call(G.wet3_1674, undefined, t127447, uint32_t(2)); }))) {
return ({ const Value t127448[] = {K_57834, i_57835, T4_57836}; call(f3_57833, undefined, t127448, uint32_t(3)); });
}
Value z_57837 = add(({ const Value t127449[] = {get(K_57834, NM(101), SITE(85855)), get(i_57835, NM(64), SITE(85856))}; call(G.far2_358, undefined, t127449, uint32_t(2)); }), Value(24.0));
if (less(z_57837, Value(200.0), 0)) {
return undefined;
}
double m3_57838 = ({ Value t127450 = get(K_57834, NM(166), SITE(85857)); (num(t127450) / num(add(z_57837, get(K_57834, NM(257), SITE(85858))))); });
(void)({ const Value t127451[] = {K_57834, ({ Obj* t127452 = object(2); copyInto(t127452, i_57835); t127452->put(NM(88), z_57837); Value{t127452}; }), ({ Obj* t127453 = object(5); copyInto(t127453, T4_57836); t127453->put(NM(90), ({ const Value t127454 = K_57834; ({ const Value t127455[] = {get(i_57835, NM(64), SITE(85859)), z_57837}; invoke(t127454, NM(268), SITE(85860), t127455, uint32_t(2)); }); })); t127453->put(NM(33), add(({ const Value t127456 = K_57834; ({ const Value t127457[] = {({ const Value t127458 = get(K_57834, NM(63), SITE(85861)); ({ const Value t127459[] = {get(i_57835, NM(64), SITE(85862)), z_57837}; invoke(t127458, NM(6), SITE(85863), t127459, uint32_t(2)); }); }), z_57837}; invoke(t127456, NM(269), SITE(85864), t127457, uint32_t(2)); }); }), Value(1.0))); t127453->put(NM(200), Value(m3_57838)); t127453->put(NM(206), ({ const Value t127460[] = {K_57834, z_57837}; call(G.near23_1663, undefined, t127460, uint32_t(2)); })); Value{t127453}; })}; call(f3_57833, undefined, t127451, uint32_t(3)); });
return undefined;
}
// autumn 57576
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value e_57846 = c[0]; 
return ({ const bool t127473 = (less(get(e_57846, NM(308), SITE(85871)), Value(250.0), 1) && less(get(e_57846, NM(308), SITE(85872)), Value(310.0), 0)); !t127473 ? Value(t127473) : ({ const Value t127472[] = {e_57846}; call(G.day2_1679, undefined, t127472, uint32_t(1)); }); });
}
// function 57816
Value w9263(const Call& c) { (void)c;     Value e_57882 = c[0]; 
return Value(less(get(e_57882, NM(307), SITE(85914)), Value(0.5), 1));
}
// wineyard 58019
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value K_58003 = c[0]; Value q2_58004 = c[1]; Value T4_58005 = c[2]; 
Value P14_58006 = f92(K_58003, T4_58005, undefined);
(void)({ const Value t127732 = P14_58006; ({ const Value t127733[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t127732, NM(213), SITE(86042), t127733, uint32_t(3)); }); });
if (less(get(K_58003, NM(248), SITE(86043)), Value(0.6), 0)) {
{ double e_58007 = 0.0;
for (; (e_58007 < 44.0); (e_58007 = (e_58007 + 1.0))) {
(void)({ const Value t127735 = P14_58006; ({ const Value t127736[] = {Value(((-3.7) + ((7.4 * num(({ double t127738 = e_58007; add(Value(t127738), ({ const Value t127737[] = {Value(e_58007), get(q2_58004, NM(92), SITE(86044))}; call(G.hash_29, undefined, t127737, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t127739[] = {Value(e_58007), Value(3.0)}; call(G.hash_29, undefined, t127739, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t127740[] = {Value(e_58007), Value(5.0)}; call(G.hash_29, undefined, t127740, uint32_t(2)); }))))), ({ const Value t127741 = K_58003; ({ const Value t127742[] = {({ Value t127743 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t127743, Jmod(e_58007, 3.0)); }), ({ Value t127744 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t127744, Jmod(e_58007, 3.0)); }), get(K_58003, NM(252), SITE(86045))}; invoke(t127741, NM(199), SITE(86046), t127742, uint32_t(3)); }); }), Value(false)}; invoke(t127735, NM(215), SITE(86047), t127736, uint32_t(5)); }); });
} }
}
(void)({ const Value t127745 = P14_58006; ({ const Value t127746[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t127745, NM(223), SITE(86048), t127746, uint32_t(5)); }); });
(void)({ const Value t127747 = P14_58006; ({ const Value t127748[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_58006, NM(205), SITE(86049)), Value(1.0)}; invoke(t127747, NM(213), SITE(86050), t127748, uint32_t(3)); }); });
(void)({ const Value t127749[] = {P14_58006, Value((-0.8)), Value(2.4)}; call(G.table4_1699, undefined, t127749, uint32_t(3)); });
if (truthy(({ const Value t127752 = ({ const Value t127751 = ({ const Value t127750[] = {K_58003}; call(G.warm5_1695, undefined, t127750, uint32_t(1)); }); !truthy(t127751) ? t127751 : Value(less(get(get(K_58003, NM(102), SITE(86051)), NM(83), SITE(86052)), Value(0.2), 0)); }); !truthy(t127752) ? t127752 : Value(less(get(get(K_58003, NM(154), SITE(86053)), NM(328), SITE(86054)), Value((-10.0)), 1)); }))) {
{
{ double e_58008 = 0.0;
for (; (e_58008 < 4.0); (e_58008 = (e_58008 + 1.0))) {
(void)({ const Value t127754[] = {K_58003, q2_58004, Value(((-1.2) + (e_58008 * 1.05))), made(SHAPE(1164), {TX(856), TX(1034), Value(((e_58008 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_58008) & i32(1.0))) ? TX(613) : ({ 0.0; undefined; }))}), Value(e_58008)}; call(G.one3_1697, undefined, t127754, uint32_t(5)); });
} }
}
}
(void)({ const Value t127755 = P14_58006; ({ const Value t127756[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM3_275, Value(1.0), Value(0.5)}; invoke(t127755, NM(225), SITE(86055), t127756, uint32_t(6)); }); });
return undefined;
}
// bikers 58224
Value w9310(const Call& c) { Globals& G = *now_; (void)c;     Value K_58123 = c[0]; Value q2_58124 = c[1]; Value T4_58125 = c[2]; 
if (truthy(({ const bool t127996 = !truthy(({ const Value t127994[] = {K_58123}; call(G.out4_1694, undefined, t127994, uint32_t(1)); })); t127996 ? Value(t127996) : ({ const Value t127995[] = {K_58123}; call(G.snowy3_1696, undefined, t127995, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_58126 = f92(K_58123, T4_58125, undefined);
{ double e_58127 = 0.0;
for (; (e_58127 < 3.0); (e_58127 = (e_58127 + 1.0))) {
{
double a2_58128 = ((-4.0) + (e_58127 * 2.1));
for (Walk t127998(listed({Value((-0.55)), Value(0.55)})); t127998.next();) { Value b_58129 = t127998.now();
(void)({ const Value t127999 = P14_58126; ({ const Value t128000[] = {add(Value(a2_58128), b_58129), Value(0.37), Value(0.36), null}; invoke(t127999, NM(215), SITE(86204), t128000, uint32_t(4)); }); });
}
(void)({ const Value t128001 = P14_58126; ({ const Value t128002[] = {listed({listed({listed({Value((a2_58128 - 0.55)), Value(0.37)}), listed({Value((a2_58128 - 0.15)), Value(0.85)}), listed({Value((a2_58128 + 0.38)), Value(0.85)}), listed({Value(a2_58128), Value(0.4)}), listed({Value((a2_58128 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_58128 + 0.55)), Value(0.37)}), listed({Value((a2_58128 + 0.36)), Value(1.02)}), listed({Value((a2_58128 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_58128), Value(0.4)}), listed({Value((a2_58128 - 0.22)), Value(1.0)})})}), ({ Value t128003 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t128003, e_58127); }), Value(1.3)}; invoke(t128001, NM(213), SITE(86205), t128002, uint32_t(3)); }); });
(void)({ const Value t128004[] = {K_58123, q2_58124, Value((a2_58128 + 0.1)), made(SHAPE(1502), {Value(1.0), Value(1.0), ({ Value t128005 = listed({TX(6075), TX(6897), TX(6878)}); element(t128005, e_58127); }), TX(62)}), Value(e_58127)}; call(G.one3_1697, undefined, t128004, uint32_t(5)); });
}
} }
(void)({ const Value t128006[] = {K_58123, q2_58124, Value(3.0), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(1.0), TX(6903)}), Value(5.0)}; call(G.one3_1697, undefined, t128006, uint32_t(5)); });
return undefined;
}
// shop 58635
Value w9343(const Call& c) { (void)c;     Value K_58234 = c[0]; Value i_58235 = c[1]; Value B12_58236 = c[2]; Value T4_58237 = c[3]; 
const Value t128205 = K_58234; needObject(t128205); Value c2_58238 = get(t128205, NM(110), SITE(86336)); Value css11_58239 = get(t128205, NM(198), SITE(86337));
(void)({ Value t128210 = ({ const Value t128206 = B12_58236; ({ const Value t128207[] = {Value((-9.4))}; invoke(t128206, NM(90), SITE(86338), t128207, uint32_t(1)); }); }); Value t128211 = ({ const Value t128208 = B12_58236; ({ const Value t128209[] = {Value(0.0)}; invoke(t128208, NM(207), SITE(86339), t128209, uint32_t(1)); }); }); Value t128212 = get(B12_58236, NM(200), SITE(86340)); f197(K_58234, t128210, t128211, t128212, made(SHAPE(1519), {Value(13.0), Value(2.0), get(i_58235, NM(86), SITE(86341)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t128213 = B12_58236; ({ const Value t128214[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t128215 = T4_58237; ({ const Value t128216[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t128215, NM(614), SITE(86342), t128216, uint32_t(1)); }); })}; invoke(t128213, NM(235), SITE(86343), t128214, uint32_t(5)); }); });
(void)({ const Value t128217 = T4_58237; ({ const Value t128218[] = {B12_58236}; invoke(t128217, NM(398), SITE(86344), t128218, uint32_t(1)); }); });
(void)({ const Value t128219 = c2_58238; invoke(t128219, NM(54), SITE(86345), nullptr, uint32_t(0)); });
(void)({ const Value t128220 = B12_58236; ({ const Value t128221[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t128222 = T4_58237; ({ const Value t128223[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t128222, NM(614), SITE(86346), t128223, uint32_t(1)); }); })}; invoke(t128220, NM(235), SITE(86347), t128221, uint32_t(5)); }); });
(void)({ const Value t128224 = B12_58236; ({ const Value t128225[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t128226 = T4_58237; ({ const Value t128227[] = {(less(get(K_58234, NM(307), SITE(86348)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t128226, NM(614), SITE(86349), t128227, uint32_t(1)); }); })}; invoke(t128224, NM(250), SITE(86350), t128225, uint32_t(2)); }); });
for (Walk t128228(listed({Value(5.0), Value(7.4)})); t128228.next();) { Value x_58240 = t128228.now();
{
(void)({ const Value t128229 = B12_58236; ({ const Value t128230[] = {x_58240, Value(0.9), Value(1.7), Value(1.3), ({ const Value t128231 = T4_58237; ({ const Value t128232[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t128231, NM(614), SITE(86351), t128232, uint32_t(1)); }); })}; invoke(t128229, NM(235), SITE(86352), t128230, uint32_t(5)); }); });
(void)({ const Value t128233 = B12_58236; ({ const Value t128234[] = {x_58240, Value(0.9), Value(1.7), Value(1.3), ({ const Value t128235 = T4_58237; ({ const Value t128236[] = {Value(0.9)}; invoke(t128235, NM(288), SITE(86353), t128236, uint32_t(1)); }); }), Value(false)}; invoke(t128233, NM(235), SITE(86354), t128234, uint32_t(6)); }); });
(void)({ const Value t128237 = B12_58236; ({ const Value t128238[] = {listed({listed({listed({add(x_58240, Value(0.85)), Value(0.9)}), listed({add(x_58240, Value(0.85)), Value(2.2)})}), listed({listed({x_58240, Value(1.6)}), listed({add(x_58240, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t128237, NM(213), SITE(86355), t128238, uint32_t(3)); }); });
for (Walk t128239(listed({Value(0.0), Value(1.0)})); t128239.next();) { Value s2_58241 = t128239.now();
(void)({ const Value t128240 = B12_58236; ({ const Value t128241[] = {listed({listed({add(x_58240, Value((num(s2_58241) * 1.7))), Value(0.9)}), listed({add(x_58240, Value((num(s2_58241) * 1.7))), Value(2.2)}), listed({add(x_58240, Value((truthy(s2_58241) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_58240, Value((truthy(s2_58241) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t128242 = T4_58237; ({ const Value t128243[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t128242, NM(614), SITE(86356), t128243, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t128240, NM(250), SITE(86357), t128241, uint32_t(4)); }); });
}
(void)({ const Value t128244 = B12_58236; ({ const Value t128245[] = {Value((num(x_58240) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t128246 = T4_58237; ({ const Value t128247[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t128246, NM(614), SITE(86358), t128247, uint32_t(1)); }); })}; invoke(t128244, NM(235), SITE(86359), t128245, uint32_t(5)); }); });
(void)({ const Value t128248 = B12_58236; ({ const Value t128249[] = {add(x_58240, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t128250 = T4_58237; ({ const Value t128251[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t128250, NM(614), SITE(86360), t128251, uint32_t(1)); }); })}; invoke(t128248, NM(235), SITE(86361), t128249, uint32_t(5)); }); });
}
}
(void)({ const Value t128252 = B12_58236; ({ const Value t128253[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t128254 = T4_58237; ({ const Value t128255[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t128254, NM(614), SITE(86362), t128255, uint32_t(1)); }); })}; invoke(t128252, NM(235), SITE(86363), t128253, uint32_t(5)); }); });
(void)({ const Value t128256 = B12_58236; ({ const Value t128257[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t128258 = T4_58237; ({ const Value t128259[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t128258, NM(614), SITE(86364), t128259, uint32_t(1)); }); })}; invoke(t128256, NM(235), SITE(86365), t128257, uint32_t(5)); }); });
(void)({ const Value t128260 = B12_58236; ({ const Value t128261[] = {({ Value t128262 = listed({TX(6912), TX(6913), TX(6914)}); element(t128262, Jmod(num(get(i_58235, NM(86), SITE(86366))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t128263[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css11_58239, undefined, t128263, uint32_t(2)); }), Value(700.0)}; invoke(t128260, NM(60), SITE(86367), t128261, uint32_t(6)); }); });
{ double e_58242 = 0.0;
for (; (e_58242 < 5.0); (e_58242 = (e_58242 + 1.0))) {
{ double q2_58243 = 0.0;
for (; ({ double t128266 = q2_58243; (t128266 < (3.0 - double(i32(e_58242) & i32(1.0)))); }); (q2_58243 = (q2_58243 + 1.0))) {
{
(void)({ const Value t128267 = c2_58238; invoke(t128267, NM(141), SITE(86368), nullptr, uint32_t(0)); });
(void)({ const Value t128268 = c2_58238; ({ const Value t128269[] = {({ const Value t128270 = B12_58236; ({ const Value t128271[] = {Value((12.4 + (e_58242 * 0.32)))}; invoke(t128270, NM(90), SITE(86369), t128271, uint32_t(1)); }); }), ({ const Value t128272 = B12_58236; ({ const Value t128273[] = {Value((0.16 + (q2_58243 * 0.3)))}; invoke(t128272, NM(207), SITE(86370), t128273, uint32_t(1)); }); }), Value((0.15 * num(get(B12_58236, NM(200), SITE(86371))))), Value(0.0), Value(7.0)}; invoke(t128268, NM(158), SITE(86372), t128269, uint32_t(5)); }); });
(void)({ const Value t128277 = ({ const Value t128274[] = {({ const Value t128275 = T4_58237; ({ const Value t128276[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t128275, NM(614), SITE(86373), t128276, uint32_t(1)); }); })}; call(css11_58239, undefined, t128274, uint32_t(1)); }); set(c2_58238, NM(49), t128277, SITE(86374)); t128277; });
(void)({ const Value t128278 = c2_58238; invoke(t128278, NM(143), SITE(86375), nullptr, uint32_t(0)); });
(void)({ const Value t128279 = get(T4_58237, NM(205), SITE(86376)); set(c2_58238, NM(140), t128279, SITE(86377)); t128279; });
(void)({ const double t128280 = 0.6; set(c2_58238, NM(144), Value(t128280), SITE(86378)); t128280; });
(void)({ const Value t128281 = c2_58238; invoke(t128281, NM(145), SITE(86379), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t128286 = ({ const Value t128282 = B12_58236; ({ const Value t128283[] = {Value((-11.4))}; invoke(t128282, NM(90), SITE(86380), t128283, uint32_t(1)); }); }); Value t128287 = ({ const Value t128284 = B12_58236; ({ const Value t128285[] = {Value(0.0)}; invoke(t128284, NM(207), SITE(86381), t128285, uint32_t(1)); }); }); Value t128288 = get(B12_58236, NM(200), SITE(86382)); f196(K_58234, t128286, t128287, t128288, 7.0, get(i_58235, NM(86), SITE(86383))); });
(void)({ const Value t128289 = c2_58238; invoke(t128289, NM(61), SITE(86384), nullptr, uint32_t(0)); });
return undefined;
}
// pronghorn 60025
Value w9461(const Call& c) { (void)c;     Value K_58900 = c[0]; Value q2_58901 = c[1]; Value T4_58902 = c[2]; 
(void)({ const Value t130232 = K_58900; ({ const Value t130233[] = {q2_58901, TX(6981), made(SHAPE(1154), {Value(double(i32((3.0 + (num(({ const Value t130234 = T4_58902; ({ const Value t130235[] = {Value(1.0)}; invoke(t130234, NM(108), SITE(87580), t130235, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(6982), TX(6983)}), listed({TX(6984), TX(6985)})})})}; invoke(t130232, NM(1429), SITE(87581), t130233, uint32_t(3)); }); });
return undefined;
}
// dogs 60092
Value w9474(const Call& c) { Globals& G = *now_; (void)c;     Value K_58964 = c[0]; Value q2_58965 = c[1]; Value T4_58966 = c[2]; 
Value P14_58967 = ({ const Value t130375[] = {K_58964, q2_58965, T4_58966}; call(G.straight_1767, undefined, t130375, uint32_t(3)); });
Value lies3_58968 = (less(({ const Value t130379 = T4_58966; ({ const Value t130380[] = {Value(1.0)}; invoke(t130379, NM(108), SITE(87693), t130380, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t130376[] = {K_58964, ({ const Value t130377 = T4_58966; ({ const Value t130378[] = {Value(5.0)}; invoke(t130377, NM(108), SITE(87692), t130378, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1762, undefined, t130376, uint32_t(4)); }));
(void)({ const Value t130381[] = {K_58964, lies3_58968, Value(function(w9475, "", 0, {K_58964, P14_58967, q2_58965, T4_58966}, 2))}; call(G.shown_1763, undefined, t130381, uint32_t(3)); });
if (less(lies3_58968, Value(0.985), 0)) {
{
double u_58969 = Jmod(num(({ double t130384 = (num(get(K_58964, NM(105), SITE(87694))) / 30.0); add(Value(t130384), ({ const Value t130382 = T4_58966; ({ const Value t130383[] = {Value(3.0)}; invoke(t130382, NM(108), SITE(87695), t130383, uint32_t(1)); }); })); })), 2.0); double go4_58970 = (((u_58969 < 1.0) ? u_58969 : (2.0 - u_58969)) * 34.0); double dir_58971 = ((u_58969 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t130385[] = {K_58964, Value((1.0 - num(lies3_58968))), Value(function(w9476, "", 0, {K_58964, q2_58965, Value(go4_58970), Value(dir_58971)}, 2))}; call(G.shown_1763, undefined, t130385, uint32_t(3)); });
}
}
return undefined;
}
// function 61160
Value w9569(const Call& c) { (void)c;   const Value town2_59419 = c.fn->held_()[0];  Value K_59420 = c[0]; Value l_59421 = c[1]; Value T4_59422 = c[2]; 
for (Walk t131310(l_59421); t131310.next();) { Value p_59423 = t131310.now();
(void)({ const Value t131311 = K_59420; ({ const Value t131312[] = {glue({TX(7034), get(T4_59422, NM(88), SITE(88219)), TX(103), get(T4_59422, NM(201), SITE(88220)), TX(103), get(p_59423, NM(92), SITE(88221))}), get(p_59423, NM(0), SITE(88222)), get(p_59423, NM(33), SITE(88223)), get(T4_59422, NM(200), SITE(88224)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w9570, "", 2, {p_59423, T4_59422, town2_59419}, 2)), Value(function(w9572, "", 1, {p_59423, T4_59422}, 2))}; invoke(t131311, NM(619), SITE(88225), t131312, uint32_t(7)); }); });
}
return undefined;
}
// dry 61386
Value w9589(const Call& c) { Globals& G = *now_; (void)c;     Value e_59474 = c[0]; 
return ({ const Value t131402 = ({ const Value t131401[] = {e_59474}; call(G.day4_1838, undefined, t131401, uint32_t(1)); }); !truthy(t131402) ? t131402 : Value(less(get(get(e_59474, NM(102), SITE(88307)), NM(83), SITE(88308)), Value(0.1), 0)); });
}
// lying2 63882
Value w9795(const Call& c) { (void)c;     Value K_60592 = c[0]; Value q2_60593 = c[1]; Value d_60594 = c[2]; Value k_60595 = c[3]; Value len_60596 = c[4]; Value paint4_60597 = c[5]; Value t134298 = c[6]; if (t134298.undef()) t134298 = Value(1.0); Value dir_60598 = t134298; Value t134299 = c[7]; if (t134299.undef()) t134299 = Value(object()); Value o_60599 = t134299; 
return ({ const Value t134300 = K_60592; ({ const Value t134301[] = {({ Obj* t134302 = object(10); t134302->put(NM(117), k_60595); t134302->put(NM(64), add(get(q2_60593, NM(64), SITE(90052)), d_60594)); t134302->put(NM(96), dir_60598); t134302->put(NM(150), Value(0.0)); t134302->put(NM(11), len_60596); t134302->put(NM(237), paint4_60597); t134302->put(NM(521), Value(0.0)); t134302->put(NM(833), Value(1.0)); t134302->put(NM(519), Value(true)); copyInto(t134302, o_60599); Value{t134302}; }), get(q2_60593, NM(88), SITE(90053)), Value(function(w9796, "", 1, {q2_60593, K_60592}, 2))}; invoke(t134300, NM(1454), SITE(90054), t134301, uint32_t(3)); }); });
}
// parade 64310
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K_60876 = c[0]; Value q2_60877 = c[1]; Value T4_60878 = c[2]; 
if (less(get(get(K_60876, NM(102), SITE(90455)), NM(83), SITE(90456)), Value(0.3), 1)) {
return undefined;
}
Value g_60879 = ({ const Value t134909[] = {K_60876, Value(60.0), Value(0.9), Value((num(({ const Value t134910 = T4_60878; ({ const Value t134911[] = {Value(1.0)}; invoke(t134910, NM(108), SITE(90457), t134911, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t134909, uint32_t(4)); }); Value P14_60880 = f92(K_60876, T4_60878, undefined);
{ double e_60882 = 0.0;
for (; (e_60882 < 8.0); (e_60882 = (e_60882 + 1.0))) {
{
double X2_60883 = ({ Value t134914 = get(g_60879, NM(0), SITE(90458)); (num(t134914) - (({ Value t134913 = get(g_60879, NM(96), SITE(90459)); (num(t134913) * e_60882); }) * 1.7)); });
(void)({ const Value t134915 = K_60876; ({ const Value t134916[] = {add(get(q2_60877, NM(64), SITE(90460)), Value(X2_60883)), get(q2_60877, NM(88), SITE(90461)), ({ Obj* t134917 = object(7); copyInto(t134917, ({ const Value t134918 = K_60876; ({ const Value t134919[] = {({ Value t134920 = get(q2_60877, NM(92), SITE(90462)); add(t134920, Value(e_60882)); })}; invoke(t134918, NM(330), SITE(90463), t134919, uint32_t(1)); }); })); t134917->put(NM(96), get(g_60879, NM(96), SITE(90464))); t134917->put(NM(93), Value(({ double t134921 = (num(get(K_60876, NM(105), SITE(90465))) * 5.0); (t134921 + (double(i32(e_60882) & i32(1.0)) * 0.2)); }))); t134917->put(NM(112), ({ Value t134922 = listed({TX(7334), TX(7335)}); element(t134922, double(i32(e_60882) & i32(1.0))); })); t134917->put(NM(113), TX(2081)); t134917->put(NM(125), Value(1.0)); t134917->put(NM(126), TX(7336)); Value{t134917}; })}; invoke(t134915, NM(107), SITE(90466), t134916, uint32_t(3)); }); });
if ((Jmod(e_60882, 3.0) == 0.0)) {
{
(void)({ const Value t134923 = P14_60880; ({ const Value t134924[] = {listed({listed({listed({Value((X2_60883 + 0.3)), Value(0.9)}), listed({Value((X2_60883 + 0.3)), Value(3.2)})})}), get(P14_60880, NM(205), SITE(90467)), Value(1.0)}; invoke(t134923, NM(213), SITE(90468), t134924, uint32_t(3)); }); });
(void)({ const Value t134925 = P14_60880; ({ const Value t134926[] = {listed({listed({Value((X2_60883 + 0.3)), Value(3.2)}), listed({Value((X2_60883 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t134927 = (num(get(K_60876, NM(105), SITE(90469))) * 4.0); (t134927 + e_60882); })))))}), listed({Value((X2_60883 + 1.5)), Value(2.3)}), listed({Value((X2_60883 + 0.3)), Value(2.4)})}), ({ Value t134928 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t134928, double(i32((e_60882 / 3.0)) | i32(0.0))); })}; invoke(t134925, NM(211), SITE(90470), t134926, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_60882, 3.0) == 1.0)) {
(void)({ const Value t134929 = P14_60880; ({ const Value t134930[] = {Value(({ double t134931 = (X2_60883 + (0.1 * num(get(g_60879, NM(96), SITE(90471))))); (t134931 - (0.3 * double(less(get(g_60879, NM(96), SITE(90472)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t134929, NM(212), SITE(90473), t134930, uint32_t(5)); }); });
}
}
}
} }
Value X_60881 = ({ Value t134932 = get(g_60879, NM(0), SITE(90474)); add(t134932, Value((num(get(g_60879, NM(96), SITE(90475))) * 3.4))); });
{
double w_60884 = std::sin((num(get(K_60876, NM(105), SITE(90476))) * 3.0)); double a2_60885 = (0.3 * w_60884);
(void)({ const Value t134933 = P14_60880; ({ const Value t134934[] = {listed({listed({Value((num(X_60881) - 0.12)), Value(1.75)}), listed({Value(((num(X_60881) - 0.12) - a2_60885)), Value(0.0)}), listed({Value((num(add(X_60881, Value(0.02))) - a2_60885)), Value(0.0)}), listed({add(X_60881, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t134933, NM(211), SITE(90477), t134934, uint32_t(2)); }); });
(void)({ const Value t134935 = P14_60880; ({ const Value t134936[] = {listed({listed({Value((num(X_60881) - 0.1)), Value(1.75)}), listed({Value(((num(X_60881) - 0.02) + a2_60885)), Value(0.0)}), listed({add(add(X_60881, Value(0.12)), Value(a2_60885)), Value(0.0)}), listed({add(X_60881, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t134935, NM(211), SITE(90478), t134936, uint32_t(2)); }); });
(void)({ const Value t134937[] = {K_60876, get(q2_60877, NM(88), SITE(90479)), ({ const Value t134938 = P14_60880; ({ const Value t134939[] = {X_60881}; invoke(t134938, NM(90), SITE(90480), t134939, uint32_t(1)); }); }), ({ const Value t134940 = P14_60880; ({ const Value t134941[] = {Value(1.02)}; invoke(t134940, NM(207), SITE(90481), t134941, uint32_t(1)); }); }), add(get(q2_60877, NM(92), SITE(90482)), Value(21.0)), made(SHAPE(1579), {({ const Value t134942 = get(g_60879, NM(96), SITE(90483)); truthy(t134942) ? t134942 : Value(1.0); }), TX(949), TX(7337), TX(7338), made(SHAPE(1580), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_60876, NM(105), SITE(90484))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_1906, undefined, t134937, uint32_t(6)); });
(void)({ const Value t134943 = P14_60880; ({ const Value t134944[] = {Value((num(X_60881) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t134943, NM(212), SITE(90485), t134944, uint32_t(5)); }); });
(void)({ const Value t134945 = P14_60880; ({ const Value t134946[] = {Value((num(X_60881) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t134945, NM(212), SITE(90486), t134946, uint32_t(5)); }); });
}
return undefined;
}
// R3 64674
Value f9888(Value l_61092) { 
return ({ const Value t135484 = l_61092; ({ const Value t135485[] = {Value(function(w9889, "", 1, {}, 2))}; invoke(t135484, NM(41), SITE(90794), t135485, uint32_t(1)); }); });
}
// down 65115
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value K_61407 = c[0]; Value P14_61408 = c[1]; Value t_61409 = c[2]; Value a2_61410 = c[3]; Value top2_61411 = c[4]; Value h4_61412 = c[5]; Value col_61413 = c[6]; Value t136216 = c[7]; if (t136216.undef()) t136216 = Value(1.0); Value on13_61414 = t136216; 
{ double e_61415 = 0.0;
for (; ({ double t136218 = e_61415; less(Value(t136218), lengthOf(t_61409, SITE(91271)), 0); }); (e_61415 = (e_61415 + 1.0))) {
(void)({ const Value t136219[] = {K_61407, P14_61408, element(t_61409, e_61415), a2_61410, Value((num(top2_61411) - (((e_61415 + 1.0) * num(h4_61412)) * 1.02))), h4_61412, col_61413, on13_61414}; call(G.neonText_1733, undefined, t136219, uint32_t(8)); });
} }
return undefined;
}
// karoobush 66597
Value w10075(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137704[] = {Value(6.0), G.karoobush_1974}; call(G.set5_1954, undefined, t137704, uint32_t(2)); });
}
// r 66961
Value w10116(const Call& c) { (void)c;   const Value T4_62255 = c.fn->held_()[0];  Value n3_62257 = c[0]; 
return (equal(n3_62257, Value(33.0)) ? Value(0.0) : ({ const Value t137939 = T4_62255; ({ const Value t137940[] = {n3_62257}; invoke(t137939, NM(108), SITE(92169), t137940, uint32_t(1)); }); }));
}
// r 66981
Value f10124(double e_62284, Value T4_62276, Box* j_62279) { 
return ({ const Value t137981 = T4_62276; ({ const Value t137982[] = {Value(((80.0 + (num(j_62279->v) * 5.0)) + e_62284))}; invoke(t137981, NM(108), SITE(92195), t137982, uint32_t(1)); }); });
}
// function 67667
Value w10223(const Call& c) { (void)c;   const Value T4_62791 = c.fn->held_()[0]; const Value K_62789 = c.fn->held_()[1]; const Value i_62790 = c.fn->held_()[2];  const Value t139424 = listOf(c[0]); Value k_62797 = element(t139424, 0.0); Value x_62798 = element(t139424, 1.0); Value d_62799 = element(t139424, 2.0); Value j_62800 = c[1]; 
if (less(({ const Value t139425 = T4_62791; ({ const Value t139426[] = {add(Value(20.0), j_62800)}; invoke(t139425, NM(108), SITE(93118), t139426, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t139427 = K_62789; ({ const Value t139428[] = {k_62797, add(get(i_62790, NM(64), SITE(93119)), x_62798), ({ Value t139429 = get(i_62790, NM(88), SITE(93120)); add(t139429, Value((equal(k_62797, TX(1334)) ? 5.0 : (Jmod(num(j_62800), 3.0) * 1.4)))); }), made(SHAPE(1653), {d_62799, Value(((std::sin(({ double t139430 = (num(get(K_62789, NM(105), SITE(93121))) * 0.16); (t139430 + (num(j_62800) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_62789, NM(105), SITE(93122)), j_62800), Value((equal(k_62797, TX(1334)) ? 1.0 : 0.4))})}; invoke(t139427, NM(926), SITE(93123), t139428, uint32_t(4)); }); });
}
return undefined;
}
// X 68735
double f10299(Value e_63255, Value i_63245, Value w_63247, double n3_63250) { 
return ({ double t140976 = (num(get(i_63245, NM(64), SITE(94184))) - num(w_63247)); (t140976 + (((2.0 * num(w_63247)) * num(e_63255)) / n3_63250)); });
}
// kiosk 69067
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63416 = c[0]; 
const Value t141374 = S37_63416; needObject(t141374); Value P14_63417 = get(t141374, NM(614), SITE(94432)); Value mat5_63418 = get(t141374, NM(206), SITE(94433)); Value K_63419 = get(t141374, NM(968), SITE(94434)); Value q2_63420 = ({ Value t141375 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t141375, double(i32(num(get(S37_63416, NM(92), SITE(94435)))) & i32(3.0))); }); double w_63421 = 2.3;
(void)({ const Value t141376 = P14_63417; ({ const Value t141377[] = {Value(((-w_63421) / 2.0)), Value(0.08), Value(w_63421), Value(2.3), ({ const Value t141378[] = {q2_63420}; call(mat5_63418, undefined, t141378, uint32_t(1)); })}; invoke(t141376, NM(212), SITE(94436), t141377, uint32_t(5)); }); });
(void)({ const Value t141379 = P14_63417; ({ const Value t141380[] = {Value((((-w_63421) / 2.0) + 0.25)), Value(1.0), Value((w_63421 - 0.5)), Value(0.85), ({ const Value t141381 = K_63419; ({ const Value t141382[] = {({ const Value t141383 = K_63419; ({ const Value t141384[] = {({ const Value t141385 = get(K_63419, NM(154), SITE(94437)); ({ const Value t141386[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t141385, NM(237), SITE(94438), t141386, uint32_t(1)); }); }), G.WARM10_2037, Value(({ double t141387 = (0.75 * num(get(S37_63416, NM(190), SITE(94439)))); (t141387 * (0.3 + (0.7 * num(get(S37_63416, NM(904), SITE(94440)))))); }))}; invoke(t141383, NM(199), SITE(94441), t141384, uint32_t(3)); }); })}; invoke(t141381, NM(198), SITE(94442), t141382, uint32_t(1)); }); })}; invoke(t141379, NM(212), SITE(94443), t141380, uint32_t(5)); }); });
(void)({ const Value t141388 = P14_63417; ({ const Value t141389[] = {listed({listed({Value((((-w_63421) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_63421) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_63421 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_63421 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t141390[] = {({ const Value t141391 = q2_63420; ({ const Value t141392[] = {Value(function(w10356, "", 1, {}, 2))}; invoke(t141391, NM(41), SITE(94444), t141392, uint32_t(1)); }); })}; call(mat5_63418, undefined, t141390, uint32_t(1)); })}; invoke(t141388, NM(211), SITE(94445), t141389, uint32_t(2)); }); });
(void)({ const Value t141393 = P14_63417; ({ const Value t141394[] = {Value((((-w_63421) / 2.0) - 0.1)), Value(2.36), Value((w_63421 + 0.2)), Value(0.5), ({ const Value t141395[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_63418, undefined, t141395, uint32_t(1)); })}; invoke(t141393, NM(212), SITE(94446), t141394, uint32_t(5)); }); });
(void)({ const Value t141396 = P14_63417; ({ const Value t141397[] = {(less(({ const Value t141398 = S37_63416; ({ const Value t141399[] = {Value(5.0)}; invoke(t141398, NM(108), SITE(94447), t141399, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7551) : TX(7552)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t141400 = K_63419; ({ const Value t141401[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t141400, NM(198), SITE(94448), t141401, uint32_t(2)); }); })}; invoke(t141396, NM(60), SITE(94449), t141397, uint32_t(5)); }); });
if (truthy(get(S37_63416, NM(356), SITE(94450)))) {
(void)({ const Value t141402 = P14_63417; ({ const Value t141403[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t141404[] = {S37_63416, Value(0.2)}; call(G.K__2047, undefined, t141404, uint32_t(2)); }), Value(0.7)}; invoke(t141402, NM(213), SITE(94451), t141403, uint32_t(3)); }); });
}
(void)({ const Value t141405 = S37_63416; ({ const Value t141406[] = {Value(function(w10357, "", 0, {K_63419, S37_63416}, 2))}; invoke(t141405, NM(1015), SITE(94452), t141406, uint32_t(1)); }); });
(void)({ const Value t141407[] = {S37_63416, Value(2.1), q2_63420, made(SHAPE(1084), {Value(1.1)})}; call(G.sunshade_5763, undefined, t141407, uint32_t(4)); });
(void)({ const Value t141408 = S37_63416; ({ const Value t141409[] = {Value(0.0), Value(1.8)}; invoke(t141408, NM(1526), SITE(94453), t141409, uint32_t(2)); }); });
return undefined;
}
// mats 69241
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63495 = c[0]; 
const Value t141665 = S37_63495; needObject(t141665); Value P14_63496 = get(t141665, NM(614), SITE(94595)); Value mat5_63497 = get(t141665, NM(206), SITE(94596));
{ double e_63498 = 0.0;
for (; (e_63498 < 5.0); (e_63498 = (e_63498 + 1.0))) {
{
double x_63499 = ((-1.8) + (e_63498 * 0.5)); double h4_63500 = (1.5 + (0.3 * num(({ const Value t141667 = S37_63495; ({ const Value t141668[] = {Value((10.0 + e_63498))}; invoke(t141667, NM(108), SITE(94597), t141668, uint32_t(1)); }); }))));
(void)({ const Value t141669 = P14_63496; ({ const Value t141670[] = {listed({listed({Value((x_63499 - 0.17)), Value(0.0)}), listed({Value((x_63499 - 0.13)), Value(h4_63500)}), listed({Value((x_63499 + 0.15)), Value(h4_63500)}), listed({Value((x_63499 + 0.19)), Value(0.0)})}), ({ const Value t141671[] = {({ Value t141673 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t141673, Jmod(num(({ double t141672 = e_63498; add(Value(t141672), get(S37_63495, NM(92), SITE(94598))); })), 4.0)); })}; call(mat5_63497, undefined, t141671, uint32_t(1)); })}; invoke(t141669, NM(211), SITE(94599), t141670, uint32_t(2)); }); });
}
} }
(void)({ const Value t141674 = S37_63495; ({ const Value t141675[] = {Value(function(w10380, "", 0, {P14_63496, mat5_63497, S37_63495}, 2))}; invoke(t141674, NM(1015), SITE(94600), t141675, uint32_t(1)); }); });
(void)({ const Value t141676[] = {S37_63495, Value(0.4)}; call(G.seller_2055, undefined, t141676, uint32_t(2)); });
(void)({ const Value t141677[] = {S37_63495, listed({Value(3.0)})}; call(G.buyers_2056, undefined, t141677, uint32_t(2)); });
return undefined;
}
// tiger 71522
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value K_64680 = c[0]; Value q2_64681 = c[1]; Value T4_64682 = c[2]; 
const Value t144917 = K_64680; needObject(t144917); Value c2_64683 = get(t144917, NM(110), SITE(96683)); Value css11_64684 = get(t144917, NM(198), SITE(96684)); Value L2_64685 = get(t144917, NM(154), SITE(96685)); double a2_64686 = ({ double t144920 = ((std::fabs(({ Value t144918 = get(K_64680, NM(64), SITE(96686)); (num(t144918) - num(get(q2_64681, NM(64), SITE(96687)))); })) < 46.0) ? 0.95 : 0.4); (t144920 * num(({ const Value t144919[] = {get(L2_64685, NM(189), SITE(96688)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t144919, uint32_t(3)); }))); }); double y_64687 = ({ Value t144921 = get(T4_64682, NM(33), SITE(96689)); (num(t144921) - (0.75 * num(get(T4_64682, NM(200), SITE(96690))))); });
if ((less(get(L2_64685, NM(189), SITE(96691)), Value(0.3), 0) || (Jmod(num(get(K_64680, NM(105), SITE(96692))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t144922[] = {K_64680, get(T4_64682, NM(0), SITE(96693)), Value(y_64687), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_64686))}; call(G.glow2_2079, undefined, t144922, uint32_t(6)); });
(void)({ const Value t144924 = ({ const Value t144923[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_64686)}; call(css11_64684, undefined, t144923, uint32_t(2)); }); set(c2_64683, NM(49), t144924, SITE(96694)); t144924; });
for (Walk t144925(listed({Value((-1.0)), Value(1.0)})); t144925.next();) { Value d_64688 = t144925.now();
{
(void)({ const Value t144926 = c2_64683; invoke(t144926, NM(141), SITE(96695), nullptr, uint32_t(0)); });
(void)({ const Value t144927 = c2_64683; ({ const Value t144928[] = {({ Value t144930 = get(T4_64682, NM(0), SITE(96696)); add(t144930, Value(({ double t144929 = (num(d_64688) * 0.14); (t144929 * num(get(T4_64682, NM(200), SITE(96697)))); }))); }), Value(y_64687), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t144927, NM(142), SITE(96698), t144928, uint32_t(7)); }); });
(void)({ const Value t144931 = c2_64683; invoke(t144931, NM(143), SITE(96699), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144933 = ({ const Value t144932[] = {K_64680, get(T4_64682, NM(0), SITE(96700)), get(T4_64682, NM(33), SITE(96701)), get(T4_64682, NM(200), SITE(96702)), get(T4_64682, NM(205), SITE(96703))}; call(G.pen5_2078, undefined, t144932, uint32_t(5)); }); ({ const Value t144934[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t144935[] = {get(K_64680, NM(204), SITE(96704)), Value(0.3)}; call(css11_64684, undefined, t144935, uint32_t(2)); })}; invoke(t144933, NM(461), SITE(96705), t144934, uint32_t(3)); }); });
return undefined;
}
// coveredbridge 72872
Value w10601(const Call& c) { Globals& G = *now_; (void)c;     Value K_65077 = c[0]; Value i_65078 = c[1]; Value T4_65079 = c[2]; 
Value P14_65080 = ({ const Value t146020[] = {K_65077, i_65078, ({ Obj* t146021 = object(2); copyInto(t146021, T4_65079); t146021->put(NM(200), Value((num(get(T4_65079, NM(200), SITE(97392))) * 0.82))); Value{t146021}; })}; call(G.PT_2150, undefined, t146020, uint32_t(3)); }); const Value t146022 = K_65077; needObject(t146022); Value c2_65081 = get(t146022, NM(110), SITE(97393)); Value L2_65082 = get(t146022, NM(154), SITE(97394)); Value st4_65083 = ({ const Value t146023 = T4_65079; ({ const Value t146024[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t146023, NM(206), SITE(97395), t146024, uint32_t(1)); }); }); Value pink_65084 = ({ const Value t146025 = T4_65079; ({ const Value t146026[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t146025, NM(206), SITE(97396), t146026, uint32_t(1)); }); }); Value tile_65085 = ({ const Value t146027 = T4_65079; ({ const Value t146028[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t146027, NM(206), SITE(97397), t146028, uint32_t(1)); }); }); Value wood4_65086 = ({ const Value t146029 = T4_65079; ({ const Value t146030[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t146029, NM(206), SITE(97398), t146030, uint32_t(1)); }); });
(void)({ const Value t146031 = P14_65080; ({ const Value t146032[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_65083}; invoke(t146031, NM(211), SITE(97399), t146032, uint32_t(2)); }); });
for (Walk t146033(listed({Value((-5.2)), Value(5.2)})); t146033.next();) { Value a2_65087 = t146033.now();
{
(void)({ const Value t146034 = P14_65080; ({ const Value t146035[] = {listed({listed({Value((num(a2_65087) - 3.6)), Value(0.0)}), listed({Value((num(a2_65087) - 3.6)), Value(2.3), a2_65087, Value(2.6)}), listed({add(a2_65087, Value(3.6)), Value(2.3), add(a2_65087, Value(3.6)), Value(0.0)})}), ({ const Value t146036 = K_65077; ({ const Value t146037[] = {({ const Value t146038 = K_65077; ({ const Value t146039[] = {G.BLACK12_2146, get(L2_65082, NM(63), SITE(97400)), Value(0.4)}; invoke(t146038, NM(199), SITE(97401), t146039, uint32_t(3)); }); }), Value(0.8)}; invoke(t146036, NM(198), SITE(97402), t146037, uint32_t(2)); }); })}; invoke(t146034, NM(461), SITE(97403), t146035, uint32_t(2)); }); });
(void)({ const Value t146040 = P14_65080; ({ const Value t146041[] = {Value((num(a2_65087) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_65083}; invoke(t146040, NM(212), SITE(97404), t146041, uint32_t(5)); }); });
(void)({ const Value t146042 = P14_65080; ({ const Value t146043[] = {Value((num(a2_65087) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_65083}; invoke(t146042, NM(212), SITE(97405), t146043, uint32_t(5)); }); });
if (less(get(T4_65079, NM(200), SITE(97406)), Value(3.0), 1)) {
(void)({ const Value t146044 = P14_65080; ({ const Value t146045[] = {({ const Value t146046 = global(NM(136), SITE(97407)); ({ const Value t146047[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10602, "", 2, {a2_65087}, 2))}; invoke(t146046, NM(80), SITE(97408), t146047, uint32_t(2)); }); }), ({ const Value t146048[] = {K_65077, Value(0.2)}; call(G.shade5_2149, undefined, t146048, uint32_t(2)); }), Value(0.8)}; invoke(t146044, NM(213), SITE(97409), t146045, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146049 = P14_65080; ({ const Value t146050[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_65084}; invoke(t146049, NM(212), SITE(97410), t146050, uint32_t(5)); }); });
{ double e_65090 = 0.0;
for (; (e_65090 < 7.0); (e_65090 = (e_65090 + 1.0))) {
{
double a2_65091 = ((-9.4) + (e_65090 * 2.9));
(void)({ const Value t146052 = P14_65080; ({ const Value t146053[] = {Value(a2_65091), Value(3.9), Value(1.5), Value(1.7), ({ const Value t146054[] = {K_65077, Value((0.1 + (0.1 * e_65090))), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t146054, uint32_t(3)); })}; invoke(t146052, NM(212), SITE(97411), t146053, uint32_t(5)); }); });
(void)({ const Value t146055 = P14_65080; ({ const Value t146056[] = {({ const Value t146057 = listed({Value(0.5), Value(1.0)}); ({ const Value t146058[] = {Value(function(w10603, "", 1, {Value(a2_65091)}, 2))}; invoke(t146057, NM(41), SITE(97412), t146058, uint32_t(1)); }); }), wood4_65086, Value(1.0)}; invoke(t146055, NM(213), SITE(97413), t146056, uint32_t(3)); }); });
}
} }
(void)({ const Value t146059 = P14_65080; ({ const Value t146060[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_65085}; invoke(t146059, NM(461), SITE(97414), t146060, uint32_t(2)); }); });
if (less(get(T4_65079, NM(200), SITE(97415)), Value(3.0), 1)) {
(void)({ const Value t146061 = P14_65080; ({ const Value t146062[] = {({ const Value t146063 = global(NM(136), SITE(97416)); ({ const Value t146064[] = {made(SHAPE(10), {Value(16.0)}), Value(function(w10604, "", 2, {}, 2))}; invoke(t146063, NM(80), SITE(97417), t146064, uint32_t(2)); }); }), ({ const Value t146065[] = {K_65077, Value(0.18)}; call(G.shade5_2149, undefined, t146065, uint32_t(2)); }), Value(0.6)}; invoke(t146061, NM(213), SITE(97418), t146062, uint32_t(3)); }); });
}
for (Walk t146066(listed({Value((-1.0)), Value(1.0)})); t146066.next();) { Value d_65095 = t146066.now();
(void)({ const Value t146067 = P14_65080; ({ const Value t146068[] = {listed({listed({Value((num(d_65095) * 10.6)), Value(8.2)}), listed({Value((num(d_65095) * 11.6)), Value(8.2), Value((num(d_65095) * 11.8)), Value(9.2)})}), null, wood4_65086}; invoke(t146067, NM(461), SITE(97419), t146068, uint32_t(3)); }); });
}
(void)({ const Value t146069 = P14_65080; ({ const Value t146070[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_65084}; invoke(t146069, NM(212), SITE(97420), t146070, uint32_t(5)); }); });
(void)({ const Value t146071 = P14_65080; ({ const Value t146072[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t146073 = T4_65079; ({ const Value t146074[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t146073, NM(206), SITE(97421), t146074, uint32_t(1)); }); })}; invoke(t146071, NM(212), SITE(97422), t146072, uint32_t(5)); }); });
(void)({ const Value t146075 = P14_65080; ({ const Value t146076[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t146077[] = {K_65077, Value(0.05), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t146077, uint32_t(3)); })}; invoke(t146075, NM(212), SITE(97423), t146076, uint32_t(5)); }); });
for (Walk t146078(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t146078.next();) { Value a2_65096 = t146078.now();
(void)({ const Value t146079[] = {K_65077, P14_65080, a2_65096, Value(5.4), ({ Value t146080 = G.NEON3_2073; element(t146080, (less(a2_65096, Value(0.0), 0) ? TX(22) : TX(1967))); }), Value(0.34)}; call(G.silk_2168, undefined, t146079, uint32_t(6)); });
}
for (Walk t146081(listed({Value((-1.0)), Value(1.0)})); t146081.next();) { Value d_65097 = t146081.now();
(void)({ const Value t146082 = P14_65080; ({ const Value t146083[] = {listed({listed({Value((num(d_65097) * 13.0)), Value(1.4)}), listed({Value((num(d_65097) * 13.0)), Value(2.5)}), listed({Value((num(d_65097) * 24.0)), Value(2.2)}), listed({Value((num(d_65097) * 24.0)), Value(1.2)})}), st4_65083}; invoke(t146082, NM(211), SITE(97424), t146083, uint32_t(2)); }); });
}
if (less(get(T4_65079, NM(200), SITE(97425)), Value(3.0), 1)) {
(void)({ const Value t146084 = K_65077; ({ const Value t146085[] = {add(get(i_65078, NM(64), SITE(97426)), Value(17.0)), Value((num(get(i_65078, NM(88), SITE(97427))) - 2.0)), ({ Obj* t146086 = object(3); copyInto(t146086, ({ const Value t146087 = K_65077; ({ const Value t146088[] = {get(i_65078, NM(86), SITE(97428))}; invoke(t146087, NM(330), SITE(97429), t146088, uint32_t(1)); }); })); t146086->put(NM(96), Value((-1.0))); t146086->put(NM(10), TX(614)); Value{t146086}; })}; invoke(t146084, NM(107), SITE(97430), t146085, uint32_t(3)); }); });
}
if (less(get(L2_65082, NM(189), SITE(97431)), Value(0.01), 1)) {
(void)({ const Value t146089[] = {K_65077, ({ const Value t146090 = P14_65080; ({ const Value t146091[] = {Value(0.0)}; invoke(t146090, NM(90), SITE(97432), t146091, uint32_t(1)); }); }), ({ const Value t146092 = P14_65080; ({ const Value t146093[] = {Value(5.0)}; invoke(t146092, NM(207), SITE(97433), t146093, uint32_t(1)); }); }), Value((12.0 * num(get(T4_65079, NM(200), SITE(97434))))), G.WARM12_2145, Value((0.22 * num(get(L2_65082, NM(189), SITE(97435)))))}; call(G.glow2_2079, undefined, t146089, uint32_t(6)); });
}
(void)({ c2_65081; undefined; });
return undefined;
}
// function 72888
Value w10604(const Call& c) { (void)c;     Value __65093 = c[0]; Value e_65094 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_65094) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_65094) * 1.36))), Value(7.9)})});
}
// band5 74146
Value f10703(Value j_65875, Value raw_65869) { Globals& G = *now_; 
return ({ const Value t148187 = G.LOTS2_2207; ({ const Value t148188[] = {Value(function(w10704, "", 1, {raw_65869, j_65875}, 2))}; invoke(t148187, NM(480), SITE(98665), t148188, uint32_t(1)); }); });
}
// painttowers 74405
Value w10715(const Call& c) { Globals& G = *now_; (void)c;     Value K_65966 = c[0]; Value i_65967 = c[1]; Value T4_65968 = c[2]; 
Value P14_65969 = ({ const Value t148479[] = {K_65966, T4_65968, ({ const Value t148480[] = {T4_65968}; call(G.flip_2189, undefined, t148480, uint32_t(1)); })}; call(G.P02_2186, undefined, t148479, uint32_t(3)); }); const Value t148481 = K_65966; needObject(t148481); Value c2_65970 = get(t148481, NM(110), SITE(98847));
for (Walk t148482(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t148482.next();) { const Value t148483 = listOf(t148482.now()); Value a2_65971 = element(t148483, 0.0); Value s2_65972 = element(t148483, 1.0);
{
Value l_65975 = ({ Arr* t148484 = array(2); spread(t148484, f10717((-1.0), a2_65971)); spread(t148484, ({ const Value t148485 = f10717(1.0, a2_65971); invoke(t148485, NM(187), SITE(98848), nullptr, uint32_t(0)); })); Value{t148484}; });
(void)({ const Value t148486 = P14_65969; ({ const Value t148487[] = {l_65975, ({ const Value t148488 = T4_65968; ({ const Value t148489[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t148488, NM(206), SITE(98849), t148489, uint32_t(1)); }); })}; invoke(t148486, NM(211), SITE(98850), t148487, uint32_t(2)); }); });
(void)({ const Value t148490 = c2_65970; invoke(t148490, NM(54), SITE(98851), nullptr, uint32_t(0)); });
(void)({ const Value t148491 = c2_65970; invoke(t148491, NM(141), SITE(98852), nullptr, uint32_t(0)); });
for (Walk t148492(l_65975); t148492.next();) { const Value t148493 = listOf(t148492.now()); Value x_65980 = element(t148493, 0.0); Value y_65981 = element(t148493, 1.0);
(void)({ const Value t148494 = c2_65970; ({ const Value t148495[] = {({ const Value t148496 = P14_65969; ({ const Value t148497[] = {x_65980}; invoke(t148496, NM(90), SITE(98853), t148497, uint32_t(1)); }); }), ({ const Value t148498 = P14_65969; ({ const Value t148499[] = {y_65981}; invoke(t148498, NM(207), SITE(98854), t148499, uint32_t(1)); }); })}; invoke(t148494, NM(147), SITE(98855), t148495, uint32_t(2)); }); });
}
(void)({ const Value t148500 = c2_65970; invoke(t148500, NM(262), SITE(98856), nullptr, uint32_t(0)); });
(void)({ const Value t148501 = P14_65969; ({ const Value t148502[] = {Value((num(a2_65971) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t148503 = T4_65968; ({ const Value t148504[] = {element(G.STRONG_1989, s2_65972)}; invoke(t148503, NM(206), SITE(98857), t148504, uint32_t(1)); }); }), Value(false)}; invoke(t148501, NM(212), SITE(98858), t148502, uint32_t(6)); }); });
(void)({ const Value t148505 = P14_65969; ({ const Value t148506[] = {Value((num(a2_65971) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t148507 = T4_65968; ({ const Value t148508[] = {({ Value t148509 = G.STRONG_1989; element(t148509, add(s2_65972, Value(2.0))); })}; invoke(t148507, NM(206), SITE(98859), t148508, uint32_t(1)); }); }), Value(false)}; invoke(t148505, NM(212), SITE(98860), t148506, uint32_t(6)); }); });
(void)({ const Value t148510 = P14_65969; ({ const Value t148511[] = {Value((num(a2_65971) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t148512 = T4_65968; ({ const Value t148513[] = {({ Value t148514 = G.STRONG_1989; element(t148514, add(s2_65972, Value(1.0))); })}; invoke(t148512, NM(206), SITE(98861), t148513, uint32_t(1)); }); }), Value(false)}; invoke(t148510, NM(212), SITE(98862), t148511, uint32_t(6)); }); });
{ double e_65982 = 0.0;
for (; (e_65982 < 7.0); (e_65982 = (e_65982 + 1.0))) {
{
double x_65983 = ({ double t148516 = (num(a2_65971) - 21.0); (t148516 + (e_65982 * 7.0)); });
(void)({ const Value t148517 = P14_65969; ({ const Value t148518[] = {listed({listed({Value((x_65983 - 3.4)), Value(23.0)}), listed({Value(x_65983), Value(36.0)}), listed({Value((x_65983 + 3.4)), Value(23.0)})}), ({ const Value t148519 = T4_65968; ({ const Value t148520[] = {({ Value t148521 = G.STRONG_1989; element(t148521, Jmod(num(add(s2_65972, Value(e_65982))), 5.0)); })}; invoke(t148519, NM(206), SITE(98863), t148520, uint32_t(1)); }); }), Value(false)}; invoke(t148517, NM(211), SITE(98864), t148518, uint32_t(3)); }); });
(void)({ const Value t148522 = P14_65969; ({ const Value t148523[] = {Value(x_65983), Value((48.0 + (5.0 * double(i32(e_65982) & i32(1.0))))), Value(4.4), ({ const Value t148524 = T4_65968; ({ const Value t148525[] = {({ Value t148526 = G.STRONG_1989; element(t148526, Jmod(num(add(add(s2_65972, Value(e_65982)), Value(2.0))), 8.0)); })}; invoke(t148524, NM(206), SITE(98865), t148525, uint32_t(1)); }); }), Value(false)}; invoke(t148522, NM(215), SITE(98866), t148523, uint32_t(5)); }); });
(void)({ const Value t148527 = P14_65969; ({ const Value t148528[] = {listed({listed({Value((x_65983 - 3.4)), Value(74.0)}), listed({Value(x_65983), Value(63.0)}), listed({Value((x_65983 + 3.4)), Value(74.0)})}), ({ const Value t148529 = T4_65968; ({ const Value t148530[] = {({ Value t148531 = G.STRONG_1989; element(t148531, Jmod(num(add(add(s2_65972, Value(e_65982)), Value(1.0))), 6.0)); })}; invoke(t148529, NM(206), SITE(98867), t148530, uint32_t(1)); }); }), Value(false)}; invoke(t148527, NM(211), SITE(98868), t148528, uint32_t(3)); }); });
}
} }
(void)({ const Value t148532 = P14_65969; ({ const Value t148533[] = {listed({listed({add(a2_65971, Value(7.0)), Value(0.0)}), listed({add(a2_65971, Value(9.0)), Value(100.0)}), listed({add(a2_65971, Value(30.0)), Value(100.0)}), listed({add(a2_65971, Value(30.0)), Value(0.0)})}), ({ const Value t148534[] = {K_65966, Value(0.15)}; call(G.shade6_2188, undefined, t148534, uint32_t(2)); }), Value(false)}; invoke(t148532, NM(211), SITE(98869), t148533, uint32_t(3)); }); });
(void)({ const Value t148535 = c2_65970; invoke(t148535, NM(61), SITE(98870), nullptr, uint32_t(0)); });
(void)({ const Value t148536 = P14_65969; ({ const Value t148537[] = {listed({({ Arr* t148538 = array(2); spread(t148538, l_65975); t148538->push(element(l_65975, 0.0)); Value{t148538}; })}), get(T4_65968, NM(204), SITE(98871)), Value(1.0)}; invoke(t148536, NM(213), SITE(98872), t148537, uint32_t(3)); }); });
}
}
(void)({ const Value t148539 = P14_65969; ({ const Value t148540[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_65968, NM(204), SITE(98873)), Value(1.0)}; invoke(t148539, NM(213), SITE(98874), t148540, uint32_t(3)); }); });
if (less(get(get(K_65966, NM(154), SITE(98875)), NM(189), SITE(98876)), Value(0.01), 1)) {
(void)({ const Value t148541[] = {K_65966, P14_65969, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED10_2184, Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t148541, uint32_t(6)); });
}
return undefined;
}
// function 74452
Value w10723(const Call& c) { (void)c;     Value __66005 = c[0]; Value e_66006 = c[1]; 
return listed({Value(((-140.0) + (num(e_66006) * 28.0))), Value(16.4)});
}
// grill 76642
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66802 = c[0]; 
const Value t150707 = S37_66802; needObject(t150707); Value P14_66803 = get(t150707, NM(614), SITE(100141)); Value mat5_66804 = get(t150707, NM(206), SITE(100142)); Value K_66805 = get(t150707, NM(968), SITE(100143));
(void)({ const Value t150708[] = {S37_66802, Value(0.2), ({ const Value t150709 = S37_66802; ({ const Value t150710[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t150709, NM(899), SITE(100144), t150710, uint32_t(2)); }); }), made(SHAPE(1668), {G.WHITE11_2038})}; call(G.sunshade_5763, undefined, t150708, uint32_t(4)); });
(void)({ const Value t150711[] = {S37_66802, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2257, undefined, t150711, uint32_t(4)); });
(void)({ const Value t150712 = P14_66803; ({ const Value t150713[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t150714[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_66804, undefined, t150714, uint32_t(1)); })}; invoke(t150712, NM(212), SITE(100145), t150713, uint32_t(5)); }); });
(void)({ const Value t150715 = S37_66802; ({ const Value t150716[] = {Value(function(w10889, "", 0, {P14_66803, K_66805, S37_66802, mat5_66804}, 2))}; invoke(t150715, NM(1015), SITE(100146), t150716, uint32_t(1)); }); });
(void)f2593(S37_66802, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_66802, NM(190), SITE(100147)), Value(0.03), 1)) {
(void)({ const Value t150717[] = {K_66805, ({ const Value t150718 = P14_66803; ({ const Value t150719[] = {Value(0.0)}; invoke(t150718, NM(90), SITE(100148), t150719, uint32_t(1)); }); }), ({ const Value t150720 = P14_66803; ({ const Value t150721[] = {Value(1.3)}; invoke(t150720, NM(207), SITE(100149), t150721, uint32_t(1)); }); }), Value((3.4 * num(get(S37_66802, NM(200), SITE(100150))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t150722 = (0.3 * num(get(S37_66802, NM(190), SITE(100151)))); (t150722 * num(get(S37_66802, NM(904), SITE(100152)))); }))}; call(G.glow2_2079, undefined, t150717, uint32_t(6)); });
}
(void)({ const Value t150723[] = {S37_66802, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2255, undefined, t150723, uint32_t(2)); });
(void)({ const Value t150724 = S37_66802; ({ const Value t150725[] = {Value(0.2), Value(2.0)}; invoke(t150724, NM(1526), SITE(100153), t150725, uint32_t(2)); }); });
return undefined;
}
// function 76968
Value w10935(const Call& c) { (void)c;     Value __66973 = c[0]; Value e_66974 = c[1]; 
return listed({Value(((-16.0) + (num(e_66974) * 4.0))), Value(2.4)});
}
// cinema 78765
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value K_67551 = c[0]; Value i_67552 = c[1]; Value T4_67553 = c[2]; 
Value P14_67554 = ({ const Value t152411[] = {K_67551, i_67552, T4_67553}; call(G.begin_2315, undefined, t152411, uint32_t(3)); }); Value mat5_67555 = ({ const Value t152412[] = {K_67551}; call(G.near6_2075, undefined, t152412, uint32_t(1)); }); const Value t152413 = K_67551; needObject(t152413); Value c2_67556 = get(t152413, NM(110), SITE(101109)); Value L2_67557 = get(t152413, NM(154), SITE(101110)); Value time_67558 = get(t152413, NM(105), SITE(101111)); Value col_67559 = ({ Value t152415 = G.NEON3_2073; element(t152415, ({ Value t152414 = G.TUBES_2310; element(t152414, Jmod(num(get(i_67552, NM(86), SITE(101112))), 3.0)); })); }); Value wall4_67560 = ({ const Value t152416[] = {({ Value t152417 = G.PASTEL_2308; element(t152417, Jmod(double(i32(num(get(i_67552, NM(86), SITE(101113)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_67555, undefined, t152416, uint32_t(1)); });
(void)({ const Value t152418 = P14_67554; ({ const Value t152419[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_67560}; invoke(t152418, NM(212), SITE(101114), t152419, uint32_t(5)); }); });
(void)({ const Value t152420 = P14_67554; ({ const Value t152421[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_67560}; invoke(t152420, NM(211), SITE(101115), t152421, uint32_t(2)); }); });
(void)({ const Value t152422 = P14_67554; ({ const Value t152423[] = {({ const Value t152424 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t152425[] = {Value(function(w11058, "", 1, {}, 2))}; invoke(t152424, NM(41), SITE(101116), t152425, uint32_t(1)); }); }), ({ const Value t152426[] = {({ Value t152427 = G.TRIM_2309; element(t152427, Jmod(num(get(i_67552, NM(86), SITE(101117))), 5.0)); })}; call(mat5_67555, undefined, t152426, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_67553, NM(200), SITE(101118))))))}; invoke(t152422, NM(213), SITE(101119), t152423, uint32_t(3)); }); });
(void)({ const Value t152428 = P14_67554; ({ const Value t152429[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t152430[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_67555, undefined, t152430, uint32_t(1)); })}; invoke(t152428, NM(211), SITE(101120), t152429, uint32_t(2)); }); });
Value t_67561 = listed({TX(38), TX(1603), TX(1604), TX(1603), TX(1877), TX(38), TX(6226)}); double n3_67562 = 7.0;
{ double e_67564 = 0.0;
for (; (e_67564 < n3_67562); (e_67564 = (e_67564 + 1.0))) {
(void)({ const Value t152432[] = {K_67551, P14_67554, element(t_67561, e_67564), Value(0.0), Value((16.9 - (e_67564 * 1.75))), Value(1.5), col_67559, Value((({ double t152433 = Jmod(std::floor((num(time_67558) * 3.0)), 24.0); (t152433 == e_67564); }) ? 0.5 : 1.0))}; call(G.neonText2_2081, undefined, t152432, uint32_t(8)); });
} }
(void)({ const Value t152434[] = {K_67551, P14_67554, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2073, NM(876), SITE(101121)), Value(1.4)}; call(G.tube4_2080, undefined, t152434, uint32_t(5)); });
(void)({ const Value t152435 = P14_67554; ({ const Value t152436[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t152437[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_67555, undefined, t152437, uint32_t(1)); })}; invoke(t152435, NM(212), SITE(101122), t152436, uint32_t(5)); }); });
(void)({ const Value t152440 = ({ const Value t152438 = K_67551; ({ const Value t152439[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L2_67557, NM(189), SITE(101123)))))}; invoke(t152438, NM(198), SITE(101124), t152439, uint32_t(2)); }); }); set(c2_67556, NM(49), t152440, SITE(101125)); t152440; });
(void)({ const Value t152441 = c2_67556; ({ const Value t152442[] = {({ const Value t152443 = P14_67554; ({ const Value t152444[] = {Value((-9.3))}; invoke(t152443, NM(90), SITE(101126), t152444, uint32_t(1)); }); }), ({ const Value t152445 = P14_67554; ({ const Value t152446[] = {Value(5.1)}; invoke(t152445, NM(207), SITE(101127), t152446, uint32_t(1)); }); }), Value((18.6 * num(get(T4_67553, NM(200), SITE(101128))))), Value((1.5 * num(get(T4_67553, NM(200), SITE(101129)))))}; invoke(t152441, NM(243), SITE(101130), t152442, uint32_t(4)); }); });
(void)({ const Value t152447 = P14_67554; ({ const Value t152448[] = {({ Value t152449 = listed({TX(7752), TX(7753), TX(7754)}); element(t152449, Jmod(num(get(i_67552, NM(86), SITE(101131))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t152450 = K_67551; ({ const Value t152451[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t152450, NM(198), SITE(101132), t152451, uint32_t(1)); }); })}; invoke(t152447, NM(60), SITE(101133), t152448, uint32_t(5)); }); });
(void)({ const Value t152452 = P14_67554; ({ const Value t152453[] = {TX(7755), Value(0.0), Value(3.62), Value(0.5), ({ const Value t152454 = K_67551; ({ const Value t152455[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t152454, NM(198), SITE(101134), t152455, uint32_t(1)); }); })}; invoke(t152452, NM(60), SITE(101135), t152453, uint32_t(5)); }); });
(void)({ const Value t152456[] = {K_67551, P14_67554, ({ const Value t152457 = global(NM(136), SITE(101136)); ({ const Value t152458[] = {made(SHAPE(10), {Value(20.0)}), Value(function(w11059, "", 2, {}, 2))}; invoke(t152457, NM(80), SITE(101137), t152458, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_67558) * 6.0))))), Value(0.5)}; call(G.lampRow_2128, undefined, t152456, uint32_t(6)); });
(void)({ const Value t152459 = P14_67554; ({ const Value t152460[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t152461 = K_67551; ({ const Value t152462[] = {({ const Value t152463 = K_67551; ({ const Value t152464[] = {({ const Value t152465 = L2_67557; ({ const Value t152466[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t152465, NM(237), SITE(101138), t152466, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L2_67557, NM(189), SITE(101139)))))}; invoke(t152463, NM(199), SITE(101140), t152464, uint32_t(3)); }); })}; invoke(t152461, NM(198), SITE(101141), t152462, uint32_t(1)); }); })}; invoke(t152459, NM(212), SITE(101142), t152460, uint32_t(5)); }); });
(void)({ const Value t152467 = P14_67554; ({ const Value t152468[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t152469[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_67555, undefined, t152469, uint32_t(1)); })}; invoke(t152467, NM(212), SITE(101143), t152468, uint32_t(5)); }); });
{ double e_67567 = 0.0;
for (; (e_67567 < 4.0); (e_67567 = (e_67567 + 1.0))) {
(void)({ const Value t152471 = K_67551; ({ const Value t152472[] = {Value(({ double t152473 = (num(get(i_67552, NM(64), SITE(101144))) - 5.4); (t152473 + (e_67567 * 1.1)); })), Value((num(get(i_67552, NM(88), SITE(101145))) - 1.6)), ({ Obj* t152474 = object(2); copyInto(t152474, ({ const Value t152475 = K_67551; ({ const Value t152476[] = {Value(({ double t152477 = Jmod(num(get(i_67552, NM(86), SITE(101146))), 91.0); (t152477 + e_67567); }))}; invoke(t152475, NM(330), SITE(101147), t152476, uint32_t(1)); }); })); t152474->put(NM(96), Value(1.0)); Value{t152474}; })}; invoke(t152471, NM(107), SITE(101148), t152472, uint32_t(3)); }); });
} }
(void)({ const Value t152478[] = {K_67551, i_67552, Value((num(get(i_67552, NM(88), SITE(101149))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(7756), Value(1.0)})})}; call(G.cars4_2318, undefined, t152478, uint32_t(4)); });
return undefined;
}
// function 78848
Value w11065(const Call& c) { (void)c;     Value x_67614 = c[0]; 
return listed({listed({listed({x_67614, Value(2.3)}), listed({Value((num(x_67614) - 1.2)), Value(1.7)}), listed({Value((num(x_67614) - 1.0)), Value(0.6)})}), listed({listed({add(x_67614, Value(0.4)), Value(2.3)}), listed({add(x_67614, Value(1.0)), Value(1.5)}), listed({add(x_67614, Value(1.4)), Value(0.6)})})});
}
// function 78935
Value w11073(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_67667 = c.fn->held_()[0]; const Value w_67668 = c.fn->held_()[1]; const Value h4_67669 = c.fn->held_()[2];  Value u_67670 = c[0]; 
return listed({listed({Value((num(a2_67667) - (num(w_67668) * num(({ const Value t152938[] = {Value(0.6), Value(0.16), u_67670}; call(G.mix_26, undefined, t152938, uint32_t(3)); }))))), Value((num(({ const Value t152939[] = {Value(2.6), Value(5.6), u_67670}; call(G.mix_26, undefined, t152939, uint32_t(3)); })) * num(h4_67669)))}), listed({add(a2_67667, Value((num(w_67668) * num(({ const Value t152940[] = {Value(0.6), Value(0.16), u_67670}; call(G.mix_26, undefined, t152940, uint32_t(3)); }))))), Value((num(({ const Value t152941[] = {Value(2.6), Value(5.6), u_67670}; call(G.mix_26, undefined, t152941, uint32_t(3)); })) * num(h4_67669)))})});
}
// whale 79540
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value K_68086 = c[0]; Value q2_68087 = c[1]; Value T4_68088 = c[2]; 
double m3_68089 = ({ Value t154254 = get(K_68086, NM(166), SITE(102206)); (num(t154254) / num(({ Value t154253 = get(q2_68087, NM(88), SITE(102207)); add(t154253, get(K_68086, NM(257), SITE(102208))); }))); }); Value P14_68090 = ({ const Value t154255[] = {K_68086, ({ const Value t154256 = K_68086; ({ const Value t154257[] = {get(q2_68087, NM(64), SITE(102209)), get(q2_68087, NM(88), SITE(102210))}; invoke(t154256, NM(268), SITE(102211), t154257, uint32_t(2)); }); }), ({ const Value t154258 = K_68086; ({ const Value t154259[] = {Value(0.0), get(q2_68087, NM(88), SITE(102212))}; invoke(t154258, NM(269), SITE(102213), t154259, uint32_t(2)); }); }), Value(m3_68089), get(T4_68088, NM(205), SITE(102214))}; call(G.pen5_2078, undefined, t154255, uint32_t(5)); }); double t_68091 = Jmod(num(get(K_68086, NM(105), SITE(102215))), 16.0); double a2_68092 = std::sin((M_PI * num(({ const Value t154260[] = {Value((t_68091 / 5.0))}; call(G.clamp_25, undefined, t154260, uint32_t(1)); })))); double b_68093 = std::sin((M_PI * num(({ const Value t154261[] = {Value(((t_68091 - 7.0) / 4.0))}; call(G.clamp_25, undefined, t154261, uint32_t(1)); }))));
if ((a2_68092 > 0.02)) {
{
(void)({ const Value t154262 = P14_68090; ({ const Value t154263[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_68092)), Value(1.0), Value((1.6 * a2_68092))}), listed({Value(5.0), Value((1.4 * a2_68092)), Value(7.0), Value(0.0)})}), ({ const Value t154264 = T4_68088; ({ const Value t154265[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t154264, NM(143), SITE(102216), t154265, uint32_t(1)); }); })}; invoke(t154262, NM(461), SITE(102217), t154263, uint32_t(2)); }); });
{ double e_68094 = 0.0;
for (; (e_68094 < 6.0); (e_68094 = (e_68094 + 1.0))) {
{
const Value t154269 = listOf(({ Value t154267 = get(K_68086, NM(105), SITE(102218)); double t154268 = e_68094; f48(t154267, Value(2.0), Value(t154268), get(q2_68087, NM(92), SITE(102219))); })); Value w_68095 = element(t154269, 0.0);
(void)({ Value t154277 = get(K_68086, NM(110), SITE(102220)); Value t154278 = ({ const Value t154270 = P14_68090; ({ const Value t154271[] = {Value(({ double t154272 = (4.0 + ((0.5 * std::sin((e_68094 * 2.4))) * num(w_68095))); (t154272 - (num(w_68095) * 0.8)); }))}; invoke(t154270, NM(90), SITE(102221), t154271, uint32_t(1)); }); }); Value t154279 = ({ const Value t154273 = P14_68090; ({ const Value t154274[] = {Value(((1.2 * a2_68092) + ((4.0 * a2_68092) * std::sin((num(w_68095) * 2.0)))))}; invoke(t154273, NM(207), SITE(102222), t154274, uint32_t(1)); }); }); double t154280 = ((0.3 + (0.9 * num(w_68095))) * m3_68089); Value t154281 = ({ const Value t154275 = K_68086; ({ const Value t154276[] = {get(get(K_68086, NM(154), SITE(102223)), NM(246), SITE(102224)), G.WHITE15_2304, Value((0.5 * num(get(get(K_68086, NM(154), SITE(102225)), NM(231), SITE(102226)))))}; invoke(t154275, NM(199), SITE(102227), t154276, uint32_t(3)); }); }); double t154282 = ((0.42 * a2_68092) * (1.0 - num(w_68095))); f55(t154277, t154278, t154279, t154280, t154281, Value(t154282), Value(e_68094)); });
}
} }
}
}
if ((b_68093 > 0.02)) {
(void)({ const Value t154283 = P14_68090; ({ const Value t154284[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_68093))}), listed({Value((-3.4)), Value((3.4 * b_68093)), Value((-3.8)), Value((3.9 * b_68093))}), listed({Value((-1.6)), Value((4.1 * b_68093)), Value(0.0), Value((3.2 * b_68093))}), listed({Value(1.6), Value((4.1 * b_68093)), Value(3.8), Value((3.9 * b_68093))}), listed({Value(3.4), Value((3.2 * b_68093)), Value(0.6), Value((2.0 * b_68093))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t154285 = T4_68088; ({ const Value t154286[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t154285, NM(143), SITE(102228), t154286, uint32_t(1)); }); })}; invoke(t154283, NM(461), SITE(102229), t154284, uint32_t(2)); }); });
}
return undefined;
}
// fruitstand 79791
Value w11155(const Call& c) { Globals& G = *now_; (void)c;     Value K_68288 = c[0]; Value q2_68289 = c[1]; Value T4_68290 = c[2]; 
Value P14_68291 = ({ const Value t154847[] = {K_68288, T4_68290}; call(G.small5_2316, undefined, t154847, uint32_t(2)); }); Value f3_68292 = get(T4_68290, NM(143), SITE(102627)); const Value t154848 = T4_68290; needObject(t154848); Value r_68293 = get(t154848, NM(108), SITE(102628));
(void)({ const Value t154849 = T4_68290; ({ const Value t154850[] = {get(T4_68290, NM(0), SITE(102629)), get(T4_68290, NM(33), SITE(102630)), Value(3.0)}; invoke(t154849, NM(289), SITE(102631), t154850, uint32_t(3)); }); });
(void)({ const Value t154851 = P14_68291; ({ const Value t154852[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t154853[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_68292, undefined, t154853, uint32_t(1)); }), Value(1.6)}; invoke(t154851, NM(213), SITE(102632), t154852, uint32_t(3)); }); });
(void)({ const Value t154854 = P14_68291; ({ const Value t154855[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t154856[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_68292, undefined, t154856, uint32_t(1)); })}; invoke(t154854, NM(211), SITE(102633), t154855, uint32_t(2)); }); });
{ double e_68294 = 0.0;
for (; (e_68294 < 6.0); (e_68294 = (e_68294 + 1.0))) {
if (truthy(double(i32(e_68294) & i32(1.0)))) {
(void)({ const Value t154858 = P14_68291; ({ const Value t154859[] = {listed({listed({Value(((-2.9) + (e_68294 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_68294 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_68294 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_68294 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t154860[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_68292, undefined, t154860, uint32_t(1)); }), Value(false)}; invoke(t154858, NM(211), SITE(102634), t154859, uint32_t(3)); }); });
}
} }
(void)({ const Value t154861 = K_68288; ({ const Value t154862[] = {add(get(q2_68289, NM(64), SITE(102635)), Value(0.4)), add(get(q2_68289, NM(88), SITE(102636)), Value(0.6)), ({ Obj* t154863 = object(3); copyInto(t154863, ({ const Value t154864 = K_68288; ({ const Value t154865[] = {get(q2_68289, NM(92), SITE(102637))}; invoke(t154864, NM(330), SITE(102638), t154865, uint32_t(1)); }); })); t154863->put(NM(125), Value(2.0)); t154863->put(NM(126), TX(7838)); Value{t154863}; })}; invoke(t154861, NM(107), SITE(102639), t154862, uint32_t(3)); }); });
(void)({ const Value t154866 = P14_68291; ({ const Value t154867[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t154868[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_68292, undefined, t154868, uint32_t(1)); })}; invoke(t154866, NM(212), SITE(102640), t154867, uint32_t(5)); }); });
{ double e_68295 = 0.0;
for (; (e_68295 < 11.0); (e_68295 = (e_68295 + 1.0))) {
(void)({ const Value t154870 = P14_68291; ({ const Value t154871[] = {Value(((-2.05) + (e_68295 * 0.41))), Value((1.08 + (double(i32(e_68295) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t154872[] = {({ Value t154873 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t154873, Jmod(double(i32((e_68295 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_68292, undefined, t154872, uint32_t(1)); }), Value(false)}; invoke(t154870, NM(215), SITE(102641), t154871, uint32_t(5)); }); });
} }
(void)({ const Value t154874 = P14_68291; ({ const Value t154875[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t154876[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_68292, undefined, t154876, uint32_t(1)); })}; invoke(t154874, NM(212), SITE(102642), t154875, uint32_t(5)); }); });
(void)({ const Value t154877 = P14_68291; ({ const Value t154878[] = {({ Value t154880 = listed({TX(7839), TX(7840), TX(7841), TX(7842)}); element(t154880, double(i32((num(({ const Value t154879[] = {Value(1.0)}; call(r_68293, undefined, t154879, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t154881 = K_68288; ({ const Value t154882[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t154881, NM(198), SITE(102643), t154882, uint32_t(1)); }); })}; invoke(t154877, NM(60), SITE(102644), t154878, uint32_t(5)); }); });
(void)({ const Value t154883[] = {K_68288, made(SHAPE(430), {TX(1274), Value((num(get(q2_68289, NM(64), SITE(102645))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t154884 = G.COATS4_2320; element(t154884, double(i32(num(get(q2_68289, NM(92), SITE(102646)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_68289, NM(88), SITE(102647))) - 0.4)), (less(get(q2_68289, NM(88), SITE(102650)), Value(52.0), 0) ? get(get(K_68288, NM(101), SITE(102648)), NM(344), SITE(102649)) : Value(function(w11156, "", 1, {K_68288, q2_68289}, 2)))}; call(G.park_2319, undefined, t154883, uint32_t(4)); });
return undefined;
}
// cigarworks 81163
Value w11238(const Call& c) { Globals& G = *now_; (void)c;     Value K_68761 = c[0]; Value i_68762 = c[1]; Value T4_68763 = c[2]; 
Value P14_68764 = ({ const Value t156108[] = {K_68761, i_68762, T4_68763}; call(G.PT3_2380, undefined, t156108, uint32_t(3)); }); const Value t156109 = T4_68763; needObject(t156109); Value mat5_68765 = get(t156109, NM(206), SITE(103387)); Value br_68766 = ({ const Value t156110[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_68765, undefined, t156110, uint32_t(1)); }); Value pale2_68767 = ({ const Value t156111[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_68765, undefined, t156111, uint32_t(1)); }); double h4_68768 = 14.0;
(void)({ const Value t156112 = P14_68764; ({ const Value t156113[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_68768), br_68766}; invoke(t156112, NM(212), SITE(103388), t156113, uint32_t(5)); }); });
(void)({ const Value t156114 = P14_68764; ({ const Value t156115[] = {Value((-34.6)), Value((h4_68768 - 0.3)), Value(61.2), Value(0.8), pale2_68767}; invoke(t156114, NM(212), SITE(103389), t156115, uint32_t(5)); }); });
(void)({ const Value t156116 = P14_68764; ({ const Value t156117[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_68767, Value(false)}; invoke(t156116, NM(212), SITE(103390), t156117, uint32_t(6)); }); });
{ double f3_68770 = 0.0;
for (; (f3_68770 < 3.0); (f3_68770 = (f3_68770 + 1.0))) {
{ double e_68771 = 0.0;
for (; (e_68771 < 17.0); (e_68771 = (e_68771 + 1.0))) {
{
double x_68772 = ((-32.4) + (e_68771 * 3.45));
(void)({ const Value t156120 = P14_68764; ({ const Value t156121[] = {listed({listed({Value((x_68772 - 0.9)), Value((1.0 + (f3_68770 * 4.5)))}), listed({Value((x_68772 - 0.9)), Value((3.2 + (f3_68770 * 4.5)))}), listed({Value(x_68772), Value((4.1 + (f3_68770 * 4.5))), Value((x_68772 + 0.9)), Value((3.2 + (f3_68770 * 4.5)))}), listed({Value((x_68772 + 0.9)), Value((1.0 + (f3_68770 * 4.5)))})}), ({ const Value t156122[] = {K_68761, ({ const Value t156123[] = {get(i_68762, NM(86), SITE(103391)), Value(e_68771), Value(f3_68770)}; call(G.hash_29, undefined, t156123, uint32_t(3)); })}; call(G.pane3_2077, undefined, t156122, uint32_t(2)); }), Value(less(get(P14_68764, NM(200), SITE(103392)), Value(2.0), 1))}; invoke(t156120, NM(461), SITE(103393), t156121, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t156124 = P14_68764; ({ const Value t156125[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_68766}; invoke(t156124, NM(212), SITE(103394), t156125, uint32_t(5)); }); });
(void)({ const Value t156126 = P14_68764; ({ const Value t156127[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_68767}; invoke(t156126, NM(212), SITE(103395), t156127, uint32_t(5)); }); });
(void)({ const Value t156128 = P14_68764; ({ const Value t156129[] = {Value(30.5), Value(21.8), Value(2.0), pale2_68767}; invoke(t156128, NM(215), SITE(103396), t156129, uint32_t(4)); }); });
Value t_68769 = get(get(K_68761, NM(103), SITE(103397)), NM(104), SITE(103398));
(void)({ const Value t156130 = P14_68764; ({ const Value t156131[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_68769) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_68769) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t156132 = Jmod(num(t_68769), 1.0); (t156132 * G.TAU42_2370); })) * 1.5))), Value((21.8 + (std::cos(({ double t156133 = Jmod(num(t_68769), 1.0); (t156133 * G.TAU42_2370); })) * 1.5)))})})}), ({ const Value t156134[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_68765, undefined, t156134, uint32_t(1)); }), Value(1.2)}; invoke(t156130, NM(213), SITE(103399), t156131, uint32_t(3)); }); });
(void)({ const Value t156135 = P14_68764; ({ const Value t156136[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t156137[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_68765, undefined, t156137, uint32_t(1)); })}; invoke(t156135, NM(211), SITE(103400), t156136, uint32_t(2)); }); });
(void)({ const Value t156138 = P14_68764; ({ const Value t156139[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t156140[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_68765, undefined, t156140, uint32_t(1)); })}; invoke(t156138, NM(212), SITE(103401), t156139, uint32_t(5)); }); });
(void)({ const Value t156141 = P14_68764; ({ const Value t156142[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_68767}; invoke(t156141, NM(212), SITE(103402), t156142, uint32_t(5)); }); });
(void)({ const Value t156143 = P14_68764; ({ const Value t156144[] = {TX(7864), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t156145[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_68765, undefined, t156145, uint32_t(1)); })}; invoke(t156143, NM(60), SITE(103403), t156144, uint32_t(5)); }); });
(void)({ const Value t156146 = P14_68764; ({ const Value t156147[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_68768)}), listed({Value(26.0), Value(h4_68768)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t156148[] = {K_68761, Value(0.05)}; call(G.dark2_2381, undefined, t156148, uint32_t(2)); }), Value(false)}; invoke(t156146, NM(211), SITE(103404), t156147, uint32_t(3)); }); });
if (less(get(get(K_68761, NM(154), SITE(103405)), NM(189), SITE(103406)), Value(0.01), 1)) {
(void)({ const Value t156149[] = {K_68761, ({ const Value t156150 = P14_68764; ({ const Value t156151[] = {Value(30.5)}; invoke(t156150, NM(90), SITE(103407), t156151, uint32_t(1)); }); }), ({ const Value t156152 = P14_68764; ({ const Value t156153[] = {Value(21.8)}; invoke(t156152, NM(207), SITE(103408), t156153, uint32_t(1)); }); }), Value((6.0 * num(get(P14_68764, NM(200), SITE(103409))))), G.WARM15_2372, Value((0.5 * num(get(get(K_68761, NM(154), SITE(103410)), NM(189), SITE(103411)))))}; call(G.glow2_2079, undefined, t156149, uint32_t(6)); });
}
for (Walk t156154(listed({Value((-40.0)), Value(40.0)})); t156154.next();) { Value x_68773 = t156154.now();
(void)({ double t156156 = double(i32(num(add(get(i_68762, NM(86), SITE(103412)), x_68773))) & i32(1023.0)); f2823(K_68761, P14_68764, x_68773, Value(13.0), Value(t156156), ({ const Value t156155[] = {G.LEAF2_2375}; call(mat5_68765, undefined, t156155, uint32_t(1)); }), TX(2033)); });
}
return undefined;
}
// trainingtrack 81462
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value K_68941 = c[0]; Value i_68942 = c[1]; Value T4_68943 = c[2]; 
Value P14_68944 = ({ const Value t156770[] = {K_68941, T4_68943}; call(G.P04_2379, undefined, t156770, uint32_t(2)); }); const Value t156771 = T4_68943; needObject(t156771); Value mat5_68945 = get(t156771, NM(206), SITE(103714)); Value r_68946 = get(t156771, NM(108), SITE(103715));
(void)({ const Value t156772 = P14_68944; ({ const Value t156773[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t156774[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_68945, undefined, t156774, uint32_t(1)); }), Value(false)}; invoke(t156772, NM(211), SITE(103716), t156773, uint32_t(3)); }); });
Value w_68947 = ({ const Value t156775[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_68945, undefined, t156775, uint32_t(1)); });
(void)({ const Value t156776 = P14_68944; ({ const Value t156777[] = {({ Arr* t156778 = array(2); t156778->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t156778, ({ const Value t156779[] = {P14_68944, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2419, undefined, t156779, uint32_t(6)); })); Value{t156778}; }), w_68947, Value(1.1)}; invoke(t156776, NM(213), SITE(103717), t156777, uint32_t(3)); }); });
{ double e_68949 = 0.0;
for (; (e_68949 < 5.0); (e_68949 = (e_68949 + 1.0))) {
{
double x_68950 = ((-80.0) + (e_68949 * 40.0));
(void)({ const Value t156781 = P14_68944; ({ const Value t156782[] = {Value((x_68950 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_68947}; invoke(t156781, NM(212), SITE(103718), t156782, uint32_t(5)); }); });
(void)({ const Value t156783 = P14_68944; ({ const Value t156784[] = {Value((x_68950 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t156785[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_68945, undefined, t156785, uint32_t(1)); }), Value(false)}; invoke(t156783, NM(212), SITE(103719), t156784, uint32_t(6)); }); });
(void)({ const Value t156786 = P14_68944; ({ const Value t156787[] = {Value((x_68950 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t156788[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_68945, undefined, t156788, uint32_t(1)); }), Value(false)}; invoke(t156786, NM(212), SITE(103720), t156787, uint32_t(6)); }); });
}
} }
(void)({ const Value t156789 = P14_68944; ({ const Value t156790[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t156791[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_68945, undefined, t156791, uint32_t(1)); })}; invoke(t156789, NM(212), SITE(103721), t156790, uint32_t(5)); }); });
(void)({ const Value t156792 = P14_68944; ({ const Value t156793[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_68947, Value(1.3)}; invoke(t156792, NM(213), SITE(103722), t156793, uint32_t(3)); }); });
(void)({ const Value t156794 = P14_68944; ({ const Value t156795[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t156796[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_68945, undefined, t156796, uint32_t(1)); })}; invoke(t156794, NM(211), SITE(103723), t156795, uint32_t(2)); }); });
{ double e_68951 = 0.0;
for (; (e_68951 < 3.0); (e_68951 = (e_68951 + 1.0))) {
(void)({ const Value t156798[] = {K_68941, P14_68944, Value(((-12.4) + (e_68951 * 2.6))), Value(5.4), ({ const Value t156799[] = {({ Value t156801 = G.SHADE_2311; element(t156801, Jmod(num(({ Value t156800 = get(i_68942, NM(86), SITE(103724)); add(t156800, Value(e_68951)); })), 6.0)); })}; call(mat5_68945, undefined, t156799, uint32_t(1)); }), ({ const Value t156802[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_68945, undefined, t156802, uint32_t(1)); }), Value(0.0)}; call(G.body_2389, undefined, t156798, uint32_t(7)); });
} }
bool early2_68948 = (less(get(get(K_68941, NM(103), SITE(103725)), NM(104), SITE(103726)), Value(6.0), 1) && less(get(get(K_68941, NM(103), SITE(103727)), NM(104), SITE(103728)), Value(12.5), 0));
if ((early2_68948 || (less(get(get(K_68941, NM(103), SITE(103729)), NM(104), SITE(103730)), Value(17.0), 0) && less(get(get(K_68941, NM(103), SITE(103731)), NM(104), SITE(103732)), Value(14.0), 1)))) {
{
Value t_68952 = ({ Value t156804 = get(K_68941, NM(105), SITE(103733)); add(t156804, Value((num(({ const Value t156803[] = {Value(1.0)}; call(r_68946, undefined, t156803, uint32_t(1)); })) * 50.0))); });
{ double e_68953 = 2.0;
for (; (e_68953 >= 0.0); (e_68953 = (e_68953 - 1.0))) {
{
const Value t156807 = listOf(({ const Value t156806[] = {Value((num(t_68952) - (e_68953 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_1874, undefined, t156806, uint32_t(4)); })); Value u_68954 = element(t156807, 0.0); Value off3_68955 = element(t156807, 1.0); Value h4_68956 = element(t156807, 2.0);
(void)({ Value t156812 = add(get(i_68942, NM(64), SITE(103734)), u_68954); double t156813 = ({ double t156809 = ({ double t156808 = (num(get(i_68942, NM(88), SITE(103735))) - 3.0); (t156808 - (e_68953 * 1.1)); }); (t156809 + (num(off3_68955) * 0.4)); }); Value t156814 = ({ Value t156810 = get(i_68942, NM(86), SITE(103736)); add(t156810, Value(e_68953)); }); double t156815 = (less(h4_68956, Value(0.0), 0) ? (-1.0) : 1.0); f2897(K_68941, t156812, Value(t156813), t156814, t156815, ({ double t156811 = ((num(t_68952) * 12.0) * 0.55); (t156811 + e_68953); }), T4_68943, true); });
}
} }
}
}
(void)({ const Value t156816 = P14_68944; ({ const Value t156817[] = {({ Arr* t156818 = array(2); t156818->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t156818, ({ const Value t156819[] = {P14_68944, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2419, undefined, t156819, uint32_t(6)); })); Value{t156818}; }), w_68947, Value(1.1)}; invoke(t156816, NM(213), SITE(103737), t156817, uint32_t(3)); }); });
return undefined;
}
// canetrain 81793
Value w11296(const Call& c) { Globals& G = *now_; (void)c;     Value K_69214 = c[0]; Value i_69215 = c[1]; Value T4_69216 = c[2]; 
Value P14_69217 = ({ const Value t157614[] = {K_69214, T4_69216}; call(G.P04_2379, undefined, t157614, uint32_t(2)); }); const Value t157615 = T4_69216; needObject(t157615); Value mat5_69218 = get(t157615, NM(206), SITE(104166)); Value r_69219 = get(t157615, NM(108), SITE(104167)); double E2_69220 = 260.0; double y_69221 = 1.5;
(void)({ const Value t157616 = P14_69217; ({ const Value t157617[] = {listed({listed({Value((-E2_69220)), Value(0.0)}), listed({Value(((-E2_69220) + 3.0)), Value((y_69221 - 0.3))}), listed({Value((E2_69220 - 3.0)), Value((y_69221 - 0.3))}), listed({Value(E2_69220), Value(0.0)})}), ({ const Value t157618[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_69218, undefined, t157618, uint32_t(1)); }), Value(false)}; invoke(t157616, NM(211), SITE(104168), t157617, uint32_t(3)); }); });
(void)({ const Value t157619 = P14_69217; ({ const Value t157620[] = {listed({listed({listed({Value(((-E2_69220) + 3.0)), Value((y_69221 - 0.1))}), listed({Value((E2_69220 - 3.0)), Value((y_69221 - 0.1))})})}), ({ const Value t157621[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_69218, undefined, t157621, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_69217, NM(200), SITE(104169))))))}; invoke(t157619, NM(213), SITE(104170), t157620, uint32_t(3)); }); });
double u_69222 = (58.0 + (88.0 * std::sin((num(({ Value t157623 = get(K_69214, NM(105), SITE(104171)); add(t157623, Value((num(({ const Value t157622[] = {Value(1.0)}; call(r_69219, undefined, t157622, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_69227 = 0.0;
for (; (e_69227 < 8.0); (e_69227 = (e_69227 + 1.0))) {
{
double a2_69228 = ((u_69222 - 15.0) - (e_69227 * 11.4));
(void)({ const Value t157625 = P14_69217; ({ const Value t157626[] = {Value((a2_69228 - 5.2)), Value((y_69221 + 0.8)), Value(10.4), Value(0.3), ({ const Value t157627[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_69218, undefined, t157627, uint32_t(1)); })}; invoke(t157625, NM(212), SITE(104172), t157626, uint32_t(5)); }); });
(void)({ const Value t157628 = P14_69217; ({ const Value t157629[] = {listed({listed({Value((a2_69228 - 5.1)), Value((y_69221 + 1.1))}), listed({Value((a2_69228 - 5.0)), Value((y_69221 + 3.6))}), listed({Value((a2_69228 - 2.0)), Value((y_69221 + 4.2))}), listed({Value((a2_69228 + 2.0)), Value((y_69221 + 4.0))}), listed({Value((a2_69228 + 5.0)), Value((y_69221 + 3.6))}), listed({Value((a2_69228 + 5.1)), Value((y_69221 + 1.1))})}), ({ const Value t157630[] = {(less(({ const Value t157631[] = {K_69214}; call(G.season2_2383, undefined, t157631, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_69218, undefined, t157630, uint32_t(1)); })}; invoke(t157628, NM(211), SITE(104173), t157629, uint32_t(2)); }); });
(void)({ const Value t157632 = P14_69217; ({ const Value t157633[] = {({ Arr* t157634 = array(3); spread(t157634, ({ const Value t157635[] = {P14_69217, Value((a2_69228 - 5.1)), Value((a2_69228 + 5.1)), Value(7.0), Value((y_69221 + 1.1)), Value((y_69221 + 3.7))}; call(G.rows__2419, undefined, t157635, uint32_t(6)); })); t157634->push(listed({listed({Value((a2_69228 - 5.1)), Value((y_69221 + 3.7))}), listed({Value((a2_69228 + 5.1)), Value((y_69221 + 3.7))})})); t157634->push(listed({listed({Value((a2_69228 - 5.1)), Value((y_69221 + 2.4))}), listed({Value((a2_69228 + 5.1)), Value((y_69221 + 2.4))})})); Value{t157634}; }), ({ const Value t157636[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_69218, undefined, t157636, uint32_t(1)); }), Value(1.1)}; invoke(t157632, NM(213), SITE(104174), t157633, uint32_t(3)); }); });
for (Walk t157637(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t157637.next();) { Value x_69229 = t157637.now();
(void)f11297(add(Value(a2_69228), x_69229), MISSING, P14_69217, y_69221, mat5_69218);
}
}
} }
Value q2_69224 = ({ const Value t157638[] = {({ Value t157639 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t157639, Jmod(num(get(i_69215, NM(86), SITE(104175))), 3.0)); })}; call(mat5_69218, undefined, t157638, uint32_t(1)); });
(void)({ const Value t157640 = P14_69217; ({ const Value t157641[] = {Value((u_69222 - 8.4)), Value((y_69221 + 0.8)), Value(17.0), Value(0.5), ({ const Value t157642[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_69218, undefined, t157642, uint32_t(1)); })}; invoke(t157640, NM(212), SITE(104176), t157641, uint32_t(5)); }); });
(void)({ const Value t157643 = P14_69217; ({ const Value t157644[] = {Value((u_69222 - 8.0)), Value((y_69221 + 1.3)), Value(10.6), Value(2.4), q2_69224}; invoke(t157643, NM(212), SITE(104177), t157644, uint32_t(5)); }); });
(void)({ const Value t157645 = P14_69217; ({ const Value t157646[] = {Value((u_69222 + 2.6)), Value((y_69221 + 1.3)), Value(3.0), Value(3.4), q2_69224}; invoke(t157645, NM(212), SITE(104178), t157646, uint32_t(5)); }); });
(void)({ const Value t157647 = P14_69217; ({ const Value t157648[] = {Value((u_69222 + 5.6)), Value((y_69221 + 1.3)), Value(2.8), Value(1.9), q2_69224}; invoke(t157647, NM(212), SITE(104179), t157648, uint32_t(5)); }); });
(void)({ const Value t157649 = P14_69217; ({ const Value t157650[] = {Value((u_69222 + 3.0)), Value((y_69221 + 3.0)), Value(2.2), Value(1.2), ({ const Value t157651[] = {K_69214, Value(0.4)}; call(G.pane3_2077, undefined, t157651, uint32_t(2)); })}; invoke(t157649, NM(212), SITE(104180), t157650, uint32_t(5)); }); });
(void)({ const Value t157652 = P14_69217; ({ const Value t157653[] = {Value((u_69222 - 8.0)), Value((y_69221 + 2.2)), Value(10.6), Value(0.5), ({ const Value t157654[] = {G.CREAM3_2378}; call(mat5_69218, undefined, t157654, uint32_t(1)); }), Value(false)}; invoke(t157652, NM(212), SITE(104181), t157653, uint32_t(6)); }); });
for (Walk t157655(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t157655.next();) { Value x_69230 = t157655.now();
(void)f11297(add(Value(u_69222), x_69230), 0.5, P14_69217, y_69221, mat5_69218);
}
(void)({ const Value t157656[] = {K_69214, P14_69217, listed({listed({Value((u_69222 + 8.6)), Value((y_69221 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t157656, uint32_t(6)); });
{ double e_69231 = 0.0;
for (; (e_69231 < 3.0); (e_69231 = (e_69231 + 1.0))) {
{
Value v_69232 = ({ Value t157658 = get(K_69214, NM(105), SITE(104182)); f47(t157658, 0.6, e_69231, Value(3.0), undefined); });
(void)({ Value t157664 = get(K_69214, NM(110), SITE(104183)); Value t157665 = ({ const Value t157659 = P14_69217; ({ const Value t157660[] = {Value(((u_69222 - 2.0) - (num(v_69232) * 5.0)))}; invoke(t157659, NM(90), SITE(104184), t157660, uint32_t(1)); }); }); Value t157666 = ({ const Value t157661 = P14_69217; ({ const Value t157662[] = {Value(((y_69221 + 4.2) + (num(v_69232) * 2.0)))}; invoke(t157661, NM(207), SITE(104185), t157662, uint32_t(1)); }); }); double t157667 = ({ Value t157663 = add(Value(0.4), v_69232); (num(t157663) * num(get(P14_69217, NM(200), SITE(104186)))); }); Value t157668 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t157669 = (0.2 * (1.0 - num(v_69232))); f55(t157664, t157665, t157666, t157667, t157668, Value(t157669), Value(e_69231)); });
}
} }
return undefined;
}
// afloat3 82117
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69426 = c[0]; Value T4_69427 = c[1]; Value X_69428 = c[2]; Value z_69429 = c[3]; Value t158376 = c[4]; if (t158376.undef()) t158376 = Value(1.0); Value dir_69430 = t158376; 
(void)({ const double t158377 = 0.9; set(get(K_69426, NM(110), SITE(104573)), NM(144), Value(t158377), SITE(104574)); t158377; });
return ({ const Value t158378[] = {K_69426, ({ const Value t158379 = K_69426; ({ const Value t158380[] = {X_69428, z_69429}; invoke(t158379, NM(268), SITE(104575), t158380, uint32_t(2)); }); }), ({ const Value t158381 = K_69426; ({ const Value t158382[] = {({ const Value t158383[] = {K_69426, X_69428}; call(G.levOf_2408, undefined, t158383, uint32_t(2)); }), z_69429}; invoke(t158381, NM(269), SITE(104576), t158382, uint32_t(2)); }); }), Value(({ Value t158384 = get(K_69426, NM(166), SITE(104577)); (num(t158384) / num(add(z_69429, get(K_69426, NM(257), SITE(104578))))); })), get(T4_69427, NM(205), SITE(104579)), dir_69430}; call(G.pen5_2078, undefined, t158378, uint32_t(6)); });
}
// inTown 82532
Value w11371(const Call& c) { (void)c;     Value K_69695 = c[0]; Value X_69696 = c[1]; Value t159106 = c[2]; if (t159106.undef()) t159106 = Value(60.0); Value e_69697 = t159106; 
return ({ const Value t159107 = get(K_69695, NM(183), SITE(104973)); ({ const Value t159108[] = {Value(function(w11372, "", 1, {X_69696, e_69697}, 2))}; invoke(t159107, NM(8), SITE(104974), t159108, uint32_t(1)); }); });
}
// function 83176
Value w11432(const Call& c) { (void)c;     Value e_69866 = c[0]; 
return Value(less(get(get(e_69866, NM(102), SITE(105183)), NM(83), SITE(105184)), Value(0.3), 0));
}
// species 83337
Value w11441(const Call& c) { (void)c;     Value r_69875 = c[0]; 
return (less(r_69875, Value(0.4), 0) ? listed({TX(7920), Value(6.0), Value(13.0)}) : (less(r_69875, Value(0.62), 0) ? listed({TX(2034), Value(3.4), Value(6.0)}) : (less(r_69875, Value(0.84), 0) ? listed({TX(2043), Value(5.0), Value(9.0)}) : listed({TX(7916), Value(1.0), Value(2.0)}))));
}
// out8 84098
Value f11504(Value R3_70055, Value cool_70047, double day17_70046) { Globals& G = *now_; 
return (equal(R3_70055, TX(7972)) ? ({ const Value t159704[] = {Value(((-168.0) - (24.0 * num(cool_70047)))), Value((-42.0)), Value(day17_70046)}; call(G.mix_26, undefined, t159704, uint32_t(3)); }) : ({ const Value t159705[] = {Value(((-96.0) - (60.0 * num(cool_70047)))), Value(118.0), Value(day17_70046)}; call(G.mix_26, undefined, t159705, uint32_t(3)); }));
}
// line 84194
Value w11517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_70100 = c[0]; Value v_70101 = c[1]; Value t159782 = c[2]; if (t159782.undef()) t159782 = Value(0.0); Value w_70102 = t159782; Value t159783 = c[3]; if (t159783.undef()) t159783 = Value(1.0); Value a2_70103 = t159783; 
(void)({ const Value t159784 = self; ({ const Value t159785[] = {l_70100}; invoke(t159784, NM(210), SITE(105479), t159785, uint32_t(1)); }); });
if (truthy(v_70101)) {
(void)({ Value t159791 = get(self, NM(110), SITE(105483)); ({ const Value t159790 = (!truthy(({ const Value t159788 = global(NM(136), SITE(105481)); ({ const Value t159789[] = {v_70101}; invoke(t159788, NM(1445), SITE(105482), t159789, uint32_t(1)); }); })) ? v_70101 : ({ const Value t159786 = self; ({ const Value t159787[] = {v_70101, a2_70103}; invoke(t159786, NM(529), SITE(105480), t159787, uint32_t(2)); }); })); set(t159791, NM(140), t159790, SITE(105484)); t159790; }); });
} else {
(void)({ const Value t159792 = self; ({ const Value t159793[] = {(equal(a2_70103, Value(1.0)) ? Value(0.34) : a2_70103)}; invoke(t159792, NM(205), SITE(105485), t159793, uint32_t(1)); }); });
}
(void)({ Value t159795 = get(self, NM(110), SITE(105487)); ({ const double t159794 = Jmax(num(w_70102), (0.8 * num(get(self, NM(1767), SITE(105486))))); set(t159795, NM(144), Value(t159794), SITE(105488)); t159794; }); });
(void)({ const Value t159796 = get(self, NM(110), SITE(105489)); invoke(t159796, NM(145), SITE(105490), nullptr, uint32_t(0)); });
return undefined;
}
// r 84349
Value f11528(double i_70179, Value sd_70177) { Globals& G = *now_; 
return ({ const Value t159921[] = {sd_70177, Value(61.0), Value(i_70179)}; call(G.hash_29, undefined, t159921, uint32_t(3)); });
}
// r 84377
Value f11534(double i_70202, Value sd_70197) { Globals& G = *now_; 
return ({ const Value t159964[] = {sd_70197, Value(2.0), Value(i_70202)}; call(G.hash_29, undefined, t159964, uint32_t(3)); });
}
// rock 88880
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value K_71498 = c[0]; Value i_71499 = c[1]; Value B12_71500 = c[2]; Value T4_71501 = c[3]; Value P14_71502 = c[4]; Value mat5_71503 = c[5]; 
(void)(K_71498 = ({ Obj* t163035 = object(2); copyInto(t163035, K_71498); t163035->put(NM(154), ({ const Value t163036[] = {get(K_71498, NM(154), SITE(107286)), Value(0.8)}; call(G.bright_2700, undefined, t163036, uint32_t(2)); })); Value{t163035}; }));
const Value t163037 = K_71498; needObject(t163037); Value L2_71504 = get(t163037, NM(154), SITE(107287)); Value c2_71505 = get(t163037, NM(110), SITE(107288)); Value sd_71506 = ({ const Value t163038 = get(i_71499, NM(86), SITE(107289)); truthy(t163038) ? t163038 : Value(1.0); }); Value ROCK3_71507 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_71508 = (-13.0);
for (; (e_71508 <= 13.0); (e_71508 = (e_71508 + 1.0))) {
{
double x_71509 = ({ double t163041 = (e_71508 * 1.45); (t163041 + (0.3 * num(({ const Value t163040[] = {sd_71506, Value(e_71508), Value(1.0)}; call(G.hash_29, undefined, t163040, uint32_t(3)); })))); }); double w_71510 = 1.5; double h4_71511 = ({ double t163043 = (6.4 + (2.4 * num(({ const Value t163042[] = {sd_71506, Value(e_71508)}; call(G.hash_29, undefined, t163042, uint32_t(2)); })))); (t163043 + (2.2 * (1.0 - (std::fabs(e_71508) / 14.0)))); }); double v_71512 = (0.82 + (0.3 * num(({ const Value t163044[] = {sd_71506, Value(e_71508), Value(2.0)}; call(G.hash_29, undefined, t163044, uint32_t(3)); }))));
(void)({ const Value t163045 = P14_71502; ({ const Value t163046[] = {listed({listed({Value((x_71509 - (w_71510 / 2.0))), Value(0.0)}), listed({Value((x_71509 - (w_71510 / 2.0))), Value((h4_71511 - 0.3))}), listed({Value((x_71509 - 0.2)), Value(h4_71511)}), listed({Value((x_71509 + (w_71510 / 2.0))), Value((h4_71511 - 0.24))}), listed({Value((x_71509 + (w_71510 / 2.0))), Value(0.0)})}), ({ const Value t163047[] = {({ const Value t163048 = ROCK3_71507; ({ const Value t163049[] = {Value(function(w11825, "", 1, {Value(v_71512)}, 2))}; invoke(t163048, NM(41), SITE(107290), t163049, uint32_t(1)); }); })}; call(mat5_71503, undefined, t163047, uint32_t(1)); })}; invoke(t163045, NM(211), SITE(107291), t163046, uint32_t(2)); }); });
(void)({ const Value t163050 = P14_71502; ({ const Value t163051[] = {listed({listed({listed({Value((x_71509 + 0.22)), Value(0.0)}), listed({Value((x_71509 + 0.22)), Value((h4_71511 - 0.1))})})}), null, Value(0.4)}; invoke(t163050, NM(213), SITE(107292), t163051, uint32_t(3)); }); });
}
} }
(void)({ const Value t163052[] = {K_71498, P14_71502, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_71506, mat5_71503, Value(40.0)}; call(G.leaves_2706, undefined, t163052, uint32_t(9)); });
for (Walk t163053(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t163053.next();) { Value x_71514 = t163053.now();
(void)({ const Value t163054[] = {K_71498, P14_71502, x_71514, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t163055[] = {sd_71506, Value(double(i32(num(x_71514)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t163055, uint32_t(3)); }))))), add(add(sd_71506, Value(double(i32(num(x_71514)) | i32(0.0)))), Value(40.0)), mat5_71503}; call(G.vine_2707, undefined, t163054, uint32_t(7)); });
}
(void)({ const Value t163056 = P14_71502; ({ const Value t163057[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t163058[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_71503, undefined, t163058, uint32_t(1)); })}; invoke(t163056, NM(212), SITE(107293), t163057, uint32_t(5)); }); });
(void)({ const Value t163059 = P14_71502; ({ const Value t163060[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t163061[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_71503, undefined, t163061, uint32_t(1)); })}; invoke(t163059, NM(212), SITE(107294), t163060, uint32_t(5)); }); });
(void)({ const Value t163062 = T4_71501; ({ const Value t163063[] = {B12_71500}; invoke(t163062, NM(398), SITE(107295), t163063, uint32_t(1)); }); });
(void)({ const Value t163064 = P14_71502; ({ const Value t163065[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t163066[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_71503, undefined, t163066, uint32_t(1)); })}; invoke(t163064, NM(212), SITE(107296), t163065, uint32_t(5)); }); });
(void)({ const Value t163071 = ({ const Value t163067 = K_71498; ({ const Value t163068[] = {({ const Value t163069 = get(T4_71501, NM(846), SITE(107297)); ({ const Value t163070[] = {Value(function(w11826, "", 1, {}, 2))}; invoke(t163069, NM(41), SITE(107298), t163070, uint32_t(1)); }); }), Value(0.85)}; invoke(t163067, NM(198), SITE(107299), t163068, uint32_t(2)); }); }); set(c2_71505, NM(49), t163071, SITE(107300)); t163071; });
(void)({ const Value t163072 = c2_71505; ({ const Value t163073[] = {({ const Value t163074 = P14_71502; ({ const Value t163075[] = {Value((-9.4))}; invoke(t163074, NM(90), SITE(107301), t163075, uint32_t(1)); }); }), ({ const Value t163076 = P14_71502; ({ const Value t163077[] = {Value(3.4)}; invoke(t163076, NM(207), SITE(107302), t163077, uint32_t(1)); }); }), Value((19.2 * num(get(P14_71502, NM(200), SITE(107303))))), Value(Jmax(1.2, (0.07 * num(get(P14_71502, NM(200), SITE(107304))))))}; invoke(t163072, NM(243), SITE(107305), t163073, uint32_t(4)); }); });
(void)({ const Value t163078[] = {K_71498, ({ const Value t163079 = P14_71502; ({ const Value t163080[] = {Value(0.0)}; invoke(t163079, NM(90), SITE(107306), t163080, uint32_t(1)); }); }), ({ const Value t163081 = P14_71502; ({ const Value t163082[] = {Value(3.3)}; invoke(t163081, NM(207), SITE(107307), t163082, uint32_t(1)); }); }), Value((7.0 * num(get(P14_71502, NM(200), SITE(107308))))), get(T4_71501, NM(846), SITE(107309)), Value(0.12)}; call(G.glow2_2079, undefined, t163078, uint32_t(6)); });
(void)({ const Value t163083[] = {K_71498, P14_71502, ({ const Value t163084[] = {i_71499, get(G.NAMES7_2703, NM(315), SITE(107310))}; call(G.pickOf_2702, undefined, t163084, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t163085[] = {i_71499, listed({G.AMBER2_2695, G.ROSE2_2697, G.CYAN_2694}), Value(2.0)}; call(G.pickOf_2702, undefined, t163085, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2081, undefined, t163083, uint32_t(8)); });
(void)({ const Value t163086[] = {K_71498, P14_71502, TX(8055), Value(6.0), Value(3.8), Value(0.5), G.MINT_2696}; call(G.neonText2_2081, undefined, t163086, uint32_t(7)); });
(void)({ const Value t163087 = P14_71502; ({ const Value t163088[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t163089[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_71503, undefined, t163089, uint32_t(1)); }), Value((0.16 * num(get(P14_71502, NM(200), SITE(107311)))))}; invoke(t163087, NM(213), SITE(107312), t163088, uint32_t(3)); }); });
(void)({ const Value t163090 = P14_71502; ({ const Value t163091[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t163092[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_71503, undefined, t163092, uint32_t(1)); }), Value((0.1 * num(get(P14_71502, NM(200), SITE(107313)))))}; invoke(t163090, NM(213), SITE(107314), t163091, uint32_t(3)); }); });
{
double x_71516 = (-13.2);
{ double e_71517 = 0.0;
for (; (e_71517 < 3.0); (e_71517 = (e_71517 + 1.0))) {
{
Value u_71518 = ({ Value t163094 = get(K_71498, NM(105), SITE(107315)); f47(t163094, 0.55, e_71517, Value(3.0), undefined); });
(void)({ const Value t163097 = ({ const Value t163095 = K_71498; ({ const Value t163096[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_71518))))}; invoke(t163095, NM(198), SITE(107316), t163096, uint32_t(2)); }); }); set(c2_71505, NM(49), t163097, SITE(107317)); t163097; });
(void)({ const Value t163098 = c2_71505; ({ const Value t163099[] = {({ const Value t163100 = P14_71502; ({ const Value t163101[] = {Value(((x_71516 - 0.1) + (e_71517 * 0.1)))}; invoke(t163100, NM(90), SITE(107318), t163101, uint32_t(1)); }); }), ({ const Value t163102 = P14_71502; ({ const Value t163103[] = {Value((4.0 - (3.4 * num(u_71518))))}; invoke(t163102, NM(207), SITE(107319), t163103, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_71502, NM(200), SITE(107320)))))), Value((0.7 * num(get(P14_71502, NM(200), SITE(107321)))))}; invoke(t163098, NM(243), SITE(107322), t163099, uint32_t(4)); }); });
}
} }
(void)({ const Value t163106 = ({ const Value t163104 = K_71498; ({ const Value t163105[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t163104, NM(198), SITE(107323), t163105, uint32_t(2)); }); }); set(c2_71505, NM(49), t163106, SITE(107324)); t163106; });
(void)({ const Value t163107 = c2_71505; ({ const Value t163108[] = {({ const Value t163109 = P14_71502; ({ const Value t163110[] = {Value((x_71516 - 0.22))}; invoke(t163109, NM(90), SITE(107325), t163110, uint32_t(1)); }); }), ({ const Value t163111 = P14_71502; ({ const Value t163112[] = {Value(4.1)}; invoke(t163111, NM(207), SITE(107326), t163112, uint32_t(1)); }); }), Value((0.44 * num(get(P14_71502, NM(200), SITE(107327))))), Value((3.5 * num(get(P14_71502, NM(200), SITE(107328)))))}; invoke(t163107, NM(243), SITE(107329), t163108, uint32_t(4)); }); });
(void)({ const Value t163113 = P14_71502; ({ const Value t163114[] = {Value((x_71516 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t163115[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_71503, undefined, t163115, uint32_t(1)); })}; invoke(t163113, NM(212), SITE(107330), t163114, uint32_t(5)); }); });
(void)({ const Value t163116 = P14_71502; ({ const Value t163117[] = {Value((x_71516 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t163118 = K_71498; ({ const Value t163119[] = {({ const Value t163120 = K_71498; ({ const Value t163121[] = {({ const Value t163122 = T4_71501; ({ const Value t163123[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t163122, NM(614), SITE(107331), t163123, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L2_71504, NM(189), SITE(107332)))))}; invoke(t163120, NM(199), SITE(107333), t163121, uint32_t(3)); }); })}; invoke(t163118, NM(198), SITE(107334), t163119, uint32_t(1)); }); }), Value(false)}; invoke(t163116, NM(212), SITE(107335), t163117, uint32_t(6)); }); });
(void)({ const Value t163124[] = {K_71498, P14_71502, Value((x_71516 - 2.4)), Value((x_71516 - 1.3)), Value(0.1), Value(0.6), sd_71506, mat5_71503, Value(5.0)}; call(G.leaves_2706, undefined, t163124, uint32_t(9)); });
(void)({ const Value t163125[] = {K_71498, P14_71502, Value((x_71516 + 1.4)), Value((x_71516 + 2.2)), Value(0.1), Value(0.5), add(sd_71506, Value(1.0)), mat5_71503, Value(4.0)}; call(G.leaves_2706, undefined, t163125, uint32_t(9)); });
}
(void)({ const Value t163126 = P14_71502; ({ const Value t163127[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t163128[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_71503, undefined, t163128, uint32_t(1)); })}; invoke(t163126, NM(212), SITE(107336), t163127, uint32_t(5)); }); });
{ double e_71519 = 1.0;
for (; (e_71519 < 7.0); (e_71519 = (e_71519 + 1.0))) {
(void)({ const Value t163130 = P14_71502; ({ const Value t163131[] = {listed({listed({listed({Value(11.4), Value((e_71519 * 0.56))}), listed({Value(14.8), Value((e_71519 * 0.56))})})}), null, Value(0.6)}; invoke(t163130, NM(213), SITE(107337), t163131, uint32_t(3)); }); });
} }
(void)({ const Value t163132 = P14_71502; ({ const Value t163133[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t163134[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_71503, undefined, t163134, uint32_t(1)); })}; invoke(t163132, NM(212), SITE(107338), t163133, uint32_t(5)); }); });
(void)({ const Value t163135 = P14_71502; ({ const Value t163136[] = {TX(8056), Value(13.1), Value(4.5), Value(0.5), ({ const Value t163137 = K_71498; ({ const Value t163138[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t163137, NM(198), SITE(107339), t163138, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t163135, NM(60), SITE(107340), t163136, uint32_t(7)); }); });
(void)({ const Value t163139[] = {K_71498, P14_71502, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM18_2692, Value(1.0), Value(1.8)}; call(G.lampRow_2128, undefined, t163139, uint32_t(6)); });
return undefined;
}
// room 89056
Value w11836(const Call& c) { Globals& G = *now_; (void)c;     Value i_71607 = c[0]; 
return ({ Obj* t163431 = object(1); copyInto(t163431, ({ Value t163433 = G.ROOM10_2705; element(t163433, ({ const Value t163432[] = {i_71607}; call(G.kindOf5_2701, undefined, t163432, uint32_t(1)); })); })); Value{t163431}; });
}
// rocketgarden 89864
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value K_71916 = c[0]; Value i_71917 = c[1]; Value T4_71918 = c[2]; 
Value P14_71919 = ({ const Value t164153[] = {K_71916, i_71917, T4_71918}; call(G.begin2_2736, undefined, t164153, uint32_t(3)); }); Value mat5_71920 = ({ const Value t164154[] = {K_71916, T4_71918}; call(G.matOf_2753, undefined, t164154, uint32_t(2)); });
(void)({ const Value t164155 = P14_71919; ({ const Value t164156[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t164157[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_71920, undefined, t164157, uint32_t(1)); })}; invoke(t164155, NM(212), SITE(107921), t164156, uint32_t(5)); }); });
for (Walk t164158(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t164158.next();) { const Value t164159 = listOf(t164158.now()); Value x_71921 = element(t164159, 0.0); Value h4_71922 = element(t164159, 1.0); Value b_71923 = element(t164159, 2.0); Value f3_71924 = element(t164159, 3.0);
{
(void)f3264(K_71916, P14_71919, x_71921, h4_71922, mat5_71920, made(SHAPE(1797), {b_71923, f3_71924}));
(void)({ const Value t164160[] = {K_71916, P14_71919, x_71921, add(h4_71922, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_71921}; call(G.blinker_2754, undefined, t164160, uint32_t(7)); });
}
}
(void)({ const Value t164161 = P14_71919; ({ const Value t164162[] = {f3262(P14_71919, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t164161, NM(213), SITE(107922), t164162, uint32_t(3)); }); });
(void)({ const Value t164163 = P14_71919; ({ const Value t164164[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t164163, NM(213), SITE(107923), t164164, uint32_t(3)); }); });
if (less(get(get(K_71916, NM(154), SITE(107924)), NM(189), SITE(107925)), Value(0.02), 1)) {
for (Walk t164165(listed({Value((-30.0)), Value(30.0)})); t164165.next();) { Value x_71925 = t164165.now();
(void)({ const Value t164166[] = {K_71916, ({ const Value t164167 = P14_71919; ({ const Value t164168[] = {x_71925}; invoke(t164167, NM(90), SITE(107926), t164168, uint32_t(1)); }); }), ({ const Value t164169 = P14_71919; ({ const Value t164170[] = {Value(6.0)}; invoke(t164169, NM(207), SITE(107927), t164170, uint32_t(1)); }); }), Value((34.0 * num(get(P14_71919, NM(200), SITE(107928))))), G.WARM20_2725, Value((0.4 * num(get(get(K_71916, NM(154), SITE(107929)), NM(189), SITE(107930)))))}; call(G.glow2_2079, undefined, t164166, uint32_t(6)); });
}
}
return undefined;
}
// function 90577
Value w11973(const Call& c) { (void)c;     Value v_72234 = c[0]; 
return Value(double(i32(num(v_72234)) >> (u32(3.0) & 31)));
}
// sw 90729
double f11993(double i_72403, Value K_72392, Value a2_72394) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_72392, NM(105), SITE(108489))) * 1.3) + (i_72403 * 0.8))), a2_72394))));
}
// twigs 90789
Value w11999(const Call& c) { (void)c;     Value wide4_72450 = c[0]; Value low9_72451 = c[1]; Value rise_72452 = c[2]; 
return Value(function(w12000, "", 1, {rise_72452, wide4_72450, low9_72451}, 2));
}
// function 92461
Value w12077(const Call& c) { (void)c;   const Value X_72825 = c.fn->held_()[0]; const Value q2_72826 = c.fn->held_()[1]; const Value k_72827 = c.fn->held_()[2];  Value K2_72828 = c[0]; 
return ({ const Value t165778 = ({ const Value t165777 = K2_72828; Value t165776 = get(t165777, NM(1625), SITE(108744)); if (!truthy(t165776)) { t165776 = Value(array()); set(t165777, NM(1625), t165776, SITE(108745)); } t165776; }); ({ const Value t165779[] = {listed({X_72825, q2_72826, k_72827})}; invoke(t165778, NM(5), SITE(108746), t165779, uint32_t(1)); }); });
}
// go4 97275
Value w12433(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const Value out8_74918 = c.fn->held_()[0]; Box* text2_74921 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value run9_74906 = c.fn->held_()[2]; const double w_74907 = num(c.fn->held_()[3]); const double h4_74908 = num(c.fn->held_()[4]); Box* m3_74899 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double ox_74919 = num(c.fn->held_()[6]); const double oy_74920 = num(c.fn->held_()[7]); const double kx2_74915 = num(c.fn->held_()[8]); const double ky2_74916 = num(c.fn->held_()[9]); const Value at14_74894 = c.fn->held_()[10];  Value time_74956 = c[0]; 
(void)({ const Value t171338 = null; set(self, NM(802), t171338, SITE(111805)); t171338; });
Value t2_74957 = get(self, NM(105), SITE(111806));
if (!equal(time_74956, ({ 0.0; undefined; }))) {
(void)({ const Value t171339 = time_74956; set(self, NM(105), t171339, SITE(111807)); t171339; });
}
(void)({ const Value t171340 = self; ({ const Value t171341[] = {Value(true)}; invoke(t171340, NM(262), SITE(111808), t171341, uint32_t(1)); }); });
Value own8_74958 = ({ const Value t171342 = global(NM(2), SITE(111809)); ({ const Value t171343[] = {out8_74918}; invoke(t171342, NM(1406), SITE(111810), t171343, uint32_t(1)); }); }); Value left_74959 = ({ const Value t171344[] = {get(self, NM(30), SITE(111811))}; call(G.leftHand_3039, undefined, t171344, uint32_t(1)); });
(void)({ const Value t171345 = f12434(TX(8233), text2_74921, left_74959, own8_74958, out8_74918); set(out8_74918, NM(53), t171345, SITE(111812)); t171345; });
(void)({ const Value t171346 = f12434(TX(8234), text2_74921, left_74959, own8_74958, out8_74918); set(out8_74918, NM(1701), t171346, SITE(111813)); t171346; });
{ Finally fin_171347([&] {
(void)eraseName(out8_74918, NM(53));
(void)eraseName(out8_74918, NM(1701));
(void)({ const Value t171348 = self; ({ const Value t171349[] = {Value(false)}; invoke(t171348, NM(262), SITE(111814), t171349, uint32_t(1)); }); });
(void)({ const Value t171350 = t2_74957; set(self, NM(105), t171350, SITE(111815)); t171350; });
});
{
(void)({ const Value t171351[] = {out8_74918, Value(w_74907), Value(h4_74908), m3_74899->v, Value(ox_74919), Value(oy_74920), Value(kx2_74915), Value(ky2_74916), get(at14_74894, NM(2911), SITE(111816))}; call(run9_74906, undefined, t171351, uint32_t(9)); });
}
}
return undefined;
}
// pick 97326
Value w12437(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out8_74918 = c.fn->held_()[0]; const double TW_74913 = num(c.fn->held_()[1]); const double TH2_74914 = num(c.fn->held_()[2]); const double X02_74928 = num(c.fn->held_()[3]); const double sx_74930 = num(c.fn->held_()[4]); const double Y12_74929 = num(c.fn->held_()[5]); const double sy_74931 = num(c.fn->held_()[6]); Box* tone3_74903 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_74972 = c[0]; Value y_74973 = c[1]; 
Value d_74974 = get(({ const Value t171374 = self; Value t171373 = get(t171374, NM(802), SITE(111838)); if (!truthy(t171373)) { t171373 = ({ const Value t171375 = out8_74918; ({ const Value t171376[] = {Value(0.0), Value(0.0), Value(TW_74913), Value(TH2_74914)}; invoke(t171375, NM(1021), SITE(111840), t171376, uint32_t(4)); }); }); set(t171374, NM(802), t171373, SITE(111839)); } t171373; }), NM(607), SITE(111841)); Value x02_74975 = ({ const Value t171377[] = {Value((Jround(((num(x_74972) - X02_74928) * sx_74930)) - 1.0)), Value(0.0), Value((TW_74913 - 3.0))}; call(G.clamp_25, undefined, t171377, uint32_t(3)); }); Value y02_74976 = ({ const Value t171378[] = {Value((Jround(((Y12_74929 - num(y_74973)) * sy_74931)) - 1.0)), Value(0.0), Value((TH2_74914 - 3.0))}; call(G.clamp_25, undefined, t171378, uint32_t(3)); });
Value a2_74977 = Value(0.0); double r_74978 = 0.0; double g_74979 = 0.0; double b_74980 = 0.0;
{ double e_74981 = 0.0;
for (; (e_74981 < 9.0); (e_74981 = (e_74981 + 1.0))) {
{
double i_74982 = (num(({ Value t171380 = add(Value((num(add(y02_74976, Value(double(i32((e_74981 / 3.0)) | i32(0.0))))) * TW_74913)), x02_74975); add(t171380, Value(Jmod(e_74981, 3.0))); })) * 4.0); Value k2_74983 = element(d_74974, (i_74982 + 3.0));
(void)(a2_74977 = add(a2_74977, k2_74983));
(void)(r_74978 = ({ double t171381 = r_74978; (t171381 + (num(element(d_74974, i_74982)) * num(k2_74983))); }));
(void)(g_74979 = ({ double t171382 = g_74979; (t171382 + (num(element(d_74974, (i_74982 + 1.0))) * num(k2_74983))); }));
(void)(b_74980 = ({ double t171383 = b_74980; (t171383 + (num(element(d_74974, (i_74982 + 2.0))) * num(k2_74983))); }));
}
} }
return (truthy(a2_74977) ? listed({Value(({ double t171384 = r_74978; (t171384 / num(a2_74977)); })), Value(({ double t171385 = g_74979; (t171385 / num(a2_74977)); })), Value(({ double t171386 = b_74980; (t171386 / num(a2_74977)); }))}) : get(tone3_74903->v, NM(870), SITE(111842)));
}
// sh3 98175
Value f12506(Value c3_75334, double k_75335) { 
return ({ const Value t171969 = c3_75334; ({ const Value t171970[] = {Value(function(w12507, "", 1, {Value(k_75335)}, 2))}; invoke(t171969, NM(41), SITE(112284), t171970, uint32_t(1)); }); });
}
// alps 100283
Value w12623(const Call& c) { Globals& G = *now_; (void)c;     Value R3_75985 = c[0]; 
return (truthy(get(R3_75985, NM(1488), SITE(113094))) ? ({ const Value t173374[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_3175, undefined, t173374, uint32_t(3)); }) : null);
}
// function 100377
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76027 = c[0]; Value p_76028 = c[1]; 
double w_76029 = (0.75 + (0.5 * num(({ const Value t173478[] = {p_76028, Value(1.0), Value(31.0)}; call(G.hash_29, undefined, t173478, uint32_t(3)); })))); Value P14_76031 = listed({listed({Value((-w_76029)), Value(0.0)}), listed({Value((((-w_76029) * 0.92) * f12637(1.0, p_76028))), Value((0.42 * f12637(2.0, p_76028)))}), listed({Value(((-w_76029) * 0.45)), Value((0.86 * f12637(3.0, p_76028)))}), listed({Value((w_76029 * 0.25)), Value(0.98)}), listed({Value((w_76029 * 0.82)), Value((0.62 * f12637(4.0, p_76028)))}), listed({Value(w_76029), Value(0.16)}), listed({Value((w_76029 * 0.94)), Value(0.0)})});
(void)({ const Value t173479 = c2_76027; invoke(t173479, NM(141), SITE(113162), nullptr, uint32_t(0)); });
(void)({ const Value t173480 = P14_76031; ({ const Value t173481[] = {Value(function(w12638, "", 2, {c2_76027}, 2))}; invoke(t173480, NM(12), SITE(113163), t173481, uint32_t(1)); }); });
(void)({ const Value t173482 = c2_76027; invoke(t173482, NM(146), SITE(113164), nullptr, uint32_t(0)); });
(void)({ const Value t173483 = TX(8250); set(c2_76027, NM(49), t173483, SITE(113165)); t173483; });
(void)({ const Value t173484 = c2_76027; invoke(t173484, NM(143), SITE(113166), nullptr, uint32_t(0)); });
(void)({ const Value t173485 = c2_76027; invoke(t173485, NM(141), SITE(113167), nullptr, uint32_t(0)); });
(void)({ const Value t173486 = c2_76027; ({ Arr* t173487 = array(1); spread(t173487, element(P14_76031, 1.0)); const Value t173487r = invoke(t173486, NM(148), SITE(113168), t173487->a, uint32_t(t173487->n)); keep(t173487); t173487r; }); });
(void)({ const Value t173488 = c2_76027; ({ Arr* t173489 = array(1); spread(t173489, element(P14_76031, 2.0)); const Value t173489r = invoke(t173488, NM(147), SITE(113169), t173489->a, uint32_t(t173489->n)); keep(t173489); t173489r; }); });
(void)({ const Value t173490 = c2_76027; ({ Arr* t173491 = array(1); spread(t173491, element(P14_76031, 3.0)); const Value t173491r = invoke(t173490, NM(147), SITE(113170), t173491->a, uint32_t(t173491->n)); keep(t173491); t173491r; }); });
(void)({ const Value t173492 = c2_76027; ({ Arr* t173493 = array(1); spread(t173493, element(P14_76031, 4.0)); const Value t173493r = invoke(t173492, NM(147), SITE(113171), t173493->a, uint32_t(t173493->n)); keep(t173493); t173493r; }); });
(void)({ const Value t173494 = c2_76027; ({ const Value t173495[] = {Value((w_76029 * 0.3)), Value(0.62)}; invoke(t173494, NM(147), SITE(113172), t173495, uint32_t(2)); }); });
(void)({ const Value t173496 = c2_76027; ({ const Value t173497[] = {Value(((-w_76029) * 0.3)), Value(0.56)}; invoke(t173496, NM(147), SITE(113173), t173497, uint32_t(2)); }); });
(void)({ const Value t173498 = c2_76027; invoke(t173498, NM(146), SITE(113174), nullptr, uint32_t(0)); });
(void)({ const Value t173499 = TX(8251); set(c2_76027, NM(49), t173499, SITE(113175)); t173499; });
(void)({ const Value t173500 = c2_76027; invoke(t173500, NM(143), SITE(113176), nullptr, uint32_t(0)); });
(void)({ const Value t173501 = c2_76027; invoke(t173501, NM(141), SITE(113177), nullptr, uint32_t(0)); });
(void)({ const Value t173502 = c2_76027; ({ const Value t173503[] = {Value((w_76029 * 0.3)), Value(0.62)}; invoke(t173502, NM(148), SITE(113178), t173503, uint32_t(2)); }); });
(void)({ const Value t173504 = c2_76027; ({ Arr* t173505 = array(1); spread(t173505, element(P14_76031, 4.0)); const Value t173505r = invoke(t173504, NM(147), SITE(113179), t173505->a, uint32_t(t173505->n)); keep(t173505); t173505r; }); });
(void)({ const Value t173506 = c2_76027; ({ Arr* t173507 = array(1); spread(t173507, element(P14_76031, 5.0)); const Value t173507r = invoke(t173506, NM(147), SITE(113180), t173507->a, uint32_t(t173507->n)); keep(t173507); t173507r; }); });
(void)({ const Value t173508 = c2_76027; ({ Arr* t173509 = array(1); spread(t173509, element(P14_76031, 6.0)); const Value t173509r = invoke(t173508, NM(147), SITE(113181), t173509->a, uint32_t(t173509->n)); keep(t173509); t173509r; }); });
(void)({ const Value t173510 = c2_76027; ({ const Value t173511[] = {Value((w_76029 * 0.4)), Value(0.0)}; invoke(t173510, NM(147), SITE(113182), t173511, uint32_t(2)); }); });
(void)({ const Value t173512 = c2_76027; invoke(t173512, NM(146), SITE(113183), nullptr, uint32_t(0)); });
(void)({ const Value t173513 = TX(8252); set(c2_76027, NM(49), t173513, SITE(113184)); t173513; });
(void)({ const Value t173514 = c2_76027; invoke(t173514, NM(143), SITE(113185), nullptr, uint32_t(0)); });
return undefined;
}
// add10 101039
Value f12783(Value p_76774, Value q2_76775, double k2_76776) { 
return listed({({ Value t174715 = element(p_76774, 0.0); add(t174715, Value((num(element(q2_76775, 0.0)) * k2_76776))); }), ({ Value t174716 = element(p_76774, 1.0); add(t174716, Value((num(element(q2_76775, 1.0)) * k2_76776))); }), ({ Value t174717 = element(p_76774, 2.0); add(t174717, Value((num(element(q2_76775, 2.0)) * k2_76776))); })});
}
// function 101090
Value w12796(const Call& c) { (void)c;   const Value clip2_76848 = c.fn->held_()[0]; const Value side7_76852 = c.fn->held_()[1]; const Value z0_76859 = c.fn->held_()[2]; const Value k_76841 = c.fn->held_()[3];  Value f3_76860 = c[0]; 
Value z2_76861 = (truthy(clip2_76848) ? ({ const Value t174761[] = {side7_76852, get(f3_76860, NM(64), SITE(113930)), z0_76859}; call(clip2_76848, undefined, t174761, uint32_t(3)); }) : z0_76859); Value shut3_76862 = ({ const Value t174764 = clip2_76848; !truthy(t174764) ? t174764 : ({ const Value t174762 = get(get(k_76841, NM(1283), SITE(113931)), NM(2864), SITE(113932)); ({ const Value t174763[] = {Value(function(w12797, "", 1, {f3_76860}, 2))}; invoke(t174762, NM(8), SITE(113933), t174763, uint32_t(1)); }); }); });
return Value((less(side7_76852, Value(0.0), 0) ? ({ double t174765 = (30.0 - num(z2_76861)); Jmin(t174765, (truthy(shut3_76862) ? (-8.6) : (-num(get(f3_76860, NM(1646), SITE(113934)))))); }) : ({ double t174766 = (num(add(get(f3_76860, NM(1650), SITE(113935)), z2_76861)) - 35.6); Jmax(t174766, num((truthy(shut3_76862) ? add(get(f3_76860, NM(1650), SITE(113936)), Value(1.6)) : get(f3_76860, NM(1647), SITE(113937))))); })));
}
// function 101173
Value w12822(const Call& c) { (void)c;   const Value o_76968 = c.fn->held_()[0]; const double e_76972 = num(c.fn->held_()[1]);  Value f3_76980 = c[0]; 
return add(({ const Value t174944[] = {f3_76980}; call(o_76968, undefined, t174944, uint32_t(1)); }), Value(e_76972));
}
// function 101200
Value w12841(const Call& c) { (void)c;   const Value o_77028 = c.fn->held_()[0];  Value f3_77035 = c[0]; 
return add(({ const Value t175009[] = {f3_77035}; call(o_77028, undefined, t175009, uint32_t(1)); }), Value(0.9));
}
// function 101203
Value w12844(const Call& c) { (void)c;   const Value o_77028 = c.fn->held_()[0]; const Value e_77036 = c.fn->held_()[1];  Value f3_77039 = c[0]; 
return add(({ const Value t175012[] = {f3_77039}; call(o_77028, undefined, t175012, uint32_t(1)); }), e_77036);
}
// quad2 101630
Value f12915(Value p_77414, Value q2_77415, Value r_77416, Value w_77417, Value F6_77399) { 
for (Walk t175582(listed({p_77414, q2_77415, r_77416, p_77414, r_77416, w_77417})); t175582.next();) { Value e2_77418 = t175582.now();
(void)({ Arr* t175583 = array(1); spread(t175583, e2_77418); const Value t175583r = call(F6_77399, undefined, t175583->a, uint32_t(t175583->n)); keep(t175583); t175583r; });
}
return undefined;
}
// yard 104903
Value w13173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_78376 = c[0]; Value s2_78377 = c[1]; Value e_78378 = c[2]; 
return Value(({ double t177476 = Jmax(0.0, (num(({ const Value t177474[] = {i_78376, s2_78377}; call(G.tar4_3168, undefined, t177474, uint32_t(2)); })) - num(e_78378))); (t177476 * (1.0 - num(({ const Value t177475[] = {Value(std::fabs((num(s2_78377) - num(get(i_78376, NM(64), SITE(116248)))))), add(get(G.STOP_553, NM(80), SITE(116249)), Value(26.0)), add(get(G.STOP_553, NM(80), SITE(116250)), Value(38.0))}; call(G.ease_28, undefined, t177475, uint32_t(3)); })))); }));
}
// soft7 105812
Value w13321(const Call& c) { (void)c;     Value u_79367 = c[0]; 
(void)(u_79367 = Value(Jmax(0.0, Jmin(1.0, num(u_79367)))));
return Value(({ double t179359 = ({ Value t179358 = u_79367; (num(t179358) * num(u_79367)); }); (t179359 * (3.0 - (2.0 * num(u_79367)))); }));
}
// drv 107408
Value w13411(const Call& c) { (void)c;     Value P14_79762 = c[0]; Value q2_79763 = c[1]; 
return Value((equal(({ const Value t180292 = ({ const Value t180291 = get(get(P14_79762, NM(94), SITE(118918)), NM(91), SITE(118919)); truthy(t180291) ? t180291 : get(q2_79763, NM(91), SITE(118920)); }); truthy(t180292) ? t180292 : TX(35); }), TX(35)) ? (-1.0) : 1.0));
}
// wipe2 107465
Value w13415(const Call& c) { (void)c;     Value P14_79780 = c[0]; Value y_79781 = c[1]; Value l_79782 = c[2]; Value t180321 = c[3]; if (t180321.undef()) t180321 = Value(true); Value two6_79783 = t180321; 
(void)({ const Value t180322 = P14_79780; ({ const Value t180323[] = {glue({TX(1625), Value(((-num(l_79782)) * 0.1)), TX(25), y_79781, TX(2426), Value(((-num(l_79782)) * 0.96)), TX(25), add(y_79781, Value(4.0))}), Value(1.0), TX(1414), Value(0.9)}; invoke(t180322, NM(168), SITE(118929), t180323, uint32_t(4)); }); });
if (truthy(two6_79783)) {
(void)({ const Value t180324 = P14_79780; ({ const Value t180325[] = {glue({TX(1625), Value((num(l_79782) * 0.9)), TX(25), y_79781, TX(2426), Value((num(l_79782) * 0.12)), TX(25), add(y_79781, Value(4.4))}), Value(1.0), TX(1414), Value(0.9)}; invoke(t180324, NM(168), SITE(118930), t180325, uint32_t(4)); }); });
}
return undefined;
}
// face 109152
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80072 = c[0]; 
(void)({ const Value t182053 = P14_80072; ({ const Value t182054[] = {({ const Value t182055[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3413, undefined, t182055, uint32_t(4)); }), TX(2479)}; invoke(t182053, NM(166), SITE(119416), t182054, uint32_t(2)); }); });
(void)({ const Value t182056 = P14_80072; ({ const Value t182057[] = {({ const Value t182058[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3413, undefined, t182058, uint32_t(4)); }), TX(2479), Value(0.8)}; invoke(t182056, NM(166), SITE(119417), t182057, uint32_t(3)); }); });
return undefined;
}
// nose 109703
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80163 = c[0]; 
(void)({ const Value t182612 = P14_80163; ({ const Value t182613[] = {({ const Value t182614[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3413, undefined, t182614, uint32_t(4)); }), TX(2434)}; invoke(t182612, NM(76), SITE(119565), t182613, uint32_t(2)); }); });
{ double x_80164 = 8.0;
for (; (x_80164 < 112.0); (void)(x_80164 = (x_80164 + 15.0))) {
(void)({ const Value t182616 = P14_80163; ({ const Value t182617[] = {({ const Value t182618[] = {Value(x_80164), Value(146.0), Value((x_80164 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3413, undefined, t182618, uint32_t(5)); }), TX(1414), Value(0.18)}; invoke(t182616, NM(76), SITE(119566), t182617, uint32_t(3)); }); });
} }
(void)({ const Value t182619 = P14_80163; ({ const Value t182620[] = {({ const Value t182621[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3414, undefined, t182621, uint32_t(4)); }), TX(1414)}; invoke(t182619, NM(76), SITE(119567), t182620, uint32_t(2)); }); });
(void)({ const Value t182622 = P14_80163; ({ const Value t182623[] = {({ const Value t182624[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3414, undefined, t182624, uint32_t(4)); }), TX(1414)}; invoke(t182622, NM(76), SITE(119568), t182623, uint32_t(2)); }); });
return undefined;
}
// nose 110434
Value w13628(const Call& c) { (void)c; Value self = c.self;    Value P14_80294 = c[0]; 
(void)({ Value t183243 = get(self, NM(64), SITE(119768)); f4335(P14_80294, t183243, get(self, NM(2473), SITE(119769))); });
return undefined;
}
// back 111687
Value w13720(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80541 = c[0]; 
Value d_80542 = ({ const Value t184860[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3413, undefined, t184860, uint32_t(5)); });
(void)({ const Value t184861 = P14_80541; ({ const Value t184862[] = {d_80542, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t184861, NM(166), SITE(120309), t184862, uint32_t(2)); }); });
(void)({ const Value t184863 = P14_80541; ({ const Value t184864[] = {({ const Value t184865[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3413, undefined, t184865, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184863, NM(166), SITE(120310), t184864, uint32_t(3)); }); });
{ double y_80543 = 74.0;
for (; (y_80543 < 204.0); (void)(y_80543 = (y_80543 + 14.0))) {
{
(void)({ const Value t184867 = P14_80541; ({ const Value t184868[] = {glue({TX(8609), Value(y_80543), TX(8610), Value(y_80543)}), Value(0.9), TX(1414), Value(0.3)}; invoke(t184867, NM(168), SITE(120311), t184868, uint32_t(4)); }); });
(void)({ const Value t184869 = P14_80541; ({ const Value t184870[] = {glue({TX(8609), Value((y_80543 - 1.2)), TX(8610), Value((y_80543 - 1.2))}), Value(0.7), TX(1557), Value(0.4)}; invoke(t184869, NM(168), SITE(120312), t184870, uint32_t(4)); }); });
}
} }
(void)({ const Value t184871 = P14_80541; ({ const Value t184872[] = {d_80542, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.0)})})}; invoke(t184871, NM(201), SITE(120313), t184872, uint32_t(4)); }); });
(void)({ const Value t184873 = P14_80541; ({ const Value t184874[] = {d_80542, Value(1.2), TX(2434), Value(0.8)}; invoke(t184873, NM(168), SITE(120314), t184874, uint32_t(4)); }); });
(void)({ const Value t184875 = P14_80541; ({ const Value t184876[] = {({ const Value t184877[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3413, undefined, t184877, uint32_t(5)); }), TX(2434)}; invoke(t184875, NM(166), SITE(120315), t184876, uint32_t(2)); }); });
(void)({ const Value t184878[] = {P14_80541, TX(23), ({ const Value t184879[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3413, undefined, t184879, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184878, uint32_t(3)); });
(void)({ const Value t184880[] = {P14_80541, TX(1838), ({ const Value t184881[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3413, undefined, t184881, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184880, uint32_t(3)); });
(void)({ const Value t184882 = P14_80541; ({ const Value t184883[] = {TX(1411), ({ const Value t184884[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3413, undefined, t184884, uint32_t(5)); })}; invoke(t184882, NM(225), SITE(120316), t184883, uint32_t(2)); }); });
(void)({ const Value t184885[] = {P14_80541, Value(36.0), Value(54.0), TX(2448), Value(86.0), Value(80.0)}; call(G.bump2_6159, undefined, t184885, uint32_t(6)); });
(void)({ const Value t184886 = P14_80541; ({ const Value t184887[] = {TX(2459), ({ const Value t184888[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3413, undefined, t184888, uint32_t(5)); })}; invoke(t184886, NM(225), SITE(120317), t184887, uint32_t(2)); }); });
return undefined;
}
// nose 112038
Value w13752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80612 = c[0]; 
(void)({ Value t185226 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4330(P14_80612, t185226, TX(35), made(SHAPE(639), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_80613 = ({ const Value t185227[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_3415, undefined, t185227, uint32_t(5)); });
(void)({ const Value t185228 = P14_80612; ({ const Value t185229[] = {d_80613, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t185228, NM(166), SITE(120412), t185229, uint32_t(2)); }); });
(void)({ const Value t185230[] = {P14_80612, TX(173), ({ const Value t185231[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3413, undefined, t185231, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185230, uint32_t(3)); });
(void)({ const Value t185232[] = {P14_80612, TX(1838), ({ const Value t185233[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3413, undefined, t185233, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185232, uint32_t(3)); });
(void)({ const Value t185234[] = {P14_80612, ({ const Value t185235[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3413, undefined, t185235, uint32_t(4)); }), Value(function(w13753, "", 0, {P14_80612}, 2))}; call(G.inside9_3420, undefined, t185234, uint32_t(3)); });
(void)({ const Value t185236 = P14_80612; ({ const Value t185237[] = {({ const Value t185238[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3413, undefined, t185238, uint32_t(5)); }), TX(2479)}; invoke(t185236, NM(166), SITE(120413), t185237, uint32_t(2)); }); });
for (Walk t185239(listed({Value(58.0)})); t185239.next();) { Value x_80614 = t185239.now();
(void)({ const Value t185240 = P14_80612; ({ const Value t185241[] = {glue({TX(1625), x_80614, TX(8522), add(x_80614, Value(18.0)), TX(8627)}), Value(5.0), TX(2448), Value(1.0)}; invoke(t185240, NM(1753), SITE(120414), t185241, uint32_t(4)); }); });
}
(void)f4364(P14_80612);
return undefined;
}
// lid 112211
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80643 = c[0]; 
(void)({ const Value t185403 = P14_80643; ({ const Value t185404[] = {({ const Value t185405[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3413, undefined, t185405, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185403, NM(166), SITE(120462), t185404, uint32_t(3)); }); });
return undefined;
}
// function 112303
Value w13779(const Call& c) { (void)c;   const Value P14_80659 = c.fn->held_()[0];   
return f4348(P14_80659, 124.0, 138.0, 112.0);
}
// function 112371
Value w13788(const Call& c) { Globals& G = *now_; (void)c;   const Value t_80675 = c.fn->held_()[0];   
Value p_80676 = ({ const Value t185541[] = {t_80675}; call(G.pts2_3541, undefined, t185541, uint32_t(1)); }); Value q2_80677 = ({ const Value t185545 = ({ const Value t185544 = ({ const Value t185542 = p_80676; ({ const Value t185543[] = {Value(function(w13789, "", 1, {}, 2))}; invoke(t185542, NM(4), SITE(120505), t185543, uint32_t(1)); }); }); invoke(t185544, NM(187), SITE(120506), nullptr, uint32_t(0)); }); ({ const Value t185546[] = {Value(function(w13790, "", 1, {}, 2))}; invoke(t185545, NM(41), SITE(120507), t185546, uint32_t(1)); }); });
return f4366(({ Arr* t185547 = array(2); spread(t185547, p_80676); spread(t185547, q2_80677); Value{t185547}; }), Value(true));
}
// rear 112754
Value w13807(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80772 = c[0]; 
Value B12_80773 = ({ const Value t186335[] = {G.S62_3551, TX(8828)}; call(G.hull4_3544, undefined, t186335, uint32_t(2)); });
(void)({ const Value t186336 = P14_80772; ({ const Value t186337[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t186336, NM(518), SITE(120776), t186337, uint32_t(3)); }); });
(void)({ const Value t186338 = P14_80772; ({ const Value t186339[] = {({ const Value t186340[] = {TX(8829)}; call(G.m_3543, undefined, t186340, uint32_t(1)); }), TX(1414)}; invoke(t186338, NM(166), SITE(120777), t186339, uint32_t(2)); }); });
(void)({ const Value t186341 = P14_80772; ({ const Value t186342[] = {B12_80773}; invoke(t186341, NM(166), SITE(120778), t186342, uint32_t(1)); }); });
(void)({ const Value t186343[] = {P14_80772, B12_80773, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3547, undefined, t186343, uint32_t(6)); });
(void)({ const Value t186344 = P14_80772; ({ const Value t186345[] = {({ const Value t186346[] = {TX(8830)}; call(G.s_3542, undefined, t186346, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t186344, NM(1754), SITE(120779), t186345, uint32_t(4)); }); });
Value G15_80774 = ({ const Value t186347[] = {TX(8831)}; call(G.m_3543, undefined, t186347, uint32_t(1)); });
(void)({ const Value t186348 = P14_80772; ({ const Value t186349[] = {G15_80774, TX(1414)}; invoke(t186348, NM(166), SITE(120780), t186349, uint32_t(2)); }); });
(void)({ const Value t186350 = P14_80772; ({ const Value t186351[] = {({ const Value t186352[] = {TX(8832)}; call(G.m_3543, undefined, t186352, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t186350, NM(201), SITE(120781), t186351, uint32_t(4)); }); });
(void)({ const Value t186353 = P14_80772; ({ const Value t186354[] = {G15_80774, Value(0.4), TX(2429), Value(0.6)}; invoke(t186353, NM(168), SITE(120782), t186354, uint32_t(4)); }); });
(void)({ const Value t186355 = P14_80772; ({ const Value t186356[] = {({ const Value t186357[] = {TX(8833)}; call(G.s_3542, undefined, t186357, uint32_t(1)); }), Value(0.8), TX(1345), Value(0.55)}; invoke(t186355, NM(168), SITE(120783), t186356, uint32_t(4)); }); });
(void)({ const Value t186358 = P14_80772; ({ const Value t186359[] = {({ const Value t186360[] = {TX(8834)}; call(G.s_3542, undefined, t186360, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.35), TX(1345), Value(0.22)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t186358, NM(1754), SITE(120784), t186359, uint32_t(4)); }); });
(void)({ const Value t186361 = P14_80772; ({ const Value t186362[] = {({ const Value t186363[] = {TX(8835)}; call(G.s_3542, undefined, t186363, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t186361, NM(1753), SITE(120785), t186362, uint32_t(4)); }); });
(void)({ const Value t186364 = P14_80772; ({ const Value t186365[] = {({ const Value t186366[] = {TX(8836)}; call(G.m_3543, undefined, t186366, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1345), Value(0.28)}), listed({Value(0.4), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t186364, NM(201), SITE(120786), t186365, uint32_t(4)); }); });
(void)({ const Value t186367 = P14_80772; ({ const Value t186368[] = {({ const Value t186369[] = {TX(8837)}; call(G.m_3543, undefined, t186369, uint32_t(1)); }), TX(1406), Value(0.22)}; invoke(t186367, NM(166), SITE(120787), t186368, uint32_t(3)); }); });
(void)({ const Value t186370 = P14_80772; ({ const Value t186371[] = {({ const Value t186372[] = {TX(8837)}; call(G.m_3543, undefined, t186372, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t186370, NM(168), SITE(120788), t186371, uint32_t(4)); }); });
(void)({ const Value t186373 = P14_80772; ({ const Value t186374[] = {({ const Value t186375[] = {TX(8838)}; call(G.m_3543, undefined, t186375, uint32_t(1)); }), TX(1414)}; invoke(t186373, NM(166), SITE(120789), t186374, uint32_t(2)); }); });
{ double i_80776 = 0.0;
for (; (i_80776 < 8.0); (i_80776 = (i_80776 + 1.0))) {
(void)({ const Value t186377 = P14_80772; ({ const Value t186378[] = {({ const Value t186379[] = {glue({TX(8839), Value((77.6 + (i_80776 * 1.34))), TX(2474), Value((78.8 + (i_80776 * 1.4))), TX(8840), Value((77.6 + (i_80776 * 1.34)))})}; call(G.s_3542, undefined, t186379, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t186377, NM(168), SITE(120790), t186378, uint32_t(4)); }); });
} }
(void)({ const Value t186380 = P14_80772; ({ const Value t186381[] = {TX(1411), ({ const Value t186382[] = {TX(8841)}; call(G.m_3543, undefined, t186382, uint32_t(1)); }), TX(8325)}; invoke(t186380, NM(225), SITE(120791), t186381, uint32_t(3)); }); });
Value L2_80775 = ({ const Value t186383[] = {TX(8842)}; call(G.m_3543, undefined, t186383, uint32_t(1)); });
(void)({ const Value t186384 = P14_80772; ({ const Value t186385[] = {L2_80775, TX(1414)}; invoke(t186384, NM(166), SITE(120792), t186385, uint32_t(2)); }); });
(void)({ const Value t186386 = P14_80772; ({ const Value t186387[] = {TX(1838), ({ const Value t186388[] = {TX(8843)}; call(G.s_3542, undefined, t186388, uint32_t(1)); })}; invoke(t186386, NM(225), SITE(120793), t186387, uint32_t(2)); }); });
(void)({ const Value t186389 = P14_80772; ({ const Value t186390[] = {TX(23), ({ const Value t186391[] = {TX(8844)}; call(G.s_3542, undefined, t186391, uint32_t(1)); })}; invoke(t186389, NM(225), SITE(120794), t186390, uint32_t(2)); }); });
(void)({ const Value t186392 = P14_80772; ({ const Value t186393[] = {TX(148), ({ const Value t186394[] = {TX(8845)}; call(G.s_3542, undefined, t186394, uint32_t(1)); })}; invoke(t186392, NM(225), SITE(120795), t186393, uint32_t(2)); }); });
(void)({ const Value t186395 = P14_80772; ({ const Value t186396[] = {TX(8846), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t186395, NM(166), SITE(120796), t186396, uint32_t(2)); }); });
(void)({ const Value t186397 = P14_80772; ({ const Value t186398[] = {TX(2459), ({ const Value t186399[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_3546, undefined, t186399, uint32_t(5)); })}; invoke(t186397, NM(225), SITE(120797), t186398, uint32_t(2)); }); });
(void)({ const Value t186400 = P14_80772; ({ const Value t186401[] = {L2_80775, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(0.75), TX(1557), Value(0.0)}), listed({Value(0.9), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.25)})})}; invoke(t186400, NM(201), SITE(120798), t186401, uint32_t(4)); }); });
{ double y_80777 = 55.4;
for (; (y_80777 < 63.0); (void)(y_80777 = (y_80777 + 0.95))) {
(void)({ const Value t186403 = P14_80772; ({ const Value t186404[] = {glue({TX(8847), Value(y_80777), TX(8848)}), Value(0.16), TX(1414), Value(0.32)}; invoke(t186403, NM(168), SITE(120799), t186404, uint32_t(4)); }); });
} }
(void)({ const Value t186405 = P14_80772; ({ const Value t186406[] = {TX(8849), Value(0.6), TX(1414), Value(0.9)}; invoke(t186405, NM(1753), SITE(120800), t186406, uint32_t(4)); }); });
(void)({ const Value t186407 = P14_80772; ({ const Value t186408[] = {L2_80775, Value(0.4), TX(2429), Value(0.7)}; invoke(t186407, NM(168), SITE(120801), t186408, uint32_t(4)); }); });
(void)({ const Value t186409 = P14_80772; ({ const Value t186410[] = {({ const Value t186411[] = {TX(8850)}; call(G.s_3542, undefined, t186411, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t186409, NM(1753), SITE(120802), t186410, uint32_t(4)); }); });
(void)({ const Value t186412[] = {P14_80772, B12_80773, Value(45.0), Value(55.0), TX(1345), Value(0.42)}; call(G.band3_3548, undefined, t186412, uint32_t(6)); });
(void)({ const Value t186413 = P14_80772; ({ const Value t186414[] = {({ const Value t186415[] = {TX(8851)}; call(G.m_3543, undefined, t186415, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1406), Value(0.4)})})}; invoke(t186413, NM(201), SITE(120803), t186414, uint32_t(4)); }); });
(void)({ const Value t186416 = P14_80772; ({ const Value t186417[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t186416, NM(547), SITE(120804), t186417, uint32_t(4)); }); });
(void)({ const Value t186418 = P14_80772; ({ const Value t186419[] = {TX(8852), Value(0.35), TX(2429), Value(0.45)}; invoke(t186418, NM(168), SITE(120805), t186419, uint32_t(4)); }); });
(void)({ const Value t186420 = P14_80772; ({ const Value t186421[] = {({ const Value t186422[] = {TX(8853)}; call(G.s_3542, undefined, t186422, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t186420, NM(1753), SITE(120806), t186421, uint32_t(4)); }); });
(void)({ const Value t186423 = P14_80772; ({ const Value t186424[] = {({ const Value t186425[] = {TX(8854)}; call(G.m_3543, undefined, t186425, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.3)})})}; invoke(t186423, NM(201), SITE(120807), t186424, uint32_t(4)); }); });
(void)({ const Value t186426 = P14_80772; ({ const Value t186427[] = {({ const Value t186428[] = {TX(8855)}; call(G.s_3542, undefined, t186428, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t186426, NM(76), SITE(120808), t186427, uint32_t(2)); }); });
(void)({ const Value t186429 = P14_80772; ({ const Value t186430[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t186429, NM(720), SITE(120809), t186430, uint32_t(4)); }); });
(void)({ const Value t186431 = P14_80772; ({ const Value t186432[] = {({ const Value t186433[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3545, undefined, t186433, uint32_t(4)); }), Value(0.7), TX(1413), Value(0.9)}; invoke(t186431, NM(1753), SITE(120810), t186432, uint32_t(4)); }); });
return undefined;
}
// dash 114420
Value w13855(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81193 = c[0]; 
Value HIDE2_81194 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_81196 = ({ const Value t189771[] = {TX(9509)}; call(G.s_3542, undefined, t189771, uint32_t(1)); });
(void)({ const Value t189772 = P14_81193; ({ const Value t189773[] = {T4_81196, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t189772, NM(166), SITE(121974), t189773, uint32_t(2)); }); });
(void)({ const Value t189774 = P14_81193; ({ const Value t189775[] = {T4_81196, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t189774, NM(201), SITE(121975), t189775, uint32_t(4)); }); });
Value Q_81197 = ({ const Value t189776[] = {TX(9510)}; call(G.s_3542, undefined, t189776, uint32_t(1)); });
(void)({ const Value t189777 = P14_81193; ({ const Value t189778[] = {Q_81197, HIDE2_81194}; invoke(t189777, NM(166), SITE(121976), t189778, uint32_t(2)); }); });
(void)({ const Value t189779 = P14_81193; ({ const Value t189780[] = {Q_81197, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1414), Value(0.72)}), listed({Value(0.55), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t189779, NM(201), SITE(121977), t189780, uint32_t(4)); }); });
(void)({ const Value t189781 = P14_81193; ({ const Value t189782[] = {({ const Value t189783[] = {TX(9511)}; call(G.s_3542, undefined, t189783, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t189781, NM(168), SITE(121978), t189782, uint32_t(4)); }); });
Value Z6_81198 = ({ const Value t189784[] = {TX(9512)}; call(G.s_3542, undefined, t189784, uint32_t(1)); });
(void)({ const Value t189785 = P14_81193; ({ const Value t189786[] = {Z6_81198, HIDE2_81194}; invoke(t189785, NM(166), SITE(121979), t189786, uint32_t(2)); }); });
(void)({ const Value t189787 = P14_81193; ({ const Value t189788[] = {Z6_81198, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1414), Value(0.72)}), listed({Value(0.6), TX(1414), Value(0.28)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t189787, NM(201), SITE(121980), t189788, uint32_t(4)); }); });
Value Y_81199 = ({ const Value t189789[] = {TX(9513)}; call(G.s_3542, undefined, t189789, uint32_t(1)); });
(void)({ const Value t189790 = P14_81193; ({ const Value t189791[] = {Y_81199, TX(2466)}; invoke(t189790, NM(166), SITE(121981), t189791, uint32_t(2)); }); });
(void)({ const Value t189792 = P14_81193; ({ const Value t189793[] = {Y_81199, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t189792, NM(201), SITE(121982), t189793, uint32_t(4)); }); });
(void)({ const Value t189794 = P14_81193; ({ const Value t189795[] = {({ const Value t189796[] = {TX(9514)}; call(G.s_3542, undefined, t189796, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t189794, NM(166), SITE(121983), t189795, uint32_t(2)); }); });
(void)({ const Value t189797 = P14_81193; ({ const Value t189798[] = {({ const Value t189799[] = {TX(9515)}; call(G.s_3542, undefined, t189799, uint32_t(1)); }), HIDE2_81194, Value(0.85)}; invoke(t189797, NM(166), SITE(121984), t189798, uint32_t(3)); }); });
(void)({ const Value t189800 = P14_81193; ({ const Value t189801[] = {({ const Value t189802[] = {TX(9516)}; call(G.s_3542, undefined, t189802, uint32_t(1)); }), TX(1414)}; invoke(t189800, NM(166), SITE(121985), t189801, uint32_t(2)); }); });
{ double q2_81207 = 0.0;
for (; (q2_81207 < 14.0); (q2_81207 = (q2_81207 + 1.0))) {
{ double k_81208 = 0.0;
for (; (k_81208 < 4.0); (k_81208 = (k_81208 + 1.0))) {
{
double x_81209 = (57.2 + (q2_81207 * 1.9)); double y_81210 = ({ double t189806 = ({ double t189805 = ((-25.2) - (k_81208 * 1.9)); (t189805 - (Jmod(q2_81207, 2.0) * 0.95)); }); (t189806 + (q2_81207 * 0.05)); });
if (((y_81210 > (-30.8)) && (x_81209 < 69.6))) {
(void)({ const Value t189807 = P14_81193; ({ const Value t189808[] = {({ const Value t189809[] = {Value(x_81209), Value(y_81210), Value(0.85)}; call(G.ring3_3545, undefined, t189809, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t189807, NM(168), SITE(121986), t189808, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t189810 = P14_81193; ({ const Value t189811[] = {({ const Value t189812[] = {TX(9517)}; call(G.s_3542, undefined, t189812, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t189810, NM(166), SITE(121987), t189811, uint32_t(2)); }); });
(void)f13856(47.6, (-29.6), 6.6, P14_81193);
(void)f13856(75.6, (-27.6), 5.0, P14_81193);
(void)f13856((-43.0), (-31.6), 6.4, P14_81193);
for (Walk t189813(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t189813.next();) { const Value t189814 = listOf(t189813.now()); Value x_81211 = element(t189814, 0.0); Value y_81212 = element(t189814, 1.0); Value w_81213 = element(t189814, 2.0);
{
(void)({ const Value t189815 = P14_81193; ({ const Value t189816[] = {({ const Value t189817[] = {x_81211, y_81212, w_81213, Value(6.2), Value(2.4)}; call(G.box5_3546, undefined, t189817, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t189815, NM(166), SITE(121988), t189816, uint32_t(2)); }); });
(void)({ const Value t189818 = P14_81193; ({ const Value t189819[] = {({ const Value t189820[] = {x_81211, y_81212, w_81213, Value(6.2), Value(2.4)}; call(G.box5_3546, undefined, t189820, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t189818, NM(168), SITE(121989), t189819, uint32_t(4)); }); });
(void)({ const Value t189821 = P14_81193; ({ const Value t189822[] = {({ const Value t189823[] = {x_81211, y_81212, Value((num(w_81213) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_3546, undefined, t189823, uint32_t(5)); }), TX(1414)}; invoke(t189821, NM(166), SITE(121990), t189822, uint32_t(2)); }); });
(void)({ const Value t189824 = P14_81193; ({ const Value t189825[] = {glue({TX(1625), x_81211, TX(25), Value((num(y_81212) - 1.9)), TX(9518)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t189824, NM(168), SITE(121991), t189825, uint32_t(4)); }); });
for (Walk t189826(listed({Value((-1.0)), Value(1.0)})); t189826.next();) { Value k_81214 = t189826.now();
{
(void)({ const Value t189827 = P14_81193; ({ const Value t189828[] = {({ const Value t189829[] = {add(x_81211, Value((num(k_81214) * ((num(w_81213) / 2.0) - 3.0)))), y_81212, Value(2.6)}; call(G.ring3_3545, undefined, t189829, uint32_t(3)); }), TX(2466)}; invoke(t189827, NM(166), SITE(121992), t189828, uint32_t(2)); }); });
(void)({ const Value t189830 = P14_81193; ({ const Value t189831[] = {({ const Value t189832[] = {add(x_81211, Value((num(k_81214) * ((num(w_81213) / 2.0) - 3.0)))), y_81212, Value(1.9)}; call(G.ring3_3545, undefined, t189832, uint32_t(3)); }), TX(1414)}; invoke(t189830, NM(166), SITE(121993), t189831, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t189833 = P14_81193; ({ const Value t189834[] = {({ const Value t189835[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3546, undefined, t189835, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t189833, NM(166), SITE(121994), t189834, uint32_t(2)); }); });
(void)({ const Value t189836 = P14_81193; ({ const Value t189837[] = {({ const Value t189838[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3546, undefined, t189838, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t189836, NM(168), SITE(121995), t189837, uint32_t(4)); }); });
for (Walk t189839(listed({Value(58.0), Value(82.0)})); t189839.next();) { Value x_81215 = t189839.now();
{
(void)({ const Value t189840 = P14_81193; ({ const Value t189841[] = {({ const Value t189842[] = {x_81215, Value((-47.0)), Value(2.3)}; call(G.ring3_3545, undefined, t189842, uint32_t(3)); }), TX(2466)}; invoke(t189840, NM(166), SITE(121996), t189841, uint32_t(2)); }); });
(void)({ const Value t189843 = P14_81193; ({ const Value t189844[] = {({ const Value t189845[] = {x_81215, Value((-47.0)), Value(1.6)}; call(G.ring3_3545, undefined, t189845, uint32_t(3)); }), TX(1414)}; invoke(t189843, NM(166), SITE(121997), t189844, uint32_t(2)); }); });
}
}
for (Walk t189846(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t189846.next();) { Value x_81216 = t189846.now();
(void)({ const Value t189847 = P14_81193; ({ const Value t189848[] = {glue({TX(1625), Value((num(x_81216) - 1.0)), TX(9519)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t189847, NM(168), SITE(121998), t189848, uint32_t(4)); }); });
}
Value H6_81200 = ({ const Value t189849[] = {TX(9520)}; call(G.m_3543, undefined, t189849, uint32_t(1)); });
(void)({ const Value t189850 = P14_81193; ({ const Value t189851[] = {H6_81200, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t189850, NM(166), SITE(121999), t189851, uint32_t(2)); }); });
(void)({ const Value t189852 = P14_81193; ({ const Value t189853[] = {H6_81200, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t189852, NM(201), SITE(122000), t189853, uint32_t(4)); }); });
(void)({ const Value t189854 = P14_81193; ({ const Value t189855[] = {({ const Value t189856[] = {TX(9521)}; call(G.s_3542, undefined, t189856, uint32_t(1)); }), Value(0.8), HIDE2_81194, Value(0.9)}; invoke(t189854, NM(1753), SITE(122001), t189855, uint32_t(4)); }); });
Value I2_81201 = ({ const Value t189857[] = {TX(9522)}; call(G.s_3542, undefined, t189857, uint32_t(1)); });
(void)({ const Value t189858 = P14_81193; ({ const Value t189859[] = {I2_81201, TX(1414)}; invoke(t189858, NM(76), SITE(122002), t189859, uint32_t(2)); }); });
(void)({ const Value t189860 = P14_81193; ({ const Value t189861[] = {({ const Value t189862[] = {TX(9523)}; call(G.s_3542, undefined, t189862, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t189860, NM(76), SITE(122003), t189861, uint32_t(2)); }); });
(void)({ const Value t189863 = P14_81193; ({ const Value t189864[] = {({ const Value t189865[] = {TX(9523)}; call(G.s_3542, undefined, t189865, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t189863, NM(1754), SITE(122004), t189864, uint32_t(4)); }); });
(void)({ const Value t189866 = P14_81193; ({ const Value t189867[] = {({ const Value t189868[] = {TX(9524)}; call(G.s_3542, undefined, t189868, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t189866, NM(76), SITE(122005), t189867, uint32_t(2)); }); });
(void)({ const Value t189869 = P14_81193; ({ const Value t189870[] = {({ const Value t189871[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3545, undefined, t189871, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t189869, NM(166), SITE(122006), t189870, uint32_t(2)); }); });
(void)({ const Value t189872 = P14_81193; ({ const Value t189873[] = {({ const Value t189874[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3545, undefined, t189874, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t189872, NM(201), SITE(122007), t189873, uint32_t(4)); }); });
(void)({ const Value t189875 = P14_81193; ({ const Value t189876[] = {({ const Value t189877[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3545, undefined, t189877, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t189875, NM(168), SITE(122008), t189876, uint32_t(4)); }); });
(void)({ const Value t189878 = P14_81193; ({ const Value t189879[] = {({ const Value t189880[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3545, undefined, t189880, uint32_t(3)); }), TX(1414)}; invoke(t189878, NM(166), SITE(122009), t189879, uint32_t(2)); }); });
(void)({ const Value t189881 = P14_81193; ({ const Value t189882[] = {({ const Value t189883[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3545, undefined, t189883, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t189881, NM(168), SITE(122010), t189882, uint32_t(4)); }); });
(void)({ const Value t189884 = P14_81193; ({ const Value t189885[] = {({ const Value t189886[] = {TX(9525)}; call(G.s_3542, undefined, t189886, uint32_t(1)); }), TX(1414)}; invoke(t189884, NM(166), SITE(122011), t189885, uint32_t(2)); }); });
(void)({ const Value t189887 = P14_81193; ({ const Value t189888[] = {({ const Value t189889[] = {TX(9526)}; call(G.s_3542, undefined, t189889, uint32_t(1)); }), TX(1414)}; invoke(t189887, NM(166), SITE(122012), t189888, uint32_t(2)); }); });
(void)({ const Value t189890 = P14_81193; ({ const Value t189891[] = {({ const Value t189892[] = {TX(9527)}; call(G.s_3542, undefined, t189892, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t189890, NM(166), SITE(122013), t189891, uint32_t(2)); }); });
return undefined;
}
// at14 114543
Value f13864(Value i_81239, Value shut3_81233, Value a2_81232, Value n3_81234) { 
return (truthy(shut3_81233) ? element(a2_81232, Jmod(num(add(i_81239, n3_81234)), num(n3_81234))) : element(a2_81232, Jmax(0.0, Jmin((num(n3_81234) - 1.0), num(i_81239)))));
}
// D9 114543
double f13865(Value p_81240, Value q2_81241) { 
return ({ const double t190042 = ({ double t190041 = ({ Value t190039 = element(p_81240, 0.0); (num(t190039) - num(element(q2_81241, 0.0))); }); Jhypot(t190041, ({ Value t190040 = element(p_81240, 1.0); (num(t190040) - num(element(q2_81241, 1.0))); })); }); truthy(t190042) ? t190042 : 0.000001; });
}
// bonnet 115883
Value w13935(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81601 = c[0]; 
(void)({ const Value t192839[] = {P14_81601, get(get(P14_81601, NM(94), SITE(122989)), NM(1037), SITE(122990)), Value(function(w13936, "", 0, {P14_81601}, 2))}; call(G.dress5_3577, undefined, t192839, uint32_t(3)); });
return undefined;
}
// draw 116452
Value w13956(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81700 = c[0]; 
(void)({ const Value t193993 = P14_81700; ({ const Value t193994[] = {TX(10271), Value(1.0), TX(1413), Value(1.0)}; invoke(t193993, NM(1753), SITE(123371), t193994, uint32_t(4)); }); });
(void)({ const Value t193995 = P14_81700; ({ const Value t193996[] = {({ const Value t193997[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3571, undefined, t193997, uint32_t(4)); }), TX(1413)}; invoke(t193995, NM(76), SITE(123372), t193996, uint32_t(2)); }); });
(void)({ const Value t193998 = P14_81700; ({ const Value t193999[] = {({ const Value t194000[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3571, undefined, t194000, uint32_t(4)); }), Value(13.0), Value(24.0), listed({listed({Value(0.0), listed({Value(72.0), Value(84.0), Value(80.0)})}), listed({Value(0.45), listed({Value(110.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(140.0), Value(160.0), Value(172.0)})}), listed({Value(1.0), listed({Value(168.0), Value(188.0), Value(200.0)})})})}; invoke(t193998, NM(1754), SITE(123373), t193999, uint32_t(4)); }); });
(void)({ const Value t194001 = P14_81700; ({ const Value t194002[] = {({ const Value t194003[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3571, undefined, t194003, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t194001, NM(1753), SITE(123374), t194002, uint32_t(4)); }); });
(void)({ const Value t194004[] = {P14_81700, ({ const Value t194005[] = {TX(10272)}; call(G.run4_3570, undefined, t194005, uint32_t(1)); }), Value(2.8), TX(1413), Value(0.7)}; call(G.tube6_3593, undefined, t194004, uint32_t(5)); });
(void)({ const Value t194006[] = {P14_81700, ({ const Value t194007[] = {TX(10273)}; call(G.run4_3570, undefined, t194007, uint32_t(1)); }), Value(1.1), TX(1413), Value(0.5)}; call(G.tube6_3593, undefined, t194006, uint32_t(5)); });
(void)({ const Value t194008 = P14_81700; ({ const Value t194009[] = {({ const Value t194010[] = {TX(10274)}; call(G.shut_3569, undefined, t194010, uint32_t(1)); }), TX(1413)}; invoke(t194008, NM(76), SITE(123375), t194009, uint32_t(2)); }); });
(void)({ const Value t194011 = P14_81700; ({ const Value t194012[] = {({ const Value t194013[] = {TX(10274)}; call(G.shut_3569, undefined, t194013, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t194011, NM(1753), SITE(123376), t194012, uint32_t(4)); }); });
(void)({ const Value t194014[] = {P14_81700, TX(10275), Value(5.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194014, uint32_t(5)); });
(void)({ const Value t194015[] = {P14_81700, TX(10276), Value(5.6), TX(1413), Value(0.5)}; call(G.tube6_3593, undefined, t194015, uint32_t(5)); });
return undefined;
}
// draw 117489
Value w14002(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81952 = c[0]; 
Value o_81953 = ({ const Value t195722[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t195722, uint32_t(3)); });
(void)({ const Value t195723 = P14_81952; ({ const Value t195724[] = {o_81953, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t195723, NM(168), SITE(124009), t195724, uint32_t(4)); }); });
(void)({ const Value t195725 = P14_81952; ({ const Value t195726[] = {({ const Value t195727[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3620, undefined, t195727, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t195725, NM(168), SITE(124010), t195726, uint32_t(4)); }); });
Value H6_81954 = TX(10622);
(void)({ const Value t195728 = P14_81952; ({ const Value t195729[] = {H6_81954, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t195728, NM(166), SITE(124011), t195729, uint32_t(2)); }); });
(void)({ const Value t195730 = P14_81952; ({ const Value t195731[] = {H6_81954, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t195730, NM(201), SITE(124012), t195731, uint32_t(4)); }); });
(void)({ const Value t195732 = P14_81952; ({ const Value t195733[] = {H6_81954, Value(0.4), TX(1414), Value(0.7)}; invoke(t195732, NM(168), SITE(124013), t195733, uint32_t(4)); }); });
(void)({ const Value t195734 = P14_81952; ({ const Value t195735[] = {TX(10623), Value(0.4), TX(1414), Value(0.6)}; invoke(t195734, NM(168), SITE(124014), t195735, uint32_t(4)); }); });
(void)({ const Value t195736 = P14_81952; ({ const Value t195737[] = {({ const Value t195738[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3620, undefined, t195738, uint32_t(3)); }), TX(2466), Value(0.8)}; invoke(t195736, NM(166), SITE(124015), t195737, uint32_t(3)); }); });
(void)({ const Value t195739 = P14_81952; ({ const Value t195740[] = {({ const Value t195741[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3620, undefined, t195741, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t195739, NM(166), SITE(124016), t195740, uint32_t(2)); }); });
return undefined;
}
// p 117831
Value f14015(Value r_82020, double t_82021, double c2_82016, double s2_82017) { 
return glue({({ const Value t196341 = Value(((num(r_82020) * c2_82016) - (t_82021 * s2_82017))); ({ const Value t196342[] = {Value(2.0)}; invoke(t196341, NM(157), SITE(124253), t196342, uint32_t(1)); }); }), TX(25), ({ const Value t196343 = Value(((num(r_82020) * s2_82017) + (t_82021 * c2_82016))); ({ const Value t196344[] = {Value(2.0)}; invoke(t196343, NM(157), SITE(124254), t196344, uint32_t(1)); }); })});
}
// bonnet 117940
Value w14019(const Call& c) { (void)c;     Value P14_82043 = c[0]; 
(void)({ const Value t196497 = P14_82043; ({ const Value t196498[] = {TX(10798), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t196497, NM(201), SITE(124319), t196498, uint32_t(4)); }); });
(void)({ const Value t196499 = P14_82043; ({ const Value t196500[] = {TX(10799), Value(0.4), TX(2429), Value(0.6)}; invoke(t196499, NM(168), SITE(124320), t196500, uint32_t(4)); }); });
(void)({ const Value t196501 = P14_82043; ({ const Value t196502[] = {TX(10800), Value(0.9), TX(1414), Value(1.0)}; invoke(t196501, NM(168), SITE(124321), t196502, uint32_t(4)); }); });
(void)({ const Value t196503 = P14_82043; ({ const Value t196504[] = {TX(10801), Value(0.9), TX(1414), Value(1.0)}; invoke(t196503, NM(168), SITE(124322), t196504, uint32_t(4)); }); });
return undefined;
}
// draw 119027
Value w14078(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82359 = c[0]; 
(void)({ const Value t198419[] = {P14_82359, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3663, undefined, t198419, uint32_t(5)); });
(void)({ const Value t198420 = P14_82359; ({ const Value t198421[] = {TX(11191), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t198420, NM(1753), SITE(125077), t198421, uint32_t(4)); }); });
(void)({ const Value t198422 = P14_82359; ({ const Value t198423[] = {TX(11192), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t198422, NM(1753), SITE(125078), t198423, uint32_t(4)); }); });
(void)({ const Value t198424 = P14_82359; ({ const Value t198425[] = {TX(11193), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t198424, NM(76), SITE(125079), t198425, uint32_t(2)); }); });
(void)({ const Value t198426 = P14_82359; ({ const Value t198427[] = {TX(11194), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t198426, NM(1753), SITE(125080), t198427, uint32_t(4)); }); });
(void)({ const Value t198428 = P14_82359; ({ const Value t198429[] = {TX(11195), Value(0.4), TX(1414), Value(0.9)}; invoke(t198428, NM(1753), SITE(125081), t198429, uint32_t(4)); }); });
(void)({ const Value t198430 = P14_82359; ({ const Value t198431[] = {TX(11196), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t198430, NM(166), SITE(125082), t198431, uint32_t(2)); }); });
Value h4_82360 = TX(11197);
(void)({ const Value t198432 = P14_82359; ({ const Value t198433[] = {h4_82360, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t198432, NM(201), SITE(125083), t198433, uint32_t(4)); }); });
(void)({ const Value t198434 = P14_82359; ({ const Value t198435[] = {h4_82360, Value(0.4), TX(1414), Value(0.9)}; invoke(t198434, NM(168), SITE(125084), t198435, uint32_t(4)); }); });
(void)({ const Value t198436 = P14_82359; ({ const Value t198437[] = {({ const Value t198438[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3653, undefined, t198438, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t198436, NM(166), SITE(125085), t198437, uint32_t(2)); }); });
(void)({ const Value t198439 = P14_82359; ({ const Value t198440[] = {({ const Value t198441[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3653, undefined, t198441, uint32_t(3)); }), TX(2447)}; invoke(t198439, NM(166), SITE(125086), t198440, uint32_t(2)); }); });
(void)({ const Value t198442 = P14_82359; ({ const Value t198443[] = {({ const Value t198444[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3653, undefined, t198444, uint32_t(3)); }), TX(1414)}; invoke(t198442, NM(166), SITE(125087), t198443, uint32_t(2)); }); });
return undefined;
}
// box 124448
Value w14345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_84045 = c[0]; Value x12_84046 = c[1]; Value y02_84047 = c[2]; Value y12_84048 = c[3]; Value z0_84049 = c[4]; Value z1_84050 = c[5]; Value col_84051 = c[6]; 

(void)({ const Value t208196 = self; ({ const Value t208197[] = {listed({f14346(z0_84049, x02_84045, y02_84047, x12_84046, y12_84048), f14346(z1_84050, x02_84045, y02_84047, x12_84046, y12_84048)}), col_84051}; invoke(t208196, NM(3054), SITE(128514), t208197, uint32_t(2)); }); });
return undefined;
}
// throws 125338
Value w14457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_84454 = c[0]; Value far6_84455 = c[1]; 
const Value t209207 = self; needObject(t209207); Value gl_84456 = get(t209207, NM(286), SITE(129472)); Value S37_84457 = ({ const Value t209209 = self; Value t209208 = get(t209209, NM(64), SITE(129473)); if (!truthy(t209208)) { t209208 = ({ const Value t209210[] = {Value(54.0)}; construct(global(NM(490), SITE(129475)), t209210, uint32_t(1)); }); set(t209209, NM(64), t209208, SITE(129474)); } t209208; });
if (truthy(get(self, NM(904), SITE(129476)))) {
for (Walk t209211(get(self, NM(904), SITE(129477))); t209211.next();) { Value q2_84458 = t209211.now();
{
if ((!truthy(get(q2_84458, NM(104), SITE(129478))) || less(get(q2_84458, NM(312), SITE(129479)), far6_84455, 1))) {
continue;
}
double W8_84459 = ({ Value t209212 = get(get(q2_84458, NM(104), SITE(129480)), NM(30), SITE(129481)); (num(t209212) / num(get(q2_84458, NM(1283), SITE(129482)))); });
double j_84460 = 0.0;
for (Walk t209213(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t209213.next();) { const Value t209214 = listOf(t209213.now()); Value u_84461 = element(t209214, 0.0); Value v_84462 = element(t209214, 1.0);
{
(void)({ double t209218 = ({ const double t209216 = j_84460; j_84460 = (t209216 + 1.0); t209216; }); ({ const double t209217 = ({ Value t209215 = get(q2_84458, NM(0), SITE(129483)); (num(t209215) - num(element(eye3_84454, 0.0))); }); put(S37_84457, Value(t209218), Value(t209217)); t209217; }); });
(void)({ double t209222 = ({ const double t209220 = j_84460; j_84460 = (t209220 + 1.0); t209220; }); ({ const double t209221 = ({ Value t209219 = get(q2_84458, NM(33), SITE(129484)); (num(t209219) - num(element(eye3_84454, 1.0))); }); put(S37_84457, Value(t209222), Value(t209221)); t209221; }); });
(void)({ double t209226 = ({ const double t209224 = j_84460; j_84460 = (t209224 + 1.0); t209224; }); ({ const double t209225 = ({ Value t209223 = get(q2_84458, NM(30), SITE(129485)); (num(t209223) - num(element(eye3_84454, 2.0))); }); put(S37_84457, Value(t209226), Value(t209225)); t209225; }); });
(void)({ const Value t209228 = u_84461; put(S37_84457, Value(({ const double t209227 = j_84460; j_84460 = (t209227 + 1.0); t209227; })), t209228); t209228; });
(void)({ double t209231 = ({ const double t209229 = j_84460; j_84460 = (t209229 + 1.0); t209229; }); ({ const double t209230 = (truthy(v_84462) ? (1.0 - (num(get(q2_84458, NM(3074), SITE(129486))) / W8_84459)) : 0.0); put(S37_84457, Value(t209231), Value(t209230)); t209230; }); });
(void)({ double t209234 = ({ const double t209232 = j_84460; j_84460 = (t209232 + 1.0); t209232; }); ({ const double t209233 = ((num(u_84461) - 0.5) * W8_84459); put(S37_84457, Value(t209234), Value(t209233)); t209233; }); });
(void)({ double t209237 = ({ const double t209235 = j_84460; j_84460 = (t209235 + 1.0); t209235; }); ({ const double t209236 = (truthy(v_84462) ? 0.0 : (W8_84459 - num(get(q2_84458, NM(3074), SITE(129487))))); put(S37_84457, Value(t209237), Value(t209236)); t209236; }); });
(void)({ const double t209239 = 0.0; put(S37_84457, Value(({ const double t209238 = j_84460; j_84460 = (t209238 + 1.0); t209238; })), Value(t209239)); t209239; });
(void)({ const double t209241 = 0.0; put(S37_84457, Value(({ const double t209240 = j_84460; j_84460 = (t209240 + 1.0); t209240; })), Value(t209241)); t209241; });
}
}
(void)({ const Value t209242 = gl_84456; ({ const Value t209243[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209242, NM(162), SITE(129488), t209243, uint32_t(2)); }); });
(void)({ const Value t209244 = gl_84456; ({ const Value t209245[] = {get(q2_84458, NM(104), SITE(129489))}; invoke(t209244, NM(899), SITE(129490), t209245, uint32_t(1)); }); });
(void)({ const Value t209246 = gl_84456; ({ const Value t209247[] = {TX(1344), S37_84457, Value(54.0)}; invoke(t209246, NM(768), SITE(129491), t209247, uint32_t(3)); }); });
}
}
}
return undefined;
}
// O2 127062
Value f14605(Value q2_85549, Value ex_85495, Value ey_85496, Value ez_85497) { 
return listed({Value((num(get(q2_85549, NM(0), SITE(132140))) - num(ex_85495))), Value((num(get(q2_85549, NM(33), SITE(132141))) - num(ey_85496))), Value((num(get(q2_85549, NM(88), SITE(132142))) - num(ez_85497)))});
}
Value w14605(const Call& c) { (void)c; const Value ex_85495 = c.fn->held_()[0]; const Value ey_85496 = c.fn->held_()[1]; const Value ez_85497 = c.fn->held_()[2]; return Value(f14605(c[0], ex_85495, ey_85496, ez_85497)); }
// of2 127501
Value f14651(Value q2_85773, Value e_85757) { Globals& G = *now_; 
Value f3_85774 = f14648(q2_85773); Value M7_85775 = ({ const Value t212812[] = {get(q2_85773, NM(75), SITE(132652)), get(q2_85773, NM(152), SITE(132653)), get(q2_85773, NM(521), SITE(132654))}; call(G.turnOf2_3409, undefined, t212812, uint32_t(3)); });
return listed({listed({Value(({ double t212817 = ({ double t212816 = ({ Value t212814 = get(q2_85773, NM(0), SITE(132655)); (num(t212814) - ({ Value t212813 = element(M7_85775, 8.0); (num(t212813) * num(get(f3_85774, NM(88), SITE(132656)))); })); }); (t212816 + ({ Value t212815 = element(M7_85775, 4.0); (num(t212815) * num(get(f3_85774, NM(33), SITE(132657)))); })); }); (t212817 - num(element(e_85757, 0.0))); })), Value(({ double t212822 = ({ double t212821 = ({ Value t212819 = get(q2_85773, NM(33), SITE(132658)); (num(t212819) - ({ Value t212818 = element(M7_85775, 9.0); (num(t212818) * num(get(f3_85774, NM(88), SITE(132659)))); })); }); (t212821 + ({ Value t212820 = element(M7_85775, 5.0); (num(t212820) * num(get(f3_85774, NM(33), SITE(132660)))); })); }); (t212822 - num(element(e_85757, 1.0))); })), Value(({ double t212827 = ({ double t212826 = ({ Value t212824 = get(q2_85773, NM(88), SITE(132661)); (num(t212824) - ({ Value t212823 = element(M7_85775, 10.0); (num(t212823) * num(get(f3_85774, NM(88), SITE(132662)))); })); }); (t212826 + ({ Value t212825 = element(M7_85775, 6.0); (num(t212825) * num(get(f3_85774, NM(33), SITE(132663)))); })); }); (t212827 - num(element(e_85757, 2.0))); })), get(f3_85774, NM(0), SITE(132664))}), listed({Value(std::sin(num(get(q2_85773, NM(75), SITE(132665))))), Value((-num(element(M7_85775, 9.0)))), Value((-std::cos(num(get(q2_85773, NM(75), SITE(132666))))))})});
}
// w 128332
double f14748(Value q2_86224, Value r_86197, Value kc_86200) { 
return ({ double t213712 = (num(r_86197) * num(q2_86224)); Jmax(t213712, (0.75 / num(kc_86200))); });
}
// high 128669
Value w14784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86462 = c[0]; Value o_86463 = c[1]; 
Value y_86464 = ({ const Value t214185 = (equal(Value(kindOf(t_86462)), TX(88)) ? ({ const Value t214184[] = {t_86462}; call(G.list2_3907, undefined, t214184, uint32_t(1)); }) : t_86462); ({ const Value t214186[] = {Value(function(w14785, "", 1, {o_86463, self}, 2))}; invoke(t214185, NM(41), SITE(133868), t214186, uint32_t(1)); }); });
return listed({({ const Value t214187 = global(NM(39), SITE(133869)); ({ Arr* t214188 = array(1); spread(t214188, y_86464); const Value t214188r = invoke(t214187, NM(259), SITE(133870), t214188->a, uint32_t(t214188->n)); keep(t214188); t214188r; }); }), ({ const Value t214189 = global(NM(39), SITE(133871)); ({ Arr* t214190 = array(1); spread(t214190, y_86464); const Value t214190r = invoke(t214189, NM(260), SITE(133872), t214190->a, uint32_t(t214190->n)); keep(t214190); t214190r; }); })});
}
// function 129560
Value w14865(const Call& c) { (void)c;   const Value u_86792 = c.fn->held_()[0]; const Value v_86793 = c.fn->held_()[1];  const Value t215458 = listOf(c[0]); Value a2_86794 = element(t215458, 0.0); Value b_86795 = element(t215458, 1.0); 
return listed({add(u_86792, a2_86794), add(v_86793, b_86795)});
}
// function 130691
Value w14952(const Call& c) { (void)c;   const Value lamp8_87132 = c.fn->held_()[0]; const Value q2_87125 = c.fn->held_()[1];  Value v_87136 = c[0]; Value i_87137 = c[1]; 
return Value(Jmax(num(v_87136), ({ double t216916 = ({ Value t216915 = element(lamp8_87132, i_87137); (num(t216915) * num(({ const Value t216914 = get(q2_87125, NM(189), SITE(135493)); truthy(t216914) ? t216914 : Value(0.0); }))); }); (t216916 + (num(v_87136) * 0.4)); })));
}
// act 131929
Value w15040(const Call& c) { (void)c;     Value n3_87486 = c[0]; Value d_87487 = c[1]; 
return made(SHAPE(2058), {TX(13288), n3_87486, d_87487});
}
// step 133880
Value w15174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88414 = c[0]; 
if (((!truthy(get(self, NM(74), SITE(138628))) || less(get(self, NM(104), SITE(138629)), Value(0.0), 0)) || !less(dt_88414, Value(0.0), 1))) {
return get(self, NM(584), SITE(138630));
}
Value p_88415 = get(self, NM(584), SITE(138631)); Value C4_88416 = get(self, NM(110), SITE(138632)); Value L2_88417 = get(self, NM(74), SITE(138633)); Value k_88418 = get(self, NM(9), SITE(138634)); Value m3_88419 = get(self, NM(200), SITE(138635)); double n3_88420 = Jmax(1.0, std::ceil((num(dt_88414) / 0.004))); double h4_88421 = (num(dt_88414) / n3_88420);
(void)({ const Value t220733 = self; const Value t220735 = get(t220733, NM(104), SITE(138636)); const Value t220736 = add(t220735, dt_88414); set(t220733, NM(104), t220736, SITE(138637)); t220736; });
Value u_88422 = get(self, NM(104), SITE(138638));
(void)({ const Value t220737 = global(NM(2), SITE(138639)); ({ const Value t220738[] = {p_88415, G.REST2_4067}; invoke(t220737, NM(406), SITE(138640), t220738, uint32_t(2)); }); });
if (equal(k_88418, TX(2547))) {
{
Value c2_88423 = ({ const Value t220739[] = {get(self, NM(1063), SITE(138641)), u_88422}; call(G.travel_3288, undefined, t220739, uint32_t(2)); });
(void)({ const Value t220740 = get(c2_88423, NM(202), SITE(138642)); set(L2_88417, NM(202), t220740, SITE(138643)); t220740; });
(void)({ const Value t220742 = ({ Value t220741 = get(c2_88423, NM(202), SITE(138644)); add(t220741, get(C4_88416, NM(530), SITE(138645))); }); set(L2_88417, NM(304), t220742, SITE(138646)); t220742; });
if ((!truthy(get(self, NM(3304), SITE(138647))) && less(u_88422, Value((num(get(c2_88423, NM(809), SITE(138648))) * 0.3)), 1))) {
{
(void)({ const bool t220743 = true; set(self, NM(3304), Value(t220743), SITE(138649)); t220743; });
(void)({ const double t220746 = (truthy(({ const Value t220744 = L2_88417; ({ const Value t220745[] = {c2_88423}; invoke(t220744, NM(920), SITE(138651), t220745, uint32_t(1)); }); })) ? (less(element(get(self, NM(86), SITE(138650)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1103), Value(t220746), SITE(138652)); t220746; });
}
}
(void)({ const Value t220747 = get(c2_88423, NM(202), SITE(138653)); set(p_88415, NM(345), t220747, SITE(138654)); t220747; });
(void)({ const Value t220748 = get(c2_88423, NM(166), SITE(138655)); set(p_88415, NM(1776), t220748, SITE(138656)); t220748; });
(void)({ const Value t220749 = self; ({ const Value t220750[] = {p_88415, u_88422, get(c2_88423, NM(1288), SITE(138657)), Value((-num(({ const Value t220751[] = {c2_88423, u_88422, get(C4_88416, NM(9), SITE(138658)), Value(({ Value t220752 = get(C4_88416, NM(336), SITE(138659)); (num(t220752) - num(get(C4_88416, NM(530), SITE(138660)))); }))}; call(G.tail_3289, undefined, t220751, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t220749, NM(613), SITE(138661), t220750, uint32_t(6)); }); });
if ((less(get(c2_88423, NM(1288), SITE(138662)), Value(0.25), 1) && less(u_88422, Value(0.5), 1))) {
{ Value i_88424 = ({ const Value t220754 = L2_88417; ({ const Value t220755[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_88422) - 0.5)) * 0.25)))), dt_88414}; invoke(t220754, NM(2632), SITE(138663), t220755, uint32_t(3)); }); });
for (; truthy(({ const double t220756 = num(i_88424); i_88424 = Value((t220756 - 1.0)); t220756; })); ) {
(void)({ const Value t220757 = L2_88417; ({ const Value t220758[] = {Value(1.0), Value(({ Value t220760 = ({ Value t220759 = get(c2_88423, NM(202), SITE(138664)); add(t220759, get(C4_88416, NM(1842), SITE(138665))); }); (num(t220760) - (num(get(c2_88423, NM(166), SITE(138666))) * 0.5)); })), Value((num(get(C4_88416, NM(167), SITE(138667))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t220761[] = {({ double t220762 = (num(u_88422) * 90.0); add(Value(t220762), i_88424); })}; call(G.rand_4065, undefined, t220761, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t220757, NM(773), SITE(138668), t220758, uint32_t(7)); }); });
} }
}
(void)({ const bool t220763 = less(u_88422, Value(2.1), 1); set(self, NM(459), Value(t220763), SITE(138669)); t220763; });
}
} else {
if (equal(k_88418, TX(13334))) {
{
{ double i_88425 = 0.0;
for (; (i_88425 < n3_88420); (i_88425 = (i_88425 + 1.0))) {
(void)({ const Value t220765 = self; ({ const Value t220766[] = {Value(h4_88421), L2_88417}; invoke(t220765, NM(3308), SITE(138670), t220766, uint32_t(2)); }); });
} }
(void)({ const Value t220767 = get(m3_88419, NM(0), SITE(138671)); set(p_88415, NM(345), t220767, SITE(138672)); t220767; });
(void)({ const Value t220768 = get(m3_88419, NM(1692), SITE(138673)); set(p_88415, NM(152), t220768, SITE(138674)); t220768; });
(void)({ const Value t220769 = get(self, NM(626), SITE(138675)); set(p_88415, NM(616), t220769, SITE(138676)); t220769; });
if (truthy(get(self, NM(741), SITE(138677)))) {
{
{ Value i_88426 = ({ const Value t220771 = L2_88417; ({ const Value t220772[] = {Value(1.0), Value((num(({ const Value t220773[] = {Value((num(get(m3_88419, NM(2400), SITE(138678))) / 12.0))}; call(G.clamp19_4059, undefined, t220773, uint32_t(1)); })) * 90.0)), dt_88414}; invoke(t220771, NM(2632), SITE(138679), t220772, uint32_t(3)); }); });
for (; truthy(({ const double t220774 = num(i_88426); i_88426 = Value((t220774 - 1.0)); t220774; })); ) {
(void)({ const Value t220775 = L2_88417; ({ const Value t220776[] = {({ Value t220780 = get(m3_88419, NM(0), SITE(138680)); add(t220780, Value((({ double t220779 = (num(({ const Value t220777[] = {({ double t220778 = (num(u_88422) * 77.0); add(Value(t220778), i_88426); })}; call(G.rand_4065, undefined, t220777, uint32_t(1)); })) - 0.5); (t220779 * num(get(C4_88416, NM(11), SITE(138681)))); }) * 0.6))); }), Value(0.03), Value(({ Value t220782 = get(m3_88419, NM(2400), SITE(138682)); (num(t220782) * (0.4 + (0.5 * num(({ const Value t220781[] = {add(i_88426, u_88422)}; call(G.rand_4065, undefined, t220781, uint32_t(1)); }))))); })), Value((num(({ const Value t220783[] = {({ double t220784 = (num(u_88422) * 31.0); add(Value(t220784), i_88426); })}; call(G.rand_4065, undefined, t220783, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t220785[] = {i_88426}; call(G.rand_4065, undefined, t220785, uint32_t(1)); })))))}; invoke(t220775, NM(2980), SITE(138683), t220776, uint32_t(5)); }); });
} }
{ Value i_88427 = ({ const Value t220787 = L2_88417; ({ const Value t220788[] = {Value(2.0), Value((num(({ const Value t220789[] = {Value((num(get(m3_88419, NM(2400), SITE(138684))) / 10.0))}; call(G.clamp19_4059, undefined, t220789, uint32_t(1)); })) * 20.0)), dt_88414}; invoke(t220787, NM(2632), SITE(138685), t220788, uint32_t(3)); }); });
for (; truthy(({ const double t220790 = num(i_88427); i_88427 = Value((t220790 - 1.0)); t220790; })); ) {
(void)({ const Value t220791 = L2_88417; ({ const Value t220792[] = {Value(5.0), get(m3_88419, NM(0), SITE(138686)), Value(0.1), Value((num(get(m3_88419, NM(2400), SITE(138687))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t220791, NM(773), SITE(138688), t220792, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t220796 = ({ const Value t220795 = ({ const Value t220794 = ({ const Value t220793 = get(self, NM(741), SITE(138689)); !truthy(t220793) ? t220793 : Value(less(get(m3_88419, NM(2400), SITE(138690)), Value(0.2), 0)); }); !truthy(t220794) ? t220794 : Value((std::fabs(num(get(m3_88419, NM(3307), SITE(138691)))) < 0.1)); }); !truthy(t220795) ? t220795 : Value(less(u_88422, Value(1.5), 1)); }); set(self, NM(459), t220796, SITE(138692)); t220796; });
}
} else {
{
if (!truthy(get(self, NM(3305), SITE(138693)))) {
{ double i_88428 = 0.0;
for (; (i_88428 < n3_88420); (i_88428 = (i_88428 + 1.0))) {
(void)({ const Value t220798 = self; ({ const Value t220799[] = {Value(h4_88421), L2_88417, k_88418}; invoke(t220798, NM(949), SITE(138694), t220799, uint32_t(3)); }); });
} }
}
(void)({ const Value t220800 = global(NM(2), SITE(138695)); ({ const Value t220801[] = {p_88415, made(SHAPE(2083), {(truthy(get(self, NM(3305), SITE(138697))) ? Value(0.0) : get(m3_88419, NM(0), SITE(138696))), get(m3_88419, NM(88), SITE(138698)), get(m3_88419, NM(75), SITE(138699)), get(m3_88419, NM(1776), SITE(138700)), ({ const Value t220802[] = {Value(((-num(get(self, NM(373), SITE(138701)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_4059, undefined, t220802, uint32_t(3)); })})}; invoke(t220800, NM(406), SITE(138702), t220801, uint32_t(2)); }); });
(void)({ const Value t220803 = self; ({ const Value t220804[] = {dt_88414, L2_88417, k_88418, u_88422}; invoke(t220803, NM(342), SITE(138703), t220804, uint32_t(4)); }); });
(void)({ const bool t220805 = (less(get(self, NM(879), SITE(138704)), Value(0.2), 0) && less(u_88422, Value(1.0), 1)); set(self, NM(459), Value(t220805), SITE(138705)); t220805; });
}
}
}
(void)({ const double t220806 = 0.0; set(L2_88417, NM(512), Value(t220806), SITE(138706)); t220806; });
(void)({ const Value t220808 = ({ double t220807 = (num(get(C4_88416, NM(11), SITE(138707))) / 2.0); add(Value(t220807), (equal(k_88418, TX(2547)) ? Value(0.0) : get(m3_88419, NM(0), SITE(138708)))); }); set(L2_88417, NM(512), t220808, SITE(138709)); t220808; });
(void)({ const Value t220810 = ({ Value t220809 = (equal(k_88418, TX(2547)) ? get(L2_88417, NM(202), SITE(138710)) : get(m3_88419, NM(0), SITE(138711))); add(t220809, get(C4_88416, NM(530), SITE(138712))); }); set(L2_88417, NM(304), t220810, SITE(138713)); t220810; });
(void)({ const Value t220811 = L2_88417; ({ const Value t220812[] = {dt_88414}; invoke(t220811, NM(2459), SITE(138714), t220812, uint32_t(1)); }); });
return p_88415;
}
// marks 134100
Value w15183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88580 = c[0]; Value q2_88581 = c[1]; Value L2_88582 = c[2]; Value from3_88583 = c[3]; 
Value f3_88584 = get(self, NM(489), SITE(138984)); Value l_88585 = ({ const Value t221137 = self; Value t221136 = get(t221137, NM(1269), SITE(138985)); if (!truthy(t221136)) { t221136 = ({ const Value t221138[] = {Value((700.0 * 54.0))}; construct(global(NM(490), SITE(138987)), t221138, uint32_t(1)); }); set(t221137, NM(1269), t221136, SITE(138986)); } t221136; }); Value e_88586 = get(A3_88580, NM(783), SITE(138988)); Value g_88587 = get(get(A3_88580, NM(286), SITE(138989)), NM(201), SITE(138990)); Value pale2_88588 = ({ const Value t221141 = ({ const Value t221139 = L2_88582; ({ const Value t221140[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t221139, NM(237), SITE(138991), t221140, uint32_t(1)); }); }); ({ const Value t221142[] = {Value(function(w15184, "", 1, {}, 2))}; invoke(t221141, NM(41), SITE(138992), t221142, uint32_t(1)); }); });
Box* j_88589 = box(Value(0.0));
Value strip4_88590 = Value(function(w15185, "strip4", 7, {Value(reinterpret_cast<uint64_t>(j_88589), 0), l_88585, A3_88580, q2_88581, e_88586, self}, 2));
double t_88591 = (num(get(get(self, NM(110), SITE(138993)), NM(30), SITE(138994))) * 0.42); Value RUB2_88592 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t221144; t221144 = ({ const Value t221145 = f3_88584; if (t221145.none()) goto L221143; get(t221145, NM(1283), SITE(138995)); }); L221143: t221144; }))) {
{ double i_88607 = 0.0;
for (; ({ double t221147 = i_88607; less(Value(t221147), lengthOf(get(f3_88584, NM(1283), SITE(138996)), SITE(138997)), 0); }); (void)(i_88607 = (i_88607 + 4.0))) {
{
Value k_88608 = ({ Value t221148 = get(f3_88584, NM(1283), SITE(138998)); element(t221148, (i_88607 + 3.0)); });
if ((!truthy(k_88608) || less(({ Value t221149 = get(f3_88584, NM(1283), SITE(138999)); element(t221149, (i_88607 + 1.0)); }), from3_88583, 0))) {
continue;
}
const Value t221153 = listOf(listed({({ Value t221150 = get(f3_88584, NM(1283), SITE(139000)); element(t221150, i_88607); }), ({ Value t221151 = get(f3_88584, NM(1283), SITE(139001)); element(t221151, (i_88607 + 1.0)); }), ({ Value t221152 = get(f3_88584, NM(1283), SITE(139002)); element(t221152, (i_88607 + 2.0)); })})); Value x02_88609 = element(t221153, 0.0); Value x12_88610 = element(t221153, 1.0); Value dark4_88611 = element(t221153, 2.0);
if (equal(k_88608, Value(1.0))) {
{
(void)({ const Value t221154[] = {x02_88609, Value((-t_88591)), x12_88610, Value((-t_88591)), Value(0.13), RUB2_88592, Value((0.75 * num(dark4_88611)))}; call(strip4_88590, undefined, t221154, uint32_t(7)); });
(void)({ const Value t221155[] = {x02_88609, Value(t_88591), x12_88610, Value(t_88591), Value(0.13), RUB2_88592, Value((0.75 * num(dark4_88611)))}; call(strip4_88590, undefined, t221155, uint32_t(7)); });
}
} else {
if (equal(k_88608, Value(2.0))) {
(void)({ const Value t221156[] = {x02_88609, Value(0.12), x12_88610, Value(0.12), Value((0.2 + (0.1 * num(dark4_88611)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark4_88611)))}; call(strip4_88590, undefined, t221156, uint32_t(7)); });
} else {
(void)({ const Value t221157[] = {x02_88609, Value((equal(get(self, NM(9), SITE(139003)), TX(6276)) ? t_88591 : (-0.1))), x12_88610, Value((equal(get(self, NM(9), SITE(139004)), TX(6276)) ? t_88591 : (-0.1))), Value(0.05), pale2_88588, Value((0.55 * num(dark4_88611)))}; call(strip4_88590, undefined, t221157, uint32_t(7)); });
}
}
}
} }
}
for (Walk t221158(get(self, NM(3303), SITE(139005))); t221158.next();) { const Value t221159 = listOf(t221158.now()); Value x02_88612 = element(t221159, 0.0); Value z0_88613 = element(t221159, 1.0); Value x12_88614 = element(t221159, 2.0); Value z1_88615 = element(t221159, 3.0); Value dark4_88616 = element(t221159, 4.0); Value k_88617 = element(t221159, 5.0);
(void)({ const Value t221160[] = {x02_88612, z0_88613, x12_88614, z1_88615, Value((truthy(k_88617) ? 0.05 : 0.11)), (truthy(k_88617) ? pale2_88588 : RUB2_88592), Value((0.85 * num(dark4_88616)))}; call(strip4_88590, undefined, t221160, uint32_t(7)); });
}
if (!truthy(j_88589->v)) {
return undefined;
}
(void)({ const Value t221161 = g_88587; ({ const Value t221162[] = {get(g_88587, NM(1711), SITE(139006))}; invoke(t221161, NM(1712), SITE(139007), t221162, uint32_t(1)); }); });
(void)({ const Value t221163 = g_88587; ({ const Value t221164[] = {Value(false)}; invoke(t221163, NM(1713), SITE(139008), t221164, uint32_t(1)); }); });
(void)({ const Value t221165 = get(A3_88580, NM(286), SITE(139009)); ({ const Value t221166[] = {TX(2421)}; invoke(t221165, NM(573), SITE(139010), t221166, uint32_t(1)); }); });
(void)({ const Value t221167 = g_88587; ({ const Value t221168[] = {element(get(get(get(get(get(A3_88580, NM(286), SITE(139011)), NM(584), SITE(139012)), NM(59), SITE(139013)), NM(832), SITE(139014)), NM(6), SITE(139015)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221167, NM(1714), SITE(139016), t221168, uint32_t(4)); }); });
(void)({ const Value t221169 = get(A3_88580, NM(286), SITE(139017)); ({ const Value t221170[] = {TX(2421), l_88585, j_88589->v}; invoke(t221169, NM(768), SITE(139018), t221170, uint32_t(3)); }); });
(void)({ const Value t221171 = g_88587; ({ const Value t221172[] = {Value(true)}; invoke(t221171, NM(1713), SITE(139019), t221172, uint32_t(1)); }); });
return undefined;
}
// tree 135126
Value w15275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89138 = c[0]; Value l_89139 = c[1]; Value r_89140 = c[2]; Value y_89141 = c[3]; Value H6_89142 = c[4]; Value t_89143 = c[5]; Value rival_89144 = c[6]; Value pos_89145 = c[7]; Value w_89146 = c[8]; Value h4_89147 = c[9]; 
if (truthy(({ const Value t222666 = get(self, NM(1453), SITE(140511)); !truthy(t222666) ? t222666 : ({ const Value t222664 = get(get(global(NM(31), SITE(140512)), NM(32), SITE(140513)), NM(43), SITE(140514)); ({ const Value t222665[] = {TX(4642)}; invoke(t222664, NM(2240), SITE(140515), t222665, uint32_t(1)); }); }); }))) {
(void)(H6_89142 = Value(({ Value t222671 = H6_89142; Value t222672 = (truthy(({ const bool t222668 = less(w_89146, h4_89147, 1); t222668 ? Value(t222668) : get(({ const Value t222667 = self; invoke(t222667, NM(238), SITE(140516), nullptr, uint32_t(0)); }), NM(1899), SITE(140517)); })) ? H6_89142 : Value(136.0)); Jmin(Jmin(num(t222671), num(t222672)), Jmax(88.0, ((num(({ const Value t222669 = get(self, NM(1453), SITE(140518)); ({ const Value t222670[] = {Value((num(r_89140) - (num(H6_89142) * 0.37))), r_89140}; invoke(t222669, NM(217), SITE(140519), t222670, uint32_t(2)); }); })) - num(y_89141)) - 5.0))); })));
}
(void)({ const Value t222673 = listed({Value((num(r_89140) - (num(H6_89142) * 0.37))), y_89141, r_89140, add(y_89141, H6_89142)}); set(self, NM(3345), t222673, SITE(140520)); t222673; });
double W8_89148 = Jround((num(H6_89142) * 0.37)); bool up6_89149 = (equal(get(t_89143, NM(1717), SITE(140521)), Value(0.0)) && ({ Value t222674 = get(t_89143, NM(2291), SITE(140522)); !equal(t222674, ({ 0.0; undefined; })); })); double L2_89150 = ({ double t222678 = (num(r_89140) - W8_89148); Value t222679 = H6_89142; f3934(x_89138, t222678, y_89141, t222679, made(SHAPE(2119), {({ const Value t222675[] = {pos_89145, get(t_89143, NM(1717), SITE(140523)), get(t_89143, NM(1715), SITE(140524))}; call(G.beams2_3257, undefined, t222675, uint32_t(3)); }), (truthy(rival_89144) ? ({ const Value t222676[] = {get(rival_89144, NM(1716), SITE(140525)), get(t_89143, NM(1717), SITE(140526))}; call(G.beams2_3257, undefined, t222676, uint32_t(2)); }) : null), ({ const Value t222677 = get(t_89143, NM(229), SITE(140527)); truthy(t222677) ? t222677 : Value(0.0); }), get(self, NM(1699), SITE(140528)), Value(up6_89149)})); });
(void)({ L2_89150; undefined; });
if ((up6_89149 && equal(get(self, NM(2219), SITE(140529)), Value(2.0)))) {
(void)({ Value t222682 = add(l_89139, Value(142.0)); f3937(x_89138, t222682, ({ Value t222681 = add(y_89141, Value(24.0)); add(t222681, Value((truthy(get(({ const Value t222680 = self; invoke(t222680, NM(238), SITE(140530), nullptr, uint32_t(0)); }), NM(1899), SITE(140531))) ? 58.0 : 0.0))); }), 132.0, pos_89145); });
}
return undefined;
}
// chip2 135333
Value w15321(const Call& c) { (void)c;     Value p_89209 = c[0]; 
return glue({TX(13384), (truthy(get(p_89209, NM(38), SITE(140679))) ? glue({TX(13385), get(p_89209, NM(38), SITE(140676)), TX(13386), get(p_89209, NM(110), SITE(140677)), TX(13387)}) : get(p_89209, NM(110), SITE(140678))), TX(13388)});
}
// function 136904
Value w15527(const Call& c) { Globals& G = *now_; (void)c;     Value e_89760 = c[0]; 
return Value((({ Value t225229 = ({ const Value t225226[] = {e_89760, TX(13557), TX(1892), TX(800)}; call(G.at11_4146, undefined, t225226, uint32_t(4)); }); (num(t225229) * num(({ const Value t225227 = e_89760; ({ const Value t225228[] = {Value(0.0), Value(6.0)}; invoke(t225227, NM(357), SITE(142902), t225228, uint32_t(2)); }); }))); }) * 0.6));
}
// function 136922
Value w15543(const Call& c) { Globals& G = *now_; (void)c;     Value e_89776 = c[0]; 
return Value(({ double t225354 = ({ double t225351 = ({ Value t225348 = ({ const Value t225346[] = {e_89776, TX(7231), TX(13565), TX(13562), TX(7947)}; call(G.at11_4146, undefined, t225346, uint32_t(5)); }); (num(t225348) * (truthy(({ const Value t225347 = get(e_89776, NM(1309), SITE(142961)); truthy(t225347) ? t225347 : Value(less(get(e_89776, NM(83), SITE(142962)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t225351 * num(({ Value t225350 = ({ Value t225349 = get(e_89776, NM(300), SITE(142963)); add(t225349, get(e_89776, NM(3473), SITE(142964))); }); add(t225350, Value((0.5 * num(get(e_89776, NM(231), SITE(142965)))))); }))); }); (t225354 * num(({ const Value t225352 = e_89776; ({ const Value t225353[] = {Value(95.0), Value(255.0)}; invoke(t225352, NM(374), SITE(142966), t225353, uint32_t(2)); }); }))); }));
}
// function 136935
Value w15556(const Call& c) { (void)c;     Value e_89789 = c[0]; 
return Value((({ double t225439 = ({ Value t225436 = ({ const Value t225432 = e_89789; ({ const Value t225433[] = {TX(192)}; invoke(t225432, NM(6), SITE(143000), t225433, uint32_t(1)); }); }); (num(t225436) * num(({ const Value t225434 = e_89789; ({ const Value t225435[] = {Value((-1.0)), Value(4.0)}; invoke(t225434, NM(357), SITE(143001), t225435, uint32_t(2)); }); }))); }); (t225439 * num(({ const Value t225437 = e_89789; ({ const Value t225438[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t225437, NM(374), SITE(143002), t225438, uint32_t(3)); }); }))); }) * 0.7));
}
// function 137218
Value w15769(const Call& c) { (void)c;     Value e_90010 = c[0]; 
return Value(({ double t226803 = ({ double t226802 = ({ Value t226799 = ({ const Value t226795 = e_90010; ({ const Value t226796[] = {TX(79), TX(1887), TX(1728)}; invoke(t226795, NM(6), SITE(143654), t226796, uint32_t(3)); }); }); (num(t226799) * (truthy(({ const Value t226797 = e_90010; ({ const Value t226798[] = {TX(1725)}; invoke(t226797, NM(6), SITE(143655), t226798, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t226802 * num(({ const Value t226800 = e_90010; ({ const Value t226801[] = {Value(1.0), Value(6.0)}; invoke(t226800, NM(357), SITE(143656), t226801, uint32_t(2)); }); }))); }); (t226803 * (truthy(get(e_90010, NM(2914), SITE(143657))) ? 0.9 : 1.1)); }));
}
// function 137235
Value w15786(const Call& c) { (void)c;     Value e_90027 = c[0]; 
return Value(({ Value t226902 = ({ double t226898 = (0.25 * num(({ const Value t226894 = e_90027; ({ const Value t226895[] = {TX(175), TX(1781), TX(40)}; invoke(t226894, NM(6), SITE(143709), t226895, uint32_t(3)); }); }))); add(Value(t226898), ({ const Value t226896 = e_90027; ({ const Value t226897[] = {Value(1500.0)}; invoke(t226896, NM(183), SITE(143710), t226897, uint32_t(1)); }); })); }); (num(t226902) * ({ double t226901 = ({ double t226899 = (num(get(e_90027, NM(3472), SITE(143711))) * 1.8); (t226899 + (0.35 * num(get(e_90027, NM(231), SITE(143712))))); }); (t226901 + ({ double t226900 = (equal(get(e_90027, NM(63), SITE(143713)), TX(13589)) ? 0.4 : 0.12); (t226900 * num(get(e_90027, NM(300), SITE(143714)))); })); })); }));
}
// function 137239
Value w15789(const Call& c) { (void)c;     Value e_90030 = c[0]; 
return Value(({ Value t226920 = ({ const Value t226915 = e_90030; ({ const Value t226916[] = {TX(3111), TX(175), TX(40), TX(7673), TX(47)}; invoke(t226915, NM(6), SITE(143723), t226916, uint32_t(5)); }); }); (num(t226920) * ({ double t226919 = ({ double t226918 = ({ double t226917 = (num(get(e_90030, NM(3472), SITE(143724))) * 2.0); (t226917 + (0.5 * num(get(e_90030, NM(231), SITE(143725))))); }); (t226918 + (0.7 * num(get(e_90030, NM(3473), SITE(143726))))); }); (t226919 + (0.08 * num(get(e_90030, NM(300), SITE(143727))))); })); }));
}
// function 137277
Value w15824(const Call& c) { (void)c;     Value e_90065 = c[0]; 
return Value(({ double t227155 = ({ Value t227152 = ({ const Value t227148 = e_90065; ({ const Value t227149[] = {TX(2031), TX(40), TX(13564)}; invoke(t227148, NM(6), SITE(143853), t227149, uint32_t(3)); }); }); (num(t227152) * num(({ const Value t227150 = e_90065; ({ const Value t227151[] = {Value((-3.0)), Value(2.0)}; invoke(t227150, NM(357), SITE(143854), t227151, uint32_t(2)); }); }))); }); (t227155 * num(add(Value(0.3), ({ const Value t227153 = e_90065; ({ const Value t227154[] = {Value(35.0), Value(230.0)}; invoke(t227153, NM(374), SITE(143855), t227154, uint32_t(2)); }); })))); }));
}
// any 138199
Value w15965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_90523 = c[0]; 
Value L2_90524 = ({ const Value t229025 = ({ const Value t229024 = self; Value t229023 = get(t229024, NM(3531), SITE(145509)); if (!truthy(t229023)) { t229023 = construct(global(NM(375), SITE(145511)), nullptr, uint32_t(0)); set(t229024, NM(3531), t229023, SITE(145510)); } t229023; }); ({ const Value t229026[] = {name_90523}; invoke(t229025, NM(159), SITE(145512), t229026, uint32_t(1)); }); });
if (!truthy(L2_90524)) {
(void)({ const Value t229027 = get(self, NM(3531), SITE(145513)); ({ const Value t229028[] = {name_90523, (L2_90524 = ({ const Value t229031 = ({ const Value t229029 = global(NM(2), SITE(145514)); ({ const Value t229030[] = {get(self, NM(3385), SITE(145515))}; invoke(t229029, NM(421), SITE(145516), t229030, uint32_t(1)); }); }); ({ const Value t229032[] = {Value(function(w15966, "", 1, {name_90523}, 2))}; invoke(t229031, NM(4), SITE(145517), t229032, uint32_t(1)); }); }))}; invoke(t229027, NM(162), SITE(145518), t229028, uint32_t(2)); }); });
}
return L2_90524;
}
// function 138750
Value w16023(const Call& c) { (void)c;   const Value s2_90711 = c.fn->held_()[0]; const Value f3_90712 = c.fn->held_()[1]; const Value g_90713 = c.fn->held_()[2]; Box* extra2_90716 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t229851(({ Arr* t229852 = array(4); t229852->push(s2_90711); t229852->push(f3_90712); t229852->push(g_90713); spread(t229852, extra2_90716->v); Value{t229852}; })); t229851.next();) { Value q2_90727 = t229851.now();
{ try {
(void)({ Value t229855; t229855 = ({ const Value t229856 = q2_90727; if (t229856.none()) goto L229854; invoke(t229856, NM(3371), SITE(146376), nullptr, uint32_t(0)); }); L229854: t229855; });
}
 catch (Thrown& t229853) { (void)t229853; 
} }
}
return undefined;
}
// turn 139147
Value w16059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230393 = c[0]; if (t230393.undef()) t230393 = Value(0.25); Value s2_90925 = t230393; 
if (truthy(({ const Value t230395 = get(self, NM(904), SITE(146845)); !truthy(t230395) ? t230395 : Value(({ Value t230394 = get(self, NM(3433), SITE(146846)); equal(t230394, get(get(self, NM(167), SITE(146847)), NM(3433), SITE(146848))); })); }))) {
{ try {
(void)({ const Value t230397 = get(get(self, NM(904), SITE(146849)), NM(603), SITE(146850)); ({ const Value t230398[] = {({ const Value t230399 = self; invoke(t230399, NM(603), SITE(146851), nullptr, uint32_t(0)); }), get(get(self, NM(3433), SITE(146852)), NM(3434), SITE(146853)), s2_90925}; invoke(t230397, NM(3436), SITE(146854), t230398, uint32_t(3)); }); });
(void)({ const Value t230400 = get(get(self, NM(317), SITE(146855)), NM(3454), SITE(146856)); ({ const Value t230401[] = {element(({ Value t230402 = G.PLACE2_4197; element(t230402, get(self, NM(703), SITE(146857))); }), 1.0), get(get(self, NM(3433), SITE(146858)), NM(3434), SITE(146859)), Value((num(s2_90925) / 3.0))}; invoke(t230400, NM(3436), SITE(146860), t230401, uint32_t(3)); }); });
}
 catch (Thrown& t230396) { (void)t230396; 
} }
}
return undefined;
}
// function 139160
Value w16065(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_90929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_90927 = c.fn->held_()[1]; const Value m3_90926 = c.fn->held_()[2];  const Value t230434 = c[0]; needObject(t230434); Value k_90935 = get(t230434, NM(117), SITE(146885)); Value style_90936 = get(t230434, NM(46), SITE(146886)); Value line8_90937 = get(t230434, NM(204), SITE(146887)); 
Value q2_90938 = made(SHAPE(2214), {at14_90929->v, k_90935, (truthy(line8_90937) ? get(element(r_90927, k_90935), NM(64), SITE(146888)) : get(element(m3_90926, k_90935), NM(64), SITE(146889))), (truthy(line8_90937) ? element(G.LINES4_4194, k_90935) : element(element(G.SONGS_4193, style_90936), k_90935)), add(add((truthy(line8_90937) ? TX(13668) : TX(13663)), k_90935), TX(13542)), ({ const Value t230435 = style_90936; !t230435.none() ? t230435 : TX(501); })});
(void)(at14_90929->v = ({ Value t230438 = at14_90929->v; add(t230438, ({ Value t230437 = ({ double t230436 = G.GAP3_4195; add(Value(t230436), get(q2_90938, NM(64), SITE(146890))); }); add(t230437, Value((truthy(line8_90937) ? G.LATE4_4198 : 0.0))); })); }));
return q2_90938;
}
// screen 140160
Value w16177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91383 = c[0]; Value t_91384 = c[1]; Value X02_91385 = c[2]; Value Y02_91386 = c[3]; Value w_91387 = c[4]; Value h4_91388 = c[5]; 
(void)({ const Value t231763 = TX(13701); set(x_91383, NM(49), t231763, SITE(148043)); t231763; });
(void)({ const Value t231764 = G.INK8_4221; set(x_91383, NM(140), t231764, SITE(148044)); t231764; });
(void)({ const double t231765 = 2.0; set(x_91383, NM(144), Value(t231765), SITE(148045)); t231765; });
(void)({ const Value t231766 = x_91383; invoke(t231766, NM(141), SITE(148046), nullptr, uint32_t(0)); });
(void)({ const Value t231767 = x_91383; ({ const Value t231768[] = {X02_91385, Y02_91386, w_91387, h4_91388}; invoke(t231767, NM(235), SITE(148047), t231768, uint32_t(4)); }); });
(void)({ const Value t231769 = x_91383; invoke(t231769, NM(143), SITE(148048), nullptr, uint32_t(0)); });
(void)({ const Value t231770 = x_91383; invoke(t231770, NM(145), SITE(148049), nullptr, uint32_t(0)); });
(void)({ const Value t231771 = TX(13706); set(x_91383, NM(140), t231771, SITE(148050)); t231771; });
(void)({ const double t231772 = 0.8; set(x_91383, NM(144), Value(t231772), SITE(148051)); t231772; });
(void)({ const Value t231773 = x_91383; ({ const Value t231774[] = {add(X02_91385, Value(1.5)), add(Y02_91386, Value(1.5)), Value((num(w_91387) - 3.0)), Value((num(h4_91388) - 3.0))}; invoke(t231773, NM(338), SITE(148052), t231774, uint32_t(4)); }); });
if (!truthy(get(self, NM(2000), SITE(148053)))) {
return undefined;
}
Value a2_91389 = ({ const Value t231775 = G.U_107; ({ const Value t231776[] = {TX(4384), element(get(self, NM(38), SITE(148054)), 0.0)}; invoke(t231775, NM(274), SITE(148055), t231776, uint32_t(2)); }); }); Value b_91390 = ({ const Value t231777 = G.U_107; ({ const Value t231778[] = {TX(4245), element(get(self, NM(38), SITE(148056)), 1.0)}; invoke(t231777, NM(274), SITE(148057), t231778, uint32_t(2)); }); }); double one7_91391 = Jmax(num(a2_91389), num(b_91390)); Value tops2_91392 = (((one7_91391 / Jmin(num(a2_91389), num(b_91390))) < 2.2) ? listed({Value(one7_91391), Value(one7_91391)}) : listed({a2_91389, b_91390})); double max13_91393 = ({ Value t231782 = ({ const Value t231779 = get(get(self, NM(2000), SITE(148058)), NM(28), SITE(148059)); ({ const Value t231780[] = {Value((-1.0))}; invoke(t231779, NM(6), SITE(148060), t231780, uint32_t(1)); }); }); Jmax(num(t231782), num(({ const Value t231781 = get(get(self, NM(910), SITE(148061)), NM(1783), SITE(148062)); truthy(t231781) ? t231781 : Value(0.0); }))); }); double axis_91394 = (less(h4_91388, Value(56.0), 1) ? 13.0 : 3.0); Value x02_91395 = add(X02_91385, Value(6.0)); double y12_91396 = (num(add(Y02_91386, h4_91388)) - axis_91394); double H6_91397 = ((num(h4_91388) - (less(h4_91388, Value(56.0), 1) ? 29.0 : 23.0)) - axis_91394); Value P14_91398 = Value(function(w16178, "P14", 3, {x02_91395, w_91387, Value(max13_91393), Value(y12_91396), Value(H6_91397), tops2_91392}, 2));
double step4_91400 = ((max13_91393 > 9000.0) ? 3000.0 : ((max13_91393 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t231783 = TX(34); set(x_91383, NM(52), t231783, SITE(148063)); t231783; });
(void)({ const Value t231785 = ({ const Value t231784[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t231784, uint32_t(2)); }); set(x_91383, NM(48), t231785, SITE(148064)); t231785; });
{ double r_91413 = step4_91400;
for (; (r_91413 < (max13_91393 * 0.97)); (void)(r_91413 = (r_91413 + step4_91400))) {
{
Value q2_91414 = element(({ const Value t231787[] = {Value(r_91413), Value(0.0), Value(0.0)}; call(P14_91398, undefined, t231787, uint32_t(3)); }), 0.0);
(void)({ const Value t231788 = TX(13707); set(x_91383, NM(49), t231788, SITE(148065)); t231788; });
(void)({ const Value t231789 = x_91383; ({ const Value t231790[] = {q2_91414, Value((y12_91396 - H6_91397)), Value(1.0), Value(H6_91397)}; invoke(t231789, NM(243), SITE(148066), t231790, uint32_t(4)); }); });
if ((axis_91394 > 5.0)) {
{
(void)({ const Value t231791 = get(G.C_113, NM(218), SITE(148067)); set(x_91383, NM(49), t231791, SITE(148068)); t231791; });
(void)({ const Value t231792 = x_91383; ({ const Value t231793[] = {add(Value((r_91413 / 1000.0)), TX(4777)), q2_91414, Value((y12_91396 + 9.0))}; invoke(t231792, NM(53), SITE(148069), t231793, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t231794 = TX(13708); set(x_91383, NM(49), t231794, SITE(148070)); t231794; });
(void)({ const Value t231795 = x_91383; ({ const Value t231796[] = {x02_91395, Value(y12_91396), Value((num(w_91387) - 12.0)), Value(1.0)}; invoke(t231795, NM(243), SITE(148071), t231796, uint32_t(4)); }); });
Value now3_91403 = f16181(get(self, NM(2088), SITE(148072))); Value was_91404 = (truthy(lengthOf(get(self, NM(1252), SITE(148074)), SITE(148075))) ? f16181(get(self, NM(1252), SITE(148073))) : Value(array()));
for (Walk t231797(listed({Value(1.0), Value(0.0)})); t231797.next();) { Value n3_91427 = t231797.now();
{
(void)f16180(({ const Value t231800 = ({ const Value t231798 = get(get(self, NM(2000), SITE(148076)), NM(28), SITE(148077)); ({ const Value t231799[] = {Value(function(w16184, "", 2, {self}, 2))}; invoke(t231798, NM(41), SITE(148078), t231799, uint32_t(1)); }); }); ({ const Value t231801[] = {Value(function(w16185, "", 1, {}, 2))}; invoke(t231800, NM(4), SITE(148079), t231801, uint32_t(1)); }); }), n3_91427, TX(13709), 1.0, x_91383, P14_91398);
if (truthy(lengthOf(was_91404, SITE(148080)))) {
(void)f16180(was_91404, n3_91427, (truthy(n3_91427) ? TX(13710) : TX(13711)), 1.0, x_91383, P14_91398);
}
(void)f16180(now3_91403, n3_91427, (truthy(n3_91427) ? get(G.C_113, NM(879), SITE(148081)) : get(G.C_113, NM(1487), SITE(148082))), 1.8, x_91383, P14_91398);
}
}
Value live3_91405 = ({ const Value t231802 = get(self, NM(1656), SITE(148083)); truthy(t231802) ? t231802 : Value(less(lengthOf(now3_91403, SITE(148084)), Value(4.0), 0)); }); Value best2_91406 = ({ const Value t231803 = listed({Value(0.0), Value(1.0)}); ({ const Value t231804[] = {Value(function(w16186, "", 1, {now3_91403}, 2))}; invoke(t231803, NM(41), SITE(148085), t231804, uint32_t(1)); }); }); Value say5_91407 = Value(function(w16188, "say5", 2, {live3_91405, t_91384, tops2_91392, best2_91406, x_91383, Y02_91386, self}, 2));
(void)({ const Value t231805[] = {Value(1.0), add(({ const Value t231806[] = {Value(0.0), add(X02_91385, Value(7.0))}; call(say5_91407, undefined, t231806, uint32_t(2)); }), Value(7.0))}; call(say5_91407, undefined, t231805, uint32_t(2)); });
(void)({ const Value t231807 = TX(32); set(x_91383, NM(52), t231807, SITE(148086)); t231807; });
(void)({ const Value t231808 = get(G.C_113, NM(218), SITE(148087)); set(x_91383, NM(49), t231808, SITE(148088)); t231808; });
(void)({ const Value t231810 = ({ const Value t231809[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t231809, uint32_t(2)); }); set(x_91383, NM(48), t231810, SITE(148089)); t231810; });
(void)({ const Value t231811 = x_91383; ({ const Value t231812[] = {(!truthy(live3_91405) ? TX(13712) : (equal(get(get(self, NM(2141), SITE(148092)), NM(9), SITE(148093)), TX(8280)) ? TX(26) : (less(get(t_91384, NM(57), SITE(148091)), Value(0.0), 1) ? glue({TX(13713), get(t_91384, NM(57), SITE(148090))}) : TX(13537)))), Value((num(add(X02_91385, w_91387)) - 7.0)), add(Y02_91386, Value(15.0))}; invoke(t231811, NM(53), SITE(148094), t231812, uint32_t(3)); }); });
if (!truthy(live3_91405)) {
for (Walk t231813(listed({Value(1.0), Value(0.0)})); t231813.next();) { Value n3_91441 = t231813.now();
{
Value p_91442 = ({ Arr* t231814 = array(2); spread(t231814, element(best2_91406, n3_91441)); t231814->push(n3_91441); const Value t231814r = call(P14_91398, undefined, t231814->a, uint32_t(t231814->n)); keep(t231814); t231814r; });
(void)({ const Value t231815 = get(G.C_113, NM(60), SITE(148095)); set(x_91383, NM(49), t231815, SITE(148096)); t231815; });
(void)({ const Value t231816 = x_91383; invoke(t231816, NM(141), SITE(148097), nullptr, uint32_t(0)); });
(void)({ const Value t231817 = x_91383; ({ Arr* t231818 = array(4); spread(t231818, p_91442); t231818->push(Value(2.1)); t231818->push(Value(0.0)); t231818->push(Value(G.TAU64_4219)); const Value t231818r = invoke(t231817, NM(158), SITE(148098), t231818->a, uint32_t(t231818->n)); keep(t231818); t231818r; }); });
(void)({ const Value t231819 = x_91383; invoke(t231819, NM(143), SITE(148099), nullptr, uint32_t(0)); });
if ((H6_91397 > 26.0)) {
{
(void)({ const Value t231821 = ({ const Value t231820[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t231820, uint32_t(2)); }); set(x_91383, NM(48), t231821, SITE(148100)); t231821; });
(void)({ const Value t231822 = TX(34); set(x_91383, NM(52), t231822, SITE(148101)); t231822; });
(void)({ const Value t231823 = x_91383; ({ const Value t231824[] = {Value(toStr(element(element(best2_91406, n3_91441), 0.0))), Value(({ Value t231825 = element(p_91442, 0.0); Jmin(num(t231825), (num(add(X02_91385, w_91387)) - 16.0)); })), ({ Value t231830 = element(p_91442, 1.0); add(t231830, Value(((({ Value t231827 = element(p_91442, 1.0); less(t231827, element(({ Arr* t231826 = array(2); spread(t231826, element(best2_91406, (1.0 - num(n3_91441)))); t231826->push(Value((1.0 - num(n3_91441)))); const Value t231826r = call(P14_91398, undefined, t231826->a, uint32_t(t231826->n)); keep(t231826); t231826r; }), 1.0), 1); }) || (!truthy(n3_91441) && ({ Value t231829 = element(p_91442, 1.0); equal(t231829, element(({ Arr* t231828 = array(2); spread(t231828, element(best2_91406, 1.0)); t231828->push(Value(1.0)); const Value t231828r = call(P14_91398, undefined, t231828->a, uint32_t(t231828->n)); keep(t231828); t231828r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t231823, NM(53), SITE(148102), t231824, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_91384, NM(28), SITE(148103)), Value(200.0), 1) && less(get(t_91384, NM(1779), SITE(148104)), Value(0.0), 1))) {
{
(void)({ const Value t231831 = get(G.C_113, NM(60), SITE(148105)); set(x_91383, NM(49), t231831, SITE(148106)); t231831; });
for (Walk t231832(listed({Value(1.0), Value(0.0)})); t231832.next();) { Value n3_91443 = t231832.now();
{
(void)({ const Value t231833 = x_91383; invoke(t231833, NM(141), SITE(148107), nullptr, uint32_t(0)); });
(void)({ const Value t231834 = x_91383; ({ Arr* t231835 = array(4); spread(t231835, ({ const Value t231836[] = {get(t_91384, NM(28), SITE(148108)), (truthy(n3_91443) ? get(t_91384, NM(29), SITE(148109)) : get(t_91384, NM(1779), SITE(148110))), n3_91443}; call(P14_91398, undefined, t231836, uint32_t(3)); })); t231835->push(Value(2.0)); t231835->push(Value(0.0)); t231835->push(Value(G.TAU64_4219)); const Value t231835r = invoke(t231834, NM(158), SITE(148111), t231835->a, uint32_t(t231835->n)); keep(t231835); t231835r; }); });
(void)({ const Value t231837 = x_91383; invoke(t231837, NM(143), SITE(148112), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t231838 = TX(35); set(x_91383, NM(52), t231838, SITE(148113)); t231838; });
return undefined;
}
// ground 140870
Value w16222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_91669 = ({ const Value t232682 = ({ const Value t232681 = get(self, NM(3582), SITE(148802)); truthy(t232681) ? t232681 : ({ Value t232680 = G.LANDS2_3137; element(t232680, ({ const Value t232679 = get(get(self, NM(3332), SITE(148803)), NM(1), SITE(148804)); !t232679.none() ? t232679 : ({ Value t232676; t232676 = ({ const Value t232678 = ({ const Value t232677 = get(get(self, NM(3332), SITE(148805)), NM(101), SITE(148806)); if (t232677.none()) goto L232675; get(t232677, NM(63), SITE(148807)); }); if (t232678.none()) goto L232675; get(t232678, NM(1), SITE(148808)); }); L232675: t232676; }); })); }); }); truthy(t232682) ? t232682 : TX(3112); });
return ({ const Value t232685 = ({ Value t232684 = G.GROUNDS_4232; element(t232684, ({ const Value t232683 = get(element(G.SITES_3136, q2_91669), NM(463), SITE(148809)); truthy(t232683) ? t232683 : TX(15); })); }); truthy(t232685) ? t232685 : get(G.GROUNDS_4232, NM(1150), SITE(148810)); });
}
// lanes 140898
Value w16231(const Call& c) { (void)c;      
return Value(0.0);
}
// clamp23 141325
Value w16296(const Call& c) { (void)c;     Value x_92083 = c[0]; Value a2_92084 = c[1]; Value b_92085 = c[2]; 
return (less(x_92083, a2_92084, 0) ? a2_92084 : (less(x_92083, b_92085, 1) ? b_92085 : x_92083));
}
// function 141871
Value w16335(const Call& c) { (void)c;     Value i_92289 = c[0]; 
return ({ const Value t234108 = listed({TX(45), TX(44), TX(46), TX(166)}); ({ const Value t234109[] = {get(i_92289, NM(9), SITE(150160))}; invoke(t234108, NM(249), SITE(150161), t234109, uint32_t(1)); }); });
}
// slope 141965
Value w16343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_92300 = c[0]; 
Value q2_92301 = get(self, NM(737), SITE(150342)); double dt_92302 = (truthy(q2_92301) ? ({ Value t234235 = get(self, NM(105), SITE(150343)); (num(t234235) - num(get(q2_92301, NM(104), SITE(150344)))); }) : 9.0);
if ((((!truthy(q2_92301) || (dt_92302 < 0.0)) || (dt_92302 > 2.0)) || (std::fabs((num(g_92300) - num(get(q2_92301, NM(201), SITE(150345))))) > 6.0))) {
return get(({ const Value t234236 = made(SHAPE(2267), {g_92300, get(self, NM(105), SITE(150346)), g_92300, get(self, NM(105), SITE(150347))}); set(self, NM(737), t234236, SITE(150348)); t234236; }), NM(303), SITE(150349));
}
(void)({ const Value t234237 = q2_92301; const Value t234239 = get(t234237, NM(201), SITE(150350)); const Value t234240 = add(t234239, Value(((num(g_92300) - num(get(q2_92301, NM(201), SITE(150351)))) * (1.0 - std::exp(((-dt_92302) / 0.5)))))); set(t234237, NM(201), t234240, SITE(150352)); t234240; });
(void)({ const Value t234241 = get(self, NM(105), SITE(150353)); set(q2_92301, NM(104), t234241, SITE(150354)); t234241; });
if ((({ Value t234242 = get(self, NM(105), SITE(150355)); (num(t234242) - num(get(q2_92301, NM(6), SITE(150356)))); }) > 0.5)) {
{
(void)({ const Value t234243 = get(self, NM(105), SITE(150357)); set(q2_92301, NM(6), t234243, SITE(150358)); t234243; });
if ((std::fabs(({ Value t234244 = get(q2_92301, NM(201), SITE(150359)); (num(t234244) - num(get(q2_92301, NM(303), SITE(150360)))); })) > 0.07)) {
(void)({ const Value t234245 = get(q2_92301, NM(201), SITE(150361)); set(q2_92301, NM(303), t234245, SITE(150362)); t234245; });
}
}
}
return get(q2_92301, NM(303), SITE(150363));
}
// d 142328
Value f16384(Value m4_92439) { Globals& G = *now_; 
return (less(get(G.U_107, NM(117), SITE(151133)), Value(1.0), 0) ? (less(m4_92439, Value(800.0), 1) ? add(({ const Value t234836 = Value((num(m4_92439) / 1609.34)); ({ const Value t234837[] = {Value(1.0)}; invoke(t234836, NM(157), SITE(151131), t234837, uint32_t(1)); }); }), TX(1815)) : add(Value((Jround(((num(m4_92439) * 1.0936) / 10.0)) * 10.0)), TX(13780))) : (less(m4_92439, Value(1000.0), 3) ? add(({ const Value t234838 = Value((num(m4_92439) / 1000.0)); ({ const Value t234839[] = {Value(1.0)}; invoke(t234838, NM(157), SITE(151132), t234839, uint32_t(1)); }); }), TX(1816)) : add(Value((Jround((num(m4_92439) / 10.0)) * 10.0)), TX(1741))));
}
Value w16384(const Call& c) { (void)c;  return Value(f16384(c[0])); }
// side7 142412
Value f16390(Value n3_92475) { 
return ({ Value t234888; t234888 = ({ const Value t234891 = ({ const Value t234889 = global(NM(31), SITE(151213)); ({ const Value t234890[] = {n3_92475}; invoke(t234889, NM(2264), SITE(151214), t234890, uint32_t(1)); }); }); if (t234891.none()) goto L234887; invoke(t234891, NM(36), SITE(151215), nullptr, uint32_t(0)); }); L234887: t234888; });
}
// paint 142424
Value w16392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92477 = c[0]; 
Box* wedge2_92508 = box();
Box* pour_92514 = box();
Box* fuel2_92515 = box();
Box* level2_92517 = box();
if (truthy(({ const bool t234907 = !truthy(({ const Value t234902 = get(self, NM(2268), SITE(151224)); !truthy(t234902) ? t234902 : get(self, NM(1453), SITE(151225)); })); !t234907 ? Value(t234907) : ({ const Value t234903 = get(get(self, NM(64), SITE(151226)), NM(460), SITE(151227)); ({ const Value t234904[] = {({ const Value t234905 = G.TICK_13; invoke(t234905, NM(6), SITE(151228), nullptr, uint32_t(0)); }), ({ const Value t234906 = get(t_92477, NM(1385), SITE(151229)); !t234906.none() ? t234906 : Value((num(get(t_92477, NM(1777), SITE(151230))) / 3.6)); })}; invoke(t234903, NM(376), SITE(151231), t234904, uint32_t(2)); }); }); }))) {
(void)({ const Value t234908 = get(self, NM(64), SITE(151232)); invoke(t234908, NM(2435), SITE(151233), nullptr, uint32_t(0)); });
}
Value x_92478 = ({ const Value t234909 = get(self, NM(64), SITE(151234)); invoke(t234909, NM(1169), SITE(151235), nullptr, uint32_t(0)); });
if ((!truthy(x_92478) || !truthy(get(self, NM(101), SITE(151236))))) {
return undefined;
}
const Value t234910 = get(self, NM(64), SITE(151237)); needObject(t234910); Value w_92479 = get(t234910, NM(30), SITE(151238)); Value h4_92480 = get(t234910, NM(167), SITE(151239)); Value i_92481 = ({ const Value t234911 = get(self, NM(3339), SITE(151240)); invoke(t234911, NM(910), SITE(151241), nullptr, uint32_t(0)); }); Value g_92482 = ({ const Value t234912 = get(self, NM(3339), SITE(151242)); invoke(t234912, NM(3606), SITE(151243), nullptr, uint32_t(0)); }); bool mph_92483 = less(get(G.U_107, NM(117), SITE(151244)), Value(1.0), 0);
(void)({ g_92482; undefined; });
Value f3_92484 = ({ const Value t234913 = self; invoke(t234913, NM(238), SITE(151245), nullptr, uint32_t(0)); }); Value much2_92485 = get(G.HUD_143, NM(1562), SITE(151246)); Value two6_92486 = ({ const bool t234916 = (less(h4_92480, Value(170.0), 1) && ({ Value t234914 = get(t_92477, NM(3625), SITE(151247)); !equal(t234914, ({ 0.0; undefined; })); })); !t234916 ? Value(t234916) : ({ const bool t234915 = !truthy(much2_92485); t234915 ? Value(t234915) : get(f3_92484, NM(271), SITE(151248)); }); }); double info_92487 = (truthy(two6_92486) ? 38.0 : (less(much2_92485, Value(1.0), 1) ? 0.0 : 20.0)); double prof_92488 = (truthy(({ const Value t234920 = ({ const Value t234919 = ({ const Value t234918 = ({ const Value t234917 = get(get(self, NM(162), SITE(151249)), NM(377), SITE(151250)); !truthy(t234917) ? t234917 : Value(less(much2_92485, Value(2.0), 0)); }); !truthy(t234918) ? t234918 : Value(less(h4_92480, Value(190.0), 1)); }); !truthy(t234919) ? t234919 : Value(!truthy(get(f3_92484, NM(271), SITE(151251)))); }); !truthy(t234920) ? t234920 : Value(less(global(NM(35), SITE(151252)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H6_92489 = (num(h4_92480) - prof_92488); double foot7_92490 = (truthy(get(f3_92484, NM(271), SITE(151253))) ? (H6_92489 * 0.33) : 0.0);
Value st4_92491 = made(SHAPE(2284), {get(self, NM(2268), SITE(151254)), (truthy(get(self, NM(2268), SITE(151255))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t234921 = get(t_92477, NM(1378), SITE(151256)); equal(t234921, ({ 0.0; undefined; })); }) || less(get(t_92477, NM(1378), SITE(151257)), Value(0.0), 1))), get(self, NM(1716), SITE(151258)), ({ const Value t234922 = get(t_92477, NM(1385), SITE(151259)); !t234922.none() ? t234922 : Value((num(get(t_92477, NM(1777), SITE(151260))) / 3.6)); }), lengthOf(element(G.ART_1167, i_92481), SITE(151261)), i_92481, get(self, NM(6), SITE(151262)), get(get(self, NM(862), SITE(151263)), NM(833), SITE(151264)), get(get(self, NM(862), SITE(151265)), NM(1269), SITE(151266)), get(get(self, NM(862), SITE(151267)), NM(580), SITE(151268)), get(get(get(self, NM(862), SITE(151269)), NM(2130), SITE(151270)), NM(576), SITE(151271)), (truthy(get(f3_92484, NM(271), SITE(151275))) ? Value(({ Value t234923 = get(f3_92484, NM(429), SITE(151272)); (num(t234923) - (0.12 * num(get(self, NM(812), SITE(151273))))); })) : (less(much2_92485, Value(2.0), 1) ? Value(0.64) : ((H6_92489 > 200.0) ? Value(((((H6_92489 - info_92487) - 14.0) - (74.0 * num(get(self, NM(812), SITE(151274))))) / H6_92489)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(812), SITE(151276))))), Value(({ double t234927 = (truthy(get(f3_92484, NM(1899), SITE(151277))) ? 1.16 : 1.0); (t234927 * (1.0 + ({ Value t234926 = get(self, NM(812), SITE(151278)); (num(t234926) * num(({ const Value t234925 = ({ Value t234924 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t234924, get(self, NM(1078), SITE(151279))); }); !t234925.none() ? t234925 : Value(0.0); }))); }))); })), get(self, NM(70), SITE(151280)), Value(Jmin(1.0, ({ Value t234931 = ({ const Value t234928 = get(t_92477, NM(28), SITE(151281)); truthy(t234928) ? t234928 : Value(0.0); }); (num(t234931) / num(({ const Value t234930 = get(({ const Value t234929 = get(self, NM(3339), SITE(151282)); invoke(t234929, NM(2106), SITE(151283), nullptr, uint32_t(0)); }), NM(1783), SITE(151284)); truthy(t234930) ? t234930 : Value(7000.0); }))); }))), get(self, NM(2302), SITE(151285)), get(self, NM(420), SITE(151286)), ({ const Value t234933 = self; Value t234932 = get(t234933, NM(1379), SITE(151287)); if (t234932.none()) { t234932 = ({ const Value t234934 = self; invoke(t234934, NM(1413), SITE(151289), nullptr, uint32_t(0)); }); set(t234933, NM(1379), t234932, SITE(151288)); } t234932; }), get(self, NM(1322), SITE(151290)), ({ const Value t234935 = get(self, NM(3607), SITE(151291)); !truthy(t234935) ? t234935 : Value((std::fabs(num(get(t_92477, NM(1777), SITE(151292)))) > 1.0)); }), ({ const Value t234937 = get(self, NM(226), SITE(151293)); !truthy(t234937) ? t234937 : made(SHAPE(2111), {(truthy(({ const Value t234936 = get(get(self, NM(226), SITE(151296)), NM(1355), SITE(151297)); !truthy(t234936) ? t234936 : Value(less(get(t_92477, NM(1378), SITE(151298)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(226), SITE(151294)), NM(429), SITE(151295))), get(get(self, NM(226), SITE(151299)), NM(407), SITE(151300)), get(get(self, NM(226), SITE(151301)), NM(515), SITE(151302))}); }), get(self, NM(82), SITE(151303)), get(self, NM(105), SITE(151304)), (mph_92483 ? TX(649) : ({ 0.0; undefined; })), ({ const Value t234939 = ({ Value t234938 = G.SHARE3_4280; element(t234938, get(get(self, NM(162), SITE(151305)), NM(560), SITE(151306))); }); !t234939.none() ? t234939 : Value(0.85); }), get(g_92482, NM(401), SITE(151307)), Value(function(w16393, "car", 6, {i_92481, w_92479, Value(H6_92489), self}, 2))}); Value box10_92492 = made(SHAPE(1833), {Value(0.0), Value(0.0), w_92479, Value(H6_92489)}); Value flat9_92493 = Value(function(w16395, "flat9", 0, {x_92478, box10_92492, st4_92491, self}, 2)); Value r_92494 = (truthy(({ const Value t234949 = get(self, NM(2268), SITE(151320)); !truthy(t234949) ? t234949 : get(self, NM(1453), SITE(151321)); })) ? ({ const Value t234940 = get(self, NM(1453), SITE(151308)); ({ const Value t234941[] = {x_92478, box10_92492, st4_92491, made(SHAPE(2285), {get(g_92482, NM(703), SITE(151309)), t_92477, Value((((equal(much2_92485, Value(2.0)) && !truthy(get(f3_92484, NM(271), SITE(151310)))) ? 20.0 : info_92487) + 4.0)), ({ const Value t234943 = ({ const bool t234942 = (less(much2_92485, Value(2.0), 1) && !!truthy(get(self, NM(161), SITE(151311)))); !t234942 ? Value(t234942) : get(f3_92484, NM(1899), SITE(151312)); }); !truthy(t234943) ? t234943 : Value(!truthy(get(f3_92484, NM(271), SITE(151313)))); }), ({ Value t234945; t234945 = ({ const Value t234946 = get(self, NM(3339), SITE(151314)); const Value t234947 = get(t234946, NM(2106), SITE(151315)); if (t234947.none()) goto L234944; call(t234947, t234946, nullptr, uint32_t(0)); }); L234944: t234945; }), get(f3_92484, NM(271), SITE(151316)), get(f3_92484, NM(1899), SITE(151317)), Value(function(w16396, "floor", 0, {f3_92484}, 2)), Value((truthy(({ const Value t234948 = self; invoke(t234948, NM(227), SITE(151318), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat9_92493}; invoke(t234940, NM(279), SITE(151319), t234941, uint32_t(5)); }); }) : call(flat9_92493, undefined, nullptr, uint32_t(0)));
(void)({ const Value t234950 = get(r_92494, NM(137), SITE(151322)); set(self, NM(3598), t234950, SITE(151323)); t234950; });
(void)({ const bool t234951 = less(get(r_92494, NM(1387), SITE(151324)), Value(0.3), 1); set(self, NM(189), Value(t234951), SITE(151325)); t234951; });
(void)({ const Value t234952 = get(r_92494, NM(1387), SITE(151326)); set(self, NM(1387), t234952, SITE(151327)); t234952; });
(void)({ const Value t234953 = get(r_92494, NM(205), SITE(151328)); set(self, NM(205), t234953, SITE(151329)); t234953; });
(void)({ const Value t234954 = get(r_92494, NM(256), SITE(151330)); set(self, NM(256), t234954, SITE(151331)); t234954; });
(void)({ const Value t234955 = get(r_92494, NM(190), SITE(151332)); set(self, NM(190), t234955, SITE(151333)); t234955; });
(void)({ const Value t234958 = ({ const Value t234957 = self; Value t234956 = get(t234957, NM(1900), SITE(151334)); if (!truthy(t234956)) { t234956 = construct(G.RoadFeel_4278, nullptr, uint32_t(0)); set(t234957, NM(1900), t234956, SITE(151335)); } t234956; }); ({ const Value t234959[] = {made(SHAPE(2286), {get(self, NM(101), SITE(151336)), get(r_92494, NM(102), SITE(151337)), get(self, NM(1716), SITE(151338)), ({ const Value t234960 = get(t_92477, NM(1385), SITE(151339)); !t234960.none() ? t234960 : Value((num(get(t_92477, NM(1777), SITE(151340))) / 3.6)); }), Value(({ Value t234964 = get(({ const Value t234961 = get(element(G.ART_1167, i_92481), NM(557), SITE(151341)); ({ const Value t234962[] = {Value((-1.0))}; invoke(t234961, NM(6), SITE(151342), t234962, uint32_t(1)); }); }), NM(0), SITE(151343)); (num(t234964) - (num(({ Value t234963 = get(element(G.ART_1167, i_92481), NM(512), SITE(151344)); add(t234963, get(element(G.ART_1167, i_92481), NM(514), SITE(151345))); })) / 2.0)); })), get(self, NM(3616), SITE(151346)), get(({ const Value t234965[] = {get(self, NM(101), SITE(151347))}; call(G.liveOf_1580, undefined, t234965, uint32_t(1)); }), NM(560), SITE(151348)), get(r_92494, NM(307), SITE(151349)), get(get(r_92494, NM(102), SITE(151350)), NM(468), SITE(151351)), Value((less(get(get(self, NM(862), SITE(151352)), NM(833), SITE(151353)), Value(0.4), 1) || !!truthy(get(self, NM(904), SITE(151354))))), (truthy(get(self, NM(904), SITE(151356))) ? null : get(self, NM(862), SITE(151355)))}), Value(function(w16397, "", 2, {self}, 2))}; invoke(t234958, NM(376), SITE(151357), t234959, uint32_t(2)); }); });
(void)({ const Value t234967 = ({ const Value t234966 = get(get(r_92494, NM(102), SITE(151358)), NM(468), SITE(151359)); truthy(t234966) ? t234966 : Value(0.0); }); set(self, NM(3604), t234967, SITE(151360)); t234967; });
(void)({ const Value t234969 = ({ const Value t234968 = get(r_92494, NM(307), SITE(151361)); truthy(t234968) ? t234968 : Value(0.0); }); set(self, NM(3605), t234969, SITE(151362)); t234969; });
(void)({ const Value t234970 = get(get(r_92494, NM(102), SITE(151363)), NM(19), SITE(151364)); set(self, NM(19), t234970, SITE(151365)); t234970; });
(void)({ const bool t234971 = !!truthy(get(get(r_92494, NM(102), SITE(151366)), NM(465), SITE(151367))); set(self, NM(265), Value(t234971), SITE(151368)); t234971; });
(void)({ const bool t234972 = !!truthy(get(get(r_92494, NM(102), SITE(151369)), NM(432), SITE(151370))); set(self, NM(432), Value(t234972), SITE(151371)); t234972; });
Value o_92495 = ({ const Value t234973 = get(self, NM(101), SITE(151372)); ({ const Value t234974[] = {get(self, NM(1716), SITE(151373)), get(self, NM(82), SITE(151374))}; invoke(t234973, NM(6), SITE(151375), t234974, uint32_t(2)); }); }); double hh_92496 = std::floor(Jmod(num(get(self, NM(82), SITE(151376))), 24.0)); double mm_92497 = std::floor((Jmod(num(get(self, NM(82), SITE(151377))), 1.0) * 60.0)); double y_92498 = (((H6_92489 - info_92487) - (truthy(get(f3_92484, NM(271), SITE(151379))) ? (num(get(f3_92484, NM(3343), SITE(151378))) - info_92487) : 0.0)) + 12.0); Value up6_92499 = ({ const Value t234975 = self; ({ const Value t234976[] = {Value((num(get(o_92495, NM(370), SITE(151380))) * 100.0))}; invoke(t234975, NM(397), SITE(151381), t234976, uint32_t(1)); }); });
(void)({ const Value t234977 = TX(35); set(x_92478, NM(52), t234977, SITE(151382)); t234977; });
{

{
double go4_92552 = (truthy(get(self, NM(161), SITE(151383))) ? 0.3 : 1.0);
(void)({ const Value t234980 = (({ Value t234979 = get(self, NM(815), SITE(151386)); equal(t234979, ({ 0.0; undefined; })); }) ? Value(go4_92552) : ({ Value t234978 = get(self, NM(815), SITE(151384)); add(t234978, Value(((go4_92552 - num(get(self, NM(815), SITE(151385)))) * 0.08))); })); set(self, NM(815), t234980, SITE(151387)); t234980; });
}
if (truthy(get(f3_92484, NM(38), SITE(151388)))) {
(void)({ double t234982 = ({ Value t234981 = add(get(f3_92484, NM(38), SITE(151389)), Value(34.0)); (num(t234981) * (0.35 + (0.3 * num(get(self, NM(815), SITE(151390)))))); }); f16399(0.0, t234982, (0.5 * num(get(self, NM(815), SITE(151391)))), Value(0.0), x_92478, w_92479); });
}
if (truthy(({ const Value t234985 = ({ const Value t234984 = ({ const double t234983 = foot7_92490; !truthy(t234983) ? Value(t234983) : Value(less(much2_92485, Value(3.0), 0)); }); !truthy(t234984) ? t234984 : get(self, NM(2268), SITE(151392)); }); !truthy(t234985) ? t234985 : Value(equal(get(g_92482, NM(703), SITE(151393)), Value(1.0))); }))) {
{
double s2_92553 = ((H6_92489 - num(get(f3_92484, NM(3343), SITE(151394)))) - 14.0);
(void)f16399((s2_92553 - 40.0), s2_92553, 0.0, Value(0.56), x_92478, w_92479);
(void)f16399(s2_92553, H6_92489, 0.56, Value(0.82), x_92478, w_92479);
}
} else {
if (truthy(foot7_92490)) {
(void)f16399((H6_92489 - foot7_92490), H6_92489, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(161), SITE(151395))) ? 0.0 : 0.5))}), much2_92485), x_92478, w_92479);
} else {
if (truthy(info_92487)) {
{
(void)f16399(((H6_92489 - info_92487) - 22.0), (H6_92489 - info_92487), 0.0, Value(0.62), x_92478, w_92479);
(void)({ const Value t234986 = TX(2392); set(x_92478, NM(49), t234986, SITE(151396)); t234986; });
(void)({ const Value t234987 = x_92478; ({ const Value t234988[] = {Value(0.0), Value((H6_92489 - info_92487)), w_92479, Value(info_92487)}; invoke(t234987, NM(243), SITE(151397), t234988, uint32_t(4)); }); });
}
}
}
}
{
Value L2_92554 = ({ const Value t234989 = self; ({ const Value t234990[] = {f3_92484, w_92479, Value(y_92498), Value(H6_92489)}; invoke(t234989, NM(429), SITE(151398), t234990, uint32_t(4)); }); }); Value a2_92555 = (truthy(({ const Value t234993 = ({ const Value t234992 = get(f3_92484, NM(271), SITE(151400)); !truthy(t234992) ? t234992 : get(get(self, NM(162), SITE(151401)), NM(377), SITE(151402)); }); !truthy(t234993) ? t234993 : Value(less(much2_92485, Value(2.0), 0)); })) ? (truthy(L2_92554) ? Value(1.0) : ({ const Value t234991[] = {Value(((1.0 - num(get(self, NM(815), SITE(151399)))) / 0.7))}; call(G.clamp26_4289, undefined, t234991, uint32_t(1)); })) : Value(0.0));
if (less(a2_92555, Value(0.02), 1)) {
{
(void)({ const Value t234994 = x_92478; invoke(t234994, NM(54), SITE(151403), nullptr, uint32_t(0)); });
(void)({ const Value t234995 = a2_92555; set(x_92478, NM(163), t234995, SITE(151404)); t234995; });
(void)({ Value t234998 = ({ const Value t234996 = L2_92554; truthy(t234996) ? t234996 : made(SHAPE(1833), {Value((num(w_92479) * 0.22)), Value(1.0), Value((num(w_92479) * 0.56)), Value(60.0)}); }); Value t234999 = get(self, NM(101), SITE(151405)); f2266(x_92478, t234998, t234999, made(SHAPE(2287), {get(self, NM(1716), SITE(151406)), get(self, NM(82), SITE(151407)), Value(((mph_92483 ? 10.0 : 8.0) * (truthy(({ const Value t234997 = L2_92554; !truthy(t234997) ? t234997 : Value(less(get(L2_92554, NM(30), SITE(151408)), Value(300.0), 0)); })) ? 0.75 : 1.0))), (mph_92483 ? TX(649) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t235000 = x_92478; invoke(t235000, NM(61), SITE(151409), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_92485, Value(2.0), 0)) {
(void)({ const Value t235001 = self; ({ const Value t235002[] = {x_92478, (truthy(get(f3_92484, NM(271), SITE(151412))) ? Value(((2.0 * num(get(get(self, NM(805), SITE(151410)), NM(0), SITE(151411)))) + 40.0)) : w_92479), Value((truthy(get(f3_92484, NM(271), SITE(151415))) ? (num(get(get(self, NM(805), SITE(151413)), NM(33), SITE(151414))) - 12.0) : (y_92498 - 44.0)))}; invoke(t235001, NM(3626), SITE(151416), t235002, uint32_t(3)); }); });
}
(void)({ const Value t235004 = ({ const Value t235003[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t235003, uint32_t(2)); }); set(x_92478, NM(48), t235004, SITE(151417)); t235004; });
(void)({ const Value t235005 = TX(35); set(x_92478, NM(52), t235005, SITE(151418)); t235005; });
Value l_92501 = get(f3_92484, NM(168), SITE(151419)); double e_92502 = (num(w_92479) - num(get(f3_92484, NM(108), SITE(151420)))); double m3_92503 = (e_92502 - num(l_92501));
Value inside11_92504 = ({ const bool t235008 = !!truthy(get(self, NM(1453), SITE(151421))); !t235008 ? Value(t235008) : ({ const Value t235006 = get(get(global(NM(31), SITE(151422)), NM(32), SITE(151423)), NM(43), SITE(151424)); ({ const Value t235007[] = {TX(4642)}; invoke(t235006, NM(2240), SITE(151425), t235007, uint32_t(1)); }); }); });
Value lay2_92505 = Value(function(w16400, "lay2", 2, {l_92501, x_92478, Value(e_92502), Value(reinterpret_cast<uint64_t>(wedge2_92508), 0), inside11_92504, Value(reinterpret_cast<uint64_t>(pour_92514), 0), Value(reinterpret_cast<uint64_t>(fuel2_92515), 0), Value(reinterpret_cast<uint64_t>(level2_92517), 0), self}, 2));

Value peak3_92507 = Value(function(w16408, "peak3", 2, {x_92478}, 2));
if ((std::fabs(num(up6_92499)) > 0.4)) {
(void)({ const bool t235009 = less(up6_92499, Value(0.0), 0); set(self, NM(1140), Value(t235009), SITE(151426)); t235009; });
}
wedge2_92508->v = Value(function(w16409, "wedge2", 2, {x_92478, self}, 2));
bool narrow2_92509 = (m3_92503 < 380.0);
if (narrow2_92509) {
(void)({ const Value t235011 = ({ const Value t235010[] = {Value(12.5), Value(500.0)}; call(G.F_114, undefined, t235010, uint32_t(2)); }); set(x_92478, NM(48), t235011, SITE(151427)); t235011; });
}
Value ft_92510 = (mph_92483 ? TX(13812) : TX(1383)); Value len_92511 = (mph_92483 ? TX(13813) : TX(2573)); Value limit_92512 = (truthy(get(o_92495, NM(448), SITE(151430))) ? glue({TX(13814), (mph_92483 ? Value((Jround(((num(get(o_92495, NM(448), SITE(151428))) / 1.609) / 5.0)) * 5.0)) : get(o_92495, NM(448), SITE(151429)))}) : TX(13815)); Value dry6_92513 = (truthy(({ const Value t235013 = ({ const Value t235012 = get(t_92477, NM(2478), SITE(151432)); truthy(t235012) ? t235012 : Value(less(get(t_92477, NM(2284), SITE(151433)), Value(30.0), 0)); }); !truthy(t235013) ? t235013 : Value(less(get(t_92477, NM(2284), SITE(151434)), Value(0.0), 3)); })) ? glue({TX(13816), Value(Jround(f16398(Value((num(get(t_92477, NM(2284), SITE(151431))) * 1000.0)), mph_92483))), TX(190), len_92511}) : TX(26));
pour_92514->v = Value((less(get(self, NM(1151), SITE(151435)), Value(0.0), 1) && less(get(t_92477, NM(2275), SITE(151436)), Value(0.0), 1))); fuel2_92515->v = glue({TX(13817), ({ const Value t235014 = G.U_107; ({ const Value t235015[] = {TX(4724), get(t_92477, NM(2275), SITE(151437)), Value(1.0)}; invoke(t235014, NM(64), SITE(151438), t235015, uint32_t(3)); }); })}); Value FUEL0_92516 = glue({TX(13817), ({ const Value t235016 = G.U_107; ({ const Value t235017[] = {TX(4724), Value(88.8), Value(1.0)}; invoke(t235016, NM(64), SITE(151439), t235017, uint32_t(3)); }); })}); level2_92517->v = Value(function(w16410, "level2", 2, {x_92478, FUEL0_92516, t_92477, self}, 2));
Value L0_92519 = (truthy(({ const Value t235023 = ({ const Value t235022 = get(f3_92484, NM(271), SITE(151442)); !truthy(t235022) ? t235022 : ({ const Value t235020 = get(get(global(NM(31), SITE(151443)), NM(32), SITE(151444)), NM(43), SITE(151445)); ({ const Value t235021[] = {TX(4642)}; invoke(t235020, NM(2240), SITE(151446), t235021, uint32_t(1)); }); }); }); !truthy(t235023) ? t235023 : get(self, NM(1453), SITE(151447)); })) ? Value(Jmin((e_92502 - 104.0), num(({ const Value t235018 = get(self, NM(1453), SITE(151440)); ({ const Value t235019[] = {add(add(l_92501, Value(G.BIG_138)), Value(16.0)), Value((y_92498 - 11.0)), Value(e_92502), Value((y_92498 + 20.0))}; invoke(t235018, NM(450), SITE(151441), t235019, uint32_t(4)); }); })))) : add(add(l_92501, Value(G.BIG_138)), Value(16.0)));
Value seen2_92520 = ({ const Value t235031 = ({ const Value t235026 = get(f3_92484, NM(271), SITE(151448)); !truthy(t235026) ? t235026 : ({ const Value t235024 = get(get(global(NM(31), SITE(151449)), NM(32), SITE(151450)), NM(43), SITE(151451)); ({ const Value t235025[] = {TX(4642)}; invoke(t235024, NM(2240), SITE(151452), t235025, uint32_t(1)); }); }); }); !truthy(t235031) ? t235031 : Value(!!truthy(({ Value t235028; t235028 = ({ const Value t235029 = get(self, NM(1453), SITE(151453)); if (t235029.none()) goto L235027; ({ const Value t235030[] = {l_92501, Value((y_92498 - 14.0)), Value((num(add(l_92501, Value(G.BIG_138))) - 4.0)), Value((y_92498 + 18.0))}; invoke(t235029, NM(1271), SITE(151454), t235030, uint32_t(4)); }); }); L235027: t235028; }))); });
if (less(much2_92485, Value(2.0), 1)) {
return undefined;
}
Value time_92521 = glue({Value(hh_92496), TX(103), ({ const Value t235032 = Value(toStr(Value(mm_92497))); ({ const Value t235033[] = {Value(2.0), TX(33)}; invoke(t235032, NM(967), SITE(151455), t235033, uint32_t(2)); }); })}); Value warm14_92522 = ({ const Value t235034 = G.U_107; ({ const Value t235035[] = {TX(4603), ({ const Value t235041 = ({ Value t235037; t235037 = ({ const Value t235038 = get(get(self, NM(101), SITE(151456)), NM(63), SITE(151457)); const Value t235039 = get(t235038, NM(3627), SITE(151458)); if (t235039.none()) goto L235036; ({ const Value t235040[] = {get(self, NM(101), SITE(151459)), get(self, NM(1716), SITE(151460)), get(self, NM(82), SITE(151461))}; call(t235039, t235038, t235040, uint32_t(3)); }); }); L235036: t235037; }); !t235041.none() ? t235041 : get(o_92495, NM(84), SITE(151462)); })}; invoke(t235034, NM(64), SITE(151463), t235035, uint32_t(2)); }); }); Value range3_92523 = (less(get(t_92477, NM(2284), SITE(151465)), Value(0.0), 1) ? glue({TX(13816), Value(Jround(f16398(Value((num(get(t_92477, NM(2284), SITE(151464))) * 1000.0)), mph_92483))), TX(190), len_92511}) : TX(26)); Value RANGE0_92524 = glue({TX(13818), len_92511}); Value high4_92525 = glue({Value(Jround((num(get(o_92495, NM(344), SITE(151466))) * (mph_92483 ? 3.2808 : 1.0)))), TX(190), ft_92510}); Value tilt2_92526 = glue({(less(up6_92499, Value(0.05), 1) ? TX(4436) : (less(up6_92499, Value((-0.05)), 0) ? TX(4437) : TX(26))), ({ const Value t235042 = Value(std::fabs(num(up6_92499))); ({ const Value t235043[] = {Value(1.0)}; invoke(t235042, NM(157), SITE(151467), t235043, uint32_t(1)); }); }), TX(1855)}); Value thirst2_92527 = ({ const Value t235047 = ({ Value t235045; t235045 = ({ const Value t235046 = get(self, NM(3601), SITE(151468)); if (t235046.none()) goto L235044; get(t235046, NM(60), SITE(151469)); }); L235044: t235045; }); truthy(t235047) ? t235047 : TX(26); }); Value THIRST0_92528 = ({ const Value t235050 = ({ const Value t235048 = G.U_107; ({ const Value t235049[] = {Value(88.8)}; invoke(t235048, NM(420), SITE(151470), t235049, uint32_t(1)); }); }); ({ const Value t235051[] = {regex(TX(13819), ""), TX(13820)}; invoke(t235050, NM(1515), SITE(151471), t235051, uint32_t(2)); }); }); Value low9_92529 = (truthy(dry6_92513) ? get(G.C_113, NM(58), SITE(151472)) : Value(0.0));
if (truthy(({ const Value t235056 = get(f3_92484, NM(271), SITE(151473)); !truthy(t235056) ? t235056 : ({ const Value t235055 = much2_92485; truthy(t235055) ? t235055 : ({ const Value t235054 = two6_92486; !truthy(t235054) ? t235054 : ({ const Value t235053 = get(self, NM(161), SITE(151474)); truthy(t235053) ? t235053 : Value((std::fabs(num(({ const Value t235052 = get(t_92477, NM(1777), SITE(151475)); truthy(t235052) ? t235052 : Value(0.0); }))) > 4.0)); }); }); }); }))) {
{
if (!truthy(seen2_92520)) {
(void)({ double t235059 = Jround(({ double t235058 = std::fabs(num(({ const Value t235057 = get(t_92477, NM(1777), SITE(151476)); truthy(t235057) ? t235057 : Value(0.0); }))); (t235058 * num(get(G.U_107, NM(117), SITE(151477)))); })); f21(x_92478, t_92477, t235059, get(G.U_107, NM(97), SITE(151478)), l_92501, (y_92498 + 16.0), undefined); });
}
(void)({ const Value t235061 = ({ const Value t235060[] = {Value(13.5), Value(500.0)}; call(G.F_114, undefined, t235060, uint32_t(2)); }); set(x_92478, NM(48), t235061, SITE(151479)); t235061; });
(void)({ const Value t235062 = TX(37); set(x_92478, NM(55), t235062, SITE(151480)); t235062; });
(void)({ const double t235063 = 5.0; set(x_92478, NM(56), Value(t235063), SITE(151481)); t235063; });

if (less(much2_92485, Value(2.0), 0)) {
(void)f16412(y_92498, ({ Arr* t235064 = array(3); t235064->push(listed({time_92521, TX(13821), Value(3.0), get(G.C_113, NM(60), SITE(151482))})); spread(t235064, (truthy(much2_92485) ? Value(array()) : listed({listed({warm14_92522, TX(13822), Value(5.0)}), listed({high4_92525, (mph_92483 ? TX(13823) : TX(13824)), Value(6.0), Value(0.0), peak3_92507}), listed({tilt2_92526, TX(13825), Value(4.0), Value(0.0), wedge2_92508->v})}))); t235064->push(listed({limit_92512, TX(13826), Value(0.0), get(G.C_113, NM(60), SITE(151483))})); Value{t235064}; }), e_92502, L0_92519, x_92478, range3_92523, pour_92514, fuel2_92515, level2_92517);
}
(void)f16412((y_92498 + 18.0), (less(much2_92485, Value(1.0), 1) ? listed({listed({(truthy(pour_92514->v) ? fuel2_92515->v : TX(26)), FUEL0_92516, Value(1.0)}), listed({dry6_92513, RANGE0_92524, Value(0.0), get(G.C_113, NM(58), SITE(151484))})}) : ({ Arr* t235065 = array(3); t235065->push((truthy(pour_92514->v) ? listed({fuel2_92515->v, FUEL0_92516, Value(0.0)}) : listed({thirst2_92527, THIRST0_92528, Value(2.0), get(G.C_113, NM(60), SITE(151485))}))); spread(t235065, (truthy(much2_92485) ? Value(array()) : ({ Arr* t235066 = array(2); spread(t235066, (truthy(pour_92514->v) ? Value(array()) : listed({listed({fuel2_92515->v, FUEL0_92516, Value(3.0)})}))); t235066->push(listed({glue({TX(13827), ({ const Value t235067 = Value(f16398(get(self, NM(3194), SITE(151486)), mph_92483)); ({ const Value t235068[] = {Value(1.0)}; invoke(t235067, NM(157), SITE(151487), t235068, uint32_t(1)); }); }), TX(190), len_92511}), glue({TX(13828), len_92511}), Value(4.0)})); Value{t235066}; }))); t235065->push(listed({range3_92523, RANGE0_92524, Value(1.0), low9_92529})); Value{t235065}; })), e_92502, L0_92519, x_92478, range3_92523, pour_92514, fuel2_92515, level2_92517);
(void)({ const Value t235069 = TX(2363); set(x_92478, NM(55), t235069, SITE(151488)); t235069; });
(void)({ const double t235070 = 0.0; set(x_92478, NM(56), Value(t235070), SITE(151489)); t235070; });
return undefined;
}
}
if (truthy(much2_92485)) {
{
if (equal(much2_92485, Value(2.0))) {
{
if (truthy(({ const Value t235071 = pour_92514->v; truthy(t235071) ? t235071 : dry6_92513; }))) {
{
(void)({ const Value t235072 = TX(37); set(x_92478, NM(55), t235072, SITE(151490)); t235072; });
(void)({ const double t235073 = 5.0; set(x_92478, NM(56), Value(t235073), SITE(151491)); t235073; });
if (truthy(pour_92514->v)) {
(void)f16411(l_92501, ((num(h4_92480) - prof_92488) - 12.0), x_92478, fuel2_92515, level2_92517);
}
if (truthy(dry6_92513)) {
{
(void)({ const Value t235074 = get(G.C_113, NM(58), SITE(151492)); set(x_92478, NM(49), t235074, SITE(151493)); t235074; });
(void)({ const Value t235075 = TX(32); set(x_92478, NM(52), t235075, SITE(151494)); t235075; });
(void)({ const Value t235076 = x_92478; ({ const Value t235077[] = {dry6_92513, Value(e_92502), Value(((num(h4_92480) - prof_92488) - 12.0))}; invoke(t235076, NM(53), SITE(151495), t235077, uint32_t(3)); }); });
(void)({ const Value t235078 = TX(35); set(x_92478, NM(52), t235078, SITE(151496)); t235078; });
}
}
(void)({ const Value t235079 = TX(2363); set(x_92478, NM(55), t235079, SITE(151497)); t235079; });
(void)({ const double t235080 = 0.0; set(x_92478, NM(56), Value(t235080), SITE(151498)); t235080; });
}
}
return undefined;
}
}
(void)({ const Value t235081[] = {Value(y_92498), listed({listed({time_92521, TX(13821), Value(1.0)}), listed({limit_92512, TX(13826), Value(1.0)}), (truthy(pour_92514->v) ? listed({fuel2_92515->v, FUEL0_92516}) : listed({thirst2_92527, THIRST0_92528})), listed({range3_92523, RANGE0_92524, low9_92529})})}; call(lay2_92505, undefined, t235081, uint32_t(2)); });
if (truthy(prof_92488)) {
(void)({ Value t235082 = made(SHAPE(1833), {Value(0.0), Value((num(h4_92480) - prof_92488)), w_92479, Value(prof_92488)}); Value t235083 = get(self, NM(101), SITE(151499)); f2266(x_92478, t235082, t235083, made(SHAPE(2288), {get(self, NM(1716), SITE(151500)), get(self, NM(82), SITE(151501)), Value((mph_92483 ? 16.0 : 12.0)), (mph_92483 ? TX(649) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_92530 = (truthy(({ const Value t235089 = ({ const Value t235088 = get(f3_92484, NM(271), SITE(151504)); !truthy(t235088) ? t235088 : ({ const Value t235086 = get(get(global(NM(31), SITE(151505)), NM(32), SITE(151506)), NM(43), SITE(151507)); ({ const Value t235087[] = {TX(4642)}; invoke(t235086, NM(2240), SITE(151508), t235087, uint32_t(1)); }); }); }); !truthy(t235089) ? t235089 : get(self, NM(1453), SITE(151509)); })) ? Value(Jmin((e_92502 - 104.0), num(({ const Value t235084 = get(self, NM(1453), SITE(151502)); ({ const Value t235085[] = {l_92501, Value((y_92498 - 11.0)), Value(e_92502), Value((y_92498 + 20.0))}; invoke(t235084, NM(450), SITE(151503), t235085, uint32_t(4)); }); })))) : l_92501);
(void)({ const Value t235090[] = {Value(y_92498), listed({listed({time_92521, TX(13821), Value(1.0)}), listed({warm14_92522, TX(13822)}), listed({high4_92525, (mph_92483 ? TX(13823) : TX(13824)), Value(0.0), peak3_92507}), listed({tilt2_92526, TX(13825), Value(0.0), wedge2_92508->v}), listed({limit_92512, TX(13826)}), listed({glue({TX(13827), ({ const Value t235091 = Value(f16398(get(self, NM(3194), SITE(151510)), mph_92483)); ({ const Value t235092[] = {Value(1.0)}; invoke(t235091, NM(157), SITE(151511), t235092, uint32_t(1)); }); }), TX(190), len_92511}), glue({TX(13828), len_92511})})}), l1_92530}; call(lay2_92505, undefined, t235090, uint32_t(3)); });
if (truthy(two6_92486)) {
{
Value q2_92610 = ({ const Value t235093 = get(self, NM(2311), SITE(151512)); truthy(t235093) ? t235093 : Value(object()); }); double fast_92611 = (mph_92483 ? 60.0 : 100.0);
(void)({ const Value t235094[] = {Value((y_92498 + 18.0)), listed({listed({fuel2_92515->v, FUEL0_92516}), listed({thirst2_92527, THIRST0_92528}), listed({(!looseEqual(get(q2_92610, NM(919), SITE(151516)), null) ? glue({TX(13829), Value(fast_92611), TX(190), ({ const Value t235095 = get(q2_92610, NM(919), SITE(151513)); ({ const Value t235096[] = {Value((less(get(q2_92610, NM(919), SITE(151514)), Value(99.9), 0) ? (1.0 + double((m3_92503 > 400.0))) : 0.0))}; invoke(t235095, NM(157), SITE(151515), t235096, uint32_t(1)); }); }), TX(2662)}) : TX(26)), glue({TX(13829), Value(fast_92611), TX(13830), ((m3_92503 > 400.0) ? Value(8.0) : TX(26)), TX(2662)})}), listed({(less(get(q2_92610, NM(38), SITE(151519)), Value(1.0), 1) ? glue({TX(4565), ({ const Value t235097 = G.U_107; ({ const Value t235098[] = {get(q2_92610, NM(38), SITE(151517))}; invoke(t235097, NM(150), SITE(151518), t235098, uint32_t(1)); }); })}) : TX(26)), TX(13831)}), listed({(less(get(t_92477, NM(2284), SITE(151521)), Value(0.0), 1) ? glue({TX(13816), Value(Jround(f16398(Value((num(get(t_92477, NM(2284), SITE(151520))) * 1000.0)), mph_92483))), (narrow2_92509 ? TX(26) : add(TX(190), len_92511))}) : TX(26)), glue({TX(13832), (narrow2_92509 ? TX(26) : add(TX(190), len_92511))}), low9_92529})}), l1_92530}; call(lay2_92505, undefined, t235094, uint32_t(3)); });
}
}
if (truthy(prof_92488)) {
(void)({ Value t235099 = made(SHAPE(1833), {Value(0.0), Value((num(h4_92480) - prof_92488)), w_92479, Value(prof_92488)}); Value t235100 = get(self, NM(101), SITE(151522)); f2266(x_92478, t235099, t235100, made(SHAPE(2288), {get(self, NM(1716), SITE(151523)), get(self, NM(82), SITE(151524)), Value((mph_92483 ? 16.0 : 12.0)), (mph_92483 ? TX(649) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// The 143932
Value w16514(const Call& c) { Globals& G = *now_; (void)c;     Value i_92869 = c[0]; Value lent2_92870 = c[1]; 
return ({ const Value t236002 = ({ const bool t236000 = !truthy(lent2_92870); !t236000 ? Value(t236000) : ({ const Value t235999[] = {i_92869}; call(G.given_4351, undefined, t235999, uint32_t(1)); }); }); truthy(t236002) ? t236002 : add(TX(2783), ({ const Value t236001[] = {i_92869}; call(G.carName_4350, undefined, t236001, uint32_t(1)); })); });
}
// grown 143957
Value w16519(const Call& c) { (void)c;     Value x_92877 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t236019 = get(x_92877, NM(201), SITE(152248)); !t236019.none() ? t236019 : Value(1.0); })))));
}
// ok 144675
Value w16638(const Call& c) { (void)c;      
return Value(true);
}
// haggle 144861
Value w16726(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93169 = c[0]; Value id_93170 = c[1]; 
(void)({ const Value t236590[] = {s2_93169}; call(G.free2_4494, undefined, t236590, uint32_t(1)); });
Value l_93171 = ({ const Value t236591 = get(s2_93169, NM(1691), SITE(152688)); ({ const Value t236592[] = {Value(function(w16727, "", 1, {id_93170}, 2))}; invoke(t236591, NM(332), SITE(152689), t236592, uint32_t(1)); }); });
(void)({ const Value t236593[] = {({ const Value t236594 = l_93171; !truthy(t236594) ? t236594 : Value(!truthy(get(l_93171, NM(1987), SITE(152690)))); }), TX(13967)}; call(G.need2_4493, undefined, t236593, uint32_t(2)); });
(void)({ const bool t236595 = true; set(l_93171, NM(1987), Value(t236595), SITE(152691)); t236595; });
Value b_93172 = ({ const Value t236596[] = {get(get(l_93171, NM(910), SITE(152692)), NM(92), SITE(152693))}; call(G.baseOf2_4407, undefined, t236596, uint32_t(1)); }); Value seen2_93173 = ({ Arr* t236597 = array(1); spread(t236597, ({ const Value t236598[] = {({ Arr* t236599 = array(2); spread(t236599, get(l_93171, NM(1821), SITE(152694))); spread(t236599, ({ const Value t236603 = ({ Value t236601; t236601 = ({ const Value t236602 = get(l_93171, NM(1986), SITE(152695)); if (t236602.none()) goto L236600; get(t236602, NM(3692), SITE(152696)); }); L236600: t236601; }); truthy(t236603) ? t236603 : Value(array()); })); Value{t236599}; })}; construct(global(NM(433), SITE(152697)), t236598, uint32_t(1)); })); Value{t236597}; }); Value arg_93174 = ({ const Value t236604[] = {({ const Value t236605 = seen2_93173; ({ const Value t236606[] = {Value(function(w16728, "", 1, {b_93172}, 2))}; invoke(t236605, NM(41), SITE(152698), t236606, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t236604, uint32_t(1)); }); double room7_93175 = (equal(get(l_93171, NM(1944), SITE(152700)), TX(2946)) ? 0.02 : (equal(get(l_93171, NM(1944), SITE(152699)), TX(198)) ? 0.08 : 0.01));
double floor9_93176 = (f4664(get(l_93171, NM(910), SITE(152701))) * 0.96); Value to_93177 = ({ const Value t236607[] = {Value(Jmax(floor9_93176, ({ double t236610 = ({ Value t236609 = get(l_93171, NM(497), SITE(152702)); (num(t236609) * (1.0 - (room7_93175 * num(({ const Value t236608[] = {s2_93169, Value(0.6), Value(1.2)}; call(G.between5_4339, undefined, t236608, uint32_t(3)); }))))); }); (t236610 - (num(arg_93174) * (equal(get(l_93171, NM(1944), SITE(152703)), TX(2946)) ? 0.5 : 0.9))); })))}; call(G.round52_4334, undefined, t236607, uint32_t(1)); });
if (truthy(({ const Value t236613 = ({ const bool t236612 = equal(get(l_93171, NM(1944), SITE(152704)), TX(2946)); !t236612 ? Value(t236612) : ({ const Value t236611[] = {s2_93169, Value(0.25)}; call(G.hit_4340, undefined, t236611, uint32_t(2)); }); }); !truthy(t236613) ? t236613 : Value(!truthy(arg_93174)); }))) {
{
(void)({ const double t236614 = 0.0; set(l_93171, NM(850), Value(t236614), SITE(152705)); t236614; });
(void)({ const bool t236615 = true; set(l_93171, NM(908), Value(t236615), SITE(152706)); t236615; });
(void)({ const Value t236618 = ({ const Value t236616 = get(s2_93169, NM(1691), SITE(152707)); ({ const Value t236617[] = {Value(function(w16729, "", 1, {l_93171}, 2))}; invoke(t236616, NM(4), SITE(152708), t236617, uint32_t(1)); }); }); set(s2_93169, NM(1691), t236618, SITE(152709)); t236618; });
(void)({ const Value t236619[] = {s2_93169, glue({TX(13968), ({ const Value t236620[] = {get(get(l_93171, NM(910), SITE(152710)), NM(92), SITE(152711))}; call(G.a_4357, undefined, t236620, uint32_t(1)); }), TX(13969)})}; call(G.note_4400, undefined, t236619, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t236622 = equal(get(l_93171, NM(1944), SITE(152712)), TX(198)); !t236622 ? Value(t236622) : ({ const Value t236621[] = {s2_93169, Value(0.12)}; call(G.hit_4340, undefined, t236621, uint32_t(2)); }); }))) {
{
(void)({ const Value t236625 = ({ const Value t236623 = get(s2_93169, NM(1691), SITE(152713)); ({ const Value t236624[] = {Value(function(w16730, "", 1, {l_93171}, 2))}; invoke(t236623, NM(4), SITE(152714), t236624, uint32_t(1)); }); }); set(s2_93169, NM(1691), t236625, SITE(152715)); t236625; });
(void)({ const Value t236626[] = {s2_93169, glue({TX(13970), ({ const Value t236627[] = {get(get(l_93171, NM(910), SITE(152716)), NM(92), SITE(152717))}; call(G.a_4357, undefined, t236627, uint32_t(1)); }), TX(13971)})}; call(G.note_4400, undefined, t236626, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t236628 = get(l_93171, NM(497), SITE(152718)); set(l_93171, NM(1181), t236628, SITE(152719)); t236628; });
(void)({ const double t236629 = Jmin(num(get(l_93171, NM(497), SITE(152720))), num(to_93177)); set(l_93171, NM(497), Value(t236629), SITE(152721)); t236629; });
return undefined;
}
// function 145446
Value w16783(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93325 = c.fn->held_()[0];  Value c3_93357 = c[0]; 
return ({ const bool t237495 = (!truthy(get(c3_93357, NM(1841), SITE(153334))) && ({ Value t237492 = get(c3_93357, NM(904), SITE(153335)); less(t237492, ({ const Value t237491[] = {s2_93325}; call(G.stamp2_4429, undefined, t237491, uint32_t(1)); }), 2); })); !t237495 ? Value(t237495) : ({ const Value t237493 = get(c3_93357, NM(1838), SITE(153336)); ({ const Value t237494[] = {Value(function(w16784, "", 1, {}, 2))}; invoke(t237493, NM(8), SITE(153337), t237494, uint32_t(1)); }); }); });
}
// tyrePrice 145591
Value w16807(const Call& c) { Globals& G = *now_; (void)c;     Value i_93413 = c[0]; Value k_93414 = c[1]; Value wide4_93415 = c[2]; 
return ({ const Value t237662[] = {Value(({ double t237666 = ({ double t237665 = ({ Value t237663 = get(element(G.CARS4_4344, i_93413), NM(727), SITE(153498)); (num(t237663) * num(get(element(G.TYRES2_4358, k_93414), NM(457), SITE(153499)))); }); (t237665 / num(get(({ Value t237664 = G.TYRES2_4358; element(t237664, get(element(G.CARS4_4344, i_93413), NM(74), SITE(153500))); }), NM(457), SITE(153501)))); }); (t237666 * (truthy(wide4_93415) ? 1.2 : 1.0)); }))}; call(G.round52_4334, undefined, t237662, uint32_t(1)); });
}
// clampDial 146057
Value w16838(const Call& c) { Globals& G = *now_; (void)c;     Value e_93475 = c[0]; Value v_93476 = c[1]; 
Value c2_93477 = ({ Value t237780 = G.CLASSES_4370; element(t237780, get(e_93475, NM(1960), SITE(153613))); });
return ({ const Value t237781[] = {(truthy(({ const Value t237783 = c2_93477; !truthy(t237783) ? t237783 : Value(equal(get(e_93475, NM(1320), SITE(153616)), Value(2.0))); })) ? ({ const Value t237782[] = {v_93476, get(c2_93477, NM(1035), SITE(153614)), get(c2_93477, NM(600), SITE(153615))}; call(G.clamp29_4329, undefined, t237782, uint32_t(3)); }) : v_93476)}; call(G.r2_4330, undefined, t237781, uint32_t(1)); });
}
// function 146776
Value w16947(const Call& c) { (void)c;   const Value s2_93668 = c.fn->held_()[0];  Value x_93703 = c[0]; Value y_93704 = c[1]; 
return Value(({ const double t238802 = ({ Value t238800 = ({ const Value t238795 = ({ const Value t238794 = get(s2_93668, NM(3665), SITE(154676)); truthy(t238794) ? t238794 : Value(array()); }); ({ const Value t238796[] = {get(y_93704, NM(97), SITE(154677))}; invoke(t238795, NM(249), SITE(154678), t238796, uint32_t(1)); }); }); (num(t238800) - num(({ const Value t238798 = ({ const Value t238797 = get(s2_93668, NM(3665), SITE(154679)); truthy(t238797) ? t238797 : Value(array()); }); ({ const Value t238799[] = {get(x_93703, NM(97), SITE(154680))}; invoke(t238798, NM(249), SITE(154681), t238799, uint32_t(1)); }); }))); }); truthy(t238802) ? t238802 : ({ Value t238801 = get(x_93703, NM(457), SITE(154682)); (num(t238801) - num(get(y_93704, NM(457), SITE(154683)))); }); }));
}
// function 146822
Value w16983(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93762 = c.fn->held_()[0];  Value c2_93763 = c[0]; 
return made(SHAPE(2383), {get(element(G.CLASSES_4370, c2_93763), NM(18), SITE(154945)), ({ const Value t239030 = ({ const Value t239028 = f4676(s2_93762, c2_93763); ({ const Value t239029[] = {Value(0.0), Value(10.0)}; invoke(t239028, NM(197), SITE(154946), t239029, uint32_t(2)); }); }); ({ const Value t239031[] = {Value(function(w16984, "", 2, {}, 2))}; invoke(t239030, NM(41), SITE(154947), t239031, uint32_t(1)); }); })});
}
// answer 148421
Value w17201(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4684;
}
// function 149551
Value w17361(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94674 = c[0]; 
const Value t241365 = c2_94674; needObject(t241365); Value P14_94675 = get(t241365, NM(614), SITE(157181)); Value x_94676 = add(get(get(get(P14_94675, NM(6), SITE(157182)), NM(2104), SITE(157183)), NM(0), SITE(157184)), Value(0.1)); Value w_94677 = ({ const Value t241366[] = {TX(2731), get(P14_94675, NM(426), SITE(157185)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t241366, uint32_t(3)); });
(void)({ const Value t241369 = ({ const Value t241367 = w_94677; ({ const Value t241368[] = {x_94676, Value(1.0)}; invoke(t241367, NM(898), SITE(157186), t241368, uint32_t(2)); }); }); ({ const Value t241370[] = {Value(1.0)}; invoke(t241369, NM(625), SITE(157187), t241370, uint32_t(1)); }); });
Value t0_94678 = get(w_94677, NM(104), SITE(157188));
(void)({ const Value t241375 = ({ const Value t241373 = ({ const Value t241371 = w_94677; ({ const Value t241372[] = {TX(3827), Value(1.5), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.2), Value(0.24)})})})}; invoke(t241371, NM(902), SITE(157189), t241372, uint32_t(3)); }); }); ({ const Value t241374[] = {add(x_94676, Value(0.5)), Value(0.8)}; invoke(t241373, NM(898), SITE(157190), t241374, uint32_t(2)); }); }); ({ const Value t241376[] = {Value(1.0)}; invoke(t241375, NM(625), SITE(157191), t241376, uint32_t(1)); }); });
Value t2_94679 = get(w_94677, NM(104), SITE(157192));
(void)({ const Value t241381 = ({ const Value t241379 = ({ const Value t241377 = w_94677; ({ const Value t241378[] = {TX(3827), Value(1.5), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.2), Value(0.1)})})})}; invoke(t241377, NM(902), SITE(157193), t241378, uint32_t(3)); }); }); ({ const Value t241380[] = {add(x_94676, Value(0.95)), Value(0.8)}; invoke(t241379, NM(898), SITE(157194), t241380, uint32_t(2)); }); }); ({ const Value t241382[] = {Value(1.0)}; invoke(t241381, NM(625), SITE(157195), t241382, uint32_t(1)); }); });
Value t3_94680 = get(w_94677, NM(104), SITE(157196));
(void)({ const Value t241383 = w_94677; ({ const Value t241384[] = {TX(3827), Value(1.4), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.2), Value(0.3)})})})}; invoke(t241383, NM(902), SITE(157197), t241384, uint32_t(3)); }); });
Value t1_94681 = get(w_94677, NM(104), SITE(157198));
(void)({ const Value t241389 = ({ const Value t241387 = ({ const Value t241385 = w_94677; ({ const Value t241386[] = {TX(806), Value(1.6)}; invoke(t241385, NM(902), SITE(157199), t241386, uint32_t(2)); }); }); ({ const Value t241388[] = {get(P14_94675, NM(426), SITE(157200)), Value(1.0)}; invoke(t241387, NM(898), SITE(157201), t241388, uint32_t(2)); }); }); invoke(t241389, NM(65), SITE(157202), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94677, NM(104), SITE(157203)), listed({listed({Value((num(t1_94681) - 3.2)), TX(2731), TX(14829)})}), ({ const Value t241390 = listed({add(t0_94678, Value(0.02)), add(t0_94678, Value(1.5)), t2_94679, add(t2_94679, Value(1.5)), t3_94680, t1_94681}); ({ const Value t241391[] = {Value(function(w17362, "", 2, {}, 2))}; invoke(t241390, NM(41), SITE(157204), t241391, uint32_t(1)); }); }), Value(function(w17363, "at", 1, {w_94677, t0_94678, t1_94681}, 2))});
}
// function 149622
Value w17387(const Call& c) { (void)c;      
return Value(1.0);
}
// fits 149643
Value w17402(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_4733;
}
// function 151030
Value w17563(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95065 = c.fn->held_()[0]; const Value run9_95067 = c.fn->held_()[1];  Value p2_95070 = c[0]; 
(void)({ const Value t242525[] = {p2_95070, t_95065, run9_95067}; call(G.mowed_4751, undefined, t242525, uint32_t(3)); });
if (truthy(run9_95067)) {
{ double n3_95071 = 0.0;
for (; (n3_95071 < 3.0); (n3_95071 = (n3_95071 + 1.0))) {
{
Value u_95072 = f47(t_95065, 1.2, n3_95071, Value(3.0), undefined);
(void)({ const Value t242527 = p2_95070; ({ const Value t242528[] = {Value((0.2 + (num(u_95072) * 0.3))), Value((0.4 + (num(u_95072) * 0.4))), Value((0.05 + (num(u_95072) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_95072))))}; invoke(t242527, NM(288), SITE(158065), t242528, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 151343
Value w17626(const Call& c) { (void)c;   Box* n3_95224 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_95225 = c[0]; 
(void)({ const Value t243010 = p3_95225; ({ const Value t243011[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4085)}; invoke(t243010, NM(108), SITE(158355), t243011, uint32_t(5)); }); });
(void)({ const Value t243012 = p3_95225; ({ const Value t243013[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(15020), Value(0.0)}; invoke(t243012, NM(108), SITE(158356), t243013, uint32_t(6)); }); });
(void)({ const Value t243014 = p3_95225; ({ const Value t243015[] = {Value(0.016), Value(0.027), Value(0.01), TX(1679), Value(0.0)}; invoke(t243014, NM(94), SITE(158357), t243015, uint32_t(5)); }); });
(void)({ const Value t243016 = p3_95225; ({ const Value t243017[] = {glue({TX(15021)}), Value(0.0), ({ Value t243018 = listed({TX(1658), TX(1716), TX(1717)}); element(t243018, Jmod(num(n3_95224->v), 3.0)); }), Value(0.008)}; invoke(t243016, NM(766), SITE(158358), t243017, uint32_t(4)); }); });
return undefined;
}
// function 151680
Value w17678(const Call& c) { (void)c;     Value q2_95399 = c[0]; 
return ({ const Value t243525 = ({ const Value t243523 = ({ Arr* t243520 = array(1); spread(t243520, ({ const Value t243521 = Value(toStr(q2_95399)); ({ const Value t243522[] = {regex(TX(4303), "g")}; invoke(t243521, NM(2171), SITE(158660), t243522, uint32_t(1)); }); })); Value{t243520}; }); ({ const Value t243524[] = {Value(function(w17679, "", 1, {}, 2))}; invoke(t243523, NM(41), SITE(158661), t243524, uint32_t(1)); }); }); ({ const Value t243526[] = {Value(function(w17680, "", 1, {}, 2))}; invoke(t243525, NM(4), SITE(158662), t243526, uint32_t(1)); }); });
}
// function 151682
Value w17683(const Call& c) { (void)c;     Value q2_95405 = c[0]; 
return element(q2_95405, 1.0);
}
// play 151711
Value w17706(const Call& c) { (void)c;   const Value d_95443 = c.fn->held_()[0];  Value c2_95445 = c[0]; 
return f5374(c2_95445, d_95443);
}
// backseat 151901
Value w17725(const Call& c) { (void)c;     Value p_95485 = c[0]; Value x_95486 = c[1]; Value y_95487 = c[2]; 
(void)({ const Value t243694 = p_95485; ({ const Value t243695[] = {Value((num(x_95486) - 0.9)), Value((num(y_95487) - 0.7)), Value(1.8), Value(1.4), TX(3522), Value(0.0)}; invoke(t243694, NM(108), SITE(158762), t243695, uint32_t(6)); }); });
(void)({ const Value t243696 = p_95485; ({ const Value t243697[] = {x_95486, y_95487, Value(function(w17726, "", 1, {}, 2))}; invoke(t243696, NM(410), SITE(158763), t243697, uint32_t(3)); }); });
return undefined;
}
// function 152312
Value w17743(const Call& c) { Globals& G = *now_; (void)c;   const Value col_95537 = c.fn->held_()[0]; const Value q2_95536 = c.fn->held_()[1]; const Value down5_95538 = c.fn->held_()[2];  Value x_95539 = c[0]; Value V3_95540 = c[1]; Value X_95541 = c[2]; 
Value k_95542 = get(V3_95540, NM(117), SITE(158794)); Value c2_95543 = ({ const Value t243765[] = {col_95537}; call(G.rgb7_4823, undefined, t243765, uint32_t(1)); }); Value gx_95544 = ({ const Value t243766[] = {Value(({ Value t243767 = get(q2_95536, NM(0), SITE(158795)); (num(t243767) - G.GAP4_4821); }))}; call(X_95541, undefined, t243766, uint32_t(1)); }); double y_95545 = ({ Value t243768 = get(V3_95540, NM(33), SITE(158796)); (num(t243768) - (num(get(q2_95536, NM(33), SITE(158797))) * num(k_95542))); }); Value tx_95546 = ({ const Value t243769[] = {get(q2_95536, NM(0), SITE(158798))}; call(X_95541, undefined, t243769, uint32_t(1)); }); double h4_95547 = ((G.FAN_4822 / 2.0) * num(k_95542)); Value g_95548 = ({ const Value t243770 = x_95539; ({ const Value t243771[] = {gx_95544, Value(0.0), tx_95546, Value(0.0)}; invoke(t243770, NM(233), SITE(158799), t243771, uint32_t(4)); }); });
(void)({ const Value t243772 = g_95548; ({ const Value t243773[] = {Value(0.0), f17744(0.9, c2_95543)}; invoke(t243772, NM(234), SITE(158800), t243773, uint32_t(2)); }); });
(void)({ const Value t243774 = g_95548; ({ const Value t243775[] = {Value(0.25), f17744(0.42, c2_95543)}; invoke(t243774, NM(234), SITE(158801), t243775, uint32_t(2)); }); });
(void)({ const Value t243776 = g_95548; ({ const Value t243777[] = {Value(1.0), f17744(0.1, c2_95543)}; invoke(t243776, NM(234), SITE(158802), t243777, uint32_t(2)); }); });
(void)({ const Value t243778 = g_95548; set(x_95539, NM(49), t243778, SITE(158803)); t243778; });
(void)({ const Value t243779 = x_95539; invoke(t243779, NM(141), SITE(158804), nullptr, uint32_t(0)); });
(void)({ const Value t243780 = x_95539; ({ const Value t243781[] = {gx_95544, Value((y_95545 - (0.008 * num(k_95542))))}; invoke(t243780, NM(148), SITE(158805), t243781, uint32_t(2)); }); });
(void)({ const Value t243782 = x_95539; ({ const Value t243783[] = {tx_95546, Value((y_95545 - h4_95547))}; invoke(t243782, NM(147), SITE(158806), t243783, uint32_t(2)); }); });
(void)({ const Value t243784 = x_95539; ({ const Value t243785[] = {add(tx_95546, Value((0.035 * num(k_95542)))), Value(y_95545), tx_95546, Value((y_95545 + h4_95547))}; invoke(t243784, NM(329), SITE(158807), t243785, uint32_t(4)); }); });
(void)({ const Value t243786 = x_95539; ({ const Value t243787[] = {gx_95544, Value((y_95545 + (0.008 * num(k_95542))))}; invoke(t243786, NM(147), SITE(158808), t243787, uint32_t(2)); }); });
(void)({ const Value t243788 = x_95539; invoke(t243788, NM(146), SITE(158809), nullptr, uint32_t(0)); });
(void)({ const Value t243789 = x_95539; invoke(t243789, NM(143), SITE(158810), nullptr, uint32_t(0)); });
{ double n3_95551 = 0.0;
for (; (n3_95551 < 7.0); (n3_95551 = (n3_95551 + 1.0))) {
{
Value u_95552 = ({ Value t243791 = get(q2_95536, NM(104), SITE(158811)); f47(t243791, 1.5, n3_95551, Value(7.0), undefined); }); double r_95553 = ((0.06 + (0.2 * num(u_95552))) * num(k_95542)); double s2_95554 = std::sin((n3_95551 * 2.7));
(void)({ Value t243792 = add(tx_95546, Value((((0.02 - (num(u_95552) * 0.34)) + (0.1 * s2_95554)) * num(k_95542)))); double t243793 = (y_95545 + (((s2_95554 * 0.16) + (truthy(down5_95538) ? (num(u_95552) * num(add(get(q2_95536, NM(33), SITE(158812)), Value(0.1)))) : ((-num(u_95552)) * 0.18))) * num(k_95542))); f1710(x_95539, t243792, Value(t243793), Value(r_95553), Value(r_95553), c2_95543, Value((0.24 * (1.0 - num(u_95552))))); });
}
} }
return undefined;
}
// function 153326
Value w17821(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95750 = c[0]; 
const Value t244137 = c2_95750; needObject(t244137); Value P14_95751 = get(t244137, NM(614), SITE(159095)); Value G15_95752 = get(t244137, NM(404), SITE(159096)); double d_95753 = (truthy(get(G15_95752, NM(530), SITE(159097))) ? (-1.0) : 1.0); double x_95754 = (truthy(get(G15_95752, NM(530), SITE(159102))) ? ({ double t244138 = (num(get(G15_95752, NM(1842), SITE(159098))) - 0.55); Jmax(t244138, num(get(P14_95751, NM(426), SITE(159099)))); }) : ({ double t244139 = (num(get(G15_95752, NM(512), SITE(159100))) - 0.15); Jmin(t244139, num(add(get(G15_95752, NM(1842), SITE(159101)), Value(0.62)))); })); Value w_95755 = ({ const Value t244140[] = {TX(2730), get(P14_95751, NM(426), SITE(159103))}; construct(G.Way2_4614, t244140, uint32_t(2)); });
(void)({ const Value t244143 = ({ const Value t244141 = w_95755; ({ const Value t244142[] = {Value(x_95754)}; invoke(t244141, NM(898), SITE(159104), t244142, uint32_t(1)); }); }); ({ const Value t244144[] = {Value((-d_95753))}; invoke(t244143, NM(625), SITE(159105), t244144, uint32_t(1)); }); });
Value t0_95756 = get(w_95755, NM(104), SITE(159106));
(void)({ const Value t244153 = ({ const Value t244151 = ({ const Value t244149 = ({ const Value t244147 = ({ const Value t244145 = w_95755; ({ const Value t244146[] = {TX(1100), Value(2.6), made(SHAPE(840), {made(SHAPE(936), {Value(0.62)})})}; invoke(t244145, NM(902), SITE(159107), t244146, uint32_t(3)); }); }); ({ const Value t244148[] = {TX(916), Value(1.8), made(SHAPE(840), {made(SHAPE(936), {Value(0.1)})})}; invoke(t244147, NM(902), SITE(159108), t244148, uint32_t(3)); }); }); ({ const Value t244150[] = {TX(978), Value(1.8)}; invoke(t244149, NM(902), SITE(159109), t244150, uint32_t(2)); }); }); ({ const Value t244152[] = {get(P14_95751, NM(426), SITE(159110))}; invoke(t244151, NM(898), SITE(159111), t244152, uint32_t(1)); }); }); invoke(t244153, NM(65), SITE(159112), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95755, NM(104), SITE(159113)), listed({listed({add(t0_95756, Value(2.9)), TX(2730), TX(15135)})}), listed({listed({add(t0_95756, Value(2.7)), TX(3682), Value(0.0), Value(0.6)})}), Value(function(w17822, "at", 1, {w_95755, t0_95756}, 2))});
}
// function 154507
Value w18011(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_96256 = c.fn->held_()[0];   
return ({ Value t245829 = get(r_96256, NM(832), SITE(160620)); add(t245829, get(self, NM(3782), SITE(160621))); });
}
// frame 154531
Value w18017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t245844 = listOf(c[0]); Value m3_96269 = element(t245844, 0.0); Value y_96270 = element(t245844, 1.0); Value z_96271 = element(t245844, 2.0); 
Value V3_96272 = get(self, NM(2101), SITE(160656)); Value X_96273 = ({ const Value t245845 = V3_96272; ({ const Value t245846[] = {m3_96269}; invoke(t245845, NM(90), SITE(160657), t245846, uint32_t(1)); }); }); double Y_96274 = ({ Value t245847 = get(V3_96272, NM(33), SITE(160658)); (num(t245847) - (num(y_96270) * num(get(V3_96272, NM(117), SITE(160659))))); });
(void)(z_96271 = Value(({ Value t245849 = z_96271; Jmin(num(t245849), (({ Value t245848 = get(V3_96272, NM(30), SITE(160660)); (num(t245848) / num(get(V3_96272, NM(117), SITE(160661)))); }) / 3.4)); })));
return made(SHAPE(2492), {z_96271, ({ const Value t245850[] = {X_96273, Value(({ double t245851 = (num(get(V3_96272, NM(30), SITE(160662))) / 2.0); (t245851 / num(z_96271)); })), Value(({ Value t245853 = get(V3_96272, NM(30), SITE(160663)); (num(t245853) - ({ double t245852 = (num(get(V3_96272, NM(30), SITE(160664))) / 2.0); (t245852 / num(z_96271)); })); }))}; call(G.clamp42_4896, undefined, t245850, uint32_t(3)); }), ({ const Value t245854[] = {Value(Y_96274), Value(({ double t245855 = (num(get(V3_96272, NM(167), SITE(160665))) / 2.0); (t245855 / num(z_96271)); })), Value(({ Value t245857 = get(V3_96272, NM(167), SITE(160666)); (num(t245857) - ({ double t245856 = (num(get(V3_96272, NM(167), SITE(160667))) / 2.0); (t245856 / num(z_96271)); })); }))}; call(G.clamp42_4896, undefined, t245854, uint32_t(3)); })});
}
// function 154894
Value w18082(const Call& c) { Globals& G = *now_; (void)c;     Value p3_96509 = c[0]; 
return ({ const Value t246644[] = {p3_96509, TX(15204)}; call(G.brick_1396, undefined, t246644, uint32_t(2)); });
}
// load 154957
Value w18094(const Call& c) { (void)c;   const Value app_96528 = c.fn->held_()[0];   
return ({ const Value t246710 = get(app_96528, NM(1497), SITE(161511)); ({ const Value t246711[] = {TX(1126), Value(object())}; invoke(t246710, NM(159), SITE(161512), t246711, uint32_t(2)); }); });
}
// back 155243
Value w18155(const Call& c) { Globals& G = *now_; (void)c;     Value p_96671 = c[0]; Value P14_96672 = c[1]; 
double x_96673 = (num(get(P14_96672, NM(272), SITE(161897))) - 0.95);
(void)({ const Value t247113[] = {p_96671, Value(x_96673), Value(0.02), Value(0.5), Value(0.42), TX(15247)}; call(G.carton_4924, undefined, t247113, uint32_t(6)); });
(void)({ const Value t247114[] = {p_96671, Value((x_96673 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(15248)}; call(G.carton_4924, undefined, t247114, uint32_t(6)); });
(void)({ const Value t247115[] = {p_96671, Value((x_96673 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(15249)}; call(G.carton_4924, undefined, t247115, uint32_t(6)); });
(void)({ const Value t247116 = p_96671; ({ const Value t247117[] = {Value((x_96673 + 0.16)), Value(0.78), Value(function(w18156, "", 1, {}, 2))}; invoke(t247116, NM(410), SITE(161898), t247117, uint32_t(3)); }); });
return undefined;
}
// function 155299
Value w18172(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_96717 = c.fn->held_()[0]; const Value m3_96718 = c.fn->held_()[1]; const Value u_96720 = c.fn->held_()[2];  Value p_96721 = c[0]; 
return ({ const Value t247188[] = {p_96721, G15_96717, m3_96718, u_96720}; call(G.floor8_4921, undefined, t247188, uint32_t(4)); });
}
// function 155412
Value w18182(const Call& c) { (void)c;   const Value d_96738 = c.fn->held_()[0];  Value c2_96739 = c[0]; 
return f5550(c2_96739, d_96738);
}
// go 155689
Value w18222(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t247395 = null; set(self, NM(311), t247395, SITE(162118)); t247395; });
(void)({ const double t247396 = 1.0; set(self, NM(838), Value(t247396), SITE(162119)); t247396; });
(void)({ Value t247398; t247398 = ({ const Value t247399 = get(self, NM(3430), SITE(162120)); const Value t247400 = get(t247399, NM(838), SITE(162121)); if (t247400.none()) goto L247397; call(t247400, t247399, nullptr, uint32_t(0)); }); L247397: t247398; });
return undefined;
}
// px2 155856
Value w18252(const Call& c) { (void)c;     Value p_96883 = c[0]; Value a2_96884 = c[1]; Value b_96885 = c[2]; Value f3_96886 = c[3]; 
Value x_96887 = get(p_96883, NM(0), SITE(162324));
(void)({ const Value t247651 = x_96887; invoke(t247651, NM(54), SITE(162325), nullptr, uint32_t(0)); });
(void)({ const Value t247652 = x_96887; ({ const Value t247653[] = {a2_96884, b_96885}; invoke(t247652, NM(165), SITE(162326), t247653, uint32_t(2)); }); });
(void)({ const Value t247654 = x_96887; ({ const Value t247655[] = {Value((1.0 / num(get(p_96883, NM(117), SITE(162327))))), Value(((-1.0) / num(get(p_96883, NM(117), SITE(162328)))))}; invoke(t247654, NM(137), SITE(162329), t247655, uint32_t(2)); }); });
(void)({ const Value t247656[] = {x_96887, get(p_96883, NM(117), SITE(162330))}; call(f3_96886, undefined, t247656, uint32_t(2)); });
(void)({ const Value t247657 = x_96887; invoke(t247657, NM(61), SITE(162331), nullptr, uint32_t(0)); });
return undefined;
}
// function 157243
Value w18414(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_97671 = num(c.fn->held_()[0]); const Value on13_97670 = c.fn->held_()[1]; const Value T4_97666 = c.fn->held_()[2];  Value p2_97673 = c[0]; 
(void)({ const Value t249711 = p2_97673; ({ const Value t249712[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(15546), Value(1.0), Value(0.0), Value(0.006)}; invoke(t249711, NM(108), SITE(163883), t249712, uint32_t(8)); }); });
(void)({ const Value t249713 = p2_97673; ({ const Value t249714[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t249715 = p2_97673; ({ const Value t249716[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(15547)}), listed({Value(1.0), TX(15548)})}; invoke(t249715, NM(201), SITE(163884), t249716, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t249713, NM(108), SITE(163885), t249714, uint32_t(8)); }); });
(void)({ const Value t249717 = p2_97673; ({ const Value t249718[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(15549), Value(1.0), Value(0.0), Value(0.006)}; invoke(t249717, NM(108), SITE(163886), t249718, uint32_t(8)); }); });
(void)({ const Value t249719 = p2_97673; ({ const Value t249720[] = {TX(15550), Value(0.5), Value((-0.19)), Value(0.15), TX(15551)}; invoke(t249719, NM(104), SITE(163887), t249720, uint32_t(5)); }); });
(void)({ const Value t249721 = p2_97673; ({ const Value t249722[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(15137), Value(0.0)}; invoke(t249721, NM(108), SITE(163888), t249722, uint32_t(6)); }); });
(void)({ const Value t249723 = p2_97673; ({ const Value t249724[] = {Value(0.5), Value(0.012), Value(0.016), TX(6516), G.INK18_5023, Value(0.006)}; invoke(t249723, NM(94), SITE(163889), t249724, uint32_t(6)); }); });
double W8_97674 = (0.92 / 4.0); double H6_97675 = (1.06 / 5.0);
{ double i_97683 = 0.0;
for (; ({ double t249726 = i_97683; (t249726 < G.weeksOf_5044); }); (i_97683 = (i_97683 + 1.0))) {
{
double a2_97684 = (0.04 + (Jmod(i_97683, 4.0) * W8_97674)); double b_97685 = ((-0.32) - (double(i32((i_97683 / 4.0)) | i32(0.0)) * H6_97675));
(void)({ const Value t249727 = p2_97673; ({ const Value t249728[] = {Value(a2_97684), Value((b_97685 - H6_97675)), Value(W8_97674), Value(H6_97675), Value(0.0), TX(15552), Value(0.0), Value(0.007)}; invoke(t249727, NM(108), SITE(163890), t249728, uint32_t(8)); }); });
if ((z_97671 > 70.0)) {
(void)({ const Value t249729 = p2_97673; ({ const Value t249730[] = {Value(toStr(Value((i_97683 + 1.0)))), Value((a2_97684 + (W8_97674 / 2.0))), Value(((b_97685 - (H6_97675 * 0.5)) - 0.036)), Value(0.1), TX(15553)}; invoke(t249729, NM(104), SITE(163891), t249730, uint32_t(5)); }); });
}
}
} }
{ Box* i_97686 = box(Value(0.0));
for (bool t249731 = false;; t249731 = true) { if (t249731) { i_97686 = box(i_97686->v); (i_97686->v = Value((num(i_97686->v) + 1.0)));
 } if (!({ Value t249732 = i_97686->v; less(t249732, Value(G.weeksOf_5044), 0); })) break;
{
Value u_97687 = ({ const Value t249733[] = {on13_97670, Value(({ double t249735 = G.RING2_5035; (t249735 + ({ Value t249734 = i_97686->v; (num(t249734) * G.STEP11_5036); })); })), Value(({ double t249738 = ({ double t249737 = G.RING2_5035; (t249737 + ({ Value t249736 = i_97686->v; (num(t249736) * G.STEP11_5036); })); }); (t249738 + (G.STEP11_5036 * 0.92)); }))}; call(G.st2_5027, undefined, t249733, uint32_t(3)); });
if (less(u_97687, Value(0.0), 2)) {
break;
}
double a2_97688 = (0.04 + ((Jmod(num(i_97686->v), 4.0) + 0.5) * W8_97674)); double b_97689 = ((-0.32) - ((double(i32((num(i_97686->v) / 4.0)) | i32(0.0)) + 0.5) * H6_97675)); Value q2_97690 = ({ const Value t249739[] = {Value(function(w18415, "", 1, {Value(reinterpret_cast<uint64_t>(i_97686), 0), Value(a2_97688), Value(b_97689)}, 2))}; call(G.curve4_5040, undefined, t249739, uint32_t(1)); });
Value tip3_97691 = ({ const Value t249740[] = {p2_97673, q2_97690, u_97687, TX(15554), Value(0.017)}; call(G.inked_5039, undefined, t249740, uint32_t(5)); });
if (less(u_97687, Value(1.0), 0)) {
(void)({ const Value t249741 = tip3_97691; set(self, NM(771), t249741, SITE(163892)); t249741; });
}
}
} }
double busy3_97676 = ({ Value t249748 = ({ const Value t249742[] = {on13_97670, Value((G.RING2_5035 - 0.5)), Value((G.RING2_5035 - 0.05))}; call(G.st2_5027, undefined, t249742, uint32_t(3)); }); (num(t249748) * (1.0 - num(({ const Value t249743[] = {on13_97670, Value((({ double t249745 = G.RING2_5035; (t249745 + ({ double t249744 = G.weeksOf_5044; (t249744 * G.STEP11_5036); })); }) + 0.1)), Value((({ double t249747 = G.RING2_5035; (t249747 + ({ double t249746 = G.weeksOf_5044; (t249746 * G.STEP11_5036); })); }) + 0.7))}; call(G.st2_5027, undefined, t249743, uint32_t(3)); })))); }); Value hang2_97677 = listed({Value((1.035 + (0.006 * std::sin((num(T4_97666) * 0.8))))), Value((-0.78))}); Value tip2_97678 = (truthy(({ const Value t249750 = ({ const bool t249749 = (busy3_97676 > 0.0); !t249749 ? Value(t249749) : get(self, NM(771), SITE(163894)); }); !truthy(t249750) ? t249750 : Value(less(on13_97670, Value(G.RING2_5035), 1)); })) ? get(self, NM(771), SITE(163893)) : listed({Value(0.15), Value((-0.42))})); Value A3_97679 = listed({({ const Value t249751[] = {element(hang2_97677, 0.0), element(tip2_97678, 0.0), Value(busy3_97676)}; call(G.mix35_5025, undefined, t249751, uint32_t(3)); }), ({ const Value t249752[] = {element(hang2_97677, 1.0), element(tip2_97678, 1.0), Value(busy3_97676)}; call(G.mix35_5025, undefined, t249752, uint32_t(3)); })}); double l_97680 = 0.3; Value rot_97681 = ({ const Value t249753[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_97666) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_97676)}; call(G.mix35_5025, undefined, t249753, uint32_t(3)); }); Value B12_97682 = listed({Value((num(element(A3_97679, 0.0)) - (std::cos(num(rot_97681)) * l_97680))), Value((num(element(A3_97679, 1.0)) - (std::sin(num(rot_97681)) * l_97680)))});
(void)({ const Value t249754 = TX(15555); set(get(p2_97673, NM(0), SITE(163895)), NM(140), t249754, SITE(163896)); t249754; });
(void)({ const double t249755 = 0.008; set(get(p2_97673, NM(0), SITE(163897)), NM(144), Value(t249755), SITE(163898)); t249755; });
(void)({ const Value t249756 = get(p2_97673, NM(0), SITE(163899)); invoke(t249756, NM(141), SITE(163900), nullptr, uint32_t(0)); });
(void)({ const Value t249757 = get(p2_97673, NM(0), SITE(163901)); ({ const Value t249758[] = {Value(0.99), Value(0.0)}; invoke(t249757, NM(148), SITE(163902), t249758, uint32_t(2)); }); });
(void)({ const Value t249759 = get(p2_97673, NM(0), SITE(163903)); ({ Arr* t249760 = array(3); t249760->push(Value(((num(add(Value(0.99), element(B12_97682, 0.0))) / 2.0) + (0.1 * busy3_97676)))); t249760->push(Value(((num(element(B12_97682, 1.0)) / 2.0) - (0.22 * busy3_97676)))); spread(t249760, B12_97682); const Value t249760r = invoke(t249759, NM(329), SITE(163904), t249760->a, uint32_t(t249760->n)); keep(t249760); t249760r; }); });
(void)({ const Value t249761 = get(p2_97673, NM(0), SITE(163905)); invoke(t249761, NM(145), SITE(163906), nullptr, uint32_t(0)); });
(void)({ const Value t249762 = p2_97673; ({ Arr* t249763 = array(3); spread(t249763, B12_97682); t249763->push(Value(function(w18416, "", 1, {Value(l_97680)}, 2))); t249763->push(rot_97681); const Value t249763r = invoke(t249762, NM(410), SITE(163907), t249763->a, uint32_t(t249763->n)); keep(t249763); t249763r; }); });
return undefined;
}
// function 157870
Value w18511(const Call& c) { (void)c;   const Value w_98022 = c.fn->held_()[0]; const Value h4_98023 = c.fn->held_()[1];  Value p2_98025 = c[0]; 
return ({ const Value t250571 = p2_98025; ({ const Value t250572[] = {Value(((-num(w_98022)) / 2.0)), Value((-num(h4_98023))), w_98022, h4_98023, TX(15655), Value(0.0)}; invoke(t250571, NM(108), SITE(164479), t250572, uint32_t(6)); }); });
}
// function 158417
Value w18590(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_98394 = c.fn->held_()[0];  Value p2_98396 = c[0]; 
(void)({ const Value t251356 = p2_98396; ({ const Value t251357[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(15717), G.INK21_5095, Value(0.03)}; invoke(t251356, NM(108), SITE(164952), t251357, uint32_t(7)); }); });
(void)({ const Value t251358 = p2_98396; ({ const Value t251359[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t251360 = p2_98396; ({ const Value t251361[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5107)}), listed({Value(0.3), TX(13857)}), listed({Value(1.0), TX(15718)})}; invoke(t251360, NM(201), SITE(164953), t251361, uint32_t(7)); }); }), G.INK21_5095, Value(0.03)}; invoke(t251358, NM(108), SITE(164954), t251359, uint32_t(7)); }); });
(void)({ const Value t251362 = p2_98396; ({ const Value t251363[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(15307)}; invoke(t251362, NM(108), SITE(164955), t251363, uint32_t(5)); }); });
(void)({ const Value t251364 = p2_98396; ({ const Value t251365[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(15719), G.INK21_5095, Value(0.02)}; invoke(t251364, NM(108), SITE(164956), t251365, uint32_t(7)); }); });
for (Walk t251366(listed({listed({Value(1.3), TX(15720)}), listed({Value(1.12), TX(15721)})})); t251366.next();) { const Value t251367 = listOf(t251366.now()); Value y2_98397 = element(t251367, 0.0); Value s2_98398 = element(t251367, 1.0);
{
(void)({ const Value t251368 = p2_98396; ({ const Value t251369[] = {Value((-0.22)), y2_98397, Value(0.44), Value(0.13), TX(15722), Value(0.0)}; invoke(t251368, NM(108), SITE(164957), t251369, uint32_t(6)); }); });
(void)({ const Value t251370 = p2_98396; ({ const Value t251371[] = {s2_98398, Value(0.18), add(y2_98397, Value(0.025)), Value(0.1), TX(15723), TX(32), Value(600.0)}; invoke(t251370, NM(104), SITE(164958), t251371, uint32_t(7)); }); });
}
}
for (Walk t251372(listed({listed({Value((-0.16)), TX(15724)}), listed({Value(0.02), TX(4226)}), listed({Value(0.2), TX(15307)})})); t251372.next();) { const Value t251373 = listOf(t251372.now()); Value b_98399 = element(t251373, 0.0); Value c2_98400 = element(t251373, 1.0);
{
(void)({ const Value t251374 = p2_98396; ({ const Value t251375[] = {Value((num(b_98399) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_98400, G.INK21_5095, Value(0.02)}; invoke(t251374, NM(108), SITE(164959), t251375, uint32_t(7)); }); });
(void)({ const Value t251376 = p2_98396; ({ const Value t251377[] = {listed({listed({b_98399, Value(0.68)}), listed({add(b_98399, Value(0.03)), Value(0.44)}), listed({add(b_98399, Value(0.12)), Value(0.4)})}), TX(4839), Value(0.022)}; invoke(t251376, NM(223), SITE(164960), t251377, uint32_t(3)); }); });
}
}
(void)({ const Value t251378 = p2_98396; ({ const Value t251379[] = {Value(0.0), Value(1.84), Value(0.16), TX(15725), G.INK21_5095}; invoke(t251378, NM(94), SITE(164961), t251379, uint32_t(5)); }); });
(void)({ const Value t251380 = p2_98396; ({ const Value t251381[] = {Value(toStr(n3_98394)), Value(0.0), Value(1.76), Value(0.2), TX(15307)}; invoke(t251380, NM(104), SITE(164962), t251381, uint32_t(5)); }); });
return undefined;
}
// planks3 158483
Value w18597(const Call& c) { Globals& G = *now_; (void)c;     Value p_98428 = c[0]; Value a2_98429 = c[1]; Value w_98430 = c[2]; Value h4_98431 = c[3]; Value c2_98432 = c[4]; Value t251481 = c[5]; if (t251481.undef()) t251481 = Value(0.24); Value n3_98433 = t251481; Value t251482 = c[6]; if (t251482.undef()) t251482 = Value(0.0); Value b_98434 = t251482; 
{ Value q2_98435 = a2_98429;
for (; ({ Value t251484 = q2_98435; less(t251484, Value((num(add(a2_98429, w_98430)) - 0.01)), 0); }); (void)(q2_98435 = add(q2_98435, n3_98433))) {
{
(void)({ const Value t251485 = p_98428; ({ const Value t251486[] = {q2_98435, b_98434, Value(Jmin(num(n3_98433), ({ Value t251487 = add(a2_98429, w_98430); (num(t251487) - num(q2_98435)); }))), h4_98431, c2_98432, Value(0.0)}; invoke(t251485, NM(108), SITE(165001), t251486, uint32_t(6)); }); });
if (less(({ const Value t251488[] = {Value(double(i32((num(q2_98435) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_29, undefined, t251488, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t251489 = p_98428; ({ const Value t251490[] = {q2_98435, b_98434, Value(Jmin(num(n3_98433), ({ Value t251491 = add(a2_98429, w_98430); (num(t251491) - num(q2_98435)); }))), h4_98431, TX(4944), Value(0.0)}; invoke(t251489, NM(108), SITE(165002), t251490, uint32_t(6)); }); });
}
(void)({ const Value t251492 = p_98428; ({ const Value t251493[] = {listed({listed({q2_98435, b_98434}), listed({q2_98435, add(b_98434, h4_98431)})}), TX(3511), Value(0.012)}; invoke(t251492, NM(168), SITE(165003), t251493, uint32_t(3)); }); });
}
} }
(void)({ const Value t251494 = p_98428; ({ const Value t251495[] = {a2_98429, b_98434, w_98430, h4_98431, Value(0.0), G.INK21_5095}; invoke(t251494, NM(108), SITE(165004), t251495, uint32_t(6)); }); });
return undefined;
}
// function 158853
Value w18654(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98597 = c[0]; 
return ({ const Value t251922 = p3_98597; ({ const Value t251923[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(15824), G.INK21_5095, Value(0.004), Value(0.008)}; invoke(t251922, NM(108), SITE(165181), t251923, uint32_t(8)); }); });
}
// back 158884
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value p_98613 = c[0]; Value w_98614 = c[1]; Value h4_98615 = c[2]; 
return ({ const Value t251941[] = {p_98613, w_98614, Value(0.6), Value(2.1)}; call(G.counter_5121, undefined, t251941, uint32_t(4)); });
}
// function 159642
Value w18786(const Call& c) { (void)c;     const Value t252951 = listOf(c[0]); Value t_98933 = element(t252951, 0.0); Value n3_98934 = element(t252951, 1.0); Value v_98935 = element(t252951, 2.0); Value s2_98936 = element(t252951, 3.0); Value b_98937 = element(t252951, 4.0); Value till2_98938 = element(t252951, 5.0); 
return listed({t_98933, n3_98934, Value((num(v_98935) - 3.0)), s2_98936, b_98937, till2_98938});
}
// function 159678
Value w18794(const Call& c) { (void)c;   const Value E2_98942 = c.fn->held_()[0]; const Value W8_98943 = c.fn->held_()[1]; const double h4_98949 = num(c.fn->held_()[2]);  Value p2_98960 = c[0]; 
return ({ const Value t252995 = E2_98942; ({ const Value t252996[] = {p2_98960, W8_98943, Value(h4_98949)}; invoke(t252995, NM(513), SITE(165656), t252996, uint32_t(3)); }); });
}
// function 159718
Value w18810(const Call& c) { Globals& G = *now_; (void)c;     Value __98994 = c[0]; Value n3_98995 = c[1]; 
return glue({TX(13877), ({ const Value t253061 = Value(({ double t253060 = num(n3_98995); (t253060 / num(element(get(get(G.U_107, NM(529), SITE(165717)), NM(2222), SITE(165718)), 0.0))); })); ({ const Value t253062[] = {Value(2.0)}; invoke(t253061, NM(157), SITE(165719), t253062, uint32_t(1)); }); }), TX(15982)});
}
// function 160000
Value w18848(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_99049 = c[0]; 
return Value(({ Value t253453 = get(x_99049, NM(1), SITE(166113)); equal(t253453, get(self, NM(81), SITE(166114))); }));
}
// function 160320
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     const Value t254241 = listOf(c[0]); Value a2_99306 = element(t254241, 0.0); Value b_99307 = element(t254241, 1.0); 
return glue({TX(16193), (equal(a2_99306, TX(14406)) ? TX(623) : TX(26)), TX(16194), ({ const Value t254242[] = {a2_99306}; call(G.h3_5140, undefined, t254242, uint32_t(1)); }), TX(16195), ({ const Value t254243[] = {b_99307}; call(G.h3_5140, undefined, t254243, uint32_t(1)); }), TX(4438)});
}
// function 160967
Value w19028(const Call& c) { (void)c;      
return f5669(true);
}
// feet2 161731
Value w19191(const Call& c) { Globals& G = *now_; (void)c;     Value t255579 = c[0]; if (t255579.undef()) t255579 = ({ const Value t255580 = G.store4_4106; ({ const Value t255581[] = {TX(84), Value(object())}; invoke(t255580, NM(159), SITE(168264), t255581, uint32_t(2)); }); }); Value c2_99579 = t255579; 
return ({ const Value t255582 = get(c2_99579, NM(2280), SITE(168265)); truthy(t255582) ? t255582 : Value((equal(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// function 162054
Value w19243(const Call& c) { (void)c;      
return f5690(TX(4159), undefined);
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f15, "roadshape.js:79 lightAt"},
{(const void*)w45, "townfolk.js:72 function"},
{(const void*)f149, "waterface.js:36 path4"},
{(const void*)f203, "alpsview.js:26 church"},
{(const void*)f280, "road.js:86 plain11"},
{(const void*)f372, "road.js:172 classOf2"},
{(const void*)f381, "road.js:184 lanes2"}, {(const void*)w381, "road.js:184 lanes2"},
{(const void*)f457, "roadcars.js:165 officer"},
{(const void*)w462, "roaddrivers.js:69 function"},
{(const void*)w589, "figure.js:199 bar"},
{(const void*)w647, "fauna.js:222 eyeAt"},
{(const void*)f738, "stationroom.js:83 put5"},
{(const void*)w819, "restplace.js:41 function"},
{(const void*)w999, "stationlocal.js:137 function"},
{(const void*)g1086, "stationwild.js:27 function"}, {(const void*)w1086, "stationwild.js:27 function"},
{(const void*)g1185, "stationwild.js:64 function"}, {(const void*)w1185, "stationwild.js:64 function"},
{(const void*)w1189, "stationwild.js:64 function"},
{(const void*)g1288, "stationmoonrest.js:23 function"}, {(const void*)w1288, "stationmoonrest.js:23 function"},
{(const void*)g1365, "stationmoon.js:20 function"}, {(const void*)w1365, "stationmoon.js:20 function"},
{(const void*)w1393, "stationmoon.js:31 function"},
{(const void*)f1421, "stationway.js:27 round2"},
{(const void*)w1545, "carart.js:1233 function"},
{(const void*)f1684, "clouds.js:212 h4"},
{(const void*)w1725, "shopwrecks.js:31 function"},
{(const void*)f1727, "shopwrecks.js:34 starSide"}, {(const void*)w1727, "shopwrecks.js:34 starSide"},
{(const void*)w1785, "groundwork.js:26 function"},
{(const void*)f1801, "roadpaint.js:30 trace3"},
{(const void*)f2055, "roadview.js:510 along3"}, {(const void*)w2055, "roadview.js:510 along3"},
{(const void*)w2084, "roadview.js:585 function"},
{(const void*)w2102, "roadview.js:611 function"},
{(const void*)f2145, "roadview.js:703 paved3"},
{(const void*)f2297, "alpsland.js:41 sun"},
{(const void*)f2348, "nevadaview.js:124 at14"},
{(const void*)f2409, "nevadaland.js:86 Yb"},
{(const void*)f2447, "nevadaland.js:165 r"},
{(const void*)f2548, "africaview.js:87 door4"},
{(const void*)f2590, "stalls.js:41 basket2"},
{(const void*)w2610, "africamarket.js:69 function"},
{(const void*)f2650, "asiaview.js:133 wall"},
{(const void*)f2729, "asiaplaces.js:104 r"}, {(const void*)w2729, "asiaplaces.js:104 r"},
{(const void*)f2885, "floridaplaces.js:112 callehouse"}, {(const void*)w2885, "floridaplaces.js:112 callehouse"},
{(const void*)f2933, "moonstamp.js:36 stamp"},
{(const void*)w2953, "mooncity.js:28 function"},
{(const void*)f3034, "mooncity.js:118 robots"},
{(const void*)w3039, "mooncity.js:128 function"},
{(const void*)w3040, "mooncity.js:128 function"},
{(const void*)f3075, "mooncity.js:177 r"},
{(const void*)w3136, "mooncity.js:247 PY"},
{(const void*)f3200, "moonlockview.js:105 edgeOf2"},
{(const void*)f3403, "japantokyo.js:175 strip4"},
{(const void*)f3481, "japansights.js:42 plaza"}, {(const void*)w3481, "japansights.js:42 plaza"},
{(const void*)f3572, "stamps.js:55 bounds"},
{(const void*)w3592, "coarse.js:42 function"},
{(const void*)w3641, "portal.js:37 function"},
{(const void*)w3802, "form3.js:122 roof4"},
{(const void*)w3854, "form3.js:115 function"},
{(const void*)f3859, "form3.js:117 yy"},
{(const void*)w3860, "form3.js:117 function"},
{(const void*)f3894, "houses.js:11 mould"},
{(const void*)f3923, "houses.js:37 island"},
{(const void*)w3924, "houses.js:38 function"},
{(const void*)w3946, "loose.js:34 function"},
{(const void*)f4031, "tokyo.js:35 near13"}, {(const void*)w4031, "tokyo.js:35 near13"},
{(const void*)f4077, "wetland.js:23 r"},
{(const void*)w4119, "skin.js:30 function"},
{(const void*)w4156, "solid.js:22 function"},
{(const void*)f4363, "traffic.js:677 roofglass"},
{(const void*)f4396, "moonview.js:30 h4"},
{(const void*)f4444, "scene.js:236 cog"},
{(const void*)w4488, "rival.js:13 function"},
{(const void*)w4508, "stage.js:14 function"},
{(const void*)w4516, "ground.js:28 longer"},
{(const void*)w4637, "builder.js:98 function"},
{(const void*)w4646, "builder.js:136 stepOf"},
{(const void*)w4738, "career.js:485 function"},
{(const void*)w4745, "career.js:609 act2"},
{(const void*)f4799, "career.js:752 memory"},
{(const void*)w4941, "shoprudy.js:40 function"},
{(const void*)w5047, "shopollie.js:70 function"},
{(const void*)w5109, "shopdrive.js:35 function"},
{(const void*)w5114, "shopdrive.js:37 function"},
{(const void*)w5116, "shopdrive.js:39 function"},
{(const void*)w5227, "shopshed.js:121 at"},
{(const void*)w5229, "shopshed.js:123 function"},
{(const void*)w5231, "shopshed.js:123 function"},
{(const void*)w5369, "shopshed.js:280 function"},
{(const void*)f5642, "main.js:19 byPlace"},
{(const void*)w5768, "report.js:41 function"},
{(const void*)w5822, "motion.js:20 speedSet"},
{(const void*)w5829, "motion.js:40 reset"},
{(const void*)w5890, "draw.js:83 at"},
{(const void*)f5935, "draw.js:168 pos"},
{(const void*)w5996, "dials2.js:35 back"},
{(const void*)w6004, "dials2.js:56 function"},
{(const void*)w6040, "dials2.js:164 live"},
{(const void*)w6157, "swaps.js:8 bodyOf"},
{(const void*)w6257, "dials.js:235 X"},
{(const void*)w6286, "dials.js:294 back"},
{(const void*)w6306, "dials.js:334 Y"},
{(const void*)f6555, "germanyview.js:91 hi"},
{(const void*)w6825, "germanysights.js:114 manor"},
{(const void*)w6873, "germanyland.js:28 function"},
{(const void*)w6897, "germanyland.js:59 function"},
{(const void*)w6970, "germanylittles.js:18 kiosk"},
{(const void*)w6990, "germanylittles.js:59 signpost"},
{(const void*)w7000, "germanylittles.js:76 snackstand"},
{(const void*)w7018, "germanylittles.js:103 function"},
{(const void*)w7033, "europe.js:15 terrace"},
{(const void*)f7172, "roadfast.js:76 far6"},
{(const void*)w7212, "roadclose.js:76 do"},
{(const void*)w7344, "traffic.js:131 function"},
{(const void*)w7401, "figure.js:50 pee"},
{(const void*)w7426, "figure.js:75 cuffing"},
{(const void*)w7502, "fauna.js:110 STRIDE"},
{(const void*)w7559, "roadside.js:31 wet"},
{(const void*)f7614, "roadyard.js:64 at14"},
{(const void*)w7626, "stationroom.js:5 clamp4"},
{(const void*)w7629, "stationroom.js:20 constructor"},
{(const void*)w7642, "stationroom.js:26 function"},
{(const void*)w7668, "roadstop.js:60 lampOn"},
{(const void*)f7696, "roadstop.js:128 room7"},
{(const void*)w7735, "restplace.js:57 reach2"},
{(const void*)g7755, "stationlocal.js:25 function"}, {(const void*)w7755, "stationlocal.js:25 function"},
{(const void*)w7798, "stationplays.js:14 bark"},
{(const void*)w7950, "stationlife.js:105 inCar"},
{(const void*)w8149, "roadsky.js:69 glider"},
{(const void*)w8181, "roadherd.js:40 soon2"},
{(const void*)w8242, "paint.js:94 worn"},
{(const void*)w8281, "carart.js:1311 function"},
{(const void*)w8402, "roadage.js:59 function"},
{(const void*)w8511, "cloudpaint.js:142 hook"},
{(const void*)w8575, "weather.js:33 film"},
{(const void*)w8613, "wild.js:17 when"},
{(const void*)w8618, "wild.js:24 awning"},
{(const void*)w8704, "weatherview.js:52 veilOver"},
{(const void*)w8745, "weatherview.js:143 sky_"},
{(const void*)w8968, "light.js:32 sunFor"},
{(const void*)w8977, "light.js:142 S5"},
{(const void*)w9016, "roadview.js:57 function"},
{(const void*)w9042, "roadview.js:112 joshua"},
{(const void*)w9109, "alpssights.js:59 function"},
{(const void*)w9147, "alpsvillage.js:12 terrace2"},
{(const void*)w9236, "alpsland.js:81 function"},
{(const void*)w9243, "alpsregions.js:5 autumn"},
{(const void*)w9263, "alpsregions.js:44 function"},
{(const void*)w9287, "alpslittles.js:36 wineyard"},
{(const void*)w9310, "alpslittles.js:70 bikers"},
{(const void*)w9343, "alps.js:80 shop"},
{(const void*)w9461, "nevadaview.js:266 pronghorn"},
{(const void*)w9474, "nevadaview.js:276 dogs"},
{(const void*)w9569, "nevadaland.js:139 function"},
{(const void*)w9589, "nevadaregions.js:6 dry"},
{(const void*)w9795, "nevadalittles.js:19 lying2"},
{(const void*)w9847, "nevadalittles.js:89 parade"},
{(const void*)f9888, "nevadalittles.js:134 R3"},
{(const void*)w9946, "nevadacity.js:13 down"},
{(const void*)w10075, "africaplants.js:32 karoobush"},
{(const void*)w10116, "africalittles.js:36 r"},
{(const void*)f10124, "africalittles.js:39 r"},
{(const void*)w10223, "africaview.js:29 function"},
{(const void*)f10299, "stalls.js:9 X"},
{(const void*)w10355, "africamarket.js:27 kiosk"},
{(const void*)w10379, "africamarket.js:44 mats"},
{(const void*)w10541, "asiaview.js:352 tiger"},
{(const void*)w10601, "asiaplaces.js:168 coveredbridge"},
{(const void*)w10604, "asiaplaces.js:168 function"},
{(const void*)f10703, "africaplaces.js:90 band5"},
{(const void*)w10715, "africaplaces.js:130 painttowers"},
{(const void*)w10723, "africaplaces.js:134 function"},
{(const void*)w10888, "asiabazaar.js:21 grill"},
{(const void*)w10935, "asiabazaar.js:72 function"},
{(const void*)w11057, "floridaview.js:164 cinema"},
{(const void*)w11065, "floridaview.js:173 function"},
{(const void*)w11073, "floridaview.js:182 function"},
{(const void*)w11123, "floridaview.js:241 whale"},
{(const void*)w11155, "floridaview.js:276 fruitstand"},
{(const void*)w11238, "floridaplaces.js:163 cigarworks"},
{(const void*)w11260, "floridaplaces.js:190 trainingtrack"},
{(const void*)w11296, "floridaplaces.js:222 canetrain"},
{(const void*)w11330, "floridaplaces.js:251 afloat3"},
{(const void*)w11371, "floridacity.js:8 inTown"},
{(const void*)w11432, "florida.js:65 function"},
{(const void*)w11441, "florida.js:80 species"},
{(const void*)f11504, "moonplace.js:42 out8"},
{(const void*)w11517, "moonstamp.js:17 line"},
{(const void*)f11528, "moonstamp.js:50 r"},
{(const void*)f11534, "moonstamp.js:56 r"},
{(const void*)w11824, "moonstation.js:34 rock"},
{(const void*)w11836, "moonstation.js:70 room"},
{(const void*)w11896, "dreamview.js:124 rocketgarden"},
{(const void*)w11973, "japankit.js:47 function"},
{(const void*)f11993, "japankit.js:85 sw"},
{(const void*)w11999, "japankit.js:96 twigs"},
{(const void*)w12077, "japantokyo.js:221 function"},
{(const void*)w12433, "stamps.js:28 go4"},
{(const void*)w12437, "stamps.js:32 pick"},
{(const void*)f12506, "rails.js:74 sh3"},
{(const void*)w12623, "backs.js:11 alps"},
{(const void*)w12636, "close.js:17 function"},
{(const void*)f12783, "moon.js:118 add10"},
{(const void*)w12796, "moon.js:127 function"},
{(const void*)w12822, "moon.js:143 function"},
{(const void*)w12841, "moon.js:146 function"},
{(const void*)w12844, "moon.js:146 function"},
{(const void*)f12915, "moon.js:212 quad2"},
{(const void*)w13173, "scene.js:114 yard"},
{(const void*)w13321, "sky.js:7 soft7"},
{(const void*)w13411, "traffic.js:24 drv"},
{(const void*)w13415, "traffic.js:41 wipe2"},
{(const void*)w13534, "traffic.js:283 face"},
{(const void*)w13583, "traffic.js:363 nose"},
{(const void*)w13628, "traffic.js:460 nose"},
{(const void*)w13720, "traffic.js:612 back"},
{(const void*)w13752, "traffic.js:654 nose"},
{(const void*)w13769, "traffic.js:669 lid"},
{(const void*)w13779, "traffic.js:675 function"},
{(const void*)w13788, "eight.js:13 function"},
{(const void*)w13807, "eight.js:168 rear"},
{(const void*)w13855, "v12.js:69 dash"},
{(const void*)f13864, "young.js:7 at14"},
{(const void*)f13865, "young.js:7 D9"},
{(const void*)w13935, "young.js:475 bonnet"},
{(const void*)w13956, "young.js:644 draw"},
{(const void*)w14002, "street.js:207 draw"},
{(const void*)f14015, "street.js:318 p"},
{(const void*)w14019, "street.js:356 bonnet"},
{(const void*)w14078, "icons.js:239 draw"},
{(const void*)w14345, "out.js:26 box"},
{(const void*)w14457, "herd.js:29 throws"},
{(const void*)f14605, "view.js:48 O2"}, {(const void*)w14605, "view.js:48 O2"},
{(const void*)f14651, "view.js:118 of2"},
{(const void*)f14748, "clocks.js:260 w"},
{(const void*)w14784, "room.js:27 high"},
{(const void*)w14865, "eight.js:85 function"},
{(const void*)w14952, "glass.js:18 function"},
{(const void*)w15040, "scene.js:250 act"},
{(const void*)w15174, "crash.js:44 step"},
{(const void*)w15183, "crash.js:86 marks"},
{(const void*)w15275, "strip.js:89 tree"},
{(const void*)w15321, "garage.js:16 chip2"},
{(const void*)w15527, "surroundlife.js:48 function"},
{(const void*)w15543, "surroundlife.js:65 function"},
{(const void*)w15556, "surroundlife.js:78 function"},
{(const void*)w15769, "surround.js:92 function"},
{(const void*)w15786, "surround.js:109 function"},
{(const void*)w15789, "surround.js:113 function"},
{(const void*)w15824, "surround.js:150 function"},
{(const void*)w15965, "station.js:85 any"},
{(const void*)w16023, "station.js:188 function"},
{(const void*)w16059, "radio.js:31 turn"},
{(const void*)w16065, "radio.js:35 function"},
{(const void*)w16177, "stage.js:113 screen"},
{(const void*)w16222, "venue.js:25 ground"},
{(const void*)w16231, "venue.js:35 lanes"},
{(const void*)w16296, "roaddock.js:11 clamp23"},
{(const void*)w16335, "tour.js:26 function"},
{(const void*)w16343, "tour.js:40 slope"},
{(const void*)f16384, "tour.js:119 d"}, {(const void*)w16384, "tour.js:119 d"},
{(const void*)f16390, "tour.js:152 side7"},
{(const void*)w16392, "tour.js:156 paint"},
{(const void*)w16514, "career.js:78 The"},
{(const void*)w16519, "career.js:108 grown"},
{(const void*)w16638, "career.js:451 ok"},
{(const void*)w16726, "career.js:520 haggle"},
{(const void*)w16783, "career.js:580 function"},
{(const void*)w16807, "career.js:601 tyrePrice"},
{(const void*)w16838, "career.js:732 clampDial"},
{(const void*)w16947, "career.js:945 function"},
{(const void*)w16983, "career.js:968 function"},
{(const void*)w17201, "shopollie.js:1 answer"},
{(const void*)w17361, "shopollie.js:183 function"},
{(const void*)w17387, "shopollie.js:192 function"},
{(const void*)w17402, "shophome.js:1 fits"},
{(const void*)w17563, "shophome.js:130 function"},
{(const void*)w17626, "shopshed.js:49 function"},
{(const void*)w17678, "shopshed.js:101 function"},
{(const void*)w17683, "shopshed.js:101 function"},
{(const void*)w17706, "shopshed.js:115 play"},
{(const void*)w17725, "shopshed.js:178 backseat"},
{(const void*)w17743, "shoppaint.js:22 function"},
{(const void*)w17821, "shoplife.js:30 function"},
{(const void*)w18011, "shop.js:48 function"},
{(const void*)w18017, "shop.js:55 frame"},
{(const void*)w18082, "shop.js:112 function"},
{(const void*)w18094, "shopview.js:18 load"},
{(const void*)w18155, "shopdeal.js:48 back"},
{(const void*)w18172, "shopdeal.js:60 function"},
{(const void*)w18182, "shopdeal.js:104 function"},
{(const void*)w18222, "shopfilm.js:26 go"},
{(const void*)w18252, "firstplaces.js:11 px2"},
{(const void*)w18414, "firstevening.js:146 function"},
{(const void*)w18511, "tin.js:98 function"},
{(const void*)w18590, "weekcard.js:37 function"},
{(const void*)w18597, "weekcard.js:50 planks3"},
{(const void*)w18654, "weekcard.js:105 function"},
{(const void*)w18660, "weekcard.js:108 back"},
{(const void*)w18786, "weekcard.js:193 function"},
{(const void*)w18794, "weekcard.js:203 function"},
{(const void*)w18810, "careerview.js:13 function"},
{(const void*)w18848, "careerview.js:110 function"},
{(const void*)w18962, "careerview.js:238 function"},
{(const void*)w19028, "main.js:166 function"},
{(const void*)w19191, "main.js:339 feet2"},
{(const void*)w19243, "main.js:386 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
