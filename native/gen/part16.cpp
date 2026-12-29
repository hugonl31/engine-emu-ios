#include "game.hpp"
// poly2 7575
Value f42(Value p_6949, Value col_6950, Value L3_6927) { 
return ({ const Value t420 = L3_6927; ({ const Value t421[] = {listed({Value(2.0), p_6949, Value(0.0), col_6950})}; invoke(t420, NM(5), SITE(366), t421, uint32_t(1)); }); });
}
// gust 7678
Value f50(Value s2_6996, double n3_6997, double way2_6998, double seed2_6999, Value f3_7000) { Globals& G = *now_; 
{ Box* j_7001 = box(Value(0.0));
for (bool t447 = false;; t447 = true) { if (t447) { j_7001 = box(j_7001->v); (j_7001->v = Value((num(j_7001->v) + 1.0)));
 } if (!less(j_7001->v, Value(n3_6997), 0)) break;
{
double pace5_7002 = (0.72 + (0.56 * num(({ const Value t448[] = {Value(seed2_6999), j_7001->v, Value(1.0)}; call(G.hash_29, undefined, t448, uint32_t(3)); })))); Value p_7003 = ({ double t452 = ({ double t450 = (num(s2_6996) * pace5_7002); (t450 / (way2_6998 * (0.85 + (0.4 * num(({ const Value t449[] = {Value(seed2_6999), j_7001->v, Value(2.0)}; call(G.hash_29, undefined, t449, uint32_t(3)); })))))); }); add(Value(t452), ({ const Value t451[] = {Value(seed2_6999), j_7001->v, Value(3.0)}; call(G.hash_29, undefined, t451, uint32_t(3)); })); }); double k_7004 = std::floor(num(p_7003));
(void)({ const Value t453[] = {Value((num(p_7003) - k_7004)), Value(pace5_7002), Value(function(w51, "", 1, {Value(seed2_6999), Value(reinterpret_cast<uint64_t>(j_7001), 0), Value(k_7004)}, 2)), j_7001->v}; call(f3_7000, undefined, t453, uint32_t(4)); });
}
} }
return undefined;
}
// h4 7968
Value f66(double u_7114, double t0_7106, Value H6_7093, Value memo2_7099) { 
double q2_7115 = Jmin(1.2, (u_7114 / t0_7106));
return ((q2_7115 < 0.5) ? add(H6_7093, Value((((num(get(memo2_7099, NM(75), SITE(489))) - num(H6_7093)) * q2_7115) * 2.0))) : ({ Value t595 = get(memo2_7099, NM(75), SITE(490)); add(t595, Value((({ Value t594 = get(memo2_7099, NM(76), SITE(491)); (num(t594) - num(get(memo2_7099, NM(75), SITE(492)))); }) * ((q2_7115 * 2.0) - 1.0)))); }));
}
// function 8186
Value w84(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7252 = c.fn->held_()[0]; Box* nx_7259 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_7253 = c.fn->held_()[2]; Box* ny_7260 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_7263 = c[0]; 
return ({ const Value t840[] = {t2_7263, Value((num(x_7252) - (num(nx_7259->v) * 0.02))), Value((num(y_7253) - (num(ny_7260->v) * 0.02)))}; call(G.inside_269, undefined, t840, uint32_t(3)); });
}
// ride 11897
Value f208(Value K_8381, Value i_8382, Value T4_8383, double chair3_8384) { Globals& G = *now_; 
const Value t2940 = K_8381; needObject(t2940); Value c2_8385 = get(t2940, NM(110), SITE(1906)); Value css11_8386 = get(t2940, NM(198), SITE(1907)); Value L3_8387 = get(t2940, NM(154), SITE(1908)); const Value t2941 = T4_8383; needObject(t2941); Value m3_8388 = get(t2941, NM(200), SITE(1909)); Value X_8389 = get(t2941, NM(90), SITE(1910)); Value y_8390 = get(t2941, NM(33), SITE(1911)); Value r_8391 = get(t2941, NM(108), SITE(1912)); double d_8392 = (less(({ const Value t2942[] = {Value(1.0)}; call(r_8391, undefined, t2942, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_8393 = 5.0; double W8_8394 = 430.0; double H6_8395 = (95.0 + (55.0 * num(({ const Value t2943[] = {Value(2.0)}; call(r_8391, undefined, t2943, uint32_t(1)); })))); bool stop2_8397 = less(get(L3_8387, NM(328), SITE(1913)), Value((-4.0)), 0); Value ti_8398 = ({ const Value t2944 = K_8381; ({ const Value t2945[] = {TX(108), Value((stop2_8397 ? 0.0 : 1.0))}; invoke(t2944, NM(341), SITE(1914), t2945, uint32_t(2)); }); });
Value base9_8401 = ({ const Value t2946 = K_8381; ({ const Value t2947[] = {Value((num(({ const Value t2948 = get(K_8381, NM(63), SITE(1915)); ({ const Value t2949[] = {get(i_8382, NM(64), SITE(1916)), get(i_8382, NM(88), SITE(1917))}; invoke(t2948, NM(6), SITE(1918), t2949, uint32_t(2)); }); })) - 14.0)), get(i_8382, NM(88), SITE(1919))}; invoke(t2946, NM(269), SITE(1920), t2947, uint32_t(2)); }); });
(void)({ const Value t2950 = c2_8385; invoke(t2950, NM(141), SITE(1921), nullptr, uint32_t(0)); });
(void)f211((-0.02), 2.5, Value(function(w212, "", 0, {}, 2)), c2_8385, X_8389, d_8392, W8_8394, m3_8388, y_8390, H6_8395, i_8382);
(void)({ const Value t2951 = c2_8385; ({ const Value t2952[] = {add(X_8389, Value((((d_8392 * W8_8394) * 2.5) * num(m3_8388)))), base9_8401}; invoke(t2951, NM(147), SITE(1922), t2952, uint32_t(2)); }); });
(void)({ const Value t2953 = c2_8385; ({ const Value t2954[] = {Value((num(X_8389) - (((d_8392 * W8_8394) * 0.02) * num(m3_8388)))), base9_8401}; invoke(t2953, NM(147), SITE(1923), t2954, uint32_t(2)); }); });
(void)({ const Value t2955 = c2_8385; invoke(t2955, NM(146), SITE(1924), nullptr, uint32_t(0)); });
(void)({ const Value t2959 = ({ const Value t2956[] = {({ const Value t2957 = K_8381; ({ const Value t2958[] = {get(K_8381, NM(342), SITE(1925)), get(L3_8387, NM(246), SITE(1926)), get(T4_8383, NM(343), SITE(1927))}; invoke(t2957, NM(199), SITE(1928), t2958, uint32_t(3)); }); })}; call(css11_8386, undefined, t2956, uint32_t(1)); }); set(c2_8385, NM(49), t2959, SITE(1929)); t2959; });
(void)({ const Value t2960 = c2_8385; invoke(t2960, NM(143), SITE(1930), nullptr, uint32_t(0)); });
(void)({ const Value t2961 = get(T4_8383, NM(204), SITE(1931)); set(c2_8385, NM(140), t2961, SITE(1932)); t2961; });
(void)({ const double t2962 = 0.7; set(c2_8385, NM(144), Value(t2962), SITE(1933)); t2962; });
(void)({ const Value t2963 = c2_8385; invoke(t2963, NM(145), SITE(1934), nullptr, uint32_t(0)); });
Value wood4_8402 = ({ const Value t2964 = T4_8383; ({ const Value t2965[] = {(less(get(K_8381, NM(307), SITE(1935)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t2964, NM(206), SITE(1936), t2965, uint32_t(1)); }); });
(void)({ const Value t2966 = wood4_8402; set(c2_8385, NM(49), t2966, SITE(1937)); t2966; });
(void)({ const Value t2967 = c2_8385; invoke(t2967, NM(141), SITE(1938), nullptr, uint32_t(0)); });
{ double e_8413 = 0.0;
for (; (e_8413 < 70.0); (e_8413 = (e_8413 + 1.0))) {
{
double u_8414 = (0.1 + (2.1 * num(({ const Value t2969[] = {Value(31.0), Value(e_8413)}; call(r_8391, undefined, t2969, uint32_t(2)); })))); double v_8415 = ((u_8414 < 1.04) ? (0.1 + (0.56 * num(({ const Value t2970[] = {Value(32.0), Value(e_8413)}; call(r_8391, undefined, t2970, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t2971[] = {Value(32.0), Value(e_8413)}; call(r_8391, undefined, t2971, uint32_t(2)); }))))); double hh_8416 = (11.0 + (8.0 * num(({ const Value t2972[] = {Value(33.0), Value(e_8413)}; call(r_8391, undefined, t2972, uint32_t(2)); })))); Value x_8417 = add(X_8389, Value((((d_8392 * W8_8394) * u_8414) * num(m3_8388)))); double yy_8418 = (num(y_8390) - ((f210(u_8414, H6_8395, i_8382) * v_8415) * num(m3_8388)));
if ((((f210(u_8414, H6_8395, i_8382) * (1.0 - v_8415)) < 14.0) && (u_8414 < 1.05))) {
continue;
}
(void)({ const Value t2973 = c2_8385; ({ const Value t2974[] = {Value((num(x_8417) - ((hh_8416 * 0.2) * num(m3_8388)))), Value(yy_8418)}; invoke(t2973, NM(148), SITE(1939), t2974, uint32_t(2)); }); });
(void)({ const Value t2975 = c2_8385; ({ const Value t2976[] = {x_8417, Value((yy_8418 - (hh_8416 * num(m3_8388))))}; invoke(t2975, NM(147), SITE(1940), t2976, uint32_t(2)); }); });
(void)({ const Value t2977 = c2_8385; ({ const Value t2978[] = {add(x_8417, Value(((hh_8416 * 0.2) * num(m3_8388)))), Value(yy_8418)}; invoke(t2977, NM(147), SITE(1941), t2978, uint32_t(2)); }); });
}
} }
(void)({ const Value t2979 = c2_8385; invoke(t2979, NM(143), SITE(1942), nullptr, uint32_t(0)); });
(void)({ const Value t2980 = get(T4_8383, NM(204), SITE(1943)); set(c2_8385, NM(140), t2980, SITE(1944)); t2980; });
(void)({ const double t2981 = 0.7; set(c2_8385, NM(144), Value(t2981), SITE(1945)); t2981; });
(void)({ const Value t2982 = c2_8385; invoke(t2982, NM(141), SITE(1946), nullptr, uint32_t(0)); });
{ double e_8419 = 0.0;
for (; (e_8419 < n3_8393); (e_8419 = (e_8419 + 1.0))) {
{
Value a2_8420 = f209((e_8419 / n3_8393), X_8389, d_8392, W8_8394, m3_8388, y_8390, H6_8395); Value b_8421 = f209(((e_8419 + 1.0) / n3_8393), X_8389, d_8392, W8_8394, m3_8388, y_8390, H6_8395);
for (Walk t2984(listed({Value(0.0), Value((2.2 * num(m3_8388)))})); t2984.next();) { Value o_8422 = t2984.now();
{
(void)({ const Value t2985 = c2_8385; ({ const Value t2986[] = {element(a2_8420, 0.0), add(element(a2_8420, 1.0), o_8422)}; invoke(t2985, NM(148), SITE(1947), t2986, uint32_t(2)); }); });
(void)({ const Value t2987 = c2_8385; ({ const Value t2988[] = {Value((num(({ Value t2989 = element(a2_8420, 0.0); add(t2989, element(b_8421, 0.0)); })) / 2.0)), add(Value(({ double t2991 = (num(({ Value t2990 = element(a2_8420, 1.0); add(t2990, element(b_8421, 1.0)); })) / 2.0); (t2991 + (5.0 * num(m3_8388))); })), o_8422), element(b_8421, 0.0), add(element(b_8421, 1.0), o_8422)}; invoke(t2987, NM(329), SITE(1948), t2988, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t2992 = c2_8385; invoke(t2992, NM(145), SITE(1949), nullptr, uint32_t(0)); });
(void)({ const double t2993 = Jmax(1.0, (0.8 * num(m3_8388))); set(c2_8385, NM(144), Value(t2993), SITE(1950)); t2993; });
(void)({ const Value t2994 = c2_8385; invoke(t2994, NM(141), SITE(1951), nullptr, uint32_t(0)); });
{ double e_8423 = 1.0;
for (; (e_8423 <= n3_8393); (e_8423 = (e_8423 + 1.0))) {
{
Value a2_8424 = f209((e_8423 / n3_8393), X_8389, d_8392, W8_8394, m3_8388, y_8390, H6_8395);
(void)({ const Value t2996 = c2_8385; ({ const Value t2997[] = {element(a2_8424, 0.0), ({ Value t2998 = element(a2_8424, 1.0); add(t2998, Value((12.5 * num(m3_8388)))); })}; invoke(t2996, NM(148), SITE(1952), t2997, uint32_t(2)); }); });
(void)({ const Value t2999 = c2_8385; ({ const Value t3000[] = {element(a2_8424, 0.0), Value((num(element(a2_8424, 1.0)) - num(m3_8388)))}; invoke(t2999, NM(147), SITE(1953), t3000, uint32_t(2)); }); });
(void)({ const Value t3001 = c2_8385; ({ const Value t3002[] = {Value(({ Value t3003 = element(a2_8424, 0.0); (num(t3003) - (2.2 * num(m3_8388))); })), Value(({ Value t3004 = element(a2_8424, 1.0); (num(t3004) - (0.6 * num(m3_8388))); }))}; invoke(t3001, NM(148), SITE(1954), t3002, uint32_t(2)); }); });
(void)({ const Value t3005 = c2_8385; ({ const Value t3006[] = {({ Value t3007 = element(a2_8424, 0.0); add(t3007, Value((2.2 * num(m3_8388)))); }), Value(({ Value t3008 = element(a2_8424, 1.0); (num(t3008) - (0.6 * num(m3_8388))); }))}; invoke(t3005, NM(147), SITE(1955), t3006, uint32_t(2)); }); });
}
} }
(void)({ const Value t3009 = c2_8385; invoke(t3009, NM(145), SITE(1956), nullptr, uint32_t(0)); });
Value col_8403 = ({ const Value t3010 = T4_8383; ({ const Value t3011[] = {({ Value t3014 = ({ const Value t3012 = listed({TX(109), TX(110), TX(111), TX(112)}); ({ const Value t3013[] = {G.hex_429}; invoke(t3012, NM(41), SITE(1957), t3013, uint32_t(1)); }); }); element(t3014, Jmod(num(get(i_8382, NM(86), SITE(1958))), 4.0)); })}; invoke(t3010, NM(206), SITE(1959), t3011, uint32_t(1)); }); }); double N8_8404 = 11.0;
{ double j_8425 = 0.0;
for (; (j_8425 < (N8_8404 * 2.0)); (j_8425 = (j_8425 + 1.0))) {
{
bool back4_8426 = (j_8425 >= N8_8404); double t_8427 = Jmod(({ double t3016 = ((num(ti_8398) * 5.0) / W8_8394); (t3016 + (Jmod(j_8425, N8_8404) / N8_8404)); }), 1.0); double q2_8428 = (back4_8426 ? (1.0 - t_8427) : t_8427); double e_8429 = Jmin((n3_8393 - 1.0), double(i32((q2_8428 * n3_8393)) | i32(0.0))); double g_8430 = ((q2_8428 * n3_8393) - e_8429); Value a2_8431 = f209((e_8429 / n3_8393), X_8389, d_8392, W8_8394, m3_8388, y_8390, H6_8395); Value b_8432 = f209(((e_8429 + 1.0) / n3_8393), X_8389, d_8392, W8_8394, m3_8388, y_8390, H6_8395); double x_8433 = ({ double t3019 = ({ double t3018 = (Jpow((1.0 - g_8430), 2.0) * num(element(a2_8431, 0.0))); (t3018 + ((((2.0 * g_8430) * (1.0 - g_8430)) * num(({ Value t3017 = element(a2_8431, 0.0); add(t3017, element(b_8432, 0.0)); }))) / 2.0)); }); (t3019 + ((g_8430 * g_8430) * num(element(b_8432, 0.0)))); }); double yy_8434 = ({ double t3024 = ({ double t3023 = ({ double t3022 = (Jpow((1.0 - g_8430), 2.0) * num(element(a2_8431, 1.0))); (t3022 + (((2.0 * g_8430) * (1.0 - g_8430)) * ({ double t3021 = (num(({ Value t3020 = element(a2_8431, 1.0); add(t3020, element(b_8432, 1.0)); })) / 2.0); (t3021 + (5.0 * num(m3_8388))); }))); }); (t3023 + ((g_8430 * g_8430) * num(element(b_8432, 1.0)))); }); (t3024 + (back4_8426 ? (2.2 * num(m3_8388)) : 0.0)); }); double k_8435 = Jmax(num(m3_8388), 0.8);
if (((x_8433 < (num(get(get(K_8381, NM(212), SITE(1960)), NM(0), SITE(1961))) - 5.0)) || less(Value(x_8433), add(get(K_8381, NM(272), SITE(1962)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t3025 = 0.7; set(c2_8385, NM(144), Value(t3025), SITE(1963)); t3025; });
(void)({ const Value t3026 = get(T4_8383, NM(204), SITE(1964)); set(c2_8385, NM(140), t3026, SITE(1965)); t3026; });
(void)({ const Value t3027 = c2_8385; invoke(t3027, NM(141), SITE(1966), nullptr, uint32_t(0)); });
(void)({ const Value t3028 = c2_8385; ({ const Value t3029[] = {Value(x_8433), Value(yy_8434)}; invoke(t3028, NM(148), SITE(1967), t3029, uint32_t(2)); }); });
(void)({ const Value t3030 = c2_8385; ({ const Value t3031[] = {Value(x_8433), Value((yy_8434 + (1.6 * k_8435)))}; invoke(t3030, NM(147), SITE(1968), t3031, uint32_t(2)); }); });
(void)({ const Value t3032 = c2_8385; invoke(t3032, NM(145), SITE(1969), nullptr, uint32_t(0)); });
if (truthy(chair3_8384)) {
{
(void)({ const Value t3033 = c2_8385; invoke(t3033, NM(141), SITE(1970), nullptr, uint32_t(0)); });
(void)({ const Value t3034 = c2_8385; ({ const Value t3035[] = {Value((x_8433 - (1.2 * k_8435))), Value((yy_8434 + (1.6 * k_8435)))}; invoke(t3034, NM(148), SITE(1971), t3035, uint32_t(2)); }); });
(void)({ const Value t3036 = c2_8385; ({ const Value t3037[] = {Value((x_8433 - (1.2 * k_8435))), Value((yy_8434 + (2.9 * k_8435)))}; invoke(t3036, NM(147), SITE(1972), t3037, uint32_t(2)); }); });
(void)({ const Value t3038 = c2_8385; ({ const Value t3039[] = {Value((x_8433 + (1.0 * k_8435))), Value((yy_8434 + (2.9 * k_8435)))}; invoke(t3038, NM(147), SITE(1973), t3039, uint32_t(2)); }); });
(void)({ const Value t3040 = c2_8385; invoke(t3040, NM(145), SITE(1974), nullptr, uint32_t(0)); });
if (((!back4_8426 && less(get(K_8381, NM(307), SITE(1975)), Value(0.3), 1)) || less(({ const Value t3041[] = {Value(5.0), Value(j_8425)}; call(r_8391, undefined, t3041, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3042 = col_8403; set(c2_8385, NM(49), t3042, SITE(1976)); t3042; });
(void)({ const Value t3043 = c2_8385; ({ const Value t3044[] = {Value((x_8433 - (0.8 * k_8435))), Value((yy_8434 + (1.7 * k_8435))), Value((1.3 * k_8435)), Value((1.2 * k_8435))}; invoke(t3043, NM(243), SITE(1977), t3044, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3045 = col_8403; set(c2_8385, NM(49), t3045, SITE(1978)); t3045; });
(void)({ const Value t3046 = c2_8385; invoke(t3046, NM(141), SITE(1979), nullptr, uint32_t(0)); });
(void)({ const Value t3047 = c2_8385; ({ const Value t3048[] = {Value((x_8433 - (1.1 * k_8435))), Value((yy_8434 + (1.6 * k_8435))), Value((2.2 * k_8435)), Value((2.1 * k_8435))}; invoke(t3047, NM(235), SITE(1980), t3048, uint32_t(4)); }); });
(void)({ const Value t3049 = c2_8385; invoke(t3049, NM(143), SITE(1981), nullptr, uint32_t(0)); });
(void)({ const Value t3050 = c2_8385; invoke(t3050, NM(145), SITE(1982), nullptr, uint32_t(0)); });
(void)({ const Value t3055 = ({ const Value t3051[] = {({ const Value t3052[] = {K_8381, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3053 = L3_8387; ({ const Value t3054[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3053, NM(81), SITE(1983), t3054, uint32_t(4)); }); }))))}; call(G.lamp_430, undefined, t3052, uint32_t(3)); })}; call(css11_8386, undefined, t3051, uint32_t(1)); }); set(c2_8385, NM(49), t3055, SITE(1984)); t3055; });
(void)({ const Value t3056 = c2_8385; ({ const Value t3057[] = {Value((x_8433 - (0.8 * k_8435))), Value((yy_8434 + (1.9 * k_8435))), Value((1.6 * k_8435)), Value((0.8 * k_8435))}; invoke(t3056, NM(243), SITE(1985), t3057, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_8436 = f209(1.0, X_8389, d_8392, W8_8394, m3_8388, y_8390, H6_8395); Value at14_8437 = Value(function(w213, "at14", 2, {a2_8436, Value(d_8392), m3_8388}, 2));
(void)({ const Value t3058 = get(T4_8383, NM(204), SITE(1986)); set(c2_8385, NM(140), t3058, SITE(1987)); t3058; });
(void)({ const double t3059 = 0.8; set(c2_8385, NM(144), Value(t3059), SITE(1988)); t3059; });
(void)({ Value t3062 = listed({listed({Value((-3.0)), Value(f214((-3.0), a2_8436, y_8390, W8_8394, m3_8388, H6_8395, i_8382))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f214(19.0, a2_8436, y_8390, W8_8394, m3_8388, H6_8395, i_8382))}), listed({Value(8.0), Value(f214(8.0, a2_8436, y_8390, W8_8394, m3_8388, H6_8395, i_8382))})}); f215(t3062, ({ const Value t3060 = T4_8383; ({ const Value t3061[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3060, NM(206), SITE(1989), t3061, uint32_t(1)); }); }), c2_8385, at14_8437); });
(void)({ const Value t3063 = c2_8385; invoke(t3063, NM(145), SITE(1990), nullptr, uint32_t(0)); });
(void)({ Value t3066 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f215(t3066, ({ const Value t3064 = T4_8383; ({ const Value t3065[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3064, NM(206), SITE(1991), t3065, uint32_t(1)); }); }), c2_8385, at14_8437); });
(void)({ Value t3069 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f215(t3069, ({ const Value t3067 = T4_8383; ({ const Value t3068[] = {(less(get(K_8381, NM(307), SITE(1992)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3067, NM(206), SITE(1993), t3068, uint32_t(1)); }); }), c2_8385, at14_8437); });
(void)({ const Value t3070 = c2_8385; invoke(t3070, NM(145), SITE(1994), nullptr, uint32_t(0)); });
(void)({ const Value t3075 = ({ const Value t3071[] = {({ const Value t3072[] = {K_8381, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3073 = L3_8387; ({ const Value t3074[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3073, NM(81), SITE(1995), t3074, uint32_t(4)); }); }))))}; call(G.lamp_430, undefined, t3072, uint32_t(3)); })}; call(css11_8386, undefined, t3071, uint32_t(1)); }); set(c2_8385, NM(49), t3075, SITE(1996)); t3075; });
{ double e_8446 = 0.0;
for (; (e_8446 < 4.0); (e_8446 = (e_8446 + 1.0))) {
{
Value p_8447 = ({ const Value t3077[] = {Value(((d_8392 > 0.0) ? (4.4 + (e_8446 * 3.5)) : (6.9 + (e_8446 * 3.5)))), Value((-1.0))}; call(at14_8437, undefined, t3077, uint32_t(2)); });
(void)({ const Value t3078 = c2_8385; ({ const Value t3079[] = {element(p_8447, 0.0), element(p_8447, 1.0), Value((2.5 * num(m3_8388))), Value((2.2 * num(m3_8388)))}; invoke(t3078, NM(243), SITE(1997), t3079, uint32_t(4)); }); });
}
} }
}
double w_8405 = 15.0;
(void)({ const Value t3080 = get(T4_8383, NM(204), SITE(1998)); set(c2_8385, NM(140), t3080, SITE(1999)); t3080; });
(void)({ const double t3081 = 0.8; set(c2_8385, NM(144), Value(t3081), SITE(2000)); t3081; });
(void)({ const Value t3082 = c2_8385; invoke(t3082, NM(141), SITE(2001), nullptr, uint32_t(0)); });
(void)({ const Value t3083 = c2_8385; ({ const Value t3084[] = {Value((num(X_8389) - ((d_8392 * w_8405) * num(m3_8388)))), add(y_8390, Value(1.0))}; invoke(t3083, NM(148), SITE(2002), t3084, uint32_t(2)); }); });
(void)({ const Value t3085 = c2_8385; ({ const Value t3086[] = {Value((num(X_8389) - ((d_8392 * w_8405) * num(m3_8388)))), Value((num(y_8390) - (7.0 * num(m3_8388))))}; invoke(t3085, NM(147), SITE(2003), t3086, uint32_t(2)); }); });
(void)({ const Value t3087 = c2_8385; ({ const Value t3088[] = {add(X_8389, Value(((d_8392 * 4.0) * num(m3_8388)))), Value((num(y_8390) - (12.0 * num(m3_8388))))}; invoke(t3087, NM(147), SITE(2004), t3088, uint32_t(2)); }); });
(void)({ const Value t3089 = c2_8385; ({ const Value t3090[] = {add(X_8389, Value(((d_8392 * 4.0) * num(m3_8388)))), add(y_8390, Value(1.0))}; invoke(t3089, NM(147), SITE(2005), t3090, uint32_t(2)); }); });
(void)({ const Value t3091 = c2_8385; invoke(t3091, NM(146), SITE(2006), nullptr, uint32_t(0)); });
(void)({ const Value t3094 = ({ const Value t3092 = T4_8383; ({ const Value t3093[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3092, NM(206), SITE(2007), t3093, uint32_t(1)); }); }); set(c2_8385, NM(49), t3094, SITE(2008)); t3094; });
(void)({ const Value t3095 = c2_8385; invoke(t3095, NM(143), SITE(2009), nullptr, uint32_t(0)); });
(void)({ const Value t3096 = c2_8385; invoke(t3096, NM(145), SITE(2010), nullptr, uint32_t(0)); });
(void)({ const Value t3101 = ({ const Value t3097[] = {({ const Value t3098[] = {K_8381, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3099 = L3_8387; ({ const Value t3100[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3099, NM(81), SITE(2011), t3100, uint32_t(4)); }); }))))}; call(G.lamp_430, undefined, t3098, uint32_t(3)); })}; call(css11_8386, undefined, t3097, uint32_t(1)); }); set(c2_8385, NM(49), t3101, SITE(2012)); t3101; });
(void)({ const Value t3102 = c2_8385; ({ const Value t3103[] = {Value(({ double t3104 = (num(X_8389) - ((d_8392 * (w_8405 - 2.0)) * num(m3_8388))); Jmin(t3104, (num(X_8389) - ((d_8392 * 2.0) * num(m3_8388)))); })), Value((num(y_8390) - (5.0 * num(m3_8388)))), Value(((w_8405 - 4.0) * num(m3_8388))), Value((2.6 * num(m3_8388)))}; invoke(t3102, NM(243), SITE(2013), t3103, uint32_t(4)); }); });
return undefined;
}
// safe 16858
double f262(Value w_8842, Value s2_8843) { Globals& G = *now_; 
Value f3_8844 = ({ const Value t3991 = ({ const Value t3989 = ({ const Value t3987 = w_8842; ({ const Value t3988[] = {Value((num(s2_8843) - (60.0 * G.KM_541))), add(s2_8843, Value((60.0 * G.KM_541))), TX(17)}; invoke(t3987, NM(73), SITE(2526), t3988, uint32_t(3)); }); }); ({ const Value t3990[] = {Value(function(w263, "", 1, {}, 2))}; invoke(t3989, NM(4), SITE(2527), t3990, uint32_t(1)); }); }); ({ const Value t3992[] = {Value(function(w264, "", 2, {s2_8843}, 2))}; invoke(t3991, NM(21), SITE(2528), t3992, uint32_t(1)); }); });
for (Walk t3993(f3_8844); t3993.next();) { Value i_8848 = t3993.now();
{ double p_8849 = (num(get(i_8848, NM(64), SITE(2529))) - 1500.0);
for (; ({ double t3995 = p_8849; (t3995 > (num(get(i_8848, NM(64), SITE(2530))) - 3500.0)); }); (void)(p_8849 = (p_8849 - 100.0))) {
if (((std::fabs(num(get(({ const Value t3996 = w_8842; ({ const Value t3997[] = {Value(p_8849), Value(12.0)}; invoke(t3996, NM(6), SITE(2531), t3997, uint32_t(2)); }); }), NM(370), SITE(2532)))) < 0.035) && !truthy(({ const Value t4000 = ({ const Value t3998 = w_8842; ({ const Value t3999[] = {Value((p_8849 - 200.0)), Value((p_8849 + 300.0))}; invoke(t3998, NM(73), SITE(2533), t3999, uint32_t(2)); }); }); ({ const Value t4001[] = {Value(function(w265, "", 1, {}, 2))}; invoke(t4000, NM(8), SITE(2534), t4001, uint32_t(1)); }); })))) {
return p_8849;
}
} }
}
return 1200.0;
}
// function 17150
Value w294(const Call& c) { (void)c;   Box* top2_8932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9117 = c[0]; 
return Value(({ Value t4629 = get(q2_9117, NM(0), SITE(2902)); less(t4629, top2_8932->v, 0); }));
}
// pressure 17420
double f392(Value h4_9426) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_9426)) / 288.15)), 5.25588));
}
// disc 22567
Value f503(Value X_10335, Value Y_10336, Value R4_10337, Value col_10338, Value ink_10339, Box* few_10265, Value got_10266, Value c2_10239, bool big3_10252, Value line8_10249, double w_10246) { Globals& G = *now_; if (missing(ink_10339)) ink_10339 = Value(true); 
if (truthy(({ const Value t7058 = few_10265->v; !truthy(t7058) ? t7058 : Value(!truthy(ink_10339)); }))) {
return ({ ({ const Value t7059 = got_10266; ({ const Value t7060[] = {listed({listed({listed({X_10335, Y_10336})}), Value((2.0 * num(R4_10337))), col_10338, Value(false)})}; invoke(t7059, NM(5), SITE(4812), t7060, uint32_t(1)); }); }); undefined; });
}
(void)f490(got_10266, c2_10239, big3_10252, w_10246, line8_10249);
(void)({ const Value t7061 = c2_10239; invoke(t7061, NM(141), SITE(4813), nullptr, uint32_t(0)); });
(void)({ const Value t7062 = c2_10239; ({ const Value t7063[] = {X_10335, Y_10336, R4_10337, Value(0.0), Value(G.TAU14_708)}; invoke(t7062, NM(158), SITE(4814), t7063, uint32_t(5)); }); });
(void)({ const Value t7064 = col_10338; set(c2_10239, NM(49), t7064, SITE(4815)); t7064; });
(void)({ const Value t7065 = c2_10239; invoke(t7065, NM(143), SITE(4816), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7066 = ink_10339; !truthy(t7066) ? t7066 : Value(big3_10252); }))) {
{
(void)({ const Value t7067 = line8_10249; set(c2_10239, NM(140), t7067, SITE(4817)); t7067; });
(void)({ const double t7068 = (0.7 * w_10246); set(c2_10239, NM(144), Value(t7068), SITE(4818)); t7068; });
(void)({ const Value t7069 = c2_10239; invoke(t7069, NM(145), SITE(4819), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w503(const Call& c) { (void)c; Box* few_10265 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10266 = c.fn->held_()[1]; const Value c2_10239 = c.fn->held_()[2]; const bool big3_10252 = truthy(c.fn->held_()[3]); const Value line8_10249 = c.fn->held_()[4]; const double w_10246 = num(c.fn->held_()[5]); return Value(f503(c[0], c[1], c[2], c[3], c[4], few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246)); }
// club 23035
Value w561(const Call& c) { (void)c;   const Value K_10384 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6];   
double a2_10437 = (less(element(get(get(K_10384, NM(614), SITE(5059)), NM(69), SITE(5060)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7528 = listed({listed({x_10400, y_10401}), listed({add(x_10400, Value(((a2_10437 > 0.0) ? (-0.4) : 0.3))), ((a2_10437 > 0.0) ? add(y_10401, Value(0.7)) : Value(0.03))})}); f516(t7528, 0.022, ({ const Value t7527[] = {TX(375)}; call(tint4_10392, undefined, t7527, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// st5 23654
Value f619(Value l_10637, double w_10638, double w2_10639, bool near13_10490, double m3_10483, Box* c2_10474, bool close3_10491, Value q2_10480, Value rings4_10633) { Globals& G = *now_; if (missing(w2_10639)) w2_10639 = (w_10638 * 0.35); 
double n3_10640 = (near13_10490 ? 7.0 : 4.0); Value pts3_10642 = Value(array()); Value ws_10643 = Value(array());
{ double i_10646 = 0.0;
for (; (i_10646 <= n3_10640); (i_10646 = (i_10646 + 1.0))) {
{
(void)({ const Value t8353 = pts3_10642; ({ const Value t8354[] = {f620((i_10646 / n3_10640), l_10637)}; invoke(t8353, NM(5), SITE(5402), t8354, uint32_t(1)); }); });
(void)({ const Value t8355 = ws_10643; ({ const Value t8356[] = {Value((num(({ const Value t8357[] = {({ const Value t8358[] = {Value(w_10638), Value(w2_10639), Value((i_10646 / n3_10640))}; call(G.mix_26, undefined, t8358, uint32_t(3)); }), Value((0.9 / m3_10483))}; call(G.max3_732, undefined, t8357, uint32_t(2)); })) / 2.0))}; invoke(t8355, NM(5), SITE(5403), t8356, uint32_t(1)); }); });
}
} }
(void)f609(c2_10474->v, pts3_10642, ws_10643);
if ((((close3_10491 && !truthy(get(q2_10480, NM(737), SITE(5404)))) && !equal(get(q2_10480, NM(766), SITE(5405)), TX(472))) && !equal(get(q2_10480, NM(766), SITE(5406)), TX(441)))) {
{ double i_10647 = 1.0;
for (; (i_10647 < 8.0); (i_10647 = (i_10647 + 1.0))) {
{
double t_10648 = (i_10647 / 9.0); Value p_10649 = f620(t_10648, l_10637); double r_10650 = (num(({ const Value t8360[] = {Value(w_10638), Value(w2_10639), Value(t_10648)}; call(G.mix_26, undefined, t8360, uint32_t(3)); })) * 0.42);
(void)({ const Value t8361 = rings4_10633; ({ const Value t8362[] = {listed({Value((num(element(p_10649, 0.0)) - r_10650)), Value((num(element(p_10649, 1.0)) - (r_10650 * 0.4))), add(element(p_10649, 0.0), Value(r_10650)), add(element(p_10649, 1.0), Value((r_10650 * 0.4)))})}; invoke(t8361, NM(5), SITE(5407), t8362, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// head6 23858
Value f626(double X_10694, double Y_10695, Value N8_10541, Value ha_10542, double hs_10539) { Globals& G = *now_; 
return listed({({ Value t8557 = element(N8_10541, 0.0); add(t8557, Value((({ double t8556 = (X_10694 * num(({ const Value t8554[] = {ha_10542}; call(G.cos3_730, undefined, t8554, uint32_t(1)); }))); (t8556 - (Y_10695 * num(({ const Value t8555[] = {ha_10542}; call(G.sin3_729, undefined, t8555, uint32_t(1)); })))); }) * hs_10539))); }), ({ Value t8561 = element(N8_10541, 1.0); add(t8561, Value((({ double t8560 = (X_10694 * num(({ const Value t8558[] = {ha_10542}; call(G.sin3_729, undefined, t8558, uint32_t(1)); }))); (t8560 + (Y_10695 * num(({ const Value t8559[] = {ha_10542}; call(G.cos3_730, undefined, t8559, uint32_t(1)); })))); }) * hs_10539))); })});
}
// wing3 24760
Value f657(bool far6_10942, double L3_10899, double rise_10902, Value S110_10905, Value a2_10868, Value flare_10872, Value ph1_10903, Value ph2_10904, Value w_10852, Value b_10869, Value F6_10907, Value q2_10840, Value S210_10906, Value c2_10834, bool near13_10848, Value back4_10861, bool fine_10847, Value tipc_10862, double lw_10850, Value al_10890, Value line8_10851, Value o_10839) { Globals& G = *now_; 
double e_10943 = (far6_10942 ? (-0.46) : 0.36); double l1_10944 = (L3_10899 * 0.45); double l2_10945 = ((L3_10899 * 0.55) * rise_10902); Value W8_10946 = listed({Value(({ Value t9854 = ({ Value t9853 = element(S110_10905, 0.0); add(t9853, Value((num(({ const Value t9852[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix_26, undefined, t9852, uint32_t(3)); })) * num(a2_10868)))); }); (num(t9854) - ((num(flare_10872) * 0.1) * L3_10899)); })), ({ Value t9858 = element(S110_10905, 1.0); add(t9858, Value((l1_10944 * num(({ Value t9857 = ({ const Value t9855[] = {ph1_10903}; call(G.sin3_729, undefined, t9855, uint32_t(1)); }); add(t9857, Value((num(({ const Value t9856[] = {ph1_10903}; call(G.cos3_730, undefined, t9856, uint32_t(1)); })) * e_10943))); }))))); })}); Value P1_10947 = listed({Value(({ Value t9859 = element(W8_10946, 0.0); (num(t9859) - (l2_10945 * ((0.42 + (0.3 * (1.0 - rise_10902))) - (num(flare_10872) * 0.1)))); })), ({ Value t9863 = element(W8_10946, 1.0); add(t9863, Value((l2_10945 * num(({ Value t9862 = ({ const Value t9860[] = {ph2_10904}; call(G.sin3_729, undefined, t9860, uint32_t(1)); }); add(t9862, Value((num(({ const Value t9861[] = {ph2_10904}; call(G.cos3_730, undefined, t9861, uint32_t(1)); })) * e_10943))); }))))); })});
Value G15_10948 = listed({({ const Value t9864[] = {element(S110_10905, 0.0), element(W8_10946, 0.0), w_10852}; call(G.mix_26, undefined, t9864, uint32_t(3)); }), ({ const Value t9865[] = {Value(({ Value t9866 = element(S110_10905, 1.0); (num(t9866) - (num(b_10869) * 0.2)); })), element(W8_10946, 1.0), w_10852}; call(G.mix_26, undefined, t9865, uint32_t(3)); })}); Value E2_10949 = listed({({ const Value t9867[] = {element(F6_10907, 0.0), element(P1_10947, 0.0), w_10852}; call(G.mix_26, undefined, t9867, uint32_t(3)); }), ({ const Value t9868[] = {element(F6_10907, 1.0), element(P1_10947, 1.0), w_10852}; call(G.mix_26, undefined, t9868, uint32_t(3)); })}); Value ch2_10950 = get(q2_10840, NM(808), SITE(6413)); Value t1_10951 = listed({({ const Value t9869[] = {element(S210_10906, 0.0), Value(({ Value t9870 = element(W8_10946, 0.0); (num(t9870) - (num(ch2_10950) * 0.95)); })), w_10852}; call(G.mix_26, undefined, t9869, uint32_t(3)); }), ({ const Value t9871[] = {element(S210_10906, 1.0), Value(({ Value t9872 = element(W8_10946, 1.0); (num(t9872) - ((l1_10944 * 0.02) * num(w_10852))); })), w_10852}; call(G.mix_26, undefined, t9871, uint32_t(3)); })}); Value t2_10952 = listed({({ const Value t9873[] = {element(F6_10907, 0.0), ({ const Value t9874[] = {Value(({ Value t9875 = element(W8_10946, 0.0); (num(t9875) - (num(ch2_10950) * 0.75)); })), Value(({ Value t9876 = element(P1_10947, 0.0); (num(t9876) - (num(ch2_10950) * 0.25)); })), Value(0.55)}; call(G.mix_26, undefined, t9874, uint32_t(3)); }), w_10852}; call(G.mix_26, undefined, t9873, uint32_t(3)); }), ({ const Value t9877[] = {add(element(F6_10907, 1.0), Value(0.01)), ({ const Value t9878[] = {element(W8_10946, 1.0), element(P1_10947, 1.0), Value(0.55)}; call(G.mix_26, undefined, t9878, uint32_t(3)); }), w_10852}; call(G.mix_26, undefined, t9877, uint32_t(3)); })}); Value root_10953 = listed({Value(({ Value t9879 = element(S210_10906, 0.0); (num(t9879) - ((num(ch2_10950) * 0.15) * num(w_10852))); })), element(S210_10906, 1.0)});
(void)({ const Value t9880 = c2_10834; invoke(t9880, NM(141), SITE(6414), nullptr, uint32_t(0)); });
(void)({ const Value t9881 = c2_10834; ({ Arr* t9882 = array(1); spread(t9882, S110_10905); const Value t9882r = invoke(t9881, NM(148), SITE(6415), t9882->a, uint32_t(t9882->n)); keep(t9882); t9882r; }); });
(void)({ const Value t9883[] = {c2_10834, ({ Value t9885 = ({ const Value t9884[] = {element(S110_10905, 0.0), element(G15_10948, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9884, uint32_t(3)); }); add(t9885, Value((0.06 * num(a2_10868)))); }), ({ const Value t9886[] = {element(S110_10905, 1.0), element(G15_10948, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9886, uint32_t(3)); }), G15_10948}; call(G.curveTo_779, undefined, t9883, uint32_t(4)); });
(void)({ const Value t9887[] = {c2_10834, ({ Value t9889 = ({ const Value t9888[] = {element(G15_10948, 0.0), element(E2_10949, 0.0), Value(0.4)}; call(G.mix_26, undefined, t9888, uint32_t(3)); }); add(t9889, Value(((num(ch2_10950) * 0.14) * num(w_10852)))); }), ({ const Value t9890[] = {element(G15_10948, 1.0), element(E2_10949, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9890, uint32_t(3)); }), E2_10949}; call(G.curveTo_779, undefined, t9887, uint32_t(4)); });
if (truthy(({ const Value t9891 = get(q2_10840, NM(809), SITE(6416)); !truthy(t9891) ? t9891 : Value(near13_10848); }))) {
{
Value d_10955 = listed({Value(({ Value t9892 = element(E2_10949, 0.0); (num(t9892) - num(element(G15_10948, 0.0))); })), Value(({ Value t9893 = element(E2_10949, 1.0); (num(t9893) - num(element(G15_10948, 1.0))); }))});
{ double i_10956 = 1.0;
for (; (i_10956 <= 4.0); (i_10956 = (i_10956 + 1.0))) {
{
double s2_10957 = (1.0 - (i_10956 * 0.16));
(void)({ const Value t9895 = c2_10834; ({ const Value t9896[] = {Value(({ double t9900 = ({ Value t9898 = element(E2_10949, 0.0); (num(t9898) - (({ double t9897 = (num(element(d_10955, 0.0)) * 0.2); (t9897 * i_10956); }) * 0.55)); }); (t9900 - ({ double t9899 = (num(ch2_10950) * 0.1); (t9899 * i_10956); })); })), Value(({ Value t9902 = element(E2_10949, 1.0); (num(t9902) - (({ double t9901 = (num(element(d_10955, 1.0)) * 0.2); (t9901 * i_10956); }) * 0.6)); }))}; invoke(t9895, NM(147), SITE(6417), t9896, uint32_t(2)); }); });
(void)({ const Value t9903 = c2_10834; ({ const Value t9904[] = {Value(({ Value t9907 = ({ Value t9905 = element(G15_10948, 0.0); add(t9905, Value((num(element(d_10955, 0.0)) * (s2_10957 + 0.1)))); }); (num(t9907) - ({ double t9906 = (num(ch2_10950) * 0.2); (t9906 * (i_10956 + 0.3)); })); })), ({ Value t9908 = element(G15_10948, 1.0); add(t9908, Value((num(element(d_10955, 1.0)) * (s2_10957 + 0.06)))); })}; invoke(t9903, NM(147), SITE(6418), t9904, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t9909[] = {c2_10834, Value(({ Value t9911 = ({ const Value t9910[] = {element(E2_10949, 0.0), element(t2_10952, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9910, uint32_t(3)); }); (num(t9911) - (num(ch2_10950) * 0.1)); })), ({ const Value t9912[] = {element(E2_10949, 1.0), element(t2_10952, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9912, uint32_t(3)); }), t2_10952}; call(G.curveTo_779, undefined, t9909, uint32_t(4)); });
(void)({ const Value t9913[] = {c2_10834, Value(({ Value t9915 = ({ const Value t9914[] = {element(t2_10952, 0.0), element(t1_10951, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9914, uint32_t(3)); }); (num(t9915) - (num(ch2_10950) * 0.12)); })), ({ const Value t9916[] = {element(t2_10952, 1.0), element(t1_10951, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9916, uint32_t(3)); }), t1_10951}; call(G.curveTo_779, undefined, t9913, uint32_t(4)); });
(void)({ const Value t9917[] = {c2_10834, Value(({ Value t9919 = ({ const Value t9918[] = {element(t1_10951, 0.0), element(root_10953, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9918, uint32_t(3)); }); (num(t9919) - (num(ch2_10950) * 0.06)); })), ({ const Value t9920[] = {element(t1_10951, 1.0), element(root_10953, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9920, uint32_t(3)); }), root_10953}; call(G.curveTo_779, undefined, t9917, uint32_t(4)); });
(void)({ const Value t9921 = c2_10834; invoke(t9921, NM(146), SITE(6419), nullptr, uint32_t(0)); });
Value col_10954 = (far6_10942 ? ({ const Value t9922[] = {back4_10861, TX(551), Value(0.28)}; call(G.blend2_743, undefined, t9922, uint32_t(3)); }) : back4_10861);
(void)f655(2.0, fine_10847, al_10890, c2_10834, line8_10851, lw_10850);
(void)({ const Value t9923 = col_10954; set(c2_10834, NM(49), t9923, SITE(6420)); t9923; });
(void)({ const Value t9924 = c2_10834; invoke(t9924, NM(143), SITE(6421), nullptr, uint32_t(0)); });
if (fine_10847) {
{
(void)({ const Value t9925 = c2_10834; invoke(t9925, NM(54), SITE(6422), nullptr, uint32_t(0)); });
(void)({ const Value t9926 = c2_10834; invoke(t9926, NM(262), SITE(6423), nullptr, uint32_t(0)); });
Value g_10958 = ({ const Value t9927 = c2_10834; ({ const Value t9928[] = {element(G15_10948, 0.0), element(G15_10948, 1.0), element(E2_10949, 0.0), element(E2_10949, 1.0)}; invoke(t9927, NM(233), SITE(6424), t9928, uint32_t(4)); }); });
(void)({ const Value t9929 = g_10958; ({ const Value t9930[] = {Value(0.0), ({ const Value t9931[] = {tipc_10862, col_10954, Value(1.0)}; call(G.blend2_743, undefined, t9931, uint32_t(3)); })}; invoke(t9929, NM(234), SITE(6425), t9930, uint32_t(2)); }); });
(void)({ const Value t9932 = g_10958; ({ const Value t9933[] = {Value(0.35), col_10954}; invoke(t9932, NM(234), SITE(6426), t9933, uint32_t(2)); }); });
(void)({ const Value t9934 = g_10958; ({ const Value t9935[] = {Value(0.62), (far6_10942 ? ({ const Value t9936[] = {tipc_10862, TX(551), Value(0.2)}; call(G.blend2_743, undefined, t9936, uint32_t(3)); }) : tipc_10862)}; invoke(t9934, NM(234), SITE(6427), t9935, uint32_t(2)); }); });
(void)({ const Value t9937 = g_10958; ({ const Value t9938[] = {Value(1.0), (far6_10942 ? ({ const Value t9939[] = {tipc_10862, TX(551), Value(0.2)}; call(G.blend2_743, undefined, t9939, uint32_t(3)); }) : tipc_10862)}; invoke(t9937, NM(234), SITE(6428), t9938, uint32_t(2)); }); });
if (less(w_10852, Value(0.3), 1)) {
{
(void)({ const Value t9940 = c2_10834; invoke(t9940, NM(141), SITE(6429), nullptr, uint32_t(0)); });
(void)({ const Value t9941 = c2_10834; ({ Arr* t9942 = array(1); spread(t9942, G15_10948); const Value t9942r = invoke(t9941, NM(148), SITE(6430), t9942->a, uint32_t(t9942->n)); keep(t9942); t9942r; }); });
(void)({ const Value t9943 = c2_10834; ({ const Value t9944[] = {add(({ Value t9946 = element(E2_10949, 0.0); add(t9946, Value((({ Value t9945 = element(E2_10949, 0.0); (num(t9945) - num(element(G15_10948, 0.0))); }) * 0.3))); }), ch2_10950), ({ Value t9948 = element(E2_10949, 1.0); add(t9948, Value((({ Value t9947 = element(E2_10949, 1.0); (num(t9947) - num(element(G15_10948, 1.0))); }) * 0.3))); })}; invoke(t9943, NM(147), SITE(6431), t9944, uint32_t(2)); }); });
(void)({ const Value t9949 = c2_10834; ({ const Value t9950[] = {Value(({ Value t9951 = element(E2_10949, 0.0); (num(t9951) - (num(ch2_10950) * 1.5)); })), element(E2_10949, 1.0)}; invoke(t9949, NM(147), SITE(6432), t9950, uint32_t(2)); }); });
(void)({ const Value t9952 = c2_10834; ({ const Value t9953[] = {Value(({ Value t9954 = element(G15_10948, 0.0); (num(t9954) - (num(ch2_10950) * 1.6)); })), element(G15_10948, 1.0)}; invoke(t9952, NM(147), SITE(6433), t9953, uint32_t(2)); }); });
(void)({ const Value t9955 = c2_10834; invoke(t9955, NM(146), SITE(6434), nullptr, uint32_t(0)); });
(void)({ const Value t9956 = g_10958; set(c2_10834, NM(49), t9956, SITE(6435)); t9956; });
(void)({ const Value t9957 = c2_10834; invoke(t9957, NM(143), SITE(6436), nullptr, uint32_t(0)); });
}
}
if ((near13_10848 && less(w_10852, Value(0.5), 1))) {
{
(void)({ const Value t9958 = TX(552); set(c2_10834, NM(140), t9958, SITE(6437)); t9958; });
(void)({ const double t9959 = (lw_10850 * 0.9); set(c2_10834, NM(144), Value(t9959), SITE(6438)); t9959; });
(void)({ const Value t9960 = c2_10834; invoke(t9960, NM(141), SITE(6439), nullptr, uint32_t(0)); });
{ double i_10959 = 1.0;
for (; (i_10959 < 6.0); (i_10959 = (i_10959 + 1.0))) {
{
double s2_10960 = (i_10959 / 6.0);
(void)({ const Value t9962 = c2_10834; ({ const Value t9963[] = {Value(({ Value t9965 = ({ const Value t9964[] = {element(G15_10948, 0.0), element(E2_10949, 0.0), Value(s2_10960)}; call(G.mix_26, undefined, t9964, uint32_t(3)); }); (num(t9965) - (num(ch2_10950) * 0.2)); })), ({ const Value t9966[] = {element(G15_10948, 1.0), element(E2_10949, 1.0), Value(s2_10960)}; call(G.mix_26, undefined, t9966, uint32_t(3)); })}; invoke(t9962, NM(148), SITE(6440), t9963, uint32_t(2)); }); });
(void)({ const Value t9967 = c2_10834; ({ const Value t9968[] = {Value(({ Value t9970 = ({ const Value t9969[] = {element(t1_10951, 0.0), element(E2_10949, 0.0), Value(s2_10960)}; call(G.mix_26, undefined, t9969, uint32_t(3)); }); (num(t9970) - (num(ch2_10950) * 0.2)); })), ({ const Value t9971[] = {element(t1_10951, 1.0), element(E2_10949, 1.0), Value(s2_10960)}; call(G.mix_26, undefined, t9971, uint32_t(3)); })}; invoke(t9967, NM(147), SITE(6441), t9968, uint32_t(2)); }); });
Value X_10961 = ({ const Value t9972[] = {element(S110_10905, 0.0), element(G15_10948, 0.0), Value(s2_10960)}; call(G.mix_26, undefined, t9972, uint32_t(3)); }); Value Y_10962 = ({ const Value t9973[] = {element(S110_10905, 1.0), element(G15_10948, 1.0), Value(s2_10960)}; call(G.mix_26, undefined, t9973, uint32_t(3)); });
(void)({ const Value t9974 = c2_10834; ({ const Value t9975[] = {Value((num(X_10961) - (num(ch2_10950) * 0.4))), Y_10962}; invoke(t9974, NM(148), SITE(6442), t9975, uint32_t(2)); }); });
(void)({ const Value t9976 = c2_10834; ({ const Value t9977[] = {Value((num(X_10961) - (num(ch2_10950) * 1.1))), Y_10962}; invoke(t9976, NM(147), SITE(6443), t9977, uint32_t(2)); }); });
}
} }
(void)({ const Value t9978 = c2_10834; invoke(t9978, NM(145), SITE(6444), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9980 = ({ const Value t9979 = get(q2_10840, NM(807), SITE(6445)); !truthy(t9979) ? t9979 : Value(near13_10848); }); !truthy(t9980) ? t9980 : Value(less(w_10852, Value(0.5), 1)); }))) {
{
(void)({ const Value t9981 = c2_10834; invoke(t9981, NM(141), SITE(6446), nullptr, uint32_t(0)); });
(void)({ const Value t9982 = c2_10834; ({ const Value t9983[] = {({ const Value t9984[] = {element(G15_10948, 0.0), element(E2_10949, 0.0), Value(0.9)}; call(G.mix_26, undefined, t9984, uint32_t(3)); }), ({ const Value t9985[] = {element(G15_10948, 1.0), element(E2_10949, 1.0), Value(0.9)}; call(G.mix_26, undefined, t9985, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU15_728)}; invoke(t9982, NM(158), SITE(6447), t9983, uint32_t(5)); }); });
(void)({ const Value t9986 = f652(TX(553), o_10839); set(c2_10834, NM(49), t9986, SITE(6448)); t9986; });
(void)({ const Value t9987 = c2_10834; invoke(t9987, NM(143), SITE(6449), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9988 = c2_10834; invoke(t9988, NM(61), SITE(6450), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// q2 25847
Value f692(double u_11290, double v_11291, double X_11285, Value dx_11281, double L3_11280, double nx_11283, double w_11287, double Y_11286, Value dy_11282, Value ny_11284) { 
return listed({Value(((X_11285 + ((num(dx_11281) * L3_11280) * u_11290)) + ((nx_11283 * w_11287) * v_11291))), Value(({ double t11023 = (Y_11286 + ((num(dy_11282) * L3_11280) * u_11290)); (t11023 + ((num(ny_11284) * w_11287) * v_11291)); }))});
}
// leg3 26039
Value f696(double i_11312, bool far6_11313, Value q2_11301, Value o_11300, Value c2_11295, Box* m3_11299, bool step4_11303, bool big3_11304) { 
const Value t11235 = listOf(element(get(q2_11301, NM(113), SITE(7188)), i_11312)); Value X_11314 = element(t11235, 0.0); Value H6_11315 = element(t11235, 1.0); Value T4_11316 = element(t11235, 2.0);
if (truthy(get(o_11300, NM(743), SITE(7189)))) {
return undefined;
}
if (truthy(({ const Value t11236 = get(o_11300, NM(741), SITE(7190)); !truthy(t11236) ? t11236 : Value((i_11312 < 2.0)); }))) {
{
(void)(H6_11315 = Value(({ Value t11237 = H6_11315; (num(t11237) * (1.0 - (0.42 * num(get(o_11300, NM(741), SITE(7191)))))); })));
(void)(X_11314 = add(X_11314, Value(0.05)));
}
}
if (truthy(({ const Value t11238 = get(o_11300, NM(626), SITE(7192)); !truthy(t11238) ? t11238 : Value((i_11312 == 1.0)); }))) {
{
(void)({ const Value t11239 = c2_11295; invoke(t11239, NM(141), SITE(7193), nullptr, uint32_t(0)); });
(void)({ const Value t11240 = c2_11295; ({ const Value t11241[] = {X_11314, H6_11315}; invoke(t11240, NM(148), SITE(7194), t11241, uint32_t(2)); }); });
(void)({ const Value t11242 = c2_11295; ({ const Value t11243[] = {Value(({ Value t11244 = X_11314; (num(t11244) - (0.3 * num(H6_11315))); })), Value((num(H6_11315) * 1.08))}; invoke(t11242, NM(147), SITE(7195), t11243, uint32_t(2)); }); });
(void)({ const Value t11245 = c2_11295; ({ const Value t11246[] = {Value(({ Value t11247 = X_11314; (num(t11247) - (0.72 * num(H6_11315))); })), Value((num(H6_11315) * 0.72))}; invoke(t11245, NM(147), SITE(7196), t11246, uint32_t(2)); }); });
(void)({ const Value t11248 = get(o_11300, NM(143), SITE(7197)); set(c2_11295, NM(140), t11248, SITE(7198)); t11248; });
(void)({ const double t11249 = Jmax(num(T4_11316), (1.1 / num(m3_11299->v))); set(c2_11295, NM(144), Value(t11249), SITE(7199)); t11249; });
(void)({ const Value t11250 = c2_11295; invoke(t11250, NM(145), SITE(7200), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_11317 = (step4_11303 ? ({ Value t11251 = get(o_11300, NM(93), SITE(7201)); add(t11251, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_11312) & i32(3.0)))); }) : Value(0.0)); double sw_11318 = (step4_11303 ? ((std::sin(num(a2_11317)) * num(H6_11315)) * 0.3) : 0.0); double up6_11319 = (step4_11303 ? ((Jmax(0.0, std::cos(num(a2_11317))) * num(H6_11315)) * 0.12) : 0.0); Value kx2_11320 = ({ Value t11253 = add(X_11314, Value((sw_11318 * 0.45))); add(t11253, Value(({ double t11252 = (((i_11312 < 2.0) && less(lengthOf(get(q2_11301, NM(113), SITE(7202)), SITE(7203)), Value(2.0), 1)) ? (-0.05) : 0.02); (t11252 * num(H6_11315)); }))); });
(void)({ const Value t11254 = c2_11295; invoke(t11254, NM(141), SITE(7204), nullptr, uint32_t(0)); });
(void)({ const Value t11255 = c2_11295; ({ const Value t11256[] = {X_11314, H6_11315}; invoke(t11255, NM(148), SITE(7205), t11256, uint32_t(2)); }); });
(void)({ const Value t11257 = c2_11295; ({ const Value t11258[] = {kx2_11320, Value(((num(H6_11315) * 0.5) + up6_11319))}; invoke(t11257, NM(147), SITE(7206), t11258, uint32_t(2)); }); });
(void)({ const Value t11259 = c2_11295; ({ const Value t11260[] = {add(X_11314, Value(sw_11318)), Value((up6_11319 + 0.01))}; invoke(t11259, NM(147), SITE(7207), t11260, uint32_t(2)); }); });
(void)({ const Value t11262 = (far6_11313 ? ({ const Value t11261 = get(o_11300, NM(289), SITE(7208)); truthy(t11261) ? t11261 : get(o_11300, NM(143), SITE(7209)); }) : get(o_11300, NM(143), SITE(7210))); set(c2_11295, NM(140), t11262, SITE(7211)); t11262; });
(void)({ const double t11263 = Jmax(num(T4_11316), (1.1 / num(m3_11299->v))); set(c2_11295, NM(144), Value(t11263), SITE(7212)); t11263; });
(void)({ const Value t11264 = c2_11295; invoke(t11264, NM(145), SITE(7213), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11265 = get(o_11300, NM(622), SITE(7214)); !truthy(t11265) ? t11265 : Value(big3_11304); }))) {
{
(void)({ const Value t11266 = c2_11295; invoke(t11266, NM(141), SITE(7215), nullptr, uint32_t(0)); });
(void)({ const Value t11267 = c2_11295; ({ const Value t11268[] = {add(X_11314, Value(sw_11318)), Value((up6_11319 + 0.012))}; invoke(t11267, NM(148), SITE(7216), t11268, uint32_t(2)); }); });
(void)({ const Value t11269 = c2_11295; ({ const Value t11270[] = {add(X_11314, Value(sw_11318)), Value((up6_11319 + (0.16 * num(H6_11315))))}; invoke(t11269, NM(147), SITE(7217), t11270, uint32_t(2)); }); });
(void)({ const Value t11271 = get(get(o_11300, NM(622), SITE(7218)), NM(755), SITE(7219)); set(c2_11295, NM(140), t11271, SITE(7220)); t11271; });
(void)({ const double t11272 = (Jmax(num(T4_11316), (1.1 / num(m3_11299->v))) * 1.25); set(c2_11295, NM(144), Value(t11272), SITE(7221)); t11272; });
(void)({ const Value t11273 = c2_11295; invoke(t11273, NM(145), SITE(7222), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rows3 27159
Value f742(Value V3_11651, Value x_11652, double y_11653, double w_11654, double h4_11655, double m3_11656, Value id_11657, Value tall_11658, Value r_11579, Value heap5_11607) { Globals& G = *now_; if (missing(tall_11658)) tall_11658 = Value(0.0); 
{ double e_11659 = 0.0;
for (; (e_11659 < m3_11656); (e_11659 = (e_11659 + 1.0))) {
{
double y02_11660 = (y_11653 + ((e_11659 * h4_11655) / m3_11656));
Value u_11661 = add(x_11652, Value(0.04)); double k_11662 = 0.0; double col_11663 = double(i32((num(({ const Value t12166[] = {id_11657, Value(e_11659)}; call(r_11579, undefined, t12166, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t12167 = u_11661; less(t12167, Value((num(add(x_11652, Value(w_11654))) - 0.07)), 0); })) {
{
if ((Jmod(k_11662, 4.0) == 0.0)) {
(void)(col_11663 = double(i32((num(({ const Value t12168[] = {id_11657, Value(e_11659), Value(k_11662)}; call(r_11579, undefined, t12168, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_11664 = (truthy(tall_11658) ? 0.085 : (0.1 + (0.12 * num(({ const Value t12169[] = {id_11657, Value(e_11659), Value(double(i32(k_11662) >> (u32(2.0) & 31))), Value(3.0)}; call(r_11579, undefined, t12169, uint32_t(4)); }))))); double t_11665 = ((h4_11655 / m3_11656) * (truthy(tall_11658) ? 0.7 : (0.42 + (0.38 * num(({ const Value t12170[] = {id_11657, Value(e_11659), Value(double(i32(k_11662) >> (u32(2.0) & 31))), Value(4.0)}; call(r_11579, undefined, t12170, uint32_t(4)); }))))));
if (less(({ const Value t12171[] = {id_11657, Value(e_11659), Value(k_11662), Value(5.0)}; call(r_11579, undefined, t12171, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t12174 = col_11663; Value t12175 = u_11661; f738(V3_11651, t12174, t12175, (y02_11660 + 0.03), (num(({ const Value t12172[] = {Value(g_11664), Value(({ double t12173 = (num(add(x_11652, Value(w_11654))) - 0.04); (t12173 - num(u_11661)); }))}; call(G.min6_903, undefined, t12172, uint32_t(2)); })) - 0.015), t_11665, heap5_11607); });
}
(void)(u_11661 = add(u_11661, Value((g_11664 + 0.008))));
(k_11662 = (k_11662 + 1.0));
}
}
}
} }
return undefined;
}
// function 29058
Value w919(const Call& c) { (void)c;     Value a2_12385 = c[0]; 
return ({ const Value t14303 = a2_12385; ({ const Value t14304[] = {Value(1.0)}; invoke(t14303, NM(906), SITE(9090), t14304, uint32_t(1)); }); });
}
// function 29074
static Sleeper g925(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12394 = c[0]; 
Value a2_12395 = ({ const Value t14355 = S37_12394; ({ const Value t14356[] = {({ Obj* t14357 = object(12); copyInto(t14357, ({ const Value t14358 = S37_12394; ({ const Value t14359[] = {TX(663)}; invoke(t14358, NM(891), SITE(9119), t14359, uint32_t(1)); }); })); t14357->put(NM(112), TX(984)); t14357->put(NM(113), TX(984)); t14357->put(NM(636), TX(314)); t14357->put(NM(628), TX(984)); t14357->put(NM(644), Value(1.0)); t14357->put(NM(114), TX(474)); t14357->put(NM(125), Value(0.0)); t14357->put(NM(643), Value(0.0)); t14357->put(NM(121), Value(0.0)); t14357->put(NM(122), Value(0.0)); t14357->put(NM(123), Value(0.0)); Value{t14357}; }), TX(678)}; invoke(t14355, NM(902), SITE(9120), t14356, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14360 = a2_12395; ({ const Value t14361[] = {get(S37_12394, NM(0), SITE(9121)), get(S37_12394, NM(88), SITE(9122))}; invoke(t14360, NM(900), SITE(9123), t14361, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14362 = a2_12395; ({ const Value t14363[] = {TX(966), Value(4.0)}; invoke(t14362, NM(904), SITE(9124), t14363, uint32_t(2)); }); })});
(void)({ const Value t14364 = S37_12394; ({ const Value t14365[] = {TX(728), Value((-14.0)), a2_12395}; invoke(t14364, NM(884), SITE(9125), t14365, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14366 = a2_12395; ({ const Value t14367[] = {TX(460), Value(1.6)}; invoke(t14366, NM(904), SITE(9126), t14367, uint32_t(2)); }); })});
Value l_12396 = ({ const Value t14368[] = {S37_12394, listed({TX(877), TX(662), TX(709)}), Value(2.0), TX(32)}; call(G.group_969, undefined, t14368, uint32_t(4)); });
(void)(co_await Each{({ const Value t14369 = S37_12394; ({ Arr* t14370 = array(1); spread(t14370, ({ const Value t14371 = l_12396; ({ const Value t14372[] = {Value(function(w926, "", 2, {S37_12394}, 2))}; invoke(t14371, NM(41), SITE(9127), t14372, uint32_t(1)); }); })); const Value t14370r = invoke(t14369, NM(240), SITE(9128), t14370->a, uint32_t(t14370->n)); keep(t14370); t14370r; }); })});
(void)({ const Value t14373 = l_12396; ({ const Value t14374[] = {Value(function(w927, "", 1, {}, 2))}; invoke(t14373, NM(12), SITE(9129), t14374, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14375 = S37_12394; ({ Arr* t14376 = array(2); t14376->push(({ const Value t14377 = a2_12395; ({ const Value t14378[] = {TX(727), Value(7.0), made(SHAPE(98), {TX(985)})}; invoke(t14377, NM(904), SITE(9130), t14378, uint32_t(3)); }); })); spread(t14376, ({ const Value t14379 = l_12396; ({ const Value t14380[] = {Value(function(w928, "", 1, {S37_12394}, 2))}; invoke(t14379, NM(41), SITE(9131), t14380, uint32_t(1)); }); })); const Value t14376r = invoke(t14375, NM(240), SITE(9132), t14376->a, uint32_t(t14376->n)); keep(t14376); t14376r; }); })});
(void)({ const Value t14381 = S37_12394; ({ const Value t14382[] = {TX(782), Value((-14.0)), element(l_12396, 0.0)}; invoke(t14381, NM(884), SITE(9133), t14382, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14383 = a2_12395; ({ const Value t14384[] = {TX(899), Value(2.0)}; invoke(t14383, NM(904), SITE(9134), t14384, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14385 = S37_12394; ({ Arr* t14386 = array(2); t14386->push(({ const Value t14387 = a2_12395; ({ const Value t14388[] = {Value((-1.0))}; invoke(t14387, NM(906), SITE(9135), t14388, uint32_t(1)); }); })); spread(t14386, ({ const Value t14389 = l_12396; ({ const Value t14390[] = {Value(function(w929, "", 1, {}, 2))}; invoke(t14389, NM(41), SITE(9136), t14390, uint32_t(1)); }); })); const Value t14386r = invoke(t14385, NM(240), SITE(9137), t14386->a, uint32_t(t14386->n)); keep(t14386); t14386r; }); })});
co_return undefined;
}
Value w925(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g925(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29430
static Sleeper g985(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_12515 = c.fn->held_()[0]; const Value s2_12506 = c.fn->held_()[1]; const Value S37_12505 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15111 = c2_12515; ({ const Value t15112[] = {(less(s2_12506, Value(0.0), 1) ? add(element(get(S37_12505, NM(296), SITE(9656)), 1.0), Value(2.0)) : Value((num(element(get(S37_12505, NM(296), SITE(9657)), 0.0)) - 2.0))), get(c2_12515, NM(88), SITE(9658)), made(SHAPE(175), {Value((less(get(get(S37_12505, NM(921), SITE(9659)), NM(929), SITE(9660)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t15111, NM(900), SITE(9661), t15112, uint32_t(3)); }); })});
(void)({ const bool t15113 = true; set(c2_12515, NM(910), Value(t15113), SITE(9662)); t15113; });
co_return undefined;
}
Value w985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31291
static Sleeper g1212(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13034 = c[0]; 
Value a2_13035 = ({ const Value t19002 = S37_13034; ({ const Value t19003[] = {({ const Value t19004 = S37_13034; ({ const Value t19005[] = {TX(680), TX(663), TX(877)}; invoke(t19004, NM(901), SITE(12273), t19005, uint32_t(3)); }); }), ({ const Value t19006 = S37_13034; ({ const Value t19007[] = {TX(35), TX(32)}; invoke(t19006, NM(901), SITE(12274), t19007, uint32_t(2)); }); })}; invoke(t19002, NM(902), SITE(12275), t19003, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19008 = a2_13035; ({ const Value t19009[] = {add(get(G.WC_945, NM(76), SITE(12276)), Value(0.85)), get(G.Z_987, NM(317), SITE(12277))}; invoke(t19008, NM(900), SITE(12278), t19009, uint32_t(2)); }); })});
(void)({ const double t19010 = (-1.0); set(a2_13035, NM(96), Value(t19010), SITE(12279)); t19010; });
(void)(co_await Each{({ const Value t19011 = a2_13035; ({ const Value t19012[] = {TX(173), Value(2.0)}; invoke(t19011, NM(904), SITE(12280), t19012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19013 = a2_13035; ({ const Value t19014[] = {TX(666), ({ const Value t19015 = S37_13034; ({ const Value t19016[] = {Value(7.0), Value(12.0)}; invoke(t19015, NM(97), SITE(12281), t19016, uint32_t(2)); }); }), made(SHAPE(98), {TX(755)})}; invoke(t19013, NM(904), SITE(12282), t19014, uint32_t(3)); }); })});
(void)({ const Value t19017 = S37_13034; ({ const Value t19018[] = {TX(974), Value((-26.0)), a2_13035}; invoke(t19017, NM(884), SITE(12283), t19018, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19019 = a2_13035; ({ const Value t19020[] = {TX(779), Value(1.8)}; invoke(t19019, NM(904), SITE(12284), t19020, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19021 = a2_13035; ({ const Value t19022[] = {TX(683), Value(1.6), made(SHAPE(98), {TX(772)})}; invoke(t19021, NM(904), SITE(12285), t19022, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19023 = a2_13035; invoke(t19023, NM(906), SITE(12286), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1212(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1212(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33784
Value w1375(const Call& c) { (void)c;     Value a2_13545 = c[0]; 
return ({ const Value t22230 = ({ 0.0; undefined; }); set(a2_13545, NM(10), t22230, SITE(14346)); t22230; });
}
// function 41847
Value w1574(const Call& c) { (void)c;     Value e_14911 = c[0]; 
return element(e_14911, 0.0);
}
// body3 42330
Value f1614(Value o_14949, Value ctx_14944, Value lean5_15000, Value a2_14950, Value d_14951) { 
if (truthy(get(o_14949, NM(1099), SITE(17304)))) {
(void)({ const Value t26131 = ctx_14944; ({ const Value t26132[] = {Value(0.0), Value(((-num(get(o_14949, NM(1099), SITE(17305)))) * 100.0))}; invoke(t26131, NM(165), SITE(17306), t26132, uint32_t(2)); }); });
}
if (truthy(lean5_15000)) {
{
double c2_15126 = (truthy(get(a2_14950, NM(748), SITE(17308))) ? 0.0 : (num(get(d_14951, NM(1100), SITE(17307))) / 2.0)); double h4_15127 = (num(get(element(get(a2_14950, NM(557), SITE(17309)), 0.0), NM(108), SITE(17310))) * 100.0);
(void)({ const Value t26133 = ctx_14944; ({ const Value t26134[] = {Value(c2_15126), Value(h4_15127)}; invoke(t26133, NM(165), SITE(17311), t26134, uint32_t(2)); }); });
(void)({ const Value t26135 = ctx_14944; ({ const Value t26136[] = {lean5_15000}; invoke(t26135, NM(531), SITE(17312), t26136, uint32_t(1)); }); });
(void)({ const Value t26137 = ctx_14944; ({ const Value t26138[] = {Value((-c2_15126)), Value((-h4_15127))}; invoke(t26137, NM(165), SITE(17313), t26138, uint32_t(2)); }); });
}
}
return undefined;
}
// function 43047
Value w1642(const Call& c) { (void)c;   const Value ctx_14944 = c.fn->held_()[0]; const Value rgb8_14982 = c.fn->held_()[1]; const Value base9_14972 = c.fn->held_()[2]; const double fin2_14959 = num(c.fn->held_()[3]); const double u_14970 = num(c.fn->held_()[4]);  Value q2_15302 = c[0]; 
return f1609(q2_15302, 0.0, ctx_14944, rgb8_14982, base9_14972, fin2_14959, u_14970);
}
// f3 44445
Value w1660(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15605 = c.fn->held_()[0]; const double W8_15595 = num(c.fn->held_()[1]); const double e_15606 = num(c.fn->held_()[2]);  Value x_15607 = c[0]; Value y_15608 = c[1]; Value o_15609 = c[2]; 
(void)({ const Value t27397[] = {x_15607, y_15608, o_15609}; call(q2_15605, undefined, t27397, uint32_t(3)); });
(void)(G.A_1222 = Value(({ Value t27401 = G.A_1222; (num(t27401) * ({ Value t27400 = ({ const Value t27398[] = {Value(Jmin(num(x_15607), (W8_15595 - num(x_15607)))), Value(0.0), Value(e_15606)}; call(G.ease_28, undefined, t27398, uint32_t(3)); }); (num(t27400) * (1.0 - num(({ const Value t27399[] = {y_15608, Value(0.95), Value(0.998)}; call(G.ease_28, undefined, t27399, uint32_t(3)); })))); })); })));
return undefined;
}
// f3 44459
Value w1662(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15623 = c.fn->held_()[0]; const double W8_15595 = num(c.fn->held_()[1]); const double e_15624 = num(c.fn->held_()[2]); const Value kind3_15588 = c.fn->held_()[3];  Value x_15625 = c[0]; Value y_15626 = c[1]; 
(void)({ const Value t27416[] = {x_15625, y_15626}; call(q2_15623, undefined, t27416, uint32_t(2)); });
(void)(G.A_1222 = Value(({ Value t27422 = G.A_1222; (num(t27422) * ({ double t27421 = ({ Value t27419 = ({ const Value t27417[] = {Value(Jmin(num(x_15625), (W8_15595 - num(x_15625)))), Value(0.0), Value((e_15624 * W8_15595))}; call(G.ease_28, undefined, t27417, uint32_t(3)); }); (num(t27419) * (1.0 - num(({ const Value t27418[] = {y_15626, Value(0.9), Value(0.995)}; call(G.ease_28, undefined, t27418, uint32_t(3)); })))); }); (t27421 * num((((equal(kind3_15588, TX(1575)) || equal(kind3_15588, TX(1576))) || equal(kind3_15588, TX(336))) ? Value(1.0) : ({ const Value t27420[] = {y_15626, Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t27420, uint32_t(3)); })))); })); })));
return undefined;
}
// function 45463
Value w1686(const Call& c) { (void)c;   const Value z_16082 = c.fn->held_()[0]; const Value f3_15975 = c.fn->held_()[1]; const Value dz_15976 = c.fn->held_()[2]; const Value r_16077 = c.fn->held_()[3]; const double id_16101 = num(c.fn->held_()[4]); const double seed2_16102 = num(c.fn->held_()[5]); const Value stay_15989 = c.fn->held_()[6]; const Value X_16099 = c.fn->held_()[7]; const double m3_16083 = num(c.fn->held_()[8]); const Value carX_15982 = c.fn->held_()[9]; const double at14_16096 = num(c.fn->held_()[10]); const double dr_16087 = num(c.fn->held_()[11]); const Value s2_15977 = c.fn->held_()[12]; const double come_16100 = num(c.fn->held_()[13]); const Value yh_15974 = c.fn->held_()[14]; const Value box10_15971 = c.fn->held_()[15]; const double soon2_15994 = num(c.fn->held_()[16]); const Value right_15972 = c.fn->held_()[17]; const Value here3_15980 = c.fn->held_()[18]; const double clear2_15987 = num(c.fn->held_()[19]); const Value L3_15970 = c.fn->held_()[20]; const Value H6_15983 = c.fn->held_()[21]; const Value K_15968 = c.fn->held_()[22]; const Value cx_15985 = c.fn->held_()[23]; const Value rain2_15988 = c.fn->held_()[24]; Box* SPOT2_16003 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_15998 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_15979 = c.fn->held_()[27]; const Value c2_15969 = c.fn->held_()[28];  Value q2_16119 = c[0]; Value n3_16120 = c[1]; 
if (less(element(q2_16119, 2.0), Value(0.0), 1)) {
(void)f1685(q2_16119, n3_16120, z_16082, f3_15975, dz_15976, r_16077, id_16101, seed2_16102, stay_15989, X_16099, m3_16083, carX_15982, at14_16096, dr_16087, s2_15977, come_16100, yh_15974, box10_15971, soon2_15994, right_15972, here3_15980, clear2_15987, L3_15970, H6_15983, K_15968, cx_15985, rain2_15988, SPOT2_16003, drawn_15998, time_15979, c2_15969);
}
return undefined;
}
// function 48940
Value w1722(const Call& c) { (void)c;     const Value t28883 = listOf(c[0]); Value a2_16411 = element(t28883, 0.0); Value b_16412 = element(t28883, 1.0); 
return listed({Value((num(a2_16411) * 1.04)), Value((num(b_16412) * 1.04))});
}
// function 49690
Value w1783(const Call& c) { (void)c;   const Value o_16716 = c.fn->held_()[0]; const Value c2_16717 = c.fn->held_()[1];  Value p_16850 = c[0]; Value x_16851 = c[1]; Value y_16852 = c[2]; Value k_16853 = c[3]; 
if ((equal(get(p_16850, NM(117), SITE(19241)), TX(1725)) || equal(get(p_16850, NM(117), SITE(19242)), TX(141)))) {
(void)f1782(p_16850, x_16851, y_16852, k_16853, false, o_16716, c2_16717);
}
return undefined;
}
// on13 50323
bool f1870(Value i_17262, Value R3_17255) { 
return (less(get(element(get(R3_17255, NM(1136), SITE(19706)), i_17262), NM(172), SITE(19707)), Value(0.5), 2) && less(get(element(get(R3_17255, NM(1136), SITE(19708)), i_17262), NM(1289), SITE(19709)), Value(0.4), 1));
}
Value w1870(const Call& c) { (void)c; const Value R3_17255 = c.fn->held_()[0]; return Value(f1870(c[0], R3_17255)); }
// inside5 51325
double f1919(Value w_17891, Value s2_17892) { Globals& G = *now_; 
double k_17893 = 0.0;
for (Walk t31475(({ const Value t31476 = w_17891; ({ const Value t31477[] = {Value((num(s2_17892) - 20.0)), add(s2_17892, Value(20.0)), TX(45)}; invoke(t31476, NM(73), SITE(20249), t31477, uint32_t(3)); }); })); t31475.next();) { Value t_17894 = t31475.now();
if (!truthy(get(t_17894, NM(1316), SITE(20250)))) {
(void)(k_17893 = ({ double t31481 = k_17893; Jmax(t31481, ({ Value t31480 = ({ const Value t31478[] = {Value((num(s2_17892) - num(get(t_17894, NM(64), SITE(20251))))), Value((-1.0)), Value(15.0)}; call(G.ease_28, undefined, t31478, uint32_t(3)); }); (num(t31480) * (1.0 - num(({ const Value t31479[] = {Value((num(s2_17892) - num(get(t_17894, NM(65), SITE(20252))))), Value((-15.0)), Value(1.0)}; call(G.ease_28, undefined, t31479, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_17891, NM(63), SITE(20253)), NM(1), SITE(20254)), TX(19)) && (k_17893 < 0.4))) {
for (Walk t31482(({ const Value t31483 = w_17891; ({ const Value t31484[] = {Value((num(s2_17892) - 20.0)), add(s2_17892, Value(20.0)), TX(46)}; invoke(t31483, NM(73), SITE(20255), t31484, uint32_t(3)); }); })); t31482.next();) { Value g_17895 = t31482.now();
(void)(k_17893 = ({ double t31488 = k_17893; Jmax(t31488, ({ double t31487 = (0.4 * num(({ const Value t31485[] = {Value((num(s2_17892) - num(get(g_17895, NM(64), SITE(20256))))), Value((-1.0)), Value(9.0)}; call(G.ease_28, undefined, t31485, uint32_t(3)); }))); (t31487 * (1.0 - num(({ const Value t31486[] = {Value((num(s2_17892) - num(get(g_17895, NM(65), SITE(20257))))), Value((-9.0)), Value(1.0)}; call(G.ease_28, undefined, t31486, uint32_t(3)); })))); })); }));
}
}
return k_17893;
}
// clod 52879
Value f1945(Box* RG_17925, Box* rt_17965, Box* ra_17963, Box* rb_17964, Value world_17913, Box* frost_17998, Box* L3_17968, Box* dry6_17999, Box* now4_17990, Box* bare6_17959, Box* carX_17942, Value rill_17989, Box* ground4_18001, Box* rock3_18002, Box* here3_17939, Box* autumn2_17958, Box* doy_17957, Box* snowy7_17997, Box* white2_17962) { Globals& G = *now_; 
Value R3_18370 = element(RG_17925->v, (less(rt_17965->v, Value(0.5), 0) ? ra_17963->v : rb_17964->v)); Value id_18371 = (less(rt_17965->v, Value(0.5), 0) ? ra_17963->v : rb_17964->v); Value so_18372 = ({ const Value t33316[] = {get(get(world_17913, NM(63), SITE(21540)), NM(1), SITE(21541)), id_18371}; call(G.soilOf2_1436, undefined, t33316, uint32_t(2)); }); Value leaf4_18373 = f2170(({ const Value t33317 = L3_17968->v; ({ const Value t33318[] = {f2171(({ const Value t33319 = f2166(get(R3_18370, NM(1390), SITE(21542)), doy_17957); truthy(t33319) ? t33319 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17913, bare6_17959)}; invoke(t33317, NM(237), SITE(21543), t33318, uint32_t(1)); }); }), undefined, snowy7_17997, white2_17962); double warm14_18374 = (1.0 - num(bare6_17959->v));
return made(SHAPE(378), {carX_17942->v, rill_17989, ground4_18001->v, f2170(rock3_18002->v, Value(0.3), snowy7_17997, white2_17962), f2170(({ const Value t33320 = L3_17968->v; ({ const Value t33321[] = {({ const Value t33324 = so_18372; truthy(t33324) ? t33324 : (truthy(({ const Value t33323 = ({ const Value t33322 = get(R3_18370, NM(458), SITE(21545)); truthy(t33322) ? t33322 : get(R3_18370, NM(1391), SITE(21546)); }); truthy(t33323) ? t33323 : get(R3_18370, NM(1392), SITE(21547)); })) ? get(R3_18370, NM(315), SITE(21544)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t33320, NM(237), SITE(21548), t33321, uint32_t(1)); }); }), Value(0.4), snowy7_17997, white2_17962), ({ const Value t33325[] = {leaf4_18373, ground4_18001->v, Value(0.3)}; call(G.mixc_1469, undefined, t33325, uint32_t(3)); }), (truthy(({ const Value t33326 = get(R3_18370, NM(458), SITE(21549)); truthy(t33326) ? t33326 : get(R3_18370, NM(1391), SITE(21550)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_18370, NM(458), SITE(21552))) ? 0.55 : (truthy(get(R3_18370, NM(1392), SITE(21551))) ? 0.3 : 0.62))), ({ const Value t33327[] = {Value((num(({ const Value t33328 = get(here3_17939->v, NM(293), SITE(21553)); truthy(t33328) ? t33328 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t33327, uint32_t(3)); }), ((((warm14_18374 > 0.3) && less(autumn2_17958->v, Value(0.7), 0)) && !truthy(get(R3_18370, NM(1392), SITE(21555)))) ? (truthy(get(R3_18370, NM(458), SITE(21554))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// mouth2 52912
Value f1949(Value X_18400, Value za_18401, Value zb_18402, Value Ha_18403, Value Hb_18404, Box* PX_17947, Box* PY_17948, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { 

return listed({f1950((-3.4), za_18401, ({ const Value t33377[] = {Value((num(X_18400) - 3.4))}; call(Ha_18403, undefined, t33377, uint32_t(1)); }), PX_17947, X_18400, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941), f1950(3.4, za_18401, ({ const Value t33378[] = {add(X_18400, Value(3.4))}; call(Ha_18403, undefined, t33378, uint32_t(1)); }), PX_17947, X_18400, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941), f1950(3.4, zb_18402, ({ const Value t33379[] = {add(X_18400, Value(3.4))}; call(Hb_18404, undefined, t33379, uint32_t(1)); }), PX_17947, X_18400, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941), f1950((-3.4), zb_18402, ({ const Value t33380[] = {Value((num(X_18400) - 3.4))}; call(Hb_18404, undefined, t33380, uint32_t(1)); }), PX_17947, X_18400, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)});
}
// shimmer 53090
Value f1966(double n3_18523, Value z_18524, double N8_18525, Value x02_18526, Box* here3_17939, Box* sunEl_17951, Box* L3_17968, Box* c2_17911, Box* s2_17934, Value world_17913, Box* PX_17947, Box* SP_18010, Box* Y_18067, Box* time_17926, Box* yh_17944, Box* carX_17942, Box* f3_17932, Box* dz_17924) { Globals& G = *now_; 
double hot4_18527 = ({ double t33668 = ({ Value t33667 = ({ const Value t33665[] = {get(here3_17939->v, NM(84), SITE(21706)), Value(17.0), Value(27.0)}; call(G.ease_28, undefined, t33665, uint32_t(3)); }); (num(t33667) * num(({ const Value t33666[] = {sunEl_17951->v, Value(12.0), Value(30.0)}; call(G.ease_28, undefined, t33666, uint32_t(3)); }))); }); (t33668 * (1.0 - num(get(here3_17939->v, NM(171), SITE(21707))))); });
if ((hot4_18527 < 0.05)) {
return undefined;
}
(void)({ Value t33672 = c2_17911->v; ({ const Value t33671 = ({ const Value t33669[] = {({ const Value t33670[] = {get(L3_17968->v, NM(246), SITE(21708)), G.WHITE8_1544, Value(0.15)}; call(G.mixc_1469, undefined, t33670, uint32_t(3)); }), Value((0.75 * hot4_18527))}; call(G.css_1468, undefined, t33669, uint32_t(2)); }); set(t33672, NM(49), t33671, SITE(21709)); t33671; }); });
(void)({ const Value t33673 = c2_17911->v; invoke(t33673, NM(141), SITE(21710), nullptr, uint32_t(0)); });
{ double i_18528 = 0.0;
for (; (i_18528 < 9.0); (i_18528 = (i_18528 + 1.0))) {
{
double gap3_18529 = ((330.0 * num(z_18524)) / 1800.0); double j_18530 = (({ double t33675 = std::floor((num(s2_17934->v) / gap3_18529)); (t33675 + i_18528); }) - 4.0);
if (less(({ const Value t33676[] = {get(world_17913, NM(86), SITE(21711)), Value(875.0), Value(j_18530), Value(n3_18523)}; call(G.hash_29, undefined, t33676, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_18531 = f2154(Value((num(add(Value(j_18530), ({ const Value t33677[] = {get(world_17913, NM(86), SITE(21712)), Value(876.0), Value(j_18530), Value(n3_18523)}; call(G.hash_29, undefined, t33677, uint32_t(4)); }))) * gap3_18529)), z_18524, carX_17942, s2_17934, f3_17932, dz_17924); double q2_18532 = Jround(({ double t33678 = (num(x_18531) - num(x02_18526)); (t33678 / num(SP_18010->v)); }));
if (((q2_18532 < 1.0) || (q2_18532 > (N8_18525 - 2.0)))) {
continue;
}
double W8_18533 = (26.0 + (50.0 * num(({ const Value t33679[] = {get(world_17913, NM(86), SITE(21713)), Value(877.0), Value(j_18530)}; call(G.hash_29, undefined, t33679, uint32_t(3)); })))); Value y_18534 = add(element(Y_18067->v, q2_18532), Value(2.2)); double u_18535 = ((num(time_17926->v) * 5.0) + j_18530);
if (less(y_18534, Value((num(yh_17944->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t33680 = c2_17911->v; ({ const Value t33681[] = {Value((num(x_18531) - W8_18533)), y_18534}; invoke(t33680, NM(148), SITE(21714), t33681, uint32_t(2)); }); });
{ double e_18536 = 1.0;
for (; (e_18536 <= 12.0); (e_18536 = (e_18536 + 1.0))) {
(void)({ const Value t33683 = c2_17911->v; ({ const Value t33684[] = {Value(({ double t33685 = (num(x_18531) - W8_18533); (t33685 + ((W8_18533 * e_18536) / 6.0)); })), Value((num(y_18534) - ({ double t33686 = std::sin(((e_18536 / 12.0) * M_PI)); (t33686 * (1.3 + (0.5 * std::sin((u_18535 + (e_18536 * 1.9)))))); })))}; invoke(t33683, NM(147), SITE(21715), t33684, uint32_t(2)); }); });
} }
{ double e_18537 = 11.0;
for (; (e_18537 >= 0.0); (e_18537 = (e_18537 - 1.0))) {
(void)({ const Value t33688 = c2_17911->v; ({ const Value t33689[] = {Value(({ double t33690 = (num(x_18531) - W8_18533); (t33690 + ((W8_18533 * e_18537) / 6.0)); })), add(y_18534, Value(({ double t33691 = std::sin(((e_18537 / 12.0) * M_PI)); (t33691 * (0.9 + (0.4 * std::sin(((u_18535 * 1.3) + (e_18537 * 2.3)))))); })))}; invoke(t33688, NM(147), SITE(21716), t33689, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t33692 = c2_17911->v; invoke(t33692, NM(143), SITE(21717), nullptr, uint32_t(0)); });
return undefined;
}
// sunk 54127
bool f2027(double X_19046, Value z_19047, Value world_17913, Box* land_17929) { Globals& G = *now_; 
Value e_19048 = get(G.CAM_1535, NM(785), SITE(22632));
return ({ double t35264 = ({ Value t35261 = add(({ const Value t35259 = world_17913; ({ const Value t35260[] = {Value(X_19046)}; invoke(t35259, NM(344), SITE(22633), t35260, uint32_t(1)); }); }), e_19048); (num(t35261) - ((num(e_19048) * num(add(z_19047, Value(1.0)))) / 52.0)); }); less(Value(t35264), add(({ const Value t35262 = land_17929->v; ({ const Value t35263[] = {Value(X_19046), z_19047}; invoke(t35262, NM(6), SITE(22634), t35263, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 52532
Value w2209(const Call& c) { (void)c;   Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17912 = c.fn->held_()[2]; Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_20131 = c[0]; Value i_20132 = c[1]; Value l_20133 = c[2]; 
return Value(((equal(({ const Value t38009 = l_20133; ({ const Value t38010[] = {b_20131}; invoke(t38009, NM(334), SITE(24255), t38010, uint32_t(1)); }); }), i_20132) && ({ Value t38013 = ({ Value t38011 = get(b_20131, NM(64), SITE(24256)); add(t38011, get(b_20131, NM(321), SITE(24257))); }); less(t38013, Value((num(s2_17934->v) - (({ double t38012 = ((num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(24258)))) + 60.0); (t38012 * num(add(get(b_20131, NM(312), SITE(24259)), dz_17924->v))); }) / num(f3_17932->v)))), 1); })) && ({ double t38016 = ({ Value t38014 = get(b_20131, NM(64), SITE(24260)); (num(t38014) - num(get(b_20131, NM(321), SITE(24261)))); }); less(Value(t38016), add(s2_17934->v, Value((({ double t38015 = ((num(right_17946->v) - num(carX_17942->v)) + 60.0); (t38015 * num(add(get(b_20131, NM(312), SITE(24262)), dz_17924->v))); }) / num(f3_17932->v)))), 0); })));
}
// RZ 54537
Value f2236(double i_20267, Value z_20268) { 
return (equal(Value(kindOf(z_20268)), TX(1737)) ? z_20268 : element(z_20268, i_20267));
}
// function 54711
Value w2249(const Call& c) { (void)c;   const double M7_18045 = num(c.fn->held_()[0]); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18042 = num(c.fn->held_()[2]); const Value A3_18048 = c.fn->held_()[3]; Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18046 = c.fn->held_()[6]; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17912 = c.fn->held_()[10]; Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_20347 = 0.0;
for (; (i_20347 <= M7_18045); (i_20347 = (i_20347 + 1.0))) {
{
double X_20348 = num(add(X02_18043->v, Value((i_20347 * dX_18042)))); Value z_20349 = add(element(A3_18048, i_20347), Value(4.6)); Value x_20350 = f2154(Value(X_20348), z_20349, carX_17942, s2_17934, f3_17932, dz_17924); double y_20351 = f2155(element(P14_18046, i_20347), z_20349, yh_17944, H0_17941, f3_17932, dz_17924);
if (truthy(i_20347)) { (void)({ const Value t38144 = c2_17911->v; ({ const Value t38145[] = {x_20350, Value(y_20351)}; invoke(t38144, NM(147), SITE(24325), t38145, uint32_t(2)); }); });
 } else { (void)({ const Value t38146 = c2_17911->v; ({ const Value t38147[] = {x_20350, Value(y_20351)}; invoke(t38146, NM(148), SITE(24326), t38147, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t38148 = c2_17911->v; ({ const Value t38149[] = {add(right_17946->v, Value(20.0)), add(bot_17945->v, Value(2.0))}; invoke(t38148, NM(147), SITE(24327), t38149, uint32_t(2)); }); });
(void)({ const Value t38150 = c2_17911->v; ({ const Value t38151[] = {Value((num(get(box10_17912, NM(0), SITE(24328))) - 20.0)), add(bot_17945->v, Value(2.0))}; invoke(t38150, NM(147), SITE(24329), t38151, uint32_t(2)); }); });
(void)({ const Value t38152 = c2_17911->v; invoke(t38152, NM(146), SITE(24330), nullptr, uint32_t(0)); });
return undefined;
}
// tracks 54726
Value w2251(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__18050 = c.fn->held_()[0]; const double M7_18045 = num(c.fn->held_()[1]);   
Value q2_20353 = element(Q__18050, double(i32(M7_18045) >> (u32(1.0) & 31))); Value out10_20354 = Value(array());
{ double k2_20355 = 0.0;
for (; ({ double t38157 = k2_20355; less(Value(t38157), ({ const Value t38156[] = {q2_20353}; call(G.tracksOf_62, undefined, t38156, uint32_t(1)); }), 0); }); (k2_20355 = (k2_20355 + 1.0))) {
{
Value l_20356 = Value(array());
{ double i_20357 = 0.0;
for (; (i_20357 <= M7_18045); (i_20357 = (i_20357 + 1.0))) {
(void)({ const Value t38159 = l_20356; ({ const Value t38160[] = {({ const Value t38161[] = {element(Q__18050, i_20357), Value(k2_20355)}; call(G.trackZ_61, undefined, t38161, uint32_t(2)); })}; invoke(t38159, NM(5), SITE(24332), t38160, uint32_t(1)); }); });
} }
(void)({ const Value t38162 = out10_20354; ({ const Value t38163[] = {l_20356}; invoke(t38162, NM(5), SITE(24333), t38163, uint32_t(1)); }); });
}
} }
return out10_20354;
}
// Y 55923
double f2275(Value m3_20514, double base9_20484, Box* lo_20480, double span6_20483, Value h4_20467, Value air_20482) { 
return ((base9_20484 - 2.0) - ({ double t38524 = ((num(m3_20514) - num(lo_20480->v)) / span6_20483); (t38524 * (num(h4_20467) - (truthy(air_20482) ? 43.0 : 45.0))); }));
}
// G15 56049
double f2289(double i_20561, double D9_20471, Value H6_20476, double i0_20473, double R3_20472) { 
return (({ Value t38558 = f2272((i_20561 + 1.0), H6_20476, i0_20473, R3_20472); (num(t38558) - num(f2272((i_20561 - 1.0), H6_20476, i0_20473, R3_20472))); }) / (2.0 * D9_20471));
}
// sun 57485
Value f2302(Value q2_20655, Value K_20630, Value dim11_20642, Value css11_20636, Value mixc14_20637, Value o_20634, Value L3_20638) { 
return (less(get(K_20630, NM(307), SITE(24876)), Value(0.3), 1) ? f2301(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_20636, mixc14_20637, K_20630, o_20634, L3_20638) : ({ const Value t38829[] = {({ const Value t38830[] = {({ const Value t38831 = K_20630; ({ const Value t38832[] = {get(o_20634, NM(88), SITE(24871)), ({ const Value t38833 = L3_20638; ({ const Value t38834[] = {q2_20655}; invoke(t38833, NM(357), SITE(24872), t38834, uint32_t(1)); }); })}; invoke(t38831, NM(256), SITE(24873), t38832, uint32_t(2)); }); }), get(L3_20638, NM(63), SITE(24874)), Value((0.2 + (0.5 * (1.0 - num(get(L3_20638, NM(231), SITE(24875)))))))}; call(mixc14_20637, undefined, t38830, uint32_t(3)); })}; call(css11_20636, undefined, t38829, uint32_t(1)); }));
}
// fronts3 57590
Value f2308(Value K_20676) { Globals& G = *now_; 
(void)({ const Value t38854[] = {K_20676}; call(G.squares2_1649, undefined, t38854, uint32_t(1)); });
const Value t38855 = K_20676; needObject(t38855); Value world_20677 = get(t38855, NM(101), SITE(24885)); Value items_20678 = get(t38855, NM(183), SITE(24886)); Value f3_20679 = get(t38855, NM(166), SITE(24887)); Value dz_20680 = get(t38855, NM(257), SITE(24888)); double z_20681 = 60.0; double m3_20682 = (num(f3_20679) / num(add(Value(z_20681), dz_20680))); Value sd_20683 = get(world_20677, NM(86), SITE(24889)); double G15_20684 = 60.0; Value towns2_20685 = ({ const Value t38856 = items_20678; ({ const Value t38857[] = {Value(function(w2309, "", 1, {}, 2))}; invoke(t38856, NM(4), SITE(24890), t38857, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_20685, SITE(24891)))) {
return undefined;
}
Value looks_20686 = ({ const Value t38858 = towns2_20685; ({ const Value t38859[] = {Value(function(w2310, "", 1, {world_20677}, 2))}; invoke(t38858, NM(41), SITE(24892), t38859, uint32_t(1)); }); });
if (truthy(({ const Value t38860 = looks_20686; ({ const Value t38861[] = {Value(function(w2311, "", 1, {}, 2))}; invoke(t38860, NM(276), SITE(24893), t38861, uint32_t(1)); }); }))) {
return ({ const Value t38862 = G.view2_441; ({ const Value t38863[] = {K_20676}; invoke(t38862, NM(1351), SITE(24894), t38863, uint32_t(1)); }); });
}
(void)({ const Value t38864 = towns2_20685; ({ const Value t38865[] = {Value(function(w2312, "", 2, {looks_20686, Value(G15_20684), K_20676, f3_20679, dz_20680, sd_20683}, 2))}; invoke(t38864, NM(12), SITE(24895), t38865, uint32_t(1)); }); });
double a2_20687 = std::floor(((({ Value t38867 = get(K_20676, NM(64), SITE(24896)); (num(t38867) - (({ Value t38866 = get(K_20676, NM(64), SITE(24897)); (num(t38866) - num(get(K_20676, NM(99), SITE(24898)))); }) * 1.4)); }) - 40.0) / G15_20684)); double b_20688 = std::ceil((num(({ Value t38869 = get(K_20676, NM(64), SITE(24899)); add(t38869, Value((({ Value t38868 = get(K_20676, NM(100), SITE(24900)); (num(t38868) - num(get(K_20676, NM(64), SITE(24901)))); }) * 1.4))); })) / G15_20684));
{ Box* g_20702 = box(Value(a2_20687));
for (bool t38870 = false;; t38870 = true) { if (t38870) { g_20702 = box(g_20702->v); (g_20702->v = Value((num(g_20702->v) + 1.0)));
 } if (!less(g_20702->v, Value(b_20688), 2)) break;
{
double A3_20703 = (num(g_20702->v) * G15_20684); Value j_20704 = ({ const Value t38871 = towns2_20685; ({ const Value t38872[] = {({ const Value t38873[] = {K_20676, Value(A3_20703), Value((A3_20703 + G15_20684))}; call(G.homeAt_213, undefined, t38873, uint32_t(3)); })}; invoke(t38871, NM(334), SITE(24902), t38872, uint32_t(1)); }); }); Value t_20705 = element(towns2_20685, j_20704); Value look7_20706 = element(looks_20686, j_20704);
if ((!truthy(t_20705) || !truthy(({ const Value t38874 = K_20676; ({ const Value t38875[] = {Value((A3_20703 + (G15_20684 / 2.0))), Value(46.0)}; invoke(t38874, NM(277), SITE(24903), t38875, uint32_t(2)); }); })))) {
continue;
}
Value ski_20708 = ({ const Value t38878 = get(({ Value t38876 = get(K_20676, NM(351), SITE(24904)); element(t38876, get(K_20676, NM(352), SITE(24905))); }), NM(1489), SITE(24906)); truthy(t38878) ? t38878 : get(({ Value t38877 = get(K_20676, NM(351), SITE(24907)); element(t38877, get(K_20676, NM(354), SITE(24908))); }), NM(1489), SITE(24909)); });
double mid6_20709 = Jround(((num(({ Value t38879 = get(t_20705, NM(64), SITE(24910)); add(t38879, get(t_20705, NM(65), SITE(24911))); })) / 2.0) / G15_20684)); bool dense_20710 = equal(look7_20706, TX(1857));
if ((!truthy(ski_20708) && equal(g_20702->v, Value(mid6_20709)))) {
continue;
}
double at14_20712 = (A3_20703 + (dense_20710 ? 0.0 : (3.0 * num(f2317(3.0, sd_20683, g_20702))))); Box* e_20713 = box(Value(0.0));
while ((at14_20712 < ((A3_20703 + G15_20684) - 7.0))) {
{
Value r_20717 = Value(function(w2318, "r", 1, {sd_20683, Value(reinterpret_cast<uint64_t>(g_20702), 0), Value(reinterpret_cast<uint64_t>(e_20713), 0)}, 2)); bool big3_20718 = equal(look7_20706, TX(1858)); double w_20719 = ({ double t38882 = ((A3_20703 + G15_20684) - at14_20712); Jmin(t38882, ({ double t38881 = (truthy(ski_20708) ? 10.0 : (big3_20718 ? 14.0 : (dense_20710 ? 7.6 : (equal(look7_20706, TX(1859)) ? 11.5 : 9.0)))); (t38881 + ({ double t38880 = ((big3_20718 && !truthy(ski_20708)) ? 8.0 : 4.6); (t38880 * num(f2318(Value(2.0), sd_20683, g_20702, e_20713))); })); })); }); Value x_20720 = ({ const Value t38883 = K_20676; ({ const Value t38884[] = {Value(at14_20712), Value(z_20681)}; invoke(t38883, NM(268), SITE(24912), t38884, uint32_t(2)); }); }); Value y_20721 = add(({ const Value t38885 = K_20676; ({ const Value t38886[] = {({ const Value t38887 = world_20677; ({ const Value t38888[] = {Value((at14_20712 + (w_20719 / 2.0)))}; invoke(t38887, NM(344), SITE(24913), t38888, uint32_t(1)); }); }), Value(z_20681)}; invoke(t38885, NM(269), SITE(24914), t38886, uint32_t(2)); }); }), Value(2.0));
if ((w_20719 < 6.4)) {
break;
}
(e_20713->v = Value((num(e_20713->v) + 1.0)));
double gap3_20722 = (dense_20710 ? (less(f2318(Value(3.0), sd_20683, g_20702, e_20713), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_20708) ? (0.9 + ({ double t38889 = (less(f2318(Value(3.0), sd_20683, g_20702, e_20713), Value(0.16), 0) ? 6.0 : 1.4); (t38889 * num(f2318(Value(4.0), sd_20683, g_20702, e_20713))); })) : (1.6 + (4.0 * num(f2318(Value(4.0), sd_20683, g_20702, e_20713)))))); Value seed2_20723 = add(Value(({ double t38890 = (num(g_20702->v) * 31.0); (t38890 + (num(e_20713->v) * 7.0)); })), sd_20683);
(void)(at14_20712 = (at14_20712 + (w_20719 + gap3_20722)));
if (truthy(({ const bool t38892 = (less(x_20720, add(get(K_20676, NM(272), SITE(24915)), Value(10.0)), 1) || ({ Value t38891 = add(x_20720, Value(((w_20719 + 4.0) * m3_20682))); less(t38891, Value((num(get(get(K_20676, NM(212), SITE(24916)), NM(0), SITE(24917))) - 10.0)), 0); })); t38892 ? Value(t38892) : f2315(((at14_20712 - gap3_20722) - (w_20719 / 2.0)), items_20678); }))) {
continue;
}

if (equal(look7_20706, TX(1859))) {
(void)({ const Value t38893[] = {K_20676, x_20720, y_20721, Value(m3_20682), made(SHAPE(410), {Value(w_20719), seed2_20723, ({ double t38894 = (num(g_20702->v) * 5.0); add(Value(t38894), e_20713->v); }), Value(less(f2318(Value(8.0), sd_20683, g_20702, e_20713), Value(0.3), 0))})}; call(G.engadin_1674, undefined, t38893, uint32_t(5)); });
} else {
if (big3_20718) {
{
(void)f197(K_20676, x_20720, y_20721, Value(m3_20682), made(SHAPE(29), {Value(w_20719), Value((2.0 + double(i32((num(f2318(Value(1.0), sd_20683, g_20702, e_20713)) * 2.6)) | i32(0.0)))), seed2_20723, Value(({ Value t38895 = f2318(Value(7.0), sd_20683, g_20702, e_20713); less(t38895, Value((truthy(ski_20708) ? 0.88 : 0.8)), 0); })), Value(less(f2318(Value(8.0), sd_20683, g_20702, e_20713), Value(0.6), 0))}));
if (less(f2318(Value(8.0), sd_20683, g_20702, e_20713), Value(0.6), 0)) {
{
Value l_20726 = get(get(G.DIALECT_495, NM(1490), SITE(24918)), NM(1491), SITE(24919)); Value t2_20727 = element(l_20726, ({ Value t38899 = ({ double t38898 = ({ Value t38897 = ({ double t38896 = (num(g_20702->v) * 6.0); add(Value(t38896), e_20713->v); }); Jmod(num(t38897), num(lengthOf(l_20726, SITE(24920)))); }); add(Value(t38898), lengthOf(l_20726, SITE(24921))); }); Jmod(num(t38899), num(lengthOf(l_20726, SITE(24922)))); }));
(void)({ const Value t38900[] = {K_20676, f2319(K_20676, x_20720, y_20721, m3_20682, r_20717), t2_20727, Value(w_20719), Value(2.5)}; call(G.sign2_1673, undefined, t38900, uint32_t(5)); });
if (truthy(({ const Value t38903 = ski_20708; !truthy(t38903) ? t38903 : ({ const Value t38901 = regex(TX(1860), ""); ({ const Value t38902[] = {t2_20727}; invoke(t38901, NM(196), SITE(24923), t38902, uint32_t(1)); }); }); }))) {
(void)({ const Value t38904[] = {K_20676, f2319(K_20676, x_20720, y_20721, m3_20682, r_20717), Value(w_20719), r_20717}; call(G.outside3_1650, undefined, t38904, uint32_t(4)); });
}
}
}
if ((less(get(get(K_20676, NM(154), SITE(24924)), NM(189), SITE(24925)), Value(0.01), 1) && less(get(K_20676, NM(307), SITE(24926)), Value(0.5), 1))) {
{
Value Q_20728 = f2319(K_20676, x_20720, y_20721, m3_20682, r_20717);
{ double q2_20729 = 0.0;
for (; (q2_20729 <= 14.0); (q2_20729 = (q2_20729 + 1.0))) {
(void)({ const Value t38906 = Q_20728; ({ const Value t38907[] = {Value(((w_20719 * q2_20729) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_20729 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t38906, NM(225), SITE(24927), t38907, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_20706, TX(80)) && less(f2318(Value(7.0), sd_20683, g_20702, e_20713), Value(0.45), 0))) {
{
Value Q_20730 = f2319(K_20676, x_20720, y_20721, m3_20682, r_20717);
(void)({ const Value t38908 = Q_20730; ({ const Value t38909[] = {Value(0.6), Value(0.9), Value((w_20719 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t38908, NM(212), SITE(24928), t38909, uint32_t(5)); }); });
for (Walk t38910(listed({Value(0.9), Value((w_20719 * 0.5)), Value((w_20719 - 1.2))})); t38910.next();) { Value u_20731 = t38910.now();
{
(void)({ const Value t38911 = Q_20730; ({ const Value t38912[] = {Value((num(u_20731) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t38911, NM(212), SITE(24929), t38912, uint32_t(5)); }); });
(void)({ const Value t38913 = Q_20730; ({ const Value t38914[] = {Value((num(u_20731) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t38913, NM(212), SITE(24930), t38914, uint32_t(5)); }); });
}
}
(void)({ const Value t38915 = Q_20730; ({ const Value t38916[] = {({ const Value t38917 = global(NM(136), SITE(24931)); ({ const Value t38918[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2320, "", 2, {Value(w_20719)}, 2))}; invoke(t38917, NM(80), SITE(24932), t38918, uint32_t(2)); }); }), ({ const Value t38919 = K_20676; ({ const Value t38920[] = {G.BLACK2_277, Value(0.3)}; invoke(t38919, NM(198), SITE(24933), t38920, uint32_t(2)); }); }), Value(0.6)}; invoke(t38915, NM(213), SITE(24934), t38916, uint32_t(3)); }); });
(void)({ const Value t38921 = Q_20730; ({ const Value t38922[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_20719 / 2.0)), Value((6.0 + (w_20719 * 0.24)))}), listed({Value(w_20719), Value(6.0)}), listed({Value((w_20719 + 0.7)), Value(6.1)}), listed({Value((w_20719 / 2.0)), Value((6.8 + (w_20719 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t38923 = Q_20730; ({ const Value t38924[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t38923, NM(217), SITE(24935), t38924, uint32_t(1)); }); })}; invoke(t38921, NM(211), SITE(24936), t38922, uint32_t(2)); }); });
(void)({ const Value t38925 = Q_20730; ({ const Value t38926[] = {Value((w_20719 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_20719 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_20723}; invoke(t38925, NM(222), SITE(24937), t38926, uint32_t(9)); }); });
}
} else {
if (equal(look7_20706, TX(1861))) {
(void)f197(K_20676, x_20720, y_20721, Value(m3_20682), made(SHAPE(411), {Value(w_20719), Value((1.0 + (less(f2318(Value(1.0), sd_20683, g_20702, e_20713), Value(0.5), 0) ? 1.0 : 0.0))), seed2_20723, Value(less(f2318(Value(7.0), sd_20683, g_20702, e_20713), Value(0.6), 0))}));
} else {
(void)f246(K_20676, x_20720, y_20721, m3_20682, made(SHAPE(412), {(equal(look7_20706, TX(80)) ? TX(1862) : look7_20706), Value((w_20719 - (dense_20710 ? 0.0 : 0.2))), Value((dense_20710 ? (3.0 + double(i32((num(f2318(Value(1.0), sd_20683, g_20702, e_20713)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2318(Value(1.0), sd_20683, g_20702, e_20713)) * 2.0)) | i32(0.0))))), seed2_20723, ({ double t38927 = (num(g_20702->v) * 7.0); add(Value(t38927), e_20713->v); }), ({ Value t38929 = element(made(SHAPE(413), {listed({TX(151), TX(1863), TX(151), TX(150)}), listed({TX(146), TX(1863), TX(147), TX(146)}), listed({TX(146), TX(1863)})}), look7_20706); element(t38929, double(i32(({ Value t38928 = f2318(Value(7.0), sd_20683, g_20702, e_20713); (num(t38928) * (equal(look7_20706, TX(80)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2318(Value(8.0), sd_20683, g_20702, e_20713), Value((dense_20710 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_20710 ? add(Value(1.5), f2318(Value(3.0), sd_20683, g_20702, e_20713)) : Value(0.0))}));
}
}
}
}
if (((gap3_20722 > 3.0) && less(f2318(Value(9.0), sd_20683, g_20702, e_20713), Value(0.7), 0))) {
{
Value Q_20734 = ({ const Value t38930 = global(NM(2), SITE(24938)); ({ const Value t38931[] = {f2319(K_20676, x_20720, y_20721, m3_20682, r_20717), made(SHAPE(414), {K_20676})}; invoke(t38930, NM(406), SITE(24939), t38931, uint32_t(2)); }); });
if (equal(look7_20706, TX(1857))) {
(void)({ const Value t38932[] = {Q_20734, Value((w_20719 + (gap3_20722 / 2.0))), Value(0.0), Value(13.0), e_20713->v}; call(G.cypress_1613, undefined, t38932, uint32_t(5)); });
} else {
if ((equal(look7_20706, TX(1859)) || big3_20718)) {
(void)({ const Value t38933 = Q_20734; ({ const Value t38934[] = {Value((w_20719 + (gap3_20722 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2318(Value(1.0), sd_20683, g_20702, e_20713))))), TX(92), e_20713->v}; invoke(t38933, NM(229), SITE(24940), t38934, uint32_t(5)); }); });
} else {
(void)({ const Value t38935 = Q_20734; ({ const Value t38936[] = {Value((w_20719 + (gap3_20722 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2318(Value(1.0), sd_20683, g_20702, e_20713))))), TX(72), e_20713->v}; invoke(t38935, NM(229), SITE(24941), t38936, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2308(const Call& c) { (void)c;  return Value(f2308(c[0])); }
// dim11 58830
Value f2325(Value v_20756, Value K_20744, Value L3_20751) { 
return ({ const Value t39017 = K_20744; ({ const Value t39018[] = {({ const Value t39019 = K_20744; ({ const Value t39020[] = {({ const Value t39021 = K_20744; ({ const Value t39022[] = {({ const Value t39023 = L3_20751; ({ const Value t39024[] = {v_20756}; invoke(t39023, NM(237), SITE(25011), t39024, uint32_t(1)); }); }), get(L3_20751, NM(63), SITE(25012)), Value(0.1)}; invoke(t39021, NM(199), SITE(25013), t39022, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_20751, NM(189), SITE(25014)))))}; invoke(t39019, NM(199), SITE(25015), t39020, uint32_t(3)); }); })}; invoke(t39017, NM(198), SITE(25016), t39018, uint32_t(1)); }); });
}
Value w2325(const Call& c) { (void)c; const Value K_20744 = c.fn->held_()[0]; const Value L3_20751 = c.fn->held_()[1]; return Value(f2325(c[0], K_20744, L3_20751)); }
// function 72305
Value w2714(const Call& c) { (void)c;     Value q2_23684 = c[0]; 
return ({ const Value t45202 = get(q2_23684, NM(1545), SITE(28750)); truthy(t45202) ? t45202 : Value(0.0); });
}
// kind3 72319
double f2718(double X_23710, Value sd_23702) { Globals& G = *now_; 
return (less(({ const Value t45357[] = {sd_23702, Value(2320.0), Value((X_23710 / 1900.0))}; call(G.noise_30, undefined, t45357, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// function 72540
Value w2734(const Call& c) { (void)c;   const double w_23843 = num(c.fn->held_()[0]);  Value __23859 = c[0]; Value e_23860 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_23860) * (w_23843 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_23860) * (w_23843 - 0.6)) / 7.0))), Value(4.55)})});
}
// function 74316
Value w2790(const Call& c) { (void)c;   const double a2_24397 = num(c.fn->held_()[0]);  Value __24399 = c[0]; Value k_24400 = c[1]; 
return listed({listed({Value(((a2_24397 + 0.3) + (num(k_24400) * 0.4))), Value(0.2)}), listed({Value(((a2_24397 + 0.3) + (num(k_24400) * 0.4))), Value(2.6)})});
}
// ground4 80733
Value f2882(double X_25266, Value PY_25258, Value K_25240, Value z_25242) { 
return add(({ const Value t48465[] = {({ const Value t48466 = get(K_25240, NM(63), SITE(30586)); ({ const Value t48467[] = {Value(X_25266), z_25242}; invoke(t48466, NM(6), SITE(30587), t48467, uint32_t(2)); }); }), z_25242}; call(PY_25258, undefined, t48465, uint32_t(2)); }), Value(1.0));
}
// spanishhouse 80860
Value f2890(Value K_25360, Value P14_25361, Value r_25362, Value mat5_25363, Value i_25364, Value W8_25365, Value X_25366) { Globals& G = *now_; 
const Value t48702 = K_25360; needObject(t48702); Value L3_25367 = get(t48702, NM(154), SITE(30663)); Value w_25368 = add(W8_25365, Value(0.03)); double kind3_25369 = double(i32((num(({ const Value t48703[] = {Value(1.0)}; call(r_25362, undefined, t48703, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two6_25370 = (!(kind3_25369 == 3.0) && less(({ const Value t48704[] = {Value(2.0)}; call(r_25362, undefined, t48704, uint32_t(1)); }), Value(0.72), 0)); double h4_25371 = (two6_25370 ? 6.6 : 3.8); Value wall4_25372 = ({ const Value t48705[] = {({ Value t48707 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t48707, double(i32((num(({ const Value t48706[] = {Value(3.0)}; call(r_25362, undefined, t48706, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25363, undefined, t48705, uint32_t(1)); }); Value wood4_25373 = ({ const Value t48708[] = {({ Value t48710 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t48710, double(i32((num(({ const Value t48709[] = {Value(4.0)}; call(r_25362, undefined, t48709, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25363, undefined, t48708, uint32_t(1)); }); Value tile_25374 = ({ const Value t48711[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_25363, undefined, t48711, uint32_t(1)); }); bool big3_25375 = less(get(P14_25361, NM(200), SITE(30664)), Value(4.0), 1); Value sh3_25376 = ({ const Value t48712[] = {({ Value t48714 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t48714, double(i32((num(({ const Value t48713[] = {Value(5.0)}; call(r_25362, undefined, t48713, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25363, undefined, t48712, uint32_t(1)); });
if ((kind3_25369 == 4.0)) {
{
(void)({ const Value t48715 = P14_25361; ({ const Value t48716[] = {Value(0.0), Value(0.0), w_25368, Value(3.0), wall4_25372}; invoke(t48715, NM(212), SITE(30665), t48716, uint32_t(5)); }); });
(void)({ const Value t48717 = P14_25361; ({ const Value t48718[] = {Value((-0.05)), Value(2.9), add(w_25368, Value(0.1)), Value(0.35), tile_25374}; invoke(t48717, NM(212), SITE(30666), t48718, uint32_t(5)); }); });
double x_25377 = (num(w_25368) * 0.5);
(void)({ const Value t48719 = P14_25361; ({ const Value t48720[] = {listed({listed({Value((x_25377 - 1.3)), Value(0.0)}), listed({Value((x_25377 - 1.3)), Value(2.3)}), listed({Value((x_25377 - 1.2)), Value(3.6), Value(x_25377), Value(3.7)}), listed({Value((x_25377 + 1.2)), Value(3.6), Value((x_25377 + 1.3)), Value(2.3)}), listed({Value((x_25377 + 1.3)), Value(0.0)})}), wall4_25372}; invoke(t48719, NM(461), SITE(30667), t48720, uint32_t(2)); }); });
(void)({ const Value t48721 = P14_25361; ({ const Value t48722[] = {listed({listed({Value((x_25377 - 0.95)), Value(0.0)}), listed({Value((x_25377 - 0.95)), Value(2.2)}), listed({Value((x_25377 - 0.9)), Value(3.1), Value(x_25377), Value(3.15)}), listed({Value((x_25377 + 0.9)), Value(3.1), Value((x_25377 + 0.95)), Value(2.2)}), listed({Value((x_25377 + 0.95)), Value(0.0)})}), ({ const Value t48723[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_25363, undefined, t48723, uint32_t(1)); })}; invoke(t48721, NM(461), SITE(30668), t48722, uint32_t(2)); }); });
(void)({ const Value t48724 = P14_25361; ({ const Value t48725[] = {({ const Value t48726 = global(NM(136), SITE(30669)); ({ const Value t48727[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2891, "", 2, {Value(x_25377)}, 2))}; invoke(t48726, NM(80), SITE(30670), t48727, uint32_t(2)); }); }), ({ const Value t48728[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_25363, undefined, t48728, uint32_t(1)); }), Value(1.0)}; invoke(t48724, NM(213), SITE(30671), t48725, uint32_t(3)); }); });
{ double e_25380 = 0.0;
for (; (e_25380 < 7.0); (e_25380 = (e_25380 + 1.0))) {
(void)({ const Value t48730 = P14_25361; ({ const Value t48731[] = {({ const Value t48732[] = {Value(({ double t48733 = (num(i_25364) * 7.0); (t48733 + e_25380); })), Value((0.7 + ((e_25380 * num(w_25368)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t48734[] = {Value((30.0 + e_25380))}; call(r_25362, undefined, t48734, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2093, undefined, t48732, uint32_t(7)); }), ({ const Value t48735[] = {(truthy(Jmod(e_25380, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_25363, undefined, t48735, uint32_t(1)); }), Value(false)}; invoke(t48730, NM(211), SITE(30672), t48731, uint32_t(3)); }); });
} }
(void)({ double t48737 = (num(w_25368) * 0.16); f2832(K_25360, P14_25361, Value(t48737), Value(8.0), i_25364, ({ const Value t48736[] = {G.LEAF2_2376}; call(mat5_25363, undefined, t48736, uint32_t(1)); }), TX(2044)); });
}
} else {
{
(void)({ const Value t48738 = P14_25361; ({ const Value t48739[] = {Value(0.0), Value(0.0), w_25368, Value(h4_25371), wall4_25372}; invoke(t48738, NM(212), SITE(30673), t48739, uint32_t(5)); }); });
if (less(({ const Value t48740[] = {Value(6.0)}; call(r_25362, undefined, t48740, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_25381 = 0.0;
for (; ({ double t48742 = e_25381; (t48742 < ((num(w_25368) / 1.6) - 1.0)); }); (e_25381 = (e_25381 + 1.0))) {
(void)({ const Value t48743 = P14_25361; ({ const Value t48744[] = {Value((0.2 + (e_25381 * 1.6))), Value(h4_25371), Value(0.8), Value(0.6), wall4_25372}; invoke(t48743, NM(212), SITE(30674), t48744, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t48745 = P14_25361; ({ const Value t48746[] = {listed({listed({Value((-0.4)), Value((h4_25371 - 0.1))}), listed({Value(0.8), Value((h4_25371 + 1.9))}), listed({Value((num(w_25368) - 0.8)), Value((h4_25371 + 1.9))}), listed({add(w_25368, Value(0.4)), Value((h4_25371 - 0.1))})}), (less(({ const Value t48748[] = {Value(7.0)}; call(r_25362, undefined, t48748, uint32_t(1)); }), Value(0.6), 0) ? tile_25374 : ({ const Value t48747[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_25363, undefined, t48747, uint32_t(1)); }))}; invoke(t48745, NM(211), SITE(30675), t48746, uint32_t(2)); }); });
}
if (big3_25375) {
{ double e_25382 = 0.0;
for (; (e_25382 < 5.0); (e_25382 = (e_25382 + 1.0))) {
(void)({ const Value t48750 = P14_25361; ({ const Value t48751[] = {({ const Value t48752[] = {Value(({ double t48753 = (num(i_25364) * 9.0); (t48753 + e_25382); })), Value((num(w_25368) * num(({ const Value t48754[] = {Value((40.0 + e_25382))}; call(r_25362, undefined, t48754, uint32_t(1)); })))), Value((h4_25371 * num(({ const Value t48755[] = {Value((45.0 + e_25382))}; call(r_25362, undefined, t48755, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2093, undefined, t48752, uint32_t(7)); }), ({ const Value t48756[] = {K_25360, Value(0.06)}; call(G.dark2_2382, undefined, t48756, uint32_t(2)); }), Value(false)}; invoke(t48750, NM(211), SITE(30676), t48751, uint32_t(3)); }); });
} }
}
if ((kind3_25369 == 1.0)) {
{ double e_25383 = 0.0;
for (; (e_25383 < 3.0); (e_25383 = (e_25383 + 1.0))) {
{
double x_25384 = ((num(w_25368) * (e_25383 + 0.5)) / 3.0);
(void)({ const Value t48758 = P14_25361; ({ const Value t48759[] = {listed({listed({Value((x_25384 - 1.0)), Value(0.0)}), listed({Value((x_25384 - 1.0)), Value(1.9)}), listed({Value((x_25384 - 1.0)), Value(2.8), Value(x_25384), Value(2.85)}), listed({Value((x_25384 + 1.0)), Value(2.8), Value((x_25384 + 1.0)), Value(1.9)}), listed({Value((x_25384 + 1.0)), Value(0.0)})}), ({ const Value t48760 = K_25360; ({ const Value t48761[] = {({ const Value t48762 = K_25360; ({ const Value t48763[] = {({ const Value t48764 = L3_25367; ({ const Value t48765[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t48764, NM(237), SITE(30677), t48765, uint32_t(1)); }); }), G.WARM15_2373, Value((0.6 * num(get(L3_25367, NM(189), SITE(30678)))))}; invoke(t48762, NM(199), SITE(30679), t48763, uint32_t(3)); }); })}; invoke(t48760, NM(198), SITE(30680), t48761, uint32_t(1)); }); })}; invoke(t48758, NM(461), SITE(30681), t48759, uint32_t(2)); }); });
}
} }
} else {
{
double x_25385 = (num(w_25368) * (0.2 + (0.1 * num(({ const Value t48766[] = {Value(8.0)}; call(r_25362, undefined, t48766, uint32_t(1)); })))));
(void)({ const Value t48767 = P14_25361; ({ const Value t48768[] = {Value((x_25385 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_25373}; invoke(t48767, NM(212), SITE(30682), t48768, uint32_t(5)); }); });
if (less(({ const Value t48769[] = {Value(9.0)}; call(r_25362, undefined, t48769, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_25386 = (num(w_25368) * 0.5); double b_25387 = (num(w_25368) * 0.4);
(void)({ const Value t48770 = P14_25361; ({ const Value t48771[] = {Value(a2_25386), Value(0.5), Value(b_25387), Value(1.8), ({ const Value t48772[] = {K_25360, ({ const Value t48773[] = {Value(10.0)}; call(r_25362, undefined, t48773, uint32_t(1)); })}; call(G.glass_2388, undefined, t48772, uint32_t(2)); })}; invoke(t48770, NM(212), SITE(30683), t48771, uint32_t(5)); }); });
(void)({ const Value t48774 = P14_25361; ({ const Value t48775[] = {listed({listed({Value((a2_25386 - 0.2)), Value(2.5)}), listed({Value((a2_25386 - 0.5)), Value(2.0)}), listed({Value(((a2_25386 + b_25387) + 0.5)), Value(2.0)}), listed({Value(((a2_25386 + b_25387) + 0.2)), Value(2.5)})}), ({ const Value t48776[] = {({ Value t48778 = G.SHADE_2312; element(t48778, double(i32((num(({ const Value t48777[] = {Value(11.0)}; call(r_25362, undefined, t48777, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25363, undefined, t48776, uint32_t(1)); })}; invoke(t48774, NM(211), SITE(30684), t48775, uint32_t(2)); }); });
(void)({ const Value t48779 = P14_25361; ({ const Value t48780[] = {({ Value t48782 = listed({TX(2062), TX(2063), TX(2064), TX(2065), TX(2066), TX(2067), TX(2068)}); element(t48782, double(i32((num(({ const Value t48781[] = {Value(12.0)}; call(r_25362, undefined, t48781, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_25386 + (b_25387 / 2.0))), Value(2.66), Value(0.5), ({ const Value t48783[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_25363, undefined, t48783, uint32_t(1)); })}; invoke(t48779, NM(60), SITE(30685), t48780, uint32_t(5)); }); });
}
} else {
for (Walk t48784(listed({Value(0.52), Value(0.78)})); t48784.next();) { Value q2_25388 = t48784.now();
{
(void)({ const Value t48785 = P14_25361; ({ const Value t48786[] = {Value((num(w_25368) * num(q2_25388))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t48787[] = {K_25360, ({ const Value t48788[] = {i_25364, Value(double(i32((num(q2_25388) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t48788, uint32_t(2)); })}; call(G.pane3_2078, undefined, t48787, uint32_t(2)); })}; invoke(t48785, NM(212), SITE(30686), t48786, uint32_t(5)); }); });
(void)({ const Value t48789 = P14_25361; ({ const Value t48790[] = {Value(((num(w_25368) * num(q2_25388)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_25376}; invoke(t48789, NM(212), SITE(30687), t48790, uint32_t(5)); }); });
(void)({ const Value t48791 = P14_25361; ({ const Value t48792[] = {Value(((num(w_25368) * num(q2_25388)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_25376}; invoke(t48791, NM(212), SITE(30688), t48792, uint32_t(5)); }); });
}
}
}
}
}
if (two6_25370) {
{
for (Walk t48793(listed({Value(0.18), Value(0.46), Value(0.74)})); t48793.next();) { Value q2_25389 = t48793.now();
{
(void)({ const Value t48794 = P14_25361; ({ const Value t48795[] = {Value((num(w_25368) * num(q2_25389))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t48796[] = {K_25360, ({ const Value t48797[] = {i_25364, Value(double(i32((num(q2_25389) * 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t48797, uint32_t(2)); })}; call(G.pane3_2078, undefined, t48796, uint32_t(2)); })}; invoke(t48794, NM(212), SITE(30689), t48795, uint32_t(5)); }); });
if (big3_25375) {
{
(void)({ const Value t48798 = P14_25361; ({ const Value t48799[] = {Value(((num(w_25368) * num(q2_25389)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_25376}; invoke(t48798, NM(212), SITE(30690), t48799, uint32_t(5)); }); });
(void)({ const Value t48800 = P14_25361; ({ const Value t48801[] = {Value(((num(w_25368) * num(q2_25389)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_25376}; invoke(t48800, NM(212), SITE(30691), t48801, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t48802[] = {Value(13.0)}; call(r_25362, undefined, t48802, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_25390 = 0.3; double b_25391 = (num(w_25368) - 0.3);
(void)({ const Value t48803 = P14_25361; ({ const Value t48804[] = {listed({listed({listed({Value(a2_25390), Value(3.3)}), listed({Value(a2_25390), Value(3.0)})}), listed({listed({Value(b_25391), Value(3.3)}), listed({Value(b_25391), Value(3.0)})})}), wood4_25373, Value(2.0)}; invoke(t48803, NM(213), SITE(30692), t48804, uint32_t(3)); }); });
(void)({ const Value t48805 = P14_25361; ({ const Value t48806[] = {Value(a2_25390), Value(3.1), Value((b_25391 - a2_25390)), Value(0.24), wood4_25373}; invoke(t48805, NM(212), SITE(30693), t48806, uint32_t(5)); }); });
(void)({ const Value t48807 = P14_25361; ({ const Value t48808[] = {({ Arr* t48809 = array(2); t48809->push(listed({listed({Value(a2_25390), Value(4.2)}), listed({Value(b_25391), Value(4.2)})})); spread(t48809, ({ const Value t48810 = global(NM(136), SITE(30694)); ({ const Value t48811[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w2892, "", 2, {Value(a2_25390), Value(b_25391)}, 2))}; invoke(t48810, NM(80), SITE(30695), t48811, uint32_t(2)); }); })); Value{t48809}; }), wood4_25373, Value(1.0)}; invoke(t48807, NM(213), SITE(30696), t48808, uint32_t(3)); }); });
(void)({ const Value t48812 = P14_25361; ({ const Value t48813[] = {({ const Value t48814 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t48815[] = {Value(function(w2893, "", 1, {Value(a2_25390), Value(b_25391)}, 2))}; invoke(t48814, NM(41), SITE(30697), t48815, uint32_t(1)); }); }), wood4_25373, Value(Jmax(1.2, (0.13 * num(get(P14_25361, NM(200), SITE(30698))))))}; invoke(t48812, NM(213), SITE(30699), t48813, uint32_t(3)); }); });
(void)({ const Value t48816 = P14_25361; ({ const Value t48817[] = {listed({listed({Value((a2_25390 - 0.3)), Value(5.9)}), listed({Value(a2_25390), Value(6.5)}), listed({Value(b_25391), Value(6.5)}), listed({Value((b_25391 + 0.3)), Value(5.9)})}), wood4_25373}; invoke(t48816, NM(211), SITE(30700), t48817, uint32_t(2)); }); });
if (less(({ const Value t48818[] = {Value(14.0)}; call(r_25362, undefined, t48818, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_25395 = 0.0;
for (; (e_25395 < 4.0); (e_25395 = (e_25395 + 1.0))) {
(void)({ const Value t48820 = P14_25361; ({ const Value t48821[] = {({ const Value t48822[] = {add(i_25364, Value(e_25395)), Value(((a2_25390 + 1.0) + ((e_25395 * ((b_25391 - a2_25390) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2093, undefined, t48822, uint32_t(7)); }), ({ const Value t48823[] = {(truthy(double(i32(e_25395) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_25363, undefined, t48823, uint32_t(1)); }), Value(false)}; invoke(t48820, NM(211), SITE(30701), t48821, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t48824[] = {Value(15.0)}; call(r_25362, undefined, t48824, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_25367, NM(189), SITE(30702)), Value(0.8), 0))) {
(void)({ const Value t48825[] = {K_25360, add(X_25366, Value((num(w_25368) * 0.4))), i_25364, made(SHAPE(3), {(less(({ const Value t48826[] = {Value(16.0)}; call(r_25362, undefined, t48826, uint32_t(1)); }), Value(0.4), 0) ? TX(857) : TX(51)), Value((less(({ const Value t48827[] = {Value(17.0)}; call(r_25362, undefined, t48827, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2413, undefined, t48825, uint32_t(4)); });
}
(void)({ const Value t48828[] = {K_25360, P14_25361, listed({listed({Value((num(w_25368) * 0.34)), Value(2.7)})}), G.WARM15_2373, Value(1.0), Value(2.2)}; call(G.lampRow_2129, undefined, t48828, uint32_t(6)); });
return undefined;
}
Value w2890(const Call& c) { (void)c;  return Value(f2890(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 81026
Value w2905(const Call& c) { (void)c;   const Value K_25488 = c.fn->held_()[0];  Value q2_25491 = c[0]; 
return Value(((equal(get(q2_25491, NM(9), SITE(30815)), TX(40)) && ({ double t49081 = (num(get(q2_25491, NM(64), SITE(30816))) - 700.0); less(Value(t49081), get(K_25488, NM(64), SITE(30817)), 0); })) && ({ Value t49082 = add(get(q2_25491, NM(65), SITE(30818)), Value(700.0)); less(t49082, get(K_25488, NM(64), SITE(30819)), 1); })));
}
// r 82753
Value f2913(double n3_25586, Value K_25575, Value i_25576) { Globals& G = *now_; 
return ({ const Value t49411[] = {get(get(K_25575, NM(101), SITE(30989)), NM(86), SITE(30990)), Value((2760.0 + n3_25586)), i_25576}; call(G.hash_29, undefined, t49411, uint32_t(3)); });
}
// sunLamps 85746
Value f2978(Value K_26050, Value Q_26051, double z_26052, double cell3_26053, Value day17_26054, double len_26055) { Globals& G = *now_; if (missing(len_26055)) len_26055 = 0.56; 
if (truthy(get(K_26050, NM(1575), SITE(31725)))) {
return undefined;
}
const Value t50403 = listOf(({ const Value t50402[] = {K_26050, Value(z_26052), Value(cell3_26053)}; call(G.span3_2577, undefined, t50402, uint32_t(3)); })); Value x02_26056 = element(t50403, 0.0); Value x12_26057 = element(t50403, 1.0); const Value t50404 = K_26050; needObject(t50404); Value c2_26058 = get(t50404, NM(110), SITE(31726)); Value col_26059 = ({ const Value t50405 = K_26050; ({ const Value t50406[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_26054}; invoke(t50405, NM(199), SITE(31727), t50406, uint32_t(3)); }); }); double a2_26060 = (0.25 + (0.75 * num(day17_26054)));
{ double i_26061 = std::floor((num(x02_26056) / cell3_26053));
for (; ({ double t50408 = i_26061; (t50408 <= std::ceil((num(x12_26057) / cell3_26053))); }); (i_26061 = (i_26061 + 1.0))) {
{
double X_26062 = (i_26061 * cell3_26053); double R3_26063 = (({ Value t50415 = ({ const Value t50409 = Q_26051; ({ const Value t50410[] = {Value(X_26062), Value(z_26052)}; invoke(t50409, NM(217), SITE(31728), t50410, uint32_t(2)); }); }); Value t50416 = ({ const Value t50411 = Q_26051; ({ const Value t50412[] = {Value((X_26062 + (cell3_26053 * len_26055))), Value(z_26052)}; invoke(t50411, NM(217), SITE(31729), t50412, uint32_t(2)); }); }); Jmin(Jmin(num(t50415), num(t50416)), num(({ const Value t50413 = Q_26051; ({ const Value t50414[] = {Value((X_26062 + ((cell3_26053 * len_26055) / 2.0))), Value(z_26052)}; invoke(t50413, NM(217), SITE(31730), t50414, uint32_t(2)); }); }))); }) - 5.0);
if ((R3_26063 < 30.0)) {
continue;
}
Value xa_26064 = ({ const Value t50417 = K_26050; ({ const Value t50418[] = {Value(X_26062), Value(z_26052)}; invoke(t50417, NM(268), SITE(31731), t50418, uint32_t(2)); }); }); Value xb_26065 = ({ const Value t50419 = K_26050; ({ const Value t50420[] = {Value((X_26062 + (cell3_26053 * len_26055))), Value(z_26052)}; invoke(t50419, NM(268), SITE(31732), t50420, uint32_t(2)); }); }); Value y_26066 = ({ const Value t50421 = K_26050; ({ const Value t50422[] = {add(({ const Value t50423 = Q_26051; ({ const Value t50424[] = {Value(X_26062)}; invoke(t50423, NM(342), SITE(31733), t50424, uint32_t(1)); }); }), Value(R3_26063)), Value(z_26052)}; invoke(t50421, NM(269), SITE(31734), t50422, uint32_t(2)); }); }); double h4_26067 = Jmax(1.4, ({ double t50425 = (3.0 * num(get(K_26050, NM(166), SITE(31735)))); (t50425 / num(add(Value(z_26052), get(K_26050, NM(257), SITE(31736))))); }));
if (less(y_26066, Value((num(get(get(K_26050, NM(212), SITE(31737)), NM(33), SITE(31738))) - 60.0)), 0)) {
continue;
}
double r_26068 = (26.0 + (9000.0 / (z_26052 + 90.0))); Value g_26069 = ({ const Value t50426 = c2_26058; ({ const Value t50427[] = {Value(0.0), Value((num(y_26066) - (r_26068 * 0.3))), Value(0.0), add(y_26066, Value(r_26068))}; invoke(t50426, NM(233), SITE(31739), t50427, uint32_t(4)); }); });
(void)({ const Value t50428 = g_26069; ({ const Value t50429[] = {Value(0.0), ({ const Value t50430 = K_26050; ({ const Value t50431[] = {col_26059, Value(0.0)}; invoke(t50430, NM(198), SITE(31740), t50431, uint32_t(2)); }); })}; invoke(t50428, NM(234), SITE(31741), t50429, uint32_t(2)); }); });
(void)({ const Value t50432 = g_26069; ({ const Value t50433[] = {Value(0.24), ({ const Value t50434 = K_26050; ({ const Value t50435[] = {col_26059, Value((0.34 * a2_26060))}; invoke(t50434, NM(198), SITE(31742), t50435, uint32_t(2)); }); })}; invoke(t50432, NM(234), SITE(31743), t50433, uint32_t(2)); }); });
(void)({ const Value t50436 = g_26069; ({ const Value t50437[] = {Value(1.0), ({ const Value t50438 = K_26050; ({ const Value t50439[] = {col_26059, Value(0.0)}; invoke(t50438, NM(198), SITE(31744), t50439, uint32_t(2)); }); })}; invoke(t50436, NM(234), SITE(31745), t50437, uint32_t(2)); }); });
(void)({ const Value t50440 = g_26069; set(c2_26058, NM(49), t50440, SITE(31746)); t50440; });
(void)({ const Value t50441 = c2_26058; invoke(t50441, NM(141), SITE(31747), nullptr, uint32_t(0)); });
(void)({ const Value t50442 = c2_26058; ({ const Value t50443[] = {xa_26064, Value((num(y_26066) - (r_26068 * 0.3)))}; invoke(t50442, NM(148), SITE(31748), t50443, uint32_t(2)); }); });
(void)({ const Value t50444 = c2_26058; ({ const Value t50445[] = {xb_26065, Value((num(y_26066) - (r_26068 * 0.3)))}; invoke(t50444, NM(147), SITE(31749), t50445, uint32_t(2)); }); });
(void)({ const Value t50446 = c2_26058; ({ const Value t50447[] = {add(xb_26065, Value((r_26068 * 0.5))), add(y_26066, Value(r_26068))}; invoke(t50446, NM(147), SITE(31750), t50447, uint32_t(2)); }); });
(void)({ const Value t50448 = c2_26058; ({ const Value t50449[] = {Value((num(xa_26064) - (r_26068 * 0.5))), add(y_26066, Value(r_26068))}; invoke(t50448, NM(147), SITE(31751), t50449, uint32_t(2)); }); });
(void)({ const Value t50450 = c2_26058; invoke(t50450, NM(143), SITE(31752), nullptr, uint32_t(0)); });
(void)({ const Value t50455 = ({ const Value t50451 = K_26050; ({ const Value t50452[] = {({ const Value t50453 = K_26050; ({ const Value t50454[] = {col_26059, G.WHITE18_2574, Value(0.5)}; invoke(t50453, NM(199), SITE(31753), t50454, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_26054))))}; invoke(t50451, NM(198), SITE(31754), t50452, uint32_t(2)); }); }); set(c2_26058, NM(49), t50455, SITE(31755)); t50455; });
(void)({ const Value t50456 = c2_26058; ({ const Value t50457[] = {xa_26064, Value((num(y_26066) - (h4_26067 / 2.0))), Value((num(xb_26065) - num(xa_26064))), Value(h4_26067)}; invoke(t50456, NM(243), SITE(31756), t50457, uint32_t(4)); }); });
}
} }
return undefined;
}
// streetGlass 87169
Value f3129(Value K_27034) { Globals& G = *now_; 
for (Walk t52865(({ const Value t52866[] = {get(K_27034, NM(101), SITE(33206)), Value((num(get(K_27034, NM(64), SITE(33207))) - 3200.0)), add(get(K_27034, NM(64), SITE(33208)), Value(3200.0))}; call(G.domesNear_2513, undefined, t52866, uint32_t(3)); })); t52865.next();) { Value d_27035 = t52865.now();
{
Value Q_27036 = ({ const Value t52867[] = {get(K_27034, NM(101), SITE(33209)), d_27035}; call(G.domePlace_2585, undefined, t52867, uint32_t(2)); }); const Value t52869 = listOf(({ const Value t52868[] = {K_27034, Value(60.0), Value(60.0)}; call(G.span3_2577, undefined, t52868, uint32_t(3)); })); Value x02_27037 = element(t52869, 0.0); Value x12_27038 = element(t52869, 1.0);
if ((less(get(d_27035, NM(65), SITE(33210)), x02_27037, 1) && less(get(d_27035, NM(64), SITE(33211)), x12_27038, 0))) {
(void)f3001(K_27034, Q_27036);
}
(void)f3117(K_27034, Q_27036, TX(655));
}
}
return undefined;
}
// locks 88189
Value f3196(Value K_27569) { Globals& G = *now_; 
Value out9_27570 = Value(array()); const Value t53924 = K_27569; needObject(t53924); Value X02_27571 = get(t53924, NM(99), SITE(33879)); Value X12_27572 = get(t53924, NM(100), SITE(33880));
for (Walk t53925(({ const Value t53926[] = {K_27569}; call(G.seen_2657, undefined, t53926, uint32_t(1)); })); t53925.next();) { Value q2_27573 = t53925.now();
{
Value S37_27574 = ({ const Value t53927[] = {get(K_27569, NM(101), SITE(33881)), q2_27573}; call(G.lockState_2493, undefined, t53927, uint32_t(2)); });
{ Box* k_27575 = box(Value(0.0));
for (bool t53928 = false;; t53928 = true) { if (t53928) { k_27575 = box(k_27575->v); (k_27575->v = Value((num(k_27575->v) + 1.0)));
 } if (!({ Value t53929 = k_27575->v; less(t53929, lengthOf(get(q2_27573, NM(1565), SITE(33882)), SITE(33883)), 0); })) break;
{
Value X_27576 = ({ Value t53930 = get(q2_27573, NM(1565), SITE(33884)); element(t53930, k_27575->v); });
if ((less(X_27576, Value((num(X02_27571) - 4.0)), 0) || less(X_27576, add(X12_27572, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t53931 = out9_27570; ({ const Value t53932[] = {listed({Value(99.0), Value(function(w3197, "", 0, {K_27569, q2_27573, X_27576}, 2))})}; invoke(t53931, NM(5), SITE(33885), t53932, uint32_t(1)); }); });
if (less(({ Value t53933 = get(S37_27574, NM(94), SITE(33886)); element(t53933, k_27575->v); }), Value(0.999), 0)) {
(void)({ const Value t53934 = out9_27570; ({ const Value t53935[] = {listed({Value((({ Value t53940 = ({ const Value t53936 = K_27569; ({ const Value t53937[] = {X_27576, Value(33.0)}; invoke(t53936, NM(268), SITE(33887), t53937, uint32_t(2)); }); }); less(t53940, ({ const Value t53938 = K_27569; ({ const Value t53939[] = {get(K_27569, NM(827), SITE(33888)), Value(33.0)}; invoke(t53938, NM(268), SITE(33889), t53939, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3198, "", 0, {K_27569, q2_27573, S37_27574, Value(reinterpret_cast<uint64_t>(k_27575), 0)}, 2))})}; invoke(t53934, NM(5), SITE(33890), t53935, uint32_t(1)); }); });
}
if (less(({ Value t53941 = get(S37_27574, NM(94), SITE(33891)); element(t53941, k_27575->v); }), Value(0.999), 0)) {
(void)({ const Value t53942 = out9_27570; ({ const Value t53943[] = {listed({add(G.Z0_2643, Value(0.1)), Value(function(w3199, "", 0, {K_27569, q2_27573, S37_27574, Value(reinterpret_cast<uint64_t>(k_27575), 0)}, 2))})}; invoke(t53942, NM(5), SITE(33892), t53943, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t53944 = out9_27570; ({ const Value t53945[] = {listed({Value(99.0), Value(function(w3200, "", 0, {K_27569, q2_27573}, 2))})}; invoke(t53944, NM(5), SITE(33893), t53945, uint32_t(1)); }); });
{ double i_27577 = 0.0;
for (; ({ double t53947 = i_27577; less(Value(t53947), get(q2_27573, NM(1566), SITE(33894)), 0); }); (i_27577 = (i_27577 + 1.0))) {
for (Walk t53948(f3210(q2_27573, i_27577)); t53948.next();) { Value w_27578 = t53948.now();
if ((({ Value t53949 = get(w_27578, NM(90), SITE(33895)); less(t53949, Value((num(X02_27571) - 2.0)), 1); }) && ({ Value t53950 = get(w_27578, NM(90), SITE(33896)); less(t53950, add(X12_27572, Value(2.0)), 0); }))) {
(void)({ const Value t53951 = out9_27570; ({ const Value t53952[] = {listed({get(w_27578, NM(88), SITE(33897)), Value(function(w3201, "", 0, {K_27569, w_27578}, 2))})}; invoke(t53951, NM(5), SITE(33898), t53952, uint32_t(1)); }); });
}
}
} }
}
}
return out9_27570;
}
// function 89399
Value w3242(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27852 = c.fn->held_()[0];  Value v_27864 = c[0]; 
return ({ const Value t54679 = K_27852; ({ const Value t54680[] = {({ const Value t54681 = K_27852; ({ const Value t54682[] = {({ const Value t54683[] = {v_27864}; call(G.hx6_2744, undefined, t54683, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t54681, NM(199), SITE(34316), t54682, uint32_t(3)); }); })}; invoke(t54679, NM(198), SITE(34317), t54680, uint32_t(1)); }); });
}
// el2 89464
Value f3251(double k_27946, double ox_27947, double oy_27948, Value c2_27886, Value l_27928) { Globals& G = *now_; if (missing(ox_27947)) ox_27947 = 0.0; if (missing(oy_27948)) oy_27948 = 0.0; 
(void)({ const Value t54870 = c2_27886; invoke(t54870, NM(141), SITE(34443), nullptr, uint32_t(0)); });
for (Walk t54871(l_27928); t54871.next();) { const Value t54872 = listOf(t54871.now()); Value x_27949 = element(t54872, 0.0); Value y_27950 = element(t54872, 1.0); Value rx_27951 = element(t54872, 2.0); Value ry_27952 = element(t54872, 3.0);
{
(void)({ const Value t54873 = c2_27886; ({ const Value t54874[] = {({ Value t54875 = add(x_27949, Value((ox_27947 * num(rx_27951)))); add(t54875, Value((num(rx_27951) * k_27946))); }), add(y_27950, Value((oy_27948 * num(ry_27952))))}; invoke(t54873, NM(148), SITE(34444), t54874, uint32_t(2)); }); });
(void)({ const Value t54876 = c2_27886; ({ const Value t54877[] = {add(x_27949, Value((ox_27947 * num(rx_27951)))), add(y_27950, Value((oy_27948 * num(ry_27952)))), Value((num(rx_27951) * k_27946)), Value((num(ry_27952) * k_27946)), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t54876, NM(142), SITE(34445), t54877, uint32_t(7)); }); });
}
}
return undefined;
}
// function 91172
Value w3304(const Call& c) { (void)c;     Value q2_28342 = c[0]; 
return Value((truthy(get(q2_28342, NM(1531), SITE(34965))) ? 1.0 : 0.0));
}
// frontsCity 92652
Value f3455(Value K_29441) { Globals& G = *now_; 
Value l_29442 = ({ const Value t58222 = listed({Value((num(get(K_29441, NM(99), SITE(36264))) - 40.0)), get(K_29441, NM(64), SITE(36265)), add(get(K_29441, NM(100), SITE(36266)), Value(40.0))}); ({ const Value t58223[] = {Value(function(w3456, "", 1, {K_29441}, 2))}; invoke(t58222, NM(41), SITE(36267), t58223, uint32_t(1)); }); });
if (truthy(({ const Value t58224 = l_29442; ({ const Value t58225[] = {TX(2192)}; invoke(t58224, NM(249), SITE(36268), t58225, uint32_t(1)); }); }))) {
(void)({ Value t58226 = listed({TX(2192)}); Value t58227 = get(G.cellOf_2885, NM(485), SITE(36269)); f3332(K_29441, 62.0, 16.0, t58226, t58227, made(SHAPE(423), {Value(true)})); });
}
return undefined;
}
Value w3455(const Call& c) { (void)c;  return Value(f3455(c[0])); }
// function 93181
Value w3493(const Call& c) { (void)c;     Value w_29707 = c[0]; 
return Value(less(lengthOf(w_29707, SITE(36629)), Value(4.0), 0));
}
// gamehall 93364
Value f3509(Value K_29842, Value i_29843, Value T4_29844) { Globals& G = *now_; 
Value P14_29845 = ({ const Value t59403[] = {K_29842, T4_29844}; call(G.at6_2908, undefined, t59403, uint32_t(2)); }); const Value t59404 = K_29842; needObject(t59404); Value L3_29846 = get(t59404, NM(154), SITE(36780)); Value f3_29847 = ({ const Value t59405[] = {K_29842}; call(G.near6_2076, undefined, t59405, uint32_t(1)); }); Value s2_29848 = get(i_29843, NM(86), SITE(36781)); Value q2_29849 = ({ Value t59407 = G.BAND_2789; element(t59407, ({ const Value t59406[] = {s2_29848, Value(7.0)}; call(G.mod2_2856, undefined, t59406, uint32_t(2)); })); }); Value q22_29850 = ({ Value t59409 = G.BAND_2789; element(t59409, ({ const Value t59408[] = {add(s2_29848, Value(3.0)), Value(7.0)}; call(G.mod2_2856, undefined, t59408, uint32_t(2)); })); });
(void)({ const Value t59410 = P14_29845; ({ const Value t59411[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t59412[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_29847, undefined, t59412, uint32_t(1)); })}; invoke(t59410, NM(212), SITE(36782), t59411, uint32_t(5)); }); });
(void)({ const Value t59413 = P14_29845; ({ const Value t59414[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t59415[] = {K_29842, q2_29849, Value(0.9)}; call(G.lit4_2804, undefined, t59415, uint32_t(3)); })}; invoke(t59413, NM(212), SITE(36783), t59414, uint32_t(5)); }); });
(void)({ const Value t59416 = P14_29845; ({ const Value t59417[] = {TX(2326), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t59418 = K_29842; ({ const Value t59419[] = {G.WHITE23_2782, Value(0.97)}; invoke(t59418, NM(198), SITE(36784), t59419, uint32_t(2)); }); })}; invoke(t59416, NM(60), SITE(36785), t59417, uint32_t(5)); }); });
(void)({ const Value t59420 = P14_29845; ({ const Value t59421[] = {({ Value t59423 = listed({TX(2283), TX(2327), TX(2328)}); element(t59423, ({ const Value t59422[] = {s2_29848, Value(3.0)}; call(G.mod2_2856, undefined, t59422, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t59424 = K_29842; ({ const Value t59425[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t59424, NM(198), SITE(36786), t59425, uint32_t(2)); }); })}; invoke(t59420, NM(60), SITE(36787), t59421, uint32_t(5)); }); });
(void)({ const Value t59426 = P14_29845; ({ const Value t59427[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t59428 = K_29842; ({ const Value t59429[] = {({ const Value t59430 = K_29842; ({ const Value t59431[] = {({ const Value t59432 = L3_29846; ({ const Value t59433[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t59432, NM(237), SITE(36788), t59433, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t59434[] = {K_29842}; call(G.eve3_2802, undefined, t59434, uint32_t(1)); })))))}; invoke(t59430, NM(199), SITE(36789), t59431, uint32_t(3)); }); })}; invoke(t59428, NM(198), SITE(36790), t59429, uint32_t(1)); }); })}; invoke(t59426, NM(212), SITE(36791), t59427, uint32_t(5)); }); });
(void)({ const Value t59435 = P14_29845; ({ const Value t59436[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t59437[] = {K_29842, q22_29850, Value(0.7)}; call(G.lit4_2804, undefined, t59437, uint32_t(3)); })}; invoke(t59435, NM(212), SITE(36792), t59436, uint32_t(5)); }); });
Value l_29851 = Value(array());
{ double e_29853 = 0.0;
for (; (e_29853 <= 26.0); (e_29853 = (e_29853 + 1.0))) {
(void)({ const Value t59439 = l_29851; ({ const Value t59440[] = {listed({Value(((-19.0) + ((e_29853 * 38.0) / 26.0))), Value(11.2)})}; invoke(t59439, NM(5), SITE(36793), t59440, uint32_t(1)); }); });
} }
(void)({ const Value t59441[] = {K_29842, P14_29845, l_29851, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t59442[] = {K_29842}; call(G.eve3_2802, undefined, t59442, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2129, undefined, t59441, uint32_t(6)); });
Value l2_29852 = Value(array());
{ double e_29854 = 0.0;
for (; (e_29854 <= 14.0); (e_29854 = (e_29854 + 1.0))) {
(void)({ const Value t59444 = l2_29852; ({ const Value t59445[] = {listed({Value(((-8.0) + ((e_29854 * 16.0) / 14.0))), Value(7.0)})}; invoke(t59444, NM(5), SITE(36794), t59445, uint32_t(1)); }); });
} }
(void)({ const Value t59446[] = {K_29842, P14_29845, l2_29852, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t59447[] = {K_29842}; call(G.eve3_2802, undefined, t59447, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2129, undefined, t59446, uint32_t(6)); });
(void)({ const Value t59448[] = {K_29842, P14_29845, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_29849}; call(G.pole_2914, undefined, t59448, uint32_t(8)); });
(void)({ const Value t59449[] = {K_29842, P14_29845, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1431), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(558), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate3_2808, undefined, t59449, uint32_t(9)); });
(void)({ const Value t59450[] = {K_29842, P14_29845, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2329), q22_29850}; call(G.plate3_2808, undefined, t59450, uint32_t(8)); });
{ double e_29855 = 0.0;
for (; (e_29855 < 5.0); (e_29855 = (e_29855 + 1.0))) {
if (less(({ const Value t59452 = T4_29844; ({ const Value t59453[] = {Value((10.0 + e_29855))}; invoke(t59452, NM(108), SITE(36795), t59453, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t59454[] = {K_29842, Value(({ double t59455 = (num(get(i_29843, NM(64), SITE(36796))) - 15.0); (t59455 + (e_29855 * 6.4)); })), Value((num(get(i_29843, NM(88), SITE(36797))) - 4.0)), ({ Value t59457 = listed({TX(2237), TX(2238), TX(1944), TX(2241), TX(2240)}); element(t59457, ({ const Value t59456[] = {add(s2_29848, Value((e_29855 * 3.0))), Value(5.0)}; call(G.mod2_2856, undefined, t59456, uint32_t(2)); })); }), Value((truthy(double(i32(e_29855) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_29848, Value(e_29855))}; call(G.park3_2911, undefined, t59454, uint32_t(6)); });
}
} }
return undefined;
}
Value w3509(const Call& c) { (void)c;  return Value(f3509(c[0], c[1], c[2])); }
// note2 97174
Value f3566(Value l_30341, Value c2_30342, Value X_30319, Value Y_30320, Value out9_30322, Box* n3_30328) { Globals& G = *now_; 
if (truthy(({ const Value t60808 = ({ const bool t60807 = !truthy(l_30341); t60807 ? Value(t60807) : get(l_30341, NM(1563), SITE(37525)); }); truthy(t60808) ? t60808 : Value(less(lengthOf(l_30341, SITE(37526)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t60810 = listOf(({ const Value t60809[] = {get(c2_30342, NM(49), SITE(37527))}; call(G.colourOf_3036, undefined, t60809, uint32_t(1)); })); Value q2_30343 = element(t60810, 0.0); Value a2_30344 = element(t60810, 1.0); double al_30345 = (num(a2_30344) * num(get(c2_30342, NM(163), SITE(37528))));
if (((al_30345 < 0.6) || !equal(get(c2_30342, NM(281), SITE(37529)), TX(99)))) {
return undefined;
}
Value x02_30346 = Value(1000000000.0); Value x12_30347 = Value((-1000000000.0)); Value y02_30348 = Value(1000000000.0); Value y12_30349 = Value((-1000000000.0));
{ double i_30351 = 0.0;
for (; ({ double t60812 = i_30351; less(Value(t60812), lengthOf(l_30341, SITE(37530)), 0); }); (i_30351 = (i_30351 + 1.0))) {
{
Value X__30352 = ({ const Value t60813[] = {element(element(l_30341, i_30351), 0.0)}; call(X_30319, undefined, t60813, uint32_t(1)); }); Value Y__30353 = ({ const Value t60814[] = {element(element(l_30341, i_30351), 1.0)}; call(Y_30320, undefined, t60814, uint32_t(1)); });
if (less(X__30352, x02_30346, 0)) {
(void)(x02_30346 = X__30352);
}
if (less(X__30352, x12_30347, 1)) {
(void)(x12_30347 = X__30352);
}
if (less(Y__30353, y02_30348, 0)) {
(void)(y02_30348 = Y__30353);
}
if (less(Y__30353, y12_30349, 1)) {
(void)(y12_30349 = Y__30353);
}
}
} }
if ((({ double t60817 = ({ Value t60815 = x12_30347; (num(t60815) - num(x02_30346)); }); (t60817 * ({ Value t60816 = y12_30349; (num(t60816) - num(y02_30348)); })); }) < 0.06)) {
return undefined;
}
Value p_30350 = Value(array());
for (Walk t60818(l_30341); t60818.next();) { const Value t60819 = listOf(t60818.now()); Value x_30354 = element(t60819, 0.0); Value y_30355 = element(t60819, 1.0);
{
Value X__30356 = ({ const Value t60820[] = {x_30354}; call(X_30319, undefined, t60820, uint32_t(1)); }); Value Y__30357 = ({ const Value t60821[] = {y_30355}; call(Y_30320, undefined, t60821, uint32_t(1)); }); Value o_30358 = element(p_30350, (num(lengthOf(p_30350, SITE(37531))) - 1.0));
if ((!truthy(o_30358) || (({ double t60822 = std::fabs((num(element(o_30358, 0.0)) - num(X__30356))); (t60822 + std::fabs((num(element(o_30358, 1.0)) - num(Y__30357)))); }) > 0.02))) {
(void)({ const Value t60823 = p_30350; ({ const Value t60824[] = {listed({X__30356, Y__30357})}; invoke(t60823, NM(5), SITE(37532), t60824, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_30350, SITE(37533)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t60825 = out9_30322; ({ const Value t60826[] = {made(SHAPE(562), {p_30350, q2_30343, Value(al_30345), Value(({ const double t60827 = num(n3_30328->v); n3_30328->v = Value((t60827 + 1.0)); t60827; })), get(l_30341, NM(40), SITE(37534)), x02_30346, x12_30347, y02_30348, y12_30349})}; invoke(t60825, NM(5), SITE(37535), t60826, uint32_t(1)); }); });
return undefined;
}
// function 98784
Value w3685(const Call& c) { (void)c;   const Value z_31216 = c.fn->held_()[0]; const Value Z6_31200 = c.fn->held_()[1]; Box* i_31215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_31213 = c.fn->held_()[3]; const double c0_31195 = num(c.fn->held_()[4]); const Value sc_31186 = c.fn->held_()[5]; const Value b_31192 = c.fn->held_()[6]; const double turn5_31196 = num(c.fn->held_()[7]); const Value out9_31188 = c.fn->held_()[8];  Value e_31224 = c[0]; 
return ({ Value t62015 = add(f3682(Value((num(add(z_31216, element(Z6_31200, add(i_31215->v, Value(1.0))))) / 2.0)), side7_31213, c0_31195, sc_31186, b_31192, turn5_31196), e_31224); f3683(t62015, Value((num(add(z_31216, element(Z6_31200, add(i_31215->v, Value(1.0))))) / 2.0)), side7_31213, sc_31186, out9_31188); });
}
// area5 101367
Value f3774(Value p_31783, Value f3_31784, Value w_31744, Value A3_31750, double S03_31747, Value S110_31748, double step4_31752, Value P14_31745, Value at14_31746, Value V3_31751) { Globals& G = *now_; 
if (less(({ Arr* t62870 = array(1); spread(t62870, f3_31784); const Value t62870r = call(G.max10_3164, undefined, t62870->a, uint32_t(t62870->n)); keep(t62870); t62870r; }), Value(1.02), 1)) {
{
double s2_31785 = (num(({ Value t62871 = element(element(p_31783, 0.0), 0.0); add(t62871, element(element(p_31783, double(i32(num(lengthOf(p_31783, SITE(38472)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t62872 = listOf(f3771(s2_31785, w_31744)); Value n3_31786 = element(t62872, 0.0); Value g_31787 = element(t62872, 1.0); Value dark4_31789 = f3772(f3_31784, s2_31785, A3_31750);
for (Walk t62873(listed({listed({Value((-1000.0)), n3_31786, dark4_31789}), listed({n3_31786, g_31787, f3_31784}), listed({g_31787, Value(1000.0), dark4_31789})})); t62873.next();) { const Value t62874 = listOf(t62873.now()); Value lo_31802 = element(t62874, 0.0); Value hi_31803 = element(t62874, 1.0); Value c2_31804 = element(t62874, 2.0);
{
Value q2_31805 = f3775(lo_31802, hi_31803, p_31783);
if (less(lengthOf(q2_31805, SITE(38473)), Value(2.0), 1)) {
(void)f3778(q2_31805, c2_31804, S03_31747, S110_31748, step4_31752, P14_31745, at14_31746, V3_31751);
}
}
}
}
} else {
(void)f3778(p_31783, f3_31784, S03_31747, S110_31748, step4_31752, P14_31745, at14_31746, V3_31751);
}
return undefined;
}
// function 103955
Value w3922(const Call& c) { (void)c;   const Value p_32647 = c.fn->held_()[0];  Value e_32649 = c[0]; 
return Value(equal(element(e_32649, 0.0), p_32647));
}
// function 104034
Value w3929(const Call& c) { (void)c;   const Value g_32695 = c.fn->held_()[0]; const Value card3_32686 = c.fn->held_()[1]; const double k_32692 = num(c.fn->held_()[2]);  const Value t64712 = listOf(c[0]); Value x_32709 = element(t64712, 0.0); Value y_32710 = element(t64712, 1.0); Value i_32711 = c[1]; 
return ({ const Value t64713 = g_32695; const Value t64714 = element(t64713, (truthy(i_32711) ? TX(89) : TX(90))); ({ const Value t64715[] = {Value(((num(x_32709) - num(get(card3_32686, NM(304), SITE(40001)))) * k_32692)), Value(((num(get(card3_32686, NM(612), SITE(40002))) - num(y_32710)) * k_32692))}; call(t64714, t64713, t64715, uint32_t(2)); }); });
}
// function 105502
Value w4037(const Call& c) { (void)c;   const Value f3_33370 = c.fn->held_()[0];  Value i_33375 = c[0]; 
return Value(((num(element(get(f3_33370, NM(110), SITE(40889)), i_33375)) * 0.42) + 46.0));
}
// W8 106242
Value f4142(double i2_34085, Value h4_34086, Value C5_34049, double z_34055, double s0_34047, Value l_34059, Value P14_34042) { 
return listed({Value((num(h4_34086) * 0.4)), Value(({ double t67075 = (2.4 * f4141(i2_34085, s0_34047, l_34059, P14_34042)); (t67075 / num(element(get(C5_34049, NM(265), SITE(41605)), z_34055))); }))});
}
// e 106270
Value w4155(const Call& c) { Globals& G = *now_; (void)c;   const Value p_34143 = c.fn->held_()[0]; const Value side7_34142 = c.fn->held_()[1]; const double o_34144 = num(c.fn->held_()[2]); const Value out9_34094 = c.fn->held_()[3];  Value h4_34145 = c[0]; 
Value b_34146 = ({ const Value t67190[] = {p_34143, Value((num(side7_34142) * o_34144))}; call(G.bow2_3029, undefined, t67190, uint32_t(2)); });
return listed({({ Value t67191 = get(p_34143, NM(0), SITE(41658)); add(t67191, Value((num(get(p_34143, NM(110), SITE(41659))) * num(b_34146)))); }), Value((num(h4_34145) - num(get(out9_34094, NM(33), SITE(41660))))), ({ Value t67192 = get(p_34143, NM(88), SITE(41661)); add(t67192, Value((num(get(p_34143, NM(97), SITE(41662))) * num(b_34146)))); })});
}
// back4 109274
Value f4359(Value p_35298, double tw_34629, double kE_34631, double S37_34619, double sideY_34628, double th_34630, double TT_34621) { 
return ({ Value t68834 = element(p_35298, 0.0); f4274(t68834, element(p_35298, 1.0), Value(0.0), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); });
}
Value w4359(const Call& c) { (void)c; const double tw_34629 = num(c.fn->held_()[0]); const double kE_34631 = num(c.fn->held_()[1]); const double S37_34619 = num(c.fn->held_()[2]); const double sideY_34628 = num(c.fn->held_()[3]); const double th_34630 = num(c.fn->held_()[4]); const double TT_34621 = num(c.fn->held_()[5]); return Value(f4359(c[0], tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621)); }
// function 109296
Value w4368(const Call& c) { (void)c;   const Value m4_35333 = c.fn->held_()[0]; const Value rim4_35322 = c.fn->held_()[1]; const Value L3_35334 = c.fn->held_()[2]; const Value s2_35332 = c.fn->held_()[3];  const Value t68841 = listOf(c[0]); Value a2_35346 = element(t68841, 0.0); Value b_35347 = element(t68841, 1.0); 
return f4366(({ Arr* t68842 = array(2); spread(t68842, element(L3_35334, b_35347)); t68842->push(a2_35346); const Value t68842r = call(rim4_35322, undefined, t68842->a, uint32_t(t68842->n)); keep(t68842); t68842r; }), s2_35332);
}
// function 109508
Value w4402(const Call& c) { (void)c;     Value p_35490 = c[0]; 
return element(p_35490, 0.0);
}
// lug 112975
Value f4442(Value P14_35669, double x_35670, double r_35671, double w_35672, Value small10_35673) { Globals& G = *now_; 
Value d_35674 = ({ const Value t69805[] = {Value((x_35670 - (w_35672 / 2.0))), Value(0.0), Value((x_35670 + (w_35672 / 2.0))), Value((2.0 * r_35671)), Value((w_35672 * 0.22))}; call(G.bx_3451, undefined, t69805, uint32_t(5)); });
(void)({ const Value t69806 = P14_35669; ({ const Value t69807[] = {d_35674, TX(2523)}; invoke(t69806, NM(76), SITE(42936), t69807, uint32_t(2)); }); });
double n3_35675 = (truthy(small10_35673) ? 9.0 : 11.0);
{ double i_35676 = 0.0;
for (; (i_35676 < n3_35675); (i_35676 = (i_35676 + 1.0))) {
{
Value y_35677 = ({ const Value t69809[] = {Value(4.0), Value(((2.0 * r_35671) - 8.0)), Value((i_35676 / (n3_35675 - 1.0)))}; call(G.I_3449, undefined, t69809, uint32_t(3)); }); double k_35678 = (std::cos((((num(y_35677) / r_35671) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t69810 = P14_35669; ({ const Value t69811[] = {glue({TX(1626), Value(((x_35670 - (w_35672 / 2.0)) + 1.0)), TX(25), ({ const Value t69812[] = {Value((num(y_35677) - (k_35678 * 0.2)))}; call(G.N4_3448, undefined, t69812, uint32_t(1)); }), TX(2481), Value((x_35670 - 1.0)), TX(25), ({ const Value t69813[] = {add(y_35677, Value(k_35678))}; call(G.N4_3448, undefined, t69813, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t69810, NM(1775), SITE(42937), t69811, uint32_t(4)); }); });
(void)({ const Value t69814 = P14_35669; ({ const Value t69815[] = {glue({TX(1626), Value(((x_35670 + (w_35672 / 2.0)) - 1.0)), TX(25), ({ const Value t69816[] = {Value(((num(y_35677) - (k_35678 * 0.2)) + 3.0))}; call(G.N4_3448, undefined, t69816, uint32_t(1)); }), TX(2481), Value((x_35670 + 1.0)), TX(25), ({ const Value t69817[] = {add(add(y_35677, Value(k_35678)), Value(3.0))}; call(G.N4_3448, undefined, t69817, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t69814, NM(1775), SITE(42938), t69815, uint32_t(4)); }); });
}
} }
(void)({ const Value t69818 = P14_35669; ({ const Value t69819[] = {d_35674, Value(0.0), Value((2.0 * r_35671)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.4), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t69818, NM(1776), SITE(42939), t69819, uint32_t(4)); }); });
return undefined;
}
// clip 132429
Value w4506(const Call& c) { (void)c;   const Value q2_35992 = c.fn->held_()[0]; const Value near13_35994 = c.fn->held_()[1]; const double s2_35993 = num(c.fn->held_()[2]); const Value far6_35995 = c.fn->held_()[3];  Value c2_36007 = c[0]; Value kind3_36008 = c[1]; 
if (!truthy(get(q2_35992, NM(350), SITE(43234)))) {
(void)({ const Value t70372 = c2_36007; ({ const Value t70373[] = {f4502(kind3_36008, near13_35994, s2_35993, far6_35995)}; invoke(t70372, NM(262), SITE(43235), t70373, uint32_t(1)); }); });
}
return undefined;
}
// person4 133845
Value f4528(Value c2_36223, Value X_36224, Value ground4_36225, Value k_36226, Value a2_36227) { Globals& G = *now_; 
Value s2_36228 = get(a2_36227, NM(64), SITE(43424)); Value L3_36229 = get(a2_36227, NM(70), SITE(43425));
(void)(G.Fx_4072 = X_36224);
(void)(G.Fy_4073 = (num(ground4_36225) - (num(get(a2_36227, NM(33), SITE(43426))) * num(k_36226))));
(void)(G.Fk_4074 = k_36226);
(void)(G.Fc_4075 = std::cos(num(get(a2_36227, NM(625), SITE(43427)))));
(void)(G.Fs_4076 = std::sin(num(get(a2_36227, NM(625), SITE(43428)))));
double near13_36230 = ((G.Fc_4075 >= 0.0) ? 1.0 : 0.0); bool back4_36231 = (G.Fs_4076 < (-0.5)); bool thin2_36232 = less(k_36226, Value(14.0), 0); Value lean5_36233 = element(s2_36228, 1.0); double shx_36234 = (std::sin(num(lean5_36233)) * G.TR2_4044); Value shy_36235 = ({ Value t70750 = element(s2_36228, 0.0); add(t70750, Value((std::cos(num(lean5_36233)) * G.TR2_4044))); }); Value nod_36236 = ({ double t70751 = (num(lean5_36233) * 0.6); add(Value(t70751), element(s2_36228, 2.0)); }); double hx7_36237 = ((shx_36234 + (std::sin(num(lean5_36233)) * 0.1)) + (std::sin(num(nod_36236)) * 0.15)); Value hy2_36238 = add(add(shy_36235, Value(0.07)), Value((std::cos(num(nod_36236)) * 0.15))); Value far6_36239 = ((std::fabs(G.Fc_4075) < 0.5) ? get(L3_36229, NM(204), SITE(43429)) : TX(2588));
(void)({ const Value t70752 = c2_36223; invoke(t70752, NM(54), SITE(43430), nullptr, uint32_t(0)); });
(void)({ const Value t70754 = ({ const Value t70753 = TX(72); set(c2_36223, NM(138), t70753, SITE(43431)); t70753; }); set(c2_36223, NM(139), t70754, SITE(43432)); t70754; });
if (({ Value t70755 = get(a2_36227, NM(583), SITE(43433)); !equal(t70755, ({ 0.0; undefined; })); })) {
(void)({ const Value t70756 = c2_36223; const Value t70758 = get(t70756, NM(163), SITE(43434)); const double t70759 = (num(t70758) * num(get(a2_36227, NM(583), SITE(43435)))); set(t70756, NM(163), Value(t70759), SITE(43436)); t70759; });
}
(void)f4526(c2_36223, a2_36227, (1.0 - near13_36230), shx_36234, shy_36235, far6_36239);
if (back4_36231) {
(void)f4526(c2_36223, a2_36227, near13_36230, shx_36234, shy_36235, get(L3_36229, NM(204), SITE(43437)));
}
if (truthy(({ const Value t70760 = get(a2_36227, NM(10), SITE(43438)); !truthy(t70760) ? t70760 : Value((back4_36231 || ((equal(get(a2_36227, NM(10), SITE(43439)), TX(2589)) || equal(get(a2_36227, NM(10), SITE(43440)), TX(1396))) && (near13_36230 == 1.0)))); }))) {
(void)f4533(c2_36223, a2_36227, k_36226);
}
(void)f4527(c2_36223, a2_36227, (1.0 - near13_36230), far6_36239);
(void)f4527(c2_36223, a2_36227, near13_36230, get(L3_36229, NM(204), SITE(43441)));
(void)({ double t70767 = (0.17 + (0.12 * std::fabs(G.Fs_4076))); Value t70768 = ({ const Value t70761[] = {Value(0.0), Value(0.0)}; call(G.fx_4077, undefined, t70761, uint32_t(2)); }); Value t70769 = ({ const Value t70762[] = {add(element(s2_36228, 0.0), Value(0.02))}; call(G.fy_4078, undefined, t70762, uint32_t(1)); }); Value t70770 = ({ const Value t70763[] = {Value((shx_36234 * 0.5)), Value(0.0)}; call(G.fx_4077, undefined, t70763, uint32_t(2)); }); Value t70771 = ({ const Value t70764[] = {Value((num(add(element(s2_36228, 0.0), shy_36235)) / 2.0))}; call(G.fy_4078, undefined, t70764, uint32_t(1)); }); Value t70772 = ({ const Value t70765[] = {Value(shx_36234), Value(0.0)}; call(G.fx_4077, undefined, t70765, uint32_t(2)); }); Value t70773 = ({ const Value t70766[] = {Value((num(shy_36235) - 0.08))}; call(G.fy_4078, undefined, t70766, uint32_t(1)); }); Value t70774 = get(L3_36229, NM(204), SITE(43442)); f4525(c2_36223, t70767, t70768, t70769, t70770, t70771, t70772, t70773, t70774, get(L3_36229, NM(143), SITE(43443))); });
if ((equal(get(a2_36227, NM(149), SITE(43444)), TX(2590)) && !thin2_36232)) {
{
(void)({ const Value t70775 = get(L3_36229, NM(125), SITE(43445)); set(c2_36223, NM(140), t70775, SITE(43446)); t70775; });
(void)({ const double t70776 = Jmax(1.0, (0.045 * num(k_36226))); set(c2_36223, NM(144), Value(t70776), SITE(43447)); t70776; });
(void)({ const Value t70777 = c2_36223; invoke(t70777, NM(141), SITE(43448), nullptr, uint32_t(0)); });
(void)({ const Value t70778 = c2_36223; ({ const Value t70779[] = {({ const Value t70780[] = {Value(((shx_36234 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4077, undefined, t70780, uint32_t(2)); }), ({ const Value t70781[] = {add(element(s2_36228, 0.0), Value(0.27))}; call(G.fy_4078, undefined, t70781, uint32_t(1)); })}; invoke(t70778, NM(148), SITE(43449), t70779, uint32_t(2)); }); });
(void)({ const Value t70782 = c2_36223; ({ const Value t70783[] = {({ const Value t70784[] = {Value(((shx_36234 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4077, undefined, t70784, uint32_t(2)); }), ({ const Value t70785[] = {add(element(s2_36228, 0.0), Value(0.27))}; call(G.fy_4078, undefined, t70785, uint32_t(1)); })}; invoke(t70782, NM(147), SITE(43450), t70783, uint32_t(2)); }); });
(void)({ const Value t70786 = c2_36223; invoke(t70786, NM(145), SITE(43451), nullptr, uint32_t(0)); });
}
}
Value HX_36240 = ({ const Value t70787[] = {Value(hx7_36237), Value(0.0)}; call(G.fx_4077, undefined, t70787, uint32_t(2)); }); Value HY_36241 = ({ const Value t70788[] = {hy2_36238}; call(G.fy_4078, undefined, t70788, uint32_t(1)); }); double R3_36242 = ({ double t70789 = (less(k_36226, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t70789, ((truthy(get(a2_36227, NM(1028), SITE(43452))) ? 0.148 : 0.112) * num(k_36226))); });
(void)({ const double t70790 = (less(k_36226, Value(11.0), 0) ? 0.7 : (thin2_36232 ? 1.0 : 1.2)); set(c2_36223, NM(144), Value(t70790), SITE(43453)); t70790; });
(void)({ const Value t70791 = get(L3_36229, NM(204), SITE(43454)); set(c2_36223, NM(140), t70791, SITE(43455)); t70791; });
(void)({ const Value t70793 = (truthy(({ const Value t70792 = get(a2_36227, NM(1028), SITE(43458)); !truthy(t70792) ? t70792 : get(L3_36229, NM(1793), SITE(43459)); })) ? get(L3_36229, NM(125), SITE(43456)) : get(L3_36229, NM(115), SITE(43457))); set(c2_36223, NM(49), t70793, SITE(43460)); t70793; });
(void)({ const Value t70794 = c2_36223; invoke(t70794, NM(141), SITE(43461), nullptr, uint32_t(0)); });
(void)({ const Value t70795 = c2_36223; ({ const Value t70796[] = {HX_36240, HY_36241, Value(R3_36242), Value(0.0), Value(G.TAU62_4020)}; invoke(t70795, NM(158), SITE(43462), t70796, uint32_t(5)); }); });
(void)({ const Value t70797 = c2_36223; invoke(t70797, NM(143), SITE(43463), nullptr, uint32_t(0)); });
(void)({ const Value t70798 = c2_36223; invoke(t70798, NM(145), SITE(43464), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_36227, NM(1028), SITE(43465))) && !thin2_36232)) {
{
double d_36243 = ((G.Fc_4075 < 0.0) ? M_PI : 0.0); double open11_36244 = (back4_36231 ? 0.0 : ((std::fabs(G.Fc_4075) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t70799 = get(L3_36229, NM(114), SITE(43466)); set(c2_36223, NM(49), t70799, SITE(43467)); t70799; });
(void)({ const Value t70800 = c2_36223; invoke(t70800, NM(141), SITE(43468), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4075) > 0.5) && !back4_36231)) {
(void)({ const Value t70801 = c2_36223; ({ const Value t70802[] = {HX_36240, HY_36241, Value(R3_36242), Value((truthy(d_36243) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_36243) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t70801, NM(158), SITE(43469), t70802, uint32_t(5)); }); });
} else {
(void)({ const Value t70803 = c2_36223; ({ const Value t70804[] = {HX_36240, HY_36241, Value(R3_36242), Value((back4_36231 ? 0.0 : (M_PI + (0.25 * open11_36244)))), Value((back4_36231 ? G.TAU62_4020 : ((-0.25) * open11_36244)))}; invoke(t70803, NM(158), SITE(43470), t70804, uint32_t(5)); }); });
}
(void)({ const Value t70805 = c2_36223; invoke(t70805, NM(146), SITE(43471), nullptr, uint32_t(0)); });
(void)({ const Value t70806 = c2_36223; invoke(t70806, NM(143), SITE(43472), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t70808 = ({ const Value t70807 = get(a2_36227, NM(1028), SITE(43473)); !truthy(t70807) ? t70807 : Value(!thin2_36232); }); !truthy(t70808) ? t70808 : Value(!back4_36231); }))) {
{
(void)({ const Value t70809 = (truthy(get(L3_36229, NM(1793), SITE(43475))) ? TX(2591) : get(L3_36229, NM(125), SITE(43474))); set(c2_36223, NM(49), t70809, SITE(43476)); t70809; });
(void)({ const Value t70810 = get(L3_36229, NM(204), SITE(43477)); set(c2_36223, NM(140), t70810, SITE(43478)); t70810; });
(void)({ const double t70811 = 0.9; set(c2_36223, NM(144), Value(t70811), SITE(43479)); t70811; });
(void)({ const Value t70812 = c2_36223; invoke(t70812, NM(54), SITE(43480), nullptr, uint32_t(0)); });
(void)({ const Value t70813 = c2_36223; ({ const Value t70814[] = {HX_36240, HY_36241}; invoke(t70813, NM(165), SITE(43481), t70814, uint32_t(2)); }); });
double d_36245 = ((G.Fc_4075 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t70815 = c2_36223; ({ const Value t70816[] = {Value(({ double t70817 = (num(nod_36236) * d_36245); (t70817 * std::fabs(G.Fc_4075)); }))}; invoke(t70815, NM(531), SITE(43482), t70816, uint32_t(1)); }); });
(void)({ const Value t70818 = c2_36223; invoke(t70818, NM(141), SITE(43483), nullptr, uint32_t(0)); });
if (!truthy(get(L3_36229, NM(1793), SITE(43484)))) {
{
(void)({ const Value t70819 = c2_36223; ({ const Value t70820[] = {Value(0.0), Value(0.0), Value((R3_36242 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t70819, NM(158), SITE(43485), t70820, uint32_t(5)); }); });
(void)({ const Value t70821 = c2_36223; invoke(t70821, NM(143), SITE(43486), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4075) > 0.5)) {
{
(void)({ const Value t70822 = c2_36223; ({ const Value t70823[] = {Value(((d_36245 * R3_36242) * 0.28)), Value(((-R3_36242) * 0.36))}; invoke(t70822, NM(148), SITE(43487), t70823, uint32_t(2)); }); });
(void)({ const Value t70824 = c2_36223; ({ const Value t70825[] = {Value(((d_36245 * R3_36242) * 0.92)), Value(((-R3_36242) * 0.3))}; invoke(t70824, NM(147), SITE(43488), t70825, uint32_t(2)); }); });
(void)({ const Value t70826 = c2_36223; ({ const Value t70827[] = {Value(((d_36245 * R3_36242) * 0.96)), Value((R3_36242 * 0.2))}; invoke(t70826, NM(147), SITE(43489), t70827, uint32_t(2)); }); });
(void)({ const Value t70828 = c2_36223; ({ const Value t70829[] = {Value(((d_36245 * R3_36242) * 0.34)), Value((R3_36242 * 0.24))}; invoke(t70828, NM(147), SITE(43490), t70829, uint32_t(2)); }); });
}
} else {
(void)({ const Value t70830 = c2_36223; ({ const Value t70831[] = {Value((((-R3_36242) * 0.62) + ((G.Fc_4075 * R3_36242) * 0.3))), Value(((-R3_36242) * 0.36)), Value((R3_36242 * 1.24)), Value((R3_36242 * 0.56))}; invoke(t70830, NM(235), SITE(43491), t70831, uint32_t(4)); }); });
}
(void)({ const Value t70832 = c2_36223; invoke(t70832, NM(146), SITE(43492), nullptr, uint32_t(0)); });
(void)({ const Value t70833 = c2_36223; invoke(t70833, NM(143), SITE(43493), nullptr, uint32_t(0)); });
(void)({ const Value t70834 = c2_36223; invoke(t70834, NM(145), SITE(43494), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70835 = c2_36223; invoke(t70835, NM(61), SITE(43495), nullptr, uint32_t(0)); });
}
}
if (!back4_36231) {
{
(void)f4526(c2_36223, a2_36227, near13_36230, shx_36234, shy_36235, get(L3_36229, NM(204), SITE(43496)));
if ((std::fabs(G.Fc_4075) < 0.5)) {
(void)f4526(c2_36223, a2_36227, (1.0 - near13_36230), shx_36234, shy_36235, get(L3_36229, NM(204), SITE(43497)));
}
if (truthy(({ const Value t70836 = get(a2_36227, NM(10), SITE(43498)); !truthy(t70836) ? t70836 : Value(!((equal(get(a2_36227, NM(10), SITE(43499)), TX(2589)) || equal(get(a2_36227, NM(10), SITE(43500)), TX(1396))) && (near13_36230 == 1.0))); }))) {
(void)f4533(c2_36223, a2_36227, k_36226);
}
}
}
(void)({ const Value t70837 = c2_36223; invoke(t70837, NM(61), SITE(43501), nullptr, uint32_t(0)); });
return undefined;
}
Value w4528(const Call& c) { (void)c;  return Value(f4528(c[0], c[1], c[2], c[3], c[4])); }
// fun 137283
bool f4555(Value c2_36438) { Globals& G = *now_; 
return ({ Value t71264 = ({ const Value t71263[] = {c2_36438}; call(G.headOf_4137, undefined, t71263, uint32_t(1)); }); equal(t71264, G.FUN_4135); });
}
Value w4555(const Call& c) { (void)c;  return Value(f4555(c[0])); }
// calm 137899
Value f4583(Value g_36554, double hold4_36555) { if (missing(hold4_36555)) hold4_36555 = 12.0; 
Value n3_36556 = lengthOf(g_36554, SITE(43880));
if (less(n3_36556, Value(8.0), 0)) {
return g_36554;
}

Value x_36558 = ({ const Value t71482 = global(NM(403), SITE(43881)); ({ const Value t71483[] = {g_36554}; invoke(t71482, NM(80), SITE(43882), t71483, uint32_t(1)); }); }); Value r_36559 = ({ const Value t71484 = f4584(x_36558, n3_36556, hold4_36555); ({ const Value t71485[] = {Value(function(w4585, "", 2, {g_36554}, 2))}; invoke(t71484, NM(41), SITE(43883), t71485, uint32_t(1)); }); }); Value p_36560 = ({ const Value t71486 = global(NM(403), SITE(43884)); ({ const Value t71487[] = {r_36559}; invoke(t71486, NM(80), SITE(43885), t71487, uint32_t(1)); }); });
Value rr2_36561 = ({ const Value t71488 = r_36559; ({ const Value t71489[] = {Value(function(w4586, "", 2, {}, 2)), Value(0.0)}; invoke(t71488, NM(478), SITE(43886), t71489, uint32_t(2)); }); });
{ double k_36572 = 0.0;
for (; ((k_36572 < 120.0) && less(rr2_36561, Value(1e-10), 1)); (k_36572 = (k_36572 + 1.0))) {
{
Value q2_36573 = f4584(p_36560, n3_36556, hold4_36555); double al_36574 = ({ Value t71493 = rr2_36561; (num(t71493) / num(({ const Value t71491 = p_36560; ({ const Value t71492[] = {Value(function(w4587, "", 3, {q2_36573}, 2)), Value(0.0)}; invoke(t71491, NM(478), SITE(43887), t71492, uint32_t(2)); }); }))); });
double s2_36575 = 0.0;
{ double i_36579 = 0.0;
for (; less(Value(i_36579), n3_36556, 0); (i_36579 = (i_36579 + 1.0))) {
{
(void)({ const Value t71495 = x_36558; const Value t71496 = Value(i_36579); const Value t71497 = element(t71495, t71496); const Value t71498 = add(t71497, Value((al_36574 * num(element(p_36560, i_36579))))); put(t71495, t71496, t71498); t71498; });
(void)({ const Value t71499 = r_36559; const Value t71500 = Value(i_36579); const Value t71501 = element(t71499, t71500); const double t71502 = (num(t71501) - (al_36574 * num(element(q2_36573, i_36579)))); put(t71499, t71500, Value(t71502)); t71502; });
(void)(s2_36575 = ({ double t71504 = s2_36575; (t71504 + ({ Value t71503 = element(r_36559, i_36579); (num(t71503) * num(element(r_36559, i_36579))); })); }));
}
} }
{ double i_36580 = 0.0;
for (; less(Value(i_36580), n3_36556, 0); (i_36580 = (i_36580 + 1.0))) {
(void)({ double t71510 = i_36580; ({ const Value t71509 = ({ Value t71508 = element(r_36559, i_36580); add(t71508, Value(({ double t71507 = ({ double t71506 = s2_36575; (t71506 / num(rr2_36561)); }); (t71507 * num(element(p_36560, i_36580))); }))); }); put(p_36560, Value(t71510), t71509); t71509; }); });
} }
(void)(rr2_36561 = Value(s2_36575));
}
} }
Value out9_36562 = Value(array());
{ double i_36581 = 0.0;
for (; less(Value(i_36581), n3_36556, 0); (i_36581 = (i_36581 + 1.0))) {
{
double v_36582 = (({ Value t71513 = element(g_36554, ({ double t71512 = (num(n3_36556) - 1.0); Jmin(t71512, (i_36581 + 1.0)); })); (num(t71513) - num(element(g_36554, Jmax(0.0, (i_36581 - 1.0))))); }) * 5.0); double w_36583 = Jmax(0.0, Jmin(1.0, ((v_36582 - 2.0) / 6.0)));
(void)({ const Value t71514 = out9_36562; ({ const Value t71515[] = {Value(({ Value t71519 = ({ const Value t71516 = element(out9_36562, (i_36581 - 1.0)); !t71516.none() ? t71516 : Value((-1000000000.0)); }); Jmax(num(t71519), num(({ Value t71518 = element(g_36554, i_36581); add(t71518, Value((({ Value t71517 = element(x_36558, i_36581); (num(t71517) - num(element(g_36554, i_36581))); }) * w_36583))); }))); }))}; invoke(t71514, NM(5), SITE(43888), t71515, uint32_t(1)); }); });
}
} }
return out9_36562;
}
// step 146135
Value w4704(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_36772 = c.fn->held_()[0]; Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_36743 = c.fn->held_()[2]; Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_36741 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_36740 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_36733 = c.fn->held_()[6]; Box* note2_36739 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_36759 = c.fn->held_()[8]; const Value hit2_36749 = c.fn->held_()[9]; const Value did_36797 = c.fn->held_()[10]; Box* HANDS2_36735 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show3_36775 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp52_36768 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_36767 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_36764 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_36758 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_36774 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_36794 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_36744 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_36776 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_36793 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_37063 = c[0]; Value id_37064 = c[1]; Value step4_37065 = c[2]; Value who4_37066 = c[3]; 
(void)({ const Value t72509[] = {s2_37063}; call(free4_36772, undefined, t72509, uint32_t(1)); });
Value c2_37067 = ({ const Value t72510[] = {s2_37063, id_37064}; call(own8_36747->v, undefined, t72510, uint32_t(2)); }); Value x_37068 = ({ const Value t72514 = ({ Value t72512; t72512 = ({ const Value t72513 = c2_37067; if (t72513.none()) goto L72511; get(t72513, NM(428), SITE(44871)); }); L72511: t72512; }); !truthy(t72514) ? t72514 : f4669(c2_37067); });
(void)({ const Value t72515[] = {({ const Value t72522 = ({ const Value t72518 = x_37068; !truthy(t72518) ? t72518 : Value(({ Value t72517 = get(c2_37067, NM(906), SITE(44872)); less(t72517, ({ const Value t72516[] = {s2_37063}; call(stamp3_36746->v, undefined, t72516, uint32_t(1)); }), 2); })); }); !truthy(t72522) ? t72522 : Value(equal(({ Value t72520; t72520 = ({ const Value t72521 = get(c2_37067, NM(1864), SITE(44873)); if (t72521.none()) goto L72519; get(t72521, NM(149), SITE(44874)); }); L72519: t72520; }), TX(2641))); }), TX(2710)}; call(need3_36743, undefined, t72515, uint32_t(2)); });
(void)({ const Value t72523[] = {Value(!truthy(get(get(c2_37067, NM(1864), SITE(44875)), NM(37), SITE(44876)))), TX(2829)}; call(need3_36743, undefined, t72523, uint32_t(2)); });
(void)({ const Value t72524[] = {Value(equal(get(x_37068, NM(1), SITE(44877)), step4_37065)), TX(2830)}; call(need3_36743, undefined, t72524, uint32_t(2)); });
if (equal(who4_37066, TX(2769))) {
{
(void)({ const Value t72525[] = {get(x_37068, NM(619), SITE(44878)), TX(2831)}; call(need3_36743, undefined, t72525, uint32_t(2)); });
Value p2_37073 = ({ const Value t72526 = get(get(x_37068, NM(619), SITE(44879)), NM(457), SITE(44880)); truthy(t72526) ? t72526 : Value(0.0); }); Value n3_37074 = ({ const Value t72527 = get(get(x_37068, NM(619), SITE(44881)), NM(1908), SITE(44882)); truthy(t72527) ? t72527 : Value(0.0); });
if (truthy(n3_37074)) {
{
(void)({ const Value t72528[] = {Value(less(get(s2_37063, NM(1908), SITE(44883)), Value(0.0), 1)), TX(2828)}; call(need3_36743, undefined, t72528, uint32_t(2)); });
(void)({ const Value t72529[] = {s2_37063, p2_37073}; call(cash3_36741->v, undefined, t72529, uint32_t(2)); });
if (truthy(p2_37073)) {
(void)({ const Value t72530[] = {s2_37063, Value((-num(p2_37073))), TX(2822)}; call(pay2_36740->v, undefined, t72530, uint32_t(3)); });
}
(void)({ const bool t72531 = true; set(get(c2_37067, NM(428), SITE(44884)), NM(619), Value(t72531), SITE(44885)); t72531; });
(void)({ const Value t72532 = global(NM(2), SITE(44886)); ({ const Value t72533[] = {get(c2_37067, NM(1864), SITE(44887)), made(SHAPE(712), {step4_37065, n3_37074, f4681(s2_37063, c2_37067, ({ Obj* t72534 = object(2); copyInto(t72534, x_37068); t72534->put(NM(1908), n3_37074); Value{t72534}; }), TX(2781), clamp52_36768, HANDS2_36735)})}; invoke(t72532, NM(406), SITE(44888), t72533, uint32_t(2)); }); });
(void)({ const Value t72535 = get(K_36733, NM(1927), SITE(44889)); ({ const Value t72536[] = {s2_37063, id_37064}; invoke(t72535, NM(1928), SITE(44890), t72536, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t72537 = true; set(get(c2_37067, NM(428), SITE(44891)), NM(619), Value(t72537), SITE(44892)); t72537; });
(void)({ const Value t72538 = get(get(c2_37067, NM(428), SITE(44893)), NM(840), SITE(44894)); ({ const Value t72539[] = {get(x_37068, NM(1), SITE(44895))}; invoke(t72538, NM(5), SITE(44896), t72539, uint32_t(1)); }); });
(void)({ const Value t72540[] = {s2_37063, glue({({ const Value t72541[] = {get(c2_37067, NM(92), SITE(44897))}; call(The2_36759, undefined, t72541, uint32_t(1)); }), TX(2832)})}; call(note2_36739->v, undefined, t72540, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t72542[] = {({ const Value t72543 = f4684(x_37068); ({ const Value t72544[] = {who4_37066}; invoke(t72543, NM(249), SITE(44898), t72544, uint32_t(1)); }); }), TX(2833)}; call(need3_36743, undefined, t72542, uint32_t(2)); });
Value p_37069 = f4682(x_37068, who4_37066, round53_36767, HANDS2_36735); Value q2_37070 = f4681(s2_37063, c2_37067, x_37068, who4_37066, clamp52_36768, HANDS2_36735);
(void)({ const Value t72545[] = {s2_37063, p_37069}; call(cash3_36741->v, undefined, t72545, uint32_t(2)); });
if (equal(get(x_37068, NM(1), SITE(44899)), TX(242))) {
(void)({ const bool t72546 = false; set(get(c2_37067, NM(428), SITE(44900)), NM(619), Value(t72546), SITE(44901)); t72546; });
}
if (equal(who4_37066, TX(2781))) {
{
(void)({ const Value t72547[] = {Value(less(get(s2_37063, NM(1908), SITE(44902)), Value(0.0), 1)), TX(2828)}; call(need3_36743, undefined, t72547, uint32_t(2)); });
if (truthy(p_37069)) {
(void)({ const Value t72548[] = {s2_37063, Value((-num(p_37069))), TX(2822)}; call(pay2_36740->v, undefined, t72548, uint32_t(3)); });
}
(void)({ const Value t72549 = global(NM(2), SITE(44903)); ({ const Value t72550[] = {get(c2_37067, NM(1864), SITE(44904)), made(SHAPE(712), {step4_37065, get(x_37068, NM(1908), SITE(44905)), q2_37070})}; invoke(t72549, NM(406), SITE(44906), t72550, uint32_t(2)); }); });
(void)({ const Value t72551 = get(K_36733, NM(1927), SITE(44907)); ({ const Value t72552[] = {s2_37063, id_37064}; invoke(t72551, NM(1928), SITE(44908), t72552, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t72553[] = {s2_37063, Value((-num(p_37069))), TX(2834)}; call(pay2_36740->v, undefined, t72553, uint32_t(3)); });
Value bad_37071 = ({ const Value t72554[] = {s2_37063, q2_37070}; call(hit2_36749, undefined, t72554, uint32_t(2)); }); Value t_37072 = f4620(s2_37063, c2_37067, step4_37065, bad_37071, who4_37066, FAULTS2_36736, cap4_36764, the2_36758, canHave2_36774, bodily_36794, known4_36744, stamp3_36746, sponsorOffers2_36776, OWNED2_36793);
(void)({ const Value t72556 = add(({ const Value t72555[] = {s2_37063}; call(stamp3_36746->v, undefined, t72555, uint32_t(1)); }), Value(1.0)); set(c2_37067, NM(906), t72556, SITE(44909)); t72556; });
(void)({ const Value t72557 = listed({who4_37066, get(c2_37067, NM(906), SITE(44910))}); set(c2_37067, NM(6), t72557, SITE(44911)); t72557; });
(void)({ const Value t72558 = glue({get(element(HANDS2_36735->v, who4_37066), NM(18), SITE(44912)), TX(2835), t_37072}); set(c2_37067, NM(1826), t72558, SITE(44913)); t72558; });
(void)({ const Value t72559[] = {s2_37063, who4_37066, (truthy(get(c2_37067, NM(428), SITE(44918))) ? get(({ Value t72560 = G.KITS_164; element(t72560, get(get(c2_37067, NM(428), SITE(44914)), NM(117), SITE(44915))); }), NM(32), SITE(44916)) : get(c2_37067, NM(92), SITE(44917))), get(x_37068, NM(18), SITE(44919)), get(x_37068, NM(511), SITE(44920)), Value(({ Value t72561 = get(x_37068, NM(1908), SITE(44921)); (num(t72561) * G.HOURS3_4371); })), bad_37071}; call(show3_36775->v, undefined, t72559, uint32_t(7)); });
return undefined;
}
// away3 147558
Value f4774(Value s2_37286, Value half5_37287, Value D9_37152, Value TRIPS_37174) { 
if ((!truthy(get(s2_37286, NM(1934), SITE(45371))) || ({ Value t73020 = ({ const Value t73018 = D9_37152; ({ const Value t73019[] = {s2_37286}; invoke(t73018, NM(1326), SITE(45372), t73019, uint32_t(1)); }); }); less(t73020, get(get(s2_37286, NM(1934), SITE(45373)), NM(6), SITE(45374)), 0); }))) {
return TX(26);
}
return element(element(TRIPS_37174, Jmod(({ Value t73022 = get(s2_37286, NM(374), SITE(45375)); (num(t73022) - std::ceil(({ Value t73021 = get(get(s2_37286, NM(1934), SITE(45376)), NM(6), SITE(45377)); (num(t73021) / num(get(D9_37152, NM(1946), SITE(45378)))); }))); }), 4.0)), half5_37287);
}
Value w4774(const Call& c) { (void)c; const Value D9_37152 = c.fn->held_()[0]; const Value TRIPS_37174 = c.fn->held_()[1]; return Value(f4774(c[0], c[1], D9_37152, TRIPS_37174)); }
// dnf 147961
Value f4801(Value x_37393) { 
return ({ const bool t73347 = looseEqual(get(x_37393, NM(2002), SITE(45655)), null); t73347 ? Value(t73347) : get(x_37393, NM(906), SITE(45656)); });
}
// function 148110
Value w4819(const Call& c) { Globals& G = *now_; (void)c;     Value c2_37453 = c[0]; 
return Value(equal(get(({ Value t73511 = G.CARS4_4412; element(t73511, get(c2_37453, NM(92), SITE(45744))); }), NM(9), SITE(45745)), TX(1217)));
}
// function 153779
Value w5266(const Call& c) { Globals& G = *now_; (void)c;     Value p3_39044 = c[0]; 
return ({ const Value t78486[] = {p3_39044, made(SHAPE(568), {TX(3929)})}; call(G.mug_1372, undefined, t78486, uint32_t(2)); });
}
// function 154488
Value w5313(const Call& c) { Globals& G = *now_; (void)c;   const double L3_39174 = num(c.fn->held_()[0]);  Value p3_39176 = c[0]; 
return ({ const Value t78993[] = {p3_39176, Value(L3_39174)}; call(G.spanner_1370, undefined, t78993, uint32_t(2)); });
}
// idle3 154762
Value f5335(Value t_39208, Value P14_39209, Value s2_39210) { 
Value l_39211 = listed({listed({TX(665), made(SHAPE(101), {TX(614), TX(4129)})}), listed({TX(916), made(SHAPE(101), {TX(4171), TX(3924)})}), listed({TX(753)}), listed({TX(979)}), listed({TX(51), made(SHAPE(98), {TX(772)})}), listed({TX(932)}), listed({TX(49), made(SHAPE(98), {TX(49)})})}); double q2_39212 = (num(t_39208) / 7.4); double i_39213 = std::floor(q2_39212); const Value t79108 = listOf(element(l_39211, ({ Value t79107 = add(Value((i_39213 * 3.0)), ({ const Value t79106 = get(s2_39210, NM(97), SITE(50028)); truthy(t79106) ? t79106 : Value(0.0); })); Jmod(num(t79107), num(lengthOf(l_39211, SITE(50029)))); }))); Value pose3_39214 = element(t79108, 0.0); Value o_39215 = element(t79108, 1.0);
return ({ Obj* t79109 = object(6); t79109->put(NM(891), TX(2781)); t79109->put(NM(0), get(P14_39209, NM(426), SITE(50030))); t79109->put(NM(95), pose3_39214); t79109->put(NM(104), Value(((q2_39212 - i_39213) * 7.4))); t79109->put(NM(96), Value(1.0)); copyInto(t79109, o_39215); Value{t79109}; });
}
Value w5335(const Call& c) { (void)c;  return Value(f5335(c[0], c[1], c[2])); }
// fx 155894
Value w5462(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39597 = c.fn->held_()[0]; const double t0_39589 = num(c.fn->held_()[1]); const double x02_39590 = num(c.fn->held_()[2]); const Value G15_39587 = c.fn->held_()[3];  Value x__39604 = c[0]; Value V3_39605 = c[1]; 
if (truthy(({ const Value t79928[] = {t_39597, Value((t0_39589 + 0.28)), Value((t0_39589 + 1.6))}; call(G.on6_4851, undefined, t79928, uint32_t(3)); }))) {
(void)({ const Value t79929[] = {x__39604, ({ const Value t79930 = V3_39605; ({ const Value t79931[] = {add(f5457(t_39597, x02_39590, G15_39587, t0_39589), Value(0.4))}; invoke(t79930, NM(90), SITE(50522), t79931, uint32_t(1)); }); }), Value(({ Value t79932 = get(V3_39605, NM(33), SITE(50523)); (num(t79932) - (0.04 * num(get(V3_39605, NM(117), SITE(50524))))); })), get(V3_39605, NM(117), SITE(50525)), t_39597, Value(16.0), Value(0.9)}; call(G.sparks2_4670, undefined, t79929, uint32_t(7)); });
}
return undefined;
}
// at 156640
Value w5636(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40239 = c.fn->held_()[0]; const bool mix__40243 = truthy(c.fn->held_()[1]); const double mx_40242 = num(c.fn->held_()[2]); const Value d_40241 = c.fn->held_()[3]; const Value G15_40240 = c.fn->held_()[4];  Value t_40244 = c[0]; 
Value m3_40245 = ({ Value t81104 = get(c2_40239, NM(891), SITE(51256)); Value t81105 = ((mix__40243 && equal(get(c2_40239, NM(891), SITE(51257)), TX(2787))) ? listed({listed({Value(0.0), Value((mx_40242 + (num(d_40241) * 0.25))), TX(51), made(SHAPE(98), {TX(84)})})}) : listed({listed({Value(0.0), Value(mx_40242), TX(4220), made(SHAPE(98), {(mix__40243 ? TX(1117) : TX(4387))})}), listed({Value(2.2), Value(mx_40242), (mix__40243 ? TX(1101) : TX(979))}), listed({Value(3.1), Value(mx_40242), TX(3938)})})); f5117(t_40244, t81104, t81105, made(SHAPE(177), {Value((-num(d_40241)))})); });
if (equal(get(m3_40245, NM(95), SITE(51258)), TX(4220))) {
(void)({ double t81106 = (mx_40242 - (num(d_40241) * 0.5)); f5118(m3_40245, Value(t81106), get(G15_40240, NM(2123), SITE(51259)), undefined); });
}
if (equal(get(m3_40245, NM(10), SITE(51260)), TX(84))) {
{
(void)f5118(m3_40245, Value((mx_40242 - (num(d_40241) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(966), {made(SHAPE(967), {Value(({ Value t81109 = ({ const Value t81107[] = {t_40244, Value(0.06), Value(0.4)}; call(G.S21_4908, undefined, t81107, uint32_t(3)); }); (num(t81109) * (1.0 - num(({ const Value t81108[] = {t_40244, Value(3.3), Value(3.65)}; call(G.S21_4908, undefined, t81108, uint32_t(3)); })))); })), Value((mix__40243 ? (0.009 * std::sin((num(t_40244) * 74.0))) : 0.0)), Value(false)}), listed({m3_40245}), (((equal(get(c2_40239, NM(891), SITE(51261)), TX(2787)) && equal(get(G15_40240, NM(9), SITE(51262)), TX(2496))) && !truthy(get(G15_40240, NM(530), SITE(51263)))) ? listed({Value(function(w5637, "", 1, {}, 2))}) : Value(array())), ((mix__40243 && equal(get(c2_40239, NM(891), SITE(51266)), TX(2787))) ? listed({Value((mx_40242 + (num(d_40241) * 0.02))), Value(1.14), get(G15_40240, NM(1865), SITE(51264)), get(G15_40240, NM(2123), SITE(51265))}) : null)});
}
// function 159235
Value w5705(const Call& c) { (void)c;   const Value P14_40579 = c.fn->held_()[0];  Value p_40603 = c[0]; 
return ({ const Value t81758 = p_40603; ({ const Value t81759[] = {Value((num(get(P14_40579, NM(272), SITE(51743))) - 0.4)), Value(0.02), Value(function(w5706, "", 1, {}, 2))}; invoke(t81758, NM(410), SITE(51744), t81759, uint32_t(3)); }); });
}
// function 159256
Value w5719(const Call& c) { (void)c;   const Value c2_40625 = c.fn->held_()[0];  Value q2_40626 = c[0]; 
return Value(({ Value t81829 = get(q2_40626, NM(1), SITE(51797)); equal(t81829, get(c2_40625, NM(1), SITE(51798))); }));
}
// filmsFor 159647
Value f5766(Value a2_40801, Value s2_40802, Value n3_40803, Value show3_40804) { 
Value l_40805 = Value(array());
for (Walk t82071(listed({Value(function(w5767, "", 0, {a2_40801, s2_40802, n3_40803, show3_40804}, 2)), Value(function(w5768, "", 0, {a2_40801, s2_40802, n3_40803}, 2)), Value(function(w5769, "", 0, {a2_40801, s2_40802, n3_40803}, 2))})); t82071.next();) { Value f3_40806 = t82071.now();
{ try {
Value q2_40807 = call(f3_40806, undefined, nullptr, uint32_t(0));
if (truthy(q2_40807)) {
(void)({ const Value t82073 = l_40805; ({ const Value t82074[] = {q2_40807}; invoke(t82073, NM(5), SITE(51995), t82074, uint32_t(1)); }); });
}
}
 catch (Thrown& t82072) { (void)t82072; Value e_40808 = t82072.v;
(void)({ const Value t82075 = global(NM(2228), SITE(51996)); ({ const Value t82076[] = {TX(4476), e_40808}; invoke(t82075, NM(58), SITE(51997), t82076, uint32_t(2)); }); });
} }
}
for (Walk t82077(l_40805); t82077.next();) { Value f3_40809 = t82077.now();
{
Value c2_40810 = (equal(get(f3_40809, NM(1), SITE(52008)), TX(4316)) ? ({ const Value t82078 = get(n3_40803, NM(1376), SITE(51998)); ({ const Value t82079[] = {Value((-1.0))}; invoke(t82078, NM(6), SITE(51999), t82079, uint32_t(1)); }); }) : (equal(get(f3_40809, NM(1), SITE(52007)), TX(4443)) ? ({ const Value t82080 = get(n3_40803, NM(1376), SITE(52000)); ({ const Value t82081[] = {Value((-1.0))}; invoke(t82080, NM(6), SITE(52001), t82081, uint32_t(1)); }); }) : (equal(get(f3_40809, NM(1), SITE(52006)), TX(2649)) ? ({ const Value t82082 = get(n3_40803, NM(1376), SITE(52002)); ({ const Value t82083[] = {Value(function(w5770, "", 1, {f3_40809}, 2))}; invoke(t82082, NM(332), SITE(52003), t82083, uint32_t(1)); }); }) : ({ const Value t82084 = get(s2_40802, NM(1376), SITE(52004)); ({ const Value t82085[] = {Value(function(w5771, "", 1, {f3_40809}, 2))}; invoke(t82084, NM(332), SITE(52005), t82085, uint32_t(1)); }); }))));
if (less(({ Value t82087; t82087 = ({ const Value t82088 = c2_40810; if (t82088.none()) goto L82086; get(t82088, NM(1840), SITE(52009)); }); L82086: t82087; }), Value(0.0), 1)) {
(void)({ const Value t82089 = f4914(n3_40803, c2_40810); set(f3_40809, NM(2229), t82089, SITE(52010)); t82089; });
}
}
}
return l_40805;
}
// function 168377
Value w5855(const Call& c) { (void)c;   const Value k_41136 = c.fn->held_()[0];  const Value t83183 = listOf(c[0]); Value v_41139 = element(t83183, 0.0); Value n3_41140 = element(t83183, 1.0); 
return glue({TX(4685), v_41139, TX(4686), (equal(v_41139, k_41136) ? TX(2400) : TX(26)), TX(4652), n3_41140, TX(4687)});
}
// sitIn 168760
Value f5866() { Globals& G = *now_; 
if (!G.shut2_5346) {
return undefined;
}
(void)({ const Value t83341 = G.tour_5510; invoke(t83341, NM(77), SITE(53230), nullptr, uint32_t(0)); });
(void)(G.shut2_5346 = false);
(void)({ const Value t83342 = get(G.body2_5306, NM(43), SITE(53231)); ({ const Value t83343[] = {TX(52)}; invoke(t83342, NM(2330), SITE(53232), t83343, uint32_t(1)); }); });
return undefined;
}
// function 90
Value w5918(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t84283 = self; ({ const Value t84284[] = {(truthy(get(global(NM(31), SITE(54305)), NM(933), SITE(54306))) ? TX(4880) : TX(4881))}; invoke(t84283, NM(1985), SITE(54307), t84284, uint32_t(1)); }); });
(void)({ const double t84285 = 0.0; set(self, NM(1253), Value(t84285), SITE(54308)); t84285; });
if (truthy(get(global(NM(31), SITE(54309)), NM(933), SITE(54310)))) {
(void)({ const Value t84286 = self; ({ const Value t84287[] = {Value(true)}; invoke(t84286, NM(2269), SITE(54311), t84287, uint32_t(1)); }); });
}
return undefined;
}
// lively 617
Value w5988(const Call& c) { Globals& G = *now_; (void)c;     Value k_41483 = c[0]; 
return Value((equal(element(G.set_72, k_41483), Value(2.0)) || (equal(element(G.set_72, k_41483), Value(1.0)) && !truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))))));
}
// zero 674
Value w5995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t84832 = false; set(self, NM(81), Value(t84832), SITE(54769)); t84832; });
(void)({ const double t84843 = ({ const double t84842 = ({ const double t84841 = ({ const double t84840 = ({ const double t84839 = ({ const double t84838 = ({ const double t84837 = ({ const double t84836 = ({ const double t84835 = ({ const double t84834 = ({ const double t84833 = 0.0; set(self, NM(2453), Value(t84833), SITE(54770)); t84833; }); set(self, NM(150), Value(t84834), SITE(54771)); t84834; }); set(self, NM(510), Value(t84835), SITE(54772)); t84835; }); set(self, NM(5), Value(t84836), SITE(54773)); t84836; }); set(self, NM(438), Value(t84837), SITE(54774)); t84837; }); set(self, NM(1109), Value(t84838), SITE(54775)); t84838; }); set(self, NM(172), Value(t84839), SITE(54776)); t84839; }); set(self, NM(203), Value(t84840), SITE(54777)); t84840; }); set(self, NM(202), Value(t84841), SITE(54778)); t84841; }); set(self, NM(513), Value(t84842), SITE(54779)); t84842; }); set(self, NM(584), Value(t84843), SITE(54780)); t84843; });
(void)({ const double t84844 = 1.0; set(self, NM(312), Value(t84844), SITE(54781)); t84844; });
(void)({ const Value t84846 = ({ const Value t84845 = get(self, NM(2454), SITE(54782)); truthy(t84845) ? t84845 : Value(0.0); }); set(self, NM(2454), t84846, SITE(54783)); t84846; });
(void)({ const double t84847 = 9.0; set(self, NM(1118), Value(t84847), SITE(54784)); t84847; });
(void)({ const Value t84848 = null; set(self, NM(2331), t84848, SITE(54785)); t84848; });
(void)({ const double t84849 = 0.0; set(get(self, NM(168), SITE(54786)), NM(7), Value(t84849), SITE(54787)); t84849; });
return undefined;
}
// dynoGrid 1193
Value w6033(const Call& c) { (void)c;     Value idle5_41897 = c[0]; Value redline_41898 = c[1]; Value t85586 = c[2]; if (t85586.undef()) t85586 = Value(1.0); Value limiter_41899 = t85586; Value t85587 = c[3]; if (t85587.undef()) t85587 = Value(22.0); Value n3_41900 = t85587; 
double a2_41901 = ({ double t85588 = (num(idle5_41897) * 1.3); Jmax(t85588, (num(redline_41898) * 0.2)); }); double b_41902 = (num(redline_41898) * Jmax(1.0, Jmin(num(limiter_41899), 1.2)));
return ({ const Value t85589 = global(NM(136), SITE(55409)); ({ const Value t85590[] = {made(SHAPE(10), {n3_41900}), Value(function(w6034, "", 2, {Value(a2_41901), Value(b_41902), n3_41900}, 2))}; invoke(t85589, NM(80), SITE(55410), t85590, uint32_t(2)); }); });
}
// step 1262
Value w6041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_41919 = c[0]; Value t85629 = c[1]; if (t85629.undef()) t85629 = Value(30.0); Value v_41920 = t85629; 
double dt_41921 = (num(now4_41919) - num(get(self, NM(1253), SITE(55450)))); Value was_41922 = get(self, NM(943), SITE(55451));
(void)({ const Value t85630 = now4_41919; set(self, NM(1253), t85630, SITE(55452)); t85630; });
if (!((dt_41921 > 0.0) && (dt_41921 < 250.0))) {
return Value(false);
}
double s2_41923 = (dt_41921 / 1000.0); double late_41924 = ((dt_41921 > G.LATE2_119) ? 1.0 : 0.0);
({ const Value t85631 = self; const Value t85633 = get(t85631, NM(97), SITE(55453)); const double t85634 = (num(t85633) + 1.0); set(t85631, NM(97), Value(t85634), SITE(55454)); t85634; });
(void)({ const Value t85635 = self; const Value t85637 = get(t85635, NM(1625), SITE(55455)); const Value t85638 = add(t85637, Value(late_41924)); set(t85635, NM(1625), t85638, SITE(55456)); t85638; });
if ((std::fabs(num(v_41920)) > 0.6)) {
{
(void)({ const double t85639 = 0.0; set(self, NM(438), Value(t85639), SITE(55457)); t85639; });
(void)({ const bool t85640 = true; set(self, NM(2432), Value(t85640), SITE(55458)); t85640; });
}
} else {
if (less(({ const Value t85641 = self; const Value t85643 = get(t85641, NM(438), SITE(55459)); const Value t85644 = add(t85643, Value(s2_41923)); set(t85641, NM(438), t85644, SITE(55460)); t85644; }), Value(1.5), 1)) {
(void)({ const bool t85645 = false; set(self, NM(2432), Value(t85645), SITE(55461)); t85645; });
}
}
if ((dt_41921 < 100.0)) {
{
double k_41925 = Jmin(0.05, (dt_41921 / 900.0));
(void)({ const Value t85646 = self; const Value t85648 = get(t85646, NM(2477), SITE(55462)); const Value t85649 = add(t85648, Value(((dt_41921 - num(get(self, NM(2477), SITE(55463)))) * k_41925))); set(t85646, NM(2477), t85649, SITE(55464)); t85649; });
(void)({ const Value t85650 = self; const Value t85652 = get(t85650, NM(503), SITE(55465)); const Value t85653 = add(t85652, Value(((late_41924 - num(get(self, NM(503), SITE(55466)))) * k_41925))); set(t85650, NM(503), t85653, SITE(55467)); t85653; });
}
}
(void)({ const Value t85654 = self; const Value t85656 = get(t85654, NM(877), SITE(55468)); const Value t85657 = add(t85656, Value(((late_41924 - num(get(self, NM(877), SITE(55469)))) * Jmin(0.05, (dt_41921 / 4000.0))))); set(t85654, NM(877), t85657, SITE(55470)); t85657; });
(void)({ const Value t85658 = self; const Value t85660 = get(t85658, NM(616), SITE(55471)); const Value t85661 = add(t85660, Value(s2_41923)); set(t85658, NM(616), t85661, SITE(55472)); t85661; });
(void)({ const Value t85662 = self; const Value t85664 = get(t85662, NM(1118), SITE(55473)); const Value t85665 = add(t85664, Value(s2_41923)); set(t85662, NM(1118), t85665, SITE(55474)); t85665; });
(void)({ const Value t85666 = self; const Value t85668 = get(t85666, NM(2479), SITE(55475)); const double t85669 = (num(t85668) - s2_41923); set(t85666, NM(2479), Value(t85669), SITE(55476)); t85669; });
if (truthy(get(self, NM(2478), SITE(55477)))) {
{
if (less(get(self, NM(503), SITE(55478)), Value(0.5), 0)) {
(void)({ const bool t85670 = false; set(self, NM(2478), Value(t85670), SITE(55479)); t85670; });
}
}
} else {
if (less(get(self, NM(503), SITE(55480)), Value(0.5), 1)) {
{
(void)({ const double t85671 = 0.0; set(self, NM(739), Value(t85671), SITE(55481)); t85671; });
if (less(get(self, NM(616), SITE(55482)), Value(6.0), 0)) {
{
(void)({ const double t85672 = Jmin(240.0, (num(get(self, NM(837), SITE(55483))) * 2.5)); set(self, NM(837), Value(t85672), SITE(55484)); t85672; });
(void)({ const double t85673 = 1000000000.0; set(self, NM(616), Value(t85673), SITE(55485)); t85673; });
}
}
if (({ Value t85675 = ({ const Value t85674 = self; invoke(t85674, NM(2480), SITE(55486), nullptr, uint32_t(0)); }); less(t85675, get(self, NM(1529), SITE(55487)), 1); })) {
{
(void)({ const Value t85676 = self; const Value t85678 = get(t85676, NM(117), SITE(55488)); const double t85679 = (num(t85678) * 0.84); set(t85676, NM(117), Value(t85679), SITE(55489)); t85679; });
(void)({ const double t85680 = 0.1; set(self, NM(503), Value(t85680), SITE(55490)); t85680; });
(void)({ const double t85681 = 0.0; set(self, NM(429), Value(t85681), SITE(55491)); t85681; });
(void)({ const double t85682 = 0.0; set(self, NM(1118), Value(t85682), SITE(55492)); t85682; });
(void)({ const Value t85683 = null; set(self, NM(1182), t85683, SITE(55493)); t85683; });
}
} else {
if (less(({ const Value t85684 = self; const Value t85686 = get(t85684, NM(429), SITE(55494)); const Value t85687 = add(t85686, Value(s2_41923)); set(t85684, NM(429), t85687, SITE(55495)); t85687; }), Value(5.0), 1)) {
{
(void)({ const double t85688 = 0.0; set(self, NM(429), Value(t85688), SITE(55496)); t85688; });
if ((less(get(self, NM(2477), SITE(55497)), Value(31.5), 1) && less(get(self, NM(2477), SITE(55498)), Value(35.2), 0))) {
{
(void)({ const bool t85689 = true; set(self, NM(2478), Value(t85689), SITE(55499)); t85689; });
(void)({ const double t85690 = 1.0; set(self, NM(117), Value(t85690), SITE(55500)); t85690; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t85693 = ({ const Value t85692 = get(self, NM(2432), SITE(55501)); !truthy(t85692) ? t85692 : Value(({ Value t85691 = get(self, NM(877), SITE(55502)); less(t85691, Value(G.FEW2_120), 1); })); }); !truthy(t85693) ? t85693 : Value(less(get(self, NM(2479), SITE(55503)), Value(0.0), 2)); }))) {
{
(void)({ const double t85694 = 0.0; set(self, NM(739), Value(t85694), SITE(55504)); t85694; });
if (less(get(self, NM(1118), SITE(55505)), Value(5.0), 1)) {
{
if (truthy(({ const Value t85697 = ({ const Value t85696 = get(self, NM(1182), SITE(55506)); !truthy(t85696) ? t85696 : Value(({ Value t85695 = get(self, NM(877), SITE(55507)); less(t85695, Value((num(get(get(self, NM(1182), SITE(55508)), NM(877), SITE(55509))) * 0.75)), 1); })); }); !truthy(t85697) ? t85697 : Value(less(get(get(self, NM(1182), SITE(55510)), NM(97), SITE(55511)), Value(1.0), 3)); }))) {
{
(void)({ const Value t85698 = get(get(self, NM(1182), SITE(55512)), NM(117), SITE(55513)); set(self, NM(117), t85698, SITE(55514)); t85698; });
(void)({ const Value t85699 = null; set(self, NM(1182), t85699, SITE(55515)); t85699; });
(void)({ const double t85700 = 60.0; set(self, NM(2479), Value(t85700), SITE(55516)); t85700; });
}
} else {
if (({ Value t85702 = ({ const Value t85701 = self; invoke(t85701, NM(2480), SITE(55517), nullptr, uint32_t(0)); }); less(t85702, get(self, NM(1529), SITE(55518)), 1); })) {
{
(void)({ const Value t85707 = made(SHAPE(1075), {(truthy(get(self, NM(1182), SITE(55522))) ? get(get(self, NM(1182), SITE(55519)), NM(877), SITE(55520)) : get(self, NM(877), SITE(55521))), (truthy(get(self, NM(1182), SITE(55526))) ? get(get(self, NM(1182), SITE(55523)), NM(117), SITE(55524)) : get(self, NM(117), SITE(55525))), add(({ const Value t85706 = ({ Value t85704; t85704 = ({ const Value t85705 = get(self, NM(1182), SITE(55527)); if (t85705.none()) goto L85703; get(t85705, NM(97), SITE(55528)); }); L85703: t85704; }); !t85706.none() ? t85706 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1182), t85707, SITE(55529)); t85707; });
(void)({ const Value t85708 = self; const Value t85710 = get(t85708, NM(117), SITE(55530)); const double t85711 = (num(t85710) * 0.88); set(t85708, NM(117), Value(t85711), SITE(55531)); t85711; });
}
}
}
(void)({ const double t85712 = 0.0; set(self, NM(1118), Value(t85712), SITE(55532)); t85712; });
if (less(get(self, NM(616), SITE(55533)), Value(12.0), 0)) {
{
(void)({ const double t85713 = Jmin(240.0, (num(get(self, NM(837), SITE(55534))) * 2.0)); set(self, NM(837), Value(t85713), SITE(55535)); t85713; });
(void)({ const double t85714 = 1000000000.0; set(self, NM(616), Value(t85714), SITE(55536)); t85714; });
}
}
}
}
}
} else {
if (({ Value t85715 = get(self, NM(877), SITE(55537)); less(t85715, Value((G.FEW2_120 * 0.4)), 0); })) {
{
(void)({ const Value t85716 = null; set(self, NM(1182), t85716, SITE(55538)); t85716; });
if ((less(get(self, NM(117), SITE(55539)), Value(1.0), 0) && ({ Value t85721 = ({ const Value t85717 = self; const Value t85719 = get(t85717, NM(739), SITE(55540)); const Value t85720 = add(t85719, Value(s2_41923)); set(t85717, NM(739), t85720, SITE(55541)); t85720; }); less(t85721, get(self, NM(837), SITE(55542)), 1); }))) {
{
(void)({ const double t85722 = 0.0; set(self, NM(739), Value(t85722), SITE(55543)); t85722; });
(void)({ const double t85723 = 0.0; set(self, NM(616), Value(t85723), SITE(55544)); t85723; });
(void)({ const double t85724 = Jmin(1.0, (num(get(self, NM(117), SITE(55545))) / 0.88)); set(self, NM(117), Value(t85724), SITE(55546)); t85724; });
}
}
}
} else {
(void)({ const double t85725 = Jmax(0.0, (num(get(self, NM(739), SITE(55547))) - s2_41923)); set(self, NM(739), Value(t85725), SITE(55548)); t85725; });
}
}
}
}
(void)({ const Value t85727 = ({ const Value t85726 = self; invoke(t85726, NM(2480), SITE(55549), nullptr, uint32_t(0)); }); set(self, NM(943), t85727, SITE(55550)); t85727; });
return Value(!equal(get(self, NM(943), SITE(55551)), was_41922));
}
// back 2188
Value w6163(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_42360 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2]; const Value figured_42376 = c.fn->held_()[3]; const Value LEAN0_42367 = c.fn->held_()[4];  Value p_42469 = c[0]; Value S37_42470 = c[1]; Value D9_42471 = c[2]; 
Value I2_42472 = get(self, NM(2520), SITE(56549)); Value dim11_42473 = TX(5083);
(void)({ const Value t86873 = p_42469; ({ const Value t86874[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5084), TX(5085), Value(1.4)}; invoke(t86873, NM(250), SITE(56550), t86874, uint32_t(5)); }); });
(void)({ const Value t86875 = p_42469; ({ const Value t86876[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5037), TX(5086)}; invoke(t86875, NM(212), SITE(56551), t86876, uint32_t(7)); }); });
(void)({ const Value t86877 = p_42469; ({ const Value t86878[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5037), TX(5086)}; invoke(t86877, NM(212), SITE(56552), t86878, uint32_t(7)); }); });
for (Walk t86879(listed({Value((-90.0)), Value(90.0)})); t86879.next();) { Value x_42474 = t86879.now();
{
(void)({ const Value t86880 = p_42469; ({ const Value t86881[] = {x_42474, Value((-14.0)), Value(65.0), TX(5087)}; invoke(t86880, NM(215), SITE(56553), t86881, uint32_t(4)); }); });
(void)({ const Value t86882 = p_42469; ({ const Value t86883[] = {x_42474, Value((-14.0)), Value(63.6), TX(5088), TX(5089)}; invoke(t86882, NM(663), SITE(56554), t86883, uint32_t(5)); }); });
(void)({ const Value t86884 = p_42469; ({ const Value t86885[] = {x_42474, Value((-14.0)), Value(55.0), Value(14.0), TX(5090)}; invoke(t86884, NM(313), SITE(56555), t86885, uint32_t(5)); }); });
}
}
(void)({ const Value t86886 = p_42469; ({ const Value t86887[] = {S37_42470, Value(61.0), made(SHAPE(1114), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_42472, I2_42472, I2_42472}), TX(5091)})}; invoke(t86886, NM(2522), SITE(56556), t86887, uint32_t(3)); }); });
(void)({ const Value t86888 = p_42469; ({ const Value t86889[] = {S37_42470, get(S37_42470, NM(1080), SITE(56557)), get(S37_42470, NM(260), SITE(56558)), Value(58.0), Value(5.4), TX(5092)}; invoke(t86888, NM(883), SITE(56559), t86889, uint32_t(6)); }); });
(void)({ const Value t86890 = p_42469; ({ const Value t86891[] = {S37_42470, Value(42.0), Value(13.0), I2_42472, made(SHAPE(1106), {DIN3_42360, I2_42472})}; invoke(t86890, NM(2523), SITE(56560), t86891, uint32_t(5)); }); });
(void)({ const Value t86892 = p_42469; ({ const Value t86893[] = {add(TX(5093), get(S37_42470, NM(2524), SITE(56561))), Value(90.0), Value((-33.0)), Value(7.6), dim11_42473}; invoke(t86892, NM(570), SITE(56562), t86893, uint32_t(5)); }); });
(void)({ double t86894 = f6147(D9_42471); f6153(p_42469, (-90.0), (-14.0), 66.0, t86894, made(SHAPE(1115), {I2_42472, Value((-126.0)), Value(126.0)}), figured_42376, LEAN0_42367, U2_42359); });
(void)({ const Value t86895 = p_42469; ({ const Value t86896[] = {get(U2_42359, NM(97), SITE(56563)), Value((-90.0)), Value((-33.0)), Value(8.0), dim11_42473}; invoke(t86895, NM(570), SITE(56564), t86896, uint32_t(5)); }); });
for (Walk t86897(({ const Value t86899 = listed({Value((-48.0)), Value(14.0)}); invoke(t86899, NM(3), SITE(56565), nullptr, uint32_t(0)); })); t86897.next();) { const Value t86898 = listOf(t86897.now()); Value i_42475 = element(t86898, 0.0); Value y_42476 = element(t86898, 1.0);
{
(void)({ const Value t86900 = p_42469; ({ const Value t86901[] = {Value(0.0), y_42476, Value(25.0), TX(5087)}; invoke(t86900, NM(215), SITE(56566), t86901, uint32_t(4)); }); });
(void)({ const Value t86902 = p_42469; ({ const Value t86903[] = {Value(0.0), y_42476, Value(23.8), TX(5088), TX(5089)}; invoke(t86902, NM(663), SITE(56567), t86903, uint32_t(5)); }); });
{ double k_42477 = 0.0;
for (; (k_42477 <= 4.0); (k_42477 = (k_42477 + 1.0))) {
{
Value w_42478 = ({ const Value t86905[] = {Value(((-60.0) + (k_42477 * 30.0)))}; call(clk2_42348, undefined, t86905, uint32_t(1)); }); double c2_42479 = std::cos(num(w_42478)); double s2_42480 = std::sin(num(w_42478));
(void)({ const Value t86906 = p_42469; ({ const Value t86907[] = {((truthy(i_42475) ? (k_42477 == 4.0) : (k_42477 == 0.0)) ? TX(5091) : I2_42472), Value((truthy(Jmod(k_42477, 2.0)) ? 1.1 : 2.0)), Value((c2_42479 * 20.5)), add(y_42476, Value((s2_42480 * 20.5))), Value((c2_42479 * 15.0)), add(y_42476, Value((s2_42480 * 15.0)))}; invoke(t86906, NM(204), SITE(56568), t86907, uint32_t(6)); }); });
}
} }
(void)({ const Value t86908 = p_42469; ({ const Value t86909[] = {(truthy(i_42475) ? TX(5004) : TX(5001)), Value(0.0), add(y_42476, Value(14.0)), Value(7.0), dim11_42473, made(SHAPE(102), {Value(5.4)})}; invoke(t86908, NM(570), SITE(56569), t86909, uint32_t(6)); }); });
}
}
{ double i_42481 = 0.0;
for (; (i_42481 < 7.0); (i_42481 = (i_42481 + 1.0))) {
(void)({ const Value t86911 = p_42469; ({ const Value t86912[] = {Value(((-146.0) + (i_42481 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5094), TX(5095), Value(0.8)}; invoke(t86911, NM(212), SITE(56570), t86912, uint32_t(8)); }); });
} }
(void)({ const Value t86913 = p_42469; ({ const Value t86914[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5094), TX(5095), Value(0.8)}; invoke(t86913, NM(212), SITE(56571), t86914, uint32_t(8)); }); });
return undefined;
}
// max 2237
Value w6165(const Call& c) { (void)c;     Value r_42490 = c[0]; 
return Value(((std::ceil(((num(r_42490) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// function 2770
Value w6202(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value p_42722 = c.fn->held_()[1]; const Value W8_42725 = c.fn->held_()[2];  const Value t87724 = listOf(c[0]); Value X_42734 = element(t87724, 0.0); Value y_42735 = element(t87724, 1.0); Value n3_42736 = element(t87724, 2.0); Value i_42737 = c[1]; 
{ double k_42738 = 0.0;
for (; (k_42738 <= 4.0); (k_42738 = (k_42738 + 1.0))) {
{
Value w_42739 = ({ const Value t87726[] = {Value(((-56.0) + (k_42738 * 28.0)))}; call(clk2_42348, undefined, t87726, uint32_t(1)); }); double c2_42740 = std::cos(num(w_42739)); double s2_42741 = std::sin(num(w_42739));
(void)({ const Value t87727 = p_42722; ({ const Value t87728[] = {((equal(i_42737, Value(1.0)) ? (k_42738 == 4.0) : (k_42738 == 0.0)) ? TX(5301) : W8_42725), Value((truthy(Jmod(k_42738, 2.0)) ? 1.0 : 2.0)), add(X_42734, Value((c2_42740 * 21.0))), add(add(y_42735, Value(8.0)), Value((s2_42741 * 21.0))), add(X_42734, Value((c2_42740 * 14.5))), add(add(y_42735, Value(8.0)), Value((s2_42741 * 14.5)))}; invoke(t87727, NM(204), SITE(57038), t87728, uint32_t(6)); }); });
}
} }
(void)({ const Value t87729 = p_42722; ({ const Value t87730[] = {n3_42736, X_42734, add(y_42735, Value(19.0)), Value(7.4), W8_42725, made(SHAPE(102), {Value(5.4)})}; invoke(t87729, NM(570), SITE(57039), t87730, uint32_t(6)); }); });
return undefined;
}
// max 3397
Value w6254(const Call& c) { (void)c;     Value r_43131 = c[0]; 
return Value((std::ceil(((num(r_43131) * 1.1) / 1000.0)) * 1000.0));
}
// function 3856
Value w6298(const Call& c) { (void)c;   const Value p_43419 = c.fn->held_()[0];  const Value t89404 = listOf(c[0]); Value c2_43430 = element(t89404, 0.0); Value on13_43431 = element(t89404, 1.0); Value i_43432 = c[1]; 
return ({ const Value t89405 = p_43419; ({ const Value t89406[] = {Value((-4.6)), Value((6.0 + (num(i_43432) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_43431) ? c2_43430 : TX(5576))}; invoke(t89405, NM(212), SITE(58000), t89406, uint32_t(6)); }); });
}
// back 3875
Value w6300(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_43436 = c[0]; Value S37_43437 = c[1]; Value D9_43438 = c[2]; 
Value W8_43439 = TX(5577); Value st4_43440 = made(SHAPE(1080), {Value(0.8), Value(0.14), Value(0.6)}); Value dim11_43441 = TX(5578);
(void)({ const Value t89407 = p_43436; ({ const Value t89408[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5579), TX(5028), Value(1.4)}; invoke(t89407, NM(250), SITE(58001), t89408, uint32_t(5)); }); });
(void)({ const Value t89409 = p_43436; ({ const Value t89410[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t89411 = p_43436; ({ const Value t89412[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5580), TX(5581), TX(5582)}; invoke(t89411, NM(1044), SITE(58002), t89412, uint32_t(7)); }); }), TX(5583), Value(1.0)}; invoke(t89409, NM(250), SITE(58003), t89410, uint32_t(5)); }); });
for (Walk t89413(listed({Value((-56.0)), Value(56.0)})); t89413.next();) { Value X_43442 = t89413.now();
(void)({ const Value t89414 = p_43436; ({ const Value t89415[] = {X_43442, Value((-6.0)), Value(61.0), TX(366)}; invoke(t89414, NM(215), SITE(58004), t89415, uint32_t(4)); }); });
}
for (Walk t89416(get(self, NM(1136), SITE(58005))); t89416.next();) { const Value t89417 = listOf(t89416.now()); Value X_43443 = element(t89417, 0.0); Value y_43444 = element(t89417, 1.0);
(void)({ const Value t89418 = p_43436; ({ const Value t89419[] = {X_43443, y_43444, Value(27.0), TX(366)}; invoke(t89418, NM(215), SITE(58006), t89419, uint32_t(4)); }); });
}
(void)({ const Value t89420 = p_43436; ({ const Value t89421[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5584), TX(5585), Value(0.8)}; invoke(t89420, NM(212), SITE(58007), t89421, uint32_t(8)); }); });
for (Walk t89422(listed({Value((-1.0)), Value(1.0)})); t89422.next();) { Value s2_43445 = t89422.now();
{
(void)({ const Value t89423 = p_43436; ({ const Value t89424[] = {Value(((num(s2_43445) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5586), TX(5587), Value(0.8)}; invoke(t89423, NM(212), SITE(58008), t89424, uint32_t(8)); }); });
(void)({ const Value t89425 = p_43436; ({ const Value t89426[] = {listed({Value((num(s2_43445) * 22.0)), Value((-66.0)), Value((num(s2_43445) * 14.0)), Value((-72.0)), Value((num(s2_43445) * 14.0)), Value((-69.0)), Value((num(s2_43445) * 7.0)), Value((-69.0)), Value((num(s2_43445) * 7.0)), Value((-63.0)), Value((num(s2_43445) * 14.0)), Value((-63.0)), Value((num(s2_43445) * 14.0)), Value((-60.0))}), Value(0.0), TX(5583)}; invoke(t89425, NM(250), SITE(58009), t89426, uint32_t(3)); }); });
}
}
(void)({ const Value t89427[] = {p_43436, Value((-56.0)), Value((-6.0)), Value(57.0), Value(f6147(D9_43438)), made(SHAPE(1128), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t89428 = object(2); copyInto(t89428, st4_43440); t89428->put(NM(30), Value(0.7)); Value{t89428}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_42376, undefined, t89427, uint32_t(6)); });
(void)({ const Value t89429 = p_43436; ({ const Value t89430[] = {get(U2_42359, NM(97), SITE(58010)), Value((-56.0)), Value((-24.0)), Value(6.6), W8_43439}; invoke(t89429, NM(570), SITE(58011), t89430, uint32_t(5)); }); });
(void)({ const Value t89431 = p_43436; ({ const Value t89432[] = {S37_43437, Value(57.0), made(SHAPE(1108), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_43439, W8_43439, W8_43439})})}; invoke(t89431, NM(2522), SITE(58012), t89432, uint32_t(3)); }); });
{ Value r_43446 = get(S37_43437, NM(1080), SITE(58013));
for (; ({ Value t89434 = r_43446; less(t89434, get(S37_43437, NM(260), SITE(58014)), 2); }); (void)(r_43446 = add(r_43446, Value(100.0)))) {
{
Value a2_43447 = ({ const Value t89435 = p_43436; ({ const Value t89436[] = {S37_43437, r_43446}; invoke(t89435, NM(1370), SITE(58015), t89436, uint32_t(2)); }); }); double c2_43448 = std::cos(num(a2_43447)); double s2_43449 = std::sin(num(a2_43447));
(void)({ const Value t89437 = p_43436; ({ const Value t89438[] = {TX(5588), Value(2.0), Value((56.0 + (c2_43448 * 57.0))), Value(((-6.0) + (s2_43449 * 57.0))), Value((56.0 + (c2_43448 * 49.0))), Value(((-6.0) + (s2_43449 * 49.0)))}; invoke(t89437, NM(204), SITE(58016), t89438, uint32_t(6)); }); });
}
} }
(void)({ const Value t89439 = p_43436; ({ const Value t89440[] = {S37_43437, Value(40.0), Value(9.0), W8_43439, made(SHAPE(1119), {st4_43440})}; invoke(t89439, NM(2523), SITE(58017), t89440, uint32_t(5)); }); });
(void)({ const Value t89441 = p_43436; ({ const Value t89442[] = {add(TX(5093), get(S37_43437, NM(2524), SITE(58018))), Value(56.0), Value((-24.0)), Value(6.4), W8_43439, made(SHAPE(1109), {Value(48.0)})}; invoke(t89441, NM(570), SITE(58019), t89442, uint32_t(6)); }); });
for (Walk t89443(listed({Value((-56.0)), Value(56.0)})); t89443.next();) { Value X_43450 = t89443.now();
(void)({ const Value t89444 = p_43436; ({ const Value t89445[] = {Value((num(X_43450) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5589), TX(5049), Value(0.9)}; invoke(t89444, NM(212), SITE(58020), t89445, uint32_t(8)); }); });
}
(void)({ const Value t89446 = get(self, NM(1136), SITE(58021)); ({ const Value t89447[] = {Value(function(w6301, "", 2, {clk2_42348, p_43436, W8_43439, dim11_43441}, 2))}; invoke(t89446, NM(12), SITE(58022), t89447, uint32_t(1)); }); });
return undefined;
}
// text 4769
Value w6335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_43642 = c[0]; Value px3_43643 = c[1]; Value py2_43644 = c[2]; Value size2_43645 = c[3]; Value color_43646 = c[4]; Value t89853 = c[5]; if (t89853.undef()) t89853 = Value(object()); Value o_43647 = t89853; 
if (truthy(({ const Value t89854 = get(o_43647, NM(2531), SITE(58263)); !truthy(t89854) ? t89854 : Value(less(get(self, NM(117), SITE(58264)), Value(0.68), 0)); }))) {
return undefined;
}
Value x_43648 = get(self, NM(0), SITE(58265)); double q2_43649 = ({ Value t89856 = ({ const Value t89855 = get(o_43647, NM(259), SITE(58266)); truthy(t89855) ? t89855 : Value((truthy(get(o_43647, NM(2531), SITE(58267))) ? 8.6 : 9.6)); }); Jmax(num(t89856), (num(size2_43645) * num(get(self, NM(117), SITE(58268))))); }); double f3_43650 = (1.0 / num(get(self, NM(117), SITE(58269))));
(void)({ const Value t89857 = x_43648; invoke(t89857, NM(54), SITE(58270), nullptr, uint32_t(0)); });
(void)({ const Value t89858 = x_43648; ({ const Value t89859[] = {px3_43643, add(py2_43644, Value((truthy(get(o_43647, NM(2531), SITE(58271))) ? (0.16 * ((q2_43649 * f3_43650) - num(size2_43645))) : 0.0)))}; invoke(t89858, NM(165), SITE(58272), t89859, uint32_t(2)); }); });
if (truthy(get(o_43647, NM(617), SITE(58273)))) {
(void)({ const Value t89860 = x_43648; ({ const Value t89861[] = {get(o_43647, NM(617), SITE(58274))}; invoke(t89860, NM(531), SITE(58275), t89861, uint32_t(1)); }); });
}
(void)({ const Value t89865 = glue({(truthy(get(o_43647, NM(92), SITE(58276))) ? TX(5631) : TX(26)), ({ const Value t89862 = get(o_43647, NM(30), SITE(58277)); truthy(t89862) ? t89862 : Value(600.0); }), TX(190), Value(q2_43649), TX(5632), ({ Value t89864 = G.FN_173; element(t89864, ({ const Value t89863 = get(o_43647, NM(166), SITE(58278)); truthy(t89863) ? t89863 : TX(2938); })); })}); set(x_43648, NM(48), t89865, SITE(58279)); t89865; });
Value sx_43651 = ({ const Value t89866 = get(o_43647, NM(177), SITE(58280)); truthy(t89866) ? t89866 : Value(1.0); });
if (truthy(get(o_43647, NM(2493), SITE(58281)))) {
(void)(sx_43651 = Value(({ Value t89871 = sx_43651; (num(t89871) * Jmin(1.0, ({ Value t89870 = get(o_43647, NM(2493), SITE(58282)); (num(t89870) / ({ double t89869 = (num(get(({ const Value t89867 = x_43648; ({ const Value t89868[] = {s2_43642}; invoke(t89867, NM(50), SITE(58283), t89868, uint32_t(1)); }); }), NM(51), SITE(58284))) * f3_43650); (t89869 * num(sx_43651)); })); }))); })));
}
(void)({ const Value t89872 = x_43648; ({ const Value t89873[] = {Value((f3_43650 * num(sx_43651))), Value(f3_43650)}; invoke(t89872, NM(137), SITE(58285), t89873, uint32_t(2)); }); });
(void)({ const Value t89874 = color_43646; set(x_43648, NM(49), t89874, SITE(58286)); t89874; });
(void)({ const Value t89876 = ({ const Value t89875 = get(o_43647, NM(242), SITE(58287)); truthy(t89875) ? t89875 : TX(34); }); set(x_43648, NM(52), t89876, SITE(58288)); t89876; });
(void)({ const Value t89878 = ({ const Value t89877 = get(o_43647, NM(67), SITE(58289)); truthy(t89877) ? t89877 : TX(2412); }); set(x_43648, NM(1708), t89878, SITE(58290)); t89878; });
(void)({ const Value t89879 = x_43648; ({ const Value t89880[] = {s2_43642, Value(0.0), Value(0.0)}; invoke(t89879, NM(53), SITE(58291), t89880, uint32_t(3)); }); });
(void)({ const Value t89881 = x_43648; invoke(t89881, NM(61), SITE(58292), nullptr, uint32_t(0)); });
return undefined;
}
// rect 4961
Value w6349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_43804 = c[0]; Value t_43805 = c[1]; Value w_43806 = c[2]; Value h4_43807 = c[3]; Value c2_43808 = c[4]; 
(void)({ const Value t90089 = c2_43808; set(get(self, NM(0), SITE(58421)), NM(49), t90089, SITE(58422)); t90089; });
(void)({ const Value t90090 = get(self, NM(0), SITE(58423)); ({ const Value t90091[] = {l_43804, t_43805, w_43806, h4_43807}; invoke(t90090, NM(243), SITE(58424), t90091, uint32_t(4)); }); });
return undefined;
}
// point 5209
Value w6376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_43990 = c[0]; Value py2_43991 = c[1]; Value r_43992 = c[2]; Value a0_43993 = c[3]; Value a1_43994 = c[4]; Value f3_43995 = c[5]; Value c2_43996 = c[6]; Value t90424 = c[7]; if (t90424.undef()) t90424 = Value(0.09); Value w_43997 = t90424; Value t90425 = c[8]; if (t90425.undef()) t90425 = Value(object()); Value o_43998 = t90425; 
(void)({ const Value t90426 = self; ({ const Value t90427[] = {px3_43990, py2_43991, ({ const Value t90428[] = {({ const Value t90429[] = {a0_43993, a1_43994, ({ const Value t90430[] = {f3_43995, Value((-0.02)), Value(1.02)}; call(G.clamp3_170, undefined, t90430, uint32_t(3)); })}; call(G.mix2_172, undefined, t90429, uint32_t(3)); })}; call(G.clk_171, undefined, t90428, uint32_t(1)); }), ({ const Value t90431 = get(o_43998, NM(117), SITE(58657)); truthy(t90431) ? t90431 : TX(5047); }), Value((num(r_43992) * 0.76)), Value(((num(r_43992) * num(w_43997)) * 1.5)), c2_43996, Value((num(r_43992) * 0.16)), made(SHAPE(1118), {Value(less(r_43992, Value(24.0), 0))})}; invoke(t90426, NM(527), SITE(58658), t90427, uint32_t(9)); }); });
(void)({ const Value t90432 = self; ({ const Value t90433[] = {px3_43990, py2_43991, Value((num(r_43992) * 0.13)), ({ const Value t90434 = get(o_43998, NM(1056), SITE(58659)); truthy(t90434) ? t90434 : TX(5178); })}; invoke(t90432, NM(215), SITE(58660), t90433, uint32_t(4)); }); });
return undefined;
}
// live 6312
Value w6461(const Call& c) { Globals& G = *now_; (void)c;     Value p_44453 = c[0]; Value S37_44454 = c[1]; Value D9_44455 = c[2]; Value v_44456 = c[3]; 
Value s2_44457 = ({ const Value t92085 = Value(toStr(get(v_44456, NM(881), SITE(59675)))); ({ const Value t92086[] = {Value(3.0), TX(33)}; invoke(t92085, NM(969), SITE(59676), t92086, uint32_t(2)); }); });
(void)({ const Value t92087 = p_44453; ({ const Value t92088[] = {get(v_44456, NM(57), SITE(59677)), Value((-27.5)), Value(23.5), Value(13.0), ({ const Value t92089 = v_44456; ({ const Value t92090[] = {TX(5991), TX(5992)}; invoke(t92089, NM(205), SITE(59678), t92090, uint32_t(2)); }); }), ({ Obj* t92091 = object(2); copyInto(t92091, G.SANS_192); t92091->put(NM(2493), Value(14.0)); Value{t92091}; })}; invoke(t92087, NM(2521), SITE(59679), t92088, uint32_t(6)); }); });
(void)({ const Value t92092 = p_44453; ({ const Value t92093[] = {s2_44457, Value(11.5), Value(23.5), Value(13.0), TX(5982), ({ Obj* t92094 = object(3); copyInto(t92094, G.SANS_192); t92094->put(NM(275), Value(0.42)); t92094->put(NM(2493), Value(39.0)); Value{t92094}; })}; invoke(t92092, NM(2521), SITE(59680), t92093, uint32_t(6)); }); });
(void)({ const Value t92095 = p_44453; ({ const Value t92096[] = {get(v_44456, NM(2530), SITE(59681)), Value(9.0), Value(39.0), Value(6.4), TX(5987), made(SHAPE(1111), {Value(1.0), Value(40.0)})}; invoke(t92095, NM(60), SITE(59682), t92096, uint32_t(6)); }); });
(void)({ const Value t92097 = p_44453; ({ const Value t92098[] = {Value(0.0), Value(0.0), ({ const Value t92099 = p_44453; ({ const Value t92100[] = {S37_44454, get(v_44456, NM(28), SITE(59683))}; invoke(t92099, NM(1370), SITE(59684), t92100, uint32_t(2)); }); }), TX(925), Value(78.0), Value(3.8), TX(5993), Value(12.0)}; invoke(t92097, NM(527), SITE(59685), t92098, uint32_t(8)); }); });
(void)({ const Value t92101 = p_44453; ({ const Value t92102[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t92103 = p_44453; ({ const Value t92104[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t92103, NM(1029), SITE(59686), t92104, uint32_t(3)); }); })}; invoke(t92101, NM(215), SITE(59687), t92102, uint32_t(4)); }); });
return undefined;
}
// live 6916
Value w6537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44740 = c[0]; Value S37_44741 = c[1]; Value D9_44742 = c[2]; Value v_44743 = c[3]; 
(void)({ const Value t92952[] = {Value(38.0), Value(function(w6538, "", 2, {v_44743, S37_44741, p_44740, self}, 2))}; call(G.rowOf_201, undefined, t92952, uint32_t(2)); });
(void)({ const Value t92953 = p_44740; ({ const Value t92954[] = {get(v_44743, NM(881), SITE(60253)), Value((-2.0)), Value(5.0), Value(38.0), TX(6137), TX(6138), made(SHAPE(1110), {Value(3.0), Value(78.0)})}; invoke(t92953, NM(1051), SITE(60254), t92954, uint32_t(7)); }); });
(void)({ const Value t92955 = p_44740; ({ const Value t92956[] = {get(v_44743, NM(2530), SITE(60255)), Value(54.0), Value(18.0), Value(9.0), TX(6139), made(SHAPE(1109), {Value(24.0)})}; invoke(t92955, NM(60), SITE(60256), t92956, uint32_t(6)); }); });
(void)({ const Value t92957 = p_44740; ({ const Value t92958[] = {get(v_44743, NM(57), SITE(60257)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t92959 = v_44743; ({ const Value t92960[] = {TX(6137), TX(6140)}; invoke(t92959, NM(205), SITE(60258), t92960, uint32_t(2)); }); }), TX(6138)}; invoke(t92957, NM(1051), SITE(60259), t92958, uint32_t(6)); }); });
Value f3_44744 = (truthy(get(v_44743, NM(196), SITE(60262))) ? Value(1.0) : (truthy(get(v_44743, NM(81), SITE(60261))) ? ({ const Value t92961[] = {get(v_44743, NM(104), SITE(60260)), D9_44742}; call(G.fuel_183, undefined, t92961, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t92962 = p_44740; ({ const Value t92963[] = {TX(5001), Value(108.0), Value((-8.0)), Value(8.4), TX(6139)}; invoke(t92962, NM(60), SITE(60263), t92963, uint32_t(5)); }); });
(void)({ const Value t92964[] = {Value(8.0), Value(function(w6539, "", 2, {p_44740, f3_44744}, 2))}; call(G.rowOf_201, undefined, t92964, uint32_t(2)); });
return undefined;
}
// function 6967
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const Value p_44760 = c.fn->held_()[0]; const double x_44769 = num(c.fn->held_()[1]); const Value g_44765 = c.fn->held_()[2]; const Value G15_44764 = c.fn->held_()[3];  const Value t93049 = listOf(c[0]); Value n3_44771 = element(t93049, 0.0); Value s2_44772 = element(t93049, 1.0); Value q2_44773 = element(t93049, 2.0); Value i_44774 = c[1]; 
double y_44775 = ((-51.0) + (num(i_44774) * 32.5));
(void)({ const Value t93050 = p_44760; ({ const Value t93051[] = {n3_44771, Value((x_44769 - 27.0)), Value(y_44775), Value(7.6), g_44765, made(SHAPE(1180), {TX(5486), TX(35), Value(500.0), Value(29.0)})}; invoke(t93050, NM(60), SITE(60334), t93051, uint32_t(6)); }); });
(void)({ const Value t93052 = p_44760; ({ const Value t93053[] = {s2_44772, Value((x_44769 + 27.0)), Value(y_44775), Value(8.4), G15_44764, made(SHAPE(1180), {TX(5486), TX(32), Value(700.0), Value(22.0)})}; invoke(t93052, NM(60), SITE(60335), t93053, uint32_t(6)); }); });
(void)({ const Value t93054 = p_44760; ({ const Value t93055[] = {Value((x_44769 - 27.0)), Value((y_44775 + 8.0)), Value(54.0), Value(5.0), TX(6157)}; invoke(t93054, NM(235), SITE(60336), t93055, uint32_t(5)); }); });
(void)({ const Value t93056 = p_44760; ({ const Value t93057[] = {Value((x_44769 - 27.0)), Value((y_44775 + 8.0)), Value((54.0 * num(({ const Value t93058[] = {q2_44773}; call(G.clamp3_170, undefined, t93058, uint32_t(1)); })))), Value(5.0), G15_44764}; invoke(t93056, NM(235), SITE(60337), t93057, uint32_t(5)); }); });
return undefined;
}
// say 7835
Value w6598(const Call& c) { (void)c;     Value l_45053 = c[0]; 
return Value(function(w6599, "", 1, {l_45053}, 2));
}
// has 10700
Value w6791(const Call& c) { (void)c;     Value R3_46023 = c[0]; 
return get(R3_46023, NM(2563), SITE(62362));
}
// hut 11360
Value w6829(const Call& c) { Globals& G = *now_; (void)c;     Value K_46294 = c[0]; Value x_46295 = c[1]; Value y_46296 = c[2]; Value m3_46297 = c[3]; Value seed2_46298 = c[4]; Value mat5_46299 = c[5]; Value stone2_46300 = c[6]; 
const Value t96543 = K_46294; needObject(t96543); Value c2_46301 = get(t96543, NM(110), SITE(62800)); double w_46302 = (6.0 + (3.0 * num(({ const Value t96544[] = {seed2_46298, Value(1.0)}; call(G.hash_29, undefined, t96544, uint32_t(2)); }))));
(void)({ const Value t96545 = get(K_46294, NM(205), SITE(62801)); set(c2_46301, NM(140), t96545, SITE(62802)); t96545; });
(void)({ const double t96546 = (less(m3_46297, Value(3.0), 1) ? 1.0 : 0.7); set(c2_46301, NM(144), Value(t96546), SITE(62803)); t96546; });

(void)({ Value t96548 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_46302), Value(2.4)}), listed({Value(w_46302), Value((-0.3))})}); f6832(t96548, ({ const Value t96547[] = {(truthy(stone2_46300) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_46299, undefined, t96547, uint32_t(1)); }), c2_46301, x_46295, m3_46297, y_46296); });
(void)({ Value t96551 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_46302 - 0.2)), Value(4.3)}), listed({Value((w_46302 + 0.8)), Value(2.2)})}); f6832(t96551, (less(get(K_46294, NM(307), SITE(62804)), Value(0.3), 1) ? ({ const Value t96549[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_46299, undefined, t96549, uint32_t(1)); }) : ({ const Value t96550[] = {(truthy(stone2_46300) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_46299, undefined, t96550, uint32_t(1)); })), c2_46301, x_46295, m3_46297, y_46296); });
if (less(m3_46297, Value(1.0), 1)) {
{
(void)({ const Value t96559 = ({ const Value t96552 = K_46294; ({ const Value t96553[] = {({ const Value t96554[] = {K_46294, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t96555 = get(K_46294, NM(154), SITE(62805)); ({ const Value t96556[] = {({ const Value t96557[] = {seed2_46298, Value(2.0)}; call(G.hash_29, undefined, t96557, uint32_t(2)); }), ({ const Value t96558[] = {seed2_46298, Value(3.0)}; call(G.hash_29, undefined, t96558, uint32_t(2)); })}; invoke(t96555, NM(239), SITE(62806), t96556, uint32_t(2)); }); }))))}; call(G.lamp_430, undefined, t96554, uint32_t(3)); })}; invoke(t96552, NM(198), SITE(62807), t96553, uint32_t(1)); }); }); set(c2_46301, NM(49), t96559, SITE(62808)); t96559; });
(void)({ const Value t96560 = c2_46301; ({ const Value t96561[] = {f6830(Value((w_46302 * 0.22)), x_46295, m3_46297), Value(f6831(Value(1.7), y_46296, m3_46297)), Value((0.9 * num(m3_46297))), Value((0.8 * num(m3_46297)))}; invoke(t96560, NM(243), SITE(62809), t96561, uint32_t(4)); }); });
(void)({ const Value t96562 = c2_46301; ({ const Value t96563[] = {f6830(Value((w_46302 * 0.6)), x_46295, m3_46297), Value(f6831(Value(1.8), y_46296, m3_46297)), Value((1.0 * num(m3_46297))), Value((1.8 * num(m3_46297)))}; invoke(t96562, NM(243), SITE(62810), t96563, uint32_t(4)); }); });
if ((!truthy(stone2_46300) && less(m3_46297, Value(3.0), 1))) {
{
(void)({ const Value t96564 = c2_46301; invoke(t96564, NM(141), SITE(62811), nullptr, uint32_t(0)); });
{ double b_46313 = 0.4;
for (; (b_46313 < 2.3); (void)(b_46313 = (b_46313 + 0.4))) {
{
(void)({ const Value t96566 = c2_46301; ({ const Value t96567[] = {f6830(Value(0.0), x_46295, m3_46297), Value(f6831(Value(b_46313), y_46296, m3_46297))}; invoke(t96566, NM(148), SITE(62812), t96567, uint32_t(2)); }); });
(void)({ const Value t96568 = c2_46301; ({ const Value t96569[] = {f6830(Value(w_46302), x_46295, m3_46297), Value(f6831(Value(b_46313), y_46296, m3_46297))}; invoke(t96568, NM(147), SITE(62813), t96569, uint32_t(2)); }); });
}
} }
(void)({ const double t96570 = 0.5; set(c2_46301, NM(144), Value(t96570), SITE(62814)); t96570; });
(void)({ const Value t96571 = c2_46301; invoke(t96571, NM(145), SITE(62815), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_46302);
}
// function 11462
Value w6845(const Call& c) { (void)c;   const Value c2_46367 = c.fn->held_()[0]; const Value X_46371 = c.fn->held_()[1]; const Value m3_46370 = c.fn->held_()[2]; const Value y_46372 = c.fn->held_()[3];  const Value t96797 = listOf(c[0]); Value a2_46384 = element(t96797, 0.0); Value b_46385 = element(t96797, 1.0); Value e_46386 = c[1]; 
return ({ const Value t96798 = c2_46367; const Value t96799 = element(t96798, (truthy(e_46386) ? TX(89) : TX(90))); ({ const Value t96800[] = {add(X_46371, Value((num(a2_46384) * num(m3_46370)))), Value((num(y_46372) - (num(b_46385) * num(m3_46370))))}; call(t96799, t96798, t96800, uint32_t(2)); }); });
}
// marmots 12031
Value w6892(const Call& c) { Globals& G = *now_; (void)c;     Value K_46673 = c[0]; Value q2_46674 = c[1]; Value T4_46675 = c[2]; 
const Value t97511 = K_46673; needObject(t97511); Value c2_46676 = get(t97511, NM(110), SITE(63489)); bool shy_46677 = ((std::fabs(({ Value t97512 = get(q2_46674, NM(64), SITE(63490)); (num(t97512) - num(get(K_46673, NM(64), SITE(63491)))); })) < 46.0) && less(get(K_46673, NM(150), SITE(63492)), Value(2.0), 1)); Value col_46678 = TX(372);
(void)({ const Value t97513 = T4_46675; ({ const Value t97514[] = {get(T4_46675, NM(0), SITE(63493)), get(T4_46675, NM(33), SITE(63494)), Value(1.0)}; invoke(t97513, NM(289), SITE(63495), t97514, uint32_t(3)); }); });
(void)({ const Value t97517 = ({ const Value t97515 = T4_46675; ({ const Value t97516[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t97515, NM(143), SITE(63496), t97516, uint32_t(1)); }); }); set(c2_46676, NM(49), t97517, SITE(63497)); t97517; });
(void)({ const Value t97518 = c2_46676; invoke(t97518, NM(141), SITE(63498), nullptr, uint32_t(0)); });
(void)({ const Value t97519 = c2_46676; ({ const Value t97520[] = {get(T4_46675, NM(0), SITE(63499)), get(T4_46675, NM(33), SITE(63500)), Value((1.2 * num(get(T4_46675, NM(200), SITE(63501))))), Value((0.32 * num(get(T4_46675, NM(200), SITE(63502))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t97519, NM(142), SITE(63503), t97520, uint32_t(7)); }); });
(void)({ const Value t97521 = c2_46676; invoke(t97521, NM(143), SITE(63504), nullptr, uint32_t(0)); });
Value u_46679 = ({ const Value t97522[] = {Value(((46.0 - std::fabs(({ Value t97523 = get(q2_46674, NM(64), SITE(63505)); (num(t97523) - num(get(K_46673, NM(64), SITE(63506)))); }))) / 26.0))}; call(G.clamp_25, undefined, t97522, uint32_t(1)); });
{ double j_46680 = 0.0;
for (; (j_46680 < 4.0); (j_46680 = (j_46680 + 1.0))) {
{
double a2_46681 = ({ double t97527 = ((num(({ const Value t97525 = T4_46675; ({ const Value t97526[] = {Value((1.0 + j_46680))}; invoke(t97525, NM(108), SITE(63507), t97526, uint32_t(1)); }); })) - 0.5) * 9.0); (t97527 + ((j_46680 - 1.5) * 1.6)); }); double x_46682 = (shy_46677 ? (a2_46681 * (1.0 - num(u_46679))) : (a2_46681 + (truthy(j_46680) ? 0.0 : 0.0)));
if ((shy_46677 && less(u_46679, Value(0.94), 1))) {
continue;
}
bool run9_46683 = (shy_46677 && less(u_46679, Value(0.03), 1));
(void)({ const Value t97528 = K_46673; ({ const Value t97529[] = {((!run9_46683 && ((j_46680 == 0.0) || less(({ const Value t97530[] = {get(q2_46674, NM(92), SITE(63508)), Value(j_46680), Value(double(i32((num(get(K_46673, NM(105), SITE(63509))) / 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t97530, uint32_t(3)); }), Value(0.3), 0))) ? TX(6280) : TX(732)), add(get(q2_46674, NM(64), SITE(63510)), Value(x_46682)), get(q2_46674, NM(88), SITE(63511)), made(SHAPE(1213), {Value((shy_46677 ? (-Jsign(a2_46681)) : (less(({ const Value t97531[] = {get(q2_46674, NM(92), SITE(63512)), Value(j_46680)}; call(G.hash_29, undefined, t97531, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_46678, (run9_46683 ? Value(({ double t97532 = (num(get(K_46673, NM(64), SITE(63513))) * 3.0); (t97532 + j_46680); })) : ({ 0.0; undefined; }))})}; invoke(t97528, NM(928), SITE(63514), t97529, uint32_t(4)); }); });
}
} }
return undefined;
}
// sledge 12277
Value w6903(const Call& c) { Globals& G = *now_; (void)c;     Value K_46779 = c[0]; Value q2_46780 = c[1]; Value T4_46781 = c[2]; 
const Value t97918 = K_46779; needObject(t97918); Value c2_46782 = get(t97918, NM(110), SITE(63820)); const Value t97919 = T4_46781; needObject(t97919); Value m3_46783 = get(t97919, NM(200), SITE(63821));
{ double j_46784 = 0.0;
for (; (j_46784 < 4.0); (j_46784 = (j_46784 + 1.0))) {
{
double u_46785 = Jmod(num(({ double t97923 = (num(get(K_46779, NM(105), SITE(63822))) / 17.0); add(Value(t97923), ({ const Value t97921 = T4_46781; ({ const Value t97922[] = {Value(j_46784)}; invoke(t97921, NM(108), SITE(63823), t97922, uint32_t(1)); }); })); })), 1.0); double d_46786 = (less(({ const Value t97924 = T4_46781; ({ const Value t97925[] = {Value(9.0)}; invoke(t97924, NM(108), SITE(63824), t97925, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_46785 < 0.3)) {
{
double g_46787 = (u_46785 / 0.3); Value X_46788 = ({ Value t97927 = get(q2_46780, NM(64), SITE(63825)); add(t97927, Value((d_46786 * num(({ const Value t97926[] = {Value((-13.0)), Value(13.0), Value((g_46787 * g_46787))}; call(G.mix_26, undefined, t97926, uint32_t(3)); }))))); }); const Value t97930 = listOf(({ const Value t97928 = T4_46781; ({ const Value t97929[] = {X_46788}; invoke(t97928, NM(6), SITE(63826), t97929, uint32_t(1)); }); })); Value x_46789 = element(t97930, 0.0); Value y_46790 = element(t97930, 1.0);
(void)({ const Value t97933 = ({ const Value t97931 = T4_46781; ({ const Value t97932[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t97931, NM(143), SITE(63827), t97932, uint32_t(1)); }); }); set(c2_46782, NM(140), t97933, SITE(63828)); t97933; });
(void)({ const double t97934 = Jmax(1.0, (0.1 * num(m3_46783))); set(c2_46782, NM(144), Value(t97934), SITE(63829)); t97934; });
(void)({ const Value t97935 = c2_46782; invoke(t97935, NM(141), SITE(63830), nullptr, uint32_t(0)); });
(void)({ const Value t97936 = c2_46782; ({ const Value t97937[] = {Value((num(x_46789) - (0.6 * num(m3_46783)))), Value((num(y_46790) - (0.3 * num(m3_46783))))}; invoke(t97936, NM(148), SITE(63831), t97937, uint32_t(2)); }); });
(void)({ const Value t97938 = c2_46782; ({ const Value t97939[] = {add(x_46789, Value((0.6 * num(m3_46783)))), Value((num(y_46790) - (0.3 * num(m3_46783))))}; invoke(t97938, NM(147), SITE(63832), t97939, uint32_t(2)); }); });
(void)({ const Value t97940 = c2_46782; ({ const Value t97941[] = {Value((num(x_46789) - (0.6 * num(m3_46783)))), y_46790}; invoke(t97940, NM(148), SITE(63833), t97941, uint32_t(2)); }); });
(void)({ const Value t97942 = c2_46782; ({ const Value t97943[] = {add(x_46789, Value(((d_46786 * 0.6) * num(m3_46783)))), y_46790}; invoke(t97942, NM(147), SITE(63834), t97943, uint32_t(2)); }); });
(void)({ const Value t97944 = c2_46782; ({ const Value t97945[] = {add(x_46789, Value(((d_46786 * 0.8) * num(m3_46783)))), Value((num(y_46790) - (0.3 * num(m3_46783))))}; invoke(t97944, NM(147), SITE(63835), t97945, uint32_t(2)); }); });
(void)({ const Value t97946 = c2_46782; invoke(t97946, NM(145), SITE(63836), nullptr, uint32_t(0)); });
(void)({ const Value t97947 = K_46779; ({ const Value t97948[] = {X_46788, get(q2_46780, NM(88), SITE(63837)), ({ const Value t97949[] = {K_46779, ({ Value t97950 = get(q2_46780, NM(92), SITE(63838)); add(t97950, Value(j_46784)); }), made(SHAPE(3), {TX(857), Value(d_46786)})}; call(G.kid_439, undefined, t97949, uint32_t(3)); })}; invoke(t97947, NM(107), SITE(63839), t97948, uint32_t(3)); }); });
}
} else {
{
double g_46791 = ((u_46785 - 0.3) / 0.7); Value X_46792 = ({ Value t97952 = get(q2_46780, NM(64), SITE(63840)); add(t97952, Value((d_46786 * num(({ const Value t97951[] = {Value(13.0), Value((-13.0)), Value(g_46791)}; call(G.mix_26, undefined, t97951, uint32_t(3)); }))))); });
(void)({ const Value t97953 = K_46779; ({ const Value t97954[] = {X_46792, get(q2_46780, NM(88), SITE(63841)), ({ const Value t97955[] = {K_46779, ({ Value t97956 = get(q2_46780, NM(92), SITE(63842)); add(t97956, Value(j_46784)); }), made(SHAPE(1216), {Value((((g_46791 * 26.0) / 0.46) * M_PI)), Value((-d_46786))})}; call(G.kid_439, undefined, t97955, uint32_t(3)); })}; invoke(t97953, NM(107), SITE(63843), t97954, uint32_t(3)); }); });
const Value t97959 = listOf(({ const Value t97957 = T4_46781; ({ const Value t97958[] = {add(X_46792, Value((d_46786 * 1.3)))}; invoke(t97957, NM(6), SITE(63844), t97958, uint32_t(1)); }); })); Value x_46793 = element(t97959, 0.0); Value y_46794 = element(t97959, 1.0);
(void)({ const Value t97962 = ({ const Value t97960 = T4_46781; ({ const Value t97961[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t97960, NM(143), SITE(63845), t97961, uint32_t(1)); }); }); set(c2_46782, NM(140), t97962, SITE(63846)); t97962; });
(void)({ const double t97963 = 1.0; set(c2_46782, NM(144), Value(t97963), SITE(63847)); t97963; });
(void)({ const Value t97964 = c2_46782; invoke(t97964, NM(141), SITE(63848), nullptr, uint32_t(0)); });
(void)({ const Value t97965 = c2_46782; ({ const Value t97966[] = {Value((num(x_46793) - (0.6 * num(m3_46783)))), Value((num(y_46794) - (0.3 * num(m3_46783))))}; invoke(t97965, NM(148), SITE(63849), t97966, uint32_t(2)); }); });
(void)({ const Value t97967 = c2_46782; ({ const Value t97968[] = {add(x_46793, Value((0.6 * num(m3_46783)))), Value((num(y_46794) - (0.3 * num(m3_46783))))}; invoke(t97967, NM(147), SITE(63850), t97968, uint32_t(2)); }); });
(void)({ const Value t97969 = c2_46782; ({ const Value t97970[] = {Value((num(x_46793) - (0.6 * num(m3_46783)))), Value((num(y_46794) - 1.0))}; invoke(t97969, NM(148), SITE(63851), t97970, uint32_t(2)); }); });
(void)({ const Value t97971 = c2_46782; ({ const Value t97972[] = {add(x_46793, Value((0.6 * num(m3_46783)))), Value((num(y_46794) - 1.0))}; invoke(t97971, NM(147), SITE(63852), t97972, uint32_t(2)); }); });
(void)({ const Value t97973 = c2_46782; ({ const Value t97974[] = {Value((num(x_46793) - ((d_46786 * 0.6) * num(m3_46783)))), Value((num(y_46794) - (0.3 * num(m3_46783))))}; invoke(t97973, NM(148), SITE(63853), t97974, uint32_t(2)); }); });
(void)({ const Value t97975 = c2_46782; ({ const Value t97976[] = {Value((num(x_46793) - ((d_46786 * 1.2) * num(m3_46783)))), Value((num(y_46794) - (0.6 * num(m3_46783))))}; invoke(t97975, NM(147), SITE(63854), t97976, uint32_t(2)); }); });
(void)({ const Value t97977 = c2_46782; invoke(t97977, NM(145), SITE(63855), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// snowpoles 12687
Value w6924(const Call& c) { (void)c;     Value K_46965 = c[0]; Value q2_46966 = c[1]; Value T4_46967 = c[2]; 
const Value t98660 = K_46965; needObject(t98660); Value c2_46968 = get(t98660, NM(110), SITE(64382)); const Value t98661 = T4_46967; needObject(t98661); Value m3_46969 = get(t98661, NM(200), SITE(64383));
{ double j_46970 = 0.0;
for (; (j_46970 < 12.0); (j_46970 = (j_46970 + 1.0))) {
{
const Value t98666 = listOf(({ const Value t98663 = T4_46967; ({ const Value t98664[] = {({ Value t98665 = get(q2_46966, NM(64), SITE(64384)); add(t98665, Value(((j_46970 - 6.0) * 12.0))); })}; invoke(t98663, NM(6), SITE(64385), t98664, uint32_t(1)); }); })); Value x_46971 = element(t98666, 0.0); Value y_46972 = element(t98666, 1.0);
(void)({ const double t98667 = Jmax(1.2, (0.09 * num(m3_46969))); set(c2_46968, NM(144), Value(t98667), SITE(64386)); t98667; });
{ double e_46973 = 0.0;
for (; (e_46973 < 5.0); (e_46973 = (e_46973 + 1.0))) {
{
(void)({ const Value t98671 = ({ const Value t98669 = T4_46967; ({ const Value t98670[] = {(truthy(double(i32(e_46973) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t98669, NM(143), SITE(64387), t98670, uint32_t(1)); }); }); set(c2_46968, NM(140), t98671, SITE(64388)); t98671; });
(void)({ const Value t98672 = c2_46968; invoke(t98672, NM(141), SITE(64389), nullptr, uint32_t(0)); });
(void)({ const Value t98673 = c2_46968; ({ const Value t98674[] = {x_46971, Value((num(y_46972) - ((e_46973 * 0.6) * num(m3_46969))))}; invoke(t98673, NM(148), SITE(64390), t98674, uint32_t(2)); }); });
(void)({ const Value t98675 = c2_46968; ({ const Value t98676[] = {x_46971, Value((num(y_46972) - (((e_46973 + 1.0) * 0.6) * num(m3_46969))))}; invoke(t98675, NM(147), SITE(64391), t98676, uint32_t(2)); }); });
(void)({ const Value t98677 = c2_46968; invoke(t98677, NM(145), SITE(64392), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 12958
Value w6934(const Call& c) { (void)c;   const Value name_47047 = c.fn->held_()[0];  Value q2_47049 = c[0]; 
return ({ const Value t98951 = element(q2_47049, 0.0); ({ const Value t98952[] = {({ const Value t98953 = name_47047; truthy(t98953) ? t98953 : TX(26); })}; invoke(t98951, NM(196), SITE(64613), t98952, uint32_t(1)); }); });
}
// bastion 13782
Value w6983(const Call& c) { Globals& G = *now_; (void)c;     Value K_47484 = c[0]; Value i_47485 = c[1]; Value T4_47486 = c[2]; 
Value P14_47487 = f92(K_47484, T4_47486, made(SHAPE(1233), {Value((num(({ const Value t100183 = K_47484; ({ const Value t100184[] = {Value(0.9), get(T4_47486, NM(200), SITE(65345))}; invoke(t100183, NM(356), SITE(65346), t100184, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t100185 = T4_47486; ({ const Value t100186[] = {Value(1.0)}; invoke(t100185, NM(108), SITE(65347), t100186, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_47488 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f6984((-62.0), 26.0, 66.0, 3.0, P14_47487, rock3_47488, K_47484);
(void)f6984(54.0, 24.0, 58.0, 4.0, P14_47487, rock3_47488, K_47484);
(void)f6984(84.0, 18.0, 38.0, 6.0, P14_47487, rock3_47488, K_47484);
(void)({ const Value t100187 = P14_47487; ({ const Value t100188[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t100187, NM(212), SITE(65348), t100188, uint32_t(5)); }); });
{ double e_47501 = 0.0;
for (; (e_47501 < 6.0); (e_47501 = (e_47501 + 1.0))) {
{
double a2_47502 = ((-40.0) + (e_47501 * 13.4));
(void)({ const Value t100190 = P14_47487; ({ const Value t100191[] = {listed({listed({Value(a2_47502), Value(32.0)}), listed({Value(a2_47502), Value(35.0)}), listed({Value((a2_47502 + 2.0)), Value(38.6)}), listed({Value((a2_47502 + 4.5)), Value(39.6)}), listed({Value((a2_47502 + 7.0)), Value(38.6)}), listed({Value((a2_47502 + 9.0)), Value(35.0)}), listed({Value((a2_47502 + 9.0)), Value(32.0)})}), ({ const Value t100192 = K_47484; ({ const Value t100193[] = {({ const Value t100194 = K_47484; ({ const Value t100195[] = {({ const Value t100196 = K_47484; ({ const Value t100197[] = {get(i_47485, NM(88), SITE(65349))}; invoke(t100196, NM(256), SITE(65350), t100197, uint32_t(1)); }); }), get(get(K_47484, NM(154), SITE(65351)), NM(63), SITE(65352)), Value(0.55)}; invoke(t100194, NM(199), SITE(65353), t100195, uint32_t(3)); }); })}; invoke(t100192, NM(198), SITE(65354), t100193, uint32_t(1)); }); }), Value(false)}; invoke(t100190, NM(211), SITE(65355), t100191, uint32_t(3)); }); });
(void)({ const Value t100198 = P14_47487; ({ const Value t100199[] = {Value((a2_47502 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t100198, NM(212), SITE(65356), t100199, uint32_t(5)); }); });
}
} }
(void)({ const Value t100200 = P14_47487; ({ const Value t100201[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t100200, NM(212), SITE(65357), t100201, uint32_t(5)); }); });
(void)({ const Value t100202 = P14_47487; ({ const Value t100203[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t100202, NM(212), SITE(65358), t100203, uint32_t(5)); }); });
if (less(get(get(K_47484, NM(154), SITE(65359)), NM(328), SITE(65360)), Value((-2.0)), 1)) {
{ double e_47503 = 0.0;
for (; (e_47503 < 9.0); (e_47503 = (e_47503 + 1.0))) {
(void)({ const Value t100205 = P14_47487; ({ const Value t100206[] = {Value(({ double t100208 = ((-40.0) + (e_47503 * 9.0)); (t100208 + (4.0 * std::sin(({ double t100207 = (num(get(K_47484, NM(105), SITE(65361))) * 0.06); (t100207 + (e_47503 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t100209 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t100209, Jmod(e_47503, 3.0)); }), Value(false)}; invoke(t100205, NM(212), SITE(65362), t100206, uint32_t(6)); }); });
} }
}
(void)f6984((-34.0), 15.0, 27.0, 8.0, P14_47487, rock3_47488, K_47484);
(void)f6984(20.0, 13.0, 22.0, 9.0, P14_47487, rock3_47488, K_47484);
(void)f6984((-104.0), 28.0, 44.0, 11.0, P14_47487, rock3_47488, K_47484);
(void)f6984(116.0, 26.0, 40.0, 12.0, P14_47487, rock3_47488, K_47484);
(void)({ const Value t100210[] = {K_47484, P14_47487, Value(150.0), Value(17.0), get(i_47485, NM(86), SITE(65363))}; call(G.skirt_460, undefined, t100210, uint32_t(5)); });
return undefined;
}
// lakes 14351
Value w7023(const Call& c) { Globals& G = *now_; (void)c;     Value sd_47805 = c[0]; Value X_47806 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t101296[] = {({ Value t101299 = ({ const Value t101297[] = {sd_47805, Value(1422.0), Value((num(X_47806) / 2300.0))}; call(G.noise_30, undefined, t101297, uint32_t(3)); }); add(t101299, Value((0.3 * num(({ const Value t101298[] = {sd_47805, Value(1423.0), Value((num(X_47806) / 700.0))}; call(G.noise_30, undefined, t101298, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t101296, uint32_t(3)); })))));
}
// dug 15149
Value w7094(const Call& c) { (void)c;     Value K_48219 = c[0]; 
return ({ const Value t102125 = get(({ Value t102123 = get(K_48219, NM(351), SITE(66509)); element(t102123, get(K_48219, NM(352), SITE(66510))); }), NM(353), SITE(66511)); truthy(t102125) ? t102125 : get(({ Value t102124 = get(K_48219, NM(351), SITE(66512)); element(t102124, get(K_48219, NM(354), SITE(66513))); }), NM(353), SITE(66514)); });
}
// honk 18687
Value w7278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48968 = c[0]; Value how_48969 = c[1]; Value why_48970 = c[2]; 
Value c2_48971 = ({ const Value t103878[] = {o_48968}; call(G.classOf_622, undefined, t103878, uint32_t(1)); });
if (truthy(({ const Value t103879 = G.SILENT_621; ({ const Value t103880[] = {get(o_48968, NM(117), SITE(67593))}; invoke(t103879, NM(10), SITE(67594), t103880, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_48972 = ({ const Value t103884 = ({ Value t103882; t103882 = ({ const Value t103883 = get(get(self, NM(1136), SITE(67595)), NM(1528), SITE(67596)); if (t103883.none()) goto L103881; element(t103883, c2_48971); }); L103881: t103882; }); truthy(t103884) ? t103884 : element(G.SETS_619, c2_48971); });
Value name_48973 = element(own8_48972, ({ Value t103885 = get(o_48968, NM(1), SITE(67597)); Jmod(num(t103885), num(lengthOf(own8_48972, SITE(67598)))); }));
if (({ Value t103886 = name_48973; equal(t103886, get(self, NM(1253), SITE(67599))); })) {
(void)(name_48973 = element(own8_48972, ({ Value t103887 = add(get(o_48968, NM(1), SITE(67600)), Value(1.0)); Jmod(num(t103887), num(lengthOf(own8_48972, SITE(67601)))); })));
}
if (({ Value t103888 = name_48973; equal(t103888, get(self, NM(1253), SITE(67602))); })) {
return Value(false);
}
if (truthy(({ const Value t103892 = ({ const bool t103891 = (equal(c2_48971, TX(1276)) && equal(how_48969, Value(G.LONG_627))); !t103891 ? Value(t103891) : ({ const Value t103889 = own8_48972; ({ const Value t103890[] = {TX(6392)}; invoke(t103889, NM(249), SITE(67603), t103890, uint32_t(1)); }); }); }); !truthy(t103892) ? t103892 : Value(!equal(get(self, NM(1253), SITE(67604)), TX(6392))); }))) {
(void)(name_48973 = TX(6392));
}
(void)({ const Value t103893 = name_48973; set(self, NM(1253), t103893, SITE(67605)); t103893; });
(void)({ Value t103896 = get(self, NM(2224), SITE(67607)); ({ const Value t103895 = add(({ const Value t103894 = element(get(self, NM(2224), SITE(67606)), why_48970); truthy(t103894) ? t103894 : Value(0.0); }), Value(1.0)); put(t103896, why_48970, t103895); t103895; }); });
(void)({ const Value t103897 = get(self, NM(811), SITE(67608)); ({ const Value t103898[] = {made(SHAPE(1269), {TX(300), ({ Value t103899 = G.number_617; element(t103899, name_48973); }), name_48973, how_48969, Value(({ Value t103900 = get(o_48968, NM(64), SITE(67609)); (num(t103900) - num(get(get(self, NM(811), SITE(67610)), NM(64), SITE(67611)))); })), ({ const Value t103901 = self; ({ const Value t103902[] = {o_48968}; invoke(t103901, NM(91), SITE(67612), t103902, uint32_t(1)); }); }), Value(({ Value t103903 = get(o_48968, NM(150), SITE(67613)); (num(t103903) * num(get(o_48968, NM(96), SITE(67614)))); })), why_48970}), Value(true)}; invoke(t103897, NM(5), SITE(67615), t103898, uint32_t(2)); }); });
return Value(true);
}
// lim 22204
Value w7524(const Call& c) { (void)c;     Value x_50442 = c[0]; Value t108183 = c[1]; if (t108183.undef()) t108183 = Value(0.0); Value a2_50443 = t108183; Value t108184 = c[2]; if (t108184.undef()) t108184 = Value(1.0); Value b_50444 = t108184; 
return (less(x_50442, a2_50443, 0) ? a2_50443 : (less(x_50442, b_50444, 1) ? b_50444 : x_50442));
}
// eat 22235
Value w7542(const Call& c) { Globals& G = *now_; (void)c;     Value t_50474 = c[0]; 
Value u_50475 = ({ const Value t108228[] = {t_50474, Value(3.4), Value(0.5)}; call(G.tog_720, undefined, t108228, uint32_t(3)); });
return made(SHAPE(1321), {({ const Value t108229[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_50475}; call(G.mid2_721, undefined, t108229, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t108231 = (0.05 * num(({ const Value t108230[] = {Value((num(t_50474) * 9.0))}; call(G.sin2_709, undefined, t108230, uint32_t(1)); }))); (t108231 * (1.0 - num(u_50475))); })))});
}
// engine 22270
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value t_50494 = c[0]; 
return made(SHAPE(1326), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t108261[] = {Value((num(t_50494) * 4.0))}; call(G.sin2_709, undefined, t108261, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t108262[] = {Value((num(t_50494) * 5.0))}; call(G.sin2_709, undefined, t108262, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t108263[] = {Value((num(t_50494) * 1.4))}; call(G.sin2_709, undefined, t108263, uint32_t(1)); })))))});
}
// cradle 22375
Value w7618(const Call& c) { Globals& G = *now_; (void)c;     Value t_50566 = c[0]; 
return made(SHAPE(1347), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t108384[] = {Value((num(t_50566) * 1.8))}; call(G.sin2_709, undefined, t108384, uint32_t(1)); })))), Value(0.3)});
}
// monkeyWalk 25915
Value w7699(const Call& c) { (void)c;      
return Value(0.4);
}
// function 26869
Value w7801(const Call& c) { (void)c;     const Value t109556 = listOf(c[0]); Value x_51208 = element(t109556, 0.0); Value z_51209 = element(t109556, 1.0); 
return listed({x_51208, z_51209, Value(true)});
}
// r 27513
Value w7835(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51289 = c.fn->held_()[0];  Value n3_51299 = c[0]; 
return ({ const Value t109983[] = {({ const Value t109984 = get(i_51289, NM(86), SITE(73508)); truthy(t109984) ? t109984 : Value(1.0); }), n3_51299}; call(G.hash_29, undefined, t109983, uint32_t(2)); });
}
// front 27605
Value w7839(const Call& c) { Globals& G = *now_; (void)c;     Value B12_51315 = c[0]; Value T4_51316 = c[1]; Value L3_51317 = c[2]; 
for (Walk t110042(L3_51317); t110042.next();) { const Value t110043 = listOf(t110042.now()); Value k_51318 = element(t110043, 0.0); Value x_51319 = element(t110043, 1.0);
{
if (equal(k_51318, TX(1591))) {
{
(void)({ const Value t110044 = B12_51315; ({ const Value t110045[] = {x_51319, Value(0.0), Value(1.3), Value(1.9), ({ const Value t110046 = T4_51316; ({ const Value t110047[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t110046, NM(614), SITE(73543), t110047, uint32_t(1)); }); })}; invoke(t110044, NM(235), SITE(73544), t110045, uint32_t(5)); }); });
(void)({ const Value t110048 = B12_51315; ({ const Value t110049[] = {add(x_51319, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t110050 = T4_51316; ({ const Value t110051[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t110050, NM(614), SITE(73545), t110051, uint32_t(1)); }); }), Value(false)}; invoke(t110048, NM(235), SITE(73546), t110049, uint32_t(6)); }); });
(void)({ const Value t110052 = B12_51315; ({ const Value t110053[] = {TX(6454), add(x_51319, Value(0.65)), Value(1.48), Value(0.3), TX(6455), Value(700.0), TX(34)}; invoke(t110052, NM(60), SITE(73547), t110053, uint32_t(7)); }); });
}
} else {
if (equal(k_51318, TX(4667))) {
{
(void)({ const Value t110054 = B12_51315; ({ const Value t110055[] = {x_51319, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t110054, NM(235), SITE(73548), t110055, uint32_t(5)); }); });
{ double e_51320 = 0.0;
for (; (e_51320 < 2.0); (e_51320 = (e_51320 + 1.0))) {
{ double q2_51321 = 0.0;
for (; (q2_51321 < 4.0); (q2_51321 = (q2_51321 + 1.0))) {
(void)({ const Value t110058 = B12_51315; ({ const Value t110059[] = {({ Value t110060 = add(x_51319, Value(0.08)); add(t110060, Value((q2_51321 * 0.35))); }), Value((0.06 + (e_51320 * 0.58))), Value(0.28), Value(0.46), ({ const Value t110061 = T4_51316; ({ const Value t110062[] = {(truthy(e_51320) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t110061, NM(614), SITE(73549), t110062, uint32_t(1)); }); }), Value(false)}; invoke(t110058, NM(235), SITE(73550), t110059, uint32_t(6)); }); });
} }
} }
(void)({ const Value t110063 = B12_51315; ({ const Value t110064[] = {listed({listed({listed({x_51319, Value(0.6)}), listed({add(x_51319, Value(1.5)), Value(0.6)})})})}; invoke(t110063, NM(213), SITE(73551), t110064, uint32_t(1)); }); });
}
} else {
if (equal(k_51318, TX(632))) {
{
(void)({ const Value t110065 = B12_51315; ({ const Value t110066[] = {x_51319, Value(0.0), Value(0.8), Value(1.25), ({ const Value t110067 = T4_51316; ({ const Value t110068[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t110067, NM(614), SITE(73552), t110068, uint32_t(1)); }); })}; invoke(t110065, NM(235), SITE(73553), t110066, uint32_t(5)); }); });
{ double e_51322 = 0.0;
for (; (e_51322 < 3.0); (e_51322 = (e_51322 + 1.0))) {
(void)({ const Value t110070 = B12_51315; ({ const Value t110071[] = {add(x_51319, Value(0.08)), Value((0.18 + (e_51322 * 0.36))), Value(0.64), Value(0.28), ({ const Value t110072 = T4_51316; ({ const Value t110073[] = {(truthy(double(i32(e_51322) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t110072, NM(614), SITE(73554), t110073, uint32_t(1)); }); }), Value(false)}; invoke(t110070, NM(235), SITE(73555), t110071, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_51318, TX(6456))) {
{
(void)({ const Value t110074 = B12_51315; ({ const Value t110075[] = {x_51319, Value(0.0), Value(0.6), Value(0.38), ({ const Value t110076 = T4_51316; ({ const Value t110077[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t110076, NM(614), SITE(73556), t110077, uint32_t(1)); }); })}; invoke(t110074, NM(235), SITE(73557), t110075, uint32_t(5)); }); });
{ double q2_51323 = 0.0;
for (; (q2_51323 < 5.0); (q2_51323 = (q2_51323 + 1.0))) {
(void)({ const Value t110079 = B12_51315; ({ const Value t110080[] = {({ Value t110081 = add(x_51319, Value(0.05)); add(t110081, Value((q2_51323 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_51323) & i32(1.0))))), Value(0.1), ({ const Value t110082 = T4_51316; ({ const Value t110083[] = {(truthy(Jmod(q2_51323, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t110084 = T4_51316; ({ const Value t110085[] = {Value(80.0)}; invoke(t110084, NM(108), SITE(73558), t110085, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t110082, NM(614), SITE(73559), t110083, uint32_t(1)); }); })}; invoke(t110079, NM(215), SITE(73560), t110080, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_51318, TX(921))) {
{
(void)({ const Value t110086 = B12_51315; ({ const Value t110087[] = {x_51319, Value(0.0), Value(0.42), Value(0.85), ({ const Value t110088 = T4_51316; ({ const Value t110089[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t110088, NM(614), SITE(73561), t110089, uint32_t(1)); }); })}; invoke(t110086, NM(235), SITE(73562), t110087, uint32_t(5)); }); });
(void)({ const Value t110090 = B12_51315; ({ const Value t110091[] = {Value((num(x_51319) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t110092 = T4_51316; ({ const Value t110093[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t110092, NM(614), SITE(73563), t110093, uint32_t(1)); }); })}; invoke(t110090, NM(235), SITE(73564), t110091, uint32_t(5)); }); });
}
} else {
if (equal(k_51318, TX(6457))) {
{
(void)({ const Value t110094 = B12_51315; ({ const Value t110095[] = {x_51319, Value(0.0), Value(0.95), Value(1.85), ({ const Value t110096 = T4_51316; ({ const Value t110097[] = {get(T4_51316, NM(848), SITE(73565))}; invoke(t110096, NM(614), SITE(73566), t110097, uint32_t(1)); }); })}; invoke(t110094, NM(235), SITE(73567), t110095, uint32_t(5)); }); });
(void)({ const Value t110098 = B12_51315; ({ const Value t110099[] = {add(x_51319, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t110100 = T4_51316; ({ const Value t110101[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t110100, NM(614), SITE(73568), t110101, uint32_t(1)); }); }), Value(false)}; invoke(t110098, NM(235), SITE(73569), t110099, uint32_t(6)); }); });
{ double e_51324 = 0.0;
for (; (e_51324 < 3.0); (e_51324 = (e_51324 + 1.0))) {
{ double q2_51325 = 0.0;
for (; (q2_51325 < 3.0); (q2_51325 = (q2_51325 + 1.0))) {
(void)({ const Value t110104 = B12_51315; ({ const Value t110105[] = {({ Value t110106 = add(x_51319, Value(0.14)); add(t110106, Value((q2_51325 * 0.17))); }), Value((0.64 + (e_51324 * 0.33))), Value(0.11), Value(0.22), ({ const Value t110107 = T4_51316; ({ const Value t110108[] = {({ Value t110110 = G.GOODS2_923; element(t110110, Jmod(({ double t110109 = (e_51324 * 3.0); (t110109 + q2_51325); }), 7.0)); })}; invoke(t110107, NM(614), SITE(73570), t110108, uint32_t(1)); }); }), Value(false)}; invoke(t110104, NM(235), SITE(73571), t110105, uint32_t(6)); }); });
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
// shop 27682
Value w7846(const Call& c) { Globals& G = *now_; (void)c;     Value K_51352 = c[0]; Value i_51353 = c[1]; Value B12_51354 = c[2]; Value T4_51355 = c[3]; 
(void)({ const Value t110179 = B12_51354; ({ const Value t110180[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t110181 = T4_51355; ({ const Value t110182[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t110181, NM(614), SITE(73605), t110182, uint32_t(1)); }); })}; invoke(t110179, NM(235), SITE(73606), t110180, uint32_t(5)); }); });
(void)({ const Value t110183 = B12_51354; ({ const Value t110184[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t110185 = T4_51355; ({ const Value t110186[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t110185, NM(614), SITE(73607), t110186, uint32_t(1)); }); })}; invoke(t110183, NM(250), SITE(73608), t110184, uint32_t(2)); }); });
(void)({ const Value t110187 = B12_51354; ({ const Value t110188[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t110189 = T4_51355; ({ const Value t110190[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t110189, NM(614), SITE(73609), t110190, uint32_t(1)); }); })}; invoke(t110187, NM(235), SITE(73610), t110188, uint32_t(5)); }); });
(void)({ const Value t110191 = B12_51354; ({ const Value t110192[] = {({ const Value t110193 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t110194[] = {Value(function(w7847, "", 1, {}, 2))}; invoke(t110193, NM(41), SITE(73611), t110194, uint32_t(1)); }); })}; invoke(t110191, NM(213), SITE(73612), t110192, uint32_t(1)); }); });
(void)({ const Value t110195 = B12_51354; ({ const Value t110196[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t110197 = T4_51355; ({ const Value t110198[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t110197, NM(614), SITE(73613), t110198, uint32_t(1)); }); })}; invoke(t110195, NM(235), SITE(73614), t110196, uint32_t(5)); }); });
(void)({ const Value t110199 = B12_51354; ({ const Value t110200[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t110201 = T4_51355; ({ const Value t110202[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t110201, NM(614), SITE(73615), t110202, uint32_t(1)); }); })}; invoke(t110199, NM(235), SITE(73616), t110200, uint32_t(5)); }); });
(void)({ const Value t110203 = T4_51355; ({ const Value t110204[] = {B12_51354}; invoke(t110203, NM(398), SITE(73617), t110204, uint32_t(1)); }); });
(void)({ const Value t110205 = B12_51354; ({ const Value t110206[] = {TX(6460), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t110207 = K_51352; ({ const Value t110208[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t110207, NM(198), SITE(73618), t110208, uint32_t(2)); }); })}; invoke(t110205, NM(60), SITE(73619), t110206, uint32_t(5)); }); });
{ double q2_51357 = 0.0;
for (; (q2_51357 < 4.0); (q2_51357 = (q2_51357 + 1.0))) {
(void)({ const Value t110210 = B12_51354; ({ const Value t110211[] = {Value(11.6), Value((q2_51357 * 0.24)), Value(0.8), Value(0.24), ({ const Value t110212 = T4_51355; ({ const Value t110213[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t110212, NM(614), SITE(73620), t110213, uint32_t(1)); }); })}; invoke(t110210, NM(235), SITE(73621), t110211, uint32_t(5)); }); });
} }
(void)({ const Value t110214[] = {B12_51354, T4_51355, listed({listed({TX(6457), Value((-7.4))}), listed({TX(6456), Value(2.3)}), listed({TX(921), Value(5.0)})})}; call(G.front_924, undefined, t110214, uint32_t(3)); });
return undefined;
}
// move 27828
Value w7877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_51449 = c[0]; Value i_51450 = c[1]; Value st4_51451 = c[2]; Value f3_51452 = c[3]; Value dt_51453 = c[4]; Value n3_51454 = c[5]; Value walkers4_51455 = c[6]; 
if (truthy(({ const Value t110542 = get(g_51449, NM(2706), SITE(73941)); truthy(t110542) ? t110542 : Value(!truthy(dt_51453)); }))) {
return undefined;
}
double hot3_51456 = (truthy(get(g_51449, NM(930), SITE(73942))) ? 2.6 : 1.0); bool still11_51457 = (less(get(g_51449, NM(104), SITE(73943)), Value(0.0), 3) && !truthy(get(g_51449, NM(910), SITE(73944)))); double d_51458 = ({ Value t110543 = get(g_51449, NM(64), SITE(73945)); (num(t110543) - num(get(i_51450, NM(64), SITE(73946)))); }); bool rest5_51459 = equal(get(i_51450, NM(9), SITE(73947)), TX(18)); Value home2_51460 = (rest5_51459 ? TX(38) : get(g_51449, NM(426), SITE(73948)));
if (still11_51457) {
{
(void)({ const Value t110544 = g_51449; const Value t110546 = get(t110544, NM(104), SITE(73949)); const Value t110547 = add(t110546, dt_51453); set(t110544, NM(104), t110547, SITE(73950)); t110547; });
(void)({ const bool t110548 = (!truthy(get(g_51449, NM(941), SITE(73951))) && less(get(g_51449, NM(104), SITE(73952)), Value(0.8), 1)); set(g_51449, NM(519), Value(t110548), SITE(73953)); t110548; });
if ((!truthy(get(g_51449, NM(479), SITE(73954))) && ({ Value t110549 = get(g_51449, NM(104), SITE(73955)); less(t110549, get(g_51449, NM(65), SITE(73956)), 1); }))) {
{
(void)({ const bool t110550 = true; set(g_51449, NM(910), Value(t110550), SITE(73957)); t110550; });
(void)({ const bool t110551 = false; set(g_51449, NM(519), Value(t110551), SITE(73958)); t110551; });
(void)({ const double t110555 = ({ const double t110554 = ({ const double t110553 = ({ const double t110552 = 0.0; set(g_51449, NM(836), Value(t110552), SITE(73959)); t110552; }); set(g_51449, NM(1692), Value(t110553), SITE(73960)); t110553; }); set(g_51449, NM(2709), Value(t110554), SITE(73961)); t110554; }); set(g_51449, NM(837), Value(t110555), SITE(73962)); t110555; });
}
}
(void)({ const double t110556 = 0.0; set(g_51449, NM(150), Value(t110556), SITE(73963)); t110556; });
(void)({ const double t110557 = (less(get(g_51449, NM(104), SITE(73964)), Value(0.8), 0) ? 1.0 : 0.0); set(g_51449, NM(515), Value(t110557), SITE(73965)); t110557; });
(void)({ const bool t110558 = false; set(g_51449, NM(359), Value(t110558), SITE(73966)); t110558; });
return undefined;
}
}
Value bodies7_51461 = ({ Arr* t110559 = array(1); spread(t110559, get(self, NM(735), SITE(73967))); Value{t110559}; }); Value own8_51462 = Value(array());
double ahead2_51463 = 1000000000.0;
for (Walk t110560(get(self, NM(168), SITE(73968))); t110560.next();) { Value q2_51479 = t110560.now();
{
if (equal(q2_51479, g_51449)) {
continue;
}
Value same_51480 = ({ const bool t110561 = ((std::fabs(d_51458) > 60.0) && !truthy(get(q2_51479, NM(2706), SITE(73969)))); !t110561 ? Value(t110561) : ((d_51458 > 0.0) ? get(q2_51479, NM(910), SITE(73970)) : Value((!truthy(get(q2_51479, NM(910), SITE(73971))) && less(get(q2_51479, NM(104), SITE(73972)), Value(0.0), 0)))); }); bool first3_51481 = (({ Value t110562 = get(q2_51479, NM(64), SITE(73973)); less(t110562, get(g_51449, NM(64), SITE(73974)), 1); }) || (({ Value t110563 = get(q2_51479, NM(64), SITE(73975)); equal(t110563, get(g_51449, NM(64), SITE(73976))); }) && ({ Value t110564 = get(q2_51479, NM(86), SITE(73977)); less(t110564, get(g_51449, NM(86), SITE(73978)), 1); })));
if (truthy(({ const Value t110565 = same_51480; !truthy(t110565) ? t110565 : Value(first3_51481); }))) {
(void)(ahead2_51463 = ({ double t110569 = ahead2_51463; Jmin(t110569, (({ double t110568 = ({ Value t110566 = get(q2_51479, NM(64), SITE(73979)); (num(t110566) - num(get(g_51449, NM(64), SITE(73980)))); }); (t110568 - (num(({ Value t110567 = get(q2_51479, NM(11), SITE(73981)); add(t110567, get(g_51449, NM(11), SITE(73982))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t110571 = ({ const Value t110570 = same_51480; !truthy(t110570) ? t110570 : Value(!first3_51481); }); !truthy(t110571) ? t110571 : Value(!less(get(g_51449, NM(513), SITE(73983)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t110572 = bodies7_51461; ({ const Value t110573[] = {q2_51479}; invoke(t110572, NM(5), SITE(73984), t110573, uint32_t(1)); }); });
if (truthy(get(q2_51479, NM(341), SITE(73985)))) {
for (Walk t110574(get(get(q2_51479, NM(341), SITE(73986)), NM(168), SITE(73987))); t110574.next();) { Value e_51482 = t110574.now();
(void)({ const Value t110575 = own8_51462; ({ const Value t110576[] = {e_51482}; invoke(t110575, NM(5), SITE(73988), t110576, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(827), SITE(73989)))) {
(void)({ const Value t110577 = bodies7_51461; ({ const Value t110578[] = {get(self, NM(827), SITE(73990))}; invoke(t110577, NM(5), SITE(73991), t110578, uint32_t(1)); }); });
}
Value all6_51464 = ({ Arr* t110579 = array(2); spread(t110579, bodies7_51461); spread(t110579, walkers4_51455); Value{t110579}; }); Value U2_51465 = ({ Value t110580 = G.YARD_863; element(t110580, get(g_51449, NM(484), SITE(73992))); }); bool straight3_51466 = ((!truthy(get(g_51449, NM(341), SITE(73993))) && (std::fabs((num(get(g_51449, NM(835), SITE(73994))) - num(U2_51465))) < 0.21)) && (std::fabs(num(get(g_51449, NM(576), SITE(73995)))) < 0.065)); Value goal_51467 = (truthy(get(g_51449, NM(910), SITE(73999))) ? add(({ Value t110581 = get(i_51450, NM(64), SITE(73996)); add(t110581, get(G.STOP_554, NM(80), SITE(73997))); }), Value(300.0)) : get(g_51449, NM(896), SITE(73998))); double near13_51468 = Jmax(0.0, (num(goal_51467) - num(get(g_51449, NM(64), SITE(74000)))));
if (less(get(g_51449, NM(513), SITE(74001)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t110582 = self; ({ const Value t110583[] = {g_51449, i_51450, all6_51464, Value(0.7)}; invoke(t110582, NM(1368), SITE(74002), t110583, uint32_t(4)); }); }))) {
{
(void)({ const double t110584 = 0.0; set(g_51449, NM(513), Value(t110584), SITE(74003)); t110584; });
(void)({ const double t110585 = 0.0; set(g_51449, NM(150), Value(t110585), SITE(74004)); t110585; });
(void)({ const double t110586 = 0.3; set(g_51449, NM(2710), Value(t110586), SITE(74005)); t110586; });
}
} else {
{
(void)({ const double t110589 = ({ double t110588 = ({ Value t110587 = get(g_51449, NM(150), SITE(74006)); (num(t110587) - (1.2 * num(dt_51453))); }); Jmax(Jmax((-1.1), t110588), (-std::sqrt(((2.0 * 0.9) * num(get(g_51449, NM(513), SITE(74007))))))); }); set(g_51449, NM(150), Value(t110589), SITE(74008)); t110589; });
double q2_51483 = (num(get(g_51449, NM(150), SITE(74009))) * num(dt_51453));
(void)({ const Value t110590 = g_51449; const Value t110592 = get(t110590, NM(513), SITE(74010)); const Value t110593 = add(t110592, Value(q2_51483)); set(t110590, NM(513), t110593, SITE(74011)); t110593; });
(void)({ const double t110594 = 0.0; set(g_51449, NM(515), Value(t110594), SITE(74012)); t110594; });
if (!truthy(({ const Value t110595 = self; ({ const Value t110596[] = {g_51449, get(g_51449, NM(835), SITE(74013)), Value(q2_51483), Value(1.0), i_51450, all6_51464, dt_51453}; invoke(t110595, NM(427), SITE(74014), t110596, uint32_t(7)); }); }))) {
{
(void)({ const double t110597 = 0.0; set(g_51449, NM(513), Value(t110597), SITE(74015)); t110597; });
(void)({ const double t110598 = 0.0; set(g_51449, NM(150), Value(t110598), SITE(74016)); t110598; });
(void)({ const double t110599 = 0.4; set(g_51449, NM(2710), Value(t110599), SITE(74017)); t110599; });
return undefined;
}
}
if (less(get(g_51449, NM(513), SITE(74018)), Value(0.03), 0)) {
{
(void)({ const double t110600 = 0.0; set(g_51449, NM(513), Value(t110600), SITE(74019)); t110600; });
(void)({ const double t110601 = 0.0; set(g_51449, NM(150), Value(t110601), SITE(74020)); t110601; });
(void)({ const double t110602 = 0.0; set(g_51449, NM(2710), Value(t110602), SITE(74021)); t110602; });
}
}
return undefined;
}
}
}
}
Value p_51469 = (truthy(get(g_51449, NM(341), SITE(74030))) ? ({ Value t110603 = get(i_51450, NM(64), SITE(74022)); f714(g_51449, U2_51465, t110603, all6_51464, Value(9.0), 0.0, get(get(g_51449, NM(341), SITE(74023)), NM(2531), SITE(74024)), null, Value(true)); }) : (straight3_51466 ? ({ Value t110607 = get(i_51450, NM(64), SITE(74025)); Value t110608 = ({ Arr* t110604 = array(3); spread(t110604, bodies7_51461); spread(t110604, own8_51462); spread(t110604, walkers4_51455); Value{t110604}; }); Value t110609 = ({ const Value t110605[] = {Value(((({ Value t110606 = get(g_51449, NM(150), SITE(74026)); (num(t110606) * num(get(g_51449, NM(150), SITE(74027)))); }) / (3.0 * hot3_51456)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp_25, undefined, t110605, uint32_t(3)); }); Value t110610 = ({ 0.0; undefined; }); f714(g_51449, U2_51465, t110607, t110608, t110609, 0.0, t110610, null, Value(less(get(g_51449, NM(836), SITE(74028)), Value(3.0), 1))); }) : made(SHAPE(1382), {Value(0.0), ({ const Value t110611 = get(g_51449, NM(838), SITE(74029)); truthy(t110611) ? t110611 : null; })})));
Value hit2_51470 = get(p_51469, NM(838), SITE(74031)); Value stands4_51471 = ({ const Value t110613 = hit2_51470; !truthy(t110613) ? t110613 : Value((std::fabs(num(({ const Value t110612 = get(hit2_51470, NM(150), SITE(74032)); truthy(t110612) ? t110612 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t110614 = get(p_51469, NM(450), SITE(74033)); set(g_51449, NM(450), t110614, SITE(74034)); t110614; });
(void)({ const Value t110615 = hit2_51470; set(g_51449, NM(838), t110615, SITE(74035)); t110615; });
(void)({ const Value t110620 = (truthy(({ const bool t110619 = !straight3_51466; t110619 ? Value(t110619) : ({ const Value t110618 = ({ const Value t110617 = hit2_51470; !truthy(t110617) ? t110617 : Value(less(get(p_51469, NM(450), SITE(74037)), Value(Jmin(near13_51468, 26.0)), 0)); }); !truthy(t110618) ? t110618 : stands4_51471; }); })) ? add(({ const Value t110616 = get(g_51449, NM(1692), SITE(74036)); truthy(t110616) ? t110616 : Value(0.0); }), dt_51453) : Value(0.0)); set(g_51449, NM(1692), t110620, SITE(74038)); t110620; });
(void)({ const double t110622 = (num(({ const Value t110621 = get(g_51449, NM(2710), SITE(74039)); truthy(t110621) ? t110621 : Value(0.0); })) - num(dt_51453)); set(g_51449, NM(2710), Value(t110622), SITE(74040)); t110622; });
if ((less(get(g_51449, NM(1692), SITE(74041)), Value(0.1), 1) && less(get(g_51449, NM(150), SITE(74042)), Value(0.5), 0))) {
{
(void)({ const Value t110624 = add(({ const Value t110623 = get(g_51449, NM(836), SITE(74043)); truthy(t110623) ? t110623 : Value(0.0); }), dt_51453); set(g_51449, NM(836), t110624, SITE(74044)); t110624; });
(void)({ const Value t110626 = g_51449; Value t110625 = get(t110626, NM(2711), SITE(74045)); if (t110625.none()) { t110625 = get(g_51449, NM(521), SITE(74047)); set(t110626, NM(2711), t110625, SITE(74046)); } t110625; });
}
} else {
if ((({ Value t110627 = get(g_51449, NM(2711), SITE(74048)); equal(t110627, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t110628 = get(g_51449, NM(521), SITE(74049)); (num(t110628) - num(get(g_51449, NM(2711), SITE(74050)))); })) > 3.0))) {
{
(void)({ const double t110629 = 0.0; set(g_51449, NM(836), Value(t110629), SITE(74051)); t110629; });
(void)({ const Value t110630 = ({ 0.0; undefined; }); set(g_51449, NM(2711), t110630, SITE(74052)); t110630; });
}
}
}
if (truthy(get(g_51449, NM(341), SITE(74053)))) {
{
if (truthy(({ const Value t110636 = ({ const Value t110632 = ({ const bool t110631 = less(get(g_51449, NM(150), SITE(74054)), Value(0.05), 0); !t110631 ? Value(t110631) : stands4_51471; }); !truthy(t110632) ? t110632 : Value(!truthy(get(hit2_51470, NM(59), SITE(74055)))); }); !truthy(t110636) ? t110636 : Value(less(({ Value t110635 = get(g_51449, NM(341), SITE(74058)); ({ const Value t110634 = add(({ const Value t110633 = get(get(g_51449, NM(341), SITE(74056)), NM(1427), SITE(74057)); truthy(t110633) ? t110633 : Value(0.0); }), dt_51453); set(t110635, NM(1427), t110634, SITE(74059)); t110634; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t110637 = null; set(g_51449, NM(341), t110637, SITE(74060)); t110637; });
(void)({ const double t110638 = 0.0; set(g_51449, NM(2710), Value(t110638), SITE(74061)); t110638; });
}
}
}
} else {
if (((less(get(g_51449, NM(2710), SITE(74062)), Value(0.0), 2) && less(get(g_51449, NM(150), SITE(74063)), Value(3.4), 0)) && (std::fabs(d_51458) < 170.0))) {
{
(void)({ const double t110639 = 0.2; set(g_51449, NM(2710), Value(t110639), SITE(74064)); t110639; });
(void)({ const Value t110640 = null; set(g_51449, NM(2625), t110640, SITE(74065)); t110640; });
Value solid3_51484 = ({ Arr* t110641 = array(2); spread(t110641, bodies7_51461); spread(t110641, own8_51462); Value{t110641}; }); Value l_51485 = (rest5_51459 ? listed({TX(38), TX(1626)}) : (equal(get(g_51449, NM(426), SITE(74068)), TX(6435)) ? listed({TX(6435), TX(1507)}) : ((equal(get(g_51449, NM(426), SITE(74066)), TX(923)) && !truthy(get(g_51449, NM(910), SITE(74067)))) ? listed({TX(923)}) : listed({TX(1099), TX(923)}))));
if (truthy(({ const Value t110644 = ({ const Value t110643 = ({ const bool t110642 = (std::fabs(d_51458) > (num(get(G.STOP_554, NM(484), SITE(74069))) - 20.0)); !t110642 ? Value(t110642) : get(g_51449, NM(910), SITE(74070)); }); !truthy(t110643) ? t110643 : Value(!rest5_51459); }); truthy(t110644) ? t110644 : Value((rest5_51459 && (d_51458 > 30.0))); }))) {
(void)({ const Value t110645 = l_51485; ({ const Value t110646[] = {TX(6435), TX(1507)}; invoke(t110645, NM(5), SITE(74071), t110646, uint32_t(2)); }); });
}
if ((less(get(g_51449, NM(2709), SITE(74072)), Value(11.0), 1) && (equal(get(g_51449, NM(426), SITE(74073)), TX(6435)) || (std::fabs(d_51458) > (num(get(G.STOP_554, NM(484), SITE(74074))) - 20.0))))) {
(void)({ const bool t110647 = true; set(g_51449, NM(172), Value(t110647), SITE(74075)); t110647; });
}
if (truthy(get(g_51449, NM(172), SITE(74076)))) {
(void)({ const Value t110648 = l_51485; ({ const Value t110649[] = {TX(1624), TX(6462)}; invoke(t110648, NM(5), SITE(74077), t110649, uint32_t(2)); }); });
}

Box* plan8_51487 = box(null);
double far__51488 = Jmax(24.0, (3.5 * num(get(g_51449, NM(11), SITE(74078)))));
if ((!truthy(get(g_51449, NM(910), SITE(74079))) && !equal(get(g_51449, NM(484), SITE(74080)), home2_51460))) {
{
Value q2_51495 = f7878(home2_51460, 40.0, 0.0, undefined, g_51449, i_51450, solid3_51484);
if (truthy(({ const Value t110656 = ({ const Value t110651 = q2_51495; !truthy(t110651) ? t110651 : Value(({ Value t110650 = get(get(q2_51495, NM(168), SITE(74081)), NM(65), SITE(74082)); less(t110650, add(get(g_51449, NM(896), SITE(74083)), Value(1.2)), 2); })); }); !truthy(t110656) ? t110656 : Value(!truthy(({ const Value t110655 = get(q2_51495, NM(838), SITE(74084)); !truthy(t110655) ? t110655 : Value(({ Value t110654 = get(q2_51495, NM(450), SITE(74085)); less(t110654, Value(({ double t110653 = ({ Value t110652 = get(g_51449, NM(896), SITE(74086)); Jmax(num(t110652), num(get(get(q2_51495, NM(168), SITE(74087)), NM(65), SITE(74088)))); }); (t110653 - num(get(g_51449, NM(64), SITE(74089)))); })), 0); })); }))); }))) {
{
(void)(plan8_51487->v = q2_51495);
(void)({ Value t110659 = plan8_51487->v; ({ const double t110658 = ({ Value t110657 = get(g_51449, NM(896), SITE(74090)); Jmax(num(t110657), num(add(get(get(q2_51495, NM(168), SITE(74091)), NM(65), SITE(74092)), Value(0.1)))); }); set(t110659, NM(896), Value(t110658), SITE(74093)); t110658; }); });
}
}
}
}
if ((!truthy(plan8_51487->v) && ((!straight3_51466 || less(get(g_51449, NM(1692), SITE(74094)), Value(0.5), 1)) || less(get(g_51449, NM(2709), SITE(74095)), Value(3.0), 1)))) {
{
Value tights_51497 = (less(get(g_51449, NM(836), SITE(74097)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t110660[] = {get(g_51449, NM(11), SITE(74096))}; call(G.tight_877, undefined, t110660, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach6_51498 = (truthy(({ const bool t110664 = less(get(g_51449, NM(150), SITE(74098)), Value(0.1), 0); !t110664 ? Value(t110664) : ({ const Value t110663 = ({ const Value t110662 = ({ const Value t110661 = get(g_51449, NM(910), SITE(74099)); truthy(t110661) ? t110661 : Value(!straight3_51466); }); truthy(t110662) ? t110662 : Value(!equal(get(g_51449, NM(484), SITE(74100)), home2_51460)); }); truthy(t110663) ? t110663 : Value(less(get(g_51449, NM(1692), SITE(74101)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_51500 = box(Value(0.0));
for (bool t110665 = false;; t110665 = true) { if (t110665) { r_51500 = box(r_51500->v); (void)(r_51500->v = add(r_51500->v, Value(0.4)));
 } if (!(less(r_51500->v, Value(reach6_51498), 0) && !truthy(plan8_51487->v))) break;
{
if (truthy(({ const Value t110668 = r_51500->v; !truthy(t110668) ? t110668 : Value(!truthy(({ const Value t110666 = self; ({ const Value t110667[] = {g_51449, i_51450, all6_51464, add(r_51500->v, Value(0.5))}; invoke(t110666, NM(1368), SITE(74102), t110667, uint32_t(4)); }); }))); }))) {
{
Value q2_51501 = ({ const bool t110671 = (less(r_51500->v, Value(2.0), 0) && less(get(g_51449, NM(836), SITE(74103)), Value(8.0), 1)); !t110671 ? Value(t110671) : ({ const Value t110669 = get(self, NM(168), SITE(74104)); ({ const Value t110670[] = {Value(function(w7880, "", 1, {g_51449, i_51450, Value(reinterpret_cast<uint64_t>(r_51500), 0), self}, 2))}; invoke(t110669, NM(332), SITE(74105), t110670, uint32_t(1)); }); }); });
if (truthy(({ const Value t110677 = q2_51501; !truthy(t110677) ? t110677 : ({ const Value t110672 = self; ({ const Value t110673[] = {q2_51501, i_51450, ({ Arr* t110674 = array(4); spread(t110674, get(self, NM(735), SITE(74106))); spread(t110674, ({ const Value t110675 = get(self, NM(168), SITE(74107)); ({ const Value t110676[] = {Value(function(w7881, "", 1, {q2_51501}, 2))}; invoke(t110675, NM(4), SITE(74108), t110676, uint32_t(1)); }); })); spread(t110674, walkers4_51455); spread(t110674, (truthy(get(self, NM(827), SITE(74110))) ? listed({get(self, NM(827), SITE(74109))}) : Value(array()))); Value{t110674}; }), Value(2.2)}; invoke(t110672, NM(1368), SITE(74111), t110673, uint32_t(4)); }); }); }))) {
{
(void)({ const double t110678 = 1.7; set(q2_51501, NM(513), Value(t110678), SITE(74112)); t110678; });
(void)({ const double t110679 = 0.0; set(q2_51501, NM(150), Value(t110679), SITE(74113)); t110679; });
}
}
break;
}
}
for (Walk t110680(({ const Value t110681[] = {l_51485}; construct(global(NM(433), SITE(74114)), t110681, uint32_t(1)); })); t110680.next();) { Value V3_51504 = t110680.now();
{
if ((equal(V3_51504, get(g_51449, NM(484), SITE(74115))) && straight3_51466)) {
continue;
}
for (Walk t110682(tights_51497); t110682.next();) { Value T4_51505 = t110682.now();
if (!truthy(plan8_51487->v)) {
{
Value q2_51506 = f7878(V3_51504, far__51488, num(r_51500->v), T4_51505, g_51449, i_51450, solid3_51484);
if (truthy(({ const Value t110686 = ({ const Value t110683 = q2_51506; !truthy(t110683) ? t110683 : Value(f7879(q2_51506, hit2_51470, g_51449)); }); !truthy(t110686) ? t110686 : ({ const Value t110684 = self; ({ const Value t110685[] = {g_51449, element(G.YARD_863, V3_51504)}; invoke(t110684, NM(275), SITE(74116), t110685, uint32_t(2)); }); }); }))) {
(void)(plan8_51487->v = q2_51506);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_51487->v) && !straight3_51466)) {
{
for (Walk t110687(({ const Value t110688[] = {l_51485}; construct(global(NM(433), SITE(74117)), t110688, uint32_t(1)); })); t110687.next();) { Value V3_51507 = t110687.now();
if (!truthy(plan8_51487->v)) {
{
Value q2_51508 = f7878(V3_51507, far__51488, 0.0, undefined, g_51449, i_51450, solid3_51484);
if (truthy(({ const Value t110694 = ({ const Value t110691 = q2_51508; !truthy(t110691) ? t110691 : Value((!truthy(get(q2_51508, NM(838), SITE(74118))) || ({ Value t110690 = get(q2_51508, NM(450), SITE(74119)); less(t110690, add(({ Value t110689 = get(q2_51508, NM(840), SITE(74120)); add(t110689, Value(G.KEEP3_865)); }), Value(0.6)), 1); }))); }); !truthy(t110694) ? t110694 : ({ const Value t110692 = self; ({ const Value t110693[] = {g_51449, element(G.YARD_863, V3_51507)}; invoke(t110692, NM(275), SITE(74121), t110693, uint32_t(2)); }); }); }))) {
(void)(plan8_51487->v = q2_51508);
}
}
}
}
}
}
}
}
if (truthy(plan8_51487->v)) {
{
Value on13_51509 = ({ const Value t110695 = walkers4_51455; ({ const Value t110696[] = {Value(function(w7882, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_51487), 0), g_51449}, 2))}; invoke(t110695, NM(4), SITE(74122), t110696, uint32_t(1)); }); });
for (Walk t110697(on13_51509); t110697.next();) { Value t_51512 = t110697.now();
(void)({ Value t110699; t110699 = ({ const Value t110700 = self; const Value t110701 = get(t110700, NM(2179), SITE(74123)); if (t110701.none()) goto L110698; ({ const Value t110702[] = {get(t_51512, NM(75), SITE(74124)), Value((30.0 - num(({ const Value t110703[] = {Value(d_51458), ({ Value t110704 = G.YARD_863; element(t110704, get(plan8_51487->v, NM(484), SITE(74125))); })}; call(G.lat_868, undefined, t110703, uint32_t(2)); })))), Value(0.2), Value(less(get(g_51449, NM(836), SITE(74126)), Value(6.0), 1)), Value((30.0 - num(({ const Value t110705[] = {Value(d_51458), get(g_51449, NM(835), SITE(74127))}; call(G.lat_868, undefined, t110705, uint32_t(2)); }))))}; call(t110701, t110700, t110702, uint32_t(5)); }); }); L110698: t110699; });
}
if (truthy(({ const Value t110706 = lengthOf(on13_51509, SITE(74128)); !truthy(t110706) ? t110706 : Value(less(get(g_51449, NM(836), SITE(74129)), Value(15.0), 0)); }))) {
{
(void)({ const Value t110707 = plan8_51487->v; set(g_51449, NM(2625), t110707, SITE(74130)); t110707; });
(void)({ const Value t110708 = element(on13_51509, 0.0); set(g_51449, NM(2101), t110708, SITE(74131)); t110708; });
}
} else {
if (truthy(get(plan8_51487->v, NM(513), SITE(74132)))) {
(void)({ const Value t110709 = get(plan8_51487->v, NM(513), SITE(74133)); set(g_51449, NM(513), t110709, SITE(74134)); t110709; });
} else {
{
(void)({ const Value t110710 = made(SHAPE(1383), {get(plan8_51487->v, NM(168), SITE(74135)), get(plan8_51487->v, NM(2531), SITE(74136)), get(g_51449, NM(521), SITE(74137))}); set(g_51449, NM(341), t110710, SITE(74138)); t110710; });
(void)({ const Value t110711 = get(plan8_51487->v, NM(484), SITE(74139)); set(g_51449, NM(484), t110711, SITE(74140)); t110711; });
if (truthy(get(plan8_51487->v, NM(896), SITE(74141)))) {
(void)({ const Value t110712 = get(plan8_51487->v, NM(896), SITE(74142)); set(g_51449, NM(896), t110712, SITE(74143)); t110712; });
}
(void)({ const double t110713 = 0.0; set(g_51449, NM(1692), Value(t110713), SITE(74144)); t110713; });
(void)({ const double t110714 = 0.0; set(g_51449, NM(836), Value(t110714), SITE(74145)); t110714; });
(void)({ const Value t110715 = ({ 0.0; undefined; }); set(g_51449, NM(2711), t110715, SITE(74146)); t110715; });
(void)(p_51469 = ({ Value t110717 = ({ Value t110716 = G.YARD_863; element(t110716, get(g_51449, NM(484), SITE(74147))); }); Value t110718 = get(i_51450, NM(64), SITE(74148)); f714(g_51449, t110717, t110718, all6_51464, Value(9.0), 0.0, get(plan8_51487->v, NM(2531), SITE(74149)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_51472 = (!truthy(get(p_51469, NM(838), SITE(74166))) ? 0.0 : (truthy(get(get(p_51469, NM(838), SITE(74164)), NM(59), SITE(74165))) ? 0.6 : (truthy(({ const Value t110726 = get(g_51449, NM(341), SITE(74161)); truthy(t110726) ? t110726 : get(get(p_51469, NM(838), SITE(74162)), NM(317), SITE(74163)); })) ? 0.1 : (truthy(({ const Value t110725 = ({ const bool t110723 = less(get(get(p_51469, NM(838), SITE(74153)), NM(104), SITE(74154)), Value(0.0), 3); t110723 ? Value(t110723) : get(get(p_51469, NM(838), SITE(74155)), NM(827), SITE(74156)); }); truthy(t110725) ? t110725 : Value((!truthy(get(get(p_51469, NM(838), SITE(74157)), NM(341), SITE(74158))) && (std::fabs(num(({ const Value t110724 = get(get(p_51469, NM(838), SITE(74159)), NM(150), SITE(74160)); truthy(t110724) ? t110724 : Value(0.0); }))) < 0.3))); })) ? ({ double t110722 = ({ double t110721 = ({ double t110720 = G.KEEP3_865; Jmax(t110720, num(add(({ const Value t110719[] = {get(g_51449, NM(11), SITE(74150))}; call(G.need_886, undefined, t110719, uint32_t(1)); }), Value(0.1)))); }); (t110721 + (truthy(get(g_51449, NM(910), SITE(74151))) ? 0.5 : 0.0)); }); (t110722 + ((std::fabs(d_51458) > 60.0) ? (0.7 * num(get(g_51449, NM(11), SITE(74152)))) : 0.0)); }) : 1.6))));
double left_51473 = ({ double t110728 = (truthy(({ const Value t110727 = get(g_51449, NM(341), SITE(74167)); truthy(t110727) ? t110727 : Value(!equal(get(g_51449, NM(484), SITE(74168)), home2_51460)); })) ? 1000000000.0 : near13_51468); double t110729 = (num(get(p_51469, NM(450), SITE(74169))) - keep4_51472); Jmin(Jmin(t110728, t110729), ahead2_51463); });
if (truthy(({ const Value t110734 = ({ const Value t110733 = ({ const Value t110732 = ({ const Value t110731 = ({ const Value t110730 = get(g_51449, NM(910), SITE(74170)); !truthy(t110730) ? t110730 : Value(!truthy(get(g_51449, NM(341), SITE(74171)))); }); !truthy(t110731) ? t110731 : Value(less(get(g_51449, NM(150), SITE(74172)), Value(0.1), 0)); }); !truthy(t110732) ? t110732 : stands4_51471; }); !truthy(t110733) ? t110733 : Value(!truthy(get(hit2_51470, NM(59), SITE(74173)))); }); !truthy(t110734) ? t110734 : Value((left_51473 < 2.0)); }))) {
(void)(left_51473 = 0.0);
}
if (truthy(({ const bool t110737 = !truthy(get(g_51449, NM(341), SITE(74174))); !t110737 ? Value(t110737) : ({ const bool t110736 = !straight3_51466; t110736 ? Value(t110736) : ({ const Value t110735 = get(g_51449, NM(2625), SITE(74175)); !truthy(t110735) ? t110735 : stands4_51471; }); }); }))) {
(void)(left_51473 = 0.0);
}
if (truthy(({ const Value t110741 = ({ const Value t110738 = get(g_51449, NM(910), SITE(74176)); !truthy(t110738) ? t110738 : Value((d_51458 > 120.0)); }); !truthy(t110741) ? t110741 : Value(equal(({ const Value t110739 = self; ({ const Value t110740[] = {g_51449, i_51450, dt_51453}; invoke(t110739, NM(2712), SITE(74177), t110740, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_51473 = ({ double t110751 = left_51473; Jmin(t110751, ({ double t110750 = ({ Value t110749 = add(get(i_51450, NM(64), SITE(74178)), Value(152.0)); Jmin(num(t110749), (truthy(({ const Value t110748 = ({ const Value t110746 = get(self, NM(827), SITE(74185)); !truthy(t110746) ? t110746 : Value(({ Value t110745 = get(get(self, NM(827), SITE(74186)), NM(64), SITE(74187)); less(t110745, add(get(i_51450, NM(64), SITE(74188)), Value(100.0)), 1); })); }); !truthy(t110748) ? t110748 : Value(({ Value t110747 = get(get(self, NM(827), SITE(74189)), NM(64), SITE(74190)); less(t110747, get(g_51449, NM(64), SITE(74191)), 1); })); })) ? (({ double t110744 = ({ Value t110743 = get(get(self, NM(827), SITE(74179)), NM(64), SITE(74180)); (num(t110743) - (num(({ Value t110742 = get(get(self, NM(827), SITE(74181)), NM(11), SITE(74182)); add(t110742, get(g_51449, NM(11), SITE(74183))); })) / 2.0)); }); (t110744 - (1.3 * num(get(g_51449, NM(11), SITE(74184))))); }) - 3.0) : 1000000000000.0)); }); (t110750 - num(get(g_51449, NM(64), SITE(74192)))); })); }));
}
Value slow4_51474 = ({ const Value t110756 = ({ const Value t110752 = get(g_51449, NM(341), SITE(74193)); truthy(t110752) ? t110752 : Value((!truthy(get(g_51449, NM(910), SITE(74194))) && !equal(get(g_51449, NM(484), SITE(74195)), home2_51460))); }); truthy(t110756) ? t110756 : ({ const Value t110755 = ({ const Value t110754 = ({ const Value t110753 = hit2_51470; !truthy(t110753) ? t110753 : stands4_51471; }); !truthy(t110754) ? t110754 : Value(!truthy(get(hit2_51470, NM(59), SITE(74196)))); }); !truthy(t110755) ? t110755 : Value((d_51458 > (-num(get(G.STOP_554, NM(484), SITE(74197)))))); }); }); double top2_51475 = ({ double t110762 = (truthy(({ const bool t110760 = (d_51458 < (-num(get(G.STOP_554, NM(484), SITE(74200))))); t110760 ? Value(t110760) : ({ const Value t110759 = get(g_51449, NM(910), SITE(74201)); !truthy(t110759) ? t110759 : Value((d_51458 > 20.0)); }); })) ? ({ double t110758 = (truthy(({ const Value t110757 = get(g_51449, NM(910), SITE(74198)); !truthy(t110757) ? t110757 : Value((d_51458 > 150.0)); })) ? 24.0 : 15.0); (t110758 * (truthy(get(g_51449, NM(930), SITE(74199))) ? 1.7 : 1.0)); }) : (5.5 * hot3_51456)); double t110763 = (truthy(({ const Value t110761 = slow4_51474; !truthy(t110761) ? t110761 : Value((std::fabs(d_51458) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_51449, NM(11), SITE(74202))))) : 99.0); Jmin(Jmin(t110762, t110763), std::sqrt((((2.0 * 1.6) * hot3_51456) * Jmax(0.0, left_51473)))); }); Value was_51476 = get(g_51449, NM(150), SITE(74203));
(void)({ const double t110769 = Jmax(0.0, num(({ Value t110768 = get(g_51449, NM(150), SITE(74204)); add(t110768, ({ const Value t110764[] = {Value((top2_51475 - num(get(g_51449, NM(150), SITE(74205))))), Value((((-(({ Value t110766 = get(p_51469, NM(450), SITE(74206)); less(t110766, Value((1.0 + (({ Value t110765 = get(g_51449, NM(150), SITE(74207)); (num(t110765) * num(get(g_51449, NM(150), SITE(74208)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_51456) * num(dt_51453))), Value((((truthy(({ const Value t110767 = get(g_51449, NM(910), SITE(74209)); !truthy(t110767) ? t110767 : Value((d_51458 > 150.0)); })) ? 2.6 : 1.7) * hot3_51456) * num(dt_51453)))}; call(G.clamp_25, undefined, t110764, uint32_t(3)); })); }))); set(g_51449, NM(150), Value(t110769), SITE(74210)); t110769; });
if ((left_51473 < 0.05)) {
(void)({ const double t110770 = 0.0; set(g_51449, NM(150), Value(t110770), SITE(74211)); t110770; });
}
double go4_51477 = ({ double t110771 = (num(get(g_51449, NM(150), SITE(74212))) * num(dt_51453)); Jmin(t110771, Jmax(0.0, num(get(p_51469, NM(450), SITE(74213))))); });
if (((go4_51477 > 0.0) && !truthy(({ const Value t110772 = self; ({ const Value t110773[] = {g_51449, ({ Value t110774 = G.YARD_863; element(t110774, get(g_51449, NM(484), SITE(74214))); }), Value(go4_51477), get(g_51449, NM(150), SITE(74215)), i_51450, all6_51464, dt_51453}; invoke(t110772, NM(427), SITE(74216), t110773, uint32_t(7)); }); })))) {
(void)({ const double t110775 = 0.0; set(g_51449, NM(150), Value(t110775), SITE(74217)); t110775; });
}
(void)({ const double t110777 = ((({ Value t110776 = get(g_51449, NM(150), SITE(74218)); less(t110776, Value((num(was_51476) - (0.4 * num(dt_51453)))), 0); }) || (!truthy(get(g_51449, NM(910), SITE(74219))) && less(get(g_51449, NM(150), SITE(74220)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_51449, NM(515), Value(t110777), SITE(74221)); t110777; });
(void)({ const Value t110781 = ({ const Value t110780 = ({ const bool t110779 = (d_51458 < ((-num(get(G.STOP_554, NM(484), SITE(74222)))) - 20.0)); t110779 ? Value(t110779) : ({ const Value t110778 = get(g_51449, NM(910), SITE(74223)); !truthy(t110778) ? t110778 : Value(less(Value(d_51458), get(G.STOP_554, NM(484), SITE(74224)), 1)); }); }); truthy(t110780) ? t110780 : Value(!!truthy(get(g_51449, NM(341), SITE(74225)))); }); set(g_51449, NM(359), t110781, SITE(74226)); t110781; });
if (truthy(get(g_51449, NM(341), SITE(74227)))) {
{
double gone2_51513 = ({ Value t110782 = get(g_51449, NM(521), SITE(74228)); (num(t110782) - num(get(get(g_51449, NM(341), SITE(74229)), NM(80), SITE(74230)))); });
(void)({ Value t110786 = get(g_51449, NM(341), SITE(74234)); ({ const Value t110785 = ({ const Value t110783 = get(get(g_51449, NM(341), SITE(74231)), NM(168), SITE(74232)); ({ const Value t110784[] = {Value(function(w7884, "", 1, {Value(gone2_51513)}, 2))}; invoke(t110783, NM(4), SITE(74233), t110784, uint32_t(1)); }); }); set(t110786, NM(168), t110785, SITE(74235)); t110785; }); });
if (truthy(({ const Value t110787[] = {Value(({ Value t110789 = get(g_51449, NM(835), SITE(74236)); (num(t110789) - num(({ Value t110788 = G.YARD_863; element(t110788, get(g_51449, NM(484), SITE(74237))); }))); })), get(g_51449, NM(576), SITE(74238))}; call(G.inLane_882, undefined, t110787, uint32_t(2)); }))) {
(void)({ const Value t110790 = null; set(g_51449, NM(341), t110790, SITE(74239)); t110790; });
}
}
}
bool waits_51478 = less(get(g_51449, NM(150), SITE(74240)), Value(0.1), 0);
(void)({ const Value t110792 = (waits_51478 ? add(({ const Value t110791 = get(g_51449, NM(837), SITE(74241)); truthy(t110791) ? t110791 : Value(0.0); }), dt_51453) : Value(0.0)); set(g_51449, NM(837), t110792, SITE(74242)); t110792; });
(void)({ const Value t110801 = (truthy(({ const bool t110800 = waits_51478; !t110800 ? Value(t110800) : ({ Value t110798; t110798 = ({ const Value t110799 = get(p_51469, NM(838), SITE(74246)); if (t110799.none()) goto L110797; get(t110799, NM(827), SITE(74247)); }); L110797: t110798; }); })) ? add(({ const Value t110793 = get(g_51449, NM(2709), SITE(74243)); truthy(t110793) ? t110793 : Value(0.0); }), dt_51453) : (waits_51478 ? ({ const Value t110794 = get(g_51449, NM(2709), SITE(74244)); truthy(t110794) ? t110794 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t110796 = ({ const Value t110795 = get(g_51449, NM(2709), SITE(74245)); truthy(t110795) ? t110795 : Value(0.0); }); (num(t110796) - (num(dt_51453) * 0.5)); }))))); set(g_51449, NM(2709), t110801, SITE(74248)); t110801; });
if (truthy(({ const Value t110813 = ({ const Value t110812 = ({ const Value t110810 = ({ const Value t110806 = ({ const Value t110805 = ({ Value t110803; t110803 = ({ const Value t110804 = get(p_51469, NM(838), SITE(74249)); if (t110804.none()) goto L110802; get(t110804, NM(827), SITE(74250)); }); L110802: t110803; }); !truthy(t110805) ? t110805 : Value(waits_51478); }); !truthy(t110806) ? t110806 : Value(!truthy(get(g_51449, NM(2713), SITE(74251)))); }); !truthy(t110810) ? t110810 : Value(({ Value t110809 = get(g_51449, NM(2709), SITE(74252)); less(t110809, ({ const Value t110808 = ({ Value t110807 = G.PATIENCE_939; element(t110807, get(get(get(self, NM(30), SITE(74253)), NM(63), SITE(74254)), NM(1), SITE(74255))); }); truthy(t110808) ? t110808 : Value(4.0); }), 1); })); }); !truthy(t110812) ? t110812 : Value(({ Value t110811 = get(self, NM(105), SITE(74256)); less(t110811, get(self, NM(2052), SITE(74257)), 1); })); }); !truthy(t110813) ? t110813 : Value((std::fabs(num(get(get(self, NM(827), SITE(74258)), NM(150), SITE(74259)))) < 0.5)); }))) {
{
if (!equal(({ Value t110815; t110815 = ({ const Value t110816 = self; const Value t110817 = get(t110816, NM(766), SITE(74260)); if (t110817.none()) goto L110814; ({ const Value t110818[] = {g_51449, Value((30.0 - num(({ const Value t110819[] = {Value(d_51458), get(g_51449, NM(835), SITE(74261))}; call(G.lat_868, undefined, t110819, uint32_t(2)); }))))}; call(t110817, t110816, t110818, uint32_t(2)); }); }); L110814: t110815; }), Value(false))) {
{
(void)({ const bool t110820 = true; set(g_51449, NM(2713), Value(t110820), SITE(74262)); t110820; });
(void)({ const Value t110821 = add(get(self, NM(105), SITE(74263)), Value(9.0)); set(self, NM(2052), t110821, SITE(74264)); t110821; });
}
}
}
}
if (waits_51478) {
{
for (Walk t110822(walkers4_51455); t110822.next();) { Value t_51515 = t110822.now();
if (({ Value t110823 = get(g_51449, NM(212), SITE(74265)); f712(t110823, get(t_51515, NM(212), SITE(74266)), Value((-0.1)), undefined); })) {
(void)({ Value t110825; t110825 = ({ const Value t110826 = self; const Value t110827 = get(t110826, NM(2179), SITE(74267)); if (t110827.none()) goto L110824; ({ const Value t110828[] = {get(t_51515, NM(75), SITE(74268)), Value((30.0 - num(({ const Value t110829[] = {Value(d_51458), get(g_51449, NM(835), SITE(74269))}; call(G.lat_868, undefined, t110829, uint32_t(2)); })))), dt_51453, Value(true)}; call(t110827, t110826, t110828, uint32_t(4)); }); }); L110824: t110825; });
}
}
if (truthy(({ const Value t110835 = ({ const Value t110834 = ({ Value t110831; t110831 = ({ const Value t110832 = get(p_51469, NM(838), SITE(74270)); if (t110832.none()) goto L110830; get(t110832, NM(59), SITE(74271)); }); L110830: t110831; }); !truthy(t110834) ? t110834 : Value(({ Value t110833 = get(g_51449, NM(837), SITE(74272)); less(t110833, Value((truthy(get(g_51449, NM(341), SITE(74273))) ? 0.3 : 2.5)), 1); })); }); !truthy(t110835) ? t110835 : get(get(p_51469, NM(838), SITE(74274)), NM(75), SITE(74275)); }))) {
(void)({ Value t110837; t110837 = ({ const Value t110838 = self; const Value t110839 = get(t110838, NM(2179), SITE(74276)); if (t110839.none()) goto L110836; ({ const Value t110840[] = {get(get(p_51469, NM(838), SITE(74277)), NM(75), SITE(74278)), Value((30.0 - num(({ const Value t110841[] = {Value(d_51458), ({ Value t110842 = G.YARD_863; element(t110842, get(g_51449, NM(484), SITE(74279))); })}; call(G.lat_868, undefined, t110841, uint32_t(2)); })))), dt_51453, Value(less(get(g_51449, NM(836), SITE(74280)), Value(8.0), 1)), Value((30.0 - num(({ const Value t110843[] = {Value(d_51458), get(g_51449, NM(835), SITE(74281))}; call(G.lat_868, undefined, t110843, uint32_t(2)); }))))}; call(t110839, t110838, t110840, uint32_t(5)); }); }); L110836: t110837; });
}
}
}
if ((!truthy(get(g_51449, NM(910), SITE(74282))) && !truthy(get(g_51449, NM(341), SITE(74283))))) {
{
bool row7_51516 = (equal(get(g_51449, NM(484), SITE(74284)), home2_51460) && straight3_51466);
if (((row7_51516 && less(get(g_51449, NM(150), SITE(74285)), Value(0.05), 0)) && (({ Value t110844 = get(g_51449, NM(896), SITE(74286)); (num(t110844) - num(get(g_51449, NM(64), SITE(74287)))); }) < 0.4))) {
{
(void)({ const double t110845 = 0.0; set(g_51449, NM(104), Value(t110845), SITE(74288)); t110845; });
(void)({ const bool t110846 = false; set(g_51449, NM(930), Value(t110846), SITE(74289)); t110846; });
(void)({ const double t110847 = 0.0; set(g_51449, NM(837), Value(t110847), SITE(74290)); t110847; });
}
} else {
if ((!equal(get(g_51449, NM(498), SITE(74291)), TX(923)) && ((!equal(get(g_51449, NM(484), SITE(74292)), home2_51460) && (near13_51468 < 2.5)) || less(get(g_51449, NM(837), SITE(74293)), Value(3.0), 1)))) {
{
Value q2_51518 = ({ const Value t110848 = self; ({ const Value t110849[] = {get(g_51449, NM(498), SITE(74294)), get(g_51449, NM(11), SITE(74295)), Value(true), g_51449}; invoke(t110848, NM(2708), SITE(74296), t110849, uint32_t(4)); }); });
if ((row7_51516 && (std::fabs(({ Value t110850 = get(g_51449, NM(896), SITE(74297)); (num(t110850) - num(get(g_51449, NM(64), SITE(74298)))); })) < 2.4))) {
(void)({ const Value t110851 = get(g_51449, NM(64), SITE(74299)); set(g_51449, NM(896), t110851, SITE(74300)); t110851; });
} else {
if (truthy(({ const Value t110858 = ({ const Value t110856 = q2_51518; !truthy(t110856) ? t110856 : Value(({ Value t110855 = get(q2_51518, NM(896), SITE(74301)); less(t110855, ({ Value t110854 = get(g_51449, NM(64), SITE(74302)); add(t110854, (row7_51516 ? Value((-0.3)) : ({ Value t110853 = get(g_51449, NM(11), SITE(74303)); add(t110853, ({ const Value t110852[] = {get(g_51449, NM(11), SITE(74304))}; call(G.into_884, undefined, t110852, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t110858) ? t110858 : Value((std::fabs(({ Value t110857 = get(q2_51518, NM(896), SITE(74305)); (num(t110857) - num(get(g_51449, NM(896), SITE(74306)))); })) > 0.3)); }))) {
{
(void)({ const Value t110859 = get(q2_51518, NM(896), SITE(74307)); set(g_51449, NM(896), t110859, SITE(74308)); t110859; });
(void)({ const Value t110860 = get(q2_51518, NM(864), SITE(74309)); set(g_51449, NM(864), t110860, SITE(74310)); t110860; });
}
} else {
if ((!equal(get(g_51449, NM(484), SITE(74311)), home2_51460) || less(get(g_51449, NM(837), SITE(74312)), Value(25.0), 1))) {
(void)f7885(g_51449);
}
}
}
}
} else {
if ((equal(get(g_51449, NM(498), SITE(74313)), TX(923)) && less(get(g_51449, NM(837), SITE(74314)), Value(25.0), 1))) {
(void)({ const Value t110861 = get(g_51449, NM(64), SITE(74315)); set(g_51449, NM(896), t110861, SITE(74316)); t110861; });
}
}
}
(void)({ const bool t110862 = false; set(g_51449, NM(519), Value(t110862), SITE(74317)); t110862; });
}
}
if (({ Value t110864 = get(g_51449, NM(64), SITE(74318)); less(t110864, add(({ Value t110863 = get(i_51450, NM(64), SITE(74319)); add(t110863, get(G.STOP_554, NM(80), SITE(74320))); }), Value(90.0)), 1); })) {
(void)({ const Value t110865 = get(self, NM(168), SITE(74321)); ({ const Value t110866[] = {n3_51454, Value(1.0)}; invoke(t110865, NM(292), SITE(74322), t110866, uint32_t(2)); }); });
}
return undefined;
}
// function 33190
Value w8017(const Call& c) { (void)c;   const Value S37_51914 = c.fn->held_()[0];  Value a2_51919 = c[0]; Value i_51920 = c[1]; 
return ({ const Value t113062 = a2_51919; ({ const Value t113063[] = {Value(({ Value t113064 = get(S37_51914, NM(0), SITE(75944)); (num(t113064) - (num(i_51920) * 0.5)); })), get(S37_51914, NM(88), SITE(75945))}; invoke(t113062, NM(900), SITE(75946), t113063, uint32_t(2)); }); });
}
// play 34924
Value w8147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_52336 = c[0]; Value spot6_52337 = c[1]; 
Value S37_52338 = ({ const Value t114821[] = {self, p_52336, spot6_52337}; construct(G.Scene_1038, t114821, uint32_t(3)); });
(void)({ const Value t114822 = self; ({ const Value t114823[] = {S37_52338, ({ const Value t114824 = p_52336; ({ const Value t114825[] = {S37_52338}; invoke(t114824, NM(871), SITE(77376), t114825, uint32_t(1)); }); })}; invoke(t114822, NM(311), SITE(77377), t114823, uint32_t(2)); }); });
return S37_52338;
}
// parasol 35503
Value w8263(const Call& c) { Globals& G = *now_; (void)c;     Value K_52812 = c[0]; Value a2_52813 = c[1]; Value x_52814 = c[2]; Value y_52815 = c[3]; Value m3_52816 = c[4]; Value t_52817 = c[5]; Value line8_52818 = c[6]; 
Value P14_52819 = ({ const Value t115758[] = {K_52812, a2_52813, x_52814, y_52815, m3_52816, line8_52818}; call(G.pen2_1046, undefined, t115758, uint32_t(6)); });
(void)({ const Value t115759 = P14_52819; ({ const Value t115760[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t115761[] = {TX(6544)}; call(t_52817, undefined, t115761, uint32_t(1)); })}; invoke(t115759, NM(204), SITE(78121), t115760, uint32_t(2)); }); });
(void)({ const Value t115762 = P14_52819; ({ const Value t115763[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t115764[] = {({ const Value t115765 = get(a2_52813, NM(131), SITE(78122)); truthy(t115765) ? t115765 : TX(829); })}; call(t_52817, undefined, t115764, uint32_t(1)); })}; invoke(t115762, NM(250), SITE(78123), t115763, uint32_t(2)); }); });
return undefined;
}
// draw 38620
Value w8397(const Call& c) { (void)c;     Value x_53635 = c[0]; Value w_53636 = c[1]; Value h4_53637 = c[2]; 
Value g_53638 = ({ const Value t117505 = x_53635; ({ const Value t117506[] = {Value(0.0), Value(0.0), Value(0.0), h4_53637}; invoke(t117505, NM(233), SITE(79371), t117506, uint32_t(4)); }); });
(void)({ const Value t117507 = listed({listed({TX(6620), Value(0.0)}), listed({TX(6621), Value(0.3)}), listed({TX(6622), Value(0.46)}), listed({TX(4386), Value(0.5)}), listed({TX(6623), Value(0.62)}), listed({TX(6624), Value(0.82)}), listed({TX(6625), Value(1.0)})}); ({ const Value t117508[] = {Value(function(w8398, "", 1, {g_53638}, 2))}; invoke(t117507, NM(12), SITE(79372), t117508, uint32_t(1)); }); });
(void)({ const Value t117509 = g_53638; set(x_53635, NM(49), t117509, SITE(79373)); t117509; });
(void)({ const Value t117510 = x_53635; ({ const Value t117511[] = {Value(0.0), Value(0.0), w_53636, h4_53637}; invoke(t117510, NM(243), SITE(79374), t117511, uint32_t(4)); }); });
return undefined;
}
// jack 43279
Value w8520(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1350;
}
// stand 43296
Value w8537(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1349;
}
// by2 43393
Value f8559(Value f3_53918, Value l_53916) { 
return ({ const Value t118132 = l_53916; ({ const Value t118133[] = {f3_53918}; invoke(t118132, NM(4), SITE(79717), t118133, uint32_t(1)); }); });
}
// function 43468
Value w8585(const Call& c) { (void)c;   const Value o_54004 = c.fn->held_()[0]; const Value u_54011 = c.fn->held_()[1];   
return add(add(o_54004, u_54011), Value(0.2));
}
// function 43632
Value w8617(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_54021 = num(c.fn->held_()[0]); const Value on13_54044 = c.fn->held_()[1]; const Value near13_54030 = c.fn->held_()[2]; const Value far6_54031 = c.fn->held_()[3]; const Value j_54017 = c.fn->held_()[4]; const Value area5_54027 = c.fn->held_()[5]; const Value dusty2_54180 = c.fn->held_()[6]; const Value free4_54029 = c.fn->held_()[7]; const Value N8_54022 = c.fn->held_()[8]; const Value out9_54018 = c.fn->held_()[9];  Value h4_54183 = c[0]; 
double X_54184 = (S03_54021 + ({ Value t118665 = ({ const Value t118664[] = {Value(0.0)}; call(h4_54183, undefined, t118664, uint32_t(1)); }); (num(t118665) * G.CELL7_1182); })); double l_54185 = (6.0 + (20.0 * Jpow(num(({ const Value t118666[] = {Value(1.0)}; call(h4_54183, undefined, t118666, uint32_t(1)); })), 1.4))); double side7_54186 = (less(({ const Value t118667[] = {Value(2.0)}; call(h4_54183, undefined, t118667, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f8603(Value(X_54184), Value((X_54184 + l_54185)), free4_54029, N8_54022))) {
(void)({ const Value t118668 = self; ({ const Value t118669[] = {Value(X_54184), Value(l_54185), Value((0.25 + (0.6 * num(({ const Value t118670[] = {Value(3.0)}; call(h4_54183, undefined, t118670, uint32_t(1)); }))))), Value(side7_54186), near13_54030, far6_54031, j_54017, ({ const Value t118671[] = {Value(4.0)}; call(h4_54183, undefined, t118671, uint32_t(1)); }), Value(function(w8618, "", 1, {area5_54027, dusty2_54180, out9_54018}, 2))}; invoke(t118668, NM(2744), SITE(79954), t118669, uint32_t(9)); }); });
}
return undefined;
}
// function 43718
Value w8630(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_54255 = c.fn->held_()[0]; const Value j_54254 = c.fn->held_()[1]; const Value dirt2_54262 = c.fn->held_()[2]; const Value area5_54258 = c.fn->held_()[3];  Value h4_54281 = c[0]; 
Value X_54282 = add(S03_54255, Value(({ Value t118830 = ({ const Value t118829[] = {Value(0.0)}; call(h4_54281, undefined, t118829, uint32_t(1)); }); (num(t118830) * G.CELL7_1182); }))); Value o_54283 = ({ Value t118832 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t118832, double(i32((num(({ const Value t118831[] = {Value(1.0)}; call(h4_54281, undefined, t118831, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_54284 = (0.3 + (0.35 * num(({ const Value t118833[] = {Value(2.0)}; call(h4_54281, undefined, t118833, uint32_t(1)); })))); Value id_54285 = ({ double t118836 = (num(j_54254) * 3.0); add(Value(t118836), ({ const Value t118834[] = {Value((num(({ const Value t118835[] = {Value(3.0)}; call(h4_54281, undefined, t118835, uint32_t(1)); })) * 900.0))}; call(G.floor4_1186, undefined, t118834, uint32_t(1)); })); });
if ((!truthy(({ const Value t118837[] = {Value((num(X_54282) - 2.0))}; call(dirt2_54262, undefined, t118837, uint32_t(1)); })) || !truthy(({ const Value t118838[] = {add(X_54282, Value(2.0))}; call(dirt2_54262, undefined, t118838, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t118839[] = {({ const Value t118840 = self; ({ const Value t118841[] = {X_54282, o_54283, Value((r_54284 * 1.2)), Value(2.2), id_54285}; invoke(t118840, NM(1766), SITE(79986), t118841, uint32_t(5)); }); }), Value(1.08), made(SHAPE(190), {Value(1.4)})}; call(area5_54258, undefined, t118839, uint32_t(3)); });
(void)({ const Value t118842[] = {({ const Value t118843 = self; ({ const Value t118844[] = {X_54282, o_54283, Value(r_54284), Value(2.2), id_54285}; invoke(t118843, NM(1766), SITE(79987), t118844, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1471), {Value(1.2), Value(1.0)})}; call(area5_54258, undefined, t118842, uint32_t(3)); });
return undefined;
}
// bank2 44025
Value w8661(const Call& c) { Globals& G = *now_; (void)c;     Value l_54428 = c[0]; Value r_54429 = c[1]; Value x02_54430 = c[2]; Value x12_54431 = c[3]; Value foot7_54432 = c[4]; Value tall_54433 = c[5]; Value n3_54434 = c[6]; 
{ double i_54435 = 0.0;
for (; less(Value(i_54435), n3_54434, 0); (i_54435 = (i_54435 + 1.0))) {
{
double u_54436 = (num(({ double t119028 = i_54435; add(Value(t119028), ({ const Value t119027[] = {Value(0.1), Value(0.9)}; call(r_54429, undefined, t119027, uint32_t(2)); })); })) / num(n3_54434)); double e_54437 = Jpow(std::sin((M_PI * num(({ const Value t119029[] = {Value(u_54436)}; call(G.clamp_25, undefined, t119029, uint32_t(1)); })))), 0.55); double R3_54438 = ((num(tall_54433) * (0.25 + (0.75 * Jpow(num(call(r_54429, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_54437)));
(void)({ const Value t119030 = l_54428; ({ const Value t119031[] = {listed({({ const Value t119032[] = {x02_54430, x12_54431, Value(u_54436)}; call(G.mix_26, undefined, t119032, uint32_t(3)); }), add(foot7_54432, Value((R3_54438 * num(({ const Value t119033[] = {Value(0.15), Value(0.55)}; call(r_54429, undefined, t119033, uint32_t(2)); }))))), ({ const Value t119034[] = {Value((-0.05)), Value(0.12)}; call(r_54429, undefined, t119034, uint32_t(2)); }), Value(R3_54438)})}; invoke(t119030, NM(5), SITE(80043), t119031, uint32_t(1)); }); });
}
} }
return undefined;
}
// hook 44259
Value w8679(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54664 = c[0]; Value seed2_54665 = c[1]; Value ph_54666 = c[2]; 
Value r_54667 = ({ const Value t119384[] = {seed2_54665, Value(19.0)}; call(G.dice3_1226, undefined, t119384, uint32_t(2)); }); Value l_54668 = Value(array()); double n3_54669 = Jround(((num(W8_54664) * 1.6) + 1.5)); double d_54670 = ({ call(r_54667, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_54671 = 0.0;
for (; (i_54671 < n3_54669); (i_54671 = (i_54671 + 1.0))) {
{
Value L3_54672 = ({ const Value t119386[] = {Value(0.5), Value(1.05)}; call(r_54667, undefined, t119386, uint32_t(2)); }); double hx7_54673 = (num(W8_54664) * (0.1 + ((0.62 * num(({ double t119388 = i_54671; add(Value(t119388), ({ const Value t119387[] = {Value(0.1), Value(0.9)}; call(r_54667, undefined, t119387, uint32_t(2)); })); }))) / n3_54669)));
(void)({ const Value t119389 = l_54668; ({ const Value t119390[] = {listed({Value(((d_54670 > 0.0) ? hx7_54673 : (num(W8_54664) - hx7_54673))), ({ const Value t119391[] = {Value(0.52), Value(0.82)}; call(r_54667, undefined, t119391, uint32_t(2)); }), L3_54672, Value(({ Value t119393 = ({ const Value t119392[] = {Value(0.26), Value(0.44)}; call(r_54667, undefined, t119392, uint32_t(2)); }); (num(t119393) * (0.5 + (0.5 * num(L3_54672)))); })), ({ const Value t119394[] = {Value(0.045), Value(0.085)}; call(r_54667, undefined, t119394, uint32_t(2)); }), ({ const Value t119395[] = {Value(0.0), Value(9.0)}; call(r_54667, undefined, t119395, uint32_t(2)); }), ({ const Value t119396[] = {Value(0.7), Value(1.0)}; call(r_54667, undefined, t119396, uint32_t(2)); })})}; invoke(t119389, NM(5), SITE(80053), t119390, uint32_t(1)); }); });
}
} }
return Value(function(w8680, "", 2, {l_54668, ph_54666, Value(d_54670)}, 2));
}
// function 44265
Value w8680(const Call& c) { Globals& G = *now_; (void)c;   const Value l_54668 = c.fn->held_()[0]; const Value ph_54666 = c.fn->held_()[1]; const double d_54670 = num(c.fn->held_()[2]);  Value x_54674 = c[0]; Value y_54675 = c[1]; 
double a2_54676 = 0.0;
Value m3_54677 = ({ const Value t119397[] = {({ double t119398 = (num(x_54674) * 0.8); add(Value(t119398), element(element(l_54668, 0.0), 5.0)); }), Value(({ double t119399 = (num(y_54675) * 0.8); (t119399 + (num(ph_54666) * 0.012)); }))}; call(G.fb_1220, undefined, t119397, uint32_t(2)); }); Value m22_54678 = ({ const Value t119400[] = {Value((num(x_54674) * 1.9)), ({ double t119401 = (num(y_54675) * 1.9); add(Value(t119401), element(element(l_54668, 0.0), 5.0)); })}; call(G.fb_1220, undefined, t119400, uint32_t(2)); });
for (Walk t119402(l_54668); t119402.next();) { const Value t119403 = listOf(t119402.now()); Value hx7_54679 = element(t119403, 0.0); Value hy2_54680 = element(t119403, 1.0); Value L3_54681 = element(t119403, 2.0); Value drop3_54682 = element(t119403, 3.0); Value w_54683 = element(t119403, 4.0); Value s2_54684 = element(t119403, 5.0); Value k_54685 = element(t119403, 6.0);
{
double t_54686 = (((num(x_54674) - num(hx7_54679)) * d_54670) / num(L3_54681));
if (((t_54686 < (-0.16)) || (t_54686 > 1.05))) {
continue;
}
double p_54687 = Jmax(0.0, t_54686); double yc_54688 = ({ double t119404 = (num(hy2_54680) - ((num(drop3_54682) * (1.0 - std::exp(((-1.7) * p_54687)))) / 0.82)); (t119404 + ((t_54686 < 0.1) ? (((((0.5 * (0.1 - t_54686)) * (0.1 - t_54686)) * 8.0) * num(w_54683)) * 6.0) : 0.0)); }); double W_2_54689 = (num(w_54683) * ((1.0 - (0.1 * p_54687)) + ((0.9 * p_54687) * p_54687))); double v_54690 = (({ double t119405 = (num(y_54675) - yc_54688); (t119405 + (0.03 * num(m3_54677))); }) / W_2_54689);
if (((v_54690 < (-2.6)) || (v_54690 > 3.4))) {
continue;
}
Value th_54691 = ({ const Value t119406[] = {add(Value((t_54686 * 0.13)), s2_54684), Value((({ double t119407 = ((v_54690 * 0.17) + (0.05 * num(m22_54678))); (t119407 + (num(s2_54684) * 0.713)); }) + 0.31))}; call(G.fb_1220, undefined, t119406, uint32_t(2)); }); double tuft3_54692 = std::exp((-Jpow(((t_54686 - 0.02) / 0.11), 2.0))); Value up6_54693 = ((v_54690 > 0.0) ? ({ const Value t119408[] = {Value(0.85), Value(0.3), Value(tuft3_54692)}; call(G.mix_26, undefined, t119408, uint32_t(3)); }) : Value(1.5)); double e_54694 = ({ double t119412 = ({ double t119410 = std::exp((((-v_54690) * v_54690) * num(up6_54693))); (t119410 * num(({ const Value t119409[] = {Value(t_54686), Value((-0.16)), Value(0.03)}; call(G.ease_28, undefined, t119409, uint32_t(3)); }))); }); (t119412 * (1.0 - num(({ const Value t119411[] = {Value((t_54686 + (0.2 * num(m3_54677)))), Value(0.42), Value(1.02)}; call(G.ease_28, undefined, t119411, uint32_t(3)); })))); });
(void)(a2_54676 = ({ double t119416 = a2_54676; (t119416 + ({ double t119415 = (num(k_54685) * e_54694); (t119415 * num(({ const Value t119413[] = {Value(({ double t119414 = (0.4 + (1.25 * num(th_54691))); (t119414 + ((1.1 * tuft3_54692) * num(add(Value(0.7), m22_54678)))); }))}; call(G.clamp_25, undefined, t119413, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1222 = Value((1.0 - std::exp(((-1.6) * a2_54676)))));
(void)(G.H2_1223 = Value(0.0));
(void)(G.O_1224 = Value((0.2 * (1.0 - num(G.A_1222)))));
return undefined;
}
// barrel 46397
Value w8804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55418 = c[0]; Value col_55419 = c[1]; Value y_55420 = c[2]; Value t121358 = c[3]; if (t121358.undef()) t121358 = Value(0.0); Value lid6_55421 = t121358; 
(void)({ const Value t121359 = col_55419; set(c2_55418, NM(49), t121359, SITE(81676)); t121359; });
(void)({ const Value t121360 = c2_55418; invoke(t121360, NM(141), SITE(81677), nullptr, uint32_t(0)); });
(void)({ const Value t121361 = c2_55418; ({ const Value t121362[] = {Value((-0.24)), add(y_55420, Value(0.06))}; invoke(t121361, NM(148), SITE(81678), t121362, uint32_t(2)); }); });
(void)({ const Value t121363 = c2_55418; ({ const Value t121364[] = {Value((-0.31)), add(y_55420, Value(1.0))}; invoke(t121363, NM(147), SITE(81679), t121364, uint32_t(2)); }); });
(void)({ const Value t121365 = c2_55418; ({ const Value t121366[] = {Value(0.31), add(y_55420, Value(1.0))}; invoke(t121365, NM(147), SITE(81680), t121366, uint32_t(2)); }); });
(void)({ const Value t121367 = c2_55418; ({ const Value t121368[] = {Value(0.24), add(y_55420, Value(0.06))}; invoke(t121367, NM(147), SITE(81681), t121368, uint32_t(2)); }); });
(void)({ const Value t121369 = c2_55418; invoke(t121369, NM(146), SITE(81682), nullptr, uint32_t(0)); });
(void)({ const Value t121370 = c2_55418; invoke(t121370, NM(143), SITE(81683), nullptr, uint32_t(0)); });
(void)({ const Value t121371 = c2_55418; invoke(t121371, NM(145), SITE(81684), nullptr, uint32_t(0)); });
(void)({ const Value t121372 = c2_55418; invoke(t121372, NM(54), SITE(81685), nullptr, uint32_t(0)); });
(void)({ const Value t121373 = c2_55418; ({ const Value t121374[] = {Value((-0.33)), add(y_55420, Value(1.0))}; invoke(t121373, NM(165), SITE(81686), t121374, uint32_t(2)); }); });
(void)({ const Value t121375 = c2_55418; ({ const Value t121376[] = {Value((num(lid6_55421) * 1.9))}; invoke(t121375, NM(531), SITE(81687), t121376, uint32_t(1)); }); });
(void)({ const Value t121377 = c2_55418; ({ const Value t121378[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t121377, NM(243), SITE(81688), t121378, uint32_t(4)); }); });
(void)({ const Value t121379 = c2_55418; invoke(t121379, NM(61), SITE(81689), nullptr, uint32_t(0)); });
(void)({ const Value t121380 = c2_55418; invoke(t121380, NM(141), SITE(81690), nullptr, uint32_t(0)); });
(void)({ const Value t121381 = c2_55418; ({ const Value t121382[] = {Value((-0.2)), add(y_55420, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU25_1311)}; invoke(t121381, NM(158), SITE(81691), t121382, uint32_t(5)); }); });
(void)({ const Value t121383 = c2_55418; invoke(t121383, NM(143), SITE(81692), nullptr, uint32_t(0)); });
(void)({ const Value t121384 = c2_55418; invoke(t121384, NM(145), SITE(81693), nullptr, uint32_t(0)); });
return undefined;
}
// function 46691
Value w8826(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_55490 = truthy(c.fn->held_()[0]); const Value c2_55481 = c.fn->held_()[1]; const double blow3_55492 = num(c.fn->held_()[2]); const Value time_55484 = c.fn->held_()[3]; const Value P14_55486 = c.fn->held_()[4]; const Value here3_55482 = c.fn->held_()[5];   
if (west_55490) {
{
for (Walk t121812(listed({Value(0.0), Value(0.8)})); t121812.next();) { Value X_55522 = t121812.now();
{
(void)({ const Value t121813 = c2_55481; invoke(t121813, NM(54), SITE(81983), nullptr, uint32_t(0)); });
(void)({ const Value t121814 = c2_55481; ({ const Value t121815[] = {X_55522, Value(0.0)}; invoke(t121814, NM(165), SITE(81984), t121815, uint32_t(2)); }); });
(void)({ const Value t121816 = c2_55481; ({ const Value t121817[] = {Value(({ Value t121819 = ({ const Value t121818[] = {Value((blow3_55492 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t121818, uint32_t(3)); }); (num(t121819) * std::fabs(std::sin(num(add(Value((num(time_55484) * 3.0)), X_55522))))); }))}; invoke(t121816, NM(531), SITE(81985), t121817, uint32_t(1)); }); });
(void)({ const Value t121821 = ({ const Value t121820[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_55486, undefined, t121820, uint32_t(1)); }); set(c2_55481, NM(49), t121821, SITE(81986)); t121821; });
(void)({ const Value t121822 = c2_55481; invoke(t121822, NM(141), SITE(81987), nullptr, uint32_t(0)); });
(void)({ const Value t121823 = c2_55481; ({ const Value t121824[] = {Value(0.02), Value(0.0)}; invoke(t121823, NM(148), SITE(81988), t121824, uint32_t(2)); }); });
(void)({ const Value t121825 = c2_55481; ({ const Value t121826[] = {Value(0.0), Value(0.5)}; invoke(t121825, NM(147), SITE(81989), t121826, uint32_t(2)); }); });
(void)({ const Value t121827 = c2_55481; invoke(t121827, NM(145), SITE(81990), nullptr, uint32_t(0)); });
(void)({ const Value t121828 = c2_55481; invoke(t121828, NM(141), SITE(81991), nullptr, uint32_t(0)); });
(void)({ const Value t121829 = c2_55481; ({ const Value t121830[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU25_1311)}; invoke(t121829, NM(142), SITE(81992), t121830, uint32_t(7)); }); });
(void)({ const Value t121831 = c2_55481; invoke(t121831, NM(143), SITE(81993), nullptr, uint32_t(0)); });
(void)({ const Value t121832 = c2_55481; invoke(t121832, NM(145), SITE(81994), nullptr, uint32_t(0)); });
(void)({ const Value t121833 = c2_55481; invoke(t121833, NM(141), SITE(81995), nullptr, uint32_t(0)); });
(void)({ const Value t121834 = c2_55481; ({ const Value t121835[] = {Value(0.18), Value(0.7)}; invoke(t121834, NM(148), SITE(81996), t121835, uint32_t(2)); }); });
(void)({ const Value t121836 = c2_55481; ({ const Value t121837[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t121836, NM(329), SITE(81997), t121837, uint32_t(4)); }); });
(void)({ const Value t121838 = c2_55481; ({ const Value t121839[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t121838, NM(329), SITE(81998), t121839, uint32_t(4)); }); });
(void)({ const Value t121840 = c2_55481; invoke(t121840, NM(145), SITE(81999), nullptr, uint32_t(0)); });
(void)({ const Value t121841 = c2_55481; invoke(t121841, NM(61), SITE(82000), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t121842 = self; ({ const Value t121843[] = {c2_55481, P14_55486, Value(0.0), Value(0.9)}; invoke(t121842, NM(2800), SITE(82001), t121843, uint32_t(4)); }); });
if (less(get(here3_55482, NM(2776), SITE(82002)), Value(1.0), 1)) {
{
(void)({ const Value t121846 = ({ const Value t121844[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t121845[] = {get(here3_55482, NM(2776), SITE(82003)), Value(1.0), Value(2.2)}; call(G.ease_28, undefined, t121845, uint32_t(3)); })}; call(P14_55486, undefined, t121844, uint32_t(2)); }); set(c2_55481, NM(49), t121846, SITE(82004)); t121846; });
(void)({ const Value t121847 = c2_55481; invoke(t121847, NM(141), SITE(82005), nullptr, uint32_t(0)); });
(void)({ const Value t121848 = c2_55481; ({ const Value t121849[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t121848, NM(158), SITE(82006), t121849, uint32_t(5)); }); });
(void)({ const Value t121850 = c2_55481; invoke(t121850, NM(143), SITE(82007), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 46873
Value w8837(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_55567 = c.fn->held_()[0]; const Value e_55573 = c.fn->held_()[1];   
return ({ const Value t122078 = self; ({ const Value t122079[] = {K_55567, e_55573}; invoke(t122078, NM(922), SITE(82189), t122079, uint32_t(2)); }); });
}
// swarm 47050
Value w8858(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_55691 = num(c.fn->held_()[0]); const Value css11_55667 = c.fn->held_()[1]; const Value mixc14_55668 = c.fn->held_()[2]; const Value L3_55669 = c.fn->held_()[3]; const Value air_55683 = c.fn->held_()[4]; const Value c2_55666 = c.fn->held_()[5]; const Value time_55671 = c.fn->held_()[6]; const Value q2_55665 = c.fn->held_()[7]; const double slim2_55680 = num(c.fn->held_()[8]); const double m3_55674 = num(c.fn->held_()[9]); const Value K_55664 = c.fn->held_()[10]; const Value z_55673 = c.fn->held_()[11]; const Value G15_55675 = c.fn->held_()[12];  Value front6_55705 = c[0]; 
if ((dusty2_55691 < 0.05)) {
return undefined;
}
double n3_55706 = Jround(((34.0 * num(get(get(self, NM(150), SITE(82508)), NM(877), SITE(82509)))) + 8.0));
(void)({ const Value t122440 = ({ const Value t122438[] = {({ const Value t122439[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_55669, NM(246), SITE(82510)), Value((num(air_55683) * 0.6))}; call(mixc14_55668, undefined, t122439, uint32_t(3)); }), Value((0.95 * dusty2_55691))}; call(css11_55667, undefined, t122438, uint32_t(2)); }); set(c2_55666, NM(49), t122440, SITE(82511)); t122440; });
(void)({ const Value t122441 = c2_55666; invoke(t122441, NM(141), SITE(82512), nullptr, uint32_t(0)); });
{ double i_55707 = 0.0;
for (; (i_55707 < n3_55706); (i_55707 = (i_55707 + 1.0))) {
{
double w_55708 = (1.9 / (1.0 + (0.5 * num(({ const Value t122443[] = {Value(i_55707), Value(81.0)}; call(G.hash_29, undefined, t122443, uint32_t(2)); }))))); double a2_55709 = ({ double t122446 = (num(time_55671) * w_55708); (t122446 + ({ Value t122445 = ({ const Value t122444[] = {Value(i_55707), Value(82.0)}; call(G.hash_29, undefined, t122444, uint32_t(2)); }); (num(t122445) * G.TAU25_1311); })); }); bool F6_55710 = (std::sin(a2_55709) > 0.0);
if (!equal(Value(F6_55710), front6_55705)) {
continue;
}
double h4_55711 = ({ double t122449 = (150.0 * Jpow(num(({ const Value t122447[] = {Value(i_55707), Value(83.0)}; call(G.hash_29, undefined, t122447, uint32_t(2)); })), 1.7)); (t122449 + (12.0 * std::sin(({ double t122448 = (num(time_55671) * 0.8); (t122448 + i_55707); })))); }); double R3_55712 = (((({ Value t122451 = get(q2_55665, NM(108), SITE(82513)); (num(t122451) * (1.2 + (1.5 * num(({ const Value t122450[] = {Value(i_55707), Value(84.0)}; call(G.hash_29, undefined, t122450, uint32_t(2)); }))))); }) + (0.16 * h4_55711)) * slim2_55680) + 6.0); Value x_55713 = add(f8852(Value(h4_55711), K_55664, q2_55665, time_55671, z_55673), Value(((std::cos(a2_55709) * R3_55712) * m3_55674))); double y_55714 = (num(f8853(Value(h4_55711), K_55664, G15_55675, z_55673)) - (((std::sin(a2_55709) * R3_55712) * 0.16) * m3_55674)); double s2_55715 = Jmax(0.7, ({ double t122453 = ((1.2 + (3.0 * num(({ const Value t122452[] = {Value(i_55707), Value(85.0)}; call(G.hash_29, undefined, t122452, uint32_t(2)); })))) * m3_55674); (t122453 * (less(get(q2_55665, NM(88), SITE(82514)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_55716 = ({ double t122454 = (num(time_55671) * 5.0); (t122454 + i_55707); });
(void)({ const Value t122455 = c2_55666; ({ const Value t122456[] = {add(x_55713, Value((std::cos(b_55716) * s2_55715))), Value((y_55714 + (std::sin(b_55716) * s2_55715)))}; invoke(t122455, NM(148), SITE(82515), t122456, uint32_t(2)); }); });
(void)({ const Value t122457 = c2_55666; ({ const Value t122458[] = {Value((num(x_55713) - ((std::sin(b_55716) * s2_55715) * 0.4))), Value((y_55714 + ((std::cos(b_55716) * s2_55715) * 0.4)))}; invoke(t122457, NM(147), SITE(82516), t122458, uint32_t(2)); }); });
(void)({ const Value t122459 = c2_55666; ({ const Value t122460[] = {Value((num(x_55713) - (std::cos(b_55716) * s2_55715))), Value((y_55714 - (std::sin(b_55716) * s2_55715)))}; invoke(t122459, NM(147), SITE(82517), t122460, uint32_t(2)); }); });
(void)({ const Value t122461 = c2_55666; invoke(t122461, NM(146), SITE(82518), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t122462 = c2_55666; invoke(t122462, NM(143), SITE(82519), nullptr, uint32_t(0)); });
if (truthy(({ const Value t122463 = front6_55705; !truthy(t122463) ? t122463 : Value(less(get(q2_55665, NM(88), SITE(82520)), Value(460.0), 0)); }))) {
{
Value a2_55717 = ({ double t122464 = (num(time_55671) * 0.9); add(Value(t122464), get(q2_55665, NM(86), SITE(82521))); }); double F6_55718 = std::sin(num(a2_55717));
if ((F6_55718 > 0.0)) {
{
double h4_55719 = (34.0 + (18.0 * std::sin((num(time_55671) * 0.5)))); Value x_55720 = ({ Value t122465 = f8852(Value(h4_55719), K_55664, q2_55665, time_55671, z_55673); add(t122465, Value(((std::cos(num(a2_55717)) * ((num(get(q2_55665, NM(108), SITE(82522))) * 1.8) + 8.0)) * m3_55674))); }); double k_55721 = Jmax(3.4, (m3_55674 * 1.7));
(void)({ const Value t122466 = c2_55666; invoke(t122466, NM(54), SITE(82523), nullptr, uint32_t(0)); });
(void)({ const Value t122467 = c2_55666; ({ const Value t122468[] = {x_55720, Value((num(f8853(Value(h4_55719), K_55664, G15_55675, z_55673)) - ((F6_55718 * 5.0) * m3_55674)))}; invoke(t122467, NM(165), SITE(82524), t122468, uint32_t(2)); }); });
(void)({ const Value t122469 = c2_55666; ({ const Value t122470[] = {Value((0.4 * std::sin(num(time_55671))))}; invoke(t122469, NM(531), SITE(82525), t122470, uint32_t(1)); }); });
Value col_55722 = ({ const Value t122471[] = {({ const Value t122472[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_55669, NM(246), SITE(82526)), Value((num(air_55683) * 0.5))}; call(mixc14_55668, undefined, t122472, uint32_t(3)); })}; call(css11_55667, undefined, t122471, uint32_t(1)); });
(void)({ const Value t122473 = K_55664; ({ const Value t122474[] = {c2_55666, TX(441), Value(0.0), Value(k_55721), Value(k_55721), made(SHAPE(1509), {Value(((std::cos(num(a2_55717)) > 0.0) ? (-1.0) : 1.0)), time_55671, col_55722, col_55722, ({ const Value t122475[] = {({ const Value t122476[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_55669, NM(246), SITE(82527)), Value((num(air_55683) * 0.5))}; call(mixc14_55668, undefined, t122476, uint32_t(3)); })}; call(css11_55667, undefined, t122475, uint32_t(1)); }), ({ const Value t122477[] = {({ const Value t122478[] = {get(L3_55669, NM(204), SITE(82528)), get(L3_55669, NM(246), SITE(82529)), air_55683}; call(mixc14_55668, undefined, t122478, uint32_t(3)); }), Value(0.5)}; call(css11_55667, undefined, t122477, uint32_t(2)); }), time_55671, Value(0.5)})}; invoke(t122473, NM(1464), SITE(82530), t122474, uint32_t(6)); }); });
(void)({ const Value t122479 = c2_55666; invoke(t122479, NM(61), SITE(82531), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// at 47803
Value w8919(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_56294 = c.fn->held_()[0]; const Value dz_56295 = c.fn->held_()[1]; const Value o_56306 = c.fn->held_()[2]; const Value PX_56296 = c.fn->held_()[3]; const Value box10_56293 = c.fn->held_()[4]; const Value PY_56297 = c.fn->held_()[5]; const Value here3_56298 = c.fn->held_()[6]; const Value g_56301 = c.fn->held_()[7]; const Value own8_56300 = c.fn->held_()[8]; const double E2_56299 = num(c.fn->held_()[9]); const Value K_56292 = c.fn->held_()[10]; const Value c0_56302 = c.fn->held_()[11];  Value z_56315 = c[0]; Value a2_56316 = c[1]; Value id_56317 = c[2]; Value k_56318 = c[3]; Value sx_56319 = c[4]; Value sy_56320 = c[5]; 
double m3_56321 = ({ const double t123540 = (num(f3_56294) / num(add(z_56315, dz_56295))); set(o_56306, NM(200), Value(t123540), SITE(83511)); t123540; }); double W8_56322 = f8914(z_56315, box10_56293, E2_56299, f3_56294); double HH2_56323 = f8915(z_56315, box10_56293, E2_56299, f3_56294); double x02_56324 = f8917(z_56315, K_56292, box10_56293, c0_56302, dz_56295, f3_56294); double g0_56325 = ((num(add(Value(({ double t123541 = (num(a2_56316) * W8_56322); (t123541 - num(get(self, NM(1174), SITE(83512)))); })), sx_56319)) - x02_56324) / W8_56322); double j_56326 = std::floor(g0_56325); double X_56327 = (x02_56324 + ((g0_56325 - j_56326) * W8_56322)); Value b_56328 = ({ const Value t123542[] = {id_56317, Value(31.0), Value(j_56326)}; call(G.hash_29, undefined, t123542, uint32_t(3)); });
(void)({ const Value t123544 = ({ const Value t123543[] = {Value(X_56327), z_56315}; call(PX_56296, undefined, t123543, uint32_t(2)); }); set(o_56306, NM(0), t123544, SITE(83513)); t123544; });
if (({ Value t123546 = get(o_56306, NM(0), SITE(83514)); less(t123546, add(({ Value t123545 = get(box10_56293, NM(0), SITE(83515)); add(t123545, get(box10_56293, NM(30), SITE(83516))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_56329 = ({ const Value t123547[] = {Value(0.0), z_56315}; call(PY_56297, undefined, t123547, uint32_t(2)); }); double Y_56330 = ({ double t123550 = (({ double t123548 = (num(b_56328) * HH2_56323); (t123548 - (num(get(self, NM(1879), SITE(83517))) * num(k_56318))); }) - num(sy_56320)); f8916(t123550, ((({ double t123549 = (num(y02_56329) - num(get(box10_56293, NM(33), SITE(83518)))); (t123549 - num(get(box10_56293, NM(167), SITE(83519)))); }) / m3_56321) - 1.0), HH2_56323); });
if (less(Value(Y_56330), ({ Value t123551 = get(here3_56298, NM(344), SITE(83520)); add(t123551, Value((num(g_56301) * (X_56327 - num(own8_56300))))); }), 0)) {
return null;
}
(void)({ const Value t123553 = ({ const Value t123552[] = {Value(Y_56330), z_56315}; call(PY_56297, undefined, t123552, uint32_t(2)); }); set(o_56306, NM(33), t123553, SITE(83521)); t123553; });
return (({ Value t123554 = get(o_56306, NM(33), SITE(83522)); less(t123554, Value((num(get(box10_56293, NM(33), SITE(83523))) - 20.0)), 0); }) ? null : o_56306);
}
// turn5 49051
Value f9048(Value f3_57022, Value p_57013, Value hx7_57018, Value hy2_57019, Value G15_57014, double a2_57020) { 
return ({ const Value t125070 = p_57013; ({ const Value t125071[] = {hx7_57018, Value((num(hy2_57019) - num(get(G15_57014, NM(108), SITE(84440))))), Value(function(w9049, "", 1, {hx7_57018, G15_57014, hy2_57019, f3_57022}, 2)), Value(a2_57020)}; invoke(t125070, NM(410), SITE(84441), t125071, uint32_t(4)); }); });
}
// function 51182
Value w9178(const Call& c) { (void)c;   const Value turn5_57587 = c.fn->held_()[0]; const Value X_57589 = c.fn->held_()[1]; const Value paint4_57588 = c.fn->held_()[2];   
return ({ const Value t126193[] = {X_57589, paint4_57588}; call(turn5_57587, undefined, t126193, uint32_t(2)); });
}
// dodges 51962
Value w9244(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t126918 = G.fine__1597; !equal(t126918, ({ 0.0; undefined; })); })) {
return G.fine__1597;
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return (G.fine__1597 = Value(true));
}
{ try {
Value e_57964 = ({ const Value t126920 = global(NM(31), SITE(85618)); ({ const Value t126921[] = {TX(310)}; invoke(t126920, NM(604), SITE(85619), t126921, uint32_t(1)); }); });
(void)({ const double t126923 = ({ const double t126922 = 512.0; set(e_57964, NM(344), Value(t126922), SITE(85620)); t126922; }); set(e_57964, NM(51), Value(t126923), SITE(85621)); t126923; });
Value x_57965 = ({ const Value t126924 = e_57964; ({ const Value t126925[] = {TX(311)}; invoke(t126924, NM(605), SITE(85622), t126925, uint32_t(1)); }); }); Value g_57966 = ({ const Value t126926 = x_57965; ({ const Value t126927[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t126926, NM(233), SITE(85623), t126927, uint32_t(4)); }); });
(void)({ const Value t126928 = g_57966; ({ const Value t126929[] = {Value(0.0), TX(535)}; invoke(t126928, NM(234), SITE(85624), t126929, uint32_t(2)); }); });
(void)({ const Value t126930 = g_57966; ({ const Value t126931[] = {Value(0.5), TX(535)}; invoke(t126930, NM(234), SITE(85625), t126931, uint32_t(2)); }); });
(void)({ const Value t126932 = g_57966; ({ const Value t126933[] = {Value(0.5), TX(2405)}; invoke(t126932, NM(234), SITE(85626), t126933, uint32_t(2)); }); });
(void)({ const Value t126934 = g_57966; ({ const Value t126935[] = {Value(1.0), TX(2405)}; invoke(t126934, NM(234), SITE(85627), t126935, uint32_t(2)); }); });
(void)({ const Value t126936 = TX(6957); set(x_57965, NM(49), t126936, SITE(85628)); t126936; });
(void)({ const Value t126937 = x_57965; ({ const Value t126938[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t126937, NM(243), SITE(85629), t126938, uint32_t(4)); }); });
(void)({ const Value t126939 = TX(1849); set(x_57965, NM(281), t126939, SITE(85630)); t126939; });
(void)({ const Value t126940 = g_57966; set(x_57965, NM(49), t126940, SITE(85631)); t126940; });
(void)({ const Value t126941 = x_57965; ({ const Value t126942[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t126941, NM(243), SITE(85632), t126942, uint32_t(4)); }); });
Value a2_57967 = element(get(({ const Value t126943 = x_57965; ({ const Value t126944[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t126943, NM(1022), SITE(85633), t126944, uint32_t(4)); }); }), NM(607), SITE(85634)), 0.0); Value b_57968 = element(get(({ const Value t126945 = x_57965; ({ const Value t126946[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t126945, NM(1022), SITE(85635), t126946, uint32_t(4)); }); }), NM(607), SITE(85636)), 0.0);
(void)(G.fine__1597 = Value(((std::fabs((num(a2_57967) - 120.0)) < 5.0) && (std::fabs((num(b_57968) - 60.0)) < 3.0))));
(void)({ const double t126948 = ({ const double t126947 = 0.0; set(e_57964, NM(344), Value(t126947), SITE(85637)); t126947; }); set(e_57964, NM(51), Value(t126948), SITE(85638)); t126948; });
}
 catch (Thrown& t126919) { (void)t126919; 
(void)(G.fine__1597 = Value(false));
} }
return G.fine__1597;
}
// romanchurch 56259
Value w9264(const Call& c) { Globals& G = *now_; (void)c;     Value K_58132 = c[0]; Value i_58133 = c[1]; Value T4_58134 = c[2]; 
Value P14_58135 = ({ const Value t127270[] = {K_58132, T4_58134, made(SHAPE(1229), {Value(1.0), Value((less(({ const Value t127271 = T4_58134; ({ const Value t127272[] = {Value(1.0)}; invoke(t127271, NM(108), SITE(85800), t127272, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1615, undefined, t127270, uint32_t(3)); }); Value q2_58136 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t127273 = P14_58135; ({ const Value t127274[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_58136, G.TERRA_1606, Value(0.0)}; invoke(t127273, NM(133), SITE(85801), t127274, uint32_t(8)); }); });
(void)({ const Value t127275 = P14_58135; ({ const Value t127276[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_58133, NM(86), SITE(85802)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t127275, NM(222), SITE(85803), t127276, uint32_t(10)); }); });
(void)({ const Value t127277 = P14_58135; ({ const Value t127278[] = {listed({({ const Value t127279 = global(NM(136), SITE(85804)); ({ const Value t127280[] = {made(SHAPE(10), {Value(21.0)}), Value(function(w9265, "", 2, {}, 2))}; invoke(t127279, NM(80), SITE(85805), t127280, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t127277, NM(213), SITE(85806), t127278, uint32_t(3)); }); });
(void)({ const Value t127281 = P14_58135; ({ const Value t127282[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_58136}; invoke(t127281, NM(211), SITE(85807), t127282, uint32_t(2)); }); });
(void)({ const Value t127283[] = {P14_58135, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t127284 = T4_58134; ({ const Value t127285[] = {Value(2.0)}; invoke(t127284, NM(108), SITE(85808), t127285, uint32_t(1)); }); }))))), Value(5.4), get(i_58133, NM(86), SITE(85809)), Value((less(({ const Value t127286 = T4_58134; ({ const Value t127287[] = {Value(3.0)}; invoke(t127286, NM(108), SITE(85810), t127287, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_58136}; call(G.bell3_1617, undefined, t127283, uint32_t(8)); });
(void)({ const Value t127288 = P14_58135; ({ const Value t127289[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t127288, NM(211), SITE(85811), t127289, uint32_t(2)); }); });
(void)({ const Value t127290 = P14_58135; ({ const Value t127291[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t127290, NM(220), SITE(85812), t127291, uint32_t(3)); }); });
for (Walk t127292(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t127292.next();) { Value a2_58139 = t127292.now();
if (less(get(get(K_58132, NM(102), SITE(85813)), NM(344), SITE(85814)), Value(900.0), 0)) {
(void)({ const Value t127293[] = {P14_58135, a2_58139, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t127294[] = {get(i_58133, NM(86), SITE(85815)), a2_58139}; call(G.hash_29, undefined, t127294, uint32_t(2)); }))))), Value(double(i32(num(a2_58139)) & i32(3.0)))}; call(G.cypress_1613, undefined, t127293, uint32_t(5)); });
} else {
(void)({ const Value t127295 = P14_58135; ({ const Value t127296[] = {a2_58139, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t127297[] = {get(i_58133, NM(86), SITE(85816)), a2_58139}; call(G.hash_29, undefined, t127297, uint32_t(2)); }))))), TX(92), Value(double(i32(num(a2_58139)) & i32(3.0)))}; invoke(t127295, NM(229), SITE(85817), t127296, uint32_t(5)); }); });
}
}
return undefined;
}
// autumn 57672
Value w9418(const Call& c) { Globals& G = *now_; (void)c;     Value e_58996 = c[0]; 
return ({ const bool t129540 = (less(get(e_58996, NM(308), SITE(87225)), Value(250.0), 1) && less(get(e_58996, NM(308), SITE(87226)), Value(310.0), 0)); !t129540 ? Value(t129540) : ({ const Value t129539[] = {e_58996}; call(G.day2_1680, undefined, t129539, uint32_t(1)); }); });
}
// function 57902
Value w9435(const Call& c) { Globals& G = *now_; (void)c;     Value e_59029 = c[0]; 
return ({ const Value t129565 = ({ const Value t129564[] = {e_59029}; call(G.day2_1680, undefined, t129564, uint32_t(1)); }); !truthy(t129565) ? t129565 : Value(less(get(get(e_59029, NM(102), SITE(87262)), NM(344), SITE(87263)), Value(1700.0), 1)); });
}
// function 57902
Value w9437(const Call& c) { (void)c;     Value e_59031 = c[0]; 
return Value(less(get(get(e_59031, NM(102), SITE(87266)), NM(344), SITE(87267)), Value(1700.0), 0));
}
// function 58206
Value w9472(const Call& c) { (void)c;     Value a2_59208 = c[0]; 
return listed({listed({a2_59208, Value(0.0)}), listed({a2_59208, Value(1.05)})});
}
// shop 58731
Value w9518(const Call& c) { (void)c;     Value K_59384 = c[0]; Value i_59385 = c[1]; Value B12_59386 = c[2]; Value T4_59387 = c[3]; 
const Value t130272 = K_59384; needObject(t130272); Value c2_59388 = get(t130272, NM(110), SITE(87690)); Value css11_59389 = get(t130272, NM(198), SITE(87691));
(void)({ Value t130277 = ({ const Value t130273 = B12_59386; ({ const Value t130274[] = {Value((-9.4))}; invoke(t130273, NM(90), SITE(87692), t130274, uint32_t(1)); }); }); Value t130278 = ({ const Value t130275 = B12_59386; ({ const Value t130276[] = {Value(0.0)}; invoke(t130275, NM(207), SITE(87693), t130276, uint32_t(1)); }); }); Value t130279 = get(B12_59386, NM(200), SITE(87694)); f197(K_59384, t130277, t130278, t130279, made(SHAPE(1559), {Value(13.0), Value(2.0), get(i_59385, NM(86), SITE(87695)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t130280 = B12_59386; ({ const Value t130281[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t130282 = T4_59387; ({ const Value t130283[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t130282, NM(614), SITE(87696), t130283, uint32_t(1)); }); })}; invoke(t130280, NM(235), SITE(87697), t130281, uint32_t(5)); }); });
(void)({ const Value t130284 = T4_59387; ({ const Value t130285[] = {B12_59386}; invoke(t130284, NM(398), SITE(87698), t130285, uint32_t(1)); }); });
(void)({ const Value t130286 = c2_59388; invoke(t130286, NM(54), SITE(87699), nullptr, uint32_t(0)); });
(void)({ const Value t130287 = B12_59386; ({ const Value t130288[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t130289 = T4_59387; ({ const Value t130290[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t130289, NM(614), SITE(87700), t130290, uint32_t(1)); }); })}; invoke(t130287, NM(235), SITE(87701), t130288, uint32_t(5)); }); });
(void)({ const Value t130291 = B12_59386; ({ const Value t130292[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t130293 = T4_59387; ({ const Value t130294[] = {(less(get(K_59384, NM(307), SITE(87702)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t130293, NM(614), SITE(87703), t130294, uint32_t(1)); }); })}; invoke(t130291, NM(250), SITE(87704), t130292, uint32_t(2)); }); });
for (Walk t130295(listed({Value(5.0), Value(7.4)})); t130295.next();) { Value x_59390 = t130295.now();
{
(void)({ const Value t130296 = B12_59386; ({ const Value t130297[] = {x_59390, Value(0.9), Value(1.7), Value(1.3), ({ const Value t130298 = T4_59387; ({ const Value t130299[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t130298, NM(614), SITE(87705), t130299, uint32_t(1)); }); })}; invoke(t130296, NM(235), SITE(87706), t130297, uint32_t(5)); }); });
(void)({ const Value t130300 = B12_59386; ({ const Value t130301[] = {x_59390, Value(0.9), Value(1.7), Value(1.3), ({ const Value t130302 = T4_59387; ({ const Value t130303[] = {Value(0.9)}; invoke(t130302, NM(288), SITE(87707), t130303, uint32_t(1)); }); }), Value(false)}; invoke(t130300, NM(235), SITE(87708), t130301, uint32_t(6)); }); });
(void)({ const Value t130304 = B12_59386; ({ const Value t130305[] = {listed({listed({listed({add(x_59390, Value(0.85)), Value(0.9)}), listed({add(x_59390, Value(0.85)), Value(2.2)})}), listed({listed({x_59390, Value(1.6)}), listed({add(x_59390, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t130304, NM(213), SITE(87709), t130305, uint32_t(3)); }); });
for (Walk t130306(listed({Value(0.0), Value(1.0)})); t130306.next();) { Value s2_59391 = t130306.now();
(void)({ const Value t130307 = B12_59386; ({ const Value t130308[] = {listed({listed({add(x_59390, Value((num(s2_59391) * 1.7))), Value(0.9)}), listed({add(x_59390, Value((num(s2_59391) * 1.7))), Value(2.2)}), listed({add(x_59390, Value((truthy(s2_59391) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_59390, Value((truthy(s2_59391) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t130309 = T4_59387; ({ const Value t130310[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t130309, NM(614), SITE(87710), t130310, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t130307, NM(250), SITE(87711), t130308, uint32_t(4)); }); });
}
(void)({ const Value t130311 = B12_59386; ({ const Value t130312[] = {Value((num(x_59390) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t130313 = T4_59387; ({ const Value t130314[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t130313, NM(614), SITE(87712), t130314, uint32_t(1)); }); })}; invoke(t130311, NM(235), SITE(87713), t130312, uint32_t(5)); }); });
(void)({ const Value t130315 = B12_59386; ({ const Value t130316[] = {add(x_59390, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t130317 = T4_59387; ({ const Value t130318[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t130317, NM(614), SITE(87714), t130318, uint32_t(1)); }); })}; invoke(t130315, NM(235), SITE(87715), t130316, uint32_t(5)); }); });
}
}
(void)({ const Value t130319 = B12_59386; ({ const Value t130320[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t130321 = T4_59387; ({ const Value t130322[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t130321, NM(614), SITE(87716), t130322, uint32_t(1)); }); })}; invoke(t130319, NM(235), SITE(87717), t130320, uint32_t(5)); }); });
(void)({ const Value t130323 = B12_59386; ({ const Value t130324[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t130325 = T4_59387; ({ const Value t130326[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t130325, NM(614), SITE(87718), t130326, uint32_t(1)); }); })}; invoke(t130323, NM(235), SITE(87719), t130324, uint32_t(5)); }); });
(void)({ const Value t130327 = B12_59386; ({ const Value t130328[] = {({ Value t130329 = listed({TX(7119), TX(7120), TX(7121)}); element(t130329, Jmod(num(get(i_59385, NM(86), SITE(87720))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t130330[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css11_59389, undefined, t130330, uint32_t(2)); }), Value(700.0)}; invoke(t130327, NM(60), SITE(87721), t130328, uint32_t(6)); }); });
{ double e_59392 = 0.0;
for (; (e_59392 < 5.0); (e_59392 = (e_59392 + 1.0))) {
{ double q2_59393 = 0.0;
for (; ({ double t130333 = q2_59393; (t130333 < (3.0 - double(i32(e_59392) & i32(1.0)))); }); (q2_59393 = (q2_59393 + 1.0))) {
{
(void)({ const Value t130334 = c2_59388; invoke(t130334, NM(141), SITE(87722), nullptr, uint32_t(0)); });
(void)({ const Value t130335 = c2_59388; ({ const Value t130336[] = {({ const Value t130337 = B12_59386; ({ const Value t130338[] = {Value((12.4 + (e_59392 * 0.32)))}; invoke(t130337, NM(90), SITE(87723), t130338, uint32_t(1)); }); }), ({ const Value t130339 = B12_59386; ({ const Value t130340[] = {Value((0.16 + (q2_59393 * 0.3)))}; invoke(t130339, NM(207), SITE(87724), t130340, uint32_t(1)); }); }), Value((0.15 * num(get(B12_59386, NM(200), SITE(87725))))), Value(0.0), Value(7.0)}; invoke(t130335, NM(158), SITE(87726), t130336, uint32_t(5)); }); });
(void)({ const Value t130344 = ({ const Value t130341[] = {({ const Value t130342 = T4_59387; ({ const Value t130343[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t130342, NM(614), SITE(87727), t130343, uint32_t(1)); }); })}; call(css11_59389, undefined, t130341, uint32_t(1)); }); set(c2_59388, NM(49), t130344, SITE(87728)); t130344; });
(void)({ const Value t130345 = c2_59388; invoke(t130345, NM(143), SITE(87729), nullptr, uint32_t(0)); });
(void)({ const Value t130346 = get(T4_59387, NM(205), SITE(87730)); set(c2_59388, NM(140), t130346, SITE(87731)); t130346; });
(void)({ const double t130347 = 0.6; set(c2_59388, NM(144), Value(t130347), SITE(87732)); t130347; });
(void)({ const Value t130348 = c2_59388; invoke(t130348, NM(145), SITE(87733), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t130353 = ({ const Value t130349 = B12_59386; ({ const Value t130350[] = {Value((-11.4))}; invoke(t130349, NM(90), SITE(87734), t130350, uint32_t(1)); }); }); Value t130354 = ({ const Value t130351 = B12_59386; ({ const Value t130352[] = {Value(0.0)}; invoke(t130351, NM(207), SITE(87735), t130352, uint32_t(1)); }); }); Value t130355 = get(B12_59386, NM(200), SITE(87736)); f196(K_59384, t130353, t130354, t130355, 7.0, get(i_59385, NM(86), SITE(87737))); });
(void)({ const Value t130356 = c2_59388; invoke(t130356, NM(61), SITE(87738), nullptr, uint32_t(0)); });
return undefined;
}
// prickly 59051
Value w9565(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t130721[] = {Value(6.0), G.prickly_1744}; call(G.set3_1736, undefined, t130721, uint32_t(2)); });
}
// function 59538
Value w9584(const Call& c) { (void)c;   const Value r_59671 = c.fn->held_()[0];  Value q2_59683 = c[0]; Value e_59684 = c[1]; 
return Value(less(({ const Value t130933[] = {add(Value(30.0), e_59684)}; call(r_59671, undefined, t130933, uint32_t(1)); }), Value(0.75), 0));
}
// function 61469
Value w9759(const Call& c) { Globals& G = *now_; (void)c;     const Value t133449 = listOf(c[0]); Value k_60614 = element(t133449, 0.0); Value f3_60615 = element(t133449, 1.0); 
return listed({k_60614, (truthy(({ const Value t133452 = G.FLOAT2_1838; ({ const Value t133453[] = {k_60614}; invoke(t133452, NM(249), SITE(89647), t133453, uint32_t(1)); }); })) ? f3_60615 : ({ const Value t133450 = global(NM(2), SITE(89645)); ({ const Value t133451[] = {Value(function(w9760, "", 3, {f3_60615}, 2)), made(SHAPE(825), {f3_60615})}; invoke(t133450, NM(406), SITE(89646), t133451, uint32_t(2)); }); }))});
}
// day5 62234
Value w9798(const Call& c) { (void)c;     Value e_60705 = c[0]; 
return Value(less(get(e_60705, NM(189), SITE(89708)), Value(0.6), 0));
}
// liner 62522
Value w9827(const Call& c) { (void)c;     Value P14_60833 = c[0]; Value a2_60834 = c[1]; Value b_60835 = c[2]; Value len_60836 = c[3]; Value q2_60837 = c[4]; Value s2_60838 = c[5]; Value t133763 = c[6]; if (t133763.undef()) t133763 = Value(object()); Value o_60839 = t133763; 
double h4_60840 = (num(len_60836) * 0.094); Value W8_60841 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_60842 = add(b_60835, Value((num(len_60836) * 0.075)));
(void)({ const Value t133764 = P14_60833; ({ const Value t133765[] = {listed({listed({a2_60834, add(y_60842, Value((h4_60840 * 0.5)))}), listed({add(a2_60834, Value((num(len_60836) * 0.035))), add(y_60842, Value((h4_60840 * 0.12)))}), listed({add(a2_60834, Value((num(len_60836) * 0.11))), y_60842}), listed({add(a2_60834, Value((num(len_60836) * 0.7))), y_60842}), listed({add(a2_60834, len_60836), add(y_60842, Value((h4_60840 * 0.72)))}), listed({add(a2_60834, len_60836), add(y_60842, Value((h4_60840 * 0.86)))}), listed({add(a2_60834, Value((num(len_60836) * 0.8))), add(y_60842, Value(h4_60840))}), listed({add(a2_60834, Value((num(len_60836) * 0.1))), add(y_60842, Value(h4_60840))}), listed({add(a2_60834, Value((num(len_60836) * 0.035))), add(y_60842, Value((h4_60840 * 0.8)))})}), W8_60841}; invoke(t133764, NM(211), SITE(89835), t133765, uint32_t(2)); }); });
(void)({ const Value t133766 = P14_60833; ({ const Value t133767[] = {listed({listed({add(a2_60834, Value((num(len_60836) * 0.11))), y_60842}), listed({add(a2_60834, Value((num(len_60836) * 0.7))), y_60842}), listed({add(a2_60834, len_60836), add(y_60842, Value((h4_60840 * 0.72)))}), listed({add(a2_60834, Value((num(len_60836) * 0.7))), add(y_60842, Value((h4_60840 * 0.36)))}), listed({add(a2_60834, Value((num(len_60836) * 0.035))), add(y_60842, Value((h4_60840 * 0.36)))}), listed({add(a2_60834, Value((num(len_60836) * 0.035))), add(y_60842, Value((h4_60840 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t133766, NM(211), SITE(89836), t133767, uint32_t(3)); }); });
(void)({ const Value t133768 = P14_60833; ({ const Value t133769[] = {listed({listed({add(a2_60834, Value((num(len_60836) * 0.83))), add(y_60842, Value((h4_60840 * 0.9)))}), listed({add(a2_60834, Value((num(len_60836) * 0.93))), add(y_60842, Value((h4_60840 * 2.75)))}), listed({add(a2_60834, Value((num(len_60836) * 0.99))), add(y_60842, Value((h4_60840 * 2.75)))}), listed({add(a2_60834, Value((num(len_60836) * 0.975))), add(y_60842, Value((h4_60840 * 0.85)))})}), q2_60837}; invoke(t133768, NM(211), SITE(89837), t133769, uint32_t(2)); }); });
(void)({ const Value t133770 = P14_60833; ({ const Value t133771[] = {listed({listed({add(a2_60834, Value((num(len_60836) * 0.87))), add(y_60842, Value((h4_60840 * 0.8)))}), listed({add(a2_60834, Value((num(len_60836) * 1.0))), add(y_60842, Value((h4_60840 * 1.05)))}), listed({add(a2_60834, Value((num(len_60836) * 1.03))), add(y_60842, Value((h4_60840 * 1.0)))}), listed({add(a2_60834, Value((num(len_60836) * 0.95))), add(y_60842, Value((h4_60840 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t133770, NM(211), SITE(89838), t133771, uint32_t(2)); }); });
(void)({ const Value t133772 = P14_60833; ({ const Value t133773[] = {listed({listed({add(a2_60834, Value((num(len_60836) * 0.36))), add(y_60842, Value((h4_60840 * 0.3)))}), listed({add(a2_60834, Value((num(len_60836) * 0.5))), Value((num(y_60842) - (h4_60840 * 0.1)))}), listed({add(a2_60834, Value((num(len_60836) * 0.62))), add(y_60842, Value((h4_60840 * 0.06)))}), listed({add(a2_60834, Value((num(len_60836) * 0.56))), add(y_60842, Value((h4_60840 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t133772, NM(211), SITE(89839), t133773, uint32_t(2)); }); });
(void)({ const Value t133774 = P14_60833; ({ const Value t133775[] = {add(a2_60834, Value((num(len_60836) * 0.33))), Value((num(y_60842) - (h4_60840 * 0.52))), Value((num(len_60836) * 0.085)), Value((h4_60840 * 0.46)), (truthy(get(o_60839, NM(2889), SITE(89840))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t133774, NM(212), SITE(89841), t133775, uint32_t(5)); }); });
(void)({ const Value t133776 = P14_60833; ({ const Value t133777[] = {add(a2_60834, Value((num(len_60836) * 0.06))), add(y_60842, Value((h4_60840 * 0.55))), Value((num(len_60836) * 0.78)), Value((h4_60840 * 0.16)), (truthy(get(o_60839, NM(2889), SITE(89842))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_60837), Value(false)}; invoke(t133776, NM(212), SITE(89843), t133777, uint32_t(6)); }); });
for (Walk t133778(listed({Value(0.1), Value(0.5)})); t133778.next();) { Value u_60843 = t133778.now();
{
(void)({ const Value t133779 = P14_60833; ({ const Value t133780[] = {listed({listed({listed({add(a2_60834, Value((num(len_60836) * num(u_60843)))), y_60842}), listed({add(a2_60834, Value((num(len_60836) * num(u_60843)))), add(b_60835, Value((num(len_60836) * 0.02)))})})}), get(P14_60833, NM(205), SITE(89844)), Value(1.0)}; invoke(t133779, NM(213), SITE(89845), t133780, uint32_t(3)); }); });
(void)({ const Value t133781 = P14_60833; ({ const Value t133782[] = {add(a2_60834, Value((num(len_60836) * num(u_60843)))), add(b_60835, Value((num(len_60836) * 0.016))), Value((num(len_60836) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t133781, NM(215), SITE(89846), t133782, uint32_t(5)); }); });
}
}
(void)({ s2_60838; undefined; });
return undefined;
}
// fighter 62537
Value w9828(const Call& c) { (void)c;     Value P14_60844 = c[0]; Value a2_60845 = c[1]; Value b_60846 = c[2]; Value t133783 = c[3]; if (t133783.undef()) t133783 = Value(1.0); Value k_60847 = t133783; Value t133784 = c[4]; if (t133784.undef()) t133784 = Value(0.0); Value up6_60848 = t133784; 
Value R3_60849 = Value(function(w9829, "R3", 2, {a2_60845, up6_60848, k_60847, b_60846}, 2)); Value q2_60850 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t133785 = P14_60844; ({ const Value t133786[] = {({ const Value t133787 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t133788[] = {Value(function(w9830, "", 1, {R3_60849}, 2))}; invoke(t133787, NM(41), SITE(89847), t133788, uint32_t(1)); }); }), q2_60850}; invoke(t133785, NM(211), SITE(89848), t133786, uint32_t(2)); }); });
(void)({ const Value t133789 = P14_60844; ({ const Value t133790[] = {({ const Value t133791 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t133792[] = {Value(function(w9831, "", 1, {R3_60849}, 2))}; invoke(t133791, NM(41), SITE(89849), t133792, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t133789, NM(211), SITE(89850), t133790, uint32_t(2)); }); });
(void)({ const Value t133793 = P14_60844; ({ const Value t133794[] = {({ const Value t133795 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t133796[] = {Value(function(w9832, "", 1, {R3_60849}, 2))}; invoke(t133795, NM(41), SITE(89851), t133796, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t133793, NM(211), SITE(89852), t133794, uint32_t(2)); }); });
(void)({ const Value t133797 = P14_60844; ({ const Value t133798[] = {({ const Value t133799 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t133800[] = {Value(function(w9833, "", 1, {R3_60849}, 2))}; invoke(t133799, NM(41), SITE(89853), t133800, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t133797, NM(211), SITE(89854), t133798, uint32_t(3)); }); });
if (!truthy(up6_60848)) {
for (Walk t133801(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t133801.next();) { const Value t133802 = listOf(t133801.now()); Value x_60857 = element(t133802, 0.0); Value r_60858 = element(t133802, 1.0);
{
(void)({ const Value t133803 = P14_60844; ({ const Value t133804[] = {listed({listed({({ const Value t133805[] = {x_60857, Value(1.4)}; call(R3_60849, undefined, t133805, uint32_t(2)); }), ({ const Value t133806[] = {x_60857, r_60858}; call(R3_60849, undefined, t133806, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_60844, NM(200), SITE(89855)))) * num(k_60847))))}; invoke(t133803, NM(213), SITE(89856), t133804, uint32_t(3)); }); });
(void)({ const Value t133807 = P14_60844; ({ Arr* t133808 = array(4); spread(t133808, ({ const Value t133809[] = {x_60857, r_60858}; call(R3_60849, undefined, t133809, uint32_t(2)); })); t133808->push(Value((num(r_60858) * num(k_60847)))); t133808->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t133808->push(Value(false)); const Value t133808r = invoke(t133807, NM(215), SITE(89857), t133808->a, uint32_t(t133808->n)); keep(t133808); t133808r; }); });
}
}
}
return undefined;
}
// function 63396
Value w9906(const Call& c) { Globals& G = *now_; (void)c;   const double w_61349 = num(c.fn->held_()[0]);  Value __61357 = c[0]; Value e_61358 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_61349 + ((num(e_61358) * G.TAU6_274) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_61349 + ((num(e_61358) * G.TAU6_274) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_61349 + ((num(e_61358) * G.TAU6_274) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_61349 + ((num(e_61358) * G.TAU6_274) / 12.0))))))})});
}
// hotspring 63881
Value w9956(const Call& c) { Globals& G = *now_; (void)c;     Value K_61666 = c[0]; Value i_61667 = c[1]; Value T4_61668 = c[2]; 
Value P14_61669 = ({ const Value t136198[] = {K_61666, T4_61668}; call(G.kit3_1880, undefined, t136198, uint32_t(2)); });
(void)({ const Value t136199 = P14_61669; ({ const Value t136200[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t136201 = K_61666; ({ const Value t136202[] = {({ const Value t136203 = K_61666; ({ const Value t136204[] = {get(get(K_61666, NM(154), SITE(91269)), NM(246), SITE(91270)), ({ const Value t136205 = get(K_61666, NM(154), SITE(91271)); ({ const Value t136206[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t136205, NM(237), SITE(91272), t136206, uint32_t(1)); }); }), Value(0.5)}; invoke(t136203, NM(199), SITE(91273), t136204, uint32_t(3)); }); })}; invoke(t136201, NM(198), SITE(91274), t136202, uint32_t(1)); }); }), Value(false)}; invoke(t136199, NM(211), SITE(91275), t136200, uint32_t(3)); }); });
(void)({ const Value t136207 = P14_61669; ({ const Value t136208[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t136207, NM(212), SITE(91276), t136208, uint32_t(5)); }); });
(void)({ const Value t136209 = P14_61669; ({ const Value t136210[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t136209, NM(213), SITE(91277), t136210, uint32_t(3)); }); });
(void)({ const Value t136211 = P14_61669; ({ const Value t136212[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t136211, NM(213), SITE(91278), t136212, uint32_t(3)); }); });
if (less(get(get(K_61666, NM(154), SITE(91279)), NM(328), SITE(91280)), Value((-9.0)), 1)) {
for (Walk t136213(listed({listed({Value((-2.4)), TX(7128)}), listed({Value(0.4), TX(7129)}), listed({Value(2.6), null})})); t136213.next();) { const Value t136214 = listOf(t136213.now()); Value a2_61670 = element(t136214, 0.0); Value h4_61671 = element(t136214, 1.0);
{
(void)({ const Value t136215 = P14_61669; ({ const Value t136216[] = {Value((num(a2_61670) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t136215, NM(212), SITE(91281), t136216, uint32_t(6)); }); });
(void)({ const Value t136217 = P14_61669; ({ const Value t136218[] = {a2_61670, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t136217, NM(215), SITE(91282), t136218, uint32_t(4)); }); });
if (truthy(h4_61671)) {
(void)({ const Value t136219 = P14_61669; ({ const Value t136220[] = {listed({listed({Value((num(a2_61670) - 0.42)), Value(1.78)}), listed({add(a2_61670, Value(0.42)), Value(1.78)}), listed({add(a2_61670, Value(0.2)), Value(2.02)}), listed({Value((num(a2_61670) - 0.2)), Value(2.02)})}), ({ const Value t136221 = K_61666; ({ const Value t136222[] = {h4_61671}; invoke(t136221, NM(1453), SITE(91283), t136222, uint32_t(1)); }); })}; invoke(t136219, NM(211), SITE(91284), t136220, uint32_t(2)); }); });
}
}
}
}
{ double e_61672 = 0.0;
for (; (e_61672 < 7.0); (e_61672 = (e_61672 + 1.0))) {
{
Value u_61673 = ({ Value t136224 = get(K_61666, NM(105), SITE(91285)); f47(t136224, 0.09, e_61672, Value(7.0), undefined); });
(void)({ Value t136235 = get(K_61666, NM(110), SITE(91286)); Value t136236 = ({ const Value t136225 = P14_61669; ({ const Value t136226[] = {Value(({ double t136227 = ((-3.0) + e_61672); (t136227 + (num(u_61673) * 2.0)); }))}; invoke(t136225, NM(90), SITE(91287), t136226, uint32_t(1)); }); }); Value t136237 = ({ const Value t136228 = P14_61669; ({ const Value t136229[] = {Value((1.4 + (num(u_61673) * 3.6)))}; invoke(t136228, NM(207), SITE(91288), t136229, uint32_t(1)); }); }); double t136238 = ({ double t136230 = (0.5 + (1.0 * num(u_61673))); (t136230 * num(get(P14_61669, NM(200), SITE(91289)))); }); Value t136239 = ({ const Value t136231 = K_61666; ({ const Value t136232[] = {get(get(K_61666, NM(154), SITE(91290)), NM(246), SITE(91291)), G.WHITE2_275, Value(0.3)}; invoke(t136231, NM(199), SITE(91292), t136232, uint32_t(3)); }); }); double t136240 = ({ double t136234 = (0.26 * (1.0 - num(u_61673))); (t136234 * (1.0 - (0.5 * num(({ const Value t136233[] = {get(get(K_61666, NM(102), SITE(91293)), NM(84), SITE(91294)), Value(10.0), Value(28.0)}; call(G.ease_28, undefined, t136233, uint32_t(3)); }))))); }); f55(t136235, t136236, t136237, t136238, t136239, Value(t136240), Value(e_61672)); });
}
} }
(void)({ const Value t136241[] = {K_61666, i_61667, Value((num(get(i_61667, NM(88), SITE(91295))) - 1.0)), listed({listed({Value((-16.0)), TX(1275), ({ Value t136242 = G.PAINT_1890; element(t136242, Jmod(num(get(i_61667, NM(86), SITE(91296))), 7.0)); })})})}; call(G.cars2_1887, undefined, t136241, uint32_t(4)); });
return undefined;
}
// function 65205
Value w10119(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_62541 = c.fn->held_()[0]; const Value a2_62537 = c.fn->held_()[1]; const Value d_62539 = c.fn->held_()[2]; const Value b_62538 = c.fn->held_()[3]; const Value e_62540 = c.fn->held_()[4]; const Value K2_62545 = c.fn->held_()[5]; const Value v_62544 = c.fn->held_()[6];  Value k_62547 = c[0]; 
double u_62548 = (num(add(k_62547, Value(0.5))) / num(n3_62541));
return listed({({ const Value t138278[] = {a2_62537, d_62539, Value(u_62548)}; call(G.mix_26, undefined, t138278, uint32_t(3)); }), ({ const Value t138279[] = {b_62538, e_62540, Value(u_62548)}; call(G.mix_26, undefined, t138279, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t138280 = (num(get(K2_62545, NM(105), SITE(92624))) * num(v_62544)); (t138280 - (num(k_62547) * 0.85)); })))))});
}
// down 65211
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value K_62557 = c[0]; Value P14_62558 = c[1]; Value t_62559 = c[2]; Value a2_62560 = c[3]; Value top2_62561 = c[4]; Value h4_62562 = c[5]; Value col_62563 = c[6]; Value t138283 = c[7]; if (t138283.undef()) t138283 = Value(1.0); Value on13_62564 = t138283; 
{ double e_62565 = 0.0;
for (; ({ double t138285 = e_62565; less(Value(t138285), lengthOf(t_62559, SITE(92625)), 0); }); (e_62565 = (e_62565 + 1.0))) {
(void)({ const Value t138286[] = {K_62557, P14_62558, element(t_62559, e_62565), a2_62560, Value((num(top2_62561) - (((e_62565 + 1.0) * num(h4_62562)) * 1.02))), h4_62562, col_62563, on13_62564}; call(G.neonText_1734, undefined, t138286, uint32_t(8)); });
} }
return undefined;
}
// function 65777
Value w10166(const Call& c) { (void)c;     Value v_62911 = c[0]; 
return Value((num(v_62911) * 0.7));
}
// each 67051
Value w10289(const Call& c) { (void)c;     Value j_63402 = c[0]; 
return made(SHAPE(143), {Value((equal(j_63402, Value(1.0)) ? 0.7 : 1.0))});
}
// pupils 67231
Value w10331(const Call& c) { Globals& G = *now_; (void)c;     Value K_63578 = c[0]; Value q2_63579 = c[1]; Value T4_63580 = c[2]; 
const Value t140340 = listOf(({ const Value t140339[] = {K_63578, q2_63579, T4_63580, Value(40.0), Value(1.1)}; call(G.walkOf_2007, undefined, t140339, uint32_t(5)); })); Value X_63581 = element(t140340, 0.0); Value dir_63582 = element(t140340, 1.0); Value walk4_63583 = element(t140340, 2.0); Value col_63584 = ({ Value t140343 = listed({listed({TX(7684), TX(7685)}), listed({TX(7686), TX(7687)}), listed({TX(547), TX(7688)})}); element(t140343, double(i32((num(({ const Value t140341 = T4_63580; ({ const Value t140342[] = {Value(3.0)}; invoke(t140341, NM(108), SITE(93730), t140342, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_63585 = ({ const Value t140344[] = {T4_63580, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2000, undefined, t140344, uint32_t(4)); });
{ double j_63586 = 0.0;
for (; less(Value(j_63586), n3_63585, 0); (j_63586 = (j_63586 + 1.0))) {
(void)({ const Value t140346 = K_63578; ({ const Value t140347[] = {Value((num(X_63581) - (num(dir_63582) * ({ double t140349 = (j_63586 * 0.95); (t140349 + (({ double t140348 = j_63586; (t140348 == (num(n3_63585) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_63578, NM(105), SITE(93731))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t140350 = get(q2_63579, NM(88), SITE(93732)); add(t140350, Value((0.5 * Jmod(j_63586, 3.0)))); })) - 0.4)), ({ Obj* t140351 = object(8); copyInto(t140351, ({ const Value t140352 = K_63578; ({ const Value t140353[] = {({ Value t140354 = get(q2_63579, NM(92), SITE(93733)); add(t140354, Value(j_63586)); })}; invoke(t140352, NM(330), SITE(93734), t140353, uint32_t(1)); }); })); t140351->put(NM(112), element(col_63584, 0.0)); t140351->put(NM(113), element(col_63584, 1.0)); t140351->put(NM(117), Value((0.66 + (0.18 * num(({ const Value t140355 = T4_63580; ({ const Value t140356[] = {Value((10.0 + j_63586))}; invoke(t140355, NM(108), SITE(93735), t140356, uint32_t(1)); }); })))))); t140351->put(NM(96), dir_63582); t140351->put(NM(93), Value(({ double t140357 = (num(walk4_63583) * 1.35); (t140357 + (j_63586 * 2.0)); }))); t140351->put(NM(10), (truthy(double(i32(j_63586) & i32(1.0))) ? TX(62) : ({ 0.0; undefined; }))); t140351->put(NM(129), TX(7689)); Value{t140351}; })}; invoke(t140346, NM(107), SITE(93736), t140347, uint32_t(3)); }); });
} }
return undefined;
}
// fireside 67322
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value K_63642 = c[0]; Value q2_63643 = c[1]; Value T4_63644 = c[2]; 
Value P14_63645 = ({ const Value t140590[] = {K_63642, q2_63643, T4_63644}; call(G.straight2_1999, undefined, t140590, uint32_t(3)); });
(void)({ const Value t140591[] = {K_63642, P14_63645, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_1995, undefined, t140591, uint32_t(6)); });
{ double j_63646 = 0.0;
for (; (j_63646 < 3.0); (j_63646 = (j_63646 + 1.0))) {
(void)({ const Value t140593 = K_63642; ({ const Value t140594[] = {({ Value t140596 = get(q2_63643, NM(64), SITE(93885)); add(t140596, ({ Value t140595 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t140595, j_63646); })); }), ({ Value t140598 = get(q2_63643, NM(88), SITE(93886)); add(t140598, ({ Value t140597 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t140597, j_63646); })); }), ({ Obj* t140599 = object(4); copyInto(t140599, ({ const Value t140600 = K_63642; ({ const Value t140601[] = {({ Value t140602 = get(q2_63643, NM(92), SITE(93887)); add(t140602, Value(j_63646)); })}; invoke(t140600, NM(330), SITE(93888), t140601, uint32_t(1)); }); })); t140599->put(NM(95), TX(857)); t140599->put(NM(517), TX(1961)); t140599->put(NM(96), Value((truthy(j_63646) ? (-1.0) : 1.0))); Value{t140599}; })}; invoke(t140593, NM(107), SITE(93889), t140594, uint32_t(3)); }); });
} }
(void)f2530(K_63642, P14_63645, 0.0, 1.0);
(void)({ const Value t140603 = P14_63645; ({ const Value t140604[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t140605 = K_63642; ({ const Value t140606[] = {G.BLACK9_1989, Value(0.85)}; invoke(t140605, NM(198), SITE(93890), t140606, uint32_t(2)); }); })}; invoke(t140603, NM(211), SITE(93891), t140604, uint32_t(2)); }); });
if (less(({ const Value t140607 = T4_63644; ({ const Value t140608[] = {Value(3.0)}; invoke(t140607, NM(108), SITE(93892), t140608, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t140609 = K_63642; ({ const Value t140610[] = {Value((num(get(q2_63643, NM(64), SITE(93893))) - 2.9)), add(get(q2_63643, NM(88), SITE(93894)), Value(0.3)), ({ Obj* t140611 = object(2); copyInto(t140611, ({ const Value t140612 = K_63642; ({ const Value t140613[] = {add(get(q2_63643, NM(92), SITE(93895)), Value(6.0))}; invoke(t140612, NM(330), SITE(93896), t140613, uint32_t(1)); }); })); t140611->put(NM(95), TX(950)); Value{t140611}; })}; invoke(t140609, NM(107), SITE(93897), t140610, uint32_t(3)); }); });
}
return undefined;
}
// wheel4 67611
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value K_63820 = c[0]; Value P14_63821 = c[1]; Value x_63822 = c[2]; Value y_63823 = c[3]; Value r_63824 = c[4]; Value n3_63825 = c[5]; Value col_63826 = c[6]; 
Value t_63827 = ({ const Value t141167 = K_63820; ({ const Value t141168[] = {TX(7711), Value((num(({ const Value t141169[] = {get(get(K_63820, NM(102), SITE(94254)), NM(293), SITE(94255)), Value(0.8), Value(9.0)}; call(G.clamp_25, undefined, t141169, uint32_t(3)); })) * 0.32))}; invoke(t141167, NM(341), SITE(94256), t141168, uint32_t(2)); }); }); Value l_63828 = Value(array());
{ double j_63829 = 0.0;
for (; less(Value(j_63829), n3_63825, 0); (j_63829 = (j_63829 + 1.0))) {
{
Value a2_63830 = add(t_63827, Value((({ double t141171 = j_63829; (t141171 * G.TAU36_1986); }) / num(n3_63825))));
(void)({ const Value t141172 = l_63828; ({ const Value t141173[] = {listed({listed({add(x_63822, Value(((std::cos(num(a2_63830)) * num(r_63824)) * 0.22))), add(y_63823, Value(((std::sin(num(a2_63830)) * num(r_63824)) * 0.24)))}), listed({add(x_63822, Value((std::cos(num(a2_63830)) * num(r_63824)))), add(y_63823, Value(((std::sin(num(a2_63830)) * num(r_63824)) * 1.06)))})})}; invoke(t141172, NM(5), SITE(94257), t141173, uint32_t(1)); }); });
}
} }
(void)({ const Value t141174 = P14_63821; ({ const Value t141175[] = {l_63828, col_63826, Value(Jmax(1.1, (((0.3 * num(get(P14_63821, NM(200), SITE(94258)))) * num(r_63824)) / 1.6)))}; invoke(t141174, NM(213), SITE(94259), t141175, uint32_t(3)); }); });
(void)({ const Value t141176 = get(K_63820, NM(110), SITE(94260)); invoke(t141176, NM(141), SITE(94261), nullptr, uint32_t(0)); });
(void)({ const Value t141177 = get(K_63820, NM(110), SITE(94262)); ({ const Value t141178[] = {({ const Value t141179 = P14_63821; ({ const Value t141180[] = {x_63822}; invoke(t141179, NM(90), SITE(94263), t141180, uint32_t(1)); }); }), ({ const Value t141181 = P14_63821; ({ const Value t141182[] = {y_63823}; invoke(t141181, NM(207), SITE(94264), t141182, uint32_t(1)); }); }), Value(({ double t141183 = (num(r_63824) * 0.72); (t141183 * num(get(P14_63821, NM(200), SITE(94265)))); })), Value(({ double t141184 = (num(r_63824) * 0.76); (t141184 * num(get(P14_63821, NM(200), SITE(94266)))); })), Value(0.0), Value(0.0), Value(G.TAU36_1986)}; invoke(t141177, NM(142), SITE(94267), t141178, uint32_t(7)); }); });
(void)({ const Value t141185 = get(K_63820, NM(110), SITE(94268)); invoke(t141185, NM(145), SITE(94269), nullptr, uint32_t(0)); });
return undefined;
}
// function 67860
Value w10412(const Call& c) { (void)c;   const Value K_64002 = c.fn->held_()[0]; const Value k_64006 = c.fn->held_()[1]; const Value i_64003 = c.fn->held_()[2];   
{ double j_64007 = 0.0;
for (; (j_64007 < 5.0); (j_64007 = (j_64007 + 1.0))) {
(void)({ const Value t141708 = K_64002; ({ const Value t141709[] = {k_64006, Value(({ double t141711 = (num(get(i_64003, NM(64), SITE(94632))) - 9.5); (t141711 + ({ double t141710 = j_64007; (t141710 * (equal(k_64006, TX(1226)) ? 1.5 : 2.6)); })); })), Value((num(get(i_64003, NM(88), SITE(94633))) - 1.0)), made(SHAPE(1695), {Value((truthy(double(i32(j_64007) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t141712 = (num(get(K_64002, NM(105), SITE(94634))) * 0.3); (t141712 + (j_64007 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7719), TX(7719), ({ Value t141713 = get(K_64002, NM(105), SITE(94635)); add(t141713, Value(j_64007)); }), Value(double(i32(j_64007) & i32(3.0)))})}; invoke(t141708, NM(928), SITE(94636), t141709, uint32_t(4)); }); });
} }
return undefined;
}
// pinnacles 68231
Value w10444(const Call& c) { Globals& G = *now_; (void)c;     Value K_64227 = c[0]; Value i_64228 = c[1]; Value T4_64229 = c[2]; 
if (!truthy(({ const Value t142492[] = {K_64227, i_64228, Value((-200.0)), Value(200.0)}; call(G.wide2_2020, undefined, t142492, uint32_t(4)); }))) {
return undefined;
}
Value P14_64230 = ({ const Value t142493[] = {K_64227, i_64228, T4_64229}; call(G.at5_2019, undefined, t142493, uint32_t(3)); }); Value rock3_64231 = ({ const Value t142494 = T4_64229; ({ const Value t142495[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t142494, NM(206), SITE(95196), t142495, uint32_t(1)); }); }); Value veg_64232 = ({ const Value t142496 = T4_64229; ({ const Value t142497[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t142496, NM(206), SITE(95197), t142497, uint32_t(1)); }); });
{ double e_64233 = 0.0;
for (; (e_64233 < 5.0); (e_64233 = (e_64233 + 1.0))) {
{
double x_64234 = ({ double t142501 = ((e_64233 - 2.0) * 62.0); (t142501 + (20.0 * num(({ const Value t142499 = T4_64229; ({ const Value t142500[] = {Value(e_64233)}; invoke(t142499, NM(108), SITE(95198), t142500, uint32_t(1)); }); })))); }); double h4_64235 = (80.0 + (110.0 * num(({ const Value t142502 = T4_64229; ({ const Value t142503[] = {Value((e_64233 + 5.0))}; invoke(t142502, NM(108), SITE(95199), t142503, uint32_t(1)); }); })))); double w_64236 = (22.0 + (14.0 * num(({ const Value t142504 = T4_64229; ({ const Value t142505[] = {Value((e_64233 + 10.0))}; invoke(t142504, NM(108), SITE(95200), t142505, uint32_t(1)); }); }))));
(void)({ const Value t142506 = P14_64230; ({ const Value t142507[] = {listed({listed({Value((x_64234 - (w_64236 * 1.9))), Value((-8.0))}), listed({Value((x_64234 - w_64236)), Value((h4_64235 * 0.34))}), listed({Value((x_64234 - (w_64236 * 0.8))), Value((h4_64235 * 0.7))}), listed({Value((x_64234 - (w_64236 * 0.46))), Value((h4_64235 * 0.93))}), listed({Value((x_64234 + (w_64236 * 0.1))), Value(h4_64235)}), listed({Value((x_64234 + (w_64236 * 0.56))), Value((h4_64235 * 0.9))}), listed({Value((x_64234 + (w_64236 * 0.8))), Value((h4_64235 * 0.62))}), listed({Value((x_64234 + (w_64236 * 1.1))), Value((h4_64235 * 0.3))}), listed({Value((x_64234 + (w_64236 * 2.0))), Value((-8.0))})}), rock3_64231}; invoke(t142506, NM(211), SITE(95201), t142507, uint32_t(2)); }); });
(void)({ const Value t142508 = P14_64230; ({ const Value t142509[] = {listed({listed({Value((x_64234 + (w_64236 * 0.1))), Value(h4_64235)}), listed({Value((x_64234 + (w_64236 * 0.56))), Value((h4_64235 * 0.9))}), listed({Value((x_64234 + (w_64236 * 0.8))), Value((h4_64235 * 0.62))}), listed({Value((x_64234 + (w_64236 * 1.1))), Value((h4_64235 * 0.3))}), listed({Value((x_64234 + (w_64236 * 0.5))), Value((h4_64235 * 0.3))}), listed({Value((x_64234 + (w_64236 * 0.3))), Value((h4_64235 * 0.66))})}), ({ const Value t142510[] = {K_64227}; call(G.SKIRT_2016, undefined, t142510, uint32_t(1)); }), Value(false)}; invoke(t142508, NM(211), SITE(95202), t142509, uint32_t(3)); }); });
(void)({ const Value t142511 = P14_64230; ({ const Value t142512[] = {({ const Value t142513 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t142514[] = {Value(function(w10445, "", 1, {Value(x_64234), Value(w_64236), Value(h4_64235)}, 2))}; invoke(t142513, NM(41), SITE(95203), t142514, uint32_t(1)); }); }), ({ const Value t142515[] = {K_64227}; call(G.SKIRT_2016, undefined, t142515, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_64230, NM(200), SITE(95204))))))}; invoke(t142511, NM(213), SITE(95205), t142512, uint32_t(3)); }); });
(void)({ const Value t142516 = P14_64230; ({ const Value t142517[] = {listed({listed({Value((x_64234 - (w_64236 * 1.9))), Value((-8.0))}), listed({Value((x_64234 - (w_64236 * 1.1))), Value((h4_64235 * 0.3))}), listed({Value((x_64234 - (w_64236 * 0.3))), Value((h4_64235 * 0.2))}), listed({Value((x_64234 + (w_64236 * 0.4))), Value((h4_64235 * 0.32))}), listed({Value((x_64234 + (w_64236 * 1.1))), Value((h4_64235 * 0.26))}), listed({Value((x_64234 + (w_64236 * 2.0))), Value((-8.0))})}), veg_64232, Value(false)}; invoke(t142516, NM(211), SITE(95206), t142517, uint32_t(3)); }); });
(void)({ const Value t142518 = P14_64230; ({ const Value t142519[] = {listed({listed({Value((x_64234 - (w_64236 * 0.5))), Value((h4_64235 * 0.9))}), listed({Value((x_64234 - (w_64236 * 0.1))), Value((h4_64235 * 1.03))}), listed({Value((x_64234 + (w_64236 * 0.4))), Value((h4_64235 * 0.98))}), listed({Value((x_64234 + (w_64236 * 0.5))), Value((h4_64235 * 0.9))})}), veg_64232, Value(false)}; invoke(t142518, NM(211), SITE(95207), t142519, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 69388
Value w10559(const Call& c) { (void)c;   const Value K_64660 = c.fn->held_()[0]; const Value S37_64657 = c.fn->held_()[1];   
(void)({ const Value t143795 = K_64660; ({ const Value t143796[] = {made(SHAPE(430), {TX(1954), add(get(S37_64657, NM(90), SITE(95978)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1955), Value(0.0), Value(1.0), Value(true)}), get(S37_64657, NM(88), SITE(95979)), get(get(K_64660, NM(101), SITE(95980)), NM(344), SITE(95981))}; invoke(t143795, NM(1455), SITE(95982), t143796, uint32_t(3)); }); });
(void)({ const Value t143797 = S37_64657; ({ const Value t143798[] = {Value(1.6), made(SHAPE(1710), {Value(0.2), TX(616), Value((-1.0))})}; invoke(t143797, NM(107), SITE(95983), t143798, uint32_t(2)); }); });
return undefined;
}
// function 71098
Value w10671(const Call& c) { (void)c;     Value a2_65424 = c[0]; 
return listed({listed({a2_65424, Value(14.9)}), listed({a2_65424, Value(15.6)})});
}
// scoot 71253
Value w10685(const Call& c) { Globals& G = *now_; (void)c;     Value K_65535 = c[0]; Value X_65536 = c[1]; Value z_65537 = c[2]; Value k_65538 = c[3]; Value t146155 = c[4]; if (t146155.undef()) t146155 = Value(1.0); Value dir_65539 = t146155; 
return ({ const Value t146156 = K_65535; ({ const Value t146157[] = {made(SHAPE(430), {TX(1151), X_65536, dir_65539, Value(0.0), Value(1.84), ({ Value t146158 = G.BIKES_2132; element(t146158, Jmod(num(k_65538), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_65537, (less(z_65537, Value(52.0), 0) ? get(get(K_65535, NM(101), SITE(97426)), NM(344), SITE(97427)) : Value(function(w10686, "", 1, {K_65535, z_65537}, 2)))}; invoke(t146156, NM(1455), SITE(97428), t146157, uint32_t(3)); }); });
}
// buffalo 71436
Value w10700(const Call& c) { Globals& G = *now_; (void)c;     Value K_65678 = c[0]; Value q2_65679 = c[1]; Value T4_65680 = c[2]; 
const Value t146561 = T4_65680; needObject(t146561); Value r_65681 = get(t146561, NM(108), SITE(97717)); double n3_65682 = (1.0 + double(i32((num(({ const Value t146562[] = {Value(1.0)}; call(r_65681, undefined, t146562, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_65683 = 0.0;
for (; (j_65683 < 3.0); (j_65683 = (j_65683 + 1.0))) {
if (less(({ const Value t146564[] = {Value((12.0 + j_65683))}; call(r_65681, undefined, t146564, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t146565 = K_65678; ({ const Value t146566[] = {TX(7783), ({ double t146569 = ({ double t146567 = (num(get(q2_65679, NM(64), SITE(97718))) - 6.0); (t146567 + (j_65683 * 4.0)); }); add(Value(t146569), ({ const Value t146568[] = {Value((15.0 + j_65683))}; call(r_65681, undefined, t146568, uint32_t(1)); })); }), add(get(q2_65679, NM(88), SITE(97719)), Value(1.0)), made(SHAPE(1569), {Value((truthy(double(i32(j_65683) & i32(1.0))) ? 1.0 : (-1.0))), TX(7784)})}; invoke(t146565, NM(928), SITE(97720), t146566, uint32_t(4)); }); });
}
} }
{ double j_65684 = 0.0;
for (; (j_65684 < n3_65682); (j_65684 = (j_65684 + 1.0))) {
{
Value X_65685 = ({ Value t146573 = ({ Value t146571 = get(q2_65679, NM(64), SITE(97721)); add(t146571, Value(((j_65684 - (n3_65682 / 2.0)) * 4.4))); }); add(t146573, Value((2.0 * num(({ const Value t146572[] = {Value((3.0 + j_65684))}; call(r_65681, undefined, t146572, uint32_t(1)); }))))); }); double dir_65686 = (less(({ const Value t146574[] = {Value((6.0 + j_65684))}; call(r_65681, undefined, t146574, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t146575 = K_65678; ({ const Value t146576[] = {TX(1097), X_65685, get(q2_65679, NM(88), SITE(97722)), made(SHAPE(1720), {Value(dir_65686), ({ const Value t146577[] = {Value(std::sin(({ double t146580 = ({ double t146578 = (num(get(K_65678, NM(105), SITE(97723))) * 0.13); (t146578 + (j_65684 * 2.0)); }); (t146580 + (num(({ const Value t146579[] = {Value(2.0)}; call(r_65681, undefined, t146579, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_28, undefined, t146577, uint32_t(3)); }), ((Jmod(j_65684, 3.0) == 2.0) ? TX(7785) : TX(7178)), Value(({ double t146581 = (num(get(K_65678, NM(105), SITE(97724))) * 1.4); (t146581 + j_65684); })), TX(7786)})}; invoke(t146575, NM(928), SITE(97725), t146576, uint32_t(4)); }); });
if ((!truthy(j_65684) && less(({ const Value t146582[] = {Value(9.0)}; call(r_65681, undefined, t146582, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t146584 = listOf(({ const Value t146583[] = {K_65678, X_65685, get(q2_65679, NM(88), SITE(97726))}; call(G.foot4_2121, undefined, t146583, uint32_t(3)); })); Value x_65687 = element(t146584, 0.0); Value y_65688 = element(t146584, 1.0); Value m3_65689 = element(t146584, 2.0); Value P14_65690 = ({ const Value t146585[] = {K_65678, x_65687, y_65688, m3_65689, get(T4_65680, NM(205), SITE(97727)), Value(dir_65686)}; call(G.pen5_2079, undefined, t146585, uint32_t(6)); });
if (less(m3_65689, Value(3.0), 1)) {
{
(void)({ const Value t146586 = P14_65690; ({ const Value t146587[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t146588 = T4_65680; ({ const Value t146589[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t146588, NM(143), SITE(97728), t146589, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_65689))))}; invoke(t146586, NM(213), SITE(97729), t146587, uint32_t(3)); }); });
(void)({ const Value t146590 = P14_65690; ({ const Value t146591[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t146592 = T4_65680; ({ const Value t146593[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t146592, NM(143), SITE(97730), t146593, uint32_t(1)); }); })}; invoke(t146590, NM(211), SITE(97731), t146591, uint32_t(2)); }); });
(void)({ const Value t146594 = P14_65690; ({ const Value t146595[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t146596 = T4_65680; ({ const Value t146597[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t146596, NM(143), SITE(97732), t146597, uint32_t(1)); }); })}; invoke(t146594, NM(215), SITE(97733), t146595, uint32_t(4)); }); });
(void)({ const Value t146598[] = {K_65678, ({ const Value t146599 = P14_65690; ({ const Value t146600[] = {Value((-0.1))}; invoke(t146599, NM(90), SITE(97734), t146600, uint32_t(1)); }); }), y_65688, m3_65689, Value(2.2), Value(0.24), get(q2_65679, NM(88), SITE(97735))}; call(G.cone4_2120, undefined, t146598, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// tiger 71633
Value w10716(const Call& c) { Globals& G = *now_; (void)c;     Value K_65830 = c[0]; Value q2_65831 = c[1]; Value T4_65832 = c[2]; 
const Value t146984 = K_65830; needObject(t146984); Value c2_65833 = get(t146984, NM(110), SITE(98037)); Value css11_65834 = get(t146984, NM(198), SITE(98038)); Value L3_65835 = get(t146984, NM(154), SITE(98039)); double a2_65836 = ({ double t146987 = ((std::fabs(({ Value t146985 = get(K_65830, NM(64), SITE(98040)); (num(t146985) - num(get(q2_65831, NM(64), SITE(98041)))); })) < 46.0) ? 0.95 : 0.4); (t146987 * num(({ const Value t146986[] = {get(L3_65835, NM(189), SITE(98042)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t146986, uint32_t(3)); }))); }); double y_65837 = ({ Value t146988 = get(T4_65832, NM(33), SITE(98043)); (num(t146988) - (0.75 * num(get(T4_65832, NM(200), SITE(98044))))); });
if ((less(get(L3_65835, NM(189), SITE(98045)), Value(0.3), 0) || (Jmod(num(get(K_65830, NM(105), SITE(98046))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t146989[] = {K_65830, get(T4_65832, NM(0), SITE(98047)), Value(y_65837), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_65836))}; call(G.glow2_2080, undefined, t146989, uint32_t(6)); });
(void)({ const Value t146991 = ({ const Value t146990[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_65836)}; call(css11_65834, undefined, t146990, uint32_t(2)); }); set(c2_65833, NM(49), t146991, SITE(98048)); t146991; });
for (Walk t146992(listed({Value((-1.0)), Value(1.0)})); t146992.next();) { Value d_65838 = t146992.now();
{
(void)({ const Value t146993 = c2_65833; invoke(t146993, NM(141), SITE(98049), nullptr, uint32_t(0)); });
(void)({ const Value t146994 = c2_65833; ({ const Value t146995[] = {({ Value t146997 = get(T4_65832, NM(0), SITE(98050)); add(t146997, Value(({ double t146996 = (num(d_65838) * 0.14); (t146996 * num(get(T4_65832, NM(200), SITE(98051)))); }))); }), Value(y_65837), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU38_2068)}; invoke(t146994, NM(142), SITE(98052), t146995, uint32_t(7)); }); });
(void)({ const Value t146998 = c2_65833; invoke(t146998, NM(143), SITE(98053), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147000 = ({ const Value t146999[] = {K_65830, get(T4_65832, NM(0), SITE(98054)), get(T4_65832, NM(33), SITE(98055)), get(T4_65832, NM(200), SITE(98056)), get(T4_65832, NM(205), SITE(98057))}; call(G.pen5_2079, undefined, t146999, uint32_t(5)); }); ({ const Value t147001[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t147002[] = {get(K_65830, NM(204), SITE(98058)), Value(0.3)}; call(css11_65834, undefined, t147002, uint32_t(2)); })}; invoke(t147000, NM(461), SITE(98059), t147001, uint32_t(3)); }); });
return undefined;
}
// top2 71709
double f10722(double a2_65891) { 
double u_65892 = ((a2_65891 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_65892) * (1.0 - u_65892)));
}
// function 73190
Value w10798(const Call& c) { (void)c;     Value a2_66386 = c[0]; 
return listed({a2_66386, Value(3.4)});
}
// function 73329
Value w10811(const Call& c) { (void)c;     Value e_66495 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_66495) * 0.64))), Value((num(e_66495) * 0.48))}), listed({Value((-19.6)), Value((num(e_66495) * 0.48))})});
}
// dolphins 79591
Value w11291(const Call& c) { Globals& G = *now_; (void)c;     Value K_69175 = c[0]; Value q2_69176 = c[1]; Value T4_69177 = c[2]; 
{ double j_69178 = 0.0;
for (; (j_69178 < 4.0); (j_69178 = (j_69178 + 1.0))) {
{
Value t0_69179 = ({ Value t156206 = ({ double t156205 = (num(get(K_69175, NM(105), SITE(103466))) * 0.3); add(Value(t156205), ({ const Value t156203 = T4_69177; ({ const Value t156204[] = {Value(j_69178)}; invoke(t156203, NM(108), SITE(103467), t156204, uint32_t(1)); }); })); }); add(t156206, Value((j_69178 * 0.11))); }); double t_69180 = Jmod(num(t0_69179), 1.0); Value X_69181 = ({ Value t156209 = ({ Value t156208 = get(q2_69176, NM(64), SITE(103468)); add(t156208, element(({ const Value t156207[] = {Value((std::floor(num(t0_69179)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2349, undefined, t156207, uint32_t(3)); }), 0.0)); }); add(t156209, Value((j_69178 * 4.0))); }); Value z_69182 = ({ Value t156210 = get(q2_69176, NM(88), SITE(103469)); add(t156210, Value((j_69178 * 3.0))); }); double m3_69183 = ({ Value t156211 = get(K_69175, NM(166), SITE(103470)); (num(t156211) / num(add(z_69182, get(K_69175, NM(257), SITE(103471))))); }); double u_69184 = (t_69180 / 0.34);
if ((u_69184 > 1.0)) {
{
continue;
}
}
double h4_69185 = ((std::sin((M_PI * u_69184)) * 1.5) - 0.4); double a2_69186 = (std::cos((M_PI * u_69184)) * 0.7); const Value t156212 = K_69175; needObject(t156212); Value c2_69187 = get(t156212, NM(110), SITE(103472));
Value x_69188 = ({ const Value t156213 = K_69175; ({ const Value t156214[] = {add(X_69181, Value((u_69184 * 4.0))), z_69182}; invoke(t156213, NM(268), SITE(103473), t156214, uint32_t(2)); }); }); Value y02_69189 = ({ const Value t156215 = K_69175; ({ const Value t156216[] = {Value(0.0), z_69182}; invoke(t156215, NM(269), SITE(103474), t156216, uint32_t(2)); }); });
(void)({ const Value t156217 = c2_69187; invoke(t156217, NM(54), SITE(103475), nullptr, uint32_t(0)); });
(void)({ const Value t156218 = c2_69187; invoke(t156218, NM(141), SITE(103476), nullptr, uint32_t(0)); });
(void)({ const Value t156219 = c2_69187; ({ const Value t156220[] = {Value((num(x_69188) - (5.0 * m3_69183))), Value((num(y02_69189) - (5.0 * m3_69183))), Value((10.0 * m3_69183)), Value((5.0 * m3_69183))}; invoke(t156219, NM(235), SITE(103477), t156220, uint32_t(4)); }); });
(void)({ const Value t156221 = c2_69187; invoke(t156221, NM(262), SITE(103478), nullptr, uint32_t(0)); });
(void)({ const Value t156222 = c2_69187; ({ const Value t156223[] = {x_69188, Value((num(y02_69189) - (h4_69185 * m3_69183)))}; invoke(t156222, NM(165), SITE(103479), t156223, uint32_t(2)); }); });
(void)({ const Value t156224 = c2_69187; ({ const Value t156225[] = {Value((-a2_69186))}; invoke(t156224, NM(531), SITE(103480), t156225, uint32_t(1)); }); });
Value P14_69190 = ({ const Value t156226[] = {K_69175, Value(0.0), Value(0.0), Value((m3_69183 * 1.15)), get(T4_69177, NM(205), SITE(103481))}; call(G.pen5_2079, undefined, t156226, uint32_t(5)); });
(void)({ const double t156227 = 0.8; set(c2_69187, NM(144), Value(t156227), SITE(103482)); t156227; });
(void)({ const Value t156228 = P14_69190; ({ const Value t156229[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t156230 = T4_69177; ({ const Value t156231[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t156230, NM(143), SITE(103483), t156231, uint32_t(1)); }); })}; invoke(t156228, NM(461), SITE(103484), t156229, uint32_t(2)); }); });
(void)({ const Value t156232 = c2_69187; invoke(t156232, NM(61), SITE(103485), nullptr, uint32_t(0)); });
(void)({ Value t156236 = get(K_69175, NM(110), SITE(103489)); ({ const Value t156235 = ({ const Value t156233 = K_69175; ({ const Value t156234[] = {G.WHITE15_2305, Value(((0.5 * num(get(get(K_69175, NM(154), SITE(103486)), NM(231), SITE(103487)))) * (1.0 - (std::fabs((u_69184 - 0.5)) * 1.4))))}; invoke(t156233, NM(198), SITE(103488), t156234, uint32_t(2)); }); }); set(t156236, NM(49), t156235, SITE(103490)); t156235; }); });
(void)({ const Value t156237 = get(K_69175, NM(110), SITE(103491)); ({ const Value t156238[] = {Value((num(x_69188) - (1.2 * m3_69183))), Value((num(y02_69189) - 1.0)), Value((2.4 * m3_69183)), Value(1.4)}; invoke(t156237, NM(243), SITE(103492), t156238, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 81703
Value w11446(const Call& c) { (void)c;     Value __70201 = c[0]; Value k_70202 = c[1]; 
return listed({Value(((-7.6) + (num(k_70202) * 0.66))), Value((truthy(double(i32(num(k_70202)) & i32(1.0))) ? 2.66 : 2.9))});
}
// canoes 82242
Value w11507(const Call& c) { Globals& G = *now_; (void)c;     Value K_70590 = c[0]; Value q2_70591 = c[1]; Value T4_70592 = c[2]; 
Value f3_70593 = get(T4_70592, NM(143), SITE(105943)); const Value t160472 = listOf(({ const Value t160471[] = {K_70590, T4_70592, Value(1.1), Value(34.0)}; call(G.pace3_2423, undefined, t160471, uint32_t(4)); })); Value u_70594 = element(t160472, 0.0); Value a2_70595 = element(t160472, 1.0); double dir_70596 = (less(({ const Value t160473 = T4_70592; ({ const Value t160474[] = {Value(1.0)}; invoke(t160473, NM(108), SITE(105944), t160474, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t160475[] = {K_70590, a2_70595, Value(function(w11508, "", 0, {q2_70591, Value(dir_70596), u_70594, K_70590, T4_70592, f3_70593}, 2))}; call(G.faded2_2424, undefined, t160475, uint32_t(3)); });
return undefined;
}
// KIOSK 85998
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72044 = c[0]; Value w_72045 = c[1]; Value h4_72046 = c[2]; Value sd_72047 = c[3]; 
Value q2_72048 = ({ Value t163517 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t163517, Jmod(num(sd_72047), 3.0)); });
(void)({ const Value t163518 = B12_72044; ({ const Value t163519[] = {Value(((-num(w_72045)) / 2.0)), Value(0.0), w_72045, Value(1.1), q2_72048}; invoke(t163518, NM(212), SITE(107716), t163519, uint32_t(5)); }); });
(void)({ const Value t163520 = B12_72044; ({ const Value t163521[] = {Value((((-num(w_72045)) / 2.0) + 0.1)), Value(1.1), Value((num(w_72045) - 0.2)), Value(1.2), ({ const Value t163522 = B12_72044; ({ const Value t163523[] = {G.WARM17_2520, Value(0.95), Value(0.4)}; invoke(t163522, NM(81), SITE(107717), t163523, uint32_t(3)); }); }), Value(0.5)}; invoke(t163520, NM(212), SITE(107718), t163521, uint32_t(6)); }); });
(void)({ const Value t163524 = B12_72044; ({ const Value t163525[] = {listed({listed({Value((((-num(w_72045)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_72045)) / 2.0)), Value(2.9)}), listed({Value((num(w_72045) / 2.0)), Value(2.9)}), listed({Value(((num(w_72045) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2527, 2.0)}; invoke(t163524, NM(211), SITE(107719), t163525, uint32_t(2)); }); });
{ double i_72049 = 0.0;
for (; (i_72049 < 6.0); (i_72049 = (i_72049 + 1.0))) {
(void)({ const Value t163527 = B12_72044; ({ const Value t163528[] = {Value(({ double t163530 = (((-num(w_72045)) / 2.0) + 0.4); (t163530 + (({ double t163529 = i_72049; (t163529 * (num(w_72045) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t163531 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t163531, double(i32(num(add(Value(i_72049), sd_72047))) & i32(3.0))); })}; invoke(t163527, NM(215), SITE(107720), t163528, uint32_t(4)); }); });
} }
(void)({ const Value t163532 = B12_72044; ({ const Value t163533[] = {({ Value t163534 = listed({TX(6915), TX(8227), TX(6454)}); element(t163534, Jmod(num(sd_72047), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B12_72044, NM(97), SITE(107721))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t163532, NM(60), SITE(107722), t163533, uint32_t(5)); }); });
return undefined;
}
// function 88047
Value w11942(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_72304 = c.fn->held_()[0]; const Value K_72303 = c.fn->held_()[1];   
Value s2_72305 = add(get(q2_72304, NM(76), SITE(108044)), Value(40.0));
{ double i_72306 = 0.0;
for (; (i_72306 < 1500.0); (i_72306 = (i_72306 + 1.0)), (void)(s2_72305 = add(s2_72305, Value(100.0)))) {
if (truthy(({ const Value t164104[] = {get(K_72303, NM(101), SITE(108045)), s2_72305}; call(G.roofOver_2505, undefined, t164104, uint32_t(2)); }))) {
return add(add(TX(8250), Value(Jmax(1.0, Jround((({ Value t164105 = s2_72305; (num(t164105) - num(get(q2_72304, NM(76), SITE(108046)))); }) / 1000.0))))), TX(8251));
}
} }
return TX(26);
}
// printer 88491
Value w11970(const Call& c) { Globals& G = *now_; (void)c;     Value K_72417 = c[0]; Value i_72418 = c[1]; Value T4_72419 = c[2]; 
Value P14_72420 = ({ const Value t164301[] = {K_72417, i_72418, T4_72419}; call(G.begin2_2737, undefined, t164301, uint32_t(3)); }); Value mat5_72421 = ({ const Value t164302[] = {K_72417, T4_72419}; call(G.matOf_2754, undefined, t164302, uint32_t(2)); }); const Value t164303 = K_72417; needObject(t164303); Value c2_72422 = get(t164303, NM(110), SITE(108160)); Value time_72423 = get(t164303, NM(105), SITE(108161)); Value L3_72424 = get(t164303, NM(154), SITE(108162)); Value wall4_72425 = ({ const Value t164304[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_72421, undefined, t164304, uint32_t(1)); }); double C5_72426 = 420.0; double u_72427 = (Jmod(num(add(time_72423, Value(Jmod(num(get(i_72418, NM(86), SITE(108163))), C5_72426)))), C5_72426) / C5_72426); double h4_72428 = (Jmin(1.0, (u_72427 * 1.15)) * 6.4);
for (Walk t164305(listed({Value((-34.0)), Value((-18.0))})); t164305.next();) { Value x_72436 = t164305.now();
{
(void)f11971(x_72436, 7.0, 9.0, c2_72422, P14_72420, wall4_72425, mat5_72421);
(void)({ const Value t164306 = P14_72420; ({ const Value t164307[] = {listed({listed({Value((num(x_72436) - 1.3)), Value(0.0)}), listed({Value((num(x_72436) - 1.3)), Value(2.4), x_72436, Value(2.5)}), listed({add(x_72436, Value(1.3)), Value(2.4), add(x_72436, Value(1.3)), Value(0.0)})}), ({ const Value t164308 = K_72417; ({ const Value t164309[] = {({ const Value t164310 = K_72417; ({ const Value t164311[] = {({ const Value t164312 = mat5_72421; ({ const Value t164313[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t164312, NM(1611), SITE(108164), t164313, uint32_t(1)); }); }), G.WARM17_2520, Value((0.8 * num(get(L3_72424, NM(189), SITE(108165)))))}; invoke(t164310, NM(199), SITE(108166), t164311, uint32_t(3)); }); })}; invoke(t164308, NM(198), SITE(108167), t164309, uint32_t(1)); }); })}; invoke(t164306, NM(461), SITE(108168), t164307, uint32_t(2)); }); });
if (less(get(L3_72424, NM(189), SITE(108169)), Value(0.02), 1)) {
(void)({ const Value t164314[] = {K_72417, ({ const Value t164315 = P14_72420; ({ const Value t164316[] = {x_72436}; invoke(t164315, NM(90), SITE(108170), t164316, uint32_t(1)); }); }), ({ const Value t164317 = P14_72420; ({ const Value t164318[] = {Value(1.4)}; invoke(t164317, NM(207), SITE(108171), t164318, uint32_t(1)); }); }), Value((5.0 * num(get(P14_72420, NM(200), SITE(108172))))), G.WARM17_2520, Value((0.5 * num(get(L3_72424, NM(189), SITE(108173)))))}; call(G.glow2_2080, undefined, t164314, uint32_t(6)); });
}
}
}
(void)f11971(Value(6.0), 8.0, h4_72428, c2_72422, P14_72420, wall4_72425, mat5_72421);
double X_72430 = (6.0 + ((7.0 * std::sin((num(time_72423) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_72428 / 7.6), 2.0))))));
(void)({ const Value t164319 = P14_72420; ({ const Value t164320[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t164321[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_72421, undefined, t164321, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_72420, NM(200), SITE(108174))))))}; invoke(t164319, NM(213), SITE(108175), t164320, uint32_t(3)); }); });
(void)({ const Value t164322 = P14_72420; ({ const Value t164323[] = {({ const Value t164324 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t164325[] = {Value(function(w11973, "", 1, {}, 2))}; invoke(t164324, NM(41), SITE(108176), t164325, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t164322, NM(213), SITE(108177), t164323, uint32_t(3)); }); });
(void)({ const Value t164326 = P14_72420; ({ const Value t164327[] = {Value((X_72430 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t164328[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_72421, undefined, t164328, uint32_t(1)); })}; invoke(t164326, NM(212), SITE(108178), t164327, uint32_t(5)); }); });
(void)({ const Value t164329 = P14_72420; ({ const Value t164330[] = {listed({listed({listed({Value(X_72430), Value(9.4)}), listed({Value(X_72430), Value((h4_72428 + 0.3))})})}), ({ const Value t164331[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_72421, undefined, t164331, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_72420, NM(200), SITE(108179))))))}; invoke(t164329, NM(213), SITE(108180), t164330, uint32_t(3)); }); });
(void)({ const Value t164334 = ({ const Value t164332 = K_72417; ({ const Value t164333[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t164332, NM(198), SITE(108181), t164333, uint32_t(1)); }); }); set(c2_72422, NM(49), t164334, SITE(108182)); t164334; });
(void)({ const Value t164335 = c2_72422; ({ const Value t164336[] = {Value((num(({ const Value t164337 = P14_72420; ({ const Value t164338[] = {Value(X_72430)}; invoke(t164337, NM(90), SITE(108183), t164338, uint32_t(1)); }); })) - 1.4)), ({ const Value t164339 = P14_72420; ({ const Value t164340[] = {Value((h4_72428 + 0.3))}; invoke(t164339, NM(207), SITE(108184), t164340, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t164335, NM(243), SITE(108185), t164336, uint32_t(4)); }); });
(void)({ const Value t164341[] = {K_72417, ({ const Value t164342 = P14_72420; ({ const Value t164343[] = {Value(X_72430)}; invoke(t164342, NM(90), SITE(108186), t164343, uint32_t(1)); }); }), ({ const Value t164344 = P14_72420; ({ const Value t164345[] = {Value(h4_72428)}; invoke(t164344, NM(207), SITE(108187), t164345, uint32_t(1)); }); }), Value((2.2 * num(get(P14_72420, NM(200), SITE(108188))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow2_2080, undefined, t164341, uint32_t(6)); });
(void)({ const Value t164346 = P14_72420; ({ const Value t164347[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t164348[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_72421, undefined, t164348, uint32_t(1)); })}; invoke(t164346, NM(461), SITE(108189), t164347, uint32_t(2)); }); });
(void)({ const Value t164349[] = {K_72417, P14_72420, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2755, undefined, t164349, uint32_t(6)); });
(void)({ const Value t164350[] = {K_72417, add(get(i_72418, NM(64), SITE(108190)), Value(21.0)), Value((num(get(i_72418, NM(88), SITE(108191))) - 3.0)), made(SHAPE(1822), {Value((-1.0)), TX(616), element(G.HUE_2746, 2.0)})}; call(G.standing_2683, undefined, t164350, uint32_t(4)); });
return undefined;
}
// bouldertrack 90164
Value w12088(const Call& c) { Globals& G = *now_; (void)c;     Value K_73191 = c[0]; Value q2_73192 = c[1]; Value T4_73193 = c[2]; 
const Value t166549 = K_73191; needObject(t166549); Value c2_73194 = get(t166549, NM(110), SITE(109510)); Value z_73195 = get(q2_73192, NM(88), SITE(109511));
(void)({ const Value t166550 = c2_73194; invoke(t166550, NM(141), SITE(109512), nullptr, uint32_t(0)); });
{ double e_73196 = 0.0;
for (; (e_73196 <= 15.0); (e_73196 = (e_73196 + 1.0))) {
{
double u_73197 = (e_73196 / 15.0); double X_73198 = (num(get(q2_73192, NM(64), SITE(109513))) - (26.0 * u_73197)); Value zz_73199 = add(z_73195, Value((50.0 * Jpow(u_73197, 1.3)))); Value x_73200 = ({ const Value t166552 = K_73191; ({ const Value t166553[] = {Value(X_73198), zz_73199}; invoke(t166552, NM(268), SITE(109514), t166553, uint32_t(2)); }); }); Value y_73201 = ({ const Value t166554 = K_73191; ({ const Value t166555[] = {({ const Value t166556 = get(K_73191, NM(63), SITE(109515)); ({ const Value t166557[] = {Value(X_73198), zz_73199}; invoke(t166556, NM(6), SITE(109516), t166557, uint32_t(2)); }); }), zz_73199}; invoke(t166554, NM(269), SITE(109517), t166555, uint32_t(2)); }); });
(void)({ const Value t166558 = c2_73194; const Value t166559 = element(t166558, (truthy(e_73196) ? TX(89) : TX(90))); ({ const Value t166560[] = {x_73200, add(y_73201, Value(double(i32(e_73196) & i32(1.0))))}; call(t166559, t166558, t166560, uint32_t(2)); }); });
}
} }
(void)({ const Value t166563 = ({ const Value t166561 = K_73191; ({ const Value t166562[] = {G.BLACK19_2728, Value((0.34 + (0.2 * num(get(get(K_73191, NM(154), SITE(109518)), NM(231), SITE(109519))))))}; invoke(t166561, NM(198), SITE(109520), t166562, uint32_t(2)); }); }); set(c2_73194, NM(140), t166563, SITE(109521)); t166563; });
(void)({ const double t166564 = Jmax(1.4, (0.5 * num(get(T4_73193, NM(200), SITE(109522))))); set(c2_73194, NM(144), Value(t166564), SITE(109523)); t166564; });
(void)({ Value t166566; t166566 = ({ const Value t166567 = c2_73194; const Value t166568 = get(t166567, NM(1106), SITE(109524)); if (t166568.none()) goto L166565; ({ const Value t166569[] = {listed({Value(3.0), Value(1.6)})}; call(t166568, t166567, t166569, uint32_t(1)); }); }); L166565: t166566; });
(void)({ const Value t166570 = c2_73194; invoke(t166570, NM(145), SITE(109525), nullptr, uint32_t(0)); });
(void)({ Value t166572; t166572 = ({ const Value t166573 = c2_73194; const Value t166574 = get(t166573, NM(1106), SITE(109526)); if (t166574.none()) goto L166571; ({ const Value t166575[] = {Value(array())}; call(t166574, t166573, t166575, uint32_t(1)); }); }); L166571: t166572; });
(void)({ const Value t166576 = T4_73193; ({ const Value t166577[] = {get(T4_73193, NM(0), SITE(109527)), get(T4_73193, NM(33), SITE(109528)), Value(2.6)}; invoke(t166576, NM(289), SITE(109529), t166577, uint32_t(3)); }); });
(void)({ Value t166583 = get(T4_73193, NM(0), SITE(109530)); double t166584 = ({ Value t166578 = get(T4_73193, NM(33), SITE(109531)); (num(t166578) - (1.7 * num(get(T4_73193, NM(200), SITE(109532))))); }); double t166585 = (2.2 * num(get(T4_73193, NM(200), SITE(109533)))); Value t166586 = get(q2_73192, NM(92), SITE(109534)); Value t166587 = ({ const Value t166579 = K_73191; ({ const Value t166580[] = {({ const Value t166581 = get(K_73191, NM(154), SITE(109535)); ({ const Value t166582[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t166581, NM(237), SITE(109536), t166582, uint32_t(1)); }); }), get(get(K_73191, NM(154), SITE(109537)), NM(63), SITE(109538)), Value(0.2)}; invoke(t166579, NM(199), SITE(109539), t166580, uint32_t(3)); }); }); f3274(K_73191, t166583, t166584, t166585, t166586, 0.0, t166587, get(T4_73193, NM(205), SITE(109540))); });
return undefined;
}
// wood 90630
Value w12129(const Call& c) { Globals& G = *now_; (void)c;     Value d_73333 = c[0]; 
return ({ const Value t166804[] = {d_73333, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2794, undefined, t166804, uint32_t(5)); });
}
// rail 92156
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value K_73932 = c[0]; Value P14_73933 = c[1]; Value r_73934 = c[2]; Value i_73935 = c[3]; Value G15_73936 = c[4]; Value X_73937 = c[5]; 
double n3_73938 = ((std::fabs(num(i_73935)) * 4.0) + 9.0);
if (less(({ const Value t167800[] = {Value(1.0)}; call(r_73934, undefined, t167800, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t167801[] = {K_73932, P14_73933, Value(0.0), G15_73936, Value(n3_73938), X_73937, Value((7.0 + double(i32((num(({ const Value t167802[] = {Value(2.0)}; call(r_73934, undefined, t167802, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_2882, undefined, t167801, uint32_t(8)); });
} else {
(void)({ const Value t167803[] = {K_73932, X_73937, G15_73936, Value(function(w12238, "", 0, {K_73932, P14_73933, G15_73936, Value(n3_73938), X_73937, r_73934}, 2)), Value(function(w12239, "", 0, {K_73932, P14_73933, G15_73936, Value(n3_73938), X_73937, r_73934}, 2))}; call(G.pair_2884, undefined, t167803, uint32_t(5)); });
}
return undefined;
}
// villa 92220
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value l_73970 = restArgs(c, 0); 
return ({ Arr* t167835 = array(3); t167835->push(TX(6983)); t167835->push(G.villa__6160); spread(t167835, l_73970); const Value t167835r = call(G.whole_2860, undefined, t167835->a, uint32_t(t167835->n)); keep(t167835); t167835r; });
}
// rockpair 94200
Value w12327(const Call& c) { Globals& G = *now_; (void)c;     Value K_74555 = c[0]; Value i_74556 = c[1]; Value T4_74557 = c[2]; 
Value P14_74558 = ({ const Value t169337[] = {K_74555, get(T4_74557, NM(90), SITE(110859)), ({ const Value t169338 = K_74555; ({ const Value t169339[] = {Value(0.0), get(i_74556, NM(88), SITE(110860))}; invoke(t169338, NM(269), SITE(110861), t169339, uint32_t(2)); }); }), get(T4_74557, NM(200), SITE(110862)), get(T4_74557, NM(204), SITE(110863))}; call(G.pen6_2793, undefined, t169337, uint32_t(5)); }); Value q2_74559 = ({ const Value t169340 = T4_74557; ({ const Value t169341[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t169340, NM(206), SITE(110864), t169341, uint32_t(1)); }); }); Value g_74560 = ({ const Value t169342 = T4_74557; ({ const Value t169343[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t169342, NM(206), SITE(110865), t169343, uint32_t(1)); }); });
(void)({ const Value t169344 = P14_74558; ({ const Value t169345[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_74559}; invoke(t169344, NM(211), SITE(110866), t169345, uint32_t(2)); }); });
(void)({ const Value t169346 = P14_74558; ({ const Value t169347[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_74560, Value(false)}; invoke(t169346, NM(211), SITE(110867), t169347, uint32_t(3)); }); });
(void)({ const Value t169348 = P14_74558; ({ const Value t169349[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_74559}; invoke(t169348, NM(211), SITE(110868), t169349, uint32_t(2)); }); });
(void)({ const Value t169350 = P14_74558; ({ const Value t169351[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t169352 = T4_74557; ({ const Value t169353[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t169352, NM(206), SITE(110869), t169353, uint32_t(1)); }); }), Value(1.0)}; invoke(t169350, NM(213), SITE(110870), t169351, uint32_t(3)); }); });
(void)({ const Value t169354[] = {K_74555, P14_74558, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2814, undefined, t169354, uint32_t(7)); });
(void)({ const Value t169355[] = {K_74555, P14_74558, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1855), {Value(1.0)})}; call(G.torii_2813, undefined, t169355, uint32_t(6)); });
(void)({ const Value t169356 = get(K_74555, NM(110), SITE(110871)); invoke(t169356, NM(54), SITE(110872), nullptr, uint32_t(0)); });
(void)({ const Value t169357 = get(K_74555, NM(110), SITE(110873)); ({ const Value t169358[] = {Value(0.0), Value(((-9.0) * num(get(P14_74558, NM(200), SITE(110874)))))}; invoke(t169357, NM(165), SITE(110875), t169358, uint32_t(2)); }); });
(void)({ const Value t169359 = get(K_74555, NM(110), SITE(110876)); invoke(t169359, NM(61), SITE(110877), nullptr, uint32_t(0)); });
(void)({ const Value t169360[] = {K_74555, P14_74558, Value((-10.0)), Value(11.0)}; call(G.surf_2932, undefined, t169360, uint32_t(4)); });
return undefined;
}
// footbath 94424
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value K_74709 = c[0]; Value i_74710 = c[1]; Value T4_74711 = c[2]; 
Value P14_74712 = ({ const Value t169882[] = {K_74709, T4_74711}; call(G.at6_2908, undefined, t169882, uint32_t(2)); }); Value f3_74713 = ({ const Value t169883[] = {K_74709}; call(G.near6_2076, undefined, t169883, uint32_t(1)); }); Value s2_74714 = get(i_74710, NM(86), SITE(111153));
(void)({ const Value t169884 = P14_74712; ({ const Value t169885[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t169886[] = {element(G.WOOD4_2897, 1.0)}; call(f3_74713, undefined, t169886, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_74712, NM(200), SITE(111154))))))}; invoke(t169884, NM(213), SITE(111155), t169885, uint32_t(3)); }); });
(void)({ const Value t169887 = P14_74712; ({ const Value t169888[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t169889[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_74713, undefined, t169889, uint32_t(1)); })}; invoke(t169887, NM(212), SITE(111156), t169888, uint32_t(5)); }); });
(void)({ const Value t169890 = P14_74712; ({ const Value t169891[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t169892 = K_74709; ({ const Value t169893[] = {({ const Value t169894 = K_74709; ({ const Value t169895[] = {get(get(K_74709, NM(154), SITE(111157)), NM(246), SITE(111158)), ({ const Value t169896 = get(K_74709, NM(154), SITE(111159)); ({ const Value t169897[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t169896, NM(237), SITE(111160), t169897, uint32_t(1)); }); }), Value(0.5)}; invoke(t169894, NM(199), SITE(111161), t169895, uint32_t(3)); }); })}; invoke(t169892, NM(198), SITE(111162), t169893, uint32_t(1)); }); }), Value(false)}; invoke(t169890, NM(212), SITE(111163), t169891, uint32_t(6)); }); });
(void)({ const Value t169898[] = {K_74709, P14_74712, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t169899[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_74713, undefined, t169899, uint32_t(1)); }), made(SHAPE(534), {Value(0.8)})}; call(G.roof2_2811, undefined, t169898, uint32_t(8)); });
(void)({ const Value t169900[] = {K_74709, P14_74712, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8335), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(526), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate3_2808, undefined, t169900, uint32_t(9)); });
Value t_74715 = ({ const Value t169901[] = {K_74709}; call(G.hourOf_2791, undefined, t169901, uint32_t(1)); });
if ((less(t_74715, Value(7.0), 1) && less(t_74715, Value(22.0), 0))) {
{
{ double e_74716 = 0.0;
for (; (e_74716 < 4.0); (e_74716 = (e_74716 + 1.0))) {
if (less(({ const Value t169903 = T4_74711; ({ const Value t169904[] = {Value(e_74716)}; invoke(t169903, NM(108), SITE(111164), t169904, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t169905 = K_74709; ({ const Value t169906[] = {Value(({ double t169907 = (num(get(i_74710, NM(64), SITE(111165))) - 2.8); (t169907 + (e_74716 * 1.8)); })), Value((num(get(i_74710, NM(88), SITE(111166))) - 0.2)), ({ Obj* t169908 = object(4); copyInto(t169908, ({ const Value t169909 = K_74709; ({ const Value t169910[] = {add(s2_74714, Value(e_74716))}; invoke(t169909, NM(330), SITE(111167), t169910, uint32_t(1)); }); })); t169908->put(NM(95), TX(857)); t169908->put(NM(96), Value((truthy(double(i32(e_74716) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t169908, (truthy(double(i32(e_74716) & i32(1.0))) ? made(SHAPE(159), {TX(8336), TX(8336)}) : Value(object()))); Value{t169908}; })}; invoke(t169905, NM(107), SITE(111168), t169906, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t169911[] = {K_74709, P14_74712, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_74714}; call(G.steam_2851, undefined, t169911, uint32_t(8)); });
(void)({ const Value t169912[] = {K_74709, P14_74712, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2268), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2815, undefined, t169912, uint32_t(9)); });
return undefined;
}
// function 95032
Value w12410(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75070 = c.fn->held_()[0]; const Value q2_75071 = c.fn->held_()[1]; const bool small10_75073 = truthy(c.fn->held_()[2]);  Value X_75075 = c[0]; Value j_75076 = c[1]; Value dir_75077 = c[2]; Value u_75078 = c[3]; 
return ({ const Value t170794 = K_75070; ({ const Value t170795[] = {X_75075, ({ Value t170796 = get(q2_75071, NM(88), SITE(111638)); add(t170796, Value((0.3 * double(i32(num(j_75076)) & i32(1.0))))); }), (small10_75073 ? ({ Obj* t170797 = object(8); copyInto(t170797, ({ const Value t170798 = K_75070; ({ const Value t170799[] = {add(get(q2_75071, NM(92), SITE(111639)), j_75076)}; invoke(t170798, NM(330), SITE(111640), t170799, uint32_t(1)); }); })); t170797->put(NM(117), Value(0.68)); t170797->put(NM(96), dir_75077); t170797->put(NM(93), Value((num(({ const Value t170800[] = {u_75078}; call(G.step3_2952, undefined, t170800, uint32_t(1)); })) / 0.68))); t170797->put(NM(125), Value(1.0)); t170797->put(NM(126), TX(8352)); t170797->put(NM(10), TX(62)); t170797->put(NM(129), ({ Value t170801 = listed({TX(8353), TX(8354), TX(8355), TX(8356)}); element(t170801, Jmod(num(j_75076), 4.0)); })); Value{t170797}; }) : ({ Obj* t170802 = object(4); copyInto(t170802, ({ const Value t170803[] = {K_75070, get(q2_75071, NM(92), SITE(111641)), j_75076}; call(G.uni_2953, undefined, t170803, uint32_t(3)); })); t170802->put(NM(117), Value(0.94)); t170802->put(NM(96), dir_75077); t170802->put(NM(93), add(({ const Value t170804[] = {u_75078}; call(G.step3_2952, undefined, t170804, uint32_t(1)); }), j_75076)); Value{t170802}; }))}; invoke(t170794, NM(107), SITE(111642), t170795, uint32_t(3)); }); });
}
// vendrow 95281
Value w12434(const Call& c) { Globals& G = *now_; (void)c;     Value K_75268 = c[0]; Value q2_75269 = c[1]; Value T4_75270 = c[2]; 
Value P14_75271 = ({ const Value t171373[] = {K_75268, T4_75270}; call(G.at7_2947, undefined, t171373, uint32_t(2)); }); double n3_75272 = (3.0 + double(i32((num(({ const Value t171374 = T4_75270; ({ const Value t171375[] = {Value(1.0)}; invoke(t171374, NM(108), SITE(111978), t171375, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t171376 = T4_75270; ({ const Value t171377[] = {get(T4_75270, NM(0), SITE(111979)), get(T4_75270, NM(33), SITE(111980)), Value((n3_75272 * 0.55))}; invoke(t171376, NM(289), SITE(111981), t171377, uint32_t(3)); }); });
{ double e_75273 = 0.0;
for (; (e_75273 < n3_75272); (e_75273 = (e_75273 + 1.0))) {
(void)({ double t171380 = ((e_75273 - (n3_75272 / 2.0)) * 1.08); f3370(K_75268, P14_75271, Value(t171380), ({ Value t171379 = get(q2_75269, NM(92), SITE(111982)); add(t171379, Value((e_75273 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t171381 = T4_75270; ({ const Value t171382[] = {Value(2.0)}; invoke(t171381, NM(108), SITE(111983), t171382, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t171383 = K_75268; ({ const Value t171384[] = {get(q2_75269, NM(64), SITE(111984)), Value((num(get(q2_75269, NM(88), SITE(111985))) - 0.3)), ({ Obj* t171385 = object(3); copyInto(t171385, ({ const Value t171386 = K_75268; ({ const Value t171387[] = {get(q2_75269, NM(92), SITE(111986))}; invoke(t171386, NM(330), SITE(111987), t171387, uint32_t(1)); }); })); t171385->put(NM(95), TX(648)); t171385->put(NM(96), Value(1.0)); Value{t171385}; })}; invoke(t171383, NM(107), SITE(111988), t171384, uint32_t(3)); }); });
}
return undefined;
}
// species 96938
Value w12573(const Call& c) { (void)c;     Value r_75953 = c[0]; 
return (less(r_75953, Value(0.34), 0) ? listed({TX(2278), Value(5.0), Value(10.0)}) : (less(r_75953, Value(0.66), 0) ? listed({TX(8270), Value(7.0), Value(13.0)}) : (less(r_75953, Value(0.92), 0) ? listed({TX(2315), Value(11.0), Value(20.0)}) : listed({TX(2239), Value(5.0), Value(9.0)}))));
}
// r 98278
Value f12673(Value n3_76413, Value i_76414, Value l_76405) { Globals& G = *now_; if (missing(i_76414)) i_76414 = Value(0.0); 
return ({ const Value t173924[] = {get(l_76405, NM(86), SITE(113596)), n3_76413, i_76414}; call(G.hash_29, undefined, t173924, uint32_t(3)); });
}
Value w12673(const Call& c) { (void)c; const Value l_76405 = c.fn->held_()[0]; return Value(f12673(c[0], c[1], l_76405)); }
// gable 99209
Value w12723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_76681 = c[0]; Value X12_76682 = c[1]; Value d0_76683 = c[2]; Value d1_76684 = c[3]; Value y02_76685 = c[4]; Value y12_76686 = c[5]; Value up6_76687 = c[6]; Value c2_76688 = c[7]; Value roof4_76689 = c[8]; Value t174192 = c[9]; if (t174192.undef()) t174192 = Value(0.4); Value over21_76690 = t174192; 
double m3_76691 = (num(add(d0_76683, d1_76684)) / 2.0);
(void)({ const Value t174193 = self; ({ const Value t174194[] = {X02_76681, X12_76682, d0_76683, d1_76684, y02_76685, y12_76686, c2_76688}; invoke(t174193, NM(212), SITE(113749), t174194, uint32_t(7)); }); });
for (Walk t174195(listed({X02_76681, X12_76682})); t174195.next();) { Value X_76692 = t174195.now();
(void)({ const Value t174196 = self; ({ const Value t174197[] = {listed({listed({X_76692, y12_76686, d0_76683}), listed({X_76692, y12_76686, d1_76684}), listed({X_76692, add(y12_76686, up6_76687), Value(m3_76691)}), listed({X_76692, add(y12_76686, up6_76687), Value(m3_76691)})}), ({ const Value t174198[] = {c2_76688, Value(0.74)}; call(G.dim5_3137, undefined, t174198, uint32_t(2)); })}; invoke(t174196, NM(625), SITE(113750), t174197, uint32_t(2)); }); });
}
(void)({ const Value t174199 = self; ({ const Value t174200[] = {Value((num(X02_76681) - num(over21_76690))), add(X12_76682, over21_76690), Value((num(d0_76683) - num(over21_76690))), Value(m3_76691), Value((num(y12_76686) - ({ double t174201 = (num(over21_76690) * num(up6_76687)); (t174201 / (m3_76691 - num(d0_76683))); }))), add(y12_76686, up6_76687), roof4_76689}; invoke(t174199, NM(397), SITE(113751), t174200, uint32_t(7)); }); });
(void)({ const Value t174202 = self; ({ const Value t174203[] = {Value((num(X02_76681) - num(over21_76690))), add(X12_76682, over21_76690), add(d1_76684, over21_76690), Value(m3_76691), Value((num(y12_76686) - ({ double t174204 = (num(over21_76690) * num(up6_76687)); (t174204 / (m3_76691 - num(d0_76683))); }))), add(y12_76686, up6_76687), ({ const Value t174205[] = {roof4_76689, Value(0.8)}; call(G.dim5_3137, undefined, t174205, uint32_t(2)); })}; invoke(t174202, NM(397), SITE(113752), t174203, uint32_t(7)); }); });
return undefined;
}
// lorry 99284
Value w12732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76751 = c[0]; Value d_76752 = c[1]; Value c2_76753 = c[2]; Value t174300 = c[3]; if (t174300.undef()) t174300 = Value(6.0); Value people9_76754 = t174300; 
(void)({ const Value t174301 = self; ({ const Value t174302[] = {add(X_76751, Value(3.0)), d_76752}; invoke(t174301, NM(6), SITE(113810), t174302, uint32_t(2)); }); });
Value D9_76755 = add(d_76752, Value(2.2)); Value hue2_76756 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t174303 = self; ({ const Value t174304[] = {X_76751, add(X_76751, Value(5.0)), d_76752, D9_76755, Value(0.95), Value(1.15), get(G.C2_3138, NM(596), SITE(113811))}; invoke(t174303, NM(212), SITE(113812), t174304, uint32_t(7)); }); });
(void)({ const Value t174305 = self; ({ const Value t174306[] = {X_76751, add(X_76751, Value(5.0)), Value(1.15), Value(1.95), d_76752, c2_76753}; invoke(t174305, NM(317), SITE(113813), t174306, uint32_t(6)); }); });
(void)({ const Value t174307 = self; ({ const Value t174308[] = {X_76751, add(X_76751, Value(5.0)), Value(1.15), Value(1.95), D9_76755, ({ const Value t174309[] = {c2_76753, Value(0.7)}; call(G.dim5_3137, undefined, t174309, uint32_t(2)); })}; invoke(t174307, NM(317), SITE(113814), t174308, uint32_t(6)); }); });
(void)({ const Value t174310 = self; ({ const Value t174311[] = {X_76751, d_76752, D9_76755, Value(1.15), Value(1.95), ({ const Value t174312[] = {c2_76753, Value(0.8)}; call(G.dim5_3137, undefined, t174312, uint32_t(2)); })}; invoke(t174310, NM(91), SITE(113815), t174311, uint32_t(6)); }); });
{ double i_76757 = 0.0;
for (; (i_76757 < 5.0); (i_76757 = (i_76757 + 1.0))) {
{
(void)({ const Value t174314 = self; ({ const Value t174315[] = {({ Value t174316 = add(X_76751, Value(0.12)); add(t174316, Value(i_76757)); }), ({ Value t174317 = add(X_76751, Value(0.88)); add(t174317, Value(i_76757)); }), Value(1.28), Value(1.8), Value((num(d_76752) - 0.012)), element(hue2_76756, Jmod(i_76757, 3.0))}; invoke(t174314, NM(317), SITE(113816), t174315, uint32_t(6)); }); });
(void)({ const Value t174318 = self; ({ const Value t174319[] = {({ Value t174320 = add(X_76751, Value(0.5)); add(t174320, Value(i_76757)); }), Value(1.54), Value(0.18), Value((num(d_76752) - 0.02)), (truthy(double(i32(i_76757) & i32(1.0))) ? c2_76753 : ({ const Value t174321[] = {c2_76753, Value(1.25)}; call(G.dim5_3137, undefined, t174321, uint32_t(2)); }))}; invoke(t174318, NM(215), SITE(113817), t174319, uint32_t(5)); }); });
}
} }
(void)({ const Value t174322 = self; ({ const Value t174323[] = {add(X_76751, Value(5.15)), add(X_76751, Value(6.9)), d_76752, D9_76755, Value(0.6), Value(2.5), ({ const Value t174324[] = {c2_76753, Value(1.04)}; call(G.dim5_3137, undefined, t174324, uint32_t(2)); })}; invoke(t174322, NM(212), SITE(113818), t174323, uint32_t(7)); }); });
(void)({ const Value t174325 = self; ({ const Value t174326[] = {add(X_76751, Value(5.5)), add(X_76751, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_76752) - 0.015)), get(G.C2_3138, NM(236), SITE(113819))}; invoke(t174325, NM(317), SITE(113820), t174326, uint32_t(6)); }); });
(void)({ const Value t174327 = self; ({ const Value t174328[] = {add(X_76751, Value(5.15)), add(X_76751, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_76752) - 0.1)), element(hue2_76756, 0.0)}; invoke(t174327, NM(317), SITE(113821), t174328, uint32_t(6)); }); });
{ double i_76758 = 0.0;
for (; (i_76758 < 6.0); (i_76758 = (i_76758 + 1.0))) {
(void)({ const Value t174330 = self; ({ const Value t174331[] = {({ Value t174332 = add(X_76751, Value(5.3)); add(t174332, Value((i_76758 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_76752) - 0.12)), (truthy(double(i32(i_76758) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3138, NM(307), SITE(113822)))}; invoke(t174330, NM(215), SITE(113823), t174331, uint32_t(5)); }); });
} }
(void)({ const Value t174333 = self; ({ const Value t174334[] = {add(X_76751, Value(6.9)), add(d_76752, Value(0.1)), Value((num(D9_76755) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3138, NM(236), SITE(113824))}; invoke(t174333, NM(91), SITE(113825), t174334, uint32_t(6)); }); });
(void)({ const Value t174335 = self; ({ const Value t174336[] = {listed({add(X_76751, Value(1.1)), add(X_76751, Value(5.9))}), Value((num(d_76752) - 0.03)), Value(0.5)}; invoke(t174335, NM(1415), SITE(113826), t174336, uint32_t(3)); }); });
{ double i_76759 = 0.0;
for (; less(Value(i_76759), people9_76754, 0); (i_76759 = (i_76759 + 1.0))) {
(void)({ const Value t174338 = self; ({ const Value t174339[] = {({ Value t174340 = add(X_76751, Value(0.35)); add(t174340, Value((Jmod(i_76759, 6.0) * 0.82))); }), ({ Value t174341 = add(d_76752, Value(0.45)); add(t174341, Value(((i_76759 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t174338, NM(1639), SITE(113827), t174339, uint32_t(3)); }); });
} }
return undefined;
}
// up 100758
Value w12862(const Call& c) { (void)c;      
return TX(2875);
}
// closed 102096
Value w12947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_78039 = c[0]; Value b_78040 = c[1]; 
return ({ const Value t177496 = ({ const Value t177495[] = {get(self, NM(30), SITE(115520)), a2_78039, b_78040}; call(G.locksNear_2486, undefined, t177495, uint32_t(3)); }); ({ const Value t177497[] = {Value(function(w12948, "", 1, {}, 2))}; invoke(t177496, NM(41), SITE(115521), t177497, uint32_t(1)); }); });
}
// function 102268
Value w13006(const Call& c) { (void)c;   const Value o_78245 = c.fn->held_()[0]; const Value u_78246 = c.fn->held_()[1];  Value e_78248 = c[0]; Value n3_78249 = c[1]; 
return add(e_78248, element(listed({o_78245, u_78246}), n3_78249));
}
// o 102357
Value w13024(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_78372 = c.fn->held_()[0]; const Value z_78373 = c.fn->held_()[1];  Value q2_78393 = c[0]; 
return ({ const Value t178074 = self; ({ const Value t178075[] = {side7_78372, q2_78393, z_78373}; invoke(t178074, NM(373), SITE(115844), t178075, uint32_t(3)); }); });
}
// bar3 102447
Value f13045(double d0_78503, double d1_78504, double x02_78505, Value x12_78506, Value col_78507, double y_78508, Value F6_78420, Value g_78480, Value L3_78419, Value pt_78421) { 
Value p_78509 = ({ const Value t178241[] = {add(g_78480, Value(d0_78503))}; call(F6_78420, undefined, t178241, uint32_t(1)); }); Value r_78510 = ({ const Value t178242[] = {add(g_78480, Value(d1_78504))}; call(F6_78420, undefined, t178242, uint32_t(1)); });
(void)({ const Value t178243 = L3_78419; ({ const Value t178244[] = {({ const Value t178245[] = {p_78509, Value(x02_78505), Value(y_78508)}; call(pt_78421, undefined, t178245, uint32_t(3)); }), ({ const Value t178246[] = {p_78509, x12_78506, Value(y_78508)}; call(pt_78421, undefined, t178246, uint32_t(3)); }), ({ const Value t178247[] = {r_78510, x12_78506, Value(y_78508)}; call(pt_78421, undefined, t178247, uint32_t(3)); }), ({ const Value t178248[] = {r_78510, Value(x02_78505), Value(y_78508)}; call(pt_78421, undefined, t178248, uint32_t(3)); }), col_78507, Value(18.0)}; invoke(t178243, NM(1606), SITE(115916), t178244, uint32_t(6)); }); });
return undefined;
}
// mine5 102506
bool f13061(Value X_78594, Value S03_78536, Value S110_78537) { 
return (less(X_78594, S03_78536, 3) && less(X_78594, S110_78537, 0));
}
// o 102557
Value f13072(Value z0_78676, Value clip2_78665, Value side7_78669, Value k_78658) { 
return Value(function(w13073, "", 1, {clip2_78665, side7_78669, z0_78676, k_78658}, 2));
}
Value w13072(const Call& c) { (void)c; const Value clip2_78665 = c.fn->held_()[0]; const Value side7_78669 = c.fn->held_()[1]; const Value k_78658 = c.fn->held_()[2]; return Value(f13072(c[0], clip2_78665, side7_78669, k_78658)); }
// function 102640
Value w13100(const Call& c) { (void)c;   const Value o_78785 = c.fn->held_()[0]; const double e_78789 = num(c.fn->held_()[1]);  Value f3_78798 = c[0]; 
return add(({ const Value t178590[] = {f3_78798}; call(o_78785, undefined, t178590, uint32_t(1)); }), Value(e_78789));
}
// o 102752
Value w13146(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_78987 = c.fn->held_()[0]; const Value z_78989 = c.fn->held_()[1];  Value f3_79004 = c[0]; 
return ({ const Value t178815 = self; ({ const Value t178816[] = {get(Q_78987, NM(91), SITE(116302)), f3_79004, z_78989}; invoke(t178815, NM(373), SITE(116303), t178816, uint32_t(3)); }); });
}
// mix7 104397
Value w13275(const Call& c) { (void)c;     Value a2_79497 = c[0]; Value b_79498 = c[1]; Value t_79499 = c[2]; 
return add(a2_79497, Value(((num(b_79498) - num(a2_79497)) * num(t_79499))));
}
// constructor 104749
Value w13298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t179697 = ({ const Value t179696[] = {Value((G.NS2_3297 * 9.0))}; construct(global(NM(490), SITE(117110)), t179696, uint32_t(1)); }); set(self, NM(575), t179697, SITE(117111)); t179697; });
(void)({ const Value t179699 = ({ const Value t179698[] = {Value((G.NK_3298 * 6.0))}; construct(global(NM(490), SITE(117112)), t179698, uint32_t(1)); }); set(self, NM(970), t179699, SITE(117113)); t179699; });
(void)({ const Value t179701 = ({ const Value t179700[] = {Value((G.NB_3299 * 11.0))}; construct(global(NM(490), SITE(117114)), t179700, uint32_t(1)); }); set(self, NM(779), t179701, SITE(117115)); t179701; });
(void)({ const Value t179703 = ({ const Value t179702[] = {Value((G.NB_3299 * 3.0))}; construct(global(NM(490), SITE(117116)), t179702, uint32_t(1)); }); set(self, NM(598), t179703, SITE(117117)); t179703; });
(void)({ const Value t179705 = ({ const Value t179704[] = {Value((G.NM3_3300 * 4.0))}; construct(global(NM(490), SITE(117118)), t179704, uint32_t(1)); }); set(self, NM(1284), t179705, SITE(117119)); t179705; });
(void)({ const double t179706 = 0.0; set(self, NM(29), Value(t179706), SITE(117120)); t179706; });
(void)({ const double t179709 = ({ const double t179708 = ({ const double t179707 = 0.0; set(self, NM(3032), Value(t179707), SITE(117121)); t179707; }); set(self, NM(3033), Value(t179708), SITE(117122)); t179708; }); set(self, NM(3034), Value(t179709), SITE(117123)); t179709; });
(void)({ const Value t179711 = ({ const Value t179710[] = {Value(12.0)}; construct(global(NM(490), SITE(117124)), t179710, uint32_t(1)); }); set(self, NM(2618), t179711, SITE(117125)); t179711; });
(void)({ const double t179712 = (-0.5); set(self, NM(245), Value(t179712), SITE(117126)); t179712; });
(void)({ const double t179713 = 0.0; set(self, NM(202), Value(t179713), SITE(117127)); t179713; });
return self;
}
// function 106661
Value w13405(const Call& c) { (void)c;     Value t_80030 = c[0]; 
return listed({Value((num(get(t_80030, NM(64), SITE(118242))) - 0.01)), add(get(t_80030, NM(64), SITE(118243)), Value(0.01)), Value((num(get(t_80030, NM(65), SITE(118244))) - 0.01)), add(get(t_80030, NM(65), SITE(118245)), Value(0.01))});
}
// tube 106943
Value w13473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_80268 = c[0]; Value a2_80269 = c[1]; Value b_80270 = c[2]; Value at14_80271 = c[3]; Value out9_80272 = c[4]; Value R02_80273 = c[5]; Value mid6_80274 = c[6]; Value step4_80275 = c[7]; 
Value W8_80276 = listed({Value(118.0), Value(116.0), Value(108.0)}); double hi_80277 = 5.3; Value A3_80278 = f3645(a2_80269); Value C5_80279 = f3645(b_80270); double n3_80280 = (num(lengthOf(A3_80278, SITE(118522))) - 1.0);
{ double j_80282 = 0.0;
for (; (j_80282 < n3_80280); (j_80282 = (j_80282 + 1.0))) {
{
Value k_80283 = ({ const Value t181344[] = {Value(0.4), Value(0.2), ({ const Value t181345[] = {Value((((num(({ Value t181346 = element(element(A3_80278, j_80282), 1.0); add(t181346, element(element(A3_80278, (j_80282 + 1.0)), 1.0)); })) / 2.0) - 1.3) / 3.6))}; call(G.clamp_25, undefined, t181345, uint32_t(1)); })}; call(G.mix_26, undefined, t181344, uint32_t(3)); }); Value c2_80284 = listed({Value((num(element(W8_80276, 0.0)) * num(k_80283))), Value((num(element(W8_80276, 1.0)) * num(k_80283))), Value((num(element(W8_80276, 2.0)) * num(k_80283)))});
(void)({ const Value t181347 = L3_80268; ({ const Value t181348[] = {({ Arr* t181349 = array(2); t181349->push(a2_80269); spread(t181349, element(A3_80278, j_80282)); const Value t181349r = call(R02_80273, undefined, t181349->a, uint32_t(t181349->n)); keep(t181349); t181349r; }), ({ Arr* t181350 = array(2); t181350->push(b_80270); spread(t181350, element(C5_80279, j_80282)); const Value t181350r = call(R02_80273, undefined, t181350->a, uint32_t(t181350->n)); keep(t181350); t181350r; }), ({ Arr* t181351 = array(2); t181351->push(b_80270); spread(t181351, element(C5_80279, (j_80282 + 1.0))); const Value t181351r = call(R02_80273, undefined, t181351->a, uint32_t(t181351->n)); keep(t181351); t181351r; }), ({ Arr* t181352 = array(2); t181352->push(a2_80269); spread(t181352, element(A3_80278, (j_80282 + 1.0))); const Value t181352r = call(R02_80273, undefined, t181352->a, uint32_t(t181352->n)); keep(t181352); t181352r; }), c2_80284, Value(2.0)}; invoke(t181347, NM(1606), SITE(118523), t181348, uint32_t(6)); }); });
}
} }
for (Walk t181353(listed({Value((-1.0)), Value(1.0)})); t181353.next();) { Value e_80285 = t181353.now();
{

(void)({ const Value t181354 = L3_80268; ({ const Value t181355[] = {({ const Value t181356[] = {a2_80269, f13474(a2_80269, e_80285), Value(0.0)}; call(R02_80273, undefined, t181356, uint32_t(3)); }), ({ const Value t181357[] = {b_80270, f13474(b_80270, e_80285), Value(0.0)}; call(R02_80273, undefined, t181357, uint32_t(3)); }), ({ const Value t181358[] = {b_80270, Value(({ Value t181359 = f13474(b_80270, e_80285); (num(t181359) - (num(e_80285) * 1.2)); })), Value(0.02)}; call(R02_80273, undefined, t181358, uint32_t(3)); }), ({ const Value t181360[] = {a2_80269, Value(({ Value t181361 = f13474(a2_80269, e_80285); (num(t181361) - (num(e_80285) * 1.2)); })), Value(0.02)}; call(R02_80273, undefined, t181360, uint32_t(3)); }), listed({Value(50.0), Value(50.0), Value(48.0)}), Value(2.0)}; invoke(t181354, NM(1606), SITE(118524), t181355, uint32_t(6)); }); });
(void)({ const Value t181362 = L3_80268; ({ const Value t181363[] = {({ const Value t181364[] = {a2_80269, Value(({ Value t181365 = f13474(a2_80269, e_80285); (num(t181365) - (num(e_80285) * 0.02)); })), Value(1.1)}; call(R02_80273, undefined, t181364, uint32_t(3)); }), ({ const Value t181366[] = {b_80270, Value(({ Value t181367 = f13474(b_80270, e_80285); (num(t181367) - (num(e_80285) * 0.02)); })), Value(1.1)}; call(R02_80273, undefined, t181366, uint32_t(3)); }), ({ const Value t181368[] = {b_80270, Value(({ Value t181369 = f13474(b_80270, e_80285); (num(t181369) - (num(e_80285) * 0.02)); })), Value(1.25)}; call(R02_80273, undefined, t181368, uint32_t(3)); }), ({ const Value t181370[] = {a2_80269, Value(({ Value t181371 = f13474(a2_80269, e_80285); (num(t181371) - (num(e_80285) * 0.02)); })), Value(1.25)}; call(R02_80273, undefined, t181370, uint32_t(3)); }), listed({Value(92.0), Value(88.0), Value(70.0)}), Value(2.0)}; invoke(t181362, NM(1606), SITE(118525), t181363, uint32_t(6)); }); });
}
}

if ((Jmod(Jround((num(get(a2_80269, NM(64), SITE(118526))) / num(step4_80275))), 2.0) == 0.0)) {
{
(void)({ const Value t181372 = L3_80268; ({ const Value t181373[] = {({ const Value t181374[] = {a2_80269, Value((f13475(a2_80269) - 0.35)), Value((hi_80277 + 0.2))}; call(R02_80273, undefined, t181374, uint32_t(3)); }), ({ const Value t181375[] = {a2_80269, Value((f13475(a2_80269) + 0.35)), Value((hi_80277 + 0.2))}; call(R02_80273, undefined, t181375, uint32_t(3)); }), (truthy(lengthOf(listed({b_80270, Value(0.0)}), SITE(118527))) ? ({ const Value t181376[] = {({ const Value t181377[] = {a2_80269, Value((f13475(a2_80269) + 0.35)), Value((hi_80277 + 0.2))}; call(R02_80273, undefined, t181377, uint32_t(3)); }), ({ const Value t181378[] = {b_80270, Value((f13475(b_80270) + 0.35)), Value((hi_80277 + 0.2))}; call(R02_80273, undefined, t181378, uint32_t(3)); }), Value(0.5)}; call(mid6_80274, undefined, t181376, uint32_t(3)); }) : Value(0.0)), ({ const Value t181379[] = {({ const Value t181380[] = {a2_80269, Value((f13475(a2_80269) - 0.35)), Value((hi_80277 + 0.2))}; call(R02_80273, undefined, t181380, uint32_t(3)); }), ({ const Value t181381[] = {b_80270, Value((f13475(b_80270) - 0.35)), Value((hi_80277 + 0.2))}; call(R02_80273, undefined, t181381, uint32_t(3)); }), Value(0.5)}; call(mid6_80274, undefined, t181379, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(2.0)}; invoke(t181372, NM(1606), SITE(118528), t181373, uint32_t(6)); }); });
(void)({ const Value t181382 = get(out9_80272, NM(226), SITE(118529)); ({ const Value t181383[] = {made(SHAPE(1919), {({ const Value t181384[] = {a2_80269, Value(f13475(a2_80269)), Value(hi_80277)}; call(R02_80273, undefined, t181384, uint32_t(3)); }), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5), Value(1.0)})}; invoke(t181382, NM(5), SITE(118530), t181383, uint32_t(1)); }); });
}
}
return undefined;
}
// plate 108333
Value w13668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81485 = c[0]; Value y_81486 = c[1]; Value w_81487 = c[2]; Value h4_81488 = c[3]; 
Value d_81489 = glue({TX(1626), Value((num(x_81485) - (num(w_81487) / 2.0))), TX(25), Value((num(y_81486) - (num(h4_81488) / 2.0))), TX(2485), w_81487, TX(2486), h4_81488, TX(2485), Value((-num(w_81487))), TX(2482)});
(void)({ const Value t183932 = self; ({ const Value t183933[] = {d_81489, TX(2399)}; invoke(t183932, NM(166), SITE(121110), t183933, uint32_t(2)); }); });
(void)({ const Value t183934 = self; ({ const Value t183935[] = {d_81489, Value(0.5), TX(1415), Value(0.7)}; invoke(t183934, NM(168), SITE(121111), t183935, uint32_t(4)); }); });
return undefined;
}
// vanface 110212
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81778 = c[0]; Value t184723 = c[1]; if (t184723.undef()) t184723 = Value(88.0); Value W8_81779 = t184723; 
(void)({ Value t184725 = ({ const Value t184724[] = {listed({Value((num(W8_81779) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W8_81779) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W8_81779, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W8_81779) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W8_81779) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3450, undefined, t184724, uint32_t(5)); }); double t184726 = (num(W8_81779) - 18.0); f4398(P14_81778, t184725, Value(76.0), Value(104.0), Value(t184726), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t184727 = P14_81778; ({ const Value t184728[] = {TX(1839), ({ const Value t184729[] = {listed({Value((num(W8_81779) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W8_81779, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W8_81779, Value(4.0)), Value(104.0), Value(5.0)}), listed({W8_81779, Value(100.0), Value(3.0)})}; call(G.pp_3450, undefined, t184729, uint32_t(4)); })}; invoke(t184727, NM(225), SITE(121357), t184728, uint32_t(2)); }); });
return undefined;
}
// lid 111048
Value w13819(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81913 = c[0]; 
for (Walk t185714(listed({Value(98.0), Value(128.0), Value(158.0)})); t185714.next();) { Value y_81914 = t185714.now();
{
(void)({ const Value t185715 = P14_81913; ({ const Value t185716[] = {({ const Value t185717[] = {Value((-122.0)), y_81914, Value(122.0), add(y_81914, Value(5.0))}; call(G.bx_3451, undefined, t185717, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t185715, NM(166), SITE(121624), t185716, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 111122
Value w13823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81929 = c[0]; 
(void)({ const Value t185836 = P14_81929; ({ const Value t185837[] = {({ const Value t185838[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3451, undefined, t185838, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t185836, NM(166), SITE(121661), t185837, uint32_t(3)); }); });
(void)({ const Value t185839 = P14_81929; ({ const Value t185840[] = {({ const Value t185841[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3451, undefined, t185841, uint32_t(4)); }), TX(2534), Value(0.6)}; invoke(t185839, NM(166), SITE(121662), t185840, uint32_t(3)); }); });
return undefined;
}
// lid 111175
Value w13828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81938 = c[0]; 
(void)({ const Value t185899 = P14_81938; ({ const Value t185900[] = {({ const Value t185901[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3451, undefined, t185901, uint32_t(4)); }), TX(2534)}; invoke(t185899, NM(166), SITE(121677), t185900, uint32_t(2)); }); });
(void)({ const Value t185902 = P14_81938; ({ const Value t185903[] = {({ const Value t185904[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3451, undefined, t185904, uint32_t(4)); }), TX(2534), Value(0.8)}; invoke(t185902, NM(166), SITE(121678), t185903, uint32_t(3)); }); });
return undefined;
}
// moontail 113842
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82426 = c[0]; Value w_82427 = c[1]; Value y_82428 = c[2]; 
Value d_82429 = ({ const Value t188817[] = {Value((-num(w_82427))), y_82428, w_82427, add(y_82428, Value(18.0)), Value(3.0)}; call(G.bx_3451, undefined, t188817, uint32_t(5)); });
(void)({ const Value t188818 = P14_82426; ({ const Value t188819[] = {d_82429, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t188818, NM(166), SITE(122599), t188819, uint32_t(2)); }); });
(void)({ const Value t188820 = P14_82426; ({ const Value t188821[] = {d_82429, y_82428, add(y_82428, Value(18.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t188820, NM(201), SITE(122600), t188821, uint32_t(4)); }); });
(void)({ const Value t188822[] = {P14_82426, TX(23), ({ const Value t188823[] = {Value((num(w_82427) - 42.0)), add(y_82428, Value(5.0)), Value((num(w_82427) - 6.0)), add(y_82428, Value(13.0)), Value(3.0)}; call(G.bx_3451, undefined, t188823, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188822, uint32_t(3)); });
(void)({ const Value t188824[] = {P14_82426, TX(1839), ({ const Value t188825[] = {Value((num(w_82427) - 54.0)), add(y_82428, Value(5.0)), Value((num(w_82427) - 47.0)), add(y_82428, Value(13.0)), Value(2.0)}; call(G.bx_3451, undefined, t188825, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188824, uint32_t(3)); });
(void)({ const Value t188826 = P14_82426; ({ const Value t188827[] = {TX(2514), ({ const Value t188828[] = {Value((num(w_82427) - 72.0)), add(y_82428, Value(6.0)), Value((num(w_82427) - 60.0)), add(y_82428, Value(12.0)), Value(2.0)}; call(G.bx_3451, undefined, t188828, uint32_t(5)); })}; invoke(t188826, NM(225), SITE(122601), t188827, uint32_t(2)); }); });
return undefined;
}
// nose 114219
Value w14062(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82508 = c[0]; 
(void)({ const Value t189248[] = {P14_82508, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3573, undefined, t189248, uint32_t(5)); });
(void)({ const Value t189249[] = {P14_82508, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3570, undefined, t189249, uint32_t(5)); });
return undefined;
}
// key7 115999
Value f14140(double x_82945, double y_82946, Value c2_82947, Value P14_82934) { Globals& G = *now_; 
(void)({ const Value t192757 = P14_82934; ({ const Value t192758[] = {({ const Value t192759[] = {Value(x_82945), Value(y_82946), Value(1.15)}; call(G.ring3_3583, undefined, t192759, uint32_t(3)); }), TX(1415)}; invoke(t192757, NM(166), SITE(123935), t192758, uint32_t(2)); }); });
(void)({ const Value t192760 = P14_82934; ({ const Value t192761[] = {({ const Value t192762[] = {Value(x_82945), Value(y_82946), Value(0.9)}; call(G.ring3_3583, undefined, t192762, uint32_t(3)); }), c2_82947}; invoke(t192760, NM(166), SITE(123936), t192761, uint32_t(2)); }); });
return undefined;
}
// at14 116570
Value f14159(Value i_83106, Value shut3_83100, Value a2_83099, Value n3_83101) { 
return (truthy(shut3_83100) ? element(a2_83099, Jmod(num(add(i_83106, n3_83101)), num(n3_83101))) : element(a2_83099, Jmax(0.0, Jmin((num(n3_83101) - 1.0), num(i_83106)))));
}
// paint2 116613
Value w14174(const Call& c) { (void)c;     Value P14_83168 = c[0]; Value d_83169 = c[1]; Value w_83170 = c[2]; Value y02_83171 = c[3]; Value y12_83172 = c[4]; Value belt2_83173 = c[5]; 
(void)({ const Value t193950 = P14_83168; ({ const Value t193951[] = {d_83169}; invoke(t193950, NM(166), SITE(124332), t193951, uint32_t(1)); }); });
(void)({ const Value t193952 = P14_83168; ({ const Value t193953[] = {d_83169, y02_83171, y12_83172, listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(0.22), TX(1749), Value(0.25)}), listed({Value((({ double t193954 = (num(belt2_83173) - num(y02_83171)); (t193954 / (num(y12_83172) - num(y02_83171))); }) * 0.8)), TX(1437), Value(0.0)}), listed({Value(({ double t193955 = (num(belt2_83173) - num(y02_83171)); (t193955 / (num(y12_83172) - num(y02_83171))); })), TX(1346), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t193956 = (num(belt2_83173) - num(y02_83171)); (t193956 / (num(y12_83172) - num(y02_83171))); }) + 0.12))), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t193952, NM(201), SITE(124333), t193953, uint32_t(4)); }); });
(void)({ const Value t193957 = P14_83168; ({ const Value t193958[] = {d_83169, Value(((-num(w_83170)) / 2.0)), Value((num(w_83170) / 2.0)), listed({listed({Value(0.0), TX(1749), Value(0.62)}), listed({Value(0.1), TX(1749), Value(0.16)}), listed({Value(0.2), TX(1749), Value(0.0)}), listed({Value(0.8), TX(1749), Value(0.0)}), listed({Value(0.9), TX(1749), Value(0.16)}), listed({Value(1.0), TX(1749), Value(0.62)})})}; invoke(t193957, NM(1774), SITE(124334), t193958, uint32_t(4)); }); });
return undefined;
}
// dash 118911
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83642 = c[0]; 
(void)({ const Value t198642 = P14_83642; ({ const Value t198643[] = {({ const Value t198644[] = {TX(10663)}; call(G.run4_3608, undefined, t198644, uint32_t(1)); }), Value(0.9), TX(1415), Value(0.9)}; invoke(t198642, NM(1775), SITE(125899), t198643, uint32_t(4)); }); });
Value h4_83643 = ({ const Value t198645[] = {TX(10664)}; call(G.shut_3607, undefined, t198645, uint32_t(1)); });
(void)({ const Value t198646 = P14_83642; ({ const Value t198647[] = {h4_83643, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t198646, NM(166), SITE(125900), t198647, uint32_t(2)); }); });
(void)({ const Value t198648 = P14_83642; ({ const Value t198649[] = {h4_83643, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.8), TX(1558), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t198648, NM(201), SITE(125901), t198649, uint32_t(4)); }); });
(void)({ const Value t198650 = P14_83642; ({ const Value t198651[] = {h4_83643, Value(0.5), TX(1415), Value(0.8)}; invoke(t198650, NM(168), SITE(125902), t198651, uint32_t(4)); }); });
(void)({ const Value t198652 = P14_83642; ({ const Value t198653[] = {({ const Value t198654[] = {TX(10665)}; call(G.shut_3607, undefined, t198654, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t198652, NM(166), SITE(125903), t198653, uint32_t(2)); }); });
Value y_83644 = ({ const Value t198655[] = {TX(10666)}; call(G.half2_3605, undefined, t198655, uint32_t(1)); });
(void)({ const Value t198656 = P14_83642; ({ const Value t198657[] = {y_83644, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t198656, NM(166), SITE(125904), t198657, uint32_t(2)); }); });
(void)({ const Value t198658 = P14_83642; ({ const Value t198659[] = {y_83644, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t198658, NM(201), SITE(125905), t198659, uint32_t(4)); }); });
(void)({ const Value t198660 = P14_83642; ({ const Value t198661[] = {y_83644, Value(0.4), TX(1415), Value(0.8)}; invoke(t198660, NM(168), SITE(125906), t198661, uint32_t(4)); }); });
(void)({ const Value t198662 = P14_83642; ({ const Value t198663[] = {({ const Value t198664[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3609, undefined, t198664, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t198662, NM(76), SITE(125907), t198663, uint32_t(2)); }); });
(void)({ const Value t198665 = P14_83642; ({ const Value t198666[] = {({ const Value t198667[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3609, undefined, t198667, uint32_t(3)); }), TX(22)}; invoke(t198665, NM(76), SITE(125908), t198666, uint32_t(2)); }); });
(void)({ const Value t198668 = P14_83642; ({ const Value t198669[] = {({ const Value t198670[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3609, undefined, t198670, uint32_t(3)); }), TX(2502)}; invoke(t198668, NM(166), SITE(125909), t198669, uint32_t(2)); }); });
(void)({ const Value t198671 = P14_83642; ({ const Value t198672[] = {({ const Value t198673[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3609, undefined, t198673, uint32_t(3)); }), TX(1415)}; invoke(t198671, NM(166), SITE(125910), t198672, uint32_t(2)); }); });
(void)({ const Value t198674 = P14_83642; ({ const Value t198675[] = {({ const Value t198676[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_3610, undefined, t198676, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t198674, NM(76), SITE(125911), t198675, uint32_t(2)); }); });
Value t_83645 = ({ const Value t198677[] = {TX(10667)}; call(G.half2_3605, undefined, t198677, uint32_t(1)); });
(void)({ const Value t198678 = P14_83642; ({ const Value t198679[] = {t_83645}; invoke(t198678, NM(166), SITE(125912), t198679, uint32_t(1)); }); });
(void)({ const Value t198680 = P14_83642; ({ const Value t198681[] = {t_83645, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.6), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.8)})})}; invoke(t198680, NM(201), SITE(125913), t198681, uint32_t(4)); }); });
(void)({ const Value t198682 = P14_83642; ({ const Value t198683[] = {t_83645, Value(0.45), TX(2484), Value(0.7)}; invoke(t198682, NM(168), SITE(125914), t198683, uint32_t(4)); }); });
return undefined;
}
// draw 119356
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83792 = c[0]; 
Value o_83793 = ({ const Value t199314[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3658, undefined, t199314, uint32_t(3)); });
(void)({ const Value t199315 = P14_83792; ({ const Value t199316[] = {o_83793, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t199315, NM(168), SITE(126166), t199316, uint32_t(4)); }); });
(void)({ const Value t199317 = P14_83792; ({ const Value t199318[] = {({ const Value t199319[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3658, undefined, t199319, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t199317, NM(168), SITE(126167), t199318, uint32_t(4)); }); });
(void)({ const Value t199320 = P14_83792; ({ const Value t199321[] = {({ const Value t199322[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3658, undefined, t199322, uint32_t(3)); }), Value(0.3), TX(22), Value(0.8)}; invoke(t199320, NM(168), SITE(126168), t199321, uint32_t(4)); }); });
(void)({ const Value t199323 = P14_83792; ({ const Value t199324[] = {TX(10799), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t199323, NM(76), SITE(126169), t199324, uint32_t(2)); }); });
(void)({ const Value t199325 = P14_83792; ({ const Value t199326[] = {TX(10800), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t199325, NM(166), SITE(126170), t199326, uint32_t(2)); }); });
Value H6_83794 = TX(10801);
(void)({ const Value t199327 = P14_83792; ({ const Value t199328[] = {H6_83794, TX(2489)}; invoke(t199327, NM(166), SITE(126171), t199328, uint32_t(2)); }); });
(void)({ const Value t199329 = P14_83792; ({ const Value t199330[] = {H6_83794, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t199329, NM(201), SITE(126172), t199330, uint32_t(4)); }); });
(void)({ const Value t199331 = P14_83792; ({ const Value t199332[] = {H6_83794, Value(0.4), TX(1415), Value(0.8)}; invoke(t199331, NM(168), SITE(126173), t199332, uint32_t(4)); }); });
(void)({ const Value t199333 = P14_83792; ({ const Value t199334[] = {({ const Value t199335[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3658, undefined, t199335, uint32_t(3)); }), TX(1415)}; invoke(t199333, NM(166), SITE(126174), t199334, uint32_t(2)); }); });
(void)({ const Value t199336 = P14_83792; ({ const Value t199337[] = {({ const Value t199338[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3658, undefined, t199338, uint32_t(3)); }), Value(0.35), TX(2503), Value(0.7)}; invoke(t199336, NM(168), SITE(126175), t199337, uint32_t(4)); }); });
return undefined;
}
// el 120540
Value w14344(const Call& c) { (void)c;     Value x_84082 = c[0]; Value y_84083 = c[1]; Value a2_84084 = c[2]; Value t201335 = c[3]; if (t201335.undef()) t201335 = a2_84084; Value b_84085 = t201335; 
return glue({TX(1626), Value((num(x_84082) - num(a2_84084))), TX(25), y_84083, TX(8547), a2_84084, TX(25), b_84085, TX(2565), Value((2.0 * num(a2_84084))), TX(8548), a2_84084, TX(25), b_84085, TX(2565), Value(((-2.0) * num(a2_84084))), TX(8549)});
}
// pane7 120548
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84094 = c[0]; Value frame5_84095 = c[1]; Value glass3_84096 = c[2]; Value y02_84097 = c[3]; Value y12_84098 = c[4]; Value seats2_84099 = c[5]; 
(void)({ const Value t201352 = P14_84094; ({ const Value t201353[] = {frame5_84095, TX(1415)}; invoke(t201352, NM(166), SITE(126987), t201353, uint32_t(2)); }); });
(void)({ const Value t201354 = P14_84094; ({ const Value t201355[] = {glass3_84096, y02_84097, y12_84098, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t201354, NM(201), SITE(126988), t201355, uint32_t(4)); }); });
for (Walk t201356(({ const Value t201358 = seats2_84099; truthy(t201358) ? t201358 : Value(array()); })); t201356.next();) { const Value t201357 = listOf(t201356.now()); Value x_84100 = element(t201357, 0.0); Value y_84101 = element(t201357, 1.0); Value w_84102 = element(t201357, 2.0); Value h4_84103 = element(t201357, 3.0);
(void)({ const Value t201359 = P14_84094; ({ const Value t201360[] = {({ const Value t201361[] = {x_84100, y_84101, w_84102, h4_84103, Value(3.0)}; call(G.rr_3690, undefined, t201361, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t201359, NM(76), SITE(126989), t201360, uint32_t(3)); }); });
}
return undefined;
}
// dash 122707
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84650 = c[0]; 
(void)({ const Value t205101 = P14_84650; ({ const Value t205102[] = {TX(12003), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t205101, NM(166), SITE(128442), t205102, uint32_t(2)); }); });
(void)({ const Value t205103 = P14_84650; ({ const Value t205104[] = {TX(12004), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.7), TX(1415), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t205103, NM(201), SITE(128443), t205104, uint32_t(4)); }); });
(void)({ const Value t205105 = P14_84650; ({ const Value t205106[] = {TX(12005), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t205105, NM(201), SITE(128444), t205106, uint32_t(4)); }); });
Value H6_84651 = TX(12006);
(void)({ const Value t205107 = P14_84650; ({ const Value t205108[] = {H6_84651, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t205107, NM(166), SITE(128445), t205108, uint32_t(2)); }); });
(void)({ const Value t205109 = P14_84650; ({ const Value t205110[] = {TX(12007), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1415), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t205109, NM(201), SITE(128446), t205110, uint32_t(4)); }); });
(void)({ const Value t205111 = P14_84650; ({ const Value t205112[] = {TX(12008), Value(0.35), TX(1415), Value(0.9)}; invoke(t205111, NM(168), SITE(128447), t205112, uint32_t(4)); }); });
(void)({ const Value t205113 = P14_84650; ({ const Value t205114[] = {TX(12009), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t205113, NM(166), SITE(128448), t205114, uint32_t(2)); }); });
for (Walk t205115(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t205115.next();) { const Value t205116 = listOf(t205115.now()); Value x_84654 = element(t205116, 0.0); Value w_84655 = element(t205116, 1.0);
{
(void)({ const Value t205117 = P14_84650; ({ const Value t205118[] = {({ const Value t205119[] = {x_84654, Value((-28.0)), add(w_84655, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3723, undefined, t205119, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t205117, NM(166), SITE(128449), t205118, uint32_t(2)); }); });
(void)({ const Value t205120 = P14_84650; ({ const Value t205121[] = {({ const Value t205122[] = {x_84654, Value((-28.0)), w_84655, Value(13.4), Value(2.6)}; call(G.oct_3723, undefined, t205122, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t205120, NM(166), SITE(128450), t205121, uint32_t(2)); }); });
(void)({ const Value t205123 = P14_84650; ({ const Value t205124[] = {({ const Value t205125[] = {x_84654, Value((-28.0)), w_84655, Value(13.4), Value(2.6)}; call(G.oct_3723, undefined, t205125, uint32_t(5)); }), Value(0.25), TX(1415), Value(1.0)}; invoke(t205123, NM(168), SITE(128451), t205124, uint32_t(4)); }); });
}
}
(void)({ const Value t205126 = P14_84650; ({ const Value t205127[] = {({ const Value t205128[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3659, undefined, t205128, uint32_t(5)); }), TX(1415)}; invoke(t205126, NM(166), SITE(128452), t205127, uint32_t(2)); }); });
(void)({ const Value t205129 = P14_84650; ({ const Value t205130[] = {({ const Value t205131[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3659, undefined, t205131, uint32_t(5)); }), TX(1415)}; invoke(t205129, NM(166), SITE(128453), t205130, uint32_t(2)); }); });
for (Walk t205132(listed({Value((-26.0)), Value((-30.6))})); t205132.next();) { Value y_84656 = t205132.now();
{
(void)({ const Value t205133 = P14_84650; ({ const Value t205134[] = {({ const Value t205135[] = {Value((-27.0)), y_84656, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3659, undefined, t205135, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t205133, NM(168), SITE(128454), t205134, uint32_t(4)); }); });
(void)({ const Value t205136 = P14_84650; ({ const Value t205137[] = {({ const Value t205138[] = {Value((-27.0)), y_84656, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_3659, undefined, t205138, uint32_t(5)); }), Value((num(y_84656) - 1.2)), add(y_84656, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t205136, NM(201), SITE(128455), t205137, uint32_t(4)); }); });
}
}
(void)({ const Value t205139 = P14_84650; ({ const Value t205140[] = {TX(12010), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t205139, NM(166), SITE(128456), t205140, uint32_t(2)); }); });
(void)({ const Value t205141 = P14_84650; ({ const Value t205142[] = {TX(12011), Value(0.25), TX(2503), Value(0.6)}; invoke(t205141, NM(168), SITE(128457), t205142, uint32_t(4)); }); });
Value O2_84652 = TX(12012);
(void)({ const Value t205143 = P14_84650; ({ const Value t205144[] = {O2_84652, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t205143, NM(166), SITE(128458), t205144, uint32_t(2)); }); });
(void)({ const Value t205145 = P14_84650; ({ const Value t205146[] = {O2_84652, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t205145, NM(168), SITE(128459), t205146, uint32_t(4)); }); });
for (Walk t205147(listed({listed({Value(27.4), Value((-23.9)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-23.9)), listed({Value(66.0), Value(40.0), Value(18.0)})}), listed({Value(27.4), Value((-26.6)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-26.6)), listed({Value(24.0), Value(60.0), Value(34.0)})})})); t205147.next();) { const Value t205148 = listOf(t205147.now()); Value x_84657 = element(t205148, 0.0); Value y_84658 = element(t205148, 1.0); Value c2_84659 = element(t205148, 2.0);
(void)({ const Value t205149 = P14_84650; ({ const Value t205150[] = {({ const Value t205151[] = {x_84657, y_84658, Value(1.7), Value(1.9), Value(0.45)}; call(G.oct_3723, undefined, t205151, uint32_t(5)); }), c2_84659, Value(0.85)}; invoke(t205149, NM(166), SITE(128460), t205150, uint32_t(3)); }); });
}
(void)({ const Value t205152 = P14_84650; ({ const Value t205153[] = {({ const Value t205154[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3658, undefined, t205154, uint32_t(3)); }), TX(1415)}; invoke(t205152, NM(166), SITE(128461), t205153, uint32_t(2)); }); });
{ double i_84660 = 0.0;
for (; (i_84660 < 7.0); (i_84660 = (i_84660 + 1.0))) {
{
double x_84661 = (27.2 + (i_84660 * 2.7)); bool g_84662 = (i_84660 < 3.0);
(void)({ const Value t205156 = P14_84650; ({ const Value t205157[] = {({ const Value t205158[] = {Value(x_84661), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3659, undefined, t205158, uint32_t(5)); }), (g_84662 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t205156, NM(166), SITE(128462), t205157, uint32_t(2)); }); });
if (g_84662) {
{
(void)({ const Value t205159 = P14_84650; ({ const Value t205160[] = {({ const Value t205161[] = {Value(x_84661), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_3659, undefined, t205161, uint32_t(5)); }), (truthy(i_84660) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t205159, NM(166), SITE(128463), t205160, uint32_t(2)); }); });
(void)({ const Value t205162 = P14_84650; ({ const Value t205163[] = {({ const Value t205164[] = {Value(x_84661), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_3659, undefined, t205164, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1558), Value(0.02)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t205162, NM(201), SITE(128464), t205163, uint32_t(4)); }); });
}
} else {
(void)({ const Value t205165 = P14_84650; ({ const Value t205166[] = {({ const Value t205167[] = {Value(x_84661), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3659, undefined, t205167, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t205165, NM(168), SITE(128465), t205166, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t205168 = P14_84650; ({ const Value t205169[] = {TX(12013), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t205168, NM(166), SITE(128466), t205169, uint32_t(2)); }); });
for (Walk t205170(listed({Value(29.0), Value(41.4)})); t205170.next();) { Value x_84663 = t205170.now();
(void)({ const Value t205171[] = {P14_84650, x_84663, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3685, undefined, t205171, uint32_t(6)); });
}
(void)({ const Value t205172 = P14_84650; ({ const Value t205173[] = {({ const Value t205174[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3659, undefined, t205174, uint32_t(5)); }), TX(1415)}; invoke(t205172, NM(166), SITE(128467), t205173, uint32_t(2)); }); });
(void)({ const Value t205175 = P14_84650; ({ const Value t205176[] = {({ const Value t205177[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3659, undefined, t205177, uint32_t(5)); }), Value(0.3), TX(2503), Value(0.8)}; invoke(t205175, NM(168), SITE(128468), t205176, uint32_t(4)); }); });
(void)({ const Value t205178 = P14_84650; ({ const Value t205179[] = {TX(12014), TX(1415), Value(0.18)}; invoke(t205178, NM(166), SITE(128469), t205179, uint32_t(3)); }); });
for (Walk t205180(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t205180.next();) { const Value t205181 = listOf(t205180.now()); Value x_84664 = element(t205181, 0.0); Value y_84665 = element(t205181, 1.0); Value r_84666 = element(t205181, 2.0);
{
(void)({ const Value t205182 = P14_84650; ({ const Value t205183[] = {({ const Value t205184[] = {x_84664, y_84665, add(r_84666, Value(0.7))}; call(G.ell_3658, undefined, t205184, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t205182, NM(166), SITE(128470), t205183, uint32_t(2)); }); });
(void)({ const Value t205185 = P14_84650; ({ const Value t205186[] = {({ const Value t205187[] = {x_84664, y_84665, r_84666}; call(G.ell_3658, undefined, t205187, uint32_t(3)); }), TX(1415)}; invoke(t205185, NM(166), SITE(128471), t205186, uint32_t(2)); }); });
{ double k_84667 = (-2.0);
for (; (k_84667 < 3.0); (k_84667 = (k_84667 + 1.0))) {
(void)({ const Value t205189 = P14_84650; ({ const Value t205190[] = {glue({TX(1626), Value((num(x_84664) - std::sqrt(({ double t205192 = (num(r_84666) * num(r_84666)); (t205192 - (({ double t205191 = k_84667; (t205191 * k_84667); }) * 1.8)); })))), TX(25), add(y_84665, Value((k_84667 * 1.34))), TX(2481), add(x_84664, Value(std::sqrt(({ double t205194 = (num(r_84666) * num(r_84666)); (t205194 - (({ double t205193 = k_84667; (t205193 * k_84667); }) * 1.8)); })))), TX(25), add(y_84665, Value((k_84667 * 1.34)))}), Value(0.4), TX(2503), Value(0.7)}; invoke(t205189, NM(168), SITE(128472), t205190, uint32_t(4)); }); });
} }
(void)({ const Value t205195 = P14_84650; ({ const Value t205196[] = {({ const Value t205197[] = {x_84664, y_84665, Value(1.0)}; call(G.ell_3658, undefined, t205197, uint32_t(3)); }), TX(2503)}; invoke(t205195, NM(166), SITE(128473), t205196, uint32_t(2)); }); });
}
}
Value G15_84653 = TX(12015);
(void)({ const Value t205198 = P14_84650; ({ const Value t205199[] = {G15_84653, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t205198, NM(201), SITE(128474), t205199, uint32_t(4)); }); });
(void)({ const Value t205200 = P14_84650; ({ const Value t205201[] = {G15_84653, Value(0.4), TX(1415), Value(0.8)}; invoke(t205200, NM(168), SITE(128475), t205201, uint32_t(4)); }); });
(void)({ const Value t205202 = P14_84650; ({ const Value t205203[] = {({ const Value t205204[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_3659, undefined, t205204, uint32_t(5)); }), TX(1415)}; invoke(t205202, NM(166), SITE(128476), t205203, uint32_t(2)); }); });
(void)({ const Value t205205[] = {P14_84650, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3664, undefined, t205205, uint32_t(5)); });
return undefined;
}
// draw 122970
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84724 = c[0]; 
(void)({ const Value t205591 = P14_84724; ({ const Value t205592[] = {({ const Value t205593[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3658, undefined, t205593, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t205591, NM(168), SITE(128629), t205592, uint32_t(4)); }); });
(void)({ const Value t205594 = P14_84724; ({ const Value t205595[] = {({ const Value t205596[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3658, undefined, t205596, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t205594, NM(168), SITE(128630), t205595, uint32_t(4)); }); });
(void)({ const Value t205597 = P14_84724; ({ const Value t205598[] = {({ const Value t205599[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3658, undefined, t205599, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t205597, NM(168), SITE(128631), t205598, uint32_t(4)); }); });
(void)({ const Value t205600 = P14_84724; ({ const Value t205601[] = {({ const Value t205602[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3658, undefined, t205602, uint32_t(3)); }), Value(0.2), TX(2484), Value(0.6)}; invoke(t205600, NM(168), SITE(128632), t205601, uint32_t(4)); }); });
{ double i_84725 = 0.0;
for (; (i_84725 < 48.0); (i_84725 = (i_84725 + 1.0))) {
{
double a2_84726 = (i_84725 * 0.131); double r_84727 = (18.9 + (Jmod(i_84725, 3.0) * 0.4));
(void)({ const Value t205604 = P14_84724; ({ const Value t205605[] = {glue({TX(1626), ({ const Value t205606 = Value((r_84727 * std::cos(a2_84726))); ({ const Value t205607[] = {Value(2.0)}; invoke(t205606, NM(157), SITE(128633), t205607, uint32_t(1)); }); }), TX(25), ({ const Value t205608 = Value((r_84727 * std::sin(a2_84726))); ({ const Value t205609[] = {Value(2.0)}; invoke(t205608, NM(157), SITE(128634), t205609, uint32_t(1)); }); }), TX(2481), ({ const Value t205610 = Value((r_84727 * std::cos((a2_84726 + 0.1)))); ({ const Value t205611[] = {Value(2.0)}; invoke(t205610, NM(157), SITE(128635), t205611, uint32_t(1)); }); }), TX(25), ({ const Value t205612 = Value((r_84727 * std::sin((a2_84726 + 0.1)))); ({ const Value t205613[] = {Value(2.0)}; invoke(t205612, NM(157), SITE(128636), t205613, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t205604, NM(168), SITE(128637), t205605, uint32_t(4)); }); });
}
} }
for (Walk t205614(listed({Value(3.0), Value(177.0), Value(270.0)})); t205614.next();) { Value a2_84728 = t205614.now();
{
double c2_84729 = std::cos(((num(a2_84728) * M_PI) / 180.0)); double s2_84730 = std::sin(((num(a2_84728) * M_PI) / 180.0)); Value S37_84732 = glue({TX(1626), f14445(Value(4.0), 3.4, c2_84729, s2_84730), TX(2481), f14445(Value(12.0), 2.0, c2_84729, s2_84730), TX(2481), f14445(Value(16.4), 1.7, c2_84729, s2_84730), TX(2481), f14445(Value(18.3), 3.0, c2_84729, s2_84730), TX(2481), f14445(Value(18.3), (-3.0), c2_84729, s2_84730), TX(2481), f14445(Value(16.4), (-1.7), c2_84729, s2_84730), TX(2481), f14445(Value(12.0), (-2.0), c2_84729, s2_84730), TX(2481), f14445(Value(4.0), (-3.4), c2_84729, s2_84730), TX(2482)});
(void)({ const Value t205615 = P14_84724; ({ const Value t205616[] = {S37_84732, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t205615, NM(166), SITE(128638), t205616, uint32_t(2)); }); });
(void)({ const Value t205617 = P14_84724; ({ const Value t205618[] = {S37_84732, Value(0.3), TX(2484), Value(0.6)}; invoke(t205617, NM(168), SITE(128639), t205618, uint32_t(4)); }); });
(void)({ const Value t205619 = P14_84724; ({ const Value t205620[] = {glue({TX(1626), f14445(Value(6.0), 2.7, c2_84729, s2_84730), TX(2481), f14445(Value(12.0), 1.65, c2_84729, s2_84730), TX(2481), f14445(Value(16.4), 1.35, c2_84729, s2_84730)}), Value(0.3), TX(1558), Value(0.8)}; invoke(t205619, NM(168), SITE(128640), t205620, uint32_t(4)); }); });
for (Walk t205621(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t205621.next();) { const Value t205622 = listOf(t205621.now()); Value r_84735 = element(t205622, 0.0); Value q2_84736 = element(t205622, 1.0);
{
const Value t205627 = listOf(({ const Value t205625 = ({ const Value t205623 = f14445(r_84735, 0.0, c2_84729, s2_84730); ({ const Value t205624[] = {TX(25)}; invoke(t205623, NM(45), SITE(128641), t205624, uint32_t(1)); }); }); ({ const Value t205626[] = {global(NM(1025), SITE(128642))}; invoke(t205625, NM(41), SITE(128643), t205626, uint32_t(1)); }); })); Value x_84737 = element(t205627, 0.0); Value y_84738 = element(t205627, 1.0);
(void)({ const Value t205628 = P14_84724; ({ const Value t205629[] = {({ const Value t205630[] = {x_84737, y_84738, q2_84736}; call(G.ell_3658, undefined, t205630, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t205628, NM(166), SITE(128644), t205629, uint32_t(2)); }); });
(void)({ const Value t205631 = P14_84724; ({ const Value t205632[] = {({ const Value t205633[] = {x_84737, y_84738, q2_84736}; call(G.ell_3658, undefined, t205633, uint32_t(3)); }), Value(0.2), TX(2484), Value(0.8)}; invoke(t205631, NM(168), SITE(128645), t205632, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t205634 = P14_84724; ({ const Value t205635[] = {({ const Value t205636[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3658, undefined, t205636, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t205634, NM(166), SITE(128646), t205635, uint32_t(2)); }); });
(void)({ const Value t205637 = P14_84724; ({ const Value t205638[] = {({ const Value t205639[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3658, undefined, t205639, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t205637, NM(201), SITE(128647), t205638, uint32_t(4)); }); });
(void)({ const Value t205640 = P14_84724; ({ const Value t205641[] = {({ const Value t205642[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3658, undefined, t205642, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.9)}; invoke(t205640, NM(168), SITE(128648), t205641, uint32_t(4)); }); });
(void)({ const Value t205643 = P14_84724; ({ const Value t205644[] = {({ const Value t205645[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3658, undefined, t205645, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t205643, NM(166), SITE(128649), t205644, uint32_t(2)); }); });
(void)({ const Value t205646 = P14_84724; ({ const Value t205647[] = {({ const Value t205648[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3658, undefined, t205648, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t205646, NM(166), SITE(128650), t205647, uint32_t(2)); }); });
{ double i_84739 = (-2.0);
for (; (i_84739 < 2.0); (i_84739 = (i_84739 + 1.0))) {
{ double k_84740 = (-2.0);
for (; (k_84740 < 2.0); (k_84740 = (k_84740 + 1.0))) {
if (truthy(Jmod(({ double t205651 = i_84739; (t205651 + k_84740); }), 2.0))) {
(void)({ const Value t205652 = P14_84724; ({ const Value t205653[] = {glue({TX(1626), Value(i_84739), TX(25), Value(k_84740), TX(12087)}), TX(1558), Value(0.9)}; invoke(t205652, NM(166), SITE(128651), t205653, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t205654 = P14_84724; ({ const Value t205655[] = {({ const Value t205656[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3658, undefined, t205656, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t205654, NM(168), SITE(128652), t205655, uint32_t(4)); }); });
return undefined;
}
// front 123750
Value w14467(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84947 = c[0]; 
Value D9_84948 = ({ const Value t206956[] = {G.F43_3735}; call(G.sym_3656, undefined, t206956, uint32_t(1)); });
(void)({ const Value t206957 = P14_84947; ({ const Value t206958[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t206957, NM(518), SITE(129171), t206958, uint32_t(3)); }); });
(void)({ const Value t206959[] = {P14_84947, Value(126.0), Value(12.0), Value(18.0)}; call(G.under5_3662, undefined, t206959, uint32_t(4)); });
(void)({ const Value t206960 = P14_84947; ({ const Value t206961[] = {D9_84948}; invoke(t206960, NM(166), SITE(129172), t206961, uint32_t(1)); }); });
(void)({ const Value t206962[] = {P14_84947, D9_84948, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3660, undefined, t206962, uint32_t(5)); });
(void)({ const Value t206963[] = {P14_84947, D9_84948, Value(24.0), Value(34.0), Value(48.0), TX(1407), Value(0.1)}; call(G.band4_3661, undefined, t206963, uint32_t(7)); });
Value W8_84949 = TX(12342);
(void)({ const Value t206964[] = {P14_84947, W8_84949, TX(12343), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3663, undefined, t206964, uint32_t(6)); });
(void)({ const Value t206965 = P14_84947; ({ const Value t206966[] = {({ const Value t206967[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_3659, undefined, t206967, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t206965, NM(166), SITE(129173), t206966, uint32_t(3)); }); });
(void)({ const Value t206968 = P14_84947; ({ const Value t206969[] = {TX(12344), Value(1.2), TX(1415), Value(1.0)}; invoke(t206968, NM(168), SITE(129174), t206969, uint32_t(4)); }); });
(void)({ const Value t206970 = P14_84947; ({ const Value t206971[] = {W8_84949, Value(0.5), TX(2489), Value(0.9)}; invoke(t206970, NM(168), SITE(129175), t206971, uint32_t(4)); }); });
Value N8_84950 = TX(12345);
(void)({ const Value t206972 = P14_84947; ({ const Value t206973[] = {N8_84950, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1346), Value(0.55)}), listed({Value(0.55), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t206972, NM(201), SITE(129176), t206973, uint32_t(4)); }); });
(void)({ const Value t206974 = P14_84947; ({ const Value t206975[] = {TX(12346), Value(0.5), TX(2484), Value(0.75)}; invoke(t206974, NM(1775), SITE(129177), t206975, uint32_t(4)); }); });
(void)({ const Value t206976 = P14_84947; ({ const Value t206977[] = {TX(12347), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1407), Value(0.05)})})}; invoke(t206976, NM(1776), SITE(129178), t206977, uint32_t(4)); }); });
Value V3_84951 = TX(12348);
(void)({ const Value t206978 = P14_84947; ({ const Value t206979[] = {V3_84951, TX(1415)}; invoke(t206978, NM(76), SITE(129179), t206979, uint32_t(2)); }); });
{ double x_84955 = 26.0;
for (; (x_84955 < 43.0); (void)(x_84955 = (x_84955 + 1.8))) {
(void)({ const Value t206981 = P14_84947; ({ const Value t206982[] = {glue({TX(1626), Value(x_84955), TX(12349), Value(x_84955), TX(12350)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t206981, NM(1775), SITE(129180), t206982, uint32_t(4)); }); });
} }
(void)({ const Value t206983 = P14_84947; ({ const Value t206984[] = {V3_84951, Value(0.45), TX(2484), Value(0.8)}; invoke(t206983, NM(1775), SITE(129181), t206984, uint32_t(4)); }); });
(void)({ const Value t206985 = P14_84947; ({ const Value t206986[] = {TX(12351), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t206985, NM(1776), SITE(129182), t206986, uint32_t(4)); }); });
(void)({ const Value t206987 = P14_84947; ({ const Value t206988[] = {TX(12352), TX(1415)}; invoke(t206987, NM(166), SITE(129183), t206988, uint32_t(2)); }); });
(void)({ const Value t206989 = P14_84947; ({ const Value t206990[] = {TX(12353), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.34)})})}; invoke(t206989, NM(201), SITE(129184), t206990, uint32_t(4)); }); });
(void)({ const Value t206991 = P14_84947; ({ const Value t206992[] = {({ const Value t206993[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3658, undefined, t206993, uint32_t(4)); }), TX(1414)}; invoke(t206991, NM(166), SITE(129185), t206992, uint32_t(2)); }); });
(void)({ const Value t206994 = P14_84947; ({ const Value t206995[] = {({ const Value t206996[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3658, undefined, t206996, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206994, NM(166), SITE(129186), t206995, uint32_t(2)); }); });
(void)({ const Value t206997 = P14_84947; ({ const Value t206998[] = {({ const Value t206999[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3658, undefined, t206999, uint32_t(4)); }), TX(1414)}; invoke(t206997, NM(166), SITE(129187), t206998, uint32_t(2)); }); });
(void)({ const Value t207000 = P14_84947; ({ const Value t207001[] = {({ const Value t207002[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3658, undefined, t207002, uint32_t(4)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t207000, NM(168), SITE(129188), t207001, uint32_t(4)); }); });
Value L3_84952 = TX(12354);
(void)({ const Value t207003 = P14_84947; ({ const Value t207004[] = {L3_84952, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t207003, NM(76), SITE(129189), t207004, uint32_t(2)); }); });
(void)({ const Value t207005 = P14_84947; ({ const Value t207006[] = {L3_84952, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t207005, NM(1776), SITE(129190), t207006, uint32_t(4)); }); });
(void)({ const Value t207007 = P14_84947; ({ const Value t207008[] = {({ const Value t207009[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3658, undefined, t207009, uint32_t(3)); }), TX(1415)}; invoke(t207007, NM(76), SITE(129191), t207008, uint32_t(2)); }); });
(void)({ const Value t207010 = P14_84947; ({ const Value t207011[] = {({ const Value t207012[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3658, undefined, t207012, uint32_t(3)); }), TX(1414)}; invoke(t207010, NM(76), SITE(129192), t207011, uint32_t(2)); }); });
(void)({ const Value t207013 = P14_84947; ({ const Value t207014[] = {TX(173), ({ const Value t207015[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3658, undefined, t207015, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t207013, NM(225), SITE(129193), t207014, uint32_t(3)); }); });
(void)({ const Value t207016 = P14_84947; ({ const Value t207017[] = {({ const Value t207018[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3658, undefined, t207018, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t207016, NM(76), SITE(129194), t207017, uint32_t(3)); }); });
(void)({ const Value t207019 = P14_84947; ({ const Value t207020[] = {TX(12355), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t207019, NM(76), SITE(129195), t207020, uint32_t(2)); }); });
(void)({ const Value t207021 = P14_84947; ({ const Value t207022[] = {TX(1839), TX(12356), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t207021, NM(225), SITE(129196), t207022, uint32_t(3)); }); });
(void)({ const Value t207023 = P14_84947; ({ const Value t207024[] = {TX(8540), TX(12357), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t207023, NM(225), SITE(129197), t207024, uint32_t(3)); }); });
(void)({ const Value t207025 = P14_84947; ({ const Value t207026[] = {L3_84952, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(0.6), TX(1558), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.26)})})}; invoke(t207025, NM(1776), SITE(129198), t207026, uint32_t(4)); }); });
(void)({ const Value t207027 = P14_84947; ({ const Value t207028[] = {L3_84952, Value(0.5), TX(2484), Value(0.85)}; invoke(t207027, NM(1775), SITE(129199), t207028, uint32_t(4)); }); });
Value O2_84953 = TX(12358);
(void)({ const Value t207029 = P14_84947; ({ const Value t207030[] = {TX(12359), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(0.4), TX(1407), Value(0.04)}), listed({Value(1.0), TX(1407), Value(0.14)})})}; invoke(t207029, NM(1776), SITE(129200), t207030, uint32_t(4)); }); });
(void)({ const Value t207031 = P14_84947; ({ const Value t207032[] = {O2_84953, TX(1415)}; invoke(t207031, NM(76), SITE(129201), t207032, uint32_t(2)); }); });
(void)({ const Value t207033[] = {P14_84947, O2_84953, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3736, undefined, t207033, uint32_t(10)); });
(void)({ const Value t207034[] = {P14_84947, TX(12360), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3736, undefined, t207034, uint32_t(10)); });
(void)({ const Value t207035 = P14_84947; ({ const Value t207036[] = {O2_84953, Value(0.55), TX(2484), Value(0.8)}; invoke(t207035, NM(1775), SITE(129202), t207036, uint32_t(4)); }); });
(void)({ const Value t207037 = P14_84947; ({ const Value t207038[] = {TX(12361), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t207037, NM(1776), SITE(129203), t207038, uint32_t(4)); }); });
Value G15_84954 = TX(12362);
(void)({ const Value t207039 = P14_84947; ({ const Value t207040[] = {G15_84954, TX(1415)}; invoke(t207039, NM(166), SITE(129204), t207040, uint32_t(2)); }); });
(void)({ const Value t207041[] = {P14_84947, G15_84954, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3736, undefined, t207041, uint32_t(10)); });
(void)({ const Value t207042 = P14_84947; ({ const Value t207043[] = {G15_84954, Value(0.55), TX(2484), Value(0.8)}; invoke(t207042, NM(168), SITE(129205), t207043, uint32_t(4)); }); });
(void)({ const Value t207044 = P14_84947; ({ const Value t207045[] = {TX(12363), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207044, NM(166), SITE(129206), t207045, uint32_t(2)); }); });
(void)({ const Value t207046 = P14_84947; ({ const Value t207047[] = {TX(12364), Value(0.4), TX(1415), Value(0.8)}; invoke(t207046, NM(168), SITE(129207), t207047, uint32_t(4)); }); });
(void)({ const Value t207048 = P14_84947; ({ const Value t207049[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t207048, NM(547), SITE(129208), t207049, uint32_t(4)); }); });
return undefined;
}
// jets 125863
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85489 = c[0]; Value x_85490 = c[1]; Value y_85491 = c[2]; 
return ({ const Value t211036 = P14_85489; ({ const Value t211037[] = {({ const Value t211038[] = {Value((num(x_85490) - 1.4)), Value((num(y_85491) - 0.8)), add(x_85490, Value(1.4)), add(y_85491, Value(0.8)), Value(0.5)}; call(G.box8_3775, undefined, t211038, uint32_t(5)); }), TX(1415), Value(0.95)}; invoke(t211036, NM(76), SITE(130585), t211037, uint32_t(3)); }); });
}
// function 128566
Value w14844(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_87006 = c.fn->held_()[0]; const bool still11_87005 = truthy(c.fn->held_()[1]); const Value o_87000 = c.fn->held_()[2]; const Value t_86973 = c.fn->held_()[3]; const Value i_86999 = c.fn->held_()[4]; const Value l_86974 = c.fn->held_()[5]; const Value s2_86970 = c.fn->held_()[6]; const Value H6_86976 = c.fn->held_()[7]; const Value lie2_87007 = c.fn->held_()[8]; const Value w_86972 = c.fn->held_()[9];  Value p_87008 = c[0]; Value n3_87009 = c[1]; 
Value q2_87010 = ({ const Value t214873 = element(st4_87006, n3_87009); truthy(t214873) ? t214873 : element(st4_87006, 0.0); }); Value X_87011 = (still11_87005 ? get(o_87000, NM(64), SITE(133250)) : ({ Value t214874 = get(q2_87010, NM(90), SITE(133251)); add(t214874, (truthy(get(o_87000, NM(1378), SITE(133253))) ? Value(0.0) : get(p_87008, NM(528), SITE(133252)))); })); Value at14_87012 = ({ const Value t214875 = t_86973; ({ const Value t214876[] = {X_87011, Value(object())}; invoke(t214875, NM(6), SITE(133254), t214876, uint32_t(2)); }); }); Value y_87013 = (still11_87005 ? get(o_87000, NM(835), SITE(133255)) : ({ const Value t214877[] = {Value((num(X_87011) - num(get(i_86999, NM(64), SITE(133256))))), get(o_87000, NM(835), SITE(133257))}; call(G.lat_868, undefined, t214877, uint32_t(2)); }));
(void)({ const Value t214878 = l_86974; ({ const Value t214879[] = {made(SHAPE(2076), {o_87000, p_87008, n3_87009, Value((num(X_87011) - num(s2_86970))), ({ Value t214880 = get(at14_87012, NM(0), SITE(133258)); add(t214880, Value((std::cos(num(get(at14_87012, NM(75), SITE(133259)))) * num(y_87013)))); }), (still11_87005 ? f14838(get(o_87000, NM(64), SITE(133260)), w_86972) : ({ Value t214882 = get(q2_87010, NM(167), SITE(133261)); add(t214882, Value(({ double t214881 = (num(X_87011) - num(get(q2_87010, NM(90), SITE(133262)))); (t214881 * std::tan(num(get(q2_87010, NM(75), SITE(133263))))); }))); })), ({ Value t214883 = get(at14_87012, NM(88), SITE(133264)); add(t214883, Value((std::sin(num(get(at14_87012, NM(75), SITE(133265)))) * num(y_87013)))); }), ({ Value t214885 = add(get(at14_87012, NM(75), SITE(133266)), lie2_87007); add(t214885, ({ const Value t214884 = get(o_87000, NM(576), SITE(133267)); truthy(t214884) ? t214884 : Value(0.0); })); }), (still11_87005 ? Value(0.0) : get(q2_87010, NM(75), SITE(133268))), Value(0.0)})}; invoke(t214878, NM(5), SITE(133269), t214879, uint32_t(1)); }); });
return undefined;
}
// snowy 128918
Value w14892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_87245 = c[0]; Value L3_87246 = c[1]; Value here3_87247 = c[2]; 
Value W8_87248 = (equal(get(get(get(self, NM(30), SITE(133723)), NM(63), SITE(133724)), NM(1), SITE(133725)), TX(43)) ? Value(0.0) : ({ const Value t215378 = get(K_87245, NM(307), SITE(133722)); truthy(t215378) ? t215378 : Value(0.0); }));
if (less(W8_87248, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_87249 = ({ const Value t215379 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t215380[] = {Value(function(w14893, "", 2, {here3_87247}, 2))}; invoke(t215379, NM(41), SITE(133726), t215380, uint32_t(1)); }); }); Value a2_87250 = ({ const Value t215381 = K_87245; ({ const Value t215382[] = {get(L3_87246, NM(63), SITE(133727)), S37_87249, Value(({ double t215384 = (0.22 + (0.16 * num(({ const Value t215383 = get(L3_87246, NM(299), SITE(133728)); truthy(t215383) ? t215383 : Value(0.0); })))); (t215384 + (0.62 * num(get(L3_87246, NM(231), SITE(133729))))); }))}; invoke(t215381, NM(199), SITE(133730), t215382, uint32_t(3)); }); }); Value b_87251 = ({ const Value t215385 = K_87245; ({ const Value t215386[] = {get(L3_87246, NM(38), SITE(133731)), get(L3_87246, NM(246), SITE(133732)), Value(0.6)}; invoke(t215385, NM(199), SITE(133733), t215386, uint32_t(3)); }); });
return ({ Arr* t215387 = array(2); spread(t215387, ({ const Value t215390 = ({ const Value t215388 = K_87245; ({ const Value t215389[] = {a2_87250, b_87251, Value((0.34 * (1.0 - num(get(L3_87246, NM(231), SITE(133734))))))}; invoke(t215388, NM(199), SITE(133735), t215389, uint32_t(3)); }); }); ({ const Value t215391[] = {Value(function(w14894, "", 1, {}, 2))}; invoke(t215390, NM(41), SITE(133736), t215391, uint32_t(1)); }); })); t215387->push(Value(Jmin(1.0, num(W8_87248)))); Value{t215387}; });
}
// on 130040
Value w15015(const Call& c) { (void)c;     Value p_87937 = c[0]; Value v_87938 = c[1]; Value t_87939 = c[2]; 
(void)({ const Value t217212 = listed({listed({TX(5015), Value((num(add(get(v_87938, NM(1863), SITE(135341)), Value(1.0))) / 2.6))}), listed({TX(3693), Value(((num(get(v_87938, NM(2274), SITE(135342))) - 40.0) / 110.0))}), listed({TX(5005), Value(((num(get(v_87938, NM(1451), SITE(135343))) - 40.0) / 90.0))})}); ({ const Value t217213[] = {Value(function(w15016, "", 2, {p_87937}, 2))}; invoke(t217212, NM(12), SITE(135344), t217213, uint32_t(1)); }); });
return undefined;
}
// crank2 131214
Value w15147(const Call& c) { (void)c;     Value D9_88620 = c[0]; Value b_88621 = c[1]; Value h4_88622 = c[2]; Value t218858 = c[3]; if (t218858.undef()) t218858 = Value(4.0); Value x_88623 = t218858; Value t218859 = c[4]; if (t218859.undef()) t218859 = Value(8.6); Value y_88624 = t218859; 
double l_88625 = Jhypot(num(x_88623), num(y_88624)); Value e_88626 = listed({add(b_88621, Value((num(x_88623) * (1.0 + (0.6 / l_88625))))), add(h4_88622, Value((num(y_88624) * (1.0 + (0.6 / l_88625)))))});
(void)({ const Value t218860 = D9_88620; ({ const Value t218861[] = {({ const Value t218862 = D9_88620; ({ const Value t218863[] = {b_88621, h4_88622, Value(2.4)}; invoke(t218862, NM(40), SITE(136605), t218863, uint32_t(3)); }); }), TX(2489), Value(1.0), Value(1.0)}; invoke(t218860, NM(166), SITE(136606), t218861, uint32_t(4)); }); });
(void)({ const Value t218864 = D9_88620; ({ const Value t218865[] = {({ const Value t218866 = D9_88620; ({ const Value t218867[] = {b_88621, h4_88622, Value(2.4)}; invoke(t218866, NM(40), SITE(136607), t218867, uint32_t(3)); }); }), Value(0.35), TX(2521), Value(0.8), Value(1.0)}; invoke(t218864, NM(313), SITE(136608), t218865, uint32_t(5)); }); });
(void)({ const Value t218868 = D9_88620; ({ const Value t218869[] = {listed({listed({b_88621, h4_88622}), listed({add(b_88621, x_88623), add(h4_88622, y_88624)})}), Value(1.7), TX(2521), Value(0.95), Value(3.0)}; invoke(t218868, NM(168), SITE(136609), t218869, uint32_t(5)); }); });
(void)({ const Value t218870 = D9_88620; ({ const Value t218871[] = {listed({listed({Value((num(b_88621) - 0.3)), h4_88622}), listed({Value((num(add(b_88621, x_88623)) - 0.3)), add(h4_88622, y_88624)})}), Value(0.35), TX(1558), Value(0.4), Value(3.0)}; invoke(t218870, NM(168), SITE(136610), t218871, uint32_t(5)); }); });
(void)({ const Value t218872 = D9_88620; ({ const Value t218873[] = {({ const Value t218874 = D9_88620; ({ Arr* t218875 = array(2); spread(t218875, e_88626); t218875->push(Value(2.0)); const Value t218875r = invoke(t218874, NM(40), SITE(136611), t218875->a, uint32_t(t218875->n)); keep(t218875); t218875r; }); }), TX(1415), Value(1.0), Value(6.0)}; invoke(t218872, NM(166), SITE(136612), t218873, uint32_t(4)); }); });
(void)({ const Value t218876 = D9_88620; ({ const Value t218877[] = {({ const Value t218878 = D9_88620; ({ Arr* t218879 = array(2); spread(t218879, e_88626); t218879->push(Value(2.0)); const Value t218879r = invoke(t218878, NM(40), SITE(136613), t218879->a, uint32_t(t218879->n)); keep(t218879); t218879r; }); }), Value(0.3), TX(2503), Value(0.8), Value(6.0)}; invoke(t218876, NM(313), SITE(136614), t218877, uint32_t(5)); }); });
return undefined;
}
// function 131659
Value w15174(const Call& c) { (void)c;   const Value x_88706 = c.fn->held_()[0]; const double m3_88700 = num(c.fn->held_()[1]); const Value y_88707 = c.fn->held_()[2];  const Value t219419 = listOf(c[0]); Value a2_88708 = element(t219419, 0.0); Value b_88709 = element(t219419, 1.0); 
return listed({add(add(add(x_88706, Value(1.2)), Value(m3_88700)), a2_88708), add(y_88707, b_88709)});
}
// after 131713
Value w15180(const Call& c) { (void)c;     Value D9_88727 = c[0]; Value P14_88728 = c[1]; Value far6_88729 = c[2]; 

if (truthy(far6_88729)) {
return f15181(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_88728, D9_88727);
}
(void)f15181(listed({({ const Value t219505 = D9_88727; ({ const Value t219506[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t219505, NM(6), SITE(136909), t219506, uint32_t(3)); }); }), ({ const Value t219507 = D9_88727; ({ const Value t219508[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t219507, NM(6), SITE(136910), t219508, uint32_t(3)); }); })}), 3.4, P14_88728, D9_88727);
(void)f15181(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_88728, D9_88727);
return undefined;
}
// health 132508
Value w15231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// leafOf 133299
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value i_89220 = c[0]; 
if (({ Value t221130 = element(G.LEAF6_4031, i_89220); !equal(t221130, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_4031, i_89220);
}
Value d_89221 = element(G.DOORS_4009, i_89220);
if (!truthy(d_89221)) {
return ({ const Value t221131 = null; put(G.LEAF6_4031, i_89220, t221131); t221131; });
}
Value l_89223 = f15296(get(d_89221, NM(168), SITE(138038))); Value r_89224 = f15296(get(d_89221, NM(108), SITE(138039))); double belt2_89225 = (num(get(d_89221, NM(636), SITE(138040))) / 100.0); Value low9_89226 = ({ const Value t221132 = r_89224; ({ const Value t221133[] = {Value(function(w15299, "", 1, {Value(belt2_89225)}, 2))}; invoke(t221132, NM(4), SITE(138041), t221133, uint32_t(1)); }); });
return ({ Value t221152 = G.LEAF6_4031; ({ const Value t221151 = made(SHAPE(2115), {l_89223, r_89224, Value(belt2_89225), get(d_89221, NM(616), SITE(138042)), get(d_89221, NM(512), SITE(138043)), get(d_89221, NM(514), SITE(138044)), f15296(get(d_89221, NM(1261), SITE(138045))), f15296(get(d_89221, NM(755), SITE(138046))), Value(({ Value t221134 = element(element(l_89223, 0.0), 1.0); Jmin(num(t221134), num(element(element(r_89224, 0.0), 1.0))); })), Value(({ Value t221139 = element(({ const Value t221135 = l_89223; ({ const Value t221136[] = {Value((-1.0))}; invoke(t221135, NM(6), SITE(138047), t221136, uint32_t(1)); }); }), 1.0); Jmax(num(t221139), num(element(({ const Value t221137 = r_89224; ({ const Value t221138[] = {Value((-1.0))}; invoke(t221137, NM(6), SITE(138048), t221138, uint32_t(1)); }); }), 1.0))); })), ({ const Value t221140 = global(NM(39), SITE(138049)); ({ Arr* t221141 = array(1); spread(t221141, ({ const Value t221142 = l_89223; ({ const Value t221143[] = {Value(function(w15300, "", 1, {}, 2))}; invoke(t221142, NM(41), SITE(138050), t221143, uint32_t(1)); }); })); const Value t221141r = invoke(t221140, NM(259), SITE(138051), t221141->a, uint32_t(t221141->n)); keep(t221141); t221141r; }); }), ({ const Value t221144 = global(NM(39), SITE(138052)); ({ Arr* t221145 = array(1); spread(t221145, ({ const Value t221146 = r_89224; ({ const Value t221147[] = {Value(function(w15301, "", 1, {}, 2))}; invoke(t221146, NM(41), SITE(138053), t221147, uint32_t(1)); }); })); const Value t221145r = invoke(t221144, NM(260), SITE(138054), t221145->a, uint32_t(t221145->n)); keep(t221145); t221145r; }); }), Value(({ Value t221150 = ({ const Value t221148 = low9_89226; ({ const Value t221149[] = {Value(function(w15302, "", 2, {}, 2)), Value(0.0)}; invoke(t221148, NM(478), SITE(138055), t221149, uint32_t(2)); }); }); (num(t221150) / num(lengthOf(low9_89226, SITE(138056)))); }))}); put(t221152, i_89220, t221151); t221151; }); });
}
// tyres 134680
Value w15411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89710 = c[0]; Value dt_89711 = c[1]; Value v_89712 = c[2]; Value w_89713 = c[3]; 
Value g_89714 = get(self, NM(3037), SITE(139221)); Value x_89715 = get(self, NM(304), SITE(139222)); double spin_89716 = Jmax(0.0, (num(w_89713) - num(v_89712))); bool slick_89717 = less(get(t_89710, NM(3350), SITE(139223)), Value(100.0), 0); Value warm14_89718 = ({ const Value t222814[] = {Value(((num(({ const Value t222815 = get(t_89710, NM(2350), SITE(139224)); !t222815.none() ? t222815 : Value(60.0); })) - (slick_89717 ? 28.0 : 45.0)) / (slick_89717 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_4026, undefined, t222814, uint32_t(3)); }); Value ax2_89719 = (equal(get(self, NM(2044), SITE(139227)), Value(1.0)) ? get(g_89714, NM(336), SITE(139225)) : get(g_89714, NM(530), SITE(139226))); Value lock2_89720 = ({ const Value t222816 = get(t_89710, NM(959), SITE(139228)); truthy(t222816) ? t222816 : Value(0.0); }); bool moving_89721 = (less(v_89712, Value(1.2), 1) && !truthy(get(self, NM(1932), SITE(139229)))); Value u_89722 = get(self, NM(573), SITE(139230));
(void)({ const double t222817 = ((less(lock2_89720, Value(0.3), 1) && moving_89721) ? 2.0 : (((spin_89716 > 1.2) && !equal(get(self, NM(2044), SITE(139231)), Value(1.0))) ? 1.0 : 0.0)); put(u_89722, Value(0.0), Value(t222817)); t222817; });
(void)({ const double t222818 = ((less(lock2_89720, Value(0.3), 1) && moving_89721) ? 2.0 : (((spin_89716 > 1.2) && less(get(self, NM(2044), SITE(139232)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_89722, Value(1.0), Value(t222818)); t222818; });
if (((spin_89716 > 1.2) && !truthy(get(self, NM(1932), SITE(139233))))) {
{
double p_89723 = (num(({ const Value t222819[] = {Value((spin_89716 / 14.0))}; call(G.clamp18_4026, undefined, t222819, uint32_t(1)); })) * num(warm14_89718));
{ Value n3_89724 = ({ const Value t222821 = self; ({ const Value t222822[] = {Value(1.0), Value((8.0 + (44.0 * p_89723))), dt_89711}; invoke(t222821, NM(2687), SITE(139234), t222822, uint32_t(3)); }); });
for (; truthy(({ const double t222823 = num(n3_89724); n3_89724 = Value((t222823 - 1.0)); t222823; })); ) {
{
Value f3_89725 = ((equal(get(self, NM(2044), SITE(139236)), Value(2.0)) && less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_89714, NM(336), SITE(139235)) : ax2_89719);
(void)({ const Value t222824 = self; ({ const Value t222825[] = {Value(0.0), Value(({ double t222826 = (num(add(x_89715, f3_89725)) - 0.15); (t222826 + (num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_89712) - (spin_89716 * num(({ const Value t222827[] = {Value(0.05), Value(0.16)}; call(G.between3_3295, undefined, t222827, uint32_t(2)); }))))), ({ const Value t222828[] = {Value(0.1), Value(0.5)}; call(G.between3_3295, undefined, t222828, uint32_t(2)); }), ({ const Value t222829[] = {Value(1.0), Value((1.5 + (2.6 * p_89723)))}; call(G.between3_3295, undefined, t222829, uint32_t(2)); }), Value((0.55 + (0.75 * p_89723)))}; invoke(t222824, NM(775), SITE(139237), t222825, uint32_t(7)); }); });
}
} }
if (((less(v_89712, Value(1.0), 0) && !truthy(get(self, NM(13), SITE(139238)))) && less(get(t_89710, NM(2350), SITE(139239)), Value((slick_89717 ? 40.0 : 60.0)), 0))) {
{ Value n3_89726 = ({ const Value t222831 = self; ({ const Value t222832[] = {Value(2.0), Value(10.0), dt_89711}; invoke(t222831, NM(2687), SITE(139240), t222832, uint32_t(3)); }); });
for (; truthy(({ const double t222833 = num(n3_89726); n3_89726 = Value((t222833 - 1.0)); t222833; })); ) {
(void)({ const Value t222834 = self; ({ const Value t222835[] = {Value(7.0), Value((num(add(x_89715, ax2_89719)) - 0.3)), Value(0.05), Value(((-spin_89716) * 0.2)), ({ const Value t222836[] = {Value(0.5), Value(1.6)}; call(G.between3_3295, undefined, t222836, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t222834, NM(775), SITE(139241), t222835, uint32_t(7)); }); });
} }
}
(void)({ const Value t222840 = ({ const Value t222837 = self; ({ const Value t222838[] = {get(self, NM(3315), SITE(139242)), add(x_89715, ax2_89719), ({ const Value t222839[] = {Value((0.25 + (p_89723 * 0.8)))}; call(G.clamp18_4026, undefined, t222839, uint32_t(1)); }), Value(0.0)}; invoke(t222837, NM(736), SITE(139243), t222838, uint32_t(4)); }); }); set(self, NM(3315), t222840, SITE(139244)); t222840; });
}
} else {
if ((!moving_89721 || less(lock2_89720, Value(0.3), 0))) {
(void)({ const double t222841 = (-1.0); set(self, NM(3315), Value(t222841), SITE(139245)); t222841; });
}
}
if ((less(lock2_89720, Value(0.3), 1) && moving_89721)) {
{
double p_89727 = ({ Value t222844 = ({ const Value t222842[] = {Value((num(v_89712) / 30.0))}; call(G.clamp18_4026, undefined, t222842, uint32_t(1)); }); (num(t222844) * num(({ const Value t222843[] = {lock2_89720}; call(G.clamp18_4026, undefined, t222843, uint32_t(1)); }))); });
{ Value n3_89728 = ({ const Value t222846 = self; ({ const Value t222847[] = {Value(3.0), Value((14.0 + (46.0 * p_89727))), dt_89711}; invoke(t222846, NM(2687), SITE(139246), t222847, uint32_t(3)); }); });
for (; truthy(({ const double t222848 = num(n3_89728); n3_89728 = Value((t222848 - 1.0)); t222848; })); ) {
(void)({ const Value t222849 = self; ({ const Value t222850[] = {Value(0.0), Value((num(add(x_89715, (less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_89714, NM(336), SITE(139247)) : get(g_89714, NM(530), SITE(139248))))) - 0.1)), Value(0.05), Value((num(v_89712) * num(({ const Value t222851[] = {Value(0.25), Value(0.6)}; call(G.between3_3295, undefined, t222851, uint32_t(2)); })))), ({ const Value t222852[] = {Value(0.1), Value(0.5)}; call(G.between3_3295, undefined, t222852, uint32_t(2)); }), ({ const Value t222853[] = {Value(0.9), Value(2.3)}; call(G.between3_3295, undefined, t222853, uint32_t(2)); }), Value((0.5 + (0.55 * p_89727)))}; invoke(t222849, NM(775), SITE(139249), t222850, uint32_t(7)); }); });
} }
(void)({ const Value t222857 = ({ const Value t222854 = self; ({ const Value t222855[] = {get(self, NM(3314), SITE(139250)), add(x_89715, get(g_89714, NM(336), SITE(139251))), ({ const Value t222856[] = {Value((0.3 + (0.6 * p_89727)))}; call(G.clamp18_4026, undefined, t222856, uint32_t(1)); }), Value(0.0)}; invoke(t222854, NM(736), SITE(139252), t222855, uint32_t(4)); }); }); set(self, NM(3314), t222857, SITE(139253)); t222857; });
(void)({ const Value t222861 = ({ const Value t222858 = self; ({ const Value t222859[] = {get(self, NM(3315), SITE(139254)), add(x_89715, get(g_89714, NM(530), SITE(139255))), ({ const Value t222860[] = {Value((0.2 + (0.5 * p_89727)))}; call(G.clamp18_4026, undefined, t222860, uint32_t(1)); }), Value(0.0)}; invoke(t222858, NM(736), SITE(139256), t222859, uint32_t(4)); }); }); set(self, NM(3315), t222861, SITE(139257)); t222861; });
}
} else {
(void)({ const double t222862 = (-1.0); set(self, NM(3314), Value(t222862), SITE(139258)); t222862; });
}
if (truthy(({ const Value t222864 = ({ const Value t222863 = get(self, NM(13), SITE(139259)); !truthy(t222863) ? t222863 : Value(less(v_89712, Value(4.0), 1)); }); !truthy(t222864) ? t222864 : Value(!truthy(get(self, NM(1932), SITE(139260)))); }))) {
{
Value q2_89729 = ({ const Value t222865[] = {Value(((num(v_89712) - 12.0) / 34.0))}; call(G.clamp18_4026, undefined, t222865, uint32_t(1)); });
{ Value n3_89730 = ({ const Value t222867 = self; ({ const Value t222868[] = {Value(4.0), Value(({ double t222870 = (10.0 + (26.0 * num(({ const Value t222869[] = {Value((num(v_89712) / 45.0))}; call(G.clamp18_4026, undefined, t222869, uint32_t(1)); })))); (t222870 + (46.0 * num(q2_89729))); })), dt_89711}; invoke(t222867, NM(2687), SITE(139261), t222868, uint32_t(3)); }); });
for (; truthy(({ const double t222871 = num(n3_89730); n3_89730 = Value((t222871 - 1.0)); t222871; })); ) {
(void)({ const Value t222872 = self; ({ const Value t222873[] = {Value(5.0), Value(({ double t222874 = (num(add(x_89715, (less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_89714, NM(336), SITE(139262)) : get(g_89714, NM(530), SITE(139263))))) - 0.3); (t222874 - ((num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * num(v_89712)) * num(dt_89711))); })), Value((0.05 + ({ double t222875 = (0.25 * num(q2_89729)); (t222875 * num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_89712) * num(({ const Value t222876[] = {Value(0.12), Value(0.4)}; call(G.between3_3295, undefined, t222876, uint32_t(2)); })))), ({ const Value t222877[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_89729))))}; call(G.between3_3295, undefined, t222877, uint32_t(2)); }), ({ const Value t222878[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_89729))))}; call(G.between3_3295, undefined, t222878, uint32_t(2)); }), Value(({ Value t222880 = ({ const Value t222879[] = {Value(0.6), Value(1.3)}; call(G.between3_3295, undefined, t222879, uint32_t(2)); }); (num(t222880) * (1.0 + (0.55 * num(q2_89729)))); }))}; invoke(t222872, NM(775), SITE(139264), t222873, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_89712, Value(22.0), 1) && !truthy(get(self, NM(3351), SITE(139265))))) {
{ Value n3_89731 = ({ const Value t222882 = self; ({ const Value t222883[] = {Value(4.0), Value(({ Value t222885 = ({ const Value t222884[] = {Value(((num(v_89712) - 22.0) / 50.0))}; call(G.clamp18_4026, undefined, t222884, uint32_t(1)); }); (num(t222885) * (equal(get(self, NM(9), SITE(139266)), TX(1276)) ? 9.0 : 4.0)); })), dt_89711}; invoke(t222882, NM(2687), SITE(139267), t222883, uint32_t(3)); }); });
for (; truthy(({ const double t222886 = num(n3_89731); n3_89731 = Value((t222886 - 1.0)); t222886; })); ) {
(void)({ const Value t222887 = self; ({ const Value t222888[] = {Value(5.0), Value((num(add(x_89715, get(g_89714, NM(530), SITE(139268)))) - 0.3)), Value(0.04), Value((num(v_89712) * 0.45)), Value((num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t222889[] = {Value(0.5), Value(0.9)}; call(G.between3_3295, undefined, t222889, uint32_t(2)); }), Value(0.55)}; invoke(t222887, NM(775), SITE(139269), t222888, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// function 135494
Value w15448(const Call& c) { (void)c;   const Value x_90104 = c.fn->held_()[0]; const Value P14_90112 = c.fn->held_()[1]; const Value k_90107 = c.fn->held_()[2]; const Value hx7_90117 = c.fn->held_()[3]; const double C1_90115 = num(c.fn->held_()[4]); const double S110_90116 = num(c.fn->held_()[5]); const double hy2_90118 = num(c.fn->held_()[6]);  Value p_90133 = c[0]; 
return ({ const Value t224067 = x_90104; ({ Arr* t224068 = array(1); spread(t224068, f15445(p_90133, 0.012, P14_90112, k_90107, hx7_90117, C1_90115, S110_90116, hy2_90118)); const Value t224068r = invoke(t224067, NM(147), SITE(140382), t224068->a, uint32_t(t224068->n)); keep(t224068); t224068r; }); });
}
// function 135852
Value w15474(const Call& c) { (void)c;   const Value q2_90293 = c.fn->held_()[0];  Value i_90294 = c[0]; 
return ({ const Value t224558[] = {({ const Value t224559 = element(q2_90293, 1.0); ({ const Value t224560[] = {i_90294, add(i_90294, Value(2.0))}; invoke(t224559, NM(197), SITE(140778), t224560, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(140777)), undefined, t224558, uint32_t(2)); });
}
// step 136008
Value w15487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_90342 = c[0]; 
if (((!truthy(get(self, NM(74), SITE(141014))) || less(get(self, NM(104), SITE(141015)), Value(0.0), 0)) || !less(dt_90342, Value(0.0), 1))) {
return get(self, NM(584), SITE(141016));
}
Value p_90343 = get(self, NM(584), SITE(141017)); Value C5_90344 = get(self, NM(110), SITE(141018)); Value L3_90345 = get(self, NM(74), SITE(141019)); Value k_90346 = get(self, NM(9), SITE(141020)); Value m3_90347 = get(self, NM(200), SITE(141021)); double n3_90348 = Jmax(1.0, std::ceil((num(dt_90342) / 0.004))); double h4_90349 = (num(dt_90342) / n3_90348);
(void)({ const Value t224760 = self; const Value t224762 = get(t224760, NM(104), SITE(141022)); const Value t224763 = add(t224762, dt_90342); set(t224760, NM(104), t224763, SITE(141023)); t224763; });
Value u_90350 = get(self, NM(104), SITE(141024));
(void)({ const Value t224764 = global(NM(2), SITE(141025)); ({ const Value t224765[] = {p_90343, G.REST2_4110}; invoke(t224764, NM(406), SITE(141026), t224765, uint32_t(2)); }); });
if (equal(k_90346, TX(2602))) {
{
Value c2_90351 = ({ const Value t224766[] = {get(self, NM(1064), SITE(141027)), u_90350}; call(G.travel_3309, undefined, t224766, uint32_t(2)); });
(void)({ const Value t224767 = get(c2_90351, NM(202), SITE(141028)); set(L3_90345, NM(202), t224767, SITE(141029)); t224767; });
(void)({ const Value t224769 = ({ Value t224768 = get(c2_90351, NM(202), SITE(141030)); add(t224768, get(C5_90344, NM(530), SITE(141031))); }); set(L3_90345, NM(304), t224769, SITE(141032)); t224769; });
if ((!truthy(get(self, NM(3366), SITE(141033))) && less(u_90350, Value((num(get(c2_90351, NM(811), SITE(141034))) * 0.3)), 1))) {
{
(void)({ const bool t224770 = true; set(self, NM(3366), Value(t224770), SITE(141035)); t224770; });
(void)({ const double t224773 = (truthy(({ const Value t224771 = L3_90345; ({ const Value t224772[] = {c2_90351}; invoke(t224771, NM(922), SITE(141037), t224772, uint32_t(1)); }); })) ? (less(element(get(self, NM(86), SITE(141036)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1104), Value(t224773), SITE(141038)); t224773; });
}
}
(void)({ const Value t224774 = get(c2_90351, NM(202), SITE(141039)); set(p_90343, NM(345), t224774, SITE(141040)); t224774; });
(void)({ const Value t224775 = get(c2_90351, NM(166), SITE(141041)); set(p_90343, NM(1797), t224775, SITE(141042)); t224775; });
(void)({ const Value t224776 = self; ({ const Value t224777[] = {p_90343, u_90350, get(c2_90351, NM(1289), SITE(141043)), Value((-num(({ const Value t224778[] = {c2_90351, u_90350, get(C5_90344, NM(9), SITE(141044)), Value(({ Value t224779 = get(C5_90344, NM(336), SITE(141045)); (num(t224779) - num(get(C5_90344, NM(530), SITE(141046)))); }))}; call(G.tail_3310, undefined, t224778, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t224776, NM(613), SITE(141047), t224777, uint32_t(6)); }); });
if ((less(get(c2_90351, NM(1289), SITE(141048)), Value(0.25), 1) && less(u_90350, Value(0.5), 1))) {
{ Value i_90352 = ({ const Value t224781 = L3_90345; ({ const Value t224782[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_90350) - 0.5)) * 0.25)))), dt_90342}; invoke(t224781, NM(2687), SITE(141049), t224782, uint32_t(3)); }); });
for (; truthy(({ const double t224783 = num(i_90352); i_90352 = Value((t224783 - 1.0)); t224783; })); ) {
(void)({ const Value t224784 = L3_90345; ({ const Value t224785[] = {Value(1.0), Value(({ Value t224787 = ({ Value t224786 = get(c2_90351, NM(202), SITE(141050)); add(t224786, get(C5_90344, NM(1865), SITE(141051))); }); (num(t224787) - (num(get(c2_90351, NM(166), SITE(141052))) * 0.5)); })), Value((num(get(C5_90344, NM(167), SITE(141053))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t224788[] = {({ double t224789 = (num(u_90350) * 90.0); add(Value(t224789), i_90352); })}; call(G.rand_4108, undefined, t224788, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t224784, NM(775), SITE(141054), t224785, uint32_t(7)); }); });
} }
}
(void)({ const bool t224790 = less(u_90350, Value(2.1), 1); set(self, NM(459), Value(t224790), SITE(141055)); t224790; });
}
} else {
if (equal(k_90346, TX(13574))) {
{
{ double i_90353 = 0.0;
for (; (i_90353 < n3_90348); (i_90353 = (i_90353 + 1.0))) {
(void)({ const Value t224792 = self; ({ const Value t224793[] = {Value(h4_90349), L3_90345}; invoke(t224792, NM(3370), SITE(141056), t224793, uint32_t(2)); }); });
} }
(void)({ const Value t224794 = get(m3_90347, NM(0), SITE(141057)); set(p_90343, NM(345), t224794, SITE(141058)); t224794; });
(void)({ const Value t224795 = get(m3_90347, NM(1700), SITE(141059)); set(p_90343, NM(152), t224795, SITE(141060)); t224795; });
(void)({ const Value t224796 = get(self, NM(626), SITE(141061)); set(p_90343, NM(616), t224796, SITE(141062)); t224796; });
if (truthy(get(self, NM(743), SITE(141063)))) {
{
{ Value i_90354 = ({ const Value t224798 = L3_90345; ({ const Value t224799[] = {Value(1.0), Value((num(({ const Value t224800[] = {Value((num(get(m3_90347, NM(2458), SITE(141064))) / 12.0))}; call(G.clamp19_4102, undefined, t224800, uint32_t(1)); })) * 90.0)), dt_90342}; invoke(t224798, NM(2687), SITE(141065), t224799, uint32_t(3)); }); });
for (; truthy(({ const double t224801 = num(i_90354); i_90354 = Value((t224801 - 1.0)); t224801; })); ) {
(void)({ const Value t224802 = L3_90345; ({ const Value t224803[] = {({ Value t224807 = get(m3_90347, NM(0), SITE(141066)); add(t224807, Value((({ double t224806 = (num(({ const Value t224804[] = {({ double t224805 = (num(u_90350) * 77.0); add(Value(t224805), i_90354); })}; call(G.rand_4108, undefined, t224804, uint32_t(1)); })) - 0.5); (t224806 * num(get(C5_90344, NM(11), SITE(141067)))); }) * 0.6))); }), Value(0.03), Value(({ Value t224809 = get(m3_90347, NM(2458), SITE(141068)); (num(t224809) * (0.4 + (0.5 * num(({ const Value t224808[] = {add(i_90354, u_90350)}; call(G.rand_4108, undefined, t224808, uint32_t(1)); }))))); })), Value((num(({ const Value t224810[] = {({ double t224811 = (num(u_90350) * 31.0); add(Value(t224811), i_90354); })}; call(G.rand_4108, undefined, t224810, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t224812[] = {i_90354}; call(G.rand_4108, undefined, t224812, uint32_t(1)); })))))}; invoke(t224802, NM(3042), SITE(141069), t224803, uint32_t(5)); }); });
} }
{ Value i_90355 = ({ const Value t224814 = L3_90345; ({ const Value t224815[] = {Value(2.0), Value((num(({ const Value t224816[] = {Value((num(get(m3_90347, NM(2458), SITE(141070))) / 10.0))}; call(G.clamp19_4102, undefined, t224816, uint32_t(1)); })) * 20.0)), dt_90342}; invoke(t224814, NM(2687), SITE(141071), t224815, uint32_t(3)); }); });
for (; truthy(({ const double t224817 = num(i_90355); i_90355 = Value((t224817 - 1.0)); t224817; })); ) {
(void)({ const Value t224818 = L3_90345; ({ const Value t224819[] = {Value(5.0), get(m3_90347, NM(0), SITE(141072)), Value(0.1), Value((num(get(m3_90347, NM(2458), SITE(141073))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t224818, NM(775), SITE(141074), t224819, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t224823 = ({ const Value t224822 = ({ const Value t224821 = ({ const Value t224820 = get(self, NM(743), SITE(141075)); !truthy(t224820) ? t224820 : Value(less(get(m3_90347, NM(2458), SITE(141076)), Value(0.2), 0)); }); !truthy(t224821) ? t224821 : Value((std::fabs(num(get(m3_90347, NM(3369), SITE(141077)))) < 0.1)); }); !truthy(t224822) ? t224822 : Value(less(u_90350, Value(1.5), 1)); }); set(self, NM(459), t224823, SITE(141078)); t224823; });
}
} else {
{
if (!truthy(get(self, NM(3367), SITE(141079)))) {
{ double i_90356 = 0.0;
for (; (i_90356 < n3_90348); (i_90356 = (i_90356 + 1.0))) {
(void)({ const Value t224825 = self; ({ const Value t224826[] = {Value(h4_90349), L3_90345, k_90346}; invoke(t224825, NM(951), SITE(141080), t224826, uint32_t(3)); }); });
} }
}
(void)({ const Value t224827 = global(NM(2), SITE(141081)); ({ const Value t224828[] = {p_90343, made(SHAPE(2146), {(truthy(get(self, NM(3367), SITE(141083))) ? Value(0.0) : get(m3_90347, NM(0), SITE(141082))), get(m3_90347, NM(88), SITE(141084)), get(m3_90347, NM(75), SITE(141085)), get(m3_90347, NM(1797), SITE(141086)), ({ const Value t224829[] = {Value(((-num(get(self, NM(373), SITE(141087)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_4102, undefined, t224829, uint32_t(3)); })})}; invoke(t224827, NM(406), SITE(141088), t224828, uint32_t(2)); }); });
(void)({ const Value t224830 = self; ({ const Value t224831[] = {dt_90342, L3_90345, k_90346, u_90350}; invoke(t224830, NM(342), SITE(141089), t224831, uint32_t(4)); }); });
(void)({ const bool t224832 = (less(get(self, NM(881), SITE(141090)), Value(0.2), 0) && less(u_90350, Value(1.0), 1)); set(self, NM(459), Value(t224832), SITE(141091)); t224832; });
}
}
}
(void)({ const double t224833 = 0.0; set(L3_90345, NM(512), Value(t224833), SITE(141092)); t224833; });
(void)({ const Value t224835 = ({ double t224834 = (num(get(C5_90344, NM(11), SITE(141093))) / 2.0); add(Value(t224834), (equal(k_90346, TX(2602)) ? Value(0.0) : get(m3_90347, NM(0), SITE(141094)))); }); set(L3_90345, NM(512), t224835, SITE(141095)); t224835; });
(void)({ const Value t224837 = ({ Value t224836 = (equal(k_90346, TX(2602)) ? get(L3_90345, NM(202), SITE(141096)) : get(m3_90347, NM(0), SITE(141097))); add(t224836, get(C5_90344, NM(530), SITE(141098))); }); set(L3_90345, NM(304), t224837, SITE(141099)); t224837; });
(void)({ const Value t224838 = L3_90345; ({ const Value t224839[] = {dt_90342}; invoke(t224838, NM(2517), SITE(141100), t224839, uint32_t(1)); }); });
return p_90343;
}
// function 136757
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value n3_90841 = c[0]; Value k_90842 = c[1]; 
return Value(((num(n3_90841) * num(element(G.LAMPS2_1530, k_90842))) * 1.18));
}
// function 138711
Value w15758(const Call& c) { (void)c;   const Value c2_91508 = c.fn->held_()[0];  Value x_91513 = c[0]; 
return Value(!equal(x_91513, get(c2_91508, NM(1), SITE(144532))));
}
// work 139078
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value e_91675 = c[0]; 
return Value(({ double t228991 = (equal(get(e_91675, NM(1849), SITE(145158)), Value(6.0)) ? (0.35 * num(({ const Value t228984[] = {e_91675, Value(8.0), Value(13.0)}; call(G.hours_4201, undefined, t228984, uint32_t(3)); }))) : ({ Value t228989 = ({ const Value t228985[] = {e_91675}; call(G.week_4202, undefined, t228985, uint32_t(1)); }); (num(t228989) * num(({ Value t228988 = ({ const Value t228986[] = {e_91675, Value(7.2), Value(11.9)}; call(G.hours_4201, undefined, t228986, uint32_t(3)); }); add(t228988, ({ const Value t228987[] = {e_91675, Value(13.0), Value(16.9)}; call(G.hours_4201, undefined, t228987, uint32_t(3)); })); }))); })); (t228991 * num(({ const Value t228990[] = {get(e_91675, NM(230), SITE(145159)), Value(0.0), Value(4.0)}; call(G.up3_4198, undefined, t228990, uint32_t(3)); }))); }));
}
// function 139119
Value w15846(const Call& c) { (void)c;     Value e_91714 = c[0]; 
return Value((({ double t229302 = ({ Value t229299 = ({ const Value t229295 = e_91714; ({ const Value t229296[] = {TX(13794), TX(184)}; invoke(t229295, NM(6), SITE(145314), t229296, uint32_t(2)); }); }); (num(t229299) * num(({ Value t229298 = get(e_91714, NM(3534), SITE(145315)); add(t229298, Value(({ double t229297 = (0.5 * num(get(e_91714, NM(231), SITE(145316)))); (t229297 * num(get(e_91714, NM(3536), SITE(145317)))); }))); }))); }); (t229302 * num(({ const Value t229300 = e_91714; ({ const Value t229301[] = {Value(60.0), Value(205.0)}; invoke(t229300, NM(374), SITE(145318), t229301, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139153
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value e_91746 = c[0]; 
return Value(({ double t229529 = ({ Value t229526 = ({ const Value t229524[] = {e_91746, TX(7437), TX(13802), TX(13805)}; call(G.at12_4200, undefined, t229524, uint32_t(4)); }); (num(t229526) * ({ double t229525 = (num(get(e_91746, NM(3534), SITE(145424))) * 1.3); (t229525 + (0.4 * num(get(e_91746, NM(231), SITE(145425))))); })); }); (t229529 * num(({ const Value t229527 = e_91746; ({ const Value t229528[] = {Value(58.0), Value(215.0)}; invoke(t229527, NM(374), SITE(145426), t229528, uint32_t(2)); }); }))); }));
}
// function 139178
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value e_91769 = c[0]; 
return Value((({ Value t229663 = ({ const Value t229660[] = {e_91769, TX(13809), TX(1888), TX(7714), TX(168)}; call(G.at12_4200, undefined, t229660, uint32_t(5)); }); (num(t229663) * num(({ const Value t229661 = e_91769; ({ const Value t229662[] = {Value((-3.0)), Value(2.0)}; invoke(t229661, NM(357), SITE(145491), t229662, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139187
Value w15909(const Call& c) { (void)c;     Value e_91777 = c[0]; 
return Value((({ Value t229713 = ({ const Value t229710 = e_91777; ({ const Value t229711[] = {TX(7879), TX(175), TX(3220), TX(1836)}; invoke(t229710, NM(6), SITE(145515), t229711, uint32_t(4)); }); }); (num(t229713) * num(({ Value t229712 = get(e_91777, NM(300), SITE(145516)); add(t229712, Value((0.3 * num(get(e_91777, NM(3535), SITE(145517)))))); }))); }) * 0.8));
}
// function 139223
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value e_91810 = c[0]; 
return Value(({ double t229962 = (({ double t229961 = ({ double t229960 = ({ Value t229958 = get(e_91810, NM(828), SITE(145622)); (num(t229958) * (truthy(({ const Value t229957 = ({ const Value t229954 = e_91810; ({ const Value t229955[] = {TX(1836)}; invoke(t229954, NM(6), SITE(145623), t229955, uint32_t(1)); }); }); truthy(t229957) ? t229957 : ({ const Value t229956[] = {e_91810, TX(1892), TX(1893), TX(2340)}; call(G.at12_4200, undefined, t229956, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t229960 * num(({ const Value t229959[] = {get(e_91810, NM(84), SITE(145624)), Value((-9.0)), Value((-2.0))}; call(G.up3_4198, undefined, t229959, uint32_t(3)); }))); }); (t229961 * (0.4 + (0.8 * num(get(e_91810, NM(231), SITE(145625)))))); }) * 0.7); (t229962 * double(less(get(e_91810, NM(167), SITE(145626)), Value(2100.0), 0))); }));
}
// function 139255
Value w15973(const Call& c) { Globals& G = *now_; (void)c;     Value e_91841 = c[0]; 
return Value((({ Value t230232 = (equal(get(e_91841, NM(63), SITE(145738)), TX(41)) ? ({ const Value t230224[] = {e_91841, TX(13831), TX(13815)}; call(G.at12_4200, undefined, t230224, uint32_t(3)); }) : ({ Value t230230 = ({ const Value t230225 = e_91841; ({ const Value t230226[] = {TX(143)}; invoke(t230225, NM(6), SITE(145734), t230226, uint32_t(1)); }); }); add(t230230, Value((equal(get(e_91841, NM(63), SITE(145737)), TX(644)) ? ({ Value t230229 = ({ const Value t230227 = e_91841; ({ const Value t230228[] = {TX(192)}; invoke(t230227, NM(6), SITE(145735), t230228, uint32_t(1)); }); }); (num(t230229) * (equal(get(e_91841, NM(355), SITE(145736)), TX(2070)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t230232) * num(({ const Value t230231[] = {get(e_91841, NM(1129), SITE(145739)), Value(0.35), Value(0.6)}; call(G.up3_4198, undefined, t230231, uint32_t(3)); }))); }) * 2.0));
}
// function 139276
Value w15990(const Call& c) { Globals& G = *now_; (void)c;     Value e_91858 = c[0]; 
return Value(({ double t230318 = ({ double t230315 = ({ double t230312 = ({ Value t230310 = ({ const Value t230306 = e_91858; ({ const Value t230307[] = {Value(186.0), Value(276.0)}; invoke(t230306, NM(374), SITE(145789), t230307, uint32_t(2)); }); }); (num(t230310) * num(({ const Value t230308 = e_91858; ({ const Value t230309[] = {Value(14.0), Value(28.0)}; invoke(t230308, NM(357), SITE(145790), t230309, uint32_t(2)); }); }))); }); (t230312 * num(({ const Value t230311[] = {get(e_91858, NM(84), SITE(145791)), Value(17.0), Value(22.0)}; call(G.up3_4198, undefined, t230311, uint32_t(3)); }))); }); (t230315 * num(({ const Value t230313 = e_91858; ({ const Value t230314[] = {TX(198), TX(13791), TX(13787), TX(1782)}; invoke(t230313, NM(6), SITE(145792), t230314, uint32_t(4)); }); }))); }); (t230318 * (0.4 + (0.6 * num(({ const Value t230316 = e_91858; ({ const Value t230317[] = {Value(37.0)}; invoke(t230316, NM(24), SITE(145793), t230317, uint32_t(1)); }); }))))); }));
}
// function 139422
Value w16079(const Call& c) { (void)c;     Value e_91955 = c[0]; 
return Value((({ Value t230813 = ({ Value t230810 = ({ Value t230809 = get(e_91955, NM(3535), SITE(146032)); add(t230809, Value((0.5 * num(get(e_91955, NM(3534), SITE(146033)))))); }); add(t230810, Value((0.3 * num(get(e_91955, NM(300), SITE(146034)))))); }); (num(t230813) * num(({ const Value t230811 = e_91955; ({ const Value t230812[] = {Value(125.0), Value(250.0)}; invoke(t230811, NM(374), SITE(146035), t230812, uint32_t(2)); }); }))); }) * 1.2));
}
// function 139430
Value w16085(const Call& c) { (void)c;     Value e_91961 = c[0]; 
return Value(({ Value t230853 = ({ const Value t230849 = e_91961; ({ const Value t230850[] = {TX(40), TX(175), TX(7718), TX(1782)}; invoke(t230849, NM(6), SITE(146058), t230850, uint32_t(4)); }); }); (num(t230853) * num(({ const Value t230851 = e_91961; ({ const Value t230852[] = {Value((-2.0)), Value(3.0)}; invoke(t230851, NM(357), SITE(146059), t230852, uint32_t(2)); }); }))); }));
}
// function 139508
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value e_92050 = c[0]; 
return Value(({ double t231463 = ({ double t231461 = ({ Value t231458 = ({ Value t231455 = get(e_92050, NM(300), SITE(146396)); add(t231455, Value((0.7 * num(get(e_92050, NM(3535), SITE(146397)))))); }); (num(t231458) * num(({ const Value t231456 = e_92050; ({ const Value t231457[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t231456, NM(374), SITE(146398), t231457, uint32_t(3)); }); }))); }); (t231461 * num(({ const Value t231459 = e_92050; ({ const Value t231460[] = {TX(2032), TX(13804), TX(40)}; invoke(t231459, NM(6), SITE(146399), t231460, uint32_t(3)); }); }))); }); (t231463 * num(({ const Value t231462[] = {get(e_92050, NM(84), SITE(146400)), Value(14.0), Value(20.0)}; call(G.up4_4220, undefined, t231462, uint32_t(3)); }))); }));
}
// function 139814
Value w16218(const Call& c) { (void)c;     Value p_92192 = c[0]; Value q2_92193 = c[1]; 
return Value(({ Value t232109 = element(q2_92193, 0.0); (num(t232109) - num(element(p_92192, 0.0))); }));
}
// function 140102
Value w16252(const Call& c) { (void)c;     Value a2_92347 = c[0]; Value b_92348 = c[1]; 
return Value(({ double t232602 = ({ Value t232600 = element(b_92348, 2.0); (num(t232600) * Jpow(10.0, (num(element(b_92348, 1.0)) / 20.0))); }); (t232602 - ({ Value t232601 = element(a2_92347, 2.0); (num(t232601) * Jpow(10.0, (num(element(a2_92347, 1.0)) / 20.0))); })); }));
}
// function 140127
Value w16255(const Call& c) { (void)c;   const Value i_92356 = c.fn->held_()[0]; const Value T4_92357 = c.fn->held_()[1];  Value q3_92371 = c[0]; 
return Value(((equal(get(q3_92371, NM(149), SITE(147557)), TX(13882)) && ({ double t232682 = std::fabs(({ Value t232681 = get(q3_92371, NM(64), SITE(147558)); (num(t232681) - num(get(i_92356, NM(64), SITE(147559)))); })); (t232682 < (num(get(T4_92357, NM(151), SITE(147560))) / 2.0)); })) && ({ Value t232683 = get(q3_92371, NM(88), SITE(147561)); less(t232683, Value((num(get(i_92356, NM(88), SITE(147562))) - 60.0)), 1); })));
}
// breeze 141149
Value w16357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92766 = c[0]; 
Value e_92767 = get(get(self, NM(3583), SITE(148992)), NM(599), SITE(148993)); Value c2_92768 = get(self, NM(1942), SITE(148994));
if (!truthy(e_92767)) {
return undefined;
}
Value q2_92769 = get(self, NM(3622), SITE(148995));
if ((!truthy(q2_92769) || !equal(get(q2_92769, NM(274), SITE(148996)), c2_92768))) {
(void)(q2_92769 = ({ const Value t234174 = ({ const Value t234172 = self; ({ const Value t234173[] = {c2_92768}; invoke(t234172, NM(3623), SITE(148997), t234173, uint32_t(1)); }); }); set(self, NM(3622), t234174, SITE(148998)); t234174; }));
}

double leaf4_92771 = ({ Value t234180 = ({ const Value t234175 = e_92767; ({ const Value t234176[] = {TX(1836), TX(7879), TX(2032)}; invoke(t234175, NM(6), SITE(148999), t234176, uint32_t(3)); }); }); (num(t234180) * (truthy(({ const Value t234179 = ({ const Value t234177 = e_92767; ({ const Value t234178[] = {Value(118.0), Value(300.0)}; invoke(t234177, NM(374), SITE(149000), t234178, uint32_t(2)); }); }); truthy(t234179) ? t234179 : Value(!equal(get(e_92767, NM(63), SITE(149001)), TX(12))); })) ? 1.0 : 0.35)); }); Value w_92772 = get(e_92767, NM(245), SITE(149002)); Value t_92773 = ({ Value t234184 = get(self, NM(104), SITE(149003)); add(t234184, ({ const Value t234182 = self; Value t234181 = get(t234182, NM(1238), SITE(149004)); if (t234181.none()) { t234181 = Value((5000.0 * num(({ const Value t234183 = self; invoke(t234183, NM(1251), SITE(149006), nullptr, uint32_t(0)); })))); set(t234182, NM(1238), t234181, SITE(149005)); } t234181; })); }); double hand7_92776 = (truthy(get(self, NM(1705), SITE(149007))) ? (1.0 - num(({ const Value t234185[] = {Value(((num(w_92772) - 4.0) / 3.0))}; call(G.lim5_4232, undefined, t234185, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t234186[] = {Value(((num(w_92772) - 8.0) / 6.0))}; call(G.lim5_4232, undefined, t234186, uint32_t(1)); }))))); bool moon3_92777 = equal(get(self, NM(63), SITE(149008)), TX(1560)); double all6_92778 = (truthy(get(self, NM(899), SITE(149016))) ? 0.0 : (moon3_92777 ? ({ Value t234188 = ({ const Value t234187[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3583), SITE(149009)), NM(777), SITE(149010))))))}; call(G.db2_4233, undefined, t234187, uint32_t(1)); }); (num(t234188) * num(get(self, NM(828), SITE(149011)))); }) : ({ double t234193 = (num(({ const Value t234189[] = {Value(({ double t234192 = ({ double t234191 = ((-41.0) + (9.0 * num(({ const Value t234190[] = {Value((num(w_92772) / 6.0))}; call(G.lim5_4232, undefined, t234190, uint32_t(1)); })))); (t234191 - (4.0 * num(get(e_92767, NM(300), SITE(149012))))); }); (t234192 + (8.0 * num(get(get(self, NM(3583), SITE(149013)), NM(777), SITE(149014))))); }))}; call(G.db2_4233, undefined, t234189, uint32_t(1)); })) * hand7_92776); (t234193 * num(get(self, NM(828), SITE(149015)))); })));
(void)({ const Value t234194 = get(get(q2_92769, NM(600), SITE(149017)), NM(3516), SITE(149018)); ({ const Value t234195[] = {Value((moon3_92777 ? 90.0 : (truthy(leaf4_92771) ? 520.0 : 230.0))), a2_92766, Value(2.0)}; invoke(t234194, NM(3498), SITE(149019), t234195, uint32_t(3)); }); });
(void)({ const Value t234196 = get(get(q2_92769, NM(1036), SITE(149020)), NM(3516), SITE(149021)); ({ const Value t234197[] = {Value(((moon3_92777 ? 420.0 : (truthy(leaf4_92771) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f16359(1.0, 3.1, t_92773)))))), a2_92766, Value(0.6)}; invoke(t234196, NM(3498), SITE(149022), t234197, uint32_t(3)); }); });
(void)({ Value t234200 = get(q2_92769, NM(429), SITE(149023)); f16358(t234200, ((all6_92778 * 0.55) * num(({ const Value t234198[] = {Value(({ double t234199 = ((-4.0) + (12.0 * f16360(2.0, 6.1, t_92773))); (t234199 + (4.0 * num(f16359(3.0, 1.7, t_92773)))); }))}; call(G.db2_4233, undefined, t234198, uint32_t(1)); }))), 0.2, a2_92766); });
(void)({ Value t234203 = get(q2_92769, NM(168), SITE(149024)); f16358(t234203, ((all6_92778 * 0.75) * num(({ const Value t234201[] = {Value(({ double t234202 = ((-3.0) + (11.0 * f16360(4.0, 7.3, t_92773))); (t234202 + (3.0 * num(f16359(5.0, 0.9, t_92773)))); }))}; call(G.db2_4233, undefined, t234201, uint32_t(1)); }))), 0.18, a2_92766); });
(void)({ Value t234206 = get(q2_92769, NM(108), SITE(149025)); f16358(t234206, ((all6_92778 * 0.75) * num(({ const Value t234204[] = {Value(({ double t234205 = ((-3.0) + (11.0 * f16360(6.0, 8.7, t_92773))); (t234205 + (3.0 * num(f16359(7.0, 1.1, t_92773)))); }))}; call(G.db2_4233, undefined, t234204, uint32_t(1)); }))), 0.18, a2_92766); });
(void)({ Value t234213 = get(q2_92769, NM(326), SITE(149026)); f16358(t234213, ({ double t234212 = ({ double t234209 = (all6_92778 * (moon3_92777 ? 0.06 : (truthy(leaf4_92771) ? 1.5 : (truthy(({ const Value t234207 = e_92767; ({ const Value t234208[] = {TX(1729), TX(184), TX(1726), TX(192)}; invoke(t234207, NM(6), SITE(149027), t234208, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t234209 * (truthy(get(e_92767, NM(3548), SITE(149028))) ? 0.1 : 1.0)); }); (t234212 * num(({ const Value t234210[] = {Value(({ double t234211 = ((-8.0) + (15.0 * f16360(4.0, 7.3, t_92773))); (t234211 + (6.0 * num(f16359(9.0, 0.7, t_92773)))); }))}; call(G.db2_4233, undefined, t234210, uint32_t(1)); }))); }), 0.15, a2_92766); });
return undefined;
}
// constructor 141524
Value w16396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_92943 = c[0]; Value t234650 = c[1]; if (t234650.undef()) t234650 = get(global(NM(39), SITE(149449)), NM(1252), SITE(149450)); Value rnd5_92944 = t234650; 
(void)({ const Value t234651 = host4_92943; set(self, NM(167), t234651, SITE(149451)); t234651; });
(void)({ const Value t234652 = rnd5_92944; set(self, NM(1251), t234652, SITE(149452)); t234652; });
(void)({ const Value t234653 = made(SHAPE(2280), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(162), t234653, SITE(149453)); t234653; });
(void)({ const Value t234654 = Value(object()); set(self, NM(150), t234654, SITE(149454)); t234654; });
(void)({ const Value t234655 = Value(object()); set(self, NM(3080), t234655, SITE(149455)); t234655; });
(void)({ const double t234656 = 0.0; set(self, NM(917), Value(t234656), SITE(149456)); t234656; });
(void)({ const Value t234658 = ({ const Value t234657 = global(NM(1010), SITE(149457)); invoke(t234657, NM(921), SITE(149458), nullptr, uint32_t(0)); }); set(self, NM(2052), t234658, SITE(149459)); t234658; });
(void)({ const Value t234659 = Value(array()); set(self, NM(1862), t234659, SITE(149460)); t234659; });
return self;
}
// function 141662
Value w16425(const Call& c) { (void)c;     Value e_93029 = c[0]; 
return ({ const Value t234931 = global(NM(2228), SITE(149673)); ({ const Value t234932[] = {TX(13910), e_93029}; invoke(t234931, NM(58), SITE(149674), t234932, uint32_t(2)); }); });
}
// yo 143814
Value f16661(double o_94240, Value far6_94222, double y02_94218, Value near13_94221) { 
return ((o_94240 < (-3.7)) ? add(far6_94222, Value((((o_94240 + 3.7) * (num(far6_94222) - y02_94218)) / 3.25))) : add(near13_94221, Value(((o_94240 * (num(near13_94221) - num(far6_94222))) / 3.7))));
}
// function 144000
Value w16683(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_94334 = c.fn->held_()[0];  Value q2_94361 = c[0]; 
return Value((less(get(q2_94361, NM(64), SITE(152801)), s2_94334, 1) && (equal(get(q2_94361, NM(9), SITE(152802)), TX(17)) || ({ double t238570 = (num(get(q2_94361, NM(64), SITE(152803))) - num(s2_94334)); less(Value(t238570), ({ Value t238569 = get(G.REST4_4304, NM(359), SITE(152804)); add(t238569, get(G.STOP_554, NM(80), SITE(152805))); }), 0); }))));
}
// clamp26 144440
Value w16709(const Call& c) { (void)c;     Value x_94507 = c[0]; Value t238956 = c[1]; if (t238956.undef()) t238956 = Value(0.0); Value a2_94508 = t238956; Value t238957 = c[2]; if (t238957.undef()) t238957 = Value(1.0); Value b_94509 = t238957; 
return (less(x_94507, a2_94508, 0) ? a2_94508 : (less(x_94507, b_94509, 1) ? b_94509 : x_94507));
}
// end 144603
Value w16725(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* at14_94539 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_94540 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_94543 = c[0]; 
if (truthy(({ const Value t239185 = at14_94539->v; !truthy(t239185) ? t239185 : Value(({ Value t239184 = get(e_94543, NM(2312), SITE(153451)); equal(t239184, get(at14_94539->v, NM(1), SITE(153452))); })); }))) {
{
if ((!truthy(get(at14_94539->v, NM(1693), SITE(153453))) && (({ Value t239187 = ({ const Value t239186 = global(NM(1010), SITE(153454)); invoke(t239186, NM(921), SITE(153455), nullptr, uint32_t(0)); }); (num(t239187) - num(get(at14_94539->v, NM(104), SITE(153456)))); }) < 300.0))) {
{
Value n3_94544 = ({ const Value t239188 = global(NM(1010), SITE(153457)); invoke(t239188, NM(921), SITE(153458), nullptr, uint32_t(0)); });
if (((num(n3_94544) - num(tap_94540->v)) < 350.0)) {
{
(void)({ const double t239189 = Jmod(num(add(get(self, NM(1079), SITE(153459)), Value(1.0))), 3.0); set(self, NM(1079), Value(t239189), SITE(153460)); t239189; });
(void)(tap_94540->v = Value(0.0));
}
} else {
(void)(tap_94540->v = n3_94544);
}
}
}
(void)(at14_94539->v = null);
}
}
return undefined;
}
// event 144759
Value w16749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_94578 = c[0]; Value a2_94579 = c[1]; Value b_94580 = c[2]; 
(void)({ const Value t239318 = get(self, NM(1939), SITE(153622)); ({ const Value t239319[] = {e_94578, a2_94579, b_94580}; invoke(t239318, NM(1985), SITE(153623), t239319, uint32_t(3)); }); });
(void)({ const Value t239320 = get(self, NM(1323), SITE(153624)); ({ const Value t239321[] = {e_94578, a2_94579, b_94580}; invoke(t239320, NM(1985), SITE(153625), t239321, uint32_t(3)); }); });
return undefined;
}
// clutch2 145514
Value w16822(const Call& c) { (void)c;     Value v_94927 = c[0]; 
return Value((less(v_94927, Value(0.2), 0) ? (num(v_94927) * 2.25) : (less(v_94927, Value(0.85), 0) ? (0.45 + (((num(v_94927) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_94927) - 0.85) / 0.75)))));
}
// constructor 145733
Value w16855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad2_95001 = c[0]; 
(void)({ const Value t240716 = pad2_95001; set(self, NM(718), t240716, SITE(155164)); t240716; });
(void)({ const double t240717 = 1.0; set(self, NM(1379), Value(t240717), SITE(155165)); t240717; });
(void)({ const Value t240718 = Value(array()); set(self, NM(2676), t240718, SITE(155166)); t240718; });
(void)({ const double t240719 = 0.0; set(self, NM(811), Value(t240719), SITE(155167)); t240719; });
(void)({ const double t240721 = ({ const double t240720 = 0.0; set(self, NM(30), Value(t240720), SITE(155168)); t240720; }); set(self, NM(64), Value(t240721), SITE(155169)); t240721; });
(void)({ const Value t240722 = listed({Value(0.0), Value(0.0)}); set(self, NM(2381), t240722, SITE(155170)); t240722; });
(void)({ const Value t240723 = null; set(self, NM(57), t240723, SITE(155171)); t240723; });
(void)({ const double t240724 = 0.0; set(self, NM(133), Value(t240724), SITE(155172)); t240724; });
(void)({ const double t240725 = 0.0; set(self, NM(117), Value(t240725), SITE(155173)); t240725; });
return self;
}
// beat3 145779
Value w16863(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_95019 = c[0]; 
return Value((Jmod((num(get(self, NM(811), SITE(155238))) * num(f3_95019)), 1.0) < 0.5));
}
// lines 146672
Value w16937(const Call& c) { (void)c;     Value x_95113 = c[0]; 
return ({ Arr* t240907 = array(9); t240907->push(listed({TX(26), glue({TX(14357), (truthy(get(get(x_95113, NM(166), SITE(155354)), NM(504), SITE(155355))) ? TX(14358) : TX(14359))})})); spread(t240907, (truthy(get(get(x_95113, NM(166), SITE(155356)), NM(504), SITE(155357))) ? listed({listed({TX(1383), TX(1349)}), listed({TX(26), TX(14360)}), listed({TX(2438), TX(14361), TX(173)}), listed({TX(26), TX(14362)}), listed({TX(2438), TX(14363), TX(173)}), listed({TX(26), TX(14364)}), listed({TX(1383), TX(185)})}) : Value(array()))); t240907->push(listed({TX(2876), TX(14365), TX(14366)})); t240907->push(listed({TX(2876), (truthy(({ const Value t240908 = get(get(get(x_95113, NM(64), SITE(155358)), NM(1875), SITE(155359)), NM(1878), SITE(155360)); truthy(t240908) ? t240908 : get(get(get(x_95113, NM(64), SITE(155361)), NM(1875), SITE(155362)), NM(1881), SITE(155363)); })) ? TX(14367) : TX(14368)), TX(14369)})); t240907->push(listed({TX(2675), TX(14370), TX(14369)})); t240907->push(listed({TX(26), TX(14371)})); t240907->push(listed({TX(2675), TX(14372), TX(14369)})); t240907->push(listed({TX(1383), TX(14373)})); t240907->push(listed({TX(26), TX(14374)})); Value{t240907}; });
}
// ask 146733
Value w16952(const Call& c) { (void)c;      
return listed({TX(26), listed({listed({TX(2467), TX(14426), TX(14427)}), listed({TX(8209), TX(14428), TX(14429)}), listed({TX(15), TX(14430), TX(14431)})})});
}
// none 147201
Value w17083(const Call& c) { (void)c;      
return TX(14982);
}
// tease 147263
Value w17105(const Call& c) { (void)c;      
return TX(15061);
}
// function 147326
Value w17123(const Call& c) { (void)c;     Value x_95294 = c[0]; 
return Value((equal(get(get(get(x_95294, NM(64), SITE(155624)), NM(1934), SITE(155625)), NM(65), SITE(155626)), TX(2866)) || equal(get(get(get(x_95294, NM(64), SITE(155627)), NM(1934), SITE(155628)), NM(65), SITE(155629)), TX(2382))));
}
// function 147346
Value w17134(const Call& c) { Globals& G = *now_; (void)c;     Value x_95306 = c[0]; 
return Value(!truthy(({ const Value t241062[] = {x_95306}; call(G.open8_4391, undefined, t241062, uint32_t(1)); })));
}
// money 147574
Value w17151(const Call& c) { (void)c;     Value v_95326 = c[0]; 
return ({ Value t241086 = add((less(v_95326, Value(0.0), 0) ? TX(4649) : TX(26)), TX(15083)); add(t241086, ({ const Value t241084 = ({ const Value t241083 = Value(std::fabs(Jround(num(v_95326)))); invoke(t241083, NM(968), SITE(155681), nullptr, uint32_t(0)); }); ({ const Value t241085[] = {regex(TX(15084), "g"), TX(25)}; invoke(t241084, NM(1516), SITE(155682), t241085, uint32_t(2)); }); })); });
}
// carName 147679
Value w17162(const Call& c) { Globals& G = *now_; (void)c;     Value i_95362 = c[0]; 
return ({ const Value t241113 = ({ Value t241111; t241111 = ({ const Value t241112 = element(G.T3_4417, i_95362); if (t241112.none()) goto L241110; get(t241112, NM(18), SITE(155692)); }); L241110: t241111; }); truthy(t241113) ? t241113 : add(TX(15088), i_95362); });
}
// text 148449
Value w17328(const Call& c) { Globals& G = *now_; (void)c;     Value r_95617 = c[0]; 
return glue({TX(15149), ({ const Value t241599[] = {({ const Value t241600[] = {r_95617}; call(G.he_4463, undefined, t241600, uint32_t(1)); })}; call(G.cap3_4465, undefined, t241599, uint32_t(1)); }), TX(15150)});
}
// ch 150433
Value w17524(const Call& c) { (void)c;     Value label2_96042 = c[0]; Value d_96043 = c[1]; Value t243053 = c[2]; if (t243053.undef()) t243053 = Value(object()); Value x_96044 = t243053; 
return ({ Obj* t243054 = object(7); t243054->put(NM(1903), label2_96042); t243054->put(NM(904), d_96043); t243054->put(NM(456), TX(26)); t243054->put(NM(457), Value(0.0)); t243054->put(NM(1908), Value(0.0)); t243054->put(NM(835), TX(26)); copyInto(t243054, x_96044); Value{t243054}; });
}
// function 150618
Value w17648(const Call& c) { (void)c;     Value x_96285 = c[0]; Value k_96286 = c[1]; 
return listed({add(k_96286, Value(1.0)), get(x_96285, NM(18), SITE(158447)), get(x_96285, NM(1981), SITE(158448)), get(x_96285, NM(2009), SITE(158449))});
}
// pass 150782
Value w17697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_96385 = c[0]; Value res_96386 = c[1]; 
(void)({ const bool t244486 = true; set(r_96385, NM(2295), Value(t244486), SITE(158752)); t244486; });
(void)({ const Value t244487 = r_96385; ({ const Value t244488[] = {res_96386}; invoke(t244487, NM(840), SITE(158753), t244488, uint32_t(1)); }); });
return undefined;
}
// lift 152261
Value w17888(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4749;
}
// css9 152943
Value w17954(const Call& c) { (void)c;     Value c2_96996 = c[0]; Value t246087 = c[1]; if (t246087.undef()) t246087 = Value(1.0); Value a2_96997 = t246087; 
return glue({TX(75), element(c2_96996, 0.0), TX(25), element(c2_96996, 1.0), TX(25), element(c2_96996, 2.0), TX(25), a2_96997, TX(76)});
}
// haul2 153255
Value w18008(const Call& c) { (void)c;     Value m3_97159 = c[0]; Value x_97160 = c[1]; Value t_97161 = c[2]; 
return ({ double t246425 = (1.42 + (0.24 * std::sin((num(t_97161) * 7.0)))); f5118(m3_97159, x_97160, Value(t246425), made(SHAPE(923), {Value(1.0), Value((-0.26))})); });
}
// function 153378
Value w18037(const Call& c) { (void)c;   const double x_97214 = num(c.fn->held_()[0]);  Value p_97218 = c[0]; 
return ({ const Value t246597 = p_97218; ({ const Value t246598[] = {listed({listed({Value((x_97214 + 0.18)), Value(1.86)}), listed({Value((x_97214 + 0.34)), Value(3.35)})}), TX(3901), Value(0.026)}; invoke(t246597, NM(223), SITE(160715), t246598, uint32_t(3)); }); });
}
// at 153392
Value w18040(const Call& c) { (void)c;   const Value w_97222 = c.fn->held_()[0]; const Value t0_97223 = c.fn->held_()[1]; const Value t1_97226 = c.fn->held_()[2];  Value t_97229 = c[0]; 
Value m3_97230 = ({ const Value t246626 = w_97222; ({ const Value t246627[] = {t_97229}; invoke(t246626, NM(6), SITE(160740), t246627, uint32_t(1)); }); });
return made(SHAPE(2491), {m3_97230, (truthy(({ const Value t246631 = ({ const Value t246629 = ({ const Value t246628 = m3_97230; !truthy(t246628) ? t246628 : Value(less(t_97229, t0_97223, 1)); }); !truthy(t246629) ? t246629 : Value(less(t_97229, t1_97226, 0)); }); !truthy(t246631) ? t246631 : Value(({ Value t246630 = get(m3_97230, NM(93), SITE(160741)); equal(t246630, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w18041, "", 1, {m3_97230, t_97229, t0_97223, t1_97226}, 2))}) : Value(array()))});
}
// at 153433
Value w18054(const Call& c) { (void)c;   const Value w_97260 = c.fn->held_()[0];  Value t_97261 = c[0]; 
return made(SHAPE(2492), {({ const Value t246754 = w_97260; ({ const Value t246755[] = {t_97261}; invoke(t246754, NM(6), SITE(160817), t246755, uint32_t(1)); }); })});
}
// answer 153471
Value w18077(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_4837;
}
// S18 154026
Value w18147(const Call& c) { Globals& G = *now_; (void)c;     Value t_97386 = c[0]; Value a2_97387 = c[1]; Value b_97388 = c[2]; 
return ({ const Value t247050[] = {Value(({ double t247051 = (num(t_97386) - num(a2_97387)); (t247051 / (num(b_97388) - num(a2_97387))); }))}; call(G.ease16_4799, undefined, t247050, uint32_t(1)); });
}
// pinion 154214
Value w18176(const Call& c) { (void)c;     Value p_97452 = c[0]; 
(void)({ const Value t247317 = p_97452; ({ const Value t247318[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3886)}; invoke(t247317, NM(108), SITE(161253), t247318, uint32_t(5)); }); });
(void)({ const Value t247319 = p_97452; ({ const Value t247320[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16135)}; invoke(t247319, NM(108), SITE(161254), t247320, uint32_t(5)); }); });
(void)({ const Value t247321 = p_97452; ({ const Value t247322[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16131)}; invoke(t247321, NM(584), SITE(161255), t247322, uint32_t(2)); }); });
for (Walk t247323(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t247323.next();) { const Value t247324 = listOf(t247323.now()); Value a2_97453 = element(t247324, 0.0); Value b_97454 = element(t247324, 1.0);
(void)({ const Value t247325 = p_97452; ({ const Value t247326[] = {(truthy(b_97454) ? listed({listed({Value(0.132), add(a2_97453, Value(0.004))}), listed({Value(0.2), add(a2_97453, Value(0.01))}), listed({Value(0.2), add(a2_97453, Value(0.02))}), listed({Value(0.132), add(a2_97453, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_97453) - 0.006))}), listed({Value(0.19), Value((num(a2_97453) - 0.008))}), listed({Value(0.16), add(a2_97453, Value(0.004))})})), (truthy(b_97454) ? TX(1644) : TX(3836)), Value(1.0), Value(0.003)}; invoke(t247325, NM(584), SITE(161256), t247326, uint32_t(4)); }); });
}
(void)({ const Value t247327 = p_97452; ({ const Value t247328[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4086), Value(0.008)}; invoke(t247327, NM(168), SITE(161257), t247328, uint32_t(3)); }); });
(void)({ const Value t247329 = p_97452; ({ const Value t247330[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4084), Value(1.0), Value(0.004)}; invoke(t247329, NM(108), SITE(161258), t247330, uint32_t(7)); }); });
(void)({ const Value t247331 = p_97452; ({ const Value t247332[] = {TX(16136), Value(0.272), Value(0.063), Value(0.022), TX(4167)}; invoke(t247331, NM(104), SITE(161259), t247332, uint32_t(5)); }); });
(void)({ const Value t247333 = p_97452; ({ const Value t247334[] = {TX(16137), Value(0.272), Value(0.036), Value(0.022), TX(4167)}; invoke(t247333, NM(104), SITE(161260), t247334, uint32_t(5)); }); });
return undefined;
}
// at 154956
Value w18269(const Call& c) { (void)c;   const Value h4_97690 = c.fn->held_()[0]; const Value g_97689 = c.fn->held_()[1];  Value t_97692 = c[0]; 
return made(SHAPE(2498), {({ const Value t248014 = h4_97690; ({ const Value t248015[] = {t_97692}; invoke(t248014, NM(6), SITE(161769), t248015, uint32_t(1)); }); }), listed({({ const Value t248016 = g_97689; ({ const Value t248017[] = {t_97692}; invoke(t248016, NM(6), SITE(161770), t248017, uint32_t(1)); }); })})});
}
// function 155361
Value w18332(const Call& c) { (void)c;     Value c2_97842 = c[0]; 
const Value t248493 = c2_97842; needObject(t248493); Value V3_97843 = get(t248493, NM(2150), SITE(162053)); Value P14_97844 = get(t248493, NM(614), SITE(162054));
{ Box* n3_97845 = box(Value(0.0));
for (bool t248494 = false;; t248494 = true) { if (t248494) { n3_97845 = box(n3_97845->v); (n3_97845->v = Value((num(n3_97845->v) + 1.0)));
 } if (!less(n3_97845->v, Value(7.0), 0)) break;
{
Value a2_97846 = ({ Value t248496 = ({ Value t248495 = add(get(P14_97844, NM(37), SITE(162055)), Value(0.5)); add(t248495, Value((num(n3_97845->v) * 1.05))); }); add(t248496, Value((0.2 * std::sin((num(n3_97845->v) * 7.0))))); }); double j_97847 = (truthy(({ const Value t248497 = get(get(c2_97842, NM(64), SITE(162056)), NM(70), SITE(162057)); !truthy(t248497) ? t248497 : Value(Jmod(num(n3_97845->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t248498 = get(c2_97842, NM(584), SITE(162058)); ({ const Value t248499[] = {({ const Value t248500 = c2_97842; ({ const Value t248501[] = {a2_97846}; invoke(t248500, NM(90), SITE(162059), t248501, uint32_t(1)); }); }), Value(({ Value t248504 = get(V3_97843, NM(67), SITE(162060)); (num(t248504) - ({ double t248503 = (0.62 + (0.05 * std::sin(num(({ double t248502 = (num(get(c2_97842, NM(104), SITE(162061))) * 2.0); add(Value(t248502), n3_97845->v); }))))); (t248503 * num(get(V3_97843, NM(117), SITE(162062)))); })); })), Value(function(w18333, "", 1, {Value(reinterpret_cast<uint64_t>(n3_97845), 0)}, 2))}; invoke(t248498, NM(6), SITE(162063), t248499, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 155484
Value w18350(const Call& c) { (void)c;   const Value what_97912 = c.fn->held_()[0];  Value p3_97918 = c[0]; 
return ({ const Value t248697[] = {p3_97918}; call(what_97912, undefined, t248697, uint32_t(1)); });
}
// rgb7 156122
Value w18417(const Call& c) { (void)c;     Value c2_98079 = c[0]; 
return ({ const Value t248994 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t248995[] = {Value(function(w18418, "", 1, {c2_98079}, 2))}; invoke(t248994, NM(41), SITE(162326), t248995, uint32_t(1)); }); });
}
// function 157090
Value w18473(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98237 = c[0]; 
return ({ const Value t249237[] = {p2_98237}; call(G.creeper_1351, undefined, t249237, uint32_t(1)); });
}
// function 157395
Value w18579(const Call& c) { (void)c;      
return Value(1.0);
}
// db4 157726
Value w18614(const Call& c) { (void)c;     Value v_98599 = c[0]; 
return Value(Jpow(10.0, (num(v_98599) / 20.0)));
}
// new_ 157871
Value w18631(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_98637 = c[0]; 
return ({ const Value t250325 = l2_98637; ({ const Value t250326[] = {Value(function(w18632, "", 1, {self}, 2))}; invoke(t250325, NM(4), SITE(163433), t250326, uint32_t(1)); }); });
}
// function 158248
Value w18678(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_98776 = c[0]; 
return ({ const Value t250867 = p_98776; ({ const Value t250868[] = {add(get(get(self, NM(424), SITE(163977)), NM(426), SITE(163978)), Value(0.4)), Value(1.5), Value(function(w18679, "", 1, {}, 2))}; invoke(t250867, NM(410), SITE(163979), t250868, uint32_t(3)); }); });
}
// hold 158787
Value w18775(const Call& c) { (void)c;   const Value snd_99075 = c.fn->held_()[0];  Value q2_99079 = restArgs(c, 0); 
return ({ const Value t251953 = snd_99075; ({ Arr* t251954 = array(1); spread(t251954, q2_99079); const Value t251954r = invoke(t251953, NM(479), SITE(165052), t251954->a, uint32_t(t251954->n)); keep(t251954); t251954r; }); });
}
// flash3 159307
Value w18874(const Call& c) { Globals& G = *now_; (void)c;     Value x_99317 = c[0]; Value V3_99318 = c[1]; Value t_99319 = c[2]; Value at14_99320 = c[3]; 
for (Walk t252490(at14_99320); t252490.next();) { Value a2_99321 = t252490.now();
if (truthy(({ const Value t252491[] = {t_99319, a2_99321, add(a2_99321, Value(0.16))}; call(G.on11_5021, undefined, t252491, uint32_t(3)); }))) {
{
(void)({ const Value t252492 = glue({TX(1513), Value((0.75 * (1.0 - ((num(t_99319) - num(a2_99321)) / 0.16)))), TX(76)}); set(x_99317, NM(49), t252492, SITE(165546)); t252492; });
(void)({ const Value t252493 = x_99317; ({ const Value t252494[] = {Value(0.0), Value(0.0), get(V3_99318, NM(30), SITE(165547)), get(V3_99318, NM(167), SITE(165548))}; invoke(t252493, NM(243), SITE(165549), t252494, uint32_t(4)); }); });
}
}
}
return undefined;
}
// spots 160080
Value w18980(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99712 = c[0]; 
return ({ const Value t253423 = get(c2_99712, NM(768), SITE(166098)); Value t253422 = get(t253423, NM(781), SITE(166096)); if (!truthy(t253422)) { t253422 = ({ const Value t253424[] = {get(c2_99712, NM(768), SITE(166099))}; call(G.place6_5084, undefined, t253424, uint32_t(1)); }); set(t253423, NM(781), t253422, SITE(166097)); } t253422; });
}
// hand3 160450
Value w19035(const Call& c) { (void)c;     Value p_99911 = c[0]; Value s2_99912 = c[1]; Value a2_99913 = c[2]; Value b_99914 = c[3]; Value z_99915 = c[4]; Value col_99916 = c[5]; Value w_99917 = c[6]; 
return ({ const Value t254000 = ({ Arr* t253999 = array(1); spread(t253999, s2_99912); Value{t253999}; }); ({ const Value t254001[] = {Value(function(w19036, "", 2, {p_99911, a2_99913, z_99915, b_99914, col_99916, w_99917}, 2))}; invoke(t254000, NM(12), SITE(166459), t254001, uint32_t(1)); }); });
}
// function 161073
Value w19091(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_100216 = num(c.fn->held_()[0]); const Value on13_100215 = c.fn->held_()[1]; const Value T4_100211 = c.fn->held_()[2];  Value p2_100218 = c[0]; 
(void)({ const Value t254945 = p2_100218; ({ const Value t254946[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(16752), Value(1.0), Value(0.0), Value(0.006)}; invoke(t254945, NM(108), SITE(167418), t254946, uint32_t(8)); }); });
(void)({ const Value t254947 = p2_100218; ({ const Value t254948[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t254949 = p2_100218; ({ const Value t254950[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(16753)}), listed({Value(1.0), TX(16754)})}; invoke(t254949, NM(201), SITE(167419), t254950, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t254947, NM(108), SITE(167420), t254948, uint32_t(8)); }); });
(void)({ const Value t254951 = p2_100218; ({ const Value t254952[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(16755), Value(1.0), Value(0.0), Value(0.006)}; invoke(t254951, NM(108), SITE(167421), t254952, uint32_t(8)); }); });
(void)({ const Value t254953 = p2_100218; ({ const Value t254954[] = {TX(16756), Value(0.5), Value((-0.19)), Value(0.15), TX(16757)}; invoke(t254953, NM(104), SITE(167422), t254954, uint32_t(5)); }); });
(void)({ const Value t254955 = p2_100218; ({ const Value t254956[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16344), Value(0.0)}; invoke(t254955, NM(108), SITE(167423), t254956, uint32_t(6)); }); });
(void)({ const Value t254957 = p2_100218; ({ const Value t254958[] = {Value(0.5), Value(0.012), Value(0.016), TX(6723), G.INK18_5100, Value(0.006)}; invoke(t254957, NM(94), SITE(167424), t254958, uint32_t(6)); }); });
double W8_100219 = (0.92 / 4.0); double H6_100220 = (1.06 / 5.0);
{ double i_100228 = 0.0;
for (; ({ double t254960 = i_100228; (t254960 < G.weeksOf_5121); }); (i_100228 = (i_100228 + 1.0))) {
{
double a2_100229 = (0.04 + (Jmod(i_100228, 4.0) * W8_100219)); double b_100230 = ((-0.32) - (double(i32((i_100228 / 4.0)) | i32(0.0)) * H6_100220));
(void)({ const Value t254961 = p2_100218; ({ const Value t254962[] = {Value(a2_100229), Value((b_100230 - H6_100220)), Value(W8_100219), Value(H6_100220), Value(0.0), TX(16758), Value(0.0), Value(0.007)}; invoke(t254961, NM(108), SITE(167425), t254962, uint32_t(8)); }); });
if ((z_100216 > 70.0)) {
(void)({ const Value t254963 = p2_100218; ({ const Value t254964[] = {Value(toStr(Value((i_100228 + 1.0)))), Value((a2_100229 + (W8_100219 / 2.0))), Value(((b_100230 - (H6_100220 * 0.5)) - 0.036)), Value(0.1), TX(16759)}; invoke(t254963, NM(104), SITE(167426), t254964, uint32_t(5)); }); });
}
}
} }
{ Box* i_100231 = box(Value(0.0));
for (bool t254965 = false;; t254965 = true) { if (t254965) { i_100231 = box(i_100231->v); (i_100231->v = Value((num(i_100231->v) + 1.0)));
 } if (!({ Value t254966 = i_100231->v; less(t254966, Value(G.weeksOf_5121), 0); })) break;
{
Value u_100232 = ({ const Value t254967[] = {on13_100215, Value(({ double t254969 = G.RING2_5112; (t254969 + ({ Value t254968 = i_100231->v; (num(t254968) * G.STEP11_5113); })); })), Value(({ double t254972 = ({ double t254971 = G.RING2_5112; (t254971 + ({ Value t254970 = i_100231->v; (num(t254970) * G.STEP11_5113); })); }); (t254972 + (G.STEP11_5113 * 0.92)); }))}; call(G.st2_5104, undefined, t254967, uint32_t(3)); });
if (less(u_100232, Value(0.0), 2)) {
break;
}
double a2_100233 = (0.04 + ((Jmod(num(i_100231->v), 4.0) + 0.5) * W8_100219)); double b_100234 = ((-0.32) - ((double(i32((num(i_100231->v) / 4.0)) | i32(0.0)) + 0.5) * H6_100220)); Value q2_100235 = ({ const Value t254973[] = {Value(function(w19092, "", 1, {Value(reinterpret_cast<uint64_t>(i_100231), 0), Value(a2_100233), Value(b_100234)}, 2))}; call(G.curve4_5117, undefined, t254973, uint32_t(1)); });
Value tip3_100236 = ({ const Value t254974[] = {p2_100218, q2_100235, u_100232, TX(16760), Value(0.017)}; call(G.inked_5116, undefined, t254974, uint32_t(5)); });
if (less(u_100232, Value(1.0), 0)) {
(void)({ const Value t254975 = tip3_100236; set(self, NM(773), t254975, SITE(167427)); t254975; });
}
}
} }
double busy3_100221 = ({ Value t254982 = ({ const Value t254976[] = {on13_100215, Value((G.RING2_5112 - 0.5)), Value((G.RING2_5112 - 0.05))}; call(G.st2_5104, undefined, t254976, uint32_t(3)); }); (num(t254982) * (1.0 - num(({ const Value t254977[] = {on13_100215, Value((({ double t254979 = G.RING2_5112; (t254979 + ({ double t254978 = G.weeksOf_5121; (t254978 * G.STEP11_5113); })); }) + 0.1)), Value((({ double t254981 = G.RING2_5112; (t254981 + ({ double t254980 = G.weeksOf_5121; (t254980 * G.STEP11_5113); })); }) + 0.7))}; call(G.st2_5104, undefined, t254977, uint32_t(3)); })))); }); Value hang2_100222 = listed({Value((1.035 + (0.006 * std::sin((num(T4_100211) * 0.8))))), Value((-0.78))}); Value tip2_100223 = (truthy(({ const Value t254984 = ({ const bool t254983 = (busy3_100221 > 0.0); !t254983 ? Value(t254983) : get(self, NM(773), SITE(167429)); }); !truthy(t254984) ? t254984 : Value(less(on13_100215, Value(G.RING2_5112), 1)); })) ? get(self, NM(773), SITE(167428)) : listed({Value(0.15), Value((-0.42))})); Value A3_100224 = listed({({ const Value t254985[] = {element(hang2_100222, 0.0), element(tip2_100223, 0.0), Value(busy3_100221)}; call(G.mix35_5102, undefined, t254985, uint32_t(3)); }), ({ const Value t254986[] = {element(hang2_100222, 1.0), element(tip2_100223, 1.0), Value(busy3_100221)}; call(G.mix35_5102, undefined, t254986, uint32_t(3)); })}); double l_100225 = 0.3; Value rot_100226 = ({ const Value t254987[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_100211) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_100221)}; call(G.mix35_5102, undefined, t254987, uint32_t(3)); }); Value B12_100227 = listed({Value((num(element(A3_100224, 0.0)) - (std::cos(num(rot_100226)) * l_100225))), Value((num(element(A3_100224, 1.0)) - (std::sin(num(rot_100226)) * l_100225)))});
(void)({ const Value t254988 = TX(16761); set(get(p2_100218, NM(0), SITE(167430)), NM(140), t254988, SITE(167431)); t254988; });
(void)({ const double t254989 = 0.008; set(get(p2_100218, NM(0), SITE(167432)), NM(144), Value(t254989), SITE(167433)); t254989; });
(void)({ const Value t254990 = get(p2_100218, NM(0), SITE(167434)); invoke(t254990, NM(141), SITE(167435), nullptr, uint32_t(0)); });
(void)({ const Value t254991 = get(p2_100218, NM(0), SITE(167436)); ({ const Value t254992[] = {Value(0.99), Value(0.0)}; invoke(t254991, NM(148), SITE(167437), t254992, uint32_t(2)); }); });
(void)({ const Value t254993 = get(p2_100218, NM(0), SITE(167438)); ({ Arr* t254994 = array(3); t254994->push(Value(((num(add(Value(0.99), element(B12_100227, 0.0))) / 2.0) + (0.1 * busy3_100221)))); t254994->push(Value(((num(element(B12_100227, 1.0)) / 2.0) - (0.22 * busy3_100221)))); spread(t254994, B12_100227); const Value t254994r = invoke(t254993, NM(329), SITE(167439), t254994->a, uint32_t(t254994->n)); keep(t254994); t254994r; }); });
(void)({ const Value t254995 = get(p2_100218, NM(0), SITE(167440)); invoke(t254995, NM(145), SITE(167441), nullptr, uint32_t(0)); });
(void)({ const Value t254996 = p2_100218; ({ Arr* t254997 = array(3); spread(t254997, B12_100227); t254997->push(Value(function(w19093, "", 1, {Value(l_100225)}, 2))); t254997->push(rot_100226); const Value t254997r = invoke(t254996, NM(410), SITE(167442), t254997->a, uint32_t(t254997->n)); keep(t254997); t254997r; }); });
return undefined;
}
// function 161103
Value w19093(const Call& c) { Globals& G = *now_; (void)c;   const double l_100225 = num(c.fn->held_()[0]);  Value p3_100239 = c[0]; 
(void)({ const Value t255005 = p3_100239; ({ const Value t255006[] = {Value(0.0), Value((-0.019)), Value((l_100225 - 0.06)), Value(0.038), TX(3996), Value(1.0), Value(0.006), Value(0.005)}; invoke(t255005, NM(108), SITE(167443), t255006, uint32_t(8)); }); });
(void)({ const Value t255007 = p3_100239; ({ const Value t255008[] = {listed({listed({Value((l_100225 - 0.06)), Value((-0.019))}), listed({Value(l_100225), Value(0.0)}), listed({Value((l_100225 - 0.06)), Value(0.019)})}), TX(16762), G.INK18_5100, Value(0.005)}; invoke(t255007, NM(584), SITE(167444), t255008, uint32_t(4)); }); });
(void)({ const Value t255009 = p3_100239; ({ const Value t255010[] = {listed({listed({Value((l_100225 - 0.018)), Value((-0.006))}), listed({Value(l_100225), Value(0.0)}), listed({Value((l_100225 - 0.018)), Value(0.006)})}), TX(16760), Value(0.0)}; invoke(t255009, NM(584), SITE(167445), t255010, uint32_t(3)); }); });
(void)({ const Value t255011 = p3_100239; ({ const Value t255012[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4138), G.INK18_5100, Value(0.0), Value(0.005)}; invoke(t255011, NM(108), SITE(167446), t255012, uint32_t(8)); }); });
return undefined;
}
// n0 161215
Value f19111(double s2_100327) { Globals& G = *now_; 
return (truthy(s2_100327) ? add(element(G.LOTTIME_5096, (s2_100327 - 1.0)), Value(0.04)) : Value(0.55));
}
// phood 162819
Value w19349(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101199 = c[0]; 
return made(SHAPE(2649), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5197, listed({listed({Value(0.3), TX(1135), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1135), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1123), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(700), Value((-13.0)), Value(0.6)})}), Value(function(w19350, "back", 3, {}, 2)), Value(function(w19351, "live", 2, {}, 2))});
}
// function 164007
Value w19520(const Call& c) { Globals& G = *now_; (void)c;     Value __101751 = c[0]; Value i_101752 = c[1]; 
return listed({Value(({ double t258680 = (3.05 + (0.012 * num(({ const Value t258679[] = {Value((num(i_101752) * 1.7))}; call(G.sin11_5227, undefined, t258679, uint32_t(1)); })))); (t258680 - (0.2 * Jpow((num(i_101752) / 60.0), 2.0))); })), Value((1.25 - (num(i_101752) * 0.021)))});
}
// function 164539
Value w19616(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101968 = c[0]; 
(void)({ const Value t259419 = p3_101968; ({ const Value t259420[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(3900)}; invoke(t259419, NM(584), SITE(169758), t259420, uint32_t(2)); }); });
for (Walk t259421(listed({Value((-0.07)), Value(0.07)})); t259421.next();) { Value a3_101969 = t259421.now();
(void)({ const Value t259422 = p3_101968; ({ const Value t259423[] = {a3_101969, Value(0.018), Value(0.008), TX(1619), Value(0.0)}; invoke(t259422, NM(94), SITE(169759), t259423, uint32_t(5)); }); });
}
(void)({ const Value t259424 = p3_101968; ({ const Value t259425[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(16930), G.INK22_5224, Value(0.015)}; invoke(t259424, NM(108), SITE(169760), t259425, uint32_t(7)); }); });
(void)({ const Value t259426 = p3_101968; ({ const Value t259427[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1644)}; invoke(t259426, NM(108), SITE(169761), t259427, uint32_t(5)); }); });
return undefined;
}
// live 165230
Value w19738(const Call& c) { Globals& G = *now_; (void)c;     Value p_102320 = c[0]; Value t_102321 = c[1]; Value q3_102322 = c[2]; 
bool go4_102323 = (equal(get(q3_102322, NM(901), SITE(170171)), TX(13764)) && less(({ const Value t260357[] = {q3_102322, t_102321}; call(G.now3_5272, undefined, t260357, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t260363 = (num(({ const Value t260358[] = {q3_102322, Value(1.3)}; call(G.pit2_5270, undefined, t260358, uint32_t(2)); })) - (go4_102323 ? 0.13 : 0.0)); f5780(p_102320, TX(3058), 0.66, Value(t260363), 1.3, made(SHAPE(2740), {t_102321, (go4_102323 ? TX(2096) : TX(910)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4529), (go4_102323 ? Value(0.0) : Value(function(w19739, "", 2, {}, 2))), ({ const Value t260359 = q3_102322; ({ const Value t260360[] = {TX(3058), t_102321}; invoke(t260359, NM(2233), SITE(170172), t260360, uint32_t(2)); }); }), (truthy(({ const Value t260361 = q3_102322; ({ const Value t260362[] = {TX(3058), t_102321}; invoke(t260361, NM(2233), SITE(170173), t260362, uint32_t(2)); }); })) ? TX(26) : ((Jmod(num(t_102321), 12.0) > 8.0) ? TX(2623) : TX(26))), TX(4502)})); });
if (go4_102323) {
(void)({ const Value t260364 = p_102320; ({ const Value t260365[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t260366[] = {q3_102322, Value(1.3)}; call(G.pit2_5270, undefined, t260366, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w19741, "", 1, {}, 2)), Value((-0.07))}; invoke(t260364, NM(410), SITE(170174), t260365, uint32_t(4)); }); });
}
return undefined;
}
// function 165640
Value w19826(const Call& c) { Globals& G = *now_; (void)c;   const Value u_102593 = c.fn->held_()[0]; const Value v_102594 = c.fn->held_()[1];  Value p2_102595 = c[0]; 
if (less(u_102593, Value(0.0), 1)) {
(void)({ const Value t261021 = p2_102595; ({ const Value t261022[] = {(less(u_102593, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t261023[] = {Value(0.225), Value(0.24), Value((num(u_102593) / 0.4))}; call(G.mix39_5226, undefined, t261023, uint32_t(3)); }), ({ const Value t261024[] = {Value(0.165), Value(0.145), Value((num(u_102593) / 0.4))}; call(G.mix39_5226, undefined, t261024, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t261025[] = {Value(0.24), Value(0.278), Value(((num(u_102593) - 0.4) / 0.6))}; call(G.mix39_5226, undefined, t261025, uint32_t(3)); }), ({ const Value t261026[] = {Value(0.145), Value(0.2), Value(((num(u_102593) - 0.4) / 0.6))}; call(G.mix39_5226, undefined, t261026, uint32_t(3)); })})})), TX(17644), Value(0.0055)}; invoke(t261021, NM(168), SITE(170487), t261022, uint32_t(3)); }); });
}
(void)({ const Value t261027 = p2_102595; ({ const Value t261028[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_102594))), Value(0.09), Value(function(w19827, "", 1, {}, 2))}; invoke(t261027, NM(262), SITE(170488), t261028, uint32_t(5)); }); });
return undefined;
}
// key 165789
Value w19862(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102699 = c[0]; 
return ({ const Value t261235[] = {Value(0.7), Value(0.0), Value(function(w19863, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(942), Value((-14.0)), Value(0.5)})}), Value(function(w19864, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t261235, uint32_t(4)); });
}
// function 166734
Value w20036(const Call& c) { (void)c;   const Value enter2_103049 = c.fn->held_()[0];  Value c2_103052 = c[0]; 
return Value(!equal(c2_103052, enter2_103049));
}
// chips 166822
Value w20076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_103148 = c[0]; 
return glue({TX(17922), ({ const Value t262968 = ({ const Value t262966 = l_103148; ({ const Value t262967[] = {Value(function(w20077, "", 1, {}, 2))}; invoke(t262966, NM(41), SITE(172428), t262967, uint32_t(1)); }); }); ({ const Value t262969[] = {TX(26)}; invoke(t262968, NM(42), SITE(172429), t262969, uint32_t(1)); }); }), TX(4638)});
}
// function 166862
Value w20105(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_103194 = c.fn->held_()[0];  Value c2_103197 = c[0]; 
bool sure3_103198 = ({ Value t263194 = get(self, NM(273), SITE(172666)); equal(t263194, ({ const Value t263192 = global(NM(2406), SITE(172667)); ({ const Value t263193[] = {get(c2_103197, NM(904), SITE(172668))}; invoke(t263192, NM(2407), SITE(172669), t263193, uint32_t(1)); }); })); });
return glue({TX(17837), Value((num(({ const Value t263195 = get(self, NM(73), SITE(172670)); ({ const Value t263196[] = {c2_103197}; invoke(t263195, NM(5), SITE(172671), t263196, uint32_t(1)); }); })) - 1.0)), TX(4686), (sure3_103198 ? TX(14252) : TX(26)), TX(190), (equal(get(c2_103197, NM(835), SITE(172672)), TX(15186)) ? TX(4801) : TX(26)), TX(13714), (truthy(get(c2_103197, NM(835), SITE(172673))) ? TX(13715) : TX(26)), TX(13721), ({ const Value t263197[] = {made(SHAPE(1022), {get(g_103194, NM(3769), SITE(172674)), get(c2_103197, NM(1003), SITE(172675))})}; call(G.pic_5290, undefined, t263197, uint32_t(1)); }), TX(13648), (sure3_103198 ? TX(17977) : ({ const Value t263198[] = {get(c2_103197, NM(1903), SITE(172676))}; call(G.h3_5297, undefined, t263198, uint32_t(1)); })), TX(16697), (truthy(get(c2_103197, NM(835), SITE(172678))) ? ({ const Value t263199[] = {get(c2_103197, NM(835), SITE(172677))}; call(G.h3_5297, undefined, t263199, uint32_t(1)); }) : ({ const Value t263200[] = {c2_103197}; call(G.sum4_5300, undefined, t263200, uint32_t(1)); })), TX(17830)});
}
// function 167297
Value w20152(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_103257 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103258 = c[0]; Value i_103259 = c[1]; 
if ((Jmod(num(i_103259), 2.0) == 0.0)) {
(void)({ const Value t263395 = G.rum_5532; ({ const Value t263396[] = {Value(Jmax(50.0, num(q2_103258))), Value(0.75), Value(0.6), at14_103257->v}; invoke(t263395, NM(838), SITE(172882), t263396, uint32_t(4)); }); });
}
(void)(at14_103257->v = add(at14_103257->v, q2_103258));
return undefined;
}
// function 167670
Value w20170(const Call& c) { (void)c;   const Value el2_103289 = c.fn->held_()[0]; Box* id_103292 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value down5_103290 = c.fn->held_()[2];  Value e_103293 = c[0]; 
(void)({ const Value t263667 = e_103293; invoke(t263667, NM(2311), SITE(173083), nullptr, uint32_t(0)); });
if (truthy(get(el2_103289, NM(2343), SITE(173084)))) {
return undefined;
}
(void)(id_103292->v = get(e_103293, NM(2312), SITE(173085)));
(void)({ const Value t263668 = get(el2_103289, NM(43), SITE(173086)); ({ const Value t263669[] = {TX(2861)}; invoke(t263668, NM(437), SITE(173087), t263669, uint32_t(1)); }); });
{ try {
(void)({ const Value t263671 = el2_103289; ({ const Value t263672[] = {id_103292->v}; invoke(t263671, NM(2313), SITE(173088), t263672, uint32_t(1)); }); });
}
 catch (Thrown& t263670) { (void)t263670; 
} }
(void)call(down5_103290, undefined, nullptr, uint32_t(0));
return undefined;
}
// dn 168082
Value f20255(Value e_103353) { Globals& G = *now_; 
if (!equal(get(G.S36_5332, NM(296), SITE(173423)), TX(2686))) {
return ({ const Value t264005 = G.host3_5313; ({ const Value t264006[] = {TX(18078)}; invoke(t264005, NM(2269), SITE(173424), t264006, uint32_t(1)); }); });
}
(void)({ Value t264008; t264008 = ({ const Value t264009 = e_103353; if (t264009.none()) goto L264007; const Value t264010 = get(t264009, NM(2311), SITE(173425)); if (t264010.none()) goto L264007; call(t264010, t264009, nullptr, uint32_t(0)); }); L264007: t264008; });
(void)f5864();
return undefined;
}
// function 168422
Value w20368(const Call& c) { (void)c;   const Value code_103500 = c.fn->held_()[0];  Value c2_103504 = c[0]; 
return Value(!equal(c2_103504, code_103500));
}
// function 168633
Value w20385(const Call& c) { Globals& G = *now_; (void)c;     Value e_103520 = c[0]; 
if (truthy(get(get(get(e_103520, NM(3419), SITE(174164)), NM(2316), SITE(174165)), NM(2326), SITE(174166)))) {
{
(void)({ Value t264831 = G.S36_5332; ({ const Value t264830 = get(get(get(e_103520, NM(3419), SITE(174167)), NM(2316), SITE(174168)), NM(2326), SITE(174169)); set(t264831, NM(2326), t264830, SITE(174170)); t264830; }); });
(void)({ const Value t264832 = G.store4_4149; ({ const Value t264833[] = {TX(18470), get(G.S36_5332, NM(2326), SITE(174171))}; invoke(t264832, NM(162), SITE(174172), t264833, uint32_t(2)); }); });
(void)f5857();
}
}
return undefined;
}
// function 169504
Value w20502(const Call& c) { Globals& G = *now_; (void)c;   const Value k_103611 = c.fn->held_()[0];   
(void)({ const Value t265190 = k_103611; set(G.WARM_121, NM(117), t265190, SITE(174477)); t265190; });
return undefined;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f42, "townfolk.js:62 poly2"},
{(const void*)f50, "flow.js:16 gust"},
{(const void*)f66, "shadows.js:28 h4"},
{(const void*)w84, "leafwork.js:28 function"},
{(const void*)f208, "alpsview.js:105 ride"},
{(const void*)f262, "road.js:10 safe"},
{(const void*)w294, "road.js:129 function"},
{(const void*)f392, "road.js:194 pressure"},
{(const void*)f503, "figure.js:157 disc"}, {(const void*)w503, "figure.js:157 disc"},
{(const void*)w561, "figure.js:199 club"},
{(const void*)f619, "fauna.js:159 st5"},
{(const void*)f626, "fauna.js:183 head6"},
{(const void*)f657, "fauna.js:287 wing3"},
{(const void*)f692, "wildkin.js:132 q2"},
{(const void*)f696, "roadbeasts.js:47 leg3"},
{(const void*)f742, "stationroom.js:84 rows3"},
{(const void*)w919, "stationlocal.js:91 function"},
{(const void*)g925, "stationlocal.js:94 function"}, {(const void*)w925, "stationlocal.js:94 function"},
{(const void*)g985, "stationlocal.js:125 function"}, {(const void*)w985, "stationlocal.js:125 function"},
{(const void*)g1212, "stationrest.js:50 function"}, {(const void*)w1212, "stationrest.js:50 function"},
{(const void*)w1375, "stationmoon.js:25 function"},
{(const void*)w1574, "carart.js:1296 function"},
{(const void*)f1614, "carart.js:1387 body3"},
{(const void*)w1642, "carart.js:1453 function"},
{(const void*)w1660, "cloudpaint.js:190 f3"},
{(const void*)w1662, "cloudpaint.js:191 f3"},
{(const void*)w1686, "clouds.js:220 function"},
{(const void*)w1722, "shopwrecks.js:26 function"},
{(const void*)w1783, "groundwork.js:25 function"},
{(const void*)f1870, "roadpaint.js:90 on13"}, {(const void*)w1870, "roadpaint.js:90 on13"},
{(const void*)f1919, "shelter.js:6 inside5"},
{(const void*)f1945, "roadview.js:325 clod"},
{(const void*)f1949, "roadview.js:332 mouth2"},
{(const void*)f1966, "roadview.js:356 shimmer"},
{(const void*)f2027, "roadview.js:470 sunk"},
{(const void*)w2209, "roadview.js:269 function"},
{(const void*)f2236, "roadview.js:539 RZ"},
{(const void*)w2249, "roadview.js:569 function"},
{(const void*)w2251, "roadview.js:570 tracks"},
{(const void*)f2275, "roadview.js:767 Y"},
{(const void*)f2289, "roadview.js:791 G15"},
{(const void*)f2302, "alpsland.js:41 sun"},
{(const void*)f2308, "alpsland.js:64 fronts3"}, {(const void*)w2308, "alpsland.js:64 fronts3"},
{(const void*)f2325, "tow.js:14 dim11"}, {(const void*)w2325, "tow.js:14 dim11"},
{(const void*)w2714, "asiaplaces.js:52 function"},
{(const void*)f2718, "asiaplaces.js:58 kind3"},
{(const void*)w2734, "asiaplaces.js:91 function"},
{(const void*)w2790, "africaplaces.js:97 function"},
{(const void*)f2882, "floridaplaces.js:79 ground4"},
{(const void*)f2890, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2890, "floridaplaces.js:102 spanishhouse"},
{(const void*)w2905, "floridaplaces.js:133 function"},
{(const void*)f2913, "floridacity.js:38 r"},
{(const void*)f2978, "mooncity.js:48 sunLamps"},
{(const void*)f3129, "mooncity.js:228 streetGlass"},
{(const void*)f3196, "moonlockview.js:88 locks"},
{(const void*)w3242, "dreamview.js:18 function"},
{(const void*)f3251, "dreamview.js:37 el2"},
{(const void*)w3304, "japankit.js:143 function"},
{(const void*)f3455, "japantokyo.js:230 frontsCity"}, {(const void*)w3455, "japantokyo.js:230 frontsCity"},
{(const void*)w3493, "japansights.js:39 function"},
{(const void*)f3509, "japansights.js:65 gamehall"}, {(const void*)w3509, "japansights.js:65 gamehall"},
{(const void*)f3566, "mould.js:12 note2"},
{(const void*)w3685, "bridges.js:40 function"},
{(const void*)f3774, "mend.js:18 area5"},
{(const void*)w3922, "form3.js:157 function"},
{(const void*)w3929, "form3.js:175 function"},
{(const void*)w4037, "meet.js:42 function"},
{(const void*)f4142, "cliffs.js:13 W8"},
{(const void*)w4155, "wetland.js:12 e"},
{(const void*)f4359, "solid.js:116 back4"}, {(const void*)w4359, "solid.js:116 back4"},
{(const void*)w4368, "solid.js:121 function"},
{(const void*)w4402, "traffic.js:48 function"},
{(const void*)f4442, "traffic.js:520 lug"},
{(const void*)w4506, "sides.js:11 clip"},
{(const void*)f4528, "scene.js:213 person4"}, {(const void*)w4528, "scene.js:213 person4"},
{(const void*)f4555, "order.js:10 fun"}, {(const void*)w4555, "order.js:10 fun"},
{(const void*)f4583, "rival.js:11 calm"},
{(const void*)w4704, "builder.js:47 step"},
{(const void*)f4774, "story.js:586 away3"}, {(const void*)w4774, "story.js:586 away3"},
{(const void*)f4801, "career.js:252 dnf"},
{(const void*)w4819, "career.js:338 function"},
{(const void*)w5266, "shopdrive.js:47 function"},
{(const void*)w5313, "shophome.js:64 function"},
{(const void*)f5335, "shophome.js:106 idle3"}, {(const void*)w5335, "shophome.js:106 idle3"},
{(const void*)w5462, "shopshed.js:240 fx"},
{(const void*)w5636, "shopacts.js:139 at"},
{(const void*)w5705, "shopdeal.js:100 function"},
{(const void*)w5719, "shopdeal.js:115 function"},
{(const void*)f5766, "shopfilm.js:51 filmsFor"},
{(const void*)w5855, "main.js:365 function"},
{(const void*)f5866, "main.js:417 sitIn"},
{(const void*)w5918, "report.js:18 function"},
{(const void*)w5988, "motion.js:19 lively"},
{(const void*)w5995, "motion.js:38 zero"},
{(const void*)w6033, "tune.js:18 dynoGrid"},
{(const void*)w6041, "draw.js:18 step"},
{(const void*)w6163, "dials2.js:35 back"},
{(const void*)w6165, "dials2.js:45 max"},
{(const void*)w6202, "dials2.js:150 function"},
{(const void*)w6254, "dials2.js:286 max"},
{(const void*)w6298, "dials2.js:382 function"},
{(const void*)w6300, "dials2.js:386 back"},
{(const void*)w6335, "dials.js:24 text"},
{(const void*)w6349, "dials.js:64 rect"},
{(const void*)w6376, "dials.js:108 point"},
{(const void*)w6461, "dials.js:313 live"},
{(const void*)w6537, "dials.js:399 live"},
{(const void*)w6544, "dials.js:406 function"},
{(const void*)w6598, "sightnames.js:48 say"},
{(const void*)w6791, "germanydom.js:45 has"},
{(const void*)w6829, "alpsview.js:33 hut"},
{(const void*)w6845, "alpsview.js:44 function"},
{(const void*)w6892, "alpsview.js:125 marmots"},
{(const void*)w6903, "alpsview.js:137 sledge"},
{(const void*)w6924, "alpsview.js:157 snowpoles"},
{(const void*)w6934, "window.js:6 function"},
{(const void*)w6983, "germanysights.js:102 bastion"},
{(const void*)w7023, "germanyland.js:6 lakes"},
{(const void*)w7094, "germanyland.js:161 dug"},
{(const void*)w7278, "roadhorn.js:21 honk"},
{(const void*)w7524, "figure.js:5 lim"},
{(const void*)w7542, "figure.js:24 eat"},
{(const void*)w7553, "figure.js:35 engine"},
{(const void*)w7618, "figure.js:101 cradle"},
{(const void*)w7699, "wildkin.js:139 monkeyWalk"},
{(const void*)w7801, "stationroom.js:22 function"},
{(const void*)w7835, "roadstop.js:47 r"},
{(const void*)w7839, "roadstop.js:79 front"},
{(const void*)w7846, "roadstop.js:97 shop"},
{(const void*)w7877, "roadstop.js:142 move"},
{(const void*)w8017, "stationplays.js:101 function"},
{(const void*)w8147, "stationlife.js:136 play"},
{(const void*)w8263, "stationlife.js:255 parasol"},
{(const void*)w8397, "paint.js:81 draw"},
{(const void*)w8520, "shopthings.js:1 jack"},
{(const void*)w8537, "shopthings.js:1 stand"},
{(const void*)f8559, "roadage.js:53 by2"},
{(const void*)w8585, "roadage.js:81 function"},
{(const void*)w8617, "roadage.js:122 function"},
{(const void*)w8630, "roadage.js:143 function"},
{(const void*)w8661, "cloudpaint.js:77 bank2"},
{(const void*)w8679, "cloudpaint.js:142 hook"},
{(const void*)w8680, "cloudpaint.js:144 function"},
{(const void*)w8804, "wild.js:67 barrel"},
{(const void*)w8826, "wild.js:93 function"},
{(const void*)w8837, "wild.js:119 function"},
{(const void*)w8858, "wild.js:149 swarm"},
{(const void*)w8919, "weatherview.js:145 at"},
{(const void*)f9048, "shopwrecks.js:67 turn5"},
{(const void*)w9178, "stills.js:32 function"},
{(const void*)w9244, "roadview.js:152 dodges"},
{(const void*)w9264, "alpssights.js:33 romanchurch"},
{(const void*)w9418, "alpsregions.js:5 autumn"},
{(const void*)w9435, "alpsregions.js:41 function"},
{(const void*)w9437, "alpsregions.js:41 function"},
{(const void*)w9472, "alpslittles.js:49 function"},
{(const void*)w9518, "alps.js:80 shop"},
{(const void*)w9565, "nevadaview.js:41 prickly"},
{(const void*)w9584, "nevadaview.js:166 function"},
{(const void*)w9759, "nevadaland.js:178 function"},
{(const void*)w9798, "nevadathird.js:4 day5"},
{(const void*)w9827, "nevadasights.js:21 liner"},
{(const void*)w9828, "nevadasights.js:22 fighter"},
{(const void*)w9906, "nevadasights.js:112 function"},
{(const void*)w9956, "nevadasights.js:165 hotspring"},
{(const void*)w10119, "nevadacity.js:11 function"},
{(const void*)w10121, "nevadacity.js:13 down"},
{(const void*)w10166, "nevadacity.js:114 function"},
{(const void*)w10289, "africalittles.js:34 each"},
{(const void*)w10331, "africalittles.js:62 pupils"},
{(const void*)w10345, "africalittles.js:73 fireside"},
{(const void*)w10378, "africaview.js:7 wheel4"},
{(const void*)w10412, "africaview.js:38 function"},
{(const void*)w10444, "africaview.js:68 pinnacles"},
{(const void*)w10559, "africamarket.js:47 function"},
{(const void*)w10671, "asiaview.js:285 function"},
{(const void*)w10685, "asiaview.js:301 scoot"},
{(const void*)w10700, "asiaview.js:325 buffalo"},
{(const void*)w10716, "asiaview.js:352 tiger"},
{(const void*)f10722, "asiaview.js:361 top2"},
{(const void*)w10798, "asiaplaces.js:187 function"},
{(const void*)w10811, "asiaplaces.js:199 function"},
{(const void*)w11291, "floridaview.js:234 dolphins"},
{(const void*)w11446, "floridaplaces.js:202 function"},
{(const void*)w11507, "floridaplaces.js:256 canoes"},
{(const void*)w11863, "mooncity.js:86 KIOSK"},
{(const void*)w11942, "moonlockview.js:62 function"},
{(const void*)w11970, "moonsights.js:15 printer"},
{(const void*)w12088, "dreamview.js:157 bouldertrack"},
{(const void*)w12129, "japankit.js:16 wood"},
{(const void*)w12237, "japantokyo.js:154 rail"},
{(const void*)w12249, "japantokyo.js:163 villa"},
{(const void*)w12327, "japanplaces.js:60 rockpair"},
{(const void*)w12349, "japanplaces.js:80 footbath"},
{(const void*)w12410, "japanlittles.js:61 function"},
{(const void*)w12434, "japanlittles.js:85 vendrow"},
{(const void*)w12573, "japan.js:94 species"},
{(const void*)f12673, "rails.js:62 r"}, {(const void*)w12673, "rails.js:62 r"},
{(const void*)w12723, "sites.js:33 gable"},
{(const void*)w12732, "sites.js:45 lorry"},
{(const void*)w12862, "sites.js:251 up"},
{(const void*)w12947, "moon.js:25 closed"},
{(const void*)w13006, "moon.js:70 function"},
{(const void*)w13024, "moon.js:89 o"},
{(const void*)f13045, "moon.js:107 bar3"},
{(const void*)f13061, "moon.js:118 mine5"},
{(const void*)f13072, "moon.js:127 o"}, {(const void*)w13072, "moon.js:127 o"},
{(const void*)w13100, "moon.js:143 function"},
{(const void*)w13146, "moon.js:155 o"},
{(const void*)w13275, "lineup.js:5 mix7"},
{(const void*)w13298, "loose.js:40 constructor"},
{(const void*)w13405, "scene.js:80 function"},
{(const void*)w13473, "scene.js:118 tube"},
{(const void*)w13668, "pen.js:35 plate"},
{(const void*)w13760, "traffic.js:168 vanface"},
{(const void*)w13819, "traffic.js:272 lid"},
{(const void*)w13823, "traffic.js:278 lid"},
{(const void*)w13828, "traffic.js:283 lid"},
{(const void*)w14025, "traffic.js:629 moontail"},
{(const void*)w14062, "traffic.js:667 nose"},
{(const void*)f14140, "eight.js:577 key7"},
{(const void*)f14159, "young.js:7 at14"},
{(const void*)w14174, "young.js:19 paint2"},
{(const void*)w14265, "young.js:755 dash"},
{(const void*)w14292, "street.js:157 draw"},
{(const void*)w14344, "icons.js:7 el"},
{(const void*)w14346, "icons.js:11 pane7"},
{(const void*)w14437, "cars3.js:144 dash"},
{(const void*)w14444, "cars3.js:213 draw"},
{(const void*)w14467, "cars3.js:423 front"},
{(const void*)w14550, "hoods.js:20 jets"},
{(const void*)w14844, "others.js:38 function"},
{(const void*)w14892, "view.js:11 snowy"},
{(const void*)w15015, "clocks.js:123 on"},
{(const void*)w15147, "street.js:3 crank2"},
{(const void*)w15174, "eight.js:75 function"},
{(const void*)w15180, "eight.js:94 after"},
{(const void*)w15231, "cab.js:19 health"},
{(const void*)w15295, "scene.js:87 leafOf"},
{(const void*)w15411, "scene.js:436 tyres"},
{(const void*)w15448, "scene.js:600 function"},
{(const void*)w15474, "crash.js:9 function"},
{(const void*)w15487, "crash.js:44 step"},
{(const void*)w15548, "ride.js:61 function"},
{(const void*)w15758, "crowd.js:232 function"},
{(const void*)w15809, "surroundlife.js:8 work"},
{(const void*)w15846, "surroundlife.js:47 function"},
{(const void*)w15878, "surroundlife.js:80 function"},
{(const void*)w15901, "surroundlife.js:104 function"},
{(const void*)w15909, "surroundlife.js:113 function"},
{(const void*)w15942, "surroundlife.js:148 function"},
{(const void*)w15973, "surroundlife.js:180 function"},
{(const void*)w15990, "surroundlife.js:199 function"},
{(const void*)w16079, "surround.js:81 function"},
{(const void*)w16085, "surround.js:88 function"},
{(const void*)w16174, "surround.js:166 function"},
{(const void*)w16218, "surround.js:231 function"},
{(const void*)w16252, "surround.js:288 function"},
{(const void*)w16255, "surround.js:293 function"},
{(const void*)w16357, "station.js:216 breeze"},
{(const void*)w16396, "announcer.js:20 constructor"},
{(const void*)w16425, "announcer.js:56 function"},
{(const void*)f16661, "venue.js:159 yo"},
{(const void*)w16683, "roaddock.js:22 function"},
{(const void*)w16709, "tour.js:18 clamp26"},
{(const void*)w16725, "tour.js:43 end"},
{(const void*)w16749, "tour.js:76 event"},
{(const void*)w16822, "pad.js:22 clutch2"},
{(const void*)w16855, "rumble.js:7 constructor"},
{(const void*)w16863, "rumble.js:17 beat3"},
{(const void*)w16937, "story.js:140 lines"},
{(const void*)w16952, "story.js:173 ask"},
{(const void*)w17083, "story.js:404 none"},
{(const void*)w17105, "story.js:439 tease"},
{(const void*)w17123, "story.js:486 function"},
{(const void*)w17134, "story.js:507 function"},
{(const void*)w17151, "career.js:14 money"},
{(const void*)w17162, "career.js:76 carName"},
{(const void*)w17328, "career.js:466 text"},
{(const void*)w17524, "career.js:893 ch"},
{(const void*)w17648, "career.js:980 function"},
{(const void*)w17697, "careerrun.js:48 pass"},
{(const void*)w17888, "shopollie.js:1 lift"},
{(const void*)w17954, "shopollie.js:87 css9"},
{(const void*)w18008, "shopollie.js:149 haul2"},
{(const void*)w18037, "shopollie.js:182 function"},
{(const void*)w18040, "shopollie.js:183 at"},
{(const void*)w18054, "shopollie.js:187 at"},
{(const void*)w18077, "shophome.js:1 answer"},
{(const void*)w18147, "shophome.js:5 S18"},
{(const void*)w18176, "shophome.js:35 pinion"},
{(const void*)w18269, "shophome.js:139 at"},
{(const void*)w18332, "shopshed.js:72 function"},
{(const void*)w18350, "shopshed.js:94 function"},
{(const void*)w18417, "shoppaint.js:8 rgb7"},
{(const void*)w18473, "shoplife.js:23 function"},
{(const void*)w18579, "shoplife.js:57 function"},
{(const void*)w18614, "shopsound.js:5 db4"},
{(const void*)w18631, "shopsound.js:30 new_"},
{(const void*)w18678, "shop.js:33 function"},
{(const void*)w18775, "shopview.js:18 hold"},
{(const void*)w18874, "shopbig.js:21 flash3"},
{(const void*)w18980, "firstplaces.js:103 spots"},
{(const void*)w19035, "firstevening.js:32 hand3"},
{(const void*)w19091, "firstevening.js:146 function"},
{(const void*)w19093, "firstevening.js:151 function"},
{(const void*)f19111, "firstevening.js:173 n0"},
{(const void*)w19349, "weekcard.js:117 phood"},
{(const void*)w19520, "storyart.js:54 function"},
{(const void*)w19616, "storyart.js:111 function"},
{(const void*)w19738, "storyart.js:172 live"},
{(const void*)w19826, "storyart.js:200 function"},
{(const void*)w19862, "storyart.js:214 key"},
{(const void*)w20036, "careerview.js:189 function"},
{(const void*)w20076, "careerview.js:235 chips"},
{(const void*)w20105, "careerview.js:254 function"},
{(const void*)w20152, "main.js:121 function"},
{(const void*)w20170, "main.js:211 function"},
{(const void*)f20255, "main.js:275 dn"},
{(const void*)w20368, "main.js:372 function"},
{(const void*)w20385, "main.js:396 function"},
{(const void*)w20502, "main.js:567 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
