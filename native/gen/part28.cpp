#include "game.hpp"
// of2 7378
Value f36(Value l_6423, double e_6424, Value n3_6411, Value land_6410) { 
return element(l_6423, double(i32(({ Value t340 = f35(e_6424, n3_6411, land_6410); (num(t340) * num(lengthOf(l_6423, SITE(266)))); })) | i32(0.0)));
}
// u 7750
double f56(Value x_6560, double a3_6561, double b_6562) { 
double t_6563 = Jmax(0.0, Jmin(1.0, ((num(x_6560) - a3_6561) / (b_6562 - a3_6561))));
return ((t_6563 * t_6563) * (3.0 - (2.0 * t_6563)));
}
// out7 7802
double f62(double u_6612, double foot7_6601, double soft9_6600, double ray_6606) { 
return (foot7_6601 + ((soft9_6600 * ray_6606) * u_6612));
}
// turn4 7842
double f68(Value o_6644, Value a2_6645, Value b_6646) { 
return ({ double t611 = ({ double t607 = ({ Value t605 = element(a2_6645, 0.0); (num(t605) - num(element(o_6644, 0.0))); }); (t607 * ({ Value t606 = element(b_6646, 1.0); (num(t606) - num(element(o_6644, 1.0))); })); }); (t611 - ({ double t610 = ({ Value t608 = element(a2_6645, 1.0); (num(t608) - num(element(o_6644, 1.0))); }); (t610 * ({ Value t609 = element(b_6646, 0.0); (num(t609) - num(element(o_6644, 0.0))); })); })); });
}
// P14 8024
Value f82(double a2_6763, double b_6764, Value x_6751, double ax2_6756, double w_6755, Box* nx_6758, double z_6754, Value y_6752, double ay2_6757, Box* ny_6759) { 
return listed({({ Value t807 = add(x_6751, Value(((ax2_6756 * a2_6763) * w_6755))); add(t807, Value(((num(nx_6758->v) * b_6764) * z_6754))); }), ({ Value t808 = add(y_6752, Value(((ay2_6757 * a2_6763) * w_6755))); add(t808, Value(((num(ny_6759->v) * b_6764) * z_6754))); })});
}
// function 8836
Value w131(const Call& c) { (void)c;     Value v_7207 = c[0]; 
return Value(double(i32(num(v_7207)) | i32(0.0)));
}
// function 9240
Value w147(const Call& c) { (void)c;   const Value c2_7350 = c.fn->held_()[0];  Value p_7409 = c[0]; Value i_7410 = c[1]; 
return ({ const Value t1935 = c2_7350; const Value t1936 = element(t1935, (truthy(i_7410) ? TX(87) : TX(88))); ({ const Value t1937[] = {element(p_7409, 2.0), element(p_7409, 3.0)}; call(t1936, t1935, t1937, uint32_t(2)); }); });
}
// ride 11733
Value f205(Value K_7878, Value i_7879, Value T4_7880, double chair2_7881) { Globals& G = *now_; 
const Value t2904 = K_7878; needObject(t2904); Value c2_7882 = get(t2904, NM(99), SITE(1859)); Value css11_7883 = get(t2904, NM(188), SITE(1860)); Value L2_7884 = get(t2904, NM(190), SITE(1861)); const Value t2905 = T4_7880; needObject(t2905); Value m3_7885 = get(t2905, NM(191), SITE(1862)); Value X_7886 = get(t2905, NM(76), SITE(1863)); Value y_7887 = get(t2905, NM(33), SITE(1864)); Value r_7888 = get(t2905, NM(97), SITE(1865)); double d_7889 = (less(({ const Value t2906[] = {Value(1.0)}; call(r_7888, undefined, t2906, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_7890 = 5.0; double W6_7891 = 430.0; double H5_7892 = (95.0 + (55.0 * num(({ const Value t2907[] = {Value(2.0)}; call(r_7888, undefined, t2907, uint32_t(1)); })))); bool stop2_7894 = less(get(L2_7884, NM(321), SITE(1866)), Value((-4.0)), 0); Value ti_7895 = ({ const Value t2908 = K_7878; ({ const Value t2909[] = {TX(107), Value((stop2_7894 ? 0.0 : 1.0))}; invoke(t2908, NM(335), SITE(1867), t2909, uint32_t(2)); }); });
Value base9_7898 = ({ const Value t2910 = K_7878; ({ const Value t2911[] = {Value((num(({ const Value t2912 = get(K_7878, NM(62), SITE(1868)); ({ const Value t2913[] = {get(i_7879, NM(81), SITE(1869)), get(i_7879, NM(74), SITE(1870))}; invoke(t2912, NM(6), SITE(1871), t2913, uint32_t(2)); }); })) - 14.0)), get(i_7879, NM(74), SITE(1872))}; invoke(t2910, NM(261), SITE(1873), t2911, uint32_t(2)); }); });
(void)({ const Value t2914 = c2_7882; invoke(t2914, NM(132), SITE(1874), nullptr, uint32_t(0)); });
(void)f208((-0.02), 2.5, Value(function(w209, "", 0, {}, 2)), c2_7882, X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892, i_7879);
(void)({ const Value t2915 = c2_7882; ({ const Value t2916[] = {add(X_7886, Value((((d_7889 * W6_7891) * 2.5) * num(m3_7885)))), base9_7898}; invoke(t2915, NM(138), SITE(1875), t2916, uint32_t(2)); }); });
(void)({ const Value t2917 = c2_7882; ({ const Value t2918[] = {Value((num(X_7886) - (((d_7889 * W6_7891) * 0.02) * num(m3_7885)))), base9_7898}; invoke(t2917, NM(138), SITE(1876), t2918, uint32_t(2)); }); });
(void)({ const Value t2919 = c2_7882; invoke(t2919, NM(137), SITE(1877), nullptr, uint32_t(0)); });
(void)({ const Value t2923 = ({ const Value t2920[] = {({ const Value t2921 = K_7878; ({ const Value t2922[] = {get(K_7878, NM(336), SITE(1878)), get(L2_7884, NM(238), SITE(1879)), get(T4_7880, NM(337), SITE(1880))}; invoke(t2921, NM(189), SITE(1881), t2922, uint32_t(3)); }); })}; call(css11_7883, undefined, t2920, uint32_t(1)); }); set(c2_7882, NM(49), t2923, SITE(1882)); t2923; });
(void)({ const Value t2924 = c2_7882; invoke(t2924, NM(134), SITE(1883), nullptr, uint32_t(0)); });
(void)({ const Value t2925 = get(T4_7880, NM(195), SITE(1884)); set(c2_7882, NM(131), t2925, SITE(1885)); t2925; });
(void)({ const double t2926 = 0.7; set(c2_7882, NM(135), Value(t2926), SITE(1886)); t2926; });
(void)({ const Value t2927 = c2_7882; invoke(t2927, NM(136), SITE(1887), nullptr, uint32_t(0)); });
Value wood4_7899 = ({ const Value t2928 = T4_7880; ({ const Value t2929[] = {(less(get(K_7878, NM(300), SITE(1888)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(48.0), Value(74.0), Value(54.0)}))}; invoke(t2928, NM(197), SITE(1889), t2929, uint32_t(1)); }); });
(void)({ const Value t2930 = wood4_7899; set(c2_7882, NM(49), t2930, SITE(1890)); t2930; });
(void)({ const Value t2931 = c2_7882; invoke(t2931, NM(132), SITE(1891), nullptr, uint32_t(0)); });
{ double e_7910 = 0.0;
for (; (e_7910 < 70.0); (e_7910 = (e_7910 + 1.0))) {
{
double u_7911 = (0.1 + (2.1 * num(({ const Value t2933[] = {Value(31.0), Value(e_7910)}; call(r_7888, undefined, t2933, uint32_t(2)); })))); double v_7912 = ((u_7911 < 1.04) ? (0.1 + (0.56 * num(({ const Value t2934[] = {Value(32.0), Value(e_7910)}; call(r_7888, undefined, t2934, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t2935[] = {Value(32.0), Value(e_7910)}; call(r_7888, undefined, t2935, uint32_t(2)); }))))); double hh_7913 = (11.0 + (8.0 * num(({ const Value t2936[] = {Value(33.0), Value(e_7910)}; call(r_7888, undefined, t2936, uint32_t(2)); })))); Value x_7914 = add(X_7886, Value((((d_7889 * W6_7891) * u_7911) * num(m3_7885)))); double yy_7915 = (num(y_7887) - ((f207(u_7911, H5_7892, i_7879) * v_7912) * num(m3_7885)));
if ((((f207(u_7911, H5_7892, i_7879) * (1.0 - v_7912)) < 14.0) && (u_7911 < 1.05))) {
continue;
}
(void)({ const Value t2937 = c2_7882; ({ const Value t2938[] = {Value((num(x_7914) - ((hh_7913 * 0.2) * num(m3_7885)))), Value(yy_7915)}; invoke(t2937, NM(139), SITE(1892), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_7882; ({ const Value t2940[] = {x_7914, Value((yy_7915 - (hh_7913 * num(m3_7885))))}; invoke(t2939, NM(138), SITE(1893), t2940, uint32_t(2)); }); });
(void)({ const Value t2941 = c2_7882; ({ const Value t2942[] = {add(x_7914, Value(((hh_7913 * 0.2) * num(m3_7885)))), Value(yy_7915)}; invoke(t2941, NM(138), SITE(1894), t2942, uint32_t(2)); }); });
}
} }
(void)({ const Value t2943 = c2_7882; invoke(t2943, NM(134), SITE(1895), nullptr, uint32_t(0)); });
(void)({ const Value t2944 = get(T4_7880, NM(195), SITE(1896)); set(c2_7882, NM(131), t2944, SITE(1897)); t2944; });
(void)({ const double t2945 = 0.7; set(c2_7882, NM(135), Value(t2945), SITE(1898)); t2945; });
(void)({ const Value t2946 = c2_7882; invoke(t2946, NM(132), SITE(1899), nullptr, uint32_t(0)); });
{ double e_7916 = 0.0;
for (; (e_7916 < n3_7890); (e_7916 = (e_7916 + 1.0))) {
{
Value a2_7917 = f206((e_7916 / n3_7890), X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892); Value b_7918 = f206(((e_7916 + 1.0) / n3_7890), X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892);
for (Walk t2948(listed({Value(0.0), Value((2.2 * num(m3_7885)))})); t2948.next();) { Value o_7919 = t2948.now();
{
(void)({ const Value t2949 = c2_7882; ({ const Value t2950[] = {element(a2_7917, 0.0), add(element(a2_7917, 1.0), o_7919)}; invoke(t2949, NM(139), SITE(1900), t2950, uint32_t(2)); }); });
(void)({ const Value t2951 = c2_7882; ({ const Value t2952[] = {Value((num(({ Value t2953 = element(a2_7917, 0.0); add(t2953, element(b_7918, 0.0)); })) / 2.0)), add(Value(({ double t2955 = (num(({ Value t2954 = element(a2_7917, 1.0); add(t2954, element(b_7918, 1.0)); })) / 2.0); (t2955 + (5.0 * num(m3_7885))); })), o_7919), element(b_7918, 0.0), add(element(b_7918, 1.0), o_7919)}; invoke(t2951, NM(322), SITE(1901), t2952, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t2956 = c2_7882; invoke(t2956, NM(136), SITE(1902), nullptr, uint32_t(0)); });
(void)({ const double t2957 = Jmax(1.0, (0.8 * num(m3_7885))); set(c2_7882, NM(135), Value(t2957), SITE(1903)); t2957; });
(void)({ const Value t2958 = c2_7882; invoke(t2958, NM(132), SITE(1904), nullptr, uint32_t(0)); });
{ double e_7920 = 1.0;
for (; (e_7920 <= n3_7890); (e_7920 = (e_7920 + 1.0))) {
{
Value a2_7921 = f206((e_7920 / n3_7890), X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892);
(void)({ const Value t2960 = c2_7882; ({ const Value t2961[] = {element(a2_7921, 0.0), ({ Value t2962 = element(a2_7921, 1.0); add(t2962, Value((12.5 * num(m3_7885)))); })}; invoke(t2960, NM(139), SITE(1905), t2961, uint32_t(2)); }); });
(void)({ const Value t2963 = c2_7882; ({ const Value t2964[] = {element(a2_7921, 0.0), Value((num(element(a2_7921, 1.0)) - num(m3_7885)))}; invoke(t2963, NM(138), SITE(1906), t2964, uint32_t(2)); }); });
(void)({ const Value t2965 = c2_7882; ({ const Value t2966[] = {Value(({ Value t2967 = element(a2_7921, 0.0); (num(t2967) - (2.2 * num(m3_7885))); })), Value(({ Value t2968 = element(a2_7921, 1.0); (num(t2968) - (0.6 * num(m3_7885))); }))}; invoke(t2965, NM(139), SITE(1907), t2966, uint32_t(2)); }); });
(void)({ const Value t2969 = c2_7882; ({ const Value t2970[] = {({ Value t2971 = element(a2_7921, 0.0); add(t2971, Value((2.2 * num(m3_7885)))); }), Value(({ Value t2972 = element(a2_7921, 1.0); (num(t2972) - (0.6 * num(m3_7885))); }))}; invoke(t2969, NM(138), SITE(1908), t2970, uint32_t(2)); }); });
}
} }
(void)({ const Value t2973 = c2_7882; invoke(t2973, NM(136), SITE(1909), nullptr, uint32_t(0)); });
Value col_7900 = ({ const Value t2974 = T4_7880; ({ const Value t2975[] = {({ Value t2978 = ({ const Value t2976 = listed({TX(108), TX(109), TX(110), TX(111)}); ({ const Value t2977[] = {G.hex_415}; invoke(t2976, NM(41), SITE(1910), t2977, uint32_t(1)); }); }); element(t2978, Jmod(num(get(i_7879, NM(72), SITE(1911))), 4.0)); })}; invoke(t2974, NM(197), SITE(1912), t2975, uint32_t(1)); }); }); double N8_7901 = 11.0;
{ double j_7922 = 0.0;
for (; (j_7922 < (N8_7901 * 2.0)); (j_7922 = (j_7922 + 1.0))) {
{
bool back4_7923 = (j_7922 >= N8_7901); double t_7924 = Jmod(({ double t2980 = ((num(ti_7895) * 5.0) / W6_7891); (t2980 + (Jmod(j_7922, N8_7901) / N8_7901)); }), 1.0); double q2_7925 = (back4_7923 ? (1.0 - t_7924) : t_7924); double e_7926 = Jmin((n3_7890 - 1.0), double(i32((q2_7925 * n3_7890)) | i32(0.0))); double g_7927 = ((q2_7925 * n3_7890) - e_7926); Value a2_7928 = f206((e_7926 / n3_7890), X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892); Value b_7929 = f206(((e_7926 + 1.0) / n3_7890), X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892); double x_7930 = ({ double t2983 = ({ double t2982 = (Jpow((1.0 - g_7927), 2.0) * num(element(a2_7928, 0.0))); (t2982 + ((((2.0 * g_7927) * (1.0 - g_7927)) * num(({ Value t2981 = element(a2_7928, 0.0); add(t2981, element(b_7929, 0.0)); }))) / 2.0)); }); (t2983 + ((g_7927 * g_7927) * num(element(b_7929, 0.0)))); }); double yy_7931 = ({ double t2988 = ({ double t2987 = ({ double t2986 = (Jpow((1.0 - g_7927), 2.0) * num(element(a2_7928, 1.0))); (t2986 + (((2.0 * g_7927) * (1.0 - g_7927)) * ({ double t2985 = (num(({ Value t2984 = element(a2_7928, 1.0); add(t2984, element(b_7929, 1.0)); })) / 2.0); (t2985 + (5.0 * num(m3_7885))); }))); }); (t2987 + ((g_7927 * g_7927) * num(element(b_7929, 1.0)))); }); (t2988 + (back4_7923 ? (2.2 * num(m3_7885)) : 0.0)); }); double k_7932 = Jmax(num(m3_7885), 0.8);
if (((x_7930 < (num(get(get(K_7878, NM(204), SITE(1913)), NM(0), SITE(1914))) - 5.0)) || less(Value(x_7930), add(get(K_7878, NM(264), SITE(1915)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t2989 = 0.7; set(c2_7882, NM(135), Value(t2989), SITE(1916)); t2989; });
(void)({ const Value t2990 = get(T4_7880, NM(195), SITE(1917)); set(c2_7882, NM(131), t2990, SITE(1918)); t2990; });
(void)({ const Value t2991 = c2_7882; invoke(t2991, NM(132), SITE(1919), nullptr, uint32_t(0)); });
(void)({ const Value t2992 = c2_7882; ({ const Value t2993[] = {Value(x_7930), Value(yy_7931)}; invoke(t2992, NM(139), SITE(1920), t2993, uint32_t(2)); }); });
(void)({ const Value t2994 = c2_7882; ({ const Value t2995[] = {Value(x_7930), Value((yy_7931 + (1.6 * k_7932)))}; invoke(t2994, NM(138), SITE(1921), t2995, uint32_t(2)); }); });
(void)({ const Value t2996 = c2_7882; invoke(t2996, NM(136), SITE(1922), nullptr, uint32_t(0)); });
if (truthy(chair2_7881)) {
{
(void)({ const Value t2997 = c2_7882; invoke(t2997, NM(132), SITE(1923), nullptr, uint32_t(0)); });
(void)({ const Value t2998 = c2_7882; ({ const Value t2999[] = {Value((x_7930 - (1.2 * k_7932))), Value((yy_7931 + (1.6 * k_7932)))}; invoke(t2998, NM(139), SITE(1924), t2999, uint32_t(2)); }); });
(void)({ const Value t3000 = c2_7882; ({ const Value t3001[] = {Value((x_7930 - (1.2 * k_7932))), Value((yy_7931 + (2.9 * k_7932)))}; invoke(t3000, NM(138), SITE(1925), t3001, uint32_t(2)); }); });
(void)({ const Value t3002 = c2_7882; ({ const Value t3003[] = {Value((x_7930 + (1.0 * k_7932))), Value((yy_7931 + (2.9 * k_7932)))}; invoke(t3002, NM(138), SITE(1926), t3003, uint32_t(2)); }); });
(void)({ const Value t3004 = c2_7882; invoke(t3004, NM(136), SITE(1927), nullptr, uint32_t(0)); });
if (((!back4_7923 && less(get(K_7878, NM(300), SITE(1928)), Value(0.3), 1)) || less(({ const Value t3005[] = {Value(5.0), Value(j_7922)}; call(r_7888, undefined, t3005, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3006 = col_7900; set(c2_7882, NM(49), t3006, SITE(1929)); t3006; });
(void)({ const Value t3007 = c2_7882; ({ const Value t3008[] = {Value((x_7930 - (0.8 * k_7932))), Value((yy_7931 + (1.7 * k_7932))), Value((1.3 * k_7932)), Value((1.2 * k_7932))}; invoke(t3007, NM(235), SITE(1930), t3008, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3009 = col_7900; set(c2_7882, NM(49), t3009, SITE(1931)); t3009; });
(void)({ const Value t3010 = c2_7882; invoke(t3010, NM(132), SITE(1932), nullptr, uint32_t(0)); });
(void)({ const Value t3011 = c2_7882; ({ const Value t3012[] = {Value((x_7930 - (1.1 * k_7932))), Value((yy_7931 + (1.6 * k_7932))), Value((2.2 * k_7932)), Value((2.1 * k_7932))}; invoke(t3011, NM(227), SITE(1933), t3012, uint32_t(4)); }); });
(void)({ const Value t3013 = c2_7882; invoke(t3013, NM(134), SITE(1934), nullptr, uint32_t(0)); });
(void)({ const Value t3014 = c2_7882; invoke(t3014, NM(136), SITE(1935), nullptr, uint32_t(0)); });
(void)({ const Value t3019 = ({ const Value t3015[] = {({ const Value t3016[] = {K_7878, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3017 = L2_7884; ({ const Value t3018[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3017, NM(171), SITE(1936), t3018, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t3016, uint32_t(3)); })}; call(css11_7883, undefined, t3015, uint32_t(1)); }); set(c2_7882, NM(49), t3019, SITE(1937)); t3019; });
(void)({ const Value t3020 = c2_7882; ({ const Value t3021[] = {Value((x_7930 - (0.8 * k_7932))), Value((yy_7931 + (1.9 * k_7932))), Value((1.6 * k_7932)), Value((0.8 * k_7932))}; invoke(t3020, NM(235), SITE(1938), t3021, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_7933 = f206(1.0, X_7886, d_7889, W6_7891, m3_7885, y_7887, H5_7892); Value at11_7934 = Value(function(w210, "at11", 2, {a2_7933, Value(d_7889), m3_7885}, 2));
(void)({ const Value t3022 = get(T4_7880, NM(195), SITE(1939)); set(c2_7882, NM(131), t3022, SITE(1940)); t3022; });
(void)({ const double t3023 = 0.8; set(c2_7882, NM(135), Value(t3023), SITE(1941)); t3023; });
(void)({ Value t3026 = listed({listed({Value((-3.0)), Value(f211((-3.0), a2_7933, y_7887, W6_7891, m3_7885, H5_7892, i_7879))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f211(19.0, a2_7933, y_7887, W6_7891, m3_7885, H5_7892, i_7879))}), listed({Value(8.0), Value(f211(8.0, a2_7933, y_7887, W6_7891, m3_7885, H5_7892, i_7879))})}); f212(t3026, ({ const Value t3024 = T4_7880; ({ const Value t3025[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3024, NM(197), SITE(1942), t3025, uint32_t(1)); }); }), c2_7882, at11_7934); });
(void)({ const Value t3027 = c2_7882; invoke(t3027, NM(136), SITE(1943), nullptr, uint32_t(0)); });
(void)({ Value t3030 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f212(t3030, ({ const Value t3028 = T4_7880; ({ const Value t3029[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3028, NM(197), SITE(1944), t3029, uint32_t(1)); }); }), c2_7882, at11_7934); });
(void)({ Value t3033 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f212(t3033, ({ const Value t3031 = T4_7880; ({ const Value t3032[] = {(less(get(K_7878, NM(300), SITE(1945)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3031, NM(197), SITE(1946), t3032, uint32_t(1)); }); }), c2_7882, at11_7934); });
(void)({ const Value t3034 = c2_7882; invoke(t3034, NM(136), SITE(1947), nullptr, uint32_t(0)); });
(void)({ const Value t3039 = ({ const Value t3035[] = {({ const Value t3036[] = {K_7878, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3037 = L2_7884; ({ const Value t3038[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3037, NM(171), SITE(1948), t3038, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t3036, uint32_t(3)); })}; call(css11_7883, undefined, t3035, uint32_t(1)); }); set(c2_7882, NM(49), t3039, SITE(1949)); t3039; });
{ double e_7943 = 0.0;
for (; (e_7943 < 4.0); (e_7943 = (e_7943 + 1.0))) {
{
Value p_7944 = ({ const Value t3041[] = {Value(((d_7889 > 0.0) ? (4.4 + (e_7943 * 3.5)) : (6.9 + (e_7943 * 3.5)))), Value((-1.0))}; call(at11_7934, undefined, t3041, uint32_t(2)); });
(void)({ const Value t3042 = c2_7882; ({ const Value t3043[] = {element(p_7944, 0.0), element(p_7944, 1.0), Value((2.5 * num(m3_7885))), Value((2.2 * num(m3_7885)))}; invoke(t3042, NM(235), SITE(1950), t3043, uint32_t(4)); }); });
}
} }
}
double w_7902 = 15.0;
(void)({ const Value t3044 = get(T4_7880, NM(195), SITE(1951)); set(c2_7882, NM(131), t3044, SITE(1952)); t3044; });
(void)({ const double t3045 = 0.8; set(c2_7882, NM(135), Value(t3045), SITE(1953)); t3045; });
(void)({ const Value t3046 = c2_7882; invoke(t3046, NM(132), SITE(1954), nullptr, uint32_t(0)); });
(void)({ const Value t3047 = c2_7882; ({ const Value t3048[] = {Value((num(X_7886) - ((d_7889 * w_7902) * num(m3_7885)))), add(y_7887, Value(1.0))}; invoke(t3047, NM(139), SITE(1955), t3048, uint32_t(2)); }); });
(void)({ const Value t3049 = c2_7882; ({ const Value t3050[] = {Value((num(X_7886) - ((d_7889 * w_7902) * num(m3_7885)))), Value((num(y_7887) - (7.0 * num(m3_7885))))}; invoke(t3049, NM(138), SITE(1956), t3050, uint32_t(2)); }); });
(void)({ const Value t3051 = c2_7882; ({ const Value t3052[] = {add(X_7886, Value(((d_7889 * 4.0) * num(m3_7885)))), Value((num(y_7887) - (12.0 * num(m3_7885))))}; invoke(t3051, NM(138), SITE(1957), t3052, uint32_t(2)); }); });
(void)({ const Value t3053 = c2_7882; ({ const Value t3054[] = {add(X_7886, Value(((d_7889 * 4.0) * num(m3_7885)))), add(y_7887, Value(1.0))}; invoke(t3053, NM(138), SITE(1958), t3054, uint32_t(2)); }); });
(void)({ const Value t3055 = c2_7882; invoke(t3055, NM(137), SITE(1959), nullptr, uint32_t(0)); });
(void)({ const Value t3058 = ({ const Value t3056 = T4_7880; ({ const Value t3057[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3056, NM(197), SITE(1960), t3057, uint32_t(1)); }); }); set(c2_7882, NM(49), t3058, SITE(1961)); t3058; });
(void)({ const Value t3059 = c2_7882; invoke(t3059, NM(134), SITE(1962), nullptr, uint32_t(0)); });
(void)({ const Value t3060 = c2_7882; invoke(t3060, NM(136), SITE(1963), nullptr, uint32_t(0)); });
(void)({ const Value t3065 = ({ const Value t3061[] = {({ const Value t3062[] = {K_7878, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3063 = L2_7884; ({ const Value t3064[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3063, NM(171), SITE(1964), t3064, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t3062, uint32_t(3)); })}; call(css11_7883, undefined, t3061, uint32_t(1)); }); set(c2_7882, NM(49), t3065, SITE(1965)); t3065; });
(void)({ const Value t3066 = c2_7882; ({ const Value t3067[] = {Value(({ double t3068 = (num(X_7886) - ((d_7889 * (w_7902 - 2.0)) * num(m3_7885))); Jmin(t3068, (num(X_7886) - ((d_7889 * 2.0) * num(m3_7885)))); })), Value((num(y_7887) - (5.0 * num(m3_7885)))), Value(((w_7902 - 4.0) * num(m3_7885))), Value((2.6 * num(m3_7885)))}; invoke(t3066, NM(235), SITE(1966), t3067, uint32_t(4)); }); });
return undefined;
}
// P14 11734
Value f206(double t_7903, Value X_7886, double d_7889, double W6_7891, Value m3_7885, Value y_7887, double H5_7892) { 
return listed({add(X_7886, Value((((d_7889 * W6_7891) * t_7903) * num(m3_7885)))), Value((num(y_7887) - ((9.0 + (H5_7892 * Jpow(t_7903, 1.15))) * num(m3_7885))))});
}
// near11 16594
Value f322(Value id_8663, Box* N8_8268, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
double j_8664 = std::floor((num(id_8663) / num(N8_8268->v))); double i_8665 = (num(id_8663) - (j_8664 * num(N8_8268->v))); Value l_8666 = f316(Value(j_8664), journeys9_8260, JOURNEYS_8254, seed2_8250);
return (((i_8665 < 0.0) || less(Value(i_8665), lengthOf(l_8666, SITE(2908)), 3)) ? null : element(l_8666, i_8665));
}
// function 16610
Value w333(const Call& c) { Globals& G = *now_; (void)c;   const Value j_8687 = c.fn->held_()[0]; Box* wished_8274 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_8688 = f316(j_8687, journeys9_8260, JOURNEYS_8254, seed2_8250); Value H5_8689 = ({ Arr* t4547 = array(2); spread(t4547, ({ const Value t4548 = l_8688; ({ const Value t4549[] = {wished_8274->v}; invoke(t4548, NM(41), SITE(2941), t4549, uint32_t(1)); }); })); t4547->push(f326(element(f316(add(j_8687, Value(1.0)), journeys9_8260, JOURNEYS_8254, seed2_8250), 0.0), seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254)); Value{t4547}; }); Value n3_8690 = lengthOf(l_8688, SITE(2942)); Value first3_8692 = ({ const Value t4550 = l_8688; ({ const Value t4551[] = {Value(function(w335, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4550, NM(475), SITE(2943), t4551, uint32_t(1)); }); }); double last3_8693 = (less(first3_8692, Value(0.0), 0) ? (-1.0) : ({ double t4556 = (num(lengthOf(l_8688, SITE(2944))) - 1.0); (t4556 - num(({ const Value t4554 = ({ const Value t4553 = ({ Arr* t4552 = array(1); spread(t4552, l_8688); Value{t4552}; }); invoke(t4553, NM(177), SITE(2945), nullptr, uint32_t(0)); }); ({ const Value t4555[] = {Value(function(w336, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4554, NM(475), SITE(2946), t4555, uint32_t(1)); }); }))); }));
{ double i_8698 = (num(n3_8690) - 1.0);
for (; (i_8698 > Jmax(0.0, last3_8693)); (i_8698 = (i_8698 - 1.0))) {
(void)({ double t4562 = i_8698; ({ const Value t4561 = ({ const Value t4558[] = {element(H5_8689, i_8698), Value(({ Value t4559 = element(H5_8689, (i_8698 + 1.0)); (num(t4559) - f334(element(l_8688, i_8698), REG_8253)); })), ({ Value t4560 = element(H5_8689, (i_8698 + 1.0)); add(t4560, Value(f334(element(l_8688, i_8698), REG_8253))); })}; call(G.clamp_25, undefined, t4558, uint32_t(3)); }); put(H5_8689, Value(t4562), t4561); t4561; }); });
} }
{ double i_8699 = 1.0;
for (; ({ double t4564 = i_8699; (t4564 <= ((last3_8693 < 0.0) ? (num(n3_8690) - 1.0) : last3_8693)); }); (i_8699 = (i_8699 + 1.0))) {
(void)({ double t4569 = i_8699; ({ const Value t4568 = ({ const Value t4565[] = {element(H5_8689, i_8699), Value(({ Value t4566 = element(H5_8689, (i_8699 - 1.0)); (num(t4566) - f334(element(l_8688, (i_8699 - 1.0)), REG_8253)); })), ({ Value t4567 = element(H5_8689, (i_8699 - 1.0)); add(t4567, Value(f334(element(l_8688, (i_8699 - 1.0)), REG_8253))); })}; call(G.clamp_25, undefined, t4565, uint32_t(3)); }); put(H5_8689, Value(t4569), t4568); t4568; }); });
} }
return H5_8689;
}
// skyline 21352
Value f452(Value K_9375, double n3_9376, Value z_9377, double dx_9378, double i0_9379, double N8_9380, Value Y_9381) { Globals& G = *now_; 
Value M6_9382 = get(get(get(K_9375, NM(90), SITE(4088)), NM(62), SITE(4089)), NM(572), SITE(4090)); Value R3_9383 = element(get(M6_9382, NM(573), SITE(4091)), z_9377); Value key7_9384 = get(K_9375, NM(62), SITE(4092));
Value m3_9385 = ({ const Value t5975 = G.store2_659; ({ const Value t5976[] = {key7_9384}; invoke(t5975, NM(147), SITE(4093), t5976, uint32_t(1)); }); });
if (!truthy(m3_9385)) {
(void)({ const Value t5977 = G.store2_659; ({ const Value t5978[] = {key7_9384, (m3_9385 = Value(object()))}; invoke(t5977, NM(150), SITE(4094), t5978, uint32_t(2)); }); });
}
Value r_9386 = element(m3_9385, z_9377);
if ((!truthy(r_9386) || !equal(get(r_9386, NM(193), SITE(4095)), Value(dx_9378)))) {
(void)(r_9386 = ({ Value t5984 = m3_9385; ({ const Value t5983 = ({ const Value t5979[] = {get(get(K_9375, NM(90), SITE(4096)), NM(72), SITE(4097)), Value(n3_9376), ({ Obj* t5980 = object(2); t5980->put(NM(161), Value((({ Value t5982 = get(R3_9383, NM(423), SITE(4098)); (num(t5982) - (({ Value t5981 = get(R3_9383, NM(401), SITE(4099)); (num(t5981) - num(get(R3_9383, NM(423), SITE(4100)))); }) * 1.1)); }) - 500.0))); copyInto(t5980, R3_9383); Value{t5980}; }), Value(dx_9378)}; construct(G.Row_660, t5979, uint32_t(4)); }); put(t5984, z_9377, t5983); t5983; }); }));
}
double g_9387 = ({ double t5986 = ({ Value t5985 = get(R3_9383, NM(192), SITE(4101)); (num(t5985) * num(get(K_9375, NM(154), SITE(4102)))); }); (t5986 / num(add(z_9377, get(K_9375, NM(249), SITE(4103))))); }); Value yh_9388 = get(K_9375, NM(574), SITE(4104));
{ double i_9389 = 0.0;
for (; (i_9389 < N8_9380); (i_9389 = (i_9389 + 1.0))) {
(void)({ double t5992 = i_9389; ({ const double t5991 = (num(yh_9388) - (({ Value t5990 = ({ const Value t5988 = r_9386; ({ const Value t5989[] = {Value((i0_9379 + i_9389))}; invoke(t5988, NM(6), SITE(4105), t5989, uint32_t(1)); }); }); (num(t5990) - num(get(K_9375, NM(575), SITE(4106)))); }) * g_9387)); put(Y_9381, Value(t5992), Value(t5991)); t5991; }); });
} }
return r_9386;
}
// all6 21363
Value f457(Value c2_9400, Value Y_9398, double N8_9395, Value bot_9399, Value x02_9396, double SP_9397) { 
(void)({ const Value t6250 = c2_9400; invoke(t6250, NM(132), SITE(4323), nullptr, uint32_t(0)); });
(void)({ const Value t6251 = c2_9400; ({ const Value t6252[] = {f455(0.0, x02_9396, SP_9397), element(Y_9398, 0.0)}; invoke(t6251, NM(139), SITE(4324), t6252, uint32_t(2)); }); });
{ double i_9438 = 1.0;
for (; (i_9438 < N8_9395); (i_9438 = (i_9438 + 1.0))) {
(void)({ const Value t6254 = c2_9400; ({ const Value t6255[] = {f455(i_9438, x02_9396, SP_9397), element(Y_9398, i_9438)}; invoke(t6254, NM(138), SITE(4325), t6255, uint32_t(2)); }); });
} }
(void)({ const Value t6256 = c2_9400; ({ const Value t6257[] = {f455(N8_9395, x02_9396, SP_9397), bot_9399}; invoke(t6256, NM(138), SITE(4326), t6257, uint32_t(2)); }); });
(void)({ const Value t6258 = c2_9400; ({ const Value t6259[] = {f455(0.0, x02_9396, SP_9397), bot_9399}; invoke(t6258, NM(138), SITE(4327), t6259, uint32_t(2)); }); });
(void)({ const Value t6260 = c2_9400; invoke(t6260, NM(137), SITE(4328), nullptr, uint32_t(0)); });
return undefined;
}
// torch 22483
Value w550(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7192 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.13)), add(y_9751, Value(0.01))})}); f495(t7192, 0.045, ({ const Value t7191[] = {TX(382)}; call(tint4_9742, undefined, t7191, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7193 = c2_9739; invoke(t7193, NM(54), SITE(4836), nullptr, uint32_t(0)); });
(void)({ const double t7194 = 0.13; set(c2_9739, NM(151), Value(t7194), SITE(4837)); t7194; });
(void)({ const Value t7195[] = {listed({listed({add(x_9750, Value(0.14)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(1.6)), add(y_9751, Value(0.3))}), listed({add(x_9750, Value(1.6)), Value((num(y_9751) - 0.5))}), listed({add(x_9750, Value(0.14)), Value((num(y_9751) - 0.02))})}), ({ const Value t7196[] = {TX(383)}; call(tint4_9742, undefined, t7196, uint32_t(1)); }), Value(false)}; call(area5_9745, undefined, t7195, uint32_t(3)); });
(void)({ const Value t7197 = c2_9739; invoke(t7197, NM(61), SITE(4838), nullptr, uint32_t(0)); });
return undefined;
}
// on 24568
Value w643(const Call& c) { (void)c;   Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_10381 = c[0]; 
(void)(c2_10363->v = x2_10381);
return undefined;
}
// function 25025
Value w663(const Call& c) { (void)c;   Box* c2_10497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10509 = c.fn->held_()[1]; Box* A3_10521 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10502 = c.fn->held_()[3]; const Value f3_10546 = c.fn->held_()[4];  Value g_10547 = c[0]; 
Value k_10548 = c2_10497->v;
(void)(A3_10521->v = (equal(g_10547, c2_10497->v) ? al_10509 : Value(1.0)));
(void)(c2_10497->v = g_10547);
(void)({ const Value t10353 = K_10502; ({ const Value t10354[] = {g_10547}; invoke(t10353, NM(171), SITE(6612), t10354, uint32_t(1)); }); });
(void)call(f3_10546, undefined, nullptr, uint32_t(0));
(void)(c2_10497->v = k_10548);
(void)({ const Value t10355 = K_10502; ({ const Value t10356[] = {k_10548}; invoke(t10355, NM(171), SITE(6613), t10356, uint32_t(1)); }); });
return undefined;
}
// side7 26167
Value f690(double s3_10851, Value R3_10831, Value D9_10835) { Globals& G = *now_; 
Value e_10852 = Value(0.0);
for (Walk t11237(get(R3_10831, NM(231), SITE(7232))); t11237.next();) { const Value t11238 = listOf(t11237.now()); Value x2_10853 = element(t11238, 0.0); Value w_10854 = element(t11238, 2.0);
if (((s3_10851 < 0.0) ? less(x2_10853, D9_10835, 0) : less(add(x2_10853, w_10854), D9_10835, 1))) {
(void)(e_10852 = ({ const Value t11239[] = {e_10852, Value(((s3_10851 < 0.0) ? (num(D9_10835) - num(x2_10853)) : (num(add(x2_10853, w_10854)) - num(D9_10835))))}; call(G.max6_857, undefined, t11239, uint32_t(2)); }));
}
}
return e_10852;
}
// function 26556
Value w715(const Call& c) { (void)c;   const Value x_10979 = c.fn->held_()[0]; const double y02_10988 = num(c.fn->held_()[1]); const double h4_10989 = num(c.fn->held_()[2]); const bool till2_10987 = truthy(c.fn->held_()[3]); const Value w_10980 = c.fn->held_()[4];  Value e_10991 = c[0]; 
return listed({listed({x_10979, Value((y02_10988 + ((num(e_10991) * h4_10989) / (till2_10987 ? 4.0 : 5.0))))}), listed({add(x_10979, w_10980), Value((y02_10988 + ((num(e_10991) * h4_10989) / (till2_10987 ? 4.0 : 5.0))))})});
}
// function 26881
Value w757(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11209 = c.fn->held_()[0]; const Value K_11194 = c.fn->held_()[1]; const Value i_11195 = c.fn->held_()[2]; const Value B8_11222 = c.fn->held_()[3]; const Value T4_11212 = c.fn->held_()[4]; const double x_11223 = num(c.fn->held_()[5]);   
return ({ const Value t12084 = ({ const Value t12083 = get(look7_11209, NM(452), SITE(7758)); truthy(t12083) ? t12083 : G.price_5319; }); ({ const Value t12085[] = {K_11194, i_11195, B8_11222, T4_11212, Value(x_11223)}; call(t12084, undefined, t12085, uint32_t(5)); }); });
}
// function 27579
Value w794(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11345 = c.fn->held_()[0];  Value B8_11395 = c[0]; 
(void)({ const Value t12498 = B8_11395; ({ const Value t12499[] = {Value((G.SCOPE_902 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t12500[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_11345, undefined, t12500, uint32_t(1)); })}; invoke(t12498, NM(227), SITE(8045), t12499, uint32_t(5)); }); });
(void)({ const Value t12501 = B8_11395; ({ const Value t12502[] = {listed({listed({Value((G.SCOPE_902 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_902 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_902 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_902 + 0.3)), Value(1.12)})}), ({ const Value t12503[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_11345, undefined, t12503, uint32_t(1)); })}; invoke(t12501, NM(242), SITE(8046), t12502, uint32_t(2)); }); });
return undefined;
}
// function 28357
static Sleeper g885(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11685 = c[0]; 
Value s2_11686 = ({ const Value t13787 = S37_11685; ({ const Value t13788[] = {TX(966), null, made(SHAPE(185), {add(get(S37_11685, NM(0), SITE(8776)), Value(1.2)), get(S37_11685, NM(74), SITE(8777))})}; invoke(t13787, NM(889), SITE(8778), t13788, uint32_t(3)); }); }); Value a2_11687 = ({ const Value t13789 = S37_11685; ({ const Value t13790[] = {TX(665), TX(35)}; invoke(t13789, NM(888), SITE(8779), t13790, uint32_t(2)); }); });
(void)({ const double t13791 = (-1.0); set(s2_11686, NM(85), Value(t13791), SITE(8780)); t13791; });
(void)(co_await Each{({ const Value t13792 = a2_11687; ({ const Value t13793[] = {get(S37_11685, NM(0), SITE(8781)), get(S37_11685, NM(74), SITE(8782))}; invoke(t13792, NM(886), SITE(8783), t13793, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13794 = S37_11685; ({ const Value t13795[] = {Value(0.5)}; invoke(t13794, NM(822), SITE(8784), t13795, uint32_t(1)); }); })});
(void)({ const Value t13796 = S37_11685; ({ const Value t13797[] = {TX(967), Value((-14.0)), a2_11687}; invoke(t13796, NM(870), SITE(8785), t13797, uint32_t(3)); }); });
(void)({ const Value t13798 = TX(931); set(a2_11687, NM(84), t13798, SITE(8786)); t13798; });
(void)(co_await Each{({ const Value t13799 = S37_11685; ({ const Value t13800[] = {Value(1.3)}; invoke(t13799, NM(822), SITE(8787), t13800, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13801 = a2_11687; ({ const Value t13802[] = {Value((num(get(S37_11685, NM(0), SITE(8788))) - 1.6)), get(S37_11685, NM(74), SITE(8789)), made(SHAPE(179), {Value(true)})}; invoke(t13801, NM(886), SITE(8790), t13802, uint32_t(3)); }); })});
(void)({ const double t13803 = 1.0; set(a2_11687, NM(85), Value(t13803), SITE(8791)); t13803; });
(void)(co_await Each{({ const Value t13804 = a2_11687; ({ const Value t13805[] = {TX(452), Value(2.0)}; invoke(t13804, NM(890), SITE(8792), t13805, uint32_t(2)); }); })});
Value b_11688 = ({ const Value t13806 = S37_11685; ({ const Value t13807[] = {TX(740), TX(32)}; invoke(t13806, NM(888), SITE(8793), t13807, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13808 = b_11688; ({ const Value t13809[] = {add(get(S37_11685, NM(0), SITE(8794)), Value(2.3)), get(S37_11685, NM(74), SITE(8795))}; invoke(t13808, NM(886), SITE(8796), t13809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13810 = b_11688; ({ const Value t13811[] = {TX(770), Value(2.5), made(SHAPE(171), {Value((-1.0))})}; invoke(t13810, NM(890), SITE(8797), t13811, uint32_t(3)); }); })});
(void)({ const bool t13812 = true; set(s2_11686, NM(896), Value(t13812), SITE(8798)); t13812; });
(void)({ const Value t13813 = TX(661); set(b_11688, NM(10), t13813, SITE(8799)); t13813; });
(void)(co_await Each{({ const Value t13814 = S37_11685; ({ const Value t13815[] = {({ const Value t13816 = b_11688; ({ const Value t13817[] = {TX(743), Value(3.0)}; invoke(t13816, NM(890), SITE(8800), t13817, uint32_t(2)); }); }), ({ const Value t13818 = a2_11687; ({ const Value t13819[] = {TX(907), Value(3.0)}; invoke(t13818, NM(890), SITE(8801), t13819, uint32_t(2)); }); })}; invoke(t13814, NM(232), SITE(8802), t13815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13820 = b_11688; ({ const Value t13821[] = {Value(1.0)}; invoke(t13820, NM(892), SITE(8803), t13821, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13822 = a2_11687; ({ const Value t13823[] = {TX(667), Value(1.5)}; invoke(t13822, NM(890), SITE(8804), t13823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13824 = a2_11687; ({ const Value t13825[] = {Value((-1.0))}; invoke(t13824, NM(892), SITE(8805), t13825, uint32_t(1)); }); })});
co_return undefined;
}
Value w885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28842
static Sleeper g967(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_11849 = c.fn->held_()[0]; const Value S37_11847 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14852 = e_11849; ({ const Value t14853[] = {add(element(get(S37_11847, NM(288), SITE(9521)), 1.0), Value(5.0)), get(e_11849, NM(74), SITE(9522)), made(SHAPE(169), {Value(0.9)})}; invoke(t14852, NM(886), SITE(9523), t14853, uint32_t(3)); }); })});
(void)({ const bool t14854 = true; set(e_11849, NM(896), Value(t14854), SITE(9524)); t14854; });
co_return undefined;
}
Value w967(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g967(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29246
Value w1030(const Call& c) { (void)c;   const Value S37_11983 = c.fn->held_()[0];  Value a2_11988 = c[0]; Value i_11989 = c[1]; 
return ({ const Value t15799 = a2_11988; ({ const Value t15800[] = {Value(({ double t15801 = (num(get(S37_11983, NM(0), SITE(10115))) - 1.5); (t15801 - (num(i_11989) * 0.75)); })), get(S37_11983, NM(74), SITE(10116))}; invoke(t15799, NM(886), SITE(10117), t15800, uint32_t(2)); }); });
}
// function 29260
static Sleeper g1035(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11994 = c[0]; 
const Value t15811 = listOf(({ const Value t15810[] = {S37_11994, Value(function(w1036, "", 2, {}, 2)), Value(2.0)}; call(G.group2_923, undefined, t15810, uint32_t(3)); })); Value w_11995 = element(t15811, 0.0); Value m3_11996 = element(t15811, 1.0);
(void)(co_await Each{({ const Value t15812 = S37_11994; ({ const Value t15813[] = {({ const Value t15814 = w_11995; ({ const Value t15815[] = {add(get(S37_11994, NM(0), SITE(10122)), Value(0.5)), get(S37_11994, NM(74), SITE(10123))}; invoke(t15814, NM(886), SITE(10124), t15815, uint32_t(2)); }); }), ({ const Value t15816 = m3_11996; ({ const Value t15817[] = {Value((num(get(S37_11994, NM(0), SITE(10125))) - 0.5)), get(S37_11994, NM(74), SITE(10126))}; invoke(t15816, NM(886), SITE(10127), t15817, uint32_t(2)); }); })}; invoke(t15812, NM(232), SITE(10128), t15813, uint32_t(2)); }); })});
(void)({ const double t15818 = (-1.0); set(w_11995, NM(85), Value(t15818), SITE(10129)); t15818; });
(void)({ const double t15819 = 1.0; set(m3_11996, NM(85), Value(t15819), SITE(10130)); t15819; });
(void)(co_await Each{({ const Value t15820 = m3_11996; ({ const Value t15821[] = {TX(969), Value(2.0)}; invoke(t15820, NM(890), SITE(10131), t15821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15822 = S37_11994; ({ const Value t15823[] = {({ const Value t15824 = m3_11996; ({ const Value t15825[] = {TX(1096), Value(5.0), made(SHAPE(92), {TX(1024)})}; invoke(t15824, NM(890), SITE(10132), t15825, uint32_t(3)); }); }), ({ const Value t15826 = w_11995; ({ const Value t15827[] = {TX(907), Value(5.0)}; invoke(t15826, NM(890), SITE(10133), t15827, uint32_t(2)); }); })}; invoke(t15822, NM(232), SITE(10134), t15823, uint32_t(2)); }); })});
if (truthy(({ const Value t15828 = S37_11994; ({ const Value t15829[] = {Value(0.8)}; invoke(t15828, NM(571), SITE(10135), t15829, uint32_t(1)); }); }))) {
{
(void)({ const Value t15830 = S37_11994; ({ const Value t15831[] = {TX(772), Value((-16.0)), w_11995}; invoke(t15830, NM(870), SITE(10136), t15831, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15832 = S37_11994; ({ const Value t15833[] = {({ const Value t15834 = m3_11996; ({ const Value t15835[] = {TX(772), Value(2.0)}; invoke(t15834, NM(890), SITE(10137), t15835, uint32_t(2)); }); }), ({ const Value t15836 = w_11995; ({ const Value t15837[] = {TX(931), Value(2.0)}; invoke(t15836, NM(890), SITE(10138), t15837, uint32_t(2)); }); })}; invoke(t15832, NM(232), SITE(10139), t15833, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15838 = w_11995; ({ const Value t15839[] = {Value((num(get(S37_11994, NM(0), SITE(10140))) - 0.1)), get(S37_11994, NM(74), SITE(10141)), made(SHAPE(179), {Value(true)})}; invoke(t15838, NM(886), SITE(10142), t15839, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15840 = S37_11994; ({ const Value t15841[] = {({ const Value t15842 = m3_11996; ({ const Value t15843[] = {TX(1097), Value(4.0)}; invoke(t15842, NM(890), SITE(10143), t15843, uint32_t(2)); }); }), ({ const Value t15844 = w_11995; ({ const Value t15845[] = {TX(1097), Value(4.0)}; invoke(t15844, NM(890), SITE(10144), t15845, uint32_t(2)); }); })}; invoke(t15840, NM(232), SITE(10145), t15841, uint32_t(2)); }); })});
(void)({ const Value t15846 = S37_11994; ({ const Value t15847[] = {TX(946), Value((-18.0)), m3_11996}; invoke(t15846, NM(870), SITE(10146), t15847, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15848 = S37_11994; ({ const Value t15849[] = {({ const Value t15850 = w_11995; ({ const Value t15851[] = {Value(1.0)}; invoke(t15850, NM(892), SITE(10147), t15851, uint32_t(1)); }); }), ({ const Value t15852 = m3_11996; ({ const Value t15853[] = {Value(1.0)}; invoke(t15852, NM(892), SITE(10148), t15853, uint32_t(1)); }); })}; invoke(t15848, NM(232), SITE(10149), t15849, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15854 = w_11995; ({ const Value t15855[] = {TX(773), Value(2.4)}; invoke(t15854, NM(890), SITE(10150), t15855, uint32_t(2)); }); })});
(void)({ const Value t15856 = S37_11994; ({ const Value t15857[] = {({ const Value t15858 = w_11995; ({ const Value t15859[] = {Value(1.0), made(SHAPE(169), {Value(1.9)})}; invoke(t15858, NM(892), SITE(10151), t15859, uint32_t(2)); }); })}; invoke(t15856, NM(283), SITE(10152), t15857, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15860 = m3_11996; ({ const Value t15861[] = {TX(1096), Value(3.0)}; invoke(t15860, NM(890), SITE(10153), t15861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15862 = m3_11996; ({ const Value t15863[] = {TX(847), Value(0.1)}; invoke(t15862, NM(890), SITE(10154), t15863, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15864 = m3_11996; ({ const Value t15865[] = {TX(1098), Value(4.0)}; invoke(t15864, NM(890), SITE(10155), t15865, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15866 = m3_11996; ({ const Value t15867[] = {TX(667), Value(2.0)}; invoke(t15866, NM(890), SITE(10156), t15867, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15868 = m3_11996; ({ const Value t15869[] = {Value(12.0)}; invoke(t15868, NM(331), SITE(10157), t15869, uint32_t(1)); }); })});
(void)({ const Value t15870 = TX(675); set(m3_11996, NM(10), t15870, SITE(10158)); t15870; });
(void)(co_await Each{({ const Value t15871 = m3_11996; ({ const Value t15872[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(675)})}; invoke(t15871, NM(890), SITE(10159), t15872, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15873 = m3_11996; ({ const Value t15874[] = {Value((-1.0))}; invoke(t15873, NM(892), SITE(10160), t15874, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29647
Value w1084(const Call& c) { (void)c;   const Value S37_12101 = c.fn->held_()[0]; const Value D9_12103 = c.fn->held_()[1];  Value a2_12119 = c[0]; Value i_12120 = c[1]; 
return ({ const Value t16822 = Value(function(w1085, "", 0, {S37_12101, i_12120, a2_12119, D9_12103}, 0)); call(t16822, undefined, nullptr, uint32_t(0)); });
}
// function 29710
Value w1094(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12103 = c.fn->held_()[0];  Value a2_12131 = c[0]; Value i_12132 = c[1]; 
return ({ const Value t16858 = a2_12131; ({ const Value t16859[] = {Value(({ double t16860 = (num(D9_12103) - 3.0); (t16860 - (num(i_12132) * 0.8)); })), get(G.Z_938, NM(79), SITE(10855)), made(SHAPE(179), {Value(true)})}; invoke(t16858, NM(886), SITE(10856), t16859, uint32_t(3)); }); });
}
// function 30623
static Sleeper g1183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12345 = c[0]; 
Value a2_12346 = ({ const Value t18569 = S37_12345; ({ const Value t18570[] = {({ const Value t18571 = S37_12345; ({ const Value t18572[] = {TX(670), TX(653), TX(867)}; invoke(t18571, NM(887), SITE(12014), t18572, uint32_t(3)); }); }), ({ const Value t18573 = S37_12345; ({ const Value t18574[] = {TX(35), TX(32)}; invoke(t18573, NM(887), SITE(12015), t18574, uint32_t(2)); }); })}; invoke(t18569, NM(888), SITE(12016), t18570, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18575 = a2_12346; ({ const Value t18576[] = {add(get(G.WC_898, NM(169), SITE(12017)), Value(0.85)), get(G.Z_938, NM(310), SITE(12018))}; invoke(t18575, NM(886), SITE(12019), t18576, uint32_t(2)); }); })});
(void)({ const double t18577 = (-1.0); set(a2_12346, NM(85), Value(t18577), SITE(12020)); t18577; });
(void)(co_await Each{({ const Value t18578 = a2_12346; ({ const Value t18579[] = {TX(166), Value(2.0)}; invoke(t18578, NM(890), SITE(12021), t18579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18580 = a2_12346; ({ const Value t18581[] = {TX(656), ({ const Value t18582 = S37_12345; ({ const Value t18583[] = {Value(7.0), Value(12.0)}; invoke(t18582, NM(86), SITE(12022), t18583, uint32_t(2)); }); }), made(SHAPE(92), {TX(745)})}; invoke(t18580, NM(890), SITE(12023), t18581, uint32_t(3)); }); })});
(void)({ const Value t18584 = S37_12345; ({ const Value t18585[] = {TX(964), Value((-26.0)), a2_12346}; invoke(t18584, NM(870), SITE(12024), t18585, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18586 = a2_12346; ({ const Value t18587[] = {TX(769), Value(1.8)}; invoke(t18586, NM(890), SITE(12025), t18587, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18588 = a2_12346; ({ const Value t18589[] = {TX(673), Value(1.6), made(SHAPE(92), {TX(762)})}; invoke(t18588, NM(890), SITE(12026), t18589, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18590 = a2_12346; invoke(t18590, NM(892), SITE(12027), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30747
Value w1205(const Call& c) { (void)c;     Value a2_12396 = c[0]; 
return ({ const Value t18882 = a2_12396; ({ const Value t18883[] = {TX(712), Value(2.0)}; invoke(t18882, NM(890), SITE(12207), t18883, uint32_t(2)); }); });
}
// function 31248
static Sleeper g1258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12571 = c[0]; 
Value T4_12572 = ({ const Value t19928 = get(S37_12571, NM(839), SITE(12904)); ({ const Value t19929[] = {S37_12571, get(S37_12571, NM(0), SITE(12905))}; invoke(t19928, NM(926), SITE(12906), t19929, uint32_t(2)); }); });
if (!truthy(T4_12572)) {
co_return undefined;
}
Value a2_12573 = ({ const Value t19930 = S37_12571; ({ const Value t19931[] = {({ const Value t19932 = S37_12571; ({ const Value t19933[] = {TX(670), TX(867), TX(653), TX(699), TX(16)}; invoke(t19932, NM(887), SITE(12907), t19933, uint32_t(5)); }); }), ({ const Value t19934 = S37_12571; ({ const Value t19935[] = {TX(35), TX(32)}; invoke(t19934, NM(887), SITE(12908), t19935, uint32_t(2)); }); })}; invoke(t19930, NM(888), SITE(12909), t19931, uint32_t(2)); }); }); const Value t19937 = listOf(({ const Value t19936[] = {T4_12572}; call(G.seats_926, undefined, t19936, uint32_t(1)); })); Value q2_12574 = element(t19937, 0.0);
(void)({ const Value t19938 = ({ 0.0; undefined; }); set(a2_12573, NM(10), t19938, SITE(12910)); t19938; });
(void)(co_await Each{({ const Value t19939 = a2_12573; ({ const Value t19940[] = {element(q2_12574, 0.0), element(q2_12574, 1.0), G.slow_932}; invoke(t19939, NM(886), SITE(12911), t19940, uint32_t(3)); }); })});
(void)({ const Value t19941 = element(q2_12574, 2.0); set(a2_12573, NM(85), t19941, SITE(12912)); t19941; });
Value k_12575 = ({ const Value t19942 = S37_12571; ({ const Value t19943[] = {TX(1254), Value((num(get(T4_12572, NM(0), SITE(12913))) - 0.2)), Value((G.TZ_897 - 0.06)), made(SHAPE(193), {Value(0.77), ({ const Value t19944 = S37_12571; ({ const Value t19945[] = {TX(1255), TX(1256), TX(1228)}; invoke(t19944, NM(887), SITE(12914), t19945, uint32_t(3)); }); })})}; invoke(t19942, NM(895), SITE(12915), t19943, uint32_t(4)); }); });
(void)({ const Value t19947 = ({ const Value t19946 = TX(847); set(a2_12573, NM(84), t19946, SITE(12916)); t19946; }); set(a2_12573, NM(433), t19947, SITE(12917)); t19947; });
{ double i_12576 = 0.0;
for (; ({ double t19951 = i_12576; less(Value(t19951), ({ const Value t19949 = S37_12571; ({ const Value t19950[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t19949, NM(887), SITE(12918), t19950, uint32_t(3)); }); }), 0); }); (i_12576 = (i_12576 + 1.0))) {
{
Value p_12577 = ({ const Value t19952 = S37_12571; ({ const Value t19953[] = {TX(1149), TX(990), TX(847), TX(991), ((i_12576 > 3.0) ? TX(992) : TX(847))}; invoke(t19952, NM(887), SITE(12919), t19953, uint32_t(5)); }); });
(void)({ const bool t19954 = equal(p_12577, TX(990)); set(k_12575, NM(919), Value(t19954), SITE(12920)); t19954; });
(void)(co_await Each{({ const Value t19955 = a2_12573; ({ const Value t19956[] = {p_12577, (equal(p_12577, TX(992)) ? ({ const Value t19957 = S37_12571; ({ const Value t19958[] = {Value(10.0), Value(20.0)}; invoke(t19957, NM(86), SITE(12921), t19958, uint32_t(2)); }); }) : ({ const Value t19959 = S37_12571; ({ const Value t19960[] = {Value(4.0), Value(9.0)}; invoke(t19959, NM(86), SITE(12922), t19960, uint32_t(2)); }); })), made(SHAPE(95), {(equal(p_12577, TX(1149)) ? TX(657) : (equal(p_12577, TX(990)) ? TX(675) : (equal(p_12577, TX(991)) ? TX(46) : ({ 0.0; undefined; })))), get(k_12575, NM(121), SITE(12923))})}; invoke(t19955, NM(890), SITE(12924), t19956, uint32_t(3)); }); })});
(void)({ const bool t19961 = false; set(k_12575, NM(919), Value(t19961), SITE(12925)); t19961; });
}
} }
(void)({ const double t19962 = 0.0; set(a2_12573, NM(433), Value(t19962), SITE(12926)); t19962; });
(void)({ const bool t19963 = true; set(k_12575, NM(896), Value(t19963), SITE(12927)); t19963; });
(void)(co_await Each{({ const Value t19964 = a2_12573; ({ const Value t19965[] = {TX(711), Value(3.0)}; invoke(t19964, NM(890), SITE(12928), t19965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19966 = a2_12573; ({ const Value t19967[] = {Value(0.0), G.slow_932}; invoke(t19966, NM(892), SITE(12929), t19967, uint32_t(2)); }); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 31651
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12696 = c[0]; Value a2_12697 = c[1]; Value secs_12698 = c[2]; 
Value t_12699 = secs_12698;
while (less(t_12699, Value(0.0), 1)) {
{
Value s2_12700 = ({ const Value t20796 = S37_12696; ({ const Value t20797[] = {Value(2.5), Value(7.0)}; invoke(t20796, NM(86), SITE(13445), t20797, uint32_t(2)); }); }); Value k_12701 = ({ const Value t20798 = S37_12696; ({ const Value t20799[] = {TX(47), TX(47), TX(46), TX(46), TX(743), TX(922), TX(969), TX(1200), TX(711), TX(716), TX(663)}; invoke(t20798, NM(887), SITE(13446), t20799, uint32_t(11)); }); });
(void)(t_12699 = Value((num(t_12699) - num(s2_12700))));
if (truthy(({ const bool t20800 = less(get(get(S37_12696, NM(907), SITE(13447)), NM(915), SITE(13448)), Value(0.55), 1); !t20800 ? Value(t20800) : get(S37_12696, NM(815), SITE(13449)); }))) {
{
(void)({ const Value t20801 = a2_12697; ({ const Value t20802[] = {get(S37_12696, NM(815), SITE(13450))}; invoke(t20801, NM(351), SITE(13451), t20802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20803 = a2_12697; ({ const Value t20804[] = {({ const Value t20805 = S37_12696; ({ const Value t20806[] = {TX(797), TX(743), TX(907), TX(452)}; invoke(t20805, NM(887), SITE(13452), t20806, uint32_t(4)); }); }), Value(2.4)}; invoke(t20803, NM(890), SITE(13453), t20804, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_12701, TX(1200))) {
(void)({ const Value t20807 = a2_12697; ({ const Value t20808[] = {TX(1200), Value((-24.0))}; invoke(t20807, NM(935), SITE(13454), t20808, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t20809 = a2_12697; ({ const Value t20810[] = {k_12701, ((equal(k_12701, TX(1200)) || equal(k_12701, TX(711))) ? Value(3.3) : s2_12700), made(SHAPE(198), {((equal(k_12701, TX(46)) || equal(k_12701, TX(716))) ? TX(46) : get(a2_12697, NM(10), SITE(13455))), (truthy(({ const Value t20811 = S37_12696; ({ const Value t20812[] = {Value(0.3)}; invoke(t20811, NM(571), SITE(13458), t20812, uint32_t(1)); }); })) ? Value((-num(get(a2_12697, NM(85), SITE(13456))))) : get(a2_12697, NM(85), SITE(13457)))})}; invoke(t20809, NM(890), SITE(13459), t20810, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33084
static Sleeper g1343(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12845 = c.fn->held_()[0]; const Value c2_12848 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21728 = S37_12845; ({ const Value t21729[] = {Value(3.0)}; invoke(t21728, NM(822), SITE(14046), t21729, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21730 = c2_12848; ({ const Value t21731[] = {TX(922), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t21730, NM(890), SITE(14047), t21731, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21732 = c2_12848; ({ const Value t21733[] = {TX(941), Value(4.0)}; invoke(t21732, NM(890), SITE(14048), t21733, uint32_t(2)); }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40793
Value w1504(const Call& c) { (void)c;     Value t_13944 = c[0]; 
return get(t_13944, NM(994), SITE(16087));
}
// function 42599
Value w1631(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0];  Value p_14723 = c[0]; Value i_14724 = c[1]; 
return ({ const Value t26867 = c2_14664; const Value t26868 = element(t26867, (truthy(i_14724) ? TX(87) : TX(88))); ({ const Value t26869[] = {element(p_14723, 0.0), element(p_14723, 1.0)}; call(t26868, t26867, t26869, uint32_t(2)); }); });
}
// function 42641
Value w1635(const Call& c) { (void)c;   const double X_14755 = num(c.fn->held_()[0]);  const Value t26886 = listOf(c[0]); Value d_14762 = element(t26886, 0.0); Value v_14763 = element(t26886, 1.0); 
return listed({add(Value(X_14755), d_14762), v_14763});
}
// function 42717
Value w1642(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const Value S37_14813 = c.fn->held_()[1];  Value X_14822 = c[0]; Value t_14823 = c[1]; Value i_14824 = c[2]; 
double r_14825 = (0.06 + (0.32 * Jpow(num(({ const Value t26929[] = {sd_14685, Value(1042.0), i_14824}; call(G.hash_29, undefined, t26929, uint32_t(3)); })), 3.0)));
(void)({ const Value t26930 = S37_14813; ({ const Value t26931[] = {listed({X_14822, Value((0.3 + ({ double t26933 = (num(t_14823) - 1.0); (t26933 * num(({ const Value t26932[] = {sd_14685, Value(1043.0), i_14824}; call(G.hash_29, undefined, t26932, uint32_t(3)); }))); }))), Value(r_14825), add(i_14824, Value(7000000.0))})}; invoke(t26930, NM(5), SITE(17779), t26931, uint32_t(1)); }); });
return undefined;
}
// show3 50682
Value f1889(Value q2_17516, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Value MATS_17173, Value line__17183, Box* win3_17166, Box* c2_17093, Box* time_17108, Box* bot_17123, Box* big3_17190, Box* here3_17117, Box* turn4_17110, Value box10_17094, Box* right_17124, Box* hour_17162, Box* k_17113, Box* rests_17097, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Value st4_17096, Box* ground4_17179, Box* gone__17109, Box* keep4_17197, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* v_17103, Box* vel_17102, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* SOFT7_17149, Box* LEAFS2_17171, Box* WX_17147, Box* note2_17191, Box* snowy7_17175, Box* mo_17100, Box* need3_17154, Box* facing_17133, Box* w_17098) { 
if (truthy(get(q2_17516, NM(271), SITE(21036)))) { (void)({ const Value t32380 = q2_17516; invoke(t32380, NM(271), SITE(21037), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_17516, NM(140), SITE(21038)))) { (void)f1962(q2_17516, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, airy2_17184, tone3_17186, L2_17146, MATS_17173, line__17183, win3_17166, c2_17093, time_17108, bot_17123, big3_17190, here3_17117, turn4_17110, box10_17094, right_17124, hour_17162, k_17113, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, ground4_17179, gone__17109, keep4_17197, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
 } else { (void)f1983(q2_17516, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
 }
 }
return undefined;
}
// glareLow 50685
Value f1890(double q2_17517, Box* inTunnel_17203, Box* L2_17146, Box* w_17098, Box* yh_17122, Box* here3_17117, Box* sunX_17131, Value box10_17094, Box* c2_17093, Box* bot_17123) { Globals& G = *now_; 
if (truthy(({ const Value t32381 = inTunnel_17203->v; truthy(t32381) ? t32381 : Value(less(get(L2_17146->v, NM(1288), SITE(21039)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_17518 = (num(w_17098->v) * 0.74); double Y02_17519 = (num(yh_17122->v) - 6.0); double A4_17520 = ({ double t32385 = ({ double t32382 = ((0.3 * q2_17517) * num(get(L2_17146->v, NM(1288), SITE(21040)))); (t32382 * (1.0 - (0.5 * num(get(here3_17117->v, NM(159), SITE(21041)))))); }); (t32385 * (1.0 - num(({ const Value t32383[] = {Value(std::fabs(({ double t32384 = (num(sunX_17131->v) - num(get(box10_17094, NM(0), SITE(21042)))); (t32384 - (num(w_17098->v) / 2.0)); }))), Value((num(w_17098->v) * 0.5)), Value((num(w_17098->v) * 1.1))}; call(G.ease_28, undefined, t32383, uint32_t(3)); })))); });
if ((A4_17520 < 0.006)) {
return undefined;
}
Value g_17521 = ({ const Value t32386 = c2_17093->v; ({ const Value t32387[] = {sunX_17131->v, Value(Y02_17519), Value(0.0), sunX_17131->v, Value(Y02_17519), Value(R3_17518)}; invoke(t32386, NM(236), SITE(21043), t32387, uint32_t(6)); }); });
for (Walk t32388(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t32388.next();) { const Value t32389 = listOf(t32388.now()); Value u_17523 = element(t32389, 0.0); Value e_17524 = element(t32389, 1.0);
(void)({ const Value t32390 = g_17521; ({ const Value t32391[] = {u_17523, ({ const Value t32392[] = {get(L2_17146->v, NM(207), SITE(21044)), Value((A4_17520 * num(e_17524)))}; call(G.css_1312, undefined, t32392, uint32_t(2)); })}; invoke(t32390, NM(226), SITE(21045), t32391, uint32_t(2)); }); });
}
(void)({ const Value t32393 = g_17521; set(c2_17093->v, NM(49), t32393, SITE(21046)); t32393; });
double y02_17522 = Jmax(num(get(box10_17094, NM(33), SITE(21047))), (Y02_17519 - R3_17518));
(void)({ const Value t32394 = c2_17093->v; ({ const Value t32395[] = {get(box10_17094, NM(0), SITE(21048)), Value(y02_17522), w_17098->v, Value((Jmin(num(bot_17123->v), (Y02_17519 + R3_17518)) - y02_17522))}; invoke(t32394, NM(235), SITE(21049), t32395, uint32_t(4)); }); });
return undefined;
}
// h5 52227
Value f2001(double e_18399, Box* j_18387, Value q2_18373) { Globals& G = *now_; 
return ({ const Value t34911[] = {Value((971.0 + e_18399)), j_18387->v, get(q2_18373, NM(78), SITE(22496))}; call(G.hash_29, undefined, t34911, uint32_t(3)); });
}
// PY 49875
double f2095(Value H5_19071, Value z_19072, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106) { 
return (num(yh_17122->v) - ({ double t36682 = ((num(H5_19071) - num(H0_17119->v)) * num(f3_17114->v)); (t36682 / num(add(z_19072, dz_17106->v))); }));
}
Value w2095(const Call& c) { (void)c; Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2095(c[0], c[1], yh_17122, H0_17119, f3_17114, dz_17106)); }
// function 55311
Value w2235(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19732 = c.fn->held_()[0];  Value t_19745 = c[0]; 
return ({ const Value t37787[] = {world_19732, Value((num(({ Value t37788 = get(t_19745, NM(81), SITE(24291)); add(t37788, get(t_19745, NM(82), SITE(24292))); })) / 2.0))}; call(G.lookOf3_1510, undefined, t37787, uint32_t(2)); });
}
// function 58628
Value w2329(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20413 = c.fn->held_()[0]; const Value x02_20409 = c.fn->held_()[1]; const Value SP_20411 = c.fn->held_()[2]; const Value Y_20412 = c.fn->held_()[3]; const Value d_20420 = c.fn->held_()[4]; const Value sd_20416 = c.fn->held_()[5]; const Value i0_20407 = c.fn->held_()[6]; const double m3_20417 = num(c.fn->held_()[7]); const Value z_20406 = c.fn->held_()[8];  Value a2_20425 = c[0]; Value b_20426 = c[1]; 
{ Value e_20427 = a2_20425;
for (; less(e_20427, b_20426, 2); (e_20427 = Value((num(e_20427) + 1.0)))) {
(void)({ const Value t39076 = c2_20413; const Value t39077 = element(t39076, (equal(e_20427, a2_20425) ? TX(88) : TX(87))); ({ const Value t39078[] = {add(x02_20409, Value((num(e_20427) * num(SP_20411)))), Value(({ double t39082 = ({ Value t39081 = element(Y_20412, e_20427); (num(t39081) - (({ double t39080 = Jmin(1.0, (num(element(d_20420, e_20427)) * 5.0)); (t39080 * (3.0 + (7.0 * num(({ const Value t39079[] = {sd_20416, Value(1816.0), add(i0_20407, e_20427)}; call(G.hash_29, undefined, t39079, uint32_t(3)); }))))); }) * m3_20417)); }); (t39082 + (((Jmin(1.0, num(element(d_20420, e_20427))) * num(z_20406)) * 0.02) * m3_20417)); }))}; call(t39077, t39076, t39078, uint32_t(2)); }); });
} }
{ Value e_20428 = b_20426;
for (; less(e_20428, a2_20425, 3); (e_20428 = Value((num(e_20428) - 1.0)))) {
(void)({ const Value t39084 = c2_20413; ({ const Value t39085[] = {add(x02_20409, Value((num(e_20428) * num(SP_20411)))), ({ Value t39086 = element(Y_20412, e_20428); add(t39086, Value((((Jmin(1.0, (num(element(d_20420, e_20428)) * 2.2)) * num(z_20406)) * 0.085) * m3_20417))); })}; invoke(t39084, NM(138), SITE(25102), t39085, uint32_t(2)); }); });
} }
(void)({ const Value t39087 = c2_20413; invoke(t39087, NM(137), SITE(25103), nullptr, uint32_t(0)); });
return undefined;
}
// function 59176
Value w2388(const Call& c) { (void)c;   const double X_20758 = num(c.fn->held_()[0]); const double G14_20752 = num(c.fn->held_()[1]);  Value t_20761 = c[0]; 
return Value(((equal(get(t_20761, NM(9), SITE(25538)), TX(97)) && less(Value(X_20758), add(get(t_20761, NM(81), SITE(25539)), Value(60.0)), 1)) && ((X_20758 + G14_20752) < (num(get(t_20761, NM(82), SITE(25540))) - 60.0))));
}
// haul 61612
Value f2404(Value P14_20914, Value x_20915, double y_20916, double d_20917, bool full_20918) { 
Value q2_20919 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_20918) {
(void)({ const Value t40149 = P14_20914; ({ const Value t40150[] = {f2405(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_20915, d_20917, y_20916), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t40149, NM(203), SITE(25726), t40150, uint32_t(2)); }); });
}
(void)({ const Value t40151 = P14_20914; ({ const Value t40152[] = {f2405(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_20915, d_20917, y_20916), q2_20919}; invoke(t40151, NM(203), SITE(25727), t40152, uint32_t(2)); }); });
(void)({ const Value t40153 = P14_20914; ({ const Value t40154[] = {f2405(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_20915, d_20917, y_20916), q2_20919}; invoke(t40153, NM(203), SITE(25728), t40154, uint32_t(2)); }); });
(void)({ const Value t40155 = P14_20914; ({ const Value t40156[] = {f2405(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_20915, d_20917, y_20916), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t40155, NM(203), SITE(25729), t40156, uint32_t(2)); }); });
(void)({ const Value t40157 = P14_20914; ({ const Value t40158[] = {f2405(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_20915, d_20917, y_20916), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t40157, NM(203), SITE(25730), t40158, uint32_t(3)); }); });
for (Walk t40159(listed({Value((-3.6)), Value(3.8)})); t40159.next();) { Value a2_20924 = t40159.now();
{
(void)({ const Value t40160 = P14_20914; ({ const Value t40161[] = {add(x_20915, Value((num(a2_20924) * d_20917))), Value((y_20916 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t40160, NM(207), SITE(25731), t40161, uint32_t(4)); }); });
(void)({ const Value t40162 = P14_20914; ({ const Value t40163[] = {add(x_20915, Value((num(a2_20924) * d_20917))), Value((y_20916 + 1.75)), Value(0.8), q2_20919}; invoke(t40162, NM(207), SITE(25732), t40163, uint32_t(4)); }); });
}
}
(void)({ const Value t40164 = P14_20914; ({ const Value t40165[] = {add(x_20915, Value((6.4 * d_20917))), Value((y_20916 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t40164, NM(217), SITE(25733), t40165, uint32_t(4)); }); });
(void)({ const Value t40166 = P14_20914; ({ const Value t40167[] = {add(x_20915, Value((7.4 * d_20917))), Value((y_20916 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t40166, NM(219), SITE(25734), t40167, uint32_t(5)); }); });
return undefined;
}
// function 63654
Value w2420(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21003 = num(c.fn->held_()[0]); const double b_21004 = num(c.fn->held_()[1]);  Value v_21012 = c[0]; 
return listed({Value((a2_21003 + (1.3 * std::cos((num(v_21012) * G.TAU6_260))))), Value(((b_21004 + 8.6) + (1.3 * std::sin((num(v_21012) * G.TAU6_260)))))});
}
// plant 64536
Value f2458(Value K_21224, Value name_21225, Value X_21226, Value z_21227, Value h4_21228, Value i_21229, Value mat5_21230, Value wood4_21231, Value y_21232) { Globals& G = *now_; 
Value l_21233 = element(get(K_21224, NM(239), SITE(26182)), name_21225); Value g_21234 = ({ Value t40890; t40890 = ({ const Value t40891 = l_21233; if (t40891.none()) goto L40889; element(t40891, Jmod(std::floor(num(i_21229)), num(lengthOf(l_21233, SITE(26183))))); }); L40889: t40890; });
if (!truthy(g_21234)) {
return undefined;
}
const Value t40892 = K_21224; needObject(t40892); Value c2_21235 = get(t40892, NM(99), SITE(26184)); Value x_21236 = ({ const Value t40893 = K_21224; ({ const Value t40894[] = {X_21226, z_21227}; invoke(t40893, NM(260), SITE(26185), t40894, uint32_t(2)); }); }); double m3_21237 = (({ Value t40895 = get(K_21224, NM(154), SITE(26186)); (num(t40895) / num(add(z_21227, get(K_21224, NM(249), SITE(26187))))); }) * num(h4_21228)); Value Y_21238 = ({ const Value t40897 = y_21232; !t40897.none() ? t40897 : ({ const Value t40896[] = {K_21224, X_21226, z_21227}; call(G.floor5_1829, undefined, t40896, uint32_t(3)); }); });
if (truthy(get(g_21234, NM(583), SITE(26188)))) {
{
(void)({ const Value t40898 = c2_21235; invoke(t40898, NM(132), SITE(26189), nullptr, uint32_t(0)); });
for (Walk t40899(get(g_21234, NM(583), SITE(26190))); t40899.next();) { Value q2_21239 = t40899.now();
(void)({ const Value t40900 = K_21224; ({ const Value t40901[] = {c2_21235, q2_21239, x_21236, Y_21238, Value(m3_21237)}; invoke(t40900, NM(242), SITE(26191), t40901, uint32_t(5)); }); });
}
(void)({ const Value t40905 = ({ const Value t40902[] = {({ const Value t40904 = ({ const Value t40903 = wood4_21231; truthy(t40903) ? t40903 : element(get(get(get(K_21224, NM(90), SITE(26192)), NM(62), SITE(26193)), NM(866), SITE(26194)), name_21225); }); truthy(t40904) ? t40904 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_21230, undefined, t40902, uint32_t(1)); }); set(c2_21235, NM(49), t40905, SITE(26195)); t40905; });
(void)({ const Value t40906 = c2_21235; invoke(t40906, NM(134), SITE(26196), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40907 = c2_21235; invoke(t40907, NM(132), SITE(26197), nullptr, uint32_t(0)); });
(void)({ const Value t40908 = K_21224; ({ const Value t40909[] = {c2_21235, g_21234, x_21236, Y_21238, Value(m3_21237)}; invoke(t40908, NM(242), SITE(26198), t40909, uint32_t(5)); }); });
(void)({ const Value t40910 = get(K_21224, NM(196), SITE(26199)); set(c2_21235, NM(131), t40910, SITE(26200)); t40910; });
(void)({ const double t40911 = 1.4; set(c2_21235, NM(135), Value(t40911), SITE(26201)); t40911; });
(void)({ const Value t40912 = c2_21235; invoke(t40912, NM(54), SITE(26202), nullptr, uint32_t(0)); });
(void)({ const Value t40913 = c2_21235; const Value t40915 = get(t40913, NM(151), SITE(26203)); const double t40916 = (num(t40915) * 0.5); set(t40913, NM(151), Value(t40916), SITE(26204)); t40916; });
(void)({ const Value t40917 = c2_21235; invoke(t40917, NM(136), SITE(26205), nullptr, uint32_t(0)); });
(void)({ const Value t40918 = c2_21235; invoke(t40918, NM(61), SITE(26206), nullptr, uint32_t(0)); });
(void)({ const Value t40921 = ({ const Value t40919[] = {({ const Value t40920 = element(get(get(get(K_21224, NM(90), SITE(26207)), NM(62), SITE(26208)), NM(841), SITE(26209)), name_21225); truthy(t40920) ? t40920 : listed({Value(110.0), Value(120.0), Value(70.0)}); })}; call(mat5_21230, undefined, t40919, uint32_t(1)); }); set(c2_21235, NM(49), t40921, SITE(26210)); t40921; });
(void)({ const Value t40922 = c2_21235; invoke(t40922, NM(134), SITE(26211), nullptr, uint32_t(0)); });
if (truthy(({ const Value t40923 = get(g_21234, NM(184), SITE(26212)); !truthy(t40923) ? t40923 : Value((m3_21237 > 12.0)); }))) {
{
(void)({ const Value t40924 = c2_21235; invoke(t40924, NM(132), SITE(26213), nullptr, uint32_t(0)); });
for (Walk t40925(get(g_21234, NM(184), SITE(26214))); t40925.next();) { Value q2_21240 = t40925.now();
if (less(lengthOf(q2_21240, SITE(26215)), Value(14.0), 0)) {
{
const Value t40926 = listOf(element(q2_21240, 0.0)); Value a2_21241 = element(t40926, 0.0); Value b_21242 = element(t40926, 1.0); double n3_21243 = double(i32(num(lengthOf(q2_21240, SITE(26216)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t40927 = element(element(q2_21240, 1.0), 0.0); (num(t40927) - num(element(element(q2_21240, (num(lengthOf(q2_21240, SITE(26217))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t40928 = element(element(q2_21240, 1.0), 1.0); (num(t40928) - num(element(element(q2_21240, (num(lengthOf(q2_21240, SITE(26218))) - 1.0)), 1.0))); })) < 0.02)) && (n3_21243 > 4.0))) {
{
(void)({ const Value t40929 = c2_21235; ({ const Value t40930[] = {add(x_21236, Value((num(a2_21241) * m3_21237))), Value((num(Y_21238) - (num(b_21242) * m3_21237)))}; invoke(t40929, NM(139), SITE(26219), t40930, uint32_t(2)); }); });
{ double e_21244 = 1.0;
for (; (e_21244 <= n3_21243); (e_21244 = (e_21244 + 1.0))) {
(void)({ const Value t40932 = c2_21235; ({ const Value t40933[] = {add(x_21236, Value((num(element(element(q2_21240, e_21244), 0.0)) * m3_21237))), Value((num(Y_21238) - (num(element(element(q2_21240, e_21244), 1.0)) * m3_21237)))}; invoke(t40932, NM(138), SITE(26220), t40933, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t40936 = ({ const Value t40934 = K_21224; ({ const Value t40935[] = {G.BLACK8_1826, Value(0.22)}; invoke(t40934, NM(188), SITE(26221), t40935, uint32_t(2)); }); }); set(c2_21235, NM(131), t40936, SITE(26222)); t40936; });
(void)({ const double t40937 = 1.0; set(c2_21235, NM(135), Value(t40937), SITE(26223)); t40937; });
(void)({ const Value t40938 = c2_21235; invoke(t40938, NM(136), SITE(26224), nullptr, uint32_t(0)); });
(void)({ const Value t40939 = c2_21235; invoke(t40939, NM(54), SITE(26225), nullptr, uint32_t(0)); });
(void)({ const Value t40940 = c2_21235; invoke(t40940, NM(254), SITE(26226), nullptr, uint32_t(0)); });
(void)({ const Value t40943 = ({ const Value t40941 = K_21224; ({ const Value t40942[] = {G.BLACK8_1826, Value(0.13)}; invoke(t40941, NM(188), SITE(26227), t40942, uint32_t(2)); }); }); set(c2_21235, NM(49), t40943, SITE(26228)); t40943; });
for (Walk t40944(get(g_21234, NM(184), SITE(26229))); t40944.next();) { Value q2_21245 = t40944.now();
{
double lo_21246 = 9.0; double hi_21247 = (-9.0); double l2_21248 = 9.0; double r_21249 = (-9.0); double A3_21250 = 0.0;
{ double e_21251 = 0.0;
for (; ({ double t40946 = e_21251; less(Value(t40946), lengthOf(q2_21245, SITE(26230)), 0); }); (e_21251 = (e_21251 + 1.0))) {
{
const Value t40947 = listOf(element(q2_21245, e_21251)); Value a2_21252 = element(t40947, 0.0); Value b_21253 = element(t40947, 1.0); const Value t40949 = listOf(element(q2_21245, ({ double t40948 = (e_21251 + 1.0); Jmod(t40948, num(lengthOf(q2_21245, SITE(26231)))); }))); Value u_21254 = element(t40949, 0.0); Value v_21255 = element(t40949, 1.0);
(void)(A3_21250 = ({ double t40951 = A3_21250; (t40951 + ({ double t40950 = (num(a2_21252) * num(v_21255)); (t40950 - (num(u_21254) * num(b_21253))); })); }));
(void)(lo_21246 = Jmin(lo_21246, num(b_21253)));
(void)(hi_21247 = Jmax(hi_21247, num(b_21253)));
(void)(l2_21248 = Jmin(l2_21248, num(a2_21252)));
(void)(r_21249 = Jmax(r_21249, num(a2_21252)));
}
} }
if ((((({ double t40952 = r_21249; (t40952 - l2_21248); }) < 0.09) || (({ double t40953 = hi_21247; (t40953 - lo_21246); }) < 0.05)) || ({ double t40957 = std::fabs(A3_21250); (t40957 < (({ double t40956 = ({ double t40954 = r_21249; (t40954 - l2_21248); }); (t40956 * ({ double t40955 = hi_21247; (t40955 - lo_21246); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t40958 = c2_21235; invoke(t40958, NM(132), SITE(26232), nullptr, uint32_t(0)); });
(void)({ const Value t40959 = c2_21235; ({ const Value t40960[] = {add(x_21236, Value(((({ double t40961 = l2_21248; (t40961 + r_21249); }) / 2.0) * m3_21237))), Value((num(Y_21238) - (({ double t40963 = lo_21246; (t40963 + (({ double t40962 = hi_21247; (t40962 - lo_21246); }) * 0.12)); }) * m3_21237))), Value(((({ double t40964 = r_21249; (t40964 - l2_21248); }) * 0.5) * m3_21237)), Value(((({ double t40965 = hi_21247; (t40965 - lo_21246); }) * 0.3) * m3_21237)), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t40959, NM(133), SITE(26233), t40960, uint32_t(7)); }); });
(void)({ const Value t40966 = c2_21235; invoke(t40966, NM(134), SITE(26234), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40967 = c2_21235; invoke(t40967, NM(61), SITE(26235), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 66395
Value w2509(const Call& c) { (void)c;   const Value c2_21594 = c.fn->held_()[0]; const Value PX_21598 = c.fn->held_()[1]; const Value PY_21599 = c.fn->held_()[2]; const Value world_21600 = c.fn->held_()[3];  const Value t41802 = listOf(c[0]); Value X_21641 = element(t41802, 0.0); Value z_21642 = element(t41802, 1.0); Value i_21643 = c[1]; 
return ({ const Value t41803 = c2_21594; const Value t41804 = element(t41803, (truthy(i_21643) ? TX(87) : TX(88))); ({ const Value t41805[] = {({ const Value t41806[] = {X_21641, z_21642}; call(PX_21598, undefined, t41806, uint32_t(2)); }), f2507(X_21641, z_21642, PY_21599, world_21600)}; call(t41804, t41803, t41805, uint32_t(2)); }); });
}
// stilt 68193
Value f2614(Value K_22450, Value P14_22451, double a2_22452, double w_22453, double up6_22454, Value r_22455, double u_22456, Value mat5_22457, Value o_22458) { Globals& G = *now_; if (missing(o_22458)) o_22458 = Value(object()); 
Value wood4_22459 = ({ const Value t43318[] = {({ Value t43320 = G.TEAK_1955; element(t43320, double(i32((num(({ const Value t43319[] = {Value(u_22456)}; call(r_22455, undefined, t43319, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22457, undefined, t43318, uint32_t(1)); }); Value old2_22460 = ({ const Value t43321[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_22457, undefined, t43321, uint32_t(1)); }); Value roof4_22461 = ({ const Value t43322[] = {(less(({ const Value t43326[] = {Value((u_22456 + 1.0))}; call(r_22455, undefined, t43326, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t43324 = G.TIN2_1954; element(t43324, double(i32((num(({ const Value t43323[] = {Value((u_22456 + 2.0))}; call(r_22455, undefined, t43323, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t43325[] = {Value((u_22456 + 1.0))}; call(r_22455, undefined, t43325, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_22457, undefined, t43322, uint32_t(1)); }); double h4_22462 = (2.3 + (0.4 * num(({ const Value t43327[] = {Value((u_22456 + 3.0))}; call(r_22455, undefined, t43327, uint32_t(1)); })))); Value paint4_22463 = (less(({ const Value t43331[] = {Value((u_22456 + 4.0))}; call(r_22455, undefined, t43331, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t43328[] = {({ Value t43330 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t43330, double(i32((num(({ const Value t43329[] = {Value((u_22456 + 5.0))}; call(r_22455, undefined, t43329, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22457, undefined, t43328, uint32_t(1)); }) : wood4_22459); Value down5_22464 = ({ const Value t43332 = get(o_22458, NM(730), SITE(27725)); truthy(t43332) ? t43332 : Value(0.0); }); Value l_22465 = Value(array()); double n3_22466 = Jmax(2.0, Jround((w_22453 / 2.2)));
{ double e_22467 = 0.0;
for (; (e_22467 <= n3_22466); (e_22467 = (e_22467 + 1.0))) {
(void)({ const Value t43334 = l_22465; ({ const Value t43335[] = {listed({listed({Value((a2_22452 + ((w_22453 * e_22467) / n3_22466))), Value((-num(down5_22464)))}), listed({Value(({ double t43337 = (a2_22452 + ((w_22453 * e_22467) / n3_22466)); (t43337 + (0.05 * (num(({ const Value t43336[] = {Value(((u_22456 + 6.0) + e_22467))}; call(r_22455, undefined, t43336, uint32_t(1)); })) - 0.5))); })), Value(up6_22454)})})}; invoke(t43334, NM(5), SITE(27726), t43335, uint32_t(1)); }); });
} }
(void)({ const Value t43338 = P14_22451; ({ const Value t43339[] = {l_22465, old2_22460, Value(Jmax(1.0, (0.16 * num(get(P14_22451, NM(191), SITE(27727))))))}; invoke(t43338, NM(205), SITE(27728), t43339, uint32_t(3)); }); });
if (((up6_22454 > 1.6) && less(get(P14_22451, NM(191), SITE(27729)), Value(2.0), 1))) {
(void)({ const Value t43340 = P14_22451; ({ const Value t43341[] = {listed({listed({listed({Value(a2_22452), Value((up6_22454 * 0.3))}), listed({Value((a2_22452 + (w_22453 / n3_22466))), Value((up6_22454 * 0.95))})}), listed({listed({Value((a2_22452 + w_22453)), Value((up6_22454 * 0.3))}), listed({Value(((a2_22452 + w_22453) - (w_22453 / n3_22466))), Value((up6_22454 * 0.95))})})}), old2_22460, Value(0.8)}; invoke(t43340, NM(205), SITE(27730), t43341, uint32_t(3)); }); });
}
(void)({ const Value t43342 = P14_22451; ({ const Value t43343[] = {Value((a2_22452 - 0.5)), Value((up6_22454 - 0.16)), Value((w_22453 + 1.0)), Value(0.26), old2_22460}; invoke(t43342, NM(204), SITE(27731), t43343, uint32_t(5)); }); });
(void)({ const Value t43344 = P14_22451; ({ const Value t43345[] = {add(Value(a2_22452), ({ const Value t43346 = get(o_22458, NM(1521), SITE(27732)); !t43346.none() ? t43346 : Value(1.6); })), Value((up6_22454 + 0.1)), Value((w_22453 - num(({ const Value t43347 = get(o_22458, NM(1521), SITE(27733)); !t43347.none() ? t43347 : Value(1.6); })))), Value(h4_22462), paint4_22463}; invoke(t43344, NM(204), SITE(27734), t43345, uint32_t(5)); }); });
if (less(get(P14_22451, NM(191), SITE(27735)), Value(3.0), 1)) {
{
Value b_22468 = Value(array());
{ double y_22469 = (up6_22454 + 0.5);
for (; (y_22469 < (up6_22454 + h4_22462)); (void)(y_22469 = (y_22469 + 0.42))) {
(void)({ const Value t43349 = b_22468; ({ const Value t43350[] = {listed({listed({Value((a2_22452 + 1.6)), Value(y_22469)}), listed({Value((a2_22452 + w_22453)), Value(y_22469)})})}; invoke(t43349, NM(5), SITE(27736), t43350, uint32_t(1)); }); });
} }
(void)({ const Value t43351 = P14_22451; ({ const Value t43352[] = {b_22468, ({ const Value t43353 = K_22450; ({ const Value t43354[] = {G.BLACK10_1908, Value(0.15)}; invoke(t43353, NM(188), SITE(27737), t43354, uint32_t(2)); }); }), Value(0.6)}; invoke(t43351, NM(205), SITE(27738), t43352, uint32_t(3)); }); });
}
}
(void)({ const Value t43355 = P14_22451; ({ const Value t43356[] = {Value((a2_22452 + (w_22453 * 0.44))), Value((up6_22454 + 0.1)), Value(0.8), Value(1.8), ({ const Value t43357[] = {K_22450, ({ const Value t43358[] = {Value((u_22456 + 12.0))}; call(r_22455, undefined, t43358, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t43357, uint32_t(3)); })}; invoke(t43355, NM(204), SITE(27739), t43356, uint32_t(5)); }); });
(void)({ const Value t43359 = P14_22451; ({ const Value t43360[] = {Value((a2_22452 + (w_22453 * 0.7))), Value((up6_22454 + 0.9)), Value(0.9), Value(0.9), ({ const Value t43361[] = {K_22450, ({ const Value t43362[] = {Value((u_22456 + 13.0))}; call(r_22455, undefined, t43362, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t43361, uint32_t(3)); })}; invoke(t43359, NM(204), SITE(27740), t43360, uint32_t(5)); }); });
(void)({ const Value t43363 = P14_22451; ({ const Value t43364[] = {listed({listed({listed({Value((a2_22452 - 0.4)), Value((up6_22454 + 0.95))}), listed({Value((a2_22452 + 1.6)), Value((up6_22454 + 0.95))})}), listed({listed({Value((a2_22452 - 0.3)), Value(up6_22454)}), listed({Value((a2_22452 - 0.3)), Value((up6_22454 + h4_22462))})}), listed({listed({Value((a2_22452 + 0.6)), Value(up6_22454)}), listed({Value((a2_22452 + 0.6)), Value((up6_22454 + 0.95))})})}), old2_22460, Value(Jmax(0.8, (0.09 * num(get(P14_22451, NM(191), SITE(27741))))))}; invoke(t43363, NM(205), SITE(27742), t43364, uint32_t(3)); }); });
if (less(({ const Value t43365[] = {Value((u_22456 + 7.0))}; call(r_22455, undefined, t43365, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t43366 = P14_22451; ({ const Value t43367[] = {listed({listed({Value((a2_22452 - 0.9)), Value(((up6_22454 + h4_22462) - 0.1))}), listed({Value((a2_22452 - 0.1)), Value(((up6_22454 + h4_22462) + 1.5))}), listed({Value(((a2_22452 + w_22453) + 0.1)), Value(((up6_22454 + h4_22462) + 1.5))}), listed({Value(((a2_22452 + w_22453) + 0.9)), Value(((up6_22454 + h4_22462) - 0.1))})}), roof4_22461}; invoke(t43366, NM(203), SITE(27743), t43367, uint32_t(2)); }); });
} else {
(void)({ const Value t43368 = P14_22451; ({ const Value t43369[] = {listed({listed({Value((a2_22452 - 0.8)), Value(((up6_22454 + h4_22462) - 0.2))}), listed({Value((a2_22452 + (w_22453 / 2.0))), Value(((up6_22454 + h4_22462) + 1.9))}), listed({Value(((a2_22452 + w_22453) + 0.8)), Value(((up6_22454 + h4_22462) - 0.2))})}), roof4_22461}; invoke(t43368, NM(203), SITE(27744), t43369, uint32_t(2)); }); });
}
if (less(get(P14_22451, NM(191), SITE(27745)), Value(3.0), 1)) {
{
Value b_22470 = Value(array());
{ double e_22471 = 1.0;
for (; (e_22471 < 8.0); (e_22471 = (e_22471 + 1.0))) {
(void)({ const Value t43371 = b_22470; ({ const Value t43372[] = {listed({listed({({ const Value t43373[] = {Value((a2_22452 - 0.8)), Value(((a2_22452 + w_22453) + 0.8)), Value((e_22471 / 8.0))}; call(G.mix_26, undefined, t43373, uint32_t(3)); }), Value((up6_22454 + h4_22462))}), listed({({ const Value t43374[] = {Value((a2_22452 - 0.1)), Value(((a2_22452 + w_22453) + 0.1)), Value((e_22471 / 8.0))}; call(G.mix_26, undefined, t43374, uint32_t(3)); }), Value(((up6_22454 + h4_22462) + 1.3))})})}; invoke(t43371, NM(5), SITE(27746), t43372, uint32_t(1)); }); });
} }
if (less(({ const Value t43375[] = {Value((u_22456 + 7.0))}; call(r_22455, undefined, t43375, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t43376 = P14_22451; ({ const Value t43377[] = {b_22470, ({ const Value t43378 = K_22450; ({ const Value t43379[] = {G.BLACK10_1908, Value(0.14)}; invoke(t43378, NM(188), SITE(27747), t43379, uint32_t(2)); }); }), Value(0.6)}; invoke(t43376, NM(205), SITE(27748), t43377, uint32_t(3)); }); });
}
}
}
if (((up6_22454 > 1.0) && !truthy(down5_22464))) {
{
(void)({ const Value t43380 = P14_22451; ({ const Value t43381[] = {listed({listed({listed({Value((a2_22452 - 0.4)), Value(0.0)}), listed({Value((a2_22452 + 0.5)), Value(up6_22454)})}), listed({listed({Value((a2_22452 + 0.1)), Value(0.0)}), listed({Value((a2_22452 + 1.0)), Value(up6_22454)})}), listed({listed({Value((a2_22452 - 0.15)), Value((up6_22454 * 0.3))}), listed({Value((a2_22452 + 0.35)), Value((up6_22454 * 0.3))})}), listed({listed({Value((a2_22452 + 0.15)), Value((up6_22454 * 0.62))}), listed({Value((a2_22452 + 0.68)), Value((up6_22454 * 0.62))})})}), old2_22460, Value(1.0)}; invoke(t43380, NM(205), SITE(27749), t43381, uint32_t(3)); }); });
}
}
return undefined;
}
// function 70508
Value w2686(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23127 = c.fn->held_()[0]; const Value y_23128 = c.fn->held_()[1]; const double m3_23115 = num(c.fn->held_()[2]); const Value ink_23120 = c.fn->held_()[3];  Value K2_23134 = c[0]; 
return ({ const Value t44905[] = {K2_23134, x_23127, y_23128, Value(m3_23115), ink_23120}; call(G.pen4_1916, undefined, t44905, uint32_t(5)); });
}
// function 71766
Value w2697(const Call& c) { (void)c;     Value q2_23235 = c[0]; 
return ({ const Value t45086 = get(q2_23235, NM(1538), SITE(28715)); truthy(t45086) ? t45086 : Value(0.0); });
}
// avenue2 83458
Value f2910(Value K_25110, Value Q_25111, Value z_25112, double share6_25113) { Globals& G = *now_; if (missing(share6_25113)) share6_25113 = 0.6; 
if (truthy(get(K_25110, NM(1557), SITE(31118)))) {
{
(void)({ const Value t49223 = K_25110; ({ const Value t49224[] = {TX(1970), made(SHAPE(448), {z_25112, Value(share6_25113)})}; invoke(t49223, NM(1557), SITE(31119), t49224, uint32_t(2)); }); });
return undefined;
}
}
const Value t49225 = K_25110; needObject(t49225); Value c2_25114 = get(t49225, NM(99), SITE(31120)); Value time_25115 = get(t49225, NM(94), SITE(31121)); const Value t49227 = listOf(({ const Value t49226[] = {K_25110, z_25112, Value(4.0)}; call(G.span3_2414, undefined, t49226, uint32_t(3)); })); Value x02_25116 = element(t49227, 0.0); Value x12_25117 = element(t49227, 1.0); double G14_25118 = 17.0;
for (Walk t49228(listed({Value(1.0), Value((-1.0))})); t49228.next();) { Value d_25119 = t49228.now();
{
double v_25120 = (num(d_25119) * (11.0 + (3.0 * num(({ const Value t49229[] = {get(Q_25111, NM(72), SITE(31122)), Value(double(i32(num(z_25112)) | i32(0.0))), add(d_25119, Value(2.0))}; call(G.hash_29, undefined, t49229, uint32_t(3)); }))))); double off3_25121 = (v_25120 * num(time_25115)); Value l_25122 = Value(array());
{ double i_25124 = std::floor(((num(x02_25116) - off3_25121) / G14_25118));
for (; ({ double t49231 = i_25124; (t49231 <= std::ceil(((num(x12_25117) - off3_25121) / G14_25118))); }); (i_25124 = (i_25124 + 1.0))) {
{
if (less(({ const Value t49232[] = {get(Q_25111, NM(72), SITE(31123)), add(Value(7210.0), d_25119), Value(double(i32(num(z_25112)) | i32(0.0))), Value(i_25124)}; call(G.hash_29, undefined, t49232, uint32_t(4)); }), Value(share6_25113), 1)) {
continue;
}
double X_25125 = ({ double t49234 = ((i_25124 * G14_25118) + off3_25121); (t49234 + (6.0 * num(({ const Value t49233[] = {get(Q_25111, NM(72), SITE(31124)), Value(7212.0), Value(i_25124)}; call(G.hash_29, undefined, t49233, uint32_t(3)); })))); });
if ((less(Value(X_25125), add(({ const Value t49235 = Q_25111; ({ const Value t49236[] = {z_25112}; invoke(t49235, NM(100), SITE(31125), t49236, uint32_t(1)); }); }), Value(4.0)), 0) || (X_25125 > (num(({ const Value t49237 = Q_25111; ({ const Value t49238[] = {z_25112}; invoke(t49237, NM(169), SITE(31126), t49238, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t49239 = l_25122; ({ const Value t49240[] = {({ const Value t49241 = K_25110; ({ const Value t49242[] = {Value(X_25125), z_25112}; invoke(t49241, NM(260), SITE(31127), t49242, uint32_t(2)); }); }), ({ const Value t49243 = K_25110; ({ const Value t49244[] = {add(({ const Value t49245 = Q_25111; ({ const Value t49246[] = {Value(X_25125)}; invoke(t49245, NM(336), SITE(31128), t49246, uint32_t(1)); }); }), Value(0.8)), Value((num(z_25112) - num(d_25119)))}; invoke(t49243, NM(261), SITE(31129), t49244, uint32_t(2)); }); })}; invoke(t49239, NM(5), SITE(31130), t49240, uint32_t(2)); }); });
}
} }
(void)({ const Value t49249 = ({ const Value t49247 = K_25110; ({ const Value t49248[] = {(less(d_25119, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t49247, NM(188), SITE(31131), t49248, uint32_t(2)); }); }); set(c2_25114, NM(49), t49249, SITE(31132)); t49249; });
double e_25123 = Jmax(1.2, ({ double t49250 = (0.7 * num(get(K_25110, NM(154), SITE(31133)))); (t49250 / num(add(z_25112, get(K_25110, NM(249), SITE(31134))))); }));
{ double i_25126 = 0.0;
for (; ({ double t49252 = i_25126; less(Value(t49252), lengthOf(l_25122, SITE(31135)), 0); }); (void)(i_25126 = (i_25126 + 2.0))) {
(void)({ const Value t49253 = c2_25114; ({ const Value t49254[] = {element(l_25122, i_25126), element(l_25122, (i_25126 + 1.0)), Value((e_25123 * 1.5)), Value(e_25123)}; invoke(t49253, NM(235), SITE(31136), t49254, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// census 84926
Value f3074(Value w_26123, Value Q_26124, Value a2_26125, Value b_26126, Value rec_26127, Value st4_26128) { Globals& G = *now_; if (missing(st4_26128)) st4_26128 = Value(object()); 
double mid6_26129 = (num(add(a2_26125, b_26126)) / 2.0); Value K_26130 = ({ Obj* t51744 = object(25); t51744->put(NM(1557), rec_26127); t51744->put(NM(90), w_26123); t51744->put(NM(81), Value(mid6_26129)); t51744->put(NM(88), a2_26125); t51744->put(NM(89), b_26126); t51744->put(NM(204), made(SHAPE(70), {a2_26125, Value((-1000000.0))})); t51744->put(NM(264), b_26126); t51744->put(NM(258), Value(0.0)); t51744->put(NM(574), Value(0.0)); t51744->put(NM(154), Value(1.0)); t51744->put(NM(249), Value(0.0)); t51744->put(NM(575), Value(0.0)); t51744->put(NM(260), Value(function(w3075, "PX", 1, {}, 2))); t51744->put(NM(261), Value(function(w3076, "PY", 1, {}, 2))); t51744->put(NM(142), Value(function(w3077, "span", 2, {a2_26125, b_26126}, 2))); t51744->put(NM(99), G.NOTHING_2457); t51744->put(NM(188), Value(function(w3078, "css", 0, {}, 2))); t51744->put(NM(189), Value(function(w3079, "mixc", 1, {}, 2))); t51744->put(NM(195), listed({Value(0.0), Value(0.0), Value(0.0)})); t51744->put(NM(343), Value(0.0)); t51744->put(NM(68), Value(13.0)); t51744->put(NM(94), Value(20.0)); t51744->put(NM(173), Value(array())); t51744->put(NM(190), made(SHAPE(476), {Value(function(w3080, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t51744, st4_26128); Value{t51744}; });
if (truthy(get(Q_26124, NM(308), SITE(32670)))) {
(void)f3000(K_26130, Q_26124);
} else {
(void)({ Value t51745 = get(Q_26124, NM(305), SITE(32671)); f3057(K_26130, Q_26124, t51745, Value(1000000000.0), Value(0.0), Value(function(w3081, "", 1, {}, 2))); });
}
if (!truthy(get(st4_26128, NM(508), SITE(32672)))) {
(void)f2932(K_26130, Q_26124);
}
return undefined;
}
// function 85646
Value w3116(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26481 = c.fn->held_()[0]; const double sd_26482 = num(c.fn->held_()[1]);  Value B8_26485 = c[0]; 
return ({ const Value t52398 = G.PANEL_2501; const Value t52399 = element(t52398, k_26481); ({ const Value t52400[] = {B8_26485, Value(12.0), Value(G.H3_2482), Value(sd_26482)}; call(t52399, t52398, t52400, uint32_t(4)); }); });
}
// G14 86019
Value f3147(Value X_26719, Value K_26709) { 
return ({ const Value t53014 = get(K_26709, NM(90), SITE(33424)); ({ const Value t53015[] = {X_26719}; invoke(t53014, NM(338), SITE(33425), t53015, uint32_t(1)); }); });
}
// function 86102
Value w3156(const Call& c) { Globals& G = *now_; (void)c;   const Value w_26772 = c.fn->held_()[0]; const Value time_26777 = c.fn->held_()[1]; const Value q2_26773 = c.fn->held_()[2]; const Value S37_26774 = c.fn->held_()[3]; const Value i_26775 = c.fn->held_()[4]; const Value k_26776 = c.fn->held_()[5];  Value c2_26778 = c[0]; 
return ({ Value t53064 = ({ const Value t53062[] = {c2_26778, w_26772, Value((std::floor((num(time_26777) * 10.0)) / 10.0))}; call(G.FAKE_2510, undefined, t53062, uint32_t(3)); }); Value t53065 = element(get(S37_26774, NM(571), SITE(33440)), i_26775); f3117(t53064, q2_26773, S37_26774, i_26775, k_26776, Value(0.0), Value(0.0), Value(0.0), 20.0, t53065, (truthy(get(q2_26773, NM(77), SITE(33442))) ? ({ const Value t53063[] = {element(get(S37_26774, NM(571), SITE(33441)), i_26775)}; call(G.tone_2491, undefined, t53063, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 88999
Value w3254(const Call& c) { (void)c;   const Value B8_27498 = c.fn->held_()[0]; const Value z_27468 = c.fn->held_()[1];  Value q2_27520 = c[0]; 
return listed({get(q2_27520, NM(81), SITE(34513)), Value(({ double t54753 = ((num(({ const Value t54752 = ({ Value t54750; t54750 = element(({ const Value t54751 = element(B8_27498, get(q2_27520, NM(140), SITE(34514))); if (t54751.none()) goto L54749; get(t54751, NM(148), SITE(34515)); }), 0.0); L54749: t54750; }); truthy(t54752) ? t54752 : Value(30.0); })) / 2.0) + 8.0); (t54753 + (num(z_27468) * 0.06)); }))});
}
// mist3 89100
Value f3261(Value K_27572, Value n3_27573, Value z_27574, Value i0_27575, Value N8_27576, Value x02_27577, Value dx_27578, Value SP_27579, Value Y_27580) { Globals& G = *now_; 
const Value t54782 = K_27572; needObject(t54782); Value c2_27581 = get(t54782, NM(99), SITE(34526)); Value L2_27582 = get(t54782, NM(190), SITE(34527)); Value css11_27583 = get(t54782, NM(188), SITE(34528)); Value mixc12_27584 = get(t54782, NM(189), SITE(34529)); Value here3_27585 = get(t54782, NM(91), SITE(34530)); Value t_27586 = ({ const Value t54783[] = {K_27572}; call(G.hourOf_2628, undefined, t54783, uint32_t(1)); }); double dawn_27587 = ({ Value t54786 = ({ const Value t54784[] = {t_27586, Value(3.5), Value(5.8)}; call(G.ease_28, undefined, t54784, uint32_t(3)); }); (num(t54786) * (1.0 - num(({ const Value t54785[] = {t_27586, Value(7.6), Value(10.0)}; call(G.ease_28, undefined, t54785, uint32_t(3)); })))); }); Value sd_27588 = get(get(K_27572, NM(90), SITE(34531)), NM(72), SITE(34532)); double G14_27589 = (num(z_27574) * 0.6); Value T4_27590 = ({ const Value t54787 = K_27572; ({ const Value t54788[] = {add(TX(2062), n3_27573), Value(1.2)}; invoke(t54787, NM(335), SITE(34533), t54788, uint32_t(2)); }); });
(void)({ const Value t54789 = c2_27581; invoke(t54789, NM(54), SITE(34534), nullptr, uint32_t(0)); });
(void)({ const Value t54793 = ({ const Value t54790[] = {({ const Value t54791[] = {get(L2_27582, NM(238), SITE(34535)), ({ const Value t54792[] = {get(L2_27582, NM(195), SITE(34536)), G.WHITE23_2619, Value((0.8 * num(get(L2_27582, NM(223), SITE(34537)))))}; call(mixc12_27584, undefined, t54792, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L2_27582, NM(223), SITE(34538))))))}; call(mixc12_27584, undefined, t54791, uint32_t(3)); })}; call(css11_27583, undefined, t54790, uint32_t(1)); }); set(c2_27581, NM(49), t54793, SITE(34539)); t54793; });
{ Box* i_27591 = box(Value((std::floor((((num(i0_27575) * num(dx_27578)) - num(T4_27590)) / G14_27589)) - 1.0)));
for (bool t54794 = false;; t54794 = true) { if (t54794) { i_27591 = box(i_27591->v); (i_27591->v = Value((num(i_27591->v) + 1.0)));
 } if (!({ Value t54795 = i_27591->v; less(t54795, Value((std::ceil((((num(add(i0_27575, N8_27576)) * num(dx_27578)) - num(T4_27590)) / G14_27589)) + 1.0)), 2); })) break;
{
Value X_27593 = add(Value((num(({ Value t54796 = i_27591->v; add(t54796, f3262(1.0, sd_27588, n3_27573, i_27591)); })) * G14_27589)), T4_27590); double a2_27594 = ({ double t54803 = ({ double t54802 = ({ Value t54800 = ({ const Value t54797 = get(K_27572, NM(90), SITE(34540)); ({ const Value t54798[] = {X_27593, Value(function(w3263, "", 1, {}, 2))}; invoke(t54797, NM(266), SITE(34541), t54798, uint32_t(2)); }); }); (num(t54800) * ({ double t54799 = ((0.06 + (0.6 * dawn_27587)) + (0.42 * num(get(here3_27585, NM(463), SITE(34542))))); (t54799 + (0.2 * num(get(here3_27585, NM(159), SITE(34543))))); })); }); (t54802 * ({ double t54801 = (0.4 + (0.6 * num(get(L2_27582, NM(223), SITE(34544))))); (t54801 + (0.2 * num(get(L2_27582, NM(291), SITE(34545))))); })); }); (t54803 - (num(f3262(0.0, sd_27588, n3_27573, i_27591)) * 0.5)); });
if ((a2_27594 < 0.04)) {
continue;
}
Value x_27595 = ({ const Value t54804 = K_27572; ({ const Value t54805[] = {X_27593, z_27574}; invoke(t54804, NM(260), SITE(34546), t54805, uint32_t(2)); }); }); Value j_27596 = ({ const Value t54806[] = {Value(Jround(((num(x_27595) - num(x02_27577)) / num(SP_27579)))), Value(0.0), Value((num(N8_27576) - 1.0))}; call(G.clamp_25, undefined, t54806, uint32_t(3)); }); double foot7_27597 = ({ Value t54811 = get(K_27572, NM(258), SITE(34547)); Jmin(num(t54811), num(({ const Value t54807 = K_27572; ({ const Value t54808[] = {Value((num(({ const Value t54809 = get(K_27572, NM(90), SITE(34548)); ({ const Value t54810[] = {X_27593}; invoke(t54809, NM(338), SITE(34549), t54810, uint32_t(1)); }); })) - 1.0)), z_27574}; invoke(t54807, NM(261), SITE(34550), t54808, uint32_t(2)); }); }))); }); Value y_27598 = ({ const Value t54812[] = {Value(foot7_27597), element(Y_27580, j_27596), Value((0.15 + (0.4 * num(f3262(2.0, sd_27588, n3_27573, i_27591)))))}; call(G.mix_26, undefined, t54812, uint32_t(3)); }); double w_27599 = (50.0 + (100.0 * num(f3262(3.0, sd_27588, n3_27573, i_27591)))); double h4_27600 = (4.0 + (6.0 * num(f3262(4.0, sd_27588, n3_27573, i_27591))));
if ((less(x_27595, Value((num(get(get(K_27572, NM(204), SITE(34551)), NM(0), SITE(34552))) - w_27599)), 0) || less(x_27595, add(get(K_27572, NM(264), SITE(34553)), Value(w_27599)), 1))) {
continue;
}
for (Walk t54813(listed({Value(1.0), Value(0.7), Value(0.44)})); t54813.next();) { Value q2_27603 = t54813.now();
{
(void)({ const double t54814 = (Jmin(0.5, a2_27594) * 0.4); set(c2_27581, NM(151), Value(t54814), SITE(34554)); t54814; });
(void)({ const Value t54815 = c2_27581; invoke(t54815, NM(132), SITE(34555), nullptr, uint32_t(0)); });
(void)({ const Value t54816 = c2_27581; ({ const Value t54817[] = {Value((num(x_27595) - (w_27599 * num(q2_27603)))), y_27598}; invoke(t54816, NM(139), SITE(34556), t54817, uint32_t(2)); }); });
(void)({ const Value t54818 = c2_27581; ({ const Value t54819[] = {Value((num(x_27595) - ((w_27599 * 0.5) * num(q2_27603)))), Value((num(y_27598) - ((h4_27600 * num(q2_27603)) * 1.3))), add(x_27595, Value(((w_27599 * 0.1) * num(q2_27603)))), Value((num(y_27598) - (h4_27600 * num(q2_27603)))), add(x_27595, Value((w_27599 * num(q2_27603)))), add(y_27598, Value((h4_27600 * 0.15)))}; invoke(t54818, NM(334), SITE(34557), t54819, uint32_t(6)); }); });
(void)({ const Value t54820 = c2_27581; ({ const Value t54821[] = {add(x_27595, Value(((w_27599 * 0.4) * num(q2_27603)))), add(y_27598, Value(((h4_27600 * 0.7) * num(q2_27603)))), Value((num(x_27595) - ((w_27599 * 0.5) * num(q2_27603)))), add(y_27598, Value(((h4_27600 * 0.6) * num(q2_27603)))), Value((num(x_27595) - (w_27599 * num(q2_27603)))), y_27598}; invoke(t54820, NM(334), SITE(34558), t54821, uint32_t(6)); }); });
(void)({ const Value t54822 = c2_27581; invoke(t54822, NM(134), SITE(34559), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t54823 = c2_27581; invoke(t54823, NM(61), SITE(34560), nullptr, uint32_t(0)); });
return undefined;
}
// street5 89159
Value f3264(Value K_27604, double Z5_27605, double G14_27606, Value looks_27607, Value draw4_27608, Value o_27609) { Globals& G = *now_; if (missing(o_27609)) o_27609 = Value(object()); 
const Value t54826 = K_27604; needObject(t54826); Value world_27610 = get(t54826, NM(90), SITE(34562)); Value box10_27611 = get(t54826, NM(204), SITE(34563)); Value right_27612 = get(t54826, NM(264), SITE(34564)); Value PX_27613 = get(t54826, NM(260), SITE(34565)); Value PY_27614 = get(t54826, NM(261), SITE(34566)); Value f3_27615 = get(t54826, NM(154), SITE(34567)); Value dz_27616 = get(t54826, NM(249), SITE(34568)); Value s2_27617 = get(t54826, NM(81), SITE(34569)); Value around_27618 = get(t54826, NM(173), SITE(34570)); Value clearOf_27619 = get(t54826, NM(269), SITE(34571)); Value c2_27620 = get(t54826, NM(99), SITE(34572)); double m3_27621 = (num(f3_27615) / num(add(Value(Z5_27605), dz_27616))); double a2_27622 = (std::floor(((num(s2_27617) - ((({ Value t54828 = ({ const Value t54827[] = {s2_27617, Value(Z5_27605)}; call(PX_27613, undefined, t54827, uint32_t(2)); }); (num(t54828) - num(get(box10_27611, NM(0), SITE(34573)))); }) + 30.0) / m3_27621)) / G14_27606)) - 1.0); double b_27623 = std::ceil((num(add(s2_27617, Value((((num(right_27612) - num(({ const Value t54829[] = {s2_27617, Value(Z5_27605)}; call(PX_27613, undefined, t54829, uint32_t(2)); }))) + 30.0) / m3_27621)))) / G14_27606)); Value ink_27624 = ({ const Value t54830 = K_27604; ({ const Value t54831[] = {get(K_27604, NM(195), SITE(34574)), Value(0.5)}; invoke(t54830, NM(188), SITE(34575), t54831, uint32_t(2)); }); }); Value B8_27625 = get(get(get(K_27604, NM(90), SITE(34576)), NM(62), SITE(34577)), NM(944), SITE(34578)); Value sights8_27626 = ({ const Value t54832 = around_27618; ({ const Value t54833[] = {Value(function(w3265, "", 1, {}, 2))}; invoke(t54832, NM(4), SITE(34579), t54833, uint32_t(1)); }); });
(void)({ const double t54834 = 0.8; set(c2_27620, NM(135), Value(t54834), SITE(34580)); t54834; });
for (Walk t54835(({ const Value t54838 = ({ const Value t54836 = global(NM(126), SITE(34581)); ({ const Value t54837[] = {made(SHAPE(9), {Value(((b_27623 - a2_27622) + 1.0))}), Value(function(w3266, "", 2, {Value(a2_27622)}, 2))}; invoke(t54836, NM(127), SITE(34582), t54837, uint32_t(2)); }); }); ({ const Value t54839[] = {Value(function(w3267, "", 2, {Value(G14_27606), s2_27617}, 2))}; invoke(t54838, NM(21), SITE(34583), t54839, uint32_t(1)); }); })); t54835.next();) { Value i_27632 = t54835.now();
{
double X_27633 = (num(i_27632) * G14_27606); double mid6_27634 = (X_27633 + (G14_27606 / 2.0)); Value l_27635 = ({ const Value t54840[] = {K_27604, Value(mid6_27634)}; call(G.lookAt2_2696, undefined, t54840, uint32_t(2)); });
if (truthy(({ const Value t54853 = ({ const bool t54847 = ((!truthy(l_27635) || !truthy(({ const Value t54841 = looks_27607; ({ const Value t54842[] = {get(l_27635, NM(351), SITE(34584))}; invoke(t54841, NM(241), SITE(34585), t54842, uint32_t(1)); }); }))) || !truthy(({ const Value t54843[] = {Value(mid6_27634), Value(((G14_27606 / 2.0) + 9.0))}; call(clearOf_27619, undefined, t54843, uint32_t(2)); }))); t54847 ? Value(t54847) : ({ const bool t54846 = !truthy(get(o_27609, NM(232), SITE(34586))); !t54846 ? Value(t54846) : ({ const Value t54844 = sights8_27626; ({ const Value t54845[] = {Value(function(w3268, "", 1, {Value(mid6_27634), B8_27625, Value(G14_27606)}, 2))}; invoke(t54844, NM(8), SITE(34587), t54845, uint32_t(1)); }); }); }); }); truthy(t54853) ? t54853 : ({ Value t54849; t54849 = ({ const Value t54850 = o_27609; const Value t54851 = get(t54850, NM(1600), SITE(34588)); if (t54851.none()) goto L54848; ({ const Value t54852[] = {Value(mid6_27634), l_27635}; call(t54851, t54850, t54852, uint32_t(2)); }); }); L54848: t54849; }); }))) {
continue;
}
Value H5_27636 = ((Z5_27605 < 52.0) ? ({ const Value t54854 = world_27610; ({ const Value t54855[] = {Value(mid6_27634)}; invoke(t54854, NM(338), SITE(34589), t54855, uint32_t(1)); }); }) : Value(({ Value t54860 = ({ const Value t54856 = world_27610; ({ const Value t54857[] = {Value(mid6_27634)}; invoke(t54856, NM(338), SITE(34590), t54857, uint32_t(1)); }); }); Jmin(num(t54860), num(add(({ const Value t54858 = get(K_27604, NM(62), SITE(34591)); ({ const Value t54859[] = {Value(mid6_27634), Value(Z5_27605)}; invoke(t54858, NM(6), SITE(34592), t54859, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t54861[] = {K_27604, ({ const Value t54862[] = {K_27604, ({ const Value t54863[] = {Value(X_27633), Value(Z5_27605)}; call(PX_27613, undefined, t54863, uint32_t(2)); }), add(({ const Value t54864[] = {H5_27636, Value(Z5_27605)}; call(PY_27614, undefined, t54864, uint32_t(2)); }), Value(1.0)), Value(m3_27621), ink_27624}; call(G.pen5_2630, undefined, t54862, uint32_t(5)); }), Value(function(w3269, "", 1, {world_27610, Value(Z5_27605), i_27632}, 2)), i_27632, Value(G14_27606), Value(X_27633), l_27635}; call(draw4_27608, undefined, t54861, uint32_t(7)); });
}
}
return undefined;
}
// function 89551
Value w3293(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double h4_27868 = num(c.fn->held_()[1]); const double w_27867 = num(c.fn->held_()[2]); const Value s2_27869 = c.fn->held_()[3];  Value K2_27885 = c[0]; Value P15_27886 = c[1]; 
return ({ const Value t55565[] = {K2_27885, P15_27886, add(a2_27866, Value(0.1)), Value((h4_27868 - 0.85)), Value((w_27867 - 0.2)), Value(0.8), ({ const Value t55566[] = {listed({TX(2074), TX(2094), TX(2095), TX(2096), TX(2078), TX(2097)}), s2_27869}; call(G.turnOf_2691, undefined, t55566, uint32_t(2)); }), (less(({ const Value t55567[] = {s2_27869, Value(8.0)}; call(G.hash_29, undefined, t55567, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t55565, uint32_t(9)); });
}
// function 89870
Value w3327(const Call& c) { (void)c;     Value v_28099 = c[0]; 
return Value((num(v_28099) * 0.74));
}
// function 90545
Value w3397(const Call& c) { (void)c;   const double a2_28552 = num(c.fn->held_()[0]); const double w_28553 = num(c.fn->held_()[1]); const double y12_28561 = num(c.fn->held_()[2]);  Value __28572 = c[0]; Value e_28573 = c[1]; 
return listed({listed({Value((a2_28552 + (w_28553 * (0.1 + (0.1 * num(e_28573)))))), Value((y12_28561 + 0.8))}), listed({Value((a2_28552 + (w_28553 * (0.1 + (0.1 * num(e_28573)))))), Value((y12_28561 + 1.15))})});
}
// levelcrossing 91094
Value f3436(Value K_28901, Value i_28902, Value T4_28903) { Globals& G = *now_; 
Value P14_28904 = ({ const Value t58279[] = {K_28901, T4_28903}; call(G.at6_2743, undefined, t58279, uint32_t(2)); }); Value f3_28905 = ({ const Value t58280[] = {K_28901}; call(G.near6_1913, undefined, t58280, uint32_t(1)); }); const Value t58281 = K_28901; needObject(t58281); Value L2_28906 = get(t58281, NM(190), SITE(36207)); Value c2_28907 = get(t58281, NM(99), SITE(36208)); Value s2_28908 = get(i_28902, NM(72), SITE(36209)); Value z2_28909 = add(get(i_28902, NM(74), SITE(36210)), Value(7.0)); double m22_28910 = ({ Value t58282 = get(K_28901, NM(154), SITE(36211)); (num(t58282) / num(add(z2_28909, get(K_28901, NM(249), SITE(36212))))); }); Value Q_28911 = ({ const Value t58283[] = {K_28901, ({ const Value t58284 = K_28901; ({ const Value t58285[] = {get(i_28902, NM(81), SITE(36213)), z2_28909}; invoke(t58284, NM(260), SITE(36214), t58285, uint32_t(2)); }); }), Value(({ Value t58286 = get(T4_28903, NM(33), SITE(36215)); (num(t58286) - ((0.4 * num(get(T4_28903, NM(191), SITE(36216)))) * 1.0)); })), Value(m22_28910), get(T4_28903, NM(195), SITE(36217))}; call(G.pen5_2630, undefined, t58283, uint32_t(5)); }); const Value t58288 = ({ const Value t58287[] = {i_28902, get(K_28901, NM(94), SITE(36218))}; call(G.gateAt_225, undefined, t58287, uint32_t(2)); }); needObject(t58288); Value t_28912 = get(t58288, NM(93), SITE(36219)); Value on13_28913 = get(t58288, NM(171), SITE(36220)); double dir_28914 = (truthy(double(i32(num(s2_28908)) & i32(1.0))) ? 1.0 : (-1.0)); double v_28915 = 17.0; double x_28916 = (((num(t_28912) - 20.0) * v_28915) * dir_28914); double low9_28917 = ({ Value t58291 = ({ const Value t58289[] = {t_28912, Value(6.0), Value(11.0)}; call(G.ease_28, undefined, t58289, uint32_t(3)); }); (num(t58291) * (1.0 - num(({ const Value t58290[] = {t_28912, Value((20.0 + (num(add(get(G.GATE2_2754, NM(11), SITE(36221)), Value(60.0))) / v_28915))), Value((23.0 + (num(add(get(G.GATE2_2754, NM(11), SITE(36222)), Value(60.0))) / v_28915)))}; call(G.ease_28, undefined, t58290, uint32_t(3)); })))); });
(void)({ const Value t58292 = P14_28904; ({ const Value t58293[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t58294[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_28905, undefined, t58294, uint32_t(1)); }), Value(false)}; invoke(t58292, NM(203), SITE(36223), t58293, uint32_t(3)); }); });
(void)({ const Value t58295 = P14_28904; ({ const Value t58296[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t58297[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_28905, undefined, t58297, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_28904, NM(191), SITE(36224))))))}; invoke(t58295, NM(205), SITE(36225), t58296, uint32_t(3)); }); });
(void)({ const Value t58298 = P14_28904; ({ const Value t58299[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t58300[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_28905, undefined, t58300, uint32_t(1)); }), Value(false)}; invoke(t58298, NM(203), SITE(36226), t58299, uint32_t(3)); }); });
(void)({ const Value t58301 = P14_28904; ({ const Value t58302[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t58303[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_28905, undefined, t58303, uint32_t(1)); }), Value(false)}; invoke(t58301, NM(203), SITE(36227), t58302, uint32_t(3)); }); });
{
Value l_28919 = Value(array());
{ double e_28920 = 0.0;
for (; (e_28920 < 150.0); (e_28920 = (e_28920 + 1.0))) {
{
double a2_28921 = ((-60.0) + (e_28920 * 0.8));
if ((std::fabs(a2_28921) > 4.8)) {
(void)({ const Value t58305 = l_28919; ({ const Value t58306[] = {listed({listed({Value(a2_28921), Value(0.5)}), listed({Value((a2_28921 - (0.04 * Jsign(a2_28921)))), Value(0.02)})})}; invoke(t58305, NM(5), SITE(36228), t58306, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t58307 = P14_28904; ({ const Value t58308[] = {l_28919, ({ const Value t58309[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_28905, undefined, t58309, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P14_28904, NM(191), SITE(36229))))))}; invoke(t58307, NM(205), SITE(36230), t58308, uint32_t(3)); }); });
}
(void)({ const Value t58310 = P14_28904; ({ const Value t58311[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t58312[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_28905, undefined, t58312, uint32_t(1)); }), Value(false)}; invoke(t58310, NM(203), SITE(36231), t58311, uint32_t(3)); }); });
(void)({ const Value t58313 = P14_28904; ({ const Value t58314[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t58315[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_28905, undefined, t58315, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P14_28904, NM(191), SITE(36232))))))}; invoke(t58313, NM(205), SITE(36233), t58314, uint32_t(3)); }); });
if ((std::fabs(x_28916) < 160.0)) {
{ double e_28922 = 0.0;
for (; (e_28922 < 4.0); (e_28922 = (e_28922 + 1.0))) {
(void)({ double t58318 = (x_28916 - ((dir_28914 * e_28922) * 20.2)); bool t58319 = (e_28922 == 0.0); bool t58320 = (e_28922 == 3.0); f3438(K_28901, Q_28911, t58318, dir_28914, t58319, t58320, ({ const Value t58317[] = {s2_28908, Value(4.0)}; call(G.mod2_2693, undefined, t58317, uint32_t(2)); })); });
} }
}
Value poles2_28918 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t58321 = P14_28904; ({ const Value t58322[] = {({ Arr* t58323 = array(3); spread(t58323, ({ const Value t58324 = poles2_28918; ({ const Value t58325[] = {Value(function(w3437, "", 1, {}, 2))}; invoke(t58324, NM(41), SITE(36234), t58325, uint32_t(1)); }); })); t58323->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t58323->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t58323}; }), ({ const Value t58326[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_28905, undefined, t58326, uint32_t(1)); }), Value(1.0)}; invoke(t58321, NM(205), SITE(36235), t58322, uint32_t(3)); }); });
for (Walk t58327(listed({Value((-1.0)), Value(1.0)})); t58327.next();) { Value d_28924 = t58327.now();
{
double a2_28925 = (num(d_28924) * 5.4);
(void)({ const Value t58328 = P14_28904; ({ const Value t58329[] = {Value((a2_28925 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t58330[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_28905, undefined, t58330, uint32_t(1)); })}; invoke(t58328, NM(204), SITE(36236), t58329, uint32_t(5)); }); });
{ double e_28932 = 0.0;
for (; (e_28932 < 4.0); (e_28932 = (e_28932 + 1.0))) {
(void)({ const Value t58332 = P14_28904; ({ const Value t58333[] = {Value((a2_28925 - 0.09)), Value((0.4 + (e_28932 * 0.9))), Value(0.18), Value(0.42), ({ const Value t58334[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_28905, undefined, t58334, uint32_t(1)); }), Value(false)}; invoke(t58332, NM(204), SITE(36237), t58333, uint32_t(6)); }); });
} }
(void)({ const Value t58335 = P14_28904; ({ const Value t58336[] = {listed({listed({listed({Value((a2_28925 - 0.8)), Value(4.4)}), listed({Value((a2_28925 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_28925 - 0.8)), Value(3.4)}), listed({Value((a2_28925 + 0.8)), Value(4.4)})})}), ({ const Value t58337[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_28905, undefined, t58337, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P14_28904, NM(191), SITE(36238))))))}; invoke(t58335, NM(205), SITE(36239), t58336, uint32_t(3)); }); });
(void)({ const Value t58338 = P14_28904; ({ const Value t58339[] = {Value((a2_28925 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t58340[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_28905, undefined, t58340, uint32_t(1)); })}; invoke(t58338, NM(204), SITE(36240), t58339, uint32_t(5)); }); });
for (Walk t58341(listed({Value((-0.5)), Value(0.5)})); t58341.next();) { Value u_28933 = t58341.now();
{
Value hot3_28934 = ({ const Value t58343 = on13_28913; !truthy(t58343) ? t58343 : Value(({ double t58342 = double(i32(std::floor((num(get(K_28901, NM(94), SITE(36241))) * 1.7))) & i32(1.0)); (t58342 == (less(u_28933, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t58344 = P14_28904; ({ const Value t58345[] = {add(Value(a2_28925), u_28933), Value(2.75), Value(0.18), (truthy(hot3_28934) ? ({ const Value t58346 = K_28901; ({ const Value t58347[] = {G.RED12_2623}; invoke(t58346, NM(188), SITE(36242), t58347, uint32_t(1)); }); }) : ({ const Value t58348[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_28905, undefined, t58348, uint32_t(1)); })), Value(false)}; invoke(t58344, NM(207), SITE(36243), t58345, uint32_t(5)); }); });
if (truthy(hot3_28934)) {
(void)({ const Value t58349[] = {K_28901, ({ const Value t58350 = P14_28904; ({ const Value t58351[] = {add(Value(a2_28925), u_28933)}; invoke(t58350, NM(76), SITE(36244), t58351, uint32_t(1)); }); }), ({ const Value t58352 = P14_28904; ({ const Value t58353[] = {Value(2.75)}; invoke(t58352, NM(198), SITE(36245), t58353, uint32_t(1)); }); }), Value((2.2 * num(get(P14_28904, NM(191), SITE(36246))))), G.RED12_2623, Value(0.5)}; call(G.glow2_1917, undefined, t58349, uint32_t(6)); });
}
}
}
double an2_28926 = ((1.0 - low9_28917) * 1.45); double L__28927 = 4.8; double px3_28928 = (a2_28925 - (num(d_28924) * 0.1)); double ex_28929 = (px3_28928 - ((num(d_28924) * L__28927) * std::cos(an2_28926))); double ey_28930 = (1.0 + (L__28927 * std::sin(an2_28926)));
(void)({ const Value t58354 = P14_28904; ({ const Value t58355[] = {listed({listed({listed({Value(px3_28928), Value(1.0)}), listed({Value(ex_28929), Value(ey_28930)})})}), ({ const Value t58356[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_28905, undefined, t58356, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_28904, NM(191), SITE(36247))))))}; invoke(t58354, NM(205), SITE(36248), t58355, uint32_t(3)); }); });
Value l_28931 = Value(array());
{ double e_28935 = 0.0;
for (; (e_28935 < 5.0); (e_28935 = (e_28935 + 1.0))) {
(void)({ const Value t58358 = l_28931; ({ const Value t58359[] = {listed({listed({({ const Value t58360[] = {Value(px3_28928), Value(ex_28929), Value(((e_28935 / 5.0) + 0.02))}; call(G.mix_26, undefined, t58360, uint32_t(3)); }), ({ const Value t58361[] = {Value(1.0), Value(ey_28930), Value(((e_28935 / 5.0) + 0.02))}; call(G.mix_26, undefined, t58361, uint32_t(3)); })}), listed({({ const Value t58362[] = {Value(px3_28928), Value(ex_28929), Value(((e_28935 / 5.0) + 0.11))}; call(G.mix_26, undefined, t58362, uint32_t(3)); }), ({ const Value t58363[] = {Value(1.0), Value(ey_28930), Value(((e_28935 / 5.0) + 0.11))}; call(G.mix_26, undefined, t58363, uint32_t(3)); })})})}; invoke(t58358, NM(5), SITE(36249), t58359, uint32_t(1)); }); });
} }
(void)({ const Value t58364 = P14_28904; ({ const Value t58365[] = {l_28931, ({ const Value t58366[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_28905, undefined, t58366, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_28904, NM(191), SITE(36250))))))}; invoke(t58364, NM(205), SITE(36251), t58365, uint32_t(3)); }); });
}
}
(void)({ const Value t58367 = P14_28904; ({ const Value t58368[] = {TX(2207), Value(0.0), Value(4.9), Value(0.01), TX(26)}; invoke(t58367, NM(60), SITE(36252), t58368, uint32_t(5)); }); });
if (truthy(({ const Value t58371 = on13_28913; !truthy(t58371) ? t58371 : Value(less(({ const Value t58369 = T4_28903; ({ const Value t58370[] = {Value(6.0)}; invoke(t58369, NM(97), SITE(36253), t58370, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t58372[] = {K_28901, add(get(i_28902, NM(81), SITE(36254)), Value(3.0)), Value((num(get(i_28902, NM(74), SITE(36255))) - 1.0)), Value(2.0), s2_28908, Value(3.0)}; call(G.crowd_2745, undefined, t58372, uint32_t(6)); });
(void)G.goes_2747;
}
}
return undefined;
}
Value w3436(const Call& c) { (void)c;  return Value(f3436(c[0], c[1], c[2])); }
// function 95507
Value w3524(const Call& c) { (void)c;   const Value ro_29554 = c.fn->held_()[0];  Value p2_29578 = c[0]; 
return add(f3520(p2_29578), Value(0.4));
}
// function 95509
Value w3527(const Call& c) { (void)c;   const Value lo_29553 = c.fn->held_()[0];  Value p2_29581 = c[0]; 
return Value((f3519(p2_29581) - 1.3));
}
// sheet4 99004
Value f3746(Value c2_30928, double w_30929, Value tone3_30930) { Globals& G = *now_; 
{ double n3_30931 = 0.0;
for (; ({ double t62155 = n3_30931; (t62155 < G.FANS_3017); }); (n3_30931 = (n3_30931 + 1.0))) {
{ double f3_30932 = 0.0;
for (; ({ double t62157 = f3_30932; (t62157 < G.FRAMES_3018); }); (f3_30932 = (f3_30932 + 1.0))) {
{
(void)({ const Value t62158 = c2_30928; invoke(t62158, NM(54), SITE(38920), nullptr, uint32_t(0)); });
(void)({ const Value t62159 = c2_30928; ({ const Value t62160[] = {Value((w_30929 / num(element(G.CELL10_3019, 0.0)))), Value(0.0), Value(0.0), Value(((-w_30929) / num(element(G.CELL10_3019, 0.0)))), Value(((n3_30931 + 0.5) * w_30929)), Value(((((f3_30932 + 1.0) * 2.0) * w_30929) - (w_30929 * 0.02)))}; invoke(t62159, NM(1008), SITE(38921), t62160, uint32_t(6)); }); });
(void)({ const Value t62161 = c2_30928; invoke(t62161, NM(132), SITE(38922), nullptr, uint32_t(0)); });
(void)({ const Value t62162 = c2_30928; ({ const Value t62163[] = {Value((((-num(element(G.CELL10_3019, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL10_3019, 0.0)) - 0.024)), Value((num(element(G.CELL10_3019, 1.0)) - 0.012))}; invoke(t62162, NM(227), SITE(38923), t62163, uint32_t(4)); }); });
(void)({ const Value t62164 = c2_30928; invoke(t62164, NM(254), SITE(38924), nullptr, uint32_t(0)); });
(void)({ double t62165 = n3_30931; f3733(c2_30928, t62165, f3_30932, tone3_30930); });
(void)({ const Value t62166 = c2_30928; invoke(t62166, NM(61), SITE(38925), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// blind 99614
Value w3771(const Call& c) { (void)c;      
return Value(false);
}
// function 99964
Value w3810(const Call& c) { Globals& G = *now_; (void)c;     Value v_31377 = c[0]; 
return ({ const Value t63018[] = {v_31377, Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t63018, uint32_t(3)); });
}
// mean 101809
Value f3835(Value l_31498, Value p_31499, Value least_31500, Value D9_31455) { 
double a2_31501 = 0.0; double b_31502 = 0.0; double g_31503 = 0.0; double w_31504 = 0.0;
for (Walk t63299(l_31498); t63299.next();) { Value i_31505 = t63299.now();
{
double k_31506 = f3833(i_31505, p_31499, least_31500, D9_31455);
(void)(w_31504 = (w_31504 + k_31506));
(void)(a2_31501 = ({ double t63300 = a2_31501; (t63300 + (num(element(D9_31455, i_31505)) * k_31506)); }));
(void)(b_31502 = ({ double t63301 = b_31502; (t63301 + (num(element(D9_31455, add(i_31505, Value(1.0)))) * k_31506)); }));
(void)(g_31503 = ({ double t63302 = g_31503; (t63302 + (num(element(D9_31455, add(i_31505, Value(2.0)))) * k_31506)); }));
}
}
return (({ double t63306 = w_31504; (t63306 > (num(lengthOf(l_31498, SITE(39550))) * 0.4)); }) ? listed({Value(({ double t63303 = a2_31501; (t63303 / w_31504); })), Value(({ double t63304 = b_31502; (t63304 / w_31504); })), Value(({ double t63305 = g_31503; (t63305 / w_31504); }))}) : null);
}
// function 102006
Value w3875(const Call& c) { Globals& G = *now_; (void)c;   const double k_31697 = num(c.fn->held_()[0]); const double kS_31694 = num(c.fn->held_()[1]); const double S37_31693 = num(c.fn->held_()[2]);  Value __31707 = c[0]; Value x_31708 = c[1]; 
return ({ const Value t63446[] = {Value(std::floor(((3.0 + ((num(x_31708) - 3.5) / k_31697)) * kS_31694))), Value(0.0), Value((S37_31693 - 1.0))}; call(G.clamp_25, undefined, t63446, uint32_t(3)); });
}
// quad 102505
Value f3980(Value q2_32255, Value f3_32256, double k_32257, double md_32258, Value n4_32259, Value V3_31802, Value len_31766) { 
for (Walk t64508(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64508.next();) { Value i_32260 = t64508.now();
(void)({ Value t64510 = element(q2_32255, i_32260); f3917(t64510, ({ const Value t64509[] = {element(q2_32255, i_32260)}; call(f3_32256, undefined, t64509, uint32_t(1)); }), Value(k_32257), md_32258, n4_32259, V3_31802, len_31766); });
}
return undefined;
}
// function 103474
Value w4051(const Call& c) { (void)c;     Value p_32628 = c[0]; 
return element(p_32628, 0.0);
}
// function 127003
Value w4143(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_33208 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t66469 = listOf(c[0]); Value a2_33209 = element(t66469, 0.0); Value b_33210 = element(t66469, 1.0); 
return listed({add(a2_33209, Value((std::cos((({ Value t66470 = n3_33208->v; (num(t66470) * num(G.TAU59_3772)); }) / 18.0)) * 0.205))), add(b_33210, Value((std::sin((({ Value t66471 = n3_33208->v; (num(t66471) * num(G.TAU59_3772)); }) / 18.0)) * 0.205)))});
}
// real2 139052
Value w4242(const Call& c) { Globals& G = *now_; (void)c;     Value lists_33820 = restArgs(c, 0); 
if (G.REAL_4118) {
{
for (Walk t67776(({ const Value t67777 = lists_33820; invoke(t67777, NM(605), SITE(41910), nullptr, uint32_t(0)); })); t67776.next();) { Value c2_33821 = t67776.now();
if (truthy(({ Value t67778 = G.NAMES10_4119; element(t67778, get(c2_33821, NM(78), SITE(41911))); }))) {
{
for (Walk t67779(listed({get(c2_33821, NM(445), SITE(41912)), get(c2_33821, NM(1175), SITE(41913))})); t67779.next();) { Value v_33822 = t67779.now();
if (truthy(v_33822)) {
(void)({ const Value t67781 = ({ Value t67780 = G.NAMES10_4119; element(t67780, get(c2_33821, NM(78), SITE(41914))); }); set(v_33822, NM(18), t67781, SITE(41915)); t67781; });
}
}
}
}
}
}
}
return undefined;
}
// cost 139083
Value f4310(Value x_34102, Value who4_34103, Box* round53_33857, Box* HANDS2_33825) { Globals& G = *now_; 
return ({ const Value t68326 = ({ const Value t68322[] = {({ Value t68325 = get(x_34102, NM(452), SITE(42585)); add(t68325, Value((equal(who4_34103, TX(2701)) ? 0.0 : ({ double t68324 = ({ Value t68323 = get(x_34102, NM(1849), SITE(42586)); (num(t68323) * G.HOURS3_4122); }); (t68324 * num(get(element(HANDS2_33825->v, who4_34103), NM(1552), SITE(42587)))); })))); })}; call(round53_33857->v, undefined, t68322, uint32_t(1)); }); truthy(t68326) ? t68326 : Value(0.0); });
}
// seen2 139443
Value f4353(Value s2_34209, Value c2_34210, Box* cond2_33845) { 
if ((!truthy(get(c2_34210, NM(376), SITE(42872))) || less(get(c2_34210, NM(1780), SITE(42873)), Value(0.0), 2))) {
return TX(26);
}
(void)eraseName(c2_34210, NM(376));
return glue({TX(2771), ({ const Value t68670[] = {get(c2_34210, NM(1780), SITE(42874))}; call(cond2_33845->v, undefined, t68670, uint32_t(1)); }), TX(2621)});
}
Value w4353(const Call& c) { (void)c; Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4353(c[0], c[1], cond2_33845)); }
// function 140043
Value w4403(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34379 = c.fn->held_()[0];  Value c2_34386 = c[0]; 
return ({ const Value t69187 = ({ const Value t69185[] = {get(c2_34386, NM(78), SITE(43278))}; call(G.roadable_4209, undefined, t69185, uint32_t(1)); }); !truthy(t69187) ? t69187 : ({ const Value t69186[] = {s2_34379, c2_34386}; call(G.ready5_4223, undefined, t69186, uint32_t(2)); }); });
}
// function 140253
Value w4434(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34477 = c.fn->held_()[0];  Value k_34485 = c[0]; 
return Value(({ Value t69610 = get(element(G.CARS3_4143, k_34485), NM(1838), SITE(43671)); less(t69610, Value((num(t_34477) - 1.0)), 3); }));
}
// callAfter 141581
Value f4504(Value a2_34718, Value b_34719) { 

if (({ Value t70415 = f4505(b_34719); less(t70415, f4505(a2_34718), 1); })) {
return TX(3074);
}
if (truthy(({ const bool t70417 = (less(get(b_34719, NM(852), SITE(44462)), Value(0.0), 0) && less(get(a2_34718, NM(852), SITE(44463)), Value(0.0), 3)); t70417 ? Value(t70417) : ({ const Value t70416 = get(get(b_34719, NM(1815), SITE(44464)), NM(1820), SITE(44465)); !truthy(t70416) ? t70416 : Value(!truthy(get(get(a2_34718, NM(1815), SITE(44466)), NM(1820), SITE(44467)))); }); }))) {
return TX(3075);
}
if (truthy(({ const Value t70420 = ({ const Value t70419 = ({ const Value t70418 = get(a2_34718, NM(1899), SITE(44468)); !truthy(t70418) ? t70418 : Value(equal(get(get(a2_34718, NM(1899), SITE(44469)), NM(1681), SITE(44470)), TX(494))); }); !truthy(t70419) ? t70419 : f4506(b_34719); }); !truthy(t70420) ? t70420 : Value(less(get(get(b_34719, NM(1899), SITE(44471)), NM(1905), SITE(44472)), Value(1.0), 1)); }))) {
return TX(3076);
}

if ((({ Value t70421 = f4507(b_34719); less(t70421, f4507(a2_34718), 1); }) && !equal(({ Value t70423; t70423 = ({ const Value t70424 = get(b_34719, NM(1899), SITE(44473)); if (t70424.none()) goto L70422; get(t70424, NM(9), SITE(44474)); }); L70422: t70423; }), TX(2981)))) {
return TX(3077);
}
return null;
}
// settleIn 141619
Value f4510(Value s2_34735, Value res_34736) { Globals& G = *now_; 
Value e_34737 = get(s2_34735, NM(1899), SITE(44526));
(void)({ const Value t70454[] = {({ const Value t70455 = e_34737; !truthy(t70455) ? t70455 : Value(equal(get(e_34737, NM(1681), SITE(44527)), TX(494))); }), TX(3080)}; call(G.need2_4289, undefined, t70454, uint32_t(2)); });
(void)({ const Value t70456 = Value(array()); set(s2_34735, NM(1914), t70456, SITE(44528)); t70456; });
Value car3_34738 = ({ const Value t70457[] = {s2_34735}; call(G.carOf_4303, undefined, t70457, uint32_t(1)); }); Value start3_34739 = f4499(s2_34735, car3_34738); Value notes_34740 = Value(array()); Value me_34741 = made(SHAPE(675), {Value(({ const double t70458 = num(get(res_34736, NM(1438), SITE(44529))); truthy(t70458) ? t70458 : 0.0; })), (looseEqual(get(res_34736, NM(1919), SITE(44531)), null) ? null : Value(num(get(res_34736, NM(1919), SITE(44530))))), get(e_34737, NM(1921), SITE(44532))});
(void)({ const double t70459 = 0.0; set(e_34737, NM(1276), Value(t70459), SITE(44533)); t70459; });
(void)({ const Value t70460 = get(e_34737, NM(1802), SITE(44534)); ({ const Value t70461[] = {({ Obj* t70462 = object(3); copyInto(t70462, me_34741); t70462->put(NM(1871), ({ const Value t70463 = get(res_34736, NM(1871), SITE(44535)); !t70463.none() ? t70463 : null; })); t70462->put(NM(988), get(e_34737, NM(988), SITE(44536))); Value{t70462}; })}; invoke(t70460, NM(5), SITE(44537), t70461, uint32_t(1)); }); });
({ const Value t70464 = get(s2_34735, NM(1802), SITE(44538)); const Value t70466 = get(t70464, NM(1423), SITE(44539)); const double t70467 = (num(t70466) + 1.0); set(t70464, NM(1423), Value(t70467), SITE(44540)); t70467; });
({ const Value t70468 = car3_34738; const Value t70470 = get(t70468, NM(1423), SITE(44541)); const double t70471 = (num(t70470) + 1.0); set(t70468, NM(1423), Value(t70471), SITE(44542)); t70471; });
(void)({ const Value t70472[] = {car3_34738, Value(0.005)}; call(G.learn_4244, undefined, t70472, uint32_t(2)); });
if (truthy(get(car3_34738, NM(1822), SITE(44543)))) {
({ const Value t70473 = car3_34738; const Value t70475 = get(t70473, NM(1822), SITE(44544)); const double t70476 = (num(t70475) + 1.0); set(t70473, NM(1822), Value(t70476), SITE(44545)); t70476; });
}
bool race_34742 = equal(get(e_34737, NM(988), SITE(44546)), TX(2795));
if (race_34742) {
(void)({ const bool t70477 = (!equal(get(e_34737, NM(1808), SITE(44547)), Value(false)) && equal(get(res_34736, NM(204), SITE(44548)), Value(2.0))); set(e_34737, NM(1808), Value(t70477), SITE(44549)); t70477; });
}
Value hurt_34743 = f4511(s2_34735, e_34737, car3_34738, res_34736, start3_34739, notes_34740);
if (!looseEqual(get(me_34741, NM(1919), SITE(44550)), null)) {
{
(void)({ const Value t70478 = get(car3_34738, NM(1802), SITE(44551)); ({ const Value t70479[] = {made(SHAPE(718), {get(e_34737, NM(1300), SITE(44552)), ({ const Value t70480[] = {get(me_34741, NM(1919), SITE(44553))}; call(G.r3_4130, undefined, t70480, uint32_t(1)); }), ({ const Value t70481[] = {get(me_34741, NM(1438), SITE(44554))}; call(G.r3_4130, undefined, t70481, uint32_t(1)); }), ({ const Value t70482[] = {s2_34735}; call(G.stamp2_4225, undefined, t70482, uint32_t(1)); }), Value((truthy(get(hurt_34743, NM(872), SITE(44555))) ? 1.0 : 0.0)), get(start3_34739, NM(167), SITE(44556))})}; invoke(t70478, NM(5), SITE(44557), t70479, uint32_t(1)); }); });
if (less(lengthOf(get(car3_34738, NM(1802), SITE(44558)), SITE(44559)), Value(14.0), 1)) {
(void)({ const Value t70483 = get(car3_34738, NM(1802), SITE(44560)); invoke(t70483, NM(200), SITE(44561), nullptr, uint32_t(0)); });
}
if (((!truthy(get(e_34737, NM(1971), SITE(44562))) && equal(get(e_34737, NM(1300), SITE(44563)), Value(2.0))) && !truthy(get(e_34737, NM(878), SITE(44564))))) {
(void)({ Value t70488 = get(s2_34735, NM(295), SITE(44568)); Value t70489 = get(car3_34738, NM(78), SITE(44569)); ({ const double t70487 = ({ Value t70486 = ({ const Value t70485 = ({ Value t70484 = get(s2_34735, NM(295), SITE(44565)); element(t70484, get(car3_34738, NM(78), SITE(44566))); }); !t70485.none() ? t70485 : Value(99.0); }); Jmin(num(t70486), num(get(me_34741, NM(1919), SITE(44567)))); }); put(t70488, t70489, Value(t70487)); t70487; }); });
}
if (equal(get(e_34737, NM(1300), SITE(44570)), Value(2.0))) {
{
Value b_34747 = ({ Value t70490 = get(get(s2_34735, NM(1802), SITE(44571)), NM(1908), SITE(44572)); element(t70490, get(car3_34738, NM(78), SITE(44573))); });
if ((!truthy(b_34747) || less(get(me_34741, NM(1919), SITE(44574)), b_34747, 0))) {
(void)({ Value t70493 = get(get(s2_34735, NM(1802), SITE(44576)), NM(1908), SITE(44577)); Value t70494 = get(car3_34738, NM(78), SITE(44578)); ({ const Value t70492 = ({ const Value t70491[] = {get(me_34741, NM(1919), SITE(44575))}; call(G.r3_4130, undefined, t70491, uint32_t(1)); }); put(t70493, t70494, t70492); t70492; }); });
}
(void)f4451(s2_34735, TX(2939), made(SHAPE(719), {get(car3_34738, NM(78), SITE(44579)), get(me_34741, NM(1919), SITE(44580))}));
}
}
}
}
if (truthy(({ const bool t70495 = less(get(e_34737, NM(1300), SITE(44581)), Value(0.0), 1); t70495 ? Value(t70495) : get(e_34737, NM(1286), SITE(44582)); }))) {
{
for (Walk t70496(get(car3_34738, NM(1801), SITE(44583))); t70496.next();) { Value x_34748 = t70496.now();
if (truthy(({ const Value t70506 = ({ const Value t70504 = ({ const bool t70502 = !truthy(get(x_34748, NM(1784), SITE(44584))); !t70502 ? Value(t70502) : ({ const bool t70501 = less(({ const Value t70497 = get(x_34748, NM(192), SITE(44585)); !t70497.none() ? t70497 : Value(1.0); }), Value(0.6), 3); t70501 ? Value(t70501) : ({ const bool t70500 = less(({ const Value t70498 = get(car3_34738, NM(1863), SITE(44586)); truthy(t70498) ? t70498 : Value(0.0); }), Value(20.0), 3); !t70500 ? Value(t70500) : ({ const Value t70499[] = {car3_34738, x_34748}; call(G.plain10_4253, undefined, t70499, uint32_t(2)); }); }); }); }); !truthy(t70504) ? t70504 : Value(equal(get(({ Value t70503 = G.FAULTS_4159; element(t70503, get(x_34748, NM(154), SITE(44587))); }), NM(1640), SITE(44588)), TX(2058))); }); !truthy(t70506) ? t70506 : ({ const Value t70505[] = {s2_34735, Value(0.5)}; call(G.hit_4139, undefined, t70505, uint32_t(2)); }); }))) {
{
(void)({ const bool t70507 = true; set(x_34748, NM(1784), Value(t70507), SITE(44589)); t70507; });
(void)({ const Value t70508 = notes_34740; ({ const Value t70509[] = {get(({ Value t70510 = G.FAULTS_4159; element(t70510, get(x_34748, NM(154), SITE(44590))); }), NM(99), SITE(44591))}; invoke(t70508, NM(5), SITE(44592), t70509, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(e_34737, NM(878), SITE(44593)))) {
(void)f4400(s2_34735, car3_34738, 1.0);
}
if (equal(get(e_34737, NM(9), SITE(44594)), TX(2981))) {
(void)({ Value t70513 = get(s2_34735, NM(1815), SITE(44595)); ({ const Value t70512 = ({ const Value t70511[] = {s2_34735}; call(G.stamp2_4225, undefined, t70511, uint32_t(1)); }); set(t70513, NM(1094), t70512, SITE(44596)); t70512; }); });
}
Value dead2_34744 = get(hurt_34743, NM(1993), SITE(44597));
(void)({ const Value t70514 = notes_34740; set(e_34737, NM(1948), t70514, SITE(44598)); t70514; });
if (equal(get(e_34737, NM(988), SITE(44599)), TX(3081))) {
{
({ const Value t70515 = e_34737; const Value t70517 = get(t70515, NM(1958), SITE(44600)); const double t70518 = (num(t70517) - 1.0); set(t70515, NM(1958), Value(t70518), SITE(44601)); t70518; });
(void)({ const Value t70519 = TX(3061); set(e_34737, NM(1681), t70519, SITE(44602)); t70519; });
(void)({ const Value t70523 = (looseEqual(get(me_34741, NM(1919), SITE(44608)), null) ? TX(3082) : glue({({ const Value t70520[] = {get(me_34741, NM(1919), SITE(44603)), Value(3.0)}; call(G.sec4_4134, undefined, t70520, uint32_t(2)); }), (truthy(get(res_34736, NM(1871), SITE(44604))) ? TX(26) : TX(26)), TX(3083), (less(get(me_34741, NM(1438), SITE(44607)), Value(0.0), 0) ? add(TX(3084), ({ const Value t70521[] = {Value((-num(get(me_34741, NM(1438), SITE(44605))))), Value(3.0)}; call(G.sec4_4134, undefined, t70521, uint32_t(2)); })) : ({ const Value t70522[] = {get(me_34741, NM(1438), SITE(44606)), Value(3.0)}; call(G.sec4_4134, undefined, t70522, uint32_t(2)); })), TX(2621)})); set(e_34737, NM(1994), t70523, SITE(44609)); t70523; });
if (truthy(({ const Value t70524 = get(e_34737, NM(1920), SITE(44610)); !truthy(t70524) ? t70524 : Value(!looseEqual(get(me_34741, NM(1919), SITE(44611)), null)); }))) {
(void)({ const Value t70527 = ({ const Value t70525[] = {e_34737, ({ const Value t70526[] = {car3_34738, get(e_34737, NM(1300), SITE(44612))}; call(G.expected_4222, undefined, t70526, uint32_t(2)); })}; call(G.clampDial_4318, undefined, t70525, uint32_t(2)); }); set(e_34737, NM(1921), t70527, SITE(44613)); t70527; });
}
if (truthy(dead2_34744)) {
{
(void)({ const Value t70528 = get(e_34737, NM(1904), SITE(44614)); ({ const Value t70529[] = {dead2_34744}; invoke(t70528, NM(5), SITE(44615), t70529, uint32_t(1)); }); });
(void)({ const Value t70530 = TX(3085); set(e_34737, NM(1681), t70530, SITE(44616)); t70530; });
(void)({ const bool t70531 = false; set(e_34737, NM(1995), Value(t70531), SITE(44617)); t70531; });
(void)({ const bool t70532 = true; set(e_34737, NM(1820), Value(t70532), SITE(44618)); t70532; });
}
} else {
if ((equal(get(e_34737, NM(9), SITE(44619)), TX(2981)) && less(get(e_34737, NM(1958), SITE(44620)), Value(0.0), 2))) {
(void)f4520(s2_34735);
}
}
return undefined;
}
}
if (equal(get(e_34737, NM(9), SITE(44621)), TX(3009))) {
{
(void)f4519(s2_34735, e_34737, car3_34738, me_34741, dead2_34744);
return undefined;
}
}
Value o_34745 = ({ const Value t70533[] = {me_34741, get(e_34737, NM(1968), SITE(44622)), made(SHAPE(720), {get(e_34737, NM(1920), SITE(44623)), get(e_34737, NM(894), SITE(44624)), get(e_34737, NM(59), SITE(44625))})}; call(G.decide_5968, undefined, t70533, uint32_t(3)); });
if (truthy(({ const Value t70535 = ({ const Value t70534 = get(e_34737, NM(722), SITE(44626)); !truthy(t70534) ? t70534 : Value(equal(get(e_34737, NM(1967), SITE(44627)), TX(3067))); }); !truthy(t70535) ? t70535 : get(o_34745, NM(231), SITE(44628)); }))) {
{
(void)({ const bool t70536 = true; set(e_34737, NM(1996), Value(t70536), SITE(44629)); t70536; });
}
}
({ const Value t70537 = get(s2_34735, NM(1802), SITE(44630)); const Value t70539 = get(t70537, NM(930), SITE(44631)); const double t70540 = (num(t70539) + 1.0); set(t70537, NM(930), Value(t70540), SITE(44632)); t70540; });
if (less(get(me_34741, NM(1438), SITE(44633)), Value(0.0), 0)) {
({ const Value t70541 = get(s2_34735, NM(1802), SITE(44634)); const Value t70543 = get(t70541, NM(1906), SITE(44635)); const double t70544 = (num(t70543) + 1.0); set(t70541, NM(1906), Value(t70544), SITE(44636)); t70544; });
}
if ((!truthy(get(o_34745, NM(231), SITE(44637))) && (equal(get(o_34745, NM(1922), SITE(44638)), TX(2810)) || equal(get(o_34745, NM(1922), SITE(44639)), TX(2809))))) {
({ const Value t70545 = get(s2_34735, NM(1802), SITE(44640)); const Value t70547 = get(t70545, NM(1907), SITE(44641)); const double t70548 = (num(t70547) + 1.0); set(t70545, NM(1907), Value(t70548), SITE(44642)); t70548; });
}
(void)f4451(s2_34735, ((less(get(me_34741, NM(1438), SITE(44643)), Value(0.0), 0) || (!truthy(get(o_34745, NM(231), SITE(44644))) && equal(get(o_34745, NM(1922), SITE(44645)), TX(2810)))) ? TX(2940) : TX(2935)), undefined);
if (equal(get(e_34737, NM(9), SITE(44646)), TX(511))) {
{
(void)({ Value t70550 = get(s2_34735, NM(1815), SITE(44648)); ({ const Value t70549 = get(e_34737, NM(1925), SITE(44647)); set(t70550, NM(1987), t70549, SITE(44649)); t70549; }); });
(void)({ Value t70558 = get(s2_34735, NM(1815), SITE(44656)); ({ const double t70557 = ({ Value t70556 = ({ const Value t70551 = get(get(s2_34735, NM(1815), SITE(44650)), NM(1988), SITE(44651)); !t70551.none() ? t70551 : Value(0.0); }); Jmax(num(t70556), num(({ const Value t70554 = ({ const Value t70552 = global(NM(2), SITE(44652)); ({ const Value t70553[] = {G.CLASSES_4169}; invoke(t70552, NM(415), SITE(44653), t70553, uint32_t(1)); }); }); ({ const Value t70555[] = {get(e_34737, NM(1925), SITE(44654))}; invoke(t70554, NM(328), SITE(44655), t70555, uint32_t(1)); }); }))); }); set(t70558, NM(1988), Value(t70557), SITE(44657)); t70557; }); });
}
}
if (truthy(({ const Value t70559[] = {get(e_34737, NM(1967), SITE(44658))}; call(G.isRival_4229, undefined, t70559, uint32_t(1)); }))) {
(void)({ Value t70560 = get(e_34737, NM(1967), SITE(44659)); f4516(s2_34735, t70560, get(o_34745, NM(231), SITE(44660)), car3_34738, e_34737); });
}
(void)({ const Value t70561 = o_34745; set(e_34737, NM(1206), t70561, SITE(44661)); t70561; });
(void)({ const Value t70562 = get(e_34737, NM(40), SITE(44662)); set(e_34737, NM(1997), t70562, SITE(44663)); t70562; });
(void)({ const Value t70563 = f4517(s2_34735, e_34737, me_34741, o_34745); set(e_34737, NM(1994), t70563, SITE(44664)); t70563; });
if (truthy(get(o_34745, NM(231), SITE(44665)))) {
{
({ const Value t70564 = get(s2_34735, NM(1802), SITE(44666)); const Value t70566 = get(t70564, NM(1905), SITE(44667)); const double t70567 = (num(t70566) + 1.0); set(t70564, NM(1905), Value(t70567), SITE(44668)); t70567; });
({ const Value t70568 = e_34737; const Value t70570 = get(t70568, NM(1905), SITE(44669)); const double t70571 = (num(t70570) + 1.0); set(t70568, NM(1905), Value(t70571), SITE(44670)); t70571; });
(void)({ const Value t70572 = get(e_34737, NM(788), SITE(44671)); ({ const Value t70573[] = {get(e_34737, NM(1967), SITE(44672))}; invoke(t70572, NM(5), SITE(44673), t70573, uint32_t(1)); }); });
(void)f4451(s2_34735, TX(2937), undefined);
if (truthy(({ const Value t70574[] = {get(e_34737, NM(1967), SITE(44674))}; call(G.isRival_4229, undefined, t70574, uint32_t(1)); }))) {
(void)f4451(s2_34735, TX(2938), made(SHAPE(721), {get(e_34737, NM(1967), SITE(44675))}));
}
(void)({ const Value t70575[] = {s2_34735, Value((less(get(s2_34735, NM(18), SITE(44676)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4203, undefined, t70575, uint32_t(2)); });
if (equal(get(e_34737, NM(9), SITE(44677)), TX(511))) {
(void)({ const Value t70576[] = {s2_34735, e_34737, TX(2701), Value(10.0)}; call(G.gain_4315, undefined, t70576, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t70577 = get(o_34745, NM(1922), SITE(44678)); set(e_34737, NM(1640), t70577, SITE(44679)); t70577; });
if (equal(get(e_34737, NM(9), SITE(44680)), TX(511))) {
(void)({ const Value t70578[] = {s2_34735, e_34737, get(e_34737, NM(1967), SITE(44681)), Value(10.0)}; call(G.gain_4315, undefined, t70578, uint32_t(4)); });
}
}
}
if (truthy(dead2_34744)) {
{
(void)({ const Value t70579 = get(e_34737, NM(1904), SITE(44682)); ({ const Value t70580[] = {dead2_34744}; invoke(t70579, NM(5), SITE(44683), t70580, uint32_t(1)); }); });
(void)({ const bool t70581 = true; set(e_34737, NM(1820), Value(t70581), SITE(44684)); t70581; });
}
}
bool last3_34746 = ({ Value t70582 = get(e_34737, NM(40), SITE(44685)); less(t70582, get(e_34737, NM(930), SITE(44686)), 3); });
if (truthy(({ const Value t70584 = ({ const Value t70583 = get(o_34745, NM(231), SITE(44687)); !truthy(t70583) ? t70583 : Value(!last3_34746); }); !truthy(t70584) ? t70584 : Value(!truthy(dead2_34744)); }))) {
{
(void)({ const Value t70585 = TX(3078); set(e_34737, NM(1681), t70585, SITE(44688)); t70585; });
return undefined;
}
}
if (truthy(({ const Value t70586 = get(o_34745, NM(231), SITE(44689)); !truthy(t70586) ? t70586 : Value(last3_34746); }))) {
{
(void)({ const bool t70587 = true; set(e_34737, NM(1989), Value(t70587), SITE(44690)); t70587; });
(void)({ const Value t70588 = TX(3086); set(e_34737, NM(1681), t70588, SITE(44691)); t70588; });
}
} else {
if (truthy(get(o_34745, NM(231), SITE(44692)))) {
{
(void)({ const Value t70589 = TX(3086); set(e_34737, NM(1681), t70589, SITE(44693)); t70589; });
(void)({ const Value t70590 = get(e_34737, NM(1904), SITE(44694)); ({ const Value t70591[] = {TX(3087)}; invoke(t70590, NM(5), SITE(44695), t70591, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t70592 = TX(3085); set(e_34737, NM(1681), t70592, SITE(44696)); t70592; });
(void)({ const bool t70594 = ((((!!truthy(get(e_34737, NM(1959), SITE(44697))) && equal(get(e_34737, NM(40), SITE(44698)), Value(1.0))) && !truthy(get(e_34737, NM(1986), SITE(44699)))) && !truthy(dead2_34744)) && ({ Value t70593 = get(s2_34735, NM(852), SITE(44700)); less(t70593, get(e_34737, NM(1959), SITE(44701)), 3); })); set(e_34737, NM(1995), Value(t70594), SITE(44702)); t70594; });
if (last3_34746) {
(void)({ const bool t70595 = true; set(e_34737, NM(1998), Value(t70595), SITE(44703)); t70595; });
}
}
}
}
if ((equal(get(e_34737, NM(1681), SITE(44704)), TX(3086)) || !truthy(get(e_34737, NM(1995), SITE(44705))))) {
(void)({ const bool t70596 = false; set(e_34737, NM(1995), Value(t70596), SITE(44706)); t70596; });
}
return undefined;
}
// put5 143754
Value f4680(Value id_35349, Value x_35350, double y_35351, Value on13_35352, Value more7_35353, Value W6_35340) { Globals& G = *now_; 
const Value t72477 = listOf(({ const Value t72476 = ({ const Value t72475 = ({ Value t72468; t72468 = ({ const Value t72469 = more7_35353; if (t72469.none()) goto L72467; get(t72469, NM(148), SITE(46274)); }); L72467: t72468; }); truthy(t72475) ? t72475 : ({ Value t72474 = G.SIZE4_4389; element(t72474, ({ const Value t72473 = ({ Value t72471; t72471 = ({ const Value t72472 = more7_35353; if (t72472.none()) goto L72470; get(t72472, NM(2026), SITE(46275)); }); L72470: t72471; }); truthy(t72473) ? t72473 : id_35349; })); }); }); truthy(t72476) ? t72476 : listed({Value(0.3), Value(0.3)}); })); Value w_35354 = element(t72477, 0.0); Value h4_35355 = element(t72477, 1.0);
(void)({ const Value t72478 = W6_35340; ({ const Value t72479[] = {({ Obj* t72480 = object(7); t72480->put(NM(1), id_35349); t72480->put(NM(0), x_35350); t72480->put(NM(33), Value(y_35351)); t72480->put(NM(32), w_35354); t72480->put(NM(155), h4_35355); t72480->put(NM(171), on13_35352); copyInto(t72480, more7_35353); Value{t72480}; })}; invoke(t72478, NM(5), SITE(46276), t72479, uint32_t(1)); }); });
return undefined;
}
// function 145526
Value w4842(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35934 = c[0]; 
return ({ const Value t73893[] = {p3_35934}; call(G.silencer_3732, undefined, t73893, uint32_t(1)); });
}
// function 145637
Value w4854(const Call& c) { (void)c;   const double L2_35848 = num(c.fn->held_()[0]); const Value R3_35842 = c.fn->held_()[1]; const Value dim6_35845 = c.fn->held_()[2]; const bool sn_35849 = truthy(c.fn->held_()[3]);  Value p2_35961 = c[0]; 
{ double a2_35962 = 0.0;
for (; (a2_35962 < L2_35848); (void)(a2_35962 = (a2_35962 + 0.05))) {
if (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t74077 = p2_35961; ({ const Value t74078[] = {listed({listed({Value(a2_35962), Value((-0.01))}), listed({Value(({ double t74079 = a2_35962; (t74079 + (0.02 * (num(call(R3_35842, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_35842, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t74080[] = {(sn_35849 ? TX(3815) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim6_35845, undefined, t74080, uint32_t(1)); }), Value(0.008)}; invoke(t74077, NM(156), SITE(47113), t74078, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 146313
Value w4901(const Call& c) { (void)c;     Value p3_36091 = c[0]; 
(void)({ const Value t74528 = p3_36091; ({ const Value t74529[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(3974), Value(0.0)}; invoke(t74528, NM(97), SITE(47368), t74529, uint32_t(6)); }); });
(void)({ const Value t74530 = p3_36091; ({ const Value t74531[] = {TX(3994), Value(0.095), Value(0.19), Value(0.03), TX(3956)}; invoke(t74530, NM(93), SITE(47369), t74531, uint32_t(5)); }); });
(void)({ const Value t74532 = p3_36091; ({ const Value t74533[] = {TX(3995), Value(0.095), Value(0.13), Value(0.03), TX(3956)}; invoke(t74532, NM(93), SITE(47370), t74533, uint32_t(5)); }); });
(void)({ const Value t74534 = p3_36091; ({ const Value t74535[] = {TX(3996), Value(0.095), Value(0.09), Value(0.03), TX(3956)}; invoke(t74534, NM(93), SITE(47371), t74535, uint32_t(5)); }); });
(void)({ const Value t74536 = p3_36091; ({ const Value t74537[] = {TX(3997), Value(0.095), Value(0.05), Value(0.03), TX(3956)}; invoke(t74536, NM(93), SITE(47372), t74537, uint32_t(5)); }); });
return undefined;
}
// idle3 146560
Value f4915(Value t_36114, Value P14_36115, Value s2_36116) { 
Value l_36117 = listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3984)})}), listed({TX(906), made(SHAPE(95), {TX(4026), TX(3778)})}), listed({TX(743)}), listed({TX(969)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(922)}), listed({TX(46), made(SHAPE(92), {TX(46)})})}); double q2_36118 = (num(t_36114) / 7.4); double i_36119 = std::floor(q2_36118); const Value t74620 = listOf(element(l_36117, ({ Value t74619 = add(Value((i_36119 * 3.0)), ({ const Value t74618 = get(s2_36116, NM(86), SITE(47413)); truthy(t74618) ? t74618 : Value(0.0); })); Jmod(num(t74619), num(lengthOf(l_36117, SITE(47414)))); }))); Value pose3_36120 = element(t74620, 0.0); Value o_36121 = element(t74620, 1.0);
return ({ Obj* t74621 = object(6); t74621->put(NM(877), TX(2701)); t74621->put(NM(0), get(P14_36115, NM(420), SITE(47415))); t74621->put(NM(84), pose3_36120); t74621->put(NM(93), Value(((q2_36118 - i_36119) * 7.4))); t74621->put(NM(85), Value(1.0)); copyInto(t74621, o_36121); Value{t74621}; });
}
Value w4915(const Call& c) { (void)c;  return Value(f4915(c[0], c[1], c[2])); }
// at 147482
Value w4984(const Call& c) { Globals& G = *now_; (void)c;   const Value y_36311 = c.fn->held_()[0]; const Value t0_36314 = c.fn->held_()[1]; const Value w_36310 = c.fn->held_()[2]; const Value c3_36317 = c.fn->held_()[3]; const bool v_36312 = truthy(c.fn->held_()[4]); const Value d_36307 = c.fn->held_()[5]; const Value G14_36309 = c.fn->held_()[6]; const double hx7_36320 = num(c.fn->held_()[7]); const double hy2_36321 = num(c.fn->held_()[8]); const Value l_36319 = c.fn->held_()[9]; const Value c22_36316 = c.fn->held_()[10];  Value t_36323 = c[0]; 
Value m3_36324 = ({ const Value t75195 = y_36311; ({ const Value t75196[] = {t_36323}; invoke(t75195, NM(6), SITE(47728), t75196, uint32_t(1)); }); });
if ((({ Value t75197 = get(m3_36324, NM(79), SITE(47729)); equal(t75197, ({ 0.0; undefined; })); }) && less(t_36323, t0_36314, 1))) {
{
(void)({ const double t75198 = 0.0; set(m3_36324, NM(74), Value(t75198), SITE(47730)); t75198; });
if (less(t_36323, add(t0_36314, Value(0.9)), 0)) {
(void)({ Value t75199 = add(element(w_36310, 0.0), Value(0.04)); f4698(m3_36324, t75199, add(element(w_36310, 1.0), Value(0.04)), undefined); });
}
if (less(t_36323, c3_36317, 1)) {
{
(void)({ const Value t75200 = (v_36312 ? TX(969) : TX(907)); set(m3_36324, NM(84), t75200, SITE(47731)); t75200; });
}
}
}
}
return made(SHAPE(803), {({ const Value t75201[] = {d_36307}; call(G.low7_4586, undefined, t75201, uint32_t(1)); }), listed({m3_36324}), listed({({ const Value t75202[] = {d_36307, G14_36309, get(({ const Value t75203[] = {d_36307}; call(G.low7_4586, undefined, t75203, uint32_t(1)); }), NM(143), SITE(47732))}; call(G.ghost_4589, undefined, t75202, uint32_t(3)); })}), listed({Value(function(w4985, "", 1, {t_36323, t0_36314, G14_36309, c3_36317, Value(hx7_36320), Value(hy2_36321), l_36319, c22_36316, d_36307}, 2))})});
}
// function 147659
Value w5027(const Call& c) { (void)c;   const Value h4_36459 = c.fn->held_()[0];  Value p_36462 = c[0]; 
if (equal(get(h4_36459, NM(84), SITE(47863)), TX(900))) {
(void)({ const Value t75380 = p_36462; ({ const Value t75381[] = {Value((num(get(h4_36459, NM(0), SITE(47864))) - 0.34)), Value(1.0), Value(function(w5028, "", 1, {}, 2))}; invoke(t75380, NM(404), SITE(47865), t75381, uint32_t(3)); }); });
}
return undefined;
}
// leaves3 147667
Value f5029(Value c2_36465, Value d_36466) { 
const Value t75387 = c2_36465; needObject(t75387); Value P14_36467 = get(t75387, NM(601), SITE(47868)); Value G14_36468 = get(t75387, NM(398), SITE(47869)); Value X_36469 = add(get(G14_36468, NM(507), SITE(47870)), Value(0.42)); double t0_36470 = 5.0; double t1_36471 = 5.55; double len_36472 = 15.0; double x02_36473 = (num(get(G14_36468, NM(509), SITE(47871))) - 0.3); double mid6_36474 = (num(add(add(Value((num(get(G14_36468, NM(509), SITE(47872))) - 1.2)), X_36469), Value(1.1))) / 2.0);
return made(SHAPE(804), {Value(len_36472), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len_36472 - 0.1)), Value(function(w5030, "view", 1, {Value(mid6_36474), G14_36468}, 2)), listed({listed({Value(1.4), TX(2596), TX(4113)}), listed({Value(9.4), TX(2596), TX(4114)})}), listed({listed({Value(0.8), TX(4115), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4115), Value(0.0), Value(0.3)}), listed({Value((t0_36470 - 0.5)), TX(4116), Value(4.0), Value(0.4), Value((t0_36470 - 0.2))}), listed({Value(t0_36470), TX(1390), Value(5.0), Value(0.3)}), listed({Value(t1_36471), TX(4117), Value(4.0), Value(0.7)}), listed({Value((t1_36471 + 0.02)), TX(3647), Value(2.0), Value(0.7)})}), Value(function(w5031, "at", 1, {Value(t0_36470), Value(t1_36471), X_36469, d_36466, G14_36468, Value(x02_36473)}, 0))});
}
Value w5029(const Call& c) { (void)c;  return Value(f5029(c[0], c[1])); }
// room5 148045
Value w5131(const Call& c) { Globals& G = *now_; (void)c;     Value x_36823 = c[0]; Value V3_36824 = c[1]; Value X_36825 = c[2]; Value w_36826 = c[3]; Value h4_36827 = c[4]; const Value t76018 = c[5]; needObject(t76018); Value G14_36828 = get(t76018, NM(398), SITE(48324)); Value high4_36829 = get(t76018, NM(401), SITE(48325)); Value wx_36830 = get(t76018, NM(2107), SITE(48326)); Value host4_36831 = get(t76018, NM(2052), SITE(48327)); Value t_36832 = get(t76018, NM(93), SITE(48328)); Value L2_36833 = get(t76018, NM(351), SITE(48329)); 
Value k_36834 = get(V3_36824, NM(107), SITE(48330)); Value y_36835 = get(V3_36824, NM(33), SITE(48331)); Value p_36836 = ({ const Value t76019[] = {x_36823, k_36834}; construct(G.Pen4_3708, t76019, uint32_t(2)); }); double l_36837 = (((-num(get(V3_36824, NM(1027), SITE(48332)))) / num(k_36834)) - 0.1); double r_36838 = ((l_36837 + (num(w_36826) / num(k_36834))) + 0.2); double W6_36839 = (r_36838 - l_36837);
(void)({ const Value t76020 = TX(349); set(x_36823, NM(49), t76020, SITE(48333)); t76020; });
(void)({ const Value t76021 = x_36823; ({ const Value t76022[] = {Value(0.0), Value(0.0), w_36826, h4_36827}; invoke(t76021, NM(235), SITE(48334), t76022, uint32_t(4)); }); });
(void)({ const Value t76023 = p_36836; ({ const Value t76024[] = {({ const Value t76025[] = {Value(0.0)}; call(X_36825, undefined, t76025, uint32_t(1)); }), y_36835, Value(function(w5132, "", 1, {Value(l_36837), Value(W6_36839), high4_36829, Value(r_36838), V3_36824, G14_36828, k_36834, wx_36830}, 2))}; invoke(t76023, NM(6), SITE(48335), t76024, uint32_t(3)); }); });
(void)({ const Value t76026 = x_36823; invoke(t76026, NM(54), SITE(48336), nullptr, uint32_t(0)); });
(void)({ const Value t76027 = x_36823; invoke(t76027, NM(132), SITE(48337), nullptr, uint32_t(0)); });
(void)({ const Value t76028 = x_36823; ({ const Value t76029[] = {({ const Value t76030[] = {wx_36830}; call(X_36825, undefined, t76030, uint32_t(1)); }), Value((num(y_36835) - (1.94 * num(k_36834)))), Value((0.8 * num(k_36834))), Value((0.82 * num(k_36834)))}; invoke(t76028, NM(227), SITE(48338), t76029, uint32_t(4)); }); });
(void)({ const Value t76031 = x_36823; invoke(t76031, NM(254), SITE(48339), nullptr, uint32_t(0)); });
if (truthy(L2_36833)) {
(void)({ Value t76034 = ({ const Value t76032[] = {get(host4_36831, NM(0), SITE(48340))}; call(X_36825, undefined, t76032, uint32_t(1)); }); f465(x_36823, t76034, y_36835, k_36834, ({ Obj* t76033 = object(6); copyInto(t76033, L2_36833); copyInto(t76033, host4_36831); t76033->put(NM(0), ({ 0.0; undefined; })); t76033->put(NM(351), ({ 0.0; undefined; })); t76033->put(NM(94), t_36832); t76033->put(NM(93), t_36832); Value{t76033}; })); });
}
(void)({ const Value t76035 = TX(4194); set(x_36823, NM(49), t76035, SITE(48341)); t76035; });
(void)({ const Value t76036 = x_36823; invoke(t76036, NM(132), SITE(48342), nullptr, uint32_t(0)); });
(void)({ const Value t76037 = x_36823; ({ const Value t76038[] = {({ const Value t76039[] = {add(wx_36830, Value(0.1))}; call(X_36825, undefined, t76039, uint32_t(1)); }), Value((num(y_36835) - (1.12 * num(k_36834))))}; invoke(t76037, NM(139), SITE(48343), t76038, uint32_t(2)); }); });
(void)({ const Value t76040 = x_36823; ({ const Value t76041[] = {({ const Value t76042[] = {add(wx_36830, Value(0.42))}; call(X_36825, undefined, t76042, uint32_t(1)); }), Value((num(y_36835) - (1.94 * num(k_36834))))}; invoke(t76040, NM(138), SITE(48344), t76041, uint32_t(2)); }); });
(void)({ const Value t76043 = x_36823; ({ const Value t76044[] = {({ const Value t76045[] = {add(wx_36830, Value(0.6))}; call(X_36825, undefined, t76045, uint32_t(1)); }), Value((num(y_36835) - (1.94 * num(k_36834))))}; invoke(t76043, NM(138), SITE(48345), t76044, uint32_t(2)); }); });
(void)({ const Value t76046 = x_36823; ({ const Value t76047[] = {({ const Value t76048[] = {add(wx_36830, Value(0.28))}; call(X_36825, undefined, t76048, uint32_t(1)); }), Value((num(y_36835) - (1.12 * num(k_36834))))}; invoke(t76046, NM(138), SITE(48346), t76047, uint32_t(2)); }); });
(void)({ const Value t76049 = x_36823; invoke(t76049, NM(134), SITE(48347), nullptr, uint32_t(0)); });
(void)({ const Value t76050 = x_36823; invoke(t76050, NM(61), SITE(48348), nullptr, uint32_t(0)); });
(void)({ const Value t76051 = p_36836; ({ const Value t76052[] = {({ const Value t76053[] = {Value(0.0)}; call(X_36825, undefined, t76053, uint32_t(1)); }), y_36835, Value(function(w5134, "", 1, {wx_36830, h4_36827, y_36835, k_36834, Value(l_36837), Value(W6_36839), Value(r_36838), t_36832}, 2))}; invoke(t76051, NM(6), SITE(48349), t76052, uint32_t(3)); }); });
return undefined;
}
// function 148049
Value w5132(const Call& c) { (void)c;   const double l_36837 = num(c.fn->held_()[0]); const double W6_36839 = num(c.fn->held_()[1]); const Value high4_36829 = c.fn->held_()[2]; const double r_36838 = num(c.fn->held_()[3]); const Value V3_36824 = c.fn->held_()[4]; const Value G14_36828 = c.fn->held_()[5]; const Value k_36834 = c.fn->held_()[6]; const Value wx_36830 = c.fn->held_()[7];  Value p2_36840 = c[0]; 
(void)({ const Value t76054 = p2_36840; ({ const Value t76055[] = {Value(l_36837), Value(0.42), Value(W6_36839), Value((num(high4_36829) - 0.42)), ({ const Value t76056 = p2_36840; ({ const Value t76057[] = {Value(0.0), Value(0.42), Value(0.0), high4_36829, listed({Value(0.0), TX(2429)}), listed({Value(0.5), TX(2424)}), listed({Value(1.0), TX(1535)})}; invoke(t76056, NM(192), SITE(48350), t76057, uint32_t(7)); }); }), Value(0.0)}; invoke(t76054, NM(97), SITE(48351), t76055, uint32_t(6)); }); });
{ double a2_36844 = (std::ceil((l_36837 / 1.15)) * 1.15);
for (; (a2_36844 < r_36838); (void)(a2_36844 = (a2_36844 + 1.15))) {
{
(void)({ const Value t76059 = p2_36840; ({ const Value t76060[] = {listed({listed({Value(a2_36844), Value(0.42)}), listed({Value(a2_36844), high4_36829})}), TX(4195), Value(0.012)}; invoke(t76059, NM(156), SITE(48352), t76060, uint32_t(3)); }); });
(void)({ const Value t76061 = p2_36840; ({ const Value t76062[] = {listed({listed({Value((a2_36844 + 0.014)), Value(0.42)}), listed({Value((a2_36844 + 0.014)), high4_36829})}), TX(2416), Value(0.008)}; invoke(t76061, NM(156), SITE(48353), t76062, uint32_t(3)); }); });
}
} }
(void)({ const Value t76063 = p2_36840; ({ const Value t76064[] = {Value(l_36837), Value(0.0), Value(W6_36839), Value(0.42), ({ const Value t76065 = p2_36840; ({ const Value t76066[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4196)}), listed({Value(1.0), TX(4197)})}; invoke(t76065, NM(192), SITE(48354), t76066, uint32_t(6)); }); }), Value(0.0)}; invoke(t76063, NM(97), SITE(48355), t76064, uint32_t(6)); }); });
(void)({ const Value t76067 = p2_36840; ({ const Value t76068[] = {listed({listed({Value(l_36837), Value(0.42)}), listed({Value(r_36838), Value(0.42)})}), TX(3988), Value(0.014)}; invoke(t76067, NM(156), SITE(48356), t76068, uint32_t(3)); }); });
double u_36841 = 2.3;
{ double a2_36845 = (std::floor((l_36837 / u_36841)) * u_36841);
for (; (a2_36845 < r_36838); (void)(a2_36845 = (a2_36845 + u_36841))) {
{
(void)({ const Value t76070 = p2_36840; ({ const Value t76071[] = {Value((a2_36845 + 0.08)), Value((num(high4_36829) - 0.62)), Value((u_36841 - 0.16)), Value(0.44), TX(4198), Value(1.0), Value(0.02)}; invoke(t76070, NM(97), SITE(48357), t76071, uint32_t(7)); }); });
for (Walk t76072(listed({Value(0.1), Value(0.2), Value(0.3)})); t76072.next();) { Value q2_36846 = t76072.now();
(void)({ const Value t76073 = p2_36840; ({ const Value t76074[] = {Value((a2_36845 + 0.16)), add(add(Value((num(high4_36829) - 0.62)), q2_36846), Value(0.01)), Value((u_36841 - 0.32)), Value(0.035), TX(252), Value(0.0), Value(0.017)}; invoke(t76073, NM(97), SITE(48358), t76074, uint32_t(7)); }); });
}
(void)({ const Value t76075 = p2_36840; ({ const Value t76076[] = {Value((a2_36845 + 0.08)), Value((num(high4_36829) - 0.62)), Value((u_36841 - 0.16)), Value(0.44), null, TX(4199), Value(0.02), Value(0.02)}; invoke(t76075, NM(97), SITE(48359), t76076, uint32_t(8)); }); });
}
} }
(void)({ const Value t76077 = p2_36840; ({ const Value t76078[] = {Value(l_36837), Value((num(high4_36829) - 0.12)), Value(W6_36839), Value(0.12), TX(4200), Value(1.0)}; invoke(t76077, NM(97), SITE(48360), t76078, uint32_t(6)); }); });
{ double a2_36847 = (std::floor((l_36837 / 0.6)) * 0.6);
for (; (a2_36847 < r_36838); (void)(a2_36847 = (a2_36847 + 0.6))) {
(void)({ const Value t76080 = p2_36840; ({ const Value t76081[] = {listed({listed({Value(a2_36847), Value((num(high4_36829) - 0.12))}), listed({Value(a2_36847), high4_36829})}), TX(4201), Value(0.012)}; invoke(t76080, NM(156), SITE(48361), t76081, uint32_t(3)); }); });
} }
(void)({ const Value t76082 = p2_36840; ({ const Value t76083[] = {Value(l_36837), high4_36829, Value(W6_36839), Value(3.0), TX(2397), Value(1.0)}; invoke(t76082, NM(97), SITE(48362), t76083, uint32_t(6)); }); });
(void)({ const Value t76084 = p2_36840; ({ const Value t76085[] = {Value(l_36837), add(high4_36829, Value(0.16)), Value(W6_36839), Value(0.03), TX(349), Value(0.0)}; invoke(t76084, NM(97), SITE(48363), t76085, uint32_t(6)); }); });
Value mid6_36842 = (({ Value t76086 = get(V3_36824, NM(1027), SITE(48365)); equal(t76086, ({ 0.0; undefined; })); }) ? get(G14_36828, NM(99), SITE(48364)) : Value((l_36837 + (W6_36839 / 2.0)))); double s2_36843 = 0.3;
if (({ Value t76087 = add(high4_36829, Value(0.95)); less(t76087, Value(((num(get(V3_36824, NM(33), SITE(48366))) / num(k_36834)) + 0.1)), 0); })) {
{
(void)({ const Value t76088 = p2_36840; ({ const Value t76089[] = {Value((num(mid6_36842) - 1.35)), add(high4_36829, Value(0.3)), Value(2.7), Value(0.46), TX(3869), Value(1.0), Value(0.02)}; invoke(t76088, NM(97), SITE(48367), t76089, uint32_t(7)); }); });
(void)({ const Value t76090 = p2_36840; ({ const Value t76091[] = {TX(4202), mid6_36842, add(high4_36829, Value(0.43)), Value(s2_36843), TX(3392)}; invoke(t76090, NM(93), SITE(48368), t76091, uint32_t(5)); }); });
}
}
(void)({ const Value t76092 = p2_36840; ({ const Value t76093[] = {Value((num(wx_36830) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(2404), Value(1.0), Value(0.03)}; invoke(t76092, NM(97), SITE(48369), t76093, uint32_t(7)); }); });
(void)({ const Value t76094 = p2_36840; ({ const Value t76095[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), TX(4203), Value(0.0)}; invoke(t76094, NM(97), SITE(48370), t76095, uint32_t(6)); }); });
(void)({ const Value t76096 = p2_36840; ({ const Value t76097[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), Value(function(w5133, "", 1, {wx_36830}, 2))}; invoke(t76096, NM(254), SITE(48371), t76097, uint32_t(5)); }); });
return undefined;
}
// function 148477
Value w5226(const Call& c) { (void)c;   const Value X_37188 = c.fn->held_()[0]; const double u_37202 = num(c.fn->held_()[1]); const double jack2_37203 = num(c.fn->held_()[2]); const double F6_37187 = num(c.fn->held_()[3]); const double y02_37189 = num(c.fn->held_()[4]); const double y12_37190 = num(c.fn->held_()[5]); const Value t_37196 = c.fn->held_()[6]; const Value y_37201 = c.fn->held_()[7]; const bool old2_37197 = truthy(c.fn->held_()[8]); const Value i1_37182 = c.fn->held_()[9]; const Value i2_37183 = c.fn->held_()[10]; const Value c2_37181 = c.fn->held_()[11]; const Value G14_37184 = c.fn->held_()[12];  Value p_37206 = c[0]; 
(void)({ const Value t76700 = p_37206; ({ const Value t76701[] = {add(add(X_37188, Value(u_37202)), Value(jack2_37203)), Value(F6_37187), Value(function(w5227, "", 1, {Value(jack2_37203), Value(y02_37189), Value(y12_37190), t_37196, y_37201, Value(F6_37187)}, 2))}; invoke(t76700, NM(404), SITE(48691), t76701, uint32_t(3)); }); });
(void)({ const Value t76702 = p_37206; ({ const Value t76703[] = {add(X_37188, Value(u_37202)), y_37201, Value(function(w5228, "", 1, {Value(old2_37197), i1_37182, i2_37183, c2_37181, G14_37184}, 2))}; invoke(t76702, NM(404), SITE(48692), t76703, uint32_t(3)); }); });
return undefined;
}
// filmsFor 151443
Value f5346(Value a2_37707, Value s2_37708, Value n3_37709, Value show3_37710) { 
Value l_37711 = Value(array());
for (Walk t77578(listed({Value(function(w5347, "", 0, {a2_37707, s2_37708, n3_37709, show3_37710}, 2)), Value(function(w5348, "", 0, {a2_37707, s2_37708, n3_37709}, 2)), Value(function(w5349, "", 0, {a2_37707, s2_37708, n3_37709}, 2))})); t77578.next();) { Value f3_37712 = t77578.now();
{ try {
Value q2_37713 = call(f3_37712, undefined, nullptr, uint32_t(0));
if (truthy(q2_37713)) {
(void)({ const Value t77580 = l_37711; ({ const Value t77581[] = {q2_37713}; invoke(t77580, NM(5), SITE(49377), t77581, uint32_t(1)); }); });
}
}
 catch (Thrown& t77579) { (void)t77579; Value e_37714 = t77579.v;
(void)({ const Value t77582 = global(NM(2151), SITE(49378)); ({ const Value t77583[] = {TX(4333), e_37714}; invoke(t77582, NM(58), SITE(49379), t77583, uint32_t(2)); }); });
} }
}
for (Walk t77584(l_37711); t77584.next();) { Value f3_37715 = t77584.now();
{
Value c2_37716 = (equal(get(f3_37715, NM(1), SITE(49390)), TX(4172)) ? ({ const Value t77585 = get(n3_37709, NM(1363), SITE(49380)); ({ const Value t77586[] = {Value((-1.0))}; invoke(t77585, NM(6), SITE(49381), t77586, uint32_t(1)); }); }) : (equal(get(f3_37715, NM(1), SITE(49389)), TX(4300)) ? ({ const Value t77587 = get(n3_37709, NM(1363), SITE(49382)); ({ const Value t77588[] = {Value((-1.0))}; invoke(t77587, NM(6), SITE(49383), t77588, uint32_t(1)); }); }) : (equal(get(f3_37715, NM(1), SITE(49388)), TX(2570)) ? ({ const Value t77589 = get(n3_37709, NM(1363), SITE(49384)); ({ const Value t77590[] = {Value(function(w5350, "", 1, {f3_37715}, 2))}; invoke(t77589, NM(326), SITE(49385), t77590, uint32_t(1)); }); }) : ({ const Value t77591 = get(s2_37708, NM(1363), SITE(49386)); ({ const Value t77592[] = {Value(function(w5351, "", 1, {f3_37715}, 2))}; invoke(t77591, NM(326), SITE(49387), t77592, uint32_t(1)); }); }))));
if (less(({ Value t77594; t77594 = ({ const Value t77595 = c2_37716; if (t77595.none()) goto L77593; get(t77595, NM(1780), SITE(49391)); }); L77593: t77594; }), Value(0.0), 1)) {
(void)({ const Value t77596 = f4499(n3_37709, c2_37716); set(f3_37715, NM(2152), t77596, SITE(49392)); t77596; });
}
}
}
return l_37711;
}
// function 151452
Value w5350(const Call& c) { (void)c;   const Value f3_37715 = c.fn->held_()[0];  Value c3_37717 = c[0]; 
return Value(({ Value t77600 = get(c3_37717, NM(78), SITE(49393)); equal(t77600, get(get(f3_37715, NM(755), SITE(49394)), NM(78), SITE(49395))); }));
}
// function 157642
Value w5413(const Call& c) { Globals& G = *now_; (void)c;     Value b_37925 = c[0]; 
return ({ const bool t78471 = !equal(b_37925, G.body2_4940); !t78471 ? Value(t78471) : ({ const Value t78468 = get(b_37925, NM(43), SITE(50321)); ({ const Value t78469[] = {TX(2241), Value(({ Value t78470 = get(get(b_37925, NM(2224), SITE(50322)), NM(2235), SITE(50323)); equal(t78470, get(G.S36_4966, NM(2235), SITE(50324))); }))}; invoke(t78468, NM(44), SITE(50325), t78469, uint32_t(2)); }); }); });
}
// function 401
Value w5510(const Call& c) { (void)c;     Value p_38173 = c[0]; 
return Value(less(element(p_38173, 1.0), Value(0.999), 0));
}
// function 1691
Value w5637(const Call& c) { (void)c;   const Value car3_38843 = c.fn->held_()[0];  Value k_38848 = c[0]; 
return ((equal(k_38848, TX(4686)) && less(({ Value t81267; t81267 = ({ const Value t81268 = get(car3_38843, NM(1983), SITE(53052)); if (t81268.none()) goto L81266; get(t81268, NM(1918), SITE(53053)); }); L81266: t81267; }), Value(0.0), 1)) ? TX(795) : (truthy(({ const bool t81265 = equal(k_38848, TX(1340)); !t81265 ? Value(t81265) : get(car3_38843, NM(1414), SITE(53051)); })) ? TX(4657) : k_38848));
}
// plot2 1956
Value f5679(Value d_39055, Value ys2_39056, Value c2_39057, double lw_39058, Value dash_39059, Value b_39042, Value X_39037, Value Y_39049) { 
(void)({ const Value t81702 = b_39042; ({ const Value t81703[] = {dash_39059}; invoke(t81702, NM(1093), SITE(53423), t81703, uint32_t(1)); }); });
(void)({ const Value t81704 = c2_39057; set(b_39042, NM(131), t81704, SITE(53424)); t81704; });
(void)({ const double t81705 = lw_39058; set(b_39042, NM(135), Value(t81705), SITE(53425)); t81705; });
(void)({ const Value t81706 = TX(70); set(b_39042, NM(129), t81706, SITE(53426)); t81706; });
(void)({ const Value t81707 = b_39042; invoke(t81707, NM(132), SITE(53427), nullptr, uint32_t(0)); });
(void)({ const Value t81708 = get(d_39055, NM(28), SITE(53428)); ({ const Value t81709[] = {Value(function(w5680, "", 2, {b_39042, X_39037, Y_39049, ys2_39056}, 2))}; invoke(t81708, NM(12), SITE(53429), t81709, uint32_t(1)); }); });
(void)({ const Value t81710 = b_39042; invoke(t81710, NM(136), SITE(53430), nullptr, uint32_t(0)); });
(void)({ const Value t81711 = b_39042; ({ const Value t81712[] = {Value(array())}; invoke(t81711, NM(1093), SITE(53431), t81712, uint32_t(1)); }); });
return undefined;
}
// function 3348
Value w5799(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value p_39866 = c.fn->held_()[2]; const Value N8_39871 = c.fn->held_()[3];  const Value t83745 = listOf(c[0]); Value f3_39874 = element(t83745, 0.0); Value i_39875 = element(t83745, 1.0); Value d_39876 = element(t83745, 2.0); 
const Value t83746 = listOf(element(get(self, NM(1121), SITE(54633)), i_39875)); Value X_39877 = element(t83746, 0.0); Value y_39878 = element(t83746, 1.0); Value w_39879 = ({ const Value t83747[] = {Value((num(d_39876) * (130.0 - (80.0 * num(({ const Value t83748[] = {f3_39874, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83748, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t83747, uint32_t(1)); });
(void)({ const Value t83749 = p_39866; ({ const Value t83750[] = {N8_39871, Value(2.0), add(X_39877, Value((std::cos(num(w_39879)) * 5.0))), add(y_39878, Value((std::sin(num(w_39879)) * 5.0))), add(X_39877, Value((std::cos(num(w_39879)) * 23.0))), add(y_39878, Value((std::sin(num(w_39879)) * 23.0)))}; invoke(t83749, NM(195), SITE(54634), t83750, uint32_t(6)); }); });
return undefined;
}
// live 3475
Value w5809(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1];  Value p_39946 = c[0]; Value S37_39947 = c[1]; Value D9_39948 = c[2]; Value v_39949 = c[3]; 
Value t_39950 = get(v_39949, NM(93), SITE(54731)); Value I2_39951 = TX(5258); Value off3_39952 = TX(5259); Value on13_39953 = listed({({ const Value t83925 = get(v_39949, NM(171), SITE(54732)); !truthy(t83925) ? t83925 : Value((less(({ const Value t83923 = get(t_39950, NM(2437), SITE(54733)); !t83923.none() ? t83923 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t83924 = get(t_39950, NM(2419), SITE(54734)); truthy(t83924) ? t83924 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_39950, NM(2445), SITE(54735))))});
(void)({ const Value t83926 = listed({listed({Value(43.0), Value((-86.0)), TX(5260)}), listed({Value(149.0), Value((-86.0)), TX(4760)})}); ({ const Value t83927[] = {Value(function(w5810, "", 2, {p_39946, v_39949, on13_39953}, 2))}; invoke(t83926, NM(12), SITE(54736), t83927, uint32_t(1)); }); });
(void)({ const Value t83928 = p_39946; ({ const Value t83929[] = {get(v_39949, NM(867), SITE(54737)), Value(74.0), Value(56.0), Value(22.0), I2_39951, off3_39952, made(SHAPE(1053), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t83928, NM(2438), SITE(54738), t83929, uint32_t(7)); }); });
(void)({ const Value t83930 = p_39946; ({ const Value t83931[] = {get(v_39949, NM(57), SITE(54739)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t83932 = v_39949; ({ const Value t83933[] = {I2_39951, TX(5261)}; invoke(t83932, NM(196), SITE(54740), t83933, uint32_t(2)); }); }), off3_39952, made(SHAPE(1054), {Value(20.0), Value(0.08)})}; invoke(t83930, NM(2438), SITE(54741), t83931, uint32_t(7)); }); });
(void)({ const Value t83934 = p_39946; ({ const Value t83935[] = {Value(98.0), Value((-22.0)), ({ const Value t83936[] = {Value(((-120.0) + (240.0 * num(({ const Value t83937[] = {Value((num((truthy(get(v_39949, NM(171), SITE(54743))) ? ({ const Value t83938 = get(t_39950, NM(1803), SITE(54742)); truthy(t83938) ? t83938 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp50_39112, undefined, t83937, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83936, uint32_t(1)); }), TX(4797), Value(43.0), Value(4.0), TX(5262), Value(10.0)}; invoke(t83934, NM(522), SITE(54744), t83935, uint32_t(8)); }); });
(void)({ const Value t83939 = p_39946; ({ const Value t83940[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t83941 = p_39946; ({ const Value t83942[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5263), TX(4241)}; invoke(t83941, NM(1031), SITE(54745), t83942, uint32_t(6)); }); })}; invoke(t83939, NM(207), SITE(54746), t83940, uint32_t(4)); }); });
(void)({ const Value t83943 = p_39946; ({ const Value t83944[] = {Value((-66.0)), Value((-2.0)), ({ const Value t83945 = p_39946; ({ const Value t83946[] = {S37_39947, get(v_39949, NM(28), SITE(54747))}; invoke(t83945, NM(1353), SITE(54748), t83946, uint32_t(2)); }); }), TX(4797), Value(76.0), Value(5.4), TX(5262), Value(17.0)}; invoke(t83943, NM(522), SITE(54749), t83944, uint32_t(8)); }); });
(void)({ const Value t83947 = p_39946; ({ const Value t83948[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t83949 = p_39946; ({ const Value t83950[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5264), TX(4241)}; invoke(t83949, NM(1031), SITE(54750), t83950, uint32_t(6)); }); })}; invoke(t83947, NM(207), SITE(54751), t83948, uint32_t(4)); }); });
(void)({ const Value t83951 = p_39946; ({ const Value t83952[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5193)}; invoke(t83951, NM(306), SITE(54752), t83952, uint32_t(5)); }); });
return undefined;
}
// back 3959
Value w5858(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39110 = c.fn->held_()[0];  Value p_40264 = c[0]; Value S37_40265 = c[1]; Value D9_40266 = c[2]; 
Value W6_40267 = TX(5348); Value R3_40268 = TX(5349); Value Y_40269 = TX(5350); Value st4_40270 = made(SHAPE(995), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t84668 = p_40264; ({ const Value t84669[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t84670 = p_40264; ({ const Value t84671[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5351), TX(5352), TX(4985)}; invoke(t84670, NM(1031), SITE(55158), t84671, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84668, NM(204), SITE(55159), t84669, uint32_t(8)); }); });
(void)({ const Value t84672 = p_40264; ({ const Value t84673[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(4959), TX(4778), Value(1.2)}; invoke(t84672, NM(204), SITE(55160), t84673, uint32_t(8)); }); });
for (Walk t84674(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t84674.next();) { const Value t84675 = listOf(t84674.now()); Value l_40272 = element(t84675, 0.0); Value w_40273 = element(t84675, 1.0);
(void)({ const Value t84676 = p_40264; ({ const Value t84677[] = {l_40272, Value((-75.0)), w_40273, Value(150.0), Value(2.0), (equal(l_40272, Value((-5.0))) ? TX(4857) : ({ const Value t84678 = p_40264; ({ const Value t84679[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5353), TX(5164)}; invoke(t84678, NM(1031), SITE(55161), t84679, uint32_t(6)); }); })), TX(2477), Value(0.8)}; invoke(t84676, NM(204), SITE(55162), t84677, uint32_t(8)); }); });
}
(void)({ const Value t84680 = p_40264; ({ const Value t84681[] = {S37_40265, Value(58.0), made(SHAPE(1023), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W6_40267, W6_40267, W6_40267})})}; invoke(t84680, NM(2431), SITE(55163), t84681, uint32_t(3)); }); });

(void)({ double t84682 = (num(get(S37_40265, NM(1067), SITE(55164))) - 1000.0); f5859(Value(t84682), get(S37_40265, NM(1067), SITE(55165)), Y_40269, p_40264, S37_40265); });
(void)({ Value t84683 = get(S37_40265, NM(1067), SITE(55166)); f5859(t84683, get(S37_40265, NM(252), SITE(55167)), R3_40268, p_40264, S37_40265); });
(void)({ const Value t84684 = p_40264; ({ const Value t84685[] = {S37_40265, Value(42.5), Value(10.0), W6_40267, made(SHAPE(1034), {st4_40270})}; invoke(t84684, NM(2432), SITE(55168), t84685, uint32_t(5)); }); });
(void)({ const Value t84686 = p_40264; ({ const Value t84687[] = {TX(4792), Value((-67.0)), Value((-15.0)), Value(6.8), W6_40267}; invoke(t84686, NM(565), SITE(55169), t84687, uint32_t(5)); }); });
(void)({ const Value t84688 = p_40264; ({ const Value t84689[] = {add(TX(4794), get(S37_40265, NM(2433), SITE(55170))), Value((-67.0)), Value((-7.0)), Value(6.2), W6_40267}; invoke(t84688, NM(565), SITE(55171), t84689, uint32_t(5)); }); });
(void)({ const Value t84690 = p_40264; ({ const Value t84691[] = {TX(5354), Value((-67.0)), Value(52.0), Value(6.4), W6_40267, made(SHAPE(1038), {Value(88.0), Value(5.6)})}; invoke(t84690, NM(565), SITE(55172), t84691, uint32_t(6)); }); });
{ double i_40278 = 1.0;
for (; (i_40278 <= 17.0); (i_40278 = (i_40278 + 1.0))) {
{
Value a2_40279 = ({ const Value t84693[] = {Value(((-110.0) + ((i_40278 - 1.0) * 13.75)))}; call(clk2_39110, undefined, t84693, uint32_t(1)); }); double c2_40280 = std::cos(num(a2_40279)); double s2_40281 = std::sin(num(a2_40279)); double h4_40282 = Jmod(i_40278, 2.0); Value q2_40283 = ((i_40278 == 11.0) ? R3_40268 : W6_40267);
(void)({ const Value t84694 = p_40264; ({ const Value t84695[] = {q2_40283, Value((truthy(h4_40282) ? 2.8 : 1.5)), Value((67.0 + (c2_40280 * 58.0))), Value((6.0 + (s2_40281 * 58.0))), Value((67.0 + (c2_40280 * (truthy(h4_40282) ? 51.0 : 53.5)))), Value((6.0 + (s2_40281 * (truthy(h4_40282) ? 51.0 : 53.5))))}; invoke(t84694, NM(195), SITE(55173), t84695, uint32_t(6)); }); });
if (truthy(h4_40282)) {
(void)({ const Value t84696 = p_40264; ({ const Value t84697[] = {Value(toStr(Value((i_40278 * 5.0)))), Value((67.0 + (c2_40280 * 42.0))), Value((6.0 + (s2_40281 * 42.0))), Value(9.0), q2_40283, st4_40270}; invoke(t84696, NM(2430), SITE(55174), t84697, uint32_t(6)); }); });
}
}
} }
{ double k_40284 = 20.0;
for (; (k_40284 <= 140.0); (void)(k_40284 = (k_40284 + 20.0))) {
{
Value a2_40285 = ({ const Value t84699[] = {Value(((-110.0) + (((k_40284 / 1.609) - 5.0) * 2.75)))}; call(clk2_39110, undefined, t84699, uint32_t(1)); }); double c2_40286 = std::cos(num(a2_40285)); double s2_40287 = std::sin(num(a2_40285));
(void)({ const Value t84700 = p_40264; ({ const Value t84701[] = {TX(5355), Value(1.0), Value((67.0 + (c2_40286 * 32.0))), Value((6.0 + (s2_40287 * 32.0))), Value((67.0 + (c2_40286 * 29.5))), Value((6.0 + (s2_40287 * 29.5)))}; invoke(t84700, NM(195), SITE(55175), t84701, uint32_t(6)); }); });
if (((Jmod(k_40284, 40.0) == 0.0) || (k_40284 == 140.0))) {
(void)({ const Value t84702 = p_40264; ({ const Value t84703[] = {Value(toStr(Value(k_40284))), Value((67.0 + (c2_40286 * 23.5))), Value((6.0 + (s2_40287 * 23.5))), Value(5.4), TX(5355), made(SHAPE(96), {Value(5.0)})}; invoke(t84702, NM(565), SITE(55176), t84703, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84704 = p_40264; ({ const Value t84705[] = {TX(5356), Value(104.0), Value(44.0), Value(6.4), W6_40267}; invoke(t84704, NM(565), SITE(55177), t84705, uint32_t(5)); }); });
for (Walk t84706(get(self, NM(1121), SITE(55178))); t84706.next();) { const Value t84707 = listOf(t84706.now()); Value X_40288 = element(t84707, 0.0); Value y_40289 = element(t84707, 1.0); Value d_40290 = element(t84707, 2.0); Value hi_40291 = element(t84707, 3.0); Value lo_40292 = element(t84707, 4.0); Value n3_40293 = element(t84707, 5.0);
{
{ double k_40294 = 0.0;
for (; (k_40294 <= 8.0); (k_40294 = (k_40294 + 1.0))) {
{
Value w_40295 = ({ const Value t84709[] = {Value((num(d_40290) * (46.0 + (11.0 * k_40294))))}; call(clk2_39110, undefined, t84709, uint32_t(1)); }); double c2_40296 = std::cos(num(w_40295)); double s2_40297 = std::sin(num(w_40295)); bool e_40298 = ((k_40294 == 0.0) || (k_40294 == 8.0)); bool hot3_40299 = (equal(n3_40293, TX(2390)) ? ((k_40294 == 8.0) || (k_40294 == 0.0)) : (equal(n3_40293, TX(4775)) ? (k_40294 == 0.0) : (k_40294 == 8.0)));
(void)({ const Value t84710 = p_40264; ({ const Value t84711[] = {(hot3_40299 ? R3_40268 : W6_40267), Value((e_40298 ? 2.4 : 1.2)), add(X_40288, Value((c2_40296 * 33.0))), add(y_40289, Value((s2_40297 * 33.0))), add(X_40288, Value((c2_40296 * (e_40298 ? 27.5 : (truthy(Jmod(k_40294, 4.0)) ? 30.5 : 28.5))))), add(y_40289, Value((s2_40297 * (e_40298 ? 27.5 : (truthy(Jmod(k_40294, 4.0)) ? 30.5 : 28.5)))))}; invoke(t84710, NM(195), SITE(55179), t84711, uint32_t(6)); }); });
}
} }
(void)({ const Value t84712 = p_40264; ({ const Value t84713[] = {hi_40291, add(X_40288, Value((num(d_40290) * 32.0))), Value((num(y_40289) - 29.0)), Value(5.2), W6_40267, st4_40270}; invoke(t84712, NM(2430), SITE(55180), t84713, uint32_t(6)); }); });
(void)({ const Value t84714 = p_40264; ({ const Value t84715[] = {lo_40292, add(X_40288, Value((num(d_40290) * 32.0))), add(y_40289, Value(29.0)), Value(5.2), W6_40267, st4_40270}; invoke(t84714, NM(2430), SITE(55181), t84715, uint32_t(6)); }); });
(void)({ const Value t84716 = p_40264; ({ const Value t84717[] = {n3_40293, add(X_40288, Value((num(d_40290) * 40.0))), add(y_40289, Value(2.0)), Value(5.2), TX(5357), made(SHAPE(1038), {Value(12.0), Value(5.0)})}; invoke(t84716, NM(565), SITE(55182), t84717, uint32_t(6)); }); });
}
}
return undefined;
}
// text 4678
Value w5882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_40402 = c[0]; Value px3_40403 = c[1]; Value py2_40404 = c[2]; Value size2_40405 = c[3]; Value color_40406 = c[4]; Value t84951 = c[5]; if (t84951.undef()) t84951 = Value(object()); Value o_40407 = t84951; 
if (truthy(({ const Value t84952 = get(o_40407, NM(2440), SITE(55322)); !truthy(t84952) ? t84952 : Value(less(get(self, NM(107), SITE(55323)), Value(0.68), 0)); }))) {
return undefined;
}
Value x_40408 = get(self, NM(0), SITE(55324)); double q2_40409 = ({ Value t84954 = ({ const Value t84953 = get(o_40407, NM(251), SITE(55325)); truthy(t84953) ? t84953 : Value((truthy(get(o_40407, NM(2440), SITE(55326))) ? 8.6 : 9.6)); }); Jmax(num(t84954), (num(size2_40405) * num(get(self, NM(107), SITE(55327))))); }); double f3_40410 = (1.0 / num(get(self, NM(107), SITE(55328))));
(void)({ const Value t84955 = x_40408; invoke(t84955, NM(54), SITE(55329), nullptr, uint32_t(0)); });
(void)({ const Value t84956 = x_40408; ({ const Value t84957[] = {px3_40403, add(py2_40404, Value((truthy(get(o_40407, NM(2440), SITE(55330))) ? (0.16 * ((q2_40409 * f3_40410) - num(size2_40405))) : 0.0)))}; invoke(t84956, NM(153), SITE(55331), t84957, uint32_t(2)); }); });
if (truthy(get(o_40407, NM(604), SITE(55332)))) {
(void)({ const Value t84958 = x_40408; ({ const Value t84959[] = {get(o_40407, NM(604), SITE(55333))}; invoke(t84958, NM(526), SITE(55334), t84959, uint32_t(1)); }); });
}
(void)({ const Value t84963 = glue({(truthy(get(o_40407, NM(78), SITE(55335))) ? TX(5380) : TX(26)), ({ const Value t84960 = get(o_40407, NM(32), SITE(55336)); truthy(t84960) ? t84960 : Value(600.0); }), TX(183), Value(q2_40409), TX(5381), ({ Value t84962 = G.FN_170; element(t84962, ({ const Value t84961 = get(o_40407, NM(154), SITE(55337)); truthy(t84961) ? t84961 : TX(2805); })); })}); set(x_40408, NM(48), t84963, SITE(55338)); t84963; });
Value sx_40411 = ({ const Value t84964 = get(o_40407, NM(165), SITE(55339)); truthy(t84964) ? t84964 : Value(1.0); });
if (truthy(get(o_40407, NM(2400), SITE(55340)))) {
(void)(sx_40411 = Value(({ Value t84969 = sx_40411; (num(t84969) * Jmin(1.0, ({ Value t84968 = get(o_40407, NM(2400), SITE(55341)); (num(t84968) / ({ double t84967 = (num(get(({ const Value t84965 = x_40408; ({ const Value t84966[] = {s2_40402}; invoke(t84965, NM(50), SITE(55342), t84966, uint32_t(1)); }); }), NM(51), SITE(55343))) * f3_40410); (t84967 * num(sx_40411)); })); }))); })));
}
(void)({ const Value t84970 = x_40408; ({ const Value t84971[] = {Value((f3_40410 * num(sx_40411))), Value(f3_40410)}; invoke(t84970, NM(128), SITE(55344), t84971, uint32_t(2)); }); });
(void)({ const Value t84972 = color_40406; set(x_40408, NM(49), t84972, SITE(55345)); t84972; });
(void)({ const Value t84974 = ({ const Value t84973 = get(o_40407, NM(234), SITE(55346)); truthy(t84973) ? t84973 : TX(34); }); set(x_40408, NM(52), t84974, SITE(55347)); t84974; });
(void)({ const Value t84976 = ({ const Value t84975 = get(o_40407, NM(799), SITE(55348)); truthy(t84975) ? t84975 : TX(2257); }); set(x_40408, NM(1665), t84976, SITE(55349)); t84976; });
(void)({ const Value t84977 = x_40408; ({ const Value t84978[] = {s2_40402, Value(0.0), Value(0.0)}; invoke(t84977, NM(53), SITE(55350), t84978, uint32_t(3)); }); });
(void)({ const Value t84979 = x_40408; invoke(t84979, NM(61), SITE(55351), nullptr, uint32_t(0)); });
return undefined;
}
// function 6557
Value w6048(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41355 = c.fn->held_()[0];  Value i_41363 = c[0]; Value f3_41364 = c[1]; 
return ({ const Value t87669 = self; ({ const Value t87670[] = {p_41355, Value(1.0), f3_41364, TX(5824), Value(14.0)}; invoke(t87669, NM(1564), SITE(57057), t87670, uint32_t(5)); }); });
}
// function 6636
Value w6062(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41417 = c.fn->held_()[0]; const Value S37_41415 = c.fn->held_()[1]; const Value p_41414 = c.fn->held_()[2];  Value i_41418 = c[0]; Value f3_41419 = c[1]; 
if (truthy(({ const Value t87784 = v_41417; ({ const Value t87785[] = {Value((num(f3_41419) * num(get(S37_41415, NM(252), SITE(57138)))))}; invoke(t87784, NM(180), SITE(57139), t87785, uint32_t(1)); }); }))) {
(void)({ const Value t87786 = self; ({ const Value t87787[] = {p_41414, f3_41419, (({ double t87788 = (num(f3_41419) * num(get(S37_41415, NM(252), SITE(57140)))); less(Value(t87788), get(S37_41415, NM(1067), SITE(57141)), 3); }) ? TX(5846) : TX(5847))}; invoke(t87786, NM(1564), SITE(57142), t87787, uint32_t(3)); }); });
}
return undefined;
}
// put5 7188
double f6116(Value i_41696, Value p2_41697, Value few_41691, bool on13_41686, Value all6_41685, Value x_41682, double y_41689) { 
if (truthy(({ const Value t88630 = few_41691; !truthy(t88630) ? t88630 : Value(!truthy(({ const bool t88629 = on13_41686; !t88629 ? Value(t88629) : ({ const Value t88628 = element(i_41696, 1.0); truthy(t88628) ? t88628 : all6_41685; }); }))); }))) {
return 0.0;
}
(void)({ const Value t88633 = (truthy(({ const bool t88632 = on13_41686; !t88632 ? Value(t88632) : ({ const Value t88631 = element(i_41696, 1.0); truthy(t88631) ? t88631 : all6_41685; }); })) ? element(i_41696, 2.0) : TX(5934)); set(x_41682, NM(49), t88633, SITE(57817)); t88633; });
(void)({ const Value t88634 = x_41682; ({ const Value t88635[] = {element(i_41696, 0.0), p2_41697, Value(y_41689)}; invoke(t88634, NM(53), SITE(57818), t88635, uint32_t(3)); }); });
return 1.0;
}
// isTrain 7565
Value w6134(const Call& c) { Globals& G = *now_; (void)c;     Value i_41757 = c[0]; 
return Value(!!truthy(({ Value t88741 = G.KINDS2_223; element(t88741, get(i_41757, NM(140), SITE(57922))); })));
}
// each 7758
Value w6145(const Call& c) { (void)c;     Value a2_41801 = c[0]; Value n3_41802 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_41801))), (1.0 / num(n3_41802)))));
}
// PX0 9685
Value w6253(const Call& c) { (void)c;     Value K_42351 = c[0]; Value X_42352 = c[1]; 
return ({ const Value t89953 = K_42351; ({ const Value t89954[] = {X_42352, Value(54.0)}; invoke(t89953, NM(260), SITE(58781), t89954, uint32_t(2)); }); });
}
// p 10609
Value f6346(Value X_42833, Value h4_42834, Value z_42835, Value K_42807) { 
return listed({({ const Value t91167 = K_42807; ({ const Value t91168[] = {X_42833, z_42835}; invoke(t91167, NM(260), SITE(59527), t91168, uint32_t(2)); }); }), ({ const Value t91169 = K_42807; ({ const Value t91170[] = {h4_42834, z_42835}; invoke(t91169, NM(261), SITE(59528), t91170, uint32_t(2)); }); })});
}
// hex 10955
Value w6364(const Call& c) { (void)c;     Value s2_42998 = c[0]; 
return ({ const Value t91588 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t91589[] = {Value(function(w6365, "", 1, {s2_42998}, 2))}; invoke(t91588, NM(41), SITE(59794), t91589, uint32_t(1)); }); });
}
// tallship 13134
Value w6498(const Call& c) { Globals& G = *now_; (void)c;     Value K_44011 = c[0]; Value i_44012 = c[1]; Value T4_44013 = c[2]; 
Value R3_44014 = ({ const Value t94605[] = {K_44011}; call(G.river2_428, undefined, t94605, uint32_t(1)); }); Value y_44015 = (truthy(R3_44014) ? ({ const Value t94606 = K_44011; ({ const Value t94607[] = {get(R3_44014, NM(395), SITE(61970)), get(i_44012, NM(74), SITE(61971))}; invoke(t94606, NM(261), SITE(61972), t94607, uint32_t(2)); }); }) : get(T4_44013, NM(33), SITE(61973))); Value P14_44016 = ({ Value t94611 = ({ Obj* t94608 = object(2); copyInto(t94608, T4_44013); t94608->put(NM(33), y_44015); Value{t94608}; }); f89(K_44011, t94611, made(SHAPE(171), {Value((less(({ const Value t94609 = T4_44013; ({ const Value t94610[] = {Value(1.0)}; invoke(t94609, NM(97), SITE(61974), t94610, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_44017 = (3.0 + (less(({ const Value t94612 = T4_44013; ({ const Value t94613[] = {Value(2.0)}; invoke(t94612, NM(97), SITE(61975), t94613, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__44018 = 46.0; Value q2_44019 = (less(({ const Value t94614 = T4_44013; ({ const Value t94615[] = {Value(3.0)}; invoke(t94614, NM(97), SITE(61976), t94615, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t94616 = P14_44016; ({ const Value t94617[] = {listed({listed({Value((-L__44018)), Value(5.6)}), listed({Value(((-L__44018) + 4.0)), Value(0.0)}), listed({Value((L__44018 - 7.0)), Value(0.0)}), listed({Value((L__44018 + 1.0)), Value(6.0)}), listed({Value((L__44018 + 1.0)), Value(7.0)}), listed({Value((-L__44018)), Value(6.6)})}), q2_44019}; invoke(t94616, NM(203), SITE(61977), t94617, uint32_t(2)); }); });
(void)({ const Value t94618 = P14_44016; ({ const Value t94619[] = {listed({listed({Value(((-L__44018) + 3.4)), Value(1.4)}), listed({Value(((-L__44018) + 4.0)), Value(0.0)}), listed({Value((L__44018 - 7.0)), Value(0.0)}), listed({Value((L__44018 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t94618, NM(203), SITE(61978), t94619, uint32_t(3)); }); });
(void)({ const Value t94620 = P14_44016; ({ const Value t94621[] = {listed({listed({listed({Value(L__44018), Value(6.6)}), listed({Value((L__44018 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_44013, NM(191), SITE(61979))))))}; invoke(t94620, NM(205), SITE(61980), t94621, uint32_t(3)); }); });
Value l_44020 = Value(array()); Value y__44021 = Value(array());
{ double e_44022 = 0.0;
for (; (e_44022 < n3_44017); (e_44022 = (e_44022 + 1.0))) {
{
double a2_44023 = ((L__44018 - 22.0) - ({ double t94624 = (e_44022 * ((L__44018 * 2.0) - 32.0)); (t94624 / ({ const double t94623 = (n3_44017 - 1.0); truthy(t94623) ? t94623 : 1.0; })); })); double h4_44024 = (44.0 - (5.0 * double((e_44022 == (n3_44017 - 1.0)))));
(void)({ const Value t94625 = l_44020; ({ const Value t94626[] = {listed({listed({Value(a2_44023), Value(6.0)}), listed({Value(a2_44023), Value(h4_44024)})})}; invoke(t94625, NM(5), SITE(61981), t94626, uint32_t(1)); }); });
if (((e_44022 < (n3_44017 - 1.0)) || (n3_44017 == 3.0))) {
for (Walk t94627(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t94627.next();) { Value b_44025 = t94627.now();
(void)({ const Value t94628 = y__44021; ({ const Value t94629[] = {listed({listed({Value(((a2_44023 - 10.0) + (num(b_44025) * 0.17))), b_44025}), listed({Value(((a2_44023 + 10.0) - (num(b_44025) * 0.17))), b_44025})})}; invoke(t94628, NM(5), SITE(61982), t94629, uint32_t(1)); }); });
}
}
(void)({ const Value t94630 = P14_44016; ({ const Value t94631[] = {listed({listed({listed({Value(a2_44023), Value(h4_44024)}), listed({Value((a2_44023 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_44023), Value(h4_44024)}), listed({Value((a2_44023 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_44023), Value((h4_44024 - 14.0))}), listed({Value((a2_44023 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_44023), Value((h4_44024 - 14.0))}), listed({Value((a2_44023 - 8.0)), Value(7.0)})})}), get(P14_44016, NM(196), SITE(61983)), Value(0.55)}; invoke(t94630, NM(205), SITE(61984), t94631, uint32_t(3)); }); });
}
} }
(void)({ const Value t94632 = P14_44016; ({ const Value t94633[] = {l_44020, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_44013, NM(191), SITE(61985))))))}; invoke(t94632, NM(205), SITE(61986), t94633, uint32_t(3)); }); });
(void)({ const Value t94634 = P14_44016; ({ const Value t94635[] = {y__44021, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_44013, NM(191), SITE(61987))))))}; invoke(t94634, NM(205), SITE(61988), t94635, uint32_t(3)); }); });
(void)({ const Value t94636 = P14_44016; ({ const Value t94637[] = {Value(((-L__44018) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t94636, NM(204), SITE(61989), t94637, uint32_t(5)); }); });
(void)({ const Value t94638 = P14_44016; ({ const Value t94639[] = {Value(((-L__44018) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_44012, NM(72), SITE(61990)), made(SHAPE(408), {Value(1.0)})}; invoke(t94638, NM(214), SITE(61991), t94639, uint32_t(10)); }); });
{ double e_44026 = 0.0;
for (; (e_44026 <= 22.0); (e_44026 = (e_44026 + 1.0))) {
{
double u_44027 = (e_44026 / 22.0);
(void)({ const Value t94641 = P14_44016; ({ const Value t94642[] = {({ const Value t94643[] = {Value((-L__44018)), Value((L__44018 + 15.0)), Value(u_44027)}; call(G.mix_26, undefined, t94643, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_44027 - 0.5)))) + (3.0 * std::sin((e_44026 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t94644 = T4_44013; ({ const Value t94645[] = {Value(4.0)}; invoke(t94644, NM(97), SITE(61992), t94645, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t94641, NM(217), SITE(61993), t94642, uint32_t(5)); }); });
}
} }
(void)({ const Value t94646[] = {K_44011, P14_44016, Value((-L__44018)), Value(L__44018), Value(2.0)}; call(G.mirror_273, undefined, t94646, uint32_t(5)); });
return undefined;
}
// top2 13447
double f6516(Value a2_44191) { 
return (52.0 + (10.0 * std::cos((num(a2_44191) / 120.0))));
}
// blossom 14886
Value w6640(const Call& c) { (void)c;     Value e_44979 = c[0]; 
return Value(less(get(e_44979, NM(1324), SITE(63561)), Value(0.3), 1));
}
// amber 15500
Value w6682(const Call& c) { Globals& G = *now_; (void)c;     Value K_45115 = c[0]; Value q2_45116 = c[1]; Value T4_45117 = c[2]; 
if (!truthy(({ const Value t97512[] = {K_45115}; call(G.out_496, undefined, t97512, uint32_t(1)); }))) {
return undefined;
}
{ double e_45118 = 0.0;
for (; (e_45118 < 3.0); (e_45118 = (e_45118 + 1.0))) {
{
Value g_45119 = ({ const Value t97514[] = {K_45115, Value(14.0), Value(0.5), Value((num(({ const Value t97515 = T4_45117; ({ const Value t97516[] = {Value(e_45118)}; invoke(t97515, NM(97), SITE(63742), t97516, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97514, uint32_t(4)); });
(void)({ const Value t97517 = K_45115; ({ const Value t97518[] = {({ Value t97520 = ({ Value t97519 = get(q2_45116, NM(81), SITE(63743)); add(t97519, Value(((e_45118 - 1.0) * 7.0))); }); add(t97520, get(g_45119, NM(0), SITE(63744))); }), get(q2_45116, NM(74), SITE(63745)), ({ Obj* t97521 = object(6); copyInto(t97521, ({ const Value t97522 = K_45115; ({ const Value t97523[] = {({ Value t97524 = get(q2_45116, NM(78), SITE(63746)); add(t97524, Value(e_45118)); })}; invoke(t97522, NM(323), SITE(63747), t97523, uint32_t(1)); }); })); t97521->put(NM(84), TX(608)); t97521->put(NM(10), TX(915)); t97521->put(NM(85), get(g_45119, NM(85), SITE(63748))); t97521->put(NM(115), Value(3.0)); t97521->put(NM(116), ({ Value t97525 = listed({TX(6034), TX(6087), TX(6088)}); element(t97525, e_45118); })); Value{t97521}; })}; invoke(t97517, NM(96), SITE(63749), t97518, uint32_t(3)); }); });
}
} }
(void)({ G.art_5220; undefined; });
return undefined;
}
// whitegate 15569
Value w6688(const Call& c) { Globals& G = *now_; (void)c;     Value K_45152 = c[0]; Value q2_45153 = c[1]; Value T4_45154 = c[2]; 
Value P14_45155 = f89(K_45152, T4_45154, undefined); Value w_45156 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_45157 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t97607(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t97607.next();) { Value a2_45158 = t97607.now();
(void)({ const Value t97608 = P14_45155; ({ const Value t97609[] = {Value((num(a2_45158) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_45158, Value(2.4)) || equal(a2_45158, Value((-2.6)))) ? 4.0 : 3.4)), w_45156}; invoke(t97608, NM(204), SITE(63804), t97609, uint32_t(5)); }); });
}
(void)({ const Value t97610 = P14_45155; ({ const Value t97611[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_45156}; invoke(t97610, NM(203), SITE(63805), t97611, uint32_t(2)); }); });
(void)({ const Value t97612 = P14_45155; ({ const Value t97613[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_45157}; invoke(t97612, NM(204), SITE(63806), t97613, uint32_t(5)); }); });
(void)({ const Value t97614 = P14_45155; ({ const Value t97615[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_45157}; invoke(t97614, NM(204), SITE(63807), t97615, uint32_t(5)); }); });
(void)({ const Value t97616 = P14_45155; ({ const Value t97617[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_45156, Value(1.2)}; invoke(t97616, NM(205), SITE(63808), t97617, uint32_t(3)); }); });
(void)({ const Value t97618 = P14_45155; ({ const Value t97619[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t97618, NM(207), SITE(63809), t97619, uint32_t(4)); }); });
if (less(get(K_45152, NM(240), SITE(63810)), Value(0.4), 0)) {
(void)({ const Value t97620[] = {P14_45155, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_503, undefined, t97620, uint32_t(7)); });
(void)({ const Value t97621[] = {P14_45155, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_503, undefined, t97621, uint32_t(7)); });
}
return undefined;
}
// of 17280
Value w6768(const Call& c) { Globals& G = *now_; (void)c;     Value l_45572 = c[0]; Value a2_45573 = c[1]; Value b_45574 = c[2]; 
return element(l_45572, double(i32(({ Value t98691 = ({ const Value t98690[] = {Value(double(i32(num(a2_45573)) | i32(0.0))), Value(53.0), b_45574}; call(G.hash_29, undefined, t98690, uint32_t(3)); }); (num(t98691) * num(lengthOf(l_45572, SITE(64455)))); })) | i32(0.0)));
}
// put5 18952
Value f6858(Value k_45901, Value x_45902, Value prep_45903, Value T4_45877, double dir_45889, Value moto2_45885, Value st4_45876, Value L2_45894, Value V3_45888) { 
Value o_45904 = ({ const Value t99573 = T4_45877; ({ const Value t99574[] = {x_45902, Value(dir_45889), ({ const Value t99575 = get(T4_45877, NM(32), SITE(65277)); ({ const Value t99576[] = {x_45902, Value(0.0)}; invoke(t99575, NM(6), SITE(65278), t99576, uint32_t(2)); }); }), Value((truthy(moto2_45885) ? 1.0 : 0.0)), get(st4_45876, NM(1365), SITE(65279)), listed({k_45901, Value(1.0), Value(1.0)}), Value(function(w6859, "", 1, {prep_45903, L2_45894, V3_45888, moto2_45885}, 2))}; invoke(t99573, NM(432), SITE(65280), t99574, uint32_t(7)); }); });
if (truthy(o_45904)) {
(void)({ const Value t99577 = L2_45894; ({ const Value t99578[] = {o_45904}; invoke(t99577, NM(5), SITE(65281), t99578, uint32_t(1)); }); });
}
return o_45904;
}
// road 19931
Value w6968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46420 = c[0]; Value v_46421 = c[1]; Value N8_46422 = c[2]; 
Value T4_46423 = get(self, NM(798), SITE(66591)); Value q2_46424 = get(T4_46423, NM(442), SITE(66592)); Value p_46425 = ((({ Value t100852 = get(T4_46423, NM(94), SITE(66594)); (num(t100852) - num(({ const Value t100851 = get(self, NM(6), SITE(66595)); !t100851.none() ? t100851 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(524), SITE(66593)) : null);
(void)({ const Value t100853 = get(T4_46423, NM(94), SITE(66596)); set(self, NM(6), t100853, SITE(66597)); t100853; });
(void)({ const Value t100854 = q2_46424; set(self, NM(524), t100854, SITE(66598)); t100854; });
if (truthy(({ const Value t100858 = ({ const Value t100856 = p_46425; !truthy(t100856) ? t100856 : Value((std::fabs(({ Value t100855 = get(q2_46424, NM(86), SITE(66599)); (num(t100855) - num(get(p_46425, NM(86), SITE(66600)))); })) > 0.000001)); }); !truthy(t100858) ? t100858 : Value((std::fabs(({ Value t100857 = get(q2_46424, NM(86), SITE(66601)); (num(t100857) - num(get(p_46425, NM(86), SITE(66602)))); })) < 0.9)); }))) {
{
double d2_46428 = ({ Value t100859 = get(q2_46424, NM(86), SITE(66603)); (num(t100859) - num(get(p_46425, NM(86), SITE(66604)))); });
if ((d2_46428 < 0.0)) {
{
Value f3_46429 = ({ const Value t100860[] = {Value((({ Value t100861 = get(T4_46423, NM(892), SITE(66605)); (num(t100861) - num(get(p_46425, NM(86), SITE(66606)))); }) + 1.0))}; call(G.clamp_25, undefined, t100860, uint32_t(1)); });
(void)({ const Value t100862 = T4_46423; const Value t100864 = get(t100862, NM(892), SITE(66607)); const Value t100865 = add(t100864, Value((d2_46428 * num(f3_46429)))); set(t100862, NM(892), t100865, SITE(66608)); t100865; });
}
} else {
if ((equal(get(self, NM(107), SITE(66609)), Value(0.0)) && !truthy(get(self, NM(356), SITE(66610))))) {
{
(void)({ const Value t100866 = null; set(self, NM(107), t100866, SITE(66611)); t100866; });
(void)({ const double t100867 = Jround((num(get(p_46425, NM(86), SITE(66612))) - 0.01)); set(self, NM(156), Value(t100867), SITE(66613)); t100867; });
}
}
}
}
}
if (!equal(N8_46422, get(self, NM(86), SITE(66614)))) {
{
if (((equal(get(self, NM(107), SITE(66615)), null) && ({ Value t100868 = get(self, NM(156), SITE(66616)); less(t100868, Value((num(N8_46422) - 1.0)), 1); })) && less(N8_46422, get(self, NM(86), SITE(66617)), 0))) {
(void)({ const double t100869 = (num(N8_46422) - 1.0); set(self, NM(156), Value(t100869), SITE(66618)); t100869; });
}
(void)({ const Value t100870 = N8_46422; set(self, NM(86), t100870, SITE(66619)); t100870; });
}
}
if ((equal(get(self, NM(107), SITE(66620)), null) && ({ Value t100871 = get(self, NM(156), SITE(66621)); less(t100871, Value((num(get(q2_46424, NM(86), SITE(66622))) - 0.5)), 1); }))) {
(void)({ const double t100872 = Jmax(0.0, (std::floor(num(add(get(q2_46424, NM(86), SITE(66623)), Value(0.02)))) - 1.0)); set(self, NM(156), Value(t100872), SITE(66624)); t100872; });
}
if (!equal(get(self, NM(107), SITE(66625)), null)) {
{
(void)({ const double t100876 = ({ Value t100875 = get(self, NM(107), SITE(66626)); Jmin(num(t100875), (num(({ const Value t100873 = self; ({ const Value t100874[] = {s2_46420, v_46421}; invoke(t100873, NM(1662), SITE(66627), t100874, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(107), Value(t100876), SITE(66628)); t100876; });
}
}
Value over18_46426 = get(self, NM(2570), SITE(66629)); Value d_46427 = (truthy(over18_46426) ? ({ const Value t100877 = self; ({ const Value t100878[] = {s2_46420, ({ const Value t100879 = self; ({ const Value t100880[] = {v_46421, Value(1.8)}; invoke(t100879, NM(371), SITE(66630), t100880, uint32_t(2)); }); })}; invoke(t100877, NM(480), SITE(66631), t100878, uint32_t(2)); }); }) : null);
(void)({ const Value t100881 = d_46427; set(self, NM(545), t100881, SITE(66632)); t100881; });
if (truthy(get(self, NM(356), SITE(66633)))) {
{
if ((equal(d_46427, null) || less(d_46427, ({ const Value t100882 = self; ({ const Value t100883[] = {v_46421}; invoke(t100882, NM(371), SITE(66634), t100883, uint32_t(1)); }); }), 1))) {
(void)({ const bool t100884 = false; set(self, NM(356), Value(t100884), SITE(66635)); t100884; });
} else {
if (equal(get(self, NM(107), SITE(66636)), null)) {
(void)({ const double t100885 = 0.0; set(self, NM(107), Value(t100885), SITE(66637)); t100885; });
}
}
}
} else {
if ((!equal(d_46427, null) && less(d_46427, ({ const Value t100886 = self; ({ const Value t100887[] = {v_46421}; invoke(t100886, NM(371), SITE(66638), t100887, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t100888 = get(T4_46423, NM(892), SITE(66639)); less(t100888, Value((num(get(q2_46424, NM(86), SITE(66640))) - 0.5)), 1); }) && less(d_46427, Value(Jmax(3.0, (num(v_46421) * 0.3))), 0))) {
{
(void)({ const bool t100889 = true; set(self, NM(356), Value(t100889), SITE(66641)); t100889; });
(void)({ const double t100891 = Jround(Jmax(0.0, ({ Value t100890 = get(T4_46423, NM(892), SITE(66642)); (num(t100890) - num(get(q2_46424, NM(86), SITE(66643)))); }))); set(self, NM(107), Value(t100891), SITE(66644)); t100891; });
}
} else {
if (!equal(get(self, NM(107), SITE(66645)), null)) {
{
(void)({ const Value t100892 = null; set(self, NM(107), t100892, SITE(66646)); t100892; });
(void)({ const double t100894 = Jmax(0.0, (Jmin(num(N8_46422), num(({ const Value t100893[] = {q2_46424, Value(1.0)}; call(G.lanesOf_44, undefined, t100893, uint32_t(2)); }))) - 1.0)); set(self, NM(156), Value(t100894), SITE(66647)); t100894; });
}
}
}
}
}
}
return undefined;
}
// meets 20362
Value w6997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46646 = c[0]; Value dt_46647 = c[1]; Value s2_46648 = c[2]; Value v_46649 = c[3]; Value d_46650 = c[4]; Value half5_46651 = c[5]; 
Value T4_46652 = get(self, NM(798), SITE(67319));
if (less(d_46650, Value((-num(half5_46651))), 0)) {
{
if (({ Value t101523 = get(o_46646, NM(2546), SITE(67320)); !equal(t101523, ({ 0.0; undefined; })); })) {
(void)({ const Value t101524 = self; ({ const Value t101525[] = {o_46646}; invoke(t101524, NM(420), SITE(67321), t101525, uint32_t(1)); }); });
}
return undefined;
}
}
double t_46653 = ({ double t101526 = Jmax(0.0, (num(d_46650) - num(half5_46651))); (t101526 / Jmax(2.0, num(add(v_46649, get(o_46646, NM(141), SITE(67322)))))); });
if ((t_46653 > 4.6)) {
return undefined;
}
double far6_46654 = ({ double t101527 = (2.0 * num(half5_46651)); (t101527 / Jmax(2.0, num(add(v_46649, get(o_46646, NM(141), SITE(67323)))))); }); Value B8_46655 = ({ const Value t101528 = self; ({ const Value t101529[] = {Value(t_46653), Value((t_46653 + far6_46654)), o_46646}; invoke(t101528, NM(1175), SITE(67324), t101529, uint32_t(3)); }); }); Value z_46656 = ({ const Value t101530 = get(T4_46652, NM(32), SITE(67325)); ({ const Value t101531[] = {get(o_46646, NM(81), SITE(67326)), get(o_46646, NM(6), SITE(67327)), Value((-1.0))}; invoke(t101530, NM(74), SITE(67328), t101531, uint32_t(3)); }); }); double y_46657 = ({ double t101532 = (num(z_46656) - G.OURS_33); (t101532 / G.LANE_32); }); bool mine4_46658 = ({ double t101537 = std::fabs((y_46657 - num(({ const Value t101533 = self; ({ const Value t101534[] = {get(T4_46652, NM(892), SITE(67329))}; invoke(t101533, NM(33), SITE(67330), t101534, uint32_t(1)); }); })))); less(Value(t101537), ({ const Value t101535 = self; ({ const Value t101536[] = {o_46646}; invoke(t101535, NM(173), SITE(67331), t101536, uint32_t(1)); }); }), 0); }); Value hit2_46659 = ({ const Value t101538 = self; ({ const Value t101539[] = {o_46646, B8_46655, z_46656}; invoke(t101538, NM(2586), SITE(67332), t101539, uint32_t(3)); }); });
if (truthy(({ const Value t101543 = ({ const bool t101540 = mine4_46658; t101540 ? Value(t101540) : hit2_46659; }); !truthy(t101543) ? t101543 : ({ const Value t101541 = T4_46652; ({ const Value t101542[] = {o_46646, Value(t_46653)}; invoke(t101541, NM(2558), SITE(67333), t101542, uint32_t(2)); }); }); }))) {
{
(void)({ const double t101545 = Jmax(num(({ const Value t101544 = get(o_46646, NM(180), SITE(67334)); truthy(t101544) ? t101544 : Value(0.0); })), 0.3); set(o_46646, NM(180), Value(t101545), SITE(67335)); t101545; });
if (!truthy(get(o_46646, NM(2590), SITE(67336)))) {
{
(void)({ const double t101546 = 1.0; set(o_46646, NM(2590), Value(t101546), SITE(67337)); t101546; });
(void)({ const Value t101547 = self; ({ const Value t101548[] = {o_46646, Value(G.LONG_600), TX(6166), Value(0.2)}; invoke(t101547, NM(1980), SITE(67338), t101548, uint32_t(4)); }); });
}
}
}
}
if (({ Value t101549 = get(o_46646, NM(2546), SITE(67339)); !equal(t101549, ({ 0.0; undefined; })); })) {
{
Value to_46665 = ({ const Value t101550 = get(T4_46652, NM(32), SITE(67340)); ({ const Value t101551[] = {get(o_46646, NM(81), SITE(67341)), Value(({ Value t101552 = get(o_46646, NM(2546), SITE(67342)); (num(t101552) - num(get(get(o_46646, NM(524), SITE(67343)), NM(191), SITE(67344)))); })), Value((-1.0))}; invoke(t101550, NM(74), SITE(67345), t101551, uint32_t(3)); }); });
if (truthy(({ const Value t101556 = ({ const Value t101553 = self; ({ const Value t101554[] = {o_46646, B8_46655, to_46665, Value(0.05)}; invoke(t101553, NM(2586), SITE(67346), t101554, uint32_t(4)); }); }); !truthy(t101556) ? t101556 : Value(!({ Value t101555 = get(o_46646, NM(1599), SITE(67347)); less(t101555, get(T4_46652, NM(94), SITE(67348)), 1); })); }))) {
{
Value r4_46666 = ({ const Value t101557 = self; ({ const Value t101558[] = {o_46646, Value(t_46653), B8_46655, Value(((t_46653 + far6_46654) + 1.6))}; invoke(t101557, NM(1204), SITE(67349), t101558, uint32_t(4)); }); });
if (truthy(r4_46666)) {
{
(void)({ const Value t101559 = add(get(T4_46652, NM(94), SITE(67350)), Value(0.2)); set(o_46646, NM(1599), t101559, SITE(67351)); t101559; });
(void)({ const Value t101560 = self; ({ const Value t101561[] = {o_46646, r4_46666, Value(t_46653), (truthy(get(r4_46666, NM(820), SITE(67352))) ? TX(6169) : TX(6170))}; invoke(t101560, NM(2583), SITE(67353), t101561, uint32_t(4)); }); });
}
}
}
}
if ((t_46653 < 1.9)) {
{
double step3_46667 = (({ Value t101564 = ({ const Value t101562 = get(self, NM(616), SITE(67354)); ({ const Value t101563[] = {o_46646}; invoke(t101562, NM(1552), SITE(67355), t101563, uint32_t(1)); }); }); (num(t101564) * G.LANE_32); }) * t_46653); Value z1_46668 = add(z_46656, ({ const Value t101565[] = {Value((num(to_46665) - num(z_46656))), Value((-step3_46667)), Value(step3_46667)}; call(G.clamp_25, undefined, t101565, uint32_t(3)); }));
(void)({ const Value t101569 = (truthy(({ const Value t101567 = self; ({ const Value t101568[] = {o_46646, B8_46655, z1_46668, Value(0.0)}; invoke(t101567, NM(2586), SITE(67357), t101568, uint32_t(4)); }); })) ? z1_46668 : ({ const Value t101566 = get(o_46646, NM(2578), SITE(67356)); !truthy(t101566) ? t101566 : Value(Jmax(num(z1_46668), num(z_46656))); })); set(o_46646, NM(2578), t101569, SITE(67358)); t101569; });
}
}
(void)({ const Value t101570 = get(T4_46652, NM(802), SITE(67359)); ({ const Value t101571[] = {o_46646, get(o_46646, NM(2546), SITE(67360)), Value(0.5), Value(true)}; invoke(t101570, NM(1900), SITE(67361), t101571, uint32_t(4)); }); });
if (truthy(get(o_46646, NM(2582), SITE(67362)))) {
(void)({ const double t101573 = Jmax(num(({ const Value t101572 = get(o_46646, NM(1809), SITE(67363)); truthy(t101572) ? t101572 : Value(0.0); })), 0.2); set(o_46646, NM(1809), Value(t101573), SITE(67364)); t101573; });
}
if (((({ double t101578 = std::fabs((y_46657 - num(({ const Value t101574 = self; ({ const Value t101575[] = {get(T4_46652, NM(892), SITE(67365))}; invoke(t101574, NM(33), SITE(67366), t101575, uint32_t(1)); }); })))); (t101578 < (num(({ const Value t101576 = self; ({ const Value t101577[] = {o_46646}; invoke(t101576, NM(173), SITE(67367), t101577, uint32_t(1)); }); })) - 0.1)); }) && (t_46653 < 0.3)) && less(get(o_46646, NM(141), SITE(67368)), Value(3.0), 1))) {
(void)({ const Value t101579 = o_46646; const Value t101581 = get(t101579, NM(6), SITE(67369)); const Value t101582 = add(t101581, Value((((less(Value(y_46657), ({ const Value t101583 = self; ({ const Value t101584[] = {get(T4_46652, NM(892), SITE(67370))}; invoke(t101583, NM(33), SITE(67371), t101584, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_46647)))); set(t101579, NM(6), t101582, SITE(67372)); t101582; });
}
return undefined;
}
}
if (!truthy(hit2_46659)) {
return undefined;
}
double nerve_46660 = (0.2 + (1.5 * num(({ const Value t101585 = self; ({ const Value t101586[] = {o_46646}; invoke(t101585, NM(2580), SITE(67373), t101586, uint32_t(1)); }); })))); Value r_46661 = ({ const Value t101587 = self; ({ const Value t101588[] = {o_46646, Value(t_46653), B8_46655, Value(((t_46653 + far6_46654) + 1.6))}; invoke(t101587, NM(1204), SITE(67374), t101588, uint32_t(4)); }); });
if (truthy(r_46661)) {
{
if ((less(get(r_46661, NM(2569), SITE(67375)), Value(nerve_46660), 1) || less(get(r_46661, NM(822), SITE(67376)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t101589 = self; ({ const Value t101590[] = {o_46646, r_46661, Value(t_46653), (truthy(get(r_46661, NM(820), SITE(67377))) ? TX(6169) : TX(6170))}; invoke(t101589, NM(2583), SITE(67378), t101590, uint32_t(4)); }); });
if (truthy(get(r_46661, NM(820), SITE(67379)))) {
({ const Value t101591 = get(self, NM(2147), SITE(67380)); const Value t101593 = get(t101591, NM(63), SITE(67381)); const double t101594 = (num(t101593) + 1.0); set(t101591, NM(63), Value(t101594), SITE(67382)); t101594; });
}
return undefined;
}
}
if ((std::fabs(num(v_46649)) < 4.0)) {
{
(void)({ const Value t101595 = add(get(T4_46652, NM(94), SITE(67383)), Value(0.2)); set(o_46646, NM(310), t101595, SITE(67384)); t101595; });
return undefined;
}
}
if ((t_46653 > 1.9)) {
return undefined;
}
Value E2_46662 = ({ const Value t101596 = get(self, NM(616), SITE(67385)); ({ const Value t101597[] = {o_46646, Value(1.0)}; invoke(t101596, NM(1125), SITE(67386), t101597, uint32_t(2)); }); }); Value h4_46663 = ({ const Value t101598[] = {o_46646}; call(G.halfOf_635, undefined, t101598, uint32_t(1)); }); Value up6_46664 = ({ const Value t101599 = get(self, NM(616), SITE(67387)); ({ const Value t101600[] = {o_46646, ((less(z_46656, Value((num(({ Value t101601 = get(B8_46655, NM(100), SITE(67390)); add(t101601, get(B8_46655, NM(169), SITE(67391))); })) / 2.0)), 1) || less(get(get(T4_46652, NM(442), SITE(67392)), NM(86), SITE(67393)), Value(1.5), 0)) ? Value(((num(get(E2_46662, NM(587), SITE(67388))) - num(h4_46663)) - 0.05)) : add(add(get(E2_46662, NM(1023), SITE(67389)), h4_46663), Value(0.05)))}; invoke(t101599, NM(929), SITE(67394), t101600, uint32_t(2)); }); });
({ const Value t101602 = get(self, NM(2147), SITE(67395)); const Value t101604 = get(t101602, NM(63), SITE(67396)); const double t101605 = (num(t101604) + 1.0); set(t101602, NM(63), Value(t101605), SITE(67397)); t101605; });
(void)({ const double t101606 = 1.0; set(self, NM(2078), Value(t101606), SITE(67398)); t101606; });
(void)({ const Value t101607 = TX(6170); set(self, NM(1276), t101607, SITE(67399)); t101607; });
(void)({ const double t101609 = Jmax(num(({ const Value t101608 = get(o_46646, NM(1809), SITE(67400)); truthy(t101608) ? t101608 : Value(0.0); })), 0.5); set(o_46646, NM(1809), Value(t101609), SITE(67401)); t101609; });
(void)({ const Value t101610 = self; ({ const Value t101611[] = {o_46646, made(SHAPE(1221), {up6_46664, Value(false), Value(true)}), Value(t_46653), TX(6170)}; invoke(t101610, NM(2583), SITE(67402), t101611, uint32_t(4)); }); });
if ((!truthy(get(self, NM(267), SITE(67403))) && less(get(get(T4_46652, NM(442), SITE(67404)), NM(86), SITE(67405)), Value(1.5), 0))) {
{
(void)({ const double t101612 = 0.5; set(self, NM(2576), Value(t101612), SITE(67406)); t101612; });
for (Walk t101613(get(T4_46652, NM(156), SITE(67407))); t101613.next();) { Value q2_46669 = t101613.now();
if ((((less(get(q2_46669, NM(85), SITE(67408)), Value(0.0), 1) && !truthy(get(q2_46669, NM(497), SITE(67409)))) && ({ double t101615 = std::fabs((num(get(q2_46669, NM(81), SITE(67410))) - num(s2_46648))); (t101615 < ((num(({ Value t101614 = get(q2_46669, NM(11), SITE(67411)); add(t101614, get(T4_46652, NM(11), SITE(67412))); })) / 2.0) + 12.0)); })) && less(get(q2_46669, NM(6), SITE(67413)), Value(0.5), 0))) {
(void)({ const Value t101616 = get(T4_46652, NM(802), SITE(67414)); ({ const Value t101617[] = {q2_46669, Value((-0.22)), Value(0.5), Value(true)}; invoke(t101616, NM(1900), SITE(67415), t101617, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// clear 21224
Value w7035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47004 = c[0]; Value v_47005 = c[1]; 
Value l_47006 = get(self, NM(156), SITE(68999));
{ double i_47007 = (num(lengthOf(l_47006, SITE(69000))) - 1.0);
for (; (i_47007 >= 0.0); (i_47007 = (i_47007 - 1.0))) {
{
Value o_47008 = element(l_47006, i_47007); double d_47009 = (num(get(o_47008, NM(81), SITE(69001))) - num(s2_47004));
if (truthy(({ const Value t102860 = ({ const Value t102859 = ({ const bool t102858 = less(get(o_47008, NM(85), SITE(69002)), Value(0.0), 0); t102858 ? Value(t102858) : get(o_47008, NM(497), SITE(69003)); }); truthy(t102859) ? t102859 : Value(less(get(o_47008, NM(6), SITE(69004)), Value(0.4), 0)); }); truthy(t102860) ? t102860 : get(o_47008, NM(499), SITE(69005)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(522), SITE(69006)), NM(171), SITE(69007))) && (d_47009 > (G.SIGHT_646 + 20.0))) && less(v_47005, add(get(o_47008, NM(141), SITE(69008)), Value(2.0)), 1)) && ((d_47009 / (num(v_47005) - num(get(o_47008, NM(141), SITE(69009))))) < 6.0))) {
{
for (Walk t102861(l_47006); t102861.next();) { Value q2_47010 = t102861.now();
if (((((!equal(q2_47010, o_47008) && less(get(q2_47010, NM(85), SITE(69010)), Value(0.0), 1)) && less(get(q2_47010, NM(6), SITE(69011)), Value(0.5), 0)) && !truthy(get(q2_47010, NM(497), SITE(69012)))) && ({ double t102865 = std::fabs(({ Value t102862 = get(q2_47010, NM(81), SITE(69013)); (num(t102862) - num(get(o_47008, NM(81), SITE(69014)))); })); (t102865 < ({ double t102864 = ((num(({ Value t102863 = get(q2_47010, NM(11), SITE(69015)); add(t102863, get(o_47008, NM(11), SITE(69016))); })) / 2.0) + 12.0); (t102864 + ((num(v_47005) - num(get(o_47008, NM(141), SITE(69017)))) * 0.5)); })); }))) {
{
(void)({ const Value t102866 = l_47006; ({ const Value t102867[] = {Value(i_47007), Value(1.0)}; invoke(t102866, NM(284), SITE(69018), t102867, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t102868(l_47006); t102868.next();) { Value o_47011 = t102868.now();
{
(void)({ const double t102869 = 0.0; set(o_47011, NM(5), Value(t102869), SITE(69019)); t102869; });
if (truthy(({ const Value t102871 = ({ const bool t102870 = less(get(o_47011, NM(85), SITE(69020)), Value(0.0), 0); t102870 ? Value(t102870) : get(o_47011, NM(497), SITE(69021)); }); truthy(t102871) ? t102871 : Value(less(get(o_47011, NM(6), SITE(69022)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(892), SITE(69023)), Value(0.6), 1) || less(get(self, NM(2320), SITE(69024)), Value(7.0), 1))) {
{
if ((((less(get(o_47011, NM(81), SITE(69025)), s2_47004, 1) && less(get(self, NM(892), SITE(69026)), Value(0.6), 1)) && less(v_47005, get(o_47011, NM(141), SITE(69027)), 1)) && (({ double t102872 = (num(get(o_47011, NM(81), SITE(69028))) - num(s2_47004)); (t102872 / (num(v_47005) - num(get(o_47011, NM(141), SITE(69029))))); }) < 6.0))) {
(void)({ const double t102873 = 5.0; set(o_47011, NM(5), Value(t102873), SITE(69030)); t102873; });
}
continue;
}
}
double d_47012 = (num(get(o_47011, NM(81), SITE(69031))) - num(s2_47004));
if ((((d_47012 > 0.0) && less(v_47005, get(o_47011, NM(141), SITE(69032)), 1)) && ((d_47012 / (num(v_47005) - num(get(o_47011, NM(141), SITE(69033))))) < 6.0))) {
(void)({ const double t102874 = 5.0; set(o_47011, NM(5), Value(t102874), SITE(69034)); t102874; });
} else {
if (((std::fabs(d_47012) < ((num(({ Value t102875 = get(o_47011, NM(11), SITE(69035)); add(t102875, get(self, NM(11), SITE(69036))); })) / 2.0) + 9.0)) && ({ Value t102876 = get(o_47011, NM(2406), SITE(69037)); equal(t102876, ({ 0.0; undefined; })); }))) {
(void)({ const double t102880 = (((((d_47012 > 0.0) || ({ Value t102877 = get(o_47011, NM(141), SITE(69038)); less(t102877, add(v_47005, Value(4.0)), 1); })) && ({ Value t102878 = get(o_47011, NM(565), SITE(69039)); less(t102878, add(v_47005, Value(3.0)), 1); })) && ({ Value t102879 = get(o_47011, NM(2169), SITE(69040)); less(t102879, Value((num(v_47005) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_47011, NM(5), Value(t102880), SITE(69041)); t102880; });
}
}
}
}
return undefined;
}
// spray 21776
Value w7122(const Call& c) { Globals& G = *now_; (void)c;     Value t_47158 = c[0]; 
return made(SHAPE(566), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t103105[] = {Value((num(t_47158) * 2.0))}; call(G.sin2_668, undefined, t103105, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// constructor 26201
Value w7309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_47787 = c[0]; Value spec_47788 = c[1]; Value seed2_47789 = c[2]; 
(void)({ const Value t104259 = global(NM(2), SITE(69777)); ({ const Value t104260[] = {self, made(SHAPE(1285), {life_47787, spec_47788, seed2_47789, f689(spec_47788, seed2_47789), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t104259, NM(400), SITE(69778), t104260, uint32_t(2)); }); });
return self;
}
// function 27972
Value w7447(const Call& c) { (void)c;     Value q2_48275 = c[0]; 
return Value(({ const bool t106271 = true; set(q2_48275, NM(896), Value(t106271), SITE(71530)); t106271; }));
}
// function 29159
static Sleeper g7456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_48297 = c.fn->held_()[0]; const Value S37_48295 = c.fn->held_()[1]; const Value p_48299 = c.fn->held_()[2]; const Value o_48298 = c.fn->held_()[3];  
while (truthy(({ const Value t106318 = ({ const bool t106317 = less(get(car3_48297, NM(0), SITE(71559)), Value(85.0), 0); !t106317 ? Value(t106317) : ({ const Value t106315 = get(get(get(S37_48295, NM(839), SITE(71560)), NM(1370), SITE(71561)), NM(156), SITE(71562)); ({ const Value t106316[] = {get(car3_48297, NM(192), SITE(71563))}; invoke(t106315, NM(241), SITE(71564), t106316, uint32_t(1)); }); }); }); !truthy(t106318) ? t106318 : Value(!truthy(get(p_48299, NM(896), SITE(71565)))); }))) {
{
(void)({ const Value t106321 = ({ Value t106320 = get(car3_48297, NM(0), SITE(71566)); add(t106320, ({ const Value t106319 = get(o_48298, NM(193), SITE(71567)); truthy(t106319) ? t106319 : Value(0.0); })); }); set(p_48299, NM(0), t106321, SITE(71568)); t106321; });
(void)({ const double t106322 = (num(get(car3_48297, NM(74), SITE(71569))) - 0.1); set(p_48299, NM(74), Value(t106322), SITE(71570)); t106322; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t106323 = true; set(p_48299, NM(896), Value(t106323), SITE(71571)); t106323; });
co_return undefined;
}
Value w7456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32098
static Sleeper g7495(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48406 = c[0]; 
Value o_48407 = ({ const Value t106903 = S37_48406; ({ const Value t106904[] = {TX(665)}; invoke(t106903, NM(888), SITE(71998), t106904, uint32_t(1)); }); }); Value k_48408 = ({ const Value t106905[] = {S37_48406}; call(G.breed_941, undefined, t106905, uint32_t(1)); }); Value d_48409 = ({ const Value t106906 = S37_48406; ({ const Value t106907[] = {k_48408, o_48407}; invoke(t106906, NM(889), SITE(71999), t106907, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106908 = o_48407; ({ const Value t106909[] = {get(S37_48406, NM(0), SITE(72000)), get(S37_48406, NM(74), SITE(72001))}; invoke(t106908, NM(886), SITE(72002), t106909, uint32_t(2)); }); })});
(void)({ const bool t106910 = true; set(d_48409, NM(891), Value(t106910), SITE(72003)); t106910; });
(void)(co_await Each{({ const Value t106911 = o_48407; ({ const Value t106912[] = {TX(770), Value(2.2)}; invoke(t106911, NM(890), SITE(72004), t106912, uint32_t(2)); }); })});
(void)({ const bool t106913 = true; set(d_48409, NM(445), Value(t106913), SITE(72005)); t106913; });
(void)({ const bool t106914 = false; set(d_48409, NM(894), Value(t106914), SITE(72006)); t106914; });
double t_48410 = 90.0;
Value buy2_48411 = ({ const Value t106915 = S37_48406; ({ const Value t106916[] = {({ const Value t106917 = o_48407; ({ const Value t106918[] = {({ const Value t106919 = S37_48406; ({ const Value t106920[] = {Value(16.0), Value(40.0)}; invoke(t106919, NM(86), SITE(72007), t106920, uint32_t(2)); }); })}; invoke(t106917, NM(331), SITE(72008), t106918, uint32_t(1)); }); })}; invoke(t106915, NM(283), SITE(72009), t106916, uint32_t(1)); }); });
while (((t_48410 > 0.0) && !truthy(get(buy2_48411, NM(825), SITE(72010))))) {
{
Value s2_48412 = ({ const Value t106921 = S37_48406; ({ const Value t106922[] = {Value(2.0), Value(6.0)}; invoke(t106921, NM(86), SITE(72011), t106922, uint32_t(2)); }); });
(void)(t_48410 = (t_48410 - num(s2_48412)));
Value m3_48413 = ({ const Value t106923 = S37_48406; ({ const Value t106924[] = {TX(1278), TX(6224), TX(2544), TX(4121), TX(2575), (truthy(({ const Value t106925 = S37_48406; ({ const Value t106926[] = {Value(0.3)}; invoke(t106925, NM(571), SITE(72012), t106926, uint32_t(1)); }); })) ? TX(6225) : TX(1278))}; invoke(t106923, NM(887), SITE(72013), t106924, uint32_t(6)); }); });
(void)({ const bool t106927 = equal(m3_48413, TX(2544)); set(d_48409, NM(730), Value(t106927), SITE(72014)); t106927; });
(void)({ const double t106928 = (equal(m3_48413, TX(4121)) ? 1.0 : 0.0); set(d_48409, NM(727), Value(t106928), SITE(72015)); t106928; });
if (equal(m3_48413, TX(6224))) {
(void)({ const Value t106929[] = {S37_48406, d_48409}; call(G.bark_942, undefined, t106929, uint32_t(2)); });
}
if (equal(m3_48413, TX(2575))) {
(void)({ const Value t106930 = S37_48406; ({ const Value t106931[] = {TX(1127), Value((-24.0)), d_48409}; invoke(t106930, NM(870), SITE(72016), t106931, uint32_t(3)); }); });
}
if (equal(m3_48413, TX(6225))) {
(void)({ const Value t106932 = S37_48406; ({ const Value t106933[] = {TX(6225), Value((-18.0)), d_48409}; invoke(t106932, NM(870), SITE(72017), t106933, uint32_t(3)); }); });
}
if (truthy(({ const Value t106934 = S37_48406; ({ const Value t106935[] = {Value(0.4)}; invoke(t106934, NM(571), SITE(72018), t106935, uint32_t(1)); }); }))) {
(void)({ const double t106936 = (-num(get(d_48409, NM(85), SITE(72019)))); set(d_48409, NM(85), Value(t106936), SITE(72020)); t106936; });
}
(void)(co_await Each{({ const Value t106937 = S37_48406; ({ const Value t106938[] = {s2_48412}; invoke(t106937, NM(822), SITE(72021), t106938, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t106939 = S37_48406; ({ const Value t106940[] = {Value(function(w7496, "", 0, {buy2_48411}, 2)), Value(60.0)}; invoke(t106939, NM(903), SITE(72022), t106940, uint32_t(2)); }); })});
(void)({ const bool t106941 = false; set(d_48409, NM(730), Value(t106941), SITE(72023)); t106941; });
(void)({ const double t106942 = 0.0; set(d_48409, NM(727), Value(t106942), SITE(72024)); t106942; });
(void)({ const double t106943 = 14.0; set(d_48409, NM(720), Value(t106943), SITE(72025)); t106943; });
(void)({ const Value t106944[] = {S37_48406, d_48409, Value((-20.0))}; call(G.bark_942, undefined, t106944, uint32_t(3)); });
(void)({ const Value t106945 = S37_48406; ({ const Value t106946[] = {TX(6226), Value((-28.0)), d_48409, Value(1.2)}; invoke(t106945, NM(870), SITE(72026), t106946, uint32_t(4)); }); });
(void)({ const double t106947 = 1.0; set(o_48407, NM(117), Value(t106947), SITE(72027)); t106947; });
(void)(co_await Each{({ const Value t106948 = o_48407; ({ const Value t106949[] = {get(S37_48406, NM(0), SITE(72028)), get(S37_48406, NM(74), SITE(72029))}; invoke(t106948, NM(886), SITE(72030), t106949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106950 = o_48407; ({ const Value t106951[] = {TX(770), Value(2.0)}; invoke(t106950, NM(890), SITE(72031), t106951, uint32_t(2)); }); })});
(void)({ const bool t106953 = ({ const bool t106952 = false; set(d_48409, NM(891), Value(t106952), SITE(72032)); t106952; }); set(d_48409, NM(445), Value(t106953), SITE(72033)); t106953; });
(void)({ const bool t106954 = true; set(d_48409, NM(894), Value(t106954), SITE(72034)); t106954; });
(void)(co_await Each{({ const Value t106955 = o_48407; invoke(t106955, NM(892), SITE(72035), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 34014
static Sleeper g7624(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_48830 = restArgs(c, 0); 
Value l_48831 = ({ const Value t109159 = gens_48830; ({ const Value t109160[] = {Value(function(w7625, "", 1, {self}, 2))}; invoke(t109159, NM(41), SITE(73674), t109160, uint32_t(1)); }); });
while (truthy(({ const Value t109161 = l_48831; ({ const Value t109162[] = {Value(function(w7626, "", 1, {}, 2))}; invoke(t109161, NM(8), SITE(73675), t109162, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w7624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 34368
double f7681(double a2_48980, double b_48981, Value R3_48971) { 
return (a2_48980 + ((b_48981 - a2_48980) * num(call(R3_48971, undefined, nullptr, uint32_t(0)))));
}
// fits 34402
Value w7686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48987 = c[0]; 
Value N8_48988 = get(self, NM(907), SITE(74226)); Value P14_48989 = get(self, NM(897), SITE(74227));
return ({ const Value t109749 = ({ const Value t109746 = ({ const Value t109742 = ({ const Value t109741 = ({ const Value t109740 = ({ const Value t109738 = ({ const Value t109735 = ({ const Value t109732 = ({ const Value t109729 = ({ const Value t109727 = ({ const bool t109724 = !truthy(get(p_48987, NM(868), SITE(74228))); t109724 ? Value(t109724) : ({ const Value t109722 = get(p_48987, NM(868), SITE(74229)); ({ const Value t109723[] = {get(N8_48988, NM(62), SITE(74230))}; invoke(t109722, NM(241), SITE(74231), t109723, uint32_t(1)); }); }); }); !truthy(t109727) ? t109727 : Value(((!truthy(get(p_48987, NM(917), SITE(74232))) || !truthy(({ const Value t109725 = get(p_48987, NM(917), SITE(74233)); ({ const Value t109726[] = {get(N8_48988, NM(62), SITE(74234))}; invoke(t109725, NM(241), SITE(74235), t109726, uint32_t(1)); }); }))) || equal(get(N8_48988, NM(62), SITE(74236)), TX(40)))); }); !truthy(t109729) ? t109729 : Value((!truthy(get(p_48987, NM(6), SITE(74237))) || ({ Value t109728 = get(p_48987, NM(6), SITE(74238)); equal(t109728, get(P14_48989, NM(9), SITE(74239))); }))); }); !truthy(t109732) ? t109732 : Value((({ Value t109730 = get(p_48987, NM(70), SITE(74240)); equal(t109730, ({ 0.0; undefined; })); }) || ({ Value t109731 = get(N8_48988, NM(70), SITE(74241)); less(t109731, get(p_48987, NM(70), SITE(74242)), 3); }))); }); !truthy(t109735) ? t109735 : Value((({ Value t109733 = get(p_48987, NM(874), SITE(74243)); equal(t109733, ({ 0.0; undefined; })); }) || ({ Value t109734 = get(N8_48988, NM(70), SITE(74244)); less(t109734, get(p_48987, NM(874), SITE(74245)), 2); }))); }); !truthy(t109738) ? t109738 : Value((({ Value t109736 = get(p_48987, NM(179), SITE(74246)); equal(t109736, ({ 0.0; undefined; })); }) || ({ bool t109737 = less(get(N8_48988, NM(179), SITE(74247)), Value(0.5), 1); equal(Value(t109737), get(p_48987, NM(179), SITE(74248))); }))); }); !truthy(t109740) ? t109740 : ({ const bool t109739 = (less(get(N8_48988, NM(69), SITE(74249)), Value(0.12), 0) && !truthy(get(N8_48988, NM(201), SITE(74250)))); t109739 ? Value(t109739) : get(p_48987, NM(463), SITE(74251)); }); }); !truthy(t109741) ? t109741 : Value((!equal(get(p_48987, NM(463), SITE(74252)), TX(808)) || less(get(N8_48988, NM(69), SITE(74253)), Value(0.12), 3))); }); !truthy(t109742) ? t109742 : Value(!(less(get(N8_48988, NM(1187), SITE(74254)), Value(0.3), 1) && !equal(get(p_48987, NM(97), SITE(74255)), Value(0.0)))); }); !truthy(t109746) ? t109746 : ({ const bool t109745 = !truthy(get(p_48987, NM(875), SITE(74256))); t109745 ? Value(t109745) : ({ const Value t109743 = p_48987; ({ const Value t109744[] = {N8_48988, P14_48989}; invoke(t109743, NM(875), SITE(74257), t109744, uint32_t(2)); }); }); }); }); !truthy(t109749) ? t109749 : ({ const bool t109748 = !equal(get(N8_48988, NM(62), SITE(74258)), TX(40)); t109748 ? Value(t109748) : ({ const Value t109747[] = {p_48987, N8_48988}; call(G.moonFits_947, undefined, t109747, uint32_t(2)); }); }); });
}
// function 34566
Value w7728(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_49151 = c[0]; 
return ({ const Value t110096 = self; ({ const Value t110097[] = {a2_49151}; invoke(t110096, NM(817), SITE(74560), t110097, uint32_t(1)); }); });
}
// bubble 35043
Value w7807(const Call& c) { Globals& G = *now_; (void)c;     Value K_49664 = c[0]; Value a2_49665 = c[1]; Value x_49666 = c[2]; Value y_49667 = c[3]; Value m3_49668 = c[4]; 
Value P14_49669 = ({ const Value t110849[] = {K_49664, a2_49665, x_49666, y_49667, m3_49668}; call(G.pen2_997, undefined, t110849, uint32_t(5)); });
{ double i_49670 = 0.0;
for (; (i_49670 < 9.0); (i_49670 = (i_49670 + 1.0))) {
{
Value u_49671 = ({ Value t110851 = get(K_49664, NM(94), SITE(74976)); f45(t110851, 0.22, i_49670, Value(9.0), undefined); });
(void)({ const Value t110852 = get(K_49664, NM(99), SITE(74977)); invoke(t110852, NM(132), SITE(74978), nullptr, uint32_t(0)); });
(void)({ const Value t110853 = get(K_49664, NM(99), SITE(74979)); ({ const Value t110854[] = {({ const Value t110855 = P14_49669; ({ const Value t110856[] = {Value(({ double t110858 = (0.4 + (num(u_49671) * 1.8)); (t110858 + (0.2 * std::sin(({ double t110857 = (num(u_49671) * 7.0); (t110857 + i_49670); })))); }))}; invoke(t110855, NM(76), SITE(74980), t110856, uint32_t(1)); }); }), ({ const Value t110859 = P14_49669; ({ const Value t110860[] = {Value((1.1 + (num(u_49671) * 1.3)))}; invoke(t110859, NM(198), SITE(74981), t110860, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_49670, 3.0))) * num(m3_49668))), Value(0.0), Value(G.TAU18_978)}; invoke(t110853, NM(146), SITE(74982), t110854, uint32_t(5)); }); });
(void)({ Value t110864 = get(K_49664, NM(99), SITE(74984)); ({ const Value t110863 = ({ const Value t110861 = K_49664; ({ const Value t110862[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_49671))))}; invoke(t110861, NM(188), SITE(74983), t110862, uint32_t(2)); }); }); set(t110864, NM(131), t110863, SITE(74985)); t110863; }); });
(void)({ const double t110865 = 1.0; set(get(K_49664, NM(99), SITE(74986)), NM(135), Value(t110865), SITE(74987)); t110865; });
(void)({ const Value t110866 = get(K_49664, NM(99), SITE(74988)); invoke(t110866, NM(136), SITE(74989), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// frisbee 35085
Value w7813(const Call& c) { Globals& G = *now_; (void)c;     Value K_49713 = c[0]; Value a2_49714 = c[1]; Value x_49715 = c[2]; Value y_49716 = c[3]; Value m3_49717 = c[4]; Value t_49718 = c[5]; 
return ({ const Value t110926 = ({ const Value t110925[] = {K_49713, a2_49714, x_49715, y_49716, m3_49717}; call(G.pen2_997, undefined, t110925, uint32_t(5)); }); ({ const Value t110927[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t110928[] = {TX(943)}; call(t_49718, undefined, t110928, uint32_t(1)); })}; invoke(t110926, NM(208), SITE(75018), t110927, uint32_t(5)); }); });
}
// biplane 35388
Value w7832(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49816 = c[0]; Value x_49817 = c[1]; Value y_49818 = c[2]; Value m3_49819 = c[3]; Value d_49820 = c[4]; Value o_49821 = c[5]; 
double k_49822 = Jmax(num(m3_49819), 0.8);
(void)({ const Value t111329 = c2_49816; invoke(t111329, NM(54), SITE(75362), nullptr, uint32_t(0)); });
(void)({ const Value t111330 = c2_49816; ({ const Value t111331[] = {x_49817, y_49818}; invoke(t111330, NM(153), SITE(75363), t111331, uint32_t(2)); }); });
(void)({ const Value t111332 = c2_49816; ({ const Value t111333[] = {Value((num(d_49820) * k_49822)), Value(k_49822)}; invoke(t111332, NM(128), SITE(75364), t111333, uint32_t(2)); }); });
(void)({ const Value t111334 = get(o_49821, NM(196), SITE(75365)); set(c2_49816, NM(131), t111334, SITE(75366)); t111334; });
(void)({ const double t111335 = (0.7 / k_49822); set(c2_49816, NM(135), Value(t111335), SITE(75367)); t111335; });
(void)({ const Value t111336 = get(o_49821, NM(196), SITE(75368)); set(c2_49816, NM(49), t111336, SITE(75369)); t111336; });
(void)({ const Value t111337 = c2_49816; invoke(t111337, NM(132), SITE(75370), nullptr, uint32_t(0)); });
(void)({ const Value t111338 = c2_49816; ({ const Value t111339[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU19_1003)}; invoke(t111338, NM(146), SITE(75371), t111339, uint32_t(5)); }); });
(void)({ const Value t111340 = c2_49816; invoke(t111340, NM(134), SITE(75372), nullptr, uint32_t(0)); });
(void)({ const Value t111341 = c2_49816; invoke(t111341, NM(132), SITE(75373), nullptr, uint32_t(0)); });
(void)({ const Value t111342 = c2_49816; ({ const Value t111343[] = {Value(1.9), Value(0.5)}; invoke(t111342, NM(139), SITE(75374), t111343, uint32_t(2)); }); });
(void)({ const Value t111344 = c2_49816; ({ const Value t111345[] = {Value(1.5), Value(1.5)}; invoke(t111344, NM(138), SITE(75375), t111345, uint32_t(2)); }); });
(void)({ const Value t111346 = c2_49816; ({ const Value t111347[] = {Value(1.0), Value(0.5)}; invoke(t111346, NM(138), SITE(75376), t111347, uint32_t(2)); }); });
(void)({ const Value t111348 = c2_49816; invoke(t111348, NM(136), SITE(75377), nullptr, uint32_t(0)); });
(void)({ const Value t111351 = ({ const Value t111349 = o_49821; ({ const Value t111350[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t111349, NM(199), SITE(75378), t111350, uint32_t(1)); }); }); set(c2_49816, NM(49), t111351, SITE(75379)); t111351; });
(void)({ const Value t111352 = c2_49816; invoke(t111352, NM(132), SITE(75380), nullptr, uint32_t(0)); });
(void)({ const Value t111353 = c2_49816; ({ const Value t111354[] = {Value(2.9), Value((-0.5))}; invoke(t111353, NM(139), SITE(75381), t111354, uint32_t(2)); }); });
(void)({ const Value t111355 = c2_49816; ({ const Value t111356[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t111355, NM(322), SITE(75382), t111356, uint32_t(4)); }); });
(void)({ const Value t111357 = c2_49816; ({ const Value t111358[] = {Value(0.5), Value(0.6)}; invoke(t111357, NM(138), SITE(75383), t111358, uint32_t(2)); }); });
(void)({ const Value t111359 = c2_49816; ({ const Value t111360[] = {Value((-3.5)), Value(0.1)}; invoke(t111359, NM(138), SITE(75384), t111360, uint32_t(2)); }); });
(void)({ const Value t111361 = c2_49816; ({ const Value t111362[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t111361, NM(322), SITE(75385), t111362, uint32_t(4)); }); });
(void)({ const Value t111363 = c2_49816; ({ const Value t111364[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t111363, NM(322), SITE(75386), t111364, uint32_t(4)); }); });
(void)({ const Value t111365 = c2_49816; ({ const Value t111366[] = {Value((-0.7)), Value((-0.5))}; invoke(t111365, NM(138), SITE(75387), t111366, uint32_t(2)); }); });
(void)({ const Value t111367 = c2_49816; ({ const Value t111368[] = {Value((-0.4)), Value((-0.35))}; invoke(t111367, NM(138), SITE(75388), t111368, uint32_t(2)); }); });
(void)({ const Value t111369 = c2_49816; ({ const Value t111370[] = {Value(0.1), Value((-0.5))}; invoke(t111369, NM(138), SITE(75389), t111370, uint32_t(2)); }); });
(void)({ const Value t111371 = c2_49816; invoke(t111371, NM(137), SITE(75390), nullptr, uint32_t(0)); });
(void)({ const Value t111372 = c2_49816; invoke(t111372, NM(134), SITE(75391), nullptr, uint32_t(0)); });
(void)({ const Value t111373 = c2_49816; invoke(t111373, NM(136), SITE(75392), nullptr, uint32_t(0)); });
(void)({ const Value t111374 = c2_49816; invoke(t111374, NM(132), SITE(75393), nullptr, uint32_t(0)); });
(void)({ const Value t111375 = c2_49816; ({ const Value t111376[] = {Value(0.9), Value((-1.6))}; invoke(t111375, NM(139), SITE(75394), t111376, uint32_t(2)); }); });
(void)({ const Value t111377 = c2_49816; ({ const Value t111378[] = {Value(0.8), Value(0.5)}; invoke(t111377, NM(138), SITE(75395), t111378, uint32_t(2)); }); });
(void)({ const Value t111379 = c2_49816; ({ const Value t111380[] = {Value(2.0), Value((-1.6))}; invoke(t111379, NM(139), SITE(75396), t111380, uint32_t(2)); }); });
(void)({ const Value t111381 = c2_49816; ({ const Value t111382[] = {Value(1.7), Value(0.5)}; invoke(t111381, NM(138), SITE(75397), t111382, uint32_t(2)); }); });
(void)({ const Value t111383 = c2_49816; ({ const Value t111384[] = {Value(2.0), Value((-1.6))}; invoke(t111383, NM(139), SITE(75398), t111384, uint32_t(2)); }); });
(void)({ const Value t111385 = c2_49816; ({ const Value t111386[] = {Value(0.8), Value(0.5)}; invoke(t111385, NM(138), SITE(75399), t111386, uint32_t(2)); }); });
(void)({ const Value t111387 = c2_49816; invoke(t111387, NM(136), SITE(75400), nullptr, uint32_t(0)); });
(void)({ const Value t111388 = c2_49816; ({ const Value t111389[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t111388, NM(235), SITE(75401), t111389, uint32_t(4)); }); });
(void)({ const Value t111390 = c2_49816; ({ const Value t111391[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t111390, NM(235), SITE(75402), t111391, uint32_t(4)); }); });
(void)({ const Value t111392 = get(o_49821, NM(196), SITE(75403)); set(c2_49816, NM(49), t111392, SITE(75404)); t111392; });
(void)({ const Value t111393 = c2_49816; invoke(t111393, NM(132), SITE(75405), nullptr, uint32_t(0)); });
(void)({ const Value t111394 = c2_49816; ({ const Value t111395[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU19_1003)}; invoke(t111394, NM(146), SITE(75406), t111395, uint32_t(5)); }); });
(void)({ const Value t111396 = c2_49816; invoke(t111396, NM(134), SITE(75407), nullptr, uint32_t(0)); });
(void)({ const double t111397 = 0.5; set(c2_49816, NM(151), Value(t111397), SITE(75408)); t111397; });
(void)({ const Value t111398 = c2_49816; invoke(t111398, NM(132), SITE(75409), nullptr, uint32_t(0)); });
(void)({ const Value t111399 = c2_49816; ({ const Value t111400[] = {Value(3.15), Value((-1.1))}; invoke(t111399, NM(139), SITE(75410), t111400, uint32_t(2)); }); });
(void)({ const Value t111401 = c2_49816; ({ const Value t111402[] = {Value(3.15), Value(1.1)}; invoke(t111401, NM(138), SITE(75411), t111402, uint32_t(2)); }); });
(void)({ const Value t111403 = c2_49816; invoke(t111403, NM(136), SITE(75412), nullptr, uint32_t(0)); });
(void)({ const double t111404 = 1.0; set(c2_49816, NM(151), Value(t111404), SITE(75413)); t111404; });
(void)({ const Value t111405 = c2_49816; invoke(t111405, NM(61), SITE(75414), nullptr, uint32_t(0)); });
return undefined;
}
// bezierCurveTo 36609
Value w7880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50053 = c[0]; Value b_50054 = c[1]; Value c2_50055 = c[2]; Value d_50056 = c[3]; Value x_50057 = c[4]; Value y_50058 = c[5]; 
const Value t111965 = listOf(get(self, NM(6), SITE(75916))); Value X_50059 = element(t111965, 0.0); Value Y_50060 = element(t111965, 1.0);
{ double e_50061 = 1.0;
for (; (e_50061 <= 16.0); (e_50061 = (e_50061 + 1.0))) {
{
double t_50062 = (e_50061 / 16.0); double u_50063 = (1.0 - t_50062);
(void)({ const Value t111967 = get(self, NM(524), SITE(75917)); ({ const Value t111968[] = {listed({Value(({ double t111971 = ({ double t111970 = ({ double t111969 = (((u_50063 * u_50063) * u_50063) * num(X_50059)); (t111969 + ((((3.0 * u_50063) * u_50063) * t_50062) * num(a2_50053))); }); (t111970 + ((((3.0 * u_50063) * t_50062) * t_50062) * num(c2_50055))); }); (t111971 + (((t_50062 * t_50062) * t_50062) * num(x_50057))); })), Value(({ double t111974 = ({ double t111973 = ({ double t111972 = (((u_50063 * u_50063) * u_50063) * num(Y_50060)); (t111972 + ((((3.0 * u_50063) * u_50063) * t_50062) * num(b_50054))); }); (t111973 + ((((3.0 * u_50063) * t_50062) * t_50062) * num(d_50056))); }); (t111974 + (((t_50062 * t_50062) * t_50062) * num(y_50058))); }))})}; invoke(t111967, NM(5), SITE(75918), t111968, uint32_t(1)); }); });
}
} }
return undefined;
}
// pieces 43085
Value w7996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50556 = c[0]; 
if (!truthy(lengthOf(get(self, NM(156), SITE(76493)), SITE(76494)))) {
return Value(array());
}
const Value t112970 = K_50556; needObject(t112970); Value box10_50557 = get(t112970, NM(204), SITE(76495)); Value right_50558 = get(t112970, NM(264), SITE(76496)); Value PX_50559 = get(t112970, NM(260), SITE(76497)); Value PY_50560 = get(t112970, NM(261), SITE(76498)); Value world_50561 = get(t112970, NM(90), SITE(76499)); Value f3_50562 = get(t112970, NM(154), SITE(76500)); Value dz_50563 = get(t112970, NM(249), SITE(76501)); Value css11_50564 = get(t112970, NM(188), SITE(76502)); Value mixc12_50565 = get(t112970, NM(189), SITE(76503)); Value L2_50566 = get(t112970, NM(190), SITE(76504)); Value c2_50567 = get(t112970, NM(99), SITE(76505)); Value WHITE30_50568 = get(t112970, NM(992), SITE(76506)); Value BLACK22_50569 = get(t112970, NM(993), SITE(76507)); Value H5_50570 = get(world_50561, NM(338), SITE(76508)); Value rows2_50571 = construct(global(NM(369), SITE(76509)), nullptr, uint32_t(0));
for (Walk t112971(get(self, NM(156), SITE(76510))); t112971.next();) { Value p_50572 = t112971.now();
{
double k_50573 = Jround((num(get(p_50572, NM(74), SITE(76511))) / 1.2));
(void)({ const Value t112979 = ({ const Value t112978 = ({ const Value t112972 = rows2_50571; ({ const Value t112973[] = {Value(k_50573)}; invoke(t112972, NM(147), SITE(76512), t112973, uint32_t(1)); }); }); truthy(t112978) ? t112978 : ({ const Value t112976 = ({ const Value t112974 = rows2_50571; ({ const Value t112975[] = {Value(k_50573), Value(array())}; invoke(t112974, NM(150), SITE(76513), t112975, uint32_t(2)); }); }); ({ const Value t112977[] = {Value(k_50573)}; invoke(t112976, NM(147), SITE(76514), t112977, uint32_t(1)); }); }); }); ({ const Value t112980[] = {p_50572}; invoke(t112979, NM(5), SITE(76515), t112980, uint32_t(1)); }); });
}
}
return ({ const Value t112982 = ({ Arr* t112981 = array(1); spread(t112981, rows2_50571); Value{t112981}; }); ({ const Value t112983[] = {Value(function(w7997, "", 1, {f3_50562, dz_50563, PX_50559, PY_50560, H5_50570, box10_50557, right_50558, c2_50567, css11_50564, mixc12_50565, K_50556, L2_50566, WHITE30_50568, BLACK22_50569}, 2))}; invoke(t112982, NM(41), SITE(76516), t112983, uint32_t(1)); }); });
}
// function 43270
Value w8037(const Call& c) { (void)c;   const Value k_50688 = c.fn->held_()[0];  Value v_50704 = c[0]; Value i_50705 = c[1]; 
return Value((num(v_50704) / num(element(get(k_50688, NM(255), SITE(76716)), i_50705))));
}
// function 44243
Value w8120(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_51165 = c.fn->held_()[0]; const Value k_51166 = c.fn->held_()[1]; Box* n3_51167 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t113996 = c[0]; if (t113996.undef()) t113996 = Value(0.0); Value a2_51168 = t113996; Value t113997 = c[1]; if (t113997.undef()) t113997 = Value(1.0); Value b_51169 = t113997; 
return add(a2_51168, Value(({ double t113999 = (num(b_51169) - num(a2_51168)); (t113999 * num(({ const Value t113998[] = {seed2_51165, k_51166, (n3_51167->v = Value((num(n3_51167->v) + 1.0)))}; call(G.hash_29, undefined, t113998, uint32_t(3)); }))); })));
}
// function 44678
Value w8148(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_51497 = c.fn->held_()[0]; const Value a2_51501 = c.fn->held_()[1]; const Value s2_51503 = c.fn->held_()[2]; const Value w_51502 = c.fn->held_()[3]; const Value ph_51499 = c.fn->held_()[4]; const Value old2_51504 = c.fn->held_()[5];  Value x_51505 = c[0]; Value y_51506 = c[1]; 
double u_51507 = (num(x_51505) / num(W6_51497)); double c2_51508 = ({ double t114481 = (0.5 + (((num(a2_51501) * (num(x_51505) - (num(W6_51497) / 2.0))) / num(W6_51497)) * 4.0)); (t114481 + (0.02 * num(({ const Value t114480[] = {add(Value((num(x_51505) * 0.1)), s2_51503), Value(0.3)}; call(G.fb_1196, undefined, t114480, uint32_t(2)); })))); }); double k_51509 = (num(w_51502) * num(({ const Value t114482[] = {Value(0.45), Value(1.2), Value(u_51507)}; call(G.mix_26, undefined, t114482, uint32_t(3)); }))); double v_51510 = ((num(y_51506) - c2_51508) / k_51509); Value t_51511 = ({ const Value t114483[] = {add(Value((num(x_51505) * 0.9)), s2_51503), Value(({ double t114484 = (num(y_51506) * 1.2); (t114484 + (num(ph_51499) * 0.01)); }))}; call(G.fb_1196, undefined, t114483, uint32_t(2)); }); double b_51512 = std::exp((((-v_51510) * v_51510) * ((v_51510 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1198 = ({ const Value t114485[] = {Value(({ double t114493 = ({ double t114489 = ({ double t114487 = (b_51512 * (1.0 + ((1.1 * num(old2_51504)) * num(t_51511)))); (t114487 * num(({ const Value t114486[] = {Value(u_51507), Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t114486, uint32_t(3)); }))); }); (t114489 * (1.0 - num(({ const Value t114488[] = {Value(u_51507), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t114488, uint32_t(3)); })))); }); (t114493 * (1.0 - ({ double t114492 = (0.7 * num(old2_51504)); (t114492 * num(({ const Value t114490[] = {({ const Value t114491[] = {add(Value((num(x_51505) * 0.16)), s2_51503), Value(0.7)}; call(G.fb_1196, undefined, t114491, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t114490, uint32_t(3)); }))); }))); }))}; call(G.clamp_25, undefined, t114485, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.15 * (1.0 - b_51512))));
return undefined;
}
// byHand 45408
Value w8192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51776 = c[0]; Value W6_51777 = c[1]; Value dt_51778 = c[2]; Value here3_51779 = c[3]; 
if ((equal(({ Value t114859; t114859 = ({ const Value t114860 = W6_51777; if (t114860.none()) goto L114858; get(t114860, NM(907), SITE(77139)); }); L114858: t114859; }), TX(6422)) && !truthy(kind3_51776))) {
{
Value e2_51787 = ({ const Value t114861[] = {Value(1.0), ({ const Value t114862[] = {get(get(W6_51777, NM(2675), SITE(77140)), NM(816), SITE(77141)), Value(0.0), Value(0.14)}; call(G.ease_28, undefined, t114862, uint32_t(3)); }), ({ const Value t114863 = get(W6_51777, NM(818), SITE(77142)); !t114863.none() ? t114863 : Value(1.0); })}; call(G.mix_26, undefined, t114861, uint32_t(3)); });
if (less(e2_51787, Value(1.0), 0)) {
for (Walk t114864(G.OF_1237); t114864.next();) { Value k_51788 = t114864.now();
(void)({ const Value t114865 = get(get(self, NM(65), SITE(77143)), NM(100), SITE(77144)); const Value t114866 = k_51788; const Value t114867 = element(t114865, t114866); const double t114868 = (num(t114867) * num(e2_51787)); put(t114865, t114866, Value(t114868)); t114868; });
}
}
}
}
Value q2_51780 = ({ const Value t114870 = self; Value t114869 = get(t114870, NM(522), SITE(77145)); if (!truthy(t114869)) { t114869 = made(SHAPE(1403), {Value(0.0), Value(object())}); set(t114870, NM(522), t114869, SITE(77146)); } t114869; }); bool first3_51781 = less(get(self, NM(86), SITE(77147)), Value(2.0), 0); double e_51782 = (first3_51781 ? 1.0 : (1.0 - std::exp(((-num(dt_51778)) / 1.6)))); Value to_51783 = (truthy(kind3_51776) ? element(G.SKIES_1235, kind3_51776) : null);
(void)({ const Value t114871 = q2_51780; const Value t114873 = get(t114871, NM(171), SITE(77148)); const Value t114874 = add(t114873, Value((({ double t114875 = (truthy(to_51783) ? 1.0 : 0.0); (t114875 - num(get(q2_51780, NM(171), SITE(77149)))); }) * e_51782))); set(t114871, NM(171), t114874, SITE(77150)); t114874; });
if (less(get(q2_51780, NM(171), SITE(77151)), Value(0.001), 0)) {
{
(void)({ const double t114876 = 0.0; set(q2_51780, NM(171), Value(t114876), SITE(77152)); t114876; });
(void)({ const Value t114877 = Value(object()); set(q2_51780, NM(100), t114877, SITE(77153)); t114877; });
return undefined;
}
}
Value size2_51784 = (truthy(({ const Value t114881 = ({ const Value t114880 = to_51783; !truthy(t114880) ? t114880 : Value(equal(get(W6_51777, NM(907), SITE(77157)), TX(6422))); }); !truthy(t114881) ? t114881 : Value(less(element(get(to_51783, NM(99), SITE(77158)), 0.0), Value(0.1), 1)); })) ? ({ const Value t114878[] = {Value((0.25 + ({ double t114879 = (0.75 * num(get(get(W6_51777, NM(2675), SITE(77154)), NM(816), SITE(77155)))); (t114879 / num(element(get(to_51783, NM(99), SITE(77156)), 0.0))); })))}; call(G.clamp_25, undefined, t114878, uint32_t(1)); }) : Value(1.0)); double on13_51785 = ({ double t114887 = ({ Value t114884 = get(q2_51780, NM(171), SITE(77159)); (num(t114884) * (1.0 - num(({ const Value t114882[] = {({ const Value t114883 = get(here3_51779, NM(69), SITE(77160)); truthy(t114883) ? t114883 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t114882, uint32_t(3)); })))); }); (t114887 * (1.0 - num(({ const Value t114885[] = {({ const Value t114886 = get(here3_51779, NM(163), SITE(77161)); truthy(t114886) ? t114886 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t114885, uint32_t(3)); })))); }); Value a2_51786 = get(get(self, NM(65), SITE(77162)), NM(100), SITE(77163));
for (Walk t114888(G.OF_1237); t114888.next();) { Value k_51789 = t114888.now();
{
if (truthy(to_51783)) {
(void)({ Value t114896 = get(q2_51780, NM(100), SITE(77167)); ({ const Value t114895 = ({ Value t114894 = ({ const Value t114889 = element(get(q2_51780, NM(100), SITE(77164)), k_51789); truthy(t114889) ? t114889 : Value(0.0); }); add(t114894, Value(({ double t114893 = ({ double t114892 = (num(({ const Value t114890 = element(to_51783, k_51789); truthy(t114890) ? t114890 : Value(0.0); })) * num(size2_51784)); (t114892 - num(({ const Value t114891 = element(get(q2_51780, NM(100), SITE(77165)), k_51789); truthy(t114891) ? t114891 : Value(0.0); }))); }); (t114893 * (less(get(q2_51780, NM(171), SITE(77166)), Value(0.02), 0) ? 1.0 : e_51782)); }))); }); put(t114896, k_51789, t114895); t114895; }); });
}
(void)({ const Value t114899 = ({ const Value t114897[] = {element(a2_51786, k_51789), ({ const Value t114898 = element(get(q2_51780, NM(100), SITE(77168)), k_51789); truthy(t114898) ? t114898 : Value(0.0); }), Value(on13_51785)}; call(G.mix_26, undefined, t114897, uint32_t(3)); }); put(a2_51786, k_51789, t114899); t114899; });
}
}
return undefined;
}
// function 49690
Value w8482(const Call& c) { (void)c;   const double top2_53845 = num(c.fn->held_()[0]);  Value q2_53856 = c[0]; 
return listed({Value((num(element(q2_53856, 0.0)) / top2_53845)), Value((num(element(q2_53856, 1.0)) / top2_53845)), Value((num(element(q2_53856, 2.0)) / top2_53845)), Value((num(element(q2_53856, 3.0)) / top2_53845)), element(q2_53856, 4.0)});
}
// function 54144
Value w8535(const Call& c) { (void)c;   const Value x_54193 = c.fn->held_()[0];  Value q2_54195 = c[0]; 
return Value(equal(element(q2_54195, 0.0), x_54193));
}
// at11 54479
Value f8559(double u_54422, Value i_54408, double z1_54415, Value K_54407, Value s0_54414, double dir_54410) { 
double z_54423 = ({ Value t121488 = get(i_54408, NM(74), SITE(82221)); (num(t121488) * Jpow((z1_54415 / num(get(i_54408, NM(74), SITE(82222)))), u_54422)); }); double m3_54424 = ({ Value t121489 = get(K_54407, NM(154), SITE(82223)); (num(t121489) / num(add(Value(z_54423), get(K_54407, NM(249), SITE(82224))))); }); Value a2_54425 = add(s0_54414, Value((dir_54410 * (13.0 + (0.42 * (z_54423 - num(get(i_54408, NM(74), SITE(82225)))))))));
return made(SHAPE(1438), {Value(m3_54424), ({ const Value t121490 = K_54407; ({ const Value t121491[] = {a2_54425, Value(z_54423)}; invoke(t121490, NM(260), SITE(82226), t121491, uint32_t(2)); }); }), ({ const Value t121492 = K_54407; ({ const Value t121493[] = {({ const Value t121494 = get(K_54407, NM(62), SITE(82227)); ({ const Value t121495[] = {a2_54425, Value(z_54423)}; invoke(t121494, NM(6), SITE(82228), t121495, uint32_t(2)); }); }), Value(z_54423)}; invoke(t121492, NM(261), SITE(82229), t121493, uint32_t(2)); }); })});
}
// regions3 55024
Value w8625(const Call& c) { Globals& G = *now_; (void)c;     Value village_54740 = c[0]; 
return made(SHAPE(1441), {({ Obj* t122314 = object(15); copyInto(t122314, village_54740); t122314->put(NM(18), TX(6463)); t122314->put(NM(419), TX(6464)); t122314->put(NM(1470), Value(true)); t122314->put(NM(1724), G.shape5_1469); t122314->put(NM(625), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t122314->put(NM(1386), Value(0.0)); t122314->put(NM(859), Value(0.3)); t122314->put(NM(1381), Value(0.0)); t122314->put(NM(1321), Value(0.02)); t122314->put(NM(396), Value(60.0)); t122314->put(NM(414), Value(6.0)); t122314->put(NM(431), listed({Value(1000.0), Value(1400.0)})); t122314->put(NM(429), listed({listed({TX(6461), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6462), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(6465), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(6466), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(6467), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(6461), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6462), Value(94.0), Value(94.5), Value(1.0)})})); t122314->put(NM(1140), listed({listed({TX(6468), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6469), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6470), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6471), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1490}), listed({TX(6472), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6473), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6474), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6475), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(6001), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(6002), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(3344), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1489}), listed({TX(6006), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6476), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(1986), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6477), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1489}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1666), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489})})); Value{t122314}; })});
}
// r 55279
Value f8663(Value n3_54936, Value o_54925) { Globals& G = *now_; 
return ({ const Value t122662[] = {get(o_54925, NM(72), SITE(82959)), n3_54936}; call(G.hash_29, undefined, t122662, uint32_t(2)); });
}
Value w8663(const Call& c) { (void)c; const Value o_54925 = c.fn->held_()[0]; return Value(f8663(c[0], o_54925)); }
// ocotillo 56684
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55502 = c[0]; 
Value m3_55503 = Value(array()); double n3_55504 = 7.0;
{ double i_55505 = 0.0;
for (; (i_55505 < n3_55504); (i_55505 = (i_55505 + 1.0))) {
{
double a2_55506 = ({ double t123781 = ((i_55505 - ((n3_55504 - 1.0) / 2.0)) * 0.19); (t123781 + (0.08 * (num(({ const Value t123780[] = {s2_55502, Value(i_55505)}; call(G.hash_29, undefined, t123780, uint32_t(2)); })) - 0.5))); }); double L2_55507 = (0.74 + (0.26 * num(({ const Value t123782[] = {s2_55502, Value(i_55505), Value(2.0)}; call(G.hash_29, undefined, t123782, uint32_t(3)); })))); double x_55508 = (std::sin(a2_55506) * L2_55507); double y_55509 = (std::cos(a2_55506) * L2_55507);
(void)({ const Value t123783 = m3_55503; ({ const Value t123784[] = {({ const Value t123785[] = {Value(0.0), Value(0.0), Value((x_55508 * 0.5)), Value((y_55509 * 0.56)), Value(0.008)}; call(G.stick_1577, undefined, t123785, uint32_t(5)); }), ({ const Value t123786[] = {Value((x_55508 * 0.5)), Value((y_55509 * 0.56)), Value(x_55508), Value(y_55509), Value(0.008), Value(0.011)}; call(G.stick_1577, undefined, t123786, uint32_t(6)); })}; invoke(t123783, NM(5), SITE(83664), t123784, uint32_t(2)); }); });
}
} }
return ({ const Value t123787[] = {m3_55503}; call(G.many_1575, undefined, t123787, uint32_t(1)); });
}
// cars 57143
Value w8833(const Call& c) { (void)c;     Value K_55593 = c[0]; Value i_55594 = c[1]; Value z_55595 = c[2]; Value list4_55596 = c[3]; 
for (Walk t123904(list4_55596); t123904.next();) { const Value t123905 = listOf(t123904.now()); Value x_55597 = element(t123905, 0.0); Value k_55598 = element(t123905, 1.0); Value col_55599 = element(t123905, 2.0); Value dir_55600 = element(t123905, 3.0);
(void)({ const Value t123906 = K_55593; ({ const Value t123907[] = {made(SHAPE(415), {k_55598, add(get(i_55594, NM(81), SITE(83698)), x_55597), ({ const Value t123908 = dir_55600; truthy(t123908) ? t123908 : Value(1.0); }), Value(0.0), Value(5.0), col_55599, Value(0.0), Value(1.0), Value(true)}), z_55595, Value(function(w8834, "", 1, {K_55593, z_55595}, 2))}; invoke(t123906, NM(1442), SITE(83699), t123907, uint32_t(3)); }); });
}
return undefined;
}
// burros 57827
Value w8891(const Call& c) { (void)c;     Value K_56007 = c[0]; Value q2_56008 = c[1]; Value T4_56009 = c[2]; 
(void)({ const Value t125441 = K_56007; ({ const Value t125442[] = {q2_56008, TX(752), made(SHAPE(1106), {Value(double(i32((2.0 + (num(({ const Value t125443 = T4_56009; ({ const Value t125444[] = {Value(1.0)}; invoke(t125443, NM(97), SITE(84692), t125444, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_56008, NM(74), SITE(84693)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(6667), TX(6668)}), listed({TX(755), TX(6669)}), listed({TX(6670), TX(6671)}), listed({TX(6672), TX(6673)})})})}; invoke(t125441, NM(1419), SITE(84694), t125442, uint32_t(3)); }); });
return undefined;
}
// nap 57892
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value K_56076 = c[0]; Value q2_56077 = c[1]; Value T4_56078 = c[2]; 
Value P14_56079 = ({ const Value t125577[] = {K_56076, q2_56077, T4_56078}; call(G.straight_1605, undefined, t125577, uint32_t(3)); });
(void)({ const Value t125578 = T4_56078; ({ const Value t125579[] = {get(T4_56078, NM(0), SITE(84798)), get(T4_56078, NM(33), SITE(84799)), Value(0.9)}; invoke(t125578, NM(281), SITE(84800), t125579, uint32_t(3)); }); });
(void)({ const Value t125580[] = {K_56076, P14_56079, Value((-0.3)), Value(Jmod(num(get(q2_56077, NM(78), SITE(84801))), 71.0))}; call(G.sleeper_1609, undefined, t125580, uint32_t(4)); });
if (less(({ const Value t125581 = T4_56078; ({ const Value t125582[] = {Value(3.0)}; invoke(t125581, NM(97), SITE(84802), t125582, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t125583[] = {K_56076, P14_56079, Value(2.0), get(q2_56077, NM(78), SITE(84803))}; call(G.lyingDog_1610, undefined, t125583, uint32_t(4)); });
}
if (less(({ const Value t125584 = T4_56078; ({ const Value t125585[] = {Value(4.0)}; invoke(t125584, NM(97), SITE(84804), t125585, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t125586 = P14_56079; ({ const Value t125587[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t125588 = T4_56078; ({ const Value t125589[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t125588, NM(134), SITE(84805), t125589, uint32_t(1)); }); })}; invoke(t125586, NM(203), SITE(84806), t125587, uint32_t(2)); }); });
(void)({ const Value t125590 = P14_56079; ({ const Value t125591[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_56078, NM(196), SITE(84807)), Value(0.8)}; invoke(t125590, NM(205), SITE(84808), t125591, uint32_t(3)); }); });
(void)({ const Value t125592 = P14_56079; ({ const Value t125593[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t125594 = T4_56078; ({ const Value t125595[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t125594, NM(134), SITE(84809), t125595, uint32_t(1)); }); })}; invoke(t125592, NM(204), SITE(84810), t125593, uint32_t(5)); }); });
}
}
return undefined;
}
// function 58892
Value w8996(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56516 = c.fn->held_()[0]; const Value t_56517 = c.fn->held_()[1];  Value q2_56521 = c[0]; Value i_56522 = c[1]; 
return listed({({ const Value t126516[] = {get(get(K_56516, NM(90), SITE(85324)), NM(72), SITE(85325)), add(Value(1935.0), i_56522), Value(double(i32(num(get(t_56517, NM(81), SITE(85326)))) | i32(0.0)))}; call(G.hash_29, undefined, t126516, uint32_t(3)); }), q2_56521});
}
// dusk3 59950
Value w9059(const Call& c) { (void)c;     Value e_56674 = c[0]; 
return Value(less(get(e_56674, NM(179), SITE(85480)), Value(0.45), 1));
}
// function 61945
Value w9264(const Call& c) { (void)c;   const Value K_57885 = c.fn->held_()[0]; const Value q2_57886 = c.fn->held_()[1];  Value X_57892 = c[0]; 
return ({ const Value t129916 = get(K_57885, NM(62), SITE(87447)); ({ const Value t129917[] = {X_57892, get(q2_57886, NM(74), SITE(87448))}; invoke(t129916, NM(6), SITE(87449), t129917, uint32_t(2)); }); });
}
// mascots 62092
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value K_57983 = c[0]; Value q2_57984 = c[1]; Value T4_57985 = c[2]; 
if (less(get(get(K_57983, NM(91), SITE(87560)), NM(69), SITE(87561)), Value(0.3), 1)) {
return undefined;
}
Value P14_57986 = f89(K_57983, T4_57985, undefined); Value c2_57987 = ({ Value t130098 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t130098, Jmod(std::fabs(num(get(q2_57984, NM(78), SITE(87562)))), 3.0)); });
(void)({ const Value t130099 = P14_57986; ({ const Value t130100[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_57987}; invoke(t130099, NM(203), SITE(87563), t130100, uint32_t(2)); }); });
(void)({ const Value t130101 = P14_57986; ({ const Value t130102[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_57987}; invoke(t130101, NM(207), SITE(87564), t130102, uint32_t(4)); }); });
(void)({ const Value t130103 = P14_57986; ({ const Value t130104[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_57987}; invoke(t130103, NM(207), SITE(87565), t130104, uint32_t(4)); }); });
(void)({ const Value t130105 = P14_57986; ({ const Value t130106[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_57987}; invoke(t130105, NM(207), SITE(87566), t130106, uint32_t(4)); }); });
(void)({ const Value t130107 = P14_57986; ({ const Value t130108[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t130107, NM(208), SITE(87567), t130108, uint32_t(6)); }); });
(void)({ const Value t130109 = P14_57986; ({ const Value t130110[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t130109, NM(207), SITE(87568), t130110, uint32_t(5)); }); });
(void)({ const Value t130111 = P14_57986; ({ const Value t130112[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t130111, NM(204), SITE(87569), t130112, uint32_t(5)); }); });
(void)({ const Value t130113 = P14_57986; ({ const Value t130114[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t130113, NM(204), SITE(87570), t130114, uint32_t(5)); }); });
(void)({ const Value t130115 = P14_57986; ({ const Value t130116[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t130115, NM(217), SITE(87571), t130116, uint32_t(6)); }); });
(void)({ const Value t130117 = P14_57986; ({ const Value t130118[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t130117, NM(217), SITE(87572), t130118, uint32_t(6)); }); });
(void)({ const Value t130119[] = {K_57983, q2_57984, Value(0.0), made(SHAPE(1523), {Value(0.7), Value(1.0), TX(940)})}; call(G.one4_1743, undefined, t130119, uint32_t(4)); });
(void)({ const Value t130120[] = {K_57983, q2_57984, Value(3.2), made(SHAPE(198), {TX(607), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t130120, uint32_t(5)); });
return undefined;
}
// kayaks 62389
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value K_58159 = c[0]; Value q2_58160 = c[1]; Value T4_58161 = c[2]; 
if (!truthy(({ const Value t130594[] = {K_58159, q2_58160}; call(G.byWater_1738, undefined, t130594, uint32_t(2)); }))) {
return undefined;
}
Value P14_58162 = f89(K_58159, T4_58161, undefined);
{ double e_58163 = 0.0;
for (; (e_58163 < 4.0); (e_58163 = (e_58163 + 1.0))) {
(void)({ const Value t130596 = P14_58162; ({ const Value t130597[] = {listed({listed({Value(((-4.0) + (e_58163 * 0.2))), Value((0.1 + (e_58163 * 0.3)))}), listed({Value(((-3.4) + (e_58163 * 0.2))), Value((0.36 + (e_58163 * 0.3)))}), listed({Value((1.0 + (e_58163 * 0.2))), Value((0.36 + (e_58163 * 0.3)))}), listed({Value((1.8 + (e_58163 * 0.2))), Value((0.12 + (e_58163 * 0.3)))}), listed({Value(((-1.0) + (e_58163 * 0.2))), Value((0.02 + (e_58163 * 0.3)))})}), ({ Value t130598 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t130598, e_58163); })}; invoke(t130596, NM(203), SITE(87862), t130597, uint32_t(2)); }); });
} }
(void)({ const Value t130599[] = {P14_58162, TX(7065), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_1749, undefined, t130599, uint32_t(7)); });
if (truthy(({ const Value t130600[] = {K_58159}; call(G.out4_1740, undefined, t130600, uint32_t(1)); }))) {
{
(void)({ const Value t130601[] = {K_58159, q2_58160, Value(2.6), made(SHAPE(1161), {Value(1.0), TX(608)})}; call(G.one4_1743, undefined, t130601, uint32_t(4)); });
(void)({ const Value t130602[] = {K_58159, q2_58160, Value(6.4), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t130602, uint32_t(5)); });
}
}
return undefined;
}
// blackpyramid 62935
Value w9384(const Call& c) { Globals& G = *now_; (void)c;     Value K_58542 = c[0]; Value i_58543 = c[1]; Value T4_58544 = c[2]; 
Value P14_58545 = ({ const Value t131459[] = {K_58542, T4_58544}; call(G.kit4_1759, undefined, t131459, uint32_t(2)); }); double H5_58546 = 107.0; double W6_58547 = 98.0; Value c2_58548 = get(K_58542, NM(99), SITE(88409)); Value d_58549 = get(get(K_58542, NM(190), SITE(88410)), NM(179), SITE(88411)); Value L2_58550 = get(K_58542, NM(190), SITE(88412)); double sun_58551 = ({ Value t131461 = ({ const Value t131460[] = {K_58542}; call(G.sunSide_1594, undefined, t131460, uint32_t(1)); }); (num(t131461) * num(get(P14_58545, NM(85), SITE(88413)))); });
if (less(d_58549, Value(0.1), 1)) {
{
Value g_58554 = ({ const Value t131462 = c2_58548; ({ const Value t131463[] = {Value(0.0), ({ const Value t131464 = P14_58545; ({ const Value t131465[] = {Value(H5_58546)}; invoke(t131464, NM(198), SITE(88414), t131465, uint32_t(1)); }); }), Value(0.0), ({ const Value t131466 = P14_58545; ({ const Value t131467[] = {Value((H5_58546 + 420.0))}; invoke(t131466, NM(198), SITE(88415), t131467, uint32_t(1)); }); })}; invoke(t131462, NM(225), SITE(88416), t131463, uint32_t(4)); }); });
(void)({ const Value t131468 = g_58554; ({ const Value t131469[] = {Value(0.0), ({ const Value t131470 = K_58542; ({ const Value t131471[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_58549)))}; invoke(t131470, NM(188), SITE(88417), t131471, uint32_t(2)); }); })}; invoke(t131468, NM(226), SITE(88418), t131469, uint32_t(2)); }); });
(void)({ const Value t131472 = g_58554; ({ const Value t131473[] = {Value(0.35), ({ const Value t131474 = K_58542; ({ const Value t131475[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_58549)))}; invoke(t131474, NM(188), SITE(88419), t131475, uint32_t(2)); }); })}; invoke(t131472, NM(226), SITE(88420), t131473, uint32_t(2)); }); });
(void)({ const Value t131476 = g_58554; ({ const Value t131477[] = {Value(1.0), ({ const Value t131478 = K_58542; ({ const Value t131479[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t131478, NM(188), SITE(88421), t131479, uint32_t(2)); }); })}; invoke(t131476, NM(226), SITE(88422), t131477, uint32_t(2)); }); });
for (Walk t131480(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t131480.next();) { const Value t131481 = listOf(t131480.now()); Value w0_58555 = element(t131481, 0.0); Value w1_58556 = element(t131481, 1.0);
{
(void)({ const Value t131482 = P14_58545; ({ const Value t131483[] = {listed({listed({Value((-num(w0_58555))), Value((H5_58546 - 1.0))}), listed({Value((-num(w1_58556))), Value((H5_58546 + 420.0))}), listed({w1_58556, Value((H5_58546 + 420.0))}), listed({w0_58555, Value((H5_58546 - 1.0))})})}; invoke(t131482, NM(202), SITE(88423), t131483, uint32_t(1)); }); });
(void)({ const Value t131484 = g_58554; set(c2_58548, NM(49), t131484, SITE(88424)); t131484; });
(void)({ const double t131485 = (less(w0_58555, Value(1.0), 1) ? 0.4 : 1.0); set(c2_58548, NM(151), Value(t131485), SITE(88425)); t131485; });
(void)({ const Value t131486 = c2_58548; invoke(t131486, NM(134), SITE(88426), nullptr, uint32_t(0)); });
}
}
(void)({ const double t131487 = 1.0; set(c2_58548, NM(151), Value(t131487), SITE(88427)); t131487; });
}
}
(void)({ const Value t131488 = P14_58545; ({ const Value t131489[] = {listed({listed({Value((-W6_58547)), Value((-30.0))}), listed({Value((-W6_58547)), Value(0.0)}), listed({Value(0.0), Value(H5_58546)}), listed({Value(W6_58547), Value(0.0)}), listed({Value(W6_58547), Value((-30.0))})}), ({ const Value t131490 = K_58542; ({ const Value t131491[] = {({ const Value t131492 = K_58542; ({ const Value t131493[] = {({ const Value t131494 = K_58542; ({ const Value t131495[] = {get(i_58543, NM(74), SITE(88428)), ({ const Value t131496 = L2_58550; ({ const Value t131497[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t131496, NM(229), SITE(88429), t131497, uint32_t(1)); }); })}; invoke(t131494, NM(248), SITE(88430), t131495, uint32_t(2)); }); }), get(L2_58550, NM(238), SITE(88431)), Value(0.16)}; invoke(t131492, NM(189), SITE(88432), t131493, uint32_t(3)); }); })}; invoke(t131490, NM(188), SITE(88433), t131491, uint32_t(1)); }); })}; invoke(t131488, NM(203), SITE(88434), t131489, uint32_t(2)); }); });
(void)({ const Value t131498 = P14_58545; ({ const Value t131499[] = {((sun_58551 > 0.0) ? listed({listed({Value(0.0), Value(H5_58546)}), listed({Value((-W6_58547)), Value(0.0)}), listed({Value(((-W6_58547) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H5_58546)}), listed({Value(W6_58547), Value(0.0)}), listed({Value((W6_58547 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t131498, NM(210), SITE(88435), t131499, uint32_t(2)); }); });
(void)({ const Value t131500 = P14_58545; ({ const Value t131501[] = {listed({listed({Value(0.0), Value(H5_58546)}), listed({Value((sun_58551 * W6_58547)), Value(0.0)}), listed({Value(((sun_58551 * W6_58547) * 0.72)), Value(0.0)})})}; invoke(t131500, NM(202), SITE(88436), t131501, uint32_t(1)); }); });
(void)({ const Value t131506 = ({ const Value t131502 = K_58542; ({ const Value t131503[] = {({ const Value t131504 = K_58542; ({ const Value t131505[] = {get(L2_58550, NM(238), SITE(88437)), G.WHITE2_261, Value(0.5)}; invoke(t131504, NM(189), SITE(88438), t131505, uint32_t(3)); }); }), Value((0.16 * num(get(L2_58550, NM(223), SITE(88439)))))}; invoke(t131502, NM(188), SITE(88440), t131503, uint32_t(2)); }); }); set(c2_58548, NM(49), t131506, SITE(88441)); t131506; });
(void)({ const Value t131507 = c2_58548; invoke(t131507, NM(134), SITE(88442), nullptr, uint32_t(0)); });
Value l_58552 = Value(array());
{ double y_58557 = 5.0;
for (; (y_58557 < (H5_58546 - 4.0)); (void)(y_58557 = (y_58557 + 7.0))) {
(void)({ const Value t131509 = l_58552; ({ const Value t131510[] = {listed({listed({Value(((-W6_58547) * (1.0 - (y_58557 / H5_58546)))), Value(y_58557)}), listed({Value((W6_58547 * (1.0 - (y_58557 / H5_58546)))), Value(y_58557)})})}; invoke(t131509, NM(5), SITE(88443), t131510, uint32_t(1)); }); });
} }
{ double e_58558 = (-5.0);
for (; (e_58558 <= 5.0); (e_58558 = (e_58558 + 1.0))) {
(void)({ const Value t131512 = l_58552; ({ const Value t131513[] = {listed({listed({Value(((e_58558 * W6_58547) / 5.5)), Value(0.0)}), listed({Value((((e_58558 * W6_58547) / 5.5) * 0.12)), Value((H5_58546 * 0.88))})})}; invoke(t131512, NM(5), SITE(88444), t131513, uint32_t(1)); }); });
} }
(void)({ const Value t131514 = P14_58545; ({ const Value t131515[] = {l_58552, ({ const Value t131516 = K_58542; ({ const Value t131517[] = {({ const Value t131518 = K_58542; ({ const Value t131519[] = {get(L2_58550, NM(238), SITE(88445)), G.BLACK2_263, Value(0.3)}; invoke(t131518, NM(189), SITE(88446), t131519, uint32_t(3)); }); }), Value(0.3)}; invoke(t131516, NM(188), SITE(88447), t131517, uint32_t(2)); }); }), Value(0.7)}; invoke(t131514, NM(205), SITE(88448), t131515, uint32_t(3)); }); });
if (less(d_58549, Value(0.02), 1)) {
{
{ double f3_58560 = 0.0;
for (; (f3_58560 < 13.0); (f3_58560 = (f3_58560 + 1.0))) {
{
double y_58561 = (5.0 + (f3_58560 * 7.0)); double w_58562 = ((W6_58547 * (1.0 - (y_58561 / H5_58546))) - 4.0); double n3_58563 = std::floor((w_58562 / 5.0));
{ double e_58564 = (-n3_58563);
for (; (e_58564 <= n3_58563); (e_58564 = (e_58564 + 1.0))) {
{
Value h4_58565 = ({ const Value t131522[] = {get(i_58543, NM(72), SITE(88449)), Value(f3_58560), Value(e_58564)}; call(G.hash_29, undefined, t131522, uint32_t(3)); });
if (less(h4_58565, Value(0.3), 0)) {
(void)({ const Value t131523 = P14_58545; ({ const Value t131524[] = {Value(((e_58564 * 5.0) + 1.2)), Value((y_58561 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_58545, NM(191), SITE(88450)))))), G.WARM3_262, Value(0.75), ({ const Value t131525[] = {Value(f3_58560), Value(e_58564)}; call(G.hash_29, undefined, t131525, uint32_t(2)); })}; invoke(t131523, NM(217), SITE(88451), t131524, uint32_t(6)); }); });
}
}
} }
}
} }
double u_58559 = Jmod((num(get(K_58542, NM(94), SITE(88452))) * 0.35), 1.0);
for (Walk t131526(listed({Value((-1.0)), Value(1.0)})); t131526.next();) { Value s2_58566 = t131526.now();
{
(void)({ const Value t131527[] = {K_58542, P14_58545, listed({listed({listed({Value((num(s2_58566) * W6_58547)), Value(0.0)}), listed({Value(0.0), Value(H5_58546)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_1571, undefined, t131527, uint32_t(5)); });
{ double e_58567 = 0.0;
for (; (e_58567 < 9.0); (e_58567 = (e_58567 + 1.0))) {
{
double v_58568 = ((e_58567 + u_58559) / 9.0);
(void)({ const Value t131529 = P14_58545; ({ const Value t131530[] = {Value(((num(s2_58566) * W6_58547) * (1.0 - v_58568))), Value((H5_58546 * v_58568)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t131529, NM(217), SITE(88453), t131530, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t131531 = P14_58545; ({ const Value t131532[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t131531, NM(203), SITE(88454), t131532, uint32_t(2)); }); });
(void)({ const Value t131533 = P14_58545; ({ const Value t131534[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t131533, NM(210), SITE(88455), t131534, uint32_t(2)); }); });
{ double e_58569 = 0.0;
for (; (e_58569 < 7.0); (e_58569 = (e_58569 + 1.0))) {
(void)({ const Value t131536 = P14_58545; ({ const Value t131537[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_58569 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_58569 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t131536, NM(205), SITE(88456), t131537, uint32_t(3)); }); });
} }
(void)({ const Value t131538[] = {K_58542, P14_58545, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_1764, undefined, t131538, uint32_t(5)); });
Value S37_58553 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t131539 = P14_58545; ({ const Value t131540[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_58553}; invoke(t131539, NM(203), SITE(88457), t131540, uint32_t(2)); }); });
(void)({ const Value t131541 = P14_58545; ({ const Value t131542[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_58553}; invoke(t131541, NM(203), SITE(88458), t131542, uint32_t(2)); }); });
(void)({ const Value t131543 = P14_58545; ({ const Value t131544[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t131543, NM(203), SITE(88459), t131544, uint32_t(2)); }); });
(void)({ const Value t131545 = P14_58545; ({ const Value t131546[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_58553}; invoke(t131545, NM(203), SITE(88460), t131546, uint32_t(2)); }); });
(void)({ const Value t131547 = P14_58545; ({ const Value t131548[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t131547, NM(205), SITE(88461), t131548, uint32_t(3)); }); });
{ double e_58570 = 0.0;
for (; (e_58570 < 4.0); (e_58570 = (e_58570 + 1.0))) {
(void)({ const Value t131550 = P14_58545; ({ const Value t131551[] = {listed({listed({listed({Value((29.0 + e_58570)), Value((28.0 - (e_58570 * 2.4)))}), listed({Value((31.4 + (e_58570 * 0.6))), Value((17.0 + e_58570))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t131550, NM(205), SITE(88462), t131551, uint32_t(3)); }); });
} }
(void)({ const Value t131552 = P14_58545; ({ const Value t131553[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t131552, NM(210), SITE(88463), t131553, uint32_t(2)); }); });
(void)({ const Value t131554[] = {K_58542, P14_58545, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_1764, undefined, t131554, uint32_t(5)); });
(void)({ const Value t131555 = P14_58545; ({ const Value t131556[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t131555, NM(204), SITE(88464), t131556, uint32_t(5)); }); });
(void)({ const Value t131557 = P14_58545; ({ const Value t131558[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_58543, NM(72), SITE(88465)), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t131557, NM(214), SITE(88466), t131558, uint32_t(10)); }); });
for (Walk t131559(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t131559.next();) { Value a2_58571 = t131559.now();
(void)({ const Value t131560[] = {P14_58545, a2_58571, Value(0.0), Value((12.0 + double(i32(num(a2_58571)) & i32(3.0)))), Value(double(i32(num(a2_58571)) & i32(15.0)))}; call(G.palm_1452, undefined, t131560, uint32_t(5)); });
}
return undefined;
}
// oldtower 63333
Value w9409(const Call& c) { Globals& G = *now_; (void)c;     Value K_58763 = c[0]; Value i_58764 = c[1]; Value T4_58765 = c[2]; 
Value P14_58766 = ({ const Value t132198[] = {K_58763, T4_58765}; call(G.kit4_1759, undefined, t132198, uint32_t(2)); }); double H5_58767 = 92.0; Value d_58768 = get(get(K_58763, NM(190), SITE(88834)), NM(179), SITE(88835)); Value C3_58769 = ({ Value t132200 = G.NEON2_1566; element(t132200, ({ Value t132199 = G.COLS2_1598; element(t132199, Jmod(num(get(i_58764, NM(72), SITE(88836))), 6.0)); })); });
(void)({ const Value t132201 = P14_58766; ({ const Value t132202[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H5_58767 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t132201, NM(204), SITE(88837), t132202, uint32_t(5)); }); });
(void)({ const Value t132203 = P14_58766; ({ const Value t132204[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_58764, NM(72), SITE(88838))}; invoke(t132203, NM(214), SITE(88839), t132204, uint32_t(9)); }); });
(void)({ const Value t132205 = P14_58766; ({ const Value t132206[] = {Value((-16.0)), Value((H5_58767 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t132205, NM(204), SITE(88840), t132206, uint32_t(5)); }); });
(void)({ const Value t132207[] = {K_58763, P14_58766, ({ Value t132208 = listed({TX(7121), TX(7122), TX(7123)}); element(t132208, Jmod(num(get(i_58764, NM(72), SITE(88841))), 3.0)); }), Value(0.0), Value((H5_58767 + 1.4)), Value(5.2), C3_58769}; call(G.word_1766, undefined, t132207, uint32_t(7)); });
(void)({ const Value t132209[] = {K_58763, P14_58766, listed({listed({listed({Value((-16.0)), Value((H5_58767 + 8.0))}), listed({Value(16.0), Value((H5_58767 + 8.0))})}), listed({listed({Value((-16.0)), Value((H5_58767 - 1.0))}), listed({Value(16.0), Value((H5_58767 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H5_58767 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H5_58767 - 1.0))})})}), C3_58769, Value(1.8)}; call(G.tube3_1571, undefined, t132209, uint32_t(5)); });
(void)({ const Value t132210[] = {K_58763, P14_58766, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H5_58767)}), listed({Value(15.0), Value(H5_58767)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_1764, undefined, t132210, uint32_t(5)); });
(void)({ const Value t132211 = P14_58766; ({ const Value t132212[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t132211, NM(204), SITE(88842), t132212, uint32_t(5)); }); });
{ double e_58770 = 0.0;
for (; (e_58770 < 4.0); (e_58770 = (e_58770 + 1.0))) {
(void)({ const Value t132214[] = {K_58763, P14_58766, Value((-39.0)), Value((1.6 + (e_58770 * 1.7))), Value(39.0), Value((1.6 + (e_58770 * 1.7))), Value(34.0), (truthy(double(i32(e_58770) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_1765, undefined, t132214, uint32_t(9)); });
} }
(void)({ const Value t132215 = P14_58766; ({ const Value t132216[] = {Value(0.0), Value((H5_58767 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t132215, NM(217), SITE(88843), t132216, uint32_t(5)); }); });
if (less(d_58768, Value(0.02), 1)) {
(void)({ const Value t132217 = P14_58766; ({ const Value t132218[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM3_262, Value(0.3)}; invoke(t132217, NM(219), SITE(88844), t132218, uint32_t(5)); }); });
}
return undefined;
}
// baboons 64784
Value w9557(const Call& c) { Globals& G = *now_; (void)c;     Value K_59391 = c[0]; Value q2_59392 = c[1]; Value T4_59393 = c[2]; 
Value n3_59394 = ({ const Value t133185[] = {T4_59393, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1837, undefined, t133185, uint32_t(4)); }); Value P14_59395 = ({ const Value t133186[] = {K_59391, q2_59392, T4_59393}; call(G.straight2_1836, undefined, t133186, uint32_t(3)); });
if (less(({ const Value t133187 = T4_59393; ({ const Value t133188[] = {Value(6.0)}; invoke(t133187, NM(97), SITE(89310), t133188, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133189 = P14_59395; ({ const Value t133190[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t133191 = T4_59393; ({ const Value t133192[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t133191, NM(134), SITE(89311), t133192, uint32_t(1)); }); })}; invoke(t133189, NM(203), SITE(89312), t133190, uint32_t(2)); }); });
}
{ Box* j_59396 = box(Value(0.0));
for (bool t133193 = false;; t133193 = true) { if (t133193) { j_59396 = box(j_59396->v); (j_59396->v = Value((num(j_59396->v) + 1.0)));
 } if (!less(j_59396->v, n3_59394, 0)) break;
{
bool sit2_59398 = less(f9558(1.0, T4_59393, j_59396), Value(0.6), 0); Value X_59399 = ({ Value t133196 = ({ Value t133195 = get(q2_59392, NM(81), SITE(89313)); add(t133195, Value((({ Value t133194 = j_59396->v; (num(t133194) - (num(n3_59394) / 2.0)); }) * 1.7))); }); add(t133196, f9558(2.0, T4_59393, j_59396)); }); Value z_59400 = ({ Value t133197 = get(q2_59392, NM(74), SITE(89314)); add(t133197, Value((1.6 * (num(f9558(3.0, T4_59393, j_59396)) - 0.4)))); });
if (sit2_59398) {
(void)({ const Value t133198 = K_59391; ({ const Value t133199[] = {TX(1133), X_59399, z_59400, made(SHAPE(1574), {Value((less(f9558(4.0, T4_59393, j_59396), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f9558(5.0, T4_59393, j_59396), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t133200 = (num(get(K_59391, NM(94), SITE(89315))) * 0.8); (t133200 + (num(j_59396->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t133198, NM(914), SITE(89316), t133199, uint32_t(4)); }); });
} else {
{
double u_59402 = Jmod(num(({ double t133201 = (num(get(K_59391, NM(94), SITE(89317))) / 24.0); add(Value(t133201), f9558(4.0, T4_59393, j_59396)); })), 2.0); double go4_59403 = (((u_59402 < 1.0) ? u_59402 : (2.0 - u_59402)) * 16.0);
(void)({ const Value t133202 = K_59391; ({ const Value t133203[] = {TX(1132), Value((num(add(X_59399, Value(go4_59403))) - 8.0)), z_59400, made(SHAPE(1575), {Value(((u_59402 < 1.0) ? 1.0 : (-1.0))), Value(go4_59403), Value((less(f9558(5.0, T4_59393, j_59396), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t133202, NM(914), SITE(89318), t133203, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// bend3 65206
Value f9626(Value l_59733) { 
Value o_59734 = listed({element(l_59733, 0.0)});
const Value t134223 = listOf(element(l_59733, 0.0)); Value x_59735 = element(t134223, 0.0); Value y_59736 = element(t134223, 1.0);
for (Walk t134224(({ const Value t134226 = l_59733; ({ const Value t134227[] = {Value(1.0)}; invoke(t134226, NM(187), SITE(89950), t134227, uint32_t(1)); }); })); t134224.next();) { const Value t134225 = listOf(t134224.now()); Value a2_59737 = element(t134225, 0.0); Value b_59738 = element(t134225, 1.0); Value e_59739 = element(t134225, 2.0); Value g_59740 = element(t134225, 3.0);
{
{ double i_59741 = 1.0;
for (; (i_59741 < 7.0); (i_59741 = (i_59741 + 1.0))) {
{
double u_59742 = (i_59741 / 6.0); double w_59743 = (1.0 - u_59742);
(void)({ const Value t134229 = o_59734; ({ const Value t134230[] = {listed({Value(({ double t134232 = ({ double t134231 = ((w_59743 * w_59743) * num(x_59735)); (t134231 + (((2.0 * w_59743) * u_59742) * num(a2_59737))); }); (t134232 + ((u_59742 * u_59742) * num(e_59739))); })), Value(({ double t134234 = ({ double t134233 = ((w_59743 * w_59743) * num(y_59736)); (t134233 + (((2.0 * w_59743) * u_59742) * num(b_59738))); }); (t134234 + ((u_59742 * u_59742) * num(g_59740))); }))})}; invoke(t134229, NM(5), SITE(89951), t134230, uint32_t(1)); }); });
}
} }
(void)({ const Value t134235 = listed({e_59739, g_59740}); const Value t134236 = listOf(t134235); x_59735 = element(t134236, 0.0); y_59736 = element(t134236, 1.0); t134235; });
}
}
return o_59734;
}
// bathing 65709
Value w9685(const Call& c) { Globals& G = *now_; (void)c;     Value K_60063 = c[0]; Value i_60064 = c[1]; Value T4_60065 = c[2]; 
if (!truthy(({ const Value t135197[] = {K_60063, i_60064, Value((-20.0)), Value(20.0)}; call(G.wide2_1857, undefined, t135197, uint32_t(4)); }))) {
return undefined;
}
Value y_60066 = ({ const Value t135198 = K_60063; ({ const Value t135199[] = {Value(G.RIVER2_1865), get(i_60064, NM(74), SITE(90638))}; invoke(t135198, NM(261), SITE(90639), t135199, uint32_t(2)); }); }); Value P14_60067 = ({ const Value t135200[] = {K_60063, get(T4_60065, NM(76), SITE(90640)), y_60066, get(T4_60065, NM(191), SITE(90641)), get(T4_60065, NM(195), SITE(90642))}; call(G.pen3_1569, undefined, t135200, uint32_t(5)); });
Value lit6_60068 = ({ const Value t135201[] = {K_60063, get(i_60064, NM(72), SITE(90643)), Value((-1.0))}; call(G.day10_1819, undefined, t135201, uint32_t(3)); });
(void)({ const Value t135202[] = {K_60063, Value((1.0 - num(lit6_60068))), Value(function(w9686, "", 0, {K_60063, i_60064, T4_60065}, 2))}; call(G.show_1821, undefined, t135202, uint32_t(3)); });
(void)({ const Value t135203[] = {K_60063, lit6_60068, Value(function(w9687, "", 0, {i_60064, K_60063, y_60066, T4_60065, P14_60067}, 2))}; call(G.show_1821, undefined, t135203, uint32_t(3)); });
return undefined;
}
// function 66042
Value w9714(const Call& c) { (void)c;     Value a2_60272 = c[0]; 
return listed({listed({a2_60272, Value(0.4)}), listed({add(a2_60272, Value(0.4)), Value(4.6)})});
}
// function 66738
Value w9768(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60465 = c.fn->held_()[0];   
{ double e_60468 = 0.0;
for (; (e_60468 < 6.0); (e_60468 = (e_60468 + 1.0))) {
(void)({ double t136402 = ((-1.4) + (e_60468 * 0.56)); Value t136403 = ((Jmod(e_60468, 3.0) == 2.0) ? G.ONION_1887 : ((e_60468 == 4.0) ? G.GREEN_1889 : G.TOMATO_1886)); f2521(S37_60465, t136402, 0.68, 0.46, 0.32, t136403, 3.0, (e_60468 * 9.0)); });
} }
{ double e_60469 = 0.0;
for (; (e_60469 < 4.0); (e_60469 = (e_60469 + 1.0))) {
{
(void)({ double t136407 = ((-1.35) + (e_60469 * 0.72)); f2523(S37_60465, t136407, 0.0, 0.52, 0.36, ({ Value t136406 = G.PLASTIC_1878; element(t136406, Jmod(double(i32(num(({ double t136405 = e_60469; add(Value(t136405), get(S37_60465, NM(78), SITE(91435))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t136408 = ((-1.35) + (e_60469 * 0.72)); Value t136409 = (truthy(double(i32(e_60469) & i32(1.0))) ? G.TOMATO_1886 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2521(S37_60465, t136408, 0.35, 0.46, 0.18, t136409, 3.0, ((e_60469 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 66837
Value w9783(const Call& c) { (void)c;   const Value K_60508 = c.fn->held_()[0]; const Value S37_60504 = c.fn->held_()[1];   
return ({ const Value t136530 = K_60508; ({ const Value t136531[] = {add(get(S37_60504, NM(76), SITE(91501)), Value(0.7)), Value((num(get(S37_60504, NM(74), SITE(91502))) - 0.5)), ({ Obj* t136532 = object(6); copyInto(t136532, ({ const Value t136533 = K_60508; ({ const Value t136534[] = {Value(double(i32(num(get(S37_60504, NM(78), SITE(91503)))) & i32(1023.0)))}; invoke(t136533, NM(323), SITE(91504), t136534, uint32_t(1)); }); })); t136532->put(NM(84), TX(847)); t136532->put(NM(512), TX(909)); t136532->put(NM(85), Value((-1.0))); t136532->put(NM(115), Value(2.0)); t136532->put(NM(116), TX(1834)); Value{t136532}; })}; invoke(t136530, NM(96), SITE(91505), t136531, uint32_t(3)); }); });
}
// along 67103
Value w9821(const Call& c) { (void)c;     Value l_60631 = restArgs(c, 0); 
return Value(function(w9822, "", 3, {l_60631}, 2));
}
// farmer 68177
Value w9888(const Call& c) { Globals& G = *now_; (void)c;     Value K_60936 = c[0]; Value X_60937 = c[1]; Value z_60938 = c[2]; Value seed2_60939 = c[3]; Value t137567 = c[4]; if (t137567.undef()) t137567 = Value(object()); Value o_60940 = t137567; 
(void)({ const Value t137568 = K_60936; ({ const Value t137569[] = {X_60937, z_60938, ({ Obj* t137570 = object(2); copyInto(t137570, ({ const Value t137571 = K_60936; ({ const Value t137572[] = {seed2_60939}; invoke(t137571, NM(323), SITE(92086), t137572, uint32_t(1)); }); })); copyInto(t137570, o_60940); Value{t137570}; })}; invoke(t137568, NM(96), SITE(92087), t137569, uint32_t(3)); }); });
const Value t137574 = listOf(({ const Value t137573[] = {K_60936, X_60937, z_60938}; call(G.foot4_1958, undefined, t137573, uint32_t(3)); })); Value x_60941 = element(t137574, 0.0); Value y_60942 = element(t137574, 1.0); Value m3_60943 = element(t137574, 2.0); Value k_60944 = ({ const Value t137575 = get(o_60940, NM(107), SITE(92088)); truthy(t137575) ? t137575 : Value(1.0); }); bool w_60945 = equal(get(o_60940, NM(84), SITE(92089)), TX(608)); bool s2_60946 = equal(get(o_60940, NM(84), SITE(92090)), TX(847));
(void)({ const Value t137576[] = {K_60936, add(x_60941, Value((((num(({ const Value t137577 = get(o_60940, NM(85), SITE(92091)); truthy(t137577) ? t137577 : Value(1.0); })) * (w_60945 ? 0.17 : 0.02)) * num(m3_60943)) * num(k_60944)))), y_60942, Value((num(m3_60943) * num(k_60944))), Value((s2_60946 ? 1.32 : 1.74)), Value(0.27), z_60938}; call(G.cone4_1957, undefined, t137576, uint32_t(7)); });
return undefined;
}
// longhouses 68386
Value w9904(const Call& c) { Globals& G = *now_; (void)c;     Value K_61095 = c[0]; Value i_61096 = c[1]; Value T4_61097 = c[2]; 
const Value t137957 = T4_61097; needObject(t137957); Value r_61098 = get(t137957, NM(97), SITE(92344)); Value P14_61099 = ({ const Value t137958[] = {K_61095, get(T4_61097, NM(76), SITE(92345)), add(get(T4_61097, NM(33), SITE(92346)), Value(1.0)), get(T4_61097, NM(191), SITE(92347)), get(T4_61097, NM(195), SITE(92348))}; call(G.pen4_1916, undefined, t137958, uint32_t(5)); }); double n3_61100 = (2.0 + double(i32((num(({ const Value t137959[] = {Value(1.0)}; call(r_61098, undefined, t137959, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t137960 = 0.9; set(get(K_61095, NM(99), SITE(92349)), NM(135), Value(t137960), SITE(92350)); t137960; });
{ double j_61101 = 0.0;
for (; (j_61101 < n3_61100); (j_61101 = (j_61101 + 1.0))) {
{
double a2_61102 = ({ double t137963 = ((j_61101 - (n3_61100 / 2.0)) * 17.0); (t137963 + (5.0 * num(({ const Value t137962[] = {Value((4.0 + j_61101))}; call(r_61098, undefined, t137962, uint32_t(1)); })))); }); double w_61103 = (9.0 + (4.0 * num(({ const Value t137964[] = {Value((8.0 + j_61101))}; call(r_61098, undefined, t137964, uint32_t(1)); })))); double up6_61104 = 1.7; double y_61105 = (1.5 * double(i32(j_61101) & i32(1.0))); Value wood4_61106 = ({ const Value t137965 = T4_61097; ({ const Value t137966[] = {({ Value t137968 = G.TEAK_1955; element(t137968, double(i32((num(({ const Value t137967[] = {Value((12.0 + j_61101))}; call(r_61098, undefined, t137967, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t137965, NM(197), SITE(92351), t137966, uint32_t(1)); }); }); Value l_61107 = Value(array());
{ double e_61108 = 0.0;
for (; (e_61108 <= 5.0); (e_61108 = (e_61108 + 1.0))) {
(void)({ const Value t137970 = l_61107; ({ const Value t137971[] = {listed({listed({Value((a2_61102 + ((w_61103 * e_61108) / 5.0))), Value((y_61105 - 1.0))}), listed({Value((a2_61102 + ((w_61103 * e_61108) / 5.0))), Value((y_61105 + up6_61104))})})}; invoke(t137970, NM(5), SITE(92352), t137971, uint32_t(1)); }); });
} }
(void)({ const Value t137972 = P14_61099; ({ const Value t137973[] = {l_61107, ({ const Value t137974 = T4_61097; ({ const Value t137975[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t137974, NM(197), SITE(92353), t137975, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_61097, NM(191), SITE(92354))))))}; invoke(t137972, NM(205), SITE(92355), t137973, uint32_t(3)); }); });
(void)({ const Value t137976 = P14_61099; ({ const Value t137977[] = {Value(a2_61102), Value((y_61105 + up6_61104)), Value(w_61103), Value(2.1), wood4_61106}; invoke(t137976, NM(204), SITE(92356), t137977, uint32_t(5)); }); });
(void)({ const Value t137978 = P14_61099; ({ const Value t137979[] = {Value((a2_61102 + (w_61103 * 0.4))), Value((y_61105 + up6_61104)), Value(0.9), Value(1.7), ({ const Value t137980[] = {K_61095, ({ const Value t137981[] = {Value((16.0 + j_61101))}; call(r_61098, undefined, t137981, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t137980, uint32_t(3)); })}; invoke(t137978, NM(204), SITE(92357), t137979, uint32_t(5)); }); });
(void)({ const Value t137982 = P14_61099; ({ const Value t137983[] = {listed({listed({Value((a2_61102 - 1.5)), Value(((y_61105 + up6_61104) + 1.3))}), listed({Value((a2_61102 + 1.1)), Value(((y_61105 + up6_61104) + 4.9))}), listed({Value(((a2_61102 + w_61103) - 1.1)), Value(((y_61105 + up6_61104) + 4.9))}), listed({Value(((a2_61102 + w_61103) + 1.5)), Value(((y_61105 + up6_61104) + 1.3))})}), ({ const Value t137984 = T4_61097; ({ const Value t137985[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t137984, NM(197), SITE(92358), t137985, uint32_t(1)); }); })}; invoke(t137982, NM(203), SITE(92359), t137983, uint32_t(2)); }); });
if (less(get(T4_61097, NM(191), SITE(92360)), Value(2.2), 1)) {
(void)({ const Value t137986 = P14_61099; ({ const Value t137987[] = {({ const Value t137988 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t137989[] = {Value(function(w9905, "", 1, {Value(a2_61102), Value(w_61103), Value(y_61105), Value(up6_61104)}, 2))}; invoke(t137988, NM(41), SITE(92361), t137989, uint32_t(1)); }); }), ({ const Value t137990 = K_61095; ({ const Value t137991[] = {G.BLACK10_1908, Value(0.16)}; invoke(t137990, NM(188), SITE(92362), t137991, uint32_t(2)); }); }), Value(0.6)}; invoke(t137986, NM(205), SITE(92363), t137987, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// barber 69441
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value K_61880 = c[0]; Value q2_61881 = c[1]; Value T4_61882 = c[2]; 
Value P14_61883 = ({ const Value t140336[] = {K_61880, get(T4_61882, NM(0), SITE(93961)), get(T4_61882, NM(33), SITE(93962)), get(T4_61882, NM(191), SITE(93963)), get(T4_61882, NM(196), SITE(93964))}; call(G.pen4_1916, undefined, t140336, uint32_t(5)); }); Value f3_61884 = get(T4_61882, NM(134), SITE(93965));
(void)({ const Value t140337 = P14_61883; ({ const Value t140338[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t140339[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_61884, undefined, t140339, uint32_t(1)); })}; invoke(t140337, NM(204), SITE(93966), t140338, uint32_t(5)); }); });
(void)({ const Value t140340 = P14_61883; ({ const Value t140341[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t140342 = K_61880; ({ const Value t140343[] = {({ const Value t140344 = K_61880; ({ const Value t140345[] = {get(get(K_61880, NM(190), SITE(93967)), NM(238), SITE(93968)), G.WHITE12_1906, Value(0.3)}; invoke(t140344, NM(189), SITE(93969), t140345, uint32_t(3)); }); })}; invoke(t140342, NM(188), SITE(93970), t140343, uint32_t(1)); }); })}; invoke(t140340, NM(204), SITE(93971), t140341, uint32_t(5)); }); });
(void)({ const Value t140346[] = {K_61880, P14_61883, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t140347[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_61884, undefined, t140347, uint32_t(1)); })}; call(G.tarp2_1970, undefined, t140346, uint32_t(6)); });
(void)({ const Value t140348 = P14_61883; ({ const Value t140349[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t140350[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_61884, undefined, t140350, uint32_t(1)); })}; invoke(t140348, NM(204), SITE(93972), t140349, uint32_t(5)); }); });
(void)({ const Value t140351 = K_61880; ({ const Value t140352[] = {get(q2_61881, NM(81), SITE(93973)), get(q2_61881, NM(74), SITE(93974)), ({ Obj* t140353 = object(4); copyInto(t140353, ({ const Value t140354 = K_61880; ({ const Value t140355[] = {get(q2_61881, NM(78), SITE(93975))}; invoke(t140354, NM(323), SITE(93976), t140355, uint32_t(1)); }); })); t140353->put(NM(84), TX(847)); t140353->put(NM(85), Value(1.0)); t140353->put(NM(102), TX(7306)); Value{t140353}; })}; invoke(t140351, NM(96), SITE(93977), t140352, uint32_t(3)); }); });
(void)({ const Value t140356 = K_61880; ({ const Value t140357[] = {Value((num(get(q2_61881, NM(81), SITE(93978))) - 0.62)), get(q2_61881, NM(74), SITE(93979)), ({ Obj* t140358 = object(3); copyInto(t140358, ({ const Value t140359 = K_61880; ({ const Value t140360[] = {add(get(q2_61881, NM(78), SITE(93980)), Value(1.0))}; invoke(t140359, NM(323), SITE(93981), t140360, uint32_t(1)); }); })); t140358->put(NM(84), TX(638)); t140358->put(NM(85), Value(1.0)); Value{t140358}; })}; invoke(t140356, NM(96), SITE(93982), t140357, uint32_t(3)); }); });
return undefined;
}
// teakhall 70998
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value K_62437 = c[0]; Value i_62438 = c[1]; Value T4_62439 = c[2]; 
Value P14_62440 = ({ const Value t142011[] = {K_62437, T4_62439}; call(G.P0_1986, undefined, t142011, uint32_t(2)); }); const Value t142012 = T4_62439; needObject(t142012); Value r_62441 = get(t142012, NM(97), SITE(94957)); Value wood4_62442 = ({ const Value t142013 = T4_62439; ({ const Value t142014[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t142013, NM(197), SITE(94958), t142014, uint32_t(1)); }); }); Value dark4_62443 = ({ const Value t142015 = T4_62439; ({ const Value t142016[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t142015, NM(197), SITE(94959), t142016, uint32_t(1)); }); }); Value roof4_62444 = ({ const Value t142017 = T4_62439; ({ const Value t142018[] = {({ Value t142020 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t142020, double(i32((num(({ const Value t142019[] = {Value(1.0)}; call(r_62441, undefined, t142019, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t142017, NM(197), SITE(94960), t142018, uint32_t(1)); }); }); Value gold_62445 = ({ const Value t142021 = T4_62439; ({ const Value t142022[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t142021, NM(197), SITE(94961), t142022, uint32_t(1)); }); });
(void)({ const Value t142023 = P14_62440; ({ const Value t142024[] = {({ const Value t142025 = global(NM(126), SITE(94962)); ({ const Value t142026[] = {made(SHAPE(9), {Value(14.0)}), Value(function(w10066, "", 2, {}, 2))}; invoke(t142025, NM(127), SITE(94963), t142026, uint32_t(2)); }); }), dark4_62443, Value(Jmax(1.2, (0.4 * num(get(T4_62439, NM(191), SITE(94964))))))}; invoke(t142023, NM(205), SITE(94965), t142024, uint32_t(3)); }); });
(void)({ const Value t142027 = P14_62440; ({ const Value t142028[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_62442}; invoke(t142027, NM(204), SITE(94966), t142028, uint32_t(5)); }); });
(void)({ const Value t142029 = P14_62440; ({ const Value t142030[] = {({ Arr* t142031 = array(2); t142031->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t142031, ({ const Value t142032 = global(NM(126), SITE(94967)); ({ const Value t142033[] = {made(SHAPE(9), {Value(27.0)}), Value(function(w10067, "", 2, {}, 2))}; invoke(t142032, NM(127), SITE(94968), t142033, uint32_t(2)); }); })); Value{t142031}; }), wood4_62442, Value(1.0)}; invoke(t142029, NM(205), SITE(94969), t142030, uint32_t(3)); }); });
(void)({ const Value t142034 = P14_62440; ({ const Value t142035[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_62442}; invoke(t142034, NM(204), SITE(94970), t142035, uint32_t(5)); }); });
{ double e_62453 = 0.0;
for (; (e_62453 < 7.0); (e_62453 = (e_62453 + 1.0))) {
{
(void)({ const Value t142037 = P14_62440; ({ const Value t142038[] = {Value(((-14.4) + (e_62453 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_62453 == 3.0) ? ({ const Value t142039[] = {K_62437, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t142039, uint32_t(3)); }) : dark4_62443)}; invoke(t142037, NM(204), SITE(94971), t142038, uint32_t(5)); }); });
(void)({ const Value t142040 = P14_62440; ({ const Value t142041[] = {listed({listed({Value(((-14.8) + (e_62453 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_62453 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_62453 * 4.4))), Value(5.9)})}), gold_62445, Value(false)}; invoke(t142040, NM(203), SITE(94972), t142041, uint32_t(3)); }); });
}
} }

(void)f10068(0.0, 19.0, 6.8, 2.6, P14_62440, roof4_62444, gold_62445, T4_62439);
(void)({ const Value t142042 = P14_62440; ({ const Value t142043[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_62442}; invoke(t142042, NM(204), SITE(94973), t142043, uint32_t(5)); }); });
(void)f10068(0.0, 12.0, 10.6, 2.2, P14_62440, roof4_62444, gold_62445, T4_62439);
double y_62447 = 12.8; double w_62448 = 5.0;
{ double e_62461 = 0.0;
for (; (e_62461 < 4.0); (e_62461 = (e_62461 + 1.0))) {
{
(void)({ const Value t142045 = P14_62440; ({ const Value t142046[] = {Value(((-w_62448) * 0.7)), Value(y_62447), Value((w_62448 * 1.4)), Value(1.0), wood4_62442}; invoke(t142045, NM(204), SITE(94974), t142046, uint32_t(5)); }); });
(void)({ double t142047 = w_62448; f10068(0.0, t142047, (y_62447 + 0.9), 1.6, P14_62440, roof4_62444, gold_62445, T4_62439); });
(void)(y_62447 = (y_62447 + 2.4));
(void)(w_62448 = (w_62448 * 0.74));
}
} }
(void)({ const Value t142048 = P14_62440; ({ const Value t142049[] = {listed({listed({listed({Value(0.0), Value(y_62447)}), listed({Value(0.0), Value((y_62447 + 3.0))})})}), gold_62445, Value(Jmax(1.2, (0.24 * num(get(T4_62439, NM(191), SITE(94975))))))}; invoke(t142048, NM(205), SITE(94976), t142049, uint32_t(3)); }); });
(void)({ const Value t142050 = P14_62440; ({ const Value t142051[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t142052 = T4_62439; ({ const Value t142053[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t142052, NM(197), SITE(94977), t142053, uint32_t(1)); }); })}; invoke(t142050, NM(203), SITE(94978), t142051, uint32_t(2)); }); });
(void)({ const Value t142054 = P14_62440; ({ const Value t142055[] = {({ const Value t142056 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t142057[] = {Value(function(w10070, "", 1, {}, 2))}; invoke(t142056, NM(41), SITE(94979), t142057, uint32_t(1)); }); }), ({ const Value t142058[] = {K_62437, Value(0.2)}; call(G.shade5_1987, undefined, t142058, uint32_t(2)); }), Value(0.8)}; invoke(t142054, NM(205), SITE(94980), t142055, uint32_t(3)); }); });
(void)({ const Value t142059 = P14_62440; ({ const Value t142060[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_62442, Value(1.2)}; invoke(t142059, NM(205), SITE(94981), t142060, uint32_t(3)); }); });
if (less(get(T4_62439, NM(191), SITE(94982)), Value(3.0), 1)) {
{ double e_62463 = 0.0;
for (; (e_62463 < 2.0); (e_62463 = (e_62463 + 1.0))) {
(void)({ const Value t142062 = K_62437; ({ const Value t142063[] = {Value(({ double t142064 = (num(get(i_62438, NM(81), SITE(94983))) - 24.0); (t142064 - (e_62463 * 1.4)); })), Value((num(get(i_62438, NM(74), SITE(94984))) - 1.0)), made(SHAPE(1638), {TX(7318), TX(7318), TX(7283), Value((truthy(e_62463) ? 1.0 : (-1.0))), Value((truthy(e_62463) ? 0.7 : 1.0))})}; invoke(t142062, NM(96), SITE(94985), t142063, uint32_t(3)); }); });
} }
}
if (less(get(get(K_62437, NM(190), SITE(94986)), NM(179), SITE(94987)), Value(0.01), 1)) {
(void)({ const Value t142065[] = {K_62437, P14_62440, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_1953, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t142065, uint32_t(6)); });
}
return undefined;
}
// minaret 72440
Value w10176(const Call& c) { Globals& G = *now_; (void)c;     Value K_63265 = c[0]; Value i_63266 = c[1]; Value T4_63267 = c[2]; 
Value P14_63268 = ({ const Value t144269[] = {K_63265, i_63266, T4_63267}; call(G.PT2_2025, undefined, t144269, uint32_t(3)); }); Value col_63269 = ({ const Value t144270 = T4_63267; ({ const Value t144271[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t144270, NM(197), SITE(96277), t144271, uint32_t(1)); }); }); Value g_63270 = ({ const Value t144272 = T4_63267; ({ const Value t144273[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t144272, NM(197), SITE(96278), t144273, uint32_t(1)); }); }); Value pale2_63271 = ({ const Value t144274 = T4_63267; ({ const Value t144275[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t144274, NM(197), SITE(96279), t144275, uint32_t(1)); }); });
(void)({ const Value t144276 = P14_63268; ({ const Value t144277[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t144278 = T4_63267; ({ const Value t144279[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t144278, NM(197), SITE(96280), t144279, uint32_t(1)); }); })}; invoke(t144276, NM(204), SITE(96281), t144277, uint32_t(5)); }); });
(void)({ const Value t144280 = P14_63268; ({ const Value t144281[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_63270}; invoke(t144280, NM(204), SITE(96282), t144281, uint32_t(5)); }); });
{ double e_63272 = 0.0;
for (; (e_63272 < 4.0); (e_63272 = (e_63272 + 1.0))) {
(void)({ const Value t144283 = P14_63268; ({ const Value t144284[] = {listed({listed({Value(((-8.8) + (e_63272 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_63272 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_63272 * 3.3))), Value(4.0), Value(((-7.8) + (e_63272 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_63272 * 3.3))), Value(4.0), Value(((-6.8) + (e_63272 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_63272 * 3.3))), Value(0.0)})}), ((e_63272 == 2.0) ? ({ const Value t144285 = T4_63267; ({ const Value t144286[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t144285, NM(197), SITE(96283), t144286, uint32_t(1)); }); }) : ({ const Value t144287[] = {K_63265, Value((0.1 + (0.15 * e_63272))), G.OIL_2023}; call(G.pane3_1915, undefined, t144287, uint32_t(3)); }))}; invoke(t144283, NM(456), SITE(96284), t144284, uint32_t(2)); }); });
} }
(void)({ const Value t144288 = P14_63268; ({ const Value t144289[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_63269}; invoke(t144288, NM(204), SITE(96285), t144289, uint32_t(5)); }); });
{ double y_63273 = 0.0;
for (; (y_63273 < 3.0); (y_63273 = (y_63273 + 1.0))) {
for (Walk t144291(listed({Value(0.0), Value(1.0)})); t144291.next();) { Value d_63274 = t144291.now();
(void)({ const Value t144292 = P14_63268; ({ const Value t144293[] = {listed({listed({Value((5.0 + (num(d_63274) * 2.5))), Value((8.0 + (y_63273 * 6.0)))}), listed({Value((5.0 + (num(d_63274) * 2.5))), Value((9.6 + (y_63273 * 6.0)))}), listed({Value((4.8 + (num(d_63274) * 2.5))), Value((10.8 + (y_63273 * 6.0))), Value((5.9 + (num(d_63274) * 2.5))), Value((11.0 + (y_63273 * 6.0)))}), listed({Value((7.0 + (num(d_63274) * 2.5))), Value((10.8 + (y_63273 * 6.0))), Value((6.8 + (num(d_63274) * 2.5))), Value((9.6 + (y_63273 * 6.0)))}), listed({Value((6.8 + (num(d_63274) * 2.5))), Value((8.0 + (y_63273 * 6.0)))})}), ({ const Value t144294[] = {K_63265, Value((0.2 + (0.1 * y_63273))), G.OIL_2023}; call(G.pane3_1915, undefined, t144294, uint32_t(3)); })}; invoke(t144292, NM(456), SITE(96286), t144293, uint32_t(2)); }); });
}
} }
(void)({ const Value t144295 = P14_63268; ({ const Value t144296[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_63270}; invoke(t144295, NM(204), SITE(96287), t144296, uint32_t(5)); }); });
{ double e_63275 = 0.0;
for (; (e_63275 < 5.0); (e_63275 = (e_63275 + 1.0))) {
(void)({ const Value t144298 = P14_63268; ({ const Value t144299[] = {Value((4.1 + (e_63275 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_63269}; invoke(t144298, NM(204), SITE(96288), t144299, uint32_t(5)); }); });
} }
(void)({ const Value t144300 = P14_63268; ({ const Value t144301[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_63269}; invoke(t144300, NM(204), SITE(96289), t144301, uint32_t(5)); }); });
(void)({ const Value t144302 = P14_63268; ({ const Value t144303[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_63270}; invoke(t144302, NM(204), SITE(96290), t144303, uint32_t(5)); }); });
(void)({ const Value t144304 = P14_63268; ({ const Value t144305[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_63271}; invoke(t144304, NM(456), SITE(96291), t144305, uint32_t(2)); }); });
(void)({ const Value t144306 = P14_63268; ({ const Value t144307[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t144308 = T4_63267; ({ const Value t144309[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t144308, NM(197), SITE(96292), t144309, uint32_t(1)); }); }), Value(1.2)}; invoke(t144306, NM(205), SITE(96293), t144307, uint32_t(3)); }); });
for (Walk t144310(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t144310.next();) { const Value t144311 = listOf(t144310.now()); Value y_63276 = element(t144311, 0.0); Value s2_63277 = element(t144311, 1.0);
(void)({ const Value t144312 = P14_63268; ({ const Value t144313[] = {Value(7.2), y_63276, s2_63277, ({ const Value t144314 = T4_63267; ({ const Value t144315[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t144314, NM(197), SITE(96294), t144315, uint32_t(1)); }); })}; invoke(t144312, NM(207), SITE(96295), t144313, uint32_t(4)); }); });
}
if (less(get(get(K_63265, NM(190), SITE(96296)), NM(179), SITE(96297)), Value(0.01), 1)) {
(void)({ const Value t144316[] = {K_63265, ({ const Value t144317 = P14_63268; ({ const Value t144318[] = {Value(7.2)}; invoke(t144317, NM(76), SITE(96298), t144318, uint32_t(1)); }); }), ({ const Value t144319 = P14_63268; ({ const Value t144320[] = {Value(26.0)}; invoke(t144319, NM(198), SITE(96299), t144320, uint32_t(1)); }); }), Value((11.0 * num(get(T4_63267, NM(191), SITE(96300))))), G.OIL_2023, Value((0.34 * num(get(get(K_63265, NM(190), SITE(96301)), NM(179), SITE(96302)))))}; call(G.glow2_1917, undefined, t144316, uint32_t(6)); });
}
return undefined;
}
// species 73226
Value w10267(const Call& c) { (void)c;     Value r_63821 = c[0]; Value d_63822 = c[1]; 
return (less(r_63821, Value(0.3), 0) ? listed({TX(61), Value(5.0), Value(10.0)}) : (less(r_63821, Value(0.5), 0) ? listed({TX(1894), Value(3.0), Value(6.5)}) : (less(r_63821, Value(0.56), 0) ? listed({TX(7217), Value(6.0), Value(11.0)}) : (less(r_63821, Value((0.6 + (num(d_63822) * 0.02))), 0) ? listed({TX(7348), Value(6.0), Value(10.0)}) : (less(r_63821, Value(0.84), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(7349), Value(1.6), Value(3.6)}))))));
}
// function 74528
Value w10335(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63949 = c.fn->held_()[0]; const Value P14_63950 = c.fn->held_()[1]; const Value mat5_63951 = c.fn->held_()[2]; const Value r_63952 = c.fn->held_()[3];   
{ double e_63953 = 0.0;
for (; (e_63953 < 7.0); (e_63953 = (e_63953 + 1.0))) {
{
double x_63954 = ((-1.8) + (e_63953 * 0.6)); double h4_63955 = (0.34 + (0.3 * double(i32(e_63953) & i32(1.0)))); Value q2_63956 = ({ Value t146074 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t146074, Jmod(double(i32(num(({ double t146073 = e_63953; add(Value(t146073), get(S37_63949, NM(78), SITE(97348))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t146075 = P14_63950; ({ const Value t146076[] = {listed({listed({Value((x_63954 - 0.17)), Value((h4_63955 - 0.34))}), listed({Value((x_63954 - 0.22)), Value(h4_63955)}), listed({Value((x_63954 + 0.22)), Value(h4_63955)}), listed({Value((x_63954 + 0.17)), Value((h4_63955 - 0.34))})}), ({ const Value t146077[] = {({ Value t146079 = G.PLASTIC_1878; element(t146079, Jmod(double(i32(num(({ double t146078 = e_63953; add(Value(t146078), get(S37_63949, NM(78), SITE(97349))); }))) & i32(31.0)), 6.0)); })}; call(mat5_63951, undefined, t146077, uint32_t(1)); })}; invoke(t146075, NM(203), SITE(97350), t146076, uint32_t(2)); }); });
(void)({ const Value t146080 = P14_63950; ({ const Value t146081[] = {({ const Value t146082[] = {Value(({ double t146083 = (e_63953 * 3.0); (t146083 + double(i32(num(get(S37_63949, NM(78), SITE(97351)))) & i32(255.0))); })), Value(x_63954), Value((h4_63955 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t146082, uint32_t(7)); }), ({ const Value t146084[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(mat5_63951, undefined, t146084, uint32_t(1)); }), Value(false)}; invoke(t146080, NM(203), SITE(97352), t146081, uint32_t(3)); }); });
{ double k_63957 = 0.0;
for (; (k_63957 < 6.0); (k_63957 = (k_63957 + 1.0))) {
(void)({ const Value t146086 = P14_63950; ({ const Value t146087[] = {Value(((x_63954 - 0.2) + (0.4 * num(({ const Value t146088[] = {Value(({ double t146089 = (20.0 + (e_63953 * 6.0)); (t146089 + k_63957); }))}; call(r_63952, undefined, t146088, uint32_t(1)); }))))), Value(((h4_63955 + 0.18) + (0.28 * num(({ const Value t146090[] = {Value(({ double t146091 = (21.0 + (e_63953 * 5.0)); (t146091 + k_63957); }))}; call(r_63952, undefined, t146090, uint32_t(1)); }))))), Value(0.085), ({ const Value t146092[] = {q2_63956}; call(mat5_63951, undefined, t146092, uint32_t(1)); }), Value(false)}; invoke(t146086, NM(207), SITE(97353), t146087, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// fruitstand 77598
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value K_65406 = c[0]; Value q2_65407 = c[1]; Value T4_65408 = c[2]; 
Value P14_65409 = ({ const Value t150071[] = {K_65406, T4_65408}; call(G.small5_2154, undefined, t150071, uint32_t(2)); }); Value f3_65410 = get(T4_65408, NM(134), SITE(99756)); const Value t150072 = T4_65408; needObject(t150072); Value r_65411 = get(t150072, NM(97), SITE(99757));
(void)({ const Value t150073 = T4_65408; ({ const Value t150074[] = {get(T4_65408, NM(0), SITE(99758)), get(T4_65408, NM(33), SITE(99759)), Value(3.0)}; invoke(t150073, NM(281), SITE(99760), t150074, uint32_t(3)); }); });
(void)({ const Value t150075 = P14_65409; ({ const Value t150076[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t150077[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_65410, undefined, t150077, uint32_t(1)); }), Value(1.6)}; invoke(t150075, NM(205), SITE(99761), t150076, uint32_t(3)); }); });
(void)({ const Value t150078 = P14_65409; ({ const Value t150079[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t150080[] = {listed({Value(92.0), Value(146.0), Value(104.0)})}; call(f3_65410, undefined, t150080, uint32_t(1)); })}; invoke(t150078, NM(203), SITE(99762), t150079, uint32_t(2)); }); });
{ double e_65412 = 0.0;
for (; (e_65412 < 6.0); (e_65412 = (e_65412 + 1.0))) {
if (truthy(double(i32(e_65412) & i32(1.0)))) {
(void)({ const Value t150082 = P14_65409; ({ const Value t150083[] = {listed({listed({Value(((-2.9) + (e_65412 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_65412 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_65412 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_65412 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t150084[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_65410, undefined, t150084, uint32_t(1)); }), Value(false)}; invoke(t150082, NM(203), SITE(99763), t150083, uint32_t(3)); }); });
}
} }
(void)({ const Value t150085 = K_65406; ({ const Value t150086[] = {add(get(q2_65407, NM(81), SITE(99764)), Value(0.4)), add(get(q2_65407, NM(74), SITE(99765)), Value(0.6)), ({ Obj* t150087 = object(3); copyInto(t150087, ({ const Value t150088 = K_65406; ({ const Value t150089[] = {get(q2_65407, NM(78), SITE(99766))}; invoke(t150088, NM(323), SITE(99767), t150089, uint32_t(1)); }); })); t150087->put(NM(115), Value(2.0)); t150087->put(NM(116), TX(7545)); Value{t150087}; })}; invoke(t150085, NM(96), SITE(99768), t150086, uint32_t(3)); }); });
(void)({ const Value t150090 = P14_65409; ({ const Value t150091[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t150092[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_65410, undefined, t150092, uint32_t(1)); })}; invoke(t150090, NM(204), SITE(99769), t150091, uint32_t(5)); }); });
{ double e_65413 = 0.0;
for (; (e_65413 < 11.0); (e_65413 = (e_65413 + 1.0))) {
(void)({ const Value t150094 = P14_65409; ({ const Value t150095[] = {Value(((-2.05) + (e_65413 * 0.41))), Value((1.08 + (double(i32(e_65413) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t150096[] = {({ Value t150097 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(128.0), Value(156.0), Value(78.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t150097, Jmod(double(i32((e_65413 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_65410, undefined, t150096, uint32_t(1)); }), Value(false)}; invoke(t150094, NM(207), SITE(99770), t150095, uint32_t(5)); }); });
} }
(void)({ const Value t150098 = P14_65409; ({ const Value t150099[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t150100[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_65410, undefined, t150100, uint32_t(1)); })}; invoke(t150098, NM(204), SITE(99771), t150099, uint32_t(5)); }); });
(void)({ const Value t150101 = P14_65409; ({ const Value t150102[] = {({ Value t150104 = listed({TX(7546), TX(7547), TX(7548), TX(7549)}); element(t150104, double(i32((num(({ const Value t150103[] = {Value(1.0)}; call(r_65411, undefined, t150103, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t150105 = K_65406; ({ const Value t150106[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t150105, NM(188), SITE(99772), t150106, uint32_t(1)); }); })}; invoke(t150101, NM(60), SITE(99773), t150102, uint32_t(5)); }); });
(void)({ const Value t150107[] = {K_65406, made(SHAPE(415), {TX(1267), Value((num(get(q2_65407, NM(81), SITE(99774))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t150108 = G.COATS4_2158; element(t150108, double(i32(num(get(q2_65407, NM(78), SITE(99775)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_65407, NM(74), SITE(99776))) - 0.4)), (less(get(q2_65407, NM(74), SITE(99779)), Value(52.0), 0) ? get(get(K_65406, NM(90), SITE(99777)), NM(338), SITE(99778)) : Value(function(w10591, "", 1, {K_65406, q2_65407}, 2)))}; call(G.park_2157, undefined, t150107, uint32_t(4)); });
return undefined;
}
// shop 77954
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value K_65532 = c[0]; Value i_65533 = c[1]; Value B8_65534 = c[2]; Value T4_65535 = c[3]; 
Value P14_65536 = ({ const Value t150474[] = {K_65532, ({ const Value t150475 = B8_65534; ({ const Value t150476[] = {Value(0.0)}; invoke(t150475, NM(76), SITE(100039), t150476, uint32_t(1)); }); }), ({ const Value t150477 = B8_65534; ({ const Value t150478[] = {Value(0.0)}; invoke(t150477, NM(198), SITE(100040), t150478, uint32_t(1)); }); }), get(B8_65534, NM(191), SITE(100041)), get(T4_65535, NM(196), SITE(100042))}; call(G.pen4_1916, undefined, t150474, uint32_t(5)); }); const Value t150479 = K_65532; needObject(t150479); Value c2_65537 = get(t150479, NM(99), SITE(100043)); Value L2_65538 = get(t150479, NM(190), SITE(100044)); Value mat5_65539 = Value(function(w10614, "mat5", 1, {K_65532, T4_65535}, 2)); Value acc_65540 = f10614(get(T4_65535, NM(833), SITE(100045)), K_65532, T4_65535); Value r_65541 = Value(function(w10615, "r", 1, {i_65533}, 2));
(void)({ const double t150480 = 1.0; set(c2_65537, NM(135), Value(t150480), SITE(100046)); t150480; });
(void)({ const Value t150481 = P14_65536; ({ const Value t150482[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f10614(listed({Value(240.0), Value(234.0), Value(218.0)}), K_65532, T4_65535)}; invoke(t150481, NM(204), SITE(100047), t150482, uint32_t(5)); }); });
(void)({ const Value t150483 = P14_65536; ({ const Value t150484[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f10614(listed({Value(240.0), Value(234.0), Value(218.0)}), K_65532, T4_65535)}; invoke(t150483, NM(203), SITE(100048), t150484, uint32_t(2)); }); });
(void)({ const Value t150485 = P14_65536; ({ const Value t150486[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_65540, Value(1.5)}; invoke(t150485, NM(205), SITE(100049), t150486, uint32_t(3)); }); });
(void)({ const Value t150487 = P14_65536; ({ const Value t150488[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_65540}; invoke(t150487, NM(204), SITE(100050), t150488, uint32_t(5)); }); });
(void)({ const Value t150489 = T4_65535; ({ const Value t150490[] = {B8_65534}; invoke(t150489, NM(392), SITE(100051), t150490, uint32_t(1)); }); });
(void)({ const Value t150491 = P14_65536; ({ const Value t150492[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f10614(listed({Value(210.0), Value(226.0), Value(232.0)}), K_65532, T4_65535)}; invoke(t150491, NM(204), SITE(100052), t150492, uint32_t(5)); }); });
(void)({ const Value t150493 = P14_65536; ({ const Value t150494[] = {TX(6207), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t150495 = K_65532; ({ const Value t150496[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t150495, NM(188), SITE(100053), t150496, uint32_t(1)); }); })}; invoke(t150493, NM(60), SITE(100054), t150494, uint32_t(5)); }); });
(void)({ const Value t150497 = P14_65536; ({ const Value t150498[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f10614(listed({Value(200.0), Value(62.0), Value(54.0)}), K_65532, T4_65535)}; invoke(t150497, NM(204), SITE(100055), t150498, uint32_t(5)); }); });
(void)({ const Value t150499 = P14_65536; ({ const Value t150500[] = {TX(7510), Value(10.0), Value(1.3), Value(0.32), ({ const Value t150501 = K_65532; ({ const Value t150502[] = {G.WHITE15_2142, Value(0.95)}; invoke(t150501, NM(188), SITE(100056), t150502, uint32_t(2)); }); })}; invoke(t150499, NM(60), SITE(100057), t150500, uint32_t(5)); }); });
(void)({ const Value t150503 = P14_65536; ({ const Value t150504[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f10614(listed({Value(150.0), Value(116.0), Value(78.0)}), K_65532, T4_65535)}; invoke(t150503, NM(204), SITE(100058), t150504, uint32_t(5)); }); });
{ double e_65544 = 0.0;
for (; (e_65544 < 8.0); (e_65544 = (e_65544 + 1.0))) {
(void)({ const Value t150506 = P14_65536; ({ const Value t150507[] = {Value((3.36 + (e_65544 * 0.32))), Value(0.5), Value(0.15), f10614((truthy(double(i32(e_65544) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_65532, T4_65535), Value(false)}; invoke(t150506, NM(207), SITE(100059), t150507, uint32_t(5)); }); });
} }
(void)({ const Value t150508 = P14_65536; ({ const Value t150509[] = {({ Value t150510 = listed({TX(7561), TX(7562), TX(7563)}); element(t150510, Jmod(num(get(i_65533, NM(72), SITE(100060))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t150511 = K_65532; ({ const Value t150512[] = {G.BLACK13_2144, Value(0.0)}; invoke(t150511, NM(188), SITE(100061), t150512, uint32_t(2)); }); })}; invoke(t150508, NM(60), SITE(100062), t150509, uint32_t(5)); }); });
(void)({ const Value t150513[] = {K_65532, P14_65536, ({ Value t150514 = listed({TX(7564), TX(7562), TX(7563)}); element(t150514, Jmod(num(get(i_65533, NM(72), SITE(100063))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t150516 = G.NEON3_1911; element(t150516, ({ Value t150515 = G.TUBES_2148; element(t150515, Jmod(num(get(i_65533, NM(72), SITE(100064))), 3.0)); })); })}; call(G.neonText2_1919, undefined, t150513, uint32_t(7)); });
(void)({ Value t150517 = get(i_65533, NM(72), SITE(100065)); f2761(K_65532, P14_65536, Value((-12.0)), Value(8.6), t150517, f10614(listed({Value(92.0), Value(124.0), Value(64.0)}), K_65532, T4_65535), undefined); });
(void)({ Value t150518 = add(get(i_65533, NM(72), SITE(100066)), Value(1.0)); f2761(K_65532, P14_65536, Value(13.0), Value(7.0), t150518, f10614(listed({Value(92.0), Value(124.0), Value(64.0)}), K_65532, T4_65535), undefined); });
(void)({ const Value t150519 = G.littles9_2192; ({ const Value t150520[] = {K_65532, made(SHAPE(1634), {get(i_65533, NM(72), SITE(100067)), add(get(i_65533, NM(81), SITE(100068)), Value(11.4)), Value(45.0)}), made(SHAPE(1635), {({ const Value t150521 = P14_65536; ({ const Value t150522[] = {Value(11.6)}; invoke(t150521, NM(76), SITE(100069), t150522, uint32_t(1)); }); }), ({ const Value t150523 = P14_65536; ({ const Value t150524[] = {Value(0.0)}; invoke(t150523, NM(198), SITE(100070), t150524, uint32_t(1)); }); }), get(B8_65534, NM(191), SITE(100071)), get(T4_65535, NM(196), SITE(100072)), mat5_65539, Value(function(w10616, "shade", 0, {}, 0)), r_65541})}; invoke(t150519, NM(2822), SITE(100073), t150520, uint32_t(3)); }); });
return undefined;
}
// dark2 78115
Value w10623(const Call& c) { Globals& G = *now_; (void)c;     Value K_65575 = c[0]; Value a2_65576 = c[1]; 
return ({ const Value t150621 = K_65575; ({ const Value t150622[] = {G.BLACK14_2211, a2_65576}; invoke(t150621, NM(188), SITE(100142), t150622, uint32_t(2)); }); });
}
// dominopark 78936
Value w10669(const Call& c) { Globals& G = *now_; (void)c;     Value K_65860 = c[0]; Value i_65861 = c[1]; Value T4_65862 = c[2]; 
Value P14_65863 = ({ const Value t151264[] = {K_65860, i_65861, T4_65862}; call(G.PT3_2218, undefined, t151264, uint32_t(3)); }); Value mat5_65864 = ({ const Value t151265[] = {K_65860}; call(G.near6_1913, undefined, t151265, uint32_t(1)); }); Value post2_65865 = ({ const Value t151266[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_65864, undefined, t151266, uint32_t(1)); }); Value tile_65866 = ({ const Value t151267[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_65864, undefined, t151267, uint32_t(1)); });
(void)({ const Value t151268 = P14_65863; ({ const Value t151269[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t151270[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_65864, undefined, t151270, uint32_t(1)); })}; invoke(t151268, NM(204), SITE(100480), t151269, uint32_t(5)); }); });
(void)({ const Value t151271 = P14_65863; ({ const Value t151272[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t151273[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_65864, undefined, t151273, uint32_t(1)); })}; invoke(t151271, NM(204), SITE(100481), t151272, uint32_t(5)); }); });
(void)({ const Value t151274 = P14_65863; ({ const Value t151275[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t151276[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_65864, undefined, t151276, uint32_t(1)); }), Value(false)}; invoke(t151274, NM(207), SITE(100482), t151275, uint32_t(5)); }); });
(void)({ const Value t151277 = P14_65863; ({ const Value t151278[] = {({ const Value t151279 = global(NM(126), SITE(100483)); ({ const Value t151280[] = {made(SHAPE(9), {Value(10.0)}), Value(function(w10670, "", 2, {}, 2))}; invoke(t151279, NM(127), SITE(100484), t151280, uint32_t(2)); }); }), ({ const Value t151281[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_65864, undefined, t151281, uint32_t(1)); }), Value(1.4)}; invoke(t151277, NM(205), SITE(100485), t151278, uint32_t(3)); }); });
(void)({ const Value t151282 = P14_65863; ({ const Value t151283[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t151284[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_65864, undefined, t151284, uint32_t(1)); })}; invoke(t151282, NM(456), SITE(100486), t151283, uint32_t(2)); }); });
(void)({ const Value t151285 = P14_65863; ({ const Value t151286[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t151287[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_65864, undefined, t151287, uint32_t(1)); }), Value(2.4)}; invoke(t151285, NM(205), SITE(100487), t151286, uint32_t(3)); }); });
{ double e_65872 = 0.0;
for (; (e_65872 < 6.0); (e_65872 = (e_65872 + 1.0))) {
(void)({ const Value t151289 = P14_65863; ({ const Value t151290[] = {listed({listed({Value((2.0 + (e_65872 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_65872 * 2.4))), Value((2.2 + double(i32(e_65872) & i32(1.0)))), Value((4.4 + (e_65872 * 2.4))), Value(0.5)})}), ({ const Value t151291[] = {({ Value t151292 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(112.0), Value(168.0), Value(116.0)})}); element(t151292, double(i32(e_65872) & i32(1.0))); })}; call(mat5_65864, undefined, t151291, uint32_t(1)); }), Value(false)}; invoke(t151289, NM(456), SITE(100488), t151290, uint32_t(3)); }); });
} }
for (Walk t151293(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t151293.next();) { Value a2_65873 = t151293.now();
(void)({ const Value t151294 = P14_65863; ({ const Value t151295[] = {listed({listed({listed({a2_65873, Value(0.3)}), listed({a2_65873, Value(4.0)})})}), post2_65865, Value(Jmax(1.6, (0.34 * num(get(P14_65863, NM(191), SITE(100489))))))}; invoke(t151294, NM(205), SITE(100490), t151295, uint32_t(3)); }); });
}
(void)({ const Value t151296 = P14_65863; ({ const Value t151297[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_65866}; invoke(t151296, NM(203), SITE(100491), t151297, uint32_t(2)); }); });
if (less(get(P14_65863, NM(191), SITE(100492)), Value(3.0), 1)) {
(void)({ const Value t151298 = P14_65863; ({ const Value t151299[] = {({ const Value t151300 = global(NM(126), SITE(100493)); ({ const Value t151301[] = {made(SHAPE(9), {Value(27.0)}), Value(function(w10671, "", 2, {}, 2))}; invoke(t151300, NM(127), SITE(100494), t151301, uint32_t(2)); }); }), ({ const Value t151302[] = {K_65860, Value(0.14)}; call(G.dark2_2219, undefined, t151302, uint32_t(2)); }), Value(0.8)}; invoke(t151298, NM(205), SITE(100495), t151299, uint32_t(3)); }); });
}
double H5_65867 = 58.4; bool on13_65868 = ((less(get(get(K_65860, NM(92), SITE(100496)), NM(93), SITE(100497)), Value(8.0), 1) && less(get(get(K_65860, NM(92), SITE(100498)), NM(93), SITE(100499)), Value(21.0), 0)) && less(get(get(K_65860, NM(91), SITE(100500)), NM(69), SITE(100501)), Value(0.4), 0));
{ double e_65876 = 0.0;
for (; (e_65876 < 5.0); (e_65876 = (e_65876 + 1.0))) {
{
double a2_65877 = ((-16.0) + (e_65876 * 8.0));
(void)({ const Value t151304 = P14_65863; ({ const Value t151305[] = {Value((a2_65877 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t151306[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_65864, undefined, t151306, uint32_t(1)); })}; invoke(t151304, NM(204), SITE(100502), t151305, uint32_t(5)); }); });
(void)({ const Value t151307 = P14_65863; ({ const Value t151308[] = {listed({listed({listed({Value(a2_65877), Value(0.2)}), listed({Value(a2_65877), Value(0.9)})})}), post2_65865, Value(2.0)}; invoke(t151307, NM(205), SITE(100503), t151308, uint32_t(3)); }); });
if (on13_65868) {
{
(void)({ const Value t151309[] = {K_65860, P14_65863, Value((num(add(get(i_65861, NM(81), SITE(100504)), Value(a2_65877))) - 1.15)), Value(H5_65867), ({ Obj* t151310 = object(6); copyInto(t151310, ({ const Value t151311 = K_65860; ({ const Value t151312[] = {({ Value t151313 = get(i_65861, NM(72), SITE(100505)); add(t151313, Value((e_65876 * 4.0))); })}; invoke(t151311, NM(323), SITE(100506), t151312, uint32_t(1)); }); })); t151310->put(NM(84), TX(847)); t151310->put(NM(512), TX(909)); t151310->put(NM(85), Value(1.0)); t151310->put(NM(115), Value(double(i32(e_65876) & i32(1.0)))); t151310->put(NM(116), TX(7569)); Value{t151310}; })}; call(G.folkAt_2224, undefined, t151309, uint32_t(5)); });
(void)({ const Value t151314[] = {K_65860, P14_65863, add(add(get(i_65861, NM(81), SITE(100507)), Value(a2_65877)), Value(1.15)), Value(H5_65867), ({ Obj* t151315 = object(6); copyInto(t151315, ({ const Value t151316 = K_65860; ({ const Value t151317[] = {add(({ Value t151318 = get(i_65861, NM(72), SITE(100508)); add(t151318, Value((e_65876 * 4.0))); }), Value(1.0))}; invoke(t151316, NM(323), SITE(100509), t151317, uint32_t(1)); }); })); t151315->put(NM(84), TX(847)); t151315->put(NM(512), TX(909)); t151315->put(NM(85), Value((-1.0))); t151315->put(NM(115), Value(1.0)); t151315->put(NM(116), TX(7033)); Value{t151315}; })}; call(G.folkAt_2224, undefined, t151314, uint32_t(5)); });
if (truthy(Jmod(e_65876, 2.0))) {
(void)({ const Value t151319[] = {K_65860, P14_65863, add(add(get(i_65861, NM(81), SITE(100510)), Value(a2_65877)), Value(2.6)), Value((H5_65867 + 0.4)), ({ Obj* t151320 = object(2); copyInto(t151320, ({ const Value t151321 = K_65860; ({ const Value t151322[] = {add(({ Value t151323 = get(i_65861, NM(72), SITE(100511)); add(t151323, Value((e_65876 * 4.0))); }), Value(2.0))}; invoke(t151321, NM(323), SITE(100512), t151322, uint32_t(1)); }); })); t151320->put(NM(85), Value((-1.0))); Value{t151320}; })}; call(G.folkAt_2224, undefined, t151319, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t151324 = P14_65863; ({ const Value t151325[] = {TX(7570), Value(0.0), Value(4.5), Value(0.8), ({ const Value t151326 = K_65860; ({ const Value t151327[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t151326, NM(188), SITE(100513), t151327, uint32_t(2)); }); })}; invoke(t151324, NM(60), SITE(100514), t151325, uint32_t(5)); }); });
(void)({ const Value t151328[] = {K_65860, P14_65863, ({ const Value t151329 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t151330[] = {Value(function(w10672, "", 1, {}, 2))}; invoke(t151329, NM(41), SITE(100515), t151330, uint32_t(1)); }); }), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151328, uint32_t(6)); });
return undefined;
}
// function 79450
Value w10720(const Call& c) { (void)c;     const Value t152507 = listOf(c[0]); Value x_66226 = element(t152507, 0.0); Value y_66227 = element(t152507, 1.0); 
return listed({x_66226, Value((num(y_66227) - 3.0))});
}
// free 80338
Value w10809(const Call& c) { (void)c;     Value K_66819 = c[0]; Value X_66820 = c[1]; Value w_66821 = c[2]; 
return ({ const Value t154339 = ({ const Value t154335 = K_66819; ({ const Value t154336[] = {X_66820, w_66821}; invoke(t154335, NM(269), SITE(102110), t154336, uint32_t(2)); }); }); !truthy(t154339) ? t154339 : Value(!truthy(({ const Value t154337 = get(K_66819, NM(173), SITE(102111)); ({ const Value t154338[] = {Value(function(w10810, "", 1, {X_66820, w_66821}, 2))}; invoke(t154337, NM(8), SITE(102112), t154338, uint32_t(1)); }); }))); });
}
// depthAt 81893
Value w10937(const Call& c) { Globals& G = *now_; (void)c;     Value w_67157 = c[0]; Value s2_67158 = c[1]; 
Value t_67159 = get(({ const Value t154898[] = {w_67157, s2_67158}; call(G.chapter_2338, undefined, t154898, uint32_t(2)); }), NM(1108), SITE(102531));
return Value((truthy(t_67159) ? ({ Value t154901 = ({ const Value t154899[] = {Value((num(s2_67158) - num(get(t_67159, NM(81), SITE(102532))))), Value(45.0), Value(190.0)}; call(G.ease_28, undefined, t154899, uint32_t(3)); }); (num(t154901) * num(({ const Value t154900[] = {Value((num(get(t_67159, NM(82), SITE(102533))) - num(s2_67158))), Value(55.0), Value(190.0)}; call(G.ease_28, undefined, t154900, uint32_t(3)); }))); }) : 0.0));
}
// r 82187
Value f10971(double i_67333, Value sd_67330) { Globals& G = *now_; 
return ({ const Value t155206[] = {sd_67330, Value(3.0), Value(i_67333)}; call(G.hash_29, undefined, t155206, uint32_t(3)); });
}
// function 82653
Value w11019(const Call& c) { (void)c;     Value v_67670 = c[0]; 
return Value((num(v_67670) * 0.4));
}
// campus 82658
Value w11022(const Call& c) { (void)c;     Value r_67673 = c[0]; 
return Value((9.0 + (4.0 * num(r_67673))));
}
// tubesAt 83271
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value Q_67955 = c[0]; Value z_67956 = c[1]; Value time_67957 = c[2]; Value t156608 = c[3]; if (t156608.undef()) t156608 = Value(2.0); Value many4_67958 = t156608; 
Value a2_67959 = ({ const Value t156609 = Q_67955; ({ const Value t156610[] = {z_67956}; invoke(t156609, NM(100), SITE(103424), t156610, uint32_t(1)); }); }); Value b_67960 = ({ const Value t156611 = Q_67955; ({ const Value t156612[] = {z_67956}; invoke(t156611, NM(169), SITE(103425), t156612, uint32_t(1)); }); }); double T4_67961 = (num(add(Value(700.0), b_67960)) - num(a2_67959)); double n3_67962 = Jmax(1.0, Jround((T4_67961 / 1600.0))); Value l_67963 = Value(array());
{ double j_67964 = 0.0;
for (; less(Value(j_67964), many4_67958, 0); (j_67964 = (j_67964 + 1.0))) {
{ double i_67965 = 0.0;
for (; (i_67965 < n3_67962); (i_67965 = (i_67965 + 1.0))) {
{
double u_67966 = (num(({ const Value t156615[] = {({ Value t156617 = ({ Value t156616 = add(time_67957, Value((j_67964 * 23.0))); add(t156616, Value(Jmod(num(get(Q_67955, NM(72), SITE(103426))), 40.0))); }); add(t156617, Value((((i_67965 * T4_67961) / n3_67962) / 34.0))); }), Value(34.0), Value(T4_67961)}; call(G.flow_2416, undefined, t156615, uint32_t(3)); })) - 300.0);
(void)({ const Value t156618 = l_67963; ({ const Value t156619[] = {made(SHAPE(1716), {(truthy(double(i32(j_67964) & i32(1.0))) ? Value((num(b_67960) - u_67966)) : add(a2_67959, Value(u_67966))), Value((truthy(double(i32(j_67964) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_67964)})}; invoke(t156618, NM(5), SITE(103427), t156619, uint32_t(1)); }); });
}
} }
} }
return l_67963;
}
// brushes 85613
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68253 = c[0]; Value w_68254 = c[1]; Value h4_68255 = c[2]; Value sd_68256 = c[3]; 
(void)({ const Value t157228[] = {B8_68253, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2496, undefined, t157228, uint32_t(3)); });
for (Walk t157229(listed({Value((-3.6)), Value(3.6)})); t157229.next();) { Value x_68257 = t157229.now();
{
(void)({ const Value t157230 = B8_68253; ({ const Value t157231[] = {Value((num(x_68257) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t157230, NM(204), SITE(103801), t157231, uint32_t(6)); }); });
{ double y_68258 = 0.3;
for (; (y_68258 < 5.4); (void)(y_68258 = (y_68258 + 0.3))) {
(void)({ const Value t157233 = B8_68253; ({ const Value t157234[] = {Value((num(x_68257) - 0.8)), Value(y_68258), Value(1.6), Value(0.16), ({ Value t157235 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t157235, double(i32(std::floor((y_68258 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t157233, NM(204), SITE(103802), t157234, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t157236 = B8_68253; ({ const Value t157237[] = {TX(7752), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157236, NM(60), SITE(103803), t157237, uint32_t(5)); }); });
(void)({ const Value t157238 = B8_68253; ({ const Value t157239[] = {(truthy(Jmod(num(sd_68256), 2.0)) ? TX(7753) : TX(7754)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t157238, NM(60), SITE(103804), t157239, uint32_t(5)); }); });
{ double e_68259 = 0.0;
for (; (e_68259 < 6.0); (e_68259 = (e_68259 + 1.0))) {
(void)({ const Value t157241 = B8_68253; ({ const Value t157242[] = {Value(((-1.7) + (e_68259 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t157241, NM(207), SITE(103805), t157242, uint32_t(5)); }); });
} }
(void)({ const Value t157243[] = {B8_68253, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2495, undefined, t157243, uint32_t(2)); });
return undefined;
}
// sugi 88534
Value w11429(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69523 = c[0]; 
Value m3_69524 = listed({({ const Value t160368[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_1927, undefined, t160368, uint32_t(6)); })}); double n3_69525 = 9.0;
{ double i_69527 = 0.0;
for (; (i_69527 < n3_69525); (i_69527 = (i_69527 + 1.0))) {
{
double u_69528 = (i_69527 / (n3_69525 - 1.0)); double w_69529 = ((0.15 * Jpow((1.0 - u_69528), 0.72)) + 0.018);
for (Walk t160370(listed({Value((-1.0)), Value(1.0)})); t160370.next();) { Value d_69530 = t160370.now();
(void)({ const Value t160371 = m3_69524; ({ const Value t160372[] = {({ const Value t160373[] = {add(Value(({ double t160374 = (num(s2_69523) * 7.0); (t160374 + (i_69527 * 3.0)); })), d_69530), Value(({ double t160376 = (num(d_69530) * w_69529); (t160376 * (0.42 + (0.3 * num(({ const Value t160375[] = {s2_69523, Value(i_69527), add(d_69530, Value(2.0))}; call(G.hash_29, undefined, t160375, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_69528))), Value((w_69529 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_1930, undefined, t160373, uint32_t(7)); })}; invoke(t160371, NM(5), SITE(105617), t160372, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t160377 = m3_69524; ({ const Value t160378[] = {({ const Value t160379[] = {s2_69523, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t160379, uint32_t(7)); })}; invoke(t160377, NM(5), SITE(105618), t160378, uint32_t(1)); }); });
Value g_69526 = ({ const Value t160380[] = {m3_69524}; call(G.many3_1926, undefined, t160380, uint32_t(1)); });
(void)({ const Value t160381 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_69526, NM(185), t160381, SITE(105619)); t160381; });
(void)({ const double t160382 = 24.0; set(g_69526, NM(1392), Value(t160382), SITE(105620)); t160382; });
(void)({ const Value t160383 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_69526, NM(305), t160383, SITE(105621)); t160383; });
return g_69526;
}
// alley 89843
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value K_69919 = c[0]; Value P14_69920 = c[1]; Value r_69921 = c[2]; Value i_69922 = c[3]; Value G14_69923 = c[4]; Value X_69924 = c[5]; 
Value u_69925 = ({ const Value t160988[] = {Value(1.0)}; call(r_69921, undefined, t160988, uint32_t(1)); }); double n3_69926 = ((std::fabs(num(i_69922)) * 4.0) + 5.0);
if (less(u_69925, Value(0.06), 0)) {
{
(void)({ const Value t160989[] = {K_69919, P14_69920, r_69921, i_69922, G14_69923, X_69924}; call(G.cornershrineOr_2722, undefined, t160989, uint32_t(6)); });
return undefined;
}
}
if (less(u_69925, Value(0.3), 0)) {
(void)({ const Value t160990[] = {K_69919, P14_69920, Value(0.3), Value((num(G14_69923) - 0.8)), Value(n3_69926), X_69924, Value((2.0 + double(i32((num(({ const Value t160991[] = {Value(2.0)}; call(r_69921, undefined, t160991, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t160990, uint32_t(7)); });
} else {
if (less(u_69925, Value(0.6), 0)) {
(void)({ const Value t160992[] = {K_69919, X_69924, G14_69923, Value(function(w11501, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2)), Value(function(w11502, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2))}; call(G.pair_2720, undefined, t160992, uint32_t(5)); });
} else {
(void)({ const Value t160993[] = {K_69919, X_69924, G14_69923, Value(function(w11503, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2)), Value(function(w11504, "", 0, {K_69919, P14_69920, G14_69923, Value(n3_69926), X_69924}, 2))}; call(G.pair_2720, undefined, t160993, uint32_t(5)); });
}
}
return undefined;
}
// rockpair 91885
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value K_70524 = c[0]; Value i_70525 = c[1]; Value T4_70526 = c[2]; 
Value P14_70527 = ({ const Value t162501[] = {K_70524, get(T4_70526, NM(76), SITE(106656)), ({ const Value t162502 = K_70524; ({ const Value t162503[] = {Value(0.0), get(i_70525, NM(74), SITE(106657))}; invoke(t162502, NM(261), SITE(106658), t162503, uint32_t(2)); }); }), get(T4_70526, NM(191), SITE(106659)), get(T4_70526, NM(195), SITE(106660))}; call(G.pen5_2630, undefined, t162501, uint32_t(5)); }); Value q2_70528 = ({ const Value t162504 = T4_70526; ({ const Value t162505[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t162504, NM(197), SITE(106661), t162505, uint32_t(1)); }); }); Value g_70529 = ({ const Value t162506 = T4_70526; ({ const Value t162507[] = {listed({Value(92.0), Value(116.0), Value(66.0)})}; invoke(t162506, NM(197), SITE(106662), t162507, uint32_t(1)); }); });
(void)({ const Value t162508 = P14_70527; ({ const Value t162509[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_70528}; invoke(t162508, NM(203), SITE(106663), t162509, uint32_t(2)); }); });
(void)({ const Value t162510 = P14_70527; ({ const Value t162511[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_70529, Value(false)}; invoke(t162510, NM(203), SITE(106664), t162511, uint32_t(3)); }); });
(void)({ const Value t162512 = P14_70527; ({ const Value t162513[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_70528}; invoke(t162512, NM(203), SITE(106665), t162513, uint32_t(2)); }); });
(void)({ const Value t162514 = P14_70527; ({ const Value t162515[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t162516 = T4_70526; ({ const Value t162517[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t162516, NM(197), SITE(106666), t162517, uint32_t(1)); }); }), Value(1.0)}; invoke(t162514, NM(205), SITE(106667), t162515, uint32_t(3)); }); });
(void)({ const Value t162518[] = {K_70524, P14_70527, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2651, undefined, t162518, uint32_t(7)); });
(void)({ const Value t162519[] = {K_70524, P14_70527, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1762), {Value(1.0)})}; call(G.torii_2650, undefined, t162519, uint32_t(6)); });
(void)({ const Value t162520 = get(K_70524, NM(99), SITE(106668)); invoke(t162520, NM(54), SITE(106669), nullptr, uint32_t(0)); });
(void)({ const Value t162521 = get(K_70524, NM(99), SITE(106670)); ({ const Value t162522[] = {Value(0.0), Value(((-9.0) * num(get(P14_70527, NM(191), SITE(106671)))))}; invoke(t162521, NM(153), SITE(106672), t162522, uint32_t(2)); }); });
(void)({ const Value t162523 = get(K_70524, NM(99), SITE(106673)); invoke(t162523, NM(61), SITE(106674), nullptr, uint32_t(0)); });
(void)({ const Value t162524[] = {K_70524, P14_70527, Value((-10.0)), Value(11.0)}; call(G.surf_2767, undefined, t162524, uint32_t(4)); });
return undefined;
}
// deckAt 92331
Value w11626(const Call& c) { (void)c;     Value K_70832 = c[0]; Value X_70833 = c[1]; 
return ({ const Value t163445 = ({ const Value t163442 = ({ Value t163435; t163435 = ({ const Value t163439 = ({ Value t163438 = get(get(get(K_70832, NM(90), SITE(107143)), NM(62), SITE(107144)), NM(365), SITE(107145)); element(t163438, get(({ const Value t163436 = get(K_70832, NM(90), SITE(107146)); ({ const Value t163437[] = {X_70833}; invoke(t163436, NM(6), SITE(107147), t163437, uint32_t(1)); }); }), NM(348), SITE(107148))); }); if (t163439.none()) goto L163434; get(t163439, NM(1152), SITE(107149)); }); L163434: t163435; }); !truthy(t163442) ? t163442 : ({ const Value t163440 = K_70832; ({ const Value t163441[] = {X_70833, Value(30.0)}; invoke(t163440, NM(269), SITE(107150), t163441, uint32_t(2)); }); }); }); !truthy(t163445) ? t163445 : Value(!less(({ const Value t163443 = get(K_70832, NM(90), SITE(107151)); ({ const Value t163444[] = {X_70833}; invoke(t163443, NM(374), SITE(107152), t163444, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// honestystall 92674
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K_71004 = c[0]; Value q2_71005 = c[1]; Value T4_71006 = c[2]; 
Value P14_71007 = ({ const Value t163860[] = {K_71004, T4_71006}; call(G.at7_2782, undefined, t163860, uint32_t(2)); }); Value f3_71008 = ({ const Value t163861[] = {K_71004}; call(G.near6_1913, undefined, t163861, uint32_t(1)); }); Value d_71009 = ({ const Value t163862[] = {K_71004}; call(G.dayOf2_2627, undefined, t163862, uint32_t(1)); }); Value G14_71010 = ((less(d_71009, Value(100.0), 0) || less(d_71009, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_71009, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t163863 = T4_71006; ({ const Value t163864[] = {get(T4_71006, NM(0), SITE(107372)), get(T4_71006, NM(33), SITE(107373)), Value(1.4)}; invoke(t163863, NM(281), SITE(107374), t163864, uint32_t(3)); }); });
(void)({ const Value t163865 = P14_71007; ({ const Value t163866[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t163867[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71008, undefined, t163867, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_71007, NM(191), SITE(107375))))))}; invoke(t163865, NM(205), SITE(107376), t163866, uint32_t(3)); }); });
for (Walk t163868(listed({Value(0.5), Value(1.05)})); t163868.next();) { Value y_71011 = t163868.now();
{
(void)({ const Value t163869 = P14_71007; ({ const Value t163870[] = {Value((-1.3)), y_71011, Value(2.6), Value(0.07), ({ const Value t163871[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_71008, undefined, t163871, uint32_t(1)); })}; invoke(t163869, NM(204), SITE(107377), t163870, uint32_t(5)); }); });
{ double e_71012 = 0.0;
for (; (e_71012 < 8.0); (e_71012 = (e_71012 + 1.0))) {
(void)({ const Value t163873 = P14_71007; ({ const Value t163874[] = {({ const Value t163875[] = {({ Value t163876 = get(q2_71005, NM(78), SITE(107378)); add(t163876, Value(e_71012)); }), Value(((-1.1) + (e_71012 * 0.32))), add(y_71011, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t163875, uint32_t(7)); }), ({ const Value t163877[] = {element(G14_71010, Jmod(({ double t163878 = e_71012; (t163878 + (less(y_71011, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_71008, undefined, t163877, uint32_t(1)); }), Value(false)}; invoke(t163873, NM(203), SITE(107379), t163874, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t163879 = P14_71007; ({ const Value t163880[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t163881[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_71008, undefined, t163881, uint32_t(1)); })}; invoke(t163879, NM(203), SITE(107380), t163880, uint32_t(2)); }); });
(void)({ const Value t163882 = P14_71007; ({ const Value t163883[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t163884[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_71008, undefined, t163884, uint32_t(1)); })}; invoke(t163882, NM(204), SITE(107381), t163883, uint32_t(5)); }); });
(void)({ const Value t163885 = P14_71007; ({ const Value t163886[] = {TX(7852), Value(0.0), Value(1.51), Value(0.2), ({ const Value t163887[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_71008, undefined, t163887, uint32_t(1)); })}; invoke(t163885, NM(60), SITE(107382), t163886, uint32_t(5)); }); });
(void)({ const Value t163888 = P14_71007; ({ const Value t163889[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t163890[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_71008, undefined, t163890, uint32_t(1)); })}; invoke(t163888, NM(204), SITE(107383), t163889, uint32_t(5)); }); });
return undefined;
}
// granny 92719
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K_71048 = c[0]; Value q2_71049 = c[1]; Value T4_71050 = c[2]; 
(void)({ const Value t163969[] = {K_71048, get(q2_71049, NM(81), SITE(107440)), get(q2_71049, NM(74), SITE(107441)), get(q2_71049, NM(78), SITE(107442)), Value(30.0), Value(0.5), Value(object()), Value(function(w11670, "", 3, {K_71048, q2_71049, T4_71050}, 2))}; call(G.goes_2747, undefined, t163969, uint32_t(8)); });
return undefined;
}
// tsunamisign 93322
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K_71499 = c[0]; Value q2_71500 = c[1]; Value T4_71501 = c[2]; 
Value P14_71502 = ({ const Value t165350[] = {K_71499, T4_71501}; call(G.at7_2782, undefined, t165350, uint32_t(2)); }); Value f3_71503 = ({ const Value t165351[] = {K_71499}; call(G.near6_1913, undefined, t165351, uint32_t(1)); });
(void)({ const Value t165352[] = {K_71499, P14_71502, Value(0.0), Value(2.6)}; call(G.mast3_2791, undefined, t165352, uint32_t(4)); });
(void)({ const Value t165353 = P14_71502; ({ const Value t165354[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t165355[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_71503, undefined, t165355, uint32_t(1)); })}; invoke(t165353, NM(204), SITE(108270), t165354, uint32_t(5)); }); });
(void)({ const Value t165356 = P14_71502; ({ const Value t165357[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t165358[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165358, uint32_t(1)); }), Value(false)}; invoke(t165356, NM(203), SITE(108271), t165357, uint32_t(3)); }); });
(void)({ const Value t165359 = P14_71502; ({ const Value t165360[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t165361[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165361, uint32_t(1)); }), null}; invoke(t165359, NM(456), SITE(108272), t165360, uint32_t(3)); }); });
(void)({ const Value t165362 = P14_71502; ({ const Value t165363[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t165364[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165364, uint32_t(1)); }), Value(false)}; invoke(t165362, NM(207), SITE(108273), t165363, uint32_t(5)); }); });
(void)({ const Value t165365 = P14_71502; ({ const Value t165366[] = {TX(7912), Value(0.0), Value(2.62), Value(0.01), TX(26)}; invoke(t165365, NM(60), SITE(108274), t165366, uint32_t(5)); }); });
(void)({ const Value t165367 = P14_71502; ({ const Value t165368[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t165369[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165369, uint32_t(1)); })}; invoke(t165367, NM(204), SITE(108275), t165368, uint32_t(5)); }); });
(void)({ const Value t165370 = P14_71502; ({ const Value t165371[] = {TX(7912), Value(0.0), Value(1.32), Value(0.22), ({ const Value t165372[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_71503, undefined, t165372, uint32_t(1)); })}; invoke(t165370, NM(60), SITE(108276), t165371, uint32_t(5)); }); });
return undefined;
}
// during 93966
Value w11792(const Call& c) { (void)c;     Value a2_71790 = c[0]; Value b_71791 = c[1]; Value t166098 = c[2]; if (t166098.undef()) t166098 = Value(function(w11793, "f3", 0, {}, 2)); Value f3_71792 = t166098; 
return Value(function(w11794, "", 1, {a2_71790, b_71791, f3_71792}, 2));
}
// species 94343
Value w11822(const Call& c) { (void)c;     Value r_71913 = c[0]; 
return (less(r_71913, Value(0.3), 0) ? listed({TX(2150), Value(4.0), Value(8.0)}) : (less(r_71913, Value(0.56), 0) ? listed({TX(2111), Value(6.0), Value(12.0)}) : (less(r_71913, Value(0.78), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : (less(r_71913, Value(0.9), 0) ? listed({TX(7775), Value(6.0), Value(11.0)}) : listed({TX(2187), Value(10.0), Value(16.0)})))));
}
// paint 95026
Value w11855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_72000 = c[0]; Value draw4_72001 = c[1]; 
(void)({ const Value t166438 = ({ const Value t166437 = get(at11_72000, NM(300), SITE(108857)); truthy(t166437) ? t166437 : Value(0.0); }); set(self, NM(816), t166438, SITE(108858)); t166438; });
{ Finally fin_166439([&] {
(void)({ const double t166440 = 0.0; set(self, NM(816), Value(t166440), SITE(108859)); t166440; });
});
{
return ({ const Value t166441 = self; ({ const Value t166442[] = {at11_72000, draw4_72001}; invoke(t166441, NM(2874), SITE(108860), t166442, uint32_t(2)); }); });
}
}
}
// function 95346
Value w11888(const Call& c) { (void)c;   const Value a2_72151 = c.fn->held_()[0]; const Value b_72152 = c.fn->held_()[1];  Value q2_72156 = c[0]; 
return Value((less(get(q2_72156, NM(81), SITE(109100)), a2_72151, 3) && less(get(q2_72156, NM(81), SITE(109101)), b_72152, 0)));
}
// function 96818
Value w12079(const Call& c) { (void)c;     Value p_73098 = c[0]; 
return element(p_73098, 0.0);
}
// function 97052
Value w12136(const Call& c) { (void)c;   const Value side7_73428 = c.fn->held_()[0]; const Value stopNear_73423 = c.fn->held_()[1]; const Value q2_73440 = c.fn->held_()[2];  Value a2_73441 = c[0]; Value b_73442 = c[1]; 
return (truthy(({ const Value t168622 = ({ const bool t168621 = less(side7_73428, Value(0.0), 1); !t168621 ? Value(t168621) : ({ const Value t168620 = ({ const Value t168618[] = {get(a2_73441, NM(81), SITE(110312))}; call(stopNear_73423, undefined, t168618, uint32_t(1)); }); truthy(t168620) ? t168620 : ({ const Value t168619[] = {get(b_73442, NM(81), SITE(110313))}; call(stopNear_73423, undefined, t168619, uint32_t(1)); }); }); }); !truthy(t168622) ? t168622 : Value(false); })) ? null : q2_73440);
}
// belt 97144
Value w12163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73566 = c[0]; Value h4_73567 = c[1]; Value Q_73568 = c[2]; Value l_73569 = c[3]; const Value t168797 = c[4]; needObject(t168797); Value z_73570 = get(t168797, NM(74), SITE(110449)); Value H5_73571 = get(t168797, NM(176), SITE(110450)); Value a2_73572 = c[5]; Value b_73573 = c[6]; 
const Value t168798 = k_73566; needObject(t168798); Value L2_73574 = get(t168798, NM(190), SITE(110451)); Value F6_73575 = get(t168798, NM(247), SITE(110452)); Value pt_73576 = get(t168798, NM(2903), SITE(110453)); Value band5_73577 = get(t168798, NM(537), SITE(110454)); Value fine_73578 = get(t168798, NM(801), SITE(110455)); Value o_73579 = Value(function(w12164, "o", 1, {Q_73568, z_73570, self}, 2)); Value m3_73580 = ({ const Value t168799 = l_73569; ({ const Value t168800[] = {Value(function(w12165, "", 1, {h4_73567}, 2))}; invoke(t168799, NM(4), SITE(110456), t168800, uint32_t(1)); }); });
if ((!truthy(fine_73578) || less(lengthOf(m3_73580, SITE(110457)), Value(2.0), 0))) {
return undefined;
}
for (Walk t168801(listed({Value((-0.7)), Value(0.7)})); t168801.next();) { Value e_73583 = t168801.now();
(void)({ const Value t168802[] = {m3_73580, Value(function(w12166, "", 1, {o_73579, e_73583}, 2)), Value((num(H5_73571) - 0.3)), Value(function(w12167, "", 1, {o_73579, e_73583}, 2)), add(H5_73571, Value(0.3)), (((num(e_73583) * num(get(Q_73568, NM(77), SITE(110458)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(2911), SITE(110459))}; call(band5_73577, undefined, t168802, uint32_t(7)); });
}
(void)({ const Value t168803[] = {m3_73580, Value(function(w12168, "", 1, {o_73579}, 2)), add(H5_73571, Value(0.1)), Value(function(w12169, "", 1, {o_73579}, 2)), add(H5_73571, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(2911), SITE(110460))}; call(band5_73577, undefined, t168803, uint32_t(7)); });
(void)({ const Value t168804[] = {m3_73580, Value(function(w12170, "", 1, {o_73579}, 2)), Value((num(H5_73571) - 0.3)), Value(function(w12171, "", 1, {o_73579}, 2)), Value((num(H5_73571) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(2911), SITE(110461))}; call(band5_73577, undefined, t168804, uint32_t(7)); });
{ double s2_73590 = (std::ceil((num(a2_73572) / 9.0)) * 9.0);
for (; less(Value(s2_73590), b_73573, 0); (void)(s2_73590 = (s2_73590 + 9.0))) {
if ((({ double t168806 = s2_73590; less(Value(t168806), add(get(h4_73567, NM(100), SITE(110462)), Value(20.0)), 1); }) && ({ double t168807 = s2_73590; (t168807 < (num(get(h4_73567, NM(169), SITE(110463))) - 20.0)); }))) {
{
Value f3_73591 = ({ const Value t168808[] = {Value(s2_73590)}; call(F6_73575, undefined, t168808, uint32_t(1)); }); Value g_73592 = ({ const Value t168809[] = {Value((s2_73590 + 1.4))}; call(F6_73575, undefined, t168809, uint32_t(1)); }); Value e_73593 = ({ const Value t168810[] = {Value((s2_73590 - 1.4))}; call(F6_73575, undefined, t168810, uint32_t(1)); }); Value q2_73594 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t168811(listed({g_73592, e_73593})); t168811.next();) { Value x_73595 = t168811.now();
(void)({ const Value t168812 = L2_73574; ({ const Value t168813[] = {({ const Value t168814[] = {x_73595, Value((num(({ const Value t168815[] = {x_73595}; call(o_73579, undefined, t168815, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_73576, undefined, t168814, uint32_t(3)); }), ({ const Value t168816[] = {x_73595, add(({ const Value t168817[] = {x_73595}; call(o_73579, undefined, t168817, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_73576, undefined, t168816, uint32_t(3)); }), ({ const Value t168818[] = {f3_73591, add(({ const Value t168819[] = {f3_73591}; call(o_73579, undefined, t168819, uint32_t(1)); }), Value(0.1)), H5_73571}; call(pt_73576, undefined, t168818, uint32_t(3)); }), ({ const Value t168820[] = {f3_73591, Value((num(({ const Value t168821[] = {f3_73591}; call(o_73579, undefined, t168821, uint32_t(1)); })) - 0.1)), H5_73571}; call(pt_73576, undefined, t168820, uint32_t(3)); }), q2_73594, get(self, NM(2911), SITE(110464))}; invoke(t168812, NM(1588), SITE(110465), t168813, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 97149
Value w12170(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0];  Value f3_73588 = c[0]; 
return Value((num(({ const Value t168828[] = {f3_73588}; call(o_73579, undefined, t168828, uint32_t(1)); })) - 0.7));
}
// o 97156
Value w12173(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73598 = c.fn->held_()[0]; const Value z_73600 = c.fn->held_()[1];  Value f3_73606 = c[0]; 
return ({ const Value t168853 = self; ({ const Value t168854[] = {get(Q_73598, NM(77), SITE(110481)), f3_73606, z_73600}; invoke(t168853, NM(367), SITE(110482), t168854, uint32_t(3)); }); });
}
// r 97431
Value f12234(double n4_73874, Value sd_73864, Value side7_73868, Box* i_73869) { Globals& G = *now_; 
return ({ const Value t169237[] = {sd_73864, add(Value(7801.0), side7_73868), i_73869->v, Value(n4_73874)}; call(G.hash_29, undefined, t169237, uint32_t(4)); });
}
// hintOf 98650
Value w12312(const Call& c) { Globals& G = *now_; (void)c;     Value what_74252 = c[0]; 
return ({ const Value t169807 = element(G.HINT_2880, what_74252); truthy(t169807) ? t169807 : Value(object()); });
}
// wall 98879
Value w12328(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_5864;
}
// drop 100071
Value w12378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t170362(listed({get(self, NM(173), SITE(111660)), get(self, NM(263), SITE(111661)), get(self, NM(583), SITE(111662))})); t170362.next();) { Value m3_74461 = t170362.now();
{
for (Walk t170363(({ const Value t170364 = m3_74461; invoke(t170364, NM(1114), SITE(111663), nullptr, uint32_t(0)); })); t170363.next();) { Value q2_74462 = t170363.now();
(void)({ const Value t170365 = self; ({ const Value t170366[] = {q2_74462}; invoke(t170365, NM(445), SITE(111664), t170366, uint32_t(1)); }); });
}
(void)({ const Value t170367 = m3_74461; invoke(t170367, NM(149), SITE(111665), nullptr, uint32_t(0)); });
}
}
for (Walk t170368(({ const Value t170369 = get(self, NM(429), SITE(111666)); invoke(t170369, NM(1114), SITE(111667), nullptr, uint32_t(0)); })); t170368.next();) { Value q2_74463 = t170368.now();
{
(void)({ Value t170371; t170371 = ({ const Value t170372 = get(q2_74463, NM(1653), SITE(111668)); if (t170372.none()) goto L170370; invoke(t170372, NM(445), SITE(111669), nullptr, uint32_t(0)); }); L170370: t170371; });
(void)({ const Value t170373 = get(self, NM(278), SITE(111670)); ({ const Value t170374[] = {get(q2_74463, NM(417), SITE(111671))}; invoke(t170373, NM(445), SITE(111672), t170374, uint32_t(1)); }); });
(void)({ const Value t170375 = get(self, NM(278), SITE(111673)); ({ const Value t170376[] = {get(q2_74463, NM(191), SITE(111674))}; invoke(t170375, NM(445), SITE(111675), t170376, uint32_t(1)); }); });
}
}
(void)({ const Value t170377 = get(self, NM(429), SITE(111676)); invoke(t170377, NM(149), SITE(111677), nullptr, uint32_t(0)); });
return undefined;
}
// function 100236
Value w12414(const Call& c) { Globals& G = *now_; (void)c;   const double s2_74641 = num(c.fn->held_()[0]);  Value i_74642 = c[0]; 
return Value(({ double t170845 = std::fabs((s2_74641 - num(get(i_74642, NM(81), SITE(112090))))); less(Value(t170845), add(get(G.STOP_527, NM(127), SITE(112091)), Value(40.0)), 0); }));
}
// function 100245
Value w12417(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_74651 = c[0]; 
return ({ const Value t170851 = get(self, NM(2882), SITE(112097)); ({ const Value t170852[] = {i_74651, Value(4.6)}; invoke(t170851, NM(1459), SITE(112098), t170852, uint32_t(2)); }); });
}
// arch3 100461
Value f12460(Value q2_74855, double hi_74850) { 
return listed({listed({Value(((-num(get(q2_74855, NM(1628), SITE(112458)))) - 1.0)), Value(0.0)}), listed({Value(((-num(get(q2_74855, NM(1628), SITE(112459)))) - 1.2)), Value(3.0)}), listed({Value((((-num(get(q2_74855, NM(1628), SITE(112460)))) * 0.72) - 0.5)), Value(4.7)}), listed({Value((num(({ double t171279 = (-num(get(q2_74855, NM(1628), SITE(112461)))); add(Value(t171279), get(q2_74855, NM(1655), SITE(112462))); })) / 2.0)), Value((hi_74850 + 0.4))}), listed({Value(((num(get(q2_74855, NM(1655), SITE(112463))) * 0.72) + 0.5)), Value(4.7)}), listed({add(get(q2_74855, NM(1655), SITE(112464)), Value(1.2)), Value(3.0)}), listed({add(get(q2_74855, NM(1655), SITE(112465)), Value(1.0)), Value(0.0)})});
}
// function 100819
Value w12519(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0]; const bool shop2_75210 = truthy(c.fn->held_()[1]);  Value K_75219 = c[0]; 
(void)f748(K_75219, get(i_75174, NM(78), SITE(113336)), shop2_75210);
return undefined;
}
// function 101449
Value w12595(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_75699 = c.fn->held_()[0]; const Value q2_75697 = c.fn->held_()[1]; const bool first3_75698 = truthy(c.fn->held_()[2]);  Value n3_75701 = c[0]; Value i_75702 = c[1]; 
Value t_75703 = ({ const Value t172912 = get(self, NM(1283), SITE(114260)); ({ const Value t172913[] = {get(n3_75701, NM(93), SITE(114261))}; invoke(t172912, NM(147), SITE(114262), t172913, uint32_t(1)); }); });
if (!truthy(t_75703)) {
return undefined;
}
Value e_75704 = ({ const Value t172914 = F6_75699; ({ const Value t172915[] = {get(n3_75701, NM(1), SITE(114263))}; invoke(t172914, NM(147), SITE(114264), t172915, uint32_t(1)); }); });
if (!truthy(e_75704)) {
(void)({ const Value t172916 = F6_75699; ({ const Value t172917[] = {get(n3_75701, NM(1), SITE(114265)), (e_75704 = made(SHAPE(1856), {({ Value t172918 = get(q2_75697, NM(100), SITE(114266)); add(t172918, get(n3_75701, NM(1208), SITE(114267))); }), get(n3_75701, NM(74), SITE(114268)), get(q2_75697, NM(81), SITE(114269)), t_75703, null, Value(0.0), (first3_75698 ? get(n3_75701, NM(234), SITE(114270)) : Value(0.0)), get(n3_75701, NM(571), SITE(114271)), ({ const Value t172919[] = {get(n3_75701, NM(571), SITE(114272))}; call(G.lifeOf_3134, undefined, t172919, uint32_t(1)); }), get(n3_75701, NM(32), SITE(114273)), get(n3_75701, NM(155), SITE(114274)), get(n3_75701, NM(1202), SITE(114275)), Value(0.0), Value(0.0)}))}; invoke(t172916, NM(150), SITE(114276), t172917, uint32_t(2)); }); });
} else {
{
(void)({ const Value t172920 = self; ({ const Value t172921[] = {e_75704, Value(({ Value t172922 = get(self, NM(6), SITE(114277)); (num(t172922) - num(get(e_75704, NM(81), SITE(114278)))); })), Value(0.0), get(self, NM(1204), SITE(114279))}; invoke(t172920, NM(2425), SITE(114280), t172921, uint32_t(4)); }); });
double Z5_75705 = Jmax(600.0, ({ Value t172924 = get(n3_75701, NM(74), SITE(114281)); (num(t172924) - ({ Value t172923 = get(e_75704, NM(81), SITE(114282)); (num(t172923) - num(get(q2_75697, NM(81), SITE(114283)))); })); })); Value A3_75706 = ({ Value t172929 = get(self, NM(1204), SITE(114284)); add(t172929, Value((({ Value t172928 = ({ const Value t172925[] = {Value(({ Value t172927 = ({ Value t172926 = get(q2_75697, NM(100), SITE(114285)); add(t172926, get(n3_75701, NM(1208), SITE(114286))); }); (num(t172927) - num(get(self, NM(1204), SITE(114287)))); }))}; call(G.wrap_3129, undefined, t172925, uint32_t(1)); }); (num(t172928) * num(get(n3_75701, NM(74), SITE(114288)))); }) / Z5_75705))); });
(void)({ Value t172932 = e_75704; ({ const Value t172931 = ({ const Value t172930[] = {Value((num(A3_75706) - num(get(e_75704, NM(1353), SITE(114289)))))}; call(G.wrap_3129, undefined, t172930, uint32_t(1)); }); set(t172932, NM(894), t172931, SITE(114290)); t172931; }); });
(void)({ Value t172934 = e_75704; ({ const double t172933 = (Z5_75705 - num(get(e_75704, NM(74), SITE(114291)))); set(t172934, NM(508), Value(t172933), SITE(114292)); t172933; }); });
if (!equal(t_75703, ({ const Value t172935 = get(e_75704, NM(2984), SITE(114293)); truthy(t172935) ? t172935 : get(e_75704, NM(93), SITE(114294)); }))) {
{
if (truthy(get(e_75704, NM(2984), SITE(114295)))) {
(void)({ Value t172937 = e_75704; ({ const Value t172936 = get(e_75704, NM(2984), SITE(114296)); set(t172937, NM(93), t172936, SITE(114297)); t172936; }); });
}
(void)({ const Value t172938 = t_75703; set(e_75704, NM(2984), t172938, SITE(114298)); t172938; });
(void)({ const double t172939 = 0.0; set(e_75704, NM(191), Value(t172939), SITE(114299)); t172939; });
}
}
}
}
(void)({ const Value t172940 = i_75702; set(e_75704, NM(86), t172940, SITE(114300)); t172940; });
(void)({ Value t172942 = e_75704; ({ const Value t172941 = get(n3_75701, NM(234), SITE(114301)); set(t172942, NM(171), t172941, SITE(114302)); t172941; }); });
(void)({ Value t172947 = e_75704; ({ const Value t172946 = ({ Value t172945 = get(n3_75701, NM(571), SITE(114303)); add(t172945, Value(({ double t172944 = ({ Value t172943 = get(e_75704, NM(81), SITE(114304)); (num(t172943) - num(get(q2_75697, NM(81), SITE(114305)))); }); (t172944 / num(get(n3_75701, NM(142), SITE(114306)))); }))); }); set(t172947, NM(571), t172946, SITE(114307)); t172946; }); });
(void)({ Value t172949 = e_75704; ({ const Value t172948 = get(n3_75701, NM(142), SITE(114308)); set(t172949, NM(142), t172948, SITE(114309)); t172948; }); });
(void)({ Value t172951 = e_75704; ({ const Value t172950 = get(n3_75701, NM(32), SITE(114310)); set(t172951, NM(2985), t172950, SITE(114311)); t172950; }); });
(void)({ Value t172953 = e_75704; ({ const Value t172952 = get(n3_75701, NM(155), SITE(114312)); set(t172953, NM(2714), t172952, SITE(114313)); t172952; }); });
(void)({ Value t172955 = e_75704; ({ const Value t172954 = get(n3_75701, NM(1202), SITE(114314)); set(t172955, NM(2986), t172954, SITE(114315)); t172954; }); });
(void)({ Value t172957 = e_75704; ({ const Value t172956 = get(n3_75701, NM(1181), SITE(114316)); set(t172957, NM(1181), t172956, SITE(114317)); t172956; }); });
return undefined;
}
// hex5 101967
Value w12642(const Call& c) { (void)c;     Value s2_75908 = c[0]; 
return ({ const Value t173395 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t173396[] = {Value(function(w12643, "", 1, {s2_75908}, 2))}; invoke(t173395, NM(41), SITE(114642), t173396, uint32_t(1)); }); });
}
// back 103036
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76069 = c[0]; 
Value d_76070 = ({ const Value t173665[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t173665, uint32_t(7)); });
(void)({ const Value t173666 = P14_76069; ({ const Value t173667[] = {d_76070, Value(0.6), TX(2299), Value(0.8)}; invoke(t173666, NM(156), SITE(114729), t173667, uint32_t(4)); }); });
for (Walk t173668(listed({Value(80.0), Value(84.0), Value(88.0)})); t173668.next();) { Value y_76071 = t173668.now();
for (Walk t173669(listed({Value(6.0), Value(13.5), Value(21.0)})); t173669.next();) { Value x_76072 = t173669.now();
(void)({ const Value t173670 = P14_76069; ({ const Value t173671[] = {({ const Value t173672[] = {Value((num(x_76072) - 2.8)), y_76071, add(x_76072, Value(2.8)), add(y_76071, Value(1.5)), Value(0.7)}; call(G.bx_3162, undefined, t173672, uint32_t(5)); }), TX(1408), Value(0.75)}; invoke(t173670, NM(169), SITE(114730), t173671, uint32_t(3)); }); });
}
}
(void)({ const Value t173673 = P14_76069; ({ const Value t173674[] = {({ const Value t173675[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3162, undefined, t173675, uint32_t(5)); }), TX(1407)}; invoke(t173673, NM(154), SITE(114731), t173674, uint32_t(2)); }); });
(void)({ const Value t173676[] = {P14_76069, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8020), Value(true), Value(3.6), TX(1407)}; call(G.lam_5878, undefined, t173676, uint32_t(6)); });
(void)({ const Value t173677 = P14_76069; ({ const Value t173678[] = {({ const Value t173679[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3162, undefined, t173679, uint32_t(5)); }), TX(1407)}; invoke(t173677, NM(169), SITE(114732), t173678, uint32_t(2)); }); });
return undefined;
}
// nose 103308
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76112 = c[0]; 
(void)({ Value t173936 = ({ const Value t173935[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3161, undefined, t173935, uint32_t(4)); }); f4036(P14_76112, t173936, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173937 = P14_76112; ({ const Value t173938[] = {({ const Value t173939[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3163, undefined, t173939, uint32_t(3)); }), Value(0.6), TX(2336), Value(0.7)}; invoke(t173937, NM(1709), SITE(114807), t173938, uint32_t(4)); }); });
(void)({ const Value t173940 = P14_76112; ({ const Value t173941[] = {TX(1711), ({ const Value t173942[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3161, undefined, t173942, uint32_t(4)); })}; invoke(t173940, NM(217), SITE(114808), t173941, uint32_t(2)); }); });
Value d_76113 = ({ const Value t173943[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t173943, uint32_t(7)); });
(void)({ const Value t173944[] = {P14_76112, d_76113, Value(52.0), Value(73.0)}; call(G.hole2_3187, undefined, t173944, uint32_t(4)); });
{ double x_76114 = 4.0;
for (; (x_76114 < 36.0); (void)(x_76114 = (x_76114 + 5.0))) {
(void)({ const Value t173946 = P14_76112; ({ const Value t173947[] = {glue({TX(2295), Value(x_76114), TX(8053), Value((x_76114 + 1.6)), TX(8054)}), Value(0.7), TX(2336), Value(0.55)}; invoke(t173946, NM(1709), SITE(114809), t173947, uint32_t(4)); }); });
} }
(void)({ const Value t173948 = P14_76112; ({ const Value t173949[] = {d_76113, Value(1.3), TX(2336), Value(0.9)}; invoke(t173948, NM(156), SITE(114810), t173949, uint32_t(4)); }); });
(void)({ const Value t173950 = P14_76112; ({ const Value t173951[] = {({ const Value t173952[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3162, undefined, t173952, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t173950, NM(154), SITE(114811), t173951, uint32_t(3)); }); });
(void)({ const Value t173953[] = {P14_76112, ({ const Value t173954[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_3164, undefined, t173954, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3187, undefined, t173953, uint32_t(4)); });
(void)({ const Value t173955 = P14_76112; ({ const Value t173956[] = {({ const Value t173957[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3161, undefined, t173957, uint32_t(4)); }), TX(1408)}; invoke(t173955, NM(169), SITE(114812), t173956, uint32_t(2)); }); });
(void)f4048(P14_76112, 72.0, 34.0, 3.8);
return undefined;
}
// nose 103668
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76184 = c[0]; 
Value d_76185 = ({ const Value t174261[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3162, undefined, t174261, uint32_t(5)); });
(void)({ const Value t174262[] = {P14_76184, d_76185, Value(68.0), Value(88.0)}; call(G.hole2_3187, undefined, t174262, uint32_t(4)); });
(void)({ const Value t174263[] = {P14_76184, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2318), Value(0.7), Value(1.2)}; call(G.slats_3186, undefined, t174263, uint32_t(9)); });
(void)({ Value t174265 = ({ const Value t174264[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3162, undefined, t174264, uint32_t(5)); }); f4036(P14_76184, t174265, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t174266 = P14_76184; ({ const Value t174267[] = {TX(1711), ({ const Value t174268[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3162, undefined, t174268, uint32_t(5)); })}; invoke(t174266, NM(217), SITE(114904), t174267, uint32_t(2)); }); });
(void)({ const Value t174269 = P14_76184; ({ const Value t174270[] = {d_76185, Value(0.7), TX(2304), Value(1.0)}; invoke(t174269, NM(156), SITE(114905), t174270, uint32_t(4)); }); });
(void)({ const Value t174271 = P14_76184; ({ const Value t174272[] = {({ const Value t174273[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3162, undefined, t174273, uint32_t(5)); }), TX(1408)}; invoke(t174271, NM(169), SITE(114906), t174272, uint32_t(2)); }); });
(void)({ const Value t174274[] = {P14_76184, ({ const Value t174275[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_3164, undefined, t174275, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3187, undefined, t174274, uint32_t(4)); });
return undefined;
}
// nose 104491
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76325 = c[0]; 
Value v_76326 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4056(P14_76325, v_76326, TX(32), made(SHAPE(596), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t175294 = P14_76325; ({ const Value t175295[] = {TX(8133), Value(3.0), TX(1408), Value(1.0)}; invoke(t175294, NM(156), SITE(115187), t175295, uint32_t(4)); }); });
(void)({ const Value t175296[] = {P14_76325, Value(154.0), Value(108.0)}; call(G.wipe2_3179, undefined, t175296, uint32_t(3)); });
(void)({ const Value t175297 = P14_76325; ({ const Value t175298[] = {({ const Value t175299[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3162, undefined, t175299, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t175297, NM(154), SITE(115188), t175298, uint32_t(2)); }); });
(void)({ const Value t175300 = P14_76325; ({ const Value t175301[] = {({ const Value t175302[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3162, undefined, t175302, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.6)}; invoke(t175300, NM(156), SITE(115189), t175301, uint32_t(4)); }); });
Value d_76327 = ({ const Value t175303[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3162, undefined, t175303, uint32_t(5)); });
(void)({ const Value t175304[] = {P14_76325, d_76327, Value(82.0), Value(106.0)}; call(G.hole2_3187, undefined, t175304, uint32_t(4)); });
(void)({ const Value t175305[] = {P14_76325, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2336), Value(0.6), Value(1.4)}; call(G.slats_3186, undefined, t175305, uint32_t(9)); });
for (Walk t175306(listed({Value(72.0), Value(94.0)})); t175306.next();) { Value x_76328 = t175306.now();
(void)({ const Value t175307 = P14_76325; ({ const Value t175308[] = {TX(166), ({ const Value t175309[] = {Value((num(x_76328) - 9.0)), Value(84.0), add(x_76328, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175309, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t175307, NM(217), SITE(115190), t175308, uint32_t(3)); }); });
(void)({ const Value t175310 = P14_76325; ({ const Value t175311[] = {({ const Value t175312[] = {Value((num(x_76328) - 9.0)), Value(84.0), add(x_76328, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175312, uint32_t(5)); }), Value(1.4), TX(2304), Value(1.0)}; invoke(t175310, NM(1709), SITE(115191), t175311, uint32_t(4)); }); });
}
(void)({ const Value t175313 = P14_76325; ({ const Value t175314[] = {TX(1711), ({ const Value t175315[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3162, undefined, t175315, uint32_t(5)); })}; invoke(t175313, NM(217), SITE(115192), t175314, uint32_t(2)); }); });
(void)({ const Value t175316[] = {P14_76325, Value(54.0), Value(78.0), TX(2304), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_5881, undefined, t175316, uint32_t(7)); });
(void)({ const Value t175317[] = {P14_76325, Value(66.0), TX(1685)}; call(G.plate3_5882, undefined, t175317, uint32_t(3)); });
(void)({ const Value t175318 = P14_76325; ({ const Value t175319[] = {({ const Value t175320[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3162, undefined, t175320, uint32_t(5)); }), TX(1410)}; invoke(t175318, NM(169), SITE(115193), t175319, uint32_t(2)); }); });
return undefined;
}
// nose 104650
Value w12810(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76352 = c[0]; 
(void)({ const Value t175507[] = {P14_76352, ({ const Value t175508[] = {G.TROL_3231}; call(G.shell2_3167, undefined, t175508, uint32_t(1)); }), Value(function(w12811, "", 0, {P14_76352}, 2))}; call(G.inside7_3169, undefined, t175507, uint32_t(3)); });
(void)({ const Value t175509 = P14_76352; ({ const Value t175510[] = {({ const Value t175511[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175511, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t175509, NM(154), SITE(115245), t175510, uint32_t(2)); }); });
(void)({ const Value t175512 = P14_76352; ({ const Value t175513[] = {({ const Value t175514[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175514, uint32_t(5)); }), Value(1.2), TX(2349), Value(0.9)}; invoke(t175512, NM(156), SITE(115246), t175513, uint32_t(4)); }); });
(void)({ Value t175515 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4056(P14_76352, t175515, TX(35), made(SHAPE(1863), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t175516 = P14_76352; ({ const Value t175517[] = {({ const Value t175518[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3162, undefined, t175518, uint32_t(4)); }), TX(1430)}; invoke(t175516, NM(169), SITE(115247), t175517, uint32_t(2)); }); });
(void)({ const Value t175519 = P14_76352; ({ const Value t175520[] = {({ const Value t175521[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3162, undefined, t175521, uint32_t(4)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175519, NM(1709), SITE(115248), t175520, uint32_t(4)); }); });
(void)({ const Value t175522 = P14_76352; ({ const Value t175523[] = {({ const Value t175524[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3163, undefined, t175524, uint32_t(3)); }), TX(2349)}; invoke(t175522, NM(154), SITE(115249), t175523, uint32_t(2)); }); });
(void)({ const Value t175525 = P14_76352; ({ const Value t175526[] = {({ const Value t175527[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3163, undefined, t175527, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t175525, NM(156), SITE(115250), t175526, uint32_t(4)); }); });
(void)({ const Value t175528 = P14_76352; ({ const Value t175529[] = {({ const Value t175530[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3163, undefined, t175530, uint32_t(3)); }), TX(1591)}; invoke(t175528, NM(154), SITE(115251), t175529, uint32_t(2)); }); });
(void)({ const Value t175531 = P14_76352; ({ const Value t175532[] = {({ const Value t175533[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3163, undefined, t175533, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175531, NM(192), SITE(115252), t175532, uint32_t(4)); }); });
(void)f4035(P14_76352, TX(166), Value(82.0), 80.0, 9.0, TX(1407), undefined);
(void)({ const Value t175534 = P14_76352; ({ const Value t175535[] = {TX(1711), ({ const Value t175536[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3163, undefined, t175536, uint32_t(3)); })}; invoke(t175534, NM(217), SITE(115253), t175535, uint32_t(2)); }); });
for (Walk t175537(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t175537.next();) { Value x_76353 = t175537.now();
(void)({ const Value t175538 = P14_76352; ({ const Value t175539[] = {({ const Value t175540[] = {Value((num(x_76353) - 12.0)), Value(56.0), add(x_76353, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t175540, uint32_t(5)); }), Value(0.9), TX(2349), Value(0.6)}; invoke(t175538, NM(156), SITE(115254), t175539, uint32_t(4)); }); });
}
(void)({ const Value t175541 = P14_76352; ({ const Value t175542[] = {({ const Value t175543[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3161, undefined, t175543, uint32_t(4)); }), TX(2304)}; invoke(t175541, NM(154), SITE(115255), t175542, uint32_t(2)); }); });
{ double x_76354 = 8.0;
for (; (x_76354 < 100.0); (void)(x_76354 = (x_76354 + 14.0))) {
(void)({ const Value t175545 = P14_76352; ({ const Value t175546[] = {glue({TX(2295), Value(x_76354), TX(8138), Value((x_76354 + 1.0)), TX(8139)}), Value(2.0), TX(2349), Value(0.55)}; invoke(t175545, NM(1709), SITE(115256), t175546, uint32_t(4)); }); });
} }
(void)({ const Value t175547[] = {P14_76352, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2304)}; call(G.ears2_3178, undefined, t175547, uint32_t(6)); });
return undefined;
}
// keip 104673
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76355 = c[0]; Value y_76356 = c[1]; Value t175554 = c[2]; if (t175554.undef()) t175554 = Value(0.0); Value x_76357 = t175554; 
return ({ const Value t175555[] = {P14_76355, y_76356, TX(2315), x_76357, G.KEI_3181}; call(G.plate3_5882, undefined, t175555, uint32_t(5)); });
}
// face 105831
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76556 = c[0]; 
(void)({ const Value t176531 = P14_76556; ({ const Value t176532[] = {({ const Value t176533[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3162, undefined, t176533, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t176531, NM(154), SITE(115553), t176532, uint32_t(3)); }); });
return undefined;
}
// mirrorglass 106420
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76702 = c[0]; Value x_76703 = c[1]; Value y_76704 = c[2]; 
return ({ const Value t177271 = P14_76702; ({ const Value t177272[] = {({ const Value t177273[] = {x_76703, y_76704, Value(5.0), Value(3.2)}; call(G.ov_3163, undefined, t177273, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t177271, NM(169), SITE(115792), t177272, uint32_t(2)); }); });
}
// back 107034
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76796 = c[0]; 
(void)f4086(P14_76796, undefined);
(void)({ const Value t178120[] = {P14_76796, TX(23), ({ const Value t178121[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3162, undefined, t178121, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178120, uint32_t(3)); });
(void)({ const Value t178122[] = {P14_76796, TX(1711), ({ const Value t178123[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t178123, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178122, uint32_t(3)); });
(void)({ const Value t178124 = P14_76796; ({ const Value t178125[] = {TX(1405), ({ const Value t178126[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3162, undefined, t178126, uint32_t(5)); })}; invoke(t178124, NM(217), SITE(116087), t178125, uint32_t(2)); }); });
return undefined;
}
// function 107355
Value w13006(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76862 = c.fn->held_()[0];   
return ({ const Value t178454[] = {P14_76862, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3275, undefined, t178454, uint32_t(3)); });
}
// back 107587
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76903 = c[0]; 
Value e_76904 = ({ const Value t178683[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3163, undefined, t178683, uint32_t(4)); });
(void)({ const Value t178684 = P14_76903; ({ const Value t178685[] = {e_76904, Value(0.9), TX(2299), Value(0.6)}; invoke(t178684, NM(156), SITE(116244), t178685, uint32_t(4)); }); });
(void)({ const Value t178686 = P14_76903; ({ const Value t178687[] = {e_76904, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t178686, NM(192), SITE(116245), t178687, uint32_t(4)); }); });
(void)({ const Value t178688[] = {P14_76903, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3206, undefined, t178688, uint32_t(6)); });
Value m3_76905 = ({ const Value t178689[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3162, undefined, t178689, uint32_t(5)); });
(void)({ const Value t178690 = P14_76903; ({ const Value t178691[] = {m3_76905, TX(2317)}; invoke(t178690, NM(154), SITE(116246), t178691, uint32_t(2)); }); });
(void)({ const Value t178692 = P14_76903; ({ const Value t178693[] = {m3_76905, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178692, NM(192), SITE(116247), t178693, uint32_t(4)); }); });
(void)({ const Value t178694 = P14_76903; ({ const Value t178695[] = {m3_76905, Value(0.7), TX(1408), Value(0.7)}; invoke(t178694, NM(156), SITE(116248), t178695, uint32_t(4)); }); });
for (Walk t178696(listed({Value((-17.0)), Value(17.0)})); t178696.next();) { Value x_76906 = t178696.now();
{
(void)({ const Value t178697 = P14_76903; ({ const Value t178698[] = {({ const Value t178699[] = {x_76906, Value(140.0), Value(11.0)}; call(G.ov_3163, undefined, t178699, uint32_t(3)); }), TX(2318)}; invoke(t178697, NM(154), SITE(116249), t178698, uint32_t(2)); }); });
(void)({ const Value t178700 = P14_76903; ({ const Value t178701[] = {({ const Value t178702[] = {x_76906, Value(140.0), Value(11.0)}; call(G.ov_3163, undefined, t178702, uint32_t(3)); }), Value(1.4), TX(1408), Value(0.7)}; invoke(t178700, NM(156), SITE(116250), t178701, uint32_t(4)); }); });
(void)({ const Value t178703 = P14_76903; ({ const Value t178704[] = {({ const Value t178705[] = {x_76906, Value(140.0), Value(4.0)}; call(G.ov_3163, undefined, t178705, uint32_t(3)); }), TX(1408)}; invoke(t178703, NM(154), SITE(116251), t178704, uint32_t(2)); }); });
}
}
(void)({ const Value t178706[] = {P14_76903, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3284, undefined, t178706, uint32_t(5)); });
(void)({ const Value t178707[] = {P14_76903, Value(112.0), Value(84.0)}; call(G.moontail_3282, undefined, t178707, uint32_t(3)); });
(void)({ const Value t178708 = P14_76903; ({ const Value t178709[] = {TX(1405), ({ const Value t178710[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3162, undefined, t178710, uint32_t(5)); })}; invoke(t178708, NM(217), SITE(116252), t178709, uint32_t(2)); }); });
return undefined;
}
// dash 108888
Value w13090(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77219 = c[0]; 
(void)({ const Value t181242 = P14_77219; ({ const Value t181243[] = {({ const Value t181244[] = {TX(8890)}; call(G.s_3291, undefined, t181244, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t181242, NM(154), SITE(117115), t181243, uint32_t(2)); }); });
(void)({ const Value t181245 = P14_77219; ({ const Value t181246[] = {({ const Value t181247[] = {TX(8891)}; call(G.s_3291, undefined, t181247, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t181245, NM(192), SITE(117116), t181246, uint32_t(4)); }); });
Value H5_77220 = ({ const Value t181248[] = {TX(8892)}; call(G.s_3291, undefined, t181248, uint32_t(1)); });
(void)({ const Value t181249 = P14_77219; ({ const Value t181250[] = {H5_77220, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181249, NM(154), SITE(117117), t181250, uint32_t(2)); }); });
(void)({ const Value t181251 = P14_77219; ({ const Value t181252[] = {H5_77220, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t181251, NM(192), SITE(117118), t181252, uint32_t(4)); }); });
Value I2_77221 = ({ const Value t181253[] = {TX(8893)}; call(G.s_3291, undefined, t181253, uint32_t(1)); });
(void)({ const Value t181254 = P14_77219; ({ const Value t181255[] = {I2_77221, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t181254, NM(154), SITE(117119), t181255, uint32_t(2)); }); });
(void)({ const Value t181256 = P14_77219; ({ const Value t181257[] = {I2_77221, Value(0.4), TX(1408), Value(0.8)}; invoke(t181256, NM(156), SITE(117120), t181257, uint32_t(4)); }); });
(void)({ const Value t181258 = P14_77219; ({ const Value t181259[] = {({ const Value t181260[] = {TX(8894)}; call(G.s_3291, undefined, t181260, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t181258, NM(154), SITE(117121), t181259, uint32_t(3)); }); });
(void)({ const Value t181261 = P14_77219; ({ const Value t181262[] = {({ const Value t181263[] = {TX(8895)}; call(G.s_3291, undefined, t181263, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t181261, NM(154), SITE(117122), t181262, uint32_t(3)); }); });
(void)({ const Value t181264 = P14_77219; ({ const Value t181265[] = {({ const Value t181266[] = {TX(8896)}; call(G.s_3291, undefined, t181266, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t181264, NM(154), SITE(117123), t181265, uint32_t(2)); }); });
(void)({ const Value t181267 = P14_77219; ({ const Value t181268[] = {({ const Value t181269[] = {TX(8897)}; call(G.s_3291, undefined, t181269, uint32_t(1)); }), TX(1408)}; invoke(t181267, NM(154), SITE(117124), t181268, uint32_t(2)); }); });
{ double i_77222 = 0.0;
for (; (i_77222 < 5.0); (i_77222 = (i_77222 + 1.0))) {
(void)({ const Value t181271 = P14_77219; ({ const Value t181272[] = {({ const Value t181273[] = {Value(((-46.6) + (i_77222 * 1.5))), Value(((-23.4) + (i_77222 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box4_3295, undefined, t181273, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t181271, NM(154), SITE(117125), t181272, uint32_t(3)); }); });
} }
(void)({ const Value t181274 = P14_77219; ({ const Value t181275[] = {({ const Value t181276[] = {TX(8898)}; call(G.s_3291, undefined, t181276, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t181274, NM(154), SITE(117126), t181275, uint32_t(2)); }); });
(void)({ const Value t181277 = P14_77219; ({ const Value t181278[] = {({ const Value t181279[] = {TX(8899)}; call(G.s_3291, undefined, t181279, uint32_t(1)); }), TX(1408)}; invoke(t181277, NM(154), SITE(117127), t181278, uint32_t(2)); }); });
(void)({ const Value t181280 = P14_77219; ({ const Value t181281[] = {({ const Value t181282[] = {TX(8900)}; call(G.s_3291, undefined, t181282, uint32_t(1)); }), TX(1408)}; invoke(t181280, NM(154), SITE(117128), t181281, uint32_t(2)); }); });
for (Walk t181283(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t181283.next();) { const Value t181284 = listOf(t181283.now()); Value x_77223 = element(t181284, 0.0); Value y_77224 = element(t181284, 1.0); Value q2_77225 = element(t181284, 2.0);
{
(void)({ const Value t181285 = P14_77219; ({ const Value t181286[] = {({ const Value t181287[] = {x_77223, y_77224, Value(7.1)}; call(G.ring3_3294, undefined, t181287, uint32_t(3)); }), TX(1408)}; invoke(t181285, NM(154), SITE(117129), t181286, uint32_t(2)); }); });
(void)({ const Value t181288 = P14_77219; ({ const Value t181289[] = {({ const Value t181290[] = {x_77223, y_77224, Value(6.8)}; call(G.ring3_3294, undefined, t181290, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t181288, NM(156), SITE(117130), t181289, uint32_t(4)); }); });
(void)({ const Value t181291 = P14_77219; ({ const Value t181292[] = {({ const Value t181293[] = {x_77223, y_77224, Value(4.1)}; call(G.ring3_3294, undefined, t181293, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t181291, NM(156), SITE(117131), t181292, uint32_t(4)); }); });
{ double i_77226 = 0.0;
for (; (i_77226 < 3.0); (i_77226 = (i_77226 + 1.0))) {
{
Value v_77227 = add(q2_77225, Value((i_77226 * 2.094)));
(void)({ const Value t181295 = P14_77219; ({ const Value t181296[] = {glue({TX(2295), x_77223, TX(25), y_77224, TX(2296), add(x_77223, Value((std::cos(num(v_77227)) * 6.4))), TX(25), add(y_77224, Value((std::sin(num(v_77227)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t181295, NM(156), SITE(117132), t181296, uint32_t(4)); }); });
}
} }
(void)({ const Value t181297 = P14_77219; ({ const Value t181298[] = {({ const Value t181299[] = {x_77223, y_77224, Value(1.7)}; call(G.ring3_3294, undefined, t181299, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t181297, NM(154), SITE(117133), t181298, uint32_t(2)); }); });
}
}
{ double i_77228 = 0.0;
for (; (i_77228 < 4.0); (i_77228 = (i_77228 + 1.0))) {
(void)({ const Value t181301 = P14_77219; ({ const Value t181302[] = {({ const Value t181303[] = {Value(((-61.6) + (i_77228 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box4_3295, undefined, t181303, uint32_t(5)); }), TX(1408)}; invoke(t181301, NM(154), SITE(117134), t181302, uint32_t(2)); }); });
} }
(void)({ const Value t181304 = P14_77219; ({ const Value t181305[] = {({ const Value t181306[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box4_3295, undefined, t181306, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t181304, NM(156), SITE(117135), t181305, uint32_t(4)); }); });
for (Walk t181307(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t181307.next();) { const Value t181308 = listOf(t181307.now()); Value x_77229 = element(t181308, 0.0); Value y_77230 = element(t181308, 1.0);
{
(void)({ const Value t181309 = P14_77219; ({ const Value t181310[] = {({ const Value t181311[] = {x_77229, y_77230, Value(4.0)}; call(G.ring3_3294, undefined, t181311, uint32_t(3)); }), TX(1408)}; invoke(t181309, NM(154), SITE(117136), t181310, uint32_t(2)); }); });
(void)({ const Value t181312 = P14_77219; ({ const Value t181313[] = {({ const Value t181314[] = {x_77229, y_77230, Value(3.7)}; call(G.ring3_3294, undefined, t181314, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t181312, NM(156), SITE(117137), t181313, uint32_t(4)); }); });
}
}
(void)({ const Value t181315 = P14_77219; ({ const Value t181316[] = {({ const Value t181317[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box4_3295, undefined, t181317, uint32_t(5)); }), TX(1408)}; invoke(t181315, NM(154), SITE(117138), t181316, uint32_t(2)); }); });
(void)({ const Value t181318 = P14_77219; ({ const Value t181319[] = {({ const Value t181320[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3294, undefined, t181320, uint32_t(3)); }), TX(1408)}; invoke(t181318, NM(154), SITE(117139), t181319, uint32_t(2)); }); });
(void)({ const Value t181321 = P14_77219; ({ const Value t181322[] = {({ const Value t181323[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3294, undefined, t181323, uint32_t(3)); }), TX(1408)}; invoke(t181321, NM(154), SITE(117140), t181322, uint32_t(2)); }); });
(void)({ const Value t181324 = P14_77219; ({ const Value t181325[] = {({ const Value t181326[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3294, undefined, t181326, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t181324, NM(156), SITE(117141), t181325, uint32_t(4)); }); });
(void)({ const Value t181327 = P14_77219; ({ const Value t181328[] = {({ const Value t181329[] = {TX(8901)}; call(G.s_3291, undefined, t181329, uint32_t(1)); }), TX(1408)}; invoke(t181327, NM(154), SITE(117142), t181328, uint32_t(2)); }); });
{ double q2_77231 = 0.0;
for (; (q2_77231 < 4.0); (q2_77231 = (q2_77231 + 1.0))) {
(void)({ const Value t181331 = P14_77219; ({ const Value t181332[] = {glue({TX(2295), Value(((-78.6) - (q2_77231 * 0.5))), TX(25), Value(((-30.4) - (q2_77231 * 1.9))), TX(2296), Value(((-83.8) - (q2_77231 * 0.1))), TX(25), Value(((-30.9) - (q2_77231 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t181331, NM(156), SITE(117143), t181332, uint32_t(4)); }); });
} }
(void)({ const Value t181333 = P14_77219; ({ const Value t181334[] = {({ const Value t181335[] = {TX(8902)}; call(G.s_3291, undefined, t181335, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.8)}; invoke(t181333, NM(156), SITE(117144), t181334, uint32_t(4)); }); });
(void)({ const Value t181336 = P14_77219; ({ const Value t181337[] = {({ const Value t181338[] = {TX(8903)}; call(G.s_3291, undefined, t181338, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t181336, NM(156), SITE(117145), t181337, uint32_t(4)); }); });
(void)({ const Value t181339 = P14_77219; ({ const Value t181340[] = {({ const Value t181341[] = {TX(8904)}; call(G.s_3291, undefined, t181341, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t181339, NM(154), SITE(117146), t181340, uint32_t(2)); }); });
(void)({ const Value t181342 = P14_77219; ({ const Value t181343[] = {({ const Value t181344[] = {TX(8905)}; call(G.s_3291, undefined, t181344, uint32_t(1)); }), TX(1408)}; invoke(t181342, NM(154), SITE(117147), t181343, uint32_t(2)); }); });
(void)({ const Value t181345 = P14_77219; ({ const Value t181346[] = {({ const Value t181347[] = {TX(8906)}; call(G.s_3291, undefined, t181347, uint32_t(1)); }), TX(1408)}; invoke(t181345, NM(154), SITE(117148), t181346, uint32_t(2)); }); });
(void)({ const Value t181348 = P14_77219; ({ const Value t181349[] = {({ const Value t181350[] = {TX(8907)}; call(G.s_3291, undefined, t181350, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t181348, NM(154), SITE(117149), t181349, uint32_t(2)); }); });
return undefined;
}
// bonnet 110274
Value w13165(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77705 = c[0]; 
Value b_77706 = ({ const Value t183984[] = {TX(9349)}; call(G.shut_3318, undefined, t183984, uint32_t(1)); });
(void)({ const Value t183985 = P14_77705; ({ const Value t183986[] = {b_77706, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t183985, NM(192), SITE(118070), t183986, uint32_t(4)); }); });
(void)({ const Value t183987 = P14_77705; ({ const Value t183988[] = {({ const Value t183989[] = {TX(9350)}; call(G.run4_3319, undefined, t183989, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t183987, NM(156), SITE(118071), t183988, uint32_t(4)); }); });
for (Walk t183990(listed({Value(22.0), Value(45.0)})); t183990.next();) { Value x_77707 = t183990.now();
(void)({ const Value t183991 = P14_77705; ({ const Value t183992[] = {({ const Value t183993[] = {glue({x_77707, TX(9351), add(x_77707, Value((less(x_77707, Value(33.0), 0) ? (-1.6) : 1.6))), TX(9352)})}; call(G.run4_3319, undefined, t183993, uint32_t(1)); }), Value(1.4), TX(1339), Value(0.5)}; invoke(t183991, NM(156), SITE(118072), t183992, uint32_t(4)); }); });
}
return undefined;
}
// sec2 112352
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value d_78063 = c[0]; Value n3_78064 = c[1]; 
Value s2_78065 = ({ const Value t188224[] = {d_78063}; call(G.cut2_3367, undefined, t188224, uint32_t(1)); }); Value out7_78066 = Value(array());
{ Value i_78067 = n3_78064;
for (; ({ Value t188226 = i_78067; less(t188226, lengthOf(s2_78065, SITE(119469)), 0); }); (i_78067 = Value((num(i_78067) + 1.0)))) {
{
Value p_78068 = ({ Arr* t188227 = array(2); spread(t188227, ({ const Value t188228 = element(element(s2_78065, (num(i_78067) - 1.0)), 1.0); ({ const Value t188229[] = {Value((-2.0))}; invoke(t188228, NM(187), SITE(119470), t188229, uint32_t(1)); }); })); spread(t188227, element(element(s2_78065, i_78067), 1.0)); Value{t188227}; }); Value c2_78069 = element(element(s2_78065, i_78067), 0.0); double N8_78070 = (equal(c2_78069, TX(1751)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out7_78066, SITE(119471)))) {
(void)({ const Value t188230 = out7_78066; ({ const Value t188231[] = {listed({element(p_78068, 0.0), element(p_78068, 1.0)})}; invoke(t188230, NM(5), SITE(119472), t188231, uint32_t(1)); }); });
}
{ double k_78071 = 1.0;
for (; (k_78071 <= N8_78070); (k_78071 = (k_78071 + 1.0))) {
{
double t_78072 = (k_78071 / N8_78070); double u_78073 = (1.0 - t_78072); Value w_78074 = (equal(c2_78069, TX(1751)) ? listed({Value(u_78073), Value(t_78072)}) : (equal(c2_78069, TX(1501)) ? listed({Value((u_78073 * u_78073)), Value(((2.0 * u_78073) * t_78072)), Value((t_78072 * t_78072))}) : listed({Value(((u_78073 * u_78073) * u_78073)), Value((((3.0 * u_78073) * u_78073) * t_78072)), Value((((3.0 * u_78073) * t_78072) * t_78072)), Value(((t_78072 * t_78072) * t_78072))})));
(void)({ const Value t188233 = out7_78066; ({ const Value t188234[] = {({ const Value t188235 = listed({Value(0.0), Value(1.0)}); ({ const Value t188236[] = {Value(function(w13237, "", 1, {w_78074, p_78068}, 2))}; invoke(t188235, NM(41), SITE(119473), t188236, uint32_t(1)); }); })}; invoke(t188233, NM(5), SITE(119474), t188234, uint32_t(1)); }); });
}
} }
}
} }
return out7_78066;
}
// dash 112869
Value w13263(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78220 = c[0]; 
(void)({ const Value t189023 = P14_78220; ({ const Value t189024[] = {TX(10324), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t189023, NM(154), SITE(119793), t189024, uint32_t(2)); }); });
(void)({ const Value t189025 = P14_78220; ({ const Value t189026[] = {TX(10325), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t189025, NM(192), SITE(119794), t189026, uint32_t(4)); }); });
(void)({ const Value t189027 = P14_78220; ({ const Value t189028[] = {TX(10326), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t189027, NM(154), SITE(119795), t189028, uint32_t(2)); }); });
(void)({ const Value t189029 = P14_78220; ({ const Value t189030[] = {TX(10327), Value(0.6), TX(1408), Value(0.7)}; invoke(t189029, NM(156), SITE(119796), t189030, uint32_t(4)); }); });
(void)({ const Value t189031 = P14_78220; ({ const Value t189032[] = {TX(10328), TX(1408)}; invoke(t189031, NM(154), SITE(119797), t189032, uint32_t(2)); }); });
(void)({ const Value t189033 = P14_78220; ({ const Value t189034[] = {TX(10329), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t189033, NM(156), SITE(119798), t189034, uint32_t(4)); }); });
(void)({ const Value t189035[] = {P14_78220, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3397, undefined, t189035, uint32_t(6)); });
(void)({ const Value t189036[] = {P14_78220, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189036, uint32_t(6)); });
(void)({ const Value t189037[] = {P14_78220, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189037, uint32_t(6)); });
for (Walk t189038(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t189038.next();) { Value x_78221 = t189038.now();
(void)({ const Value t189039 = P14_78220; ({ const Value t189040[] = {({ const Value t189041[] = {x_78221, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box6_3371, undefined, t189041, uint32_t(5)); }), TX(1408), Value(0.75)}; invoke(t189039, NM(154), SITE(119799), t189040, uint32_t(3)); }); });
}
(void)({ const Value t189042 = P14_78220; ({ const Value t189043[] = {TX(10330), TX(22)}; invoke(t189042, NM(154), SITE(119800), t189043, uint32_t(2)); }); });
(void)({ const Value t189044 = P14_78220; ({ const Value t189045[] = {TX(10331), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t189044, NM(154), SITE(119801), t189045, uint32_t(2)); }); });
(void)({ const Value t189046 = P14_78220; ({ const Value t189047[] = {({ const Value t189048[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box6_3371, undefined, t189048, uint32_t(5)); }), TX(1408)}; invoke(t189046, NM(154), SITE(119802), t189047, uint32_t(2)); }); });
(void)({ const Value t189049 = P14_78220; ({ const Value t189050[] = {({ const Value t189051[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box6_3371, undefined, t189051, uint32_t(5)); }), TX(1408)}; invoke(t189049, NM(154), SITE(119803), t189050, uint32_t(2)); }); });
(void)({ const Value t189052 = P14_78220; ({ const Value t189053[] = {({ const Value t189054[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t189054, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t189052, NM(154), SITE(119804), t189053, uint32_t(2)); }); });
(void)({ const Value t189055 = P14_78220; ({ const Value t189056[] = {({ const Value t189057[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box6_3371, undefined, t189057, uint32_t(5)); }), TX(1408)}; invoke(t189055, NM(154), SITE(119805), t189056, uint32_t(2)); }); });
(void)({ const Value t189058 = P14_78220; ({ const Value t189059[] = {({ const Value t189060[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t189060, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t189058, NM(154), SITE(119806), t189059, uint32_t(2)); }); });
(void)({ const Value t189061 = P14_78220; ({ const Value t189062[] = {TX(10332), Value(0.5), TX(1408), Value(0.5)}; invoke(t189061, NM(156), SITE(119807), t189062, uint32_t(4)); }); });
(void)({ const Value t189063[] = {P14_78220, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3397, undefined, t189063, uint32_t(6)); });
(void)({ const Value t189064 = P14_78220; ({ const Value t189065[] = {TX(10333), Value(0.4), TX(1408), Value(0.5)}; invoke(t189064, NM(156), SITE(119808), t189065, uint32_t(4)); }); });
(void)({ const Value t189066 = P14_78220; ({ const Value t189067[] = {({ const Value t189068[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box6_3371, undefined, t189068, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t189066, NM(154), SITE(119809), t189067, uint32_t(3)); }); });
(void)({ const Value t189069[] = {P14_78220, Value(51.0), Value(20.0)}; call(G.mirror7_3376, undefined, t189069, uint32_t(3)); });
return undefined;
}
// mir 113937
Value w13315(const Call& c) { (void)c;     Value d_78510 = c[0]; 
return ({ const Value t190872 = d_78510; ({ const Value t190873[] = {regex(TX(4270), "g"), Value(function(w13316, "", 3, {}, 2))}; invoke(t190872, NM(1497), SITE(120539), t190873, uint32_t(2)); }); });
}
// bonnet 115639
Value w13381(const Call& c) { (void)c;     Value P14_78906 = c[0]; 
Value d_78907 = TX(11299);
(void)({ const Value t193835 = P14_78906; ({ const Value t193836[] = {d_78907, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t193835, NM(192), SITE(121675), t193836, uint32_t(4)); }); });
(void)({ const Value t193837 = P14_78906; ({ const Value t193838[] = {d_78907, Value(0.35), TX(2299), Value(0.6)}; invoke(t193837, NM(156), SITE(121676), t193838, uint32_t(4)); }); });
(void)({ const Value t193839 = P14_78906; ({ const Value t193840[] = {TX(11300), Value(0.8), TX(1339), Value(0.6)}; invoke(t193839, NM(156), SITE(121677), t193840, uint32_t(4)); }); });
(void)({ const Value t193841 = P14_78906; ({ const Value t193842[] = {TX(11301), Value(0.8), TX(1339), Value(0.6)}; invoke(t193841, NM(156), SITE(121678), t193842, uint32_t(4)); }); });
(void)({ const Value t193843 = P14_78906; ({ const Value t193844[] = {TX(11302), Value(1.0), TX(1408), Value(0.9)}; invoke(t193843, NM(156), SITE(121679), t193844, uint32_t(4)); }); });
return undefined;
}
// function 117779
Value w13457(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79481 = c.fn->held_()[0];   
return ({ const Value t197731 = P14_79481; ({ const Value t197732[] = {({ const Value t197733[] = {TX(12071)}; call(G.shut_3318, undefined, t197733, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t197731, NM(1710), SITE(123154), t197732, uint32_t(4)); }); });
}
// mesh 119883
Value w13588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_80259 = c[0]; Value data_80260 = c[1]; 
Value m3_80261 = made(SHAPE(479), {(G.ids_3502 = Value((num(G.ids_3502) + 1.0)))});
(void)({ const Value t201493 = self; ({ const Value t201494[] = {TX(1388), get(m3_80261, NM(1), SITE(124294)), kind3_80259, ((instanceOf(data_80260, global(NM(485), SITE(124296))) || ({ Value t201496 = get(data_80260, NM(2892), SITE(124297)); !equal(t201496, get(get(data_80260, NM(1626), SITE(124298)), NM(2892), SITE(124299))); })) ? ({ const Value t201495 = data_80260; invoke(t201495, NM(187), SITE(124295), nullptr, uint32_t(0)); }) : data_80260)}; invoke(t201493, NM(935), SITE(124300), t201494, uint32_t(4)); }); });
return m3_80261;
}
// levelName 120400
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value level2_80421 = c[0]; Value r_80422 = c[1]; 
return ({ Value t202086 = get(element(G.LEVELS3_3519, level2_80421), NM(18), SITE(124947)); add(t202086, (truthy(lengthOf(({ const Value t202085[] = {level2_80421, r_80422}; call(G.changed_3520, undefined, t202085, uint32_t(2)); }), SITE(124948))) ? TX(12606) : TX(26))); });
}
// function 120489
Value w13659(const Call& c) { (void)c;     Value a2_80476 = c[0]; Value b_80477 = c[1]; 
return Value(({ Value t202266 = (truthy(get(b_80477, NM(93), SITE(125116))) ? Value(({ Value t202264 = get(b_80477, NM(1143), SITE(125113)); (num(t202264) * Jmin(400.0, num(add(get(b_80477, NM(1723), SITE(125114)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_80477, NM(1723), SITE(125115)))); (num(t202266) - num((truthy(get(a2_80476, NM(93), SITE(125120))) ? Value(({ Value t202265 = get(a2_80476, NM(1143), SITE(125117)); (num(t202265) * Jmin(400.0, num(add(get(a2_80476, NM(1723), SITE(125118)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_80476, NM(1723), SITE(125119)))))); }));
}
// all 121509
Value w13734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81069 = c[0]; Value s2_81070 = c[1]; Value box10_81071 = c[2]; Value from3_81072 = c[3]; Value to_81073 = c[4]; Value wide3_81074 = c[5]; Value thin2_81075 = c[6]; 
const Value t203561 = self; needObject(t203561); Value gl_81076 = get(t203561, NM(278), SITE(126165)); Value S37_81077 = get(t203561, NM(616), SITE(126166)); Value sc_81078 = get(A3_81069, NM(1698), SITE(126167)); Value e_81079 = get(A3_81069, NM(772), SITE(126168)); Value use_81081 = Value(function(w13736, "use", 2, {gl_81076, box10_81071, S37_81077, self}, 2)); Value near11_81082 = ({ const Value t203564 = ({ Arr* t203562 = array(1); spread(t203562, ({ const Value t203563 = get(sc_81078, NM(173), SITE(126169)); invoke(t203563, NM(1114), SITE(126170), nullptr, uint32_t(0)); })); Value{t203562}; }); ({ const Value t203565[] = {Value(function(w13737, "", 1, {from3_81072, to_81073}, 2))}; invoke(t203564, NM(4), SITE(126171), t203565, uint32_t(1)); }); });
(void)({ const Value t203566[] = {TX(12627), made(SHAPE(408), {Value(0.0)})}; call(use_81081, undefined, t203566, uint32_t(2)); });
for (Walk t203567(near11_81082); t203567.next();) { Value q2_81089 = t203567.now();
{
(void)({ const Value t203568 = gl_81076; ({ const Value t203569[] = {TX(2292), f13735(q2_81089, e_81079)}; invoke(t203568, NM(150), SITE(126172), t203569, uint32_t(2)); }); });
(void)({ const Value t203570 = gl_81076; ({ const Value t203571[] = {get(q2_81089, NM(62), SITE(126173))}; invoke(t203570, NM(271), SITE(126174), t203571, uint32_t(1)); }); });
for (Walk t203572(get(q2_81089, NM(413), SITE(126175))); t203572.next();) { Value i_81090 = t203572.now();
if (truthy(({ Value t203574; t203574 = ({ const Value t203575 = i_81090; if (t203575.none()) goto L203573; get(t203575, NM(213), SITE(126176)); }); L203573: t203574; }))) {
(void)({ const Value t203576 = gl_81076; ({ const Value t203577[] = {get(i_81090, NM(213), SITE(126177))}; invoke(t203576, NM(271), SITE(126178), t203577, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_81069, NM(3056), SITE(126179)), NM(772), SITE(126180)))) {
{
(void)({ const Value t203578 = gl_81076; ({ const Value t203579[] = {TX(2292), ({ const Value t203580 = get(get(A3_81069, NM(3056), SITE(126181)), NM(772), SITE(126182)); ({ const Value t203581[] = {Value(function(w13738, "", 2, {e_81079}, 2))}; invoke(t203580, NM(41), SITE(126183), t203581, uint32_t(1)); }); })}; invoke(t203578, NM(150), SITE(126184), t203579, uint32_t(2)); }); });
(void)({ const Value t203582 = gl_81076; ({ const Value t203583[] = {TX(2289), get(get(get(A3_81069, NM(3056), SITE(126185)), NM(190), SITE(126186)), NM(154), SITE(126187)), Value((num(get(get(get(A3_81069, NM(3056), SITE(126188)), NM(190), SITE(126189)), NM(86), SITE(126190))) * 6.0))}; invoke(t203582, NM(757), SITE(126191), t203583, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_81069, NM(32), SITE(126192)), NM(63), SITE(126193)))) {
(void)f3797(A3_81069);
}
(void)({ const Value t203584[] = {TX(12628), made(SHAPE(1934), {Value(0.0)})}; call(use_81081, undefined, t203584, uint32_t(2)); });
for (Walk t203585(near11_81082); t203585.next();) { Value q2_81093 = t203585.now();
{
(void)({ const Value t203586 = gl_81076; ({ const Value t203587[] = {TX(2292), f13735(q2_81093, e_81079)}; invoke(t203586, NM(150), SITE(126194), t203587, uint32_t(2)); }); });
for (Walk t203588(get(q2_81093, NM(413), SITE(126195))); t203588.next();) { Value i_81094 = t203588.now();
if (truthy(({ Value t203590; t203590 = ({ const Value t203591 = i_81094; if (t203591.none()) goto L203589; get(t203591, NM(417), SITE(126196)); }); L203589: t203590; }))) {
(void)({ const Value t203592 = gl_81076; ({ const Value t203593[] = {get(i_81094, NM(417), SITE(126197))}; invoke(t203592, NM(271), SITE(126198), t203593, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t203594 = gl_81076; ({ const Value t203595[] = {TX(2607), Value(1.0)}; invoke(t203594, NM(150), SITE(126199), t203595, uint32_t(2)); }); });
for (Walk t203596(near11_81082); t203596.next();) { Value q2_81095 = t203596.now();
if (truthy(({ const Value t203605 = get(q2_81095, NM(385), SITE(126200)); !truthy(t203605) ? t203605 : ({ const Value t203598 = q2_81095; Value t203597 = get(t203598, NM(1152), SITE(126201)); if (t203597.none()) { t203597 = ({ const Value t203603 = ({ const Value t203599 = get(A3_81069, NM(32), SITE(126203)); ({ const Value t203600[] = {get(q2_81095, NM(81), SITE(126204)), ({ Value t203602 = get(q2_81095, NM(81), SITE(126205)); add(t203602, ({ const Value t203601 = get(q2_81095, NM(11), SITE(126206)); truthy(t203601) ? t203601 : Value(100.0); })); }), TX(41)}; invoke(t203599, NM(83), SITE(126207), t203600, uint32_t(3)); }); }); ({ const Value t203604[] = {Value(function(w13739, "", 1, {}, 2))}; invoke(t203603, NM(8), SITE(126208), t203604, uint32_t(1)); }); }); set(t203598, NM(1152), t203597, SITE(126202)); } t203597; }); }))) {
{
Value o2_81097 = f13735(q2_81095, e_81079);
(void)({ const Value t203606 = gl_81076; ({ const Value t203607[] = {TX(2292), listed({element(o2_81097, 0.0), Value(({ Value t203608 = element(o2_81097, 1.0); (num(t203608) - (truthy(get(gl_81076, NM(314), SITE(126209))) ? 1.2 : 0.35)); })), element(o2_81097, 2.0)})}; invoke(t203606, NM(150), SITE(126210), t203607, uint32_t(2)); }); });
(void)({ const Value t203609 = gl_81076; ({ const Value t203610[] = {get(q2_81095, NM(385), SITE(126211))}; invoke(t203609, NM(271), SITE(126212), t203610, uint32_t(1)); }); });
}
}
}
(void)({ const Value t203611[] = {TX(12629)}; call(use_81081, undefined, t203611, uint32_t(1)); });
for (Walk t203612(near11_81082); t203612.next();) { Value q2_81098 = t203612.now();
{
bool on13_81099 = false;
for (Walk t203613(get(q2_81098, NM(413), SITE(126213))); t203613.next();) { Value i_81100 = t203613.now();
if (truthy(({ const Value t203617 = ({ Value t203615; t203615 = ({ const Value t203616 = i_81100; if (t203616.none()) goto L203614; get(t203616, NM(3057), SITE(126214)); }); L203614: t203615; }); !truthy(t203617) ? t203617 : get(i_81100, NM(93), SITE(126215)); }))) {
{
if (!on13_81099) {
{
(void)({ const Value t203618 = gl_81076; ({ const Value t203619[] = {TX(2292), f13735(q2_81098, e_81079)}; invoke(t203618, NM(150), SITE(126216), t203619, uint32_t(2)); }); });
(void)(on13_81099 = true);
}
}
(void)({ const Value t203620 = gl_81076; ({ const Value t203621[] = {get(i_81100, NM(93), SITE(126217))}; invoke(t203620, NM(887), SITE(126218), t203621, uint32_t(1)); }); });
(void)({ const Value t203622 = gl_81076; ({ const Value t203623[] = {get(i_81100, NM(3057), SITE(126219))}; invoke(t203622, NM(271), SITE(126220), t203623, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide3_81074)) {
{
for (Walk t203624(near11_81082); t203624.next();) { Value q2_81101 = t203624.now();
if (truthy(({ const Value t203627 = ({ const Value t203625 = get(q2_81101, NM(802), SITE(126221)); !truthy(t203625) ? t203625 : get(q2_81101, NM(3017), SITE(126222)); }); !truthy(t203627) ? t203627 : Value(({ Value t203626 = get(q2_81101, NM(81), SITE(126223)); less(t203626, add(s2_81070, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t203628 = gl_81076; ({ const Value t203629[] = {get(q2_81101, NM(3017), SITE(126224))}; invoke(t203628, NM(887), SITE(126225), t203629, uint32_t(1)); }); });
(void)({ const Value t203630 = gl_81076; ({ const Value t203631[] = {TX(2292), f13735(q2_81101, e_81079)}; invoke(t203630, NM(150), SITE(126226), t203631, uint32_t(2)); }); });
(void)({ const Value t203632 = gl_81076; ({ const Value t203633[] = {get(q2_81101, NM(802), SITE(126227))}; invoke(t203632, NM(271), SITE(126228), t203633, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t203634[] = {TX(12630), made(SHAPE(1307), {thin2_81075})}; call(use_81081, undefined, t203634, uint32_t(2)); });
for (Walk t203635(near11_81082); t203635.next();) { Value q2_81102 = t203635.now();
{
(void)({ const Value t203636 = gl_81076; ({ const Value t203637[] = {TX(2292), f13735(q2_81102, e_81079)}; invoke(t203636, NM(150), SITE(126229), t203637, uint32_t(2)); }); });
if (truthy(get(q2_81102, NM(2934), SITE(126230)))) {
(void)({ const Value t203638 = gl_81076; ({ const Value t203639[] = {get(q2_81102, NM(2934), SITE(126231))}; invoke(t203638, NM(271), SITE(126232), t203639, uint32_t(1)); }); });
}
for (Walk t203640(get(q2_81102, NM(413), SITE(126233))); t203640.next();) { Value i_81103 = t203640.now();
if (truthy(({ Value t203642; t203642 = ({ const Value t203643 = i_81103; if (t203643.none()) goto L203641; get(t203643, NM(1004), SITE(126234)); }); L203641: t203642; }))) {
{
if (truthy(get(i_81103, NM(93), SITE(126235)))) {
(void)({ const Value t203644 = gl_81076; ({ const Value t203645[] = {get(i_81103, NM(93), SITE(126236))}; invoke(t203644, NM(887), SITE(126237), t203645, uint32_t(1)); }); });
}
(void)({ const Value t203646 = gl_81076; ({ const Value t203647[] = {get(i_81103, NM(1004), SITE(126238))}; invoke(t203646, NM(271), SITE(126239), t203647, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_81078, NM(2352), SITE(126240)))) {
{
(void)({ const Value t203648 = gl_81076; ({ const Value t203649[] = {({ const Value t203650 = get(sc_81078, NM(1283), SITE(126241)); ({ const Value t203651[] = {get(sc_81078, NM(2352), SITE(126242))}; invoke(t203650, NM(147), SITE(126243), t203651, uint32_t(1)); }); })}; invoke(t203648, NM(887), SITE(126244), t203649, uint32_t(1)); }); });
for (Walk t203652(({ const Value t203653 = get(sc_81078, NM(583), SITE(126245)); invoke(t203653, NM(1114), SITE(126246), nullptr, uint32_t(0)); })); t203652.next();) { Value q2_81104 = t203652.now();
if (truthy(({ const Value t203655 = ({ const Value t203654 = get(q2_81104, NM(2934), SITE(126247)); !truthy(t203654) ? t203654 : Value(less(add(get(q2_81104, NM(81), SITE(126248)), Value(200.0)), from3_81072, 1)); }); !truthy(t203655) ? t203655 : Value(less(get(q2_81104, NM(81), SITE(126249)), to_81073, 0)); }))) {
{
(void)({ const Value t203656 = gl_81076; ({ const Value t203657[] = {TX(2292), f13735(q2_81104, e_81079)}; invoke(t203656, NM(150), SITE(126250), t203657, uint32_t(2)); }); });
(void)({ const Value t203658 = gl_81076; ({ const Value t203659[] = {get(q2_81104, NM(2934), SITE(126251))}; invoke(t203658, NM(271), SITE(126252), t203659, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t203660 = get(A3_81069, NM(1419), SITE(126253)); ({ const Value t203661[] = {e_81079, Value((truthy(wide3_81074) ? 200.0 : 70.0))}; invoke(t203660, NM(2958), SITE(126254), t203661, uint32_t(2)); }); });
(void)({ const Value t203662 = get(A3_81069, NM(96), SITE(126255)); ({ const Value t203663[] = {e_81079}; invoke(t203662, NM(2958), SITE(126256), t203663, uint32_t(1)); }); });
Value o_81083 = get(A3_81069, NM(947), SITE(126257)); Value l_81084 = (truthy(get(o_81083, NM(815), SITE(126261))) ? ({ Arr* t203664 = array(2); spread(t203664, get(o_81083, NM(156), SITE(126258))); t203664->push(get(o_81083, NM(815), SITE(126259))); Value{t203664}; }) : get(o_81083, NM(156), SITE(126260)));
if (truthy(lengthOf(l_81084, SITE(126262)))) {
{
(void)({ const Value t203665[] = {TX(12631)}; call(use_81081, undefined, t203665, uint32_t(1)); });
for (Walk t203666(l_81084); t203666.next();) { Value q2_81105 = t203666.now();
{
if ((({ Value t203667 = get(q2_81105, NM(755), SITE(126263)); less(t203667, Value((num(from3_81072) - num(s2_81070))), 0); }) || ({ Value t203668 = get(q2_81105, NM(755), SITE(126264)); less(t203668, Value((num(to_81073) - num(s2_81070))), 1); }))) {
continue;
}
Value turn4_81106 = ({ const Value t203669[] = {get(q2_81105, NM(100), SITE(126265)), get(q2_81105, NM(143), SITE(126266)), get(q2_81105, NM(516), SITE(126267))}; call(G.turnOf2_3158, undefined, t203669, uint32_t(3)); });
if (truthy(get(A3_81069, NM(37), SITE(126268)))) {
{ double i_81107 = 0.0;
for (; (i_81107 < 3.0); (i_81107 = (i_81107 + 1.0))) {
(void)({ const Value t203671 = turn4_81106; const Value t203672 = Value(i_81107); const Value t203673 = element(t203671, t203672); const double t203674 = (num(t203673) * (-1.0)); put(t203671, t203672, Value(t203674)); t203674; });
} }
}
(void)({ const Value t203675 = gl_81076; ({ const Value t203676[] = {get(get(q2_81105, NM(571), SITE(126269)), NM(1283), SITE(126270))}; invoke(t203675, NM(887), SITE(126271), t203676, uint32_t(1)); }); });
(void)({ const Value t203677 = gl_81076; ({ const Value t203678[] = {TX(1711), turn4_81106}; invoke(t203677, NM(150), SITE(126272), t203678, uint32_t(2)); }); });
(void)({ const Value t203679 = gl_81076; ({ const Value t203680[] = {TX(12632), ({ const Value t203684 = ({ Value t203682; t203682 = ({ const Value t203683 = get(q2_81105, NM(2877), SITE(126273)); if (t203683.none()) goto L203681; get(t203683, NM(100), SITE(126274)); }); L203681: t203682; }); truthy(t203684) ? t203684 : G.NONE3_3562; })}; invoke(t203679, NM(150), SITE(126275), t203680, uint32_t(2)); }); });
(void)({ const Value t203685 = gl_81076; ({ const Value t203686[] = {TX(12633), ({ const Value t203690 = ({ Value t203688; t203688 = ({ const Value t203689 = get(q2_81105, NM(2877), SITE(126276)); if (t203689.none()) goto L203687; get(t203689, NM(169), SITE(126277)); }); L203687: t203688; }); truthy(t203690) ? t203690 : G.NONE3_3562; })}; invoke(t203685, NM(150), SITE(126278), t203686, uint32_t(2)); }); });
(void)({ const Value t203691 = gl_81076; ({ const Value t203692[] = {TX(2292), f13735(q2_81105, e_81079)}; invoke(t203691, NM(150), SITE(126279), t203692, uint32_t(2)); }); });
(void)({ const Value t203693 = gl_81076; ({ const Value t203694[] = {get(get(q2_81105, NM(571), SITE(126280)), NM(1659), SITE(126281))}; invoke(t203693, NM(271), SITE(126282), t203694, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// one7 122464
Value f13833(Value i_81659, Value gl_81651, Value lit6_81647) { 
(void)({ const Value t205428 = gl_81651; ({ const Value t205429[] = {get(i_81659, NM(93), SITE(127846))}; invoke(t205428, NM(887), SITE(127847), t205429, uint32_t(1)); }); });
(void)({ const Value t205430 = gl_81651; ({ const Value t205431[] = {TX(12612), (truthy(({ const Value t205434 = get(i_81659, NM(180), SITE(127849)); !truthy(t205434) ? t205434 : Value(less(element(get(i_81659, NM(180), SITE(127850)), 0.0), Value(0.0), 3)); })) ? ({ const Value t205432 = lit6_81647; ({ const Value t205433[] = {Value(function(w13834, "", 2, {i_81659}, 2))}; invoke(t205432, NM(41), SITE(127848), t205433, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t205430, NM(150), SITE(127851), t205431, uint32_t(2)); }); });
(void)({ const Value t205435 = gl_81651; ({ const Value t205436[] = {get(i_81659, NM(417), SITE(127852))}; invoke(t205435, NM(271), SITE(127853), t205436, uint32_t(1)); }); });
return undefined;
}
// function 122659
Value w13849(const Call& c) { (void)c;     Value l2_81795 = c[0]; 
return Value((equal(get(l2_81795, NM(9), SITE(128223)), TX(166)) || equal(get(l2_81795, NM(9), SITE(128224)), TX(1475))));
}
// function 123857
Value w13992(const Call& c) { (void)c;     const Value t207224 = listOf(c[0]); Value b_82534 = element(t207224, 0.0); Value h4_82535 = element(t207224, 1.0); Value i_82536 = c[1]; 
return listed({b_82534, h4_82535, Value(false), i_82536});
}
// layers 125554
Value w14132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W6_82999 = c[0]; Value H5_83000 = c[1]; Value k_83001 = c[2]; Value hy2_83002 = c[3]; Value i_83003 = c[4]; Value paint4_83004 = c[5]; Value L2_83005 = c[6]; Value own8_83006 = c[7]; Value t209377 = c[8]; if (t209377.undef()) t209377 = Value((num(W6_82999) / 2.0)); Value cx_83007 = t209377; 
Value E2_83008 = element(G.ENDS_3497, i_83003); Value C3_83009 = get(E2_83008, NM(3150), SITE(130561)); Value drawn_83010 = (truthy(get(C3_83009, NM(3156), SITE(130562))) ? ({ Obj* t209378 = object(2); copyInto(t209378, C3_83009); t209378->put(NM(77), TX(32)); Value{t209378}; }) : C3_83009); Value f3_83011 = ({ const Value t209379 = self; ({ const Value t209380[] = {L2_83005}; invoke(t209379, NM(248), SITE(130563), t209380, uint32_t(1)); }); }); Value out7_83012 = Value(function(w14133, "out7", 1, {L2_83005}, 2)); const Value t209384 = listOf((truthy(lengthOf(G.COLOUR_3499, SITE(130569))) ? listed({({ const Value t209381[] = {get(paint4_83004, NM(99), SITE(130564))}; call(G.hex8_3668, undefined, t209381, uint32_t(1)); }), (truthy(get(paint4_83004, NM(38), SITE(130568))) ? ({ const Value t209382[] = {get(paint4_83004, NM(38), SITE(130565))}; call(G.hex8_3668, undefined, t209382, uint32_t(1)); }) : (truthy(get(paint4_83004, NM(472), SITE(130567))) ? ({ const Value t209383[] = {get(paint4_83004, NM(472), SITE(130566))}; call(G.hex8_3668, undefined, t209383, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_83013 = element(t209384, 0.0); Value trim_83014 = element(t209384, 1.0); Value o_83015 = made(SHAPE(1975), {body3_83013, trim_83014});
(void)({ const Value t209385 = W6_82999; set(get(self, NM(508), SITE(130570)), NM(51), t209385, SITE(130571)); t209385; });
(void)({ const Value t209386 = H5_83000; set(get(self, NM(508), SITE(130572)), NM(338), t209386, SITE(130573)); t209386; });
Value c2_83016 = ({ const Value t209387 = get(self, NM(508), SITE(130574)); ({ const Value t209388[] = {TX(304)}; invoke(t209387, NM(592), SITE(130575), t209388, uint32_t(1)); }); });
(void)({ const Value t209389 = c2_83016; ({ const Value t209390[] = {(truthy(get(C3_83009, NM(3156), SITE(130576))) ? Value((-num(k_83001))) : k_83001), Value(0.0), Value(0.0), Value((-num(k_83001))), cx_83007, hy2_83002}; invoke(t209389, NM(1008), SITE(130577), t209390, uint32_t(6)); }); });
Value tall_83017 = ({ const Value t209391[] = {made(SHAPE(515), {W6_82999, H5_83000})}; call(G.upright2_3669, undefined, t209391, uint32_t(1)); }); Value P14_83018 = ({ const Value t209392[] = {c2_83016, o_83015, f3_83011}; construct(G.Tinted_3677, t209392, uint32_t(3)); }); Value O2_83019 = ({ const Value t209393[] = {c2_83016, o_83015, out7_83012}; construct(G.Tinted_3677, t209393, uint32_t(3)); }); Value S37_83020 = (truthy(get(E2_83008, NM(605), SITE(130578))) ? null : f4118(i_83003, drawn_83010, P14_83018, O2_83019));
(void)({ const Value t209394 = c2_83016; invoke(t209394, NM(54), SITE(130579), nullptr, uint32_t(0)); });
(void)({ Value t209396; t209396 = ({ const Value t209397 = S37_83020; if (t209397.none()) goto L209395; ({ const Value t209398[] = {c2_83016, TX(1090)}; invoke(t209397, NM(254), SITE(130580), t209398, uint32_t(2)); }); }); L209395: t209396; });
if (truthy(get(C3_83009, NM(2076), SITE(130581)))) {
(void)({ const Value t209399 = C3_83009; ({ const Value t209400[] = {O2_83019}; invoke(t209399, NM(2076), SITE(130582), t209400, uint32_t(1)); }); });
}
(void)({ const Value t209401 = c2_83016; invoke(t209401, NM(61), SITE(130583), nullptr, uint32_t(0)); });
if (!truthy(get(E2_83008, NM(605), SITE(130584)))) {
(void)({ const Value t209402 = P14_83018; ({ const Value t209403[] = {TX(12995), TX(1408)}; invoke(t209402, NM(154), SITE(130585), t209403, uint32_t(2)); }); });
}
(void)({ const Value t209404 = c2_83016; invoke(t209404, NM(54), SITE(130586), nullptr, uint32_t(0)); });
(void)({ Value t209406; t209406 = ({ const Value t209407 = S37_83020; if (t209407.none()) goto L209405; ({ const Value t209408[] = {c2_83016, TX(2370)}; invoke(t209407, NM(254), SITE(130587), t209408, uint32_t(2)); }); }); L209405: t209406; });
{
Value up6_83024 = (truthy(({ const Value t209412 = ({ const Value t209410 = G.OWN6_3672; ({ const Value t209411[] = {i_83003}; invoke(t209410, NM(10), SITE(130588), t209411, uint32_t(1)); }); }); truthy(t209412) ? t209412 : get(E2_83008, NM(605), SITE(130589)); })) ? (truthy(tall_83017) ? ({ const Value t209409 = element(G.TOP7_3673, i_83003); !t209409.none() ? t209409 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t209413 = c2_83016; invoke(t209413, NM(132), SITE(130590), nullptr, uint32_t(0)); });
(void)({ const Value t209414 = c2_83016; ({ const Value t209415[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_83024)}; invoke(t209414, NM(227), SITE(130591), t209415, uint32_t(4)); }); });
(void)({ const Value t209416 = c2_83016; invoke(t209416, NM(254), SITE(130592), nullptr, uint32_t(0)); });
}
(void)({ const Value t209417 = C3_83009; ({ const Value t209418[] = {P14_83018}; invoke(t209417, NM(922), SITE(130593), t209418, uint32_t(1)); }); });
(void)({ const Value t209419 = c2_83016; invoke(t209419, NM(61), SITE(130594), nullptr, uint32_t(0)); });
if (truthy(get(E2_83008, NM(605), SITE(130595)))) {
(void)({ const Value t209420[] = {P14_83018, i_83003}; call(G.seatOf_3679, undefined, t209420, uint32_t(2)); });
} else {
(void)({ const Value t209421[] = {P14_83018, i_83003, C3_83009}; call(G.foot5_3678, undefined, t209421, uint32_t(3)); });
}
(void)({ Value t209423; t209423 = ({ const Value t209424 = S37_83020; if (t209424.none()) goto L209422; ({ const Value t209425[] = {tall_83017}; invoke(t209424, NM(271), SITE(130596), t209425, uint32_t(1)); }); }); L209422: t209423; });
if ((((!truthy(tall_83017) && !truthy(get(E2_83008, NM(605), SITE(130597)))) && !truthy(({ Value t209427; t209427 = ({ const Value t209428 = element(G.ART_1119, i_83003); if (t209428.none()) goto L209426; get(t209428, NM(425), SITE(130598)); }); L209426: t209427; }))) && !truthy(get(C3_83009, NM(425), SITE(130599))))) {
(void)({ double t209429 = (num(hy2_83002) / num(k_83001)); f4126(P14_83018, i_83003, t209429, get(drawn_83010, NM(77), SITE(130600))); });
}
(void)({ const Value t209430 = c2_83016; ({ const Value t209431[] = {k_83001, Value(0.0), Value(0.0), k_83001, cx_83007, hy2_83002}; invoke(t209430, NM(1008), SITE(130601), t209431, uint32_t(6)); }); });
(void)({ const Value t209432 = get(self, NM(1992), SITE(130602)); ({ const Value t209433[] = {c2_83016, ({ Obj* t209434 = object(3); t209434->put(NM(248), f3_83011); t209434->put(NM(107), k_83001); copyInto(t209434, own8_83006); Value{t209434}; })}; invoke(t209432, NM(229), SITE(130603), t209433, uint32_t(2)); }); });
double R3_83021 = ({ const double t209435 = std::ceil((num((truthy(get(E2_83008, NM(605), SITE(130606))) ? Value(92.0) : add(get(get(C3_83009, NM(513), SITE(130604)), NM(97), SITE(130605)), Value(3.0)))) * num(k_83001))); set(self, NM(65), Value(t209435), SITE(130607)); t209435; });
(void)({ Value t209438 = get(self, NM(182), SITE(130610)); ({ const double t209437 = ({ const double t209436 = (R3_83021 * 2.0); set(get(self, NM(182), SITE(130608)), NM(338), Value(t209436), SITE(130609)); t209436; }); set(t209438, NM(51), Value(t209437), SITE(130611)); t209437; }); });
Value r_83022 = ({ const Value t209439 = get(self, NM(182), SITE(130612)); ({ const Value t209440[] = {TX(304)}; invoke(t209439, NM(592), SITE(130613), t209440, uint32_t(1)); }); });
(void)({ const Value t209441 = r_83022; ({ const Value t209442[] = {k_83001, Value(0.0), Value(0.0), Value((-num(k_83001))), Value(R3_83021), Value(R3_83021)}; invoke(t209441, NM(1008), SITE(130614), t209442, uint32_t(6)); }); });
(void)({ const Value t209443 = get(C3_83009, NM(513), SITE(130615)); ({ const Value t209444[] = {({ const Value t209445[] = {r_83022, o_83015, f3_83011}; construct(G.Tinted_3677, t209445, uint32_t(3)); })}; invoke(t209443, NM(271), SITE(130616), t209444, uint32_t(1)); }); });
return undefined;
}
// engine 126044
Value w14204(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_5922;
}
// shade 126270
Value w14262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83280 = c[0]; Value l_83281 = c[1]; Value t209980 = c[2]; if (t209980.undef()) t209980 = Value(0.45); Value al_83282 = t209980; Value t209981 = c[3]; if (t209981.undef()) t209981 = Value(0.035); Value b_83283 = t209981; 
(void)({ Value t209982 = get(self, NM(0), SITE(131088)); double t209983 = Jmax(num(b_83283), (2.0 / num(get(self, NM(107), SITE(131089))))); f1825(t209982, a2_83280, Value(0.0), l_83281, Value(t209983), listed({Value(5.0), Value(7.0), Value(9.0)}), al_83282); });
return undefined;
}
// step 127911
Value w14455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83949 = c[0]; 
Value p_83950 = get(self, NM(571), SITE(131987));
if (!truthy(p_83950)) {
{
(void)({ const bool t211688 = true; set(self, NM(825), Value(t211688), SITE(131988)); t211688; });
return undefined;
}
}
(void)({ const Value t211689 = self; const Value t211691 = get(t211689, NM(93), SITE(131989)); const Value t211692 = add(t211691, dt_83949); set(t211689, NM(93), t211692, SITE(131990)); t211692; });
Value u_83951 = get(self, NM(93), SITE(131991)); Value n3_83952 = get(self, NM(86), SITE(131992)); Value s2_83953 = get(self, NM(81), SITE(131993));
(void)({ const double t211693 = 0.0; put(n3_83952, Value(13.0), Value(t211693)); t211693; });
if (equal(get(p_83950, NM(886), SITE(131994)), TX(716))) {
{
(void)({ const Value t211694 = p_83950; ({ const Value t211695[] = {self}; invoke(t211694, NM(154), SITE(131995), t211695, uint32_t(1)); }); });
(void)({ const Value t211696 = self; invoke(t211696, NM(469), SITE(131996), nullptr, uint32_t(0)); });
return ({ const Value t211697 = self; ({ const Value t211698[] = {Value(0.0)}; invoke(t211697, NM(370), SITE(131997), t211698, uint32_t(1)); }); });
}
}
if (equal(get(p_83950, NM(886), SITE(131998)), TX(1711))) {
{
(void)({ const Value t211702 = ({ const Value t211699[] = {get(self, NM(3171), SITE(131999)), Value(({ Value t211700 = get(p_83950, NM(479), SITE(132000)); (num(t211700) * G.D5_3805); })), ({ const Value t211701[] = {Value((num(u_83951) / num(get(p_83950, NM(755), SITE(132001)))))}; call(G.ease9_3812, undefined, t211701, uint32_t(1)); })}; call(G.mix13_3811, undefined, t211699, uint32_t(3)); }); set(self, NM(613), t211702, SITE(132002)); t211702; });
(void)({ const Value t211703 = s2_83953; ({ const Value t211704[] = {get(self, NM(80), SITE(132003))}; invoke(t211703, NM(150), SITE(132004), t211704, uint32_t(1)); }); });
(void)({ const double t211705 = 0.0; put(s2_83953, Value(13.0), Value(t211705)); t211705; });
double l_83954 = (std::sin(({ Value t211707 = ({ const Value t211706[] = {Value((num(u_83951) / num(get(p_83950, NM(755), SITE(132005)))))}; call(G.clamp18_3810, undefined, t211706, uint32_t(1)); }); (num(t211707) * G.TAU60_3804); })) * 0.05);
(void)({ const Value t211708 = add(element(get(self, NM(80), SITE(132006)), 4.0), Value(Jmax(0.0, l_83954))); put(s2_83953, Value(4.0), t211708); t211708; });
(void)({ const Value t211709 = add(element(get(self, NM(80), SITE(132007)), 7.0), Value(Jmax(0.0, (-l_83954)))); put(s2_83953, Value(7.0), t211709); t211709; });
if (less(u_83951, get(p_83950, NM(755), SITE(132008)), 3)) {
(void)({ const Value t211710 = self; invoke(t211710, NM(469), SITE(132009), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_83950, NM(886), SITE(132010)), TX(13230))) {
{
(void)({ const Value t211711 = G.DO_3847; const Value t211712 = element(t211711, get(p_83950, NM(86), SITE(132011))); ({ const Value t211713[] = {n3_83952, u_83951, get(p_83950, NM(755), SITE(132012))}; call(t211712, t211711, t211713, uint32_t(3)); }); });
(void)({ const Value t211714 = self; ({ const Value t211715[] = {n3_83952, get(p_83950, NM(86), SITE(132013))}; invoke(t211714, NM(474), SITE(132014), t211715, uint32_t(2)); }); });
(void)({ const Value t211716 = self; ({ const Value t211717[] = {Value((num(u_83951) / 0.3))}; invoke(t211716, NM(373), SITE(132015), t211717, uint32_t(1)); }); });
if (less(u_83951, get(p_83950, NM(755), SITE(132016)), 3)) {
(void)({ const Value t211718 = self; invoke(t211718, NM(469), SITE(132017), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_83950, NM(886), SITE(132018)), TX(49))) {
{
double want_83955 = (less(get(p_83950, NM(85), SITE(132019)), Value(0.0), 1) ? 0.0 : 180.0); Value turn4_83956 = ({ const Value t211721 = get(p_83950, NM(3172), SITE(132020)); truthy(t211721) ? t211721 : Value(({ const double t211720 = ((std::fabs(({ Value t211719 = get(self, NM(3171), SITE(132021)); (num(t211719) - (want_83955 * G.D5_3805)); })) > 1.0) ? 0.4 : 0.2); set(p_83950, NM(3172), Value(t211720), SITE(132022)); t211720; })); });
(void)({ const Value t211724 = (less(u_83951, turn4_83956, 0) ? ({ const Value t211722[] = {get(self, NM(3171), SITE(132023)), Value((want_83955 * G.D5_3805)), ({ const Value t211723[] = {Value((num(u_83951) / num(turn4_83956)))}; call(G.ease9_3812, undefined, t211723, uint32_t(1)); })}; call(G.mix13_3811, undefined, t211722, uint32_t(3)); }) : Value((want_83955 * G.D5_3805))); set(self, NM(613), t211724, SITE(132024)); t211724; });
if (less(u_83951, Value((num(turn4_83956) * 0.5)), 0)) {
{
(void)({ const Value t211725 = self; ({ const Value t211726[] = {Value(0.0)}; invoke(t211725, NM(373), SITE(132025), t211726, uint32_t(1)); }); });
return undefined;
}
}
double dp_83957 = (truthy(get(p_83950, NM(304), SITE(132029))) ? ({ double t211729 = ({ double t211727 = (num(get(p_83950, NM(141), SITE(132026))) * num(dt_83949)); (t211727 / G.RUNLONG_3833); }); (t211729 * num(({ const Value t211728[] = {Value((0.25 + ((num(u_83951) - (num(turn4_83956) * 0.5)) * 1.6)))}; call(G.clamp18_3810, undefined, t211728, uint32_t(1)); }))); }) : ({ double t211730 = (num(get(p_83950, NM(141), SITE(132027))) * num(dt_83949)); (t211730 / num(get(p_83950, NM(190), SITE(132028)))); })); double go4_83958 = (truthy(get(p_83950, NM(304), SITE(132031))) ? (G.RUNLONG_3833 * dp_83957) : (num(get(p_83950, NM(190), SITE(132030))) * dp_83957));
(void)({ const Value t211731 = p_83950; const Value t211733 = get(t211731, NM(571), SITE(132032)); const Value t211734 = add(t211733, Value(dp_83957)); set(t211731, NM(571), t211734, SITE(132033)); t211734; });
(void)({ const Value t211735 = p_83950; const Value t211737 = get(t211735, NM(896), SITE(132034)); const Value t211738 = add(t211737, Value(go4_83958)); set(t211735, NM(896), t211738, SITE(132035)); t211738; });
(void)({ const Value t211739 = self; const Value t211741 = get(t211739, NM(0), SITE(132036)); const Value t211742 = add(t211741, Value((go4_83958 * num(get(p_83950, NM(85), SITE(132037)))))); set(t211739, NM(0), t211742, SITE(132038)); t211742; });
(void)({ Value t211743 = get(p_83950, NM(571), SITE(132039)); Value t211744 = get(p_83950, NM(449), SITE(132040)); f4161(t211743, t211744, get(p_83950, NM(304), SITE(132041)), n3_83952); });
(void)({ const Value t211745 = self; ({ const Value t211746[] = {n3_83952, TX(49)}; invoke(t211745, NM(474), SITE(132042), t211746, uint32_t(2)); }); });
(void)({ const Value t211747 = self; ({ const Value t211748[] = {Value(((num(u_83951) - (num(turn4_83956) * 0.5)) / 0.28))}; invoke(t211747, NM(373), SITE(132043), t211748, uint32_t(1)); }); });
if ((truthy(get(p_83950, NM(304), SITE(132049))) ? (({ Value t211749 = get(p_83950, NM(896), SITE(132044)); less(t211749, Value((num(get(p_83950, NM(11), SITE(132045))) - 0.35)), 3); }) && (Jmod((num(get(p_83950, NM(571), SITE(132046))) * 2.0), 1.0) < 0.24)) : ({ Value t211750 = get(p_83950, NM(571), SITE(132047)); less(t211750, Value((0.13 + (num(get(p_83950, NM(589), SITE(132048))) * 0.5))), 3); }))) {
{
double c2_83959 = ({ Value t211751 = get(p_83950, NM(571), SITE(132050)); (num(t211751) - std::floor(num(get(p_83950, NM(571), SITE(132051))))); });
(void)({ const Value t211754 = made(SHAPE(1988), {TX(4585), Value(0.42), ({ Value t211753 = get(self, NM(0), SITE(132052)); add(t211753, Value(({ Value t211752 = get(p_83950, NM(85), SITE(132053)); (num(t211752) * num(element(n3_83952, ((c2_83959 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(571), t211754, SITE(132054)); t211754; });
(void)({ const Value t211755 = get(self, NM(80), SITE(132055)); ({ const Value t211756[] = {s2_83953}; invoke(t211755, NM(150), SITE(132056), t211756, uint32_t(1)); }); });
(void)({ const Value t211757 = get(self, NM(0), SITE(132057)); set(self, NM(297), t211757, SITE(132058)); t211757; });
(void)({ const double t211758 = 0.0; set(self, NM(93), Value(t211758), SITE(132059)); t211758; });
}
}
return undefined;
}
}
if (equal(get(p_83950, NM(886), SITE(132060)), TX(4585))) {
{
(void)({ const Value t211759 = G.DO_3847; ({ const Value t211760[] = {n3_83952, Value(0.0)}; invoke(t211759, NM(600), SITE(132061), t211760, uint32_t(2)); }); });
(void)({ const Value t211761 = self; ({ const Value t211762[] = {n3_83952, TX(48)}; invoke(t211761, NM(474), SITE(132062), t211762, uint32_t(2)); }); });
(void)({ const Value t211765 = ({ const Value t211763[] = {get(self, NM(297), SITE(132063)), get(p_83950, NM(0), SITE(132064)), ({ const Value t211764[] = {Value((num(u_83951) / num(get(p_83950, NM(755), SITE(132065)))))}; call(G.ease9_3812, undefined, t211764, uint32_t(1)); })}; call(G.mix13_3811, undefined, t211763, uint32_t(3)); }); set(self, NM(0), t211765, SITE(132066)); t211765; });
(void)({ const Value t211766 = self; ({ const Value t211767[] = {Value((num(u_83951) / num(get(p_83950, NM(755), SITE(132067)))))}; invoke(t211766, NM(373), SITE(132068), t211767, uint32_t(1)); }); });
(void)({ const Value t211768 = s2_83953; const Value t211769 = Value((({ Value t211772 = element(get(self, NM(80), SITE(132069)), 3.0); less(t211772, element(get(self, NM(80), SITE(132070)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t211770 = element(t211768, t211769); const Value t211771 = add(t211770, Value((std::sin((num(({ const Value t211773[] = {Value((num(u_83951) / num(get(p_83950, NM(755), SITE(132071)))))}; call(G.clamp18_3810, undefined, t211773, uint32_t(1)); })) * M_PI)) * 0.045))); put(t211768, t211769, t211771); t211771; });
if (less(u_83951, get(p_83950, NM(755), SITE(132072)), 3)) {
(void)({ const Value t211774 = self; invoke(t211774, NM(469), SITE(132073), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_83950, NM(886), SITE(132074)), TX(13231))) {
{
(void)({ const Value t211775 = self; ({ const Value t211776[] = {p_83950, u_83951}; invoke(t211775, NM(254), SITE(132075), t211776, uint32_t(2)); }); });
if (less(u_83951, get(p_83950, NM(82), SITE(132076)), 3)) {
(void)({ const Value t211777 = self; invoke(t211777, NM(469), SITE(132077), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// constructor 130135
Value w14589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214761 = ({ Obj* t214760 = object(1); copyInto(t214760, G.REST2_3896); Value{t214760}; }); set(self, NM(571), t214761, SITE(134622)); t214761; });
(void)({ const double t214762 = (-1.0); set(self, NM(93), Value(t214762), SITE(134623)); t214762; });
(void)({ const Value t214763 = TX(26); set(self, NM(9), t214763, SITE(134624)); t214763; });
(void)({ const Value t214764 = null; set(self, NM(484), t214764, SITE(134625)); t214764; });
(void)({ const Value t214766 = ({ const Value t214765[] = {Value(340.0)}; construct(global(NM(485), SITE(134626)), t214765, uint32_t(1)); }); set(self, NM(493), t214766, SITE(134627)); t214766; });
(void)({ const bool t214767 = false; set(self, NM(454), Value(t214767), SITE(134628)); t214767; });
(void)({ const Value t214768 = Value(array()); set(self, NM(3247), t214768, SITE(134629)); t214768; });
(void)({ const double t214769 = 0.0; set(self, NM(1211), Value(t214769), SITE(134630)); t214769; });
(void)({ const double t214770 = 0.0; set(self, NM(1091), Value(t214770), SITE(134631)); t214770; });
(void)({ const Value t214771 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(72), t214771, SITE(134632)); t214771; });
return self;
}
// right 130976
Value w14651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t215913; t215913 = ({ const Value t215916 = ({ const Value t215915 = ({ Value t215914 = G.ENDS_3497; element(t215914, get(self, NM(898), SITE(135698))); }); if (t215915.none()) goto L215912; get(t215915, NM(3150), SITE(135699)); }); if (t215916.none()) goto L215912; get(t215916, NM(77), SITE(135700)); }); L215912: t215913; }), TX(32)));
}
// gate3 131290
Value f14680(Value m3_85558, Value c2_85559, Value name_85560, Value dash_85561, Value X_85525, Value w_85495, Value x_85494, Value sky2_85513, Value wide3_85501, Value h4_85496, Value lane3_85527, Value f3_85500, Value ve_85529, double eye3_85524, double k_85523) { Globals& G = *now_; 
double p_85562 = f14677(m3_85558, eye3_85524, k_85523);
if (((p_85562 < (-60.0)) || less(Value(p_85562), add(w_85495, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t216694 = c2_85559; set(x_85494, NM(131), t216694, SITE(136575)); t216694; });
(void)({ const double t216695 = 1.5; set(x_85494, NM(135), Value(t216695), SITE(136576)); t216695; });
(void)({ const Value t216696 = x_85494; ({ const Value t216697[] = {({ const Value t216698 = dash_85561; truthy(t216698) ? t216698 : Value(array()); })}; invoke(t216696, NM(1093), SITE(136577), t216697, uint32_t(1)); }); });
(void)({ const Value t216699 = x_85494; invoke(t216699, NM(132), SITE(136578), nullptr, uint32_t(0)); });
(void)({ const Value t216700 = x_85494; ({ const Value t216701[] = {Value(p_85562), sky2_85513}; invoke(t216700, NM(139), SITE(136579), t216701, uint32_t(2)); }); });
(void)({ const Value t216702 = x_85494; ({ const Value t216703[] = {Value(p_85562), (truthy(wide3_85501) ? Value(Jmin(num(h4_85496), num(add(element(lane3_85527, 1.0), Value(24.0))))) : h4_85496)}; invoke(t216702, NM(138), SITE(136580), t216703, uint32_t(2)); }); });
(void)({ const Value t216704 = x_85494; invoke(t216704, NM(136), SITE(136581), nullptr, uint32_t(0)); });
(void)({ const Value t216705 = x_85494; ({ const Value t216706[] = {Value(array())}; invoke(t216705, NM(1093), SITE(136582), t216706, uint32_t(1)); }); });
if (truthy(({ const Value t216707 = wide3_85501; !truthy(t216707) ? t216707 : Value((((p_85562 + 5.0) < (num(get(f3_85500, NM(3285), SITE(136583))) - 8.0)) || ((p_85562 + 40.0) > ((num(w_85495) - num(get(f3_85500, NM(3286), SITE(136584)))) + 8.0)))); }))) {
return undefined;
}
(void)({ const Value t216709 = ({ const Value t216708[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t216708, uint32_t(2)); }); set(x_85494, NM(48), t216709, SITE(136585)); t216709; });
if (truthy(ve_85529)) {
(void)({ const Value t216710 = ve_85529; ({ const Value t216711[] = {x_85494, name_85560, Value((p_85562 + 5.0)), add(sky2_85513, Value(10.0)), get(G.C_113, NM(60), SITE(136586))}; invoke(t216710, NM(60), SITE(136587), t216711, uint32_t(5)); }); });
} else {
{
(void)({ const Value t216712 = get(G.C_113, NM(59), SITE(136588)); set(x_85494, NM(49), t216712, SITE(136589)); t216712; });
(void)({ const Value t216713 = x_85494; ({ const Value t216714[] = {name_85560, Value((p_85562 + 5.0)), add(sky2_85513, Value(10.0))}; invoke(t216713, NM(53), SITE(136590), t216714, uint32_t(3)); }); });
}
}
return undefined;
}
// along2 132052
Value w14786(const Call& c) { (void)c;     Value a2_85847 = c[0]; Value k_85848 = c[1]; 
double n3_85849 = (num(lengthOf(a2_85847, SITE(137411))) - 1.0);
if (less(k_85848, Value(0.0), 2)) {
return element(a2_85847, 0.0);
}
if (less(k_85848, Value(n3_85849), 3)) {
return element(a2_85847, n3_85849);
}
double i_85850 = double(i32(num(k_85848)) | i32(0.0)); double f3_85851 = (num(k_85848) - i_85850); double d_85852 = ({ Value t217495 = element(a2_85847, (i_85850 + 1.0)); (num(t217495) - num(element(a2_85847, i_85850))); });
if ((d_85852 <= 0.0)) {
return add(element(a2_85847, i_85850), Value((d_85852 * f3_85851)));
}
double u_85854 = f14787(((i_85850 > 0.0) ? ({ Value t217496 = element(a2_85847, i_85850); (num(t217496) - num(element(a2_85847, (i_85850 - 1.0)))); }) : 0.0), d_85852); double v_85855 = f14787(d_85852, (((i_85850 + 2.0) <= n3_85849) ? ({ Value t217497 = element(a2_85847, (i_85850 + 2.0)); (num(t217497) - num(element(a2_85847, (i_85850 + 1.0)))); }) : d_85852));
return add(element(a2_85847, i_85850), Value((f3_85851 * (u_85854 + (f3_85851 * ((((3.0 * d_85852) - (2.0 * u_85854)) - v_85855) + (f3_85851 * ((u_85854 + v_85855) - (2.0 * d_85852)))))))));
}
// scene 132262
Value w14799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217586 = c[0]; if (t217586.undef()) t217586 = Value(object()); const Value t217587 = t217586; needObject(t217587); Value mode_85884 = get(t217587, NM(988), SITE(137509)); Value seats2_85885 = get(t217587, NM(3329), SITE(137510)); Value car3_85886 = get(t217587, NM(898), SITE(137511)); Value finish2_85887 = get(t217587, NM(1668), SITE(137512)); Value barrier2_85888 = get(t217587, NM(2202), SITE(137513)); 
if ((!looseEqual(car3_85886, null) && !equal(car3_85886, get(self, NM(898), SITE(137514))))) {
{
(void)({ const Value t217588 = car3_85886; set(self, NM(898), t217588, SITE(137515)); t217588; });
(void)({ const bool t217589 = true; set(self, NM(3343), Value(t217589), SITE(137516)); t217589; });
}
}
if (truthy(finish2_85887)) {
(void)({ const Value t217590 = finish2_85887; set(self, NM(1668), t217590, SITE(137517)); t217590; });
}
if (truthy(barrier2_85888)) {
(void)({ const Value t217591 = barrier2_85888; set(self, NM(2202), t217591, SITE(137518)); t217591; });
}
if (!looseEqual(seats2_85885, null)) {
(void)({ const Value t217592 = seats2_85885; set(self, NM(2169), t217592, SITE(137519)); t217592; });
}
Value w_85889 = ({ const Value t217593 = get(self, NM(2169), SITE(137520)); !t217593.none() ? t217593 : TX(1426); }); Value love_85890 = get(self, NM(3344), SITE(137521));
(void)({ const Value t217596 = (equal(w_85889, TX(1426)) ? Value((less(love_85890, Value(0.9), 3) ? 3.0 : (less(love_85890, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_85889)), TX(86)) ? ({ const Value t217594 = element(G.SEATS_3956, w_85889); !t217594.none() ? t217594 : Value(2.0); }) : ({ const Value t217595[] = {Value(Jround(num(w_85889))), Value(0.0), Value(3.0)}; call(G.lim2_3967, undefined, t217595, uint32_t(3)); }))); set(self, NM(3329), t217596, SITE(137522)); t217596; });
if ((!looseEqual(mode_85884, null) && !equal(mode_85884, get(self, NM(988), SITE(137523))))) {
{
(void)({ const Value t217597 = self; invoke(t217597, NM(2242), SITE(137524), nullptr, uint32_t(0)); });
(void)({ const Value t217598 = mode_85884; set(self, NM(988), t217598, SITE(137525)); t217598; });
(void)({ const Value t217599 = self; invoke(t217599, NM(1313), SITE(137526), nullptr, uint32_t(0)); });
(void)({ const Value t217600 = add(get(self, NM(93), SITE(137527)), Value(5.0)); set(self, NM(3339), t217600, SITE(137528)); t217600; });
(void)({ const bool t217601 = equal(mode_85884, TX(15)); set(self, NM(3343), Value(t217601), SITE(137529)); t217601; });
}
}
return undefined;
}
// function 132305
Value w14806(const Call& c) { (void)c;     Value p2_85900 = c[0]; 
return get(get(p2_85900, NM(99), SITE(137660)), NM(877), SITE(137661));
}
// function 133263
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value e_86229 = c[0]; 
return Value(({ double t219216 = ({ double t219215 = ({ double t219213 = ({ Value t219210 = ({ const Value t219208[] = {e_86229, TX(13487), TX(13490)}; call(G.at9_3975, undefined, t219208, uint32_t(3)); }); (num(t219210) * num(({ Value t219209 = get(e_86229, NM(292), SITE(138989)); add(t219209, Value((0.7 * num(get(e_86229, NM(3415), SITE(138990)))))); }))); }); (t219213 * num(({ const Value t219211 = e_86229; ({ const Value t219212[] = {Value(105.0), Value(190.0)}; invoke(t219211, NM(368), SITE(138991), t219212, uint32_t(2)); }); }))); }); (t219215 * num(({ const Value t219214[] = {get(e_86229, NM(70), SITE(138992)), Value(8.0), Value(13.0)}; call(G.up3_3973, undefined, t219214, uint32_t(3)); }))); }); (t219216 * (truthy(get(e_86229, NM(1290), SITE(138993))) ? 1.5 : 0.9)); }));
}
// function 133404
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value e_86360 = c[0]; 
return Value((({ double t220204 = ({ Value t220202 = ({ const Value t220200[] = {e_86360, TX(138), TX(105), TX(13541), TX(13507), TX(13540), TX(1768)}; call(G.at9_3975, undefined, t220200, uint32_t(7)); }); (num(t220202) * num(({ const Value t220201[] = {e_86360, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_3976, undefined, t220201, uint32_t(4)); }))); }); (t220204 * num(({ const Value t220203[] = {e_86360}; call(G.mild_3979, undefined, t220203, uint32_t(1)); }))); }) * 0.4));
}
// function 133482
Value w15119(const Call& c) { (void)c;     Value e_86429 = c[0]; 
return Value(1.0);
}
// function 133635
Value w15218(const Call& c) { (void)c;     Value e_86533 = c[0]; 
return Value(({ Value t221151 = ({ Value t221146 = ({ const Value t221142 = e_86533; ({ const Value t221143[] = {TX(97), TX(168)}; invoke(t221142, NM(6), SITE(139942), t221143, uint32_t(2)); }); }); add(t221146, Value((0.4 * num(({ const Value t221144 = e_86533; ({ const Value t221145[] = {TX(1708), TX(13171), TX(185)}; invoke(t221144, NM(6), SITE(139943), t221145, uint32_t(3)); }); }))))); }); (num(t221151) * ({ double t221150 = (0.75 * num(({ const Value t221147 = e_86533; ({ const Value t221148[] = {Value((-7.0)), Value((-1.0))}; invoke(t221147, NM(350), SITE(139944), t221148, uint32_t(2)); }); }))); (t221150 * num(({ Value t221149 = add(Value(0.6), get(e_86533, NM(3414), SITE(139945))); add(t221149, Value((0.8 * num(get(e_86533, NM(3415), SITE(139946)))))); }))); })); }));
}
// function 133664
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value e_86561 = c[0]; 
return Value(({ double t221370 = ({ double t221368 = ({ double t221365 = ({ Value t221363 = ({ const Value t221359 = e_86561; ({ const Value t221360[] = {Value(196.0), Value(280.0)}; invoke(t221359, NM(368), SITE(140059), t221360, uint32_t(2)); }); }); (num(t221363) * (0.5 + (0.5 * num(({ const Value t221361 = e_86561; ({ const Value t221362[] = {Value(51.0)}; invoke(t221361, NM(24), SITE(140060), t221362, uint32_t(1)); }); }))))); }); (t221365 * num(({ Value t221364 = get(e_86561, NM(3415), SITE(140061)); add(t221364, get(e_86561, NM(292), SITE(140062))); }))); }); (t221368 * num(({ const Value t221366 = e_86561; ({ const Value t221367[] = {TX(191), TX(1654), TX(13486), TX(13490), TX(97)}; invoke(t221366, NM(6), SITE(140063), t221367, uint32_t(5)); }); }))); }); (t221370 * num(({ const Value t221369[] = {get(e_86561, NM(70), SITE(140064)), Value(9.0), Value(14.0)}; call(G.up4_3995, undefined, t221369, uint32_t(3)); }))); }));
}
// sees 133761
Value w15276(const Call& c) { (void)c;   const Value S37_86607 = c.fn->held_()[0];  Value what_86610 = c[0]; Value r_86611 = c[1]; 
return ({ const Value t221700 = S37_86607; ({ const Value t221701[] = {what_86610, r_86611}; invoke(t221700, NM(3427), SITE(140289), t221701, uint32_t(2)); }); });
}
// function 133896
Value w15296(const Call& c) { (void)c;     Value r_86672 = c[0]; 
return get(element(get(r_86672, NM(2067), SITE(140523)), 7.0), NM(1804), SITE(140524));
}
// function 134049
Value w15321(const Call& c) { (void)c;   const Value v_86763 = c.fn->held_()[0];  Value r_86767 = c[0]; 
return Value(equal(get(r_86767, NM(141), SITE(140846)), v_86763));
}
// function 134651
Value w15385(const Call& c) { (void)c;     Value p_87042 = c[0]; 
return Value(!equal(get(p_87042, NM(1960), SITE(141793)), TX(190)));
}
// share 137144
Value w15630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88135 = c[0]; 
Value h4_88136 = get(self, NM(91), SITE(144909));
if (truthy(({ const bool t226711 = !truthy(h4_88136); t226711 ? Value(t226711) : get(self, NM(319), SITE(144910)); }))) {
return Value(1.0);
}
double mm_88137 = Jmin(60.0, num(({ const Value t226712 = get(h4_88136, NM(2515), SITE(144911)); truthy(t226712) ? t226712 : Value(0.0); }))); double vf_88138 = (22.2 * Jpow((Jmax(mm_88137, 0.3) / 7.0), (-0.259))); double swim2_88139 = ({ Value t226715 = ({ const Value t226713[] = {Value(mm_88137), Value(0.6), Value(1.8)}; call(G.ease_28, undefined, t226713, uint32_t(3)); }); (num(t226715) * num(({ const Value t226714[] = {v_88135, Value((0.66 * vf_88138)), Value((1.21 * vf_88138))}; call(G.ease_28, undefined, t226714, uint32_t(3)); }))); });
double g_88140 = (((1.0 - (((0.35 * Jmin(1.0, mm_88137)) * Jmin(num(v_88135), 36.0)) / 36.0)) * (1.0 - ({ double t226717 = (0.09 * num(({ const Value t226716[] = {Value(mm_88137), Value(1.0), Value(2.5)}; call(G.ease_28, undefined, t226716, uint32_t(3)); }))); (t226717 * Jmin(1.0, (num(v_88135) / 14.0))); }))) * (1.0 - (0.9 * swim2_88139)));
(void)(g_88140 = ({ double t226721 = g_88140; (t226721 + ({ double t226720 = ({ double t226718 = Jmin(g_88140, 0.1); (t226718 - g_88140); }); (t226720 * num(({ const Value t226719[] = {get(h4_88136, NM(2699), SITE(144912)), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t226719, uint32_t(3)); }))); })); }));
return Value(({ double t226724 = g_88140; (t226724 + ({ double t226723 = ({ double t226722 = Jmin(g_88140, 0.04); (t226722 - g_88140); }); (t226723 * num(get(h4_88136, NM(2679), SITE(144913)))); })); }));
}
// d 138284
Value f15736(Value m4_88659) { Globals& G = *now_; 
return (less(get(G.U_107, NM(107), SITE(146714)), Value(1.0), 0) ? (less(m4_88659, Value(800.0), 1) ? add(({ const Value t228340 = Value((num(m4_88659) / 1609.34)); ({ const Value t228341[] = {Value(1.0)}; invoke(t228340, NM(145), SITE(146712), t228341, uint32_t(1)); }); }), TX(1688)) : add(Value((Jround(((num(m4_88659) * 1.0936) / 10.0)) * 10.0)), TX(13714))) : (less(m4_88659, Value(1000.0), 3) ? add(({ const Value t228342 = Value((num(m4_88659) / 1000.0)); ({ const Value t228343[] = {Value(1.0)}; invoke(t228342, NM(145), SITE(146713), t228343, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(m4_88659) / 10.0)) * 10.0)), TX(1586))));
}
Value w15736(const Call& c) { (void)c;  return Value(f15736(c[0])); }
// flat9 138396
Value w15746(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_88694 = c.fn->held_()[0]; const Value box10_88708 = c.fn->held_()[1]; const Value st4_88707 = c.fn->held_()[2];   
return f1872(x_88694, box10_88708, get(self, NM(90), SITE(147105)), st4_88707);
}
// code 138716
Value w15793(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value p_88841 = c.fn->held_()[0];  Value c2_88848 = c[0]; 
return Value(({ Value t228928 = ({ const Value t228926 = self; ({ const Value t228927[] = {p_88841, c2_88848}; invoke(t228926, NM(1593), SITE(147392), t228927, uint32_t(2)); }); }); less(t228928, Value(G.ON_4112), 1); }));
}
// text 140381
Value w15983(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89206 = c[0]; 
Value c2_89207 = ({ const Value t229619 = get(s2_89206, NM(1363), SITE(147918)); ({ const Value t229620[] = {Value(function(w15984, "", 1, {s2_89206}, 2))}; invoke(t229619, NM(326), SITE(147919), t229620, uint32_t(1)); }); });
return glue({TX(13840), ({ const Value t229621[] = {get(c2_89207, NM(78), SITE(147920))}; call(G.ours2_4152, undefined, t229621, uint32_t(1)); }), TX(13841), ({ const Value t229622[] = {({ const Value t229623[] = {Value(f4383(c2_89207))}; call(G.round52_4133, undefined, t229623, uint32_t(1)); })}; call(G.money_4132, undefined, t229622, uint32_t(1)); }), TX(13842)});
}
// text 140391
Value w16008(const Call& c) { (void)c;      
return TX(13857);
}
// function 140542
Value w16050(const Call& c) { (void)c;   const Value id_89261 = c.fn->held_()[0];  Value x_89263 = c[0]; 
return Value(({ Value t229735 = get(x_89263, NM(1), SITE(148018)); equal(t229735, Value(num(id_89261))); }));
}
// function 140982
Value w16103(const Call& c) { (void)c;     Value l_89440 = c[0]; 
return get(l_89440, NM(1919), SITE(148672));
}
// function 141405
Value w16155(const Call& c) { Globals& G = *now_; (void)c;     const Value t230884 = listOf(c[0]); Value k_89552 = element(t230884, 0.0); Value v_89553 = element(t230884, 1.0); 
return glue({k_89552, TX(183), ({ const Value t230885[] = {v_89553}; call(G.money_4132, undefined, t230885, uint32_t(1)); })});
}
// function 142322
Value w16196(const Call& c) { (void)c;   const Value s2_89630 = c.fn->held_()[0]; const Value x_89641 = c.fn->held_()[1];  Value r_89642 = c[0]; 
Value m3_89643 = f4474(s2_89630, get(x_89641, NM(107), SITE(149190)), r_89642);
return Value((!truthy(get(m3_89643, NM(820), SITE(149191))) || !truthy(({ const Value t231131 = regex(TX(14132), ""); ({ const Value t231132[] = {get(m3_89643, NM(820), SITE(149192))}; invoke(t231131, NM(186), SITE(149193), t231132, uint32_t(1)); }); }))));
}
// function 142333
Value w16205(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value c2_89657 = c[0]; 
return Value(((equal(({ Value t231157; t231157 = ({ const Value t231158 = get(c2_89657, NM(1804), SITE(149232)); if (t231158.none()) goto L231156; get(t231158, NM(140), SITE(149233)); }); L231156: t231157; }), TX(2562)) && !truthy(get(get(c2_89657, NM(1804), SITE(149234)), NM(37), SITE(149235)))) && ({ Value t231160 = get(c2_89657, NM(892), SITE(149236)); less(t231160, ({ const Value t231159[] = {s2_89630}; call(G.stamp2_4225, undefined, t231159, uint32_t(1)); }), 2); })));
}
// function 142433
Value w16264(const Call& c) { (void)c;     Value x_89787 = c[0]; 
return Value(!truthy(({ const Value t231895 = regex(TX(14377), ""); ({ const Value t231896[] = {get(get(x_89787, NM(524), SITE(149944)), NM(820), SITE(149945))}; invoke(t231895, NM(186), SITE(149946), t231896, uint32_t(1)); }); })));
}
// function 143388
Value w16409(const Call& c) { (void)c;     Value c2_90085 = c[0]; 
return ({ const Value t232761 = c2_90085; ({ const Value t232762[] = {TX(3502), Value(function(w16410, "", 1, {c2_90085}, 2))}; invoke(t232761, NM(2073), SITE(151047), t232762, uint32_t(2)); }); });
}
// put 143747
Value w16463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90259 = c[0]; Value car3_90260 = c[1]; Value w_90261 = c[2]; Value h4_90262 = c[3]; 
if ((!equal(get(self, NM(78), SITE(151487)), i_90259) || !equal(get(self, NM(898), SITE(151488)), car3_90260))) {
(void)({ const Value t233233 = self; ({ const Value t233234[] = {i_90259, car3_90260}; invoke(t233233, NM(2170), SITE(151489), t233234, uint32_t(2)); }); });
}
(void)({ const Value t233235 = self; ({ const Value t233236[] = {w_90261, h4_90262}; invoke(t233235, NM(418), SITE(151490), t233236, uint32_t(2)); }); });
return self;
}
// function 144884
Value w16629(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90598 = c.fn->held_()[0];  Value p2_90604 = c[0]; 
(void)({ const Value t234092[] = {p2_90604, made(SHAPE(687), {get(c2_90598, NM(93), SITE(152151))})}; call(G.mouse_3760, undefined, t234092, uint32_t(2)); });
(void)({ const Value t234093 = p2_90604; ({ const Value t234094[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(3974), TX(3697), Value(0.003)}; invoke(t234093, NM(97), SITE(152152), t234094, uint32_t(7)); }); });
return undefined;
}
// function 145163
Value w16678(const Call& c) { (void)c;   const double u_90745 = num(c.fn->held_()[0]);  Value p3_90748 = c[0]; 
(void)({ const Value t234397 = p3_90748; ({ const Value t234398[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_90745)), TX(14626)}; invoke(t234397, NM(97), SITE(152387), t234398, uint32_t(5)); }); });
{ double n3_90749 = 0.0;
for (; (n3_90749 < 4.0); (n3_90749 = (n3_90749 + 1.0))) {
(void)({ const Value t234400 = p3_90748; ({ const Value t234401[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_90749 * 0.022) * u_90745)))}), listed({Value(0.055), Value((0.015 + ((n3_90749 * 0.022) * u_90745)))})}), TX(2428), Value(0.006)}; invoke(t234400, NM(156), SITE(152388), t234401, uint32_t(3)); }); });
} }
return undefined;
}
// function 145248
Value w16707(const Call& c) { (void)c;      
return Value(1.0);
}
// function 145834
Value w16800(const Call& c) { (void)c;     Value c2_90936 = c[0]; 
return Value(!truthy(get(c2_90936, NM(1842), SITE(152817))));
}
// at 146634
Value w16880(const Call& c) { (void)c;   const Value a2_91137 = c.fn->held_()[0];  Value t_91139 = c[0]; 
Value q2_91140 = ({ const Value t235537 = a2_91137; ({ const Value t235538[] = {t_91139}; invoke(t235537, NM(6), SITE(153260), t235538, uint32_t(1)); }); });
return ({ Obj* t235539 = object(2); copyInto(t235539, q2_91140); t235539->put(NM(508), ({ Arr* t235540 = array(1); spread(t235540, ({ const Value t235541 = get(q2_91140, NM(508), SITE(153261)); truthy(t235541) ? t235541 : Value(array()); })); Value{t235540}; })); Value{t235539}; });
}
// whoFor 148524
Value w17093(const Call& c) { (void)c;     Value a2_91713 = c[0]; 
Value w_91714 = ({ Value t236939 = made(SHAPE(2379), {element(a2_91713, 3.0), element(a2_91713, 2.0), element(a2_91713, 3.0), element(a2_91713, 3.0)}); element(t236939, element(a2_91713, 0.0)); });
return (equal(w_91714, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_91714);
}
// function 148838
Value w17107(const Call& c) { (void)c;     Value p2_91741 = c[0]; 
return ({ const Value t236965 = p2_91741; ({ const Value t236966[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(13147), Value(1.0), Value(0.004)}; invoke(t236965, NM(97), SITE(154124), t236966, uint32_t(7)); }); });
}
// function 148890
Value w17121(const Call& c) { (void)c;   const Value x_91773 = c.fn->held_()[0];  Value p_91779 = c[0]; 
return ({ const Value t237066 = p_91779; ({ const Value t237067[] = {Value((num(x_91773) - 0.5)), Value(0.0), Value(function(w17122, "", 1, {}, 2))}; invoke(t237066, NM(404), SITE(154202), t237067, uint32_t(3)); }); });
}
// function 148904
Value w17128(const Call& c) { (void)c;   const Value x_91793 = c.fn->held_()[0]; const Value t_91790 = c.fn->held_()[1]; const bool sit2_91794 = truthy(c.fn->held_()[2]); const Value u_91792 = c.fn->held_()[3]; const bool back4_91791 = truthy(c.fn->held_()[4]);  Value p_91795 = c[0]; 
return ({ const Value t237098 = p_91795; ({ const Value t237099[] = {x_91793, Value(0.0), Value(function(w17129, "", 1, {t_91790, Value(sit2_91794), u_91792}, 2)), Value(0.0), Value((back4_91791 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t237098, NM(404), SITE(154231), t237099, uint32_t(6)); }); });
}
// function 149101
Value w17187(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91968 = c[0]; 
const Value t237576 = c2_91968; needObject(t237576); Value P14_91969 = get(t237576, NM(601), SITE(154619)); Value G14_91970 = get(t237576, NM(398), SITE(154620)); double a2_91971 = (num(get(G14_91970, NM(509), SITE(154621))) - 0.12); Value b_91972 = add(get(G14_91970, NM(507), SITE(154622)), Value(0.1)); Value k_91973 = ({ const Value t237577[] = {TX(925), Value((num(get(P14_91969, NM(37), SITE(154623))) - 0.5))}; construct(G.Way2_4405, t237577, uint32_t(2)); });
(void)({ const Value t237582 = ({ const Value t237580 = ({ const Value t237578 = k_91973; ({ const Value t237579[] = {Value(a2_91971), Value(1.4)}; invoke(t237578, NM(886), SITE(154624), t237579, uint32_t(2)); }); }); ({ const Value t237581[] = {Value(1.0)}; invoke(t237580, NM(613), SITE(154625), t237581, uint32_t(1)); }); }); ({ const Value t237583[] = {TX(770), Value(1.0)}; invoke(t237582, NM(890), SITE(154626), t237583, uint32_t(2)); }); });
Value t0_91974 = get(k_91973, NM(93), SITE(154627));
(void)({ const Value t237586 = ({ const Value t237584 = k_91973; ({ const Value t237585[] = {b_91972, Value(0.95)}; invoke(t237584, NM(886), SITE(154628), t237585, uint32_t(2)); }); }); ({ const Value t237587[] = {Value((-1.0))}; invoke(t237586, NM(613), SITE(154629), t237587, uint32_t(1)); }); });
Value t1_91975 = get(k_91973, NM(93), SITE(154630));
(void)({ const Value t237592 = ({ const Value t237590 = ({ const Value t237588 = k_91973; ({ const Value t237589[] = {TX(770), Value(2.8)}; invoke(t237588, NM(890), SITE(154631), t237589, uint32_t(2)); }); }); ({ const Value t237591[] = {Value((num(get(P14_91969, NM(37), SITE(154632))) - 0.5)), Value(1.6)}; invoke(t237590, NM(886), SITE(154633), t237591, uint32_t(2)); }); }); ({ const Value t237593[] = {Value(1.0)}; invoke(t237592, NM(82), SITE(154634), t237593, uint32_t(1)); }); });
return made(SHAPE(2340), {get(k_91973, NM(93), SITE(154635)), listed({listed({add(t1_91975, Value(0.5)), TX(925), TX(15058)})}), Value(array()), Value(function(w17188, "at", 1, {k_91973, t0_91974, t1_91975, Value(a2_91971)}, 2))});
}
// at 149135
Value w17195(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91996 = c.fn->held_()[0]; const Value t0_91997 = c.fn->held_()[1]; const Value x_91995 = c.fn->held_()[2];  Value t_91998 = c[0]; 
Value m3_91999 = ({ const Value t237640 = w_91996; ({ const Value t237641[] = {t_91998}; invoke(t237640, NM(6), SITE(154675), t237641, uint32_t(1)); }); });
return made(SHAPE(2344), {m3_91999, (truthy(({ const Value t237642[] = {t_91998, t0_91997, add(t0_91997, Value(3.2))}; call(G.on9_4650, undefined, t237642, uint32_t(3)); })) ? listed({Value(function(w17196, "", 1, {x_91995, t_91998}, 2))}) : Value(array()))});
}
// function 149354
Value w17245(const Call& c) { (void)c;   const Value file2_92077 = c.fn->held_()[0];  Value r_92081 = c[0]; 
if (!truthy(get(r_92081, NM(1220), SITE(154841)))) {
throw Thrown{({ Value t237826 = add(file2_92077, TX(183)); add(t237826, get(r_92081, NM(2351), SITE(154842))); })};
}
return ({ const Value t237827 = r_92081; invoke(t237827, NM(3381), SITE(154843), nullptr, uint32_t(0)); });
}
// VOICE3 149916
Value w17304(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92268 = c[0]; 
return (truthy(element(G.OWN9_4603, room7_92268)) ? ({ const Value t238468 = get(element(G.OWN9_4603, room7_92268), NM(1322), SITE(155430)); truthy(t238468) ? t238468 : get(element(G.OWN9_4603, room7_92268), NM(2052), SITE(155431)); }) : room7_92268);
}
// paint 150288
Value w17367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92423 = c[0]; Value w_92424 = c[1]; Value h4_92425 = c[2]; Value t239204 = c[3]; if (t239204.undef()) t239204 = Value(1.0); Value d_92426 = t239204; 
(void)({ const Value t239205 = self; ({ const Value t239206[] = {w_92424, h4_92425}; invoke(t239205, NM(3576), SITE(156206), t239206, uint32_t(2)); }); });
Value V3_92427 = get(self, NM(2067), SITE(156207)); Value P14_92428 = get(self, NM(418), SITE(156208)); Value k_92429 = get(V3_92427, NM(107), SITE(156209)); Value run9_92430 = get(self, NM(304), SITE(156210)); Value tell_92431 = get(self, NM(1980), SITE(156211)); Value cam_92432 = get(self, NM(1305), SITE(156212)); Value z_92433 = get(cam_92432, NM(74), SITE(156213)); double ox_92434 = ({ double t239207 = (num(w_92424) / 2.0); (t239207 - (num(get(cam_92432, NM(0), SITE(156214))) * num(z_92433))); }); double oy_92435 = ({ double t239208 = (num(h4_92425) / 2.0); (t239208 - (num(get(cam_92432, NM(33), SITE(156215))) * num(z_92433))); }); Value s2_92436 = ({ const Value t239209 = self; invoke(t239209, NM(494), SITE(156216), nullptr, uint32_t(0)); }); Value G14_92437 = get(self, NM(398), SITE(156217)); bool rudy_92438 = equal(get(self, NM(392), SITE(156218)), TX(2705)); Value R3_92439 = ({ Value t239210 = G.PLACE3_4605; element(t239210, get(self, NM(392), SITE(156219))); }); bool marta_92440 = equal(get(self, NM(392), SITE(156220)), TX(2707)); Value a2_92441 = (truthy(run9_92430) ? ({ const Value t239211 = run9_92430; ({ const Value t239212[] = {get(run9_92430, NM(818), SITE(156221))}; invoke(t239211, NM(6), SITE(156222), t239212, uint32_t(1)); }); }) : ({ const Value t239213 = self; ({ const Value t239214[] = {(truthy(tell_92431) ? ({ const Value t239215 = tell_92431; ({ const Value t239216[] = {get(tell_92431, NM(93), SITE(156223))}; invoke(t239215, NM(6), SITE(156224), t239216, uint32_t(1)); }); }) : Value(object()))}; invoke(t239213, NM(3728), SITE(156225), t239214, uint32_t(1)); }); })); bool busy3_92442 = !!truthy(run9_92430);
(void)({ const Value t239217 = global(NM(2), SITE(156226)); ({ const Value t239218[] = {s2_92436, get(a2_92441, NM(150), SITE(156227))}; invoke(t239217, NM(400), SITE(156228), t239218, uint32_t(2)); }); });
(void)({ const Value t239219 = get(a2_92441, NM(1417), SITE(156229)); set(s2_92436, NM(1417), t239219, SITE(156230)); t239219; });
(void)({ const Value t239220 = s2_92436; set(self, NM(150), t239220, SITE(156231)); t239220; });
(void)({ const Value t239221 = z_92433; set(G.Pen4_3708, NM(74), t239221, SITE(156232)); t239221; });
Value part_92443 = get(get(self, NM(524), SITE(156233)), NM(425), SITE(156234)); Value car3_92444 = ({ Obj* t239222 = object(3); copyInto(t239222, (truthy(({ const bool t239225 = !busy3_92442; !t239225 ? Value(t239225) : part_92443; })) ? (truthy(({ const Value t239223 = listed({TX(2571), TX(2572)}); ({ const Value t239224[] = {part_92443}; invoke(t239223, NM(241), SITE(156236), t239224, uint32_t(1)); }); })) ? made(SHAPE(880), {Value(1.0)}) : made(SHAPE(235), {Value((truthy(get(G14_92437, NM(898), SITE(156235))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t239222, (truthy(({ Value t239227; t239227 = ({ const Value t239228 = tell_92431; if (t239228.none()) goto L239226; get(t239228, NM(603), SITE(156238)); }); L239226: t239227; })) ? made(SHAPE(235), {get(tell_92431, NM(603), SITE(156237))}) : Value(0.0))); copyInto(t239222, get(a2_92441, NM(898), SITE(156239))); Value{t239222}; }); double up6_92445 = ({ Value t239236 = ({ const Value t239229 = get(car3_92444, NM(603), SITE(156240)); truthy(t239229) ? t239229 : Value(0.0); }); Jmax(num(t239236), num(({ const Value t239235 = ({ Value t239231; t239231 = ({ const Value t239232 = R3_92439; if (t239232.none()) goto L239230; const Value t239233 = get(t239232, NM(433), SITE(156241)); if (t239233.none()) goto L239230; ({ const Value t239234[] = {G14_92437}; call(t239233, t239232, t239234, uint32_t(1)); }); }); L239230: t239231; }); truthy(t239235) ? t239235 : Value(0.0); }))); }); Value B8_92446 = get(V3_92427, NM(799), SITE(156242)); Value p_92447 = ({ const Value t239237[] = {x_92423, k_92429}; construct(G.Pen4_3708, t239237, uint32_t(2)); }); Value X_92448 = get(V3_92427, NM(76), SITE(156243));
(void)({ const double t239238 = up6_92445; set(car3_92444, NM(603), Value(t239238), SITE(156244)); t239238; });
(void)({ const Value t239239 = made(SHAPE(2433), {get(a2_92441, NM(346), SITE(156245)), get(a2_92441, NM(1152), SITE(156246))}); set(s2_92436, NM(898), t239239, SITE(156247)); t239239; });
Value april_92449 = get(s2_92436, NM(2031), SITE(156248)); Value plain11_92450 = ({ const Value t239241 = april_92449; !truthy(t239241) ? t239241 : ({ const Value t239240[] = {x_92423}; call(G.readable_4698, undefined, t239240, uint32_t(1)); }); });
(void)({ const Value t239242 = x_92423; invoke(t239242, NM(54), SITE(156249), nullptr, uint32_t(0)); });
if (truthy(april_92449)) {
{
(void)({ const Value t239243 = x_92423; ({ const Value t239244[] = {w_92424, Value(0.0)}; invoke(t239243, NM(153), SITE(156250), t239244, uint32_t(2)); }); });
(void)({ const Value t239245 = x_92423; ({ const Value t239246[] = {Value((-1.0)), Value(1.0)}; invoke(t239245, NM(128), SITE(156251), t239246, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_92441, NM(2108), SITE(156252)))) {
(void)({ const Value t239247 = self; ({ const Value t239248[] = {x_92423, w_92424, h4_92425, d_92426, z_92433, Value(ox_92434), Value(oy_92435), s2_92436, a2_92441}; invoke(t239247, NM(497), SITE(156253), t239248, uint32_t(9)); }); });
}
if (!equal(z_92433, Value(1.0))) {
{
(void)({ const Value t239249 = x_92423; ({ const Value t239250[] = {Value(ox_92434), Value(oy_92435)}; invoke(t239249, NM(153), SITE(156254), t239250, uint32_t(2)); }); });
(void)({ const Value t239251 = x_92423; ({ const Value t239252[] = {z_92433, z_92433}; invoke(t239251, NM(128), SITE(156255), t239252, uint32_t(2)); }); });
}
}
Value live3_92451 = get(({ const Value t239253 = R3_92439; truthy(t239253) ? t239253 : (rudy_92438 ? G.shoprudy_exports_4358 : G.shopmarta_exports_4378); }), NM(3729), SITE(156256)); Value c2_92452 = made(SHAPE(2434), {x_92423, V3_92427, P14_92428, p_92447, get(self, NM(93), SITE(156257)), s2_92436, X_92448, get(self, NM(1546), SITE(156258)), G14_92437, run9_92430, Value(up6_92445), a2_92441, self, Value(function(w17368, "hang", 2, {P14_92428, p_92447, X_92448, B8_92446, k_92429}, 2))});
(void)({ Value t239255 = get(self, NM(1546), SITE(156260)); ({ const Value t239254 = get(self, NM(93), SITE(156259)); set(t239255, NM(94), t239254, SITE(156261)); t239254; }); });
(void)({ Value t239257 = get(get(self, NM(1546), SITE(156265)), NM(141), SITE(156266)); ({ const Value t239256 = get(get(get(self, NM(1546), SITE(156262)), NM(141), SITE(156263)), NM(76), SITE(156264)); set(t239257, NM(76), t239256, SITE(156267)); t239256; }); });
if (marta_92440) {
(void)({ Value t239259 = get(self, NM(1546), SITE(156269)); ({ const Value t239258 = get(V3_92427, NM(1027), SITE(156268)); set(t239259, NM(1027), t239258, SITE(156270)); t239258; }); });
}
(void)f17369(TX(1059), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
if (truthy(get(a2_92441, NM(2108), SITE(156271)))) {
(void)({ const Value t239260 = a2_92441; ({ const Value t239261[] = {x_92423, V3_92427, X_92448, w_92424, h4_92425, get(self, NM(93), SITE(156272)), ({ Value t239262 = G.LOOKS4_4651; element(t239262, get(self, NM(392), SITE(156273))); })}; invoke(t239260, NM(2108), SITE(156274), t239261, uint32_t(7)); }); });
} else {
(void)({ const Value t239263 = self; ({ const Value t239264[] = {c2_92452, TX(1059)}; invoke(t239263, NM(3242), SITE(156275), t239264, uint32_t(2)); }); });
}
Value floor9_92454 = Value(function(w17370, "floor9", 1, {p_92447, X_92448, V3_92427}, 2));
if (((rudy_92438 && !truthy(get(a2_92441, NM(2108), SITE(156276)))) && !(less(get(s2_92436, NM(68), SITE(156277)), Value(6.6), 1) && less(get(s2_92436, NM(68), SITE(156278)), Value(19.0), 0)))) {
{
(void)({ const Value t239265 = TX(15097); set(x_92423, NM(49), t239265, SITE(156279)); t239265; });
(void)({ const Value t239266 = x_92423; ({ const Value t239267[] = {Value(0.0), Value(0.0), w_92424, get(V3_92427, NM(33), SITE(156280))}; invoke(t239266, NM(235), SITE(156281), t239267, uint32_t(4)); }); });
}
}
if ((rudy_92438 && !truthy(get(a2_92441, NM(2108), SITE(156282))))) {
{
const Value t239269 = listOf(({ const Value t239268[] = {get(self, NM(93), SITE(156283)), s2_92436}; call(G.lampOf2_4375, undefined, t239268, uint32_t(2)); })); Value la_92466 = element(t239269, 0.0); Value lb_92467 = element(t239269, 1.0); double dk_92468 = (0.24 * (1.0 - (num(add(la_92466, lb_92467)) / 2.0)));
if ((dk_92468 > 0.01)) {
{
(void)({ const Value t239270 = glue({TX(15098), Value(dk_92468), TX(74)}); set(x_92423, NM(49), t239270, SITE(156284)); t239270; });
(void)({ const Value t239271 = x_92423; ({ const Value t239272[] = {Value(0.0), Value(0.0), w_92424, h4_92425}; invoke(t239271, NM(235), SITE(156285), t239272, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_92441, NM(346), SITE(156286)))) {
(void)({ const Value t239273 = p_92447; ({ const Value t239274[] = {({ const Value t239275[] = {element(get(P14_92428, NM(346), SITE(156287)), 0.0)}; call(X_92448, undefined, t239275, uint32_t(1)); }), get(V3_92427, NM(33), SITE(156288)), Value(function(w17372, "", 1, {P14_92428}, 2))}; invoke(t239273, NM(6), SITE(156289), t239274, uint32_t(3)); }); });
} else {
(void)({ const Value t239276 = p_92447; ({ const Value t239277[] = {({ const Value t239278[] = {element(get(P14_92428, NM(346), SITE(156290)), 0.0)}; call(X_92448, undefined, t239278, uint32_t(1)); }), get(V3_92427, NM(33), SITE(156291)), Value(function(w17373, "", 1, {P14_92428}, 2))}; invoke(t239276, NM(6), SITE(156292), t239277, uint32_t(3)); }); });
}
(void)f17369(TX(6075), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
}
}
if (truthy(get(a2_92441, NM(3690), SITE(156293)))) {
for (Walk t239279(get(a2_92441, NM(3690), SITE(156294))); t239279.next();) { const Value t239280 = listOf(t239279.now()); Value m3_92471 = element(t239280, 0.0); Value dir_92472 = element(t239280, 1.0); Value side7_92473 = element(t239280, 2.0); Value wet6_92474 = element(t239280, 3.0);
(void)({ Value t239283 = ({ const Value t239281[] = {m3_92471}; call(X_92448, undefined, t239281, uint32_t(1)); }); f4237(x_92423, t239283, ({ Value t239282 = get(V3_92427, NM(33), SITE(156295)); (num(t239282) - ((truthy(side7_92473) ? 0.1 : 0.17) * num(k_92429))); }), k_92429, dir_92472, wet6_92474, undefined); });
}
}
(void)f17369(TX(3488), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
(void)f17369(TX(643), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
Value men_92456 = ({ const Value t239289 = ({ Arr* t239284 = array(2); spread(t239284, ({ const Value t239285 = get(a2_92441, NM(2050), SITE(156296)); truthy(t239285) ? t239285 : Value(array()); })); t239284->push(((({ Value t239288 = get(a2_92441, NM(2052), SITE(156299)); equal(t239288, ({ 0.0; undefined; })); }) && !busy3_92442) ? ({ const Value t239286 = self; ({ const Value t239287[] = {s2_92436}; invoke(t239286, NM(2501), SITE(156297), t239287, uint32_t(1)); }); }) : get(a2_92441, NM(2052), SITE(156298)))); Value{t239284}; }); ({ const Value t239290[] = {global(NM(476), SITE(156300))}; invoke(t239289, NM(4), SITE(156301), t239290, uint32_t(1)); }); });
(void)({ const Value t239291 = men_92456; set(self, NM(2050), t239291, SITE(156302)); t239291; });
if (truthy(({ Value t239293; t239293 = ({ const Value t239294 = run9_92430; if (t239294.none()) goto L239292; get(t239294, NM(522), SITE(156303)); }); L239292: t239293; }))) {
{
for (Walk t239295(men_92456); t239295.next();) { Value m3_92475 = t239295.now();
if (({ Value t239296 = get(m3_92475, NM(877), SITE(156304)); equal(t239296, get(self, NM(392), SITE(156305))); })) {
(void)({ const Value t239297 = get(run9_92430, NM(522), SITE(156306)); set(m3_92475, NM(351), t239297, SITE(156307)); t239297; });
}
}
}
}
for (Walk t239298(({ const Value t239299 = get(a2_92441, NM(310), SITE(156308)); truthy(t239299) ? t239299 : Value(array()); })); t239298.next();) { Value f3_92476 = t239298.now();
(void)f17371(f3_92476, p_92447, X_92448, V3_92427, marta_92440, k_92429);
}
for (Walk t239300(men_92456); t239300.next();) { Value m3_92477 = t239300.now();
if (truthy(({ const Value t239301 = get(m3_92477, NM(74), SITE(156309)); !truthy(t239301) ? t239301 : Value(!truthy(get(m3_92477, NM(1094), SITE(156310)))); }))) {
(void)({ const Value t239302 = self; ({ const Value t239303[] = {x_92423, m3_92477, s2_92436}; invoke(t239302, NM(1452), SITE(156311), t239303, uint32_t(3)); }); });
}
}
for (Walk t239304(({ const Value t239305 = get(a2_92441, NM(508), SITE(156312)); truthy(t239305) ? t239305 : Value(array()); })); t239304.next();) { Value f3_92478 = t239304.now();
(void)f17371(f3_92478, p_92447, X_92448, V3_92427, marta_92440, k_92429);
}
Value nocar_92457 = ({ const Value t239309 = ({ Value t239307; t239307 = ({ const Value t239308 = R3_92439; if (t239308.none()) goto L239306; get(t239308, NM(2095), SITE(156313)); }); L239306: t239307; }); truthy(t239309) ? t239309 : get(a2_92441, NM(2095), SITE(156314)); });
if (!truthy(nocar_92457)) {
(void)({ Value t239314 = ({ const Value t239310[] = {({ double t239313 = (num(({ Value t239311 = get(G14_92437, NM(509), SITE(156315)); add(t239311, get(G14_92437, NM(507), SITE(156316))); })) / 2.0); add(Value(t239313), ({ const Value t239312 = get(car3_92444, NM(193), SITE(156317)); truthy(t239312) ? t239312 : Value(0.0); })); })}; call(X_92448, undefined, t239310, uint32_t(1)); }); double t239315 = (num(get(V3_92427, NM(33), SITE(156318))) - 1.0); double t239316 = ((num(get(G14_92437, NM(11), SITE(156319))) * (0.56 + (0.06 * up6_92445))) * num(k_92429)); double t239317 = ((0.12 + (0.05 * up6_92445)) * num(k_92429)); f1825(x_92423, t239314, Value(t239315), Value(t239316), Value(t239317), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_92445 * 0.9))))); });
}
if (truthy(({ const bool t239318 = marta_92440; !t239318 ? Value(t239318) : get(a2_92441, NM(614), SITE(156320)); }))) {
(void)f17370(Value(function(w17374, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
}
(void)({ Value t239320; t239320 = ({ const Value t239321 = R3_92439; if (t239321.none()) goto L239319; const Value t239322 = get(t239321, NM(614), SITE(156321)); if (t239322.none()) goto L239319; ({ const Value t239323[] = {floor9_92454, G14_92437, Value(up6_92445), Value(false), P14_92428, s2_92436}; call(t239322, t239321, t239323, uint32_t(6)); }); }); L239319: t239320; });
for (Walk t239324(({ const Value t239325 = get(a2_92441, NM(423), SITE(156322)); truthy(t239325) ? t239325 : Value(array()); })); t239324.next();) { Value f3_92480 = t239324.now();
(void)f17370(f3_92480, p_92447, X_92448, V3_92427);
}
for (Walk t239326(({ const Value t239327 = get(a2_92441, NM(523), SITE(156323)); truthy(t239327) ? t239327 : Value(array()); })); t239326.next();) { Value f3_92481 = t239326.now();
(void)f17370(f3_92481, p_92447, X_92448, V3_92427);
}
for (Walk t239328(({ const Value t239329 = get(a2_92441, NM(1351), SITE(156324)); truthy(t239329) ? t239329 : Value(array()); })); t239328.next();) { Value f3_92482 = t239328.now();
(void)f17370(f3_92482, p_92447, X_92448, V3_92427);
}
for (Walk t239330(men_92456); t239330.next();) { Value m3_92483 = t239330.now();
if (truthy(({ const bool t239332 = !truthy(get(m3_92483, NM(74), SITE(156325))); !t239332 ? Value(t239332) : ({ const bool t239331 = less(get(m3_92483, NM(33), SITE(156326)), Value((-0.1)), 0); t239331 ? Value(t239331) : get(m3_92483, NM(1108), SITE(156327)); }); }))) {
(void)({ const Value t239333 = self; ({ const Value t239334[] = {x_92423, m3_92483, s2_92436}; invoke(t239333, NM(1452), SITE(156328), t239334, uint32_t(3)); }); });
}
}
if (truthy(get(a2_92441, NM(346), SITE(156329)))) {
for (Walk t239335(({ const Value t239336 = get(a2_92441, NM(1108), SITE(156330)); truthy(t239336) ? t239336 : Value(array()); })); t239335.next();) { Value f3_92484 = t239335.now();
(void)f17370(f3_92484, p_92447, X_92448, V3_92427);
}
} else {
for (Walk t239337(({ const Value t239338 = get(a2_92441, NM(1108), SITE(156331)); truthy(t239338) ? t239338 : Value(array()); })); t239337.next();) { Value f3_92485 = t239337.now();
(void)f17370(f3_92485, p_92447, X_92448, V3_92427);
}
}
if (!truthy(nocar_92457)) {
{
(void)({ const Value t239339 = get(self, NM(898), SITE(156332)); ({ const Value t239340[] = {x_92423, V3_92427, ({ Obj* t239341 = object(2); copyInto(t239341, car3_92444); t239341->put(NM(280), ({ Value t239343; t239343 = ({ const Value t239344 = get(a2_92441, NM(633), SITE(156333)); if (t239344.none()) goto L239342; get(t239344, NM(100), SITE(156334)); }); L239342: t239343; })); Value{t239341}; })}; invoke(t239339, NM(271), SITE(156335), t239340, uint32_t(3)); }); });
if (truthy(({ Value t239346; t239346 = ({ const Value t239347 = R3_92439; if (t239347.none()) goto L239345; get(t239347, NM(2039), SITE(156336)); }); L239345: t239346; }))) {
{
if ((up6_92445 > 0.02)) {
(void)f17370(Value(function(w17375, "", 1, {R3_92439, G14_92437, Value(up6_92445), a2_92441}, 2)), p_92447, X_92448, V3_92427);
}
}
} else {
if ((((up6_92445 > 0.02) && (!truthy(get(a2_92441, NM(614), SITE(156337))) || ((!marta_92440 && !truthy(({ Value t239349; t239349 = ({ const Value t239350 = R3_92439; if (t239350.none()) goto L239348; get(t239350, NM(614), SITE(156338)); }); L239348: t239349; }))) && !rudy_92438))) && equal(get(G14_92437, NM(9), SITE(156339)), TX(1209)))) {
(void)f17370(Value(function(w17376, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
} else {
if (((up6_92445 > 0.02) && (!truthy(get(a2_92441, NM(614), SITE(156340))) || ((!marta_92440 && !truthy(({ Value t239352; t239352 = ({ const Value t239353 = R3_92439; if (t239353.none()) goto L239351; get(t239353, NM(614), SITE(156341)); }); L239351: t239352; }))) && !rudy_92438)))) {
(void)f17370(Value(function(w17378, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
} else {
if (((rudy_92438 && (up6_92445 > 0.02)) && equal(get(G14_92437, NM(9), SITE(156342)), TX(1209)))) {
(void)f17370(Value(function(w17380, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
} else {
if ((rudy_92438 && (up6_92445 > 0.02))) {
(void)f17370(Value(function(w17382, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
}
}
}
}
}
if (truthy(({ const bool t239354 = marta_92440; !t239354 ? Value(t239354) : get(a2_92441, NM(614), SITE(156343)); }))) {
(void)f17370(Value(function(w17384, "", 1, {G14_92437, Value(up6_92445)}, 2)), p_92447, X_92448, V3_92427);
}
}
}
(void)({ Value t239356; t239356 = ({ const Value t239357 = R3_92439; if (t239357.none()) goto L239355; const Value t239358 = get(t239357, NM(614), SITE(156344)); if (t239358.none()) goto L239355; ({ const Value t239359[] = {floor9_92454, G14_92437, Value(up6_92445), Value(true), P14_92428, s2_92436}; call(t239358, t239357, t239359, uint32_t(6)); }); }); L239355: t239356; });
if (((!truthy(nocar_92457) && equal(get(G14_92437, NM(9), SITE(156345)), TX(1209))) && !(up6_92445 > 0.02))) {
(void)f17370(Value(function(w17385, "", 1, {G14_92437, car3_92444, self}, 2)), p_92447, X_92448, V3_92427);
}
if (truthy(({ const Value t239360 = get(s2_92436, NM(3725), SITE(156346)); !truthy(t239360) ? t239360 : Value(!busy3_92442); }))) {
(void)({ const Value t239361 = p_92447; ({ const Value t239362[] = {({ const Value t239363[] = {Value((num(get(get(self, NM(398), SITE(156347)), NM(99), SITE(156348))) - 0.3))}; call(X_92448, undefined, t239363, uint32_t(1)); }), Value(({ Value t239364 = get(V3_92427, NM(33), SITE(156349)); (num(t239364) - (num(add(get(G14_92437, NM(401), SITE(156350)), Value(up6_92445))) * num(k_92429))); })), Value(function(w17386, "", 1, {s2_92436, self}, 2))}; invoke(t239361, NM(6), SITE(156351), t239362, uint32_t(3)); }); });
}
if (truthy(get(a2_92441, NM(2076), SITE(156352)))) {
(void)({ const Value t239365 = self; ({ const Value t239366[] = {p_92447, V3_92427, G14_92437, Value(rudy_92438), R3_92439}; invoke(t239365, NM(2076), SITE(156353), t239366, uint32_t(5)); }); });
}
(void)f17369(TX(645), a2_92441, live3_92451, run9_92430, marta_92440, c2_92452);
if (truthy(({ Value t239368; t239368 = ({ const Value t239369 = get(a2_92441, NM(633), SITE(156354)); if (t239369.none()) goto L239367; get(t239369, NM(100), SITE(156355)); }); L239367: t239368; }))) {
{
Value f3_92502 = get(get(a2_92441, NM(633), SITE(156356)), NM(100), SITE(156357)); const Value t239372 = listOf(listed({({ const Value t239370[] = {get(get(a2_92441, NM(633), SITE(156358)), NM(0), SITE(156359))}; call(X_92448, undefined, t239370, uint32_t(1)); }), Value(({ Value t239371 = get(V3_92427, NM(33), SITE(156360)); (num(t239371) - (num(get(get(a2_92441, NM(633), SITE(156361)), NM(33), SITE(156362))) * num(k_92429))); }))})); Value wx_92503 = element(t239372, 0.0); Value wy_92504 = element(t239372, 1.0);
(void)({ const Value t239373 = glue({TX(100), Value((0.42 * num(f3_92502))), TX(74)}); set(x_92423, NM(49), t239373, SITE(156363)); t239373; });
(void)({ const Value t239374 = x_92423; ({ const Value t239375[] = {Value(0.0), Value(0.0), w_92424, h4_92425}; invoke(t239374, NM(235), SITE(156364), t239375, uint32_t(4)); }); });
(void)({ const Value t239376 = x_92423; invoke(t239376, NM(54), SITE(156365), nullptr, uint32_t(0)); });
(void)({ const Value t239377 = TX(283); set(x_92423, NM(273), t239377, SITE(156366)); t239377; });
(void)({ double t239378 = (2.9 * num(k_92429)); double t239379 = (2.1 * num(k_92429)); Value t239380 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1825(x_92423, wx_92503, wy_92504, Value(t239378), Value(t239379), t239380, Value((0.42 * num(f3_92502)))); });
(void)({ Value t239381 = get(V3_92427, NM(33), SITE(156367)); double t239382 = (1.7 * num(k_92429)); double t239383 = (0.16 * num(k_92429)); Value t239384 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1825(x_92423, wx_92503, t239381, Value(t239382), Value(t239383), t239384, Value((0.5 * num(f3_92502)))); });
(void)({ double t239385 = (0.5 * num(k_92429)); double t239386 = (0.5 * num(k_92429)); f1825(x_92423, wx_92503, wy_92504, Value(t239385), Value(t239386), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_92502); });
(void)({ double t239387 = (0.13 * num(k_92429)); double t239388 = (0.13 * num(k_92429)); f1825(x_92423, wx_92503, wy_92504, Value(t239387), Value(t239388), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t239389 = x_92423; invoke(t239389, NM(61), SITE(156368), nullptr, uint32_t(0)); });
{ double n3_92505 = 0.0;
for (; (n3_92505 < 3.0); (n3_92505 = (n3_92505 + 1.0))) {
{
Value u_92506 = ({ Value t239391 = get(self, NM(93), SITE(156369)); f45(t239391, 0.7, n3_92505, Value(3.0), undefined); });
(void)({ Value t239393 = add(wx_92503, Value(((0.1 * std::sin(({ double t239392 = (num(u_92506) * 7.0); (t239392 + n3_92505); }))) * num(k_92429)))); double t239394 = (num(wy_92504) - ((num(u_92506) * 0.9) * num(k_92429))); double t239395 = ((0.08 + (0.2 * num(u_92506))) * num(k_92429)); double t239396 = ((0.08 + (0.2 * num(u_92506))) * num(k_92429)); Value t239397 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1825(x_92423, t239393, Value(t239394), Value(t239395), Value(t239396), t239397, Value((0.16 * (1.0 - num(u_92506))))); });
}
} }
}
}
(void)({ Value t239399; t239399 = ({ const Value t239400 = a2_92441; const Value t239401 = get(t239400, NM(933), SITE(156370)); if (t239401.none()) goto L239398; ({ const Value t239402[] = {x_92423, V3_92427, X_92448}; call(t239401, t239400, t239402, uint32_t(3)); }); }); L239398: t239399; });
for (Walk t239403(({ const Value t239404 = get(a2_92441, NM(330), SITE(156371)); truthy(t239404) ? t239404 : Value(array()); })); t239403.next();) { Value f3_92507 = t239403.now();
(void)f17370(f3_92507, p_92447, X_92448, V3_92427);
}
for (Walk t239405(men_92456); t239405.next();) { Value m3_92508 = t239405.now();
if (((!truthy(get(m3_92508, NM(74), SITE(156372))) && !less(get(m3_92508, NM(33), SITE(156373)), Value((-0.1)), 0)) && !truthy(get(m3_92508, NM(1108), SITE(156374))))) {
(void)({ const Value t239406 = self; ({ const Value t239407[] = {x_92423, m3_92508, s2_92436}; invoke(t239406, NM(1452), SITE(156375), t239407, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_92441, NM(2108), SITE(156376)))) {
(void)({ const Value t239408 = self; ({ const Value t239409[] = {c2_92452, TX(645)}; invoke(t239408, NM(3242), SITE(156377), t239409, uint32_t(2)); }); });
}
if (truthy(get(a2_92441, NM(220), SITE(156378)))) {
(void)({ const Value t239410 = self; ({ const Value t239411[] = {x_92423, V3_92427, get(a2_92441, NM(220), SITE(156379))}; invoke(t239410, NM(220), SITE(156380), t239411, uint32_t(3)); }); });
}
if (truthy(get(a2_92441, NM(2112), SITE(156381)))) {
{
const Value t239412 = listOf(get(a2_92441, NM(2112), SITE(156382))); Value q2_92509 = element(t239412, 0.0); Value b_92510 = element(t239412, 1.0); Value e_92511 = element(t239412, 2.0); Value f3_92512 = element(t239412, 3.0);
(void)({ const Value t239413 = TX(3487); set(x_92423, NM(131), t239413, SITE(156383)); t239413; });
(void)({ const double t239414 = Jmax(1.0, (0.012 * num(k_92429))); set(x_92423, NM(135), Value(t239414), SITE(156384)); t239414; });
(void)({ const Value t239415 = x_92423; invoke(t239415, NM(132), SITE(156385), nullptr, uint32_t(0)); });
(void)({ const Value t239416 = x_92423; ({ const Value t239417[] = {({ const Value t239418[] = {q2_92509}; call(X_92448, undefined, t239418, uint32_t(1)); }), Value(({ Value t239419 = get(V3_92427, NM(33), SITE(156386)); (num(t239419) - (num(b_92510) * num(k_92429))); }))}; invoke(t239416, NM(139), SITE(156387), t239417, uint32_t(2)); }); });
(void)({ const Value t239420 = x_92423; ({ const Value t239421[] = {({ const Value t239422[] = {Value((num(add(q2_92509, e_92511)) / 2.0))}; call(X_92448, undefined, t239422, uint32_t(1)); }), Value(({ double t239424 = ({ Value t239423 = get(V3_92427, NM(33), SITE(156388)); (num(t239423) - (Jmin(num(b_92510), num(f3_92512)) * num(k_92429))); }); (t239424 + (0.4 * num(k_92429))); })), ({ const Value t239425[] = {e_92511}; call(X_92448, undefined, t239425, uint32_t(1)); }), Value(({ Value t239426 = get(V3_92427, NM(33), SITE(156389)); (num(t239426) - (num(f3_92512) * num(k_92429))); }))}; invoke(t239420, NM(322), SITE(156390), t239421, uint32_t(4)); }); });
(void)({ const Value t239427 = x_92423; invoke(t239427, NM(136), SITE(156391), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_92441, NM(74), SITE(156392)))) {
{ double n3_92513 = 0.0;
for (; (n3_92513 < 2.0); (n3_92513 = (n3_92513 + 1.0))) {
{
const Value t239430 = listOf(({ Value t239429 = get(self, NM(93), SITE(156393)); f46(t239429, Value(0.5), Value(n3_92513), Value(3.0)); })); Value f3_92514 = element(t239430, 0.0);
(void)({ const Value t239431 = p_92447; ({ const Value t239432[] = {({ const Value t239433[] = {({ Value t239434 = element(get(a2_92441, NM(74), SITE(156394)), 0.0); add(t239434, Value((num(f3_92514) * 0.2))); })}; call(X_92448, undefined, t239433, uint32_t(1)); }), Value(({ Value t239436 = get(V3_92427, NM(33), SITE(156395)); (num(t239436) - (num(({ Value t239435 = element(get(a2_92441, NM(74), SITE(156396)), 1.0); add(t239435, Value((num(f3_92514) * 0.4))); })) * num(k_92429))); })), Value(function(w17387, "", 1, {f3_92514}, 2))}; invoke(t239431, NM(6), SITE(156397), t239432, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t239437 = x_92423; invoke(t239437, NM(61), SITE(156398), nullptr, uint32_t(0)); });
if (truthy(plain11_92450)) { (void)call(plain11_92450, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_92430)) {
{
double e_92516 = num(({ const Value t239438 = global(NM(39), SITE(156399)); ({ Arr* t239439 = array(3); t239439->push(Value(({ Value t239440 = get(run9_92430, NM(818), SITE(156400)); (num(t239440) - num(get(run9_92430, NM(127), SITE(156401)))); }))); t239439->push(Value(({ Value t239441 = get(run9_92430, NM(479), SITE(156402)); (num(t239441) - num(get(run9_92430, NM(818), SITE(156403)))); }))); spread(t239439, ({ const Value t239443 = ({ const Value t239442 = get(run9_92430, NM(2051), SITE(156404)); truthy(t239442) ? t239442 : Value(array()); }); ({ const Value t239444[] = {Value(function(w17388, "", 1, {run9_92430}, 2))}; invoke(t239443, NM(41), SITE(156405), t239444, uint32_t(1)); }); })); const Value t239439r = invoke(t239438, NM(251), SITE(156406), t239439->a, uint32_t(t239439->n)); keep(t239439); t239439r; }); }));
if ((e_92516 < G.BLINK_4691)) {
{
(void)({ const Value t239446 = glue({TX(15099), Value((0.9 * (1.0 - num(({ const Value t239445[] = {Value((e_92516 / G.BLINK_4691))}; call(G.clamp41_4687, undefined, t239445, uint32_t(1)); }))))), TX(74)}); set(x_92423, NM(49), t239446, SITE(156407)); t239446; });
(void)({ const Value t239447 = x_92423; ({ const Value t239448[] = {Value(0.0), Value(0.0), w_92424, h4_92425}; invoke(t239447, NM(235), SITE(156408), t239448, uint32_t(4)); }); });
}
}
}
}
Value S37_92458 = get(self, NM(1904), SITE(156409));
if (truthy(({ const Value t239450 = ({ const Value t239449 = S37_92458; !truthy(t239449) ? t239449 : Value(less(get(S37_92458, NM(93), SITE(156410)), Value(0.0), 1)); }); !truthy(t239450) ? t239450 : get(self, NM(2230), SITE(156411)); }))) {
{
Value m3_92518 = ({ const Value t239453 = ({ const Value t239451 = men_92456; ({ const Value t239452[] = {Value(function(w17389, "", 1, {S37_92458}, 2))}; invoke(t239451, NM(326), SITE(156412), t239452, uint32_t(1)); }); }); truthy(t239453) ? t239453 : made(SHAPE(70), {(equal(get(S37_92458, NM(877), SITE(156415)), TX(2705)) ? get(P14_92428, NM(420), SITE(156413)) : get(P14_92428, NM(420), SITE(156414))), Value(0.0)}); }); Value top2_92519 = (less(get(m3_92518, NM(33), SITE(156421)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_92518, NM(33), SITE(156416))) : Value((truthy(({ const Value t239458 = ({ const Value t239456 = get(m3_92518, NM(84), SITE(156417)); !truthy(t239456) ? t239456 : ({ const Value t239454 = listed({TX(4210), TX(166), TX(3644), TX(1996), TX(4212), TX(770), TX(1096)}); ({ const Value t239455[] = {get(m3_92518, NM(84), SITE(156418))}; invoke(t239454, NM(241), SITE(156419), t239455, uint32_t(1)); }); }); }); !truthy(t239458) ? t239458 : Value(({ Value t239457 = get(m3_92518, NM(79), SITE(156420)); equal(t239457, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t239473 = ({ Value t239469 = get(S37_92458, NM(60), SITE(156422)); double t239470 = (truthy(april_92449) ? ((num(w_92424) - (num(({ const Value t239459[] = {get(m3_92518, NM(0), SITE(156423))}; call(X_92448, undefined, t239459, uint32_t(1)); })) * num(z_92433))) - ox_92434) : ((num(({ const Value t239460[] = {get(m3_92518, NM(0), SITE(156424))}; call(X_92448, undefined, t239460, uint32_t(1)); })) * num(z_92433)) + ox_92434)); double t239471 = ((({ Value t239461 = get(V3_92427, NM(33), SITE(156425)); (num(t239461) - (num(top2_92519) * num(k_92429))); }) * num(z_92433)) + oy_92435); double t239472 = ({ Value t239465 = ({ const Value t239462[] = {Value((num(get(S37_92458, NM(93), SITE(156426))) * 6.0))}; call(G.clamp41_4687, undefined, t239462, uint32_t(1)); }); (num(t239465) * num(({ const Value t239463[] = {Value((({ Value t239464 = get(S37_92458, NM(81), SITE(156427)); (num(t239464) - num(get(S37_92458, NM(93), SITE(156428)))); }) * 5.0))}; call(G.clamp41_4687, undefined, t239463, uint32_t(1)); }))); }); f4234(x_92423, t239469, Value(t239470), t239471, w_92424, t239472, ({ const Value t239467 = S37_92458; Value t239466 = get(t239467, NM(263), SITE(156429)); if (!truthy(t239466)) { t239466 = ({ const Value t239468[] = {x_92423, get(S37_92458, NM(60), SITE(156431))}; call(G.wideOf_4697, undefined, t239468, uint32_t(2)); }); set(t239467, NM(263), t239466, SITE(156430)); } t239466; })); }); set(self, NM(204), t239473, SITE(156432)); t239473; });
}
}
return undefined;
}
// tyre2 151533
Value f17589(double a2_93041, double r_93042, double n3_93043, Value p_93036, Value cream_93039, Value red_93038, Value o_93037) { Globals& G = *now_; 
(void)({ const Value t240799 = p_93036; ({ const Value t240800[] = {Value(a2_93041), Value(r_93042), Value(r_93042), TX(5332)}; invoke(t240799, NM(80), SITE(157591), t240800, uint32_t(4)); }); });
(void)({ const Value t240801 = p_93036; ({ const Value t240802[] = {Value(a2_93041), Value(r_93042), Value((r_93042 * 0.62)), cream_93039}; invoke(t240801, NM(80), SITE(157592), t240802, uint32_t(4)); }); });
(void)({ const Value t240803 = p_93036; ({ const Value t240804[] = {Value(a2_93041), Value(r_93042), Value((r_93042 * 0.5)), TX(15215), Value(0.0)}; invoke(t240803, NM(80), SITE(157593), t240804, uint32_t(5)); }); });
(void)({ const Value t240805 = p_93036; ({ const Value t240806[] = {Value(a2_93041), Value(r_93042), Value((r_93042 * 0.2)), red_93038}; invoke(t240805, NM(80), SITE(157594), t240806, uint32_t(4)); }); });
if (!truthy(get(o_93037, NM(73), SITE(157595)))) {
{ double i_93044 = 0.0;
for (; (i_93044 < n3_93043); (i_93044 = (i_93044 + 1.0))) {
{
double e_93045 = ({ double t240808 = (i_93044 / n3_93043); (t240808 * num(G.TAU78_4757)); });
(void)({ const Value t240809 = p_93036; ({ const Value t240810[] = {listed({listed({Value((a2_93041 + ((std::cos(e_93045) * r_93042) * 0.84))), Value((r_93042 + ((std::sin(e_93045) * r_93042) * 0.84)))}), listed({Value((a2_93041 + ((std::cos((e_93045 + 0.12)) * r_93042) * 0.99))), Value((r_93042 + ((std::sin((e_93045 + 0.12)) * r_93042) * 0.99)))})}), TX(15216), Value((r_93042 * 0.07))}; invoke(t240809, NM(156), SITE(157596), t240810, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// sign 151934
Value w17635(const Call& c) { (void)c;     Value l_93290 = c[0]; 
return Value(((num(({ Value t241370 = get(element(l_93290, 2.0), NM(191), SITE(157863)); add(t241370, get(element(l_93290, 3.0), NM(191), SITE(157864))); })) / 2.0) + 0.1));
}
// function 152143
Value w17662(const Call& c) { Globals& G = *now_; (void)c;   const Value r_93396 = c.fn->held_()[0]; const double a2_93394 = num(c.fn->held_()[1]); const Value c2_93391 = c.fn->held_()[2]; const Value w_93392 = c.fn->held_()[3];  Value x_93400 = c[0]; Value k_93401 = c[1]; 
(void)({ const Value t241725 = x_93400; ({ const Value t241726[] = {Value(0.0), Value(((-num(r_93396)) * num(k_93401)))}; invoke(t241725, NM(153), SITE(158085), t241726, uint32_t(2)); }); });
(void)({ const Value t241727 = x_93400; ({ const Value t241728[] = {Value((-a2_93394))}; invoke(t241727, NM(526), SITE(158086), t241728, uint32_t(1)); }); });
(void)({ const Value t241729 = x_93400; ({ const Value t241730[] = {Value(0.0), Value((num(r_93396) * num(k_93401)))}; invoke(t241729, NM(153), SITE(158087), t241730, uint32_t(2)); }); });
Value q2_93402 = ({ const Value t241731[] = {x_93400, k_93401}; construct(G.Pen4_3708, t241731, uint32_t(2)); });
(void)({ const Value t241732 = x_93400; ({ const Value t241733[] = {k_93401, Value((-num(k_93401)))}; invoke(t241732, NM(128), SITE(158088), t241733, uint32_t(2)); }); });
(void)({ const Value t241734 = q2_93402; ({ const Value t241735[] = {get(get(get(c2_93391, NM(755), SITE(158089)), NM(1851), SITE(158090)), NM(78), SITE(158091)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1981), {get(get(get(c2_93391, NM(755), SITE(158092)), NM(1851), SITE(158093)), NM(990), SITE(158094)), Value(2.0), Value(((-({ Value t241736 = (truthy(get(w_93392, NM(445), SITE(158097))) ? get(w_93392, NM(89), SITE(158095)) : get(w_93392, NM(76), SITE(158096))); (num(t241736) - num(get(w_93392, NM(88), SITE(158098)))); })) / num(r_93396)))})}; invoke(t241734, NM(898), SITE(158099), t241735, uint32_t(5)); }); });
return undefined;
}
// function 152444
Value w17700(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at11_93489 = c.fn->held_()[0];   
return Value((num(at11_93489) - num(get(self, NM(93), SITE(158438)))));
}
// function 152792
Value w17726(const Call& c) { Globals& G = *now_; (void)c;     Value __93687 = c[0]; Value i_93688 = c[1]; 
return listed({({ const Value t242708[] = {Value(1.0), i_93688}; call(G.hash_29, undefined, t242708, uint32_t(2)); }), ({ const Value t242709[] = {Value(2.0), i_93688}; call(G.hash_29, undefined, t242709, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t242710[] = {Value(3.0), i_93688}; call(G.hash_29, undefined, t242710, uint32_t(2)); })), 2.4))))});
}
// function 153583
Value w17851(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_94162 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_94163 = c[0]; 
return ({ const Value t243803 = self; ({ const Value t243804[] = {p2_94163, i_94162->v}; invoke(t243803, NM(786), SITE(159815), t243804, uint32_t(2)); }); });
}
// live 154445
Value w17969(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94655 = c.fn->held_()[0];  Value p_94659 = c[0]; Value t_94660 = c[1]; 
double x_94661 = Jmax(3.0, (6.9 - (num(({ const Value t244960[] = {get(q2_94655, NM(815), SITE(160398))}; call(G.long2_4898, undefined, t244960, uint32_t(1)); })) / 2.0))); double u_94662 = ((num(t_94660) - 2.6) / 2.4);
if (((u_94662 > 0.0) && (u_94662 < 1.0))) {
(void)({ const Value t244961 = p_94659; ({ const Value t244962[] = {Value(11.0), ({ const Value t244963[] = {Value(5.0), Value(14.0), Value((u_94662 * u_94662))}; call(G.mix37_4888, undefined, t244963, uint32_t(3)); }), Value(0.22), Value(0.94), made(SHAPE(1981), {Value(1.0), Value(1.0), Value((num(t_94660) * 20.0))})}; invoke(t244961, NM(898), SITE(160399), t244962, uint32_t(5)); }); });
}
(void)({ const Value t244964[] = {p_94659, get(q2_94655, NM(815), SITE(160400)), Value(((3.9 + (num(({ const Value t244965[] = {get(q2_94655, NM(815), SITE(160401))}; call(G.long2_4898, undefined, t244965, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_4900, undefined, t244964, uint32_t(4)); });
(void)({ const Value t244966 = p_94659; ({ const Value t244967[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(4799), Value(0.03)}; invoke(t244966, NM(215), SITE(160402), t244967, uint32_t(3)); }); });
(void)({ const Value t244968[] = {p_94659, Value(3.45), TX(2701), made(SHAPE(2505), {t_94660, TX(638), made(SHAPE(2506), {Value((0.14 * num(({ const Value t244969[] = {Value((num(t_94660) * 0.8))}; call(G.sin9_4891, undefined, t244969, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_4896, undefined, t244968, uint32_t(4)); });
return undefined;
}
// function 154956
Value w18055(const Call& c) { (void)c;   Box* i_94880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_94878 = c.fn->held_()[1];  Value p2_94881 = c[0]; 
(void)({ const Value t245602 = p2_94881; ({ const Value t245603[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t245605 = listed({TX(14892), TX(3783), TX(15803), TX(15804)}); element(t245605, Jmod(double(i32(num(({ Value t245604 = i_94880->v; add(t245604, Value((num(a2_94878) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t245602, NM(571), SITE(160647), t245603, uint32_t(3)); }); });
return undefined;
}
// function 155047
Value w18071(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94919 = c.fn->held_()[0];  Value p2_94928 = c[0]; 
(void)({ const Value t245740 = p2_94928; ({ const Value t245741[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(2505), G.INK21_4886, Value(0.012)}; invoke(t245740, NM(97), SITE(160687), t245741, uint32_t(7)); }); });
(void)({ const Value t245742 = p2_94928; ({ const Value t245743[] = {Value((less(t_94919, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(14744), Value(0.0)}; invoke(t245742, NM(97), SITE(160688), t245743, uint32_t(6)); }); });
for (Walk t245744(listed({Value((-0.055)), Value(0.055)})); t245744.next();) { Value a2_94929 = t245744.now();
(void)({ const Value t245745 = p2_94928; ({ const Value t245746[] = {a2_94929, Value(0.018), Value(0.018), TX(2477)}; invoke(t245745, NM(80), SITE(160689), t245746, uint32_t(4)); }); });
}
return undefined;
}
// function 155402
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value l_95088 = c[0]; 
return ({ const Value t246201 = l_95088; !truthy(t246201) ? t246201 : ({ const Value t246200[] = {l_95088}; call(G.useHorns2_4237, undefined, t246200, uint32_t(1)); }); });
}
// function 155556
Value w18163(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(469), SITE(161199))) ? ({ const Value t246393 = self; invoke(t246393, NM(857), SITE(161197), nullptr, uint32_t(0)); }) : ({ const Value t246394 = self; ({ const Value t246395[] = {Value(true)}; invoke(t246394, NM(271), SITE(161198), t246395, uint32_t(1)); }); }));
}
// function 156098
Value w18317(const Call& c) { (void)c;   const Value c2_95440 = c.fn->held_()[0];  Value b_95441 = c[0]; 
return Value(({ Value t247551 = get(b_95441, NM(78), SITE(162451)); equal(t247551, get(c2_95440, NM(78), SITE(162452))); }));
}
// ask 156175
static Sleeper g18321(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t247562 = get(global(NM(30), SITE(162466)), NM(919), SITE(162467)); truthy(t247562) ? t247562 : get(self, NM(2524), SITE(162468)); }))) {
co_return undefined;
}
{ bool t247565 = false; Value t247564; try {
Value r_95443 = (co_await Wait{({ const Value t247566[] = {TX(4624), made(SHAPE(2555), {TX(4635)})}; call(global(NM(1213), SITE(162469)), undefined, t247566, uint32_t(2)); })});
if (!truthy(get(r_95443, NM(1220), SITE(162470)))) {
co_return undefined;
}
const Value t247568 = (co_await Wait{({ const Value t247567 = r_95443; invoke(t247567, NM(1221), SITE(162471), nullptr, uint32_t(0)); })}); needObject(t247568); Value v_95444 = get(t247568, NM(141), SITE(162472));
if (!truthy(v_95444)) {
co_return undefined;
}
if (equal(get(self, NM(141), SITE(162473)), null)) {
(void)({ const Value t247569 = v_95444; set(self, NM(141), t247569, SITE(162474)); t247569; });
} else {
if (!equal(v_95444, get(self, NM(141), SITE(162475)))) {
(void)({ const bool t247570 = true; set(self, NM(2524), Value(t247570), SITE(162476)); t247570; });
}
}
}
 catch (Thrown& t247563) { t247565 = true; t247564 = t247563.v; } if (t247565) { 
} }
co_return undefined;
}
Value w18321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// handDown 156752
Value w18364(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_4976) {
return undefined;
}
(void)(G.handSelf_5020 = false);
(void)(G.handOff_5019 = G.handOn_5017);
(void)({ const Value t247923[] = {Value(!truthy(G.handOn_5017))}; call(G.hand4_5021, undefined, t247923, uint32_t(1)); });
(void)(G.handAt_5018 = ({ const Value t247924 = global(NM(997), SITE(162781)); invoke(t247924, NM(907), SITE(162782), nullptr, uint32_t(0)); }));
return undefined;
}
// muchKey 157037
Value w18426(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(288), SITE(163013)), TX(2607)) ? TX(16224) : (equal(get(G.S36_4966, NM(288), SITE(163012)), TX(15)) ? TX(16225) : TX(26)));
}
// function 157226
Value w18454(const Call& c) { (void)c;     Value n3_95567 = c[0]; Value v_95568 = c[1]; 
return (truthy(({ const Value t248263 = global(NM(126), SITE(163105)); ({ const Value t248264[] = {n3_95567}; invoke(t248263, NM(1505), SITE(163106), t248264, uint32_t(1)); }); })) ? n3_95567 : listed({v_95568, n3_95567}));
}
// function 157291
Value w18498(const Call& c) { Globals& G = *now_; (void)c;     Value p_95634 = c[0]; Value i_95635 = c[1]; 
return ({ const Value t248567[] = {p_95634, i_95635, TX(35)}; call(G.padPart_5107, undefined, t248567, uint32_t(3)); });
}
// aid 157706
Value w18566(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95700 = c[0]; 
return ({ const Value t248936[] = {a2_95700}; call(G.helped_5001, undefined, t248936, uint32_t(1)); });
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f36, "townfolk.js:54 of2"},
{(const void*)f56, "shadows.js:6 u"},
{(const void*)f62, "shadows.js:27 out7"},
{(const void*)f68, "shadows.js:40 turn4"},
{(const void*)f82, "leafwork.js:28 P14"},
{(const void*)w131, "form.js:50 function"},
{(const void*)w147, "waterface.js:36 function"},
{(const void*)f205, "alpsview.js:105 ride"},
{(const void*)f206, "alpsview.js:106 P14"},
{(const void*)f322, "road.js:31 near11"},
{(const void*)w333, "road.js:42 function"},
{(const void*)f452, "massif.js:18 skyline"},
{(const void*)f457, "massif.js:22 all6"},
{(const void*)w550, "figure.js:197 torch"},
{(const void*)w643, "wildkin.js:16 on"},
{(const void*)w663, "wildkin.js:99 function"},
{(const void*)f690, "stationroom.js:11 side7"},
{(const void*)w715, "stationroom.js:89 function"},
{(const void*)w757, "roadstop.js:55 function"},
{(const void*)w794, "restplace.js:44 function"},
{(const void*)g885, "stationlocal.js:88 function"}, {(const void*)w885, "stationlocal.js:88 function"},
{(const void*)g967, "stationlocal.js:132 function"}, {(const void*)w967, "stationlocal.js:132 function"},
{(const void*)w1030, "stationwild.js:17 function"},
{(const void*)g1035, "stationwild.js:18 function"}, {(const void*)w1035, "stationwild.js:18 function"},
{(const void*)w1084, "stationwild.js:39 function"},
{(const void*)w1094, "stationwild.js:42 function"},
{(const void*)g1183, "stationrest.js:50 function"}, {(const void*)w1183, "stationrest.js:50 function"},
{(const void*)w1205, "stationrest.js:58 function"},
{(const void*)g1258, "stationmoonrest.js:22 function"}, {(const void*)w1258, "stationmoonrest.js:22 function"},
{(const void*)g1302, "stationplays.js:24 idle"}, {(const void*)w1302, "stationplays.js:24 idle"},
{(const void*)g1343, "stationmoon.js:21 function"}, {(const void*)w1343, "stationmoon.js:21 function"},
{(const void*)w1504, "carart.js:1203 function"},
{(const void*)w1631, "roadcut.js:21 function"},
{(const void*)w1635, "roadcut.js:30 function"},
{(const void*)w1642, "roadcut.js:39 function"},
{(const void*)f1889, "roadview.js:302 show3"},
{(const void*)f1890, "roadview.js:305 glareLow"},
{(const void*)f2001, "roadview.js:493 h5"},
{(const void*)f2095, "roadview.js:149 PY"}, {(const void*)w2095, "roadview.js:149 PY"},
{(const void*)w2235, "alpsland.js:65 function"},
{(const void*)w2329, "nevadaland.js:62 function"},
{(const void*)w2388, "nevadaland.js:177 function"},
{(const void*)f2404, "nevadasights.js:168 haul"},
{(const void*)w2420, "nevadacity.js:141 function"},
{(const void*)f2458, "africahouses.js:36 plant"},
{(const void*)w2509, "africaview.js:141 function"},
{(const void*)f2614, "asiaview.js:188 stilt"},
{(const void*)w2686, "asiaplaces.js:139 function"},
{(const void*)w2697, "africaplaces.js:48 function"},
{(const void*)f2910, "mooncity.js:50 avenue2"},
{(const void*)f3074, "mooncity.js:246 census"},
{(const void*)w3116, "moonlockview.js:42 function"},
{(const void*)f3147, "moonlockview.js:111 G14"},
{(const void*)w3156, "moonlockview.js:131 function"},
{(const void*)w3254, "japankit.js:168 function"},
{(const void*)f3261, "japankit.js:181 mist3"},
{(const void*)f3264, "japantokyo.js:12 street5"},
{(const void*)w3293, "japantokyo.js:96 function"},
{(const void*)w3327, "japantokyo.js:160 function"},
{(const void*)w3397, "japantowns.js:30 function"},
{(const void*)f3436, "japansights.js:71 levelcrossing"}, {(const void*)w3436, "japansights.js:71 levelcrossing"},
{(const void*)w3524, "gallery.js:17 function"},
{(const void*)w3527, "gallery.js:17 function"},
{(const void*)f3746, "fans.js:26 sheet4"},
{(const void*)w3771, "meet.js:9 blind"},
{(const void*)w3810, "meet.js:82 function"},
{(const void*)f3835, "skin.js:22 mean"},
{(const void*)w3875, "solid.js:17 function"},
{(const void*)f3980, "solid.js:84 quad"},
{(const void*)w4051, "traffic.js:151 function"},
{(const void*)w4143, "shopwrecks.js:25 function"},
{(const void*)w4242, "realnames.js:18 real2"},
{(const void*)f4310, "builder.js:18 cost"},
{(const void*)f4353, "builder.js:95 seen2"}, {(const void*)w4353, "builder.js:95 seen2"},
{(const void*)w4403, "career.js:327 function"},
{(const void*)w4434, "career.js:384 function"},
{(const void*)f4504, "career.js:690 callAfter"},
{(const void*)f4510, "career.js:702 settleIn"},
{(const void*)f4680, "shopmarta.js:10 put5"},
{(const void*)w4842, "shopdrive.js:41 function"},
{(const void*)w4854, "shopdrive.js:52 function"},
{(const void*)w4901, "shophome.js:64 function"},
{(const void*)f4915, "shophome.js:106 idle3"}, {(const void*)w4915, "shophome.js:106 idle3"},
{(const void*)w4984, "shopshed.js:171 at"},
{(const void*)w5027, "shopshed.js:226 function"},
{(const void*)f5029, "shopshed.js:229 leaves3"}, {(const void*)w5029, "shopshed.js:229 leaves3"},
{(const void*)w5131, "shoppaint.js:56 room5"},
{(const void*)w5132, "shoppaint.js:58 function"},
{(const void*)w5226, "shopacts.js:162 function"},
{(const void*)f5346, "shopfilm.js:51 filmsFor"},
{(const void*)w5350, "shopfilm.js:53 function"},
{(const void*)w5413, "main.js:381 function"},
{(const void*)w5510, "ready.js:20 function"},
{(const void*)w5637, "draw.js:159 function"},
{(const void*)f5679, "draw.js:233 plot2"},
{(const void*)w5799, "dials2.js:279 function"},
{(const void*)w5809, "dials2.js:307 live"},
{(const void*)w5858, "dials2.js:409 back"},
{(const void*)w5882, "dials.js:24 text"},
{(const void*)w6048, "dials.js:364 function"},
{(const void*)w6062, "dials.js:375 function"},
{(const void*)f6116, "dials.js:475 put5"},
{(const void*)w6134, "trains.js:9 isTrain"},
{(const void*)w6145, "shadows.js:12 each"},
{(const void*)w6253, "germanyview.js:87 PX0"},
{(const void*)f6346, "germanydom.js:66 p"},
{(const void*)w6364, "alpsview.js:7 hex"},
{(const void*)w6498, "germanysights.js:66 tallship"},
{(const void*)f6516, "germanysights.js:97 top2"},
{(const void*)w6640, "germanyregions.js:7 blossom"},
{(const void*)w6682, "germanylittles.js:34 amber"},
{(const void*)w6688, "germanylittles.js:45 whitegate"},
{(const void*)w6768, "roadfine.js:4 of"},
{(const void*)f6858, "roadfast.js:49 put5"},
{(const void*)w6968, "roadhand.js:27 road"},
{(const void*)w6997, "roadhand.js:121 meets"},
{(const void*)w7035, "traffic.js:169 clear"},
{(const void*)w7122, "figure.js:86 spray"},
{(const void*)w7309, "stationroom.js:20 constructor"},
{(const void*)w7447, "stationlocal.js:37 function"},
{(const void*)g7456, "stationwild.js:7 function"}, {(const void*)w7456, "stationwild.js:7 function"},
{(const void*)g7495, "stationplays.js:81 function"}, {(const void*)w7495, "stationplays.js:81 function"},
{(const void*)g7624, "stationlife.js:101 all"}, {(const void*)w7624, "stationlife.js:101 all"},
{(const void*)f7681, "stationlife.js:164 n3"},
{(const void*)w7686, "stationlife.js:172 fits"},
{(const void*)w7728, "stationlife.js:212 function"},
{(const void*)w7807, "stationlife.js:260 bubble"},
{(const void*)w7813, "stationlife.js:260 frisbee"},
{(const void*)w7832, "roadsky.js:74 biplane"},
{(const void*)w7880, "carlines.js:70 bezierCurveTo"},
{(const void*)w7996, "roaddust.js:40 pieces"},
{(const void*)w8037, "roadage.js:78 function"},
{(const void*)w8120, "cloudpaint.js:24 function"},
{(const void*)w8148, "cloudpaint.js:153 function"},
{(const void*)w8192, "clouds.js:123 byHand"},
{(const void*)w8482, "roadview.js:110 function"},
{(const void*)w8535, "alpssights.js:46 function"},
{(const void*)f8559, "alpssights.js:91 at11"},
{(const void*)w8625, "alpsvillage.js:84 regions3"},
{(const void*)f8663, "alpsland.js:61 r"}, {(const void*)w8663, "alpsland.js:61 r"},
{(const void*)w8809, "nevadaview.js:31 ocotillo"},
{(const void*)w8833, "nevadaview.js:137 cars"},
{(const void*)w8891, "nevadaview.js:261 burros"},
{(const void*)w8906, "nevadaview.js:273 nap"},
{(const void*)w8996, "nevadaland.js:121 function"},
{(const void*)w9059, "nevadathird.js:4 dusk3"},
{(const void*)w9264, "nevadalittles.js:63 function"},
{(const void*)w9279, "nevadalittles.js:86 mascots"},
{(const void*)w9311, "nevadalittles.js:124 kayaks"},
{(const void*)w9384, "nevadacity.js:19 blackpyramid"},
{(const void*)w9409, "nevadacity.js:82 oldtower"},
{(const void*)w9557, "africalittles.js:39 baboons"},
{(const void*)f9626, "africalittles.js:94 bend3"},
{(const void*)w9685, "africaview.js:54 bathing"},
{(const void*)w9714, "africaview.js:78 function"},
{(const void*)w9768, "africamarket.js:10 function"},
{(const void*)w9783, "africamarket.js:21 function"},
{(const void*)w9821, "africamarket.js:58 along"},
{(const void*)w9888, "asiaview.js:185 farmer"},
{(const void*)w9904, "asiaview.js:228 longhouses"},
{(const void*)w9983, "asiaview.js:365 barber"},
{(const void*)w10065, "asiaplaces.js:199 teakhall"},
{(const void*)w10176, "africaplaces.js:156 minaret"},
{(const void*)w10267, "africa.js:55 species"},
{(const void*)w10335, "asiabazaar.js:30 function"},
{(const void*)w10590, "floridaview.js:276 fruitstand"},
{(const void*)w10613, "floridaview.js:350 shop"},
{(const void*)w10623, "floridaplaces.js:7 dark2"},
{(const void*)w10669, "floridaplaces.js:161 dominopark"},
{(const void*)w10720, "floridaplaces.js:209 function"},
{(const void*)w10809, "floridacity.js:9 free"},
{(const void*)w10937, "moonplace.js:40 depthAt"},
{(const void*)f10971, "moonstamp.js:58 r"},
{(const void*)w11019, "moontown.js:43 function"},
{(const void*)w11022, "moontown.js:45 campus"},
{(const void*)w11098, "mooncity.js:11 tubesAt"},
{(const void*)w11196, "moonlockview.js:31 brushes"},
{(const void*)w11429, "japankit.js:89 sugi"},
{(const void*)w11500, "japantokyo.js:155 alley"},
{(const void*)w11585, "japanplaces.js:59 rockpair"},
{(const void*)w11626, "japanroad.js:10 deckAt"},
{(const void*)w11661, "japanlittles.js:57 honestystall"},
{(const void*)w11669, "japanlittles.js:62 granny"},
{(const void*)w11732, "japanlittles.js:124 tsunamisign"},
{(const void*)w11792, "japan.js:5 during"},
{(const void*)w11822, "japan.js:73 species"},
{(const void*)w11855, "stamps.js:19 paint"},
{(const void*)w11888, "stamps.js:70 function"},
{(const void*)w12079, "moon.js:84 function"},
{(const void*)w12136, "moon.js:127 function"},
{(const void*)w12163, "moon.js:145 belt"},
{(const void*)w12170, "moon.js:145 function"},
{(const void*)w12173, "moon.js:146 o"},
{(const void*)f12234, "moon.js:190 r"},
{(const void*)w12312, "houses.js:9 hintOf"},
{(const void*)w12328, "meet.js:1 wall"},
{(const void*)w12378, "scene.js:26 drop"},
{(const void*)w12414, "scene.js:71 function"},
{(const void*)w12417, "scene.js:74 function"},
{(const void*)f12460, "scene.js:106 arch3"},
{(const void*)w12519, "scene.js:175 function"},
{(const void*)w12595, "sky.js:45 function"},
{(const void*)w12642, "solid.js:4 hex5"},
{(const void*)w12684, "traffic.js:83 back"},
{(const void*)w12704, "traffic.js:126 nose"},
{(const void*)w12732, "traffic.js:182 nose"},
{(const void*)w12791, "traffic.js:280 nose"},
{(const void*)w12810, "traffic.js:295 nose"},
{(const void*)w12812, "traffic.js:299 keip"},
{(const void*)w12890, "traffic.js:465 face"},
{(const void*)w12944, "traffic.js:544 mirrorglass"},
{(const void*)w12976, "traffic.js:609 back"},
{(const void*)w13006, "traffic.js:649 function"},
{(const void*)w13030, "traffic.js:670 back"},
{(const void*)w13090, "eight.js:424 dash"},
{(const void*)w13165, "young.js:117 bonnet"},
{(const void*)w13236, "street.js:5 sec2"},
{(const void*)w13263, "street.js:198 dash"},
{(const void*)w13315, "icons.js:15 mir"},
{(const void*)w13381, "icons.js:707 bonnet"},
{(const void*)w13457, "cars2.js:177 function"},
{(const void*)w13588, "maker.js:6 mesh"},
{(const void*)w13640, "rules.js:38 levelName"},
{(const void*)w13659, "herd.js:23 function"},
{(const void*)w13734, "sunmap.js:21 all"},
{(const void*)f13833, "view.js:80 one7"},
{(const void*)w13849, "view.js:113 function"},
{(const void*)w13992, "room.js:34 function"},
{(const void*)w14132, "cab.js:32 layers"},
{(const void*)w14204, "shopthings.js:1 engine"},
{(const void*)w14262, "shopthings.js:35 shade"},
{(const void*)w14455, "scene.js:165 step"},
{(const void*)w14589, "crash.js:12 constructor"},
{(const void*)w14651, "ride.js:43 right"},
{(const void*)f14680, "strip.js:53 gate3"},
{(const void*)w14786, "rival.js:5 along2"},
{(const void*)w14799, "crowd.js:50 scene"},
{(const void*)w14806, "crowd.js:67 function"},
{(const void*)w14922, "surroundlife.js:29 function"},
{(const void*)w15053, "surroundlife.js:167 function"},
{(const void*)w15119, "surroundlife.js:211 function"},
{(const void*)w15218, "surround.js:130 function"},
{(const void*)w15246, "surround.js:160 function"},
{(const void*)w15276, "surround.js:185 sees"},
{(const void*)w15296, "surround.js:218 function"},
{(const void*)w15321, "surround.js:246 function"},
{(const void*)w15385, "station.js:98 function"},
{(const void*)w15630, "venue.js:28 share"},
{(const void*)f15736, "tour.js:115 d"}, {(const void*)w15736, "tour.js:115 d"},
{(const void*)w15746, "tour.js:158 flat9"},
{(const void*)w15793, "pad.js:35 code"},
{(const void*)w15983, "career.js:451 text"},
{(const void*)w16008, "career.js:458 text"},
{(const void*)w16050, "career.js:514 function"},
{(const void*)w16103, "career.js:557 function"},
{(const void*)w16155, "career.js:641 function"},
{(const void*)w16196, "career.js:873 function"},
{(const void*)w16205, "career.js:877 function"},
{(const void*)w16264, "career.js:925 function"},
{(const void*)w16409, "shoprudy.js:66 function"},
{(const void*)w16463, "shopmarta.js:6 put"},
{(const void*)w16629, "shopollie.js:110 function"},
{(const void*)w16678, "shopollie.js:181 function"},
{(const void*)w16707, "shopollie.js:191 function"},
{(const void*)w16800, "shophome.js:8 function"},
{(const void*)w16880, "shophome.js:123 at"},
{(const void*)w17093, "shopacts.js:184 whoFor"},
{(const void*)w17107, "shoplife.js:20 function"},
{(const void*)w17121, "shoplife.js:23 function"},
{(const void*)w17128, "shoplife.js:25 function"},
{(const void*)w17187, "shoplife.js:44 function"},
{(const void*)w17195, "shoplife.js:46 at"},
{(const void*)w17245, "shopvoice.js:46 function"},
{(const void*)w17304, "shop.js:10 VOICE3"},
{(const void*)w17367, "shop.js:79 paint"},
{(const void*)f17589, "firstplaces.js:22 tyre2"},
{(const void*)w17635, "firstplaces.js:117 sign"},
{(const void*)w17662, "firstplaces.js:158 function"},
{(const void*)w17700, "firstevening.js:68 function"},
{(const void*)w17726, "firstevening.js:136 function"},
{(const void*)w17851, "tin.js:114 function"},
{(const void*)w17969, "weekcard.js:102 live"},
{(const void*)w18055, "weekcard.js:157 function"},
{(const void*)w18071, "weekcard.js:168 function"},
{(const void*)w18141, "careerview.js:68 function"},
{(const void*)w18163, "careerview.js:100 function"},
{(const void*)w18317, "main.js:50 function"},
{(const void*)g18321, "main.js:77 ask"}, {(const void*)w18321, "main.js:77 ask"},
{(const void*)w18364, "main.js:212 handDown"},
{(const void*)w18426, "main.js:249 muchKey"},
{(const void*)w18454, "main.js:286 function"},
{(const void*)w18498, "main.js:320 function"},
{(const void*)w18566, "main.js:393 aid"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
