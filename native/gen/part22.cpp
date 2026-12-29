#include "game.hpp"
// turn4 8001
double f71(Value o_6954, Value a2_6955, Value b_6956) { 
return ({ double t645 = ({ double t641 = ({ Value t639 = element(a2_6955, 0.0); (num(t639) - num(element(o_6954, 0.0))); }); (t641 * ({ Value t640 = element(b_6956, 1.0); (num(t640) - num(element(o_6954, 1.0))); })); }); (t645 - ({ double t644 = ({ Value t642 = element(a2_6955, 1.0); (num(t642) - num(element(o_6954, 1.0))); }); (t644 * ({ Value t643 = element(b_6956, 0.0); (num(t643) - num(element(o_6954, 0.0))); })); })); });
}
// function 10574
Value w188(const Call& c) { (void)c;     Value q2_8028 = c[0]; 
return Value(less(element(q2_8028, 1.0), Value(10.0), 0));
}
// ride 11892
Value f208(Value K_8188, Value i_8189, Value T4_8190, double chair2_8191) { Globals& G = *now_; 
const Value t2938 = K_8188; needObject(t2938); Value c2_8192 = get(t2938, NM(110), SITE(1906)); Value css11_8193 = get(t2938, NM(198), SITE(1907)); Value L2_8194 = get(t2938, NM(154), SITE(1908)); const Value t2939 = T4_8190; needObject(t2939); Value m3_8195 = get(t2939, NM(200), SITE(1909)); Value X_8196 = get(t2939, NM(90), SITE(1910)); Value y_8197 = get(t2939, NM(33), SITE(1911)); Value r_8198 = get(t2939, NM(108), SITE(1912)); double d_8199 = (less(({ const Value t2940[] = {Value(1.0)}; call(r_8198, undefined, t2940, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_8200 = 5.0; double W8_8201 = 430.0; double H6_8202 = (95.0 + (55.0 * num(({ const Value t2941[] = {Value(2.0)}; call(r_8198, undefined, t2941, uint32_t(1)); })))); bool stop2_8204 = less(get(L2_8194, NM(328), SITE(1913)), Value((-4.0)), 0); Value ti_8205 = ({ const Value t2942 = K_8188; ({ const Value t2943[] = {TX(108), Value((stop2_8204 ? 0.0 : 1.0))}; invoke(t2942, NM(341), SITE(1914), t2943, uint32_t(2)); }); });
Value base9_8208 = ({ const Value t2944 = K_8188; ({ const Value t2945[] = {Value((num(({ const Value t2946 = get(K_8188, NM(63), SITE(1915)); ({ const Value t2947[] = {get(i_8189, NM(64), SITE(1916)), get(i_8189, NM(88), SITE(1917))}; invoke(t2946, NM(6), SITE(1918), t2947, uint32_t(2)); }); })) - 14.0)), get(i_8189, NM(88), SITE(1919))}; invoke(t2944, NM(269), SITE(1920), t2945, uint32_t(2)); }); });
(void)({ const Value t2948 = c2_8192; invoke(t2948, NM(141), SITE(1921), nullptr, uint32_t(0)); });
(void)f211((-0.02), 2.5, Value(function(w212, "", 0, {}, 2)), c2_8192, X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202, i_8189);
(void)({ const Value t2949 = c2_8192; ({ const Value t2950[] = {add(X_8196, Value((((d_8199 * W8_8201) * 2.5) * num(m3_8195)))), base9_8208}; invoke(t2949, NM(147), SITE(1922), t2950, uint32_t(2)); }); });
(void)({ const Value t2951 = c2_8192; ({ const Value t2952[] = {Value((num(X_8196) - (((d_8199 * W8_8201) * 0.02) * num(m3_8195)))), base9_8208}; invoke(t2951, NM(147), SITE(1923), t2952, uint32_t(2)); }); });
(void)({ const Value t2953 = c2_8192; invoke(t2953, NM(146), SITE(1924), nullptr, uint32_t(0)); });
(void)({ const Value t2957 = ({ const Value t2954[] = {({ const Value t2955 = K_8188; ({ const Value t2956[] = {get(K_8188, NM(342), SITE(1925)), get(L2_8194, NM(246), SITE(1926)), get(T4_8190, NM(343), SITE(1927))}; invoke(t2955, NM(199), SITE(1928), t2956, uint32_t(3)); }); })}; call(css11_8193, undefined, t2954, uint32_t(1)); }); set(c2_8192, NM(49), t2957, SITE(1929)); t2957; });
(void)({ const Value t2958 = c2_8192; invoke(t2958, NM(143), SITE(1930), nullptr, uint32_t(0)); });
(void)({ const Value t2959 = get(T4_8190, NM(204), SITE(1931)); set(c2_8192, NM(140), t2959, SITE(1932)); t2959; });
(void)({ const double t2960 = 0.7; set(c2_8192, NM(144), Value(t2960), SITE(1933)); t2960; });
(void)({ const Value t2961 = c2_8192; invoke(t2961, NM(145), SITE(1934), nullptr, uint32_t(0)); });
Value wood4_8209 = ({ const Value t2962 = T4_8190; ({ const Value t2963[] = {(less(get(K_8188, NM(307), SITE(1935)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t2962, NM(206), SITE(1936), t2963, uint32_t(1)); }); });
(void)({ const Value t2964 = wood4_8209; set(c2_8192, NM(49), t2964, SITE(1937)); t2964; });
(void)({ const Value t2965 = c2_8192; invoke(t2965, NM(141), SITE(1938), nullptr, uint32_t(0)); });
{ double e_8220 = 0.0;
for (; (e_8220 < 70.0); (e_8220 = (e_8220 + 1.0))) {
{
double u_8221 = (0.1 + (2.1 * num(({ const Value t2967[] = {Value(31.0), Value(e_8220)}; call(r_8198, undefined, t2967, uint32_t(2)); })))); double v_8222 = ((u_8221 < 1.04) ? (0.1 + (0.56 * num(({ const Value t2968[] = {Value(32.0), Value(e_8220)}; call(r_8198, undefined, t2968, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t2969[] = {Value(32.0), Value(e_8220)}; call(r_8198, undefined, t2969, uint32_t(2)); }))))); double hh_8223 = (11.0 + (8.0 * num(({ const Value t2970[] = {Value(33.0), Value(e_8220)}; call(r_8198, undefined, t2970, uint32_t(2)); })))); Value x_8224 = add(X_8196, Value((((d_8199 * W8_8201) * u_8221) * num(m3_8195)))); double yy_8225 = (num(y_8197) - ((f210(u_8221, H6_8202, i_8189) * v_8222) * num(m3_8195)));
if ((((f210(u_8221, H6_8202, i_8189) * (1.0 - v_8222)) < 14.0) && (u_8221 < 1.05))) {
continue;
}
(void)({ const Value t2971 = c2_8192; ({ const Value t2972[] = {Value((num(x_8224) - ((hh_8223 * 0.2) * num(m3_8195)))), Value(yy_8225)}; invoke(t2971, NM(148), SITE(1939), t2972, uint32_t(2)); }); });
(void)({ const Value t2973 = c2_8192; ({ const Value t2974[] = {x_8224, Value((yy_8225 - (hh_8223 * num(m3_8195))))}; invoke(t2973, NM(147), SITE(1940), t2974, uint32_t(2)); }); });
(void)({ const Value t2975 = c2_8192; ({ const Value t2976[] = {add(x_8224, Value(((hh_8223 * 0.2) * num(m3_8195)))), Value(yy_8225)}; invoke(t2975, NM(147), SITE(1941), t2976, uint32_t(2)); }); });
}
} }
(void)({ const Value t2977 = c2_8192; invoke(t2977, NM(143), SITE(1942), nullptr, uint32_t(0)); });
(void)({ const Value t2978 = get(T4_8190, NM(204), SITE(1943)); set(c2_8192, NM(140), t2978, SITE(1944)); t2978; });
(void)({ const double t2979 = 0.7; set(c2_8192, NM(144), Value(t2979), SITE(1945)); t2979; });
(void)({ const Value t2980 = c2_8192; invoke(t2980, NM(141), SITE(1946), nullptr, uint32_t(0)); });
{ double e_8226 = 0.0;
for (; (e_8226 < n3_8200); (e_8226 = (e_8226 + 1.0))) {
{
Value a2_8227 = f209((e_8226 / n3_8200), X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202); Value b_8228 = f209(((e_8226 + 1.0) / n3_8200), X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202);
for (Walk t2982(listed({Value(0.0), Value((2.2 * num(m3_8195)))})); t2982.next();) { Value o_8229 = t2982.now();
{
(void)({ const Value t2983 = c2_8192; ({ const Value t2984[] = {element(a2_8227, 0.0), add(element(a2_8227, 1.0), o_8229)}; invoke(t2983, NM(148), SITE(1947), t2984, uint32_t(2)); }); });
(void)({ const Value t2985 = c2_8192; ({ const Value t2986[] = {Value((num(({ Value t2987 = element(a2_8227, 0.0); add(t2987, element(b_8228, 0.0)); })) / 2.0)), add(Value(({ double t2989 = (num(({ Value t2988 = element(a2_8227, 1.0); add(t2988, element(b_8228, 1.0)); })) / 2.0); (t2989 + (5.0 * num(m3_8195))); })), o_8229), element(b_8228, 0.0), add(element(b_8228, 1.0), o_8229)}; invoke(t2985, NM(329), SITE(1948), t2986, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t2990 = c2_8192; invoke(t2990, NM(145), SITE(1949), nullptr, uint32_t(0)); });
(void)({ const double t2991 = Jmax(1.0, (0.8 * num(m3_8195))); set(c2_8192, NM(144), Value(t2991), SITE(1950)); t2991; });
(void)({ const Value t2992 = c2_8192; invoke(t2992, NM(141), SITE(1951), nullptr, uint32_t(0)); });
{ double e_8230 = 1.0;
for (; (e_8230 <= n3_8200); (e_8230 = (e_8230 + 1.0))) {
{
Value a2_8231 = f209((e_8230 / n3_8200), X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202);
(void)({ const Value t2994 = c2_8192; ({ const Value t2995[] = {element(a2_8231, 0.0), ({ Value t2996 = element(a2_8231, 1.0); add(t2996, Value((12.5 * num(m3_8195)))); })}; invoke(t2994, NM(148), SITE(1952), t2995, uint32_t(2)); }); });
(void)({ const Value t2997 = c2_8192; ({ const Value t2998[] = {element(a2_8231, 0.0), Value((num(element(a2_8231, 1.0)) - num(m3_8195)))}; invoke(t2997, NM(147), SITE(1953), t2998, uint32_t(2)); }); });
(void)({ const Value t2999 = c2_8192; ({ const Value t3000[] = {Value(({ Value t3001 = element(a2_8231, 0.0); (num(t3001) - (2.2 * num(m3_8195))); })), Value(({ Value t3002 = element(a2_8231, 1.0); (num(t3002) - (0.6 * num(m3_8195))); }))}; invoke(t2999, NM(148), SITE(1954), t3000, uint32_t(2)); }); });
(void)({ const Value t3003 = c2_8192; ({ const Value t3004[] = {({ Value t3005 = element(a2_8231, 0.0); add(t3005, Value((2.2 * num(m3_8195)))); }), Value(({ Value t3006 = element(a2_8231, 1.0); (num(t3006) - (0.6 * num(m3_8195))); }))}; invoke(t3003, NM(147), SITE(1955), t3004, uint32_t(2)); }); });
}
} }
(void)({ const Value t3007 = c2_8192; invoke(t3007, NM(145), SITE(1956), nullptr, uint32_t(0)); });
Value col_8210 = ({ const Value t3008 = T4_8190; ({ const Value t3009[] = {({ Value t3012 = ({ const Value t3010 = listed({TX(109), TX(110), TX(111), TX(112)}); ({ const Value t3011[] = {G.hex_428}; invoke(t3010, NM(41), SITE(1957), t3011, uint32_t(1)); }); }); element(t3012, Jmod(num(get(i_8189, NM(86), SITE(1958))), 4.0)); })}; invoke(t3008, NM(206), SITE(1959), t3009, uint32_t(1)); }); }); double N8_8211 = 11.0;
{ double j_8232 = 0.0;
for (; (j_8232 < (N8_8211 * 2.0)); (j_8232 = (j_8232 + 1.0))) {
{
bool back4_8233 = (j_8232 >= N8_8211); double t_8234 = Jmod(({ double t3014 = ((num(ti_8205) * 5.0) / W8_8201); (t3014 + (Jmod(j_8232, N8_8211) / N8_8211)); }), 1.0); double q2_8235 = (back4_8233 ? (1.0 - t_8234) : t_8234); double e_8236 = Jmin((n3_8200 - 1.0), double(i32((q2_8235 * n3_8200)) | i32(0.0))); double g_8237 = ((q2_8235 * n3_8200) - e_8236); Value a2_8238 = f209((e_8236 / n3_8200), X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202); Value b_8239 = f209(((e_8236 + 1.0) / n3_8200), X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202); double x_8240 = ({ double t3017 = ({ double t3016 = (Jpow((1.0 - g_8237), 2.0) * num(element(a2_8238, 0.0))); (t3016 + ((((2.0 * g_8237) * (1.0 - g_8237)) * num(({ Value t3015 = element(a2_8238, 0.0); add(t3015, element(b_8239, 0.0)); }))) / 2.0)); }); (t3017 + ((g_8237 * g_8237) * num(element(b_8239, 0.0)))); }); double yy_8241 = ({ double t3022 = ({ double t3021 = ({ double t3020 = (Jpow((1.0 - g_8237), 2.0) * num(element(a2_8238, 1.0))); (t3020 + (((2.0 * g_8237) * (1.0 - g_8237)) * ({ double t3019 = (num(({ Value t3018 = element(a2_8238, 1.0); add(t3018, element(b_8239, 1.0)); })) / 2.0); (t3019 + (5.0 * num(m3_8195))); }))); }); (t3021 + ((g_8237 * g_8237) * num(element(b_8239, 1.0)))); }); (t3022 + (back4_8233 ? (2.2 * num(m3_8195)) : 0.0)); }); double k_8242 = Jmax(num(m3_8195), 0.8);
if (((x_8240 < (num(get(get(K_8188, NM(212), SITE(1960)), NM(0), SITE(1961))) - 5.0)) || less(Value(x_8240), add(get(K_8188, NM(272), SITE(1962)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t3023 = 0.7; set(c2_8192, NM(144), Value(t3023), SITE(1963)); t3023; });
(void)({ const Value t3024 = get(T4_8190, NM(204), SITE(1964)); set(c2_8192, NM(140), t3024, SITE(1965)); t3024; });
(void)({ const Value t3025 = c2_8192; invoke(t3025, NM(141), SITE(1966), nullptr, uint32_t(0)); });
(void)({ const Value t3026 = c2_8192; ({ const Value t3027[] = {Value(x_8240), Value(yy_8241)}; invoke(t3026, NM(148), SITE(1967), t3027, uint32_t(2)); }); });
(void)({ const Value t3028 = c2_8192; ({ const Value t3029[] = {Value(x_8240), Value((yy_8241 + (1.6 * k_8242)))}; invoke(t3028, NM(147), SITE(1968), t3029, uint32_t(2)); }); });
(void)({ const Value t3030 = c2_8192; invoke(t3030, NM(145), SITE(1969), nullptr, uint32_t(0)); });
if (truthy(chair2_8191)) {
{
(void)({ const Value t3031 = c2_8192; invoke(t3031, NM(141), SITE(1970), nullptr, uint32_t(0)); });
(void)({ const Value t3032 = c2_8192; ({ const Value t3033[] = {Value((x_8240 - (1.2 * k_8242))), Value((yy_8241 + (1.6 * k_8242)))}; invoke(t3032, NM(148), SITE(1971), t3033, uint32_t(2)); }); });
(void)({ const Value t3034 = c2_8192; ({ const Value t3035[] = {Value((x_8240 - (1.2 * k_8242))), Value((yy_8241 + (2.9 * k_8242)))}; invoke(t3034, NM(147), SITE(1972), t3035, uint32_t(2)); }); });
(void)({ const Value t3036 = c2_8192; ({ const Value t3037[] = {Value((x_8240 + (1.0 * k_8242))), Value((yy_8241 + (2.9 * k_8242)))}; invoke(t3036, NM(147), SITE(1973), t3037, uint32_t(2)); }); });
(void)({ const Value t3038 = c2_8192; invoke(t3038, NM(145), SITE(1974), nullptr, uint32_t(0)); });
if (((!back4_8233 && less(get(K_8188, NM(307), SITE(1975)), Value(0.3), 1)) || less(({ const Value t3039[] = {Value(5.0), Value(j_8232)}; call(r_8198, undefined, t3039, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3040 = col_8210; set(c2_8192, NM(49), t3040, SITE(1976)); t3040; });
(void)({ const Value t3041 = c2_8192; ({ const Value t3042[] = {Value((x_8240 - (0.8 * k_8242))), Value((yy_8241 + (1.7 * k_8242))), Value((1.3 * k_8242)), Value((1.2 * k_8242))}; invoke(t3041, NM(243), SITE(1977), t3042, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3043 = col_8210; set(c2_8192, NM(49), t3043, SITE(1978)); t3043; });
(void)({ const Value t3044 = c2_8192; invoke(t3044, NM(141), SITE(1979), nullptr, uint32_t(0)); });
(void)({ const Value t3045 = c2_8192; ({ const Value t3046[] = {Value((x_8240 - (1.1 * k_8242))), Value((yy_8241 + (1.6 * k_8242))), Value((2.2 * k_8242)), Value((2.1 * k_8242))}; invoke(t3045, NM(235), SITE(1980), t3046, uint32_t(4)); }); });
(void)({ const Value t3047 = c2_8192; invoke(t3047, NM(143), SITE(1981), nullptr, uint32_t(0)); });
(void)({ const Value t3048 = c2_8192; invoke(t3048, NM(145), SITE(1982), nullptr, uint32_t(0)); });
(void)({ const Value t3053 = ({ const Value t3049[] = {({ const Value t3050[] = {K_8188, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3051 = L2_8194; ({ const Value t3052[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3051, NM(81), SITE(1983), t3052, uint32_t(4)); }); }))))}; call(G.lamp_429, undefined, t3050, uint32_t(3)); })}; call(css11_8193, undefined, t3049, uint32_t(1)); }); set(c2_8192, NM(49), t3053, SITE(1984)); t3053; });
(void)({ const Value t3054 = c2_8192; ({ const Value t3055[] = {Value((x_8240 - (0.8 * k_8242))), Value((yy_8241 + (1.9 * k_8242))), Value((1.6 * k_8242)), Value((0.8 * k_8242))}; invoke(t3054, NM(243), SITE(1985), t3055, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_8243 = f209(1.0, X_8196, d_8199, W8_8201, m3_8195, y_8197, H6_8202); Value at14_8244 = Value(function(w213, "at14", 2, {a2_8243, Value(d_8199), m3_8195}, 2));
(void)({ const Value t3056 = get(T4_8190, NM(204), SITE(1986)); set(c2_8192, NM(140), t3056, SITE(1987)); t3056; });
(void)({ const double t3057 = 0.8; set(c2_8192, NM(144), Value(t3057), SITE(1988)); t3057; });
(void)({ Value t3060 = listed({listed({Value((-3.0)), Value(f214((-3.0), a2_8243, y_8197, W8_8201, m3_8195, H6_8202, i_8189))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f214(19.0, a2_8243, y_8197, W8_8201, m3_8195, H6_8202, i_8189))}), listed({Value(8.0), Value(f214(8.0, a2_8243, y_8197, W8_8201, m3_8195, H6_8202, i_8189))})}); f215(t3060, ({ const Value t3058 = T4_8190; ({ const Value t3059[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3058, NM(206), SITE(1989), t3059, uint32_t(1)); }); }), c2_8192, at14_8244); });
(void)({ const Value t3061 = c2_8192; invoke(t3061, NM(145), SITE(1990), nullptr, uint32_t(0)); });
(void)({ Value t3064 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f215(t3064, ({ const Value t3062 = T4_8190; ({ const Value t3063[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3062, NM(206), SITE(1991), t3063, uint32_t(1)); }); }), c2_8192, at14_8244); });
(void)({ Value t3067 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f215(t3067, ({ const Value t3065 = T4_8190; ({ const Value t3066[] = {(less(get(K_8188, NM(307), SITE(1992)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3065, NM(206), SITE(1993), t3066, uint32_t(1)); }); }), c2_8192, at14_8244); });
(void)({ const Value t3068 = c2_8192; invoke(t3068, NM(145), SITE(1994), nullptr, uint32_t(0)); });
(void)({ const Value t3073 = ({ const Value t3069[] = {({ const Value t3070[] = {K_8188, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3071 = L2_8194; ({ const Value t3072[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3071, NM(81), SITE(1995), t3072, uint32_t(4)); }); }))))}; call(G.lamp_429, undefined, t3070, uint32_t(3)); })}; call(css11_8193, undefined, t3069, uint32_t(1)); }); set(c2_8192, NM(49), t3073, SITE(1996)); t3073; });
{ double e_8253 = 0.0;
for (; (e_8253 < 4.0); (e_8253 = (e_8253 + 1.0))) {
{
Value p_8254 = ({ const Value t3075[] = {Value(((d_8199 > 0.0) ? (4.4 + (e_8253 * 3.5)) : (6.9 + (e_8253 * 3.5)))), Value((-1.0))}; call(at14_8244, undefined, t3075, uint32_t(2)); });
(void)({ const Value t3076 = c2_8192; ({ const Value t3077[] = {element(p_8254, 0.0), element(p_8254, 1.0), Value((2.5 * num(m3_8195))), Value((2.2 * num(m3_8195)))}; invoke(t3076, NM(243), SITE(1997), t3077, uint32_t(4)); }); });
}
} }
}
double w_8212 = 15.0;
(void)({ const Value t3078 = get(T4_8190, NM(204), SITE(1998)); set(c2_8192, NM(140), t3078, SITE(1999)); t3078; });
(void)({ const double t3079 = 0.8; set(c2_8192, NM(144), Value(t3079), SITE(2000)); t3079; });
(void)({ const Value t3080 = c2_8192; invoke(t3080, NM(141), SITE(2001), nullptr, uint32_t(0)); });
(void)({ const Value t3081 = c2_8192; ({ const Value t3082[] = {Value((num(X_8196) - ((d_8199 * w_8212) * num(m3_8195)))), add(y_8197, Value(1.0))}; invoke(t3081, NM(148), SITE(2002), t3082, uint32_t(2)); }); });
(void)({ const Value t3083 = c2_8192; ({ const Value t3084[] = {Value((num(X_8196) - ((d_8199 * w_8212) * num(m3_8195)))), Value((num(y_8197) - (7.0 * num(m3_8195))))}; invoke(t3083, NM(147), SITE(2003), t3084, uint32_t(2)); }); });
(void)({ const Value t3085 = c2_8192; ({ const Value t3086[] = {add(X_8196, Value(((d_8199 * 4.0) * num(m3_8195)))), Value((num(y_8197) - (12.0 * num(m3_8195))))}; invoke(t3085, NM(147), SITE(2004), t3086, uint32_t(2)); }); });
(void)({ const Value t3087 = c2_8192; ({ const Value t3088[] = {add(X_8196, Value(((d_8199 * 4.0) * num(m3_8195)))), add(y_8197, Value(1.0))}; invoke(t3087, NM(147), SITE(2005), t3088, uint32_t(2)); }); });
(void)({ const Value t3089 = c2_8192; invoke(t3089, NM(146), SITE(2006), nullptr, uint32_t(0)); });
(void)({ const Value t3092 = ({ const Value t3090 = T4_8190; ({ const Value t3091[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3090, NM(206), SITE(2007), t3091, uint32_t(1)); }); }); set(c2_8192, NM(49), t3092, SITE(2008)); t3092; });
(void)({ const Value t3093 = c2_8192; invoke(t3093, NM(143), SITE(2009), nullptr, uint32_t(0)); });
(void)({ const Value t3094 = c2_8192; invoke(t3094, NM(145), SITE(2010), nullptr, uint32_t(0)); });
(void)({ const Value t3099 = ({ const Value t3095[] = {({ const Value t3096[] = {K_8188, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3097 = L2_8194; ({ const Value t3098[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3097, NM(81), SITE(2011), t3098, uint32_t(4)); }); }))))}; call(G.lamp_429, undefined, t3096, uint32_t(3)); })}; call(css11_8193, undefined, t3095, uint32_t(1)); }); set(c2_8192, NM(49), t3099, SITE(2012)); t3099; });
(void)({ const Value t3100 = c2_8192; ({ const Value t3101[] = {Value(({ double t3102 = (num(X_8196) - ((d_8199 * (w_8212 - 2.0)) * num(m3_8195))); Jmin(t3102, (num(X_8196) - ((d_8199 * 2.0) * num(m3_8195)))); })), Value((num(y_8197) - (5.0 * num(m3_8195)))), Value(((w_8212 - 4.0) * num(m3_8195))), Value((2.6 * num(m3_8195)))}; invoke(t3100, NM(243), SITE(2013), t3101, uint32_t(4)); }); });
return undefined;
}
// mic 23074
Value w576(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ Value t7564 = listed({listed({x_10205, Value((num(y_10206) - 0.06))}), listed({add(x_10205, Value(0.02)), add(y_10206, Value(0.05))})}); f516(t7564, 0.03, ({ const Value t7563[] = {TX(65)}; call(tint4_10197, undefined, t7563, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7565[] = {add(x_10205, Value(0.02)), add(y_10206, Value(0.08)), Value(0.035), ({ const Value t7566[] = {TX(71)}; call(tint4_10197, undefined, t7566, uint32_t(1)); })}; call(disc_10201, undefined, t7565, uint32_t(4)); });
return undefined;
}
// function 24209
Value w646(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10285 = c.fn->held_()[0]; const bool near13_10295 = truthy(c.fn->held_()[1]); const double px3_10289 = num(c.fn->held_()[2]); const bool blink2_10312 = truthy(c.fn->held_()[3]); Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_10306 = c.fn->held_()[5]; const Value hcol_10305 = c.fn->held_()[6]; const Value pat_10303 = c.fn->held_()[7]; const Value face4_10353 = c.fn->held_()[8]; const bool fine_10294 = truthy(c.fn->held_()[9]); const Value al_10317 = c.fn->held_()[10]; const Value line8_10298 = c.fn->held_()[11]; const double lw_10297 = num(c.fn->held_()[12]); const double hs_10344 = num(c.fn->held_()[13]); const Value id_10291 = c.fn->held_()[14]; const Value o_10284 = c.fn->held_()[15]; const Value pale2_10307 = c.fn->held_()[16]; const Value other2_10304 = c.fn->held_()[17]; const Value base9_10302 = c.fn->held_()[18]; const Value chew_10313 = c.fn->held_()[19]; const bool young_10290 = truthy(c.fn->held_()[20]); const Value suit2_10299 = c.fn->held_()[21]; const Value T4_10292 = c.fn->held_()[22]; const Value itch_10311 = c.fn->held_()[23]; const Value eat_10318 = c.fn->held_()[24]; const Value name_10280 = c.fn->held_()[25]; const Value given2_10301 = c.fn->held_()[26]; const double m3_10288 = num(c.fn->held_()[27]); const bool close3_10296 = truthy(c.fn->held_()[28]); const double flick22_10315 = num(c.fn->held_()[29]); const double flick3_10314 = num(c.fn->held_()[30]); const Value ha_10347 = c.fn->held_()[31]; const bool step4_10293 = truthy(c.fn->held_()[32]); const double ph_10319 = num(c.fn->held_()[33]);   
Value iris_10592 = (truthy(get(q2_10285, NM(782), SITE(5747))) ? TX(494) : (truthy(({ const Value t8838 = ({ const Value t8836 = ({ const Value t8835 = get(q2_10285, NM(764), SITE(5742)); !truthy(t8835) ? t8835 : Value(!truthy(get(q2_10285, NM(781), SITE(5743)))); }); !truthy(t8836) ? t8836 : Value(!truthy(get(q2_10285, NM(765), SITE(5744)))); }); truthy(t8838) ? t8838 : ({ const Value t8837 = get(q2_10285, NM(121), SITE(5745)); !truthy(t8837) ? t8837 : Value(!truthy(get(q2_10285, NM(765), SITE(5746)))); }); })) ? TX(495) : TX(496))); Value eyeAt_10593 = Value(function(w647, "eyeAt", 3, {Value(near13_10295), Value(px3_10289), Value(blink2_10312), Value(reinterpret_cast<uint64_t>(c2_10279), 0), ink_10306, hcol_10305, iris_10592, q2_10285}, 2)); bool wmark_10594 = (((((equal(pat_10303, TX(440)) || equal(pat_10303, TX(497))) || equal(pat_10303, TX(447))) || equal(pat_10303, TX(498))) || equal(pat_10303, TX(499))) || equal(pat_10303, TX(433))); Value white2_10595 = (wmark_10594 ? (less(element(({ const Value t8839[] = {hcol_10305}; call(G.rgb_740, undefined, t8839, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(500)) : Value(0.0));
if (truthy(face4_10353)) {
{
const Value t8840 = listOf(get(q2_10285, NM(625), SITE(5748))); Value a2_10599 = element(t8840, 0.0); Value b_10600 = element(t8840, 1.0); Value l_10601 = element(t8840, 2.0); Value dy_10602 = element(get(q2_10285, NM(783), SITE(5749)), 1.0);
(void)f618(true, q2_10285, young_10290, o_10284, near13_10295, m3_10288, c2_10279, close3_10296, face4_10353, id_10291);
(void)f618(false, q2_10285, young_10290, o_10284, near13_10295, m3_10288, c2_10279, close3_10296, face4_10353, id_10291);
Value E2_10603 = get(q2_10285, NM(775), SITE(5750));
for (Walk t8841(listed({Value((-1.0)), Value(1.0)})); t8841.next();) { Value sg_10606 = t8841.now();
{
bool flap_10607 = (equal(element(E2_10603, 5.0), TX(457)) || equal(element(E2_10603, 5.0), TX(458))); bool up6_10608 = (equal(element(E2_10603, 5.0), TX(459)) || equal(element(E2_10603, 5.0), TX(72)));
(void)f617(listed({Value(((num(sg_10606) * num(a2_10599)) * (up6_10608 ? 0.62 : 0.9))), Value((up6_10608 ? 0.13 : 0.075)), Value((num(element(E2_10603, 2.0)) * (up6_10608 ? 0.95 : 0.92))), element(E2_10603, 3.0), Value((up6_10608 ? 1.25 : (flap_10607 ? (-1.15) : (truthy(get(q2_10285, NM(757), SITE(5751))) ? 1.25 : (0.12 + (less(element(E2_10603, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_10603, 5.0)}), false, sg_10606, undefined, hcol_10305, flick22_10315, flick3_10314, face4_10353, ha_10347, step4_10293, ph_10319, eat_10318, c2_10279, near13_10295, al_10317, line8_10298, lw_10297, hs_10344);
}
}
(void)({ const Value t8842 = c2_10279->v; invoke(t8842, NM(141), SITE(5752), nullptr, uint32_t(0)); });
(void)({ const Value t8843 = c2_10279->v; ({ const Value t8844[] = {Value(0.0), Value(0.15)}; invoke(t8843, NM(148), SITE(5753), t8844, uint32_t(2)); }); });
(void)({ const Value t8845 = c2_10279->v; ({ const Value t8846[] = {Value((num(a2_10599) * 1.05)), Value(0.16), Value((num(a2_10599) * 1.25)), Value(0.04), Value((num(a2_10599) * 0.95)), Value((-0.06))}; invoke(t8845, NM(340), SITE(5754), t8846, uint32_t(6)); }); });
(void)({ const Value t8847 = c2_10279->v; ({ const Value t8848[] = {Value((num(a2_10599) * 0.75)), Value(((-num(l_10601)) * 0.4)), Value((num(b_10600) * 1.25)), Value(((-num(l_10601)) * 0.5)), Value((num(b_10600) * 1.15)), Value(((-num(l_10601)) * 0.68))}; invoke(t8847, NM(340), SITE(5755), t8848, uint32_t(6)); }); });
(void)({ const Value t8849 = c2_10279->v; ({ const Value t8850[] = {Value((num(b_10600) * 1.05)), Value(((-num(l_10601)) * 0.86)), Value((num(b_10600) * 0.5)), Value(((-num(l_10601)) * 0.88)), Value(0.0), Value(((-num(l_10601)) * 0.88))}; invoke(t8849, NM(340), SITE(5756), t8850, uint32_t(6)); }); });
(void)({ const Value t8851 = c2_10279->v; ({ const Value t8852[] = {Value(((-num(b_10600)) * 0.5)), Value(((-num(l_10601)) * 0.88)), Value(((-num(b_10600)) * 1.05)), Value(((-num(l_10601)) * 0.86)), Value(((-num(b_10600)) * 1.15)), Value(((-num(l_10601)) * 0.68))}; invoke(t8851, NM(340), SITE(5757), t8852, uint32_t(6)); }); });
(void)({ const Value t8853 = c2_10279->v; ({ const Value t8854[] = {Value(((-num(b_10600)) * 1.25)), Value(((-num(l_10601)) * 0.5)), Value(((-num(a2_10599)) * 0.75)), Value(((-num(l_10601)) * 0.4)), Value(((-num(a2_10599)) * 0.95)), Value((-0.06))}; invoke(t8853, NM(340), SITE(5758), t8854, uint32_t(6)); }); });
(void)({ const Value t8855 = c2_10279->v; ({ const Value t8856[] = {Value(((-num(a2_10599)) * 1.25)), Value(0.04), Value(((-num(a2_10599)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t8855, NM(340), SITE(5759), t8856, uint32_t(6)); }); });
(void)({ const Value t8857 = c2_10279->v; invoke(t8857, NM(146), SITE(5760), nullptr, uint32_t(0)); });
if (fine_10294) {
{
(void)({ Value t8859 = c2_10279->v; ({ const double t8858 = (num(al_10317) * 0.72); set(t8859, NM(163), Value(t8858), SITE(5761)); t8858; }); });
(void)({ const Value t8860 = line8_10298; set(c2_10279->v, NM(140), t8860, SITE(5762)); t8860; });
(void)({ const double t8861 = ((lw_10297 * 2.0) / hs_10344); set(c2_10279->v, NM(144), Value(t8861), SITE(5763)); t8861; });
(void)({ const Value t8862 = c2_10279->v; invoke(t8862, NM(145), SITE(5764), nullptr, uint32_t(0)); });
(void)({ const Value t8863 = al_10317; set(c2_10279->v, NM(163), t8863, SITE(5765)); t8863; });
}
}
(void)({ const Value t8864 = hcol_10305; set(c2_10279->v, NM(49), t8864, SITE(5766)); t8864; });
(void)({ const Value t8865 = c2_10279->v; invoke(t8865, NM(143), SITE(5767), nullptr, uint32_t(0)); });
(void)({ const Value t8866 = c2_10279->v; invoke(t8866, NM(54), SITE(5768), nullptr, uint32_t(0)); });
(void)({ const Value t8867 = c2_10279->v; invoke(t8867, NM(262), SITE(5769), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8870 = ({ const Value t8869 = get(q2_10285, NM(784), SITE(5770)); !truthy(t8869) ? t8869 : Value(less(({ const Value t8868[] = {id_10291, Value(45.0)}; call(G.hash_29, undefined, t8868, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t8870) ? t8870 : white2_10595; }))) {
{
(void)({ const Value t8871 = c2_10279->v; invoke(t8871, NM(141), SITE(5771), nullptr, uint32_t(0)); });
(void)({ const Value t8872 = c2_10279->v; ({ const Value t8873[] = {Value((-0.02)), Value(0.16)}; invoke(t8872, NM(148), SITE(5772), t8873, uint32_t(2)); }); });
(void)({ const Value t8874 = c2_10279->v; ({ const Value t8875[] = {Value(0.02), Value(0.16)}; invoke(t8874, NM(147), SITE(5773), t8875, uint32_t(2)); }); });
(void)({ const Value t8876 = c2_10279->v; ({ const Value t8877[] = {Value((num(b_10600) * 0.5)), Value(((-num(l_10601)) * 0.8))}; invoke(t8876, NM(147), SITE(5774), t8877, uint32_t(2)); }); });
(void)({ const Value t8878 = c2_10279->v; ({ const Value t8879[] = {Value(((-num(b_10600)) * 0.5)), Value(((-num(l_10601)) * 0.8))}; invoke(t8878, NM(147), SITE(5775), t8879, uint32_t(2)); }); });
(void)({ const Value t8880 = c2_10279->v; invoke(t8880, NM(146), SITE(5776), nullptr, uint32_t(0)); });
(void)({ Value t8885 = c2_10279->v; ({ const Value t8884 = (truthy(({ const Value t8883 = white2_10595; !truthy(t8883) ? t8883 : get(o_10284, NM(263), SITE(5778)); })) ? ({ const Value t8881 = o_10284; ({ const Value t8882[] = {white2_10595}; invoke(t8881, NM(263), SITE(5777), t8882, uint32_t(1)); }); }) : pale2_10307); set(t8885, NM(49), t8884, SITE(5779)); t8884; }); });
(void)({ const Value t8886 = c2_10279->v; invoke(t8886, NM(143), SITE(5780), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8887 = get(q2_10285, NM(765), SITE(5781)); truthy(t8887) ? t8887 : get(q2_10285, NM(174), SITE(5782)); }))) {
{
(void)({ const Value t8888 = c2_10279->v; invoke(t8888, NM(141), SITE(5783), nullptr, uint32_t(0)); });
(void)({ const Value t8889 = c2_10279->v; ({ const Value t8890[] = {Value(0.0), Value(((-num(l_10601)) * 0.74)), Value((num(b_10600) * 1.3)), Value((num(l_10601) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8889, NM(142), SITE(5784), t8890, uint32_t(7)); }); });
(void)({ Value t8894 = c2_10279->v; ({ const Value t8893 = (truthy(get(q2_10285, NM(174), SITE(5785))) ? pale2_10307 : (equal(pat_10303, TX(440)) ? ({ const Value t8891[] = {pale2_10307, TX(461), Value(0.5)}; call(G.blend2_742, undefined, t8891, uint32_t(3)); }) : ({ const Value t8892[] = {hcol_10305, TX(475), Value(0.55)}; call(G.blend2_742, undefined, t8892, uint32_t(3)); }))); set(t8894, NM(49), t8893, SITE(5786)); t8893; }); });
(void)({ const Value t8895 = c2_10279->v; invoke(t8895, NM(143), SITE(5787), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8896 = equal(pat_10303, TX(501)); t8896 ? Value(t8896) : get(q2_10285, NM(647), SITE(5788)); }))) {
{
(void)({ Value t8899 = c2_10279->v; ({ const Value t8898 = ({ const Value t8897[] = {hcol_10305, TX(434), Value(0.72)}; call(G.blend2_742, undefined, t8897, uint32_t(3)); }); set(t8899, NM(49), t8898, SITE(5789)); t8898; }); });
for (Walk t8900(listed({Value((-1.0)), Value(1.0)})); t8900.next();) { Value sg_10609 = t8900.now();
{
(void)({ const Value t8901 = c2_10279->v; invoke(t8901, NM(141), SITE(5790), nullptr, uint32_t(0)); });
(void)({ const Value t8902 = c2_10279->v; ({ const Value t8903[] = {Value(((num(sg_10609) * num(a2_10599)) * 0.5)), Value(0.1)}; invoke(t8902, NM(148), SITE(5791), t8903, uint32_t(2)); }); });
(void)({ const Value t8904 = c2_10279->v; ({ const Value t8905[] = {Value(((num(sg_10609) * num(a2_10599)) * 0.95)), Value(0.02)}; invoke(t8904, NM(147), SITE(5792), t8905, uint32_t(2)); }); });
(void)({ const Value t8906 = c2_10279->v; ({ const Value t8907[] = {Value(((num(sg_10609) * num(b_10600)) * 0.95)), Value(((-num(l_10601)) * 0.6))}; invoke(t8906, NM(147), SITE(5793), t8907, uint32_t(2)); }); });
(void)({ const Value t8908 = c2_10279->v; ({ const Value t8909[] = {Value(((num(sg_10609) * num(b_10600)) * 0.4)), Value(((-num(l_10601)) * 0.55))}; invoke(t8908, NM(147), SITE(5794), t8909, uint32_t(2)); }); });
(void)({ const Value t8910 = c2_10279->v; invoke(t8910, NM(146), SITE(5795), nullptr, uint32_t(0)); });
(void)({ const Value t8911 = c2_10279->v; invoke(t8911, NM(143), SITE(5796), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8913 = ((((equal(pat_10303, TX(448)) || equal(pat_10303, TX(449))) || equal(pat_10303, TX(502))) || equal(pat_10303, TX(450))) || equal(pat_10303, TX(503))); t8913 ? Value(t8913) : ({ const bool t8912 = equal(pat_10303, TX(484)); !t8912 ? Value(t8912) : get(q2_10285, NM(743), SITE(5797)); }); }))) {
{
(void)({ const Value t8914 = c2_10279->v; invoke(t8914, NM(141), SITE(5798), nullptr, uint32_t(0)); });
(void)({ const Value t8915 = c2_10279->v; ({ const Value t8916[] = {Value(0.0), Value(((-num(l_10601)) * 0.7)), Value((num(a2_10599) * 0.8)), Value((num(l_10601) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8915, NM(142), SITE(5799), t8916, uint32_t(7)); }); });
(void)({ const Value t8917 = other2_10304; set(c2_10279->v, NM(49), t8917, SITE(5800)); t8917; });
(void)({ const Value t8918 = c2_10279->v; invoke(t8918, NM(143), SITE(5801), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8920 = (equal(pat_10303, TX(450)) || equal(pat_10303, TX(504))); t8920 ? Value(t8920) : ({ const Value t8919 = get(q2_10285, NM(785), SITE(5802)); !truthy(t8919) ? t8919 : Value(equal(pat_10303, TX(26))); }); }))) {
{
(void)({ const Value t8921 = c2_10279->v; invoke(t8921, NM(141), SITE(5803), nullptr, uint32_t(0)); });
(void)({ const Value t8922 = c2_10279->v; ({ const Value t8923[] = {Value(0.0), Value(-0.0), Value((num(a2_10599) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8922, NM(142), SITE(5804), t8923, uint32_t(7)); }); });
(void)({ Value t8926 = c2_10279->v; ({ const Value t8925 = ({ const Value t8924[] = {base9_10302, TX(434), Value(0.75)}; call(G.blend2_742, undefined, t8924, uint32_t(3)); }); set(t8926, NM(49), t8925, SITE(5805)); t8925; }); });
(void)({ const Value t8927 = c2_10279->v; invoke(t8927, NM(143), SITE(5806), nullptr, uint32_t(0)); });
if (equal(pat_10303, TX(504))) {
{
(void)({ const Value t8928 = c2_10279->v; invoke(t8928, NM(141), SITE(5807), nullptr, uint32_t(0)); });
(void)({ const Value t8929 = c2_10279->v; ({ const Value t8930[] = {Value(0.0), Value(((-num(l_10601)) * 0.55)), Value((num(b_10600) * 1.3)), Value((num(l_10601) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8929, NM(142), SITE(5808), t8930, uint32_t(7)); }); });
(void)({ const Value t8931 = c2_10279->v; invoke(t8931, NM(143), SITE(5809), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8932 = c2_10279->v; invoke(t8932, NM(61), SITE(5810), nullptr, uint32_t(0)); });
double ex_10604 = (num(a2_10599) * (truthy(get(q2_10285, NM(743), SITE(5811))) ? 0.5 : 0.82)); double ey_10605 = (truthy(get(q2_10285, NM(743), SITE(5812))) ? 0.02 : 0.025);
(void)({ const Value t8933[] = {Value((-ex_10604)), Value(ey_10605), Value((num(element(get(q2_10285, NM(783), SITE(5813)), 2.0)) * 1.05))}; call(eyeAt_10593, undefined, t8933, uint32_t(3)); });
(void)({ const Value t8934[] = {Value(ex_10604), Value(ey_10605), Value((num(element(get(q2_10285, NM(783), SITE(5814)), 2.0)) * 1.05))}; call(eyeAt_10593, undefined, t8934, uint32_t(3)); });
if (near13_10295) {
{
double ny_10610 = ({ double t8935 = (-num(l_10601)); (t8935 * (truthy(get(q2_10285, NM(743), SITE(5815))) ? 0.52 : 0.7)); });
(void)({ Value t8937 = c2_10279->v; ({ const Value t8936 = (truthy(get(q2_10285, NM(786), SITE(5816))) ? TX(505) : TX(475)); set(t8937, NM(49), t8936, SITE(5817)); t8936; }); });
if (truthy(({ const Value t8939 = ({ const Value t8938 = get(q2_10285, NM(781), SITE(5818)); truthy(t8938) ? t8938 : get(q2_10285, NM(786), SITE(5819)); }); truthy(t8939) ? t8939 : get(q2_10285, NM(743), SITE(5820)); }))) {
{
(void)({ const Value t8940 = c2_10279->v; invoke(t8940, NM(141), SITE(5821), nullptr, uint32_t(0)); });
(void)({ const Value t8941 = c2_10279->v; ({ const Value t8942[] = {Value(0.0), Value(ny_10610), Value((num(b_10600) * 0.42)), Value((num(b_10600) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8941, NM(142), SITE(5822), t8942, uint32_t(7)); }); });
(void)({ const Value t8943 = c2_10279->v; invoke(t8943, NM(143), SITE(5823), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_10285, NM(215), SITE(5824)))) {
{
(void)({ const Value t8944 = c2_10279->v; invoke(t8944, NM(141), SITE(5825), nullptr, uint32_t(0)); });
(void)({ const Value t8945 = c2_10279->v; ({ const Value t8946[] = {Value(0.0), Value(ny_10610), Value((num(b_10600) * 0.8)), Value((num(b_10600) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8945, NM(142), SITE(5826), t8946, uint32_t(7)); }); });
(void)({ Value t8949 = c2_10279->v; ({ const Value t8948 = ({ const Value t8947[] = {base9_10302, TX(506), Value(0.5)}; call(G.blend2_742, undefined, t8947, uint32_t(3)); }); set(t8949, NM(49), t8948, SITE(5827)); t8948; }); });
(void)({ const Value t8950 = c2_10279->v; invoke(t8950, NM(143), SITE(5828), nullptr, uint32_t(0)); });
(void)({ const Value t8951 = TX(507); set(c2_10279->v, NM(49), t8951, SITE(5829)); t8951; });
}
}
for (Walk t8952(listed({Value((-1.0)), Value(1.0)})); t8952.next();) { Value sg_10612 = t8952.now();
{
(void)({ const Value t8953 = c2_10279->v; invoke(t8953, NM(141), SITE(5830), nullptr, uint32_t(0)); });
(void)({ const Value t8954 = c2_10279->v; ({ const Value t8955[] = {Value(((num(sg_10612) * num(b_10600)) * 0.42)), Value(ny_10610), Value((num(b_10600) * 0.17)), Value((num(b_10600) * 0.22)), Value((num(sg_10612) * 0.5)), Value(0.0), Value(G.TAU15_727)}; invoke(t8954, NM(142), SITE(5831), t8955, uint32_t(7)); }); });
(void)({ const Value t8956 = c2_10279->v; invoke(t8956, NM(143), SITE(5832), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8957 = c2_10279->v; invoke(t8957, NM(141), SITE(5833), nullptr, uint32_t(0)); });
(void)({ const Value t8958 = c2_10279->v; ({ const Value t8959[] = {Value(0.0), Value((ny_10610 - (num(b_10600) * 0.3)))}; invoke(t8958, NM(148), SITE(5834), t8959, uint32_t(2)); }); });
(void)({ const Value t8960 = c2_10279->v; ({ const Value t8961[] = {Value(0.0), Value((ny_10610 - (num(b_10600) * 0.55)))}; invoke(t8960, NM(147), SITE(5835), t8961, uint32_t(2)); }); });
double w_10611 = (num(chew_10313) * 0.01);
(void)({ const Value t8962 = c2_10279->v; ({ const Value t8963[] = {Value((((-num(b_10600)) * 0.5) + w_10611)), Value((ny_10610 - (num(b_10600) * 0.8)))}; invoke(t8962, NM(148), SITE(5836), t8963, uint32_t(2)); }); });
(void)({ const Value t8964 = c2_10279->v; ({ const Value t8965[] = {Value(w_10611), Value((ny_10610 - (num(b_10600) * 0.52))), Value(((num(b_10600) * 0.5) + w_10611)), Value((ny_10610 - (num(b_10600) * 0.8)))}; invoke(t8964, NM(329), SITE(5837), t8965, uint32_t(4)); }); });
(void)({ const Value t8966 = TX(508); set(c2_10279->v, NM(140), t8966, SITE(5838)); t8966; });
(void)({ const double t8967 = 0.01; set(c2_10279->v, NM(144), Value(t8967), SITE(5839)); t8967; });
(void)({ const Value t8968 = c2_10279->v; invoke(t8968, NM(145), SITE(5840), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8969 = get(q2_10285, NM(121), SITE(5841)); !truthy(t8969) ? t8969 : Value(!young_10290); }))) {
{
(void)({ const Value t8970 = c2_10279->v; invoke(t8970, NM(141), SITE(5842), nullptr, uint32_t(0)); });
(void)({ const Value t8971 = c2_10279->v; ({ const Value t8972[] = {Value(((-num(b_10600)) * 0.5)), Value(((-num(l_10601)) * 0.84))}; invoke(t8971, NM(148), SITE(5843), t8972, uint32_t(2)); }); });
(void)({ const Value t8973 = c2_10279->v; ({ const Value t8974[] = {Value(((-num(b_10600)) * 0.3)), Value(({ double t8975 = ((-num(l_10601)) * 0.84); (t8975 - (num(get(q2_10285, NM(121), SITE(5844))) * 0.8)); })), Value((num(b_10600) * 0.15)), Value(({ double t8976 = ((-num(l_10601)) * 0.84); (t8976 - num(get(q2_10285, NM(121), SITE(5845)))); }))}; invoke(t8973, NM(329), SITE(5846), t8974, uint32_t(4)); }); });
(void)({ const Value t8977 = c2_10279->v; ({ const Value t8978[] = {Value((num(b_10600) * 0.6)), Value(((-num(l_10601)) * 0.9)), Value((num(b_10600) * 0.5)), Value(((-num(l_10601)) * 0.84))}; invoke(t8977, NM(329), SITE(5847), t8978, uint32_t(4)); }); });
(void)({ const Value t8979 = c2_10279->v; invoke(t8979, NM(146), SITE(5848), nullptr, uint32_t(0)); });
(void)({ Value t8981 = c2_10279->v; ({ const Value t8980 = (truthy(get(q2_10285, NM(765), SITE(5849))) ? ink_10306 : pale2_10307); set(t8981, NM(49), t8980, SITE(5850)); t8980; }); });
(void)({ const Value t8982 = c2_10279->v; invoke(t8982, NM(143), SITE(5851), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_10299)) {
{
(void)({ const Value t8983 = c2_10279->v; invoke(t8983, NM(141), SITE(5852), nullptr, uint32_t(0)); });
(void)({ const Value t8984 = c2_10279->v; ({ const Value t8985[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU15_727)}; invoke(t8984, NM(158), SITE(5853), t8985, uint32_t(5)); }); });
(void)({ const Value t8986 = TX(509); set(c2_10279->v, NM(49), t8986, SITE(5854)); t8986; });
(void)({ const Value t8987 = c2_10279->v; invoke(t8987, NM(143), SITE(5855), nullptr, uint32_t(0)); });
(void)({ const Value t8988 = TX(317); set(c2_10279->v, NM(140), t8988, SITE(5856)); t8988; });
(void)({ const double t8989 = 0.012; set(c2_10279->v, NM(144), Value(t8989), SITE(5857)); t8989; });
(void)({ const Value t8990 = c2_10279->v; invoke(t8990, NM(145), SITE(5858), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t8992 = ({ const Value t8991 = get(q2_10285, NM(121), SITE(5859)); !truthy(t8991) ? t8991 : Value(!young_10290); }); !truthy(t8992) ? t8992 : Value(!truthy(get(q2_10285, NM(735), SITE(5860)))); }))) {
{
double s1_10613 = (0.02 * num(({ const Value t8993[] = {add(Value((num(T4_10292) * 1.9)), id_10291)}; call(G.sin3_728, undefined, t8993, uint32_t(1)); })));
(void)({ const Value t8994 = c2_10279->v; invoke(t8994, NM(141), SITE(5861), nullptr, uint32_t(0)); });
(void)({ const Value t8995 = c2_10279->v; ({ const Value t8996[] = {Value(0.13), Value((-0.09))}; invoke(t8995, NM(148), SITE(5862), t8996, uint32_t(2)); }); });
(void)({ const Value t8997 = c2_10279->v; ({ const Value t8998[] = {Value((0.13 + s1_10613)), Value(((-0.09) - (num(get(q2_10285, NM(121), SITE(5863))) * 0.7))), Value((0.19 + (s1_10613 * 2.0))), Value(((-0.1) - num(get(q2_10285, NM(121), SITE(5864)))))}; invoke(t8997, NM(329), SITE(5865), t8998, uint32_t(4)); }); });
(void)({ const Value t8999 = c2_10279->v; ({ const Value t9000[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t8999, NM(329), SITE(5866), t9000, uint32_t(4)); }); });
(void)({ const Value t9001 = c2_10279->v; invoke(t9001, NM(146), SITE(5867), nullptr, uint32_t(0)); });
(void)({ Value t9003 = c2_10279->v; ({ const Value t9002 = (truthy(get(q2_10285, NM(765), SITE(5868))) ? ink_10306 : pale2_10307); set(t9003, NM(49), t9002, SITE(5869)); t9002; }); });
(void)({ const Value t9004 = c2_10279->v; invoke(t9004, NM(143), SITE(5870), nullptr, uint32_t(0)); });
if (fine_10294) {
{
(void)({ Value t9006 = c2_10279->v; ({ const double t9005 = (num(al_10317) * 0.5); set(t9006, NM(163), Value(t9005), SITE(5871)); t9005; }); });
(void)({ const Value t9007 = line8_10298; set(c2_10279->v, NM(140), t9007, SITE(5872)); t9007; });
(void)({ const double t9008 = lw_10297; set(c2_10279->v, NM(144), Value(t9008), SITE(5873)); t9008; });
(void)({ const Value t9009 = c2_10279->v; invoke(t9009, NM(145), SITE(5874), nullptr, uint32_t(0)); });
(void)({ const Value t9010 = al_10317; set(c2_10279->v, NM(163), t9010, SITE(5875)); t9010; });
}
}
}
}
if (truthy(({ const bool t9016 = near13_10295; !t9016 ? Value(t9016) : ({ const Value t9015 = chew_10313; truthy(t9015) ? t9015 : ({ const Value t9014 = ({ const Value t9012 = ({ const Value t9011 = get(q2_10285, NM(769), SITE(5876)); !truthy(t9011) ? t9011 : Value(!truthy(itch_10311)); }); !truthy(t9012) ? t9012 : Value(!truthy(eat_10318)); }); !truthy(t9014) ? t9014 : Value(less(({ const Value t9013[] = {T4_10292, id_10291, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_767, undefined, t9013, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_10614 = (truthy(chew_10313) ? (0.012 + (0.012 * num(chew_10313))) : 0.035); const Value t9017 = listOf(get(q2_10285, NM(787), SITE(5877))); Value a2_10615 = element(t9017, 0.0); Value b_10616 = element(t9017, 1.0); Value d_10617 = element(t9017, 2.0); Value e_10618 = element(t9017, 3.0);
(void)({ const Value t9018 = c2_10279->v; invoke(t9018, NM(141), SITE(5878), nullptr, uint32_t(0)); });
(void)({ const Value t9019 = c2_10279->v; ({ const Value t9020[] = {d_10617, add(e_10618, Value(0.01))}; invoke(t9019, NM(148), SITE(5879), t9020, uint32_t(2)); }); });
(void)({ const Value t9021 = c2_10279->v; ({ const Value t9022[] = {Value((num(a2_10615) - 0.02)), Value(((num(b_10616) - 0.05) - j_10614)), Value((num(a2_10615) - 0.012)), Value((num(b_10616) - (j_10614 * 0.6)))}; invoke(t9021, NM(329), SITE(5880), t9022, uint32_t(4)); }); });
(void)({ const Value t9023 = c2_10279->v; ({ const Value t9024[] = {Value((num(a2_10615) - 0.02)), add(b_10616, Value(0.01))}; invoke(t9023, NM(147), SITE(5881), t9024, uint32_t(2)); }); });
(void)({ const Value t9025 = c2_10279->v; invoke(t9025, NM(146), SITE(5882), nullptr, uint32_t(0)); });
(void)({ Value t9028 = c2_10279->v; ({ const Value t9027 = ({ const Value t9026[] = {hcol_10305, TX(460), Value(0.16)}; call(G.blend2_742, undefined, t9026, uint32_t(3)); }); set(t9028, NM(49), t9027, SITE(5883)); t9027; }); });
(void)({ const Value t9029 = c2_10279->v; invoke(t9029, NM(143), SITE(5884), nullptr, uint32_t(0)); });
if (!truthy(chew_10313)) {
{
(void)({ const Value t9030 = c2_10279->v; invoke(t9030, NM(141), SITE(5885), nullptr, uint32_t(0)); });
(void)({ const Value t9031 = c2_10279->v; ({ const Value t9032[] = {Value((num(a2_10615) - 0.06)), Value(({ double t9034 = (num(b_10616) - 0.045); (t9034 - (0.008 * num(({ const Value t9033[] = {Value((num(T4_10292) * 16.0))}; call(G.sin3_728, undefined, t9033, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU15_727)}; invoke(t9031, NM(142), SITE(5886), t9032, uint32_t(7)); }); });
(void)({ const Value t9035 = TX(510); set(c2_10279->v, NM(49), t9035, SITE(5887)); t9035; });
(void)({ const Value t9036 = c2_10279->v; invoke(t9036, NM(143), SITE(5888), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9037[] = {c2_10279->v, glue({TX(511), name_10280, TX(477), hcol_10305, TX(477), base9_10302, TX(477), other2_10304, TX(477), pat_10303, TX(477), ({ const Value t9038 = white2_10595; truthy(t9038) ? t9038 : TX(26); }), TX(477), Value(fine_10294), Value(near13_10295), TX(477), Value((truthy(given2_10301) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f639(Value(function(w648, "", 0, {hcol_10305, Value(reinterpret_cast<uint64_t>(c2_10279), 0), q2_10285, Value(fine_10294), white2_10595, o_10284, pat_10303, other2_10304, pale2_10307, base9_10302, Value(near13_10295), suit2_10299}, 2)), c2_10279)}; call(G.still3_748, undefined, t9037, uint32_t(4)); });
(void)({ Arr* t9039 = array(1); spread(t9039, get(q2_10285, NM(783), SITE(5889))); const Value t9039r = call(eyeAt_10593, undefined, t9039->a, uint32_t(t9039->n)); keep(t9039); t9039r; });
if (near13_10295) {
{
const Value t9040 = listOf(get(q2_10285, NM(512), SITE(5890))); Value nx_10631 = element(t9040, 0.0); Value ny_10632 = element(t9040, 1.0); double n3_10633 = 0.014;
(void)({ Value t9043 = c2_10279->v; ({ const Value t9042 = (truthy(get(q2_10285, NM(786), SITE(5892))) ? TX(505) : (truthy(get(q2_10285, NM(215), SITE(5891))) ? ({ const Value t9041[] = {base9_10302, TX(506), Value(0.5)}; call(G.blend2_742, undefined, t9041, uint32_t(3)); }) : TX(512))); set(t9043, NM(49), t9042, SITE(5893)); t9042; }); });
(void)({ const Value t9044 = c2_10279->v; invoke(t9044, NM(141), SITE(5894), nullptr, uint32_t(0)); });
if (truthy(get(q2_10285, NM(215), SITE(5895)))) {
{
(void)({ const Value t9045 = c2_10279->v; ({ const Value t9046[] = {add(nx_10631, Value(0.015)), Value((num(ny_10632) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU15_727)}; invoke(t9045, NM(142), SITE(5896), t9046, uint32_t(7)); }); });
(void)({ const Value t9047 = c2_10279->v; invoke(t9047, NM(143), SITE(5897), nullptr, uint32_t(0)); });
(void)({ const Value t9048 = c2_10279->v; invoke(t9048, NM(141), SITE(5898), nullptr, uint32_t(0)); });
(void)({ const Value t9049 = TX(507); set(c2_10279->v, NM(49), t9049, SITE(5899)); t9049; });
(void)({ const Value t9050 = c2_10279->v; ({ const Value t9051[] = {add(nx_10631, Value(0.02)), add(ny_10632, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9050, NM(142), SITE(5900), t9051, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t9053 = ({ const Value t9052 = get(q2_10285, NM(781), SITE(5901)); truthy(t9052) ? t9052 : get(q2_10285, NM(786), SITE(5902)); }); truthy(t9053) ? t9053 : get(q2_10285, NM(743), SITE(5903)); }))) {
(void)({ const Value t9054 = c2_10279->v; ({ const Value t9055[] = {Value((num(nx_10631) - 0.004)), ny_10632, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9054, NM(142), SITE(5904), t9055, uint32_t(7)); }); });
} else {
(void)({ const Value t9056 = c2_10279->v; ({ const Value t9057[] = {Value((num(nx_10631) - 0.012)), ny_10632, Value((n3_10633 * 1.3)), Value((n3_10633 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU15_727)}; invoke(t9056, NM(142), SITE(5905), t9057, uint32_t(7)); }); });
}
}
(void)({ const Value t9058 = c2_10279->v; invoke(t9058, NM(143), SITE(5906), nullptr, uint32_t(0)); });
const Value t9059 = listOf(get(q2_10285, NM(787), SITE(5907))); Value a2_10634 = element(t9059, 0.0); Value b_10635 = element(t9059, 1.0); Value d_10636 = element(t9059, 2.0); Value e_10637 = element(t9059, 3.0);
(void)({ const Value t9060 = c2_10279->v; invoke(t9060, NM(141), SITE(5908), nullptr, uint32_t(0)); });
(void)({ const Value t9061 = c2_10279->v; ({ const Value t9062[] = {a2_10634, b_10635}; invoke(t9061, NM(148), SITE(5909), t9062, uint32_t(2)); }); });
(void)({ const Value t9063 = c2_10279->v; ({ const Value t9064[] = {Value((num(add(a2_10634, d_10636)) / 2.0)), Value(({ double t9065 = (num(b_10635) - 0.012); (t9065 - (0.01 * num(chew_10313))); })), d_10636, e_10637}; invoke(t9063, NM(329), SITE(5910), t9064, uint32_t(4)); }); });
(void)({ const Value t9066 = TX(513); set(c2_10279->v, NM(140), t9066, SITE(5911)); t9066; });
(void)({ Value t9069 = c2_10279->v; ({ const Value t9068 = ({ const Value t9067[] = {Value(0.008), Value((0.6 / m3_10288))}; call(G.max3_731, undefined, t9067, uint32_t(2)); }); set(t9069, NM(144), t9068, SITE(5912)); t9068; }); });
(void)({ const Value t9070 = c2_10279->v; invoke(t9070, NM(145), SITE(5913), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9071 = get(q2_10285, NM(782), SITE(5914)); !truthy(t9071) ? t9071 : Value(close3_10296); }))) {
{
(void)({ const Value t9072 = c2_10279->v; invoke(t9072, NM(141), SITE(5915), nullptr, uint32_t(0)); });
for (Walk t9073(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t9073.next();) { Value e2_10638 = t9073.now();
{
(void)({ const Value t9074 = c2_10279->v; ({ const Value t9075[] = {Value(0.2), Value((0.0 + (num(e2_10638) * 0.4)))}; invoke(t9074, NM(148), SITE(5916), t9075, uint32_t(2)); }); });
(void)({ const Value t9076 = c2_10279->v; ({ const Value t9077[] = {Value(0.34), e2_10638}; invoke(t9076, NM(147), SITE(5917), t9077, uint32_t(2)); }); });
}
}
(void)({ const Value t9078 = TX(514); set(c2_10279->v, NM(140), t9078, SITE(5918)); t9078; });
(void)({ const double t9079 = 0.005; set(c2_10279->v, NM(144), Value(t9079), SITE(5919)); t9079; });
(void)({ const Value t9080 = c2_10279->v; invoke(t9080, NM(145), SITE(5920), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9081 = get(q2_10285, NM(788), SITE(5921)); !truthy(t9081) ? t9081 : Value(near13_10295); }))) {
{
(void)({ const Value t9082 = c2_10279->v; invoke(t9082, NM(141), SITE(5922), nullptr, uint32_t(0)); });
(void)({ const Value t9083 = c2_10279->v; ({ const Value t9084[] = {Value(0.27), Value((-0.08))}; invoke(t9083, NM(148), SITE(5923), t9084, uint32_t(2)); }); });
(void)({ const Value t9085 = c2_10279->v; ({ const Value t9086[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t9085, NM(329), SITE(5924), t9086, uint32_t(4)); }); });
(void)({ const Value t9087 = TX(515); set(c2_10279->v, NM(140), t9087, SITE(5925)); t9087; });
(void)({ const double t9088 = 0.02; set(c2_10279->v, NM(144), Value(t9088), SITE(5926)); t9088; });
(void)({ const Value t9089 = c2_10279->v; invoke(t9089, NM(145), SITE(5927), nullptr, uint32_t(0)); });
}
}
(void)f618(false, q2_10285, young_10290, o_10284, near13_10295, m3_10288, c2_10279, close3_10296, face4_10353, id_10291);
if (truthy(get(q2_10285, NM(775), SITE(5928)))) {
(void)({ Value t9090 = get(q2_10285, NM(775), SITE(5929)); f617(t9090, false, Value(1.0), ((equal(pat_10303, TX(499)) || (equal(pat_10303, TX(516)) && !equal(element(get(q2_10285, NM(775), SITE(5930)), 5.0), TX(459)))) ? other2_10304 : (equal(pat_10303, TX(440)) ? hcol_10305 : hcol_10305)), hcol_10305, flick22_10315, flick3_10314, face4_10353, ha_10347, step4_10293, ph_10319, eat_10318, c2_10279, near13_10295, al_10317, line8_10298, lw_10297, hs_10344); });
}
if (truthy(({ const Value t9092 = ({ const Value t9091 = get(q2_10285, NM(757), SITE(5931)); !truthy(t9091) ? t9091 : Value(fine_10294); }); !truthy(t9092) ? t9092 : Value(!truthy(suit2_10299)); }))) {
{
(void)({ const Value t9093 = c2_10279->v; invoke(t9093, NM(141), SITE(5932), nullptr, uint32_t(0)); });
(void)({ const Value t9094 = c2_10279->v; ({ const Value t9095[] = {Value((-0.03)), Value(0.12)}; invoke(t9094, NM(148), SITE(5933), t9095, uint32_t(2)); }); });
(void)({ const Value t9096 = c2_10279->v; ({ const Value t9097[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t9096, NM(329), SITE(5934), t9097, uint32_t(4)); }); });
(void)({ const Value t9098 = c2_10279->v; ({ const Value t9099[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t9098, NM(329), SITE(5935), t9099, uint32_t(4)); }); });
(void)({ const Value t9100 = c2_10279->v; invoke(t9100, NM(146), SITE(5936), nullptr, uint32_t(0)); });
(void)({ Value t9103 = c2_10279->v; ({ const Value t9102 = (equal(pat_10303, TX(454)) ? other2_10304 : ({ const Value t9101[] = {base9_10302, TX(453), Value((equal(pat_10303, TX(439)) ? 0.15 : 0.72))}; call(G.blend2_742, undefined, t9101, uint32_t(3)); })); set(t9103, NM(49), t9102, SITE(5937)); t9102; }); });
(void)({ const Value t9104 = c2_10279->v; invoke(t9104, NM(143), SITE(5938), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_10299)) {
{
(void)({ const Value t9105 = c2_10279->v; invoke(t9105, NM(141), SITE(5939), nullptr, uint32_t(0)); });
(void)({ const Value t9106 = c2_10279->v; ({ const Value t9107[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU15_727)}; invoke(t9106, NM(158), SITE(5940), t9107, uint32_t(5)); }); });
(void)({ const Value t9108 = TX(509); set(c2_10279->v, NM(49), t9108, SITE(5941)); t9108; });
(void)({ const Value t9109 = c2_10279->v; invoke(t9109, NM(143), SITE(5942), nullptr, uint32_t(0)); });
(void)({ const Value t9110 = TX(317); set(c2_10279->v, NM(140), t9110, SITE(5943)); t9110; });
(void)({ Value t9113 = c2_10279->v; ({ const Value t9112 = ({ const Value t9111[] = {Value(0.012), Value((0.8 / m3_10288))}; call(G.max3_731, undefined, t9111, uint32_t(2)); }); set(t9113, NM(144), t9112, SITE(5944)); t9112; }); });
(void)({ const Value t9114 = c2_10279->v; invoke(t9114, NM(145), SITE(5945), nullptr, uint32_t(0)); });
if (near13_10295) {
{
(void)({ const Value t9115 = c2_10279->v; invoke(t9115, NM(141), SITE(5946), nullptr, uint32_t(0)); });
(void)({ const Value t9116 = c2_10279->v; ({ const Value t9117[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t9116, NM(158), SITE(5947), t9117, uint32_t(5)); }); });
(void)({ const Value t9118 = TX(318); set(c2_10279->v, NM(140), t9118, SITE(5948)); t9118; });
(void)({ const Value t9119 = c2_10279->v; invoke(t9119, NM(145), SITE(5949), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// q2 25824
Value f692(double u_11095, double v_11096, double X_11090, Value dx_11086, double L2_11085, double nx_11088, double w_11092, double Y_11091, Value dy_11087, Value ny_11089) { 
return listed({Value(((X_11090 + ((num(dx_11086) * L2_11085) * u_11095)) + ((nx_11088 * w_11092) * v_11096))), Value(({ double t10995 = (Y_11091 + ((num(dy_11087) * L2_11085) * u_11095)); (t10995 + ((num(ny_11089) * w_11092) * v_11096)); }))});
}
// function 27115
Value w735(const Call& c) { (void)c;   const Value a2_11409 = c.fn->held_()[0]; const Value H6_11408 = c.fn->held_()[1];  Value __11435 = c[0]; Value e_11436 = c[1]; 
return listed({listed({add(a2_11409, Value((num(add(e_11436, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_11409, Value((num(add(e_11436, Value(1.0))) * 1.4))), H6_11408})});
}
// function 28376
Value w843(const Call& c) { (void)c;     Value v_11997 = c[0]; 
return Value((num(v_11997) * 0.8));
}
// function 28876
Value w887(const Call& c) { (void)c;     Value a2_12130 = c[0]; 
return Value(({ const double t13953 = (-1.0); set(a2_12130, NM(96), Value(t13953), SITE(8853)); t13953; }));
}
// function 29338
Value w967(const Call& c) { (void)c;     Value q2_12288 = c[0]; 
return Value(({ const bool t14927 = true; set(q2_12288, NM(908), Value(t14927), SITE(9531)); t14927; }));
}
// function 29462
static Sleeper g992(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_12339 = c.fn->held_()[0]; const Value S37_12333 = c.fn->held_()[1];  
(void)({ const double t15204 = 1.0; set(d_12339, NM(738), Value(t15204), SITE(9720)); t15204; });
(void)(co_await Each{({ const Value t15205 = S37_12333; ({ const Value t15206[] = {({ const Value t15207 = S37_12333; ({ const Value t15208[] = {Value(3.0), Value(5.0)}; invoke(t15207, NM(97), SITE(9721), t15208, uint32_t(2)); }); })}; invoke(t15205, NM(835), SITE(9722), t15206, uint32_t(1)); }); })});
(void)({ const double t15209 = 0.0; set(d_12339, NM(738), Value(t15209), SITE(9723)); t15209; });
co_return undefined;
}
Value w992(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g992(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33705
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13339 = c[0]; 
const Value t22068 = listOf(({ const Value t22067[] = {S37_13339, TX(669), Value(2.0), TX(35), Value(1.7)}; call(G.group4_997, undefined, t22067, uint32_t(5)); })); Value a2_13340 = element(t22068, 0.0); Value b_13341 = element(t22068, 1.0); Value c2_13342 = ({ const Value t22069 = S37_13339; ({ const Value t22070[] = {TX(662), TX(35)}; invoke(t22069, NM(900), SITE(14230), t22070, uint32_t(2)); }); }); Value g_13343 = ({ const Value t22071 = S37_13339; ({ const Value t22072[] = {TX(1314), Value((num(get(a2_13340, NM(0), SITE(14231))) - 0.85)), get(S37_13339, NM(88), SITE(14232)), made(SHAPE(241), {Value(0.5)})}; invoke(t22071, NM(907), SITE(14233), t22072, uint32_t(4)); }); });
(void)({ const Value t22076 = ({ const Value t22075 = ({ const Value t22074 = ({ const Value t22073 = TX(909); set(b_13341, NM(95), t22073, SITE(14234)); t22073; }); set(a2_13340, NM(95), t22074, SITE(14235)); t22074; }); set(b_13341, NM(438), t22075, SITE(14236)); t22075; }); set(a2_13340, NM(438), t22076, SITE(14237)); t22076; });
(void)({ const Value t22077 = c2_13342; const Value t22079 = get(t22077, NM(0), SITE(14238)); const double t22080 = (num(t22079) - 5.0); set(t22077, NM(0), Value(t22080), SITE(14239)); t22080; });
Value tie_13344 = ({ const Value t22081 = S37_13339; ({ const Value t22082[] = {({ const Value t22083 = Value(function(w1371, "", 0, {g_13343, a2_13340, b_13341}, 0)); call(t22083, undefined, nullptr, uint32_t(0)); })}; invoke(t22081, NM(291), SITE(14240), t22082, uint32_t(1)); }); });
(void)({ tie_13344; undefined; });
(void)(co_await Each{({ const Value t22084 = S37_13339; ({ const Value t22085[] = {({ const Value t22086 = a2_13340; ({ const Value t22087[] = {add(get(S37_13339, NM(0), SITE(14241)), Value(0.85)), get(S37_13339, NM(88), SITE(14242)), made(SHAPE(196), {Value(0.6), Value(true)})}; invoke(t22086, NM(898), SITE(14243), t22087, uint32_t(3)); }); }), ({ const Value t22088 = b_13341; ({ const Value t22089[] = {Value((num(get(S37_13339, NM(0), SITE(14244))) - 0.85)), get(S37_13339, NM(88), SITE(14245)), made(SHAPE(196), {Value(0.6), Value(true)})}; invoke(t22088, NM(898), SITE(14246), t22089, uint32_t(3)); }); })}; invoke(t22084, NM(240), SITE(14247), t22085, uint32_t(2)); }); })});
(void)({ const double t22090 = 0.02; set(g_13343, NM(616), Value(t22090), SITE(14248)); t22090; });
(void)({ const double t22092 = ({ const double t22091 = 0.0; set(b_13341, NM(438), Value(t22091), SITE(14249)); t22091; }); set(a2_13340, NM(438), Value(t22092), SITE(14250)); t22092; });
(void)(co_await Each{({ const Value t22093 = S37_13339; ({ const Value t22094[] = {({ const Value t22095 = a2_13340; ({ const Value t22096[] = {TX(1044), Value(3.0)}; invoke(t22095, NM(902), SITE(14251), t22096, uint32_t(2)); }); }), ({ const Value t22097 = b_13341; ({ const Value t22098[] = {TX(672), Value(3.0)}; invoke(t22097, NM(902), SITE(14252), t22098, uint32_t(2)); }); })}; invoke(t22093, NM(240), SITE(14253), t22094, uint32_t(2)); }); })});
(void)({ const Value t22099 = S37_13339; ({ const Value t22100[] = {({ const Value t22101 = c2_13342; ({ const Value t22102[] = {Value((num(get(S37_13339, NM(0), SITE(14254))) - 2.4)), get(S37_13339, NM(88), SITE(14255)), G.slow2_996}; invoke(t22101, NM(898), SITE(14256), t22102, uint32_t(3)); }); })}; invoke(t22099, NM(291), SITE(14257), t22100, uint32_t(1)); }); });
(void)({ const double t22103 = 1.0; set(g_13343, NM(190), Value(t22103), SITE(14258)); t22103; });
(void)({ const Value t22104 = S37_13339; ({ const Value t22105[] = {TX(1120), Value((-20.0)), g_13343}; invoke(t22104, NM(882), SITE(14259), t22105, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22106 = S37_13339; ({ const Value t22107[] = {({ const Value t22108 = a2_13340; ({ const Value t22109[] = {TX(780), Value(1.6)}; invoke(t22108, NM(902), SITE(14260), t22109, uint32_t(2)); }); }), ({ const Value t22110 = b_13341; ({ const Value t22111[] = {TX(780), Value(1.6)}; invoke(t22110, NM(902), SITE(14261), t22111, uint32_t(2)); }); })}; invoke(t22106, NM(240), SITE(14262), t22107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22112 = c2_13342; ({ const Value t22113[] = {TX(459), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22112, NM(902), SITE(14263), t22113, uint32_t(3)); }); })});
(void)({ const double t22114 = 0.0; set(g_13343, NM(190), Value(t22114), SITE(14264)); t22114; });
(void)({ const double t22115 = 0.5; set(g_13343, NM(616), Value(t22115), SITE(14265)); t22115; });
(void)({ const Value t22117 = ({ const Value t22116 = TX(909); set(b_13341, NM(438), t22116, SITE(14266)); t22116; }); set(a2_13340, NM(438), t22117, SITE(14267)); t22117; });
(void)(co_await Each{({ const Value t22118 = S37_13339; ({ const Value t22119[] = {({ const Value t22120 = a2_13340; ({ const Value t22121[] = {add(element(get(S37_13339, NM(296), SITE(14268)), 1.0), Value(4.0)), get(S37_13339, NM(88), SITE(14269)), made(SHAPE(196), {Value(1.0), Value(true)})}; invoke(t22120, NM(898), SITE(14270), t22121, uint32_t(3)); }); }), ({ const Value t22122 = b_13341; ({ const Value t22123[] = {add(element(get(S37_13339, NM(296), SITE(14271)), 1.0), Value(2.3)), get(S37_13339, NM(88), SITE(14272)), made(SHAPE(196), {Value(1.0), Value(true)})}; invoke(t22122, NM(898), SITE(14273), t22123, uint32_t(3)); }); }), ({ const Value t22124 = Value(function(w1372, "", 0, {S37_13339, c2_13342}, 0)); call(t22124, undefined, nullptr, uint32_t(0)); })}; invoke(t22118, NM(240), SITE(14274), t22119, uint32_t(3)); }); })});
(void)({ const bool t22127 = ({ const bool t22126 = ({ const bool t22125 = true; set(b_13341, NM(908), Value(t22125), SITE(14275)); t22125; }); set(a2_13340, NM(908), Value(t22126), SITE(14276)); t22126; }); set(g_13343, NM(908), Value(t22127), SITE(14277)); t22127; });
(void)(co_await Each{({ const Value t22128 = c2_13342; ({ const Value t22129[] = {Value(1.0), G.slow2_996}; invoke(t22128, NM(904), SITE(14278), t22129, uint32_t(2)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leg3 36556
Value f1452(Value l_13732, Value c2_13681) { 
(void)({ const Value t23333 = c2_13681; invoke(t23333, NM(141), SITE(15227), nullptr, uint32_t(0)); });
for (Walk t23334(l_13732); t23334.next();) { const Value t23335 = listOf(t23334.now()); Value a2_13733 = element(t23335, 0.0); Value b_13734 = element(t23335, 1.0); Value t_13735 = element(t23335, 2.0);
(void)({ const Value t23336 = c2_13681; ({ const Value t23337[] = {Value((num(a2_13733) - (num(t_13735) / 2.0))), b_13734}; invoke(t23336, NM(147), SITE(15228), t23337, uint32_t(2)); }); });
}
{ double i_13736 = (num(lengthOf(l_13732, SITE(15229))) - 1.0);
for (; (i_13736 >= 0.0); (i_13736 = (i_13736 - 1.0))) {
(void)({ const Value t23339 = c2_13681; ({ const Value t23340[] = {({ Value t23341 = element(element(l_13732, i_13736), 0.0); add(t23341, Value((num(element(element(l_13732, i_13736), 2.0)) / 2.0))); }), element(element(l_13732, i_13736), 1.0)}; invoke(t23339, NM(147), SITE(15230), t23340, uint32_t(2)); }); });
} }
(void)({ const Value t23342 = c2_13681; invoke(t23342, NM(146), SITE(15231), nullptr, uint32_t(0)); });
return undefined;
}
// function 43069
Value w1645(const Call& c) { (void)c;     Value t_15118 = c[0]; 
return ({ const Value t26942 = regex(TX(1573), ""); ({ const Value t26943[] = {t_15118}; invoke(t26942, NM(196), SITE(17856), t26943, uint32_t(1)); }); });
}
// sunAt 46098
Value f1703(Value world_16104, double day17_16105, double el2_16106) { 

return listed({f1705(0.3, 12.5, world_16104, day17_16105, el2_16106), f1705(12.5, 23.9, world_16104, day17_16105, el2_16106)});
}
// soft3 47118
Value f1710(Value c2_16134, Value x_16135, Value y_16136, Value rx_16137, Value ry_16138, Value col_16139, Value a2_16140) { Globals& G = *now_; 
if ((less(a2_16140, Value(0.006), 0) || !G.DOM9_1320)) {
return undefined;
}
Value q2_16141 = listed({Value(double(i32(num(element(col_16139, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16139, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16139, 2.0))) >> (u32(3.0) & 31)))}); double id_16142 = ({ double t28574 = ({ double t28573 = double(int32_t(u32(num(element(q2_16141, 0.0))) << (u32(10.0) & 31))); double(i32(t28573) | i32(double(int32_t(u32(num(element(q2_16141, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t28574) | i32(num(element(q2_16141, 2.0)))); });
Value p_16143 = ({ const Value t28575 = G.puffs_1321; ({ const Value t28576[] = {Value(id_16142)}; invoke(t28575, NM(159), SITE(18681), t28576, uint32_t(1)); }); });
if (!truthy(p_16143)) {
{
if (less(get(G.puffs_1321, NM(160), SITE(18682)), Value(40.0), 1)) {
(void)({ const Value t28577 = G.puffs_1321; invoke(t28577, NM(161), SITE(18683), nullptr, uint32_t(0)); });
}
(void)(p_16143 = ({ const Value t28578 = global(NM(31), SITE(18684)); ({ const Value t28579[] = {TX(310)}; invoke(t28578, NM(604), SITE(18685), t28579, uint32_t(1)); }); }));
(void)({ Value t28582 = p_16143; ({ const double t28581 = ({ const double t28580 = 48.0; set(p_16143, NM(344), Value(t28580), SITE(18686)); t28580; }); set(t28582, NM(51), Value(t28581), SITE(18687)); t28581; }); });
Value g_16145 = ({ const Value t28583 = p_16143; ({ const Value t28584[] = {TX(311)}; invoke(t28583, NM(605), SITE(18688), t28584, uint32_t(1)); }); }); Value r_16146 = ({ const Value t28585 = g_16145; ({ const Value t28586[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t28585, NM(244), SITE(18689), t28586, uint32_t(6)); }); }); Value t_16147 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16141, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16141, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16141, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t28587 = r_16146; ({ const Value t28588[] = {Value(0.0), glue({TX(75), t_16147, TX(1600)})}; invoke(t28587, NM(234), SITE(18690), t28588, uint32_t(2)); }); });
(void)({ const Value t28589 = r_16146; ({ const Value t28590[] = {Value(0.35), glue({TX(75), t_16147, TX(1601)})}; invoke(t28589, NM(234), SITE(18691), t28590, uint32_t(2)); }); });
(void)({ const Value t28591 = r_16146; ({ const Value t28592[] = {Value(0.7), glue({TX(75), t_16147, TX(1602)})}; invoke(t28591, NM(234), SITE(18692), t28592, uint32_t(2)); }); });
(void)({ const Value t28593 = r_16146; ({ const Value t28594[] = {Value(1.0), glue({TX(75), t_16147, TX(248)})}; invoke(t28593, NM(234), SITE(18693), t28594, uint32_t(2)); }); });
(void)({ const Value t28595 = r_16146; set(g_16145, NM(49), t28595, SITE(18694)); t28595; });
(void)({ const Value t28596 = g_16145; ({ const Value t28597[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t28596, NM(243), SITE(18695), t28597, uint32_t(4)); }); });
(void)({ const Value t28598 = G.puffs_1321; ({ const Value t28599[] = {Value(id_16142), p_16143}; invoke(t28598, NM(162), SITE(18696), t28599, uint32_t(2)); }); });
}
}
Value was_16144 = get(c2_16134, NM(163), SITE(18697));
(void)({ const double t28600 = (num(was_16144) * Jmin(1.0, num(a2_16140))); set(c2_16134, NM(163), Value(t28600), SITE(18698)); t28600; });
(void)({ const Value t28601 = c2_16134; ({ const Value t28602[] = {p_16143, Value((num(x_16135) - num(rx_16137))), Value((num(y_16136) - num(ry_16138))), Value((num(rx_16137) * 2.0)), Value((num(ry_16138) * 2.0))}; invoke(t28601, NM(164), SITE(18699), t28602, uint32_t(5)); }); });
(void)({ const Value t28603 = was_16144; set(c2_16134, NM(163), t28603, SITE(18700)); t28603; });
return undefined;
}
Value w1710(const Call& c) { (void)c;  return Value(f1710(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// put5 50802
Value f1897(Value o_17416, Value M7_17417, double grey_17289, Value land_17296, Value dusty2_17291, double share__17290) { Globals& G = *now_; 
double g_17418 = (num(({ Value t31053 = ({ Value t31052 = element(o_17416, 0.0); add(t31052, element(o_17416, 1.0)); }); add(t31053, element(o_17416, 2.0)); })) / 3.0); double r_17419 = ({ Value t31055 = ({ const Value t31054[] = {element(o_17416, 0.0), Value(g_17418), Value(grey_17289)}; call(G.mix_26, undefined, t31054, uint32_t(3)); }); (num(t31055) * num(element(M7_17417, 0.0))); }); double e_17420 = ({ Value t31057 = ({ const Value t31056[] = {element(o_17416, 1.0), Value(g_17418), Value(grey_17289)}; call(G.mix_26, undefined, t31056, uint32_t(3)); }); (num(t31057) * num(element(M7_17417, 1.0))); }); double b_17421 = ({ Value t31059 = ({ const Value t31058[] = {element(o_17416, 2.0), Value(g_17418), Value(grey_17289)}; call(G.mix_26, undefined, t31058, uint32_t(3)); }); (num(t31059) * num(element(M7_17417, 2.0))); });
return listed({({ const Value t31060[] = {element(land_17296, 0.0), (truthy(dusty2_17291) ? ({ const Value t31061[] = {Value(r_17419), Value((g_17418 * 0.8)), Value((num(dusty2_17291) * 0.5))}; call(G.mix_26, undefined, t31061, uint32_t(3)); }) : Value(r_17419)), Value(share__17290)}; call(G.mix_26, undefined, t31060, uint32_t(3)); }), ({ const Value t31062[] = {element(land_17296, 1.0), (truthy(dusty2_17291) ? ({ const Value t31063[] = {Value(e_17420), Value((g_17418 * 0.62)), Value((num(dusty2_17291) * 0.5))}; call(G.mix_26, undefined, t31063, uint32_t(3)); }) : Value(e_17420)), Value(share__17290)}; call(G.mix_26, undefined, t31062, uint32_t(3)); }), ({ const Value t31064[] = {element(land_17296, 2.0), (truthy(dusty2_17291) ? ({ const Value t31065[] = {Value(b_17421), Value((g_17418 * 0.4)), Value((num(dusty2_17291) * 0.5))}; call(G.mix_26, undefined, t31065, uint32_t(3)); }) : Value(b_17421)), Value(share__17290)}; call(G.mix_26, undefined, t31064, uint32_t(3)); })});
}
// r 53149
Value f1978(double n3_18429, Value world_17716, Box* i_18413) { Globals& G = *now_; 
return ({ const Value t34000[] = {get(world_17716, NM(86), SITE(21889)), Value((940.0 + n3_18429)), i_18413->v}; call(G.hash_29, undefined, t34000, uint32_t(3)); });
}
// function 55180
Value w2117(const Call& c) { (void)c;     Value a2_19436 = c[0]; Value q2_19437 = c[1]; 
return Value(Jmax(num(a2_19436), num(element(q2_19437, 1.0))));
}
// tone 55293
Value w2132(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_19482 = num(c.fn->held_()[0]); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_19478 = c.fn->held_()[2]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_19477 = c.fn->held_()[4]; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_17717 = c.fn->held_()[7]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_19514 = c[0]; 
return ({ const Value t37139[] = {f2125(h5_19514, kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742)}; call(G.css_1467, undefined, t37139, uint32_t(1)); });
}
// go4 51998
Value f2188(Value K_19816, Value paint4_19813, Value mk_19814) { 
return ({ const Value t37780[] = {K_19816, ({ Value t37782; t37782 = ({ const Value t37783 = mk_19814; if (t37783.none()) goto L37781; ({ const Value t37784[] = {K_19816}; call(t37783, undefined, t37784, uint32_t(1)); }); }); L37781: t37782; })}; call(paint4_19813, undefined, t37780, uint32_t(2)); });
}
// function 54467
Value w2237(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17845 = num(c.fn->held_()[2]); const Value A3_17851 = c.fn->held_()[3]; Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17716 = c.fn->held_()[5]; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17849 = c.fn->held_()[8]; const Value V3_17850 = c.fn->held_()[9]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_20056 = c[0]; Value k2_20057 = c[1]; 
return ({ const Value t38060 = c2_17714->v; const Value t38061 = element(t38060, (truthy(k2_20057) ? TX(89) : TX(90))); ({ Arr* t38062 = array(1); spread(t38062, f2235(i_20056, X02_17846, dX_17845, A3_17851, seaNow_17836, world_17716, PX_17750, PY_17751, P14_17849, V3_17850, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t38062r = call(t38061, t38060, t38062->a, uint32_t(t38062->n)); keep(t38062); t38062r; }); });
}
// function 59267
Value w2349(const Call& c) { (void)c;   const Value x_20749 = c.fn->held_()[0]; const double w_20750 = num(c.fn->held_()[1]); Box* y_20754 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_20753 = num(c.fn->held_()[3]);  const Value t39406 = listOf(c[0]); Value a2_20757 = element(t39406, 0.0); Value b_20758 = element(t39406, 1.0); 
return listed({add(x_20749, Value((num(a2_20757) * w_20750))), add(({ Value t39407 = y_20754->v; add(t39407, Value((num(a2_20757) * tilt2_20753))); }), b_20758)});
}
// bicycle 66905
Value f2532(Value K_22021, double X_22022, Value z_22023, double dir_22024, double roll4_22025, Value load_22026, Value i_22027) { Globals& G = *now_; 
(void)({ const Value t42145 = K_22021; ({ const Value t42146[] = {made(SHAPE(430), {TX(1953), Value(X_22022), Value(dir_22024), Value(4.0), Value(1.8), ({ Value t42147 = listed({TX(1783), TX(1954), TX(1955)}); element(t42147, Jmod(num(i_22027), 3.0)); }), Value(roll4_22025), Value(1.0), Value(true)}), z_22023, get(get(K_22021, NM(101), SITE(26908)), NM(344), SITE(26909))}; invoke(t42145, NM(1454), SITE(26910), t42146, uint32_t(3)); }); });
Value P14_22028 = ({ const Value t42148[] = {K_22021, Value(X_22022), z_22023, get(K_22021, NM(205), SITE(26911)), Value(dir_22024)}; call(G.spot_1992, undefined, t42148, uint32_t(5)); }); Value o_22029 = ({ const Value t42149 = K_22021; ({ const Value t42150[] = {Value(((num(i_22027) * 7.0) + 3.0))}; invoke(t42149, NM(330), SITE(26912), t42150, uint32_t(1)); }); }); Value tint4_22030 = Value(function(w2533, "tint4", 1, {K_22021}, 2));
(void)({ Value t42153 = ({ Obj* t42151 = object(2); copyInto(t42151, o_22029); t42151->put(NM(114), TX(1951)); Value{t42151}; }); f2511(P14_22028, roll4_22025, t42153, tint4_22030, ({ const Value t42152 = load_22026; !truthy(t42152) ? t42152 : Value(function(w2534, "", 1, {K_22021, load_22026}, 2)); })); });
return undefined;
}
// T4 68437
Value f2566(double i_22234, Value T__22230) { 
return element(T__22230, i_22234);
}
// lo 69756
Value f2619(double X_22666, Value PY_22650, Value land_22648, Value n3_22635, Value K_22634, double dx2_22656, Value z2_22653) { 
return ({ const Value t43476[] = {({ Value t43480 = get(({ Value t43477 = get(land_22648, NM(586), SITE(27762)); element(t43477, add(n3_22635, Value(1.0))); }), NM(167), SITE(27763)); element(t43480, ({ const Value t43478 = land_22648; ({ const Value t43479[] = {add(n3_22635, Value(1.0)), get(K_22634, NM(166), SITE(27764)), Value(Jround((X_22666 / dx2_22656)))}; invoke(t43478, NM(1363), SITE(27765), t43479, uint32_t(3)); }); })); }), z2_22653}; call(PY_22650, undefined, t43476, uint32_t(2)); });
}
// path4 70027
Value f2648(Value c2_22858, Value top2_22871, Value y12_22874) { 
(void)({ const Value t43883 = c2_22858; invoke(t43883, NM(141), SITE(28017), nullptr, uint32_t(0)); });
(void)({ const Value t43884 = c2_22858; ({ const Value t43885[] = {element(element(top2_22871, 0.0), 0.0), y12_22874}; invoke(t43884, NM(148), SITE(28018), t43885, uint32_t(2)); }); });
for (Walk t43886(top2_22871); t43886.next();) { const Value t43887 = listOf(t43886.now()); Value x_22887 = element(t43887, 0.0); Value y_22888 = element(t43887, 1.0);
(void)({ const Value t43888 = c2_22858; ({ const Value t43889[] = {x_22887, y_22888}; invoke(t43888, NM(147), SITE(28019), t43889, uint32_t(2)); }); });
}
(void)({ const Value t43890 = c2_22858; ({ const Value t43891[] = {element(({ const Value t43892 = top2_22871; ({ const Value t43893[] = {Value((-1.0))}; invoke(t43892, NM(6), SITE(28020), t43893, uint32_t(1)); }); }), 0.0), y12_22874}; invoke(t43890, NM(147), SITE(28021), t43891, uint32_t(2)); }); });
(void)({ const Value t43894 = c2_22858; invoke(t43894, NM(146), SITE(28022), nullptr, uint32_t(0)); });
return undefined;
}
// function 74151
Value w2777(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24089 = c.fn->held_()[0];  Value j_24105 = c[0]; 
return ({ const Value t46600[] = {get(get(K_24089, NM(101), SITE(29493)), NM(86), SITE(29494)), Value(2551.0), j_24105}; call(G.hash_29, undefined, t46600, uint32_t(3)); });
}
// function 80835
Value w2886(const Call& c) { (void)c;     Value v_25170 = c[0]; 
return Value(((num(v_25170) * 0.6) + 70.0));
}
// person3 85776
Value f2979(Value K_25905, Value X_25906, Value z_25907, Value o_25908, double up__25909) { Globals& G = *now_; if (missing(up__25909)) up__25909 = 0.0; 
if (truthy(get(K_25905, NM(1574), SITE(31845)))) {
return undefined;
}
Value x_25910 = ({ const Value t50529 = K_25905; ({ const Value t50530[] = {X_25906, z_25907}; invoke(t50529, NM(268), SITE(31846), t50530, uint32_t(2)); }); });
if ((less(x_25910, Value((num(get(get(K_25905, NM(212), SITE(31847)), NM(0), SITE(31848))) - 20.0)), 0) || less(x_25910, add(get(K_25905, NM(272), SITE(31849)), Value(20.0)), 1))) {
return undefined;
}
double m3_25911 = ({ Value t50531 = get(K_25905, NM(166), SITE(31850)); (num(t50531) / num(add(z_25907, get(K_25905, NM(257), SITE(31851))))); }); Value y_25912 = ({ const Value t50532 = K_25905; ({ const Value t50533[] = {add(({ const Value t50534 = get(K_25905, NM(101), SITE(31852)); ({ const Value t50535[] = {X_25906}; invoke(t50534, NM(344), SITE(31853), t50535, uint32_t(1)); }); }), Value(up__25909)), z_25907}; invoke(t50532, NM(269), SITE(31854), t50533, uint32_t(2)); }); }); Value n3_25913 = ({ const Value t50536 = get(o_25908, NM(1036), SITE(31855)); !t50536.none() ? t50536 : Value((0.74 * num(get(get(K_25905, NM(154), SITE(31856)), NM(189), SITE(31857))))); }); Value t_25914 = Value(function(w2980, "t", 1, {K_25905, n3_25913}, 2));
if ((less(get(get(K_25905, NM(154), SITE(31858)), NM(230), SITE(31859)), Value(0.05), 1) && !truthy(up__25909))) {
{
(void)({ Value t50540 = get(K_25905, NM(110), SITE(31863)); ({ const Value t50539 = ({ const Value t50537 = K_25905; ({ const Value t50538[] = {G.BLACK16_2574, Value((0.34 * num(get(get(K_25905, NM(154), SITE(31860)), NM(230), SITE(31861)))))}; invoke(t50537, NM(198), SITE(31862), t50538, uint32_t(2)); }); }); set(t50540, NM(49), t50539, SITE(31864)); t50539; }); });
(void)({ const Value t50541 = get(K_25905, NM(110), SITE(31865)); invoke(t50541, NM(141), SITE(31866), nullptr, uint32_t(0)); });
(void)({ const Value t50542 = get(K_25905, NM(110), SITE(31867)); ({ const Value t50543[] = {x_25910, y_25912, Value((0.4 * m3_25911)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU46_2572)}; invoke(t50542, NM(142), SITE(31868), t50543, uint32_t(7)); }); });
(void)({ const Value t50544 = get(K_25905, NM(110), SITE(31869)); invoke(t50544, NM(143), SITE(31870), nullptr, uint32_t(0)); });
}
}
(void)({ Value t50554 = get(K_25905, NM(110), SITE(31871)); f486(t50554, x_25910, y_25912, Value(m3_25911), ({ Obj* t50545 = object(5); copyInto(t50545, o_25908); t50545->put(NM(263), t_25914); t50545->put(NM(204), ({ const Value t50546 = K_25905; ({ const Value t50547[] = {({ const Value t50548 = K_25905; ({ const Value t50549[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_25905, NM(154), SITE(31872)), NM(189), SITE(31873))}; invoke(t50548, NM(199), SITE(31874), t50549, uint32_t(3)); }); }), Value(0.62)}; invoke(t50546, NM(198), SITE(31875), t50547, uint32_t(2)); }); })); t50545->put(NM(105), ({ Value t50551 = get(K_25905, NM(105), SITE(31876)); add(t50551, ({ const Value t50550 = get(o_25908, NM(1), SITE(31877)); truthy(t50550) ? t50550 : Value(0.0); })); })); t50545->put(NM(104), ({ Value t50553 = get(K_25905, NM(105), SITE(31878)); add(t50553, ({ const Value t50552 = get(o_25908, NM(1), SITE(31879)); truthy(t50552) ? t50552 : Value(0.0); })); })); Value{t50545}; })); });
return undefined;
}
// function 86214
Value w3043(const Call& c) { (void)c;   const Value U2_26177 = c.fn->held_()[0]; const Value out8_26179 = c.fn->held_()[1]; const Value K_26175 = c.fn->held_()[2]; const Value Q_26176 = c.fn->held_()[3];  Value i_26183 = c[0]; Value r_26184 = c[1]; 
double X_26185 = (num(add(i_26183, Value(0.5))) * 34.0);
if (truthy(({ const Value t51219 = U2_26177; ({ const Value t51220[] = {Value(X_26185), Value(58.0), Value(14.0)}; invoke(t51219, NM(1106), SITE(32263), t51220, uint32_t(3)); }); }))) {
(void)({ const Value t51221 = out8_26179; ({ const Value t51222[] = {listed({Value(57.6), Value(function(w3044, "", 0, {K_26175, Q_26176, U2_26177, Value(X_26185), r_26184}, 2))})}; invoke(t51221, NM(5), SITE(32264), t51222, uint32_t(1)); }); });
}
return undefined;
}
// r 86546
Value f3073(double n3_26402, Value Q_26382, double z_26395, Box* i_26398) { Globals& G = *now_; 
return ({ const Value t51809[] = {get(Q_26382, NM(86), SITE(32567)), Value((7120.0 + n3_26402)), Value(z_26395), i_26398->v}; call(G.hash_29, undefined, t51809, uint32_t(4)); });
}
// function 86839
Value w3103(const Call& c) { (void)c;   const double X_26628 = num(c.fn->held_()[0]);  Value h4_26629 = c[0]; 
return Value(((X_26628 > (num(get(h4_26629, NM(75), SITE(32950))) - 1.0)) && less(Value(X_26628), add(get(h4_26629, NM(76), SITE(32951)), Value(1.0)), 0)));
}
// function 87176
Value w3147(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t52910[] = {Value(0.014)}; call(G.space_2626, undefined, t52910, uint32_t(1)); });
}
// at14 88113
Value f3197(double z0_27347, double h0_27348, Value z1_27349, double h1_27350, Value col_27351, Value c2_27335, Value PX_27336, double a2_27341, Value PY_27337, double b_27342, Value K_27333) { 
(void)({ const Value t53910 = c2_27335; invoke(t53910, NM(141), SITE(33888), nullptr, uint32_t(0)); });
(void)({ const Value t53911 = c2_27335; ({ const Value t53912[] = {({ const Value t53913[] = {Value(a2_27341), Value(z0_27347)}; call(PX_27336, undefined, t53913, uint32_t(2)); }), ({ const Value t53914[] = {add(f3196(a2_27341, K_27333), Value(h0_27348)), Value(z0_27347)}; call(PY_27337, undefined, t53914, uint32_t(2)); })}; invoke(t53911, NM(148), SITE(33889), t53912, uint32_t(2)); }); });
(void)({ const Value t53915 = c2_27335; ({ const Value t53916[] = {({ const Value t53917[] = {Value(b_27342), Value(z0_27347)}; call(PX_27336, undefined, t53917, uint32_t(2)); }), ({ const Value t53918[] = {add(f3196(b_27342, K_27333), Value(h0_27348)), Value(z0_27347)}; call(PY_27337, undefined, t53918, uint32_t(2)); })}; invoke(t53915, NM(147), SITE(33890), t53916, uint32_t(2)); }); });
(void)({ const Value t53919 = c2_27335; ({ const Value t53920[] = {({ const Value t53921[] = {Value(b_27342), z1_27349}; call(PX_27336, undefined, t53921, uint32_t(2)); }), ({ const Value t53922[] = {add(f3196(b_27342, K_27333), Value(h1_27350)), z1_27349}; call(PY_27337, undefined, t53922, uint32_t(2)); })}; invoke(t53919, NM(147), SITE(33891), t53920, uint32_t(2)); }); });
(void)({ const Value t53923 = c2_27335; ({ const Value t53924[] = {({ const Value t53925[] = {Value(a2_27341), z1_27349}; call(PX_27336, undefined, t53925, uint32_t(2)); }), ({ const Value t53926[] = {add(f3196(a2_27341, K_27333), Value(h1_27350)), z1_27349}; call(PY_27337, undefined, t53926, uint32_t(2)); })}; invoke(t53923, NM(147), SITE(33892), t53924, uint32_t(2)); }); });
(void)({ const Value t53927 = c2_27335; invoke(t53927, NM(146), SITE(33893), nullptr, uint32_t(0)); });
(void)({ const Value t53928 = col_27351; set(c2_27335, NM(49), t53928, SITE(33894)); t53928; });
(void)({ const Value t53929 = c2_27335; invoke(t53929, NM(143), SITE(33895), nullptr, uint32_t(0)); });
return undefined;
}
// own8 90122
double f3275(double j_27935, Value K_27918) { Globals& G = *now_; 
return double(i32((num(({ const Value t55214[] = {get(get(K_27918, NM(101), SITE(34705)), NM(86), SITE(34706)), Value(3701.0), Value(j_27935)}; call(G.hash_29, undefined, t55214, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 91196
Value w3313(const Call& c) { (void)c;   const Value B12_28198 = c.fn->held_()[0]; const Value z_28168 = c.fn->held_()[1];  Value q2_28220 = c[0]; 
return listed({get(q2_28220, NM(64), SITE(35098)), Value(({ double t55847 = ((num(({ const Value t55846 = ({ Value t55844; t55844 = element(({ const Value t55845 = element(B12_28198, get(q2_28220, NM(149), SITE(35099))); if (t55845.none()) goto L55843; get(t55845, NM(160), SITE(35100)); }), 0.0); L55843: t55844; }); truthy(t55846) ? t55846 : Value(30.0); })) / 2.0) + 8.0); (t55847 + (num(z_28168) * 0.06)); }))});
}
// r 91500
Value f3333(Value e_28398, Value sd_28347, Value z_28366, Box* i_28370) { Globals& G = *now_; 
return ({ const Value t56055[] = {sd_28347, add(add(Value(4300.0), z_28366), e_28398), i_28370->v}; call(G.hash_29, undefined, t56055, uint32_t(3)); });
}
Value w3333(const Call& c) { (void)c; const Value sd_28347 = c.fn->held_()[0]; const Value z_28366 = c.fn->held_()[1]; Box* i_28370 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3333(c[0], sd_28347, z_28366, i_28370)); }
// function 91892
Value w3371(const Call& c) { (void)c;     Value v_28709 = c[0]; 
return Value((num(v_28709) * 0.85));
}
// screen2 91952
Value f3383(Value K_28762, Value P14_28763, double a2_28764, double b_28765, double w_28766, double h4_28767, Value s2_28768) { Globals& G = *now_; 
const Value t57030 = K_28762; needObject(t57030); Value c2_28769 = get(t57030, NM(110), SITE(35707)); Value L2_28770 = get(t57030, NM(154), SITE(35708)); Value time_28771 = get(t57030, NM(105), SITE(35709)); double T4_28772 = ({ double t57032 = (num(time_28771) / 7.0); (t57032 + (num(({ const Value t57031[] = {s2_28768, Value(1.0)}; call(G.hash_29, undefined, t57031, uint32_t(2)); })) * 9.0)); }); double n3_28773 = std::floor(T4_28772); double v_28774 = (T4_28772 - n3_28773); Value k_28775 = ({ const Value t57033[] = {add(Value(n3_28773), s2_28768), Value(5.0)}; call(G.mod2_2855, undefined, t57033, uint32_t(2)); }); double on13_28776 = (0.5 + (0.5 * num(({ const Value t57034[] = {K_28762}; call(G.eve3_2801, undefined, t57034, uint32_t(1)); })))); Value q2_28777 = ({ Value t57036 = G.BAND_2788; element(t57036, ({ const Value t57035[] = {add(Value((n3_28773 * 3.0)), s2_28768), Value(8.0)}; call(G.mod2_2855, undefined, t57035, uint32_t(2)); })); }); Value q22_28778 = ({ Value t57038 = G.BAND_2788; element(t57038, ({ const Value t57037[] = {add(add(Value((n3_28773 * 5.0)), s2_28768), Value(2.0)), Value(8.0)}; call(G.mod2_2855, undefined, t57037, uint32_t(2)); })); });
(void)({ const Value t57039 = P14_28763; ({ const Value t57040[] = {Value((a2_28764 - 0.25)), Value((b_28765 - 0.25)), Value((w_28766 + 0.5)), Value((h4_28767 + 0.5)), ({ const Value t57042 = ({ const Value t57041[] = {K_28762}; call(G.near6_2075, undefined, t57041, uint32_t(1)); }); ({ const Value t57043[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t57042, undefined, t57043, uint32_t(1)); }); })}; invoke(t57039, NM(212), SITE(35710), t57040, uint32_t(5)); }); });
(void)({ const Value t57044 = c2_28769; invoke(t57044, NM(54), SITE(35711), nullptr, uint32_t(0)); });
(void)({ const Value t57045 = c2_28769; invoke(t57045, NM(141), SITE(35712), nullptr, uint32_t(0)); });
(void)({ const Value t57046 = c2_28769; ({ const Value t57047[] = {({ const Value t57048 = P14_28763; ({ const Value t57049[] = {Value(a2_28764)}; invoke(t57048, NM(90), SITE(35713), t57049, uint32_t(1)); }); }), ({ const Value t57050 = P14_28763; ({ const Value t57051[] = {Value((b_28765 + h4_28767))}; invoke(t57050, NM(207), SITE(35714), t57051, uint32_t(1)); }); }), Value((w_28766 * num(get(P14_28763, NM(200), SITE(35715))))), Value((h4_28767 * num(get(P14_28763, NM(200), SITE(35716)))))}; invoke(t57046, NM(235), SITE(35717), t57047, uint32_t(4)); }); });
(void)({ const Value t57052 = c2_28769; invoke(t57052, NM(262), SITE(35718), nullptr, uint32_t(0)); });
(void)({ const Value t57053 = P14_28763; ({ const Value t57054[] = {Value(a2_28764), Value(b_28765), Value(w_28766), Value(h4_28767), ({ const Value t57055 = K_28762; ({ const Value t57056[] = {({ const Value t57057 = K_28762; ({ const Value t57058[] = {G.BLACK20_2784, q2_28777, Value(((0.55 * on13_28776) + 0.2))}; invoke(t57057, NM(199), SITE(35719), t57058, uint32_t(3)); }); })}; invoke(t57055, NM(198), SITE(35720), t57056, uint32_t(1)); }); }), Value(false)}; invoke(t57053, NM(212), SITE(35721), t57054, uint32_t(6)); }); });
if (equal(k_28775, Value(0.0))) {
{
{ double e_28779 = 0.0;
for (; (e_28779 < 9.0); (e_28779 = (e_28779 + 1.0))) {
(void)({ const Value t57060 = P14_28763; ({ const Value t57061[] = {Value((a2_28764 + (w_28766 * num(({ const Value t57062[] = {s2_28768, Value(e_28779), Value(n3_28773)}; call(G.hash_29, undefined, t57062, uint32_t(3)); }))))), Value(((b_28765 + (h4_28767 * num(({ const Value t57063[] = {({ double t57066 = (v_28774 * num(add(Value(0.6), ({ const Value t57064[] = {s2_28768, Value(e_28779)}; call(G.hash_29, undefined, t57064, uint32_t(2)); })))); add(Value(t57066), ({ const Value t57065[] = {s2_28768, Value(e_28779), Value(5.0)}; call(G.hash_29, undefined, t57065, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_2855, undefined, t57063, uint32_t(2)); })))) - (h4_28767 * 0.1))), Value((w_28766 * (0.04 + (0.06 * num(({ const Value t57067[] = {s2_28768, Value(e_28779), Value(7.0)}; call(G.hash_29, undefined, t57067, uint32_t(3)); })))))), ({ const Value t57068 = K_28762; ({ const Value t57069[] = {(truthy(double(i32(e_28779) & i32(1.0))) ? q22_28778 : G.WHITE23_2781), Value(0.7)}; invoke(t57068, NM(198), SITE(35722), t57069, uint32_t(2)); }); }), Value(false)}; invoke(t57060, NM(215), SITE(35723), t57061, uint32_t(5)); }); });
} }
(void)({ const Value t57070 = P14_28763; ({ const Value t57071[] = {TX(2232), Value((a2_28764 + (w_28766 / 2.0))), Value((b_28765 + (h4_28767 * 0.28))), Value((h4_28767 * 0.5)), ({ const Value t57072 = K_28762; ({ const Value t57073[] = {G.WHITE23_2781, Value(0.95)}; invoke(t57072, NM(198), SITE(35724), t57073, uint32_t(2)); }); })}; invoke(t57070, NM(60), SITE(35725), t57071, uint32_t(5)); }); });
}
} else {
if (equal(k_28775, Value(1.0))) {
{
(void)({ const Value t57074 = P14_28763; ({ const Value t57075[] = {listed({listed({Value(a2_28764), Value(b_28765)}), listed({Value(a2_28764), Value((b_28765 + (h4_28767 * 0.42)))}), listed({Value((a2_28764 + (w_28766 * 0.3))), Value((b_28765 + (h4_28767 * 0.62)))}), listed({Value((a2_28764 + (w_28766 * 0.46))), Value((b_28765 + (h4_28767 * 0.8)))}), listed({Value((a2_28764 + (w_28766 * 0.54))), Value((b_28765 + (h4_28767 * 0.8)))}), listed({Value((a2_28764 + (w_28766 * 0.7))), Value((b_28765 + (h4_28767 * 0.6)))}), listed({Value((a2_28764 + w_28766)), Value((b_28765 + (h4_28767 * 0.4)))}), listed({Value((a2_28764 + w_28766)), Value(b_28765)})}), ({ const Value t57076 = K_28762; ({ const Value t57077[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t57076, NM(198), SITE(35726), t57077, uint32_t(2)); }); }), Value(false)}; invoke(t57074, NM(211), SITE(35727), t57075, uint32_t(3)); }); });
(void)({ const Value t57078 = P14_28763; ({ const Value t57079[] = {listed({listed({Value((a2_28764 + (w_28766 * 0.38))), Value((b_28765 + (h4_28767 * 0.7)))}), listed({Value((a2_28764 + (w_28766 * 0.46))), Value((b_28765 + (h4_28767 * 0.8)))}), listed({Value((a2_28764 + (w_28766 * 0.54))), Value((b_28765 + (h4_28767 * 0.8)))}), listed({Value((a2_28764 + (w_28766 * 0.62))), Value((b_28765 + (h4_28767 * 0.7)))}), listed({Value((a2_28764 + (w_28766 * 0.5))), Value((b_28765 + (h4_28767 * 0.73)))})}), ({ const Value t57080 = K_28762; ({ const Value t57081[] = {G.WHITE23_2781, Value(0.95)}; invoke(t57080, NM(198), SITE(35728), t57081, uint32_t(2)); }); }), Value(false)}; invoke(t57078, NM(211), SITE(35729), t57079, uint32_t(3)); }); });
(void)({ const Value t57082 = P14_28763; ({ const Value t57083[] = {Value((a2_28764 + (w_28766 * (0.15 + (0.6 * v_28774))))), Value((b_28765 + (h4_28767 * 0.8))), Value((h4_28767 * 0.09)), ({ const Value t57084 = K_28762; ({ const Value t57085[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t57084, NM(198), SITE(35730), t57085, uint32_t(1)); }); }), Value(false)}; invoke(t57082, NM(215), SITE(35731), t57083, uint32_t(5)); }); });
}
} else {
if (equal(k_28775, Value(2.0))) {
{ double e_28780 = (-1.0);
for (; (e_28780 < 7.0); (e_28780 = (e_28780 + 1.0))) {
{
double x_28781 = (a2_28764 + (w_28766 * (((e_28780 * 0.2) + (v_28774 * 0.4)) - 0.2)));
(void)({ const Value t57087 = P14_28763; ({ const Value t57088[] = {listed({listed({Value(x_28781), Value(b_28765)}), listed({Value((x_28781 + (w_28766 * 0.1))), Value(b_28765)}), listed({Value((x_28781 + (w_28766 * 0.3))), Value((b_28765 + h4_28767))}), listed({Value((x_28781 + (w_28766 * 0.2))), Value((b_28765 + h4_28767))})}), ({ const Value t57089 = K_28762; ({ const Value t57090[] = {(truthy(double(i32(e_28780) & i32(1.0))) ? q22_28778 : G.WHITE23_2781), Value(0.55)}; invoke(t57089, NM(198), SITE(35732), t57090, uint32_t(2)); }); }), Value(false)}; invoke(t57087, NM(211), SITE(35733), t57088, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_28775, Value(3.0))) {
{
(void)({ const Value t57091 = P14_28763; ({ const Value t57092[] = {TX(2198), Value((a2_28764 + (w_28766 * 0.5))), Value((b_28765 + (h4_28767 * 0.55))), Value((h4_28767 * 0.26)), ({ const Value t57093 = K_28762; ({ const Value t57094[] = {G.WHITE23_2781, Value(0.95)}; invoke(t57093, NM(198), SITE(35734), t57094, uint32_t(2)); }); })}; invoke(t57091, NM(60), SITE(35735), t57092, uint32_t(5)); }); });
(void)({ const Value t57095 = P14_28763; ({ const Value t57096[] = {Value((a2_28764 + (w_28766 * 0.4))), Value((b_28765 + (h4_28767 * 0.08))), Value((w_28766 * 0.2)), Value((h4_28767 * 0.38)), ({ const Value t57097 = K_28762; ({ const Value t57098[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t57097, NM(198), SITE(35736), t57098, uint32_t(1)); }); }), Value(false)}; invoke(t57095, NM(212), SITE(35737), t57096, uint32_t(6)); }); });
(void)({ const Value t57099 = P14_28763; ({ const Value t57100[] = {Value((a2_28764 + (w_28766 * 0.38))), Value((b_28765 + (h4_28767 * 0.42))), Value((w_28766 * 0.24)), Value((h4_28767 * 0.1)), ({ const Value t57101 = K_28762; ({ const Value t57102[] = {G.WHITE23_2781}; invoke(t57101, NM(198), SITE(35738), t57102, uint32_t(1)); }); }), Value(false)}; invoke(t57099, NM(212), SITE(35739), t57100, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t57103 = P14_28763; ({ const Value t57104[] = {Value((a2_28764 + (w_28766 / 2.0))), Value((b_28765 + (h4_28767 / 2.0))), Value((h4_28767 * (0.12 + (0.4 * v_28774)))), null, ({ const Value t57105 = K_28762; ({ const Value t57106[] = {G.WHITE23_2781, Value((1.0 - v_28774))}; invoke(t57105, NM(198), SITE(35740), t57106, uint32_t(2)); }); })}; invoke(t57103, NM(215), SITE(35741), t57104, uint32_t(5)); }); });
(void)({ const Value t57107 = P14_28763; ({ const Value t57108[] = {({ Value t57110 = listed({TX(2233), TX(2234), TX(2235)}); element(t57110, ({ const Value t57109[] = {Value(n3_28773), Value(3.0)}; call(G.mod2_2855, undefined, t57109, uint32_t(2)); })); }), Value((a2_28764 + (w_28766 / 2.0))), Value((b_28765 + (h4_28767 * 0.4))), Value((h4_28767 * 0.26)), ({ const Value t57111 = K_28762; ({ const Value t57112[] = {G.WHITE23_2781, Value(0.96)}; invoke(t57111, NM(198), SITE(35742), t57112, uint32_t(2)); }); })}; invoke(t57107, NM(60), SITE(35743), t57108, uint32_t(5)); }); });
}
}
}
}
}
if (((w_28766 * num(get(P14_28763, NM(200), SITE(35744)))) > 60.0)) {
{
(void)({ const Value t57115 = ({ const Value t57113 = K_28762; ({ const Value t57114[] = {G.BLACK20_2784, Value(0.12)}; invoke(t57113, NM(198), SITE(35745), t57114, uint32_t(2)); }); }); set(c2_28769, NM(49), t57115, SITE(35746)); t57115; });
{ Value y_28782 = ({ const Value t57117 = P14_28763; ({ const Value t57118[] = {Value((b_28765 + h4_28767))}; invoke(t57117, NM(207), SITE(35747), t57118, uint32_t(1)); }); });
for (; ({ Value t57121 = y_28782; less(t57121, ({ const Value t57119 = P14_28763; ({ const Value t57120[] = {Value(b_28765)}; invoke(t57119, NM(207), SITE(35748), t57120, uint32_t(1)); }); }), 0); }); (void)(y_28782 = add(y_28782, Value(3.0)))) {
(void)({ const Value t57122 = c2_28769; ({ const Value t57123[] = {({ const Value t57124 = P14_28763; ({ const Value t57125[] = {Value(a2_28764)}; invoke(t57124, NM(90), SITE(35749), t57125, uint32_t(1)); }); }), y_28782, Value((w_28766 * num(get(P14_28763, NM(200), SITE(35750))))), Value(0.8)}; invoke(t57122, NM(243), SITE(35751), t57123, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t57126 = c2_28769; invoke(t57126, NM(61), SITE(35752), nullptr, uint32_t(0)); });
(void)({ const Value t57127[] = {K_28762, P14_28763, Value(a2_28764), Value(b_28765), Value(w_28766), Value(h4_28767), q2_28777, Value(0.5)}; call(G.halo4_2806, undefined, t57127, uint32_t(8)); });
return undefined;
}
// traincar 92299
Value f3417(Value K_28985, Value x_28986, Value y_28987, double m3_28988, Value q2_28989, Value dir_28990, double end_28991, double e_28992, Value o_28993) { Globals& G = *now_; if (missing(o_28993)) o_28993 = Value(object()); 
const Value t57640 = K_28985; needObject(t57640); Value c2_28994 = get(t57640, NM(110), SITE(35971)); Value L2_28995 = get(t57640, NM(154), SITE(35972)); Value css11_28996 = get(t57640, NM(198), SITE(35973)); Value P14_28997 = ({ const Value t57641[] = {K_28985, x_28986, y_28987, Value(m3_28988), ({ const Value t57642[] = {get(K_28985, NM(204), SITE(35974)), Value(0.55)}; call(css11_28996, undefined, t57642, uint32_t(2)); })}; call(G.pen6_2792, undefined, t57641, uint32_t(5)); }); Value f3_28998 = ({ const Value t57643[] = {K_28985}; call(G.near6_2075, undefined, t57643, uint32_t(1)); }); double h4_28999 = 3.62; double w_29000 = 9.85;
(void)({ const Value t57644 = P14_28997; ({ const Value t57645[] = {Value((-w_29000)), Value(0.55), Value((2.0 * w_29000)), Value((h4_28999 - 0.75)), ({ const Value t57646[] = {({ const Value t57647 = get(o_28993, NM(32), SITE(35975)); truthy(t57647) ? t57647 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_28998, undefined, t57646, uint32_t(1)); })}; invoke(t57644, NM(212), SITE(35976), t57645, uint32_t(5)); }); });
(void)({ const Value t57648 = P14_28997; ({ const Value t57649[] = {Value((-w_29000)), Value(((h4_28999 - 0.75) + 0.5)), Value((2.0 * w_29000)), Value(0.28), ({ const Value t57650[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_28998, undefined, t57650, uint32_t(1)); }), Value(false)}; invoke(t57648, NM(212), SITE(35977), t57649, uint32_t(6)); }); });
if (!equal(get(o_28993, NM(542), SITE(35978)), Value(false))) {
(void)({ const Value t57651 = P14_28997; ({ const Value t57652[] = {Value((-w_29000)), Value(2.95), Value((2.0 * w_29000)), Value(0.34), ({ const Value t57653[] = {q2_28989}; call(f3_28998, undefined, t57653, uint32_t(1)); }), Value(false)}; invoke(t57651, NM(212), SITE(35979), t57652, uint32_t(6)); }); });
}
(void)({ const Value t57654 = P14_28997; ({ const Value t57655[] = {Value(((-w_29000) + 0.5)), Value(0.1), Value(((2.0 * w_29000) - 1.0)), Value(0.5), ({ const Value t57656[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_28998, undefined, t57656, uint32_t(1)); }), Value(false)}; invoke(t57654, NM(212), SITE(35980), t57655, uint32_t(6)); }); });
Value g_29001 = ({ const Value t57657[] = {({ const Value t57658 = K_28985; ({ const Value t57659[] = {({ const Value t57660 = L2_28995; ({ const Value t57661[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t57660, NM(237), SITE(35981), t57661, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t57662[] = {K_28985}; call(G.eve3_2801, undefined, t57662, uint32_t(1)); }))))}; invoke(t57658, NM(199), SITE(35982), t57659, uint32_t(3)); }); })}; call(css11_28996, undefined, t57657, uint32_t(1)); });
(void)({ const Value t57663 = c2_28994; invoke(t57663, NM(141), SITE(35983), nullptr, uint32_t(0)); });
{ double j_29002 = 0.0;
for (; (j_29002 < 4.0); (j_29002 = (j_29002 + 1.0))) {
{
double a2_29003 = (((-w_29000) + 1.6) + (j_29002 * 4.95));
(void)({ const Value t57665 = c2_28994; ({ const Value t57666[] = {({ const Value t57667 = P14_28997; ({ const Value t57668[] = {Value((a2_29003 + 1.9))}; invoke(t57667, NM(90), SITE(35984), t57668, uint32_t(1)); }); }), ({ const Value t57669 = P14_28997; ({ const Value t57670[] = {Value(2.72)}; invoke(t57669, NM(207), SITE(35985), t57670, uint32_t(1)); }); }), Value((2.0 * m3_28988)), Value((1.05 * m3_28988))}; invoke(t57665, NM(235), SITE(35986), t57666, uint32_t(4)); }); });
}
} }
(void)({ const Value t57671 = g_29001; set(c2_28994, NM(49), t57671, SITE(35987)); t57671; });
(void)({ const Value t57672 = c2_28994; invoke(t57672, NM(143), SITE(35988), nullptr, uint32_t(0)); });
(void)({ const Value t57673 = c2_28994; invoke(t57673, NM(141), SITE(35989), nullptr, uint32_t(0)); });
{ double j_29004 = 0.0;
for (; (j_29004 < 4.0); (j_29004 = (j_29004 + 1.0))) {
{
double a2_29005 = (((-w_29000) + 1.5) + (j_29004 * 4.95));
(void)({ const Value t57675 = c2_28994; ({ const Value t57676[] = {({ const Value t57677 = P14_28997; ({ const Value t57678[] = {Value(a2_29005)}; invoke(t57677, NM(90), SITE(35990), t57678, uint32_t(1)); }); }), ({ const Value t57679 = P14_28997; ({ const Value t57680[] = {Value(2.75)}; invoke(t57679, NM(207), SITE(35991), t57680, uint32_t(1)); }); }), Value((0.62 * m3_28988)), Value((1.1 * m3_28988))}; invoke(t57675, NM(235), SITE(35992), t57676, uint32_t(4)); }); });
(void)({ const Value t57681 = c2_28994; ({ const Value t57682[] = {({ const Value t57683 = P14_28997; ({ const Value t57684[] = {Value((a2_29005 + 0.7))}; invoke(t57683, NM(90), SITE(35993), t57684, uint32_t(1)); }); }), ({ const Value t57685 = P14_28997; ({ const Value t57686[] = {Value(2.75)}; invoke(t57685, NM(207), SITE(35994), t57686, uint32_t(1)); }); }), Value((0.62 * m3_28988)), Value((1.1 * m3_28988))}; invoke(t57681, NM(235), SITE(35995), t57682, uint32_t(4)); }); });
}
} }
(void)({ const Value t57687 = c2_28994; invoke(t57687, NM(143), SITE(35996), nullptr, uint32_t(0)); });
if ((m3_28988 > 4.0)) {
{
Value l_29006 = Value(array());
{ double j_29007 = 0.0;
for (; (j_29007 < 4.0); (j_29007 = (j_29007 + 1.0))) {
{
double a2_29008 = (((-w_29000) + 1.42) + (j_29007 * 4.95));
(void)({ const Value t57689 = P14_28997; ({ const Value t57690[] = {Value(a2_29008), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_28993, NM(542), SITE(35997)), Value(false)) ? ({ const Value t57691[] = {q2_28989}; call(f3_28998, undefined, t57691, uint32_t(1)); }) : TX(1433))}; invoke(t57689, NM(212), SITE(35998), t57690, uint32_t(5)); }); });
if (!equal(get(o_28993, NM(542), SITE(35999)), Value(false))) {
(void)({ const Value t57692 = P14_28997; ({ const Value t57693[] = {Value(a2_29008), Value(0.7), Value(1.48), Value(0.85), ({ const Value t57694[] = {q2_28989}; call(f3_28998, undefined, t57694, uint32_t(1)); }), Value(false)}; invoke(t57692, NM(212), SITE(36000), t57693, uint32_t(6)); }); });
}
(void)({ const Value t57695 = l_29006; ({ const Value t57696[] = {listed({listed({Value((a2_29008 + 0.74)), Value(0.7)}), listed({Value((a2_29008 + 0.74)), Value(2.9)})})}; invoke(t57695, NM(5), SITE(36001), t57696, uint32_t(1)); }); });
}
} }
(void)({ const Value t57697 = P14_28997; ({ const Value t57698[] = {l_29006, ({ const Value t57699[] = {get(K_28985, NM(204), SITE(36002)), Value(0.4)}; call(css11_28996, undefined, t57699, uint32_t(2)); }), Value(0.7)}; invoke(t57697, NM(213), SITE(36003), t57698, uint32_t(3)); }); });
}
}
if (truthy(end_28991)) {
{
double d_29009 = (end_28991 * num(dir_28990));
(void)({ const Value t57700 = P14_28997; ({ const Value t57701[] = {listed({listed({Value((d_29009 * w_29000)), Value(0.5)}), listed({Value((d_29009 * (w_29000 + 0.1))), Value((h4_28999 - 0.3))}), listed({Value((d_29009 * (w_29000 - 1.0))), Value((h4_28999 - 0.3))}), listed({Value((d_29009 * (w_29000 - 1.0))), Value(0.5)})}), ({ const Value t57702[] = {q2_28989}; call(f3_28998, undefined, t57702, uint32_t(1)); })}; invoke(t57700, NM(211), SITE(36004), t57701, uint32_t(2)); }); });
(void)({ const Value t57703 = P14_28997; ({ const Value t57704[] = {listed({listed({Value((d_29009 * (w_29000 + 0.08))), Value(1.6)}), listed({Value((d_29009 * (w_29000 + 0.08))), Value(3.0)}), listed({Value((d_29009 * (w_29000 - 0.8))), Value(3.0)}), listed({Value((d_29009 * (w_29000 - 0.8))), Value(1.6)})}), ({ const Value t57705[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_28998, undefined, t57705, uint32_t(1)); })}; invoke(t57703, NM(211), SITE(36005), t57704, uint32_t(2)); }); });
if (less(({ const Value t57706[] = {K_28985}; call(G.eve3_2801, undefined, t57706, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t57707[] = {K_28985, ({ const Value t57708 = P14_28997; ({ const Value t57709[] = {Value((d_29009 * w_29000))}; invoke(t57708, NM(90), SITE(36006), t57709, uint32_t(1)); }); }), ({ const Value t57710 = P14_28997; ({ const Value t57711[] = {Value(1.2)}; invoke(t57710, NM(207), SITE(36007), t57711, uint32_t(1)); }); }), Value((((end_28991 > 0.0) ? 5.0 : 2.0) * m3_28988)), ((end_28991 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED13_2785), Value((0.7 * num(({ const Value t57712[] = {K_28985}; call(G.eve3_2801, undefined, t57712, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t57707, uint32_t(6)); });
}
}
}
if ((Jmod(e_28992, 3.0) == 1.0)) {
(void)({ const Value t57713 = P14_28997; ({ const Value t57714[] = {listed({listed({listed({Value((-1.4)), Value(h4_28999)}), listed({Value(0.0), Value((h4_28999 + 1.3))}), listed({Value(1.4), Value(h4_28999)})}), listed({listed({Value((-0.9)), Value((h4_28999 + 1.3))}), listed({Value(0.9), Value((h4_28999 + 1.3))})})}), ({ const Value t57715[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_28998, undefined, t57715, uint32_t(1)); }), Value(1.2)}; invoke(t57713, NM(213), SITE(36008), t57714, uint32_t(3)); }); });
}
return undefined;
}
// function 92404
Value w3426(const Call& c) { (void)c;   const double p_29074 = num(c.fn->held_()[0]); const Value q2_29075 = c.fn->held_()[1];  Value e_29076 = c[0]; 
return Value(((equal(get(e_29076, NM(9), SITE(36115)), TX(17)) || equal(get(e_29076, NM(9), SITE(36116)), TX(18))) ? (std::fabs((p_29074 - num(get(e_29076, NM(64), SITE(36109))))) < 110.0) : (((!equal(get(e_29076, NM(9), SITE(36110)), TX(165)) && !equal(get(e_29076, NM(9), SITE(36111)), TX(40))) && less(q2_29075, Value((num(get(e_29076, NM(64), SITE(36112))) - 6.0)), 1)) && less(Value(p_29074), add(({ const Value t57898 = get(e_29076, NM(65), SITE(36113)); !t57898.none() ? t57898 : get(e_29076, NM(64), SITE(36114)); }), Value(6.0)), 0))));
}
// signal 93012
Value f3476(Value K_29400, Value P14_29401, double a2_29402, double kind3_29403, Value s2_29404) { Globals& G = *now_; 
Value f3_29405 = ({ const Value t58741[] = {K_29400}; call(G.near6_2075, undefined, t58741, uint32_t(1)); }); Value st4_29406 = ({ const Value t58747 = ({ Value t58743; t58743 = ({ const Value t58744 = get(K_29400, NM(101), SITE(36524)); const Value t58745 = get(t58744, NM(1634), SITE(36525)); if (t58745.none()) goto L58742; ({ const Value t58746[] = {get(K_29400, NM(64), SITE(36526)), s2_29404}; call(t58745, t58744, t58746, uint32_t(2)); }); }); L58742: t58743; }); !t58747.none() ? t58747 : Value(0.0); });
if (!truthy(kind3_29403)) {
{
(void)({ const Value t58748 = P14_29401; ({ const Value t58749[] = {listed({listed({listed({Value(a2_29402), Value(0.0)}), listed({Value(a2_29402), Value(5.7)})}), listed({listed({Value(a2_29402), Value(5.5)}), listed({Value((a2_29402 + 2.6)), Value(5.7)})})}), ({ const Value t58750[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_29405, undefined, t58750, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_29401, NM(200), SITE(36527))))))}; invoke(t58748, NM(213), SITE(36528), t58749, uint32_t(3)); }); });
(void)({ const Value t58751 = P14_29401; ({ const Value t58752[] = {Value((a2_29402 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t58753[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_29405, undefined, t58753, uint32_t(1)); })}; invoke(t58751, NM(212), SITE(36529), t58752, uint32_t(5)); }); });
(void)({ const Value t58754 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t58755[] = {Value(function(w3477, "", 2, {Value(a2_29402), st4_29406, P14_29401, K_29400, f3_29405}, 2))}; invoke(t58754, NM(12), SITE(36530), t58755, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t58756 = P14_29401; ({ const Value t58757[] = {listed({listed({listed({Value(a2_29402), Value(0.0)}), listed({Value(a2_29402), Value(3.3)})})}), ({ const Value t58758[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_29405, undefined, t58758, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_29401, NM(200), SITE(36531))))))}; invoke(t58756, NM(213), SITE(36532), t58757, uint32_t(3)); }); });
(void)({ const Value t58759 = P14_29401; ({ const Value t58760[] = {Value((a2_29402 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t58761[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_29405, undefined, t58761, uint32_t(1)); })}; invoke(t58759, NM(212), SITE(36533), t58760, uint32_t(5)); }); });
bool go4_29411 = equal(st4_29406, Value(0.0));
(void)({ const Value t58762 = P14_29401; ({ const Value t58763[] = {Value((a2_29402 - 0.15)), Value((go4_29411 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t58764 = K_29400; ({ const Value t58765[] = {(go4_29411 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t58764, NM(198), SITE(36534), t58765, uint32_t(1)); }); }), Value(false)}; invoke(t58762, NM(212), SITE(36535), t58763, uint32_t(6)); }); });
(void)({ const Value t58766[] = {K_29400, ({ const Value t58767 = P14_29401; ({ const Value t58768[] = {Value(a2_29402)}; invoke(t58767, NM(90), SITE(36536), t58768, uint32_t(1)); }); }), ({ const Value t58769 = P14_29401; ({ const Value t58770[] = {Value((go4_29411 ? 2.7 : 3.1))}; invoke(t58769, NM(207), SITE(36537), t58770, uint32_t(1)); }); }), Value((1.1 * num(get(P14_29401, NM(200), SITE(36538))))), (go4_29411 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t58771[] = {K_29400}; call(G.eve3_2801, undefined, t58771, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t58766, uint32_t(6)); });
}
}
return undefined;
}
// function 97644
Value w3602(const Call& c) { (void)c;     Value v2_30380 = c[0]; 
return Value((num(v2_30380) * 1.14));
}
// ringP 98444
Value f3644(double i_30700, Value k_30701, Value A3_30643, double am_30650, double half5_30649) { 
const Value t61547 = listOf(element(A3_30643, i_30700)); Value x_30702 = element(t61547, 0.0); Value y_30703 = element(t61547, 1.0); double dx_30704 = (num(x_30702) - am_30650); double dy_30705 = Jmax(0.0, (num(y_30703) - 2.75)); double n3_30706 = ({ const double t61548 = Jhypot((dx_30704 / half5_30649), (dy_30705 / 2.95)); truthy(t61548) ? t61548 : 1.0; }); double nx_30707 = ((dx_30704 / half5_30649) / n3_30706); double ny_30708 = ((dy_30705 / 2.95) / n3_30706); double g_30709 = ({ const double t61549 = Jhypot(nx_30707, ny_30708); truthy(t61549) ? t61549 : 1.0; });
return listed({add(x_30702, Value(((nx_30707 / g_30709) * num(k_30701)))), add(y_30703, Value(((ny_30708 / g_30709) * num(k_30701))))});
}
// function 99814
Value w3716(const Call& c) { (void)c;   const Value L2_31141 = c.fn->held_()[0]; const Value R3_31142 = c.fn->held_()[1]; const Value out8_31140 = c.fn->held_()[2];  Value i_31203 = c[0]; Value X_31204 = c[1]; Value h4_31205 = c[2]; 
Value o_31206 = ({ Value t62228 = listed({add(L2_31141, Value(0.2)), Value((-2.2)), Value((num(R3_31142) - 1.2))}); element(t62228, double(i32((num(({ const Value t62227[] = {Value(0.0)}; call(h4_31205, undefined, t62227, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_31207 = listed({X_31204, o_31206});
{ double k_31208 = 0.0;
for (; (k_31208 < 3.0); (k_31208 = (k_31208 + 1.0))) {
{
Value t_31209 = listed({({ Value t62231 = add(element(p_31207, 0.0), Value(1.0)); add(t62231, Value((1.4 * num(({ const Value t62230[] = {Value(1.0), Value(k_31208)}; call(h4_31205, undefined, t62230, uint32_t(2)); }))))); }), add(o_31206, Value((1.3 * num(({ const Value t62232[] = {Value(2.0), Value(k_31208)}; call(h4_31205, undefined, t62232, uint32_t(2)); })))))});
(void)({ const Value t62233 = out8_31140; ({ const Value t62234[] = {made(SHAPE(577), {listed({p_31207, t_31209}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t62233, NM(5), SITE(38251), t62234, uint32_t(1)); }); });
(void)(p_31207 = t_31209);
}
} }
if (less(({ const Value t62235[] = {Value(4.0)}; call(h4_31205, undefined, t62235, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t62239 = add(L2_31141, Value((9.0 * num(({ const Value t62236[] = {Value(5.0)}; call(h4_31205, undefined, t62236, uint32_t(1)); }))))); double t62240 = (2.0 + (2.0 * num(({ const Value t62237[] = {Value(6.0)}; call(h4_31205, undefined, t62237, uint32_t(1)); })))); double t62241 = (0.6 + (0.5 * num(({ const Value t62238[] = {Value(7.0)}; call(h4_31205, undefined, t62238, uint32_t(1)); })))); f3705(X_31204, t62239, t62240, t62241, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out8_31140); });
}
return undefined;
}
// find 99840
Value f3718(Value w_31219, Value from3_31220, Value site_31221) { 

Value s2_31223 = from3_31220;
for (Walk t62256(({ const Value t62257 = get(site_31221, NM(355), SITE(38252)); truthy(t62257) ? t62257 : Value(array()); })); t62256.next();) { Value r_31227 = t62256.now();
{
if (!truthy(({ Value t62259; t62259 = ({ const Value t62260 = get(get(w_31219, NM(63), SITE(38253)), NM(371), SITE(38254)); if (t62260.none()) goto L62258; element(t62260, r_31227); }); L62258: t62259; }))) {
continue;
}
bool now3_31228 = (equal(get(({ const Value t62261 = w_31219; ({ const Value t62262[] = {from3_31220, Value(12.0)}; invoke(t62261, NM(6), SITE(38255), t62262, uint32_t(2)); }); }), NM(355), SITE(38256)), r_31227) && equal(get(({ const Value t62263 = w_31219; ({ const Value t62264[] = {add(from3_31220, Value(1500.0)), Value(12.0)}; invoke(t62263, NM(6), SITE(38257), t62264, uint32_t(2)); }); }), NM(355), SITE(38258)), r_31227)); Value q2_31229 = (now3_31228 ? from3_31220 : ({ Value t62266; t62266 = ({ const Value t62267 = w_31219; const Value t62268 = get(t62267, NM(381), SITE(38259)); if (t62268.none()) goto L62265; ({ const Value t62269[] = {r_31227, from3_31220}; call(t62268, t62267, t62269, uint32_t(2)); }); }); L62265: t62266; }));
if (((equal(q2_31229, null) || equal(q2_31229, ({ 0.0; undefined; }))) || ((num(q2_31229) - num(from3_31220)) > 2500000.0))) {
continue;
}
(void)(s2_31223 = (now3_31228 ? from3_31220 : add(q2_31229, Value(2700.0))));
break;
}
}
{ double i_31230 = 0.0;
for (; ((i_31230 < 60.0) && !f3719(s2_31223, w_31219)); (i_31230 = (i_31230 + 1.0))) {
(void)(s2_31223 = add(s2_31223, Value(250.0)));
} }
return s2_31223;
}
// function 99888
Value w3727(const Call& c) { (void)c;   const Value t_31261 = c.fn->held_()[0];  Value v_31262 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_31262) - 1.0) * num(t_31261)))));
}
// ring5 102846
Value f3925(double more7_32454, double y_32455, double n3_32442, double cx_32443, Value at14_32439, Value f3_32438, double cb_32444) { 
return ({ const Value t64454 = global(NM(136), SITE(40093)); ({ const Value t64455[] = {made(SHAPE(10), {Value(n3_32442)}), Value(function(w3926, "", 2, {Value(n3_32442), Value(more7_32454), Value(cx_32443), at14_32439, f3_32438, Value(y_32455), Value(cb_32444)}, 2))}; invoke(t64454, NM(80), SITE(40094), t64455, uint32_t(2)); }); });
}
// seg2 104036
Value f4025(Value a2_33104, Value b_33105, Value col_33106, Value x_33107, Value y02_33108, double z0_33109, Value y12_33110, double z1_33111, Value L2_33077, Value at14_33078) { 
Value oa_33112 = ({ const Value t65642[] = {a2_33104}; call(x_33107, undefined, t65642, uint32_t(1)); }); Value ob_33113 = ({ const Value t65643[] = {b_33105}; call(x_33107, undefined, t65643, uint32_t(1)); });
(void)({ const Value t65644 = L2_33077; ({ const Value t65645[] = {({ const Value t65646[] = {a2_33104, add(oa_33112, Value(z0_33109)), add(get(a2_33104, NM(186), SITE(40826)), y02_33108)}; call(at14_33078, undefined, t65646, uint32_t(3)); }), ({ const Value t65647[] = {b_33105, add(ob_33113, Value(z0_33109)), add(get(b_33105, NM(186), SITE(40827)), y02_33108)}; call(at14_33078, undefined, t65647, uint32_t(3)); }), ({ const Value t65648[] = {b_33105, add(ob_33113, Value(z1_33111)), add(get(b_33105, NM(186), SITE(40828)), y12_33110)}; call(at14_33078, undefined, t65648, uint32_t(3)); }), ({ const Value t65649[] = {a2_33104, add(oa_33112, Value(z1_33111)), add(get(a2_33104, NM(186), SITE(40829)), y12_33110)}; call(at14_33078, undefined, t65649, uint32_t(3)); }), col_33106, Value(3.0)}; invoke(t65644, NM(1605), SITE(40830), t65645, uint32_t(6)); }); });
return undefined;
}
// draw 106583
Value w4138(const Call& c) { (void)c;   const Value o_33722 = c.fn->held_()[0]; const Value p_33728 = c.fn->held_()[1]; const Value K_33723 = c.fn->held_()[2];  Value c2_33748 = c[0]; Value k_33749 = c[1]; 
return ({ Value t66379 = ({ Obj* t66377 = object(21); copyInto(t66377, get(o_33722, NM(94), SITE(41271))); t66377->put(NM(117), get(o_33722, NM(9), SITE(41272))); t66377->put(NM(530), get(o_33722, NM(530), SITE(41273))); t66377->put(NM(64), Value(0.0)); t66377->put(NM(96), Value(1.0)); t66377->put(NM(256), Value(function(w4139, "tone", 1, {}, 2))); t66377->put(NM(204), f4136(p_33728, 0.5)); t66377->put(NM(533), TX(1541)); t66377->put(NM(173), f4136(p_33728, 0.3)); t66377->put(NM(143), p_33728); t66377->put(NM(535), ({ const Value t66378 = get(o_33722, NM(1737), SITE(41274)); truthy(t66378) ? t66378 : p_33728; })); t66377->put(NM(189), TX(2424)); t66377->put(NM(236), TX(2425)); t66377->put(NM(30), Value(1.1)); t66377->put(NM(214), Value(false)); t66377->put(NM(515), Value(false)); t66377->put(NM(548), Value(false)); t66377->put(NM(546), Value(false)); t66377->put(NM(510), Value(0.0)); t66377->put(NM(105), Value(0.0)); t66377->put(NM(300), Value(0.0)); Value{t66377}; }); Value t66380 = Value(function(w4140, "", 1, {K_33723, k_33749}, 2)); Value t66381 = Value(function(w4141, "", 1, {k_33749}, 2)); double t66382 = (100.0 * num(k_33749)); f442(c2_33748, t66379, t66380, t66381, t66382, Value(function(w4142, "", 0, {}, 2))); });
}
// prof 106904
Value f4194(Value z_34089, Value O2_34039, Value len_33829, Box* topH_33862, Value base9_34041, Value roof4_34042, Value E2_33818, Value bay4_34043) { Globals& G = *now_; 
const Value t67271 = listOf(({ const Value t67268 = O2_34039; ({ const Value t67269[] = {({ const Value t67270[] = {z_34089, Value(1.0), Value((num(len_33829) - 1.0))}; call(G.clamp_25, undefined, t67270, uint32_t(3)); })}; invoke(t67268, NM(6), SITE(41757), t67269, uint32_t(1)); }); })); Value t_34090 = element(t67271, 0.0); Value b_34091 = element(t67271, 1.0);
(void)(t_34090 = ({ const Value t67276 = ({ Value t67273; t67273 = ({ const Value t67274 = topH_33862->v; if (t67274.none()) goto L67272; ({ const Value t67275[] = {z_34089}; call(t67274, undefined, t67275, uint32_t(1)); }); }); L67272: t67273; }); !t67276.none() ? t67276 : t_34090; }));
(void)(b_34091 = Value(Jmax(num(base9_34041), ({ Value t67277 = b_34091; Jmin(num(t67277), (num(t_34090) - 6.0)); }))));
(void)(t_34090 = Value(Jmin(({ Value t67278 = t_34090; Jmax(num(t67278), num(add(b_34091, Value(5.0)))); }), num(roof4_34042))));
if (truthy(({ const Value t67281 = get(E2_33818, NM(1126), SITE(41758)); !truthy(t67281) ? t67281 : Value(less(z_34089, element(({ const Value t67279 = get(E2_33818, NM(1126), SITE(41759)); ({ const Value t67280[] = {Value((-1.0))}; invoke(t67279, NM(6), SITE(41760), t67280, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_34090 = Value(({ Value t67284 = t_34090; Jmin(num(t67284), ({ Value t67283 = add(b_34091, Value(5.0)); Jmax(num(t67283), num(({ const Value t67282[] = {get(E2_33818, NM(1126), SITE(41761)), z_34089}; call(G.line4_3406, undefined, t67282, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t67286 = ({ const Value t67285 = get(E2_33818, NM(173), SITE(41762)); !truthy(t67285) ? t67285 : Value(less(z_34089, element(get(E2_33818, NM(173), SITE(41763)), 0.0), 1)); }); !truthy(t67286) ? t67286 : Value(less(z_34089, element(get(E2_33818, NM(173), SITE(41764)), 1.0), 0)); }))) {
(void)(t_34090 = Value(({ Value t67287 = t_34090; Jmax(num(t67287), num(element(get(E2_33818, NM(173), SITE(41765)), 2.0))); })));
}
if (truthy(({ const Value t67289 = ({ const Value t67288 = bay4_34043; !truthy(t67288) ? t67288 : Value(less(z_34089, element(bay4_34043, 0.0), 1)); }); !truthy(t67289) ? t67289 : Value(less(z_34089, element(bay4_34043, 1.0), 0)); }))) {
(void)(t_34090 = Value(({ Value t67290 = t_34090; Jmin(num(t67290), num(get(get(E2_33818, NM(1742), SITE(41766)), NM(38), SITE(41767)))); })));
}
return listed({t_34090, b_34091});
}
// U2 107085
Value f4244(Value p_34278, Value r_34269, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825) { 
return ({ Value t67512 = (truthy(r_34269) ? Value((-num(element(p_34278, 0.0)))) : element(p_34278, 0.0)); f4186(t67512, element(p_34278, 1.0), r_34269, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// ink 107185
bool f4265(double x_34457, double y_34458, Value d_34451, double sideY_33832, double kS_33831, double S37_33823) { 
return less(element(d_34451, ((((Jround(((sideY_33832 - 3.0) - (y_34458 * kS_33831))) * S37_33823) + Jround(((3.0 * kS_33831) + (x_34457 * kS_33831)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 107407
Value w4302(const Call& c) { (void)c;   const Value r_34629 = c.fn->held_()[0];  Value q2_34636 = c[0]; 
return ({ Arr* t67731 = array(2); spread(t67731, q2_34636); t67731->push(add(r_34629, Value(1.0))); Value{t67731}; });
}
// function 107408
Value w4304(const Call& c) { (void)c;     Value q2_34638 = c[0]; Value e_34639 = c[1]; 
return add(q2_34638, Value(num(element(e_34639, 1.0))));
}
// rolled 131230
Value f4434(double x_35351, double t_35352) { Globals& G = *now_; 
double q2_35353 = ((t_35352 > 0.0) ? G.HEEL_4003 : G.BALL_4007); double C1_35354 = std::cos(t_35352); double S110_35355 = std::sin(t_35352);
(void)({ Value t69402 = G._f_4017; ({ const double t69401 = (((x_35351 + q2_35353) - (q2_35353 * C1_35354)) - (G.AN_3998 * S110_35355)); put(t69402, Value(0.0), Value(t69401)); t69401; }); });
(void)({ Value t69404 = G._f_4017; ({ const double t69403 = ((G.AN_3998 * C1_35354) - (q2_35353 * S110_35355)); put(t69404, Value(1.0), Value(t69403)); t69403; }); });
(void)({ const double t69405 = t_35352; put(G._f_4017, Value(2.0), Value(t69405)); t69405; });
return undefined;
}
// function 134336
Value w4454(const Call& c) { (void)c;   const Value x_35505 = c.fn->held_()[0]; const Value P14_35520 = c.fn->held_()[1];  Value p_35541 = c[0]; Value n3_35542 = c[1]; 
return ({ const Value t69848 = x_35505; const Value t69849 = element(t69848, (truthy(n3_35542) ? TX(89) : TX(90))); ({ Arr* t69850 = array(1); spread(t69850, ({ Arr* t69851 = array(1); spread(t69851, p_35541); const Value t69851r = call(P14_35520, undefined, t69851->a, uint32_t(t69851->n)); keep(t69851); t69851r; })); const Value t69850r = call(t69849, t69848, t69850->a, uint32_t(t69850->n)); keep(t69850); t69850r; }); });
}
// function 134345
Value w4455(const Call& c) { (void)c;   const Value x_35505 = c.fn->held_()[0]; const Value P14_35520 = c.fn->held_()[1];  const Value t69852 = listOf(c[0]); Value X_35544 = element(t69852, 0.0); Value Y_35545 = element(t69852, 1.0); Value n3_35546 = c[1]; 
return ({ const Value t69853 = x_35505; const Value t69854 = element(t69853, (truthy(n3_35546) ? TX(89) : TX(90))); ({ Arr* t69855 = array(1); spread(t69855, ({ const Value t69856[] = {X_35544, Value((num(Y_35545) - 0.5))}; call(P14_35520, undefined, t69856, uint32_t(2)); })); const Value t69855r = call(t69854, t69853, t69855->a, uint32_t(t69855->n)); keep(t69855); t69855r; }); });
}
// calm 135679
Value f4485(Value g_35706, double hold4_35707) { if (missing(hold4_35707)) hold4_35707 = 12.0; 
Value n3_35708 = lengthOf(g_35706, SITE(43215));
if (less(n3_35708, Value(8.0), 0)) {
return g_35706;
}

Value x_35710 = ({ const Value t70175 = global(NM(403), SITE(43216)); ({ const Value t70176[] = {g_35706}; invoke(t70175, NM(80), SITE(43217), t70176, uint32_t(1)); }); }); Value r_35711 = ({ const Value t70177 = f4486(x_35710, n3_35708, hold4_35707); ({ const Value t70178[] = {Value(function(w4487, "", 2, {g_35706}, 2))}; invoke(t70177, NM(41), SITE(43218), t70178, uint32_t(1)); }); }); Value p_35712 = ({ const Value t70179 = global(NM(403), SITE(43219)); ({ const Value t70180[] = {r_35711}; invoke(t70179, NM(80), SITE(43220), t70180, uint32_t(1)); }); });
Value rr2_35713 = ({ const Value t70181 = r_35711; ({ const Value t70182[] = {Value(function(w4488, "", 2, {}, 2)), Value(0.0)}; invoke(t70181, NM(478), SITE(43221), t70182, uint32_t(2)); }); });
{ double k_35724 = 0.0;
for (; ((k_35724 < 120.0) && less(rr2_35713, Value(1e-10), 1)); (k_35724 = (k_35724 + 1.0))) {
{
Value q2_35725 = f4486(p_35712, n3_35708, hold4_35707); double al_35726 = ({ Value t70186 = rr2_35713; (num(t70186) / num(({ const Value t70184 = p_35712; ({ const Value t70185[] = {Value(function(w4489, "", 3, {q2_35725}, 2)), Value(0.0)}; invoke(t70184, NM(478), SITE(43222), t70185, uint32_t(2)); }); }))); });
double s2_35727 = 0.0;
{ double i_35731 = 0.0;
for (; less(Value(i_35731), n3_35708, 0); (i_35731 = (i_35731 + 1.0))) {
{
(void)({ const Value t70188 = x_35710; const Value t70189 = Value(i_35731); const Value t70190 = element(t70188, t70189); const Value t70191 = add(t70190, Value((al_35726 * num(element(p_35712, i_35731))))); put(t70188, t70189, t70191); t70191; });
(void)({ const Value t70192 = r_35711; const Value t70193 = Value(i_35731); const Value t70194 = element(t70192, t70193); const double t70195 = (num(t70194) - (al_35726 * num(element(q2_35725, i_35731)))); put(t70192, t70193, Value(t70195)); t70195; });
(void)(s2_35727 = ({ double t70197 = s2_35727; (t70197 + ({ Value t70196 = element(r_35711, i_35731); (num(t70196) * num(element(r_35711, i_35731))); })); }));
}
} }
{ double i_35732 = 0.0;
for (; less(Value(i_35732), n3_35708, 0); (i_35732 = (i_35732 + 1.0))) {
(void)({ double t70203 = i_35732; ({ const Value t70202 = ({ Value t70201 = element(r_35711, i_35732); add(t70201, Value(({ double t70200 = ({ double t70199 = s2_35727; (t70199 / num(rr2_35713)); }); (t70200 * num(element(p_35712, i_35732))); }))); }); put(p_35712, Value(t70203), t70202); t70202; }); });
} }
(void)(rr2_35713 = Value(s2_35727));
}
} }
Value out8_35714 = Value(array());
{ double i_35733 = 0.0;
for (; less(Value(i_35733), n3_35708, 0); (i_35733 = (i_35733 + 1.0))) {
{
double v_35734 = (({ Value t70206 = element(g_35706, ({ double t70205 = (num(n3_35708) - 1.0); Jmin(t70205, (i_35733 + 1.0)); })); (num(t70206) - num(element(g_35706, Jmax(0.0, (i_35733 - 1.0))))); }) * 5.0); double w_35735 = Jmax(0.0, Jmin(1.0, ((v_35734 - 2.0) / 6.0)));
(void)({ const Value t70207 = out8_35714; ({ const Value t70208[] = {Value(({ Value t70212 = ({ const Value t70209 = element(out8_35714, (i_35733 - 1.0)); !t70209.none() ? t70209 : Value((-1000000000.0)); }); Jmax(num(t70212), num(({ Value t70211 = element(g_35706, i_35733); add(t70211, Value((({ Value t70210 = element(x_35710, i_35733); (num(t70210) - num(element(g_35706, i_35733))); }) * w_35735))); }))); }))}; invoke(t70207, NM(5), SITE(43223), t70208, uint32_t(1)); }); });
}
} }
return out8_35714;
}
// function 140762
Value w4512(const Call& c) { (void)c;     Value p2_35866 = c[0]; 
return Value(less(p2_35866, Value(0.3), 1));
}
// start3 143419
Value f4597(Value s2_36216, Value c2_36217, Value e_36218, Box* bodily_35990, Box* OWNED2_35989, Box* FAULTS2_35932) { 
(void)f4595(c2_36217, bodily_35990, OWNED2_35989, FAULTS2_35932);
(void)({ const Value t71145 = ({ const Value t71143 = get(s2_36216, NM(1861), SITE(44132)); ({ const Value t71144[] = {Value(function(w4598, "", 1, {c2_36217}, 2))}; invoke(t71143, NM(4), SITE(44133), t71144, uint32_t(1)); }); }); set(s2_36216, NM(1861), t71145, SITE(44134)); t71145; });
(void)({ const Value t71149 = made(SHAPE(694), {get(e_36218, NM(117), SITE(44135)), e_36218, Value(array()), Value(!!truthy(({ Value t71147; t71147 = ({ const Value t71148 = get(e_36218, NM(1077), SITE(44136)); if (t71148.none()) goto L71146; get(t71148, NM(619), SITE(44137)); }); L71146: t71147; }))), Value(array())}); set(c2_36217, NM(428), t71149, SITE(44138)); t71149; });
return undefined;
}
// function 144291
Value w4682(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_36480 = c.fn->held_()[0];  Value f4_36484 = c[0]; 
return ({ const Value t71951 = ({ const Value t71949 = ({ const Value t71946 = element(G.BEGINS_4366, f4_36484); !truthy(t71946) ? t71946 : Value(!truthy(({ const Value t71945[] = {car3_36480, f4_36484}; call(G.has6_4405, undefined, t71945, uint32_t(2)); }))); }); !truthy(t71949) ? t71949 : Value(({ Value t71948 = element(car3_36480, ({ Value t71947 = G.FIELD4_4367; element(t71947, get(element(G.FAULTS_4360, f4_36484), NM(1736), SITE(44786))); })); less(t71948, element(G.BEGINS_4366, f4_36484), 0); })); }); !truthy(t71951) ? t71951 : Value(less(element(car3_36480, ({ Value t71950 = G.FIELD4_4367; element(t71950, get(element(G.FAULTS_4360, f4_36484), NM(1736), SITE(44787))); })), Value(0.0), 1)); });
}
// driveOffers 144587
Value f4727(Value s2_36625) { Globals& G = *now_; 
if ((less(get(s2_36625, NM(18), SITE(45255)), Value(30.0), 0) || !truthy(({ const Value t72473[] = {s2_36625, Value((0.22 + (num(get(s2_36625, NM(18), SITE(45256))) / 300.0)))}; call(G.hit_4340, undefined, t72473, uint32_t(2)); })))) {
return Value(array());
}
Value sat_36626 = ({ const Value t72474[] = {get(s2_36625, NM(1826), SITE(45257))}; call(G.SATURDAY_4379, undefined, t72474, uint32_t(1)); }); Value o_36627 = Value(array());
if (truthy(({ const Value t72475 = sat_36626; ({ const Value t72476[] = {TX(2949)}; invoke(t72475, NM(249), SITE(45258), t72476, uint32_t(1)); }); }))) {
(void)({ const Value t72477 = o_36627; ({ Arr* t72478 = array(3); spread(t72478, (less(get(s2_36625, NM(18), SITE(45259)), Value(45.0), 3) ? listed({made(SHAPE(740), {({ const Value t72479[] = {s2_36625, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4338, undefined, t72479, uint32_t(2)); }), TX(2950), TX(2951)})}) : Value(array()))); spread(t72478, (less(get(s2_36625, NM(18), SITE(45260)), Value(38.0), 3) ? listed({made(SHAPE(740), {Value(1.0), TX(2952), TX(2953)})}) : Value(array()))); t72478->push(made(SHAPE(740), {Value(7.0), TX(2954), TX(2955)})); const Value t72478r = invoke(t72477, NM(5), SITE(45261), t72478->a, uint32_t(t72478->n)); keep(t72478); t72478r; }); });
}
if (truthy(({ const Value t72482 = ({ const Value t72480 = sat_36626; ({ const Value t72481[] = {TX(518)}; invoke(t72480, NM(249), SITE(45262), t72481, uint32_t(1)); }); }); !truthy(t72482) ? t72482 : Value(less(get(s2_36625, NM(18), SITE(45263)), Value(40.0), 3)); }))) {
(void)({ const Value t72483 = o_36627; ({ const Value t72484[] = {made(SHAPE(740), {Value(1.0), TX(2952), TX(2956)}), made(SHAPE(740), {Value(13.0), TX(2957), TX(2956)})}; invoke(t72483, NM(5), SITE(45264), t72484, uint32_t(2)); }); });
}
Value d_36628 = ({ const Value t72485[] = {s2_36625, (truthy(lengthOf(o_36627, SITE(45265))) ? o_36627 : listed({null}))}; call(G.pick4_4338, undefined, t72485, uint32_t(2)); });
if ((!truthy(d_36628) || ({ Value t72488 = get(({ Value t72486 = get(s2_36625, NM(1877), SITE(45266)); element(t72486, get(d_36628, NM(1718), SITE(45267))); }), NM(904), SITE(45268)); less(t72488, ({ const Value t72487[] = {s2_36625}; call(G.stamp2_4429, undefined, t72487, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t72489 = object(3); copyInto(t72489, d_36628); t72489->put(NM(14), Value(0.4)); t72489->put(NM(1927), ({ const Value t72490[] = {Value(Jmin(2500.0, (num(get(({ Value t72491 = G.CARS4_4344; element(t72491, get(d_36628, NM(92), SITE(45269))); }), NM(1914), SITE(45270))) * 0.03)))}; call(G.round52_4334, undefined, t72490, uint32_t(1)); })); Value{t72489}; })});
}
// eventInfo 145633
Value f4749(Value s2_36717, Value key7_36718) { Globals& G = *now_; 
const Value t72727 = listOf(({ const Value t72725 = key7_36718; ({ const Value t72726[] = {TX(103)}; invoke(t72725, NM(45), SITE(45473), t72726, uint32_t(1)); }); })); Value k_36719 = element(t72727, 0.0); Value x_36720 = element(t72727, 1.0); Value q2_36721 = made(SHAPE(745), {key7_36718, k_36719});
if (equal(k_36719, TX(3012))) {
return ({ Obj* t72728 = object(8); copyInto(t72728, q2_36721); t72728->put(NM(18), (equal(x_36720, TX(3020)) ? TX(3018) : TX(3019))); t72728->put(NM(231), TX(3021)); t72728->put(NM(1917), Value(G.FRIDAY_4381)); t72728->put(NM(1320), Value(2.0)); t72728->put(NM(1993), Value(6.0)); t72728->put(NM(942), Value(0.0)); t72728->put(NM(60), (equal(x_36720, TX(3020)) ? TX(3022) : TX(3023))); Value{t72728}; });
}
if (equal(k_36719, TX(518))) {
{
Value c2_36722 = element(G.CLASSES_4370, x_36720);
return ({ Obj* t72729 = object(15); copyInto(t72729, q2_36721); t72729->put(NM(1960), x_36720); t72729->put(NM(18), glue({TX(3024), Value((num(get(s2_36717, NM(1826), SITE(45474))) / 2.0)), TX(2701), get(c2_36722, NM(18), SITE(45475))})); t72729->put(NM(231), TX(3016)); t72729->put(NM(1917), get(c2_36722, NM(1917), SITE(45476))); t72729->put(NM(1994), get(c2_36722, NM(1994), SITE(45477))); t72729->put(NM(1918), get(c2_36722, NM(1918), SITE(45478))); t72729->put(NM(1320), Value(2.0)); t72729->put(NM(1993), Value(1.0)); t72729->put(NM(942), Value(4.0)); t72729->put(NM(1955), Value(true)); t72729->put(NM(1035), get(c2_36722, NM(1035), SITE(45479))); t72729->put(NM(600), get(c2_36722, NM(600), SITE(45480))); t72729->put(NM(616), get(c2_36722, NM(616), SITE(45481))); t72729->put(NM(60), glue({TX(3025), (less(get(c2_36722, NM(1035), SITE(45483)), Value(8.0), 0) ? TX(26) : add(({ const Value t72730[] = {get(c2_36722, NM(1035), SITE(45482))}; call(G.sec4_4335, undefined, t72730, uint32_t(1)); }), TX(3026))), (less(get(c2_36722, NM(600), SITE(45486)), Value(25.0), 0) ? ({ Value t72732 = add((less(get(c2_36722, NM(1035), SITE(45484)), Value(8.0), 0) ? TX(26) : TX(2701)), TX(3027)); add(t72732, ({ const Value t72731[] = {get(c2_36722, NM(600), SITE(45485))}; call(G.sec4_4335, undefined, t72731, uint32_t(1)); })); }) : TX(26)), TX(2645)})); Value{t72729}; });
}
}
if (equal(k_36719, TX(2949))) {
{
Value g_36723 = element(G.GROUPS2_4372, x_36720);
return ({ Obj* t72733 = object(13); copyInto(t72733, q2_36721); t72733->put(NM(1995), x_36720); t72733->put(NM(18), glue({TX(3028), get(g_36723, NM(18), SITE(45487))})); t72733->put(NM(231), TX(3016)); t72733->put(NM(1917), get(g_36723, NM(1917), SITE(45488))); t72733->put(NM(1918), get(g_36723, NM(1918), SITE(45489))); t72733->put(NM(1320), Value(2.0)); t72733->put(NM(1993), Value(1.0)); t72733->put(NM(942), Value(3.0)); t72733->put(NM(1375), get(g_36723, NM(1375), SITE(45490))); t72733->put(NM(1699), Value(true)); t72733->put(NM(616), get(g_36723, NM(616), SITE(45491))); t72733->put(NM(60), (equal(x_36720, TX(3031)) ? TX(3029) : glue({TX(3030), ({ const Value t72734[] = {Value((num(({ const Value t72735 = global(NM(39), SITE(45492)); ({ Arr* t72736 = array(1); spread(t72736, ({ const Value t72737 = get(g_36723, NM(1375), SITE(45493)); ({ const Value t72738[] = {Value(function(w4750, "", 1, {}, 2))}; invoke(t72737, NM(41), SITE(45494), t72738, uint32_t(1)); }); })); const Value t72736r = invoke(t72735, NM(259), SITE(45495), t72736->a, uint32_t(t72736->n)); keep(t72736); t72736r; }); })) * 0.985))}; call(G.sec4_4335, undefined, t72734, uint32_t(1)); }), TX(2645)}))); Value{t72733}; });
}
}
if (equal(k_36719, TX(3011))) {
return ({ Obj* t72739 = object(13); copyInto(t72739, q2_36721); t72739->put(NM(9), TX(2820)); t72739->put(NM(18), TX(3032)); t72739->put(NM(231), TX(3016)); t72739->put(NM(1917), Value(25.0)); t72739->put(NM(1918), listed({Value(200.0), Value(50.0), Value(0.0)})); t72739->put(NM(1320), Value(0.0)); t72739->put(NM(1993), Value(1.0)); t72739->put(NM(942), Value(2.0)); t72739->put(NM(1955), Value(true)); t72739->put(NM(59), Value(true)); t72739->put(NM(616), Value(3.0)); t72739->put(NM(60), TX(3033)); Value{t72739}; });
}
if (equal(k_36719, TX(2820))) {
return ({ Obj* t72740 = object(12); copyInto(t72740, q2_36721); t72740->put(NM(18), TX(3034)); t72740->put(NM(231), TX(3016)); t72740->put(NM(1917), Value(50.0)); t72740->put(NM(1918), listed({Value(1000.0), Value(350.0), Value(140.0)})); t72740->put(NM(1320), Value(0.0)); t72740->put(NM(1993), Value(0.0)); t72740->put(NM(942), Value(3.0)); t72740->put(NM(1955), Value(true)); t72740->put(NM(1305), Value(true)); t72740->put(NM(616), Value(5.0)); t72740->put(NM(60), TX(3035)); Value{t72740}; });
}
if (truthy(({ const bool t72741 = equal(k_36719, TX(3036)); !t72741 ? Value(t72741) : x_36720; }))) {
return ({ Obj* t72742 = object(14); copyInto(t72742, q2_36721); t72742->put(NM(18), TX(3037)); t72742->put(NM(231), TX(3016)); t72742->put(NM(1917), Value(600.0)); t72742->put(NM(1994), Value(150.0)); t72742->put(NM(1918), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t72742->put(NM(1320), Value(2.0)); t72742->put(NM(1993), Value(1.0)); t72742->put(NM(942), Value(6.0)); t72742->put(NM(1955), Value(true)); t72742->put(NM(1417), Value(0.62)); t72742->put(NM(616), Value(25.0)); t72742->put(NM(1996), Value(200.0)); t72742->put(NM(60), TX(3038)); Value{t72742}; });
}
if (equal(k_36719, TX(3036))) {
return ({ Obj* t72743 = object(14); copyInto(t72743, q2_36721); t72743->put(NM(18), TX(3039)); t72743->put(NM(231), TX(3016)); t72743->put(NM(1917), Value(250.0)); t72743->put(NM(1994), Value(75.0)); t72743->put(NM(1918), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t72743->put(NM(1320), Value(2.0)); t72743->put(NM(1993), Value(1.0)); t72743->put(NM(942), Value(5.0)); t72743->put(NM(1955), Value(true)); t72743->put(NM(1417), Value(0.8)); t72743->put(NM(616), Value(12.0)); t72743->put(NM(1996), Value(120.0)); t72743->put(NM(60), TX(3040)); Value{t72743}; });
}
if (equal(k_36719, TX(2409))) {
{
Value w_36725 = ({ Value t72745; t72745 = ({ const Value t72746 = element(G.LAND_4460, x_36720); if (t72746.none()) goto L72744; get(t72746, NM(1430), SITE(45496)); }); L72744: t72745; });
return ({ const Value t72758 = w_36725; !truthy(t72758) ? t72758 : ({ Obj* t72747 = object(17); copyInto(t72747, q2_36721); t72747->put(NM(9), TX(3036)); t72747->put(NM(1430), x_36720); t72747->put(NM(342), ({ const Value t72748 = get(w_36725, NM(342), SITE(45497)); truthy(t72748) ? t72748 : TX(26); })); t72747->put(NM(18), get(w_36725, NM(18), SITE(45498))); t72747->put(NM(231), TX(3016)); t72747->put(NM(1917), get(w_36725, NM(1917), SITE(45499))); t72747->put(NM(1918), ({ const Value t72750 = ({ Arr* t72749 = array(2); spread(t72749, get(w_36725, NM(1918), SITE(45500))); t72749->push(Value(0.0)); Value{t72749}; }); ({ const Value t72751[] = {Value(0.0), Value(5.0)}; invoke(t72750, NM(197), SITE(45501), t72751, uint32_t(2)); }); })); t72747->put(NM(1320), get(w_36725, NM(1320), SITE(45502))); t72747->put(NM(1993), Value(1.0)); t72747->put(NM(942), Value(4.0)); t72747->put(NM(1955), Value(true)); t72747->put(NM(1417), Value(0.95)); t72747->put(NM(616), Value(8.0)); t72747->put(NM(1479), get(w_36725, NM(1479), SITE(45503))); t72747->put(NM(1996), ({ const Value t72752[] = {Value((80.0 + (num(get(w_36725, NM(1479), SITE(45504))) * 0.45)))}; call(G.round52_4334, undefined, t72752, uint32_t(1)); })); t72747->put(NM(60), glue({get(w_36725, NM(60), SITE(45505)), TX(190), (equal(x_36720, G.here_4478) ? glue({get(w_36725, NM(1479), SITE(45506)), TX(3041)}) : (truthy(({ const Value t72757 = ({ const Value t72753 = listed({TX(12), TX(19)}); ({ const Value t72754[] = {x_36720}; invoke(t72753, NM(249), SITE(45511), t72754, uint32_t(1)); }); }); !truthy(t72757) ? t72757 : ({ const Value t72755 = listed({TX(12), TX(19)}); ({ const Value t72756[] = {G.here_4478}; invoke(t72755, NM(249), SITE(45512), t72756, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4460, x_36720), NM(18), SITE(45507)), TX(2701), get(w_36725, NM(1479), SITE(45508)), TX(3041)}) : glue({get(element(G.LAND_4460, x_36720), NM(18), SITE(45509)), TX(3042), get(w_36725, NM(1479), SITE(45510)), TX(1816)}))), TX(2645)})); Value{t72747}; }); });
}
}
if (equal(k_36719, TX(3010))) {
return ({ Obj* t72759 = object(9); copyInto(t72759, q2_36721); t72759->put(NM(18), TX(3043)); t72759->put(NM(231), TX(3016)); t72759->put(NM(1917), Value(150.0)); t72759->put(NM(1320), Value(num(x_36720))); t72759->put(NM(1993), Value(0.0)); t72759->put(NM(942), Value(0.0)); t72759->put(NM(1432), Value(2.0)); t72759->put(NM(60), glue({TX(3044), ({ Value t72760 = listed({TX(26), TX(26), TX(26), TX(3045), TX(3046)}); element(t72760, num(x_36720)); }), TX(3047)})); Value{t72759}; });
}
if (equal(k_36719, TX(2958))) {
return ({ Obj* t72761 = object(12); copyInto(t72761, q2_36721); t72761->put(NM(18), (truthy(({ const Value t72767 = ({ const Value t72762 = G.GROUPC_4516; ({ const Value t72763[] = {Value(num(x_36720))}; invoke(t72762, NM(249), SITE(45513), t72763, uint32_t(1)); }); }); !truthy(t72767) ? t72767 : ({ const Value t72764 = G.GROUPC_4516; ({ const Value t72765[] = {({ const Value t72766[] = {Value(num(x_36720))}; call(G.foeOf_4517, undefined, t72766, uint32_t(1)); })}; invoke(t72764, NM(249), SITE(45514), t72765, uint32_t(1)); }); }); })) ? TX(3048) : TX(3049))); t72761->put(NM(231), TX(3016)); t72761->put(NM(1917), Value(0.0)); t72761->put(NM(1320), Value(2.0)); t72761->put(NM(1993), Value(1.0)); t72761->put(NM(942), Value(1.0)); t72761->put(NM(1699), Value(true)); t72761->put(NM(890), Value(num(x_36720))); t72761->put(NM(1918), listed({Value(2000.0), Value(1000.0)})); t72761->put(NM(616), Value(8.0)); t72761->put(NM(60), glue({TX(3050), ({ const Value t72768[] = {Value(num(x_36720))}; call(G.carName_4350, undefined, t72768, uint32_t(1)); }), TX(3051), ({ const Value t72769[] = {({ const Value t72770[] = {Value(num(x_36720))}; call(G.foeOf_4517, undefined, t72770, uint32_t(1)); })}; call(G.carName_4350, undefined, t72769, uint32_t(1)); }), TX(3052)})); Value{t72761}; });
}
if (equal(k_36719, TX(3013))) {
{
Value g_36726 = ({ Value t72771 = get(s2_36717, NM(1861), SITE(45515)); element(t72771, num(x_36720)); });
if (!truthy(g_36726)) {
return null;
}
return ({ Obj* t72772 = object(10); copyInto(t72772, q2_36721); t72772->put(NM(18), glue({TX(3053), get(({ Value t72773 = G.RIVALS_4387; element(t72773, get(g_36726, NM(1718), SITE(45516))); }), NM(97), SITE(45517))})); t72772->put(NM(231), TX(3021)); t72772->put(NM(1917), Value(0.0)); t72772->put(NM(1320), get(g_36726, NM(1320), SITE(45518))); t72772->put(NM(1993), Value(0.0)); t72772->put(NM(942), Value(1.0)); t72772->put(NM(201), g_36726); t72772->put(NM(1699), Value(true)); t72772->put(NM(60), (truthy(get(g_36726, NM(786), SITE(45520))) ? TX(3054) : glue({({ const Value t72774[] = {get(g_36726, NM(1969), SITE(45519))}; call(G.money_4333, undefined, t72774, uint32_t(1)); }), TX(3055)}))); Value{t72772}; });
}
}
return null;
}
// simOf 145880
Value f4782(Value s2_36819, Value car3_36820) { Globals& G = *now_; 
Value c2_36821 = ({ Value t73174 = G.CARS4_4344; element(t73174, get(car3_36820, NM(92), SITE(45919))); }); Value t_36822 = ({ Value t73175 = G.TYRES2_4358; element(t73175, get(get(car3_36820, NM(1664), SITE(45920)), NM(9), SITE(45921))); }); Value o_36823 = ({ Value t73180 = G.TYRES2_4358; element(t73180, ({ const Value t73179 = ({ Value t73177; t73177 = ({ const Value t73178 = c2_36821; if (t73178.none()) goto L73176; get(t73178, NM(74), SITE(45922)); }); L73176: t73177; }); truthy(t73179) ? t73179 : TX(2821); })); }); Value f3_36824 = get(car3_36820, NM(1838), SITE(45923));
return made(SHAPE(756), {get(car3_36820, NM(92), SITE(45924)), ({ const Value t73181[] = {get(car3_36820, NM(92), SITE(45925)), ({ const Value t73188 = ({ const Value t73185 = get(car3_36820, NM(1878), SITE(45926)); truthy(t73185) ? t73185 : ({ Value t73183; t73183 = ({ const Value t73184 = get(s2_36819, NM(1934), SITE(45927)); if (t73184.none()) goto L73182; get(t73184, NM(14), SITE(45928)); }); L73182: t73183; }); }); truthy(t73188) ? t73188 : Value(!truthy(({ const Value t73186 = get(s2_36819, NM(1375), SITE(45929)); ({ const Value t73187[] = {Value(function(w4783, "", 1, {car3_36820}, 2))}; invoke(t73186, NM(8), SITE(45930), t73187, uint32_t(1)); }); }))); })}; call(G.ours2_4353, undefined, t73181, uint32_t(2)); }), ({ const Value t73189[] = {car3_36820}; call(G.coatOf_4413, undefined, t73189, uint32_t(1)); }), ({ const Value t73190[] = {car3_36820}; call(G.hornOf_4443, undefined, t73190, uint32_t(1)); }), ({ const Value t73191 = get(car3_36820, NM(420), SITE(45931)); !t73191.none() ? t73191 : null; }), Value(Jround(num(get(car3_36820, NM(1817), SITE(45932))))), Value(Jround(num(get(car3_36820, NM(1837), SITE(45933))))), Value((less(get(car3_36820, NM(1847), SITE(45934)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_36820, NM(1664), SITE(45935)), NM(37), SITE(45936))))), Value(Jround(num(get(car3_36820, NM(1845), SITE(45937))))), ({ const Value t73192[] = {Value(({ double t73200 = ({ double t73195 = (1.0 - (0.06 * (1.0 - (num(get(car3_36820, NM(1817), SITE(45938))) / 100.0)))); (t73195 * num(({ const Value t73193 = f3_36824; ({ const Value t73194[] = {Value(function(w4784, "", 2, {}, 2)), Value(1.0)}; invoke(t73193, NM(478), SITE(45939), t73194, uint32_t(2)); }); }))); }); (t73200 / Jpow(({ Value t73199 = ({ const Value t73196[] = {car3_36820}; call(G.mixPace_4418, undefined, t73196, uint32_t(1)); }); (num(t73199) * (1.0 - ({ double t73198 = G.TRIM2_4450; (t73198 * num(({ const Value t73197 = get(car3_36820, NM(1037), SITE(45940)); truthy(t73197) ? t73197 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4331, undefined, t73192, uint32_t(1)); }), Value((truthy(({ const Value t73201[] = {car3_36820, TX(2600)}; call(G.has6_4405, undefined, t73201, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_36820, NM(1845), SITE(45941)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_36820, NM(562), SITE(45946))) ? (truthy(get(get(car3_36820, NM(562), SITE(45944)), NM(1196), SITE(45945))) ? get(get(car3_36820, NM(562), SITE(45942)), NM(117), SITE(45943)) : TX(3100)) : TX(3101)), ({ const Value t73202[] = {Value(({ double t73205 = ({ double t73204 = ({ Value t73203 = get(t_36822, NM(623), SITE(45947)); (num(t73203) / num(get(o_36823, NM(623), SITE(45948)))); }); (t73204 * (less(get(get(car3_36820, NM(1664), SITE(45949)), NM(37), SITE(45950)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t73205 * (truthy(get(get(car3_36820, NM(511), SITE(45951)), NM(271), SITE(45952))) ? 1.06 : 1.0)); }))}; call(G.r3_4331, undefined, t73202, uint32_t(1)); }), Value((less(get(get(car3_36820, NM(1664), SITE(45953)), NM(37), SITE(45954)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t73214 = get(get(car3_36820, NM(1664), SITE(45958)), NM(9), SITE(45959)); equal(t73214, ({ const Value t73213 = ({ Value t73211; t73211 = ({ const Value t73212 = c2_36821; if (t73212.none()) goto L73210; get(t73212, NM(74), SITE(45960)); }); L73210: t73211; }); truthy(t73213) ? t73213 : TX(2821); })); }) ? Value(0.0) : ({ Value t73209 = made(SHAPE(757), {Value((equal(({ Value t73207; t73207 = ({ const Value t73208 = c2_36821; if (t73208.none()) goto L73206; get(t73208, NM(74), SITE(45955)); }); L73206: t73207; }), TX(2808)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t73209, get(get(car3_36820, NM(1664), SITE(45956)), NM(9), SITE(45957))); })), Value((truthy(get(get(car3_36820, NM(511), SITE(45961)), NM(271), SITE(45962))) ? 1.2 : 1.0)), ({ const Value t73215[] = {Value(({ double t73217 = ({ Value t73216 = get(t_36822, NM(38), SITE(45963)); (num(t73216) / num(get(o_36823, NM(38), SITE(45964)))); }); (t73217 * (truthy(get(get(car3_36820, NM(511), SITE(45965)), NM(271), SITE(45966))) ? 0.98 : 1.0)); }))}; call(G.r3_4331, undefined, t73215, uint32_t(1)); }), get(t_36822, NM(488), SITE(45967)), ({ const Value t73218 = f3_36824; ({ const Value t73219[] = {Value(function(w4785, "", 1, {}, 2))}; invoke(t73218, NM(41), SITE(45968), t73219, uint32_t(1)); }); }), ({ const Value t73220[] = {car3_36820}; call(G.setting_4420, undefined, t73220, uint32_t(1)); }), ({ Obj* t73221 = object(4); t73221->put(NM(1953), Value(0.0)); t73221->put(NM(1840), Value(1.0)); copyInto(t73221, get(car3_36820, NM(162), SITE(45969))); copyInto(t73221, (less(get(car3_36820, NM(654), SITE(45970)), Value(0.0), 1) ? Value(object()) : made(SHAPE(758), {Value(0.0)}))); Value{t73221}; }), ({ Value t73222 = made(SHAPE(759), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t73222, get(get(car3_36820, NM(1664), SITE(45971)), NM(9), SITE(45972))); }), made(SHAPE(760), {Value((truthy(({ const Value t73223[] = {car3_36820, TX(2820)}; call(G.has6_4405, undefined, t73223, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_36820, NM(1817), SITE(45973)))) : Jround(num(get(car3_36820, NM(1817), SITE(45974))))))}), ({ const Value t73224[] = {car3_36820}; call(G.tuneLimits_4526, undefined, t73224, uint32_t(1)); })});
}
Value w4782(const Call& c) { (void)c;  return Value(f4782(c[0], c[1])); }
// function 146296
Value w4808(const Call& c) { (void)c;     Value x_36953 = c[0]; 
return ({ const Value t73890 = regex(TX(3262), ""); ({ const Value t73891[] = {x_36953}; invoke(t73890, NM(196), SITE(46729), t73891, uint32_t(1)); }); });
}
// function 147555
Value w4910(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37318 = c[0]; 
return ({ const Value t74976 = p2_37318; ({ const Value t74977[] = {Value(0.21), Value(0.62), Value(function(w4911, "", 1, {s2_37276}, 2)), Value((-0.035))}; invoke(t74976, NM(410), SITE(47601), t74977, uint32_t(4)); }); });
}
// function 147604
Value w4930(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37344 = c[0]; 
return ({ const Value t75043[] = {p2_37344, made(SHAPE(799), {get(s2_37276, NM(2070), SITE(47640))})}; call(G.drum_1374, undefined, t75043, uint32_t(2)); });
}
// function 147614
Value w4937(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37351 = c[0]; 
return ({ const Value t75058[] = {p3_37351}; call(G.can_1372, undefined, t75058, uint32_t(1)); });
}
// function 148058
Value w4957(const Call& c) { (void)c;     Value q2_37429 = c[0]; 
return Value((num(element(({ const Value t75236 = q2_37429; ({ const Value t75237[] = {TX(25)}; invoke(t75236, NM(45), SITE(47771), t75237, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 149000
Value w5053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37782 = c[0]; 
return ({ const Value t76019 = p2_37782; ({ const Value t76020[] = {TX(3801), G.SHEET2_4649}; invoke(t76019, NM(766), SITE(48221), t76020, uint32_t(2)); }); });
}
// f3 149776
double f5108(double a2_38012, Value u_38010, double W8_37975) { 
return (truthy(u_38010) ? (W8_37975 - a2_38012) : a2_38012);
}
// function 150656
Value w5181(const Call& c) { (void)c;     Value p3_38204 = c[0]; 
(void)({ const Value t77368 = p3_38204; ({ const Value t77369[] = {TX(4025), TX(3789)}; invoke(t77368, NM(766), SITE(48925), t77369, uint32_t(2)); }); });
(void)({ const Value t77370 = p3_38204; ({ const Value t77371[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4026), Value(1.0), Value(0.02)}; invoke(t77370, NM(108), SITE(48926), t77371, uint32_t(7)); }); });
return undefined;
}
// function 150704
Value w5190(const Call& c) { (void)c;   const Value p2_38219 = c.fn->held_()[0];  const Value t77430 = listOf(c[0]); Value q2_38220 = element(t77430, 0.0); Value a2_38221 = element(t77430, 1.0); Value y_38222 = element(t77430, 2.0); 
return ({ const Value t77431 = p2_38219; ({ const Value t77432[] = {a2_38221, y_38222, Value(function(w5191, "", 1, {q2_38220}, 2))}; invoke(t77431, NM(410), SITE(48958), t77432, uint32_t(3)); }); });
}
// function 151251
Value w5224(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_38329 = c.fn->held_()[0]; const Value i_38336 = c.fn->held_()[1]; const Value j_38337 = c.fn->held_()[2];  Value q2_38339 = c[0]; Value k_38340 = c[1]; 
return (truthy(k_38340) ? ({ Value t77710 = ({ const Value t77709[] = {element(element(Q_38329, i_38336), 1.0), element(element(Q_38329, j_38337), 1.0), Value(0.3)}; call(G.mix25_4768, undefined, t77709, uint32_t(3)); }); add(t77710, Value((truthy(i_38336) ? 0.02 : 0.01))); }) : q2_38339);
}
// view 152045
Value w5321(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38610 = c.fn->held_()[0]; const Value end_38617 = c.fn->held_()[1]; const Value G15_38611 = c.fn->held_()[2];  Value t_38620 = c[0]; 
return listed({({ const Value t78277[] = {Value((num(get(P14_38610, NM(110), SITE(49452))) - 1.7)), Value((num(add(end_38617, get(G15_38611, NM(512), SITE(49453)))) / 2.0)), ({ const Value t78278[] = {t_38620, Value(3.4), Value(5.4)}; call(G.S19_4773, undefined, t78278, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78277, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// mostly 152187
Value f5374(Value c2_38765, Value d_38766) { 
const Value t78541 = c2_38765; needObject(t78541); Value P14_38767 = get(t78541, NM(614), SITE(49655)); Value G15_38768 = get(t78541, NM(404), SITE(49656)); bool v_38769 = !equal(get(d_38766, NM(117), SITE(49657)), TX(1275)); Value X_38770 = add(get(P14_38767, NM(108), SITE(49658)), Value(0.15)); double len_38771 = 11.2;
return made(SHAPE(842), {Value(len_38771), (v_38769 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5375, "view", 1, {Value(v_38769), X_38770}, 2)), ({ Arr* t78542 = array(3); t78542->push(listed({Value(0.4), TX(2620), TX(4184)})); spread(t78542, (v_38769 ? listed({listed({Value(4.5), TX(2620), TX(4185)})}) : Value(array()))); t78542->push(listed({Value((v_38769 ? 8.0 : 5.0)), TX(2639), TX(4186)})); Value{t78542}; }), listed({listed({Value(3.6), TX(941), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(941), Value(2.0), Value(0.6)})}), Value(function(w5376, "at", 1, {X_38770, Value(v_38769), d_38766, G15_38768}, 0))});
}
// function 152509
Value w5424(const Call& c) { (void)c;     Value p2_39013 = c[0]; 
return ({ const Value t79033 = p2_39013; ({ const Value t79034[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t79033, NM(289), SITE(49968), t79034, uint32_t(3)); }); });
}
// function 152824
Value w5505(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_39291 = c.fn->held_()[0]; const bool a2_39288 = truthy(c.fn->held_()[1]); const Value i1_39273 = c.fn->held_()[2]; const Value t_39287 = c.fn->held_()[3]; const Value i2_39274 = c.fn->held_()[4]; const Value H1_39275 = c.fn->held_()[5]; const Value H22_39279 = c.fn->held_()[6]; const Value c2_39271 = c.fn->held_()[7]; const Value G15_39272 = c.fn->held_()[8];  Value p_39298 = c[0]; 
return ({ const Value t79517 = h4_39291; ({ const Value t79518[] = {p_39298, (a2_39288 ? i1_39273 : (less(t_39287, Value(7.15), 0) ? i2_39274 : ({ 0.0; undefined; }))), made(SHAPE(945), {Value((0.04 * std::sin((num(t_39287) * 4.0)))), (a2_39288 ? H1_39275 : H22_39279), Value(((a2_39288 && equal(get(c2_39271, NM(889), SITE(50236)), TX(2730))) && equal(i1_39273, ({ const Value t79519[] = {get(G15_39272, NM(92), SITE(50237))}; call(G.bodyOf_160, undefined, t79519, uint32_t(1)); }))))})}; invoke(t79517, NM(279), SITE(50238), t79518, uint32_t(3)); }); });
}
// function 153579
Value w5525(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_39365 = c.fn->held_()[0]; const Value told4_39367 = c.fn->held_()[1]; const Value q2_39364 = c.fn->held_()[2];  Value k_39374 = c[0]; 
return ({ const bool t79687 = ((num(n3_39365) - num(({ const Value t79682 = element(told4_39367, k_39374); !t79682.none() ? t79682 : Value((-99.0)); }))) > 5.0); !t79687 ? Value(t79687) : ({ const bool t79686 = !truthy(element(element(G.STORIES3_4862, k_39374), 2.0)); t79686 ? Value(t79686) : ({ const Value t79683 = element(G.STORIES3_4862, k_39374); const Value t79684 = element(t79683, Value(2.0)); ({ const Value t79685[] = {q2_39364}; call(t79684, t79683, t79685, uint32_t(1)); }); }); }); });
}
// whirlOf 912
Value w5843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_40555 = c[0]; Value r_40556 = c[1]; 
return (truthy(get(self, NM(1436), SITE(53783))) ? ({ const Value t83214[] = {Value(({ double t83218 = (std::fabs(num(v_40555)) / num(({ const Value t83215 = r_40556; truthy(t83215) ? t83215 : Value(0.33); }))); (t83218 * num(({ const Value t83216[] = {({ const Value t83217 = get(self, NM(937), SITE(53782)); truthy(t83217) ? t83217 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp_25, undefined, t83216, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_28, undefined, t83214, uint32_t(3)); }) : Value(0.0));
}
// function 1800
Value w5939(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value at14_41055 = c.fn->held_()[0]; const double ch2_41052 = num(c.fn->held_()[1]); const Value t_41038 = c.fn->held_()[2]; const Value cw_41047 = c.fn->held_()[3]; const Value x_41037 = c.fn->held_()[4]; const Value fz_41053 = c.fn->held_()[5]; const Value B12_41041 = c.fn->held_()[6]; const Value desk_41044 = c.fn->held_()[7];  const Value t84321 = listOf(c[0]); Value k_41067 = element(t84321, 0.0); Value name_41068 = element(t84321, 1.0); Value unit3_41069 = element(t84321, 2.0); Value dec_41070 = element(t84321, 3.0); Value top2_41071 = element(t84321, 4.0); Value warn_41072 = element(t84321, 5.0); Value alarm_41073 = element(t84321, 6.0); Value t84322 = element(t84321, 7.0); if (t84322.undef()) t84322 = Value(0.0); Value lowest_41074 = t84322; Value t84323 = element(t84321, 8.0); if (t84323.undef()) t84323 = Value(1.0); Value mul_41075 = t84323; Value t84324 = element(t84321, 9.0); if (t84324.undef()) t84324 = Value(0.0); Value plus2_41076 = t84324; Value i_41077 = c[1]; 
const Value t84326 = listOf(({ const Value t84325[] = {i_41077}; call(at14_41055, undefined, t84325, uint32_t(1)); })); Value px3_41078 = element(t84326, 0.0); Value py2_41079 = element(t84326, 1.0); double y_41080 = (num(add(py2_41079, Value(ch2_41052))) - 6.0); Value v_41081 = add(Value((num(({ const Value t84327 = element(t_41038, k_41067); !t84327.none() ? t84327 : Value(0.0); })) * num(mul_41075))), plus2_41076); double p_41083 = f5940(v_41081, lowest_41074, top2_41071, cw_41047); double z_41084 = f5940((less(lowest_41074, Value(0.0), 0) ? Value(0.0) : lowest_41074), lowest_41074, top2_41071, cw_41047); Value c2_41085 = ({ const Value t84328[] = {k_41067, v_41081, warn_41072, alarm_41073}; call(G.worry_152, undefined, t84328, uint32_t(4)); });
if (less(({ const Value t84330 = ({ const Value t84329[] = {c2_41085}; call(G.still_148, undefined, t84329, uint32_t(1)); }); set(x_41037, NM(163), t84330, SITE(54804)); t84330; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t84331[] = {x_41037, name_41068, px3_41078, Value(((y_41080 - 5.0) - (num(fz_41053) * (truthy(B12_41041) ? 1.02 : 0.85)))), Value((truthy(desk_41044) ? 12.5 : 11.5)), TX(4759)}; call(G.label_133, undefined, t84331, uint32_t(6)); });
(void)({ const Value t84333 = ({ const Value t84332[] = {Value(10.5)}; call(G.F_114, undefined, t84332, uint32_t(1)); }); set(x_41037, NM(48), t84333, SITE(54805)); t84333; });
(void)({ const Value t84334[] = {x_41037, unit3_41069, add(px3_41078, cw_41047), Value((y_41080 - 4.5)), Value((truthy(desk_41044) ? 11.5 : 10.5)), TX(4759), TX(32)}; call(G.label_133, undefined, t84334, uint32_t(7)); });
(void)({ Value t84339 = ({ const Value t84335[] = {({ const Value t84336 = get(self, NM(737), SITE(54806)); ({ const Value t84337[] = {k_41067, v_41081, Value((num(top2_41071) - num(lowest_41074))), dec_41070}; invoke(t84336, NM(6), SITE(54807), t84337, uint32_t(4)); }); }), dec_41070}; call(G.fix_115, undefined, t84335, uint32_t(2)); }); Value t84340 = ({ const Value t84338[] = {fz_41053, Value(600.0)}; call(G.F_114, undefined, t84338, uint32_t(2)); }); f19(x_41037, t84339, px3_41078, Value((y_41080 - 4.5)), t84340, (equal(c2_41085, get(G.C_113, NM(59), SITE(54809))) ? get(G.C_113, NM(60), SITE(54808)) : c2_41085), TX(35)); });
(void)({ const Value t84341 = TX(4760); set(x_41037, NM(49), t84341, SITE(54810)); t84341; });
(void)({ const Value t84342 = x_41037; ({ const Value t84343[] = {px3_41078, Value(y_41080), cw_41047, Value(2.0)}; invoke(t84342, NM(243), SITE(54811), t84343, uint32_t(4)); }); });
(void)({ const Value t84344 = c2_41085; set(x_41037, NM(49), t84344, SITE(54812)); t84344; });
(void)({ const Value t84345 = x_41037; ({ const Value t84346[] = {add(px3_41078, Value(Jmin(p_41083, z_41084))), Value(y_41080), Value(std::fabs((p_41083 - z_41084))), Value(2.0)}; invoke(t84345, NM(243), SITE(54813), t84346, uint32_t(4)); }); });
(void)({ const Value t84347 = get(G.C_113, NM(60), SITE(54814)); set(x_41037, NM(49), t84347, SITE(54815)); t84347; });
(void)({ const Value t84348 = x_41037; ({ const Value t84349[] = {Value((num(add(px3_41078, Value(p_41083))) - 1.0)), Value((y_41080 - 1.5)), Value(2.0), Value(5.0)}; invoke(t84348, NM(243), SITE(54816), t84349, uint32_t(4)); }); });
return undefined;
}
// max 3085
Value w6062(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3380
Value w6086(const Call& c) { (void)c;   const Value p_42000 = c.fn->held_()[0];  const Value t86662 = listOf(c[0]); Value c2_42020 = element(t86662, 0.0); Value on13_42021 = element(t86662, 1.0); Value i_42022 = c[1]; 
return ({ const Value t86663 = p_42000; ({ const Value t86664[] = {Value(((-20.0) + (num(i_42022) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_42021) ? c2_42020 : TX(4839))}; invoke(t86663, NM(212), SITE(56261), t86664, uint32_t(6)); }); });
}
// function 3435
Value w6091(const Call& c) { (void)c;   const Value p_42050 = c.fn->held_()[0]; const Value v_42053 = c.fn->held_()[1]; const Value on13_42058 = c.fn->held_()[2];  const Value t86768 = listOf(c[0]); Value x_42059 = element(t86768, 0.0); Value y_42060 = element(t86768, 1.0); Value c2_42061 = element(t86768, 2.0); Value i_42062 = c[1]; 
(void)({ const Value t86769 = p_42050; ({ const Value t86770[] = {x_42059, y_42060, Value(8.6), TX(4274)}; invoke(t86769, NM(215), SITE(56323), t86770, uint32_t(4)); }); });
(void)({ const Value t86771 = p_42050; ({ const Value t86772[] = {x_42059, y_42060, Value(7.0), c2_42061, ({ const Value t86773 = get(v_42053, NM(196), SITE(56324)); truthy(t86773) ? t86773 : element(on13_42058, i_42062); }), TX(5283)}; invoke(t86771, NM(225), SITE(56325), t86772, uint32_t(6)); }); });
return undefined;
}
// tape2 3461
Value f6094(Value s2_42068, double x_42069, double y_42070, double w_42071, Value p_42063) { 
(void)({ const Value t86830 = p_42063; ({ const Value t86831[] = {Value((x_42069 - (w_42071 / 2.0))), Value((y_42070 - 6.0)), Value(w_42071), Value(12.0), Value(1.0), TX(5298), TX(4915), Value(0.5)}; invoke(t86830, NM(212), SITE(56355), t86831, uint32_t(8)); }); });
(void)({ const Value t86832 = p_42063; ({ const Value t86833[] = {s2_42068, Value(x_42069), Value(y_42070), Value(8.4), TX(5282), made(SHAPE(1099), {TX(5276), Value(700.0), Value((w_42071 - 4.0)), Value(4.5)})}; invoke(t86832, NM(570), SITE(56356), t86833, uint32_t(6)); }); });
return undefined;
}
// oilT 5214
Value w6211(const Call& c) { (void)c;     Value t_42894 = c[0]; 
return Value(((num(({ const Value t88445 = get(t_42894, NM(2212), SITE(57347)); !t88445.none() ? t88445 : Value(20.0); })) - 20.0) / 130.0));
}
// back 5414
Value w6234(const Call& c) { Globals& G = *now_; (void)c;     Value p_42974 = c[0]; Value S37_42975 = c[1]; 
for (Walk t88735(listed({Value((-1.0)), Value(1.0)})); t88735.next();) { Value m3_42976 = t88735.now();
{
(void)({ const Value t88736 = p_42974; ({ const Value t88737[] = {listed({Value((num(m3_42976) * 40.0)), Value((-52.0)), Value((num(m3_42976) * 134.0)), Value((-58.0)), Value((num(m3_42976) * 144.0)), Value((-46.0)), Value((num(m3_42976) * 138.0)), Value(64.0), Value((num(m3_42976) * 126.0)), Value(74.0), Value((num(m3_42976) * 40.0)), Value(80.0)}), Value(7.0), TX(5384), TX(5505), Value(1.2)}; invoke(t88736, NM(250), SITE(57534), t88737, uint32_t(5)); }); });
(void)({ const Value t88738 = p_42974; ({ const Value t88739[] = {listed({Value((num(m3_42976) * 48.0)), Value((-45.0)), Value((num(m3_42976) * 130.0)), Value((-51.0)), Value((num(m3_42976) * 137.0)), Value((-42.0)), Value((num(m3_42976) * 131.0)), Value(60.0), Value((num(m3_42976) * 121.0)), Value(67.0), Value((num(m3_42976) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t88740 = p_42974; ({ const Value t88741[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5506), TX(5507)}; invoke(t88740, NM(1043), SITE(57535), t88741, uint32_t(6)); }); })}; invoke(t88738, NM(250), SITE(57536), t88739, uint32_t(3)); }); });
}
}
(void)({ const Value t88742 = p_42974; ({ const Value t88743[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t88744 = p_42974; ({ const Value t88745[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4956), TX(4839), TX(4953)}; invoke(t88744, NM(1043), SITE(57537), t88745, uint32_t(7)); }); })}; invoke(t88742, NM(215), SITE(57538), t88743, uint32_t(4)); }); });
(void)({ const Value t88746 = p_42974; ({ const Value t88747[] = {Value(0.0), Value(0.0), Value(96.5), TX(4295)}; invoke(t88746, NM(215), SITE(57539), t88747, uint32_t(4)); }); });
(void)({ const Value t88748 = p_42974; ({ const Value t88749[] = {Value(0.0), Value(0.0), Value(87.0), TX(5508), TX(5509)}; invoke(t88748, NM(661), SITE(57540), t88749, uint32_t(5)); }); });
(void)({ const Value t88750 = p_42974; ({ const Value t88751[] = {S37_42975, get(S37_42975, NM(1079), SITE(57541)), get(S37_42975, NM(260), SITE(57542)), Value(83.0), Value(8.0), TX(5510)}; invoke(t88750, NM(881), SITE(57543), t88751, uint32_t(6)); }); });
(void)({ const Value t88752 = p_42974; ({ const Value t88753[] = {S37_42975, Value(86.0), made(SHAPE(1067), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1347), TX(1347), TX(5511)}), TX(5512)})}; invoke(t88752, NM(2465), SITE(57544), t88753, uint32_t(3)); }); });
(void)({ const Value t88754 = p_42974; ({ const Value t88755[] = {S37_42975, Value(64.0), Value(12.0), TX(259), made(SHAPE(1068), {G.WIDE2_193, TX(5512)})}; invoke(t88754, NM(2466), SITE(57545), t88755, uint32_t(5)); }); });
(void)({ const Value t88756 = p_42974; ({ const Value t88757[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(259), ({ const Value t88758[] = {Value(190.0)}; call(G.clk_170, undefined, t88758, uint32_t(1)); }), ({ const Value t88759[] = {Value(440.0)}; call(G.clk_170, undefined, t88759, uint32_t(1)); })}; invoke(t88756, NM(313), SITE(57546), t88757, uint32_t(7)); }); });
(void)({ const Value t88760 = p_42974; ({ const Value t88761[] = {TX(4832), Value(28.0), Value((-14.0)), Value(8.0), TX(259), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t88760, NM(570), SITE(57547), t88761, uint32_t(6)); }); });
(void)({ const Value t88762 = p_42974; ({ const Value t88763[] = {add(TX(4834), get(S37_42975, NM(2467), SITE(57548))), Value(29.0), Value((-4.5)), Value(7.0), TX(259), made(SHAPE(1109), {TX(5276), Value(700.0), Value(27.0)})}; invoke(t88762, NM(570), SITE(57549), t88763, uint32_t(6)); }); });
(void)({ const Value t88764 = p_42974; ({ const Value t88765[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5513), TX(259), Value(1.2)}; invoke(t88764, NM(250), SITE(57550), t88765, uint32_t(5)); }); });
(void)({ const Value t88766 = p_42974; ({ const Value t88767[] = {TX(3581), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5514)}; invoke(t88766, NM(570), SITE(57551), t88767, uint32_t(5)); }); });
(void)({ const Value t88768 = p_42974; ({ const Value t88769[] = {TX(4795), Value((-118.0)), Value(14.0), Value(7.6), TX(5514)}; invoke(t88768, NM(570), SITE(57552), t88769, uint32_t(5)); }); });
return undefined;
}
// live 5563
Value w6245(const Call& c) { Globals& G = *now_; (void)c;     Value p_43043 = c[0]; Value S37_43044 = c[1]; Value D9_43045 = c[2]; Value v_43046 = c[3]; 
(void)({ const Value t88971 = p_43043; ({ const Value t88972[] = {get(v_43046, NM(57), SITE(57676)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t88973 = v_43046; ({ const Value t88974[] = {TX(5557), TX(5558)}; invoke(t88973, NM(205), SITE(57677), t88974, uint32_t(2)); }); }), TX(5559), made(SHAPE(1071), {Value(18.0)})}; invoke(t88971, NM(2472), SITE(57678), t88972, uint32_t(7)); }); });
(void)({ const Value t88975 = p_43043; ({ const Value t88976[] = {get(v_43046, NM(879), SITE(57679)), Value((-31.0)), Value(60.5), Value(14.5), TX(5557), TX(5559), made(SHAPE(1072), {Value(3.0), Value(33.0)})}; invoke(t88975, NM(2472), SITE(57680), t88976, uint32_t(7)); }); });
(void)({ const Value t88977 = p_43043; ({ const Value t88978[] = {get(v_43046, NM(2473), SITE(57681)), Value((-31.0)), Value(72.8), Value(6.4), TX(5560), made(SHAPE(1073), {Value(1.0), Value(33.0)})}; invoke(t88977, NM(60), SITE(57682), t88978, uint32_t(6)); }); });
(void)({ const Value t88979 = p_43043; ({ const Value t88980[] = {Value((-44.0)), Value(0.0), ({ const Value t88981 = p_43043; ({ const Value t88982[] = {S37_43044, get(v_43046, NM(28), SITE(57683))}; invoke(t88981, NM(1369), SITE(57684), t88982, uint32_t(2)); }); }), TX(4837), Value(86.0), Value(5.6), TX(5561), Value(0.0)}; invoke(t88979, NM(527), SITE(57685), t88980, uint32_t(8)); }); });
(void)({ const Value t88983 = p_43043; ({ const Value t88984[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(4884)}; invoke(t88983, NM(215), SITE(57686), t88984, uint32_t(4)); }); });
(void)({ const Value t88985 = p_43043; ({ const Value t88986[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5562)}; invoke(t88985, NM(313), SITE(57687), t88986, uint32_t(5)); }); });
(void)({ const Value t88987 = p_43043; ({ const Value t88988[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t88989[] = {get(v_43046, NM(104), SITE(57688)), D9_43045}; call(G.press_183, undefined, t88989, uint32_t(2)); }), TX(5561)}; invoke(t88987, NM(2470), SITE(57689), t88988, uint32_t(7)); }); });
(void)({ const Value t88990 = p_43043; ({ const Value t88991[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t88992[] = {get(v_43046, NM(104), SITE(57690))}; call(G.water_181, undefined, t88992, uint32_t(1)); }), TX(5561)}; invoke(t88990, NM(2470), SITE(57691), t88991, uint32_t(7)); }); });
(void)({ const Value t88993 = p_43043; ({ const Value t88994[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t88995[] = {get(v_43046, NM(104), SITE(57692))}; call(G.oilP_179, undefined, t88995, uint32_t(1)); }), TX(5561)}; invoke(t88993, NM(2470), SITE(57693), t88994, uint32_t(7)); }); });
return undefined;
}
// live 5653
Value w6249(const Call& c) { Globals& G = *now_; (void)c;     Value p_43078 = c[0]; Value S37_43079 = c[1]; Value D9_43080 = c[2]; Value v_43081 = c[3]; 
(void)({ const Value t89110 = p_43078; ({ const Value t89111[] = {get(v_43081, NM(57), SITE(57752)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t89112 = v_43081; ({ const Value t89113[] = {TX(5591), TX(5592)}; invoke(t89112, NM(205), SITE(57753), t89113, uint32_t(2)); }); }), TX(5593), made(SHAPE(1071), {Value(18.0)})}; invoke(t89110, NM(2472), SITE(57754), t89111, uint32_t(7)); }); });
(void)({ const Value t89114 = p_43078; ({ const Value t89115[] = {get(v_43081, NM(879), SITE(57755)), Value((-24.0)), Value(55.0), Value(13.0), TX(5591), TX(5593), made(SHAPE(1072), {Value(3.0), Value(32.0)})}; invoke(t89114, NM(2472), SITE(57756), t89115, uint32_t(7)); }); });
(void)({ const Value t89116 = p_43078; ({ const Value t89117[] = {get(v_43081, NM(2473), SITE(57757)), Value((-24.0)), Value(68.6), Value(6.4), TX(5591), made(SHAPE(1118), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t89116, NM(60), SITE(57758), t89117, uint32_t(6)); }); });
(void)({ const Value t89118 = p_43078; ({ const Value t89119[] = {Value(75.0), Value((-12.0)), ({ const Value t89120[] = {Value((118.0 - (56.0 * num(({ const Value t89121[] = {({ const Value t89122[] = {get(v_43081, NM(104), SITE(57759))}; call(G.water_181, undefined, t89122, uint32_t(1)); })}; call(G.clamp3_169, undefined, t89121, uint32_t(1)); })))))}; call(G.clk_170, undefined, t89120, uint32_t(1)); }), TX(4837), Value(33.0), Value(4.4), TX(5586), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89118, NM(527), SITE(57760), t89119, uint32_t(9)); }); });
(void)({ const Value t89123 = p_43078; ({ const Value t89124[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5587)}; invoke(t89123, NM(215), SITE(57761), t89124, uint32_t(4)); }); });
(void)({ const Value t89125 = p_43078; ({ const Value t89126[] = {Value(75.0), Value(45.0), ({ const Value t89127[] = {Value((118.0 - (56.0 * num(({ const Value t89128[] = {get(v_43081, NM(104), SITE(57762)), D9_43080}; call(G.fuel_182, undefined, t89128, uint32_t(2)); })))))}; call(G.clk_170, undefined, t89127, uint32_t(1)); }), TX(4837), Value(33.0), Value(4.4), TX(5586), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89125, NM(527), SITE(57763), t89126, uint32_t(9)); }); });
(void)({ const Value t89129 = p_43078; ({ const Value t89130[] = {Value(75.0), Value(45.0), Value(8.0), TX(5587)}; invoke(t89129, NM(215), SITE(57764), t89130, uint32_t(4)); }); });
(void)({ const Value t89131 = p_43078; ({ const Value t89132[] = {Value((-36.0)), Value(4.0), ({ const Value t89133 = p_43078; ({ const Value t89134[] = {S37_43079, get(v_43081, NM(28), SITE(57765))}; invoke(t89133, NM(1369), SITE(57766), t89134, uint32_t(2)); }); }), TX(4837), Value(82.0), Value(6.6), TX(5586), Value(14.0)}; invoke(t89131, NM(527), SITE(57767), t89132, uint32_t(8)); }); });
(void)({ const Value t89135 = p_43078; ({ const Value t89136[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5587)}; invoke(t89135, NM(215), SITE(57768), t89136, uint32_t(4)); }); });
return undefined;
}
// back 5805
Value w6256(const Call& c) { (void)c; Value self = c.self;    Value p_43121 = c[0]; Value S37_43122 = c[1]; 
(void)({ const Value t89352 = p_43121; ({ const Value t89353[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(4822), TX(5505), Value(1.4)}; invoke(t89352, NM(250), SITE(57905), t89353, uint32_t(5)); }); });
(void)({ const Value t89354 = p_43121; ({ const Value t89355[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1553), TX(5639)}; invoke(t89354, NM(212), SITE(57906), t89355, uint32_t(7)); }); });
{ Value v_43123 = Value(0.0);
for (; ({ Value t89358 = v_43123; less(t89358, get(S37_43122, NM(260), SITE(57908)), 2); }); (void)(v_43123 = ({ Value t89356 = v_43123; add(t89356, get(S37_43122, NM(2485), SITE(57907))); }))) {
{
double f3_43124 = ({ Value t89359 = v_43123; (num(t89359) / num(get(S37_43122, NM(260), SITE(57909)))); }); Value q2_43125 = ({ const Value t89360 = self; ({ const Value t89361[] = {Value(f3_43124)}; invoke(t89360, NM(38), SITE(57910), t89361, uint32_t(1)); }); });
(void)({ const Value t89362 = p_43121; ({ const Value t89363[] = {Value(toStr(Value(({ Value t89364 = v_43123; (num(t89364) / num(get(S37_43122, NM(2467), SITE(57911)))); })))), ({ const Value t89365 = self; ({ const Value t89366[] = {Value(f3_43124)}; invoke(t89365, NM(90), SITE(57912), t89366, uint32_t(1)); }); }), Value(((num(q2_43125) - 10.0) + 1.0)), Value(10.4), (({ Value t89367 = v_43123; less(t89367, get(S37_43122, NM(1079), SITE(57913)), 3); }) ? TX(1440) : TX(259)), made(SHAPE(1122), {Value(700.0), Value(1.0)})}; invoke(t89362, NM(60), SITE(57914), t89363, uint32_t(6)); }); });
(void)({ const Value t89368 = p_43121; ({ const Value t89369[] = {(({ Value t89370 = v_43123; less(t89370, get(S37_43122, NM(1079), SITE(57915)), 3); }) ? TX(1440) : TX(259)), Value(1.4), ({ const Value t89371 = self; ({ const Value t89372[] = {Value(f3_43124)}; invoke(t89371, NM(90), SITE(57916), t89372, uint32_t(1)); }); }), Value((num(q2_43125) - 3.0)), ({ const Value t89373 = self; ({ const Value t89374[] = {Value(f3_43124)}; invoke(t89373, NM(90), SITE(57917), t89374, uint32_t(1)); }); }), q2_43125}; invoke(t89368, NM(204), SITE(57918), t89369, uint32_t(6)); }); });
}
} }
(void)({ const Value t89375 = self; ({ const Value t89376[] = {p_43121, Value(0.0), Value(1.0), TX(5640)}; invoke(t89375, NM(542), SITE(57919), t89376, uint32_t(4)); }); });
(void)({ const Value t89377 = self; ({ const Value t89378[] = {p_43121, Value(({ Value t89379 = get(S37_43122, NM(1079), SITE(57920)); (num(t89379) / num(get(S37_43122, NM(260), SITE(57921)))); })), Value(1.0), TX(5641)}; invoke(t89377, NM(542), SITE(57922), t89378, uint32_t(4)); }); });
(void)({ const Value t89380 = p_43121; ({ const Value t89381[] = {add(add(TX(5554), get(S37_43122, NM(2467), SITE(57923))), TX(4848)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5642), made(SHAPE(1003), {Value(1.0)})}; invoke(t89380, NM(570), SITE(57924), t89381, uint32_t(6)); }); });
(void)({ const Value t89382 = p_43121; ({ const Value t89383[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5639)}; invoke(t89382, NM(235), SITE(57925), t89383, uint32_t(5)); }); });
(void)({ const Value t89384 = p_43121; ({ const Value t89385[] = {TX(5643), Value((-91.0)), Value(52.0), Value(8.0), TX(5642), made(SHAPE(1003), {Value(1.0)})}; invoke(t89384, NM(570), SITE(57926), t89385, uint32_t(6)); }); });
(void)({ const Value t89386 = p_43121; ({ const Value t89387[] = {TX(3859), Value(15.0), Value(52.0), Value(8.0), TX(5642), made(SHAPE(1003), {Value(1.0)})}; invoke(t89386, NM(570), SITE(57927), t89387, uint32_t(6)); }); });
(void)({ const Value t89388 = p_43121; ({ const Value t89389[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5644)}; invoke(t89388, NM(235), SITE(57928), t89389, uint32_t(5)); }); });
(void)({ const Value t89390 = p_43121; ({ const Value t89391[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5644)}; invoke(t89390, NM(235), SITE(57929), t89391, uint32_t(5)); }); });
return undefined;
}
// T 6717
Value w6344(const Call& c) { (void)c;     Value f3_43541 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_43541))));
}
// function 11584
Value w6688(const Call& c) { (void)c;   const Value K_45332 = c.fn->held_()[0]; const Value i_45333 = c.fn->held_()[1]; const Value P14_45335 = c.fn->held_()[2];  Value q2_45361 = c[0]; 
return Value(({ Value t95046 = element(q2_45361, 1.0); less(t95046, Value((f6685(element(q2_45361, 0.0), K_45332, i_45333, P14_45335) + 24.0)), 1); }));
}
// soil 11679
double f6704(Value a2_45456, Value K_45430, Value i_45431, double w_45441) { 
return ({ Value t95320 = ({ const Value t95315 = get(K_45430, NM(63), SITE(62030)); ({ const Value t95316[] = {({ Value t95317 = get(i_45431, NM(64), SITE(62031)); add(t95317, Value((num(a2_45456) * w_45441))); }), get(i_45431, NM(88), SITE(62032))}; invoke(t95315, NM(6), SITE(62033), t95316, uint32_t(2)); }); }); (num(t95320) - num(({ const Value t95318 = get(K_45430, NM(63), SITE(62034)); ({ const Value t95319[] = {get(i_45431, NM(64), SITE(62035)), get(i_45431, NM(88), SITE(62036))}; invoke(t95318, NM(6), SITE(62037), t95319, uint32_t(2)); }); }))); });
}
// skirt 13119
Value w6777(const Call& c) { Globals& G = *now_; (void)c;     Value K_45992 = c[0]; Value P14_45993 = c[1]; Value w_45994 = c[2]; Value h4_45995 = c[3]; Value seed2_45996 = c[4]; 
Value wood4_45997 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_45998 = listed({listed({Value((-num(w_45994))), Value((-8.0))})});
{ double e_45999 = 0.0;
for (; (e_45999 <= 22.0); (e_45999 = (e_45999 + 1.0))) {
{
double u_46000 = (e_45999 / 22.0); double a2_46001 = ({ double t97031 = (-num(w_45994)); (t97031 + ((2.0 * num(w_45994)) * u_46000)); }); double b_46002 = ({ double t97033 = (num(h4_45995) * Jpow(std::sin((M_PI * u_46000)), 0.6)); (t97033 * (0.8 + (0.4 * num(({ const Value t97032[] = {seed2_45996, Value(e_45999)}; call(G.hash_29, undefined, t97032, uint32_t(2)); }))))); });
(void)({ const Value t97034 = l_45998; ({ const Value t97035[] = {listed({Value(a2_46001), Value((b_46002 + (5.0 * double(i32(e_45999) & i32(1.0)))))}), listed({Value((a2_46001 + (num(w_45994) / 22.0))), Value(b_46002)})}; invoke(t97034, NM(5), SITE(63342), t97035, uint32_t(2)); }); });
}
} }
(void)({ const Value t97036 = l_45998; ({ const Value t97037[] = {listed({w_45994, Value((-8.0))})}; invoke(t97036, NM(5), SITE(63343), t97037, uint32_t(1)); }); });
(void)({ const Value t97038 = P14_45993; ({ const Value t97039[] = {l_45998, wood4_45997}; invoke(t97038, NM(211), SITE(63344), t97039, uint32_t(2)); }); });
{ double e_46003 = 0.0;
for (; (e_46003 < 9.0); (e_46003 = (e_46003 + 1.0))) {
(void)({ const Value t97041 = P14_45993; ({ const Value t97042[] = {Value(({ double t97046 = ({ double t97044 = ((-num(w_45994)) * 0.86); (t97044 + (({ double t97043 = (num(w_45994) * 1.72); (t97043 * e_46003); }) / 8.0)); }); (t97046 + (6.0 * num(({ const Value t97045[] = {seed2_45996, Value(e_46003), Value(3.0)}; call(G.hash_29, undefined, t97045, uint32_t(3)); })))); })), Value(({ double t97047 = (num(h4_45995) * 0.28); (t97047 * std::sin(((M_PI * (e_46003 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t97048[] = {seed2_45996, Value(e_46003), Value(4.0)}; call(G.hash_29, undefined, t97048, uint32_t(3)); }))))), TX(92), Value(e_46003)}; invoke(t97041, NM(229), SITE(63345), t97042, uint32_t(5)); }); });
} }
return undefined;
}
// cooling 13224
Value w6783(const Call& c) { Globals& G = *now_; (void)c;     Value K_46060 = c[0]; Value i_46061 = c[1]; Value T4_46062 = c[2]; 
Value P14_46063 = f92(K_46060, T4_46062, made(SHAPE(177), {Value((less(({ const Value t97216 = T4_46062; ({ const Value t97217[] = {Value(1.0)}; invoke(t97216, NM(108), SITE(63452), t97217, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_46064 = (2.0 + double(i32((num(({ const Value t97218 = T4_46062; ({ const Value t97219[] = {Value(2.0)}; invoke(t97218, NM(108), SITE(63453), t97219, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t97220 = P14_46063; ({ const Value t97221[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t97220, NM(212), SITE(63454), t97221, uint32_t(5)); }); });
(void)({ const Value t97222 = P14_46063; ({ const Value t97223[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t97222, NM(219), SITE(63455), t97223, uint32_t(5)); }); });
(void)({ const Value t97224 = P14_46063; ({ const Value t97225[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t97224, NM(212), SITE(63456), t97225, uint32_t(5)); }); });
(void)({ const Value t97226 = P14_46063; ({ const Value t97227[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_46061, NM(86), SITE(63457)), made(SHAPE(1158), {Value(0.4)})}; invoke(t97226, NM(222), SITE(63458), t97227, uint32_t(10)); }); });
(void)({ const Value t97228[] = {P14_46063, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_454, undefined, t97228, uint32_t(4)); });
{ double e_46065 = 0.0;
for (; (e_46065 < n3_46064); (e_46065 = (e_46065 + 1.0))) {
(void)({ const Value t97230[] = {P14_46063, Value(((-46.0) - (e_46065 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t97231 = T4_46062; ({ const Value t97232[] = {Value(3.0)}; invoke(t97231, NM(108), SITE(63459), t97232, uint32_t(1)); }); }))))), ({ Value t97233 = get(i_46061, NM(86), SITE(63460)); add(t97233, Value(e_46065)); }), Value(0.5)}; call(G.cooling_453, undefined, t97230, uint32_t(6)); });
} }
(void)({ const Value t97234 = P14_46063; ({ const Value t97235[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t97234, NM(214), SITE(63461), t97235, uint32_t(6)); }); });
(void)({ const Value t97236 = P14_46063; ({ const Value t97237[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t97236, NM(211), SITE(63462), t97237, uint32_t(2)); }); });
return undefined;
}
// function 14408
Value w6869(const Call& c) { (void)c;     Value __46778 = c[0]; Value s2_46779 = c[1]; 
return ({ const Value t99396 = global(NM(136), SITE(64691)); ({ const Value t99397[] = {made(SHAPE(10), {Value(30.0)}), Value(function(w6870, "", 2, {s2_46779}, 2))}; invoke(t99396, NM(80), SITE(64692), t99397, uint32_t(2)); }); });
}
// dot3 14455
Value f6874(double n3_46820, Value col_46821, double r_46822, double al_46823, Value c2_46788, Value l_46786, Value T4_46787, Value m3_46792, Value css11_46789, Value mixc14_46790, Value K_46785, Value L2_46791) { Globals& G = *now_; 
if ((al_46823 < 0.02)) {
return undefined;
}
(void)({ const Value t99494 = c2_46788; invoke(t99494, NM(141), SITE(64754), nullptr, uint32_t(0)); });
for (Walk t99495(l_46786); t99495.next();) { Value p_46824 = t99495.now();
{ double e_46825 = 0.0;
for (; (e_46825 < n3_46820); (e_46825 = (e_46825 + 1.0))) {
{
double u_46826 = ({ Value t99499 = ({ const Value t99497[] = {Value(({ double t99498 = (num(get(p_46824, NM(92), SITE(64755))) * 31.0); (t99498 + e_46825); })), get(T4_46787, NM(201), SITE(64756)), Value(2.0)}; call(G.hash_29, undefined, t99497, uint32_t(3)); }); (num(t99499) * G.TAU6_273); }); double v_46827 = ((std::sqrt(num(({ const Value t99500[] = {Value(({ double t99501 = (num(get(p_46824, NM(92), SITE(64757))) * 31.0); (t99501 + e_46825); })), get(T4_46787, NM(201), SITE(64758)), Value(3.0)}; call(G.hash_29, undefined, t99500, uint32_t(3)); }))) * 0.85) * num(m3_46792));
Value x_46828 = add(get(p_46824, NM(0), SITE(64759)), Value((std::cos(u_46826) * v_46827))); double y_46829 = (({ Value t99502 = get(p_46824, NM(33), SITE(64760)); (num(t99502) - (1.95 * num(m3_46792))); }) + ((std::sin(u_46826) * v_46827) * 1.2));
if ((r_46822 < 2.2)) {
(void)({ const Value t99503 = c2_46788; ({ const Value t99504[] = {Value((num(x_46828) - (r_46822 / 2.0))), Value((y_46829 - (r_46822 / 2.0))), Value(r_46822), Value(r_46822)}; invoke(t99503, NM(235), SITE(64761), t99504, uint32_t(4)); }); });
} else {
{
(void)({ const Value t99505 = c2_46788; ({ const Value t99506[] = {add(x_46828, Value((r_46822 * 0.55))), Value(y_46829)}; invoke(t99505, NM(148), SITE(64762), t99506, uint32_t(2)); }); });
(void)({ const Value t99507 = c2_46788; ({ const Value t99508[] = {x_46828, Value(y_46829), Value((r_46822 * 0.55)), Value(0.0), Value(G.TAU6_273)}; invoke(t99507, NM(158), SITE(64763), t99508, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t99515 = ({ const Value t99509[] = {({ const Value t99510[] = {({ const Value t99511 = K_46785; ({ const Value t99512[] = {get(T4_46787, NM(88), SITE(64764)), ({ const Value t99513 = L2_46791; ({ const Value t99514[] = {col_46821}; invoke(t99513, NM(237), SITE(64765), t99514, uint32_t(1)); }); })}; invoke(t99511, NM(256), SITE(64766), t99512, uint32_t(2)); }); }), get(L2_46791, NM(63), SITE(64767)), Value((0.35 * num(get(L2_46791, NM(189), SITE(64768)))))}; call(mixc14_46790, undefined, t99510, uint32_t(3)); }), Value(al_46823)}; call(css11_46789, undefined, t99509, uint32_t(2)); }); set(c2_46788, NM(49), t99515, SITE(64769)); t99515; });
(void)({ const Value t99516 = c2_46788; invoke(t99516, NM(143), SITE(64770), nullptr, uint32_t(0)); });
return undefined;
}
// sure 14713
Value w6903(const Call& c) { Globals& G = *now_; (void)c;   const Value K_46990 = c.fn->held_()[0]; const Value zz_47007 = c.fn->held_()[1]; const Value G15_47008 = c.fn->held_()[2];  Value g_47010 = c[0]; 
return ({ const Value t99959[] = {K_46990, zz_47007, g_47010, G15_47008}; call(G.kindAt_386, undefined, t99959, uint32_t(4)); });
}
// function 14717
Value w6908(const Call& c) { (void)c;     Value R3_47017 = c[0]; 
return Value((truthy(get(R3_47017, NM(353), SITE(65082))) ? 1.0 : 0.0));
}
// function 15633
Value w6956(const Call& c) { (void)c;     Value e_47168 = c[0]; 
return Value((less(get(e_47168, NM(308), SITE(65257)), Value(250.0), 1) && less(get(e_47168, NM(308), SITE(65258)), Value(285.0), 0)));
}
// warm2 15650
Value w6958(const Call& c) { (void)c;     Value K_47170 = c[0]; 
return Value(less(get(get(K_47170, NM(102), SITE(65263)), NM(84), SITE(65264)), Value(11.0), 1));
}
// canoes 15978
Value w6992(const Call& c) { Globals& G = *now_; (void)c;     Value K_47382 = c[0]; Value q2_47383 = c[1]; Value T4_47384 = c[2]; 
Value P14_47385 = f92(K_47382, T4_47384, undefined);
{ double e_47386 = 0.0;
for (; (e_47386 < 4.0); (e_47386 = (e_47386 + 1.0))) {
{
double b_47387 = (0.5 + (e_47386 * 0.55));
(void)({ const Value t100724 = P14_47385; ({ const Value t100725[] = {listed({listed({Value((-3.6)), Value((b_47387 + 0.15))}), listed({Value((-3.0)), Value(b_47387)}), listed({Value(2.8), Value(b_47387)}), listed({Value(3.4), Value((b_47387 + 0.15))}), listed({Value(2.8), Value((b_47387 + 0.34))}), listed({Value((-3.0)), Value((b_47387 + 0.34))})}), ({ Value t100726 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t100726, e_47386); })}; invoke(t100724, NM(211), SITE(65581), t100725, uint32_t(2)); }); });
}
} }
(void)({ const Value t100727 = P14_47385; ({ const Value t100728[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_47385, NM(205), SITE(65582)), Value(1.3)}; invoke(t100727, NM(213), SITE(65583), t100728, uint32_t(3)); }); });
if (truthy(({ const Value t100731 = ({ const Value t100729[] = {K_47382}; call(G.out_521, undefined, t100729, uint32_t(1)); }); !truthy(t100731) ? t100731 : ({ const Value t100730[] = {K_47382}; call(G.warm2_522, undefined, t100730, uint32_t(1)); }); }))) {
{ double e_47388 = 0.0;
for (; (e_47388 < 3.0); (e_47388 = (e_47388 + 1.0))) {
(void)({ const Value t100733 = K_47382; ({ const Value t100734[] = {({ Value t100735 = add(get(q2_47383, NM(64), SITE(65584)), Value(4.6)); add(t100735, Value((e_47388 * 1.3))); }), get(q2_47383, NM(88), SITE(65585)), ({ Obj* t100736 = object(5); copyInto(t100736, ({ const Value t100737 = K_47382; ({ const Value t100738[] = {({ Value t100739 = get(q2_47383, NM(92), SITE(65586)); add(t100739, Value(e_47388)); })}; invoke(t100737, NM(330), SITE(65587), t100738, uint32_t(1)); }); })); t100736->put(NM(112), TX(6141)); t100736->put(NM(10), TX(924)); t100736->put(NM(96), Value((truthy(double(i32(e_47388) & i32(1.0))) ? (-1.0) : 1.0))); t100736->put(NM(117), Value(((e_47388 == 2.0) ? 0.7 : 1.0))); Value{t100736}; })}; invoke(t100733, NM(107), SITE(65588), t100734, uint32_t(3)); }); });
} }
}
return undefined;
}
// pinkpipes 16102
Value w7002(const Call& c) { Globals& G = *now_; (void)c;     Value K_47457 = c[0]; Value q2_47458 = c[1]; Value T4_47459 = c[2]; 
Value P14_47460 = f92(K_47457, T4_47459, undefined); Value l_47461 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t100924 = P14_47460; ({ const Value t100925[] = {listed({l_47461}), get(T4_47459, NM(205), SITE(65696)), Value(Jmax(3.4, (0.5 * num(get(T4_47459, NM(200), SITE(65697))))))}; invoke(t100924, NM(213), SITE(65698), t100925, uint32_t(3)); }); });
(void)({ const Value t100926 = P14_47460; ({ const Value t100927[] = {listed({l_47461}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_47459, NM(200), SITE(65699))))))}; invoke(t100926, NM(213), SITE(65700), t100927, uint32_t(3)); }); });
for (Walk t100928(({ const Value t100930 = l_47461; ({ const Value t100931[] = {Value(1.0), Value((-1.0))}; invoke(t100930, NM(197), SITE(65701), t100931, uint32_t(2)); }); })); t100928.next();) { const Value t100929 = listOf(t100928.now()); Value a2_47462 = element(t100929, 0.0); Value b_47463 = element(t100929, 1.0);
(void)({ const Value t100932 = P14_47460; ({ const Value t100933[] = {a2_47462, b_47463, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t100932, NM(215), SITE(65702), t100933, uint32_t(4)); }); });
}
(void)({ const Value t100934 = P14_47460; ({ const Value t100935[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t100934, NM(212), SITE(65703), t100935, uint32_t(5)); }); });
(void)({ const Value t100936 = P14_47460; ({ const Value t100937[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t100936, NM(212), SITE(65704), t100937, uint32_t(5)); }); });
{ double e_47464 = 0.0;
for (; (e_47464 < 4.0); (e_47464 = (e_47464 + 1.0))) {
{
(void)({ const Value t100939 = P14_47460; ({ const Value t100940[] = {Value(((-4.0) + (e_47464 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_47464) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t100939, NM(212), SITE(65705), t100940, uint32_t(6)); }); });
(void)({ const Value t100941 = P14_47460; ({ const Value t100942[] = {listed({listed({listed({Value(((-3.9) + (e_47464 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_47464 * 1.5))), Value(0.7)})})}), get(P14_47460, NM(205), SITE(65706)), Value(0.9)}; invoke(t100941, NM(213), SITE(65707), t100942, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t100943[] = {K_47457}; call(G.out_521, undefined, t100943, uint32_t(1)); }))) {
(void)({ const Value t100944 = K_47457; ({ const Value t100945[] = {Value((num(get(q2_47458, NM(64), SITE(65708))) - 0.6)), get(q2_47458, NM(88), SITE(65709)), made(SHAPE(1176), {TX(6141), TX(6141), Value(4.0), TX(6145), TX(615), Value(1.0)})}; invoke(t100944, NM(107), SITE(65710), t100945, uint32_t(3)); }); });
}
return undefined;
}
// drive 19045
Value w7132(const Call& c) { (void)c;     Value o_47953 = c[0]; 
return Value(({ double t102181 = ({ Value t102179 = get(o_47953, NM(568), SITE(66591)); (num(t102179) / Jmax(5.0, num(get(o_47953, NM(150), SITE(66592))))); }); (t102181 * (1.0 - Jpow(({ Value t102180 = get(o_47953, NM(150), SITE(66593)); (num(t102180) / num(get(o_47953, NM(38), SITE(66594)))); }), 3.0))); }));
}
// turn 20018
Value w7231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48422 = c[0]; 
Value T4_48423 = get(self, NM(809), SITE(67976));
for (Walk t103456(get(T4_48423, NM(168), SITE(67977))); t103456.next();) { Value o_48424 = t103456.now();
if ((!truthy(get(o_48424, NM(502), SITE(67978))) && (std::fabs(({ Value t103457 = get(o_48424, NM(64), SITE(67979)); (num(t103457) - num(get(T4_48423, NM(64), SITE(67980)))); })) < 190.0))) {
{
(void)f465(T4_48423, o_48424, dt_48422);
(void)({ Value t103459 = get(o_48424, NM(582), SITE(67982)); ({ const Value t103458 = get(T4_48423, NM(105), SITE(67981)); set(t103459, NM(6), t103458, SITE(67983)); t103458; }); });
}
}
}
(void)({ Value t103463 = ({ const Value t103461 = T4_48423; Value t103460 = get(t103461, NM(582), SITE(67984)); if (!truthy(t103460)) { t103460 = Value(object()); set(t103461, NM(582), t103460, SITE(67985)); } t103460; }); Value t103464 = get(T4_48423, NM(64), SITE(67986)); Value t103465 = get(({ const Value t103462[] = {T4_48423}; call(G.mine_664, undefined, t103462, uint32_t(1)); }), NM(33), SITE(67987)); f464(t103463, t103464, t103465, Value(1.0), (0.28 * num(get(T4_48423, NM(11), SITE(67988)))), dt_48422, MISSING, undefined, undefined, undefined); });
return undefined;
}
// meet 20180
Value w7247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48518 = c[0]; Value q2_48519 = c[1]; Value W8_48520 = c[2]; Value t103668 = c[3]; if (t103668.undef()) t103668 = Value(1.2); Value pad2_48521 = t103668; 
double d_48522 = ({ Value t103669 = get(q2_48519, NM(64), SITE(68204)); (num(t103669) - num(get(o_48518, NM(64), SITE(68205)))); }); double u_48523 = ({ double t103672 = ({ Value t103670 = get(q2_48519, NM(150), SITE(68206)); (num(t103670) * num(get(q2_48519, NM(96), SITE(68207)))); }); (t103672 - ({ Value t103671 = get(o_48518, NM(150), SITE(68208)); (num(t103671) * num(get(o_48518, NM(96), SITE(68209)))); })); }); Value L2_48524 = add(Value((num(({ Value t103673 = get(q2_48519, NM(11), SITE(68210)); add(t103673, get(o_48518, NM(11), SITE(68211))); })) / 2.0)), pad2_48521);
if ((std::fabs(u_48523) < 0.05)) {
return (less(Value(std::fabs(d_48522)), L2_48524, 0) ? listed({Value(0.0), W8_48520}) : null);
}
Value a2_48525 = Value((((-num(L2_48524)) - d_48522) / u_48523)); Value b_48526 = Value(((num(L2_48524) - d_48522) / u_48523));
if (({ Value t103674 = a2_48525; less(t103674, b_48526, 1); })) {
(void)({ const Value t103675 = listed({b_48526, a2_48525}); const Value t103676 = listOf(t103675); a2_48525 = element(t103676, 0.0); b_48526 = element(t103676, 1.0); t103675; });
}
return ((less(b_48526, Value(0.0), 0) || less(a2_48525, W8_48520, 1)) ? null : listed({Value(Jmax(0.0, num(a2_48525))), Value(Jmin(num(W8_48520), num(b_48526)))}));
}
// drum 22321
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value t_49425 = c[0]; 
return made(SHAPE(1289), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t106335[] = {Value(0.0), ({ const Value t106336[] = {Value((num(t_49425) * 13.0))}; call(G.sin2_708, undefined, t106336, uint32_t(1)); })}; call(G.max2_711, undefined, t106335, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t106337[] = {Value(0.0), ({ const Value t106338[] = {Value(((num(t_49425) * 13.0) + 2.4))}; call(G.sin2_708, undefined, t106338, uint32_t(1)); })}; call(G.max2_711, undefined, t106337, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t106339[] = {Value((num(t_49425) * 6.5))}; call(G.sin2_708, undefined, t106339, uint32_t(1)); }))))});
}
// slap 22390
Value w7463(const Call& c) { Globals& G = *now_; (void)c;     Value t_49475 = c[0]; 
Value u_49476 = ({ const Value t106412[] = {t_49475, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_719, undefined, t106412, uint32_t(4)); });
return made(SHAPE(1282), {({ const Value t106413[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_49476}; call(G.mid2_720, undefined, t106413, uint32_t(3)); }), ({ const Value t106414[] = {G.E_722, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_49476)))}; call(G.mid2_720, undefined, t106414, uint32_t(3)); }), Value((0.1 * num(u_49476)))});
}
// paved 26308
Value w7551(const Call& c) { (void)c;     Value q2_49790 = c[0]; Value side7_49791 = c[1]; 
return (less(side7_49791, Value(0.0), 0) ? get(q2_49790, NM(312), SITE(71357)) : get(q2_49790, NM(1288), SITE(71358)));
}
// verge 26540
Value w7593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49986 = c[0]; Value side7_49987 = c[1]; 
return ({ const Value t107323[] = {({ const Value t107325 = self; Value t107324 = get(t107325, NM(2101), SITE(71636)); if (!truthy(t107324)) { t107324 = construct(global(NM(375), SITE(71638)), nullptr, uint32_t(0)); set(t107325, NM(2101), t107324, SITE(71637)); } t107324; }), Value(({ double t107326 = (std::floor((num(s2_49986) / 10.0)) * 2.0); (t107326 + (less(side7_49987, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w7594, "", 0, {s2_49986, side7_49987, self}, 2))}; call(G.keep_852, undefined, t107323, uint32_t(3)); });
}
// function 26852
Value w7638(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_50103 = c.fn->held_()[0];  Value a2_50106 = c[0]; 
return Value(((((((!truthy(get(a2_50106, NM(908), SITE(71845))) && !truthy(get(a2_50106, NM(931), SITE(71846)))) && !truthy(get(a2_50106, NM(916), SITE(71847)))) && less(({ const Value t107582[] = {Value((num(get(a2_50106, NM(0), SITE(71848))) - num(D9_50103)))}; call(G.abs5_904, undefined, t107582, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_50106, NM(88), SITE(71849)), Value(23.5), 1)) && less(get(a2_50106, NM(88), SITE(71850)), Value(26.3), 0)) && (({ Value t107583 = get(a2_50106, NM(93), SITE(71851)); !equal(t107583, ({ 0.0; undefined; })); }) || (less(get(a2_50106, NM(88), SITE(71852)), Value(24.6), 1) && less(get(a2_50106, NM(88), SITE(71853)), Value(25.5), 0)))));
}
// steps 28406
Value w7737(const Call& c) { (void)c;     Value who4_50483 = c[0]; Value list4_50484 = c[1]; Value t109036 = c[2]; if (t109036.undef()) t109036 = Value(object()); Value o_50485 = t109036; 
return Value(function(w7738, "", 1, {who4_50483, o_50485, list4_50484}, 0));
}
// function 33261
Value w7864(const Call& c) { (void)c;   const Value S37_50828 = c.fn->held_()[0]; const bool walks_50831 = truthy(c.fn->held_()[1]); const Value to_50838 = c.fn->held_()[2];  Value b_50848 = c[0]; Value i_50849 = c[1]; 
return ({ const Value t111239 = Value(function(w7865, "", 0, {S37_50828, i_50849, b_50848, Value(walks_50831), to_50838}, 0)); call(t111239, undefined, nullptr, uint32_t(0)); });
}
// function 35054
Value w8016(const Call& c) { (void)c;     Value q2_51315 = c[0]; 
return element(get(q2_51315, NM(167), SITE(76336)), 1.0);
}
// toner 35241
Value w8058(const Call& c) { (void)c;     Value K_51477 = c[0]; Value t113450 = c[1]; if (t113450.undef()) t113450 = Value(0.0); Value k_51478 = t113450; 
return (truthy(get(K_51477, NM(851), SITE(76651))) ? Value(function(w8059, "", 1, {K_51477}, 2)) : Value(function(w8060, "", 1, {K_51477, k_51478}, 2)));
}
// function 38577
Value w8227(const Call& c) { (void)c;   const Value g_52512 = c.fn->held_()[0];  const Value t115489 = listOf(c[0]); Value c2_52513 = element(t115489, 0.0); Value p_52514 = element(t115489, 1.0); 
return ({ const Value t115490 = g_52512; ({ const Value t115491[] = {p_52514, c2_52513}; invoke(t115490, NM(234), SITE(78047), t115491, uint32_t(2)); }); });
}
// clutch 43239
Value w8335(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1357;
}
// extinguisher 43248
Value w8344(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1378;
}
// function 44363
Value w8532(const Call& c) { Globals& G = *now_; (void)c;   const double ca_53752 = num(c.fn->held_()[0]); const double sa_53753 = num(c.fn->held_()[1]); const Value s0_53754 = c.fn->held_()[2]; const Value s1_53755 = c.fn->held_()[3]; const Value ph_53748 = c.fn->held_()[4]; const Value torn_53756 = c.fn->held_()[5]; const Value p_53750 = c.fn->held_()[6]; const Value gap3_53757 = c.fn->held_()[7];  Value U2_53758 = c[0]; Value Z6_53759 = c[1]; Value lod_53760 = c[2]; 
double x_53761 = ({ double t117591 = (num(U2_53758) * ca_53752); (t117591 + (num(Z6_53759) * sa_53753)); }); double y_53762 = ({ double t117592 = ((-num(U2_53758)) * sa_53753); (t117592 + (num(Z6_53759) * ca_53752)); }); Value m3_53763 = ({ const Value t117593[] = {add(Value((x_53761 * 0.05)), s0_53754), ({ Value t117594 = add(Value((y_53762 * 0.05)), s1_53755); add(t117594, Value((num(ph_53748) * 0.005))); })}; call(G.fb_1219, undefined, t117593, uint32_t(2)); }); double w_53764 = (0.1 * num(m3_53763)); Value n3_53765 = ({ const Value t117595[] = {add(add(Value(((x_53761 * 0.125) * num(torn_53756))), s1_53755), Value(w_53764)), Value(((y_53762 * 0.135) + w_53764))}; call(G.fb_1219, undefined, t117595, uint32_t(2)); }); Value g_53766 = ({ const Value t117596[] = {({ Value t117597 = add(add(Value((x_53761 * 0.15)), s0_53754), Value((0.5 * w_53764))); add(t117597, Value((0.06 * num(n3_53765)))); }), ({ Value t117598 = add(Value((y_53762 * 0.17)), s1_53755); add(t117598, Value((0.06 * num(n3_53765)))); })}; call(G.wo_1220, undefined, t117596, uint32_t(2)); }); Value g2_53767 = ({ const Value t117599[] = {({ Value t117600 = add(Value((x_53761 * 0.36)), s1_53755); add(t117600, Value((0.05 * num(n3_53765)))); }), ({ Value t117601 = add(Value((y_53762 * 0.4)), s0_53754); add(t117601, Value((0.05 * num(n3_53765)))); })}; call(G.wo_1220, undefined, t117599, uint32_t(2)); }); Value f3_53768 = ({ const Value t117602[] = {Value(((x_53761 * 0.44) + (0.12 * num(n3_53765)))), add(Value((y_53762 * 0.52)), s0_53754)}; call(G.fb_1219, undefined, t117602, uint32_t(2)); }); Value e_53769 = ({ const Value t117603[] = {add(Value((x_53761 * 1.25)), s1_53755), Value((y_53762 * 1.5))}; call(G.fb_1219, undefined, t117603, uint32_t(2)); }); double d_53770 = ({ double t117612 = ({ double t117610 = ({ double t117604 = (truthy(get(p_53750, NM(542), SITE(78739))) ? 0.66 : 0.56); (t117604 + (1.15 * num(m3_53763))); }); (t117610 + ({ double t117609 = ({ double t117607 = ({ double t117605 = (0.66 * num(n3_53765)); (t117605 + (0.72 * (num(g_53766) - 0.52))); }); (t117607 + ({ double t117606 = (0.26 * num(lod_53760)); (t117606 * (num(g2_53767) - 0.5)); })); }); (t117609 * num(({ const Value t117608[] = {Value(0.45), Value(1.0), lod_53760}; call(G.mix_26, undefined, t117608, uint32_t(3)); }))); })); }); (t117612 + ((({ double t117611 = (0.22 * num(f3_53768)); (t117611 + ((0.09 * num(e_53769)) * num(lod_53760))); }) * num(lod_53760)) * num(lod_53760))); });
Value k_53771 = Value(1.0);
if (truthy(get(p_53750, NM(542), SITE(78740)))) {
{
double t_53772 = (1.0 / num(Z6_53759));
(void)(k_53771 = ({ const Value t117613[] = {Value(({ double t117618 = ({ double t117616 = ({ double t117615 = (t_53772 - num(get(p_53750, NM(542), SITE(78741)))); (t117615 - (0.06 * num(({ const Value t117614[] = {Value((((num(U2_53758) * t_53772) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1219, undefined, t117614, uint32_t(2)); })))); }); (t117616 - (0.016 * num(n3_53765))); }); (t117618 - (({ double t117617 = (0.02 * num(f3_53768)); (t117617 + (0.012 * num(e_53769))); }) * num(lod_53760))); })), Value((-0.006)), Value(0.034)}; call(G.ease_28, undefined, t117613, uint32_t(3)); }));
}
}
(void)(G.A_1221 = Value(({ Value t117623 = ({ const Value t117619[] = {Value(({ Value t117622 = ({ const Value t117620[] = {Value(d_53770), Value((num(gap3_53757) - 0.16)), add(gap3_53757, Value(0.34))}; call(G.ease_28, undefined, t117620, uint32_t(3)); }); (num(t117622) * (0.6 + (0.4 * num(({ const Value t117621[] = {Value(d_53770), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t117621, uint32_t(3)); }))))); }))}; call(G.clamp_25, undefined, t117619, uint32_t(1)); }); (num(t117623) * num(k_53771)); })));
(void)(G.H2_1222 = Value(((0.16 * d_53770) * num(lod_53760))));
(void)(G.O_1223 = ({ const Value t117624[] = {({ Value t117626 = ({ const Value t117625[] = {Value(d_53770), Value(0.1), Value(0.92)}; call(G.ease_28, undefined, t117625, uint32_t(3)); }); add(t117626, Value(((0.1 * num(f3_53768)) * num(lod_53760)))); })}; call(G.clamp_25, undefined, t117624, uint32_t(1)); }));
return undefined;
}
// function 46724
Value w8661(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_54372 = c.fn->held_()[0]; const Value P14_54377 = c.fn->held_()[1]; const Value h4_54379 = c.fn->held_()[2];   
return ({ const Value t119880 = self; ({ const Value t119881[] = {c2_54372, P14_54377, ({ const Value t119882[] = {Value(7.0)}; call(h4_54379, undefined, t119882, uint32_t(1)); }), Value(0.0)}; invoke(t119880, NM(2100), SITE(80708), t119881, uint32_t(4)); }); });
}
// function 49198
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value p3_56023 = c[0]; 
(void)({ const Value t123308 = p3_56023; ({ const Value t123309[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1618), Value(0.04)}; invoke(t123308, NM(168), SITE(83271), t123309, uint32_t(3)); }); });
(void)({ const Value t123310 = p3_56023; ({ const Value t123311[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(3911), G.INK4_1400, Value(0.01)}; invoke(t123310, NM(108), SITE(83272), t123311, uint32_t(7)); }); });
(void)({ const Value t123312 = p3_56023; ({ const Value t123313[] = {TX(6740), Value(0.0), Value(0.9), Value(0.17), TX(1610)}; invoke(t123312, NM(104), SITE(83273), t123313, uint32_t(5)); }); });
(void)({ const Value t123314 = p3_56023; ({ const Value t123315[] = {TX(6741), Value(0.0), Value(0.7), Value(0.12), TX(1618)}; invoke(t123314, NM(104), SITE(83274), t123315, uint32_t(5)); }); });
return undefined;
}
// driver2 50859
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value L2_56351 = c[0]; Value r_56352 = c[1]; Value t123871 = c[2]; if (t123871.undef()) t123871 = Value(0.0); Value need3_56353 = t123871; 
return Value(({ Value t123874 = ({ const Value t123872[] = {get(L2_56351, NM(328), SITE(83612)), Value((num(r_56352) * num(r_56352))), Value(3.6), Value((-2.6))}; call(G.lampAt_1503, undefined, t123872, uint32_t(4)); }); Jmax(num(t123874), num(({ const Value t123873[] = {need3_56353}; call(G.clamp_25, undefined, t123873, uint32_t(1)); }))); }));
}
// LANDS 55975
Value w9071(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_3021;
}
// villa 56111
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value K_56956 = c[0]; Value i_56957 = c[1]; Value T4_56958 = c[2]; 
Value A3_56959 = ({ const Value t125109[] = {K_56956, i_56957, T4_56958, Value(20.0)}; call(G.across_1609, undefined, t125109, uint32_t(4)); });
if (!truthy(A3_56959)) {
return undefined;
}
Value P14_56960 = ({ const Value t125110[] = {K_56956, ({ Obj* t125111 = object(2); copyInto(t125111, get(A3_56959, NM(809), SITE(84400))); t125111->put(NM(200), Value((num(get(get(A3_56959, NM(809), SITE(84401)), NM(200), SITE(84402))) * 1.15))); Value{t125111}; }), made(SHAPE(177), {Value((less(({ const Value t125112 = T4_56958; ({ const Value t125113[] = {Value(1.0)}; invoke(t125112, NM(108), SITE(84403), t125113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1614, undefined, t125110, uint32_t(3)); }); Value q2_56961 = ({ Value t125116 = G.SKIN4_1604; element(t125116, double(i32((num(({ const Value t125114 = T4_56958; ({ const Value t125115[] = {Value(2.0)}; invoke(t125114, NM(108), SITE(84404), t125115, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_56962 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t125117 = P14_56960; ({ const Value t125118[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1606}; invoke(t125117, NM(212), SITE(84405), t125118, uint32_t(5)); }); });
(void)({ const Value t125119 = P14_56960; ({ const Value t125120[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t125119, NM(212), SITE(84406), t125120, uint32_t(5)); }); });
(void)({ const Value t125121 = P14_56960; ({ const Value t125122[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_56962, Value(Jmax(1.0, (0.8 * num(get(P14_56960, NM(200), SITE(84407))))))}; invoke(t125121, NM(213), SITE(84408), t125122, uint32_t(3)); }); });
(void)({ const Value t125123 = P14_56960; ({ const Value t125124[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_56961}; invoke(t125123, NM(212), SITE(84409), t125124, uint32_t(5)); }); });
(void)({ const Value t125125 = P14_56960; ({ const Value t125126[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_56957, NM(86), SITE(84410))}; invoke(t125125, NM(222), SITE(84411), t125126, uint32_t(9)); }); });
(void)({ const Value t125127 = P14_56960; ({ const Value t125128[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_56957, NM(86), SITE(84412)), Value(3.0))}; invoke(t125127, NM(222), SITE(84413), t125128, uint32_t(9)); }); });
(void)({ const Value t125129 = P14_56960; ({ const Value t125130[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_56957, NM(86), SITE(84414)), Value(4.0))}; invoke(t125129, NM(222), SITE(84415), t125130, uint32_t(9)); }); });
(void)({ const Value t125131 = P14_56960; ({ const Value t125132[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t125133 = P14_56960; ({ const Value t125134[] = {G.TERRA_1605}; invoke(t125133, NM(217), SITE(84416), t125134, uint32_t(1)); }); })}; invoke(t125131, NM(211), SITE(84417), t125132, uint32_t(2)); }); });
(void)({ const Value t125135 = P14_56960; ({ const Value t125136[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_56961}; invoke(t125135, NM(212), SITE(84418), t125136, uint32_t(5)); }); });
(void)({ const Value t125137 = P14_56960; ({ const Value t125138[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t125139 = P14_56960; ({ const Value t125140[] = {G.TERRA_1605}; invoke(t125139, NM(217), SITE(84419), t125140, uint32_t(1)); }); })}; invoke(t125137, NM(211), SITE(84420), t125138, uint32_t(2)); }); });
{ double e_56963 = 0.0;
for (; (e_56963 < 5.0); (e_56963 = (e_56963 + 1.0))) {
(void)({ const Value t125142 = P14_56960; ({ const Value t125143[] = {listed({listed({Value(((-7.0) + (e_56963 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_56963 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_56963 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_56963 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_56963 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t125142, NM(211), SITE(84421), t125143, uint32_t(3)); }); });
} }
(void)({ const Value t125144 = P14_56960; ({ const Value t125145[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_56962, Value(1.0)}; invoke(t125144, NM(213), SITE(84422), t125145, uint32_t(3)); }); });
for (Walk t125146(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t125146.next();) { const Value t125147 = listOf(t125146.now()); Value a2_56964 = element(t125147, 0.0); Value h4_56965 = element(t125147, 1.0);
(void)({ const Value t125148[] = {P14_56960, a2_56964, Value(7.0), h4_56965, Value(double(i32(num(a2_56964)) & i32(3.0)))}; call(G.cypress_1612, undefined, t125148, uint32_t(5)); });
}
for (Walk t125149(listed({Value((-25.0)), Value(24.0)})); t125149.next();) { Value a2_56966 = t125149.now();
(void)({ const Value t125150[] = {P14_56960, a2_56966, Value(8.0), Value(9.0), Value(double(i32(num(a2_56966)) & i32(7.0)))}; call(G.palm_1613, undefined, t125150, uint32_t(5)); });
}
(void)({ const Value t125151 = P14_56960; ({ const Value t125152[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(72), Value(1.0)}; invoke(t125151, NM(229), SITE(84423), t125152, uint32_t(5)); }); });
(void)({ const Value t125153 = P14_56960; ({ const Value t125154[] = {Value(56.0), Value(0.0), Value(23.0), TX(72), Value(3.0)}; invoke(t125153, NM(229), SITE(84424), t125154, uint32_t(5)); }); });
(void)({ const Value t125155 = P14_56960; ({ const Value t125156[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t125155, NM(220), SITE(84425), t125156, uint32_t(3)); }); });
{ double e_56967 = 0.0;
for (; (e_56967 < 8.0); (e_56967 = (e_56967 + 1.0))) {
(void)({ const Value t125158 = P14_56960; ({ const Value t125159[] = {Value(((-42.0) + (e_56967 * 12.0))), Value(6.0), Value(1.5), G.WARM3_275, Value(0.9)}; invoke(t125158, NM(225), SITE(84426), t125159, uint32_t(5)); }); });
} }
(void)({ const Value t125160[] = {K_56956, P14_56960, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_286, undefined, t125160, uint32_t(6)); });
return undefined;
}
// skijump 56639
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value K_57278 = c[0]; Value i_57279 = c[1]; Value T4_57280 = c[2]; 
Value g_57281 = ({ const Value t126110 = K_57278; ({ const Value t126111[] = {Value(0.5), get(T4_57280, NM(200), SITE(84970))}; invoke(t126110, NM(356), SITE(84971), t126111, uint32_t(2)); }); }); Value P14_57282 = f92(K_57278, T4_57280, made(SHAPE(1195), {g_57281, Value((less(({ const Value t126112 = T4_57280; ({ const Value t126113[] = {Value(1.0)}; invoke(t126112, NM(108), SITE(84972), t126113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__57283 = ({ const Value t126114 = K_57278; ({ const Value t126115[] = {(less(get(K_57278, NM(307), SITE(84980)), Value(0.3), 1) ? ({ const Value t126116 = K_57278; ({ const Value t126117[] = {get(get(K_57278, NM(154), SITE(84973)), NM(63), SITE(84974)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_57278, NM(154), SITE(84975)), NM(231), SITE(84976))))))}; invoke(t126116, NM(199), SITE(84977), t126117, uint32_t(3)); }); }) : ({ const Value t126118 = get(K_57278, NM(154), SITE(84978)); ({ const Value t126119[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t126118, NM(237), SITE(84979), t126119, uint32_t(1)); }); }))}; invoke(t126114, NM(198), SITE(84981), t126115, uint32_t(1)); }); });
(void)({ const Value t126120 = P14_57282; ({ const Value t126121[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t126122[] = {K_57278, get(i_57279, NM(88), SITE(84982)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__434, undefined, t126122, uint32_t(3)); })}; invoke(t126120, NM(211), SITE(84983), t126121, uint32_t(2)); }); });
(void)({ const Value t126123 = P14_57282; ({ const Value t126124[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t126123, NM(211), SITE(84984), t126124, uint32_t(2)); }); });
(void)({ const Value t126125 = P14_57282; ({ const Value t126126[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__57283}; invoke(t126125, NM(211), SITE(84985), t126126, uint32_t(2)); }); });
(void)({ const Value t126127 = P14_57282; ({ const Value t126128[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t126127, NM(212), SITE(84986), t126128, uint32_t(5)); }); });
(void)({ const Value t126129 = P14_57282; ({ const Value t126130[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t126129, NM(211), SITE(84987), t126130, uint32_t(2)); }); });
(void)({ const Value t126131 = P14_57282; ({ const Value t126132[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_57279, NM(86), SITE(84988)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t126131, NM(222), SITE(84989), t126132, uint32_t(10)); }); });
(void)({ const Value t126133 = P14_57282; ({ const Value t126134[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t126133, NM(211), SITE(84990), t126134, uint32_t(2)); }); });
(void)({ const Value t126135 = P14_57282; ({ const Value t126136[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_57282, NM(200), SITE(84991))))))}; invoke(t126135, NM(213), SITE(84992), t126136, uint32_t(3)); }); });
(void)({ const Value t126137 = P14_57282; ({ const Value t126138[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t126137, NM(225), SITE(84993), t126138, uint32_t(4)); }); });
(void)({ const Value t126139 = P14_57282; ({ const Value t126140[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM3_275, Value(0.3)}; invoke(t126139, NM(227), SITE(84994), t126140, uint32_t(5)); }); });
if ((less(get(K_57278, NM(307), SITE(84995)), Value(0.4), 1) && less(get(get(K_57278, NM(154), SITE(84996)), NM(328), SITE(84997)), Value((-6.0)), 1))) {
{
double u_57284 = Jmod(num(({ double t126143 = (num(get(K_57278, NM(105), SITE(84998))) / 9.0); add(Value(t126143), ({ const Value t126141 = T4_57280; ({ const Value t126142[] = {Value(6.0)}; invoke(t126141, NM(108), SITE(84999), t126142, uint32_t(1)); }); })); })), 1.0); Value v_57285 = ({ const Value t126144[] = {Value((u_57284 / 0.5))}; call(G.clamp_25, undefined, t126144, uint32_t(1)); });
if ((u_57284 < 0.5)) {
{
Value a2_57286 = ({ const Value t126145[] = {Value(118.0), Value(20.0), v_57285}; call(G.mix_26, undefined, t126145, uint32_t(3)); }); Value b_57287 = (less(v_57285, Value(0.45), 0) ? ({ const Value t126146[] = {Value(112.0), Value(60.0), Value((num(v_57285) / 0.45))}; call(G.mix_26, undefined, t126146, uint32_t(3)); }) : ({ const Value t126147[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_57285) - 0.45) / 0.55), 1.4))}; call(G.mix_26, undefined, t126147, uint32_t(3)); }));
(void)({ const Value t126148 = P14_57282; ({ const Value t126149[] = {a2_57286, b_57287, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t126148, NM(212), SITE(85000), t126149, uint32_t(6)); }); });
(void)({ const Value t126150 = P14_57282; ({ const Value t126151[] = {listed({listed({listed({Value((num(a2_57286) - 2.6)), Value((num(b_57287) - 0.2))}), listed({add(a2_57286, Value(2.0)), add(b_57287, Value(0.7))})})}), get(P14_57282, NM(205), SITE(85001)), Value(1.0)}; invoke(t126150, NM(213), SITE(85002), t126151, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// ropeOf 56875
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value K_57449 = c[0]; Value i_57450 = c[1]; 
double dir_57451 = (truthy(double(i32(num(get(i_57450, NM(86), SITE(85294)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_57452 = Value(function(w9157, "X", 1, {i_57450, Value(dir_57451)}, 2)); Value l_57453 = ({ Arr* t126523 = array(3); t126523->push(listed({Value(4.0), add(({ const Value t126524 = get(K_57449, NM(101), SITE(85295)); ({ const Value t126525[] = {f9157(Value(4.0), i_57450, dir_57451)}; invoke(t126524, NM(344), SITE(85296), t126525, uint32_t(1)); }); }), Value(15.5))})); spread(t126523, ({ const Value t126526 = G.TOWERS_1637; ({ const Value t126527[] = {Value(function(w9158, "", 1, {K_57449, X_57452, i_57450, Value(dir_57451)}, 2))}; invoke(t126526, NM(41), SITE(85297), t126527, uint32_t(1)); }); })); t126523->push(listed({Value(940.0), add(({ const Value t126528 = get(K_57449, NM(63), SITE(85298)); ({ const Value t126529[] = {f9157(Value(940.0), i_57450, dir_57451), Value(940.0)}; invoke(t126528, NM(6), SITE(85299), t126529, uint32_t(2)); }); }), Value(9.0))})); Value{t126523}; });
return made(SHAPE(1494), {X_57452, Value(dir_57451), l_57453, Value(function(w9159, "y", 1, {l_57453}, 0))});
}
// lago 57231
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57622 = c[0]; Value X_57623 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t127085[] = {sd_57622, Value(1421.0), Value((num(X_57623) / 3400.0))}; call(G.noise_30, undefined, t127085, uint32_t(3)); })))));
}
// lake2 57234
Value w9198(const Call& c) { (void)c;     Value V3_57635 = c[0]; Value low9_57636 = c[1]; Value more7_57637 = c[2]; Value soft9_57638 = c[3]; 
return Value(function(w9199, "", 6, {V3_57635, soft9_57638, low9_57636, more7_57637}, 2));
}
// ashore 57557
Value w9235(const Call& c) { (void)c;     Value f3_57832 = c[0]; 
return ({ const Value t127443 = global(NM(2), SITE(85851)); ({ const Value t127444[] = {Value(function(w9236, "", 3, {f3_57832}, 2)), made(SHAPE(802), {f3_57832})}; invoke(t127443, NM(406), SITE(85852), t127444, uint32_t(2)); }); });
}
// snowbar 58285
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value K_58161 = c[0]; Value q2_58162 = c[1]; Value T4_58163 = c[2]; 
Value P14_58164 = f92(K_58161, T4_58163, undefined);
(void)({ const Value t128102 = P14_58164; ({ const Value t128103[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t128102, NM(211), SITE(86278), t128103, uint32_t(2)); }); });
(void)({ const Value t128104 = P14_58164; ({ const Value t128105[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_58164, NM(205), SITE(86279)), Value(1.2)}; invoke(t128104, NM(213), SITE(86280), t128105, uint32_t(3)); }); });
(void)({ const Value t128106 = P14_58164; ({ const Value t128107[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t128106, NM(212), SITE(86281), t128107, uint32_t(5)); }); });
if ((less(get(get(K_58161, NM(102), SITE(86282)), NM(83), SITE(86283)), Value(0.4), 0) && less(get(get(K_58161, NM(154), SITE(86284)), NM(328), SITE(86285)), Value((-16.0)), 1))) {
{ double e_58165 = 0.0;
for (; (e_58165 < 7.0); (e_58165 = (e_58165 + 1.0))) {
(void)({ const Value t128109[] = {K_58161, q2_58162, Value(((-5.0) + (e_58165 * 1.6))), made(SHAPE(1514), {Value((truthy(double(i32(e_58165) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t128110 = (num(get(K_58161, NM(105), SITE(86286))) * 3.0); (t128110 + (e_58165 * 2.0)); })) > 0.7) ? TX(949) : TX(51)), (truthy(double(i32(e_58165) & i32(1.0))) ? TX(613) : ({ 0.0; undefined; })), Value((truthy(({ const Value t128111[] = {K_58161}; call(G.snowy3_1696, undefined, t128111, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t128112 = listed({TX(6116), TX(6878), TX(6156)}); element(t128112, Jmod(e_58165, 3.0)); })}), Value(e_58165)}; call(G.one3_1697, undefined, t128109, uint32_t(5)); });
} }
}
{ double e_58166 = 0.0;
for (; (e_58166 <= 8.0); (e_58166 = (e_58166 + 1.0))) {
(void)({ const Value t128114 = P14_58164; ({ const Value t128115[] = {Value(((-4.0) + e_58166)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t128114, NM(225), SITE(86287), t128115, uint32_t(6)); }); });
} }
(void)({ const Value t128116 = P14_58164; ({ const Value t128117[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM3_275, Value(0.25), Value(0.5)}; invoke(t128116, NM(227), SITE(86288), t128117, uint32_t(6)); }); });
return undefined;
}
// snow 58346
Value w9327(const Call& c) { (void)c;     Value d_58203 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_58203) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// duel 60273
Value w9497(const Call& c) { Globals& G = *now_; (void)c;     Value K_59113 = c[0]; Value q2_59114 = c[1]; Value T4_59115 = c[2]; 
double t_59116 = Jmod(num(get(K_59113, NM(105), SITE(87980))), 24.0); bool down5_59117 = ((t_59116 > 15.0) && (t_59116 < 21.0)); bool shot2_59118 = ((t_59116 > 14.7) && (t_59116 < 15.0));
for (Walk t130820(listed({Value((-1.0)), Value(1.0)})); t130820.next();) { Value d_59119 = t130820.now();
{
Value X_59120 = ({ Value t130821 = get(q2_59114, NM(64), SITE(87981)); add(t130821, Value((num(d_59119) * 6.5))); }); bool fall2_59121 = (less(d_59119, Value(0.0), 1) && down5_59117);
if (!fall2_59121) {
(void)({ const Value t130822 = K_59113; ({ const Value t130823[] = {X_59120, get(q2_59114, NM(88), SITE(87982)), made(SHAPE(1532), {(less(d_59119, Value(0.0), 0) ? TX(7021) : TX(7022)), TX(6887), TX(7019), Value(2.0), (less(d_59119, Value(0.0), 0) ? TX(7023) : TX(7024)), (((t_59116 > 14.4) && (t_59116 < 21.0)) ? TX(647) : TX(51)), Value((-num(d_59119)))})}; invoke(t130822, NM(107), SITE(87983), t130823, uint32_t(3)); }); });
} else {
{
Value P14_59122 = ({ const Value t130824[] = {K_59113, ({ const Value t130825 = K_59113; ({ const Value t130826[] = {X_59120, get(q2_59114, NM(88), SITE(87984))}; invoke(t130825, NM(268), SITE(87985), t130826, uint32_t(2)); }); }), get(T4_59115, NM(33), SITE(87986)), get(T4_59115, NM(200), SITE(87987)), get(T4_59115, NM(205), SITE(87988))}; call(G.pen4_1730, undefined, t130824, uint32_t(5)); });
(void)({ const Value t130827 = P14_59122; ({ const Value t130828[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t130829 = T4_59115; ({ const Value t130830[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t130829, NM(143), SITE(87989), t130830, uint32_t(1)); }); })}; invoke(t130827, NM(211), SITE(87990), t130828, uint32_t(2)); }); });
(void)({ const Value t130831 = P14_59122; ({ const Value t130832[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t130833 = T4_59115; ({ const Value t130834[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t130833, NM(143), SITE(87991), t130834, uint32_t(1)); }); }), Value(true)}; invoke(t130831, NM(215), SITE(87992), t130832, uint32_t(5)); }); });
(void)({ const Value t130835 = P14_59122; ({ const Value t130836[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t130837 = T4_59115; ({ const Value t130838[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t130837, NM(143), SITE(87993), t130838, uint32_t(1)); }); })}; invoke(t130835, NM(211), SITE(87994), t130836, uint32_t(2)); }); });
}
}
if (shot2_59118) {
{
Value P14_59123 = ({ const Value t130839[] = {K_59113, ({ const Value t130840 = K_59113; ({ const Value t130841[] = {X_59120, get(q2_59114, NM(88), SITE(87995))}; invoke(t130840, NM(268), SITE(87996), t130841, uint32_t(2)); }); }), get(T4_59115, NM(33), SITE(87997)), get(T4_59115, NM(200), SITE(87998)), get(T4_59115, NM(205), SITE(87999)), Value((-num(d_59119)))}; call(G.pen4_1730, undefined, t130839, uint32_t(6)); });
(void)({ const Value t130842[] = {K_59113, ({ const Value t130843 = P14_59123; ({ const Value t130844[] = {Value(0.8)}; invoke(t130843, NM(90), SITE(88000), t130844, uint32_t(1)); }); }), ({ const Value t130845 = P14_59123; ({ const Value t130846[] = {Value(1.15)}; invoke(t130845, NM(207), SITE(88001), t130846, uint32_t(1)); }); }), Value((1.2 * num(get(T4_59115, NM(200), SITE(88002))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow_1731, undefined, t130842, uint32_t(6)); });
}
}
}
}
{ double j_59124 = 0.0;
for (; (j_59124 < 6.0); (j_59124 = (j_59124 + 1.0))) {
(void)({ const Value t130848 = K_59113; ({ const Value t130849[] = {Value(({ double t130850 = (num(get(q2_59114, NM(64), SITE(88003))) - 5.0); (t130850 + (j_59124 * 1.9)); })), add(get(q2_59114, NM(88), SITE(88004)), Value(2.4)), ({ Obj* t130851 = object(6); copyInto(t130851, ({ const Value t130852 = K_59113; ({ const Value t130853[] = {({ Value t130854 = get(q2_59114, NM(92), SITE(88005)); add(t130854, Value(j_59124)); })}; invoke(t130852, NM(330), SITE(88006), t130853, uint32_t(1)); }); })); t130851->put(NM(125), Value(double(i32(j_59124) & i32(1.0)))); t130851->put(NM(126), TX(7025)); t130851->put(NM(95), (truthy(({ const bool t130855 = down5_59117; !t130855 ? Value(t130855) : Value(Jmod(j_59124, 2.0)); })) ? TX(949) : TX(51))); t130851->put(NM(10), ((j_59124 == 2.0) ? TX(614) : ({ 0.0; undefined; }))); t130851->put(NM(96), Value(((j_59124 < 3.0) ? 1.0 : (-1.0)))); Value{t130851}; })}; invoke(t130848, NM(107), SITE(88007), t130849, uint32_t(3)); }); });
} }
return undefined;
}
// function 63694
Value w9770(const Call& c) { (void)c;   const Value K_60453 = c.fn->held_()[0]; const Value i_60454 = c.fn->held_()[1];  Value X_60468 = c[0]; 
return ({ const Value t133959 = get(K_60453, NM(63), SITE(89809)); ({ const Value t133960[] = {X_60468, Value((num(get(i_60454, NM(88), SITE(89810))) - 1.0))}; invoke(t133959, NM(6), SITE(89811), t133960, uint32_t(2)); }); });
}
// byWater 63837
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value K_60540 = c[0]; Value q2_60541 = c[1]; 
return ({ const Value t134206[] = {K_60540, made(SHAPE(1557), {get(q2_60541, NM(64), SITE(89962)), Value(118.0)})}; call(G.wet3_1674, undefined, t134206, uint32_t(2)); });
}
// manAt 63855
Value w9791(const Call& c) { (void)c;     Value K_60558 = c[0]; Value z_60559 = c[1]; Value x_60560 = c[2]; Value y_60561 = c[3]; Value seed2_60562 = c[4]; Value o_60563 = c[5]; 
Value l_60564 = ({ Obj* t134235 = object(2); copyInto(t134235, ({ const Value t134236 = K_60558; ({ const Value t134237[] = {seed2_60562}; invoke(t134236, NM(330), SITE(89999), t134237, uint32_t(1)); }); })); copyInto(t134235, o_60563); Value{t134235}; });
(void)({ Value t134245 = get(K_60558, NM(110), SITE(90000)); double t134246 = ({ Value t134238 = get(K_60558, NM(166), SITE(90001)); (num(t134238) / num(add(z_60559, get(K_60558, NM(257), SITE(90002))))); }); f486(t134245, x_60560, y_60561, Value(t134246), ({ Obj* t134239 = object(6); copyInto(t134239, l_60564); t134239->put(NM(105), get(K_60558, NM(105), SITE(90003))); t134239->put(NM(115), ({ const Value t134240 = get(l_60564, NM(115), SITE(90004)); truthy(t134240) ? t134240 : TX(297); })); t134239->put(NM(129), get(o_60563, NM(129), SITE(90005))); t134239->put(NM(263), Value(function(w9792, "tint", 1, {K_60558, z_60559}, 2))); t134239->put(NM(204), ({ const Value t134241 = K_60558; ({ const Value t134242[] = {get(K_60558, NM(204), SITE(90006)), Value((0.7 * (1.0 - num(({ const Value t134243 = K_60558; ({ const Value t134244[] = {z_60559}; invoke(t134243, NM(264), SITE(90007), t134244, uint32_t(1)); }); })))))}; invoke(t134241, NM(198), SITE(90008), t134242, uint32_t(2)); }); })); Value{t134239}; })); });
return undefined;
}
// LIGHTS 65861
Value w9997(const Call& c) { (void)c;      
return Value(function(w9998, "", 1, {}, 2));
}
// species 66228
Value w10012(const Call& c) { (void)c;     Value r_61831 = c[0]; 
return (less(r_61831, Value(0.4), 0) ? listed({TX(7056), Value(0.8), Value(2.0)}) : (less(r_61831, Value(0.6), 0) ? listed({TX(7058), Value(0.6), Value(1.4)}) : (less(r_61831, Value(0.74), 0) ? listed({TX(7425), Value(2.2), Value(4.0)}) : (less(r_61831, Value(0.86), 0) ? listed({TX(7057), Value(0.8), Value(1.6)}) : listed({TX(97), Value(0.7), Value(2.6)})))));
}
// sausage 66594
Value w10059(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137684[] = {Value(5.0), Value(function(w10060, "", 1, {}, 2))}; call(G.set5_1954, undefined, t137684, uint32_t(2)); });
}
// lamp4 66615
Value w10080(const Call& c) { Globals& G = *now_; (void)c;     Value K_62085 = c[0]; Value t137710 = c[1]; if (t137710.undef()) t137710 = Value(0.0); Value s2_62086 = t137710; 
return ({ const Value t137711 = get(K_62085, NM(154), SITE(92047)); ({ const Value t137712[] = {({ const Value t137713[] = {s2_62086, Value(772.0)}; call(G.hash_29, undefined, t137713, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t137711, NM(81), SITE(92048), t137712, uint32_t(4)); }); });
}
// each 67195
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value j_62477 = c[0]; Value r_62478 = c[1]; 
return made(SHAPE(1646), {Value((less(({ const Value t138464[] = {Value(12.0)}; call(r_62478, undefined, t138464, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t138463[] = {Value(13.0)}; call(r_62478, undefined, t138463, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t138467 = G.COATS3_2014; element(t138467, double(i32(({ Value t138466 = ({ const Value t138465[] = {Value(14.0)}; call(r_62478, undefined, t138465, uint32_t(1)); }); (num(t138466) * num(lengthOf(G.COATS3_2014, SITE(92498)))); })) | i32(0.0))); })});
}
// photo 67382
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K_62599 = c[0]; Value q2_62600 = c[1]; Value T4_62601 = c[2]; 
(void)({ const Value t138945[] = {K_62599, q2_62600, made(SHAPE(1643), {({ Value t138948 = listed({TX(2040), TX(1958), TX(1041), TX(1943)}); element(t138948, double(i32((num(({ const Value t138946 = T4_62601; ({ const Value t138947[] = {Value(1.0)}; invoke(t138946, NM(108), SITE(92798), t138947, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_62600, NM(64), SITE(92799))) - 5.0)), Value(5.0), ({ Value t138951 = listed({TX(7503), TX(1959), TX(7494)}); element(t138951, double(i32((num(({ const Value t138949 = T4_62601; ({ const Value t138950[] = {Value(2.0)}; invoke(t138949, NM(108), SITE(92800), t138950, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2012, undefined, t138945, uint32_t(3)); });
{ double j_62602 = 0.0;
for (; ({ double t138955 = j_62602; (t138955 < (2.0 + double(i32((num(({ const Value t138953 = T4_62601; ({ const Value t138954[] = {Value(3.0)}; invoke(t138953, NM(108), SITE(92801), t138954, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_62602 = (j_62602 + 1.0))) {
(void)({ const Value t138956 = K_62599; ({ const Value t138957[] = {({ Value t138958 = get(q2_62600, NM(64), SITE(92802)); add(t138958, Value((j_62602 * 1.4))); }), ({ Value t138959 = get(q2_62600, NM(88), SITE(92803)); add(t138959, Value((0.3 * j_62602))); }), ({ Obj* t138960 = object(6); copyInto(t138960, ({ const Value t138961 = K_62599; ({ const Value t138962[] = {({ Value t138963 = get(q2_62600, NM(92), SITE(92804)); add(t138963, Value(j_62602)); })}; invoke(t138961, NM(330), SITE(92805), t138962, uint32_t(1)); }); })); t138960->put(NM(125), Value((less(({ const Value t138964 = T4_62601; ({ const Value t138965[] = {Value((6.0 + j_62602))}; invoke(t138964, NM(108), SITE(92806), t138965, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t138960->put(NM(126), TX(1961)); t138960->put(NM(95), ((j_62602 == 1.0) ? TX(949) : TX(51))); t138960->put(NM(10), (truthy(j_62602) ? ({ 0.0; undefined; }) : TX(614))); t138960->put(NM(96), Value((truthy(j_62602) ? (-1.0) : 1.0))); Value{t138960}; })}; invoke(t138956, NM(107), SITE(92807), t138957, uint32_t(3)); }); });
} }
return undefined;
}
// seals 68248
Value w10281(const Call& c) { Globals& G = *now_; (void)c;     Value K_63164 = c[0]; Value i_63165 = c[1]; Value T03_63166 = c[2]; 
if (!truthy(({ const Value t140695[] = {K_63164, i_63165, Value((-40.0)), Value(40.0)}; call(G.wide2_2019, undefined, t140695, uint32_t(4)); }))) {
return undefined;
}
Value T4_63167 = ({ const Value t140696[] = {K_63164, i_63165, T03_63166, Value((-4.0))}; call(G.shoreline_2031, undefined, t140696, uint32_t(4)); }); Value y_63168 = ({ const Value t140697 = K_63164; ({ const Value t140698[] = {Value(1.3), get(T4_63167, NM(88), SITE(93999))}; invoke(t140697, NM(269), SITE(94000), t140698, uint32_t(2)); }); }); Value P14_63169 = ({ const Value t140699[] = {K_63164, get(T4_63167, NM(90), SITE(94001)), y_63168, get(T4_63167, NM(200), SITE(94002)), get(T4_63167, NM(204), SITE(94003))}; call(G.pen4_1730, undefined, t140699, uint32_t(5)); });
(void)({ const Value t140700 = P14_63169; ({ const Value t140701[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t140702 = T4_63167; ({ const Value t140703[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t140702, NM(206), SITE(94004), t140703, uint32_t(1)); }); })}; invoke(t140700, NM(211), SITE(94005), t140701, uint32_t(2)); }); });
{ double j_63170 = 0.0;
for (; (j_63170 < 34.0); (j_63170 = (j_63170 + 1.0))) {
{
double x_63171 = ((-31.0) + (63.0 * num(({ const Value t140705 = T4_63167; ({ const Value t140706[] = {Value((j_63170 + 100.0))}; invoke(t140705, NM(108), SITE(94006), t140706, uint32_t(1)); }); })))); double b_63172 = (0.9 - (1.4 * num(({ const Value t140707 = T4_63167; ({ const Value t140708[] = {Value((j_63170 + 140.0))}; invoke(t140707, NM(108), SITE(94007), t140708, uint32_t(1)); }); })))); double d_63173 = (less(({ const Value t140709 = T4_63167; ({ const Value t140710[] = {Value((j_63170 + 180.0))}; invoke(t140709, NM(108), SITE(94008), t140710, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_63174 = (less(({ const Value t140712 = T4_63167; ({ const Value t140713[] = {Value((j_63170 + 220.0))}; invoke(t140712, NM(108), SITE(94010), t140713, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t140711 = (num(get(K_63164, NM(105), SITE(94009))) * 1.4); (t140711 + j_63170); })))) : 0.16); double k_63175 = (less(({ const Value t140714 = T4_63167; ({ const Value t140715[] = {Value((j_63170 + 260.0))}; invoke(t140714, NM(108), SITE(94011), t140715, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t140716 = P14_63169; ({ const Value t140717[] = {listed({f10282((-1.0), 0.0, x_63171, d_63173, k_63175, b_63172), f10282((-0.8), 0.3, x_63171, d_63173, k_63175, b_63172), f10282((-0.1), 0.5, x_63171, d_63173, k_63175, b_63172), f10282(0.3, (0.42 + (up6_63174 * 0.6)), x_63171, d_63173, k_63175, b_63172), f10282(0.42, (0.55 + up6_63174), x_63171, d_63173, k_63175, b_63172), f10282(0.62, (0.56 + up6_63174), x_63171, d_63173, k_63175, b_63172), f10282(0.8, (0.42 + up6_63174), x_63171, d_63173, k_63175, b_63172), f10282(0.62, (0.3 + (up6_63174 * 0.4)), x_63171, d_63173, k_63175, b_63172), f10282(0.7, 0.0, x_63171, d_63173, k_63175, b_63172)}), ({ const Value t140718 = T4_63167; ({ const Value t140719[] = {({ Value t140720 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t140720, Jmod(j_63170, 3.0)); })}; invoke(t140718, NM(206), SITE(94012), t140719, uint32_t(1)); }); }), Value(less(get(T4_63167, NM(200), SITE(94013)), Value(2.4), 1))}; invoke(t140716, NM(211), SITE(94014), t140717, uint32_t(3)); }); });
}
} }
return undefined;
}
// bank3 68731
Value w10298(const Call& c) { (void)c;     Value K_63243 = c[0]; Value i_63244 = c[1]; Value T4_63245 = c[2]; Value w_63246 = c[3]; 
const Value t140939 = K_63243; needObject(t140939); Value c2_63247 = get(t140939, NM(110), SITE(94152)); Value m3_63248 = get(T4_63245, NM(200), SITE(94153)); double n3_63249 = 8.0; Value low9_63251 = ({ const Value t140940 = global(NM(136), SITE(94154)); ({ const Value t140941[] = {made(SHAPE(10), {Value((n3_63249 + 1.0))}), Value(function(w10300, "", 2, {K_63243, i_63244, T4_63245, w_63246, Value(n3_63249)}, 2))}; invoke(t140940, NM(80), SITE(94155), t140941, uint32_t(2)); }); });
if (({ Value t140944 = ({ const Value t140942 = global(NM(39), SITE(94156)); ({ Arr* t140943 = array(1); spread(t140943, low9_63251); const Value t140943r = invoke(t140942, NM(260), SITE(94157), t140943->a, uint32_t(t140943->n)); keep(t140943); t140943r; }); }); less(t140944, Value((0.35 * num(m3_63248))), 0); })) {
return undefined;
}
double l_63252 = (Jmax(0.0, num(element(low9_63251, 0.0))) / num(m3_63248)); double r_63253 = (Jmax(0.0, num(element(low9_63251, n3_63249))) / num(m3_63248));
(void)({ const Value t140945 = c2_63247; invoke(t140945, NM(141), SITE(94158), nullptr, uint32_t(0)); });
(void)({ const Value t140946 = c2_63247; ({ const Value t140947[] = {Value(({ Value t140948 = get(T4_63245, NM(90), SITE(94159)); (num(t140948) - (num(w_63246) * num(m3_63248))); })), get(T4_63245, NM(33), SITE(94160))}; invoke(t140946, NM(148), SITE(94161), t140947, uint32_t(2)); }); });
(void)({ const Value t140949 = c2_63247; ({ const Value t140950[] = {({ Value t140951 = get(T4_63245, NM(90), SITE(94162)); add(t140951, Value((num(w_63246) * num(m3_63248)))); }), get(T4_63245, NM(33), SITE(94163))}; invoke(t140949, NM(147), SITE(94164), t140950, uint32_t(2)); }); });
(void)({ const Value t140952 = c2_63247; ({ const Value t140953[] = {({ Value t140954 = get(T4_63245, NM(90), SITE(94165)); add(t140954, Value((num(add(w_63246, Value((1.4 * (r_63253 + 8.0))))) * num(m3_63248)))); }), ({ Value t140955 = get(T4_63245, NM(33), SITE(94166)); add(t140955, Value(((r_63253 + 8.0) * num(m3_63248)))); })}; invoke(t140952, NM(147), SITE(94167), t140953, uint32_t(2)); }); });
{ double e_63257 = n3_63249;
for (; (e_63257 >= 0.0); (e_63257 = (e_63257 - 1.0))) {
(void)({ const Value t140957 = c2_63247; ({ const Value t140958[] = {({ Value t140960 = get(T4_63245, NM(90), SITE(94168)); add(t140960, Value((({ double t140959 = f10299(Value(e_63257), i_63244, w_63246, n3_63249); (t140959 - num(get(i_63244, NM(64), SITE(94169)))); }) * num(m3_63248)))); }), ({ Value t140962 = ({ Value t140961 = get(T4_63245, NM(33), SITE(94170)); add(t140961, Value(Jmax(0.0, num(element(low9_63251, e_63257))))); }); add(t140962, Value((8.0 * num(m3_63248)))); })}; invoke(t140957, NM(147), SITE(94171), t140958, uint32_t(2)); }); });
} }
(void)({ const Value t140963 = c2_63247; ({ const Value t140964[] = {Value(({ Value t140965 = get(T4_63245, NM(90), SITE(94172)); (num(t140965) - (num(add(w_63246, Value((1.4 * (l_63252 + 8.0))))) * num(m3_63248))); })), ({ Value t140966 = get(T4_63245, NM(33), SITE(94173)); add(t140966, Value(((l_63252 + 8.0) * num(m3_63248)))); })}; invoke(t140963, NM(147), SITE(94174), t140964, uint32_t(2)); }); });
(void)({ const Value t140967 = c2_63247; invoke(t140967, NM(146), SITE(94175), nullptr, uint32_t(0)); });
(void)({ const Value t140968 = get(T4_63245, NM(1269), SITE(94176)); set(c2_63247, NM(49), t140968, SITE(94177)); t140968; });
(void)({ const Value t140969 = c2_63247; invoke(t140969, NM(143), SITE(94178), nullptr, uint32_t(0)); });
(void)({ const Value t140972 = ({ const Value t140970 = K_63243; ({ const Value t140971[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t140970, NM(198), SITE(94179), t140971, uint32_t(2)); }); }); set(c2_63247, NM(49), t140972, SITE(94180)); t140972; });
(void)({ const Value t140973 = c2_63247; invoke(t140973, NM(143), SITE(94181), nullptr, uint32_t(0)); });
return undefined;
}
// up6 68755
Value f10306(Value X_63278, Value z_63279, Value go4_63280, Value c2_63268, Value K_63262, Value i_63263) { 
(void)({ const Value t141027 = c2_63268; invoke(t141027, NM(54), SITE(94229), nullptr, uint32_t(0)); });
(void)({ const Value t141028 = c2_63268; ({ const Value t141029[] = {Value(0.0), Value(f10305(X_63278, z_63279, K_63262, i_63263))}; invoke(t141028, NM(165), SITE(94230), t141029, uint32_t(2)); }); });
(void)call(go4_63280, undefined, nullptr, uint32_t(0));
(void)({ const Value t141030 = c2_63268; invoke(t141030, NM(61), SITE(94231), nullptr, uint32_t(0)); });
return undefined;
}
// function 68968
Value w10341(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63367 = c.fn->held_()[0]; const Value P14_63368 = c.fn->held_()[1]; const Value mat5_63369 = c.fn->held_()[2];   
{ double e_63370 = 0.0;
for (; (e_63370 < 6.0); (e_63370 = (e_63370 + 1.0))) {
(void)({ double t141240 = ((-1.7) + (e_63370 * 0.68)); Value t141241 = ({ Value t141239 = G.GRAIN2_2052; element(t141239, Jmod(double(i32(num(({ double t141238 = e_63370; add(Value(t141238), get(S37_63367, NM(92), SITE(94339))); }))) & i32(7.0)), 5.0)); }); f2591(S37_63367, t141240, t141241, 0.62, (0.5 + (0.14 * double(i32(e_63370) & i32(1.0))))); });
} }
(void)({ const Value t141242 = P14_63368; ({ const Value t141243[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t141244[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_63369, undefined, t141244, uint32_t(1)); })}; invoke(t141242, NM(212), SITE(94340), t141243, uint32_t(5)); }); });
return undefined;
}
// graves 70589
Value w10472(const Call& c) { Globals& G = *now_; (void)c;     Value K_63992 = c[0]; Value i_63993 = c[1]; Value T4_63994 = c[2]; 
const Value t142769 = T4_63994; needObject(t142769); Value r_63995 = get(t142769, NM(108), SITE(95238)); Value P14_63996 = ({ const Value t142770[] = {K_63992, get(T4_63994, NM(90), SITE(95239)), add(get(T4_63994, NM(33), SITE(95240)), Value(1.0)), get(T4_63994, NM(200), SITE(95241)), get(T4_63994, NM(204), SITE(95242))}; call(G.pen5_2078, undefined, t142770, uint32_t(5)); });
(void)({ const double t142771 = 0.9; set(get(K_63992, NM(110), SITE(95243)), NM(144), Value(t142771), SITE(95244)); t142771; });
{ double j_63997 = 0.0;
for (; (j_63997 < 9.0); (j_63997 = (j_63997 + 1.0))) {
{
Value a2_63998 = ({ double t142774 = ((j_63997 - 4.5) * 3.0); add(Value(t142774), ({ const Value t142773[] = {Value(j_63997)}; call(r_63995, undefined, t142773, uint32_t(1)); })); }); double h4_63999 = (1.0 + (0.9 * num(({ const Value t142775[] = {Value((10.0 + j_63997))}; call(r_63995, undefined, t142775, uint32_t(1)); })))); Value q2_64000 = ({ const Value t142776 = T4_63994; ({ const Value t142777[] = {({ Value t142779 = G.WASH_2118; element(t142779, double(i32((num(({ const Value t142778[] = {Value((20.0 + j_63997))}; call(r_63995, undefined, t142778, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t142776, NM(206), SITE(95245), t142777, uint32_t(1)); }); });
(void)({ const Value t142780 = P14_63996; ({ const Value t142781[] = {a2_63998, Value(0.0), Value(1.8), Value(0.5), ({ const Value t142782 = T4_63994; ({ const Value t142783[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t142782, NM(206), SITE(95246), t142783, uint32_t(1)); }); })}; invoke(t142780, NM(212), SITE(95247), t142781, uint32_t(5)); }); });
(void)({ const Value t142784 = P14_63996; ({ const Value t142785[] = {add(a2_63998, Value(0.3)), Value(0.5), Value(1.1), Value(h4_63999), q2_64000}; invoke(t142784, NM(212), SITE(95248), t142785, uint32_t(5)); }); });
(void)({ const Value t142786 = P14_63996; ({ const Value t142787[] = {listed({listed({a2_63998, Value((0.5 + h4_63999))}), listed({add(a2_63998, Value(0.3)), Value((0.6 + h4_63999)), add(a2_63998, Value(0.8)), Value((1.1 + h4_63999))}), listed({add(a2_63998, Value(1.4)), Value((0.6 + h4_63999)), add(a2_63998, Value(1.8)), Value((0.5 + h4_63999))})}), ({ const Value t142788 = T4_63994; ({ const Value t142789[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t142788, NM(206), SITE(95249), t142789, uint32_t(1)); }); })}; invoke(t142786, NM(461), SITE(95250), t142787, uint32_t(2)); }); });
}
} }
return undefined;
}
// dogs 71259
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value K_64466 = c[0]; Value q2_64467 = c[1]; Value T4_64468 = c[2]; 
const Value t144362 = T4_64468; needObject(t144362); Value r_64469 = get(t144362, NM(108), SITE(96266)); Value m3_64470 = get(t144362, NM(200), SITE(96267)); double n3_64471 = (1.0 + double(i32((num(({ const Value t144363[] = {Value(1.0)}; call(r_64469, undefined, t144363, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_64472 = ({ const Value t144364[] = {K_64466, get(T4_64468, NM(0), SITE(96268)), get(T4_64468, NM(33), SITE(96269)), m3_64470, get(T4_64468, NM(205), SITE(96270))}; call(G.pen5_2078, undefined, t144364, uint32_t(5)); }); Value f3_64473 = get(T4_64468, NM(143), SITE(96271));
{ double j_64474 = 0.0;
for (; (j_64474 < n3_64471); (j_64474 = (j_64474 + 1.0))) {
{
double u_64475 = Jmod(double(i32(({ double t144367 = (num(({ const Value t144366[] = {Value(8.0)}; call(r_64469, undefined, t144366, uint32_t(1)); })) * 3.0); (t144367 + j_64474); })) | i32(0.0)), 3.0); Value c0_64476 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_64475);
if (less(({ const Value t144368[] = {Value((3.0 + j_64474))}; call(r_64469, undefined, t144368, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_64477 = (j_64474 * 1.6);
(void)({ const Value t144369 = P14_64472; ({ const Value t144370[] = {listed({listed({Value((a2_64477 - 0.5)), Value(0.02)}), listed({Value((a2_64477 - 0.5)), Value(0.34), Value((a2_64477 - 0.1)), Value(0.34)}), listed({Value((a2_64477 + 0.3)), Value(0.32), Value((a2_64477 + 0.38)), Value(0.02)})}), ({ const Value t144371[] = {c0_64476}; call(f3_64473, undefined, t144371, uint32_t(1)); })}; invoke(t144369, NM(461), SITE(96272), t144370, uint32_t(2)); }); });
(void)({ const Value t144372 = P14_64472; ({ const Value t144373[] = {listed({listed({Value((a2_64477 + 0.3)), Value(0.04)}), listed({Value((a2_64477 + 0.4)), Value(0.26), Value((a2_64477 + 0.6)), Value(0.16)}), listed({Value((a2_64477 + 0.74)), Value(0.06)}), listed({Value((a2_64477 + 0.6)), Value(0.0)})}), ({ const Value t144374[] = {c0_64476}; call(f3_64473, undefined, t144374, uint32_t(1)); })}; invoke(t144372, NM(461), SITE(96273), t144373, uint32_t(2)); }); });
(void)({ const Value t144375 = P14_64472; ({ const Value t144376[] = {listed({listed({listed({Value((a2_64477 - 0.48)), Value(0.06)}), listed({Value((a2_64477 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t144377 = (num(get(K_64466, NM(105), SITE(96274))) * 2.0); (t144377 + j_64474); })))))})})}), ({ const Value t144378[] = {c0_64476}; call(f3_64473, undefined, t144378, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_64470))))}; invoke(t144375, NM(213), SITE(96275), t144376, uint32_t(3)); }); });
}
} else {
{
double w_64478 = ({ double t144380 = (num(get(K_64466, NM(105), SITE(96276))) * 0.2); (t144380 + (num(({ const Value t144379[] = {Value(5.0)}; call(r_64469, undefined, t144379, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t144381 = K_64466; ({ const Value t144382[] = {TX(502), ({ Value t144383 = add(get(q2_64467, NM(64), SITE(96277)), Value((std::sin(w_64478) * 3.0))); add(t144383, Value((j_64474 * 1.4))); }), get(q2_64467, NM(88), SITE(96278)), made(SHAPE(393), {Value(((std::cos(w_64478) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_64466, NM(105), SITE(96279))) * 5.0)), element(listed({TX(7567), TX(7568), TX(7569)}), u_64475), Value((num(get(K_64466, NM(105), SITE(96280))) * 5.0))})}; invoke(t144381, NM(926), SITE(96281), t144382, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// islandferry 72841
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65059 = c[0]; Value i_65060 = c[1]; Value T4_65061 = c[2]; 
const Value t145946 = T4_65061; needObject(t145946); Value r_65062 = get(t145946, NM(108), SITE(97346)); const Value t145950 = listOf(({ const Value t145947[] = {({ Value t145949 = get(K_65059, NM(105), SITE(97347)); add(t145949, Value((400.0 * num(({ const Value t145948[] = {Value(2.0)}; call(r_65062, undefined, t145948, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_1874, undefined, t145947, uint32_t(4)); })); Value u_65063 = element(t145950, 0.0); Value off3_65064 = element(t145950, 1.0); Value h4_65065 = element(t145950, 2.0); Value z_65066 = add(get(i_65060, NM(88), SITE(97348)), off3_65064); double m3_65067 = ({ Value t145951 = get(K_65059, NM(166), SITE(97349)); (num(t145951) / num(add(z_65066, get(K_65059, NM(257), SITE(97350))))); }); Value x_65068 = ({ const Value t145952 = K_65059; ({ const Value t145953[] = {add(get(i_65060, NM(64), SITE(97351)), u_65063), z_65066}; invoke(t145952, NM(268), SITE(97352), t145953, uint32_t(2)); }); }); Value y_65069 = ({ const Value t145954 = K_65059; ({ const Value t145955[] = {Value(0.0), z_65066}; invoke(t145954, NM(269), SITE(97353), t145955, uint32_t(2)); }); }); Value P14_65070 = ({ const Value t145956[] = {K_65059, x_65068, y_65069, Value(m3_65067), get(T4_65061, NM(204), SITE(97354)), ({ const Value t145957[] = {h4_65065, Value(0.28)}; call(G.broad_1875, undefined, t145957, uint32_t(2)); })}; call(G.pen5_2078, undefined, t145956, uint32_t(6)); }); const Value t145958 = K_65059; needObject(t145958); Value c2_65071 = get(t145958, NM(110), SITE(97355)); Value L2_65072 = get(t145958, NM(154), SITE(97356));
if ((less(x_65068, Value((num(get(get(K_65059, NM(212), SITE(97357)), NM(0), SITE(97358))) - (30.0 * m3_65067))), 0) || less(x_65068, add(get(K_65059, NM(272), SITE(97359)), Value((30.0 * m3_65067))), 1))) {
return undefined;
}
(void)({ const Value t145959 = c2_65071; invoke(t145959, NM(54), SITE(97360), nullptr, uint32_t(0)); });
(void)({ const double t145960 = 0.9; set(c2_65071, NM(144), Value(t145960), SITE(97361)); t145960; });
(void)({ const Value t145961[] = {K_65059, x_65068, y_65069, Value((34.0 * m3_65067)), Value((2.6 * m3_65067)), Value(0.24)}; call(G.mirrorOf_2125, undefined, t145961, uint32_t(6)); });
(void)({ const Value t145962 = P14_65070; ({ const Value t145963[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t145964 = T4_65061; ({ const Value t145965[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t145964, NM(206), SITE(97362), t145965, uint32_t(1)); }); })}; invoke(t145962, NM(461), SITE(97363), t145963, uint32_t(2)); }); });
(void)({ const Value t145966 = P14_65070; ({ const Value t145967[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t145968 = T4_65061; ({ const Value t145969[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t145968, NM(206), SITE(97364), t145969, uint32_t(1)); }); })}; invoke(t145966, NM(212), SITE(97365), t145967, uint32_t(5)); }); });
(void)({ const Value t145970 = P14_65070; ({ const Value t145971[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t145972 = T4_65061; ({ const Value t145973[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t145972, NM(206), SITE(97366), t145973, uint32_t(1)); }); })}; invoke(t145970, NM(212), SITE(97367), t145971, uint32_t(5)); }); });
(void)({ const Value t145974 = P14_65070; ({ const Value t145975[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t145976 = T4_65061; ({ const Value t145977[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t145976, NM(206), SITE(97368), t145977, uint32_t(1)); }); })}; invoke(t145974, NM(211), SITE(97369), t145975, uint32_t(2)); }); });
(void)({ const Value t145978 = P14_65070; ({ const Value t145979[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t145980 = T4_65061; ({ const Value t145981[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t145980, NM(206), SITE(97370), t145981, uint32_t(1)); }); })}; invoke(t145978, NM(212), SITE(97371), t145979, uint32_t(5)); }); });
{ double e_65073 = 0.0;
for (; (e_65073 < 10.0); (e_65073 = (e_65073 + 1.0))) {
{
(void)({ const Value t145983 = P14_65070; ({ const Value t145984[] = {Value(((-14.0) + (e_65073 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t145985[] = {K_65059, ({ const Value t145986[] = {Value((20.0 + e_65073))}; call(r_65062, undefined, t145986, uint32_t(1)); })}; call(G.pane3_2077, undefined, t145985, uint32_t(2)); }), Value(false)}; invoke(t145983, NM(212), SITE(97372), t145984, uint32_t(6)); }); });
if ((e_65073 < 8.0)) {
(void)({ const Value t145987 = P14_65070; ({ const Value t145988[] = {Value(((-12.4) + (e_65073 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t145989[] = {K_65059, ({ const Value t145990[] = {Value((30.0 + e_65073))}; call(r_65062, undefined, t145990, uint32_t(1)); })}; call(G.pane3_2077, undefined, t145989, uint32_t(2)); }), Value(false)}; invoke(t145987, NM(212), SITE(97373), t145988, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t145991 = P14_65070; ({ const Value t145992[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t145993 = T4_65061; ({ const Value t145994[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t145993, NM(206), SITE(97374), t145994, uint32_t(1)); }); })}; invoke(t145991, NM(212), SITE(97375), t145992, uint32_t(5)); }); });
(void)({ const Value t145995 = P14_65070; ({ const Value t145996[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_65061, NM(204), SITE(97376)), Value(0.9)}; invoke(t145995, NM(213), SITE(97377), t145996, uint32_t(3)); }); });
{ double e_65074 = 0.0;
for (; (e_65074 < 4.0); (e_65074 = (e_65074 + 1.0))) {
{
Value v_65075 = ({ Value t145998 = get(K_65059, NM(105), SITE(97378)); f47(t145998, 0.16, e_65074, Value(4.0), undefined); });
(void)({ Value t146005 = ({ const Value t145999 = P14_65070; ({ const Value t146000[] = {Value(((-7.0) - (num(v_65075) * 9.0)))}; invoke(t145999, NM(90), SITE(97379), t146000, uint32_t(1)); }); }); Value t146006 = ({ const Value t146001 = P14_65070; ({ const Value t146002[] = {Value((10.6 + (num(v_65075) * 3.0)))}; invoke(t146001, NM(207), SITE(97380), t146002, uint32_t(1)); }); }); double t146007 = ((0.5 + (1.8 * num(v_65075))) * m3_65067); Value t146008 = ({ const Value t146003 = K_65059; ({ const Value t146004[] = {get(L2_65072, NM(246), SITE(97381)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t146003, NM(199), SITE(97382), t146004, uint32_t(3)); }); }); double t146009 = (0.4 * (1.0 - num(v_65075))); f55(c2_65071, t146005, t146006, t146007, t146008, Value(t146009), Value(e_65074)); });
}
} }
(void)({ const Value t146010 = P14_65070; ({ const Value t146011[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t146012 = K_65059; ({ const Value t146013[] = {({ const Value t146014 = K_65059; ({ const Value t146015[] = {get(L2_65072, NM(204), SITE(97383)), G.WHITE13_2144, Value((0.4 * num(get(L2_65072, NM(231), SITE(97384)))))}; invoke(t146014, NM(199), SITE(97385), t146015, uint32_t(3)); }); }), Value(0.5)}; invoke(t146012, NM(198), SITE(97386), t146013, uint32_t(2)); }); }), Value(1.0)}; invoke(t146010, NM(213), SITE(97387), t146011, uint32_t(3)); }); });
if (less(get(L2_65072, NM(189), SITE(97388)), Value(0.01), 1)) {
{
(void)({ const Value t146016[] = {K_65059, P14_65070, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM12_2145, Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t146016, uint32_t(6)); });
}
}
(void)({ const Value t146017 = c2_65071; invoke(t146017, NM(61), SITE(97389), nullptr, uint32_t(0)); });
return undefined;
}
// P02 73815
Value w10680(const Call& c) { Globals& G = *now_; (void)c;     Value K_65754 = c[0]; Value T4_65755 = c[1]; Value t148039 = c[2]; if (t148039.undef()) t148039 = Value(1.0); Value dir_65756 = t148039; Value t148040 = c[3]; if (t148040.undef()) t148040 = Value(1.0); Value up6_65757 = t148040; 
(void)({ const double t148041 = 0.9; set(get(K_65754, NM(110), SITE(98621)), NM(144), Value(t148041), SITE(98622)); t148041; });
return ({ const Value t148042[] = {K_65754, get(T4_65755, NM(90), SITE(98623)), add(get(T4_65755, NM(33), SITE(98624)), up6_65757), get(T4_65755, NM(200), SITE(98625)), get(T4_65755, NM(204), SITE(98626)), dir_65756}; call(G.pen5_2078, undefined, t148042, uint32_t(6)); });
}
// plain4 75234
Value w10815(const Call& c) { (void)c;     Value t150396 = c[0]; if (t150396.undef()) t150396 = Value(object()); const Value t150397 = t150396; needObject(t150397); Value t150398 = get(t150397, NM(429), SITE(100022)); if (t150398.undef()) t150398 = Value(260.0); Value low9_66601 = t150398; Value t150399 = get(t150397, NM(2852), SITE(100023)); if (t150399.undef()) t150399 = Value(1.4); Value bumps_66602 = t150399; Value t150400 = get(t150397, NM(626), SITE(100024)); if (t150400.undef()) t150400 = Value(0.002); Value lift6_66603 = t150400; 
return Value(function(w10816, "", 5, {bumps_66602, lift6_66603, low9_66601}, 2));
}
// byCape 75286
Value w10826(const Call& c) { (void)c;     Value a2_66692 = c[0]; Value b_66693 = c[1]; Value t150498 = c[2]; if (t150498.undef()) t150498 = Value(1.0); Value most_66694 = t150498; 
return Value(function(w10827, "", 1, {a2_66692, b_66693, most_66694}, 2));
}
// species 76382
Value w10865(const Call& c) { (void)c;     Value r_66738 = c[0]; 
return (less(r_66738, Value(0.8), 0) ? listed({TX(2032), Value(8.0), Value(14.0)}) : listed({TX(1963), Value(6.0), Value(9.0)}));
}
// to 76482
Value f10870(Value n3_66748, Value dry6_66749, double u_66750, Value l_66746, Value g_66745) { Globals& G = *now_; if (missing(u_66750)) u_66750 = 1.0; 
if (truthy(element(l_66746, n3_66748))) {
(void)({ const Value t150534 = ({ const Value t150533[] = {element(l_66746, n3_66748), dry6_66749, Value(((1.0 - num(g_66745)) * u_66750))}; call(G.rgb3_2221, undefined, t150533, uint32_t(3)); }); put(l_66746, n3_66748, t150534); t150534; });
}
return undefined;
}
// function 76875
Value w10926(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66904 = c.fn->held_()[0]; const Value i_66910 = c.fn->held_()[1];  Value n3_66913 = c[0]; 
return (equal(n3_66913, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t151031[] = {sd_66904, Value(2101.0), i_66910}; call(G.hash_29, undefined, t151031, uint32_t(3)); }))))) : (equal(n3_66913, Value(7.0)) ? Value(0.9) : ({ const Value t151032[] = {sd_66904, add(Value(2100.0), n3_66913), i_66910}; call(G.hash_29, undefined, t151032, uint32_t(3)); })));
}
// cattle 79809
Value w11159(const Call& c) { (void)c;     Value K_68307 = c[0]; Value q2_68308 = c[1]; Value T4_68309 = c[2]; 
double n3_68310 = (3.0 + double(i32((num(({ const Value t154907 = T4_68309; ({ const Value t154908[] = {Value(1.0)}; invoke(t154907, NM(108), SITE(102665), t154908, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_68311 = 0.0;
for (; (j_68311 < n3_68310); (j_68311 = (j_68311 + 1.0))) {
{
Value X_68312 = ({ Value t154913 = ({ Value t154910 = get(q2_68308, NM(64), SITE(102666)); add(t154910, Value(((j_68311 - (n3_68310 / 2.0)) * 6.0))); }); add(t154913, Value((3.0 * num(({ const Value t154911 = T4_68309; ({ const Value t154912[] = {Value((30.0 + j_68311))}; invoke(t154911, NM(108), SITE(102667), t154912, uint32_t(1)); }); }))))); }); Value z_68313 = ({ Value t154916 = get(q2_68308, NM(88), SITE(102668)); add(t154916, Value((8.0 * num(({ const Value t154914 = T4_68309; ({ const Value t154915[] = {Value((20.0 + j_68311))}; invoke(t154914, NM(108), SITE(102669), t154915, uint32_t(1)); }); }))))); });
(void)({ const Value t154917 = K_68307; ({ const Value t154918[] = {TX(440), X_68312, z_68313, made(SHAPE(1728), {Value((less(({ const Value t154919 = T4_68309; ({ const Value t154920[] = {Value((4.0 + j_68311))}; invoke(t154919, NM(108), SITE(102670), t154920, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t154921 = (num(get(K_68307, NM(105), SITE(102671))) * 0.16); (t154921 + (j_68311 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t154923 = listed({TX(943), TX(1023), TX(7845), TX(7846)}); element(t154923, double(i32(num(({ Value t154922 = get(q2_68308, NM(92), SITE(102672)); add(t154922, Value(j_68311)); }))) & i32(3.0))); }), ({ Value t154924 = get(K_68307, NM(105), SITE(102673)); add(t154924, Value(j_68311)); })})}; invoke(t154917, NM(926), SITE(102674), t154918, uint32_t(4)); }); });
if (less(({ const Value t154925 = T4_68309; ({ const Value t154926[] = {Value((40.0 + j_68311))}; invoke(t154925, NM(108), SITE(102675), t154926, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t154927 = K_68307; ({ const Value t154928[] = {TX(7577), add(X_68312, Value(1.6)), Value((num(z_68313) - 0.5)), made(SHAPE(1529), {Value(1.0), TX(7843)})}; invoke(t154927, NM(926), SITE(102676), t154928, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// harbour 80392
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value X_68553 = c[0]; Value z_68554 = c[1]; Value base9_68555 = c[2]; Value k_68556 = c[3]; Value sd_68557 = c[4]; Value w_68558 = c[5]; Value land_68559 = c[6]; 
(void)({ const Value t155556 = land_68559; ({ const Value t155557[] = {X_68553, Value(1000000000.0), Value(0.0)}; invoke(t155556, NM(318), SITE(103086), t155557, uint32_t(3)); }); });
Value shore5_68560 = ({ const Value t155558[] = {land_68559, X_68553, Value((num(({ const Value t155559[] = {sd_68557, X_68553}; call(G.SHORE_2083, undefined, t155559, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2392, undefined, t155558, uint32_t(4)); }); Value n3_68561 = ({ const Value t155560[] = {sd_68557, k_68556, X_68553, z_68554}; call(G.roll3_2390, undefined, t155560, uint32_t(4)); });
if (less(z_68554, shore5_68560, 0)) {
return ({ Value t155565 = ({ const Value t155561[] = {Value((num(base9_68555) - 0.6)), ({ const Value t155562[] = {Value(Jmax(2.2, (num(base9_68555) - 3.0))), Value(1.0), ({ const Value t155563[] = {z_68554, Value(58.0), shore5_68560}; call(G.ease_28, undefined, t155563, uint32_t(3)); })}; call(G.mix_26, undefined, t155562, uint32_t(3)); }), ({ const Value t155564[] = {z_68554, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t155564, uint32_t(3)); })}; call(G.mix_26, undefined, t155561, uint32_t(3)); }); add(t155565, Value((0.2 * num(n3_68561)))); });
}
return Value(((less(z_68554, Value(2600.0), 1) && less(({ const Value t155566[] = {sd_68557, add(k_68556, Value(200.0)), Value((num(X_68553) / ((num(z_68554) * 0.3) + 700.0)))}; call(G.noise_30, undefined, t155566, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_68554))) : (-8.0)));
}
// f3 81208
Value f11243(Value q2_68797, bool s2_68798, Value mat5_68793) { 
return listed({({ const Value t156271[] = {q2_68797}; call(mat5_68793, undefined, t156271, uint32_t(1)); }), Value(s2_68798)});
}
// stiltcabin 82052
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value K_69386 = c[0]; Value i_69387 = c[1]; Value T4_69388 = c[2]; 
Value P14_69389 = ({ const Value t158248[] = {K_69386, T4_69388}; call(G.P04_2379, undefined, t158248, uint32_t(2)); }); const Value t158249 = T4_69388; needObject(t158249); Value mat5_69390 = get(t158249, NM(206), SITE(104503)); Value r_69391 = get(t158249, NM(108), SITE(104504)); Value wd_69392 = ({ const Value t158250[] = {({ Value t158251 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t158251, Jmod(num(get(i_69387, NM(86), SITE(104505))), 3.0)); })}; call(mat5_69390, undefined, t158250, uint32_t(1)); }); Value tin_69393 = ({ const Value t158252[] = {({ Value t158253 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t158253, Jmod(double(i32(num(get(i_69387, NM(86), SITE(104506)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_69390, undefined, t158252, uint32_t(1)); });
(void)({ const double t158254 = 0.9; set(get(K_69386, NM(110), SITE(104507)), NM(144), Value(t158254), SITE(104508)); t158254; });
(void)({ const Value t158255 = P14_69389; ({ const Value t158256[] = {({ const Value t158257 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t158258[] = {Value(function(w11325, "", 1, {}, 2))}; invoke(t158257, NM(41), SITE(104509), t158258, uint32_t(1)); }); }), wd_69392, Value(Jmax(1.6, (0.3 * num(get(P14_69389, NM(200), SITE(104510))))))}; invoke(t158255, NM(213), SITE(104511), t158256, uint32_t(3)); }); });
(void)({ const Value t158259 = P14_69389; ({ const Value t158260[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_69392}; invoke(t158259, NM(212), SITE(104512), t158260, uint32_t(5)); }); });
(void)({ const Value t158261 = P14_69389; ({ const Value t158262[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_69392}; invoke(t158261, NM(212), SITE(104513), t158262, uint32_t(5)); }); });
if (less(get(P14_69389, NM(200), SITE(104514)), Value(3.0), 1)) {
(void)({ const Value t158263 = P14_69389; ({ const Value t158264[] = {({ const Value t158265[] = {P14_69389, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2419, undefined, t158265, uint32_t(6)); }), ({ const Value t158266[] = {K_69386, Value(0.14)}; call(G.dark2_2381, undefined, t158266, uint32_t(2)); }), Value(0.7)}; invoke(t158263, NM(213), SITE(104515), t158264, uint32_t(3)); }); });
}
(void)({ const Value t158267 = P14_69389; ({ const Value t158268[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_69393}; invoke(t158267, NM(211), SITE(104516), t158268, uint32_t(2)); }); });
(void)({ const Value t158269 = P14_69389; ({ const Value t158270[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_69392, Value(1.5)}; invoke(t158269, NM(213), SITE(104517), t158270, uint32_t(3)); }); });
for (Walk t158271(listed({Value((-4.8)), Value(1.4)})); t158271.next();) { Value x_69395 = t158271.now();
(void)({ const Value t158272 = P14_69389; ({ const Value t158273[] = {x_69395, Value(3.2), Value(1.4), Value(1.2), ({ const Value t158274[] = {K_69386, ({ const Value t158275[] = {add(x_69395, Value(9.0))}; call(r_69391, undefined, t158275, uint32_t(1)); })}; call(G.pane3_2077, undefined, t158274, uint32_t(2)); })}; invoke(t158272, NM(212), SITE(104518), t158273, uint32_t(5)); }); });
}
(void)({ const Value t158276 = P14_69389; ({ const Value t158277[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t158278[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_69390, undefined, t158278, uint32_t(1)); })}; invoke(t158276, NM(212), SITE(104519), t158277, uint32_t(5)); }); });
(void)({ const Value t158279 = P14_69389; ({ const Value t158280[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t158281[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_69390, undefined, t158281, uint32_t(1)); })}; invoke(t158279, NM(461), SITE(104520), t158280, uint32_t(3)); }); });
(void)({ const Value t158282 = P14_69389; ({ const Value t158283[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_69392, Value(Jmax(1.5, (0.3 * num(get(P14_69389, NM(200), SITE(104521))))))}; invoke(t158282, NM(213), SITE(104522), t158283, uint32_t(3)); }); });
(void)({ const Value t158284[] = {K_69386, P14_69389, Value((-21.0)), Value(5.0), ({ const Value t158285[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_69390, undefined, t158285, uint32_t(1)); }), made(SHAPE(485), {Value(0.5)})}; call(G.boat2_2302, undefined, t158284, uint32_t(6)); });
(void)({ const Value t158286[] = {K_69386, P14_69389, listed({listed({Value(4.6), Value(4.7)})}), G.WARM15_2372, Value(1.0), Value(4.0)}; call(G.lampRow_2128, undefined, t158286, uint32_t(6)); });
if (less(get(get(K_69386, NM(154), SITE(104523)), NM(189), SITE(104524)), Value(0.02), 1)) {
{
(void)({ Value t158290 = get(K_69386, NM(110), SITE(104528)); ({ const Value t158289 = ({ const Value t158287 = K_69386; ({ const Value t158288[] = {G.WARM15_2372, Value((0.14 * num(get(get(K_69386, NM(154), SITE(104525)), NM(189), SITE(104526)))))}; invoke(t158287, NM(198), SITE(104527), t158288, uint32_t(2)); }); }); set(t158290, NM(49), t158289, SITE(104529)); t158289; }); });
(void)({ const Value t158291 = get(K_69386, NM(110), SITE(104530)); ({ const Value t158292[] = {({ const Value t158293 = P14_69389; ({ const Value t158294[] = {Value(3.6)}; invoke(t158293, NM(90), SITE(104531), t158294, uint32_t(1)); }); }), ({ const Value t158295 = P14_69389; ({ const Value t158296[] = {Value(0.0)}; invoke(t158295, NM(207), SITE(104532), t158296, uint32_t(1)); }); }), Value((2.0 * num(get(P14_69389, NM(200), SITE(104533))))), Value((3.0 * num(get(P14_69389, NM(200), SITE(104534)))))}; invoke(t158291, NM(243), SITE(104535), t158292, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t158299 = less(({ const Value t158297[] = {Value(3.0)}; call(r_69391, undefined, t158297, uint32_t(1)); }), Value(0.7), 0); !t158299 ? Value(t158299) : ({ const Value t158298[] = {K_69386}; call(G.day13_2384, undefined, t158298, uint32_t(1)); }); }))) {
{
(void)({ const Value t158300[] = {K_69386, P14_69389, Value((-15.6)), Value(0.6), ({ const Value t158301[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_69390, undefined, t158301, uint32_t(1)); }), ({ const Value t158302[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_69390, undefined, t158302, uint32_t(1)); })}; call(G.body_2389, undefined, t158300, uint32_t(6)); });
(void)({ const Value t158303 = P14_69389; ({ const Value t158304[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t158305[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_69390, undefined, t158305, uint32_t(1)); }), Value(0.9)}; invoke(t158303, NM(213), SITE(104536), t158304, uint32_t(3)); }); });
}
}
for (Walk t158306(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t158306.next();) { const Value t158307 = listOf(t158306.now()); Value x_69396 = element(t158307, 0.0); Value h4_69397 = element(t158307, 1.0);
(void)({ double t158309 = double(i32(num(add(get(i_69387, NM(86), SITE(104537)), x_69396))) & i32(1023.0)); f2823(K_69386, P14_69389, x_69396, h4_69397, Value(t158309), ({ const Value t158308[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_69390, undefined, t158308, uint32_t(1)); }), TX(7886)); });
}
return undefined;
}
// function 82532
Value w11375(const Call& c) { Globals& G = *now_; (void)c;   const Value X_69701 = c.fn->held_()[0]; const Value w_69702 = c.fn->held_()[1];  Value q2_69703 = c[0]; 
return ({ const Value t159118 = ({ const bool t159115 = equal(get(q2_69703, NM(9), SITE(104982)), TX(165)); !t159115 ? Value(t159115) : ({ Value t159114 = G.ROOM8_2439; element(t159114, get(q2_69703, NM(149), SITE(104983))); }); }); !truthy(t159118) ? t159118 : Value(({ double t159117 = std::fabs((num(X_69701) - num(get(q2_69703, NM(64), SITE(104984))))); less(Value(t159117), add(({ Value t159116 = G.ROOM8_2439; element(t159116, get(q2_69703, NM(149), SITE(104985))); }), w_69702), 0); })); });
}
// function 82682
Value w11391(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_69749 = c.fn->held_()[0]; const Value K_69748 = c.fn->held_()[1]; const double z_69750 = num(c.fn->held_()[2]);  Value i_69753 = c[0]; Value X_69754 = c[1]; Value m3_69755 = c[2]; 
double b_69756 = std::floor(({ Value t159222 = add(X_69754, Value(9.0)); (num(t159222) / G.BLOCK_2434); })); Value kind3_69757 = ({ const Value t159223[] = {sd_69749, Value(b_69756)}; call(G.kindOf4_2436, undefined, t159223, uint32_t(2)); });
if (truthy(({ const Value t159232 = ({ const bool t159230 = (!truthy(({ const Value t159224[] = {K_69748, add(X_69754, Value(9.0))}; call(G.isCity_2438, undefined, t159224, uint32_t(2)); })) || !truthy(({ const Value t159225[] = {K_69748, add(X_69754, Value(9.0))}; call(G.inTown_2437, undefined, t159225, uint32_t(2)); }))); t159230 ? Value(t159230) : ({ const Value t159229 = ({ const bool t159227 = equal(kind3_69757, TX(7896)); !t159227 ? Value(t159227) : ({ const Value t159226[] = {K_69748, Value(((b_69756 * G.BLOCK_2434) + 72.0)), Value(40.0)}; call(G.free_2440, undefined, t159226, uint32_t(3)); }); }); !truthy(t159229) ? t159229 : ({ const Value t159228[] = {K_69748, Value(((b_69756 * G.BLOCK_2434) + 72.0)), Value(150.0)}; call(G.inTown_2437, undefined, t159228, uint32_t(3)); }); }); }); truthy(t159232) ? t159232 : Value(!truthy(({ const Value t159231[] = {K_69748, add(X_69754, Value(9.0)), Value(10.0)}; call(G.free_2440, undefined, t159231, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_69757, TX(85))) {
{
if ((Jmod(Jmod((Jmod(num(i_69753), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2903(K_69748, i_69753, X_69754, m3_69755);
}
return undefined;
}
}
(void)({ const double t159233 = 0.9; set(get(K_69748, NM(110), SITE(105061)), NM(144), Value(t159233), SITE(105062)); t159233; });
(void)({ Value t159244 = ({ const Value t159234[] = {K_69748, ({ const Value t159235 = K_69748; ({ const Value t159236[] = {X_69754, Value(z_69750)}; invoke(t159235, NM(268), SITE(105063), t159236, uint32_t(2)); }); }), add(({ const Value t159237 = K_69748; ({ const Value t159238[] = {({ const Value t159239 = get(K_69748, NM(101), SITE(105064)); ({ const Value t159240[] = {add(X_69754, Value(9.0))}; invoke(t159239, NM(344), SITE(105065), t159240, uint32_t(1)); }); }), Value(z_69750)}; invoke(t159237, NM(269), SITE(105066), t159238, uint32_t(2)); }); }), Value(2.0)), m3_69755, ({ const Value t159241 = K_69748; ({ const Value t159242[] = {get(K_69748, NM(204), SITE(105067)), Value(0.7)}; invoke(t159241, NM(198), SITE(105068), t159242, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t159234, uint32_t(5)); }); Value t159245 = Value(function(w11392, "", 1, {sd_69749, i_69753}, 2)); f2844(K_69748, t159244, t159245, ({ const Value t159243[] = {K_69748}; call(G.near6_2075, undefined, t159243, uint32_t(1)); }), i_69753, Value(18.0), X_69754); });
(void)({ const Value t159246[] = {K_69748, i_69753, X_69754, m3_69755}; call(G.terrace3_2446, undefined, t159246, uint32_t(4)); });
return undefined;
}
// day15 82798
Value w11401(const Call& c) { (void)c;     Value e_69799 = c[0]; 
return Value(less(get(e_69799, NM(189), SITE(105150)), Value(0.6), 0));
}
// function 83415
Value w11447(const Call& c) { Globals& G = *now_; (void)c;     Value e_69880 = c[0]; 
return ({ const Value t159447 = ({ const Value t159446[] = {e_69880}; call(G.day15_2454, undefined, t159446, uint32_t(1)); }); !truthy(t159447) ? t159447 : Value(less(get(get(e_69880, NM(102), SITE(105197)), NM(83), SITE(105198)), Value(0.3), 0)); });
}
// clear2 83661
Value f11459(Value K_69894, Value q2_69895, Value memo2_69892) { 
Value key7_69896 = ({ double t159454 = (num(get(q2_69895, NM(64), SITE(105210))) * 1000.0); add(Value(t159454), get(q2_69895, NM(88), SITE(105211))); });
Value v_69897 = ({ const Value t159455 = memo2_69892; ({ const Value t159456[] = {key7_69896}; invoke(t159455, NM(159), SITE(105212), t159456, uint32_t(1)); }); });
if (({ Value t159457 = v_69897; equal(t159457, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_69892, NM(160), SITE(105213)), Value(400.0), 1)) {
(void)({ const Value t159458 = memo2_69892; invoke(t159458, NM(161), SITE(105214), nullptr, uint32_t(0)); });
}
Value eye3_69898 = add(({ const Value t159459 = get(K_69894, NM(101), SITE(105215)); ({ const Value t159460[] = {get(q2_69895, NM(64), SITE(105216))}; invoke(t159459, NM(344), SITE(105217), t159460, uint32_t(1)); }); }), Value(4.6)); double foot7_69900 = ({ double t159462 = f11460(get(q2_69895, NM(88), SITE(105218)), K_69894, q2_69895, eye3_69898); (t159462 + (0.35 / num(({ Value t159461 = get(q2_69895, NM(88), SITE(105219)); add(t159461, get(K_69894, NM(257), SITE(105220))); })))); });
(void)(v_69897 = Value(true));
{ double z_69902 = 54.0;
for (; truthy(({ const bool t159465 = ({ double t159464 = z_69902; (t159464 < (num(get(q2_69895, NM(88), SITE(105221))) - 1.0)); }); !t159465 ? Value(t159465) : v_69897; })); (void)(z_69902 = (z_69902 + 3.0))) {
if ((f11460(Value(z_69902), K_69894, q2_69895, eye3_69898) > foot7_69900)) {
(void)(v_69897 = Value(false));
}
} }
(void)({ const Value t159466 = memo2_69892; ({ const Value t159467[] = {key7_69896, v_69897}; invoke(t159466, NM(162), SITE(105222), t159467, uint32_t(2)); }); });
}
}
return v_69897;
}
// tank 84500
Value w11550(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70293 = c[0]; Value w_70294 = c[1]; Value h4_70295 = c[2]; Value sd_70296 = c[3]; 
double n3_70297 = (2.0 + Jmod(num(sd_70296), 2.0)); double W8_70298 = (num(w_70294) / n3_70297);
{ double i_70299 = 0.0;
for (; (i_70299 < n3_70297); (i_70299 = (i_70299 + 1.0))) {
{
double x_70300 = ({ double t160128 = ((-num(w_70294)) / 2.0); (t160128 + (W8_70298 * (i_70299 + 0.5))); }); double H6_70301 = (num(h4_70295) * (0.7 + (0.3 * num(({ const Value t160129[] = {sd_70296, Value(i_70299)}; call(G.hash_29, undefined, t160129, uint32_t(2)); }))))); Value q2_70302 = ({ Value t160130 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t160130, Jmod(num(add(sd_70296, Value(i_70299))), 3.0)); }); double R3_70303 = (W8_70298 * 0.44);
(void)({ const Value t160131 = B12_70293; ({ const Value t160132[] = {listed({listed({Value((x_70300 - R3_70303)), Value(0.0)}), listed({Value((x_70300 - R3_70303)), Value((H6_70301 - (R3_70303 * 0.5)))}), listed({Value((x_70300 - R3_70303)), Value(H6_70301), Value(x_70300), Value(H6_70301)}), listed({Value((x_70300 + R3_70303)), Value(H6_70301), Value((x_70300 + R3_70303)), Value((H6_70301 - (R3_70303 * 0.5)))}), listed({Value((x_70300 + R3_70303)), Value(0.0)})}), q2_70302}; invoke(t160131, NM(211), SITE(105640), t160132, uint32_t(2)); }); });
(void)({ const Value t160133 = B12_70293; ({ const Value t160134[] = {Value((x_70300 - R3_70303)), Value(0.0), Value((2.0 * R3_70303)), Value((H6_70301 - (R3_70303 * 0.3))), Value(0.4)}; invoke(t160133, NM(40), SITE(105641), t160134, uint32_t(5)); }); });
{ double y_70304 = (H6_70301 * 0.2);
for (; (y_70304 < (H6_70301 * 0.9)); (void)(y_70304 = (y_70304 + (H6_70301 * 0.22)))) {
(void)({ const Value t160136 = B12_70293; ({ const Value t160137[] = {listed({listed({Value((x_70300 - R3_70303)), Value(y_70304)}), listed({Value((x_70300 + R3_70303)), Value(y_70304)})}), null, Value(0.0), Value(0.5)}; invoke(t160136, NM(204), SITE(105642), t160137, uint32_t(4)); }); });
} }
(void)({ const Value t160138 = B12_70293; ({ const Value t160139[] = {listed({listed({Value(((x_70300 + R3_70303) + 0.6)), Value(0.0)}), listed({Value(((x_70300 + R3_70303) + 0.6)), Value((H6_70301 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t160138, NM(204), SITE(105643), t160139, uint32_t(3)); }); });
(void)({ const Value t160140 = B12_70293; ({ const Value t160141[] = {Value((x_70300 - (R3_70303 * 0.7))), Value((H6_70301 * 0.52)), Value((R3_70303 * 1.4)), Value((H6_70301 * 0.07)), (truthy(Jmod(num(sd_70296), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t160140, NM(212), SITE(105644), t160141, uint32_t(6)); }); });
}
} }
(void)({ const Value t160142 = B12_70293; ({ const Value t160143[] = {listed({listed({Value(((-num(w_70294)) / 2.0)), Value((num(h4_70295) * 0.3))}), listed({Value((num(w_70294) / 2.0)), Value((num(h4_70295) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t160142, NM(204), SITE(105645), t160143, uint32_t(3)); }); });
return undefined;
}
// shed 84993
Value w11608(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70622 = c[0]; Value w_70623 = c[1]; Value h4_70624 = c[2]; Value sd_70625 = c[3]; 
Value q2_70626 = ({ Value t160868 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t160868, Jmod(num(sd_70625), 3.0)); });
(void)({ const Value t160869 = B12_70622; ({ const Value t160870[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_70626}; invoke(t160869, NM(212), SITE(105928), t160870, uint32_t(5)); }); });
{ double x_70627 = (-3.0);
for (; (x_70627 < 3.0); (void)(x_70627 = (x_70627 + 0.4))) {
(void)({ const Value t160872 = B12_70622; ({ const Value t160873[] = {listed({listed({Value(x_70627), Value(0.0)}), listed({Value(x_70627), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t160872, NM(204), SITE(105929), t160873, uint32_t(4)); }); });
} }
(void)({ const Value t160874[] = {B12_70622, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2548, undefined, t160874, uint32_t(3)); });
(void)({ const Value t160875 = B12_70622; ({ const Value t160876[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t160875, NM(212), SITE(105930), t160876, uint32_t(6)); }); });
(void)({ const Value t160877 = B12_70622; ({ const Value t160878[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t160879[] = {B12_70622, ({ const Value t160880 = q2_70626; ({ const Value t160881[] = {Value(function(w11609, "", 1, {}, 2))}; invoke(t160880, NM(41), SITE(105931), t160881, uint32_t(1)); }); })}; call(G.dim_2545, undefined, t160879, uint32_t(2)); })}; invoke(t160877, NM(212), SITE(105932), t160878, uint32_t(5)); }); });
(void)({ const Value t160882[] = {B12_70622, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2546, undefined, t160882, uint32_t(5)); });
(void)({ const Value t160883 = B12_70622; ({ const Value t160884[] = {({ Value t160885 = listed({TX(7997), TX(7998), TX(7999)}); element(t160885, Jmod(num(sd_70625), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2539}; invoke(t160883, NM(60), SITE(105933), t160884, uint32_t(5)); }); });
return undefined;
}
// tower 85003
Value w11610(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70629 = c[0]; 
for (Walk t160886(listed({Value((-0.7)), Value(0.7)})); t160886.next();) { Value x_70630 = t160886.now();
(void)({ const Value t160887 = B12_70629; ({ const Value t160888[] = {listed({listed({x_70630, Value(0.0)}), listed({Value((num(x_70630) * 0.8)), Value(7.4)})}), G.WHITE17_2539, Value(0.14)}; invoke(t160887, NM(204), SITE(105934), t160888, uint32_t(3)); }); });
}
{ double y_70631 = 0.4;
for (; (y_70631 < 7.2); (void)(y_70631 = (y_70631 + 0.4))) {
(void)({ const Value t160890 = B12_70629; ({ const Value t160891[] = {listed({listed({Value((-0.7)), Value(y_70631)}), listed({Value(0.7), Value(y_70631)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t160890, NM(204), SITE(105935), t160891, uint32_t(3)); }); });
} }
(void)({ const Value t160892 = B12_70629; ({ const Value t160893[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t160892, NM(212), SITE(105936), t160893, uint32_t(5)); }); });
(void)({ const Value t160894 = B12_70629; ({ const Value t160895[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2539, Value(0.06)}; invoke(t160894, NM(204), SITE(105937), t160895, uint32_t(3)); }); });
(void)({ const Value t160896 = B12_70629; ({ const Value t160897[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2539, Value(0.06)}; invoke(t160896, NM(204), SITE(105938), t160897, uint32_t(3)); }); });
return undefined;
}
// beds 85036
Value w11617(const Call& c) { (void)c;     Value E2_70665 = c[0]; 
for (Walk t160937(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t160937.next();) { const Value t160938 = listOf(t160937.now()); Value e_70666 = element(t160938, 0.0); Value dz_70667 = element(t160938, 1.0);
(void)({ const Value t160939 = E2_70665; ({ const Value t160940[] = {TX(8000), e_70666, dz_70667, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_70665, NM(92), SITE(105967))) * 3.0)), e_70666), Value(9.0)))) & i32(3.0)))}; invoke(t160939, NM(427), SITE(105968), t160940, uint32_t(6)); }); });
}
if (less(get(E2_70665, NM(903), SITE(105969)), Value(0.3), 1)) {
{
(void)({ const Value t160941 = E2_70665; ({ const Value t160942[] = {Value(1.0), Value((-1.2)), made(SHAPE(1745), {(truthy(double(i32(num(get(E2_70665, NM(92), SITE(105970)))) & i32(1.0))) ? TX(779) : TX(6277)), Value(2.0), TX(740), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t160941, NM(889), SITE(105971), t160942, uint32_t(4)); }); });
if (less(({ const Value t160943 = E2_70665; ({ const Value t160944[] = {Value(3.0)}; invoke(t160943, NM(108), SITE(105972), t160944, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t160945 = E2_70665; ({ const Value t160946[] = {Value(2.0), Value(3.6), made(SHAPE(1746), {TX(752), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t160945, NM(889), SITE(105973), t160946, uint32_t(4)); }); });
}
}
}
return undefined;
}
// lawn 85143
Value w11630(const Call& c) { (void)c;     Value E2_70710 = c[0]; 
if (less(get(E2_70710, NM(903), SITE(106088)), Value(0.25), 0)) {
return undefined;
}
Value p_70711 = listed({TX(619), TX(915), TX(1206), TX(619), TX(8009)});
{ double k_70712 = 0.0;
for (; (k_70712 < 4.0); (k_70712 = (k_70712 + 1.0))) {
if (less(({ const Value t161101 = E2_70710; ({ const Value t161102[] = {Value((5.0 + k_70712))}; invoke(t161101, NM(108), SITE(106089), t161102, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t161103 = E2_70710; ({ const Value t161104[] = {Value((1.0 + k_70712)), Value(((-2.4) + (k_70712 * 1.5))), made(SHAPE(1755), {element(p_70711, Jmod((({ double t161105 = k_70712; (t161105 + Jmod(num(get(E2_70710, NM(92), SITE(106090))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_70712) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t161103, NM(889), SITE(106091), t161104, uint32_t(3)); }); });
}
} }
return undefined;
}
// a 85493
Value w11676(const Call& c) { (void)c;   const Value d_70865 = c.fn->held_()[0];  Value z_70868 = c[0]; 
return Value((({ Value t161419 = get(d_70865, NM(1039), SITE(106328)); (num(t161419) - f11675(z_70868, d_70865)); }) + 14.0));
}
// ground 87116
Value w11720(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70978 = c.fn->held_()[0]; const Value s2_70984 = c.fn->held_()[1]; const Value q2_70979 = c.fn->held_()[2]; const Value sum5_70983 = c.fn->held_()[3];  Value X_70990 = c[0]; 
return Value((num(({ const Value t161641 = w_70978; ({ const Value t161642[] = {({ const Value t161643[] = {Value(f11719(X_70990, sum5_70983)), get(q2_70979, NM(75), SITE(106500)), get(q2_70979, NM(76), SITE(106501))}; call(G.clamp_25, undefined, t161643, uint32_t(3)); })}; invoke(t161641, NM(344), SITE(106502), t161642, uint32_t(1)); }); })) - 0.3));
}
// function 88548
Value w11804(const Call& c) { (void)c;   const Value K_71332 = c.fn->held_()[0]; const Value i_71333 = c.fn->held_()[1];  Value q2_71360 = c[0]; 
return ({ const Value t162639 = get(K_71332, NM(63), SITE(107051)); ({ const Value t162640[] = {q2_71360, Value((num(get(i_71333, NM(88), SITE(107052))) - 6.0))}; invoke(t162639, NM(6), SITE(107053), t162640, uint32_t(2)); }); });
}
// mystery 88552
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value K_71362 = c[0]; Value i_71363 = c[1]; Value T4_71364 = c[2]; 
const Value t162641 = K_71362; needObject(t162641); Value c2_71365 = get(t162641, NM(110), SITE(107054)); Value L2_71366 = get(t162641, NM(154), SITE(107055)); Value time_71367 = get(t162641, NM(105), SITE(107056)); Value box10_71368 = get(t162641, NM(212), SITE(107057)); Value m3_71369 = get(T4_71364, NM(200), SITE(107058)); Value X_71370 = get(T4_71364, NM(90), SITE(107059)); Value y_71371 = get(T4_71364, NM(33), SITE(107060)); double k_71372 = Jmod(num(get(i_71363, NM(86), SITE(107061))), 5.0); double W8_71373 = (130.0 * num(m3_71369)); double q2_71374 = (0.34 + (0.66 * num(get(L2_71366, NM(189), SITE(107062))))); Value col_71375 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_71372);
if ((less(X_71370, Value((num(get(box10_71368, NM(0), SITE(107063))) - (W8_71373 * 2.4))), 0) || less(X_71370, add(get(K_71362, NM(272), SITE(107064)), Value((W8_71373 * 2.4))), 1))) {
return undefined;
}
Value foot7_71377 = add(y_71371, Value((14.0 * num(m3_71369))));
if ((k_71372 == 0.0)) {
{
double a2_71382 = ((Jpow(Jmax(0.0, std::sin((num(time_71367) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t162642[] = {K_71362, X_71370, foot7_71377, Value((W8_71373 * 1.6)), col_71375, Value(((0.85 * q2_71374) * a2_71382))}; call(G.glow2_2079, undefined, t162642, uint32_t(6)); });
(void)({ const Value t162643[] = {K_71362, X_71370, foot7_71377, Value((W8_71373 * 0.6)), G.WHITE20_2680, Value(((0.5 * q2_71374) * a2_71382))}; call(G.glow2_2079, undefined, t162643, uint32_t(6)); });
}
} else {
if ((k_71372 == 1.0)) {
{
double a2_71383 = f11806(5.0, 34.0, 46.0, time_71367, i_71363);
(void)({ const Value t162644[] = {K_71362, X_71370, foot7_71377, Value((W8_71373 * 1.4)), col_71375, Value((0.5 * q2_71374))}; call(G.glow2_2079, undefined, t162644, uint32_t(6)); });
Value g_71384 = ({ const Value t162645 = c2_71365; ({ const Value t162646[] = {Value(0.0), foot7_71377, Value(0.0), get(box10_71368, NM(33), SITE(107065))}; invoke(t162645, NM(233), SITE(107066), t162646, uint32_t(4)); }); });
(void)({ const Value t162647 = g_71384; ({ const Value t162648[] = {Value(0.0), ({ const Value t162649 = K_71362; ({ const Value t162650[] = {col_71375, Value(((0.5 * a2_71383) * q2_71374))}; invoke(t162649, NM(198), SITE(107067), t162650, uint32_t(2)); }); })}; invoke(t162647, NM(234), SITE(107068), t162648, uint32_t(2)); }); });
(void)({ const Value t162651 = g_71384; ({ const Value t162652[] = {Value(1.0), ({ const Value t162653 = K_71362; ({ const Value t162654[] = {col_71375, Value(0.0)}; invoke(t162653, NM(198), SITE(107069), t162654, uint32_t(2)); }); })}; invoke(t162651, NM(234), SITE(107070), t162652, uint32_t(2)); }); });
(void)({ const Value t162655 = g_71384; set(c2_71365, NM(49), t162655, SITE(107071)); t162655; });
(void)({ const Value t162656 = c2_71365; invoke(t162656, NM(141), SITE(107072), nullptr, uint32_t(0)); });
(void)({ const Value t162657 = c2_71365; ({ const Value t162658[] = {Value((num(X_71370) - (5.0 * num(m3_71369)))), foot7_71377}; invoke(t162657, NM(148), SITE(107073), t162658, uint32_t(2)); }); });
(void)({ const Value t162659 = c2_71365; ({ const Value t162660[] = {add(X_71370, Value((5.0 * num(m3_71369)))), foot7_71377}; invoke(t162659, NM(147), SITE(107074), t162660, uint32_t(2)); }); });
(void)({ const Value t162661 = c2_71365; ({ const Value t162662[] = {add(X_71370, Value((12.0 * num(m3_71369)))), get(box10_71368, NM(33), SITE(107075))}; invoke(t162661, NM(147), SITE(107076), t162662, uint32_t(2)); }); });
(void)({ const Value t162663 = c2_71365; ({ const Value t162664[] = {Value((num(X_71370) - (12.0 * num(m3_71369)))), get(box10_71368, NM(33), SITE(107077))}; invoke(t162663, NM(147), SITE(107078), t162664, uint32_t(2)); }); });
(void)({ const Value t162665 = c2_71365; invoke(t162665, NM(143), SITE(107079), nullptr, uint32_t(0)); });
}
} else {
if ((k_71372 == 2.0)) {
{
(void)({ const Value t162666[] = {K_71362, X_71370, foot7_71377, Value((W8_71373 * 1.7)), col_71375, Value((0.7 * q2_71374))}; call(G.glow2_2079, undefined, t162666, uint32_t(6)); });
(void)({ const Value t162669 = ({ const Value t162667 = K_71362; ({ const Value t162668[] = {G.BLACK18_2681, Value(0.8)}; invoke(t162667, NM(198), SITE(107080), t162668, uint32_t(2)); }); }); set(c2_71365, NM(49), t162669, SITE(107081)); t162669; });
{ double e_71385 = 0.0;
for (; (e_71385 < 3.0); (e_71385 = (e_71385 + 1.0))) {
{
double u_71386 = ((Jmod(({ double t162671 = (num(time_71367) * 0.012); (t162671 + (e_71385 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_71387 = add(X_71370, Value(((u_71386 * W8_71373) * 1.1))); double h4_71388 = ((30.0 + (16.0 * e_71385)) * num(m3_71369)); Value a2_71389 = ({ const Value t162672[] = {Value((1.0 - std::fabs(u_71386))), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t162672, uint32_t(3)); });
(void)({ const double t162673 = (num(a2_71389) * 0.85); set(c2_71365, NM(163), Value(t162673), SITE(107082)); t162673; });
(void)({ const Value t162674 = c2_71365; invoke(t162674, NM(141), SITE(107083), nullptr, uint32_t(0)); });
(void)({ const Value t162675 = c2_71365; ({ const Value t162676[] = {Value((num(x_71387) - (7.0 * num(m3_71369)))), foot7_71377}; invoke(t162675, NM(148), SITE(107084), t162676, uint32_t(2)); }); });
(void)({ const Value t162677 = c2_71365; ({ const Value t162678[] = {Value((num(x_71387) - (6.0 * num(m3_71369)))), Value((num(foot7_71377) - (h4_71388 * 0.8))), Value((num(x_71387) - (1.6 * num(m3_71369)))), Value((num(foot7_71377) - h4_71388))}; invoke(t162677, NM(329), SITE(107085), t162678, uint32_t(4)); }); });
(void)({ const Value t162679 = c2_71365; ({ const Value t162680[] = {x_71387, Value((num(foot7_71377) - (h4_71388 * 1.12))), add(x_71387, Value((1.6 * num(m3_71369)))), Value((num(foot7_71377) - h4_71388))}; invoke(t162679, NM(329), SITE(107086), t162680, uint32_t(4)); }); });
(void)({ const Value t162681 = c2_71365; ({ const Value t162682[] = {add(x_71387, Value((6.0 * num(m3_71369)))), Value((num(foot7_71377) - (h4_71388 * 0.8))), add(x_71387, Value((7.0 * num(m3_71369)))), foot7_71377}; invoke(t162681, NM(329), SITE(107087), t162682, uint32_t(4)); }); });
(void)({ const Value t162683 = c2_71365; invoke(t162683, NM(143), SITE(107088), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t162684 = 1.0; set(c2_71365, NM(163), Value(t162684), SITE(107089)); t162684; });
}
} else {
if ((k_71372 == 3.0)) {
{
{ double e_71390 = 0.0;
for (; (e_71390 < 5.0); (e_71390 = (e_71390 + 1.0))) {
{
double u_71391 = Jmod(std::floor((num(time_71367) * 0.9)), 8.0); double on13_71392 = (({ Value t162686 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_71391); equal(t162686, Value(e_71390)); }) ? 1.0 : 0.16); Value x_71393 = add(X_71370, Value((((e_71390 - 2.0) * 22.0) * num(m3_71369))));
(void)({ const Value t162687[] = {K_71362, x_71393, foot7_71377, Value((W8_71373 * 0.5)), ({ Value t162688 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t162688, e_71390); }), Value(((0.85 * on13_71392) * q2_71374))}; call(G.glow2_2079, undefined, t162687, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t162689[] = {K_71362, X_71370, foot7_71377, Value(W8_71373), col_71375, Value((0.45 * q2_71374))}; call(G.glow2_2079, undefined, t162689, uint32_t(6)); });
Value d_71394 = ({ const Value t162690 = L2_71366; ({ const Value t162691[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t162690, NM(237), SITE(107090), t162691, uint32_t(1)); }); });
{ double e_71395 = 0.0;
for (; (e_71395 < 46.0); (e_71395 = (e_71395 + 1.0))) {
{
const Value t162694 = listOf(({ double t162693 = e_71395; f48(time_71367, Value(0.035), Value(t162693), get(i_71363, NM(86), SITE(107091))); })); Value u_71396 = element(t162694, 0.0); Value r_71397 = element(t162694, 1.0); double a2_71398 = ({ double t162697 = ({ Value t162696 = ({ const Value t162695[] = {Value(1.0)}; call(r_71397, undefined, t162695, uint32_t(1)); }); (num(t162696) * G.TAU48_2679); }); (t162697 + (num(time_71367) * 0.16)); }); double R3_71399 = (({ double t162699 = (6.0 + (8.0 * num(({ const Value t162698[] = {Value(2.0)}; call(r_71397, undefined, t162698, uint32_t(1)); })))); (t162699 + (46.0 * num(u_71396))); }) * num(m3_71369));
(void)({ const Value t162704 = ({ const Value t162700 = K_71362; ({ const Value t162701[] = {({ const Value t162702 = K_71362; ({ const Value t162703[] = {d_71394, col_71375, Value(0.3)}; invoke(t162702, NM(199), SITE(107092), t162703, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_71396)))))}; invoke(t162700, NM(198), SITE(107093), t162701, uint32_t(2)); }); }); set(c2_71365, NM(49), t162704, SITE(107094)); t162704; });
(void)({ const Value t162705 = c2_71365; ({ const Value t162706[] = {add(X_71370, Value((std::cos(a2_71398) * R3_71399))), Value(((num(foot7_71377) - ((150.0 * num(m3_71369)) * num(u_71396))) + ((std::sin(a2_71398) * R3_71399) * 0.2))), Value(1.6), Value(1.6)}; invoke(t162705, NM(243), SITE(107095), t162706, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// shop 89060
Value w11837(const Call& c) { Globals& G = *now_; (void)c;     Value K_71607 = c[0]; Value i_71608 = c[1]; Value B12_71609 = c[2]; Value T4_71610 = c[3]; 
(void)({ const double t163432 = 1.0; set(get(K_71607, NM(110), SITE(107490)), NM(144), Value(t163432), SITE(107491)); t163432; });
Value P14_71611 = ({ const Value t163433[] = {K_71607, ({ const Value t163434 = B12_71609; ({ const Value t163435[] = {Value(0.0)}; invoke(t163434, NM(90), SITE(107492), t163435, uint32_t(1)); }); }), ({ const Value t163436 = B12_71609; ({ const Value t163437[] = {Value(0.0)}; invoke(t163436, NM(207), SITE(107493), t163437, uint32_t(1)); }); }), get(B12_71609, NM(200), SITE(107494)), get(T4_71610, NM(205), SITE(107495))}; call(G.pen5_2078, undefined, t163433, uint32_t(5)); }); Value mat5_71612 = Value(function(w11838, "mat5", 1, {K_71607, T4_71610}, 2));
(void)({ const Value t163438 = Value(function(w11839, "", 1, {T4_71610}, 2)); set(mat5_71612, NM(1610), t163438, SITE(107496)); t163438; });
(void)({ const Value t163439 = G.SHOP_2708; const Value t163440 = element(t163439, ({ const Value t163441[] = {i_71608}; call(G.kindOf5_2701, undefined, t163441, uint32_t(1)); })); ({ const Value t163442[] = {K_71607, i_71608, B12_71609, T4_71610, P14_71611, mat5_71612}; call(t163440, t163439, t163442, uint32_t(6)); }); });
return undefined;
}
// f3 89571
Value f11869(Value q2_71718, Value T4_71716) { 
return ({ const Value t163595 = T4_71716; ({ const Value t163596[] = {q2_71718}; invoke(t163595, NM(206), SITE(107611), t163596, uint32_t(1)); }); });
}
Value w11869(const Call& c) { (void)c; const Value T4_71716 = c.fn->held_()[0]; return Value(f11869(c[0], T4_71716)); }
// function 89687
Value w11881(const Call& c) { (void)c;   const double W8_71780 = num(c.fn->held_()[0]);  Value __71785 = c[0]; Value e_71786 = c[1]; 
double x_71787 = ((-W8_71780) + (((2.0 * W8_71780) * num(e_71786)) / 30.0));
return listed({Value(x_71787), Value(f11880(x_71787, W8_71780))});
}
// footprints 89979
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value K_71993 = c[0]; Value q2_71994 = c[1]; Value T4_71995 = c[2]; 
const Value t164348 = K_71993; needObject(t164348); Value c2_71996 = get(t164348, NM(110), SITE(108052)); Value ink_71997 = ({ const Value t164349 = K_71993; ({ const Value t164350[] = {G.BLACK19_2727, Value((0.34 + (0.2 * num(get(get(K_71993, NM(154), SITE(108053)), NM(231), SITE(108054))))))}; invoke(t164349, NM(198), SITE(108055), t164350, uint32_t(2)); }); }); Value rim4_71998 = ({ const Value t164351 = K_71993; ({ const Value t164352[] = {G.WHITE22_2726, Value((0.1 + (0.1 * num(get(get(K_71993, NM(154), SITE(108056)), NM(231), SITE(108057))))))}; invoke(t164351, NM(198), SITE(108058), t164352, uint32_t(2)); }); });
{ double e_71999 = 0.0;
for (; (e_71999 < 17.0); (e_71999 = (e_71999 + 1.0))) {
{
double X_72000 = ({ double t164355 = ({ double t164354 = (num(get(q2_71994, NM(64), SITE(108059))) - 8.0); (t164354 + (e_71999 * 1.12)); }); (t164355 + (truthy(double(i32(e_71999) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_72001 = ({ Value t164357 = ({ Value t164356 = get(q2_71994, NM(88), SITE(108060)); add(t164356, Value((truthy(double(i32(e_71999) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t164357, Value((0.12 * std::sin((e_71999 * 0.7))))); }); Value y_72002 = ({ const Value t164358 = K_71993; ({ const Value t164359[] = {({ const Value t164360 = get(K_71993, NM(101), SITE(108061)); ({ const Value t164361[] = {Value(X_72000)}; invoke(t164360, NM(344), SITE(108062), t164361, uint32_t(1)); }); }), z_72001}; invoke(t164358, NM(269), SITE(108063), t164359, uint32_t(2)); }); }); double m3_72003 = ({ Value t164362 = get(K_71993, NM(166), SITE(108064)); (num(t164362) / num(add(z_72001, get(K_71993, NM(257), SITE(108065))))); }); Value x_72004 = ({ const Value t164363 = K_71993; ({ const Value t164364[] = {Value(X_72000), z_72001}; invoke(t164363, NM(268), SITE(108066), t164364, uint32_t(2)); }); }); double L2_72005 = (0.36 * m3_72003); double h4_72006 = Jmax(1.0, ((0.15 * m3_72003) * 0.42));
(void)({ const Value t164365 = rim4_71998; set(c2_71996, NM(49), t164365, SITE(108067)); t164365; });
(void)({ const Value t164366 = c2_71996; invoke(t164366, NM(141), SITE(108068), nullptr, uint32_t(0)); });
(void)({ const Value t164367 = c2_71996; ({ const Value t164368[] = {x_72004, add(y_72002, Value((h4_72006 * 0.28))), Value((L2_72005 * 0.54)), Value((h4_72006 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t164367, NM(142), SITE(108069), t164368, uint32_t(7)); }); });
(void)({ const Value t164369 = c2_71996; invoke(t164369, NM(143), SITE(108070), nullptr, uint32_t(0)); });
(void)({ const Value t164370 = ink_71997; set(c2_71996, NM(49), t164370, SITE(108071)); t164370; });
(void)({ const Value t164371 = c2_71996; invoke(t164371, NM(141), SITE(108072), nullptr, uint32_t(0)); });
(void)({ const Value t164372 = c2_71996; ({ const Value t164373[] = {add(x_72004, Value((L2_72005 * 0.14))), y_72002, Value((L2_72005 * 0.36)), Value((h4_72006 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t164372, NM(142), SITE(108073), t164373, uint32_t(7)); }); });
(void)({ const Value t164374 = c2_71996; invoke(t164374, NM(143), SITE(108074), nullptr, uint32_t(0)); });
(void)({ const Value t164375 = c2_71996; invoke(t164375, NM(141), SITE(108075), nullptr, uint32_t(0)); });
(void)({ const Value t164376 = c2_71996; ({ const Value t164377[] = {Value((num(x_72004) - (L2_72005 * 0.32))), y_72002, Value((L2_72005 * 0.18)), Value((h4_72006 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t164376, NM(142), SITE(108076), t164377, uint32_t(7)); }); });
(void)({ const Value t164378 = c2_71996; invoke(t164378, NM(143), SITE(108077), nullptr, uint32_t(0)); });
if ((L2_72005 > 13.0)) {
{
(void)({ const Value t164379 = rim4_71998; set(c2_71996, NM(140), t164379, SITE(108078)); t164379; });
(void)({ const double t164380 = Jmax(0.6, (L2_72005 * 0.03)); set(c2_71996, NM(144), Value(t164380), SITE(108079)); t164380; });
(void)({ const Value t164381 = c2_71996; invoke(t164381, NM(141), SITE(108080), nullptr, uint32_t(0)); });
{ double r_72007 = (-1.0);
for (; (r_72007 < 4.0); (r_72007 = (r_72007 + 1.0))) {
{
Value u_72008 = add(x_72004, Value((L2_72005 * (0.02 + (r_72007 * 0.1)))));
(void)({ const Value t164383 = c2_71996; ({ const Value t164384[] = {u_72008, Value((num(y_72002) - (h4_72006 * 0.34)))}; invoke(t164383, NM(148), SITE(108081), t164384, uint32_t(2)); }); });
(void)({ const Value t164385 = c2_71996; ({ const Value t164386[] = {u_72008, add(y_72002, Value((h4_72006 * 0.34)))}; invoke(t164385, NM(147), SITE(108082), t164386, uint32_t(2)); }); });
}
} }
(void)({ const Value t164387 = c2_71996; invoke(t164387, NM(145), SITE(108083), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t164388 = q2_71994; ({ const Value t164389[] = {Value(1.0)}; invoke(t164388, NM(108), SITE(108084), t164389, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t164390[] = {K_71993, add(get(q2_71994, NM(64), SITE(108085)), Value(12.0)), get(q2_71994, NM(88), SITE(108086)), made(SHAPE(1208), {Value(1.0), (less(({ const Value t164391 = q2_71994; ({ const Value t164392[] = {Value(2.0)}; invoke(t164391, NM(108), SITE(108087), t164392, uint32_t(1)); }); }), Value(0.5), 0) ? TX(949) : ({ 0.0; undefined; }))})}; call(G.who_2746, undefined, t164390, uint32_t(4)); });
}
(void)({ T4_71995; undefined; });
return undefined;
}
// bare 90523
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value d_72189 = c[0]; 
return Value(({ double t164739 = (1.0 - num(({ const Value t164737[] = {d_72189, Value(84.0), Value(108.0)}; call(G.ease_28, undefined, t164737, uint32_t(3)); }))); Jmax(t164739, num(({ const Value t164738[] = {d_72189, Value(340.0), Value(352.0)}; call(G.ease_28, undefined, t164738, uint32_t(3)); }))); }));
}
// halo4 90598
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value K_72239 = c[0]; Value P14_72240 = c[1]; Value a2_72241 = c[2]; Value b_72242 = c[3]; Value w_72243 = c[4]; Value h4_72244 = c[5]; Value q2_72245 = c[6]; Value al_72246 = c[7]; 
double n3_72247 = (num(({ const Value t164850[] = {K_72239}; call(G.eve3_2801, undefined, t164850, uint32_t(1)); })) * num(al_72246));
if ((n3_72247 < 0.03)) {
return undefined;
}
const Value t164851 = K_72239; needObject(t164851); Value c2_72248 = get(t164851, NM(110), SITE(108341)); double r_72249 = (Jmax(num(w_72243), num(h4_72244)) * num(get(P14_72240, NM(200), SITE(108342))));
if ((r_72249 < 7.0)) {
return undefined;
}
(void)({ const Value t164852 = c2_72248; invoke(t164852, NM(54), SITE(108343), nullptr, uint32_t(0)); });
(void)({ const Value t164853 = c2_72248; ({ const Value t164854[] = {({ const Value t164855 = P14_72240; ({ const Value t164856[] = {add(a2_72241, Value((num(w_72243) / 2.0)))}; invoke(t164855, NM(90), SITE(108344), t164856, uint32_t(1)); }); }), ({ const Value t164857 = P14_72240; ({ const Value t164858[] = {add(b_72242, Value((num(h4_72244) / 2.0)))}; invoke(t164857, NM(207), SITE(108345), t164858, uint32_t(1)); }); })}; invoke(t164853, NM(165), SITE(108346), t164854, uint32_t(2)); }); });
(void)({ const Value t164859 = c2_72248; ({ const Value t164860[] = {Value((less(w_72243, h4_72244, 3) ? 1.0 : Jmax(0.35, ((num(w_72243) / num(h4_72244)) * 1.6)))), Value((less(w_72243, h4_72244, 3) ? Jmax(0.35, ((num(h4_72244) / num(w_72243)) * 1.6)) : 1.0))}; invoke(t164859, NM(137), SITE(108347), t164860, uint32_t(2)); }); });
(void)({ const Value t164861[] = {K_72239, Value((r_72249 * 0.85)), q2_72245, Value(n3_72247)}; call(G.soft6_2805, undefined, t164861, uint32_t(4)); });
(void)({ const Value t164862 = c2_72248; invoke(t164862, NM(61), SITE(108348), nullptr, uint32_t(0)); });
return undefined;
}
// truckshow 95336
Value w12280(const Call& c) { Globals& G = *now_; (void)c;     Value K_74254 = c[0]; Value q2_74255 = c[1]; Value T4_74256 = c[2]; 
Value H6_74257 = get(get(K_74254, NM(101), SITE(110893)), NM(344), SITE(110894)); Value P14_74258 = get(get(get(get(K_74254, NM(101), SITE(110895)), NM(63), SITE(110896)), NM(560), SITE(110897)), NM(237), SITE(110898));
{ double e_74259 = 0.0;
for (; (e_74259 < 1.0); (e_74259 = (e_74259 + 1.0))) {
(void)({ const Value t169787 = K_74254; ({ const Value t169788[] = {made(SHAPE(473), {TX(8193), add(Value(40.0), ({ const Value t169789[] = {get(q2_74255, NM(92), SITE(110899)), Value(60.0)}; call(G.mod2_2855, undefined, t169789, uint32_t(2)); })), ({ Value t169790 = get(q2_74255, NM(64), SITE(110900)); add(t169790, Value((e_74259 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_74258, ({ const Value t169791[] = {get(q2_74255, NM(92), SITE(110901)), lengthOf(P14_74258, SITE(110902))}; call(G.mod2_2855, undefined, t169791, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_74255, NM(88), SITE(110903)), H6_74257}; invoke(t169787, NM(1454), SITE(110904), t169788, uint32_t(3)); }); });
} }
return undefined;
}
// foxshrine 95581
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value K_74443 = c[0]; Value q2_74444 = c[1]; Value T4_74445 = c[2]; 
Value P14_74446 = ({ const Value t170310[] = {K_74443, T4_74445}; call(G.at7_2945, undefined, t170310, uint32_t(2)); });
(void)({ const Value t170311 = T4_74445; ({ const Value t170312[] = {get(T4_74445, NM(0), SITE(111199)), get(T4_74445, NM(33), SITE(111200)), Value(1.6)}; invoke(t170311, NM(289), SITE(111201), t170312, uint32_t(3)); }); });
{ double e_74448 = 3.0;
for (; (e_74448 >= 0.0); (e_74448 = (e_74448 - 1.0))) {
(void)({ const Value t170314[] = {K_74443, P14_74446, Value(((-0.9) + (e_74448 * 0.62))), Value((2.5 - (e_74448 * 0.14))), G.VERM_2786, Value(object())}; call(G.torii_2812, undefined, t170314, uint32_t(6)); });
} }
(void)({ const Value t170315[] = {K_74443, P14_74446, Value(2.6), Value(1.0)}; call(G.foxes_2932, undefined, t170315, uint32_t(4)); });
Value f3_74447 = ({ const Value t170316[] = {K_74443}; call(G.near6_2075, undefined, t170316, uint32_t(1)); });
(void)({ const Value t170317 = P14_74446; ({ const Value t170318[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t170319[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_74447, undefined, t170319, uint32_t(1)); })}; invoke(t170317, NM(212), SITE(111202), t170318, uint32_t(5)); }); });
(void)({ const Value t170320 = P14_74446; ({ const Value t170321[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t170322[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_74447, undefined, t170322, uint32_t(1)); })}; invoke(t170320, NM(212), SITE(111203), t170321, uint32_t(5)); }); });
(void)({ const Value t170323 = P14_74446; ({ const Value t170324[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t170325[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_74447, undefined, t170325, uint32_t(1)); })}; invoke(t170323, NM(211), SITE(111204), t170324, uint32_t(2)); }); });
return undefined;
}
// resting 96128
Value w12351(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_2974;
}
// get 96947
Value w12408(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_74850 = c[0]; 
Value q2_74851 = ({ const Value t171138 = get(self, NM(2462), SITE(111629)); ({ const Value t171139[] = {j_74850}; invoke(t171138, NM(159), SITE(111630), t171139, uint32_t(1)); }); });
if (!truthy(q2_74851)) {
{
(void)(q2_74851 = listed({Value(0.0), Value(0.0)}));
double m3_74852 = (num(j_74850) * 10.0);
if (less(Value((m3_74852 + 260.0)), get(self, NM(97), SITE(111631)), 1)) {
(void)({ const Value t171140 = self; ({ const Value t171141[] = {Value((m3_74852 + 300.0))}; invoke(t171140, NM(1399), SITE(111632), t171141, uint32_t(1)); }); });
}
if (less(Value((m3_74852 - 240.0)), get(self, NM(200), SITE(111633)), 2)) {
(void)({ const Value t171142 = self; ({ const Value t171143[] = {Value((m3_74852 - 300.0))}; invoke(t171142, NM(513), SITE(111634), t171143, uint32_t(1)); }); });
}
{ double e_74853 = (-240.0);
for (; (e_74853 <= 240.0); (void)(e_74853 = (e_74853 + 2.0))) {
{
double k_74854 = ({ Value t171147 = ({ Value t171146 = get(self, NM(968), SITE(111635)); element(t171146, ({ Value t171145 = add(get(self, NM(94), SITE(111636)), Value(m3_74852)); add(t171145, Value(e_74853)); })); }); (num(t171147) * (1.0 - (std::fabs(e_74853) / 270.0))); });
(void)({ Value t171149 = q2_74851; ({ const double t171148 = Jmax(num(element(q2_74851, 0.0)), (-k_74854)); put(t171149, Value(0.0), Value(t171148)); t171148; }); });
(void)({ Value t171151 = q2_74851; ({ const double t171150 = Jmax(num(element(q2_74851, 1.0)), k_74854); put(t171151, Value(1.0), Value(t171150)); t171150; }); });
}
} }
if (less(get(get(self, NM(2462), SITE(111637)), NM(160), SITE(111638)), Value(4000.0), 1)) {
(void)({ const Value t171152 = get(self, NM(2462), SITE(111639)); invoke(t171152, NM(161), SITE(111640), nullptr, uint32_t(0)); });
}
(void)({ const Value t171153 = get(self, NM(2462), SITE(111641)); ({ const Value t171154[] = {j_74850, q2_74851}; invoke(t171153, NM(162), SITE(111642), t171154, uint32_t(2)); }); });
}
}
return q2_74851;
}
// function 97239
Value w12430(const Call& c) { (void)c;   const Value oy2_74936 = c.fn->held_()[0]; const Value k22_74938 = c.fn->held_()[1]; const Value m4_74934 = c.fn->held_()[2];  Value Y_74947 = c[0]; 
return Value(((num(oy2_74936) - (num(Y_74947) / num(k22_74938))) / num(m4_74934)));
}
// function 97861
Value w12463(const Call& c) { (void)c;   const Value k_75064 = c.fn->held_()[0];  Value v_75065 = c[0]; 
return Value((num(v_75065) * num(k_75064)));
}
// draw 98113
Value w12496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_75241 = c[0]; Value K_75242 = c[1]; Value s2_75243 = c[2]; Value time_75244 = c[3]; 
Value M7_75245 = construct(global(NM(375), SITE(112170)), nullptr, uint32_t(0));
for (Walk t171817(({ const Value t171818 = get(get(A3_75241, NM(1740), SITE(112171)), NM(183), SITE(112172)); invoke(t171818, NM(1277), SITE(112173), nullptr, uint32_t(0)); })); t171817.next();) { Value q2_75249 = t171817.now();
for (Walk t171819(get(q2_75249, NM(419), SITE(112174))); t171819.next();) { Value i_75250 = t171819.now();
if (truthy(({ Value t171821; t171821 = ({ const Value t171823 = ({ const Value t171822 = i_75250; if (t171822.none()) goto L171820; get(t171822, NM(768), SITE(112175)); }); if (t171823.none()) goto L171820; get(t171823, NM(485), SITE(112176)); }); L171820: t171821; }))) {
{
Value e_75251 = ({ const Value t171824 = M7_75245; ({ const Value t171825[] = {get(get(i_75250, NM(768), SITE(112177)), NM(64), SITE(112178))}; invoke(t171824, NM(159), SITE(112179), t171825, uint32_t(1)); }); });
if (!truthy(e_75251)) {
(void)({ const Value t171826 = M7_75245; ({ const Value t171827[] = {get(get(i_75250, NM(768), SITE(112180)), NM(64), SITE(112181)), (e_75251 = made(SHAPE(1844), {get(i_75250, NM(768), SITE(112182)), construct(global(NM(375), SITE(112183)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(112184)), nullptr, uint32_t(0))}))}; invoke(t171826, NM(162), SITE(112185), t171827, uint32_t(2)); }); });
}
(void)({ const Value t171828 = get(e_75251, NM(167), SITE(112186)); ({ const Value t171829[] = {get(q2_75249, NM(117), SITE(112187)), get(get(i_75250, NM(768), SITE(112188)), NM(167), SITE(112189))}; invoke(t171828, NM(162), SITE(112190), t171829, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_75250, NM(768), SITE(112191)), NM(373), SITE(112192)), SITE(112193)))) {
(void)({ const Value t171830 = get(e_75251, NM(94), SITE(112194)); ({ const Value t171831[] = {get(q2_75249, NM(117), SITE(112195)), get(get(i_75250, NM(768), SITE(112196)), NM(373), SITE(112197))}; invoke(t171830, NM(162), SITE(112198), t171831, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_75245, NM(160), SITE(112199)))) {
return Value(0.0);
}
Value L2_75246 = get(self, NM(154), SITE(112200)); Value T4_75247 = get(A3_75241, NM(1415), SITE(112201)); Value E2_75248 = get(A3_75241, NM(783), SITE(112202));
(void)({ const double t171832 = 0.0; set(L2_75246, NM(97), Value(t171832), SITE(112203)); t171832; });
(void)({ const Value t171834 = ({ Arr* t171833 = array(1); spread(t171833, E2_75248); Value{t171833}; }); set(self, NM(783), t171834, SITE(112204)); t171834; });
(void)({ const Value t171835 = Value(array()); set(self, NM(226), t171835, SITE(112205)); t171835; });
(void)({ const Value t171837 = ({ const Value t171836[] = {get(get(K_75242, NM(154), SITE(112206)), NM(189), SITE(112207)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t171836, uint32_t(3)); }); set(self, NM(189), t171837, SITE(112208)); t171837; });
for (Walk t171838(({ const Value t171840 = M7_75245; invoke(t171840, NM(1277), SITE(112211), nullptr, uint32_t(0)); })); t171838.next();) { const Value t171839 = t171838.now(); needObject(t171839); Value l_75252 = get(t171839, NM(168), SITE(112209)); Value h4_75253 = get(t171839, NM(167), SITE(112210));
{
if (truthy(get(l_75252, NM(1730), SITE(112212)))) {
{
(void)({ const Value t171841 = self; ({ const Value t171842[] = {l_75252, ({ const Value t171843 = M7_75245; ({ const Value t171844[] = {get(l_75252, NM(64), SITE(112213))}; invoke(t171843, NM(159), SITE(112214), t171844, uint32_t(1)); }); }), T4_75247, E2_75248, s2_75243, time_75244}; invoke(t171841, NM(1730), SITE(112215), t171842, uint32_t(6)); }); });
continue;
}
}
Value t_75254 = f52(l_75252, time_75244);
if (!truthy(t_75254)) {
continue;
}
Value r_75255 = Value(function(w12497, "r", 1, {l_75252}, 2)); double len_75256 = (num(get(t_75254, NM(152), SITE(112216))) - 0.8); Value o_75257 = ({ Value t171846 = get(l_75252, NM(373), SITE(112217)); add(t171846, Value((less(get(l_75252, NM(271), SITE(112220)), Value(4.0), 1) ? (({ Value t171845 = get(t_75254, NM(96), SITE(112218)); (num(t171845) * num(get(l_75252, NM(271), SITE(112219)))); }) * 0.46) : 0.0))); }); double end_75258 = (num(get(l_75252, NM(321), SITE(112221))) - 6.0);
{ double j_75269 = 0.0;
for (; ({ double t171848 = j_75269; less(Value(t171848), get(t_75254, NM(97), SITE(112222)), 0); }); (j_75269 = (j_75269 + 1.0))) {
{
double X_75270 = ({ Value t171851 = get(t_75254, NM(0), SITE(112223)); (num(t171851) - ({ double t171850 = ({ Value t171849 = get(t_75254, NM(96), SITE(112224)); (num(t171849) * (j_75269 + 0.5)); }); (t171850 * num(get(t_75254, NM(152), SITE(112225)))); })); });
if ((((X_75270 < (num(s2_75243) - 160.0)) || less(Value(X_75270), add(s2_75243, Value(2500.0)), 1)) || (std::fabs((X_75270 - num(get(l_75252, NM(64), SITE(112226))))) > end_75258))) {
continue;
}
Value f3_75271 = f12498((X_75270 + ((num(get(t_75254, NM(96), SITE(112227))) * len_75256) / 2.0)), h4_75253, l_75252, end_75258, T4_75247, o_75257, E2_75248); Value b_75272 = f12498((X_75270 - ((num(get(t_75254, NM(96), SITE(112228))) * len_75256) / 2.0)), h4_75253, l_75252, end_75258, T4_75247, o_75257, E2_75248);
if ((!truthy(f3_75271) || !truthy(b_75272))) {
continue;
}
(void)({ const Value t171852 = self; ({ const Value t171853[] = {get(l_75252, NM(149), SITE(112229)), Value(j_75269), get(t_75254, NM(97), SITE(112230)), f3_75271, b_75272, r_75255, Value((X_75270 - num(s2_75243))), get(l_75252, NM(86), SITE(112231))}; invoke(t171852, NM(2519), SITE(112232), t171853, uint32_t(8)); }); });
}
} }
}
}
return get(L2_75246, NM(97), SITE(112233));
}
// over17 98351
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value w_75433 = c[0]; Value X_75434 = c[1]; 
return ({ const Value t172013 = ({ const Value t172012[] = {w_75433, X_75434}; call(G.near9_3094, undefined, t172012, uint32_t(2)); }); ({ const Value t172014[] = {Value(function(w12521, "", 1, {X_75434}, 2))}; invoke(t172013, NM(8), SITE(112304), t172014, uint32_t(1)); }); });
}
// fogAt 100570
Value w12662(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_76189 = c[0]; Value day17_76190 = c[1]; 
return ({ const Value t173772[] = {({ const Value t173773[] = {element(G.FOG_3194, kind3_76189), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc7_3190, undefined, t173773, uint32_t(3)); }), element(G.FOG_3194, kind3_76189), day17_76190}; call(G.mixc7_3190, undefined, t173772, uint32_t(3)); });
}
// function 101018
Value w12774(const Call& c) { (void)c;     Value q3_76748 = c[0]; 
return listed({Value((num(get(q3_76748, NM(75), SITE(113894))) - 0.3)), get(q3_76748, NM(75), SITE(113895)), get(q3_76748, NM(76), SITE(113896)), add(get(q3_76748, NM(76), SITE(113897)), Value(0.3))});
}
// function 101018
Value w12776(const Call& c) { (void)c;     Value z_76750 = c[0]; Value i_76751 = c[1]; 
return listed({add(z_76750, Value(24.0)), ((Jmod(num(i_76751), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_76751), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// tube 101150
Value w12808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76913 = c[0]; Value h4_76914 = c[1]; Value Q_76915 = c[2]; Value l_76916 = c[3]; const Value t174851 = c[4]; needObject(t174851); Value z_76917 = get(t174851, NM(88), SITE(114020)); Value H6_76918 = get(t174851, NM(186), SITE(114021)); Value a2_76919 = c[5]; Value b_76920 = c[6]; 
const Value t174852 = k_76913; needObject(t174852); Value L2_76921 = get(t174852, NM(154), SITE(114022)); Value F6_76922 = get(t174852, NM(255), SITE(114023)); Value pt_76923 = get(t174852, NM(2951), SITE(114024)); Value band5_76924 = get(t174852, NM(542), SITE(114025)); Value sc_76925 = get(t174852, NM(1127), SITE(114026)); Value fine_76926 = get(t174852, NM(811), SITE(114027)); Value o_76927 = Value(function(w12809, "o", 1, {Q_76915, z_76917, self}, 2)); Value m3_76928 = ({ const Value t174853 = l_76916; ({ const Value t174854[] = {Value(function(w12810, "", 1, {h4_76914}, 2))}; invoke(t174853, NM(4), SITE(114028), t174854, uint32_t(1)); }); }); Value st4_76929 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at14_76930 = Value(function(w12811, "at14", 3, {pt_76923}, 2));
if (less(lengthOf(m3_76928, SITE(114029)), Value(2.0), 0)) {
return undefined;
}
for (Walk t174855(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_76929}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_76929}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t174855.next();) { const Value t174856 = listOf(t174855.now()); Value e_76936 = element(t174856, 0.0); Value y02_76937 = element(t174856, 1.0); Value y12_76938 = element(t174856, 2.0); Value q2_76939 = element(t174856, 3.0);
(void)({ const Value t174857[] = {m3_76928, Value(function(w12812, "", 1, {o_76927, e_76936}, 2)), add(H6_76918, y02_76937), Value(function(w12813, "", 1, {o_76927, e_76936}, 2)), add(H6_76918, y12_76938), q2_76939, get(self, NM(2959), SITE(114030))}; call(band5_76924, undefined, t174857, uint32_t(7)); });
}
(void)({ const Value t174858[] = {m3_76928, Value(function(w12814, "", 1, {o_76927}, 2)), Value((num(H6_76918) - 0.5)), Value(function(w12815, "", 1, {o_76927}, 2)), Value((num(H6_76918) - 0.5)), ({ const Value t174859[] = {st4_76929, Value(0.5)}; call(G.dim6_3191, undefined, t174859, uint32_t(2)); }), get(self, NM(2959), SITE(114031))}; call(band5_76924, undefined, t174858, uint32_t(7)); });
if (truthy(get(self, NM(59), SITE(114032)))) {
{ double i_76944 = 0.0;
for (; ({ double t174861 = (i_76944 + 1.0); less(Value(t174861), lengthOf(m3_76928, SITE(114033)), 0); }); (i_76944 = (i_76944 + 1.0))) {
{
Value f3_76945 = ({ const Value t174862[] = {element(m3_76928, i_76944)}; call(F6_76922, undefined, t174862, uint32_t(1)); }); Value g_76946 = ({ const Value t174863[] = {element(m3_76928, (i_76944 + 1.0))}; call(F6_76922, undefined, t174863, uint32_t(1)); });
for (Walk t174864(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t174864.next();) { const Value t174865 = listOf(t174864.now()); Value x02_76947 = element(t174865, 0.0); Value y02_76948 = element(t174865, 1.0); Value x12_76949 = element(t174865, 2.0); Value y12_76950 = element(t174865, 3.0);
(void)({ const Value t174866 = self; ({ const Value t174867[] = {({ const Value t174868[] = {f3_76945, add(({ const Value t174869[] = {f3_76945}; call(o_76927, undefined, t174869, uint32_t(1)); }), x02_76947), add(H6_76918, y02_76948)}; call(pt_76923, undefined, t174868, uint32_t(3)); }), ({ const Value t174870[] = {g_76946, add(({ const Value t174871[] = {g_76946}; call(o_76927, undefined, t174871, uint32_t(1)); }), x02_76947), add(H6_76918, y02_76948)}; call(pt_76923, undefined, t174870, uint32_t(3)); }), ({ const Value t174872[] = {g_76946, add(({ const Value t174873[] = {g_76946}; call(o_76927, undefined, t174873, uint32_t(1)); }), x12_76949), add(H6_76918, y12_76950)}; call(pt_76923, undefined, t174872, uint32_t(3)); }), ({ const Value t174874[] = {f3_76945, add(({ const Value t174875[] = {f3_76945}; call(o_76927, undefined, t174875, uint32_t(1)); }), x12_76949), add(H6_76918, y12_76950)}; call(pt_76923, undefined, t174874, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t174866, NM(815), SITE(114034), t174867, uint32_t(6)); }); });
}
}
} }
}
{ double s2_76951 = (std::ceil((num(a2_76919) / 46.0)) * 46.0);
for (; less(Value(s2_76951), b_76920, 0); (void)(s2_76951 = (s2_76951 + 46.0))) {
if ((({ double t174877 = s2_76951; less(Value(t174877), add(get(h4_76914, NM(75), SITE(114035)), Value(14.0)), 1); }) && ({ double t174878 = s2_76951; (t174878 < (num(get(h4_76914, NM(76), SITE(114036))) - 14.0)); }))) {
{
Value p_76952 = ({ const Value t174879[] = {Value(s2_76951)}; call(F6_76922, undefined, t174879, uint32_t(1)); });
(void)({ const Value t174880 = sc_76925; ({ const Value t174881[] = {L2_76921, p_76952, at14_76930, ({ const Value t174882[] = {p_76952}; call(o_76927, undefined, t174882, uint32_t(1)); }), Value((truthy(fine_76926) ? 0.9 : 1.6)), Value(((num(H6_76918) - 0.5) + 0.4)), Value(0.9), st4_76929, Value((-0.4)), get(self, NM(2959), SITE(114037))}; invoke(t174880, NM(861), SITE(114038), t174881, uint32_t(10)); }); });
for (Walk t174883(listed({Value((-1.0)), Value(1.0)})); t174883.next();) { Value e_76953 = t174883.now();
(void)({ const Value t174884 = L2_76921; ({ const Value t174885[] = {({ const Value t174886[] = {p_76952, ({ const Value t174887[] = {p_76952}; call(o_76927, undefined, t174887, uint32_t(1)); }), Value((num(H6_76918) - 4.4))}; call(pt_76923, undefined, t174886, uint32_t(3)); }), ({ const Value t174888[] = {p_76952, ({ Value t174890 = ({ const Value t174889[] = {p_76952}; call(o_76927, undefined, t174889, uint32_t(1)); }); add(t174890, Value((num(e_76953) * 0.5))); }), Value((num(H6_76918) - 4.4))}; call(pt_76923, undefined, t174888, uint32_t(3)); }), ({ const Value t174891[] = {p_76952, ({ Value t174893 = ({ const Value t174892[] = {p_76952}; call(o_76927, undefined, t174892, uint32_t(1)); }); add(t174893, Value((num(e_76953) * 3.4))); }), Value((num(H6_76918) - 0.5))}; call(pt_76923, undefined, t174891, uint32_t(3)); }), ({ const Value t174894[] = {p_76952, ({ Value t174896 = ({ const Value t174895[] = {p_76952}; call(o_76927, undefined, t174895, uint32_t(1)); }); add(t174896, Value((num(e_76953) * 2.4))); }), Value((num(H6_76918) - 0.5))}; call(pt_76923, undefined, t174894, uint32_t(3)); }), ({ const Value t174897[] = {st4_76929, Value(0.8)}; call(G.dim6_3191, undefined, t174897, uint32_t(2)); }), get(self, NM(2959), SITE(114039))}; invoke(t174884, NM(1605), SITE(114040), t174885, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// mesh 101614
Value w12907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_77368 = c[0]; Value out8_77369 = c[1]; Value i_77370 = c[2]; 
Value V3_77371 = Value(array()); Value N8_77372 = get(self, NM(2962), SITE(114621)); Value NH2_77373 = get(self, NM(2963), SITE(114622)); Value T4_77374 = get(self, NM(1283), SITE(114623)); double o0_77375 = (({ Value t175523 = get(i_77370, NM(117), SITE(114624)); (num(t175523) * G.CHUNK_3188); }) - 60.0); Value l_77376 = ({ const Value t175531 = ({ const Value t175529 = ({ const Value t175527 = ({ const Value t175526 = ({ const Value t175524 = get(self, NM(889), SITE(114625)); ({ const Value t175525[] = {get(i_77370, NM(117), SITE(114626))}; invoke(t175524, NM(159), SITE(114627), t175525, uint32_t(1)); }); }); truthy(t175526) ? t175526 : Value(array()); }); ({ const Value t175528[] = {Value(function(w12908, "", 1, {}, 2))}; invoke(t175527, NM(4), SITE(114628), t175528, uint32_t(1)); }); }); ({ const Value t175530[] = {Value(function(w12909, "", 1, {Value(o0_77375)}, 2))}; invoke(t175529, NM(41), SITE(114629), t175530, uint32_t(1)); }); }); ({ const Value t175532[] = {Value(function(w12910, "", 2, {}, 2))}; invoke(t175531, NM(21), SITE(114630), t175532, uint32_t(1)); }); });
for (Walk t175533(l_77376); t175533.next();) { const Value t175534 = listOf(t175533.now()); Value e_77381 = element(t175534, 1.0);
{
const Value t175535 = e_77381; needObject(t175535); Value d_77382 = get(t175535, NM(766), SITE(114631)); Value s2_77383 = get(t175535, NM(64), SITE(114632)); Value side7_77384 = get(t175535, NM(91), SITE(114633));
if (truthy(({ const bool t175538 = (less(side7_77384, Value(0.0), 1) && less(get(e_77381, NM(88), SITE(114634)), Value(130.0), 0)); !t175538 ? Value(t175538) : ({ const Value t175536 = get(i_77370, NM(2955), SITE(114635)); ({ const Value t175537[] = {Value(function(w12911, "", 1, {s2_77383}, 2))}; invoke(t175536, NM(8), SITE(114636), t175537, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_77385 = ({ const Value t175539 = sc_77368; ({ const Value t175540[] = {s2_77383, out8_77369}; invoke(t175539, NM(156), SITE(114637), t175540, uint32_t(2)); }); }); bool wall4_77386 = equal(get(d_77382, NM(9), SITE(114638)), TX(1068)); Value lat2_77387 = ({ const Value t175541 = T4_77374; ({ const Value t175542[] = {side7_77384, f3_77385, (wall4_77386 ? Value((num(get(e_77381, NM(88), SITE(114639))) - 33.0)) : get(e_77381, NM(88), SITE(114640)))}; invoke(t175541, NM(373), SITE(114641), t175542, uint32_t(3)); }); }); Value o_77388 = ({ const Value t175543[] = {f3_77385, lat2_77387}; call(G.bow2_3027, undefined, t175543, uint32_t(2)); }); Value x_77389 = ({ Value t175544 = get(f3_77385, NM(0), SITE(114642)); add(t175544, Value((num(get(f3_77385, NM(110), SITE(114643))) * num(o_77388)))); }); Value z_77390 = ({ Value t175545 = get(f3_77385, NM(88), SITE(114644)); add(t175545, Value((num(get(f3_77385, NM(97), SITE(114645))) * num(o_77388)))); }); double y_77391 = ({ Value t175546 = get(e_77381, NM(167), SITE(114646)); (num(t175546) - num(get(out8_77369, NM(33), SITE(114647)))); }); const Value t175547 = listOf(get(d_77382, NM(212), SITE(114648))); Value a2_77394 = element(t175547, 0.0); Value b0_77395 = element(t175547, 1.0); Value b_77396 = element(t175547, 2.0); Value t_77397 = element(t175547, 3.0);
if ((!wall4_77386 && !truthy(get(d_77382, NM(2968), SITE(114649))))) {
{
for (Walk t175548(listed({listed({a2_77394, b0_77395}), listed({b_77396, b0_77395}), listed({b_77396, t_77397}), listed({a2_77394, b0_77395}), listed({b_77396, t_77397}), listed({a2_77394, t_77397})})); t175548.next();) { const Value t175549 = listOf(t175548.now()); Value m3_77405 = element(t175549, 0.0); Value h4_77406 = element(t175549, 1.0);
(void)({ const Value t175550 = V3_77371; ({ const Value t175551[] = {x_77389, add(Value(y_77391), h4_77406), z_77390, Value(f12912(m3_77405, d_77382, e_77381, N8_77372)), Value(f12913(h4_77406, d_77382, NH2_77373)), m3_77405, Value(1.0)}; invoke(t175550, NM(5), SITE(114650), t175551, uint32_t(7)); }); });
}
continue;
}
}
Value F6_77398 = Value(function(w12914, "F6", 5, {side7_77384, V3_77371, x_77389, f3_77385, Value(y_77391), z_77390, b0_77395, t_77397, d_77382, e_77381, N8_77372, NH2_77373}, 2));
double deep4_77400 = (equal(get(d_77382, NM(9), SITE(114651)), TX(654)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_77396) - num(a2_77394)) * 0.4)))); double near13_77401 = (less(side7_77384, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_77382, NM(2968), SITE(114652)))) {
for (Walk t175552(get(d_77382, NM(2968), SITE(114653))); t175552.next();) { Value g_77418 = t175552.now();
{
Value m3_77419 = element(g_77418, near13_77401); Value w_77420 = add(m3_77419, Value(({ double t175554 = (less(side7_77384, Value(0.0), 0) ? 1.0 : (-1.0)); (t175554 * Jmin(deep4_77400, (({ Value t175553 = element(g_77418, 3.0); (num(t175553) - num(element(g_77418, 2.0))); }) * 0.9))); })));
(void)({ Value t175555 = listed({m3_77419, Value(deep4_77400), element(g_77418, 0.0), w_77420, Value(0.7)}); Value t175556 = listed({m3_77419, Value(0.02), element(g_77418, 0.0), m3_77419, Value(0.7)}); Value t175557 = listed({m3_77419, Value(0.02), element(g_77418, 1.0), m3_77419, Value(0.7)}); f12915(t175555, t175556, t175557, listed({m3_77419, Value(deep4_77400), element(g_77418, 1.0), w_77420, Value(0.7)}), F6_77398); });
if (equal(get(d_77382, NM(9), SITE(114654)), TX(2095))) {
(void)({ Value t175558 = listed({element(g_77418, 2.0), Value(0.02), add(element(g_77418, 0.0), Value(0.01)), element(g_77418, 2.0), Value(0.42)}); Value t175559 = listed({element(g_77418, 3.0), Value(0.02), add(element(g_77418, 0.0), Value(0.01)), element(g_77418, 3.0), Value(0.42)}); Value t175560 = listed({element(g_77418, 3.0), Value(deep4_77400), add(element(g_77418, 0.0), Value(0.01)), element(g_77418, 3.0), Value(0.42)}); f12915(t175558, t175559, t175560, listed({element(g_77418, 2.0), Value(deep4_77400), add(element(g_77418, 0.0), Value(0.01)), element(g_77418, 2.0), Value(0.42)}), F6_77398); });
}
}
}
}
(void)({ Value t175561 = listed({a2_77394, Value(0.0), b0_77395, a2_77394, Value(1.0)}); Value t175562 = listed({b_77396, Value(0.0), b0_77395, b_77396, Value(1.0)}); Value t175563 = listed({b_77396, Value(0.0), t_77397, b_77396, Value(1.0)}); f12915(t175561, t175562, t175563, listed({a2_77394, Value(0.0), t_77397, a2_77394, Value(1.0)}), F6_77398); });
}
}
return V3_77371;
}
// function 104776
Value w13134(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_78113 = c.fn->held_()[0]; const Value sm_78215 = c.fn->held_()[1]; const double s0_78221 = num(c.fn->held_()[2]); const double S03_78115 = num(c.fn->held_()[3]); const Value LG_78135 = c.fn->held_()[4]; Box* i_78206 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value e_78269 = c[0]; 
return listed({Value((({ double t177365 = ((({ Value t177364 = ({ const Value t177358[] = {get(get(w_78113, NM(63), SITE(116094)), NM(1), SITE(116095)), ({ Value t177360; t177360 = ({ const Value t177363 = element(({ const Value t177361 = get(self, NM(63), SITE(116096)); ({ const Value t177362[] = {Value((num(sm_78215) - 1.0)), add(sm_78215, Value(1.0))}; invoke(t177361, NM(1339), SITE(116097), t177362, uint32_t(2)); }); }), 0.0); if (t177363.none()) goto L177359; get(t177363, NM(9), SITE(116098)); }); L177359: t177360; })}; call(G.soilOf2_1435, undefined, t177358, uint32_t(2)); }); !equal(t177364, ({ 0.0; undefined; })); }) ? (-9100.0) : (-8.0)) - s0_78221); (t177365 - num(get(e_78269, NM(64), SITE(116099)))); }) + S03_78115)), Value(({ Value t177366 = get(e_78269, NM(167), SITE(116100)); (num(t177366) - num(get(element(LG_78135, i_78206->v), NM(186), SITE(116101)))); }))});
}
// W8 104784
Value f13137(Value e_78280, Value a2_78273, Value b_78274) { 
return listed({Value(({ double t177369 = Jmod(num(get(a2_78273, NM(64), SITE(116109))), 4000.0); (t177369 + (equal(e_78280, b_78274) ? ({ Value t177368 = get(b_78274, NM(64), SITE(116110)); (num(t177368) - num(get(a2_78273, NM(64), SITE(116111)))); }) : 0.0)); })), Value((equal(e_78280, b_78274) ? (0.5 * num(get(b_78274, NM(745), SITE(116112)))) : (0.5 * num(get(a2_78273, NM(745), SITE(116113))))))});
}
// function 105317
Value w13251(const Call& c) { (void)c;     Value p_78898 = c[0]; Value q2_78899 = c[1]; 
return Value(({ Value t178422 = element(p_78898, 0.0); (num(t178422) - num(element(q2_78899, 0.0))); }));
}
// W8 105548
Value w13283(const Call& c) { (void)c;     Value X_79104 = c[0]; Value o_79105 = c[1]; 
return listed({Value(Jmod(num(X_79104), 4000.0)), o_79105});
}
// back 109488
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80110 = c[0]; 
(void)({ const Value t182404[] = {P14_80110, TX(8450)}; call(G.line5_3436, undefined, t182404, uint32_t(2)); });
(void)({ const Value t182405 = P14_80110; ({ const Value t182406[] = {({ const Value t182407[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_3415, undefined, t182407, uint32_t(5)); }), TX(1406), Value(0.7)}; invoke(t182405, NM(166), SITE(119502), t182406, uint32_t(3)); }); });
(void)({ const Value t182408[] = {P14_80110, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8451), Value(true), Value(2.6), TX(8325)}; call(G.lam_6156, undefined, t182408, uint32_t(6)); });
(void)({ const Value t182409 = P14_80110; ({ const Value t182410[] = {TX(1411), ({ const Value t182411[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3413, undefined, t182411, uint32_t(5)); })}; invoke(t182409, NM(225), SITE(119503), t182410, uint32_t(2)); }); });
(void)({ const Value t182412 = P14_80110; ({ const Value t182413[] = {({ const Value t182414[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3413, undefined, t182414, uint32_t(5)); }), TX(1413), Value(0.8)}; invoke(t182412, NM(166), SITE(119504), t182413, uint32_t(3)); }); });
(void)f4332(P14_80110);
(void)({ const Value t182415[] = {P14_80110, Value(76.0), TX(2445), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6160, undefined, t182415, uint32_t(5)); });
return undefined;
}
// over 110616
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80336 = c[0]; Value back4_80337 = c[1]; 
if (!truthy(back4_80337)) {
return undefined;
}
for (Walk t183454(listed({Value(34.0)})); t183454.next();) { Value x_80338 = t183454.now();
{
(void)({ const Value t183455 = P14_80336; ({ const Value t183456[] = {glue({TX(1625), x_80338, TX(8511), x_80338, TX(8512)}), Value(3.0), TX(2466), Value(1.0)}; invoke(t183455, NM(1753), SITE(119825), t183456, uint32_t(4)); }); });
(void)({ const Value t183457 = P14_80336; ({ const Value t183458[] = {glue({TX(1625), add(x_80338, Value(1.0)), TX(8511), add(x_80338, Value(1.0)), TX(8512)}), Value(0.8), TX(1414), Value(0.4)}; invoke(t183457, NM(1753), SITE(119826), t183458, uint32_t(4)); }); });
}
}
(void)({ const Value t183459 = P14_80336; ({ const Value t183460[] = {({ const Value t183461[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3413, undefined, t183461, uint32_t(5)); }), TX(2466)}; invoke(t183459, NM(166), SITE(119827), t183460, uint32_t(2)); }); });
(void)({ const Value t183462 = P14_80336; ({ const Value t183463[] = {({ const Value t183464[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3413, undefined, t183464, uint32_t(5)); }), TX(2448)}; invoke(t183462, NM(166), SITE(119828), t183463, uint32_t(2)); }); });
for (Walk t183465(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t183465.next();) { const Value t183466 = listOf(t183465.now()); Value dx_80339 = element(t183466, 0.0); Value y_80340 = element(t183466, 1.0); Value c2_80341 = element(t183466, 2.0);
{
for (Walk t183467(listed({add(Value((-52.0)), dx_80339), add(Value(52.0), dx_80339)})); t183467.next();) { Value x_80343 = t183467.now();
{
(void)({ const Value t183468 = P14_80336; ({ const Value t183469[] = {({ const Value t183470[] = {x_80343, add(y_80340, Value(33.0)), Value(32.0)}; call(G.ov_3414, undefined, t183470, uint32_t(3)); }), Value(2.4), TX(2468), Value(1.0)}; invoke(t183468, NM(168), SITE(119829), t183469, uint32_t(4)); }); });
(void)({ const Value t183471 = P14_80336; ({ const Value t183472[] = {({ const Value t183473[] = {x_80343, add(y_80340, Value(33.0)), Value(29.6)}; call(G.ov_3414, undefined, t183473, uint32_t(3)); }), Value(0.8), TX(2466), Value(0.7)}; invoke(t183471, NM(168), SITE(119830), t183472, uint32_t(4)); }); });
(void)({ const Value t183474 = P14_80336; ({ const Value t183475[] = {({ const Value t183476[] = {x_80343, add(y_80340, Value(33.0)), Value(2.6)}; call(G.ov_3414, undefined, t183476, uint32_t(3)); }), TX(2447)}; invoke(t183474, NM(166), SITE(119831), t183475, uint32_t(2)); }); });
{ double i_80344 = 0.0;
for (; (i_80344 < 9.0); (i_80344 = (i_80344 + 1.0))) {
(void)({ const Value t183478 = P14_80336; ({ const Value t183479[] = {glue({TX(1625), x_80343, TX(25), add(y_80340, Value(33.0)), TX(2426), ({ const Value t183480[] = {add(x_80343, Value((29.0 * std::cos((i_80344 * 0.698)))))}; call(G.N4_3410, undefined, t183480, uint32_t(1)); }), TX(25), ({ const Value t183481[] = {({ Value t183482 = add(y_80340, Value(33.0)); add(t183482, Value((29.0 * std::sin((i_80344 * 0.698))))); })}; call(G.N4_3410, undefined, t183481, uint32_t(1)); })}), Value(0.25), TX(2466), Value(0.5)}; invoke(t183478, NM(168), SITE(119832), t183479, uint32_t(4)); }); });
} }
}
}
Value L2_80342 = Value(function(w13654, "L2", 0, {P14_80336, dx_80339, y_80340, c2_80341}, 2));
(void)({ const Value t183483[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L2_80342, undefined, t183483, uint32_t(4)); });
(void)({ const Value t183484[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L2_80342, undefined, t183484, uint32_t(3)); });
(void)({ const Value t183485[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L2_80342, undefined, t183485, uint32_t(3)); });
(void)({ const Value t183486 = P14_80336; ({ const Value t183487[] = {glue({TX(1625), add(Value(33.0), dx_80339), TX(25), add(y_80340, Value(86.0)), TX(2426), add(Value(42.0), dx_80339), TX(25), add(y_80340, Value(90.0))}), Value(2.4), TX(2434), Value(1.0)}; invoke(t183486, NM(168), SITE(119833), t183487, uint32_t(4)); }); });
(void)({ const Value t183488 = P14_80336; ({ const Value t183489[] = {({ const Value t183490[] = {add(Value((-31.0)), dx_80339), add(y_80340, Value(78.0)), add(Value((-12.0)), dx_80339), add(y_80340, Value(82.0)), Value(1.6)}; call(G.bx_3413, undefined, t183490, uint32_t(5)); }), TX(2434)}; invoke(t183488, NM(166), SITE(119834), t183489, uint32_t(2)); }); });
(void)({ const Value t183491 = P14_80336; ({ const Value t183492[] = {glue({TX(1625), add(Value((-20.0)), dx_80339), TX(25), add(y_80340, Value(74.0)), TX(2426), add(Value((-21.0)), dx_80339), TX(25), add(y_80340, Value(79.0))}), Value(2.2), TX(2466), Value(1.0)}; invoke(t183491, NM(168), SITE(119835), t183492, uint32_t(4)); }); });
(void)({ const Value t183493 = P14_80336; ({ const Value t183494[] = {({ const Value t183495[] = {add(Value((-10.0)), dx_80339), add(y_80340, Value(30.0)), Value(8.0)}; call(G.ov_3414, undefined, t183495, uint32_t(3)); }), Value(2.0), TX(2447), Value(1.0)}; invoke(t183493, NM(168), SITE(119836), t183494, uint32_t(4)); }); });
}
}
(void)f4352(P14_80336);
return undefined;
}
// first 110809
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80365 = c[0]; 
for (Walk t183683(listed({Value(0.0)})); t183683.next();) { Value x_80366 = t183683.now();
{
Value d_80367 = ({ const Value t183684[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_3415, undefined, t183684, uint32_t(5)); });
(void)({ const Value t183685 = P14_80365; ({ const Value t183686[] = {d_80367, TX(1345)}; invoke(t183685, NM(166), SITE(119897), t183686, uint32_t(2)); }); });
(void)({ const Value t183687 = P14_80365; ({ const Value t183688[] = {d_80367, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t183687, NM(201), SITE(119898), t183688, uint32_t(4)); }); });
(void)({ const Value t183689 = P14_80365; ({ const Value t183690[] = {d_80367, Value(0.5), TX(2429), Value(0.6)}; invoke(t183689, NM(168), SITE(119899), t183690, uint32_t(4)); }); });
}
}
return undefined;
}
// back 110825
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80370 = c[0]; 
(void)({ const Value t183699[] = {P14_80370, ({ const Value t183700[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t183700, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one5_3456, undefined, t183699, uint32_t(5)); });
(void)({ const Value t183701[] = {P14_80370, ({ const Value t183702[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_3415, undefined, t183702, uint32_t(5)); }), Value(function(w13669, "", 0, {P14_80370}, 2))}; call(G.inside9_3420, undefined, t183701, uint32_t(3)); });
(void)({ const Value t183703[] = {P14_80370, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_3476, undefined, t183703, uint32_t(6)); });
(void)({ const Value t183704 = P14_80370; ({ const Value t183705[] = {({ const Value t183706[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3413, undefined, t183706, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.7)}; invoke(t183704, NM(168), SITE(119904), t183705, uint32_t(4)); }); });
(void)({ const Value t183707[] = {P14_80370, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(8528), Value(true), Value(3.0)}; call(G.lam_6156, undefined, t183707, uint32_t(5)); });
(void)({ const Value t183708[] = {P14_80370, Value(36.0), Value(66.0), TX(1436), Value(126.0), Value(121.0)}; call(G.bump2_6159, undefined, t183708, uint32_t(6)); });
(void)({ const Value t183709 = P14_80370; ({ const Value t183710[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t183709, NM(547), SITE(119905), t183710, uint32_t(4)); }); });
(void)({ const Value t183711 = P14_80370; ({ const Value t183712[] = {TX(1411), ({ const Value t183713[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3413, undefined, t183713, uint32_t(5)); })}; invoke(t183711, NM(225), SITE(119906), t183712, uint32_t(2)); }); });
for (Walk t183714(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t183714.next();) { Value x_80371 = t183714.now();
(void)({ const Value t183715 = P14_80370; ({ const Value t183716[] = {({ const Value t183717[] = {Value((num(x_80371) - 4.0)), Value(349.0), add(x_80371, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3413, undefined, t183717, uint32_t(5)); }), TX(22)}; invoke(t183715, NM(166), SITE(119907), t183716, uint32_t(2)); }); });
}
(void)({ const Value t183718[] = {P14_80370, Value(108.0), Value(340.0)}; call(G.tops_3492, undefined, t183718, uint32_t(3)); });
(void)({ const Value t183719[] = {P14_80370, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2466)}; call(G.rungs_3457, undefined, t183719, uint32_t(7)); });
(void)({ const Value t183720[] = {P14_80370, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3428, undefined, t183720, uint32_t(4)); });
(void)({ const Value t183721 = P14_80370; ({ const Value t183722[] = {({ const Value t183723[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3413, undefined, t183723, uint32_t(5)); }), TX(8325)}; invoke(t183721, NM(76), SITE(119908), t183722, uint32_t(2)); }); });
(void)({ const Value t183724 = P14_80370; ({ const Value t183725[] = {({ const Value t183726[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3413, undefined, t183726, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t183724, NM(166), SITE(119909), t183725, uint32_t(3)); }); });
return undefined;
}
// function 110977
Value w13676(const Call& c) { (void)c;   const Value draw4_80390 = c.fn->held_()[0];  Value P14_80391 = c[0]; 
Value o_80392 = get(P14_80391, NM(94), SITE(119961));
(void)({ const Value t183877 = ({ Obj* t183876 = object(2); copyInto(t183876, o_80392); t183876->put(NM(519), Value(true)); Value{t183876}; }); set(P14_80391, NM(94), t183877, SITE(119962)); t183877; });
(void)({ const Value t183878[] = {P14_80391}; call(draw4_80390, undefined, t183878, uint32_t(1)); });
(void)({ const Value t183879 = o_80392; set(P14_80391, NM(94), t183879, SITE(119963)); t183879; });
return undefined;
}
// bonnet 114407
Value w13854(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81188 = c[0]; 
Value d_81189 = ({ const Value t189742[] = {TX(9504)}; call(G.s_3542, undefined, t189742, uint32_t(1)); });
(void)({ const Value t189743 = P14_81188; ({ const Value t189744[] = {d_81189}; invoke(t189743, NM(166), SITE(121959), t189744, uint32_t(1)); }); });
(void)({ const Value t189745 = P14_81188; ({ const Value t189746[] = {d_81189, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.04)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t189745, NM(201), SITE(121960), t189746, uint32_t(4)); }); });
(void)({ const Value t189747 = P14_81188; ({ const Value t189748[] = {({ const Value t189749[] = {TX(9505)}; call(G.s_3542, undefined, t189749, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189747, NM(168), SITE(121961), t189748, uint32_t(4)); }); });
(void)({ const Value t189750 = P14_81188; ({ const Value t189751[] = {({ const Value t189752[] = {TX(9506)}; call(G.s_3542, undefined, t189752, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189750, NM(168), SITE(121962), t189751, uint32_t(4)); }); });
(void)({ const Value t189753 = P14_81188; ({ const Value t189754[] = {({ const Value t189755[] = {TX(9507)}; call(G.s_3542, undefined, t189755, uint32_t(1)); }), Value(0.8), TX(1414), Value(1.0)}; invoke(t189753, NM(168), SITE(121963), t189754, uint32_t(4)); }); });
(void)({ const Value t189756 = P14_81188; ({ const Value t189757[] = {({ const Value t189758[] = {TX(9508)}; call(G.s_3542, undefined, t189758, uint32_t(1)); }), Value(0.8), TX(1414), Value(1.0)}; invoke(t189756, NM(168), SITE(121964), t189757, uint32_t(4)); }); });
return undefined;
}
// function 114630
Value w13890(const Call& c) { (void)c;   const Value a2_81351 = c.fn->held_()[0]; const Value n3_81358 = c.fn->held_()[1];  Value p_81364 = c[0]; Value i_81365 = c[1]; 
Value q2_81366 = element(a2_81351, Jmax(0.0, (num(i_81365) - 1.0))); Value v_81367 = element(a2_81351, ({ double t190198 = (num(n3_81358) - 1.0); Jmin(t190198, num(add(i_81365, Value(1.0)))); })); double l_81368 = ({ const double t190202 = ({ double t190201 = ({ Value t190199 = element(v_81367, 0.0); (num(t190199) - num(element(q2_81366, 0.0))); }); Jhypot(t190201, ({ Value t190200 = element(v_81367, 1.0); (num(t190200) - num(element(q2_81366, 1.0))); })); }); truthy(t190202) ? t190202 : 1.0; });
return listed({Value((({ Value t190203 = element(v_81367, 0.0); (num(t190203) - num(element(q2_81366, 0.0))); }) / l_81368)), Value((({ Value t190204 = element(v_81367, 1.0); (num(t190204) - num(element(q2_81366, 1.0))); }) / l_81368))});
}
// tread 114686
Value w13897(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81394 = c[0]; Value r_81395 = c[1]; Value w_81396 = c[2]; Value k_81397 = c[3]; 
Value d_81398 = ({ const Value t190259[] = {Value(((-num(w_81396)) / 2.0)), Value(0.0), w_81396, Value((2.0 * num(r_81395))), Value((num(w_81396) * 0.46))}; call(G.box6_3572, undefined, t190259, uint32_t(5)); });
(void)({ const Value t190260 = P14_81394; ({ const Value t190261[] = {d_81398, TX(2468)}; invoke(t190260, NM(166), SITE(122133), t190261, uint32_t(2)); }); });
(void)({ const Value t190262 = P14_81394; ({ const Value t190263[] = {d_81398, Value(((-num(w_81396)) / 2.0)), Value((num(w_81396) / 2.0)), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.25), TX(1414), Value(0.1)}), listed({Value(0.5), TX(1557), Value(0.07)}), listed({Value(0.75), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.75)})})}; invoke(t190262, NM(1752), SITE(122134), t190263, uint32_t(4)); }); });
if (truthy(k_81397)) {
{ double y_81399 = 2.4; double n3_81400 = 0.0;
for (; ({ double t190265 = y_81399; (t190265 < ((2.0 * num(r_81395)) - 2.0)); }); (void)(y_81399 = (y_81399 + 4.4)), (n3_81400 = (n3_81400 + 1.0))) {
{
double o_81401 = Jmod(n3_81400, 2.0);
(void)({ const Value t190266 = P14_81394; ({ const Value t190267[] = {({ const Value t190268[] = {Value((truthy(o_81401) ? (num(w_81396) * 0.02) : (num(w_81396) * 0.16))), ({ const Value t190269[] = {Value(y_81399)}; call(G.R_3563, undefined, t190269, uint32_t(1)); }), Value((num(w_81396) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_3572, undefined, t190268, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t190266, NM(76), SITE(122135), t190267, uint32_t(2)); }); });
(void)({ const Value t190270 = P14_81394; ({ const Value t190271[] = {({ const Value t190272[] = {Value((num(w_81396) * 0.4)), ({ const Value t190273[] = {Value((y_81399 + 1.0))}; call(G.R_3563, undefined, t190273, uint32_t(1)); }), Value((num(w_81396) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_3572, undefined, t190272, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t190270, NM(76), SITE(122136), t190271, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t190274 = P14_81394; ({ const Value t190275[] = {glue({TX(1625), ({ const Value t190276[] = {Value((num(w_81396) * 0.2))}; call(G.R_3563, undefined, t190276, uint32_t(1)); }), TX(25), ({ const Value t190277[] = {Value((num(w_81396) * 0.3))}; call(G.R_3563, undefined, t190277, uint32_t(1)); }), TX(9068), ({ const Value t190278[] = {Value(({ double t190279 = (2.0 * num(r_81395)); (t190279 - (num(w_81396) * 0.3)); }))}; call(G.R_3563, undefined, t190278, uint32_t(1)); })}), Value(0.5), TX(1414), Value(0.8)}; invoke(t190274, NM(1753), SITE(122137), t190275, uint32_t(4)); }); });
{ double y_81402 = 5.0;
for (; ({ double t190281 = y_81402; (t190281 < ((2.0 * num(r_81395)) - 5.0)); }); (void)(y_81402 = (y_81402 + 7.0))) {
(void)({ const Value t190282 = P14_81394; ({ const Value t190283[] = {glue({TX(1625), ({ const Value t190284[] = {Value((num(w_81396) * 0.24))}; call(G.R_3563, undefined, t190284, uint32_t(1)); }), TX(25), Value(y_81402), TX(2426), ({ const Value t190285[] = {Value((num(w_81396) * 0.4))}; call(G.R_3563, undefined, t190285, uint32_t(1)); }), TX(25), Value((y_81402 + 3.4))}), Value(0.5), TX(1414), Value(0.7)}; invoke(t190282, NM(1753), SITE(122138), t190283, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// rear 115203
Value w13911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81508 = c[0]; 
(void)({ const Value t191335 = P14_81508; ({ const Value t191336[] = {({ const Value t191337[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_3572, undefined, t191337, uint32_t(4)); }), TX(1414)}; invoke(t191335, NM(166), SITE(122489), t191336, uint32_t(2)); }); });
(void)({ const Value t191338 = P14_81508; ({ const Value t191339[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t191338, NM(518), SITE(122490), t191339, uint32_t(3)); }); });
(void)({ const Value t191340 = P14_81508; ({ const Value t191341[] = {({ const Value t191342[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_3572, undefined, t191342, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t191340, NM(201), SITE(122491), t191341, uint32_t(4)); }); });
(void)({ const Value t191343 = P14_81508; ({ const Value t191344[] = {({ const Value t191345[] = {G.E56r_3600}; call(G.half2_3567, undefined, t191345, uint32_t(1)); }), TX(2434)}; invoke(t191343, NM(166), SITE(122492), t191344, uint32_t(2)); }); });
(void)({ const Value t191346 = P14_81508; ({ const Value t191347[] = {({ const Value t191348[] = {TX(9758)}; call(G.half2_3567, undefined, t191348, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t191346, NM(201), SITE(122493), t191347, uint32_t(4)); }); });
(void)({ const Value t191349 = P14_81508; ({ const Value t191350[] = {({ const Value t191351[] = {TX(9759)}; call(G.arch2_3568, undefined, t191351, uint32_t(1)); }), Value(0.5), TX(2448), Value(0.5)}; invoke(t191349, NM(168), SITE(122494), t191350, uint32_t(4)); }); });
(void)({ const Value t191352 = P14_81508; ({ const Value t191353[] = {({ const Value t191354[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_3572, undefined, t191354, uint32_t(5)); }), TX(1414)}; invoke(t191352, NM(166), SITE(122495), t191353, uint32_t(2)); }); });
(void)({ const Value t191355 = P14_81508; ({ const Value t191356[] = {({ const Value t191357[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_3572, undefined, t191357, uint32_t(5)); }), TX(1414)}; invoke(t191355, NM(166), SITE(122496), t191356, uint32_t(2)); }); });
(void)({ const Value t191358 = P14_81508; ({ const Value t191359[] = {({ const Value t191360[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_3572, undefined, t191360, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t191358, NM(201), SITE(122497), t191359, uint32_t(4)); }); });
(void)({ const Value t191361 = P14_81508; ({ const Value t191362[] = {({ const Value t191363[] = {TX(9760)}; call(G.shut_3569, undefined, t191363, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t191361, NM(1754), SITE(122498), t191362, uint32_t(4)); }); });
(void)({ const Value t191364 = P14_81508; ({ const Value t191365[] = {({ const Value t191366[] = {TX(9761)}; call(G.run4_3570, undefined, t191366, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t191364, NM(1753), SITE(122499), t191365, uint32_t(4)); }); });
(void)({ const Value t191367 = P14_81508; ({ const Value t191368[] = {({ const Value t191369[] = {TX(9762)}; call(G.half2_3567, undefined, t191369, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t191367, NM(201), SITE(122500), t191368, uint32_t(4)); }); });
Value b_81509 = ({ const Value t191370[] = {TX(9763)}; call(G.half2_3567, undefined, t191370, uint32_t(1)); });
(void)({ const Value t191371 = P14_81508; ({ const Value t191372[] = {b_81509}; invoke(t191371, NM(166), SITE(122501), t191372, uint32_t(1)); }); });
(void)({ const Value t191373 = P14_81508; ({ const Value t191374[] = {b_81509, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.2), TX(1748), Value(0.4)}), listed({Value(0.42), TX(1748), Value(0.05)}), listed({Value(0.6), TX(1345), Value(0.0)}), listed({Value(0.82), TX(1345), Value(0.1)}), listed({Value(0.9), TX(1345), Value(0.42)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t191373, NM(201), SITE(122502), t191374, uint32_t(4)); }); });
(void)({ const Value t191375 = P14_81508; ({ const Value t191376[] = {b_81509, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1748), Value(0.65)}), listed({Value(0.08), TX(1748), Value(0.25)}), listed({Value(0.2), TX(1748), Value(0.0)}), listed({Value(0.8), TX(1748), Value(0.0)}), listed({Value(0.92), TX(1748), Value(0.25)}), listed({Value(1.0), TX(1748), Value(0.65)})})}; invoke(t191375, NM(1752), SITE(122503), t191376, uint32_t(4)); }); });
(void)({ const Value t191377 = P14_81508; ({ const Value t191378[] = {({ const Value t191379[] = {TX(9764)}; call(G.half2_3567, undefined, t191379, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1406), Value(0.34)}), listed({Value(0.75), TX(1406), Value(0.12)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t191377, NM(201), SITE(122504), t191378, uint32_t(4)); }); });
(void)({ const Value t191380 = P14_81508; ({ const Value t191381[] = {({ const Value t191382[] = {TX(9765)}; call(G.arch2_3568, undefined, t191382, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.28)}; invoke(t191380, NM(168), SITE(122505), t191381, uint32_t(4)); }); });
(void)({ const Value t191383 = P14_81508; ({ const Value t191384[] = {({ const Value t191385[] = {TX(9766)}; call(G.run4_3570, undefined, t191385, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t191383, NM(1753), SITE(122506), t191384, uint32_t(4)); }); });
(void)({ const Value t191386 = P14_81508; ({ const Value t191387[] = {({ const Value t191388[] = {TX(9767)}; call(G.run4_3570, undefined, t191388, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t191386, NM(1753), SITE(122507), t191387, uint32_t(4)); }); });
(void)({ const Value t191389 = P14_81508; ({ const Value t191390[] = {({ const Value t191391[] = {TX(9768)}; call(G.half2_3567, undefined, t191391, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t191389, NM(201), SITE(122508), t191390, uint32_t(4)); }); });
(void)({ const Value t191392 = P14_81508; ({ const Value t191393[] = {({ const Value t191394[] = {TX(9769)}; call(G.arch2_3568, undefined, t191394, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.85)}; invoke(t191392, NM(168), SITE(122509), t191393, uint32_t(4)); }); });
(void)({ const Value t191395 = P14_81508; ({ const Value t191396[] = {({ const Value t191397[] = {TX(9770)}; call(G.arch2_3568, undefined, t191397, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t191395, NM(168), SITE(122510), t191396, uint32_t(4)); }); });
(void)({ const Value t191398 = P14_81508; ({ const Value t191399[] = {({ const Value t191400[] = {TX(9771)}; call(G.arch2_3568, undefined, t191400, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.3)}; invoke(t191398, NM(168), SITE(122511), t191399, uint32_t(4)); }); });
(void)({ const Value t191401 = P14_81508; ({ const Value t191402[] = {({ const Value t191403[] = {TX(9772)}; call(G.half2_3567, undefined, t191403, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.12)})})}; invoke(t191401, NM(201), SITE(122512), t191402, uint32_t(4)); }); });
(void)({ const Value t191404 = P14_81508; ({ const Value t191405[] = {({ const Value t191406[] = {TX(9773)}; call(G.half2_3567, undefined, t191406, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1748), Value(0.12)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t191404, NM(201), SITE(122513), t191405, uint32_t(4)); }); });
(void)({ const Value t191407 = P14_81508; ({ const Value t191408[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t191407, NM(547), SITE(122514), t191408, uint32_t(4)); }); });
(void)({ const Value t191409 = P14_81508; ({ const Value t191410[] = {({ const Value t191411[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3571, undefined, t191411, uint32_t(3)); }), TX(2434)}; invoke(t191409, NM(166), SITE(122515), t191410, uint32_t(2)); }); });
(void)({ const Value t191412 = P14_81508; ({ const Value t191413[] = {({ const Value t191414[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_3572, undefined, t191414, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t191412, NM(166), SITE(122516), t191413, uint32_t(3)); }); });
(void)({ const Value t191415 = P14_81508; ({ const Value t191416[] = {TX(1411), ({ const Value t191417[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_3572, undefined, t191417, uint32_t(5)); }), TX(8325)}; invoke(t191415, NM(225), SITE(122517), t191416, uint32_t(3)); }); });
Value L2_81510 = TX(9774);
(void)({ const Value t191418 = P14_81508; ({ const Value t191419[] = {({ const Value t191420[] = {TX(9775)}; call(G.shut_3569, undefined, t191420, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t191418, NM(76), SITE(122518), t191419, uint32_t(3)); }); });
(void)({ const Value t191421 = P14_81508; ({ const Value t191422[] = {TX(23), ({ const Value t191423[] = {L2_81510}; call(G.shut_3569, undefined, t191423, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t191421, NM(225), SITE(122519), t191422, uint32_t(3)); }); });
(void)({ const Value t191424 = P14_81508; ({ const Value t191425[] = {TX(1838), ({ const Value t191426[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3571, undefined, t191426, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t191424, NM(225), SITE(122520), t191425, uint32_t(3)); }); });
(void)({ const Value t191427 = P14_81508; ({ const Value t191428[] = {TX(2459), ({ const Value t191429[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3571, undefined, t191429, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t191427, NM(225), SITE(122521), t191428, uint32_t(3)); }); });
(void)({ const Value t191430 = P14_81508; ({ const Value t191431[] = {({ const Value t191432[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3571, undefined, t191432, uint32_t(4)); }), Value(0.5), TX(1414), Value(0.5)}; invoke(t191430, NM(1753), SITE(122522), t191431, uint32_t(4)); }); });
(void)({ const Value t191433 = P14_81508; ({ const Value t191434[] = {({ const Value t191435[] = {L2_81510}; call(G.shut_3569, undefined, t191435, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t191433, NM(1754), SITE(122523), t191434, uint32_t(4)); }); });
(void)({ const Value t191436 = P14_81508; ({ const Value t191437[] = {({ const Value t191438[] = {TX(9776)}; call(G.shut_3569, undefined, t191438, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t191436, NM(76), SITE(122524), t191437, uint32_t(2)); }); });
(void)({ const Value t191439 = P14_81508; ({ const Value t191440[] = {({ const Value t191441[] = {TX(9777)}; call(G.shut_3569, undefined, t191441, uint32_t(1)); }), TX(1414)}; invoke(t191439, NM(166), SITE(122525), t191440, uint32_t(2)); }); });
(void)({ const Value t191442 = P14_81508; ({ const Value t191443[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t191442, NM(720), SITE(122526), t191443, uint32_t(5)); }); });
(void)({ const Value t191444 = P14_81508; ({ const Value t191445[] = {({ const Value t191446[] = {TX(9778)}; call(G.run4_3570, undefined, t191446, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.75)}; invoke(t191444, NM(1753), SITE(122527), t191445, uint32_t(4)); }); });
(void)({ const Value t191447 = P14_81508; ({ const Value t191448[] = {({ const Value t191449[] = {TX(9779)}; call(G.run4_3570, undefined, t191449, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191447, NM(1753), SITE(122528), t191448, uint32_t(4)); }); });
return undefined;
}
// rear 115349
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81528 = c[0]; 
(void)({ const Value t191656 = P14_81528; ({ const Value t191657[] = {({ const Value t191658[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_3572, undefined, t191658, uint32_t(4)); }), TX(1414)}; invoke(t191656, NM(166), SITE(122599), t191657, uint32_t(2)); }); });
(void)({ const Value t191659 = P14_81528; ({ const Value t191660[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t191659, NM(518), SITE(122600), t191660, uint32_t(3)); }); });
(void)({ const Value t191661 = P14_81528; ({ const Value t191662[] = {({ const Value t191663[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_3572, undefined, t191663, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t191661, NM(201), SITE(122601), t191662, uint32_t(4)); }); });
(void)({ const Value t191664[] = {P14_81528, ({ const Value t191665[] = {G.E57r_3602}; call(G.half2_3567, undefined, t191665, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3574, undefined, t191664, uint32_t(6)); });
(void)({ const Value t191666 = P14_81528; ({ const Value t191667[] = {({ const Value t191668[] = {TX(9822)}; call(G.shut_3569, undefined, t191668, uint32_t(1)); }), TX(1414), Value(0.55)}; invoke(t191666, NM(76), SITE(122602), t191667, uint32_t(3)); }); });
(void)({ const Value t191669 = P14_81528; ({ const Value t191670[] = {({ const Value t191671[] = {TX(9823)}; call(G.run4_3570, undefined, t191671, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.65)}; invoke(t191669, NM(1753), SITE(122603), t191670, uint32_t(4)); }); });
(void)({ const Value t191672 = P14_81528; ({ const Value t191673[] = {({ const Value t191674[] = {TX(9824)}; call(G.arch2_3568, undefined, t191674, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.55)}; invoke(t191672, NM(168), SITE(122604), t191673, uint32_t(4)); }); });
(void)({ const Value t191675[] = {P14_81528, ({ const Value t191676[] = {TX(9825)}; call(G.half2_3567, undefined, t191676, uint32_t(1)); }), ({ const Value t191677[] = {TX(9826)}; call(G.half2_3567, undefined, t191677, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3576, undefined, t191675, uint32_t(5)); });
(void)({ const Value t191678 = P14_81528; ({ const Value t191679[] = {({ const Value t191680[] = {TX(9827)}; call(G.half2_3567, undefined, t191680, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t191678, NM(201), SITE(122605), t191679, uint32_t(4)); }); });
(void)({ const Value t191681 = P14_81528; ({ const Value t191682[] = {({ const Value t191683[] = {TX(9828)}; call(G.shut_3569, undefined, t191683, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t191681, NM(76), SITE(122606), t191682, uint32_t(3)); }); });
(void)({ const Value t191684 = P14_81528; ({ const Value t191685[] = {({ const Value t191686[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_3572, undefined, t191686, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t191684, NM(166), SITE(122607), t191685, uint32_t(3)); }); });
(void)({ const Value t191687 = P14_81528; ({ const Value t191688[] = {TX(1411), ({ const Value t191689[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_3572, undefined, t191689, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t191687, NM(225), SITE(122608), t191688, uint32_t(3)); }); });
(void)({ const Value t191690 = P14_81528; ({ const Value t191691[] = {TX(9829), Value(1.1), TX(1414)}; invoke(t191690, NM(168), SITE(122609), t191691, uint32_t(3)); }); });
(void)({ const Value t191692 = P14_81528; ({ const Value t191693[] = {TX(9830), Value(0.9), TX(1414)}; invoke(t191692, NM(168), SITE(122610), t191693, uint32_t(3)); }); });
(void)({ const Value t191694 = P14_81528; ({ const Value t191695[] = {({ const Value t191696[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3571, undefined, t191696, uint32_t(4)); }), TX(1414)}; invoke(t191694, NM(166), SITE(122611), t191695, uint32_t(2)); }); });
(void)({ const Value t191697 = P14_81528; ({ const Value t191698[] = {({ const Value t191699[] = {TX(9831)}; call(G.shut_3569, undefined, t191699, uint32_t(1)); }), TX(1414), Value(0.8)}; invoke(t191697, NM(76), SITE(122612), t191698, uint32_t(3)); }); });
(void)({ const Value t191700 = P14_81528; ({ const Value t191701[] = {TX(1838), ({ const Value t191702[] = {TX(9832)}; call(G.shut_3569, undefined, t191702, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t191700, NM(225), SITE(122613), t191701, uint32_t(3)); }); });
(void)({ const Value t191703 = P14_81528; ({ const Value t191704[] = {TX(2459), ({ const Value t191705[] = {TX(9833)}; call(G.shut_3569, undefined, t191705, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t191703, NM(225), SITE(122614), t191704, uint32_t(3)); }); });
(void)({ const Value t191706 = P14_81528; ({ const Value t191707[] = {TX(23), ({ const Value t191708[] = {TX(9834)}; call(G.shut_3569, undefined, t191708, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t191706, NM(225), SITE(122615), t191707, uint32_t(3)); }); });
for (Walk t191709(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t191709.next();) { Value y_81530 = t191709.now();
(void)({ const Value t191710 = P14_81528; ({ const Value t191711[] = {glue({TX(9835), y_81530, TX(9836)}), Value(0.25), TX(1414), Value(0.5)}; invoke(t191710, NM(1753), SITE(122616), t191711, uint32_t(4)); }); });
}
(void)({ const Value t191712 = P14_81528; ({ const Value t191713[] = {({ const Value t191714[] = {TX(9837)}; call(G.shut_3569, undefined, t191714, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t191712, NM(1754), SITE(122617), t191713, uint32_t(4)); }); });
(void)({ const Value t191715 = P14_81528; ({ const Value t191716[] = {({ const Value t191717[] = {TX(9838)}; call(G.half2_3567, undefined, t191717, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.62)})})}; invoke(t191715, NM(201), SITE(122618), t191716, uint32_t(4)); }); });
(void)({ const Value t191718 = P14_81528; ({ const Value t191719[] = {({ const Value t191720[] = {TX(9839)}; call(G.half2_3567, undefined, t191720, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1748), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t191718, NM(201), SITE(122619), t191719, uint32_t(4)); }); });
Value G15_81529 = ({ const Value t191721[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_3572, undefined, t191721, uint32_t(5)); });
(void)({ const Value t191722 = P14_81528; ({ const Value t191723[] = {G15_81529}; invoke(t191722, NM(166), SITE(122620), t191723, uint32_t(1)); }); });
(void)({ const Value t191724 = P14_81528; ({ const Value t191725[] = {G15_81529, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t191724, NM(201), SITE(122621), t191725, uint32_t(4)); }); });
(void)({ const Value t191726 = P14_81528; ({ const Value t191727[] = {G15_81529, Value(0.35), TX(2429), Value(0.6)}; invoke(t191726, NM(168), SITE(122622), t191727, uint32_t(4)); }); });
(void)({ const Value t191728 = P14_81528; ({ const Value t191729[] = {TX(9840), Value(0.7), TX(1414), Value(0.75)}; invoke(t191728, NM(168), SITE(122623), t191729, uint32_t(4)); }); });
(void)({ const Value t191730 = P14_81528; ({ const Value t191731[] = {({ const Value t191732[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3572, undefined, t191732, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t191730, NM(166), SITE(122624), t191731, uint32_t(3)); }); });
(void)({ const Value t191733 = P14_81528; ({ const Value t191734[] = {({ const Value t191735[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3572, undefined, t191735, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t191733, NM(168), SITE(122625), t191734, uint32_t(4)); }); });
(void)({ const Value t191736 = P14_81528; ({ const Value t191737[] = {({ const Value t191738[] = {TX(9838)}; call(G.half2_3567, undefined, t191738, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t191736, NM(168), SITE(122626), t191737, uint32_t(4)); }); });
(void)({ const Value t191739 = P14_81528; ({ const Value t191740[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t191739, NM(547), SITE(122627), t191740, uint32_t(4)); }); });
(void)({ const Value t191741 = P14_81528; ({ const Value t191742[] = {({ const Value t191743[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3571, undefined, t191743, uint32_t(3)); }), TX(2466)}; invoke(t191741, NM(166), SITE(122628), t191742, uint32_t(2)); }); });
(void)({ const Value t191744 = P14_81528; ({ const Value t191745[] = {({ const Value t191746[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3571, undefined, t191746, uint32_t(3)); }), TX(1414)}; invoke(t191744, NM(166), SITE(122629), t191745, uint32_t(2)); }); });
(void)({ const Value t191747 = P14_81528; ({ const Value t191748[] = {({ const Value t191749[] = {TX(9841)}; call(G.run4_3570, undefined, t191749, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.9)}; invoke(t191747, NM(1753), SITE(122630), t191748, uint32_t(4)); }); });
(void)({ const Value t191750 = P14_81528; ({ const Value t191751[] = {({ const Value t191752[] = {TX(9842)}; call(G.arch2_3568, undefined, t191752, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t191750, NM(168), SITE(122631), t191751, uint32_t(4)); }); });
(void)({ const Value t191753 = P14_81528; ({ const Value t191754[] = {({ const Value t191755[] = {TX(9843)}; call(G.half2_3567, undefined, t191755, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t191753, NM(201), SITE(122632), t191754, uint32_t(4)); }); });
(void)({ const Value t191756 = P14_81528; ({ const Value t191757[] = {({ const Value t191758[] = {TX(9844)}; call(G.run4_3570, undefined, t191758, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t191756, NM(1753), SITE(122633), t191757, uint32_t(4)); }); });
(void)({ const Value t191759 = P14_81528; ({ const Value t191760[] = {({ const Value t191761[] = {TX(9845)}; call(G.shut_3569, undefined, t191761, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t191759, NM(76), SITE(122634), t191760, uint32_t(2)); }); });
(void)({ const Value t191762 = P14_81528; ({ const Value t191763[] = {({ const Value t191764[] = {TX(9846)}; call(G.half2_3567, undefined, t191764, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t191762, NM(201), SITE(122635), t191763, uint32_t(4)); }); });
(void)({ const Value t191765 = P14_81528; ({ const Value t191766[] = {({ const Value t191767[] = {TX(9847)}; call(G.arch2_3568, undefined, t191767, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t191765, NM(168), SITE(122636), t191766, uint32_t(4)); }); });
(void)({ const Value t191768 = P14_81528; ({ const Value t191769[] = {({ const Value t191770[] = {TX(9848)}; call(G.arch2_3568, undefined, t191770, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t191768, NM(168), SITE(122637), t191769, uint32_t(4)); }); });
(void)({ const Value t191771 = P14_81528; ({ const Value t191772[] = {({ const Value t191773[] = {TX(9849)}; call(G.arch2_3568, undefined, t191773, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.35)}; invoke(t191771, NM(168), SITE(122638), t191772, uint32_t(4)); }); });
(void)({ const Value t191774 = P14_81528; ({ const Value t191775[] = {({ const Value t191776[] = {TX(9850)}; call(G.half2_3567, undefined, t191776, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t191774, NM(201), SITE(122639), t191775, uint32_t(4)); }); });
(void)({ const Value t191777 = P14_81528; ({ const Value t191778[] = {({ const Value t191779[] = {TX(9851)}; call(G.shut_3569, undefined, t191779, uint32_t(1)); }), TX(1414)}; invoke(t191777, NM(166), SITE(122640), t191778, uint32_t(2)); }); });
(void)({ const Value t191780 = P14_81528; ({ const Value t191781[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t191780, NM(720), SITE(122641), t191781, uint32_t(5)); }); });
(void)({ const Value t191782 = P14_81528; ({ const Value t191783[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t191782, NM(720), SITE(122642), t191783, uint32_t(5)); }); });
(void)({ const Value t191784 = P14_81528; ({ const Value t191785[] = {({ const Value t191786[] = {TX(9852)}; call(G.run4_3570, undefined, t191786, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t191784, NM(1753), SITE(122643), t191785, uint32_t(4)); }); });
return undefined;
}
// dash 116582
Value w13960(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81719 = c[0]; 
(void)({ const Value t194222 = P14_81719; ({ const Value t194223[] = {({ const Value t194224[] = {TX(10325)}; call(G.run4_3570, undefined, t194224, uint32_t(1)); }), Value(2.0), TX(1414), Value(1.0)}; invoke(t194222, NM(1753), SITE(123442), t194223, uint32_t(4)); }); });
Value m3_81720 = ({ const Value t194225[] = {TX(10326)}; call(G.shut_3569, undefined, t194225, uint32_t(1)); });
(void)({ const Value t194226 = P14_81719; ({ const Value t194227[] = {m3_81720, TX(1414)}; invoke(t194226, NM(76), SITE(123443), t194227, uint32_t(2)); }); });
(void)({ const Value t194228 = P14_81719; ({ const Value t194229[] = {({ const Value t194230[] = {TX(10327)}; call(G.shut_3569, undefined, t194230, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t194228, NM(1754), SITE(123444), t194229, uint32_t(4)); }); });
(void)({ const Value t194231 = P14_81719; ({ const Value t194232[] = {({ const Value t194233[] = {TX(10328)}; call(G.shut_3569, undefined, t194233, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t194231, NM(76), SITE(123445), t194232, uint32_t(2)); }); });
Value w_81721 = ({ const Value t194234[] = {TX(10329)}; call(G.shut_3569, undefined, t194234, uint32_t(1)); });
(void)({ const Value t194235 = P14_81719; ({ const Value t194236[] = {w_81721}; invoke(t194235, NM(76), SITE(123446), t194236, uint32_t(1)); }); });
(void)({ const Value t194237 = P14_81719; ({ const Value t194238[] = {w_81721, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.6), TX(1748), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t194237, NM(1754), SITE(123447), t194238, uint32_t(4)); }); });
(void)({ const Value t194239 = P14_81719; ({ const Value t194240[] = {w_81721, Value(0.45), TX(2429), Value(0.7)}; invoke(t194239, NM(1753), SITE(123448), t194240, uint32_t(4)); }); });
Value h4_81722 = ({ const Value t194241[] = {TX(10330)}; call(G.half2_3567, undefined, t194241, uint32_t(1)); });
(void)({ const Value t194242 = P14_81719; ({ const Value t194243[] = {h4_81722, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194242, NM(166), SITE(123449), t194243, uint32_t(2)); }); });
(void)({ const Value t194244 = P14_81719; ({ const Value t194245[] = {h4_81722, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.8), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t194244, NM(201), SITE(123450), t194245, uint32_t(4)); }); });
(void)({ const Value t194246 = P14_81719; ({ const Value t194247[] = {h4_81722, Value(0.4), TX(1414), Value(0.8)}; invoke(t194246, NM(168), SITE(123451), t194247, uint32_t(4)); }); });
(void)({ const Value t194248 = P14_81719; ({ const Value t194249[] = {({ const Value t194250[] = {TX(10331)}; call(G.half2_3567, undefined, t194250, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t194248, NM(166), SITE(123452), t194249, uint32_t(2)); }); });
for (Walk t194251(listed({listed({Value(14.6), Value((-21.0)), TX(2466)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1416)}), listed({Value((-15.6)), Value((-25.0)), TX(1416)})})); t194251.next();) { const Value t194252 = listOf(t194251.now()); Value x_81725 = element(t194252, 0.0); Value y2_81726 = element(t194252, 1.0); Value q2_81727 = element(t194252, 2.0);
(void)({ const Value t194253 = P14_81719; ({ const Value t194254[] = {({ const Value t194255[] = {x_81725, y2_81726, Value(0.8)}; call(G.ov2_3571, undefined, t194255, uint32_t(3)); }), q2_81727, Value(0.75)}; invoke(t194253, NM(166), SITE(123453), t194254, uint32_t(3)); }); });
}
(void)({ const Value t194256 = P14_81719; ({ const Value t194257[] = {({ const Value t194258[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_3572, undefined, t194258, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t194256, NM(166), SITE(123454), t194257, uint32_t(2)); }); });
Value y_81723 = ({ const Value t194259[] = {TX(10332)}; call(G.half2_3567, undefined, t194259, uint32_t(1)); });
(void)({ const Value t194260 = P14_81719; ({ const Value t194261[] = {y_81723, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t194260, NM(166), SITE(123455), t194261, uint32_t(2)); }); });
(void)({ const Value t194262 = P14_81719; ({ const Value t194263[] = {y_81723, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t194262, NM(201), SITE(123456), t194263, uint32_t(4)); }); });
(void)({ const Value t194264 = P14_81719; ({ const Value t194265[] = {y_81723, Value(0.45), TX(1414), Value(0.8)}; invoke(t194264, NM(168), SITE(123457), t194265, uint32_t(4)); }); });
(void)({ const Value t194266 = P14_81719; ({ const Value t194267[] = {({ const Value t194268[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3571, undefined, t194268, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t194266, NM(76), SITE(123458), t194267, uint32_t(2)); }); });
(void)({ const Value t194269 = P14_81719; ({ const Value t194270[] = {({ const Value t194271[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3571, undefined, t194271, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194269, NM(1754), SITE(123459), t194270, uint32_t(4)); }); });
(void)({ const Value t194272 = P14_81719; ({ const Value t194273[] = {({ const Value t194274[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3571, undefined, t194274, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t194272, NM(76), SITE(123460), t194273, uint32_t(2)); }); });
(void)({ const Value t194275 = P14_81719; ({ const Value t194276[] = {({ const Value t194277[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3571, undefined, t194277, uint32_t(3)); }), TX(2447)}; invoke(t194275, NM(166), SITE(123461), t194276, uint32_t(2)); }); });
(void)({ const Value t194278 = P14_81719; ({ const Value t194279[] = {({ const Value t194280[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3571, undefined, t194280, uint32_t(3)); }), TX(1414)}; invoke(t194278, NM(166), SITE(123462), t194279, uint32_t(2)); }); });
Value t_81724 = ({ const Value t194281[] = {TX(10333)}; call(G.half2_3567, undefined, t194281, uint32_t(1)); });
(void)({ const Value t194282 = P14_81719; ({ const Value t194283[] = {t_81724}; invoke(t194282, NM(166), SITE(123463), t194283, uint32_t(1)); }); });
(void)({ const Value t194284 = P14_81719; ({ const Value t194285[] = {t_81724, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t194284, NM(201), SITE(123464), t194285, uint32_t(4)); }); });
(void)({ const Value t194286 = P14_81719; ({ const Value t194287[] = {t_81724, Value(0.45), TX(2429), Value(0.7)}; invoke(t194286, NM(168), SITE(123465), t194287, uint32_t(4)); }); });
return undefined;
}
// function 116951
Value w13975(const Call& c) { (void)c;   const Value w_81801 = c.fn->held_()[0]; const Value p_81795 = c.fn->held_()[1];  Value j_81802 = c[0]; 
return Value((Jround((num(({ const Value t194877 = w_81801; ({ const Value t194878[] = {Value(function(w13976, "", 3, {p_81795, j_81802}, 2)), Value(0.0)}; invoke(t194877, NM(478), SITE(123665), t194878, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// dash 117461
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81947 = c[0]; 
(void)({ const Value t195663 = P14_81947; ({ const Value t195664[] = {TX(10612), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t195663, NM(166), SITE(123983), t195664, uint32_t(2)); }); });
(void)({ const Value t195665 = P14_81947; ({ const Value t195666[] = {TX(10613), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t195665, NM(201), SITE(123984), t195666, uint32_t(4)); }); });
(void)({ const Value t195667 = P14_81947; ({ const Value t195668[] = {TX(10614), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t195667, NM(166), SITE(123985), t195668, uint32_t(2)); }); });
(void)({ const Value t195669 = P14_81947; ({ const Value t195670[] = {TX(10615), Value(0.6), TX(1414), Value(0.7)}; invoke(t195669, NM(168), SITE(123986), t195670, uint32_t(4)); }); });
(void)({ const Value t195671 = P14_81947; ({ const Value t195672[] = {TX(10616), TX(1414)}; invoke(t195671, NM(166), SITE(123987), t195672, uint32_t(2)); }); });
(void)({ const Value t195673 = P14_81947; ({ const Value t195674[] = {TX(10617), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t195673, NM(168), SITE(123988), t195674, uint32_t(4)); }); });
(void)({ const Value t195675[] = {P14_81947, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3647, undefined, t195675, uint32_t(6)); });
(void)({ const Value t195676[] = {P14_81947, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3647, undefined, t195676, uint32_t(6)); });
(void)({ const Value t195677[] = {P14_81947, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3647, undefined, t195677, uint32_t(6)); });
for (Walk t195678(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t195678.next();) { Value x_81948 = t195678.now();
(void)({ const Value t195679 = P14_81947; ({ const Value t195680[] = {({ const Value t195681[] = {x_81948, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_3621, undefined, t195681, uint32_t(5)); }), TX(1414), Value(0.75)}; invoke(t195679, NM(166), SITE(123989), t195680, uint32_t(3)); }); });
}
(void)({ const Value t195682 = P14_81947; ({ const Value t195683[] = {TX(10618), TX(22)}; invoke(t195682, NM(166), SITE(123990), t195683, uint32_t(2)); }); });
(void)({ const Value t195684 = P14_81947; ({ const Value t195685[] = {TX(10619), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t195684, NM(166), SITE(123991), t195685, uint32_t(2)); }); });
(void)({ const Value t195686 = P14_81947; ({ const Value t195687[] = {({ const Value t195688[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_3621, undefined, t195688, uint32_t(5)); }), TX(1414)}; invoke(t195686, NM(166), SITE(123992), t195687, uint32_t(2)); }); });
(void)({ const Value t195689 = P14_81947; ({ const Value t195690[] = {({ const Value t195691[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3621, undefined, t195691, uint32_t(5)); }), TX(1414)}; invoke(t195689, NM(166), SITE(123993), t195690, uint32_t(2)); }); });
(void)({ const Value t195692 = P14_81947; ({ const Value t195693[] = {({ const Value t195694[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3621, undefined, t195694, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t195692, NM(166), SITE(123994), t195693, uint32_t(2)); }); });
(void)({ const Value t195695 = P14_81947; ({ const Value t195696[] = {({ const Value t195697[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3621, undefined, t195697, uint32_t(5)); }), TX(1414)}; invoke(t195695, NM(166), SITE(123995), t195696, uint32_t(2)); }); });
(void)({ const Value t195698 = P14_81947; ({ const Value t195699[] = {({ const Value t195700[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3621, undefined, t195700, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t195698, NM(166), SITE(123996), t195699, uint32_t(2)); }); });
(void)({ const Value t195701 = P14_81947; ({ const Value t195702[] = {TX(10620), Value(0.5), TX(1414), Value(0.5)}; invoke(t195701, NM(168), SITE(123997), t195702, uint32_t(4)); }); });
(void)({ const Value t195703[] = {P14_81947, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3647, undefined, t195703, uint32_t(6)); });
(void)({ const Value t195704 = P14_81947; ({ const Value t195705[] = {TX(10621), Value(0.4), TX(1414), Value(0.5)}; invoke(t195704, NM(168), SITE(123998), t195705, uint32_t(4)); }); });
(void)({ const Value t195706 = P14_81947; ({ const Value t195707[] = {({ const Value t195708[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_3621, undefined, t195708, uint32_t(5)); }), TX(1414), Value(0.6)}; invoke(t195706, NM(166), SITE(123999), t195707, uint32_t(3)); }); });
(void)({ const Value t195709[] = {P14_81947, Value(51.0), Value(20.0)}; call(G.mirror7_3626, undefined, t195709, uint32_t(3)); });
return undefined;
}
// rr 118508
Value w14048(const Call& c) { (void)c;     Value x_82207 = c[0]; Value y_82208 = c[1]; Value w_82209 = c[2]; Value h4_82210 = c[3]; Value t197470 = c[4]; if (t197470.undef()) t197470 = Value(1.0); Value r_82211 = t197470; 
return glue({TX(1625), add(x_82207, r_82211), TX(25), y_82208, TX(2426), Value((num(add(x_82207, w_82209)) - num(r_82211))), TX(25), y_82208, TX(8303), add(x_82207, w_82209), TX(25), y_82208, TX(190), add(x_82207, w_82209), TX(25), add(y_82208, r_82211), TX(2426), add(x_82207, w_82209), TX(25), Value((num(add(y_82208, h4_82210)) - num(r_82211))), TX(8303), add(x_82207, w_82209), TX(25), add(y_82208, h4_82210), TX(190), Value((num(add(x_82207, w_82209)) - num(r_82211))), TX(25), add(y_82208, h4_82210), TX(2426), add(x_82207, r_82211), TX(25), add(y_82208, h4_82210), TX(8303), x_82207, TX(25), add(y_82208, h4_82210), TX(190), x_82207, TX(25), Value((num(add(y_82208, h4_82210)) - num(r_82211))), TX(2426), x_82207, TX(25), add(y_82208, r_82211), TX(8303), x_82207, TX(25), y_82208, TX(190), add(x_82207, r_82211), TX(25), y_82208, TX(2427)});
}
// bonnet 119308
Value w14088(const Call& c) { (void)c;     Value P14_82409 = c[0]; 
Value d_82410 = TX(11285);
(void)({ const Value t198942 = P14_82409; ({ const Value t198943[] = {d_82410, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t198942, NM(201), SITE(125265), t198943, uint32_t(4)); }); });
(void)({ const Value t198944 = P14_82409; ({ const Value t198945[] = {TX(11286), Value(0.8), TX(1414), Value(0.9)}; invoke(t198944, NM(168), SITE(125266), t198945, uint32_t(4)); }); });
(void)({ const Value t198946 = P14_82409; ({ const Value t198947[] = {TX(11287), Value(0.8), TX(1414), Value(0.9)}; invoke(t198946, NM(168), SITE(125267), t198947, uint32_t(4)); }); });
return undefined;
}
// front 119582
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82477 = c[0]; 
Value roof4_82478 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t199372 = P14_82477; ({ const Value t199373[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t199372, NM(518), SITE(125436), t199373, uint32_t(3)); }); });
(void)({ const Value t199374 = P14_82477; ({ const Value t199375[] = {TX(11365), TX(1414)}; invoke(t199374, NM(166), SITE(125437), t199375, uint32_t(2)); }); });
Value G15_82479 = ({ const Value t199376[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3650, undefined, t199376, uint32_t(1)); });
(void)({ const Value t199377[] = {P14_82477, G15_82479, Value(54.0), Value(160.0), made(SHAPE(637), {Value(0.4)})}; call(G.shell3_3654, undefined, t199377, uint32_t(5)); });
Value c2_82480 = ({ const Value t199378[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3650, undefined, t199378, uint32_t(1)); });
(void)({ const Value t199379 = P14_82477; ({ const Value t199380[] = {c2_82480, roof4_82478}; invoke(t199379, NM(166), SITE(125438), t199380, uint32_t(2)); }); });
(void)({ const Value t199381 = P14_82477; ({ const Value t199382[] = {c2_82480, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.3), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t199381, NM(201), SITE(125439), t199382, uint32_t(4)); }); });
(void)({ const Value t199383 = P14_82477; ({ const Value t199384[] = {c2_82480, Value(0.5), TX(1414), Value(0.8)}; invoke(t199383, NM(168), SITE(125440), t199384, uint32_t(4)); }); });
(void)({ const Value t199385[] = {P14_82477, ({ const Value t199386[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3650, undefined, t199386, uint32_t(1)); }), ({ const Value t199387[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3650, undefined, t199387, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t199385, uint32_t(6)); });
(void)({ const Value t199388 = P14_82477; ({ const Value t199389[] = {TX(11366), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t199388, NM(168), SITE(125441), t199389, uint32_t(4)); }); });
(void)({ const Value t199390 = P14_82477; ({ const Value t199391[] = {TX(11367), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t199390, NM(168), SITE(125442), t199391, uint32_t(4)); }); });
(void)({ const Value t199392 = P14_82477; ({ const Value t199393[] = {({ const Value t199394[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3652, undefined, t199394, uint32_t(5)); }), TX(1436)}; invoke(t199392, NM(166), SITE(125443), t199393, uint32_t(2)); }); });
(void)({ const Value t199395 = P14_82477; ({ const Value t199396[] = {({ const Value t199397[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3652, undefined, t199397, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t199395, NM(168), SITE(125444), t199396, uint32_t(4)); }); });
(void)({ const Value t199398 = P14_82477; ({ const Value t199399[] = {TX(11368), Value(0.5), TX(1413), Value(0.8)}; invoke(t199398, NM(168), SITE(125445), t199399, uint32_t(4)); }); });
Value w_82481 = TX(11369);
(void)({ const Value t199400 = P14_82477; ({ const Value t199401[] = {w_82481, TX(1436)}; invoke(t199400, NM(76), SITE(125446), t199401, uint32_t(2)); }); });
(void)({ const Value t199402[] = {P14_82477, w_82481, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.22), TX(1748), Value(0.25)}), listed({Value(0.5), TX(1345), Value(0.15)}), listed({Value(0.72), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; call(G.side4_3658, undefined, t199402, uint32_t(5)); });
(void)({ const Value t199403 = P14_82477; ({ const Value t199404[] = {w_82481, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.35), TX(1748), Value(0.1)}), listed({Value(0.6), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t199403, NM(1754), SITE(125447), t199404, uint32_t(4)); }); });
(void)({ const Value t199405 = P14_82477; ({ const Value t199406[] = {w_82481, Value(0.5), TX(2429), Value(0.7)}; invoke(t199405, NM(1753), SITE(125448), t199406, uint32_t(4)); }); });
Value b_82482 = ({ const Value t199407[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3650, undefined, t199407, uint32_t(1)); });
(void)({ const Value t199408 = P14_82477; ({ const Value t199409[] = {b_82482, TX(1436)}; invoke(t199408, NM(166), SITE(125449), t199409, uint32_t(2)); }); });
(void)({ const Value t199410 = P14_82477; ({ const Value t199411[] = {b_82482, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.2), TX(1406), Value(0.5)}), listed({Value(0.32), TX(1345), Value(0.15)}), listed({Value(0.5), TX(1345), Value(0.05)}), listed({Value(0.68), TX(1345), Value(0.15)}), listed({Value(0.8), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; invoke(t199410, NM(1752), SITE(125450), t199411, uint32_t(4)); }); });
(void)({ const Value t199412 = P14_82477; ({ const Value t199413[] = {b_82482, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(0.2), TX(1406), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t199412, NM(201), SITE(125451), t199413, uint32_t(4)); }); });
(void)({ const Value t199414 = P14_82477; ({ const Value t199415[] = {b_82482, Value(0.55), TX(2429), Value(0.8)}; invoke(t199414, NM(168), SITE(125452), t199415, uint32_t(4)); }); });
for (Walk t199416(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t199416.next();) { const Value t199417 = listOf(t199416.now()); Value a2_82486 = element(t199417, 0.0); Value c1_82487 = element(t199417, 1.0); Value y_82488 = element(t199417, 2.0);
(void)({ const Value t199418 = P14_82477; ({ const Value t199419[] = {glue({TX(1625), a2_82486, TX(11370), Value((num(a2_82486) - 1.0)), TX(11371), add(c1_82487, Value(1.0)), TX(9612), c1_82487, TX(25), y_82488}), Value(0.7), ((equal(a2_82486, Value(13.0)) || equal(a2_82486, Value(30.0))) ? TX(1345) : TX(1748)), Value(0.6)}; invoke(t199418, NM(1753), SITE(125453), t199419, uint32_t(4)); }); });
}
(void)({ const Value t199420 = P14_82477; ({ const Value t199421[] = {TX(11372), Value(0.5), TX(1345), Value(0.5)}; invoke(t199420, NM(168), SITE(125454), t199421, uint32_t(4)); }); });
(void)({ const Value t199422 = P14_82477; ({ const Value t199423[] = {TX(11373), Value(0.4), TX(1345), Value(0.5)}; invoke(t199422, NM(1753), SITE(125455), t199423, uint32_t(4)); }); });
Value f3_82483 = TX(11374); Value i_82484 = TX(11375);
(void)({ const Value t199424 = P14_82477; ({ const Value t199425[] = {f3_82483, TX(1413)}; invoke(t199424, NM(166), SITE(125456), t199425, uint32_t(2)); }); });
(void)({ const Value t199426 = P14_82477; ({ const Value t199427[] = {f3_82483, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t199426, NM(201), SITE(125457), t199427, uint32_t(4)); }); });
(void)({ const Value t199428 = P14_82477; ({ const Value t199429[] = {f3_82483, Value(0.4), TX(1414), Value(0.7)}; invoke(t199428, NM(168), SITE(125458), t199429, uint32_t(4)); }); });
(void)({ const Value t199430 = P14_82477; ({ const Value t199431[] = {i_82484, TX(1414)}; invoke(t199430, NM(166), SITE(125459), t199431, uint32_t(2)); }); });
for (Walk t199432(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t199432.next();) { const Value t199433 = listOf(t199432.now()); Value y_82489 = element(t199433, 0.0); Value x_82490 = element(t199433, 1.0);
{
(void)({ const Value t199434 = P14_82477; ({ const Value t199435[] = {glue({TX(1625), Value((-num(x_82490))), TX(25), y_82489, TX(2426), x_82490, TX(25), y_82489}), Value(1.0), TX(2466), Value(1.0)}; invoke(t199434, NM(168), SITE(125460), t199435, uint32_t(4)); }); });
(void)({ const Value t199436 = P14_82477; ({ const Value t199437[] = {glue({TX(1625), Value((-num(x_82490))), TX(25), Value((num(y_82489) - 0.5)), TX(2426), x_82490, TX(25), Value((num(y_82489) - 0.5))}), Value(0.3), TX(1414), Value(0.6)}; invoke(t199436, NM(168), SITE(125461), t199437, uint32_t(4)); }); });
}
}
(void)({ const Value t199438 = P14_82477; ({ const Value t199439[] = {TX(11376), Value(0.8), TX(2466), Value(0.9)}; invoke(t199438, NM(1753), SITE(125462), t199439, uint32_t(4)); }); });
(void)({ const Value t199440 = P14_82477; ({ const Value t199441[] = {TX(11377), TX(2447)}; invoke(t199440, NM(76), SITE(125463), t199441, uint32_t(2)); }); });
(void)({ const Value t199442 = P14_82477; ({ const Value t199443[] = {TX(11378), Value(0.4), TX(1414), Value(0.7)}; invoke(t199442, NM(1753), SITE(125464), t199443, uint32_t(4)); }); });
(void)({ const Value t199444[] = {P14_82477, Value(49.6), Value(81.4), Value(7.4), TX(173)}; call(G.glassRound_3660, undefined, t199444, uint32_t(5)); });
(void)({ const Value t199445 = P14_82477; ({ const Value t199446[] = {({ const Value t199447[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3653, undefined, t199447, uint32_t(3)); }), TX(1414), Value(0.5)}; invoke(t199445, NM(76), SITE(125465), t199446, uint32_t(3)); }); });
(void)({ const Value t199448 = P14_82477; ({ const Value t199449[] = {({ const Value t199450[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3653, undefined, t199450, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t199448, NM(76), SITE(125466), t199449, uint32_t(2)); }); });
(void)({ const Value t199451 = P14_82477; ({ const Value t199452[] = {TX(1838), ({ const Value t199453[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3653, undefined, t199453, uint32_t(3)); })}; invoke(t199451, NM(225), SITE(125467), t199452, uint32_t(2)); }); });
(void)({ const Value t199454 = P14_82477; ({ const Value t199455[] = {({ const Value t199456[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3653, undefined, t199456, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t199454, NM(1753), SITE(125468), t199455, uint32_t(4)); }); });
(void)({ const Value t199457 = P14_82477; ({ const Value t199458[] = {TX(11379), TX(1557), Value(0.5)}; invoke(t199457, NM(76), SITE(125469), t199458, uint32_t(3)); }); });
Value m3_82485 = TX(11380);
(void)({ const Value t199459 = P14_82477; ({ const Value t199460[] = {m3_82485, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t199459, NM(166), SITE(125470), t199460, uint32_t(2)); }); });
(void)({ const Value t199461 = P14_82477; ({ const Value t199462[] = {m3_82485, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t199461, NM(201), SITE(125471), t199462, uint32_t(4)); }); });
(void)({ const Value t199463 = P14_82477; ({ const Value t199464[] = {m3_82485, Value(0.45), TX(1414), Value(0.7)}; invoke(t199463, NM(168), SITE(125472), t199464, uint32_t(4)); }); });
(void)({ const Value t199465 = P14_82477; ({ const Value t199466[] = {({ const Value t199467[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3653, undefined, t199467, uint32_t(3)); }), TX(2447)}; invoke(t199465, NM(76), SITE(125473), t199466, uint32_t(2)); }); });
(void)({ const Value t199468 = P14_82477; ({ const Value t199469[] = {({ const Value t199470[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3653, undefined, t199470, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.7)}; invoke(t199468, NM(1753), SITE(125474), t199469, uint32_t(4)); }); });
(void)({ const Value t199471 = P14_82477; ({ const Value t199472[] = {TX(11381), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t199471, NM(76), SITE(125475), t199472, uint32_t(2)); }); });
(void)({ const Value t199473 = P14_82477; ({ const Value t199474[] = {TX(11381), Value(0.4), TX(1414), Value(0.7)}; invoke(t199473, NM(1753), SITE(125476), t199474, uint32_t(4)); }); });
(void)({ const Value t199475 = P14_82477; ({ const Value t199476[] = {({ const Value t199477[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3652, undefined, t199477, uint32_t(5)); }), TX(1414)}; invoke(t199475, NM(76), SITE(125477), t199476, uint32_t(2)); }); });
(void)({ const Value t199478 = P14_82477; ({ const Value t199479[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t199478, NM(547), SITE(125478), t199479, uint32_t(4)); }); });
return undefined;
}
// bonnet 120022
Value w14113(const Call& c) { (void)c;     Value P14_82587 = c[0]; 
(void)({ const Value t200126 = P14_82587; ({ const Value t200127[] = {TX(11513), TX(1414)}; invoke(t200126, NM(166), SITE(125731), t200127, uint32_t(2)); }); });
Value d_82588 = TX(11514);
(void)({ const Value t200128 = P14_82587; ({ const Value t200129[] = {d_82588, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.5), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t200128, NM(201), SITE(125732), t200129, uint32_t(4)); }); });
(void)({ const Value t200130 = P14_82587; ({ const Value t200131[] = {d_82588, Value(0.35), TX(2429), Value(0.5)}; invoke(t200130, NM(168), SITE(125733), t200131, uint32_t(4)); }); });
(void)({ const Value t200132 = P14_82587; ({ const Value t200133[] = {TX(11515), TX(1414)}; invoke(t200132, NM(166), SITE(125734), t200133, uint32_t(2)); }); });
(void)({ const Value t200134 = P14_82587; ({ const Value t200135[] = {TX(11516), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t200134, NM(168), SITE(125735), t200135, uint32_t(4)); }); });
return undefined;
}
// bonnet 122023
Value w14181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83148 = c[0]; 
Value d_83149 = ({ const Value t203624[] = {TX(12208)}; call(G.shut_3569, undefined, t203624, uint32_t(1)); });
(void)({ const Value t203625 = P14_83148; ({ const Value t203626[] = {d_83149}; invoke(t203625, NM(166), SITE(127092), t203626, uint32_t(1)); }); });
(void)({ const Value t203627 = P14_83148; ({ const Value t203628[] = {d_83149, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.5), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t203627, NM(201), SITE(127093), t203628, uint32_t(4)); }); });
for (Walk t203629(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t203629.next();) { const Value t203630 = listOf(t203629.now()); Value a2_83150 = element(t203630, 0.0); Value b_83151 = element(t203630, 1.0); Value c2_83152 = element(t203630, 2.0); Value e_83153 = element(t203630, 3.0);
{
(void)({ const Value t203631 = P14_83148; ({ const Value t203632[] = {({ const Value t203633[] = {glue({a2_83150, TX(12209), b_83151, TX(12210), e_83153, TX(12211), c2_83152, TX(12212)})}; call(G.shut_3569, undefined, t203633, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t203631, NM(166), SITE(127094), t203632, uint32_t(2)); }); });
(void)({ const Value t203634 = P14_83148; ({ const Value t203635[] = {glue({TX(1625), add(a2_83150, Value(2.0)), TX(12213), Value((num(b_83151) - 1.0)), TX(12214), add(a2_83150, Value(3.0)), TX(12215), Value((num(b_83151) - 2.0)), TX(12216)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t203634, NM(168), SITE(127095), t203635, uint32_t(4)); }); });
}
}
(void)({ const Value t203636 = P14_83148; ({ const Value t203637[] = {({ const Value t203638[] = {TX(12217)}; call(G.run4_3570, undefined, t203638, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.5)}; invoke(t203636, NM(168), SITE(127096), t203637, uint32_t(4)); }); });
return undefined;
}
// draw 123938
Value w14270(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83698 = c[0]; Value L2_83699 = c[1]; Value X_83700 = c[2]; 
(void)({ const Value t207358 = P14_83698; ({ const Value t207359[] = {glue({TX(12850), ({ const Value t207360[] = {Value((num(L2_83699) - 4.0))}; call(G.N5_3728, undefined, t207360, uint32_t(1)); })}), Value(1.4), TX(1414), Value(0.7)}; invoke(t207358, NM(168), SITE(128340), t207359, uint32_t(4)); }); });
Value q2_83701 = ({ const Value t207361[] = {Value((num(L2_83699) * 0.5))}; call(X_83700, undefined, t207361, uint32_t(1)); });
(void)({ const Value t207362[] = {P14_83698, glue({TX(1625), ({ const Value t207363[] = {Value((num(q2_83701) * 0.62))}; call(G.N5_3728, undefined, t207363, uint32_t(1)); }), TX(8304), ({ const Value t207364[] = {Value((num(q2_83701) * 0.62))}; call(G.N5_3728, undefined, t207364, uint32_t(1)); }), TX(25), ({ const Value t207365[] = {Value((num(L2_83699) - 8.0))}; call(G.N5_3728, undefined, t207365, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3734, undefined, t207362, uint32_t(4)); });
(void)({ const Value t207366[] = {P14_83698, glue({TX(1625), ({ const Value t207367[] = {Value((num(q2_83701) * 0.12))}; call(G.N5_3728, undefined, t207367, uint32_t(1)); }), TX(12792), ({ const Value t207368[] = {Value((num(q2_83701) * 0.12))}; call(G.N5_3728, undefined, t207368, uint32_t(1)); }), TX(25), ({ const Value t207369[] = {Value((num(L2_83699) - 10.0))}; call(G.N5_3728, undefined, t207369, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3734, undefined, t207366, uint32_t(4)); });
(void)({ const Value t207370[] = {P14_83698, Value((num(q2_83701) * 0.62)), Value((num(q2_83701) * 0.62)), Value(0.0), add(L2_83699, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3729, undefined, t207370, uint32_t(7)); });
(void)({ const Value t207371 = P14_83698; ({ const Value t207372[] = {glue({TX(1625), ({ const Value t207373[] = {Value(((-num(({ const Value t207374[] = {L2_83699}; call(X_83700, undefined, t207374, uint32_t(1)); }))) - 9.0))}; call(G.N5_3728, undefined, t207373, uint32_t(1)); }), TX(25), ({ const Value t207375[] = {Value((num(L2_83699) - 24.0))}; call(G.N5_3728, undefined, t207375, uint32_t(1)); }), TX(2426), ({ const Value t207376[] = {add(({ const Value t207377[] = {L2_83699}; call(X_83700, undefined, t207377, uint32_t(1)); }), Value(9.0))}; call(G.N5_3728, undefined, t207376, uint32_t(1)); }), TX(25), ({ const Value t207378[] = {Value((num(L2_83699) - 24.0))}; call(G.N5_3728, undefined, t207378, uint32_t(1)); }), TX(2426), ({ const Value t207379[] = {add(({ const Value t207380[] = {L2_83699}; call(X_83700, undefined, t207380, uint32_t(1)); }), Value(9.0))}; call(G.N5_3728, undefined, t207379, uint32_t(1)); }), TX(25), ({ const Value t207381[] = {add(L2_83699, Value(6.0))}; call(G.N5_3728, undefined, t207381, uint32_t(1)); }), TX(2426), ({ const Value t207382[] = {Value(((-num(({ const Value t207383[] = {L2_83699}; call(X_83700, undefined, t207383, uint32_t(1)); }))) - 9.0))}; call(G.N5_3728, undefined, t207382, uint32_t(1)); }), TX(25), ({ const Value t207384[] = {add(L2_83699, Value(6.0))}; call(G.N5_3728, undefined, t207384, uint32_t(1)); }), TX(2427)}), TX(1413), Value(0.9)}; invoke(t207371, NM(166), SITE(128341), t207372, uint32_t(3)); }); });
(void)({ const Value t207385 = P14_83698; ({ const Value t207386[] = {glue({TX(1625), ({ const Value t207387[] = {Value(((-num(({ const Value t207388[] = {L2_83699}; call(X_83700, undefined, t207388, uint32_t(1)); }))) - 9.0))}; call(G.N5_3728, undefined, t207387, uint32_t(1)); }), TX(25), ({ const Value t207389[] = {Value((num(L2_83699) - 24.6))}; call(G.N5_3728, undefined, t207389, uint32_t(1)); }), TX(2426), ({ const Value t207390[] = {add(({ const Value t207391[] = {L2_83699}; call(X_83700, undefined, t207391, uint32_t(1)); }), Value(9.0))}; call(G.N5_3728, undefined, t207390, uint32_t(1)); }), TX(25), ({ const Value t207392[] = {Value((num(L2_83699) - 24.6))}; call(G.N5_3728, undefined, t207392, uint32_t(1)); })}), Value(0.7), TX(1414), Value(0.7)}; invoke(t207385, NM(168), SITE(128342), t207386, uint32_t(4)); }); });
for (Walk t207393(listed({Value(0.12), Value(0.88)})); t207393.next();) { Value y_83702 = t207393.now();
{ double i_83703 = 0.0;
for (; (i_83703 < 5.0); (i_83703 = (i_83703 + 1.0))) {
(void)({ const Value t207395 = P14_83698; ({ const Value t207396[] = {({ const Value t207397[] = {Value(((num(q2_83701) * (0.2 + (i_83703 * 0.16))) - 0.8)), Value(((num(L2_83699) * num(y_83702)) - 0.8)), Value(((num(q2_83701) * (0.2 + (i_83703 * 0.16))) + 0.8)), Value(((num(L2_83699) * num(y_83702)) + 0.8)), Value(0.79)}; call(G.box8_3737, undefined, t207397, uint32_t(5)); }), TX(2447), Value(0.8)}; invoke(t207395, NM(76), SITE(128343), t207396, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 123982
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83729 = c[0]; Value L2_83730 = c[1]; Value X_83731 = c[2]; 
const Value t207454 = listOf(({ const Value t207453[] = {P14_83729, L2_83730, X_83731, made(SHAPE(1962), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3732, undefined, t207453, uint32_t(4)); })); Value x_83732 = element(t207454, 0.0); Value y_83733 = element(t207454, 1.0);
(void)({ const Value t207455[] = {P14_83729, ({ const Value t207456[] = {Value((num(x_83732) * 0.66)), Value(0.0), Value((num(x_83732) * 0.44)), y_83733}; call(G.between4_3742, undefined, t207456, uint32_t(4)); }), Value(0.0), y_83733, Value(0.07)}; call(G.raise_3735, undefined, t207455, uint32_t(5)); });
(void)({ const Value t207457[] = {P14_83729, ({ const Value t207458[] = {Value((num(x_83732) * 0.66)), Value(0.0), Value((num(x_83732) * 0.44)), y_83733}; call(G.two5_3740, undefined, t207458, uint32_t(4)); }), Value(0.36)}; call(G.fold_3734, undefined, t207457, uint32_t(3)); });
(void)({ const Value t207459[] = {P14_83729, Value((num(x_83732) * 0.34)), Value((num(L2_83730) * 0.38))}; call(G.jets_3739, undefined, t207459, uint32_t(3)); });
return undefined;
}
// loft 124430
Value w14339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings3_84020 = c[0]; Value col_84021 = c[1]; Value t208139 = c[2]; if (t208139.undef()) t208139 = Value(object()); const Value t208140 = t208139; needObject(t208140); Value t208141 = get(t208140, NM(40), SITE(128491)); if (t208141.undef()) t208141 = Value(false); Value round13_84022 = t208141; Value t208142 = get(t208140, NM(483), SITE(128492)); if (t208142.undef()) t208142 = Value(true); Value ends4_84023 = t208142; 
Value m3_84024 = lengthOf(element(rings3_84020, 0.0), SITE(128493)); Value mid6_84025 = ({ const Value t208143 = rings3_84020; ({ const Value t208144[] = {Value(function(w14340, "", 1, {m3_84024}, 2))}; invoke(t208143, NM(41), SITE(128494), t208144, uint32_t(1)); }); });
{ double i_84029 = 0.0;
for (; ({ double t208146 = i_84029; (t208146 < (num(lengthOf(rings3_84020, SITE(128495))) - 1.0)); }); (i_84029 = (i_84029 + 1.0))) {
{ double j_84030 = 0.0;
for (; less(Value(j_84030), m3_84024, 0); (j_84030 = (j_84030 + 1.0))) {
{
double k_84031 = Jmod((j_84030 + 1.0), num(m3_84024)); Value q2_84032 = listed({({ Value t208148 = element(rings3_84020, i_84029); element(t208148, j_84030); }), element(element(rings3_84020, i_84029), k_84031), element(element(rings3_84020, (i_84029 + 1.0)), k_84031), ({ Value t208149 = element(rings3_84020, (i_84029 + 1.0)); element(t208149, j_84030); })}); Value c2_84033 = ({ const Value t208151 = ({ const Value t208150[] = {element(mid6_84025, i_84029), element(mid6_84025, (i_84029 + 1.0))}; call(G.add9_3750, undefined, t208150, uint32_t(2)); }); ({ const Value t208152[] = {Value(function(w14342, "", 1, {}, 2))}; invoke(t208151, NM(41), SITE(128496), t208152, uint32_t(1)); }); });
Value f3_84034 = ({ const Value t208153[] = {({ const Value t208154[] = {({ const Value t208155[] = {element(q2_84032, 2.0), element(q2_84032, 0.0)}; call(G.sub_3751, undefined, t208155, uint32_t(2)); }), ({ const Value t208156[] = {element(q2_84032, 3.0), element(q2_84032, 1.0)}; call(G.sub_3751, undefined, t208156, uint32_t(2)); })}; call(G.cross4_3753, undefined, t208154, uint32_t(2)); })}; call(G.unit_3754, undefined, t208153, uint32_t(1)); });
if (less(({ const Value t208157[] = {f3_84034, ({ const Value t208158[] = {({ const Value t208160 = ({ const Value t208159[] = {element(q2_84032, 0.0), element(q2_84032, 2.0)}; call(G.add9_3750, undefined, t208159, uint32_t(2)); }); ({ const Value t208161[] = {Value(function(w14343, "", 1, {}, 2))}; invoke(t208160, NM(41), SITE(128497), t208161, uint32_t(1)); }); }), c2_84033}; call(G.sub_3751, undefined, t208158, uint32_t(2)); })}; call(G.dot2_3752, undefined, t208157, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_84034 = ({ const Value t208162 = f3_84034; ({ const Value t208163[] = {Value(function(w14344, "", 1, {}, 2))}; invoke(t208162, NM(41), SITE(128498), t208163, uint32_t(1)); }); }));
}
(void)({ const Value t208164 = self; ({ const Value t208165[] = {q2_84032, (truthy(round13_84022) ? listed({({ const Value t208166[] = {element(q2_84032, 0.0), element(mid6_84025, i_84029)}; call(G.sub_3751, undefined, t208166, uint32_t(2)); }), ({ const Value t208167[] = {element(q2_84032, 1.0), element(mid6_84025, i_84029)}; call(G.sub_3751, undefined, t208167, uint32_t(2)); }), ({ const Value t208168[] = {element(q2_84032, 2.0), element(mid6_84025, (i_84029 + 1.0))}; call(G.sub_3751, undefined, t208168, uint32_t(2)); }), ({ const Value t208169[] = {element(q2_84032, 3.0), element(mid6_84025, (i_84029 + 1.0))}; call(G.sub_3751, undefined, t208169, uint32_t(2)); })}) : f3_84034), col_84021}; invoke(t208164, NM(1605), SITE(128499), t208165, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_84023)) {
for (Walk t208170(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings3_84020, SITE(128500))) - 1.0)), Value((num(lengthOf(rings3_84020, SITE(128501))) - 2.0))})})); t208170.next();) { const Value t208171 = listOf(t208170.now()); Value i_84038 = element(t208171, 0.0); Value o_84039 = element(t208171, 1.0);
{
Value f3_84040 = ({ const Value t208172[] = {({ const Value t208173[] = {element(mid6_84025, i_84038), element(mid6_84025, o_84039)}; call(G.sub_3751, undefined, t208173, uint32_t(2)); })}; call(G.unit_3754, undefined, t208172, uint32_t(1)); });
{ double j_84041 = 1.0;
for (; ({ double t208175 = j_84041; (t208175 < (num(m3_84024) - 1.0)); }); (j_84041 = (j_84041 + 1.0))) {
(void)({ const Value t208176 = self; ({ const Value t208177[] = {listed({element(element(rings3_84020, i_84038), 0.0), ({ Value t208178 = element(rings3_84020, i_84038); element(t208178, j_84041); }), ({ Value t208179 = element(rings3_84020, i_84038); element(t208179, (j_84041 + 1.0)); })}), listed({f3_84040, f3_84040, f3_84040}), col_84021}; invoke(t208176, NM(3053), SITE(128502), t208177, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t208180 = self; invoke(t208180, NM(644), SITE(128503), nullptr, uint32_t(0)); });
return undefined;
}
// full 125136
Value w14431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84363 = c[0]; Value t208977 = c[1]; if (t208977.undef()) t208977 = Value(1500.0); Value far6_84364 = t208977; 
double b_84365 = (less(far6_84364, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_84366 = std::floor(((num(s2_84363) - b_84365) / 100.0));
for (; ({ double t208979 = k_84366; (t208979 < std::floor((num(add(s2_84363, far6_84364)) / 100.0))); }); (k_84366 = (k_84366 + 1.0))) {
if (!truthy(({ const Value t208980 = get(self, NM(183), SITE(129264)); ({ const Value t208981[] = {Value(k_84366)}; invoke(t208980, NM(10), SITE(129265), t208981, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_84367 = std::floor(((num(s2_84363) - b_84365) / 200.0));
for (; ({ double t208983 = k_84367; (t208983 < std::floor((num(add(s2_84363, far6_84364)) / 200.0))); }); (k_84367 = (k_84367 + 1.0))) {
if (!truthy(({ const Value t208984 = get(self, NM(596), SITE(129266)); ({ const Value t208985[] = {Value(k_84367)}; invoke(t208984, NM(10), SITE(129267), t208985, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t208987; t208987 = element(({ const Value t208988 = get(self, NM(295), SITE(129268)); if (t208988.none()) goto L208986; get(t208988, NM(117), SITE(129269)); }), 0.0); L208986: t208987; })));
}
// draw 126666
Value w14568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85253 = c[0]; Value K_85254 = c[1]; Value L2_85255 = c[2]; const Value t211198 = c[3]; needObject(t211198); Value E2_85256 = get(t211198, NM(405), SITE(131196)); Value V3_85257 = get(t211198, NM(2101), SITE(131197)); Value wind_85258 = get(t211198, NM(245), SITE(131198)); Value dt_85259 = get(t211198, NM(2309), SITE(131199)); Value px3_85260 = get(t211198, NM(1767), SITE(131200)); Value fw_85261 = get(t211198, NM(2259), SITE(131201)); Value y02_85262 = get(t211198, NM(611), SITE(131202)); Value grade_85263 = get(t211198, NM(370), SITE(131203)); 
Value h4_85264 = get(K_85254, NM(102), SITE(131204)); Value gl_85265 = get(self, NM(286), SITE(131205)); Value l_85266 = Value(array()); double r_85267 = ({ Value t211199 = get(h4_85264, NM(83), SITE(131206)); (num(t211199) * (1.0 - num(get(h4_85264, NM(868), SITE(131207))))); }); double q2_85268 = ({ Value t211200 = get(h4_85264, NM(83), SITE(131208)); (num(t211200) * num(get(h4_85264, NM(868), SITE(131209)))); }); Value WHITE30_85269 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_85270 = ({ const Value t211201 = K_85254; ({ const Value t211202[] = {get(L2_85255, NM(246), SITE(131210)), WHITE30_85269, Value((0.08 + (0.27 * num(get(L2_85255, NM(231), SITE(131211))))))}; invoke(t211201, NM(199), SITE(131212), t211202, uint32_t(3)); }); }); double day17_85271 = (0.35 + (0.65 * num(get(L2_85255, NM(231), SITE(131213)))));
if (truthy(({ const Value t211203 = get(K_85254, NM(106), SITE(131214)); truthy(t211203) ? t211203 : get(h4_85264, NM(217), SITE(131215)); }))) {
return Value(0.0);
}
(void)({ const Value t211206 = ({ const Value t211204[] = {({ Value t211205 = get(self, NM(875), SITE(131216)); add(t211205, Value(((less(dt_85259, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_85259)))); }), Value(0.4), Value(1.0)}; call(G.clamp_25, undefined, t211204, uint32_t(3)); }); set(self, NM(875), t211206, SITE(131217)); t211206; });
if ((r_85267 > 0.015)) {
{
Value c2_85278 = ({ const Value t211207 = K_85254; ({ const Value t211208[] = {sky2_85270, WHITE30_85269, Value((0.05 + (0.25 * num(get(L2_85255, NM(231), SITE(131218))))))}; invoke(t211207, NM(199), SITE(131219), t211208, uint32_t(3)); }); });
(void)({ const Value t211209 = l_85266; ({ const Value t211210[] = {listed({TX(12914), Value((0.12 + (0.7 * r_85267))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_85278, Value(0.62)}), listed({TX(12915), Value((0.15 + (0.85 * r_85267))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_85278, Value(0.5)}), listed({TX(12916), Value((0.1 + (0.7 * r_85267))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_85278, Value(0.34)})}; invoke(t211209, NM(5), SITE(131220), t211210, uint32_t(3)); }); });
}
}
if ((q2_85268 > 0.02)) {
{
Value c2_85279 = ({ const Value t211215 = ({ const Value t211211 = K_85254; ({ const Value t211212[] = {({ const Value t211213 = K_85254; ({ const Value t211214[] = {get(L2_85255, NM(246), SITE(131221)), WHITE30_85269, Value((0.12 + (0.43 * num(get(L2_85255, NM(231), SITE(131222))))))}; invoke(t211213, NM(199), SITE(131223), t211214, uint32_t(3)); }); }), WHITE30_85269, Value((0.08 + (0.67 * num(get(L2_85255, NM(231), SITE(131224))))))}; invoke(t211211, NM(199), SITE(131225), t211212, uint32_t(3)); }); }); ({ const Value t211216[] = {Value(function(w14569, "", 1, {Value(day17_85271)}, 2))}; invoke(t211215, NM(41), SITE(131226), t211216, uint32_t(1)); }); }); Value st4_85280 = ({ const Value t211217 = get(h4_85264, NM(1162), SITE(131227)); truthy(t211217) ? t211217 : Value(0.0); }); double f3_85281 = (1.15 + (1.1 * num(st4_85280)));
(void)({ const Value t211218 = l_85266; ({ const Value t211219[] = {listed({TX(12917), Value((0.08 + (0.5 * q2_85268))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_85281), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_85279, Value(0.92), Value(0.5)}), listed({TX(12918), Value((0.2 + (0.8 * q2_85268))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_85281 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_85279, Value(0.9), Value(0.4)}), listed({TX(12919), Value((0.2 + (0.8 * q2_85268))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_85281 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_85279, Value(0.75), Value(0.3)})}; invoke(t211218, NM(5), SITE(131228), t211219, uint32_t(3)); }); });
}
}
if (less(get(h4_85264, NM(1236), SITE(131229)), Value(0.03), 1)) {
{
Value c2_85283 = ({ const Value t211222 = ({ const Value t211220 = K_85254; ({ const Value t211221[] = {get(L2_85255, NM(204), SITE(131230)), WHITE30_85269, Value(0.75)}; invoke(t211220, NM(199), SITE(131231), t211221, uint32_t(3)); }); }); ({ const Value t211223[] = {Value(function(w14570, "", 1, {Value(day17_85271)}, 2))}; invoke(t211222, NM(41), SITE(131232), t211223, uint32_t(1)); }); });
(void)({ const Value t211224 = l_85266; ({ const Value t211225[] = {listed({TX(12920), Value((0.05 + (0.16 * num(get(h4_85264, NM(1236), SITE(131233)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_85283, Value(0.95)}), listed({TX(12921), Value((0.1 + (0.4 * num(get(h4_85264, NM(1236), SITE(131234)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_85283, Value(0.85)})}; invoke(t211224, NM(5), SITE(131235), t211225, uint32_t(2)); }); });
}
}
if (less(get(h4_85264, NM(175), SITE(131236)), Value(0.06), 1)) {
{
Value c2_85285 = ({ const Value t211226 = L2_85255; ({ const Value t211227[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t211226, NM(237), SITE(131237), t211227, uint32_t(1)); }); });
(void)({ const Value t211228 = l_85266; ({ const Value t211229[] = {listed({TX(12922), Value((0.1 + (0.5 * num(get(h4_85264, NM(175), SITE(131238)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_85285, Value(0.55), Value(0.5)}), listed({TX(12923), Value((0.2 + (0.7 * num(get(h4_85264, NM(175), SITE(131239)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_85285, Value(0.4), Value(0.6)})}; invoke(t211228, NM(5), SITE(131240), t211229, uint32_t(2)); }); });
}
}
Value blow3_85272 = ({ const Value t211230[] = {Value(({ Value t211231 = element(wind_85258, 0.0); Jhypot(num(t211231), num(element(wind_85258, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_28, undefined, t211230, uint32_t(3)); }); Value R3_85273 = ({ Value t211233; t211233 = ({ const Value t211234 = get(K_85254, NM(351), SITE(131241)); if (t211234.none()) goto L211232; element(t211234, get(h4_85264, NM(355), SITE(131242))); }); L211232: t211233; }); double green4_85274 = (truthy(({ const Value t211242 = ({ Value t211237; t211237 = ({ const Value t211238 = R3_85273; if (t211238.none()) goto L211236; get(t211238, NM(458), SITE(131245)); }); L211236: t211237; }); truthy(t211242) ? t211242 : ({ Value t211240; t211240 = ({ const Value t211241 = R3_85273; if (t211241.none()) goto L211239; get(t211241, NM(1391), SITE(131246)); }); L211239: t211240; }); })) ? 0.0 : (less(get(K_85254, NM(252), SITE(131244)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t211235 = get(K_85254, NM(248), SITE(131243)); truthy(t211235) ? t211235 : Value(0.0); })))));
if (((less(blow3_85272, Value(0.03), 1) && (green4_85274 > 0.05)) && !less(get(h4_85264, NM(2727), SITE(131247)), Value(0.4), 1))) {
{
Value C4_85286 = (less(get(K_85254, NM(252), SITE(131248)), Value(0.2), 1) ? G.GOLD4_3848 : G.LEAF5_3847);
(void)({ const Value t211243 = C4_85286; ({ const Value t211244[] = {Value(function(w14571, "", 2, {l_85266, blow3_85272, Value(green4_85274), L2_85255}, 2))}; invoke(t211243, NM(12), SITE(131249), t211244, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_85266, SITE(131250)))) {
return Value(0.0);
}
Value g_85275 = get(gl_85265, NM(201), SITE(131251));
double n3_85276 = 0.0;
(void)({ const Value t211245 = gl_85265; ({ const Value t211246[] = {TX(12877), made(SHAPE(1939), {px3_85260})}; invoke(t211245, NM(573), SITE(131252), t211246, uint32_t(2)); }); });
(void)({ const Value t211247 = g_85275; ({ const Value t211248[] = {Value(false)}; invoke(t211247, NM(1713), SITE(131253), t211248, uint32_t(1)); }); });
for (Walk t211249(l_85266); t211249.next();) { const Value t211250 = listOf(t211249.now()); Value id_85289 = element(t211250, 0.0); Value share6_85290 = element(t211250, 1.0); Value box10_85291 = element(t211250, 2.0); Value fall2_85292 = element(t211250, 3.0); Value take3_85293 = element(t211250, 4.0); Value size2_85294 = element(t211250, 5.0); Value expo_85295 = element(t211250, 6.0); Value col_85296 = element(t211250, 7.0); Value a2_85297 = element(t211250, 8.0); Value t211251 = element(t211250, 9.0); if (t211251.undef()) t211251 = Value(0.0); Value wander_85298 = t211251; Value t211252 = element(t211250, 10.0); if (t211252.undef()) t211252 = Value(0.0); Value leaf4_85299 = t211252;
{
Value w_85300 = ({ const Value t211254 = get(self, NM(1180), SITE(131254)); const Value t211255 = id_85289; Value t211253 = element(t211254, t211255); if (!truthy(t211253)) { t211253 = made(SHAPE(2015), {Value(0.0), Value(0.0), Value(0.0)}); put(t211254, t211255, t211253); } t211253; }); Value v_85301 = listed({Value((num(element(wind_85258, 0.0)) * num(take3_85293))), Value((-num(fall2_85292))), Value((num(element(wind_85258, 2.0)) * num(take3_85293)))});
(void)({ const Value t211258 = ({ const Value t211256[] = {({ Value t211257 = get(w_85300, NM(0), SITE(131255)); add(t211257, Value((num(element(v_85301, 0.0)) * num(dt_85259)))); }), element(box10_85291, 0.0)}; call(G.mod3_3845, undefined, t211256, uint32_t(2)); }); set(w_85300, NM(0), t211258, SITE(131256)); t211258; });
(void)({ const Value t211261 = ({ const Value t211259[] = {({ Value t211260 = get(w_85300, NM(33), SITE(131257)); add(t211260, Value((num(element(v_85301, 1.0)) * num(dt_85259)))); }), element(box10_85291, 1.0)}; call(G.mod3_3845, undefined, t211259, uint32_t(2)); }); set(w_85300, NM(33), t211261, SITE(131258)); t211261; });
(void)({ const Value t211264 = ({ const Value t211262[] = {({ Value t211263 = get(w_85300, NM(88), SITE(131259)); add(t211263, Value((num(element(v_85301, 2.0)) * num(dt_85259)))); }), element(box10_85291, 2.0)}; call(G.mod3_3845, undefined, t211262, uint32_t(2)); }); set(w_85300, NM(88), t211264, SITE(131260)); t211264; });
double m3_85302 = Jround(({ double t211267 = ({ Value t211266 = ({ const Value t211265[] = {share6_85290}; call(G.clamp_25, undefined, t211265, uint32_t(1)); }); (num(t211266) * G.MOST13_3846); }); (t211267 * num(get(self, NM(875), SITE(131261)))); }));
if ((m3_85302 < 4.0)) {
continue;
}
(void)(n3_85276 = (n3_85276 + m3_85302));
double ahead2_85303 = 0.36; Value C4_85304 = listed({Value((({ Value t211268 = element(fw_85261, 0.0); (num(t211268) * num(element(box10_85291, 0.0))); }) * ahead2_85303)), Value((num(element(box10_85291, 1.0)) * 0.22)), Value((({ Value t211269 = element(fw_85261, 2.0); (num(t211269) * num(element(box10_85291, 2.0))); }) * ahead2_85303))});
(void)({ const Value t211270 = gl_85265; ({ const Value t211271[] = {TX(242), box10_85291}; invoke(t211270, NM(162), SITE(131262), t211271, uint32_t(2)); }); });
(void)({ const Value t211272 = gl_85265; ({ const Value t211273[] = {TX(4568), listed({({ const Value t211274[] = {Value(({ Value t211275 = get(w_85300, NM(0), SITE(131263)); (num(t211275) - num(element(E2_85256, 0.0))); })), element(box10_85291, 0.0)}; call(G.mod3_3845, undefined, t211274, uint32_t(2)); }), ({ const Value t211276[] = {Value(({ Value t211277 = get(w_85300, NM(33), SITE(131264)); (num(t211277) - num(element(E2_85256, 1.0))); })), element(box10_85291, 1.0)}; call(G.mod3_3845, undefined, t211276, uint32_t(2)); }), ({ const Value t211278[] = {Value(({ Value t211279 = get(w_85300, NM(88), SITE(131265)); (num(t211279) - num(element(E2_85256, 2.0))); })), element(box10_85291, 2.0)}; call(G.mod3_3845, undefined, t211278, uint32_t(2)); })})}; invoke(t211272, NM(162), SITE(131266), t211273, uint32_t(2)); }); });
(void)({ const Value t211280 = gl_85265; ({ const Value t211281[] = {TX(1411), C4_85304}; invoke(t211280, NM(162), SITE(131267), t211281, uint32_t(2)); }); });
(void)({ const Value t211282 = gl_85265; ({ const Value t211283[] = {TX(12924), listed({Value((({ Value t211284 = element(v_85301, 0.0); (num(t211284) - num(element(V3_85257, 0.0))); }) * num(expo_85295))), Value((({ Value t211285 = element(v_85301, 1.0); (num(t211285) - num(element(V3_85257, 1.0))); }) * num(expo_85295))), Value((({ Value t211286 = element(v_85301, 2.0); (num(t211286) - num(element(V3_85257, 2.0))); }) * num(expo_85295)))})}; invoke(t211282, NM(162), SITE(131268), t211283, uint32_t(2)); }); });
(void)({ const Value t211287 = gl_85265; ({ const Value t211288[] = {TX(12925), listed({Value((num(element(col_85296, 0.0)) / 255.0)), Value((num(element(col_85296, 1.0)) / 255.0)), Value((num(element(col_85296, 2.0)) / 255.0)), a2_85297})}; invoke(t211287, NM(162), SITE(131269), t211288, uint32_t(2)); }); });
(void)({ const Value t211289 = gl_85265; ({ const Value t211290[] = {TX(12892), listed({size2_85294, wander_85298, leaf4_85299, Value(0.0)})}; invoke(t211289, NM(162), SITE(131270), t211290, uint32_t(2)); }); });
(void)({ const Value t211291 = gl_85265; ({ const Value t211292[] = {get(self, NM(1694), SITE(131271)), Value(0.0), Value((m3_85302 * 6.0))}; invoke(t211291, NM(279), SITE(131272), t211292, uint32_t(3)); }); });
}
}
Value hit2_85277 = ((r_85267 > 0.05) ? ({ const Value t211293[] = {Value((r_85267 * 1.1))}; call(G.clamp_25, undefined, t211293, uint32_t(1)); }) : (less(get(h4_85264, NM(1236), SITE(131274)), Value(0.05), 1) ? get(h4_85264, NM(1236), SITE(131273)) : Value(0.0)));
if (truthy(hit2_85277)) {
{
bool hail_85305 = (r_85267 <= 0.05); Value box10_85306 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_85307 = Jround(({ double t211294 = (num(hit2_85277) * 1500.0); (t211294 * num(get(self, NM(875), SITE(131275)))); })); Value c2_85308 = ({ const Value t211295 = K_85254; ({ const Value t211296[] = {sky2_85270, WHITE30_85269, Value((0.03 + (0.45 * num(get(L2_85255, NM(231), SITE(131276))))))}; invoke(t211295, NM(199), SITE(131277), t211296, uint32_t(3)); }); });
(void)({ const Value t211297 = gl_85265; ({ const Value t211298[] = {TX(242), box10_85306}; invoke(t211297, NM(162), SITE(131278), t211298, uint32_t(2)); }); });
(void)({ const Value t211299 = gl_85265; ({ const Value t211300[] = {TX(4568), listed({({ const Value t211301[] = {Value((-num(element(E2_85256, 0.0)))), Value(26.0)}; call(G.mod3_3845, undefined, t211301, uint32_t(2)); }), Value(0.0), ({ const Value t211302[] = {Value((-num(element(E2_85256, 2.0)))), Value(26.0)}; call(G.mod3_3845, undefined, t211302, uint32_t(2)); })})}; invoke(t211299, NM(162), SITE(131279), t211300, uint32_t(2)); }); });
(void)({ const Value t211303 = gl_85265; ({ const Value t211304[] = {TX(1411), listed({Value((num(element(fw_85261, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_85261, 2.0)) * 11.0))})}; invoke(t211303, NM(162), SITE(131280), t211304, uint32_t(2)); }); });
(void)({ const Value t211305 = gl_85265; ({ const Value t211306[] = {TX(12924), listed({Value((num(element(fw_85261, 0.0)) * num(grade_85263))), y02_85262, Value((num(element(fw_85261, 2.0)) * num(grade_85263)))})}; invoke(t211305, NM(162), SITE(131281), t211306, uint32_t(2)); }); });
(void)({ const Value t211307 = gl_85265; ({ const Value t211308[] = {TX(12925), listed({Value((num(element(c2_85308, 0.0)) / 255.0)), Value((num(element(c2_85308, 1.0)) / 255.0)), Value((num(element(c2_85308, 2.0)) / 255.0)), Value((hail_85305 ? 0.9 : 0.5))})}; invoke(t211307, NM(162), SITE(131282), t211308, uint32_t(2)); }); });
(void)({ const Value t211309 = gl_85265; ({ const Value t211310[] = {TX(12892), listed({Value((hail_85305 ? 0.012 : 0.03)), Value(0.0), Value((hail_85305 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t211309, NM(162), SITE(131283), t211310, uint32_t(2)); }); });
(void)({ const Value t211311 = gl_85265; ({ const Value t211312[] = {get(self, NM(1694), SITE(131284)), Value(0.0), Value((m3_85307 * 6.0))}; invoke(t211311, NM(279), SITE(131285), t211312, uint32_t(3)); }); });
}
}
(void)({ const Value t211313 = g_85275; ({ const Value t211314[] = {Value(true)}; invoke(t211313, NM(1713), SITE(131286), t211314, uint32_t(1)); }); });
(void)({ G.mix_26; undefined; });
return Value(n3_85276);
}
// now3 127152
Value f14614(Value i_85577, Value gl_85469, Value lit6_85508) { 
return ({ const Value t212281 = gl_85469; ({ const Value t212282[] = {TX(12891), (truthy(({ const Value t212288 = get(i_85577, NM(190), SITE(132154)); !truthy(t212288) ? t212288 : Value(less(element(get(i_85577, NM(190), SITE(132155)), 0.0), Value(0.0), 3)); })) ? ({ const Value t212286 = listed({Value(({ Value t212283 = element(lit6_85508, 0.0); (num(t212283) / Jmax(0.04, num(element(get(i_85577, NM(190), SITE(132150)), 0.0)))); })), Value(({ Value t212284 = element(lit6_85508, 1.0); (num(t212284) / Jmax(0.04, num(element(get(i_85577, NM(190), SITE(132151)), 1.0)))); })), Value(({ Value t212285 = element(lit6_85508, 2.0); (num(t212285) / Jmax(0.04, num(element(get(i_85577, NM(190), SITE(132152)), 2.0)))); }))}); ({ const Value t212287[] = {Value(function(w14615, "", 1, {}, 2))}; invoke(t212286, NM(41), SITE(132153), t212287, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t212281, NM(162), SITE(132156), t212282, uint32_t(2)); }); });
}
// bodies 127284
Value w14630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_85610 = c[0]; Value far6_85611 = c[1]; Value K_85612 = c[2]; Value L2_85613 = c[3]; Value lit6_85614 = c[4]; Value O2_85615 = c[5]; Value seen2_85616 = c[6]; Value roofed2_85617 = c[7]; 
Value gl_85618 = get(self, NM(286), SITE(132212)); Value g_85619 = get(gl_85618, NM(201), SITE(132213)); Value sun_85620 = get(get(K_85612, NM(295), SITE(132214)), NM(230), SITE(132215)); double a2_85622 = Jmax(0.02, std::sin(num(get(sun_85620, NM(298), SITE(132216)))));
(void)({ const Value t212359 = g_85619; ({ const Value t212360[] = {get(g_85619, NM(1711), SITE(132217))}; invoke(t212359, NM(3029), SITE(132218), t212360, uint32_t(1)); }); });
(void)({ const Value t212361 = gl_85618; ({ const Value t212362[] = {TX(650), made(SHAPE(2028), {Value(0.0), seen2_85616, Value(0.0), listed({Value(({ double t212363 = std::sin(num(get(sun_85620, NM(301), SITE(132219)))); (t212363 * std::cos(num(get(sun_85620, NM(298), SITE(132220))))); })), Value(a2_85622), Value(({ double t212364 = (-std::cos(num(get(sun_85620, NM(301), SITE(132221))))); (t212364 * std::cos(num(get(sun_85620, NM(298), SITE(132222))))); }))}), Value((truthy(roofed2_85617) ? 0.0 : ({ double t212366 = Jmin(1.0, num(get(L2_85613, NM(254), SITE(132223)))); (t212366 * num(({ const Value t212365[] = {Value(std::sin(num(get(sun_85620, NM(298), SITE(132224))))), Value((-0.02)), Value(0.06)}; call(G.ease_28, undefined, t212365, uint32_t(3)); }))); }))), listed({Value(f14631(0.0, L2_85613)), Value(f14631(1.0, L2_85613)), Value(f14631(2.0, L2_85613))}), listed({Value(f14631(3.0, L2_85613)), Value(f14631(4.0, L2_85613)), Value(f14631(5.0, L2_85613))})})}; invoke(t212361, NM(573), SITE(132225), t212362, uint32_t(2)); }); });

{ Value n3_85629 = lengthOf(near13_85610, SITE(132226));
for (; truthy(({ const double t212368 = num(n3_85629); n3_85629 = Value((t212368 - 1.0)); t212368; })); ) {
{
Value q2_85630 = element(near13_85610, n3_85629);
bool on13_85631 = false;
for (Walk t212369(get(q2_85630, NM(419), SITE(132227))); t212369.next();) { Value i_85632 = t212369.now();
if (truthy(({ Value t212371; t212371 = ({ const Value t212372 = i_85632; if (t212372.none()) goto L212370; get(t212372, NM(423), SITE(132228)); }); L212370: t212371; }))) {
{
if (!on13_85631) {
{
(void)({ const Value t212373 = gl_85618; ({ const Value t212374[] = {TX(2422), ({ const Value t212375[] = {q2_85630}; call(O2_85615, undefined, t212375, uint32_t(1)); })}; invoke(t212373, NM(162), SITE(132229), t212374, uint32_t(2)); }); });
(void)(on13_85631 = true);
}
}
(void)f14632(i_85632, gl_85618, lit6_85614);
}
}
}
}
} }
Value edge5_85624 = ({ const Value t212376 = near13_85610; ({ const Value t212377[] = {Value(function(w14634, "", 1, {K_85612, seen2_85616}, 2))}; invoke(t212376, NM(4), SITE(132230), t212377, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_85624, SITE(132231)))) {
{
(void)({ const Value t212378 = gl_85618; ({ const Value t212379[] = {TX(12932), Value(1.0)}; invoke(t212378, NM(162), SITE(132232), t212379, uint32_t(2)); }); });

(void)({ const Value t212380 = g_85619; ({ const Value t212381[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t212380, NM(3150), SITE(132233), t212381, uint32_t(4)); }); });
(void)f14636(edge5_85624, gl_85618, O2_85615, lit6_85614);
(void)({ const Value t212382 = g_85619; ({ const Value t212383[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t212382, NM(3150), SITE(132234), t212383, uint32_t(4)); }); });
(void)({ const Value t212384 = g_85619; ({ const Value t212385[] = {get(g_85619, NM(1711), SITE(132235))}; invoke(t212384, NM(1712), SITE(132236), t212385, uint32_t(1)); }); });
(void)({ const Value t212386 = g_85619; ({ const Value t212387[] = {get(g_85619, NM(3101), SITE(132237))}; invoke(t212386, NM(3102), SITE(132238), t212387, uint32_t(1)); }); });
(void)f14636(edge5_85624, gl_85618, O2_85615, lit6_85614);
(void)({ const Value t212388 = g_85619; ({ const Value t212389[] = {get(g_85619, NM(1711), SITE(132239))}; invoke(t212388, NM(3029), SITE(132240), t212389, uint32_t(1)); }); });
(void)({ const Value t212390 = gl_85618; ({ const Value t212391[] = {TX(12932), Value(0.0)}; invoke(t212390, NM(162), SITE(132241), t212391, uint32_t(2)); }); });
}
}
(void)({ const Value t212392 = gl_85618; ({ const Value t212393[] = {TX(12933), Value(1000000.0)}; invoke(t212392, NM(162), SITE(132242), t212393, uint32_t(2)); }); });
for (Walk t212394(far6_85611); t212394.next();) { Value q2_85638 = t212394.now();
{
(void)({ const Value t212395 = gl_85618; ({ const Value t212396[] = {TX(2422), ({ const Value t212397 = self; ({ const Value t212398[] = {q2_85638, get(self, NM(783), SITE(132243))}; invoke(t212397, NM(3157), SITE(132244), t212398, uint32_t(2)); }); })}; invoke(t212395, NM(162), SITE(132245), t212396, uint32_t(2)); }); });
(void)f14632(q2_85638, gl_85618, lit6_85614);
}
}
(void)({ const Value t212399 = g_85619; ({ const Value t212400[] = {get(g_85619, NM(1711), SITE(132246))}; invoke(t212399, NM(1712), SITE(132247), t212400, uint32_t(1)); }); });
return undefined;
}
// body 127455
Value w14644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_85721 = c[0]; Value p_85722 = c[1]; Value a2_85723 = c[2]; Value pitch_85724 = c[3]; Value roll4_85725 = c[4]; Value lamps3_85726 = c[5]; Value K_85727 = c[6]; Value L2_85728 = c[7]; Value cheap_85729 = c[8]; Value bent2_85730 = c[9]; 
Value gl_85731 = get(self, NM(286), SITE(132507)); Value g_85732 = get(gl_85731, NM(201), SITE(132508)); Value e_85733 = get(self, NM(783), SITE(132509)); Value at14_85734 = listed({Value(({ Value t212667 = element(p_85722, 0.0); (num(t212667) - num(element(e_85733, 0.0))); })), Value(({ Value t212668 = element(p_85722, 1.0); (num(t212668) - num(element(e_85733, 1.0))); })), Value(({ Value t212669 = element(p_85722, 2.0); (num(t212669) - num(element(e_85733, 2.0))); }))}); Value turn4_85735 = ({ const Value t212670[] = {a2_85723, pitch_85724, roll4_85725}; call(G.turnOf2_3409, undefined, t212670, uint32_t(3)); }); Value sun_85736 = get(get(K_85727, NM(295), SITE(132510)), NM(230), SITE(132511));
if (truthy(get(self, NM(37), SITE(132512)))) {
{ double i_85739 = 0.0;
for (; (i_85739 < 3.0); (i_85739 = (i_85739 + 1.0))) {
(void)({ const Value t212672 = turn4_85735; const Value t212673 = Value(i_85739); const Value t212674 = element(t212672, t212673); const double t212675 = (num(t212674) * (-1.0)); put(t212672, t212673, Value(t212675)); t212675; });
} }
}
if (!equal(cheap_85729, Value(2.0))) {
{
(void)({ const Value t212676 = self; ({ const Value t212677[] = {at14_85734, turn4_85735, sh3_85721, Value((0.34 + (0.3 * num(get(L2_85728, NM(230), SITE(132513))))))}; invoke(t212676, NM(289), SITE(132514), t212677, uint32_t(4)); }); });
}
}
if (equal(cheap_85729, Value(3.0))) {
return undefined;
}
Value po_85737 = ({ const Value t212679 = self; Value t212678 = get(t212679, NM(3161), SITE(132515)); if (!truthy(t212678)) { t212678 = ({ const Value t212680[] = {Value(16.0)}; construct(global(NM(490), SITE(132517)), t212680, uint32_t(1)); }); set(t212679, NM(3161), t212678, SITE(132516)); } t212678; });
Value pc_85738 = listed({Value(1.0), Value(1.0), Value(1.0)});
(void)({ const Value t212681 = po_85737; ({ const Value t212682[] = {Value(0.0)}; invoke(t212681, NM(143), SITE(132518), t212682, uint32_t(1)); }); });
if (truthy(({ const Value t212686 = ({ Value t212684; t212684 = ({ const Value t212685 = get(self, NM(441), SITE(132519)); if (t212685.none()) goto L212683; lengthOf(t212685, SITE(132520)); }); L212683: t212684; }); !truthy(t212686) ? t212686 : Value(!truthy(cheap_85729)); }))) {
{
Value n3_85740 = Value(array());
for (Walk t212687(get(self, NM(441), SITE(132521))); t212687.next();) { Value l_85741 = t212687.now();
{
double d_85742 = ({ double t212690 = Jpow(({ Value t212688 = element(l_85741, 0.0); (num(t212688) - num(element(at14_85734, 0.0))); }), 2.0); (t212690 + Jpow(({ Value t212689 = element(l_85741, 2.0); (num(t212689) - num(element(at14_85734, 2.0))); }), 2.0)); });
if ((d_85742 < 3600.0)) {
(void)({ const Value t212691 = n3_85740; ({ const Value t212692[] = {listed({Value(d_85742), l_85741})}; invoke(t212691, NM(5), SITE(132522), t212692, uint32_t(1)); }); });
}
}
}
(void)({ const Value t212693 = n3_85740; ({ const Value t212694[] = {Value(function(w14645, "", 2, {}, 2))}; invoke(t212693, NM(21), SITE(132523), t212694, uint32_t(1)); }); });
(void)({ const Value t212697 = ({ const Value t212695 = n3_85740; ({ const Value t212696[] = {Value(0.0), Value(4.0)}; invoke(t212695, NM(197), SITE(132524), t212696, uint32_t(2)); }); }); ({ const Value t212698[] = {Value(function(w14646, "", 2, {po_85737}, 2))}; invoke(t212697, NM(12), SITE(132525), t212698, uint32_t(1)); }); });
if (truthy(element(n3_85740, 0.0))) {
(void)(pc_85738 = element(element(element(n3_85740, 0.0), 1.0), 4.0));
}
}
}
(void)({ const Value t212699 = gl_85731; ({ const Value t212700[] = {get(sh3_85721, NM(1302), SITE(132526))}; invoke(t212699, NM(899), SITE(132527), t212700, uint32_t(1)); }); });
(void)({ const Value t212701 = gl_85731; ({ const Value t212702[] = {TX(2441), made(SHAPE(2032), {Value(0.0), turn4_85735, ({ const Value t212706 = ({ Value t212704; t212704 = ({ const Value t212705 = bent2_85730; if (t212705.none()) goto L212703; get(t212705, NM(75), SITE(132528)); }); L212703: t212704; }); truthy(t212706) ? t212706 : G.NONE6_3860; }), ({ const Value t212710 = ({ Value t212708; t212708 = ({ const Value t212709 = bent2_85730; if (t212709.none()) goto L212707; get(t212709, NM(76), SITE(132529)); }); L212707: t212708; }); truthy(t212710) ? t212710 : G.NONE6_3860; }), po_85737, pc_85738, Value(1.0), Value(1.0), get(sh3_85721, NM(32), SITE(132530)), get(sh3_85721, NM(1037), SITE(132531)), lamps3_85726, get(sh3_85721, NM(1631), SITE(132532)), listed({Value(({ double t212711 = std::sin(num(get(sun_85736, NM(301), SITE(132533)))); (t212711 * std::cos(num(get(sun_85736, NM(298), SITE(132534))))); })), Value(Jmax(0.05, std::sin(num(get(sun_85736, NM(298), SITE(132535)))))), Value(({ double t212712 = (-std::cos(num(get(sun_85736, NM(301), SITE(132536))))); (t212712 * std::cos(num(get(sun_85736, NM(298), SITE(132537))))); }))}), get(L2_85728, NM(230), SITE(132538)), Value((equal(cheap_85729, Value(2.0)) ? 0.0 : 1.0)), get(sh3_85721, NM(167), SITE(132539)), Value(5.0), G.NONE6_3860, get(self, NM(2096), SITE(132540))})}; invoke(t212701, NM(573), SITE(132541), t212702, uint32_t(2)); }); });
if (truthy(({ const Value t212717 = ({ const Value t212713 = get(sh3_85721, NM(1746), SITE(132542)); !truthy(t212713) ? t212713 : element(get(self, NM(3137), SITE(132543)), 0.0); }); !truthy(t212717) ? t212717 : Value(equal(sh3_85721, ({ Value t212715; t212715 = ({ const Value t212716 = get(get(self, NM(959), SITE(132544)), NM(825), SITE(132545)); if (t212716.none()) goto L212714; get(t212716, NM(584), SITE(132546)); }); L212714: t212715; }))); }))) {
{
(void)({ const Value t212718 = gl_85731; ({ const Value t212719[] = {TX(12935), get(self, NM(3137), SITE(132547))}; invoke(t212718, NM(162), SITE(132548), t212719, uint32_t(2)); }); });
(void)({ const Value t212720 = gl_85731; ({ const Value t212721[] = {TX(12936), get(sh3_85721, NM(1746), SITE(132549))}; invoke(t212720, NM(162), SITE(132550), t212721, uint32_t(2)); }); });
(void)({ const Value t212722 = gl_85731; ({ const Value t212723[] = {TX(12937), get(get(gl_85731, NM(3136), SITE(132551)), NM(296), SITE(132552))}; invoke(t212722, NM(162), SITE(132553), t212723, uint32_t(2)); }); });
}
}
(void)({ const Value t212724 = gl_85731; ({ const Value t212725[] = {TX(2422), at14_85734}; invoke(t212724, NM(162), SITE(132554), t212725, uint32_t(2)); }); });
if ((!truthy(get(sh3_85721, NM(618), SITE(132555))) && !truthy(cheap_85729))) {
{
(void)({ const Value t212726 = g_85732; ({ const Value t212727[] = {get(g_85732, NM(3083), SITE(132556))}; invoke(t212726, NM(1712), SITE(132557), t212727, uint32_t(1)); }); });
(void)({ const Value t212728 = g_85732; ({ const Value t212729[] = {(truthy(get(self, NM(37), SITE(132560))) ? get(g_85732, NM(3165), SITE(132558)) : get(g_85732, NM(3166), SITE(132559)))}; invoke(t212728, NM(3167), SITE(132561), t212729, uint32_t(1)); }); });
(void)({ const Value t212730 = gl_85731; ({ const Value t212731[] = {get(sh3_85721, NM(1694), SITE(132562))}; invoke(t212730, NM(279), SITE(132563), t212731, uint32_t(1)); }); });
(void)({ const Value t212732 = g_85732; ({ const Value t212733[] = {get(g_85732, NM(3083), SITE(132564))}; invoke(t212732, NM(3029), SITE(132565), t212733, uint32_t(1)); }); });
}
}
(void)({ const Value t212734 = gl_85731; ({ const Value t212735[] = {TX(501), Value(0.0)}; invoke(t212734, NM(162), SITE(132566), t212735, uint32_t(2)); }); });
(void)({ const Value t212736 = gl_85731; ({ const Value t212737[] = {get(sh3_85721, NM(1694), SITE(132567))}; invoke(t212736, NM(279), SITE(132568), t212737, uint32_t(1)); }); });
return undefined;
}
// norm2 128084
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value i_86049 = c[0]; 
Value P14_86050 = element(G.PANELS_3893, i_86049);
if (!truthy(P14_86050)) {
return Value(array());
}
const Value t213255 = P14_86050; needObject(t213255); Value list4_86051 = get(t213255, NM(73), SITE(133006)); Value look7_86052 = restOf(t213255, {NM(73)});
return ({ const Value t213256 = list4_86051; ({ const Value t213257[] = {Value(function(w14713, "", 1, {look7_86052}, 2))}; invoke(t213256, NM(41), SITE(133007), t213257, uint32_t(1)); }); });
}
// function 128097
Value w14718(const Call& c) { (void)c;     Value c2_86061 = c[0]; 
return Value(!truthy(get(c2_86061, NM(518), SITE(133032))));
}
// function 128181
Value w14733(const Call& c) { (void)c;     Value c2_86123 = c[0]; 
return Value(equal(get(c2_86123, NM(117), SITE(133157)), TX(4762)));
}
// live 128517
Value w14762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_86354 = c[0]; Value t_86355 = c[1]; Value dt_86356 = c[2]; Value t213939 = c[3]; if (t213939.undef()) t213939 = Value(object()); const Value t213940 = t213939; needObject(t213940); Value hour_86357 = get(t213940, NM(82), SITE(133655)); Value kc_86358 = get(t213940, NM(3175), SITE(133656)); Value k_86359 = get(t213940, NM(117), SITE(133657)); Value only2_86360 = get(t213940, NM(267), SITE(133658)); Value hid_86361 = get(t213940, NM(1683), SITE(133659)); 
Value p_86362 = get(self, NM(584), SITE(133660));
(void)({ const Value t213941 = x_86354; set(p_86362, NM(0), t213941, SITE(133661)); t213941; });
(void)({ const Value t213942 = k_86359; set(p_86362, NM(117), t213942, SITE(133662)); t213942; });
(void)({ const Value t213943 = kc_86358; set(p_86362, NM(3175), t213943, SITE(133663)); t213943; });
(void)({ const Value t213947 = ({ const Value t213946 = hour_86357; !t213946.none() ? t213946 : ({ const Value t213944 = Value(function(w14763, "", 1, {}, 2)); ({ const Value t213945[] = {construct(global(NM(491), SITE(133664)), nullptr, uint32_t(0))}; call(t213944, undefined, t213945, uint32_t(1)); }); }); }); set(self, NM(82), t213947, SITE(133665)); t213947; });
if ((equal(only2_86360, ({ 0.0; undefined; })) || !truthy(only2_86360))) {
(void)({ const Value t213948 = self; ({ const Value t213949[] = {t_86355, dt_86356}; invoke(t213948, NM(376), SITE(133666), t213949, uint32_t(2)); }); });
}
Value on13_86363 = ({ const Value t213950[] = {t_86355}; call(G.lit5_3901, undefined, t213950, uint32_t(1)); });
for (Walk t213951(get(self, NM(154), SITE(133667))); t213951.next();) { Value c2_86365 = t213951.now();
{
if (truthy(({ const bool t213957 = (({ bool t213952 = !!truthy(get(c2_86365, NM(518), SITE(133668))); !(t213952 == !!truthy(only2_86360)); }) || (!truthy(get(c2_86365, NM(1164), SITE(133669))) && !equal(get(c2_86365, NM(117), SITE(133670)), TX(12988)))); t213957 ? Value(t213957) : ({ Value t213954; t213954 = ({ const Value t213955 = hid_86361; if (t213955.none()) goto L213953; ({ const Value t213956[] = {c2_86365}; call(t213955, undefined, t213956, uint32_t(1)); }); }); L213953: t213954; }); }))) {
continue;
}
if (equal(get(c2_86365, NM(117), SITE(133671)), TX(12987))) {
{
if (truthy(get(c2_86365, NM(518), SITE(133672)))) {
{
(void)({ const Value t213958 = p_86362; ({ const Value t213959[] = {Value(({ Value t213960 = get(c2_86365, NM(0), SITE(133673)); (num(t213960) - (num(get(c2_86365, NM(30), SITE(133674))) / 2.0)); })), Value(({ Value t213961 = get(c2_86365, NM(207), SITE(133675)); (num(t213961) - (num(get(c2_86365, NM(167), SITE(133676))) / 2.0)); })), get(c2_86365, NM(30), SITE(133677)), get(c2_86365, NM(167), SITE(133678)), Value(0.5), (truthy(on13_86363) ? element(get(c2_86365, NM(1164), SITE(133679)), 1.0) : element(get(c2_86365, NM(1164), SITE(133680)), 0.0))}; invoke(t213958, NM(212), SITE(133681), t213959, uint32_t(6)); }); });
}
}
if (!truthy(on13_86363)) {
continue;
}
(void)({ const Value t213962 = x_86354; invoke(t213962, NM(54), SITE(133682), nullptr, uint32_t(0)); });
(void)({ const Value t213963 = x_86354; ({ const Value t213964[] = {get(c2_86365, NM(0), SITE(133683)), get(c2_86365, NM(207), SITE(133684))}; invoke(t213963, NM(165), SITE(133685), t213964, uint32_t(2)); }); });
(void)({ const Value t213965 = c2_86365; ({ const Value t213966[] = {p_86362, get(self, NM(150), SITE(133686)), t_86355, c2_86365, self}; invoke(t213965, NM(81), SITE(133687), t213966, uint32_t(5)); }); });
(void)({ const Value t213967 = x_86354; invoke(t213967, NM(61), SITE(133688), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_86365, NM(117), SITE(133689)), TX(12988))) {
{
if (truthy(on13_86363)) {
(void)({ const Value t213968 = self; ({ const Value t213969[] = {p_86362, c2_86365}; invoke(t213968, NM(2488), SITE(133690), t213969, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_86365, NM(117), SITE(133691)), TX(12951))) {
{
Value h4_86366 = get(self, NM(82), SITE(133692)); double a2_86367 = (({ double t213970 = (Jmod(num(h4_86366), 12.0) / 12.0); (t213970 * G.TAU58_3862); }) - (M_PI / 2.0)); double b_86368 = (({ double t213971 = Jmod(num(h4_86366), 1.0); (t213971 * G.TAU58_3862); }) - (M_PI / 2.0));
for (Walk t213972(listed({listed({Value(a2_86367), Value(0.5), Value(0.1)}), listed({Value(b_86368), Value(0.78), Value(0.07)})})); t213972.next();) { const Value t213973 = listOf(t213972.now()); Value q2_86369 = element(t213973, 0.0); Value l_86370 = element(t213973, 1.0); Value w_86371 = element(t213973, 2.0);
(void)({ const Value t213974 = p_86362; ({ const Value t213975[] = {element(get(c2_86365, NM(1164), SITE(133693)), 0.0), Value(({ double t213976 = (num(get(c2_86365, NM(108), SITE(133694))) * num(w_86371)); Jmax(t213976, (1.2 / num(kc_86358))); })), get(c2_86365, NM(0), SITE(133695)), get(c2_86365, NM(207), SITE(133696)), ({ Value t213977 = get(c2_86365, NM(0), SITE(133697)); add(t213977, Value(((std::cos(num(q2_86369)) * num(get(c2_86365, NM(108), SITE(133698)))) * num(l_86370)))); }), ({ Value t213978 = get(c2_86365, NM(207), SITE(133699)); add(t213978, Value(((std::sin(num(q2_86369)) * num(get(c2_86365, NM(108), SITE(133700)))) * num(l_86370)))); })}; invoke(t213974, NM(204), SITE(133701), t213975, uint32_t(6)); }); });
}
(void)({ const Value t213979 = p_86362; ({ const Value t213980[] = {get(c2_86365, NM(0), SITE(133702)), get(c2_86365, NM(207), SITE(133703)), Value((num(get(c2_86365, NM(108), SITE(133704))) * 0.1)), element(get(c2_86365, NM(1164), SITE(133705)), 1.0)}; invoke(t213979, NM(215), SITE(133706), t213980, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_86365, NM(3189), SITE(133707)))) {
(void)({ const Value t213981 = self; ({ const Value t213982[] = {p_86362, c2_86365}; invoke(t213981, NM(3189), SITE(133708), t213982, uint32_t(2)); }); });
}
if (truthy(({ const Value t213983 = get(c2_86365, NM(239), SITE(133709)); !truthy(t213983) ? t213983 : on13_86363; }))) {
(void)({ const Value t213984 = self; ({ const Value t213985[] = {p_86362, get(c2_86365, NM(239), SITE(133710))}; invoke(t213984, NM(2488), SITE(133711), t213985, uint32_t(2)); }); });
}
if (truthy(({ const Value t213986 = get(c2_86365, NM(1837), SITE(133712)); !truthy(t213986) ? t213986 : on13_86363; }))) {
{
(void)({ const Value t213987 = p_86362; ({ const Value t213988[] = {({ Value t213989 = get(c2_86365, NM(0), SITE(133713)); add(t213989, Value((num(get(c2_86365, NM(108), SITE(133714))) * 0.12))); }), ({ Value t213990 = get(c2_86365, NM(207), SITE(133715)); add(t213990, Value((num(get(c2_86365, NM(108), SITE(133716))) * 0.16))); }), Value((num(get(c2_86365, NM(108), SITE(133717))) * 0.44)), Value((num(get(c2_86365, NM(108), SITE(133718))) * 0.46)), Value(0.3), TX(5513)}; invoke(t213987, NM(212), SITE(133719), t213988, uint32_t(6)); }); });
(void)({ const Value t213991 = p_86362; ({ const Value t213992[] = {get(get(self, NM(150), SITE(133720)), NM(57), SITE(133721)), ({ Value t213993 = get(c2_86365, NM(0), SITE(133722)); add(t213993, Value((num(get(c2_86365, NM(108), SITE(133723))) * 0.34))); }), ({ Value t213994 = get(c2_86365, NM(207), SITE(133724)); add(t213994, Value((num(get(c2_86365, NM(108), SITE(133725))) * 0.39))); }), Value((num(get(c2_86365, NM(108), SITE(133726))) * 0.32)), (equal(get(self, NM(910), SITE(133727)), Value(2.0)) ? TX(13020) : TX(259)), G.WIDE12_3872}; invoke(t213991, NM(2415), SITE(133728), t213992, uint32_t(6)); }); });
}
}
if (truthy(get(c2_86365, NM(212), SITE(133729)))) {
{
(void)({ const Value t213995 = x_86354; invoke(t213995, NM(54), SITE(133730), nullptr, uint32_t(0)); });
(void)({ const Value t213996 = x_86354; invoke(t213996, NM(141), SITE(133731), nullptr, uint32_t(0)); });
(void)({ const Value t213997 = x_86354; ({ const Value t213998[] = {Value((({ Value t213999 = get(c2_86365, NM(0), SITE(133732)); (num(t213999) - (num(element(get(c2_86365, NM(212), SITE(133733)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t214000 = get(c2_86365, NM(207), SITE(133734)); (num(t214000) - (num(element(get(c2_86365, NM(212), SITE(133735)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_86365, NM(212), SITE(133736)), 0.0)) - 0.4)), Value((num(element(get(c2_86365, NM(212), SITE(133737)), 1.0)) - 0.4))}; invoke(t213997, NM(235), SITE(133738), t213998, uint32_t(4)); }); });
(void)({ const Value t214001 = x_86354; invoke(t214001, NM(262), SITE(133739), nullptr, uint32_t(0)); });
(void)({ const Value t214002 = self; ({ const Value t214003[] = {p_86362, c2_86365, element(get(c2_86365, NM(1164), SITE(133740)), 0.0), ({ const Value t214004 = self; ({ const Value t214005[] = {c2_86365, get(c2_86365, NM(3176), SITE(133741))}; invoke(t214004, NM(3184), SITE(133742), t214005, uint32_t(2)); }); })}; invoke(t214002, NM(1487), SITE(133743), t214003, uint32_t(4)); }); });
(void)({ const Value t214006 = x_86354; invoke(t214006, NM(61), SITE(133744), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t214007 = self; ({ const Value t214008[] = {p_86362, c2_86365, element(get(c2_86365, NM(1164), SITE(133745)), 0.0), ({ const Value t214009 = self; ({ const Value t214010[] = {c2_86365, get(c2_86365, NM(3176), SITE(133746))}; invoke(t214009, NM(3184), SITE(133747), t214010, uint32_t(2)); }); })}; invoke(t214007, NM(1487), SITE(133748), t214008, uint32_t(4)); }); });
if (!equal(get(c2_86365, NM(1055), SITE(133749)), Value(0.0))) {
{
double q2_86372 = ({ Value t214012 = get(c2_86365, NM(108), SITE(133750)); (num(t214012) * num(({ const Value t214011 = get(c2_86365, NM(1055), SITE(133751)); truthy(t214011) ? t214011 : Value((truthy(get(c2_86365, NM(1889), SITE(133752))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t214013 = p_86362; ({ const Value t214014[] = {({ Value t214015 = get(c2_86365, NM(0), SITE(133753)); add(t214015, element(get(c2_86365, NM(833), SITE(133754)), 0.0)); }), ({ Value t214016 = get(c2_86365, NM(207), SITE(133755)); add(t214016, element(get(c2_86365, NM(833), SITE(133756)), 1.0)); }), Value(q2_86372), element(get(c2_86365, NM(1164), SITE(133757)), 1.0)}; invoke(t214013, NM(215), SITE(133758), t214014, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// sail 128773
Value w14813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86593 = c[0]; Value b_86594 = c[1]; Value t214412 = c[2]; if (t214412.undef()) t214412 = TX(2434); Value col_86595 = t214412; 
const Value t214414 = listOf(({ const Value t214413 = get(get(self, NM(529), SITE(133981)), NM(271), SITE(133982)); truthy(t214413) ? t214413 : listed({Value(9.0)}); })); Value wf_86596 = element(t214414, 0.0); double u_86597 = (num(add(element(get(get(self, NM(529), SITE(133983)), NM(173), SITE(133984)), 0.0), wf_86596)) - 0.5); Value fr_86598 = (truthy(get(get(self, NM(529), SITE(133987)), NM(238), SITE(133988))) ? element(get(get(self, NM(529), SITE(133985)), NM(238), SITE(133986)), 0.0) : Value(0.0)); double t_86599 = (num(b_86594) / ({ Value t214415 = element(get(get(self, NM(529), SITE(133989)), NM(38), SITE(133990)), 1.0); (num(t214415) - num(element(get(get(self, NM(529), SITE(133991)), NM(173), SITE(133992)), 1.0))); })); Value e_86600 = ({ const Value t214416 = self; ({ const Value t214417[] = {Value(t_86599), Value(1.0)}; invoke(t214416, NM(837), SITE(133993), t214417, uint32_t(2)); }); }); Value q2_86601 = listed({listed({Value((num(add(Value(u_86597), fr_86598)) - 4.0)), Value((num(({ const Value t214418 = self; ({ const Value t214419[] = {Value((num(add(Value(u_86597), fr_86598)) - 4.0))}; invoke(t214418, NM(38), SITE(133994), t214419, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_86597), fr_86598), a2_86593), Value((num(({ const Value t214420 = self; ({ const Value t214421[] = {add(add(Value(u_86597), fr_86598), a2_86593)}; invoke(t214420, NM(38), SITE(133995), t214421, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_86600, 0.0), fr_86598), Value(0.3)), element(e_86600, 1.0), Value(true)}), listed({Value((num(add(element(e_86600, 0.0), fr_86598)) - 4.0)), element(e_86600, 1.0), Value(true)})}); Value d_86602 = ({ const Value t214422 = self; ({ const Value t214423[] = {q2_86601}; invoke(t214422, NM(584), SITE(133996), t214423, uint32_t(1)); }); });
(void)({ const Value t214424 = get(self, NM(614), SITE(133997)); ({ const Value t214425[] = {d_86602, col_86595}; invoke(t214424, NM(166), SITE(133998), t214425, uint32_t(2)); }); });
(void)({ const Value t214426 = get(self, NM(614), SITE(133999)); ({ const Value t214427[] = {d_86602, Value((num(get(self, NM(64), SITE(134000))) * u_86597)), Value(({ Value t214428 = get(self, NM(64), SITE(134001)); (num(t214428) * num(add(Value(u_86597), a2_86593))); })), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t214426, NM(1752), SITE(134002), t214427, uint32_t(4)); }); });
(void)({ const Value t214429 = get(self, NM(614), SITE(134003)); ({ const Value t214430[] = {d_86602, Value(0.35), TX(1414), Value(0.8)}; invoke(t214429, NM(168), SITE(134004), t214430, uint32_t(4)); }); });
return undefined;
}
// door 129186
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86715 = c[0]; 
Value L2_86716 = TX(13080);
(void)({ const Value t214946 = D9_86715; ({ const Value t214947[] = {L2_86716, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t214946, NM(166), SITE(134266), t214947, uint32_t(2)); }); });
(void)({ const Value t214948 = D9_86715; ({ const Value t214949[] = {L2_86716, listed({listed({Value(0.0), TX(1414), Value(0.72)}), listed({Value(0.6), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t214948, NM(201), SITE(134267), t214949, uint32_t(2)); }); });
(void)({ const Value t214950 = D9_86715; ({ const Value t214951[] = {TX(13081), Value(0.5), TX(1414), Value(0.8)}; invoke(t214950, NM(168), SITE(134268), t214951, uint32_t(4)); }); });
(void)({ const Value t214952 = D9_86715; ({ const Value t214953[] = {TX(13082), Value(0.45), TX(1414), Value(0.7)}; invoke(t214952, NM(168), SITE(134269), t214953, uint32_t(4)); }); });
Value I2_86717 = TX(13083);
(void)({ const Value t214954 = D9_86715; ({ const Value t214955[] = {I2_86717, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t214954, NM(166), SITE(134270), t214955, uint32_t(2)); }); });
(void)({ const Value t214956 = D9_86715; ({ const Value t214957[] = {I2_86717, listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t214956, NM(201), SITE(134271), t214957, uint32_t(2)); }); });
(void)({ const Value t214958 = D9_86715; ({ const Value t214959[] = {I2_86717, Value(0.4), TX(1414), Value(0.7)}; invoke(t214958, NM(313), SITE(134272), t214959, uint32_t(4)); }); });
(void)({ const Value t214960[] = {D9_86715, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_3916, undefined, t214960, uint32_t(4)); });
(void)({ const Value t214961 = D9_86715; ({ const Value t214962[] = {({ const Value t214963 = D9_86715; ({ const Value t214964[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t214963, NM(40), SITE(134273), t214964, uint32_t(3)); }); }), TX(1414)}; invoke(t214961, NM(166), SITE(134274), t214962, uint32_t(2)); }); });
(void)({ const Value t214965 = D9_86715; ({ const Value t214966[] = {({ const Value t214967 = D9_86715; ({ const Value t214968[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t214967, NM(40), SITE(134275), t214968, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.8)}; invoke(t214965, NM(313), SITE(134276), t214966, uint32_t(4)); }); });
(void)({ const Value t214969 = D9_86715; ({ const Value t214970[] = {TX(13084), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t214969, NM(166), SITE(134277), t214970, uint32_t(4)); }); });
(void)({ const Value t214971 = D9_86715; ({ const Value t214972[] = {TX(13085), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t214971, NM(168), SITE(134278), t214972, uint32_t(5)); }); });
(void)({ const Value t214973[] = {D9_86715, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_3915, undefined, t214973, uint32_t(5)); });
return undefined;
}
// door 129937
Value w14888(const Call& c) { (void)c;     Value D9_86861 = c[0]; 
(void)({ const Value t215880 = D9_86861; ({ const Value t215881[] = {TX(13219), Value(0.4), TX(1414), Value(0.6)}; invoke(t215880, NM(168), SITE(134707), t215881, uint32_t(4)); }); });
Value I2_86862 = TX(13220);
(void)({ const Value t215882 = D9_86861; ({ const Value t215883[] = {I2_86862, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t215882, NM(166), SITE(134708), t215883, uint32_t(2)); }); });
(void)({ const Value t215884 = D9_86861; ({ const Value t215885[] = {I2_86862, listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(1.0), TX(1557), Value(0.05)})})}; invoke(t215884, NM(201), SITE(134709), t215885, uint32_t(2)); }); });
(void)({ const Value t215886 = D9_86861; ({ const Value t215887[] = {I2_86862, Value(0.4), TX(1414), Value(0.7)}; invoke(t215886, NM(313), SITE(134710), t215887, uint32_t(4)); }); });
(void)({ const Value t215888 = D9_86861; ({ const Value t215889[] = {({ const Value t215890 = D9_86861; ({ const Value t215891[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t215890, NM(212), SITE(134711), t215891, uint32_t(5)); }); }), TX(1414)}; invoke(t215888, NM(166), SITE(134712), t215889, uint32_t(2)); }); });
(void)({ const Value t215892 = D9_86861; ({ const Value t215893[] = {({ const Value t215894 = D9_86861; ({ const Value t215895[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t215894, NM(212), SITE(134713), t215895, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t215892, NM(166), SITE(134714), t215893, uint32_t(4)); }); });
(void)({ const Value t215896 = D9_86861; ({ const Value t215897[] = {TX(13221), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t215896, NM(166), SITE(134715), t215897, uint32_t(4)); }); });
Value W8_86863 = TX(13222);
(void)({ const Value t215898 = D9_86861; ({ const Value t215899[] = {W8_86863, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t215898, NM(166), SITE(134716), t215899, uint32_t(4)); }); });
for (Walk t215900(listed({Value(18.0), Value(24.0), Value(30.0)})); t215900.next();) { Value x_86864 = t215900.now();
(void)({ const Value t215901 = D9_86861; ({ const Value t215902[] = {({ const Value t215903 = D9_86861; ({ const Value t215904[] = {Value((num(x_86864) - 2.0)), Value(24.7), add(x_86864, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t215903, NM(212), SITE(134717), t215904, uint32_t(5)); }); }), TX(1414), Value(0.9), Value(5.4)}; invoke(t215901, NM(166), SITE(134718), t215902, uint32_t(4)); }); });
}
(void)({ const Value t215905 = D9_86861; ({ const Value t215906[] = {({ const Value t215907 = D9_86861; ({ const Value t215908[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t215907, NM(40), SITE(134719), t215908, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t215905, NM(166), SITE(134720), t215906, uint32_t(2)); }); });
(void)({ const Value t215909 = D9_86861; ({ const Value t215910[] = {({ const Value t215911 = D9_86861; ({ const Value t215912[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t215911, NM(40), SITE(134721), t215912, uint32_t(3)); }); }), Value(0.4), TX(2448), Value(0.4)}; invoke(t215909, NM(313), SITE(134722), t215910, uint32_t(4)); }); });
{ double k_86865 = (-3.0);
for (; (k_86865 < 4.0); (k_86865 = (k_86865 + 1.0))) {
(void)({ const Value t215914 = D9_86861; ({ const Value t215915[] = {listed({listed({Value(4.0), Value((39.0 + (k_86865 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_86865 * 1.5)))})}), Value(0.3), TX(2448), Value(0.3)}; invoke(t215914, NM(168), SITE(134723), t215915, uint32_t(4)); }); });
} }
return undefined;
}
// tone 130426
Value w14928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86977 = c[0]; 
return Value(function(w14929, "", 1, {L2_86977}, 2));
}
// clip 131927
Value w15042(const Call& c) { (void)c;     Value x_87486 = c[0]; Value keys3_87487 = c[1]; Value first3_87488 = c[2]; 
return made(SHAPE(2060), {TX(13289), x_87486, keys3_87487, get(element(keys3_87487, (num(lengthOf(keys3_87487, SITE(135865))) - 1.0)), NM(104), SITE(135866)), first3_87488});
}
// setCar 131998
Value w15051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87518 = c[0]; Value car3_87519 = c[1]; 
(void)({ const Value t217649 = i_87518; set(self, NM(889), t217649, SITE(135910)); t217649; });
(void)(i_87518 = ({ const Value t217650[] = {i_87518}; call(G.bodyOf_160, undefined, t217650, uint32_t(1)); }));
(void)({ const Value t217651 = i_87518; set(self, NM(92), t217651, SITE(135911)); t217651; });
(void)({ const Value t217653 = ({ const Value t217652 = car3_87519; truthy(t217652) ? t217652 : Value(object()); }); set(self, NM(3233), t217653, SITE(135912)); t217653; });
Value c2_87520 = ({ const Value t217656 = ({ const Value t217655 = ({ Value t217654 = G.CARS3_3987; element(t217654, i_87518); }); truthy(t217655) ? t217655 : element(G.CARS3_3987, 0.0); }); set(self, NM(110), t217656, SITE(135913)); t217656; }); Value a2_87521 = ({ const Value t217658 = ({ Value t217657 = G.ART_1167; element(t217657, i_87518); }); truthy(t217658) ? t217658 : element(G.ART_1167, 0.0); }); Value ax2_87522 = get(a2_87521, NM(557), SITE(135914)); Value last3_87523 = element(ax2_87522, (num(lengthOf(ax2_87522, SITE(135915))) - 1.0));
(void)({ const Value t217659 = get(c2_87520, NM(9), SITE(135916)); set(self, NM(9), t217659, SITE(135917)); t217659; });
(void)({ const Value t217664 = made(SHAPE(2063), {get(a2_87521, NM(514), SITE(135918)), get(a2_87521, NM(512), SITE(135919)), get(a2_87521, NM(344), SITE(135920)), Value(0.0), get(last3_87523, NM(0), SITE(135921)), get(element(ax2_87522, 0.0), NM(108), SITE(135922)), get(last3_87523, NM(108), SITE(135923)), (truthy(({ Value t217661 = G.ART_1167; element(t217661, get(self, NM(889), SITE(135926))); })) ? ({ const Value t217660[] = {get(self, NM(889), SITE(135924))}; call(G.pipesOf2_1428, undefined, t217660, uint32_t(1)); }) : get(a2_87521, NM(1030), SITE(135925))), get(a2_87521, NM(1725), SITE(135927)), ({ const Value t217662 = get(a2_87521, NM(746), SITE(135928)); truthy(t217662) ? t217662 : Value(0.0); }), ({ const Value t217663 = get(a2_87521, NM(1778), SITE(135929)); truthy(t217663) ? t217663 : get(a2_87521, NM(512), SITE(135930)); })}); set(self, NM(2975), t217664, SITE(135931)); t217664; });
(void)({ const double t217665 = 0.0; set(self, NM(983), Value(t217665), SITE(135932)); t217665; });
(void)({ const double t217667 = ({ const double t217666 = 0.0; set(self, NM(3218), Value(t217666), SITE(135933)); t217666; }); set(self, NM(1767), Value(t217667), SITE(135934)); t217667; });
(void)({ const Value t217668 = (equal(get(c2_87520, NM(9), SITE(135937)), TX(8280)) ? Value(((-num(get(a2_87521, NM(514), SITE(135935)))) * 0.85)) : get(last3_87523, NM(0), SITE(135936))); set(self, NM(1099), t217668, SITE(135938)); t217668; });
(void)({ const Value t217669 = listed({get(get(a2_87521, NM(517), SITE(135939)), NM(0), SITE(135940)), get(get(a2_87521, NM(517), SITE(135941)), NM(33), SITE(135942))}); set(self, NM(517), t217669, SITE(135943)); t217669; });
(void)({ const Value t217670 = (truthy(get(a2_87521, NM(839), SITE(135950))) ? listed({get(get(a2_87521, NM(839), SITE(135944)), NM(304), SITE(135945)), get(get(a2_87521, NM(839), SITE(135946)), NM(610), SITE(135947)), get(c2_87520, NM(508), SITE(135948)), get(c2_87520, NM(38), SITE(135949))}) : null); set(self, NM(839), t217670, SITE(135951)); t217670; });
(void)({ const Value t217672 = ({ const Value t217671[] = {i_87518}; call(G.leafOf_3989, undefined, t217671, uint32_t(1)); }); set(self, NM(830), t217672, SITE(135952)); t217672; });
if (truthy(({ const Value t217674 = ({ const Value t217673 = get(self, NM(830), SITE(135953)); !truthy(t217673) ? t217673 : get(self, NM(839), SITE(135954)); }); !truthy(t217674) ? t217674 : Value((equal(get(c2_87520, NM(904), SITE(135955)), TX(677)) || equal(get(c2_87520, NM(904), SITE(135956)), TX(2423)))); }))) {
{
(void)({ Value t217676 = get(self, NM(839), SITE(135959)); ({ const Value t217675 = get(get(self, NM(830), SITE(135957)), NM(508), SITE(135958)); put(t217676, Value(2.0), t217675); t217675; }); });
(void)({ Value t217678 = get(self, NM(839), SITE(135962)); ({ const Value t217677 = get(get(self, NM(830), SITE(135960)), NM(38), SITE(135961)); put(t217678, Value(3.0), t217677); t217677; }); });
}
}
Value end_87524 = (truthy(({ const Value t217680 = car3_87519; !truthy(t217680) ? t217680 : get(car3_87519, NM(1415), SITE(135967)); })) ? ({ Value t217679 = get(get(car3_87519, NM(1415), SITE(135963)), NM(1704), SITE(135964)); add(t217679, get(get(car3_87519, NM(1415), SITE(135965)), NM(2236), SITE(135966))); }) : Value(0.0)); bool same_87525 = (({ Value t217681 = i_87518; equal(t217681, get(self, NM(3234), SITE(135968))); }) && equal(end_87524, get(self, NM(65), SITE(135969))));
(void)({ const Value t217682 = end_87524; set(self, NM(65), t217682, SITE(135970)); t217682; });
(void)({ const Value t217683 = i_87518; set(self, NM(3234), t217683, SITE(135971)); t217683; });
(void)({ const double t217688 = (truthy(({ const Value t217686 = G.FWD_3991; ({ const Value t217687[] = {i_87518}; invoke(t217686, NM(10), SITE(135973), t217687, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t217684 = G.AWD_3992; ({ const Value t217685[] = {i_87518}; invoke(t217684, NM(10), SITE(135972), t217685, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1997), Value(t217688), SITE(135974)); t217688; });
(void)({ const Value t217691 = ({ const Value t217690 = ({ Value t217689 = G.YEAR2_3990; element(t217689, i_87518); }); truthy(t217690) ? t217690 : Value(2010.0); }); set(self, NM(374), t217691, SITE(135975)); t217691; });
(void)({ const Value t217692 = self; invoke(t217692, NM(1617), SITE(135976), nullptr, uint32_t(0)); });
if (!same_87525) {
(void)({ const Value t217693 = self; invoke(t217693, NM(1764), SITE(135977), nullptr, uint32_t(0)); });
}
(void)({ const Value t217694 = null; set(self, NM(3231), t217694, SITE(135978)); t217694; });
return undefined;
}
// driver 132255
Value w15071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87619 = c[0]; Value layer_87620 = c[1]; 
Value a2_87621 = ({ const Value t218090 = ({ const Value t218089[] = {TX(4159), x_87619, layer_87620}; construct(G.Actor2_4026, t218089, uint32_t(3)); }); set(self, NM(1638), t218090, SITE(136366)); t218090; }); Value coat3_87622 = (equal(element(({ const Value t218091 = get(self, NM(1002), SITE(136368)); truthy(t218091) ? t218091 : TX(26); }), 0.0), TX(1331)) ? get(self, NM(1002), SITE(136367)) : TX(534)); double n3_87623 = ({ double t218092 = (num(get(self, NM(92), SITE(136369))) * 7.0); Jmod(t218092, num(lengthOf(G.SUITS2_4023, SITE(136370)))); }); Value s2_87624 = ({ const Value t218097 = ({ const Value t218095 = ({ const Value t218093 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t218094[] = {Value(function(w15072, "", 1, {Value(n3_87623)}, 2))}; invoke(t218093, NM(41), SITE(136371), t218094, uint32_t(1)); }); }); ({ const Value t218096[] = {Value(function(w15073, "", 1, {coat3_87622}, 2))}; invoke(t218095, NM(332), SITE(136372), t218096, uint32_t(1)); }); }); truthy(t218097) ? t218097 : element(G.SUITS2_4023, 2.0); });
(void)({ const Value t218100 = ({ const Value t218099 = ({ Obj* t218098 = object(3); copyInto(t218098, get(G.LOOKS3_4022, NM(1084), SITE(136373))); t218098->put(NM(143), element(s2_87624, 0.0)); t218098->put(NM(312), element(s2_87624, 1.0)); Value{t218098}; }); set(a2_87621, NM(70), t218099, SITE(136374)); t218099; }); set(a2_87621, NM(67), t218100, SITE(136375)); t218100; });
if (truthy(get(self, NM(851), SITE(136376)))) {
(void)({ const bool t218101 = false; set(a2_87621, NM(1027), Value(t218101), SITE(136377)); t218101; });
}
(void)({ const Value t218102 = get(self, NM(111), SITE(136378)); ({ const Value t218103[] = {a2_87621}; invoke(t218102, NM(5), SITE(136379), t218103, uint32_t(1)); }); });
return a2_87621;
}
// body3 133276
Value f15128(Value x_88133, Value l_88147, Value r_88148) { 
(void)({ const Value t219957 = x_88133; invoke(t219957, NM(141), SITE(137932), nullptr, uint32_t(0)); });
for (Walk t219958(l_88147); t219958.next();) { Value p_88155 = t219958.now();
(void)({ const Value t219959 = x_88133; ({ const Value t219960[] = {element(p_88155, 0.0), element(p_88155, 1.0)}; invoke(t219959, NM(147), SITE(137933), t219960, uint32_t(2)); }); });
}
{ Value i_88156 = lengthOf(r_88148, SITE(137934));
for (; truthy(({ const double t219962 = num(i_88156); i_88156 = Value((t219962 - 1.0)); t219962; })); ) {
(void)({ const Value t219963 = x_88133; ({ const Value t219964[] = {element(element(r_88148, i_88156), 0.0), element(element(r_88148, i_88156), 1.0)}; invoke(t219963, NM(147), SITE(137935), t219964, uint32_t(2)); }); });
} }
(void)({ const Value t219965 = x_88133; invoke(t219965, NM(146), SITE(137936), nullptr, uint32_t(0)); });
return undefined;
}
// all4 135170
Value w15293(const Call& c) { Globals& G = *now_; (void)c;      
Value d_89168 = ({ const Value t222702[] = {G.G14_4096, null}; call(G.read4_4098, undefined, t222702, uint32_t(2)); });
return (truthy(({ const Value t222706 = d_89168; !truthy(t222706) ? t222706 : ({ Value t222704; t222704 = ({ const Value t222705 = get(d_89168, NM(73), SITE(140555)); if (t222705.none()) goto L222703; lengthOf(t222705, SITE(140556)); }); L222703: t222704; }); })) ? d_89168 : made(SHAPE(2120), {Value(0.0), Value(1.0), listed({made(SHAPE(2121), {Value(0.0), TX(13372), Value(0.0)})})}));
}
// remove 135214
Value w15310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_89191 = c[0]; 
if (less(lengthOf(get(G.D7_4105, NM(73), SITE(140607)), SITE(140608)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t222774(({ const Value t222775[] = {id_89191}; call(G.keys2_4103, undefined, t222775, uint32_t(1)); })); t222774.next();) { Value k_89192 = t222774.now();
(void)({ const Value t222776 = global(NM(3347), SITE(140609)); ({ const Value t222777[] = {k_89192}; invoke(t222776, NM(3353), SITE(140610), t222777, uint32_t(1)); }); });
}
(void)({ Value t222781 = G.D7_4105; ({ const Value t222780 = ({ const Value t222778 = get(G.D7_4105, NM(73), SITE(140611)); ({ const Value t222779[] = {Value(function(w15311, "", 1, {id_89191}, 2))}; invoke(t222778, NM(4), SITE(140612), t222779, uint32_t(1)); }); }); set(t222781, NM(73), t222780, SITE(140613)); t222780; }); });
if (equal(get(G.D7_4105, NM(919), SITE(140614)), id_89191)) {
(void)({ Value t222783 = G.D7_4105; ({ const Value t222782 = get(element(get(G.D7_4105, NM(73), SITE(140615)), 0.0), NM(1), SITE(140616)); set(t222783, NM(919), t222782, SITE(140617)); t222782; }); });
}
return ({ const Value t222784 = self; invoke(t222784, NM(54), SITE(140618), nullptr, uint32_t(0)); });
}
// scene 135880
Value w15386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223435 = c[0]; if (t223435.undef()) t223435 = Value(object()); const Value t223436 = t223435; needObject(t223436); Value mode_89394 = get(t223436, NM(1000), SITE(141336)); Value seats2_89395 = get(t223436, NM(3387), SITE(141337)); Value car3_89396 = get(t223436, NM(910), SITE(141338)); Value finish2_89397 = get(t223436, NM(1704), SITE(141339)); Value barrier2_89398 = get(t223436, NM(2235), SITE(141340)); 
if ((!looseEqual(car3_89396, null) && !equal(car3_89396, get(self, NM(910), SITE(141341))))) {
{
(void)({ const Value t223437 = car3_89396; set(self, NM(910), t223437, SITE(141342)); t223437; });
(void)({ const bool t223438 = true; set(self, NM(3401), Value(t223438), SITE(141343)); t223438; });
}
}
if (truthy(finish2_89397)) {
(void)({ const Value t223439 = finish2_89397; set(self, NM(1704), t223439, SITE(141344)); t223439; });
}
if (truthy(barrier2_89398)) {
(void)({ const Value t223440 = barrier2_89398; set(self, NM(2235), t223440, SITE(141345)); t223440; });
}
if (!looseEqual(seats2_89395, null)) {
(void)({ const Value t223441 = seats2_89395; set(self, NM(2202), t223441, SITE(141346)); t223441; });
}
Value w_89399 = ({ const Value t223442 = get(self, NM(2202), SITE(141347)); !t223442.none() ? t223442 : TX(1432); }); Value love_89400 = get(self, NM(3402), SITE(141348));
(void)({ const Value t223445 = (equal(w_89399, TX(1432)) ? Value((less(love_89400, Value(0.9), 3) ? 3.0 : (less(love_89400, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_89399)), TX(88)) ? ({ const Value t223443 = element(G.SEATS_4127, w_89399); !t223443.none() ? t223443 : Value(2.0); }) : ({ const Value t223444[] = {Value(Jround(num(w_89399))), Value(0.0), Value(3.0)}; call(G.lim2_4138, undefined, t223444, uint32_t(3)); }))); set(self, NM(3387), t223445, SITE(141349)); t223445; });
if ((!looseEqual(mode_89394, null) && !equal(mode_89394, get(self, NM(1000), SITE(141350))))) {
{
(void)({ const Value t223446 = self; invoke(t223446, NM(2274), SITE(141351), nullptr, uint32_t(0)); });
(void)({ const Value t223447 = mode_89394; set(self, NM(1000), t223447, SITE(141352)); t223447; });
(void)({ const Value t223448 = self; invoke(t223448, NM(1254), SITE(141353), nullptr, uint32_t(0)); });
(void)({ const Value t223449 = add(get(self, NM(104), SITE(141354)), Value(5.0)); set(self, NM(3397), t223449, SITE(141355)); t223449; });
(void)({ const bool t223450 = equal(mode_89394, TX(15)); set(self, NM(3401), Value(t223450), SITE(141356)); t223450; });
}
}
return undefined;
}
// maybe 136426
Value w15422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89497 = c[0]; Value pri_89498 = c[1]; Value g_89499 = c[2]; Value o_89500 = c[3]; 
if (({ Value t224134 = ({ const Value t224131 = self; invoke(t224131, NM(1250), SITE(141982), nullptr, uint32_t(0)); }); less(t224134, Value((1.0 - ({ double t224133 = (1.0 - num(({ const Value t224132[] = {p_89497, Value(0.0), Value(0.98)}; call(G.lim2_4138, undefined, t224132, uint32_t(3)); }))); Jpow(t224133, (2.0 * num(get(self, NM(3386), SITE(141983))))); }))), 0); })) {
return ({ const Value t224135 = self; ({ const Value t224136[] = {pri_89498, g_89499, o_89500}; invoke(t224135, NM(869), SITE(141984), t224136, uint32_t(3)); }); });
}
return undefined;
}
// function 136891
Value w15519(const Call& c) { Globals& G = *now_; (void)c;     Value e_89749 = c[0]; 
return Value(({ double t225158 = (({ double t225157 = ({ Value t225154 = ({ Value t225152 = ({ const Value t225149 = e_89749; ({ const Value t225150[] = {TX(1743)}; invoke(t225149, NM(6), SITE(142858), t225150, uint32_t(1)); }); }); add(t225152, Value((0.5 * num(({ const Value t225151[] = {e_89749, TX(6108), TX(13552), TX(13548)}; call(G.at11_4146, undefined, t225151, uint32_t(4)); }))))); }); (num(t225154) * num(({ Value t225153 = get(e_89749, NM(300), SITE(142859)); add(t225153, Value((0.7 * num(get(e_89749, NM(3473), SITE(142860)))))); }))); }); (t225157 * num(add(Value(0.15), ({ const Value t225155 = e_89749; ({ const Value t225156[] = {Value(335.0), Value(100.0)}; invoke(t225155, NM(374), SITE(142861), t225156, uint32_t(2)); }); })))); }) * 0.8); (t225158 * double(less(get(e_89749, NM(167), SITE(142862)), Value(1700.0), 0))); }));
}
// function 137008
Value w15626(const Call& c) { Globals& G = *now_; (void)c;     Value e_89856 = c[0]; 
return Value((({ Value t225905 = ({ Value t225903 = ({ const Value t225897[] = {e_89856, TX(144), TX(105), TX(106), TX(154), TX(15), TX(13560), TX(1890), TX(13566), TX(2039), TX(13574), TX(13582), TX(1895), TX(308), TX(2069), TX(13595)}; call(G.at11_4146, undefined, t225897, uint32_t(16)); }); add(t225903, ({ const Value t225902 = ({ const Value t225898 = e_89856; ({ const Value t225899[] = {TX(13596), Value(1600.0)}; invoke(t225898, NM(2087), SITE(143213), t225899, uint32_t(2)); }); }); truthy(t225902) ? t225902 : ({ const Value t225900 = e_89856; ({ const Value t225901[] = {TX(7110), Value(1200.0)}; invoke(t225900, NM(2087), SITE(143214), t225901, uint32_t(2)); }); }); })); }); (num(t225905) * num(({ const Value t225904[] = {e_89856}; call(G.work_4149, undefined, t225904, uint32_t(1)); }))); }) * 0.7));
}
// function 137029
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value e_89877 = c[0]; 
return Value((({ Value t226100 = ({ const Value t226097[] = {e_89877, TX(13578), TX(7724), TX(1887), TX(13580), TX(7096)}; call(G.at11_4146, undefined, t226097, uint32_t(6)); }); (num(t226100) * num(({ Value t226099 = ({ Value t226098 = get(e_89877, NM(231), SITE(143293)); add(t226098, get(e_89877, NM(3473), SITE(143294))); }); add(t226099, Value((0.5 * num(get(e_89877, NM(3472), SITE(143295)))))); }))); }) * 0.7));
}
// function 137032
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value e_89880 = c[0]; 
return Value((({ Value t226130 = ({ const Value t226127[] = {e_89880, TX(7946), TX(6870)}; call(G.at11_4146, undefined, t226127, uint32_t(3)); }); (num(t226130) * num(({ const Value t226128 = e_89880; ({ const Value t226129[] = {Value(6.0), Value(14.0)}; invoke(t226128, NM(357), SITE(143306), t226129, uint32_t(2)); }); }))); }) * 0.4));
}
// function 137057
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value e_89905 = c[0]; 
return Value(({ double t226278 = ({ double t226275 = ({ Value t226273 = ({ const Value t226270[] = {e_89905, TX(1856), TX(6797)}; call(G.at11_4146, undefined, t226270, uint32_t(3)); }); (num(t226273) * num(({ const Value t226271 = e_89905; ({ const Value t226272[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t226271, NM(374), SITE(143385), t226272, uint32_t(3)); }); }))); }); (t226275 * num(({ const Value t226274[] = {get(e_89905, NM(84), SITE(143386)), Value(23.0), Value(27.0)}; call(G.up3_4144, undefined, t226274, uint32_t(3)); }))); }); (t226278 * num(({ const Value t226276 = e_89905; ({ const Value t226277[] = {Value(16.0), Value(28.0)}; invoke(t226276, NM(357), SITE(143387), t226277, uint32_t(2)); }); }))); }));
}
// function 137172
Value w15730(const Call& c) { (void)c;     Value e_89968 = c[0]; 
return Value(({ Value t226497 = ({ const Value t226493 = e_89968; ({ const Value t226494[] = {TX(143)}; invoke(t226493, NM(6), SITE(143485), t226494, uint32_t(1)); }); }); (num(t226497) * num(add(({ const Value t226495 = e_89968; ({ const Value t226496[] = {Value((-8.0)), Value(0.0)}; invoke(t226495, NM(357), SITE(143486), t226496, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 137188
Value w15746(const Call& c) { (void)c;     Value e_89984 = c[0]; 
return Value(({ double t226629 = ({ double t226628 = ({ Value t226625 = ({ const Value t226621 = e_89984; ({ const Value t226622[] = {TX(1835), TX(1781)}; invoke(t226621, NM(6), SITE(143555), t226622, uint32_t(2)); }); }); (num(t226625) * num(({ const Value t226623 = e_89984; ({ const Value t226624[] = {Value(4.0), Value(9.0)}; invoke(t226623, NM(357), SITE(143556), t226624, uint32_t(2)); }); }))); }); (t226628 * num(({ const Value t226626 = e_89984; ({ const Value t226627[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t226626, NM(374), SITE(143557), t226627, uint32_t(3)); }); }))); }); (t226629 * (truthy(get(e_89984, NM(3475), SITE(143558))) ? 0.0 : 0.55)); }));
}
// function 137242
Value w15796(const Call& c) { (void)c;     Value e_90034 = c[0]; 
return Value((({ Value t226942 = ({ Value t226939 = get(e_90034, NM(300), SITE(143736)); add(t226939, get(e_90034, NM(3473), SITE(143737))); }); (num(t226942) * num(({ const Value t226940 = e_90034; ({ const Value t226941[] = {TX(3111), TX(7673), TX(175)}; invoke(t226940, NM(6), SITE(143738), t226941, uint32_t(3)); }); }))); }) * 0.9));
}
// lim5 137927
Value w15936(const Call& c) { (void)c;     Value x_90418 = c[0]; Value t228594 = c[1]; if (t228594.undef()) t228594 = Value(0.0); Value a2_90419 = t228594; Value t228595 = c[2]; if (t228595.undef()) t228595 = Value(1.0); Value b_90420 = t228595; 
return (less(x_90418, a2_90419, 0) ? a2_90419 : (less(x_90418, b_90420, 1) ? b_90420 : x_90418));
}
// ring 138755
Value w16024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90725 = c[0]; Value E2_90726 = c[1]; 
Value R3_90727 = get(c2_90725, NM(3555), SITE(146368)); double n3_90728 = std::ceil((num(R3_90727) * Jmin(3.4, num(({ Value t229850 = get(E2_90726, NM(514), SITE(146369)); add(t229850, Value((num(({ const Value t229849 = ({ Value t229845; t229845 = ({ const Value t229848 = ({ const Value t229846 = get(E2_90726, NM(513), SITE(146370)); ({ const Value t229847[] = {Value((-1.0))}; invoke(t229846, NM(6), SITE(146371), t229847, uint32_t(1)); }); }); if (t229848.none()) goto L229844; element(t229848, 0.0); }); L229844: t229845; }); truthy(t229849) ? t229849 : Value(0.0); })) * 0.55))); }))))); Value G15_90729 = ({ const Value t229851[] = {Value(n3_90728)}; construct(global(NM(490), SITE(146372)), t229851, uint32_t(1)); }); Value A3_90730 = ({ const Value t229852[] = {Value((double(i32(n3_90728) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(490), SITE(146373)), t229852, uint32_t(1)); }); Value b_90731 = ({ const Value t229853 = c2_90725; ({ const Value t229854[] = {Value(2.0), Value(n3_90728), R3_90727}; invoke(t229853, NM(3556), SITE(146374), t229854, uint32_t(3)); }); });
double sum5_90732 = 0.0;

(void)({ double t229856 = ({ double t229855 = (truthy(lengthOf(get(E2_90726, NM(513), SITE(146375)), SITE(146376))) ? 0.28 : 1.0); (t229855 * std::exp((((-6.9) * 0.012) / num(get(E2_90726, NM(514), SITE(146377)))))); }); f16025(Value(0.012), n3_90728, Value(t229856), (num(get(E2_90726, NM(514), SITE(146378))) / 6.9), 0.0, R3_90727, n3_90728, G15_90729); });
for (Walk t229857(get(E2_90726, NM(513), SITE(146379))); t229857.next();) { const Value t229858 = listOf(t229857.now()); Value at14_90745 = element(t229858, 0.0); Value k2_90746 = element(t229858, 1.0);
(void)({ double t229859 = (0.6 * num(R3_90727)); f16025(at14_90745, t229859, k2_90746, 0.05, (0.012 * num(R3_90727)), R3_90727, n3_90728, G15_90729); });
}
{ double i_90747 = 0.0;
for (; ({ double t229861 = i_90747; less(Value(t229861), lengthOf(A3_90730, SITE(146380)), 0); }); (i_90747 = (i_90747 + 1.0))) {
(void)({ double t229864 = i_90747; ({ const double t229863 = (1.0 - std::exp((({ double t229862 = ((-6.283) * num(get(E2_90726, NM(1482), SITE(146381)))); (t229862 * (1.0 - (((0.55 * i_90747) * 64.0) / n3_90728))); }) / num(R3_90727)))); put(A3_90730, Value(t229864), Value(t229863)); t229863; }); });
} }
{ double ch2_90748 = 0.0;
for (; (ch2_90748 < 2.0); (ch2_90748 = (ch2_90748 + 1.0))) {
{
Value x_90749 = ({ const Value t229866 = b_90731; ({ const Value t229867[] = {Value(ch2_90748)}; invoke(t229866, NM(3557), SITE(146382), t229867, uint32_t(1)); }); });
double y_90750 = 0.0; double z_90751 = 0.0; double r_90752 = double(i32((7919.0 * (ch2_90748 + 1.0))) | i32(0.0));
{ double i_90753 = 0.0;
for (; (i_90753 < n3_90728); (i_90753 = (i_90753 + 1.0))) {
{
(void)(r_90752 = double(i32((Jimul(r_90752, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_90754 = element(A3_90730, double(i32(i_90753) >> (u32(6.0) & 31)));
(void)(y_90750 = ({ double t229870 = y_90750; (t229870 + (num(a2_90754) * ({ double t229869 = (r_90752 / 2147483648.0); (t229869 - y_90750); }))); }));
(void)(z_90751 = ({ double t229872 = z_90751; (t229872 + (num(a2_90754) * ({ double t229871 = y_90750; (t229871 - z_90751); }))); }));
double v_90755 = ({ double t229873 = z_90751; (t229873 * num(element(G15_90729, i_90753))); });
(void)({ const double t229874 = v_90755; put(x_90749, Value(i_90753), Value(t229874)); t229874; });
(void)(sum5_90732 = (sum5_90732 + (v_90755 * v_90755)));
}
} }
}
} }
double k_90734 = (1.0 / std::sqrt((sum5_90732 / 2.0)));
{ double ch2_90756 = 0.0;
for (; (ch2_90756 < 2.0); (ch2_90756 = (ch2_90756 + 1.0))) {
{
Value x_90757 = ({ const Value t229876 = b_90731; ({ const Value t229877[] = {Value(ch2_90756)}; invoke(t229876, NM(3557), SITE(146383), t229877, uint32_t(1)); }); });
{ double i_90758 = 0.0;
for (; (i_90758 < n3_90728); (i_90758 = (i_90758 + 1.0))) {
(void)({ const Value t229879 = x_90757; const Value t229880 = Value(i_90758); const Value t229881 = element(t229879, t229880); const double t229882 = (num(t229881) * k_90734); put(t229879, t229880, Value(t229882)); t229882; });
} }
}
} }
return b_90731;
}
// function 138918
Value w16035(const Call& c) { (void)c;   const Value t_90805 = c.fn->held_()[0];  Value s2_90806 = c[0]; 
return ({ const Value t230075 = s2_90806; ({ const Value t230076[] = {t_90805}; invoke(t230075, NM(924), SITE(146564), t230076, uint32_t(1)); }); });
}
// function 138976
Value w16047(const Call& c) { (void)c;   Box* r_90833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_90868 = c[0]; Value n3_90869 = c[1]; 
double y_90870 = 0.0;
{ double i_90871 = 0.0;
for (; less(Value(i_90871), n3_90869, 0); (i_90871 = (i_90871 + 1.0))) {
(void)({ double t230193 = i_90871; ({ const double t230192 = (y_90870 = ({ double t230191 = y_90870; (t230191 + (0.32 * ({ double t230190 = f16042(r_90833); (t230190 - y_90870); }))); })); put(x_90868, Value(t230193), Value(t230192)); t230192; }); });
} }
return undefined;
}
// function 139063
Value w16051(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_90900 = c.fn->held_()[0]; const Value b_90901 = c.fn->held_()[1]; const Value a2_90885 = c.fn->held_()[2];  Value q3_90907 = c[0]; Value i_90908 = c[1]; 
return ({ const Value t230336 = get(q3_90907, NM(603), SITE(146804)); ({ const Value t230337[] = {Value((equal(k_90900, TX(807)) ? (0.8 + (0.3 * num(({ const Value t230338[] = {Value(31.0), i_90908, Value((num(get(self, NM(104), SITE(146805))) / 19.0))}; call(G.noise_30, undefined, t230338, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t230346 = ((-0.12) + (0.5 * num(({ const Value t230339[] = {add(Value(31.0), lengthOf(k_90900, SITE(146806))), i_90908, Value(({ double t230341 = (700.0 * num(get(b_90901, NM(2018), SITE(146807)))); (t230341 + ({ Value t230340 = get(self, NM(104), SITE(146808)); (num(t230340) / (6.5 + (2.0 * num(i_90908)))); })); }))}; call(G.noise_30, undefined, t230339, uint32_t(3)); })))); (t230346 - (1.6 * num(({ const Value t230342[] = {Value(((num(({ const Value t230343[] = {add(Value(57.0), lengthOf(k_90900, SITE(146809))), i_90908, Value(({ double t230345 = (900.0 * num(get(b_90901, NM(2018), SITE(146810)))); (t230345 + ({ Value t230344 = get(self, NM(104), SITE(146811)); (num(t230344) / (23.0 + (6.0 * num(i_90908)))); })); }))}; call(G.noise_30, undefined, t230343, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4178, undefined, t230342, uint32_t(1)); })))); }))))), a2_90885, Value(0.7)}; invoke(t230336, NM(3436), SITE(146812), t230337, uint32_t(3)); }); });
}
// function 141993
Value w16347(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_92302 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_92299 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_92306 = c[0]; 
if (truthy(({ const Value t234241 = go4_92302->v; !truthy(t234241) ? t234241 : Value(({ Value t234240 = get(e_92306, NM(2252), SITE(150378)); equal(t234240, get(go4_92302->v, NM(1), SITE(150379))); })); }))) {
{
double y_92308 = ({ Value t234242 = get(e_92306, NM(2250), SITE(150380)); (num(t234242) - num(get(go4_92302->v, NM(33), SITE(150381)))); });
double X_92309 = ({ Value t234243 = get(e_92306, NM(2426), SITE(150382)); (num(t234243) - num(get(go4_92302->v, NM(0), SITE(150383)))); });
if (truthy(get(self, NM(2268), SITE(150384)))) {
{
if (((std::fabs(X_92309) > 24.0) && (std::fabs(X_92309) > (1.4 * std::fabs(y_92308))))) {
{
(void)({ const Value t234244 = self; ({ const Value t234245[] = {Value(Jsign(X_92309))}; invoke(t234244, NM(2281), SITE(150385), t234245, uint32_t(1)); }); });
(void)(go4_92302->v = null);
}
}
}
} else {
if (((std::fabs(y_92308) > 24.0) && (std::fabs(y_92308) > (1.4 * std::fabs(X_92309))))) {
{
(void)({ const Value t234246 = self; ({ const Value t234247[] = {Value(Jsign(y_92308))}; invoke(t234246, NM(2281), SITE(150386), t234247, uint32_t(1)); }); });
(void)(go4_92302->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at14_92299->v) || ({ Value t234248 = get(e_92306, NM(2252), SITE(150387)); !equal(t234248, get(at14_92299->v, NM(1), SITE(150388))); }))) {
return undefined;
}
double d_92307 = ({ Value t234249 = get(e_92306, NM(2426), SITE(150389)); (num(t234249) - num(get(at14_92299->v, NM(0), SITE(150390)))); });
if ((std::fabs(d_92307) > 6.0)) {
(void)({ const bool t234250 = true; set(at14_92299->v, NM(1685), Value(t234250), SITE(150391)); t234250; });
}
if (truthy(get(at14_92299->v, NM(1685), SITE(150392)))) {
(void)({ const Value t234254 = ({ const Value t234251[] = {Value(({ Value t234253 = get(at14_92299->v, NM(80), SITE(150393)); (num(t234253) - (d_92307 / num(({ const Value t234252 = get(self, NM(3598), SITE(150394)); truthy(t234252) ? t234252 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp26_4289, undefined, t234251, uint32_t(3)); }); set(self, NM(3596), t234254, SITE(150395)); t234254; });
}
return undefined;
}
// set 142642
static Sleeper g16423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_92610 = c[0]; 
if (!truthy(on13_92610)) {
{
(void)({ const bool t235229 = false; set(self, NM(81), Value(t235229), SITE(151633)); t235229; });
(void)({ const Value t235230 = TX(26); set(self, NM(499), t235230, SITE(151634)); t235230; });
(void)({ Value t235232; t235232 = ({ const Value t235233 = global(NM(1092), SITE(151635)); const Value t235234 = get(t235233, NM(3633), SITE(151636)); if (t235234.none()) goto L235231; ({ const Value t235235[] = {Value(false)}; call(t235234, t235233, t235235, uint32_t(1)); }); }); L235231: t235232; });
(void)({ const Value t235236[] = {TX(13836), get(self, NM(1896), SITE(151638))}; call(global(NM(3634), SITE(151637)), undefined, t235236, uint32_t(2)); });
(void)({ const Value t235237[] = {TX(13837), get(self, NM(3629), SITE(151640))}; call(global(NM(3634), SITE(151639)), undefined, t235237, uint32_t(2)); });
co_return ({ const Value t235238 = self; invoke(t235238, NM(2905), SITE(151641), nullptr, uint32_t(0)); });
}
}
Value D9_92611 = get(global(NM(1092), SITE(151642)), NM(3635), SITE(151643));
if (!truthy(D9_92611)) {
co_return ({ const Value t235239 = TX(196); set(self, NM(499), t235239, SITE(151644)); t235239; });
}
if (truthy(get(D9_92611, NM(3636), SITE(151645)))) {
{
{ bool t235242 = false; Value t235241; try {
if (!equal((co_await Wait{({ const Value t235243 = D9_92611; invoke(t235243, NM(3636), SITE(151646), nullptr, uint32_t(0)); })}), TX(13838))) {
co_return ({ const Value t235244 = TX(2627); set(self, NM(499), t235244, SITE(151647)); t235244; });
}
}
 catch (Thrown& t235240) { t235242 = true; t235241 = t235240.v; } if (t235242) { 
co_return ({ const Value t235245 = TX(50); set(self, NM(499), t235245, SITE(151648)); t235245; });
} }
}
}
if (!truthy(get(self, NM(81), SITE(151649)))) {
{
(void)({ const bool t235246 = true; set(self, NM(81), Value(t235246), SITE(151650)); t235246; });
(void)({ const Value t235247 = self; invoke(t235247, NM(2905), SITE(151651), nullptr, uint32_t(0)); });
(void)({ Value t235249; t235249 = ({ const Value t235250 = global(NM(1092), SITE(151652)); const Value t235251 = get(t235250, NM(3633), SITE(151653)); if (t235251.none()) goto L235248; ({ const Value t235252[] = {Value(true)}; call(t235251, t235250, t235252, uint32_t(1)); }); }); L235248: t235249; });
(void)({ const Value t235253[] = {TX(13836), get(self, NM(1896), SITE(151655))}; call(global(NM(2247), SITE(151654)), undefined, t235253, uint32_t(2)); });
(void)({ const Value t235254[] = {TX(13837), get(self, NM(3629), SITE(151657))}; call(global(NM(2247), SITE(151656)), undefined, t235254, uint32_t(2)); });
(void)({ const Value t235255 = TX(2376); set(self, NM(499), t235255, SITE(151658)); t235255; });
(void)(co_await Wait{({ const Value t235256[] = {Value(function(w16424, "", 1, {}, 2))}; construct(global(NM(2773), SITE(151659)), t235256, uint32_t(1)); })});
if ((equal(get(self, NM(528), SITE(151660)), null) && !truthy(get(self, NM(104), SITE(151661))))) {
(void)({ const Value t235257 = TX(196); set(self, NM(499), t235257, SITE(151662)); t235257; });
}
}
}
co_return get(self, NM(499), SITE(151663));
}
Value w16423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// codes 142869
Value w16439(const Call& c) { (void)c;     Value s2_92681 = c[0]; 
return (truthy(s2_92681) ? ({ const Value t235479 = s2_92681; ({ const Value t235480[] = {TX(25)}; invoke(t235479, NM(45), SITE(151823), t235480, uint32_t(1)); }); }) : Value(array()));
}
// code 142968
Value w16460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_92715 = c.fn->held_()[0]; const Value p_92713 = c.fn->held_()[1];  Value c2_92722 = c[0]; 
return ({ const Value t235677 = ({ const Value t235676[] = {c2_92722}; call(G.codes_4305, undefined, t235676, uint32_t(1)); }); ({ const Value t235678[] = {Value(function(w16461, "", 1, {side7_92715, p_92713, self}, 2))}; invoke(t235677, NM(8), SITE(151995), t235678, uint32_t(1)); }); });
}
// function 144614
Value w16630(const Call& c) { (void)c;     Value x_93076 = c[0]; Value y_93077 = c[1]; 
return Value((num(x_93076) - num(y_93077)));
}
// text 144678
Value w16686(const Call& c) { (void)c;      
return TX(13955);
}
// function 145350
Value w16779(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93320 = c.fn->held_()[0];  Value c3_93343 = c[0]; 
return ({ const Value t237448 = ({ const Value t237447[] = {s2_93320, c3_93343}; call(G.fit_4485, undefined, t237447, uint32_t(2)); }); !truthy(t237448) ? t237448 : Value(!truthy(get(c3_93343, NM(1846), SITE(153307)))); });
}
// function 146718
Value w16900(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93608 = c.fn->held_()[0];  Value c3_93620 = c[0]; 
return ({ const Value t238374[] = {s2_93608, c3_93620}; call(G.ready6_4427, undefined, t238374, uint32_t(2)); });
}
// sum5 146995
bool f17027(Value k_93862, bool yes_93863, double need3_93864, Value n3_93852, double q2_93853) { 
if (yes_93863) {
(void)({ const Value t239337 = add(({ const Value t239336 = element(n3_93852, k_93862); truthy(t239336) ? t239336 : Value(0.0); }), Value(q2_93853)); put(n3_93852, k_93862, t239337); t239337; });
}
return less(element(n3_93852, k_93862), Value(need3_93864), 3);
}
// function 148248
Value w17155(const Call& c) { (void)c;     Value c2_94198 = c[0]; 
if (truthy(get(get(c2_94198, NM(64), SITE(156349)), NM(3727), SITE(156350)))) {
return undefined;
}
(void)({ const Value t240220 = c2_94198; ({ const Value t240221[] = {TX(900), Value(function(w17156, "", 1, {c2_94198}, 2))}; invoke(t240220, NM(2107), SITE(156351), t240221, uint32_t(2)); }); });
return undefined;
}
// reach5 148436
Value w17224(const Call& c) { Globals& G = *now_; (void)c;     Value m3_94279 = c[0]; Value X_94280 = c[1]; Value Y_94281 = c[2]; Value both_94282 = c[3]; 
Value d_94283 = ({ const Value t240353 = get(m3_94279, NM(96), SITE(156491)); truthy(t240353) ? t240353 : Value(1.0); }); Value q2_94284 = listed({Value((num(Y_94281) - G.LIE_4622)), ({ const Value t240354[] = {Value(((num(d_94283) * (num(get(m3_94279, NM(0), SITE(156492))) - num(X_94280))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp34_4618, undefined, t240354, uint32_t(3)); })});
double n3_94285 = num(({ const Value t240355 = global(NM(39), SITE(156493)); ({ Arr* t240356 = array(1); spread(t240356, q2_94284); const Value t240356r = invoke(t240355, NM(1688), SITE(156494), t240356->a, uint32_t(t240356->n)); keep(t240356); t240356r; }); })); double f3_94286 = ((n3_94285 > 0.53) ? (0.53 / n3_94285) : 1.0);
(void)({ const Value t240358 = ({ Obj* t240357 = object(3); copyInto(t240357, get(m3_94279, NM(614), SITE(156495))); t240357->put(NM(69), listed({Value((num(element(q2_94284, 0.0)) * f3_94286)), Value((num(element(q2_94284, 1.0)) * f3_94286))})); copyInto(t240357, (truthy(both_94282) ? made(SHAPE(804), {listed({Value((num(element(q2_94284, 0.0)) * f3_94286)), Value(((num(element(q2_94284, 1.0)) * f3_94286) - 0.16))})}) : Value(0.0))); Value{t240357}; }); set(m3_94279, NM(614), t240358, SITE(156496)); t240358; });
return m3_94279;
}
// function 149195
Value w17289(const Call& c) { (void)c;     Value c2_94479 = c[0]; 
return ({ const Value t240915 = c2_94479; ({ const Value t240916[] = {TX(3692), Value(function(w17290, "", 1, {c2_94479}, 2))}; invoke(t240915, NM(2107), SITE(156816), t240916, uint32_t(2)); }); });
}
// function 149405
Value w17328(const Call& c) { Globals& G = *now_; (void)c;   const Value y_94596 = c.fn->held_()[0]; const Value H6_94598 = c.fn->held_()[1]; const Value i_94595 = c.fn->held_()[2]; const Value G15_94594 = c.fn->held_()[3]; const Value x_94597 = c.fn->held_()[4]; const Value t_94599 = c.fn->held_()[5]; const Value pull2_94600 = c.fn->held_()[6]; const Value d_94602 = c.fn->held_()[7]; const Value s2_94601 = c.fn->held_()[8];  Value p_94603 = c[0]; 
Value h4_94604 = add(add(y_94596, H6_94598), Value(0.3)); const Value t241146 = listOf(({ const Value t241144[] = {({ const Value t241145 = i_94595; !t241145.none() ? t241145 : get(G15_94594, NM(92), SITE(157040)); })}; call(G.engineSize_1355, undefined, t241144, uint32_t(1)); })); Value W8_94605 = element(t241146, 0.0);
(void)({ const Value t241147 = p_94603; ({ const Value t241148[] = {x_94597, Value(G.BEAM2_4644), Value(function(w17329, "", 1, {i_94595, h4_94604, t_94599, pull2_94600, d_94602}, 2))}; invoke(t241147, NM(410), SITE(157041), t241148, uint32_t(3)); }); });
if (equal(i_94595, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t241149(listed({Value((-1.0)), Value(1.0)})); t241149.next();) { Value q2_94607 = t241149.now();
(void)({ const Value t241150[] = {p_94603, listed({x_94597, Value((num(h4_94604) - 0.02))}), listed({add(x_94597, Value(((num(q2_94607) * num(W8_94605)) * 0.28))), Value((num(add(y_94596, H6_94598)) - 0.02))})}; call(G.chain_1362, undefined, t241150, uint32_t(3)); });
}
(void)({ const Value t241151 = p_94603; ({ const Value t241152[] = {x_94597, y_94596, Value(function(w17330, "", 1, {i_94595, s2_94601}, 2)), ({ const Value t241153 = get(s2_94601, NM(2111), SITE(157042)); truthy(t241153) ? t241153 : Value(0.0); })}; invoke(t241151, NM(410), SITE(157043), t241152, uint32_t(4)); }); });
return undefined;
}
// function 150819
Value w17527(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94985 = c.fn->held_()[0];  Value p_94986 = c[0]; 
return ({ const Value t242277[] = {p_94986, get(c2_94985, NM(104), SITE(157841)), get(c2_94985, NM(64), SITE(157842))}; call(G.machine_4738, undefined, t242277, uint32_t(3)); });
}
// function 151098
Value w17587(const Call& c) { (void)c;     Value q2_95127 = c[0]; 
return Value(less(({ Value t242689 = ({ const Value t242683 = ({ Value t242681; t242681 = ({ const Value t242682 = get(q2_95127, NM(426), SITE(158176)); if (t242682.none()) goto L242680; get(t242682, NM(1937), SITE(158177)); }); L242680: t242681; }); truthy(t242683) ? t242683 : Value(0.0); }); add(t242689, ({ const Value t242688 = ({ Value t242685; t242685 = ({ const Value t242687 = ({ const Value t242686 = get(q2_95127, NM(426), SITE(158178)); if (t242686.none()) goto L242684; get(t242686, NM(1344), SITE(158179)); }); if (t242687.none()) goto L242684; lengthOf(t242687, SITE(158180)); }); L242684: t242685; }); truthy(t242688) ? t242688 : Value(0.0); })); }), Value(0.0), 1));
}
// function 151143
Value w17607(const Call& c) { (void)c;      
return Value(1.0);
}
// function 151386
Value w17635(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95234 = c[0]; 
(void)({ const Value t243065 = p3_95234; ({ const Value t243066[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t243065, NM(289), SITE(158382), t243066, uint32_t(3)); }); });
(void)({ const Value t243067 = p3_95234; ({ const Value t243068[] = {TX(15042), TX(1702), G.INK14_4772, Value(0.012)}; invoke(t243067, NM(766), SITE(158383), t243068, uint32_t(4)); }); });
{ double n3_95235 = 0.0;
for (; (n3_95235 < 11.0); (n3_95235 = (n3_95235 + 1.0))) {
(void)({ const Value t243070 = p3_95234; ({ const Value t243071[] = {glue({TX(1625), Value(((-0.42) + (n3_95235 * 0.08))), TX(15043), Value((0.05 * std::sin((n3_95235 * 3.0)))), TX(15044), Value((0.1 * std::cos((n3_95235 * 2.0)))), TX(190), Value((0.24 + (0.08 * std::sin(n3_95235))))}), Value(0.0), (truthy(double(i32(n3_95235) & i32(1.0))) ? TX(15045) : TX(1701)), Value(0.014)}; invoke(t243070, NM(766), SITE(158384), t243071, uint32_t(4)); }); });
} }
(void)({ const Value t243072 = p3_95234; ({ const Value t243073[] = {TX(15046), Value(0.0), TX(1701), Value(0.02)}; invoke(t243072, NM(766), SITE(158385), t243073, uint32_t(4)); }); });
return undefined;
}
// play 151697
Value w17702(const Call& c) { Globals& G = *now_; (void)c;   const Value d_95434 = c.fn->held_()[0];  Value c2_95436 = c[0]; 
return ({ const Value t243568 = (equal(get(d_95434, NM(117), SITE(158688)), TX(2500)) ? G.smells_6355 : (equal(get(d_95434, NM(117), SITE(158687)), TX(4139)) ? G.loses_6357 : G.stops_6352)); ({ const Value t243569[] = {c2_95436, d_95434}; call(t243568, undefined, t243569, uint32_t(2)); }); });
}
// S21 152470
Value w17747(const Call& c) { Globals& G = *now_; (void)c;     Value t_95560 = c[0]; Value a2_95561 = c[1]; Value b_95562 = c[2]; 
return ({ const Value t243781[] = {Value(({ double t243782 = (num(t_95560) - num(a2_95561)); (t243782 / (num(b_95562) - num(a2_95561))); }))}; call(G.ease18_4829, undefined, t243781, uint32_t(1)); });
}
// function 152850
Value w17763(const Call& c) { Globals& G = *now_; (void)c;     const Value t243836 = listOf(c[0]); Value t_95611 = element(t243836, 0.0); Value q2_95612 = tail(t243836, 1); 
return ({ Arr* t243837 = array(2); t243837->push(Value(Jmax(0.6, (num(t_95611) - G.HALF7_4846)))); spread(t243837, q2_95612); Value{t243837}; });
}
// at 153195
Value w17783(const Call& c) { Globals& G = *now_; (void)c;   const double hole3_95642 = num(c.fn->held_()[0]); const Value a2_95641 = c.fn->held_()[1];  Value t_95647 = c[0]; 
Value pose3_95648 = (less(t_95647, Value(4.0), 0) ? ({ const Value t243863[] = {Value((num(t_95647) / 4.0))}; call(G.clamp41_4854, undefined, t243863, uint32_t(1)); }) : Value((less(t_95647, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t243864[] = {Value(((num(t_95647) - 7.0) / 5.0))}; call(G.clamp41_4854, undefined, t243864, uint32_t(1)); })))))); Value x_95649 = ({ const Value t243865[] = {Value(hole3_95642), a2_95641, pose3_95648}; call(G.mix28_4855, undefined, t243865, uint32_t(3)); }); bool run9_95650 = ((less(t_95647, Value(4.0), 0) && (Jmod(num(t_95647), 1.4) < 1.0)) || less(t_95647, Value(7.0), 1));
return made(SHAPE(2456), {made(SHAPE(2457), {({ const Value t243866[] = {t_95647, Value(3.4), Value(10.0)}; call(G.on9_4859, undefined, t243866, uint32_t(3)); }), ({ const Value t243867[] = {t_95647, Value(6.4), Value(7.6)}; call(G.on9_4859, undefined, t243867, uint32_t(3)); })}), listed({Value(function(w17784, "", 1, {t_95647, a2_95641, x_95649, Value(run9_95650)}, 2))})});
}
// function 153199
Value w17786(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95647 = c.fn->held_()[0]; const bool run9_95650 = truthy(c.fn->held_()[1]);  Value p2_95653 = c[0]; 
(void)({ const Value t243874 = p2_95653; ({ const Value t243875[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t243874, NM(289), SITE(158881), t243875, uint32_t(3)); }); });
(void)({ const Value t243876[] = {p2_95653, made(SHAPE(2458), {t_95647, Value(run9_95650), Value(less(t_95647, Value(6.9), 1))})}; call(G.mouse_1387, undefined, t243876, uint32_t(2)); });
return undefined;
}
// function 153470
Value w17867(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95888 = c.fn->held_()[0]; const double a2_95882 = num(c.fn->held_()[1]);  Value p_95889 = c[0]; 
bool low9_95890 = (equal(get(m3_95888, NM(95), SITE(159393)), TX(779)) && ({ Value t244505 = get(m3_95888, NM(93), SITE(159394)); equal(t244505, ({ 0.0; undefined; })); })); Value hx7_95891 = ({ Value t244507 = get(m3_95888, NM(0), SITE(159395)); add(t244507, Value(((low9_95890 ? 0.3 : 0.02) * num(({ const Value t244506 = get(m3_95888, NM(96), SITE(159396)); truthy(t244506) ? t244506 : Value(1.0); }))))); }); double hy2_95892 = (low9_95890 ? 0.4 : 0.82);
(void)({ const Value t244508 = p_95889; ({ const Value t244509[] = {listed({listed({Value((a2_95882 + 0.02)), Value(0.34)}), listed({({ const Value t244510[] = {Value(a2_95882), hx7_95891, Value(0.5)}; call(G.mix28_4855, undefined, t244510, uint32_t(3)); }), Value(({ Value t244512 = ({ const Value t244511[] = {Value(0.34), Value(hy2_95892), Value(0.5)}; call(G.mix28_4855, undefined, t244511, uint32_t(3)); }); (num(t244512) - Jmin(0.05, ((num(hx7_95891) - a2_95882) * 0.02))); }))}), listed({hx7_95891, Value(hy2_95892)})}), TX(3656), Value(0.018)}; invoke(t244508, NM(168), SITE(159397), t244509, uint32_t(3)); }); });
(void)({ const Value t244513 = p_95889; ({ const Value t244514[] = {Value((num(hx7_95891) - 0.035)), Value((hy2_95892 - 0.03)), Value(0.07), Value(0.065), TX(2543), Value(1.0), Value(0.01)}; invoke(t244513, NM(108), SITE(159398), t244514, uint32_t(7)); }); });
(void)({ const Value t244515 = p_95889; ({ const Value t244516[] = {Value((a2_95882 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2543)}; invoke(t244515, NM(108), SITE(159399), t244516, uint32_t(5)); }); });
return undefined;
}
// function 153524
Value w17882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95933 = c[0]; 
const Value t244597 = c2_95933; needObject(t244597); Value P14_95934 = get(t244597, NM(614), SITE(159467)); double x_95935 = (num(get(get(get(P14_95934, NM(6), SITE(159468)), NM(613), SITE(159469)), NM(0), SITE(159470))) - 0.22); Value k_95936 = ({ const Value t244598[] = {TX(934), Value((num(get(P14_95934, NM(37), SITE(159471))) - 0.5)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244598, uint32_t(3)); }); Value h4_95937 = ({ const Value t244599[] = {TX(2732), get(P14_95934, NM(426), SITE(159472))}; construct(G.Way2_4614, t244599, uint32_t(2)); });
(void)({ const Value t244602 = ({ const Value t244600 = k_95936; ({ const Value t244601[] = {Value(x_95935), Value(1.1)}; invoke(t244600, NM(898), SITE(159473), t244601, uint32_t(2)); }); }); ({ const Value t244603[] = {Value(1.0)}; invoke(t244602, NM(625), SITE(159474), t244603, uint32_t(1)); }); });
Value t0_95938 = get(k_95936, NM(104), SITE(159475));
(void)({ const Value t244610 = ({ const Value t244608 = ({ const Value t244606 = ({ const Value t244604 = k_95936; ({ const Value t244605[] = {TX(3827), Value(4.6), made(SHAPE(98), {TX(3677)})}; invoke(t244604, NM(902), SITE(159476), t244605, uint32_t(3)); }); }); ({ const Value t244607[] = {TX(806), Value(2.6)}; invoke(t244606, NM(902), SITE(159477), t244607, uint32_t(2)); }); }); ({ const Value t244609[] = {Value((num(get(P14_95934, NM(37), SITE(159478))) - 0.5)), Value(1.2)}; invoke(t244608, NM(898), SITE(159479), t244609, uint32_t(2)); }); }); ({ const Value t244611[] = {Value(1.0)}; invoke(t244610, NM(65), SITE(159480), t244611, uint32_t(1)); }); });
return made(SHAPE(2415), {get(k_95936, NM(104), SITE(159481)), listed({listed({Value(((((x_95935 - num(get(P14_95934, NM(37), SITE(159482)))) + 0.5) / 1.1) + 4.8)), TX(934), TX(15162)})}), ({ const Value t244615 = ({ const Value t244613 = ({ const Value t244612[] = {add(t0_95938, Value(0.1)), add(t0_95938, Value(4.5))}; call(G.backs2_4609, undefined, t244612, uint32_t(2)); }); ({ const Value t244614[] = {Value(function(w17883, "", 2, {}, 2))}; invoke(t244613, NM(4), SITE(159483), t244614, uint32_t(1)); }); }); ({ const Value t244616[] = {Value(function(w17884, "", 1, {}, 2))}; invoke(t244615, NM(41), SITE(159484), t244616, uint32_t(1)); }); }), Value(function(w17885, "at", 1, {k_95936, Value(x_95935), t0_95938}, 2))});
}
// view 154514
Value w18016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_96263 = get(self, NM(311), SITE(160632));
return (equal(Value(kindOf(get(r_96263, NM(296), SITE(160636)))), TX(98)) ? ({ const Value t245808 = r_96263; ({ const Value t245809[] = {get(r_96263, NM(832), SITE(160633))}; invoke(t245808, NM(296), SITE(160634), t245809, uint32_t(1)); }); }) : get(r_96263, NM(296), SITE(160635)));
}
// function 154733
Value w18058(const Call& c) { (void)c;   const Value G15_96348 = c.fn->held_()[0]; const double up6_96356 = num(c.fn->held_()[1]);  Value p2_96403 = c[0]; 
return ({ const Value t246410 = p2_96403; ({ const Value t246411[] = {get(G15_96348, NM(1842), SITE(161207)), Value(0.0), Value(function(w18059, "", 1, {Value(up6_96356), G15_96348}, 2))}; invoke(t246410, NM(410), SITE(161208), t246411, uint32_t(3)); }); });
}
// function 154749
Value w18064(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_96347 = c.fn->held_()[0];  Value p2_96412 = c[0]; 
return f4979(p2_96412, get(self, NM(104), SITE(161231)), s2_96347);
}
// function 154982
Value w18108(const Call& c) { (void)c;   const Value c2_96540 = c.fn->held_()[0];  Value q2_96546 = c[0]; 
return Value(({ Value t246776 = get(q2_96546, NM(92), SITE(161590)); equal(t246776, get(c2_96540, NM(92), SITE(161591))); }));
}
// back 155208
Value w18149(const Call& c) { (void)c;     Value p_96656 = c[0]; Value P14_96657 = c[1]; 
{ Box* n3_96658 = box(Value(0.0));
for (bool t247053 = false;; t247053 = true) { if (t247053) { n3_96658 = box(n3_96658->v); (n3_96658->v = Value((num(n3_96658->v) + 1.0)));
 } if (!less(n3_96658->v, Value(4.0), 0)) break;
(void)({ const Value t247054 = p_96656; ({ const Value t247055[] = {Value((num(get(P14_96657, NM(272), SITE(161863))) - 0.5)), Value((0.02 + (num(n3_96658->v) * 0.075))), Value(function(w18150, "", 1, {Value(reinterpret_cast<uint64_t>(n3_96658), 0)}, 2))}; invoke(t247054, NM(410), SITE(161864), t247055, uint32_t(3)); }); });
} }
return undefined;
}
// kept14 155832
Value w18248(const Call& c) { Globals& G = *now_; (void)c;     Value store5_96871 = c[0]; Value s2_96872 = c[1]; Value l_96873 = c[2]; 
return ({ const Value t247614 = ({ Value t247613 = ({ const Value t247610 = store5_96871; ({ const Value t247611[] = {TX(4367), Value(object())}; invoke(t247610, NM(159), SITE(162304), t247611, uint32_t(2)); }); }); element(t247613, ({ const Value t247612[] = {s2_96872, l_96873}; call(G.line7_4964, undefined, t247612, uint32_t(2)); })); }); truthy(t247614) ? t247614 : Value(array()); });
}
// function 155837
Value w18251(const Call& c) { (void)c;   Box* s2_96877 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_96877->v = Value(Jmod((num(s2_96877->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// hen 155851
Value w18253(const Call& c) { Globals& G = *now_; (void)c;     Value p_96883 = c[0]; Value a2_96884 = c[1]; Value b_96885 = c[2]; Value o_96886 = c[3]; 
return ({ const Value t247624[] = {p_96883, a2_96884, b_96885, Value(function(w18254, "", 2, {o_96886}, 2))}; call(G.px2_4978, undefined, t247624, uint32_t(4)); });
}
// function 155852
Value w18256(const Call& c) { (void)c;   const Value look7_96891 = c.fn->held_()[0]; const Value m3_96890 = c.fn->held_()[1]; const Value T4_96892 = c.fn->held_()[2];  Value x_96893 = c[0]; Value k_96894 = c[1]; 
return f486(x_96893, Value(0.0), Value(0.0), k_96894, ({ Obj* t247628 = object(3); copyInto(t247628, look7_96891); copyInto(t247628, m3_96890); t247628->put(NM(105), T4_96892); Value{t247628}; }));
}
// place6 156228
Value w18301(const Call& c) { (void)c;     Value d_97156 = c[0]; 
Box* a2_97157 = box(Value(0.0));
return ({ const Value t248147 = ({ const Value t248145 = get(d_97156, NM(1691), SITE(162535)); ({ const Value t248146[] = {Value(0.0), Value(5.0)}; invoke(t248145, NM(197), SITE(162536), t248146, uint32_t(2)); }); }); ({ const Value t248148[] = {Value(function(w18302, "", 1, {Value(reinterpret_cast<uint64_t>(a2_97157), 0)}, 2))}; invoke(t248147, NM(41), SITE(162537), t248148, uint32_t(1)); }); });
}
// over 156519
Value w18342(const Call& c) { Globals& G = *now_; (void)c;     Value p_97320 = c[0]; Value c2_97321 = c[1]; 
(void)({ const Value t248658 = ({ Arr* t248657 = array(1); spread(t248657, TX(15483)); Value{t248657}; }); ({ const Value t248659[] = {Value(function(w18343, "", 2, {c2_97321, p_97320}, 2))}; invoke(t248658, NM(12), SITE(162866), t248659, uint32_t(1)); }); });
Value G15_97322 = ({ const Value t248660 = G.bank5_5017; ({ const Value t248661[] = {c2_97321}; invoke(t248660, NM(240), SITE(162867), t248661, uint32_t(1)); }); });
if (less(G15_97322, Value(0.01), 1)) {
(void)({ const Value t248662 = p_97320; ({ const Value t248663[] = {Value((0.5 * num(G15_97322))), Value(function(w18345, "", 1, {}, 2))}; invoke(t248662, NM(964), SITE(162868), t248663, uint32_t(2)); }); });
}
for (Walk t248664(listed({Value((-5.25)), Value(4.98)})); t248664.next();) { Value a2_97331 = t248664.now();
{
(void)({ const Value t248665 = p_97320; ({ const Value t248666[] = {listed({listed({Value((num(a2_97331) - 0.2)), Value(3.95)}), listed({Value((num(a2_97331) - 0.14)), Value(4.36)}), listed({add(a2_97331, Value(0.14)), Value(4.36)}), listed({add(a2_97331, Value(0.2)), Value(3.95)})}), TX(15484), Value(0.0)}; invoke(t248665, NM(584), SITE(162869), t248666, uint32_t(3)); }); });
(void)({ const Value t248667 = p_97320; ({ const Value t248668[] = {a2_97331, Value(4.15), Value(1.3), G.WARM23_4976, Value(0.5)}; invoke(t248667, NM(288), SITE(162870), t248668, uint32_t(5)); }); });
}
}
Value w_97323 = (({ Value t248671 = get(c2_97321, NM(104), SITE(162872)); less(t248671, Value(G.COME_5010), 1); }) ? ({ const Value t248669 = G.bank5_5017; ({ const Value t248670[] = {c2_97321}; invoke(t248669, NM(1180), SITE(162871), t248670, uint32_t(1)); }); }) : null);
if (truthy(({ Value t248673; t248673 = ({ const Value t248674 = w_97323; if (t248674.none()) goto L248672; get(t248674, NM(1106), SITE(162873)); }); L248672: t248673; }))) {
(void)({ const Value t248675 = p_97320; ({ const Value t248676[] = {get(w_97323, NM(90), SITE(162874)), Value((-0.42)), Value(function(w18346, "", 1, {}, 2))}; invoke(t248675, NM(410), SITE(162875), t248676, uint32_t(3)); }); });
}
return undefined;
}
// function 156605
Value w18357(const Call& c) { (void)c;     Value u_97360 = c[0]; 
return listed({Value((0.032 - (num(u_97360) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_97360) * 5.0)))))});
}
// frame 156754
Value w18376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97389 = c[0]; 
if (truthy(({ const Value t248937 = ({ const bool t248932 = !truthy(get(get(self, NM(212), SITE(163102)), NM(1781), SITE(163103))); t248932 ? Value(t248932) : get(global(NM(31), SITE(163104)), NM(931), SITE(163105)); }); truthy(t248937) ? t248937 : ({ Value t248934; t248934 = ({ const Value t248935 = get(self, NM(3339), SITE(163106)); const Value t248936 = get(t248935, NM(2682), SITE(163107)); if (t248936.none()) goto L248933; call(t248936, t248935, nullptr, uint32_t(0)); }); L248933: t248934; }); }))) {
return undefined;
}
Value w_97390 = get(get(self, NM(110), SITE(163108)), NM(3328), SITE(163109)); Value h4_97391 = get(get(self, NM(110), SITE(163110)), NM(3370), SITE(163111));
if (((!truthy(w_97390) || !truthy(h4_97391)) || !truthy(get(self, NM(766), SITE(163112))))) {
return undefined;
}
if (((!equal(w_97390, get(self, NM(30), SITE(163113))) || !equal(h4_97391, get(self, NM(167), SITE(163114)))) || ({ Value t248938 = get(self, NM(2341), SITE(163115)); !equal(t248938, global(NM(1093), SITE(163116))); }))) {
{
(void)({ const Value t248939 = self; ({ const Value t248940[] = {w_97390, h4_97391}; invoke(t248939, NM(3644), SITE(163117), t248940, uint32_t(2)); }); });
(void)({ const bool t248941 = true; set(self, NM(1254), Value(t248941), SITE(163118)); t248941; });
}
}
if (({ Value t248946 = get(self, NM(421), SITE(163119)); !equal(t248946, Value(!!truthy(({ Value t248943; t248943 = get(({ const Value t248944 = get(self, NM(3339), SITE(163120)); const Value t248945 = get(t248944, NM(3812), SITE(163121)); if (t248945.none()) goto L248942; call(t248945, t248944, nullptr, uint32_t(0)); }), NM(421), SITE(163122)); L248942: t248943; })))); })) {
(void)({ const Value t248947 = self; invoke(t248947, NM(1880), SITE(163123), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(502), SITE(163124)))) {
{
if (truthy(({ const Value t248950 = get(self, NM(81), SITE(163125)); !truthy(t248950) ? t248950 : Value(({ Value t248949 = get(self, NM(104), SITE(163126)); less(t248949, ({ Value t248948 = G.END_5033; element(t248948, get(self, NM(81), SITE(163127))); }), 0); })); }))) {
(void)({ const Value t248951 = self; invoke(t248951, NM(1617), SITE(163128), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1842), SITE(163129)))) {
(void)({ const Value t248952 = self; invoke(t248952, NM(1817), SITE(163130), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1254), SITE(163131)))) {
return undefined;
}
(void)({ const bool t248953 = false; set(self, NM(1254), Value(t248953), SITE(163132)); t248953; });
(void)({ const Value t248954 = self; invoke(t248954, NM(3131), SITE(163133), nullptr, uint32_t(0)); });
(void)({ const Value t248955 = self; invoke(t248955, NM(279), SITE(163134), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t248957 = self; Value t248956 = get(t248957, NM(83), SITE(163135)); if (!truthy(t248956)) { t248956 = ({ Value t248959; t248959 = ({ const Value t248960 = get(self, NM(3339), SITE(163137)); const Value t248961 = get(t248960, NM(3813), SITE(163138)); if (t248961.none()) goto L248958; ({ const Value t248962[] = {TX(6474), Value((-45.0))}; call(t248961, t248960, t248962, uint32_t(2)); }); }); L248958: t248959; }); set(t248957, NM(83), t248956, SITE(163136)); } t248956; });
(void)({ Value t248964; t248964 = ({ const Value t248965 = get(get(self, NM(3339), SITE(163139)), NM(882), SITE(163140)); if (t248965.none()) goto L248963; ({ const Value t248966[] = {TX(2693), G.HEARD_5038}; invoke(t248965, NM(350), SITE(163141), t248966, uint32_t(2)); }); }); L248963: t248964; });
(void)({ Value t248968; t248968 = ({ const Value t248969 = get(get(self, NM(3339), SITE(163142)), NM(882), SITE(163143)); if (t248969.none()) goto L248967; ({ const Value t248970[] = {Value(array())}; invoke(t248969, NM(2306), SITE(163144), t248970, uint32_t(1)); }); }); L248967: t248968; });
Value wait_97392 = ({ const Value t248972 = add(({ const Value t248971 = get(self, NM(835), SITE(163145)); truthy(t248971) ? t248971 : Value(0.0); }), dt_97389); set(self, NM(835), t248972, SITE(163146)); t248972; });
if (less(wait_97392, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t248973 = 0.0; set(self, NM(835), Value(t248973), SITE(163147)); t248973; });
(void)({ const Value t248974 = self; ({ const Value t248975[] = {Value(Jmin(num(wait_97392), 0.1))}; invoke(t248974, NM(376), SITE(163148), t248975, uint32_t(1)); }); });
(void)({ const Value t248976 = self; invoke(t248976, NM(279), SITE(163149), nullptr, uint32_t(0)); });
return undefined;
}
// function 157901
Value w18524(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_98058 = num(c.fn->held_()[0]); const double H6_98059 = num(c.fn->held_()[1]); const double r_98060 = num(c.fn->held_()[2]); const Value q2_98050 = c.fn->held_()[3]; const Value tip2_98057 = c.fn->held_()[4]; const Value arm3_98051 = c.fn->held_()[5];  Value p3_98064 = c[0]; 
(void)({ const Value t250638 = p3_98064; ({ const Value t250639[] = {Value(W8_98058), Value(0.0), Value(function(w18525, "", 1, {Value(W8_98058), Value(H6_98059), Value(r_98060), q2_98050, tip2_98057, arm3_98051, self}, 2)), Value((((-num(tip2_98057)) * M_PI) / 2.0))}; invoke(t250638, NM(410), SITE(164509), t250639, uint32_t(4)); }); });
return undefined;
}
// back 159015
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value p_98666 = c[0]; Value w_98667 = c[1]; Value h4_98668 = c[2]; 
return ({ const Value t252083[] = {p_98666, w_98667, h4_98668, made(SHAPE(2583), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5119, undefined, t252083, uint32_t(4)); });
}
// car3 159096
Value f18694(Value q2_98694, Value p_98695, double a2_98697) { Globals& G = *now_; 
return ({ const Value t252175 = get(q2_98694, NM(1695), SITE(165288)); truthy(t252175) ? t252175 : ({ const Value t252174[] = {p_98695, get(q2_98694, NM(825), SITE(165289)), Value(a2_98697)}; call(G.auto_5109, undefined, t252174, uint32_t(3)); }); });
}
// torch 159115
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value t_98705 = c[0]; 
Value w_98706 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_98707 = 0.0;
while ((({ double t252188 = i_98707; (t252188 < (num(lengthOf(w_98706, SITE(165292))) - 2.0)); }) && less(element(element(w_98706, (i_98707 + 1.0)), 0.0), t_98705, 2))) {
(i_98707 = (i_98707 + 1.0));
}
Value u_98708 = ({ const Value t252189[] = {t_98705, element(element(w_98706, i_98707), 0.0), element(element(w_98706, (i_98707 + 1.0)), 0.0)}; call(G.st3_5052, undefined, t252189, uint32_t(3)); }); Value x_98709 = ({ const Value t252190[] = {element(element(w_98706, i_98707), 1.0), element(element(w_98706, (i_98707 + 1.0)), 1.0), u_98708}; call(G.mix38_5097, undefined, t252190, uint32_t(3)); }); Value y_98710 = ({ const Value t252191[] = {element(element(w_98706, i_98707), 2.0), element(element(w_98706, (i_98707 + 1.0)), 2.0), u_98708}; call(G.mix38_5097, undefined, t252191, uint32_t(3)); }); double k_98711 = (less(t_98705, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t252192[] = {t_98705, Value(7.4), Value(8.3)}; call(G.st3_5052, undefined, t252192, uint32_t(3)); })))) : 1.0);
return listed({listed({x_98709, y_98710, Value((0.95 * k_98711)), Value((0.62 * k_98711)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_98709, y_98710, Value((0.5 * k_98711)), Value((0.34 * k_98711)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// live 159348
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value p_98811 = c[0]; Value t_98812 = c[1]; 
(void)({ const Value t252534 = p_98811; ({ const Value t252535[] = {Value(3.35), Value(0.0), Value(function(w18737, "", 1, {}, 2))}; invoke(t252534, NM(410), SITE(165402), t252535, uint32_t(3)); }); });
(void)({ const Value t252536[] = {p_98811, Value(2.25), TX(15913), ({ Obj* t252537 = object(2); t252537->put(NM(104), t_98812); copyInto(t252537, (less(t_98812, Value(3.4), 0) ? made(SHAPE(547), {TX(752)}) : (less(t_98812, Value(5.8), 0) ? made(SHAPE(2560), {TX(459), made(SHAPE(1282), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t252538[] = {Value((num(t_98812) * 3.0))}; call(G.sin9_5100, undefined, t252538, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(547), {TX(782)})))); Value{t252537}; })}; call(G.man2_5105, undefined, t252536, uint32_t(4)); });
(void)({ const Value t252539[] = {p_98811, Value(7.0), Value((-0.02)), Value(function(w18739, "", 2, {t_98812}, 2))}; call(G.px2_4978, undefined, t252539, uint32_t(4)); });
return undefined;
}
// function 160475
Value w18998(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99356 = c[0]; 
return Value(({ Value t254468 = get(c2_99356, NM(92), SITE(167217)); equal(t254468, get(G.S36_5175, NM(92), SITE(167218))); }));
}
// function 160579
Value w19004(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254496 = G.fresh3_5191; invoke(t254496, NM(497), SITE(167254), nullptr, uint32_t(0)); });
}
// keyUp 161273
Value w19067(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5254)) {
{
(void)({ const Value t254936[] = {G.keyT_5254}; call(global(NM(1195), SITE(167633)), undefined, t254936, uint32_t(1)); });
(void)(G.keyT_5254 = Value(0.0));
if (equal(G.keyIs_5255, TX(2594))) {
if (truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t254937[] = {Value(true)}; call(G.crank6_5267, undefined, t254937, uint32_t(1)); });
 } else { (void)({ const Value t254938[] = {Value(false)}; call(G.power_5260, undefined, t254938, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5255, TX(3020))) {
(void)({ const Value t254939[] = {TX(16310), TX(26), Value(1500.0)}; call(G.say3_6436, undefined, t254939, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t254940 = G.cranking_5266; !truthy(t254940) ? t254940 : Value(!truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t254941[] = {Value(false)}; call(G.crank6_5267, undefined, t254941, uint32_t(1)); });
if (((equal(G.keyIs_5255, TX(2594)) && ({ double t254944 = ({ Value t254943 = ({ const Value t254942 = global(NM(1009), SITE(167634)); invoke(t254942, NM(919), SITE(167635), nullptr, uint32_t(0)); }); (num(t254943) - num(G.keyAt_5256)); }); (t254944 < G.TAP2_5253); })) && !less(get(get(G.host3_5156, NM(919), SITE(167636)), NM(2211), SITE(167637)), Value(0.0), 1))) {
(void)({ const Value t254945[] = {Value(false)}; call(G.power_5260, undefined, t254945, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5255 = TX(26));
return undefined;
}
// easy 161330
Value w19080(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_5175, NM(2217), SITE(167674)), NM(488), SITE(167675)), Value(2.0), 0));
}
// atLine 161402
Value w19105(const Call& c) { Globals& G = *now_; (void)c;     Value e_99449 = c[0]; 
Value r_99450 = (((equal(get(G.S36_5175, NM(296), SITE(167731)), TX(2631)) || equal(get(G.S36_5175, NM(296), SITE(167732)), TX(15))) && !truthy(({ const Value t255044 = e_99449; ({ const Value t255045[] = {TX(16315)}; invoke(t255044, NM(3358), SITE(167733), t255045, uint32_t(1)); }); }))) ? ({ const Value t255043 = ({ const Value t255042[] = {TX(4391)}; call(G.__5148, undefined, t255042, uint32_t(1)); }); invoke(t255043, NM(36), SITE(167730), nullptr, uint32_t(0)); }) : null);
(void)({ Value t255049 = get(e_99449, NM(46), SITE(167737)); ({ const Value t255048 = ({ const Value t255046 = get(get(e_99449, NM(46), SITE(167734)), NM(3848), SITE(167735)); ({ const Value t255047[] = {regex(TX(16316), "g"), TX(26)}; invoke(t255046, NM(1515), SITE(167736), t255047, uint32_t(2)); }); }); set(t255049, NM(3848), t255048, SITE(167738)); t255048; }); });
if (truthy(({ Value t255051; t255051 = ({ const Value t255052 = r_99450; if (t255052.none()) goto L255050; get(t255052, NM(51), SITE(167739)); }); L255050: t255051; }))) {
{
(void)({ Value t255055 = get(e_99449, NM(46), SITE(167742)); ({ const Value t255054 = add(Value(Jround(num(({ Value t255053 = get(r_99450, NM(37), SITE(167740)); add(t255053, Value((num(get(r_99450, NM(51), SITE(167741))) / 2.0))); })))), TX(31)); set(t255055, NM(37), t255054, SITE(167743)); t255054; }); });
(void)({ const Value t255056 = TX(1432); set(get(e_99449, NM(46), SITE(167744)), NM(38), t255056, SITE(167745)); t255056; });
(void)({ Value t255059 = get(e_99449, NM(46), SITE(167748)); ({ const Value t255058 = add(Value(Jround((({ Value t255057 = global(NM(35), SITE(167746)); (num(t255057) - num(get(r_99450, NM(1793), SITE(167747)))); }) + 1.0))), TX(31)); set(t255059, NM(1793), t255058, SITE(167749)); t255058; }); });
}
}
return undefined;
}
// rumbleAsk 161704
Value w19179(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t255447[] = {TX(16572), TX(16573), listed({listed({Value(0.0), TX(16444)}), listed({Value(2.0), TX(16574)}), listed({Value(1.0), TX(16371)}), listed({Value(3.0), TX(16575)})}), get(get(G.S36_5175, NM(2254), SITE(168168)), NM(3114), SITE(168169)), (truthy(get(G.pad_5371, NM(81), SITE(168170))) ? TX(26) : call(G.RUMBLES_5327, undefined, nullptr, uint32_t(0)))}; call(G.ask_5314, undefined, t255447, uint32_t(5)); }), (truthy(({ const Value t255450 = get(G.pad_5371, NM(81), SITE(168173)); !truthy(t255450) ? t255450 : get(get(G.S36_5175, NM(2254), SITE(168174)), NM(3114), SITE(168175)); })) ? glue({TX(16576), (truthy(({ const Value t255449 = get(G.rum_5370, NM(1987), SITE(168171)); truthy(t255449) ? t255449 : Value(equal(({ const Value t255448 = G.rum_5370; invoke(t255448, NM(653), SITE(168172), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(16012), call(G.RUMBLES_5327, undefined, nullptr, uint32_t(0)), TX(16013)}) : TX(26))}) : TX(26))});
}
// function 161885
Value w19235(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255915 = G.pa_5157; ({ const Value t255916[] = {Value(2.0), TX(16236)}; invoke(t255915, NM(947), SITE(168539), t255916, uint32_t(2)); }); });
}
// shift 162221
Value w19276(const Call& c) { Globals& G = *now_; (void)c;     Value v_99650 = c[0]; 
(void)({ const Value t255993 = v_99650; set(G.S36_5175, NM(2261), t255993, SITE(168640)); t255993; });
(void)({ const Value t255994 = G.store4_4106; ({ const Value t255995[] = {TX(4464), v_99650}; invoke(t255994, NM(162), SITE(168641), t255995, uint32_t(2)); }); });
(void)f5656();
(void)f5693();
return undefined;
}
// again2 162340
Value w19309(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t256141 = get(G.body2_5149, NM(43), SITE(168739)); ({ const Value t256142[] = {TX(4569)}; invoke(t256141, NM(2240), SITE(168740), t256142, uint32_t(1)); }); }))) {
(void)({ const Value t256144 = ({ const Value t256143[] = {TX(4549)}; call(G.__5148, undefined, t256143, uint32_t(1)); }); invoke(t256144, NM(3827), SITE(168741), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_5175, NM(1000), SITE(168742)), TX(15))) {
(void)f5675();
}
}
return undefined;
}
// function 162375
Value w19330(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5249, undefined, nullptr, uint32_t(0));
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f71, "shadows.js:40 turn4"},
{(const void*)w188, "germanydom.js:26 function"},
{(const void*)f208, "alpsview.js:105 ride"},
{(const void*)w576, "figure.js:197 mic"},
{(const void*)w646, "fauna.js:221 function"},
{(const void*)f692, "wildkin.js:132 q2"},
{(const void*)w735, "stationroom.js:81 function"},
{(const void*)w843, "restplace.js:78 function"},
{(const void*)w887, "stationlocal.js:69 function"},
{(const void*)w967, "stationlocal.js:121 function"},
{(const void*)g992, "stationlocal.js:131 function"}, {(const void*)w992, "stationlocal.js:131 function"},
{(const void*)g1370, "stationmoon.js:21 function"}, {(const void*)w1370, "stationmoon.js:21 function"},
{(const void*)f1452, "africabeasts.js:93 leg3"},
{(const void*)w1645, "carart.js:1463 function"},
{(const void*)f1703, "weather.js:182 sunAt"},
{(const void*)f1710, "weatherview.js:14 soft3"}, {(const void*)w1710, "weatherview.js:14 soft3"},
{(const void*)f1897, "light.js:120 put5"},
{(const void*)f1978, "roadview.js:367 r"},
{(const void*)w2117, "roadview.js:641 function"},
{(const void*)w2132, "roadview.js:662 tone"},
{(const void*)f2188, "roadview.js:181 go4"},
{(const void*)w2237, "roadview.js:535 function"},
{(const void*)w2349, "nevadaview.js:125 function"},
{(const void*)f2532, "africalittles.js:20 bicycle"},
{(const void*)f2566, "africaview.js:123 T4"},
{(const void*)f2619, "asiaview.js:81 lo"},
{(const void*)f2648, "asiaview.js:127 path4"},
{(const void*)w2777, "africaplaces.js:93 function"},
{(const void*)w2886, "floridaplaces.js:116 function"},
{(const void*)f2979, "mooncity.js:63 person3"},
{(const void*)w3043, "mooncity.js:129 function"},
{(const void*)f3073, "mooncity.js:175 r"},
{(const void*)w3103, "mooncity.js:199 function"},
{(const void*)w3147, "moonsky.js:16 function"},
{(const void*)f3197, "moonlockview.js:95 at14"},
{(const void*)f3275, "dreamview.js:172 own8"},
{(const void*)w3313, "japankit.js:168 function"},
{(const void*)f3333, "japantokyo.js:50 r"}, {(const void*)w3333, "japantokyo.js:50 r"},
{(const void*)w3371, "japantokyo.js:134 function"},
{(const void*)f3383, "japantokyo.js:145 screen2"},
{(const void*)f3417, "japantokyo.js:198 traincar"},
{(const void*)w3426, "japantokyo.js:213 function"},
{(const void*)f3476, "japansights.js:37 signal"},
{(const void*)w3602, "coarse.js:53 function"},
{(const void*)f3644, "portal.js:43 ringP"},
{(const void*)w3716, "sites.js:162 function"},
{(const void*)f3718, "sites.js:172 find"},
{(const void*)w3727, "mend.js:14 function"},
{(const void*)f3925, "houses.js:38 ring5"},
{(const void*)f4025, "tokyo.js:18 seg2"},
{(const void*)w4138, "solid.js:11 draw"},
{(const void*)f4194, "solid.js:59 prof"},
{(const void*)f4244, "solid.js:80 U2"},
{(const void*)f4265, "solid.js:106 ink"},
{(const void*)w4302, "traffic.js:27 function"},
{(const void*)w4304, "traffic.js:27 function"},
{(const void*)f4434, "scene.js:111 rolled"},
{(const void*)w4454, "crash.js:132 function"},
{(const void*)w4455, "crash.js:132 function"},
{(const void*)f4485, "rival.js:11 calm"},
{(const void*)w4512, "ground.js:22 function"},
{(const void*)f4597, "builder.js:34 start3"},
{(const void*)w4682, "career.js:307 function"},
{(const void*)f4727, "career.js:413 driveOffers"},
{(const void*)f4749, "career.js:628 eventInfo"},
{(const void*)f4782, "career.js:697 simOf"}, {(const void*)w4782, "career.js:697 simOf"},
{(const void*)w4808, "career.js:788 function"},
{(const void*)w4910, "shoprudy.js:31 function"},
{(const void*)w4930, "shoprudy.js:39 function"},
{(const void*)w4937, "shoprudy.js:39 function"},
{(const void*)w4957, "shopcar.js:48 function"},
{(const void*)w5053, "shopollie.js:73 function"},
{(const void*)f5108, "shopdrive.js:35 f3"},
{(const void*)w5181, "shophome.js:64 function"},
{(const void*)w5190, "shophome.js:68 function"},
{(const void*)w5224, "shopshed.js:31 function"},
{(const void*)w5321, "shopshed.js:238 view"},
{(const void*)f5374, "shopshed.js:283 mostly"},
{(const void*)w5424, "shopacts.js:23 function"},
{(const void*)w5505, "shopacts.js:152 function"},
{(const void*)w5525, "shoplife.js:72 function"},
{(const void*)w5843, "motion.js:102 whirlOf"},
{(const void*)w5939, "draw.js:177 function"},
{(const void*)w6062, "dials2.js:217 max"},
{(const void*)w6086, "dials2.js:283 function"},
{(const void*)w6091, "dials2.js:296 function"},
{(const void*)f6094, "dials2.js:303 tape2"},
{(const void*)w6211, "dials.js:111 oilT"},
{(const void*)w6234, "dials.js:156 back"},
{(const void*)w6245, "dials.js:189 live"},
{(const void*)w6249, "dials.js:205 live"},
{(const void*)w6256, "dials.js:232 back"},
{(const void*)w6344, "dials.js:374 T"},
{(const void*)w6688, "alpsview.js:61 function"},
{(const void*)f6704, "alpsview.js:78 soil"},
{(const void*)w6777, "germanysights.js:14 skirt"},
{(const void*)w6783, "germanysights.js:37 cooling"},
{(const void*)w6869, "germanyland.js:25 function"},
{(const void*)f6874, "germanyland.js:30 dot3"},
{(const void*)w6903, "germanyland.js:67 sure"},
{(const void*)w6908, "germanyland.js:70 function"},
{(const void*)w6956, "germanyregions.js:75 function"},
{(const void*)w6958, "germanylittles.js:4 warm2"},
{(const void*)w6992, "germanylittles.js:63 canoes"},
{(const void*)w7002, "germanylittles.js:80 pinkpipes"},
{(const void*)w7132, "roaddrivers.js:77 drive"},
{(const void*)w7231, "roadsolid.js:37 turn"},
{(const void*)w7247, "roadroom.js:19 meet"},
{(const void*)w7415, "figure.js:64 drum"},
{(const void*)w7463, "figure.js:112 slap"},
{(const void*)w7551, "roadside.js:13 paved"},
{(const void*)w7593, "roadside.js:95 verge"},
{(const void*)w7638, "stationroom.js:24 function"},
{(const void*)w7737, "stationlocal.js:5 steps"},
{(const void*)w7864, "stationplays.js:106 function"},
{(const void*)w8016, "stationlife.js:175 function"},
{(const void*)w8058, "stationlife.js:222 toner"},
{(const void*)w8227, "paint.js:79 function"},
{(const void*)w8335, "shopthings.js:1 clutch"},
{(const void*)w8344, "shopthings.js:1 extinguisher"},
{(const void*)w8532, "cloudpaint.js:175 function"},
{(const void*)w8661, "wild.js:96 function"},
{(const void*)w8914, "shopwrecks.js:110 function"},
{(const void*)w8980, "light.js:146 driver2"},
{(const void*)w9071, "index.js:1 LANDS"},
{(const void*)w9087, "alpssights.js:29 villa"},
{(const void*)w9124, "alpssights.js:87 skijump"},
{(const void*)w9156, "alpsvillage.js:18 ropeOf"},
{(const void*)w9193, "alpsland.js:5 lago"},
{(const void*)w9198, "alpsland.js:10 lake2"},
{(const void*)w9235, "alpsland.js:81 ashore"},
{(const void*)w9316, "alpslittles.js:81 snowbar"},
{(const void*)w9327, "alps.js:21 snow"},
{(const void*)w9497, "nevadaview.js:298 duel"},
{(const void*)w9770, "nevadasights.js:155 function"},
{(const void*)w9785, "nevadalittles.js:10 byWater"},
{(const void*)w9791, "nevadalittles.js:14 manAt"},
{(const void*)w9997, "nevadacity.js:146 LIGHTS"},
{(const void*)w10012, "nevada.js:47 species"},
{(const void*)w10059, "africaplants.js:32 sausage"},
{(const void*)w10080, "africahouses.js:6 lamp4"},
{(const void*)w10166, "africalittles.js:68 each"},
{(const void*)w10189, "africalittles.js:92 photo"},
{(const void*)w10281, "africaview.js:80 seals"},
{(const void*)w10298, "stalls.js:8 bank3"},
{(const void*)f10306, "stalls.js:17 up6"},
{(const void*)w10341, "africamarket.js:15 function"},
{(const void*)w10472, "asiaview.js:229 graves"},
{(const void*)w10519, "asiaview.js:316 dogs"},
{(const void*)w10600, "asiaplaces.js:166 islandferry"},
{(const void*)w10680, "africaplaces.js:7 P02"},
{(const void*)w10815, "africa.js:14 plain4"},
{(const void*)w10826, "africa.js:32 byCape"},
{(const void*)w10865, "africa.js:166 species"},
{(const void*)f10870, "africa.js:193 to"},
{(const void*)w10926, "asiabazaar.js:58 function"},
{(const void*)w11159, "floridaview.js:279 cattle"},
{(const void*)w11206, "floridaplaces.js:34 harbour"},
{(const void*)f11243, "floridaplaces.js:167 f3"},
{(const void*)w11324, "floridaplaces.js:245 stiltcabin"},
{(const void*)w11375, "floridacity.js:9 function"},
{(const void*)w11391, "floridacity.js:44 function"},
{(const void*)w11401, "florida.js:5 day15"},
{(const void*)w11447, "florida.js:89 function"},
{(const void*)f11459, "florida.js:152 clear2"},
{(const void*)w11550, "moonstamp.js:72 tank"},
{(const void*)w11608, "moontown.js:66 shed"},
{(const void*)w11610, "moontown.js:67 tower"},
{(const void*)w11617, "moontown.js:78 beds"},
{(const void*)w11630, "moontown.js:94 lawn"},
{(const void*)w11676, "mooncity.js:16 a"},
{(const void*)w11720, "mooncity.js:241 ground"},
{(const void*)w11804, "moonsights.js:34 function"},
{(const void*)w11805, "moonsights.js:37 mystery"},
{(const void*)w11837, "moonstation.js:71 shop"},
{(const void*)f11869, "dreamview.js:93 f3"}, {(const void*)w11869, "dreamview.js:93 f3"},
{(const void*)w11881, "dreamview.js:109 function"},
{(const void*)w11908, "dreamview.js:145 footprints"},
{(const void*)w11961, "japankit.js:17 bare"},
{(const void*)w11974, "japankit.js:48 halo4"},
{(const void*)w12280, "japanlittles.js:106 truckshow"},
{(const void*)w12309, "japanlittles.js:135 foxshrine"},
{(const void*)w12351, "japanview.js:37 resting"},
{(const void*)w12408, "track.js:28 get"},
{(const void*)w12430, "stamps.js:24 function"},
{(const void*)w12463, "gallery.js:4 function"},
{(const void*)w12496, "rails.js:57 draw"},
{(const void*)w12520, "portal.js:10 over17"},
{(const void*)w12662, "moon.js:8 fogAt"},
{(const void*)w12774, "moon.js:115 function"},
{(const void*)w12776, "moon.js:115 function"},
{(const void*)w12808, "moon.js:140 tube"},
{(const void*)w12907, "moon.js:208 mesh"},
{(const void*)w13134, "scene.js:91 function"},
{(const void*)f13137, "scene.js:92 W8"},
{(const void*)w13251, "scene.js:205 function"},
{(const void*)w13283, "scene.js:244 W8"},
{(const void*)w13564, "traffic.js:324 back"},
{(const void*)w13653, "traffic.js:492 over"},
{(const void*)w13665, "traffic.js:508 first"},
{(const void*)w13668, "traffic.js:510 back"},
{(const void*)w13676, "traffic.js:528 function"},
{(const void*)w13854, "v12.js:68 bonnet"},
{(const void*)w13890, "young.js:32 function"},
{(const void*)w13897, "young.js:44 tread"},
{(const void*)w13911, "young.js:215 rear"},
{(const void*)w13916, "young.js:278 rear"},
{(const void*)w13960, "young.js:678 dash"},
{(const void*)w13975, "street.js:5 function"},
{(const void*)w14001, "street.js:198 dash"},
{(const void*)w14048, "icons.js:6 rr"},
{(const void*)w14088, "icons.js:359 bonnet"},
{(const void*)w14099, "icons.js:470 front"},
{(const void*)w14113, "icons.js:638 bonnet"},
{(const void*)w14181, "cars2.js:60 bonnet"},
{(const void*)w14270, "hoods.js:46 draw"},
{(const void*)w14276, "hoods.js:55 draw"},
{(const void*)w14339, "out.js:20 loft"},
{(const void*)w14431, "mirror.js:43 full"},
{(const void*)w14568, "fall.js:10 draw"},
{(const void*)f14614, "view.js:63 now3"},
{(const void*)w14630, "view.js:80 bodies"},
{(const void*)w14644, "view.js:110 body"},
{(const void*)w14712, "clocks.js:206 norm2"},
{(const void*)w14718, "clocks.js:211 function"},
{(const void*)w14733, "clocks.js:227 function"},
{(const void*)w14762, "clocks.js:305 live"},
{(const void*)w14813, "room.js:60 sail"},
{(const void*)w14840, "street.js:29 door"},
{(const void*)w14888, "cars3.js:26 door"},
{(const void*)w14928, "cab.js:32 tone"},
{(const void*)w15042, "scene.js:250 clip"},
{(const void*)w15051, "scene.js:273 setCar"},
{(const void*)w15071, "scene.js:355 driver"},
{(const void*)f15128, "scene.js:592 body3"},
{(const void*)w15293, "profile.js:3 all4"},
{(const void*)w15310, "profile.js:17 remove"},
{(const void*)w15386, "crowd.js:50 scene"},
{(const void*)w15422, "crowd.js:210 maybe"},
{(const void*)w15519, "surroundlife.js:39 function"},
{(const void*)w15626, "surroundlife.js:153 function"},
{(const void*)w15647, "surroundlife.js:174 function"},
{(const void*)w15650, "surroundlife.js:177 function"},
{(const void*)w15675, "surroundlife.js:200 function"},
{(const void*)w15730, "surround.js:51 function"},
{(const void*)w15746, "surround.js:67 function"},
{(const void*)w15796, "surround.js:120 function"},
{(const void*)w15936, "station.js:9 lim5"},
{(const void*)w16024, "station.js:191 ring"},
{(const void*)w16035, "station.js:213 function"},
{(const void*)w16047, "station.js:227 function"},
{(const void*)w16051, "station.js:240 function"},
{(const void*)w16347, "tour.js:45 function"},
{(const void*)g16423, "tilt.js:12 set"}, {(const void*)w16423, "tilt.js:12 set"},
{(const void*)w16439, "pad.js:11 codes"},
{(const void*)w16460, "pad.js:43 code"},
{(const void*)w16630, "career.js:430 function"},
{(const void*)w16686, "career.js:464 text"},
{(const void*)w16779, "career.js:571 function"},
{(const void*)w16900, "career.js:926 function"},
{(const void*)f17027, "careerrun.js:58 sum5"},
{(const void*)w17155, "shopmarta.js:39 function"},
{(const void*)w17224, "shopunder.js:7 reach5"},
{(const void*)w17289, "shopollie.js:104 function"},
{(const void*)w17328, "shopollie.js:148 function"},
{(const void*)w17527, "shophome.js:91 function"},
{(const void*)w17587, "shophome.js:137 function"},
{(const void*)w17607, "shophome.js:146 function"},
{(const void*)w17635, "shopshed.js:52 function"},
{(const void*)w17702, "shopshed.js:114 play"},
{(const void*)w17747, "shopacts.js:8 S21"},
{(const void*)w17763, "shopacts.js:169 function"},
{(const void*)w17783, "shoplife.js:20 at"},
{(const void*)w17786, "shoplife.js:20 function"},
{(const void*)w17867, "shoplife.js:44 function"},
{(const void*)w17882, "shoplife.js:49 function"},
{(const void*)w18016, "shop.js:54 view"},
{(const void*)w18058, "shop.js:92 function"},
{(const void*)w18064, "shop.js:93 function"},
{(const void*)w18108, "shopview.js:26 function"},
{(const void*)w18149, "shopdeal.js:42 back"},
{(const void*)w18248, "shopfilm.js:60 kept14"},
{(const void*)w18251, "firstplaces.js:7 function"},
{(const void*)w18253, "firstplaces.js:12 hen"},
{(const void*)w18256, "firstplaces.js:12 function"},
{(const void*)w18301, "firstplaces.js:101 place6"},
{(const void*)w18342, "firstplaces.js:161 over"},
{(const void*)w18357, "firstevening.js:29 function"},
{(const void*)w18376, "firstevening.js:60 frame"},
{(const void*)w18524, "tin.js:108 function"},
{(const void*)w18679, "weekcard.js:121 back"},
{(const void*)f18694, "weekcard.js:131 car3"},
{(const void*)w18698, "weekcard.js:134 torch"},
{(const void*)w18736, "weekcard.js:163 live"},
{(const void*)w18998, "main.js:52 function"},
{(const void*)w19004, "main.js:80 function"},
{(const void*)w19067, "main.js:236 keyUp"},
{(const void*)w19080, "main.js:242 easy"},
{(const void*)w19105, "main.js:252 atLine"},
{(const void*)w19179, "main.js:328 rumbleAsk"},
{(const void*)w19235, "main.js:369 function"},
{(const void*)w19276, "main.js:420 shift"},
{(const void*)w19309, "main.js:439 again2"},
{(const void*)w19330, "main.js:442 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
