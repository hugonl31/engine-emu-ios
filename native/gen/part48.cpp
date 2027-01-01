#include "game.hpp"
// of4 9780
Value f28(Value l_8346, double n3_8347, Value r_8334) { 
return element(l_8346, double(i32(({ Value t346 = ({ const Value t345[] = {Value(n3_8347)}; call(r_8334, undefined, t345, uint32_t(1)); }); (num(t346) * num(lengthOf(l_8346, SITE(244)))); })) | i32(0.0)));
}
// folkIn 9949
Value f34(Value w_8384, Value a2_8385, Value b_8386, Value time_8387, Value q2_8388) { Globals& G = *now_; if (missing(q2_8388)) q2_8388 = Value(object()); 
Value out10_8389 = Value(array()); Value land2_8390 = get(w_8384, NM(79), SITE(302));
if (truthy(({ const bool t384 = equal(get(land2_8390, NM(50), SITE(303)), TX(64)); t384 ? Value(t384) : get(w_8384, NM(123), SITE(304)); }))) {
return out10_8389;
}
Value built3_8391 = ({ double t385 = (num(a2_8385) - 400.0); f33(w_8384, Value(t385), add(b_8386, Value(400.0))); });
{ double f3_8392 = (std::floor((num(a2_8385) / G.FIELD2_385)) - 2.0);
for (; ({ double t387 = f3_8392; (t387 <= (std::floor((num(b_8386) / G.FIELD2_385)) + 2.0)); }); (f3_8392 = (f3_8392 + 1.0))) {
{
double s0_8393 = ({ double t388 = f3_8392; (t388 * G.FIELD2_385); });
if ((s0_8393 < 0.0)) {
continue;
}
Value c2_8394 = ({ const Value t389 = w_8384; ({ const Value t390[] = {Value(s0_8393)}; invoke(t389, NM(118), SITE(305), t390, uint32_t(1)); }); }); Value R5_8395 = get(c2_8394, NM(121), SITE(306));
if (!truthy(({ Value t392; t392 = ({ const Value t393 = R5_8395; if (t393.none()) goto L391; get(t393, NM(130), SITE(307)); }); L391: t392; }))) {
continue;
}
double n0_8396 = ({ double t404 = ({ double t402 = ({ double t400 = (1.6 * num(({ const Value t395 = ({ Value t394 = G.MANY2_387; element(t394, get(c2_8394, NM(120), SITE(308))); }); !t395.none() ? t395 : Value(2.8); }))); (t400 * num(({ const Value t396[] = {({ const Value t397 = get(q2_8388, NM(133), SITE(309)); !t397.none() ? t397 : Value(13.0); }), ({ const Value t398 = G.LATE3_388; ({ const Value t399[] = {get(c2_8394, NM(120), SITE(310))}; invoke(t398, NM(58), SITE(311), t399, uint32_t(1)); }); })}; call(G.busy_389, undefined, t396, uint32_t(2)); }))); }); (t402 * (1.0 - (0.6 * num(({ const Value t401 = get(q2_8388, NM(134), SITE(312)); truthy(t401) ? t401 : Value(0.0); }))))); }); (t404 * (less(({ const Value t403 = get(q2_8388, NM(135), SITE(313)); !t403.none() ? t403 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t405((truthy(get(q2_8388, NM(136), SITE(314))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t405.next();) { Value side8_8397 = t405.now();
{
double e_8398 = (less(side8_8397, Value(0.0), 1) ? 40.0 : 0.0); Value h0_8399 = ({ const Value t406[] = {get(w_8384, NM(137), SITE(315)), Value((5200.0 + e_8398)), Value(f3_8392)}; call(G.hash_264, undefined, t406, uint32_t(3)); }); double n3_8400 = std::floor(num(({ double t408 = (n0_8396 * (0.35 + (1.3 * num(h0_8399)))); add(Value(t408), ({ const Value t407[] = {get(w_8384, NM(137), SITE(316)), Value((5201.0 + e_8398)), Value(f3_8392)}; call(G.hash_264, undefined, t407, uint32_t(3)); })); })));
{ double j_8401 = 0.0;
for (; (j_8401 < n3_8400); (j_8401 = (j_8401 + 1.0))) {
(void)({ double t410 = f3_8392; f37(w_8384, c2_8394, t410, j_8401, side8_8397, time_8387, a2_8385, b_8386, q2_8388, out10_8389, built3_8391); });
} }
}
}
}
} }
return (truthy(get(q2_8388, NM(138), SITE(317))) ? out10_8389 : f35(out10_8389));
}
// set8 10916
Value f107(Value k_8960, Value q2_8961, Value c2_8952, Value was_8955) { 
if (truthy(({ const Value t1110 = get(get(global(NM(51), SITE(780)), NM(235), SITE(781)), NM(236), SITE(782)); ({ const Value t1111[] = {c2_8952, k_8960}; invoke(t1110, NM(237), SITE(783), t1111, uint32_t(2)); }); }))) {
(void)({ const Value t1112 = element(c2_8952, k_8960); put(was_8955, k_8960, t1112); t1112; });
}
(void)({ const Value t1113 = q2_8961; put(c2_8952, k_8960, t1113); t1113; });
return undefined;
}
// off3 12217
double f195(double i_9654, Value T6_9650, Value PX_9611, Value box11_9613, double pad3_9630, Value right2_9614) { 
const Value t2381 = listOf(element(T6_9650, i_9654)); Value X_9655 = element(t2381, 0.0); Value n3_9656 = element(t2381, 1.0); Value q2_9657 = element(t2381, 2.0); Value a2_9658 = ({ const Value t2382[] = {X_9655, n3_9656}; call(PX_9611, undefined, t2382, uint32_t(2)); }); Value e_9659 = ({ const Value t2383[] = {X_9655, q2_9657}; call(PX_9611, undefined, t2383, uint32_t(2)); });
return ((Jmax(num(a2_9658), num(e_9659)) < (num(get(box11_9613, NM(7), SITE(1614))) - pad3_9630)) ? (-1.0) : (less(Value(Jmin(num(a2_9658), num(e_9659))), add(right2_9614, Value(pad3_9630)), 1) ? 1.0 : 0.0));
}
// cathedral 13394
Value f233(Value K2_9964, Value T6_9965, Value seed2_9966) { Globals& G = *now_; 
Value P15_9967 = f139(K2_9964, ({ const Value t2879[] = {K2_9964, ({ Obj* t2880 = object(2); copyInto(t2880, T6_9965); t2880->put(NM(139), ({ const Value t2881 = get(T6_9965, NM(139), SITE(1889)); truthy(t2881) ? t2881 : Value(150.0); })); Value{t2880}; })}; call(G.lit3_591, undefined, t2879, uint32_t(2)); }), undefined); Value s2_9968 = ({ const Value t2882[] = {Value(0.94)}; call(G.stone_592, undefined, t2882, uint32_t(1)); }); Value glass3_9969 = ({ const Value t2883[] = {K2_9964}; call(G.windowsLit_590, undefined, t2883, uint32_t(1)); }); Value S210_9970 = ({ const Value t2884[] = {Value(0.8)}; call(G.stone_592, undefined, t2884, uint32_t(1)); });
(void)({ const Value t2889 = ({ const Value t2885 = K2_9964; ({ const Value t2886[] = {({ const Value t2887 = K2_9964; ({ const Value t2888[] = {get(get(K2_9964, NM(192), SITE(1890)), NM(79), SITE(1891)), G.BLACK2_467, Value(0.4)}; invoke(t2887, NM(264), SITE(1892), t2888, uint32_t(3)); }); }), Value(0.5)}; invoke(t2885, NM(263), SITE(1893), t2886, uint32_t(2)); }); }); set(P15_9967, NM(384), t2889, SITE(1894)); t2889; });
(void)f231(K2_9964, P15_9967, 6.0, 27.0, 157.0, ({ const Value t2890[] = {Value(0.86)}; call(G.stone_592, undefined, t2890, uint32_t(1)); }));
(void)({ const Value t2891 = P15_9967; ({ const Value t2892[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_9968}; invoke(t2891, NM(113), SITE(1895), t2892, uint32_t(5)); }); });
(void)({ const Value t2893 = P15_9967; ({ const Value t2894[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2895 = P15_9967; ({ const Value t2896[] = {G.LEAD2_584}; invoke(t2895, NM(279), SITE(1896), t2896, uint32_t(1)); }); })}; invoke(t2893, NM(275), SITE(1897), t2894, uint32_t(2)); }); });
if (less(get(P15_9967, NM(265), SITE(1898)), Value(0.8), 1)) {
(void)({ const Value t2897 = P15_9967; ({ const Value t2898[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_9967, NM(265), SITE(1899))))))}; invoke(t2897, NM(276), SITE(1900), t2898, uint32_t(3)); }); });
}
Value l_9971 = Value(array()); Value pin_9972 = Value(array()); Value fly3_9973 = Value(array());
{ double e_9974 = 0.0;
for (; (e_9974 < 13.0); (e_9974 = (e_9974 + 1.0))) {
{
double a2_9975 = (36.0 + (e_9974 * 7.4));
if (((a2_9975 > 71.0) && (a2_9975 < 92.0))) {
continue;
}
(void)({ const Value t2900 = l_9971; ({ const Value t2901[] = {listed({Value((a2_9975 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2900, NM(2), SITE(1901), t2901, uint32_t(1)); }); });
if (less(get(P15_9967, NM(265), SITE(1902)), Value(1.4), 1)) {
(void)({ const Value t2902 = l_9971; ({ const Value t2903[] = {listed({Value((a2_9975 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2902, NM(2), SITE(1903), t2903, uint32_t(1)); }); });
}
(void)({ const Value t2904 = pin_9972; ({ const Value t2905[] = {listed({Value(a2_9975), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2904, NM(2), SITE(1904), t2905, uint32_t(1)); }); });
(void)({ const Value t2906 = fly3_9973; ({ const Value t2907[] = {listed({listed({Value(a2_9975), Value(34.0)}), listed({Value((a2_9975 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_9975 - 0.1)), Value(28.0)}), listed({Value((a2_9975 + 0.2)), Value(38.0)})})}; invoke(t2906, NM(2), SITE(1905), t2907, uint32_t(2)); }); });
}
} }
(void)({ const Value t2908[] = {P15_9967, l_9971, glass3_9969}; call(G.arches_588, undefined, t2908, uint32_t(3)); });
(void)({ const Value t2909 = P15_9967; ({ const Value t2910[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_9968}; invoke(t2909, NM(113), SITE(1906), t2910, uint32_t(5)); }); });
(void)({ const Value t2911 = P15_9967; ({ const Value t2912[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2913 = P15_9967; ({ const Value t2914[] = {G.LEAD2_584}; invoke(t2913, NM(279), SITE(1907), t2914, uint32_t(1)); }); })}; invoke(t2911, NM(275), SITE(1908), t2912, uint32_t(2)); }); });
(void)({ const Value t2915[] = {P15_9967, (truthy(lengthOf(({ const Value t2920 = l_9971; ({ const Value t2921[] = {Value(function(w234, "", 1, {}, 2))}; invoke(t2920, NM(53), SITE(1912), t2921, uint32_t(1)); }); }), SITE(1913))) ? ({ const Value t2916 = l_9971; ({ const Value t2917[] = {Value(function(w235, "", 1, {}, 2))}; invoke(t2916, NM(53), SITE(1909), t2917, uint32_t(1)); }); }) : ({ const Value t2918 = global(NM(175), SITE(1910)); ({ const Value t2919[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w236, "", 2, {}, 2))}; invoke(t2918, NM(131), SITE(1911), t2919, uint32_t(2)); }); })), glass3_9969}; call(G.arches_588, undefined, t2915, uint32_t(3)); });
{ double e_9980 = 0.0;
for (; (e_9980 < 13.0); (e_9980 = (e_9980 + 1.0))) {
{
double a2_9981 = (36.0 + (e_9980 * 7.4));
if (((a2_9981 > 71.0) && (a2_9981 < 92.0))) {
continue;
}
(void)({ const Value t2923 = P15_9967; ({ const Value t2924[] = {Value((a2_9981 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_9968, Value(less(get(P15_9967, NM(265), SITE(1914)), Value(1.2), 1))}; invoke(t2923, NM(113), SITE(1915), t2924, uint32_t(6)); }); });
}
} }
(void)({ const Value t2925 = P15_9967; ({ const Value t2926[] = {fly3_9973, S210_9970, Value(Jmax(1.2, (0.8 * num(get(P15_9967, NM(265), SITE(1916))))))}; invoke(t2925, NM(276), SITE(1917), t2926, uint32_t(3)); }); });
(void)({ const Value t2927[] = {P15_9967, pin_9972, S210_9970}; call(G.spikes_589, undefined, t2927, uint32_t(3)); });
(void)({ const Value t2928 = P15_9967; ({ const Value t2929[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_9968}; invoke(t2928, NM(113), SITE(1918), t2929, uint32_t(5)); }); });
(void)({ const Value t2930 = P15_9967; ({ const Value t2931[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_9968}; invoke(t2930, NM(275), SITE(1919), t2931, uint32_t(2)); }); });
(void)({ const Value t2932[] = {P15_9967, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_9969}; call(G.arches_588, undefined, t2932, uint32_t(3)); });
(void)({ const Value t2933[] = {P15_9967, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_9970}; call(G.spikes_589, undefined, t2933, uint32_t(3)); });
if (less(get(P15_9967, NM(265), SITE(1920)), Value(1.2), 1)) {
{
(void)({ const Value t2934 = P15_9967; ({ const Value t2935[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_9970, Value(1.2)}; invoke(t2934, NM(276), SITE(1921), t2935, uint32_t(3)); }); });
(void)({ const Value t2936 = P15_9967; ({ const Value t2937[] = {Value(82.5), Value(52.0), Value(3.0), glass3_9969}; invoke(t2936, NM(262), SITE(1922), t2937, uint32_t(4)); }); });
}
}
(void)({ const Value t2938 = P15_9967; ({ const Value t2939[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_9968}; invoke(t2938, NM(275), SITE(1923), t2939, uint32_t(2)); }); });
(void)({ const Value t2940 = P15_9967; ({ const Value t2941[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2942 = P15_9967; ({ const Value t2943[] = {G.LEAD2_584}; invoke(t2942, NM(279), SITE(1924), t2943, uint32_t(1)); }); })}; invoke(t2940, NM(275), SITE(1925), t2941, uint32_t(2)); }); });
(void)({ const Value t2944[] = {P15_9967, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_9969}; call(G.arches_588, undefined, t2944, uint32_t(3)); });
(void)({ const Value t2945 = P15_9967; ({ const Value t2946[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_9968}; invoke(t2945, NM(275), SITE(1926), t2946, uint32_t(2)); }); });
(void)({ const Value t2947[] = {P15_9967, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_9969}; call(G.arches_588, undefined, t2947, uint32_t(3)); });
(void)({ const Value t2948[] = {P15_9967, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_9970}; call(G.spikes_589, undefined, t2948, uint32_t(3)); });
(void)({ const Value t2949 = P15_9967; ({ const Value t2950[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_584}; invoke(t2949, NM(275), SITE(1927), t2950, uint32_t(2)); }); });
(void)({ const Value t2951[] = {P15_9967, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_584}; call(G.spikes_589, undefined, t2951, uint32_t(3)); });
(void)f231(K2_9964, P15_9967, 0.0, 29.0, 157.0, s2_9968);
(void)({ const Value t2952 = P15_9967; ({ const Value t2953[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_9968}; invoke(t2952, NM(113), SITE(1928), t2953, uint32_t(5)); }); });
(void)({ const Value t2954[] = {P15_9967, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_9970}; call(G.spikes_589, undefined, t2954, uint32_t(3)); });
(void)({ seed2_9966; undefined; });
return undefined;
}
// X 18215
Value f294(Value a2_10455, Value x_10427, Value m3_10429) { 
return add(x_10427, Value((num(a2_10455) * num(m3_10429))));
}
Value w294(const Call& c) { (void)c; const Value x_10427 = c.fn->held_()[0]; const Value m3_10429 = c.fn->held_()[1]; return Value(f294(c[0], x_10427, m3_10429)); }
// function 20342
Value w319(const Call& c) { Globals& G = *now_; (void)c;     Value i_10669 = c[0]; 
return ({ Value t4552 = G.CALM_806; element(t4552, get(i_10669, NM(57), SITE(2902))); });
}
// least 20347
Value f321(Value a2_10674, Value b_10675, Value calm2_10653) { Globals& G = *now_; 
return ({ const Value t4557 = calm2_10653; ({ const Value t4558[] = {Value(function(w322, "", 2, {a2_10674, b_10675}, 2)), Value(G.SMALLEST_804)}; invoke(t4557, NM(429), SITE(2907), t4558, uint32_t(2)); }); });
}
// trend 20522
Value w342(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10851 = c.fn->held_()[0]; const Value Ha_10780 = c.fn->held_()[1]; const double a2_10853 = num(c.fn->held_()[2]); const Value Hb_10781 = c.fn->held_()[3]; const Value L5_10779 = c.fn->held_()[4]; const double b_10854 = num(c.fn->held_()[5]);  Value x2_10856 = c[0]; 
return ({ Value t5124 = add(V5_10851, Value(({ double t5121 = (num(Ha_10780) - num(V5_10851)); (t5121 * (1.0 - num(({ const Value t5120[] = {x2_10856, Value(0.0), Value(a2_10853)}; call(G.ease_263, undefined, t5120, uint32_t(3)); })))); }))); add(t5124, Value(({ double t5123 = (num(Hb_10781) - num(V5_10851)); (t5123 * (1.0 - num(({ const Value t5122[] = {Value((num(L5_10779) - num(x2_10856))), Value(0.0), Value(b_10854)}; call(G.ease_263, undefined, t5122, uint32_t(3)); })))); }))); });
}
// function 20772
Value w381(const Call& c) { (void)c;   const Value high4_10806 = c.fn->held_()[0]; const Value e_11027 = c.fn->held_()[1]; const Value humps_10804 = c.fn->held_()[2]; const double m3_10795 = num(c.fn->held_()[3]); const Value X_10793 = c.fn->held_()[4]; const Value E2_10801 = c.fn->held_()[5]; const Value H6_10799 = c.fn->held_()[6]; const Value G21_10800 = c.fn->held_()[7];  Value u_11029 = c[0]; 
return Value(std::fabs(num(element(f351(add(e_11027, u_11029), humps_10804, m3_10795, X_10793, E2_10801, H6_10799, G21_10800), 1.0))));
}
// function 20785
Value w383(const Call& c) { (void)c;   Box* x2_11011 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_11031 = c[0]; 
return Value((std::fabs(({ Value t5310 = element(q2_11031, 1.0); (num(t5310) - num(x2_11011->v)); })) < 150.0));
}
// function 20817
Value w386(const Call& c) { Globals& G = *now_; (void)c;   const Value r_10777 = c.fn->held_()[0]; const Value R5_10776 = c.fn->held_()[1];  Value q2_11045 = c[0]; Value i_11046 = c[1]; 
if (truthy(({ const Value t5313 = i_11046; !truthy(t5313) ? t5313 : ({ const Value t5311 = r_10777; ({ const Value t5312[] = {Value((num(get(R5_10776, NM(504), SITE(3356))) * 0.5))}; invoke(t5311, NM(424), SITE(3357), t5312, uint32_t(1)); }); }); }))) {
(void)({ const Value t5314 = global(NM(51), SITE(3358)); ({ const Value t5315[] = {q2_11045, G.GRAVEL_819}; invoke(t5314, NM(470), SITE(3359), t5315, uint32_t(2)); }); });
}
return undefined;
}
// even 20475
Value f424(Value q2_11180, Box* REG_10709) { 
return ({ const Value t5485 = f407(q2_11180, TX(61), REG_10709); truthy(t5485) ? t5485 : f407(q2_11180, TX(236), REG_10709); });
}
// patch 22475
Value f533(Value f3_11754, double W9_11755, double H6_11756, double s2_11757, double x02_11758, Value high4_11759, Value to2_11760) { 
Value P15_11761 = ({ const Value t6209 = ({ const Value t6207 = get(f3_11754, NM(276), SITE(3995)); ({ const Value t6208[] = {Value(function(w534, "", 1, {}, 2))}; invoke(t6207, NM(53), SITE(3996), t6208, uint32_t(1)); }); }); ({ const Value t6210[] = {Value(function(w535, "", 1, {Value(x02_11758), Value(s2_11757), high4_11759}, 2))}; invoke(t6209, NM(16), SITE(3997), t6210, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_11761, SITE(3998)))) {
return undefined;
}
double r_11762 = Jmax(0.0, Jround(((num(get(f3_11754, NM(581), SITE(3999))) * s2_11757) / 2.0))); double m3_11763 = ((3.0 * r_11762) + 2.0); Value xs_11764 = ({ const Value t6212 = ({ const Value t6211 = P15_11761; invoke(t6211, NM(582), SITE(4000), nullptr, uint32_t(0)); }); ({ const Value t6213[] = {Value(function(w537, "", 1, {}, 2))}; invoke(t6212, NM(16), SITE(4001), t6213, uint32_t(1)); }); }); Value ys_11765 = ({ const Value t6215 = ({ const Value t6214 = P15_11761; invoke(t6214, NM(582), SITE(4002), nullptr, uint32_t(0)); }); ({ const Value t6216[] = {Value(function(w538, "", 1, {}, 2))}; invoke(t6215, NM(16), SITE(4003), t6216, uint32_t(1)); }); }); double X02_11766 = (std::floor(num(({ const Value t6217 = global(NM(14), SITE(4004)); ({ Arr* t6218 = array(1); spread(t6218, xs_11764); const Value t6218r = invoke(t6217, NM(252), SITE(4005), t6218->a, uint32_t(t6218->n)); keep(t6218); t6218r; }); }))) - m3_11763); double Y02_11767 = (std::floor(num(({ const Value t6219 = global(NM(14), SITE(4006)); ({ Arr* t6220 = array(1); spread(t6220, ys_11765); const Value t6220r = invoke(t6219, NM(252), SITE(4007), t6220->a, uint32_t(t6220->n)); keep(t6220); t6220r; }); }))) - m3_11763); double w_11768 = ((std::ceil(num(({ const Value t6221 = global(NM(14), SITE(4008)); ({ Arr* t6222 = array(1); spread(t6222, xs_11764); const Value t6222r = invoke(t6221, NM(251), SITE(4009), t6222->a, uint32_t(t6222->n)); keep(t6222); t6222r; }); }))) + m3_11763) - X02_11766); double h4_11769 = ((std::ceil(num(({ const Value t6223 = global(NM(14), SITE(4010)); ({ Arr* t6224 = array(1); spread(t6224, ys_11765); const Value t6224r = invoke(t6223, NM(251), SITE(4011), t6224->a, uint32_t(t6224->n)); keep(t6224); t6224r; }); }))) + m3_11763) - Y02_11767);
Value A3_11770 = ({ const Value t6225[] = {Value((w_11768 * h4_11769))}; construct(global(NM(549), SITE(4012)), t6225, uint32_t(1)); }); Value B13_11771 = ({ const Value t6226[] = {Value((w_11768 * h4_11769))}; construct(global(NM(549), SITE(4013)), t6226, uint32_t(1)); });
{ double y_11778 = 0.0;
for (; (y_11778 < h4_11769); (y_11778 = (y_11778 + 1.0))) {
{ double e_11779 = 0.0;
for (; (e_11779 < 4.0); (e_11779 = (e_11779 + 1.0))) {
{
double Y_11780 = ({ double t6229 = (Y02_11767 + y_11778); (t6229 + ((e_11779 + 0.5) / 4.0)); }); Value c2_11781 = Value(array());
for (Walk t6230(P15_11761); t6230.next();) { Value l_11782 = t6230.now();
{ double n3_11783 = 0.0;
for (; ({ double t6232 = n3_11783; less(Value(t6232), lengthOf(l_11782, SITE(4014)), 0); }); (n3_11783 = (n3_11783 + 1.0))) {
{
const Value t6233 = listOf(element(l_11782, n3_11783)); Value a2_11784 = element(t6233, 0.0); Value b_11785 = element(t6233, 1.0); const Value t6235 = listOf(element(l_11782, ({ double t6234 = (n3_11783 + 1.0); Jmod(t6234, num(lengthOf(l_11782, SITE(4015)))); }))); Value u_11786 = element(t6235, 0.0); Value v_11787 = element(t6235, 1.0);
if (({ bool t6236 = less(b_11785, Value(Y_11780), 1); !(t6236 == less(v_11787, Value(Y_11780), 1)); })) {
(void)({ const Value t6237 = c2_11781; ({ const Value t6238[] = {add(a2_11784, Value(({ double t6240 = ({ double t6239 = (num(u_11786) - num(a2_11784)); (t6239 * (Y_11780 - num(b_11785))); }); (t6240 / (num(v_11787) - num(b_11785))); })))}; invoke(t6237, NM(2), SITE(4016), t6238, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t6241 = c2_11781; ({ const Value t6242[] = {Value(function(w539, "", 2, {}, 2))}; invoke(t6241, NM(68), SITE(4017), t6242, uint32_t(1)); }); });
{ double n3_11790 = 0.0;
for (; ({ double t6244 = (n3_11790 + 1.0); less(Value(t6244), lengthOf(c2_11781, SITE(4018)), 0); }); (void)(n3_11790 = (n3_11790 + 2.0))) {
{
double a2_11791 = (num(element(c2_11781, n3_11790)) - X02_11766); double b_11792 = (num(element(c2_11781, (n3_11790 + 1.0))) - X02_11766);
{ double x_11793 = std::floor(a2_11791);
for (; ((x_11793 <= b_11792) && (x_11793 < w_11768)); (x_11793 = (x_11793 + 1.0))) {
if ((x_11793 >= 0.0)) {
(void)({ const Value t6246 = A3_11770; const Value t6247 = Value(({ double t6250 = (y_11778 * w_11768); (t6250 + x_11793); })); const Value t6248 = element(t6246, t6247); const Value t6249 = add(t6248, Value((0.25 * Jmax(0.0, ({ double t6251 = Jmin(b_11792, (x_11793 + 1.0)); (t6251 - Jmax(a2_11791, x_11793)); }))))); put(t6246, t6247, t6249); t6249; });
}
} }
}
} }
}
} }
} }
if (truthy(r_11762)) {
{ double p_11794 = 0.0;
for (; (p_11794 < 3.0); (p_11794 = (p_11794 + 1.0))) {
{
double q2_11795 = (1.0 / ((2.0 * r_11762) + 1.0));
{ double y_11797 = 0.0;
for (; (y_11797 < h4_11769); (y_11797 = (y_11797 + 1.0))) {
{
Value t2_11798 = Value(0.0);
{ double x_11799 = (-r_11762);
for (; (x_11799 < w_11768); (x_11799 = (x_11799 + 1.0))) {
{
if (((x_11799 + r_11762) < w_11768)) {
(void)(t2_11798 = ({ Value t6256 = t2_11798; add(t6256, element(A3_11770, (({ double t6255 = (y_11797 * w_11768); (t6255 + x_11799); }) + r_11762))); }));
}
if ((((x_11799 - r_11762) - 1.0) >= 0.0)) {
(void)(t2_11798 = Value(({ Value t6258 = t2_11798; (num(t6258) - num(element(A3_11770, ((({ double t6257 = (y_11797 * w_11768); (t6257 + x_11799); }) - r_11762) - 1.0)))); })));
}
if ((x_11799 >= 0.0)) {
(void)({ double t6261 = ({ double t6259 = (y_11797 * w_11768); (t6259 + x_11799); }); ({ const double t6260 = (num(t2_11798) * q2_11795); put(B13_11771, Value(t6261), Value(t6260)); t6260; }); });
}
}
} }
}
} }
Value t_11796 = ({ const Value t6262[] = {Value(w_11768)}; construct(global(NM(467), SITE(4019)), t6262, uint32_t(1)); });
{ double y_11800 = (-r_11762);
for (; (y_11800 < h4_11769); (y_11800 = (y_11800 + 1.0))) {
{
double a2_11801 = ((y_11800 + r_11762) * w_11768); double b_11802 = (((y_11800 - r_11762) - 1.0) * w_11768); double o_11803 = (y_11800 * w_11768);
if (((y_11800 + r_11762) < h4_11769)) {
{ double x_11804 = 0.0;
for (; (x_11804 < w_11768); (x_11804 = (x_11804 + 1.0))) {
(void)({ const Value t6265 = t_11796; const Value t6266 = Value(x_11804); const Value t6267 = element(t6265, t6266); const Value t6268 = add(t6267, element(B13_11771, (a2_11801 + x_11804))); put(t6265, t6266, t6268); t6268; });
} }
}
if ((((y_11800 - r_11762) - 1.0) >= 0.0)) {
{ double x_11805 = 0.0;
for (; (x_11805 < w_11768); (x_11805 = (x_11805 + 1.0))) {
(void)({ const Value t6270 = t_11796; const Value t6271 = Value(x_11805); const Value t6272 = element(t6270, t6271); const double t6273 = (num(t6272) - num(element(B13_11771, (b_11802 + x_11805)))); put(t6270, t6271, Value(t6273)); t6273; });
} }
}
if ((y_11800 >= 0.0)) {
{ double x_11806 = 0.0;
for (; (x_11806 < w_11768); (x_11806 = (x_11806 + 1.0))) {
(void)({ double t6276 = (o_11803 + x_11806); ({ const double t6275 = (num(element(t_11796, x_11806)) * q2_11795); put(A3_11770, Value(t6276), Value(t6275)); t6275; }); });
} }
}
}
} }
}
} }
}
{ double y_11807 = Jmax(0.0, (-Y02_11767));
for (; ((y_11807 < h4_11769) && ((y_11807 + Y02_11767) < H6_11756)); (y_11807 = (y_11807 + 1.0))) {
{ double x_11808 = Jmax(0.0, (-X02_11766));
for (; ((x_11808 < w_11768) && ((x_11808 + X02_11766) < W9_11755)); (x_11808 = (x_11808 + 1.0))) {
{
Value v_11809 = element(A3_11770, ({ double t6279 = (y_11807 * w_11768); (t6279 + x_11808); }));
if (less(v_11809, Value(0.002), 1)) {
{
double o_11810 = (({ double t6280 = ((y_11807 + Y02_11767) * W9_11755); (t6280 + x_11808); }) + X02_11766);
(void)({ const double t6282 = (1.0 - ({ double t6281 = (1.0 - num(element(to2_11760, o_11810))); (t6281 * (1.0 - (num(get(f3_11754, NM(164), SITE(4020))) * num(v_11809)))); })); put(to2_11760, Value(o_11810), Value(t6282)); t6282; });
}
}
}
} }
} }
return undefined;
}
// dir 23304
double f566(Value i_12115, Value q2_12110, double e_12111) { 
Value a2_12116 = element(q2_12110, Jmax(0.0, (num(i_12115) - 1.0))); Value b_12117 = element(q2_12110, Jmin(e_12111, num(add(i_12115, Value(1.0)))));
return ({ double t6827 = ({ Value t6825 = element(b_12117, 1.0); (num(t6825) - num(element(a2_12116, 1.0))); }); std::atan2(t6827, ({ Value t6826 = element(b_12117, 0.0); (num(t6826) - num(element(a2_12116, 0.0))); })); });
}
// function 23483
Value w589(const Call& c) { (void)c;      
return TX(301);
}
// opened 26438
Value f633(Value st6_12621) { Globals& G = *now_; 
const Value t7689 = listOf(({ const Value t7687 = ({ const Value t7685 = st6_12621; ({ const Value t7686[] = {TX(349)}; invoke(t7685, NM(20), SITE(4869), t7686, uint32_t(1)); }); }); ({ const Value t7688[] = {Value(function(w634, "", 1, {}, 2))}; invoke(t7687, NM(16), SITE(4870), t7688, uint32_t(1)); }); })); Value holes2_12622 = element(t7689, 0.0); Value more8_12623 = tail(t7689, 1); const Value t7694 = listOf(({ const Value t7692 = ({ const Value t7690 = holes2_12622; ({ const Value t7691[] = {TX(337)}; invoke(t7690, NM(20), SITE(4871), t7691, uint32_t(1)); }); }); ({ const Value t7693[] = {Value(function(w635, "", 1, {}, 2))}; invoke(t7692, NM(16), SITE(4872), t7693, uint32_t(1)); }); })); Value head6_12624 = element(t7694, 0.0); Value L5_12625 = tail(t7694, 1); const Value t7699 = listOf(({ const Value t7697 = ({ const Value t7695 = head6_12624; ({ const Value t7696[] = {regex(TX(338), "")}; invoke(t7695, NM(20), SITE(4873), t7696, uint32_t(1)); }); }); ({ const Value t7698[] = {global(NM(640), SITE(4874))}; invoke(t7697, NM(16), SITE(4875), t7698, uint32_t(1)); }); })); Value n3_12626 = element(t7699, 0.0); Value t7700 = element(t7699, 1.0); if (t7700.undef()) t7700 = Value(0.0); Value turn7_12627 = t7700; Value p_12628 = construct(global(NM(397), SITE(4876)), nullptr, uint32_t(0)); Value q2_12629 = construct(global(NM(397), SITE(4877)), nullptr, uint32_t(0)); Value plate6_12630 = construct(global(NM(397), SITE(4878)), nullptr, uint32_t(0)); Value star3_12631 = Value(object());
for (Walk t7701(more8_12623); t7701.next();) { Value t_12634 = t7701.now();
{
const Value t7704 = listOf(({ const Value t7702 = t_12634; ({ const Value t7703[] = {regex(TX(338), "")}; invoke(t7702, NM(20), SITE(4879), t7703, uint32_t(1)); }); })); Value k_12635 = element(t7704, 0.0); Value v_12636 = tail(t7704, 1);
(void)({ const Value t7709 = (equal(k_12635, TX(104)) ? ({ const Value t7705 = v_12636; ({ const Value t7706[] = {TX(235)}; invoke(t7705, NM(17), SITE(4880), t7706, uint32_t(1)); }); }) : ({ const Value t7707 = v_12636; ({ const Value t7708[] = {Value(function(w636, "", 1, {}, 2))}; invoke(t7707, NM(16), SITE(4881), t7708, uint32_t(1)); }); })); put(star3_12631, k_12635, t7709); t7709; });
}
}
(void)({ const Value t7710 = plate6_12630; ({ const Value t7711[] = {Value(1.0), Value(0.0)}; invoke(t7710, NM(187), SITE(4882), t7711, uint32_t(2)); }); });
(void)({ const Value t7712 = plate6_12630; ({ const Value t7713[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_997)}; invoke(t7712, NM(196), SITE(4883), t7713, uint32_t(5)); }); });
(void)({ const Value t7714 = plate6_12630; invoke(t7714, NM(185), SITE(4884), nullptr, uint32_t(0)); });
{ double i_12638 = 0.0;
for (; less(Value(i_12638), n3_12626, 0); (i_12638 = (i_12638 + 1.0))) {
{
double t_12639 = ({ double t7717 = (({ double t7716 = (-i_12638); (t7716 * G.TAU12_997); }) / num(n3_12626)); (t7717 + ((num(turn7_12627) * G.TAU12_997) / 360.0)); }); double c2_12640 = (std::cos(t_12639) / 100.0); double d_12641 = (std::sin(t_12639) / 100.0);
for (Walk t7718(listed({p_12628, plate6_12630})); t7718.next();) { Value o_12645 = t7718.now();
for (Walk t7719(L5_12625); t7719.next();) { Value l_12646 = t7719.now();
(void)({ Value t7720 = made(SHAPE(107), {Value(function(w638, "moveTo", 2, {o_12645, Value(c2_12640), Value(d_12641)}, 2)), Value(function(w639, "lineTo", 2, {o_12645, Value(c2_12640), Value(d_12641)}, 2)), Value(function(w640, "bezierCurveTo", 6, {o_12645, Value(c2_12640), Value(d_12641)}, 2)), Value(function(w641, "closePath", 0, {o_12645}, 2)), Value(function(w642, "arc", 6, {o_12645, Value(t_12639), Value(c2_12640), Value(d_12641)}, 2))}); f613(t7720, l_12646, Value(array()), undefined); });
}
}
(void)({ const Value t7721 = q2_12629; ({ Arr* t7722 = array(1); spread(t7722, f637(Value(0.0), Value(15.0), c2_12640, d_12641)); const Value t7722r = invoke(t7721, NM(187), SITE(4885), t7722->a, uint32_t(t7722->n)); keep(t7722); t7722r; }); });
(void)({ const Value t7723 = q2_12629; ({ Arr* t7724 = array(1); spread(t7724, f637(Value(0.0), Value(95.0), c2_12640, d_12641)); const Value t7724r = invoke(t7723, NM(186), SITE(4886), t7724->a, uint32_t(t7724->n)); keep(t7724); t7724r; }); });
}
} }
if (truthy(get(star3_12631, NM(661), SITE(4887)))) {
{
Value P15_12663 = ({ const Value t7727 = ({ const Value t7725 = get(star3_12631, NM(661), SITE(4888)); ({ const Value t7726[] = {regex(TX(350), "g")}; invoke(t7725, NM(641), SITE(4889), t7726, uint32_t(1)); }); }); ({ const Value t7728[] = {Value(function(w643, "", 1, {}, 2))}; invoke(t7727, NM(16), SITE(4890), t7728, uint32_t(1)); }); }); Value M7_12664 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t7729 = construct(global(NM(397), SITE(4891)), nullptr, uint32_t(0)); set(star3_12631, NM(662), t7729, SITE(4892)); t7729; });
(void)({ const Value t7730 = construct(global(NM(397), SITE(4893)), nullptr, uint32_t(0)); set(star3_12631, NM(663), t7730, SITE(4894)); t7730; });
{ double i_12666 = 0.0;
for (; less(Value(i_12666), n3_12626, 0); (i_12666 = (i_12666 + 1.0))) {
for (Walk t7732(listed({Value((-1.0)), Value(1.0)})); t7732.next();) { Value g_12667 = t7732.now();
{
double t_12668 = ({ double t7734 = (({ double t7733 = (-i_12666); (t7733 * G.TAU12_997); }) / num(n3_12626)); (t7734 + ((num(turn7_12627) * G.TAU12_997) / 360.0)); }); double c2_12669 = (std::cos(t_12668) / 100.0); double d_12670 = (std::sin(t_12668) / 100.0); Value f3_12671 = Value(function(w644, "f3", 1, {g_12667, Value(c2_12669), Value(d_12670)}, 2));
(void)({ const Value t7735 = P15_12663; ({ const Value t7736[] = {Value(function(w645, "", 2, {star3_12631, f3_12671}, 2))}; invoke(t7735, NM(21), SITE(4895), t7736, uint32_t(1)); }); });
(void)({ const Value t7737 = get(star3_12631, NM(662), SITE(4896)); invoke(t7737, NM(185), SITE(4897), nullptr, uint32_t(0)); });
(void)({ const Value t7739 = star3_12631; Value t7738 = get(t7739, NM(664), SITE(4898)); if (!truthy(t7738)) { t7738 = construct(global(NM(397), SITE(4900)), nullptr, uint32_t(0)); set(t7739, NM(664), t7738, SITE(4899)); } t7738; });
(void)({ const Value t7740 = get(star3_12631, NM(664), SITE(4901)); ({ Arr* t7741 = array(1); spread(t7741, ({ const Value t7742[] = {element(P15_12663, 1.0)}; call(f3_12671, undefined, t7742, uint32_t(1)); })); const Value t7741r = invoke(t7740, NM(187), SITE(4902), t7741->a, uint32_t(t7741->n)); keep(t7741); t7741r; }); });
(void)({ const Value t7743 = get(star3_12631, NM(664), SITE(4903)); ({ Arr* t7744 = array(1); spread(t7744, ({ const Value t7745[] = {element(P15_12663, 2.0)}; call(f3_12671, undefined, t7745, uint32_t(1)); })); const Value t7744r = invoke(t7743, NM(186), SITE(4904), t7744->a, uint32_t(t7744->n)); keep(t7744); t7744r; }); });
(void)({ const Value t7746 = get(star3_12631, NM(664), SITE(4905)); ({ Arr* t7747 = array(1); spread(t7747, ({ const Value t7748[] = {element(P15_12663, 3.0)}; call(f3_12671, undefined, t7748, uint32_t(1)); })); const Value t7747r = invoke(t7746, NM(186), SITE(4906), t7747->a, uint32_t(t7747->n)); keep(t7747); t7747r; }); });
(void)({ const Value t7749 = get(star3_12631, NM(664), SITE(4907)); ({ Arr* t7750 = array(1); spread(t7750, ({ const Value t7751[] = {element(P15_12663, 0.0)}; call(f3_12671, undefined, t7751, uint32_t(1)); })); const Value t7750r = invoke(t7749, NM(186), SITE(4908), t7750->a, uint32_t(t7750->n)); keep(t7750); t7750r; }); });
(void)({ const Value t7752 = get(star3_12631, NM(663), SITE(4909)); ({ Arr* t7753 = array(1); spread(t7753, ({ const Value t7754[] = {element(M7_12664, 0.0)}; call(f3_12671, undefined, t7754, uint32_t(1)); })); const Value t7753r = invoke(t7752, NM(187), SITE(4910), t7753->a, uint32_t(t7753->n)); keep(t7753); t7753r; }); });
{ double k_12676 = 1.0;
for (; ({ double t7756 = k_12676; (t7756 < (num(lengthOf(M7_12664, SITE(4911))) - 1.0)); }); (k_12676 = (k_12676 + 1.0))) {
(void)({ const Value t7757 = get(star3_12631, NM(663), SITE(4912)); ({ Arr* t7758 = array(2); spread(t7758, ({ const Value t7759[] = {element(M7_12664, k_12676)}; call(f3_12671, undefined, t7759, uint32_t(1)); })); spread(t7758, ({ const Value t7760[] = {listed({Value((num(({ Value t7761 = element(element(M7_12664, k_12676), 0.0); add(t7761, element(element(M7_12664, (k_12676 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7762 = element(element(M7_12664, k_12676), 1.0); add(t7762, element(element(M7_12664, (k_12676 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_12671, undefined, t7760, uint32_t(1)); })); const Value t7758r = invoke(t7757, NM(243), SITE(4913), t7758->a, uint32_t(t7758->n)); keep(t7758); t7758r; }); });
} }
}
}
} }
}
}
return ({ const Value t7763 = global(NM(51), SITE(4914)); ({ const Value t7764[] = {listed({p_12628, q2_12629, Value(1.0), plate6_12630}), made(SHAPE(108), {star3_12631})}; invoke(t7763, NM(470), SITE(4915), t7764, uint32_t(2)); }); });
}
// arc 26449
Value w642(const Call& c) { (void)c;   const Value o_12645 = c.fn->held_()[0]; const double t_12639 = num(c.fn->held_()[1]); const double c2_12640 = num(c.fn->held_()[2]); const double d_12641 = num(c.fn->held_()[3]);  Value x_12657 = c[0]; Value y_12658 = c[1]; Value r_12659 = c[2]; Value a2_12660 = c[3]; Value b_12661 = c[4]; Value cc_12662 = c[5]; 
return ({ const Value t7777 = o_12645; ({ Arr* t7778 = array(5); spread(t7778, f637(x_12657, y_12658, c2_12640, d_12641)); t7778->push(Value((num(r_12659) / 100.0))); t7778->push(add(a2_12660, Value(t_12639))); t7778->push(add(b_12661, Value(t_12639))); t7778->push(cc_12662); const Value t7778r = invoke(t7777, NM(196), SITE(4923), t7778->a, uint32_t(t7778->n)); keep(t7778); t7778r; }); });
}
// marksAt 29656
Value f780(Value w_13660, Value s2_13661) { Globals& G = *now_; 
double k_13662 = std::floor((num(s2_13661) / G.PATCH_1165)); Value m3_13663 = ({ const Value t10781 = w_13660; Value t10780 = get(t10781, NM(799), SITE(7258)); if (!truthy(t10780)) { t10780 = construct(global(NM(439), SITE(7260)), nullptr, uint32_t(0)); set(t10781, NM(799), t10780, SITE(7259)); } t10780; });
Value q2_13664 = ({ const Value t10782 = m3_13663; ({ const Value t10783[] = {Value(k_13662)}; invoke(t10782, NM(197), SITE(7261), t10783, uint32_t(1)); }); });
if (truthy(q2_13664)) {
return q2_13664;
}
if (less(get(m3_13663, NM(198), SITE(7262)), Value(900.0), 1)) {
(void)({ const Value t10784 = m3_13663; invoke(t10784, NM(199), SITE(7263), nullptr, uint32_t(0)); });
}
double S37_13665 = ((k_13662 + 0.5) * G.PATCH_1165); Value a2_13666 = ({ const Value t10785 = w_13660; ({ const Value t10786[] = {Value(S37_13665)}; invoke(t10785, NM(147), SITE(7264), t10786, uint32_t(1)); }); }); Value id_13667 = ({ const Value t10787[] = {w_13660, Value(S37_13665)}; call(G.kitAt_1159, undefined, t10787, uint32_t(2)); }); double kind3_13668 = (less(get(a2_13666, NM(544), SITE(7267)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t10788 = G.TOWN_1163; ({ const Value t10789[] = {get(a2_13666, NM(50), SITE(7265))}; invoke(t10788, NM(58), SITE(7266), t10789, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_13669 = add(id_13667, Value(kind3_13668));
(void)(q2_13664 = element(G.READY_1164, key7_13669));
if (!truthy(q2_13664)) {
{
Value M7_13670 = element(G.MARKS_1162, id_13667);
(void)(q2_13664 = ({ Value t10793 = G.READY_1164; ({ const Value t10792 = ({ Obj* t10790 = object(6); copyInto(t10790, M7_13670); t10790->put(NM(214), key7_13669); t10790->put(NM(50), id_13667); t10790->put(NM(57), Value(kind3_13668)); t10790->put(NM(433), element(get(M7_13670, NM(433), SITE(7268)), kind3_13668)); t10790->put(NM(558), element(({ const Value t10791 = get(M7_13670, NM(558), SITE(7269)); truthy(t10791) ? t10791 : get(M7_13670, NM(433), SITE(7270)); }), kind3_13668)); Value{t10790}; }); put(t10793, key7_13669, t10792); t10792; }); }));
}
}
(void)({ const Value t10794 = m3_13663; ({ const Value t10795[] = {Value(k_13662), q2_13664}; invoke(t10794, NM(200), SITE(7271), t10795, uint32_t(2)); }); });
return q2_13664;
}
// high 34390
double f812(double a2_13984, double b_13985, double v_13986, Value gap3_13987) { Globals& G = *now_; if (missing(gap3_13987)) gap3_13987 = Value(0.55); 
if ((a2_13984 < 2.0)) {
return 0.0;
}
Value w_13988 = add(add(gap3_13987, Value(0.9)), Value((0.1 * a2_13984))); double u_13989 = Jmax(0.0, (v_13986 - (0.035 * a2_13984)));
return (({ double t11446 = (num(({ const Value t11445[] = {Value(a2_13984), Value(2.0), Value(34.0)}; call(G.ease_263, undefined, t11445, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_13984 - 34.0))) / 95.0))); (t11446 * std::exp((((-b_13985) * b_13985) / (num(w_13988) * num(w_13988))))); }) * std::exp((((-u_13989) * u_13989) / (0.3 + ((0.0016 * a2_13984) * a2_13984)))));
}
// bubble 34943
Value w844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_14164 = c[0]; const Value t11901 = listOf(c[1]); Value X_14165 = element(t11901, 0.0); Value Y_14166 = element(t11901, 1.0); Value R5_14167 = c[2]; Value col_14168 = c[3]; Value n3_14169 = c[4]; Value dark5_14170 = c[5]; 
const Value t11902 = K2_14164; needObject(t11902); Value c2_14171 = get(t11902, NM(160), SITE(8062)); Value w_14172 = get(t11902, NM(4), SITE(8063)); bool big4_14173 = less(w_14172, Value(0.11), 0);
(void)({ const Value t11903 = c2_14171; invoke(t11903, NM(180), SITE(8064), nullptr, uint32_t(0)); });
(void)({ const Value t11904 = c2_14171; ({ const Value t11905[] = {Value((num(X_14165) - (num(R5_14167) * 0.62))), Value((num(Y_14166) - (num(R5_14167) * 0.86)))}; invoke(t11904, NM(187), SITE(8065), t11905, uint32_t(2)); }); });
(void)({ const Value t11906 = c2_14171; ({ const Value t11907[] = {add(X_14165, Value((num(R5_14167) * 0.56))), Value((num(Y_14166) - (num(R5_14167) * 0.9)))}; invoke(t11906, NM(186), SITE(8066), t11907, uint32_t(2)); }); });
(void)({ const Value t11908 = col_14168; set(c2_14171, NM(179), t11908, SITE(8067)); t11908; });
(void)({ const Value t11910 = ({ const Value t11909[] = {Value(0.05), Value((1.1 * num(w_14172)))}; call(G.max2_1302, undefined, t11909, uint32_t(2)); }); set(c2_14171, NM(183), t11910, SITE(8068)); t11910; });
(void)({ const Value t11911 = c2_14171; invoke(t11911, NM(184), SITE(8069), nullptr, uint32_t(0)); });
(void)({ const Value t11912 = c2_14171; invoke(t11912, NM(180), SITE(8070), nullptr, uint32_t(0)); });
(void)({ const Value t11913 = c2_14171; ({ const Value t11914[] = {X_14165, Y_14166, R5_14167, Value(0.0), Value(G.TAU16_1298)}; invoke(t11913, NM(196), SITE(8071), t11914, uint32_t(5)); }); });
(void)({ const Value t11917 = (truthy(dark5_14170) ? TX(684) : glue({TX(94), Value(double(i32((178.0 + (77.0 * num(n3_14169)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_14169)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_14169)))) | i32(0.0))), TX(1), ({ const Value t11915 = Value((0.15 + (0.16 * num(n3_14169)))); ({ const Value t11916[] = {Value(3.0)}; invoke(t11915, NM(195), SITE(8072), t11916, uint32_t(1)); }); }), TX(22)})); set(c2_14171, NM(27), t11917, SITE(8073)); t11917; });
(void)({ const Value t11918 = c2_14171; invoke(t11918, NM(182), SITE(8074), nullptr, uint32_t(0)); });
(void)({ const Value t11919 = TX(685); set(c2_14171, NM(179), t11919, SITE(8075)); t11919; });
(void)({ const Value t11921 = ({ const Value t11920[] = {Value(0.011), Value((0.8 * num(w_14172)))}; call(G.max2_1302, undefined, t11920, uint32_t(2)); }); set(c2_14171, NM(183), t11921, SITE(8076)); t11921; });
(void)({ const Value t11922 = c2_14171; invoke(t11922, NM(184), SITE(8077), nullptr, uint32_t(0)); });
if (big4_14173) {
{
(void)({ const Value t11923 = c2_14171; invoke(t11923, NM(180), SITE(8078), nullptr, uint32_t(0)); });
(void)({ const Value t11924 = c2_14171; ({ const Value t11925[] = {X_14165, Y_14166, Value((num(R5_14167) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11924, NM(196), SITE(8079), t11925, uint32_t(5)); }); });
(void)({ const Value t11926 = TX(686); set(c2_14171, NM(179), t11926, SITE(8080)); t11926; });
(void)({ const Value t11928 = ({ const Value t11927[] = {Value(0.018), Value((0.9 * num(w_14172)))}; call(G.max2_1302, undefined, t11927, uint32_t(2)); }); set(c2_14171, NM(183), t11928, SITE(8081)); t11928; });
(void)({ const Value t11929 = c2_14171; invoke(t11929, NM(184), SITE(8082), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// beer 35261
Value w859(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
(void)({ double t12262 = (num(x_14211) - 0.035); double t12263 = (num(y_14212) - 0.04); f847(Value(t12262), Value(t12263), 0.08, 0.13, ({ const Value t12261[] = {TX(709)}; call(tint4_14203, undefined, t12261, uint32_t(1)); }), undefined, area5_14206); });
(void)({ double t12265 = (num(x_14211) - 0.035); Value t12266 = add(y_14212, Value(0.09)); f847(Value(t12265), t12266, 0.08, 0.035, ({ const Value t12264[] = {TX(710)}; call(tint4_14203, undefined, t12264, uint32_t(1)); }), Value(false), area5_14206); });
return undefined;
}
// rake 35334
Value w878(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ Value t12346 = listed({listed({Value((num(x_14211) - 0.06)), add(y_14212, Value(0.5))}), listed({add(x_14211, Value(0.2)), Value(0.05)})}); f848(t12346, 0.028, ({ const Value t12345[] = {TX(729)}; call(tint4_14203, undefined, t12345, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ Value t12348 = listed({listed({add(x_14211, Value(0.08)), Value(0.04)}), listed({add(x_14211, Value(0.34)), Value(0.04)})}); f848(t12348, 0.04, ({ const Value t12347[] = {TX(90)}; call(tint4_14203, undefined, t12347, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// trumpet 35484
Value w918(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0]; const Value tint4_14203 = c.fn->held_()[1]; const Value area5_14206 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ Value t12526 = listed({listed({add(element(S37_14208, 0.0), Value(0.14)), add(element(S37_14208, 1.0), Value(0.16))}), listed({add(element(S37_14208, 0.0), Value(0.55)), add(element(S37_14208, 1.0), Value(0.14))})}); f848(t12526, 0.035, ({ const Value t12525[] = {TX(776)}; call(tint4_14203, undefined, t12525, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12527[] = {listed({listed({add(element(S37_14208, 0.0), Value(0.52)), add(element(S37_14208, 1.0), Value(0.15))}), listed({add(element(S37_14208, 0.0), Value(0.66)), add(element(S37_14208, 1.0), Value(0.23))}), listed({add(element(S37_14208, 0.0), Value(0.66)), add(element(S37_14208, 1.0), Value(0.05))})}), ({ const Value t12528[] = {TX(776)}; call(tint4_14203, undefined, t12528, uint32_t(1)); })}; call(area5_14206, undefined, t12527, uint32_t(2)); });
return undefined;
}
// box 35534
Value w933(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value o_14209 = c.fn->held_()[3]; const Value area5_14206 = c.fn->held_()[4];   
return ({ Value t12592 = add(element(S37_14208, 0.0), Value(0.12)); double t12593 = (num(y_14212) - 0.06); f847(t12592, Value(t12593), 0.42, 0.34, ({ const Value t12590[] = {({ const Value t12591 = get(o_14209, NM(171), SITE(8364)); truthy(t12591) ? t12591 : TX(788); })}; call(tint4_14203, undefined, t12590, uint32_t(1)); }), undefined, area5_14206); });
}
// jerry 35576
Value w942(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0]; const Value tint4_14203 = c.fn->held_()[1]; const Value area5_14206 = c.fn->held_()[2];   
(void)({ double t12646 = (num(element(S37_14208, 0.0)) - 0.16); Value t12647 = add(element(S37_14208, 1.0), Value(0.33)); f847(Value(t12646), t12647, 0.36, 0.36, ({ const Value t12645[] = {TX(798)}; call(tint4_14203, undefined, t12645, uint32_t(1)); }), undefined, area5_14206); });
return undefined;
}
// function 36780
Value w983(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_14318 = c.fn->held_()[0]; Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_14298 = c.fn->held_()[2]; const bool fine2_14307 = truthy(c.fn->held_()[3]); const Value white2_14608 = c.fn->held_()[4]; const Value o_14297 = c.fn->held_()[5]; const Value pat_14316 = c.fn->held_()[6]; const Value other2_14317 = c.fn->held_()[7]; const Value pale2_14320 = c.fn->held_()[8]; const Value base11_14315 = c.fn->held_()[9]; const bool near14_14308 = truthy(c.fn->held_()[10]); const Value suit2_14312 = c.fn->held_()[11];   
(void)({ const Value t14064 = hcol_14318; set(c2_14292->v, NM(27), t14064, SITE(9287)); t14064; });
(void)({ const Value t14065 = c2_14292->v; ({ const Value t14066[] = {get(q2_14298, NM(221), SITE(9288))}; invoke(t14065, NM(182), SITE(9289), t14066, uint32_t(1)); }); });
if (fine2_14307) {
{
(void)({ const Value t14067 = c2_14292->v; invoke(t14067, NM(35), SITE(9290), nullptr, uint32_t(0)); });
(void)({ const Value t14068 = c2_14292->v; ({ const Value t14069[] = {get(q2_14298, NM(221), SITE(9291))}; invoke(t14068, NM(317), SITE(9292), t14069, uint32_t(1)); }); });
Value dk_14632 = ({ const Value t14070[] = {hcol_14318, TX(803), Value(0.72)}; call(G.blend3_1335, undefined, t14070, uint32_t(3)); });
if (truthy(white2_14608)) {
{
(void)({ Value t14074 = c2_14292->v; ({ const Value t14073 = (truthy(get(o_14297, NM(318), SITE(9294))) ? ({ const Value t14071 = o_14297; ({ const Value t14072[] = {white2_14608}; invoke(t14071, NM(318), SITE(9293), t14072, uint32_t(1)); }); }) : white2_14608); set(t14074, NM(27), t14073, SITE(9295)); t14073; }); });
(void)({ const Value t14075 = c2_14292->v; invoke(t14075, NM(180), SITE(9296), nullptr, uint32_t(0)); });
(void)({ const Value t14076 = c2_14292->v; ({ const Value t14077[] = {Value(0.06), Value(0.14)}; invoke(t14076, NM(187), SITE(9297), t14077, uint32_t(2)); }); });
(void)({ const Value t14078 = c2_14292->v; ({ const Value t14079[] = {Value(0.36), Value(0.06)}; invoke(t14078, NM(186), SITE(9298), t14079, uint32_t(2)); }); });
(void)({ const Value t14080 = c2_14292->v; ({ const Value t14081[] = {Value(0.34), Value((-0.02))}; invoke(t14080, NM(186), SITE(9299), t14081, uint32_t(2)); }); });
(void)({ const Value t14082 = c2_14292->v; ({ const Value t14083[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t14082, NM(243), SITE(9300), t14083, uint32_t(4)); }); });
(void)({ const Value t14084 = c2_14292->v; invoke(t14084, NM(185), SITE(9301), nullptr, uint32_t(0)); });
(void)({ const Value t14085 = c2_14292->v; invoke(t14085, NM(182), SITE(9302), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_14316, TX(809)) && less(element(({ const Value t14086[] = {hcol_14318}; call(G.rgb4_1333, undefined, t14086, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t14087 = other2_14317; set(c2_14292->v, NM(27), t14087, SITE(9303)); t14087; });
(void)({ const Value t14088 = c2_14292->v; invoke(t14088, NM(180), SITE(9304), nullptr, uint32_t(0)); });
(void)({ const Value t14089 = c2_14292->v; ({ const Value t14090[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t14089, NM(181), SITE(9305), t14090, uint32_t(7)); }); });
(void)({ const Value t14091 = c2_14292->v; invoke(t14091, NM(182), SITE(9306), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14092 = get(q2_14298, NM(973), SITE(9307)); truthy(t14092) ? t14092 : get(q2_14298, NM(36), SITE(9308)); }))) {
{
(void)({ Value t14095 = c2_14292->v; ({ const Value t14094 = (truthy(get(q2_14298, NM(36), SITE(9309))) ? pale2_14320 : ((equal(pat_14316, TX(809)) || equal(pat_14316, TX(816))) ? ({ const Value t14093[] = {pale2_14320, TX(830), Value(0.45)}; call(G.blend3_1335, undefined, t14093, uint32_t(3)); }) : dk_14632)); set(t14095, NM(27), t14094, SITE(9310)); t14094; }); });
(void)({ const Value t14096 = c2_14292->v; invoke(t14096, NM(180), SITE(9311), nullptr, uint32_t(0)); });
(void)({ const Value t14097 = c2_14292->v; ({ const Value t14098[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t14097, NM(181), SITE(9312), t14098, uint32_t(7)); }); });
(void)({ const Value t14099 = c2_14292->v; invoke(t14099, NM(182), SITE(9313), nullptr, uint32_t(0)); });
if (truthy(get(q2_14298, NM(36), SITE(9314)))) {
{
(void)({ const Value t14100 = c2_14292->v; invoke(t14100, NM(180), SITE(9315), nullptr, uint32_t(0)); });
(void)({ const Value t14101 = c2_14292->v; ({ const Value t14102[] = {element(get(q2_14298, NM(633), SITE(9316)), 0.0), element(get(q2_14298, NM(633), SITE(9317)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1320)}; invoke(t14101, NM(196), SITE(9318), t14102, uint32_t(5)); }); });
(void)({ const Value t14103 = c2_14292->v; invoke(t14103, NM(182), SITE(9319), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t14104 = equal(pat_14316, TX(868)); t14104 ? Value(t14104) : get(q2_14298, NM(854), SITE(9320)); }))) {
{
(void)({ const Value t14105 = dk_14632; set(c2_14292->v, NM(27), t14105, SITE(9321)); t14105; });
(void)({ const Value t14106 = c2_14292->v; invoke(t14106, NM(180), SITE(9322), nullptr, uint32_t(0)); });
(void)({ const Value t14107 = c2_14292->v; ({ const Value t14108[] = {Value((-0.04)), Value(0.02)}; invoke(t14107, NM(187), SITE(9323), t14108, uint32_t(2)); }); });
(void)({ const Value t14109 = c2_14292->v; ({ const Value t14110[] = {Value(0.09), Value(0.075)}; invoke(t14109, NM(186), SITE(9324), t14110, uint32_t(2)); }); });
(void)({ const Value t14111 = c2_14292->v; ({ const Value t14112[] = {Value(0.3), Value((-0.03))}; invoke(t14111, NM(186), SITE(9325), t14112, uint32_t(2)); }); });
(void)({ const Value t14113 = c2_14292->v; ({ const Value t14114[] = {Value(0.24), Value((-0.06))}; invoke(t14113, NM(186), SITE(9326), t14114, uint32_t(2)); }); });
(void)({ const Value t14115 = c2_14292->v; ({ const Value t14116[] = {Value(0.08), Value(0.0)}; invoke(t14115, NM(186), SITE(9327), t14116, uint32_t(2)); }); });
(void)({ const Value t14117 = c2_14292->v; invoke(t14117, NM(185), SITE(9328), nullptr, uint32_t(0)); });
(void)({ const Value t14118 = c2_14292->v; invoke(t14118, NM(182), SITE(9329), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14298, NM(854), SITE(9330)))) {
{
(void)({ const Value t14119 = pale2_14320; set(c2_14292->v, NM(27), t14119, SITE(9331)); t14119; });
(void)({ const Value t14120 = c2_14292->v; invoke(t14120, NM(180), SITE(9332), nullptr, uint32_t(0)); });
(void)({ const Value t14121 = c2_14292->v; ({ const Value t14122[] = {Value(0.0), Value((-0.14))}; invoke(t14121, NM(187), SITE(9333), t14122, uint32_t(2)); }); });
(void)({ const Value t14123 = c2_14292->v; ({ const Value t14124[] = {Value(0.3), Value((-0.12))}; invoke(t14123, NM(186), SITE(9334), t14124, uint32_t(2)); }); });
(void)({ const Value t14125 = c2_14292->v; ({ const Value t14126[] = {Value(0.28), Value((-0.05))}; invoke(t14125, NM(186), SITE(9335), t14126, uint32_t(2)); }); });
(void)({ const Value t14127 = c2_14292->v; ({ const Value t14128[] = {Value(0.06), Value((-0.05))}; invoke(t14127, NM(186), SITE(9336), t14128, uint32_t(2)); }); });
(void)({ const Value t14129 = c2_14292->v; invoke(t14129, NM(185), SITE(9337), nullptr, uint32_t(0)); });
(void)({ const Value t14130 = c2_14292->v; invoke(t14130, NM(182), SITE(9338), nullptr, uint32_t(0)); });
}
}
if (equal(pat_14316, TX(884))) {
{
(void)({ const Value t14131 = dk_14632; set(c2_14292->v, NM(27), t14131, SITE(9339)); t14131; });
(void)({ const Value t14132 = c2_14292->v; invoke(t14132, NM(180), SITE(9340), nullptr, uint32_t(0)); });
(void)({ const Value t14133 = c2_14292->v; ({ const Value t14134[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t14133, NM(181), SITE(9341), t14134, uint32_t(7)); }); });
(void)({ const Value t14135 = c2_14292->v; invoke(t14135, NM(182), SITE(9342), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14139 = ({ const Value t14138 = ({ const bool t14137 = (((equal(pat_14316, TX(817)) || equal(pat_14316, TX(818))) || equal(pat_14316, TX(869))) || equal(pat_14316, TX(870))); t14137 ? Value(t14137) : ({ const bool t14136 = equal(pat_14316, TX(851)); !t14136 ? Value(t14136) : get(q2_14298, NM(955), SITE(9343)); }); }); truthy(t14138) ? t14138 : Value(equal(pat_14316, TX(819))); }); truthy(t14139) ? t14139 : Value(equal(pat_14316, TX(811))); }))) {
{
(void)({ const Value t14140 = other2_14317; set(c2_14292->v, NM(27), t14140, SITE(9344)); t14140; });
(void)({ const Value t14141 = c2_14292->v; invoke(t14141, NM(180), SITE(9345), nullptr, uint32_t(0)); });
(void)({ const Value t14142 = c2_14292->v; ({ const Value t14143[] = {Value((-0.1)), Value((-0.16))}; invoke(t14142, NM(187), SITE(9346), t14143, uint32_t(2)); }); });
(void)({ const Value t14144 = c2_14292->v; ({ const Value t14145[] = {Value(0.45), Value((-0.1))}; invoke(t14144, NM(186), SITE(9347), t14145, uint32_t(2)); }); });
(void)({ const Value t14146 = c2_14292->v; ({ const Value t14147[] = {Value(0.42), Value(0.02)}; invoke(t14146, NM(186), SITE(9348), t14147, uint32_t(2)); }); });
(void)({ const Value t14148 = c2_14292->v; ({ const Value t14149[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t14148, NM(243), SITE(9349), t14149, uint32_t(4)); }); });
(void)({ const Value t14150 = c2_14292->v; invoke(t14150, NM(185), SITE(9350), nullptr, uint32_t(0)); });
(void)({ const Value t14151 = c2_14292->v; invoke(t14151, NM(182), SITE(9351), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_14316, TX(819)) || equal(pat_14316, TX(871)))) {
{
(void)({ Value t14154 = c2_14292->v; ({ const Value t14153 = ({ const Value t14152[] = {base11_14315, TX(803), Value(0.8)}; call(G.blend3_1335, undefined, t14152, uint32_t(3)); }); set(t14154, NM(27), t14153, SITE(9352)); t14153; }); });
(void)({ const Value t14155 = c2_14292->v; invoke(t14155, NM(180), SITE(9353), nullptr, uint32_t(0)); });
(void)({ const Value t14156 = c2_14292->v; ({ const Value t14157[] = {Value(0.12), Value((equal(pat_14316, TX(871)) ? 0.02 : 0.06)), Value((equal(pat_14316, TX(871)) ? 0.12 : 0.1)), Value((equal(pat_14316, TX(871)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1320)}; invoke(t14156, NM(181), SITE(9354), t14157, uint32_t(7)); }); });
(void)({ const Value t14158 = c2_14292->v; invoke(t14158, NM(182), SITE(9355), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t14159 = equal(pat_14316, TX(882)); t14159 ? Value(t14159) : get(q2_14298, NM(987), SITE(9356)); }))) {
{
(void)({ Value t14162 = c2_14292->v; ({ const Value t14161 = ({ const Value t14160[] = {base11_14315, TX(803), Value(0.7)}; call(G.blend3_1335, undefined, t14160, uint32_t(3)); }); set(t14162, NM(27), t14161, SITE(9357)); t14161; }); });
(void)({ const Value t14163 = c2_14292->v; invoke(t14163, NM(180), SITE(9358), nullptr, uint32_t(0)); });
(void)({ const Value t14164 = c2_14292->v; ({ const Value t14165[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t14164, NM(181), SITE(9359), t14165, uint32_t(7)); }); });
(void)({ const Value t14166 = c2_14292->v; invoke(t14166, NM(182), SITE(9360), nullptr, uint32_t(0)); });
}
}
if (equal(pat_14316, TX(885))) {
{
(void)({ const Value t14167 = other2_14317; set(c2_14292->v, NM(179), t14167, SITE(9361)); t14167; });
(void)({ const double t14168 = 0.018; set(c2_14292->v, NM(183), Value(t14168), SITE(9362)); t14168; });
(void)({ const Value t14169 = c2_14292->v; invoke(t14169, NM(180), SITE(9363), nullptr, uint32_t(0)); });
for (Walk t14170(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t14170.next();) { Value e_14634 = t14170.now();
{
(void)({ const Value t14171 = c2_14292->v; ({ const Value t14172[] = {e_14634, Value(0.26)}; invoke(t14171, NM(187), SITE(9364), t14172, uint32_t(2)); }); });
(void)({ const Value t14173 = c2_14292->v; ({ const Value t14174[] = {add(e_14634, Value(0.02)), Value(0.16)}; invoke(t14173, NM(186), SITE(9365), t14174, uint32_t(2)); }); });
}
}
(void)({ const Value t14175 = c2_14292->v; ({ const Value t14176[] = {Value(0.02), Value(0.03)}; invoke(t14175, NM(187), SITE(9366), t14176, uint32_t(2)); }); });
(void)({ const Value t14177 = c2_14292->v; ({ const Value t14178[] = {Value((-0.12)), Value(0.0)}; invoke(t14177, NM(186), SITE(9367), t14178, uint32_t(2)); }); });
(void)({ const Value t14179 = c2_14292->v; invoke(t14179, NM(184), SITE(9368), nullptr, uint32_t(0)); });
}
}
if (equal(pat_14316, TX(866))) {
{
(void)({ const Value t14180 = other2_14317; set(c2_14292->v, NM(27), t14180, SITE(9369)); t14180; });
(void)({ const Value t14181 = c2_14292->v; invoke(t14181, NM(180), SITE(9370), nullptr, uint32_t(0)); });
(void)({ const Value t14182 = c2_14292->v; ({ const Value t14183[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t14182, NM(181), SITE(9371), t14183, uint32_t(7)); }); });
(void)({ const Value t14184 = c2_14292->v; invoke(t14184, NM(182), SITE(9372), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14185 = get(q2_14298, NM(963), SITE(9373)); !truthy(t14185) ? t14185 : Value(!equal(pat_14316, TX(802))); }))) {
{
(void)({ Value t14188 = c2_14292->v; ({ const Value t14187 = ({ const Value t14186[] = {hcol_14318, TX(886), Value(0.25)}; call(G.blend3_1335, undefined, t14186, uint32_t(3)); }); set(t14188, NM(27), t14187, SITE(9374)); t14187; }); });
(void)({ const Value t14189 = c2_14292->v; ({ const Value t14190[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t14189, NM(46), SITE(9375), t14190, uint32_t(4)); }); });
}
}
Value G21_14633 = ({ const Value t14191 = c2_14292->v; ({ const Value t14192[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t14191, NM(295), SITE(9376), t14192, uint32_t(4)); }); });
(void)({ const Value t14193 = G21_14633; ({ const Value t14194[] = {Value(0.0), TX(887)}; invoke(t14193, NM(45), SITE(9377), t14194, uint32_t(2)); }); });
(void)({ const Value t14195 = G21_14633; ({ const Value t14196[] = {Value(0.5), TX(820)}; invoke(t14195, NM(45), SITE(9378), t14196, uint32_t(2)); }); });
(void)({ const Value t14197 = G21_14633; ({ const Value t14198[] = {Value(1.0), TX(888)}; invoke(t14197, NM(45), SITE(9379), t14198, uint32_t(2)); }); });
(void)({ const Value t14199 = G21_14633; set(c2_14292->v, NM(27), t14199, SITE(9380)); t14199; });
(void)({ const Value t14200 = c2_14292->v; ({ const Value t14201[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t14200, NM(46), SITE(9381), t14201, uint32_t(4)); }); });
(void)({ const Value t14202 = c2_14292->v; invoke(t14202, NM(40), SITE(9382), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14203 = get(q2_14298, NM(947), SITE(9383)); !truthy(t14203) ? t14203 : Value(fine2_14307); }))) {
{
(void)({ const Value t14204 = c2_14292->v; invoke(t14204, NM(180), SITE(9384), nullptr, uint32_t(0)); });
(void)f963(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_14292);
(void)({ Value t14207 = c2_14292->v; ({ const Value t14206 = ({ const Value t14205[] = {hcol_14318, TX(853), Value(0.13)}; call(G.blend3_1335, undefined, t14205, uint32_t(3)); }); set(t14207, NM(27), t14206, SITE(9385)); t14206; }); });
(void)({ const Value t14208 = c2_14292->v; invoke(t14208, NM(182), SITE(9386), nullptr, uint32_t(0)); });
if (near14_14308) {
{
(void)({ const Value t14209 = c2_14292->v; invoke(t14209, NM(180), SITE(9387), nullptr, uint32_t(0)); });
{ double i_14635 = 0.0;
for (; (i_14635 < 12.0); (i_14635 = (i_14635 + 1.0))) {
{
double X_14636 = ((-0.14) + (0.24 * num(({ const Value t14211[] = {Value(i_14635), Value(93.0)}; call(G.hash_264, undefined, t14211, uint32_t(2)); })))); double Y_14637 = (0.06 + (0.13 * num(({ const Value t14212[] = {Value(i_14635), Value(94.0)}; call(G.hash_264, undefined, t14212, uint32_t(2)); }))));
(void)({ const Value t14213 = c2_14292->v; ({ const Value t14214[] = {Value(X_14636), Value(Y_14637)}; invoke(t14213, NM(187), SITE(9388), t14214, uint32_t(2)); }); });
(void)({ const Value t14215 = c2_14292->v; ({ const Value t14216[] = {Value((X_14636 + 0.03)), Value((Y_14637 + 0.01)), Value((X_14636 + 0.045)), Value((Y_14637 - 0.015))}; invoke(t14215, NM(243), SITE(9389), t14216, uint32_t(4)); }); });
}
} }
(void)({ const Value t14217 = TX(889); set(c2_14292->v, NM(179), t14217, SITE(9390)); t14217; });
(void)({ const double t14218 = 0.012; set(c2_14292->v, NM(183), Value(t14218), SITE(9391)); t14218; });
(void)({ const Value t14219 = c2_14292->v; invoke(t14219, NM(184), SITE(9392), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t14220 = get(q2_14298, NM(963), SITE(9393)); !truthy(t14220) ? t14220 : Value(fine2_14307); }))) {
{
(void)({ const Value t14221 = base11_14315; set(c2_14292->v, NM(27), t14221, SITE(9394)); t14221; });
(void)({ const Value t14222 = c2_14292->v; invoke(t14222, NM(180), SITE(9395), nullptr, uint32_t(0)); });
for (Walk t14223(({ Arr* t14225 = array(4); t14225->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t14225->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t14225->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t14225, (truthy(get(q2_14298, NM(991), SITE(9396))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t14225}; })); t14223.next();) { const Value t14224 = listOf(t14223.now()); Value X_14638 = element(t14224, 0.0); Value Y_14639 = element(t14224, 1.0); Value r_14640 = element(t14224, 2.0);
{
(void)({ const Value t14226 = c2_14292->v; ({ const Value t14227[] = {add(X_14638, r_14640), Y_14639}; invoke(t14226, NM(187), SITE(9397), t14227, uint32_t(2)); }); });
(void)({ const Value t14228 = c2_14292->v; ({ const Value t14229[] = {X_14638, Y_14639, r_14640, Value(0.0), Value(G.TAU17_1320)}; invoke(t14228, NM(196), SITE(9398), t14229, uint32_t(5)); }); });
}
}
(void)({ const Value t14230 = c2_14292->v; invoke(t14230, NM(182), SITE(9399), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14231 = get(q2_14298, NM(968), SITE(9400)); !truthy(t14231) ? t14231 : Value(!truthy(suit2_14312)); }))) {
{
(void)({ const Value t14232 = base11_14315; set(c2_14292->v, NM(27), t14232, SITE(9401)); t14232; });
(void)({ const Value t14233 = c2_14292->v; invoke(t14233, NM(180), SITE(9402), nullptr, uint32_t(0)); });
for (Walk t14234(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t14234.next();) { const Value t14235 = listOf(t14234.now()); Value X_14641 = element(t14235, 0.0); Value Y_14642 = element(t14235, 1.0); Value r_14643 = element(t14235, 2.0);
{
(void)({ const Value t14236 = c2_14292->v; ({ const Value t14237[] = {add(X_14641, r_14643), Y_14642}; invoke(t14236, NM(187), SITE(9403), t14237, uint32_t(2)); }); });
(void)({ const Value t14238 = c2_14292->v; ({ const Value t14239[] = {X_14641, Y_14642, r_14643, Value(0.0), Value(G.TAU17_1320)}; invoke(t14238, NM(196), SITE(9404), t14239, uint32_t(5)); }); });
}
}
(void)({ const Value t14240 = c2_14292->v; invoke(t14240, NM(182), SITE(9405), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// face7 40208
Value f1092(Value q3_15584, Value f3_15585, Value c2_15560) { 
(void)({ const Value t17238 = c2_15560; invoke(t17238, NM(180), SITE(11212), nullptr, uint32_t(0)); });
(void)({ const Value t17239 = q3_15584; ({ const Value t17240[] = {Value(function(w1093, "", 2, {c2_15560}, 2))}; invoke(t17239, NM(21), SITE(11213), t17240, uint32_t(1)); }); });
(void)({ const Value t17241 = c2_15560; invoke(t17241, NM(185), SITE(11214), nullptr, uint32_t(0)); });
(void)({ const Value t17242 = f3_15585; set(c2_15560, NM(27), t17242, SITE(11215)); t17242; });
(void)({ const Value t17243 = c2_15560; invoke(t17243, NM(182), SITE(11216), nullptr, uint32_t(0)); });
return undefined;
}
// function 40430
Value w1125(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_15746 = c.fn->held_()[0];  const Value t17508 = listOf(c[0]); Value x_15775 = element(t17508, 0.0); Value y_15776 = element(t17508, 1.0); Value q2_15777 = c[1]; 
return ({ const Value t17509 = c2_15746; const Value t17510 = element(t17509, (truthy(q2_15777) ? TX(116) : TX(117))); ({ const Value t17511[] = {({ const Value t17512 = self; ({ const Value t17513[] = {x_15775}; invoke(t17512, NM(114), SITE(11389), t17513, uint32_t(1)); }); }), ({ const Value t17514 = self; ({ const Value t17515[] = {y_15776}; invoke(t17514, NM(271), SITE(11390), t17515, uint32_t(1)); }); })}; call(t17510, t17509, t17511, uint32_t(2)); }); });
}
// function 43334
Value w1467(const Call& c) { (void)c;     Value a2_16769 = c[0]; Value i_16770 = c[1]; 
return ({ const Value t22403 = a2_16769; ({ const Value t22404[] = {(truthy(i_16770) ? TX(1300) : TX(69)), Value(2.0), made(SHAPE(260), {Value((truthy(i_16770) ? (-1.0) : 1.0))})}; invoke(t22403, NM(1093), SITE(14552), t22404, uint32_t(3)); }); });
}
// function 44058
Value w1543(const Call& c) { (void)c;     Value q2_16927 = c[0]; Value i_16928 = c[1]; 
return Value(({ const double t23779 = (truthy(i_16928) ? (-1.0) : 1.0); set(q2_16927, NM(145), Value(t23779), SITE(15543)); t23779; }));
}
// pose4 44119
Value f1554(Value p_16954, Value secs2_16955, Value o_16956, Value S37_16942, Value a2_16947) { if (missing(o_16956)) o_16956 = Value(object()); 
Value t0_16957 = get(S37_16942, NM(153), SITE(15633));
return ({ const Value t23899 = a2_16947; ({ const Value t23900[] = {p_16954, Value(function(w1555, "", 0, {S37_16942, t0_16957, secs2_16955}, 2)), ({ Obj* t23901 = object(2); t23901->put(NM(3), Value(60.0)); copyInto(t23901, o_16956); Value{t23901}; })}; invoke(t23899, NM(1093), SITE(15634), t23900, uint32_t(3)); }); });
}
// function 44121
Value w1555(const Call& c) { (void)c;   const Value S37_16942 = c.fn->held_()[0]; const Value t0_16957 = c.fn->held_()[1]; const Value secs2_16955 = c.fn->held_()[2];   
return ({ const Value t23902 = get(S37_16942, NM(694), SITE(15635)); truthy(t23902) ? t23902 : Value(less(Value((num(get(S37_16942, NM(153), SITE(15636))) - num(t0_16957))), secs2_16955, 1)); });
}
// function 49903
Value w1827(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17857 = c.fn->held_()[0]; const Value o_17856 = c.fn->held_()[1]; const bool big4_17862 = truthy(c.fn->held_()[2]); const Value c2_17851 = c.fn->held_()[3]; const Value name_17852 = c.fn->held_()[4]; const Value C7_17860 = c.fn->held_()[5]; const double m3_17859 = num(c.fn->held_()[6]); const Value al_17872 = c.fn->held_()[7]; const double w_17861 = num(c.fn->held_()[8]); const Value wag_17863 = c.fn->held_()[9]; const double turn7_17876 = num(c.fn->held_()[10]); const bool moving_17864 = truthy(c.fn->held_()[11]); const double ph_17868 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t28732 = ({ const Value t28731 = get(q2_17857, NM(972), SITE(18960)); !truthy(t28731) ? t28731 : Value(!truthy(get(o_17856, NM(1179), SITE(18961)))); }); !truthy(t28732) ? t28732 : Value(big4_17862); }))) {
{
(void)({ const Value t28733 = c2_17851; invoke(t28733, NM(35), SITE(18962), nullptr, uint32_t(0)); });
(void)({ const Value t28734 = c2_17851; ({ const Value t28735[] = {Value((0.055 * num(get(q2_17857, NM(471), SITE(18963))))), Value(((-0.012) * num(get(q2_17857, NM(471), SITE(18964)))))}; invoke(t28734, NM(201), SITE(18965), t28735, uint32_t(2)); }); });
(void)({ const Value t28736 = c2_17851; ({ const Value t28737[] = {Value((-0.07))}; invoke(t28736, NM(629), SITE(18966), t28737, uint32_t(1)); }); });
(void)({ const Value t28738 = (equal(name_17852, TX(1514)) ? get(C7_17860, NM(1176), SITE(18967)) : get(C7_17860, NM(248), SITE(18968))); set(c2_17851, NM(179), t28738, SITE(18969)); t28738; });
(void)({ const double t28739 = Jmax((num(get(q2_17857, NM(471), SITE(18970))) * 0.032), (1.2 / m3_17859)); set(c2_17851, NM(183), Value(t28739), SITE(18971)); t28739; });
(void)f1817(c2_17851, q2_17857, turn7_17876);
(void)({ const Value t28740 = c2_17851; invoke(t28740, NM(40), SITE(18972), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t28741 = get(q2_17857, NM(1171), SITE(18973)); !truthy(t28741) ? t28741 : get(o_17856, NM(1172), SITE(18974)); }))) {
{
(void)({ const Value t28742 = get(C7_17860, NM(248), SITE(18975)); set(c2_17851, NM(27), t28742, SITE(18976)); t28742; });
(void)({ const Value t28743 = c2_17851; ({ const Value t28744[] = {get(q2_17857, NM(1171), SITE(18977))}; invoke(t28743, NM(182), SITE(18978), t28744, uint32_t(1)); }); });
}
}
if (truthy(get(q2_17857, NM(165), SITE(18979)))) {
{
(void)({ const Value t28745 = get(C7_17860, NM(248), SITE(18980)); set(c2_17851, NM(27), t28745, SITE(18981)); t28745; });
(void)({ const Value t28746 = c2_17851; ({ const Value t28747[] = {get(q2_17857, NM(165), SITE(18982))}; invoke(t28746, NM(182), SITE(18983), t28747, uint32_t(1)); }); });
}
}
(void)({ const Value t28748 = get(C7_17860, NM(202), SITE(18984)); set(c2_17851, NM(27), t28748, SITE(18985)); t28748; });
(void)({ const Value t28749 = c2_17851; ({ const Value t28750[] = {get(q2_17857, NM(203), SITE(18986))}; invoke(t28749, NM(182), SITE(18987), t28750, uint32_t(1)); }); });
if (truthy(get(q2_17857, NM(230), SITE(18988)))) {
{
(void)f1815(0.0, q2_17857, o_17856, wag_17863, moving_17864, ph_17868, c2_17851);
(void)({ const Value t28751 = c2_17851; invoke(t28751, NM(182), SITE(18989), nullptr, uint32_t(0)); });
}
}
(void)f1822(TX(878), q2_17857, big4_17862, name_17852, c2_17851, C7_17860);
if (truthy(({ const Value t28752 = get(q2_17857, NM(230), SITE(18990)); !truthy(t28752) ? t28752 : Value(big4_17862); }))) {
{
(void)({ const Value t28753 = get(C7_17860, NM(248), SITE(18991)); set(c2_17851, NM(179), t28753, SITE(18992)); t28753; });
(void)({ const double t28754 = 0.02; set(c2_17851, NM(183), Value(t28754), SITE(18993)); t28754; });
(void)({ const double t28755 = (num(al_17872) * 0.6); set(c2_17851, NM(30), Value(t28755), SITE(18994)); t28755; });
(void)({ const Value t28756 = c2_17851; invoke(t28756, NM(180), SITE(18995), nullptr, uint32_t(0)); });
{ double e_17966 = 0.0;
for (; (e_17966 < 5.0); (e_17966 = (e_17966 + 1.0))) {
{
double Y_17967 = ({ Value t28759 = element(get(q2_17857, NM(230), SITE(18996)), 1.0); (num(t28759) - ({ Value t28758 = element(get(q2_17857, NM(230), SITE(18997)), 3.0); (num(t28758) * (0.18 + (e_17966 * 0.1))); })); }); Value X_17968 = ({ Value t28760 = element(get(q2_17857, NM(230), SITE(18998)), 0.0); add(t28760, Value((num(element(get(q2_17857, NM(230), SITE(18999)), 2.0)) * 0.5))); });
(void)({ const Value t28761 = c2_17851; ({ const Value t28762[] = {Value((num(X_17968) - (num(element(get(q2_17857, NM(230), SITE(19000)), 2.0)) * 0.3))), Value(Y_17967)}; invoke(t28761, NM(187), SITE(19001), t28762, uint32_t(2)); }); });
(void)({ const Value t28763 = c2_17851; ({ const Value t28764[] = {add(X_17968, Value((num(element(get(q2_17857, NM(230), SITE(19002)), 2.0)) * 0.1))), Value((Y_17967 - 0.03))}; invoke(t28763, NM(186), SITE(19003), t28764, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_17856, NM(950), SITE(19004)))) {
(void)({ const Value t28765 = c2_17851; invoke(t28765, NM(184), SITE(19005), nullptr, uint32_t(0)); });
}
(void)({ const Value t28766 = al_17872; set(c2_17851, NM(30), t28766, SITE(19006)); t28766; });
}
}
if (truthy(get(q2_17857, NM(965), SITE(19007)))) {
{
(void)({ const Value t28767 = get(C7_17860, NM(248), SITE(19008)); set(c2_17851, NM(179), t28767, SITE(19009)); t28767; });
(void)({ const Value t28768 = element(get(q2_17857, NM(965), SITE(19010)), 1.0); set(c2_17851, NM(183), t28768, SITE(19011)); t28768; });
(void)({ const Value t28769 = c2_17851; ({ const Value t28770[] = {element(get(q2_17857, NM(965), SITE(19012)), 0.0)}; invoke(t28769, NM(184), SITE(19013), t28770, uint32_t(1)); }); });
}
}
if (truthy(get(q2_17857, NM(1170), SITE(19014)))) {
{
(void)({ const Value t28771 = (truthy(get(q2_17857, NM(230), SITE(19017))) ? get(C7_17860, NM(341), SITE(19015)) : get(C7_17860, NM(202), SITE(19016))); set(c2_17851, NM(27), t28771, SITE(19018)); t28771; });
(void)({ const Value t28772 = c2_17851; ({ const Value t28773[] = {get(q2_17857, NM(1170), SITE(19019))}; invoke(t28772, NM(182), SITE(19020), t28773, uint32_t(1)); }); });
if (big4_17862) {
{
(void)({ const Value t28774 = get(C7_17860, NM(248), SITE(19021)); set(c2_17851, NM(179), t28774, SITE(19022)); t28774; });
(void)({ const double t28775 = Jmax(0.012, (w_17861 * 0.7)); set(c2_17851, NM(183), Value(t28775), SITE(19023)); t28775; });
(void)({ const Value t28776 = c2_17851; ({ const Value t28777[] = {get(q2_17857, NM(1170), SITE(19024))}; invoke(t28776, NM(184), SITE(19025), t28777, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t28778 = get(q2_17857, NM(990), SITE(19026)); !truthy(t28778) ? t28778 : Value(!truthy(get(o_17856, NM(1179), SITE(19027)))); }))) {
{
(void)({ const Value t28779 = get(C7_17860, NM(203), SITE(19028)); set(c2_17851, NM(27), t28779, SITE(19029)); t28779; });
(void)({ const Value t28780 = c2_17851; ({ const Value t28781[] = {get(q2_17857, NM(990), SITE(19030))}; invoke(t28780, NM(182), SITE(19031), t28781, uint32_t(1)); }); });
}
}
if (truthy(get(q2_17857, NM(635), SITE(19032)))) {
{
(void)({ const Value t28782 = c2_17851; invoke(t28782, NM(35), SITE(19033), nullptr, uint32_t(0)); });
(void)({ const Value t28783 = c2_17851; ({ const Value t28784[] = {Value(0.2), Value(0.0)}; invoke(t28783, NM(201), SITE(19034), t28784, uint32_t(2)); }); });
(void)({ const Value t28785 = c2_17851; ({ const Value t28786[] = {Value(({ double t28787 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_17863) * 1.9))))); (t28787 + (truthy(get(o_17856, NM(494), SITE(19035))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t28785, NM(176), SITE(19036), t28786, uint32_t(2)); }); });
(void)({ const Value t28788 = c2_17851; ({ const Value t28789[] = {Value((-0.2)), Value(0.0)}; invoke(t28788, NM(201), SITE(19037), t28789, uint32_t(2)); }); });
(void)({ const Value t28790 = get(C7_17860, NM(341), SITE(19038)); set(c2_17851, NM(27), t28790, SITE(19039)); t28790; });
(void)({ const Value t28791 = c2_17851; ({ const Value t28792[] = {get(q2_17857, NM(635), SITE(19040))}; invoke(t28791, NM(182), SITE(19041), t28792, uint32_t(1)); }); });
(void)({ const Value t28794 = ({ const Value t28793 = get(C7_17860, NM(49), SITE(19042)); truthy(t28793) ? t28793 : get(C7_17860, NM(248), SITE(19043)); }); set(c2_17851, NM(179), t28794, SITE(19044)); t28794; });
(void)({ const double t28795 = (num(al_17872) * 0.5); set(c2_17851, NM(30), Value(t28795), SITE(19045)); t28795; });
(void)({ const double t28796 = (w_17861 * 0.9); set(c2_17851, NM(183), Value(t28796), SITE(19046)); t28796; });
(void)({ const Value t28797 = c2_17851; ({ const Value t28798[] = {get(q2_17857, NM(635), SITE(19047))}; invoke(t28797, NM(184), SITE(19048), t28798, uint32_t(1)); }); });
(void)({ const Value t28799 = al_17872; set(c2_17851, NM(30), t28799, SITE(19049)); t28799; });
(void)({ const Value t28800 = c2_17851; invoke(t28800, NM(40), SITE(19050), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_17857, NM(1180), SITE(19051)))) {
{
(void)({ const Value t28801 = get(C7_17860, NM(203), SITE(19052)); set(c2_17851, NM(27), t28801, SITE(19053)); t28801; });
(void)({ const Value t28802 = c2_17851; ({ const Value t28803[] = {get(q2_17857, NM(1180), SITE(19054))}; invoke(t28802, NM(182), SITE(19055), t28803, uint32_t(1)); }); });
(void)({ const Value t28804 = get(C7_17860, NM(248), SITE(19056)); set(c2_17851, NM(179), t28804, SITE(19057)); t28804; });
(void)({ const double t28805 = (w_17861 * 0.7); set(c2_17851, NM(183), Value(t28805), SITE(19058)); t28805; });
if (big4_17862) {
(void)({ const Value t28806 = c2_17851; ({ const Value t28807[] = {get(q2_17857, NM(1180), SITE(19059))}; invoke(t28806, NM(184), SITE(19060), t28807, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t28808 = get(q2_17857, NM(972), SITE(19061)); !truthy(t28808) ? t28808 : Value(!truthy(get(o_17856, NM(1179), SITE(19062)))); }))) {
{
(void)({ const Value t28809 = get(C7_17860, NM(203), SITE(19063)); set(c2_17851, NM(179), t28809, SITE(19064)); t28809; });
(void)({ const double t28810 = Jmax((num(get(q2_17857, NM(471), SITE(19065))) * 0.036), (1.3 / m3_17859)); set(c2_17851, NM(183), Value(t28810), SITE(19066)); t28810; });
(void)f1817(c2_17851, q2_17857, turn7_17876);
}
}
if (truthy(get(q2_17857, NM(956), SITE(19067)))) {
{
(void)({ const Value t28811 = get(C7_17860, NM(248), SITE(19068)); set(c2_17851, NM(179), t28811, SITE(19069)); t28811; });
(void)({ const double t28812 = Jmax(0.05, (1.2 / m3_17859)); set(c2_17851, NM(183), Value(t28812), SITE(19070)); t28812; });
(void)({ const Value t28813 = c2_17851; ({ const Value t28814[] = {get(q2_17857, NM(956), SITE(19071))}; invoke(t28813, NM(184), SITE(19072), t28814, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t28815 = get(q2_17857, NM(633), SITE(19073)); !truthy(t28815) ? t28815 : Value((m3_17859 > 7.0)); }))) {
{
(void)({ const Value t28816 = TX(1697); set(c2_17851, NM(27), t28816, SITE(19074)); t28816; });
double r_17969 = Jmax((0.016 * std::sqrt(num(get(q2_17857, NM(471), SITE(19075))))), (0.7 / m3_17859));
(void)({ const Value t28817 = c2_17851; invoke(t28817, NM(180), SITE(19076), nullptr, uint32_t(0)); });
(void)({ const Value t28818 = c2_17851; ({ const Value t28819[] = {element(get(q2_17857, NM(633), SITE(19077)), 0.0), element(get(q2_17857, NM(633), SITE(19078)), 1.0), Value(r_17969), Value(0.0), Value(G.TAU22_1678)}; invoke(t28818, NM(196), SITE(19079), t28819, uint32_t(5)); }); });
(void)({ const Value t28820 = c2_17851; invoke(t28820, NM(182), SITE(19080), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// small11 52296
double f1867(double a2_18741, double b_18742, Value seed2_18725, Value r_18726, double i_18727, Box* n3_18732) { 
return (a2_18741 / (1.0 - (f1866(0.0, Value(1.0), seed2_18725, r_18726, i_18727, n3_18732) * (1.0 - (a2_18741 / b_18742)))));
}
// h4 52915
Value f1877(Value q3_18868, Value H6_18769, Value r_18830, double I2_18849) { Globals& G = *now_; 
return ({ const Value t30544[] = {get(H6_18769, NM(137), SITE(20020)), add(Value((3200.0 + (num(get(r_18830, NM(1247), SITE(20021))) * 16.0))), q3_18868), Value(I2_18849)}; call(G.hash_264, undefined, t30544, uint32_t(3)); });
}
Value w1877(const Call& c) { (void)c; const Value H6_18769 = c.fn->held_()[0]; const Value r_18830 = c.fn->held_()[1]; const double I2_18849 = num(c.fn->held_()[2]); return Value(f1877(c[0], H6_18769, r_18830, I2_18849)); }
// blown 56914
Value f1938(Value p_19348, Value s2_19349) { Globals& G = *now_; if (missing(s2_19349)) s2_19349 = Value(object()); 
(void)f1921(p_19348, Value(1.0), made(SHAPE(392), {Value(0.0), TX(1795)}));
double a2_19350 = (-0.36); Value t_19351 = ({ const Value t31351 = get(s2_19349, NM(153), SITE(20527)); truthy(t31351) ? t31351 : Value(0.0); }); Value on13_19352 = get(s2_19349, NM(362), SITE(20528));
{ double q2_19355 = 0.0;
for (; (q2_19355 < 4.0); (q2_19355 = (q2_19355 + 1.0))) {
{
double x_19356 = ((a2_19350 + 0.1) + (q2_19355 * 0.125));
(void)({ const Value t31353 = p_19348; ({ const Value t31354[] = {glue({TX(264), Value((x_19356 + 0.03)), TX(1756), Value((x_19356 + 0.02)), TX(1796), Value((x_19356 - 0.05)), TX(1797), Value((x_19356 - 0.13)), TX(1798), Value((x_19356 - 0.16)), TX(1799)}), Value(0.0), G.INK5_1952, Value(0.062)}; invoke(t31353, NM(248), SITE(20529), t31354, uint32_t(4)); }); });
(void)({ const Value t31355 = p_19348; ({ const Value t31356[] = {glue({TX(264), Value((x_19356 + 0.03)), TX(1756), Value((x_19356 + 0.02)), TX(1796), Value((x_19356 - 0.05)), TX(1797), Value((x_19356 - 0.13)), TX(1798), Value((x_19356 - 0.16)), TX(1799)}), Value(0.0), TX(1800), Value(0.046)}; invoke(t31355, NM(248), SITE(20530), t31356, uint32_t(4)); }); });
(void)({ const Value t31357 = p_19348; ({ const Value t31358[] = {Value((x_19356 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1801), G.INK5_1952, Value(0.003)}; invoke(t31357, NM(247), SITE(20531), t31358, uint32_t(7)); }); });
if (truthy(({ const Value t31360 = on13_19352; !truthy(t31360) ? t31360 : Value((std::sin(({ double t31359 = (num(t_19351) * 40.0); (t31359 + (q2_19355 * 9.0)); })) > 0.1)); }))) {
{
double h4_19357 = (0.1 + (0.09 * std::fabs(std::sin(({ double t31361 = (num(t_19351) * 53.0); (t31361 + (q2_19355 * 5.0)); })))));
(void)({ const Value t31362 = p_19348; ({ const Value t31363[] = {glue({TX(264), Value((x_19356 - 0.185)), TX(1802), Value((x_19356 - 0.2)), TX(235), Value((0.45 + (h4_19357 * 0.6))), TX(235), Value((x_19356 - 0.19)), TX(235), Value((0.45 + h4_19357)), TX(480), Value((x_19356 - 0.15)), TX(235), Value((0.45 + (h4_19357 * 0.6))), TX(235), Value((x_19356 - 0.14)), TX(1803)}), TX(1804), Value(0.0)}; invoke(t31362, NM(248), SITE(20532), t31363, uint32_t(3)); }); });
(void)({ const Value t31364 = p_19348; ({ const Value t31365[] = {glue({TX(264), Value((x_19356 - 0.175)), TX(1802), Value((x_19356 - 0.18)), TX(235), Value((0.45 + (h4_19357 * 0.4))), TX(235), Value((x_19356 - 0.175)), TX(235), Value((0.45 + (h4_19357 * 0.6))), TX(480), Value((x_19356 - 0.155)), TX(235), Value((0.45 + (h4_19357 * 0.4))), TX(235), Value((x_19356 - 0.15)), TX(1803)}), TX(1805), Value(0.0)}; invoke(t31364, NM(248), SITE(20533), t31365, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t31366 = p_19348; ({ const Value t31367[] = {Value((a2_19350 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t31368 = p_19348; ({ const Value t31369[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1737)}), listed({Value(0.6), TX(1806)}), listed({Value(1.0), TX(1807)})}; invoke(t31368, NM(266), SITE(20534), t31369, uint32_t(7)); }); }), G.INK5_1952, Value(0.025)}; invoke(t31366, NM(158), SITE(20535), t31367, uint32_t(7)); }); });
{ double e_19358 = 0.0;
for (; (e_19358 < 8.0); (e_19358 = (e_19358 + 1.0))) {
(void)({ const Value t31371 = p_19348; ({ const Value t31372[] = {listed({listed({Value(((a2_19350 + 0.1) + (e_19358 * 0.062))), Value(0.515)}), listed({Value(((a2_19350 + 0.1) + (e_19358 * 0.062))), Value(0.685)})}), TX(1808), Value(0.009)}; invoke(t31371, NM(204), SITE(20536), t31372, uint32_t(3)); }); });
} }
(void)({ const Value t31373 = p_19348; ({ const Value t31374[] = {Value((a2_19350 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1747)}; invoke(t31373, NM(158), SITE(20537), t31374, uint32_t(5)); }); });
(void)({ const Value t31375 = p_19348; ({ const Value t31376[] = {glue({TX(264), Value((a2_19350 + 0.14)), TX(1809), Value((a2_19350 + 0.12)), TX(1810), Value((a2_19350 + 0.3)), TX(1811), Value((a2_19350 + 0.56)), TX(1812), Value((a2_19350 + 0.58)), TX(1813)}), TX(1739), G.INK5_1952, Value(0.012)}; invoke(t31375, NM(248), SITE(20538), t31376, uint32_t(4)); }); });
(void)({ const Value t31377 = p_19348; ({ const Value t31378[] = {glue({TX(264), Value((a2_19350 + 0.16)), TX(1814), Value((a2_19350 + 0.16)), TX(1815), Value((a2_19350 + 0.3)), TX(1816)}), Value(0.0), TX(1817), Value(0.012)}; invoke(t31377, NM(248), SITE(20539), t31378, uint32_t(4)); }); });
(void)({ const Value t31379 = p_19348; ({ const Value t31380[] = {Value((a2_19350 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1746)}; invoke(t31379, NM(158), SITE(20540), t31380, uint32_t(5)); }); });
for (Walk t31381(listed({Value(0.795), Value(0.855), Value(0.915)})); t31381.next();) { Value y_19359 = t31381.now();
(void)({ const Value t31382 = p_19348; ({ const Value t31383[] = {Value((a2_19350 + 0.562)), y_19359, Value(0.021), TX(1771), G.INK5_1952, Value(0.003)}; invoke(t31382, NM(143), SITE(20541), t31383, uint32_t(6)); }); });
}
(void)({ const Value t31384 = p_19348; ({ const Value t31385[] = {listed({listed({Value((a2_19350 + 0.54)), Value(0.752)}), listed({Value((a2_19350 + 0.67)), Value(0.752)}), listed({Value((a2_19350 + 0.585)), Value(0.79)})}), TX(1818), TX(1819), Value(0.004)}; invoke(t31384, NM(254), SITE(20542), t31385, uint32_t(4)); }); });
for (Walk t31386(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t31386.next();) { const Value t31387 = listOf(t31386.now()); Value x_19360 = element(t31387, 0.0); Value y_19361 = element(t31387, 1.0);
(void)({ const Value t31388 = p_19348; ({ const Value t31389[] = {add(Value(a2_19350), x_19360), y_19361, Value(0.003), TX(1819), Value(0.0)}; invoke(t31388, NM(143), SITE(20543), t31389, uint32_t(5)); }); });
}
double b_19353 = 0.385;
(void)({ const Value t31390 = p_19348; ({ const Value t31391[] = {Value((b_19353 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1820), G.INK5_1952, Value(0.035)}; invoke(t31390, NM(158), SITE(20544), t31391, uint32_t(7)); }); });
{ double y_19362 = 0.16;
for (; (y_19362 < 0.61); (void)(y_19362 = (y_19362 + 0.03))) {
(void)({ const Value t31393 = p_19348; ({ const Value t31394[] = {listed({listed({Value((b_19353 - 0.018)), Value(({ double t31395 = y_19362; (t31395 + (truthy(on13_19352) ? Jmod((num(t_19351) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_19353 + 0.048)), Value(({ double t31396 = y_19362; (t31396 + (truthy(on13_19352) ? Jmod((num(t_19351) * 3.0), 0.03) : 0.0)); }))})}), TX(1821), Value(0.007)}; invoke(t31393, NM(204), SITE(20545), t31394, uint32_t(3)); }); });
} }
for (Walk t31397(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t31397.next();) { const Value t31398 = listOf(t31397.now()); Value y_19363 = element(t31398, 0.0); Value r_19364 = element(t31398, 1.0);
(void)({ const Value t31399 = p_19348; ({ const Value t31400[] = {Value((b_19353 - 0.03)), Value((num(y_19363) - num(r_19364))), Value(0.09), Value((num(r_19364) * 2.0)), TX(1771), G.INK5_1952, Value(0.015)}; invoke(t31399, NM(158), SITE(20546), t31400, uint32_t(7)); }); });
}
if (!equal(get(s2_19349, NM(1356), SITE(20547)), Value(0.0))) {
(void)({ const Value t31401 = p_19348; ({ const Value t31402[] = {Value((b_19353 + 0.03)), Value(0.42), Value(function(w1939, "", 1, {}, 2))}; invoke(t31401, NM(419), SITE(20548), t31402, uint32_t(3)); }); });
}
(void)({ const Value t31403 = p_19348; ({ const Value t31404[] = {Value((a2_19350 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1786), Value(0.0)}; invoke(t31403, NM(158), SITE(20549), t31404, uint32_t(6)); }); });
Value R5_19354 = ({ const Value t31405[] = {Value(8.0)}; call(G.rng_1953, undefined, t31405, uint32_t(1)); });
{ double n3_19367 = 0.0;
for (; (n3_19367 < 12.0); (n3_19367 = (n3_19367 + 1.0))) {
{
double x_19368 = ((a2_19350 + 0.06) + (num(call(R5_19354, undefined, nullptr, uint32_t(0))) * 0.5)); double y_19369 = (0.275 + (num(call(R5_19354, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t31407 = p_19348; ({ const Value t31408[] = {listed({listed({Value(x_19368), Value(y_19369)}), listed({Value(((x_19368 + 0.02) + (num(call(R5_19354, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_19369 + ((num(call(R5_19354, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1822), Value(0.0025)}; invoke(t31407, NM(204), SITE(20550), t31408, uint32_t(3)); }); });
}
} }
(void)({ const Value t31409[] = {p_19348, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1960, undefined, t31409, uint32_t(3)); });
(void)({ const Value t31410 = p_19348; ({ const Value t31411[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1775), Value(0.0), Value(0.008)}; invoke(t31410, NM(158), SITE(20551), t31411, uint32_t(7)); }); });
(void)({ const Value t31412 = p_19348; ({ const Value t31413[] = {TX(1823), Value(0.0), TX(1775), Value(0.007)}; invoke(t31412, NM(248), SITE(20552), t31413, uint32_t(4)); }); });
if ((({ Value t31414 = get(p_19348, NM(164), SITE(20553)); (num(t31414) * num(get(G.Pen2_1887, NM(139), SITE(20554)))); }) > 190.0)) {
(void)({ const Value t31415 = p_19348; ({ const Value t31416[] = {TX(1824), Value((-0.025)), Value(0.132), Value(0.034), TX(1778), TX(11), Value(600.0)}; invoke(t31415, NM(153), SITE(20555), t31416, uint32_t(7)); }); });
}
return undefined;
}
Value w1938(const Call& c) { (void)c;  return Value(f1938(c[0], c[1])); }
// to2 58240
Value f2034(Value X_20066, Value i_20067, Value M7_20010, Value bare6_20023, Value on13_20054, Value Q6_20009, Box* pen7_20062, Value z_20050, Value PX_19998, Value PY_19999, Value H6_20015, Value c2_19997, Box* any2_20059) { 
if (truthy(({ const Value t32679 = ({ const bool t32676 = (less(i_20067, Value(0.0), 0) || less(i_20067, M7_20010, 1)); t32676 ? Value(t32676) : element(bare6_20023, i_20067); }); truthy(t32679) ? t32679 : ({ const Value t32678 = on13_20054; !truthy(t32678) ? t32678 : Value(!truthy(({ const Value t32677[] = {element(Q6_20009, i_20067), i_20067}; call(on13_20054, undefined, t32677, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_20062->v = Value(false));
return undefined;
}
}
Value Z6_20068 = (equal(Value(kindOf(z_20050)), TX(1863)) ? z_20050 : ({ const Value t32680[] = {i_20067}; call(z_20050, undefined, t32680, uint32_t(1)); })); Value x_20069 = ({ const Value t32681[] = {X_20066, Z6_20068}; call(PX_19998, undefined, t32681, uint32_t(2)); }); Value y_20070 = ({ const Value t32682[] = {({ const Value t32683[] = {X_20066}; call(H6_20015, undefined, t32683, uint32_t(1)); }), Z6_20068}; call(PY_19999, undefined, t32682, uint32_t(2)); });
if (truthy(pen7_20062->v)) { (void)({ const Value t32684 = c2_19997; ({ const Value t32685[] = {x_20069, y_20070}; invoke(t32684, NM(186), SITE(21344), t32685, uint32_t(2)); }); });
 } else { (void)({ const Value t32686 = c2_19997; ({ const Value t32687[] = {x_20069, y_20070}; invoke(t32686, NM(187), SITE(21345), t32687, uint32_t(2)); }); });
 }
(void)(pen7_20062->v = (any2_20059->v = Value(true)));
return undefined;
}
// die2 58729
Value f2101(double k_20453, Value seed2_20343, Value t_20342) { Globals& G = *now_; 
return ({ const Value t33558[] = {seed2_20343, Value((2100.0 + k_20453)), Value((((num(t_20342) / 24.0) * 2.0) + 0.5))}; call(G.noise_265, undefined, t33558, uint32_t(3)); });
}
// deep4 61790
double f2185(Value n3_21208, Value j_21204) { Globals& G = *now_; 
Value q3_21209 = ({ const Value t34591[] = {n3_21208, add(Value(653.0), j_21204)}; call(G.hash_264, undefined, t34591, uint32_t(2)); }); Value big4_21210 = ({ const Value t34592[] = {Value(std::floor((num(n3_21208) / 5.0))), add(Value(655.0), j_21204)}; call(G.hash_264, undefined, t34592, uint32_t(2)); });
return ({ double t34594 = (0.08 + (0.34 * num(q3_21209))); (t34594 + (less(big4_21210, Value(0.34), 0) ? (0.75 * num(({ const Value t34593[] = {n3_21208, add(Value(657.0), j_21204)}; call(G.hash_264, undefined, t34593, uint32_t(2)); }))) : 0.0)); });
}
// trees4 64704
Value f2345(Value n3_22713, Value z_22714, Box* f3_21682, Box* dz_21674, Box* s2_21684, Box* carX_21692, Value box11_21662, Box* right2_21696, Box* smear_21762, Box* WX_21719, Box* land2_21679, Value world_21663, Box* RG_21675, Box* blocked_21811, Value st6_21664, Box* PX_21697, Box* PY_21698, Box* bot_21695, Box* bare6_21709, Box* GOLDS_21747, Box* L5_21718, Box* SUN2_21720, Box* SOFT10_21721, Box* onGround_21724, Box* seaNow_21786, Box* CASTS_21722, Box* LEAFS2_21746, Box* autumn2_21708, Box* c2_21661, Box* tone3_21761, Box* frost_21751, Box* ground7_21754, Box* mo_21668, Box* airy2_21759, Box* sunD_21702, Box* white2_21712, Box* line10_21757, Box* yh_21694, Box* H0_21691, Box* ROW7_21723, Box* snowy7_21750, Box* here3_21689, Box* tunnels_21807, Box* stations_21808, Box* sunX_21703, Box* w_21666) { Globals& G = *now_; 
Value slot_22715 = element(G.SLOT_2199, n3_22713); double m3_22716 = (num(f3_21682->v) / num(add(z_22714, dz_21674->v))); double a2_22717 = std::floor(({ double t38300 = ((num(s2_21684->v) - (((num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(24399)))) + 40.0) / m3_22716)) / num(slot_22715)); (t38300 - (14.0 / num(slot_22715))); })); double b_22718 = std::ceil(({ double t38301 = (num(add(s2_21684->v, Value((((num(right2_21696->v) - num(carX_21692->v)) + 40.0) / m3_22716)))) / num(slot_22715)); (t38301 + (14.0 / num(slot_22715))); })); double blur3_22719 = (num(smear_21762->v) * m3_22716); bool close3_22720 = less(z_22714, Value(100.0), 0); Value sets2_22721 = ({ const Value t38303 = G.drawRoad_7252; Value t38302 = get(t38303, NM(1528), SITE(24400)); if (!truthy(t38302)) { t38302 = construct(global(NM(439), SITE(24402)), nullptr, uint32_t(0)); set(t38303, NM(1528), t38302, SITE(24401)); } t38302; }); Value strip6_22722 = (truthy(WX_21719->v) ? get(WX_21719->v, NM(1230), SITE(24403)) : Value(0.0)); Value bald_22723 = ({ const Value t38305 = G.drawRoad_7252; Value t38304 = get(t38305, NM(858), SITE(24404)); if (!truthy(t38304)) { t38304 = construct(global(NM(439), SITE(24406)), nullptr, uint32_t(0)); set(t38305, NM(858), t38304, SITE(24405)); } t38304; });
for (Walk t38306(({ const Value t38307 = sets2_22721; invoke(t38307, NM(1374), SITE(24407), nullptr, uint32_t(0)); })); t38306.next();) { Value q2_22728 = t38306.now();
(void)({ const double t38308 = 0.0; set(q2_22728, NM(55), Value(t38308), SITE(24408)); t38308; });
}
for (Walk t38309(({ const Value t38310 = bald_22723; invoke(t38310, NM(1374), SITE(24409), nullptr, uint32_t(0)); })); t38309.next();) { Value q2_22729 = t38309.now();
(void)({ const double t38311 = 0.0; set(q2_22729, NM(55), Value(t38311), SITE(24410)); t38311; });
}
bool any2_22724 = false;
Value wood5_22725 = element(({ const Value t38313 = land2_21679->v; Value t38312 = get(t38313, NM(1071), SITE(24411)); if (!truthy(t38312)) { t38312 = ({ const Value t38314 = G.Z3_2159; ({ const Value t38315[] = {Value(function(w2346, "", 0, {}, 2))}; invoke(t38314, NM(16), SITE(24413), t38315, uint32_t(1)); }); }); set(t38313, NM(1071), t38312, SITE(24412)); } t38312; }), n3_22713); Value grow3_22726 = Value(function(w2347, "grow3", 1, {world_21663, n3_22713, slot_22715, Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(close3_22720), z_22714, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(blocked_21811), 0), Value(reinterpret_cast<uint64_t>(tunnels_21807), 0), Value(reinterpret_cast<uint64_t>(stations_21808), 0)}, 2));
if (truthy(get(st6_21664, NM(1529), SITE(24414)))) {
return grow3_22726;
}
if (truthy(WX_21719->v)) {
{
(void)({ const double t38316 = m3_22716; set(WX_21719->v, NM(1436), Value(t38316), SITE(24415)); t38316; });
(void)({ const Value t38317 = f2528(s2_21684->v, z_22714, carX_21692, s2_21684, f3_21682, dz_21674); set(WX_21719->v, NM(433), t38317, SITE(24416)); t38317; });
}
}
{ double i_22746 = a2_22717;
for (; (i_22746 <= b_22718); (i_22746 = (i_22746 + 1.0))) {
{
double at18_22747 = double(i32(i_22746) & i32(511.0));
if (({ Value t38319 = element(get(wood5_22725, NM(141), SITE(24417)), at18_22747); !equal(t38319, Value(i_22746)); })) {
{
(void)({ Value t38321 = get(wood5_22725, NM(141), SITE(24418)); ({ const double t38320 = i_22746; put(t38321, Value(at18_22747), Value(t38320)); t38320; }); });
(void)({ Value t38323 = get(wood5_22725, NM(188), SITE(24419)); ({ const Value t38322 = f2347(Value(i_22746), world_21663, n3_22713, slot_22715, RG_21675, close3_22720, z_22714, land2_21679, blocked_21811, tunnels_21807, stations_21808); put(t38323, Value(at18_22747), t38322); t38322; }); });
}
}
Value o_22748 = element(get(wood5_22725, NM(188), SITE(24420)), at18_22747);
if (!truthy(o_22748)) {
continue;
}
if (!equal(get(o_22748, NM(202), SITE(24421)), f3_21682->v)) {
{
(void)({ const Value t38324 = f3_21682->v; set(o_22748, NM(202), t38324, SITE(24422)); t38324; });
(void)({ const double t38329 = ({ Value t38328 = get(o_22748, NM(221), SITE(24423)); Jmin(num(t38328), num(({ const Value t38325 = land2_21679->v; ({ const Value t38326[] = {n3_22713, f3_21682->v, Value(({ double t38327 = (num(get(o_22748, NM(114), SITE(24424))) * num(f3_21682->v)); (t38327 / (G.STEP7_2160 * num(z_22714))); }))}; invoke(t38325, NM(1488), SITE(24425), t38326, uint32_t(3)); }); }))); }); set(o_22748, NM(209), Value(t38329), SITE(24426)); t38329; });
}
}
const Value t38330 = o_22748; needObject(t38330); Value X_22749 = get(t38330, NM(114), SITE(24427)); Value name_22750 = get(t38330, NM(65), SITE(24428)); Value j_22751 = get(t38330, NM(382), SITE(24429)); Value H6_22752 = get(o_22748, NM(209), SITE(24430)); double tall2_22753 = (num(get(o_22748, NM(471), SITE(24431))) * m3_22716); Value l_22754 = ({ const Value t38333 = ({ const bool t38332 = (tall2_22753 > 40.0); !t38332 ? Value(t38332) : ({ Value t38331 = G.SHAPES2_2196; element(t38331, add(name_22750, TX(118))); }); }); truthy(t38333) ? t38333 : element(G.SHAPES2_2196, name_22750); }); Value sh3_22755 = element(l_22754, std::floor(({ Value t38334 = get(o_22748, NM(1090), SITE(24432)); (num(t38334) * num(lengthOf(l_22754, SITE(24433)))); }))); Value px3_22756 = f2528(X_22749, z_22714, carX_21692, s2_21684, f3_21682, dz_21674); double py2_22757 = (f2529(H6_22752, z_22714, yh_21694, H0_21691, f3_21682, dz_21674) + 1.5);
if (((less(Value((py2_22757 - tall2_22753)), bot_21695->v, 1) || less(px3_22756, Value((num(get(box11_21662, NM(7), SITE(24434))) - tall2_22753)), 0)) || less(px3_22756, add(right2_21696->v, Value(tall2_22753)), 1))) {
continue;
}
Value lost2_22758 = (truthy(({ const Value t38338 = ({ const bool t38337 = (less(strip6_22722, Value(0.0), 1) && less(bare6_21709->v, Value(0.5), 2)); !t38337 ? Value(t38337) : element(GOLDS_21747->v, name_22750); }); !truthy(t38338) ? t38338 : Value(!equal(name_22750, TX(97))); })) ? ({ const Value t38335[] = {Value(((num(strip6_22722) - (0.8 * num(({ const Value t38336[] = {get(world_21663, NM(137), SITE(24435)), Value(598.0), Value(i_22746)}; call(G.hash_264, undefined, t38336, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_260, undefined, t38335, uint32_t(1)); }) : Value(0.0)); double b2_22759 = (less(lost2_22758, Value(0.0), 1) ? Jround((num(lost2_22758) * 10.0)) : 0.0);
(void)(any2_22724 = true);
if (truthy(({ const double t38339 = b2_22759; !truthy(t38339) ? Value(t38339) : Value(less(z_22714, Value(500.0), 0)); }))) {
{
Value q3_22762 = ({ const Value t38340 = bald_22723; ({ const Value t38341[] = {name_22750}; invoke(t38340, NM(197), SITE(24436), t38341, uint32_t(1)); }); });
if (!truthy(q3_22762)) {
(void)({ const Value t38342 = bald_22723; ({ const Value t38343[] = {name_22750, (q3_22762 = Value(array()))}; invoke(t38342, NM(200), SITE(24437), t38343, uint32_t(2)); }); });
}
(void)({ const Value t38344 = q3_22762; ({ const Value t38345[] = {sh3_22755, px3_22756, Value(py2_22757), Value(tall2_22753), Value(i_22746)}; invoke(t38344, NM(2), SITE(24438), t38345, uint32_t(5)); }); });
}
}
if (((b2_22759 > 9.0) && less(z_22714, Value(500.0), 0))) {
continue;
}
Value key7_22760 = add(name_22750, ({ const Value t38346 = global(NM(1530), SITE(24439)); ({ const Value t38347[] = {add(add(Value(48.0), j_22751), Value((3.0 * b2_22759)))}; invoke(t38346, NM(1531), SITE(24440), t38347, uint32_t(1)); }); }));
Value q2_22761 = ({ const Value t38348 = sets2_22721; ({ const Value t38349[] = {key7_22760}; invoke(t38348, NM(197), SITE(24441), t38349, uint32_t(1)); }); });
if (!truthy(q2_22761)) {
(void)({ const Value t38350 = sets2_22721; ({ const Value t38351[] = {key7_22760, (q2_22761 = Value(array()))}; invoke(t38350, NM(200), SITE(24442), t38351, uint32_t(2)); }); });
}
(void)({ const Value t38352 = q2_22761; ({ const Value t38353[] = {({ const Value t38358 = ({ const Value t38357 = ({ const bool t38355 = less(Value(tall2_22753), ({ const Value t38354 = get(sh3_22755, NM(1532), SITE(24443)); truthy(t38354) ? t38354 : Value(11.0); }), 0); !t38355 ? Value(t38355) : get(sh3_22755, NM(363), SITE(24444)); }); truthy(t38357) ? t38357 : ({ const bool t38356 = (tall2_22753 < 62.0); !t38356 ? Value(t38356) : get(sh3_22755, NM(433), SITE(24445)); }); }); truthy(t38358) ? t38358 : sh3_22755; }), px3_22756, Value(py2_22757), Value(tall2_22753), Value(i_22746)}; invoke(t38352, NM(2), SITE(24446), t38353, uint32_t(5)); }); });
}
} }
if (!any2_22724) {
return f2342(n3_22713, z_22714, CASTS_21722, c2_21661, ROW7_21723, L5_21718, SUN2_21720, SOFT10_21721, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
}
Value stems_22727 = get(get(world_21663, NM(79), SITE(24447)), NM(1070), SITE(24448));
if (((less(get(L5_21718->v, NM(292), SITE(24449)), Value(0.02), 1) && less(z_22714, Value(700.0), 0)) && !truthy(get(st6_21664, NM(1454), SITE(24450))))) {
for (Walk t38359(({ const Value t38360 = sets2_22721; invoke(t38360, NM(1374), SITE(24451), nullptr, uint32_t(0)); })); t38359.next();) { Value l_22763 = t38359.now();
{ double i_22764 = 0.0;
for (; ({ double t38362 = i_22764; less(Value(t38362), lengthOf(l_22763, SITE(24452)), 0); }); (void)(i_22764 = (i_22764 + 5.0))) {
{
Value T7_22765 = element(l_22763, (i_22764 + 3.0)); Value o_22766 = ({ Value t38363 = get(wood5_22725, NM(188), SITE(24453)); element(t38363, double(i32(num(element(l_22763, (i_22764 + 4.0)))) & i32(511.0))); });
if (less(T7_22765, Value(3.0), 1)) {
{
Value k2_22767 = ({ Value t38367 = f75(element(l_22763, i_22764)); double t38368 = (7.0 - num(dz_21674->v)); double t38369 = (truthy(({ const Value t38364 = seaNow_21786->v; !truthy(t38364) ? t38364 : Value(less(z_22714, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f81(SUN2_21720->v, SOFT10_21721->v, o_22766, onGround_21724->v, z_22714, T7_22765, m3_22716, t38367, t38368, t38369, (truthy(({ const Value t38366 = ({ const bool t38365 = less(bare6_21709->v, Value(0.5), 1); !t38365 ? Value(t38365) : element(GOLDS_21747->v, get(o_22766, NM(65), SITE(24454))); }); !truthy(t38366) ? t38366 : Value(!equal(get(o_22766, NM(65), SITE(24455)), TX(97))); })) ? 0.55 : 1.0)); });
(void)({ const Value t38370 = CASTS_21722->v; ({ const Value t38371[] = {made(SHAPE(17), {get(k2_22767, NM(220), SITE(24456)), get(k2_22767, NM(76), SITE(24457))})}; invoke(t38370, NM(2), SITE(24458), t38371, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2342(n3_22713, z_22714, CASTS_21722, c2_21661, ROW7_21723, L5_21718, SUN2_21720, SOFT10_21721, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
for (Walk t38372(bald_22723); t38372.next();) { const Value t38373 = listOf(t38372.now()); Value name_22768 = element(t38373, 0.0); Value l_22769 = element(t38373, 1.0);
if (truthy(lengthOf(l_22769, SITE(24459)))) {
(void)f2370(l_22769, name_22768, z_22714, blur3_22719, tone3_21761, L5_21718, c2_21661, WX_21719, frost_21751, ground7_21754, snowy7_21750, white2_21712, airy2_21759, st6_21664, here3_21689);
}
}
for (Walk t38374(sets2_22721); t38374.next();) { const Value t38375 = listOf(t38374.now()); Value key7_22770 = element(t38375, 0.0); Value l_22771 = element(t38375, 1.0);
{
if (!truthy(lengthOf(l_22771, SITE(24460)))) {
continue;
}
Value name_22772 = ({ const Value t38376 = key7_22770; ({ const Value t38377[] = {Value(0.0), Value((-1.0))}; invoke(t38376, NM(232), SITE(24461), t38377, uint32_t(2)); }); }); double code_22773 = (num(({ const Value t38378 = key7_22770; ({ const Value t38379[] = {Value((num(lengthOf(key7_22770, SITE(24462))) - 1.0))}; invoke(t38378, NM(172), SITE(24463), t38379, uint32_t(1)); }); })) - 48.0); double j_22774 = Jmod(code_22773, 3.0); double thin3_22775 = (1.0 - (double(i32((code_22773 / 3.0)) | i32(0.0)) * (less(z_22714, Value(500.0), 0) ? 0.1 : 0.07))); Value g_22776 = element(GOLDS_21747->v, name_22772); Value base11_22777 = ({ const Value t38380 = element(LEAFS2_21746->v, name_22772); truthy(t38380) ? t38380 : get(LEAFS2_21746->v, NM(15), SITE(24464)); }); Value naked_22778 = ({ const Value t38389 = ({ const Value t38388 = g_22776; !truthy(t38388) ? t38388 : ({ const bool t38387 = less(bare6_21709->v, Value(0.5), 1); t38387 ? Value(t38387) : ({ const Value t38386 = get(get(world_21663, NM(79), SITE(24465)), NM(1456), SITE(24466)); !truthy(t38386) ? t38386 : Value((({ Value t38385 = ({ const Value t38381 = global(NM(14), SITE(24467)); ({ Arr* t38382 = array(1); spread(t38382, base11_22777); const Value t38382r = invoke(t38381, NM(251), SITE(24468), t38382->a, uint32_t(t38382->n)); keep(t38382); t38382r; }); }); (num(t38385) - num(({ const Value t38383 = global(NM(14), SITE(24469)); ({ Arr* t38384 = array(1); spread(t38384, base11_22777); const Value t38384r = invoke(t38383, NM(252), SITE(24470), t38384->a, uint32_t(t38384->n)); keep(t38384); t38384r; }); }))); }) < 32.0)); }); }); }); !truthy(t38389) ? t38389 : Value(!equal(name_22772, TX(97))); }); Value leaf4_22779 = (truthy(g_22776) ? ({ const Value t38390[] = {({ const Value t38391[] = {base11_22777, g_22776, Value((num(autumn2_21708->v) * (0.35 + (0.32 * j_22774))))}; call(G.mixc2_2024, undefined, t38391, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_21709->v) * 0.8))}; call(G.mixc2_2024, undefined, t38390, uint32_t(3)); }) : base11_22777); double u_22780 = (0.86 + (0.14 * j_22774)); Value day17_22781 = ({ const Value t38392 = L5_21718->v; ({ const Value t38393[] = {listed({Value((num(element(leaf4_22779, 0.0)) * u_22780)), Value((num(element(leaf4_22779, 1.0)) * u_22780)), Value((num(element(leaf4_22779, 2.0)) * u_22780))})}; invoke(t38392, NM(297), SITE(24471), t38393, uint32_t(1)); }); });
if (truthy(({ const Value t38394 = naked_22778; !truthy(t38394) ? t38394 : Value(less(z_22714, Value(500.0), 0)); }))) {
{
(void)f2370(l_22771, name_22772, z_22714, blur3_22719, tone3_21761, L5_21718, c2_21661, WX_21719, frost_21751, ground7_21754, snowy7_21750, white2_21712, airy2_21759, st6_21664, here3_21689);
continue;
}
}
(void)({ const double t38395 = thin3_22775; set(c2_21661->v, NM(30), Value(t38395), SITE(24472)); t38395; });
Value paint4_22782 = ({ const Value t38396[] = {f2549(z_22714, f2545((truthy(naked_22778) ? ({ const Value t38397[] = {day17_22781, ground7_21754->v, Value(0.35)}; call(G.mixc2_2024, undefined, t38397, uint32_t(3)); }) : day17_22781), Value(0.45), snowy7_21750, white2_21712), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(24473)), Value((0.5 * (1.0 - num(get(L5_21718->v, NM(293), SITE(24474))))))}; call(G.mixc2_2024, undefined, t38396, uint32_t(3)); }); Value soft9_22783 = (truthy(({ const Value t38400 = mo_21668->v; !truthy(t38400) ? t38400 : Value(less(z_22714, Value(200.0), 0)); })) ? ({ const Value t38398 = mo_21668->v; ({ const Value t38399[] = {Value(m3_22716)}; invoke(t38398, NM(581), SITE(24475), t38399, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_22783, Value(1.5), 1)) {
{
if (truthy(WX_21719->v)) {
(void)(G.BEND_2205 = ({ const Value t38401 = WX_21719->v; ({ const Value t38402[] = {carX_21692->v, Value(0.0), name_22772}; invoke(t38401, NM(476), SITE(24476), t38402, uint32_t(3)); }); }));
}
(void)({ const Value t38403[] = {c2_21661->v, G.css2_2023, G.poly_2206, l_22771, soft9_22783, paint4_22782, name_22772}; call(G.soften_318, undefined, t38403, uint32_t(7)); });
}
} else {
{
double tk_22784 = ((less(z_22714, Value(1200.0), 0) && (blur3_22719 < 12.0)) ? ({ double t38404 = (num(get(L5_21718->v, NM(1402), SITE(24477))) * (1.0 - (blur3_22719 / 12.0))); (t38404 * (1.0 - (0.6 * f2547(z_22714, st6_21664, here3_21689)))); }) : 0.0); bool own10_22785 = less(z_22714, Value(1200.0), 0);
if ((tk_22784 > 0.02)) {
{
(void)f2348(0.0, undefined, c2_21661, l_22771, tk_22784, WX_21719, name_22772, blur3_22719, sunX_21703, w_21666);
(void)({ Value t38411 = c2_21661->v; ({ const Value t38410 = ({ const Value t38405[] = {({ const Value t38406[] = {paint4_22782, ({ const Value t38407[] = {({ const Value t38408 = L5_21718->v; ({ const Value t38409[] = {leaf4_22779}; invoke(t38408, NM(225), SITE(24478), t38409, uint32_t(1)); }); }), get(L5_21718->v, NM(262), SITE(24479)), Value(0.68)}; call(G.mixc2_2024, undefined, t38407, uint32_t(3)); }), Value((0.25 + (0.72 * tk_22784)))}; call(G.mixc2_2024, undefined, t38406, uint32_t(3)); })}; call(G.css2_2023, undefined, t38405, uint32_t(1)); }); set(t38411, NM(27), t38410, SITE(24480)); t38410; }); });
(void)({ const Value t38412[] = {Value(function(w2349, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.plain_512, undefined, t38412, uint32_t(1)); });
}
}
(void)({ Value t38417 = c2_21661->v; ({ const Value t38416 = ({ const Value t38413[] = {((tk_22784 > 0.002) ? ({ const Value t38414[] = {paint4_22782, get(L5_21718->v, NM(79), SITE(24481)), Value(((0.5 * tk_22784) * (1.0 - num(({ const Value t38415[] = {Value(std::fabs(num(sunD_21702->v))), Value(0.5), Value(1.4)}; call(G.ease_263, undefined, t38415, uint32_t(3)); })))))}; call(G.mixc2_2024, undefined, t38414, uint32_t(3)); }) : paint4_22782)}; call(G.css2_2023, undefined, t38413, uint32_t(1)); }); set(t38417, NM(27), t38416, SITE(24482)); t38416; }); });
(void)f2348(1.0, Value(!own10_22785), c2_21661, l_22771, tk_22784, WX_21719, name_22772, blur3_22719, sunX_21703, w_21666);
(void)({ const Value t38418[] = {Value(function(w2350, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.plain_512, undefined, t38418, uint32_t(1)); });
if (own10_22785) {
{
(void)f2348(2.0, undefined, c2_21661, l_22771, tk_22784, WX_21719, name_22772, blur3_22719, sunX_21703, w_21666);
if (((less(z_22714, Value(700.0), 0) && !truthy(({ const Value t38419 = get(element(l_22771, 0.0), NM(823), SITE(24483)); !truthy(t38419) ? t38419 : Value(less(soft9_22783, Value(1.5), 2)); }))) && !truthy(({ Value t38421; t38421 = ({ const Value t38422 = stems_22727; if (t38422.none()) goto L38420; element(t38422, name_22772); }); L38420: t38421; })))) {
(void)f2348(1.0, undefined, c2_21661, l_22771, tk_22784, WX_21719, name_22772, blur3_22719, sunX_21703, w_21666);
}
}
}
}
}
if (truthy(({ const bool t38423 = ((less(white2_21712->v, Value(0.2), 1) && less(z_22714, Value(300.0), 0)) && (blur3_22719 < 14.0)); !t38423 ? Value(t38423) : get(element(l_22771, 0.0), NM(273), SITE(24484)); }))) {
{
(void)({ Value t38428 = c2_21661->v; ({ const Value t38427 = ({ const Value t38424[] = {({ const Value t38425[] = {get(L5_21718->v, NM(79), SITE(24485)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t38426 = (0.2 + (0.16 * num(get(L5_21718->v, NM(351), SITE(24486))))); (t38426 + (0.64 * num(get(L5_21718->v, NM(293), SITE(24487))))); }))}; call(G.mixc2_2024, undefined, t38425, uint32_t(3)); }), Value((0.85 * num(white2_21712->v)))}; call(G.css2_2023, undefined, t38424, uint32_t(2)); }); set(t38428, NM(27), t38427, SITE(24488)); t38427; }); });
(void)f2354(l_22771, Value(function(w2351, "", 1, {l_22771, Value(reinterpret_cast<uint64_t>(WX_21719), 0), name_22772, Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2)), undefined, c2_21661);
}
}
if (truthy(({ const Value t38430 = ({ const Value t38429 = get(element(l_22771, 0.0), NM(823), SITE(24489)); !truthy(t38429) ? t38429 : Value(less(z_22714, Value(900.0), 0)); }); !truthy(t38430) ? t38430 : Value(less(soft9_22783, Value(1.5), 2)); }))) {
{
(void)({ Value t38441 = c2_21661->v; ({ const Value t38440 = ({ const Value t38431[] = {({ const Value t38432[] = {f2549(z_22714, ({ const Value t38433 = L5_21718->v; ({ const Value t38434[] = {({ const Value t38438 = ({ Value t38436; t38436 = ({ const Value t38437 = get(get(world_21663, NM(79), SITE(24490)), NM(1071), SITE(24491)); if (t38437.none()) goto L38435; element(t38437, name_22772); }); L38435: t38436; }); truthy(t38438) ? t38438 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t38433, NM(297), SITE(24492), t38434, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(24493)), Value((0.5 * (1.0 - num(get(L5_21718->v, NM(293), SITE(24494))))))}; call(G.mixc2_2024, undefined, t38432, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t38439[] = {Value((blur3_22719 / 20.0))}; call(G.clamp4_260, undefined, t38439, uint32_t(1)); })))))}; call(G.css2_2023, undefined, t38431, uint32_t(2)); }); set(t38441, NM(27), t38440, SITE(24495)); t38440; }); });
(void)({ Value t38445 = Value(function(w2352, "", 1, {l_22771, Value(reinterpret_cast<uint64_t>(WX_21719), 0), name_22772, Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(blur3_22719)}, 2)); f2354(l_22771, t38445, Value((less(z_22714, Value(700.0), 0) && !truthy(({ Value t38443; t38443 = ({ const Value t38444 = stems_22727; if (t38444.none()) goto L38442; element(t38444, name_22772); }); L38442: t38443; })))), c2_21661); });
}
}
if (truthy(({ const Value t38450 = ({ const Value t38449 = ({ Value t38447; t38447 = ({ const Value t38448 = stems_22727; if (t38448.none()) goto L38446; element(t38448, name_22772); }); L38446: t38447; }); !truthy(t38449) ? t38449 : Value(less(z_22714, Value(500.0), 0)); }); !truthy(t38450) ? t38450 : Value(less((less(soft9_22783, Value(1.5), 1) ? soft9_22783 : Value(blur3_22719)), Value(14.0), 0)); }))) {
{
(void)({ Value t38456 = c2_21661->v; ({ const Value t38455 = ({ const Value t38451[] = {({ const Value t38452[] = {f2549(z_22714, f2545(({ const Value t38453 = L5_21718->v; ({ const Value t38454[] = {element(stems_22727, name_22772)}; invoke(t38453, NM(297), SITE(24496), t38454, uint32_t(1)); }); }), Value(0.3), snowy7_21750, white2_21712), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(24497)), Value((0.5 * (1.0 - num(get(L5_21718->v, NM(293), SITE(24498))))))}; call(G.mixc2_2024, undefined, t38452, uint32_t(3)); })}; call(G.css2_2023, undefined, t38451, uint32_t(1)); }); set(t38456, NM(27), t38455, SITE(24499)); t38455; }); });
(void)f2354(l_22771, Value(function(w2353, "", 1, {l_22771, name_22772, Value(reinterpret_cast<uint64_t>(WX_21719), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2)), Value(1.0), c2_21661);
}
}
if (less(z_22714, Value(700.0), 0)) {
{
(void)({ Value t38462 = c2_21661->v; ({ const Value t38461 = ({ const Value t38457[] = {({ const Value t38458[] = {line10_21757->v, day17_22781, Value((0.3 * num(get(L5_21718->v, NM(293), SITE(24500)))))}; call(G.mixc2_2024, undefined, t38458, uint32_t(3)); }), Value(({ double t38460 = ((close3_22720 ? 0.42 : 0.3) * (1.0 - num(({ const Value t38459[] = {Value(((less(soft9_22783, Value(1.5), 1) ? (num(soft9_22783) * 1.6) : blur3_22719) / 16.0))}; call(G.clamp4_260, undefined, t38459, uint32_t(1)); })))); (t38460 * (1.0 - f2547(z_22714, st6_21664, here3_21689))); }))}; call(G.css2_2023, undefined, t38457, uint32_t(2)); }); set(t38462, NM(179), t38461, SITE(24501)); t38461; }); });
(void)({ const double t38463 = 0.8; set(c2_21661->v, NM(183), Value(t38463), SITE(24502)); t38463; });
(void)({ const Value t38464 = c2_21661->v; invoke(t38464, NM(184), SITE(24503), nullptr, uint32_t(0)); });
}
}
if (((less(z_22714, Value(480.0), 0) && less(soft9_22783, Value(1.5), 2)) && (blur3_22719 < 20.0))) {
(void)f2357(l_22771, name_22772, paint4_22782, leaf4_22779, z_22714, (1.0 - num(({ const Value t38465[] = {Value(((blur3_22719 - 5.0) / 15.0))}; call(G.clamp4_260, undefined, t38465, uint32_t(1)); }))), c2_21661, L5_21718, airy2_21759, WX_21719, st6_21664, here3_21689);
}
if ((((less(z_22714, Value(100.0), 0) && less(({ Value t38466 = get(L5_21718->v, NM(311), SITE(24504)); add(t38466, get(L5_21718->v, NM(292), SITE(24505))); }), Value(0.02), 1)) && (blur3_22719 < 9.0)) && (((equal(name_22772, TX(91)) || equal(name_22772, TX(1920))) || equal(name_22772, TX(97))) || equal(name_22772, TX(124))))) {
{
(void)({ const Value t38467 = c2_21661->v; invoke(t38467, NM(180), SITE(24506), nullptr, uint32_t(0)); });
{ double i_22802 = 0.0;
for (; ({ double t38469 = i_22802; less(Value(t38469), lengthOf(l_22771, SITE(24507)), 0); }); (void)(i_22802 = (i_22802 + 5.0))) {
{
Value T7_22803 = element(l_22771, (i_22802 + 3.0));
if (truthy(WX_21719->v)) {
(void)(G.BEND_2205 = ({ const Value t38470 = WX_21719->v; ({ const Value t38471[] = {element(l_22771, (i_22802 + 1.0)), element(l_22771, (i_22802 + 4.0)), name_22772}; invoke(t38470, NM(476), SITE(24508), t38471, uint32_t(3)); }); }));
}
(void)({ const Value t38472[] = {c2_21661->v, element(l_22771, i_22802), ({ Value t38474 = element(l_22771, (i_22802 + 1.0)); add(t38474, Value(({ double t38473 = (num(T7_22803) * 0.055); (t38473 * num(get(L5_21718->v, NM(115), SITE(24509)))); }))); }), Value(({ Value t38475 = element(l_22771, (i_22802 + 2.0)); (num(t38475) - (num(T7_22803) * 0.27)); })), Value((num(T7_22803) * 0.66)), Value(0.92)}; call(G.poly_2206, undefined, t38472, uint32_t(6)); });
}
} }
(void)({ Value t38482 = c2_21661->v; ({ const Value t38481 = ({ const Value t38476[] = {({ const Value t38477[] = {({ const Value t38478 = L5_21718->v; ({ const Value t38479[] = {leaf4_22779}; invoke(t38478, NM(225), SITE(24510), t38479, uint32_t(1)); }); }), get(L5_21718->v, NM(262), SITE(24511)), Value(0.16)}; call(G.mixc2_2024, undefined, t38477, uint32_t(3)); }), Value(((0.4 * ({ Value t38480 = get(L5_21718->v, NM(292), SITE(24512)); Jmax(num(t38480), (0.6 * num(get(L5_21718->v, NM(311), SITE(24513))))); })) * (1.0 - (blur3_22719 / 9.0))))}; call(G.css2_2023, undefined, t38476, uint32_t(2)); }); set(t38482, NM(27), t38481, SITE(24514)); t38481; }); });
(void)({ const Value t38483 = c2_21661->v; invoke(t38483, NM(182), SITE(24515), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2205 = Value(0.0));
(void)({ const double t38484 = 1.0; set(c2_21661->v, NM(30), Value(t38484), SITE(24516)); t38484; });
return undefined;
}
Value w2345(const Call& c) { (void)c; Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_21662 = c.fn->held_()[4]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_21663 = c.fn->held_()[9]; Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_21811 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st6_21664 = c.fn->held_()[12]; Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_21747 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_21720 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT10_21721 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_21724 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_21722 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_21746 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_21668 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_21702 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW7_21723 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_21750 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_21807 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_21808 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_21666 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2345(c[0], c[1], f3_21682, dz_21674, s2_21684, carX_21692, box11_21662, right2_21696, smear_21762, WX_21719, land2_21679, world_21663, RG_21675, blocked_21811, st6_21664, PX_21697, PY_21698, bot_21695, bare6_21709, GOLDS_21747, L5_21718, SUN2_21720, SOFT10_21721, onGround_21724, seaNow_21786, CASTS_21722, LEAFS2_21746, autumn2_21708, c2_21661, tone3_21761, frost_21751, ground7_21754, mo_21668, airy2_21759, sunD_21702, white2_21712, line10_21757, yh_21694, H0_21691, ROW7_21723, snowy7_21750, here3_21689, tunnels_21807, stations_21808, sunX_21703, w_21666)); }
// r 65033
Value f2378(Value n3_22963, Value a2_22964, Value i_22946) { Globals& G = *now_; if (missing(a2_22964)) a2_22964 = Value(0.0); 
return ({ const Value t39429[] = {get(i_22946, NM(137), SITE(25068)), n3_22963, a2_22964}; call(G.hash_264, undefined, t39429, uint32_t(3)); });
}
Value w2378(const Call& c) { (void)c; const Value i_22946 = c.fn->held_()[0]; return Value(f2378(c[0], c[1], i_22946)); }
// shade10 65591
Value f2403(Value x2_23169, Value y2_23170, Value W9_23171, Box* L5_21718, Box* SOFT10_21721, Box* c2_21661, double m3_23155) { Globals& G = *now_; 
if (less(get(L5_21718->v, NM(292), SITE(25304)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t39860 = c2_21661->v; ({ const Value t39859 = ({ const Value t39856[] = {G.BLACK8_2169, ({ const Value t39857[] = {Value(({ double t39858 = (0.3 * num(get(L5_21718->v, NM(292), SITE(25305)))); (t39858 * num(get(SOFT10_21721->v, NM(36), SITE(25306)))); })), Value(5.0)}; call(G.each_429, undefined, t39857, uint32_t(2)); })}; call(G.css2_2023, undefined, t39856, uint32_t(2)); }); set(t39860, NM(27), t39859, SITE(25307)); t39859; }); });
{ double e_23172 = 0.0;
for (; (e_23172 < 5.0); (e_23172 = (e_23172 + 1.0))) {
{
double k2_23173 = (0.55 + (0.2 * e_23172));
(void)({ const Value t39862 = c2_21661->v; invoke(t39862, NM(180), SITE(25308), nullptr, uint32_t(0)); });
(void)({ const Value t39863 = c2_21661->v; ({ const Value t39864[] = {x2_23169, y2_23170, Value(((num(W9_23171) * m3_23155) * k2_23173)), Value((Jmax(1.0, ((num(W9_23171) * m3_23155) * 0.09)) * k2_23173)), Value(0.0), Value(0.0), Value(G.TAU35_2153)}; invoke(t39863, NM(181), SITE(25309), t39864, uint32_t(7)); }); });
(void)({ const Value t39865 = c2_21661->v; invoke(t39865, NM(182), SITE(25310), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2403(const Call& c) { (void)c; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT10_21721 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23155 = num(c.fn->held_()[3]); return Value(f2403(c[0], c[1], c[2], L5_21718, SOFT10_21721, c2_21661, m3_23155)); }
// zf 66187
Value f2437(Value X_23418, Value world_21663) { Globals& G = *now_; 
Value q2_23419 = ({ const Value t40373 = world_21663; ({ const Value t40374[] = {X_23418}; invoke(t40373, NM(147), SITE(25621), t40374, uint32_t(1)); }); });
return ({ Value t40377 = ({ const Value t40375[] = {q2_23419}; call(G.farOf_279, undefined, t40375, uint32_t(1)); }); add(t40377, ({ const Value t40376[] = {q2_23419, Value((-1.0))}; call(G.railOff_1437, undefined, t40376, uint32_t(2)); })); });
}
Value w2437(const Call& c) { (void)c; const Value world_21663 = c.fn->held_()[0]; return Value(f2437(c[0], world_21663)); }
// zOf2 67078
double f2517(double e_23932, double z0_23893) { 
return ((e_23932 < 5.0) ? (z0_23893 - (e_23932 * 1.45)) : ((z0_23893 - 5.8) * Jpow(0.88, (e_23932 - 4.0))));
}
// function 63078
Value w2558(const Call& c) { (void)c;   const Value hold4_24134 = c.fn->held_()[0]; const Value q2_24146 = c.fn->held_()[1];  Value a2_24147 = restArgs(c, 0); 
(void)({ const Value t42175 = hold4_24134; ({ const Value t42176[] = {Value(function(w2559, "", 1, {q2_24146, a2_24147}, 2))}; invoke(t42175, NM(2), SITE(26683), t42176, uint32_t(1)); }); });
return undefined;
}
// function 63574
Value w2583(const Call& c) { (void)c;     Value b_24272 = c[0]; 
return Value(less(get(b_24272, NM(218), SITE(26821)), Value(400.0), 1));
}
// top3 65954
Value f2615(Value i_24428, Box* X02_21796, double dX_21795, Value A3_21801, Box* seaNow_21786, Value world_21663, Box* PX_21697, Box* PY_21698, Value P15_21799, Value V5_21800, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
double X_24429 = num(add(X02_21796->v, Value((num(i_24428) * dX_21795)))); Value z_24430 = ({ Value t42501 = element(A3_21801, i_24428); add(t42501, Value((truthy(seaNow_21786->v) ? (4.2 + (1.2 * num(({ const Value t42500[] = {get(world_21663, NM(137), SITE(26886)), Value(645.0), Value((X_24429 / 9.0))}; call(G.noise_265, undefined, t42500, uint32_t(3)); })))) : 5.0))); });
return listed({f2528(Value(X_24429), z_24430, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(Value(({ Value t42503 = element(P15_21799, i_24428); (num(t42503) - ({ Value t42502 = element(V5_21800, i_24428); (num(t42502) * (less(element(V5_21800, i_24428), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_24430, yh_21694, H0_21691, f3_21682, dz_21674))});
}
// laneZ2 66736
Value f2631(Value o_24510, Value world_21663) { 
return ({ const Value t42547 = world_21663; ({ const Value t42548[] = {get(o_24510, NM(78), SITE(26905)), get(o_24510, NM(54), SITE(26906)), get(o_24510, NM(145), SITE(26907))}; invoke(t42547, NM(139), SITE(26908), t42548, uint32_t(3)); }); });
}
Value w2631(const Call& c) { (void)c; const Value world_21663 = c.fn->held_()[0]; return Value(f2631(c[0], world_21663)); }
// function 68631
Value w2678(const Call& c) { (void)c;   const Value K2_24747 = c.fn->held_()[0]; const Value R5_24753 = c.fn->held_()[1]; const double d_24764 = num(c.fn->held_()[2]);  Value z_24765 = c[0]; 
return listed({({ const Value t43172 = K2_24747; ({ const Value t43173[] = {({ Value t43178 = ({ const Value t43174 = R5_24753; ({ const Value t43175[] = {z_24765}; invoke(t43174, NM(114), SITE(27419), t43175, uint32_t(1)); }); }); add(t43178, Value(((d_24764 * num(({ const Value t43176 = R5_24753; ({ const Value t43177[] = {z_24765}; invoke(t43176, NM(4), SITE(27420), t43177, uint32_t(1)); }); }))) / 2.0))); }), z_24765}; invoke(t43172, NM(323), SITE(27421), t43173, uint32_t(2)); }); }), ({ const Value t43179 = K2_24747; ({ const Value t43180[] = {({ const Value t43181 = get(K2_24747, NM(79), SITE(27422)); ({ const Value t43182[] = {({ Value t43187 = ({ const Value t43183 = R5_24753; ({ const Value t43184[] = {z_24765}; invoke(t43183, NM(114), SITE(27423), t43184, uint32_t(1)); }); }); add(t43187, Value(((d_24764 * num(({ const Value t43185 = R5_24753; ({ const Value t43186[] = {z_24765}; invoke(t43185, NM(4), SITE(27424), t43186, uint32_t(1)); }); }))) / 2.0))); }), z_24765}; invoke(t43181, NM(54), SITE(27425), t43182, uint32_t(2)); }); }), z_24765}; invoke(t43179, NM(324), SITE(27426), t43180, uint32_t(2)); }); })});
}
// function 68632
Value w2679(const Call& c) { (void)c;     Value p_24766 = c[0]; 
return element(p_24766, 0.0);
}
// granite 72538
Value f2789(Value K2_25514, Value n3_25515, Value z_25516, Value i0_25517, Value N9_25518, Value x02_25519, Value dx_25520) { Globals& G = *now_; 
const Value t44645 = K2_25514; needObject(t44645); Value c2_25521 = get(t44645, NM(160), SITE(28345)); Value css12_25522 = get(t44645, NM(263), SITE(28346)); Value mixc17_25523 = get(t44645, NM(264), SITE(28347)); Value L5_25524 = get(t44645, NM(192), SITE(28348)); Value sd_25525 = get(get(K2_25514, NM(150), SITE(28349)), NM(137), SITE(28350)); double G21_25526 = (num(z_25516) * 0.34); double m3_25527 = ({ Value t44646 = get(K2_25514, NM(202), SITE(28351)); (num(t44646) / num(add(z_25516, get(K2_25514, NM(314), SITE(28352))))); }); Value on13_25528 = ({ const Value t44647[] = {K2_25514, TX(2043)}; call(G.share3_2425, undefined, t44647, uint32_t(2)); }); double a2_25529 = (std::floor(((num(i0_25517) * num(dx_25520)) / G21_25526)) - 1.0); double b_25530 = (std::ceil(((num(add(i0_25517, N9_25518)) * num(dx_25520)) / G21_25526)) + 1.0); Value base11_25531 = ({ const Value t44648 = K2_25514; ({ const Value t44649[] = {z_25516, ({ const Value t44650 = K2_25514; ({ const Value t44651[] = {({ const Value t44652 = L5_25524; ({ const Value t44653[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t44652, NM(297), SITE(28353), t44653, uint32_t(1)); }); }), Value(0.5)}; invoke(t44650, NM(310), SITE(28354), t44651, uint32_t(2)); }); })}; invoke(t44648, NM(313), SITE(28355), t44649, uint32_t(2)); }); }); Value dark5_25532 = ({ const Value t44654[] = {base11_25531, get(L5_25524, NM(79), SITE(28356)), Value(0.45)}; call(mixc17_25523, undefined, t44654, uint32_t(3)); }); Value sun_25533 = ({ const Value t44655[] = {K2_25514}; call(G.sunSide_2385, undefined, t44655, uint32_t(1)); });
{ Box* g_25534 = box(Value(a2_25529));
for (bool t44656 = false;; t44656 = true) { if (t44656) { g_25534 = box(g_25534->v); (g_25534->v = Value((num(g_25534->v) + 1.0)));
 } if (!less(g_25534->v, Value(b_25530), 2)) break;
{

if (less(f2790(0.0, sd_25525, g_25534, n3_25515), Value(0.5), 1)) {
continue;
}
double X_25536 = (num(({ Value t44657 = add(g_25534->v, Value(0.2)); add(t44657, Value((0.6 * num(f2790(1.0, sd_25525, g_25534, n3_25515))))); })) * G21_25526);
if (less(({ const Value t44658[] = {Value(X_25536)}; call(on13_25528, undefined, t44658, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_25537 = add(({ const Value t44659 = K2_25514; ({ const Value t44660[] = {({ const Value t44661 = get(K2_25514, NM(79), SITE(28357)); ({ const Value t44662[] = {Value(X_25536), z_25516}; invoke(t44661, NM(54), SITE(28358), t44662, uint32_t(2)); }); }), z_25516}; invoke(t44659, NM(324), SITE(28359), t44660, uint32_t(2)); }); }), Value(2.0)); Value x_25538 = ({ const Value t44663 = K2_25514; ({ const Value t44664[] = {Value(X_25536), z_25516}; invoke(t44663, NM(323), SITE(28360), t44664, uint32_t(2)); }); }); double w_25539 = ((num(z_25516) * (0.07 + (0.1 * num(f2790(2.0, sd_25525, g_25534, n3_25515))))) * m3_25527); double h4_25540 = (w_25539 * (0.24 + (0.3 * num(f2790(3.0, sd_25525, g_25534, n3_25515))))); double k_25541 = 9.0;
if (((({ Value t44665 = add(x_25538, Value(w_25539)); less(t44665, get(get(K2_25514, NM(113), SITE(28361)), NM(7), SITE(28362)), 0); }) || ({ double t44666 = (num(x_25538) - w_25539); less(Value(t44666), get(K2_25514, NM(327), SITE(28363)), 1); })) || (w_25539 < 5.0))) {
continue;
}
Value l_25542 = Value(array());
{ double e_25544 = 0.0;
for (; (e_25544 < k_25541); (e_25544 = (e_25544 + 1.0))) {
{
double u_25545 = ((((e_25544 + 0.5) / k_25541) * 2.0) - 1.0); double up6_25546 = (std::sqrt((1.0 - (u_25545 * u_25545))) * (0.5 + (0.5 * num(({ const Value t44668[] = {sd_25525, g_25534->v, Value(e_25544), n3_25515}; call(G.hash_264, undefined, t44668, uint32_t(4)); })))));
{ double q2_25547 = 0.0;
for (; (q2_25547 < 2.0); (q2_25547 = (q2_25547 + 1.0))) {
(void)({ const Value t44670 = l_25542; ({ const Value t44671[] = {listed({add(x_25538, Value(((u_25545 * w_25539) * 0.9))), Value((num(y02_25537) - ((h4_25540 * up6_25546) * (truthy(q2_25547) ? 0.42 : 0.86)))), Value((w_25539 * (0.13 + (0.1 * num(({ const Value t44672[] = {sd_25525, g_25534->v, Value(({ double t44673 = e_25544; (t44673 + (20.0 * q2_25547)); }))}; call(G.hash_264, undefined, t44672, uint32_t(3)); })))))), Value((h4_25540 * (0.2 + (0.16 * num(({ const Value t44674[] = {sd_25525, g_25534->v, Value(({ double t44675 = (e_25544 + 50.0); (t44675 + q2_25547); }))}; call(G.hash_264, undefined, t44674, uint32_t(3)); }))))))})}; invoke(t44670, NM(2), SITE(28364), t44671, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t44676 = l_25542; ({ const Value t44677[] = {Value(function(w2791, "", 2, {}, 2))}; invoke(t44676, NM(68), SITE(28365), t44677, uint32_t(1)); }); });
for (Walk t44678(l_25542); t44678.next();) { const Value t44679 = listOf(t44678.now()); Value cx_25550 = element(t44679, 0.0); Value cy_25551 = element(t44679, 1.0); Value rx_25552 = element(t44679, 2.0); Value ry_25553 = element(t44679, 3.0);
{
(void)({ const Value t44680 = c2_25521; invoke(t44680, NM(180), SITE(28366), nullptr, uint32_t(0)); });
(void)({ const Value t44681 = c2_25521; ({ const Value t44682[] = {cx_25550, cy_25551, rx_25552, ry_25553, Value(0.0), Value(0.0), Value(G.TAU7_464)}; invoke(t44681, NM(181), SITE(28367), t44682, uint32_t(7)); }); });
(void)({ const Value t44683 = c2_25521; ({ const Value t44684[] = {Value((num(cx_25550) - num(rx_25552))), cy_25551, Value((2.0 * num(rx_25552))), Value(Jmax(0.0, (num(y02_25537) - num(cy_25551))))}; invoke(t44683, NM(245), SITE(28368), t44684, uint32_t(4)); }); });
(void)({ const Value t44686 = ({ const Value t44685[] = {base11_25531}; call(css12_25522, undefined, t44685, uint32_t(1)); }); set(c2_25521, NM(27), t44686, SITE(28369)); t44686; });
(void)({ const Value t44687 = c2_25521; invoke(t44687, NM(182), SITE(28370), nullptr, uint32_t(0)); });
(void)({ const Value t44688 = c2_25521; invoke(t44688, NM(180), SITE(28371), nullptr, uint32_t(0)); });
(void)({ const Value t44689 = c2_25521; ({ const Value t44690[] = {Value((num(cx_25550) - ((num(sun_25533) * num(rx_25552)) * 0.3))), add(cy_25551, Value((num(ry_25553) * 0.28))), Value((num(rx_25552) * 0.7)), Value((num(ry_25553) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_464)}; invoke(t44689, NM(181), SITE(28372), t44690, uint32_t(7)); }); });
(void)({ const Value t44692 = ({ const Value t44691[] = {dark5_25532, Value(0.42)}; call(css12_25522, undefined, t44691, uint32_t(2)); }); set(c2_25521, NM(27), t44692, SITE(28373)); t44692; });
(void)({ const Value t44693 = c2_25521; invoke(t44693, NM(182), SITE(28374), nullptr, uint32_t(0)); });
if (less(rx_25552, Value(6.0), 1)) {
{
(void)({ const Value t44694 = c2_25521; invoke(t44694, NM(180), SITE(28375), nullptr, uint32_t(0)); });
(void)({ const Value t44695 = c2_25521; ({ const Value t44696[] = {cx_25550, cy_25551, rx_25552, ry_25553, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t44695, NM(181), SITE(28376), t44696, uint32_t(7)); }); });
(void)({ const Value t44699 = ({ const Value t44697[] = {({ const Value t44698[] = {base11_25531, G.BLACK2_467, Value(0.5)}; call(mixc17_25523, undefined, t44698, uint32_t(3)); }), Value(0.45)}; call(css12_25522, undefined, t44697, uint32_t(2)); }); set(c2_25521, NM(179), t44699, SITE(28377)); t44699; });
(void)({ const double t44700 = 0.8; set(c2_25521, NM(183), Value(t44700), SITE(28378)); t44700; });
(void)({ const Value t44701 = c2_25521; invoke(t44701, NM(184), SITE(28379), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// paintOn 73739
Value f2859(Value q2_25959, double al_25960, bool whole3_25950, Value css12_25928, Value c2_25927, Value x02_25922, double a3_25943, Value SP_25924, double b_25944, Value on13_25935, double X02_25946, double X12_25947) { Globals& G = *now_; if (missing(al_25960)) al_25960 = 1.0; 
if (whole3_25950) {
return ({ const Value t45658[] = {q2_25959, Value(al_25960)}; call(css12_25928, undefined, t45658, uint32_t(2)); });
}
Value g_25961 = ({ const Value t45659 = c2_25927; ({ const Value t45660[] = {add(x02_25922, Value((a3_25943 * num(SP_25924)))), Value(0.0), add(add(x02_25922, Value((b_25944 * num(SP_25924)))), Value(1.0)), Value(0.0)}; invoke(t45659, NM(295), SITE(28918), t45660, uint32_t(4)); }); });
{ double e_25962 = 0.0;
for (; (e_25962 <= 8.0); (e_25962 = (e_25962 + 1.0))) {
(void)({ const Value t45662 = g_25961; ({ const Value t45663[] = {Value((e_25962 / 8.0)), ({ const Value t45664[] = {q2_25959, Value((al_25960 * num(({ const Value t45665[] = {({ const Value t45666[] = {({ const Value t45667[] = {Value(X02_25946), Value(X12_25947), Value((e_25962 / 8.0))}; call(G.mix3_261, undefined, t45667, uint32_t(3)); })}; call(on13_25935, undefined, t45666, uint32_t(1)); })}; call(G.clamp4_260, undefined, t45665, uint32_t(1)); }))))}; call(css12_25928, undefined, t45664, uint32_t(2)); })}; invoke(t45662, NM(45), SITE(28919), t45663, uint32_t(2)); }); });
} }
return g_25961;
}
// function 80110
Value w2947(const Call& c) { (void)c;   const double W9_26531 = num(c.fn->held_()[0]);  Value __26552 = c[0]; Value e_26553 = c[1]; 
return listed({listed({Value(((W9_26531 * num(e_26553)) / 12.0)), Value(3.3)}), listed({Value(((W9_26531 * num(e_26553)) / 12.0)), Value(4.2)})});
}
// paint_ 80355
Value f2976(Value a3_26793, Value b_26794, Value dX_26769, Value c2_26771, Value X02_26768, Value M7_26767, Value PX_26775, Value A3_26765, Value K2_26764, Value css12_26772, Value mixc17_26773, Value base11_26780, Value L5_26774, Value sd_26782, Value PY_26776, Value world_26777) { Globals& G = *now_; 
double n3_26795 = Jmax(2.0, std::ceil(((num(b_26794) - num(a3_26793)) / num(dX_26769))));
(void)({ const Value t47487 = c2_26771; invoke(t47487, NM(180), SITE(30073), nullptr, uint32_t(0)); });
{ double i_26796 = 0.0;
for (; (i_26796 <= n3_26795); (i_26796 = (i_26796 + 1.0))) {
{
Value X_26797 = ({ const Value t47489[] = {a3_26793, b_26794, Value((i_26796 / n3_26795))}; call(G.mix3_261, undefined, t47489, uint32_t(3)); }); double k_26798 = double(i32(num(({ const Value t47490[] = {Value(((num(X_26797) - num(X02_26768)) / num(dX_26769))), Value(0.0), M7_26767}; call(G.clamp4_260, undefined, t47490, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t47491 = c2_26771; ({ const Value t47492[] = {({ const Value t47493[] = {X_26797, element(A3_26765, k_26798)}; call(PX_26775, undefined, t47493, uint32_t(2)); }), f2975(X_26797, element(A3_26765, k_26798), PY_26776, world_26777)}; invoke(t47491, NM(186), SITE(30074), t47492, uint32_t(2)); }); });
}
} }
{ double i_26799 = n3_26795;
for (; (i_26799 >= 0.0); (i_26799 = (i_26799 - 1.0))) {
{
Value X_26800 = ({ const Value t47495[] = {a3_26793, b_26794, Value((i_26799 / n3_26795))}; call(G.mix3_261, undefined, t47495, uint32_t(3)); });
(void)({ const Value t47496 = c2_26771; ({ const Value t47497[] = {({ const Value t47498[] = {X_26800, Value((truthy(get(K2_26764, NM(1580), SITE(30075))) ? 24.6 : 24.6))}; call(PX_26775, undefined, t47498, uint32_t(2)); }), f2975(X_26800, Value(24.6), PY_26776, world_26777)}; invoke(t47496, NM(186), SITE(30076), t47497, uint32_t(2)); }); });
}
} }
(void)({ const Value t47499 = c2_26771; invoke(t47499, NM(185), SITE(30077), nullptr, uint32_t(0)); });
(void)({ const Value t47504 = ({ const Value t47500[] = {({ const Value t47501[] = {base11_26780, ({ const Value t47502 = L5_26774; ({ const Value t47503[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t47502, NM(297), SITE(30078), t47503, uint32_t(1)); }); }), Value(0.34)}; call(mixc17_26773, undefined, t47501, uint32_t(3)); })}; call(css12_26772, undefined, t47500, uint32_t(1)); }); set(c2_26771, NM(27), t47504, SITE(30079)); t47504; });
(void)({ const Value t47505 = c2_26771; invoke(t47505, NM(182), SITE(30080), nullptr, uint32_t(0)); });
for (Walk t47506(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t47506.next();) { Value z_26801 = t47506.now();
{
(void)({ const Value t47507 = c2_26771; invoke(t47507, NM(180), SITE(30081), nullptr, uint32_t(0)); });
{ double i_26802 = 0.0;
for (; (i_26802 <= n3_26795); (i_26802 = (i_26802 + 1.0))) {
{
Value X_26803 = ({ const Value t47509[] = {a3_26793, b_26794, Value((i_26802 / n3_26795))}; call(G.mix3_261, undefined, t47509, uint32_t(3)); });
(void)({ const Value t47510 = c2_26771; ({ const Value t47511[] = {({ const Value t47512[] = {X_26803, add(z_26801, Value((0.25 * num(({ const Value t47513[] = {sd_26782, Value(1830.0), Value((num(X_26803) / 40.0))}; call(G.noise_265, undefined, t47513, uint32_t(3)); })))))}; call(PX_26775, undefined, t47512, uint32_t(2)); }), f2975(X_26803, z_26801, PY_26776, world_26777)}; invoke(t47510, NM(186), SITE(30082), t47511, uint32_t(2)); }); });
}
} }
(void)({ const Value t47516 = ({ const Value t47514[] = {({ const Value t47515[] = {base11_26780, G.BLACK10_2620, Value(0.3)}; call(mixc17_26773, undefined, t47515, uint32_t(3)); }), Value(0.3)}; call(css12_26772, undefined, t47514, uint32_t(2)); }); set(c2_26771, NM(179), t47516, SITE(30083)); t47516; });
(void)({ const double t47517 = (less(z_26801, Value(30.0), 0) ? 5.0 : 3.5); set(c2_26771, NM(183), Value(t47517), SITE(30084)); t47517; });
(void)({ const Value t47518 = c2_26771; invoke(t47518, NM(184), SITE(30085), nullptr, uint32_t(0)); });
}
}
if (((num(get(K2_26764, NM(398), SITE(30086))) * 8.0) < 9.0)) {
{
(void)({ const Value t47521 = ({ const Value t47519[] = {({ const Value t47520[] = {base11_26780, G.WHITE13_2618, Value(0.35)}; call(mixc17_26773, undefined, t47520, uint32_t(3)); }), Value(0.5)}; call(css12_26772, undefined, t47519, uint32_t(2)); }); set(c2_26771, NM(27), t47521, SITE(30087)); t47521; });
{ double X_26804 = (std::ceil((num(a3_26793) / 1.5)) * 1.5);
for (; less(Value(X_26804), b_26794, 0); (void)(X_26804 = (X_26804 + 1.5))) {
{
Value h4_26805 = ({ const Value t47523[] = {sd_26782, Value(1831.0), Value(Jround((X_26804 / 1.5)))}; call(G.hash_264, undefined, t47523, uint32_t(3)); }); double z_26806 = (25.0 + (11.0 * num(h4_26805)));
(void)({ const Value t47524 = c2_26771; ({ const Value t47525[] = {({ const Value t47526[] = {Value(X_26804), Value(z_26806)}; call(PX_26775, undefined, t47526, uint32_t(2)); }), Value((num(f2975(Value(X_26804), Value(z_26806), PY_26776, world_26777)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t47524, NM(46), SITE(30088), t47525, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 81137
Value w3003(const Call& c) { (void)c;     Value v_27017 = c[0]; 
return Value((num(v_27017) * 0.8));
}
// flush2 81847
Value f3042(Box* run9_27267, Value i0_27223, Value dx_27226, Value sd_27241, Box* j_27266, Value z_27222, Value d0_27242, bool tea2_27239, Value world_27233, Value G21_27243) { Globals& G = *now_; 
if (less(lengthOf(run9_27267->v, SITE(30608)), Value(2.0), 1)) {
{
{ double e_27275 = 1.0;
for (; ({ double t48379 = e_27275; (t48379 < (num(lengthOf(run9_27267->v, SITE(30609))) - 1.0)); }); (e_27275 = (e_27275 + 1.0))) {
(void)({ const Value t48380 = ({ Value t48384 = run9_27267->v; element(t48384, e_27275); }); const Value t48381 = Value(3.0); const Value t48382 = element(t48380, t48381); const double t48383 = (num(t48382) * ({ Value t48388 = element(({ Value t48385 = run9_27267->v; element(t48385, (e_27275 - 1.0)); }), 4.0); Value t48389 = element(({ Value t48386 = run9_27267->v; element(t48386, e_27275); }), 4.0); Jmin(Jmin(num(t48388), num(t48389)), num(element(({ Value t48387 = run9_27267->v; element(t48387, (e_27275 + 1.0)); }), 4.0))); })); put(t48380, t48381, Value(t48383)); t48383; });
} }
double X_27273 = (num(add(i0_27223, element(element(run9_27267->v, 0.0), 2.0))) * num(dx_27226)); Value k_27274 = (f3038(X_27273, tea2_27239, world_27233) ? (less(({ const Value t48390[] = {sd_27241, Value(1953.0), Value(double(i32(num(j_27266->v)) >> (u32(2.0) & 31))), Value(std::floor((X_27273 / ((num(z_27222) * 0.8) + 90.0))))}; call(G.hash_264, undefined, t48390, uint32_t(4)); }), Value(0.3), 0) ? TX(1521) : TX(1193)) : element(f3016(add(d0_27242, Value(((num(({ const Value t48391[] = {sd_27241, Value(1953.0), j_27266->v, Value(std::floor((X_27273 / ((num(z_27222) * 0.8) + 90.0))))}; call(G.hash_264, undefined, t48391, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f3041(k_27274, run9_27267->v, G21_27243);
}
}
(void)(run9_27267->v = Value(array()));
return undefined;
}
// r 82042
Value f3060(double n3_27412, Value sd_27353, Value q2_27406, Box* e_27407) { Globals& G = *now_; 
return ({ const Value t48691[] = {sd_27353, Value((1930.0 + n3_27412)), element(q2_27406, 3.0), e_27407->v}; call(G.hash_264, undefined, t48691, uint32_t(4)); });
}
// over11 82123
Value f3071(Value K2_27495, Value n3_27496, Value z_27497, Value i0_27498, Value N9_27499, Value x02_27500, Value dx_27501, Value SP_27502, Value Y_27503) { Globals& G = *now_; 
Value A3_27504 = ({ Value t48849 = get(K2_27495, NM(400), SITE(30899)); element(t48849, get(K2_27495, NM(401), SITE(30900))); }); Value B13_27505 = ({ Value t48850 = get(K2_27495, NM(400), SITE(30901)); element(t48850, get(K2_27495, NM(403), SITE(30902))); });
if (truthy(({ const Value t48852 = ({ const Value t48851 = f3072(TX(2128), A3_27504, B13_27505); !truthy(t48851) ? t48851 : element(G.PLOT_2741, z_27497); }); !truthy(t48852) ? t48852 : Value(less(z_27497, Value(900.0), 2)); }))) {
(void)f3017(K2_27495, n3_27496, z_27497, i0_27498, N9_27499, x02_27500, dx_27501, SP_27502, Y_27503);
}
if (truthy(({ const Value t48853 = f3072(TX(2129), A3_27504, B13_27505); !truthy(t48853) ? t48853 : element(G.RISE_2745, z_27497); }))) {
(void)f3037(K2_27495, n3_27496, z_27497, i0_27498, N9_27499, x02_27500, dx_27501, SP_27502, Y_27503);
}
if (truthy(element(G.KARST_2742, z_27497))) {
{
if (truthy(f3072(TX(2130), A3_27504, B13_27505))) {
(void)f3033(K2_27495, n3_27496, z_27497, i0_27498, N9_27499, x02_27500, dx_27501, SP_27502, Y_27503, false, undefined);
}
if (truthy(({ const Value t48854 = f3072(TX(2131), A3_27504, B13_27505); !truthy(t48854) ? t48854 : Value(less(z_27497, Value(1000.0), 1)); }))) {
(void)f3033(K2_27495, n3_27496, z_27497, i0_27498, N9_27499, x02_27500, dx_27501, SP_27502, Y_27503, true, undefined);
}
}
}
if (truthy(({ const Value t48855 = element(G.STACKS_2744, z_27497); !truthy(t48855) ? t48855 : f3072(TX(2132), A3_27504, B13_27505); }))) {
(void)f3033(K2_27495, n3_27496, z_27497, i0_27498, N9_27499, x02_27500, dx_27501, SP_27502, Y_27503, true, Value(true));
}
if ((equal(z_27497, Value(260.0)) && (less(({ Value t48857; t48857 = ({ const Value t48858 = get(A3_27504, NM(464), SITE(30903)); if (t48858.none()) goto L48856; get(t48858, NM(465), SITE(30904)); }); L48856: t48857; }), Value(1.0), 1) || less(({ Value t48860; t48860 = ({ const Value t48861 = get(B13_27505, NM(464), SITE(30905)); if (t48861.none()) goto L48859; get(t48861, NM(465), SITE(30906)); }); L48859: t48860; }), Value(1.0), 1)))) {
(void)f3046(K2_27495);
}
if (truthy(({ const bool t48862 = (equal(z_27497, Value(95.0)) || equal(z_27497, Value(68.0))); !t48862 ? Value(t48862) : f3072(TX(2131), A3_27504, B13_27505); }))) {
(void)f3064(K2_27495, z_27497, i0_27498, N9_27499, x02_27500, dx_27501, SP_27502, Y_27503, undefined);
}
if (truthy(({ const bool t48863 = ((equal(z_27497, Value(150.0)) || equal(z_27497, Value(95.0))) || equal(z_27497, Value(68.0))); !t48863 ? Value(t48863) : f3072(TX(2133), A3_27504, B13_27505); }))) {
(void)f3050(K2_27495, z_27497, i0_27498, N9_27499, x02_27500, dx_27501, SP_27502, Y_27503);
}
if (truthy(({ const Value t48864 = f3072(TX(2134), A3_27504, B13_27505); !truthy(t48864) ? t48864 : Value(((equal(z_27497, Value(3600.0)) || equal(z_27497, Value(1800.0))) || equal(z_27497, Value(480.0)))); }))) {
(void)f3061(K2_27495, n3_27496, z_27497, i0_27498, N9_27499, x02_27500, dx_27501, SP_27502, Y_27503, less(z_27497, Value(1000.0), 1));
}
if (truthy(({ const bool t48865 = equal(z_27497, Value(260.0)); !t48865 ? Value(t48865) : f3072(TX(2135), A3_27504, B13_27505); }))) {
{
const Value t48866 = K2_27495; needObject(t48866); Value c2_27508 = get(t48866, NM(160), SITE(30907)); Value css12_27509 = get(t48866, NM(263), SITE(30908)); Value L5_27510 = get(t48866, NM(192), SITE(30909)); double m3_27511 = ({ Value t48867 = get(K2_27495, NM(202), SITE(30910)); (num(t48867) / num(add(z_27497, get(K2_27495, NM(314), SITE(30911))))); });
(void)f3075(0.3, c2_27508, N9_27499, i0_27498, dx_27501, x02_27500, SP_27502, Y_27503, m3_27511, K2_27495);
(void)({ const Value t48873 = ({ const Value t48868[] = {({ const Value t48869 = K2_27495; ({ const Value t48870[] = {z_27497, ({ const Value t48871 = L5_27510; ({ const Value t48872[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t48871, NM(297), SITE(30912), t48872, uint32_t(1)); }); })}; invoke(t48869, NM(313), SITE(30913), t48870, uint32_t(2)); }); }), Value(0.95)}; call(css12_27509, undefined, t48868, uint32_t(2)); }); set(c2_27508, NM(179), t48873, SITE(30914)); t48873; });
(void)({ const double t48874 = (1.8 * m3_27511); set(c2_27508, NM(183), Value(t48874), SITE(30915)); t48874; });
(void)({ const Value t48875 = c2_27508; invoke(t48875, NM(184), SITE(30916), nullptr, uint32_t(0)); });
(void)f3075(1.25, c2_27508, N9_27499, i0_27498, dx_27501, x02_27500, SP_27502, Y_27503, m3_27511, K2_27495);
(void)({ const Value t48879 = ({ const Value t48876[] = {({ const Value t48877 = K2_27495; ({ const Value t48878[] = {get(K2_27495, NM(49), SITE(30917)), get(L5_27510, NM(303), SITE(30918)), Value(0.3)}; invoke(t48877, NM(264), SITE(30919), t48878, uint32_t(3)); }); }), Value(0.7)}; call(css12_27509, undefined, t48876, uint32_t(2)); }); set(c2_27508, NM(179), t48879, SITE(30920)); t48879; });
(void)({ const double t48880 = 0.8; set(c2_27508, NM(183), Value(t48880), SITE(30921)); t48880; });
(void)({ const Value t48881 = c2_27508; invoke(t48881, NM(184), SITE(30922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3071(const Call& c) { (void)c;  return Value(f3071(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 86174
Value w3195(const Call& c) { (void)c;   const Value K2_28638 = c.fn->held_()[0];  Value q2_28641 = c[0]; 
return Value(((equal(get(q2_28641, NM(57), SITE(32222)), TX(61)) && ({ double t51367 = (num(get(q2_28641, NM(78), SITE(32223))) - 700.0); less(Value(t51367), get(K2_28638, NM(78), SITE(32224)), 0); })) && ({ Value t51368 = add(get(q2_28641, NM(76), SITE(32225)), Value(700.0)); less(t51368, get(K2_28638, NM(78), SITE(32226)), 1); })));
}
// function 92754
Value w3289(const Call& c) { (void)c;     Value v_29612 = c[0]; 
return Value(((num(v_29612) * 0.6) + 70.0));
}
// line10 97610
Value f3378(double h4_30296, double w_30297, Value col_30298, Value c2_30281, Value K2_30276, double a2_30287, double z_30278, double G21_30290, double b_30288, Value Q6_30277, double H6_30279) { 
(void)({ const Value t55061 = c2_30281; invoke(t55061, NM(180), SITE(34450), nullptr, uint32_t(0)); });
(void)({ const Value t55062 = c2_30281; ({ const Value t55063[] = {({ const Value t55064 = K2_30276; ({ const Value t55065[] = {Value(a2_30287), Value(z_30278)}; invoke(t55064, NM(323), SITE(34451), t55065, uint32_t(2)); }); }), f3377(a2_30287, h4_30296, K2_30276, Q6_30277, H6_30279, z_30278)}; invoke(t55062, NM(187), SITE(34452), t55063, uint32_t(2)); }); });
{ double X_30299 = (std::ceil((a2_30287 / G21_30290)) * G21_30290);
for (; (X_30299 < b_30288); (void)(X_30299 = (X_30299 + G21_30290))) {
(void)({ const Value t55067 = c2_30281; ({ const Value t55068[] = {({ const Value t55069 = K2_30276; ({ const Value t55070[] = {Value(X_30299), Value(z_30278)}; invoke(t55069, NM(323), SITE(34453), t55070, uint32_t(2)); }); }), f3377(X_30299, h4_30296, K2_30276, Q6_30277, H6_30279, z_30278)}; invoke(t55067, NM(186), SITE(34454), t55068, uint32_t(2)); }); });
} }
(void)({ const Value t55071 = c2_30281; ({ const Value t55072[] = {({ const Value t55073 = K2_30276; ({ const Value t55074[] = {Value(b_30288), Value(z_30278)}; invoke(t55073, NM(323), SITE(34455), t55074, uint32_t(2)); }); }), f3377(b_30288, h4_30296, K2_30276, Q6_30277, H6_30279, z_30278)}; invoke(t55071, NM(186), SITE(34456), t55072, uint32_t(2)); }); });
(void)({ const Value t55075 = col_30298; set(c2_30281, NM(179), t55075, SITE(34457)); t55075; });
(void)({ const double t55076 = w_30297; set(c2_30281, NM(183), Value(t55076), SITE(34458)); t55076; });
(void)({ const Value t55077 = c2_30281; invoke(t55077, NM(184), SITE(34459), nullptr, uint32_t(0)); });
return undefined;
}
// locks 100008
Value f3592(Value K2_31763) { Globals& G = *now_; 
Value out10_31764 = Value(array()); const Value t58428 = K2_31763; needObject(t58428); Value X02_31765 = get(t58428, NM(148), SITE(36504)); Value X12_31766 = get(t58428, NM(149), SITE(36505));
for (Walk t58429(({ const Value t58430[] = {K2_31763}; call(G.seen_3293, undefined, t58430, uint32_t(1)); })); t58429.next();) { Value q2_31767 = t58429.now();
{
Value S37_31768 = ({ const Value t58431[] = {get(K2_31763, NM(150), SITE(36506)), q2_31767}; call(G.lockState_3129, undefined, t58431, uint32_t(2)); });
{ Box* k_31769 = box(Value(0.0));
for (bool t58432 = false;; t58432 = true) { if (t58432) { k_31769 = box(k_31769->v); (k_31769->v = Value((num(k_31769->v) + 1.0)));
 } if (!({ Value t58433 = k_31769->v; less(t58433, lengthOf(get(q2_31767, NM(1691), SITE(36507)), SITE(36508)), 0); })) break;
{
Value X_31770 = ({ Value t58434 = get(q2_31767, NM(1691), SITE(36509)); element(t58434, k_31769->v); });
if ((less(X_31770, Value((num(X02_31765) - 4.0)), 0) || less(X_31770, add(X12_31766, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t58435 = out10_31764; ({ const Value t58436[] = {listed({Value(99.0), Value(function(w3593, "", 0, {K2_31763, q2_31767, X_31770}, 2))})}; invoke(t58435, NM(2), SITE(36510), t58436, uint32_t(1)); }); });
if (less(({ Value t58437 = get(S37_31768, NM(143), SITE(36511)); element(t58437, k_31769->v); }), Value(0.999), 0)) {
(void)({ const Value t58438 = out10_31764; ({ const Value t58439[] = {listed({Value((({ Value t58444 = ({ const Value t58440 = K2_31763; ({ const Value t58441[] = {X_31770, Value(33.0)}; invoke(t58440, NM(323), SITE(36512), t58441, uint32_t(2)); }); }); less(t58444, ({ const Value t58442 = K2_31763; ({ const Value t58443[] = {get(K2_31763, NM(1023), SITE(36513)), Value(33.0)}; invoke(t58442, NM(323), SITE(36514), t58443, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3594, "", 0, {K2_31763, q2_31767, S37_31768, Value(reinterpret_cast<uint64_t>(k_31769), 0)}, 2))})}; invoke(t58438, NM(2), SITE(36515), t58439, uint32_t(1)); }); });
}
if (less(({ Value t58445 = get(S37_31768, NM(143), SITE(36516)); element(t58445, k_31769->v); }), Value(0.999), 0)) {
(void)({ const Value t58446 = out10_31764; ({ const Value t58447[] = {listed({add(G.Z0_3279, Value(0.1)), Value(function(w3595, "", 0, {K2_31763, q2_31767, S37_31768, Value(reinterpret_cast<uint64_t>(k_31769), 0)}, 2))})}; invoke(t58446, NM(2), SITE(36517), t58447, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t58448 = out10_31764; ({ const Value t58449[] = {listed({Value(99.0), Value(function(w3596, "", 0, {K2_31763, q2_31767}, 2))})}; invoke(t58448, NM(2), SITE(36518), t58449, uint32_t(1)); }); });
{ double i_31771 = 0.0;
for (; ({ double t58451 = i_31771; less(Value(t58451), get(q2_31767, NM(1692), SITE(36519)), 0); }); (i_31771 = (i_31771 + 1.0))) {
for (Walk t58452(f3606(q2_31767, i_31771)); t58452.next();) { Value w_31772 = t58452.now();
if ((({ Value t58453 = get(w_31772, NM(114), SITE(36520)); less(t58453, Value((num(X02_31765) - 2.0)), 1); }) && ({ Value t58454 = get(w_31772, NM(114), SITE(36521)); less(t58454, add(X12_31766, Value(2.0)), 0); }))) {
(void)({ const Value t58455 = out10_31764; ({ const Value t58456[] = {listed({get(w_31772, NM(139), SITE(36522)), Value(function(w3597, "", 0, {K2_31763, w_31772}, 2))})}; invoke(t58455, NM(2), SITE(36523), t58456, uint32_t(1)); }); });
}
}
} }
}
}
return out10_31764;
}
// curio 101081
Value f3632(Value K2_32009, Value B13_32010, Value P15_32011, Value r_32012) { 
double kind3_32013 = std::floor((num(({ const Value t59016[] = {Value(33.0)}; call(r_32012, undefined, t59016, uint32_t(1)); })) * 4.0)); const Value t59017 = K2_32009; needObject(t59017); Value c2_32014 = get(t59017, NM(160), SITE(36833)); Value time_32015 = get(t59017, NM(154), SITE(36834)); Value m3_32016 = get(B13_32010, NM(265), SITE(36835)); Value steel_32017 = ({ const Value t59018[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32011, undefined, t59018, uint32_t(1)); });
if ((kind3_32013 == 0.0)) {
{
double a2_32018 = (0.42 * std::sin((num(time_32015) * 0.62)));
(void)({ const Value t59019 = B13_32010; ({ const Value t59020[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_32016)))), Value(1.0), steel_32017}; invoke(t59019, NM(276), SITE(36836), t59020, uint32_t(4)); }); });
for (Walk t59021(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t59021.next();) { const Value t59022 = listOf(t59021.now()); Value x_32019 = element(t59022, 0.0); Value k_32020 = element(t59022, 1.0); Value q2_32021 = element(t59022, 2.0);
{
Value X_32022 = add(x_32019, Value((4.5 * std::sin((a2_32018 * num(k_32020)))))); double Y_32023 = (5.2 - (4.5 * std::cos((a2_32018 * num(k_32020)))));
(void)({ const Value t59023 = B13_32010; ({ const Value t59024[] = {listed({listed({listed({Value((num(x_32019) - 0.2)), Value(5.2)}), listed({Value((num(X_32022) - 0.2)), Value(Y_32023)})}), listed({listed({add(x_32019, Value(0.2)), Value(5.2)}), listed({add(X_32022, Value(0.2)), Value(Y_32023)})})}), Value(1.0), Value(0.8)}; invoke(t59023, NM(276), SITE(36837), t59024, uint32_t(3)); }); });
(void)({ const Value t59025 = B13_32010; ({ const Value t59026[] = {listed({listed({Value((num(X_32022) - 0.3)), Value((Y_32023 + 0.34))}), listed({Value((num(X_32022) - 0.26)), Value((Y_32023 - 0.06))}), listed({add(X_32022, Value(0.26)), Value((Y_32023 - 0.06))}), listed({add(X_32022, Value(0.3)), Value((Y_32023 + 0.34))}), listed({add(X_32022, Value(0.2)), Value((Y_32023 + 0.06))}), listed({Value((num(X_32022) - 0.2)), Value((Y_32023 + 0.06))})}), ({ const Value t59027[] = {q2_32021}; call(P15_32011, undefined, t59027, uint32_t(1)); })}; invoke(t59025, NM(307), SITE(36838), t59026, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_32013 == 1.0)) {
{
(void)({ const Value t59028 = B13_32010; ({ const Value t59029[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t59030[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_32011, undefined, t59030, uint32_t(1)); })}; invoke(t59028, NM(307), SITE(36839), t59029, uint32_t(2)); }); });
(void)({ const Value t59031 = B13_32010; ({ const Value t59032[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_32016)))), Value(1.0), steel_32017}; invoke(t59031, NM(276), SITE(36840), t59032, uint32_t(4)); }); });
(void)({ const Value t59033 = B13_32010; ({ const Value t59034[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t59035[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_32011, undefined, t59035, uint32_t(1)); })}; invoke(t59033, NM(307), SITE(36841), t59034, uint32_t(2)); }); });
(void)({ const Value t59036 = B13_32010; ({ const Value t59037[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t59036, NM(276), SITE(36842), t59037, uint32_t(3)); }); });
(void)({ const Value t59038 = B13_32010; ({ const Value t59039[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t59040[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_32011, undefined, t59040, uint32_t(1)); })}; invoke(t59038, NM(307), SITE(36843), t59039, uint32_t(2)); }); });
(void)({ const Value t59041 = B13_32010; ({ const Value t59042[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_32016)))), Value(0.95), ({ const Value t59043[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_32011, undefined, t59043, uint32_t(1)); })}; invoke(t59041, NM(276), SITE(36844), t59042, uint32_t(4)); }); });
for (Walk t59044(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t59044.next();) { Value x_32024 = t59044.now();
(void)({ const Value t59045 = B13_32010; ({ const Value t59046[] = {Value((num(x_32024) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_32017}; invoke(t59045, NM(245), SITE(36845), t59046, uint32_t(5)); }); });
}
(void)({ const Value t59047 = B13_32010; ({ const Value t59048[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t59049[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_32011, undefined, t59049, uint32_t(1)); })}; invoke(t59047, NM(245), SITE(36846), t59048, uint32_t(5)); }); });
}
} else {
if ((kind3_32013 == 2.0)) {
{
Value l_32025 = Value(array());
{ Box* q2_32026 = box(Value(0.0));
for (bool t59050 = false;; t59050 = true) { if (t59050) { q2_32026 = box(q2_32026->v); (q2_32026->v = Value((num(q2_32026->v) + 1.0)));
 } if (!less(q2_32026->v, Value(7.0), 0)) break;
(void)({ const Value t59051 = l_32025; ({ const Value t59052[] = {({ const Value t59053 = global(NM(175), SITE(36847)); ({ const Value t59054[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3633, "", 2, {Value(reinterpret_cast<uint64_t>(q2_32026), 0)}, 2))}; invoke(t59053, NM(131), SITE(36848), t59054, uint32_t(2)); }); })}; invoke(t59051, NM(2), SITE(36849), t59052, uint32_t(1)); }); });
} }
(void)({ const Value t59055 = B13_32010; ({ const Value t59056[] = {l_32025, Value(0.8), Value(0.4)}; invoke(t59055, NM(276), SITE(36850), t59056, uint32_t(3)); }); });
for (Walk t59057(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t59057.next();) { const Value t59058 = listOf(t59057.now()); Value x_32029 = element(t59058, 0.0); Value w_32030 = element(t59058, 1.0); Value h4_32031 = element(t59058, 2.0);
{
(void)({ const Value t59059 = B13_32010; ({ const Value t59060[] = {listed({listed({Value((num(x_32029) - (num(w_32030) * 0.5))), Value(0.0)}), listed({Value((num(x_32029) - (num(w_32030) * 0.46))), Value((num(h4_32031) * 0.55))}), listed({Value((num(x_32029) - (num(w_32030) * 0.1))), h4_32031}), listed({add(x_32029, Value((num(w_32030) * 0.3))), Value((num(h4_32031) * 0.86))}), listed({add(x_32029, Value((num(w_32030) * 0.52))), Value((num(h4_32031) * 0.3))}), listed({add(x_32029, Value((num(w_32030) * 0.5))), Value(0.0)})}), ({ const Value t59061[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_32011, undefined, t59061, uint32_t(1)); })}; invoke(t59059, NM(307), SITE(36851), t59060, uint32_t(2)); }); });
(void)({ const Value t59062 = B13_32010; ({ const Value t59063[] = {listed({listed({listed({Value((num(x_32029) - (num(w_32030) * 0.1))), h4_32031}), listed({add(x_32029, Value((num(w_32030) * 0.04))), Value((num(h4_32031) * 0.5))}), listed({Value((num(x_32029) - (num(w_32030) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t59062, NM(276), SITE(36852), t59063, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t59064 = B13_32010; ({ const Value t59065[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t59066[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_32011, undefined, t59066, uint32_t(1)); })}; invoke(t59064, NM(307), SITE(36853), t59065, uint32_t(2)); }); });
(void)({ const Value t59067 = B13_32010; ({ const Value t59068[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t59069[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_32011, undefined, t59069, uint32_t(1)); })}; invoke(t59067, NM(307), SITE(36854), t59068, uint32_t(2)); }); });
(void)({ const Value t59070 = c2_32014; invoke(t59070, NM(180), SITE(36855), nullptr, uint32_t(0)); });
(void)({ const Value t59071 = c2_32014; ({ const Value t59072[] = {({ const Value t59073 = B13_32010; ({ const Value t59074[] = {Value((-18.9))}; invoke(t59073, NM(114), SITE(36856), t59074, uint32_t(1)); }); }), ({ const Value t59075 = B13_32010; ({ const Value t59076[] = {Value(3.8), Value((-18.9))}; invoke(t59075, NM(271), SITE(36857), t59076, uint32_t(2)); }); }), Value((0.62 * num(m3_32016))), Value(0.0), Value(7.0)}; invoke(t59071, NM(196), SITE(36858), t59072, uint32_t(5)); }); });
(void)({ const Value t59080 = ({ const Value t59077 = K2_32009; ({ const Value t59078[] = {({ const Value t59079[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_32011, undefined, t59079, uint32_t(1)); })}; invoke(t59077, NM(263), SITE(36859), t59078, uint32_t(1)); }); }); set(c2_32014, NM(27), t59080, SITE(36860)); t59080; });
(void)({ const Value t59081 = c2_32014; invoke(t59081, NM(182), SITE(36861), nullptr, uint32_t(0)); });
(void)({ const Value t59084 = ({ const Value t59082 = K2_32009; ({ const Value t59083[] = {get(K2_32009, NM(49), SITE(36862)), Value(0.6)}; invoke(t59082, NM(263), SITE(36863), t59083, uint32_t(2)); }); }); set(c2_32014, NM(179), t59084, SITE(36864)); t59084; });
(void)({ const Value t59085 = c2_32014; invoke(t59085, NM(184), SITE(36865), nullptr, uint32_t(0)); });
(void)({ const Value t59086 = B13_32010; ({ const Value t59087[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t59088[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32011, undefined, t59088, uint32_t(1)); }), Value(false)}; invoke(t59086, NM(307), SITE(36866), t59087, uint32_t(3)); }); });
(void)({ const Value t59089 = B13_32010; ({ const Value t59090[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t59091[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32011, undefined, t59091, uint32_t(1)); }), Value(false)}; invoke(t59089, NM(307), SITE(36867), t59090, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3632(const Call& c) { (void)c;  return Value(f3632(c[0], c[1], c[2], c[3])); }
// function 101800
Value w3671(const Call& c) { (void)c;   const Value c2_32326 = c.fn->held_()[0];  Value p_32336 = c[0]; Value e_32337 = c[1]; 
return ({ const Value t59687 = c2_32326; const Value t59688 = element(t59687, (truthy(e_32337) ? TX(116) : TX(117))); ({ const Value t59689[] = {element(p_32336, 0.0), element(p_32336, 1.0)}; call(t59688, t59687, t59689, uint32_t(2)); }); });
}
// y 102884
double f3690(double h4_32455, Value base11_32437, double u_32434) { 
return (num(base11_32437) - ((h4_32455 / 1000.0) * u_32434));
}
// function 104008
Value w3794(const Call& c) { (void)c;     Value v_33273 = c[0]; 
return Value((num(v_33273) * 0.74));
}
// run9 106554
Value f3945(Value X_34388, double z_34389, double h4_34390, double w_34391, Value q2_34392, double a2_34393, Value PX_34376, double len3_34384, Value K2_34372, Value PY_34377, Value c2_34373, Value css12_34375, Value f3_34379, Value dz_34380, Value world_34378) { 
Value x02_34394 = ({ const Value t64951[] = {Value((num(X_34388) - len3_34384)), Value(z_34389)}; call(PX_34376, undefined, t64951, uint32_t(2)); }); Value x12_34395 = ({ const Value t64952[] = {add(X_34388, Value(len3_34384)), Value(z_34389)}; call(PX_34376, undefined, t64952, uint32_t(2)); });
if ((less(x12_34395, get(get(K2_34372, NM(113), SITE(39935)), NM(7), SITE(39936)), 0) || less(x02_34394, get(K2_34372, NM(327), SITE(39937)), 1))) {
return undefined;
}
Value y02_34396 = ({ const Value t64953[] = {add(f3944(Value((num(X_34388) - len3_34384)), world_34378), Value(h4_34390)), Value(z_34389)}; call(PY_34377, undefined, t64953, uint32_t(2)); }); Value y12_34397 = ({ const Value t64954[] = {add(f3944(add(X_34388, Value(len3_34384)), world_34378), Value(h4_34390)), Value(z_34389)}; call(PY_34377, undefined, t64954, uint32_t(2)); }); Value g_34398 = ({ const Value t64955 = c2_34373; ({ const Value t64956[] = {x02_34394, Value(0.0), x12_34395, Value(0.0)}; invoke(t64955, NM(295), SITE(39938), t64956, uint32_t(4)); }); });
(void)({ const Value t64957 = g_34398; ({ const Value t64958[] = {Value(0.0), ({ const Value t64959[] = {q2_34392, Value(0.0)}; call(css12_34375, undefined, t64959, uint32_t(2)); })}; invoke(t64957, NM(45), SITE(39939), t64958, uint32_t(2)); }); });
(void)({ const Value t64960 = g_34398; ({ const Value t64961[] = {Value(0.5), ({ const Value t64962[] = {q2_34392, Value(a2_34393)}; call(css12_34375, undefined, t64962, uint32_t(2)); })}; invoke(t64960, NM(45), SITE(39940), t64961, uint32_t(2)); }); });
(void)({ const Value t64963 = g_34398; ({ const Value t64964[] = {Value(1.0), ({ const Value t64965[] = {q2_34392, Value(0.0)}; call(css12_34375, undefined, t64965, uint32_t(2)); })}; invoke(t64963, NM(45), SITE(39941), t64964, uint32_t(2)); }); });
(void)({ const Value t64966 = c2_34373; invoke(t64966, NM(180), SITE(39942), nullptr, uint32_t(0)); });
(void)({ const Value t64967 = c2_34373; ({ const Value t64968[] = {x02_34394, y02_34396}; invoke(t64967, NM(187), SITE(39943), t64968, uint32_t(2)); }); });
(void)({ const Value t64969 = c2_34373; ({ const Value t64970[] = {x12_34395, y12_34397}; invoke(t64969, NM(186), SITE(39944), t64970, uint32_t(2)); }); });
(void)({ const Value t64971 = g_34398; set(c2_34373, NM(179), t64971, SITE(39945)); t64971; });
(void)({ const double t64973 = ({ double t64972 = (w_34391 * num(f3_34379)); (t64972 / num(add(Value(z_34389), dz_34380))); }); set(c2_34373, NM(183), Value(t64973), SITE(39946)); t64973; });
(void)({ const Value t64974 = c2_34373; invoke(t64974, NM(184), SITE(39947), nullptr, uint32_t(0)); });
return undefined;
}
// function 109815
Value w3997(const Call& c) { (void)c;     Value R6_34855 = c[0]; 
return get(R6_34855, NM(117), SITE(40307));
}
// function 110077
Value w4026(const Call& c) { (void)c;   const double X_35146 = num(c.fn->held_()[0]);  Value b_35166 = c[0]; 
return Value((((!truthy(get(b_35166, NM(399), SITE(40605))) && less(get(b_35166, NM(489), SITE(40606)), Value(7.0), 3)) && (X_35146 > (num(get(b_35166, NM(78), SITE(40607))) - 150.0))) && less(Value(X_35146), add(get(b_35166, NM(76), SITE(40608)), Value(150.0)), 0)));
}
// drop 110161
double f4047(Value w_35310, Value land2_35311, Value X_35312, Value z_35313, Value side8_35314) { Globals& G = *now_; 
Value b_35315 = ({ const Value t66423[] = {w_35310, X_35312}; call(G.at11_3739, undefined, t66423, uint32_t(2)); });
if (!truthy(b_35315)) {
return 0.0;
}
double e_35316 = ({ double t66424 = (num(X_35312) - num(get(b_35315, NM(78), SITE(40748)))); Jmin(t66424, (num(get(b_35315, NM(76), SITE(40749))) - num(X_35312))); });
return ({ Value t66434 = ({ const Value t66425 = land2_35311; ({ const Value t66426[] = {X_35312, z_35313, side8_35314}; invoke(t66425, NM(333), SITE(40750), t66426, uint32_t(3)); }); }); Jmax(num(t66434), ((e_35316 < 2.0) ? 0.0 : ({ double t66433 = ({ Value t66431 = get(b_35315, NM(489), SITE(40751)); Jmin(num(t66431), ({ double t66430 = G.HEAD2_3737; (t66430 + (((e_35316 - 2.0) * 0.62) * (1.0 + ({ double t66429 = (0.55 * num(({ const Value t66427[] = {get(w_35310, NM(137), SITE(40752)), Value(2663.0), Value((num(X_35312) / 23.0)), Value(((num(side8_35314) * (num(z_35313) - 33.0)) / 9.0))}; call(G.noise2_266, undefined, t66427, uint32_t(4)); }))); (t66429 * num(({ const Value t66428[] = {Value(e_35316), Value(3.0), Value(10.0)}; call(G.ease_263, undefined, t66428, uint32_t(3)); }))); })))); })); }); (t66433 * (1.0 - num(({ const Value t66432[] = {Value(std::fabs((num(z_35313) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_263, undefined, t66432, uint32_t(3)); })))); }))); });
}
// P15 110297
Value f4074(Value t_35508, double h4_35509, Value out10_35457) { 
return listed({get(t_35508, NM(7), SITE(40898)), Value((h4_35509 - num(get(out10_35457, NM(8), SITE(40899))))), get(t_35508, NM(139), SITE(40900))});
}
// function 110623
Value w4131(const Call& c) { (void)c;   Box* I2_35775 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far8_35778 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_35736 = c.fn->held_()[2];  Value e_35804 = c[0]; 
return f4124(e_35804, (({ Value t67327 = get(get(e_35804, NM(1157), SITE(41472)), NM(202), SITE(41473)); equal(t67327, I2_35775->v); }) ? far8_35778->v : get(e_35804, NM(1157), SITE(41471))), sc_35736);
}
// function 110635
Value w4140(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35814 = c[0]; 
return ({ const Value t67343[] = {sc_35736, get(e_35814, NM(1157), SITE(41495))}; call(G.A__3759, undefined, t67343, uint32_t(2)); });
}
// function 111994
Value w4229(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_36393 = c.fn->held_()[0]; const Value at18_36399 = c.fn->held_()[1]; const Value wall6_36398 = c.fn->held_()[2]; const double l_36404 = num(c.fn->held_()[3]); const Value r_36405 = c.fn->held_()[4]; const double am_36410 = num(c.fn->held_()[5]); const double side__36412 = num(c.fn->held_()[6]); const double SPRING_36411 = num(c.fn->held_()[7]); const double sd_36397 = num(c.fn->held_()[8]); const Value L5_36387 = c.fn->held_()[9];  const Value t68358 = listOf(c[0]); Value y02_36440 = element(t68358, 0.0); Value y12_36441 = element(t68358, 1.0); Value i_36442 = c[1]; 

if (less(y02_36440, Value((5.7 + (num(get(B13_36393, NM(1804), SITE(42139))) * 0.5))), 3)) {
{
(void)f4230(l_36404, r_36405, 0.0, B13_36393, i_36442, at18_36399, y02_36440, y12_36441, wall6_36398, sd_36397, L5_36387);
return undefined;
}
}
(void)f4230(l_36404, Value((am_36410 - side__36412)), 0.0, B13_36393, i_36442, at18_36399, y02_36440, y12_36441, wall6_36398, sd_36397, L5_36387);
(void)f4230((am_36410 + side__36412), r_36405, 40.0, B13_36393, i_36442, at18_36399, y02_36440, y12_36441, wall6_36398, sd_36397, L5_36387);
if (less(y12_36441, Value(SPRING_36411), 2)) {
return undefined;
}
double m4_36444 = Jmax(12.0, (Jround((((2.0 * side__36412) / num(get(B13_36393, NM(1066), SITE(42140)))) / 2.0)) * 2.0));
{ double k_36455 = 0.0;
for (; (k_36455 < m4_36444); (k_36455 = (k_36455 + 1.0))) {
{
Value a2_36456 = f4231(k_36455, m4_36444, am_36410, side__36412, SPRING_36411, B13_36393); Value b_36457 = f4231((k_36455 + 1.0), m4_36444, am_36410, side__36412, SPRING_36411, B13_36393); Value ya_36458 = ({ const Value t68360[] = {element(a2_36456, 1.0), y02_36440, y12_36441}; call(G.clamp4_260, undefined, t68360, uint32_t(3)); }); Value yb_36459 = ({ const Value t68361[] = {element(b_36457, 1.0), y02_36440, y12_36441}; call(G.clamp4_260, undefined, t68361, uint32_t(3)); });
if ((Jmin(num(ya_36458), num(yb_36459)) >= (num(y12_36441) - 0.001))) {
continue;
}
(void)({ Value t68368 = ({ const Value t68362[] = {element(a2_36456, 0.0), ya_36458}; call(at18_36399, undefined, t68362, uint32_t(2)); }); Value t68369 = ({ const Value t68363[] = {element(b_36457, 0.0), yb_36459}; call(at18_36399, undefined, t68363, uint32_t(2)); }); Value t68370 = ({ const Value t68364[] = {element(b_36457, 0.0), y12_36441}; call(at18_36399, undefined, t68364, uint32_t(2)); }); Value t68371 = ({ const Value t68365[] = {element(a2_36456, 0.0), y12_36441}; call(at18_36399, undefined, t68365, uint32_t(2)); }); f4227(t68368, t68369, t68370, t68371, ({ double t68367 = (60.0 + double(i32(({ double t68366 = k_36455; (t68366 + double(i32(num(i_36442)) & i32(1.0))); })) >> (u32(((m4_36444 > 12.0) ? 0.0 : 1.0)) & 31))); f4226(wall6_36398, i_36442, t68367, (num(add(y02_36440, y12_36441)) / 2.0), B13_36393, sd_36397); }), L5_36387); });
}
} }
return undefined;
}
// function 112111
Value w4247(const Call& c) { Globals& G = *now_; (void)c;     Value q2_36589 = c[0]; 
return ({ const Value t68944[] = {q2_36589}; call(G.niche_370, undefined, t68944, uint32_t(1)); });
}
// function 112279
Value w4265(const Call& c) { Globals& G = *now_; (void)c;   const Value e_36765 = c.fn->held_()[0]; const Value s2_36763 = c.fn->held_()[1];  Value h4_36767 = c[0]; 
return Value((equal(get(h4_36767, NM(115), SITE(42425)), e_36765) && ({ double t68980 = std::fabs((num(get(h4_36767, NM(114), SITE(42426))) - num(s2_36763))); less(Value(t68980), add(get(({ const Value t68979[] = {h4_36767}; call(G.niche_370, undefined, t68979, uint32_t(1)); }), NM(371), SITE(42427)), Value(0.7)), 0); })));
}
// dot4 112760
Value f4323(Value y2_37264, double h4_37265, Value L5_37233, double o_37236, Value w_37242, Value face7_37244, Value at18_37235, Value f3_37245, Value p_37234) { 
return ({ const Value t69469 = L5_37233; ({ const Value t69470[] = {({ double t69471 = (o_37236 - (num(w_37242) * 0.24)); f4321(t69471, Value((num(y2_37264) - h4_37265)), at18_37235, f3_37245, p_37234); }), ({ double t69472 = (o_37236 + (num(w_37242) * 0.24)); f4321(t69472, Value((num(y2_37264) - h4_37265)), at18_37235, f3_37245, p_37234); }), ({ double t69473 = (o_37236 + (num(w_37242) * 0.24)); f4321(t69473, add(y2_37264, Value(h4_37265)), at18_37235, f3_37245, p_37234); }), ({ double t69474 = (o_37236 - (num(w_37242) * 0.24)); f4321(t69474, add(y2_37264, Value(h4_37265)), at18_37235, f3_37245, p_37234); }), face7_37244, Value(3.0)}; invoke(t69469, NM(1437), SITE(42714), t69470, uint32_t(6)); }); });
}
// wall22 115411
Value f4453(Value q2_38096, Value x_38097, Value sx_38098, Value n3_38099, Value col2_38100, bool tall2_38053, Box* B13_37841, Value s2_37829, Value U2_37819, Value c0_37813, Value c1_37814, Box* D10_37842, Value win3_38054, Value nc_38057, Value y02_38055, Value dy_38056, Value V5_37811, Box* at18_37835, Value card5_37808, double W9_37817, double T6_37818) { Globals& G = *now_; 
if (tall2_38053) {
{
Value uv_38101 = Value(function(w4454, "uv", 3, {Value(reinterpret_cast<uint64_t>(B13_37841), 0), s2_37829, U2_37819, sx_38098, c0_37813, c1_37814, card5_37808, Value(W9_37817), Value(T6_37818)}, 2)); double k_38102 = std::ceil(((num(D10_37842->v) / num(get(s2_37829, NM(4), SITE(44155)))) - 0.05));
if ((k_38102 < 2.0)) {
(void)f4439(q2_38096, G.SKIN7_3979, col2_38100, n3_38099, uv_38101, undefined, V5_37811, at18_37835);
} else {
{ double i_38107 = 0.0;
for (; (i_38107 < k_38102); (i_38107 = (i_38107 + 1.0))) {
{
Value b0_38108 = add(B13_37841->v, Value(((num(D10_37842->v) * i_38107) / k_38102))); Value b1_38109 = add(B13_37841->v, Value(((num(D10_37842->v) * (i_38107 + 1.0)) / k_38102))); Value ys_38110 = ({ const Value t71171 = q2_38096; ({ const Value t71172[] = {Value(function(w4455, "", 1, {}, 2))}; invoke(t71171, NM(16), SITE(44156), t71172, uint32_t(1)); }); }); double lo_38111 = num(({ const Value t71173 = global(NM(14), SITE(44157)); ({ Arr* t71174 = array(1); spread(t71174, ys_38110); const Value t71174r = invoke(t71173, NM(252), SITE(44158), t71174->a, uint32_t(t71174->n)); keep(t71174); t71174r; }); })); double hi_38112 = num(({ const Value t71175 = global(NM(14), SITE(44159)); ({ Arr* t71176 = array(1); spread(t71176, ys_38110); const Value t71176r = invoke(t71175, NM(251), SITE(44160), t71176->a, uint32_t(t71176->n)); keep(t71176); t71176r; }); }));
(void)({ Value t71177 = listed({listed({x_38097, Value(lo_38111), b0_38108}), listed({x_38097, Value(lo_38111), b1_38109}), listed({x_38097, Value(hi_38112), b1_38109}), listed({x_38097, Value(hi_38112), b0_38108})}); double t71178 = G.SKIN7_3979; f4439(t71177, t71178, col2_38100, n3_38099, Value(function(w4456, "", 3, {U2_37819, s2_37829, c0_37813, c1_37814, b0_38108, b1_38109, card5_37808, Value(W9_37817), Value(T6_37818)}, 2)), undefined, V5_37811, at18_37835); });
}
} }
}
}
} else {
(void)({ double t71179 = (truthy(win3_38054) ? G.WALL4_3980 : G.PLAIN6_3982); f4439(q2_38096, t71179, col2_38100, n3_38099, Value(function(w4457, "", 3, {sx_38098, Value(reinterpret_cast<uint64_t>(B13_37841), 0), Value(reinterpret_cast<uint64_t>(D10_37842), 0), nc_38057, y02_38055, dy_38056}, 2)), win3_38054, V5_37811, at18_37835); });
}
return undefined;
}
// clusters 115789
Value f4507(Value f3_38402) { 
Value g_38403 = ({ const Value t71628 = get(f3_38402, NM(204), SITE(44528)); ({ const Value t71629[] = {Value(function(w4508, "", 1, {}, 2))}; invoke(t71628, NM(53), SITE(44529), t71629, uint32_t(1)); }); });
(void)({ const Value t71630 = g_38403; ({ const Value t71631[] = {Value(function(w4509, "", 2, {}, 2))}; invoke(t71630, NM(21), SITE(44530), t71631, uint32_t(1)); }); });
{ double r_38408 = 0.0;
for (; (r_38408 < 4.0); (r_38408 = (r_38408 + 1.0))) {
for (Walk t71633(g_38403); t71633.next();) { Value s2_38409 = t71633.now();
for (Walk t71634(g_38403); t71634.next();) { Value q2_38410 = t71634.now();
if (((({ Value t71635 = get(s2_38409, NM(1274), SITE(44531)); !equal(t71635, get(q2_38410, NM(1274), SITE(44532))); }) && (({ double t71638 = ({ Value t71636 = get(s2_38409, NM(256), SITE(44533)); Jmin(num(t71636), num(get(q2_38410, NM(256), SITE(44534)))); }); (t71638 - ({ Value t71637 = get(s2_38409, NM(255), SITE(44535)); Jmax(num(t71637), num(get(q2_38410, NM(255), SITE(44536)))); })); }) > (-0.6))) && (({ double t71643 = ({ Value t71641 = ({ Value t71639 = get(s2_38409, NM(127), SITE(44537)); add(t71639, get(s2_38409, NM(1035), SITE(44538))); }); Jmin(num(t71641), num(({ Value t71640 = get(q2_38410, NM(127), SITE(44539)); add(t71640, get(q2_38410, NM(1035), SITE(44540))); }))); }); (t71643 - ({ Value t71642 = get(s2_38409, NM(127), SITE(44541)); Jmax(num(t71642), num(get(q2_38410, NM(127), SITE(44542)))); })); }) > (-0.9)))) {
{
double n3_38411 = ({ Value t71644 = get(s2_38409, NM(1274), SITE(44543)); Jmin(num(t71644), num(get(q2_38410, NM(1274), SITE(44544)))); });
(void)({ const double t71646 = ({ const double t71645 = n3_38411; set(q2_38410, NM(1274), Value(t71645), SITE(44545)); t71645; }); set(s2_38409, NM(1274), Value(t71646), SITE(44546)); t71646; });
}
}
}
}
} }

for (Walk t71647(get(f3_38402, NM(204), SITE(44547))); t71647.next();) { Value s2_38414 = t71647.now();
(void)({ const Value t71648 = f4510(s2_38414); set(s2_38414, NM(1274), t71648, SITE(44548)); t71648; });
}
return undefined;
}
// function 116008
Value w4549(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_38669 = c.fn->held_()[0]; const Value o_38670 = c.fn->held_()[1];  Value v_38676 = c[0]; Value k_38677 = c[1]; 
return (truthy(({ const Value t71946 = a2_38669; !truthy(t71946) ? t71946 : o_38670; })) ? Value(Jmin(255.0, (num(v_38676) * num(({ const Value t71944[] = {Value(({ Value t71945 = element(a2_38669, k_38677); (num(t71945) / Jmax(1.0, num(element(o_38670, k_38677)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_260, undefined, t71944, uint32_t(3)); }))))) : v_38676);
}
// indoors 117223
Value f4615(Value S37_39043, Value E2_39041, double a2_39030, Value b_39031, Value L5_39026, Value out10_39027, Value cache2_39032, Value sc_39025, Value S03_39029) { Globals& G = *now_; 
Value R5_39053 = get(S37_39043, NM(279), SITE(45520)); Value y12_39054 = add(E2_39041, Value(12.0)); double y02_39055 = ((-G.BACK4_4061) - 8.0);
{ double X_39056 = a2_39030;
for (; less(Value(X_39056), b_39031, 0); (void)(X_39056 = (X_39056 + 10.0))) {
if ((less(Value(X_39056), y12_39054, 0) && (X_39056 > (y02_39055 - 10.0)))) {
(void)({ double t73051 = X_39056; double t73052 = (X_39056 + 10.0); double t73053 = (G.EL2_4056 - 0.15); double t73054 = (G.ER2_4057 + 0.15); f4637(Value(t73051), Value(t73052), t73053, Value(t73054), R5_39053, f4633(get(S37_39043, NM(848), SITE(45521)), 0.62), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
} }
{ double X_39057 = (std::ceil(((a2_39030 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t73056 = X_39057; (t73056 < (num(b_39031) - 0.000001)); }); (void)(X_39057 = (X_39057 + 8.0))) {
{
if ((less(Value(X_39057), y12_39054, 1) || (X_39057 < y02_39055))) {
continue;
}
(void)({ double t73057 = (X_39057 - 0.2); double t73058 = (X_39057 + 0.2); double t73059 = (G.EL2_4056 - 0.15); double t73060 = (G.ER2_4057 + 0.15); double t73061 = (num(R5_39053) - 0.3); f4637(Value(t73057), Value(t73058), t73059, Value(t73060), Value(t73061), f4633(get(S37_39043, NM(848), SITE(45522)), 0.55), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t73062 = (X_39057 - 0.2); double t73063 = (X_39057 - 0.2); double t73064 = (G.EL2_4056 - 0.15); double t73065 = (G.ER2_4057 + 0.15); double t73066 = (num(R5_39053) - 0.3); f4636(Value(t73062), Value(t73063), t73064, Value(t73065), t73066, R5_39053, f4633(get(S37_39043, NM(848), SITE(45523)), 0.82), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
for (Walk t73067(listed({Value((-3.7)), Value(0.0)})); t73067.next();) { Value o_39058 = t73067.now();
for (Walk t73068(listed({Value(2.0), Value(6.0)})); t73068.next();) { Value e_39059 = t73068.now();
{
if ((equal(e_39059, Value(6.0)) && less(({ const Value t73069[] = {Value(91.0), Value(X_39057), o_39058}; call(G.hash_264, undefined, t73069, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t73070 = (num(add(Value(X_39057), e_39059)) - 0.12); Value t73071 = add(add(Value(X_39057), e_39059), Value(0.12)); double t73072 = (num(o_39058) - 1.15); Value t73073 = add(o_39058, Value(1.15)); double t73074 = (num(R5_39053) - 0.2); double t73075 = (num(R5_39053) - 0.1); f4638(t73070, t73071, t73072, t73073, t73074, t73075, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t73076 = (num(add(Value(X_39057), e_39059)) - 0.11); Value t73077 = add(add(Value(X_39057), e_39059), Value(0.11)); double t73078 = (num(o_39058) - 1.13); Value t73079 = add(o_39058, Value(1.13)); double t73080 = (num(R5_39053) - 0.21); f4637(Value(t73076), t73077, t73078, t73079, Value(t73080), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t73081 = (num(add(Value(X_39057), e_39059)) - 0.125); double t73082 = (num(add(Value(X_39057), e_39059)) - 0.125); double t73083 = (num(o_39058) - 1.13); Value t73084 = add(o_39058, Value(1.13)); double t73085 = (num(R5_39053) - 0.19); double t73086 = (num(R5_39053) - 0.11); f4636(Value(t73081), Value(t73082), t73083, t73084, t73085, Value(t73086), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
}
}
}
} }
for (Walk t73087(listed({listed({Value(y02_39055), Value(1.0)}), listed({y12_39054, Value(1.0)})})); t73087.next();) { const Value t73088 = listOf(t73087.now()); Value X_39060 = element(t73088, 0.0); Value k_39061 = element(t73088, 1.0);
if (f4634(X_39060, a2_39030, b_39031)) {
{
double L__39062 = (G.EL2_4056 - 17.2); double R_2_39063 = (G.ER2_4057 + 17.2);
(void)f4636(X_39060, X_39060, L__39062, Value(R_2_39063), 0.0, R5_39053, f4633(get(S37_39043, NM(848), SITE(45524)), 1.02), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029);
(void)({ double t73089 = (num(X_39060) - (0.02 * num(k_39061))); double t73090 = (num(X_39060) - (0.02 * num(k_39061))); f4636(Value(t73089), Value(t73090), L__39062, Value(R_2_39063), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
{ double i_39064 = 0.0;
for (; (i_39064 < 14.0); (i_39064 = (i_39064 + 1.0))) {
(void)({ const Value t73092 = L5_39026; ({ const Value t73093[] = {({ double t73094 = (num(X_39060) - 0.03); f4632(Value(t73094), Value((L__39062 + (i_39064 * 2.2))), Value(1.0), out10_39027, cache2_39032, sc_39025, S03_39029); }), ({ double t73095 = (num(X_39060) - 0.03); f4632(Value(t73095), Value(((L__39062 + (i_39064 * 2.2)) + 0.8)), Value(1.0), out10_39027, cache2_39032, sc_39025, S03_39029); }), ({ double t73096 = (num(X_39060) - 0.03); f4632(Value(t73096), Value(((L__39062 + (i_39064 * 2.2)) + 1.3)), Value(1.5), out10_39027, cache2_39032, sc_39025, S03_39029); }), ({ double t73097 = (num(X_39060) - 0.03); f4632(Value(t73097), Value(((L__39062 + (i_39064 * 2.2)) + 0.5)), Value(1.5), out10_39027, cache2_39032, sc_39025, S03_39029); }), G.DARK11_4076, Value(3.0)}; invoke(t73092, NM(1437), SITE(45525), t73093, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// y 117326
double f4629(double u_39130) { 
return ((4.35 - (0.32 * std::sin((u_39130 * M_PI)))) + (0.1 * u_39130));
}
// function 117620
Value w4671(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_39462 = c.fn->held_()[0];   
Value t_39475 = ({ const Value t73659 = gl_39462; ({ const Value t73660[] = {Value(256.0), Value(256.0)}; invoke(t73659, NM(1397), SITE(45944), t73660, uint32_t(2)); }); });
(void)({ const Value t73661 = gl_39462; ({ const Value t73662[] = {t_39475, call(G.canopy2_4084, undefined, nullptr, uint32_t(0))}; invoke(t73661, NM(182), SITE(45945), t73662, uint32_t(2)); }); });
return t_39475;
}
// function 117917
Value w4716(const Call& c) { (void)c;     const Value t74022 = listOf(c[0]); Value s3_39740 = element(t74022, 0.0); Value z_39741 = element(t74022, 1.0); Value size2_39742 = element(t74022, 2.0); Value paint4_39743 = element(t74022, 3.0); Value H6_39744 = element(t74022, 4.0); 
return made(SHAPE(701), {s3_39740, z_39741, size2_39742, paint4_39743, H6_39744});
}
// q2 118005
Value f4747(Value p_39916, Value z_39917, Value at18_39846, Value sc_39843) { 
return ({ const Value t74250[] = {p_39916, Value((30.0 - num(z_39917))), f4745(p_39916, sc_39843)}; call(at18_39846, undefined, t74250, uint32_t(3)); });
}
// U2 121714
Value f4870(Value p_40630, double dir_40622, double r_40621, double tw_40408, double kE_40410, double S37_40398, double sideY_40407, double th2_40409, double TT_40400) { 
return ({ double t75888 = (dir_40622 * num(element(p_40630, 0.0))); f4867(Value(t75888), element(p_40630, 1.0), Value(r_40621), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); });
}
// function 122317
Value w5016(const Call& c) { (void)c;     Value v_41443 = c[0]; 
return Value((num(v_41443) / 255.0));
}
// show2 142941
Value f5154(Value x_42296, Value glasses2_42297, Value R5_42298, Value B13_42299, double turn7_42300) { Globals& G = *now_; if (missing(turn7_42300)) turn7_42300 = 1.0; 
if ((!truthy(R5_42298) || !truthy(B13_42299))) {
return undefined;
}
double hand7_42301 = (num(get(R5_42298, NM(1508), SITE(48683))) * turn7_42300); Value road7_42302 = (truthy(get(B13_42299, NM(419), SITE(48687))) ? ({ const Value t78530 = ({ Value t78528; t78528 = ({ const Value t78529 = get(R5_42298, NM(1955), SITE(48684)); if (t78529.none()) goto L78527; get(t78529, NM(456), SITE(48685)); }); L78527: t78528; }); truthy(t78530) ? t78530 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B13_42299, NM(456), SITE(48686))); Value white2_42303 = ({ const Value t78531 = get(R5_42298, NM(297), SITE(48688)); !truthy(t78531) ? t78531 : (truthy(get(B13_42299, NM(419), SITE(48690))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R5_42298, NM(297), SITE(48689))); }); Value run9_42304 = ({ const Value t78532[] = {get(R5_42298, NM(188), SITE(48691)), Value(22.0), Value(60.0)}; call(G.ease_263, undefined, t78532, uint32_t(3)); });
for (Walk t78533(glasses2_42297); t78533.next();) { Value G21_42305 = t78533.now();
{
double F7_42306 = ({ Value t78534 = get(G21_42305, NM(4), SITE(48692)); (num(t78534) * (truthy(get(G21_42305, NM(1858), SITE(48693))) ? 1.05 : 1.25)); }); double h4_42307 = (truthy(get(G21_42305, NM(1858), SITE(48694))) ? 1.2 : 1.05); double off3_42308 = ({ double t78535 = (num(get(G21_42305, NM(115), SITE(48695))) * turn7_42300); (t78535 * (truthy(get(G21_42305, NM(1858), SITE(48696))) ? 0.42 : 0.98)); }); Value X_42309 = Value(function(w5155, "X", 2, {G21_42305, Value(F7_42306), Value(hand7_42301), R5_42298, Value(off3_42308)}, 2)); Value Y_42310 = Value(function(w5156, "Y", 1, {G21_42305, Value(F7_42306), R5_42298, Value(h4_42307)}, 2));
(void)({ const Value t78536 = x_42296; invoke(t78536, NM(35), SITE(48697), nullptr, uint32_t(0)); });
(void)({ const Value t78537 = x_42296; ({ const Value t78538[] = {({ const Value t78540 = G21_42305; Value t78539 = get(t78540, NM(274), SITE(48698)); if (!truthy(t78539)) { t78539 = ({ const Value t78541[] = {G21_42305}; call(G.glassOf_4741, undefined, t78541, uint32_t(1)); }); set(t78540, NM(274), t78539, SITE(48699)); } t78539; })}; invoke(t78537, NM(317), SITE(48700), t78538, uint32_t(1)); }); });
if (truthy(get(G21_42305, NM(680), SITE(48701)))) {
(void)({ const Value t78542 = x_42296; ({ const Value t78543[] = {({ const Value t78545 = G21_42305; Value t78544 = get(t78545, NM(1118), SITE(48702)); if (!truthy(t78544)) { t78544 = ({ const Value t78546[] = {add(TX(2728), get(G21_42305, NM(680), SITE(48704)))}; construct(global(NM(397), SITE(48705)), t78546, uint32_t(1)); }); set(t78545, NM(1118), t78544, SITE(48703)); } t78544; }), TX(288)}; invoke(t78542, NM(317), SITE(48706), t78543, uint32_t(2)); }); });
}
if (!truthy(get(B13_42299, NM(419), SITE(48707)))) {
{
(void)({ const Value t78548 = ({ const Value t78547[] = {get(B13_42299, NM(79), SITE(48708))}; call(G.css6_4742, undefined, t78547, uint32_t(1)); }); set(x_42296, NM(27), t78548, SITE(48709)); t78548; });
(void)({ const Value t78549 = x_42296; invoke(t78549, NM(180), SITE(48710), nullptr, uint32_t(0)); });
{ double i_42316 = 0.0;
for (; ({ double t78551 = i_42316; less(Value(t78551), lengthOf(G.AT3_4722, SITE(48711)), 0); }); (i_42316 = (i_42316 + 1.0))) {
(void)({ const Value t78552 = x_42296; const Value t78553 = element(t78552, (truthy(i_42316) ? TX(116) : TX(117))); ({ const Value t78554[] = {({ Value t78556 = add(element(get(R5_42298, NM(111), SITE(48712)), 0.0), Value(40.0)); f5155(t78556, ({ Value t78555 = G.AT3_4722; element(t78555, i_42316); }), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308); }), f5156(({ Value t78557 = G.AT3_4722; element(t78557, i_42316); }), G21_42305, F7_42306, R5_42298, h4_42307)}; call(t78553, t78552, t78554, uint32_t(2)); }); });
} }
{ Value i_42317 = lengthOf(G.AT3_4722, SITE(48713));
for (; truthy(({ const double t78559 = num(i_42317); i_42317 = Value((t78559 - 1.0)); t78559; })); ) {
(void)({ const Value t78560 = x_42296; ({ const Value t78561[] = {({ double t78563 = (num(element(get(R5_42298, NM(111), SITE(48714)), 1.0)) - 40.0); f5155(Value(t78563), ({ Value t78562 = G.AT3_4722; element(t78562, i_42317); }), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308); }), f5156(({ Value t78564 = G.AT3_4722; element(t78564, i_42317); }), G21_42305, F7_42306, R5_42298, h4_42307)}; invoke(t78560, NM(186), SITE(48715), t78561, uint32_t(2)); }); });
} }
(void)({ const Value t78565 = x_42296; invoke(t78565, NM(185), SITE(48716), nullptr, uint32_t(0)); });
(void)({ const Value t78566 = x_42296; invoke(t78566, NM(182), SITE(48717), nullptr, uint32_t(0)); });
(void)({ const Value t78567[] = {x_42296, R5_42298, X_42309, Y_42310, Value(F7_42306)}; call(G.sides_4744, undefined, t78567, uint32_t(5)); });
}
}
if (truthy(({ const Value t78568 = get(B13_42299, NM(419), SITE(48718)); !truthy(t78568) ? t78568 : get(R5_42298, NM(1955), SITE(48719)); }))) {
(void)f5149(x_42296, R5_42298, X_42309, Y_42310, F7_42306, G21_42305);
}
(void)({ const Value t78572 = ({ const Value t78569[] = {({ const Value t78570 = road7_42302; ({ const Value t78571[] = {Value(function(w5157, "", 1, {}, 2))}; invoke(t78570, NM(16), SITE(48720), t78571, uint32_t(1)); }); })}; call(G.css6_4742, undefined, t78569, uint32_t(1)); }); set(x_42296, NM(27), t78572, SITE(48721)); t78572; });
(void)({ const Value t78573 = x_42296; invoke(t78573, NM(180), SITE(48722), nullptr, uint32_t(0)); });
{ double i_42319 = 0.0;
for (; ({ double t78575 = i_42319; less(Value(t78575), lengthOf(G.AT3_4722, SITE(48723)), 0); }); (i_42319 = (i_42319 + 1.0))) {
(void)({ const Value t78576 = x_42296; const Value t78577 = element(t78576, (truthy(i_42319) ? TX(116) : TX(117))); ({ const Value t78578[] = {({ Value t78580 = element(get(R5_42298, NM(111), SITE(48724)), 0.0); f5155(t78580, ({ Value t78579 = G.AT3_4722; element(t78579, i_42319); }), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308); }), f5156(({ Value t78581 = G.AT3_4722; element(t78581, i_42319); }), G21_42305, F7_42306, R5_42298, h4_42307)}; call(t78577, t78576, t78578, uint32_t(2)); }); });
} }
{ Value i_42320 = lengthOf(G.AT3_4722, SITE(48725));
for (; truthy(({ const double t78583 = num(i_42320); i_42320 = Value((t78583 - 1.0)); t78583; })); ) {
(void)({ const Value t78584 = x_42296; ({ const Value t78585[] = {({ Value t78587 = element(get(R5_42298, NM(111), SITE(48726)), 1.0); f5155(t78587, ({ Value t78586 = G.AT3_4722; element(t78586, i_42320); }), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308); }), f5156(({ Value t78588 = G.AT3_4722; element(t78588, i_42320); }), G21_42305, F7_42306, R5_42298, h4_42307)}; invoke(t78584, NM(186), SITE(48727), t78585, uint32_t(2)); }); });
} }
(void)({ const Value t78589 = x_42296; invoke(t78589, NM(185), SITE(48728), nullptr, uint32_t(0)); });
(void)({ const Value t78590 = x_42296; invoke(t78590, NM(182), SITE(48729), nullptr, uint32_t(0)); });
{ double k_42321 = 0.0;
for (; truthy(({ const bool t78592 = (k_42321 < 3.0); !t78592 ? Value(t78592) : lengthOf(get(R5_42298, NM(1177), SITE(48730)), SITE(48731)); })); (k_42321 = (k_42321 + 1.0))) {
{
bool any2_42322 = false;
(void)({ const Value t78593 = x_42296; invoke(t78593, NM(180), SITE(48732), nullptr, uint32_t(0)); });
for (Walk t78594(get(R5_42298, NM(1177), SITE(48733))); t78594.next();) { const Value t78595 = listOf(t78594.now()); Value a2_42323 = element(t78595, 0.0); Value l_42324 = element(t78595, 1.0); Value b_42325 = element(t78595, 2.0); Value r_42326 = element(t78595, 3.0); Value h5_42327 = element(t78595, 4.0); Value d_42328 = element(t78595, 5.0);
{
if (({ double t78596 = (less(d_42328, Value(0.62), 1) ? 2.0 : (less(d_42328, Value(0.3), 1) ? 1.0 : 0.0)); !(t78596 == k_42321); })) {
continue;
}
double p_42329 = Jmax(2.2, num(a2_42323)); double q2_42330 = Jmax(2.2, num(b_42325));
if ((std::fabs((p_42329 - q2_42330)) < 0.05)) {
continue;
}
Value lp_42332 = f5158(p_42329, l_42324, r_42326, a2_42323, b_42325); Value lq_42333 = f5158(q2_42330, l_42324, r_42326, a2_42323, b_42325); double hp_42334 = Jmax(num(h5_42327), (p_42329 * 0.012)); double hq_42335 = Jmax(num(h5_42327), (q2_42330 * 0.012));
(void)({ const Value t78597 = x_42296; ({ const Value t78598[] = {f5155(Value((num(lp_42332) - hp_42334)), Value(p_42329), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308), f5156(Value(p_42329), G21_42305, F7_42306, R5_42298, h4_42307)}; invoke(t78597, NM(187), SITE(48734), t78598, uint32_t(2)); }); });
(void)({ const Value t78599 = x_42296; ({ const Value t78600[] = {f5155(add(lp_42332, Value(hp_42334)), Value(p_42329), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308), f5156(Value(p_42329), G21_42305, F7_42306, R5_42298, h4_42307)}; invoke(t78599, NM(186), SITE(48735), t78600, uint32_t(2)); }); });
(void)({ const Value t78601 = x_42296; ({ const Value t78602[] = {f5155(add(lq_42333, Value(hq_42335)), Value(q2_42330), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308), f5156(Value(q2_42330), G21_42305, F7_42306, R5_42298, h4_42307)}; invoke(t78601, NM(186), SITE(48736), t78602, uint32_t(2)); }); });
(void)({ const Value t78603 = x_42296; ({ const Value t78604[] = {f5155(Value((num(lq_42333) - hq_42335)), Value(q2_42330), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308), f5156(Value(q2_42330), G21_42305, F7_42306, R5_42298, h4_42307)}; invoke(t78603, NM(186), SITE(48737), t78604, uint32_t(2)); }); });
(void)({ const Value t78605 = x_42296; invoke(t78605, NM(185), SITE(48738), nullptr, uint32_t(0)); });
(void)(any2_42322 = true);
}
}
if (any2_42322) {
{
(void)({ const Value t78608 = ({ const Value t78606[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t78607 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t78607, k_42321); })}; call(G.css6_4742, undefined, t78606, uint32_t(2)); }); set(x_42296, NM(27), t78608, SITE(48739)); t78608; });
(void)({ const Value t78609 = x_42296; invoke(t78609, NM(182), SITE(48740), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_42303)) {
{

const Value t78610 = listOf(get(R5_42298, NM(1123), SITE(48741))); Value on13_42338 = element(t78610, 0.0); Value gap3_42339 = element(t78610, 1.0); Value all6_42340 = add(on13_42338, gap3_42339); double ph_42341 = Jmod(num(add(Value(Jmod(num(get(R5_42298, NM(78), SITE(48742))), num(all6_42340))), all6_42340)), num(all6_42340));
(void)({ const Value t78612 = ({ const Value t78611[] = {white2_42303, Value(0.82)}; call(G.css6_4742, undefined, t78611, uint32_t(2)); }); set(x_42296, NM(27), t78612, SITE(48743)); t78612; });
(void)({ const Value t78613 = x_42296; invoke(t78613, NM(180), SITE(48744), nullptr, uint32_t(0)); });
{ double i_42352 = 0.0;
for (; ({ double t78615 = i_42352; less(Value(t78615), lengthOf(get(R5_42298, NM(1016), SITE(48745)), SITE(48746)), 0); }); (void)(i_42352 = (i_42352 + 3.0))) {
if (!truthy(({ Value t78616 = get(R5_42298, NM(1016), SITE(48747)); element(t78616, (i_42352 + 2.0)); }))) {
(void)({ Value t78619 = ({ Value t78617 = get(R5_42298, NM(1016), SITE(48748)); element(t78617, i_42352); }); f5159(t78619, ({ Value t78618 = get(R5_42298, NM(1016), SITE(48749)); element(t78618, (i_42352 + 1.0)); }), 2.2, Value(60.0), Y_42310, x_42296, X_42309, G21_42305, F7_42306, R5_42298, h4_42307, hand7_42301, off3_42308); });
}
} }
if (less(run9_42304, Value(0.98), 0)) {
{
{ double i_42353 = 0.0;
for (; ({ double t78621 = i_42353; less(Value(t78621), lengthOf(get(R5_42298, NM(1016), SITE(48750)), SITE(48751)), 0); }); (void)(i_42353 = (i_42353 + 3.0))) {
if (truthy(({ Value t78622 = get(R5_42298, NM(1016), SITE(48752)); element(t78622, (i_42353 + 2.0)); }))) {
{
{ Value d_42354 = Value((ph_42341 - num(on13_42338)));
for (; less(d_42354, Value(48.0), 0); (void)(d_42354 = add(d_42354, all6_42340))) {
if (less(add(d_42354, on13_42338), Value(2.3), 1)) {
(void)({ Value t78626 = ({ Value t78624 = get(R5_42298, NM(1016), SITE(48753)); element(t78624, i_42353); }); double t78627 = (num(({ Value t78625 = get(R5_42298, NM(1016), SITE(48754)); element(t78625, (i_42353 + 1.0)); })) * 1.1); double t78628 = Jmax(2.2, num(d_42354)); f5159(t78626, Value(t78627), t78628, add(d_42354, on13_42338), Y_42310, x_42296, X_42309, G21_42305, F7_42306, R5_42298, h4_42307, hand7_42301, off3_42308); });
}
} }
}
}
} }
}
}
(void)({ const Value t78629 = x_42296; invoke(t78629, NM(182), SITE(48755), nullptr, uint32_t(0)); });
if (less(run9_42304, Value(0.02), 1)) {
{
(void)({ const Value t78631 = ({ const Value t78630[] = {white2_42303, Value((0.4 * num(run9_42304)))}; call(G.css6_4742, undefined, t78630, uint32_t(2)); }); set(x_42296, NM(27), t78631, SITE(48756)); t78631; });
(void)({ const Value t78632 = x_42296; invoke(t78632, NM(180), SITE(48757), nullptr, uint32_t(0)); });
{ double i_42355 = 0.0;
for (; ({ double t78634 = i_42355; less(Value(t78634), lengthOf(get(R5_42298, NM(1016), SITE(48758)), SITE(48759)), 0); }); (void)(i_42355 = (i_42355 + 3.0))) {
if (truthy(({ Value t78635 = get(R5_42298, NM(1016), SITE(48760)); element(t78635, (i_42355 + 2.0)); }))) {
(void)({ Value t78638 = ({ Value t78636 = get(R5_42298, NM(1016), SITE(48761)); element(t78636, i_42355); }); f5159(t78638, ({ Value t78637 = get(R5_42298, NM(1016), SITE(48762)); element(t78637, (i_42355 + 1.0)); }), 2.2, Value(60.0), Y_42310, x_42296, X_42309, G21_42305, F7_42306, R5_42298, h4_42307, hand7_42301, off3_42308); });
}
} }
(void)({ const Value t78639 = x_42296; invoke(t78639, NM(182), SITE(48763), nullptr, uint32_t(0)); });
}
}
}
}
Box* at18_42311 = box(Value(0.0));

for (Walk t78640(get(R5_42298, NM(1503), SITE(48764))); t78640.next();) { Value o_42361 = t78640.now();
{
(void)f5160(get(o_42361, NM(248), SITE(48765)), at18_42311, R5_42298, F7_42306, X_42309, G21_42305, x_42296, Y_42310, hand7_42301, off3_42308, h4_42307);
Value cx_42362 = ({ Value t78641 = get(o_42361, NM(7), SITE(48766)); f5155(t78641, get(o_42361, NM(248), SITE(48767)), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308); }); Value y_42363 = f5156(get(o_42361, NM(248), SITE(48768)), G21_42305, F7_42306, R5_42298, h4_42307); double k_42364 = (F7_42306 / num(get(o_42361, NM(248), SITE(48769)))); double W9_42365 = (num(get(o_42361, NM(4), SITE(48770))) * k_42364); double H6_42366 = (num(get(o_42361, NM(203), SITE(48771))) * k_42364);
if ((({ Value t78643 = add(cx_42362, Value(W9_42365)); less(t78643, Value(({ Value t78642 = get(G21_42305, NM(7), SITE(48772)); (num(t78642) - (num(get(G21_42305, NM(4), SITE(48773))) * 1.4)); })), 0); }) || ({ double t78645 = (num(cx_42362) - W9_42365); less(Value(t78645), ({ Value t78644 = get(G21_42305, NM(7), SITE(48774)); add(t78644, Value((num(get(G21_42305, NM(4), SITE(48775))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_42361, NM(959), SITE(48776)))) {
{
(void)({ const Value t78647 = ({ const Value t78646[] = {get(R5_42298, NM(1048), SITE(48777))}; call(G.css6_4742, undefined, t78646, uint32_t(1)); }); set(x_42296, NM(27), t78647, SITE(48778)); t78647; });
(void)({ const Value t78648 = x_42296; ({ const Value t78649[] = {Value((num(cx_42362) - (W9_42365 * 0.3))), y_42363, Value((W9_42365 * 0.6)), Value((H6_42366 * 0.45))}; invoke(t78648, NM(46), SITE(48779), t78649, uint32_t(4)); }); });
(void)({ const Value t78651 = ({ const Value t78650[] = {get(o_42361, NM(160), SITE(48780))}; call(G.css6_4742, undefined, t78650, uint32_t(1)); }); set(x_42296, NM(27), t78651, SITE(48781)); t78651; });
(void)({ const Value t78652 = x_42296; ({ const Value t78653[] = {Value((num(cx_42362) - W9_42365)), add(y_42363, Value((H6_42366 * 0.32))), Value((2.0 * W9_42365)), Value((H6_42366 * 0.5))}; invoke(t78652, NM(46), SITE(48782), t78653, uint32_t(4)); }); });
(void)({ const Value t78655 = ({ const Value t78654[] = {get(R5_42298, NM(1048), SITE(48783))}; call(G.css6_4742, undefined, t78654, uint32_t(1)); }); set(x_42296, NM(27), t78655, SITE(48784)); t78655; });
(void)({ const Value t78656 = x_42296; invoke(t78656, NM(180), SITE(48785), nullptr, uint32_t(0)); });
(void)({ const Value t78657 = x_42296; ({ const Value t78658[] = {cx_42362, add(y_42363, Value((H6_42366 * 0.9))), Value((H6_42366 * 0.1)), Value(0.0), Value(7.0)}; invoke(t78657, NM(196), SITE(48786), t78658, uint32_t(5)); }); });
(void)({ const Value t78659 = x_42296; invoke(t78659, NM(182), SITE(48787), nullptr, uint32_t(0)); });
}
} else {
{
bool big4_42371 = less(get(o_42361, NM(203), SITE(48788)), Value(2.0), 1);
(void)({ const Value t78661 = ({ const Value t78660[] = {get(R5_42298, NM(1048), SITE(48789))}; call(G.css6_4742, undefined, t78660, uint32_t(1)); }); set(x_42296, NM(27), t78661, SITE(48790)); t78661; });
(void)({ const Value t78662 = x_42296; ({ const Value t78663[] = {Value((num(cx_42362) - (W9_42365 * 0.92))), y_42363, Value((W9_42365 * 1.84)), Value((H6_42366 * 0.2))}; invoke(t78662, NM(46), SITE(48791), t78663, uint32_t(4)); }); });
(void)({ const Value t78665 = ({ const Value t78664[] = {get(o_42361, NM(160), SITE(48792))}; call(G.css6_4742, undefined, t78664, uint32_t(1)); }); set(x_42296, NM(27), t78665, SITE(48793)); t78665; });
double s2_42372 = (big4_42371 ? 0.98 : 0.76); double r4_42373 = (big4_42371 ? 0.5 : 0.56);
(void)({ const Value t78666 = x_42296; invoke(t78666, NM(180), SITE(48794), nullptr, uint32_t(0)); });
(void)({ const Value t78667 = x_42296; ({ const Value t78668[] = {Value((num(cx_42362) - W9_42365)), add(y_42363, Value((H6_42366 * 0.13)))}; invoke(t78667, NM(187), SITE(48795), t78668, uint32_t(2)); }); });
(void)({ const Value t78669 = x_42296; ({ const Value t78670[] = {Value((num(cx_42362) - W9_42365)), add(y_42363, Value((H6_42366 * r4_42373)))}; invoke(t78669, NM(186), SITE(48796), t78670, uint32_t(2)); }); });
(void)({ const Value t78671 = x_42296; ({ const Value t78672[] = {Value((num(cx_42362) - (W9_42365 * s2_42372))), add(y_42363, Value((H6_42366 * 0.96)))}; invoke(t78671, NM(186), SITE(48797), t78672, uint32_t(2)); }); });
(void)({ const Value t78673 = x_42296; ({ const Value t78674[] = {Value((num(cx_42362) - ((W9_42365 * s2_42372) * 0.9))), add(y_42363, Value(H6_42366))}; invoke(t78673, NM(186), SITE(48798), t78674, uint32_t(2)); }); });
(void)({ const Value t78675 = x_42296; ({ const Value t78676[] = {add(cx_42362, Value(((W9_42365 * s2_42372) * 0.9))), add(y_42363, Value(H6_42366))}; invoke(t78675, NM(186), SITE(48799), t78676, uint32_t(2)); }); });
(void)({ const Value t78677 = x_42296; ({ const Value t78678[] = {add(cx_42362, Value((W9_42365 * s2_42372))), add(y_42363, Value((H6_42366 * 0.96)))}; invoke(t78677, NM(186), SITE(48800), t78678, uint32_t(2)); }); });
(void)({ const Value t78679 = x_42296; ({ const Value t78680[] = {add(cx_42362, Value(W9_42365)), add(y_42363, Value((H6_42366 * r4_42373)))}; invoke(t78679, NM(186), SITE(48801), t78680, uint32_t(2)); }); });
(void)({ const Value t78681 = x_42296; ({ const Value t78682[] = {add(cx_42362, Value(W9_42365)), add(y_42363, Value((H6_42366 * 0.13)))}; invoke(t78681, NM(186), SITE(48802), t78682, uint32_t(2)); }); });
(void)({ const Value t78683 = x_42296; invoke(t78683, NM(185), SITE(48803), nullptr, uint32_t(0)); });
(void)({ const Value t78684 = x_42296; invoke(t78684, NM(182), SITE(48804), nullptr, uint32_t(0)); });
(void)({ const Value t78686 = ({ const Value t78685[] = {get(R5_42298, NM(296), SITE(48805))}; call(G.css6_4742, undefined, t78685, uint32_t(1)); }); set(x_42296, NM(27), t78686, SITE(48806)); t78686; });
double t_42374 = (big4_42371 ? 0.86 : 0.93); double e_42375 = (truthy(({ const bool t78687 = big4_42371; !t78687 ? Value(t78687) : get(o_42361, NM(543), SITE(48807)); })) ? 0.5 : r4_42373);
(void)({ const Value t78688 = x_42296; invoke(t78688, NM(180), SITE(48808), nullptr, uint32_t(0)); });
(void)({ const Value t78689 = x_42296; ({ const Value t78690[] = {Value((num(cx_42362) - (W9_42365 * 0.9))), add(y_42363, Value((H6_42366 * e_42375)))}; invoke(t78689, NM(187), SITE(48809), t78690, uint32_t(2)); }); });
(void)({ const Value t78691 = x_42296; ({ const Value t78692[] = {Value((num(cx_42362) - ((W9_42365 * s2_42372) * 0.88))), add(y_42363, Value((H6_42366 * t_42374)))}; invoke(t78691, NM(186), SITE(48810), t78692, uint32_t(2)); }); });
(void)({ const Value t78693 = x_42296; ({ const Value t78694[] = {add(cx_42362, Value(((W9_42365 * s2_42372) * 0.88))), add(y_42363, Value((H6_42366 * t_42374)))}; invoke(t78693, NM(186), SITE(48811), t78694, uint32_t(2)); }); });
(void)({ const Value t78695 = x_42296; ({ const Value t78696[] = {add(cx_42362, Value((W9_42365 * 0.9))), add(y_42363, Value((H6_42366 * e_42375)))}; invoke(t78695, NM(186), SITE(48812), t78696, uint32_t(2)); }); });
(void)({ const Value t78697 = x_42296; invoke(t78697, NM(185), SITE(48813), nullptr, uint32_t(0)); });
(void)({ const Value t78698 = x_42296; invoke(t78698, NM(182), SITE(48814), nullptr, uint32_t(0)); });
}
}
bool lit8_42367 = less(get(R5_42298, NM(224), SITE(48815)), Value(0.12), 1); double r_42368 = Jmax(0.1, ((truthy(get(o_42361, NM(543), SITE(48816))) ? 0.12 : 0.1) * k_42364)); Value yl_42369 = add(y_42363, Value(((truthy(get(o_42361, NM(959), SITE(48818))) ? 0.62 : (less(get(o_42361, NM(203), SITE(48817)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_42366))); Value spots_42370 = (truthy(get(o_42361, NM(959), SITE(48819))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t78699(spots_42370); t78699.next();) { Value u_42376 = t78699.now();
{
if ((truthy(get(o_42361, NM(543), SITE(48821))) ? lit8_42367 : (lit8_42367 || less(get(o_42361, NM(704), SITE(48820)), Value(0.1), 1)))) {
{
Value c2_42377 = (truthy(get(o_42361, NM(543), SITE(48822))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t78701 = ({ const Value t78700[] = {c2_42377, Value(0.22)}; call(G.css6_4742, undefined, t78700, uint32_t(2)); }); set(x_42296, NM(27), t78701, SITE(48823)); t78701; });
(void)({ const Value t78702 = x_42296; invoke(t78702, NM(180), SITE(48824), nullptr, uint32_t(0)); });
(void)({ const Value t78703 = x_42296; ({ const Value t78704[] = {add(cx_42362, Value((num(u_42376) * W9_42365))), yl_42369, Value((r_42368 * (truthy(get(o_42361, NM(543), SITE(48825))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t78703, NM(196), SITE(48826), t78704, uint32_t(5)); }); });
(void)({ const Value t78705 = x_42296; invoke(t78705, NM(182), SITE(48827), nullptr, uint32_t(0)); });
(void)({ const Value t78707 = ({ const Value t78706[] = {c2_42377, Value(0.95)}; call(G.css6_4742, undefined, t78706, uint32_t(2)); }); set(x_42296, NM(27), t78707, SITE(48828)); t78707; });
}
} else {
(void)({ const Value t78710 = ({ const Value t78708[] = {(truthy(get(o_42361, NM(543), SITE(48830))) ? ({ const Value t78709 = get(R5_42298, NM(297), SITE(48829)); truthy(t78709) ? t78709 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4742, undefined, t78708, uint32_t(1)); }); set(x_42296, NM(27), t78710, SITE(48831)); t78710; });
}
(void)({ const Value t78711 = x_42296; invoke(t78711, NM(180), SITE(48832), nullptr, uint32_t(0)); });
(void)({ const Value t78712 = x_42296; ({ const Value t78713[] = {add(cx_42362, Value((num(u_42376) * W9_42365))), yl_42369, Value(r_42368), Value(0.0), Value(7.0)}; invoke(t78712, NM(196), SITE(48833), t78713, uint32_t(5)); }); });
(void)({ const Value t78714 = x_42296; invoke(t78714, NM(182), SITE(48834), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_42361, NM(1954), SITE(48835)))) {
{
(void)({ const Value t78715 = TX(2729); set(x_42296, NM(27), t78715, SITE(48836)); t78715; });
(void)({ const Value t78716 = x_42296; invoke(t78716, NM(180), SITE(48837), nullptr, uint32_t(0)); });
(void)({ const Value t78717 = x_42296; ({ const Value t78718[] = {add(cx_42362, Value(({ double t78719 = ((((less(get(o_42361, NM(1954), SITE(48838)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_42301) * W9_42365) * 0.92); (t78719 * (truthy(get(o_42361, NM(543), SITE(48839))) ? 1.0 : (-1.0))); }))), yl_42369, Value((r_42368 * 1.1)), Value(0.0), Value(7.0)}; invoke(t78717, NM(196), SITE(48840), t78718, uint32_t(5)); }); });
(void)({ const Value t78720 = x_42296; invoke(t78720, NM(182), SITE(48841), nullptr, uint32_t(0)); });
}
}
}
}
(void)f5160(Value(0.0), at18_42311, R5_42298, F7_42306, X_42309, G21_42305, x_42296, Y_42310, hand7_42301, off3_42308, h4_42307);
(void)({ const Value t78721 = x_42296; invoke(t78721, NM(40), SITE(48842), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blow3 143015
Value f5160(Value d_42356, Box* at18_42311, Value R5_42298, double F7_42306, Value X_42309, Value G21_42305, Value x_42296, Value Y_42310, double hand7_42301, double off3_42308, double h4_42307) { 
{ for (; (({ Value t78742 = at18_42311->v; less(t78742, lengthOf(get(R5_42298, NM(857), SITE(48852)), SITE(48853)), 0); }) && less(get(({ Value t78743 = get(R5_42298, NM(857), SITE(48854)); element(t78743, at18_42311->v); }), NM(248), SITE(48855)), d_42356, 1)); (at18_42311->v = Value((num(at18_42311->v) + 1.0)))) {
{
Value q2_42357 = ({ Value t78744 = get(R5_42298, NM(857), SITE(48856)); element(t78744, at18_42311->v); }); double k_42358 = (F7_42306 / num(get(q2_42357, NM(248), SITE(48857)))); double r_42359 = ((num(get(q2_42357, NM(158), SITE(48858))) * 1.25) * k_42358); Value cx_42360 = ({ Value t78745 = get(q2_42357, NM(7), SITE(48859)); f5155(t78745, get(q2_42357, NM(248), SITE(48860)), G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308); });
if ((({ Value t78747 = add(cx_42360, Value(r_42359)); less(t78747, Value(({ Value t78746 = get(G21_42305, NM(7), SITE(48861)); (num(t78746) - (num(get(G21_42305, NM(4), SITE(48862))) * 1.4)); })), 0); }) || ({ double t78749 = (num(cx_42360) - r_42359); less(Value(t78749), ({ Value t78748 = get(G21_42305, NM(7), SITE(48863)); add(t78748, Value((num(get(G21_42305, NM(4), SITE(48864))) * 1.4))); }), 1); }))) {
continue;
}
(void)({ const Value t78750 = x_42296; invoke(t78750, NM(35), SITE(48865), nullptr, uint32_t(0)); });
(void)({ const Value t78751 = x_42296; ({ const Value t78752[] = {Value(0.05), Value(0.05)}; invoke(t78751, NM(176), SITE(48866), t78752, uint32_t(2)); }); });
(void)({ double t78754 = (num(cx_42360) * 20.0); double t78755 = (num(({ Value t78753 = f5156(get(q2_42357, NM(248), SITE(48867)), G21_42305, F7_42306, R5_42298, h4_42307); add(t78753, Value((num(get(q2_42357, NM(203), SITE(48868))) * k_42358))); })) * 20.0); Value t78756 = get(q2_42357, NM(160), SITE(48869)); Value t78757 = get(q2_42357, NM(126), SITE(48870)); f69(x_42296, Value(t78754), Value(t78755), (r_42359 * 20.0), t78756, t78757, get(q2_42357, NM(146), SITE(48871))); });
(void)({ const Value t78758 = x_42296; invoke(t78758, NM(40), SITE(48872), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 158435
Value w5289(const Call& c) { (void)c;     Value a2_43180 = c[0]; Value q2_43181 = c[1]; 
return (({ Value t80369 = lengthOf(q2_43181, SITE(49894)); less(t80369, lengthOf(a2_43180, SITE(49895)), 1); }) ? q2_43181 : a2_43180);
}
// function 158556
Value w5296(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_43226 = c.fn->held_()[0];  Value k_43233 = c[0]; 
return listed({({ const Value t80425[] = {L5_43226, k_43233}; call(G.of3_5177, undefined, t80425, uint32_t(2)); })});
}
// function 163735
Value w5356(const Call& c) { Globals& G = *now_; (void)c;   const double want_43689 = num(c.fn->held_()[0]);  Value q2_43697 = c[0]; 
return Value(({ double t81211 = std::fabs(((num(get(q2_43697, NM(153), SITE(50599))) / want_43689) - 1.0)); (t81211 <= G.NEAR6_5361); }));
}
// chance 164685
Value f5430(Value s2_44015, Value c2_44016, Value x_44017, Value who3_44018, Box* clamp63_43775, Box* HANDS3_43742) { 
return (equal(who3_44018, TX(3117)) ? ({ const Value t81773[] = {Value(({ double t81776 = ({ double t81774 = (0.21 * (1.0 - (num(get(s2_44015, NM(619), SITE(51289))) / 100.0))); (t81774 * (less(get(x_44017, NM(2132), SITE(51290)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t81776 * (1.0 - ((0.4 * num(({ const Value t81775 = get(c2_44016, NM(2145), SITE(51291)); truthy(t81775) ? t81775 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp63_43775->v, undefined, t81773, uint32_t(3)); }) : Value(({ Value t81777 = get(element(HANDS3_43742->v, who3_44018), NM(2146), SITE(51292)); (num(t81777) * (equal(who3_44018, TX(3121)) ? 0.6 : 1.0)); })));
}
// function 164901
Value w5461(const Call& c) { (void)c;   const Value e_44099 = c.fn->held_()[0];  Value x_44102 = c[0]; 
return Value(!equal(x_44102, e_44099));
}
// fall2 165986
Value f5488(Value x_44149, Value k_44150, Value D10_44151) { 
if (equal(k_44150, TX(3194))) {
return undefined;
}
(void)({ Value t82186 = get(x_44149, NM(202), SITE(51648)); ({ const Value t82185 = (truthy(get(get(x_44149, NM(202), SITE(51646)), NM(75), SITE(51647))) ? TX(3195) : TX(3196)); set(t82186, NM(2154), t82185, SITE(51649)); t82185; }); });
(void)({ const Value t82187 = D10_44151; ({ const Value t82188[] = {get(x_44149, NM(78), SITE(51650)), TX(3197), Value((truthy(get(get(x_44149, NM(202), SITE(51651)), NM(75), SITE(51652))) ? 2.0 : 0.0))}; invoke(t82187, NM(590), SITE(51653), t82188, uint32_t(3)); }); });
return undefined;
}
// function 168680
Value w5713(const Call& c) { Globals& G = *now_; (void)c;   const Value e_44957 = c.fn->held_()[0];  Value x_44963 = c[0]; Value y_44964 = c[1]; 
return Value(({ Value t84591 = ({ const Value t84589[] = {element(get(e_44957, NM(2297), SITE(53861)), x_44963)}; call(G.isRival_5570, undefined, t84589, uint32_t(1)); }); (num(t84591) - num(({ const Value t84590[] = {element(get(e_44957, NM(2297), SITE(53862)), y_44964)}; call(G.isRival_5570, undefined, t84590, uint32_t(1)); }))); }));
}
// function 169491
Value w5797(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45242 = c.fn->held_()[0]; const Value q2_45264 = c.fn->held_()[1];  Value r_45276 = c[0]; 
return ({ const Value t86083[] = {s2_45242, q2_45264, made(SHAPE(571), {r_45276})}; call(G.isThere_5671, undefined, t86083, uint32_t(3)); });
}
// function 170631
Value w5875(const Call& c) { Globals& G = *now_; (void)c;     Value p3_45555 = c[0]; 
(void)({ const Value t86718 = p3_45555; ({ const Value t86719[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(4116)}; invoke(t86718, NM(158), SITE(55858), t86719, uint32_t(5)); }); });
(void)({ const Value t86720 = p3_45555; ({ const Value t86721[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(4117), Value(0.0)}; invoke(t86720, NM(158), SITE(55859), t86721, uint32_t(6)); }); });
(void)({ const Value t86722 = p3_45555; ({ const Value t86723[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(966), {G.INK9_5742, TX(4118)})}; invoke(t86722, NM(1099), SITE(55860), t86723, uint32_t(5)); }); });
(void)({ const Value t86724 = p3_45555; ({ const Value t86725[] = {TX(4119), Value(0.0), Value((-0.54)), Value(0.1), TX(4099)}; invoke(t86724, NM(153), SITE(55861), t86725, uint32_t(5)); }); });
(void)({ const Value t86726 = p3_45555; ({ const Value t86727[] = {TX(4120), Value(0.0), Value((-0.62)), Value(0.055), TX(4099), TX(11), Value(500.0)}; invoke(t86726, NM(153), SITE(55862), t86727, uint32_t(7)); }); });
(void)({ const Value t86728 = p3_45555; ({ const Value t86729[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(4078), Value(0.0)}; invoke(t86728, NM(254), SITE(55863), t86729, uint32_t(3)); }); });
return undefined;
}
// bury 171919
Value f5976(Value m3_45933, double y_45934, Value f3_45935, double rot_45936, double sc_45937, Value p_45899, Value X_45894, Value g_45895, Value k_45893) { if (missing(rot_45936)) rot_45936 = 0.0; if (missing(sc_45937)) sc_45937 = 1.0; 
return ({ const Value t87515 = p_45899; ({ const Value t87516[] = {({ const Value t87517[] = {m3_45933}; call(X_45894, undefined, t87517, uint32_t(1)); }), add(g_45895, Value((y_45934 * num(k_45893)))), Value(function(w5977, "", 1, {f3_45935, Value(rot_45936), Value(sc_45937)}, 2))}; invoke(t87515, NM(54), SITE(56359), t87516, uint32_t(3)); }); });
}
// function 171960
Value w5987(const Call& c) { (void)c;     Value p2_45962 = c[0]; 
(void)({ const Value t87575 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4277)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(4115)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4278)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4279)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4280)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4281)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4282)})}); ({ const Value t87576[] = {Value(function(w5988, "", 2, {p2_45962}, 2))}; invoke(t87575, NM(21), SITE(56389), t87576, uint32_t(1)); }); });
return undefined;
}
// function 172450
Value w6036(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_46083 = truthy(c.fn->held_()[0]); const bool fresh5_46089 = truthy(c.fn->held_()[1]);  Value p2_46096 = c[0]; 
return (clu_46083 ? ({ const Value t87927[] = {p2_46096, made(SHAPE(976), {Value(fresh5_46089)})}; call(G.clutch_1909, undefined, t87927, uint32_t(2)); }) : ({ const Value t87928[] = {p2_46096}; call(G.gears_1946, undefined, t87928, uint32_t(1)); }));
}
// function 174805
Value w6197(const Call& c) { (void)c;     Value p2_46599 = c[0]; 
(void)({ const Value t89604 = p2_46599; ({ const Value t89605[] = {TX(4639), TX(4630)}; invoke(t89604, NM(248), SITE(57422), t89605, uint32_t(2)); }); });
return undefined;
}
// function 174902
Value w6219(const Call& c) { Globals& G = *now_; (void)c;   const Value l_46653 = c.fn->held_()[0];  Value p2_46660 = c[0]; 
(void)({ const Value t89765 = p2_46660; ({ const Value t89766[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4665), G.INK14_5937, Value(0.004)}; invoke(t89765, NM(158), SITE(57534), t89766, uint32_t(7)); }); });
(void)({ const Value t89767 = l_46653; ({ const Value t89768[] = {Value(function(w6220, "", 2, {p2_46660}, 2))}; invoke(t89767, NM(21), SITE(57535), t89768, uint32_t(1)); }); });
(void)({ const Value t89769 = p2_46660; ({ const Value t89770[] = {Value(0.095), Value(0.05), Value(0.02), TX(4414), G.INK14_5937, Value(0.004)}; invoke(t89769, NM(143), SITE(57536), t89770, uint32_t(6)); }); });
return undefined;
}
// drop2 175696
Value f6412(Value c2_47351, Value what_47352) { Globals& G = *now_; 
const Value t90955 = c2_47351; needObject(t90955); Value G21_47353 = get(t90955, NM(468), SITE(58319)); bool lift6_47354 = equal(get(c2_47351, NM(731), SITE(58320)), TX(3123)); double up6_47355 = (lift6_47354 ? 1.62 : 0.0); double F7_47356 = (lift6_47354 ? 0.0 : (-G.DEEP5_5744)); bool engine3_47357 = equal(what_47352, TX(1467)); Value X_47358 = (engine3_47357 ? get(G21_47353, NM(2093), SITE(58321)) : ({ const Value t90956[] = {get(G21_47353, NM(113), SITE(58322)), Value((num(get(G21_47353, NM(160), SITE(58323))) - 1.3)), add(get(G21_47353, NM(160), SITE(58324)), Value(1.3))}; call(G.clamp50_5993, undefined, t90956, uint32_t(3)); })); double y02_47359 = (up6_47355 + (engine3_47357 ? 0.22 : (num(get(G21_47353, NM(749), SITE(58325))) - 0.03))); double y12_47360 = (F7_47356 + (engine3_47357 ? 0.98 : 1.0)); Value mx_47361 = add(X_47358, Value((({ Value t90957 = (engine3_47357 ? X_47358 : get(G21_47353, NM(113), SITE(58326))); less(t90957, get(G21_47353, NM(160), SITE(58327)), 1); }) ? (-0.62) : 0.62))); double dir_47362 = Jsign((num(X_47358) - num(mx_47361))); double k_47363 = (engine3_47357 ? 0.5 : 1.0);
return made(SHAPE(973), {what_47352, listed({X_47358, Value((lift6_47354 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_47352, TX(2969)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_47351, NM(731), SITE(58328)), (equal(what_47352, TX(2969)) ? TX(2969) : (equal(what_47352, TX(1467)) ? (equal(get(c2_47351, NM(731), SITE(58329)), TX(3121)) ? TX(4779) : TX(1467)) : TX(2968)))})}), ({ Arr* t90958 = array(3); t90958->push(listed({Value(0.02), TX(4206)})); t90958->push(listed({Value(0.86), TX(4207), Value(0.0), Value(0.5), Value(1.85)})); spread(t90958, (engine3_47357 ? Value(array()) : listed({listed({Value(3.36), TX(242)}), listed({Value(3.8), TX(242)}), listed({Value(4.22), TX(4206)})}))); Value{t90958}; }), Value(function(w6413, "at", 1, {Value(engine3_47357), Value(y02_47359), Value(y12_47360), what_47352, c2_47351, mx_47361, Value(dir_47362), Value(F7_47356), X_47358, Value(up6_47355), Value(lift6_47354), G21_47353}, 0))});
}
// at 175765
Value w6435(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47422 = c.fn->held_()[0]; const Value mx_47425 = c.fn->held_()[1]; const Value d_47424 = c.fn->held_()[2]; const Value y_47427 = c.fn->held_()[3]; const bool gas_47426 = truthy(c.fn->held_()[4]);  Value t_47428 = c[0]; 
Value put7_47429 = ({ const Value t91079[] = {t_47428, Value(0.9), Value(1.6)}; call(G.S21_5996, undefined, t91079, uint32_t(3)); }); Value m3_47430 = ({ Value t91080 = get(c2_47422, NM(731), SITE(58380)); Value t91081 = listed({listed({Value(0.0), mx_47425, TX(4356)}), listed({Value(1.65), mx_47425, TX(1467), made(SHAPE(169), {TX(4206)})}), listed({Value(3.2), mx_47425, (equal(get(c2_47422, NM(731), SITE(58381)), TX(3121)) ? TX(1165) : TX(4356))})}); f5930(t_47428, t91080, t91081, made(SHAPE(260), {Value((-num(d_47424)))})); }); Value hx7_47431 = ({ const Value t91082[] = {Value((num(mx_47425) - (num(d_47424) * 0.4))), Value((num(mx_47425) - (num(d_47424) * 0.54))), put7_47429}; call(G.mix27_5992, undefined, t91082, uint32_t(3)); }); Value hy2_47432 = ({ const Value t91083[] = {Value(1.34), Value((num(y_47427) - 0.12)), put7_47429}; call(G.mix27_5992, undefined, t91083, uint32_t(3)); });
if (less(t_47428, Value(1.65), 0)) {
(void)f5931(m3_47430, hx7_47431, hy2_47432, made(SHAPE(981), {Value(1.0)}));
} else {
if (less(t_47428, Value(3.2), 0)) {
{
(void)({ const Value t91084 = made(SHAPE(1105), {Value(0.6)}); set(m3_47430, NM(832), t91084, SITE(58382)); t91084; });
(void)({ double t91086 = (num(mx_47425) - (num(d_47424) * 0.5)); f5931(m3_47430, Value(t91086), add(y_47427, Value((0.03 * num(({ const Value t91085[] = {t_47428, Value(1.72)}; call(G.swing2_5773, undefined, t91085, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1095), {made(SHAPE(1096), {Value(({ Value t91089 = ({ const Value t91087[] = {t_47428, Value(0.06), Value(0.42)}; call(G.S21_5996, undefined, t91087, uint32_t(3)); }); (num(t91089) * (1.0 - num(({ const Value t91088[] = {t_47428, Value(3.5), Value(3.85)}; call(G.S21_5996, undefined, t91088, uint32_t(3)); })))); }))}), listed({m3_47430}), listed({Value(function(w6436, "", 1, {t_47428, hx7_47431, hy2_47432, Value(gas_47426)}, 2))})});
}
// function 176696
Value w6483(const Call& c) { (void)c;   Box* s2_47654 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_47654->v = Value(Jmod((num(s2_47654->v) * 16807.0), 2147483647.0)));
return Value((num(s2_47654->v) / 2147483647.0));
}
// at 178528
Value w6549(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_47917 = c.fn->held_()[0]; const double t1_47919 = num(c.fn->held_()[1]); const double off3_47921 = num(c.fn->held_()[2]); const double up6_47920 = num(c.fn->held_()[3]); const bool first4_47916 = truthy(c.fn->held_()[4]); const Value hx7_47924 = c.fn->held_()[5]; const double h4_47918 = num(c.fn->held_()[6]); const Value shots_47923 = c.fn->held_()[7]; const Value d_47913 = c.fn->held_()[8]; const Value P15_47914 = c.fn->held_()[9];  Value t_47927 = c[0]; 
Value y_47928 = made(SHAPE(1047), {TX(3117), a2_47917, Value(1.0), TX(70), t_47927}); Value o_47929 = ({ Value t91954 = listed({listed({Value(0.0), add(a2_47917, Value(0.86)), TX(70)}), listed({Value((t1_47919 + 1.1)), add(a2_47917, Value(0.86)), TX(1332)}), listed({Value((off3_47921 + 0.5)), add(a2_47917, Value(0.86)), TX(70)})}); f5930(t_47927, TX(4694), t91954, made(SHAPE(260), {Value((-1.0))})); }); Value f3_47930 = made(SHAPE(1146), {TX(4699), add(a2_47917, Value(1.36)), Value((-1.0)), TX(974), TX(978), t_47927}); Value u_47931 = ({ const Value t91955[] = {t_47927, Value(t1_47919), Value((t1_47919 + 0.9))}; call(G.S35_6108, undefined, t91955, uint32_t(3)); }); double w_47932 = ({ Value t91958 = ({ const Value t91956[] = {t_47927, Value(up6_47920), Value((up6_47920 + 0.6))}; call(G.S35_6108, undefined, t91956, uint32_t(3)); }); (num(t91958) * (1.0 - num(({ const Value t91957[] = {t_47927, Value((off3_47921 + 0.9)), Value((off3_47921 + 1.5))}; call(G.S35_6108, undefined, t91957, uint32_t(3)); })))); }); Value Y_47933 = ({ const Value t91959[] = {Value(0.98), Value((first4_47916 ? 1.62 : 1.66)), Value(w_47932)}; call(G.mix31_6105, undefined, t91959, uint32_t(3)); }); Value X_47934 = ({ const Value t91960[] = {Value((num(add(a2_47917, Value(0.86))) - 0.42)), Value((num(hx7_47924) - (0.1 * w_47932))), u_47931}; call(G.mix31_6105, undefined, t91960, uint32_t(3)); });
if (less(t_47927, Value((t1_47919 + 1.0)), 0)) {
(void)({ Value t91961 = add(X_47934, Value(0.06)); f5931(o_47929, t91961, Value(1.02), made(SHAPE(981), {Value(1.0)})); });
}
if (less(t_47927, Value((t1_47919 - 0.3)), 1)) {
(void)({ double t91962 = (num(X_47934) - 0.05); Value t91963 = add(Y_47933, Value(0.06)); f5931(y_47928, Value(t91962), t91963, made(SHAPE(981), {Value(1.0)})); });
}
if (less(t_47927, Value((off3_47921 + 0.5)), 1)) {
(void)({ const Value t91965 = ({ Obj* t91964 = object(2); copyInto(t91964, get(y_47928, NM(832), SITE(59030))); t91964->put(NM(807), Value(0.35)); Value{t91964}; }); set(y_47928, NM(832), t91965, SITE(59031)); t91965; });
}
if (less(t_47927, Value((off3_47921 + 1.4)), 1)) {
(void)({ const Value t91966 = TX(70); set(y_47928, NM(144), t91966, SITE(59032)); t91966; });
}
double v_47935 = (num(t_47927) - off3_47921); Value lx2_47936 = add(X_47934, Value((0.5 * num(({ const Value t91967[] = {Value(v_47935), Value(0.0), Value(0.9)}; call(G.clamp54_6104, undefined, t91967, uint32_t(3)); }))))); double g_47937 = Jmax(0.0, v_47935); Value y02_47938 = add(Y_47933, Value((0.86 * h4_47918))); Value lit8_47939 = ({ const Value t91968 = shots_47923; ({ const Value t91969[] = {Value(function(w6550, "", 1, {t_47927}, 2))}; invoke(t91968, NM(56), SITE(59033), t91969, uint32_t(1)); }); }); double fall3_47940 = (num(y02_47938) - ((4.9 * g_47937) * g_47937)); double land2_47941 = std::sqrt((num(y02_47938) / 4.9)); double ly2_47942 = ((g_47937 < land2_47941) ? fall3_47940 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t91970[] = {Value(((g_47937 - land2_47941) / 0.34))}; call(G.clamp54_6104, undefined, t91970, uint32_t(1)); })) * M_PI))))); bool open11_47943 = less(t_47927, Value(off3_47921), 1);
return made(SHAPE(1147), {made(SHAPE(956), {Value(false)}), made(SHAPE(1148), {lit8_47939}), ({ Arr* t91971 = array(4); spread(t91971, (first4_47916 ? Value(array()) : listed({made(SHAPE(1137), {TX(3123), Value((num(a2_47917) - 0.5)), Value(1.0), (less(t_47927, Value((off3_47921 + 0.6)), 0) ? TX(1332) : TX(1300)), t_47927, Value(1.0)}), made(SHAPE(1137), {TX(3121), add(a2_47917, Value(0.42)), Value(1.0), (less(t_47927, Value((off3_47921 + 0.4)), 0) ? TX(1140) : TX(1346)), t_47927, Value(1.0)})}))); t91971->push(f3_47930); t91971->push(o_47929); t91971->push(y_47928); Value{t91971}; }), made(SHAPE(1145), {get(d_47913, NM(2252), SITE(59034)), Value((first4_47916 ? 0.0 : (less(t_47927, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6551, "", 1, {X_47934, Y_47933, Value(h4_47918), Value(open11_47943), Value(first4_47916), Value(g_47937), Value(land2_47941), Value(ly2_47942), t_47927, P15_47914}, 2))}), Value(function(w6555, "fx", 2, {t_47927, shots_47923}, 2))});
}
// at 178550
Value w6557(const Call& c) { Globals& G = *now_; (void)c;   const double run9_47960 = num(c.fn->held_()[0]); const Value d_47955 = c.fn->held_()[1];  Value t_47961 = c[0]; 
return made(SHAPE(1151), {Value(1.0), Value(array()), made(SHAPE(1145), {(less(t_47961, Value(run9_47960), 0) ? ({ const Value t91993[] = {Value(({ Value t91994 = get(d_47955, NM(2252), SITE(59044)); (num(t91994) * Jmin(1.0, (num(t_47961) / run9_47960))); }))}; call(G.sec6_6116, undefined, t91993, uint32_t(1)); }) : (truthy(({ const Value t91996[] = {Value(Jmod((num(t_47961) - run9_47960), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_6109, undefined, t91996, uint32_t(3)); })) ? TX(2) : ({ const Value t91995[] = {get(d_47955, NM(2252), SITE(59045))}; call(G.sec6_6116, undefined, t91995, uint32_t(1)); }))), Value((less(t_47961, Value(run9_47960), 1) ? 1.0 : 0.0))})});
}
// function 178559
Value w6561(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_47964 = c.fn->held_()[0]; const Value d_47963 = c.fn->held_()[1]; const Value t_47972 = c.fn->held_()[2]; const double A3_47968 = num(c.fn->held_()[3]);  Value p_47975 = c[0]; 
return ({ const Value t92008[] = {p_47975, get(P15_47964, NM(160), SITE(59056)), Value(1.3), d_47963, ({ const Value t92009[] = {t_47972, Value((A3_47968 + 0.5)), Value((A3_47968 + 2.6))}; call(G.S35_6108, undefined, t92009, uint32_t(3)); })}; call(G.page2_6117, undefined, t92008, uint32_t(5)); });
}
// view 178589
Value w6564(const Call& c) { Globals& G = *now_; (void)c;   const double A3_47986 = num(c.fn->held_()[0]); const double B13_47987 = num(c.fn->held_()[1]); const Value P15_47981 = c.fn->held_()[2]; const Value view10_47989 = c.fn->held_()[3];  Value t_47990 = c[0]; 
return (truthy(({ const Value t92018[] = {t_47990, Value(A3_47986), Value(B13_47987)}; call(G.on11_6109, undefined, t92018, uint32_t(3)); })) ? listed({get(P15_47981, NM(160), SITE(59064)), Value(1.3), Value((({ Value t92017 = get(P15_47981, NM(327), SITE(59065)); (num(t92017) - num(get(P15_47981, NM(12), SITE(59066)))); }) / 1.7))}) : view10_47989);
}
// function 178680
Value w6577(const Call& c) { (void)c;   const Value e_48025 = c.fn->held_()[0];  Value c2_48034 = c[0]; 
return Value(({ Value t92144 = get(c2_48034, NM(50), SITE(59181)); equal(t92144, Value(num(get(e_48025, NM(2197), SITE(59182))))); }));
}
// say4 187770
Value w6657(const Call& c) { Globals& G = *now_; (void)c;     Value text2_48332 = c[0]; Value t93011 = c[1]; if (t93011.undef()) t93011 = TX(2); Value cls_48333 = t93011; Value t93012 = c[2]; if (t93012.undef()) t93012 = Value(0.0); Value hold4_48334 = t93012; 
Value p_48335 = ({ const Value t93013[] = {TX(5022)}; call(G.__6479, undefined, t93013, uint32_t(1)); });
if ((!truthy(hold4_48334) && ({ Value t93015 = ({ const Value t93014 = global(NM(585), SITE(59997)); invoke(t93014, NM(586), SITE(59998), nullptr, uint32_t(0)); }); less(t93015, G.sayT_6543, 0); }))) {
return undefined;
}
if (truthy(({ const Value t93018 = text2_48332; !truthy(t93018) ? t93018 : ({ const Value t93016 = get(G.body2_6480, NM(18), SITE(59999)); ({ const Value t93017[] = {TX(5023)}; invoke(t93016, NM(2520), SITE(60000), t93017, uint32_t(1)); }); }); }))) {
(void)(text2_48332 = ({ const Value t93019[] = {text2_48332}; call(G.spoken_6851, undefined, t93019, uint32_t(1)); }));
}
if (({ Value t93020 = get(p_48335, NM(84), SITE(60001)); !equal(t93020, text2_48332); })) {
{
Value l_48336 = ({ const Value t93021 = text2_48332; ({ const Value t93022[] = {regex(TX(5024), "")}; invoke(t93021, NM(20), SITE(60002), t93022, uint32_t(1)); }); });
(void)({ const Value t93023 = TX(2); set(p_48335, NM(84), t93023, SITE(60003)); t93023; });
if (less(lengthOf(l_48336, SITE(60004)), Value(1.0), 1)) {
for (Walk t93024(l_48336); t93024.next();) { Value q2_48337 = t93024.now();
{
Value e_48338 = ({ const Value t93025 = global(NM(5), SITE(60005)); ({ const Value t93026[] = {TX(5025)}; invoke(t93025, NM(41), SITE(60006), t93026, uint32_t(1)); }); });
(void)({ const Value t93027 = q2_48337; set(e_48338, NM(84), t93027, SITE(60007)); t93027; });
(void)({ const Value t93028 = p_48335; ({ const Value t93029[] = {e_48338}; invoke(t93028, NM(2521), SITE(60008), t93029, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t93030 = text2_48332; set(p_48335, NM(84), t93030, SITE(60009)); t93030; });
}
}
}
(void)({ const Value t93031[] = {p_48335}; call(G.fitted_6542, undefined, t93031, uint32_t(1)); });
(void)({ const Value t93032 = cls_48333; set(p_48335, NM(2522), t93032, SITE(60010)); t93032; });
(void)(G.sayT_6543 = (truthy(hold4_48334) ? add(({ const Value t93033 = global(NM(585), SITE(60011)); invoke(t93033, NM(586), SITE(60012), nullptr, uint32_t(0)); }), hold4_48334) : Value(0.0)));
return undefined;
}
// free3 190624
Value f6717(Value t_48527) { Globals& G = *now_; 
(void)({ Value t93991 = get(G.HUD_70, NM(362), SITE(61014)); ({ const Value t93990 = ({ const Value t93989 = TX(2); set(get(G.HUD_70, NM(362), SITE(61012)), NM(330), t93989, SITE(61013)); t93989; }); set(t93991, NM(154), t93990, SITE(61015)); t93990; }); });
(void)({ const Value t93992[] = {(equal(get(G.S36_6506, NM(1183), SITE(61016)), TX(39)) ? call(G.rivalData_6538, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside6_6859, undefined, t93992, uint32_t(1)); });
if (equal(get(G.S36_6506, NM(1183), SITE(61017)), TX(3025))) {
{
(void)({ Value t93995 = G.ck_6857; ({ const Value t93994 = ({ const Value t93993 = TX(2); set(G.cs_6858, NM(84), t93993, SITE(61018)); t93993; }); set(t93995, NM(84), t93994, SITE(61019)); t93994; }); });
return undefined;
}
}
if (equal(get(G.S36_6506, NM(1183), SITE(61020)), TX(2335))) {
{
Value b_48528 = get(G.stage_6499, NM(2179), SITE(61021));
(void)({ Value t93999 = G.ck_6857; ({ const Value t93998 = (truthy(b_48528) ? glue({({ const Value t93996 = G.U_21; ({ const Value t93997[] = {TX(2796), element(element(b_48528, 0.0), 1.0)}; invoke(t93996, NM(78), SITE(61022), t93997, uint32_t(2)); }); }), TX(2833), element(element(b_48528, 0.0), 0.0)}) : TX(2)); set(t93999, NM(84), t93998, SITE(61023)); t93998; }); });
(void)({ Value t94003 = G.cs_6858; ({ const Value t94002 = (truthy(b_48528) ? glue({({ const Value t94000 = G.U_21; ({ const Value t94001[] = {TX(2799), element(element(b_48528, 1.0), 1.0)}; invoke(t94000, NM(78), SITE(61024), t94001, uint32_t(2)); }); }), TX(2833), element(element(b_48528, 1.0), 0.0)}) : TX(2)); set(t94003, NM(84), t94002, SITE(61025)); t94002; }); });
return undefined;
}
}
(void)({ Value t94008 = G.ck_6857; ({ const Value t94007 = (!looseEqual(get(G.trip3_6860, NM(586), SITE(61029)), null) ? ({ Value t94006 = ({ const Value t94004 = get(G.trip3_6860, NM(586), SITE(61026)); ({ const Value t94005[] = {Value(2.0)}; invoke(t94004, NM(195), SITE(61027), t94005, uint32_t(1)); }); }); add(t94006, glue({TX(5195), Value((less(get(G.U_21, NM(164), SITE(61028)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t94008, NM(84), t94007, SITE(61030)); t94007; }); });
(void)({ Value t94012 = G.cs_6858; ({ const Value t94011 = (less(get(G.trip3_6860, NM(13), SITE(61034)), Value(1.0), 1) ? glue({TX(5196), ({ const Value t94009 = G.U_21; ({ const Value t94010[] = {get(G.trip3_6860, NM(13), SITE(61031))}; invoke(t94009, NM(188), SITE(61032), t94010, uint32_t(1)); }); }), TX(235), get(G.U_21, NM(146), SITE(61033))}) : TX(2)); set(t94012, NM(84), t94011, SITE(61035)); t94011; }); });
return undefined;
}
// suits 717
Value w6837(const Call& c) { Globals& G = *now_; (void)c;     Value car3_48872 = c[0]; 
Value id_48873 = glue({get(G.U_21, NM(146), SITE(62727)), ({ const Value t95534 = G.U_21; ({ const Value t95535[] = {TX(5324)}; invoke(t95534, NM(65), SITE(62728), t95535, uint32_t(1)); }); }), ({ const Value t95536 = G.U_21; ({ const Value t95537[] = {TX(5236)}; invoke(t95536, NM(65), SITE(62729), t95537, uint32_t(1)); }); }), ({ const Value t95541 = ({ Value t95539; t95539 = ({ const Value t95540 = get(car3_48872, NM(2309), SITE(62730)); if (t95540.none()) goto L95538; get(t95540, NM(2251), SITE(62731)); }); L95538: t95539; }); truthy(t95541) ? t95541 : Value(0.0); })});
if ((equal(({ Value t95543; t95543 = ({ const Value t95544 = G.fit_82; if (t95544.none()) goto L95542; get(t95544, NM(1099), SITE(62732)); }); L95542: t95543; }), car3_48872) && equal(get(G.fit_82, NM(50), SITE(62733)), id_48873))) {
return get(G.fit_82, NM(192), SITE(62734));
}
Value all6_48874 = ({ const Value t95545[] = {car3_48872}; call(G.byKey_85, undefined, t95545, uint32_t(1)); }); Value air_48875 = ({ const bool t95546 = !equal(get(car3_48872, NM(2047), SITE(62735)), TX(1230)); !t95546 ? Value(t95546) : TX(5173); }); Value heat_48876 = (truthy(get(all6_48874, NM(2649), SITE(62736))) ? TX(5353) : TX(5349)); Value L5_48877 = listed({heat_48876, ({ const Value t95547 = air_48875; truthy(t95547) ? t95547 : (truthy(get(all6_48874, NM(2650), SITE(62737))) ? TX(5351) : TX(5349)); })});
if (({ Value t95548 = element(L5_48877, 0.0); equal(t95548, element(L5_48877, 1.0)); })) {
(void)({ const Value t95549 = TX(2836); put(L5_48877, Value(1.0), t95549); t95549; });
}
(void)(G.fit_82 = made(SHAPE(1225), {car3_48872, id_48873, ({ const Value t95554 = ({ const Value t95552 = ({ const Value t95550 = L5_48877; ({ const Value t95551[] = {Value(function(w6838, "", 1, {all6_48874}, 2))}; invoke(t95550, NM(16), SITE(62738), t95551, uint32_t(1)); }); }); ({ const Value t95553[] = {global(NM(540), SITE(62739))}; invoke(t95552, NM(53), SITE(62740), t95553, uint32_t(1)); }); }); ({ const Value t95555[] = {Value(function(w6839, "", 1, {}, 2))}; invoke(t95554, NM(16), SITE(62741), t95555, uint32_t(1)); }); })}));
return get(G.fit_82, NM(192), SITE(62742));
}
// figure 883
Value w6865(const Call& c) { Globals& G = *now_; (void)c;     Value x_48982 = c[0]; const Value t95785 = listOf(c[1]); Value name_48983 = element(t95785, 0.0); Value text2_48984 = element(t95785, 1.0); Value unit5_48985 = element(t95785, 2.0); Value c2_48986 = element(t95785, 3.0); Value most2_48987 = element(t95785, 4.0); Value l_48988 = c[2]; Value y_48989 = c[3]; Value t95786 = c[4]; if (t95786.undef()) t95786 = Value(19.0); Value fz_48990 = t95786; Value t95787 = c[5]; if (t95787.undef()) t95787 = TX(2889); Value grey2_48991 = t95787; 
(void)({ const Value t95788[] = {x_48982, name_48983, l_48988, Value(((num(y_48989) - (num(fz_48990) * 0.8)) - 3.5)), Value(12.0), grey2_48991}; call(G.label_59, undefined, t95788, uint32_t(6)); });
(void)({ const Value t95790 = ({ const Value t95789[] = {fz_48990, Value(600.0)}; call(G.F_31, undefined, t95789, uint32_t(2)); }); set(x_48982, NM(26), t95790, SITE(62896)); t95790; });
Value n3_48992 = get(({ const Value t95791 = x_48982; ({ const Value t95792[] = {TX(10)}; invoke(t95791, NM(28), SITE(62897), t95792, uint32_t(1)); }); }), NM(29), SITE(62898)); Value W9_48993 = ({ const Value t95795 = ({ Arr* t95793 = array(1); spread(t95793, Value(toStr(({ const Value t95794 = most2_48987; !t95794.none() ? t95794 : text2_48984; })))); Value{t95793}; }); ({ const Value t95796[] = {Value(function(w6866, "", 2, {n3_48992, x_48982}, 2)), Value(0.0)}; invoke(t95795, NM(429), SITE(62899), t95796, uint32_t(2)); }); });
(void)({ Value t95799 = add(l_48988, W9_48993); Value t95800 = ({ const Value t95797[] = {fz_48990, Value(600.0)}; call(G.F_31, undefined, t95797, uint32_t(2)); }); f4(x_48982, text2_48984, t95799, y_48989, t95800, ({ const Value t95798 = c2_48986; truthy(t95798) ? t95798 : get(G.C_30, NM(39), SITE(62900)); }), undefined); });
if (truthy(unit5_48985)) {
(void)({ const Value t95801[] = {x_48982, unit5_48985, add(add(l_48988, W9_48993), Value(3.0)), y_48989, Value(11.5), grey2_48991}; call(G.label_59, undefined, t95801, uint32_t(6)); });
}
return undefined;
}
// at18 1084
Value f6907(Value i_49158, Value row8_49149, Value cw_49150, Value h4_49147, double ch2_49151, double L5_49148, Value w_49146, double y02_49152) { 
return (truthy(row8_49149) ? listed({Value((num(i_49158) * num(add(cw_49150, Value(14.0))))), Value((num(h4_49147) - ch2_49151))}) : listed({Value((less(i_49158, Value(L5_49148), 0) ? 0.0 : (num(w_49146) - num(cw_49150)))), Value((y02_49152 + (num((less(i_49158, Value(L5_49148), 0) ? i_49158 : Value((num(i_49158) - L5_49148)))) * ch2_49151)))}));
}
// max 1972
Value w7007(const Call& c) { (void)c;      
return Value(14000.0);
}
// live 2002
Value w7009(const Call& c) { (void)c;   const Value U2_49437 = c.fn->held_()[0]; const Value oilT2_49430 = c.fn->held_()[1]; const Value water5_49431 = c.fn->held_()[2]; const Value fuel2_49432 = c.fn->held_()[3]; const Value clamp63_49428 = c.fn->held_()[4]; const Value num22_49435 = c.fn->held_()[5];  Value p_49743 = c[0]; Value S37_49744 = c[1]; Value D10_49745 = c[2]; Value v_49746 = c[3]; 
Value t_49747 = get(v_49746, NM(153), SITE(64206)); Value W9_49748 = TX(2753); Value dim15_49749 = TX(5665);
if (truthy(get(v_49746, NM(132), SITE(64207)))) {
{
(void)({ const Value t97483 = listed({listed({TX(5421), glue({Value(Jround(num(({ const Value t97473 = U2_49437; ({ const Value t97474[] = {TX(5236), ({ const Value t97475 = get(t_49747, NM(2499), SITE(64208)); !t97475.none() ? t97475 : Value(20.0); })}; invoke(t97473, NM(329), SITE(64209), t97474, uint32_t(2)); }); })))), TX(5331)}), ({ const Value t97476[] = {t_49747}; call(oilT2_49430, undefined, t97476, uint32_t(1)); })}), listed({TX(5429), glue({Value(Jround(num(({ const Value t97477 = U2_49437; ({ const Value t97478[] = {TX(5236), ({ const Value t97479 = get(t_49747, NM(2649), SITE(64210)); !t97479.none() ? t97479 : Value(20.0); })}; invoke(t97477, NM(329), SITE(64211), t97478, uint32_t(2)); }); })))), TX(5331)}), ({ const Value t97480[] = {t_49747}; call(water5_49431, undefined, t97480, uint32_t(1)); })}), listed({TX(5425), glue({Value(Jround((100.0 * num(({ const Value t97481[] = {t_49747, D10_49745}; call(fuel2_49432, undefined, t97481, uint32_t(2)); }))))), TX(5074)}), ({ const Value t97482[] = {t_49747, D10_49745}; call(fuel2_49432, undefined, t97482, uint32_t(2)); })})}); ({ const Value t97484[] = {Value(function(w7010, "", 2, {p_49743, dim15_49749, W9_49748, clamp63_49428}, 2))}; invoke(t97483, NM(21), SITE(64212), t97484, uint32_t(1)); }); });
(void)({ const Value t97485 = p_49743; ({ const Value t97486[] = {TX(5666), Value(115.5), Value((-32.0)), Value(7.0), dim15_49749, made(SHAPE(1277), {Value(32.0), Value(9.0)})}; invoke(t97485, NM(109), SITE(64213), t97486, uint32_t(6)); }); });
}
}
(void)({ const Value t97487 = p_49743; ({ const Value t97488[] = {get(v_49746, NM(38), SITE(64214)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t97489 = v_49746; ({ const Value t97490[] = {W9_49748, TX(5667)}; invoke(t97489, NM(269), SITE(64215), t97490, uint32_t(2)); }); }), made(SHAPE(1278), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t97487, NM(2687), SITE(64216), t97488, uint32_t(6)); }); });
(void)({ const Value t97491[] = {p_49743, get(v_49746, NM(1072), SITE(64217)), Value(115.5), Value(27.0), Value(17.0), W9_49748, Value(32.0)}; call(num22_49435, undefined, t97491, uint32_t(7)); });
(void)({ const Value t97492 = p_49743; ({ const Value t97493[] = {get(v_49746, NM(2695), SITE(64218)), Value(115.5), Value(42.0), Value(7.0), dim15_49749, made(SHAPE(1264), {Value(1.0), Value(32.0)})}; invoke(t97492, NM(39), SITE(64219), t97493, uint32_t(6)); }); });
(void)({ const Value t97494 = p_49743; ({ const Value t97495[] = {Value(0.0), Value((-2.0)), ({ const Value t97496 = p_49743; ({ const Value t97497[] = {S37_49744, get(v_49746, NM(0), SITE(64220))}; invoke(t97496, NM(1497), SITE(64221), t97497, uint32_t(2)); }); }), TX(5471), Value(77.0), Value(5.0), ({ const Value t97498 = p_49743; ({ const Value t97499[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(398), TX(5668)}; invoke(t97498, NM(658), SITE(64222), t97499, uint32_t(6)); }); }), Value(13.0)}; invoke(t97494, NM(1508), SITE(64223), t97495, uint32_t(8)); }); });
(void)({ const Value t97500 = p_49743; ({ const Value t97501[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5669)}; invoke(t97500, NM(262), SITE(64224), t97501, uint32_t(4)); }); });
(void)({ const Value t97502 = p_49743; ({ const Value t97503[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5670)}; invoke(t97502, NM(48), SITE(64225), t97503, uint32_t(5)); }); });
return undefined;
}
// live 2397
Value w7037(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_49432 = c.fn->held_()[0]; const Value water5_49431 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value clamp63_49428 = c.fn->held_()[3]; const Value SANS3_49440 = c.fn->held_()[4]; const Value SOFT10_49444 = c.fn->held_()[5]; const Value TOP16_49448 = c.fn->held_()[6]; const Value bodyOf3_49438 = c.fn->held_()[7]; const Value U2_49437 = c.fn->held_()[8];  Value p_49954 = c[0]; Value S37_49955 = c[1]; Value D10_49956 = c[2]; Value v_49957 = c[3]; 
Value t_49958 = get(v_49957, NM(153), SITE(64533)); Value N9_49959 = TX(5777); Value hub2_49960 = TX(1820);
(void)({ const Value t98030 = listed({({ const Value t98028[] = {t_49958, D10_49956}; call(fuel2_49432, undefined, t98028, uint32_t(2)); }), ({ const Value t98029[] = {t_49958}; call(water5_49431, undefined, t98029, uint32_t(1)); })}); ({ const Value t98031[] = {Value(function(w7038, "", 2, {p_49954, clk2_49426, clamp63_49428, N9_49959, hub2_49960, self}, 2))}; invoke(t98030, NM(21), SITE(64534), t98031, uint32_t(1)); }); });
(void)({ const Value t98037 = listed({listed({TX(5767), ({ const Value t98032 = get(v_49957, NM(132), SITE(64535)); !truthy(t98032) ? t98032 : Value(!truthy(get(t_49958, NM(2498), SITE(64536)))); })}), listed({TX(5767), ({ const Value t98035 = ({ const Value t98033 = get(v_49957, NM(132), SITE(64537)); !truthy(t98033) ? t98033 : get(t_49958, NM(2498), SITE(64538)); }); !truthy(t98035) ? t98035 : Value(less(({ const Value t98034 = get(t_49958, NM(2650), SITE(64539)); truthy(t98034) ? t98034 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t98036 = get(v_49957, NM(132), SITE(64540)); !truthy(t98036) ? t98036 : Value(!!truthy(get(t_49958, NM(2651), SITE(64541)))); })}), listed({TX(5767), Value(!!truthy(get(t_49958, NM(1508), SITE(64542))))})}); ({ const Value t98038[] = {Value(function(w7039, "", 2, {p_49954}, 2))}; invoke(t98037, NM(21), SITE(64543), t98038, uint32_t(1)); }); });
(void)f6961(p_49954, get(v_49957, NM(1072), SITE(64544)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT10_49444);
(void)({ const Value t98039 = p_49954; ({ const Value t98040[] = {get(v_49957, NM(38), SITE(64545)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t98041 = v_49957; ({ const Value t98042[] = {TX(5770), TX(5778)}; invoke(t98041, NM(269), SITE(64546), t98042, uint32_t(2)); }); }), ({ Obj* t98043 = object(2); copyInto(t98043, SANS3_49440); t98043->put(NM(1912), Value(14.0)); Value{t98043}; })}; invoke(t98039, NM(2687), SITE(64547), t98040, uint32_t(6)); }); });
for (Walk t98044(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t98046[] = {Value(((-128.0) + (256.0 * num(f6966(v_49957, f6962(D10_49956, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t98046, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t98047 = p_49954; ({ const Value t98048[] = {S37_49955, get(v_49957, NM(0), SITE(64548))}; invoke(t98047, NM(1497), SITE(64549), t98048, uint32_t(2)); }); })})})); t98044.next();) { const Value t98045 = listOf(t98044.now()); Value X_49968 = element(t98045, 0.0); Value y_49969 = element(t98045, 1.0); Value L5_49970 = element(t98045, 2.0); Value w_49971 = element(t98045, 3.0);
{
(void)({ const Value t98049 = p_49954; ({ const Value t98050[] = {X_49968, y_49969, w_49971, TX(5500), L5_49970, Value(3.0), N9_49959, Value(0.0)}; invoke(t98049, NM(1508), SITE(64550), t98050, uint32_t(8)); }); });
(void)({ const Value t98051 = p_49954; ({ const Value t98052[] = {X_49968, y_49969, Value(9.0), hub2_49960}; invoke(t98051, NM(262), SITE(64551), t98052, uint32_t(4)); }); });
(void)({ const Value t98053 = p_49954; ({ const Value t98054[] = {X_49968, y_49969, Value(9.0), Value(0.9), TX(5779)}; invoke(t98053, NM(48), SITE(64552), t98054, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4393
Value w7173(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_50883 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_50884 = c.fn->held_()[1]; const Value py2_50885 = c.fn->held_()[2]; const Value h4_50886 = c.fn->held_()[3]; const Value on13_50887 = c.fn->held_()[4]; const Value o_50889 = c.fn->held_()[5];   
return ({ const Value t100185 = self; ({ const Value t100186[] = {s2_50883->v, px3_50884, py2_50885, h4_50886, on13_50887, null, ({ Obj* t100187 = object(2); copyInto(t100187, o_50889); t100187->put(NM(2708), Value(1.0)); Value{t100187}; })}; invoke(t100185, NM(2694), SITE(65802), t100186, uint32_t(7)); }); });
}
// back 5989
Value w7324(const Call& c) { Globals& G = *now_; (void)c;     Value p_51747 = c[0]; Value S37_51748 = c[1]; Value D10_51749 = c[2]; 
(void)({ const Value t102476 = p_51747; ({ const Value t102477[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t102478 = p_51747; ({ const Value t102479[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6397), TX(6398), TX(6399)}; invoke(t102478, NM(658), SITE(67272), t102479, uint32_t(7)); }); }), TX(6400), Value(1.2)}; invoke(t102476, NM(113), SITE(67273), t102477, uint32_t(8)); }); });
(void)({ const Value t102480 = p_51747; ({ const Value t102481[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6401)}; invoke(t102480, NM(245), SITE(67274), t102481, uint32_t(5)); }); });
(void)({ const Value t102482 = p_51747; ({ const Value t102483[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6401)}; invoke(t102482, NM(245), SITE(67275), t102483, uint32_t(5)); }); });
for (Walk t102484(listed({Value((-1.0)), Value(1.0)})); t102484.next();) { Value m3_51750 = t102484.now();
{ double i_51751 = 0.0;
for (; (i_51751 < 10.0); (i_51751 = (i_51751 + 1.0))) {
{
(void)({ const Value t102486 = p_51747; ({ const Value t102487[] = {Value(((num(m3_51750) * 119.0) - 16.0)), Value(((-45.0) + (i_51751 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6402)}; invoke(t102486, NM(113), SITE(67276), t102487, uint32_t(6)); }); });
(void)({ const Value t102488 = p_51747; ({ const Value t102489[] = {Value(((num(m3_51750) * 119.0) - 15.0)), Value(((-41.0) + (i_51751 * 9.6))), Value(30.0), Value(1.0), TX(6403)}; invoke(t102488, NM(245), SITE(67277), t102489, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t102490 = p_51747; ({ const Value t102491[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t102492 = p_51747; ({ const Value t102493[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t102492, NM(644), SITE(67278), t102493, uint32_t(3)); }); })}; invoke(t102490, NM(262), SITE(67279), t102491, uint32_t(4)); }); });
(void)({ const Value t102494 = p_51747; ({ const Value t102495[] = {Value(0.0), Value(0.0), Value(91.0), TX(6404)}; invoke(t102494, NM(262), SITE(67280), t102495, uint32_t(4)); }); });
(void)({ const Value t102496 = p_51747; ({ const Value t102497[] = {Value(0.0), Value(0.0), Value(89.0), TX(6405), TX(6406)}; invoke(t102496, NM(873), SITE(67281), t102497, uint32_t(5)); }); });
(void)({ const Value t102498 = p_51747; ({ const Value t102499[] = {S37_51748, Value(87.0), made(SHAPE(1302), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6407), Value(0.0), TX(6407)}), TX(6408)})}; invoke(t102498, NM(2688), SITE(67282), t102499, uint32_t(3)); }); });
(void)({ const Value t102500 = p_51747; ({ const Value t102501[] = {S37_51748, get(S37_51748, NM(24), SITE(67283)), get(S37_51748, NM(251), SITE(67284)), Value(87.6), Value(2.6), TX(6408)}; invoke(t102500, NM(1074), SITE(67285), t102501, uint32_t(6)); }); });
(void)({ const Value t102502 = p_51747; ({ const Value t102503[] = {S37_51748, Value(65.0), Value(15.0), TX(6407), made(SHAPE(1274), {G.THIN_159})}; invoke(t102502, NM(2689), SITE(67286), t102503, uint32_t(5)); }); });
(void)({ const Value t102504 = p_51747; ({ const Value t102505[] = {Value(0.0), Value(0.0), Value(46.0), TX(6409)}; invoke(t102504, NM(262), SITE(67287), t102505, uint32_t(4)); }); });
(void)({ const Value t102506 = p_51747; ({ const Value t102507[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6410)}; invoke(t102506, NM(48), SITE(67288), t102507, uint32_t(5)); }); });
(void)({ const Value t102508 = p_51747; ({ const Value t102509[] = {add(TX(6411), get(S37_51748, NM(2690), SITE(67289))), Value(2.0), Value(61.0), Value(7.6), TX(6412), made(SHAPE(1304), {TX(5913), Value(500.0), Value(52.0)})}; invoke(t102508, NM(109), SITE(67290), t102509, uint32_t(6)); }); });
(void)({ const Value t102510 = p_51747; ({ const Value t102511[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6413), TX(6414)}; invoke(t102510, NM(299), SITE(67291), t102511, uint32_t(7)); }); });
(void)({ const Value t102512 = p_51747; ({ const Value t102513[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6415), TX(6414)}; invoke(t102512, NM(299), SITE(67292), t102513, uint32_t(7)); }); });
return undefined;
}
// live 6219
Value w7349(const Call& c) { Globals& G = *now_; (void)c;     Value p_51846 = c[0]; Value S37_51847 = c[1]; Value D10_51848 = c[2]; Value v_51849 = c[3]; 
Value t_51850 = get(v_51849, NM(153), SITE(67488));
(void)({ const Value t102802 = listed({({ const Value t102797[] = {t_51850, D10_51848}; call(G.press_154, undefined, t102797, uint32_t(2)); }), ({ const Value t102798[] = {t_51850}; call(G.oilP_150, undefined, t102798, uint32_t(1)); }), ({ const Value t102799[] = {t_51850}; call(G.volt_155, undefined, t102799, uint32_t(1)); }), ({ const Value t102800[] = {t_51850}; call(G.water_152, undefined, t102800, uint32_t(1)); }), ({ const Value t102801[] = {t_51850, D10_51848}; call(G.fuel_153, undefined, t102801, uint32_t(2)); })}); ({ const Value t102803[] = {Value(function(w7350, "", 2, {p_51846}, 2))}; invoke(t102802, NM(21), SITE(67489), t102803, uint32_t(1)); }); });
(void)({ const Value t102804 = p_51846; ({ const Value t102805[] = {get(v_51849, NM(38), SITE(67490)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t102806 = v_51849; ({ const Value t102807[] = {TX(5951), TX(6313)}; invoke(t102806, NM(269), SITE(67491), t102807, uint32_t(2)); }); }), ({ Obj* t102808 = object(2); copyInto(t102808, G.SANS_162); t102808->put(NM(1912), Value(15.0)); Value{t102808}; })}; invoke(t102804, NM(2687), SITE(67492), t102805, uint32_t(6)); }); });
(void)({ const Value t102809 = p_51846; ({ const Value t102810[] = {get(v_51849, NM(1072), SITE(67493)), Value(1.0), Value(68.8), Value(10.5), TX(5951), ({ Obj* t102811 = object(2); copyInto(t102811, G.SANS_162); t102811->put(NM(1912), Value(21.0)); Value{t102811}; })}; invoke(t102809, NM(2687), SITE(67494), t102810, uint32_t(6)); }); });
(void)({ const Value t102812 = p_51846; ({ const Value t102813[] = {get(v_51849, NM(2695), SITE(67495)), Value(24.0), Value(69.2), Value(6.0), TX(6311), made(SHAPE(1262), {Value(19.0)})}; invoke(t102812, NM(39), SITE(67496), t102813, uint32_t(6)); }); });
(void)({ const Value t102814 = p_51846; ({ const Value t102815[] = {Value(0.0), Value(4.0), ({ const Value t102816 = p_51846; ({ const Value t102817[] = {S37_51847, get(v_51849, NM(0), SITE(67497))}; invoke(t102816, NM(1497), SITE(67498), t102817, uint32_t(2)); }); }), TX(5471), Value(47.0), Value(4.4), TX(5496), Value(9.0)}; invoke(t102814, NM(1508), SITE(67499), t102815, uint32_t(8)); }); });
(void)({ const Value t102818 = p_51846; ({ const Value t102819[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t102820 = p_51846; ({ const Value t102821[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t102820, NM(644), SITE(67500), t102821, uint32_t(3)); }); })}; invoke(t102818, NM(262), SITE(67501), t102819, uint32_t(4)); }); });
return undefined;
}
// col 6665
Value f7407(double x_52068, Value l_52069, Value p_52059, Value g_52064, Value G21_52063) { 
return ({ const Value t103480 = l_52069; ({ const Value t103481[] = {Value(function(w7408, "", 2, {p_52059, Value(x_52068), g_52064, G21_52063}, 2))}; invoke(t103480, NM(21), SITE(67958), t103481, uint32_t(1)); }); });
}
// function 6980
Value w7436(const Call& c) { (void)c;   const double m3_52255 = num(c.fn->held_()[0]);  Value n3_52256 = c[0]; 
return Value(Jround(((9.0 * num(n3_52256)) / m3_52255)));
}
// V 7398
Value w7482(const Call& c) { (void)c;     Value x_52467 = c[0]; Value y_52468 = c[1]; Value r_52469 = c[2]; Value o_52470 = c[3]; 
return ({ Obj* t104434 = object(5); t104434->put(NM(164), TX(5399)); t104434->put(NM(7), x_52467); t104434->put(NM(8), y_52468); t104434->put(NM(158), r_52469); copyInto(t104434, o_52470); Value{t104434}; });
}
// S 7399
Value w7483(const Call& c) { (void)c;     Value k_52471 = c[0]; Value x_52472 = c[1]; Value y_52473 = c[2]; Value r_52474 = c[3]; Value o_52475 = c[4]; 
return ({ Obj* t104435 = object(5); t104435->put(NM(164), k_52471); t104435->put(NM(7), x_52472); t104435->put(NM(8), y_52473); t104435->put(NM(158), r_52474); copyInto(t104435, o_52475); Value{t104435}; });
}
// constructor 8715
Value w7645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t106115 = null; set(self, NM(153), t106115, SITE(70550)); t106115; });
(void)({ const double t106116 = 0.0; set(self, NM(2592), Value(t106116), SITE(70551)); t106116; });
(void)({ const double t106117 = 0.0; set(self, NM(1250), Value(t106117), SITE(70552)); t106117; });
(void)({ const double t106118 = 0.0; set(self, NM(832), Value(t106118), SITE(70553)); t106118; });
(void)({ const Value t106119 = Value(array()); set(self, NM(495), t106119, SITE(70554)); t106119; });
(void)({ const double t106120 = 0.0; set(self, NM(759), Value(t106120), SITE(70555)); t106120; });
return self;
}
// lamp 9405
Value w7717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_53507 = c[0]; Value x_53508 = c[1]; Value y_53509 = c[2]; Value m3_53510 = c[3]; Value col_53511 = c[4]; Value t106890 = c[5]; if (t106890.undef()) t106890 = Value(1.0); Value a2_53512 = t106890; 
if (!truthy(get(self, NM(1566), SITE(71139)))) {
return undefined;
}
double l_53513 = Jmin(60.0, ((({ double t106891 = std::fabs(num(get(K2_53507, NM(1515), SITE(71140)))); (t106891 * num(get(self, NM(1566), SITE(71141)))); }) * num(m3_53510)) * 0.45));
if ((l_53513 > 4.0)) {
for (Walk t106892(listed({Value((-1.0)), Value(1.0)})); t106892.next();) { Value d_53514 = t106892.now();
(void)({ const Value t106893 = self; ({ const Value t106894[] = {get(K2_53507, NM(160), SITE(71142)), get(K2_53507, NM(263), SITE(71143)), x_53508, y_53509, Value((num(d_53514) * l_53513)), col_53511, Value(({ double t106895 = (0.3 * num(a2_53512)); (t106895 * num(get(get(K2_53507, NM(192), SITE(71144)), NM(224), SITE(71145)))); })), Value(1.8)}; invoke(t106893, NM(49), SITE(71146), t106894, uint32_t(8)); }); });
}
}
return undefined;
}
// n 10236
Value w7786(const Call& c) { (void)c;     Value r_53843 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t107392[] = {Value(4.0)}; call(r_53843, undefined, t107392, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// rowers 12532
Value w7907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54372 = c[0]; Value i_54373 = c[1]; Value T6_54374 = c[2]; 
const Value t108360 = T6_54374; needObject(t108360); Value r_54375 = get(t108360, NM(158), SITE(72235)); Value R5_54376 = ({ const Value t108361[] = {K2_54372}; call(G.river_541, undefined, t108361, uint32_t(1)); });
if (((!truthy(R5_54376) || less(get(get(K2_54372, NM(192), SITE(72236)), NM(378), SITE(72237)), Value((-2.5)), 0)) || less(get(get(K2_54372, NM(151), SITE(72238)), NM(135), SITE(72239)), Value(8.0), 0))) {
return undefined;
}
double z_54377 = (130.0 + (30.0 * num(({ const Value t108362[] = {Value(1.0)}; call(r_54375, undefined, t108362, uint32_t(1)); })))); double dir_54378 = (less(({ const Value t108363[] = {Value(2.0)}; call(r_54375, undefined, t108363, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_54379 = ({ Value t108364 = get(K2_54372, NM(202), SITE(72240)); (num(t108364) / num(add(Value(z_54377), get(K2_54372, NM(314), SITE(72241))))); }); Value y_54380 = ({ const Value t108365 = K2_54372; ({ const Value t108366[] = {get(R5_54376, NM(465), SITE(72242)), Value(z_54377)}; invoke(t108365, NM(324), SITE(72243), t108366, uint32_t(2)); }); }); double h4_54381 = Jmod(num(get(get(K2_54372, NM(152), SITE(72244)), NM(153), SITE(72245))), 24.0); bool eight_54382 = ((h4_54381 < 10.0) || (h4_54381 > 16.5)); Value x_54383 = ({ Value t108369 = get(i_54373, NM(78), SITE(72246)); add(t108369, ({ const Value t108367[] = {K2_54372, Value(400.0), Value((eight_54382 ? 4.6 : 1.4)), ({ const Value t108368[] = {Value(3.0)}; call(r_54375, undefined, t108368, uint32_t(1)); }), Value(dir_54378)}; call(G.run2_542, undefined, t108367, uint32_t(5)); })); }); const Value t108370 = K2_54372; needObject(t108370); Value c2_54384 = get(t108370, NM(160), SITE(72247));
{ double b_54385 = 0.0;
for (; (b_54385 < (eight_54382 ? 1.0 : 4.0)); (b_54385 = (b_54385 + 1.0))) {
{
Value X_54386 = ({ const Value t108372 = K2_54372; ({ const Value t108373[] = {Value((num(add(x_54383, Value((b_54385 * 9.0)))) - 12.0)), Value((z_54377 + (b_54385 * 3.0)))}; invoke(t108372, NM(323), SITE(72248), t108373, uint32_t(2)); }); }); double L5_54387 = (eight_54382 ? 17.6 : 4.4); double n3_54388 = (eight_54382 ? 9.0 : 1.0);
if ((less(X_54386, Value((num(get(get(K2_54372, NM(113), SITE(72249)), NM(7), SITE(72250))) - 40.0)), 0) || less(X_54386, add(get(K2_54372, NM(327), SITE(72251)), Value(40.0)), 1))) {
continue;
}
Value P15_54389 = ({ const Value t108374[] = {K2_54372, X_54386, y_54380, Value(m3_54379), get(T6_54374, NM(49), SITE(72252)), Value(dir_54378)}; call(G.pen_537, undefined, t108374, uint32_t(6)); });
(void)({ const double t108375 = 0.7; set(get(K2_54372, NM(160), SITE(72253)), NM(183), Value(t108375), SITE(72254)); t108375; });
(void)({ const Value t108376 = P15_54389; ({ const Value t108377[] = {listed({listed({Value(((-L5_54387) / 2.0)), Value(0.05)}), listed({Value((((-L5_54387) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L5_54387 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L5_54387 / 2.0)), Value(0.05)})}), ({ const Value t108378 = T6_54374; ({ const Value t108379[] = {(eight_54382 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t108380 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t108380, Jmod(b_54385, 3.0)); }))}; invoke(t108378, NM(270), SITE(72255), t108379, uint32_t(1)); }); })}; invoke(t108376, NM(275), SITE(72256), t108377, uint32_t(2)); }); });
double beat3_54390 = (({ Value t108381 = get(K2_54372, NM(154), SITE(72257)); (num(t108381) * G.TAU10_532); }) / (eight_54382 ? 2.0 : 2.6)); double lean5_54391 = (0.34 * std::sin(beat3_54390));
{ double e_54392 = 0.0;
for (; (e_54392 < n3_54388); (e_54392 = (e_54392 + 1.0))) {
{
double a2_54393 = (eight_54382 ? ((-6.6) + (e_54392 * 1.55)) : 0.0);
(void)({ const Value t108383 = P15_54389; ({ const Value t108384[] = {listed({listed({listed({Value(a2_54393), Value(0.3)}), listed({Value((a2_54393 + lean5_54391)), Value(1.1)})})}), ({ const Value t108385 = T6_54374; ({ const Value t108386[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t108385, NM(270), SITE(72258), t108386, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_54379)))}; invoke(t108383, NM(276), SITE(72259), t108384, uint32_t(3)); }); });
(void)({ const Value t108389 = ({ const Value t108387 = T6_54374; ({ const Value t108388[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t108387, NM(270), SITE(72260), t108388, uint32_t(1)); }); }); set(c2_54384, NM(27), t108389, SITE(72261)); t108389; });
(void)({ const Value t108390 = c2_54384; invoke(t108390, NM(180), SITE(72262), nullptr, uint32_t(0)); });
(void)({ const Value t108391 = c2_54384; ({ const Value t108392[] = {({ const Value t108393 = P15_54389; ({ const Value t108394[] = {Value((a2_54393 + (lean5_54391 * 1.1)))}; invoke(t108393, NM(114), SITE(72263), t108394, uint32_t(1)); }); }), ({ const Value t108395 = P15_54389; ({ const Value t108396[] = {Value(1.28)}; invoke(t108395, NM(271), SITE(72264), t108396, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_54379))), Value(0.0), Value(G.TAU10_532)}; invoke(t108391, NM(196), SITE(72265), t108392, uint32_t(5)); }); });
(void)({ const Value t108397 = c2_54384; invoke(t108397, NM(182), SITE(72266), nullptr, uint32_t(0)); });
if ((e_54392 < 8.0)) {
{
double q2_54394 = (std::cos(beat3_54390) * 1.3);
(void)({ const Value t108398 = P15_54389; ({ const Value t108399[] = {listed({listed({listed({Value((a2_54393 + lean5_54391)), Value(0.75)}), listed({Value((a2_54393 + q2_54394)), Value((0.02 + ((std::sin(beat3_54390) > 0.0) ? 0.5 : 0.0)))})})}), get(T6_54374, NM(49), SITE(72267)), Value(0.7)}; invoke(t108398, NM(276), SITE(72268), t108399, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// function 14049
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value x_55195 = c[0]; 
return add(({ Value t110433 = get(G.PLANE_649, NM(1048), SITE(73569)); add(t110433, ({ const Value t110431 = G.PLANE_649; ({ const Value t110432[] = {x_55195}; invoke(t110431, NM(1167), SITE(73570), t110432, uint32_t(1)); }); })); }), Value(0.02));
}
// soil 15127
double f8197(Value a2_55862, Value K2_55836, Value i_55837, double w_55847) { 
return ({ Value t112253 = ({ const Value t112248 = get(K2_55836, NM(79), SITE(74739)); ({ const Value t112249[] = {({ Value t112250 = get(i_55837, NM(78), SITE(74740)); add(t112250, Value((num(a2_55862) * w_55847))); }), get(i_55837, NM(139), SITE(74741))}; invoke(t112248, NM(54), SITE(74742), t112249, uint32_t(2)); }); }); (num(t112253) - num(({ const Value t112251 = get(K2_55836, NM(79), SITE(74743)); ({ const Value t112252[] = {get(i_55837, NM(78), SITE(74744)), get(i_55837, NM(139), SITE(74745))}; invoke(t112251, NM(54), SITE(74746), t112252, uint32_t(2)); }); }))); });
}
// function 16397
Value w8260(const Call& c) { (void)c;   const Value name_56346 = c.fn->held_()[0];  Value q2_56348 = c[0]; 
return ({ const Value t113893 = element(q2_56348, 0.0); ({ const Value t113894[] = {({ const Value t113895 = name_56346; truthy(t113895) ? t113895 : TX(2); })}; invoke(t113893, NM(231), SITE(76006), t113894, uint32_t(1)); }); });
}
// has2 18152
Value w8391(const Call& c) { (void)c;     Value K2_57393 = c[0]; Value k_57394 = c[1]; 
return ({ const Value t116829 = element(({ Value t116827 = get(K2_57393, NM(400), SITE(77756)); element(t116827, get(K2_57393, NM(401), SITE(77757))); }), k_57394); truthy(t116829) ? t116829 : element(({ Value t116828 = get(K2_57393, NM(400), SITE(77758)); element(t116828, get(K2_57393, NM(403), SITE(77759))); }), k_57394); });
}
// function 18521
Value w8418(const Call& c) { Globals& G = *now_; (void)c;   const Value world_57506 = c.fn->held_()[0]; const double G21_57508 = num(c.fn->held_()[1]);  Value g_57511 = c[0]; 
return ({ const bool t116993 = equal(({ const Value t116989[] = {world_57506, Value((num(add(g_57511, Value(0.5))) * G21_57508)), g_57511}; call(G.lookOf2_752, undefined, t116989, uint32_t(3)); }), TX(40)); !t116993 ? Value(t116993) : ({ const Value t116990[] = {({ const Value t116991 = world_57506; ({ const Value t116992[] = {Value(((num(g_57511) * G21_57508) - 3000.0)), Value(((num(g_57511) * G21_57508) + 3000.0))}; invoke(t116991, NM(75), SITE(77849), t116992, uint32_t(2)); }); }), Value((num(add(g_57511, Value(0.5))) * G21_57508)), Value(46.0)}; call(G.clear_383, undefined, t116990, uint32_t(3)); }); });
}
// function 18637
Value w8426(const Call& c) { (void)c;     Value R5_57539 = c[0]; 
return Value((truthy(get(R5_57539, NM(402), SITE(77935))) ? 1.0 : 0.0));
}
// coaltub 19243
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57685 = c[0]; Value q2_57686 = c[1]; Value T6_57687 = c[2]; 
Value P15_57688 = f139(K2_57685, T6_57687, undefined);
(void)({ const Value t117350 = T6_57687; ({ const Value t117351[] = {get(T6_57687, NM(7), SITE(78098)), get(T6_57687, NM(8), SITE(78099)), Value(1.4)}; invoke(t117350, NM(341), SITE(78100), t117351, uint32_t(3)); }); });
(void)({ const Value t117352 = P15_57688; ({ const Value t117353[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t117352, NM(113), SITE(78101), t117353, uint32_t(5)); }); });
(void)({ const Value t117354 = P15_57688; ({ const Value t117355[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t117354, NM(275), SITE(78102), t117355, uint32_t(2)); }); });
for (Walk t117356(listed({Value((-0.7)), Value(0.7)})); t117356.next();) { Value a2_57689 = t117356.now();
(void)({ const Value t117357 = P15_57688; ({ const Value t117358[] = {a2_57689, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t117357, NM(262), SITE(78103), t117358, uint32_t(4)); }); });
}
if (less(get(K2_57685, NM(305), SITE(78104)), Value(0.4), 0)) {
(void)({ const Value t117359[] = {P15_57688, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_794, undefined, t117359, uint32_t(7)); });
}
(void)({ const Value t117360 = P15_57688; ({ const Value t117361[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t117360, NM(276), SITE(78105), t117361, uint32_t(3)); }); });
return undefined;
}
// quayanglers 19255
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57690 = c[0]; Value q2_57691 = c[1]; Value T6_57692 = c[2]; 
Value P15_57693 = f139(K2_57690, T6_57692, undefined); Value R5_57694 = ({ const Value t117364 = get(({ Value t117362 = get(K2_57690, NM(400), SITE(78106)); element(t117362, get(K2_57690, NM(401), SITE(78107))); }), NM(464), SITE(78108)); truthy(t117364) ? t117364 : get(({ Value t117363 = get(K2_57690, NM(400), SITE(78109)); element(t117363, get(K2_57690, NM(403), SITE(78110))); }), NM(464), SITE(78111)); });
if (((!truthy(({ const Value t117365[] = {K2_57690}; call(G.out_787, undefined, t117365, uint32_t(1)); })) || !truthy(R5_57694)) || ({ Value t117368 = ({ const Value t117366 = get(K2_57690, NM(79), SITE(78112)); ({ const Value t117367[] = {get(q2_57691, NM(78), SITE(78113)), Value(100.0)}; invoke(t117366, NM(54), SITE(78114), t117367, uint32_t(2)); }); }); less(t117368, add(get(R5_57694, NM(465), SITE(78115)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_57696 = 0.0;
for (; (e_57696 < 3.0); (e_57696 = (e_57696 + 1.0))) {
{
double a2_57697 = ((e_57696 - 1.0) * 4.4);
(void)({ const Value t117370[] = {K2_57690, q2_57691, Value(a2_57697), made(SHAPE(1446), {(truthy(double(i32(e_57696) & i32(1.0))) ? TX(107) : TX(1224)), TX(60), Value((-1.0)), Value((1.0 + double(i32(e_57696) & i32(1.0)))), ({ Value t117371 = listed({TX(742), TX(6907), TX(1415)}); element(t117371, e_57696); })}), Value(e_57696)}; call(G.one2_789, undefined, t117370, uint32_t(5)); });
(void)({ const Value t117372 = P15_57693; ({ const Value t117373[] = {listed({listed({listed({Value((a2_57697 - 0.4)), Value(0.9)}), listed({Value((a2_57697 - 2.4)), Value(3.1)}), listed({Value((a2_57697 - 3.6)), Value(3.4)})})}), get(P15_57693, NM(269), SITE(78116)), Value(0.9)}; invoke(t117372, NM(276), SITE(78117), t117373, uint32_t(3)); }); });
(void)({ const Value t117374 = P15_57693; ({ const Value t117375[] = {Value((a2_57697 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t117374, NM(113), SITE(78118), t117375, uint32_t(5)); }); });
}
} }
const Value t117376 = K2_57690; needObject(t117376); Value c2_57695 = get(t117376, NM(160), SITE(78119));
(void)({ const Value t117377 = c2_57695; invoke(t117377, NM(180), SITE(78120), nullptr, uint32_t(0)); });
{ double e_57698 = 0.0;
for (; (e_57698 < 4.0); (e_57698 = (e_57698 + 1.0))) {
(void)({ const Value t117379 = K2_57690; ({ const Value t117380[] = {c2_57695, ({ const Value t117381 = P15_57693; ({ const Value t117382[] = {Value((std::sin(({ double t117383 = (num(get(K2_57690, NM(154), SITE(78121))) * 0.5); (t117383 + (e_57698 * 2.0)); })) * 6.0))}; invoke(t117381, NM(114), SITE(78122), t117382, uint32_t(1)); }); }), ({ const Value t117384 = P15_57693; ({ const Value t117385[] = {Value((6.0 + (1.5 * std::sin(({ double t117386 = (num(get(K2_57690, NM(154), SITE(78123))) * 0.8); (t117386 + e_57698); })))))}; invoke(t117384, NM(271), SITE(78124), t117385, uint32_t(1)); }); }), Value((0.55 * num(get(P15_57693, NM(265), SITE(78125))))), Value(({ double t117387 = (num(get(K2_57690, NM(154), SITE(78126))) * 19.0); (t117387 + e_57698); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t117379, NM(1591), SITE(78127), t117380, uint32_t(8)); }); });
} }
(void)({ const Value t117388 = get(T6_57692, NM(269), SITE(78128)); set(c2_57695, NM(179), t117388, SITE(78129)); t117388; });
(void)({ const double t117389 = 1.1; set(c2_57695, NM(183), Value(t117389), SITE(78130)); t117389; });
(void)({ const Value t117390 = c2_57695; invoke(t117390, NM(184), SITE(78131), nullptr, uint32_t(0)); });
return undefined;
}
// scouts 19891
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value K2_58057 = c[0]; Value q2_58058 = c[1]; Value T6_58059 = c[2]; 
Value P15_58060 = f139(K2_58057, T6_58059, undefined);
for (Walk t118461(listed({Value((-5.0)), Value(1.6)})); t118461.next();) { Value a2_58061 = t118461.now();
{
(void)({ const Value t118462 = P15_58060; ({ const Value t118463[] = {listed({listed({Value((num(a2_58061) - 2.3)), Value(0.0)}), listed({Value((num(a2_58061) - 1.7)), Value(1.7)}), listed({Value((num(a2_58061) - 0.15)), Value(3.0)}), listed({add(a2_58061, Value(0.15)), Value(3.0)}), listed({add(a2_58061, Value(1.7)), Value(1.7)}), listed({add(a2_58061, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t118462, NM(275), SITE(78815), t118463, uint32_t(2)); }); });
(void)({ const Value t118464 = P15_58060; ({ const Value t118465[] = {listed({listed({Value((num(a2_58061) - 0.4)), Value(0.0)}), listed({a2_58061, Value(1.9)}), listed({add(a2_58061, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t118464, NM(275), SITE(78816), t118465, uint32_t(2)); }); });
(void)({ const Value t118466 = P15_58060; ({ const Value t118467[] = {listed({listed({listed({Value((num(a2_58061) - 0.3)), Value(2.8)}), listed({add(a2_58061, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_58061, Value(0.3)), Value(2.8)}), listed({Value((num(a2_58061) - 0.4)), Value(3.5)})})}), get(P15_58060, NM(269), SITE(78817)), Value(1.0)}; invoke(t118466, NM(276), SITE(78818), t118467, uint32_t(3)); }); });
}
}
(void)({ const Value t118468 = P15_58060; ({ const Value t118469[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_58060, NM(269), SITE(78819)), Value(1.2)}; invoke(t118468, NM(276), SITE(78820), t118469, uint32_t(3)); }); });
(void)({ const Value t118470 = P15_58060; ({ const Value t118471[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K2_58057, NM(154), SITE(78821))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K2_58057, NM(154), SITE(78822))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t118470, NM(275), SITE(78823), t118471, uint32_t(2)); }); });
if (truthy(({ const Value t118473 = ({ const Value t118472[] = {K2_58057}; call(G.warm3_788, undefined, t118472, uint32_t(1)); }); !truthy(t118473) ? t118473 : Value(less(get(get(K2_58057, NM(192), SITE(78824)), NM(378), SITE(78825)), Value((-12.0)), 1)); }))) {
{
{ double e_58062 = 0.0;
for (; (e_58062 < 5.0); (e_58062 = (e_58062 + 1.0))) {
(void)({ const Value t118475 = K2_58057; ({ const Value t118476[] = {Value(({ double t118477 = (num(get(q2_58058, NM(78), SITE(78826))) - 2.0); (t118477 + (e_58062 * 1.4)); })), get(q2_58058, NM(139), SITE(78827)), ({ const Value t118478[] = {K2_58057, ({ Value t118479 = get(q2_58058, NM(141), SITE(78828)); add(t118479, Value(e_58062)); }), made(SHAPE(1463), {TX(6952), TX(6953), Value(0.0), (truthy(double(i32(e_58062) & i32(1.0))) ? TX(1224) : TX(70)), TX(2117), Value(((e_58062 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_475, undefined, t118478, uint32_t(3)); })}; invoke(t118475, NM(157), SITE(78829), t118476, uint32_t(3)); }); });
} }
(void)({ const Value t118480 = P15_58060; ({ const Value t118481[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t118480, NM(289), SITE(78830), t118481, uint32_t(6)); }); });
(void)({ const Value t118482 = P15_58060; ({ const Value t118483[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t118482, NM(287), SITE(78831), t118483, uint32_t(6)); }); });
}
}
return undefined;
}
// snowAt 21102
Value w8560(const Call& c) { (void)c;     Value land2_58153 = c[0]; Value day17_58154 = c[1]; 
return (truthy(get(land2_58153, NM(273), SITE(78873))) ? ({ const Value t118610 = land2_58153; ({ const Value t118611[] = {day17_58154}; invoke(t118610, NM(273), SITE(78872), t118611, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_58154) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// spray 21406
Value w8595(const Call& c) { (void)c;     Value q2_58290 = c[0]; Value top3_58291 = c[1]; 
return Value(function(w8596, "", 3, {q2_58290, top3_58291}, 2));
}
// bars 21413
Value w8599(const Call& c) { (void)c;     Value P15_58303 = c[0]; Value w_58304 = c[1]; Value h4_58305 = c[2]; Value n3_58306 = c[3]; 
{ double e_58307 = 0.0;
for (; less(Value(e_58307), n3_58306, 2); (e_58307 = (e_58307 + 1.0))) {
(void)({ const Value t118793 = P15_58303; ({ const Value t118794[] = {glue({TX(264), Value(((num(w_58304) * e_58307) / num(n3_58306))), TX(6960), Value(((num(w_58304) * e_58307) / num(n3_58306))), TX(1), add(h4_58305, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t118793, NM(204), SITE(78930), t118794, uint32_t(4)); }); });
} }
for (Walk t118795(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t118795.next();) { Value y_58308 = t118795.now();
(void)({ const Value t118796 = P15_58303; ({ const Value t118797[] = {glue({TX(6961), Value((num(h4_58305) * num(y_58308))), TX(245), add(w_58304, Value(3.0)), TX(1), Value((num(h4_58305) * num(y_58308)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t118796, NM(204), SITE(78931), t118797, uint32_t(4)); }); });
}
return undefined;
}
// function 23322
Value w8695(const Call& c) { Globals& G = *now_; (void)c;   const double m3_58690 = num(c.fn->held_()[0]); const Value o_58689 = c.fn->held_()[1];  Value q2_58693 = c[0]; 
return ({ Obj* t119502 = object(5); copyInto(t119502, q2_58693); t119502->put(NM(265), Value(m3_58690)); t119502->put(NM(371), (truthy(({ const Value t119507 = get(o_58689, NM(163), SITE(79293)); !truthy(t119507) ? t119507 : ({ const Value t119506[] = {q2_58693}; call(G.HALF2_963, undefined, t119506, uint32_t(1)); }); })) ? f565(({ const Value t119504 = ({ const Value t119503[] = {q2_58693}; call(G.HALF2_963, undefined, t119503, uint32_t(1)); }); ({ const Value t119505[] = {Value(function(w8696, "", 1, {}, 2))}; invoke(t119504, NM(16), SITE(79292), t119505, uint32_t(1)); }); }), 1.0, 0.0, 0.0, Value(false), Value(m3_58690)) : null)); t119502->put(NM(254), ({ Value t119508 = get(q2_58693, NM(152), SITE(79294)); f565(t119508, 1.0, 0.0, 0.0, get(q2_58693, NM(626), SITE(79295)), Value(m3_58690)); })); t119502->put(NM(225), (truthy(({ const Value t119514 = ({ const bool t119513 = equal(get(q2_58693, NM(329), SITE(79301)), TX(296)); t119513 ? Value(t119513) : get(q2_58693, NM(628), SITE(79302)); }); truthy(t119514) ? t119514 : Value(equal(get(q2_58693, NM(329), SITE(79303)), TX(300))); })) ? null : ({ Value t119511 = ({ const Value t119509 = get(q2_58693, NM(152), SITE(79296)); ({ const Value t119510[] = {Value(function(w8697, "", 3, {}, 2))}; invoke(t119509, NM(16), SITE(79297), t119510, uint32_t(1)); }); }); double t119512 = (truthy(get(q2_58693, NM(209), SITE(79299))) ? 0.0 : ((-num(element(element(get(q2_58693, NM(152), SITE(79298)), 1.0), 3.0))) * 0.3)); f565(t119511, 0.4, t119512, (num(element(element(get(q2_58693, NM(152), SITE(79300)), 1.0), 3.0)) * 0.32), Value(false), Value(m3_58690)); }))); Value{t119502}; });
}
// function 23571
Value w8729(const Call& c) { Globals& G = *now_; (void)c;   const Value at18_58760 = c.fn->held_()[0]; const Value S37_58758 = c.fn->held_()[1];  Value i_58772 = c[0]; 
double t_58773 = (M_PI * (1.0 - (num(i_58772) / 8.0)));
return ({ const Value t119643[] = {add(at18_58760, Value((18.0 * std::cos(t_58773)))), add(element(S37_58758, 4.0), Value((16.5 * std::sin(t_58773)))), Value(1.5)}; call(G.st2_976, undefined, t119643, uint32_t(3)); });
}
// fingers 26861
Value w8810(const Call& c) { (void)c;     Value a2_58996 = c[0]; Value on13_58997 = c[1]; 
double x_58998 = ({ Value t120165 = element(get(a2_58996, NM(620), SITE(79663)), 0.0); (num(t120165) - num(element(get(a2_58996, NM(2850), SITE(79664)), 0.0))); }); double y_58999 = ({ Value t120166 = element(get(a2_58996, NM(620), SITE(79665)), 1.0); (num(t120166) - num(element(get(a2_58996, NM(2850), SITE(79666)), 1.0))); }); double g_59000 = ({ const double t120167 = Jhypot(x_58998, y_58999); truthy(t120167) ? t120167 : 1.0; }); double ux_59001 = (x_58998 / g_59000); double uy_59002 = (y_58999 / g_59000);
return ({ const Value t120170 = ({ const Value t120168 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t120169[] = {Value(function(w8813, "", 1, {on13_58997, a2_58996, Value(ux_59001), Value(uy_59002)}, 2))}; invoke(t120168, NM(16), SITE(79667), t120169, uint32_t(1)); }); }); ({ const Value t120171[] = {f651(glue({f8811((-1.0), (-3.0), 1.6, a2_58996, ux_59001, uy_59002), TX(235), f8811(3.0, (-7.0), 1.4, a2_58996, ux_59001, uy_59002)}))}; invoke(t120170, NM(413), SITE(79668), t120171, uint32_t(1)); }); });
}
// hashOf 28496
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value a2_59088 = c[0]; Value b_59089 = c[1]; 
return ({ const Value t120310[] = {Value(double(i32(num(a2_59088)) | i32(0.0))), Value(47.0), b_59089}; call(G.hash_264, undefined, t120310, uint32_t(3)); });
}
// constructor 29841
Value w8923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_59318 = c[0]; 
(void)({ const Value t120875 = T6_59318; set(self, NM(571), t120875, SITE(80248)); t120875; });
(void)({ const Value t120876 = Value(object()); set(self, NM(2892), t120876, SITE(80249)); t120876; });
(void)({ const Value t120877 = construct(global(NM(439), SITE(80250)), nullptr, uint32_t(0)); set(self, NM(2893), t120877, SITE(80251)); t120877; });
(void)({ const Value t120878 = Value(array()); set(self, NM(1129), t120878, SITE(80252)); t120878; });
(void)({ const Value t120879 = construct(global(NM(439), SITE(80253)), nullptr, uint32_t(0)); set(self, NM(813), t120879, SITE(80254)); t120879; });
(void)({ const Value t120882 = ({ const Value t120880 = global(NM(175), SITE(80255)); ({ const Value t120881[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8924, "", 2, {}, 2))}; invoke(t120880, NM(131), SITE(80256), t120881, uint32_t(2)); }); }); set(self, NM(508), t120882, SITE(80257)); t120882; });
(void)({ const Value t120883 = Value(array()); set(self, NM(12), t120883, SITE(80258)); t120883; });
(void)({ const double t120884 = 0.0; set(self, NM(2298), Value(t120884), SITE(80259)); t120884; });
(void)({ const Value t120885 = made(SHAPE(1508), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1940), t120885, SITE(80260)); t120885; });
(void)({ const double t120886 = (-1.0); set(self, NM(2074), Value(t120886), SITE(80261)); t120886; });
(void)({ const Value t120887 = self; invoke(t120887, NM(1354), SITE(80262), nullptr, uint32_t(0)); });
return self;
}
// function 30155
Value w8957(const Call& c) { (void)c;   const Value q2_59483 = c.fn->held_()[0]; Box* x_59487 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at18_59486 = num(c.fn->held_()[2]); const Value T6_59482 = c.fn->held_()[3];  Value o_59488 = c[0]; Value i_59489 = c[1]; 
if (truthy(i_59489)) {
(void)(x_59487->v = Value(({ Value t121373 = x_59487->v; (num(t121373) - ({ double t121372 = (num(({ Value t121371 = get(o_59488, NM(59), SITE(80760)); add(t121371, get(({ Value t121370 = get(q2_59483, NM(1503), SITE(80761)); element(t121370, (num(i_59489) - 1.0)); }), NM(59), SITE(80762))); })) / 2.0); (t121372 + (equal(i_59489, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t121374 = global(NM(51), SITE(80763)); ({ const Value t121375[] = {o_59488, made(SHAPE(1513), {x_59487->v, Value(at18_59486), Value(at18_59486), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_59488, NM(780), SITE(80764)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_59489, Value(0.0)) && less(lengthOf(get(q2_59483, NM(1503), SITE(80768)), SITE(80769)), Value(1.0), 1)) ? get(get(get(T6_59482, NM(571), SITE(80765)), NM(2880), SITE(80766)), NM(122), SITE(80767)) : null), Value(equal(i_59489, Value(0.0)))})}; invoke(t121374, NM(470), SITE(80770), t121375, uint32_t(2)); }); });
if (!truthy(({ const Value t121376 = get(T6_59482, NM(204), SITE(80771)); ({ const Value t121377[] = {o_59488}; invoke(t121376, NM(306), SITE(80772), t121377, uint32_t(1)); }); }))) {
(void)({ const Value t121378 = get(T6_59482, NM(204), SITE(80773)); ({ const Value t121379[] = {o_59488}; invoke(t121378, NM(2), SITE(80774), t121379, uint32_t(1)); }); });
}
(void)({ const Value t121380 = get(q2_59483, NM(204), SITE(80775)); ({ const Value t121381[] = {o_59488}; invoke(t121380, NM(2), SITE(80776), t121381, uint32_t(1)); }); });
return undefined;
}
// solve 30463
Value w8996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_59667 = c[0]; Value dt_59668 = c[1]; Value st6_59669 = c[2]; Value s2_59670 = c[3]; Value v_59671 = c[4]; 
Value T6_59672 = get(self, NM(571), SITE(81287)); Value l_59673 = get(T6_59672, NM(204), SITE(81288)); bool me_59674 = equal(M7_59667, T6_59672); Value dir_59675 = get(M7_59667, NM(145), SITE(81289)); Value sm_59676 = get(M7_59667, NM(78), SITE(81290)); double vm_59677 = Jmax(0.0, num(get(M7_59667, NM(188), SITE(81291)))); Value all6_59678 = (me_59674 ? l_59673 : ({ Arr* t121850 = array(2); spread(t121850, l_59673); t121850->push(T6_59672); Value{t121850}; }));
Value E2_59679 = null; double tm_59680 = 99.0;
Value foes_59681 = Value(array());
for (Walk t121851(all6_59678); t121851.next();) { Value o_59691 = t121851.now();
{
if (truthy(({ const Value t121855 = ({ const bool t121852 = (equal(o_59691, M7_59667) || equal(get(o_59691, NM(145), SITE(81292)), dir_59675)); t121852 ? Value(t121852) : get(o_59691, NM(562), SITE(81293)); }); truthy(t121855) ? t121855 : ({ const bool t121854 = equal(o_59691, T6_59672); !t121854 ? Value(t121854) : ({ const Value t121853 = get(st6_59669, NM(742), SITE(81294)); truthy(t121853) ? t121853 : Value((less(get(T6_59672, NM(590), SITE(81295)), Value((-0.9)), 0) && less(v_59671, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t121856 = self; ({ const Value t121857[] = {o_59691}; invoke(t121856, NM(558), SITE(81296), t121857, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_59691, NM(188), SITE(81297)), Value(1.0), 1))) {
continue;
}
double d_59692 = ({ double t121859 = ((num(get(o_59691, NM(78), SITE(81298))) - num(sm_59676)) * num(dir_59675)); (t121859 - (num(({ Value t121858 = get(o_59691, NM(59), SITE(81299)); add(t121858, get(M7_59667, NM(59), SITE(81300))); })) / 2.0)); });
if ((d_59692 < ((-num(({ Value t121860 = get(o_59691, NM(59), SITE(81301)); add(t121860, get(M7_59667, NM(59), SITE(81302))); }))) - 1.0))) {
continue;
}
double t_59693 = (d_59692 / Jmax(2.0, (vm_59677 + Jmax(0.0, num(get(o_59691, NM(188), SITE(81303)))))));
(void)({ const Value t121861 = foes_59681; ({ const Value t121862[] = {listed({o_59691, Value(t_59693)})}; invoke(t121861, NM(2), SITE(81304), t121862, uint32_t(1)); }); });
if ((t_59693 < tm_59680)) {
{
(void)(tm_59680 = t_59693);
(void)(E2_59679 = o_59691);
}
}
}
}
if ((!truthy(E2_59679) || (tm_59680 > 3.6))) {
return undefined;
}

Value by3_59683 = null; Value soon2_59684 = null; Value ahead3_59685 = null;
double ma_59686 = Jmax(0.0, tm_59680);
for (Walk t121863(all6_59678); t121863.next();) { Value o_59695 = t121863.now();
{
if (truthy(({ const Value t121868 = ({ const Value t121865 = ({ const bool t121864 = (equal(o_59695, M7_59667) || !equal(get(o_59695, NM(145), SITE(81305)), dir_59675)); t121864 ? Value(t121864) : get(o_59695, NM(562), SITE(81306)); }); truthy(t121865) ? t121865 : Value(((equal(o_59695, T6_59672) && less(get(T6_59672, NM(590), SITE(81307)), Value((-0.9)), 0)) && less(v_59671, Value(2.0), 0))); }); truthy(t121868) ? t121868 : Value(less(({ const Value t121866 = self; ({ const Value t121867[] = {o_59695}; invoke(t121866, NM(558), SITE(81308), t121867, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_59696 = ((num(get(o_59695, NM(78), SITE(81309))) - num(sm_59676)) * num(dir_59675)); double rel_59697 = (Jmax(0.0, num(get(o_59695, NM(188), SITE(81310)))) - vm_59677);
if ((std::fabs(d_59696) < (f8997(o_59695, M7_59667) + 1.2))) {
(void)(by3_59683 = o_59695);
} else {
if (((d_59696 > 0.0) && (!truthy(ahead3_59685) || (d_59696 < ((num(get(ahead3_59685, NM(78), SITE(81311))) - num(sm_59676)) * num(dir_59675)))))) {
(void)(ahead3_59685 = o_59695);
}
}
if (((std::fabs((d_59696 + (rel_59697 * ma_59686))) < (f8997(o_59695, M7_59667) + 2.4)) || ((d_59696 > 0.0) && ((d_59696 + (rel_59697 * ma_59686)) < f8997(o_59695, M7_59667))))) {
(void)(soon2_59684 = o_59695);
}
}
}
if (!equal(E2_59679, T6_59672)) {
{
Value f3_59698 = (me_59674 ? ({ const Value t121869 = T6_59672; ({ const Value t121870[] = {E2_59679, Value(tm_59680)}; invoke(t121869, NM(2923), SITE(81312), t121870, uint32_t(2)); }); }) : Value((tm_59680 < 2.4)));
(void)({ Value t121874 = E2_59679; ({ const double t121873 = ({ Value t121872 = ({ const Value t121871 = get(E2_59679, NM(225), SITE(81313)); truthy(t121871) ? t121871 : Value(0.0); }); Jmax(num(t121872), (truthy(f3_59698) ? 0.12 : 0.0)); }); set(t121874, NM(225), Value(t121873), SITE(81314)); t121873; }); });
if (truthy(({ const bool t121875 = me_59674; !t121875 ? Value(t121875) : f3_59698; }))) {
(void)({ const bool t121876 = true; set(E2_59679, NM(1517), Value(t121876), SITE(81315)); t121876; });
}
}
}
bool clear2_59687 = (!truthy(by3_59683) && !truthy(soon2_59684)); Value B13_59688 = ({ const Value t121877 = by3_59683; truthy(t121877) ? t121877 : soon2_59684; }); double tail3_59689 = (truthy(B13_59688) ? ({ double t121879 = ({ double t121878 = (f8997(B13_59688, M7_59667) + 1.6); (t121878 + ((num(get(B13_59688, NM(78), SITE(81316))) - num(sm_59676)) * num(dir_59675))); }); (t121879 / Jmax(0.5, (vm_59677 - Jmax(0.0, num(get(B13_59688, NM(188), SITE(81317))))))); }) : 0.0);
if (clear2_59687) {
{
if (((tm_59680 < 3.4) || (me_59674 && less(get(T6_59672, NM(573), SITE(81318)), Value(0.3), 0)))) {
{
if (({ double t121882 = tm_59680; (t121882 < (me_59674 ? 2.6 : Jmax(2.6, num(add(({ const Value t121880 = self; ({ const Value t121881[] = {M7_59667, Value(0.0)}; invoke(t121880, NM(2698), SITE(81319), t121881, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t121883 = self; ({ const Value t121884[] = {M7_59667, Value(tm_59680)}; invoke(t121883, NM(694), SITE(81320), t121884, uint32_t(2)); }); });
}
}
}
if ((tm_59680 < (me_59674 ? 1.3 : 1.9))) {
(void)({ const Value t121885 = self; ({ const Value t121886[] = {E2_59679, Value(tm_59680)}; invoke(t121885, NM(370), SITE(81321), t121886, uint32_t(2)); }); });
}
(void)({ const Value t121887 = self; ({ const Value t121888[] = {M7_59667, E2_59679, Value(tm_59680), st6_59669}; invoke(t121887, NM(972), SITE(81322), t121888, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t121889 = self; ({ const Value t121890[] = {M7_59667, E2_59679, Value(tm_59680), st6_59669}; invoke(t121889, NM(972), SITE(81323), t121890, uint32_t(4)); }); });
if (truthy(({ const Value t121891 = B13_59688; !truthy(t121891) ? t121891 : Value(((tail3_59689 + 0.55) < tm_59680)); }))) {
return undefined;
}
if (truthy(({ const Value t121897 = ({ const Value t121893 = ({ const Value t121892 = B13_59688; !truthy(t121892) ? t121892 : Value(!equal(B13_59688, T6_59672)); }); !truthy(t121893) ? t121893 : Value(equal(get(B13_59688, NM(145), SITE(81324)), dir_59675)); }); !truthy(t121897) ? t121897 : Value(({ double t121896 = tm_59680; less(Value(t121896), add(({ const Value t121894 = self; ({ const Value t121895[] = {B13_59688, Value(G.OUT_1195)}; invoke(t121894, NM(2698), SITE(81325), t121895, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t121898 = self; ({ const Value t121899[] = {B13_59688, Value(G.OUT_1195), Value(0.3), Value(true)}; invoke(t121898, NM(2166), SITE(81326), t121899, uint32_t(4)); }); });
}
if ((tm_59680 > 1.75)) {
return undefined;
}
Value q2_59690 = get(self, NM(1428), SITE(81327));
if (((!truthy(q2_59690) || !equal(get(q2_59690, NM(1379), SITE(81328)), M7_59667)) || ({ Value t121900 = get(q2_59690, NM(469), SITE(81329)); !equal(t121900, E2_59679); }))) {
{
if (((me_59674 || equal(E2_59679, T6_59672)) || equal(B13_59688, T6_59672))) {
({ const Value t121901 = get(self, NM(1940), SITE(81330)); const Value t121903 = get(t121901, NM(1428), SITE(81331)); const double t121904 = (num(t121903) + 1.0); set(t121901, NM(1428), Value(t121904), SITE(81332)); t121904; });
}
(void)(q2_59690 = ({ const Value t121907 = made(SHAPE(1521), {M7_59667, E2_59679, B13_59688, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t121905 = self; invoke(t121905, NM(1347), SITE(81333), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t121906 = self; invoke(t121906, NM(1347), SITE(81334), nullptr, uint32_t(0)); })))))}); set(self, NM(1428), t121907, SITE(81335)); t121907; }));
}
} else {
(void)({ Value t121909 = q2_59690; ({ const double t121908 = Jmax(num(get(q2_59690, NM(153), SITE(81336))), 0.6); set(t121909, NM(153), Value(t121908), SITE(81337)); t121908; }); });
}
(void)({ const Value t121910 = self; ({ const Value t121911[] = {M7_59667, Value(G.LEFT_1194), Value(0.3), Value(true)}; invoke(t121910, NM(2166), SITE(81338), t121911, uint32_t(4)); }); });
(void)({ const Value t121912 = self; ({ const Value t121913[] = {B13_59688, Value(G.OUT_1195), get(q2_59690, NM(127), SITE(81339)), Value(true)}; invoke(t121912, NM(2166), SITE(81340), t121913, uint32_t(4)); }); });
for (Walk t121914(foes_59681); t121914.next();) { const Value t121915 = listOf(t121914.now()); Value o_59699 = element(t121915, 0.0); Value t_59700 = element(t121915, 1.0);
if (less(t_59700, Value(Jmax(1.75, num((equal(o_59699, T6_59672) ? Value(0.0) : add(({ const Value t121916 = self; ({ const Value t121917[] = {o_59699, Value(G.OUT_1195)}; invoke(t121916, NM(2698), SITE(81341), t121917, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t121918 = self; ({ const Value t121919[] = {o_59699, Value(G.OUT_1195), get(q2_59690, NM(247), SITE(81342)), Value(true)}; invoke(t121918, NM(2166), SITE(81343), t121919, uint32_t(4)); }); });
}
}
if ((!equal(B13_59688, T6_59672) && less(get(B13_59688, NM(188), SITE(81344)), Value((vm_59677 - 4.0)), 1))) {
(void)({ const double t121921 = Jmax(num(({ const Value t121920 = get(B13_59688, NM(2097), SITE(81345)); truthy(t121920) ? t121920 : Value(0.0); })), 0.2); set(B13_59688, NM(2097), Value(t121921), SITE(81346)); t121921; });
}
if (!equal(E2_59679, T6_59672)) {
(void)({ Value t121924 = E2_59679; ({ const double t121923 = Jmax(num(({ const Value t121922 = get(E2_59679, NM(2097), SITE(81347)); truthy(t121922) ? t121922 : Value(0.0); })), 0.4); set(t121924, NM(2097), Value(t121923), SITE(81348)); t121923; }); });
}
return undefined;
}
// back 32669
Value w9170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60750 = c[0]; Value A3_60751 = c[1]; Value gap3_60752 = c[2]; Value v_60753 = c[3]; 
if (truthy(({ const Value t124830 = ({ const Value t124827 = ({ const Value t124826 = ({ const Value t124825 = ({ const Value t124823 = self; ({ const Value t124824[] = {o_60750}; invoke(t124823, NM(520), SITE(84366), t124824, uint32_t(1)); }); }); truthy(t124825) ? t124825 : Value(less(gap3_60752, Value(1.6), 1)); }); truthy(t124826) ? t124826 : Value(less(gap3_60752, Value((-1.5)), 0)); }); truthy(t124827) ? t124827 : Value(!less(get(A3_60751, NM(694), SITE(84367)), Value(1.5), 1)); }); truthy(t124830) ? t124830 : Value(({ Value t124829 = ({ const Value t124828 = get(o_60750, NM(2990), SITE(84368)); truthy(t124828) ? t124828 : Value(0.0); }); less(t124829, Value(G.BACK_1244), 3); })); }))) {
return Value(0.0);
}
if (!less(get(o_60750, NM(2990), SITE(84369)), Value(0.0), 1)) {
({ const Value t124831 = get(self, NM(1940), SITE(84370)); const Value t124833 = get(t124831, NM(2974), SITE(84371)); const double t124834 = (num(t124833) + 1.0); set(t124831, NM(2974), Value(t124834), SITE(84372)); t124834; });
}
return Value(({ double t124835 = ((num(v_60753) * 1.15) - 0.3); Jmax(t124835, ((num(gap3_60752) - 1.6) * 2.5)); }));
}
// yields 33081
Value w9216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60922 = c[0]; Value a2_60923 = c[1]; Value dt_60924 = c[2]; 
bool w_60925 = false;
for (Walk t125355(get(self, NM(2991), SITE(84872))); t125355.next();) { Value x_60926 = t125355.now();
{
if (truthy(({ const bool t125361 = ({ Value t125356 = get(o_60922, NM(78), SITE(84873)); less(t125356, add(get(x_60926, NM(78), SITE(84874)), Value(2.0)), 0); }); t125361 ? Value(t125361) : ({ const Value t125357 = get(self, NM(2940), SITE(84875)); ({ const Value t125358[] = {x_60926, Value(({ Value t125360 = get(x_60926, NM(54), SITE(84876)); Jmax(num(t125360), num(({ const Value t125359 = get(x_60926, NM(1098), SITE(84877)); truthy(t125359) ? t125359 : Value(0.0); }))); })), o_60922}; invoke(t125357, NM(1428), SITE(84878), t125358, uint32_t(3)); }); }); }))) {
continue;
}
Value E2_60927 = (truthy(({ const Value t125371 = get(x_60926, NM(2992), SITE(84892)); !truthy(t125371) ? t125371 : Value(!less(get(x_60926, NM(2911), SITE(84893)), Value(1.0), 1)); })) ? ({ Value t125364 = ({ Value t125363 = add(({ Value t125362 = get(x_60926, NM(78), SITE(84879)); add(t125362, Value((num(get(x_60926, NM(59), SITE(84880))) / 2.0))); }), Value(5.0)); add(t125363, get(x_60926, NM(188), SITE(84881))); }); add(t125364, Value((13.0 * Jmax(0.0, num(get(x_60926, NM(54), SITE(84882))))))); }) : (truthy(({ const Value t125370 = get(x_60926, NM(1221), SITE(84890)); truthy(t125370) ? t125370 : Value(!truthy(get(x_60926, NM(2987), SITE(84891)))); })) ? ({ Value t125366 = add(({ Value t125365 = get(x_60926, NM(78), SITE(84883)); add(t125365, Value((num(get(x_60926, NM(59), SITE(84884))) / 2.0))); }), Value(8.0)); add(t125366, Value((2.0 * num(get(x_60926, NM(188), SITE(84885)))))); }) : Value((({ Value t125369 = get(x_60926, NM(2987), SITE(84886)); Jmax(num(t125369), num(({ Value t125368 = ({ Value t125367 = get(x_60926, NM(78), SITE(84887)); add(t125367, Value((num(get(x_60926, NM(59), SITE(84888))) / 2.0))); }); add(t125368, get(x_60926, NM(188), SITE(84889))); }))); }) + 3.0)))); double g_60928 = (({ Value t125372 = get(o_60922, NM(78), SITE(84894)); (num(t125372) - (num(get(o_60922, NM(59), SITE(84895))) / 2.0)); }) - num(E2_60927)); double T6_60929 = (truthy(get(x_60926, NM(1221), SITE(84899))) ? 6.0 : (!truthy(get(x_60926, NM(2987), SITE(84898))) ? 3.0 : Jmax(1.0, ({ Value t125373 = get(x_60926, NM(2986), SITE(84896)); (num(t125373) - num(get(self, NM(154), SITE(84897)))); }))));
if ((less(get(o_60922, NM(188), SITE(84900)), Value(0.5), 1) && ((g_60928 / num(get(o_60922, NM(188), SITE(84901)))) > (T6_60929 + 1.0)))) {
continue;
}
double b_60930 = 2.2; double va_60931 = std::sqrt(((2.0 * b_60930) * Jmax(0.0, g_60928)));
if (less(Value(va_60931), add(get(o_60922, NM(188), SITE(84902)), Value(3.0)), 1)) {
continue;
}
(void)(w_60925 = true);
if (({ Value t125375 = ({ const Value t125374 = get(o_60922, NM(3002), SITE(84903)); truthy(t125374) ? t125374 : Value(0.0); }); less(t125375, Value((truthy(get(x_60926, NM(2992), SITE(84904))) ? 45.0 : 20.0)), 0); })) {
{
(void)(a2_60923 = Value(({ Value t125378 = a2_60923; Jmin(num(t125378), num(({ const Value t125376[] = {Value(({ double t125377 = (((g_60928 > 0.0) && less(get(o_60922, NM(188), SITE(84905)), Value(0.5), 1)) ? (-b_60930) : ((g_60928 > 0.0) ? 0.0 : (-7.0))); (t125377 + ((va_60931 - num(get(o_60922, NM(188), SITE(84906)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_260, undefined, t125376, uint32_t(3)); }))); })));
(void)({ const double t125379 = 0.0; set(o_60922, NM(3003), Value(t125379), SITE(84907)); t125379; });
}
}
}
}
{
Value E2_60932 = ({ const Value t125380 = get(self, NM(2940), SITE(84908)); ({ const Value t125381[] = {o_60922}; invoke(t125380, NM(2973), SITE(84909), t125381, uint32_t(1)); }); });
if (!equal(E2_60932, null)) {
{
double g_60933 = (({ Value t125382 = get(o_60922, NM(78), SITE(84910)); (num(t125382) - (num(get(o_60922, NM(59), SITE(84911))) / 2.0)); }) - num(E2_60932)); double va_60934 = std::sqrt((3.4 * Jmax(0.0, g_60933)));
if (((g_60933 > (-2.0)) && less(Value(va_60934), add(get(o_60922, NM(188), SITE(84912)), Value(3.0)), 0))) {
{
(void)(a2_60923 = Value(({ Value t125385 = a2_60923; Jmin(num(t125385), num(({ const Value t125383[] = {Value(({ double t125384 = (((g_60933 > 0.0) && less(get(o_60922, NM(188), SITE(84913)), Value(0.5), 1)) ? (-1.7) : ((g_60933 > 0.0) ? 0.0 : (-5.0))); (t125384 + ((va_60934 - num(get(o_60922, NM(188), SITE(84914)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_260, undefined, t125383, uint32_t(3)); }))); })));
(void)({ const double t125386 = 0.0; set(o_60922, NM(3003), Value(t125386), SITE(84915)); t125386; });
}
}
}
}
}
if (!w_60925) {
(void)({ const double t125387 = 0.0; set(o_60922, NM(3002), Value(t125387), SITE(84916)); t125387; });
} else {
if (less(get(o_60922, NM(188), SITE(84917)), Value(0.5), 0)) {
(void)({ const Value t125389 = add(({ const Value t125388 = get(o_60922, NM(3002), SITE(84918)); truthy(t125388) ? t125388 : Value(0.0); }), dt_60924); set(o_60922, NM(3002), t125389, SITE(84919)); t125389; });
}
}
return a2_60923;
}
// function 33336
Value w9237(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_61039 = c[0]; 
return Value((((((less(get(o_61039, NM(145), SITE(85413)), Value(0.0), 1) && !truthy(get(o_61039, NM(562), SITE(85414)))) && less(get(o_61039, NM(54), SITE(85415)), Value(0.6), 0)) && ({ Value t125761 = get(o_61039, NM(78), SITE(85416)); less(t125761, get(self, NM(78), SITE(85417)), 1); })) && ({ Value t125762 = get(self, NM(188), SITE(85418)); less(t125762, add(get(o_61039, NM(188), SITE(85419)), Value(0.5)), 1); })) && (({ double t125765 = ({ Value t125763 = get(o_61039, NM(78), SITE(85420)); (num(t125763) - num(get(self, NM(78), SITE(85421)))); }); (t125765 / ({ Value t125764 = get(self, NM(188), SITE(85422)); (num(t125764) - num(get(o_61039, NM(188), SITE(85423)))); })); }) < 9.0)));
}
// lotus 34532
Value w9306(const Call& c) { Globals& G = *now_; (void)c;     Value t_61413 = c[0]; 
return made(SHAPE(1575), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t127032[] = {t_61413}; call(G.sin2_1299, undefined, t127032, uint32_t(1)); }))))});
}
// reach3 41295
Value w9704(const Call& c) { Globals& G = *now_; (void)c;     Value S37_62829 = c[0]; Value name_62830 = c[1]; 
Value w_62831 = ({ const Value t130760 = G.WIDE4_1577; ({ const Value t130761[] = {element(S37_62829, name_62830)}; invoke(t130760, NM(197), SITE(89536), t130761, uint32_t(1)); }); });
if (({ Value t130762 = w_62831; equal(t130762, ({ 0.0; undefined; })); })) {
{
(void)(w_62831 = Value(0.6));
for (Walk t130763(listed({element(S37_62829, name_62830), element(S37_62829, add(name_62830, TX(118)))})); t130763.next();) { Value l_62832 = t130763.now();
for (Walk t130764(({ const Value t130765 = l_62832; truthy(t130765) ? t130765 : Value(array()); })); t130764.next();) { Value g_62833 = t130764.now();
for (Walk t130766((truthy(get(g_62833, NM(229), SITE(89538))) ? get(g_62833, NM(229), SITE(89537)) : listed({g_62833}))); t130766.next();) { Value q2_62834 = t130766.now();
for (Walk t130767(q2_62834); t130767.next();) { Value p_62835 = t130767.now();
(void)(w_62831 = Value(({ Value t130768 = w_62831; double t130769 = (std::fabs(num(element(p_62835, 0.0))) + 0.02); Jmax(Jmax(num(t130768), t130769), (less(lengthOf(p_62835, SITE(89539)), Value(2.0), 1) ? (std::fabs(num(element(p_62835, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t130770 = G.WIDE4_1577; ({ const Value t130771[] = {element(S37_62829, name_62830), w_62831}; invoke(t130770, NM(200), SITE(89540), t130771, uint32_t(2)); }); });
}
}
return w_62831;
}
// steps 41463
Value w9706(const Call& c) { (void)c;     Value who3_62850 = c[0]; Value list5_62851 = c[1]; Value t130801 = c[2]; if (t130801.undef()) t130801 = Value(object()); Value o_62852 = t130801; 
return Value(function(w9707, "", 1, {who3_62850, o_62852, list5_62851}, 0));
}
// function 44219
Value w9760(const Call& c) { (void)c;   const Value S37_62998 = c.fn->held_()[0];  Value g_62999 = c[0]; 
return ({ const Value t131527 = get(g_62999, NM(3043), SITE(90090)); !truthy(t131527) ? t131527 : Value(({ Value t131526 = get(g_62999, NM(78), SITE(90091)); less(t131526, get(get(S37_62998, NM(1098), SITE(90092)), NM(78), SITE(90093)), 1); })); });
}
// function 46241
static Sleeper g9819(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63176 = c[0]; 
Value n3_63177 = ({ const Value t132816 = S37_63176; ({ const Value t132817[] = {Value(2.0), Value(3.0)}; invoke(t132816, NM(1090), SITE(91023), t132817, uint32_t(2)); }); }); Value l_63178 = Value(array());
{ double i_63179 = 0.0;
for (; less(Value(i_63179), n3_63177, 0); (i_63179 = (i_63179 + 1.0))) {
{
Value a2_63180 = ({ const Value t132819 = S37_63176; ({ const Value t132820[] = {({ const Value t132821 = S37_63176; ({ const Value t132822[] = {TX(1069), TX(1246), TX(1023)}; invoke(t132821, NM(1090), SITE(91024), t132822, uint32_t(3)); }); }), TX(13)}; invoke(t132819, NM(1091), SITE(91025), t132820, uint32_t(2)); }); });
(void)({ const Value t132823 = a2_63180; const Value t132825 = get(t132823, NM(7), SITE(91026)); const double t132826 = (num(t132825) - (i_63179 * 0.8)); set(t132823, NM(7), Value(t132826), SITE(91027)); t132826; });
(void)({ const Value t132827 = l_63178; ({ const Value t132828[] = {a2_63180}; invoke(t132827, NM(2), SITE(91028), t132828, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t132829 = S37_63176; ({ Arr* t132830 = array(1); spread(t132830, ({ const Value t132831 = l_63178; ({ const Value t132832[] = {Value(function(w9820, "", 2, {S37_63176}, 2))}; invoke(t132831, NM(16), SITE(91029), t132832, uint32_t(1)); }); })); const Value t132830r = invoke(t132829, NM(300), SITE(91030), t132830->a, uint32_t(t132830->n)); keep(t132830); t132830r; }); })});
(void)({ const Value t132833 = l_63178; ({ const Value t132834[] = {Value(function(w9821, "", 1, {}, 2))}; invoke(t132833, NM(21), SITE(91031), t132834, uint32_t(1)); }); });
{ double i_63184 = 0.0;
for (; (i_63184 < 3.0); (i_63184 = (i_63184 + 1.0))) {
{
(void)(co_await Each{({ const Value t132836 = S37_63176; ({ Arr* t132837 = array(2); t132837->push(({ const Value t132838 = element(l_63178, 0.0); ({ const Value t132839[] = {TX(1349), Value(2.6), made(SHAPE(169), {TX(68)})}; invoke(t132838, NM(1093), SITE(91032), t132839, uint32_t(3)); }); })); spread(t132837, ({ const Value t132842 = ({ const Value t132840 = l_63178; ({ const Value t132841[] = {Value(1.0)}; invoke(t132840, NM(232), SITE(91033), t132841, uint32_t(1)); }); }); ({ const Value t132843[] = {Value(function(w9822, "", 1, {S37_63176}, 2))}; invoke(t132842, NM(16), SITE(91034), t132843, uint32_t(1)); }); })); const Value t132837r = invoke(t132836, NM(300), SITE(91035), t132837->a, uint32_t(t132837->n)); keep(t132837); t132837r; }); })});
if (truthy(({ const Value t132844 = S37_63176; ({ const Value t132845[] = {Value(0.5)}; invoke(t132844, NM(254), SITE(91036), t132845, uint32_t(1)); }); }))) {
(void)({ const Value t132846 = S37_63176; ({ const Value t132847[] = {TX(1292), Value((-20.0)), element(l_63178, 0.0)}; invoke(t132846, NM(1075), SITE(91037), t132847, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t132848 = element(l_63178, 0.0); ({ const Value t132849[] = {TX(68), Value(3.0), made(SHAPE(169), {TX(68)})}; invoke(t132848, NM(1093), SITE(91038), t132849, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132850 = S37_63176; ({ Arr* t132851 = array(1); spread(t132851, ({ const Value t132852 = l_63178; ({ const Value t132853[] = {Value(function(w9823, "", 1, {}, 2))}; invoke(t132852, NM(16), SITE(91039), t132853, uint32_t(1)); }); })); const Value t132851r = invoke(t132850, NM(300), SITE(91040), t132851->a, uint32_t(t132851->n)); keep(t132851); t132851r; }); })});
co_return undefined;
}
Value w9819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 47209
Value w9871(const Call& c) { Globals& G = *now_; (void)c;     Value L5_63329 = c[0]; Value x_63330 = c[1]; Value z_63331 = c[2]; 
return ({ const Value t133653 = ({ const Value t133651 = get(L5_63329, NM(1023), SITE(91607)); !truthy(t133651) ? t133651 : Value(({ Value t133650 = ({ const Value t133649[] = {Value((num(x_63330) - num(get(get(L5_63329, NM(1023), SITE(91608)), NM(7), SITE(91609)))))}; call(G.abs6_1626, undefined, t133649, uint32_t(1)); }); less(t133650, Value(((num(get(get(L5_63329, NM(1023), SITE(91610)), NM(59), SITE(91611))) / 2.0) + 0.22)), 0); })); }); !truthy(t133653) ? t133653 : Value(less(({ const Value t133652[] = {Value((num(z_63331) - num(get(get(L5_63329, NM(1023), SITE(91612)), NM(139), SITE(91613)))))}; call(G.abs6_1626, undefined, t133652, uint32_t(1)); }), Value(1.08), 0)); });
}
// now 47598
Value w9895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1044), SITE(91929)), NM(586), SITE(91930));
}
// function 48038
Value w9957(const Call& c) { Globals& G = *now_; (void)c;   const Value x_63619 = c.fn->held_()[0];  Value a2_63623 = c[0]; Value b_63624 = c[1]; 
return Value(({ Value t134712 = ({ const Value t134710[] = {Value((num(get(a2_63623, NM(7), SITE(92577))) - num(x_63619)))}; call(G.abs7_1646, undefined, t134710, uint32_t(1)); }); (num(t134712) - num(({ const Value t134711[] = {Value((num(get(b_63624, NM(7), SITE(92578))) - num(x_63619)))}; call(G.abs7_1646, undefined, t134711, uint32_t(1)); }))); }));
}
// pace 48080
Value w9967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N9_63636 = get(self, NM(586), SITE(92640)); Value H6_63637 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_63638 = Jmod(num(({ const Value t134761 = get(N9_63636, NM(133), SITE(92641)); !t134761.none() ? t134761 : Value(13.0); })), 24.0); Value i_63639 = ({ const Value t134762 = H6_63637; ({ const Value t134763[] = {Value(function(w9968, "", 1, {Value(h4_63638)}, 2))}; invoke(t134762, NM(480), SITE(92642), t134763, uint32_t(1)); }); }); const Value t134764 = listOf(element(H6_63637, (num(i_63639) - 1.0))); Value a2_63640 = element(t134764, 0.0); Value p_63641 = element(t134764, 1.0); const Value t134765 = listOf(element(H6_63637, i_63639)); Value b_63642 = element(t134765, 0.0); Value q2_63643 = element(t134765, 1.0); double c2_63644 = (Jmod((num(({ const Value t134769 = ({ Value t134767; t134767 = ({ const Value t134768 = get(self, NM(1098), SITE(92643)); if (t134768.none()) goto L134766; get(t134768, NM(137), SITE(92644)); }); L134766: t134767; }); truthy(t134769) ? t134769 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t134770[] = {Value(({ double t134777 = (({ Value t134775 = add(p_63641, Value(({ double t134772 = ({ double t134771 = (num(q2_63643) - num(p_63641)); (t134771 * (h4_63638 - num(a2_63640))); }); (t134772 / (num(b_63642) - num(a2_63640))); }))); (num(t134775) * num(({ const Value t134774 = ({ Value t134773 = made(SHAPE(1668), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t134773, get(N9_63636, NM(79), SITE(92645))); }); truthy(t134774) ? t134774 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_63644))); (t134777 * (truthy(({ const bool t134776 = less(get(N9_63636, NM(134), SITE(92646)), Value(0.3), 1); t134776 ? Value(t134776) : get(N9_63636, NM(273), SITE(92647)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp7_1650, undefined, t134770, uint32_t(3)); });
}
// solids 48272
Value w10009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_63791 = get(self, NM(1098), SITE(93006));
if (!truthy(P15_63791)) {
return Value(array());
}
if (({ Value t135134 = ({ Value t135132; t135132 = ({ const Value t135133 = get(self, NM(1147), SITE(93007)); if (t135133.none()) goto L135131; get(t135133, NM(832), SITE(93008)); }); L135131: t135132; }); !equal(t135134, get(P15_63791, NM(78), SITE(93009))); })) {
(void)({ const Value t135135 = made(SHAPE(1678), {get(P15_63791, NM(78), SITE(93010)), f1775(P15_63791, get(get(self, NM(4), SITE(93011)), NM(79), SITE(93012)))}); set(self, NM(1147), t135135, SITE(93013)); t135135; });
}
return get(get(self, NM(1147), SITE(93014)), NM(204), SITE(93015));
}
// parasol 48606
Value w10069(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64092 = c[0]; Value a2_64093 = c[1]; Value x_64094 = c[2]; Value y_64095 = c[3]; Value m3_64096 = c[4]; Value t_64097 = c[5]; Value line10_64098 = c[6]; 
Value P15_64099 = ({ const Value t135644[] = {K2_64092, a2_64093, x_64094, y_64095, m3_64096, line10_64098}; call(G.pen2_1668, undefined, t135644, uint32_t(6)); });
(void)({ const Value t135645 = P15_64099; ({ const Value t135646[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t135647[] = {TX(7261)}; call(t_64097, undefined, t135647, uint32_t(1)); })}; invoke(t135645, NM(49), SITE(93316), t135646, uint32_t(2)); }); });
(void)({ const Value t135648 = P15_64099; ({ const Value t135649[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t135650[] = {({ const Value t135651 = get(a2_64093, NM(171), SITE(93317)); truthy(t135651) ? t135651 : TX(1188); })}; call(t_64097, undefined, t135650, uint32_t(1)); })}; invoke(t135648, NM(307), SITE(93318), t135649, uint32_t(2)); }); });
return undefined;
}
// function 50066
Value w10145(const Call& c) { (void)c;   const Value w_64602 = c.fn->held_()[0]; const double s2_64608 = num(c.fn->held_()[1]);  Value d_64611 = c[0]; 
Value q3_64612 = ({ const Value t136847 = w_64602; ({ const Value t136848[] = {add(Value(s2_64608), d_64611)}; invoke(t136847, NM(147), SITE(94132), t136848, uint32_t(1)); }); });
return Value(((equal(get(q3_64612, NM(146), SITE(94133)), Value(1.0)) && equal(get(q3_64612, NM(265), SITE(94134)), Value(1.0))) && less(get(q3_64612, NM(1385), SITE(94135)), Value(0.1), 0)));
}
// near14 50194
bool f10159(double c2_64706, Value q2_64686) { Globals& G = *now_; 
return (({ double t137059 = std::fabs((num(get(q2_64686, NM(139), SITE(94352))) - c2_64706)); (t137059 < G.CLEAR3_1697); }) || (equal(get(q2_64686, NM(1183), SITE(94353)), TX(1698)) && ({ double t137062 = ({ double t137060 = (num(get(q2_64686, NM(1059), SITE(94354))) - c2_64706); (t137060 * (num(get(q2_64686, NM(139), SITE(94355))) - c2_64706)); }); (t137062 <= ({ double t137061 = G.CLEAR3_1697; (t137061 * std::fabs((num(get(q2_64686, NM(139), SITE(94356))) - c2_64706))); })); })));
}
// function 50247
Value w10167(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_64725 = c.fn->held_()[0]; const double up6_64730 = num(c.fn->held_()[1]); const Value m3_64733 = c.fn->held_()[2];   
(void)({ const Value t137099 = get(K2_64725, NM(160), SITE(94418)); invoke(t137099, NM(35), SITE(94419), nullptr, uint32_t(0)); });
(void)({ const double t137100 = up6_64730; set(get(K2_64725, NM(160), SITE(94420)), NM(30), Value(t137100), SITE(94421)); t137100; });
(void)({ const Value t137101 = K2_64725; ({ const Value t137102[] = {get(m3_64733, NM(114), SITE(94422)), get(m3_64733, NM(139), SITE(94423)), ({ const Value t137103[] = {m3_64733, K2_64725}; call(G.herdsman_1703, undefined, t137103, uint32_t(2)); })}; invoke(t137101, NM(157), SITE(94424), t137102, uint32_t(3)); }); });
(void)({ const Value t137104 = get(K2_64725, NM(160), SITE(94425)); invoke(t137104, NM(40), SITE(94426), nullptr, uint32_t(0)); });
return undefined;
}
// ease 50481
Value w10206(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1882;
}
// robot 50506
Value w10231(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1941;
}
// function 50863
Value w10315(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_64866 = num(c.fn->held_()[0]); const Value someLane_64880 = c.fn->held_()[1]; const Value on13_64892 = c.fn->held_()[2]; const Value j_64862 = c.fn->held_()[3]; const Value line10_64873 = c.fn->held_()[4]; const double wide4_64984 = num(c.fn->held_()[5]); const Value w_64864 = c.fn->held_()[6]; const Value free4_64874 = c.fn->held_()[7]; const Value N9_64867 = c.fn->held_()[8]; const Value out10_64863 = c.fn->held_()[9];  Value h4_65043 = c[0]; 
double X02_65044 = (S03_64866 + ({ Value t137711 = ({ const Value t137710[] = {Value(0.0)}; call(h4_65043, undefined, t137710, uint32_t(1)); }); (num(t137711) * G.CELL7_1708); })); double l_65045 = (9.0 + (30.0 * Jpow(num(({ const Value t137712[] = {Value(1.0)}; call(h4_65043, undefined, t137712, uint32_t(1)); })), 1.3))); double c2_65046 = f10296(Value(X02_65044), ({ const Value t137713[] = {Value(2.0)}; call(h4_65043, undefined, t137713, uint32_t(1)); }), w_64864); double o0_65047 = (c2_65046 + (less(({ const Value t137717[] = {Value(3.0)}; call(h4_65043, undefined, t137717, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t137716 = (less(({ const Value t137714[] = {Value(4.0)}; call(h4_65043, undefined, t137714, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t137716 * (1.0 + (0.25 * num(({ const Value t137715[] = {Value(5.0)}; call(h4_65043, undefined, t137715, uint32_t(1)); }))))); })));
if (!truthy(f10303(Value(X02_65044), Value((X02_65044 + l_65045)), free4_64874, N9_64867))) {
return undefined;
}
Value p_65048 = Value(array());
double o_65049 = o0_65047;
{ double s2_65050 = 0.0;
for (; (s2_65050 <= l_65045); (void)(s2_65050 = ({ double t137723 = s2_65050; (t137723 + (1.6 + (1.4 * num(({ const Value t137718 = self; ({ const Value t137719[] = {Value(202.0), ({ double t137720 = (num(j_64862) * 8.0); add(Value(t137720), lengthOf(p_65048, SITE(94720))); }), ({ const Value t137721[] = {Value((num(({ const Value t137722[] = {Value(6.0)}; call(h4_65043, undefined, t137722, uint32_t(1)); })) * 999.0))}; call(G.floor4_1713, undefined, t137721, uint32_t(1)); })}; invoke(t137718, NM(203), SITE(94721), t137719, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t137725 = p_65048; ({ const Value t137726[] = {listed({Value((X02_65044 + s2_65050)), Value(o_65049)})}; invoke(t137725, NM(2), SITE(94722), t137726, uint32_t(1)); }); });
(void)(o_65049 = (o0_65047 + ({ double t137733 = (num(({ const Value t137727 = self; ({ const Value t137728[] = {Value(203.0), ({ double t137729 = (num(j_64862) * 8.0); add(Value(t137729), lengthOf(p_65048, SITE(94723))); }), ({ const Value t137730[] = {Value((num(({ const Value t137731[] = {Value(6.0)}; call(h4_65043, undefined, t137731, uint32_t(1)); })) * 999.0))}; call(G.floor4_1713, undefined, t137730, uint32_t(1)); })}; invoke(t137727, NM(203), SITE(94724), t137728, uint32_t(3)); }); })) - 0.5); (t137733 * (less(({ const Value t137732[] = {Value(3.0)}; call(h4_65043, undefined, t137732, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f10287(p_65048, Value(wide4_64984), Value(0.5), undefined, out10_64863);
return undefined;
}
// read2 51145
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value T6_65316 = c[0]; Value x_65317 = c[1]; Value y_65318 = c[2]; 
(void)(x_65317 = Value((({ Value t138135 = x_65317; (num(t138135) * G.N2_1734); }) + 65536.0)));
(void)(y_65318 = Value((({ Value t138136 = y_65318; (num(t138136) * G.N2_1734); }) + 65536.0)));
double i_65319 = double(i32(num(x_65317)) | i32(0.0)); double j_65320 = double(i32(num(y_65318)) | i32(0.0)); double u_65321 = (num(x_65317) - i_65319); double v_65322 = (num(y_65318) - j_65320); double a2_65323 = double(i32(i_65319) & i32(G.NM2_1735)); double b_65324 = double(i32((i_65319 + 1.0)) & i32(G.NM2_1735)); double c2_65325 = ({ double t138137 = double(i32(j_65320) & i32(G.NM2_1735)); (t138137 * G.N2_1734); }); double d_65326 = ({ double t138138 = double(i32((j_65320 + 1.0)) & i32(G.NM2_1735)); (t138138 * G.N2_1734); }); Value p_65327 = element(T6_65316, (c2_65325 + a2_65323)); Value q2_65328 = element(T6_65316, (d_65326 + a2_65323));
Value l_65329 = add(p_65327, Value(((num(element(T6_65316, (c2_65325 + b_65324))) - num(p_65327)) * u_65321)));
return add(l_65329, Value(((num(add(q2_65328, Value(((num(element(T6_65316, (d_65326 + b_65324))) - num(q2_65328)) * u_65321)))) - num(l_65329)) * v_65322)));
}
// ask 52554
Value w10454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66067 = c[0]; Value seen2_66068 = c[1]; Value light5_66069 = c[2]; Value order3_66070 = c[3]; 
(void)({ const Value t139344 = get(self, NM(146), SITE(95266)); set(q2_66067, NM(3094), t139344, SITE(95267)); t139344; });
(void)({ const Value t139345 = light5_66069; set(q2_66067, NM(242), t139345, SITE(95268)); t139345; });
(void)({ const Value t139347 = ({ const Value t139346 = get(light5_66069, NM(543), SITE(95269)); !t139346.none() ? t139346 : Value(G.FORMS2_1813); }); set(q2_66067, NM(543), t139347, SITE(95270)); t139347; });
(void)({ const Value t139349 = ({ const Value t139348 = get(light5_66069, NM(87), SITE(95271)); truthy(t139348) ? t139348 : Value(0.0); }); set(q2_66067, NM(87), t139349, SITE(95272)); t139349; });
(void)({ const Value t139350 = seen2_66068; set(q2_66067, NM(1284), t139350, SITE(95273)); t139350; });
if (!truthy(get(q2_66067, NM(126), SITE(95274)))) {
{
double v_66073 = ((num(seen2_66068) * num(({ const Value t139351 = order3_66070; !t139351.none() ? t139351 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(2092), SITE(95275))) && less(Value(v_66073), get(self, NM(2491), SITE(95276)), 1))) {
{
(void)({ const double t139352 = v_66073; set(self, NM(2491), Value(t139352), SITE(95277)); t139352; });
(void)({ const Value t139353 = q2_66067; set(self, NM(3086), t139353, SITE(95278)); t139353; });
}
}
return null;
}
}
double wait_66071 = ({ Value t139354 = get(self, NM(146), SITE(95279)); (num(t139354) - num(get(q2_66067, NM(54), SITE(95280)))); }); Value due2_66072 = (truthy(({ const Value t139361 = get(q2_66067, NM(866), SITE(95289)); !truthy(t139361) ? t139361 : Value(!truthy(get(q2_66067, NM(1354), SITE(95290)))); })) ? Value(({ double t139360 = (({ Value t139355 = get(q2_66067, NM(146), SITE(95281)); !equal(t139355, get(get(light5_66069, NM(192), SITE(95282)), NM(146), SITE(95283))); }) ? (wait_66071 / 14.0) : 0.0); (t139360 + ({ double t139359 = ({ double t139358 = ({ Value t139356 = get(self, NM(154), SITE(95284)); (num(t139356) - num(get(q2_66067, NM(3095), SITE(95285)))); }); (t139358 / (({ Value t139357 = get(q2_66067, NM(3093), SITE(95286)); !equal(t139357, get(q2_66067, NM(409), SITE(95287))); }) ? 1.1 : 2.2)); }); (t139359 * (truthy(get(q2_66067, NM(127), SITE(95288))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_66068));
if (((less(due2_66072, Value(1.0), 1) && less(due2_66072, get(self, NM(1198), SITE(95291)), 1)) && !equal(({ Value t139363; t139363 = ({ const Value t139364 = get(self, NM(3085), SITE(95292)); if (t139364.none()) goto L139362; get(t139364, NM(763), SITE(95293)); }); L139362: t139363; }), q2_66067))) {
{
(void)({ const Value t139365 = due2_66072; set(self, NM(1198), t139365, SITE(95294)); t139365; });
(void)({ const Value t139366 = q2_66067; set(self, NM(87), t139366, SITE(95295)); t139366; });
}
}
return (truthy(({ const Value t139367 = get(q2_66067, NM(866), SITE(95296)); !truthy(t139367) ? t139367 : Value(!truthy(get(q2_66067, NM(1354), SITE(95297)))); })) ? q2_66067 : null);
}
// function 53403
Value w10486(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139851 = listOf(c[0]); Value k_66210 = element(t139851, 0.0); Value w_66211 = element(t139851, 1.0); 
return listed({k_66210, Value((num(w_66211) * num(({ const Value t139852 = self; ({ const Value t139853[] = {k_66210}; invoke(t139852, NM(2931), SITE(95847), t139853, uint32_t(1)); }); }))))});
}
// twisters 53712
Value w10504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66321 = c[0]; Value o_66322 = c[1]; 
Value q2_66323 = get(self, NM(3111), SITE(96354));
bool on13_66324 = less(get(o_66322, NM(1457), SITE(96355)), Value(0.4), 1); Value r_66325 = get(self, NM(1347), SITE(96356));
if (!truthy(q2_66323)) {
{
if (truthy(({ const Value t140406 = ({ const bool t140401 = !on13_66324; t140401 ? Value(t140401) : get(o_66322, NM(491), SITE(96357)); }); truthy(t140406) ? t140406 : Value((({ const Value t140402 = self; const Value t140404 = get(t140402, NM(3112), SITE(96358)); const double t140405 = (num(t140404) - num(dt_66321)); set(t140402, NM(3112), Value(t140405), SITE(96359)); t140405; }) > 0.0)); }))) {
return undefined;
}
bool near14_66329 = less(call(r_66325, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_66330 = (near14_66329 ? ({ double t140407 = (210.0 + (160.0 * num(call(r_66325, undefined, nullptr, uint32_t(0))))); (t140407 + (3.0 * num(get(self, NM(188), SITE(96360))))); }) : ({ double t140408 = (480.0 + (700.0 * num(call(r_66325, undefined, nullptr, uint32_t(0))))); (t140408 + (5.0 * num(get(self, NM(188), SITE(96361))))); }));
(void)(q2_66323 = ({ const Value t140411 = made(SHAPE(1741), {Value(0.0), Value(z_66330), ({ Value t140410 = ({ Value t140409 = get(self, NM(78), SITE(96362)); add(t140409, Value(((0.14 + (0.16 * num(call(r_66325, undefined, nullptr, uint32_t(0))))) * z_66330))); }); add(t140410, Value((num(get(self, NM(188), SITE(96363))) * 1.5))); }), Value((near14_66329 ? (9.0 + (9.0 * num(call(r_66325, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_66325, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_66325, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_66325, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_66325, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_66325, undefined, nullptr, uint32_t(0))))))}); set(self, NM(3111), t140411, SITE(96364)); t140411; }));
}
}
(void)({ const Value t140412 = q2_66323; const Value t140414 = get(t140412, NM(153), SITE(96365)); const Value t140415 = add(t140414, dt_66321); set(t140412, NM(153), t140415, SITE(96366)); t140415; });
double back6_66326 = ({ Value t140416 = get(self, NM(78), SITE(96367)); (num(t140416) - num(get(q2_66323, NM(114), SITE(96368)))); });
if ((((!on13_66324 || (back6_66326 > (num(get(q2_66323, NM(139), SITE(96369))) * 0.75))) || (back6_66326 < ((-num(get(q2_66323, NM(139), SITE(96370)))) * 1.6))) && (({ Value t140417 = get(q2_66323, NM(1044), SITE(96371)); (num(t140417) - num(get(q2_66323, NM(153), SITE(96372)))); }) > 9.0))) {
(void)({ Value t140419 = q2_66323; ({ const Value t140418 = add(get(q2_66323, NM(153), SITE(96373)), Value(9.0)); set(t140419, NM(1044), t140418, SITE(96374)); t140418; }); });
}
Value n3_66327 = ({ const Value t140420[] = {get(self, NM(137), SITE(96375)), Value(121.0), ({ double t140421 = (num(get(q2_66323, NM(153), SITE(96376))) / 14.0); add(Value(t140421), get(q2_66323, NM(137), SITE(96377))); })}; call(G.noise_265, undefined, t140420, uint32_t(3)); }); Value n22_66328 = ({ const Value t140422[] = {get(self, NM(137), SITE(96378)), Value(122.0), ({ double t140423 = (num(get(q2_66323, NM(153), SITE(96379))) / 9.0); add(Value(t140423), get(q2_66323, NM(137), SITE(96380))); })}; call(G.noise_265, undefined, t140422, uint32_t(3)); });
(void)({ const Value t140424 = q2_66323; const Value t140426 = get(t140424, NM(114), SITE(96381)); const Value t140427 = add(t140426, Value((num(({ double t140435 = ({ double t140429 = ({ double t140428 = (num(get(self, NM(188), SITE(96382))) * 0.85); (t140428 + (4.0 * num(get(q2_66323, NM(145), SITE(96383))))); }); (t140429 + (9.0 * num(n3_66327))); }); add(Value(t140435), ({ const Value t140430[] = {Value((({ double t140434 = ({ Value t140433 = ({ Value t140432 = get(self, NM(78), SITE(96384)); add(t140432, Value(({ Value t140431 = get(q2_66323, NM(139), SITE(96385)); (num(t140431) * (0.1 + (0.2 * num(n22_66328)))); }))); }); (num(t140433) - num(get(q2_66323, NM(114), SITE(96386)))); }); (t140434 / num(get(q2_66323, NM(139), SITE(96387)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(188), SITE(96388)))))), Value((7.0 + (0.3 * num(get(self, NM(188), SITE(96389))))))}; call(G.clamp4_260, undefined, t140430, uint32_t(3)); })); })) * num(dt_66321)))); set(t140424, NM(114), t140427, SITE(96390)); t140427; });
(void)({ Value t140439 = q2_66323; ({ const Value t140438 = ({ const Value t140436[] = {({ Value t140437 = get(q2_66323, NM(139), SITE(96391)); add(t140437, Value(((7.0 * num(n22_66328)) * num(dt_66321)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_260, undefined, t140436, uint32_t(3)); }); set(t140439, NM(139), t140438, SITE(96392)); t140438; }); });
(void)({ Value t140444 = q2_66323; ({ const double t140443 = ({ Value t140442 = ({ const Value t140440[] = {get(q2_66323, NM(153), SITE(96393)), Value(1.0), Value(11.0)}; call(G.ease_263, undefined, t140440, uint32_t(3)); }); (num(t140442) * (1.0 - num(({ const Value t140441[] = {get(q2_66323, NM(153), SITE(96394)), Value((num(get(q2_66323, NM(1044), SITE(96395))) - 9.0)), get(q2_66323, NM(1044), SITE(96396))}; call(G.ease_263, undefined, t140441, uint32_t(3)); })))); }); set(t140444, NM(578), Value(t140443), SITE(96397)); t140443; }); });
(void)({ Value t140447 = q2_66323; ({ const Value t140446 = ({ const Value t140445[] = {get(q2_66323, NM(153), SITE(96398)), Value((num(get(q2_66323, NM(1044), SITE(96399))) - 26.0)), Value((num(get(q2_66323, NM(1044), SITE(96400))) - 4.0))}; call(G.ease_263, undefined, t140445, uint32_t(3)); }); set(t140447, NM(370), t140446, SITE(96401)); t140446; }); });
(void)({ Value t140456 = q2_66323; ({ const Value t140455 = ({ Value t140454 = ({ const Value t140448 = get(q2_66323, NM(1917), SITE(96402)); truthy(t140448) ? t140448 : Value(0.0); }); add(t140454, Value(({ double t140453 = ({ double t140452 = ({ double t140450 = (num(n3_66327) * 0.9); (t140450 + ({ double t140449 = (0.5 * num(get(q2_66323, NM(145), SITE(96403)))); (t140449 * num(get(q2_66323, NM(605), SITE(96404)))); })); }); (t140452 - num(({ const Value t140451 = get(q2_66323, NM(1917), SITE(96405)); truthy(t140451) ? t140451 : Value(0.0); }))); }); (t140453 * (1.0 - std::exp(((-num(dt_66321)) / 3.0)))); }))); }); set(t140456, NM(1917), t140455, SITE(96406)); t140455; }); });
if (({ Value t140457 = get(q2_66323, NM(153), SITE(96407)); less(t140457, get(q2_66323, NM(1044), SITE(96408)), 1); })) {
{
(void)({ const Value t140458 = null; set(self, NM(3111), t140458, SITE(96409)); t140458; });
(void)({ const double t140459 = (9.0 + (26.0 * num(call(r_66325, undefined, nullptr, uint32_t(0))))); set(self, NM(3112), Value(t140459), SITE(96410)); t140459; });
}
}
return undefined;
}
// function 54963
Value w10611(const Call& c) { (void)c;   const Value c2_66813 = c.fn->held_()[0];  Value p_66885 = c[0]; Value i_66886 = c[1]; 
return ({ const Value t142271 = c2_66813; const Value t142272 = element(t142271, (truthy(i_66886) ? TX(116) : TX(117))); ({ const Value t142273[] = {element(p_66885, 0.0), element(p_66885, 1.0)}; call(t142272, t142271, t142273, uint32_t(2)); }); });
}
// puff 55199
Value w10629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67003 = c[0]; Value x_67004 = c[1]; Value y_67005 = c[2]; Value m3_67006 = c[3]; Value d_67007 = c[4]; Value X_67008 = c[5]; Value B13_67009 = c[6]; 
Value p_67010 = ({ const Value t142474 = get(B13_67009, NM(254), SITE(98030)); truthy(t142474) ? t142474 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t142475 = get(self, NM(604), SITE(98031)); ({ const Value t142476[] = {K2_67003, add(x_67004, Value(((num(d_67007) * num(({ Value t142477 = element(p_67010, 0.0); add(t142477, Value((less(get(B13_67009, NM(471), SITE(98032)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_67006)))), Value((num(y_67005) - (num(add(element(p_67010, 1.0), Value(0.12))) * num(m3_67006)))), m3_67006, d_67007, Value((num(X_67008) * 3.1)), Value((less(get(B13_67009, NM(471), SITE(98033)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t142475, NM(3146), SITE(98034), t142476, uint32_t(7)); }); });
return undefined;
}
// sack 57105
Value w10824(const Call& c) { Globals& G = *now_; (void)c;     Value p_68276 = c[0]; Value t145050 = c[1]; if (t145050.undef()) t145050 = Value(0.55); Value h4_68277 = t145050; 
(void)({ const Value t145051 = p_68276; ({ const Value t145052[] = {glue({TX(264), Value(((-num(h4_68277)) * 0.36)), TX(7574), Value(((-num(h4_68277)) * 0.46)), TX(235), Value((num(h4_68277) * 0.5)), TX(235), Value(((-num(h4_68277)) * 0.22)), TX(235), Value((num(h4_68277) * 0.82)), TX(2035), Value(((-num(h4_68277)) * 0.28)), TX(235), h4_68277, TX(2032), Value((num(h4_68277) * 0.28)), TX(2035), Value((num(h4_68277) * 0.22)), TX(235), Value((num(h4_68277) * 0.82)), TX(480), Value((num(h4_68277) * 0.46)), TX(235), Value((num(h4_68277) * 0.5)), TX(235), Value((num(h4_68277) * 0.36)), TX(7124)}), TX(7575), G.INK5_1952, Value(0.01)}; invoke(t145051, NM(248), SITE(99861), t145052, uint32_t(4)); }); });
{ double n3_68278 = 0.0;
for (; (n3_68278 < 5.0); (n3_68278 = (n3_68278 + 1.0))) {
(void)({ const Value t145054 = p_68276; ({ const Value t145055[] = {listed({listed({Value(((-num(h4_68277)) * 0.34)), Value((num(h4_68277) * (0.12 + (n3_68278 * 0.15))))}), listed({Value((num(h4_68277) * 0.34)), Value((num(h4_68277) * (0.1 + (n3_68278 * 0.15))))})}), TX(7576), Value(0.007)}; invoke(t145054, NM(204), SITE(99862), t145055, uint32_t(3)); }); });
} }
(void)({ const Value t145056 = p_68276; ({ const Value t145057[] = {TX(7577), Value(0.0), Value((num(h4_68277) * 0.34)), Value((num(h4_68277) * 0.18)), TX(7578)}; invoke(t145056, NM(153), SITE(99863), t145057, uint32_t(5)); }); });
for (Walk t145058(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t145058.next();) { const Value t145059 = listOf(t145058.now()); Value a2_68279 = element(t145059, 0.0); Value b_68280 = element(t145059, 1.0);
(void)({ const Value t145060 = p_68276; ({ const Value t145061[] = {Value((num(a2_68279) * num(h4_68277))), Value((num(b_68280) * num(h4_68277))), Value(function(w10825, "", 1, {h4_68277}, 2))}; invoke(t145060, NM(419), SITE(99864), t145061, uint32_t(3)); }); });
}
return undefined;
}
// up 61078
Value w11081(const Call& c) { (void)c;      
return TX(7631);
}
// function 62887
Value w11183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70412 = c[0]; 
return ({ const Value t149871[] = {add(s2_70412, Value(20.0))}; call(G.firBig_2179, undefined, t149871, uint32_t(1)); });
}
// function 67824
Value w11215(const Call& c) { (void)c;     Value __70633 = c[0]; Value e_70634 = c[1]; 
return listed({add(Value(6.0), e_70634), Value((8.0 - (double(i32(num(e_70634)) & i32(1.0)) * 0.5)))});
}
// has 69038
Value w11349(const Call& c) { (void)c;     Value R5_71429 = c[0]; 
return get(R5_71429, NM(1953), SITE(104136));
}
// flock 69936
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71810 = c[0]; Value q2_71811 = c[1]; Value T6_71812 = c[2]; 
if (!truthy(({ const Value t153225[] = {K2_71810}; call(G.out4_2323, undefined, t153225, uint32_t(1)); }))) {
return undefined;
}
Value g_71813 = ({ const Value t153226[] = {K2_71810, Value(40.0), Value(0.35), Value((num(({ const Value t153227 = T6_71812; ({ const Value t153228[] = {Value(1.0)}; invoke(t153227, NM(158), SITE(104587), t153228, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t153226, uint32_t(4)); });
{ double e_71814 = 0.0;
for (; (e_71814 < 16.0); (e_71814 = (e_71814 + 1.0))) {
(void)({ const Value t153230 = K2_71810; ({ const Value t153231[] = {TX(1589), Value(({ Value t153236 = ({ Value t153232 = get(q2_71811, NM(78), SITE(104588)); add(t153232, get(g_71813, NM(7), SITE(104589))); }); (num(t153236) - ({ Value t153235 = get(g_71813, NM(145), SITE(104590)); (num(t153235) * ({ double t153234 = (2.0 + (e_71814 * 0.95)); (t153234 + (0.5 * num(({ const Value t153233[] = {get(q2_71811, NM(141), SITE(104591)), Value(e_71814)}; call(G.hash_264, undefined, t153233, uint32_t(2)); })))); })); })); })), get(q2_71811, NM(139), SITE(104592)), made(SHAPE(1826), {get(g_71813, NM(145), SITE(104593)), Value(({ double t153237 = (num(get(g_71813, NM(111), SITE(104594))) * 3.0); (t153237 + (e_71814 * 1.7)); })), ((Jmod(e_71814, 5.0) == 0.0) ? TX(2180) : TX(1391))})}; invoke(t153230, NM(1114), SITE(104595), t153231, uint32_t(4)); }); });
} }
(void)({ const Value t153238[] = {K2_71810, q2_71811, ({ Value t153239 = get(g_71813, NM(7), SITE(104596)); add(t153239, Value((num(get(g_71813, NM(145), SITE(104597))) * 1.6))); }), made(SHAPE(1827), {Value((num(get(g_71813, NM(111), SITE(104598))) * 4.4)), get(g_71813, NM(145), SITE(104599)), TX(1293), Value(2.0), TX(1498)})}; call(G.one3_2326, undefined, t153238, uint32_t(4)); });
(void)({ const Value t153240 = K2_71810; ({ const Value t153241[] = {TX(869), Value(({ Value t153243 = ({ Value t153242 = get(q2_71811, NM(78), SITE(104600)); add(t153242, get(g_71813, NM(7), SITE(104601))); }); (num(t153243) - (num(get(g_71813, NM(145), SITE(104602))) * 19.5)); })), get(q2_71811, NM(139), SITE(104603)), made(SHAPE(472), {get(g_71813, NM(145), SITE(104604)), Value((num(get(g_71813, NM(111), SITE(104605))) * 5.0)), TX(1963), Value((num(get(K2_71810, NM(154), SITE(104606))) * 5.0))})}; invoke(t153240, NM(1114), SITE(104607), t153241, uint32_t(4)); }); });
return undefined;
}
// room 70334
Value w11475(const Call& c) { (void)c;      
return made(SHAPE(1832), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(99)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// rig 70675
Value w11530(const Call& c) { Globals& G = *now_; (void)c;     Value name_72153 = c[0]; Value high4_72154 = c[1]; Value box11_72155 = c[2]; Value ribs3_72156 = c[3]; 
(void)({ Value t153906 = G.RIG_2382; ({ const Value t153905 = listed({({ const Value t153903[] = {box11_72155}; call(G.P24_2355, undefined, t153903, uint32_t(1)); }), ({ const Value t153904[] = {ribs3_72156}; call(G.P24_2355, undefined, t153904, uint32_t(1)); })}); put(t153906, name_72153, t153905); t153905; }); });
(void)({ Value t153911 = made(SHAPE(1835), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7808), TX(7809), TX(7810), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2379, TX(7811)}); f2707(name_72153, t153911, made(SHAPE(1836), {Value(3.4), Value((-12.3)), high4_72154, ({ const Value t153907[] = {({ const Value t153908[] = {box11_72155, Value((-3.0))}; call(G.slide2_2347, undefined, t153908, uint32_t(2)); })}; call(G.P24_2355, undefined, t153907, uint32_t(1)); }), ({ const Value t153909[] = {({ const Value t153910[] = {ribs3_72156, Value((-3.0))}; call(G.slide2_2347, undefined, t153910, uint32_t(2)); })}; call(G.P24_2355, undefined, t153909, uint32_t(1)); }), TX(7812), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// marina 74840
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73800 = c[0]; Value i_73801 = c[1]; Value T6_73802 = c[2]; 
Value o_73803 = ({ const Value t158169[] = {K2_73800, i_73801, T6_73802, Value(0.0), Value(1.0)}; call(G.afloat2_2234, undefined, t158169, uint32_t(5)); });
if (!truthy(o_73803)) {
return undefined;
}
Value P15_73804 = ({ const Value t158170[] = {K2_73800, get(o_73803, NM(571), SITE(107585)), made(SHAPE(932), {Value(Jmax(1.0, (2.6 / num(get(o_73803, NM(265), SITE(107586))))))})}; call(G.kit3_2511, undefined, t158170, uint32_t(3)); });
(void)({ const Value t158171 = P15_73804; ({ const Value t158172[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t158171, NM(113), SITE(107587), t158172, uint32_t(5)); }); });
{ double e_73805 = 0.0;
for (; (e_73805 < 3.0); (e_73805 = (e_73805 + 1.0))) {
{
double a2_73806 = ((-44.0) + (e_73805 * 19.0));
(void)({ const Value t158174 = P15_73804; ({ const Value t158175[] = {({ const Value t158176 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t158177[] = {Value(function(w11852, "", 1, {Value(a2_73806)}, 2))}; invoke(t158176, NM(16), SITE(107588), t158177, uint32_t(1)); }); }), get(P15_73804, NM(269), SITE(107589)), Value(1.0)}; invoke(t158174, NM(276), SITE(107590), t158175, uint32_t(3)); }); });
(void)({ const Value t158178 = P15_73804; ({ const Value t158179[] = {listed({listed({Value((a2_73806 - 1.0)), Value(4.0)}), listed({Value((a2_73806 + 8.4)), Value(5.2)}), listed({Value((a2_73806 + 17.8)), Value(4.0)}), listed({Value((a2_73806 + 17.8)), Value(3.6)}), listed({Value((a2_73806 - 1.0)), Value(3.6)})}), ({ const Value t158180 = P15_73804; ({ const Value t158181[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t158180, NM(279), SITE(107591), t158181, uint32_t(1)); }); })}; invoke(t158178, NM(275), SITE(107592), t158179, uint32_t(2)); }); });
{ double q2_73808 = 0.0;
for (; (q2_73808 < 3.0); (q2_73808 = (q2_73808 + 1.0))) {
{
double b_73809 = ((a2_73806 + 0.6) + (q2_73808 * 5.7)); double h4_73810 = (0.9 + (0.3 * num(({ const Value t158183[] = {get(i_73801, NM(137), SITE(107593)), Value(e_73805), Value(q2_73808)}; call(G.hash_264, undefined, t158183, uint32_t(3)); }))));
(void)({ const Value t158184 = P15_73804; ({ const Value t158185[] = {listed({listed({Value(b_73809), Value(0.1)}), listed({Value((b_73809 - 0.2)), Value(h4_73810)}), listed({Value((b_73809 + 3.4)), Value(h4_73810)}), listed({Value((b_73809 + 4.8)), Value(0.8)}), listed({Value((b_73809 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t158184, NM(275), SITE(107594), t158185, uint32_t(2)); }); });
(void)({ const Value t158186 = P15_73804; ({ const Value t158187[] = {listed({listed({Value((b_73809 + 0.9)), Value(h4_73810)}), listed({Value((b_73809 + 1.3)), Value((h4_73810 + 0.8))}), listed({Value((b_73809 + 2.8)), Value((h4_73810 + 0.7))}), listed({Value((b_73809 + 3.4)), Value(h4_73810)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t158186, NM(275), SITE(107595), t158187, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t158188 = P15_73804; ({ const Value t158189[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t158188, NM(113), SITE(107596), t158189, uint32_t(5)); }); });
(void)({ const Value t158190 = P15_73804; ({ const Value t158191[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t158190, NM(113), SITE(107597), t158191, uint32_t(5)); }); });
(void)({ const Value t158192 = P15_73804; ({ const Value t158193[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_73801, NM(137), SITE(107598)), made(SHAPE(505), {Value(0.9)})}; invoke(t158192, NM(284), SITE(107599), t158193, uint32_t(10)); }); });
(void)({ const Value t158194 = P15_73804; ({ const Value t158195[] = {TX(8179), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t158194, NM(39), SITE(107600), t158195, uint32_t(5)); }); });
{ double e_73811 = 0.0;
for (; (e_73811 < 6.0); (e_73811 = (e_73811 + 1.0))) {
(void)({ const Value t158197 = P15_73804; ({ const Value t158198[] = {Value((17.0 + (e_73811 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t158197, NM(287), SITE(107601), t158198, uint32_t(4)); }); });
} }
for (Walk t158199(listed({Value(36.0), Value(41.0)})); t158199.next();) { Value a2_73812 = t158199.now();
(void)({ const Value t158200 = P15_73804; ({ const Value t158201[] = {listed({listed({listed({a2_73812, Value(0.0)}), listed({a2_73812, Value(11.0)})}), listed({listed({a2_73812, Value(2.0)}), listed({add(a2_73812, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t158200, NM(276), SITE(107602), t158201, uint32_t(3)); }); });
}
(void)({ const Value t158202 = P15_73804; ({ const Value t158203[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t158202, NM(275), SITE(107603), t158203, uint32_t(2)); }); });
(void)({ const Value t158204 = P15_73804; ({ const Value t158205[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t158204, NM(275), SITE(107604), t158205, uint32_t(2)); }); });
(void)({ const Value t158206[] = {K2_73800, P15_73804, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_477, undefined, t158206, uint32_t(5)); });
(void)({ const double t158207 = 1.0; set(get(K2_73800, NM(160), SITE(107605)), NM(30), Value(t158207), SITE(107606)); t158207; });
return undefined;
}
// openpit 75268
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74040 = c[0]; Value i_74041 = c[1]; Value T6_74042 = c[2]; 
Value P15_74043 = ({ const Value t158896[] = {K2_74040, T6_74042, made(SHAPE(1428), {({ const Value t158897 = K2_74040; ({ const Value t158898[] = {Value(0.3), get(T6_74042, NM(265), SITE(108031))}; invoke(t158897, NM(34), SITE(108032), t158898, uint32_t(2)); }); }), Value((less(({ const Value t158899 = T6_74042; ({ const Value t158900[] = {Value(1.0)}; invoke(t158899, NM(158), SITE(108033), t158900, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158896, uint32_t(3)); }); Value s2_74044 = get(i_74041, NM(137), SITE(108034)); double w_74045 = 520.0; double n3_74046 = 9.0; Value l_74047 = listed({listed({Value(((-w_74045) * 1.3)), Value((-190.0))})});
{ double e_74051 = 0.0;
for (; (e_74051 <= 22.0); (e_74051 = (e_74051 + 1.0))) {
{
double u_74052 = (e_74051 / 22.0);
(void)({ const Value t158902 = l_74047; ({ const Value t158903[] = {listed({Value(((-w_74045) + ((2.0 * w_74045) * u_74052))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_74052)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t158904[] = {s2_74044, Value(e_74051)}; call(G.hash_264, undefined, t158904, uint32_t(2)); }))))))})}; invoke(t158902, NM(2), SITE(108035), t158903, uint32_t(1)); }); });
}
} }
(void)({ const Value t158905 = l_74047; ({ const Value t158906[] = {listed({Value((w_74045 * 1.3)), Value((-190.0))})}; invoke(t158905, NM(2), SITE(108036), t158906, uint32_t(1)); }); });
(void)({ const Value t158907 = P15_74043; ({ const Value t158908[] = {l_74047, ({ const Value t158909 = K2_74040; ({ const Value t158910[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t158909, NM(310), SITE(108037), t158910, uint32_t(2)); }); })}; invoke(t158907, NM(275), SITE(108038), t158908, uint32_t(2)); }); });
(void)({ const Value t158911 = get(K2_74040, NM(160), SITE(108039)); invoke(t158911, NM(35), SITE(108040), nullptr, uint32_t(0)); });
(void)({ const Value t158912 = P15_74043; ({ const Value t158913[] = {l_74047}; invoke(t158912, NM(274), SITE(108041), t158913, uint32_t(1)); }); });
(void)({ const Value t158914 = get(K2_74040, NM(160), SITE(108042)); invoke(t158914, NM(317), SITE(108043), nullptr, uint32_t(0)); });
Value cut3_74048 = Value(array()); Value C7_74049 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_74053 = box(Value(0.0));
for (bool t158915 = false;; t158915 = true) { if (t158915) { e_74053 = box(e_74053->v); (e_74053->v = Value((num(e_74053->v) + 1.0)));
 } if (!less(e_74053->v, Value(n3_74046), 0)) break;
{
double u0_74054 = (num(e_74053->v) / n3_74046); double u1_74055 = (num(add(e_74053->v, Value(1.0))) / n3_74046);
(void)({ const Value t158916 = cut3_74048; ({ const Value t158917[] = {listed({Value(u0_74054), Value(u1_74055)})}; invoke(t158916, NM(2), SITE(108044), t158917, uint32_t(1)); }); });
double a2_74058 = f11889(u0_74054); double b_74059 = f11889(u1_74055);
(void)({ const Value t158918 = P15_74043; ({ const Value t158919[] = {listed({listed({Value(((-b_74059) + f11891(1.0, s2_74044, e_74053))), Value(f11890(u1_74055))}), listed({Value(((-b_74059) * 0.5)), Value(({ double t158920 = (f11890(u1_74055) + 7.0); (t158920 + f11891(2.0, s2_74044, e_74053)); }))}), listed({Value(0.0), Value((f11890(u1_74055) + 10.0))}), listed({Value((b_74059 * 0.5)), Value(({ double t158921 = (f11890(u1_74055) + 6.0); (t158921 + f11891(3.0, s2_74044, e_74053)); }))}), listed({Value((b_74059 + f11891(4.0, s2_74044, e_74053))), Value(f11890(u1_74055))}), listed({Value(a2_74058), Value(f11890(u0_74054))}), listed({Value((a2_74058 * 0.5)), Value((f11890(u0_74054) + 6.0))}), listed({Value(0.0), Value((f11890(u0_74054) + 9.0))}), listed({Value(((-a2_74058) * 0.5)), Value((f11890(u0_74054) + 6.0))}), listed({Value((-a2_74058)), Value(f11890(u0_74054))})}), ({ const Value t158922 = K2_74040; ({ const Value t158923[] = {({ const Value t158924 = element(C7_74049, e_74053->v); ({ const Value t158925[] = {Value(function(w11892, "", 1, {Value(reinterpret_cast<uint64_t>(e_74053), 0)}, 2))}; invoke(t158924, NM(16), SITE(108045), t158925, uint32_t(1)); }); }), Value(0.7)}; invoke(t158922, NM(310), SITE(108046), t158923, uint32_t(2)); }); }), Value(false)}; invoke(t158918, NM(275), SITE(108047), t158919, uint32_t(3)); }); });
(void)({ const Value t158926 = P15_74043; ({ const Value t158927[] = {listed({listed({listed({Value((-b_74059)), Value(f11890(u1_74055))}), listed({Value(((-b_74059) * 0.5)), Value((f11890(u1_74055) + 7.0))}), listed({Value(0.0), Value((f11890(u1_74055) + 10.0))}), listed({Value((b_74059 * 0.5)), Value((f11890(u1_74055) + 6.0))}), listed({Value(b_74059), Value(f11890(u1_74055))})})}), ({ const Value t158928 = K2_74040; ({ const Value t158929[] = {({ const Value t158930 = get(K2_74040, NM(192), SITE(108048)); ({ const Value t158931[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t158930, NM(297), SITE(108049), t158931, uint32_t(1)); }); }), Value(0.5)}; invoke(t158928, NM(263), SITE(108050), t158929, uint32_t(2)); }); }), Value(0.8)}; invoke(t158926, NM(276), SITE(108051), t158927, uint32_t(3)); }); });
}
} }
(void)({ const Value t158932 = P15_74043; ({ const Value t158933[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t158932, NM(280), SITE(108052), t158933, uint32_t(2)); }); });
(void)({ const Value t158934 = get(K2_74040, NM(160), SITE(108053)); invoke(t158934, NM(40), SITE(108054), nullptr, uint32_t(0)); });
(void)({ cut3_74048; undefined; });
double t_74050 = (num(get(K2_74040, NM(154), SITE(108055))) * 3.0);
{ double e_74065 = 0.0;
for (; (e_74065 < 5.0); (e_74065 = (e_74065 + 1.0))) {
{
double k_74066 = double(i32((2.0 + (e_74065 * 1.5))) | i32(0.0)); double W9_74067 = (60.0 + (210.0 * Jpow((k_74066 / n3_74046), 0.8))); double x_74068 = (Jmod((Jmod(({ double t158936 = (t_74050 * (truthy(double(i32(e_74065) & i32(1.0))) ? 1.0 : (-1.0))); (t158936 + (e_74065 * 170.0)); }), (2.0 * W9_74067)) + (2.0 * W9_74067)), (2.0 * W9_74067)) - W9_74067);
(void)({ const Value t158937 = P15_74043; ({ const Value t158938[] = {Value(x_74068), Value((((-40.0) + ((232.0 * k_74066) / n3_74046)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t158937, NM(113), SITE(108056), t158938, uint32_t(6)); }); });
(void)({ const Value t158939 = P15_74043; ({ const Value t158940[] = {Value((x_74068 + (truthy(double(i32(e_74065) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_74066) / n3_74046))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t158939, NM(287), SITE(108057), t158940, uint32_t(4)); }); });
}
} }
(void)({ const Value t158941 = P15_74043; ({ const Value t158942[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t158941, NM(287), SITE(108058), t158942, uint32_t(3)); }); });
(void)({ const Value t158943 = P15_74043; ({ const Value t158944[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t158943, NM(287), SITE(108059), t158944, uint32_t(3)); }); });
return undefined;
}
// function 76496
Value w12034(const Call& c) { (void)c;   const Value K2_74839 = c.fn->held_()[0]; const Value q2_74840 = c.fn->held_()[1];  Value X_74845 = c[0]; 
return ({ const Value t160882 = get(K2_74839, NM(79), SITE(109263)); ({ const Value t160883[] = {X_74845, get(q2_74840, NM(139), SITE(109264))}; invoke(t160882, NM(54), SITE(109265), t160883, uint32_t(2)); }); });
}
// cars3 76875
Value w12080(const Call& c) { (void)c;     Value K2_75093 = c[0]; Value i_75094 = c[1]; Value z_75095 = c[2]; Value l_75096 = c[3]; 
for (Walk t161520(l_75096); t161520.next();) { const Value t161521 = listOf(t161520.now()); Value d_75097 = element(t161521, 0.0); Value k_75098 = element(t161521, 1.0); Value paint4_75099 = element(t161521, 2.0); Value t161522 = element(t161521, 3.0); if (t161522.undef()) t161522 = Value(1.0); Value dir_75100 = t161522; Value t161523 = element(t161521, 4.0); if (t161523.undef()) t161523 = Value(4.7); Value len3_75101 = t161523;
(void)({ const Value t161524 = K2_75093; ({ const Value t161525[] = {made(SHAPE(507), {k_75098, add(get(i_75094, NM(78), SITE(109687)), d_75097), dir_75100, Value(0.0), len3_75101, paint4_75099, Value(0.0), Value(1.0), Value(true)}), z_75095, Value(function(w12081, "", 1, {z_75095, K2_75093}, 2))}; invoke(t161524, NM(1583), SITE(109688), t161525, uint32_t(3)); }); });
}
return undefined;
}
// over32 77638
Value w12135(const Call& c) { (void)c;     Value first4_75511 = c[0]; 
return Value(function(w12136, "", 9, {first4_75511}, 2));
}
// h4 78329
Value f12186(double n3_75769, Value s2_75765) { Globals& G = *now_; 
return ({ const Value t162978[] = {s2_75765, Value(n3_75769)}; call(G.hash_264, undefined, t162978, uint32_t(2)); });
}
// plantain 78402
Value w12213(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163061[] = {Value(5.0), G.banana_2601}; call(G.set6_2586, undefined, t163061, uint32_t(2)); });
}
// function 78858
Value w12284(const Call& c) { (void)c;   const Value T6_76102 = c.fn->held_()[0];  Value o_76105 = c[0]; 
return ({ const Value t163465 = T6_76102; ({ const Value t163466[] = {o_76105}; invoke(t163465, NM(182), SITE(110716), t163466, uint32_t(1)); }); });
}
// picnic 79243
Value w12338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76407 = c[0]; Value q2_76408 = c[1]; Value T6_76409 = c[2]; 
Value P15_76410 = ({ const Value t164412[] = {K2_76407, q2_76408, T6_76409}; call(G.straight2_2630, undefined, t164412, uint32_t(3)); }); Value stone3_76411 = ({ const Value t164413 = T6_76409; ({ const Value t164414[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t164413, NM(182), SITE(111307), t164414, uint32_t(1)); }); });
(void)({ double t164415 = (num(get(q2_76408, NM(78), SITE(111308))) - 1.4); Value t164416 = add(get(q2_76408, NM(139), SITE(111309)), Value(1.0)); Value t164417 = get(q2_76408, NM(141), SITE(111310)); f2923(K2_76407, TX(2175), Value(t164415), t164416, Value(4.6), t164417, Value(function(w12339, "", 1, {T6_76409}, 2)), undefined, undefined); });
(void)({ const Value t164418 = P15_76410; ({ const Value t164419[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_76411}; invoke(t164418, NM(113), SITE(111311), t164419, uint32_t(5)); }); });
(void)({ const Value t164420 = P15_76410; ({ const Value t164421[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_76411}; invoke(t164420, NM(113), SITE(111312), t164421, uint32_t(5)); }); });
for (Walk t164422(listed({Value((-1.5)), Value(1.1)})); t164422.next();) { Value a2_76413 = t164422.now();
(void)({ const Value t164423 = P15_76410; ({ const Value t164424[] = {a2_76413, Value(0.0), Value(0.5), Value(0.42), stone3_76411}; invoke(t164423, NM(113), SITE(111313), t164424, uint32_t(5)); }); });
}
if (less(({ const Value t164425 = T6_76409; ({ const Value t164426[] = {Value(2.0)}; invoke(t164425, NM(158), SITE(111314), t164426, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t164427[] = {K2_76407, ({ const Value t164428[] = {K2_76407, get(q2_76408, NM(141), SITE(111315)), Value((-0.6))}; call(G.day10_2613, undefined, t164428, uint32_t(3)); }), Value(function(w12340, "", 0, {K2_76407, q2_76408, T6_76409}, 2))}; call(G.show_2615, undefined, t164427, uint32_t(3)); });
}
(void)({ const Value t164429 = P15_76410; ({ const Value t164430[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t164431 = T6_76409; ({ const Value t164432[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t164431, NM(182), SITE(111316), t164432, uint32_t(1)); }); })}; invoke(t164429, NM(113), SITE(111317), t164430, uint32_t(5)); }); });
return undefined;
}
// school 79480
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76558 = c[0]; Value i_76559 = c[1]; Value T6_76560 = c[2]; 
if (!truthy(({ const Value t164795[] = {K2_76558, i_76559, Value((-40.0)), Value(40.0)}; call(G.wide2_2651, undefined, t164795, uint32_t(4)); }))) {
return undefined;
}
Value P15_76561 = ({ const Value t164796[] = {K2_76558, i_76559, T6_76560}; call(G.at8_2650, undefined, t164796, uint32_t(3)); }); Value wall6_76562 = element(G.STRONG_2621, 7.0); double lit8_76563 = (num(({ const Value t164797[] = {K2_76558}; call(G.lampOn2_2648, undefined, t164797, uint32_t(1)); })) * 0.3);
for (Walk t164798(listed({Value((-22.0)), Value(2.0)})); t164798.next();) { Value x_76564 = t164798.now();
{
(void)({ const Value t164799[] = {K2_76558, P15_76561, get(T6_76560, NM(270), SITE(111570)), add(get(i_76559, NM(137), SITE(111571)), x_76564), made(SHAPE(1967), {x_76564, Value(19.0), Value(3.0), wall6_76562, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit8_76563), Value(true)})}; call(G.tinhouse_7305, undefined, t164799, uint32_t(5)); });
(void)({ const Value t164800 = P15_76561; ({ const Value t164801[] = {x_76564, Value(0.0), Value(19.0), Value(0.9), ({ const Value t164802 = T6_76560; ({ const Value t164803[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t164802, NM(270), SITE(111572), t164803, uint32_t(1)); }); }), Value(false)}; invoke(t164800, NM(113), SITE(111573), t164801, uint32_t(6)); }); });
}
}
(void)({ const Value t164804 = P15_76561; ({ const Value t164805[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T6_76560, NM(49), SITE(111574)), Value(1.2)}; invoke(t164804, NM(276), SITE(111575), t164805, uint32_t(3)); }); });
{
double w_76565 = (num(get(K2_76558, NM(154), SITE(111576))) * 3.0); Value l_76566 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_76567 = 0.0;
for (; (e_76567 <= 6.0); (e_76567 = (e_76567 + 1.0))) {
(void)({ const Value t164807 = l_76566; ({ const Value t164808[] = {listed({Value((24.0 + (e_76567 * 0.45))), Value((7.8 + (0.16 * std::sin((w_76565 - e_76567)))))})}; invoke(t164807, NM(2), SITE(111577), t164808, uint32_t(1)); }); });
} }
{ double e_76568 = 6.0;
for (; (e_76568 >= 0.0); (e_76568 = (e_76568 - 1.0))) {
(void)({ const Value t164810 = l_76566; ({ const Value t164811[] = {listed({Value((24.0 + (e_76568 * 0.45))), Value((6.4 + (0.16 * std::sin((w_76565 - e_76568)))))})}; invoke(t164810, NM(2), SITE(111578), t164811, uint32_t(1)); }); });
} }
(void)({ const Value t164812 = P15_76561; ({ const Value t164813[] = {l_76566, ({ const Value t164814 = T6_76560; ({ const Value t164815[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t164814, NM(270), SITE(111579), t164815, uint32_t(1)); }); })}; invoke(t164812, NM(275), SITE(111580), t164813, uint32_t(2)); }); });
}
if (less(({ const Value t164816 = T6_76560; ({ const Value t164817[] = {Value(2.0)}; invoke(t164816, NM(158), SITE(111581), t164817, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t164818 = P15_76561; ({ const Value t164819[] = {TX(8392), Value(11.5), Value(3.2), Value(1.05), ({ const Value t164820 = K2_76558; ({ const Value t164821[] = {G.WHITE13_2618, Value(0.85)}; invoke(t164820, NM(263), SITE(111582), t164821, uint32_t(2)); }); })}; invoke(t164818, NM(39), SITE(111583), t164819, uint32_t(5)); }); });
}
(void)f2917(K2_76558, P15_76561, get(T6_76560, NM(270), SITE(111584)), (-25.0), 0.8);
(void)({ double t164822 = (num(get(i_76559, NM(78), SITE(111585))) - 1.4); double t164823 = (num(get(i_76559, NM(139), SITE(111586))) - 3.0); Value t164824 = get(i_76559, NM(137), SITE(111587)); f2923(K2_76558, TX(2121), Value(t164822), Value(t164823), Value(7.0), t164824, get(T6_76560, NM(270), SITE(111588)), undefined, undefined); });
(void)({ const Value t164825[] = {K2_76558, ({ const Value t164826[] = {K2_76558, get(i_76559, NM(137), SITE(111589)), Value(1.4)}; call(G.day10_2613, undefined, t164826, uint32_t(3)); }), Value(function(w12370, "", 0, {K2_76558, i_76559}, 2))}; call(G.show_2615, undefined, t164825, uint32_t(3)); });
return undefined;
}
// function 80932
Value w12505(const Call& c) { (void)c;   const Value P15_77201 = c.fn->held_()[0]; const Value K2_77203 = c.fn->held_()[1]; const Value S37_77200 = c.fn->held_()[2]; const Value mat5_77202 = c.fn->held_()[3];   
(void)({ const Value t166892 = P15_77201; ({ const Value t166893[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t166894 = K2_77203; ({ const Value t166895[] = {({ const Value t166896 = K2_77203; ({ const Value t166897[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t166898 = (num(get(K2_77203, NM(154), SITE(112968))) * 5.0); add(Value(t166898), get(S37_77200, NM(141), SITE(112969))); }))))))}; invoke(t166896, NM(264), SITE(112970), t166897, uint32_t(3)); }); }), Value(0.9)}; invoke(t166894, NM(263), SITE(112971), t166895, uint32_t(2)); }); }), Value(false)}; invoke(t166892, NM(113), SITE(112972), t166893, uint32_t(6)); }); });
{ double e_77204 = 0.0;
for (; (e_77204 < 6.0); (e_77204 = (e_77204 + 1.0))) {
(void)({ const Value t166900 = P15_77201; ({ const Value t166901[] = {listed({listed({Value(((-0.75) + (e_77204 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_77204 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_77204 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_77204 * 0.26))), Value(0.84)})}), ({ const Value t166902[] = {(truthy(double(i32(num(get(S37_77200, NM(141), SITE(112973)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_77202, undefined, t166902, uint32_t(1)); }), get(S37_77200, NM(34), SITE(112974))}; invoke(t166900, NM(275), SITE(112975), t166901, uint32_t(3)); }); });
} }
return undefined;
}
// banyan 81505
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77535 = c[0]; 
Value m3_77536 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_77539 = 0.0;
for (; (i_77539 < 7.0); (i_77539 = (i_77539 + 1.0))) {
{
double u_77540 = (((i_77539 / 6.0) * 2.0) - 1.0);
(void)({ const Value t167628 = m3_77536; ({ const Value t167629[] = {({ const Value t167630[] = {Value(({ double t167631 = (num(s2_77535) * 13.0); (t167631 + i_77539); })), Value((u_77540 * 0.52)), Value(((0.66 - ((0.12 * u_77540) * u_77540)) + (0.06 * num(({ const Value t167632[] = {s2_77535, Value(i_77539)}; call(G.hash_264, undefined, t167632, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2721, undefined, t167630, uint32_t(7)); })}; invoke(t167628, NM(2), SITE(113357), t167629, uint32_t(1)); }); });
}
} }
(void)({ const Value t167633 = m3_77536; ({ const Value t167634[] = {({ const Value t167635[] = {s2_77535, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2721, undefined, t167635, uint32_t(7)); })}; invoke(t167633, NM(2), SITE(113358), t167634, uint32_t(1)); }); });
Value ropes_77537 = Value(array());
{ double i_77541 = 0.0;
for (; (i_77541 < 10.0); (i_77541 = (i_77541 + 1.0))) {
{
double x_77542 = ((((i_77541 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_77542) > 0.12)) {
(void)({ const Value t167637 = ropes_77537; ({ const Value t167638[] = {({ const Value t167639[] = {Value(x_77542), Value(0.55), Value((x_77542 + (0.015 * (num(({ const Value t167640[] = {s2_77535, Value(i_77541), Value(3.0)}; call(G.hash_264, undefined, t167640, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t167642[] = {s2_77535, Value(i_77541), Value(5.0)}; call(G.hash_264, undefined, t167642, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t167641[] = {s2_77535, Value(i_77541), Value(6.0)}; call(G.hash_264, undefined, t167641, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2718, undefined, t167639, uint32_t(5)); })}; invoke(t167637, NM(2), SITE(113359), t167638, uint32_t(1)); }); });
}
}
} }
Value g_77538 = ({ const Value t167643[] = {({ Arr* t167644 = array(2); spread(t167644, m3_77536); spread(t167644, ropes_77537); Value{t167644}; })}; call(G.many3_2717, undefined, t167643, uint32_t(1)); });
(void)({ const Value t167646 = ({ const Value t167645[] = {m3_77536}; call(G.many3_2717, undefined, t167645, uint32_t(1)); }); set(g_77538, NM(1921), t167646, SITE(113360)); t167646; });
(void)({ const Value t167649 = ({ Value t167648 = get(g_77538, NM(1921), SITE(113361)); ({ const Value t167647 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(t167648, NM(230), t167647, SITE(113362)); t167647; }); }); set(g_77538, NM(230), t167649, SITE(113363)); t167649; });
(void)({ const double t167650 = 24.0; set(g_77538, NM(1532), Value(t167650), SITE(113364)); t167650; });
(void)({ const Value t167651 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_77538, NM(363), t167651, SITE(113365)); t167651; });
return g_77538;
}
// lampRow 82297
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77716 = c[0]; Value P15_77717 = c[1]; Value l_77718 = c[2]; Value q2_77719 = c[3]; Value t167980 = c[4]; if (t167980.undef()) t167980 = Value(1.0); Value a2_77720 = t167980; Value t167981 = c[5]; if (t167981.undef()) t167981 = Value(0.9); Value r_77721 = t167981; 
Value n3_77722 = get(get(K2_77716, NM(192), SITE(113552)), NM(224), SITE(113553));
if (less(n3_77722, Value(0.01), 0)) {
return undefined;
}
const Value t167982 = K2_77716; needObject(t167982); Value c2_77723 = get(t167982, NM(160), SITE(113554)); Value w_77724 = ({ const Value t167983[] = {Value((0.14 * num(get(P15_77717, NM(265), SITE(113555))))), Value(1.2), Value(2.6)}; call(G.clamp4_260, undefined, t167983, uint32_t(3)); });
for (Walk t167984(l_77718); t167984.next();) { const Value t167985 = listOf(t167984.now()); Value x_77725 = element(t167985, 0.0); Value y_77726 = element(t167985, 1.0);
{
if (truthy(r_77721)) {
(void)({ const Value t167986[] = {K2_77716, ({ const Value t167987 = P15_77717; ({ const Value t167988[] = {x_77725}; invoke(t167987, NM(114), SITE(113556), t167988, uint32_t(1)); }); }), ({ const Value t167989 = P15_77717; ({ const Value t167990[] = {y_77726}; invoke(t167989, NM(271), SITE(113557), t167990, uint32_t(1)); }); }), Value(((num(r_77721) * num(get(P15_77717, NM(265), SITE(113558)))) + 3.0)), q2_77719, Value(((0.32 * num(n3_77722)) * num(a2_77720)))}; call(G.glow3_2708, undefined, t167986, uint32_t(6)); });
}
(void)({ const Value t167995 = ({ const Value t167991 = K2_77716; ({ const Value t167992[] = {({ const Value t167993 = K2_77716; ({ const Value t167994[] = {q2_77719, G.WHITE15_2697, Value(0.3)}; invoke(t167993, NM(264), SITE(113559), t167994, uint32_t(3)); }); }), Value((num(n3_77722) * num(a2_77720)))}; invoke(t167991, NM(263), SITE(113560), t167992, uint32_t(2)); }); }); set(c2_77723, NM(27), t167995, SITE(113561)); t167995; });
(void)({ const Value t167996 = c2_77723; ({ const Value t167997[] = {Value(({ Value t168000 = ({ const Value t167998 = P15_77717; ({ const Value t167999[] = {x_77725}; invoke(t167998, NM(114), SITE(113562), t167999, uint32_t(1)); }); }); (num(t168000) - (num(w_77724) / 2.0)); })), Value(({ Value t168003 = ({ const Value t168001 = P15_77717; ({ const Value t168002[] = {y_77726}; invoke(t168001, NM(271), SITE(113563), t168002, uint32_t(1)); }); }); (num(t168003) - (num(w_77724) / 2.0)); })), w_77724, w_77724}; invoke(t167996, NM(46), SITE(113564), t167997, uint32_t(4)); }); });
}
}
return undefined;
}
// shrinerock 82784
Value w12656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78071 = c[0]; Value i_78072 = c[1]; Value T6_78073 = c[2]; 
Value P15_78074 = ({ const Value t169135[] = {K2_78071, get(T6_78073, NM(114), SITE(114291)), add(get(T6_78073, NM(8), SITE(114292)), Value(2.0)), get(T6_78073, NM(265), SITE(114293)), get(T6_78073, NM(49), SITE(114294))}; call(G.pen5_2707, undefined, t169135, uint32_t(5)); }); const Value t169136 = T6_78073; needObject(t169136); Value r_78075 = get(t169136, NM(158), SITE(114295)); const Value t169137 = K2_78071; needObject(t169137); Value c2_78076 = get(t169137, NM(160), SITE(114296));
(void)({ const double t169138 = 0.9; set(c2_78076, NM(183), Value(t169138), SITE(114297)); t169138; });
(void)({ const Value t169139 = P15_78074; ({ const Value t169140[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t169141 = T6_78073; ({ const Value t169142[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t169141, NM(270), SITE(114298), t169142, uint32_t(1)); }); })}; invoke(t169139, NM(275), SITE(114299), t169140, uint32_t(2)); }); });
(void)({ const Value t169143 = P15_78074; ({ const Value t169144[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t169145 = K2_78071; ({ const Value t169146[] = {G.BLACK12_2699, Value(0.3)}; invoke(t169145, NM(263), SITE(114300), t169146, uint32_t(2)); }); }), Value(0.9)}; invoke(t169143, NM(276), SITE(114301), t169144, uint32_t(3)); }); });
Value Q6_78077 = ({ const Value t169147[] = {K2_78071, ({ const Value t169148 = P15_78074; ({ const Value t169149[] = {Value((-1.0))}; invoke(t169148, NM(114), SITE(114302), t169149, uint32_t(1)); }); }), ({ const Value t169150 = P15_78074; ({ const Value t169151[] = {Value(5.2)}; invoke(t169150, NM(271), SITE(114303), t169151, uint32_t(1)); }); }), get(T6_78073, NM(265), SITE(114304)), get(T6_78073, NM(49), SITE(114305))}; call(G.pen5_2707, undefined, t169147, uint32_t(5)); });
(void)({ const Value t169152 = Q6_78077; ({ const Value t169153[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t169154 = T6_78073; ({ const Value t169155[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t169154, NM(270), SITE(114306), t169155, uint32_t(1)); }); })}; invoke(t169152, NM(113), SITE(114307), t169153, uint32_t(5)); }); });
(void)({ const Value t169156 = Q6_78077; ({ const Value t169157[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t169158[] = {K2_78071, Value(0.05), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t169158, uint32_t(3)); })}; invoke(t169156, NM(113), SITE(114308), t169157, uint32_t(5)); }); });
(void)({ const Value t169159 = Q6_78077; ({ const Value t169160[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t169161 = T6_78073; ({ const Value t169162[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t169161, NM(270), SITE(114309), t169162, uint32_t(1)); }); })}; invoke(t169159, NM(522), SITE(114310), t169160, uint32_t(2)); }); });
(void)({ const Value t169163[] = {K2_78071, Q6_78077, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2702, NM(24), SITE(114311)), Value(1.0), Value(1.6)}; call(G.lampRow_2763, undefined, t169163, uint32_t(6)); });
(void)({ const Value t169164 = Q6_78077; ({ const Value t169165[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T6_78073, NM(49), SITE(114312)), Value(0.8)}; invoke(t169164, NM(276), SITE(114313), t169165, uint32_t(3)); }); });
for (Walk t169166(listed({Value((-2.9)), Value(2.9)})); t169166.next();) { Value d_78078 = t169166.now();
(void)({ const Value t169167 = Q6_78077; ({ const Value t169168[] = {d_78078, Value(1.6), Value(0.24), ({ const Value t169169 = T6_78073; ({ const Value t169170[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t169169, NM(270), SITE(114314), t169170, uint32_t(1)); }); })}; invoke(t169167, NM(262), SITE(114315), t169168, uint32_t(4)); }); });
}
{ double e_78079 = 0.0;
for (; (e_78079 < 4.0); (e_78079 = (e_78079 + 1.0))) {
{
Value u_78080 = ({ Value t169172 = get(K2_78071, NM(154), SITE(114316)); f61(t169172, 0.16, e_78079, Value(4.0), undefined); });
(void)({ Value t169181 = ({ const Value t169173 = Q6_78077; ({ const Value t169174[] = {Value((0.6 + (std::sin(({ double t169175 = (num(u_78080) * 7.0); (t169175 + e_78079); })) * 0.4)))}; invoke(t169173, NM(114), SITE(114317), t169174, uint32_t(1)); }); }); Value t169182 = ({ const Value t169176 = Q6_78077; ({ const Value t169177[] = {Value((0.8 + (num(u_78080) * 5.0)))}; invoke(t169176, NM(271), SITE(114318), t169177, uint32_t(1)); }); }); double t169183 = ({ double t169178 = (0.12 + (num(u_78080) * 0.6)); (t169178 * num(get(T6_78073, NM(265), SITE(114319)))); }); Value t169184 = ({ const Value t169179 = K2_78071; ({ const Value t169180[] = {get(get(K2_78071, NM(192), SITE(114320)), NM(303), SITE(114321)), G.WHITE15_2697, Value(0.3)}; invoke(t169179, NM(264), SITE(114322), t169180, uint32_t(3)); }); }); double t169185 = (0.38 * (1.0 - num(u_78080))); f69(c2_78076, t169181, t169182, t169183, t169184, Value(t169185), Value(e_78079)); });
}
} }
(void)({ const Value t169186 = P15_78074; ({ const Value t169187[] = {({ const Value t169188[] = {get(i_78072, NM(137), SITE(114323)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2721, undefined, t169188, uint32_t(7)); }), ({ const Value t169189 = T6_78073; ({ const Value t169190[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t169189, NM(270), SITE(114324), t169190, uint32_t(1)); }); })}; invoke(t169186, NM(275), SITE(114325), t169187, uint32_t(2)); }); });
(void)({ const Value t169191 = P15_78074; ({ const Value t169192[] = {({ const Value t169193[] = {add(get(i_78072, NM(137), SITE(114326)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2721, undefined, t169193, uint32_t(7)); }), ({ const Value t169194 = T6_78073; ({ const Value t169195[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t169194, NM(270), SITE(114327), t169195, uint32_t(1)); }); })}; invoke(t169191, NM(275), SITE(114328), t169192, uint32_t(2)); }); });
(void)({ r_78075; undefined; });
return undefined;
}
// function 82841
Value w12659(const Call& c) { (void)c;     Value a2_78113 = c[0]; 
return listed({listed({a2_78113, Value(14.9)}), listed({a2_78113, Value(15.6)})});
}
// bougain 84231
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78783 = c[0]; Value P15_78784 = c[1]; Value a2_78785 = c[2]; Value b_78786 = c[3]; Value w_78787 = c[4]; Value h4_78788 = c[5]; Value s2_78789 = c[6]; Value mat5_78790 = c[7]; 
(void)({ const Value t171084 = P15_78784; ({ const Value t171085[] = {({ const Value t171086[] = {s2_78789, a2_78785, b_78786, w_78787, h4_78788, Value(25.0), Value(0.22)}; call(G.blob2_2721, undefined, t171086, uint32_t(7)); }), ({ const Value t171087[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_78790, undefined, t171087, uint32_t(1)); }), Value(false)}; invoke(t171084, NM(275), SITE(115616), t171085, uint32_t(3)); }); });
(void)({ const Value t171088[] = {P15_78784, add(s2_78789, Value(5.0)), a2_78785, b_78786, Value((num(w_78787) * 0.8)), Value((num(h4_78788) * 0.8)), ({ const Value t171089[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_78790, undefined, t171089, uint32_t(1)); }), ({ const Value t171090[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_78790, undefined, t171090, uint32_t(1)); })}; call(G.bloom_2720, undefined, t171088, uint32_t(8)); });
return undefined;
}
// function 84682
Value w12759(const Call& c) { (void)c;   const double cy_78870 = num(c.fn->held_()[0]);  Value __78887 = c[0]; Value e_78888 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_78888) * 1.24))), Value((cy_78870 - (num(e_78888) * 0.84)))}), listed({Value(((-4.6) - (num(e_78888) * 1.24))), Value(((cy_78870 + 1.0) - (num(e_78888) * 0.84)))})});
}
// kampung 85163
Value w12806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79256 = c[0]; Value i_79257 = c[1]; Value T6_79258 = c[2]; 
const Value t172568 = T6_79258; needObject(t172568); Value r_79259 = get(t172568, NM(158), SITE(116488)); Value P15_79260 = ({ const Value t172569[] = {K2_79256, T6_79258, Value((less(({ const Value t172570[] = {Value(1.0)}; call(r_79259, undefined, t172570, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2783, undefined, t172569, uint32_t(4)); }); double n3_79261 = (2.0 + double(i32((num(({ const Value t172571[] = {Value(2.0)}; call(r_79259, undefined, t172571, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_79262 = box(Value(((-n3_79261) * 8.6)));
(void)({ const Value t172572[] = {K2_79256, P15_79260, Value((num(a2_79262->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t172573 = T6_79258; ({ const Value t172574[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t172573, NM(270), SITE(116489), t172574, uint32_t(1)); }); })}; call(G.plant4_2757, undefined, t172572, uint32_t(6)); });
{ double j_79263 = 0.0;
for (; (j_79263 < n3_79261); (j_79263 = (j_79263 + 1.0))) {
{
double w_79264 = (9.0 + (2.6 * num(({ const Value t172576[] = {Value((10.0 + j_79263))}; call(r_79259, undefined, t172576, uint32_t(1)); })))); double up6_79265 = 1.4; Value wall6_79266 = ({ const Value t172577 = T6_79258; ({ const Value t172578[] = {({ Value t172580 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t172580, double(i32((num(({ const Value t172579[] = {Value((20.0 + j_79263))}; call(r_79259, undefined, t172579, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t172577, NM(270), SITE(116490), t172578, uint32_t(1)); }); }); Value trim_79267 = ({ const Value t172581 = T6_79258; ({ const Value t172582[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t172581, NM(270), SITE(116491), t172582, uint32_t(1)); }); }); Value roof6_79268 = ({ const Value t172583 = T6_79258; ({ const Value t172584[] = {({ Value t172586 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t172586, double(i32((num(({ const Value t172585[] = {Value((30.0 + j_79263))}; call(r_79259, undefined, t172585, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t172583, NM(270), SITE(116492), t172584, uint32_t(1)); }); });
(void)({ const Value t172587 = P15_79260; ({ const Value t172588[] = {({ const Value t172589 = global(NM(175), SITE(116493)); ({ const Value t172590[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12807, "", 2, {Value(reinterpret_cast<uint64_t>(a2_79262), 0), Value(w_79264), Value(up6_79265)}, 2))}; invoke(t172589, NM(131), SITE(116494), t172590, uint32_t(2)); }); }), ({ const Value t172591 = T6_79258; ({ const Value t172592[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t172591, NM(270), SITE(116495), t172592, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T6_79258, NM(265), SITE(116496))))))}; invoke(t172587, NM(276), SITE(116497), t172588, uint32_t(3)); }); });
(void)({ const Value t172593 = P15_79260; ({ const Value t172594[] = {a2_79262->v, Value(up6_79265), Value(w_79264), Value(2.8), wall6_79266}; invoke(t172593, NM(113), SITE(116498), t172594, uint32_t(5)); }); });
{ double e_79271 = 0.0;
for (; (e_79271 < 4.0); (e_79271 = (e_79271 + 1.0))) {
{
double x_79272 = num(({ Value t172596 = add(a2_79262->v, Value(0.7)); add(t172596, Value(((e_79271 * (w_79264 - 1.2)) / 4.0))); }));
(void)({ const Value t172597 = P15_79260; ({ const Value t172598[] = {Value(x_79272), Value((up6_79265 + 0.25)), Value(1.1), Value(2.1), ({ const Value t172599[] = {K2_79256, ({ const Value t172600[] = {Value(({ double t172601 = (40.0 + (j_79263 * 4.0)); (t172601 + e_79271); }))}; call(r_79259, undefined, t172600, uint32_t(1)); })}; call(G.pane3_2706, undefined, t172599, uint32_t(2)); })}; invoke(t172597, NM(113), SITE(116499), t172598, uint32_t(5)); }); });
(void)({ const Value t172602 = P15_79260; ({ const Value t172603[] = {listed({listed({listed({Value((x_79272 + 0.55)), Value((up6_79265 + 0.25))}), listed({Value((x_79272 + 0.55)), Value((up6_79265 + 2.35))})}), listed({listed({Value(x_79272), Value((up6_79265 + 0.9))}), listed({Value((x_79272 + 1.1)), Value((up6_79265 + 0.9))})})}), trim_79267, Value(0.8)}; invoke(t172602, NM(276), SITE(116500), t172603, uint32_t(3)); }); });
}
} }
(void)({ const Value t172604 = P15_79260; ({ const Value t172605[] = {listed({listed({Value((num(a2_79262->v) - 1.0)), Value((up6_79265 + 2.6))}), listed({add(a2_79262->v, Value(1.6)), Value((up6_79265 + 5.4))}), listed({Value((num(add(a2_79262->v, Value(w_79264))) - 1.6)), Value((up6_79265 + 5.4))}), listed({add(add(a2_79262->v, Value(w_79264)), Value(1.0)), Value((up6_79265 + 2.6))})}), roof6_79268}; invoke(t172604, NM(275), SITE(116501), t172605, uint32_t(2)); }); });
(void)({ const Value t172606 = P15_79260; ({ const Value t172607[] = {listed({listed({add(a2_79262->v, Value((w_79264 * 0.3))), Value((up6_79265 + 2.6))}), listed({add(a2_79262->v, Value((w_79264 * 0.5))), Value((up6_79265 + 4.8))}), listed({add(a2_79262->v, Value((w_79264 * 0.7))), Value((up6_79265 + 2.6))})}), wall6_79266}; invoke(t172606, NM(275), SITE(116502), t172607, uint32_t(2)); }); });
(void)({ const Value t172608 = P15_79260; ({ const Value t172609[] = {listed({listed({listed({add(a2_79262->v, Value((w_79264 * 0.27))), Value((up6_79265 + 2.5))}), listed({add(a2_79262->v, Value((w_79264 * 0.5))), Value((up6_79265 + 5.0))}), listed({add(a2_79262->v, Value((w_79264 * 0.73))), Value((up6_79265 + 2.5))})})}), trim_79267, Value(Jmax(1.0, (0.16 * num(get(T6_79258, NM(265), SITE(116503))))))}; invoke(t172608, NM(276), SITE(116504), t172609, uint32_t(3)); }); });
(void)({ const Value t172610 = P15_79260; ({ const Value t172611[] = {listed({listed({Value((num(a2_79262->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_79262->v) - 2.2)), Value(0.9), Value((num(a2_79262->v) - 0.4)), Value((up6_79265 + 0.5))}), listed({a2_79262->v, Value((up6_79265 + 0.5))}), listed({a2_79262->v, Value(0.0)})}), ({ const Value t172612 = T6_79258; ({ const Value t172613[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t172612, NM(270), SITE(116505), t172613, uint32_t(1)); }); })}; invoke(t172610, NM(522), SITE(116506), t172611, uint32_t(2)); }); });
(void)({ const Value t172614 = P15_79260; ({ const Value t172615[] = {listed({listed({listed({Value((num(a2_79262->v) - 2.0)), Value(0.4)}), listed({a2_79262->v, Value(0.4)})}), listed({listed({Value((num(a2_79262->v) - 1.4)), Value(0.8)}), listed({a2_79262->v, Value(0.8)})})}), ({ const Value t172616 = T6_79258; ({ const Value t172617[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t172616, NM(270), SITE(116507), t172617, uint32_t(1)); }); }), Value(1.0)}; invoke(t172614, NM(276), SITE(116508), t172615, uint32_t(3)); }); });
if (less(({ const Value t172618[] = {Value((50.0 + j_79263))}; call(r_79259, undefined, t172618, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t172619[] = {K2_79256, ({ Value t172621 = get(i_79257, NM(78), SITE(116509)); add(t172621, Value(({ Value t172620 = get(P15_79260, NM(145), SITE(116510)); (num(t172620) * num(add(a2_79262->v, Value((w_79264 * 0.5))))); }))); }), Value((num(get(i_79257, NM(139), SITE(116511))) - 1.6)), Value(double(i32(num(({ double t172622 = j_79263; add(Value(t172622), get(i_79257, NM(137), SITE(116512))); }))) & i32(7.0)))}; call(G.scoot_2770, undefined, t172619, uint32_t(4)); });
}
(void)({ const Value t172623[] = {K2_79256, P15_79260, add(add(a2_79262->v, Value(w_79264)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t172624[] = {Value((60.0 + j_79263))}; call(r_79259, undefined, t172624, uint32_t(1)); }))))), Value((2.0 + j_79263)), ({ const Value t172625 = T6_79258; ({ const Value t172626[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t172625, NM(270), SITE(116513), t172626, uint32_t(1)); }); })}; call(G.plant4_2757, undefined, t172623, uint32_t(6)); });
(void)(a2_79262->v = ({ Value t172628 = a2_79262->v; add(t172628, Value(((w_79264 + 5.0) + (2.0 * num(({ const Value t172627[] = {Value((70.0 + j_79263))}; call(r_79259, undefined, t172627, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K2_79256, NM(192), SITE(116514)), NM(224), SITE(116515)), Value(0.01), 1)) {
(void)({ const Value t172629[] = {K2_79256, P15_79260, listed({listed({Value((((-n3_79261) * 8.6) - 0.4)), Value(3.4)})}), G.WARM15_2780, Value(1.0), Value(2.4)}; call(G.lampRow_2763, undefined, t172629, uint32_t(6)); });
}
return undefined;
}
// function 85267
Value w12815(const Call& c) { (void)c;   const Value l_79320 = c.fn->held_()[0];  Value e_79333 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_79320, e_79333), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_79320, e_79333), 0.0), Value(0.3)), add(element(element(l_79320, e_79333), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_79320, e_79333), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_79320, e_79333), 0.0)) - 0.3)), add(element(element(l_79320, e_79333), 1.0), Value(1.2))})})});
}
// B4 85634
Value w12843(const Call& c) { (void)c;     Value w_79596 = c[0]; Value d_79597 = c[1]; Value h4_79598 = c[2]; Value m3_79599 = restArgs(c, 3); 
return made(SHAPE(2004), {listed({w_79596, d_79597, h4_79598}), m3_79599});
}
// function 86582
Value w12909(const Call& c) { (void)c;     Value __80029 = c[0]; Value e_80030 = c[1]; 
return listed({Value(((-20.5) + (num(e_80030) * 6.6))), Value(2.2)});
}
// function 87208
Value w12995(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_80551 = c.fn->held_()[0]; const Value b_80552 = c.fn->held_()[1]; const Value most2_80553 = c.fn->held_()[2];  Value d_80554 = c[0]; 
return ({ const Value t176071[] = {a2_80551, b_80552, Value((num(({ const Value t176072[] = {d_80554}; call(G.rainNorth_2876, undefined, t176072, uint32_t(1)); })) * num(most2_80553)))}; call(G.rgb6_2856, undefined, t176071, uint32_t(3)); });
}
// species 88254
Value w13030(const Call& c) { (void)c;     Value r_80592 = c[0]; 
return (less(r_80592, Value(0.66), 0) ? listed({TX(2186), Value(8.0), Value(16.0)}) : (less(r_80592, Value(0.8), 0) ? listed({TX(2122), Value(7.0), Value(12.0)}) : (less(r_80592, Value(0.92), 0) ? listed({TX(8530), Value(2.4), Value(4.2)}) : listed({TX(97), Value(1.0), Value(2.4)}))));
}
// species 88304
Value w13031(const Call& c) { (void)c;     Value r_80593 = c[0]; 
return (less(r_80593, Value(0.8), 0) ? listed({TX(2186), Value(8.0), Value(14.0)}) : listed({TX(2122), Value(6.0), Value(9.0)}));
}
// species 88353
Value w13034(const Call& c) { (void)c;     Value r_80596 = c[0]; 
return (less(r_80596, Value(0.2), 0) ? listed({TX(8531), Value(1.2), Value(3.0)}) : (less(r_80596, Value(0.5), 0) ? listed({TX(261), Value(0.5), Value(1.2)}) : (less(r_80596, Value(0.72), 0) ? listed({TX(8398), Value(9.0), Value(16.0)}) : (less(r_80596, Value(0.84), 0) ? listed({TX(8388), Value(1.4), Value(3.0)}) : listed({TX(124), Value(0.6), Value(2.4)})))));
}
// funpark 91051
Value w13260(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81640 = c[0]; Value i_81641 = c[1]; Value T6_81642 = c[2]; 
const Value t178973 = T6_81642; needObject(t178973); Value r_81643 = get(t178973, NM(158), SITE(120224)); const Value t178974 = K2_81640; needObject(t178974); Value c2_81644 = get(t178974, NM(160), SITE(120225)); Value css12_81645 = get(t178974, NM(263), SITE(120226)); Value L5_81646 = get(t178974, NM(192), SITE(120227)); Value time_81647 = get(t178974, NM(154), SITE(120228)); Value P15_81648 = ({ const Value t178975[] = {K2_81640, i_81641, T6_81642}; call(G.begin_2952, undefined, t178975, uint32_t(3)); }); Value l_81650 = Value(array()); Value q2_81651 = ({ const Value t178976 = T6_81642; ({ const Value t178977[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t178976, NM(270), SITE(120229), t178977, uint32_t(1)); }); }); Value lat__81652 = Value(array());
{ double x_81660 = (-62.0);
for (; (x_81660 <= 22.0); (void)(x_81660 = (x_81660 + 2.0))) {
(void)({ const Value t178979 = l_81650; ({ const Value t178980[] = {listed({Value(x_81660), Value(f13261(x_81660))})}; invoke(t178979, NM(2), SITE(120230), t178980, uint32_t(1)); }); });
} }
{ double x_81661 = (-62.0);
for (; (x_81661 <= 22.0); (void)(x_81661 = (x_81661 + 6.0))) {
(void)({ const Value t178982 = lat__81652; ({ const Value t178983[] = {listed({listed({Value(x_81661), Value(0.0)}), listed({Value(x_81661), Value(f13261(x_81661))})}), listed({listed({Value(x_81661), Value(0.0)}), listed({Value((x_81661 + 6.0)), Value(Jmin(f13261((x_81661 + 6.0)), 8.0))})})}; invoke(t178982, NM(2), SITE(120231), t178983, uint32_t(2)); }); });
} }
(void)({ const Value t178984 = P15_81648; ({ const Value t178985[] = {lat__81652, ({ const Value t178986[] = {({ const Value t178987 = K2_81640; ({ const Value t178988[] = {({ const Value t178989 = L5_81646; ({ const Value t178990[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t178989, NM(297), SITE(120232), t178990, uint32_t(1)); }); }), get(L5_81646, NM(79), SITE(120233)), Value(0.1)}; invoke(t178987, NM(264), SITE(120234), t178988, uint32_t(3)); }); }), Value(0.8)}; call(css12_81645, undefined, t178986, uint32_t(2)); }), Value(0.8)}; invoke(t178984, NM(276), SITE(120235), t178985, uint32_t(3)); }); });
(void)({ const Value t178991 = P15_81648; ({ const Value t178992[] = {listed({l_81650}), ({ const Value t178993 = T6_81642; ({ const Value t178994[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t178993, NM(270), SITE(120236), t178994, uint32_t(1)); }); }), Value(1.6)}; invoke(t178991, NM(276), SITE(120237), t178992, uint32_t(3)); }); });
double u_81653 = Jmod(num(({ double t178996 = (num(time_81647) * 0.16); add(Value(t178996), ({ const Value t178995[] = {Value(1.0)}; call(r_81643, undefined, t178995, uint32_t(1)); })); })), 1.0); double X_81654 = ((-62.0) + (84.0 * u_81653));
{ double e_81662 = 0.0;
for (; (e_81662 < 5.0); (e_81662 = (e_81662 + 1.0))) {
{
double x_81663 = (X_81654 - (e_81662 * 2.4));
if ((x_81663 > (-62.0))) {
(void)({ const Value t178998 = P15_81648; ({ const Value t178999[] = {Value((x_81663 - 1.0)), Value((f13261(x_81663) + 0.3)), Value(2.0), Value(1.3), ({ const Value t179000 = T6_81642; ({ const Value t179001[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t179000, NM(270), SITE(120238), t179001, uint32_t(1)); }); })}; invoke(t178998, NM(113), SITE(120239), t178999, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t179002 = P15_81648; ({ const Value t179003[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_81651, Value(1.3)}; invoke(t179002, NM(276), SITE(120240), t179003, uint32_t(3)); }); });
double R5_81655 = 24.0; Value rim4_81656 = Value(array());
{ double e_81664 = 0.0;
for (; (e_81664 <= 32.0); (e_81664 = (e_81664 + 1.0))) {
(void)({ const Value t179005 = rim4_81656; ({ const Value t179006[] = {listed({Value((50.0 + (R5_81655 * std::cos(({ double t179007 = (e_81664 / 32.0); (t179007 * G.TAU44_2940); }))))), Value((27.0 + (R5_81655 * std::sin(({ double t179008 = (e_81664 / 32.0); (t179008 * G.TAU44_2940); })))))})}; invoke(t179005, NM(2), SITE(120241), t179006, uint32_t(1)); }); });
} }
(void)({ const Value t179009 = P15_81648; ({ const Value t179010[] = {({ Arr* t179011 = array(2); t179011->push(rim4_81656); spread(t179011, ({ const Value t179012 = global(NM(175), SITE(120242)); ({ const Value t179013[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w13262, "", 2, {time_81647, Value(R5_81655)}, 2))}; invoke(t179012, NM(131), SITE(120243), t179013, uint32_t(2)); }); })); Value{t179011}; }), ({ const Value t179014[] = {({ const Value t179015 = K2_81640; ({ const Value t179016[] = {({ const Value t179017 = L5_81646; ({ const Value t179018[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t179017, NM(297), SITE(120244), t179018, uint32_t(1)); }); }), get(K2_81640, NM(49), SITE(120245)), Value(0.2)}; invoke(t179015, NM(264), SITE(120246), t179016, uint32_t(3)); }); }), Value(0.9)}; call(css12_81645, undefined, t179014, uint32_t(2)); }), Value(0.9)}; invoke(t179009, NM(276), SITE(120247), t179010, uint32_t(3)); }); });
{ double e_81668 = 0.0;
for (; (e_81668 < 16.0); (e_81668 = (e_81668 + 1.0))) {
{
double a2_81669 = ({ double t179021 = ({ double t179020 = (e_81668 / 16.0); (t179020 * G.TAU44_2940); }); (t179021 + (num(time_81647) * 0.06)); }); double x_81670 = (50.0 + (R5_81655 * std::cos(a2_81669))); double y_81671 = (27.0 + (R5_81655 * std::sin(a2_81669)));
(void)({ const Value t179022 = P15_81648; ({ const Value t179023[] = {Value((x_81670 - 1.2)), Value((y_81671 - 2.6)), Value(2.4), Value(2.0), ({ const Value t179024 = T6_81642; ({ const Value t179025[] = {({ Value t179026 = G.SHADE_2948; element(t179026, Jmod(e_81668, 6.0)); })}; invoke(t179024, NM(270), SITE(120248), t179025, uint32_t(1)); }); }), Value(false)}; invoke(t179022, NM(113), SITE(120249), t179023, uint32_t(6)); }); });
if (less(get(L5_81646, NM(224), SITE(120250)), Value(0.02), 1)) {
{
(void)({ const Value t179031 = ({ const Value t179027[] = {({ Value t179030 = G.NEON3_2702; element(t179030, ({ Value t179029 = G.TUBES_2947; element(t179029, Jmod(({ double t179028 = e_81668; (t179028 + double(i32((num(time_81647) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L5_81646, NM(224), SITE(120251)))))}; call(css12_81645, undefined, t179027, uint32_t(2)); }); set(c2_81644, NM(27), t179031, SITE(120252)); t179031; });
(void)({ const Value t179032 = c2_81644; ({ const Value t179033[] = {Value((num(({ const Value t179034 = P15_81648; ({ const Value t179035[] = {Value(x_81670)}; invoke(t179034, NM(114), SITE(120253), t179035, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t179036 = P15_81648; ({ const Value t179037[] = {Value(y_81671)}; invoke(t179036, NM(271), SITE(120254), t179037, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t179032, NM(46), SITE(120255), t179033, uint32_t(4)); }); });
}
}
}
} }
for (Walk t179038(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t179038.next();) { const Value t179039 = listOf(t179038.now()); Value x_81672 = element(t179039, 0.0); Value w_81673 = element(t179039, 1.0); Value h5_81674 = element(t179039, 2.0);
{
(void)({ const Value t179040 = P15_81648; ({ const Value t179041[] = {x_81672, Value(0.0), w_81673, h5_81674, ({ const Value t179042 = T6_81642; ({ const Value t179043[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t179042, NM(270), SITE(120256), t179043, uint32_t(1)); }); })}; invoke(t179040, NM(113), SITE(120257), t179041, uint32_t(5)); }); });
(void)({ const Value t179044 = P15_81648; ({ const Value t179045[] = {listed({listed({Value((num(x_81672) - 1.0)), h5_81674}), listed({add(x_81672, Value((num(w_81673) / 2.0))), add(h5_81674, Value(12.0))}), listed({add(add(x_81672, w_81673), Value(1.0)), h5_81674})}), ({ const Value t179046 = T6_81642; ({ const Value t179047[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t179046, NM(270), SITE(120258), t179047, uint32_t(1)); }); })}; invoke(t179044, NM(275), SITE(120259), t179045, uint32_t(2)); }); });
(void)({ const Value t179048 = P15_81648; ({ const Value t179049[] = {add(x_81672, Value((num(w_81673) * 0.35))), Value((num(h5_81674) * 0.6)), Value((num(w_81673) * 0.3)), Value(3.0), ({ const Value t179050[] = {K2_81640, ({ const Value t179051[] = {x_81672, Value(3.0)}; call(G.hash_264, undefined, t179051, uint32_t(2)); })}; call(G.pane3_2706, undefined, t179050, uint32_t(2)); }), Value(false)}; invoke(t179048, NM(113), SITE(120260), t179049, uint32_t(6)); }); });
}
}
(void)({ const Value t179052 = P15_81648; ({ const Value t179053[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t179054 = T6_81642; ({ const Value t179055[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t179054, NM(270), SITE(120261), t179055, uint32_t(1)); }); })}; invoke(t179052, NM(113), SITE(120262), t179053, uint32_t(5)); }); });
{ double e_81675 = 0.0;
for (; (e_81675 < 7.0); (e_81675 = (e_81675 + 1.0))) {
(void)({ const Value t179057 = P15_81648; ({ const Value t179058[] = {Value(((-8.0) + (e_81675 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t179059 = T6_81642; ({ const Value t179060[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t179059, NM(270), SITE(120263), t179060, uint32_t(1)); }); }), Value(false)}; invoke(t179057, NM(113), SITE(120264), t179058, uint32_t(6)); }); });
} }
if (less(get(L5_81646, NM(224), SITE(120265)), Value(0.05), 1)) {
{
(void)({ const Value t179061[] = {K2_81640, P15_81648, listed({l_81650}), get(G.NEON3_2702, NM(988), SITE(120266)), Value(1.2)}; call(G.tube5_2709, undefined, t179061, uint32_t(5)); });
(void)({ const Value t179062[] = {K2_81640, P15_81648, listed({rim4_81656}), get(G.NEON3_2702, NM(1643), SITE(120267)), Value(1.2)}; call(G.tube5_2709, undefined, t179062, uint32_t(5)); });
(void)({ const Value t179063[] = {K2_81640, ({ const Value t179064 = P15_81648; ({ const Value t179065[] = {Value(6.0)}; invoke(t179064, NM(114), SITE(120268), t179065, uint32_t(1)); }); }), ({ const Value t179066 = P15_81648; ({ const Value t179067[] = {Value(16.0)}; invoke(t179066, NM(271), SITE(120269), t179067, uint32_t(1)); }); }), Value((90.0 * num(get(P15_81648, NM(265), SITE(120270))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L5_81646, NM(224), SITE(120271)))))}; call(G.glow3_2708, undefined, t179063, uint32_t(6)); });
}
}
double h4_81657 = Jmod(num(get(get(K2_81640, NM(152), SITE(120272)), NM(153), SITE(120273))), 24.0); double show4_81658 = ({ Value t179070 = ({ const Value t179068[] = {Value(h4_81657), Value(21.0), Value(21.05)}; call(G.ease_263, undefined, t179068, uint32_t(3)); }); (num(t179070) * (1.0 - num(({ const Value t179069[] = {Value(h4_81657), Value(21.45), Value(21.5)}; call(G.ease_263, undefined, t179069, uint32_t(3)); })))); });
if (((show4_81658 > 0.01) && less(get(get(K2_81640, NM(151), SITE(120274)), NM(134), SITE(120275)), Value(0.3), 0))) {
{ double e_81676 = 0.0;
for (; (e_81676 < 4.0); (e_81676 = (e_81676 + 1.0))) {
{
const Value t179072 = listOf(f62(time_81647, Value(0.45), Value(e_81676), Value(17.0))); Value t_81677 = element(t179072, 0.0); Value r4_81678 = element(t179072, 1.0); double n3_81679 = double(i32((num(({ const Value t179073[] = {Value(4.0)}; call(r4_81678, undefined, t179073, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_81680 = ((num(({ const Value t179074[] = {Value(1.0)}; call(r4_81678, undefined, t179074, uint32_t(1)); })) - 0.5) * 90.0); double b_81681 = (62.0 + (34.0 * num(({ const Value t179075[] = {Value(2.0)}; call(r4_81678, undefined, t179075, uint32_t(1)); })))); Value col_81682 = ({ Value t179078 = G.NEON3_2702; element(t179078, ({ Value t179077 = G.TUBES_2947; element(t179077, double(i32((num(({ const Value t179076[] = {Value(3.0)}; call(r4_81678, undefined, t179076, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_81683 = (22.0 * num(({ const Value t179079[] = {t_81677, Value(0.05), Value(0.7)}; call(G.ease_263, undefined, t179079, uint32_t(3)); })));
{ double v_81684 = 0.0;
for (; (v_81684 < 22.0); (v_81684 = (v_81684 + 1.0))) {
{
double g_81685 = (v_81684 * 2.4); double R22_81686 = (R1_81683 * (0.35 + (0.65 * std::sqrt(num(({ const Value t179081[] = {Value(n3_81679), Value(v_81684), Value(e_81676)}; call(G.hash_264, undefined, t179081, uint32_t(3)); })))))); Value x_81687 = ({ const Value t179082 = P15_81648; ({ const Value t179083[] = {Value((a2_81680 + (std::cos(g_81685) * R22_81686)))}; invoke(t179082, NM(114), SITE(120276), t179083, uint32_t(1)); }); }); Value y_81688 = ({ const Value t179084 = P15_81648; ({ const Value t179085[] = {Value(((b_81681 + (std::sin(g_81685) * R22_81686)) - ((12.0 * num(t_81677)) * num(t_81677))))}; invoke(t179084, NM(271), SITE(120277), t179085, uint32_t(1)); }); });
(void)({ const Value t179087 = ({ const Value t179086[] = {col_81682, Value(((show4_81658 * (1.0 - num(t_81677))) * 0.95))}; call(css12_81645, undefined, t179086, uint32_t(2)); }); set(c2_81644, NM(27), t179087, SITE(120278)); t179087; });
(void)({ const Value t179088 = c2_81644; ({ const Value t179089[] = {x_81687, y_81688, Value(1.5), Value(1.5)}; invoke(t179088, NM(46), SITE(120279), t179089, uint32_t(4)); }); });
}
} }
if (less(t_81677, Value(0.12), 0)) {
(void)({ const Value t179090[] = {K2_81640, ({ const Value t179091 = P15_81648; ({ const Value t179092[] = {Value(a2_81680)}; invoke(t179091, NM(114), SITE(120280), t179092, uint32_t(1)); }); }), ({ const Value t179093 = P15_81648; ({ const Value t179094[] = {Value(b_81681)}; invoke(t179093, NM(271), SITE(120281), t179094, uint32_t(1)); }); }), Value((40.0 * num(get(P15_81648, NM(265), SITE(120282))))), col_81682, Value((0.6 * show4_81658))}; call(G.glow3_2708, undefined, t179090, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// function 94609
Value w13563(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_83604 = c.fn->held_()[0]; const Value i_83608 = c.fn->held_()[1];  Value n3_83613 = c[0]; 
return (equal(n3_83613, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t184802[] = {sd_83604, Value(2302.0), i_83608}; call(G.hash_264, undefined, t184802, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t184803[] = {sd_83604, add(Value(2300.0), n3_83613), i_83608}; call(G.hash_264, undefined, t184803, uint32_t(3)); }));
}
// rest 95696
Value w13645(const Call& c) { (void)c;     Value q2_83801 = c[0]; Value i_83802 = c[1]; 
if (!truthy(get(q2_83801, NM(115), SITE(123789)))) {
return Value(1.0);
}
Value u_83803 = (less(get(q2_83801, NM(115), SITE(123791)), Value(0.0), 1) ? i_83802 : Value(((num(get(q2_83801, NM(1692), SITE(123790))) - 1.0) - num(i_83802))));
return ({ const Value t185085 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_83803); !t185085.none() ? t185085 : Value(1.0); });
}
// massifAt 96042
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value w_83923 = c[0]; Value X_83924 = c[1]; 
double q2_83925 = 0.0;
for (Walk t185279(listed({X_83924, Value((num(X_83924) - 1500.0)), add(X_83924, Value(1500.0))})); t185279.next();) { Value s2_83926 = t185279.now();
{
Value t_83927 = get(({ const Value t185280[] = {w_83923, s2_83926}; call(G.chapter_3137, undefined, t185280, uint32_t(2)); }), NM(1048), SITE(123952));
if (truthy(t_83927)) {
(void)(q2_83925 = ({ double t185284 = q2_83925; Jmax(t185284, ({ Value t185283 = ({ const Value t185281[] = {X_83924, Value((num(get(t_83927, NM(78), SITE(123953))) - 1500.0)), add(get(t_83927, NM(78), SITE(123954)), Value(60.0))}; call(G.ease_263, undefined, t185281, uint32_t(3)); }); (num(t185283) * num(({ const Value t185282[] = {Value((num(add(get(t_83927, NM(76), SITE(123955)), Value(1500.0))) - num(X_83924))), Value(0.0), Value(1560.0)}; call(G.ease_263, undefined, t185282, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_83925);
}
// low 96411
Value w13720(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84138 = c[0]; Value w_84139 = c[1]; Value h4_84140 = c[2]; Value sd_84141 = c[3]; 
double x_84142 = ((-num(w_84139)) / 2.0); Box* i_84143 = box(Value(0.0));
while (({ double t185673 = x_84142; (t185673 < ((num(w_84139) / 2.0) - 5.0)); })) {
{
double W9_84145 = ({ double t185675 = (7.0 + (7.0 * num(f13721(1.0, sd_84141, i_84143)))); Jmin(t185675, ({ double t185674 = (num(w_84139) / 2.0); (t185674 - x_84142); })); }); double hh_84146 = (num(h4_84140) * (0.4 + (0.6 * num(f13721(2.0, sd_84141, i_84143))))); Value st6_84147 = ({ Value t185676 = listed({element(G.STONE3_3163, 0.0), element(G.STONE3_3163, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t185676, double(i32((num(f13721(3.0, sd_84141, i_84143)) * 4.0)) | i32(0.0))); });
if (less(f13721(4.0, sd_84141, i_84143), Value(0.22), 0)) {
{
(void)({ const Value t185677 = B13_84138; ({ const Value t185678[] = {listed({listed({Value(x_84142), Value(0.0)}), listed({Value(x_84142), Value((hh_84146 * 0.3))}), listed({Value(x_84142), Value((hh_84146 * 0.8)), Value((x_84142 + (W9_84145 / 2.0))), Value((hh_84146 * 0.8))}), listed({Value((x_84142 + W9_84145)), Value((hh_84146 * 0.8)), Value((x_84142 + W9_84145)), Value((hh_84146 * 0.3))}), listed({Value((x_84142 + W9_84145)), Value(0.0)})}), st6_84147}; invoke(t185677, NM(275), SITE(124154), t185678, uint32_t(2)); }); });
(void)({ const Value t185679 = B13_84138; ({ const Value t185680[] = {Value((x_84142 + 1.0)), Value(((x_84142 + W9_84145) - 1.0)), Value(1.0), Value((hh_84146 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_84141, i_84143->v), Value(0.7)}; invoke(t185679, NM(1711), SITE(124155), t185680, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t185681 = B13_84138; ({ const Value t185682[] = {Value(x_84142), Value(0.0), Value(W9_84145), Value(hh_84146), st6_84147}; invoke(t185681, NM(113), SITE(124156), t185682, uint32_t(5)); }); });
(void)({ const Value t185683 = B13_84138; ({ const Value t185684[] = {Value((x_84142 + 0.6)), Value(((x_84142 + W9_84145) - 0.6)), Value(0.6), Value((hh_84146 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_84141, i_84143->v), Value(0.68)}; invoke(t185683, NM(1711), SITE(124157), t185684, uint32_t(10)); }); });
(void)({ const Value t185685 = B13_84138; ({ const Value t185686[] = {Value(x_84142), Value(hh_84146), Value(W9_84145), Value(1.6), add(sd_84141, i_84143->v)}; invoke(t185685, NM(72), SITE(124158), t185686, uint32_t(5)); }); });
}
}
(void)(x_84142 = (x_84142 + (W9_84145 + 0.4)));
(i_84143->v = Value((num(i_84143->v) + 1.0)));
}
}
return undefined;
}
// kindOf6 100678
Value w13990(const Call& c) { (void)c;     Value i_85300 = c[0]; 
return ({ const Value t188405 = get(i_85300, NM(520), SITE(125710)); truthy(t188405) ? t188405 : TX(243); });
}
// solar 101563
Value w14049(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85613 = c[0]; Value i_85614 = c[1]; Value T6_85615 = c[2]; 
Value P15_85616 = ({ const Value t189285[] = {K2_85613, i_85614, T6_85615}; call(G.begin2_3370, undefined, t189285, uint32_t(3)); }); Value mat5_85617 = ({ const Value t189286[] = {K2_85613, T6_85615}; call(G.matOf_3387, undefined, t189286, uint32_t(2)); }); const Value t189287 = K2_85613; needObject(t189287); Value L5_85618 = get(t189287, NM(192), SITE(126214)); Value c2_85619 = get(t189287, NM(160), SITE(126215)); Value a2_85620 = ({ const Value t189288[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K2_85613, NM(347), SITE(126216)), NM(292), SITE(126217)), NM(350), SITE(126218))))))), Value(0.35), Value(1.2)}; call(G.clamp4_260, undefined, t189288, uint32_t(3)); });
{ double row8_85621 = 1.0;
for (; (row8_85621 >= 0.0); (row8_85621 = (row8_85621 - 1.0))) {
{ double e_85622 = (-4.0);
for (; (e_85622 <= 4.0); (e_85622 = (e_85622 + 1.0))) {
{
double x_85623 = ({ double t189291 = (e_85622 * 9.0); (t189291 + (row8_85621 * 4.0)); }); double y_85624 = (3.4 + (row8_85621 * 2.2)); double w_85625 = 3.8; double h4_85626 = ((2.4 * std::sin(num(a2_85620))) + 0.5); double k_85627 = (num(get(L5_85618, NM(115), SITE(126219))) * 0.9);
(void)({ const Value t189292 = P15_85616; ({ const Value t189293[] = {listed({listed({listed({Value(x_85623), Value((row8_85621 * 1.2))}), listed({Value(x_85623), Value(y_85624)})})}), null, Value(1.2)}; invoke(t189292, NM(276), SITE(126220), t189293, uint32_t(3)); }); });
(void)({ const Value t189294 = P15_85616; ({ const Value t189295[] = {listed({listed({Value((x_85623 - w_85625)), Value(((y_85624 - h4_85626) + (k_85627 * 0.5)))}), listed({Value((x_85623 - w_85625)), Value(((y_85624 + h4_85626) + (k_85627 * 0.5)))}), listed({Value((x_85623 + w_85625)), Value(((y_85624 + h4_85626) - (k_85627 * 0.5)))}), listed({Value((x_85623 + w_85625)), Value(((y_85624 - h4_85626) - (k_85627 * 0.5)))})}), ({ const Value t189296[] = {G.SOLAR_3369}; call(mat5_85617, undefined, t189296, uint32_t(1)); })}; invoke(t189294, NM(275), SITE(126221), t189295, uint32_t(2)); }); });
(void)({ const Value t189297 = c2_85619; const Value t189299 = get(t189297, NM(30), SITE(126222)); const double t189300 = (num(t189299) * 0.55); set(t189297, NM(30), Value(t189300), SITE(126223)); t189300; });
(void)({ const Value t189301 = P15_85616; ({ const Value t189302[] = {({ Arr* t189303 = array(2); t189303->push(listed({listed({Value((x_85623 - w_85625)), Value((y_85624 + (k_85627 * 0.5)))}), listed({Value((x_85623 + w_85625)), Value((y_85624 - (k_85627 * 0.5)))})})); spread(t189303, ({ const Value t189304 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t189305[] = {Value(function(w14050, "", 1, {Value(x_85623), Value(w_85625), Value(y_85624), Value(h4_85626), Value(k_85627)}, 2))}; invoke(t189304, NM(16), SITE(126224), t189305, uint32_t(1)); }); })); Value{t189303}; }), ({ const Value t189306 = T6_85615; ({ const Value t189307[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t189306, NM(270), SITE(126225), t189307, uint32_t(1)); }); }), Value(0.7)}; invoke(t189301, NM(276), SITE(126226), t189302, uint32_t(3)); }); });
(void)({ const Value t189308 = c2_85619; const Value t189310 = get(t189308, NM(30), SITE(126227)); const double t189311 = (num(t189310) / 0.55); set(t189308, NM(30), Value(t189311), SITE(126228)); t189311; });
if (less(get(L5_85618, NM(311), SITE(126229)), Value(0.1), 1)) {
{
(void)({ const Value t189314 = ({ const Value t189312 = K2_85613; ({ const Value t189313[] = {G.WHITE25_3360, Value((0.22 * num(get(L5_85618, NM(311), SITE(126230)))))}; invoke(t189312, NM(263), SITE(126231), t189313, uint32_t(2)); }); }); set(c2_85619, NM(27), t189314, SITE(126232)); t189314; });
(void)({ const Value t189315 = c2_85619; invoke(t189315, NM(180), SITE(126233), nullptr, uint32_t(0)); });
(void)({ const Value t189316 = c2_85619; ({ const Value t189317[] = {({ const Value t189318 = P15_85616; ({ const Value t189319[] = {Value((x_85623 - w_85625))}; invoke(t189318, NM(114), SITE(126234), t189319, uint32_t(1)); }); }), ({ const Value t189320 = P15_85616; ({ const Value t189321[] = {Value(((y_85624 + h4_85626) + (k_85627 * 0.5)))}; invoke(t189320, NM(271), SITE(126235), t189321, uint32_t(1)); }); })}; invoke(t189316, NM(187), SITE(126236), t189317, uint32_t(2)); }); });
(void)({ const Value t189322 = c2_85619; ({ const Value t189323[] = {({ const Value t189324 = P15_85616; ({ const Value t189325[] = {Value((x_85623 - (w_85625 * 0.2)))}; invoke(t189324, NM(114), SITE(126237), t189325, uint32_t(1)); }); }), ({ const Value t189326 = P15_85616; ({ const Value t189327[] = {Value((y_85624 + h4_85626))}; invoke(t189326, NM(271), SITE(126238), t189327, uint32_t(1)); }); })}; invoke(t189322, NM(186), SITE(126239), t189323, uint32_t(2)); }); });
(void)({ const Value t189328 = c2_85619; ({ const Value t189329[] = {({ const Value t189330 = P15_85616; ({ const Value t189331[] = {Value((x_85623 - (w_85625 * 0.7)))}; invoke(t189330, NM(114), SITE(126240), t189331, uint32_t(1)); }); }), ({ const Value t189332 = P15_85616; ({ const Value t189333[] = {Value((y_85624 - h4_85626))}; invoke(t189332, NM(271), SITE(126241), t189333, uint32_t(1)); }); })}; invoke(t189328, NM(186), SITE(126242), t189329, uint32_t(2)); }); });
(void)({ const Value t189334 = c2_85619; ({ const Value t189335[] = {({ const Value t189336 = P15_85616; ({ const Value t189337[] = {Value((x_85623 - w_85625))}; invoke(t189336, NM(114), SITE(126243), t189337, uint32_t(1)); }); }), ({ const Value t189338 = P15_85616; ({ const Value t189339[] = {Value(((y_85624 - h4_85626) + (k_85627 * 0.5)))}; invoke(t189338, NM(271), SITE(126244), t189339, uint32_t(1)); }); })}; invoke(t189334, NM(186), SITE(126245), t189335, uint32_t(2)); }); });
(void)({ const Value t189340 = c2_85619; invoke(t189340, NM(182), SITE(126246), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t189341 = P15_85616; ({ const Value t189342[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t189343[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_85617, undefined, t189343, uint32_t(1)); })}; invoke(t189341, NM(113), SITE(126247), t189342, uint32_t(5)); }); });
(void)({ const Value t189344[] = {K2_85613, P15_85616, Value((-43.0)), Value(3.5), G.MINT2_3366, Value(0.8)}; call(G.c4_3389, undefined, t189344, uint32_t(6)); });
return undefined;
}
// function 102669
Value w14171(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_86290 = c.fn->held_()[0]; const Value n3_86288 = c.fn->held_()[1]; const Value wide4_86289 = c.fn->held_()[2]; const Value lay4_86294 = c.fn->held_()[3]; const Value high4_86291 = c.fn->held_()[4]; const Value rx_86292 = c.fn->held_()[5]; const Value ry_86293 = c.fn->held_()[6];  Value s2_86295 = c[0]; 
Value fork3_86296 = add(low9_86290, Value(0.06)); Value m3_86297 = listed({({ const Value t190754[] = {Value(0.0), Value(0.0), Value(0.0), fork3_86296, Value(0.03), Value(0.022)}; call(G.stick3_2718, undefined, t190754, uint32_t(6)); })}); Value bark2_86298 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork3_86296}), listed({Value((-0.008)), add(fork3_86296, Value(0.1))}), listed({Value(0.008), add(fork3_86296, Value(0.1))}), listed({Value(0.022), fork3_86296}), listed({Value(0.034), Value(0.0)})});
{ double i_86301 = 0.0;
for (; less(Value(i_86301), n3_86288, 0); (i_86301 = (i_86301 + 1.0))) {
{
Value a2_86302 = add(Value((i_86301 * 2.4)), s2_86295); double q2_86303 = std::sqrt(((i_86301 + 0.5) / num(n3_86288))); double x_86304 = ({ double t190756 = ((std::cos(num(a2_86302)) * num(wide4_86289)) * q2_86303); (t190756 * (truthy(lay4_86294) ? 1.0 : 0.92)); }); Value y_86305 = ({ const Value t190757[] = {add(low9_86290, Value(0.1)), high4_86291, Value((0.5 + ((0.5 * std::sin(num(a2_86302))) * q2_86303)))}; call(G.mix3_261, undefined, t190757, uint32_t(3)); });
(void)({ const Value t190758 = m3_86297; ({ const Value t190759[] = {({ const Value t190760[] = {Value(({ double t190761 = (num(s2_86295) * 13.0); (t190761 + i_86301); })), Value(x_86304), y_86305, Value((num(rx_86292) * (0.8 + (0.5 * num(({ const Value t190762[] = {s2_86295, Value(i_86301)}; call(G.hash_264, undefined, t190762, uint32_t(2)); })))))), Value((num(ry_86293) * (0.8 + (0.5 * num(({ const Value t190763[] = {s2_86295, Value(i_86301), Value(2.0)}; call(G.hash_264, undefined, t190763, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2721, undefined, t190760, uint32_t(7)); })}; invoke(t190758, NM(2), SITE(127031), t190759, uint32_t(1)); }); });
}
} }
{ double i_86306 = 0.0;
for (; (i_86306 < 5.0); (i_86306 = (i_86306 + 1.0))) {
{
double x_86307 = (((((i_86306 / 4.0) * 2.0) - 1.0) * num(wide4_86289)) * 0.62);
(void)({ const Value t190765 = m3_86297; ({ const Value t190766[] = {({ const Value t190767[] = {Value(0.0), Value((num(low9_86290) * 0.8)), Value(x_86307), ({ const Value t190768[] = {low9_86290, high4_86291, Value(0.5)}; call(G.mix3_261, undefined, t190768, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2718, undefined, t190767, uint32_t(6)); })}; invoke(t190765, NM(2), SITE(127032), t190766, uint32_t(1)); }); });
}
} }
Value g_86299 = ({ const Value t190769[] = {m3_86297}; call(G.many3_2717, undefined, t190769, uint32_t(1)); }); Value f3_86300 = Value(array());
{ double i_86308 = 0.0;
for (; (i_86308 <= 14.0); (i_86308 = (i_86308 + 1.0))) {
{
double a2_86309 = ((-0.25) + (((M_PI + 0.5) * i_86308) / 14.0));
(void)({ const Value t190771 = f3_86300; ({ const Value t190772[] = {listed({Value(({ double t190774 = (std::cos(a2_86309) * num(add(wide4_86289, Value((num(rx_86292) * 0.6))))); (t190774 * (1.0 - (0.1 * num(({ const Value t190773[] = {s2_86295, Value(i_86308), Value(5.0)}; call(G.hash_264, undefined, t190773, uint32_t(3)); }))))); })), Value(({ double t190777 = (num(add(low9_86290, high4_86291)) / 2.0); (t190777 + ({ double t190776 = (std::sin(a2_86309) * num(add(Value(((num(high4_86291) - num(low9_86290)) / 2.0)), ry_86293))); (t190776 * (1.0 - (0.08 * num(({ const Value t190775[] = {s2_86295, Value(i_86308), Value(6.0)}; call(G.hash_264, undefined, t190775, uint32_t(3)); }))))); })); }))})}; invoke(t190771, NM(2), SITE(127033), t190772, uint32_t(1)); }); });
}
} }
(void)({ const Value t190778 = bark2_86298; set(g_86299, NM(230), t190778, SITE(127034)); t190778; });
(void)({ const double t190779 = 22.0; set(g_86299, NM(1532), Value(t190779), SITE(127035)); t190779; });
(void)({ const Value t190781 = ({ Arr* t190780 = array(5); t190780->push(listed({Value(0.025), Value(0.0)})); t190780->push(listed({Value(0.02), low9_86290})); spread(t190780, f3_86300); t190780->push(listed({Value((-0.02)), low9_86290})); t190780->push(listed({Value((-0.025)), Value(0.0)})); Value{t190780}; }); set(g_86299, NM(363), t190781, SITE(127036)); t190781; });
return g_86299;
}
// oysterrafts 106035
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87300 = c[0]; Value i_87301 = c[1]; Value T6_87302 = c[2]; 
{ double e_87305 = 0.0;
for (; (e_87305 < 5.0); (e_87305 = (e_87305 + 1.0))) {
for (Walk t192940(listed({Value(0.0), Value(1.0)})); t192940.next();) { Value k_87306 = t192940.now();
{
Value z2_87307 = ({ Value t192941 = get(i_87301, NM(139), SITE(128097)); add(t192941, Value((16.0 * num(k_87306)))); }); Value P16_87308 = ({ const Value t192942[] = {K2_87300, ({ const Value t192943 = K2_87300; ({ const Value t192944[] = {Value(({ double t192946 = ({ double t192945 = (num(get(i_87301, NM(78), SITE(128098))) - 60.0); (t192945 + (e_87305 * 27.0)); }); (t192946 + (num(k_87306) * 12.0)); })), z2_87307}; invoke(t192943, NM(323), SITE(128099), t192944, uint32_t(2)); }); }), Value((num(({ const Value t192947 = K2_87300; ({ const Value t192948[] = {Value(0.0), z2_87307}; invoke(t192947, NM(324), SITE(128100), t192948, uint32_t(2)); }); })) - 0.1)), Value(({ Value t192949 = get(K2_87300, NM(202), SITE(128101)); (num(t192949) / num(add(z2_87307, get(K2_87300, NM(314), SITE(128102))))); })), get(T6_87302, NM(49), SITE(128103))}; call(G.pen6_3427, undefined, t192942, uint32_t(5)); });
(void)({ const Value t192950 = P16_87308; ({ const Value t192951[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t192952 = T6_87302; ({ const Value t192953[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t192952, NM(270), SITE(128104), t192953, uint32_t(1)); }); })}; invoke(t192950, NM(113), SITE(128105), t192951, uint32_t(5)); }); });
(void)({ const Value t192954 = P16_87308; ({ const Value t192955[] = {({ const Value t192956 = global(NM(175), SITE(128106)); ({ const Value t192957[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w14332, "", 2, {}, 2))}; invoke(t192956, NM(131), SITE(128107), t192957, uint32_t(2)); }); }), ({ const Value t192958 = T6_87302; ({ const Value t192959[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t192958, NM(270), SITE(128108), t192959, uint32_t(1)); }); }), Value(1.0)}; invoke(t192954, NM(276), SITE(128109), t192955, uint32_t(3)); }); });
}
}
} }
double z_87303 = (num(get(i_87301, NM(139), SITE(128110))) - 6.0); Value P15_87304 = ({ const Value t192960[] = {K2_87300, ({ const Value t192961 = K2_87300; ({ const Value t192962[] = {add(get(i_87301, NM(78), SITE(128111)), Value(8.0)), Value(z_87303)}; invoke(t192961, NM(323), SITE(128112), t192962, uint32_t(2)); }); }), ({ const Value t192963 = K2_87300; ({ const Value t192964[] = {Value(0.0), Value(z_87303)}; invoke(t192963, NM(324), SITE(128113), t192964, uint32_t(2)); }); }), Value(({ Value t192965 = get(K2_87300, NM(202), SITE(128114)); (num(t192965) / num(add(Value(z_87303), get(K2_87300, NM(314), SITE(128115))))); })), get(T6_87302, NM(49), SITE(128116))}; call(G.pen6_3427, undefined, t192960, uint32_t(5)); });
(void)({ const Value t192966[] = {K2_87300, P15_87304, get(i_87301, NM(137), SITE(128117)), get(T6_87302, NM(270), SITE(128118))}; call(G.boat3_3563, undefined, t192966, uint32_t(4)); });
if (less(get(get(K2_87300, NM(192), SITE(128119)), NM(293), SITE(128120)), Value(0.3), 1)) {
(void)get(K2_87300, NM(157), SITE(128121));
}
return undefined;
}
// function 106611
Value w14379(const Call& c) { (void)c;   const Value q2_87642 = c.fn->held_()[0];  Value e_87643 = c[0]; 
return ({ const Value t193898[] = {({ const Value t193899 = q2_87642; ({ const Value t193900[] = {e_87643, add(e_87643, Value(2.0))}; invoke(t193899, NM(232), SITE(128603), t193900, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(128602)), undefined, t193898, uint32_t(2)); });
}
// towers 106688
Value w14396(const Call& c) { Globals& G = *now_; (void)c;     Value t_87716 = c[0]; 
return Value(Jmin(1.0, ({ double t194030 = ({ double t194028 = ({ double t194026 = (0.05 + (0.8 * num(({ const Value t194024[] = {t_87716, Value(8.4), Value(0.9)}; call(G.bump_3599, undefined, t194024, uint32_t(3)); })))); (t194026 + (0.8 * num(({ const Value t194025[] = {t_87716, Value(12.4), Value(0.8)}; call(G.bump_3599, undefined, t194025, uint32_t(3)); })))); }); (t194028 + (0.9 * num(({ const Value t194027[] = {t_87716, Value(18.4), Value(1.3)}; call(G.bump_3599, undefined, t194027, uint32_t(3)); })))); }); (t194030 + (0.3 * num(({ const Value t194029[] = {t_87716, Value(15.0), Value(3.0)}; call(G.bump_3599, undefined, t194029, uint32_t(3)); })))); })));
}
// vending 106717
Value w14400(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87720 = c[0]; Value q2_87721 = c[1]; Value T6_87722 = c[2]; 
Value P15_87723 = ({ const Value t194044[] = {K2_87720, T6_87722}; call(G.at10_3582, undefined, t194044, uint32_t(2)); }); double n3_87724 = (1.0 + double(i32((num(({ const Value t194045 = T6_87722; ({ const Value t194046[] = {Value(1.0)}; invoke(t194045, NM(158), SITE(128665), t194046, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_87725 = ({ const Value t194047[] = {K2_87720}; call(G.near6_2704, undefined, t194047, uint32_t(1)); }); const Value t194048 = K2_87720; needObject(t194048); Value L5_87726 = get(t194048, NM(192), SITE(128666));
(void)({ const Value t194049 = T6_87722; ({ const Value t194050[] = {get(T6_87722, NM(7), SITE(128667)), get(T6_87722, NM(8), SITE(128668)), Value((n3_87724 * 0.7))}; invoke(t194049, NM(341), SITE(128669), t194050, uint32_t(3)); }); });
(void)({ const Value t194051 = P15_87723; ({ const Value t194052[] = {Value((((-n3_87724) * 0.55) - 0.1)), Value(0.0), Value(((n3_87724 * 1.1) + 0.2)), Value(0.08), ({ const Value t194053[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_87725, undefined, t194053, uint32_t(1)); })}; invoke(t194051, NM(113), SITE(128670), t194052, uint32_t(5)); }); });
{ double e_87727 = 0.0;
for (; (e_87727 < n3_87724); (e_87727 = (e_87727 + 1.0))) {
(void)({ double t194056 = (((-n3_87724) * 0.55) + (e_87727 * 1.1)); f3765(K2_87720, P15_87723, Value(t194056), ({ Value t194055 = get(q2_87721, NM(141), SITE(128671)); add(t194055, Value(e_87727)); }), MISSING); });
} }
(void)({ const Value t194057 = P15_87723; ({ const Value t194058[] = {Value(((n3_87724 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t194059[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_87725, undefined, t194059, uint32_t(1)); })}; invoke(t194057, NM(113), SITE(128672), t194058, uint32_t(5)); }); });
(void)({ const Value t194060 = P15_87723; ({ const Value t194061[] = {Value(((n3_87724 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t194062[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_87725, undefined, t194062, uint32_t(1)); }), Value(false)}; invoke(t194060, NM(262), SITE(128673), t194061, uint32_t(5)); }); });
(void)({ const Value t194063 = P15_87723; ({ const Value t194064[] = {Value(((n3_87724 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t194065[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_87725, undefined, t194065, uint32_t(1)); }), Value(false)}; invoke(t194063, NM(262), SITE(128674), t194064, uint32_t(5)); }); });
if (less(({ const Value t194066[] = {K2_87720}; call(G.eve3_3436, undefined, t194066, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t194067 = get(K2_87720, NM(160), SITE(128675)); invoke(t194067, NM(35), SITE(128676), nullptr, uint32_t(0)); });
(void)({ const Value t194068 = get(K2_87720, NM(160), SITE(128677)); ({ const Value t194069[] = {({ const Value t194070 = P15_87723; ({ const Value t194071[] = {Value(0.0)}; invoke(t194070, NM(114), SITE(128678), t194071, uint32_t(1)); }); }), ({ const Value t194072 = P15_87723; ({ const Value t194073[] = {Value((-0.05))}; invoke(t194072, NM(271), SITE(128679), t194073, uint32_t(1)); }); })}; invoke(t194068, NM(201), SITE(128680), t194069, uint32_t(2)); }); });
(void)({ const Value t194074 = get(K2_87720, NM(160), SITE(128681)); ({ const Value t194075[] = {Value(1.0), Value(0.16)}; invoke(t194074, NM(176), SITE(128682), t194075, uint32_t(2)); }); });
(void)({ const Value t194076[] = {K2_87720, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_87723, NM(265), SITE(128683))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t194077[] = {K2_87720}; call(G.eve3_3436, undefined, t194077, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t194076, uint32_t(6)); });
(void)({ const Value t194078 = get(K2_87720, NM(160), SITE(128684)); invoke(t194078, NM(40), SITE(128685), nullptr, uint32_t(0)); });
{ double e_87728 = 0.0;
for (; (e_87728 < 4.0); (e_87728 = (e_87728 + 1.0))) {
{
double a2_87729 = ({ double t194081 = ({ Value t194080 = get(K2_87720, NM(154), SITE(128686)); (num(t194080) * (1.7 + (e_87728 * 0.3))); }); (t194081 + (e_87728 * 2.0)); });
(void)({ const Value t194082 = P15_87723; ({ const Value t194083[] = {Value((std::sin(a2_87729) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_87729 * 1.7) + e_87728))))), Value(0.03), ({ const Value t194084 = K2_87720; ({ const Value t194085[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t194086[] = {K2_87720}; call(G.eve3_3436, undefined, t194086, uint32_t(1)); }))))}; invoke(t194084, NM(263), SITE(128687), t194085, uint32_t(2)); }); }), Value(false)}; invoke(t194082, NM(262), SITE(128688), t194083, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t194087 = T6_87722; ({ const Value t194088[] = {Value(3.0)}; invoke(t194087, NM(158), SITE(128689), t194088, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t194089[] = {K2_87720}; call(G.hourOf_3425, undefined, t194089, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t194090 = K2_87720; ({ const Value t194091[] = {Value((num(get(q2_87721, NM(78), SITE(128690))) - 0.3)), Value((num(get(q2_87721, NM(139), SITE(128691))) - 0.3)), ({ Obj* t194092 = object(3); copyInto(t194092, ({ const Value t194093 = K2_87720; ({ const Value t194094[] = {get(q2_87721, NM(141), SITE(128692))}; invoke(t194093, NM(379), SITE(128693), t194094, uint32_t(1)); }); })); t194092->put(NM(144), TX(107)); t194092->put(NM(145), Value(1.0)); Value{t194092}; })}; invoke(t194090, NM(157), SITE(128694), t194091, uint32_t(3)); }); });
}
return undefined;
}
// function 106843
Value w14414(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87806 = c.fn->held_()[0]; const Value q2_87807 = c.fn->held_()[1]; const Value T6_87808 = c.fn->held_()[2];  Value X_87809 = c[0]; Value d_87810 = c[1]; Value u_87811 = c[2]; 
(void)({ const Value t194337 = K2_87806; ({ const Value t194338[] = {X_87809, get(q2_87807, NM(139), SITE(128838)), ({ Obj* t194339 = object(9); copyInto(t194339, ({ const Value t194340 = K2_87806; ({ const Value t194341[] = {get(q2_87807, NM(141), SITE(128839))}; invoke(t194340, NM(379), SITE(128840), t194341, uint32_t(1)); }); })); t194339->put(NM(164), Value(0.84)); t194339->put(NM(144), TX(71)); t194339->put(NM(142), ({ const Value t194342[] = {u_87811}; call(G.step3_3587, undefined, t194342, uint32_t(1)); })); t194339->put(NM(145), d_87810); t194339->put(NM(162), TX(9069)); t194339->put(NM(104), Value(2.0)); t194339->put(NM(105), TX(9070)); t194339->put(NM(92), ({ Value t194343 = listed({TX(9071), TX(9072), TX(9073)}); element(t194343, double(i32(Jmod(num(get(q2_87807, NM(141), SITE(128841))), 3.0)) | i32(0.0))); })); Value{t194339}; })}; invoke(t194337, NM(157), SITE(128842), t194338, uint32_t(3)); }); });
Value P15_87812 = ({ const Value t194344[] = {K2_87806, ({ const Value t194345 = K2_87806; ({ const Value t194346[] = {X_87809, get(q2_87807, NM(139), SITE(128843))}; invoke(t194345, NM(323), SITE(128844), t194346, uint32_t(2)); }); }), ({ const Value t194347 = K2_87806; ({ const Value t194348[] = {({ const Value t194349 = get(K2_87806, NM(150), SITE(128845)); ({ const Value t194350[] = {X_87809}; invoke(t194349, NM(42), SITE(128846), t194350, uint32_t(1)); }); }), get(q2_87807, NM(139), SITE(128847))}; invoke(t194347, NM(324), SITE(128848), t194348, uint32_t(2)); }); }), get(T6_87808, NM(265), SITE(128849)), get(T6_87808, NM(269), SITE(128850)), d_87810}; call(G.pen6_3427, undefined, t194344, uint32_t(6)); }); Value f3_87813 = ({ const Value t194351[] = {K2_87806}; call(G.near6_2704, undefined, t194351, uint32_t(1)); });
(void)({ const Value t194352 = P15_87812; ({ const Value t194353[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t194354[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_87813, undefined, t194354, uint32_t(1)); })}; invoke(t194352, NM(113), SITE(128851), t194353, uint32_t(5)); }); });
(void)({ const Value t194355 = P15_87812; ({ const Value t194356[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t194357[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_87813, undefined, t194357, uint32_t(1)); }), Value(1.0)}; invoke(t194355, NM(276), SITE(128852), t194356, uint32_t(3)); }); });
(void)({ const Value t194358 = P15_87812; ({ const Value t194359[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t194360[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_87813, undefined, t194360, uint32_t(1)); }), Value(false)}; invoke(t194358, NM(262), SITE(128853), t194359, uint32_t(5)); }); });
(void)({ const Value t194361 = P15_87812; ({ const Value t194362[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t194363[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_87813, undefined, t194363, uint32_t(1)); }), Value(false)}; invoke(t194361, NM(262), SITE(128854), t194362, uint32_t(5)); }); });
return undefined;
}
// dango 107243
Value w14454(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88108 = c[0]; Value q2_88109 = c[1]; Value T6_88110 = c[2]; 
Value P15_88111 = ({ const Value t195289[] = {K2_88108, T6_88110}; call(G.at10_3582, undefined, t195289, uint32_t(2)); }); Value f3_88112 = ({ const Value t195290[] = {K2_88108}; call(G.near6_2704, undefined, t195290, uint32_t(1)); });
(void)({ const Value t195291 = T6_88110; ({ const Value t195292[] = {get(T6_88110, NM(7), SITE(129384)), get(T6_88110, NM(8), SITE(129385)), Value(1.8)}; invoke(t195291, NM(341), SITE(129386), t195292, uint32_t(3)); }); });
(void)({ const Value t195293[] = {K2_88108, P15_88111, Value(2.8), ({ Value t195295 = listed({TX(9052), TX(9107), TX(9108), TX(2410)}); element(t195295, ({ const Value t195294[] = {get(q2_88109, NM(141), SITE(129387)), Value(4.0)}; call(G.mod2_3490, undefined, t195294, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_88109, NM(141), SITE(129388))}; call(G.stand4_3589, undefined, t195293, uint32_t(7)); });
(void)({ const Value t195296 = P15_88111; ({ const Value t195297[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t195298[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_88112, undefined, t195298, uint32_t(1)); })}; invoke(t195296, NM(113), SITE(129389), t195297, uint32_t(5)); }); });
(void)({ double t195299 = (num(get(q2_88109, NM(78), SITE(129390))) - 0.5); Value t195300 = add(get(q2_88109, NM(139), SITE(129391)), Value(0.3)); Value t195301 = get(q2_88109, NM(141), SITE(129392)); f3947(K2_88108, Value(t195299), t195300, t195301, made(SHAPE(2140), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t195302 = K2_88108; ({ const Value t195303[] = {add(get(q2_88109, NM(78), SITE(129393)), Value(2.3)), Value((num(get(q2_88109, NM(139), SITE(129394))) - 0.1)), ({ Obj* t195304 = object(3); copyInto(t195304, ({ const Value t195305 = K2_88108; ({ const Value t195306[] = {add(get(q2_88109, NM(141), SITE(129395)), Value(2.0))}; invoke(t195305, NM(379), SITE(129396), t195306, uint32_t(1)); }); })); t195304->put(NM(144), TX(1224)); t195304->put(NM(145), Value(1.0)); Value{t195304}; })}; invoke(t195302, NM(157), SITE(129397), t195303, uint32_t(3)); }); });
Value c2_88113 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t195307 = P15_88111; ({ const Value t195308[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t195309[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_88112, undefined, t195309, uint32_t(1)); }), Value(1.3)}; invoke(t195307, NM(276), SITE(129398), t195308, uint32_t(3)); }); });
(void)({ const Value t195310 = P15_88111; ({ const Value t195311[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t195312[] = {element(c2_88113, 0.0)}; call(f3_88112, undefined, t195312, uint32_t(1)); })}; invoke(t195310, NM(275), SITE(129399), t195311, uint32_t(2)); }); });
return undefined;
}
// jogger 107292
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88140 = c[0]; Value q2_88141 = c[1]; Value T6_88142 = c[2]; 
(void)({ const Value t195393[] = {K2_88140, get(q2_88141, NM(78), SITE(129459)), get(q2_88141, NM(139), SITE(129460)), get(q2_88141, NM(141), SITE(129461)), Value(80.0), Value(2.9), Value(object()), Value(function(w14460, "", 3, {K2_88140, q2_88141}, 2))}; call(G.goes_3547, undefined, t195393, uint32_t(8)); });
return undefined;
}
// tetrapods 107433
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88245 = c[0]; Value q2_88246 = c[1]; Value T6_88247 = c[2]; 
if (less(({ const Value t195693 = get(K2_88245, NM(79), SITE(129655)); ({ const Value t195694[] = {get(q2_88246, NM(78), SITE(129656)), Value(92.0)}; invoke(t195693, NM(54), SITE(129657), t195694, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_88248 = ({ const Value t195695[] = {K2_88245, T6_88247}; call(G.at10_3582, undefined, t195695, uint32_t(2)); }); Value f3_88249 = ({ const Value t195696[] = {K2_88245}; call(G.near6_2704, undefined, t195696, uint32_t(1)); });
{ double e_88250 = 0.0;
for (; (e_88250 < 13.0); (e_88250 = (e_88250 + 1.0))) {
(void)({ const Value t195698[] = {P15_88248, Value(((-8.0) + (e_88250 * 1.35))), Value((0.3 + (0.7 * double(i32(e_88250) & i32(1.0))))), ({ const Value t195699[] = {({ const Value t195700[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t195701[] = {get(q2_88246, NM(141), SITE(129658)), Value(e_88250)}; call(G.hash_264, undefined, t195701, uint32_t(2)); })}; call(G.rgb7_3431, undefined, t195700, uint32_t(3)); })}; call(f3_88249, undefined, t195699, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3564, undefined, t195698, uint32_t(5)); });
} }
return undefined;
}
// kamakura 107623
Value w14499(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88396 = c[0]; Value q2_88397 = c[1]; Value T6_88398 = c[2]; 
Value P15_88399 = ({ const Value t196091[] = {K2_88396, T6_88398}; call(G.at10_3582, undefined, t196091, uint32_t(2)); }); Value w_88400 = ({ const Value t196092 = K2_88396; ({ const Value t196093[] = {({ const Value t196094 = K2_88396; ({ const Value t196095[] = {({ const Value t196096 = get(K2_88396, NM(192), SITE(129841)); ({ const Value t196097[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t196096, NM(297), SITE(129842), t196097, uint32_t(1)); }); }), get(get(K2_88396, NM(192), SITE(129843)), NM(79), SITE(129844)), Value(0.1)}; invoke(t196094, NM(264), SITE(129845), t196095, uint32_t(3)); }); })}; invoke(t196092, NM(263), SITE(129846), t196093, uint32_t(1)); }); }); double n3_88401 = Jmax(0.25, num(({ const Value t196098[] = {K2_88396}; call(G.eve3_3436, undefined, t196098, uint32_t(1)); })));
(void)({ const Value t196099 = T6_88398; ({ const Value t196100[] = {get(T6_88398, NM(7), SITE(129847)), get(T6_88398, NM(8), SITE(129848)), Value(1.7)}; invoke(t196099, NM(341), SITE(129849), t196100, uint32_t(3)); }); });
(void)({ const Value t196101 = P15_88399; ({ const Value t196102[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_88400}; invoke(t196101, NM(522), SITE(129850), t196102, uint32_t(2)); }); });
(void)({ const Value t196103 = P15_88399; ({ const Value t196104[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t196105 = K2_88396; ({ const Value t196106[] = {({ const Value t196107 = K2_88396; ({ const Value t196108[] = {({ const Value t196109 = get(K2_88396, NM(192), SITE(129851)); ({ const Value t196110[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t196109, NM(297), SITE(129852), t196110, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_88401)}; invoke(t196107, NM(264), SITE(129853), t196108, uint32_t(3)); }); })}; invoke(t196105, NM(263), SITE(129854), t196106, uint32_t(1)); }); }), Value(false)}; invoke(t196103, NM(522), SITE(129855), t196104, uint32_t(3)); }); });
(void)({ const Value t196111[] = {K2_88396, ({ const Value t196112 = P15_88399; ({ const Value t196113[] = {Value(0.0)}; invoke(t196112, NM(114), SITE(129856), t196113, uint32_t(1)); }); }), ({ const Value t196114 = P15_88399; ({ const Value t196115[] = {Value(0.6)}; invoke(t196114, NM(271), SITE(129857), t196115, uint32_t(1)); }); }), Value((2.6 * num(get(P15_88399, NM(265), SITE(129858))))), G.WARM24_3417, Value(((0.6 * n3_88401) * num(({ const Value t196116[] = {K2_88396}; call(G.eve3_3436, undefined, t196116, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t196111, uint32_t(6)); });
(void)({ const Value t196117[] = {K2_88396, get(q2_88397, NM(78), SITE(129859)), get(q2_88397, NM(139), SITE(129860)), ({ Obj* t196118 = object(4); copyInto(t196118, ({ const Value t196119 = K2_88396; ({ const Value t196120[] = {get(q2_88397, NM(141), SITE(129861))}; invoke(t196119, NM(379), SITE(129862), t196120, uint32_t(1)); }); })); t196118->put(NM(164), Value(0.62)); t196118->put(NM(144), TX(8927)); t196118->put(NM(92), TX(9137)); Value{t196118}; })}; call(G.onFloor_3581, undefined, t196117, uint32_t(4)); });
return undefined;
}
// pumpAt 107811
Value w14511(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88460 = c[0]; Value i_88461 = c[1]; Value B13_88462 = c[2]; Value T6_88463 = c[3]; Value x_88464 = c[4]; Value on13_88465 = c[5]; Value at18_88466 = c[6]; 
Value P15_88467 = ({ const Value t196254[] = {K2_88460, ({ const Value t196255 = B13_88462; ({ const Value t196256[] = {x_88464}; invoke(t196255, NM(114), SITE(129930), t196256, uint32_t(1)); }); }), ({ const Value t196257 = B13_88462; ({ const Value t196258[] = {Value(0.0), x_88464}; invoke(t196257, NM(271), SITE(129931), t196258, uint32_t(2)); }); }), get(B13_88462, NM(265), SITE(129932)), get(T6_88463, NM(269), SITE(129933))}; call(G.pen6_3427, undefined, t196254, uint32_t(5)); }); double y_88468 = 4.86; double sw_88469 = (0.03 * std::sin(num(add(Value((num(get(K2_88460, NM(154), SITE(129934))) * 1.1)), x_88464)))); double low9_88470 = (truthy(at18_88466) ? 1.25 : 2.2);
(void)({ const Value t196259 = P15_88467; ({ const Value t196260[] = {Value((-1.1)), Value((y_88468 - 0.42)), Value(2.2), Value(0.46), ({ const Value t196261 = K2_88460; ({ const Value t196262[] = {({ const Value t196263 = K2_88460; ({ const Value t196264[] = {({ const Value t196265 = T6_88463; ({ const Value t196266[] = {get(T6_88463, NM(1040), SITE(129935))}; invoke(t196265, NM(832), SITE(129936), t196266, uint32_t(1)); }); }), get(T6_88463, NM(1040), SITE(129937)), Value((0.8 * num(({ const Value t196267[] = {K2_88460}; call(G.eve3_3436, undefined, t196267, uint32_t(1)); }))))}; invoke(t196263, NM(264), SITE(129938), t196264, uint32_t(3)); }); })}; invoke(t196261, NM(263), SITE(129939), t196262, uint32_t(1)); }); })}; invoke(t196259, NM(113), SITE(129940), t196260, uint32_t(5)); }); });
(void)({ const Value t196268 = G.HOSE_3610; ({ const Value t196269[] = {Value(function(w14512, "", 2, {at18_88466, Value(low9_88470), P15_88467, Value(y_88468), Value(sw_88469), K2_88460, T6_88463}, 2))}; invoke(t196268, NM(21), SITE(129941), t196269, uint32_t(1)); }); });
return undefined;
}
// free 109365
Value w14646(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_88960 = c.fn->held_()[0];   
return ({ const Value t197322 = get(self, NM(339), SITE(130600)); ({ const Value t197323[] = {t_88960}; invoke(t197322, NM(1097), SITE(130601), t197323, uint32_t(1)); }); });
}
// at18 110964
Value f14745(Value x_89545, Value o2_89546, Value d_89547, Value a2_89527, Value m3_89529, Value S37_89530) { if (missing(d_89547)) d_89547 = Value(0.0); 
return ({ const Value t198125[] = {add(m3_89529, x_89545), o2_89546, add(({ const Value t198126 = S37_89530; ({ const Value t198127[] = {x_89545, o2_89546}; invoke(t198126, NM(203), SITE(131129), t198127, uint32_t(2)); }); }), d_89547)}; call(a2_89527, undefined, t198125, uint32_t(3)); });
}
// D10 111624
Value f14810(Value q2_89874, Value dx_89870, double n3_89872, Value dz_89871) { 
return listed({({ Value t198651 = element(q2_89874, 0.0); add(t198651, Value(((num(dx_89870) / n3_89872) * 2.6))); }), element(q2_89874, 1.0), ({ Value t198652 = element(q2_89874, 2.0); add(t198652, Value(((num(dz_89871) / n3_89872) * 2.6))); })});
}
// panes5 111760
Value f14833(double a2_90040, double z_90041, double y02_90042, double y12_90043, double w2_90044, double every2_90045, double wide4_90046, Value far8_89988, Value glass3_90005, double gk_90006, Value L5_89990, double near14_89998, Value m3_89995, Value U2_89993, Value V5_89994) { Globals& G = *now_; 
if ((std::fabs(num(far8_89988)) > 700.0)) {
{
(void)f14830(Value(a2_90040), Value(z_90041), y02_90042, y12_90043, w2_90044, ({ const Value t198821[] = {glass3_90005, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3831, undefined, t198821, uint32_t(3)); }), gk_90006, 0.02, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
return undefined;
}
}
{ double u_90047 = a2_90040;
for (; ((u_90047 + wide4_90046) <= (z_90041 + 0.01)); (void)(u_90047 = (u_90047 + every2_90045))) {
(void)({ double t198823 = u_90047; f14830(Value(t198823), Value((u_90047 + wide4_90046)), y02_90042, y12_90043, w2_90044, glass3_90005, gk_90006, 0.02, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994); });
} }
return undefined;
}
// lat 113529
Value w14938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_90526 = c[0]; Value f3_90527 = c[1]; Value z_90528 = c[2]; 
return Value((less(side8_90526, Value(0.0), 0) ? (30.0 - num(z_90528)) : (num(add(get(f3_90527, NM(1779), SITE(132131)), z_90528)) - 35.6)));
}
// line10 113582
Value f14951(Value a2_90603, Value b_90604, Value every2_90605, Value more8_90606) { if (missing(more8_90606)) more8_90606 = Value(array()); 
Value l_90607 = listed({a2_90603});
{ Value s2_90608 = Value((std::floor(((num(a2_90603) / num(every2_90605)) + 1.001)) * num(every2_90605)));
for (; ({ Value t199667 = s2_90608; less(t199667, Value((num(b_90604) - 0.01)), 0); }); (void)(s2_90608 = add(s2_90608, every2_90605))) {
(void)({ const Value t199668 = l_90607; ({ const Value t199669[] = {s2_90608}; invoke(t199668, NM(2), SITE(132225), t199669, uint32_t(1)); }); });
} }
(void)({ const Value t199670 = l_90607; ({ const Value t199671[] = {b_90604}; invoke(t199670, NM(2), SITE(132226), t199671, uint32_t(1)); }); });
for (Walk t199672(more8_90606); t199672.next();) { Value m3_90609 = t199672.now();
if ((less(m3_90609, add(a2_90603, Value(0.3)), 1) && less(m3_90609, Value((num(b_90604) - 0.3)), 0))) {
(void)({ const Value t199673 = l_90607; ({ const Value t199674[] = {m3_90609}; invoke(t199673, NM(2), SITE(132227), t199674, uint32_t(1)); }); });
}
}
return ({ const Value t199677 = ({ const Value t199675 = l_90607; ({ const Value t199676[] = {Value(function(w14952, "", 2, {}, 2))}; invoke(t199675, NM(68), SITE(132228), t199676, uint32_t(1)); }); }); ({ const Value t199678[] = {Value(function(w14953, "", 3, {}, 2))}; invoke(t199677, NM(53), SITE(132229), t199678, uint32_t(1)); }); });
}
Value w14951(const Call& c) { (void)c;  return Value(f14951(c[0], c[1], c[2], c[3])); }
// function 113617
Value w14958(const Call& c) { (void)c;     Value i_90635 = c[0]; 
return Value((equal(get(i_90635, NM(57), SITE(132254)), TX(41)) || (equal(get(i_90635, NM(57), SITE(132255)), TX(42)) && ({ Value t199708 = get(i_90635, NM(137), SITE(132256)); !equal(t199708, ({ 0.0; undefined; })); }))));
}
// function 113687
Value w14985(const Call& c) { (void)c;     Value f3_90719 = c[0]; 
return add(get(f3_90719, NM(1779), SITE(132323)), Value(1.36));
}
// function 113991
Value w15051(const Call& c) { (void)c;     Value e_91150 = c[0]; 
return Value(({ Value t200482 = element(e_91150, 1.0); less(t200482, element(e_91150, 0.0), 1); }));
}
// lanterns 114158
Value w15110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 114225
Value w15133(const Call& c) { (void)c;   const Value o_91521 = c.fn->held_()[0]; const Value e_91530 = c.fn->held_()[1];  Value f3_91531 = c[0]; 
return add(({ const Value t200936[] = {f3_91531}; call(o_91521, undefined, t200936, uint32_t(1)); }), e_91530);
}
// function 114556
Value w15171(const Call& c) { (void)c;     Value a2_91718 = c[0]; Value b_91719 = c[1]; 
return Value(({ Value t201332 = element(b_91719, 0.0); (num(t201332) - num(element(a2_91718, 0.0))); }));
}
// function 114614
Value w15191(const Call& c) { (void)c;     Value h4_91824 = c[0]; 
return add(get(h4_91824, NM(1779), SITE(133436)), Value(1.2));
}
// sheet4 115727
Value w15233(const Call& c) { Globals& G = *now_; (void)c;     Value w_92007 = c[0]; Value h4_92008 = c[1]; 
double W9_92009 = Jmax(64.0, (std::ceil((num(w_92007) / 64.0)) * 64.0)); double H6_92010 = Jmax(64.0, (std::ceil((num(h4_92008) / 64.0)) * 64.0)); double k_92011 = ((W9_92009 * 4096.0) + H6_92010);
Value c2_92012 = ({ const Value t201703 = G.scratch_3989; ({ const Value t201704[] = {Value(k_92011)}; invoke(t201703, NM(197), SITE(133622), t201704, uint32_t(1)); }); });
if (!truthy(c2_92012)) {
{
Value e_92013 = ({ const Value t201705 = global(NM(5), SITE(133623)); ({ const Value t201706[] = {TX(19)}; invoke(t201705, NM(41), SITE(133624), t201706, uint32_t(1)); }); });
(void)({ const double t201707 = W9_92009; set(e_92013, NM(29), Value(t201707), SITE(133625)); t201707; });
(void)({ const double t201708 = H6_92010; set(e_92013, NM(42), Value(t201708), SITE(133626)); t201708; });
(void)({ const Value t201709 = G.scratch_3989; ({ const Value t201710[] = {Value(k_92011), (c2_92012 = ({ const Value t201711 = e_92013; ({ const Value t201712[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t201711, NM(43), SITE(133627), t201712, uint32_t(2)); }); }))}; invoke(t201709, NM(200), SITE(133628), t201710, uint32_t(2)); }); });
}
}
return c2_92012;
}
// sh 117748
Value w15321(const Call& c) { (void)c;     Value c2_92283 = c[0]; Value k_92284 = c[1]; 
return ({ const Value t202401 = c2_92283; ({ const Value t202402[] = {Value(function(w15322, "", 1, {k_92284}, 2))}; invoke(t202401, NM(16), SITE(134098), t202402, uint32_t(1)); }); });
}
// sheet 118661
Value w15416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92715 = c[0]; Value side8_92716 = c[1]; Value o_92717 = c[2]; Value X_92718 = c[3]; 
double d_92719 = (num(o_92717) - num((less(side8_92716, Value(0.0), 0) ? get(p_92715, NM(1764), SITE(134843)) : get(p_92715, NM(1765), SITE(134844))))); double k_92720 = std::floor((num(X_92718) / G.PIECE_4115)); Value D10_92721 = ({ const Value t203321 = self; ({ const Value t203322[] = {Value(k_92720)}; invoke(t203321, NM(3409), SITE(134845), t203322, uint32_t(1)); }); }); double N9_92722 = (num(lengthOf(D10_92721, SITE(134846))) - 1.0);
if (((d_92719 <= 0.0) || less(Value(d_92719), element(D10_92721, N9_92722), 3))) {
{
Value q2_92742 = (equal(X_92718, get(p_92715, NM(78), SITE(134847))) ? p_92715 : ({ Obj* t203323 = object(2); copyInto(t203323, p_92715); t203323->put(NM(78), X_92718); Value{t203323}; }));
return ({ const Value t203324 = self; ({ const Value t203325[] = {q2_92742, side8_92716, o_92717, ({ const Value t203326 = self; ({ const Value t203327[] = {p_92715, Value((num(side8_92716) * num(o_92717)))}; invoke(t203326, NM(1772), SITE(134848), t203327, uint32_t(2)); }); })}; invoke(t203324, NM(949), SITE(134849), t203325, uint32_t(4)); }); });
}
}
Value l_92723 = ({ const Value t203328 = self; ({ const Value t203329[] = {Value(k_92720)}; invoke(t203328, NM(3411), SITE(134850), t203329, uint32_t(1)); }); });
double i_92724 = 0.0; double e_92725 = (num(lengthOf(l_92723, SITE(134851))) - 1.0);
while ((({ double t203330 = e_92725; (t203330 - i_92724); }) > 1.0)) {
{
double m3_92743 = double(i32(({ double t203331 = i_92724; (t203331 + e_92725); })) >> (u32(1.0) & 31));
if (less(get(element(l_92723, m3_92743), NM(78), SITE(134852)), X_92718, 2)) {
(void)(i_92724 = m3_92743);
} else {
(void)(e_92725 = m3_92743);
}
}
}
Box* A3_92726 = box(element(l_92723, i_92724)); Box* B13_92727 = box(element(l_92723, (i_92724 + 1.0)));
double n3_92728 = (less(side8_92716, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_92729 = ({ const Value t203334 = ({ const Value t203332 = get(A3_92726->v, NM(432), SITE(134853)); truthy(t203332) ? t203332 : get(B13_92727->v, NM(432), SITE(134854)); }); !truthy(t203334) ? t203334 : Value(less(Value(d_92719), element(D10_92721, ({ const Value t203333[] = {D10_92721}; call(G.outer_4125, undefined, t203333, uint32_t(1)); })), 1)); });
if (truthy(wide4_92729)) {
{
(void)(A3_92726->v = ({ const Value t203335 = get(A3_92726->v, NM(432), SITE(134855)); truthy(t203335) ? t203335 : A3_92726->v; }));
(void)(B13_92727->v = ({ const Value t203336 = get(B13_92727->v, NM(431), SITE(134856)); truthy(t203336) ? t203336 : B13_92727->v; }));
}
}
Value u_92730 = ({ const Value t203337[] = {Value(({ double t203339 = (num(X_92718) - num(get(A3_92726->v, NM(78), SITE(134857)))); (t203339 / ({ Value t203338 = get(B13_92727->v, NM(78), SITE(134858)); (num(t203338) - num(get(A3_92726->v, NM(78), SITE(134859)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t203337, uint32_t(3)); }); double r_92731 = std::fabs(num(({ const Value t203340[] = {p_92715, Value((num(side8_92716) * num(o_92717)))}; call(G.bow2_3681, undefined, t203340, uint32_t(2)); }))); Value at18_92732 = Value(function(w15417, "at18", 1, {Value(reinterpret_cast<uint64_t>(A3_92726), 0), side8_92716, Value(reinterpret_cast<uint64_t>(B13_92727), 0), Value(n3_92728), u_92730, self}, 2));
double j_92733 = (N9_92722 - 1.0);
while (((j_92733 > 0.0) && less(element(D10_92721, j_92733), Value(d_92719), 1))) {
(j_92733 = (j_92733 - 1.0));
}
while (((j_92733 > 0.0) && less(({ const Value t203341[] = {Value(j_92733)}; call(at18_92732, undefined, t203341, uint32_t(1)); }), Value(r_92731), 1))) {
(j_92733 = (j_92733 - 1.0));
}
while (((j_92733 < (N9_92722 - 1.0)) && less(({ const Value t203342[] = {Value((j_92733 + 1.0))}; call(at18_92732, undefined, t203342, uint32_t(1)); }), Value(r_92731), 0))) {
(j_92733 = (j_92733 + 1.0));
}
Value r0_92734 = ({ const Value t203343[] = {Value(j_92733)}; call(at18_92732, undefined, t203343, uint32_t(1)); }); Value r12_92735 = ({ const Value t203344[] = {Value((j_92733 + 1.0))}; call(at18_92732, undefined, t203344, uint32_t(1)); }); Value v_92736 = (((num(r12_92735) - num(r0_92734)) > 0.01) ? ({ const Value t203345[] = {Value(({ double t203346 = (r_92731 - num(r0_92734)); (t203346 / (num(r12_92735) - num(r0_92734))); })), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t203345, uint32_t(3)); }) : Value(0.0)); Value a2_92737 = ({ Value t203347 = element(get(A3_92726->v, NM(203), SITE(134860)), n3_92728); element(t203347, j_92733); }); Value c2_92738 = ({ Value t203348 = element(get(B13_92727->v, NM(203), SITE(134861)), n3_92728); element(t203348, (j_92733 + 1.0)); }); Value f3_92739 = ({ Value t203349 = element(get(A3_92726->v, NM(203), SITE(134862)), n3_92728); element(t203349, (j_92733 + 1.0)); }); Value b_92740 = ({ Value t203350 = element(get(B13_92727->v, NM(203), SITE(134863)), n3_92728); element(t203350, j_92733); });
Value C7_92741 = get(self, NM(1707), SITE(134864));
(void)({ const Value t203351 = A3_92726->v; set(C7_92741, NM(126), t203351, SITE(134865)); t203351; });
(void)({ const Value t203352 = B13_92727->v; set(C7_92741, NM(127), t203352, SITE(134866)); t203352; });
(void)({ const double t203353 = j_92733; set(C7_92741, NM(382), Value(t203353), SITE(134867)); t203353; });
(void)({ const Value t203354 = u_92730; set(C7_92741, NM(578), t203354, SITE(134868)); t203354; });
(void)({ const Value t203355 = v_92736; set(C7_92741, NM(188), t203355, SITE(134869)); t203355; });
if (truthy(({ const Value t203358 = wide4_92729; !truthy(t203358) ? t203358 : Value(({ double t203357 = j_92733; equal(Value(t203357), ({ const Value t203356[] = {D10_92721}; call(G.outer_4125, undefined, t203356, uint32_t(1)); })); })); }))) {
{
double m3_92745 = ({ double t203366 = ({ Value t203364 = get(element(l_92723, double(i32(num(({ Value t203363 = ({ const Value t203359 = l_92723; ({ const Value t203360[] = {A3_92726->v}; invoke(t203359, NM(383), SITE(134870), t203360, uint32_t(1)); }); }); add(t203363, ({ const Value t203361 = l_92723; ({ const Value t203362[] = {B13_92727->v}; invoke(t203361, NM(383), SITE(134871), t203362, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(78), SITE(134872)); (num(t203364) - num(get(A3_92726->v, NM(78), SITE(134873)))); }); (t203366 / ({ Value t203365 = get(B13_92727->v, NM(78), SITE(134874)); (num(t203365) - num(get(A3_92726->v, NM(78), SITE(134875)))); })); });
if (less(u_92730, Value((m3_92745 * (1.0 - num(v_92736)))), 2)) {
return ({ Value t203367 = add(a2_92737, Value((num(v_92736) * (num(f3_92739) - num(a2_92737))))); add(t203367, Value((num(u_92730) * (num(b_92740) - num(a2_92737))))); });
}
if (less(u_92730, Value((m3_92745 + ((1.0 - m3_92745) * num(v_92736)))), 3)) {
return Value(({ Value t203369 = add(b_92740, Value((num(v_92736) * (num(c2_92738) - num(b_92740))))); (num(t203369) - ({ double t203368 = (1.0 - num(u_92730)); (t203368 * (num(b_92740) - num(a2_92737))); })); }));
}
double w_92746 = (num(u_92730) - ((1.0 - num(v_92736)) * m3_92745));
return Value(({ double t203373 = ({ double t203372 = ({ double t203371 = (1.0 - num(v_92736)); (t203371 * num(({ const Value t203370[] = {a2_92737, b_92740, Value(m3_92745)}; call(G.mix3_261, undefined, t203370, uint32_t(3)); }))); }); (t203372 + (w_92746 * num(c2_92738))); }); (t203373 + ((num(v_92736) - w_92746) * num(f3_92739))); }));
}
}
return (less(side8_92716, Value(0.0), 1) ? (less(v_92736, u_92730, 1) ? ({ Value t203374 = add(a2_92737, Value((num(v_92736) * (num(f3_92739) - num(a2_92737))))); add(t203374, Value((num(u_92730) * (num(c2_92738) - num(f3_92739))))); }) : ({ Value t203375 = add(a2_92737, Value((num(u_92730) * (num(b_92740) - num(a2_92737))))); add(t203375, Value((num(v_92736) * (num(c2_92738) - num(b_92740))))); })) : (less(add(u_92730, v_92736), Value(1.0), 0) ? ({ Value t203376 = add(a2_92737, Value((num(u_92730) * (num(b_92740) - num(a2_92737))))); add(t203376, Value((num(v_92736) * (num(f3_92739) - num(a2_92737))))); }) : ({ Value t203379 = add(c2_92738, Value(({ double t203377 = (1.0 - num(u_92730)); (t203377 * (num(f3_92739) - num(c2_92738))); }))); add(t203379, Value(({ double t203378 = (1.0 - num(v_92736)); (t203378 * (num(b_92740) - num(c2_92738))); }))); })));
}
// function 118924
Value w15460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_92975 = c.fn->held_()[0]; const Value side8_92973 = c.fn->held_()[1]; const Value at18_92934 = c.fn->held_()[2]; const Value oy_92912 = c.fn->held_()[3];  Value p_93008 = c[0]; Value i_93009 = c[1]; 
Value l_93010 = element(col_92975, i_93009); Value q2_93011 = element(l_93010, (num(lengthOf(l_93010, SITE(135606))) - 1.0)); Value e_93012 = (less(side8_92973, Value(0.0), 0) ? get(p_93008, NM(1764), SITE(135607)) : get(p_93008, NM(1765), SITE(135608))); double o02_93013 = std::fabs(num(({ const Value t204206[] = {p_93008, Value((num(side8_92973) * num(add(e_93012, get(q2_93011, NM(248), SITE(135609))))))}; call(G.bow2_3681, undefined, t204206, uint32_t(2)); }))); Value u0_93014 = ({ const Value t204207[] = {Value((num(add(e_93012, get(q2_93011, NM(248), SITE(135610)))) - o02_93013)), Value(60.0), Value(700.0)}; call(G.ease_263, undefined, t204207, uint32_t(3)); }); Value low9_93015 = ((less(u0_93014, Value(0.02), 1) && equal(get(q2_93011, NM(529), SITE(135617)), null)) ? ({ const Value t204208 = self; ({ const Value t204209[] = {p_93008, side8_92973, Value(o02_93013), (truthy(get(self, NM(351), SITE(135615))) ? Value((num(get(p_93008, NM(221), SITE(135611))) - 30.0)) : ({ const Value t204210 = self; ({ const Value t204211[] = {get(p_93008, NM(78), SITE(135612)), add(e_93012, get(q2_93011, NM(248), SITE(135613)))}; invoke(t204210, NM(3406), SITE(135614), t204211, uint32_t(2)); }); }))}; invoke(t204208, NM(3427), SITE(135616), t204209, uint32_t(4)); }); }) : Value(0.0)); Value deep4_93016 = ((!equal(get(q2_93011, NM(529), SITE(135621)), null) || !less(u0_93014, Value(0.02), 1)) ? get(q2_93011, NM(203), SITE(135618)) : ({ const Value t204212[] = {get(q2_93011, NM(203), SITE(135619)), Value(Jmin(num(get(q2_93011, NM(203), SITE(135620))), num(low9_93015))), u0_93014}; call(G.mix3_261, undefined, t204212, uint32_t(3)); }));
if (truthy(({ const Value t204215 = ({ const Value t204214 = ({ const Value t204213 = get(self, NM(351), SITE(135622)); !truthy(t204213) ? t204213 : Value(!truthy(get(p_93008, NM(1775), SITE(135623)))); }); !truthy(t204214) ? t204214 : Value(less(u0_93014, Value(0.02), 1)); }); !truthy(t204215) ? t204215 : Value(less(deep4_93016, Value((num(get(q2_93011, NM(203), SITE(135624))) - 4.0)), 0)); }))) {
{ double j_93017 = 1.0;
for (; ({ double t204217 = j_93017; less(Value(t204217), lengthOf(l_93010, SITE(135625)), 0); }); (j_93017 = (j_93017 + 1.0))) {
{
Value g_93018 = element(l_93010, j_93017); double r_93019 = std::fabs(num(({ const Value t204218[] = {p_93008, Value((num(side8_92973) * num(add(e_93012, get(g_93018, NM(248), SITE(135626))))))}; call(G.bow2_3681, undefined, t204218, uint32_t(2)); }))); Value u_93020 = ({ const Value t204219[] = {Value(r_93019), Value(Jmax((0.4 * o02_93013), Jmin(460.0, (0.85 * o02_93013)))), Value((0.98 * o02_93013))}; call(G.ease_263, undefined, t204219, uint32_t(3)); });
if (less(u_93020, Value(0.0), 1)) {
{
(void)({ const Value t204221 = ({ const Value t204220[] = {get(g_93018, NM(203), SITE(135627)), Value(Jmin(num(get(g_93018, NM(203), SITE(135628))), num(deep4_93016))), u_93020}; call(G.mix3_261, undefined, t204220, uint32_t(3)); }); set(g_93018, NM(203), t204221, SITE(135629)); t204221; });
(void)({ const Value t204223 = ({ double t204222 = (num(side8_92973) * num(add(e_93012, get(g_93018, NM(248), SITE(135630))))); f15453(p_93008, Value(t204222), get(g_93018, NM(203), SITE(135631)), oy_92912); }); set(g_93018, NM(254), t204223, SITE(135632)); t204223; });
}
}
}
} }
}
(void)({ const Value t204224 = l_93010; ({ const Value t204225[] = {({ Obj* t204226 = object(6); copyInto(t204226, q2_93011); t204226->put(NM(254), f15453(p_93008, Value((num(side8_92973) * num(add(e_93012, get(q2_93011, NM(248), SITE(135633)))))), deep4_93016, oy_92912)); t204226->put(NM(203), deep4_93016); t204226->put(NM(248), add(get(q2_93011, NM(248), SITE(135634)), Value(1.0))); t204226->put(NM(657), Value(0.0)); t204226->put(NM(1228), Value((less(u0_93014, Value(0.02), 1) && equal(get(q2_93011, NM(529), SITE(135635)), null)))); Value{t204226}; })}; invoke(t204224, NM(2), SITE(135636), t204225, uint32_t(1)); }); });
for (Walk t204227(listed({Value(4900.0), Value(7200.0)})); t204227.next();) { Value d_93021 = t204227.now();
{
double u_93022 = (1.0 - num(({ const Value t204228[] = {Value(((std::fabs(num(({ const Value t204229[] = {p_93008, Value((num(side8_92973) * num(add(e_93012, d_93021))))}; call(G.bow2_3681, undefined, t204229, uint32_t(2)); }))) - o02_93013) / 900.0))}; call(G.clamp4_260, undefined, t204228, uint32_t(1)); }))); Value h4_93023 = (!equal(get(q2_93011, NM(529), SITE(135645)), null) ? get(q2_93011, NM(203), SITE(135637)) : (less(u0_93014, Value(0.02), 1) ? Value(Jmin(num(deep4_93016), num(({ const Value t204230[] = {Value(({ double t204231 = (num(get(p_93008, NM(221), SITE(135638))) - 30.0); Jmin(t204231, num(get(q2_93011, NM(203), SITE(135639)))); })), get(q2_93011, NM(203), SITE(135640)), Value(u_93022)}; call(G.mix3_261, undefined, t204230, uint32_t(3)); })))) : ({ const Value t204232 = self; ({ const Value t204233[] = {p_93008, side8_92973, add(e_93012, d_93021), Value(Jmin(num(deep4_93016), num(({ const Value t204234[] = {Value(({ double t204235 = (num(get(p_93008, NM(221), SITE(135641))) - 30.0); Jmin(t204235, num(get(q2_93011, NM(203), SITE(135642)))); })), get(q2_93011, NM(203), SITE(135643)), Value(u_93022)}; call(G.mix3_261, undefined, t204234, uint32_t(3)); }))))}; invoke(t204232, NM(3021), SITE(135644), t204233, uint32_t(4)); }); }))); double o_93024 = (num(side8_92973) * num(add(e_93012, d_93021)));
(void)({ const Value t204236 = l_93010; ({ const Value t204237[] = {({ Obj* t204238 = object(6); copyInto(t204238, q2_93011); t204238->put(NM(254), (less(u0_93014, Value(0.02), 1) ? listed({({ Value t204239 = get(p_93008, NM(7), SITE(135646)); add(t204239, Value((num(get(p_93008, NM(160), SITE(135647))) * o_93024))); }), Value((num(h4_93023) - num(oy_92912))), ({ Value t204240 = get(p_93008, NM(139), SITE(135648)); add(t204240, Value((num(get(p_93008, NM(146), SITE(135649))) * o_93024))); })}) : f15453(p_93008, Value(o_93024), h4_93023, oy_92912))); t204238->put(NM(203), h4_93023); t204238->put(NM(248), d_93021); t204238->put(NM(1228), Value((less(u0_93014, Value(0.02), 1) && equal(get(q2_93011, NM(529), SITE(135650)), null)))); t204238->put(NM(657), Value(({ Value t204241 = get(q2_93011, NM(657), SITE(135651)); (num(t204241) * (((u_93022 > 0.0) && less(u0_93014, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t204238}; })}; invoke(t204236, NM(2), SITE(135652), t204237, uint32_t(1)); }); });
}
}
return undefined;
}
// function 118995
Value w15475(const Call& c) { (void)c;   const Value J4_92976 = c.fn->held_()[0];  Value q2_93068 = c[0]; Value j_93069 = c[1]; 
return ({ const bool t204273 = less(j_93069, J4_92976, 3); !t204273 ? Value(t204273) : get(get(q2_93068, NM(1157), SITE(135680)), NM(312), SITE(135681)); });
}
// function 119148
Value w15500(const Call& c) { (void)c;   const Value X2_93182 = c.fn->held_()[0]; const Value r_93183 = c.fn->held_()[1];  Value q2_93184 = c[0]; 
return Value((less(X2_93182, Value(((num(get(q2_93184, NM(78), SITE(135728))) - num(r_93183)) - 20.0)), 1) && less(X2_93182, add(add(get(q2_93184, NM(76), SITE(135729)), r_93183), Value(20.0)), 0)));
}
// open11 119170
Value f15506(Value p_93198, Value off3_92938) { 
return ({ const Value t204319 = off3_92938; ({ const Value t204320[] = {Value(function(w15507, "", 1, {p_93198}, 2))}; invoke(t204319, NM(56), SITE(135740), t204320, uint32_t(1)); }); });
}
// r 119626
Value f15596(double e2_93699, Value sd_93666, Box* i_93672, Box* k_93673, Value t_93671) { Globals& G = *now_; 
return ({ const Value t205229[] = {sd_93666, Value((1220.0 + e2_93699)), ({ double t205230 = (num(i_93672->v) * 64.0); add(Value(t205230), k_93673->v); }), Value(double(i32(num(get(t_93671, NM(78), SITE(136498)))) | i32(0.0)))}; call(G.hash_264, undefined, t205229, uint32_t(4)); });
}
// function 119648
Value w15599(const Call& c) { (void)c;   const double X_93714 = num(c.fn->held_()[0]);  Value q3_93737 = c[0]; 
return Value(((X_93714 > (num(get(q3_93737, NM(78), SITE(136529))) - 14.0)) && less(Value(X_93714), add(get(q3_93737, NM(76), SITE(136530)), Value(14.0)), 0)));
}
// function 119899
Value w15636(const Call& c) { (void)c;   const Value face7_93930 = c.fn->held_()[0]; const Value st6_93883 = c.fn->held_()[1];  Value K2_93934 = c[0]; 
(void)({ const Value t206018 = ({ const Value t206017 = ({ const Value t206016 = ({ Value t206014; t206014 = ({ const Value t206015 = face7_93930; if (t206015.none()) goto L206013; get(t206015, NM(334), SITE(137422)); }); L206013: t206014; }); truthy(t206016) ? t206016 : get(get(get(st6_93883, NM(4), SITE(137423)), NM(79), SITE(137424)), NM(1479), SITE(137425)); }); truthy(t206017) ? t206017 : get(K2_93934, NM(1479), SITE(137426)); }); ({ const Value t206019[] = {({ Obj* t206020 = object(2); copyInto(t206020, K2_93934); t206020->put(NM(415), Value(true)); Value{t206020}; })}; call(t206018, undefined, t206019, uint32_t(1)); }); });
return undefined;
}
// function 120061
Value w15645(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_93874 = c.fn->held_()[0]; const Value out10_93875 = c.fn->held_()[1]; const bool flip4_93994 = truthy(c.fn->held_()[2]); const Value c3_93993 = c.fn->held_()[3]; const Value r0_93995 = c.fn->held_()[4]; const Value l0_93996 = c.fn->held_()[5];  Value x_93997 = c[0]; Value y_93998 = c[1]; 
if (truthy(get(i_93874, NM(96), SITE(137462)))) {
{
Value r_93999 = ({ const Value t206049 = self; ({ const Value t206050[] = {Value(({ Value t206052 = get(i_93874, NM(114), SITE(137463)); (num(t206052) - ({ Value t206051 = get(i_93874, NM(115), SITE(137464)); (num(t206051) * num(x_93997)); })); })), out10_93875}; invoke(t206049, NM(194), SITE(137465), t206050, uint32_t(2)); }); }); Value l_94000 = ({ const Value t206053[] = {r_93999, Value(({ Value t206055 = get(i_93874, NM(115), SITE(137466)); (num(t206055) * ({ double t206054 = std::fabs(num(get(i_93874, NM(437), SITE(137467)))); Jmax(t206054, num(add((less(get(i_93874, NM(115), SITE(137470)), Value(0.0), 0) ? get(r_93999, NM(1764), SITE(137468)) : get(r_93999, NM(1765), SITE(137469))), Value(12.0)))); })); }))}; call(G.lay2_3677, undefined, t206053, uint32_t(2)); });
return listed({({ Value t206056 = get(r_93999, NM(7), SITE(137471)); add(t206056, element(l_94000, 0.0)); }), add(Value(({ Value t206057 = get(i_93874, NM(209), SITE(137472)); (num(t206057) - num(get(out10_93875, NM(8), SITE(137473)))); })), y_93998), ({ Value t206058 = get(r_93999, NM(139), SITE(137474)); add(t206058, element(l_94000, 1.0)); })});
}
}
if (flip4_93994) {
(void)(x_93997 = Value(({ Value t206060 = ({ Value t206059 = get(c3_93993, NM(255), SITE(137475)); add(t206059, get(c3_93993, NM(256), SITE(137476))); }); (num(t206060) - num(x_93997)); })));
}
return listed({({ Value t206062 = get(r0_93995, NM(7), SITE(137477)); add(t206062, Value(({ Value t206061 = get(r0_93995, NM(160), SITE(137478)); (num(t206061) * num(add(l0_93996, x_93997))); }))); }), add(Value(({ Value t206063 = get(i_93874, NM(209), SITE(137479)); (num(t206063) - num(get(out10_93875, NM(8), SITE(137480)))); })), y_93998), ({ Value t206065 = get(r0_93995, NM(139), SITE(137481)); add(t206065, Value(({ Value t206064 = get(r0_93995, NM(146), SITE(137482)); (num(t206064) * num(add(l0_93996, x_93997))); }))); })});
}
// function 120932
Value w15737(const Call& c) { (void)c;     Value n3_94635 = c[0]; 
return Value(double(i32(num(n3_94635)) | i32(0.0)));
}
// ov2 122436
Value w15789(const Call& c) { (void)c;     Value x_94862 = c[0]; Value y_94863 = c[1]; Value a2_94864 = c[2]; Value t207812 = c[3]; if (t207812.undef()) t207812 = a2_94864; Value b_94865 = t207812; 
return glue({TX(264), Value((num(x_94862) - num(a2_94864))), TX(1), y_94863, TX(6956), a2_94864, TX(1), b_94865, TX(2718), add(x_94862, a2_94864), TX(1), y_94863, TX(6956), a2_94864, TX(1), b_94865, TX(2718), Value((num(x_94862) - num(a2_94864))), TX(1), y_94863, TX(266)});
}
// pp 122737
Value w15836(const Call& c) { (void)c;     Value p_95024 = restArgs(c, 0); 
Box* t_95025 = box(TX(2));
Value n3_95026 = lengthOf(p_95024, SITE(139303));
(void)({ const Value t208173 = p_95024; ({ const Value t208174[] = {Value(function(w15837, "", 2, {p_95024, n3_95026, Value(reinterpret_cast<uint64_t>(t_95025), 0)}, 2))}; invoke(t208173, NM(21), SITE(139304), t208174, uint32_t(1)); }); });
return add(t_95025->v, TX(3972));
}
// LOG 124952
Value w16007(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95463 = c[0]; Value x_95464 = c[1]; Value y_95465 = c[2]; Value r_95466 = c[3]; Value i_95467 = c[4]; 
Value c2_95468 = ({ Value t210447 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t210447, Jmod(num(i_95467), 3.0)); });
(void)({ const Value t210448 = P15_95463; ({ const Value t210449[] = {({ const Value t210450[] = {x_95464, y_95465, r_95466}; call(G.ov3_4224, undefined, t210450, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t210448, NM(202), SITE(139949), t210449, uint32_t(2)); }); });
(void)({ const Value t210451 = P15_95463; ({ const Value t210452[] = {({ const Value t210453[] = {x_95464, y_95465, Value((num(r_95466) * 0.86))}; call(G.ov3_4224, undefined, t210453, uint32_t(3)); }), c2_95468}; invoke(t210451, NM(202), SITE(139950), t210452, uint32_t(2)); }); });
for (Walk t210454(listed({Value(0.64), Value(0.42), Value(0.22)})); t210454.next();) { Value q2_95469 = t210454.now();
(void)({ const Value t210455 = P15_95463; ({ const Value t210456[] = {({ const Value t210457[] = {add(x_95464, Value((num(r_95466) * 0.06))), Value((num(y_95465) - (num(r_95466) * 0.05))), Value((num(r_95466) * num(q2_95469)))}; call(G.ov3_4224, undefined, t210457, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t210455, NM(204), SITE(139951), t210456, uint32_t(4)); }); });
}
(void)({ const Value t210458 = P15_95463; ({ const Value t210459[] = {glue({TX(264), ({ const Value t210460[] = {x_95464}; call(G.N4_4220, undefined, t210460, uint32_t(1)); }), TX(1), ({ const Value t210461[] = {y_95465}; call(G.N4_4220, undefined, t210461, uint32_t(1)); }), TX(245), ({ const Value t210462[] = {add(x_95464, Value(({ double t210463 = (num(r_95466) * 0.7); (t210463 * std::cos((num(i_95467) * 2.1))); })))}; call(G.N4_4220, undefined, t210462, uint32_t(1)); }), TX(1), ({ const Value t210464[] = {add(y_95465, Value(({ double t210465 = (num(r_95466) * 0.7); (t210465 * std::sin((num(i_95467) * 2.1))); })))}; call(G.N4_4220, undefined, t210464, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t210458, NM(204), SITE(139952), t210459, uint32_t(4)); }); });
(void)({ const Value t210466 = P15_95463; ({ const Value t210467[] = {({ const Value t210468[] = {x_95464, y_95465, r_95466}; call(G.ov3_4224, undefined, t210468, uint32_t(3)); }), Value((num(y_95465) - num(r_95466))), add(y_95465, r_95466), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)})})}; invoke(t210466, NM(266), SITE(139953), t210467, uint32_t(4)); }); });
return undefined;
}
// lamps 125547
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95568 = c[0]; 
(void)({ Value t210987 = ({ const Value t210986[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_4222, undefined, t210986, uint32_t(4)); }); f5033(P16_95568, t210987, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t210988 = P16_95568; ({ const Value t210989[] = {TX(1999), ({ const Value t210990[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_4222, undefined, t210990, uint32_t(4)); })}; invoke(t210988, NM(287), SITE(140116), t210989, uint32_t(2)); }); });
return undefined;
}
// nose 125607
Value w16053(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95578 = c[0]; 
Value f3_95579 = ({ const Value t211044[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_4222, undefined, t211044, uint32_t(4)); });
(void)({ const Value t211045 = P15_95578; ({ const Value t211046[] = {f3_95579, TX(2656)}; invoke(t211045, NM(202), SITE(140137), t211046, uint32_t(2)); }); });
(void)({ const Value t211047 = P15_95578; ({ const Value t211048[] = {f3_95579, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t211047, NM(266), SITE(140138), t211048, uint32_t(4)); }); });
(void)({ const Value t211049 = P15_95578; ({ const Value t211050[] = {TX(9415), Value(5.0), TX(2685), Value(0.8)}; invoke(t211049, NM(204), SITE(140139), t211050, uint32_t(4)); }); });
(void)f5066(P15_95578, made(SHAPE(2271), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2685), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2672), listed({Value(46.0), Value(98.0), TX(403)}), ({ const Value t211051[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_4308, undefined, t211051, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t211052[] = {P15_95578, Value(58.0), TX(662), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7767, undefined, t211052, uint32_t(5)); });
(void)({ const Value t211053[] = {P15_95578, Value(92.0), Value(274.0), TX(380)}; call(G.tops_4302, undefined, t211053, uint32_t(4)); });
return undefined;
}
// back 126946
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95859 = c[0]; 
(void)({ const Value t212684 = P15_95859; ({ const Value t212685[] = {({ const Value t212686[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_4223, undefined, t212686, uint32_t(5)); }), TX(2685), Value(0.8)}; invoke(t212684, NM(202), SITE(140733), t212685, uint32_t(3)); }); });
(void)f5032(P15_95859, TX(47), Value(56.0), 76.0, 10.0, TX(2672), undefined);
(void)f5032(P15_95859, TX(1999), Value(56.0), 56.0, 4.6, TX(2634), undefined);
(void)({ const Value t212687 = P15_95859; ({ const Value t212688[] = {({ const Value t212689[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_4225, undefined, t212689, uint32_t(5)); }), Value(0.7), TX(2629), Value(0.7)}; invoke(t212687, NM(204), SITE(140734), t212688, uint32_t(4)); }); });
(void)({ const Value t212690[] = {P15_95859, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_4286, undefined, t212690, uint32_t(6)); });
(void)({ const Value t212691[] = {P15_95859, Value(29.0), Value(42.0), TX(2656), Value(73.0), Value(66.0)}; call(G.bump2_7766, undefined, t212691, uint32_t(6)); });
(void)({ const Value t212692 = P15_95859; ({ const Value t212693[] = {TX(377), ({ const Value t212694[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx3_4223, undefined, t212694, uint32_t(5)); })}; invoke(t212692, NM(287), SITE(140735), t212693, uint32_t(2)); }); });
return undefined;
}
// nose 127018
Value w16155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95869 = c[0]; 
(void)({ Value t212754 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f5051(P15_95869, t212754, made(SHAPE(745), {Value(0.0), Value(2.6)})); });
Value n3_95870 = ({ const Value t212755[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_4222, undefined, t212755, uint32_t(6)); });
(void)({ const Value t212756 = P15_95869; ({ const Value t212757[] = {n3_95870, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_4231, Value(0.1)}), listed({Value(0.8), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t212756, NM(266), SITE(140752), t212757, uint32_t(4)); }); });
(void)({ const Value t212758 = P15_95869; ({ const Value t212759[] = {n3_95870, Value(0.6), TX(2629), Value(0.6)}; invoke(t212758, NM(204), SITE(140753), t212759, uint32_t(4)); }); });
(void)({ const Value t212760 = P15_95869; ({ const Value t212761[] = {({ const Value t212762[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_4225, undefined, t212762, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t212760, NM(202), SITE(140754), t212761, uint32_t(2)); }); });
(void)({ const Value t212763[] = {P15_95869, TX(216), ({ const Value t212764[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx3_4223, undefined, t212764, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212763, uint32_t(3)); });
(void)({ const Value t212765[] = {P15_95869, TX(1999), ({ const Value t212766[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx3_4223, undefined, t212766, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212765, uint32_t(3)); });
(void)({ const Value t212767 = P15_95869; ({ const Value t212768[] = {({ const Value t212769[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx3_4223, undefined, t212769, uint32_t(5)); }), TX(2685)}; invoke(t212767, NM(202), SITE(140755), t212768, uint32_t(2)); }); });
(void)({ const Value t212770[] = {P15_95869, Value(36.0), Value(54.0), TX(2656), Value(86.0), Value(80.0)}; call(G.bump2_7766, undefined, t212770, uint32_t(6)); });
return undefined;
}
// first 127046
Value w16158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95873 = c[0]; 
(void)({ const Value t212771 = P15_95873; ({ const Value t212772[] = {TX(9521), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t212771, NM(202), SITE(140756), t212772, uint32_t(3)); }); });
(void)({ const Value t212773 = P15_95873; ({ const Value t212774[] = {TX(9522), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t212773, NM(202), SITE(140757), t212774, uint32_t(3)); }); });
(void)({ const Value t212775 = P15_95873; ({ const Value t212776[] = {({ const Value t212777[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_4222, undefined, t212777, uint32_t(5)); }), TX(2685)}; invoke(t212775, NM(127), SITE(140758), t212776, uint32_t(2)); }); });
(void)({ const Value t212778 = P15_95873; ({ const Value t212779[] = {({ const Value t212780[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_4222, undefined, t212780, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t212778, NM(1923), SITE(140759), t212779, uint32_t(4)); }); });
return undefined;
}
// back 127598
Value w16210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95984 = c[0]; 
for (Walk t213343(listed({Value(0.0), Value(46.0), Value(92.0)})); t213343.next();) { Value x_95985 = t213343.now();
{
Value d_95986 = ({ const Value t213344[] = {listed({Value((num(x_95985) - (truthy(x_95985) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_95985, Value(5.0)), Value(121.0)}), listed({Value(((num(x_95985) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t213345 = (num(x_95985) * 1.24); (t213345 - (truthy(x_95985) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_4222, undefined, t213344, uint32_t(4)); });
(void)({ const Value t213346 = P15_95984; ({ const Value t213347[] = {d_95986, TX(371)}; invoke(t213346, NM(127), SITE(140919), t213347, uint32_t(2)); }); });
(void)({ const Value t213348 = P15_95984; ({ const Value t213349[] = {glue({TX(264), add(x_95985, Value(5.5)), TX(9394), ({ const Value t213350[] = {Value(((num(x_95985) * 1.24) + 5.5))}; call(G.N4_4220, undefined, t213350, uint32_t(1)); }), TX(9547)}), Value(0.8), TX(246), Value(0.5)}; invoke(t213348, NM(579), SITE(140920), t213349, uint32_t(4)); }); });
}
}
(void)({ const Value t213351 = P15_95984; ({ const Value t213352[] = {({ const Value t213353[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_4223, undefined, t213353, uint32_t(5)); }), TX(293)}; invoke(t213351, NM(202), SITE(140921), t213352, uint32_t(2)); }); });
(void)({ const Value t213354 = P15_95984; ({ const Value t213355[] = {({ const Value t213356[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_4223, undefined, t213356, uint32_t(5)); }), Value(0.6), TX(2629), Value(0.7)}; invoke(t213354, NM(204), SITE(140922), t213355, uint32_t(4)); }); });
(void)({ const Value t213357 = P15_95984; ({ const Value t213358[] = {({ const Value t213359[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_4225, undefined, t213359, uint32_t(5)); }), TX(371)}; invoke(t213357, NM(202), SITE(140923), t213358, uint32_t(2)); }); });
(void)({ const Value t213360[] = {P15_95984, ({ const Value t213361[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_4222, undefined, t213361, uint32_t(4)); }), Value(function(w16211, "", 0, {P15_95984}, 2))}; call(G.inside9_4230, undefined, t213360, uint32_t(3)); });
(void)({ const Value t213362[] = {P15_95984, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_4347, undefined, t213362, uint32_t(5)); });
(void)({ const Value t213363[] = {P15_95984, Value(116.0), Value(92.0)}; call(G.moontail_4345, undefined, t213363, uint32_t(3)); });
return undefined;
}
// bonnet 128811
Value w16262(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96284 = c[0]; 
Value d_96285 = ({ const Value t215786[] = {TX(10091)}; call(G.s_4354, undefined, t215786, uint32_t(1)); });
(void)({ const Value t215787 = P15_96284; ({ const Value t215788[] = {d_96285}; invoke(t215787, NM(202), SITE(141757), t215788, uint32_t(1)); }); });
(void)({ const Value t215789 = P15_96284; ({ const Value t215790[] = {d_96285, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t215789, NM(266), SITE(141758), t215790, uint32_t(4)); }); });
(void)({ const Value t215791 = P15_96284; ({ const Value t215792[] = {({ const Value t215793[] = {TX(10092)}; call(G.s_4354, undefined, t215793, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t215791, NM(204), SITE(141759), t215792, uint32_t(4)); }); });
return undefined;
}
// LIT4 129922
Value w16320(const Call& c) { (void)c;     Value P15_96673 = c[0]; 
return Value((equal(get(get(P15_96673, NM(143), SITE(142513)), NM(225), SITE(142514)), TX(9216)) || less(({ Value t217991; t217991 = ({ const Value t217992 = get(get(P15_96673, NM(143), SITE(142515)), NM(225), SITE(142516)); if (t217992.none()) goto L217990; get(t217992, NM(488), SITE(142517)); }); L217990: t217991; }), Value(0.25), 1)));
}
// dash 130176
Value w16336(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96759 = c[0]; 
(void)({ const Value t218457 = P15_96759; ({ const Value t218458[] = {({ const Value t218459[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box7_4384, undefined, t218459, uint32_t(5)); }), TX(246)}; invoke(t218457, NM(202), SITE(142688), t218458, uint32_t(2)); }); });
(void)({ const Value t218460 = P15_96759; ({ const Value t218461[] = {({ const Value t218462[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box7_4384, undefined, t218462, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t218460, NM(266), SITE(142689), t218461, uint32_t(4)); }); });
(void)({ const Value t218463 = P15_96759; ({ const Value t218464[] = {({ const Value t218465[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box7_4384, undefined, t218465, uint32_t(4)); }), TX(246)}; invoke(t218463, NM(202), SITE(142690), t218464, uint32_t(2)); }); });
Value C7_96760 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K2_96761 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_96762 = ({ const Value t218466[] = {TX(10537)}; call(G.shut_4381, undefined, t218466, uint32_t(1)); });
(void)({ const Value t218467 = P15_96759; ({ const Value t218468[] = {d_96762, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t218467, NM(202), SITE(142691), t218468, uint32_t(2)); }); });
(void)({ const Value t218469 = P15_96759; ({ const Value t218470[] = {d_96762, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t218469, NM(266), SITE(142692), t218470, uint32_t(4)); }); });
for (Walk t218471(listed({Value(18.0), Value(48.0)})); t218471.next();) { Value x_96768 = t218471.now();
{
(void)({ const Value t218472 = P15_96759; ({ const Value t218473[] = {({ const Value t218474[] = {x_96768, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box7_4384, undefined, t218474, uint32_t(5)); }), TX(246)}; invoke(t218472, NM(202), SITE(142693), t218473, uint32_t(2)); }); });
(void)({ const Value t218475 = P15_96759; ({ const Value t218476[] = {glue({TX(264), add(x_96768, Value(1.0)), TX(10538)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t218475, NM(204), SITE(142694), t218476, uint32_t(4)); }); });
}
}
Value F7_96763 = ({ const Value t218477[] = {TX(10539)}; call(G.shut_4381, undefined, t218477, uint32_t(1)); });
(void)({ const Value t218478 = P15_96759; ({ const Value t218479[] = {F7_96763, C7_96760}; invoke(t218478, NM(202), SITE(142695), t218479, uint32_t(2)); }); });
(void)({ const Value t218480 = P15_96759; ({ const Value t218481[] = {F7_96763, Value((-46.0)), Value((-28.0)), K2_96761}; invoke(t218480, NM(266), SITE(142696), t218481, uint32_t(4)); }); });
Value G21_96764 = ({ const Value t218482[] = {TX(10540)}; call(G.shut_4381, undefined, t218482, uint32_t(1)); });
(void)({ const Value t218483 = P15_96759; ({ const Value t218484[] = {G21_96764, C7_96760}; invoke(t218483, NM(202), SITE(142697), t218484, uint32_t(2)); }); });
(void)({ const Value t218485 = P15_96759; ({ const Value t218486[] = {G21_96764, Value((-46.0)), Value((-27.0)), K2_96761}; invoke(t218485, NM(266), SITE(142698), t218486, uint32_t(4)); }); });
(void)({ const Value t218487 = P15_96759; ({ const Value t218488[] = {({ const Value t218489[] = {TX(10541)}; call(G.run4_4382, undefined, t218489, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t218487, NM(204), SITE(142699), t218488, uint32_t(4)); }); });
(void)({ const Value t218490 = P15_96759; ({ const Value t218491[] = {({ const Value t218492[] = {TX(10542)}; call(G.run4_4382, undefined, t218492, uint32_t(1)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t218490, NM(204), SITE(142700), t218491, uint32_t(4)); }); });
{ double x_96769 = 66.0;
for (; (x_96769 < 150.0); (void)(x_96769 = (x_96769 + 3.2))) {
(void)({ const Value t218494 = P15_96759; ({ const Value t218495[] = {glue({TX(264), Value(x_96769), TX(10543)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t218494, NM(204), SITE(142701), t218495, uint32_t(4)); }); });
} }
(void)({ const Value t218496 = P15_96759; ({ const Value t218497[] = {({ const Value t218498[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov4_4383, undefined, t218498, uint32_t(3)); }), TX(246)}; invoke(t218496, NM(202), SITE(142702), t218497, uint32_t(2)); }); });
(void)({ const Value t218499 = P15_96759; ({ const Value t218500[] = {({ const Value t218501[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov4_4383, undefined, t218501, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t218499, NM(204), SITE(142703), t218500, uint32_t(4)); }); });
for (Walk t218502(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t218502.next();) { Value y_96770 = t218502.now();
(void)({ const Value t218503 = P15_96759; ({ const Value t218504[] = {glue({TX(9724), y_96770, TX(10544)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t218503, NM(204), SITE(142704), t218504, uint32_t(4)); }); });
}
(void)({ const Value t218505 = P15_96759; ({ const Value t218506[] = {({ const Value t218507[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_4383, undefined, t218507, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t218505, NM(266), SITE(142705), t218506, uint32_t(4)); }); });
(void)({ const Value t218508 = P15_96759; ({ const Value t218509[] = {({ const Value t218510[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_4383, undefined, t218510, uint32_t(3)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t218508, NM(204), SITE(142706), t218509, uint32_t(4)); }); });
(void)({ const Value t218511 = P15_96759; ({ const Value t218512[] = {({ const Value t218513[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box7_4384, undefined, t218513, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t218511, NM(202), SITE(142707), t218512, uint32_t(2)); }); });
(void)({ const Value t218514 = P15_96759; ({ const Value t218515[] = {({ const Value t218516[] = {TX(10545)}; call(G.shut_4381, undefined, t218516, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t218514, NM(266), SITE(142708), t218515, uint32_t(4)); }); });
(void)({ const Value t218517 = P15_96759; ({ const Value t218518[] = {({ const Value t218519[] = {TX(10546)}; call(G.run4_4382, undefined, t218519, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t218517, NM(204), SITE(142709), t218518, uint32_t(4)); }); });
(void)({ const Value t218520 = P15_96759; ({ const Value t218521[] = {({ const Value t218522[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov4_4383, undefined, t218522, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t218520, NM(202), SITE(142710), t218521, uint32_t(2)); }); });
(void)({ const Value t218523 = P15_96759; ({ const Value t218524[] = {({ const Value t218525[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov4_4383, undefined, t218525, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t218523, NM(204), SITE(142711), t218524, uint32_t(4)); }); });
Value N9_96765 = ({ const Value t218526[] = {TX(10547)}; call(G.shut_4381, undefined, t218526, uint32_t(1)); });
(void)({ const Value t218527 = P15_96759; ({ const Value t218528[] = {N9_96765, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t218527, NM(202), SITE(142712), t218528, uint32_t(2)); }); });
(void)({ const Value t218529 = P15_96759; ({ const Value t218530[] = {N9_96765, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t218529, NM(204), SITE(142713), t218530, uint32_t(4)); }); });
(void)({ const Value t218531 = P15_96759; ({ const Value t218532[] = {({ const Value t218533[] = {TX(10548)}; call(G.shut_4381, undefined, t218533, uint32_t(1)); }), TX(246)}; invoke(t218531, NM(202), SITE(142714), t218532, uint32_t(2)); }); });
for (Walk t218534(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t218534.next();) { const Value t218535 = listOf(t218534.now()); Value a2_96771 = element(t218535, 0.0); Value b_96772 = element(t218535, 1.0);
{ double y_96773 = (-26.9);
for (; (y_96773 > (-30.4)); (void)(y_96773 = (y_96773 - 1.1))) {
{ Value x_96774 = a2_96771;
for (; less(x_96774, b_96772, 0); (void)(x_96774 = add(x_96774, Value(1.3)))) {
(void)({ const Value t218538 = P15_96759; ({ const Value t218539[] = {({ const Value t218540[] = {({ Value t218541 = x_96774; add(t218541, Value((truthy(Jmod(Jround((y_96773 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_96773), Value(0.5)}; call(G.ov4_4383, undefined, t218540, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t218538, NM(204), SITE(142715), t218539, uint32_t(4)); }); });
} }
} }
}
Value L5_96766 = ({ const Value t218542[] = {TX(10549)}; call(G.shut_4381, undefined, t218542, uint32_t(1)); });
(void)({ const Value t218543 = P15_96759; ({ const Value t218544[] = {L5_96766, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t218543, NM(202), SITE(142716), t218544, uint32_t(2)); }); });
(void)({ const Value t218545 = P15_96759; ({ const Value t218546[] = {L5_96766, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t218545, NM(204), SITE(142717), t218546, uint32_t(4)); }); });
{ double i_96775 = 0.0;
for (; (i_96775 < 9.0); (i_96775 = (i_96775 + 1.0))) {
{
double a2_96776 = (M_PI * (0.12 + (0.095 * i_96775)));
(void)({ const Value t218548 = P15_96759; ({ const Value t218549[] = {({ const Value t218550[] = {({ const Value t218551[] = {Value((37.7 - (std::cos(a2_96776) * 9.0)))}; call(G.R_4375, undefined, t218551, uint32_t(1)); }), ({ const Value t218552[] = {Value(((-33.0) + (std::sin(a2_96776) * 7.6)))}; call(G.R_4375, undefined, t218552, uint32_t(1)); }), Value(0.42)}; call(G.ov4_4383, undefined, t218550, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t218548, NM(202), SITE(142718), t218549, uint32_t(2)); }); });
}
} }
(void)({ const Value t218553 = P15_96759; ({ const Value t218554[] = {({ const Value t218555[] = {TX(10550)}; call(G.shut_4381, undefined, t218555, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t218553, NM(202), SITE(142719), t218554, uint32_t(2)); }); });
(void)({ const Value t218556 = P15_96759; ({ const Value t218557[] = {({ const Value t218558[] = {TX(10550)}; call(G.shut_4381, undefined, t218558, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t218556, NM(266), SITE(142720), t218557, uint32_t(4)); }); });
for (Walk t218559(({ const Value t218561 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t218561, NM(52), SITE(142721), nullptr, uint32_t(0)); })); t218559.next();) { const Value t218560 = listOf(t218559.now()); Value i_96777 = element(t218560, 0.0); Value x_96778 = element(t218560, 1.0);
{
(void)({ const Value t218562 = P15_96759; ({ const Value t218563[] = {({ const Value t218564[] = {x_96778, Value((-41.0)), Value(2.1)}; call(G.ov4_4383, undefined, t218564, uint32_t(3)); }), TX(246)}; invoke(t218562, NM(202), SITE(142722), t218563, uint32_t(2)); }); });
(void)({ const Value t218565 = P15_96759; ({ const Value t218566[] = {({ const Value t218567[] = {x_96778, Value((-41.0)), Value(1.9)}; call(G.ov4_4383, undefined, t218567, uint32_t(3)); }), Value(0.7), TX(2672), Value(0.95)}; invoke(t218565, NM(204), SITE(142723), t218566, uint32_t(4)); }); });
if (equal(i_96777, Value(1.0))) {
(void)({ const Value t218568 = P15_96759; ({ const Value t218569[] = {({ const Value t218570[] = {x_96778, Value((-41.0)), Value(1.1)}; call(G.ov4_4383, undefined, t218570, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t218568, NM(202), SITE(142724), t218569, uint32_t(2)); }); });
} else {
(void)({ const Value t218571 = P15_96759; ({ const Value t218572[] = {glue({TX(264), Value((num(x_96778) - 0.9)), TX(10551)}), Value(0.4), TX(2672), Value(0.8)}; invoke(t218571, NM(204), SITE(142725), t218572, uint32_t(4)); }); });
}
}
}
Value B13_96767 = ({ const Value t218573[] = {TX(10552)}; call(G.shut_4381, undefined, t218573, uint32_t(1)); });
(void)({ const Value t218574 = P15_96759; ({ const Value t218575[] = {B13_96767, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t218574, NM(202), SITE(142726), t218575, uint32_t(2)); }); });
(void)({ const Value t218576 = P15_96759; ({ const Value t218577[] = {B13_96767, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t218576, NM(204), SITE(142727), t218577, uint32_t(4)); }); });
for (Walk t218578(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t218578.next();) { const Value t218579 = listOf(t218578.now()); Value x_96779 = element(t218579, 0.0); Value y_96780 = element(t218579, 1.0); Value r_96781 = element(t218579, 2.0);
{
(void)({ const Value t218580 = P15_96759; ({ const Value t218581[] = {({ const Value t218582[] = {x_96779, y_96780, r_96781}; call(G.ov4_4383, undefined, t218582, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t218580, NM(202), SITE(142728), t218581, uint32_t(2)); }); });
(void)({ const Value t218583 = P15_96759; ({ const Value t218584[] = {({ const Value t218585[] = {x_96779, y_96780, r_96781}; call(G.ov4_4383, undefined, t218585, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t218583, NM(204), SITE(142729), t218584, uint32_t(4)); }); });
(void)({ const Value t218586 = P15_96759; ({ const Value t218587[] = {glue({TX(264), x_96779, TX(1), Value((num(y_96780) - (num(r_96781) * 0.7))), TX(2631), Value((num(r_96781) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t218586, NM(204), SITE(142730), t218587, uint32_t(4)); }); });
}
}
(void)({ const Value t218588 = P15_96759; ({ const Value t218589[] = {({ const Value t218590[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box7_4384, undefined, t218590, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t218588, NM(202), SITE(142731), t218589, uint32_t(2)); }); });
(void)({ const Value t218591 = P15_96759; ({ const Value t218592[] = {({ const Value t218593[] = {TX(10553)}; call(G.shut_4381, undefined, t218593, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t218591, NM(266), SITE(142732), t218592, uint32_t(4)); }); });
(void)({ const Value t218594 = P15_96759; ({ const Value t218595[] = {({ const Value t218596[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box7_4384, undefined, t218596, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t218594, NM(202), SITE(142733), t218595, uint32_t(2)); }); });
(void)({ const Value t218597 = P15_96759; ({ const Value t218598[] = {({ const Value t218599[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box7_4384, undefined, t218599, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t218597, NM(202), SITE(142734), t218598, uint32_t(2)); }); });
(void)({ const Value t218600 = P15_96759; ({ const Value t218601[] = {({ const Value t218602[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box7_4384, undefined, t218602, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_4402}; invoke(t218600, NM(1922), SITE(142735), t218601, uint32_t(4)); }); });
(void)({ const Value t218603 = P15_96759; ({ const Value t218604[] = {({ const Value t218605[] = {TX(10554)}; call(G.shut_4381, undefined, t218605, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_4402}; invoke(t218603, NM(1922), SITE(142736), t218604, uint32_t(4)); }); });
return undefined;
}
// bonnet 130402
Value w16340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96809 = c[0]; 
Value b_96810 = ({ const Value t218962[] = {TX(10633)}; call(G.shut_4381, undefined, t218962, uint32_t(1)); });
(void)({ const Value t218963 = P15_96809; ({ const Value t218964[] = {b_96810, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t218963, NM(266), SITE(142855), t218964, uint32_t(4)); }); });
(void)({ const Value t218965 = P15_96809; ({ const Value t218966[] = {({ const Value t218967[] = {TX(10634)}; call(G.run4_4382, undefined, t218967, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t218965, NM(204), SITE(142856), t218966, uint32_t(4)); }); });
(void)({ const Value t218968 = P15_96809; ({ const Value t218969[] = {({ const Value t218970[] = {TX(10635)}; call(G.run4_4382, undefined, t218970, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t218968, NM(204), SITE(142857), t218969, uint32_t(4)); }); });
(void)({ const Value t218971 = P15_96809; ({ const Value t218972[] = {({ const Value t218973[] = {TX(10636)}; call(G.run4_4382, undefined, t218973, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t218971, NM(204), SITE(142858), t218972, uint32_t(4)); }); });
for (Walk t218974(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t218974.next();) { Value y_96811 = t218974.now();
(void)({ const Value t218975 = P15_96809; ({ const Value t218976[] = {glue({TX(10637), y_96811, TX(10638)}), Value(0.45), TX(246), Value(0.8)}; invoke(t218975, NM(204), SITE(142859), t218976, uint32_t(4)); }); });
}
return undefined;
}
// draw 131108
Value w16365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96922 = c[0]; 
Value c2_96923 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t220453 = P15_96922; ({ const Value t220454[] = {({ const Value t220455[] = {TX(10925)}; call(G.half2_4379, undefined, t220455, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t220453, NM(266), SITE(143340), t220454, uint32_t(4)); }); });
(void)({ const Value t220456 = P15_96922; ({ const Value t220457[] = {({ const Value t220458[] = {TX(10926)}; call(G.run4_4382, undefined, t220458, uint32_t(1)); }), Value(0.3), TX(246), Value(0.6)}; invoke(t220456, NM(579), SITE(143341), t220457, uint32_t(4)); }); });
for (Walk t220459(listed({Value((-1.0)), Value(1.0)})); t220459.next();) { Value k_96924 = t220459.now();
{
Value q2_96925 = ({ const Value t220460[] = {Value(((num(k_96924) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box7_4384, undefined, t220460, uint32_t(5)); });
(void)({ const Value t220461 = P15_96922; ({ const Value t220462[] = {q2_96925, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t220461, NM(202), SITE(143342), t220462, uint32_t(2)); }); });
(void)({ const Value t220463 = P15_96922; ({ const Value t220464[] = {q2_96925, Value(0.3), TX(2656), Value(0.5)}; invoke(t220463, NM(204), SITE(143343), t220464, uint32_t(4)); }); });
(void)({ const Value t220465 = P15_96922; ({ const Value t220466[] = {({ const Value t220467[] = {Value((num(k_96924) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov4_4383, undefined, t220467, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t220465, NM(202), SITE(143344), t220466, uint32_t(2)); }); });
(void)({ const Value t220468 = P15_96922; ({ const Value t220469[] = {({ const Value t220470[] = {Value((num(k_96924) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov4_4383, undefined, t220470, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t220468, NM(202), SITE(143345), t220469, uint32_t(2)); }); });
}
}
(void)({ const Value t220471[] = {P15_96922, Value(19.0), Value(2.9), c2_96923}; call(G.rim2_4390, undefined, t220471, uint32_t(4)); });
(void)({ const Value t220472 = P15_96922; ({ const Value t220473[] = {({ const Value t220474[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov4_4383, undefined, t220474, uint32_t(3)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t220472, NM(204), SITE(143346), t220473, uint32_t(4)); }); });
(void)({ const Value t220475 = P15_96922; ({ const Value t220476[] = {({ const Value t220477[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov4_4383, undefined, t220477, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t220475, NM(266), SITE(143347), t220476, uint32_t(4)); }); });
return undefined;
}
// front 134736
Value w16528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97763 = c[0]; 
(void)({ const Value t226907 = P15_97763; ({ const Value t226908[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t226907, NM(754), SITE(145749), t226908, uint32_t(3)); }); });
(void)({ const Value t226909 = P15_97763; ({ const Value t226910[] = {TX(12198), TX(246)}; invoke(t226909, NM(202), SITE(145750), t226910, uint32_t(2)); }); });
(void)({ const Value t226911 = P15_97763; ({ const Value t226912[] = {TX(12179), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t226911, NM(204), SITE(145751), t226912, uint32_t(4)); }); });
(void)({ const Value t226913 = P15_97763; ({ const Value t226914[] = {TX(12199), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t226913, NM(127), SITE(145752), t226914, uint32_t(2)); }); });
Value O2_97764 = ({ const Value t226915[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_4462, undefined, t226915, uint32_t(1)); });
(void)({ const Value t226916[] = {P15_97763, O2_97764, Value(85.4), Value(111.0), made(SHAPE(2279), {Value(0.4), Value(0.34)})}; call(G.shell3_4466, undefined, t226916, uint32_t(5)); });
(void)({ const Value t226917[] = {P15_97763, ({ const Value t226918[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_4462, undefined, t226918, uint32_t(1)); }), ({ const Value t226919[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_4462, undefined, t226919, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane8_4467, undefined, t226917, uint32_t(5)); });
(void)({ const Value t226920 = P15_97763; ({ const Value t226921[] = {TX(12200), TX(246)}; invoke(t226920, NM(127), SITE(145753), t226921, uint32_t(2)); }); });
(void)({ const Value t226922 = P15_97763; ({ const Value t226923[] = {TX(12201), Value(1.0), TX(246), Value(1.0)}; invoke(t226922, NM(204), SITE(145754), t226923, uint32_t(4)); }); });
(void)({ const Value t226924[] = {P15_97763, TX(12202), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.4), TX(293), Value(0.3)}), listed({Value(0.75), TX(371), Value(0.15)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; call(G.side5_4470, undefined, t226924, uint32_t(5)); });
(void)({ const Value t226925 = P15_97763; ({ const Value t226926[] = {TX(12203), Value(0.4), TX(2629), Value(0.4)}; invoke(t226925, NM(579), SITE(145755), t226926, uint32_t(4)); }); });
(void)({ const Value t226927 = P15_97763; ({ const Value t226928[] = {({ const Value t226929[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_4462, undefined, t226929, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(293), Value(0.6)}), listed({Value(0.35), TX(293), Value(0.35)}), listed({Value(1.0), TX(371), Value(0.15)})})}; invoke(t226927, NM(266), SITE(145756), t226928, uint32_t(4)); }); });
for (Walk t226930(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t226930.next();) { const Value t226931 = listOf(t226930.now()); Value a2_97766 = element(t226931, 0.0); Value b_97767 = element(t226931, 1.0); Value c2_97768 = element(t226931, 2.0); Value d_97769 = element(t226931, 3.0);
{
(void)({ const Value t226932 = P15_97763; ({ const Value t226933[] = {glue({TX(264), a2_97766, TX(12204), b_97767, TX(12204), d_97769, TX(12205), c2_97768, TX(12206)}), Value(0.35), TX(2629), Value(0.6)}; invoke(t226932, NM(579), SITE(145757), t226933, uint32_t(4)); }); });
{ double i_97770 = 0.0;
for (; (i_97770 < 8.0); (i_97770 = (i_97770 + 1.0))) {
{
double y_97771 = (65.4 + (i_97770 * 1.2)); double t_97772 = ((y_97771 - 64.4) / 10.6); Value l_97773 = add(add(a2_97766, Value(((num(c2_97768) - num(a2_97766)) * t_97772))), Value(1.0)); double r_97774 = (num(add(b_97767, Value(((num(d_97769) - num(b_97767)) * t_97772)))) - 1.0);
(void)({ const Value t226935 = P15_97763; ({ const Value t226936[] = {glue({TX(264), l_97773, TX(1), Value(y_97771), TX(245), Value(r_97774), TX(1), Value(y_97771)}), Value(0.5), TX(1913), Value(0.8)}; invoke(t226935, NM(579), SITE(145758), t226936, uint32_t(4)); }); });
(void)({ const Value t226937 = P15_97763; ({ const Value t226938[] = {glue({TX(264), l_97773, TX(1), Value((y_97771 + 0.5)), TX(245), Value(r_97774), TX(1), Value((y_97771 + 0.5))}), Value(0.25), TX(293), Value(0.6)}; invoke(t226937, NM(579), SITE(145759), t226938, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t226939 = P15_97763; ({ const Value t226940[] = {TX(12207), Value(0.35), TX(2629), Value(0.3)}; invoke(t226939, NM(579), SITE(145760), t226940, uint32_t(4)); }); });
if (truthy(({ const Value t226942 = get(get(P15_97763, NM(143), SITE(145761)), NM(516), SITE(145762)); !truthy(t226942) ? t226942 : Value(!truthy(({ const Value t226941[] = {P15_97763, TX(216)}; call(G.on2_4468, undefined, t226941, uint32_t(2)); }))); }))) {
(void)({ const Value t226943 = get(get(P15_97763, NM(143), SITE(145763)), NM(516), SITE(145764)); ({ const Value t226944[] = {made(SHAPE(2254), {TX(216), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t226943, NM(2), SITE(145765), t226944, uint32_t(1)); }); });
}
if (truthy(({ const Value t226945[] = {P15_97763, TX(216)}; call(G.on2_4468, undefined, t226945, uint32_t(2)); }))) {
{
(void)({ const Value t226946 = P15_97763; ({ const Value t226947[] = {TX(12208), TX(371)}; invoke(t226946, NM(127), SITE(145766), t226947, uint32_t(2)); }); });
(void)({ const Value t226948 = P15_97763; ({ const Value t226949[] = {({ const Value t226950[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_4464, undefined, t226950, uint32_t(5)); }), TX(246)}; invoke(t226948, NM(127), SITE(145767), t226949, uint32_t(2)); }); });
(void)({ const Value t226951 = P15_97763; ({ const Value t226952[] = {TX(216), ({ const Value t226953[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_4464, undefined, t226953, uint32_t(5)); })}; invoke(t226951, NM(287), SITE(145768), t226952, uint32_t(2)); }); });
}
} else {
{
Value l_97775 = TX(12209);
(void)({ const Value t226954 = P15_97763; ({ const Value t226955[] = {l_97775, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(371), Value(0.12)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t226954, NM(1923), SITE(145769), t226955, uint32_t(4)); }); });
(void)({ const Value t226956 = P15_97763; ({ const Value t226957[] = {l_97775, Value(0.5), TX(2629), Value(0.8)}; invoke(t226956, NM(579), SITE(145770), t226957, uint32_t(4)); }); });
}
}
(void)({ const Value t226958 = P15_97763; ({ const Value t226959[] = {({ const Value t226960[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4462, undefined, t226960, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(0.7), TX(371), Value(0.55)}), listed({Value(1.0), TX(371), Value(0.3)})})}; invoke(t226958, NM(266), SITE(145771), t226959, uint32_t(4)); }); });
(void)({ const Value t226961 = P15_97763; ({ const Value t226962[] = {TX(12210), Value(0.6), TX(2629), Value(0.7)}; invoke(t226961, NM(204), SITE(145772), t226962, uint32_t(4)); }); });
(void)({ const Value t226963 = P15_97763; ({ const Value t226964[] = {TX(12211), Value(0.4), TX(2629), Value(0.6)}; invoke(t226963, NM(579), SITE(145773), t226964, uint32_t(4)); }); });
Value g_97765 = ({ const Value t226965[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_4462, undefined, t226965, uint32_t(1)); });
(void)({ const Value t226966 = P15_97763; ({ const Value t226967[] = {g_97765, TX(246)}; invoke(t226966, NM(202), SITE(145774), t226967, uint32_t(2)); }); });
(void)({ const Value t226968 = P15_97763; ({ const Value t226969[] = {g_97765, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t226968, NM(266), SITE(145775), t226969, uint32_t(4)); }); });
{ double x_97776 = (-35.0);
for (; (x_97776 < 36.0); (void)(x_97776 = (x_97776 + 2.2))) {
(void)({ const Value t226971 = P15_97763; ({ const Value t226972[] = {glue({TX(264), Value(x_97776), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_97776) - 31.0)) * 1.6))), TX(245), Value(x_97776), TX(12212)}), Value(0.3), TX(246), Value(0.5)}; invoke(t226971, NM(204), SITE(145776), t226972, uint32_t(4)); }); });
} }
{ double y_97777 = 34.0;
for (; (y_97777 < 48.0); (void)(y_97777 = (y_97777 + 2.0))) {
(void)({ const Value t226974 = P15_97763; ({ const Value t226975[] = {glue({TX(12213), Value(y_97777), TX(12214), Value(y_97777)}), Value(0.3), TX(246), Value(0.5)}; invoke(t226974, NM(204), SITE(145777), t226975, uint32_t(4)); }); });
} }
(void)({ const Value t226976 = P15_97763; ({ const Value t226977[] = {g_97765, Value(0.5), TX(2629), Value(0.7)}; invoke(t226976, NM(204), SITE(145778), t226977, uint32_t(4)); }); });
(void)({ const Value t226978 = P15_97763; ({ const Value t226979[] = {({ const Value t226980[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_4464, undefined, t226980, uint32_t(5)); }), TX(246)}; invoke(t226978, NM(127), SITE(145779), t226979, uint32_t(2)); }); });
(void)({ const Value t226981 = P15_97763; ({ const Value t226982[] = {({ const Value t226983[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4464, undefined, t226983, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t226981, NM(127), SITE(145780), t226982, uint32_t(2)); }); });
(void)({ const Value t226984 = P15_97763; ({ const Value t226985[] = {({ const Value t226986[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4464, undefined, t226986, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(267), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t226984, NM(1923), SITE(145781), t226985, uint32_t(4)); }); });
{ double x_97778 = 42.8;
for (; (x_97778 < 55.0); (void)(x_97778 = (x_97778 + 1.5))) {
(void)({ const Value t226988 = P15_97763; ({ const Value t226989[] = {glue({TX(264), Value(x_97778), TX(12215), Value(x_97778), TX(12216)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t226988, NM(579), SITE(145782), t226989, uint32_t(4)); }); });
} }
(void)({ const Value t226990 = P15_97763; ({ const Value t226991[] = {TX(12217), TX(246)}; invoke(t226990, NM(127), SITE(145783), t226991, uint32_t(2)); }); });
(void)({ const Value t226992 = P15_97763; ({ const Value t226993[] = {TX(1999), TX(12218), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t226992, NM(287), SITE(145784), t226993, uint32_t(3)); }); });
{ double i_97779 = 0.0;
for (; (i_97779 < 7.0); (i_97779 = (i_97779 + 1.0))) {
(void)({ const Value t226995 = P15_97763; ({ const Value t226996[] = {glue({TX(264), Value((58.6 + (i_97779 * 1.6))), TX(12160), Value((58.8 + (i_97779 * 1.6))), TX(12219)}), Value(0.22), TX(246), Value(0.3)}; invoke(t226995, NM(579), SITE(145785), t226996, uint32_t(4)); }); });
} }
(void)({ const Value t226997 = P15_97763; ({ const Value t226998[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t226997, NM(670), SITE(145786), t226998, uint32_t(4)); }); });
return undefined;
}
// dash 135157
Value w16542(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97866 = c[0]; 
(void)({ const Value t227595[] = {P15_97866, TX(12348), Value((-28.0)), Value((-16.2))}; call(G.lid3_4476, undefined, t227595, uint32_t(4)); });
(void)({ const Value t227596 = P15_97866; ({ const Value t227597[] = {TX(12349), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t227596, NM(202), SITE(146027), t227597, uint32_t(2)); }); });
(void)({ const Value t227598 = P15_97866; ({ const Value t227599[] = {TX(12350), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t227598, NM(202), SITE(146028), t227599, uint32_t(2)); }); });
(void)({ const Value t227600 = P15_97866; ({ const Value t227601[] = {TX(12351), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t227600, NM(204), SITE(146029), t227601, uint32_t(4)); }); });
(void)({ const Value t227602 = P15_97866; ({ const Value t227603[] = {TX(12352), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t227602, NM(204), SITE(146030), t227603, uint32_t(4)); }); });
Value c2_97867 = TX(12353);
(void)({ const Value t227604 = P15_97866; ({ const Value t227605[] = {c2_97867, TX(246)}; invoke(t227604, NM(202), SITE(146031), t227605, uint32_t(2)); }); });
(void)({ const Value t227606 = P15_97866; ({ const Value t227607[] = {c2_97867, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t227606, NM(266), SITE(146032), t227607, uint32_t(4)); }); });
(void)({ const Value t227608 = P15_97866; ({ const Value t227609[] = {c2_97867, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t227608, NM(204), SITE(146033), t227609, uint32_t(4)); }); });
(void)({ const Value t227610 = P15_97866; ({ const Value t227611[] = {({ const Value t227612[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_4464, undefined, t227612, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227610, NM(202), SITE(146034), t227611, uint32_t(2)); }); });
for (Walk t227613(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t227613.next();) { Value x_97868 = t227613.now();
(void)({ const Value t227614 = P15_97866; ({ const Value t227615[] = {({ const Value t227616[] = {Value((num(x_97868) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_4464, undefined, t227616, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t227614, NM(202), SITE(146035), t227615, uint32_t(2)); }); });
}
(void)({ const Value t227617[] = {P15_97866, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4473, undefined, t227617, uint32_t(7)); });
(void)({ const Value t227618[] = {P15_97866, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_4474, undefined, t227618, uint32_t(4)); });
(void)({ const Value t227619[] = {P15_97866, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4473, undefined, t227619, uint32_t(7)); });
(void)({ const Value t227620[] = {P15_97866, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4473, undefined, t227620, uint32_t(7)); });
(void)({ const Value t227621[] = {P15_97866, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_4473, undefined, t227621, uint32_t(7)); });
(void)({ const Value t227622 = P15_97866; ({ const Value t227623[] = {TX(12354), Value(0.4), TX(246), Value(0.7)}; invoke(t227622, NM(204), SITE(146036), t227623, uint32_t(4)); }); });
(void)({ const Value t227624 = P15_97866; ({ const Value t227625[] = {({ const Value t227626[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4464, undefined, t227626, uint32_t(5)); }), TX(246)}; invoke(t227624, NM(202), SITE(146037), t227625, uint32_t(2)); }); });
(void)({ const Value t227627 = P15_97866; ({ const Value t227628[] = {({ const Value t227629[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_4465, undefined, t227629, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t227627, NM(202), SITE(146038), t227628, uint32_t(2)); }); });
(void)({ const Value t227630 = P15_97866; ({ const Value t227631[] = {({ const Value t227632[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4464, undefined, t227632, uint32_t(5)); }), TX(246)}; invoke(t227630, NM(202), SITE(146039), t227631, uint32_t(2)); }); });
(void)({ const Value t227633 = P15_97866; ({ const Value t227634[] = {TX(12355), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t227633, NM(202), SITE(146040), t227634, uint32_t(2)); }); });
(void)({ const Value t227635 = P15_97866; ({ const Value t227636[] = {TX(12356), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t227635, NM(204), SITE(146041), t227636, uint32_t(4)); }); });
for (Walk t227637(listed({Value(37.0), Value(46.4), Value(55.8)})); t227637.next();) { Value x_97869 = t227637.now();
{
(void)({ const Value t227638 = P15_97866; ({ const Value t227639[] = {({ const Value t227640[] = {x_97869, Value((-46.6)), Value(3.3)}; call(G.el_4465, undefined, t227640, uint32_t(3)); }), TX(246)}; invoke(t227638, NM(202), SITE(146042), t227639, uint32_t(2)); }); });
(void)({ const Value t227641 = P15_97866; ({ const Value t227642[] = {({ const Value t227643[] = {x_97869, Value((-46.6)), Value(3.3)}; call(G.el_4465, undefined, t227643, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t227641, NM(204), SITE(146043), t227642, uint32_t(4)); }); });
(void)({ const Value t227644 = P15_97866; ({ const Value t227645[] = {({ const Value t227646[] = {Value((num(x_97869) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_4464, undefined, t227646, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t227644, NM(202), SITE(146044), t227645, uint32_t(2)); }); });
}
}
(void)({ const Value t227647[] = {P15_97866, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_4477, undefined, t227647, uint32_t(5)); });
return undefined;
}
// dash 139085
Value w16688(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98877 = c[0]; 
Value W9_98878 = ({ const Value t234688[] = {TX(13695)}; call(G.half2_4379, undefined, t234688, uint32_t(1)); });
(void)({ const Value t234689 = P15_98877; ({ const Value t234690[] = {W9_98878, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t234689, NM(202), SITE(148653), t234690, uint32_t(3)); }); });
(void)({ const Value t234691 = P15_98877; ({ const Value t234692[] = {W9_98878, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t234691, NM(266), SITE(148654), t234692, uint32_t(4)); }); });
(void)({ const Value t234693 = P15_98877; ({ const Value t234694[] = {({ const Value t234695[] = {TX(13696)}; call(G.run4_4382, undefined, t234695, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t234693, NM(204), SITE(148655), t234694, uint32_t(4)); }); });
(void)({ const Value t234696 = P15_98877; ({ const Value t234697[] = {({ const Value t234698[] = {TX(13697)}; call(G.run4_4382, undefined, t234698, uint32_t(1)); }), Value(1.6), TX(267), Value(0.1)}; invoke(t234696, NM(204), SITE(148656), t234697, uint32_t(4)); }); });
Value R5_98879 = ({ const Value t234699[] = {TX(13698)}; call(G.half2_4379, undefined, t234699, uint32_t(1)); });
(void)({ const Value t234700 = P15_98877; ({ const Value t234701[] = {R5_98879, TX(403)}; invoke(t234700, NM(202), SITE(148657), t234701, uint32_t(2)); }); });
(void)({ const Value t234702 = P15_98877; ({ const Value t234703[] = {R5_98879, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t234702, NM(266), SITE(148658), t234703, uint32_t(4)); }); });
{ double x_98882 = 3.0;
for (; (x_98882 < 34.0); (void)(x_98882 = (x_98882 + 3.1))) {
for (Walk t234705(listed({Value(1.0), Value((-1.0))})); t234705.next();) { Value s2_98883 = t234705.now();
(void)({ const Value t234706 = P15_98877; ({ const Value t234707[] = {({ const Value t234708[] = {Value((num(s2_98883) * x_98882)), Value(((-18.5) - (Jpow((x_98882 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov4_4383, undefined, t234708, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t234706, NM(202), SITE(148659), t234707, uint32_t(3)); }); });
}
} }
Value I2_98880 = ({ const Value t234709[] = {TX(13699)}; call(G.half2_4379, undefined, t234709, uint32_t(1)); });
(void)({ const Value t234710 = P15_98877; ({ const Value t234711[] = {I2_98880, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t234710, NM(202), SITE(148660), t234711, uint32_t(2)); }); });
(void)({ const Value t234712 = P15_98877; ({ const Value t234713[] = {I2_98880, Value(1.1), TX(246), Value(0.85)}; invoke(t234712, NM(204), SITE(148661), t234713, uint32_t(4)); }); });
(void)({ const Value t234714 = P15_98877; ({ const Value t234715[] = {I2_98880, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t234714, NM(266), SITE(148662), t234715, uint32_t(4)); }); });
Value D10_98881 = ({ const Value t234716[] = {TX(13700)}; call(G.half2_4379, undefined, t234716, uint32_t(1)); });
(void)({ const Value t234717 = P15_98877; ({ const Value t234718[] = {D10_98881, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t234717, NM(202), SITE(148663), t234718, uint32_t(2)); }); });
(void)({ const Value t234719 = P15_98877; ({ const Value t234720[] = {D10_98881, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t234719, NM(266), SITE(148664), t234720, uint32_t(4)); }); });
(void)({ const Value t234721 = P15_98877; ({ const Value t234722[] = {D10_98881, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t234721, NM(204), SITE(148665), t234722, uint32_t(4)); }); });
(void)({ const Value t234723[] = {P15_98877, Value(10.6), Value((-34.0))}; call(G.flick2_4539, undefined, t234723, uint32_t(3)); });
(void)({ const Value t234724[] = {P15_98877, Value((-10.6)), Value((-34.0))}; call(G.flick2_4539, undefined, t234724, uint32_t(3)); });
(void)({ const Value t234725 = P15_98877; ({ const Value t234726[] = {({ const Value t234727[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov4_4383, undefined, t234727, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t234725, NM(202), SITE(148666), t234726, uint32_t(2)); }); });
(void)({ const Value t234728[] = {P15_98877, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_4538, undefined, t234728, uint32_t(5)); });
(void)({ const Value t234729 = P15_98877; ({ const Value t234730[] = {TX(13701), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t234729, NM(204), SITE(148667), t234730, uint32_t(4)); }); });
(void)({ const Value t234731 = P15_98877; ({ const Value t234732[] = {TX(13702), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t234731, NM(204), SITE(148668), t234732, uint32_t(4)); }); });
(void)({ const Value t234733 = P15_98877; ({ const Value t234734[] = {TX(13703), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t234733, NM(204), SITE(148669), t234734, uint32_t(4)); }); });
(void)({ const Value t234735 = P15_98877; ({ const Value t234736[] = {({ const Value t234737[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov4_4383, undefined, t234737, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t234735, NM(202), SITE(148670), t234736, uint32_t(2)); }); });
(void)({ const Value t234738 = P15_98877; ({ const Value t234739[] = {({ const Value t234740[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov4_4383, undefined, t234740, uint32_t(3)); }), TX(267), Value(0.4)}; invoke(t234738, NM(202), SITE(148671), t234739, uint32_t(3)); }); });
return undefined;
}
// draw 139227
Value w16711(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99020 = c[0]; Value L5_99021 = c[1]; Value X_99022 = c[2]; 
const Value t234999 = listOf(({ const Value t234998[] = {P15_99020, L5_99021, X_99022, made(SHAPE(2285), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_4553, undefined, t234998, uint32_t(4)); })); Value x_99023 = element(t234999, 0.0); Value y_99024 = element(t234999, 1.0);
(void)({ const Value t235000[] = {P15_99020, ({ const Value t235001[] = {Value((num(x_99023) * 0.52)), Value(0.0), Value((num(x_99023) * 0.36)), Value((num(y_99024) - 1.0))}; call(G.between4_4564, undefined, t235001, uint32_t(4)); }), Value(0.0), y_99024, Value(0.15)}; call(G.raise_4556, undefined, t235000, uint32_t(5)); });
(void)({ const Value t235002[] = {P15_99020, Value((num(x_99023) * 0.52)), Value((num(x_99023) * 0.36)), Value(0.0), Value((num(y_99024) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_4550, undefined, t235002, uint32_t(7)); });
(void)({ const Value t235003[] = {P15_99020, ({ const Value t235004[] = {Value((num(x_99023) * 0.52)), Value(0.0), Value((num(x_99023) * 0.36)), Value((num(y_99024) - 1.0))}; call(G.two8_4562, undefined, t235004, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4555, undefined, t235003, uint32_t(4)); });
(void)({ const Value t235005[] = {P15_99020, ({ const Value t235006[] = {Value((num(x_99023) * 0.58)), Value(0.0), Value((num(x_99023) * 0.42)), Value((num(y_99024) - 1.0))}; call(G.two8_4562, undefined, t235006, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim13_4552, undefined, t235005, uint32_t(4)); });
(void)({ const Value t235007[] = {P15_99020, ({ const Value t235008[] = {Value((num(x_99023) * 0.86)), Value(0.0), Value((num(x_99023) * 0.8)), Value((num(y_99024) - 10.0)), Value(2.0)}; call(G.two8_4562, undefined, t235008, uint32_t(5)); }), Value(0.22)}; call(G.fold_4555, undefined, t235007, uint32_t(3)); });
return undefined;
}
// from2 139963
Value w16838(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99586 = c[0]; 
(void)(G.ids_4588 = n3_99586);
return undefined;
}
// at 140941
Value w16956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100057 = c[0]; Value o_100058 = c[1]; Value h4_100059 = c[2]; 
Value A3_100060 = get(self, NM(1497), SITE(150261)); Value p_100061 = ({ const Value t237327 = get(A3_100060, NM(1443), SITE(150262)); ({ const Value t237328[] = {s2_100057, ({ const Value t237330 = self; Value t237329 = get(t237330, NM(3516), SITE(150263)); if (!truthy(t237329)) { t237329 = Value(object()); set(t237330, NM(3516), t237329, SITE(150264)); } t237329; })}; invoke(t237327, NM(54), SITE(150265), t237328, uint32_t(2)); }); }); Value e_100062 = get(A3_100060, NM(633), SITE(150266));
return listed({Value(({ Value t237332 = ({ Value t237331 = get(p_100061, NM(7), SITE(150267)); add(t237331, Value((std::cos(num(get(p_100061, NM(126), SITE(150268)))) * num(o_100058)))); }); (num(t237332) - num(element(e_100062, 0.0))); })), Value(({ Value t237333 = add(get(p_100061, NM(8), SITE(150269)), h4_100059); (num(t237333) - num(element(e_100062, 1.0))); })), Value(({ Value t237335 = ({ Value t237334 = get(p_100061, NM(139), SITE(150270)); add(t237334, Value((std::sin(num(get(p_100061, NM(126), SITE(150271)))) * num(o_100058)))); }); (num(t237335) - num(element(e_100062, 2.0))); }))});
}
// axle 141922
Value w17013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100527 = c[0]; Value s2_100528 = c[1]; Value o_100529 = c[2]; Value want_100530 = c[3]; Value dt_100531 = c[4]; 
Value P15_100532 = get(self, NM(832), SITE(151266));
Value i_100533 = element(get(self, NM(132), SITE(151267)), a2_100527);
if ((less(i_100533, Value(0.0), 3) && (std::fabs(({ Value t238562 = add(s2_100528, Value(G.FOOT3_4665)); (num(t238562) - num(element(P15_100532, (({ Value t238561 = i_100533; (num(t238561) * G.RP_4664); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_100533 = Value(({ const double t238563 = (-1.0); put(get(self, NM(132), SITE(151268)), a2_100527, Value(t238563)); t238563; })));
(void)({ const double t238564 = 0.0; put(get(self, NM(248), SITE(151269)), a2_100527, Value(t238564)); t238564; });
}
}
if (less(i_100533, Value(0.0), 0)) {
{
if (less(want_100530, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t238565 = 0.0; put(get(self, NM(248), SITE(151270)), a2_100527, Value(t238565)); t238565; });
(void)(i_100533 = ({ Value t238569 = get(self, NM(132), SITE(151272)); ({ const Value t238568 = ({ const Value t238566 = self; ({ const Value t238567[] = {a2_100527, Value((num(s2_100528) - G.FOOT3_4665)), o_100529, Value(0.0)}; invoke(t238566, NM(486), SITE(151271), t238567, uint32_t(4)); }); }); put(t238569, a2_100527, t238568); t238568; }); }));
}
}
double j_100534 = ({ Value t238570 = i_100533; (num(t238570) * G.RP_4664); }); Value at18_100535 = add(s2_100528, Value(G.FOOT3_4665)); double way4_100536 = std::fabs((num(at18_100535) - num(element(P15_100532, (j_100534 + 3.0)))));
if ((less(want_100530, Value(0.05), 0) && (way4_100536 < 0.0001))) {
{
(void)({ const double t238571 = (-1.0); put(get(self, NM(132), SITE(151273)), a2_100527, Value(t238571)); t238571; });
return undefined;
}
}
Value d_100537 = element(get(self, NM(248), SITE(151274)), a2_100527);
(void)(d_100537 = ({ Value t238573 = d_100537; add(t238573, Value(({ double t238572 = (num(want_100530) - num(d_100537)); (t238572 * (1.0 - std::exp((((-way4_100536) * 2.2) - (less(want_100530, d_100537, 1) ? (num(dt_100531) * 1.8) : 0.0))))); }))); }));
(void)({ Value t238575 = get(self, NM(248), SITE(151275)); ({ const Value t238574 = d_100537; put(t238575, a2_100527, t238574); t238574; }); });
bool back6_100538 = ((({ double t238577 = (num(at18_100535) - num(element(P15_100532, (j_100534 + 3.0)))); (t238577 * ({ Value t238576 = element(P15_100532, (j_100534 + 3.0)); (num(t238576) - num(element(P15_100532, j_100534))); })); }) < (-0.000001)) && (way4_100536 > 0.02));
Value k_100539 = i_100533;
if (back6_100538) {
(void)(k_100539 = ({ Value t238581 = get(self, NM(132), SITE(151277)); ({ const Value t238580 = ({ const Value t238578 = self; ({ const Value t238579[] = {a2_100527, i_100533}; invoke(t238578, NM(535), SITE(151276), t238579, uint32_t(2)); }); }); put(t238581, a2_100527, t238580); t238580; }); }));
}
{
double q2_100540 = ({ Value t238582 = k_100539; (num(t238582) * G.RP_4664); });
(void)({ const Value t238583 = at18_100535; put(P15_100532, Value((q2_100540 + 3.0)), t238583); t238583; });
(void)({ const Value t238584 = o_100529; put(P15_100532, Value((q2_100540 + 4.0)), t238584); t238584; });
(void)({ const Value t238585 = d_100537; put(P15_100532, Value((q2_100540 + 5.0)), t238585); t238585; });
(void)({ const Value t238586 = get(self, NM(154), SITE(151278)); put(P15_100532, Value((q2_100540 + 7.0)), t238586); t238586; });
(void)({ Value t238592 = get(self, NM(570), SITE(151281)); Value t238593 = k_100539; ({ const double t238591 = ({ const Value t238587 = self; const Value t238589 = get(t238587, NM(1454), SITE(151279)); const double t238590 = (num(t238589) + 1.0); set(t238587, NM(1454), Value(t238590), SITE(151280)); t238590; }); put(t238592, t238593, Value(t238591)); t238591; }); });
(void)({ const double t238594 = Jmax(num(get(self, NM(1250), SITE(151282))), num(at18_100535)); set(self, NM(1250), Value(t238594), SITE(151283)); t238594; });
double len3_100541 = std::fabs((num(at18_100535) - num(element(P15_100532, q2_100540))));
if ((less(want_100530, Value(0.05), 0) && less(d_100537, Value(0.02), 0))) {
{
(void)({ const double t238595 = (-1.0); put(get(self, NM(132), SITE(151284)), a2_100527, Value(t238595)); t238595; });
return undefined;
}
}
if ((((len3_100541 > 3.0) || ((len3_100541 > 0.3) && (std::fabs(({ Value t238596 = d_100537; (num(t238596) - num(element(P15_100532, (q2_100540 + 2.0)))); })) > 0.12))) || ((len3_100541 > 0.6) && (std::fabs((num(o_100529) - num(element(P15_100532, (q2_100540 + 1.0))))) > 0.1)))) {
(void)({ Value t238600 = get(self, NM(132), SITE(151286)); ({ const Value t238599 = ({ const Value t238597 = self; ({ const Value t238598[] = {a2_100527, k_100539}; invoke(t238597, NM(535), SITE(151285), t238598, uint32_t(2)); }); }); put(t238600, a2_100527, t238599); t238599; }); });
}
}
return undefined;
}
// constructor 142620
Value w17062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239455 = ({ const Value t239454[] = {Value(60000.0)}; construct(global(NM(549), SITE(152120)), t239454, uint32_t(1)); }); set(self, NM(126), t239455, SITE(152121)); t239455; });
(void)({ const double t239456 = 0.0; set(self, NM(146), Value(t239456), SITE(152122)); t239456; });
(void)({ const Value t239457 = construct(global(NM(439), SITE(152123)), nullptr, uint32_t(0)); set(self, NM(581), t239457, SITE(152124)); t239457; });
return self;
}
// canAhead 143144
Value w17096(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4755, null)) {
{
(void)({ const Value t239792 = G.GL2_4657; invoke(t239792, NM(547), SITE(152347), nullptr, uint32_t(0)); });
(void)(G.can4_4755 = Value(!!truthy(get(G.GL2_4657, NM(771), SITE(152348)))));
}
}
return G.can4_4755;
}
// function 143641
Value w17155(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_101156 = c.fn->held_()[0];   
return f4657(self, st6_101156);
}
// function 143684
Value w17158(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_101161 = c.fn->held_()[0]; const Value g_101162 = c.fn->held_()[1]; const Value s2_101160 = c.fn->held_()[2]; const Value me_101174 = c.fn->held_()[3]; const bool hood_101169 = truthy(c.fn->held_()[4]); Box* hd_101171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_101168 = truthy(c.fn->held_()[6]); const Value off3_101181 = c.fn->held_()[7]; const Value f3_101189 = c.fn->held_()[8]; const Value h4_101159 = c.fn->held_()[9];   
return ({ const Value t240974 = self; ({ const Value t240975[] = {gl_101161, g_101162, s2_101160, me_101174, ({ const bool t240976 = hood_101169; !t240976 ? Value(t240976) : hd_101171->v; }), Value(cock_101168), off3_101181, Value((num(f3_101189) / num(h4_101159)))}; invoke(t240974, NM(1016), SITE(153411), t240975, uint32_t(8)); }); });
}
// function 143864
Value w17177(const Call& c) { (void)c;   const Value l_101424 = c.fn->held_()[0]; const Value S37_101426 = c.fn->held_()[1]; const Value T6_101416 = c.fn->held_()[2]; const Value q2_101419 = c.fn->held_()[3];   
double d_101429 = Jmax(0.0, Jmin(100.0, ({ double t241341 = ({ Value t241339 = element(get(l_101424, NM(1438), SITE(153786)), 0.0); (num(t241339) * std::sin(num(get(S37_101426, NM(126), SITE(153787))))); }); (t241341 - ({ Value t241340 = element(get(l_101424, NM(1438), SITE(153788)), 2.0); (num(t241340) * std::cos(num(get(S37_101426, NM(126), SITE(153789))))); })); }))); Value e_101430 = ({ const Value t241342 = T6_101416; ({ const Value t241343[] = {add(get(q2_101419, NM(78), SITE(153790)), Value(d_101429)), Value(object())}; invoke(t241342, NM(54), SITE(153791), t241343, uint32_t(2)); }); }); double n3_101431 = (({ Value t241348 = get(({ const Value t241344 = T6_101416; ({ const Value t241345[] = {add(add(get(q2_101419, NM(78), SITE(153792)), Value(d_101429)), Value(6.0)), Value(object())}; invoke(t241344, NM(54), SITE(153793), t241345, uint32_t(2)); }); }), NM(8), SITE(153794)); (num(t241348) - num(get(({ const Value t241346 = T6_101416; ({ const Value t241347[] = {Value((num(add(get(q2_101419, NM(78), SITE(153795)), Value(d_101429))) - 6.0)), Value(object())}; invoke(t241346, NM(54), SITE(153796), t241347, uint32_t(2)); }); }), NM(8), SITE(153797)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_101430, NM(126), SITE(153798)))) * n3_101431)), Value(((-std::cos(num(get(e_101430, NM(126), SITE(153799))))) * n3_101431))});
}
// function 145132
Value w17298(const Call& c) { (void)c;   const double m3_102098 = num(c.fn->held_()[0]);  const Value t243226 = listOf(c[0]); Value u_102101 = element(t243226, 0.0); Value v_102102 = element(t243226, 1.0); Value c2_102103 = element(t243226, 2.0); 
return listed({add(u_102101, Value(m3_102098)), v_102102, c2_102103});
}
// function 145962
Value w17352(const Call& c) { (void)c;     Value q2_102290 = c[0]; 
return Value((({ Value t244235 = element(q2_102290, 1.0); (num(t244235) - num(element(q2_102290, 0.0))); }) < 16.0));
}
// sit 147192
Value w17474(const Call& c) { Globals& G = *now_; (void)c;     Value o_102812 = c[0]; Value u_102813 = c[1]; 
(void)({ const Value t245449[] = {o_102812, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t245450 = (9.0 * std::sin((num(u_102813) * 3.4))); (t245450 * ((less(u_102813, Value(0.5), 1) && less(u_102813, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(14070), TX(14070)}; call(G.pose3_4883, undefined, t245449, uint32_t(6)); });
(void)({ const double t245451 = 0.62; put(o_102812, Value(3.0), Value(t245451)); t245451; });
(void)({ const double t245452 = G.AN_4863; put(o_102812, Value(4.0), Value(t245452)); t245452; });
(void)({ const double t245453 = (34.0 * G.D6_4844); put(o_102812, Value(5.0), Value(t245453)); t245453; });
(void)({ const double t245454 = 0.44; put(o_102812, Value(6.0), Value(t245454)); t245454; });
(void)({ const double t245455 = G.AN_4863; put(o_102812, Value(7.0), Value(t245455)); t245455; });
(void)({ const double t245456 = (6.0 * G.D6_4844); put(o_102812, Value(8.0), Value(t245456)); t245456; });
return undefined;
}
// busy 147816
Value w17506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(161), SITE(156673)), SITE(156674)), Value(0.0), 1) || !!truthy(get(self, NM(2215), SITE(156675)))) || (!!truthy(get(self, NM(2154), SITE(156676))) && less(get(get(self, NM(2154), SITE(156677)), NM(153), SITE(156678)), Value(3.0), 0))));
}
// lean 149617
Value w17620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103816 = c[0]; Value a2_103817 = c[1]; Value d_103818 = c[2]; 
(void)({ const Value t248779 = p_103816; const Value t248781 = get(t248779, NM(190), SITE(159208)); const Value t248782 = add(t248781, a2_103817); set(t248779, NM(190), t248782, SITE(159209)); t248782; });
(void)({ const Value t248783 = p_103816; const Value t248785 = get(t248783, NM(614), SITE(159210)); const Value t248786 = add(t248785, Value(((-num(d_103818)) * std::sin(num(a2_103817))))); set(t248783, NM(614), t248786, SITE(159211)); t248786; });
(void)({ const Value t248787 = p_103816; const Value t248789 = get(t248787, NM(394), SITE(159212)); const Value t248790 = add(t248789, Value((num(d_103818) * (1.0 - std::cos(num(a2_103817)))))); set(t248787, NM(394), t248790, SITE(159213)); t248790; });
return undefined;
}
// stop 149870
Value w17632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_103990 = get(self, NM(548), SITE(159612));
return Value((num(({ Value t249227 = get(f3_103990, NM(752), SITE(159613)); add(t249227, ({ const Value t249226 = ({ Value t249224; t249224 = ({ const Value t249225 = get(self, NM(679), SITE(159614)); if (t249225.none()) goto L249223; get(t249225, NM(266), SITE(159615)); }); L249223: t249224; }); truthy(t249226) ? t249226 : Value(0.0); })); })) - 0.1));
}
// strip6 149898
Value w17637(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_104010 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_104006 = c.fn->held_()[1]; const Value A3_104001 = c.fn->held_()[2]; const Value q2_104002 = c.fn->held_()[3]; const Value e_104007 = c.fn->held_()[4];  Value x02_104015 = c[0]; Value z0_104016 = c[1]; Value x12_104017 = c[2]; Value z1_104018 = c[3]; Value w_104019 = c[4]; Value c2_104020 = c[5]; Value a2_104021 = c[6]; 
if (({ Value t249290 = add(j_104010->v, Value(54.0)); less(t249290, lengthOf(l_104006, SITE(159681)), 1); })) {
return undefined;
}
double n3_104022 = ({ const double t249292 = ({ double t249291 = (num(x12_104017) - num(x02_104015)); Jhypot(t249291, (num(z1_104018) - num(z0_104016))); }); truthy(t249292) ? t249292 : 1.0; }); double ox_104023 = (((-(num(z1_104018) - num(z0_104016))) / n3_104022) * num(w_104019)); double oz_104024 = (((num(x12_104017) - num(x02_104015)) / n3_104022) * num(w_104019)); Value p_104025 = listed({({ const Value t249293 = self; ({ const Value t249294[] = {A3_104001, q2_104002, Value((num(x02_104015) - ox_104023)), Value((num(z0_104016) - oz_104024)), Value(0.022)}; invoke(t249293, NM(54), SITE(159682), t249294, uint32_t(5)); }); }), ({ const Value t249295 = self; ({ const Value t249296[] = {A3_104001, q2_104002, Value((num(x12_104017) - ox_104023)), Value((num(z1_104018) - oz_104024)), Value(0.022)}; invoke(t249295, NM(54), SITE(159683), t249296, uint32_t(5)); }); }), ({ const Value t249297 = self; ({ const Value t249298[] = {A3_104001, q2_104002, add(x12_104017, Value(ox_104023)), add(z1_104018, Value(oz_104024)), Value(0.022)}; invoke(t249297, NM(54), SITE(159684), t249298, uint32_t(5)); }); }), ({ const Value t249299 = self; ({ const Value t249300[] = {A3_104001, q2_104002, add(x02_104015, Value(ox_104023)), add(z0_104016, Value(oz_104024)), Value(0.022)}; invoke(t249299, NM(54), SITE(159685), t249300, uint32_t(5)); }); })});
for (Walk t249301(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t249301.next();) { const Value t249302 = listOf(t249301.now()); Value i_104026 = element(t249302, 0.0); Value v_104027 = element(t249302, 1.0);
{
(void)({ double t249306 = ({ const double t249304 = num(j_104010->v); j_104010->v = Value((t249304 + 1.0)); t249304; }); ({ const double t249305 = ({ Value t249303 = element(element(p_104025, i_104026), 0.0); (num(t249303) - num(element(e_104007, 0.0))); }); put(l_104006, Value(t249306), Value(t249305)); t249305; }); });
(void)({ double t249310 = ({ const double t249308 = num(j_104010->v); j_104010->v = Value((t249308 + 1.0)); t249308; }); ({ const double t249309 = ({ Value t249307 = element(element(p_104025, i_104026), 1.0); (num(t249307) - num(element(e_104007, 1.0))); }); put(l_104006, Value(t249310), Value(t249309)); t249309; }); });
(void)({ double t249314 = ({ const double t249312 = num(j_104010->v); j_104010->v = Value((t249312 + 1.0)); t249312; }); ({ const double t249313 = ({ Value t249311 = element(element(p_104025, i_104026), 2.0); (num(t249311) - num(element(e_104007, 2.0))); }); put(l_104006, Value(t249314), Value(t249313)); t249313; }); });
(void)({ const double t249316 = 0.0; put(l_104006, Value(({ const double t249315 = num(j_104010->v); j_104010->v = Value((t249315 + 1.0)); t249315; })), Value(t249316)); t249316; });
(void)({ const Value t249318 = v_104027; put(l_104006, Value(({ const double t249317 = num(j_104010->v); j_104010->v = Value((t249317 + 1.0)); t249317; })), t249318); t249318; });
(void)({ double t249321 = ({ const double t249319 = num(j_104010->v); j_104010->v = Value((t249319 + 1.0)); t249319; }); ({ const Value t249320 = element(c2_104020, 0.0); put(l_104006, Value(t249321), t249320); t249320; }); });
(void)({ double t249324 = ({ const double t249322 = num(j_104010->v); j_104010->v = Value((t249322 + 1.0)); t249322; }); ({ const Value t249323 = element(c2_104020, 1.0); put(l_104006, Value(t249324), t249323); t249323; }); });
(void)({ double t249327 = ({ const double t249325 = num(j_104010->v); j_104010->v = Value((t249325 + 1.0)); t249325; }); ({ const Value t249326 = element(c2_104020, 2.0); put(l_104006, Value(t249327), t249326); t249326; }); });
(void)({ const Value t249329 = a2_104021; put(l_104006, Value(({ const double t249328 = num(j_104010->v); j_104010->v = Value((t249328 + 1.0)); t249328; })), t249329); t249329; });
}
}
return undefined;
}
// smoke 150022
Value w17645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104136 = c[0]; Value q2_104137 = c[1]; Value L5_104138 = c[2]; 
Value S37_104139 = ({ Value t249487; t249487 = ({ const Value t249488 = get(self, NM(548), SITE(159823)); if (t249488.none()) goto L249486; get(t249488, NM(804), SITE(159824)); }); L249486: t249487; });
if (!truthy(S37_104139)) {
return undefined;
}
Value C7_104140 = get(A3_104136, NM(3090), SITE(159825)); double wide4_104141 = (num(get(get(self, NM(160), SITE(159826)), NM(4), SITE(159827))) * 0.42);
{ double i_104142 = 0.0;
for (; ({ double t249490 = i_104142; less(Value(t249490), lengthOf(S37_104139, SITE(159828)), 0); }); (void)(i_104142 = (i_104142 + 9.0))) {
if (less(element(S37_104139, (i_104142 + 4.0)), Value(0.0), 1)) {
{
double n3_104143 = (i_104142 / 9.0); Value ty_104144 = element(S37_104139, (i_104142 + 6.0)); Value M7_104145 = element(G.SM_4022, ty_104144); double f3_104146 = ({ Value t249491 = element(S37_104139, (i_104142 + 5.0)); (num(t249491) / num(element(S37_104139, (i_104142 + 4.0)))); });
bool thick_104147 = (equal(ty_104144, Value(5.0)) && equal(get(self, NM(57), SITE(159829)), TX(2760))); bool dense_104148 = ((equal(ty_104144, Value(1.0)) || equal(ty_104144, Value(3.0))) && equal(get(self, NM(57), SITE(159830)), TX(1467)));
if (less(element(S37_104139, (i_104142 + 5.0)), Value(0.04), 0)) {
(void)({ Value t249493 = get(self, NM(558), SITE(159833)); ({ const Value t249492 = get(get(self, NM(254), SITE(159831)), NM(115), SITE(159832)); put(t249493, Value(n3_104143), t249492); t249492; }); });
}
Value r_104149 = ({ Value t249496 = element(M7_104145, 2.0); add(t249496, Value(({ double t249495 = (({ Value t249494 = element(M7_104145, 3.0); (num(t249494) - num(element(M7_104145, 2.0))); }) * std::sqrt(f3_104146)); (t249495 * num(element(S37_104139, (i_104142 + 7.0)))); }))); }); double h4_104150 = std::fabs(std::sin(num(add(Value((n3_104143 * 12.9)), element(S37_104139, (i_104142 + 8.0)))))); Value side8_104151 = ({ Value t249497 = element(get(self, NM(558), SITE(159834)), n3_104143); add(t249497, Value(((equal(ty_104144, Value(0.0)) || equal(ty_104144, Value(5.0))) ? ((truthy(double(i32(n3_104143) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_104141 + ((h4_104150 - 0.5) * 0.3)) + ((f3_104146 * h4_104150) * 1.1))) : ((h4_104150 - 0.5) * (0.5 + (1.6 * f3_104146)))))); }); Value p_104152 = ({ const Value t249498 = self; ({ const Value t249499[] = {A3_104136, q2_104137, element(S37_104139, i_104142), side8_104151, Value(({ double t249500 = (num(r_104149) * (thick_104147 ? 1.6 : 1.1)); Jmax(t249500, num(element(S37_104139, (i_104142 + 1.0)))); }))}; invoke(t249498, NM(54), SITE(159835), t249499, uint32_t(5)); }); }); Value c2_104153 = ({ const Value t249501[] = {({ const Value t249502 = element(M7_104145, 0.0); ({ const Value t249503[] = {Value(1.0)}; invoke(t249502, NM(232), SITE(159837), t249503, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(722), SITE(159836)), undefined, t249501, uint32_t(2)); });
double near14_104154 = (!truthy(get(A3_104136, NM(3556), SITE(159842))) ? ({ double t249508 = ({ double t249505 = ({ Value t249504 = element(p_104152, 0.0); (num(t249504) - num(element(get(A3_104136, NM(633), SITE(159838)), 0.0))); }); (t249505 * num(element(get(A3_104136, NM(1797), SITE(159839)), 0.0))); }); (t249508 + ({ double t249507 = ({ Value t249506 = element(p_104152, 2.0); (num(t249506) - num(element(get(A3_104136, NM(633), SITE(159840)), 2.0))); }); (t249507 * num(element(get(A3_104136, NM(1797), SITE(159841)), 2.0))); })); }) : 9.0);
if ((near14_104154 < 0.9)) {
continue;
}
(void)({ const Value t249509 = C7_104140; ({ const Value t249510[] = {element(p_104152, 0.0), element(p_104152, 1.0), element(p_104152, 2.0), Value((num(r_104149) * (thick_104147 ? 1.9 : (dense_104148 ? 1.7 : 1.25)))), ({ const Value t249511 = L5_104138; ({ const Value t249512[] = {listed({Value(double(i32(num(c2_104153)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_104153)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_104153)) & i32(255.0)))})}; invoke(t249511, NM(297), SITE(159843), t249512, uint32_t(1)); }); }), Value(({ double t249516 = (((num(element(M7_104145, 6.0)) * ((thick_104147 || dense_104148) ? 0.95 : 0.55)) * Jpow((1.0 - f3_104146), 1.1)) * Jmin(1.0, (f3_104146 * 9.0))); (t249516 * ((near14_104154 < 3.0) ? ({ Value t249515 = ({ const Value t249513[] = {Value(((near14_104154 - 0.9) / 0.9))}; call(G.clamp20_4921, undefined, t249513, uint32_t(1)); }); (num(t249515) / num(({ const Value t249514[] = {Value(((near14_104154 - 0.6) / 2.4))}; call(G.clamp20_4921, undefined, t249514, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t249509, NM(621), SITE(159844), t249510, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// rest 150262
Value w17661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104237 = c[0]; 
(void)({ const Value t249684 = self; invoke(t249684, NM(953), SITE(159989), nullptr, uint32_t(0)); });
(void)({ const double t249685 = 0.0; set(self, NM(164), Value(t249685), SITE(159990)); t249685; });
(void)({ const bool t249686 = false; set(self, NM(2206), Value(t249686), SITE(159991)); t249686; });
(void)({ const Value t249688 = add(({ const Value t249687 = get(self, NM(1992), SITE(159992)); truthy(t249687) ? t249687 : Value(0.0); }), dt_104237); set(self, NM(1992), t249688, SITE(159993)); t249688; });
return Value((({ Value t249689 = get(self, NM(1992), SITE(159994)); less(t249689, Value(G.KEEP6_4935), 0); }) && !truthy(get(self, NM(2323), SITE(159995)))));
}
// up 150295
Value w17667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_104241 = c[0]; Value box11_104242 = c[1]; 
Value cv_104243 = get(get(self, NM(1497), SITE(160024)), NM(830), SITE(160025)); Value key7_104244 = glue({get(box11_104242, NM(7), SITE(160026)), TX(1), get(box11_104242, NM(8), SITE(160027)), TX(1), get(box11_104242, NM(4), SITE(160028)), TX(1), get(box11_104242, NM(203), SITE(160029)), TX(1), ({ const Value t249713 = get(box11_104242, NM(703), SITE(160030)); truthy(t249713) ? t249713 : Value(0.0); }), TX(1), global(NM(9), SITE(160031)), TX(1), global(NM(10), SITE(160032)), TX(1), get(get(self, NM(1497), SITE(160033)), NM(12), SITE(160034))});
if (!equal(get(cv_104243, NM(3758), SITE(160035)), el2_104241)) {
{
(void)({ const Value t249714 = el2_104241; ({ const Value t249715[] = {cv_104243}; invoke(t249714, NM(1255), SITE(160036), t249715, uint32_t(1)); }); });
(void)({ const Value t249716 = cv_104243; set(self, NM(2466), t249716, SITE(160037)); t249716; });
(void)({ const Value t249717 = TX(2); set(self, NM(3114), t249717, SITE(160038)); t249717; });
}
}
if (truthy(({ const bool t249722 = equal(key7_104244, get(self, NM(3114), SITE(160039))); !t249722 ? Value(t249722) : Value(Jmod(({ const Value t249718 = self; const Value t249720 = get(t249718, NM(3759), SITE(160040)); const double t249721 = (num(t249720) + 1.0); set(t249718, NM(3759), Value(t249721), SITE(160041)); t249721; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t249723 = key7_104244; set(self, NM(3114), t249723, SITE(160042)); t249723; });
(void)({ const double t249724 = 0.0; set(self, NM(3759), Value(t249724), SITE(160043)); t249724; });
Value S37_104245 = get(cv_104243, NM(22), SITE(160044)); Value set8_104246 = Value(function(w17668, "set8", 2, {S37_104245, self}, 2)); Value c2_104247 = ({ const Value t249725[] = {el2_104241}; call(global(NM(2598), SITE(160045)), undefined, t249725, uint32_t(1)); }); bool stay_104248 = equal(get(c2_104247, NM(3760), SITE(160046)), TX(14117)); Value r_104249 = ({ const bool t249727 = stay_104248; !t249727 ? Value(t249727) : ({ const Value t249726 = el2_104241; invoke(t249726, NM(11), SITE(160047), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t249729; t249729 = ({ const Value t249730 = get(self, NM(3272), SITE(160048)); if (t249730.none()) goto L249728; get(t249730, NM(830), SITE(160049)); }); L249728: t249729; }), cv_104243)) {
(void)({ const Value t249731 = made(SHAPE(2428), {cv_104243}); set(self, NM(3272), t249731, SITE(160050)); t249731; });
}
(void)({ Value t249733 = get(cv_104243, NM(80), SITE(160052)); ({ const Value t249732 = get(el2_104241, NM(50), SITE(160051)); set(t249733, NM(132), t249732, SITE(160053)); t249732; }); });
if ((equal(get(c2_104247, NM(3760), SITE(160054)), TX(14118)) && !equal(get(get(el2_104241, NM(22), SITE(160055)), NM(3761), SITE(160056)), TX(10)))) {
{
(void)({ const Value t249734 = TX(10); set(get(el2_104241, NM(22), SITE(160057)), NM(3761), t249734, SITE(160058)); t249734; });
(void)({ const Value t249735 = el2_104241; set(self, NM(520), t249735, SITE(160059)); t249735; });
}
}
(void)({ const Value t249736[] = {TX(14119), (stay_104248 ? TX(14117) : TX(14120))}; call(set8_104246, undefined, t249736, uint32_t(2)); });
(void)({ const Value t249737[] = {TX(14121), get(c2_104247, NM(3761), SITE(160060))}; call(set8_104246, undefined, t249737, uint32_t(2)); });
(void)({ const Value t249738[] = {TX(14122), TX(241)}; call(set8_104246, undefined, t249738, uint32_t(2)); });
(void)({ const Value t249739[] = {TX(13), add(({ Value t249740 = (stay_104248 ? get(r_104249, NM(12), SITE(160061)) : get(el2_104241, NM(3762), SITE(160062))); add(t249740, get(box11_104242, NM(7), SITE(160063))); }), TX(8))}; call(set8_104246, undefined, t249739, uint32_t(2)); });
(void)({ const Value t249741[] = {TX(256), add(({ Value t249742 = (stay_104248 ? get(r_104249, NM(13), SITE(160064)) : get(el2_104241, NM(3763), SITE(160065))); add(t249742, get(box11_104242, NM(8), SITE(160066))); }), TX(8))}; call(set8_104246, undefined, t249741, uint32_t(2)); });
(void)({ const Value t249743[] = {TX(5319), add(get(box11_104242, NM(4), SITE(160067)), TX(8))}; call(set8_104246, undefined, t249743, uint32_t(2)); });
(void)({ const Value t249744[] = {TX(5320), add(({ Value t249746 = get(box11_104242, NM(203), SITE(160068)); add(t249746, ({ const Value t249745 = get(box11_104242, NM(703), SITE(160069)); truthy(t249745) ? t249745 : Value(0.0); })); }), TX(8))}; call(set8_104246, undefined, t249744, uint32_t(2)); });
(void)({ const Value t249747[] = {TX(14123), (truthy(get(get(self, NM(1497), SITE(160070)), NM(12), SITE(160071))) ? TX(14124) : TX(241))}; call(set8_104246, undefined, t249747, uint32_t(2)); });
return undefined;
}
// function 150381
Value w17679(const Call& c) { Globals& G = *now_; (void)c;   const Value l_104286 = c.fn->held_()[0]; const Value r_104288 = c.fn->held_()[1]; const Value t_104287 = c.fn->held_()[2]; const Value b_104289 = c.fn->held_()[3];  const Value t249822 = listOf(c[0]); Value x_104290 = element(t249822, 0.0); Value y_104291 = element(t249822, 1.0); Value q2_104292 = element(t249822, 2.0); 
return Value(({ double t249826 = ({ double t249825 = (num(({ const Value t249823[] = {x_104290, l_104286, r_104288}; call(G.clamp21_4936, undefined, t249823, uint32_t(3)); })) - num(x_104290)); Jhypot(t249825, (num(({ const Value t249824[] = {y_104291, t_104287, b_104289}; call(G.clamp21_4936, undefined, t249824, uint32_t(3)); })) - num(y_104291))); }); (t249826 < (num(q2_104292) * 0.94)); }));
}
// worry 152411
Value w17902(const Call& c) { (void)c;     Value c2_105085 = c[0]; 
return ({ const Value t252468 = get(get(c2_105085, NM(586), SITE(162971)), NM(1031), SITE(162972)); !truthy(t252468) ? t252468 : Value(less(get(c2_105085, NM(2329), SITE(162973)), Value(0.0), 1)); });
}
// smile 152486
Value w17909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t252550 = G.SMILE_5037; ({ const Value t252551[] = {({ const Value t252552[] = {get(self, NM(1099), SITE(163056))}; call(G.bodyOf_123, undefined, t252552, uint32_t(1)); })}; invoke(t252550, NM(58), SITE(163057), t252551, uint32_t(1)); }); });
}
// may 153064
Value w17954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_105237 = c[0]; Value t253354 = c[1]; if (t253354.undef()) t253354 = Value(0.0); Value pri_105238 = t253354; 
Value k_105239 = element(G.KIND12_5038, g_105237);
return ({ const Value t253360 = ({ const Value t253357 = ({ const Value t253355 = k_105239; !truthy(t253355) ? t253355 : element(get(self, NM(1612), SITE(163762)), g_105237); }); !truthy(t253357) ? t253357 : Value(({ Value t253356 = get(self, NM(604), SITE(163763)); less(t253356, element(k_105239, 2.0), 3); })); }); !truthy(t253360) ? t253360 : Value((less(pri_105238, Value(1.0), 1) || ({ Value t253359 = get(self, NM(153), SITE(163764)); less(t253359, ({ const Value t253358 = element(get(self, NM(496), SITE(163765)), g_105237); !t253358.none() ? t253358 : Value((-1.0)); }), 3); }))); });
}
// function 153522
Value w18082(const Call& c) { Globals& G = *now_; (void)c;     Value e_105492 = c[0]; 
return Value((({ Value t254557 = ({ const Value t254554[] = {e_105492, TX(14456), TX(2044), TX(14457), TX(8420)}; call(G.at15_5054, undefined, t254554, uint32_t(5)); }); (num(t254557) * num(({ const Value t254555 = e_105492; ({ const Value t254556[] = {Value(0.0), Value(5.0)}; invoke(t254555, NM(405), SITE(164706), t254556, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153567
Value w18124(const Call& c) { Globals& G = *now_; (void)c;     Value e_105534 = c[0]; 
return Value(({ double t254811 = ({ double t254809 = ({ Value t254806 = ({ const Value t254803 = e_105534; ({ const Value t254804[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t254803, NM(438), SITE(164832), t254804, uint32_t(3)); }); }); (num(t254806) * num(({ Value t254805 = get(e_105534, NM(352), SITE(164833)); add(t254805, Value((0.5 * num(get(e_105534, NM(732), SITE(164834)))))); }))); }); (t254809 * num(({ const Value t254807 = e_105534; ({ const Value t254808[] = {TX(3617), TX(237), TX(218)}; invoke(t254807, NM(54), SITE(164835), t254808, uint32_t(3)); }); }))); }); (t254811 * num(({ const Value t254810[] = {get(e_105534, NM(135), SITE(164836)), Value(11.0), Value(16.0)}; call(G.up3_5052, undefined, t254810, uint32_t(3)); }))); }));
}
// function 153779
Value w18272(const Call& c) { (void)c;     Value e_105690 = c[0]; 
return Value(({ double t255761 = ({ double t255760 = ({ Value t255757 = ({ const Value t255755 = e_105690; ({ const Value t255756[] = {TX(14445), TX(226)}; invoke(t255755, NM(54), SITE(165278), t255756, uint32_t(2)); }); }); (num(t255757) * (equal(get(e_105690, NM(404), SITE(165279)), TX(14450)) ? 0.4 : 1.0)); }); (t255760 * num(({ const Value t255758 = e_105690; ({ const Value t255759[] = {Value((-2.0)), Value(3.0)}; invoke(t255758, NM(405), SITE(165280), t255759, uint32_t(2)); }); }))); }); (t255761 * (truthy(get(e_105690, NM(1841), SITE(165281))) ? 0.4 : 1.2)); }));
}
// function 153806
Value w18297(const Call& c) { (void)c;     Value e_105715 = c[0]; 
return Value((({ Value t255925 = ({ const Value t255923 = e_105715; ({ const Value t255924[] = {TX(97), TX(61), TX(666), TX(2044)}; invoke(t255923, NM(54), SITE(165363), t255924, uint32_t(4)); }); }); (num(t255925) * num(get(e_105715, NM(352), SITE(165364)))); }) * 1.0));
}
// function 153824
Value w18314(const Call& c) { (void)c;     Value e_105732 = c[0]; 
return Value((({ Value t256024 = ({ const Value t256020 = e_105732; ({ const Value t256021[] = {TX(3617), TX(218), TX(61)}; invoke(t256020, NM(54), SITE(165426), t256021, uint32_t(3)); }); }); (num(t256024) * num(({ const Value t256022 = e_105732; ({ const Value t256023[] = {Value((-1.0)), Value(3.0)}; invoke(t256022, NM(405), SITE(165427), t256023, uint32_t(2)); }); }))); }) * 0.9));
}
// gem 154337
Value w18443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106037 = c[0]; 
Value t_106038 = get(self, NM(153), SITE(166505)); Value e_106039 = get(self, NM(247), SITE(166506));
if (truthy(({ const Value t257367 = ({ const bool t257366 = less(get(self, NM(562), SITE(166507)), Value(1.0), 0); t257366 ? Value(t257366) : get(o_106037, NM(2498), SITE(166508)); }); truthy(t257367) ? t257367 : get(e_106039, NM(491), SITE(166509)); }))) {
{
(void)({ const Value t257368 = null; set(self, NM(3957), t257368, SITE(166510)); t257368; });
return undefined;
}
}
if (equal(get(self, NM(3957), SITE(166511)), null)) {
(void)({ const Value t257372 = ({ Value t257371 = add(add(t_106038, Value(Jmax(0.0, (num(add(({ const Value t257369 = get(self, NM(3978), SITE(166512)); !t257369.none() ? t257369 : Value((-1000000000.0)); }), Value(420.0))) - num(t_106038))))), Value(280.0)); add(t257371, Value((300.0 * num(({ const Value t257370 = self; invoke(t257370, NM(1347), SITE(166513), nullptr, uint32_t(0)); }))))); }); set(self, NM(3957), t257372, SITE(166514)); t257372; });
}
if (less(t_106038, get(self, NM(3957), SITE(166515)), 0)) {
return undefined;
}
Value W9_106040 = Value(array());
Value sum5_106041 = Value(0.0);
for (Keys t257373(G.VOX_5080); t257373.next();) { Value v_106043 = t257373.now();
if (truthy(({ const Value t257377 = get(element(element(G.VOX_5080, v_106043), 7.0), NM(3968), SITE(166516)); !truthy(t257377) ? t257377 : Value(((num(t_106038) - num(({ const Value t257376 = ({ const Value t257374 = get(self, NM(12), SITE(166517)); ({ const Value t257375[] = {v_106043}; invoke(t257374, NM(197), SITE(166518), t257375, uint32_t(1)); }); }); !t257376.none() ? t257376 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_106044 = ({ const Value t257378 = self; ({ const Value t257379[] = {v_106043}; invoke(t257378, NM(2067), SITE(166519), t257379, uint32_t(1)); }); });
if (less(w_106044, Value(0.1), 1)) {
{
(void)({ const Value t257380 = W9_106040; ({ const Value t257381[] = {listed({v_106043, w_106044})}; invoke(t257380, NM(2), SITE(166520), t257381, uint32_t(1)); }); });
(void)(sum5_106041 = add(sum5_106041, w_106044));
}
}
}
}
}
(void)({ const Value t257383 = add(t_106038, Value((truthy(lengthOf(W9_106040, SITE(166522))) ? (420.0 + (480.0 * num(({ const Value t257382 = self; invoke(t257382, NM(1347), SITE(166521), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3957), t257383, SITE(166523)); t257383; });
if (!truthy(lengthOf(W9_106040, SITE(166524)))) {
return undefined;
}
double q2_106042 = ({ Value t257385 = ({ const Value t257384 = self; invoke(t257384, NM(1347), SITE(166525), nullptr, uint32_t(0)); }); (num(t257385) * num(sum5_106041)); });
for (Walk t257386(W9_106040); t257386.next();) { const Value t257387 = listOf(t257386.now()); Value v_106045 = element(t257387, 0.0); Value w_106046 = element(t257387, 1.0);
if (((q2_106042 = (q2_106042 - num(w_106046))) <= 0.0)) {
{
(void)({ const Value t257388 = get(self, NM(12), SITE(166526)); ({ const Value t257389[] = {v_106045, t_106038}; invoke(t257388, NM(200), SITE(166527), t257389, uint32_t(2)); }); });
(void)({ const Value t257390 = t_106038; set(self, NM(3978), t257390, SITE(166528)); t257390; });
(void)({ const Value t257391 = self; ({ const Value t257392[] = {v_106045, Value(1.0)}; invoke(t257391, NM(17), SITE(166529), t257392, uint32_t(2)); }); });
(void)({ Value t257394; t257394 = ({ const Value t257395 = self; const Value t257396 = get(t257395, NM(2091), SITE(166530)); if (t257396.none()) goto L257393; ({ const Value t257397[] = {made(SHAPE(2517), {t_106038, v_106045})}; call(t257396, t257395, t257397, uint32_t(1)); }); }); L257393: t257394; });
break;
}
}
}
return undefined;
}
// function 154467
Value w18450(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t257595 = listOf(c[0]); Value k_106085 = element(t257595, 0.0); 
return lengthOf(({ const Value t257596 = self; ({ const Value t257597[] = {k_106085}; invoke(t257596, NM(3975), SITE(166721), t257597, uint32_t(1)); }); }), SITE(166722));
}
// scene 154653
Value w18476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257807 = c[0]; if (t257807.undef()) t257807 = Value(object()); const Value t257808 = t257807; needObject(t257808); Value land2_106153 = get(t257808, NM(79), SITE(166940)); Value t257809 = get(t257808, NM(218), SITE(166941)); if (t257809.undef()) t257809 = Value(0.0); Value near14_106154 = t257809; Value t257810 = get(t257808, NM(559), SITE(166942)); if (t257810.undef()) t257810 = TX(241); Value state4_106155 = t257810; Value t257811 = get(t257808, NM(3994), SITE(166943)); if (t257811.undef()) t257811 = Value(false); Value filling_106156 = t257811; Value t257812 = get(t257808, NM(560), SITE(166944)); if (t257812.undef()) t257812 = Value(0.0); Value litres2_106157 = t257812; Value t257813 = get(t257808, NM(1959), SITE(166945)); if (t257813.undef()) t257813 = Value(0.0); Value kmh_106158 = t257813; Value t257814 = get(t257808, NM(134), SITE(166946)); if (t257814.undef()) t257814 = null; Value rain2_106159 = t257814; Value t257815 = get(t257808, NM(224), SITE(166947)); if (t257815.undef()) t257815 = Value(0.0); Value dark5_106160 = t257815; Value t257816 = get(t257808, NM(135), SITE(166948)); if (t257816.undef()) t257816 = Value(15.0); Value temp_106161 = t257816; Value t257817 = get(t257808, NM(497), SITE(166949)); if (t257817.undef()) t257817 = Value(false); Value sea_106162 = t257817; Value t257818 = get(t257808, NM(1512), SITE(166950)); if (t257818.undef()) t257818 = null; Value guests2_106163 = t257818; Value t257819 = get(t257808, NM(491), SITE(166951)); if (t257819.undef()) t257819 = Value(false); Value tunnel_106164 = t257819; Value t257820 = get(t257808, NM(742), SITE(166952)); if (t257820.undef()) t257820 = Value(false); Value off3_106165 = t257820; Value t257821 = get(t257808, NM(150), SITE(166953)); if (t257821.undef()) t257821 = null; Value world_106166 = t257821; Value t257822 = get(t257808, NM(1864), SITE(166954)); if (t257822.undef()) t257822 = null; Value pos_106167 = t257822; Value t257823 = get(t257808, NM(133), SITE(166955)); if (t257823.undef()) t257823 = null; Value hour_106168 = t257823; Value t257824 = get(t257808, NM(293), SITE(166956)); if (t257824.undef()) t257824 = null; Value day17_106169 = t257824; Value t257825 = get(t257808, NM(531), SITE(166957)); if (t257825.undef()) t257825 = null; Value air_106170 = t257825; Value t257826 = get(t257808, NM(154), SITE(166958)); if (t257826.undef()) t257826 = null; Value time_106171 = t257826; Value t257827 = get(t257808, NM(972), SITE(166959)); if (t257827.undef()) t257827 = Value(false); Value horn3_106172 = t257827; Value t257828 = get(t257808, NM(2588), SITE(166960)); if (t257828.undef()) t257828 = null; Value vehicles_106173 = t257828; Value t257829 = c[1]; if (t257829.undef()) t257829 = null; Value dt_106174 = t257829; 
if (truthy(off3_106165)) {
{
if (!truthy(get(self, NM(742), SITE(166961)))) {
{
(void)({ const Value t257830 = self; invoke(t257830, NM(2551), SITE(166962), nullptr, uint32_t(0)); });
(void)({ const double t257831 = 0.0; set(self, NM(218), Value(t257831), SITE(166963)); t257831; });
}
}
(void)({ const bool t257832 = true; set(self, NM(742), Value(t257832), SITE(166964)); t257832; });
return undefined;
}
}
(void)({ const bool t257833 = false; set(self, NM(742), Value(t257833), SITE(166965)); t257833; });
double wall6_106175 = (!equal(Value(kindOf(globalOr(NM(585)))), TX(0)) ? (num(({ const Value t257834 = global(NM(585), SITE(166966)); invoke(t257834, NM(586), SITE(166967), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_106174, null)) {
{
(void)(dt_106174 = Value((equal(get(self, NM(1250), SITE(166969)), null) ? 0.0 : (wall6_106175 - num(get(self, NM(1250), SITE(166968)))))));
(void)({ const double t257835 = wall6_106175; set(self, NM(1250), Value(t257835), SITE(166970)); t257835; });
}
}
if (less(dt_106174, Value(1.5), 1)) {
(void)({ const Value t257836 = self; invoke(t257836, NM(2551), SITE(166971), nullptr, uint32_t(0)); });
}
(void)(dt_106174 = ({ const Value t257837[] = {dt_106174, Value(0.0), Value(0.25)}; call(G.lim5_5086, undefined, t257837, uint32_t(3)); }));
(void)({ const Value t257838 = self; const Value t257840 = get(t257838, NM(153), SITE(166972)); const Value t257841 = add(t257840, dt_106174); set(t257838, NM(153), t257841, SITE(166973)); t257841; });
if (((!truthy(get(self, NM(79), SITE(166974))) || (!looseEqual(land2_106153, null) && ({ Value t257843 = ({ const Value t257842[] = {land2_106153}; call(G.landOf2_5093, undefined, t257842, uint32_t(1)); }); !equal(t257843, get(self, NM(79), SITE(166975))); }))) || (!truthy(get(self, NM(2056), SITE(166976))) && !truthy(get(self, NM(2137), SITE(166977)))))) {
(void)({ const Value t257844 = self; ({ const Value t257845[] = {({ const Value t257846 = land2_106153; !t257846.none() ? t257846 : get(self, NM(79), SITE(166978)); })}; invoke(t257844, NM(775), SITE(166979), t257845, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(2056), SITE(166980)))) {
return undefined;
}
(void)({ const double t257848 = std::fabs(num(({ const Value t257847 = kmh_106158; truthy(t257847) ? t257847 : Value(0.0); }))); set(self, NM(1959), Value(t257848), SITE(166981)); t257848; });
(void)({ const Value t257851 = ({ const Value t257849[] = {Value(({ const double t257850 = num(near14_106154); truthy(t257850) ? t257850 : 0.0; }))}; call(G.lim5_5086, undefined, t257849, uint32_t(1)); }); set(self, NM(218), t257851, SITE(166982)); t257851; });
if (!looseEqual(rain2_106159, null)) {
{
(void)({ const Value t257853 = ({ const Value t257852[] = {Value(num(rain2_106159))}; call(G.lim5_5086, undefined, t257852, uint32_t(1)); }); set(self, NM(134), t257853, SITE(166983)); t257853; });
(void)({ const Value t257854 = get(self, NM(153), SITE(166984)); set(self, NM(3156), t257854, SITE(166985)); t257854; });
}
} else {
if ((({ Value t257855 = get(self, NM(153), SITE(166986)); (num(t257855) - num(get(self, NM(3156), SITE(166987)))); }) > 2.0)) {
(void)({ const double t257856 = 0.0; set(self, NM(134), Value(t257856), SITE(166988)); t257856; });
}
}
(void)({ const bool t257861 = !!truthy(({ Value t257858; t257858 = ({ const Value t257860 = ({ const Value t257859 = world_106166; if (t257859.none()) goto L257857; get(t257859, NM(454), SITE(166989)); }); if (t257860.none()) goto L257857; get(t257860, NM(3118), SITE(166990)); }); L257857: t257858; })); set(self, NM(1846), Value(t257861), SITE(166991)); t257861; });
{ Value i_106180 = lengthOf(get(self, NM(1470), SITE(166992)), SITE(166993));
for (; truthy(({ const double t257863 = num(i_106180); i_106180 = Value((t257863 - 1.0)); t257863; })); ) {
if (({ Value t257865 = get(({ Value t257864 = get(self, NM(1470), SITE(166994)); element(t257864, i_106180); }), NM(543), SITE(166995)); less(t257865, get(self, NM(153), SITE(166996)), 2); })) {
(void)({ const Value t257866 = get(self, NM(1470), SITE(166997)); ({ const Value t257867[] = {i_106180, Value(1.0)}; invoke(t257866, NM(344), SITE(166998), t257867, uint32_t(2)); }); });
}
} }
Value room9_106176 = (equal(get(self, NM(79), SITE(167001)), TX(536)) ? ({ const Value t257875 = ({ Value t257869; t257869 = ({ const Value t257871 = ({ const Value t257870 = world_106166; if (t257870.none()) goto L257868; get(t257870, NM(79), SITE(166999)); }); if (t257871.none()) goto L257868; const Value t257872 = get(t257871, NM(2017), SITE(167000)); if (t257872.none()) goto L257868; ({ const Value t257873[] = {world_106166, ({ const Value t257874 = pos_106167; !t257874.none() ? t257874 : Value(0.0); })}; call(t257872, t257871, t257873, uint32_t(2)); }); }); L257868: t257869; }); truthy(t257875) ? t257875 : TX(2); }) : null);
(void)({ const bool t257876 = equal(room9_106176, TX(2)); set(self, NM(1088), Value(t257876), SITE(167002)); t257876; });
(void)({ const Value t257881 = (equal(room9_106176, TX(2)) ? Value(0.0) : (equal(room9_106176, TX(1004)) ? ({ const Value t257877[] = {({ const Value t257878 = get(world_106166, NM(79), SITE(167003)); ({ const Value t257879[] = {world_106166, ({ const Value t257880 = pos_106167; !t257880.none() ? t257880 : Value(0.0); })}; invoke(t257878, NM(2019), SITE(167004), t257879, uint32_t(2)); }); })}; call(G.lim5_5086, undefined, t257877, uint32_t(1)); }) : Value(1.0))); set(self, NM(370), t257881, SITE(167005)); t257881; });
if (equal(room9_106176, TX(1004))) {
for (Walk t257882(({ const Value t257883 = get(world_106166, NM(79), SITE(167006)); ({ const Value t257884[] = {world_106166, ({ const Value t257885 = pos_106167; !t257885.none() ? t257885 : Value(0.0); })}; invoke(t257883, NM(3995), SITE(167007), t257884, uint32_t(2)); }); })); t257882.next();) { Value l_106181 = t257882.now();
{
Value all6_106182 = ({ const Value t257886 = self; ({ const Value t257887[] = {get(l_106181, NM(164), SITE(167008))}; invoke(t257886, NM(1077), SITE(167009), t257887, uint32_t(1)); }); });
if (truthy(lengthOf(all6_106182, SITE(167010)))) {
(void)({ const Value t257888 = self; ({ const Value t257889[] = {element(all6_106182, double(i32(({ Value t257891 = ({ const Value t257890 = self; invoke(t257890, NM(1347), SITE(167011), nullptr, uint32_t(0)); }); (num(t257891) * num(lengthOf(all6_106182, SITE(167012)))); })) | i32(0.0))), ({ const Value t257892 = get(l_106181, NM(1030), SITE(167013)); truthy(t257892) ? t257892 : Value(0.0); }), get(l_106181, NM(1076), SITE(167014)), made(SHAPE(2535), {get(l_106181, NM(930), SITE(167015)), get(l_106181, NM(1696), SITE(167016)), Value(0.2), Value(2.0)})}; invoke(t257888, NM(3908), SITE(167017), t257889, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t257893 = room9_106176; !truthy(t257893) ? t257893 : Value(!equal(room9_106176, TX(1004))); }))) {
(void)(tunnel_106164 = Value(false));
}
(void)({ const Value t257894 = self; ({ const Value t257895[] = {state4_106155, filling_106156, Value(({ const double t257896 = num(litres2_106157); truthy(t257896) ? t257896 : 0.0; }))}; invoke(t257894, NM(761), SITE(167018), t257895, uint32_t(3)); }); });
(void)({ const Value t257897 = self; ({ const Value t257898[] = {guests2_106163, state4_106155}; invoke(t257897, NM(1512), SITE(167019), t257898, uint32_t(2)); }); });
(void)({ const Value t257899 = self; ({ const Value t257900[] = {state4_106155}; invoke(t257899, NM(2309), SITE(167020), t257900, uint32_t(1)); }); });
Value q2_106177 = ({ const Value t257904 = ({ Value t257902; t257902 = ({ const Value t257903 = get(self, NM(203), SITE(167021)); if (t257903.none()) goto L257901; get(t257903, NM(586), SITE(167022)); }); L257901: t257902; }); truthy(t257904) ? t257904 : Value(object()); }); bool run9_106178 = (less(get(q2_106177, NM(2498), SITE(167023)), Value(0.0), 1) || equal(get(q2_106177, NM(2498), SITE(167024)), Value(true))); double loud_106179 = (run9_106178 ? ({ Value t257911 = ({ const Value t257905[] = {Value(((({ Value t257908 = ({ const Value t257906 = get(q2_106177, NM(0), SITE(167025)); truthy(t257906) ? t257906 : Value(0.0); }); (num(t257908) / num(({ const Value t257907 = get(q2_106177, NM(1973), SITE(167026)); truthy(t257907) ? t257907 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_5086, undefined, t257905, uint32_t(1)); }); (num(t257911) * (0.35 + (0.65 * num(({ const Value t257909[] = {({ const Value t257910 = get(q2_106177, NM(2815), SITE(167027)); truthy(t257910) ? t257910 : Value(0.0); })}; call(G.lim5_5086, undefined, t257909, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t257917 = ({ double t257916 = ({ double t257913 = Jpow(num(({ const Value t257912[] = {Value((1.0 - (num(get(self, NM(1959), SITE(167028))) / 62.0)))}; call(G.lim5_5086, undefined, t257912, uint32_t(1)); })), 1.25); (t257913 * (truthy(tunnel_106164) ? 0.0 : 1.0)); }); (t257916 * (1.0 - ({ double t257915 = (0.55 * num(({ const Value t257914[] = {Value((num(get(self, NM(218), SITE(167029))) * 1.2))}; call(G.lim5_5086, undefined, t257914, uint32_t(1)); }))); (t257915 * (truthy(get(self, NM(586), SITE(167030))) ? 1.0 : 0.3)); }))); }); set(self, NM(1024), Value(t257917), SITE(167031)); t257917; });
(void)({ const Value t257918 = get(self, NM(3992), SITE(167032)); ({ const Value t257919[] = {made(SHAPE(2536), {get(self, NM(79), SITE(167033)), world_106166, ({ const Value t257920 = pos_106167; !t257920.none() ? t257920 : ({ 0.0; undefined; }); }), ({ const Value t257921 = hour_106168; !t257921.none() ? t257921 : Value((less(dark5_106160, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t257926 = ({ const Value t257925 = day17_106169; !t257925.none() ? t257925 : ({ Value t257923; t257923 = ({ const Value t257924 = world_106166; if (t257924.none()) goto L257922; get(t257924, NM(377), SITE(167034)); }); L257922: t257923; }); }); !t257926.none() ? t257926 : Value(150.0); }), ({ Value t257928; t257928 = ({ const Value t257929 = world_106166; if (t257929.none()) goto L257927; get(t257929, NM(438), SITE(167035)); }); L257927: t257928; }), dark5_106160, temp_106161, get(self, NM(134), SITE(167036)), ({ const Value t257931 = air_106170; truthy(t257931) ? t257931 : made(SHAPE(2537), {temp_106161, get(self, NM(134), SITE(167037)), tunnel_106164, (truthy(sea_106162) ? ({ Value t257930 = made(SHAPE(2538), {TX(187), TX(2162), TX(187), TX(187), TX(187)}); element(t257930, get(self, NM(79), SITE(167038))); }) : ({ 0.0; undefined; }))}); }), time_106171, get(self, NM(1959), SITE(167039)), Value(loud_106179), Value(run9_106178), horn3_106172, get(self, NM(218), SITE(167040)), Value(!!truthy(({ Value t257933; t257933 = ({ const Value t257934 = vehicles_106173; if (t257934.none()) goto L257932; ({ const Value t257935[] = {Value(function(w18477, "", 1, {}, 2))}; invoke(t257934, NM(56), SITE(167041), t257935, uint32_t(1)); }); }); L257932: t257933; })))}), dt_106174}; invoke(t257918, NM(441), SITE(167042), t257919, uint32_t(2)); }); });
{ Value i_106184 = lengthOf(get(self, NM(483), SITE(167043)), SITE(167044));
for (; truthy(({ const double t257937 = num(i_106184); i_106184 = Value((t257937 - 1.0)); t257937; })); ) {
if (({ Value t257939 = get(({ Value t257938 = get(self, NM(483), SITE(167045)); element(t257938, i_106184); }), NM(2892), SITE(167046)); less(t257939, get(self, NM(153), SITE(167047)), 2); })) {
(void)({ const Value t257940 = self; ({ const Value t257941[] = {element(({ const Value t257942 = get(self, NM(483), SITE(167048)); ({ const Value t257943[] = {i_106184, Value(1.0)}; invoke(t257942, NM(344), SITE(167049), t257943, uint32_t(2)); }); }), 0.0)}; invoke(t257940, NM(1101), SITE(167050), t257941, uint32_t(1)); }); });
}
} }
(void)({ const Value t257944 = self; ({ const Value t257945[] = {dt_106174}; invoke(t257944, NM(787), SITE(167051), t257945, uint32_t(1)); }); });
return undefined;
}
// takes 154699
Value w18478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106185 = c[0]; 
Value L5_106186 = ({ const Value t257946 = get(self, NM(3991), SITE(167054)); ({ const Value t257947[] = {name_106185}; invoke(t257946, NM(197), SITE(167055), t257947, uint32_t(1)); }); });
if (!truthy(L5_106186)) {
(void)({ const Value t257948 = get(self, NM(3991), SITE(167056)); ({ const Value t257949[] = {name_106185, (L5_106186 = ({ const Value t257952 = ({ const Value t257950 = global(NM(51), SITE(167057)); ({ const Value t257951[] = {get(self, NM(3863), SITE(167058))}; invoke(t257950, NM(479), SITE(167059), t257951, uint32_t(1)); }); }); ({ const Value t257953[] = {Value(function(w18479, "", 1, {name_106185, self}, 2))}; invoke(t257952, NM(53), SITE(167060), t257953, uint32_t(1)); }); }))}; invoke(t257948, NM(200), SITE(167061), t257949, uint32_t(2)); }); });
}
return L5_106186;
}
// hush 155095
Value w18523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t258556(({ Arr* t258557 = array(1); spread(t258557, get(self, NM(1470), SITE(167643))); Value{t258557}; })); t258556.next();) { Value v_106346 = t258556.now();
(void)({ const Value t258558 = self; ({ const Value t258559[] = {v_106346, Value(0.15)}; invoke(t258558, NM(1084), SITE(167644), t258559, uint32_t(2)); }); });
}
(void)({ const Value t258560 = Value(array()); set(self, NM(483), t258560, SITE(167645)); t258560; });
(void)({ const Value t258561 = self; ({ const Value t258562[] = {Value(0.15)}; invoke(t258561, NM(3993), SITE(167646), t258562, uint32_t(1)); }); });
for (Keys t258563(get(self, NM(316), SITE(167647))); t258563.next();) { Value k_106347 = t258563.now();
(void)({ const Value t258564 = self; ({ const Value t258565[] = {k_106347, Value(0.15)}; invoke(t258564, NM(4006), SITE(167648), t258565, uint32_t(2)); }); });
}
(void)({ const Value t258566 = null; set(self, NM(625), t258566, SITE(167649)); t258566; });
(void)({ const Value t258567 = null; set(self, NM(125), t258567, SITE(167650)); t258567; });
(void)({ const Value t258568 = get(self, NM(1503), SITE(167651)); invoke(t258568, NM(199), SITE(167652), nullptr, uint32_t(0)); });
(void)({ const Value t258569 = get(self, NM(3992), SITE(167653)); invoke(t258569, NM(199), SITE(167654), nullptr, uint32_t(0)); });
(void)({ const Value t258570 = null; set(self, NM(1250), t258570, SITE(167655)); t258570; });
(void)({ const double t258571 = 0.0; set(self, NM(134), Value(t258571), SITE(167656)); t258571; });
(void)({ Value t258573; t258573 = ({ const Value t258574 = self; const Value t258575 = get(t258574, NM(2091), SITE(167657)); if (t258575.none()) goto L258572; ({ const Value t258576[] = {made(SHAPE(2554), {get(self, NM(153), SITE(167658)), Value(true)})}; call(t258575, t258574, t258576, uint32_t(1)); }); }); L258572: t258573; });
return undefined;
}
// air 155753
Value w18587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t259523; t259523 = ({ const Value t259524 = get(self, NM(75), SITE(168580)); if (t259524.none()) goto L259522; lengthOf(t259524, SITE(168581)); }); L259522: t259523; }))) {
return null;
}
double t_106637 = ({ Value t259527 = ({ Value t259526 = ({ const Value t259525 = self; invoke(t259525, NM(2171), SITE(168582), nullptr, uint32_t(0)); }); add(t259526, get(self, NM(137), SITE(168583))); }); Jmod(num(t259527), num(get(self, NM(300), SITE(168584)))); }); Value q2_106638 = ({ const Value t259528 = get(self, NM(75), SITE(168585)); ({ const Value t259529[] = {Value(function(w18588, "", 1, {Value(t_106637)}, 2))}; invoke(t259528, NM(1824), SITE(168586), t259529, uint32_t(1)); }); });
return made(SHAPE(2564), {q2_106638, Value(({ double t259530 = (t_106637 - num(get(q2_106638, NM(54), SITE(168587)))); (t259530 - G.GAP3_5103); }))});
}
// function 155987
Value w18617(const Call& c) { (void)c;   const Value m3_106733 = c.fn->held_()[0];  Value c3_106739 = c[0]; 
return Value(!truthy(({ const Value t259848 = ({ const bool t259845 = equal(get(c3_106739, NM(1079), SITE(168892)), TX(3201)); !t259845 ? Value(t259845) : ({ Value t259843; t259843 = ({ const Value t259844 = m3_106733; if (t259844.none()) goto L259842; get(t259844, NM(293), SITE(168893)); }); L259842: t259843; }); }); truthy(t259848) ? t259848 : ({ const Value t259847 = ({ const bool t259846 = equal(get(c3_106739, NM(1079), SITE(168894)), TX(9215)); !t259846 ? Value(t259846) : m3_106733; }); !truthy(t259847) ? t259847 : Value(!truthy(get(m3_106733, NM(293), SITE(168895)))); }); })));
}
// ago 156125
double f18656(Value c2_106855, Value past_106836, double rare4_106837) { 
Value n4_106856 = ({ const Value t260159 = past_106836; ({ const Value t260160[] = {get(c2_106855, NM(50), SITE(169088))}; invoke(t260159, NM(383), SITE(169089), t260160, uint32_t(1)); }); });
return (less(n4_106856, Value(0.0), 0) ? 1000.0 : (num(n4_106856) * (truthy(get(c2_106855, NM(119), SITE(169090))) ? rare4_106837 : 1.0)));
}
Value w18656(const Call& c) { (void)c; const Value past_106836 = c.fn->held_()[0]; const double rare4_106837 = num(c.fn->held_()[1]); return Value(f18656(c[0], past_106836, rare4_106837)); }
// speaker 156145
Value w18664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_106865 = c[0]; 
Value l_106866 = ({ const Value t260168 = global(NM(51), SITE(169101)); ({ const Value t260169[] = {get(self, NM(586), SITE(169102))}; invoke(t260168, NM(479), SITE(169103), t260169, uint32_t(1)); }); });
if (less(lengthOf(l_106866, SITE(169104)), Value(2.0), 0)) {
return element(l_106866, 0.0);
}
Value o_106867 = get(self, NM(2352), SITE(169105)); Value c2_106868 = ({ const Value t260177 = ({ Value t260171; t260171 = ({ const Value t260172 = element(element(get(self, NM(586), SITE(169106)), o_106867), g_106865); if (t260172.none()) goto L260170; element(t260172, 0.0); }); L260170: t260171; }); truthy(t260177) ? t260177 : ({ Value t260174; t260174 = ({ const Value t260176 = ({ Value t260175 = element(get(self, NM(586), SITE(169107)), o_106867); element(t260175, element(G.ELSE_5120, g_106865)); }); if (t260176.none()) goto L260173; element(t260176, 0.0); }); L260173: t260174; }); }); double p_106869 = (truthy(({ const Value t260180 = c2_106868; !truthy(t260180) ? t260180 : ({ const Value t260178 = G.LOUD3_5127; ({ const Value t260179[] = {get(c2_106868, NM(2244), SITE(169108))}; invoke(t260178, NM(58), SITE(169109), t260179, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t260181 = self; invoke(t260181, NM(1347), SITE(169110), nullptr, uint32_t(0)); }), Value(p_106869), 0) ? o_106867 : TX(1913));
}
// nm 156932
double f18751(Value kw_107239, Value r_107240) { 
return (((num(kw_107239) * 30000.0) / M_PI) / num(r_107240));
}
// lie 157645
Value w18802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_107513 = c[0]; Value pos_107514 = c[1]; 
if (truthy(get(self, NM(4055), SITE(170877)))) {
(void)({ const Value t262294 = get(self, NM(4055), SITE(170878)); set(w_107513, NM(1856), t262294, SITE(170879)); t262294; });
} else {
(void)eraseName(w_107513, NM(1856));
}
(void)({ const Value t262297 = (truthy(get(self, NM(4054), SITE(170881))) ? ({ const Value t262295 = self; ({ const Value t262296[] = {w_107513}; invoke(t262295, NM(1382), SITE(170880), t262296, uint32_t(1)); }); }) : null); set(w_107513, NM(1150), t262297, SITE(170882)); t262297; });
Value id_107515 = ({ const Value t262298 = get(self, NM(4055), SITE(170883)); truthy(t262298) ? t262298 : TX(2); });
return Value((Jround((num(({ Value t262300 = f2202(w_107513, pos_107514, ({ const Value t262299[] = {w_107513}; call(G.siteOf_2130, undefined, t262299, uint32_t(1)); })); add(t262300, Value((equal(id_107515, TX(3298)) ? 300.0 : (equal(id_107515, TX(3617)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// clouds 157802
Value w18830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_107634 = c[0]; 
const Value t262602 = K2_107634; needObject(t262602); Value c2_107635 = get(t262602, NM(160), SITE(171173)); Value box11_107636 = get(t262602, NM(113), SITE(171174)); Value right2_107637 = get(t262602, NM(327), SITE(171175)); Value L5_107638 = get(t262602, NM(192), SITE(171176)); Value yh_107639 = get(t262602, NM(814), SITE(171177)); Value here3_107640 = get(t262602, NM(151), SITE(171178)); double H6_107641 = (num(yh_107639) - num(get(box11_107636, NM(8), SITE(171179)))); double n3_107642 = 9.0; Value body3_107643 = ({ const Value t262603[] = {({ const Value t262604[] = {get(L5_107638, NM(303), SITE(171180)), get(L5_107638, NM(13), SITE(171181)), Value(0.35)}; call(G.mixc2_2024, undefined, t262604, uint32_t(3)); }), G.WHITE34_5144, Value((0.3 * num(get(L5_107638, NM(293), SITE(171182)))))}; call(G.mixc2_2024, undefined, t262603, uint32_t(3)); }); double a2_107644 = ({ double t262607 = (0.55 * num(({ const Value t262605[] = {get(here3_107640, NM(207), SITE(171183)), Value(0.02), Value(0.5)}; call(G.ease_263, undefined, t262605, uint32_t(3)); }))); (t262607 * (1.0 - (0.6 * num(({ const Value t262606[] = {get(here3_107640, NM(207), SITE(171184)), Value(0.75), Value(1.0)}; call(G.ease_263, undefined, t262606, uint32_t(3)); }))))); });
if ((a2_107644 < 0.02)) {
return undefined;
}
{ double i_107645 = 0.0;
for (; (i_107645 < n3_107642); (i_107645 = (i_107645 + 1.0))) {
{
if (({ Value t262610 = ({ const Value t262609[] = {Value(5.0), Value(31.0), Value(i_107645)}; call(G.hash_264, undefined, t262609, uint32_t(3)); }); less(t262610, add(Value(0.25), get(here3_107640, NM(207), SITE(171185))), 1); })) {
continue;
}
double G21_107646 = (num(get(box11_107636, NM(4), SITE(171186))) * 1.9); double sp_107647 = (0.4 + (0.6 * num(({ const Value t262611[] = {Value(5.0), Value(32.0), Value(i_107645)}; call(G.hash_264, undefined, t262611, uint32_t(3)); })))); Value x_107648 = ({ double t262620 = ({ double t262619 = Jmod((Jmod(({ double t262618 = ({ double t262617 = (num(({ const Value t262612[] = {Value(5.0), Value(33.0), Value(i_107645)}; call(G.hash_264, undefined, t262612, uint32_t(3)); })) * G21_107646); (t262617 + (num(({ const Value t262615 = ({ const Value t262614 = self; Value t262613 = get(t262614, NM(1097), SITE(171187)); if (!truthy(t262613)) { t262613 = construct(G.Gone_405, nullptr, uint32_t(0)); set(t262614, NM(1097), t262613, SITE(171188)); } t262613; }); ({ const Value t262616[] = {TX(1622), Value((num(get(here3_107640, NM(345), SITE(171189))) * 0.5))}; invoke(t262615, NM(391), SITE(171190), t262616, uint32_t(2)); }); })) * sp_107647)); }); (t262618 - ((num(get(K2_107634, NM(78), SITE(171191))) * 0.02) * sp_107647)); }), G21_107646) + G21_107646), G21_107646); (t262619 - (num(get(box11_107636, NM(4), SITE(171192))) * 0.45)); }); add(Value(t262620), get(box11_107636, NM(7), SITE(171193))); }); Value y_107649 = ({ Value t262622 = get(box11_107636, NM(8), SITE(171194)); add(t262622, Value((H6_107641 * (0.12 + (0.6 * num(({ const Value t262621[] = {Value(5.0), Value(34.0), Value(i_107645)}; call(G.hash_264, undefined, t262621, uint32_t(3)); }))))))); }); double r_107650 = ({ Value t262624 = get(box11_107636, NM(4), SITE(171195)); (num(t262624) * (0.09 + (0.13 * num(({ const Value t262623[] = {Value(5.0), Value(35.0), Value(i_107645)}; call(G.hash_264, undefined, t262623, uint32_t(3)); }))))); });
{ double e_107651 = 0.0;
for (; (e_107651 < 5.0); (e_107651 = (e_107651 + 1.0))) {
{
Value q2_107652 = ({ const Value t262626[] = {Value(i_107645), Value(36.0), Value(e_107651)}; call(G.hash_264, undefined, t262626, uint32_t(3)); });
(void)({ Value t262627 = add(x_107648, Value((((e_107651 - 2.0) * r_107650) * 0.5))); double t262628 = (num(y_107649) - ((r_107650 * 0.1) * num(q2_107652))); double t262629 = (r_107650 * (0.45 + (0.4 * num(q2_107652)))); double t262630 = (r_107650 * (0.1 + (0.1 * num(q2_107652)))); f1914(c2_107635, t262627, Value(t262628), Value(t262629), Value(t262630), body3_107643, Value((a2_107644 * (0.5 + (0.4 * num(q2_107652)))))); });
}
} }
}
} }
(void)({ right2_107637; undefined; });
return undefined;
}
// function 157980
Value w18850(const Call& c) { (void)c;     Value a2_107781 = c[0]; Value b_107782 = c[1]; 
return Value(({ Value t262901 = element(b_107782, 1.0); (num(t262901) - num(element(a2_107781, 1.0))); }));
}
// to2 158471
Value w18924(const Call& c) { (void)c;   const Value X_108157 = c.fn->held_()[0]; const Value s2_108159 = c.fn->held_()[1]; const Value side8_108160 = c.fn->held_()[2]; const double x02_108177 = num(c.fn->held_()[3]); const double x12_108178 = num(c.fn->held_()[4]); const double k_108181 = num(c.fn->held_()[5]); const Value y_108158 = c.fn->held_()[6]; const double y02_108179 = num(c.fn->held_()[7]); const double y12_108180 = num(c.fn->held_()[8]);  const Value t263646 = listOf(c[0]); Value p_108191 = element(t263646, 0.0); Value q2_108192 = element(t263646, 1.0); 
return listed({({ Value t263647 = add(X_108157, Value((num(s2_108159) / 2.0))); add(t263647, Value(((num(side8_108160) * (num(p_108191) - ((x02_108177 + x12_108178) / 2.0))) * k_108181))); }), Value(({ double t263648 = (num(y_108158) - (num(s2_108159) / 2.0)); (t263648 - ((num(q2_108192) - ((y02_108179 + y12_108180) / 2.0)) * k_108181)); }))});
}
// hold 159946
Value w19031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_108706 = c[0]; Value x_108707 = c[1]; 
(void)({ Value t265239 = get(self, NM(2491), SITE(173563)); ({ const Value t265238 = ({ const Value t265237[] = {x_108707, Value((-1.0)), Value(1.0)}; call(G.clamp29_5241, undefined, t265237, uint32_t(3)); }); put(t265239, src_108706, t265238); t265238; }); });
return undefined;
}
// ahead_ 161279
Value w19149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109190 = c[0]; Value box11_109191 = c[1]; Value world_109192 = c[2]; Value st6_109193 = c[3]; 
if (truthy(({ const Value t267235 = ({ Value t267230; t267230 = ({ const Value t267231 = get(self, NM(2495), SITE(175881)); if (t267231.none()) goto L267229; get(t267231, NM(2562), SITE(175882)); }); L267229: t267230; }); !truthy(t267235) ? t267235 : ({ Value t267233; t267233 = ({ const Value t267234 = get(self, NM(3784), SITE(175883)); if (t267234.none()) goto L267232; get(t267234, NM(326), SITE(175884)); }); L267232: t267233; }); }))) {
return undefined;
}
if (!less(get(box11_109191, NM(4), SITE(175885)), Value(60.0), 1)) {
return undefined;
}
if (truthy(get(self, NM(2495), SITE(175886)))) {
return ({ Value t267239 = ({ Obj* t267236 = object(2); copyInto(t267236, box11_109191); t267236->put(NM(203), Value(({ Value t267238 = get(box11_109191, NM(203), SITE(175887)); Jmin(num(t267238), ({ Value t267237 = get(get(self, NM(78), SITE(175888)), NM(203), SITE(175889)); (num(t267237) - num(get(box11_109191, NM(8), SITE(175890)))); })); }))); Value{t267236}; }); Value t267240 = get(self, NM(2495), SITE(175891)); f5310(x_109190, t267239, t267240, world_109192, get(st6_109193, NM(531), SITE(175892))); });
}
return f2650(x_109190, box11_109191, world_109192, st6_109193);
}
// signed 165154
Value w19436(const Call& c) { (void)c;     Value x_110608 = c[0]; 
return Value(equal(get(get(x_110608, NM(248), SITE(179841)), NM(2166), SITE(179842)), TX(1583)));
}
// ask 165425
Value w19515(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2586), TX(15210), TX(15211)}), listed({TX(8921), TX(15212), TX(15213)}), listed({TX(39), TX(15214), TX(15215)})})});
}
// function 166029
Value w19697(const Call& c) { (void)c;     Value x_110853 = c[0]; 
return Value((equal(get(get(get(x_110853, NM(78), SITE(180176)), NM(2156), SITE(180177)), NM(76), SITE(180178)), TX(3200)) || equal(get(get(get(x_110853, NM(78), SITE(180179)), NM(2156), SITE(180180)), NM(76), SITE(180181)), TX(1884))));
}
// function 166919
Value w19816(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_111064 = c.fn->held_()[0];  Value d_111068 = c[0]; 
return Value(less(lengthOf(({ const Value t271641[] = {car3_111064, d_111068}; call(G.lastRuns_5559, undefined, t271641, uint32_t(2)); }), SITE(180407)), Value(1.0), 1));
}
// function 166922
Value w19820(const Call& c) { (void)c;   const Value ground7_111071 = c.fn->held_()[0];  Value q2_111077 = c[0]; 
return Value(equal(({ const Value t271660 = get(q2_111077, NM(266), SITE(180419)); truthy(t271660) ? t271660 : TX(2); }), ground7_111071));
}
// wayOf 167087
Value w19867(const Call& c) { Globals& G = *now_; (void)c;     Value km_111156 = c[0]; 
return Value(Jmax(num(km_111156), ({ double t271833 = G.EVENINGKM_5602; Jmin(t271833, (num(km_111156) * G.STAND3_5603)); })));
}
// title 167487
Value w19963(const Call& c) { (void)c;      
return TX(15983);
}
// tyres 167868
Value w20033(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111395 = c[0]; Value id_111396 = c[1]; Value kind3_111397 = c[2]; 
(void)({ const Value t272481[] = {s2_111395}; call(G.free2_5640, undefined, t272481, uint32_t(1)); });
Value c2_111398 = ({ const Value t272482[] = {s2_111395, id_111396}; call(G.own8_5567, undefined, t272482, uint32_t(2)); }); Value t_111399 = element(G.TYRES2_5482, kind3_111397); Value p_111400 = ({ const Value t272483[] = {get(c2_111398, NM(141), SITE(181043)), kind3_111397, get(get(c2_111398, NM(751), SITE(181044)), NM(326), SITE(181045))}; call(G.tyrePrice_5645, undefined, t272483, uint32_t(3)); });
(void)({ const Value t272484[] = {({ const Value t272488 = c2_111398; !truthy(t272488) ? t272488 : ({ const Value t272486 = ({ const Value t272485[] = {get(c2_111398, NM(141), SITE(181046))}; call(G.kindsFor_5484, undefined, t272485, uint32_t(1)); }); ({ const Value t272487[] = {kind3_111397}; invoke(t272486, NM(306), SITE(181047), t272487, uint32_t(1)); }); }); }), TX(16061)}; call(G.need2_5639, undefined, t272484, uint32_t(2)); });
(void)({ const Value t272489[] = {s2_111395, p_111400}; call(G.cash_5642, undefined, t272489, uint32_t(2)); });
(void)f5589(s2_111395, Value((-num(p_111400))), TX(3265));
if (less(get(get(c2_111398, NM(1422), SITE(181048)), NM(12), SITE(181049)), Value(12.0), 1)) {
(void)({ const Value t272493 = ({ const Value t272491 = ({ Arr* t272490 = array(2); spread(t272490, get(c2_111398, NM(1041), SITE(181050))); t272490->push(get(c2_111398, NM(1422), SITE(181051))); Value{t272490}; }); ({ const Value t272492[] = {Value((-2.0))}; invoke(t272491, NM(232), SITE(181052), t272492, uint32_t(1)); }); }); set(c2_111398, NM(1041), t272493, SITE(181053)); t272493; });
}
(void)({ const Value t272494 = made(SHAPE(879), {kind3_111397, Value(100.0)}); set(c2_111398, NM(1422), t272494, SITE(181054)); t272494; });
return undefined;
}
// function 168094
Value w20060(const Call& c) { (void)c;     Value l_111486 = c[0]; 
return get(l_111486, NM(2252), SITE(181433));
}
// between 168344
Value w20080(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111543 = c[0]; Value k_111544 = c[1]; 
Value e_111545 = get(s2_111543, NM(2200), SITE(181551));
Value c2_111546 = ({ const Value t273167[] = {s2_111543}; call(G.carOf2_5663, undefined, t273167, uint32_t(1)); }); Value p_111547 = ({ const Value t273168[] = {s2_111543, get(e_111545, NM(2296), SITE(181552))}; call(G.person5_5571, undefined, t273168, uint32_t(2)); }); bool ear_111548 = (equal(k_111544, TX(1873)) && less(({ const Value t273169 = get(c2_111546, NM(2145), SITE(181553)); truthy(t273169) ? t273169 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t273170[] = {({ const Value t273173 = ({ const Value t273172 = ({ const Value t273171 = e_111545; !truthy(t273171) ? t273171 : Value(equal(get(e_111545, NM(1865), SITE(181554)), TX(3601))); }); !truthy(t273172) ? t273172 : get(e_111545, NM(1400), SITE(181555)); }); !truthy(t273173) ? t273173 : Value(!truthy((ear_111548 ? get(e_111545, NM(2001), SITE(181556)) : get(e_111545, NM(2081), SITE(181557))))); }), TX(16194)}; call(G.need2_5639, undefined, t273170, uint32_t(2)); });
if (!ear_111548) {
(void)({ const Value t273174 = k_111544; set(e_111545, NM(2081), t273174, SITE(181558)); t273174; });
}
if (equal(k_111544, TX(16195))) {
(void)({ const bool t273175 = true; set(e_111545, NM(2305), Value(t273175), SITE(181559)); t273175; });
}
if (equal(k_111544, TX(1873))) {
{
for (Walk t273176(get(c2_111546, NM(2090), SITE(181560))); t273176.next();) { Value x_111549 = t273176.now();
{
(void)({ const bool t273177 = true; set(x_111549, NM(2074), Value(t273177), SITE(181561)); t273177; });
if (less(({ const Value t273178 = get(c2_111546, NM(2145), SITE(181562)); truthy(t273178) ? t273178 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t273179 = true; set(x_111549, NM(774), Value(t273179), SITE(181563)); t273179; });
}
}
}
(void)({ const bool t273180 = true; set(e_111545, NM(2001), Value(t273180), SITE(181564)); t273180; });
}
}
if (equal(k_111544, TX(5324))) {
(void)({ const bool t273181 = true; set(e_111545, NM(2304), Value(t273181), SITE(181565)); t273181; });
}
if (equal(k_111544, TX(14079))) {
(void)({ const Value t273187 = glue({({ const Value t273182[] = {s2_111543, get(e_111545, NM(2296), SITE(181566))}; call(G.nameOf2_5572, undefined, t273182, uint32_t(2)); }), TX(16196), ({ const Value t273183[] = {Value(({ Value t273186 = ({ Value t273185 = get(({ Value t273184 = G.T5_5468; element(t273184, get(p_111547, NM(141), SITE(181567))); }), NM(1989), SITE(181568)); element(t273185, get(e_111545, NM(1431), SITE(181569))); }); (num(t273186) * num(get(p_111547, NM(742), SITE(181570)))); }))}; call(G.sec5_5454, undefined, t273183, uint32_t(1)); }), TX(16197), (less(get(p_111547, NM(1578), SITE(181572)), Value(0.06), 0) ? TX(5059) : (less(get(p_111547, NM(1578), SITE(181571)), Value(0.1), 0) ? TX(16198) : TX(3520))), TX(2852)}); set(e_111545, NM(2306), t273187, SITE(181573)); t273187; });
}
return undefined;
}
// function 169582
Value w20193(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111765 = c[0]; 
return ({ const Value t273718[] = {get(c2_111765, NM(141), SITE(182124))}; call(G.roadable_5539, undefined, t273718, uint32_t(1)); });
}
// function 169699
Value w20263(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111871 = c.fn->held_()[0];  Value p_111915 = c[0]; 
return ({ const Value t274582[] = {get(element(G.PARTS2_5644, p_111915), NM(65), SITE(182967)), listed({TX(2593), get(c2_111871, NM(50), SITE(182968)), p_111915}), made(SHAPE(2798), {({ const Value t274583 = element(G.PARTS2_5644, p_111915); ({ const Value t274584[] = {get(c2_111871, NM(141), SITE(182969))}; invoke(t274583, NM(517), SITE(182970), t274584, uint32_t(1)); }); }), get(element(G.PARTS2_5644, p_111915), NM(516), SITE(182971))})}; call(G.ch_5709, undefined, t274582, uint32_t(3)); });
}
// function 170790
Value w20430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112273 = c.fn->held_()[0];  Value p2_112275 = c[0]; 
Value d_112276 = ({ const Value t275668 = get(get(c2_112273, NM(78), SITE(184295)), NM(2408), SITE(184296)); truthy(t275668) ? t275668 : construct(global(NM(550), SITE(184297)), nullptr, uint32_t(0)); }); double q2_112277 = Jmod(num(get(c2_112273, NM(153), SITE(184298))), 2.0);
(void)({ const Value t275669[] = {p2_112275, d_112276, made(SHAPE(2832), {add(({ const Value t275670 = d_112276; invoke(t275670, NM(4049), SITE(184299), nullptr, uint32_t(0)); }), Value(((q2_112277 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1935, undefined, t275669, uint32_t(3)); });
return undefined;
}
// kettle 171465
Value w20552(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_5822;
}
// function 172245
Value w20633(const Call& c) { (void)c;     Value c2_112761 = c[0]; 
return ({ const Value t276921 = c2_112761; ({ const Value t276922[] = {TX(4221), Value(function(w20634, "", 1, {c2_112761}, 2))}; invoke(t276921, NM(2395), SITE(185319), t276922, uint32_t(2)); }); });
}
// function 172659
Value w20731(const Call& c) { (void)c;      
return Value(1.0);
}
// key 172705
Value w20766(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5877;
}
// function 173169
Value w20803(const Call& c) { (void)c;   const Value n3_113081 = c.fn->held_()[0]; const double pk_113085 = num(c.fn->held_()[1]);  Value p2_113087 = c[0]; 
(void)({ const Value t277706 = p2_113087; ({ const Value t277707[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16962), Value(0.014)}; invoke(t277706, NM(204), SITE(185987), t277707, uint32_t(3)); }); });
(void)({ const Value t277708 = p2_113087; ({ const Value t277709[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16962), Value(0.014)}; invoke(t277708, NM(204), SITE(185988), t277709, uint32_t(3)); }); });
(void)({ const Value t277710 = p2_113087; ({ const Value t277711[] = {TX(16963), (truthy(n3_113081) ? TX(16964) : TX(16965))}; invoke(t277710, NM(248), SITE(185989), t277711, uint32_t(2)); }); });
(void)({ const Value t277712 = p2_113087; ({ const Value t277713[] = {Value(0.13), Value((0.38 - (pk_113085 * 1.6))), Value(0.035), (truthy(n3_113081) ? TX(16964) : TX(16965))}; invoke(t277712, NM(143), SITE(185990), t277713, uint32_t(4)); }); });
(void)({ const Value t277714 = p2_113087; ({ const Value t277715[] = {Value(0.11), Value((0.41 - (pk_113085 * 1.6))), Value(0.05), Value(0.025), TX(16966), Value(0.0)}; invoke(t277714, NM(158), SITE(185991), t277715, uint32_t(6)); }); });
(void)({ const Value t277716 = p2_113087; ({ const Value t277717[] = {listed({listed({Value(0.16), Value((0.39 - (pk_113085 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_113085 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_113085 * 1.6)))})}), TX(4506), Value(0.0)}; invoke(t277716, NM(254), SITE(185992), t277717, uint32_t(3)); }); });
return undefined;
}
// function 174405
Value w20972(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113506 = c[0]; 
for (Walk t279014(listed({Value(0.0), Value(0.42)})); t279014.next();) { Value a2_113507 = t279014.now();
{
(void)({ const Value t279015 = p3_113506; ({ const Value t279016[] = {a2_113507, Value((0.62 - (num(a2_113507) * 0.5))), Value(0.33), Value(0.0), TX(1747), Value(0.02)}; invoke(t279015, NM(143), SITE(186857), t279016, uint32_t(6)); }); });
{ double n3_113508 = 0.0;
for (; (n3_113508 < 9.0); (n3_113508 = (n3_113508 + 1.0))) {
(void)({ const Value t279018 = p3_113506; ({ const Value t279019[] = {listed({listed({a2_113507, Value((0.62 - (num(a2_113507) * 0.5)))}), listed({add(a2_113507, Value((std::cos((({ double t279020 = n3_113508; (t279020 * num(G.TAU75_5936)); }) / 9.0)) * 0.33))), Value(({ double t279022 = (0.62 - (num(a2_113507) * 0.5)); (t279022 + (std::sin((({ double t279021 = n3_113508; (t279021 * num(G.TAU75_5936)); }) / 9.0)) * 0.33)); }))})}), TX(17129), Value(0.005)}; invoke(t279018, NM(204), SITE(186858), t279019, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 174472
Value w20982(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113524 = c[0]; 
return ({ const Value t279118[] = {p3_113524, Value(1.0)}; call(G.lying_1896, undefined, t279118, uint32_t(2)); });
}
// function 175900
Value w21104(const Call& c) { Globals& G = *now_; (void)c;     Value t_113891 = c[0]; 
return Value(less(t_113891, Value(G.HALF9_6011), 1));
}
// function 176370
Value w21168(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114037 = c[0]; 
const Value t280134 = c2_114037; needObject(t280134); Value P15_114038 = get(t280134, NM(832), SITE(187605)); Value a2_114039 = get(P15_114038, NM(485), SITE(187606)); Value h4_114040 = ({ const Value t280135[] = {TX(3121), a2_114039}; construct(G.Way2_5779, t280135, uint32_t(2)); });
(void)({ const Value t280138 = ({ const Value t280136 = h4_114040; ({ const Value t280137[] = {add(a2_114039, Value(0.5)), Value(1.0), made(SHAPE(169), {TX(980)})}; invoke(t280136, NM(1089), SITE(187607), t280137, uint32_t(3)); }); }); ({ const Value t280139[] = {Value((-1.0))}; invoke(t280138, NM(838), SITE(187608), t280139, uint32_t(1)); }); });
Value t0_114041 = get(h4_114040, NM(153), SITE(187609));
(void)({ const Value t280146 = ({ const Value t280144 = ({ const Value t280142 = ({ const Value t280140 = h4_114040; ({ const Value t280141[] = {TX(205), Value(4.4), made(SHAPE(169), {TX(980)})}; invoke(t280140, NM(1093), SITE(187610), t280141, uint32_t(3)); }); }); ({ const Value t280143[] = {TX(1113), Value(2.0)}; invoke(t280142, NM(1093), SITE(187611), t280143, uint32_t(2)); }); }); ({ const Value t280145[] = {a2_114039}; invoke(t280144, NM(1089), SITE(187612), t280145, uint32_t(1)); }); }); invoke(t280146, NM(76), SITE(187613), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(h4_114040, NM(153), SITE(187614)), listed({listed({Value(5.4), TX(3121), TX(17236)})}), ({ const Value t280147 = listed({Value(1.57), Value(3.67)}); ({ const Value t280148[] = {Value(function(w21169, "", 1, {t0_114041}, 2))}; invoke(t280147, NM(16), SITE(187615), t280148, uint32_t(1)); }); }), Value(function(w21170, "at", 1, {h4_114040, a2_114039, P15_114038}, 2))});
}
// function 176385
Value w21173(const Call& c) { (void)c;   const Value t0_114052 = c.fn->held_()[0];  Value q2_114053 = c[0]; 
return listed({add(t0_114052, q2_114053), TX(4211), Value((-9.0)), Value(0.3)});
}
// function 176548
Value w21219(const Call& c) { (void)c;     Value p2_114195 = c[0]; 
(void)({ const Value t280564 = p2_114195; ({ const Value t280565[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1845), Value(1.0), Value(0.02)}; invoke(t280564, NM(158), SITE(187939), t280565, uint32_t(7)); }); });
(void)({ const Value t280566 = p2_114195; ({ const Value t280567[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1845), Value(0.02)}; invoke(t280566, NM(285), SITE(187940), t280567, uint32_t(3)); }); });
return undefined;
}
// function 176603
Value w21247(const Call& c) { (void)c;      
return Value(1.0);
}
// new_ 177076
Value w21297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_114369 = c[0]; 
return ({ const Value t281066 = l2_114369; ({ const Value t281067[] = {Value(function(w21298, "", 1, {self}, 2))}; invoke(t281066, NM(53), SITE(188387), t281067, uint32_t(1)); }); });
}
// out 177128
Value w21310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114403 = c[0]; 
if (!equal(({ Value t281143; t281143 = ({ const Value t281144 = get(self, NM(2165), SITE(188433)); if (t281144.none()) goto L281142; get(t281144, NM(3920), SITE(188434)); }); L281142: t281143; }), c2_114403)) {
{
(void)({ const Value t281146 = ({ const Value t281145 = c2_114403; invoke(t281145, NM(3929), SITE(188435), nullptr, uint32_t(0)); }); set(self, NM(2165), t281146, SITE(188436)); t281146; });
(void)({ const Value t281147 = get(self, NM(2165), SITE(188437)); ({ const Value t281148[] = {get(c2_114403, NM(3919), SITE(188438))}; invoke(t281147, NM(3921), SITE(188439), t281148, uint32_t(1)); }); });
(void)({ const Value t281149 = Value(object()); set(self, NM(77), t281149, SITE(188440)); t281149; });
(void)({ Value t281152 = get(get(self, NM(2165), SITE(188443)), NM(828), SITE(188444)); ({ const double t281151 = ({ Value t281150 = get(self, NM(828), SITE(188441)); (num(t281150) * num(get(self, NM(4001), SITE(188442)))); }); set(t281152, NM(536), Value(t281151), SITE(188445)); t281151; }); });
}
}
Value kind3_114404 = ({ const Value t281153[] = {get(self, NM(430), SITE(188446))}; call(G.echoOf_6041, undefined, t281153, uint32_t(1)); });
Value h4_114405 = element(get(self, NM(77), SITE(188447)), kind3_114404);
if (!truthy(h4_114405)) {
{
(void)(h4_114405 = ({ Value t281156 = get(self, NM(77), SITE(188449)); ({ const Value t281155 = made(SHAPE(2921), {({ const Value t281154 = c2_114403; invoke(t281154, NM(3929), SITE(188448), nullptr, uint32_t(0)); })}); put(t281156, kind3_114404, t281155); t281155; }); }));
(void)({ const Value t281157 = get(h4_114405, NM(376), SITE(188450)); ({ const Value t281158[] = {get(self, NM(2165), SITE(188451))}; invoke(t281157, NM(3921), SITE(188452), t281158, uint32_t(1)); }); });
if (truthy(get(c2_114403, NM(4029), SITE(188453)))) {
{
Value I2_114406 = f6478(kind3_114404, get(c2_114403, NM(4026), SITE(188454)), undefined); Value b_114407 = ({ const Value t281159 = c2_114403; ({ const Value t281160[] = {Value(2.0), lengthOf(element(I2_114406, 0.0), SITE(188455)), get(c2_114403, NM(4026), SITE(188456))}; invoke(t281159, NM(4027), SITE(188457), t281160, uint32_t(3)); }); }); Value v_114408 = ({ const Value t281161 = c2_114403; invoke(t281161, NM(4029), SITE(188458), nullptr, uint32_t(0)); }); Value f3_114409 = ({ Value t281164 = h4_114405; ({ const Value t281163 = ({ const Value t281162 = c2_114403; invoke(t281162, NM(3930), SITE(188459), nullptr, uint32_t(0)); }); set(t281164, NM(529), t281163, SITE(188460)); t281163; }); });
double m3_114410 = Jround((num(get(c2_114403, NM(4026), SITE(188461))) / 12000.0));
Box* e_114411 = box(Value(0.0));
(void)({ const Value t281165 = I2_114406; ({ const Value t281166[] = {Value(function(w21311, "", 2, {b_114407, Value(m3_114410), Value(reinterpret_cast<uint64_t>(e_114411), 0)}, 2))}; invoke(t281165, NM(21), SITE(188462), t281166, uint32_t(1)); }); });
(void)({ const bool t281167 = false; set(v_114408, NM(4030), Value(t281167), SITE(188463)); t281167; });
(void)({ const Value t281168 = b_114407; set(v_114408, NM(1761), t281168, SITE(188464)); t281168; });
(void)({ const Value t281169 = TX(14436); set(f3_114409, NM(120), t281169, SITE(188465)); t281169; });
(void)({ const double t281170 = 160.0; set(get(f3_114409, NM(3931), SITE(188466)), NM(536), Value(t281170), SITE(188467)); t281170; });
(void)({ const Value t281171 = f3_114409; ({ const Value t281172[] = {v_114408}; invoke(t281171, NM(3921), SITE(188468), t281172, uint32_t(1)); }); });
(void)({ const Value t281173 = v_114408; ({ const Value t281174[] = {get(h4_114405, NM(376), SITE(188469))}; invoke(t281173, NM(3921), SITE(188470), t281174, uint32_t(1)); }); });
(void)({ Value t281176 = get(get(h4_114405, NM(376), SITE(188471)), NM(828), SITE(188472)); ({ const double t281175 = (1.0 / std::sqrt(num(add(Value(1.0), e_114411->v)))); set(t281176, NM(536), Value(t281175), SITE(188473)); t281175; }); });
}
}
}
}
return h4_114405;
}
// function 177591
Value w21368(const Call& c) { (void)c;   const Value V5_114552 = c.fn->held_()[0];  Value q2_114560 = c[0]; 
return Value(((less(({ Value t281901 = get(q2_114560, NM(7), SITE(189225)); add(t281901, get(q2_114560, NM(4), SITE(189226))); }), Value(0.0), 1) && ({ Value t281902 = get(q2_114560, NM(7), SITE(189227)); less(t281902, get(V5_114552, NM(4), SITE(189228)), 0); })) && less(({ Value t281903 = get(q2_114560, NM(8), SITE(189229)); add(t281903, get(q2_114560, NM(203), SITE(189230))); }), Value(0.0), 1)));
}
// function 177797
Value w21407(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_114629 = c.fn->held_()[0];  Value p2_114694 = c[0]; 
return f5929(p2_114694, get(self, NM(153), SITE(189741)), s2_114629);
}
// function 179411
Value w21672(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115512 = c.fn->held_()[0]; const Value p_115511 = c.fn->held_()[1];  Value q2_115542 = c[0]; Value n3_115543 = c[1]; 
Value o_115544 = ({ const Value t284422 = G.lot3_6175; ({ const Value t284423[] = {c2_115512, n3_115543}; invoke(t284422, NM(132), SITE(191219), t284423, uint32_t(2)); }); }); double g_115545 = (0.16 + (0.84 * num(o_115544)));
if (less(get(get(q2_115542, NM(1497), SITE(191220)), NM(42), SITE(191221)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t284424 = p_115511; ({ const Value t284425[] = {Value((num(({ Value t284430 = get(q2_115542, NM(7), SITE(191222)); add(t284430, ({ const Value t284429 = ({ Value t284427; t284427 = ({ const Value t284428 = get(get(q2_115542, NM(1497), SITE(191223)), NM(756), SITE(191224)); if (t284428.none()) goto L284426; get(t284428, NM(7), SITE(191225)); }); L284426: t284427; }); !t284429.none() ? t284429 : Value(1.0); })); })) - 0.1)), get(get(q2_115542, NM(1497), SITE(191226)), NM(42), SITE(191227)), Value(function(w21673, "", 1, {Value(g_115545), q2_115542}, 2))}; invoke(t284424, NM(419), SITE(191228), t284425, uint32_t(3)); }); });
return undefined;
}
// sign 179553
Value w21681(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115596 = c[0]; Value n3_115597 = c[1]; 
return ({ const Value t284642[] = {get(c2_115596, NM(153), SITE(191353)), Value(({ double t284643 = G.GLOW2_6176; (t284643 + (num(n3_115597) * 0.16)); })), Value((({ double t284644 = G.GLOW2_6176; (t284644 + (num(n3_115597) * 0.16)); }) + 0.22))}; call(G.st3_6138, undefined, t284642, uint32_t(3)); });
}
// tap 179728
Value w21712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_115676 = c[0]; 
if (!truthy(element(get(self, NM(4311), SITE(191522)), id_115676))) {
return undefined;
}
if (!looseEqual(get(self, NM(1390), SITE(191523)), null)) {
return undefined;
}
if (equal(get(self, NM(132), SITE(191524)), id_115676)) {
{
if ((equal(id_115676, TX(3307)) && !truthy(get(self, NM(562), SITE(191525))))) {
{
(void)({ const double t284859 = 0.0; set(self, NM(1390), Value(t284859), SITE(191526)); t284859; });
(void)({ Value t284861; t284861 = ({ const Value t284862 = get(get(self, NM(3778), SITE(191527)), NM(1075), SITE(191528)); if (t284862.none()) goto L284860; invoke(t284862, NM(4289), SITE(191529), nullptr, uint32_t(0)); }); L284860: t284861; });
(void)({ const double t284863 = 99.0; set(self, NM(3908), Value(t284863), SITE(191530)); t284863; });
(void)({ Value t284865; t284865 = ({ const Value t284866 = get(get(self, NM(3778), SITE(191531)), NM(1075), SITE(191532)); if (t284866.none()) goto L284864; ({ const Value t284867[] = {TX(4789), Value((-7.0)), Value(0.8), Value(function(w21713, "", 0, {}, 2)), null, Value(object())}; invoke(t284866, NM(1065), SITE(191533), t284867, uint32_t(6)); }); }); L284864: t284865; });
return undefined;
}
}
(void)({ const Value t284868 = self; ({ const Value t284869[] = {id_115676}; invoke(t284868, NM(2026), SITE(191534), t284869, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t284870 = self; ({ const Value t284871[] = {id_115676}; invoke(t284870, NM(1569), SITE(191535), t284871, uint32_t(1)); }); });
return undefined;
}
// held 181021
Value w21876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116374 = c[0]; Value a2_116375 = c[1]; Value t286754 = c[2]; if (t286754.undef()) t286754 = Value(0.0); Value off3_116376 = t286754; 
if (!equal(Value(kindOf(get(a2_116375, NM(539), SITE(193129)))), TX(1863))) {
return undefined;
}
{ Box* i_116377 = box(Value(0.0));
for (bool t286755 = false;; t286755 = true) { if (t286755) { i_116377 = box(i_116377->v); (i_116377->v = Value((num(i_116377->v) + 1.0)));
 } if (!({ Value t286756 = i_116377->v; less(t286756, get(a2_116375, NM(539), SITE(193130)), 0); })) break;
(void)({ const Value t286757 = p_116374; ({ const Value t286758[] = {({ Value t286760 = add(get(a2_116375, NM(7), SITE(193131)), off3_116376); add(t286760, Value((({ Value t286759 = i_116377->v; (num(t286759) - ((num(get(a2_116375, NM(539), SITE(193132))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_116375, NM(8), SITE(193133)), Value(0.006)), Value(function(w21877, "", 1, {Value(reinterpret_cast<uint64_t>(i_116377), 0), self}, 2)), Value((({ Value t286761 = i_116377->v; (num(t286761) - ((num(get(a2_116375, NM(539), SITE(193134))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t286757, NM(419), SITE(193135), t286758, uint32_t(4)); }); });
} }
return undefined;
}
// function 181323
Value w21912(const Call& c) { Globals& G = *now_; (void)c;   const double n3_116565 = num(c.fn->held_()[0]);  Value p2_116566 = c[0]; 
{ double i_116567 = 0.0;
for (; (i_116567 < n3_116565); (i_116567 = (i_116567 + 1.0))) {
{
double e_116568 = ({ double t287174 = ((i_116567 - ((n3_116565 - 1.0) / 2.0)) * ((n3_116565 > 5.0) ? 0.085 : 0.12)); (t287174 + ((num(({ const Value t287173[] = {Value(61.0), Value(i_116567)}; call(G.hash_264, undefined, t287173, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_116569 = ({ Value t287176 = G.BAND3_6258; element(t287176, ({ double t287175 = i_116567; Jmod(t287175, num(lengthOf(G.BAND3_6258, SITE(193377)))); })); }); double l_116570 = (0.088 + (0.014 * num(({ const Value t287177[] = {Value(62.0), Value(i_116567)}; call(G.hash_264, undefined, t287177, uint32_t(2)); }))));
(void)({ const Value t287178 = p2_116566; ({ const Value t287179[] = {Value(0.0), Value(0.0), Value(function(w21913, "", 1, {Value(l_116570), c2_116569}, 2)), Value(e_116568)}; invoke(t287178, NM(419), SITE(193378), t287179, uint32_t(4)); }); });
}
} }
return undefined;
}
// heardshop 181857
Value w21986(const Call& c) { (void)c;     Value q2_116862 = c[0]; 
return made(SHAPE(3004), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4678), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(3102), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1043), Value((-3.0)), Value(0.3)})}), Value(function(w21987, "back", 3, {}, 2)), Value(function(w21990, "live", 2, {q2_116862}, 2))});
}
// film 182357
Value w22073(const Call& c) { (void)c;     Value q2_117077 = c[0]; 
return made(SHAPE(3025), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4678), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1489), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1489), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4669), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w22074, "back", 3, {}, 2)), Value(function(w22076, "live", 2, {}, 2))});
}
// function 183570
Value w22245(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117640 = c[0]; 
(void)({ const Value t289889 = p2_117640; ({ const Value t289890[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(18207), G.INK22_6318, Value(0.002), Value(0.0015)}; invoke(t289889, NM(158), SITE(194649), t289890, uint32_t(8)); }); });
{ double i_117641 = 0.0;
for (; (i_117641 < 11.0); (i_117641 = (i_117641 + 1.0))) {
(void)({ const Value t289892 = p2_117640; ({ const Value t289893[] = {Value((0.2 + (Jmod(i_117641, 4.0) * 0.031))), Value((0.112 - (double(i32((i_117641 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t289894 = listed({TX(17405), TX(18117), TX(18145), TX(17821)}); element(t289894, Jmod(i_117641, 4.0)); }), TX(18138), Value(0.0), Value(0.002)}; invoke(t289892, NM(158), SITE(194650), t289893, uint32_t(8)); }); });
} }
(void)({ const Value t289895 = p2_117640; ({ const Value t289896[] = {TX(18208), Value(0.1), Value(0.05), Value(0.024), TX(4097)}; invoke(t289895, NM(153), SITE(194651), t289896, uint32_t(5)); }); });
(void)({ const Value t289897[] = {p2_117640, Value(0.17), Value(0.14), TX(18116)}; call(G.magnet_6363, undefined, t289897, uint32_t(4)); });
return undefined;
}
// tape 183589
Value w22249(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t289921[] = {Value(1.7), Value(0.1), Value(function(w22250, "", 4, {}, 2)), made(SHAPE(3047), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4678), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(18212), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_6361, undefined, t289921, uint32_t(4)); });
}
// salt 184206
Value w22354(const Call& c) { (void)c;      
return made(SHAPE(3089), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4995), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w22355, "back", 3, {}, 2)), Value(function(w22356, "live", 3, {}, 2))});
}
// live 184271
Value w22364(const Call& c) { Globals& G = *now_; (void)c;     Value p_117917 = c[0]; Value t_117918 = c[1]; Value q3_117919 = c[2]; 
(void)({ const Value t290847[] = {p_117917, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t290849; t290849 = ({ const Value t290851 = ({ const Value t290850 = get(q3_117919, NM(329), SITE(195043)); if (t290850.none()) goto L290848; get(t290850, NM(202), SITE(195044)); }); if (t290851.none()) goto L290848; get(t290851, NM(803), SITE(195045)); }); L290848: t290849; })) ? 7.0 : 0.0)), made(SHAPE(3037), {TX(17843), t_117918})}; call(G.clockface_6337, undefined, t290847, uint32_t(7)); });
Value back6_117920 = ({ const Value t290852 = listed({TX(3210), TX(3197), TX(15201), TX(15107), TX(3122), TX(3123), TX(14942)}); ({ const Value t290853[] = {Value(function(w22365, "", 1, {q3_117919}, 2))}; invoke(t290852, NM(53), SITE(195046), t290853, uint32_t(1)); }); }); Value C7_117922 = listed({TX(17850), TX(18257), TX(17405), TX(1771), TX(18261), TX(4506), TX(5866)});
(void)({ const Value t290854 = back6_117920; ({ const Value t290855[] = {Value(function(w22367, "", 2, {p_117917, C7_117922, q3_117919, t_117918, back6_117920}, 2))}; invoke(t290854, NM(21), SITE(195047), t290855, uint32_t(1)); }); });
(void)({ const Value t290856 = p_117917; ({ const Value t290857[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(4028)}; invoke(t290856, NM(158), SITE(195048), t290857, uint32_t(5)); }); });
(void)({ const Value t290858 = p_117917; ({ const Value t290859[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18380)}; invoke(t290858, NM(254), SITE(195049), t290859, uint32_t(2)); }); });
{ double i_117929 = 0.0;
for (; (i_117929 < 10.0); (i_117929 = (i_117929 + 1.0))) {
{
double a2_117930 = (1.25 + (i_117929 * 0.53));
if (((a2_117930 > 3.2) && (a2_117930 < 4.1))) {
continue;
}
(void)({ const Value t290861 = p_117917; ({ const Value t290862[] = {Value(a2_117930), Value(0.755), Value(0.15), Value(0.02), TX(16866)}; invoke(t290861, NM(247), SITE(195050), t290862, uint32_t(5)); }); });
(void)({ const Value t290863 = p_117917; ({ const Value t290864[] = {Value(a2_117930), Value(0.765), Value(0.09), Value(0.015), ({ Value t290865 = listed({TX(17827), TX(4126), TX(17829)}); element(t290865, Jmod(i_117929, 3.0)); }), Value(0.0)}; invoke(t290863, NM(247), SITE(195051), t290864, uint32_t(6)); }); });
(void)({ const Value t290866 = p_117917; ({ const Value t290867[] = {Value((a2_117930 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_117929, 2.0)) ? TX(18381) : TX(17907)), G.INK22_6318, Value(0.01)}; invoke(t290866, NM(158), SITE(195052), t290867, uint32_t(7)); }); });
}
} }
(void)({ const Value t290868 = p_117917; ({ const Value t290869[] = {Value(3.65), Value(0.74), Value(function(w22369, "", 1, {}, 2))}; invoke(t290868, NM(419), SITE(195053), t290869, uint32_t(3)); }); });
for (Walk t290870(listed({Value(2.95), Value(4.35)})); t290870.next();) { Value a2_117932 = t290870.now();
(void)({ const Value t290871 = p_117917; ({ const Value t290872[] = {a2_117932, Value(0.74), Value(function(w22370, "", 1, {}, 2))}; invoke(t290871, NM(419), SITE(195054), t290872, uint32_t(3)); }); });
}
(void)({ const Value t290873 = p_117917; ({ const Value t290874[] = {TX(18382), TX(18383), G.INK22_6318}; invoke(t290873, NM(248), SITE(195055), t290874, uint32_t(3)); }); });
(void)({ const Value t290875[] = {p_117917, t_117918, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_6281, undefined, t290875, uint32_t(5)); });
for (Walk t290876(listed({listed({TX(2556), Value(0.5), Value(1.0), TX(17850)}), listed({TX(14919), Value(5.2), Value((-1.0)), TX(4887)}), listed({TX(3014), Value(1.75), Value(1.0), TX(1747)})})); t290876.next();) { const Value t290877 = listOf(t290876.now()); Value who3_117934 = element(t290877, 0.0); Value a2_117935 = element(t290877, 1.0); Value dir_117936 = element(t290877, 2.0); Value c2_117937 = element(t290877, 3.0);
if (truthy(({ const Value t290878 = q3_117919; ({ const Value t290879[] = {who3_117934}; invoke(t290878, NM(58), SITE(195056), t290879, uint32_t(1)); }); }))) {
{
double y_117938 = (equal(who3_117934, TX(2556)) ? 0.0 : (-0.14));
(void)({ const Value t290880 = p_117917; ({ const Value t290881[] = {Value(0.0), Value(y_117938), Value(function(w22371, "", 1, {a2_117935, dir_117936, c2_117937}, 2))}; invoke(t290880, NM(419), SITE(195057), t290881, uint32_t(3)); }); });
(void)({ const Value t290882 = q3_117919; ({ const Value t290883[] = {p_117917, t_117918, who3_117934, a2_117935, ({ Obj* t290884 = object(5); t290884->put(NM(145), dir_117936); t290884->put(NM(756), Value(1.0)); t290884->put(NM(144), (equal(who3_117934, TX(14919)) ? TX(1224) : TX(1367))); copyInto(t290884, (equal(who3_117934, TX(14919)) ? Value(object()) : made(SHAPE(169), {TX(977)}))); t290884->put(NM(1807), Value(1.0)); Value{t290884}; }), Value(y_117938)}; invoke(t290882, NM(2149), SITE(195058), t290883, uint32_t(6)); }); });
}
}
}
(void)({ const Value t290885[] = {p_117917, Value(6.8), Value((-1.0)), TX(4126)}; call(G.chair2_6343, undefined, t290885, uint32_t(4)); });
(void)({ const Value t290886 = q3_117919; ({ const Value t290887[] = {p_117917, t_117918, TX(2557), Value(6.8), made(SHAPE(3062), {Value((-1.0)), Value(1.0), TX(1224)})}; invoke(t290886, NM(2149), SITE(195059), t290887, uint32_t(5)); }); });
return undefined;
}
// function 184447
Value w22390(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_118006 = c.fn->held_()[0];  Value p2_118008 = c[0]; 
(void)({ const Value t291037 = p2_118008; ({ const Value t291038[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_6318, Value(0.022)}; invoke(t291037, NM(196), SITE(195138), t291038, uint32_t(7)); }); });
(void)({ const Value t291039 = p2_118008; ({ const Value t291040[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_118006, Value(0.015)}; invoke(t291039, NM(196), SITE(195139), t291040, uint32_t(7)); }); });
(void)({ const Value t291041 = p2_118008; ({ const Value t291042[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_118006, G.INK22_6318, Value(0.01), Value(0.003)}; invoke(t291041, NM(158), SITE(195140), t291042, uint32_t(8)); }); });
(void)({ const Value t291043 = p2_118008; ({ const Value t291044[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18397), G.INK22_6318, Value(0.002)}; invoke(t291043, NM(247), SITE(195141), t291044, uint32_t(7)); }); });
(void)({ const Value t291045 = p2_118008; ({ const Value t291046[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18398), Value(0.0)}; invoke(t291045, NM(158), SITE(195142), t291046, uint32_t(6)); }); });
return undefined;
}
// function 184823
Value w22474(const Call& c) { Globals& G = *now_; (void)c;     Value p_118272 = c[0]; Value w_118273 = c[1]; Value h4_118274 = c[2]; 
(void)({ const Value t291681[] = {p_118272, w_118273, h4_118274, made(SHAPE(3098), {Value(0.4), listed({TX(18514), TX(18515)}), listed({TX(18516), TX(18517)}), TX(18518), TX(18519)})}; call(G.FAR13_6370, undefined, t291681, uint32_t(4)); });
(void)({ const Value t291682 = p_118272; ({ const Value t291683[] = {Value(0.98), Value(((num(h4_118274) * 0.4) - 0.02)), Value(function(w22475, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t291682, NM(419), SITE(195439), t291683, uint32_t(5)); }); });
(void)({ const Value t291684[] = {p_118272, Value((-0.1)), Value((num(h4_118274) - 0.06)), Value(1.1), Value((num(h4_118274) - 0.12)), Value(0.06)}; call(G.bunting_6339, undefined, t291684, uint32_t(6)); });
(void)({ const Value t291685[] = {p_118272, Value(1.1), Value((num(h4_118274) - 0.12)), Value(2.2), Value((num(h4_118274) - 0.04)), Value(0.06)}; call(G.bunting_6339, undefined, t291685, uint32_t(6)); });
return undefined;
}
// what 184926
Value w22499(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118348 = c[0]; 
return ({ const Value t291852 = p2_118348; ({ const Value t291853[] = {TX(18539), TX(18540), G.INK22_6318, Value(0.004)}; invoke(t291852, NM(248), SITE(195522), t291853, uint32_t(4)); }); });
}
// live 185093
Value w22532(const Call& c) { Globals& G = *now_; (void)c;     Value p_118452 = c[0]; Value t_118453 = c[1]; Value q3_118454 = c[2]; 
double y_118455 = ((num(get(q3_118454, NM(221), SITE(195627))) / 2.0) - 0.03); Value u_118456 = ({ const Value t292102[] = {q3_118454, t_118453, Value(0.5), Value(1.1)}; call(G.since_6367, undefined, t292102, uint32_t(4)); });
(void)f6601(p_118452, TX(243), Value(0.1), Value((y_118455 - 0.04)), Value(0.1), 1.0, get(G.CUFF_6371, NM(2177), SITE(195628)));
(void)({ const Value t292103 = p_118452; ({ const Value t292104[] = {Value(0.26), Value(y_118455), Value(function(w22533, "", 1, {u_118456}, 2)), Value(0.1), Value(1.35)}; invoke(t292103, NM(419), SITE(195629), t292104, uint32_t(5)); }); });
return undefined;
}
// laughnear 185112
Value w22535(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118459 = c[0]; 
return ({ const Value t292127[] = {Value(1.7), Value(0.0), Value(function(w22536, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4996), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w22537, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t292127, uint32_t(4)); });
}
// PTS 185671
Value w22622(const Call& c) { (void)c;     Value l_118697 = c[0]; 
return ({ const Value t292904 = ({ const Value t292902 = l_118697; ({ const Value t292903[] = {Value(function(w22623, "", 1, {}, 2))}; invoke(t292902, NM(16), SITE(196352), t292903, uint32_t(1)); }); }); ({ const Value t292905[] = {TX(235)}; invoke(t292904, NM(17), SITE(196353), t292905, uint32_t(1)); }); });
}
// function 185723
Value w22644(const Call& c) { Globals& G = *now_; (void)c;   const Value duel_118759 = c.fn->held_()[0];  Value v_118760 = c[0]; Value k_118761 = c[1]; 
return glue({TX(14815), (truthy(duel_118759) ? element(listed({TX(18658), TX(18659)}), k_118761) : ({ const Value t293057[] = {({ Value t293058 = G.NTH2_5428; element(t293058, add(k_118761, Value(1.0))); })}; call(G.cap4_6393, undefined, t293057, uint32_t(1)); })), TX(14201), ({ const Value t293059[] = {v_118760}; call(G.___6392, undefined, t293059, uint32_t(1)); }), TX(18660)});
}
// pack 186045
Value w22696(const Call& c) { (void)c;     Value p_119007 = c[0]; Value a2_119008 = c[1]; Value y_119009 = c[2]; 
return ({ const Value t293620 = p_119007; ({ const Value t293621[] = {a2_119008, y_119009, Value(function(w22697, "", 1, {}, 2)), Value(0.1)}; invoke(t293620, NM(419), SITE(196855), t293621, uint32_t(4)); }); });
}
// now 186438
Value w22776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_119220 = get(get(self, NM(469), SITE(197061)), NM(76), SITE(197062)); Value u_119221 = ({ const Value t294094[] = {Value(((num(get(self, NM(153), SITE(197063))) - num(e_119220)) + 0.5))}; call(G.clamp62_6402, undefined, t294094, uint32_t(1)); });
return (({ Value t294096 = get(self, NM(153), SITE(197065)); less(t294096, Value((num(e_119220) - 0.5)), 0); }) ? get(self, NM(153), SITE(197064)) : Value(({ Value t294095 = add(Value((num(e_119220) - 0.5)), u_119221); (num(t294095) - ((num(u_119221) * num(u_119221)) / 2.0)); })));
}
// way 186858
Value w22844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294659 = self; invoke(t294659, NM(2298), SITE(197646), nullptr, uint32_t(0)); });
(void)({ const Value t294660 = listed({TX(3129)}); set(self, NM(54), t294660, SITE(197647)); t294660; });
(void)({ const Value t294661 = get(self, NM(3778), SITE(197648)); ({ const Value t294662[] = {({ const Value t294663 = get(self, NM(456), SITE(197649)); ({ const Value t294664[] = {get(self, NM(78), SITE(197650))}; invoke(t294663, NM(1101), SITE(197651), t294664, uint32_t(1)); }); }), made(SHAPE(3164), {Value(function(w22845, "began", 0, {self}, 2)), Value(function(w22846, "held", 1, {self}, 2)), Value(function(w22847, "done", 1, {self}, 2))})}; invoke(t294661, NM(111), SITE(197652), t294662, uint32_t(2)); }); });
return undefined;
}
// function 187102
Value w22929(const Call& c) { (void)c;     Value f3_119522 = c[0]; 
return Value(!equal(element(f3_119522, 0.0), TX(3929)));
}
// ruled2 188394
Value w23111(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t296729 = object(3); copyInto(t296729, get(G.S36_6506, NM(2503), SITE(199742))); t296729->put(NM(113), call(G.boxNow_6583, undefined, nullptr, uint32_t(0))); t296729->put(NM(440), Value(equal(get(G.S36_6506, NM(1183), SITE(199743)), TX(39)))); Value{t296729}; });
}
// walk5 188722
Value w23166(const Call& c) { Globals& G = *now_; (void)c;     Value v_119900 = c[0]; 
(void)({ const Value t296950[] = {G.backT_6656}; call(global(NM(1291), SITE(199952)), undefined, t296950, uint32_t(1)); });
if (truthy(v_119900)) {
{
(void)(G.backAt_6655 = ({ const Value t296951 = global(NM(585), SITE(199953)); invoke(t296951, NM(586), SITE(199954), nullptr, uint32_t(0)); }));
(void)({ const Value t296952[] = {Value(true)}; call(G.walks_6658, undefined, t296952, uint32_t(1)); });
}
} else {
if (truthy(G.back5_6654)) {
(void)(G.backT_6656 = ({ const Value t296953[] = {Value(function(w23167, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t296956 = ({ double t296955 = G.STEP19_6657; (t296955 - num(({ const Value t296954 = global(NM(585), SITE(199956)); invoke(t296954, NM(586), SITE(199957), nullptr, uint32_t(0)); }))); }); add(Value(t296956), G.backAt_6655); }))))}; call(global(NM(588), SITE(199955)), undefined, t296953, uint32_t(2)); }));
}
}
return undefined;
}
// unfold 189175
Value w23249(const Call& c) { Globals& G = *now_; (void)c;     Value k_119986 = c[0]; Value name_119987 = c[1]; 
return glue({TX(19292), name_119987, TX(19291), ({ const Value t297292[] = {TX(18631), k_119986, TX(2), name_119987}; call(G.hit2_6732, undefined, t297292, uint32_t(4)); }), TX(2821)});
}
// distance 189226
Value w23271(const Call& c) { Globals& G = *now_; (void)c;     Value name_120034 = c[0]; 
return ((!looseEqual(({ Value t297402; t297402 = ({ const Value t297403 = G.place8_6509; if (t297403.none()) goto L297401; get(t297403, NM(322), SITE(200355)); }); L297401: t297402; }), null) && equal(get(G.S36_6506, NM(1183), SITE(200356)), TX(39))) ? ({ const Value t297394[] = {TX(1175), name_120034, glue({TX(14373), get(({ Value t297395 = G.DIST2_24; element(t297395, get(G.place8_6509, NM(322), SITE(200349))); }), NM(65), SITE(200350)), TX(6749)}), (truthy(get(G.place8_6509, NM(4054), SITE(200351))) ? TX(19310) : TX(19311))}; call(G.line9_6731, undefined, t297394, uint32_t(4)); }) : ({ const Value t297396[] = {TX(2544), name_120034, ({ const Value t297399 = ({ const Value t297397 = G.DIST2_24; ({ const Value t297398[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t297397, NM(232), SITE(200352), t297398, uint32_t(2)); }); }); ({ const Value t297400[] = {Value(function(w23272, "", 1, {}, 2))}; invoke(t297399, NM(16), SITE(200353), t297400, uint32_t(1)); }); }), get(G.S36_6506, NM(1431), SITE(200354))}; call(G.ask_6733, undefined, t297396, uint32_t(4)); }));
}
// function 189441
Value w23371(const Call& c) { Globals& G = *now_; (void)c;     Value k_120166 = c[0]; 
return Value(({ Value t297993 = element(get(G.S36_6506, NM(2533), SITE(200858)), k_120166); equal(t297993, element(G.CONTROLS_6504, k_120166)); }));
}
// function 190192
Value w23483(const Call& c) { (void)c;   const Value id_120272 = c.fn->held_()[0];  Value c2_120277 = c[0]; 
return Value(equal(get(c2_120277, NM(50), SITE(201390)), id_120272));
}
// function 190316
Value w23508(const Call& c) { (void)c;     Value e_120299 = c[0]; 
return ({ const Value t298731 = e_120299; ({ const Value t298732[] = {TX(19754)}; invoke(t298731, NM(2535), SITE(201487), t298732, uint32_t(1)); }); });
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f28, "peoples.js:73 of4"},
{(const void*)f34, "townfolk.js:15 folkIn"},
{(const void*)f107, "mould.js:21 set8"},
{(const void*)f195, "waterface.js:33 off3"},
{(const void*)f233, "germanydom.js:22 cathedral"},
{(const void*)f294, "germanyland.js:84 X"}, {(const void*)w294, "germanyland.js:84 X"},
{(const void*)w319, "bends.js:12 function"},
{(const void*)f321, "bends.js:13 least"},
{(const void*)w342, "road.js:65 trend"},
{(const void*)w381, "road.js:143 function"},
{(const void*)w383, "road.js:143 function"},
{(const void*)w386, "road.js:151 function"},
{(const void*)f424, "road.js:36 even"},
{(const void*)f533, "carforms.js:383 patch"},
{(const void*)f566, "bones.js:31 dir"},
{(const void*)w589, "bones.js:90 function"},
{(const void*)f633, "carart.js:1233 opened"},
{(const void*)w642, "carart.js:1236 arc"},
{(const void*)f780, "roadkit.js:23 marksAt"},
{(const void*)f812, "lampmap.js:10 high"},
{(const void*)w844, "figure.js:179 bubble"},
{(const void*)w859, "figure.js:207 beer"},
{(const void*)w878, "figure.js:210 rake"},
{(const void*)w918, "figure.js:213 trumpet"},
{(const void*)w933, "figure.js:215 box"},
{(const void*)w942, "figure.js:215 jerry"},
{(const void*)w983, "fauna.js:232 function"},
{(const void*)f1092, "stationkinds.js:138 face7"},
{(const void*)w1125, "roadstop.js:36 function"},
{(const void*)w1467, "stationwild.js:39 function"},
{(const void*)w1543, "stationwild.js:64 function"},
{(const void*)f1554, "stationrest.js:16 pose4"},
{(const void*)w1555, "stationrest.js:16 function"},
{(const void*)w1827, "africabeasts.js:109 function"},
{(const void*)f1867, "clouds.js:105 small11"},
{(const void*)f1877, "clouds.js:237 h4"}, {(const void*)w1877, "clouds.js:237 h4"},
{(const void*)f1938, "shopwrecks.js:46 blown"}, {(const void*)w1938, "shopwrecks.js:46 blown"},
{(const void*)f2034, "roadpaint.js:63 to2"},
{(const void*)f2101, "light.js:60 die2"},
{(const void*)f2185, "sites.js:329 deep4"},
{(const void*)f2345, "roadview.js:472 trees4"}, {(const void*)w2345, "roadview.js:472 trees4"},
{(const void*)f2378, "roadview.js:526 r"}, {(const void*)w2378, "roadview.js:526 r"},
{(const void*)f2403, "roadview.js:572 shade10"}, {(const void*)w2403, "roadview.js:572 shade10"},
{(const void*)f2437, "roadview.js:668 zf"}, {(const void*)w2437, "roadview.js:668 zf"},
{(const void*)f2517, "roadview.js:815 zOf2"},
{(const void*)w2558, "roadview.js:215 function"},
{(const void*)w2583, "roadview.js:303 function"},
{(const void*)f2615, "roadview.js:631 top3"},
{(const void*)f2631, "roadview.js:743 laneZ2"}, {(const void*)w2631, "roadview.js:743 laneZ2"},
{(const void*)w2678, "alpsvillage.js:34 function"},
{(const void*)w2679, "alpsvillage.js:34 function"},
{(const void*)f2789, "nevadaland.js:62 granite"},
{(const void*)f2859, "nevadacanyon.js:37 paintOn"},
{(const void*)w2947, "africaview.js:91 function"},
{(const void*)f2976, "africaview.js:144 paint_"},
{(const void*)w3003, "africamarket.js:63 function"},
{(const void*)f3042, "asiaview.js:132 flush2"},
{(const void*)f3060, "asiaview.js:156 r"},
{(const void*)f3071, "asiaview.js:171 over11"}, {(const void*)w3071, "asiaview.js:171 over11"},
{(const void*)w3195, "africaplaces.js:115 function"},
{(const void*)w3289, "floridaplaces.js:116 function"},
{(const void*)f3378, "mooncity.js:52 line10"},
{(const void*)f3592, "moonlockview.js:88 locks"},
{(const void*)f3632, "moonrest.js:37 curio"}, {(const void*)w3632, "moonrest.js:37 curio"},
{(const void*)w3671, "dreamview.js:131 function"},
{(const void*)f3690, "japankit.js:126 y"},
{(const void*)w3794, "japantokyo.js:161 function"},
{(const void*)f3945, "japanroad.js:24 run9"},
{(const void*)w3997, "coarse.js:82 function"},
{(const void*)w4026, "gorge.js:58 function"},
{(const void*)f4047, "bridges.js:9 drop"},
{(const void*)f4074, "bridges.js:48 P15"},
{(const void*)w4131, "earth.js:83 function"},
{(const void*)w4140, "earth.js:86 function"},
{(const void*)w4229, "portal.js:37 function"},
{(const void*)w4247, "borewall.js:8 function"},
{(const void*)w4265, "borewall.js:45 function"},
{(const void*)f4323, "stakes.js:15 dot4"},
{(const void*)f4453, "form3.js:134 wall22"},
{(const void*)f4507, "houses.js:13 clusters"},
{(const void*)w4549, "houses.js:52 function"},
{(const void*)f4615, "meet.js:47 indoors"},
{(const void*)f4629, "meet.js:68 y"},
{(const void*)w4671, "meet.js:127 function"},
{(const void*)w4716, "skyline.js:14 function"},
{(const void*)f4747, "wetland.js:14 q2"},
{(const void*)f4870, "solid.js:61 U2"},
{(const void*)w5016, "solid.js:162 function"},
{(const void*)f5154, "rear.js:57 show2"},
{(const void*)f5160, "rear.js:69 blow3"},
{(const void*)w5289, "board.js:27 function"},
{(const void*)w5296, "board.js:53 function"},
{(const void*)w5356, "rivals.js:38 function"},
{(const void*)f5430, "builder.js:17 chance"},
{(const void*)w5461, "builder.js:54 function"},
{(const void*)f5488, "story.js:452 fall2"},
{(const void*)w5713, "career.js:731 function"},
{(const void*)w5797, "career.js:927 function"},
{(const void*)w5875, "shoprudy.js:36 function"},
{(const void*)f5976, "shopollie.js:62 bury"},
{(const void*)w5987, "shopollie.js:66 function"},
{(const void*)w6036, "shopollie.js:144 function"},
{(const void*)w6197, "shopshed.js:138 function"},
{(const void*)w6219, "shopshed.js:173 function"},
{(const void*)f6412, "shopacts.js:71 drop2"},
{(const void*)w6435, "shopacts.js:103 at"},
{(const void*)w6483, "shopvoice.js:30 function"},
{(const void*)w6549, "shopbig.js:31 at"},
{(const void*)w6557, "shopbig.js:39 at"},
{(const void*)w6561, "shopbig.js:43 function"},
{(const void*)w6564, "shopbig.js:52 view"},
{(const void*)w6577, "shopbig.js:74 function"},
{(const void*)w6657, "main.js:124 say4"},
{(const void*)f6717, "main.js:624 free3"},
{(const void*)w6837, "draw.js:191 suits"},
{(const void*)w6865, "draw.js:234 figure"},
{(const void*)f6907, "draw.js:288 at18"},
{(const void*)w7007, "dials2.js:104 max"},
{(const void*)w7009, "dials2.js:110 live"},
{(const void*)w7037, "dials2.js:193 live"},
{(const void*)w7173, "dials.js:58 function"},
{(const void*)w7324, "dials.js:357 back"},
{(const void*)w7349, "dials.js:396 live"},
{(const void*)f7407, "dials.js:453 col"},
{(const void*)w7436, "dials.js:537 function"},
{(const void*)w7482, "clocks.js:27 V"},
{(const void*)w7483, "clocks.js:27 S"},
{(const void*)w7645, "beat.js:9 constructor"},
{(const void*)w7717, "motion.js:103 lamp"},
{(const void*)w7786, "trains.js:6 n"},
{(const void*)w7907, "germanyview.js:57 rowers"},
{(const void*)w8063, "pumproofs.js:39 function"},
{(const void*)f8197, "alpsview.js:85 soil"},
{(const void*)w8260, "window.js:6 function"},
{(const void*)w8391, "germanyland.js:60 has2"},
{(const void*)w8418, "germanyland.js:145 function"},
{(const void*)w8426, "germanyland.js:170 function"},
{(const void*)w8473, "germanylittles.js:24 coaltub"},
{(const void*)w8474, "germanylittles.js:28 quayanglers"},
{(const void*)w8527, "germanylittles.js:118 scouts"},
{(const void*)w8560, "road.js:230 snowAt"},
{(const void*)w8595, "loads.js:24 spray"},
{(const void*)w8599, "loads.js:25 bars"},
{(const void*)w8695, "bones.js:40 function"},
{(const void*)w8729, "dusk.js:34 function"},
{(const void*)w8810, "carart.js:1344 fingers"},
{(const void*)w8849, "roadcars.js:5 hashOf"},
{(const void*)w8923, "roadfast.js:9 constructor"},
{(const void*)w8957, "roadfast.js:71 function"},
{(const void*)w8996, "roadclose.js:60 solve"},
{(const void*)w9170, "roadpast.js:83 back"},
{(const void*)w9216, "traffic.js:85 yields"},
{(const void*)w9237, "traffic.js:140 function"},
{(const void*)w9306, "figure.js:49 lotus"},
{(const void*)w9704, "restplace.js:62 reach3"},
{(const void*)w9706, "stationlocal.js:6 steps"},
{(const void*)w9760, "stationrest.js:37 function"},
{(const void*)g9819, "stationplays.js:107 function"}, {(const void*)w9819, "stationplays.js:107 function"},
{(const void*)w9871, "stationway.js:48 ours"},
{(const void*)w9895, "stationlife.js:72 now"},
{(const void*)w9957, "stationlife.js:145 function"},
{(const void*)w9967, "stationlife.js:156 pace"},
{(const void*)w10009, "stationlife.js:204 solids"},
{(const void*)w10069, "stationlife.js:262 parasol"},
{(const void*)w10145, "roadherd.js:17 function"},
{(const void*)f10159, "roadherd.js:50 near14"},
{(const void*)w10167, "roadherd.js:65 function"},
{(const void*)w10206, "shopthings.js:1 ease"},
{(const void*)w10231, "shopthings.js:1 robot"},
{(const void*)w10315, "roadage.js:122 function"},
{(const void*)w10364, "cloudpaint.js:18 read2"},
{(const void*)w10454, "clouds.js:164 ask"},
{(const void*)w10486, "weather.js:88 function"},
{(const void*)w10504, "weather.js:164 twisters"},
{(const void*)w10611, "wild.js:152 function"},
{(const void*)w10629, "weatherview.js:65 puff"},
{(const void*)w10824, "shopwrecks.js:102 sack"},
{(const void*)w11081, "sites.js:206 up"},
{(const void*)w11183, "roadview.js:157 function"},
{(const void*)w11215, "alpssights.js:33 function"},
{(const void*)w11349, "alpsland.js:37 has"},
{(const void*)w11443, "alpslittles.js:72 flock"},
{(const void*)w11475, "alps.js:79 room"},
{(const void*)w11530, "nevadaview.js:62 rig"},
{(const void*)w11851, "nevadasights.js:88 marina"},
{(const void*)w11888, "nevadasights.js:133 openpit"},
{(const void*)w12034, "nevadalittles.js:138 function"},
{(const void*)w12080, "nevadacity.js:8 cars3"},
{(const void*)w12135, "nevadacity.js:144 over32"},
{(const void*)f12186, "africaplants.js:26 h4"},
{(const void*)w12213, "africaplants.js:35 plantain"},
{(const void*)w12284, "africalittles.js:48 function"},
{(const void*)w12338, "africalittles.js:98 picnic"},
{(const void*)w12369, "africaview.js:31 school"},
{(const void*)w12505, "africamarket.js:30 function"},
{(const void*)w12578, "asiaview.js:48 banyan"},
{(const void*)w12626, "asiaview.js:214 lampRow"},
{(const void*)w12656, "asiaview.js:294 shrinerock"},
{(const void*)w12659, "asiaview.js:298 function"},
{(const void*)w12749, "asiaplaces.js:83 bougain"},
{(const void*)w12759, "asiaplaces.js:161 function"},
{(const void*)w12806, "asiaplaces.js:208 kampung"},
{(const void*)w12815, "asiaplaces.js:214 function"},
{(const void*)w12843, "asiaplaces.js:260 B4"},
{(const void*)w12909, "africaplaces.js:162 function"},
{(const void*)w12995, "africa.js:32 function"},
{(const void*)w13030, "africa.js:161 species"},
{(const void*)w13031, "africa.js:166 species"},
{(const void*)w13034, "africa.js:172 species"},
{(const void*)w13260, "floridaview.js:204 funpark"},
{(const void*)w13563, "floridacity.js:44 function"},
{(const void*)w13645, "moonlock.js:23 rest"},
{(const void*)w13679, "moonplace.js:48 massifAt"},
{(const void*)w13720, "moonstamp.js:70 low"},
{(const void*)w13990, "moonstation.js:6 kindOf6"},
{(const void*)w14049, "dreamview.js:109 solar"},
{(const void*)w14171, "japankit.js:93 function"},
{(const void*)w14331, "japanplaces.js:63 oysterrafts"},
{(const void*)w14379, "japanlittles.js:18 function"},
{(const void*)w14396, "japanlittles.js:40 towers"},
{(const void*)w14400, "japanlittles.js:51 vending"},
{(const void*)w14414, "japanlittles.js:62 function"},
{(const void*)w14454, "japanlittles.js:102 dango"},
{(const void*)w14459, "japanlittles.js:107 jogger"},
{(const void*)w14474, "japanlittles.js:122 tetrapods"},
{(const void*)w14499, "japanlittles.js:147 kamakura"},
{(const void*)w14511, "japancars.js:36 pumpAt"},
{(const void*)w14646, "stamps.js:34 free"},
{(const void*)f14745, "roofs.js:65 at18"},
{(const void*)f14810, "rails.js:34 D10"},
{(const void*)f14833, "rails.js:77 panes5"},
{(const void*)w14938, "moon.js:35 lat"},
{(const void*)f14951, "moon.js:51 line10"}, {(const void*)w14951, "moon.js:51 line10"},
{(const void*)w14958, "moon.js:56 function"},
{(const void*)w14985, "moon.js:76 function"},
{(const void*)w15051, "moon.js:133 function"},
{(const void*)w15110, "moon.js:160 lanterns"},
{(const void*)w15133, "moon.js:167 function"},
{(const void*)w15171, "moon.js:221 function"},
{(const void*)w15191, "moon.js:240 function"},
{(const void*)w15233, "houses.js:3 sheet4"},
{(const void*)w15321, "tokyo.js:4 sh"},
{(const void*)w15416, "scene.js:138 sheet"},
{(const void*)w15460, "scene.js:195 function"},
{(const void*)w15475, "scene.js:203 function"},
{(const void*)w15500, "scene.js:225 function"},
{(const void*)f15506, "scene.js:229 open11"},
{(const void*)f15596, "scene.js:320 r"},
{(const void*)w15599, "scene.js:325 function"},
{(const void*)w15636, "scene.js:369 function"},
{(const void*)w15645, "scene.js:379 function"},
{(const void*)w15737, "pen.js:23 function"},
{(const void*)w15789, "threewheel.js:7 ov2"},
{(const void*)w15836, "traffic.js:9 pp"},
{(const void*)w16007, "traffic.js:348 LOG"},
{(const void*)w16049, "traffic.js:426 lamps"},
{(const void*)w16053, "traffic.js:431 nose"},
{(const void*)w16147, "traffic.js:602 back"},
{(const void*)w16155, "traffic.js:610 nose"},
{(const void*)w16158, "traffic.js:615 first"},
{(const void*)w16210, "traffic.js:672 back"},
{(const void*)w16262, "eight.js:423 bonnet"},
{(const void*)w16320, "young.js:29 LIT4"},
{(const void*)w16336, "young.js:115 dash"},
{(const void*)w16340, "young.js:185 bonnet"},
{(const void*)w16365, "young.js:451 draw"},
{(const void*)w16528, "icons.js:402 front"},
{(const void*)w16542, "icons.js:565 dash"},
{(const void*)w16688, "groupc.js:192 dash"},
{(const void*)w16711, "hoods.js:34 draw"},
{(const void*)w16838, "maker.js:4 from2"},
{(const void*)w16956, "moonview.js:70 at"},
{(const void*)w17013, "rubber.js:12 axle"},
{(const void*)w17062, "fall.js:32 constructor"},
{(const void*)w17096, "view.js:5 canAhead"},
{(const void*)w17155, "view.js:80 function"},
{(const void*)w17158, "view.js:87 function"},
{(const void*)w17177, "view.js:119 function"},
{(const void*)w17298, "eight.js:75 function"},
{(const void*)w17352, "cab.js:14 function"},
{(const void*)w17474, "scene.js:153 sit"},
{(const void*)w17506, "scene.js:287 busy"},
{(const void*)w17620, "crash.js:29 lean"},
{(const void*)w17632, "crash.js:80 stop"},
{(const void*)w17637, "crash.js:87 strip6"},
{(const void*)w17645, "crash.js:109 smoke"},
{(const void*)w17661, "ride.js:13 rest"},
{(const void*)w17667, "ride.js:21 up"},
{(const void*)w17679, "ride.js:49 function"},
{(const void*)w17902, "crowd.js:28 worry"},
{(const void*)w17909, "crowd.js:56 smile"},
{(const void*)w17954, "crowd.js:228 may"},
{(const void*)w18082, "surroundlife.js:84 function"},
{(const void*)w18124, "surroundlife.js:128 function"},
{(const void*)w18272, "surround.js:73 function"},
{(const void*)w18297, "surround.js:99 function"},
{(const void*)w18314, "surround.js:117 function"},
{(const void*)w18443, "surround.js:266 gem"},
{(const void*)w18450, "surround.js:288 function"},
{(const void*)w18476, "station.js:53 scene"},
{(const void*)w18478, "station.js:67 takes"},
{(const void*)w18523, "station.js:148 hush"},
{(const void*)w18587, "radio.js:38 air"},
{(const void*)w18617, "announcer.js:47 function"},
{(const void*)f18656, "announcer.js:82 ago"}, {(const void*)w18656, "announcer.js:82 ago"},
{(const void*)w18664, "announcer.js:88 speaker"},
{(const void*)f18751, "stage.js:117 nm"},
{(const void*)w18802, "venue.js:47 lie"},
{(const void*)w18830, "venue.js:93 clouds"},
{(const void*)w18850, "venue.js:119 function"},
{(const void*)w18924, "board.js:37 to2"},
{(const void*)w19031, "reins.js:9 hold"},
{(const void*)w19149, "tour.js:209 ahead_"},
{(const void*)w19436, "story.js:24 signed"},
{(const void*)w19515, "story.js:174 ask"},
{(const void*)w19697, "story.js:490 function"},
{(const void*)w19816, "career.js:243 function"},
{(const void*)w19820, "career.js:245 function"},
{(const void*)w19867, "career.js:344 wayOf"},
{(const void*)w19963, "career.js:499 title"},
{(const void*)w20033, "career.js:572 tyres"},
{(const void*)w20060, "career.js:599 function"},
{(const void*)w20080, "career.js:630 between"},
{(const void*)w20193, "career.js:972 function"},
{(const void*)w20263, "career.js:1026 function"},
{(const void*)w20430, "shoprudy.js:65 function"},
{(const void*)w20552, "shopollie.js:1 kettle"},
{(const void*)w20633, "shopollie.js:104 function"},
{(const void*)w20731, "shopollie.js:192 function"},
{(const void*)w20766, "shopdrive.js:1 key"},
{(const void*)w20803, "shopdrive.js:65 function"},
{(const void*)w20972, "shopshed.js:51 function"},
{(const void*)w20982, "shopshed.js:54 function"},
{(const void*)w21104, "shopacts.js:169 function"},
{(const void*)w21168, "shoplife.js:31 function"},
{(const void*)w21173, "shoplife.js:32 function"},
{(const void*)w21219, "shoplife.js:46 function"},
{(const void*)w21247, "shoplife.js:57 function"},
{(const void*)w21297, "shopsound.js:30 new_"},
{(const void*)w21310, "shopsound.js:39 out"},
{(const void*)w21368, "shop.js:57 function"},
{(const void*)w21407, "shop.js:93 function"},
{(const void*)w21672, "firstplaces.js:126 function"},
{(const void*)w21681, "firstplaces.js:155 sign"},
{(const void*)w21712, "firstevening.js:45 tap"},
{(const void*)w21876, "tin.js:115 held"},
{(const void*)w21912, "lastweek.js:79 function"},
{(const void*)w21986, "weekcard.js:100 heardshop"},
{(const void*)w22073, "weekcard.js:155 film"},
{(const void*)w22245, "storyart.js:93 function"},
{(const void*)w22249, "storyart.js:95 tape"},
{(const void*)w22354, "storyart.js:143 salt"},
{(const void*)w22364, "storyart.js:146 live"},
{(const void*)w22390, "storyart.js:169 function"},
{(const void*)w22474, "storyart.js:203 function"},
{(const void*)w22499, "storyart.js:210 what"},
{(const void*)w22532, "storyart.js:222 live"},
{(const void*)w22535, "storyart.js:224 laughnear"},
{(const void*)w22622, "roadpages.js:19 PTS"},
{(const void*)w22644, "roadpages.js:36 function"},
{(const void*)w22696, "roadcards.js:56 pack"},
{(const void*)w22776, "roadcards.js:113 now"},
{(const void*)w22844, "careerview.js:125 way"},
{(const void*)w22929, "careerview.js:210 function"},
{(const void*)w23111, "main.js:252 ruled2"},
{(const void*)w23166, "main.js:292 walk5"},
{(const void*)w23249, "main.js:373 unfold"},
{(const void*)w23271, "main.js:389 distance"},
{(const void*)w23371, "main.js:458 function"},
{(const void*)w23483, "main.js:560 function"},
{(const void*)w23508, "main.js:580 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
