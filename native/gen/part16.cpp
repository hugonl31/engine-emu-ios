#include "game.hpp"
// function 586
Value w13(const Call& c) { (void)c;   const double a2_6532 = num(c.fn->held_()[0]); const double b_6533 = num(c.fn->held_()[1]);  Value o_6542 = c[0]; 
return Value((less(get(o_6542, NM(0), SITE(61)), Value(a2_6532), 2) || less(get(o_6542, NM(0), SITE(62)), Value(b_6533), 1)));
}
// u 7912
double f59(Value x_6870, double a3_6871, double b_6872) { 
double t_6873 = Jmax(0.0, Jmin(1.0, ((num(x_6870) - a3_6871) / (b_6872 - a3_6871))));
return ((t_6873 * t_6873) * (3.0 - (2.0 * t_6873)));
}
// truss 8460
Value w113(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_7302 = c[0]; Value q2_7303 = c[1]; Value n3_7304 = c[2]; Value colour2_7305 = c[3]; Value t1083 = c[4]; if (t1083.undef()) t1083 = Value(0.8); Value w_7306 = t1083; 
Value l_7307 = listed({p_7302, q2_7303});
{ double e_7313 = 0.0;
for (; less(Value(e_7313), n3_7304, 0); (e_7313 = (e_7313 + 1.0))) {
(void)({ const Value t1085 = l_7307; ({ const Value t1086[] = {listed({f114(p_7302, (e_7313 / num(n3_7304))), f114(q2_7303, ((e_7313 + 1.0) / num(n3_7304)))}), listed({f114(q2_7303, (e_7313 / num(n3_7304))), f114(p_7302, ((e_7313 + 1.0) / num(n3_7304)))})}; invoke(t1085, NM(5), SITE(737), t1086, uint32_t(2)); }); });
} }
(void)({ const Value t1087 = P14_7192->v; ({ const Value t1088[] = {l_7307, colour2_7305, w_7306}; invoke(t1087, NM(213), SITE(738), t1088, uint32_t(3)); }); });
return undefined;
}
// Y 11273
double f206(double b_8183, Value y_8160, Value m3_8161) { 
return (num(y_8160) - (b_8183 * num(m3_8161)));
}
// r 12959
Value f223(double n3_8371, double k_8372, Value seed2_8356) { Globals& G = *now_; if (missing(k_8372)) k_8372 = 0.0; 
return ({ const Value t3411[] = {seed2_8356, Value(n3_8371), Value(k_8372)}; call(G.hash_29, undefined, t3411, uint32_t(3)); });
}
// safe 16856
double f262(Value w_8649, Value s2_8650) { Globals& G = *now_; 
Value f3_8651 = ({ const Value t3989 = ({ const Value t3987 = ({ const Value t3985 = w_8649; ({ const Value t3986[] = {Value((num(s2_8650) - (60.0 * G.KM_540))), add(s2_8650, Value((60.0 * G.KM_540))), TX(17)}; invoke(t3985, NM(73), SITE(2526), t3986, uint32_t(3)); }); }); ({ const Value t3988[] = {Value(function(w263, "", 1, {}, 2))}; invoke(t3987, NM(4), SITE(2527), t3988, uint32_t(1)); }); }); ({ const Value t3990[] = {Value(function(w264, "", 2, {s2_8650}, 2))}; invoke(t3989, NM(21), SITE(2528), t3990, uint32_t(1)); }); });
for (Walk t3991(f3_8651); t3991.next();) { Value i_8655 = t3991.now();
{ double p_8656 = (num(get(i_8655, NM(64), SITE(2529))) - 1500.0);
for (; ({ double t3993 = p_8656; (t3993 > (num(get(i_8655, NM(64), SITE(2530))) - 3500.0)); }); (void)(p_8656 = (p_8656 - 100.0))) {
if (((std::fabs(num(get(({ const Value t3994 = w_8649; ({ const Value t3995[] = {Value(p_8656), Value(12.0)}; invoke(t3994, NM(6), SITE(2531), t3995, uint32_t(2)); }); }), NM(370), SITE(2532)))) < 0.035) && !truthy(({ const Value t3998 = ({ const Value t3996 = w_8649; ({ const Value t3997[] = {Value((p_8656 - 200.0)), Value((p_8656 + 300.0))}; invoke(t3996, NM(73), SITE(2533), t3997, uint32_t(2)); }); }); ({ const Value t3999[] = {Value(function(w265, "", 1, {}, 2))}; invoke(t3998, NM(8), SITE(2534), t3999, uint32_t(1)); }); })))) {
return p_8656;
}
} }
}
return 1200.0;
}
// tempAt 17412
double f388(Value s2_9217, Value h4_9218, Value t_9219, Value w_9220, Box* day0_8666, Box* of2_8712, Box* land_8660, Box* blend3_8702, Box* REG_8661, Box* find2_8698, Box* EDGE6_8701, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
double day17_9221 = Jmod(num(add(day0_8666->v, Value((num(t_9219) / 24.0)))), 365.0); Value dry6_9222 = f383(s2_9217, Value(function(w389, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); Value warm14_9223 = f383(s2_9217, Value(function(w390, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); Value sea_9224 = f383(s2_9217, Value(function(w391, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); Value clim_9225 = ({ const Value t4991 = get(land_8660->v, NM(487), SITE(3221)); truthy(t4991) ? t4991 : listed({Value(9.0), Value(9.5)}); });
double season5_9226 = ({ Value t4995 = element(clim_9225, 0.0); (num(t4995) - ({ double t4994 = ({ Value t4992 = element(clim_9225, 1.0); (num(t4992) * std::cos(((((day17_9221 - 20.0) / 365.0) * 2.0) * G.PI2_538))); }); (t4994 * num(({ const Value t4993[] = {Value(1.0), Value(0.65), sea_9224}; call(G.mix_26, undefined, t4993, uint32_t(3)); }))); })); }); double daily_9227 = ({ double t5001 = ({ double t5000 = ({ double t4998 = (-std::cos(({ double t4996 = (((Jmod(num(t_9219), 24.0) - 3.0) / 24.0) * 2.0); (t4996 * G.PI2_538); }))); (t4998 * num(({ const Value t4997[] = {Value(4.5), Value(9.0), dry6_9222}; call(G.mix_26, undefined, t4997, uint32_t(3)); }))); }); (t5000 * num(({ const Value t4999[] = {Value(1.0), Value(0.55), sea_9224}; call(G.mix_26, undefined, t4999, uint32_t(3)); }))); }); (t5001 * (1.0 - (0.6 * num(get(w_9220, NM(171), SITE(3222)))))); });
double T4_9228 = ({ double t5003 = ({ Value t5002 = add(add(Value(season5_9226), warm14_9223), Value(daily_9227)); (num(t5002) - (0.0065 * num(h4_9218))); }); (t5003 - (2.5 * num(get(w_9220, NM(83), SITE(3223))))); });
return ((T4_9228 > 3.0) ? (T4_9228 - ((0.8 * (T4_9228 - 3.0)) * num(({ const Value t5004[] = {h4_9218, Value((num(({ const Value t5005[] = {land_8660->v, Value(day17_9221)}; call(G.snowAt_550, undefined, t5005, uint32_t(2)); })) - 160.0)), add(({ const Value t5006[] = {land_8660->v, Value(day17_9221)}; call(G.snowAt_550, undefined, t5006, uint32_t(2)); }), Value(120.0))}; call(G.ease_28, undefined, t5004, uint32_t(3)); })))) : T4_9228);
}
// box10 18341
Value f450(Value x02_9647, Value x12_9648, double y02_9649, double y12_9650, Value col_9651, double A3_9652, Value al_9636, Value c2_9633, Value T4_9638) { if (missing(A3_9652)) A3_9652 = 1.0; 
(void)({ const double t5843 = (num(al_9636) * A3_9652); set(c2_9633, NM(163), Value(t5843), SITE(3893)); t5843; });
(void)({ const Value t5845 = ({ const Value t5844[] = {col_9651}; call(T4_9638, undefined, t5844, uint32_t(1)); }); set(c2_9633, NM(49), t5845, SITE(3894)); t5845; });
(void)({ const Value t5846 = c2_9633; ({ const Value t5847[] = {x02_9647, Value(y02_9649), Value((num(x12_9648) - num(x02_9647))), Value((y12_9650 - y02_9649))}; invoke(t5846, NM(243), SITE(3895), t5847, uint32_t(4)); }); });
return undefined;
}
// over4 18455
Value f455(Value c2_9686, Value o_9687, Value x_9688, double y_9689, double m3_9690, double a2_9691, Value dark4_9692, Value time_9693, Value art2_9694, Value line8_9695, Value tone3_9696) { Globals& G = *now_; 
if (!truthy(({ const Value t5895 = ({ const Value t5894 = ({ const Value t5893 = ({ const Value t5892 = ({ const Value t5891 = ({ const Value t5890 = get(o_9687, NM(553), SITE(3928)); truthy(t5890) ? t5890 : get(o_9687, NM(554), SITE(3929)); }); truthy(t5891) ? t5891 : get(o_9687, NM(555), SITE(3930)); }); truthy(t5892) ? t5892 : get(o_9687, NM(552), SITE(3931)); }); truthy(t5893) ? t5893 : get(o_9687, NM(556), SITE(3932)); }); truthy(t5894) ? t5894 : Value(less(get(o_9687, NM(526), SITE(3933)), Value(0.0), 1)); }); truthy(t5895) ? t5895 : get(o_9687, NM(58), SITE(3934)); }))) {
return undefined;
}
Value q2_9697 = (truthy(art2_9694) ? null : get(({ Value t5896 = get(o_9687, NM(117), SITE(3935)); f433(t5896, get(o_9687, NM(530), SITE(3936))); }), NM(336), SITE(3937))); double mid6_9698 = (truthy(art2_9694) ? (num(({ Value t5897 = get(art2_9694, NM(512), SITE(3938)); add(t5897, get(art2_9694, NM(514), SITE(3939))); })) / 2.0) : 0.0); double w_9699 = (1.0 / m3_9690);
(void)({ const Value t5898 = c2_9686; invoke(t5898, NM(54), SITE(3940), nullptr, uint32_t(0)); });
(void)({ const Value t5899 = c2_9686; ({ const Value t5900[] = {x_9688, Value(y_9689)}; invoke(t5899, NM(165), SITE(3941), t5900, uint32_t(2)); }); });
(void)({ const Value t5901 = c2_9686; ({ const Value t5902[] = {Value((-a2_9691))}; invoke(t5901, NM(531), SITE(3942), t5902, uint32_t(1)); }); });
(void)({ const Value t5903 = c2_9686; ({ const Value t5904[] = {Value((num(get(o_9687, NM(96), SITE(3943))) * m3_9690)), Value((-m3_9690))}; invoke(t5903, NM(137), SITE(3944), t5904, uint32_t(2)); }); });
(void)({ const Value t5905 = c2_9686; ({ const Value t5906[] = {Value((-mid6_9698)), Value(0.0)}; invoke(t5905, NM(165), SITE(3945), t5906, uint32_t(2)); }); });
(void)({ const Value t5908 = ({ const Value t5907 = TX(72); set(c2_9686, NM(139), t5907, SITE(3946)); t5907; }); set(c2_9686, NM(138), t5908, SITE(3947)); t5908; });
if (truthy(({ const Value t5910 = art2_9694; !truthy(t5910) ? t5910 : ({ const Value t5909 = get(o_9687, NM(553), SITE(3948)); truthy(t5909) ? t5909 : get(o_9687, NM(554), SITE(3949)); }); }))) {
{
Value x02_9701 = add(({ Value t5911 = get(element(get(art2_9694, NM(557), SITE(3950)), 0.0), NM(0), SITE(3951)); add(t5911, get(element(get(art2_9694, NM(557), SITE(3952)), 0.0), NM(108), SITE(3953))); }), Value(0.16)); double x12_9702 = (({ Value t5913 = get(({ Value t5912 = get(art2_9694, NM(557), SITE(3954)); element(t5912, (num(lengthOf(get(art2_9694, NM(557), SITE(3955)), SITE(3956))) - 1.0)); }), NM(0), SITE(3957)); (num(t5913) - num(get(element(get(art2_9694, NM(557), SITE(3958)), 0.0), NM(108), SITE(3959)))); }) - 0.16); double L2_9703 = (x12_9702 - num(x02_9701)); double h4_9704 = Jmin(0.62, (num(get(art2_9694, NM(344), SITE(3960))) * 0.47)); bool light4_9705 = less(({ const Value t5915 = ({ const Value t5914[] = {get(o_9687, NM(237), SITE(3961))}; call(G.hexOf_613, undefined, t5914, uint32_t(1)); }); ({ const Value t5916[] = {Value(function(w456, "", 2, {}, 2))}; invoke(t5915, NM(478), SITE(3962), t5916, uint32_t(1)); }); }), Value(400.0), 1); Value col_9706 = ({ const Value t5917 = get(o_9687, NM(551), SITE(3963)); truthy(t5917) ? t5917 : (light4_9705 ? TX(291) : TX(292)); });
(void)({ const Value t5919 = ({ const Value t5918[] = {col_9706}; call(tone3_9696, undefined, t5918, uint32_t(1)); }); set(c2_9686, NM(49), t5919, SITE(3964)); t5919; });
(void)({ const double t5920 = 0.92; set(c2_9686, NM(163), Value(t5920), SITE(3965)); t5920; });
(void)({ const Value t5921 = c2_9686; invoke(t5921, NM(141), SITE(3966), nullptr, uint32_t(0)); });
if (truthy(get(o_9687, NM(554), SITE(3967)))) {
{
(void)({ const Value t5922 = c2_9686; ({ const Value t5923[] = {Value((num(x02_9701) - 0.1)), Value((h4_9704 + 0.02))}; invoke(t5922, NM(148), SITE(3968), t5923, uint32_t(2)); }); });
(void)({ const Value t5924 = c2_9686; ({ const Value t5925[] = {Value((x12_9702 + 0.1)), Value((h4_9704 + 0.05))}; invoke(t5924, NM(147), SITE(3969), t5925, uint32_t(2)); }); });
(void)({ const Value t5926 = c2_9686; ({ const Value t5927[] = {Value((x12_9702 + 0.1)), Value((h4_9704 + 0.13))}; invoke(t5926, NM(147), SITE(3970), t5927, uint32_t(2)); }); });
(void)({ const Value t5928 = c2_9686; ({ const Value t5929[] = {add(x02_9701, Value(0.1)), Value((h4_9704 + 0.14))}; invoke(t5928, NM(147), SITE(3971), t5929, uint32_t(2)); }); });
(void)({ const Value t5930 = c2_9686; ({ const Value t5931[] = {Value((num(x02_9701) - 0.1)), Value((h4_9704 + 0.24))}; invoke(t5930, NM(147), SITE(3972), t5931, uint32_t(2)); }); });
(void)({ const Value t5932 = c2_9686; invoke(t5932, NM(146), SITE(3973), nullptr, uint32_t(0)); });
(void)({ const Value t5933 = c2_9686; ({ const Value t5934[] = {add(x02_9701, Value(0.06)), Value(0.27), Value((L2_9703 - 0.12)), Value(0.1)}; invoke(t5933, NM(235), SITE(3974), t5934, uint32_t(4)); }); });
}
} else {
if (equal(get(o_9687, NM(553), SITE(3975)), Value(1.0))) {
{
(void)({ const Value t5935 = c2_9686; ({ const Value t5936[] = {x02_9701, Value((h4_9704 - 0.2))}; invoke(t5935, NM(148), SITE(3976), t5936, uint32_t(2)); }); });
(void)({ const Value t5937 = c2_9686; ({ const Value t5938[] = {add(x02_9701, Value((L2_9703 * 0.46))), Value((h4_9704 - 0.06))}; invoke(t5937, NM(147), SITE(3977), t5938, uint32_t(2)); }); });
(void)({ const Value t5939 = c2_9686; ({ const Value t5940[] = {add(x02_9701, Value((L2_9703 * 0.4))), Value((h4_9704 + 0.05))}; invoke(t5939, NM(147), SITE(3978), t5940, uint32_t(2)); }); });
(void)({ const Value t5941 = c2_9686; ({ const Value t5942[] = {Value(x12_9702), Value((h4_9704 + 0.02))}; invoke(t5941, NM(147), SITE(3979), t5942, uint32_t(2)); }); });
(void)({ const Value t5943 = c2_9686; ({ const Value t5944[] = {add(x02_9701, Value((L2_9703 * 0.56))), Value((h4_9704 - 0.1))}; invoke(t5943, NM(147), SITE(3980), t5944, uint32_t(2)); }); });
(void)({ const Value t5945 = c2_9686; ({ const Value t5946[] = {add(x02_9701, Value((L2_9703 * 0.62))), Value((h4_9704 - 0.17))}; invoke(t5945, NM(147), SITE(3981), t5946, uint32_t(2)); }); });
(void)({ const Value t5947 = c2_9686; invoke(t5947, NM(146), SITE(3982), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_9687, NM(553), SITE(3983)), Value(2.0))) {
{ double i_9709 = 0.0;
for (; (i_9709 < 4.0); (i_9709 = (i_9709 + 1.0))) {
{
Value X_9710 = ({ Value t5949 = add(x02_9701, Value(0.05)); add(t5949, Value((i_9709 * 0.2))); });
(void)({ const Value t5950 = c2_9686; ({ const Value t5951[] = {X_9710, Value((h4_9704 - 0.24))}; invoke(t5950, NM(148), SITE(3984), t5951, uint32_t(2)); }); });
(void)({ const Value t5952 = c2_9686; ({ const Value t5953[] = {add(X_9710, Value(0.1)), Value((h4_9704 - 0.24))}; invoke(t5952, NM(147), SITE(3985), t5953, uint32_t(2)); }); });
(void)({ const Value t5954 = c2_9686; ({ const Value t5955[] = {add(X_9710, Value(0.3)), Value((h4_9704 + 0.06))}; invoke(t5954, NM(147), SITE(3986), t5955, uint32_t(2)); }); });
(void)({ const Value t5956 = c2_9686; ({ const Value t5957[] = {add(X_9710, Value(0.2)), Value((h4_9704 + 0.06))}; invoke(t5956, NM(147), SITE(3987), t5957, uint32_t(2)); }); });
(void)({ const Value t5958 = c2_9686; invoke(t5958, NM(146), SITE(3988), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t5959 = c2_9686; ({ const Value t5960[] = {Value((x12_9702 + 0.1)), Value((h4_9704 - 0.08))}; invoke(t5959, NM(148), SITE(3989), t5960, uint32_t(2)); }); });
(void)({ const Value t5961 = c2_9686; ({ const Value t5962[] = {add(x02_9701, Value((L2_9703 * 0.6))), Value((h4_9704 + 0.16)), add(x02_9701, Value((L2_9703 * 0.34))), Value((h4_9704 - 0.02))}; invoke(t5961, NM(329), SITE(3990), t5962, uint32_t(4)); }); });
(void)({ const Value t5963 = c2_9686; ({ const Value t5964[] = {add(x02_9701, Value((L2_9703 * 0.18))), Value((h4_9704 - 0.12)), x02_9701, Value((h4_9704 + 0.08))}; invoke(t5963, NM(329), SITE(3991), t5964, uint32_t(4)); }); });
(void)({ const Value t5965 = c2_9686; ({ const Value t5966[] = {add(x02_9701, Value((L2_9703 * 0.2))), Value((h4_9704 - 0.24)), add(x02_9701, Value((L2_9703 * 0.42))), Value((h4_9704 - 0.14))}; invoke(t5965, NM(329), SITE(3992), t5966, uint32_t(4)); }); });
(void)({ const Value t5967 = c2_9686; ({ const Value t5968[] = {add(x02_9701, Value((L2_9703 * 0.66))), Value((h4_9704 - 0.02)), Value((x12_9702 + 0.1)), Value((h4_9704 - 0.08))}; invoke(t5967, NM(329), SITE(3993), t5968, uint32_t(4)); }); });
(void)({ const Value t5969 = c2_9686; invoke(t5969, NM(146), SITE(3994), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t5970 = c2_9686; invoke(t5970, NM(143), SITE(3995), nullptr, uint32_t(0)); });
(void)({ const double t5971 = 1.0; set(c2_9686, NM(163), Value(t5971), SITE(3996)); t5971; });
}
}
if (truthy(({ const Value t5972 = get(o_9687, NM(555), SITE(3997)); !truthy(t5972) ? t5972 : art2_9694; }))) {
{
Value X_9711 = get(art2_9694, NM(514), SITE(3998)); Value h4_9712 = add(get(get(art2_9694, NM(558), SITE(3999)), NM(33), SITE(4000)), Value(0.17));
(void)({ const Value t5973 = line8_9695; set(c2_9686, NM(140), t5973, SITE(4001)); t5973; });
(void)({ const Value t5975 = ({ const Value t5974[] = {get(o_9687, NM(237), SITE(4002))}; call(tone3_9696, undefined, t5974, uint32_t(1)); }); set(c2_9686, NM(49), t5975, SITE(4003)); t5975; });
(void)({ const double t5976 = (1.1 * w_9699); set(c2_9686, NM(144), Value(t5976), SITE(4004)); t5976; });
(void)({ const Value t5977 = c2_9686; invoke(t5977, NM(141), SITE(4005), nullptr, uint32_t(0)); });
(void)({ const Value t5978 = c2_9686; ({ const Value t5979[] = {add(X_9711, Value(0.3)), h4_9712}; invoke(t5978, NM(148), SITE(4006), t5979, uint32_t(2)); }); });
(void)({ const Value t5980 = c2_9686; ({ const Value t5981[] = {add(X_9711, Value(0.22)), add(h4_9712, Value(0.3))}; invoke(t5980, NM(147), SITE(4007), t5981, uint32_t(2)); }); });
(void)({ const Value t5982 = c2_9686; ({ const Value t5983[] = {add(X_9711, Value(0.4)), h4_9712}; invoke(t5982, NM(148), SITE(4008), t5983, uint32_t(2)); }); });
(void)({ const Value t5984 = c2_9686; ({ const Value t5985[] = {add(X_9711, Value(0.34)), add(h4_9712, Value(0.3))}; invoke(t5984, NM(147), SITE(4009), t5985, uint32_t(2)); }); });
(void)({ const Value t5986 = c2_9686; invoke(t5986, NM(145), SITE(4010), nullptr, uint32_t(0)); });
(void)({ const Value t5987 = c2_9686; invoke(t5987, NM(141), SITE(4011), nullptr, uint32_t(0)); });
(void)({ const Value t5988 = c2_9686; ({ const Value t5989[] = {Value((num(X_9711) - 0.02)), add(h4_9712, Value(0.36))}; invoke(t5988, NM(148), SITE(4012), t5989, uint32_t(2)); }); });
(void)({ const Value t5990 = c2_9686; ({ const Value t5991[] = {add(X_9711, Value(0.46)), add(h4_9712, Value(0.28))}; invoke(t5990, NM(147), SITE(4013), t5991, uint32_t(2)); }); });
(void)({ const Value t5992 = c2_9686; ({ const Value t5993[] = {add(X_9711, Value(0.44)), add(h4_9712, Value(0.35))}; invoke(t5992, NM(147), SITE(4014), t5993, uint32_t(2)); }); });
(void)({ const Value t5994 = c2_9686; ({ const Value t5995[] = {X_9711, add(h4_9712, Value(0.43))}; invoke(t5994, NM(147), SITE(4015), t5995, uint32_t(2)); }); });
(void)({ const Value t5996 = c2_9686; invoke(t5996, NM(146), SITE(4016), nullptr, uint32_t(0)); });
(void)({ const Value t5997 = c2_9686; invoke(t5997, NM(143), SITE(4017), nullptr, uint32_t(0)); });
(void)({ const Value t5998 = c2_9686; invoke(t5998, NM(145), SITE(4018), nullptr, uint32_t(0)); });
}
}
Value seat3_9700 = (truthy(art2_9694) ? get(art2_9694, NM(517), SITE(4019)) : made(SHAPE(73), {({ const Value t6002 = ({ Value t6000; t6000 = ({ const Value t6001 = get(q2_9697, NM(517), SITE(4020)); if (t6001.none()) goto L5999; element(t6001, 0.0); }); L5999: t6000; }); !t6002.none() ? t6002 : Value(0.0); }), ({ const Value t6006 = ({ Value t6004; t6004 = ({ const Value t6005 = get(q2_9697, NM(517), SITE(4021)); if (t6005.none()) goto L6003; element(t6005, 1.0); }); L6003: t6004; }); !t6006.none() ? t6006 : Value(1.0); })}));
if ((less(get(o_9687, NM(526), SITE(4022)), Value(0.0), 1) && !({ Value t6007 = get(o_9687, NM(117), SITE(4023)); isIn(t6007, G.RIDER_584); }))) {
{
(void)({ const Value t6008 = line8_9695; set(c2_9686, NM(140), t6008, SITE(4024)); t6008; });
(void)({ const double t6009 = 0.075; set(c2_9686, NM(144), Value(t6009), SITE(4025)); t6009; });
(void)({ const Value t6010 = c2_9686; invoke(t6010, NM(141), SITE(4026), nullptr, uint32_t(0)); });
(void)({ const Value t6011 = c2_9686; ({ const Value t6012[] = {add(get(seat3_9700, NM(0), SITE(4027)), Value(0.16)), Value((num(get(seat3_9700, NM(33), SITE(4028))) - 0.02))}; invoke(t6011, NM(148), SITE(4029), t6012, uint32_t(2)); }); });
(void)({ const Value t6013 = c2_9686; ({ const Value t6014[] = {add(get(seat3_9700, NM(0), SITE(4030)), Value(0.34)), add(get(seat3_9700, NM(33), SITE(4031)), Value(0.2))}; invoke(t6013, NM(147), SITE(4032), t6014, uint32_t(2)); }); });
(void)({ const Value t6015 = c2_9686; ({ const Value t6016[] = {({ Value t6017 = add(get(seat3_9700, NM(0), SITE(4033)), Value(0.36)); add(t6017, Value((0.09 * std::sin((num(time_9693) * 9.0))))); }), add(get(seat3_9700, NM(33), SITE(4034)), Value(0.5))}; invoke(t6015, NM(147), SITE(4035), t6016, uint32_t(2)); }); });
(void)({ const Value t6018 = c2_9686; invoke(t6018, NM(145), SITE(4036), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6023 = ({ const Value t6019 = get(o_9687, NM(552), SITE(4037)); !truthy(t6019) ? t6019 : get(o_9687, NM(26), SITE(4038)); }); !truthy(t6023) ? t6023 : ({ Value t6021; t6021 = ({ const Value t6022 = q2_9697; if (t6022.none()) goto L6020; get(t6022, NM(550), SITE(4039)); }); L6020: t6021; }); }))) {
{
const Value t6024 = listOf(get(q2_9697, NM(550), SITE(4040))); Value x02_9713 = element(t6024, 0.0); Value x12_9714 = element(t6024, 1.0); Value h4_9715 = element(t6024, 2.0); Value b_9716 = ({ Value t6025 = get(o_9687, NM(26), SITE(4041)); f451(t6025, time_9693, get(o_9687, NM(1), SITE(4042))); }); Value C22_9717 = ({ Value t6026 = G.COLS_611; element(t6026, get(o_9687, NM(26), SITE(4043))); }); double l_9718 = ((num(x12_9714) - num(x02_9713)) / 2.0); double k_9719 = Jmax(1.0, (1.4 / (l_9718 * m3_9690)));
{ double i_9720 = 0.0;
for (; (i_9720 < 2.0); (i_9720 = (i_9720 + 1.0))) {
{
Value X_9721 = add(add(x02_9713, Value((i_9720 * l_9718))), Value((l_9718 / 2.0)));
(void)({ const Value t6029 = ({ const Value t6028[] = {element(C22_9717, i_9720), Value((0.3 + (0.7 * num(element(b_9716, i_9720)))))}; call(G.rgba_612, undefined, t6028, uint32_t(2)); }); set(c2_9686, NM(49), t6029, SITE(4044)); t6029; });
(void)({ const Value t6030 = c2_9686; ({ const Value t6031[] = {Value((num(X_9721) - ((l_9718 * 0.46) * k_9719))), Value((num(h4_9715) - 0.02)), Value(((l_9718 * 0.92) * k_9719)), Value(0.11)}; invoke(t6030, NM(243), SITE(4045), t6031, uint32_t(4)); }); });
if (less(element(b_9716, i_9720), Value(0.05), 1)) {
{
(void)({ const Value t6033 = ({ const Value t6032[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_9716, i_9720))))}; call(G.rgba_612, undefined, t6032, uint32_t(2)); }); set(c2_9686, NM(49), t6033, SITE(4046)); t6033; });
(void)({ const Value t6034 = c2_9686; ({ const Value t6035[] = {Value((num(X_9721) - (l_9718 * 0.25))), add(h4_9715, Value(0.01)), Value((l_9718 * 0.5)), Value(0.05)}; invoke(t6034, NM(243), SITE(4047), t6035, uint32_t(4)); }); });
double R3_9722 = ({ double t6036 = (0.5 + (1.1 * num(dark4_9692))); (t6036 * (0.6 + (0.4 * num(element(b_9716, i_9720))))); }); Value g_9723 = ({ const Value t6037 = c2_9686; ({ const Value t6038[] = {X_9721, add(h4_9715, Value(0.04)), Value(0.0), X_9721, add(h4_9715, Value(0.04)), Value(R3_9722)}; invoke(t6037, NM(244), SITE(4048), t6038, uint32_t(6)); }); });
(void)({ const Value t6039 = g_9723; ({ const Value t6040[] = {Value(0.0), ({ const Value t6041[] = {element(C22_9717, i_9720), Value(({ double t6042 = (0.35 + (0.35 * num(dark4_9692))); (t6042 * num(element(b_9716, i_9720))); }))}; call(G.rgba_612, undefined, t6041, uint32_t(2)); })}; invoke(t6039, NM(234), SITE(4049), t6040, uint32_t(2)); }); });
(void)({ const Value t6043 = g_9723; ({ const Value t6044[] = {Value(1.0), ({ const Value t6045[] = {element(C22_9717, i_9720), Value(0.0)}; call(G.rgba_612, undefined, t6045, uint32_t(2)); })}; invoke(t6043, NM(234), SITE(4050), t6044, uint32_t(2)); }); });
(void)({ const Value t6046 = g_9723; set(c2_9686, NM(49), t6046, SITE(4051)); t6046; });
(void)({ const Value t6047 = c2_9686; ({ const Value t6048[] = {Value((num(X_9721) - R3_9722)), Value((num(h4_9715) - R3_9722)), Value((R3_9722 * 2.0)), Value((R3_9722 * 2.0))}; invoke(t6047, NM(243), SITE(4052), t6048, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t6050 = ({ const bool t6049 = (equal(get(o_9687, NM(26), SITE(4053)), TX(289)) && !truthy(get(o_9687, NM(502), SITE(4054)))); !t6049 ? Value(t6049) : get(q2_9697, NM(225), SITE(4055)); }); !truthy(t6050) ? t6050 : Value(less(element(b_9716, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t6051 = TX(259); set(c2_9686, NM(49), t6051, SITE(4056)); t6051; });
(void)({ const Value t6052 = c2_9686; ({ const Value t6053[] = {Value((num(element(get(q2_9697, NM(225), SITE(4057)), 0.0)) - (2.0 * w_9699))), Value((num(element(get(q2_9697, NM(225), SITE(4058)), 1.0)) - (2.0 * w_9699))), Value((4.0 * w_9699)), Value((4.0 * w_9699))}; invoke(t6052, NM(243), SITE(4059), t6053, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t6054 = get(o_9687, NM(58), SITE(4060)); !truthy(t6054) ? t6054 : Value((Jmod(num(time_9693), 0.8) < 0.4)); }))) {
{
const Value t6055 = listOf((truthy(art2_9694) ? listed({listed({get(art2_9694, NM(514), SITE(4061)), get(get(art2_9694, NM(558), SITE(4062)), NM(33), SITE(4063))}), listed({Value((num(get(art2_9694, NM(512), SITE(4064))) - 0.06)), get(get(art2_9694, NM(559), SITE(4065)), NM(33), SITE(4066))})}) : listed({get(q2_9697, NM(514), SITE(4067)), get(q2_9697, NM(225), SITE(4068))}))); Value e0_9724 = element(t6055, 0.0); Value e1_9725 = element(t6055, 1.0);
(void)({ const Value t6056 = TX(293); set(c2_9686, NM(49), t6056, SITE(4069)); t6056; });
for (Walk t6057(listed({e0_9724, e1_9725})); t6057.next();) { const Value t6058 = listOf(t6057.now()); Value X_9726 = element(t6058, 0.0); Value Y_9727 = element(t6058, 1.0);
(void)({ const Value t6059 = c2_9686; ({ const Value t6060[] = {Value((num(X_9726) - (1.4 * w_9699))), Value(((num(Y_9727) - (1.4 * w_9699)) - 0.06)), Value((2.8 * w_9699)), Value((2.8 * w_9699))}; invoke(t6059, NM(243), SITE(4070), t6060, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_9687, NM(556), SITE(4071)))) {
(void)({ Value t6061 = add(get(seat3_9700, NM(0), SITE(4072)), Value(0.62)); Value t6062 = get(seat3_9700, NM(33), SITE(4073)); f457(c2_9686, t6061, t6062, w_9699, line8_9695, tone3_9696, get(o_9687, NM(556), SITE(4074)), time_9693); });
}
(void)({ const Value t6063 = c2_9686; invoke(t6063, NM(61), SITE(4075), nullptr, uint32_t(0)); });
return undefined;
}
// skyline 21931
Value f473(Value K_9830, double n3_9831, Value z_9832, double dx_9833, double i0_9834, double N8_9835, Value Y_9836) { Globals& G = *now_; 
Value M7_9837 = get(get(get(K_9830, NM(101), SITE(4301)), NM(63), SITE(4302)), NM(585), SITE(4303)); Value R3_9838 = element(get(M7_9837, NM(586), SITE(4304)), z_9832); Value key7_9839 = get(K_9830, NM(63), SITE(4305));
Value m3_9840 = ({ const Value t6332 = G.store2_699; ({ const Value t6333[] = {key7_9839}; invoke(t6332, NM(159), SITE(4306), t6333, uint32_t(1)); }); });
if (!truthy(m3_9840)) {
(void)({ const Value t6334 = G.store2_699; ({ const Value t6335[] = {key7_9839, (m3_9840 = Value(object()))}; invoke(t6334, NM(162), SITE(4307), t6335, uint32_t(2)); }); });
}
Value r_9841 = element(m3_9840, z_9832);
if ((!truthy(r_9841) || !equal(get(r_9841, NM(202), SITE(4308)), Value(dx_9833)))) {
(void)(r_9841 = ({ Value t6341 = m3_9840; ({ const Value t6340 = ({ const Value t6336[] = {get(get(K_9830, NM(101), SITE(4309)), NM(86), SITE(4310)), Value(n3_9831), ({ Obj* t6337 = object(2); t6337->put(NM(173), Value((({ Value t6339 = get(R3_9838, NM(429), SITE(4311)); (num(t6339) - (({ Value t6338 = get(R3_9838, NM(407), SITE(4312)); (num(t6338) - num(get(R3_9838, NM(429), SITE(4313)))); }) * 1.1)); }) - 500.0))); copyInto(t6337, R3_9838); Value{t6337}; }), Value(dx_9833)}; construct(G.Row_700, t6336, uint32_t(4)); }); put(t6341, z_9832, t6340); t6340; }); }));
}
double g_9842 = ({ double t6343 = ({ Value t6342 = get(R3_9838, NM(201), SITE(4314)); (num(t6342) * num(get(K_9830, NM(166), SITE(4315)))); }); (t6343 / num(add(z_9832, get(K_9830, NM(257), SITE(4316))))); }); Value yh_9843 = get(K_9830, NM(587), SITE(4317));
{ double i_9844 = 0.0;
for (; (i_9844 < N8_9835); (i_9844 = (i_9844 + 1.0))) {
(void)({ double t6349 = i_9844; ({ const double t6348 = (num(yh_9843) - (({ Value t6347 = ({ const Value t6345 = r_9841; ({ const Value t6346[] = {Value((i0_9834 + i_9844))}; invoke(t6345, NM(6), SITE(4318), t6346, uint32_t(1)); }); }); (num(t6347) - num(get(K_9830, NM(588), SITE(4319)))); }) * g_9842)); put(Y_9836, Value(t6349), Value(t6348)); t6348; }); });
} }
return r_9841;
}
// belt2 21959
Value f480(Value h4_9899, double rag_9900, double id_9901, Value col_9902, double holes2_9903, Value bot_9854, Value K_9845, Value c2_9855, double N8_9850, double i0_9849, Value sd_9863, double n3_9846, Value Y_9853, double SP_9852, Value css11_9856, double g_9862, Value x02_9851) { Globals& G = *now_; if (missing(holes2_9903)) holes2_9903 = 0.0; 
double top2_9904 = f475(add(h4_9899, Value(rag_9900)), K_9845, g_9862);
if (less(Value(top2_9904), bot_9854, 3)) {
return undefined;
}
double big3_9905 = Jmax(1.0, (num(get(K_9845, NM(166), SITE(4545))) / 900.0));
Value was_9906 = null;
(void)({ const Value t6626 = c2_9855; invoke(t6626, NM(141), SITE(4546), nullptr, uint32_t(0)); });
(void)({ const Value t6627 = c2_9855; ({ const Value t6628[] = {f476(0.0, x02_9851, SP_9852), bot_9854}; invoke(t6627, NM(148), SITE(4547), t6628, uint32_t(2)); }); });
{ double i_9907 = 0.0;
for (; (i_9907 < N8_9850); (i_9907 = (i_9907 + 1.0))) {
{
double j_9908 = (i0_9849 + i_9907); double l_9909 = f475(Value(({ Value t6636 = ({ Value t6632 = add(h4_9899, Value((rag_9900 * num(({ const Value t6630[] = {sd_9863, Value((id_9901 + n3_9846)), Value((j_9908 / 6.3))}; call(G.noise_30, undefined, t6630, uint32_t(3)); }))))); add(t6632, Value(((rag_9900 * 0.45) * (num(({ const Value t6631[] = {sd_9863, Value(((id_9901 + n3_9846) + 20.0)), Value(j_9908)}; call(G.hash_29, undefined, t6631, uint32_t(3)); })) - 0.5)))); }); (num(t6636) - (truthy(holes2_9903) ? ({ double t6635 = ((1.9 * rag_9900) * (0.6 - num(({ const Value t6633[] = {sd_9863, Value(((id_9901 + n3_9846) + 110.0)), Value((j_9908 / 11.0))}; call(G.noise_30, undefined, t6633, uint32_t(3)); })))); (t6635 + ((0.5 * rag_9900) * num(({ const Value t6634[] = {sd_9863, Value(((id_9901 + n3_9846) + 120.0)), Value(std::floor((j_9908 / 1.7)))}; call(G.hash_29, undefined, t6634, uint32_t(3)); })))); }) : 0.0)); })), K_9845, g_9862); Value gap3_9910 = (truthy(holes2_9903) ? ({ const Value t6637[] = {({ Value t6642 = ({ Value t6640 = ({ const Value t6638[] = {sd_9863, Value(((id_9901 + n3_9846) + 40.0)), Value((j_9908 / 14.0))}; call(G.noise_30, undefined, t6638, uint32_t(3)); }); add(t6640, Value((0.26 * num(({ const Value t6639[] = {sd_9863, Value(((id_9901 + n3_9846) + 60.0)), Value((j_9908 / 2.1))}; call(G.noise_30, undefined, t6639, uint32_t(3)); }))))); }); add(t6642, Value((0.22 * (num(({ const Value t6641[] = {sd_9863, Value(((id_9901 + n3_9846) + 80.0)), Value(j_9908)}; call(G.hash_29, undefined, t6641, uint32_t(3)); })) - 0.5)))); }), Value((holes2_9903 - 0.55)), Value((holes2_9903 + 0.75))}; call(G.ease_28, undefined, t6637, uint32_t(3)); }) : Value(0.0));
double yy_9911 = ({ double t6645 = ({ double t6643 = Jmax(num(element(Y_9853, i_9907)), l_9909); (t6643 + (((num(gap3_9910) * num(gap3_9910)) * 46.0) * big3_9905)); }); (t6645 + ((less(gap3_9910, Value(0.03), 1) && less(gap3_9910, Value(0.8), 0)) ? (5.0 * num(({ const Value t6644[] = {sd_9863, Value(((id_9901 + n3_9846) + 90.0)), Value(j_9908)}; call(G.hash_29, undefined, t6644, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6647 = ({ const double t6646 = holes2_9903; !truthy(t6646) ? Value(t6646) : Value(!equal(was_9906, null)); }); !truthy(t6647) ? t6647 : Value(less(Value(yy_9911), bot_9854, 0)); }))) {
{
double T4_9912 = Jmax(2.0, Jmin(9.0, Jround((SP_9852 / 2.6))));
{ double k_9913 = 1.0;
for (; (k_9913 < T4_9912); (k_9913 = (k_9913 + 1.0))) {
(void)({ const Value t6649 = c2_9855; ({ const Value t6650[] = {({ Value t6651 = f476((i_9907 - 1.0), x02_9851, SP_9852); add(t6651, Value(((SP_9852 * k_9913) / T4_9912))); }), ({ Value t6655 = ({ const Value t6652[] = {was_9906, Value(yy_9911), Value((k_9913 / T4_9912))}; call(G.mix_26, undefined, t6652, uint32_t(3)); }); add(t6655, Value(({ double t6654 = ((truthy(double(i32(k_9913) & i32(1.0))) ? (-1.0) : 0.7) * big3_9905); (t6654 * (0.5 + (1.5 * num(({ const Value t6653[] = {sd_9863, Value(((id_9901 + n3_9846) + 130.0)), Value(j_9908), Value(k_9913)}; call(G.hash_29, undefined, t6653, uint32_t(4)); }))))); }))); })}; invoke(t6649, NM(147), SITE(4548), t6650, uint32_t(2)); }); });
} }
}
}
(void)(was_9906 = Value(yy_9911));
(void)({ const Value t6656 = c2_9855; ({ const Value t6657[] = {f476(i_9907, x02_9851, SP_9852), Value(yy_9911)}; invoke(t6656, NM(147), SITE(4549), t6657, uint32_t(2)); }); });
}
} }
(void)({ const Value t6658 = c2_9855; ({ const Value t6659[] = {f476((N8_9850 - 1.0), x02_9851, SP_9852), bot_9854}; invoke(t6658, NM(147), SITE(4550), t6659, uint32_t(2)); }); });
(void)({ const Value t6661 = ({ const Value t6660[] = {col_9902}; call(css11_9856, undefined, t6660, uint32_t(1)); }); set(c2_9855, NM(49), t6661, SITE(4551)); t6661; });
(void)({ const Value t6662 = c2_9855; invoke(t6662, NM(143), SITE(4552), nullptr, uint32_t(0)); });
return undefined;
}
// book 22987
Value w551(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value it_10207 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7472 = (num(x_10205) - 0.02); f515(Value(t7472), Value((num(y_10206) - 0.04)), 0.14, 0.18, it_10207, undefined, area5_10200); });
}
// R3 24649
Value f653(Value u_10731, Value v_10732, Value bx2_10671, Value ct_10680, Value st4_10681, double by2_10678) { 
return listed({Value(({ Value t9735 = add(bx2_10671, Value((num(u_10731) * num(ct_10680)))); (num(t9735) - (num(v_10732) * num(st4_10681))); })), Value(({ double t9736 = (by2_10678 + (num(u_10731) * num(st4_10681))); (t9736 + (num(v_10732) * num(ct_10680))); }))});
}
// function 26292
Value w704(const Call& c) { (void)c;     Value q2_11217 = c[0]; 
return f700(q2_11217, false);
}
// function 27079
Value w728(const Call& c) { (void)c;   const Value o2_11393 = c.fn->held_()[0]; const double k_11394 = num(c.fn->held_()[1]); const Value v_11392 = c.fn->held_()[2]; const Value n3_11376 = c.fn->held_()[3];  Value e_11395 = c[0]; 
return Value(({ double t12101 = ((num(element(o2_11393, e_11395)) * 0.62) * (1.0 - k_11394)); (t12101 + ({ double t12100 = (({ Value t12099 = element(v_11392, e_11395); (num(t12099) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_11395))); }) * k_11394); (t12100 * (0.86 + (0.1 * num(n3_11376)))); })); }));
}
// F6 27080
Value f729(Value v_11396, Value a2_11397, Value css11_11371, Value I2_11386, Value T4_11364, Value n3_11376) { 
return ({ const Value t12102[] = {f727(v_11396, T4_11364, n3_11376), a2_11397}; call(css11_11371, undefined, t12102, uint32_t(2)); });
}
// function 29789
static Sleeper g1046(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12450 = c[0]; 
const Value t15949 = listOf(({ const Value t15948[] = {S37_12450, TX(662), Value(2.0)}; call(G.group_968, undefined, t15948, uint32_t(3)); })); Value a2_12451 = element(t15949, 0.0); Value b_12452 = element(t15949, 1.0);
(void)(co_await Each{({ const Value t15950 = S37_12450; ({ const Value t15951[] = {({ const Value t15952 = a2_12451; ({ const Value t15953[] = {add(get(S37_12450, NM(0), SITE(10211)), Value(0.5)), get(S37_12450, NM(88), SITE(10212)), made(SHAPE(175), {Value(0.8)})}; invoke(t15952, NM(898), SITE(10213), t15953, uint32_t(3)); }); }), ({ const Value t15954 = b_12452; ({ const Value t15955[] = {Value((num(get(S37_12450, NM(0), SITE(10214))) - 0.5)), get(S37_12450, NM(88), SITE(10215)), made(SHAPE(175), {Value(0.8)})}; invoke(t15954, NM(898), SITE(10216), t15955, uint32_t(3)); }); })}; invoke(t15950, NM(240), SITE(10217), t15951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15956[] = {S37_12450, a2_12451, b_12452, Value(14.0)}; call(G.chat_5579, undefined, t15956, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15957 = S37_12450; ({ const Value t15958[] = {({ const Value t15959 = a2_12451; ({ const Value t15960[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t15959, NM(904), SITE(10218), t15960, uint32_t(2)); }); }), ({ const Value t15961 = b_12452; ({ const Value t15962[] = {Value((-1.0)), made(SHAPE(175), {Value(0.8)})}; invoke(t15961, NM(904), SITE(10219), t15962, uint32_t(2)); }); })}; invoke(t15957, NM(240), SITE(10220), t15958, uint32_t(2)); }); })});
co_return undefined;
}
Value w1046(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1046(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30257
Value w1103(const Call& c) { (void)c;   const Value S37_12583 = c.fn->held_()[0];  Value r_12591 = c[0]; 
return Value(({ const double t17023 = (truthy(({ const Value t17021 = S37_12583; ({ const Value t17022[] = {Value(0.8)}; invoke(t17021, NM(584), SITE(10925), t17022, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_12591, NM(738), Value(t17023), SITE(10926)); t17023; }));
}
// function 30666
Value w1140(const Call& c) { (void)c;   const Value S37_12677 = c.fn->held_()[0]; const Value s2_12678 = c.fn->held_()[1];  Value a2_12684 = c[0]; Value i_12685 = c[1]; 
return ({ const Value t17899 = a2_12684; ({ const Value t17900[] = {({ Value t17901 = get(S37_12677, NM(0), SITE(11522)); add(t17901, Value((num(s2_12678) * (num(i_12685) * 0.9)))); }), get(S37_12677, NM(88), SITE(11523))}; invoke(t17899, NM(898), SITE(11524), t17900, uint32_t(2)); }); });
}
// function 30773
static Sleeper g1158(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12700 = c.fn->held_()[0]; const Value a2_12706 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18073 = S37_12700; ({ const Value t18074[] = {Value(6.0)}; invoke(t18073, NM(835), SITE(11666), t18074, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18075 = a2_12706; ({ const Value t18076[] = {Value(1.0)}; invoke(t18075, NM(904), SITE(11667), t18076, uint32_t(1)); }); })});
co_return undefined;
}
Value w1158(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1158(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31044
Value w1194(const Call& c) { (void)c;     Value a2_12778 = c[0]; 
return ({ const Value t18642 = TX(780); set(a2_12778, NM(95), t18642, SITE(12068)); t18642; });
}
// function 31412
Value w1238(const Call& c) { (void)c;     Value a2_12899 = c[0]; 
return ({ const Value t19335 = a2_12899; ({ const Value t19336[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t19335, NM(904), SITE(12472), t19336, uint32_t(2)); }); });
}
// function 33584
static Sleeper g1347(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13287 = c[0]; 
const Value t21728 = listOf(({ const Value t21727[] = {S37_13287, TX(662), Value(2.0)}; call(G.group4_997, undefined, t21727, uint32_t(3)); })); Value a2_13288 = element(t21728, 0.0); Value b_13289 = element(t21728, 1.0);
(void)(co_await Each{({ const Value t21729 = S37_13287; ({ const Value t21730[] = {({ const Value t21731 = a2_13288; ({ const Value t21732[] = {add(get(S37_13287, NM(0), SITE(14012)), Value(0.5)), get(S37_13287, NM(88), SITE(14013)), G.slow2_996}; invoke(t21731, NM(898), SITE(14014), t21732, uint32_t(3)); }); }), ({ const Value t21733 = b_13289; ({ const Value t21734[] = {Value((num(get(S37_13287, NM(0), SITE(14015))) - 0.5)), get(S37_13287, NM(88), SITE(14016)), G.slow2_996}; invoke(t21733, NM(898), SITE(14017), t21734, uint32_t(3)); }); })}; invoke(t21729, NM(240), SITE(14018), t21730, uint32_t(2)); }); })});
(void)({ const double t21735 = 1.0; set(a2_13288, NM(96), Value(t21735), SITE(14019)); t21735; });
(void)({ const double t21736 = 1.0; set(b_13289, NM(96), Value(t21736), SITE(14020)); t21736; });
(void)(co_await Each{({ const Value t21737 = S37_13287; ({ const Value t21738[] = {({ const Value t21739 = b_13289; ({ const Value t21740[] = {TX(617), ({ const Value t21741 = S37_13287; ({ const Value t21742[] = {Value(6.0), Value(9.0)}; invoke(t21741, NM(97), SITE(14021), t21742, uint32_t(2)); }); }), made(SHAPE(98), {TX(616)})}; invoke(t21739, NM(902), SITE(14022), t21740, uint32_t(3)); }); }), ({ const Value t21743 = a2_13288; ({ const Value t21744[] = {TX(50), Value(6.0)}; invoke(t21743, NM(902), SITE(14023), t21744, uint32_t(2)); }); })}; invoke(t21737, NM(240), SITE(14024), t21738, uint32_t(2)); }); })});
(void)({ const double t21745 = (-1.0); set(a2_13288, NM(96), Value(t21745), SITE(14025)); t21745; });
(void)({ const double t21746 = (-1.0); set(b_13289, NM(96), Value(t21746), SITE(14026)); t21746; });
(void)(co_await Each{({ const Value t21747 = S37_13287; ({ const Value t21748[] = {({ const Value t21749 = a2_13288; ({ const Value t21750[] = {TX(682), ({ const Value t21751 = S37_13287; ({ const Value t21752[] = {Value(5.0), Value(8.0)}; invoke(t21751, NM(97), SITE(14027), t21752, uint32_t(2)); }); }), made(SHAPE(98), {TX(771)})}; invoke(t21749, NM(902), SITE(14028), t21750, uint32_t(3)); }); }), ({ const Value t21753 = b_13289; ({ const Value t21754[] = {TX(780), Value(5.0)}; invoke(t21753, NM(902), SITE(14029), t21754, uint32_t(2)); }); })}; invoke(t21747, NM(240), SITE(14030), t21748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21755 = S37_13287; ({ const Value t21756[] = {({ const Value t21757 = a2_13288; ({ const Value t21758[] = {TX(806), Value(1.6)}; invoke(t21757, NM(902), SITE(14031), t21758, uint32_t(2)); }); }), ({ const Value t21759 = b_13289; ({ const Value t21760[] = {TX(806), Value(1.6)}; invoke(t21759, NM(902), SITE(14032), t21760, uint32_t(2)); }); })}; invoke(t21755, NM(240), SITE(14033), t21756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21761 = S37_13287; ({ const Value t21762[] = {({ const Value t21763 = a2_13288; ({ const Value t21764[] = {G.slow2_996}; invoke(t21763, NM(426), SITE(14034), t21764, uint32_t(1)); }); }), ({ const Value t21765 = b_13289; ({ const Value t21766[] = {G.slow2_996}; invoke(t21765, NM(426), SITE(14035), t21766, uint32_t(1)); }); })}; invoke(t21761, NM(240), SITE(14036), t21762, uint32_t(2)); }); })});
co_return undefined;
}
Value w1347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33674
static Sleeper g1362(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13328 = c[0]; 
Value r_13329 = ({ const Value t21996 = S37_13328; ({ const Value t21997[] = {TX(1267), Value((num(element(get(S37_13328, NM(296), SITE(14186)), 0.0)) - 2.0)), get(S37_13328, NM(88), SITE(14187)), made(SHAPE(177), {Value(1.0)})}; invoke(t21996, NM(907), SITE(14188), t21997, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21998 = S37_13328; ({ const Value t21999[] = {r_13329, get(S37_13328, NM(0), SITE(14189)), Value(0.9)}; invoke(t21998, NM(949), SITE(14190), t21999, uint32_t(3)); }); })});
Box* t_13330 = box(Value(0.0));
(void)({ const Value t22000 = S37_13328; ({ const Value t22001[] = {({ const Value t22002 = Value(function(w1363, "", 0, {r_13329, Value(reinterpret_cast<uint64_t>(t_13330), 0), S37_13328}, 0)); call(t22002, undefined, nullptr, uint32_t(0)); })}; invoke(t22000, NM(291), SITE(14191), t22001, uint32_t(1)); }); });
Value a2_13331 = ({ const Value t22003 = S37_13328; ({ const Value t22004[] = {TX(669), TX(32)}; invoke(t22003, NM(900), SITE(14192), t22004, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22005 = a2_13331; ({ const Value t22006[] = {add(get(S37_13328, NM(0), SITE(14193)), Value(0.9)), get(S37_13328, NM(88), SITE(14194)), G.slow2_996}; invoke(t22005, NM(898), SITE(14195), t22006, uint32_t(3)); }); })});
(void)({ const double t22007 = (-1.0); set(a2_13331, NM(96), Value(t22007), SITE(14196)); t22007; });
(void)(co_await Each{({ const Value t22008 = a2_13331; ({ const Value t22009[] = {TX(752), Value(2.5)}; invoke(t22008, NM(902), SITE(14197), t22009, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22010 = a2_13331; ({ const Value t22011[] = {TX(1105), Value(5.0)}; invoke(t22010, NM(902), SITE(14198), t22011, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22012 = a2_13331; ({ const Value t22013[] = {TX(978), Value(2.0)}; invoke(t22012, NM(902), SITE(14199), t22013, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22014 = a2_13331; ({ const Value t22015[] = {TX(1137), Value(1.6)}; invoke(t22014, NM(902), SITE(14200), t22015, uint32_t(2)); }); })});
(void)({ const bool t22016 = true; set(r_13329, NM(450), Value(t22016), SITE(14201)); t22016; });
(void)(co_await Each{({ const Value t22017 = S37_13328; ({ const Value t22018[] = {({ const Value t22019 = S37_13328; ({ const Value t22020[] = {r_13329, add(element(get(S37_13328, NM(296), SITE(14202)), 1.0), Value(2.0)), Value(1.5)}; invoke(t22019, NM(949), SITE(14203), t22020, uint32_t(3)); }); }), ({ const Value t22021 = Value(function(w1364, "", 0, {a2_13331}, 0)); call(t22021, undefined, nullptr, uint32_t(0)); })}; invoke(t22017, NM(240), SITE(14204), t22018, uint32_t(2)); }); })});
(void)({ const bool t22022 = true; set(r_13329, NM(908), Value(t22022), SITE(14205)); t22022; });
co_return undefined;
}
Value w1362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33740
static Sleeper g1373(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13345 = c[0]; 
Value v_13346 = ({ const Value t22139 = S37_13345; ({ const Value t22140[] = {({ Obj* t22141 = object(4); copyInto(t22141, ({ const Value t22142 = S37_13345; ({ const Value t22143[] = {TX(662)}; invoke(t22142, NM(889), SITE(14287), t22143, uint32_t(1)); }); })); t22141->put(NM(125), Value(0.0)); t22141->put(NM(121), Value(0.0)); t22141->put(NM(124), Value(0.0)); Value{t22141}; }), TX(32)}; invoke(t22139, NM(900), SITE(14288), t22140, uint32_t(2)); }); });
(void)({ const double t22144 = 0.82; set(v_13346, NM(117), Value(t22144), SITE(14289)); t22144; });
(void)({ const double t22145 = 1.0; set(v_13346, NM(950), Value(t22145), SITE(14290)); t22145; });
(void)(co_await Each{({ const Value t22146 = v_13346; ({ const Value t22147[] = {add(get(S37_13345, NM(0), SITE(14291)), Value(1.6)), get(S37_13345, NM(88), SITE(14292)), made(SHAPE(175), {Value(0.5)})}; invoke(t22146, NM(898), SITE(14293), t22147, uint32_t(3)); }); })});
(void)({ const double t22148 = (-1.0); set(v_13346, NM(96), Value(t22148), SITE(14294)); t22148; });
Value a2_13347 = ({ const Value t22149 = S37_13345; ({ const Value t22150[] = {TX(669), TX(35), Value(14.1)}; invoke(t22149, NM(900), SITE(14295), t22150, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22151 = S37_13345; ({ const Value t22152[] = {({ const Value t22153 = v_13346; ({ const Value t22154[] = {TX(51), Value(9.0)}; invoke(t22153, NM(902), SITE(14296), t22154, uint32_t(2)); }); }), ({ const Value t22155 = a2_13347; ({ const Value t22156[] = {Value((num(get(S37_13345, NM(0), SITE(14297))) - 3.0)), Value(14.1), G.slow2_996}; invoke(t22155, NM(898), SITE(14298), t22156, uint32_t(3)); }); })}; invoke(t22151, NM(240), SITE(14299), t22152, uint32_t(2)); }); })});
(void)({ const double t22157 = 1.0; set(a2_13347, NM(96), Value(t22157), SITE(14300)); t22157; });
(void)(co_await Each{({ const Value t22158 = a2_13347; ({ const Value t22159[] = {TX(916), Value(1.6)}; invoke(t22158, NM(902), SITE(14301), t22159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22160 = S37_13345; ({ const Value t22161[] = {({ const Value t22162 = v_13346; ({ const Value t22163[] = {TX(780), Value(2.6)}; invoke(t22162, NM(902), SITE(14302), t22163, uint32_t(2)); }); }), ({ const Value t22164 = a2_13347; ({ const Value t22165[] = {TX(50), Value(3.0)}; invoke(t22164, NM(902), SITE(14303), t22165, uint32_t(2)); }); })}; invoke(t22160, NM(240), SITE(14304), t22161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22166 = a2_13347; ({ const Value t22167[] = {TX(949), Value(2.4)}; invoke(t22166, NM(902), SITE(14305), t22167, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22168 = v_13346; ({ const Value t22169[] = {TX(898), Value(2.2)}; invoke(t22168, NM(902), SITE(14306), t22169, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22170 = a2_13347; ({ const Value t22171[] = {TX(725), Value(4.0), made(SHAPE(181), {Value((-1.0)), TX(49)})}; invoke(t22170, NM(902), SITE(14307), t22171, uint32_t(3)); }); })});
(void)({ const double t22172 = 1.0; set(v_13346, NM(96), Value(t22172), SITE(14308)); t22172; });
(void)(co_await Each{({ const Value t22173 = v_13346; ({ const Value t22174[] = {add(element(get(S37_13345, NM(296), SITE(14309)), 1.0), Value(3.0)), get(S37_13345, NM(88), SITE(14310)), made(SHAPE(175), {Value(0.9)})}; invoke(t22173, NM(898), SITE(14311), t22174, uint32_t(3)); }); })});
(void)({ const bool t22175 = true; set(v_13346, NM(908), Value(t22175), SITE(14312)); t22175; });
(void)(co_await Each{({ const Value t22176 = a2_13347; ({ const Value t22177[] = {TX(672), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22176, NM(902), SITE(14313), t22177, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22178 = a2_13347; ({ const Value t22179[] = {TX(978), Value(2.4)}; invoke(t22178, NM(902), SITE(14314), t22179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22180 = a2_13347; ({ const Value t22181[] = {TX(782), Value(2.0)}; invoke(t22180, NM(902), SITE(14315), t22181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22182 = a2_13347; ({ const Value t22183[] = {Value((-1.0)), G.slow2_996}; invoke(t22182, NM(904), SITE(14316), t22183, uint32_t(2)); }); })});
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43849
Value w1652(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_15188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_15187 = c.fn->held_()[1]; const Value o_15170 = c.fn->held_()[2]; const Value flat9_15174 = c.fn->held_()[3]; const Value ox_15185 = c.fn->held_()[4]; const Value oy_15186 = c.fn->held_()[5]; const Value knit_15184 = c.fn->held_()[6]; const Value melt_15181 = c.fn->held_()[7]; const Value foot7_15173 = c.fn->held_()[8]; const Value fine_15177 = c.fn->held_()[9]; const Value rough_15175 = c.fn->held_()[10]; const Value wisp_15178 = c.fn->held_()[11]; const Value fray_15182 = c.fn->held_()[12]; const Value soft9_15176 = c.fn->held_()[13]; const Value bump3_15183 = c.fn->held_()[14]; const Value dark4_15179 = c.fn->held_()[15]; const Value high4_15180 = c.fn->held_()[16];  Value x_15189 = c[0]; Value y_15190 = c[1]; 
if (!equal(y_15190, row7_15188->v)) {
{
(void)(row7_15188->v = y_15190);
(void)({ const double t27017 = 0.0; set(near13_15187, NM(7), Value(t27017), SITE(17886)); t27017; });
for (Walk t27018(o_15170); t27018.next();) { Value q3_15203 = t27018.now();
if (({ double t27019 = std::fabs((num(y_15190) - num(element(q3_15203, 1.0)))); (t27019 < ((num(element(q3_15203, 2.0)) / num(flat9_15174)) * 1.5)); })) {
(void)({ const Value t27020 = near13_15187; ({ const Value t27021[] = {q3_15203}; invoke(t27020, NM(5), SITE(17887), t27021, uint32_t(1)); }); });
}
}
}
}
Value s1_15191 = ({ const Value t27022[] = {add(Value((num(x_15189) * 0.55)), ox_15185), add(Value((num(y_15190) * 0.55)), oy_15186)}; call(G.fb_1219, undefined, t27022, uint32_t(2)); }); Value s2_15192 = ({ const Value t27023[] = {add(Value((num(x_15189) * 1.7)), oy_15186), add(Value((num(y_15190) * 1.7)), ox_15185)}; call(G.fb_1219, undefined, t27023, uint32_t(2)); }); Value xx_15193 = ({ Value t27024 = add(x_15189, Value((0.06 * num(s1_15191)))); add(t27024, Value((0.025 * num(s2_15192)))); }); Value yy_15194 = ({ Value t27025 = add(y_15190, Value((0.045 * num(s1_15191)))); add(t27025, Value((0.015 * num(s2_15192)))); });
Value q2_15195 = Value((-3.0)); Value z_15196 = Value((less(knit_15184, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t27026(near13_15187); t27026.next();) { const Value t27027 = listOf(t27026.now()); Value cx_15204 = element(t27027, 0.0); Value cy_15205 = element(t27027, 1.0); Value r_15206 = element(t27027, 2.0); Value f3_15207 = element(t27027, 3.0);
{
double dx_15208 = ((num(xx_15193) - num(cx_15204)) / num(r_15206)); double dy_15209 = (((num(yy_15194) - num(cy_15205)) * num(flat9_15174)) / num(r_15206)); double d_15210 = ((1.0 - (dx_15208 * dx_15208)) - (dy_15209 * dy_15209));
if ((d_15210 < (-1.6))) {
continue;
}
(void)(q2_15195 = ({ const Value t27028[] = {q2_15195, Value(d_15210), melt_15181}; call(G.join_1226, undefined, t27028, uint32_t(3)); }));
if (less(knit_15184, Value(0.06), 1)) {
(void)(z_15196 = ({ const Value t27029[] = {z_15196, Value(({ double t27030 = (0.7 * num(f3_15207)); (t27030 + (num(r_15206) * ((1.05 * d_15210) - 0.55))); })), knit_15184}; call(G.join_1226, undefined, t27029, uint32_t(3)); }));
} else {
if ((d_15210 > 0.0)) {
(void)(z_15196 = ({ const Value t27031[] = {z_15196, add(f3_15207, Value((num(r_15206) * std::sqrt(d_15210)))), knit_15184}; call(G.join_1226, undefined, t27031, uint32_t(3)); }));
}
}
}
}
if (less(q2_15195, Value((-0.95)), 0)) {
{
(void)(G.A_1221 = (G.H2_1222 = (G.O_1223 = Value(0.0))));
return undefined;
}
}
Value up6_15197 = ({ const Value t27032[] = {Value(((num(y_15190) - num(foot7_15173)) / 0.14))}; call(G.clamp_25, undefined, t27032, uint32_t(1)); }); Value g_15198 = ({ const Value t27033[] = {add(Value(((num(x_15189) * num(fine_15177)) * 0.42)), ox_15185), add(Value(((num(y_15190) * num(fine_15177)) * 0.42)), oy_15186)}; call(G.wo_1220, undefined, t27033, uint32_t(2)); }); Value g2_15199 = ({ const Value t27034[] = {add(Value((num(x_15189) * num(fine_15177))), oy_15186), add(Value((num(y_15190) * num(fine_15177))), ox_15185)}; call(G.wo_1220, undefined, t27034, uint32_t(2)); }); Value s3_15200 = ({ const Value t27035[] = {add(Value((num(x_15189) * 4.1)), ox_15185), add(Value((num(y_15190) * 4.1)), oy_15186)}; call(G.fb_1219, undefined, t27035, uint32_t(2)); });
(void)(q2_15195 = ({ Value t27040 = q2_15195; add(t27040, Value(({ double t27039 = ({ double t27038 = ({ double t27037 = (num(rough_15175) * ({ double t27036 = ((num(g_15198) - 0.52) * 0.95); (t27036 + ((num(g2_15199) - 0.5) * 0.5)); })); (t27037 * (0.35 + (0.65 * num(up6_15197)))); }); (t27038 + (num(wisp_15178) * num(s2_15192))); }); (t27039 + (num(fray_15182) * num(s3_15200))); }))); }));
Value base9_15201 = ({ Value t27041 = add(foot7_15173, Value((0.016 * num(s1_15191)))); add(t27041, Value((0.014 * num(s2_15192)))); }); Value body3_15202 = ({ const Value t27042[] = {q2_15195, Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t27042, uint32_t(3)); });
(void)(G.A_1221 = Value(({ Value t27046 = ({ const Value t27043[] = {q2_15195, Value((-0.08)), add(soft9_15176, Value((0.2 * (1.0 - num(up6_15197)))))}; call(G.ease_28, undefined, t27043, uint32_t(3)); }); (num(t27046) * num(({ const Value t27044[] = {y_15190, Value((num(base9_15201) - 0.03)), ({ Value t27045 = add(base9_15201, Value(0.045)); add(t27045, Value((0.03 * num(wisp_15178)))); })}; call(G.ease_28, undefined, t27044, uint32_t(3)); }))); })));
(void)(G.H2_1222 = ({ Value t27049 = z_15196; add(t27049, Value(({ double t27048 = ((({ double t27047 = (0.07 * num(g_15198)); (t27047 + (0.026 * num(g2_15199))); }) * num(bump3_15183)) * num(rough_15175)); (t27048 * (0.4 + (0.6 * num(body3_15202)))); }))); }));
(void)(G.O_1223 = Value(({ double t27053 = ({ double t27052 = ({ double t27051 = (num(dark4_15179) * (1.0 - num(({ const Value t27050[] = {y_15190, foot7_15173, add(foot7_15173, Value((0.42 * num(high4_15180))))}; call(G.ease_28, undefined, t27050, uint32_t(3)); })))); (t27051 * (0.55 + (0.45 * num(body3_15202)))); }); (t27052 + ((0.2 * (1.0 - num(g_15198))) * num(body3_15202))); }); (t27053 + (0.05 * num(s2_15192))); })));
return undefined;
}
// function 50172
Value w1841(const Call& c) { (void)c;   Box* l_16987 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_16988 = c[0]; 
return Value(({ Value t30245 = get(q2_16988, NM(97), SITE(19648)); less(t30245, add(l_16987->v, Value(0.55)), 1); }));
}
// function 50811
Value w1900(const Call& c) { (void)c;   const Value M22_17295 = c.fn->held_()[0]; const double grey_17289 = num(c.fn->held_()[1]); const Value land_17296 = c.fn->held_()[2]; const Value dusty2_17291 = c.fn->held_()[3]; const double share__17290 = num(c.fn->held_()[4]);  Value o_17424 = c[0]; 
return f1897(o_17424, M22_17295, grey_17289, land_17296, dusty2_17291, share__17290);
}
// sea 52346
bool f1937(Box* w_17719, Box* f3_17735, Value seaAt_17824, Box* s2_17737, Value world_17716, Box* L2_17771, Box* here3_17742, Box* c2_17714, Box* yh_17747, Box* bot_17748, Value box10_17715, Box* sunEl_17754, Box* right_17749, Box* k_17734, Box* pale2_17806, Box* view10_17752, Value st4_17717, Box* sky2_17753, Box* PX_17750, Box* PY_17751, Box* dz_17727, Box* time_17729, Box* WX_17772, Box* H0_17744, Box* carX_17745) { 
double wide4_18097 = (((num(w_17719->v) * 0.5) * 2400.0) / num(f3_17735->v)); Value own__18098 = seaAt_17824; Value mid6_18100 = ({ const Value t33088[] = {s2_17737->v}; call(own__18098, undefined, t33088, uint32_t(1)); }); Value R3_18101 = f1938(1.0, own__18098, s2_17737, wide4_18097); Value Q_18102 = f1938((-1.0), own__18098, s2_17737, wide4_18097);
if (((!truthy(mid6_18100) && equal(R3_18101, null)) && equal(Q_18102, null))) {
return false;
}
return f1939(world_17716, s2_17737, L2_17771, here3_17742, c2_17714, yh_17747, bot_17748, box10_17715, w_17719, sunEl_17754, right_17749, k_17734, pale2_17806, view10_17752, f3_17735, st4_17717, sky2_17753, PX_17750, PY_17751, dz_17727, time_17729, WX_17772, H0_17744, carX_17745);
}
// glareLow 52761
Value f1942(double q2_18148, Box* inTunnel_17828, Box* L2_17771, Box* w_17719, Box* yh_17747, Box* here3_17742, Box* sunX_17756, Value box10_17715, Box* c2_17714, Box* bot_17748) { Globals& G = *now_; 
if (truthy(({ const Value t33242 = inTunnel_17828->v; truthy(t33242) ? t33242 : Value(less(get(L2_17771->v, NM(1307), SITE(21490)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_18149 = (num(w_17719->v) * 0.74); double Y02_18150 = (num(yh_17747->v) - 6.0); double A4_18151 = ({ double t33246 = ({ double t33243 = ((0.3 * q2_18148) * num(get(L2_17771->v, NM(1307), SITE(21491)))); (t33243 * (1.0 - (0.5 * num(get(here3_17742->v, NM(171), SITE(21492)))))); }); (t33246 * (1.0 - num(({ const Value t33244[] = {Value(std::fabs(({ double t33245 = (num(sunX_17756->v) - num(get(box10_17715, NM(0), SITE(21493)))); (t33245 - (num(w_17719->v) / 2.0)); }))), Value((num(w_17719->v) * 0.5)), Value((num(w_17719->v) * 1.1))}; call(G.ease_28, undefined, t33244, uint32_t(3)); })))); });
if ((A4_18151 < 0.006)) {
return undefined;
}
Value g_18152 = ({ const Value t33247 = c2_17714->v; ({ const Value t33248[] = {sunX_17756->v, Value(Y02_18150), Value(0.0), sunX_17756->v, Value(Y02_18150), Value(R3_18149)}; invoke(t33247, NM(244), SITE(21494), t33248, uint32_t(6)); }); });
for (Walk t33249(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t33249.next();) { const Value t33250 = listOf(t33249.now()); Value u_18154 = element(t33250, 0.0); Value e_18155 = element(t33250, 1.0);
(void)({ const Value t33251 = g_18152; ({ const Value t33252[] = {u_18154, ({ const Value t33253[] = {get(L2_17771->v, NM(215), SITE(21495)), Value((A4_18151 * num(e_18155)))}; call(G.css_1467, undefined, t33253, uint32_t(2)); })}; invoke(t33251, NM(234), SITE(21496), t33252, uint32_t(2)); }); });
}
(void)({ const Value t33254 = g_18152; set(c2_17714->v, NM(49), t33254, SITE(21497)); t33254; });
double y02_18153 = Jmax(num(get(box10_17715, NM(33), SITE(21498))), (Y02_18150 - R3_18149));
(void)({ const Value t33255 = c2_17714->v; ({ const Value t33256[] = {get(box10_17715, NM(0), SITE(21499)), Value(y02_18153), w_17719->v, Value((Jmin(num(bot_17748->v), (Y02_18150 + R3_18149)) - y02_18153))}; invoke(t33255, NM(243), SITE(21500), t33256, uint32_t(4)); }); });
return undefined;
}
// glowOver 52771
Value f1943(double sun_18156, double all6_18157, Box* c2_17714, Value box10_17715, Box* right_17749, Box* w_17719, Box* sunX_17756, Box* L2_17771) { Globals& G = *now_; 
Value g_18158 = ({ const Value t33257 = c2_17714->v; ({ const Value t33258[] = {get(box10_17715, NM(0), SITE(21501)), Value(0.0), right_17749->v, Value(0.0)}; invoke(t33257, NM(233), SITE(21502), t33258, uint32_t(4)); }); });
{ double i_18159 = 0.0;
for (; (i_18159 <= 6.0); (i_18159 = (i_18159 + 1.0))) {
{
double u_18160 = (i_18159 / 6.0); double d_18161 = ({ double t33261 = (num(({ Value t33260 = get(box10_17715, NM(0), SITE(21503)); add(t33260, Value((num(w_17719->v) * u_18160))); })) - num(sunX_17756->v)); (t33261 / (num(w_17719->v) * 0.42)); }); double n3_18162 = (std::exp(((-d_18161) * d_18161)) * num(get(L2_17771->v, NM(1307), SITE(21504))));
(void)({ const Value t33262 = g_18158; ({ const Value t33263[] = {Value(u_18160), ({ const Value t33264[] = {({ const Value t33265[] = {({ const Value t33266 = L2_17771->v; ({ const Value t33267[] = {Value(u_18160)}; invoke(t33266, NM(324), SITE(21505), t33267, uint32_t(1)); }); }), get(L2_17771->v, NM(215), SITE(21506)), Value((0.7 * n3_18162))}; call(G.mixc_1468, undefined, t33265, uint32_t(3)); }), Value(((all6_18157 * num(get(L2_17771->v, NM(594), SITE(21507)))) + (sun_18156 * n3_18162)))}; call(G.css_1467, undefined, t33264, uint32_t(2)); })}; invoke(t33262, NM(234), SITE(21508), t33263, uint32_t(2)); }); });
}
} }
return g_18158;
}
// shimmer 52995
Value f1966(double n3_18322, Value z_18323, double N8_18324, Value x02_18325, Box* here3_17742, Box* sunEl_17754, Box* L2_17771, Box* c2_17714, Box* s2_17737, Value world_17716, Box* PX_17750, Box* SP_17813, Box* Y_17870, Box* time_17729, Box* yh_17747, Box* carX_17745, Box* f3_17735, Box* dz_17727) { Globals& G = *now_; 
double hot4_18326 = ({ double t33631 = ({ Value t33630 = ({ const Value t33628[] = {get(here3_17742->v, NM(84), SITE(21682)), Value(17.0), Value(27.0)}; call(G.ease_28, undefined, t33628, uint32_t(3)); }); (num(t33630) * num(({ const Value t33629[] = {sunEl_17754->v, Value(12.0), Value(30.0)}; call(G.ease_28, undefined, t33629, uint32_t(3)); }))); }); (t33631 * (1.0 - num(get(here3_17742->v, NM(171), SITE(21683))))); });
if ((hot4_18326 < 0.05)) {
return undefined;
}
(void)({ Value t33635 = c2_17714->v; ({ const Value t33634 = ({ const Value t33632[] = {({ const Value t33633[] = {get(L2_17771->v, NM(246), SITE(21684)), G.WHITE8_1543, Value(0.15)}; call(G.mixc_1468, undefined, t33633, uint32_t(3)); }), Value((0.75 * hot4_18326))}; call(G.css_1467, undefined, t33632, uint32_t(2)); }); set(t33635, NM(49), t33634, SITE(21685)); t33634; }); });
(void)({ const Value t33636 = c2_17714->v; invoke(t33636, NM(141), SITE(21686), nullptr, uint32_t(0)); });
{ double i_18327 = 0.0;
for (; (i_18327 < 9.0); (i_18327 = (i_18327 + 1.0))) {
{
double gap3_18328 = ((330.0 * num(z_18323)) / 1800.0); double j_18329 = (({ double t33638 = std::floor((num(s2_17737->v) / gap3_18328)); (t33638 + i_18327); }) - 4.0);
if (less(({ const Value t33639[] = {get(world_17716, NM(86), SITE(21687)), Value(875.0), Value(j_18329), Value(n3_18322)}; call(G.hash_29, undefined, t33639, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_18330 = f2154(Value((num(add(Value(j_18329), ({ const Value t33640[] = {get(world_17716, NM(86), SITE(21688)), Value(876.0), Value(j_18329), Value(n3_18322)}; call(G.hash_29, undefined, t33640, uint32_t(4)); }))) * gap3_18328)), z_18323, carX_17745, s2_17737, f3_17735, dz_17727); double q2_18331 = Jround(({ double t33641 = (num(x_18330) - num(x02_18325)); (t33641 / num(SP_17813->v)); }));
if (((q2_18331 < 1.0) || (q2_18331 > (N8_18324 - 2.0)))) {
continue;
}
double W8_18332 = (26.0 + (50.0 * num(({ const Value t33642[] = {get(world_17716, NM(86), SITE(21689)), Value(877.0), Value(j_18329)}; call(G.hash_29, undefined, t33642, uint32_t(3)); })))); Value y_18333 = add(element(Y_17870->v, q2_18331), Value(2.2)); double u_18334 = ((num(time_17729->v) * 5.0) + j_18329);
if (less(y_18333, Value((num(yh_17747->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t33643 = c2_17714->v; ({ const Value t33644[] = {Value((num(x_18330) - W8_18332)), y_18333}; invoke(t33643, NM(148), SITE(21690), t33644, uint32_t(2)); }); });
{ double e_18335 = 1.0;
for (; (e_18335 <= 12.0); (e_18335 = (e_18335 + 1.0))) {
(void)({ const Value t33646 = c2_17714->v; ({ const Value t33647[] = {Value(({ double t33648 = (num(x_18330) - W8_18332); (t33648 + ((W8_18332 * e_18335) / 6.0)); })), Value((num(y_18333) - ({ double t33649 = std::sin(((e_18335 / 12.0) * M_PI)); (t33649 * (1.3 + (0.5 * std::sin((u_18334 + (e_18335 * 1.9)))))); })))}; invoke(t33646, NM(147), SITE(21691), t33647, uint32_t(2)); }); });
} }
{ double e_18336 = 11.0;
for (; (e_18336 >= 0.0); (e_18336 = (e_18336 - 1.0))) {
(void)({ const Value t33651 = c2_17714->v; ({ const Value t33652[] = {Value(({ double t33653 = (num(x_18330) - W8_18332); (t33653 + ((W8_18332 * e_18336) / 6.0)); })), add(y_18333, Value(({ double t33654 = std::sin(((e_18336 / 12.0) * M_PI)); (t33654 * (0.9 + (0.4 * std::sin(((u_18334 * 1.3) + (e_18336 * 2.3)))))); })))}; invoke(t33651, NM(147), SITE(21692), t33652, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t33655 = c2_17714->v; invoke(t33655, NM(143), SITE(21693), nullptr, uint32_t(0)); });
return undefined;
}
// all6 53382
Value f1992(double most_18548, Box* c2_17714, Value l_18544, Value draw4_18545) { 
(void)({ const Value t34328 = c2_17714->v; invoke(t34328, NM(141), SITE(22106), nullptr, uint32_t(0)); });
{ double i_18549 = 0.0;
for (; ({ double t34330 = i_18549; less(Value(t34330), lengthOf(l_18544, SITE(22107)), 0); }); (void)(i_18549 = (i_18549 + 5.0))) {
if (less(element(l_18544, (i_18549 + 3.0)), Value(most_18548), 2)) {
(void)({ const Value t34331[] = {Value(i_18549)}; call(draw4_18545, undefined, t34331, uint32_t(1)); });
}
} }
return undefined;
}
// function 53392
Value w1993(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34332 = c2_17714->v; invoke(t34332, NM(143), SITE(22108), nullptr, uint32_t(0)); });
}
// board9 55002
Value f2105(Value X_19337, Value z_19338, Value up6_19339, Value W8_19340, Value H6_19341, Value fill_19342, Value rim4_19343, Box* f3_17735, Box* dz_17727, Box* PX_17750, Box* PY_17751, Value world_17716, Box* smear_17812, Box* line8_17807, Box* c2_17714, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double m3_19344 = (num(f3_17735->v) / num(add(z_19338, dz_17727->v))); Value x_19345 = f2154(X_19337, z_19338, carX_17745, s2_17737, f3_17735, dz_17727); double y_19346 = f2155(({ const Value t36609 = world_17716; ({ const Value t36610[] = {X_19337}; invoke(t36609, NM(344), SITE(23383), t36610, uint32_t(1)); }); }), z_19338, yh_17747, H0_17744, f3_17735, dz_17727); double blur3_19347 = ((num(smear_17812->v) * m3_19344) * 0.4);
(void)({ Value t36613 = c2_17714->v; ({ const Value t36612 = ({ const Value t36611[] = {line8_17807->v, Value(0.9)}; call(G.css_1467, undefined, t36611, uint32_t(2)); }); set(t36613, NM(140), t36612, SITE(23384)); t36612; }); });
(void)({ const double t36614 = Jmax(1.4, (0.07 * m3_19344)); set(c2_17714->v, NM(144), Value(t36614), SITE(23385)); t36614; });
(void)({ const Value t36615 = c2_17714->v; invoke(t36615, NM(141), SITE(23386), nullptr, uint32_t(0)); });
(void)({ const Value t36616 = c2_17714->v; ({ const Value t36617[] = {x_19345, Value(y_19346)}; invoke(t36616, NM(148), SITE(23387), t36617, uint32_t(2)); }); });
(void)({ const Value t36618 = c2_17714->v; ({ const Value t36619[] = {x_19345, Value((y_19346 - (num(up6_19339) * m3_19344)))}; invoke(t36618, NM(147), SITE(23388), t36619, uint32_t(2)); }); });
(void)({ const Value t36620 = c2_17714->v; invoke(t36620, NM(145), SITE(23389), nullptr, uint32_t(0)); });
(void)({ Value t36623 = c2_17714->v; ({ const double t36622 = (1.0 - (0.55 * num(({ const Value t36621[] = {Value((blur3_19347 / 22.0))}; call(G.clamp_25, undefined, t36621, uint32_t(1)); })))); set(t36623, NM(163), Value(t36622), SITE(23390)); t36622; }); });
(void)({ const Value t36624 = c2_17714->v; invoke(t36624, NM(141), SITE(23391), nullptr, uint32_t(0)); });
(void)({ const Value t36625 = c2_17714->v; ({ const Value t36626[] = {Value(((num(x_19345) - (num(W8_19340) / 2.0)) - (blur3_19347 / 2.0))), Value(((y_19346 - (num(up6_19339) * m3_19344)) - num(H6_19341))), add(W8_19340, Value(blur3_19347)), H6_19341}; invoke(t36625, NM(235), SITE(23392), t36626, uint32_t(4)); }); });
(void)({ const Value t36627 = fill_19342; set(c2_17714->v, NM(49), t36627, SITE(23393)); t36627; });
(void)({ const Value t36628 = c2_17714->v; invoke(t36628, NM(143), SITE(23394), nullptr, uint32_t(0)); });
(void)({ const Value t36629 = rim4_19343; set(c2_17714->v, NM(140), t36629, SITE(23395)); t36629; });
(void)({ const double t36630 = 1.0; set(c2_17714->v, NM(144), Value(t36630), SITE(23396)); t36630; });
(void)({ const Value t36631 = c2_17714->v; invoke(t36631, NM(145), SITE(23397), nullptr, uint32_t(0)); });
return listed({x_19345, Value(({ double t36632 = (y_19346 - (num(up6_19339) * m3_19344)); (t36632 - (num(H6_19341) / 2.0)); }))});
}
Value w2105(const Call& c) { (void)c; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17716 = c.fn->held_()[4]; Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2105(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_17735, dz_17727, PX_17750, PY_17751, world_17716, smear_17812, line8_17807, c2_17714, carX_17745, s2_17737, yh_17747, H0_17744)); }
// function 52477
Value w2210(const Call& c) { (void)c;   Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19930 = c[0]; 
return ({ const Value t37974 = get(element(RG_17728->v, q2_19930), NM(439), SITE(24237)); !truthy(t37974) ? t37974 : get(element(RG_17728->v, q2_19930), NM(400), SITE(24238)); });
}
// inTown2 54935
Value f2248(Value X_20124, Box* near13_17854) { 
return ({ const Value t38100 = near13_17854->v; ({ const Value t38101[] = {Value(function(w2249, "", 1, {X_20124}, 2))}; invoke(t38100, NM(8), SITE(24303), t38101, uint32_t(1)); }); });
}
// function 61307
Value w2449(const Call& c) { (void)c;   const double a2_21429 = num(c.fn->held_()[0]); const double e_21433 = num(c.fn->held_()[1]); const double b_21430 = num(c.fn->held_()[2]); const double h4_21432 = num(c.fn->held_()[3]); const double W8_21431 = num(c.fn->held_()[4]);  Value __21434 = c[0]; Value k_21435 = c[1]; 
return listed({listed({Value(((a2_21429 - 0.4) + ((e_21433 * num(add(k_21435, Value(1.0)))) / 5.0))), Value((b_21430 + ((h4_21432 * num(add(k_21435, Value(1.0)))) / 5.0)))}), listed({Value((((a2_21429 + W8_21431) + 0.4) - ((e_21433 * num(add(k_21435, Value(1.0)))) / 5.0))), Value((b_21430 + ((h4_21432 * num(add(k_21435, Value(1.0)))) / 5.0)))})});
}
// function 61314
Value w2451(const Call& c) { (void)c;   const double w_21417 = num(c.fn->held_()[0]); const double g_21425 = num(c.fn->held_()[1]);  Value b_21437 = c[0]; 
return listed({listed({Value(((w_21417 - g_21425) + 0.7)), b_21437}), listed({Value((w_21417 - 0.7)), b_21437})});
}
// function 65929
Value w2499(const Call& c) { Globals& G = *now_; (void)c;   const double H6_21775 = num(c.fn->held_()[0]); const double W8_21773 = num(c.fn->held_()[1]); Box* g_21770 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_21787 = c.fn->held_()[3];  Value K3_21795 = c[0]; Value P15_21796 = c[1]; 
return ({ const Value t41667 = P15_21796; ({ const Value t41668[] = {listed({listed({listed({Value(0.0), Value((H6_21775 * 0.7))}), listed({Value(W8_21773), Value((H6_21775 * 0.7))})})}), ({ const Value t41669 = K3_21795; ({ const Value t41670[] = {({ const Value t41671[] = {K3_21795, Value(double(i32(num(g_21770->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1814, undefined, t41671, uint32_t(3)); }), Value((0.8 * num(l_21787)))}; invoke(t41669, NM(198), SITE(26618), t41670, uint32_t(2)); }); }), Value(1.2)}; invoke(t41667, NM(213), SITE(26619), t41668, uint32_t(3)); }); });
}
// path4 68367
Value f2563(Value c2_22149, Value top2_22163, Value y12_22166) { 
(void)({ const Value t42555 = c2_22149; invoke(t42555, NM(141), SITE(27155), nullptr, uint32_t(0)); });
(void)({ const Value t42556 = c2_22149; ({ const Value t42557[] = {element(element(top2_22163, 0.0), 0.0), y12_22166}; invoke(t42556, NM(148), SITE(27156), t42557, uint32_t(2)); }); });
for (Walk t42558(top2_22163); t42558.next();) { const Value t42559 = listOf(t42558.now()); Value x_22183 = element(t42559, 0.0); Value y_22184 = element(t42559, 1.0);
(void)({ const Value t42560 = c2_22149; ({ const Value t42561[] = {x_22183, y_22184}; invoke(t42560, NM(147), SITE(27157), t42561, uint32_t(2)); }); });
}
(void)({ const Value t42562 = c2_22149; ({ const Value t42563[] = {element(({ const Value t42564 = top2_22163; ({ const Value t42565[] = {Value((-1.0))}; invoke(t42564, NM(6), SITE(27158), t42565, uint32_t(1)); }); }), 0.0), y12_22166}; invoke(t42562, NM(147), SITE(27159), t42563, uint32_t(2)); }); });
(void)({ const Value t42566 = c2_22149; invoke(t42566, NM(146), SITE(27160), nullptr, uint32_t(0)); });
return undefined;
}
// road2 68529
Value w2572(const Call& c) { Globals& G = *now_; (void)c;     Value K_22295 = c[0]; const Value t42792 = c[1]; needObject(t42792); Value A3_22296 = get(t42792, NM(1369), SITE(27312)); Value N8_22297 = get(t42792, NM(155), SITE(27313)); Value M7_22298 = get(t42792, NM(1283), SITE(27314)); Value X02_22299 = get(t42792, NM(99), SITE(27315)); Value dX_22300 = get(t42792, NM(1280), SITE(27316)); Value P14_22301 = get(t42792, NM(614), SITE(27317)); 
const Value t42793 = K_22295; needObject(t42793); Value c2_22302 = get(t42793, NM(110), SITE(27318)); Value css11_22303 = get(t42793, NM(198), SITE(27319)); Value mixc14_22304 = get(t42793, NM(199), SITE(27320)); Value L2_22305 = get(t42793, NM(154), SITE(27321)); Value PX_22306 = get(t42793, NM(268), SITE(27322)); Value PY_22307 = get(t42793, NM(269), SITE(27323)); Value world_22308 = get(t42793, NM(101), SITE(27324)); Value sandy2_22309 = get(K_22295, NM(342), SITE(27325)); Value wet6_22310 = get(get(K_22295, NM(102), SITE(27326)), NM(468), SITE(27327)); Value base9_22311 = ({ const Value t42794[] = {sandy2_22309, get(L2_22305, NM(63), SITE(27328)), Value((0.25 * num(get(L2_22305, NM(189), SITE(27329)))))}; call(mixc14_22304, undefined, t42794, uint32_t(3)); }); Value X12_22312 = add(X02_22299, Value((num(M7_22298) * num(dX_22300)))); Value sd_22313 = get(world_22308, NM(86), SITE(27330));
(void)({ N8_22297; undefined; });
Value has8_22315 = ({ const Value t42797 = get(({ Value t42795 = get(K_22295, NM(351), SITE(27331)); element(t42795, get(K_22295, NM(352), SITE(27332))); }), NM(446), SITE(27333)); truthy(t42797) ? t42797 : get(({ Value t42796 = get(K_22295, NM(351), SITE(27334)); element(t42796, get(K_22295, NM(354), SITE(27335))); }), NM(446), SITE(27336)); });
if (truthy(has8_22315)) {
{
Value a2_22322 = null;

{ double i_22338 = 0.0;
for (; less(Value(i_22338), M7_22298, 2); (void)(i_22338 = (i_22338 + 2.0))) {
{
Value X_22339 = add(X02_22299, Value((i_22338 * num(dX_22300)))); bool g_22340 = f2573(X_22339, world_22308, K_22295);
if ((g_22340 && equal(a2_22322, null))) {
(void)(a2_22322 = X_22339);
}
if ((!g_22340 && !equal(a2_22322, null))) {
{
(void)f2575(a2_22322, X_22339, dX_22300, c2_22302, X02_22299, M7_22298, PX_22306, A3_22296, K_22295, css11_22303, mixc14_22304, base9_22311, L2_22305, sd_22313, PY_22307, world_22308);
(void)(a2_22322 = null);
}
}
}
} }
if (!equal(a2_22322, null)) {
(void)f2575(a2_22322, X12_22312, dX_22300, c2_22302, X02_22299, M7_22298, PX_22306, A3_22296, K_22295, css11_22303, mixc14_22304, base9_22311, L2_22305, sd_22313, PY_22307, world_22308);
}
}
}
double dryness_22317 = ({ double t42802 = (truthy(({ const Value t42801 = get(({ Value t42799 = get(K_22295, NM(351), SITE(27337)); element(t42799, get(K_22295, NM(352), SITE(27338))); }), NM(458), SITE(27339)); truthy(t42801) ? t42801 : get(({ Value t42800 = get(K_22295, NM(351), SITE(27340)); element(t42800, get(K_22295, NM(354), SITE(27341))); }), NM(458), SITE(27342)); })) ? 1.0 : 0.55); (t42802 * (1.0 - (0.7 * num(wet6_22310)))); });
for (Walk t42803(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t42803.next();) { const Value t42804 = listOf(t42803.now()); Value side7_22341 = element(t42804, 0.0); Value off3_22342 = element(t42804, 1.0); Value w0_22343 = element(t42804, 2.0);
{
(void)({ const Value t42805 = c2_22302; invoke(t42805, NM(141), SITE(27343), nullptr, uint32_t(0)); });
Value l_22344 = Value(array());
{ double X_22345 = (std::floor((num(X02_22299) / 3.0)) * 3.0);
for (; ({ double t42807 = X_22345; less(Value(t42807), add(X12_22312, Value(3.0)), 2); }); (void)(X_22345 = (X_22345 + 3.0))) {
{
double k_22346 = double(i32(num(({ const Value t42808[] = {Value(((X_22345 - num(X02_22299)) / num(dX_22300))), Value(0.0), M7_22298}; call(G.clamp_25, undefined, t42808, uint32_t(3)); }))) | i32(0.0)); double q2_22347 = (Jmax(0.0, ({ double t42811 = (0.35 + (0.9 * num(({ const Value t42809[] = {sd_22313, Value((less(side7_22341, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_22345 / 26.0))}; call(G.noise_30, undefined, t42809, uint32_t(3)); })))); (t42811 + (0.8 * Jmax(0.0, num(({ const Value t42810[] = {sd_22313, Value(1835.0), Value((X_22345 / 210.0))}; call(G.noise_30, undefined, t42810, uint32_t(3)); }))))); })) * dryness_22317); Value z_22348 = (less(side7_22341, Value(0.0), 1) ? add(element(A3_22296, k_22346), w0_22343) : off3_22342);
(void)({ const Value t42812 = l_22344; ({ const Value t42813[] = {listed({Value(X_22345), z_22348, Value(q2_22347)})}; invoke(t42812, NM(5), SITE(27344), t42813, uint32_t(1)); }); });
}
} }
(void)({ const Value t42814 = l_22344; ({ const Value t42815[] = {Value(function(w2576, "", 2, {c2_22302, PX_22306, PY_22307, world_22308}, 2))}; invoke(t42814, NM(12), SITE(27345), t42815, uint32_t(1)); }); });
{ double i_22352 = (num(lengthOf(l_22344, SITE(27346))) - 1.0);
for (; (i_22352 >= 0.0); (i_22352 = (i_22352 - 1.0))) {
{
const Value t42817 = listOf(element(l_22344, i_22352)); Value X_22353 = element(t42817, 0.0); Value z_22354 = element(t42817, 1.0); Value q2_22355 = element(t42817, 2.0);
(void)({ const Value t42818 = c2_22302; ({ const Value t42819[] = {({ const Value t42820[] = {X_22353, Value((num(z_22354) - (num(side7_22341) * num(add(Value((num(q2_22355) * 1.3)), w0_22343)))))}; call(PX_22306, undefined, t42820, uint32_t(2)); }), f2574(X_22353, Value((num(z_22354) - (num(side7_22341) * num(add(Value((num(q2_22355) * 1.3)), w0_22343))))), PY_22307, world_22308)}; invoke(t42818, NM(147), SITE(27347), t42819, uint32_t(2)); }); });
}
} }
(void)({ const Value t42821 = c2_22302; invoke(t42821, NM(146), SITE(27348), nullptr, uint32_t(0)); });
(void)({ const Value t42823 = ({ const Value t42822[] = {base9_22311, Value(0.82)}; call(css11_22303, undefined, t42822, uint32_t(2)); }); set(c2_22302, NM(49), t42823, SITE(27349)); t42823; });
(void)({ const Value t42824 = c2_22302; invoke(t42824, NM(143), SITE(27350), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t42827 = ({ const Value t42826 = get(({ Value t42825 = get(K_22295, NM(351), SITE(27351)); element(t42825, get(K_22295, NM(352), SITE(27352))); }), NM(458), SITE(27353)); !truthy(t42826) ? t42826 : Value(less(get(get(K_22295, NM(102), SITE(27354)), NM(293), SITE(27355)), Value(4.4), 1)); }); !truthy(t42827) ? t42827 : Value(less(wet6_22310, Value(0.2), 0)); }))) {
{
(void)({ const Value t42831 = ({ const Value t42828[] = {({ const Value t42829[] = {base9_22311, G.WHITE10_1986, Value(0.2)}; call(mixc14_22304, undefined, t42829, uint32_t(3)); }), Value((0.16 * num(({ const Value t42830[] = {Value(((num(get(get(K_22295, NM(102), SITE(27356)), NM(293), SITE(27357))) - 4.0) / 4.0))}; call(G.clamp_25, undefined, t42830, uint32_t(1)); }))))}; call(css11_22303, undefined, t42828, uint32_t(2)); }); set(c2_22302, NM(140), t42831, SITE(27358)); t42831; });
(void)({ const double t42832 = 1.6; set(c2_22302, NM(144), Value(t42832), SITE(27359)); t42832; });
(void)({ const Value t42833 = c2_22302; invoke(t42833, NM(141), SITE(27360), nullptr, uint32_t(0)); });
{ double e_22356 = 0.0;
for (; (e_22356 < 14.0); (e_22356 = (e_22356 + 1.0))) {
{
double v_22357 = (({ double t42836 = Jsign(({ const double t42835 = (-num(get(get(K_22295, NM(102), SITE(27361)), NM(245), SITE(27362)))); truthy(t42835) ? t42835 : (-1.0); })); (t42836 * num(get(get(K_22295, NM(102), SITE(27363)), NM(293), SITE(27364)))); }) * 1.6); double L__22358 = (num(X12_22312) - num(X02_22299)); Value X_22359 = add(X02_22299, Value(Jmod((Jmod(({ double t42837 = ((e_22356 * 7.77) * 13.0); (t42837 + (num(get(K_22295, NM(105), SITE(27365))) * v_22357)); }), L__22358) + L__22358), L__22358))); double z_22360 = (25.5 + (9.0 * num(({ const Value t42838[] = {Value(e_22356), Value(5.0)}; call(G.hash_29, undefined, t42838, uint32_t(2)); }))));
{ double q2_22361 = 0.0;
for (; (q2_22361 <= 6.0); (q2_22361 = (q2_22361 + 1.0))) {
(void)({ const Value t42840 = c2_22302; const Value t42841 = element(t42840, (truthy(q2_22361) ? TX(89) : TX(90))); ({ const Value t42842[] = {({ const Value t42843[] = {add(X_22359, Value((q2_22361 * 1.2))), Value((z_22360 + (0.5 * std::sin(({ double t42845 = ({ double t42844 = q2_22361; (t42844 + e_22356); }); (t42845 + (num(get(K_22295, NM(105), SITE(27366))) * 2.0)); })))))}; call(PX_22306, undefined, t42843, uint32_t(2)); }), Value((num(f2574(X_22359, Value(z_22360), PY_22307, world_22308)) - 1.0))}; call(t42841, t42840, t42842, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t42846 = c2_22302; invoke(t42846, NM(145), SITE(27367), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hung2 68872
Value f2592(Value S37_22491, double x_22492, double y_22493, double w_22494, double n3_22495, Value cols_22496, double h4_22497) { Globals& G = *now_; if (missing(h4_22497)) h4_22497 = 0.8; 
const Value t43078 = S37_22491; needObject(t43078); Value P14_22498 = get(t43078, NM(614), SITE(27519)); Value mat5_22499 = get(t43078, NM(206), SITE(27520)); Value K_22500 = get(t43078, NM(968), SITE(27521)); Value i_22501 = get(t43078, NM(92), SITE(27522));
{ double e_22502 = 0.0;
for (; (e_22502 < n3_22495); (e_22502 = (e_22502 + 1.0))) {
{
double a2_22503 = ((x_22492 - (w_22494 / 2.0)) + ((w_22494 * (e_22502 + 0.5)) / n3_22495)); double b_22504 = ((w_22494 / n3_22495) * 0.84); double s2_22505 = ({ double t43083 = (0.03 * std::sin(num(add(Value(({ double t43080 = (num(get(K_22500, NM(105), SITE(27523))) * 1.4); (t43080 + e_22502); })), i_22501)))); (t43083 * num(({ const Value t43081[] = {Value((num(({ const Value t43082 = get(get(K_22500, NM(102), SITE(27524)), NM(245), SITE(27525)); truthy(t43082) ? t43082 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp_25, undefined, t43081, uint32_t(3)); }))); }); double hh_22506 = (h4_22497 * (0.8 + (0.35 * num(({ const Value t43084[] = {i_22501, Value(e_22502), Value(7.0)}; call(G.hash_29, undefined, t43084, uint32_t(3)); })))));
(void)({ const Value t43085 = P14_22498; ({ const Value t43086[] = {listed({listed({Value((a2_22503 - (b_22504 / 2.0))), Value(y_22493)}), listed({Value(((a2_22503 - (b_22504 / 2.0)) + s2_22505)), Value((y_22493 - hh_22506))}), listed({Value(((a2_22503 + (b_22504 / 2.0)) + s2_22505)), Value((y_22493 - hh_22506))}), listed({Value((a2_22503 + (b_22504 / 2.0))), Value(y_22493)})}), ({ const Value t43087[] = {element(cols_22496, ({ double t43088 = double(i32(num(add(Value((e_22502 * 3.0)), i_22501))) & i32(1023.0)); Jmod(t43088, num(lengthOf(cols_22496, SITE(27526)))); }))}; call(mat5_22499, undefined, t43087, uint32_t(1)); })}; invoke(t43085, NM(211), SITE(27527), t43086, uint32_t(2)); }); });
}
} }
return undefined;
}
// strip4 69991
Value f2643(Value l_22843, double a2_22844, double b_22845, Value c2_22792) { 
(void)({ const Value t43769 = c2_22792; invoke(t43769, NM(141), SITE(27938), nullptr, uint32_t(0)); });
for (Walk t43770(l_22843); t43770.next();) { Value q2_22846 = t43770.now();
{
(void)({ const Value t43771 = q2_22846; ({ const Value t43772[] = {Value(function(w2644, "", 2, {c2_22792, q2_22846, Value(a2_22844)}, 2))}; invoke(t43771, NM(12), SITE(27939), t43772, uint32_t(1)); }); });
{ double i_22849 = (num(lengthOf(q2_22846, SITE(27940))) - 1.0);
for (; (i_22849 >= 0.0); (i_22849 = (i_22849 - 1.0))) {
(void)({ const Value t43774 = c2_22792; ({ const Value t43775[] = {element(element(q2_22846, i_22849), 0.0), ({ Value t43779 = element(element(q2_22846, i_22849), 1.0); add(t43779, Value(({ double t43778 = Jmin(num(element(element(q2_22846, i_22849), 3.0)), 11.0); (t43778 * (truthy(({ const double t43777 = i_22849; !truthy(t43777) ? Value(t43777) : Value(({ double t43776 = i_22849; (t43776 < (num(lengthOf(q2_22846, SITE(27941))) - 1.0)); })); })) ? b_22845 : 0.0)); }))); })}; invoke(t43774, NM(147), SITE(27942), t43775, uint32_t(2)); }); });
} }
(void)({ const Value t43780 = c2_22792; invoke(t43780, NM(146), SITE(27943), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72297
Value w2714(const Call& c) { (void)c;   const Value css11_23515 = c.fn->held_()[0]; const Value mixc14_23516 = c.fn->held_()[1]; const Value tone3_23517 = c.fn->held_()[2]; const Value z_23506 = c.fn->held_()[3]; const Value L2_23514 = c.fn->held_()[4];  Value q2_23523 = c[0]; 
return ({ const Value t45262[] = {({ const Value t45263[] = {({ const Value t45264[] = {z_23506, ({ const Value t45265 = L2_23514; ({ const Value t45266[] = {q2_23523}; invoke(t45265, NM(237), SITE(28830), t45266, uint32_t(1)); }); })}; call(tone3_23517, undefined, t45264, uint32_t(2)); }), get(L2_23514, NM(63), SITE(28831)), Value((0.1 + (0.42 * (1.0 - num(get(L2_23514, NM(231), SITE(28832)))))))}; call(mixc14_23516, undefined, t45263, uint32_t(3)); })}; call(css11_23515, undefined, t45262, uint32_t(1)); });
}
// canal 78259
Value f2810(Value K_24409) { Globals& G = *now_; 
const Value t47177 = K_24409; needObject(t47177); Value c2_24410 = get(t47177, NM(110), SITE(29837)); Value css11_24411 = get(t47177, NM(198), SITE(29838)); Value mixc14_24412 = get(t47177, NM(199), SITE(29839)); Value L2_24413 = get(t47177, NM(154), SITE(29840)); Value PX_24414 = get(t47177, NM(268), SITE(29841)); Value PY_24415 = get(t47177, NM(269), SITE(29842)); Value world_24416 = get(t47177, NM(101), SITE(29843)); Value box10_24417 = get(t47177, NM(212), SITE(29844)); Value right_24418 = get(t47177, NM(272), SITE(29845)); Value f3_24419 = get(t47177, NM(166), SITE(29846)); Value dz_24420 = get(t47177, NM(257), SITE(29847)); double st4_24421 = 8.0; double z1_24422 = 79.0; double z0_24423 = 56.5; double m3_24424 = (num(f3_24419) / num(add(Value(z1_24422), dz_24420))); double a2_24425 = (std::floor((({ Value t47180 = get(K_24409, NM(64), SITE(29848)); (num(t47180) - (({ Value t47179 = ({ const Value t47178[] = {get(K_24409, NM(64), SITE(29849)), Value(z1_24422)}; call(PX_24414, undefined, t47178, uint32_t(2)); }); (num(t47179) - num(get(box10_24417, NM(0), SITE(29850)))); }) / m3_24424)); }) / st4_24421)) - 2.0); double b_24426 = (std::ceil((num(({ Value t47182 = get(K_24409, NM(64), SITE(29851)); add(t47182, Value(((num(right_24418) - num(({ const Value t47181[] = {get(K_24409, NM(64), SITE(29852)), Value(z1_24422)}; call(PX_24414, undefined, t47181, uint32_t(2)); }))) / m3_24424))); })) / st4_24421)) + 2.0);
Box* l_24429 = box(Value(array()));
Value water5_24430 = (truthy(get(L2_24413, NM(295), SITE(29856))) ? ({ const Value t47183[] = {get(L2_24413, NM(246), SITE(29853)), get(L2_24413, NM(38), SITE(29854)), Value(0.35)}; call(mixc14_24412, undefined, t47183, uint32_t(3)); }) : get(L2_24413, NM(246), SITE(29855)));

{ double i_24439 = a2_24425;
for (; (i_24439 <= b_24426); (i_24439 = (i_24439 + 1.0))) {
{
double X_24440 = (i_24439 * st4_24421);
if (f2812(X_24440, K_24409)) {
(void)({ const Value t47185 = l_24429->v; ({ const Value t47186[] = {Value(X_24440)}; invoke(t47185, NM(5), SITE(29857), t47186, uint32_t(1)); }); });
} else {
(void)f2813(l_24429, c2_24410, PX_24414, z1_24422, PY_24415, z0_24423, css11_24411, mixc14_24412, water5_24430, L2_24413, K_24409, world_24416);
}
}
} }
(void)f2813(l_24429, c2_24410, PX_24414, z1_24422, PY_24415, z0_24423, css11_24411, mixc14_24412, water5_24430, L2_24413, K_24409, world_24416);
(void)({ const Value t47187 = c2_24410; invoke(t47187, NM(141), SITE(29858), nullptr, uint32_t(0)); });
{ double e_24441 = 0.0;
for (; (e_24441 < 3.0); (e_24441 = (e_24441 + 1.0))) {
{
double z_24442 = (75.0 - (e_24441 * 6.0)); double m22_24443 = (num(f3_24419) / num(add(Value(z_24442), dz_24420)));
{ double i_24444 = (a2_24425 * 3.0);
for (; (i_24444 <= (b_24426 * 3.0)); (i_24444 = (i_24444 + 1.0))) {
{
double X_24445 = ((num(({ double t47191 = i_24444; add(Value(t47191), ({ const Value t47190[] = {get(world_24416, NM(86), SITE(29859)), Value((1680.0 + e_24441)), Value(i_24444)}; call(G.hash_29, undefined, t47190, uint32_t(3)); })); })) * st4_24421) / 3.0); Value n3_24446 = ({ const Value t47192[] = {get(world_24416, NM(86), SITE(29860)), Value((1683.0 + e_24441)), Value((X_24445 / 26.0))}; call(G.noise_30, undefined, t47192, uint32_t(3)); });
if ((less(n3_24446, Value(0.12), 0) || !f2812(X_24445, K_24409))) {
continue;
}
Value x_24447 = ({ const Value t47193[] = {Value(X_24445), Value(z_24442)}; call(PX_24414, undefined, t47193, uint32_t(2)); }); Value y_24448 = ({ const Value t47194[] = {f2811(Value(X_24445), K_24409, world_24416), Value(z_24442)}; call(PY_24415, undefined, t47194, uint32_t(2)); }); double w_24449 = ((0.3 + (0.3 * num(({ const Value t47195[] = {get(world_24416, NM(86), SITE(29861)), Value(1686.0), Value(i_24444), Value(e_24441)}; call(G.hash_29, undefined, t47195, uint32_t(4)); })))) * m22_24443);
(void)({ const Value t47196 = c2_24410; ({ const Value t47197[] = {add(x_24447, Value(w_24449)), y_24448}; invoke(t47196, NM(148), SITE(29862), t47197, uint32_t(2)); }); });
(void)({ const Value t47198 = c2_24410; ({ const Value t47199[] = {x_24447, y_24448, Value(w_24449), Value(Jmax(0.7, (w_24449 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t47198, NM(142), SITE(29863), t47199, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t47204 = ({ const Value t47200[] = {({ const Value t47201[] = {({ const Value t47202 = L2_24413; ({ const Value t47203[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t47202, NM(237), SITE(29864), t47203, uint32_t(1)); }); }), get(L2_24413, NM(63), SITE(29865)), Value(0.15)}; call(mixc14_24412, undefined, t47201, uint32_t(3)); })}; call(css11_24411, undefined, t47200, uint32_t(1)); }); set(c2_24410, NM(49), t47204, SITE(29866)); t47204; });
(void)({ const Value t47205 = c2_24410; invoke(t47205, NM(143), SITE(29867), nullptr, uint32_t(0)); });
return undefined;
}
// function 84000
Value w2930(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_25516 = c.fn->held_()[0];  Value e_25519 = c[0]; 
return ({ Obj* t49741 = object(3); copyInto(t49741, e_25519); t49741->put(NM(718), ({ const Value t49742[] = {Value(((num(get(e_25519, NM(6), SITE(31310))) - num(s2_25516)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp_25, undefined, t49742, uint32_t(3)); })); t49741->put(NM(883), Value(({ Value t49743 = get(e_25519, NM(883), SITE(31311)); (num(t49743) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_25519, NM(6), SITE(31312))) - num(s2_25516)))) / 8.0)))); }))); Value{t49741}; });
}
// seen2 85952
bool f2994(Value X_26014, Value z_26015, Value pad2_26016, Value K_25996, Value Q_25997) { if (missing(pad2_26016)) pad2_26016 = Value(9.0); 
Value x_26017 = ({ const Value t50831 = K_25996; ({ const Value t50832[] = {X_26014, z_26015}; invoke(t50831, NM(268), SITE(32060), t50832, uint32_t(2)); }); });
return (((less(x_26017, Value(({ Value t50834 = get(get(K_25996, NM(212), SITE(32061)), NM(0), SITE(32062)); (num(t50834) - ({ double t50833 = (num(pad2_26016) * num(get(K_25996, NM(166), SITE(32063)))); (t50833 / num(add(z_26015, get(K_25996, NM(257), SITE(32064))))); })); })), 1) && less(x_26017, ({ Value t50836 = get(K_25996, NM(272), SITE(32065)); add(t50836, Value(({ double t50835 = (num(pad2_26016) * num(get(K_25996, NM(166), SITE(32066)))); (t50835 / num(add(z_26015, get(K_25996, NM(257), SITE(32067))))); }))); }), 0)) && less(X_26014, add(({ const Value t50837 = Q_25997; ({ const Value t50838[] = {z_26015}; invoke(t50837, NM(75), SITE(32068), t50838, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_26014, Value((num(({ const Value t50839 = Q_25997; ({ const Value t50840[] = {z_26015}; invoke(t50839, NM(76), SITE(32069), t50840, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w2994(const Call& c) { (void)c; const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; return Value(f2994(c[0], c[1], c[2], K_25996, Q_25997)); }
// function 86109
Value w3021(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const Value v_26104 = c.fn->held_()[2]; const Value st4_25998 = c.fn->held_()[3]; const Value G15_26105 = c.fn->held_()[4]; const Value busy3_26003 = c.fn->held_()[5]; const Value k_26106 = c.fn->held_()[6];   
return ({ double t51028 = (less(v_26104, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25998, NM(1591), SITE(32159))) ? 1.0 : 0.0))); f3026(K_25996, Q_25997, t51028, v_26104, G15_26105, ((num(get(st4_25998, NM(1595), SITE(32160))) * num(busy3_26003)) * 0.8), k_26106); });
}
// garden 86525
Value f3069(Value K_26366, Value Q_26367, double z_26368, double share6_26369) { Globals& G = *now_; 
double G15_26370 = (9.0 + (z_26368 * 0.02)); const Value t51718 = listOf(({ const Value t51717[] = {K_26366, Value(z_26368), Value(10.0)}; call(G.span3_2576, undefined, t51717, uint32_t(3)); })); Value x02_26371 = element(t51718, 0.0); Value x12_26372 = element(t51718, 1.0);
{ Box* i_26373 = box(Value(std::floor((num(x02_26371) / G15_26370))));
for (bool t51719 = false;; t51719 = true) { if (t51719) { i_26373 = box(i_26373->v); (i_26373->v = Value((num(i_26373->v) + 1.0)));
 } if (!({ Value t51720 = i_26373->v; less(t51720, Value(std::ceil((num(x12_26372) / G15_26370))), 2); })) break;
{

if (less(f3070(0.0, Q_26367, z_26368, i_26373), Value(share6_26369), 1)) {
continue;
}
double X_26375 = (num(({ Value t51721 = i_26373->v; add(t51721, f3070(1.0, Q_26367, z_26368, i_26373)); })) * G15_26370); double sd_26376 = double(i32((num(f3070(2.0, Q_26367, z_26368, i_26373)) * 9.0)) | i32(0.0)); double w_26377 = (6.0 + Jmod(sd_26376, 4.0)); double h4_26378 = (8.0 + Jmod(sd_26376, 5.0));
if ((less(Value(X_26375), add(({ const Value t51722 = Q_26367; ({ const Value t51723[] = {Value(z_26368)}; invoke(t51722, NM(75), SITE(32520), t51723, uint32_t(1)); }); }), Value(8.0)), 0) || (X_26375 > (num(({ const Value t51724 = Q_26367; ({ const Value t51725[] = {Value(z_26368)}; invoke(t51724, NM(76), SITE(32521), t51725, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t51726[] = {K_26366, glue({TX(2132), Value(w_26377), TX(477), Value(h4_26378), TX(477), Value(sd_26376)}), Value((w_26377 * 1.5)), Value((-0.3)), Value(((h4_26378 * 1.25) + 1.0)), ({ const Value t51727 = K_26366; ({ const Value t51728[] = {Value(X_26375), Value(z_26368)}; invoke(t51727, NM(268), SITE(32522), t51728, uint32_t(2)); }); }), ({ const Value t51729 = K_26366; ({ const Value t51730[] = {({ const Value t51731 = Q_26367; ({ const Value t51732[] = {Value(X_26375)}; invoke(t51731, NM(342), SITE(32523), t51732, uint32_t(1)); }); }), Value(z_26368)}; invoke(t51729, NM(269), SITE(32524), t51730, uint32_t(2)); }); }), Value(({ Value t51733 = get(K_26366, NM(166), SITE(32525)); (num(t51733) / num(add(Value(z_26368), get(K_26366, NM(257), SITE(32526))))); })), Value(function(w3071, "", 1, {Value(w_26377), Value(h4_26378), Value(sd_26376)}, 2))}; call(G.lay_5860, undefined, t51726, uint32_t(9)); });
}
} }
return undefined;
}
// pools2 86695
Value f3085(Value K_26503, Value Q_26504, double z_26505) { Globals& G = *now_; 
if (truthy(get(K_26503, NM(1574), SITE(32735)))) {
{
(void)({ const Value t52092 = K_26503; ({ const Value t52093[] = {TX(2138), made(SHAPE(470), {Value(z_26505)})}; invoke(t52092, NM(1574), SITE(32736), t52093, uint32_t(2)); }); });
return undefined;
}
}
double G15_26506 = 90.0; const Value t52095 = listOf(({ const Value t52094[] = {K_26503, Value(z_26505), Value(30.0)}; call(G.span3_2576, undefined, t52094, uint32_t(3)); })); Value x02_26507 = element(t52095, 0.0); Value x12_26508 = element(t52095, 1.0);
{ double i_26509 = std::floor((num(x02_26507) / G15_26506));
for (; ({ double t52097 = i_26509; (t52097 <= std::ceil((num(x12_26508) / G15_26506))); }); (i_26509 = (i_26509 + 1.0))) {
{
if (less(({ const Value t52098[] = {get(Q_26504, NM(86), SITE(32737)), Value(7660.0), Value(i_26509)}; call(G.hash_29, undefined, t52098, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_26510 = ((i_26509 + 0.5) * G15_26506); double m3_26511 = ({ Value t52099 = get(K_26503, NM(166), SITE(32738)); (num(t52099) / num(add(Value(z_26505), get(K_26503, NM(257), SITE(32739))))); }); Value x_26512 = ({ const Value t52100 = K_26503; ({ const Value t52101[] = {Value(X_26510), Value(z_26505)}; invoke(t52100, NM(268), SITE(32740), t52101, uint32_t(2)); }); }); Value y_26513 = ({ const Value t52102 = K_26503; ({ const Value t52103[] = {({ const Value t52104 = Q_26504; ({ const Value t52105[] = {Value(X_26510)}; invoke(t52104, NM(342), SITE(32741), t52105, uint32_t(1)); }); }), Value(z_26505)}; invoke(t52102, NM(269), SITE(32742), t52103, uint32_t(2)); }); }); double w_26514 = (16.0 + (12.0 * num(({ const Value t52106[] = {get(Q_26504, NM(86), SITE(32743)), Value(7661.0), Value(i_26509)}; call(G.hash_29, undefined, t52106, uint32_t(3)); }))));
if ((less(Value((X_26510 - w_26514)), ({ const Value t52107 = Q_26504; ({ const Value t52108[] = {Value(z_26505)}; invoke(t52107, NM(75), SITE(32744), t52108, uint32_t(1)); }); }), 0) || less(Value((X_26510 + w_26514)), ({ const Value t52109 = Q_26504; ({ const Value t52110[] = {Value(z_26505)}; invoke(t52109, NM(76), SITE(32745), t52110, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_26515 = ({ const Value t52112 = ({ Value t52111 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t52111, double(i32(Jmod(i_26509, 3.0)) & i32(3.0))); }); truthy(t52112) ? t52112 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_26516 = (0.5 + (0.12 * std::sin(({ double t52113 = (num(get(K_26503, NM(105), SITE(32746))) * 0.4); (t52113 + i_26509); }))));
(void)({ Value t52119 = get(K_26503, NM(110), SITE(32749)); ({ const Value t52118 = ({ const Value t52114 = K_26503; ({ const Value t52115[] = {({ const Value t52116 = K_26503; ({ const Value t52117[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_26515, Value((a2_26516 * 0.6))}; invoke(t52116, NM(199), SITE(32747), t52117, uint32_t(3)); }); })}; invoke(t52114, NM(198), SITE(32748), t52115, uint32_t(1)); }); }); set(t52119, NM(49), t52118, SITE(32750)); t52118; }); });
(void)({ const Value t52120 = get(K_26503, NM(110), SITE(32751)); invoke(t52120, NM(141), SITE(32752), nullptr, uint32_t(0)); });
(void)({ const Value t52121 = get(K_26503, NM(110), SITE(32753)); ({ const Value t52122[] = {x_26512, y_26513, Value((w_26514 * m3_26511)), Value(Jmax(1.5, (2.2 * m3_26511))), Value(0.0), Value(0.0), Value(G.TAU46_2572)}; invoke(t52121, NM(142), SITE(32754), t52122, uint32_t(7)); }); });
(void)({ const Value t52123 = get(K_26503, NM(110), SITE(32755)); invoke(t52123, NM(143), SITE(32756), nullptr, uint32_t(0)); });
(void)({ Value t52129 = get(K_26503, NM(110), SITE(32759)); ({ const Value t52128 = ({ const Value t52124 = K_26503; ({ const Value t52125[] = {({ const Value t52126 = K_26503; ({ const Value t52127[] = {col_26515, G.WHITE18_2573, Value(0.4)}; invoke(t52126, NM(199), SITE(32757), t52127, uint32_t(3)); }); }), Value(0.7)}; invoke(t52124, NM(198), SITE(32758), t52125, uint32_t(2)); }); }); set(t52129, NM(140), t52128, SITE(32760)); t52128; }); });
(void)({ const double t52130 = 0.8; set(get(K_26503, NM(110), SITE(32761)), NM(144), Value(t52130), SITE(32762)); t52130; });
(void)({ const Value t52131 = get(K_26503, NM(110), SITE(32763)); invoke(t52131, NM(145), SITE(32764), nullptr, uint32_t(0)); });
(void)({ const Value t52132[] = {K_26503, x_26512, y_26513, Value(((w_26514 * m3_26511) * 1.6)), col_26515, Value((0.3 * a2_26516))}; call(G.glow2_2079, undefined, t52132, uint32_t(6)); });
}
} }
return undefined;
}
// molten 86749
Value f3089(Value K_26544, Value Q_26545, double z_26546) { Globals& G = *now_; 
if (truthy(get(K_26544, NM(1574), SITE(32810)))) {
{
(void)({ const Value t52209 = K_26544; ({ const Value t52210[] = {TX(2140), made(SHAPE(470), {Value(z_26546)})}; invoke(t52209, NM(1574), SITE(32811), t52210, uint32_t(2)); }); });
return undefined;
}
}
const Value t52211 = K_26544; needObject(t52211); Value c2_26547 = get(t52211, NM(110), SITE(32812)); Value time_26548 = get(t52211, NM(105), SITE(32813)); const Value t52213 = listOf(({ const Value t52212[] = {K_26544, Value(z_26546), Value(9.0)}; call(G.span3_2576, undefined, t52212, uint32_t(3)); })); Value x02_26549 = element(t52213, 0.0); Value x12_26550 = element(t52213, 1.0); double a2_26551 = Jmax(num(x02_26549), num(add(({ const Value t52214 = Q_26545; ({ const Value t52215[] = {Value(z_26546)}; invoke(t52214, NM(75), SITE(32814), t52215, uint32_t(1)); }); }), Value(6.0)))); double b_26552 = Jmin(num(x12_26550), (num(({ const Value t52216 = Q_26545; ({ const Value t52217[] = {Value(z_26546)}; invoke(t52216, NM(76), SITE(32815), t52217, uint32_t(1)); }); })) - 6.0));
if ((b_26552 <= a2_26551)) {
return undefined;
}
double m3_26554 = ({ Value t52218 = get(K_26544, NM(166), SITE(32816)); (num(t52218) / num(add(Value(z_26546), get(K_26544, NM(257), SITE(32817))))); }); double h4_26555 = Jmax(2.4, (2.2 * m3_26554)); Value g_26556 = ({ const Value t52219 = c2_26547; ({ const Value t52220[] = {Value(0.0), Value((num(f3090(get(K_26544, NM(64), SITE(32818)), K_26544, Q_26545, z_26546)) - (26.0 * m3_26554))), Value(0.0), add(f3090(get(K_26544, NM(64), SITE(32819)), K_26544, Q_26545, z_26546), Value(h4_26555))}; invoke(t52219, NM(233), SITE(32820), t52220, uint32_t(4)); }); });
(void)({ const Value t52221 = g_26556; ({ const Value t52222[] = {Value(0.0), ({ const Value t52223 = K_26544; ({ const Value t52224[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t52223, NM(198), SITE(32821), t52224, uint32_t(2)); }); })}; invoke(t52221, NM(234), SITE(32822), t52222, uint32_t(2)); }); });
(void)({ const Value t52225 = g_26556; ({ const Value t52226[] = {Value(1.0), ({ const Value t52227 = K_26544; ({ const Value t52228[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t52227, NM(198), SITE(32823), t52228, uint32_t(2)); }); })}; invoke(t52225, NM(234), SITE(32824), t52226, uint32_t(2)); }); });
(void)({ const Value t52229 = g_26556; set(c2_26547, NM(49), t52229, SITE(32825)); t52229; });
(void)({ const Value t52230 = c2_26547; ({ const Value t52231[] = {({ const Value t52232 = K_26544; ({ const Value t52233[] = {Value(a2_26551), Value(z_26546)}; invoke(t52232, NM(268), SITE(32826), t52233, uint32_t(2)); }); }), Value((num(f3090(get(K_26544, NM(64), SITE(32827)), K_26544, Q_26545, z_26546)) - (26.0 * m3_26554))), Value(({ Value t52238 = ({ const Value t52234 = K_26544; ({ const Value t52235[] = {Value(b_26552), Value(z_26546)}; invoke(t52234, NM(268), SITE(32828), t52235, uint32_t(2)); }); }); (num(t52238) - num(({ const Value t52236 = K_26544; ({ const Value t52237[] = {Value(a2_26551), Value(z_26546)}; invoke(t52236, NM(268), SITE(32829), t52237, uint32_t(2)); }); }))); })), Value(((26.0 * m3_26554) + h4_26555))}; invoke(t52230, NM(243), SITE(32830), t52231, uint32_t(4)); }); });
(void)({ const Value t52239 = c2_26547; invoke(t52239, NM(141), SITE(32831), nullptr, uint32_t(0)); });
(void)({ const Value t52240 = c2_26547; ({ const Value t52241[] = {({ const Value t52242 = K_26544; ({ const Value t52243[] = {Value(a2_26551), Value(z_26546)}; invoke(t52242, NM(268), SITE(32832), t52243, uint32_t(2)); }); }), f3090(Value(a2_26551), K_26544, Q_26545, z_26546)}; invoke(t52240, NM(148), SITE(32833), t52241, uint32_t(2)); }); });
(void)({ const Value t52244 = c2_26547; ({ const Value t52245[] = {({ const Value t52246 = K_26544; ({ const Value t52247[] = {Value(b_26552), Value(z_26546)}; invoke(t52246, NM(268), SITE(32834), t52247, uint32_t(2)); }); }), f3090(Value(b_26552), K_26544, Q_26545, z_26546)}; invoke(t52244, NM(147), SITE(32835), t52245, uint32_t(2)); }); });
(void)({ const Value t52248 = c2_26547; ({ const Value t52249[] = {({ const Value t52250 = K_26544; ({ const Value t52251[] = {Value(b_26552), Value(z_26546)}; invoke(t52250, NM(268), SITE(32836), t52251, uint32_t(2)); }); }), add(f3090(Value(b_26552), K_26544, Q_26545, z_26546), Value(h4_26555))}; invoke(t52248, NM(147), SITE(32837), t52249, uint32_t(2)); }); });
(void)({ const Value t52252 = c2_26547; ({ const Value t52253[] = {({ const Value t52254 = K_26544; ({ const Value t52255[] = {Value(a2_26551), Value(z_26546)}; invoke(t52254, NM(268), SITE(32838), t52255, uint32_t(2)); }); }), add(f3090(Value(a2_26551), K_26544, Q_26545, z_26546), Value(h4_26555))}; invoke(t52252, NM(147), SITE(32839), t52253, uint32_t(2)); }); });
(void)({ const Value t52258 = ({ const Value t52256 = K_26544; ({ const Value t52257[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t52256, NM(198), SITE(32840), t52257, uint32_t(1)); }); }); set(c2_26547, NM(49), t52258, SITE(32841)); t52258; });
(void)({ const Value t52259 = c2_26547; invoke(t52259, NM(143), SITE(32842), nullptr, uint32_t(0)); });
(void)({ const Value t52262 = ({ const Value t52260 = K_26544; ({ const Value t52261[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t52260, NM(198), SITE(32843), t52261, uint32_t(2)); }); }); set(c2_26547, NM(49), t52262, SITE(32844)); t52262; });
double off3_26557 = (num(time_26548) * 1.6);
{ double i_26559 = std::floor(((a2_26551 - off3_26557) / 7.0));
for (; (i_26559 < ((b_26552 - off3_26557) / 7.0)); (i_26559 = (i_26559 + 1.0))) {
{
Value r_26560 = ({ const Value t52264[] = {Value(3.0), Value(i_26559)}; call(G.hash_29, undefined, t52264, uint32_t(2)); });
if (less(r_26560, Value(0.6), 1)) {
continue;
}
double X_26561 = ((i_26559 * 7.0) + off3_26557);
if (((X_26561 < a2_26551) || ((X_26561 + 4.0) > b_26552))) {
continue;
}
(void)({ const Value t52265 = c2_26547; ({ const Value t52266[] = {({ const Value t52267 = K_26544; ({ const Value t52268[] = {Value(X_26561), Value(z_26546)}; invoke(t52267, NM(268), SITE(32845), t52268, uint32_t(2)); }); }), ({ Value t52270 = f3090(Value(X_26561), K_26544, Q_26545, z_26546); add(t52270, Value((h4_26555 * (0.2 + (0.5 * num(({ const Value t52269[] = {Value(4.0), Value(i_26559)}; call(G.hash_29, undefined, t52269, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_26560))) * m3_26554)), Value(Jmax(1.0, (0.4 * m3_26554)))}; invoke(t52265, NM(243), SITE(32846), t52266, uint32_t(4)); }); });
}
} }
return undefined;
}
// y 86756
Value f3090(Value X_26558, Value K_26544, Value Q_26545, double z_26546) { 
return ({ const Value t52271 = K_26544; ({ const Value t52272[] = {add(({ const Value t52273 = Q_26545; ({ const Value t52274[] = {X_26558}; invoke(t52273, NM(342), SITE(32847), t52274, uint32_t(1)); }); }), Value(0.4)), Value(z_26546)}; invoke(t52271, NM(269), SITE(32848), t52272, uint32_t(2)); }); });
}
// G15 86842
Value f3101(double X_26627, Value world_26615) { 
return ({ const Value t52429 = world_26615; ({ const Value t52430[] = {Value(X_26627)}; invoke(t52429, NM(344), SITE(32948), t52430, uint32_t(1)); }); });
}
// street5 91350
Value f3323(Value K_28304, double Z6_28305, double G15_28306, Value looks_28307, Value draw4_28308, Value o_28309) { Globals& G = *now_; if (missing(o_28309)) o_28309 = Value(object()); 
const Value t55922 = K_28304; needObject(t55922); Value world_28310 = get(t55922, NM(101), SITE(35148)); Value box10_28311 = get(t55922, NM(212), SITE(35149)); Value right_28312 = get(t55922, NM(272), SITE(35150)); Value PX_28313 = get(t55922, NM(268), SITE(35151)); Value PY_28314 = get(t55922, NM(269), SITE(35152)); Value f3_28315 = get(t55922, NM(166), SITE(35153)); Value dz_28316 = get(t55922, NM(257), SITE(35154)); Value s2_28317 = get(t55922, NM(64), SITE(35155)); Value around_28318 = get(t55922, NM(183), SITE(35156)); Value clearOf_28319 = get(t55922, NM(277), SITE(35157)); Value c2_28320 = get(t55922, NM(110), SITE(35158)); double m3_28321 = (num(f3_28315) / num(add(Value(Z6_28305), dz_28316))); double a2_28322 = (std::floor(((num(s2_28317) - ((({ Value t55924 = ({ const Value t55923[] = {s2_28317, Value(Z6_28305)}; call(PX_28313, undefined, t55923, uint32_t(2)); }); (num(t55924) - num(get(box10_28311, NM(0), SITE(35159)))); }) + 30.0) / m3_28321)) / G15_28306)) - 1.0); double b_28323 = std::ceil((num(add(s2_28317, Value((((num(right_28312) - num(({ const Value t55925[] = {s2_28317, Value(Z6_28305)}; call(PX_28313, undefined, t55925, uint32_t(2)); }))) + 30.0) / m3_28321)))) / G15_28306)); Value ink_28324 = ({ const Value t55926 = K_28304; ({ const Value t55927[] = {get(K_28304, NM(204), SITE(35160)), Value(0.5)}; invoke(t55926, NM(198), SITE(35161), t55927, uint32_t(2)); }); }); Value B12_28325 = get(get(get(K_28304, NM(101), SITE(35162)), NM(63), SITE(35163)), NM(956), SITE(35164)); Value sights8_28326 = ({ const Value t55928 = around_28318; ({ const Value t55929[] = {Value(function(w3324, "", 1, {}, 2))}; invoke(t55928, NM(4), SITE(35165), t55929, uint32_t(1)); }); });
(void)({ const double t55930 = 0.8; set(c2_28320, NM(144), Value(t55930), SITE(35166)); t55930; });
for (Walk t55931(({ const Value t55934 = ({ const Value t55932 = global(NM(136), SITE(35167)); ({ const Value t55933[] = {made(SHAPE(10), {Value(((b_28323 - a2_28322) + 1.0))}), Value(function(w3325, "", 2, {Value(a2_28322)}, 2))}; invoke(t55932, NM(80), SITE(35168), t55933, uint32_t(2)); }); }); ({ const Value t55935[] = {Value(function(w3326, "", 2, {Value(G15_28306), s2_28317}, 2))}; invoke(t55934, NM(21), SITE(35169), t55935, uint32_t(1)); }); })); t55931.next();) { Value i_28332 = t55931.now();
{
double X_28333 = (num(i_28332) * G15_28306); double mid6_28334 = (X_28333 + (G15_28306 / 2.0)); Value l_28335 = ({ const Value t55936[] = {K_28304, Value(mid6_28334)}; call(G.lookAt2_2858, undefined, t55936, uint32_t(2)); });
if (truthy(({ const Value t55949 = ({ const bool t55943 = ((!truthy(l_28335) || !truthy(({ const Value t55937 = looks_28307; ({ const Value t55938[] = {get(l_28335, NM(70), SITE(35170))}; invoke(t55937, NM(249), SITE(35171), t55938, uint32_t(1)); }); }))) || !truthy(({ const Value t55939[] = {Value(mid6_28334), Value(((G15_28306 / 2.0) + 9.0))}; call(clearOf_28319, undefined, t55939, uint32_t(2)); }))); t55943 ? Value(t55943) : ({ const bool t55942 = !truthy(get(o_28309, NM(240), SITE(35172))); !t55942 ? Value(t55942) : ({ const Value t55940 = sights8_28326; ({ const Value t55941[] = {Value(function(w3327, "", 1, {Value(mid6_28334), B12_28325, Value(G15_28306)}, 2))}; invoke(t55940, NM(8), SITE(35173), t55941, uint32_t(1)); }); }); }); }); truthy(t55949) ? t55949 : ({ Value t55945; t55945 = ({ const Value t55946 = o_28309; const Value t55947 = get(t55946, NM(1617), SITE(35174)); if (t55947.none()) goto L55944; ({ const Value t55948[] = {Value(mid6_28334), l_28335}; call(t55947, t55946, t55948, uint32_t(2)); }); }); L55944: t55945; }); }))) {
continue;
}
Value H6_28336 = ((Z6_28305 < 52.0) ? ({ const Value t55950 = world_28310; ({ const Value t55951[] = {Value(mid6_28334)}; invoke(t55950, NM(344), SITE(35175), t55951, uint32_t(1)); }); }) : Value(({ Value t55956 = ({ const Value t55952 = world_28310; ({ const Value t55953[] = {Value(mid6_28334)}; invoke(t55952, NM(344), SITE(35176), t55953, uint32_t(1)); }); }); Jmin(num(t55956), num(add(({ const Value t55954 = get(K_28304, NM(63), SITE(35177)); ({ const Value t55955[] = {Value(mid6_28334), Value(Z6_28305)}; invoke(t55954, NM(6), SITE(35178), t55955, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t55957[] = {K_28304, ({ const Value t55958[] = {K_28304, ({ const Value t55959[] = {Value(X_28333), Value(Z6_28305)}; call(PX_28313, undefined, t55959, uint32_t(2)); }), add(({ const Value t55960[] = {H6_28336, Value(Z6_28305)}; call(PY_28314, undefined, t55960, uint32_t(2)); }), Value(1.0)), Value(m3_28321), ink_28324}; call(G.pen6_2792, undefined, t55958, uint32_t(5)); }), Value(function(w3328, "", 1, {world_28310, Value(Z6_28305), i_28332}, 2)), i_28332, Value(G15_28306), Value(X_28333), l_28335}; call(draw4_28308, undefined, t55957, uint32_t(7)); });
}
}
return undefined;
}
// function 92083
Value w3392(const Call& c) { (void)c;     Value v_28821 = c[0]; 
return Value((num(v_28821) * 0.76));
}
// yakatabune 93377
Value f3503(Value K_29674, Value i_29675, Value T4_29676) { Globals& G = *now_; 
{ double e_29677 = 0.0;
for (; (e_29677 < 3.0); (e_29677 = (e_29677 + 1.0))) {
{
const Value t59572 = listOf(({ const Value t59567[] = {({ Value t59571 = ({ Value t59568 = get(K_29674, NM(105), SITE(36896)); add(t59568, Value((150.0 * e_29677))); }); add(t59571, Value((90.0 * num(({ const Value t59569 = T4_29676; ({ const Value t59570[] = {Value(e_29677)}; invoke(t59569, NM(108), SITE(36897), t59570, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_29677))), Value(190.0), Value(12.0)}; call(G.lap_1874, undefined, t59567, uint32_t(4)); })); Value u_29678 = element(t59572, 0.0); Value off3_29679 = element(t59572, 1.0); Value h4_29680 = element(t59572, 2.0); Value z_29681 = add(({ Value t59573 = get(i_29675, NM(88), SITE(36898)); add(t59573, Value((e_29677 * 44.0))); }), off3_29679); Value P14_29682 = ({ const Value t59574[] = {K_29674, ({ const Value t59575 = K_29674; ({ const Value t59576[] = {add(get(i_29675, NM(64), SITE(36899)), u_29678), z_29681}; invoke(t59575, NM(268), SITE(36900), t59576, uint32_t(2)); }); }), ({ const Value t59577 = K_29674; ({ const Value t59578[] = {Value(0.0), z_29681}; invoke(t59577, NM(269), SITE(36901), t59578, uint32_t(2)); }); }), Value(({ Value t59579 = get(K_29674, NM(166), SITE(36902)); (num(t59579) / num(add(z_29681, get(K_29674, NM(257), SITE(36903))))); })), get(T4_29676, NM(204), SITE(36904)), ({ const Value t59580[] = {h4_29680, Value(0.26)}; call(G.broad_1875, undefined, t59580, uint32_t(2)); })}; call(G.pen6_2792, undefined, t59574, uint32_t(6)); }); Value g_29683 = get(get(K_29674, NM(110), SITE(36905)), NM(163), SITE(36906));
if ((({ Value t59583 = ({ const Value t59581 = P14_29682; ({ const Value t59582[] = {Value(0.0)}; invoke(t59581, NM(90), SITE(36907), t59582, uint32_t(1)); }); }); less(t59583, Value((num(get(get(K_29674, NM(212), SITE(36908)), NM(0), SITE(36909))) - 60.0)), 0); }) || ({ Value t59586 = ({ const Value t59584 = P14_29682; ({ const Value t59585[] = {Value(0.0)}; invoke(t59584, NM(90), SITE(36910), t59585, uint32_t(1)); }); }); less(t59586, add(get(K_29674, NM(272), SITE(36911)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t59587 = 0.8; set(get(K_29674, NM(110), SITE(36912)), NM(144), Value(t59587), SITE(36913)); t59587; });
Value q2_29684 = get(T4_29676, NM(206), SITE(36914));
(void)({ const Value t59588 = P14_29682; ({ const Value t59589[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t59590[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_29684, undefined, t59590, uint32_t(1)); })}; invoke(t59588, NM(461), SITE(36915), t59589, uint32_t(2)); }); });
(void)({ const Value t59591 = P14_29682; ({ const Value t59592[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t59593 = K_29674; ({ const Value t59594[] = {({ const Value t59595 = K_29674; ({ const Value t59596[] = {({ const Value t59597 = get(K_29674, NM(154), SITE(36916)); ({ const Value t59598[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t59597, NM(237), SITE(36917), t59598, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t59599[] = {K_29674}; call(G.eve3_2801, undefined, t59599, uint32_t(1)); }))))}; invoke(t59595, NM(199), SITE(36918), t59596, uint32_t(3)); }); })}; invoke(t59593, NM(198), SITE(36919), t59594, uint32_t(1)); }); })}; invoke(t59591, NM(212), SITE(36920), t59592, uint32_t(5)); }); });
(void)({ const Value t59600 = P14_29682; ({ const Value t59601[] = {({ const Value t59602 = global(NM(136), SITE(36921)); ({ const Value t59603[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w3504, "", 2, {}, 2))}; invoke(t59602, NM(80), SITE(36922), t59603, uint32_t(2)); }); }), ({ const Value t59604[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_29684, undefined, t59604, uint32_t(1)); }), Value(1.0)}; invoke(t59600, NM(213), SITE(36923), t59601, uint32_t(3)); }); });
(void)({ const Value t59605 = P14_29682; ({ const Value t59606[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t59607[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_29684, undefined, t59607, uint32_t(1)); })}; invoke(t59605, NM(211), SITE(36924), t59606, uint32_t(2)); }); });
Value l_29685 = Value(array());
{ double k_29688 = 0.0;
for (; (k_29688 < 14.0); (k_29688 = (k_29688 + 1.0))) {
(void)({ const Value t59609 = l_29685; ({ const Value t59610[] = {listed({Value(((-9.6) + (k_29688 * 1.42))), Value(2.55)})}; invoke(t59609, NM(5), SITE(36925), t59610, uint32_t(1)); }); });
} }
if (less(get(P14_29682, NM(200), SITE(36926)), Value(2.4), 1)) {
for (Walk t59611(l_29685); t59611.next();) { const Value t59612 = listOf(t59611.now()); Value x_29689 = element(t59612, 0.0); Value y_29690 = element(t59612, 1.0);
(void)({ const Value t59613 = P14_29682; ({ const Value t59614[] = {x_29689, y_29690, Value(0.3), ({ const Value t59615 = K_29674; ({ const Value t59616[] = {({ const Value t59617 = K_29674; ({ const Value t59618[] = {({ const Value t59619 = get(K_29674, NM(154), SITE(36927)); ({ const Value t59620[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t59619, NM(237), SITE(36928), t59620, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t59621[] = {K_29674}; call(G.eve3_2801, undefined, t59621, uint32_t(1)); })}; invoke(t59617, NM(199), SITE(36929), t59618, uint32_t(3)); }); })}; invoke(t59615, NM(198), SITE(36930), t59616, uint32_t(1)); }); }), Value(false)}; invoke(t59613, NM(215), SITE(36931), t59614, uint32_t(5)); }); });
}
}
(void)({ const Value t59622[] = {K_29674, P14_29682, l_29685, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t59623[] = {K_29674}; call(G.eve3_2801, undefined, t59623, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2128, undefined, t59622, uint32_t(6)); });
if (less(({ const Value t59624[] = {K_29674}; call(G.eve3_2801, undefined, t59624, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t59625 = get(K_29674, NM(110), SITE(36932)); invoke(t59625, NM(54), SITE(36933), nullptr, uint32_t(0)); });
(void)({ const Value t59626 = get(K_29674, NM(110), SITE(36934)); ({ const Value t59627[] = {({ const Value t59628 = P14_29682; ({ const Value t59629[] = {Value(0.0)}; invoke(t59628, NM(90), SITE(36935), t59629, uint32_t(1)); }); }), ({ const Value t59630 = P14_29682; ({ const Value t59631[] = {Value((-0.6))}; invoke(t59630, NM(207), SITE(36936), t59631, uint32_t(1)); }); })}; invoke(t59626, NM(165), SITE(36937), t59627, uint32_t(2)); }); });
(void)({ const Value t59632 = get(K_29674, NM(110), SITE(36938)); ({ const Value t59633[] = {Value(1.0), Value(0.16)}; invoke(t59632, NM(137), SITE(36939), t59633, uint32_t(2)); }); });
(void)({ const Value t59634[] = {K_29674, Value(0.0), Value(0.0), Value((13.0 * num(get(P14_29682, NM(200), SITE(36940))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t59635[] = {K_29674}; call(G.eve3_2801, undefined, t59635, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t59634, uint32_t(6)); });
(void)({ const Value t59636 = get(K_29674, NM(110), SITE(36941)); invoke(t59636, NM(61), SITE(36942), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59637 = g_29683; set(get(K_29674, NM(110), SITE(36943)), NM(163), t59637, SITE(36944)); t59637; });
}
} }
return undefined;
}
Value w3503(const Call& c) { (void)c;  return Value(f3503(c[0], c[1], c[2])); }
// watch2 97015
Value f3550(Value f3_30039, Value X_30040, Value Y_30041, Value only2_30042) { Globals& G = *now_; 
Box* NEW_30053 = box();
if (!truthy(G.P11_3028)) {
{
(void)call(f3_30039, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out8_30043 = Value(array()); Value own8_30044 = Value(object());
Box* M7_30045 = box(null); Box* subs_30046 = box(Value(array())); Box* cur_30047 = box(null); Box* told4_30048 = box(Value(false)); Box* n3_30049 = box(Value(0.0));


NEW_30053->v = made(SHAPE(561), {Value(function(w3554, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_30046), 0), Value(reinterpret_cast<uint64_t>(cur_30047), 0), Value(reinterpret_cast<uint64_t>(told4_30048), 0), own8_30044}, 0)), Value(function(w3555, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_30047), 0), own8_30044, Value(reinterpret_cast<uint64_t>(subs_30046), 0), Value(reinterpret_cast<uint64_t>(M7_30045), 0)}, 0)), Value(function(w3556, "lineTo", 2, {own8_30044, Value(reinterpret_cast<uint64_t>(cur_30047), 0), Value(reinterpret_cast<uint64_t>(subs_30046), 0), Value(reinterpret_cast<uint64_t>(M7_30045), 0)}, 0)), Value(function(w3557, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_30047), 0), own8_30044}, 0)), Value(function(w3558, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_30047), 0), own8_30044, Value(reinterpret_cast<uint64_t>(M7_30045), 0), Value(reinterpret_cast<uint64_t>(subs_30046), 0)}, 0)), Value(function(w3560, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_30047), 0), own8_30044, Value(reinterpret_cast<uint64_t>(M7_30045), 0), Value(reinterpret_cast<uint64_t>(subs_30046), 0)}, 0)), Value(function(w3562, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_30053), 0), own8_30044}, 0)), Value(function(w3563, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_30053), 0), own8_30044}, 0)), Value(function(w3564, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_30047), 0), own8_30044, Value(reinterpret_cast<uint64_t>(subs_30046), 0), Value(reinterpret_cast<uint64_t>(M7_30045), 0)}, 0)), Value(function(w3565, "fill", 2, {own8_30044, Value(reinterpret_cast<uint64_t>(told4_30048), 0), Value(reinterpret_cast<uint64_t>(subs_30046), 0), X_30040, Y_30041, out8_30043, Value(reinterpret_cast<uint64_t>(n3_30049), 0)}, 0)), Value(function(w3566, "fillText", 3, {out8_30043, X_30040, Y_30041, own8_30044, Value(reinterpret_cast<uint64_t>(M7_30045), 0)}, 0)), Value(function(w3567, "fillRect", 4, {own8_30044, Value(reinterpret_cast<uint64_t>(M7_30045), 0), X_30040, Y_30041, out8_30043, Value(reinterpret_cast<uint64_t>(n3_30049), 0)}, 0))});
(void)({ Value t60590 = get(NEW_30053->v, NM(142), SITE(37451)); ({ const Value t60589 = Value(function(w3568, "", 8, {Value(reinterpret_cast<uint64_t>(cur_30047), 0), Value(reinterpret_cast<uint64_t>(subs_30046), 0), Value(reinterpret_cast<uint64_t>(M7_30045), 0)}, 0)); set(t60590, NM(81), t60589, SITE(37452)); t60589; }); });
for (Walk t60591(G.MOVES_3029); t60591.next();) { Value k_30152 = t60591.now();
(void)({ const Value t60592 = Value(function(w3569, "", 0, {Value(reinterpret_cast<uint64_t>(M7_30045), 0), own8_30044, k_30152}, 0)); put(NEW_30053->v, k_30152, t60592); t60592; });
}
for (Keys t60593(NEW_30053->v); t60593.next();) { Value k_30153 = t60593.now();
{
Value was_30154 = ({ const Value t60594 = element(G.P11_3028, k_30153); put(own8_30044, k_30153, t60594); t60594; }); Value own__30155 = element(NEW_30053->v, k_30153);
(void)({ Value t60596 = G.P11_3028; ({ const Value t60595 = Value(function(w3570, "", 0, {only2_30042, was_30154, own__30155}, 0)); put(t60596, k_30153, t60595); t60595; }); });
}
}
Value stop2_30054 = ({ Value t60598; t60598 = ({ const Value t60599 = G.G8_3031; if (t60599.none()) goto L60597; get(t60599, NM(234), SITE(37453)); }); L60597: t60598; });
if (truthy(G.G8_3031)) {
(void)({ Value t60601 = G.G8_3031; ({ const Value t60600 = Value(function(w3571, "", 2, {stop2_30054}, 0)); set(t60601, NM(234), t60600, SITE(37454)); t60600; }); });
}
{ Finally fin_60602([&] {
if (truthy(G.G8_3031)) {
(void)({ const Value t60603 = stop2_30054; set(G.G8_3031, NM(234), t60603, SITE(37455)); t60603; });
}
for (Keys t60604(NEW_30053->v); t60604.next();) { Value k_30158 = t60604.now();
(void)({ Value t60606 = G.P11_3028; ({ const Value t60605 = element(own8_30044, k_30158); put(t60606, k_30158, t60605); t60605; }); });
}
});
{
(void)call(f3_30039, undefined, nullptr, uint32_t(0));
}
}
return out8_30043;
}
// at14 98406
Value w3636(const Call& c) { (void)c;   const Value P14_30636 = c.fn->held_()[0]; const Value out8_30628 = c.fn->held_()[1]; const Value C4_30634 = c.fn->held_()[2]; const Value sc_30626 = c.fn->held_()[3]; const Value m3_30630 = c.fn->held_()[4]; const Value dir_30631 = c.fn->held_()[5];  Value o_30663 = c[0]; Value y_30664 = c[1]; Value t61500 = c[2]; if (t61500.undef()) t61500 = Value((-0.45)); Value e_30665 = t61500; 
Value p_30666 = f3635(e_30665, C4_30634, sc_30626, m3_30630, dir_30631, out8_30628);
return listed({({ Value t61501 = get(p_30666, NM(0), SITE(37893)); add(t61501, Value((num(get(p_30666, NM(110), SITE(37894))) * num(o_30663)))); }), add(Value(({ Value t61502 = get(P14_30636, NM(186), SITE(37895)); (num(t61502) - num(get(out8_30628, NM(33), SITE(37896)))); })), y_30664), ({ Value t61503 = get(p_30666, NM(88), SITE(37897)); add(t61503, Value((num(get(p_30666, NM(97), SITE(37898))) * num(o_30663)))); })});
}
// function 98628
Value w3667(const Call& c) { (void)c;     Value v_30922 = c[0]; Value i_30923 = c[1]; 
return Value((num(v_30922) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_30923))));
}
// paintBack 100289
Value f3762(Value K0_31576, Value i_31577, Value X_31578) { Globals& G = *now_; 
Value land_31579 = get(get(K0_31576, NM(101), SITE(38526)), NM(63), SITE(38527)); Value zr_31580 = get(i_31577, NM(1672), SITE(38528)); Value z_31581 = get(i_31577, NM(88), SITE(38529)); double m3_31582 = ({ Value t62865 = get(K0_31576, NM(166), SITE(38530)); (num(t62865) / num(add(z_31581, get(K0_31576, NM(257), SITE(38531))))); }); Value x_31583 = ({ const Value t62866 = K0_31576; ({ const Value t62867[] = {X_31578, z_31581}; invoke(t62866, NM(268), SITE(38532), t62867, uint32_t(2)); }); }); double r_31584 = (((num(get(i_31577, NM(747), SITE(38533))) / 2.0) + 70.0) * m3_31582); Value K_31585 = ({ Obj* t62868 = object(6); copyInto(t62868, K0_31576); t62868->put(NM(267), get(i_31577, NM(267), SITE(38534))); t62868->put(NM(1512), Value(true)); t62868->put(NM(1573), Value(less(get(i_31577, NM(91), SITE(38535)), Value(0.0), 1))); t62868->put(NM(212), ({ Obj* t62869 = object(3); copyInto(t62869, get(K0_31576, NM(212), SITE(38536))); t62869->put(NM(0), Value((num(x_31583) - r_31584))); t62869->put(NM(30), Value((2.0 * r_31584))); Value{t62869}; })); t62868->put(NM(272), add(x_31583, Value(r_31584))); Value{t62868}; }); double dx_31586 = ({ double t62870 = (num(get(K_31585, NM(1447), SITE(38537))) * num(zr_31580)); (t62870 / num(get(K_31585, NM(166), SITE(38538)))); }); double i0_31587 = (std::floor(((num(X_31578) - num(get(i_31577, NM(747), SITE(38539)))) / dx_31586)) - 1.0); double N8_31588 = (std::ceil(((2.0 * num(get(i_31577, NM(747), SITE(38540)))) / dx_31586)) + 4.0); Value Y_31589 = ({ const Value t62871[] = {Value((N8_31588 + 2.0))}; construct(global(NM(490), SITE(38541)), t62871, uint32_t(1)); });
{ double e_31590 = 0.0;
for (; (e_31590 < (N8_31588 + 2.0)); (e_31590 = (e_31590 + 1.0))) {
(void)({ double t62878 = e_31590; ({ const Value t62877 = ({ const Value t62873 = K_31585; ({ const Value t62874[] = {({ const Value t62875 = get(K_31585, NM(63), SITE(38542)); ({ const Value t62876[] = {Value(((i0_31587 + e_31590) * dx_31586)), zr_31580}; invoke(t62875, NM(6), SITE(38543), t62876, uint32_t(2)); }); }), zr_31580}; invoke(t62873, NM(269), SITE(38544), t62874, uint32_t(2)); }); }); put(Y_31589, Value(t62878), t62877); t62877; }); });
} }
(void)({ const Value t62882 = ({ const Value t62881 = ({ const Value t62880 = get(i_31577, NM(279), SITE(38545)); truthy(t62880) ? t62880 : ({ Value t62879 = G.DRAW_3177; element(t62879, get(land_31579, NM(1), SITE(38546))); }); }); truthy(t62881) ? t62881 : get(land_31579, NM(459), SITE(38547)); }); ({ const Value t62883[] = {K_31585, ({ const Value t62884 = G.Z5_3178; ({ const Value t62885[] = {zr_31580}; invoke(t62884, NM(334), SITE(38548), t62885, uint32_t(1)); }); }), zr_31580, Value(i0_31587), Value(N8_31588), ({ const Value t62886 = K_31585; ({ const Value t62887[] = {Value((i0_31587 * dx_31586)), zr_31580}; invoke(t62886, NM(268), SITE(38549), t62887, uint32_t(2)); }); }), Value(dx_31586), Value(({ double t62888 = (num(get(K_31585, NM(1447), SITE(38550))) * num(zr_31580)); (t62888 / num(add(zr_31580, get(K_31585, NM(257), SITE(38551))))); })), Y_31589}; call(t62882, undefined, t62883, uint32_t(9)); }); });
return undefined;
}
// wall4 102383
Value f3852(Value q2_32016, Value x_32017, Value sx_32018, Value side7_31790, bool tall_31984, Box* B12_31787, Value s2_31775, Value U2_31765, Value c0_31759, Value c1_31760, Box* D9_31788, Box* win3_31985, Box* nc_31988, Box* y02_31986, Box* dy_31987, Box* ex_31782, Box* eb_31783, Value V3_31757, Box* at14_31781, Value card3_31754, double W8_31763, double T4_31764) { Globals& G = *now_; 
Value n3_32019 = f3831(sx_32018, 0.0, 0.0, ex_31782, eb_31783); Value col2_32020 = side7_31790;
if (tall_31984) {
{
Value uv_32021 = Value(function(w3853, "uv", 3, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), s2_31775, U2_31765, sx_32018, c0_31759, c1_31760, card3_31754, Value(W8_31763), Value(T4_31764)}, 2)); double k_32022 = std::ceil(((num(D9_31788->v) / num(get(s2_31775, NM(30), SITE(39589)))) - 0.05));
if ((k_32022 < 2.0)) {
(void)f3834(q2_32016, G.SKIN7_3234, col2_32020, n3_32019, uv_32021, undefined, V3_31757, at14_31781);
} else {
{ double i_32027 = 0.0;
for (; (i_32027 < k_32022); (i_32027 = (i_32027 + 1.0))) {
{
Value b0_32028 = add(B12_31787->v, Value(((num(D9_31788->v) * i_32027) / k_32022))); Value b1_32029 = add(B12_31787->v, Value(((num(D9_31788->v) * (i_32027 + 1.0)) / k_32022))); Value ys_32030 = ({ const Value t63884 = q2_32016; ({ const Value t63885[] = {Value(function(w3854, "", 1, {}, 2))}; invoke(t63884, NM(41), SITE(39590), t63885, uint32_t(1)); }); }); double lo_32031 = num(({ const Value t63886 = global(NM(39), SITE(39591)); ({ Arr* t63887 = array(1); spread(t63887, ys_32030); const Value t63887r = invoke(t63886, NM(259), SITE(39592), t63887->a, uint32_t(t63887->n)); keep(t63887); t63887r; }); })); double hi_32032 = num(({ const Value t63888 = global(NM(39), SITE(39593)); ({ Arr* t63889 = array(1); spread(t63889, ys_32030); const Value t63889r = invoke(t63888, NM(260), SITE(39594), t63889->a, uint32_t(t63889->n)); keep(t63889); t63889r; }); }));
(void)({ Value t63890 = listed({listed({x_32017, Value(lo_32031), b0_32028}), listed({x_32017, Value(lo_32031), b1_32029}), listed({x_32017, Value(hi_32032), b1_32029}), listed({x_32017, Value(hi_32032), b0_32028})}); double t63891 = G.SKIN7_3234; f3834(t63890, t63891, col2_32020, n3_32019, Value(function(w3855, "", 3, {U2_31765, s2_31775, c0_31759, c1_31760, b0_32028, b1_32029, card3_31754, Value(W8_31763), Value(T4_31764)}, 2)), undefined, V3_31757, at14_31781); });
}
} }
}
}
} else {
(void)({ double t63892 = (truthy(win3_31985->v) ? G.WALL4_3235 : G.PLAIN4_3237); Value t63893 = Value(function(w3856, "", 3, {sx_32018, Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), Value(reinterpret_cast<uint64_t>(nc_31988), 0), Value(reinterpret_cast<uint64_t>(y02_31986), 0), Value(reinterpret_cast<uint64_t>(dy_31987), 0)}, 2)); f3834(q2_32016, t63892, col2_32020, n3_32019, t63893, win3_31985->v, V3_31757, at14_31781); });
}
return undefined;
}
Value w3852(const Call& c) { (void)c; const Value side7_31790 = c.fn->held_()[0]; const bool tall_31984 = truthy(c.fn->held_()[1]); Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_31775 = c.fn->held_()[3]; const Value U2_31765 = c.fn->held_()[4]; const Value c0_31759 = c.fn->held_()[5]; const Value c1_31760 = c.fn->held_()[6]; Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* win3_31985 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* nc_31988 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* y02_31986 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dy_31987 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ex_31782 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* eb_31783 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value V3_31757 = c.fn->held_()[14]; Box* at14_31781 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value card3_31754 = c.fn->held_()[16]; const double W8_31763 = num(c.fn->held_()[17]); const double T4_31764 = num(c.fn->held_()[18]); return Value(f3852(c[0], c[1], c[2], side7_31790, tall_31984, B12_31787, s2_31775, U2_31765, c0_31759, c1_31760, D9_31788, win3_31985, nc_31988, y02_31986, dy_31987, ex_31782, eb_31783, V3_31757, at14_31781, card3_31754, W8_31763, T4_31764)); }
// function 103074
Value w3942(const Call& c) { (void)c;   const Value c2_32549 = c.fn->held_()[0];  Value q2_32565 = c[0]; Value i_32566 = c[1]; 
return ({ const Value t64755 = c2_32549; const Value t64756 = element(t64755, (truthy(i_32566) ? TX(89) : TX(90))); ({ const Value t64757[] = {element(q2_32565, 0.0), element(q2_32565, 1.0)}; call(t64756, t64755, t64757, uint32_t(2)); }); });
}
// function 106414
Value w4107(const Call& c) { (void)c;     Value i_33575 = c[0]; 
return Value(less(i_33575, Value(0.0), 3));
}
// function 107044
Value w4231(const Call& c) { (void)c;   const Value base9_34041 = c.fn->held_()[0];  Value __34227 = c[0]; Value i_34228 = c[1]; 
return add(base9_34041, i_34228);
}
// function 107249
Value w4272(const Call& c) { (void)c;   const Value s2_34504 = c.fn->held_()[0];  const Value t67622 = listOf(c[0]); Value y_34507 = element(t67622, 0.0); Value a2_34508 = element(t67622, 1.0); Value b_34509 = element(t67622, 2.0); Value e_34510 = element(t67622, 3.0); Value f3_34511 = element(t67622, 4.0); 
return listed({listed({Value((num(s2_34504) * num(a2_34508))), y_34507, e_34510}), listed({Value((num(s2_34504) * num(b_34509))), y_34507, e_34510}), listed({Value((num(s2_34504) * num(b_34509))), y_34507, f3_34511}), listed({Value((num(s2_34504) * num(a2_34508))), y_34507, f3_34511})});
}
// P14 130761
Value w4423(const Call& c) { (void)c;   const Value B12_35230 = c.fn->held_()[0]; const double turn4_35234 = num(c.fn->held_()[1]); const Value cx_35233 = c.fn->held_()[2]; const Value f3_35231 = c.fn->held_()[3]; const Value box10_35228 = c.fn->held_()[4]; const Value hy2_35232 = c.fn->held_()[5];  Value X_35243 = c[0]; Value h4_35244 = c[1]; Value z_35245 = c[2]; 
double Z6_35246 = Jmax(0.12, num(z_35245)); Value a2_35247 = add(X_35243, Value(((num(z_35245) - (num(get(B12_35230, NM(6), SITE(42729))) * 0.55)) * turn4_35234)));
return listed({add(cx_35233, Value(((num(a2_35247) / Z6_35246) * num(f3_35231)))), ({ Value t69343 = add(get(box10_35228, NM(33), SITE(42730)), hy2_35232); add(t69343, Value((((num(get(B12_35230, NM(616), SITE(42731))) - num(h4_35244)) / Z6_35246) * num(f3_35231)))); })});
}
// limb5 131661
Value f4437(Value c2_35382, double w_35383, Value x02_35384, Value y02_35385, Value x12_35386, Value y12_35387, Value x2_35388, Value y2_35389, Value tint4_35390, Value fill_35391) { Globals& G = *now_; 
bool thin2_35392 = less(G.Fk_4031, Value(14.0), 0);
(void)({ const Value t69443 = c2_35382; invoke(t69443, NM(141), SITE(42748), nullptr, uint32_t(0)); });
(void)({ const Value t69444 = c2_35382; ({ const Value t69445[] = {x02_35384, y02_35385}; invoke(t69444, NM(148), SITE(42749), t69445, uint32_t(2)); }); });
(void)({ const Value t69446 = c2_35382; ({ const Value t69447[] = {x12_35386, y12_35387}; invoke(t69446, NM(147), SITE(42750), t69447, uint32_t(2)); }); });
(void)({ const Value t69448 = c2_35382; ({ const Value t69449[] = {x2_35388, y2_35389}; invoke(t69448, NM(147), SITE(42751), t69449, uint32_t(2)); }); });
(void)({ const double t69450 = (less(G.Fk_4031, Value(11.0), 0) ? Jmax(1.1, ((w_35383 * num(G.Fk_4031)) + 0.5)) : Jmax((thin2_35392 ? 2.2 : 3.0), ((w_35383 * num(G.Fk_4031)) + 1.7))); set(c2_35382, NM(144), Value(t69450), SITE(42752)); t69450; });
(void)({ const Value t69451 = (less(G.Fk_4031, Value(11.0), 0) ? fill_35391 : tint4_35390); set(c2_35382, NM(140), t69451, SITE(42753)); t69451; });
(void)({ const Value t69452 = c2_35382; invoke(t69452, NM(145), SITE(42754), nullptr, uint32_t(0)); });
if (less(G.Fk_4031, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t69453 = Jmax((thin2_35392 ? 0.7 : 1.0), (w_35383 * num(G.Fk_4031))); set(c2_35382, NM(144), Value(t69453), SITE(42755)); t69453; });
(void)({ const Value t69454 = fill_35391; set(c2_35382, NM(140), t69454, SITE(42756)); t69454; });
(void)({ const Value t69455 = c2_35382; invoke(t69455, NM(145), SITE(42757), nullptr, uint32_t(0)); });
return undefined;
}
// function 135152
Value w4477(const Call& c) { (void)c;     Value g_35657 = c[0]; 
return lengthOf(get(g_35657, NM(1375), SITE(43121)), SITE(43122));
}
// function 143641
Value w4542(const Call& c) { (void)c;   const Value id_36059 = c.fn->held_()[0];  Value g_36066 = c[0]; 
return Value(!equal(get(g_36066, NM(910), SITE(43668)), id_36059));
}
// function 143434
Value w4598(const Call& c) { (void)c;   const Value c2_36217 = c.fn->held_()[0];  Value g_36219 = c[0]; 
return Value(({ Value t71152 = get(g_36219, NM(910), SITE(44140)); !equal(t71152, get(c2_36217, NM(1), SITE(44141))); }));
}
// function 143910
Value w4653(const Call& c) { (void)c;     Value d_36345 = c[0]; 
return ({ const Value t71595 = get(d_36345, NM(1299), SITE(44533)); truthy(t71595) ? t71595 : Value(0.3); });
}
// function 144341
Value w4684(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36485 = c.fn->held_()[0];  Value c2_36492 = c[0]; 
return ({ const Value t71992 = ({ const Value t71990[] = {get(c2_36492, NM(92), SITE(44808))}; call(G.roadable_4410, undefined, t71990, uint32_t(1)); }); !truthy(t71992) ? t71992 : ({ const Value t71991[] = {s2_36485, c2_36492}; call(G.ready6_4427, undefined, t71991, uint32_t(2)); }); });
}
// function 147611
Value w4927(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37341 = c[0]; 
return ({ const Value t75042[] = {p2_37341}; call(G.bench_1367, undefined, t75042, uint32_t(1)); });
}
// function 147688
Value w4952(const Call& c) { Globals& G = *now_; (void)c;   const Value b_37370 = c.fn->held_()[0]; const Value a2_37369 = c.fn->held_()[1];  Value p2_37393 = c[0]; 
double L2_37394 = (num(b_37370) - num(a2_37369)); double D9_37395 = G.DEEP4_4579;
(void)({ const Value t75151 = p2_37393; ({ const Value t75152[] = {Value((-0.12)), Value(((-D9_37395) - 0.12)), Value((L2_37394 + 0.24)), Value((D9_37395 + 0.12)), TX(3619)}; invoke(t75151, NM(108), SITE(47693), t75152, uint32_t(5)); }); });
(void)({ const Value t75153 = p2_37393; ({ const Value t75154[] = {Value(0.0), Value((-D9_37395)), Value(L2_37394), Value(D9_37395), ({ const Value t75155 = p2_37393; ({ const Value t75156[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_37395)), listed({Value(0.0), TX(3620)}), listed({Value(0.5), TX(3621)}), listed({Value(1.0), TX(3622)})}; invoke(t75155, NM(201), SITE(47694), t75156, uint32_t(7)); }); })}; invoke(t75153, NM(108), SITE(47695), t75154, uint32_t(5)); }); });
{ double n3_37396 = 0.0;
for (; (n3_37396 < 5.0); (n3_37396 = (n3_37396 + 1.0))) {
(void)({ const Value t75158 = p2_37393; ({ const Value t75159[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_37396) - 0.15))}), listed({Value(L2_37394), Value((((-0.3) * n3_37396) - 0.15))})}), TX(3623), Value(0.01)}; invoke(t75158, NM(168), SITE(47696), t75159, uint32_t(3)); }); });
} }
(void)({ const Value t75160 = p2_37393; ({ const Value t75161[] = {Value((L2_37394 * 0.72)), Value(((-D9_37395) + 0.012)), Value(0.42), Value(0.02), TX(3624), Value(0.0)}; invoke(t75160, NM(599), SITE(47697), t75161, uint32_t(6)); }); });
(void)({ const Value t75162 = p2_37393; ({ const Value t75163[] = {listed({listed({Value((L2_37394 * 0.62)), Value(((-D9_37395) + 0.016))}), listed({Value((L2_37394 * 0.74)), Value(((-D9_37395) + 0.016))})}), TX(3625), Value(0.006)}; invoke(t75162, NM(168), SITE(47698), t75163, uint32_t(3)); }); });
{ double n3_37397 = 0.0;
for (; (n3_37397 < 5.0); (n3_37397 = (n3_37397 + 1.0))) {
(void)({ const Value t75165 = p2_37393; ({ const Value t75166[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_37397 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_37397 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_37397 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_37397 * 0.27)))})}), TX(3626), Value(0.022)}; invoke(t75165, NM(168), SITE(47699), t75166, uint32_t(3)); }); });
} }
(void)({ const Value t75167 = p2_37393; ({ const Value t75168[] = {TX(3627), Value((L2_37394 * 0.5)), Value((-0.36)), Value(0.1), TX(3628)}; invoke(t75167, NM(104), SITE(47700), t75168, uint32_t(5)); }); });
(void)({ const Value t75169 = p2_37393; ({ const Value t75170[] = {Value((L2_37394 * 0.28)), Value((-D9_37395)), Value(function(w4953, "", 1, {}, 2))}; invoke(t75169, NM(410), SITE(47701), t75170, uint32_t(3)); }); });
(void)({ const Value t75171 = p2_37393; ({ const Value t75172[] = {Value((L2_37394 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3579)}; invoke(t75171, NM(108), SITE(47702), t75172, uint32_t(5)); }); });
(void)({ const Value t75173 = p2_37393; ({ const Value t75174[] = {Value((L2_37394 - 0.42)), Value((-0.99)), Value(function(w4954, "", 1, {}, 2))}; invoke(t75173, NM(410), SITE(47703), t75174, uint32_t(3)); }); });
return undefined;
}
// function 148157
Value w4968(const Call& c) { (void)c;   const Value V3_37477 = c.fn->held_()[0]; const Value k_37481 = c.fn->held_()[1];  Value p2_37489 = c[0]; 
double D9_37490 = (({ Value t75344 = get(V3_37477, NM(167), SITE(47856)); (num(t75344) - num(get(V3_37477, NM(33), SITE(47857)))); }) / num(k_37481));
(void)({ const Value t75345 = p2_37489; ({ const Value t75346[] = {Value((-0.11)), Value((-D9_37490)), Value(0.22), Value(D9_37490), ({ const Value t75347 = p2_37489; ({ const Value t75348[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1611)}), listed({Value(0.4), TX(3638)}), listed({Value(1.0), TX(1611)})}; invoke(t75347, NM(201), SITE(47858), t75348, uint32_t(7)); }); })}; invoke(t75345, NM(108), SITE(47859), t75346, uint32_t(5)); }); });
(void)({ const Value t75349 = p2_37489; ({ const Value t75350[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1618)}; invoke(t75349, NM(108), SITE(47860), t75350, uint32_t(5)); }); });
return undefined;
}
// function 149376
Value w5075(const Call& c) { (void)c;     Value p3_37851 = c[0]; 
for (Walk t76171(listed({Value((-0.03)), Value(0.03)})); t76171.next();) { Value a2_37852 = t76171.now();
(void)({ const Value t76172 = p3_37851; ({ const Value t76173[] = {a2_37852, Value(0.018), Value(0.024), TX(3823), TX(3755), Value(0.006)}; invoke(t76172, NM(94), SITE(48314), t76173, uint32_t(6)); }); });
}
(void)({ const Value t76174 = p3_37851; ({ const Value t76175[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(3755), Value(0.006)}; invoke(t76174, NM(168), SITE(48315), t76175, uint32_t(3)); }); });
return undefined;
}
// at 149474
Value w5093(const Call& c) { (void)c;   const Value a2_37928 = c.fn->held_()[0]; const double h4_37927 = num(c.fn->held_()[1]);  Value t_37929 = c[0]; 
Value q2_37930 = ({ const Value t76323 = a2_37928; ({ const Value t76324[] = {t_37929}; invoke(t76323, NM(6), SITE(48379), t76324, uint32_t(1)); }); });
return ({ Obj* t76325 = object(2); copyInto(t76325, q2_37930); t76325->put(NM(910), ({ Obj* t76326 = object(2); copyInto(t76326, get(q2_37930, NM(910), SITE(48380))); t76326->put(NM(616), Value(h4_37927)); Value{t76326}; })); Value{t76325}; });
}
// extras3 150936
Value f5199(Value c2_38240, Value where_38241, Value at14_38242) { Globals& G = *now_; 
const Value t77475 = c2_38240; needObject(t77475); Value p_38243 = get(t77475, NM(584), SITE(48979)); Value P14_38244 = get(t77475, NM(614), SITE(48980)); Value V3_38245 = get(t77475, NM(2101), SITE(48981)); Value X_38246 = get(t77475, NM(90), SITE(48982)); Value s2_38247 = get(t77475, NM(64), SITE(48983)); Value t_38248 = get(t77475, NM(104), SITE(48984)); Value k_38249 = get(V3_38245, NM(117), SITE(48985));
if (truthy(get(P14_38244, NM(904), SITE(48986)))) {
return undefined;
}
if (equal(where_38241, TX(1068))) {
{
if (truthy(get(s2_38247, NM(2125), SITE(48987)))) {
(void)({ const Value t77476[] = {add(get(P14_38244, NM(110), SITE(48988)), Value(0.56)), Value(1.06), Value(function(w5200, "", 1, {}, 2))}; call(at14_38242, undefined, t77476, uint32_t(3)); });
}
if (truthy(get(s2_38247, NM(2126), SITE(48989)))) {
(void)({ const Value t77477[] = {add(get(get(get(P14_38244, NM(6), SITE(48990)), NM(2077), SITE(48991)), NM(0), SITE(48992)), Value(1.0)), Value(0.5), Value(function(w5202, "", 1, {}, 2))}; call(at14_38242, undefined, t77477, uint32_t(3)); });
}
if (truthy(get(s2_38247, NM(2119), SITE(48993)))) {
(void)({ const Value t77478[] = {Value((num(get(P14_38244, NM(110), SITE(48994))) - 0.4)), Value((G.HIGH7_4729 - 0.02)), Value(function(w5204, "", 1, {t_38248}, 2))}; call(at14_38242, undefined, t77478, uint32_t(3)); });
}
}
}
if (equal(where_38241, TX(654))) {
{
if (truthy(get(s2_38247, NM(1690), SITE(48995)))) {
(void)({ const Value t77479 = p_38243; ({ const Value t77480[] = {({ const Value t77481[] = {Value((num(get(P14_38244, NM(168), SITE(48996))) - 0.2))}; call(X_38246, undefined, t77481, uint32_t(1)); }), Value(({ Value t77482 = get(V3_38245, NM(33), SITE(48997)); (num(t77482) - (0.04 * num(k_38249))); })), Value(function(w5206, "", 1, {}, 2))}; invoke(t77479, NM(6), SITE(48998), t77480, uint32_t(3)); }); });
}
if (truthy(({ const Value t77483 = get(s2_38247, NM(2127), SITE(48999)); !truthy(t77483) ? t77483 : Value(!truthy(get(c2_38240, NM(311), SITE(49000)))); }))) {
{
double u_38261 = Jmod((num(t_38248) * 0.02), 1.0); Value a2_38262 = ({ const Value t77484[] = {Value((num(get(P14_38244, NM(37), SITE(49001))) - 0.3)), add(get(P14_38244, NM(272), SITE(49002)), Value(0.3)), Value(u_38261)}; call(G.mix24_4721, undefined, t77484, uint32_t(3)); });
(void)({ const Value t77485 = p_38243; ({ const Value t77486[] = {({ const Value t77487[] = {a2_38262}; call(X_38246, undefined, t77487, uint32_t(1)); }), get(V3_38245, NM(33), SITE(49003)), Value(function(w5207, "", 1, {t_38248}, 2))}; invoke(t77485, NM(6), SITE(49004), t77486, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t77488 = get(s2_38247, NM(2128), SITE(49005)); !truthy(t77488) ? t77488 : Value(!truthy(get(c2_38240, NM(311), SITE(49006)))); }))) {
(void)({ const Value t77489 = p_38243; ({ const Value t77490[] = {({ const Value t77491[] = {add(get(get(get(P14_38244, NM(6), SITE(49007)), NM(1424), SITE(49008)), NM(0), SITE(49009)), Value(0.8))}; call(X_38246, undefined, t77491, uint32_t(1)); }), Value(({ Value t77492 = get(V3_38245, NM(67), SITE(49010)); (num(t77492) - (num(get(P14_38244, NM(38), SITE(49011))) * num(k_38249))); })), Value(function(w5208, "", 1, {t_38248}, 2))}; invoke(t77489, NM(6), SITE(49012), t77490, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5199(const Call& c) { (void)c;  return Value(f5199(c[0], c[1], c[2])); }
// function 150993
Value w5210(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p4_38270 = c[0]; 
return ({ const Value t77561[] = {p4_38270, made(SHAPE(732), {t_38248})}; call(G.mouse_1387, undefined, t77561, uint32_t(2)); });
}
// view 151741
Value w5234(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38358 = c.fn->held_()[0];  Value t_38361 = c[0]; 
return (less(t_38361, Value(7.2), 0) ? listed({Value((num(X_38358) - 0.1)), Value(1.05), ({ const Value t77809[] = {Value(1.5), Value(1.7), ({ const Value t77810[] = {t_38361, Value(0.0), Value(6.0)}; call(G.S19_4773, undefined, t77810, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77809, uint32_t(3)); })}) : (less(t_38361, Value(10.6), 0) ? listed({Value((num(X_38358) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_38358, Value(1.0), Value(1.65)})));
}
// function 151749
Value w5236(const Call& c) { (void)c;   const Value X_38358 = c.fn->held_()[0];  Value p_38365 = c[0]; 
return ({ const Value t77830 = p_38365; ({ const Value t77831[] = {X_38358, Value(0.12), Value(function(w5237, "", 1, {}, 2))}; invoke(t77830, NM(410), SITE(49160), t77831, uint32_t(3)); }); });
}
// function 151842
Value w5264(const Call& c) { (void)c;     Value p2_38423 = c[0]; 
(void)({ const Value t78029 = p2_38423; ({ const Value t78030[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(3914)}; invoke(t78029, NM(584), SITE(49268), t78030, uint32_t(2)); }); });
return undefined;
}
// function 151926
Value w5275(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38457 = c.fn->held_()[0]; const double x02_38453 = num(c.fn->held_()[1]);  Value p_38466 = c[0]; 
if (less(t_38457, Value(6.6), 1)) {
{
Value q2_38467 = ({ const Value t78091[] = {t_38457, Value(6.6), Value(9.6)}; call(G.S19_4773, undefined, t78091, uint32_t(3)); });
(void)({ const Value t78092[] = {p_38466, Value(x02_38453), q2_38467, t_38457}; call(G.glitter_4804, undefined, t78092, uint32_t(4)); });
double f3_38468 = Jmod((num(t_38457) * 1.1), 1.0);
if (less(t_38457, Value(12.0), 0)) {
(void)({ const Value t78093 = p_38466; ({ const Value t78094[] = {Value((x02_38453 + 0.01)), ({ const Value t78095[] = {Value(0.21), Value(0.015), Value((f3_38468 * f3_38468))}; call(G.mix25_4768, undefined, t78095, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4145), Value(0.0)}; invoke(t78093, NM(599), SITE(49312), t78094, uint32_t(6)); }); });
}
}
}
return undefined;
}
// at 151961
Value w5287(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38501 = c.fn->held_()[0]; const bool v_38502 = truthy(c.fn->held_()[1]); const Value X_38505 = c.fn->held_()[2]; const Value P14_38500 = c.fn->held_()[3]; const double dead2_38504 = num(c.fn->held_()[4]); const Value d_38499 = c.fn->held_()[5];  Value t_38511 = c[0]; 
double dx_38512 = f5284(t_38511); Value m3_38513 = ({ Value t78141 = listed({listed({Value(0.0), get(G15_38501, NM(110), SITE(49352)), TX(51), made(SHAPE(860), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G15_38501, NM(110), SITE(49353))) - 0.1)), TX(51), made(SHAPE(470), {Value(1.0)})}), listed({Value((v_38502 ? 5.7 : 4.9)), add(X_38505, Value(0.2)), (v_38502 ? TX(1100) : TX(978)), made(SHAPE(177), {Value((-1.0))})}), listed({Value(9.4), add(X_38505, Value(0.2)), TX(752), made(SHAPE(177), {Value((-1.0))})})}); f4980(t_38511, TX(2726), t78141, Value(object())); }); Value helper2_38514 = (v_38502 ? null : ({ Value t78142 = listed({listed({Value(0.0), add(get(P14_38500, NM(272), SITE(49354)), Value(0.5)), TX(51)}), listed({Value(4.0), add(get(P14_38500, NM(272), SITE(49355)), Value(0.5)), TX(51)}), listed({Value(7.0), add(get(G15_38501, NM(512), SITE(49356)), Value(0.8)), TX(459)})}); f4980(t_38511, TX(4084), t78142, made(SHAPE(177), {Value((-1.0))})); }));
return made(SHAPE(861), {made(SHAPE(862), {Value(dx_38512), Value(less(t_38511, Value(4.5), 0)), Value((dx_38512 / num(get(get(G15_38501, NM(336), SITE(49357)), NM(108), SITE(49358))))), Value((dx_38512 / num(get(get(G15_38501, NM(336), SITE(49359)), NM(108), SITE(49360))))), Value(0.0), (v_38502 ? ({ const Value t78143[] = {t_38511, Value(5.9), Value(6.6)}; call(G.S19_4773, undefined, t78143, uint32_t(3)); }) : Value(0.0)), Value(!v_38502), Value(true), (v_38502 ? Value(0.0) : f5285(t_38511, dead2_38504)), Value(((!v_38502 || less(t_38511, Value(dead2_38504), 0)) ? (0.012 * std::sin((num(t_38511) * 40.0))) : 0.0))}), ({ const Value t78144 = listed({(truthy(get(m3_38513, NM(908), SITE(49361))) ? null : m3_38513), helper2_38514}); ({ const Value t78145[] = {global(NM(481), SITE(49362))}; invoke(t78144, NM(4), SITE(49363), t78145, uint32_t(1)); }); }), listed({({ const Value t78146[] = {d_38499, G15_38501, (v_38502 ? Value(0.0) : f5285(t_38511, dead2_38504)), Value(dx_38512)}; call(G.ghost_4798, undefined, t78146, uint32_t(4)); }), Value(function(w5288, "", 1, {Value(v_38502), t_38511, Value(dead2_38504), G15_38501, Value(dx_38512)}, 2))}), Value(function(w5289, "fx", 2, {t_38511, Value(v_38502), G15_38501, d_38499, Value(dx_38512), Value(dead2_38504)}, 2)), listed({Value(function(w5290, "", 1, {Value(v_38502), t_38511, G15_38501}, 2))})});
}
// function 152245
Value w5384(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38800 = c[0]; 
return ({ const Value t78634[] = {p2_38800, Value(0.6)}; call(G.sack_1418, undefined, t78634, uint32_t(2)); });
}
// rub 152762
Value f5491(Value c2_39233) { 
const Value t79417 = c2_39233; needObject(t79417); Value G15_39234 = get(t79417, NM(404), SITE(50168)); Value bike_39235 = get(G15_39234, NM(1114), SITE(50169)); Value X_39236 = (truthy(bike_39235) ? add(get(G15_39234, NM(1842), SITE(50170)), Value(0.12)) : Value((({ Value t79418 = get(get(G15_39234, NM(336), SITE(50171)), NM(0), SITE(50172)); (num(t79418) - num(get(get(G15_39234, NM(336), SITE(50173)), NM(108), SITE(50174)))); }) - 0.3))); double y_39237 = (truthy(bike_39235) ? (num(get(G15_39234, NM(407), SITE(50175))) * 0.62) : Jmax(0.42, num(add(get(G15_39234, NM(508), SITE(50176)), Value(0.3))))); double mx_39238 = (num(X_39236) - 0.62);
return made(SHAPE(805), {TX(447), listed({X_39236, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_39233, NM(889), SITE(50177)), TX(3681)})}), listed({listed({Value(0.0), TX(4267), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5492, "at", 1, {c2_39233, Value(mx_39238), X_39236, Value(y_39237)}, 0))});
}
// function 152816
Value w5500(const Call& c) { (void)c;     Value p_39270 = c[0]; 
return Value(0.0);
}
// at14 153635
Value f5530(double k_39414, Value v_39415, Value s2_39416) { 
return (truthy(Jmod(k_39414, 2.0)) ? Value((((k_39414 + 1.0) * num(s2_39416)) - num(v_39415))) : add(Value((k_39414 * num(s2_39416))), v_39415));
}
// function 155408
Value w5570(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39604 = c.fn->held_()[0]; const Value d_39602 = c.fn->held_()[1];  Value p_39629 = c[0]; 
return ({ const Value t80129[] = {p_39629, G15_39604, get(d_39602, NM(200), SITE(50695))}; call(G.floor8_4921, undefined, t80129, uint32_t(3)); });
}
// function 155408
Value w5572(const Call& c) { (void)c;   const Value G15_39604 = c.fn->held_()[0]; const Value d_39602 = c.fn->held_()[1]; const Value t_39621 = c.fn->held_()[2];  Value p2_39631 = c[0]; 
return f5541(p2_39631, G15_39604, get(d_39602, NM(200), SITE(50697)), t_39621);
}
// function 155428
Value w5583(const Call& c) { (void)c;     Value q2_39652 = c[0]; 
return get(q2_39652, NM(104), SITE(50747));
}
// at 155485
Value w5595(const Call& c) { (void)c;   const Value G15_39681 = c.fn->held_()[0]; const Value small9_39687 = c.fn->held_()[1]; const Value who4_39688 = c.fn->held_()[2]; const Value a2_39683 = c.fn->held_()[3]; const Value d_39679 = c.fn->held_()[4]; const bool first3_39682 = truthy(c.fn->held_()[5]); const double stop2_39684 = num(c.fn->held_()[6]);  Value t_39691 = c[0]; 
double g_39692 = f5593(t_39691, stop2_39684); Value y_39693 = (less(t_39691, Value(5.0), 1) ? made(SHAPE(968), {TX(2726), ({ Value t80236 = get(G15_39681, NM(110), SITE(50785)); add(t80236, Value((truthy(small9_39687) ? 0.1 : 0.0))); }), Value(1.0), TX(781), Value((num(t_39691) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(973), {made(SHAPE(974), {Value(g_39692), Value((g_39692 / num(get(get(G15_39681, NM(336), SITE(50786)), NM(108), SITE(50787))))), Value((g_39692 / num(get(get(G15_39681, NM(336), SITE(50788)), NM(108), SITE(50789))))), Value(0.0), Value(true), Value((less(t_39691, Value(4.8), 0) ? 1.0 : 0.0)), Value((less(t_39691, Value(4.1), 0) ? (0.003 * std::sin((num(t_39691) * 90.0))) : 0.0))}), ({ Arr* t80237 = array(2); spread(t80237, (truthy(y_39693) ? listed({y_39693}) : Value(array()))); spread(t80237, ({ const Value t80238 = who4_39688; ({ const Value t80239[] = {Value(function(w5596, "", 2, {a2_39683, t_39691}, 2))}; invoke(t80238, NM(41), SITE(50790), t80239, uint32_t(1)); }); })); Value{t80237}; }), made(SHAPE(975), {get(d_39679, NM(1954), SITE(50791)), Value((first3_39682 ? 0.06 : (less(t_39691, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// keepBest 160659
bool f5663(Value t_39941) { Globals& G = *now_; if (missing(t_39941)) t_39941 = get(G.host3_5156, NM(919), SITE(51346)); 
Value r_39942 = get(G.S36_5175, NM(311), SITE(51347));
if (truthy(({ const Value t80811 = ({ const Value t80810 = ({ const Value t80809 = ({ const Value t80808 = ({ const Value t80807 = get(G.S36_5175, NM(2191), SITE(51348)); truthy(t80807) ? t80807 : Value(!truthy(r_39942)); }); truthy(t80808) ? t80808 : Value(looseEqual(get(r_39942, NM(1954), SITE(51349)), null)); }); truthy(t80809) ? t80809 : get(r_39942, NM(468), SITE(51350)); }); truthy(t80810) ? t80810 : get(r_39942, NM(1362), SITE(51351)); }); truthy(t80811) ? t80811 : Value(less(get(t_39941, NM(1715), SITE(51352)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t80812 = true; set(r_39942, NM(1362), Value(t80812), SITE(51353)); t80812; });
Value b_39943 = ({ const Value t80813 = G.store4_4106; ({ const Value t80814[] = {get(r_39942, NM(179), SITE(51354)), null}; invoke(t80813, NM(159), SITE(51355), t80814, uint32_t(2)); }); });
if (truthy(({ const Value t80816 = b_39943; !truthy(t80816) ? t80816 : Value(({ Value t80815 = get(b_39943, NM(1954), SITE(51356)); less(t80815, get(r_39942, NM(1954), SITE(51357)), 2); })); }))) {
return false;
}
(void)({ const Value t80817 = G.store4_4106; ({ const Value t80818[] = {get(r_39942, NM(179), SITE(51358)), made(SHAPE(1000), {get(r_39942, NM(1954), SITE(51359)), get(r_39942, NM(1907), SITE(51360)), get(t_39941, NM(1449), SITE(51361)), get(r_39942, NM(2232), SITE(51362)), get(r_39942, NM(962), SITE(51363)), get(r_39942, NM(28), SITE(51364)), get(r_39942, NM(1785), SITE(51365))})}; invoke(t80817, NM(162), SITE(51366), t80818, uint32_t(2)); }); });
return true;
}
// restage 161028
Value f5675() { Globals& G = *now_; 
if (truthy(get(G.S36_5175, NM(2191), SITE(51560)))) {
{
if (truthy(({ Value t81020; t81020 = ({ const Value t81021 = get(G.S36_5175, NM(311), SITE(51561)); if (t81021.none()) goto L81019; get(t81021, NM(303), SITE(51562)); }); L81019: t81020; }))) {
(void)f5697(TX(4444));
}
return undefined;
}
}
(void)({ Value t81024 = G.S36_5175; ({ const double t81023 = ({ const double t81022 = 0.0; set(G.S36_5175, NM(1785), Value(t81022), SITE(51563)); t81022; }); set(t81024, NM(515), Value(t81023), SITE(51564)); t81023; }); });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
Value t_40007 = get(G.host3_5156, NM(919), SITE(51565)); bool dead2_40008 = less(get(t_40007, NM(1817), SITE(51566)), Value(0.0), 2);
(void)({ const Value t81025 = G.host3_5156; ({ const Value t81026[] = {TX(4445)}; invoke(t81025, NM(2207), SITE(51567), t81026, uint32_t(1)); }); });
if ((less(get(get(G.S36_5175, NM(2217), SITE(51568)), NM(2218), SITE(51569)), Value(2.0), 0) && (((less(get(t_40007, NM(1817), SITE(51570)), Value(100.0), 0) || less(get(t_40007, NM(1837), SITE(51571)), Value(100.0), 0)) || less(get(t_40007, NM(1664), SITE(51572)), Value(100.0), 0)) || less(get(t_40007, NM(1847), SITE(51573)), Value(0.0), 1)))) {
{
(void)f5655();
if ((equal(get(get(G.S36_5175, NM(2217), SITE(51574)), NM(2218), SITE(51575)), Value(0.0)) && dead2_40008)) {
(void)({ const Value t81027 = G.host3_5156; ({ const Value t81028[] = {TX(2963), made(SHAPE(994), {Value(false)})}; invoke(t81027, NM(2207), SITE(51576), t81028, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_5175, NM(2217), SITE(51577)), NM(2218), SITE(51578)), Value(0.0)) && !dead2_40008) && equal(get(t_40007, NM(1717), SITE(51579)), Value(5.0))) && !less(get(t_40007, NM(1378), SITE(51580)), Value(0.0), 1))) {
(void)({ const Value t81029 = G.host3_5156; ({ const Value t81030[] = {TX(2963), made(SHAPE(994), {Value(false)})}; invoke(t81029, NM(2207), SITE(51581), t81030, uint32_t(2)); }); });
}
(void)f5664();
if (({ ({ Value t81033 = G.S36_5175; ({ const Value t81032 = add(({ const Value t81031 = get(G.S36_5175, NM(1432), SITE(51582)); truthy(t81031) ? t81031 : Value(0.0); }), Value(1.0)); set(t81033, NM(1432), t81032, SITE(51583)); t81032; }); }); ((Jmod(num(get(G.S36_5175, NM(1432), SITE(51584))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t81035; t81035 = ({ const Value t81036 = get(G.S36_5175, NM(2237), SITE(51585)); if (t81036.none()) goto L81034; get(t81036, NM(92), SITE(51586)); }); L81034: t81035; }), null) && ({ Value t81037 = get(get(G.S36_5175, NM(2237), SITE(51587)), NM(92), SITE(51588)); !equal(t81037, get(G.S36_5175, NM(92), SITE(51589))); }))) {
{
(void)({ const Value t81038 = G.pa_5157; ({ const Value t81039[] = {Value(1.0), Value(0.4), TX(3), add(TX(2441), ({ const Value t81040[] = {get(G.S36_5175, NM(92), SITE(51590))}; call(G.engineOf_161, undefined, t81040, uint32_t(1)); }))}; invoke(t81038, NM(947), SITE(51591), t81039, uint32_t(4)); }); });
(void)({ const Value t81041 = G.pa_5157; ({ const Value t81042[] = {Value(1.0), Value(0.3), TX(4446), add(TX(2441), ({ const Value t81043[] = {get(get(G.S36_5175, NM(2237), SITE(51592)), NM(92), SITE(51593))}; call(G.engineOf_161, undefined, t81043, uint32_t(1)); }))}; invoke(t81041, NM(947), SITE(51594), t81042, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t81046 = Jmod(num(get(G.S36_5175, NM(1432), SITE(51595))), 2.0); !truthy(t81046) ? Value(t81046) : ({ const Value t81044 = G.pa_5157; ({ const Value t81045[] = {add(TX(4447), get(G.S36_5175, NM(92), SITE(51596)))}; invoke(t81044, NM(10), SITE(51597), t81045, uint32_t(1)); }); }); }))) {
(void)({ const Value t81047 = G.pa_5157; ({ const Value t81048[] = {Value(1.0), Value(0.4), add(TX(4447), get(G.S36_5175, NM(92), SITE(51598)))}; invoke(t81047, NM(947), SITE(51599), t81048, uint32_t(3)); }); });
} else {
(void)({ const Value t81049 = G.pa_5157; ({ const Value t81050[] = {Value(1.0), Value(0.4), TX(3), add(TX(2441), ({ const Value t81051[] = {get(G.S36_5175, NM(92), SITE(51600))}; call(G.engineOf_161, undefined, t81051, uint32_t(1)); }))}; invoke(t81049, NM(947), SITE(51601), t81050, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w5675(const Call& c) { (void)c;  return Value(f5675()); }
// screenful 161476
Value f5683() { Globals& G = *now_; 
Value k_40022 = (truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0))) ? TX(26) : call(G.muchKey_5287, undefined, nullptr, uint32_t(0))); Value n3_40023 = (truthy(k_40022) ? element(get(G.S36_5175, NM(1015), SITE(51623)), k_40022) : Value(0.0)); Value hands_40024 = ({ const Value t81082 = get(G.body2_5149, NM(43), SITE(51624)); ({ const Value t81083[] = {TX(4392)}; invoke(t81082, NM(2240), SITE(51625), t81083, uint32_t(1)); }); }); Value see3_40025 = (truthy(({ const bool t81084 = !truthy(k_40022); t81084 ? Value(t81084) : hands_40024; })) ? Value(0.0) : (equal(n3_40023, Value(3.0)) ? Value(2.0) : ((equal(get(get(G.S36_5175, NM(2254), SITE(51628)), NM(855), SITE(51629)), Value(3.0)) && !truthy(get(G.flat8_5297, NM(2255), SITE(51630)))) ? Value(0.0) : get(get(G.S36_5175, NM(2254), SITE(51626)), NM(855), SITE(51627))))); Value bare6_40026 = ({ const bool t81092 = equal(see3_40025, Value(2.0)); !t81092 ? Value(t81092) : ({ const Value t81091 = ({ const bool t81085 = equal(n3_40023, Value(3.0)); t81085 ? Value(t81085) : get(G.flat8_5297, NM(2255), SITE(51631)); }); truthy(t81091) ? t81091 : ({ const Value t81090 = ({ const Value t81086 = get(G.body2_5149, NM(43), SITE(51632)); ({ const Value t81087[] = {TX(4457)}; invoke(t81086, NM(2240), SITE(51633), t81087, uint32_t(1)); }); }); !truthy(t81090) ? t81090 : Value(!truthy(({ const Value t81088 = get(G.body2_5149, NM(43), SITE(51634)); ({ const Value t81089[] = {TX(4458)}; invoke(t81088, NM(2240), SITE(51635), t81089, uint32_t(1)); }); }))); }); }); }); Value at14_40027 = add(add(add(add(add(n3_40023, TX(477)), see3_40025), TX(477)), k_40022), bare6_40026);
if (equal(get(G.screenful_6443, NM(6), SITE(51636)), at14_40027)) {
return undefined;
}
(void)({ const Value t81093 = at14_40027; set(G.screenful_6443, NM(6), t81093, SITE(51637)); t81093; });
(void)({ const Value t81094 = n3_40023; set(G.HUD_143, NM(1562), t81094, SITE(51638)); t81094; });
(void)({ const Value t81095 = n3_40023; set(get(G.body2_5149, NM(2256), SITE(51639)), NM(2257), t81095, SITE(51640)); t81095; });
(void)({ const Value t81096 = see3_40025; set(get(G.body2_5149, NM(2256), SITE(51641)), NM(1307), t81096, SITE(51642)); t81096; });
(void)({ const Value t81097 = get(G.body2_5149, NM(43), SITE(51643)); ({ const Value t81098[] = {TX(1725), bare6_40026}; invoke(t81097, NM(44), SITE(51644), t81098, uint32_t(2)); }); });
(void)({ Value t81101 = get(({ const Value t81099[] = {TX(4459)}; call(G.__5148, undefined, t81099, uint32_t(1)); }), NM(2258), SITE(51645)); ({ const Value t81100 = element(G.MUCH_5286, n3_40023); set(t81101, NM(2205), t81100, SITE(51646)); t81100; }); });
(void)({ const Value t81103 = ({ const Value t81102[] = {TX(4459)}; call(G.__5148, undefined, t81102, uint32_t(1)); }); ({ const Value t81104[] = {TX(4460), add(TX(4461), element(G.MUCH_5286, n3_40023))}; invoke(t81103, NM(2249), SITE(51647), t81104, uint32_t(2)); }); });
(void)({ Value t81107 = G.tour_5348; ({ const double t81106 = ({ const double t81105 = 0.0; set(G.strip3_5167, NM(2259), Value(t81105), SITE(51648)); t81105; }); set(t81107, NM(2259), Value(t81106), SITE(51649)); t81106; }); });
(void)({ Value t81110 = get(G.mini_5163, NM(64), SITE(51652)); ({ const bool t81109 = ({ const bool t81108 = true; set(get(G.tach_5161, NM(64), SITE(51650)), NM(2260), Value(t81108), SITE(51651)); t81108; }); set(t81110, NM(2260), Value(t81109), SITE(51653)); t81109; }); });
return undefined;
}
Value w5683(const Call& c) { (void)c;  return Value(f5683()); }
// function 223
Value w5766(const Call& c) { (void)c;     Value q2_40224 = c[0]; 
return Value(!equal(q2_40224, TX(26)));
}
// parts 358
Value w5786(const Call& c) { Globals& G = *now_; (void)c;     Value A3_40276 = c[0]; Value s2_40277 = c[1]; Value key7_40278 = c[2]; 
if (!truthy(A3_40276)) {
return G.START_17;
}
Value M7_40279 = get(A3_40276, NM(1740), SITE(53316)); Value sky2_40280 = get(M7_40279, NM(295), SITE(53317)); double land_40281 = ({ double t82621 = (0.67 * num(({ const Value t82619[] = {get(M7_40279, NM(183), SITE(53318)), Value((num(s2_40277) - 30.0)), add(s2_40277, Value(700.0)), Value(100.0)}; call(G.span_21, undefined, t82619, uint32_t(4)); }))); (t82621 + (0.33 * num(({ const Value t82620[] = {get(M7_40279, NM(596), SITE(53319)), Value((num(s2_40277) - 30.0)), add(s2_40277, Value(700.0)), Value(200.0)}; call(G.span_21, undefined, t82620, uint32_t(4)); })))); }); bool up6_40282 = less(get(M7_40279, NM(2366), SITE(53320)), Value(0.0), 1);
Value v_40283 = listed({Value((equal(get(M7_40279, NM(2387), SITE(53321)), null) ? 0.0 : 1.0)), Value((up6_40282 ? land_40281 : 0.0)), (up6_40282 ? ({ const Value t82622[] = {get(M7_40279, NM(183), SITE(53322)), Value((num(s2_40277) - 30.0)), add(s2_40277, Value(260.0)), Value(100.0), G.built_22}; call(G.span_21, undefined, t82622, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_40280) ? 0.0 : (truthy(element(get(sky2_40280, NM(117), SITE(53324)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t82623 = get(sky2_40280, NM(2388), SITE(53323)); truthy(t82623) ? t82623 : Value(0.0); })))))), Value((truthy(({ Value t82625; t82625 = ({ const Value t82628 = ({ const Value t82626 = get(M7_40279, NM(1375), SITE(53325)); ({ const Value t82627[] = {key7_40278}; invoke(t82626, NM(159), SITE(53326), t82627, uint32_t(1)); }); }); if (t82628.none()) goto L82624; get(t82628, NM(511), SITE(53327)); }); L82624: t82625; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_40276, NM(30), SITE(53328)), NM(71), SITE(53329)))) {
return ({ const Value t82629 = G.WORDS_16; ({ const Value t82630[] = {Value(function(w5787, "", 2, {v_40283}, 2))}; invoke(t82629, NM(41), SITE(53330), t82630, uint32_t(1)); }); });
}
return ({ const Value t82631 = G.WORDS_16; ({ const Value t82632[] = {Value(function(w5788, "", 2, {v_40283}, 2))}; invoke(t82631, NM(41), SITE(53331), t82632, uint32_t(1)); }); });
}
// at 1173
Value w5865(const Call& c) { (void)c;     Value xs_40786 = c[0]; Value ys_40787 = c[1]; Value x_40788 = c[2]; 
if (less(x_40788, element(xs_40786, 0.0), 2)) {
return element(ys_40787, 0.0);
}
{ double i_40790 = 1.0;
for (; ({ double t83586 = i_40790; less(Value(t83586), lengthOf(xs_40786, SITE(54093)), 0); }); (i_40790 = (i_40790 + 1.0))) {
if (less(x_40788, element(xs_40786, i_40790), 2)) {
return ({ Value t83591 = element(ys_40787, (i_40790 - 1.0)); add(t83591, Value(({ double t83590 = ({ double t83588 = ({ Value t83587 = element(ys_40787, i_40790); (num(t83587) - num(element(ys_40787, (i_40790 - 1.0)))); }); (t83588 * (num(x_40788) - num(element(xs_40786, (i_40790 - 1.0))))); }); (t83590 / ({ Value t83589 = element(xs_40786, i_40790); (num(t83589) - num(element(xs_40786, (i_40790 - 1.0)))); })); }))); });
}
} }
double n3_40789 = (num(lengthOf(xs_40786, SITE(54094))) - 1.0);
return Value(Jmax(0.0, num(({ Value t83596 = element(ys_40787, n3_40789); add(t83596, Value(({ double t83595 = ({ double t83593 = ({ Value t83592 = element(ys_40787, n3_40789); (num(t83592) - num(element(ys_40787, (n3_40789 - 1.0)))); }); (t83593 * (num(x_40788) - num(element(xs_40786, n3_40789)))); }); (t83595 / ({ Value t83594 = element(xs_40786, n3_40789); (num(t83594) - num(element(xs_40786, (n3_40789 - 1.0)))); })); }))); }))));
}
// finer 1256
Value w5873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap3_40812 = (truthy(get(self, NM(2374), SITE(54130))) ? get(self, NM(521), SITE(54128)) : get(self, NM(38), SITE(54129)));
return (truthy(get(self, NM(2420), SITE(54135))) ? cap3_40812 : Value(({ double t83639 = ({ double t83638 = Jmin(num(cap3_40812), num(get(self, NM(1528), SITE(54131)))); Jmax(t83638, (num(cap3_40812) * num(get(self, NM(117), SITE(54132))))); }); (t83639 * num((truthy(get(self, NM(2374), SITE(54134))) ? get(G.WARM_120, NM(117), SITE(54133)) : Value(1.0)))); })));
}
// max 2515
Value w6019(const Call& c) { (void)c;      
return Value(14000.0);
}
// function 3589
Value w6105(const Call& c) { (void)c;     Value q2_42141 = c[0]; 
return listed({element(q2_42141, 0.0), element(q2_42141, 1.0), add(element(q2_42141, 5.0), Value(2.0))});
}
// rect 4960
Value w6182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_42698 = c[0]; Value t_42699 = c[1]; Value w_42700 = c[2]; Value h4_42701 = c[3]; Value c2_42702 = c[4]; 
(void)({ const Value t88100 = c2_42702; set(get(self, NM(0), SITE(57107)), NM(49), t88100, SITE(57108)); t88100; });
(void)({ const Value t88101 = get(self, NM(0), SITE(57109)); ({ const Value t88102[] = {l_42698, t_42699, w_42700, h4_42701}; invoke(t88101, NM(243), SITE(57110), t88102, uint32_t(4)); }); });
return undefined;
}
// back 5765
Value w6254(const Call& c) { Globals& G = *now_; (void)c;     Value p_43110 = c[0]; Value S37_43111 = c[1]; 
Value T4_43112 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t89282 = p_43110; ({ const Value t89283[] = {T4_43112, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5625), TX(5626), Value(1.2)}; invoke(t89282, NM(250), SITE(57858), t89283, uint32_t(5)); }); });
(void)({ const Value t89284 = p_43110; ({ const Value t89285[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t89286 = p_43110; ({ const Value t89287[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5627), TX(3816), TX(5628), TX(5629), TX(5224)}; invoke(t89286, NM(1043), SITE(57859), t89287, uint32_t(9)); }); })}; invoke(t89284, NM(250), SITE(57860), t89285, uint32_t(3)); }); });
(void)({ const Value t89288 = p_43110; ({ const Value t89289[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t89290 = p_43110; ({ const Value t89291[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t89290, NM(1028), SITE(57861), t89291, uint32_t(3)); }); })}; invoke(t89288, NM(215), SITE(57862), t89289, uint32_t(4)); }); });
(void)({ const Value t89292 = p_43110; ({ const Value t89293[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1692)}; invoke(t89292, NM(215), SITE(57863), t89293, uint32_t(4)); }); });
(void)({ const Value t89294 = p_43110; ({ const Value t89295[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(4894), TX(4817)}; invoke(t89294, NM(661), SITE(57864), t89295, uint32_t(5)); }); });
(void)({ const Value t89296 = p_43110; ({ const Value t89297[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5630), ({ const Value t89298 = p_43110; ({ const Value t89299[] = {S37_43111, Value(0.0)}; invoke(t89298, NM(1369), SITE(57865), t89299, uint32_t(2)); }); }), ({ const Value t89300 = p_43110; ({ const Value t89301[] = {S37_43111, get(S37_43111, NM(1079), SITE(57866))}; invoke(t89300, NM(1369), SITE(57867), t89301, uint32_t(2)); }); })}; invoke(t89296, NM(313), SITE(57868), t89297, uint32_t(7)); }); });
(void)({ const Value t89302 = p_43110; ({ const Value t89303[] = {S37_43111, get(S37_43111, NM(1079), SITE(57869)), get(S37_43111, NM(260), SITE(57870)), Value(66.0), Value(6.5), TX(5631)}; invoke(t89302, NM(881), SITE(57871), t89303, uint32_t(6)); }); });
(void)({ const Value t89304 = p_43110; ({ const Value t89305[] = {S37_43111, Value(69.4), made(SHAPE(1121), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5632), TX(5632), TX(5633)})})}; invoke(t89304, NM(2465), SITE(57872), t89305, uint32_t(3)); }); });
(void)({ const Value t89306 = p_43110; ({ const Value t89307[] = {S37_43111, Value(51.0), Value(12.5), TX(5630), made(SHAPE(1068), {G.DECO_187, TX(5634)})}; invoke(t89306, NM(2466), SITE(57873), t89307, uint32_t(5)); }); });
Value x_43113 = get(p_43110, NM(0), SITE(57874));
(void)({ const Value t89308 = TX(5630); set(x_43113, NM(49), t89308, SITE(57875)); t89308; });
(void)({ const Value t89309 = x_43113; invoke(t89309, NM(141), SITE(57876), nullptr, uint32_t(0)); });
(void)({ const Value t89310 = x_43113; ({ const Value t89311[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_167), Value(0.0)}; invoke(t89310, NM(158), SITE(57877), t89311, uint32_t(5)); }); });
(void)({ const Value t89312 = x_43113; ({ const Value t89313[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_167), Value(true)}; invoke(t89312, NM(158), SITE(57878), t89313, uint32_t(6)); }); });
(void)({ const Value t89314 = x_43113; invoke(t89314, NM(143), SITE(57879), nullptr, uint32_t(0)); });
(void)({ const Value t89315 = p_43110; ({ const Value t89316[] = {add(TX(5081), get(S37_43111, NM(2467), SITE(57880))), Value(0.0), Value((-5.0)), Value(7.5), TX(5630), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t89315, NM(570), SITE(57881), t89316, uint32_t(6)); }); });
(void)({ const Value t89317 = p_43110; ({ const Value t89318[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4299), TX(5635), Value(1.2)}; invoke(t89317, NM(212), SITE(57882), t89318, uint32_t(8)); }); });
(void)({ const Value t89319 = p_43110; ({ const Value t89320[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4299), TX(5635), Value(1.2)}; invoke(t89319, NM(212), SITE(57883), t89320, uint32_t(8)); }); });
(void)({ const Value t89321 = p_43110; ({ const Value t89322[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t89323 = p_43110; ({ const Value t89324[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t89323, NM(1028), SITE(57884), t89324, uint32_t(3)); }); })}; invoke(t89321, NM(215), SITE(57885), t89322, uint32_t(4)); }); });
(void)({ const Value t89325 = p_43110; ({ const Value t89326[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t89327 = p_43110; ({ const Value t89328[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t89327, NM(1667), SITE(57886), t89328, uint32_t(3)); }); })}; invoke(t89325, NM(215), SITE(57887), t89326, uint32_t(4)); }); });
(void)({ const Value t89329 = p_43110; ({ const Value t89330[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1520)}; invoke(t89329, NM(212), SITE(57888), t89330, uint32_t(6)); }); });
return undefined;
}
// constructor 9122
Value w6490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_44144 = c[0]; 
(void)({ const Value t91972 = w_44144; set(self, NM(30), t91972, SITE(59781)); t91972; });
(void)({ const Value t91973 = construct(global(NM(375), SITE(59782)), nullptr, uint32_t(0)); set(self, NM(1590), t91973, SITE(59783)); t91973; });
(void)({ const Value t91976 = ({ const Value t91975 = ({ Value t91974 = G.WATERS_327; element(t91974, get(get(w_44144, NM(63), SITE(59784)), NM(1), SITE(59785))); }); truthy(t91975) ? t91975 : Value(object()); }); set(self, NM(938), t91976, SITE(59786)); t91976; });
return self;
}
// pane 9540
Value w6524(const Call& c) { Globals& G = *now_; (void)c;     Value K_44299 = c[0]; Value h4_44300 = c[1]; 
return ({ const Value t92256 = K_44299; ({ const Value t92257[] = {({ const Value t92258 = K_44299; ({ const Value t92259[] = {({ const Value t92260 = K_44299; ({ const Value t92261[] = {({ const Value t92262 = get(K_44299, NM(154), SITE(60041)); ({ const Value t92263[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t92262, NM(237), SITE(60042), t92263, uint32_t(1)); }); }), get(get(K_44299, NM(154), SITE(60043)), NM(63), SITE(60044)), Value(0.3)}; invoke(t92260, NM(199), SITE(60045), t92261, uint32_t(3)); }); }), G.WARM4_343, Value((0.92 * num(({ const Value t92264 = get(K_44299, NM(154), SITE(60046)); ({ const Value t92265[] = {h4_44300, Value(Jmod((num(h4_44300) * 7.31), 1.0))}; invoke(t92264, NM(239), SITE(60047), t92265, uint32_t(2)); }); }))))}; invoke(t92258, NM(199), SITE(60048), t92259, uint32_t(3)); }); })}; invoke(t92256, NM(198), SITE(60049), t92257, uint32_t(1)); }); });
}
// promenade 10678
Value w6617(const Call& c) { Globals& G = *now_; (void)c;     Value K_44892 = c[0]; Value l_44893 = c[1]; Value T4_44894 = c[2]; 
Value P14_44895 = f92(K_44892, made(SHAPE(31), {get(element(l_44893, 0.0), NM(0), SITE(61009)), get(element(l_44893, 0.0), NM(33), SITE(61010)), get(T4_44894, NM(200), SITE(61011)), ({ const Value t93828[] = {K_44892, get(T4_44894, NM(88), SITE(61012))}; call(G.matAt_394, undefined, t93828, uint32_t(2)); }), get(T4_44894, NM(205), SITE(61013)), get(T4_44894, NM(108), SITE(61014))}), undefined); double w_44896 = ({ double t93832 = ({ Value t93831 = get(({ const Value t93829 = l_44893; ({ const Value t93830[] = {Value((-1.0))}; invoke(t93829, NM(6), SITE(61015), t93830, uint32_t(1)); }); }), NM(0), SITE(61016)); (num(t93831) - num(get(element(l_44893, 0.0), NM(0), SITE(61017)))); }); (t93832 / num(get(T4_44894, NM(200), SITE(61018)))); });
(void)({ const Value t93833 = P14_44895; ({ const Value t93834[] = {({ Arr* t93835 = array(3); t93835->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_44896), Value(1.05)})})); t93835->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_44896), Value(0.6)})})); spread(t93835, ({ const Value t93836 = l_44893; ({ const Value t93837[] = {Value(function(w6619, "", 1, {l_44893, T4_44894}, 2))}; invoke(t93836, NM(41), SITE(61019), t93837, uint32_t(1)); }); })); Value{t93835}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t93833, NM(213), SITE(61020), t93834, uint32_t(3)); }); });
for (Walk t93838(l_44893); t93838.next();) { Value p_44900 = t93838.now();
{
if ((Jmod(num(get(p_44900, NM(92), SITE(61021))), 7.0) == 3.0)) {
{
double u_44901 = f6618(p_44900, l_44893, T4_44894);
(void)({ const Value t93839 = P14_44895; ({ const Value t93840[] = {listed({listed({listed({Value(u_44901), Value(0.0)}), listed({Value(u_44901), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t93839, NM(213), SITE(61022), t93840, uint32_t(3)); }); });
(void)({ const Value t93841 = P14_44895; ({ const Value t93842[] = {Value((u_44901 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t93841, NM(212), SITE(61023), t93842, uint32_t(5)); }); });
(void)({ const Value t93843 = P14_44895; ({ const Value t93844[] = {Value(u_44901), Value(4.8), Value(3.0), G.WARM3_275, Value(1.0), Value(0.4)}; invoke(t93843, NM(225), SITE(61024), t93844, uint32_t(6)); }); });
(void)({ const Value t93845 = P14_44895; ({ const Value t93846[] = {Value(u_44901), Value(4.7), Value(3.6), G.WARM3_275, Value(0.2), Value(0.4)}; invoke(t93845, NM(227), SITE(61025), t93846, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t93847 = (Jmod(num(get(p_44900, NM(92), SITE(61026))), 7.0) == 6.0); !t93847 ? Value(t93847) : Value(double(i32(num(get(T4_44894, NM(201), SITE(61027)))) & i32(1.0))); }))) {
(void)({ const Value t93848 = P14_44895; ({ const Value t93849[] = {Value(f6618(p_44900, l_44893, T4_44894)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_44900, NM(167), SITE(61028)))))), TX(72), Value(double(i32(num(({ Value t93850 = get(p_44900, NM(92), SITE(61029)); add(t93850, get(T4_44894, NM(201), SITE(61030))); }))) & i32(7.0)))}; invoke(t93848, NM(229), SITE(61031), t93849, uint32_t(5)); }); });
}
}
}
return undefined;
}
// alphut 11421
Value w6672(const Call& c) { Globals& G = *now_; (void)c;     Value K_45237 = c[0]; Value i_45238 = c[1]; Value T4_45239 = c[2]; 
Value w_45240 = ({ const Value t94653[] = {K_45237, get(T4_45239, NM(90), SITE(61560)), add(get(T4_45239, NM(33), SITE(61561)), Value(1.0)), get(T4_45239, NM(200), SITE(61562)), get(i_45238, NM(86), SITE(61563)), get(T4_45239, NM(206), SITE(61564)), Value(less(({ const Value t94654 = T4_45239; ({ const Value t94655[] = {Value(1.0)}; invoke(t94654, NM(108), SITE(61565), t94655, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_432, undefined, t94653, uint32_t(7)); });
if (less(({ const Value t94656 = T4_45239; ({ const Value t94657[] = {Value(2.0)}; invoke(t94656, NM(108), SITE(61566), t94657, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t94658[] = {K_45237, ({ Value t94660 = get(T4_45239, NM(90), SITE(61567)); add(t94660, Value(({ Value t94659 = add(w_45240, Value(5.0)); (num(t94659) * num(get(T4_45239, NM(200), SITE(61568)))); }))); }), add(get(T4_45239, NM(33), SITE(61569)), Value(1.0)), Value((num(get(T4_45239, NM(200), SITE(61570))) * 0.8)), add(get(i_45238, NM(86), SITE(61571)), Value(3.0)), get(T4_45239, NM(206), SITE(61572)), Value(less(({ const Value t94661 = T4_45239; ({ const Value t94662[] = {Value(1.0)}; invoke(t94661, NM(108), SITE(61573), t94662, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_432, undefined, t94658, uint32_t(7)); });
}
if (less(({ const Value t94663 = T4_45239; ({ const Value t94664[] = {Value(3.0)}; invoke(t94663, NM(108), SITE(61574), t94664, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t94665[] = {K_45237, ({ Value t94667 = get(T4_45239, NM(90), SITE(61575)); add(t94667, Value(({ double t94666 = (num(w_45240) * 0.7); (t94666 * num(get(T4_45239, NM(200), SITE(61576)))); }))); }), Value(({ Value t94668 = get(T4_45239, NM(33), SITE(61577)); (num(t94668) - (4.6 * num(get(T4_45239, NM(200), SITE(61578))))); })), get(T4_45239, NM(200), SITE(61579)), ({ const Value t94669 = T4_45239; ({ const Value t94670[] = {Value(4.0)}; invoke(t94669, NM(108), SITE(61580), t94670, uint32_t(1)); }); })}; call(G.smoke_431, undefined, t94665, uint32_t(5)); });
}
if ((less(({ const Value t94671 = T4_45239; ({ const Value t94672[] = {Value(5.0)}; invoke(t94671, NM(108), SITE(61581), t94672, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_45239, NM(200), SITE(61582)), Value(0.8), 1))) {
(void)({ double t94674 = ({ Value t94673 = get(T4_45239, NM(90), SITE(61583)); (num(t94673) - (2.5 * num(get(T4_45239, NM(200), SITE(61584))))); }); Value t94675 = get(T4_45239, NM(33), SITE(61585)); Value t94676 = get(T4_45239, NM(200), SITE(61586)); f196(K_45237, Value(t94674), t94675, t94676, 6.0, get(i_45238, NM(86), SITE(61587))); });
}
return undefined;
}
// function 11580
Value w6687(const Call& c) { (void)c;   const double peak3_45339 = num(c.fn->held_()[0]);  Value q2_45358 = c[0]; 
return Value(less(element(q2_45358, 0.0), Value(peak3_45339), 1));
}
// altaz 17536
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value ha_47725 = c[0]; Value dec_47726 = c[1]; Value lat2_47727 = c[2]; 
double s2_47728 = ((std::sin(num(lat2_47727)) * std::sin(num(dec_47726))) + ((std::cos(num(lat2_47727)) * std::cos(num(dec_47726))) * std::cos(num(ha_47725)))); double el2_47729 = std::asin(num(({ const Value t101634[] = {Value(s2_47728), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t101634, uint32_t(3)); })));
return made(SHAPE(1230), {Value(el2_47729), Value(std::atan2(((-std::cos(num(dec_47726))) * std::sin(num(ha_47725))), ((std::sin(num(dec_47726)) * std::cos(num(lat2_47727))) - ((std::cos(num(dec_47726)) * std::sin(num(lat2_47727))) * std::cos(num(ha_47725))))))});
}
// function 19343
Value w7164(const Call& c) { (void)c;   const Value s2_48083 = c.fn->held_()[0];  Value o_48106 = c[0]; 
return Value(({ Value t102643 = get(o_48106, NM(64), SITE(67093)); less(t102643, add(s2_48083, Value(620.0)), 1); }));
}
// feel 20161
Value w7241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_48508 = c[0]; Value white2_48509 = c[1]; Value made4_48510 = c[2]; 
(void)({ const double t103654 = Jmax(0.45, ({ double t103653 = ({ double t103652 = (1.0 - (0.32 * Jmin(1.0, ({ Value t103650 = ({ const Value t103648 = get(here3_48508, NM(83), SITE(68188)); truthy(t103648) ? t103648 : Value(0.0); }); Jmax(num(t103650), (num(({ const Value t103649 = get(here3_48508, NM(468), SITE(68189)); truthy(t103649) ? t103649 : Value(0.0); })) * 0.8)); })))); (t103652 - (0.5 * num(({ const Value t103651 = white2_48509; truthy(t103651) ? t103651 : Value(0.0); })))); }); (t103653 * (equal(made4_48510, TX(5)) ? 0.75 : 1.0)); })); set(self, NM(623), Value(t103654), SITE(68190)); t103654; });
return undefined;
}
// at14 20251
Value w7253(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_48576 = c.fn->held_()[0]; const double hi_48577 = num(c.fn->held_()[1]); const Value o_48568 = c.fn->held_()[2]; const Value z0_48575 = c.fn->held_()[3]; const Value h4_48574 = c.fn->held_()[4]; const Value list4_48572 = c.fn->held_()[5]; const Value gap3_48578 = c.fn->held_()[6]; const Value E2_48573 = c.fn->held_()[7]; const Value me_48570 = c.fn->held_()[8]; Box* best2_48579 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_48581 = c[0]; Value k_48582 = c[1]; 
if ((less(z_48581, Value((num(lo_48576) - 0.000001)), 0) || less(z_48581, Value((hi_48577 + 0.000001)), 1))) {
return undefined;
}
Value slack_48583 = ({ const Value t103768 = self; ({ const Value t103769[] = {o_48568, z0_48575, z_48581, h4_48574, list4_48572, gap3_48578}; invoke(t103768, NM(196), SITE(68287), t103769, uint32_t(6)); }); });
if (equal(slack_48583, null)) {
return undefined;
}
bool wrong_48584 = (less(get(o_48568, NM(96), SITE(68290)), Value(0.0), 1) ? less(z_48581, get(E2_48573, NM(528), SITE(68288)), 1) : less(z_48581, get(E2_48573, NM(528), SITE(68289)), 0)); Value u_48585 = ({ Value t103778 = ({ Value t103775 = add(add(({ const Value t103770 = self; ({ const Value t103771[] = {o_48568, Value((num(z_48581) - num(z0_48575)))}; invoke(t103770, NM(2477), SITE(68291), t103771, uint32_t(2)); }); }), Value((wrong_48584 ? 0.9 : 0.0))), k_48582); add(t103775, Value(((({ double t103774 = (num(z_48581) - (num(({ Value t103772 = get(me_48570, NM(75), SITE(68292)); add(t103772, get(me_48570, NM(76), SITE(68293))); })) / 2.0)); (t103774 * (num(z0_48575) - (num(({ Value t103773 = get(me_48570, NM(75), SITE(68294)); add(t103773, get(me_48570, NM(76), SITE(68295))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t103778, Value((0.4 * Jmax(0.0, (1.0 - ({ double t103777 = ({ double t103776 = (num(z_48581) - num(h4_48574)); (t103776 - num(get(me_48570, NM(76), SITE(68296)))); }); Jmax(t103777, ((num(get(me_48570, NM(75), SITE(68297))) - num(z_48581)) - num(h4_48574))); })))))); });
if ((!truthy(best2_48579->v) || less(u_48585, get(best2_48579->v, NM(832), SITE(68298)), 0))) {
(void)(best2_48579->v = made(SHAPE(1260), {z_48581, slack_48583, u_48585, Value(wrong_48584), Value(false), get(self, NM(436), SITE(68299))}));
}
return undefined;
}
// squat 22266
Value w7388(const Call& c) { Globals& G = *now_; (void)c;     Value t_49389 = c[0]; 
return made(SHAPE(1288), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t106269[] = {Value((num(t_49389) * 0.6))}; call(G.sin2_708, undefined, t106269, uint32_t(1)); }))))});
}
// sit 22267
Value w7389(const Call& c) { Globals& G = *now_; (void)c;     Value t_49390 = c[0]; 
return made(SHAPE(1289), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t106270[] = {Value((num(t_49390) * 0.5))}; call(G.sin2_708, undefined, t106270, uint32_t(1)); }))))});
}
// B_ 24624
Value w7512(const Call& c) { (void)c;     Value b_49633 = c[0]; Value h4_49634 = c[1]; Value hf_49635 = c[2]; Value n3_49636 = c[3]; Value bill_49637 = c[4]; Value leg3_49638 = c[5]; Value tail3_49639 = c[6]; Value span6_49640 = c[7]; Value chord_49641 = c[8]; Value hz_49642 = c[9]; Value cols_49643 = c[10]; Value o_49644 = c[11]; 
return ({ Obj* t106687 = object(13); t106687->put(NM(76), b_49633); t106687->put(NM(167), h4_49634); t106687->put(NM(796), hf_49635); t106687->put(NM(97), n3_49636); t106687->put(NM(797), bill_49637); t106687->put(NM(792), leg3_49638); t106687->put(NM(514), tail3_49639); t106687->put(NM(151), span6_49640); t106687->put(NM(806), chord_49641); t106687->put(NM(2440), hz_49642); t106687->put(NM(791), cols_49643); t106687->put(NM(376), Value((num(element(leg3_49638, 1.0)) * 1.1))); copyInto(t106687, o_49644); Value{t106687}; });
}
// ready2 25924
Value w7536(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49735 = c[0]; 
if (!truthy(get(q2_49735, NM(1196), SITE(71282)))) {
{
for (Walk t106831(listed({TX(562), TX(511), TX(1383), TX(6229), TX(6230), TX(309)})); t106831.next();) { Value k_49736 = t106831.now();
if (equal(Value(kindOf(element(q2_49735, k_49736))), TX(88))) {
{
if (equal(k_49736, TX(511))) {
{
(void)({ const Value t106832 = element(q2_49735, k_49736); set(q2_49735, NM(824), t106832, SITE(71283)); t106832; });
if (truthy(({ const Value t106834 = ({ const Value t106833 = get(q2_49735, NM(738), SITE(71284)); !truthy(t106833) ? t106833 : get(q2_49735, NM(584), SITE(71285)); }); !truthy(t106834) ? t106834 : get(q2_49735, NM(113), SITE(71286)); }))) {
(void)({ const Value t106836 = ({ const Value t106835[] = {q2_49735}; call(G.reach_815, undefined, t106835, uint32_t(1)); }); set(q2_49735, NM(821), t106836, SITE(71287)); t106836; });
}
}
}
if (equal(k_49736, TX(562))) {
(void)({ const Value t106838 = ({ const Value t106837[] = {element(q2_49735, k_49736), get(q2_49735, NM(407), SITE(71288))}; call(G.ridge_816, undefined, t106837, uint32_t(2)); }); set(q2_49735, NM(513), t106838, SITE(71289)); t106838; });
}
(void)({ const Value t106840 = ({ const Value t106839[] = {element(q2_49735, k_49736)}; call(G.P6_811, undefined, t106839, uint32_t(1)); }); put(q2_49735, k_49736, t106840); t106840; });
}
}
}
(void)({ const bool t106841 = true; set(q2_49735, NM(1196), Value(t106841), SITE(71290)); t106841; });
}
}
return q2_49735;
}
// fits 26462
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49918 = c[0]; Value side7_49919 = c[1]; 
Value w_49920 = get(self, NM(30), SITE(71518)); Value R3_49921 = ({ Value t107149 = get(G.BAY_832, NM(321), SITE(71519)); add(t107149, get(G.BAY_832, NM(311), SITE(71520))); }); Value c2_49922 = ({ const Value t107150 = w_49920; ({ const Value t107151[] = {X_49918}; invoke(t107150, NM(66), SITE(71521), t107151, uint32_t(1)); }); });
if (truthy(({ const Value t107157 = ({ const Value t107154 = ({ const Value t107153 = ({ const Value t107152 = get(w_49920, NM(71), SITE(71522)); truthy(t107152) ? t107152 : get(self, NM(299), SITE(71523)); }); truthy(t107153) ? t107153 : Value(((num(X_49918) - num(get(c2_49922, NM(78), SITE(71524)))) < 400.0)); }); truthy(t107154) ? t107154 : Value(((num(get(c2_49922, NM(65), SITE(71525))) - num(X_49918)) < 400.0)); }); truthy(t107157) ? t107157 : ({ const Value t107155 = self; ({ const Value t107156[] = {X_49918, side7_49919, add(R3_49921, Value(25.0))}; invoke(t107155, NM(362), SITE(71526), t107156, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_49923 = ({ const Value t107158 = w_49920; ({ const Value t107159[] = {X_49918}; invoke(t107158, NM(98), SITE(71527), t107159, uint32_t(1)); }); });
if (truthy(({ const Value t107164 = ({ const Value t107161 = ({ const bool t107160 = (less(get(q2_49923, NM(485), SITE(71528)), Value(0.02), 1) || less(get(q2_49923, NM(97), SITE(71529)), Value(2.1), 1)); t107160 ? Value(t107160) : get(get(c2_49922, NM(69), SITE(71530)), NM(79), SITE(71531)); }); truthy(t107161) ? t107161 : get(get(c2_49922, NM(69), SITE(71532)), NM(109), SITE(71533)); }); truthy(t107164) ? t107164 : Value((std::fabs(num(element(({ const Value t107162 = c2_49922; ({ const Value t107163[] = {Value((num(X_49918) - num(get(c2_49922, NM(78), SITE(71534)))))}; invoke(t107162, NM(417), SITE(71535), t107163, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t107165(({ const Value t107166 = w_49920; ({ const Value t107167[] = {Value((num(X_49918) - 300.0)), add(X_49918, Value(300.0))}; invoke(t107166, NM(73), SITE(71536), t107167, uint32_t(2)); }); })); t107165.next();) { Value i_49924 = t107165.now();
if ((((((((equal(get(i_49924, NM(9), SITE(71537)), TX(165)) && less(get(i_49924, NM(88), SITE(71538)), Value(130.0), 0)) || equal(get(i_49924, NM(9), SITE(71539)), TX(169))) && less(side7_49919, Value(0.0), 0)) && ({ double t107168 = std::fabs((num(get(i_49924, NM(64), SITE(71540))) - num(X_49918))); less(Value(t107168), add(R3_49921, Value(30.0)), 0); })) || ((((equal(get(i_49924, NM(9), SITE(71541)), TX(188)) || equal(get(i_49924, NM(9), SITE(71542)), TX(169))) || equal(get(i_49924, NM(9), SITE(71543)), TX(166))) || equal(get(i_49924, NM(9), SITE(71544)), TX(168))) && ({ double t107169 = std::fabs((num(get(i_49924, NM(64), SITE(71545))) - num(X_49918))); less(Value(t107169), add(R3_49921, Value(8.0)), 0); }))) || (equal(get(i_49924, NM(9), SITE(71546)), TX(44)) && ({ double t107170 = std::fabs(((num(get(i_49924, NM(64), SITE(71547))) - 45.0) - num(X_49918))); less(Value(t107170), add(R3_49921, Value(8.0)), 0); }))) || (equal(get(i_49924, NM(9), SITE(71548)), TX(45)) && ({ double t107171 = std::fabs(((num(get(i_49924, NM(64), SITE(71549))) - 130.0) - num(X_49918))); less(Value(t107171), add(R3_49921, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t107172(({ const Value t107173 = w_49920; ({ const Value t107174[] = {X_49918, add(X_49918, Value(2300.0))}; invoke(t107173, NM(73), SITE(71550), t107174, uint32_t(2)); }); })); t107172.next();) { Value i_49925 = t107172.now();
if (truthy(({ const Value t107175 = (equal(get(i_49925, NM(9), SITE(71552)), TX(17)) ? listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)}) : (equal(get(i_49925, NM(9), SITE(71551)), TX(18)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t107176[] = {Value(function(w7578, "", 1, {i_49925, X_49918, R3_49921}, 2))}; invoke(t107175, NM(8), SITE(71553), t107176, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t107177 = w_49920; ({ const Value t107178[] = {Value((num(X_49918) - 60.0)), add(X_49918, Value(460.0))}; invoke(t107177, NM(384), SITE(71554), t107178, uint32_t(2)); }); }), SITE(71555)))) {
return Value(false);
}
for (Walk t107179(listed({Value((-num(R3_49921))), Value(((-num(R3_49921)) / 2.0)), Value(0.0), Value((num(R3_49921) / 2.0)), R3_49921})); t107179.next();) { Value e_49927 = t107179.now();
{
Value s2_49928 = add(X_49918, e_49927); Value H6_49929 = ({ const Value t107180 = w_49920; ({ const Value t107181[] = {s2_49928}; invoke(t107180, NM(344), SITE(71556), t107181, uint32_t(1)); }); }); Value p_49930 = ({ const Value t107182 = w_49920; ({ const Value t107183[] = {s2_49928}; invoke(t107182, NM(98), SITE(71557), t107183, uint32_t(1)); }); });
if (truthy(({ const bool t107192 = (({ Value t107184 = get(p_49930, NM(1), SITE(71558)); !equal(t107184, get(q2_49923, NM(1), SITE(71559))); }) || (std::fabs(({ Value t107189 = ({ const Value t107185 = w_49920; ({ const Value t107186[] = {add(s2_49928, Value(5.0))}; invoke(t107185, NM(344), SITE(71560), t107186, uint32_t(1)); }); }); (num(t107189) - num(({ const Value t107187 = w_49920; ({ const Value t107188[] = {Value((num(s2_49928) - 5.0))}; invoke(t107187, NM(344), SITE(71561), t107188, uint32_t(1)); }); }))); })) > 0.7)); t107192 ? Value(t107192) : ({ const Value t107190 = self; ({ const Value t107191[] = {s2_49928, side7_49919}; invoke(t107190, NM(468), SITE(71562), t107191, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t107193(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t107193.next();) { const Value t107194 = listOf(t107193.now()); Value z_49931 = element(t107194, 0.0); Value up6_49932 = element(t107194, 1.0);
if (less(Value(std::fabs((num(H6_49929) - num(({ const Value t107195 = self; ({ const Value t107196[] = {s2_49928, z_49931, side7_49919}; invoke(t107195, NM(342), SITE(71563), t107196, uint32_t(3)); }); }))))), up6_49932, 1)) {
return Value(false);
}
}
for (Walk t107197(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t107197.next();) { Value d_49933 = t107197.now();
if (truthy(({ const Value t107198 = self; ({ const Value t107199[] = {Value(std::floor(({ Value t107200 = add(s2_49928, d_49933); (num(t107200) / G.STEP3_835); }))), side7_49919}; invoke(t107198, NM(81), SITE(71564), t107199, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t107206 = less(side7_49919, Value(0.0), 0); !t107206 ? Value(t107206) : ({ Value t107202; t107202 = lengthOf(({ const Value t107203 = get(self, NM(63), SITE(71565)); const Value t107204 = get(t107203, NM(1339), SITE(71566)); if (t107204.none()) goto L107201; ({ const Value t107205[] = {Value(((num(X_49918) - num(R3_49921)) - 5.0)), add(add(X_49918, R3_49921), Value(5.0))}; call(t107204, t107203, t107205, uint32_t(2)); }); }), SITE(71567)); L107201: t107202; }); }))) {
return Value(false);
}
return Value(true);
}
// ease3 26788
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value x_50080 = c[0]; Value a2_50081 = c[1]; Value b_50082 = c[2]; 
(void)(x_50080 = ({ const Value t107527[] = {Value(({ double t107528 = (num(x_50080) - num(a2_50081)); (t107528 / (num(b_50082) - num(a2_50081))); }))}; call(G.clamp4_909, undefined, t107527, uint32_t(1)); }));
return Value(({ double t107530 = ({ Value t107529 = x_50080; (num(t107529) * num(x_50080)); }); (t107530 * (3.0 - (2.0 * num(x_50080)))); }));
}
// function 27778
Value w7703(const Call& c) { (void)c;   Box* x_50315 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t108460 = listOf(c[0]); Value s2_50319 = element(t108460, 0.0); 
return Value(less(s2_50319, x_50315->v, 0));
}
// move 27808
Value w7709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50341 = c[0]; Value i_50342 = c[1]; Value st4_50343 = c[2]; Value f3_50344 = c[3]; Value dt_50345 = c[4]; Value n3_50346 = c[5]; Value walkers4_50347 = c[6]; 
if (truthy(({ const Value t108544 = get(g_50341, NM(2651), SITE(72627)); truthy(t108544) ? t108544 : Value(!truthy(dt_50345)); }))) {
return undefined;
}
double hot3_50348 = (truthy(get(g_50341, NM(928), SITE(72628))) ? 2.6 : 1.0); bool still11_50349 = (less(get(g_50341, NM(104), SITE(72629)), Value(0.0), 3) && !truthy(get(g_50341, NM(908), SITE(72630)))); double d_50350 = ({ Value t108545 = get(g_50341, NM(64), SITE(72631)); (num(t108545) - num(get(i_50342, NM(64), SITE(72632)))); }); bool rest5_50351 = equal(get(i_50342, NM(9), SITE(72633)), TX(18)); Value home2_50352 = (rest5_50351 ? TX(38) : get(g_50341, NM(426), SITE(72634)));
if (still11_50349) {
{
(void)({ const Value t108546 = g_50341; const Value t108548 = get(t108546, NM(104), SITE(72635)); const Value t108549 = add(t108548, dt_50345); set(t108546, NM(104), t108549, SITE(72636)); t108549; });
(void)({ const bool t108550 = (!truthy(get(g_50341, NM(939), SITE(72637))) && less(get(g_50341, NM(104), SITE(72638)), Value(0.8), 1)); set(g_50341, NM(519), Value(t108550), SITE(72639)); t108550; });
if ((!truthy(get(g_50341, NM(479), SITE(72640))) && ({ Value t108551 = get(g_50341, NM(104), SITE(72641)); less(t108551, get(g_50341, NM(65), SITE(72642)), 1); }))) {
{
(void)({ const bool t108552 = true; set(g_50341, NM(908), Value(t108552), SITE(72643)); t108552; });
(void)({ const bool t108553 = false; set(g_50341, NM(519), Value(t108553), SITE(72644)); t108553; });
(void)({ const double t108557 = ({ const double t108556 = ({ const double t108555 = ({ const double t108554 = 0.0; set(g_50341, NM(834), Value(t108554), SITE(72645)); t108554; }); set(g_50341, NM(1684), Value(t108555), SITE(72646)); t108555; }); set(g_50341, NM(2654), Value(t108556), SITE(72647)); t108556; }); set(g_50341, NM(835), Value(t108557), SITE(72648)); t108557; });
}
}
(void)({ const double t108558 = 0.0; set(g_50341, NM(150), Value(t108558), SITE(72649)); t108558; });
(void)({ const double t108559 = (less(get(g_50341, NM(104), SITE(72650)), Value(0.8), 0) ? 1.0 : 0.0); set(g_50341, NM(515), Value(t108559), SITE(72651)); t108559; });
(void)({ const bool t108560 = false; set(g_50341, NM(359), Value(t108560), SITE(72652)); t108560; });
return undefined;
}
}
Value bodies7_50353 = ({ Arr* t108561 = array(1); spread(t108561, get(self, NM(733), SITE(72653))); Value{t108561}; }); Value own8_50354 = Value(array());
double ahead2_50355 = 1000000000.0;
for (Walk t108562(get(self, NM(168), SITE(72654))); t108562.next();) { Value q2_50371 = t108562.now();
{
if (equal(q2_50371, g_50341)) {
continue;
}
Value same_50372 = ({ const bool t108563 = ((std::fabs(d_50350) > 60.0) && !truthy(get(q2_50371, NM(2651), SITE(72655)))); !t108563 ? Value(t108563) : ((d_50350 > 0.0) ? get(q2_50371, NM(908), SITE(72656)) : Value((!truthy(get(q2_50371, NM(908), SITE(72657))) && less(get(q2_50371, NM(104), SITE(72658)), Value(0.0), 0)))); }); bool first3_50373 = (({ Value t108564 = get(q2_50371, NM(64), SITE(72659)); less(t108564, get(g_50341, NM(64), SITE(72660)), 1); }) || (({ Value t108565 = get(q2_50371, NM(64), SITE(72661)); equal(t108565, get(g_50341, NM(64), SITE(72662))); }) && ({ Value t108566 = get(q2_50371, NM(86), SITE(72663)); less(t108566, get(g_50341, NM(86), SITE(72664)), 1); })));
if (truthy(({ const Value t108567 = same_50372; !truthy(t108567) ? t108567 : Value(first3_50373); }))) {
(void)(ahead2_50355 = ({ double t108571 = ahead2_50355; Jmin(t108571, (({ double t108570 = ({ Value t108568 = get(q2_50371, NM(64), SITE(72665)); (num(t108568) - num(get(g_50341, NM(64), SITE(72666)))); }); (t108570 - (num(({ Value t108569 = get(q2_50371, NM(11), SITE(72667)); add(t108569, get(g_50341, NM(11), SITE(72668))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t108573 = ({ const Value t108572 = same_50372; !truthy(t108572) ? t108572 : Value(!first3_50373); }); !truthy(t108573) ? t108573 : Value(!less(get(g_50341, NM(513), SITE(72669)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t108574 = bodies7_50353; ({ const Value t108575[] = {q2_50371}; invoke(t108574, NM(5), SITE(72670), t108575, uint32_t(1)); }); });
if (truthy(get(q2_50371, NM(341), SITE(72671)))) {
for (Walk t108576(get(get(q2_50371, NM(341), SITE(72672)), NM(168), SITE(72673))); t108576.next();) { Value e_50374 = t108576.now();
(void)({ const Value t108577 = own8_50354; ({ const Value t108578[] = {e_50374}; invoke(t108577, NM(5), SITE(72674), t108578, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(825), SITE(72675)))) {
(void)({ const Value t108579 = bodies7_50353; ({ const Value t108580[] = {get(self, NM(825), SITE(72676))}; invoke(t108579, NM(5), SITE(72677), t108580, uint32_t(1)); }); });
}
Value all6_50356 = ({ Arr* t108581 = array(2); spread(t108581, bodies7_50353); spread(t108581, walkers4_50347); Value{t108581}; }); Value U2_50357 = ({ Value t108582 = G.YARD_862; element(t108582, get(g_50341, NM(484), SITE(72678))); }); bool straight3_50358 = ((!truthy(get(g_50341, NM(341), SITE(72679))) && (std::fabs((num(get(g_50341, NM(833), SITE(72680))) - num(U2_50357))) < 0.21)) && (std::fabs(num(get(g_50341, NM(576), SITE(72681)))) < 0.065)); Value goal_50359 = (truthy(get(g_50341, NM(908), SITE(72685))) ? add(({ Value t108583 = get(i_50342, NM(64), SITE(72682)); add(t108583, get(G.STOP_553, NM(80), SITE(72683))); }), Value(300.0)) : get(g_50341, NM(894), SITE(72684))); double near13_50360 = Jmax(0.0, (num(goal_50359) - num(get(g_50341, NM(64), SITE(72686)))));
if (less(get(g_50341, NM(513), SITE(72687)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t108584 = self; ({ const Value t108585[] = {g_50341, i_50342, all6_50356, Value(0.7)}; invoke(t108584, NM(1367), SITE(72688), t108585, uint32_t(4)); }); }))) {
{
(void)({ const double t108586 = 0.0; set(g_50341, NM(513), Value(t108586), SITE(72689)); t108586; });
(void)({ const double t108587 = 0.0; set(g_50341, NM(150), Value(t108587), SITE(72690)); t108587; });
(void)({ const double t108588 = 0.3; set(g_50341, NM(2655), Value(t108588), SITE(72691)); t108588; });
}
} else {
{
(void)({ const double t108591 = ({ double t108590 = ({ Value t108589 = get(g_50341, NM(150), SITE(72692)); (num(t108589) - (1.2 * num(dt_50345))); }); Jmax(Jmax((-1.1), t108590), (-std::sqrt(((2.0 * 0.9) * num(get(g_50341, NM(513), SITE(72693))))))); }); set(g_50341, NM(150), Value(t108591), SITE(72694)); t108591; });
double q2_50375 = (num(get(g_50341, NM(150), SITE(72695))) * num(dt_50345));
(void)({ const Value t108592 = g_50341; const Value t108594 = get(t108592, NM(513), SITE(72696)); const Value t108595 = add(t108594, Value(q2_50375)); set(t108592, NM(513), t108595, SITE(72697)); t108595; });
(void)({ const double t108596 = 0.0; set(g_50341, NM(515), Value(t108596), SITE(72698)); t108596; });
if (!truthy(({ const Value t108597 = self; ({ const Value t108598[] = {g_50341, get(g_50341, NM(833), SITE(72699)), Value(q2_50375), Value(1.0), i_50342, all6_50356, dt_50345}; invoke(t108597, NM(427), SITE(72700), t108598, uint32_t(7)); }); }))) {
{
(void)({ const double t108599 = 0.0; set(g_50341, NM(513), Value(t108599), SITE(72701)); t108599; });
(void)({ const double t108600 = 0.0; set(g_50341, NM(150), Value(t108600), SITE(72702)); t108600; });
(void)({ const double t108601 = 0.4; set(g_50341, NM(2655), Value(t108601), SITE(72703)); t108601; });
return undefined;
}
}
if (less(get(g_50341, NM(513), SITE(72704)), Value(0.03), 0)) {
{
(void)({ const double t108602 = 0.0; set(g_50341, NM(513), Value(t108602), SITE(72705)); t108602; });
(void)({ const double t108603 = 0.0; set(g_50341, NM(150), Value(t108603), SITE(72706)); t108603; });
(void)({ const double t108604 = 0.0; set(g_50341, NM(2655), Value(t108604), SITE(72707)); t108604; });
}
}
return undefined;
}
}
}
}
Value p_50361 = (truthy(get(g_50341, NM(341), SITE(72716))) ? ({ Value t108605 = get(i_50342, NM(64), SITE(72708)); f714(g_50341, U2_50357, t108605, all6_50356, Value(9.0), 0.0, get(get(g_50341, NM(341), SITE(72709)), NM(2474), SITE(72710)), null, Value(true)); }) : (straight3_50358 ? ({ Value t108609 = get(i_50342, NM(64), SITE(72711)); Value t108610 = ({ Arr* t108606 = array(3); spread(t108606, bodies7_50353); spread(t108606, own8_50354); spread(t108606, walkers4_50347); Value{t108606}; }); Value t108611 = ({ const Value t108607[] = {Value(((({ Value t108608 = get(g_50341, NM(150), SITE(72712)); (num(t108608) * num(get(g_50341, NM(150), SITE(72713)))); }) / (3.0 * hot3_50348)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp_25, undefined, t108607, uint32_t(3)); }); Value t108612 = ({ 0.0; undefined; }); f714(g_50341, U2_50357, t108609, t108610, t108611, 0.0, t108612, null, Value(less(get(g_50341, NM(834), SITE(72714)), Value(3.0), 1))); }) : made(SHAPE(1343), {Value(0.0), ({ const Value t108613 = get(g_50341, NM(836), SITE(72715)); truthy(t108613) ? t108613 : null; })})));
Value hit2_50362 = get(p_50361, NM(836), SITE(72717)); Value stands4_50363 = ({ const Value t108615 = hit2_50362; !truthy(t108615) ? t108615 : Value((std::fabs(num(({ const Value t108614 = get(hit2_50362, NM(150), SITE(72718)); truthy(t108614) ? t108614 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t108616 = get(p_50361, NM(450), SITE(72719)); set(g_50341, NM(450), t108616, SITE(72720)); t108616; });
(void)({ const Value t108617 = hit2_50362; set(g_50341, NM(836), t108617, SITE(72721)); t108617; });
(void)({ const Value t108622 = (truthy(({ const bool t108621 = !straight3_50358; t108621 ? Value(t108621) : ({ const Value t108620 = ({ const Value t108619 = hit2_50362; !truthy(t108619) ? t108619 : Value(less(get(p_50361, NM(450), SITE(72723)), Value(Jmin(near13_50360, 26.0)), 0)); }); !truthy(t108620) ? t108620 : stands4_50363; }); })) ? add(({ const Value t108618 = get(g_50341, NM(1684), SITE(72722)); truthy(t108618) ? t108618 : Value(0.0); }), dt_50345) : Value(0.0)); set(g_50341, NM(1684), t108622, SITE(72724)); t108622; });
(void)({ const double t108624 = (num(({ const Value t108623 = get(g_50341, NM(2655), SITE(72725)); truthy(t108623) ? t108623 : Value(0.0); })) - num(dt_50345)); set(g_50341, NM(2655), Value(t108624), SITE(72726)); t108624; });
if ((less(get(g_50341, NM(1684), SITE(72727)), Value(0.1), 1) && less(get(g_50341, NM(150), SITE(72728)), Value(0.5), 0))) {
{
(void)({ const Value t108626 = add(({ const Value t108625 = get(g_50341, NM(834), SITE(72729)); truthy(t108625) ? t108625 : Value(0.0); }), dt_50345); set(g_50341, NM(834), t108626, SITE(72730)); t108626; });
(void)({ const Value t108628 = g_50341; Value t108627 = get(t108628, NM(2656), SITE(72731)); if (t108627.none()) { t108627 = get(g_50341, NM(521), SITE(72733)); set(t108628, NM(2656), t108627, SITE(72732)); } t108627; });
}
} else {
if ((({ Value t108629 = get(g_50341, NM(2656), SITE(72734)); equal(t108629, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t108630 = get(g_50341, NM(521), SITE(72735)); (num(t108630) - num(get(g_50341, NM(2656), SITE(72736)))); })) > 3.0))) {
{
(void)({ const double t108631 = 0.0; set(g_50341, NM(834), Value(t108631), SITE(72737)); t108631; });
(void)({ const Value t108632 = ({ 0.0; undefined; }); set(g_50341, NM(2656), t108632, SITE(72738)); t108632; });
}
}
}
if (truthy(get(g_50341, NM(341), SITE(72739)))) {
{
if (truthy(({ const Value t108638 = ({ const Value t108634 = ({ const bool t108633 = less(get(g_50341, NM(150), SITE(72740)), Value(0.05), 0); !t108633 ? Value(t108633) : stands4_50363; }); !truthy(t108634) ? t108634 : Value(!truthy(get(hit2_50362, NM(59), SITE(72741)))); }); !truthy(t108638) ? t108638 : Value(less(({ Value t108637 = get(g_50341, NM(341), SITE(72744)); ({ const Value t108636 = add(({ const Value t108635 = get(get(g_50341, NM(341), SITE(72742)), NM(1426), SITE(72743)); truthy(t108635) ? t108635 : Value(0.0); }), dt_50345); set(t108637, NM(1426), t108636, SITE(72745)); t108636; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t108639 = null; set(g_50341, NM(341), t108639, SITE(72746)); t108639; });
(void)({ const double t108640 = 0.0; set(g_50341, NM(2655), Value(t108640), SITE(72747)); t108640; });
}
}
}
} else {
if (((less(get(g_50341, NM(2655), SITE(72748)), Value(0.0), 2) && less(get(g_50341, NM(150), SITE(72749)), Value(3.4), 0)) && (std::fabs(d_50350) < 170.0))) {
{
(void)({ const double t108641 = 0.2; set(g_50341, NM(2655), Value(t108641), SITE(72750)); t108641; });
(void)({ const Value t108642 = null; set(g_50341, NM(2570), t108642, SITE(72751)); t108642; });
Value solid3_50376 = ({ Arr* t108643 = array(2); spread(t108643, bodies7_50353); spread(t108643, own8_50354); Value{t108643}; }); Value l_50377 = (rest5_50351 ? listed({TX(38), TX(1625)}) : (equal(get(g_50341, NM(426), SITE(72754)), TX(6226)) ? listed({TX(6226), TX(1506)}) : ((equal(get(g_50341, NM(426), SITE(72752)), TX(922)) && !truthy(get(g_50341, NM(908), SITE(72753)))) ? listed({TX(922)}) : listed({TX(1098), TX(922)}))));
if (truthy(({ const Value t108646 = ({ const Value t108645 = ({ const bool t108644 = (std::fabs(d_50350) > (num(get(G.STOP_553, NM(484), SITE(72755))) - 20.0)); !t108644 ? Value(t108644) : get(g_50341, NM(908), SITE(72756)); }); !truthy(t108645) ? t108645 : Value(!rest5_50351); }); truthy(t108646) ? t108646 : Value((rest5_50351 && (d_50350 > 30.0))); }))) {
(void)({ const Value t108647 = l_50377; ({ const Value t108648[] = {TX(6226), TX(1506)}; invoke(t108647, NM(5), SITE(72757), t108648, uint32_t(2)); }); });
}
if ((less(get(g_50341, NM(2654), SITE(72758)), Value(11.0), 1) && (equal(get(g_50341, NM(426), SITE(72759)), TX(6226)) || (std::fabs(d_50350) > (num(get(G.STOP_553, NM(484), SITE(72760))) - 20.0))))) {
(void)({ const bool t108649 = true; set(g_50341, NM(172), Value(t108649), SITE(72761)); t108649; });
}
if (truthy(get(g_50341, NM(172), SITE(72762)))) {
(void)({ const Value t108650 = l_50377; ({ const Value t108651[] = {TX(1623), TX(6253)}; invoke(t108650, NM(5), SITE(72763), t108651, uint32_t(2)); }); });
}

Box* plan8_50379 = box(null);
double far__50380 = Jmax(24.0, (3.5 * num(get(g_50341, NM(11), SITE(72764)))));
if ((!truthy(get(g_50341, NM(908), SITE(72765))) && !equal(get(g_50341, NM(484), SITE(72766)), home2_50352))) {
{
Value q2_50387 = f7710(home2_50352, 40.0, 0.0, undefined, g_50341, i_50342, solid3_50376);
if (truthy(({ const Value t108658 = ({ const Value t108653 = q2_50387; !truthy(t108653) ? t108653 : Value(({ Value t108652 = get(get(q2_50387, NM(168), SITE(72767)), NM(65), SITE(72768)); less(t108652, add(get(g_50341, NM(894), SITE(72769)), Value(1.2)), 2); })); }); !truthy(t108658) ? t108658 : Value(!truthy(({ const Value t108657 = get(q2_50387, NM(836), SITE(72770)); !truthy(t108657) ? t108657 : Value(({ Value t108656 = get(q2_50387, NM(450), SITE(72771)); less(t108656, Value(({ double t108655 = ({ Value t108654 = get(g_50341, NM(894), SITE(72772)); Jmax(num(t108654), num(get(get(q2_50387, NM(168), SITE(72773)), NM(65), SITE(72774)))); }); (t108655 - num(get(g_50341, NM(64), SITE(72775)))); })), 0); })); }))); }))) {
{
(void)(plan8_50379->v = q2_50387);
(void)({ Value t108661 = plan8_50379->v; ({ const double t108660 = ({ Value t108659 = get(g_50341, NM(894), SITE(72776)); Jmax(num(t108659), num(add(get(get(q2_50387, NM(168), SITE(72777)), NM(65), SITE(72778)), Value(0.1)))); }); set(t108661, NM(894), Value(t108660), SITE(72779)); t108660; }); });
}
}
}
}
if ((!truthy(plan8_50379->v) && ((!straight3_50358 || less(get(g_50341, NM(1684), SITE(72780)), Value(0.5), 1)) || less(get(g_50341, NM(2654), SITE(72781)), Value(3.0), 1)))) {
{
Value tights_50389 = (less(get(g_50341, NM(834), SITE(72783)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t108662[] = {get(g_50341, NM(11), SITE(72782))}; call(G.tight_876, undefined, t108662, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach6_50390 = (truthy(({ const bool t108666 = less(get(g_50341, NM(150), SITE(72784)), Value(0.1), 0); !t108666 ? Value(t108666) : ({ const Value t108665 = ({ const Value t108664 = ({ const Value t108663 = get(g_50341, NM(908), SITE(72785)); truthy(t108663) ? t108663 : Value(!straight3_50358); }); truthy(t108664) ? t108664 : Value(!equal(get(g_50341, NM(484), SITE(72786)), home2_50352)); }); truthy(t108665) ? t108665 : Value(less(get(g_50341, NM(1684), SITE(72787)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_50392 = box(Value(0.0));
for (bool t108667 = false;; t108667 = true) { if (t108667) { r_50392 = box(r_50392->v); (void)(r_50392->v = add(r_50392->v, Value(0.4)));
 } if (!(less(r_50392->v, Value(reach6_50390), 0) && !truthy(plan8_50379->v))) break;
{
if (truthy(({ const Value t108670 = r_50392->v; !truthy(t108670) ? t108670 : Value(!truthy(({ const Value t108668 = self; ({ const Value t108669[] = {g_50341, i_50342, all6_50356, add(r_50392->v, Value(0.5))}; invoke(t108668, NM(1367), SITE(72788), t108669, uint32_t(4)); }); }))); }))) {
{
Value q2_50393 = ({ const bool t108673 = (less(r_50392->v, Value(2.0), 0) && less(get(g_50341, NM(834), SITE(72789)), Value(8.0), 1)); !t108673 ? Value(t108673) : ({ const Value t108671 = get(self, NM(168), SITE(72790)); ({ const Value t108672[] = {Value(function(w7712, "", 1, {g_50341, i_50342, Value(reinterpret_cast<uint64_t>(r_50392), 0), self}, 2))}; invoke(t108671, NM(332), SITE(72791), t108672, uint32_t(1)); }); }); });
if (truthy(({ const Value t108679 = q2_50393; !truthy(t108679) ? t108679 : ({ const Value t108674 = self; ({ const Value t108675[] = {q2_50393, i_50342, ({ Arr* t108676 = array(4); spread(t108676, get(self, NM(733), SITE(72792))); spread(t108676, ({ const Value t108677 = get(self, NM(168), SITE(72793)); ({ const Value t108678[] = {Value(function(w7713, "", 1, {q2_50393}, 2))}; invoke(t108677, NM(4), SITE(72794), t108678, uint32_t(1)); }); })); spread(t108676, walkers4_50347); spread(t108676, (truthy(get(self, NM(825), SITE(72796))) ? listed({get(self, NM(825), SITE(72795))}) : Value(array()))); Value{t108676}; }), Value(2.2)}; invoke(t108674, NM(1367), SITE(72797), t108675, uint32_t(4)); }); }); }))) {
{
(void)({ const double t108680 = 1.7; set(q2_50393, NM(513), Value(t108680), SITE(72798)); t108680; });
(void)({ const double t108681 = 0.0; set(q2_50393, NM(150), Value(t108681), SITE(72799)); t108681; });
}
}
break;
}
}
for (Walk t108682(({ const Value t108683[] = {l_50377}; construct(global(NM(433), SITE(72800)), t108683, uint32_t(1)); })); t108682.next();) { Value V3_50396 = t108682.now();
{
if ((equal(V3_50396, get(g_50341, NM(484), SITE(72801))) && straight3_50358)) {
continue;
}
for (Walk t108684(tights_50389); t108684.next();) { Value T4_50397 = t108684.now();
if (!truthy(plan8_50379->v)) {
{
Value q2_50398 = f7710(V3_50396, far__50380, num(r_50392->v), T4_50397, g_50341, i_50342, solid3_50376);
if (truthy(({ const Value t108688 = ({ const Value t108685 = q2_50398; !truthy(t108685) ? t108685 : Value(f7711(q2_50398, hit2_50362, g_50341)); }); !truthy(t108688) ? t108688 : ({ const Value t108686 = self; ({ const Value t108687[] = {g_50341, element(G.YARD_862, V3_50396)}; invoke(t108686, NM(275), SITE(72802), t108687, uint32_t(2)); }); }); }))) {
(void)(plan8_50379->v = q2_50398);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_50379->v) && !straight3_50358)) {
{
for (Walk t108689(({ const Value t108690[] = {l_50377}; construct(global(NM(433), SITE(72803)), t108690, uint32_t(1)); })); t108689.next();) { Value V3_50399 = t108689.now();
if (!truthy(plan8_50379->v)) {
{
Value q2_50400 = f7710(V3_50399, far__50380, 0.0, undefined, g_50341, i_50342, solid3_50376);
if (truthy(({ const Value t108696 = ({ const Value t108693 = q2_50400; !truthy(t108693) ? t108693 : Value((!truthy(get(q2_50400, NM(836), SITE(72804))) || ({ Value t108692 = get(q2_50400, NM(450), SITE(72805)); less(t108692, add(({ Value t108691 = get(q2_50400, NM(838), SITE(72806)); add(t108691, Value(G.KEEP3_864)); }), Value(0.6)), 1); }))); }); !truthy(t108696) ? t108696 : ({ const Value t108694 = self; ({ const Value t108695[] = {g_50341, element(G.YARD_862, V3_50399)}; invoke(t108694, NM(275), SITE(72807), t108695, uint32_t(2)); }); }); }))) {
(void)(plan8_50379->v = q2_50400);
}
}
}
}
}
}
}
}
if (truthy(plan8_50379->v)) {
{
Value on13_50401 = ({ const Value t108697 = walkers4_50347; ({ const Value t108698[] = {Value(function(w7714, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_50379), 0), g_50341}, 2))}; invoke(t108697, NM(4), SITE(72808), t108698, uint32_t(1)); }); });
for (Walk t108699(on13_50401); t108699.next();) { Value t_50404 = t108699.now();
(void)({ Value t108701; t108701 = ({ const Value t108702 = self; const Value t108703 = get(t108702, NM(2130), SITE(72809)); if (t108703.none()) goto L108700; ({ const Value t108704[] = {get(t_50404, NM(75), SITE(72810)), Value((30.0 - num(({ const Value t108705[] = {Value(d_50350), ({ Value t108706 = G.YARD_862; element(t108706, get(plan8_50379->v, NM(484), SITE(72811))); })}; call(G.lat_867, undefined, t108705, uint32_t(2)); })))), Value(0.2), Value(less(get(g_50341, NM(834), SITE(72812)), Value(6.0), 1)), Value((30.0 - num(({ const Value t108707[] = {Value(d_50350), get(g_50341, NM(833), SITE(72813))}; call(G.lat_867, undefined, t108707, uint32_t(2)); }))))}; call(t108703, t108702, t108704, uint32_t(5)); }); }); L108700: t108701; });
}
if (truthy(({ const Value t108708 = lengthOf(on13_50401, SITE(72814)); !truthy(t108708) ? t108708 : Value(less(get(g_50341, NM(834), SITE(72815)), Value(15.0), 0)); }))) {
{
(void)({ const Value t108709 = plan8_50379->v; set(g_50341, NM(2570), t108709, SITE(72816)); t108709; });
(void)({ const Value t108710 = element(on13_50401, 0.0); set(g_50341, NM(2053), t108710, SITE(72817)); t108710; });
}
} else {
if (truthy(get(plan8_50379->v, NM(513), SITE(72818)))) {
(void)({ const Value t108711 = get(plan8_50379->v, NM(513), SITE(72819)); set(g_50341, NM(513), t108711, SITE(72820)); t108711; });
} else {
{
(void)({ const Value t108712 = made(SHAPE(1344), {get(plan8_50379->v, NM(168), SITE(72821)), get(plan8_50379->v, NM(2474), SITE(72822)), get(g_50341, NM(521), SITE(72823))}); set(g_50341, NM(341), t108712, SITE(72824)); t108712; });
(void)({ const Value t108713 = get(plan8_50379->v, NM(484), SITE(72825)); set(g_50341, NM(484), t108713, SITE(72826)); t108713; });
if (truthy(get(plan8_50379->v, NM(894), SITE(72827)))) {
(void)({ const Value t108714 = get(plan8_50379->v, NM(894), SITE(72828)); set(g_50341, NM(894), t108714, SITE(72829)); t108714; });
}
(void)({ const double t108715 = 0.0; set(g_50341, NM(1684), Value(t108715), SITE(72830)); t108715; });
(void)({ const double t108716 = 0.0; set(g_50341, NM(834), Value(t108716), SITE(72831)); t108716; });
(void)({ const Value t108717 = ({ 0.0; undefined; }); set(g_50341, NM(2656), t108717, SITE(72832)); t108717; });
(void)(p_50361 = ({ Value t108719 = ({ Value t108718 = G.YARD_862; element(t108718, get(g_50341, NM(484), SITE(72833))); }); Value t108720 = get(i_50342, NM(64), SITE(72834)); f714(g_50341, t108719, t108720, all6_50356, Value(9.0), 0.0, get(plan8_50379->v, NM(2474), SITE(72835)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_50364 = (!truthy(get(p_50361, NM(836), SITE(72852))) ? 0.0 : (truthy(get(get(p_50361, NM(836), SITE(72850)), NM(59), SITE(72851))) ? 0.6 : (truthy(({ const Value t108728 = get(g_50341, NM(341), SITE(72847)); truthy(t108728) ? t108728 : get(get(p_50361, NM(836), SITE(72848)), NM(317), SITE(72849)); })) ? 0.1 : (truthy(({ const Value t108727 = ({ const bool t108725 = less(get(get(p_50361, NM(836), SITE(72839)), NM(104), SITE(72840)), Value(0.0), 3); t108725 ? Value(t108725) : get(get(p_50361, NM(836), SITE(72841)), NM(825), SITE(72842)); }); truthy(t108727) ? t108727 : Value((!truthy(get(get(p_50361, NM(836), SITE(72843)), NM(341), SITE(72844))) && (std::fabs(num(({ const Value t108726 = get(get(p_50361, NM(836), SITE(72845)), NM(150), SITE(72846)); truthy(t108726) ? t108726 : Value(0.0); }))) < 0.3))); })) ? ({ double t108724 = ({ double t108723 = ({ double t108722 = G.KEEP3_864; Jmax(t108722, num(add(({ const Value t108721[] = {get(g_50341, NM(11), SITE(72836))}; call(G.need_885, undefined, t108721, uint32_t(1)); }), Value(0.1)))); }); (t108723 + (truthy(get(g_50341, NM(908), SITE(72837))) ? 0.5 : 0.0)); }); (t108724 + ((std::fabs(d_50350) > 60.0) ? (0.7 * num(get(g_50341, NM(11), SITE(72838)))) : 0.0)); }) : 1.6))));
double left_50365 = ({ double t108730 = (truthy(({ const Value t108729 = get(g_50341, NM(341), SITE(72853)); truthy(t108729) ? t108729 : Value(!equal(get(g_50341, NM(484), SITE(72854)), home2_50352)); })) ? 1000000000.0 : near13_50360); double t108731 = (num(get(p_50361, NM(450), SITE(72855))) - keep4_50364); Jmin(Jmin(t108730, t108731), ahead2_50355); });
if (truthy(({ const Value t108736 = ({ const Value t108735 = ({ const Value t108734 = ({ const Value t108733 = ({ const Value t108732 = get(g_50341, NM(908), SITE(72856)); !truthy(t108732) ? t108732 : Value(!truthy(get(g_50341, NM(341), SITE(72857)))); }); !truthy(t108733) ? t108733 : Value(less(get(g_50341, NM(150), SITE(72858)), Value(0.1), 0)); }); !truthy(t108734) ? t108734 : stands4_50363; }); !truthy(t108735) ? t108735 : Value(!truthy(get(hit2_50362, NM(59), SITE(72859)))); }); !truthy(t108736) ? t108736 : Value((left_50365 < 2.0)); }))) {
(void)(left_50365 = 0.0);
}
if (truthy(({ const bool t108739 = !truthy(get(g_50341, NM(341), SITE(72860))); !t108739 ? Value(t108739) : ({ const bool t108738 = !straight3_50358; t108738 ? Value(t108738) : ({ const Value t108737 = get(g_50341, NM(2570), SITE(72861)); !truthy(t108737) ? t108737 : stands4_50363; }); }); }))) {
(void)(left_50365 = 0.0);
}
if (truthy(({ const Value t108743 = ({ const Value t108740 = get(g_50341, NM(908), SITE(72862)); !truthy(t108740) ? t108740 : Value((d_50350 > 120.0)); }); !truthy(t108743) ? t108743 : Value(equal(({ const Value t108741 = self; ({ const Value t108742[] = {g_50341, i_50342, dt_50345}; invoke(t108741, NM(2657), SITE(72863), t108742, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_50365 = ({ double t108753 = left_50365; Jmin(t108753, ({ double t108752 = ({ Value t108751 = add(get(i_50342, NM(64), SITE(72864)), Value(152.0)); Jmin(num(t108751), (truthy(({ const Value t108750 = ({ const Value t108748 = get(self, NM(825), SITE(72871)); !truthy(t108748) ? t108748 : Value(({ Value t108747 = get(get(self, NM(825), SITE(72872)), NM(64), SITE(72873)); less(t108747, add(get(i_50342, NM(64), SITE(72874)), Value(100.0)), 1); })); }); !truthy(t108750) ? t108750 : Value(({ Value t108749 = get(get(self, NM(825), SITE(72875)), NM(64), SITE(72876)); less(t108749, get(g_50341, NM(64), SITE(72877)), 1); })); })) ? (({ double t108746 = ({ Value t108745 = get(get(self, NM(825), SITE(72865)), NM(64), SITE(72866)); (num(t108745) - (num(({ Value t108744 = get(get(self, NM(825), SITE(72867)), NM(11), SITE(72868)); add(t108744, get(g_50341, NM(11), SITE(72869))); })) / 2.0)); }); (t108746 - (1.3 * num(get(g_50341, NM(11), SITE(72870))))); }) - 3.0) : 1000000000000.0)); }); (t108752 - num(get(g_50341, NM(64), SITE(72878)))); })); }));
}
Value slow4_50366 = ({ const Value t108758 = ({ const Value t108754 = get(g_50341, NM(341), SITE(72879)); truthy(t108754) ? t108754 : Value((!truthy(get(g_50341, NM(908), SITE(72880))) && !equal(get(g_50341, NM(484), SITE(72881)), home2_50352))); }); truthy(t108758) ? t108758 : ({ const Value t108757 = ({ const Value t108756 = ({ const Value t108755 = hit2_50362; !truthy(t108755) ? t108755 : stands4_50363; }); !truthy(t108756) ? t108756 : Value(!truthy(get(hit2_50362, NM(59), SITE(72882)))); }); !truthy(t108757) ? t108757 : Value((d_50350 > (-num(get(G.STOP_553, NM(484), SITE(72883)))))); }); }); double top2_50367 = ({ double t108764 = (truthy(({ const bool t108762 = (d_50350 < (-num(get(G.STOP_553, NM(484), SITE(72886))))); t108762 ? Value(t108762) : ({ const Value t108761 = get(g_50341, NM(908), SITE(72887)); !truthy(t108761) ? t108761 : Value((d_50350 > 20.0)); }); })) ? ({ double t108760 = (truthy(({ const Value t108759 = get(g_50341, NM(908), SITE(72884)); !truthy(t108759) ? t108759 : Value((d_50350 > 150.0)); })) ? 24.0 : 15.0); (t108760 * (truthy(get(g_50341, NM(928), SITE(72885))) ? 1.7 : 1.0)); }) : (5.5 * hot3_50348)); double t108765 = (truthy(({ const Value t108763 = slow4_50366; !truthy(t108763) ? t108763 : Value((std::fabs(d_50350) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_50341, NM(11), SITE(72888))))) : 99.0); Jmin(Jmin(t108764, t108765), std::sqrt((((2.0 * 1.6) * hot3_50348) * Jmax(0.0, left_50365)))); }); Value was_50368 = get(g_50341, NM(150), SITE(72889));
(void)({ const double t108771 = Jmax(0.0, num(({ Value t108770 = get(g_50341, NM(150), SITE(72890)); add(t108770, ({ const Value t108766[] = {Value((top2_50367 - num(get(g_50341, NM(150), SITE(72891))))), Value((((-(({ Value t108768 = get(p_50361, NM(450), SITE(72892)); less(t108768, Value((1.0 + (({ Value t108767 = get(g_50341, NM(150), SITE(72893)); (num(t108767) * num(get(g_50341, NM(150), SITE(72894)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_50348) * num(dt_50345))), Value((((truthy(({ const Value t108769 = get(g_50341, NM(908), SITE(72895)); !truthy(t108769) ? t108769 : Value((d_50350 > 150.0)); })) ? 2.6 : 1.7) * hot3_50348) * num(dt_50345)))}; call(G.clamp_25, undefined, t108766, uint32_t(3)); })); }))); set(g_50341, NM(150), Value(t108771), SITE(72896)); t108771; });
if ((left_50365 < 0.05)) {
(void)({ const double t108772 = 0.0; set(g_50341, NM(150), Value(t108772), SITE(72897)); t108772; });
}
double go4_50369 = ({ double t108773 = (num(get(g_50341, NM(150), SITE(72898))) * num(dt_50345)); Jmin(t108773, Jmax(0.0, num(get(p_50361, NM(450), SITE(72899))))); });
if (((go4_50369 > 0.0) && !truthy(({ const Value t108774 = self; ({ const Value t108775[] = {g_50341, ({ Value t108776 = G.YARD_862; element(t108776, get(g_50341, NM(484), SITE(72900))); }), Value(go4_50369), get(g_50341, NM(150), SITE(72901)), i_50342, all6_50356, dt_50345}; invoke(t108774, NM(427), SITE(72902), t108775, uint32_t(7)); }); })))) {
(void)({ const double t108777 = 0.0; set(g_50341, NM(150), Value(t108777), SITE(72903)); t108777; });
}
(void)({ const double t108779 = ((({ Value t108778 = get(g_50341, NM(150), SITE(72904)); less(t108778, Value((num(was_50368) - (0.4 * num(dt_50345)))), 0); }) || (!truthy(get(g_50341, NM(908), SITE(72905))) && less(get(g_50341, NM(150), SITE(72906)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_50341, NM(515), Value(t108779), SITE(72907)); t108779; });
(void)({ const Value t108783 = ({ const Value t108782 = ({ const bool t108781 = (d_50350 < ((-num(get(G.STOP_553, NM(484), SITE(72908)))) - 20.0)); t108781 ? Value(t108781) : ({ const Value t108780 = get(g_50341, NM(908), SITE(72909)); !truthy(t108780) ? t108780 : Value(less(Value(d_50350), get(G.STOP_553, NM(484), SITE(72910)), 1)); }); }); truthy(t108782) ? t108782 : Value(!!truthy(get(g_50341, NM(341), SITE(72911)))); }); set(g_50341, NM(359), t108783, SITE(72912)); t108783; });
if (truthy(get(g_50341, NM(341), SITE(72913)))) {
{
double gone2_50405 = ({ Value t108784 = get(g_50341, NM(521), SITE(72914)); (num(t108784) - num(get(get(g_50341, NM(341), SITE(72915)), NM(80), SITE(72916)))); });
(void)({ Value t108788 = get(g_50341, NM(341), SITE(72920)); ({ const Value t108787 = ({ const Value t108785 = get(get(g_50341, NM(341), SITE(72917)), NM(168), SITE(72918)); ({ const Value t108786[] = {Value(function(w7716, "", 1, {Value(gone2_50405)}, 2))}; invoke(t108785, NM(4), SITE(72919), t108786, uint32_t(1)); }); }); set(t108788, NM(168), t108787, SITE(72921)); t108787; }); });
if (truthy(({ const Value t108789[] = {Value(({ Value t108791 = get(g_50341, NM(833), SITE(72922)); (num(t108791) - num(({ Value t108790 = G.YARD_862; element(t108790, get(g_50341, NM(484), SITE(72923))); }))); })), get(g_50341, NM(576), SITE(72924))}; call(G.inLane_881, undefined, t108789, uint32_t(2)); }))) {
(void)({ const Value t108792 = null; set(g_50341, NM(341), t108792, SITE(72925)); t108792; });
}
}
}
bool waits_50370 = less(get(g_50341, NM(150), SITE(72926)), Value(0.1), 0);
(void)({ const Value t108794 = (waits_50370 ? add(({ const Value t108793 = get(g_50341, NM(835), SITE(72927)); truthy(t108793) ? t108793 : Value(0.0); }), dt_50345) : Value(0.0)); set(g_50341, NM(835), t108794, SITE(72928)); t108794; });
(void)({ const Value t108803 = (truthy(({ const bool t108802 = waits_50370; !t108802 ? Value(t108802) : ({ Value t108800; t108800 = ({ const Value t108801 = get(p_50361, NM(836), SITE(72932)); if (t108801.none()) goto L108799; get(t108801, NM(825), SITE(72933)); }); L108799: t108800; }); })) ? add(({ const Value t108795 = get(g_50341, NM(2654), SITE(72929)); truthy(t108795) ? t108795 : Value(0.0); }), dt_50345) : (waits_50370 ? ({ const Value t108796 = get(g_50341, NM(2654), SITE(72930)); truthy(t108796) ? t108796 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t108798 = ({ const Value t108797 = get(g_50341, NM(2654), SITE(72931)); truthy(t108797) ? t108797 : Value(0.0); }); (num(t108798) - (num(dt_50345) * 0.5)); }))))); set(g_50341, NM(2654), t108803, SITE(72934)); t108803; });
if (truthy(({ const Value t108815 = ({ const Value t108814 = ({ const Value t108812 = ({ const Value t108808 = ({ const Value t108807 = ({ Value t108805; t108805 = ({ const Value t108806 = get(p_50361, NM(836), SITE(72935)); if (t108806.none()) goto L108804; get(t108806, NM(825), SITE(72936)); }); L108804: t108805; }); !truthy(t108807) ? t108807 : Value(waits_50370); }); !truthy(t108808) ? t108808 : Value(!truthy(get(g_50341, NM(2658), SITE(72937)))); }); !truthy(t108812) ? t108812 : Value(({ Value t108811 = get(g_50341, NM(2654), SITE(72938)); less(t108811, ({ const Value t108810 = ({ Value t108809 = G.PATIENCE_938; element(t108809, get(get(get(self, NM(30), SITE(72939)), NM(63), SITE(72940)), NM(1), SITE(72941))); }); truthy(t108810) ? t108810 : Value(4.0); }), 1); })); }); !truthy(t108814) ? t108814 : Value(({ Value t108813 = get(self, NM(105), SITE(72942)); less(t108813, get(self, NM(2006), SITE(72943)), 1); })); }); !truthy(t108815) ? t108815 : Value((std::fabs(num(get(get(self, NM(825), SITE(72944)), NM(150), SITE(72945)))) < 0.5)); }))) {
{
if (!equal(({ Value t108817; t108817 = ({ const Value t108818 = self; const Value t108819 = get(t108818, NM(764), SITE(72946)); if (t108819.none()) goto L108816; ({ const Value t108820[] = {g_50341, Value((30.0 - num(({ const Value t108821[] = {Value(d_50350), get(g_50341, NM(833), SITE(72947))}; call(G.lat_867, undefined, t108821, uint32_t(2)); }))))}; call(t108819, t108818, t108820, uint32_t(2)); }); }); L108816: t108817; }), Value(false))) {
{
(void)({ const bool t108822 = true; set(g_50341, NM(2658), Value(t108822), SITE(72948)); t108822; });
(void)({ const Value t108823 = add(get(self, NM(105), SITE(72949)), Value(9.0)); set(self, NM(2006), t108823, SITE(72950)); t108823; });
}
}
}
}
if (waits_50370) {
{
for (Walk t108824(walkers4_50347); t108824.next();) { Value t_50407 = t108824.now();
if (({ Value t108825 = get(g_50341, NM(212), SITE(72951)); f712(t108825, get(t_50407, NM(212), SITE(72952)), Value((-0.1)), undefined); })) {
(void)({ Value t108827; t108827 = ({ const Value t108828 = self; const Value t108829 = get(t108828, NM(2130), SITE(72953)); if (t108829.none()) goto L108826; ({ const Value t108830[] = {get(t_50407, NM(75), SITE(72954)), Value((30.0 - num(({ const Value t108831[] = {Value(d_50350), get(g_50341, NM(833), SITE(72955))}; call(G.lat_867, undefined, t108831, uint32_t(2)); })))), dt_50345, Value(true)}; call(t108829, t108828, t108830, uint32_t(4)); }); }); L108826: t108827; });
}
}
if (truthy(({ const Value t108837 = ({ const Value t108836 = ({ Value t108833; t108833 = ({ const Value t108834 = get(p_50361, NM(836), SITE(72956)); if (t108834.none()) goto L108832; get(t108834, NM(59), SITE(72957)); }); L108832: t108833; }); !truthy(t108836) ? t108836 : Value(({ Value t108835 = get(g_50341, NM(835), SITE(72958)); less(t108835, Value((truthy(get(g_50341, NM(341), SITE(72959))) ? 0.3 : 2.5)), 1); })); }); !truthy(t108837) ? t108837 : get(get(p_50361, NM(836), SITE(72960)), NM(75), SITE(72961)); }))) {
(void)({ Value t108839; t108839 = ({ const Value t108840 = self; const Value t108841 = get(t108840, NM(2130), SITE(72962)); if (t108841.none()) goto L108838; ({ const Value t108842[] = {get(get(p_50361, NM(836), SITE(72963)), NM(75), SITE(72964)), Value((30.0 - num(({ const Value t108843[] = {Value(d_50350), ({ Value t108844 = G.YARD_862; element(t108844, get(g_50341, NM(484), SITE(72965))); })}; call(G.lat_867, undefined, t108843, uint32_t(2)); })))), dt_50345, Value(less(get(g_50341, NM(834), SITE(72966)), Value(8.0), 1)), Value((30.0 - num(({ const Value t108845[] = {Value(d_50350), get(g_50341, NM(833), SITE(72967))}; call(G.lat_867, undefined, t108845, uint32_t(2)); }))))}; call(t108841, t108840, t108842, uint32_t(5)); }); }); L108838: t108839; });
}
}
}
if ((!truthy(get(g_50341, NM(908), SITE(72968))) && !truthy(get(g_50341, NM(341), SITE(72969))))) {
{
bool row7_50408 = (equal(get(g_50341, NM(484), SITE(72970)), home2_50352) && straight3_50358);
if (((row7_50408 && less(get(g_50341, NM(150), SITE(72971)), Value(0.05), 0)) && (({ Value t108846 = get(g_50341, NM(894), SITE(72972)); (num(t108846) - num(get(g_50341, NM(64), SITE(72973)))); }) < 0.4))) {
{
(void)({ const double t108847 = 0.0; set(g_50341, NM(104), Value(t108847), SITE(72974)); t108847; });
(void)({ const bool t108848 = false; set(g_50341, NM(928), Value(t108848), SITE(72975)); t108848; });
(void)({ const double t108849 = 0.0; set(g_50341, NM(835), Value(t108849), SITE(72976)); t108849; });
}
} else {
if ((!equal(get(g_50341, NM(498), SITE(72977)), TX(922)) && ((!equal(get(g_50341, NM(484), SITE(72978)), home2_50352) && (near13_50360 < 2.5)) || less(get(g_50341, NM(835), SITE(72979)), Value(3.0), 1)))) {
{
Value q2_50410 = ({ const Value t108850 = self; ({ const Value t108851[] = {get(g_50341, NM(498), SITE(72980)), get(g_50341, NM(11), SITE(72981)), Value(true), g_50341}; invoke(t108850, NM(2653), SITE(72982), t108851, uint32_t(4)); }); });
if ((row7_50408 && (std::fabs(({ Value t108852 = get(g_50341, NM(894), SITE(72983)); (num(t108852) - num(get(g_50341, NM(64), SITE(72984)))); })) < 2.4))) {
(void)({ const Value t108853 = get(g_50341, NM(64), SITE(72985)); set(g_50341, NM(894), t108853, SITE(72986)); t108853; });
} else {
if (truthy(({ const Value t108860 = ({ const Value t108858 = q2_50410; !truthy(t108858) ? t108858 : Value(({ Value t108857 = get(q2_50410, NM(894), SITE(72987)); less(t108857, ({ Value t108856 = get(g_50341, NM(64), SITE(72988)); add(t108856, (row7_50408 ? Value((-0.3)) : ({ Value t108855 = get(g_50341, NM(11), SITE(72989)); add(t108855, ({ const Value t108854[] = {get(g_50341, NM(11), SITE(72990))}; call(G.into_883, undefined, t108854, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t108860) ? t108860 : Value((std::fabs(({ Value t108859 = get(q2_50410, NM(894), SITE(72991)); (num(t108859) - num(get(g_50341, NM(894), SITE(72992)))); })) > 0.3)); }))) {
{
(void)({ const Value t108861 = get(q2_50410, NM(894), SITE(72993)); set(g_50341, NM(894), t108861, SITE(72994)); t108861; });
(void)({ const Value t108862 = get(q2_50410, NM(862), SITE(72995)); set(g_50341, NM(862), t108862, SITE(72996)); t108862; });
}
} else {
if ((!equal(get(g_50341, NM(484), SITE(72997)), home2_50352) || less(get(g_50341, NM(835), SITE(72998)), Value(25.0), 1))) {
(void)f7717(g_50341);
}
}
}
}
} else {
if ((equal(get(g_50341, NM(498), SITE(72999)), TX(922)) && less(get(g_50341, NM(835), SITE(73000)), Value(25.0), 1))) {
(void)({ const Value t108863 = get(g_50341, NM(64), SITE(73001)); set(g_50341, NM(894), t108863, SITE(73002)); t108863; });
}
}
}
(void)({ const bool t108864 = false; set(g_50341, NM(519), Value(t108864), SITE(73003)); t108864; });
}
}
if (({ Value t108866 = get(g_50341, NM(64), SITE(73004)); less(t108866, add(({ Value t108865 = get(i_50342, NM(64), SITE(73005)); add(t108865, get(G.STOP_553, NM(80), SITE(73006))); }), Value(90.0)), 1); })) {
(void)({ const Value t108867 = get(self, NM(168), SITE(73007)); ({ const Value t108868[] = {n3_50346, Value(1.0)}; invoke(t108867, NM(292), SITE(73008), t108868, uint32_t(2)); }); });
}
return undefined;
}
// function 28432
Value w7741(const Call& c) { (void)c;   const Value s2_50502 = c.fn->held_()[0]; const Value a2_50503 = c.fn->held_()[1]; const double gap3_50507 = num(c.fn->held_()[2]); const Value b_50504 = c.fn->held_()[3];  Value c2_50511 = c[0]; Value i_50512 = c[1]; 
(void)({ const Value t109150 = (less(s2_50502, Value(0.0), 1) ? Value(({ double t109148 = (num(a2_50503) - 1.0); (t109148 - (num(i_50512) * gap3_50507)); })) : ({ Value t109149 = add(b_50504, Value(1.0)); add(t109149, Value((num(i_50512) * gap3_50507))); })); set(c2_50511, NM(0), t109150, SITE(73264)); t109150; });
return undefined;
}
// function 33288
static Sleeper g7867(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50857 = c[0]; 
Value a2_50858 = ({ const Value t111285 = S37_50857; ({ const Value t111286[] = {TX(674)}; invoke(t111285, NM(900), SITE(74791), t111286, uint32_t(1)); }); });
(void)({ const Value t111287 = TX(63); set(a2_50858, NM(10), t111287, SITE(74792)); t111287; });
(void)({ const Value t111290 = ({ const Value t111288 = S37_50857; ({ const Value t111289[] = {TX(64), TX(6274), TX(378), TX(6275)}; invoke(t111288, NM(899), SITE(74793), t111289, uint32_t(4)); }); }); set(a2_50858, NM(131), t111290, SITE(74794)); t111290; });
(void)({ const Value t111291 = TX(909); set(a2_50858, NM(438), t111291, SITE(74795)); t111291; });
(void)(co_await Each{({ const Value t111292 = a2_50858; ({ const Value t111293[] = {get(S37_50857, NM(0), SITE(74796)), get(S37_50857, NM(88), SITE(74797))}; invoke(t111292, NM(898), SITE(74798), t111293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111294 = a2_50858; ({ const Value t111295[] = {({ const Value t111296 = S37_50857; ({ const Value t111297[] = {TX(50), TX(909)}; invoke(t111296, NM(899), SITE(74799), t111297, uint32_t(2)); }); }), ({ const Value t111298 = S37_50857; ({ const Value t111299[] = {Value(6.0), Value(14.0)}; invoke(t111298, NM(97), SITE(74800), t111299, uint32_t(2)); }); })}; invoke(t111294, NM(902), SITE(74801), t111295, uint32_t(2)); }); })});
if (truthy(({ const bool t111302 = less(get(get(S37_50857, NM(919), SITE(74802)), NM(245), SITE(74803)), Value(9.0), 1); !t111302 ? Value(t111302) : ({ const Value t111300 = S37_50857; ({ const Value t111301[] = {Value(0.5)}; invoke(t111300, NM(584), SITE(74804), t111301, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t111303 = a2_50858; ({ const Value t111304[] = {TX(917), Value(3.0)}; invoke(t111303, NM(902), SITE(74805), t111304, uint32_t(2)); }); })});
(void)({ const Value t111305 = ({ 0.0; undefined; }); set(a2_50858, NM(10), t111305, SITE(74806)); t111305; });
(void)({ const Value t111306 = S37_50857; ({ const Value t111307[] = {TX(976), Value((-20.0)), a2_50858}; invoke(t111306, NM(882), SITE(74807), t111307, uint32_t(3)); }); });
(void)({ const double t111308 = 0.0; set(a2_50858, NM(438), Value(t111308), SITE(74808)); t111308; });
(void)(co_await Each{({ const Value t111309 = a2_50858; ({ const Value t111310[] = {TX(916), Value(1.5)}; invoke(t111309, NM(902), SITE(74809), t111310, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111311 = a2_50858; ({ const Value t111312[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t111311, NM(904), SITE(74810), t111312, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t111313 = a2_50858; invoke(t111313, NM(904), SITE(74811), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34737
Value w7966(const Call& c) { (void)c;     Value q2_51163 = c[0]; 
return Value(!truthy(get(q2_51163, NM(838), SITE(75821))));
}
// table 34928
Value w7983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51236 = c[0]; Value t112851 = c[1]; if (t112851.undef()) t112851 = Value(0.0); Value x_51237 = t112851; 
Value F6_51238 = ({ const Value t112853 = ({ const Value t112852 = get(self, NM(1525), SITE(76092)); truthy(t112852) ? t112852 : Value(array()); }); ({ const Value t112854[] = {Value(function(w7984, "", 1, {}, 2))}; invoke(t112853, NM(4), SITE(76093), t112854, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_51238, SITE(76094))) || ((!truthy(get(get(S37_51236, NM(869), SITE(76095)), NM(74), SITE(76096))) && less(lengthOf(F6_51238, SITE(76097)), Value(2.0), 0)) && !truthy(get(self, NM(1696), SITE(76098)))))) {
return null;
}
Value t_51239 = element(({ const Value t112855 = F6_51238; ({ const Value t112856[] = {Value(function(w7985, "", 2, {x_51237}, 2))}; invoke(t112855, NM(21), SITE(76099), t112856, uint32_t(1)); }); }), 0.0);
(void)({ const Value t112857 = S37_51236; set(t_51239, NM(1484), t112857, SITE(76100)); t112857; });
return t_51239;
}
// function 35055
Value w8014(const Call& c) { (void)c;     Value a2_51313 = c[0]; Value b_51314 = c[1]; 
return Value(({ const double t113100 = ({ Value t113098 = element(get(a2_51313, NM(167), SITE(76332)), 0.0); (num(t113098) - num(element(get(b_51314, NM(167), SITE(76333)), 0.0))); }); truthy(t113100) ? t113100 : ({ Value t113099 = element(get(a2_51313, NM(167), SITE(76334)), 1.0); (num(t113099) - num(element(get(b_51314, NM(167), SITE(76335)), 1.0))); }); }));
}
// deep4 35137
Value f8034(Value a2_51398, Value c2_51399, Value P14_51381, Value b_51395) { Globals& G = *now_; 
double X_51400 = ({ Value t113238 = add(a2_51398, P14_51381); (num(t113238) - num(get(b_51395, NM(0), SITE(76489)))); }); double Y_51401 = ({ double t113239 = (30.0 - num(c2_51399)); (t113239 - num(get(b_51395, NM(33), SITE(76490)))); });
return ({ const Value t113240[] = {Value(({ Value t113243 = ({ const Value t113241[] = {Value(({ double t113242 = (X_51400 * num(get(b_51395, NM(110), SITE(76491)))); (t113242 + (Y_51401 * num(get(b_51395, NM(64), SITE(76492))))); }))}; call(G.abs7_1023, undefined, t113241, uint32_t(1)); }); (num(t113243) - num(get(b_51395, NM(75), SITE(76493)))); })), Value(({ Value t113246 = ({ const Value t113244[] = {Value(({ double t113245 = (Y_51401 * num(get(b_51395, NM(110), SITE(76494)))); (t113245 - (X_51400 * num(get(b_51395, NM(64), SITE(76495))))); }))}; call(G.abs7_1023, undefined, t113244, uint32_t(1)); }); (num(t113246) - num(get(b_51395, NM(76), SITE(76496)))); }))}; call(G.max8_1022, undefined, t113240, uint32_t(2)); });
}
// can 35496
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value K_51741 = c[0]; Value a2_51742 = c[1]; Value x_51743 = c[2]; Value y_51744 = c[3]; Value m3_51745 = c[4]; Value t_51746 = c[5]; Value line8_51747 = c[6]; 
return ({ const Value t113791 = ({ const Value t113790[] = {K_51741, a2_51742, x_51743, y_51744, m3_51745, line8_51747}; call(G.pen2_1045, undefined, t113790, uint32_t(6)); }); ({ const Value t113792[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t113793[] = {({ const Value t113794 = get(a2_51742, NM(131), SITE(76818)); truthy(t113794) ? t113794 : TX(819); })}; call(t_51746, undefined, t113793, uint32_t(1)); })}; invoke(t113791, NM(212), SITE(76819), t113792, uint32_t(5)); }); });
}
// flag 35734
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value K_52025 = c[0]; Value a2_52026 = c[1]; Value x_52027 = c[2]; Value y_52028 = c[3]; Value m3_52029 = c[4]; Value t_52030 = c[5]; 
Value P14_52031 = ({ const Value t114217[] = {K_52025, a2_52026, x_52027, y_52028, m3_52029}; call(G.pen2_1045, undefined, t114217, uint32_t(5)); });
(void)({ const Value t114218 = P14_52031; ({ const Value t114219[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t114220[] = {TX(1949)}; call(t_52030, undefined, t114220, uint32_t(1)); })}; invoke(t114218, NM(204), SITE(77045), t114219, uint32_t(2)); }); });
(void)({ const Value t114221 = P14_52031; ({ const Value t114222[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_52025, NM(105), SITE(77046))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_52025, NM(105), SITE(77047))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t114223[] = {({ const Value t114224 = get(a2_52026, NM(131), SITE(77048)); truthy(t114224) ? t114224 : TX(828); })}; call(t_52030, undefined, t114223, uint32_t(1)); }), Value(false)}; invoke(t114221, NM(250), SITE(77049), t114222, uint32_t(3)); }); });
return undefined;
}
// propeller 35980
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52114 = c[0]; Value x_52115 = c[1]; Value y_52116 = c[2]; Value m3_52117 = c[3]; Value d_52118 = c[4]; Value o_52119 = c[5]; 
double k_52120 = Jmax(num(m3_52117), 0.8);
(void)({ const Value t114532 = c2_52114; invoke(t114532, NM(54), SITE(77332), nullptr, uint32_t(0)); });
(void)({ const Value t114533 = c2_52114; ({ const Value t114534[] = {x_52115, y_52116}; invoke(t114533, NM(165), SITE(77333), t114534, uint32_t(2)); }); });
(void)({ const Value t114535 = c2_52114; ({ const Value t114536[] = {Value((num(d_52118) * k_52120)), Value(k_52120)}; invoke(t114535, NM(137), SITE(77334), t114536, uint32_t(2)); }); });
(void)({ const Value t114537 = get(o_52119, NM(205), SITE(77335)); set(c2_52114, NM(140), t114537, SITE(77336)); t114537; });
(void)({ const double t114538 = (0.7 / k_52120); set(c2_52114, NM(144), Value(t114538), SITE(77337)); t114538; });
(void)({ const Value t114539 = get(o_52119, NM(205), SITE(77338)); set(c2_52114, NM(49), t114539, SITE(77339)); t114539; });
(void)({ const Value t114540 = c2_52114; invoke(t114540, NM(141), SITE(77340), nullptr, uint32_t(0)); });
for (Walk t114541(listed({Value(2.5), Value(0.4)})); t114541.next();) { Value e_52121 = t114541.now();
{
(void)({ const Value t114542 = c2_52114; ({ const Value t114543[] = {add(e_52121, Value(0.28)), Value(1.25)}; invoke(t114542, NM(148), SITE(77341), t114543, uint32_t(2)); }); });
(void)({ const Value t114544 = c2_52114; ({ const Value t114545[] = {e_52121, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU19_1051)}; invoke(t114544, NM(158), SITE(77342), t114545, uint32_t(5)); }); });
}
}
(void)({ const Value t114546 = c2_52114; invoke(t114546, NM(143), SITE(77343), nullptr, uint32_t(0)); });
(void)({ const Value t114547 = c2_52114; invoke(t114547, NM(141), SITE(77344), nullptr, uint32_t(0)); });
(void)({ const Value t114548 = c2_52114; ({ const Value t114549[] = {Value(2.5), Value(0.5)}; invoke(t114548, NM(148), SITE(77345), t114549, uint32_t(2)); }); });
(void)({ const Value t114550 = c2_52114; ({ const Value t114551[] = {Value(2.5), Value(1.2)}; invoke(t114550, NM(147), SITE(77346), t114551, uint32_t(2)); }); });
(void)({ const Value t114552 = c2_52114; ({ const Value t114553[] = {Value(0.8), Value(0.5)}; invoke(t114552, NM(148), SITE(77347), t114553, uint32_t(2)); }); });
(void)({ const Value t114554 = c2_52114; ({ const Value t114555[] = {Value(0.4), Value(1.2)}; invoke(t114554, NM(147), SITE(77348), t114555, uint32_t(2)); }); });
(void)({ const Value t114556 = c2_52114; invoke(t114556, NM(145), SITE(77349), nullptr, uint32_t(0)); });
(void)({ const Value t114559 = ({ const Value t114557 = o_52119; ({ const Value t114558[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t114557, NM(156), SITE(77350), t114558, uint32_t(1)); }); }); set(c2_52114, NM(49), t114559, SITE(77351)); t114559; });
(void)({ const Value t114560 = c2_52114; invoke(t114560, NM(141), SITE(77352), nullptr, uint32_t(0)); });
(void)({ const Value t114561 = c2_52114; ({ const Value t114562[] = {Value(3.3), Value(0.3)}; invoke(t114561, NM(148), SITE(77353), t114562, uint32_t(2)); }); });
(void)({ const Value t114563 = c2_52114; ({ const Value t114564[] = {Value(3.4), Value((-0.35))}; invoke(t114563, NM(147), SITE(77354), t114564, uint32_t(2)); }); });
(void)({ const Value t114565 = c2_52114; ({ const Value t114566[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t114565, NM(329), SITE(77355), t114566, uint32_t(4)); }); });
(void)({ const Value t114567 = c2_52114; ({ const Value t114568[] = {Value(1.3), Value((-1.2))}; invoke(t114567, NM(147), SITE(77356), t114568, uint32_t(2)); }); });
(void)({ const Value t114569 = c2_52114; ({ const Value t114570[] = {Value((-0.6)), Value((-1.2))}; invoke(t114569, NM(147), SITE(77357), t114570, uint32_t(2)); }); });
(void)({ const Value t114571 = c2_52114; ({ const Value t114572[] = {Value((-3.4)), Value((-0.45))}; invoke(t114571, NM(147), SITE(77358), t114572, uint32_t(2)); }); });
(void)({ const Value t114573 = c2_52114; ({ const Value t114574[] = {Value((-4.3)), Value((-1.75))}; invoke(t114573, NM(147), SITE(77359), t114574, uint32_t(2)); }); });
(void)({ const Value t114575 = c2_52114; ({ const Value t114576[] = {Value((-4.75)), Value((-1.75))}; invoke(t114575, NM(147), SITE(77360), t114576, uint32_t(2)); }); });
(void)({ const Value t114577 = c2_52114; ({ const Value t114578[] = {Value((-4.4)), Value((-0.05))}; invoke(t114577, NM(147), SITE(77361), t114578, uint32_t(2)); }); });
(void)({ const Value t114579 = c2_52114; ({ const Value t114580[] = {Value((-1.0)), Value(0.6)}; invoke(t114579, NM(147), SITE(77362), t114580, uint32_t(2)); }); });
(void)({ const Value t114581 = c2_52114; ({ const Value t114582[] = {Value(2.4), Value(0.6)}; invoke(t114581, NM(147), SITE(77363), t114582, uint32_t(2)); }); });
(void)({ const Value t114583 = c2_52114; invoke(t114583, NM(146), SITE(77364), nullptr, uint32_t(0)); });
(void)({ const Value t114584 = c2_52114; invoke(t114584, NM(143), SITE(77365), nullptr, uint32_t(0)); });
(void)({ const Value t114585 = c2_52114; invoke(t114585, NM(145), SITE(77366), nullptr, uint32_t(0)); });
(void)({ const Value t114588 = ({ const Value t114586 = o_52119; ({ const Value t114587[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t114586, NM(156), SITE(77367), t114587, uint32_t(1)); }); }); set(c2_52114, NM(49), t114588, SITE(77368)); t114588; });
(void)({ const Value t114589 = c2_52114; invoke(t114589, NM(141), SITE(77369), nullptr, uint32_t(0)); });
(void)({ const Value t114590 = c2_52114; ({ const Value t114591[] = {Value(1.7), Value((-0.5))}; invoke(t114590, NM(148), SITE(77370), t114591, uint32_t(2)); }); });
(void)({ const Value t114592 = c2_52114; ({ const Value t114593[] = {Value(1.2), Value((-1.05))}; invoke(t114592, NM(147), SITE(77371), t114593, uint32_t(2)); }); });
(void)({ const Value t114594 = c2_52114; ({ const Value t114595[] = {Value((-0.7)), Value((-1.05))}; invoke(t114594, NM(147), SITE(77372), t114595, uint32_t(2)); }); });
(void)({ const Value t114596 = c2_52114; ({ const Value t114597[] = {Value((-1.0)), Value((-0.5))}; invoke(t114596, NM(147), SITE(77373), t114597, uint32_t(2)); }); });
(void)({ const Value t114598 = c2_52114; invoke(t114598, NM(146), SITE(77374), nullptr, uint32_t(0)); });
(void)({ const Value t114599 = c2_52114; invoke(t114599, NM(143), SITE(77375), nullptr, uint32_t(0)); });
(void)({ const Value t114602 = ({ const Value t114600 = o_52119; ({ const Value t114601[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t114600, NM(156), SITE(77376), t114601, uint32_t(1)); }); }); set(c2_52114, NM(49), t114602, SITE(77377)); t114602; });
(void)({ const Value t114603 = c2_52114; ({ const Value t114604[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t114603, NM(243), SITE(77378), t114604, uint32_t(4)); }); });
(void)({ const Value t114605 = c2_52114; ({ const Value t114606[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t114605, NM(243), SITE(77379), t114606, uint32_t(4)); }); });
(void)({ const double t114607 = 0.5; set(c2_52114, NM(163), Value(t114607), SITE(77380)); t114607; });
(void)({ const Value t114608 = c2_52114; invoke(t114608, NM(141), SITE(77381), nullptr, uint32_t(0)); });
(void)({ const Value t114609 = c2_52114; ({ const Value t114610[] = {Value(3.5), Value((-1.0))}; invoke(t114609, NM(148), SITE(77382), t114610, uint32_t(2)); }); });
(void)({ const Value t114611 = c2_52114; ({ const Value t114612[] = {Value(3.5), Value(1.0)}; invoke(t114611, NM(147), SITE(77383), t114612, uint32_t(2)); }); });
(void)({ const Value t114613 = c2_52114; invoke(t114613, NM(145), SITE(77384), nullptr, uint32_t(0)); });
(void)({ const double t114614 = 1.0; set(c2_52114, NM(163), Value(t114614), SITE(77385)); t114614; });
(void)({ const Value t114615 = c2_52114; invoke(t114615, NM(61), SITE(77386), nullptr, uint32_t(0)); });
if (less(get(o_52119, NM(189), SITE(77387)), Value(0.1), 1)) {
(void)({ const Value t114616[] = {c2_52114, x_52115, y_52116, o_52119}; call(G.blink_1054, undefined, t114616, uint32_t(4)); });
}
return undefined;
}
// soft 37286
Value w8205(const Call& c) { (void)c;     Value v_52386 = c[0]; 
(void)(v_52386 = (less(v_52386, Value(0.0), 0) ? Value(0.0) : (less(v_52386, Value(1.0), 1) ? Value(1.0) : v_52386)));
return Value(({ double t115280 = ({ Value t115279 = v_52386; (num(t115279) * num(v_52386)); }); (t115280 * (3.0 - (2.0 * num(v_52386)))); }));
}
// draw 38667
Value w8236(const Call& c) { (void)c;     Value x_52561 = c[0]; Value w_52562 = c[1]; Value h4_52563 = c[2]; 
Value g_52564 = ({ const Value t115593 = x_52561; ({ const Value t115594[] = {Value(0.0), h4_52563, w_52562, Value(0.0)}; invoke(t115593, NM(233), SITE(78105), t115594, uint32_t(4)); }); });
{ double i_52565 = 0.0;
for (; (i_52565 <= 12.0); (i_52565 = (i_52565 + 1.0))) {
(void)({ const Value t115596 = g_52564; ({ const Value t115597[] = {Value((i_52565 / 12.0)), glue({TX(6436), Value((i_52565 * 30.0)), TX(6441)})}; invoke(t115596, NM(234), SITE(78106), t115597, uint32_t(2)); }); });
} }
(void)({ const Value t115598 = g_52564; set(x_52561, NM(49), t115598, SITE(78107)); t115598; });
(void)({ const Value t115599 = x_52561; ({ const Value t115600[] = {Value(0.0), Value(0.0), w_52562, h4_52563}; invoke(t115599, NM(243), SITE(78108), t115600, uint32_t(4)); }); });
return undefined;
}
// h4 43433
Value w8408(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_52872 = c.fn->held_()[0];  Value e_52878 = c[0]; 
return ({ const Value t116296 = self; ({ const Value t116297[] = {add(Value(40.0), e_52878), get(k_52872, NM(92), SITE(78507))}; invoke(t116296, NM(167), SITE(78508), t116297, uint32_t(2)); }); });
}
// function 43433
Value w8409(const Call& c) { (void)c;   const Value k_52872 = c.fn->held_()[0];  Value v_52879 = c[0]; Value i_52880 = c[1]; 
return Value((num(v_52879) / num(element(get(k_52872, NM(263), SITE(78509)), i_52880))));
}
// function 44907
Value w8552(const Call& c) { (void)c;     Value r_53867 = c[0]; Value i_53868 = c[1]; 
(void)({ const Value t117734 = i_53868; set(r_53867, NM(1167), t117734, SITE(78787)); t117734; });
return undefined;
}
// DOM8 44955
Value w8554(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(31)))), TX(24)) && equal(Value(kindOf(get(global(NM(31), SITE(78788)), NM(604), SITE(78789)))), TX(98))));
}
// edge5 45998
double f8599(double dir_54160, Value w_54145, Box* d_54147, Value top2_54148) { 
double x_54161 = 0.0;
while (((x_54161 < 110.0) && less(({ const Value t118920 = w_54145; ({ const Value t118921[] = {({ Value t118922 = get(d_54147->v, NM(64), SITE(79986)); add(t118922, Value((dir_54160 * x_54161))); })}; invoke(t118920, NM(344), SITE(79987), t118921, uint32_t(1)); }); }), top2_54148, 0))) {
(void)(x_54161 = (x_54161 + 2.0));
}
return x_54161;
}
// function 47023
Value w8687(const Call& c) { (void)c;   const double tip2_54571 = num(c.fn->held_()[0]); const double H6_54568 = num(c.fn->held_()[1]); const double N8_54578 = num(c.fn->held_()[2]);  Value __54591 = c[0]; Value i_54592 = c[1]; 
return Value((tip2_54571 + ((H6_54568 - tip2_54571) * Jpow((num(i_54592) / N8_54578), 1.35))));
}
// sunk 47570
Value w8733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54989 = c[0]; Value A3_54990 = c[1]; 
const Value t121160 = K_54989; needObject(t121160); Value c2_54991 = get(t121160, NM(110), SITE(81805)); Value css11_54992 = get(t121160, NM(198), SITE(81806)); Value mixc14_54993 = get(t121160, NM(199), SITE(81807)); Value L2_54994 = get(t121160, NM(154), SITE(81808)); Value PX_54995 = get(t121160, NM(268), SITE(81809)); Value PY_54996 = get(t121160, NM(269), SITE(81810)); Value WHITE30_54997 = get(t121160, NM(1004), SITE(81811)); Value time_54998 = get(t121160, NM(105), SITE(81812));
for (Walk t121161(({ const Value t121162 = get(self, NM(2402), SITE(81813)); truthy(t121162) ? t121162 : Value(array()); })); t121161.next();) { Value q2_54999 = t121161.now();
{
if (((({ Value t121164 = ({ Value t121163 = get(K_54989, NM(825), SITE(81814)); add(t121163, get(A3_54990, NM(11), SITE(81815))); }); less(t121164, get(q2_54999, NM(80), SITE(81816)), 0); }) || ({ double t121166 = ({ Value t121165 = get(K_54989, NM(825), SITE(81817)); (num(t121165) - num(get(A3_54990, NM(11), SITE(81818)))); }); less(Value(t121166), get(q2_54999, NM(484), SITE(81819)), 1); })) || (({ Value t121169 = get(q2_54999, NM(38), SITE(81820)); (num(t121169) - num(({ const Value t121167 = get(self, NM(30), SITE(81821)); ({ const Value t121168[] = {get(K_54989, NM(825), SITE(81822))}; invoke(t121167, NM(344), SITE(81823), t121168, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_55000 = (num(get(A3_54990, NM(1384), SITE(81824))) - 1.0); Value y02_55001 = ({ const Value t121170[] = {get(q2_54999, NM(38), SITE(81825)), Value(z_55000)}; call(PY_54996, undefined, t121170, uint32_t(2)); }); Value y12_55002 = ({ const Value t121171[] = {get(q2_54999, NM(38), SITE(81826)), Value(24.5)}; call(PY_54996, undefined, t121171, uint32_t(2)); }); Value g_55003 = ({ const Value t121172 = c2_54991; ({ const Value t121173[] = {Value(0.0), y02_55001, Value(0.0), y12_55002}; invoke(t121172, NM(233), SITE(81827), t121173, uint32_t(4)); }); }); Value mud_55004 = ({ const Value t121174[] = {({ const Value t121175 = L2_54994; ({ const Value t121176[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t121175, NM(237), SITE(81828), t121176, uint32_t(1)); }); }), get(L2_54994, NM(246), SITE(81829)), Value(0.42)}; call(mixc14_54993, undefined, t121174, uint32_t(3)); }); double a2_55005 = ({ Value t121177 = get(K_54989, NM(99), SITE(81830)); Jmax(num(t121177), num(get(q2_54999, NM(80), SITE(81831)))); }); double b_55006 = ({ Value t121178 = get(K_54989, NM(100), SITE(81832)); Jmin(num(t121178), num(get(q2_54999, NM(484), SITE(81833)))); });
(void)({ const Value t121179 = g_55003; ({ const Value t121180[] = {Value(0.0), ({ const Value t121181[] = {mud_55004, Value(0.92)}; call(css11_54992, undefined, t121181, uint32_t(2)); })}; invoke(t121179, NM(234), SITE(81834), t121180, uint32_t(2)); }); });
(void)({ const Value t121182 = g_55003; ({ const Value t121183[] = {Value(1.0), ({ const Value t121184[] = {mud_55004, Value(0.0)}; call(css11_54992, undefined, t121184, uint32_t(2)); })}; invoke(t121182, NM(234), SITE(81835), t121183, uint32_t(2)); }); });
(void)({ const Value t121185 = g_55003; set(c2_54991, NM(49), t121185, SITE(81836)); t121185; });
(void)({ const Value t121186 = c2_54991; invoke(t121186, NM(141), SITE(81837), nullptr, uint32_t(0)); });
(void)({ const Value t121187 = c2_54991; ({ const Value t121188[] = {({ const Value t121189[] = {Value(a2_55005), Value(z_55000)}; call(PX_54995, undefined, t121189, uint32_t(2)); }), ({ const Value t121190[] = {get(q2_54999, NM(38), SITE(81838)), Value(z_55000)}; call(PY_54996, undefined, t121190, uint32_t(2)); })}; invoke(t121187, NM(148), SITE(81839), t121188, uint32_t(2)); }); });
for (Walk t121191(((b_55006 > a2_55005) ? ({ const Value t121192 = K_54989; ({ const Value t121193[] = {Value(a2_55005), Value(b_55006), Value(1.2)}; invoke(t121192, NM(345), SITE(81840), t121193, uint32_t(3)); }); }) : Value(array()))); t121191.next();) { Value X2_55010 = t121191.now();
{
(void)({ const Value t121194 = c2_54991; ({ const Value t121195[] = {({ const Value t121196[] = {X2_55010, Value(z_55000)}; call(PX_54995, undefined, t121196, uint32_t(2)); }), add(y02_55001, Value((0.7 * std::sin(({ double t121197 = (num(X2_55010) * 1.3); (t121197 + (num(time_54998) * 3.0)); })))))}; invoke(t121194, NM(147), SITE(81841), t121195, uint32_t(2)); }); });
}
}
(void)({ const Value t121198 = c2_54991; ({ const Value t121199[] = {({ const Value t121200[] = {Value(b_55006), Value(24.5)}; call(PX_54995, undefined, t121200, uint32_t(2)); }), y12_55002}; invoke(t121198, NM(147), SITE(81842), t121199, uint32_t(2)); }); });
(void)({ const Value t121201 = c2_54991; ({ const Value t121202[] = {({ const Value t121203[] = {Value(a2_55005), Value(24.5)}; call(PX_54995, undefined, t121203, uint32_t(2)); }), y12_55002}; invoke(t121201, NM(147), SITE(81843), t121202, uint32_t(2)); }); });
(void)({ const Value t121204 = c2_54991; invoke(t121204, NM(146), SITE(81844), nullptr, uint32_t(0)); });
(void)({ const Value t121205 = c2_54991; invoke(t121205, NM(143), SITE(81845), nullptr, uint32_t(0)); });
(void)({ const Value t121208 = ({ const Value t121206[] = {({ const Value t121207[] = {get(L2_54994, NM(246), SITE(81846)), WHITE30_54997, Value(0.5)}; call(mixc14_54993, undefined, t121207, uint32_t(3)); }), Value(0.5)}; call(css11_54992, undefined, t121206, uint32_t(2)); }); set(c2_54991, NM(140), t121208, SITE(81847)); t121208; });
(void)({ const double t121209 = 0.9; set(c2_54991, NM(144), Value(t121209), SITE(81848)); t121209; });
(void)({ const Value t121210 = c2_54991; invoke(t121210, NM(141), SITE(81849), nullptr, uint32_t(0)); });
Value m3_55007 = get(A3_54990, NM(825), SITE(81850)); Value v_55008 = ({ const Value t121211[] = {Value((num(get(K_54989, NM(150), SITE(81851))) / 12.0))}; call(G.clamp_25, undefined, t121211, uint32_t(1)); }); Value X_55009 = ({ Value t121212 = get(A3_54990, NM(1168), SITE(81852)); add(t121212, Value(((num(get(A3_54990, NM(11), SITE(81853))) * 0.5) * num(m3_55007)))); });
(void)({ const Value t121213 = c2_54991; ({ const Value t121214[] = {add(X_55009, Value((((6.0 * num(v_55008)) * num(m3_55007)) * 0.3))), Value((num(y02_55001) - 1.0))}; invoke(t121213, NM(148), SITE(81854), t121214, uint32_t(2)); }); });
(void)({ const Value t121215 = c2_54991; ({ const Value t121216[] = {X_55009, add(y02_55001, Value(1.0)), Value((num(X_55009) - ((num(get(A3_54990, NM(11), SITE(81855))) * num(m3_55007)) * 1.1))), ({ Value t121217 = add(y02_55001, Value(3.0)); add(t121217, Value((5.0 * num(v_55008)))); })}; invoke(t121215, NM(329), SITE(81856), t121216, uint32_t(4)); }); });
(void)({ const Value t121218 = c2_54991; invoke(t121218, NM(145), SITE(81857), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// more 47783
Value w8750(const Call& c) { (void)c;   const Value box10_55185 = c.fn->held_()[0]; const Value f3_55186 = c.fn->held_()[1]; const double E2_55191 = num(c.fn->held_()[2]);  Value z_55206 = c[0]; 
return Value(({ double t121541 = ({ double t121539 = f8746(z_55206, box10_55185, E2_55191, f3_55186); (t121539 * f8747(z_55206, box10_55185, E2_55191, f3_55186)); }); (t121541 / ({ double t121540 = (((num(get(box10_55185, NM(30), SITE(82195))) * num(z_55206)) / num(f3_55186)) + 6.0); (t121540 * (((num(get(box10_55185, NM(167), SITE(82196))) * num(z_55206)) / num(f3_55186)) + 4.0)); })); }));
}
// extinguisher 48681
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value p_55783 = c[0]; Value t122719 = c[1]; if (t122719.undef()) t122719 = Value(object()); Value s2_55784 = t122719; 
(void)({ const Value t122720 = p_55783; ({ const Value t122721[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3429), Value(1.0), Value(0.035)}; invoke(t122720, NM(108), SITE(82936), t122721, uint32_t(7)); }); });
(void)({ const Value t122722 = p_55783; ({ const Value t122723[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1341}; invoke(t122722, NM(108), SITE(82937), t122723, uint32_t(5)); }); });
(void)({ const Value t122724 = p_55783; ({ const Value t122725[] = {TX(6582), Value(0.0), G.BLACK5_1341, Value(0.018)}; invoke(t122724, NM(766), SITE(82938), t122725, uint32_t(4)); }); });
(void)({ const Value t122726 = p_55783; ({ const Value t122727[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2406), Value(0.7)}; invoke(t122726, NM(108), SITE(82939), t122727, uint32_t(6)); }); });
(void)({ const Value t122728 = p_55783; ({ const Value t122729[] = {({ const Value t122730 = get(s2_55784, NM(60), SITE(82940)); truthy(t122730) ? t122730 : TX(6583); }), Value(0.078), Value(0.225), Value(0.02), TX(3569), TX(34), Value(600.0)}; invoke(t122728, NM(104), SITE(82941), t122729, uint32_t(7)); }); });
(void)({ const Value t122731 = p_55783; ({ const Value t122732[] = {({ const Value t122733 = get(s2_55784, NM(374), SITE(82942)); truthy(t122733) ? t122733 : TX(6584); }), Value(0.078), Value(0.18), Value(0.036), G.RED4_1342}; invoke(t122731, NM(104), SITE(82943), t122732, uint32_t(5)); }); });
return undefined;
}
// soilWet 50092
Value w8952(const Call& c) { (void)c;     Value w_56243 = c[0]; 
return Value(equal(get(get(w_56243, NM(63), SITE(83591)), NM(1), SITE(83592)), TX(60)));
}
// lakeferry 56176
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value K_56990 = c[0]; Value i_56991 = c[1]; Value T4_56992 = c[2]; 
for (Walk t125231(listed({Value(0.0), Value(1.0)})); t125231.next();) { Value e_56993 = t125231.now();
{
(void)({ const Value t125232 = get(K_56990, NM(110), SITE(84464)); invoke(t125232, NM(54), SITE(84465), nullptr, uint32_t(0)); });
Value A3_56994 = ({ const Value t125233[] = {K_56990, i_56991, ({ Obj* t125234 = object(2); copyInto(t125234, T4_56992); t125234->put(NM(108), Value(function(w9092, "r", 1, {T4_56992, e_56993}, 2))); Value{t125234}; }), Value((truthy(e_56993) ? 5.0 : 5.4)), Value(680.0), Value(({ double t125235 = Jmax(150.0, num(get(i_56991, NM(88), SITE(84466)))); (t125235 + (num(e_56993) * 34.0)); }))}; call(G.afloat2_1610, undefined, t125233, uint32_t(6)); });
if (truthy(A3_56994)) {
{
Value P14_56996 = ({ Value t125237 = get(A3_56994, NM(809), SITE(84467)); f92(K_56990, t125237, made(SHAPE(177), {Value(({ Value t125236 = get(A3_56994, NM(96), SITE(84468)); (num(t125236) * (truthy(e_56993) ? (-1.0) : 1.0)); }))})); }); Value w_56997 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_56993)) {
{
(void)({ const Value t125238 = P14_56996; ({ const Value t125239[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t125238, NM(211), SITE(84469), t125239, uint32_t(2)); }); });
(void)({ const Value t125240 = P14_56996; ({ const Value t125241[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t125240, NM(213), SITE(84470), t125241, uint32_t(3)); }); });
(void)({ const Value t125242 = P14_56996; ({ const Value t125243[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_56997}; invoke(t125242, NM(211), SITE(84471), t125243, uint32_t(2)); }); });
(void)({ const Value t125244 = P14_56996; ({ const Value t125245[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_56991, NM(86), SITE(84472)), Value(4.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t125244, NM(222), SITE(84473), t125245, uint32_t(10)); }); });
(void)({ const Value t125246 = get(K_56990, NM(110), SITE(84474)); invoke(t125246, NM(61), SITE(84475), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t125247[] = {K_56990, P14_56996, Value((-26.0)), Value(40.0)}; call(G.wake3_1611, undefined, t125247, uint32_t(4)); });
(void)({ const Value t125248 = P14_56996; ({ const Value t125249[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_56997}; invoke(t125248, NM(211), SITE(84476), t125249, uint32_t(2)); }); });
(void)({ const Value t125250 = P14_56996; ({ const Value t125251[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_56994, NM(200), SITE(84477))))))}; invoke(t125250, NM(213), SITE(84478), t125251, uint32_t(3)); }); });
(void)({ const Value t125252 = P14_56996; ({ const Value t125253[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_56997}; invoke(t125252, NM(212), SITE(84479), t125253, uint32_t(5)); }); });
(void)({ const Value t125254 = P14_56996; ({ const Value t125255[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_56991, NM(86), SITE(84480)), made(SHAPE(423), {Value(1.0)})}; invoke(t125254, NM(222), SITE(84481), t125255, uint32_t(10)); }); });
(void)({ const Value t125256 = P14_56996; ({ const Value t125257[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_56997}; invoke(t125256, NM(212), SITE(84482), t125257, uint32_t(5)); }); });
(void)({ const Value t125258 = P14_56996; ({ const Value t125259[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_56991, NM(86), SITE(84483)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t125258, NM(222), SITE(84484), t125259, uint32_t(10)); }); });
(void)({ const Value t125260 = P14_56996; ({ const Value t125261[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_56997}; invoke(t125260, NM(211), SITE(84485), t125261, uint32_t(2)); }); });
(void)({ const Value t125262 = P14_56996; ({ const Value t125263[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t125262, NM(212), SITE(84486), t125263, uint32_t(5)); }); });
(void)({ const Value t125264 = P14_56996; ({ const Value t125265[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_56996, NM(205), SITE(84487)), Value(0.9)}; invoke(t125264, NM(213), SITE(84488), t125265, uint32_t(3)); }); });
if ((less(get(get(K_56990, NM(154), SITE(84489)), NM(328), SITE(84490)), Value((-2.0)), 1) && less(get(get(K_56990, NM(102), SITE(84491)), NM(83), SITE(84492)), Value(0.2), 0))) {
{ double q2_56998 = 0.0;
for (; (q2_56998 < 8.0); (q2_56998 = (q2_56998 + 1.0))) {
(void)({ const Value t125267 = P14_56996; ({ const Value t125268[] = {Value(((-16.0) + (q2_56998 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t125269 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t125269, Jmod(q2_56998, 3.0)); }), Value(false)}; invoke(t125267, NM(212), SITE(84493), t125268, uint32_t(6)); }); });
} }
}
(void)({ const Value t125270[] = {K_56990, P14_56996, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_286, undefined, t125270, uint32_t(5)); });
}
}
(void)({ const Value t125271 = get(K_56990, NM(110), SITE(84494)); invoke(t125271, NM(61), SITE(84495), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56511
Value w9116(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_57199 = c.fn->held_()[0]; const Value i_57194 = c.fn->held_()[1]; const Value ups_57198 = c.fn->held_()[2];  const Value t125903 = listOf(c[0]); Value a2_57201 = element(t125903, 0.0); Value b_57202 = element(t125903, 1.0); Value e_57203 = c[1]; 
(void)({ const Value t125904 = hill2_57199; ({ const Value t125905[] = {listed({a2_57201, add(b_57202, Value((6.0 * (num(({ const Value t125906[] = {get(i_57194, NM(86), SITE(84872)), add(Value(30.0), e_57203)}; call(G.hash_29, undefined, t125906, uint32_t(2)); })) - 0.5))))})}; invoke(t125904, NM(5), SITE(84873), t125905, uint32_t(1)); }); });
Value n3_57204 = element(ups_57198, add(e_57203, Value(1.0)));
if (truthy(n3_57204)) {
for (Walk t125907(listed({Value(0.33), Value(0.67)})); t125907.next();) { Value u_57205 = t125907.now();
(void)({ const Value t125908 = hill2_57199; ({ const Value t125909[] = {listed({({ const Value t125910[] = {a2_57201, element(n3_57204, 0.0), u_57205}; call(G.mix_26, undefined, t125910, uint32_t(3)); }), ({ Value t125914 = ({ const Value t125911[] = {b_57202, element(n3_57204, 1.0), u_57205}; call(G.mix_26, undefined, t125911, uint32_t(3)); }); add(t125914, Value(({ double t125913 = (less(e_57203, Value(3.0), 1) ? 16.0 : 5.0); (t125913 * (num(({ const Value t125912[] = {get(i_57194, NM(86), SITE(84874)), add(Value(50.0), e_57203), Value(double(i32((num(u_57205) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t125912, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t125908, NM(5), SITE(84875), t125909, uint32_t(1)); }); });
}
}
return undefined;
}
// snowcat 58298
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value K_58168 = c[0]; Value q2_58169 = c[1]; Value T4_58170 = c[2]; 
if (!truthy(({ const Value t128120[] = {K_58168}; call(G.snowy3_1696, undefined, t128120, uint32_t(1)); }))) {
return undefined;
}
Value g_58171 = (less(get(get(K_58168, NM(154), SITE(86292)), NM(328), SITE(86293)), Value((-1.0)), 0) ? ({ const Value t128121[] = {K_58168, Value(50.0), Value(2.4), Value((num(({ const Value t128122 = T4_58170; ({ const Value t128123[] = {Value(1.0)}; invoke(t128122, NM(108), SITE(86291), t128123, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t128121, uint32_t(4)); }) : made(SHAPE(1515), {Value(0.0), Value(1.0)})); const Value t128127 = listOf(({ const Value t128124 = T4_58170; ({ const Value t128125[] = {({ Value t128126 = get(q2_58169, NM(64), SITE(86294)); add(t128126, get(g_58171, NM(0), SITE(86295))); })}; invoke(t128124, NM(6), SITE(86296), t128125, uint32_t(1)); }); })); Value x_58172 = element(t128127, 0.0); Value y_58173 = element(t128127, 1.0); Value P14_58174 = ({ Value t128129 = ({ Obj* t128128 = object(3); copyInto(t128128, T4_58170); t128128->put(NM(0), x_58172); t128128->put(NM(33), y_58173); Value{t128128}; }); f92(K_58168, t128129, made(SHAPE(177), {get(g_58171, NM(96), SITE(86297))})); });
(void)({ const Value t128130 = P14_58174; ({ const Value t128131[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t128130, NM(211), SITE(86298), t128131, uint32_t(2)); }); });
(void)({ const Value t128132 = P14_58174; ({ const Value t128133[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t128132, NM(212), SITE(86299), t128133, uint32_t(5)); }); });
(void)({ const Value t128134 = P14_58174; ({ const Value t128135[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t128136 = K_58168; ({ const Value t128137[] = {({ const Value t128138 = K_58168; ({ const Value t128139[] = {({ const Value t128140 = get(K_58168, NM(154), SITE(86300)); ({ const Value t128141[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t128140, NM(237), SITE(86301), t128141, uint32_t(1)); }); }), G.WARM3_275, Value((0.4 * num(get(get(K_58168, NM(154), SITE(86302)), NM(189), SITE(86303)))))}; invoke(t128138, NM(199), SITE(86304), t128139, uint32_t(3)); }); })}; invoke(t128136, NM(198), SITE(86305), t128137, uint32_t(1)); }); })}; invoke(t128134, NM(211), SITE(86306), t128135, uint32_t(2)); }); });
(void)({ const Value t128142 = P14_58174; ({ const Value t128143[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_58174, NM(200), SITE(86307))))))}; invoke(t128142, NM(213), SITE(86308), t128143, uint32_t(3)); }); });
(void)({ const Value t128144 = P14_58174; ({ const Value t128145[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t128144, NM(211), SITE(86309), t128145, uint32_t(2)); }); });
(void)({ const Value t128146 = P14_58174; ({ const Value t128147[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t128146, NM(212), SITE(86310), t128147, uint32_t(5)); }); });
(void)({ const Value t128148 = P14_58174; ({ const Value t128149[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t128148, NM(225), SITE(86311), t128149, uint32_t(6)); }); });
(void)({ const Value t128150 = P14_58174; ({ const Value t128151[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t128150, NM(227), SITE(86312), t128151, uint32_t(6)); }); });
return undefined;
}
// yucca 58906
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58416 = c[0]; 
Value m3_58417 = Value(array());
{ double i_58418 = 0.0;
for (; (i_58418 < 13.0); (i_58418 = (i_58418 + 1.0))) {
{
double a2_58419 = ((-1.35) + ((2.7 * i_58418) / 12.0)); double L2_58420 = (0.5 + (0.16 * num(({ const Value t128589[] = {s2_58416, Value(i_58418)}; call(G.hash_29, undefined, t128589, uint32_t(2)); }))));
(void)({ const Value t128590 = m3_58417; ({ const Value t128591[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_58419) * L2_58420)), Value((0.06 + (std::cos(a2_58419) * L2_58420)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t128590, NM(5), SITE(86552), t128591, uint32_t(1)); }); });
}
} }
if (less(({ const Value t128592[] = {s2_58416, Value(40.0)}; call(G.hash_29, undefined, t128592, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t128593 = m3_58417; ({ const Value t128594[] = {({ const Value t128595[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1738, undefined, t128595, uint32_t(6)); })}; invoke(t128593, NM(5), SITE(86553), t128594, uint32_t(1)); }); });
(void)({ const Value t128596 = m3_58417; ({ const Value t128597[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t128596, NM(5), SITE(86554), t128597, uint32_t(1)); }); });
}
}
return ({ const Value t128598[] = {m3_58417}; call(G.many_1736, undefined, t128598, uint32_t(1)); });
}
// drivein 59741
Value w9426(const Call& c) { Globals& G = *now_; (void)c;     Value K_58704 = c[0]; Value i_58705 = c[1]; Value T4_58706 = c[2]; 
const Value t129529 = T4_58706; needObject(t129529); Value r_58707 = get(t129529, NM(108), SITE(87074)); const Value t129530 = K_58704; needObject(t129530); Value c2_58708 = get(t129530, NM(110), SITE(87075)); Value css11_58709 = get(t129530, NM(198), SITE(87076)); Value L2_58710 = get(t129530, NM(154), SITE(87077)); Value time_58711 = get(t129530, NM(105), SITE(87078)); Value P14_58712 = ({ const Value t129531[] = {K_58704, get(T4_58706, NM(90), SITE(87079)), add(get(T4_58706, NM(33), SITE(87080)), Value(1.0)), get(T4_58706, NM(200), SITE(87081)), get(T4_58706, NM(204), SITE(87082))}; call(G.pen4_1730, undefined, t129531, uint32_t(5)); }); double W8_58713 = 24.0; double H6_58714 = 11.0; double b_58715 = 5.0; double on13_58716 = ({ Value t129533 = ({ const Value t129532[] = {get(L2_58710, NM(189), SITE(87083)), Value(0.5), Value(0.8)}; call(G.ease_28, undefined, t129532, uint32_t(3)); }); (num(t129533) * (less(get(get(K_58704, NM(102), SITE(87084)), NM(83), SITE(87085)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t129534 = 0.9; set(c2_58708, NM(144), Value(t129534), SITE(87086)); t129534; });
(void)({ const Value t129535 = P14_58712; ({ const Value t129536[] = {({ const Value t129539 = ({ const Value t129537 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t129538[] = {Value(function(w9427, "", 1, {Value(b_58715)}, 2))}; invoke(t129537, NM(41), SITE(87087), t129538, uint32_t(1)); }); }); ({ const Value t129540[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_58715)})}), listed({listed({Value(5.0), Value(b_58715)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t129539, NM(366), SITE(87088), t129540, uint32_t(1)); }); }), get(T4_58706, NM(204), SITE(87089)), Value(1.0)}; invoke(t129535, NM(213), SITE(87090), t129536, uint32_t(3)); }); });
(void)({ const Value t129541 = P14_58712; ({ const Value t129542[] = {Value(((-W8_58713) / 2.0)), Value(b_58715), Value(W8_58713), Value(H6_58714), (truthy(on13_58716) ? ({ const Value t129543[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css11_58709, undefined, t129543, uint32_t(1)); }) : ({ const Value t129544 = T4_58706; ({ const Value t129545[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t129544, NM(206), SITE(87091), t129545, uint32_t(1)); }); }))}; invoke(t129541, NM(212), SITE(87092), t129542, uint32_t(5)); }); });
if ((on13_58716 > 0.05)) {
{
(void)({ const Value t129546 = c2_58708; invoke(t129546, NM(54), SITE(87093), nullptr, uint32_t(0)); });
(void)({ const Value t129547 = c2_58708; invoke(t129547, NM(141), SITE(87094), nullptr, uint32_t(0)); });
(void)({ const Value t129548 = c2_58708; ({ const Value t129549[] = {add(({ const Value t129550 = P14_58712; ({ const Value t129551[] = {Value(((-W8_58713) / 2.0))}; invoke(t129550, NM(90), SITE(87095), t129551, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t129552 = P14_58712; ({ const Value t129553[] = {Value((b_58715 + H6_58714))}; invoke(t129552, NM(207), SITE(87096), t129553, uint32_t(1)); }); }), Value(1.0)), Value(((W8_58713 * num(get(T4_58706, NM(200), SITE(87097)))) - 2.0)), Value(((H6_58714 * num(get(T4_58706, NM(200), SITE(87098)))) - 2.0))}; invoke(t129548, NM(235), SITE(87099), t129549, uint32_t(4)); }); });
(void)({ const Value t129554 = c2_58708; invoke(t129554, NM(262), SITE(87100), nullptr, uint32_t(0)); });
Value n3_58718 = ({ double t129555 = std::floor((num(time_58711) / 7.0)); add(Value(t129555), get(i_58705, NM(86), SITE(87101))); }); double k_58719 = Jmod(num(n3_58718), 4.0); double u_58720 = Jmod((num(time_58711) / 7.0), 1.0); Value g_58721 = ({ const Value t129556 = c2_58708; ({ const Value t129557[] = {Value(0.0), ({ const Value t129558 = P14_58712; ({ const Value t129559[] = {Value((b_58715 + H6_58714))}; invoke(t129558, NM(207), SITE(87102), t129559, uint32_t(1)); }); }), Value(0.0), ({ const Value t129560 = P14_58712; ({ const Value t129561[] = {Value(b_58715)}; invoke(t129560, NM(207), SITE(87103), t129561, uint32_t(1)); }); })}; invoke(t129556, NM(233), SITE(87104), t129557, uint32_t(4)); }); }); Value col_58722 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_58719);
(void)({ const Value t129562 = g_58721; ({ const Value t129563[] = {Value(0.0), ({ const Value t129564[] = {element(col_58722, 0.0), Value(on13_58716)}; call(css11_58709, undefined, t129564, uint32_t(2)); })}; invoke(t129562, NM(234), SITE(87105), t129563, uint32_t(2)); }); });
(void)({ const Value t129565 = g_58721; ({ const Value t129566[] = {Value(1.0), ({ const Value t129567[] = {element(col_58722, 1.0), Value(on13_58716)}; call(css11_58709, undefined, t129567, uint32_t(2)); })}; invoke(t129565, NM(234), SITE(87106), t129566, uint32_t(2)); }); });
(void)({ const Value t129568 = g_58721; set(c2_58708, NM(49), t129568, SITE(87107)); t129568; });
(void)({ const Value t129569 = c2_58708; ({ const Value t129570[] = {({ const Value t129571 = P14_58712; ({ const Value t129572[] = {Value((-12.0))}; invoke(t129571, NM(90), SITE(87108), t129572, uint32_t(1)); }); }), ({ const Value t129573 = P14_58712; ({ const Value t129574[] = {Value((b_58715 + H6_58714))}; invoke(t129573, NM(207), SITE(87109), t129574, uint32_t(1)); }); }), Value((W8_58713 * num(get(T4_58706, NM(200), SITE(87110))))), Value((H6_58714 * num(get(T4_58706, NM(200), SITE(87111)))))}; invoke(t129569, NM(243), SITE(87112), t129570, uint32_t(4)); }); });
Value B12_58723 = ({ const Value t129575[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css11_58709, undefined, t129575, uint32_t(2)); });
if ((k_58719 == 0.0)) {
{
(void)({ const Value t129576 = P14_58712; ({ const Value t129577[] = {listed({listed({Value((-12.0)), Value(b_58715)}), listed({Value((-12.0)), Value((b_58715 + 3.0))}), listed({Value((-6.0)), Value((b_58715 + 5.5))}), listed({Value((-3.0)), Value((b_58715 + 3.0))}), listed({Value(2.0), Value((b_58715 + 6.4))}), listed({Value(6.0), Value((b_58715 + 3.0))}), listed({Value(12.0), Value((b_58715 + 4.4))}), listed({Value(12.0), Value(b_58715)})}), B12_58723, Value(false)}; invoke(t129576, NM(211), SITE(87113), t129577, uint32_t(3)); }); });
(void)({ const Value t129578 = P14_58712; ({ const Value t129579[] = {Value(4.0), Value((b_58715 + 8.0)), Value(1.2), ({ const Value t129580[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_58716)}; call(css11_58709, undefined, t129580, uint32_t(2)); })}; invoke(t129578, NM(215), SITE(87114), t129579, uint32_t(4)); }); });
}
} else {
if ((k_58719 == 1.0)) {
{
(void)({ const Value t129581 = P14_58712; ({ const Value t129582[] = {Value(((-3.4) + u_58720)), Value((b_58715 + 6.0)), Value(1.7), B12_58723}; invoke(t129581, NM(215), SITE(87115), t129582, uint32_t(4)); }); });
(void)({ const Value t129583 = P14_58712; ({ const Value t129584[] = {Value((2.6 - u_58720)), Value((b_58715 + 5.6)), Value(1.6), B12_58723}; invoke(t129583, NM(215), SITE(87116), t129584, uint32_t(4)); }); });
(void)({ const Value t129585 = P14_58712; ({ const Value t129586[] = {listed({listed({Value(((-6.0) + u_58720)), Value(b_58715)}), listed({Value(((-5.0) + u_58720)), Value((b_58715 + 4.4))}), listed({Value(((-1.6) + u_58720)), Value((b_58715 + 4.4))}), listed({Value(((-1.0) + u_58720)), Value(b_58715)})}), B12_58723, Value(false)}; invoke(t129585, NM(211), SITE(87117), t129586, uint32_t(3)); }); });
(void)({ const Value t129587 = P14_58712; ({ const Value t129588[] = {listed({listed({Value((0.6 - u_58720)), Value(b_58715)}), listed({Value((1.2 - u_58720)), Value((b_58715 + 4.0))}), listed({Value((4.4 - u_58720)), Value((b_58715 + 4.0))}), listed({Value((5.4 - u_58720)), Value(b_58715)})}), B12_58723, Value(false)}; invoke(t129587, NM(211), SITE(87118), t129588, uint32_t(3)); }); });
}
} else {
if ((k_58719 == 2.0)) {
{
(void)({ const Value t129589 = B12_58723; set(c2_58708, NM(49), t129589, SITE(87119)); t129589; });
(void)({ const Value t129590 = c2_58708; ({ const Value t129591[] = {({ const Value t129592 = P14_58712; ({ const Value t129593[] = {Value((-12.0))}; invoke(t129592, NM(90), SITE(87120), t129593, uint32_t(1)); }); }), ({ const Value t129594 = P14_58712; ({ const Value t129595[] = {Value((b_58715 + 2.0))}; invoke(t129594, NM(207), SITE(87121), t129595, uint32_t(1)); }); }), Value((W8_58713 * num(get(T4_58706, NM(200), SITE(87122))))), Value((2.0 * num(get(T4_58706, NM(200), SITE(87123)))))}; invoke(t129590, NM(243), SITE(87124), t129591, uint32_t(4)); }); });
(void)({ Value t129600 = ({ const Value t129596 = P14_58712; ({ const Value t129597[] = {Value(((-9.0) + (17.0 * u_58720)))}; invoke(t129596, NM(90), SITE(87125), t129597, uint32_t(1)); }); }); Value t129601 = ({ const Value t129598 = P14_58712; ({ const Value t129599[] = {Value((b_58715 + 1.8))}; invoke(t129598, NM(207), SITE(87126), t129599, uint32_t(1)); }); }); double t129602 = (2.2 * num(get(T4_58706, NM(200), SITE(87127)))); f694(c2_58708, TX(967), t129600, t129601, Value(t129602), made(SHAPE(1526), {Value(1.0), Value((num(time_58711) * 9.0)), B12_58723, B12_58723})); });
(void)({ const Value t129603 = P14_58712; ({ const Value t129604[] = {Value(((-8.9) + (17.0 * u_58720))), Value((b_58715 + 7.4)), Value(0.6), B12_58723}; invoke(t129603, NM(215), SITE(87128), t129604, uint32_t(4)); }); });
(void)({ const Value t129605 = P14_58712; ({ const Value t129606[] = {listed({listed({Value(((-9.5) + (17.0 * u_58720))), Value((b_58715 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_58720))), Value((b_58715 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_58720))), Value((b_58715 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_58720))), Value((b_58715 + 5.0))})}), B12_58723, Value(false)}; invoke(t129605, NM(211), SITE(87129), t129606, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t129607 = P14_58712; ({ const Value t129608[] = {listed({listed({Value(((-3.0) + (2.0 * u_58720))), Value((b_58715 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_58720))), Value((b_58715 + 8.4))}), listed({Value((1.0 + (2.0 * u_58720))), Value((b_58715 + 8.4))}), listed({Value((3.0 + (2.0 * u_58720))), Value((b_58715 + 7.0))}), listed({Value((1.0 + (2.0 * u_58720))), Value((b_58715 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_58720))), Value((b_58715 + 6.4))})}), B12_58723, Value(false)}; invoke(t129607, NM(211), SITE(87130), t129608, uint32_t(3)); }); });
(void)({ const Value t129609 = P14_58712; ({ const Value t129610[] = {listed({listed({Value(((-1.0) + (2.0 * u_58720))), Value((b_58715 + 6.4))}), listed({Value((1.0 + (2.0 * u_58720))), Value((b_58715 + 6.4))}), listed({Value((3.0 + (2.0 * u_58720))), Value(b_58715)}), listed({Value(((-3.0) + (2.0 * u_58720))), Value(b_58715)})}), ({ const Value t129611[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css11_58709, undefined, t129611, uint32_t(2)); }), Value(false)}; invoke(t129609, NM(211), SITE(87131), t129610, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t129612 = c2_58708; invoke(t129612, NM(61), SITE(87132), nullptr, uint32_t(0)); });
(void)({ const Value t129613[] = {K_58704, get(T4_58706, NM(90), SITE(87133)), ({ const Value t129614 = P14_58712; ({ const Value t129615[] = {Value(b_58715)}; invoke(t129614, NM(207), SITE(87134), t129615, uint32_t(1)); }); }), Value((26.0 * num(get(T4_58706, NM(200), SITE(87135))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_58716) * (0.8 + (0.2 * num(({ const Value t129616[] = {Value(4.0), Value(1.0), Value((num(time_58711) * 5.0))}; call(G.noise_30, undefined, t129616, uint32_t(3)); }))))))}; call(G.glow_1731, undefined, t129613, uint32_t(6)); });
}
}
if ((on13_58716 > 0.3)) {
{
{ double e_58724 = 0.0;
for (; (e_58724 < 7.0); (e_58724 = (e_58724 + 1.0))) {
if (less(({ const Value t129618[] = {Value((20.0 + e_58724))}; call(r_58707, undefined, t129618, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_58725 = ({ double t129619 = (num(get(i_58705, NM(64), SITE(87136))) - 22.0); (t129619 + (e_58724 * 7.0)); });
(void)({ const Value t129620 = K_58704; ({ const Value t129621[] = {made(SHAPE(1183), {({ Value t129623 = listed({TX(1943), TX(1274), TX(2040), TX(2042), TX(6088)}); element(t129623, double(i32((num(({ const Value t129622[] = {Value((30.0 + e_58724))}; call(r_58707, undefined, t129622, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_58725), Value(((e_58724 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t129625 = listed({TX(1947), TX(1944), TX(351), TX(6925)}); element(t129625, double(i32((num(({ const Value t129624[] = {Value((40.0 + e_58724))}; call(r_58707, undefined, t129624, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_58705, NM(88), SITE(87137))) - 9.0)), Value(function(w9428, "", 1, {K_58704, i_58705}, 2))}; invoke(t129620, NM(1454), SITE(87138), t129621, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t129626 = P14_58712; ({ const Value t129627[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t129628 = T4_58706; ({ const Value t129629[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t129628, NM(206), SITE(87139), t129629, uint32_t(1)); }); })}; invoke(t129626, NM(212), SITE(87140), t129627, uint32_t(5)); }); });
(void)({ const Value t129630 = P14_58712; ({ const Value t129631[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t129632 = T4_58706; ({ const Value t129633[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t129632, NM(206), SITE(87141), t129633, uint32_t(1)); }); })}; invoke(t129630, NM(212), SITE(87142), t129631, uint32_t(5)); }); });
(void)({ const Value t129634[] = {K_58704, P14_58712, TX(6938), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_1727, NM(876), SITE(87143)), ({ const Value t129635[] = {K_58704, get(i_58705, NM(86), SITE(87144))}; call(G.flick_1734, undefined, t129635, uint32_t(2)); })}; call(G.neonText_1733, undefined, t129634, uint32_t(8)); });
return undefined;
}
// freight 59907
Value w9443(const Call& c) { Globals& G = *now_; (void)c;     Value K_58797 = c[0]; Value i_58798 = c[1]; Value T4_58799 = c[2]; 
const Value t129954 = K_58797; needObject(t129954); Value c2_58800 = get(t129954, NM(110), SITE(87363)); Value css11_58801 = get(t129954, NM(198), SITE(87364)); Value L2_58802 = get(t129954, NM(154), SITE(87365)); const Value t129955 = T4_58799; needObject(t129955); Value r_58803 = get(t129955, NM(108), SITE(87366)); const Value t129956 = f52(i_58798, get(K_58797, NM(105), SITE(87367))); needObject(t129956); Value X02_58804 = get(t129956, NM(0), SITE(87368)); Value dir_58805 = get(t129956, NM(96), SITE(87369)); Value n3_58806 = get(t129956, NM(97), SITE(87370)); Value span6_58807 = get(t129956, NM(151), SITE(87371)); double engines_58808 = (2.0 + double(i32((num(({ const Value t129957[] = {Value(5.0)}; call(r_58803, undefined, t129957, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_58809 = 20.4; Value z_58810 = get(i_58798, NM(88), SITE(87372)); double m3_58811 = ({ Value t129958 = get(K_58797, NM(166), SITE(87373)); (num(t129958) / num(add(z_58810, get(K_58797, NM(257), SITE(87374))))); }); Value kind3_58812 = (less(({ const Value t129960[] = {Value(6.0)}; call(r_58803, undefined, t129960, uint32_t(1)); }), Value(0.6), 0) ? TX(3935) : (less(({ const Value t129959[] = {Value(6.0)}; call(r_58803, undefined, t129959, uint32_t(1)); }), Value(0.8), 0) ? TX(6956) : TX(6957))); double W8_58813 = (L1_58809 * m3_58811);
double first3_58814 = (std::floor(((less(dir_58805, Value(0.0), 1) ? (num(X02_58804) - num(({ Value t129964 = get(K_58797, NM(64), SITE(87375)); add(t129964, Value((({ Value t129963 = get(K_58797, NM(272), SITE(87376)); (num(t129963) - num(({ const Value t129961 = K_58797; ({ const Value t129962[] = {get(K_58797, NM(64), SITE(87377)), z_58810}; invoke(t129961, NM(268), SITE(87378), t129962, uint32_t(2)); }); }))); }) / m3_58811))); }))) : (({ Value t129968 = get(K_58797, NM(64), SITE(87379)); (num(t129968) - (({ Value t129967 = ({ const Value t129965 = K_58797; ({ const Value t129966[] = {get(K_58797, NM(64), SITE(87380)), z_58810}; invoke(t129965, NM(268), SITE(87381), t129966, uint32_t(2)); }); }); (num(t129967) - num(get(get(K_58797, NM(212), SITE(87382)), NM(0), SITE(87383)))); }) / m3_58811)); }) - num(X02_58804))) / (L1_58809 + 0.8))) - 2.0);
(void)(first3_58814 = Jmax(0.0, first3_58814));
(void)({ const double t129969 = 0.7; set(c2_58800, NM(144), Value(t129969), SITE(87384)); t129969; });
Value cont_58815 = ({ const Value t129970 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t129971[] = {Value(function(w9444, "", 1, {T4_58799}, 2))}; invoke(t129970, NM(41), SITE(87385), t129971, uint32_t(1)); }); }); Value steel_58816 = ({ const Value t129972 = T4_58799; ({ const Value t129973[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t129972, NM(206), SITE(87386), t129973, uint32_t(1)); }); });
{ double j_58818 = first3_58814;
for (; less(Value(j_58818), n3_58806, 0); (j_58818 = (j_58818 + 1.0))) {
{
double wx_58819 = (num(X02_58804) - ((num(dir_58805) * j_58818) * (L1_58809 + 0.8))); Value x_58820 = ({ const Value t129975 = K_58797; ({ const Value t129976[] = {Value(wx_58819), z_58810}; invoke(t129975, NM(268), SITE(87387), t129976, uint32_t(2)); }); });
if ((less(dir_58805, Value(0.0), 1) ? less(x_58820, Value((num(get(get(K_58797, NM(212), SITE(87388)), NM(0), SITE(87389))) - W8_58813)), 0) : less(x_58820, add(get(K_58797, NM(272), SITE(87390)), Value(W8_58813)), 1))) {
break;
}
if ((less(dir_58805, Value(0.0), 1) ? less(x_58820, add(get(K_58797, NM(272), SITE(87391)), Value(W8_58813)), 1) : less(x_58820, Value((num(get(get(K_58797, NM(212), SITE(87392)), NM(0), SITE(87393))) - W8_58813)), 0))) {
continue;
}
if (({ double t129977 = std::fabs((wx_58819 - num(get(i_58798, NM(64), SITE(87394))))); (t129977 > ((num(span6_58807) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t129979 = (1.0 - num(({ const Value t129978[] = {Value(std::fabs((wx_58819 - num(get(i_58798, NM(64), SITE(87395)))))), Value(((num(span6_58807) / 2.0) - 460.0)), Value(((num(span6_58807) / 2.0) - 60.0))}; call(G.ease_28, undefined, t129978, uint32_t(3)); }))); set(c2_58800, NM(163), Value(t129979), SITE(87396)); t129979; });
double y_58821 = (num(({ const Value t129980 = K_58797; ({ const Value t129981[] = {({ const Value t129982 = get(K_58797, NM(63), SITE(87397)); ({ const Value t129983[] = {Value(wx_58819), z_58810}; invoke(t129982, NM(6), SITE(87398), t129983, uint32_t(2)); }); }), z_58810}; invoke(t129980, NM(269), SITE(87399), t129981, uint32_t(2)); }); })) - (0.5 * m3_58811)); Value P14_58822 = ({ const Value t129984[] = {K_58797, x_58820, Value(y_58821), Value(m3_58811), get(T4_58799, NM(204), SITE(87400)), dir_58805}; call(G.pen4_1730, undefined, t129984, uint32_t(6)); }); double h4_58823 = (L1_58809 / 2.0);
if ((j_58818 < engines_58808)) {
{
(void)({ const Value t129985 = P14_58822; ({ const Value t129986[] = {Value((-h4_58823)), Value(0.5), Value(L1_58809), Value(0.9), steel_58816}; invoke(t129985, NM(212), SITE(87401), t129986, uint32_t(5)); }); });
(void)({ const Value t129987 = P14_58822; ({ const Value t129988[] = {listed({listed({Value((-h4_58823)), Value(1.4)}), listed({Value((-h4_58823)), Value(4.0)}), listed({Value((h4_58823 - 4.6)), Value(4.0)}), listed({Value((h4_58823 - 4.4)), Value(4.5)}), listed({Value((h4_58823 - 2.0)), Value(4.5)}), listed({Value((h4_58823 - 1.6)), Value(3.0)}), listed({Value((h4_58823 - 0.2)), Value(2.7)}), listed({Value((h4_58823 - 0.2)), Value(1.4)})}), ({ const Value t129989 = T4_58799; ({ const Value t129990[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t129989, NM(206), SITE(87402), t129990, uint32_t(1)); }); })}; invoke(t129987, NM(211), SITE(87403), t129988, uint32_t(2)); }); });
(void)({ const Value t129991 = P14_58822; ({ const Value t129992[] = {Value((-h4_58823)), Value(1.4), Value((L1_58809 - 0.2)), Value(0.7), ({ const Value t129993 = T4_58799; ({ const Value t129994[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t129993, NM(206), SITE(87404), t129994, uint32_t(1)); }); }), Value(false)}; invoke(t129991, NM(212), SITE(87405), t129992, uint32_t(6)); }); });
(void)({ const Value t129995 = P14_58822; ({ const Value t129996[] = {Value((h4_58823 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t129997[] = {G.BLACK8_1725, Value(0.7)}; call(css11_58801, undefined, t129997, uint32_t(2)); }), Value(false)}; invoke(t129995, NM(212), SITE(87406), t129996, uint32_t(6)); }); });
if ((m3_58811 > 1.0)) {
(void)({ const Value t129998 = P14_58822; ({ const Value t129999[] = {listed({listed({listed({Value(((-h4_58823) + 1.0)), Value(3.5)}), listed({Value((h4_58823 - 5.4)), Value(3.5)})})}), ({ const Value t130000[] = {G.BLACK8_1725, Value(0.3)}; call(css11_58801, undefined, t130000, uint32_t(2)); }), Value(0.7)}; invoke(t129998, NM(213), SITE(87407), t129999, uint32_t(3)); }); });
}
if (!truthy(j_58818)) {
{
(void)({ const Value t130002 = ({ const Value t130001[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_58802, NM(189), SITE(87408))))))}; call(css11_58801, undefined, t130001, uint32_t(2)); }); set(c2_58800, NM(49), t130002, SITE(87409)); t130002; });
(void)({ const Value t130003 = c2_58800; ({ const Value t130004[] = {Value((num(({ const Value t130005 = P14_58822; ({ const Value t130006[] = {Value((h4_58823 - 0.9))}; invoke(t130005, NM(90), SITE(87410), t130006, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t130007 = P14_58822; ({ const Value t130008[] = {Value(3.2)}; invoke(t130007, NM(207), SITE(87411), t130008, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t130003, NM(243), SITE(87412), t130004, uint32_t(4)); }); });
if (less(get(L2_58802, NM(189), SITE(87413)), Value(0.01), 1)) {
(void)({ const Value t130009[] = {K_58797, ({ const Value t130010 = P14_58822; ({ const Value t130011[] = {Value(h4_58823)}; invoke(t130010, NM(90), SITE(87414), t130011, uint32_t(1)); }); }), ({ const Value t130012 = P14_58822; ({ const Value t130013[] = {Value(3.0)}; invoke(t130012, NM(207), SITE(87415), t130013, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_58802, NM(189), SITE(87416)))))}; call(G.glow_1731, undefined, t130009, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_58812, TX(3935)) || (Jmod(j_58818, 9.0) < 3.0))) {
{
(void)({ const Value t130014 = P14_58822; ({ const Value t130015[] = {Value((-h4_58823)), Value(0.5), Value(L1_58809), Value(0.5), steel_58816, Value(false)}; invoke(t130014, NM(212), SITE(87417), t130015, uint32_t(6)); }); });
Value a2_58824 = ({ const Value t130016[] = {Value((10.0 + j_58818))}; call(r_58803, undefined, t130016, uint32_t(1)); }); bool one7_58825 = less(a2_58824, Value(0.16), 0);
(void)({ const Value t130017 = P14_58822; ({ const Value t130018[] = {Value(((-h4_58823) + 0.7)), Value(0.8), Value((L1_58809 - 1.4)), Value(2.6), element(cont_58815, double(i32((num(({ const Value t130019[] = {Value((20.0 + j_58818))}; call(r_58803, undefined, t130019, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t130017, NM(212), SITE(87418), t130018, uint32_t(5)); }); });
if (!one7_58825) {
(void)({ const Value t130020 = P14_58822; ({ const Value t130021[] = {Value((((-h4_58823) + 0.7) + (less(a2_58824, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_58809 - 1.4) - (less(a2_58824, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_58815, double(i32((num(({ const Value t130022[] = {Value((60.0 + j_58818))}; call(r_58803, undefined, t130022, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t130020, NM(212), SITE(87419), t130021, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_58812, TX(6956))) {
{
(void)({ const Value t130023 = P14_58822; ({ const Value t130024[] = {Value((-h4_58823)), Value(0.5), Value(L1_58809), Value(0.5), steel_58816, Value(false)}; invoke(t130023, NM(212), SITE(87420), t130024, uint32_t(6)); }); });
(void)({ const Value t130025 = P14_58822; ({ const Value t130026[] = {listed({listed({Value(((-h4_58823) + 1.0)), Value(1.4)}), listed({Value(((-h4_58823) + 1.0)), Value(3.6)}), listed({Value(((-h4_58823) + 2.0)), Value(4.1)}), listed({Value((h4_58823 - 2.0)), Value(4.1)}), listed({Value((h4_58823 - 1.0)), Value(3.6)}), listed({Value((h4_58823 - 1.0)), Value(1.4)}), listed({Value((h4_58823 - 2.0)), Value(1.0)}), listed({Value(((-h4_58823) + 2.0)), Value(1.0)})}), element(cont_58815, (truthy(Jmod(j_58818, 5.0)) ? 6.0 : 4.0))}; invoke(t130025, NM(211), SITE(87421), t130026, uint32_t(2)); }); });
(void)({ const Value t130027 = P14_58822; ({ const Value t130028[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_58816, Value(false)}; invoke(t130027, NM(212), SITE(87422), t130028, uint32_t(6)); }); });
}
} else {
(void)({ const Value t130029 = P14_58822; ({ const Value t130030[] = {listed({listed({Value(((-h4_58823) + 0.4)), Value(4.3)}), listed({Value((h4_58823 - 0.4)), Value(4.3)}), listed({Value((h4_58823 - 0.4)), Value(2.0)}), listed({Value((h4_58823 - 3.0)), Value(0.8)}), listed({Value(((-h4_58823) + 3.0)), Value(0.8)}), listed({Value(((-h4_58823) + 0.4)), Value(2.0)})}), element(cont_58815, (truthy(Jmod(j_58818, 4.0)) ? 4.0 : 5.0))}; invoke(t130029, NM(211), SITE(87423), t130030, uint32_t(2)); }); });
}
}
}
(void)({ const Value t130031 = steel_58816; set(c2_58800, NM(49), t130031, SITE(87424)); t130031; });
(void)({ const Value t130032 = c2_58800; ({ const Value t130033[] = {Value((num(({ const Value t130034 = P14_58822; ({ const Value t130035[] = {Value(0.0)}; invoke(t130034, NM(90), SITE(87425), t130035, uint32_t(1)); }); })) - (0.42 * W8_58813))), Value((y_58821 - (0.5 * m3_58811))), Value((0.14 * W8_58813)), Value((0.7 * m3_58811))}; invoke(t130032, NM(243), SITE(87426), t130033, uint32_t(4)); }); });
(void)({ const Value t130036 = c2_58800; ({ const Value t130037[] = {add(({ const Value t130038 = P14_58822; ({ const Value t130039[] = {Value(0.0)}; invoke(t130038, NM(90), SITE(87427), t130039, uint32_t(1)); }); }), Value((0.28 * W8_58813))), Value((y_58821 - (0.5 * m3_58811))), Value((0.14 * W8_58813)), Value((0.7 * m3_58811))}; invoke(t130036, NM(243), SITE(87428), t130037, uint32_t(4)); }); });
}
} }
(void)({ const double t130040 = 1.0; set(c2_58800, NM(163), Value(t130040), SITE(87429)); t130040; });
return undefined;
}
// roadrunner 60043
Value w9467(const Call& c) { Globals& G = *now_; (void)c;     Value K_58921 = c[0]; Value q2_58922 = c[1]; Value T4_58923 = c[2]; 
double span6_58924 = 60.0; double u_58925 = Jmod(num(({ double t130263 = (num(get(K_58921, NM(105), SITE(87597))) * 0.08); add(Value(t130263), ({ const Value t130261 = T4_58923; ({ const Value t130262[] = {Value(1.0)}; invoke(t130261, NM(108), SITE(87598), t130262, uint32_t(1)); }); })); })), 2.0); double a2_58926 = ((u_58925 < 1.0) ? u_58925 : (2.0 - u_58925)); double s2_58927 = ({ double t130266 = (num(({ const Value t130264[] = {Value(a2_58926), Value(0.1), Value(0.38)}; call(G.ease_28, undefined, t130264, uint32_t(3)); })) * 0.5); (t130266 + (num(({ const Value t130265[] = {Value(a2_58926), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t130265, uint32_t(3)); })) * 0.5)); }); bool run9_58928 = (((a2_58926 > 0.1) && (a2_58926 < 0.38)) || ((a2_58926 > 0.6) && (a2_58926 < 0.9))); double dir_58929 = ((u_58925 < 1.0) ? 1.0 : (-1.0)); Value X_58930 = add(get(q2_58922, NM(64), SITE(87599)), Value(((s2_58927 - 0.5) * span6_58924)));
(void)({ const Value t130267 = K_58921; ({ const Value t130268[] = {TX(767), X_58930, get(q2_58922, NM(88), SITE(87600)), made(SHAPE(393), {Value(dir_58929), (run9_58928 ? Value((((s2_58927 * span6_58924) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(6994), Value(0.0)})}; invoke(t130267, NM(926), SITE(87601), t130268, uint32_t(4)); }); });
if ((run9_58928 && less(get(get(K_58921, NM(102), SITE(87602)), NM(468), SITE(87603)), Value(0.2), 0))) {
(void)({ const Value t130269 = K_58921; ({ const Value t130270[] = {Value((num(X_58930) - (dir_58929 * 0.4))), get(get(K_58921, NM(101), SITE(87604)), NM(344), SITE(87605)), get(q2_58922, NM(88), SITE(87606)), Value(dir_58929), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t130269, NM(645), SITE(87607), t130270, uint32_t(9)); }); });
}
return undefined;
}
// function 61950
Value w9622(const Call& c) { (void)c;   const Value k_59552 = c.fn->held_()[0];  Value R3_59554 = c[0]; 
return Value((truthy(element(R3_59554, k_59552)) ? 1.0 : 0.0));
}
// fighter 62441
Value w9653(const Call& c) { (void)c;     Value P14_59694 = c[0]; Value a2_59695 = c[1]; Value b_59696 = c[2]; Value t131716 = c[3]; if (t131716.undef()) t131716 = Value(1.0); Value k_59697 = t131716; Value t131717 = c[4]; if (t131717.undef()) t131717 = Value(0.0); Value up6_59698 = t131717; 
Value R3_59699 = Value(function(w9654, "R3", 2, {a2_59695, up6_59698, k_59697, b_59696}, 2)); Value q2_59700 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t131718 = P14_59694; ({ const Value t131719[] = {({ const Value t131720 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t131721[] = {Value(function(w9655, "", 1, {R3_59699}, 2))}; invoke(t131720, NM(41), SITE(88493), t131721, uint32_t(1)); }); }), q2_59700}; invoke(t131718, NM(211), SITE(88494), t131719, uint32_t(2)); }); });
(void)({ const Value t131722 = P14_59694; ({ const Value t131723[] = {({ const Value t131724 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t131725[] = {Value(function(w9656, "", 1, {R3_59699}, 2))}; invoke(t131724, NM(41), SITE(88495), t131725, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t131722, NM(211), SITE(88496), t131723, uint32_t(2)); }); });
(void)({ const Value t131726 = P14_59694; ({ const Value t131727[] = {({ const Value t131728 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t131729[] = {Value(function(w9657, "", 1, {R3_59699}, 2))}; invoke(t131728, NM(41), SITE(88497), t131729, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t131726, NM(211), SITE(88498), t131727, uint32_t(2)); }); });
(void)({ const Value t131730 = P14_59694; ({ const Value t131731[] = {({ const Value t131732 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t131733[] = {Value(function(w9658, "", 1, {R3_59699}, 2))}; invoke(t131732, NM(41), SITE(88499), t131733, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t131730, NM(211), SITE(88500), t131731, uint32_t(3)); }); });
if (!truthy(up6_59698)) {
for (Walk t131734(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t131734.next();) { const Value t131735 = listOf(t131734.now()); Value x_59707 = element(t131735, 0.0); Value r_59708 = element(t131735, 1.0);
{
(void)({ const Value t131736 = P14_59694; ({ const Value t131737[] = {listed({listed({({ const Value t131738[] = {x_59707, Value(1.4)}; call(R3_59699, undefined, t131738, uint32_t(2)); }), ({ const Value t131739[] = {x_59707, r_59708}; call(R3_59699, undefined, t131739, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_59694, NM(200), SITE(88501)))) * num(k_59697))))}; invoke(t131736, NM(213), SITE(88502), t131737, uint32_t(3)); }); });
(void)({ const Value t131740 = P14_59694; ({ Arr* t131741 = array(4); spread(t131741, ({ const Value t131742[] = {x_59707, r_59708}; call(R3_59699, undefined, t131742, uint32_t(2)); })); t131741->push(Value((num(r_59708) * num(k_59697)))); t131741->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t131741->push(Value(false)); const Value t131741r = invoke(t131740, NM(215), SITE(88503), t131741->a, uint32_t(t131741->n)); keep(t131741); t131741r; }); });
}
}
}
return undefined;
}
// function 62961
Value w9702(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60027 = c.fn->held_()[0]; const Value T4_60029 = c.fn->held_()[1]; const Value i_60028 = c.fn->held_()[2];   
Value P14_60030 = ({ const Value t132660[] = {K_60027, T4_60029}; call(G.kit3_1879, undefined, t132660, uint32_t(2)); }); Value Q_60031 = ({ const Value t132661[] = {K_60027, get(T4_60029, NM(90), SITE(89039)), get(T4_60029, NM(33), SITE(89040)), get(T4_60029, NM(200), SITE(89041)), get(T4_60029, NM(204), SITE(89042))}; call(G.pen4_1730, undefined, t132661, uint32_t(5)); }); Value C4_60032 = ({ Value t132663 = G.NEON2_1727; element(t132663, ({ Value t132662 = listed({TX(2051), TX(1967), TX(2049)}); element(t132662, Jmod(num(get(i_60028, NM(86), SITE(89043))), 3.0)); })); }); Value q2_60033 = ({ Value t132664 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t132664, Jmod(num(get(i_60028, NM(86), SITE(89044))), 3.0)); });
(void)({ const Value t132665 = P14_60030; ({ const Value t132666[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_60033}; invoke(t132665, NM(212), SITE(89045), t132666, uint32_t(5)); }); });
(void)({ const Value t132667 = P14_60030; ({ const Value t132668[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t132667, NM(212), SITE(89046), t132668, uint32_t(5)); }); });
(void)({ const Value t132669 = P14_60030; ({ const Value t132670[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_60033}; invoke(t132669, NM(212), SITE(89047), t132670, uint32_t(5)); }); });
(void)({ const Value t132671 = P14_60030; ({ const Value t132672[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t132671, NM(219), SITE(89048), t132672, uint32_t(5)); }); });
(void)({ const Value t132673 = P14_60030; ({ const Value t132674[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_60028, NM(86), SITE(89049))}; invoke(t132673, NM(222), SITE(89050), t132674, uint32_t(9)); }); });
(void)({ const Value t132675 = P14_60030; ({ const Value t132676[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t132675, NM(212), SITE(89051), t132676, uint32_t(5)); }); });
(void)({ const Value t132677 = P14_60030; ({ const Value t132678[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t132677, NM(212), SITE(89052), t132678, uint32_t(5)); }); });
(void)({ const Value t132679[] = {K_60027, Q_60031, ({ Value t132680 = listed({TX(7290), TX(7291), TX(7292)}); element(t132680, Jmod(num(get(i_60028, NM(86), SITE(89053))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C4_60032, Value(1.0)}; call(G.neonText_1733, undefined, t132679, uint32_t(8)); });
(void)({ const Value t132681 = P14_60030; ({ const Value t132682[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t132683 = K_60027; ({ const Value t132684[] = {({ const Value t132685 = K_60027; ({ const Value t132686[] = {({ const Value t132687 = get(K_60027, NM(154), SITE(89054)); ({ const Value t132688[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t132687, NM(237), SITE(89055), t132688, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t132689 = get(K_60027, NM(154), SITE(89056)); ({ const Value t132690[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132689, NM(81), SITE(89057), t132690, uint32_t(4)); }); }))))}; invoke(t132685, NM(199), SITE(89058), t132686, uint32_t(3)); }); })}; invoke(t132683, NM(198), SITE(89059), t132684, uint32_t(1)); }); })}; invoke(t132681, NM(212), SITE(89060), t132682, uint32_t(5)); }); });
{ double e_60034 = 0.0;
for (; (e_60034 < 12.0); (e_60034 = (e_60034 + 1.0))) {
(void)({ const Value t132692 = P14_60030; ({ const Value t132693[] = {Value(((-9.4) + (e_60034 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t132694 = (num(get(K_60027, NM(105), SITE(89061))) * 2.0); (t132694 - e_60034); })))))}; invoke(t132692, NM(225), SITE(89062), t132693, uint32_t(5)); }); });
} }
for (Walk t132695(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t132695.next();) { Value a2_60035 = t132695.now();
(void)({ const Value t132696[] = {P14_60030, a2_60035, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_60035)) & i32(15.0)))}; call(G.palm_1613, undefined, t132696, uint32_t(5)); });
}
(void)({ const Value t132697 = P14_60030; ({ const Value t132698[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_60030, NM(205), SITE(89063))}; invoke(t132697, NM(212), SITE(89064), t132698, uint32_t(5)); }); });
(void)({ const Value t132699 = P14_60030; ({ const Value t132700[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_60030, NM(205), SITE(89065))}; invoke(t132699, NM(212), SITE(89066), t132700, uint32_t(5)); }); });
(void)({ const Value t132701 = P14_60030; ({ const Value t132702[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t132701, NM(212), SITE(89067), t132702, uint32_t(5)); }); });
(void)({ const Value t132703[] = {K_60027, Q_60031, TX(7293), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1727, NM(876), SITE(89068))}; call(G.neonText_1733, undefined, t132703, uint32_t(7)); });
(void)({ const Value t132704[] = {K_60027, Q_60031, TX(7294), Value(47.2), Value(14.6), Value(2.4), C4_60032, ({ const Value t132705[] = {K_60027, get(i_60028, NM(86), SITE(89069))}; call(G.flick_1734, undefined, t132705, uint32_t(2)); })}; call(G.neonText_1733, undefined, t132704, uint32_t(8)); });
return undefined;
}
// sheepdrive 64574
Value w9876(const Call& c) { Globals& G = *now_; (void)c;     Value K_61036 = c[0]; Value q2_61037 = c[1]; Value T4_61038 = c[2]; 
Value g_61039 = ({ const Value t135352[] = {K_61036, Value(90.0), Value(1.0), Value((num(({ const Value t135353 = T4_61038; ({ const Value t135354[] = {Value(1.0)}; invoke(t135353, NM(108), SITE(90723), t135354, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135352, uint32_t(4)); }); Value d_61040 = ({ const Value t135355 = get(g_61039, NM(96), SITE(90724)); truthy(t135355) ? t135355 : Value(1.0); });
{ double e_61041 = 0.0;
for (; (e_61041 < 16.0); (e_61041 = (e_61041 + 1.0))) {
(void)({ const Value t135357 = K_61036; ({ const Value t135358[] = {TX(1225), Value(({ Value t135362 = ({ Value t135359 = get(q2_61037, NM(64), SITE(90725)); add(t135359, get(g_61039, NM(0), SITE(90726))); }); (num(t135362) - (num(d_61040) * ({ double t135361 = (e_61041 * 1.15); (t135361 + (num(({ const Value t135360[] = {get(q2_61037, NM(92), SITE(90727)), Value(e_61041)}; call(G.hash_29, undefined, t135360, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t135364 = get(q2_61037, NM(88), SITE(90728)); add(t135364, Value((num(({ const Value t135363[] = {get(q2_61037, NM(92), SITE(90729)), Value(e_61041), Value(2.0)}; call(G.hash_29, undefined, t135363, uint32_t(3)); })) * 2.4))); }), made(SHAPE(424), {d_61040, Value(({ double t135365 = (num(get(K_61036, NM(105), SITE(90730))) * 4.0); (t135365 + (e_61041 * 1.7)); })), (truthy(Jmod(e_61041, 9.0)) ? TX(7356) : TX(624)), TX(7357)})}; invoke(t135357, NM(926), SITE(90731), t135358, uint32_t(4)); }); });
} }
(void)({ const Value t135366 = K_61036; ({ const Value t135367[] = {TX(502), Value(({ Value t135369 = ({ Value t135368 = get(q2_61037, NM(64), SITE(90732)); add(t135368, get(g_61039, NM(0), SITE(90733))); }); (num(t135369) - (num(d_61040) * 20.6)); })), get(q2_61037, NM(88), SITE(90734)), made(SHAPE(424), {d_61040, Value((num(get(K_61036, NM(105), SITE(90735))) * 7.0)), TX(7358), TX(7350)})}; invoke(t135366, NM(926), SITE(90736), t135367, uint32_t(4)); }); });
(void)f2475(K_61036, q2_61037, ({ Value t135370 = get(g_61039, NM(0), SITE(90737)); (num(t135370) - (num(d_61040) * 23.6)); }), d_61040, 1.0, T4_61038, MISSING);
return undefined;
}
// function 64862
Value w9911(const Call& c) { (void)c;   const Value K_61213 = c.fn->held_()[0]; const Value q2_61214 = c.fn->held_()[1];  Value X12_61222 = c[0]; 
return ({ const Value t135790 = get(K_61213, NM(63), SITE(90984)); ({ const Value t135791[] = {X12_61222, get(q2_61214, NM(88), SITE(90985))}; invoke(t135790, NM(6), SITE(90986), t135791, uint32_t(2)); }); });
}
// function 65109
Value w9944(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_61391 = c.fn->held_()[0]; const Value a2_61387 = c.fn->held_()[1]; const Value d_61389 = c.fn->held_()[2]; const Value b_61388 = c.fn->held_()[3]; const Value e_61390 = c.fn->held_()[4]; const Value K2_61395 = c.fn->held_()[5]; const Value v_61394 = c.fn->held_()[6];  Value k_61397 = c[0]; 
double u_61398 = (num(add(k_61397, Value(0.5))) / num(n3_61391));
return listed({({ const Value t136211[] = {a2_61387, d_61389, Value(u_61398)}; call(G.mix_26, undefined, t136211, uint32_t(3)); }), ({ const Value t136212[] = {b_61388, e_61390, Value(u_61398)}; call(G.mix_26, undefined, t136212, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t136213 = (num(get(K2_61395, NM(105), SITE(91270))) * num(v_61394)); (t136213 - (num(k_61397) * 0.85)); })))))});
}
// species 66140
Value w10009(const Call& c) { (void)c;     Value r_61829 = c[0]; 
return (less(r_61829, Value(0.66), 0) ? listed({TX(1811), Value(0.4), Value(1.1)}) : (less(r_61829, Value(0.84), 0) ? listed({TX(7236), Value(2.0), Value(4.4)}) : listed({TX(97), Value(0.6), Value(2.2)})));
}
// function 66597
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62078 = c[0]; 
return ({ const Value t137685[] = {s2_62078, made(SHAPE(1614), {Value(0.3), Value(0.44)})}; call(G.round6_1963, undefined, t137685, uint32_t(2)); });
}
// aloe 66597
Value w10076(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137705[] = {Value(6.0), G.aloe_1975}; call(G.set5_1954, undefined, t137705, uint32_t(2)); });
}
// weddingtaxi 67287
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K_62537 = c[0]; Value q2_62538 = c[1]; Value T4_62539 = c[2]; 
Value P14_62540 = ({ const Value t138688[] = {K_62537, q2_62538, T4_62539}; call(G.straight2_1998, undefined, t138688, uint32_t(3)); });
(void)({ const Value t138689[] = {K_62537, q2_62538, made(SHAPE(1649), {TX(1041), get(q2_62538, NM(64), SITE(92635)), Value(4.9), TX(7497), TX(7498)})}; call(G.van_2012, undefined, t138689, uint32_t(3)); });
{ double e_62541 = 0.0;
for (; (e_62541 < 9.0); (e_62541 = (e_62541 + 1.0))) {
(void)({ const Value t138691 = P14_62540; ({ const Value t138692[] = {Value(((-2.2) + (e_62541 * 0.55))), Value((2.22 + (0.12 * double(i32(e_62541) & i32(1.0))))), Value(0.13), ({ const Value t138693 = T4_62539; ({ const Value t138694[] = {({ Value t138695 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t138695, Jmod(e_62541, 3.0)); })}; invoke(t138693, NM(143), SITE(92636), t138694, uint32_t(1)); }); }), Value(true)}; invoke(t138691, NM(215), SITE(92637), t138692, uint32_t(5)); }); });
} }
{ double j_62542 = 0.0;
for (; (j_62542 < 7.0); (j_62542 = (j_62542 + 1.0))) {
{
Value X_62543 = ({ Value t138697 = add(get(q2_62538, NM(64), SITE(92638)), Value(3.4)); add(t138697, Value((j_62542 * 0.9))); }); double t_62544 = ({ double t138698 = (num(get(K_62537, NM(105), SITE(92639))) * 4.4); (t138698 + j_62542); });
if (truthy(double(i32(j_62542) & i32(1.0)))) { (void)({ const Value t138699 = K_62537; ({ const Value t138700[] = {X_62543, get(q2_62538, NM(88), SITE(92640)), ({ Obj* t138701 = object(4); copyInto(t138701, ({ const Value t138702 = K_62537; ({ const Value t138703[] = {({ Value t138704 = get(q2_62538, NM(92), SITE(92641)); add(t138704, Value(j_62542)); })}; invoke(t138702, NM(330), SITE(92642), t138703, uint32_t(1)); }); })); t138701->put(NM(95), TX(949)); t138701->put(NM(93), ({ 0.0; undefined; })); t138701->put(NM(96), Value(((std::sin((t_62544 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t138701}; })}; invoke(t138699, NM(107), SITE(92643), t138700, uint32_t(3)); }); });
 } else { (void)({ Value t138706 = get(q2_62538, NM(88), SITE(92644)); Value t138707 = ({ Value t138705 = get(q2_62538, NM(92), SITE(92645)); add(t138705, Value(j_62542)); }); f2530(K_62537, X_62543, t138706, t138707, made(SHAPE(1178), {Value(t_62544), Value((truthy(Jmod(j_62542, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// bend3 67399
Value f10192(Value l_62616) { 
Value o_62617 = listed({element(l_62616, 0.0)});
const Value t139000 = listOf(element(l_62616, 0.0)); Value x_62618 = element(t139000, 0.0); Value y_62619 = element(t139000, 1.0);
for (Walk t139001(({ const Value t139003 = l_62616; ({ const Value t139004[] = {Value(1.0)}; invoke(t139003, NM(197), SITE(92826), t139004, uint32_t(1)); }); })); t139001.next();) { const Value t139002 = listOf(t139001.now()); Value a2_62620 = element(t139002, 0.0); Value b_62621 = element(t139002, 1.0); Value e_62622 = element(t139002, 2.0); Value g_62623 = element(t139002, 3.0);
{
{ double i_62624 = 1.0;
for (; (i_62624 < 7.0); (i_62624 = (i_62624 + 1.0))) {
{
double u_62625 = (i_62624 / 6.0); double w_62626 = (1.0 - u_62625);
(void)({ const Value t139006 = o_62617; ({ const Value t139007[] = {listed({Value(({ double t139009 = ({ double t139008 = ((w_62626 * w_62626) * num(x_62618)); (t139008 + (((2.0 * w_62626) * u_62625) * num(a2_62620))); }); (t139009 + ((u_62625 * u_62625) * num(e_62622))); })), Value(({ double t139011 = ({ double t139010 = ((w_62626 * w_62626) * num(y_62619)); (t139010 + (((2.0 * w_62626) * u_62625) * num(b_62621))); }); (t139011 + ((u_62625 * u_62625) * num(g_62623))); }))})}; invoke(t139006, NM(5), SITE(92827), t139007, uint32_t(1)); }); });
}
} }
(void)({ const Value t139012 = listed({e_62622, g_62623}); const Value t139013 = listOf(t139012); x_62618 = element(t139013, 0.0); y_62619 = element(t139013, 1.0); t139012; });
}
}
return o_62617;
}
// mokoro 67878
Value w10248(const Call& c) { Globals& G = *now_; (void)c;     Value K_62923 = c[0]; Value i_62924 = c[1]; Value T4_62925 = c[2]; 
if (!truthy(({ const Value t139901[] = {K_62923, i_62924, Value((-160.0)), Value(160.0)}; call(G.wide2_2019, undefined, t139901, uint32_t(4)); }))) {
return undefined;
}
double u_62926 = Jmod(num(({ double t139904 = ((num(get(K_62923, NM(105), SITE(93446))) * 0.9) / 300.0); add(Value(t139904), ({ const Value t139902 = T4_62925; ({ const Value t139903[] = {Value(1.0)}; invoke(t139902, NM(108), SITE(93447), t139903, uint32_t(1)); }); })); })), 2.0); double a2_62927 = ((((u_62926 < 1.0) ? u_62926 : (2.0 - u_62926)) * 300.0) - 150.0); double d_62928 = ((u_62926 < 1.0) ? 1.0 : (-1.0)); Value x_62929 = ({ const Value t139905 = K_62923; ({ const Value t139906[] = {add(get(i_62924, NM(64), SITE(93448)), Value(a2_62927)), get(i_62924, NM(88), SITE(93449))}; invoke(t139905, NM(268), SITE(93450), t139906, uint32_t(2)); }); }); double y_62930 = ({ Value t139909 = ({ const Value t139907 = K_62923; ({ const Value t139908[] = {Value(G.RIVER2_2027), get(i_62924, NM(88), SITE(93451))}; invoke(t139907, NM(269), SITE(93452), t139908, uint32_t(2)); }); }); (num(t139909) - (0.3 * std::sin((num(get(K_62923, NM(105), SITE(93453))) * 1.4)))); }); Value P14_62931 = ({ const Value t139910[] = {K_62923, x_62929, Value(y_62930), get(T4_62925, NM(200), SITE(93454)), get(T4_62925, NM(204), SITE(93455)), Value(d_62928)}; call(G.pen4_1730, undefined, t139910, uint32_t(6)); });
(void)({ const Value t139911[] = {K_62923, x_62929, Value((y_62930 + 2.0)), Value((4.0 * num(get(T4_62925, NM(200), SITE(93456))))), Value(2.0)}; call(G.ripple_2025, undefined, t139911, uint32_t(5)); });
double sway_62932 = (std::sin((num(get(K_62923, NM(105), SITE(93457))) * 0.9)) * 0.5);
Value Q_62933 = ({ const Value t139912[] = {K_62923, Value((num(add(get(i_62924, NM(64), SITE(93458)), Value(a2_62927))) - (d_62928 * 2.0))), get(i_62924, NM(88), SITE(93459)), get(T4_62925, NM(204), SITE(93460)), Value(d_62928), Value((y_62930 - (0.2 * num(get(T4_62925, NM(200), SITE(93461))))))}; call(G.spot_1992, undefined, t139912, uint32_t(6)); });
(void)({ const Value t139913 = K_62923; ({ const Value t139914[] = {get(K_62923, NM(110), SITE(93462)), ({ const Value t139915 = Q_62933; ({ const Value t139916[] = {Value(0.0)}; invoke(t139915, NM(90), SITE(93463), t139916, uint32_t(1)); }); }), ({ const Value t139917 = Q_62933; ({ const Value t139918[] = {Value(0.0)}; invoke(t139917, NM(207), SITE(93464), t139918, uint32_t(1)); }); }), get(T4_62925, NM(200), SITE(93465)), ({ Obj* t139919 = object(5); copyInto(t139919, ({ const Value t139920 = K_62923; ({ const Value t139921[] = {Value(Jmod(num(get(i_62924, NM(86), SITE(93466))), 37.0))}; invoke(t139920, NM(330), SITE(93467), t139921, uint32_t(1)); }); })); t139919->put(NM(96), Value(d_62928)); t139919->put(NM(204), get(T4_62925, NM(204), SITE(93468))); t139919->put(NM(105), get(K_62923, NM(105), SITE(93469))); t139919->put(NM(95), TX(615)); Value{t139919}; })}; invoke(t139913, NM(1464), SITE(93470), t139914, uint32_t(5)); }); });
Value S37_62934 = ({ const Value t139922[] = {K_62923, add(add(get(i_62924, NM(64), SITE(93471)), Value(a2_62927)), Value((d_62928 * 0.8))), get(i_62924, NM(88), SITE(93472)), get(T4_62925, NM(204), SITE(93473)), Value(d_62928), Value((y_62930 - (0.12 * num(get(T4_62925, NM(200), SITE(93474))))))}; call(G.spot_1992, undefined, t139922, uint32_t(6)); });
(void)({ const Value t139923 = K_62923; ({ const Value t139924[] = {get(K_62923, NM(110), SITE(93475)), ({ const Value t139925 = S37_62934; ({ const Value t139926[] = {Value(0.0)}; invoke(t139925, NM(90), SITE(93476), t139926, uint32_t(1)); }); }), ({ const Value t139927 = S37_62934; ({ const Value t139928[] = {Value(0.0)}; invoke(t139927, NM(207), SITE(93477), t139928, uint32_t(1)); }); }), get(T4_62925, NM(200), SITE(93478)), ({ Obj* t139929 = object(5); copyInto(t139929, ({ const Value t139930 = K_62923; ({ const Value t139931[] = {Value(Jmod(num(get(i_62924, NM(86), SITE(93479))), 41.0))}; invoke(t139930, NM(330), SITE(93480), t139931, uint32_t(1)); }); })); t139929->put(NM(96), Value(d_62928)); t139929->put(NM(204), get(T4_62925, NM(204), SITE(93481))); t139929->put(NM(105), get(K_62923, NM(105), SITE(93482))); t139929->put(NM(95), TX(856)); Value{t139929}; })}; invoke(t139923, NM(1464), SITE(93483), t139924, uint32_t(5)); }); });
(void)({ const Value t139932 = P14_62931; ({ const Value t139933[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway_62932)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway_62932 * 0.4))), Value(0.0)})})}), get(T4_62925, NM(204), SITE(93484)), Value(Jmax(0.8, (0.07 * num(get(T4_62925, NM(200), SITE(93485))))))}; invoke(t139932, NM(213), SITE(93486), t139933, uint32_t(3)); }); });
(void)({ const Value t139934 = P14_62931; ({ const Value t139935[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t139936 = T4_62925; ({ const Value t139937[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t139936, NM(206), SITE(93487), t139937, uint32_t(1)); }); })}; invoke(t139934, NM(211), SITE(93488), t139935, uint32_t(2)); }); });
return undefined;
}
// taxirank 68097
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value K_63051 = c[0]; Value i_63052 = c[1]; Value T4_63053 = c[2]; 
if (!truthy(({ const Value t140331[] = {K_63051, i_63052, Value((-30.0)), Value(30.0)}; call(G.wide2_2019, undefined, t140331, uint32_t(4)); }))) {
return undefined;
}
Value P14_63054 = ({ const Value t140332[] = {K_63051, i_63052, T4_63053}; call(G.at5_2018, undefined, t140332, uint32_t(3)); }); Value n3_63055 = ({ const Value t140333[] = {K_63051, get(i_63052, NM(86), SITE(93790))}; call(G.lamp4_1982, undefined, t140333, uint32_t(2)); });
{ double e_63056 = 0.0;
for (; (e_63056 < 7.0); (e_63056 = (e_63056 + 1.0))) {
(void)({ const Value t140335 = K_63051; ({ const Value t140336[] = {made(SHAPE(1655), {TX(1041), Value(({ double t140338 = ({ double t140337 = (num(get(i_63052, NM(64), SITE(93791))) - 21.0); (t140337 + (e_63056 * 6.4)); }); (t140338 + double(i32(e_63056) & i32(1.0))); })), Value(((Jmod(e_63056, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t140341 = listed({TX(7264), TX(7264), TX(7523), TX(7524)}); element(t140341, double(i32((num(({ const Value t140339 = T4_63053; ({ const Value t140340[] = {Value(e_63056)}; invoke(t140339, NM(108), SITE(93792), t140340, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t140342 = T4_63053; ({ const Value t140343[] = {Value((e_63056 + 10.0))}; invoke(t140342, NM(108), SITE(93793), t140343, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7498) : null)}), ({ Value t140344 = add(get(i_63052, NM(88), SITE(93794)), Value(1.0)); add(t140344, Value((Jmod(e_63056, 2.0) * 3.0))); }), get(get(K_63051, NM(101), SITE(93795)), NM(344), SITE(93796))}; invoke(t140335, NM(1454), SITE(93797), t140336, uint32_t(3)); }); });
} }
(void)({ const Value t140345 = P14_63054; ({ const Value t140346[] = {({ const Value t140347 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t140348[] = {Value(function(w10266, "", 1, {}, 2))}; invoke(t140347, NM(41), SITE(93798), t140348, uint32_t(1)); }); }), ({ const Value t140349 = T4_63053; ({ const Value t140350[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t140349, NM(206), SITE(93799), t140350, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_63054, NM(200), SITE(93800))))))}; invoke(t140345, NM(213), SITE(93801), t140346, uint32_t(3)); }); });
(void)({ const Value t140351 = P14_63054; ({ const Value t140352[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t140353 = T4_63053; ({ const Value t140354[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t140353, NM(206), SITE(93802), t140354, uint32_t(1)); }); })}; invoke(t140351, NM(211), SITE(93803), t140352, uint32_t(2)); }); });
if (less(n3_63055, Value(0.01), 1)) {
for (Walk t140355(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t140355.next();) { Value a2_63058 = t140355.now();
(void)({ const Value t140356[] = {K_63051, ({ const Value t140357 = P14_63054; ({ const Value t140358[] = {a2_63058}; invoke(t140357, NM(90), SITE(93804), t140358, uint32_t(1)); }); }), ({ const Value t140359 = P14_63054; ({ const Value t140360[] = {Value(4.1)}; invoke(t140359, NM(207), SITE(93805), t140360, uint32_t(1)); }); }), Value((4.0 * num(get(P14_63054, NM(200), SITE(93806))))), G.WARM9_1987, Value((0.4 * num(n3_63055)))}; call(G.glow_1731, undefined, t140356, uint32_t(6)); });
}
}
(void)({ const Value t140361 = P14_63054; ({ const Value t140362[] = {TX(7525), Value(0.0), Value(4.5), Value(0.66), ({ const Value t140363 = K_63051; ({ const Value t140364[] = {G.WHITE10_1986, Value(0.9)}; invoke(t140363, NM(198), SITE(93807), t140364, uint32_t(2)); }); })}; invoke(t140361, NM(60), SITE(93808), t140362, uint32_t(5)); }); });
{ double j_63059 = 0.0;
for (; (j_63059 < 9.0); (j_63059 = (j_63059 + 1.0))) {
(void)({ const Value t140366 = K_63051; ({ const Value t140367[] = {Value(({ double t140371 = ({ double t140368 = (num(get(i_63052, NM(64), SITE(93809))) - 22.0); (t140368 + (j_63059 * 5.2)); }); (t140371 + (num(({ const Value t140369 = T4_63053; ({ const Value t140370[] = {Value((30.0 + j_63059))}; invoke(t140369, NM(108), SITE(93810), t140370, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_63052, NM(88), SITE(93811))) - 1.0)), ({ Obj* t140372 = object(4); copyInto(t140372, ({ const Value t140373 = K_63051; ({ const Value t140374[] = {Value(Jmod(num(({ Value t140375 = get(i_63052, NM(86), SITE(93812)); add(t140375, Value(j_63059)); })), 97.0))}; invoke(t140373, NM(330), SITE(93813), t140374, uint32_t(1)); }); })); t140372->put(NM(95), ({ Value t140376 = listed({TX(51), TX(949), TX(49), TX(51), TX(856)}); element(t140376, Jmod(j_63059, 5.0)); })); t140372->put(NM(10), ((Jmod(j_63059, 4.0) == 3.0) ? TX(62) : ({ 0.0; undefined; }))); t140372->put(NM(96), Value((truthy(double(i32(j_63059) & i32(1.0))) ? (-1.0) : 1.0))); Value{t140372}; })}; invoke(t140366, NM(107), SITE(93814), t140367, uint32_t(3)); }); });
} }
return undefined;
}
// shop 68636
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value K_63189 = c[0]; Value i_63190 = c[1]; Value B12_63191 = c[2]; Value T4_63192 = c[3]; 
Value P14_63193 = ({ const Value t140741[] = {K_63189, ({ const Value t140742 = B12_63191; ({ const Value t140743[] = {Value(0.0)}; invoke(t140742, NM(90), SITE(94032), t140743, uint32_t(1)); }); }), ({ const Value t140744 = B12_63191; ({ const Value t140745[] = {Value(0.0)}; invoke(t140744, NM(207), SITE(94033), t140745, uint32_t(1)); }); }), get(B12_63191, NM(200), SITE(94034)), get(T4_63192, NM(205), SITE(94035))}; call(G.pen4_1730, undefined, t140741, uint32_t(5)); }); Value mat5_63194 = Value(function(w10288, "mat5", 1, {K_63189, T4_63192}, 2)); Value acc_63195 = f10288(get(T4_63192, NM(846), SITE(94036)), K_63189, T4_63192); Value k_63196 = ({ const Value t140746[] = {i_63190}; call(G.look2_2033, undefined, t140746, uint32_t(1)); }); const Value t140747 = K_63189; needObject(t140747); Value L2_63198 = get(t140747, NM(154), SITE(94037));
(void)({ const double t140748 = 1.0; set(get(K_63189, NM(110), SITE(94038)), NM(144), Value(t140748), SITE(94039)); t140748; });
(void)({ Value t140750 = get(K_63189, NM(110), SITE(94041)); ({ const Value t140749 = get(T4_63192, NM(205), SITE(94040)); set(t140750, NM(140), t140749, SITE(94042)); t140749; }); });
if (equal(k_63196, TX(3928))) {
{
Value c2_63201 = ({ Value t140751 = G.STRONG_1989; element(t140751, double(i32((num(f10289(1.0, i_63190)) * 7.0)) | i32(0.0))); });
(void)({ const Value t140752 = P14_63193; ({ const Value t140753[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f10288(c2_63201, K_63189, T4_63192)}; invoke(t140752, NM(212), SITE(94043), t140753, uint32_t(5)); }); });
(void)({ const Value t140754 = P14_63193; ({ const Value t140755[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_63195, Value(false)}; invoke(t140754, NM(212), SITE(94044), t140755, uint32_t(6)); }); });
(void)({ const Value t140756 = P14_63193; ({ const Value t140757[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f10288(listed({Value(232.0), Value(224.0), Value(202.0)}), K_63189, T4_63192)}; invoke(t140756, NM(211), SITE(94045), t140757, uint32_t(2)); }); });
(void)({ const Value t140758 = P14_63193; ({ const Value t140759[] = {({ Value t140765 = (truthy(({ Value t140761; t140761 = ({ const Value t140762 = get(get(get(K_63189, NM(101), SITE(94046)), NM(63), SITE(94047)), NM(848), SITE(94048)); if (t140762.none()) goto L140760; element(t140762, get(({ const Value t140763 = get(K_63189, NM(101), SITE(94049)); ({ const Value t140764[] = {get(i_63190, NM(64), SITE(94050))}; invoke(t140763, NM(66), SITE(94051), t140764, uint32_t(1)); }); }), NM(68), SITE(94052))); }); L140760: t140761; })) ? listed({TX(7533), TX(7534), TX(7535), TX(7536)}) : listed({TX(7537), TX(7538), TX(7539), TX(7540)})); element(t140765, Jmod(num(get(i_63190, NM(86), SITE(94053))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t140766 = K_63189; ({ const Value t140767[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t140766, NM(198), SITE(94054), t140767, uint32_t(2)); }); })}; invoke(t140758, NM(60), SITE(94055), t140759, uint32_t(5)); }); });
(void)({ const Value t140768 = T4_63192; ({ const Value t140769[] = {B12_63191}; invoke(t140768, NM(398), SITE(94056), t140769, uint32_t(1)); }); });
{ double e_63202 = 0.0;
for (; (e_63202 < 4.0); (e_63202 = (e_63202 + 1.0))) {
(void)({ const Value t140771 = P14_63193; ({ const Value t140772[] = {listed({listed({Value(((-7.4) + (e_63202 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_63202 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_63202 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_63202 * 1.25))), Value(3.0)})}), f10288((truthy(double(i32(e_63202) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_63192, NM(846), SITE(94057))), K_63189, T4_63192)}; invoke(t140771, NM(211), SITE(94058), t140772, uint32_t(2)); }); });
} }
(void)({ const Value t140773 = P14_63193; ({ const Value t140774[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f10288(listed({Value(190.0), Value(60.0), Value(48.0)}), K_63189, T4_63192)}; invoke(t140773, NM(212), SITE(94059), t140774, uint32_t(5)); }); });
(void)({ const Value t140775 = P14_63193; ({ const Value t140776[] = {TX(5973), Value(9.5), Value(1.3), Value(0.36), ({ const Value t140777 = K_63189; ({ const Value t140778[] = {G.WHITE10_1986, Value(0.9)}; invoke(t140777, NM(198), SITE(94060), t140778, uint32_t(2)); }); })}; invoke(t140775, NM(60), SITE(94061), t140776, uint32_t(5)); }); });
(void)f2520(K_63189, P14_63193, mat5_63194, 11.8, 2.0);
}
} else {
if (equal(k_63196, TX(7541))) {
{
Value th_63203 = f10288(listed({Value(170.0), Value(138.0), Value(90.0)}), K_63189, T4_63192); Value wood4_63204 = f10288(listed({Value(116.0), Value(86.0), Value(64.0)}), K_63189, T4_63192);
(void)({ const Value t140779[] = {K_63189, P14_63193, mat5_63194, get(i_63190, NM(86), SITE(94062)), made(SHAPE(1665), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_5740, undefined, t140779, uint32_t(5)); });
(void)({ const Value t140780 = P14_63193; ({ const Value t140781[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f10288(listed({Value(206.0), Value(152.0), Value(106.0)}), K_63189, T4_63192)}; invoke(t140780, NM(212), SITE(94063), t140781, uint32_t(5)); }); });
(void)({ const Value t140782 = P14_63193; ({ const Value t140783[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f10288(listed({Value(122.0), Value(80.0), Value(62.0)}), K_63189, T4_63192), Value(false)}; invoke(t140782, NM(212), SITE(94064), t140783, uint32_t(6)); }); });
(void)({ const Value t140784 = T4_63192; ({ const Value t140785[] = {B12_63191}; invoke(t140784, NM(398), SITE(94065), t140785, uint32_t(1)); }); });
(void)({ const Value t140786 = P14_63193; ({ const Value t140787[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th_63203}; invoke(t140786, NM(211), SITE(94066), t140787, uint32_t(2)); }); });
(void)({ const Value t140788 = P14_63193; ({ const Value t140789[] = {({ const Value t140790 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t140791[] = {Value(function(w10290, "", 1, {}, 2))}; invoke(t140790, NM(41), SITE(94067), t140791, uint32_t(1)); }); }), ({ const Value t140792 = K_63189; ({ const Value t140793[] = {G.BLACK9_1988, Value(0.16)}; invoke(t140792, NM(198), SITE(94068), t140793, uint32_t(2)); }); }), Value(0.8)}; invoke(t140788, NM(213), SITE(94069), t140789, uint32_t(3)); }); });
(void)({ const Value t140794 = P14_63193; ({ const Value t140795[] = {({ const Value t140796 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t140797[] = {Value(function(w10291, "", 1, {}, 2))}; invoke(t140796, NM(41), SITE(94070), t140797, uint32_t(1)); }); }), wood4_63204, Value(Jmax(1.6, (0.2 * num(get(B12_63191, NM(200), SITE(94071))))))}; invoke(t140794, NM(213), SITE(94072), t140795, uint32_t(3)); }); });
(void)({ const Value t140798 = P14_63193; ({ const Value t140799[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f10288(listed({Value(74.0), Value(58.0), Value(48.0)}), K_63189, T4_63192)}; invoke(t140798, NM(212), SITE(94073), t140799, uint32_t(5)); }); });
(void)({ const Value t140800 = P14_63193; ({ const Value t140801[] = {({ Value t140802 = listed({TX(7542), TX(7543), TX(7544), TX(7545)}); element(t140802, Jmod(num(get(i_63190, NM(86), SITE(94074))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t140803 = K_63189; ({ const Value t140804[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t140803, NM(198), SITE(94075), t140804, uint32_t(2)); }); })}; invoke(t140800, NM(60), SITE(94076), t140801, uint32_t(5)); }); });
if (less(get(L2_63198, NM(189), SITE(94077)), Value(0.01), 1)) {
for (Walk t140805(listed({Value((-8.6)), Value(8.2)})); t140805.next();) { Value a2_63207 = t140805.now();
(void)({ const Value t140806[] = {K_63189, ({ const Value t140807 = P14_63193; ({ const Value t140808[] = {a2_63207}; invoke(t140807, NM(90), SITE(94078), t140808, uint32_t(1)); }); }), ({ const Value t140809 = P14_63193; ({ const Value t140810[] = {Value(2.4)}; invoke(t140809, NM(207), SITE(94079), t140810, uint32_t(1)); }); }), Value((3.0 * num(get(B12_63191, NM(200), SITE(94080))))), G.WARM9_1987, Value((0.5 * num(get(L2_63198, NM(189), SITE(94081)))))}; call(G.glow_1731, undefined, t140806, uint32_t(6)); });
}
}
}
} else {
{
Value white2_63208 = f10288(listed({Value(232.0), Value(226.0), Value(210.0)}), K_63189, T4_63192);
(void)({ const Value t140811 = P14_63193; ({ const Value t140812[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_63208}; invoke(t140811, NM(212), SITE(94082), t140812, uint32_t(5)); }); });
(void)({ const Value t140813 = P14_63193; ({ const Value t140814[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f10288(listed({Value(112.0), Value(124.0), Value(112.0)}), K_63189, T4_63192)}; invoke(t140813, NM(211), SITE(94083), t140814, uint32_t(2)); }); });
(void)({ const Value t140815 = P14_63193; ({ const Value t140816[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_63208}; invoke(t140815, NM(211), SITE(94084), t140816, uint32_t(2)); }); });
(void)({ const Value t140817 = P14_63193; ({ const Value t140818[] = {TX(7546), Value(0.5), Value(4.7), Value(0.6), ({ const Value t140819 = K_63189; ({ const Value t140820[] = {G.BLACK9_1988, Value(0.55)}; invoke(t140819, NM(198), SITE(94085), t140820, uint32_t(2)); }); })}; invoke(t140817, NM(60), SITE(94086), t140818, uint32_t(5)); }); });
(void)({ const Value t140821 = T4_63192; ({ const Value t140822[] = {B12_63191}; invoke(t140821, NM(398), SITE(94087), t140822, uint32_t(1)); }); });
(void)({ const Value t140823 = P14_63193; ({ const Value t140824[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f10288(listed({Value(146.0), Value(80.0), Value(62.0)}), K_63189, T4_63192)}; invoke(t140823, NM(211), SITE(94088), t140824, uint32_t(2)); }); });
(void)({ const Value t140825 = P14_63193; ({ const Value t140826[] = {({ const Value t140827 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t140828[] = {Value(function(w10292, "", 1, {}, 2))}; invoke(t140827, NM(41), SITE(94089), t140828, uint32_t(1)); }); }), f10288(listed({Value(226.0), Value(220.0), Value(204.0)}), K_63189, T4_63192), Value(Jmax(1.5, (0.13 * num(get(B12_63191, NM(200), SITE(94090))))))}; invoke(t140825, NM(213), SITE(94091), t140826, uint32_t(3)); }); });
(void)({ const Value t140829 = P14_63193; ({ const Value t140830[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f10288(listed({Value(74.0), Value(98.0), Value(78.0)}), K_63189, T4_63192)}; invoke(t140829, NM(212), SITE(94092), t140830, uint32_t(5)); }); });
(void)({ const Value t140831 = P14_63193; ({ const Value t140832[] = {({ Value t140833 = listed({TX(7547), TX(7548), TX(7549), TX(7547)}); element(t140833, Jmod(num(get(i_63190, NM(86), SITE(94093))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t140834 = K_63189; ({ const Value t140835[] = {G.WHITE10_1986, Value(0.92)}; invoke(t140834, NM(198), SITE(94094), t140835, uint32_t(2)); }); })}; invoke(t140831, NM(60), SITE(94095), t140832, uint32_t(5)); }); });
Value w_63209 = f10288(listed({Value(140.0), Value(106.0), Value(78.0)}), K_63189, T4_63192);
(void)({ const Value t140836 = P14_63193; ({ const Value t140837[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_63209}; invoke(t140836, NM(212), SITE(94096), t140837, uint32_t(5)); }); });
(void)({ const Value t140838 = P14_63193; ({ const Value t140839[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_63209, Value(1.5)}; invoke(t140838, NM(213), SITE(94097), t140839, uint32_t(3)); }); });
{ double e_63211 = 0.0;
for (; (e_63211 < 7.0); (e_63211 = (e_63211 + 1.0))) {
(void)({ const Value t140841 = P14_63193; ({ const Value t140842[] = {Value((10.3 + (e_63211 * 0.5))), Value(0.94), Value(0.17), f10288(({ Value t140843 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t140843, Jmod(e_63211, 4.0)); }), K_63189, T4_63192), Value(true)}; invoke(t140841, NM(215), SITE(94098), t140842, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// function 68755
Value w10304(const Call& c) { (void)c;   const Value i_63264 = c.fn->held_()[0];  Value t_63276 = c[0]; 
return Value(((equal(get(t_63276, NM(9), SITE(94219)), TX(40)) && ({ Value t141018 = get(i_63264, NM(64), SITE(94220)); less(t141018, get(t_63276, NM(64), SITE(94221)), 1); })) && ({ Value t141019 = get(i_63264, NM(64), SITE(94222)); less(t141019, get(t_63276, NM(65), SITE(94223)), 0); })));
}
// function 69260
Value w10382(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63501 = c.fn->held_()[0]; const Value r_63504 = c.fn->held_()[1]; const Value P14_63502 = c.fn->held_()[2]; const Value mat5_63503 = c.fn->held_()[3];   
(void)f2588(S37_63501, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2050, 5.0, MISSING);
if (less(({ const Value t141698[] = {Value(3.0)}; call(r_63504, undefined, t141698, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_63505 = 0.0;
for (; (e_63505 < 4.0); (e_63505 = (e_63505 + 1.0))) {
{
(void)({ const Value t141700 = P14_63502; ({ const Value t141701[] = {listed({listed({Value((0.02 + (e_63505 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_63505 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_63505 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_63505 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_63505 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_63505 * 0.4))), Value(0.67)})}), ({ const Value t141702[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_63503, undefined, t141702, uint32_t(1)); })}; invoke(t141700, NM(211), SITE(94610), t141701, uint32_t(2)); }); });
(void)({ const Value t141703[] = {S37_63501, Value((0.12 + (e_63505 * 0.4))), Value(1.02)}; call(G.tuft2_2057, undefined, t141703, uint32_t(3)); });
}
} }
} else {
(void)f2588(S37_63501, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_63506 = 0.0;
for (; (e_63506 < 4.0); (e_63506 = (e_63506 + 1.0))) {
(void)({ const Value t141705 = P14_63502; ({ const Value t141706[] = {listed({listed({Value(((-1.5) + (e_63506 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_63506 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_63506 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_63506 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_63506 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_63506 * 0.84))), Value(0.02)})}), ({ const Value t141707[] = {({ Value t141708 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t141708, double(i32(e_63506) & i32(1.0))); })}; call(mat5_63503, undefined, t141707, uint32_t(1)); })}; invoke(t141705, NM(211), SITE(94611), t141706, uint32_t(2)); }); });
} }
return undefined;
}
// blob2 69569
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63674 = c[0]; Value x_63675 = c[1]; Value y_63676 = c[2]; Value rx_63677 = c[3]; Value ry_63678 = c[4]; Value n3_63679 = c[5]; Value t142058 = c[6]; if (t142058.undef()) t142058 = Value(0.16); Value rough_63680 = t142058; 
Value l_63681 = Value(array());
if (!truthy(G.FINE_2090)) {
(void)(n3_63679 = Value(Jmax(5.0, std::ceil((num(n3_63679) * 0.6)))));
} else {
if (((less(rx_63677, Value(1.0), 1) && less(rough_63680, Value(0.28), 3)) && less(n3_63679, Value(20.0), 0))) {
{
(void)(n3_63679 = Value(((num(n3_63679) * 2.0) + 1.0)));
(void)(rough_63680 = Value((num(rough_63680) * 0.62)));
}
}
}
{ double e_63682 = 0.0;
for (; ({ double t142060 = e_63682; less(Value(t142060), n3_63679, 0); }); (e_63682 = (e_63682 + 1.0))) {
{
double a2_63683 = ({ double t142062 = ({ double t142061 = e_63682; (t142061 / num(n3_63679)); }); (t142062 * G.TAU38_2067); }); double k_63684 = ({ double t142065 = (1.0 + (({ Value t142064 = rough_63680; (num(t142064) * (num(({ const Value t142063[] = {s2_63674, Value(e_63682), n3_63679}; call(G.hash_29, undefined, t142063, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t142065 - (truthy(double(i32(e_63682) & i32(1.0))) ? (num(rough_63680) * 0.5) : 0.0)); });
(void)({ const Value t142066 = l_63681; ({ const Value t142067[] = {listed({add(x_63675, Value(((std::cos(a2_63683) * num(rx_63677)) * k_63684))), Value(Jmax(0.01, num(add(y_63676, Value(((std::sin(a2_63683) * num(ry_63678)) * k_63684))))))})}; invoke(t142066, NM(5), SITE(94840), t142067, uint32_t(1)); }); });
}
} }
return l_63681;
}
// function 69711
Value w10437(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_63783 = c.fn->held_()[0];  Value s2_63784 = c[0]; 
Value g_63785 = ({ const Value t142234[] = {s2_63784}; call(f3_63783, undefined, t142234, uint32_t(1)); });
(void)(G.FINE_2090 = 0.0);
(void)({ const Value t142236 = ({ const Value t142235[] = {s2_63784}; call(f3_63783, undefined, t142235, uint32_t(1)); }); set(g_63785, NM(528), t142236, SITE(94881)); t142236; });
(void)(G.FINE_2090 = 1.0);
return g_63785;
}
// ledboards 71073
Value w10505(const Call& c) { Globals& G = *now_; (void)c;     Value K_64341 = c[0]; Value i_64342 = c[1]; Value T4_64343 = c[2]; 
const Value t143952 = T4_64343; needObject(t143952); Value r_64344 = get(t143952, NM(108), SITE(95997)); Value P14_64345 = ({ const Value t143953[] = {K_64341, get(T4_64343, NM(90), SITE(95998)), add(get(T4_64343, NM(33), SITE(95999)), Value(1.0)), get(T4_64343, NM(200), SITE(96000)), get(T4_64343, NM(204), SITE(96001))}; call(G.pen5_2078, undefined, t143953, uint32_t(5)); }); Value mat5_64346 = ({ const Value t143954[] = {K_64341}; call(G.near6_2075, undefined, t143954, uint32_t(1)); }); const Value t143955 = K_64341; needObject(t143955); Value c2_64347 = get(t143955, NM(110), SITE(96002)); Value css11_64348 = get(t143955, NM(198), SITE(96003)); Value L2_64349 = get(t143955, NM(154), SITE(96004)); Value time_64350 = get(t143955, NM(105), SITE(96005)); Value q2_64351 = ({ Value t143957 = G.NEON3_2073; element(t143957, ({ Value t143956 = G.COLS3_2074; element(t143956, Jmod(num(get(i_64342, NM(86), SITE(96006))), 7.0)); })); }); Value q22_64352 = ({ Value t143959 = G.NEON3_2073; element(t143959, ({ Value t143958 = G.COLS3_2074; element(t143958, Jmod(num(add(get(i_64342, NM(86), SITE(96007)), Value(3.0))), 7.0)); })); }); double H6_64353 = 9.0; double W8_64354 = 15.0; double on13_64355 = (0.45 + (0.55 * num(get(L2_64349, NM(189), SITE(96008)))));
(void)({ const double t143960 = 1.0; set(c2_64347, NM(144), Value(t143960), SITE(96009)); t143960; });
(void)({ const Value t143961 = P14_64345; ({ const Value t143962[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_64353), ({ const Value t143963[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_64346, undefined, t143963, uint32_t(1)); })}; invoke(t143961, NM(212), SITE(96010), t143962, uint32_t(5)); }); });
(void)({ const Value t143964 = P14_64345; ({ const Value t143965[] = {Value((((-W8_64354) / 2.0) - 0.3)), Value((H6_64353 - 0.3)), Value((W8_64354 + 0.6)), Value(7.6), ({ const Value t143966[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_64346, undefined, t143966, uint32_t(1)); })}; invoke(t143964, NM(212), SITE(96011), t143965, uint32_t(5)); }); });
(void)({ const Value t143967[] = {K_64341, ({ const Value t143968 = P14_64345; ({ const Value t143969[] = {Value(0.0)}; invoke(t143968, NM(90), SITE(96012), t143969, uint32_t(1)); }); }), ({ const Value t143970 = P14_64345; ({ const Value t143971[] = {Value((H6_64353 + 3.5))}; invoke(t143970, NM(207), SITE(96013), t143971, uint32_t(1)); }); }), Value((17.0 * num(get(T4_64343, NM(200), SITE(96014))))), q2_64351, Value((0.3 * num(get(L2_64349, NM(189), SITE(96015)))))}; call(G.glow2_2079, undefined, t143967, uint32_t(6)); });
(void)({ const Value t143972 = c2_64347; invoke(t143972, NM(54), SITE(96016), nullptr, uint32_t(0)); });
(void)({ const Value t143973 = c2_64347; invoke(t143973, NM(141), SITE(96017), nullptr, uint32_t(0)); });
(void)({ const Value t143974 = c2_64347; ({ const Value t143975[] = {({ const Value t143976 = P14_64345; ({ const Value t143977[] = {Value(((-W8_64354) / 2.0))}; invoke(t143976, NM(90), SITE(96018), t143977, uint32_t(1)); }); }), ({ const Value t143978 = P14_64345; ({ const Value t143979[] = {Value((H6_64353 + 7.0))}; invoke(t143978, NM(207), SITE(96019), t143979, uint32_t(1)); }); }), Value((W8_64354 * num(get(T4_64343, NM(200), SITE(96020))))), Value((7.0 * num(get(T4_64343, NM(200), SITE(96021)))))}; invoke(t143974, NM(235), SITE(96022), t143975, uint32_t(4)); }); });
(void)({ const Value t143980 = c2_64347; invoke(t143980, NM(262), SITE(96023), nullptr, uint32_t(0)); });
(void)({ const Value t143984 = ({ const Value t143981[] = {({ const Value t143982 = K_64341; ({ const Value t143983[] = {G.BLACK11_2070, q2_64351, Value((0.16 * on13_64355))}; invoke(t143982, NM(199), SITE(96024), t143983, uint32_t(3)); }); })}; call(css11_64348, undefined, t143981, uint32_t(1)); }); set(c2_64347, NM(49), t143984, SITE(96025)); t143984; });
(void)({ const Value t143985 = c2_64347; ({ const Value t143986[] = {({ const Value t143987 = P14_64345; ({ const Value t143988[] = {Value(((-W8_64354) / 2.0))}; invoke(t143987, NM(90), SITE(96026), t143988, uint32_t(1)); }); }), ({ const Value t143989 = P14_64345; ({ const Value t143990[] = {Value((H6_64353 + 7.0))}; invoke(t143989, NM(207), SITE(96027), t143990, uint32_t(1)); }); }), Value((W8_64354 * num(get(T4_64343, NM(200), SITE(96028))))), Value((7.0 * num(get(T4_64343, NM(200), SITE(96029)))))}; invoke(t143985, NM(243), SITE(96030), t143986, uint32_t(4)); }); });
double k_64356 = Jmod(std::floor(num(({ double t143991 = (num(time_64350) / 7.0); add(Value(t143991), get(i_64342, NM(86), SITE(96031))); }))), 3.0); double u_64357 = Jmod((num(time_64350) / 7.0), 1.0);
if ((k_64356 == 0.0)) {
{
Value x_64358 = ({ const Value t143992[] = {Value((-10.0)), Value(10.0), Value(u_64357)}; call(G.mix_26, undefined, t143992, uint32_t(3)); });
(void)({ const Value t143993 = P14_64345; ({ const Value t143994[] = {listed({listed({Value((num(x_64358) - 3.0)), Value((H6_64353 + 3.5))}), listed({Value((num(x_64358) - 1.0)), Value((H6_64353 + 6.2)), add(x_64358, Value(2.4)), Value((H6_64353 + 3.6))}), listed({Value((num(x_64358) - 1.0)), Value((H6_64353 + 1.0)), Value((num(x_64358) - 3.0)), Value((H6_64353 + 3.5))})}), ({ const Value t143995[] = {q22_64352, Value(on13_64355)}; call(css11_64348, undefined, t143995, uint32_t(2)); }), Value(false)}; invoke(t143993, NM(461), SITE(96032), t143994, uint32_t(3)); }); });
(void)({ const Value t143996 = P14_64345; ({ const Value t143997[] = {listed({listed({Value((num(x_64358) - 2.6)), Value((H6_64353 + 3.5))}), listed({Value((num(x_64358) - 4.6)), Value((H6_64353 + 5.2))}), listed({Value((num(x_64358) - 4.2)), Value((H6_64353 + 3.5))}), listed({Value((num(x_64358) - 4.6)), Value((H6_64353 + 1.9))})}), ({ const Value t143998[] = {q22_64352, Value(on13_64355)}; call(css11_64348, undefined, t143998, uint32_t(2)); }), Value(false)}; invoke(t143996, NM(211), SITE(96033), t143997, uint32_t(3)); }); });
(void)({ const Value t143999 = P14_64345; ({ const Value t144000[] = {add(x_64358, Value(1.2)), Value((H6_64353 + 4.0)), Value(0.3), ({ const Value t144001[] = {G.BLACK11_2070, Value(0.9)}; call(css11_64348, undefined, t144001, uint32_t(2)); })}; invoke(t143999, NM(215), SITE(96034), t144000, uint32_t(4)); }); });
{ double e_64359 = 0.0;
for (; (e_64359 < 6.0); (e_64359 = (e_64359 + 1.0))) {
{
const Value t144003 = listOf(f48(time_64350, Value(0.13), Value(e_64359), Value(53.0))); Value u2_64360 = element(t144003, 0.0); Value r4_64361 = element(t144003, 1.0);
(void)({ const Value t144004 = P14_64345; ({ const Value t144005[] = {Value(((-7.0) + (14.0 * num(({ const Value t144006[] = {Value(1.0)}; call(r4_64361, undefined, t144006, uint32_t(1)); }))))), Value((H6_64353 + (7.0 * num(u2_64360)))), Value((0.14 + (0.14 * num(({ const Value t144007[] = {Value(2.0)}; call(r4_64361, undefined, t144007, uint32_t(1)); }))))), ({ const Value t144008[] = {G.WHITE12_2068, Value((0.5 * on13_64355))}; call(css11_64348, undefined, t144008, uint32_t(2)); })}; invoke(t144004, NM(215), SITE(96035), t144005, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_64356 == 1.0)) {
{
double o_64362 = std::sin((u_64357 * M_PI));
{ double e_64363 = 0.0;
for (; (e_64363 < 8.0); (e_64363 = (e_64363 + 1.0))) {
{
double a2_64364 = ({ double t144011 = (({ double t144010 = e_64363; (t144010 * G.TAU38_2067); }) / 8.0); (t144011 + (num(time_64350) * 0.2)); });
(void)({ const Value t144012 = P14_64345; ({ const Value t144013[] = {listed({listed({Value(0.0), Value((H6_64353 + 3.5))}), listed({Value(((std::cos((a2_64364 - 0.3)) * 3.0) * o_64362)), Value(((H6_64353 + 3.5) + ((std::sin((a2_64364 - 0.3)) * 3.0) * o_64362))), Value(((std::cos(a2_64364) * 3.4) * o_64362)), Value(((H6_64353 + 3.5) + ((std::sin(a2_64364) * 3.4) * o_64362)))}), listed({Value(((std::cos((a2_64364 + 0.3)) * 3.0) * o_64362)), Value(((H6_64353 + 3.5) + ((std::sin((a2_64364 + 0.3)) * 3.0) * o_64362))), Value(0.0), Value((H6_64353 + 3.5))})}), ({ const Value t144014[] = {(truthy(double(i32(e_64363) & i32(1.0))) ? q2_64351 : q22_64352), Value(on13_64355)}; call(css11_64348, undefined, t144014, uint32_t(2)); }), Value(false)}; invoke(t144012, NM(461), SITE(96036), t144013, uint32_t(3)); }); });
}
} }
(void)({ const Value t144015 = P14_64345; ({ const Value t144016[] = {Value(0.0), Value((H6_64353 + 3.5)), Value(0.8), ({ const Value t144017[] = {get(G.NEON3_2073, NM(876), SITE(96037)), Value(on13_64355)}; call(css11_64348, undefined, t144017, uint32_t(2)); })}; invoke(t144015, NM(215), SITE(96038), t144016, uint32_t(4)); }); });
}
} else {
{
Value t_64365 = ({ Value t144018 = get(G.SIGNS2_2114, NM(337), SITE(96039)); element(t144018, Jmod(num(get(i_64342, NM(86), SITE(96040))), 12.0)); });
(void)({ const Value t144019 = P14_64345; ({ const Value t144020[] = {t_64365, ({ const Value t144021[] = {Value(12.0), Value((-12.0)), Value(u_64357)}; call(G.mix_26, undefined, t144021, uint32_t(3)); }), Value((H6_64353 + 2.2)), Value(3.4), ({ const Value t144022[] = {({ const Value t144023 = K_64341; ({ const Value t144024[] = {q2_64351, G.WHITE12_2068, Value(0.4)}; invoke(t144023, NM(199), SITE(96041), t144024, uint32_t(3)); }); }), Value(on13_64355)}; call(css11_64348, undefined, t144022, uint32_t(2)); })}; invoke(t144019, NM(60), SITE(96042), t144020, uint32_t(5)); }); });
(void)({ const Value t144025 = P14_64345; ({ const Value t144026[] = {Value(((-W8_64354) / 2.0)), Value((H6_64353 + 1.0)), Value((W8_64354 * u_64357)), Value(0.4), ({ const Value t144027[] = {q22_64352, Value(on13_64355)}; call(css11_64348, undefined, t144027, uint32_t(2)); }), Value(false)}; invoke(t144025, NM(212), SITE(96043), t144026, uint32_t(6)); }); });
}
}
}
if (less(get(T4_64343, NM(200), SITE(96044)), Value(4.0), 1)) {
{
(void)({ const Value t144028 = c2_64347; invoke(t144028, NM(141), SITE(96045), nullptr, uint32_t(0)); });
{ double e_64366 = 1.0;
for (; (e_64366 < 30.0); (e_64366 = (e_64366 + 1.0))) {
{
(void)({ const Value t144030 = c2_64347; ({ const Value t144031[] = {({ const Value t144032 = P14_64345; ({ const Value t144033[] = {Value((((-W8_64354) / 2.0) + (e_64366 * 0.5)))}; invoke(t144032, NM(90), SITE(96046), t144033, uint32_t(1)); }); }), ({ const Value t144034 = P14_64345; ({ const Value t144035[] = {Value(H6_64353)}; invoke(t144034, NM(207), SITE(96047), t144035, uint32_t(1)); }); })}; invoke(t144030, NM(148), SITE(96048), t144031, uint32_t(2)); }); });
(void)({ const Value t144036 = c2_64347; ({ const Value t144037[] = {({ const Value t144038 = P14_64345; ({ const Value t144039[] = {Value((((-W8_64354) / 2.0) + (e_64366 * 0.5)))}; invoke(t144038, NM(90), SITE(96049), t144039, uint32_t(1)); }); }), ({ const Value t144040 = P14_64345; ({ const Value t144041[] = {Value((H6_64353 + 7.0))}; invoke(t144040, NM(207), SITE(96050), t144041, uint32_t(1)); }); })}; invoke(t144036, NM(147), SITE(96051), t144037, uint32_t(2)); }); });
}
} }
(void)({ const Value t144043 = ({ const Value t144042[] = {G.BLACK11_2070, Value(0.28)}; call(css11_64348, undefined, t144042, uint32_t(2)); }); set(c2_64347, NM(140), t144043, SITE(96052)); t144043; });
(void)({ const double t144044 = 0.6; set(c2_64347, NM(144), Value(t144044), SITE(96053)); t144044; });
(void)({ const Value t144045 = c2_64347; invoke(t144045, NM(145), SITE(96054), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144046 = c2_64347; invoke(t144046, NM(61), SITE(96055), nullptr, uint32_t(0)); });
(void)({ r_64344; undefined; });
return undefined;
}
// mat5 71924
Value f10561(Value q2_64822, Value K_64810, Value T4_64813) { 
return ({ const Value t145342 = K_64810; ({ const Value t145343[] = {({ const Value t145344 = T4_64813; ({ const Value t145345[] = {q2_64822}; invoke(t145344, NM(614), SITE(96998), t145345, uint32_t(1)); }); })}; invoke(t145342, NM(198), SITE(96999), t145343, uint32_t(1)); }); });
}
Value w10561(const Call& c) { (void)c; const Value K_64810 = c.fn->held_()[0]; const Value T4_64813 = c.fn->held_()[1]; return Value(f10561(c[0], K_64810, T4_64813)); }
// at14 73252
Value f10641(double a2_65393, Value z_65394, Value K_65367, Value X_65375, Value H6_65378) { 
return listed({({ const Value t147007 = K_65367; ({ const Value t147008[] = {add(X_65375, Value(a2_65393)), z_65394}; invoke(t147007, NM(268), SITE(97964), t147008, uint32_t(2)); }); }), add(({ const Value t147009 = K_65367; ({ const Value t147010[] = {H6_65378, z_65394}; invoke(t147009, NM(269), SITE(97965), t147010, uint32_t(2)); }); }), Value(1.0))});
}
// bunch 73652
Value f10670(double a2_65660, double b_65661, double e_65662, Value q2_65655, Value P14_65657, Value f3_65658, Value T4_65656) { Globals& G = *now_; 
Value l_65663 = Value(array());
{ double k_65664 = 0.0;
for (; (k_65664 < 11.0); (k_65664 = (k_65664 + 1.0))) {
{
double g_65665 = ({ double t147802 = (k_65664 / 11.0); (t147802 * G.TAU39_2143); }); double R3_65666 = ({ double t147804 = (truthy(double(i32(k_65664) & i32(1.0))) ? 0.25 : 0.2); (t147804 * (1.0 + (0.2 * num(({ const Value t147803[] = {get(q2_65655, NM(92), SITE(98462)), Value(e_65662), Value(k_65664)}; call(G.hash_29, undefined, t147803, uint32_t(3)); }))))); });
(void)({ const Value t147805 = l_65663; ({ const Value t147806[] = {listed({Value((a2_65660 + ((std::cos(g_65665) * R3_65666) * 1.1))), Value((b_65661 + (std::sin(g_65665) * R3_65666)))})}; invoke(t147805, NM(5), SITE(98463), t147806, uint32_t(1)); }); });
}
} }
(void)({ const Value t147807 = P14_65657; ({ const Value t147808[] = {l_65663, ({ const Value t147809[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_65662, 3.0))}; call(f3_65658, undefined, t147809, uint32_t(1)); }), Value(less(get(T4_65656, NM(200), SITE(98464)), Value(6.0), 1))}; invoke(t147807, NM(211), SITE(98465), t147808, uint32_t(3)); }); });
return undefined;
}
// ropebridge 74446
Value w10720(const Call& c) { Globals& G = *now_; (void)c;     Value K_65995 = c[0]; Value i_65996 = c[1]; Value T4_65997 = c[2]; 
Value P14_65998 = ({ const Value t148576[] = {K_65995, T4_65997, ({ const Value t148577[] = {T4_65997}; call(G.flip_2189, undefined, t148577, uint32_t(1)); })}; call(G.P02_2186, undefined, t148576, uint32_t(3)); }); Value st4_65999 = ({ const Value t148578 = T4_65997; ({ const Value t148579[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t148578, NM(206), SITE(98895), t148579, uint32_t(1)); }); });
(void)({ const Value t148580 = P14_65998; ({ const Value t148581[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_65999}; invoke(t148580, NM(212), SITE(98896), t148581, uint32_t(5)); }); });
{ double e_66000 = (-4.0);
for (; (e_66000 < 5.0); (e_66000 = (e_66000 + 1.0))) {
(void)({ const Value t148583 = P14_65998; ({ const Value t148584[] = {Value(((e_66000 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_65999}; invoke(t148583, NM(212), SITE(98897), t148584, uint32_t(5)); }); });
} }
(void)({ const Value t148585 = P14_65998; ({ const Value t148586[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_65999}; invoke(t148585, NM(211), SITE(98898), t148586, uint32_t(2)); }); });
(void)({ const Value t148587 = P14_65998; ({ const Value t148588[] = {({ const Value t148591 = ({ const Value t148589 = global(NM(136), SITE(98899)); ({ const Value t148590[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10721, "", 2, {}, 2))}; invoke(t148589, NM(80), SITE(98900), t148590, uint32_t(2)); }); }); ({ const Value t148592[] = {({ const Value t148593 = global(NM(136), SITE(98901)); ({ const Value t148594[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10722, "", 2, {}, 2))}; invoke(t148593, NM(80), SITE(98902), t148594, uint32_t(2)); }); })}; invoke(t148591, NM(366), SITE(98903), t148592, uint32_t(1)); }); }), ({ const Value t148595 = T4_65997; ({ const Value t148596[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t148595, NM(206), SITE(98904), t148596, uint32_t(1)); }); }), Value(1.0)}; invoke(t148587, NM(213), SITE(98905), t148588, uint32_t(3)); }); });
if (less(get(get(K_65995, NM(154), SITE(98906)), NM(189), SITE(98907)), Value(0.01), 1)) {
(void)({ const Value t148597[] = {K_65995, P14_65998, ({ Arr* t148598 = array(2); t148598->push(listed({Value(0.0), Value(46.0)})); spread(t148598, ({ const Value t148599 = global(NM(136), SITE(98908)); ({ const Value t148600[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10723, "", 2, {}, 2))}; invoke(t148599, NM(80), SITE(98909), t148600, uint32_t(2)); }); })); Value{t148598}; }), G.WARM13_2182, Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t148597, uint32_t(6)); });
}
return undefined;
}
// carpets 75076
Value w10789(const Call& c) { Globals& G = *now_; (void)c;     Value K_66468 = c[0]; Value q2_66469 = c[1]; Value T4_66470 = c[2]; 
Value P14_66471 = ({ const Value t150063[] = {K_66468, get(T4_66470, NM(0), SITE(99784)), get(T4_66470, NM(33), SITE(99785)), get(T4_66470, NM(200), SITE(99786)), get(T4_66470, NM(205), SITE(99787))}; call(G.pen5_2078, undefined, t150063, uint32_t(5)); }); Value f3_66472 = get(T4_66470, NM(143), SITE(99788));
(void)({ const Value t150064 = P14_66471; ({ const Value t150065[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t150066[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_66472, undefined, t150066, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_66470, NM(200), SITE(99789))))))}; invoke(t150064, NM(213), SITE(99790), t150065, uint32_t(3)); }); });
{ double e_66473 = 0.0;
for (; (e_66473 < 6.0); (e_66473 = (e_66473 + 1.0))) {
{
double a2_66474 = ((-4.0) + (e_66473 * 1.36)); Value q0_66475 = ({ Value t150069 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t150069, Jmod(double(i32(num(({ double t150068 = e_66473; add(Value(t150068), get(q2_66469, NM(92), SITE(99791))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t150070 = P14_66471; ({ const Value t150071[] = {Value(a2_66474), Value(0.34), Value(1.24), Value(1.86), ({ const Value t150072[] = {q0_66475}; call(f3_66472, undefined, t150072, uint32_t(1)); })}; invoke(t150070, NM(212), SITE(99792), t150071, uint32_t(5)); }); });
if (less(get(T4_66470, NM(200), SITE(99793)), Value(5.0), 1)) {
{
(void)({ const Value t150073 = P14_66471; ({ const Value t150074[] = {Value((a2_66474 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t150075[] = {({ const Value t150076 = K_66468; ({ const Value t150077[] = {q0_66475, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t150076, NM(199), SITE(99794), t150077, uint32_t(3)); }); })}; call(f3_66472, undefined, t150075, uint32_t(1)); }), Value(false)}; invoke(t150073, NM(212), SITE(99795), t150074, uint32_t(6)); }); });
(void)({ const Value t150078 = P14_66471; ({ const Value t150079[] = {listed({listed({Value((a2_66474 + 0.62)), Value(0.74)}), listed({Value((a2_66474 + 0.3)), Value(1.26)}), listed({Value((a2_66474 + 0.62)), Value(1.8)}), listed({Value((a2_66474 + 0.94)), Value(1.26)})}), ({ const Value t150080[] = {q0_66475}; call(f3_66472, undefined, t150080, uint32_t(1)); }), Value(false)}; invoke(t150078, NM(211), SITE(99796), t150079, uint32_t(3)); }); });
(void)({ const Value t150081 = P14_66471; ({ const Value t150082[] = {listed({listed({listed({Value((a2_66474 + 0.08)), Value(0.34)}), listed({Value((a2_66474 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_66474 + 0.6)), Value(0.34)}), listed({Value((a2_66474 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_66474 + 1.14)), Value(0.34)}), listed({Value((a2_66474 + 1.14)), Value(0.22)})})}), get(T4_66470, NM(205), SITE(99797)), Value(0.7)}; invoke(t150081, NM(213), SITE(99798), t150082, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t150083 = add(get(q2_66469, NM(64), SITE(99799)), Value(5.2)); Value t150084 = get(q2_66469, NM(88), SITE(99800)); f2794(K_66468, t150083, t150084, get(q2_66469, NM(92), SITE(99801)), Value((-1.0)), undefined); });
return undefined;
}
// backhouse 75216
Value w10802(const Call& c) { Globals& G = *now_; (void)c;     Value K_66576 = c[0]; Value P14_66577 = c[1]; Value mat5_66578 = c[2]; Value look7_66579 = c[3]; Value i_66580 = c[4]; Value r_66581 = c[5]; 
if (equal(look7_66579, TX(1966))) {
{
(void)({ Value t150374 = ({ const Value t150365[] = {K_66576, ({ const Value t150366 = P14_66577; ({ const Value t150367[] = {Value(4.0)}; invoke(t150366, NM(90), SITE(100004), t150367, uint32_t(1)); }); }), ({ const Value t150368 = P14_66577; ({ const Value t150369[] = {Value(0.0)}; invoke(t150368, NM(207), SITE(100005), t150369, uint32_t(1)); }); }), get(P14_66577, NM(200), SITE(100006)), get(P14_66577, NM(205), SITE(100007))}; call(G.pen5_2078, undefined, t150365, uint32_t(5)); }); double t150375 = (6.0 + (4.0 * num(({ const Value t150370[] = {Value(5.0)}; call(r_66581, undefined, t150370, uint32_t(1)); })))); double t150376 = (3.0 + (2.4 * num(({ const Value t150371[] = {Value(6.0)}; call(r_66581, undefined, t150371, uint32_t(1)); })))); Value t150377 = ({ Value t150373 = G.MUD_2203; element(t150373, double(i32((num(({ const Value t150372[] = {Value(20.0)}; call(r_66581, undefined, t150372, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2766(K_66576, t150374, mat5_66578, r_66581, Value(t150375), Value(t150376), t150377, less(get(P14_66577, NM(200), SITE(100008)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t150378[] = {K_66576, P14_66577, mat5_66578, i_66580, made(SHAPE(1709), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t150379[] = {Value(5.0)}; call(r_66581, undefined, t150379, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t150380[] = {Value(6.0)}; call(r_66581, undefined, t150380, uint32_t(1)); }))))), get(get(K_66576, NM(154), SITE(100009)), NM(189), SITE(100010)), Value(false)})}; call(G.tinhouse_5741, undefined, t150378, uint32_t(5)); });
return undefined;
}
// function 76552
Value w10877(const Call& c) { (void)c;   const Value S37_66760 = c.fn->held_()[0];  Value x_66762 = c[0]; Value e_66763 = c[1]; 
if (less(({ const Value t150566 = S37_66760; ({ const Value t150567[] = {add(Value(80.0), e_66763)}; invoke(t150566, NM(108), SITE(100066), t150567, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t150568 = S37_66760; ({ const Value t150569[] = {x_66762, made(SHAPE(1710), {Value((1.0 + (0.3 * num(e_66763)))), Value((less(({ const Value t150570 = S37_66760; ({ const Value t150571[] = {add(Value(84.0), e_66763)}; invoke(t150570, NM(108), SITE(100067), t150571, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t150572 = S37_66760; ({ const Value t150573[] = {add(Value(88.0), e_66763)}; invoke(t150572, NM(108), SITE(100068), t150573, uint32_t(1)); }); }), Value(0.8), 1) ? TX(49) : TX(51)), (less(({ const Value t150574 = S37_66760; ({ const Value t150575[] = {add(Value(92.0), e_66763)}; invoke(t150574, NM(108), SITE(100069), t150575, uint32_t(1)); }); }), Value(0.3), 0) ? TX(315) : ({ 0.0; undefined; }))}), add(Value(9.0), e_66763)}; invoke(t150568, NM(107), SITE(100070), t150569, uint32_t(3)); }); });
}
return undefined;
}
// cars4 77917
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value K_67149 = c[0]; Value i_67150 = c[1]; Value z_67151 = c[2]; Value l_67152 = c[3]; 
for (Walk t151481(l_67152); t151481.next();) { const Value t151482 = listOf(t151481.now()); Value x_67153 = element(t151482, 0.0); Value k_67154 = element(t151482, 1.0); Value col_67155 = element(t151482, 2.0); Value dir_67156 = element(t151482, 3.0);
(void)({ const Value t151483[] = {K_67149, made(SHAPE(430), {k_67154, add(get(i_67150, NM(64), SITE(100592)), x_67153), ({ const Value t151484 = dir_67156; truthy(t151484) ? t151484 : Value(1.0); }), Value(0.0), Value(5.0), col_67155, Value(0.0), Value(1.0), Value(true)}), z_67151, Value(function(w10997, "", 1, {z_67151, K_67149}, 2))}; call(G.park_2319, undefined, t151483, uint32_t(4)); });
}
return undefined;
}
// palmetto 78038
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67244 = c[0]; 
Value m3_67245 = Value(array());
{ double i_67246 = 0.0;
for (; (i_67246 < 6.0); (i_67246 = (i_67246 + 1.0))) {
{
Value a2_67247 = ({ Value t151633 = ({ const Value t151631[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_67246 / 5.0))}; call(G.mix_26, undefined, t151631, uint32_t(3)); }); add(t151633, Value((0.2 * (num(({ const Value t151632[] = {s2_67244, Value(i_67246)}; call(G.hash_29, undefined, t151632, uint32_t(2)); })) - 0.5)))); }); double L2_67248 = (0.5 + (0.24 * num(({ const Value t151634[] = {s2_67244, Value(i_67246), Value(2.0)}; call(G.hash_29, undefined, t151634, uint32_t(3)); })))); double x_67249 = ((std::cos(num(a2_67247)) * L2_67248) * 0.9); double y_67250 = (std::sin(num(a2_67247)) * L2_67248); Value fan3_67251 = listed({listed({Value((x_67249 * 0.9)), Value((y_67250 * 0.9))})});
(void)({ const Value t151635 = m3_67245; ({ const Value t151636[] = {({ const Value t151637[] = {Value(0.0), Value(0.0), Value(x_67249), Value(y_67250), Value(0.012), Value(0.008)}; call(G.stick3_2089, undefined, t151637, uint32_t(6)); })}; invoke(t151635, NM(5), SITE(100661), t151636, uint32_t(1)); }); });
{ double e_67252 = 0.0;
for (; (e_67252 <= 8.0); (e_67252 = (e_67252 + 1.0))) {
{
Value b_67253 = add(a2_67247, Value(((e_67252 - 4.0) * 0.32))); double r_67254 = (truthy(double(i32(e_67252) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t151639 = fan3_67251; ({ const Value t151640[] = {listed({Value((x_67249 + (std::cos(num(b_67253)) * r_67254))), Value(Jmax(0.01, (y_67250 + ((std::sin(num(b_67253)) * r_67254) * 0.9))))})}; invoke(t151639, NM(5), SITE(100662), t151640, uint32_t(1)); }); });
}
} }
(void)({ const Value t151641 = m3_67245; ({ const Value t151642[] = {fan3_67251}; invoke(t151641, NM(5), SITE(100663), t151642, uint32_t(1)); }); });
}
} }
return ({ const Value t151643[] = {m3_67245}; call(G.many3_2088, undefined, t151643, uint32_t(1)); });
}
// parasail 78665
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value K_67464 = c[0]; Value i_67465 = c[1]; Value T4_67466 = c[2]; 
const Value t152197 = K_67464; needObject(t152197); Value c2_67467 = get(t152197, NM(110), SITE(100978)); Value css11_67468 = get(t152197, NM(198), SITE(100979)); Value L2_67469 = get(t152197, NM(154), SITE(100980)); Value time_67470 = get(t152197, NM(105), SITE(100981)); double a2_67471 = (1.0 - num(({ const Value t152198[] = {get(L2_67469, NM(189), SITE(100982)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t152198, uint32_t(3)); })));
if (((a2_67471 < 0.02) || less(get(get(K_67464, NM(102), SITE(100983)), NM(83), SITE(100984)), Value(0.3), 1))) {
return undefined;
}
double q__67472 = ({ double t152201 = (num(time_67470) * 0.045); (t152201 + (num(({ const Value t152199 = T4_67466; ({ const Value t152200[] = {Value(2.0)}; invoke(t152199, NM(108), SITE(100985), t152200, uint32_t(1)); }); })) * 6.0)); }); double u_67473 = (130.0 * std::sin(q__67472)); double lean5_67474 = std::cos(q__67472); double dir_67475 = ((lean5_67474 < 0.0) ? (-1.0) : 1.0); Value z_67476 = get(i_67465, NM(88), SITE(100986)); double m3_67477 = ({ Value t152202 = get(K_67464, NM(166), SITE(100987)); (num(t152202) / num(add(z_67476, get(K_67464, NM(257), SITE(100988))))); }); Value P14_67478 = ({ const Value t152203[] = {K_67464, ({ const Value t152204 = K_67464; ({ const Value t152205[] = {add(get(i_67465, NM(64), SITE(100989)), Value(u_67473)), z_67476}; invoke(t152204, NM(268), SITE(100990), t152205, uint32_t(2)); }); }), ({ const Value t152206 = K_67464; ({ const Value t152207[] = {Value(0.0), z_67476}; invoke(t152206, NM(269), SITE(100991), t152207, uint32_t(2)); }); }), Value((m3_67477 * 1.4)), get(T4_67466, NM(204), SITE(100992)), Value(dir_67475)}; call(G.pen5_2078, undefined, t152203, uint32_t(6)); });
(void)({ const Value t152208 = c2_67467; invoke(t152208, NM(54), SITE(100993), nullptr, uint32_t(0)); });
(void)({ const double t152209 = a2_67471; set(c2_67467, NM(163), Value(t152209), SITE(100994)); t152209; });
(void)({ const double t152210 = 0.9; set(c2_67467, NM(144), Value(t152210), SITE(100995)); t152210; });
(void)({ const Value t152211[] = {K_67464, P14_67478, Value(0.0), Value(9.0), ({ const Value t152212 = T4_67466; ({ const Value t152213[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t152212, NM(206), SITE(100996), t152213, uint32_t(1)); }); }), made(SHAPE(485), {Value(1.0)})}; call(G.boat2_2302, undefined, t152211, uint32_t(6)); });
(void)({ const Value t152214 = P14_67478; ({ const Value t152215[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t152216[] = {G.WHITE15_2304, Value((0.5 * std::fabs(lean5_67474)))}; call(css11_67468, undefined, t152216, uint32_t(2)); }), Value(false)}; invoke(t152214, NM(211), SITE(100997), t152215, uint32_t(3)); }); });
double x_67479 = ((-26.0) * std::fabs(lean5_67474)); double y_67480 = (22.0 + (1.5 * std::sin((num(time_67470) * 0.5))));
(void)({ const Value t152217 = P14_67478; ({ const Value t152218[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_67479), Value(y_67480)})}), listed({listed({Value(x_67479), Value(y_67480)}), listed({Value((x_67479 - 4.6)), Value((y_67480 + 7.0))})}), listed({listed({Value(x_67479), Value(y_67480)}), listed({Value((x_67479 + 4.6)), Value((y_67480 + 7.0))})}), listed({listed({Value(x_67479), Value(y_67480)}), listed({Value(x_67479), Value((y_67480 + 8.4))})})}), ({ const Value t152219[] = {get(K_67464, NM(204), SITE(100998)), Value(0.5)}; call(css11_67468, undefined, t152219, uint32_t(2)); }), Value(0.7)}; invoke(t152217, NM(213), SITE(100999), t152218, uint32_t(3)); }); });
{ double e_67481 = 0.0;
for (; (e_67481 < 6.0); (e_67481 = (e_67481 + 1.0))) {
{

(void)({ const Value t152221 = P14_67478; ({ const Value t152222[] = {listed({f11049(e_67481, x_67479, y_67480), f11049((e_67481 + 0.5), x_67479, y_67480), f11049((e_67481 + 1.0), x_67479, y_67480), listed({Value((x_67479 + (((e_67481 + 1.0) - 3.0) * 1.5))), Value((y_67480 + 7.4))}), listed({Value((x_67479 + ((e_67481 - 3.0) * 1.5))), Value((y_67480 + 7.4))})}), ({ const Value t152223 = T4_67466; ({ const Value t152224[] = {({ Value t152227 = G.SHADE_2311; element(t152227, ((Jmod(num(({ double t152226 = e_67481; add(Value(t152226), get(i_67465, NM(86), SITE(101001))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t152225 = get(i_67465, NM(86), SITE(101000)); add(t152225, Value((double(i32(e_67481) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t152223, NM(206), SITE(101002), t152224, uint32_t(1)); }); }), Value(false)}; invoke(t152221, NM(211), SITE(101003), t152222, uint32_t(3)); }); });
}
} }
(void)({ const Value t152228 = P14_67478; ({ const Value t152229[] = {Value((x_67479 - 0.3)), Value((y_67480 - 1.4)), Value(0.6), Value(1.4), ({ const Value t152230 = T4_67466; ({ const Value t152231[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t152230, NM(206), SITE(101004), t152231, uint32_t(1)); }); }), Value(false)}; invoke(t152228, NM(212), SITE(101005), t152229, uint32_t(6)); }); });
(void)({ const Value t152232 = c2_67467; invoke(t152232, NM(61), SITE(101006), nullptr, uint32_t(0)); });
return undefined;
}
// tortoise 79808
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value K_68303 = c[0]; Value q2_68304 = c[1]; Value T4_68305 = c[2]; 
const Value t154906 = listOf(({ const Value t154905[] = {get(K_68303, NM(105), SITE(102663)), Value(0.06), Value(3.0)}; call(G.turn_2348, undefined, t154905, uint32_t(3)); })); Value at14_68306 = element(t154906, 0.0); Value dir_68307 = element(t154906, 1.0);
(void)({ const Value t154907 = K_68303; ({ const Value t154908[] = {TX(1010), add(get(q2_68304, NM(64), SITE(102664)), at14_68306), get(q2_68304, NM(88), SITE(102665)), made(SHAPE(1724), {dir_68307, TX(298), Value(1.7)})}; invoke(t154907, NM(926), SITE(102666), t154908, uint32_t(4)); }); });
return undefined;
}
// dominopark 81133
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68742 = c[0]; Value i_68743 = c[1]; Value T4_68744 = c[2]; 
Value P14_68745 = ({ const Value t156040[] = {K_68742, i_68743, T4_68744}; call(G.PT3_2380, undefined, t156040, uint32_t(3)); }); Value mat5_68746 = ({ const Value t156041[] = {K_68742}; call(G.near6_2075, undefined, t156041, uint32_t(1)); }); Value post2_68747 = ({ const Value t156042[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_68746, undefined, t156042, uint32_t(1)); }); Value tile_68748 = ({ const Value t156043[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_68746, undefined, t156043, uint32_t(1)); });
(void)({ const Value t156044 = P14_68745; ({ const Value t156045[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t156046[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_68746, undefined, t156046, uint32_t(1)); })}; invoke(t156044, NM(212), SITE(103351), t156045, uint32_t(5)); }); });
(void)({ const Value t156047 = P14_68745; ({ const Value t156048[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t156049[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_68746, undefined, t156049, uint32_t(1)); })}; invoke(t156047, NM(212), SITE(103352), t156048, uint32_t(5)); }); });
(void)({ const Value t156050 = P14_68745; ({ const Value t156051[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t156052[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_68746, undefined, t156052, uint32_t(1)); }), Value(false)}; invoke(t156050, NM(215), SITE(103353), t156051, uint32_t(5)); }); });
(void)({ const Value t156053 = P14_68745; ({ const Value t156054[] = {({ const Value t156055 = global(NM(136), SITE(103354)); ({ const Value t156056[] = {made(SHAPE(10), {Value(10.0)}), Value(function(w11235, "", 2, {}, 2))}; invoke(t156055, NM(80), SITE(103355), t156056, uint32_t(2)); }); }), ({ const Value t156057[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_68746, undefined, t156057, uint32_t(1)); }), Value(1.4)}; invoke(t156053, NM(213), SITE(103356), t156054, uint32_t(3)); }); });
(void)({ const Value t156058 = P14_68745; ({ const Value t156059[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t156060[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_68746, undefined, t156060, uint32_t(1)); })}; invoke(t156058, NM(461), SITE(103357), t156059, uint32_t(2)); }); });
(void)({ const Value t156061 = P14_68745; ({ const Value t156062[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t156063[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_68746, undefined, t156063, uint32_t(1)); }), Value(2.4)}; invoke(t156061, NM(213), SITE(103358), t156062, uint32_t(3)); }); });
{ double e_68754 = 0.0;
for (; (e_68754 < 6.0); (e_68754 = (e_68754 + 1.0))) {
(void)({ const Value t156065 = P14_68745; ({ const Value t156066[] = {listed({listed({Value((2.0 + (e_68754 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_68754 * 2.4))), Value((2.2 + double(i32(e_68754) & i32(1.0)))), Value((4.4 + (e_68754 * 2.4))), Value(0.5)})}), ({ const Value t156067[] = {({ Value t156068 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t156068, double(i32(e_68754) & i32(1.0))); })}; call(mat5_68746, undefined, t156067, uint32_t(1)); }), Value(false)}; invoke(t156065, NM(461), SITE(103359), t156066, uint32_t(3)); }); });
} }
for (Walk t156069(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t156069.next();) { Value a2_68755 = t156069.now();
(void)({ const Value t156070 = P14_68745; ({ const Value t156071[] = {listed({listed({listed({a2_68755, Value(0.3)}), listed({a2_68755, Value(4.0)})})}), post2_68747, Value(Jmax(1.6, (0.34 * num(get(P14_68745, NM(200), SITE(103360))))))}; invoke(t156070, NM(213), SITE(103361), t156071, uint32_t(3)); }); });
}
(void)({ const Value t156072 = P14_68745; ({ const Value t156073[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_68748}; invoke(t156072, NM(211), SITE(103362), t156073, uint32_t(2)); }); });
if (less(get(P14_68745, NM(200), SITE(103363)), Value(3.0), 1)) {
(void)({ const Value t156074 = P14_68745; ({ const Value t156075[] = {({ const Value t156076 = global(NM(136), SITE(103364)); ({ const Value t156077[] = {made(SHAPE(10), {Value(27.0)}), Value(function(w11236, "", 2, {}, 2))}; invoke(t156076, NM(80), SITE(103365), t156077, uint32_t(2)); }); }), ({ const Value t156078[] = {K_68742, Value(0.14)}; call(G.dark2_2381, undefined, t156078, uint32_t(2)); }), Value(0.8)}; invoke(t156074, NM(213), SITE(103366), t156075, uint32_t(3)); }); });
}
double H6_68749 = 58.4; bool on13_68750 = ((less(get(get(K_68742, NM(103), SITE(103367)), NM(104), SITE(103368)), Value(8.0), 1) && less(get(get(K_68742, NM(103), SITE(103369)), NM(104), SITE(103370)), Value(21.0), 0)) && less(get(get(K_68742, NM(102), SITE(103371)), NM(83), SITE(103372)), Value(0.4), 0));
{ double e_68758 = 0.0;
for (; (e_68758 < 5.0); (e_68758 = (e_68758 + 1.0))) {
{
double a2_68759 = ((-16.0) + (e_68758 * 8.0));
(void)({ const Value t156080 = P14_68745; ({ const Value t156081[] = {Value((a2_68759 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t156082[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_68746, undefined, t156082, uint32_t(1)); })}; invoke(t156080, NM(212), SITE(103373), t156081, uint32_t(5)); }); });
(void)({ const Value t156083 = P14_68745; ({ const Value t156084[] = {listed({listed({listed({Value(a2_68759), Value(0.2)}), listed({Value(a2_68759), Value(0.9)})})}), post2_68747, Value(2.0)}; invoke(t156083, NM(213), SITE(103374), t156084, uint32_t(3)); }); });
if (on13_68750) {
{
(void)({ const Value t156085[] = {K_68742, P14_68745, Value((num(add(get(i_68743, NM(64), SITE(103375)), Value(a2_68759))) - 1.15)), Value(H6_68749), ({ Obj* t156086 = object(6); copyInto(t156086, ({ const Value t156087 = K_68742; ({ const Value t156088[] = {({ Value t156089 = get(i_68743, NM(86), SITE(103376)); add(t156089, Value((e_68758 * 4.0))); })}; invoke(t156087, NM(330), SITE(103377), t156088, uint32_t(1)); }); })); t156086->put(NM(95), TX(856)); t156086->put(NM(517), TX(918)); t156086->put(NM(96), Value(1.0)); t156086->put(NM(125), Value(double(i32(e_68758) & i32(1.0)))); t156086->put(NM(126), TX(7862)); Value{t156086}; })}; call(G.folkAt_2386, undefined, t156085, uint32_t(5)); });
(void)({ const Value t156090[] = {K_68742, P14_68745, add(add(get(i_68743, NM(64), SITE(103378)), Value(a2_68759)), Value(1.15)), Value(H6_68749), ({ Obj* t156091 = object(6); copyInto(t156091, ({ const Value t156092 = K_68742; ({ const Value t156093[] = {add(({ Value t156094 = get(i_68743, NM(86), SITE(103379)); add(t156094, Value((e_68758 * 4.0))); }), Value(1.0))}; invoke(t156092, NM(330), SITE(103380), t156093, uint32_t(1)); }); })); t156091->put(NM(95), TX(856)); t156091->put(NM(517), TX(918)); t156091->put(NM(96), Value((-1.0))); t156091->put(NM(125), Value(1.0)); t156091->put(NM(126), TX(7327)); Value{t156091}; })}; call(G.folkAt_2386, undefined, t156090, uint32_t(5)); });
if (truthy(Jmod(e_68758, 2.0))) {
(void)({ const Value t156095[] = {K_68742, P14_68745, add(add(get(i_68743, NM(64), SITE(103381)), Value(a2_68759)), Value(2.6)), Value((H6_68749 + 0.4)), ({ Obj* t156096 = object(2); copyInto(t156096, ({ const Value t156097 = K_68742; ({ const Value t156098[] = {add(({ Value t156099 = get(i_68743, NM(86), SITE(103382)); add(t156099, Value((e_68758 * 4.0))); }), Value(2.0))}; invoke(t156097, NM(330), SITE(103383), t156098, uint32_t(1)); }); })); t156096->put(NM(96), Value((-1.0))); Value{t156096}; })}; call(G.folkAt_2386, undefined, t156095, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t156100 = P14_68745; ({ const Value t156101[] = {TX(7863), Value(0.0), Value(4.5), Value(0.8), ({ const Value t156102 = K_68742; ({ const Value t156103[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t156102, NM(198), SITE(103384), t156103, uint32_t(2)); }); })}; invoke(t156100, NM(60), SITE(103385), t156101, uint32_t(5)); }); });
(void)({ const Value t156104[] = {K_68742, P14_68745, ({ const Value t156105 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t156106[] = {Value(function(w11237, "", 1, {}, 2))}; invoke(t156105, NM(41), SITE(103386), t156106, uint32_t(1)); }); }), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156104, uint32_t(6)); });
return undefined;
}
// barnrow 81431
Value w11258(const Call& c) { Globals& G = *now_; (void)c;     Value K_68923 = c[0]; Value i_68924 = c[1]; Value T4_68925 = c[2]; 
Value P14_68926 = ({ const Value t156703[] = {K_68923, T4_68925}; call(G.P04_2379, undefined, t156703, uint32_t(2)); }); const Value t156704 = T4_68925; needObject(t156704); Value mat5_68927 = get(t156704, NM(206), SITE(103672)); Value r_68928 = get(t156704, NM(108), SITE(103673)); double k_68929 = Jmod(num(get(i_68924, NM(86), SITE(103674))), 3.0); Value wall4_68930 = ({ const Value t156705[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_68929)}; call(mat5_68927, undefined, t156705, uint32_t(1)); }); Value roof4_68931 = ({ const Value t156706[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_68929)}; call(mat5_68927, undefined, t156706, uint32_t(1)); }); Value trim_68932 = ({ const Value t156707[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_68929)}; call(mat5_68927, undefined, t156707, uint32_t(1)); });
(void)({ const Value t156708 = P14_68926; ({ const Value t156709[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_68930}; invoke(t156708, NM(212), SITE(103675), t156709, uint32_t(5)); }); });
(void)({ const Value t156710 = P14_68926; ({ const Value t156711[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_68931}; invoke(t156710, NM(211), SITE(103676), t156711, uint32_t(2)); }); });
for (Walk t156712(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t156712.next();) { Value x_68934 = t156712.now();
{
(void)({ const Value t156713 = P14_68926; ({ const Value t156714[] = {Value((num(x_68934) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_68930}; invoke(t156713, NM(212), SITE(103677), t156714, uint32_t(5)); }); });
(void)({ const Value t156715 = P14_68926; ({ const Value t156716[] = {listed({listed({listed({Value((num(x_68934) - 1.1)), Value(8.0)}), listed({add(x_68934, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_68934) - 1.1)), Value(8.6)}), listed({add(x_68934, Value(1.1)), Value(8.6)})})}), trim_68932, Value(1.0)}; invoke(t156715, NM(213), SITE(103678), t156716, uint32_t(3)); }); });
(void)({ const Value t156717 = P14_68926; ({ const Value t156718[] = {listed({listed({Value((num(x_68934) - 2.1)), Value(9.4)}), listed({x_68934, Value(11.3)}), listed({add(x_68934, Value(2.1)), Value(9.4)})}), roof4_68931}; invoke(t156717, NM(211), SITE(103679), t156718, uint32_t(2)); }); });
}
}
(void)({ const Value t156719 = P14_68926; ({ const Value t156720[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t156721[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_68927, undefined, t156721, uint32_t(1)); }), Value(1.2)}; invoke(t156719, NM(213), SITE(103680), t156720, uint32_t(3)); }); });
(void)({ const Value t156722 = P14_68926; ({ const Value t156723[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t156724 = K_68923; ({ const Value t156725[] = {({ const Value t156726 = K_68923; ({ const Value t156727[] = {({ const Value t156728 = get(K_68923, NM(154), SITE(103681)); ({ const Value t156729[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t156728, NM(237), SITE(103682), t156729, uint32_t(1)); }); }), G.WARM15_2372, Value((0.5 * num(get(get(K_68923, NM(154), SITE(103683)), NM(189), SITE(103684)))))}; invoke(t156726, NM(199), SITE(103685), t156727, uint32_t(3)); }); })}; invoke(t156724, NM(198), SITE(103686), t156725, uint32_t(1)); }); })}; invoke(t156722, NM(212), SITE(103687), t156723, uint32_t(5)); }); });
{ double e_68935 = 0.0;
for (; (e_68935 < 14.0); (e_68935 = (e_68935 + 1.0))) {
{
double x_68936 = ({ double t156731 = ((-30.6) + (e_68935 * 4.5)); (t156731 + ((e_68935 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_68936 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t156732 = P14_68926; ({ const Value t156733[] = {Value((x_68936 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_68932}; invoke(t156732, NM(212), SITE(103688), t156733, uint32_t(5)); }); });
(void)({ const Value t156734 = P14_68926; ({ const Value t156735[] = {Value((x_68936 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t156736[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_68927, undefined, t156736, uint32_t(1)); })}; invoke(t156734, NM(212), SITE(103689), t156735, uint32_t(5)); }); });
if (((less(({ const Value t156737[] = {Value(e_68935)}; call(r_68928, undefined, t156737, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_68923, NM(103), SITE(103690)), NM(104), SITE(103691)), Value(6.0), 1)) && less(get(get(K_68923, NM(103), SITE(103692)), NM(104), SITE(103693)), Value(20.0), 0))) {
{
Value n3_68937 = ({ const Value t156738[] = {({ Value t156740 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t156740, double(i32((num(({ const Value t156739[] = {Value((e_68935 + 20.0))}; call(r_68928, undefined, t156739, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_68927, undefined, t156738, uint32_t(1)); }); double d_68938 = (less(({ const Value t156741[] = {Value((e_68935 + 40.0))}; call(r_68928, undefined, t156741, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t156742 = P14_68926; ({ const Value t156743[] = {listed({listed({Value((x_68936 - (0.3 * d_68938))), Value(1.3)}), listed({Value((x_68936 - (0.1 * d_68938))), Value(2.3)}), listed({Value((x_68936 + (0.2 * d_68938))), Value(2.5)}), listed({Value((x_68936 + (0.8 * d_68938))), Value(1.9)}), listed({Value((x_68936 + (0.7 * d_68938))), Value(1.7)}), listed({Value((x_68936 + (0.3 * d_68938))), Value(1.8)}), listed({Value((x_68936 + (0.4 * d_68938))), Value(1.3)})}), n3_68937}; invoke(t156742, NM(211), SITE(103694), t156743, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t156744 = P14_68926; ({ const Value t156745[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_68932, Value(false)}; invoke(t156744, NM(212), SITE(103695), t156745, uint32_t(6)); }); });
(void)({ const Value t156746[] = {K_68923, P14_68926, ({ const Value t156747 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t156748[] = {Value(function(w11259, "", 1, {}, 2))}; invoke(t156747, NM(41), SITE(103696), t156748, uint32_t(1)); }); }), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156746, uint32_t(6)); });
(void)({ Value t156750 = get(i_68924, NM(86), SITE(103697)); f2823(K_68923, P14_68926, Value((-42.0)), Value(13.0), t156750, ({ const Value t156749[] = {G.OAK_2376}; call(mat5_68927, undefined, t156749, uint32_t(1)); }), TX(2034)); });
(void)({ Value t156752 = add(get(i_68924, NM(86), SITE(103698)), Value(3.0)); f2823(K_68923, P14_68926, Value(43.0), Value(15.0), t156752, ({ const Value t156751[] = {G.OAK_2376}; call(mat5_68927, undefined, t156751, uint32_t(1)); }), TX(2034)); });
Value t2_68933 = ({ const Value t156753[] = {K_68923, ({ const Value t156754 = P14_68926; ({ const Value t156755[] = {Value(0.0)}; invoke(t156754, NM(90), SITE(103699), t156755, uint32_t(1)); }); }), ({ const Value t156756 = P14_68926; ({ const Value t156757[] = {Value((-0.1))}; invoke(t156756, NM(207), SITE(103700), t156757, uint32_t(1)); }); }), get(P14_68926, NM(200), SITE(103701)), get(P14_68926, NM(205), SITE(103702))}; call(G.pen5_2078, undefined, t156753, uint32_t(5)); });
{ double e_68940 = 0.0;
for (; (e_68940 < 4.0); (e_68940 = (e_68940 + 1.0))) {
(void)({ const Value t156759 = t2_68933; ({ const Value t156760[] = {Value((33.8 + (e_68940 * 1.4))), Value((double(i32(e_68940) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t156761[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_68927, undefined, t156761, uint32_t(1)); })}; invoke(t156759, NM(212), SITE(103703), t156760, uint32_t(5)); }); });
} }
(void)({ const Value t156762 = K_68923; ({ const Value t156763[] = {add(get(i_68924, NM(64), SITE(103704)), Value(5.0)), Value((num(get(i_68924, NM(88), SITE(103705))) - 1.0)), ({ Obj* t156764 = object(3); copyInto(t156764, ({ const Value t156765 = K_68923; ({ const Value t156766[] = {get(i_68924, NM(86), SITE(103706))}; invoke(t156765, NM(330), SITE(103707), t156766, uint32_t(1)); }); })); t156764->put(NM(95), TX(615)); t156764->put(NM(96), Value(1.0)); Value{t156764}; })}; invoke(t156762, NM(107), SITE(103708), t156763, uint32_t(3)); }); });
(void)({ const Value t156767 = K_68923; ({ const Value t156768[] = {TX(967), add(get(i_68924, NM(64), SITE(103709)), Value(9.0)), Value((num(get(i_68924, NM(88), SITE(103710))) - 1.6)), made(SHAPE(1525), {Value((-1.0)), Value(0.0), ({ Value t156769 = listed({TX(6935), TX(6936), TX(7774)}); element(t156769, Jmod(num(get(i_68924, NM(86), SITE(103711))), 3.0)); }), TX(560), get(K_68923, NM(105), SITE(103712))})}; invoke(t156767, NM(926), SITE(103713), t156768, uint32_t(4)); }); });
return undefined;
}
// ok 82753
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value e_69796 = c[0]; 
return ({ const Value t159383 = ({ const Value t159382[] = {e_69796}; call(G.day14_2450, undefined, t159382, uint32_t(1)); }); !truthy(t159383) ? t159383 : Value(less(get(get(e_69796, NM(102), SITE(105147)), NM(83), SITE(105148)), Value(0.15), 0)); });
}
// species 83174
Value w11430(const Call& c) { (void)c;     Value r_69864 = c[0]; 
return (less(r_69864, Value(0.5), 0) ? listed({TX(2033), Value(11.0), Value(17.0)}) : (less(r_69864, Value(0.82), 0) ? listed({TX(2032), Value(7.0), Value(12.0)}) : listed({TX(2079), Value(1.6), Value(3.0)})));
}
// species 83505
Value w11452(const Call& c) { (void)c;     Value r_69886 = c[0]; 
return (less(r_69886, Value(0.4), 0) ? listed({TX(2043), Value(6.0), Value(11.0)}) : (less(r_69886, Value(0.66), 0) ? listed({TX(7918), Value(3.0), Value(5.5)}) : (less(r_69886, Value(0.86), 0) ? listed({TX(2032), Value(7.0), Value(11.0)}) : listed({TX(2034), Value(7.0), Value(11.0)}))));
}
// function 87611
Value w11745(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71040 = c.fn->held_()[0];  Value q2_71041 = c[0]; 
return ({ const Value t161720[] = {K_71040, Value((num(get(q2_71041, NM(75), SITE(106559))) - 3.0)), add(get(q2_71041, NM(76), SITE(106560)), Value(3.0))}; call(G.spanIn_2655, undefined, t161720, uint32_t(3)); });
}
// function 88894
Value w11826(const Call& c) { (void)c;     Value v_71515 = c[0]; 
return Value(Jmin(255.0, (num(v_71515) * 1.25)));
}
// blinker 89598
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value K_71721 = c[0]; Value P14_71722 = c[1]; Value x_71723 = c[2]; Value y_71724 = c[3]; Value t163603 = c[4]; if (t163603.undef()) t163603 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_71725 = t163603; Value t163604 = c[5]; if (t163604.undef()) t163604 = Value(2.6); Value per_71726 = t163604; Value t163605 = c[6]; if (t163605.undef()) t163605 = Value(0.0); Value off3_71727 = t163605; 
double on__71728 = ((Jmod((num(add(get(K_71721, NM(105), SITE(107621)), off3_71727)) / num(per_71726)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t163606[] = {K_71721, P14_71722, x_71723, y_71724, col_71725, Value(on__71728)}; call(G.c4_2755, undefined, t163606, uint32_t(6)); });
return undefined;
}
// sakura 90510
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value d_72174 = c[0]; 
return ({ const Value t164728[] = {d_72174, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2793, undefined, t164728, uint32_t(5)); });
}
// himawari 90515
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value d_72179 = c[0]; 
return ({ const Value t164733[] = {d_72179, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2793, undefined, t164733, uint32_t(5)); });
}
// yukata 90523
Value w11958(const Call& c) { (void)c;     Value d_72187 = c[0]; 
return Value((less(d_72187, Value(182.0), 1) && less(d_72187, Value(246.0), 0)));
}
// function 90723
Value w11989(const Call& c) { (void)c;   const Value x_72375 = c.fn->held_()[0]; const Value w_72377 = c.fn->held_()[1]; const Value y_72376 = c.fn->held_()[2]; const Value h4_72378 = c.fn->held_()[3];  Value u_72385 = c[0]; 
return listed({listed({Value((num(x_72375) - ({ double t165123 = (num(w_72377) * 0.5); (t165123 * std::sqrt((1.0 - (((4.0 * num(u_72385)) * num(u_72385)) * 0.9)))); }))), add(y_72376, Value((num(u_72385) * num(h4_72378))))}), listed({add(x_72375, Value(({ double t165124 = (num(w_72377) * 0.5); (t165124 * std::sqrt((1.0 - (((4.0 * num(u_72385)) * num(u_72385)) * 0.9)))); }))), add(y_72376, Value((num(u_72385) * num(h4_72378))))})});
}
// function 92013
Value w12059(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72769 = c.fn->held_()[0]; const Value P14_72770 = c.fn->held_()[1]; const Value G15_72773 = c.fn->held_()[2]; const double w_72779 = num(c.fn->held_()[3]); const double n3_72776 = num(c.fn->held_()[4]); const Value X_72774 = c.fn->held_()[5];   
return ({ const Value t165730[] = {K_72769, P14_72770, Value(0.0), Value((num(G15_72773) * w_72779)), Value((n3_72776 + 1.0)), X_72774, f12058(1.0, n3_72776)}; call(G.pencil_2878, undefined, t165730, uint32_t(7)); });
}
// at6 92847
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value K_72912 = c[0]; Value T4_72913 = c[1]; 
(void)({ const double t165940 = 0.9; set(get(K_72912, NM(110), SITE(108813)), NM(144), Value(t165940), SITE(108814)); t165940; });
return ({ const Value t165941[] = {K_72912, get(T4_72913, NM(90), SITE(108815)), add(get(T4_72913, NM(33), SITE(108816)), Value(1.0)), get(T4_72913, NM(200), SITE(108817)), get(T4_72913, NM(204), SITE(108818))}; call(G.pen6_2792, undefined, t165941, uint32_t(5)); });
}
// shinkansen 93623
Value w12110(const Call& c) { Globals& G = *now_; (void)c;     Value K_73071 = c[0]; Value i_73072 = c[1]; Value T4_73073 = c[2]; 
Value w_73074 = ({ const Value t166266 = G.SLOPES_2923; ({ const Value t166267[] = {get(K_73071, NM(101), SITE(108982))}; invoke(t166266, NM(159), SITE(108983), t166267, uint32_t(1)); }); });
if (!truthy(w_73074)) {
(void)({ const Value t166268 = G.SLOPES_2923; ({ const Value t166269[] = {get(K_73071, NM(101), SITE(108984)), (w_73074 = construct(global(NM(375), SITE(108985)), nullptr, uint32_t(0)))}; invoke(t166268, NM(162), SITE(108986), t166269, uint32_t(2)); }); });
}
Box* l_73075 = box(({ const Value t166270 = w_73074; ({ const Value t166271[] = {get(i_73072, NM(64), SITE(108987))}; invoke(t166270, NM(159), SITE(108988), t166271, uint32_t(1)); }); }));
if (!truthy(l_73075->v)) {
{
Value g_73078 = Value(array());
{ double e_73080 = (-15.0);
for (; (e_73080 <= 15.0); (e_73080 = (e_73080 + 1.0))) {
(void)({ const Value t166273 = g_73078; ({ const Value t166274[] = {Value(({ Value t166280 = ({ const Value t166275 = get(K_73071, NM(63), SITE(108989)); ({ const Value t166276[] = {({ Value t166277 = get(i_73072, NM(64), SITE(108990)); add(t166277, Value((e_73080 * 100.0))); }), get(i_73072, NM(88), SITE(108991))}; invoke(t166275, NM(6), SITE(108992), t166276, uint32_t(2)); }); }); (num(t166280) - num(({ const Value t166278 = get(K_73071, NM(63), SITE(108993)); ({ const Value t166279[] = {get(i_73072, NM(64), SITE(108994)), get(i_73072, NM(88), SITE(108995))}; invoke(t166278, NM(6), SITE(108996), t166279, uint32_t(2)); }); }))); }))}; invoke(t166273, NM(5), SITE(108997), t166274, uint32_t(1)); }); });
} }
Value k_73079 = ({ const Value t166281[] = {Value((({ Value t166282 = element(g_73078, 30.0); (num(t166282) - num(element(g_73078, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp_25, undefined, t166281, uint32_t(3)); });
(void)({ const Value t166283 = w_73074; ({ const Value t166284[] = {get(i_73072, NM(64), SITE(108998)), (l_73075->v = made(SHAPE(1812), {g_73078, k_73079, ({ const Value t166285 = global(NM(39), SITE(108999)); ({ Arr* t166286 = array(2); t166286->push(Value(0.0)); spread(t166286, ({ const Value t166287 = g_73078; ({ const Value t166288[] = {Value(function(w12111, "", 2, {k_73079}, 2))}; invoke(t166287, NM(41), SITE(109000), t166288, uint32_t(1)); }); })); const Value t166286r = invoke(t166285, NM(260), SITE(109001), t166286->a, uint32_t(t166286->n)); keep(t166286); t166286r; }); })}))}; invoke(t166283, NM(162), SITE(109002), t166284, uint32_t(2)); }); });
}
}
Value low9_73076 = Value(function(w12112, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_73075), 0)}, 2)); Value c0_73077 = get(K_73071, NM(110), SITE(109003));
(void)({ const Value t166289 = c0_73077; invoke(t166289, NM(54), SITE(109004), nullptr, uint32_t(0)); });
(void)({ const Value t166290 = c0_73077; ({ const Value t166291[] = {Value(1.0), Value((-num(get(l_73075->v, NM(117), SITE(109005))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t166294 = ({ Value t166292 = get(l_73075->v, NM(117), SITE(109006)); (num(t166292) * num(get(T4_73073, NM(90), SITE(109007)))); }); (t166294 - ({ Value t166293 = get(l_73075->v, NM(616), SITE(109008)); (num(t166293) * num(get(T4_73073, NM(200), SITE(109009)))); })); }))}; invoke(t166290, NM(1477), SITE(109010), t166291, uint32_t(6)); }); });
(void)({ const Value t166295[] = {K_73071, i_73072, T4_73073, low9_73076}; call(G.line3_2924, undefined, t166295, uint32_t(4)); });
(void)({ const Value t166296 = c0_73077; invoke(t166296, NM(61), SITE(109011), nullptr, uint32_t(0)); });
return undefined;
}
// posts 94530
Value w12195(const Call& c) { (void)c;     Value K_73733 = c[0]; Value a2_73734 = c[1]; Value b_73735 = c[2]; Value z_73736 = c[3]; Value S37_73737 = c[4]; Value h0_73738 = c[5]; Value h1_73739 = c[6]; Value col_73740 = c[7]; Value w_73741 = c[8]; 
const Value t168254 = K_73733; needObject(t168254); Value c2_73742 = get(t168254, NM(110), SITE(110016)); Value PX_73743 = get(t168254, NM(268), SITE(110017)); Value PY_73744 = get(t168254, NM(269), SITE(110018)); Value world_73745 = get(t168254, NM(101), SITE(110019));
(void)({ const Value t168255 = c2_73742; invoke(t168255, NM(141), SITE(110020), nullptr, uint32_t(0)); });
{ Value X_73746 = Value((std::ceil((num(a2_73734) / num(S37_73737))) * num(S37_73737)));
for (; less(X_73746, b_73735, 2); (void)(X_73746 = add(X_73746, S37_73737))) {
{
Value x_73747 = ({ const Value t168257[] = {X_73746, z_73736}; call(PX_73743, undefined, t168257, uint32_t(2)); });
(void)({ const Value t168258 = c2_73742; ({ const Value t168259[] = {x_73747, ({ const Value t168260[] = {add(({ const Value t168261 = world_73745; ({ const Value t168262[] = {X_73746}; invoke(t168261, NM(344), SITE(110021), t168262, uint32_t(1)); }); }), h0_73738), z_73736}; call(PY_73744, undefined, t168260, uint32_t(2)); })}; invoke(t168258, NM(148), SITE(110022), t168259, uint32_t(2)); }); });
(void)({ const Value t168263 = c2_73742; ({ const Value t168264[] = {x_73747, ({ const Value t168265[] = {add(({ const Value t168266 = world_73745; ({ const Value t168267[] = {X_73746}; invoke(t168266, NM(344), SITE(110023), t168267, uint32_t(1)); }); }), h1_73739), z_73736}; call(PY_73744, undefined, t168265, uint32_t(2)); })}; invoke(t168263, NM(147), SITE(110024), t168264, uint32_t(2)); }); });
}
} }
(void)({ const Value t168268 = col_73740; set(c2_73742, NM(140), t168268, SITE(110025)); t168268; });
(void)({ const Value t168269 = w_73741; set(c2_73742, NM(144), t168269, SITE(110026)); t168269; });
(void)({ const Value t168270 = c2_73742; invoke(t168270, NM(145), SITE(110027), nullptr, uint32_t(0)); });
return undefined;
}
// vending 94768
Value w12222(const Call& c) { Globals& G = *now_; (void)c;     Value K_73841 = c[0]; Value q2_73842 = c[1]; Value T4_73843 = c[2]; 
Value P14_73844 = ({ const Value t168445[] = {K_73841, T4_73843}; call(G.at7_2945, undefined, t168445, uint32_t(2)); }); double n3_73845 = (1.0 + double(i32((num(({ const Value t168446 = T4_73843; ({ const Value t168447[] = {Value(1.0)}; invoke(t168446, NM(108), SITE(110113), t168447, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_73846 = ({ const Value t168448[] = {K_73841}; call(G.near6_2075, undefined, t168448, uint32_t(1)); }); const Value t168449 = K_73841; needObject(t168449); Value L2_73847 = get(t168449, NM(154), SITE(110114));
(void)({ const Value t168450 = T4_73843; ({ const Value t168451[] = {get(T4_73843, NM(0), SITE(110115)), get(T4_73843, NM(33), SITE(110116)), Value((n3_73845 * 0.7))}; invoke(t168450, NM(289), SITE(110117), t168451, uint32_t(3)); }); });
(void)({ const Value t168452 = P14_73844; ({ const Value t168453[] = {Value((((-n3_73845) * 0.55) - 0.1)), Value(0.0), Value(((n3_73845 * 1.1) + 0.2)), Value(0.08), ({ const Value t168454[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_73846, undefined, t168454, uint32_t(1)); })}; invoke(t168452, NM(212), SITE(110118), t168453, uint32_t(5)); }); });
{ double e_73848 = 0.0;
for (; (e_73848 < n3_73845); (e_73848 = (e_73848 + 1.0))) {
(void)({ double t168457 = (((-n3_73845) * 0.55) + (e_73848 * 1.1)); f3357(K_73841, P14_73844, Value(t168457), ({ Value t168456 = get(q2_73842, NM(92), SITE(110119)); add(t168456, Value(e_73848)); }), MISSING); });
} }
(void)({ const Value t168458 = P14_73844; ({ const Value t168459[] = {Value(((n3_73845 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t168460[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_73846, undefined, t168460, uint32_t(1)); })}; invoke(t168458, NM(212), SITE(110120), t168459, uint32_t(5)); }); });
(void)({ const Value t168461 = P14_73844; ({ const Value t168462[] = {Value(((n3_73845 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t168463[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_73846, undefined, t168463, uint32_t(1)); }), Value(false)}; invoke(t168461, NM(215), SITE(110121), t168462, uint32_t(5)); }); });
(void)({ const Value t168464 = P14_73844; ({ const Value t168465[] = {Value(((n3_73845 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t168466[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_73846, undefined, t168466, uint32_t(1)); }), Value(false)}; invoke(t168464, NM(215), SITE(110122), t168465, uint32_t(5)); }); });
if (less(({ const Value t168467[] = {K_73841}; call(G.eve3_2801, undefined, t168467, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t168468 = get(K_73841, NM(110), SITE(110123)); invoke(t168468, NM(54), SITE(110124), nullptr, uint32_t(0)); });
(void)({ const Value t168469 = get(K_73841, NM(110), SITE(110125)); ({ const Value t168470[] = {({ const Value t168471 = P14_73844; ({ const Value t168472[] = {Value(0.0)}; invoke(t168471, NM(90), SITE(110126), t168472, uint32_t(1)); }); }), ({ const Value t168473 = P14_73844; ({ const Value t168474[] = {Value((-0.05))}; invoke(t168473, NM(207), SITE(110127), t168474, uint32_t(1)); }); })}; invoke(t168469, NM(165), SITE(110128), t168470, uint32_t(2)); }); });
(void)({ const Value t168475 = get(K_73841, NM(110), SITE(110129)); ({ const Value t168476[] = {Value(1.0), Value(0.16)}; invoke(t168475, NM(137), SITE(110130), t168476, uint32_t(2)); }); });
(void)({ const Value t168477[] = {K_73841, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_73844, NM(200), SITE(110131))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t168478[] = {K_73841}; call(G.eve3_2801, undefined, t168478, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t168477, uint32_t(6)); });
(void)({ const Value t168479 = get(K_73841, NM(110), SITE(110132)); invoke(t168479, NM(61), SITE(110133), nullptr, uint32_t(0)); });
{ double e_73849 = 0.0;
for (; (e_73849 < 4.0); (e_73849 = (e_73849 + 1.0))) {
{
double a2_73850 = ({ double t168482 = ({ Value t168481 = get(K_73841, NM(105), SITE(110134)); (num(t168481) * (1.7 + (e_73849 * 0.3))); }); (t168482 + (e_73849 * 2.0)); });
(void)({ const Value t168483 = P14_73844; ({ const Value t168484[] = {Value((std::sin(a2_73850) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_73850 * 1.7) + e_73849))))), Value(0.03), ({ const Value t168485 = K_73841; ({ const Value t168486[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t168487[] = {K_73841}; call(G.eve3_2801, undefined, t168487, uint32_t(1)); }))))}; invoke(t168485, NM(198), SITE(110135), t168486, uint32_t(2)); }); }), Value(false)}; invoke(t168483, NM(215), SITE(110136), t168484, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t168488 = T4_73843; ({ const Value t168489[] = {Value(3.0)}; invoke(t168488, NM(108), SITE(110137), t168489, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t168490[] = {K_73841}; call(G.hourOf_2790, undefined, t168490, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t168491 = K_73841; ({ const Value t168492[] = {Value((num(get(q2_73842, NM(64), SITE(110138))) - 0.3)), Value((num(get(q2_73842, NM(88), SITE(110139))) - 0.3)), ({ Obj* t168493 = object(3); copyInto(t168493, ({ const Value t168494 = K_73841; ({ const Value t168495[] = {get(q2_73842, NM(92), SITE(110140))}; invoke(t168494, NM(330), SITE(110141), t168495, uint32_t(1)); }); })); t168493->put(NM(95), TX(647)); t168493->put(NM(96), Value(1.0)); Value{t168493}; })}; invoke(t168491, NM(107), SITE(110142), t168492, uint32_t(3)); }); });
}
return undefined;
}
// keitruckpark 94841
Value w12226(const Call& c) { Globals& G = *now_; (void)c;     Value K_73877 = c[0]; Value q2_73878 = c[1]; Value T4_73879 = c[2]; 
(void)({ const Value t168613[] = {K_73877, get(q2_73878, NM(64), SITE(110202)), get(q2_73878, NM(88), SITE(110203)), TX(2330), Value((less(({ const Value t168614 = T4_73879; ({ const Value t168615[] = {Value(1.0)}; invoke(t168614, NM(108), SITE(110204), t168615, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_73878, NM(92), SITE(110205))}; call(G.park3_2909, undefined, t168613, uint32_t(6)); });
Value P14_73880 = ({ const Value t168616[] = {K_73877, T4_73879}; call(G.at7_2945, undefined, t168616, uint32_t(2)); }); Value f3_73881 = ({ const Value t168617[] = {K_73877}; call(G.near6_2075, undefined, t168617, uint32_t(1)); });
{ double e_73882 = 0.0;
for (; (e_73882 < 3.0); (e_73882 = (e_73882 + 1.0))) {
(void)({ const Value t168619 = P14_73880; ({ const Value t168620[] = {Value((2.2 + (e_73882 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t168621[] = {({ Value t168622 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t168622, e_73882); })}; call(f3_73881, undefined, t168621, uint32_t(1)); })}; invoke(t168619, NM(212), SITE(110206), t168620, uint32_t(5)); }); });
} }
if (less(get(get(K_73877, NM(154), SITE(110207)), NM(231), SITE(110208)), Value(0.3), 1)) {
(void)({ const Value t168623 = K_73877; ({ const Value t168624[] = {Value((num(get(q2_73878, NM(64), SITE(110209))) - 2.4)), get(q2_73878, NM(88), SITE(110210)), ({ Obj* t168625 = object(6); copyInto(t168625, ({ const Value t168626 = K_73877; ({ const Value t168627[] = {get(q2_73878, NM(92), SITE(110211))}; invoke(t168626, NM(330), SITE(110212), t168627, uint32_t(1)); }); })); t168625->put(NM(125), Value(2.0)); t168625->put(NM(126), TX(7527)); t168625->put(NM(95), TX(615)); t168625->put(NM(96), Value(1.0)); t168625->put(NM(105), Value((num(get(K_73877, NM(105), SITE(110213))) * 0.3))); Value{t168625}; })}; invoke(t168623, NM(107), SITE(110214), t168624, uint32_t(3)); }); });
}
return undefined;
}
// function 95108
Value w12255(const Call& c) { (void)c;   const double n3_74087 = num(c.fn->held_()[0]); const Value K_74084 = c.fn->held_()[1]; const Value q2_74085 = c.fn->held_()[2];  Value X_74088 = c[0]; Value d_74089 = c[1]; Value u_74090 = c[2]; 
{ double j_74091 = 0.0;
for (; (j_74091 < n3_74087); (j_74091 = (j_74091 + 1.0))) {
(void)({ const Value t169245 = K_74084; ({ const Value t169246[] = {TX(8166), Value((num(X_74088) - ((num(d_74089) * j_74091) * 0.9))), get(q2_74085, NM(88), SITE(110581)), made(SHAPE(1824), {d_74089, Value(({ double t169247 = (num(u_74090) * 8.0); (t169247 + j_74091); })), TX(8167), TX(8168), Value((truthy(j_74091) ? 0.8 : 1.0))})}; invoke(t169245, NM(926), SITE(110582), t169246, uint32_t(4)); }); });
} }
return undefined;
}
// snow 96240
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value d_74783 = c[0]; 
Value l_74784 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_74785 = 1.0;
for (; ({ double t170982 = i_74785; less(Value(t170982), lengthOf(l_74784, SITE(111524)), 0); }); (i_74785 = (i_74785 + 1.0))) {
if (less(d_74783, element(element(l_74784, i_74785), 0.0), 2)) {
return ({ const Value t170983[] = {element(element(l_74784, (i_74785 - 1.0)), 1.0), element(element(l_74784, i_74785), 1.0), Value(({ double t170985 = (num(d_74783) - num(element(element(l_74784, (i_74785 - 1.0)), 0.0))); (t170985 / ({ Value t170984 = element(element(l_74784, i_74785), 0.0); (num(t170984) - num(element(element(l_74784, (i_74785 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t170983, uint32_t(3)); });
}
} }
return Value(320.0);
}
// function 96860
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_74803 = c[0]; Value d_74804 = c[1]; 
double k_74805 = Jround(num(d_74804));
if (!(k_74805 == G.bloomed_3020)) {
{
(void)(G.bloomed_3020 = k_74805);
double u_74806 = ({ Value t170998 = ({ const Value t170996[] = {Value(k_74805), Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t170996, uint32_t(3)); }); (num(t170998) * (1.0 - num(({ const Value t170997[] = {Value(k_74805), Value(284.0), Value(322.0)}; call(G.ease_28, undefined, t170997, uint32_t(3)); })))); });
for (Walk t170999(G.bloom3_3018); t170999.next();) { const Value t171000 = listOf(t170999.now()); Value r_74807 = element(t171000, 0.0); Value b_74808 = element(t171000, 1.0);
(void)({ const double t171001 = (num(b_74808) * u_74806); set(r_74807, NM(1270), Value(t171001), SITE(111526)); t171001; });
}
}
}
return ({ const Value t171002[] = {leaf4_74803, d_74804}; call(G.leaves2_3019, undefined, t171002, uint32_t(2)); });
}
// constructor 96878
Value w12400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_74809 = c[0]; 
(void)({ const Value t171003 = w_74809; set(self, NM(30), t171003, SITE(111527)); t171003; });
(void)({ const Value t171004 = self; ({ const Value t171005[] = {Value(0.0)}; invoke(t171004, NM(2905), SITE(111528), t171005, uint32_t(1)); }); });
return self;
}
// hue2 97239
Value w12427(const Call& c) { (void)c;   const Value K_74943 = c.fn->held_()[0]; const Value at14_74894 = c.fn->held_()[1];  Value q2_74946 = c[0]; 
return ({ const Value t171328 = K_74943; ({ const Value t171329[] = {({ const Value t171330 = K_74943; ({ const Value t171331[] = {get(at14_74894, NM(88), SITE(111795)), ({ const Value t171332 = get(K_74943, NM(154), SITE(111796)); ({ const Value t171333[] = {q2_74946}; invoke(t171332, NM(237), SITE(111797), t171333, uint32_t(1)); }); })}; invoke(t171330, NM(256), SITE(111798), t171331, uint32_t(2)); }); }), get(get(K_74943, NM(154), SITE(111799)), NM(63), SITE(111800)), Value((0.5 * (1.0 - num(get(get(K_74943, NM(154), SITE(111801)), NM(231), SITE(111802))))))}; invoke(t171328, NM(199), SITE(111803), t171329, uint32_t(3)); }); });
}
// grow 97394
Value w12445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t171441 = c[0]; if (t171441.undef()) t171441 = Value(3.0); Value most_75008 = t171441; 
double n3_75009 = 0.0;
while (truthy(({ const Value t171442 = lengthOf(get(self, NM(2908), SITE(111895)), SITE(111896)); !truthy(t171442) ? t171442 : Value(less(Value(n3_75009), most_75008, 0)); }))) {
{
Value q2_75010 = ({ const Value t171443 = get(self, NM(2908), SITE(111897)); invoke(t171443, NM(208), SITE(111898), nullptr, uint32_t(0)); });
(void)({ const Value t171444 = self; ({ const Value t171445[] = {q2_75010}; invoke(t171444, NM(831), SITE(111899), t171445, uint32_t(1)); }); });
(n3_75009 = (n3_75009 + 1.0));
}
}
if (truthy(n3_75009)) {
(void)({ const Value t171446 = get(self, NM(286), SITE(111900)); ({ const Value t171447[] = {get(self, NM(2387), SITE(111901))}; invoke(t171446, NM(2913), SITE(111902), t171447, uint32_t(1)); }); });
}
return Value(n3_75009);
}
// function 97531
Value w12454(const Call& c) { (void)c; Value self = c.self;    Value a2_75043 = c[0]; Value b_75044 = c[1]; Value side7_75045 = c[2]; 
Box* out8_75046 = box(Value(array()));
(void)({ const Value t171512 = self; ({ const Value t171513[] = {Value((num(add(a2_75043, b_75044)) / 2.0)), Value(function(w12455, "", 1, {a2_75043, b_75044, side7_75045, Value(reinterpret_cast<uint64_t>(out8_75046), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t171512, NM(1728), SITE(111963), t171513, uint32_t(4)); }); });
return out8_75046->v;
}
// build 98030
Value w12481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_75142 = c[0]; Value P14_75143 = c[1]; Value at14_75144 = c[2]; Value step4_75145 = c[3]; Value fine_75146 = c[4]; Value out8_75147 = c[5]; 
Value lines3_75148 = ({ const Value t171675 = self; ({ const Value t171676[] = {get(element(P14_75143, 0.0), NM(64), SITE(112085)), get(element(P14_75143, (num(lengthOf(P14_75143, SITE(112086))) - 1.0)), NM(64), SITE(112087))}; invoke(t171675, NM(183), SITE(112088), t171676, uint32_t(2)); }); });
if (!truthy(lengthOf(lines3_75148, SITE(112089)))) {
return undefined;
}
Value c2_75149 = get(self, NM(110), SITE(112090));
for (Walk t171677(lines3_75148); t171677.next();) { Value l_75150 = t171677.now();
{
Value w_75151 = get(l_75150, NM(271), SITE(112091)); Value o_75152 = get(l_75150, NM(373), SITE(112092));
{ double i_75161 = 0.0;
for (; ({ double t171679 = i_75161; (t171679 < (num(lengthOf(P14_75143, SITE(112093))) - 1.0)); }); (i_75161 = (i_75161 + 1.0))) {
{
Value a2_75162 = element(P14_75143, i_75161); Value b_75163 = element(P14_75143, (i_75161 + 1.0)); double ea_75164 = f12483(get(a2_75162, NM(64), SITE(112094)), l_75150); double eb_75165 = f12483(get(b_75163, NM(64), SITE(112095)), l_75150);
if ((Jmax(ea_75164, eb_75165) < (-78.0))) {
continue;
}
Value A3_75166 = ({ const Value t171680 = self; ({ const Value t171681[] = {l_75150, get(a2_75162, NM(64), SITE(112096))}; invoke(t171680, NM(6), SITE(112097), t171681, uint32_t(2)); }); }); Value B12_75167 = ({ const Value t171682 = self; ({ const Value t171683[] = {l_75150, get(b_75163, NM(64), SITE(112098))}; invoke(t171682, NM(6), SITE(112099), t171683, uint32_t(2)); }); }); Value ga_75168 = ({ const Value t171684 = self; ({ const Value t171685[] = {l_75150, get(a2_75162, NM(64), SITE(112100)), TX(2083)}; invoke(t171684, NM(6), SITE(112101), t171685, uint32_t(3)); }); }); Value gb_75169 = ({ const Value t171686 = self; ({ const Value t171687[] = {l_75150, get(b_75163, NM(64), SITE(112102)), TX(2083)}; invoke(t171686, NM(6), SITE(112103), t171687, uint32_t(3)); }); }); double da_75170 = (num(A3_75166) - num(ga_75168)); double db5_75171 = (num(B12_75167) - num(gb_75169));
if ((Jmin(ea_75164, eb_75165) > (-8.0))) {
{
if (truthy(({ const Value t171688 = get(l_75150, NM(113), SITE(112104)); truthy(t171688) ? t171688 : Value((Jmax(da_75170, db5_75171) > 6.5)); }))) {
{
double t_75183 = 1.7;
(void)({ Value t171689 = add(o_75152, w_75151); double t171690 = (num(A3_75166) - t_75183); Value t171691 = listed({add(o_75152, w_75151), A3_75166}); Value t171692 = add(o_75152, w_75151); double t171693 = (num(B12_75167) - t_75183); Value t171694 = listed({add(o_75152, w_75151), B12_75167}); f12487(t171689, Value(t171690), t171691, t171692, Value(t171693), t171694, get(l_75150, NM(317), SITE(112105)), MISSING, L2_75142, at14_75144, a2_75162, b_75163, o_75152); });
(void)({ Value t171695 = add(o_75152, w_75151); Value t171696 = listed({add(o_75152, w_75151), add(A3_75166, Value((truthy(get(l_75150, NM(113), SITE(112106))) ? 1.0 : 0.5)))}); Value t171697 = add(o_75152, w_75151); Value t171698 = listed({add(o_75152, w_75151), add(B12_75167, Value((truthy(get(l_75150, NM(113), SITE(112107))) ? 1.0 : 0.5)))}); f12487(t171695, A3_75166, t171696, t171697, B12_75167, t171698, f12484(get(l_75150, NM(317), SITE(112108)), 1.08), MISSING, L2_75142, at14_75144, a2_75162, b_75163, o_75152); });
(void)({ double t171699 = (num(o_75152) - num(w_75151)); double t171700 = (num(A3_75166) - t_75183); Value t171701 = listed({add(o_75152, w_75151), Value((num(A3_75166) - t_75183))}); double t171702 = (num(o_75152) - num(w_75151)); double t171703 = (num(B12_75167) - t_75183); Value t171704 = listed({add(o_75152, w_75151), Value((num(B12_75167) - t_75183))}); f12487(Value(t171699), Value(t171700), t171701, Value(t171702), Value(t171703), t171704, f12484(get(l_75150, NM(317), SITE(112109)), 0.48), MISSING, L2_75142, at14_75144, a2_75162, b_75163, o_75152); });
(void)({ Value t171705 = add(o_75152, w_75151); Value t171706 = listed({Value((num(o_75152) - num(w_75151))), A3_75166}); Value t171707 = add(o_75152, w_75151); Value t171708 = listed({Value((num(o_75152) - num(w_75151))), B12_75167}); f12487(t171705, A3_75166, t171706, t171707, B12_75167, t171708, f12482(G.STONE4_3069, c2_75149), 0.0, L2_75142, at14_75144, a2_75162, b_75163, o_75152); });
(void)({ double t171709 = (num(o_75152) - num(w_75151)); Value t171710 = listed({Value((num(o_75152) - num(w_75151))), add(A3_75166, Value((truthy(get(l_75150, NM(113), SITE(112110))) ? 1.0 : 0.5)))}); double t171711 = (num(o_75152) - num(w_75151)); Value t171712 = listed({Value((num(o_75152) - num(w_75151))), add(B12_75167, Value((truthy(get(l_75150, NM(113), SITE(112111))) ? 1.0 : 0.5)))}); f12487(Value(t171709), A3_75166, t171710, Value(t171711), B12_75167, t171712, f12484(get(l_75150, NM(317), SITE(112112)), 0.8), MISSING, L2_75142, at14_75144, a2_75162, b_75163, o_75152); });
if (((Jmod(Jround(num(get(a2_75162, NM(64), SITE(112113)))), 40.0) == 0.0) && ({ Value t171714 = get(a2_75162, NM(64), SITE(112114)); less(t171714, Value(({ Value t171713 = get(l_75150, NM(64), SITE(112115)); (num(t171713) - num(get(l_75150, NM(321), SITE(112116)))); })), 1); }))) {
{
double h4_75184 = (1.5 + (truthy(get(l_75150, NM(113), SITE(112117))) ? 0.0 : 0.5)); double f3_75185 = (Jmin(num(ga_75168), num(A3_75166)) - 2.0); Value g_75186 = ({ const Value t171715[] = {a2_75162, Value(0.0), Value(0.0)}; call(at14_75144, undefined, t171715, uint32_t(3)); }); Value dx_75187 = ({ double t171718 = (-num(element(({ const Value t171716[] = {a2_75162, Value(0.0), Value(0.0)}; call(at14_75144, undefined, t171716, uint32_t(3)); }), 0.0))); add(Value(t171718), element(({ const Value t171717[] = {b_75163, Value(0.0), Value(0.0)}; call(at14_75144, undefined, t171717, uint32_t(3)); }), 0.0)); }); Value dz_75188 = ({ double t171720 = (-num(element(g_75186, 2.0))); add(Value(t171720), element(({ const Value t171719[] = {b_75163, Value(0.0), Value(0.0)}; call(at14_75144, undefined, t171719, uint32_t(3)); }), 2.0)); }); double n3_75189 = ({ const double t171721 = Jhypot(num(dx_75187), num(dz_75188)); truthy(t171721) ? t171721 : 1.0; });
for (Walk t171722((truthy(get(l_75150, NM(113), SITE(112118))) ? listed({Value(((-num(w_75151)) + 1.6)), Value((num(w_75151) - 1.6))}) : listed({Value(0.0)}))); t171722.next();) { Value m3_75192 = t171722.now();
{
double r_75193 = (truthy(get(l_75150, NM(113), SITE(112119))) ? (h4_75184 * 0.62) : (num(w_75151) * 0.86)); double x02_75194 = (num(add(o_75152, m3_75192)) - r_75193); Value x12_75195 = add(add(o_75152, m3_75192), Value(r_75193));
(void)({ const Value t171723 = L2_75142; ({ const Value t171724[] = {({ const Value t171725[] = {a2_75162, Value(x02_75194), Value(f3_75185)}; call(at14_75144, undefined, t171725, uint32_t(3)); }), ({ const Value t171726[] = {a2_75162, x12_75195, Value(f3_75185)}; call(at14_75144, undefined, t171726, uint32_t(3)); }), ({ const Value t171727[] = {a2_75162, x12_75195, Value((num(A3_75166) - t_75183))}; call(at14_75144, undefined, t171727, uint32_t(3)); }), ({ const Value t171728[] = {a2_75162, Value(x02_75194), Value((num(A3_75166) - t_75183))}; call(at14_75144, undefined, t171728, uint32_t(3)); }), f12484(get(l_75150, NM(317), SITE(112120)), 0.72), Value(3.0)}; invoke(t171723, NM(1605), SITE(112121), t171724, uint32_t(6)); }); });
(void)({ const Value t171729 = L2_75142; ({ const Value t171730[] = {({ const Value t171731[] = {a2_75162, x12_75195, Value(f3_75185)}; call(at14_75144, undefined, t171731, uint32_t(3)); }), f12488(({ const Value t171732[] = {a2_75162, x12_75195, Value(f3_75185)}; call(at14_75144, undefined, t171732, uint32_t(3)); }), dx_75187, n3_75189, dz_75188), f12488(({ const Value t171733[] = {a2_75162, x12_75195, Value((num(A3_75166) - t_75183))}; call(at14_75144, undefined, t171733, uint32_t(3)); }), dx_75187, n3_75189, dz_75188), ({ const Value t171734[] = {a2_75162, x12_75195, Value((num(A3_75166) - t_75183))}; call(at14_75144, undefined, t171734, uint32_t(3)); }), f12484(get(l_75150, NM(317), SITE(112122)), 0.92), Value(3.0)}; invoke(t171729, NM(1605), SITE(112123), t171730, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_75170, db5_75171) > (-0.6))) {
{
Value wa_75196 = add(w_75151, Value((Jmax(0.3, (da_75170 + 0.8)) * 1.5))); Value wb_75197 = add(w_75151, Value((Jmax(0.3, (db5_75171 + 0.8)) * 1.5))); Value C4_75198 = f12482(({ const Value t171735[] = {get(({ const Value t171736 = c2_75149; ({ const Value t171737[] = {get(a2_75162, NM(64), SITE(112124)), get(l_75150, NM(88), SITE(112125)), ga_75168, Value((-1.0))}; invoke(t171736, NM(1670), SITE(112126), t171737, uint32_t(4)); }); }), NM(110), SITE(112127)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3080, undefined, t171735, uint32_t(3)); }), c2_75149);
(void)({ Value t171738 = add(o_75152, wa_75196); double t171739 = (num(ga_75168) - 0.8); Value t171740 = listed({add(o_75152, w_75151), A3_75166}); Value t171741 = add(o_75152, wb_75197); double t171742 = (num(gb_75169) - 0.8); Value t171743 = listed({add(o_75152, w_75151), B12_75167}); f12487(t171738, Value(t171739), t171740, t171741, Value(t171742), t171743, f12484(C4_75198, 0.94), 0.0, L2_75142, at14_75144, a2_75162, b_75163, o_75152); });
(void)({ Value t171744 = add(o_75152, w_75151); Value t171745 = listed({Value((num(o_75152) - num(w_75151))), A3_75166}); Value t171746 = add(o_75152, w_75151); Value t171747 = listed({Value((num(o_75152) - num(w_75151))), B12_75167}); f12487(t171744, A3_75166, t171745, t171746, B12_75167, t171747, f12482(G.STONE4_3069, c2_75149), 0.0, L2_75142, at14_75144, a2_75162, b_75163, o_75152); });
(void)({ double t171748 = (num(o_75152) - num(w_75151)); Value t171749 = listed({Value((num(o_75152) - num(wa_75196))), Value((num(ga_75168) - 0.8))}); double t171750 = (num(o_75152) - num(w_75151)); Value t171751 = listed({Value((num(o_75152) - num(wb_75197))), Value((num(gb_75169) - 0.8))}); f12487(Value(t171748), A3_75166, t171749, Value(t171750), B12_75167, t171751, f12484(C4_75198, 0.84), 0.0, L2_75142, at14_75144, a2_75162, b_75163, o_75152); });
}
}
}
if (truthy(({ const Value t171752 = fine_75146; !truthy(t171752) ? t171752 : Value((Jmax(da_75170, db5_75171) > (-0.6))); }))) {
for (Walk t171753((less(w_75151, Value(4.0), 1) ? listed({Value(((-num(w_75151)) * 0.46)), Value((num(w_75151) * 0.46))}) : listed({Value(0.0)}))); t171753.next();) { Value m3_75199 = t171753.now();
for (Walk t171754(listed({Value((-0.72)), Value(0.72)})); t171754.next();) { Value e_75200 = t171754.now();
{
Value x_75201 = add(add(o_75152, m3_75199), e_75200);
(void)({ Value t171755 = add(x_75201, Value(0.07)); Value t171756 = add(A3_75166, Value(0.16)); Value t171757 = listed({Value((num(x_75201) - 0.07)), add(A3_75166, Value(0.16))}); Value t171758 = add(x_75201, Value(0.07)); Value t171759 = add(B12_75167, Value(0.16)); Value t171760 = listed({Value((num(x_75201) - 0.07)), add(B12_75167, Value(0.16))}); f12487(t171755, t171756, t171757, t171758, t171759, t171760, G.STEEL4_3068, MISSING, L2_75142, at14_75144, a2_75162, b_75163, o_75152); });
(void)({ Value t171761 = add(x_75201, Value(0.07)); Value t171762 = listed({add(x_75201, Value(0.07)), add(A3_75166, Value(0.16))}); Value t171763 = add(x_75201, Value(0.07)); Value t171764 = listed({add(x_75201, Value(0.07)), add(B12_75167, Value(0.16))}); f12487(t171761, A3_75166, t171762, t171763, B12_75167, t171764, f12484(G.STEEL4_3068, 0.7), MISSING, L2_75142, at14_75144, a2_75162, b_75163, o_75152); });
}
}
}
}
if (truthy(({ const Value t171766 = ({ const Value t171765 = get(l_75150, NM(1052), SITE(112128)); !truthy(t171765) ? t171765 : fine_75146; }); !truthy(t171766) ? t171766 : Value((Jmax(da_75170, db5_75171) > (-0.6))); }))) {
{
double x_75202 = ((num(o_75152) - num(w_75151)) + 0.5); double y_75203 = (truthy(get(l_75150, NM(113), SITE(112129))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_75162, NM(64), SITE(112130)))), 50.0) == 0.0)) {
{
(void)({ const Value t171767 = c2_75149; ({ const Value t171768[] = {L2_75142, ({ Obj* t171769 = object(2); copyInto(t171769, a2_75162); t171769->put(NM(186), A3_75166); Value{t171769}; }), at14_75144, Value(x_75202), Value(0.24), Value(y_75203), Value(0.2), G.POLE_3072}; invoke(t171767, NM(861), SITE(112131), t171768, uint32_t(8)); }); });
(void)({ const Value t171770 = c2_75149; ({ const Value t171771[] = {L2_75142, ({ Obj* t171772 = object(2); copyInto(t171772, a2_75162); t171772->put(NM(186), A3_75166); Value{t171772}; }), at14_75144, Value((x_75202 + (num(w_75151) * 0.62))), Value((num(w_75151) * 1.24)), Value(0.12), Value(0.1), G.POLE_3072, Value((y_75203 - 0.5))}; invoke(t171770, NM(861), SITE(112132), t171771, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_75164), std::fabs(eb_75165)) < 76.0)) {
{
double ra_75205 = f12489(ea_75164); double rb_75206 = f12489(eb_75165);
if (((ra_75205 + rb_75206) > 0.0)) {
{
double high4_75208 = (truthy(get(l_75150, NM(113), SITE(112133))) ? 24.0 : 13.0); Value R3_75209 = add(w_75151, Value(24.0)); Value C4_75210 = ({ const Value t171773 = c2_75149; ({ const Value t171774[] = {get(a2_75162, NM(64), SITE(112134))}; invoke(t171773, NM(1393), SITE(112135), t171774, uint32_t(1)); }); });
{ double j_75216 = 0.0;
for (; (j_75216 < 6.0); (j_75216 = (j_75216 + 1.0))) {
{
const Value t171776 = listOf(f12490(ra_75205, ga_75168, j_75216, o_75152, R3_75209, high4_75208)); Value x02_75217 = element(t171776, 0.0); Value y02_75218 = element(t171776, 1.0); const Value t171777 = listOf(f12490(ra_75205, ga_75168, (j_75216 + 1.0), o_75152, R3_75209, high4_75208)); Value x12_75219 = element(t171777, 0.0); Value y12_75220 = element(t171777, 1.0); const Value t171778 = listOf(f12490(rb_75206, gb_75169, j_75216, o_75152, R3_75209, high4_75208)); Value u0_75221 = element(t171778, 0.0); Value v0_75222 = element(t171778, 1.0); const Value t171779 = listOf(f12490(rb_75206, gb_75169, (j_75216 + 1.0), o_75152, R3_75209, high4_75208)); Value u1_75223 = element(t171779, 0.0); Value v1_75224 = element(t171779, 1.0);
(void)({ const Value t171780 = L2_75142; ({ const Value t171781[] = {({ const Value t171782[] = {a2_75162, x02_75217, y02_75218}; call(at14_75144, undefined, t171782, uint32_t(3)); }), ({ const Value t171783[] = {b_75163, u0_75221, v0_75222}; call(at14_75144, undefined, t171783, uint32_t(3)); }), ({ const Value t171784[] = {b_75163, u1_75223, v1_75224}; call(at14_75144, undefined, t171784, uint32_t(3)); }), ({ const Value t171785[] = {a2_75162, x12_75219, y12_75220}; call(at14_75144, undefined, t171785, uint32_t(3)); }), f12482(f12484(C4_75210, (0.8 + (0.1 * j_75216))), c2_75149), Value(4.0), listed({Value(Jmod(num(get(a2_75162, NM(64), SITE(112136))), 4000.0)), Value((num(y02_75218) * 3.0))}), listed({Value(Jmod(num(get(b_75163, NM(64), SITE(112137))), 4000.0)), Value((num(v0_75222) * 3.0))}), listed({Value(Jmod(num(get(b_75163, NM(64), SITE(112138))), 4000.0)), Value((num(v1_75224) * 3.0))}), listed({Value(Jmod(num(get(a2_75162, NM(64), SITE(112139))), 4000.0)), Value((num(y12_75220) * 3.0))})}; invoke(t171780, NM(1605), SITE(112140), t171781, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_75146)) {
{
Value h4_75225 = Value(array());
{ Value X_75226 = get(element(P14_75143, 0.0), NM(64), SITE(112141));
for (; ({ Value t171788 = X_75226; less(t171788, add(get(element(P14_75143, (num(lengthOf(P14_75143, SITE(112142))) - 1.0)), NM(64), SITE(112143)), Value(0.1)), 2); }); (void)(X_75226 = ({ Value t171786 = X_75226; add(t171786, Value(G.PACE2_3078)); }))) {
(void)({ const Value t171789 = h4_75225; ({ const Value t171790[] = {({ const Value t171791 = self; ({ const Value t171792[] = {l_75150, X_75226}; invoke(t171791, NM(6), SITE(112144), t171792, uint32_t(2)); }); })}; invoke(t171789, NM(5), SITE(112145), t171790, uint32_t(1)); }); });
} }
(void)({ const Value t171793 = get(out8_75147, NM(419), SITE(112146)); ({ const Value t171794[] = {made(SHAPE(605), {TX(2191), get(element(P14_75143, 0.0), NM(64), SITE(112147)), Value(true), Value(true), made(SHAPE(1843), {Value(true), get(l_75150, NM(64), SITE(112148)), get(l_75150, NM(88), SITE(112149)), get(l_75150, NM(86), SITE(112150)), get(l_75150, NM(149), SITE(112151)), get(l_75150, NM(373), SITE(112152)), get(l_75150, NM(321), SITE(112153)), get(l_75150, NM(271), SITE(112154)), h4_75225})})}; invoke(t171793, NM(5), SITE(112155), t171794, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// parasol 99025
Value w12553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75612 = c[0]; Value d_75613 = c[1]; Value c2_75614 = c[2]; Value t172301 = c[3]; if (t172301.undef()) t172301 = Value(2.3); Value y_75615 = t172301; Value t172302 = c[4]; if (t172302.undef()) t172302 = Value(1.35); Value r_75616 = t172302; 
(void)({ const Value t172303 = self; ({ const Value t172304[] = {X_75612, d_75613}; invoke(t172303, NM(6), SITE(112482), t172304, uint32_t(2)); }); });
(void)({ const Value t172305 = self; ({ const Value t172306[] = {X_75612, d_75613, Value(0.0), add(y_75615, Value(0.35)), Value(0.05), get(G.C2_3128, NM(307), SITE(112483))}; invoke(t172305, NM(440), SITE(112484), t172306, uint32_t(6)); }); });
for (Walk t172307(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t172307.next();) { const Value t172308 = listOf(t172307.now()); Value a2_75617 = element(t172308, 0.0); Value b_75618 = element(t172308, 1.0); Value q2_75619 = element(t172308, 2.0);
(void)({ const Value t172309 = self; ({ const Value t172310[] = {listed({listed({add(X_75612, Value((num(a2_75617) * num(r_75616)))), y_75615, Value((num(d_75613) - 0.5))}), listed({add(X_75612, Value((num(b_75618) * num(r_75616)))), y_75615, Value((num(d_75613) - 0.5))}), listed({add(X_75612, Value((num(b_75618) * 0.06))), add(y_75615, Value(0.5)), d_75613}), listed({add(X_75612, Value((num(a2_75617) * 0.06))), add(y_75615, Value(0.5)), d_75613})}), ({ const Value t172311[] = {c2_75614, q2_75619}; call(G.dim5_3127, undefined, t172311, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t172309, NM(625), SITE(112485), t172310, uint32_t(4)); }); });
}
return undefined;
}
// speakers 99069
Value w12560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75647 = c[0]; Value d_75648 = c[1]; Value t172371 = c[2]; if (t172371.undef()) t172371 = Value(3.0); Value n3_75649 = t172371; 
(void)({ const Value t172372 = self; ({ const Value t172373[] = {X_75647, d_75648}; invoke(t172372, NM(6), SITE(112521), t172373, uint32_t(2)); }); });
{ double i_75650 = 0.0;
for (; less(Value(i_75650), n3_75649, 0); (i_75650 = (i_75650 + 1.0))) {
{
double y_75651 = (i_75650 * 1.02);
(void)({ const Value t172375 = self; ({ const Value t172376[] = {X_75647, add(X_75647, Value(1.2)), d_75648, add(d_75648, Value(0.9)), Value(y_75651), Value((y_75651 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t172375, NM(212), SITE(112522), t172376, uint32_t(7)); }); });
(void)({ const Value t172377 = self; ({ const Value t172378[] = {add(X_75647, Value(0.6)), Value((y_75651 + 0.4)), Value(0.34), Value((num(d_75648) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t172377, NM(215), SITE(112523), t172378, uint32_t(5)); }); });
(void)({ const Value t172379 = self; ({ const Value t172380[] = {add(X_75647, Value(0.6)), Value((y_75651 + 0.82)), Value(0.11), Value((num(d_75648) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t172379, NM(215), SITE(112524), t172380, uint32_t(5)); }); });
}
} }
return undefined;
}
// P14 100428
Value f12642(Value L2_76050, Value col_76051, double al_76052, Value c2_76039, double k_76044) { 
(void)({ const double t173552 = al_76052; set(c2_76039, NM(163), Value(t173552), SITE(113214)); t173552; });
(void)({ const Value t173553 = col_76051; set(c2_76039, NM(49), t173553, SITE(113215)); t173553; });
(void)({ const Value t173554 = c2_76039; invoke(t173554, NM(141), SITE(113216), nullptr, uint32_t(0)); });
for (Walk t173555(L2_76050); t173555.next();) { Value o_76053 = t173555.now();
{
(void)({ const Value t173556 = o_76053; ({ const Value t173557[] = {Value(function(w12643, "", 2, {c2_76039, Value(k_76044)}, 2))}; invoke(t173556, NM(12), SITE(113217), t173557, uint32_t(1)); }); });
(void)({ const Value t173558 = c2_76039; invoke(t173558, NM(146), SITE(113218), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t173559 = c2_76039; invoke(t173559, NM(143), SITE(113219), nullptr, uint32_t(0)); });
(void)({ const double t173560 = 1.0; set(c2_76039, NM(163), Value(t173560), SITE(113220)); t173560; });
return undefined;
}
// add10 100503
Value f12655(Value d_76137, double i_76138, Value q2_76139, Value h4_76140, Value col_76141, double sway_76142, Value w_76089, Value s2_76115, Value side7_76113, Value all6_76099, Value cut3_76128, Value sc_76083, Value out8_76084, Box* p_76127, Value D9_76085) { Globals& G = *now_; if (missing(sway_76142)) sway_76142 = 1.0; 
if (!truthy(q2_76139)) {
return undefined;
}
Value e_76143 = f12654(d_76137, (num(({ const Value t173757[] = {get(w_76089, NM(86), SITE(113364)), Value((6100.0 + i_76138)), s2_76115, side7_76113}; call(G.hash_29, undefined, t173757, uint32_t(4)); })) - 0.5), cut3_76128, sc_76083, s2_76115, out8_76084, p_76127, side7_76113, D9_76085);
if (truthy(e_76143)) {
(void)({ const Value t173758 = all6_76099; ({ const Value t173759[] = {listed({s2_76115, d_76137, e_76143, q2_76139, h4_76140, col_76141, Value(sway_76142), Value(less(({ const Value t173760[] = {get(w_76089, NM(86), SITE(113365)), Value((6120.0 + i_76138)), s2_76115}; call(G.hash_29, undefined, t173760, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t173758, NM(5), SITE(113366), t173759, uint32_t(1)); }); });
}
return undefined;
}
// add10 100750
Value w12698(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_76287 = c.fn->held_()[0]; const Value S03_76283 = c.fn->held_()[1]; const Value S110_76284 = c.fn->held_()[2]; const Value out8_76278 = c.fn->held_()[3];  Value q2_76357 = c[0]; Value a2_76358 = c[1]; Value b_76359 = c[2]; 
Value A3_76360 = ({ const Value t174033 = self; ({ const Value t174034[] = {q2_76357}; invoke(t174033, NM(1147), SITE(113625), t174034, uint32_t(1)); }); });
if (!truthy(({ const Value t174035 = sheets2_76287; ({ const Value t174036[] = {A3_76360}; invoke(t174035, NM(10), SITE(113626), t174036, uint32_t(1)); }); }))) {
{
(void)({ const Value t174037 = sheets2_76287; ({ const Value t174038[] = {A3_76360}; invoke(t174037, NM(437), SITE(113627), t174038, uint32_t(1)); }); });
({ const Value t174039 = A3_76360; const Value t174041 = get(t174039, NM(2950), SITE(113628)); const double t174042 = (num(t174041) + 1.0); set(t174039, NM(2950), Value(t174042), SITE(113629)); t174042; });
}
}
{ double k_76361 = std::floor((Jmax(num(a2_76358), num(S03_76283)) / G.CHUNK_3188));
for (; (({ double t174044 = k_76361; (t174044 * G.CHUNK_3188); }) < Jmin(num(b_76359), num(S110_76284))); (k_76361 = (k_76361 + 1.0))) {
(void)({ const Value t174045 = get(out8_76278, NM(419), SITE(113630)); ({ const Value t174046[] = {made(SHAPE(1862), {TX(8260), Value(true), A3_76360, Value(k_76361), Value((({ double t174047 = k_76361; (t174047 * G.CHUNK_3188); }) + 50.0)), ({ const Value t174048 = get(out8_76278, NM(73), SITE(113631)); ({ const Value t174049[] = {Value(function(w12699, "", 1, {}, 2))}; invoke(t174048, NM(4), SITE(113632), t174049, uint32_t(1)); }); })})}; invoke(t174045, NM(5), SITE(113633), t174046, uint32_t(1)); }); });
} }
return undefined;
}
// function 100970
Value w12766(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_76610 = c.fn->held_()[0]; const Value S110_76611 = c.fn->held_()[1]; const Value F6_76603 = c.fn->held_()[2]; const Value r0_76618 = c.fn->held_()[3]; const Value L2_76602 = c.fn->held_()[4]; const Value pt_76604 = c.fn->held_()[5]; const double l0_76617 = num(c.fn->held_()[6]); const double H6_76614 = num(c.fn->held_()[7]); const Value fine_76608 = c.fn->held_()[8]; const Value sc_76601 = c.fn->held_()[9]; const Value at14_76619 = c.fn->held_()[10]; const bool glass3_76616 = truthy(c.fn->held_()[11]); const Value q2_76600 = c.fn->held_()[12];  Value g_76663 = c[0]; Value n3_76664 = c[1]; 
if ((less(g_76663, S03_76610, 0) || less(g_76663, S110_76611, 3))) {
return undefined;
}
Value f3_76665 = ({ const Value t174516[] = {Value((num(g_76663) - 0.6))}; call(F6_76603, undefined, t174516, uint32_t(1)); }); Value e_76666 = ({ const Value t174517[] = {add(g_76663, Value(0.6))}; call(F6_76603, undefined, t174517, uint32_t(1)); }); double jl_76667 = (-7.7); Value jr_76668 = add(get(f3_76665, NM(1650), SITE(113821)), Value(0.7)); double G15_76669 = 5.6; Value c2_76670 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_76671 = f12753(f3_76665);
for (Walk t174518(listed({listed({f3_76665, Value(1.0)}), listed({e_76666, Value(0.94)})})); t174518.next();) { const Value t174519 = listOf(t174518.now()); Value p_76673 = element(t174519, 0.0); Value s2_76674 = element(t174519, 1.0);
{

(void)f12767(Value(l0_76617), Value(jl_76667), 0.0, H6_76614, c2_76670, L2_76602, pt_76604, p_76673, s2_76674);
(void)f12767(jr_76668, rr2_76671, 0.0, H6_76614, c2_76670, L2_76602, pt_76604, p_76673, s2_76674);
(void)f12767(Value(jl_76667), jr_76668, G15_76669, H6_76614, listed({Value(78.0), Value(84.0), Value(90.0)}), L2_76602, pt_76604, p_76673, s2_76674);
}
}
for (Walk t174520(listed({listed({Value(jl_76667), Value(0.0), Value(jl_76667), Value(G15_76669), Value(0.7)}), listed({jr_76668, Value(0.0), jr_76668, Value(G15_76669), Value(0.62)}), listed({Value(jl_76667), Value(G15_76669), jr_76668, Value(G15_76669), Value(0.42)})})); t174520.next();) { const Value t174521 = listOf(t174520.now()); Value x02_76681 = element(t174521, 0.0); Value y02_76682 = element(t174521, 1.0); Value x12_76683 = element(t174521, 2.0); Value y12_76684 = element(t174521, 3.0); Value s2_76685 = element(t174521, 4.0);
(void)({ const Value t174522 = L2_76602; ({ const Value t174523[] = {({ const Value t174524[] = {f3_76665, x02_76681, y02_76682}; call(pt_76604, undefined, t174524, uint32_t(3)); }), ({ const Value t174525[] = {e_76666, x02_76681, y02_76682}; call(pt_76604, undefined, t174525, uint32_t(3)); }), ({ const Value t174526[] = {e_76666, x12_76683, y12_76684}; call(pt_76604, undefined, t174526, uint32_t(3)); }), ({ const Value t174527[] = {f3_76665, x12_76683, y12_76684}; call(pt_76604, undefined, t174527, uint32_t(3)); }), ({ const Value t174528[] = {c2_76670, s2_76685}; call(G.dim6_3191, undefined, t174528, uint32_t(2)); }), Value(18.0)}; invoke(t174522, NM(1605), SITE(113822), t174523, uint32_t(6)); }); });
}

(void)f12768((-0.9), 0.9, jl_76667, jr_76668, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_76603, g_76663, L2_76602, pt_76604);
(void)f12768((-0.33), 0.33, jl_76667, jr_76668, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_76603, g_76663, L2_76602, pt_76604);
if (truthy(fine_76608)) {
{
{ double x_76694 = jl_76667;
for (; ({ double t174530 = x_76694; (t174530 < (num(jr_76668) - 0.3)); }); (void)(x_76694 = (x_76694 + 1.2))) {
{
(void)({ double t174531 = x_76694; double t174532 = Jmin(num(jr_76668), (x_76694 + 0.6)); f12768((-0.9), (-0.5), t174531, Value(t174532), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_76603, g_76663, L2_76602, pt_76604); });
(void)({ double t174533 = Jmin(num(jr_76668), (x_76694 + 0.6)); double t174534 = Jmin(num(jr_76668), (x_76694 + 1.2)); f12768(0.5, 0.9, t174533, Value(t174534), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_76603, g_76663, L2_76602, pt_76604); });
}
} }
}
}
(void)({ const Value t174535 = sc_76601; ({ const Value t174536[] = {L2_76602, ({ const Value t174537[] = {Value((num(g_76663) - 0.98))}; call(F6_76603, undefined, t174537, uint32_t(1)); }), at14_76619, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t174535, NM(861), SITE(113823), t174536, uint32_t(10)); }); });
(void)({ const Value t174538 = sc_76601; ({ const Value t174539[] = {L2_76602, ({ const Value t174540[] = {Value((num(g_76663) - 0.9))}; call(F6_76603, undefined, t174540, uint32_t(1)); }), at14_76619, Value((num(jr_76668) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t174538, NM(861), SITE(113824), t174539, uint32_t(10)); }); });
if (glass3_76616) {
{
double h1_76695 = 9.9; double lo_76696 = (-8.85); Value ro_76697 = add(get(f3_76665, NM(1650), SITE(113825)), Value(1.85)); Value p_76698 = ({ const Value t174541[] = {Value((num(g_76663) - 1.5))}; call(F6_76603, undefined, t174541, uint32_t(1)); }); Value r_76699 = ({ const Value t174542[] = {add(g_76663, Value(1.5))}; call(F6_76603, undefined, t174542, uint32_t(1)); }); Value W8_76700 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t174543(listed({p_76698, r_76699})); t174543.next();) { Value m3_76705 = t174543.now();
{
(void)({ Value t174544 = listed({m3_76705, Value(lo_76696), Value(7.6)}); f12769(t174544, listed({m3_76705, ro_76697}), W8_76700, L2_76602, pt_76604, h1_76695); });
(void)({ const Value t174545 = L2_76602; ({ const Value t174546[] = {({ const Value t174547[] = {m3_76705, Value(lo_76696), Value((-1.6))}; call(pt_76604, undefined, t174547, uint32_t(3)); }), ({ const Value t174548[] = {m3_76705, Value((lo_76696 + 0.32)), Value((-1.6))}; call(pt_76604, undefined, t174548, uint32_t(3)); }), ({ const Value t174549[] = {m3_76705, Value((lo_76696 + 0.32)), Value(7.7)}; call(pt_76604, undefined, t174549, uint32_t(3)); }), ({ const Value t174550[] = {m3_76705, Value(lo_76696), Value(7.7)}; call(pt_76604, undefined, t174550, uint32_t(3)); }), W8_76700, Value(3.0)}; invoke(t174545, NM(1605), SITE(113826), t174546, uint32_t(6)); }); });
(void)({ const Value t174551 = L2_76602; ({ const Value t174552[] = {({ const Value t174553[] = {m3_76705, Value((num(ro_76697) - 0.32)), Value((-1.6))}; call(pt_76604, undefined, t174553, uint32_t(3)); }), ({ const Value t174554[] = {m3_76705, ro_76697, Value((-1.6))}; call(pt_76604, undefined, t174554, uint32_t(3)); }), ({ const Value t174555[] = {m3_76705, ro_76697, Value(7.7)}; call(pt_76604, undefined, t174555, uint32_t(3)); }), ({ const Value t174556[] = {m3_76705, Value((num(ro_76697) - 0.32)), Value(7.7)}; call(pt_76604, undefined, t174556, uint32_t(3)); }), W8_76700, Value(3.0)}; invoke(t174551, NM(1605), SITE(113827), t174552, uint32_t(6)); }); });
}
}
(void)({ Value t174558 = listed({p_76698, Value(lo_76696), Value((-1.6))}); Value t174559 = listed({r_76699, Value(lo_76696)}); f12769(t174558, t174559, ({ const Value t174557[] = {W8_76700, Value(0.84)}; call(G.dim6_3191, undefined, t174557, uint32_t(2)); }), L2_76602, pt_76604, h1_76695); });
(void)({ Value t174561 = listed({p_76698, ro_76697, Value((-1.6))}); Value t174562 = listed({r_76699, ro_76697}); f12769(t174561, t174562, ({ const Value t174560[] = {W8_76700, Value(0.74)}; call(G.dim6_3191, undefined, t174560, uint32_t(2)); }), L2_76602, pt_76604, h1_76695); });
(void)({ const Value t174563 = L2_76602; ({ const Value t174564[] = {({ const Value t174565[] = {p_76698, Value(lo_76696), Value(h1_76695)}; call(pt_76604, undefined, t174565, uint32_t(3)); }), ({ const Value t174566[] = {p_76698, ro_76697, Value(h1_76695)}; call(pt_76604, undefined, t174566, uint32_t(3)); }), ({ const Value t174567[] = {r_76699, ro_76697, Value(h1_76695)}; call(pt_76604, undefined, t174567, uint32_t(3)); }), ({ const Value t174568[] = {r_76699, Value(lo_76696), Value(h1_76695)}; call(pt_76604, undefined, t174568, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t174563, NM(1605), SITE(113828), t174564, uint32_t(6)); }); });
for (Walk t174569(listed({p_76698, r_76699})); t174569.next();) { Value m3_76706 = t174569.now();
{
Value m22_76707 = ({ const Value t174570[] = {({ Value t174571 = get(m3_76706, NM(64), SITE(113829)); add(t174571, Value((equal(m3_76706, p_76698) ? (-0.03) : 0.03))); })}; call(F6_76603, undefined, t174570, uint32_t(1)); });
(void)({ const Value t174572 = L2_76602; ({ const Value t174573[] = {({ const Value t174574[] = {m22_76707, Value(lo_76696), Value(7.95)}; call(pt_76604, undefined, t174574, uint32_t(3)); }), ({ const Value t174575[] = {m22_76707, ro_76697, Value(7.95)}; call(pt_76604, undefined, t174575, uint32_t(3)); }), ({ const Value t174576[] = {m22_76707, ro_76697, Value(8.25)}; call(pt_76604, undefined, t174576, uint32_t(3)); }), ({ const Value t174577[] = {m22_76707, Value(lo_76696), Value(8.25)}; call(pt_76604, undefined, t174577, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t174572, NM(1605), SITE(113830), t174573, uint32_t(6)); }); });
}
}
if ((({ Value t174578 = get(q2_76600, NM(91), SITE(113831)); equal(t174578, Value((truthy(n3_76664) ? (-1.0) : 1.0))); }) && (equal(n3_76664, Value(0.0)) || equal(n3_76664, Value((num(lengthOf(get(q2_76600, NM(1564), SITE(113832)), SITE(113833))) - 1.0)))))) {
{
Value s2_76708 = (truthy(n3_76664) ? r_76699 : p_76698);
(void)({ const Value t174579 = sc_76601; ({ const Value t174580[] = {L2_76602, s2_76708, at14_76619, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_76695), Value(3.0)}; invoke(t174579, NM(861), SITE(113834), t174580, uint32_t(10)); }); });
(void)({ const Value t174581 = sc_76601; ({ const Value t174582[] = {L2_76602, s2_76708, at14_76619, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_76695), Value(3.0)}; invoke(t174581, NM(861), SITE(113835), t174582, uint32_t(10)); }); });
(void)({ const Value t174583 = L2_76602; ({ const Value t174584[] = {({ const Value t174585[] = {s2_76708, Value((-5.8)), Value(10.2)}; call(pt_76604, undefined, t174585, uint32_t(3)); }), ({ const Value t174586[] = {s2_76708, Value(0.6), Value(10.2)}; call(pt_76604, undefined, t174586, uint32_t(3)); }), ({ const Value t174587[] = {s2_76708, Value(0.6), Value(11.25)}; call(pt_76604, undefined, t174587, uint32_t(3)); }), ({ const Value t174588[] = {s2_76708, Value((-5.8)), Value(11.25)}; call(pt_76604, undefined, t174588, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t174583, NM(1605), SITE(113836), t174584, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// free 101383
Value w12886(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_77259 = c.fn->held_()[0];   
return ({ const Value t175272 = get(self, NM(286), SITE(114329)); ({ const Value t175273[] = {t_77259}; invoke(t175272, NM(908), SITE(114330), t175273, uint32_t(1)); }); });
}
// function 101676
Value w12929(const Call& c) { (void)c;      
return Value((-8.2));
}
// function 104759
Value w13126(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78114 = c.fn->held_()[0]; Box* j_78208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_78180 = c.fn->held_()[2];  Value v_78254 = c[0]; 
return Value((num(v_78254) * (0.93 + (0.13 * num(({ const Value t177352[] = {get(w_78114, NM(86), SITE(116085)), Value(84.0), j_78208->v, add(side7_78180, Value(1.0))}; call(G.hash_29, undefined, t177352, uint32_t(4)); }))))));
}
// u 105660
double f13301(Value m3_79268, Value c2_79257) { 
return ({ double t179143 = (num(m3_79268) - num(get(c2_79257, NM(304), SITE(117919)))); (t179143 / ({ Value t179142 = get(c2_79257, NM(610), SITE(117920)); (num(t179142) - num(get(c2_79257, NM(304), SITE(117921)))); })); });
}
Value w13301(const Call& c) { (void)c; const Value c2_79257 = c.fn->held_()[0]; return Value(f13301(c[0], c2_79257)); }
// shade8 105679
Value f13305(Value q3_79302, double f3_79303) { 
return listed({Value((num(element(q3_79302, 0.0)) * f3_79303)), Value((num(element(q3_79302, 1.0)) * f3_79303)), Value((num(element(q3_79302, 2.0)) * f3_79303))});
}
// line 106228
Value w13359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79552 = c[0]; Value w_79553 = c[1]; Value col_79554 = c[2]; Value a2_79555 = c[3]; 
Value c2_79556 = get(self, NM(110), SITE(118769));
(void)({ const Value t179944 = w_79553; set(c2_79556, NM(144), t179944, SITE(118770)); t179944; });
(void)({ const Value t179947 = ({ const Value t179945 = self; ({ const Value t179946[] = {col_79554, a2_79555}; invoke(t179945, NM(198), SITE(118771), t179946, uint32_t(2)); }); }); set(c2_79556, NM(140), t179947, SITE(118772)); t179947; });
(void)({ const Value t179948 = c2_79556; ({ const Value t179949[] = {p_79552}; invoke(t179948, NM(145), SITE(118773), t179949, uint32_t(1)); }); });
return undefined;
}
// nose 107782
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79824 = c[0]; 
(void)({ Value t180509 = ({ const Value t180508[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3412, undefined, t180508, uint32_t(4)); }); f4310(P14_79824, t180509, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180510 = P14_79824; ({ const Value t180511[] = {({ const Value t180512[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3414, undefined, t180512, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.7)}; invoke(t180510, NM(1753), SITE(118983), t180511, uint32_t(4)); }); });
(void)({ const Value t180513 = P14_79824; ({ const Value t180514[] = {TX(1838), ({ const Value t180515[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3412, undefined, t180515, uint32_t(4)); })}; invoke(t180513, NM(225), SITE(118984), t180514, uint32_t(2)); }); });
Value d_79825 = ({ const Value t180516[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180516, uint32_t(7)); });
(void)({ const Value t180517[] = {P14_79824, d_79825, Value(56.0), Value(69.0)}; call(G.hole2_3438, undefined, t180517, uint32_t(4)); });
(void)({ const Value t180518[] = {P14_79824, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2448), Value(0.8)}; call(G.slats_3437, undefined, t180518, uint32_t(8)); });
(void)({ const Value t180519 = P14_79824; ({ const Value t180520[] = {d_79825, Value(1.1), TX(2466), Value(0.8)}; invoke(t180519, NM(168), SITE(118985), t180520, uint32_t(4)); }); });
(void)({ const Value t180521[] = {P14_79824, ({ const Value t180522[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3415, undefined, t180522, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3438, undefined, t180521, uint32_t(4)); });
(void)({ const Value t180523 = P14_79824; ({ const Value t180524[] = {({ const Value t180525[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3414, undefined, t180525, uint32_t(4)); }), TX(1414)}; invoke(t180523, NM(76), SITE(118986), t180524, uint32_t(2)); }); });
(void)f4322(P14_79824, 70.0, 32.0, 3.5);
return undefined;
}
// first 108416
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79943 = c[0]; Value back4_79944 = c[1]; 
double x_79945 = (truthy(back4_79944) ? 1.0 : (-1.0));
(void)({ const Value t181132 = P14_79943; ({ const Value t181133[] = {({ const Value t181134[] = {Value(Jmin((76.0 * x_79945), (101.0 * x_79945))), Value(244.0), Value(Jmax((76.0 * x_79945), (101.0 * x_79945))), Value(257.0), Value(3.0)}; call(G.bx_3413, undefined, t181134, uint32_t(5)); }), TX(2466)}; invoke(t181132, NM(166), SITE(119161), t181133, uint32_t(2)); }); });
(void)({ const Value t181135 = P14_79943; ({ const Value t181136[] = {({ const Value t181137[] = {Value(Jmin((76.0 * x_79945), (101.0 * x_79945))), Value(244.0), Value(Jmax((76.0 * x_79945), (101.0 * x_79945))), Value(257.0), Value(3.0)}; call(G.bx_3413, undefined, t181137, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t181135, NM(168), SITE(119162), t181136, uint32_t(4)); }); });
return undefined;
}
// back 108498
Value w13487(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79970 = c[0]; 
(void)({ const Value t181225 = P14_79970; ({ const Value t181226[] = {({ const Value t181227[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3413, undefined, t181227, uint32_t(5)); }), Value(0.7), TX(2448), Value(0.45)}; invoke(t181225, NM(168), SITE(119184), t181226, uint32_t(4)); }); });
(void)({ const Value t181228[] = {P14_79970, ({ const Value t181229[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3413, undefined, t181229, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one5_3456, undefined, t181228, uint32_t(5)); });
(void)({ const Value t181230 = P14_79970; ({ const Value t181231[] = {({ const Value t181232[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3413, undefined, t181232, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t181230, NM(166), SITE(119185), t181231, uint32_t(3)); }); });
(void)({ const Value t181233 = P14_79970; ({ const Value t181234[] = {TX(8389), Value(1.2), TX(1414), Value(0.8)}; invoke(t181233, NM(168), SITE(119186), t181234, uint32_t(4)); }); });
(void)({ const Value t181235[] = {P14_79970, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3457, undefined, t181235, uint32_t(6)); });
(void)({ const Value t181236 = P14_79970; ({ const Value t181237[] = {({ const Value t181238[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3413, undefined, t181238, uint32_t(5)); }), TX(1406), Value(0.28)}; invoke(t181236, NM(166), SITE(119187), t181237, uint32_t(3)); }); });
(void)({ const Value t181239[] = {P14_79970, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_3476, undefined, t181239, uint32_t(6)); });
(void)({ const Value t181240[] = {P14_79970, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8390), Value(true), Value(2.0), TX(1413)}; call(G.lam_6156, undefined, t181240, uint32_t(6)); });
(void)({ const Value t181241[] = {P14_79970, Value(48.0), Value(70.0), TX(1413), Value(126.0), Value(118.0)}; call(G.bump2_6159, undefined, t181241, uint32_t(6)); });
(void)({ const Value t181242 = P14_79970; ({ const Value t181243[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t181242, NM(547), SITE(119188), t181243, uint32_t(4)); }); });
for (Walk t181244(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t181244.next();) { Value x_79971 = t181244.now();
(void)({ const Value t181245 = P14_79970; ({ const Value t181246[] = {({ const Value t181247[] = {Value((num(x_79971) - 3.0)), Value(355.0), add(x_79971, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3413, undefined, t181247, uint32_t(5)); }), TX(22)}; invoke(t181245, NM(166), SITE(119189), t181246, uint32_t(2)); }); });
}
(void)({ const Value t181248 = P14_79970; ({ const Value t181249[] = {({ const Value t181250[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3413, undefined, t181250, uint32_t(5)); }), TX(22)}; invoke(t181248, NM(76), SITE(119190), t181249, uint32_t(2)); }); });
(void)({ const Value t181251 = P14_79970; ({ const Value t181252[] = {TX(1411), ({ const Value t181253[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3413, undefined, t181253, uint32_t(5)); })}; invoke(t181251, NM(225), SITE(119191), t181252, uint32_t(2)); }); });
(void)({ const Value t181254 = P14_79970; ({ const Value t181255[] = {({ const Value t181256[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3413, undefined, t181256, uint32_t(5)); }), TX(1414)}; invoke(t181254, NM(166), SITE(119192), t181255, uint32_t(2)); }); });
(void)({ const Value t181257[] = {P14_79970, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3428, undefined, t181257, uint32_t(4)); });
return undefined;
}
// function 112158
Value w13763(const Call& c) { (void)c;   const Value P14_80637 = c.fn->held_()[0];   
return f4348(P14_80637, 134.0, 144.0, 70.0);
}
// lid 112174
Value w13764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80638 = c[0]; 
(void)({ const Value t185369 = P14_80638; ({ const Value t185370[] = {({ const Value t185371[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3413, undefined, t185371, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185369, NM(166), SITE(120453), t185370, uint32_t(3)); }); });
return undefined;
}
// draw 119498
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82462 = c[0]; 
Value c2_82463 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f14097(TX(11344), P14_82462, c2_82463);
(void)f14097(TX(11345), P14_82462, c2_82463);
(void)({ const Value t199250 = P14_82462; ({ const Value t199251[] = {TX(11346), Value(1.8), c2_82463, Value(1.0)}; invoke(t199250, NM(1753), SITE(125391), t199251, uint32_t(4)); }); });
(void)({ const Value t199252[] = {P14_82462, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3663, undefined, t199252, uint32_t(5)); });
(void)({ const Value t199253 = P14_82462; ({ const Value t199254[] = {({ const Value t199255[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3653, undefined, t199255, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199253, NM(166), SITE(125392), t199254, uint32_t(2)); }); });
(void)({ const Value t199256 = P14_82462; ({ const Value t199257[] = {({ const Value t199258[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3653, undefined, t199258, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t199256, NM(201), SITE(125393), t199257, uint32_t(4)); }); });
(void)({ const Value t199259 = P14_82462; ({ const Value t199260[] = {({ const Value t199261[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3653, undefined, t199261, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t199259, NM(168), SITE(125394), t199260, uint32_t(4)); }); });
{ double i_82466 = 0.0;
for (; (i_82466 < 6.0); (i_82466 = (i_82466 + 1.0))) {
{
double q2_82467 = (((30.0 + (i_82466 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t199263 = P14_82462; ({ const Value t199264[] = {({ const Value t199265[] = {Value((std::cos(q2_82467) * 5.0)), Value((std::sin(q2_82467) * 5.0)), Value(0.65)}; call(G.el_3653, undefined, t199265, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t199263, NM(166), SITE(125395), t199264, uint32_t(2)); }); });
}
} }
(void)({ const Value t199266 = P14_82462; ({ const Value t199267[] = {({ const Value t199268[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3653, undefined, t199268, uint32_t(3)); }), TX(1414)}; invoke(t199266, NM(166), SITE(125396), t199267, uint32_t(2)); }); });
(void)({ const Value t199269 = P14_82462; ({ const Value t199270[] = {({ const Value t199271[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3653, undefined, t199271, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t199269, NM(168), SITE(125397), t199270, uint32_t(4)); }); });
return undefined;
}
// q2 121575
Value f14167(Value p_83031, Value s2_83028) { 
return ({ const Value t202945 = p_83031; ({ const Value t202946[] = {Value(function(w14168, "", 1, {s2_83028}, 2))}; invoke(t202945, NM(41), SITE(126842), t202946, uint32_t(1)); }); });
}
// bonnet 123319
Value w14231(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83424 = c[0]; 
Value T4_83425 = ({ const Value t206221[] = {P14_83424}; call(G.top_3718, undefined, t206221, uint32_t(1)); }); Value N8_83426 = ({ const Value t206222[] = {TX(12698)}; call(G.shut_3569, undefined, t206222, uint32_t(1)); });
(void)({ const Value t206223 = P14_83424; ({ const Value t206224[] = {N8_83426, T4_83425}; invoke(t206223, NM(166), SITE(127986), t206224, uint32_t(2)); }); });
(void)({ const Value t206225 = P14_83424; ({ const Value t206226[] = {N8_83426, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.5), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206225, NM(201), SITE(127987), t206226, uint32_t(4)); }); });
(void)({ const Value t206227 = P14_83424; ({ const Value t206228[] = {({ const Value t206229[] = {TX(12699)}; call(G.run4_3570, undefined, t206229, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.5)}; invoke(t206227, NM(168), SITE(127988), t206228, uint32_t(4)); }); });
for (Walk t206230(listed({Value((-86.0)), Value(26.0)})); t206230.next();) { Value x_83427 = t206230.now();
(void)({ const Value t206231 = P14_83424; ({ const Value t206232[] = {({ const Value t206233[] = {glue({Value((num(x_83427) - 14.0)), TX(12700), Value((num(x_83427) - 8.0)), TX(12701), x_83427, TX(12702), add(x_83427, Value(8.0)), TX(12703), add(x_83427, Value(12.0)), TX(12704)})}; call(G.shut_3569, undefined, t206233, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206231, NM(201), SITE(127989), t206232, uint32_t(4)); }); });
}
for (Walk t206234(listed({Value((-46.0)), Value((-20.0))})); t206234.next();) { Value s2_83428 = t206234.now();
(void)({ const Value t206235 = P14_83424; ({ const Value t206236[] = {({ const Value t206237[] = {glue({s2_83428, TX(12705), add(s2_83428, Value(1.0)), TX(12706), add(s2_83428, Value(8.0)), TX(12707), add(s2_83428, Value(9.0)), TX(12708)})}; call(G.shut_3569, undefined, t206237, uint32_t(1)); }), TX(1414), Value(0.7)}; invoke(t206235, NM(166), SITE(127990), t206236, uint32_t(3)); }); });
}
(void)({ const Value t206238 = P14_83424; ({ const Value t206239[] = {TX(12709), Value(1.0), TX(1414), Value(1.0)}; invoke(t206238, NM(168), SITE(127991), t206239, uint32_t(4)); }); });
(void)({ const Value t206240 = P14_83424; ({ const Value t206241[] = {TX(12710), Value(0.3), TX(2448), Value(0.5)}; invoke(t206240, NM(168), SITE(127992), t206241, uint32_t(4)); }); });
return undefined;
}
// draw 124164
Value w14298(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83849 = c[0]; Value L2_83850 = c[1]; Value X_83851 = c[2]; 
const Value t207800 = listOf(({ const Value t207799[] = {P14_83849, L2_83850, X_83851, made(SHAPE(1962), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3732, undefined, t207799, uint32_t(4)); })); Value x_83852 = element(t207800, 0.0); Value y_83853 = element(t207800, 1.0);
(void)({ const Value t207801[] = {P14_83849, Value((num(x_83852) * 1.12)), Value((num(x_83852) * 1.0)), Value(0.0), Value((num(y_83853) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3729, undefined, t207801, uint32_t(7)); });
(void)({ const Value t207802[] = {P14_83849, Value((num(({ const Value t207803[] = {Value(4.0)}; call(X_83851, undefined, t207803, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t207804[] = {Value((num(L2_83850) - 24.0))}; call(X_83851, undefined, t207804, uint32_t(1)); })) * 0.74)), Value(0.0), add(L2_83850, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1959), {Value(4.0)})}; call(G.wing2_3730, undefined, t207802, uint32_t(8)); });
(void)({ const Value t207805[] = {P14_83849, Value(0.0), Value(4.0), Value(9.0), Value((num(x_83852) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3736, undefined, t207805, uint32_t(7)); });
Value q2_83854 = ({ const Value t207806[] = {Value((num(L2_83850) - 24.0))}; call(X_83851, undefined, t207806, uint32_t(1)); });
(void)({ const Value t207807[] = {P14_83849, Value((num(q2_83854) * 0.5)), Value((num(q2_83854) * 0.8)), Value((num(L2_83850) - 34.0)), Value((num(L2_83850) - 14.0))}; call(G.lid4_3738, undefined, t207807, uint32_t(5)); });
return undefined;
}
// function 124489
Value w14364(const Call& c) { (void)c;   const double k_84123 = num(c.fn->held_()[0]); const Value z_84122 = c.fn->held_()[1]; const Value d_84112 = c.fn->held_()[2]; const double C4_84113 = num(c.fn->held_()[3]); const double S37_84114 = num(c.fn->held_()[4]);  const Value t208313 = listOf(c[0]); Value a3_84124 = element(t208313, 0.0); Value b2_84125 = element(t208313, 1.0); 
return ({ double t208314 = (num(a3_84124) * k_84123); f14362(t208314, (less(b2_84125, Value(0.0), 0) ? b2_84125 : Value((num(b2_84125) * k_84123))), z_84122, d_84112, C4_84113, S37_84114); });
}
// function 124553
Value w14374(const Call& c) { Globals& G = *now_; (void)c;   const double y_84164 = num(c.fn->held_()[0]);  const Value t208386 = listOf(c[0]); Value u_84195 = element(t208386, 0.0); 
return ({ const Value t208387[] = {Value(14.0), Value((y_84164 + 74.0)), Value((y_84164 + 95.0)), Value(f14370(u_84195)), Value(0.35)}; call(G.rounded_3758, undefined, t208387, uint32_t(5)); });
}
// function 124624
Value w14379(const Call& c) { (void)c;   const Value q2_84207 = c.fn->held_()[0];  Value i_84208 = c[0]; 
return ({ const Value t208399[] = {({ const Value t208400 = element(q2_84207, 1.0); ({ const Value t208401[] = {i_84208, add(i_84208, Value(2.0))}; invoke(t208400, NM(197), SITE(128608), t208401, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(128607)), undefined, t208399, uint32_t(2)); });
}
// function 125017
Value w14426(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t208801; t208801 = ({ const Value t208802 = G.spare2_3768; if (t208802.none()) goto L208800; invoke(t208802, NM(3067), SITE(129108), nullptr, uint32_t(0)); }); L208800: t208801; });
(void)({ Value t208804; t208804 = ({ const Value t208805 = G.spare22_3769; if (t208805.none()) goto L208803; invoke(t208805, NM(3067), SITE(129109), nullptr, uint32_t(0)); }); L208803: t208804; });
(void)(G.spare2_3768 = (G.spare22_3769 = null));
return undefined;
}
// function 128158
Value w14731(const Call& c) { (void)c;     Value c2_86114 = c[0]; 
return ({ const bool t213398 = (equal(get(c2_86114, NM(117), SITE(133145)), TX(12987)) || equal(get(c2_86114, NM(117), SITE(133146)), TX(12988))); t213398 ? Value(t213398) : get(c2_86114, NM(2496), SITE(133147)); });
}
// function 128754
Value w14809(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_86586 = c.fn->held_()[0];  Value p_86588 = c[0]; Value i_86589 = c[1]; 
return listed({Value(({ Value t214419 = element(p_86588, 0.0); (num(t214419) * num(get(self, NM(64), SITE(133984)))); })), element(p_86588, 1.0), Value((equal(i_86589, Value(0.0)) || equal(i_86589, Value((num(lengthOf(a2_86586, SITE(133985))) - 1.0)))))});
}
// S37 128802
Value w14816(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_86635 = c.fn->held_()[0]; const Value u_86628 = c.fn->held_()[1]; const Value v_86629 = c.fn->held_()[2];  Value m3_86642 = c[0]; 
return ({ const Value t214538 = self; ({ const Value t214539[] = {({ const Value t214540 = f4411(a2_86635, m3_86642); ({ const Value t214541[] = {Value(function(w14817, "", 1, {u_86628, v_86629}, 2))}; invoke(t214540, NM(41), SITE(134076), t214541, uint32_t(1)); }); })}; invoke(t214538, NM(584), SITE(134077), t214539, uint32_t(1)); }); });
}
// door 128948
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86680 = c[0]; 
(void)({ const Value t214669 = D9_86680; ({ const Value t214670[] = {({ const Value t214671 = D9_86680; ({ const Value t214672[] = {Value(0.0), Value(60.0)}; invoke(t214671, NM(1150), SITE(134138), t214672, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.74)}), listed({Value(0.6), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.04)})})}; invoke(t214669, NM(201), SITE(134139), t214670, uint32_t(2)); }); });
(void)({ const Value t214673 = D9_86680; ({ const Value t214674[] = {TX(13037), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t214673, NM(166), SITE(134140), t214674, uint32_t(2)); }); });
(void)({ const Value t214675 = D9_86680; ({ const Value t214676[] = {TX(13038), Value(0.4), TX(1414), Value(0.7)}; invoke(t214675, NM(168), SITE(134141), t214676, uint32_t(4)); }); });
(void)({ const Value t214677 = D9_86680; ({ const Value t214678[] = {({ const Value t214679 = D9_86680; ({ const Value t214680[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t214679, NM(212), SITE(134142), t214680, uint32_t(5)); }); }), TX(1414)}; invoke(t214677, NM(166), SITE(134143), t214678, uint32_t(2)); }); });
(void)({ const Value t214681 = D9_86680; ({ const Value t214682[] = {({ const Value t214683 = D9_86680; ({ const Value t214684[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t214683, NM(212), SITE(134144), t214684, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(1.3)}; invoke(t214681, NM(166), SITE(134145), t214682, uint32_t(4)); }); });
Value I2_86681 = TX(13039);
(void)({ const Value t214685 = D9_86680; ({ const Value t214686[] = {I2_86681, Value(0.4), TX(1414), Value(0.6)}; invoke(t214685, NM(313), SITE(134146), t214686, uint32_t(4)); }); });
(void)({ const Value t214687 = D9_86680; ({ const Value t214688[] = {I2_86681, listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t214687, NM(201), SITE(134147), t214688, uint32_t(2)); }); });
(void)({ const Value t214689 = D9_86680; ({ const Value t214690[] = {TX(13040), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t214689, NM(166), SITE(134148), t214690, uint32_t(4)); }); });
(void)({ const Value t214691 = D9_86680; ({ const Value t214692[] = {TX(13041), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t214691, NM(168), SITE(134149), t214692, uint32_t(5)); }); });
(void)({ const Value t214693 = D9_86680; ({ const Value t214694[] = {TX(13042), Value(0.5), TX(1414), Value(0.6)}; invoke(t214693, NM(168), SITE(134150), t214694, uint32_t(4)); }); });
(void)({ const Value t214695[] = {D9_86680, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_3911, undefined, t214695, uint32_t(5)); });
return undefined;
}
// function 130609
Value w14945(const Call& c) { (void)c;   const Value b_87084 = c.fn->held_()[0]; const Value t_87085 = c.fn->held_()[1];  Value v_87086 = c[0]; Value i_87087 = c[1]; 
return add(v_87086, Value(((num(element(b_87084, i_87087)) - num(v_87086)) * num(t_87085))));
}
// clamp18 131102
Value w14978(const Call& c) { (void)c;     Value x_87276 = c[0]; Value t217104 = c[1]; if (t217104.undef()) t217104 = Value(0.0); Value a2_87277 = t217104; Value t217105 = c[2]; if (t217105.undef()) t217105 = Value(1.0); Value b_87278 = t217105; 
return (less(x_87276, a2_87277, 0) ? a2_87277 : (less(x_87276, b_87278, 1) ? b_87278 : x_87276));
}
// beckon 131423
Value w15019(const Call& c) { Globals& G = *now_; (void)c;     Value o_87396 = c[0]; Value u_87397 = c[1]; 
(void)({ const Value t217345[] = {o_87396, Value(G.STAND2_4002), Value(0.0), Value(0.0), TX(949), TX(949)}; call(G.pose2_4018, undefined, t217345, uint32_t(6)); });
double s2_87398 = std::sin(((num(u_87397) * G.TAU61_3977) * 0.9));
(void)({ const Value t217346 = o_87396; const Value t217347 = Value(10.0); const Value t217348 = element(t217346, t217347); const double t217349 = (num(t217348) - (0.16 + (0.16 * s2_87398))); put(t217346, t217347, Value(t217349)); t217349; });
(void)({ const Value t217350 = o_87396; const Value t217351 = Value(12.0); const Value t217352 = element(t217350, t217351); const double t217353 = (num(t217352) - (0.16 + (0.16 * s2_87398))); put(t217350, t217351, Value(t217353)); t217353; });
(void)({ const Value t217354 = o_87396; const Value t217355 = Value(9.0); const Value t217356 = element(t217354, t217355); const Value t217357 = add(t217356, Value(0.1)); put(t217354, t217355, t217357); t217357; });
(void)({ const Value t217358 = o_87396; const Value t217359 = Value(11.0); const Value t217360 = element(t217358, t217359); const Value t217361 = add(t217360, Value(0.1)); put(t217358, t217359, t217361); t217361; });
return undefined;
}
// function 135434
Value w15335(const Call& c) { (void)c;   Box* id_89222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_89238 = c.fn->held_()[1]; Box* x02_89223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_89224 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way2_89230 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_89226 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_89225 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_89228 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last3_89227 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_89232 = c.fn->held_()[9]; Box* W8_89229 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_89231 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_89257 = c[0]; 
if (truthy(({ const Value t222967 = ({ const bool t222964 = !equal(id_89222->v, null); t222964 ? Value(t222964) : get(e_89257, NM(2427), SITE(140802)); }); truthy(t222967) ? t222967 : Value(!truthy(({ const Value t222965 = get(e_89257, NM(3357), SITE(140803)); ({ const Value t222966[] = {TX(13394)}; invoke(t222965, NM(3358), SITE(140804), t222966, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f15332(land_89231);
(void)(id_89222->v = get(e_89257, NM(2252), SITE(140805)));
(void)(x02_89223->v = get(e_89257, NM(2426), SITE(140806)));
(void)(y02_89224->v = get(e_89257, NM(2250), SITE(140807)));
(void)(dx_89225->v = (vx_89226->v = (way2_89230->v = Value(0.0))));
(void)(on13_89228->v = Value(false));
(void)(last3_89227->v = get(e_89257, NM(3364), SITE(140808)));
(void)(W8_89229->v = ({ const Value t222968 = get(call(at14_89232, undefined, nullptr, uint32_t(0)), NM(3328), SITE(140809)); truthy(t222968) ? t222968 : Value(1.0); }));
return undefined;
}
// save 135626
Value w15364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3339), SITE(141144)), NM(3359), SITE(141145)), NM(2217), SITE(141146)), NM(2018), SITE(141147)))) {
(void)({ const Value t223287 = get(get(self, NM(3339), SITE(141148)), NM(1497), SITE(141149)); ({ const Value t223288[] = {add(TX(13492), get(self, NM(92), SITE(141150))), (truthy(get(get(get(get(self, NM(3339), SITE(141159)), NM(3359), SITE(141160)), NM(2217), SITE(141161)), NM(420), SITE(141162))) ? get(self, NM(104), SITE(141151)) : ({ Obj* t223289 = object(2); copyInto(t223289, get(self, NM(104), SITE(141152))); t223289->put(NM(420), ({ const Value t223292 = get(({ const Value t223290 = get(self, NM(3339), SITE(141153)); ({ const Value t223291[] = {get(self, NM(92), SITE(141154))}; invoke(t223290, NM(3381), SITE(141155), t223291, uint32_t(1)); }); }), NM(420), SITE(141156)); !t223292.none() ? t223292 : get(get(self, NM(104), SITE(141157)), NM(420), SITE(141158)); })); Value{t223289}; }))}; invoke(t223287, NM(162), SITE(141163), t223288, uint32_t(2)); }); });
} else {
(void)({ const Value t223293 = get(get(self, NM(3339), SITE(141164)), NM(1497), SITE(141165)); ({ const Value t223294[] = {add(TX(13492), get(self, NM(92), SITE(141166))), ({ Obj* t223295 = object(2); copyInto(t223295, ({ const Value t223296 = get(self, NM(3339), SITE(141167)); ({ const Value t223297[] = {get(self, NM(92), SITE(141168))}; invoke(t223296, NM(3381), SITE(141169), t223297, uint32_t(1)); }); })); t223295->put(NM(420), get(get(self, NM(104), SITE(141170)), NM(420), SITE(141171))); Value{t223295}; })}; invoke(t223293, NM(162), SITE(141172), t223294, uint32_t(2)); }); });
}
(void)({ const Value t223298 = get(self, NM(3339), SITE(141173)); invoke(t223298, NM(3361), SITE(141174), nullptr, uint32_t(0)); });
(void)({ const Value t223299 = self; invoke(t223299, NM(3360), SITE(141175), nullptr, uint32_t(0)); });
(void)({ const Value t223300[] = {get(self, NM(3382), SITE(141177))}; call(global(NM(1195), SITE(141176)), undefined, t223300, uint32_t(1)); });
(void)({ const Value t223302 = ({ const Value t223301[] = {Value(function(w15365, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1011), SITE(141178)), undefined, t223301, uint32_t(2)); }); set(self, NM(3382), t223302, SITE(141179)); t223302; });
return undefined;
}
// worry 135830
Value w15381(const Call& c) { (void)c;     Value c2_89387 = c[0]; 
return ({ const Value t223385 = get(get(c2_89387, NM(919), SITE(141282)), NM(836), SITE(141283)); !truthy(t223385) ? t223385 : Value(less(get(c2_89387, NM(2035), SITE(141284)), Value(0.0), 1)); });
}
// function 136941
Value w15561(const Call& c) { Globals& G = *now_; (void)c;     Value e_89794 = c[0]; 
return Value((({ Value t225474 = ({ const Value t225471[] = {e_89794, TX(13569), TX(1887), TX(13570), TX(13571)}; call(G.at11_4146, undefined, t225471, uint32_t(5)); }); (num(t225474) * num(({ const Value t225472 = e_89794; ({ const Value t225473[] = {Value(0.0), Value(5.0)}; invoke(t225472, NM(357), SITE(143017), t225473, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136984
Value w15601(const Call& c) { Globals& G = *now_; (void)c;     Value e_89834 = c[0]; 
return Value((({ double t225710 = ({ double t225707 = ({ Value t225704 = ({ const Value t225701 = e_89834; ({ const Value t225702[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t225701, NM(374), SITE(143134), t225702, uint32_t(3)); }); }); (num(t225704) * num(({ const Value t225703[] = {get(e_89834, NM(84), SITE(143135)), Value(20.0), Value(25.0)}; call(G.up3_4144, undefined, t225703, uint32_t(3)); }))); }); (t225707 * num(({ const Value t225705 = e_89834; ({ const Value t225706[] = {Value(4.0), Value(14.0)}; invoke(t225705, NM(357), SITE(143136), t225706, uint32_t(2)); }); }))); }); (t225710 * num(({ const Value t225708 = e_89834; ({ const Value t225709[] = {TX(40), TX(175), TX(1835)}; invoke(t225708, NM(6), SITE(143137), t225709, uint32_t(3)); }); }))); }) * 1.6));
}
// function 137202
Value w15755(const Call& c) { (void)c;     Value e_89996 = c[0]; 
return Value((({ double t226704 = ({ Value t226701 = ({ const Value t226697 = e_89996; ({ const Value t226698[] = {TX(1743)}; invoke(t226697, NM(6), SITE(143602), t226698, uint32_t(1)); }); }); (num(t226701) * num(({ const Value t226699 = e_89996; ({ const Value t226700[] = {Value((-2.0)), Value(4.0)}; invoke(t226699, NM(357), SITE(143603), t226700, uint32_t(2)); }); }))); }); (t226704 * num(add(Value(0.35), ({ const Value t226702 = e_89996; ({ const Value t226703[] = {Value(60.0), Value(215.0)}; invoke(t226702, NM(374), SITE(143604), t226703, uint32_t(2)); }); })))); }) * 1.7));
}
// function 137225
Value w15776(const Call& c) { (void)c;     Value e_90017 = c[0]; 
return Value((({ Value t226842 = ({ const Value t226840 = e_90017; ({ const Value t226841[] = {TX(79), TX(40), TX(1781), TX(1887)}; invoke(t226840, NM(6), SITE(143674), t226841, uint32_t(4)); }); }); (num(t226842) * num(get(e_90017, NM(300), SITE(143675)))); }) * 1.0));
}
// function 137252
Value w15801(const Call& c) { (void)c;     Value e_90042 = c[0]; 
return Value((({ Value t226982 = ({ const Value t226979 = e_90042; ({ const Value t226980[] = {TX(40), TX(175)}; invoke(t226979, NM(6), SITE(143765), t226980, uint32_t(2)); }); }); (num(t226982) * num(({ Value t226981 = get(e_90042, NM(231), SITE(143766)); add(t226981, get(e_90042, NM(3473), SITE(143767))); }))); }) * 0.4));
}
// near 137392
Value w15868(const Call& c) { (void)c;   const Value S37_90120 = c.fn->held_()[0];  Value r_90135 = c[0]; 
return Value((truthy(({ const Value t227571 = S37_90120; ({ const Value t227572[] = {r_90135}; invoke(t227571, NM(426), SITE(144128), t227572, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// cast 137510
Value w15880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_90173 = c[0]; 
Value e_90174 = get(self, NM(599), SITE(144301)); Value t_90175 = get(self, NM(104), SITE(144302)); Value far6_90176 = Value(function(w15881, "far6", 1, {self}, 2));
(void)({ const Value t227751 = ({ const Value t227749 = get(self, NM(768), SITE(144303)); ({ const Value t227750[] = {Value(function(w15882, "", 1, {far6_90176, t_90175, self}, 2))}; invoke(t227749, NM(4), SITE(144304), t227750, uint32_t(1)); }); }); set(self, NM(768), t227751, SITE(144305)); t227751; });
double rich_90177 = (less(get(e_90174, NM(83), SITE(144309)), Value(0.25), 1) ? 2.0 : (less(get(e_90174, NM(300), SITE(144308)), Value(0.5), 1) ? 3.0 : ((less(get(e_90174, NM(3472), SITE(144306)), Value(0.5), 1) || less(get(e_90174, NM(3473), SITE(144307)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_90178 = Jround(({ double t227760 = ({ double t227759 = (rich_90177 * (truthy(({ const Value t227757 = ({ const Value t227756 = ({ const Value t227755 = ({ const Value t227754 = ({ const Value t227752 = e_90174; ({ const Value t227753[] = {Value(70.0), Value(200.0)}; invoke(t227752, NM(374), SITE(144310), t227753, uint32_t(2)); }); }); truthy(t227754) ? t227754 : Value(equal(get(e_90174, NM(63), SITE(144311)), TX(41))); }); truthy(t227755) ? t227755 : Value(equal(get(e_90174, NM(63), SITE(144312)), TX(13589))); }); truthy(t227756) ? t227756 : Value(equal(get(e_90174, NM(63), SITE(144313)), TX(643))); }); truthy(t227757) ? t227757 : Value(equal(get(e_90174, NM(63), SITE(144314)), TX(10))); })) ? 1.25 : 0.9)); (t227759 * (truthy(({ const Value t227758 = get(e_90174, NM(2914), SITE(144315)); !truthy(t227758) ? t227758 : Value(less(get(e_90174, NM(84), SITE(144316)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t227760 * (1.0 - (0.65 * num(get(e_90174, NM(519), SITE(144317)))))); }));
(void)({ const double t227761 = want_90178; set(self, NM(2202), Value(t227761), SITE(144318)); t227761; });
if (((less(lengthOf(get(self, NM(768), SITE(144319)), SITE(144320)), Value(want_90178), 3) || less(t_90175, get(self, NM(474), SITE(144321)), 0)) || less(kmh_90173, Value(62.0), 1))) {
return undefined;
}
Value W8_90179 = Value(array());
Value sum5_90180 = Value(0.0);
Value busy3_90181 = ({ const bool t227764 = less(t_90175, get(self, NM(3481), SITE(144322)), 0); t227764 ? Value(t227764) : ({ const Value t227762 = get(self, NM(768), SITE(144323)); ({ const Value t227763[] = {Value(function(w15883, "", 1, {}, 2))}; invoke(t227762, NM(8), SITE(144324), t227763, uint32_t(1)); }); }); });
for (Keys t227765(G.VOX_4172); t227765.next();) { Value v_90186 = t227765.now();
{
Value V3_90187 = element(G.VOX_4172, v_90186);
if (truthy(({ const Value t227767 = get(element(V3_90187, 7.0), NM(3494), SITE(144325)); truthy(t227767) ? t227767 : ({ const Value t227766 = get(element(V3_90187, 7.0), NM(1841), SITE(144326)); !truthy(t227766) ? t227766 : busy3_90181; }); }))) {
continue;
}
Value n3_90188 = lengthOf(({ const Value t227768 = get(self, NM(768), SITE(144327)); ({ const Value t227769[] = {Value(function(w15884, "", 1, {v_90186}, 2))}; invoke(t227768, NM(4), SITE(144328), t227769, uint32_t(1)); }); }), SITE(144329));
if (less(n3_90188, ({ const Value t227770 = get(element(V3_90187, 7.0), NM(941), SITE(144330)); !t227770.none() ? t227770 : Value(2.0); }), 3)) {
continue;
}
Value w_90189 = ({ const Value t227771 = self; ({ const Value t227772[] = {v_90186}; invoke(t227771, NM(1813), SITE(144331), t227772, uint32_t(1)); }); });
if (!truthy(w_90189)) {
continue;
}
double ago_90190 = (num(t_90175) - num(({ const Value t227775 = ({ const Value t227773 = get(self, NM(37), SITE(144332)); ({ const Value t227774[] = {v_90186}; invoke(t227773, NM(159), SITE(144333), t227774, uint32_t(1)); }); }); !t227775.none() ? t227775 : Value((-1000000000.0)); })));
if (truthy(({ const Value t227778 = ({ const Value t227776 = get(element(V3_90187, 7.0), NM(1413), SITE(144334)); !truthy(t227776) ? t227776 : Value(less(Value(ago_90190), get(element(V3_90187, 7.0), NM(1413), SITE(144335)), 0)); }); truthy(t227778) ? t227778 : ({ const Value t227777 = get(element(V3_90187, 7.0), NM(1413), SITE(144336)); !truthy(t227777) ? t227777 : Value(less(t_90175, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_90189 = Value(({ Value t227780 = w_90189; (num(t227780) * (0.06 + (0.94 * num(({ const Value t227779[] = {Value((ago_90190 / 260.0))}; call(G.lim4_4165, undefined, t227779, uint32_t(1)); }))))); })));
(void)(w_90189 = Value(({ Value t227781 = w_90189; (num(t227781) * (truthy(n3_90188) ? (truthy(get(element(V3_90187, 7.0), NM(3498), SITE(144337))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t227782 = W8_90179; ({ const Value t227783[] = {listed({v_90186, w_90189})}; invoke(t227782, NM(5), SITE(144338), t227783, uint32_t(1)); }); });
(void)(sum5_90180 = ({ Value t227784 = sum5_90180; add(t227784, w_90189); }));
}
}
(void)({ const Value t227786 = add(t_90175, Value((less(lengthOf(get(self, NM(768), SITE(144340)), SITE(144341)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t227785 = self; invoke(t227785, NM(1250), SITE(144339), nullptr, uint32_t(0)); }))))))); set(self, NM(474), t227786, SITE(144342)); t227786; });
if (less(sum5_90180, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t227789 = ({ Value t227788 = ({ const Value t227787 = self; invoke(t227787, NM(1250), SITE(144343), nullptr, uint32_t(0)); }); less(t227788, Value((num(sum5_90180) * 1.6)), 1); }); !t227789 ? Value(t227789) : lengthOf(get(self, NM(768), SITE(144344)), SITE(144345)); }))) {
return undefined;
}
double q2_90182 = ({ Value t227791 = ({ const Value t227790 = self; invoke(t227790, NM(1250), SITE(144346), nullptr, uint32_t(0)); }); (num(t227791) * num(sum5_90180)); });
for (Walk t227792(W8_90179); t227792.next();) { const Value t227793 = listOf(t227792.now()); Value v_90192 = element(t227793, 0.0); Value w_90193 = element(t227793, 1.0);
if (((q2_90182 = (q2_90182 - num(w_90193))) <= 0.0)) {
{
(void)({ const Value t227794 = self; ({ const Value t227795[] = {v_90192}; invoke(t227794, NM(42), SITE(144347), t227795, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// stop 139199
Value w16069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_90945 = get(self, NM(919), SITE(146938));
(void)({ const Value t230474 = null; set(self, NM(919), t230474, SITE(146939)); t230474; });
if (!truthy(n3_90945)) {
return undefined;
}
(void)({ const bool t230475 = true; set(n3_90945, NM(2029), Value(t230475), SITE(146940)); t230475; });
{ try {
(void)({ Value t230478; t230478 = ({ const Value t230479 = get(n3_90945, NM(824), SITE(146941)); if (t230479.none()) goto L230477; invoke(t230479, NM(924), SITE(146942), nullptr, uint32_t(0)); }); L230477: t230478; });
(void)({ Value t230481; t230481 = ({ const Value t230482 = get(n3_90945, NM(824), SITE(146943)); if (t230482.none()) goto L230480; invoke(t230482, NM(3371), SITE(146944), nullptr, uint32_t(0)); }); L230480: t230481; });
}
 catch (Thrown& t230476) { (void)t230476; 
} }
return undefined;
}
// G15 139238
Value f16073(Value v_90969, Value c2_90961) { 
Value g_90970 = ({ const Value t230562 = c2_90961; invoke(t230562, NM(3452), SITE(147016), nullptr, uint32_t(0)); });
(void)({ const Value t230563 = v_90969; set(get(g_90970, NM(603), SITE(147017)), NM(475), t230563, SITE(147018)); t230563; });
return g_90970;
}
// function 140804
Value w16216(const Call& c) { (void)c;     Value h4_91651 = c[0]; 
return ({ const Value t232552 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t232553[] = {Value(function(w16217, "", 1, {h4_91651}, 2))}; invoke(t232552, NM(41), SITE(148679), t232553, uint32_t(1)); }); });
}
// function 141089
Value w16257(const Call& c) { (void)c;   const Value q__91861 = c.fn->held_()[0];  Value p_91870 = c[0]; 
return ({ const Value t233144 = p_91870; ({ const Value t233145[] = {q__91861}; invoke(t233144, NM(41), SITE(149214), t233145, uint32_t(1)); }); });
}
// horn 142133
Value w16368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_92342 = c[0]; 
if (truthy(({ const Value t234390 = ({ const Value t234389 = on13_92342; !truthy(t234389) ? t234389 : Value(!truthy(get(self, NM(2302), SITE(150540)))); }); !truthy(t234390) ? t234390 : get(self, NM(101), SITE(150541)); }))) {
(void)({ Value t234391 = get(self, NM(101), SITE(150542)); f1920(t234391, (truthy(get(self, NM(189), SITE(150543))) ? 1.0 : 0.0)); });
}
(void)({ const bool t234392 = !!truthy(on13_92342); set(self, NM(2302), Value(t234392), SITE(150544)); t234392; });
return undefined;
}
// blinking 142279
Value w16377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_92399 = get(self, NM(862), SITE(150889));
return ({ const bool t234665 = !!truthy(D9_92399); !t234665 ? Value(t234665) : ({ const Value t234664 = ({ const Value t234662 = ({ const Value t234657 = get(D9_92399, NM(341), SITE(150890)); !truthy(t234657) ? t234657 : Value(!truthy(get(D9_92399, NM(410), SITE(150891)))); }); !truthy(t234662) ? t234662 : Value((equal(get(get(self, NM(420), SITE(150892)), NM(499), SITE(150893)), TX(198)) || (equal(({ Value t234659; t234659 = ({ const Value t234660 = get(self, NM(844), SITE(150894)); if (t234660.none()) goto L234658; get(t234660, NM(117), SITE(150895)); }); L234658: t234659; }), TX(2376)) && (({ Value t234661 = get(self, NM(105), SITE(150896)); (num(t234661) - num(get(get(self, NM(844), SITE(150897)), NM(104), SITE(150898)))); }) < 2.28)))); }); truthy(t234664) ? t234664 : ({ const Value t234663 = get(D9_92399, NM(410), SITE(150899)); !truthy(t234663) ? t234663 : Value((std::fabs(num(get(D9_92399, NM(833), SITE(150900)))) < 13.0)); }); }); });
}
// frame 142407
Value w16389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92468 = get(self, NM(64), SITE(151176));
if ((({ Value t234866 = get(self, NM(2259), SITE(151177)); equal(t234866, get(q2_92468, NM(30), SITE(151178))); }) && ({ Value t234867 = get(self, NM(3185), SITE(151179)); equal(t234867, get(q2_92468, NM(167), SITE(151180))); }))) {
return get(self, NM(3344), SITE(151181));
}
(void)({ const Value t234868 = get(q2_92468, NM(30), SITE(151182)); set(self, NM(2259), t234868, SITE(151183)); t234868; });
(void)({ const Value t234869 = get(q2_92468, NM(167), SITE(151184)); set(self, NM(3185), t234869, SITE(151185)); t234869; });
Value r_92469 = ({ const Value t234870 = get(q2_92468, NM(298), SITE(151186)); invoke(t234870, NM(36), SITE(151187), nullptr, uint32_t(0)); }); bool full_92470 = ({ Value t234871 = get(r_92469, NM(51), SITE(151188)); less(t234871, Value((num(global(NM(34), SITE(151189))) - 2.0)), 3); }); bool wide4_92471 = (full_92470 && less(global(NM(35), SITE(151190)), Value(520.0), 2)); Value car3_92473 = f16390(TX(13362));
Value hands_92474 = ({ const Value t234877 = ({ const Value t234872 = get(get(global(NM(31), SITE(151191)), NM(32), SITE(151192)), NM(43), SITE(151193)); ({ const Value t234873[] = {TX(4392)}; invoke(t234872, NM(2240), SITE(151194), t234873, uint32_t(1)); }); }); truthy(t234877) ? t234877 : ({ const bool t234876 = !wide4_92471; !t234876 ? Value(t234876) : ({ const Value t234874 = get(get(global(NM(31), SITE(151195)), NM(32), SITE(151196)), NM(43), SITE(151197)); ({ const Value t234875[] = {TX(1725)}; invoke(t234874, NM(2240), SITE(151198), t234875, uint32_t(1)); }); }); }); });
return ({ const Value t234886 = made(SHAPE(2283), {Value(wide4_92471), hands_92474, Value((wide4_92471 ? ({ double t234879 = ({ Value t234878 = global(NM(35), SITE(151199)); (num(t234878) - num(get(f16390(TX(13361)), NM(1793), SITE(151200)))); }); (t234879 + (truthy(hands_92474) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_92471 ? ({ Value t234880 = global(NM(35), SITE(151201)); (num(t234880) - num((truthy(hands_92474) ? add(get(f16390(TX(13361)), NM(1793), SITE(151202)), Value(5.0)) : Value((num(get(f16390(TX(13364)), NM(38), SITE(151203))) - 5.0))))); }) : 0.0)), Value((wide4_92471 ? ({ double t234882 = (num(({ const Value t234881 = get(f16390(TX(13810)), NM(38), SITE(151204)); truthy(t234881) ? t234881 : get(f16390(TX(13811)), NM(38), SITE(151205)); })) - 14.0); (t234882 / num(global(NM(35), SITE(151206)))); }) : 0.0)), (wide4_92471 ? add(get(f16390(TX(13361)), NM(37), SITE(151207)), Value(2.0)) : Value((full_92470 ? 14.0 : 8.0))), Value((wide4_92471 ? (({ Value t234883 = global(NM(34), SITE(151208)); (num(t234883) - num(get(f16390(TX(13361)), NM(272), SITE(151209)))); }) + 2.0) : (full_92470 ? 14.0 : 8.0))), (wide4_92471 ? f16390(TX(13811)) : null), Value((truthy(({ const bool t234885 = full_92470; !t234885 ? Value(t234885) : car3_92473; })) ? ({ Value t234884 = get(car3_92473, NM(1793), SITE(151210)); (num(t234884) - num(get(r_92469, NM(38), SITE(151211)))); }) : 0.0))}); set(self, NM(3344), t234886, SITE(151212)); t234886; });
}
// function 142501
Value w16404(const Call& c) { (void)c;     Value a2_92568 = c[0]; Value b_92569 = c[1]; 
return add(a2_92568, b_92569);
}
// useNames 143927
Value w16511(const Call& c) { Globals& G = *now_; (void)c;     Value f3_92864 = c[0]; 
(void)(G.given_4351 = f3_92864);
return undefined;
}
// his 144020
Value w16528(const Call& c) { (void)c;     Value r_92890 = c[0]; 
return (equal(get(r_92890, NM(3662), SITE(152271)), TX(1336)) ? TX(13884) : TX(13888));
}
// has6 144096
Value w16539(const Call& c) { (void)c;     Value car3_92907 = c[0]; Value f3_92908 = c[1]; 
return ({ const Value t236079 = get(car3_92907, NM(1838), SITE(152292)); ({ const Value t236080[] = {Value(function(w16540, "", 1, {f3_92908}, 2))}; invoke(t236079, NM(8), SITE(152293), t236080, uint32_t(1)); }); });
}
// function 144097
Value w16542(const Call& c) { Globals& G = *now_; (void)c;   const Value part_92911 = c.fn->held_()[0];  Value m3_92912 = c[0]; Value x_92913 = c[1]; 
return (equal(get(({ Value t236086 = G.FAULTS_4360; element(t236086, get(x_92913, NM(166), SITE(152300))); }), NM(1736), SITE(152301)), part_92911) ? Value((num(m3_92912) * ({ Value t236085 = get(({ Value t236083 = G.FAULTS_4360; element(t236083, get(x_92913, NM(166), SITE(152297))); }), NM(1916), SITE(152298)); Jpow(num(t236085), num(({ const Value t236084 = get(x_92913, NM(201), SITE(152299)); !t236084.none() ? t236084 : Value(1.0); }))); }))) : m3_92912);
}
// text 144686
Value w16668(const Call& c) { (void)c;      
return TX(13943);
}
// ok 144696
Value w16702(const Call& c) { (void)c;     Value s2_93126 = c[0]; 
return Value(less(get(s2_93126, NM(864), SITE(152622)), Value(5.0), 3));
}
// function 145405
Value w16781(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93325 = c.fn->held_()[0];  Value c3_93353 = c[0]; 
return ({ const Value t237490 = ({ const Value t237487[] = {s2_93325, c3_93353}; call(G.fit_4485, undefined, t237487, uint32_t(2)); }); !truthy(t237490) ? t237490 : ({ const Value t237488 = get(c3_93353, NM(1838), SITE(153331)); ({ const Value t237489[] = {Value(function(w16782, "", 1, {}, 2))}; invoke(t237488, NM(8), SITE(153332), t237489, uint32_t(1)); }); }); });
}
// function 146738
Value w16905(const Call& c) { Globals& G = *now_; (void)c;     Value x_93633 = c[0]; 
return get(({ Value t238414 = G.FAULTS_4360; element(t238414, get(x_93633, NM(166), SITE(154318))); }), NM(887), SITE(154319));
}
// function 147762
Value w17091(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94003 = c.fn->held_()[0];  Value p2_94005 = c[0]; 
return ({ const Value t239713[] = {p2_94005, made(SHAPE(2400), {Value((num(get(c2_94003, NM(104), SITE(155833))) * 13.0)), get(c2_94003, NM(104), SITE(155834))})}; call(G.wallfan_1377, undefined, t239713, uint32_t(2)); });
}
// function 147808
Value w17107(const Call& c) { (void)c;     Value c2_94034 = c[0]; 
const Value t239778 = listOf(({ const Value t239777 = get(get(c2_94034, NM(64), SITE(155919)), NM(3722), SITE(155920)); truthy(t239777) ? t239777 : listed({get(get(c2_94034, NM(614), SITE(155921)), NM(1526), SITE(155922)), Value(2.0)}); })); Value a2_94035 = element(t239778, 0.0); Value b_94036 = element(t239778, 1.0); double u_94037 = (num(get(c2_94034, NM(104), SITE(155923))) * 2.1); Value X_94038 = add(add(a2_94035, Value((std::cos(u_94037) * 0.22))), Value((0.05 * std::sin((u_94037 * 3.7))))); Value Y_94039 = add(b_94036, Value((std::sin((u_94037 * 1.31)) * 0.15)));
(void)({ const Value t239779 = get(c2_94034, NM(584), SITE(155924)); ({ const Value t239780[] = {({ const Value t239781 = c2_94034; ({ const Value t239782[] = {X_94038}; invoke(t239781, NM(90), SITE(155925), t239782, uint32_t(1)); }); }), Value(({ Value t239783 = get(get(c2_94034, NM(2101), SITE(155926)), NM(67), SITE(155927)); (num(t239783) - (num(Y_94039) * num(get(get(c2_94034, NM(2101), SITE(155928)), NM(117), SITE(155929))))); })), Value(function(w17108, "", 1, {c2_94034}, 2))}; invoke(t239779, NM(6), SITE(155930), t239780, uint32_t(3)); }); });
return undefined;
}
// constructor 147846
Value w17119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239802 = construct(G.Scene3_4058, nullptr, uint32_t(0)); set(self, NM(1127), t239802, SITE(155952)); t239802; });
(void)({ Value t239805 = get(self, NM(1127), SITE(155955)); ({ const bool t239804 = ({ const bool t239803 = true; set(get(self, NM(1127), SITE(155953)), NM(1179), Value(t239803), SITE(155954)); t239803; }); set(t239805, NM(851), Value(t239804), SITE(155956)); t239804; }); });
return self;
}
// cover 147940
Value w17126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94090 = c[0]; Value V3_94091 = c[1]; const Value t239958 = c[2]; needObject(t239958); Value t239959 = get(t239958, NM(97), SITE(156115)); if (t239959.undef()) t239959 = Value(1.0); Value n3_94092 = t239959; Value paper2_94093 = get(t239958, NM(677), SITE(156116)); 
Value A3_94094 = ({ Value t239960 = G.ART_1167; element(t239960, get(self, NM(92), SITE(156117))); }); Value G15_94095 = get(self, NM(201), SITE(156118)); Value P14_94096 = ({ const Value t239961[] = {get(self, NM(92), SITE(156119))}; call(G.panes2_1169, undefined, t239961, uint32_t(1)); }); Value k_94097 = get(V3_94091, NM(117), SITE(156120)); Value tape2_94098 = (truthy(paper2_94093) ? TX(14664) : TX(14665)); Value p_94099 = ({ const Value t239962[] = {x_94090, k_94097}; construct(G.Pen2_1335, t239962, uint32_t(2)); });
(void)({ const Value t239963 = x_94090; invoke(t239963, NM(54), SITE(156121), nullptr, uint32_t(0)); });
(void)({ const Value t239964 = x_94090; ({ const Value t239965[] = {({ const Value t239966 = V3_94091; ({ const Value t239967[] = {get(get(self, NM(1127), SITE(156122)), NM(304), SITE(156123))}; invoke(t239966, NM(90), SITE(156124), t239967, uint32_t(1)); }); }), get(V3_94091, NM(33), SITE(156125))}; invoke(t239964, NM(165), SITE(156126), t239965, uint32_t(2)); }); });

(void)({ const Value t239968 = x_94090; ({ const Value t239969[] = {Value(1.0), Value((-1.0))}; invoke(t239968, NM(137), SITE(156127), t239969, uint32_t(2)); }); });
(void)({ const Value t239970 = x_94090; ({ const Value t239971[] = {k_94097, k_94097}; invoke(t239970, NM(137), SITE(156128), t239971, uint32_t(2)); }); });
if (truthy(P14_94096)) {
{
Value B12_94111 = get(P14_94096, NM(212), SITE(156129)); Value big3_94112 = ({ const Value t239972 = B12_94111; ({ const Value t239973[] = {Value(function(w17128, "", 3, {B12_94111}, 2)), Value(0.0)}; invoke(t239972, NM(478), SITE(156130), t239973, uint32_t(2)); }); });
(void)({ const Value t239974 = x_94090; invoke(t239974, NM(54), SITE(156131), nullptr, uint32_t(0)); });
(void)({ const Value t239975 = x_94090; ({ const Value t239976[] = {Value(0.01), Value(0.01)}; invoke(t239975, NM(137), SITE(156132), t239976, uint32_t(2)); }); });
(void)({ const Value t239977 = x_94090; ({ const Value t239978[] = {get(P14_94096, NM(210), SITE(156133))}; invoke(t239977, NM(262), SITE(156134), t239978, uint32_t(1)); }); });
(void)({ const Value t239979 = x_94090; ({ const Value t239980[] = {Value(100.0), Value(100.0)}; invoke(t239979, NM(137), SITE(156135), t239980, uint32_t(2)); }); });
(void)({ const Value t239981 = B12_94111; ({ const Value t239982[] = {Value(function(w17129, "", 2, {n3_94092, B12_94111, big3_94112, paper2_94093, p_94099}, 2))}; invoke(t239981, NM(12), SITE(156136), t239982, uint32_t(1)); }); });
(void)({ const Value t239983 = x_94090; invoke(t239983, NM(61), SITE(156137), nullptr, uint32_t(0)); });
if (less(n3_94092, Value(0.3), 1)) {
{
(void)({ const Value t239984 = x_94090; invoke(t239984, NM(54), SITE(156138), nullptr, uint32_t(0)); });
(void)({ const Value t239985 = x_94090; const Value t239987 = get(t239985, NM(163), SITE(156139)); const double t239988 = (num(t239987) * Jmin(1.0, ((num(n3_94092) * 1.4) - 0.4))); set(t239985, NM(163), Value(t239988), SITE(156140)); t239988; });
(void)({ const Value t239989 = x_94090; ({ const Value t239990[] = {Value(0.01), Value(0.01)}; invoke(t239989, NM(137), SITE(156141), t239990, uint32_t(2)); }); });
(void)({ const Value t239991 = tape2_94098; set(x_94090, NM(140), t239991, SITE(156142)); t239991; });
(void)({ const double t239992 = Jmax(3.0, (120.0 / num(k_94097))); set(x_94090, NM(144), Value(t239992), SITE(156143)); t239992; });
(void)({ const Value t239993 = x_94090; ({ const Value t239994[] = {get(P14_94096, NM(210), SITE(156144))}; invoke(t239993, NM(145), SITE(156145), t239994, uint32_t(1)); }); });
(void)({ const Value t239995 = x_94090; invoke(t239995, NM(61), SITE(156146), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t239996 = !truthy(P14_94096); t239996 ? Value(t239996) : get(G15_94095, NM(1114), SITE(156147)); }))) {
{
double w_94123 = Jmin(0.3, (num(get(G15_94095, NM(11), SITE(156148))) * 0.16)); double a2_94124 = (num(get(G15_94095, NM(1842), SITE(156149))) - w_94123); double b_94125 = Jmax(0.24, num(get(G15_94095, NM(508), SITE(156150)))); double h4_94126 = Jmax(0.24, (num(get(G15_94095, NM(407), SITE(156151))) * 0.34));
if (less(n3_94092, Value(0.4), 1)) {
{
(void)({ const Value t239997 = p_94099; ({ const Value t239998[] = {listed({listed({Value(a2_94124), Value(b_94125)}), listed({Value((a2_94124 + (2.0 * w_94123))), Value((b_94125 + 0.02))}), listed({Value(((a2_94124 + (2.0 * w_94123)) - 0.03)), Value((b_94125 + h4_94126))}), listed({Value((a2_94124 + 0.02)), Value(((b_94125 + h4_94126) + 0.02))})}), (truthy(paper2_94093) ? TX(14666) : TX(14667)), TX(14668), Value(0.008)}; invoke(t239997, NM(584), SITE(156152), t239998, uint32_t(4)); }); });
(void)({ const Value t239999 = x_94090; invoke(t239999, NM(54), SITE(156153), nullptr, uint32_t(0)); });
(void)({ const Value t240000 = x_94090; invoke(t240000, NM(141), SITE(156154), nullptr, uint32_t(0)); });
(void)({ const Value t240001 = x_94090; ({ const Value t240002[] = {Value(a2_94124), Value(b_94125), Value((2.0 * w_94123)), Value(h4_94126)}; invoke(t240001, NM(235), SITE(156155), t240002, uint32_t(4)); }); });
(void)({ const Value t240003 = x_94090; invoke(t240003, NM(262), SITE(156156), nullptr, uint32_t(0)); });
if (truthy(paper2_94093)) {
{
(void)f17127(Value(a2_94124), Value(b_94125), Value((a2_94124 + (2.0 * w_94123))), Value((b_94125 + h4_94126)), null, Value(0.0), paper2_94093, p_94099);
(void)({ const Value t240004 = p_94099; ({ const Value t240005[] = {Value((a2_94124 + 0.02)), Value((b_94125 + (h4_94126 * 0.42))), Value(((2.0 * w_94123) - 0.04)), Value((h4_94126 * 0.44)), TX(14666), Value(0.0)}; invoke(t240004, NM(108), SITE(156157), t240005, uint32_t(6)); }); });
(void)({ const Value t240006 = p_94099; ({ const Value t240007[] = {TX(14669), Value((a2_94124 + w_94123)), Value((b_94125 + (h4_94126 * 0.66))), Value((w_94123 * 0.3)), TX(6606)}; invoke(t240006, NM(104), SITE(156158), t240007, uint32_t(5)); }); });
(void)({ const Value t240008 = p_94099; ({ const Value t240009[] = {TX(14670), Value((a2_94124 + w_94123)), Value((b_94125 + (h4_94126 * 0.46))), Value((w_94123 * 0.27)), TX(6606)}; invoke(t240008, NM(104), SITE(156159), t240009, uint32_t(5)); }); });
}
}
(void)({ const Value t240010 = x_94090; invoke(t240010, NM(61), SITE(156160), nullptr, uint32_t(0)); });
for (Walk t240011(listed({listed({Value(a2_94124), Value((b_94125 + h4_94126))}), listed({Value(((a2_94124 + (2.0 * w_94123)) - 0.03)), Value(((b_94125 + h4_94126) - 0.02))})})); t240011.next();) { Value q2_94127 = t240011.now();
(void)({ const Value t240012 = p_94099; ({ const Value t240013[] = {element(q2_94127, 0.0), element(q2_94127, 1.0), Value(function(w17131, "", 1, {tape2_94098}, 2)), Value(0.7)}; invoke(t240012, NM(410), SITE(156161), t240013, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t240014 = get(A3_94094, NM(557), SITE(156162)); ({ const Value t240015[] = {Value(function(w17132, "", 2, {n3_94092, p_94099, paper2_94093}, 2))}; invoke(t240014, NM(12), SITE(156163), t240015, uint32_t(1)); }); });
(void)({ const Value t240016 = x_94090; invoke(t240016, NM(61), SITE(156164), nullptr, uint32_t(0)); });
return undefined;
}
// function 147967
Value w17129(const Call& c) { (void)c;   const Value n3_94092 = c.fn->held_()[0]; const Value B12_94111 = c.fn->held_()[1]; const Value big3_94112 = c.fn->held_()[2]; const Value paper2_94093 = c.fn->held_()[3]; const Value p_94099 = c.fn->held_()[4];  Value b_94116 = c[0]; Value i_94117 = c[1]; 
if (({ double t240047 = (num(n3_94092) * num(lengthOf(B12_94111, SITE(156173)))); less(Value(t240047), add(i_94117, Value(0.3)), 0); })) {
return undefined;
}
const Value t240050 = listOf(({ const Value t240048 = b_94116; ({ const Value t240049[] = {Value(function(w17130, "", 1, {}, 2))}; invoke(t240048, NM(41), SITE(156174), t240049, uint32_t(1)); }); })); Value a2_94118 = element(t240050, 0.0); Value c2_94119 = element(t240050, 1.0); Value d_94120 = element(t240050, 2.0); Value e_94121 = element(t240050, 3.0);
(void)f17127(a2_94118, c2_94119, d_94120, e_94121, ((equal(i_94117, big3_94112) && ((num(d_94120) - num(a2_94118)) > 0.5)) ? listed({Value(({ double t240051 = (num(add(a2_94118, d_94120)) / 2.0); (t240051 - ((num(d_94120) - num(a2_94118)) * 0.1)); })), Value(((num(add(c2_94119, e_94121)) / 2.0) - 0.1))}) : null), i_94117, paper2_94093, p_94099);
return undefined;
}
// function 148030
Value w17136(const Call& c) { (void)c;     Value n3_94151 = c[0]; 
return Value((num(n3_94151) * 100.0));
}
// function 148308
Value w17169(const Call& c) { (void)c;     Value p2_94234 = c[0]; 
return ({ const Value t240305 = p2_94234; ({ const Value t240306[] = {Value((-0.21)), Value((-0.3)), Value(function(w17170, "", 1, {}, 2))}; invoke(t240305, NM(410), SITE(156443), t240306, uint32_t(3)); }); });
}
// lift 148431
Value w17211(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4672;
}
// blockAt 149282
Value w17313(const Call& c) { (void)c;     Value p_94539 = c[0]; Value hook_94540 = c[1]; Value t241062 = c[2]; if (t241062.undef()) t241062 = Value(0.0); Value a2_94541 = t241062; Value t241063 = c[3]; if (t241063.undef()) t241063 = Value(0.0); Value t_94542 = t241063; Value t241064 = c[4]; if (t241064.undef()) t241064 = Value(0.0); Value pull2_94543 = t241064; Value t241065 = c[5]; if (t241065.undef()) t241065 = Value(1.0); Value side7_94544 = t241065; 
for (Walk t241066(listed({Value((-0.07)), Value(0.07)})); t241066.next();) { Value d_94545 = t241066.now();
(void)({ const Value t241067 = p_94539; ({ const Value t241068[] = {d_94545, Value(0.035), Value(0.035), TX(1607)}; invoke(t241067, NM(94), SITE(156957), t241068, uint32_t(4)); }); });
}
(void)({ const Value t241069 = p_94539; ({ const Value t241070[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3725)}; invoke(t241069, NM(108), SITE(156958), t241070, uint32_t(5)); }); });
(void)({ const Value t241071 = p_94539; ({ const Value t241072[] = {Value(0.0), Value(0.0), Value(function(w17314, "", 1, {hook_94540, t_94542, pull2_94543, side7_94544}, 2)), a2_94541}; invoke(t241071, NM(410), SITE(156959), t241072, uint32_t(4)); }); });
return undefined;
}
// function 149543
Value w17358(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94667 = c[0]; 
const Value t241343 = c2_94667; needObject(t241343); Value P14_94668 = get(t241343, NM(614), SITE(157165)); double x_94669 = (num(get(P14_94668, NM(2052), SITE(157166))) - 0.5); Value w_94670 = ({ const Value t241344[] = {TX(2731), get(P14_94668, NM(426), SITE(157167))}; construct(G.Way2_4614, t241344, uint32_t(2)); });
(void)({ const Value t241347 = ({ const Value t241345 = w_94670; ({ const Value t241346[] = {Value(x_94669), Value(1.05)}; invoke(t241345, NM(898), SITE(157168), t241346, uint32_t(2)); }); }); ({ const Value t241348[] = {Value(1.0)}; invoke(t241347, NM(625), SITE(157169), t241348, uint32_t(1)); }); });
Value t0_94671 = get(w_94670, NM(104), SITE(157170));
(void)({ const Value t241359 = ({ const Value t241357 = ({ const Value t241355 = ({ const Value t241353 = ({ const Value t241351 = ({ const Value t241349 = w_94670; ({ const Value t241350[] = {TX(780), Value(1.6), made(SHAPE(840), {made(SHAPE(2418), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t241349, NM(902), SITE(157171), t241350, uint32_t(3)); }); }); ({ const Value t241352[] = {TX(1137), Value(0.5)}; invoke(t241351, NM(902), SITE(157172), t241352, uint32_t(2)); }); }); ({ const Value t241354[] = {TX(652), Value(1.6)}; invoke(t241353, NM(902), SITE(157173), t241354, uint32_t(2)); }); }); ({ const Value t241356[] = {TX(752), Value(1.8), made(SHAPE(840), {made(SHAPE(864), {Value((-0.4))})})}; invoke(t241355, NM(902), SITE(157174), t241356, uint32_t(3)); }); }); ({ const Value t241358[] = {get(P14_94668, NM(426), SITE(157175)), Value(1.05)}; invoke(t241357, NM(898), SITE(157176), t241358, uint32_t(2)); }); }); invoke(t241359, NM(65), SITE(157177), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94670, NM(104), SITE(157178)), listed({listed({add(t0_94671, Value(1.1)), TX(2731), TX(14828)})}), listed({listed({add(t0_94671, Value(1.6)), TX(4149), Value(0.0), Value(0.8), add(t0_94671, Value(3.2))})}), Value(function(w17359, "at", 1, {w_94670, t0_94671, Value(x_94669)}, 2))});
}
// act 149640
Value w17399(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6339;
}
// function 150847
Value w17536(const Call& c) { (void)c;     Value c2_95002 = c[0]; 
return ({ const Value t242339 = c2_95002; ({ const Value t242340[] = {TX(3526), Value(function(w17537, "", 1, {c2_95002}, 2))}; invoke(t242339, NM(2107), SITE(157897), t242340, uint32_t(2)); }); });
}
// function 151155
Value w17606(const Call& c) { (void)c;      
return Value(1.0);
}
// function 151654
Value w17673(const Call& c) { (void)c;   const Value what_95367 = c.fn->held_()[0];  Value p3_95373 = c[0]; 
return ({ const Value t243463[] = {p3_95373}; call(what_95367, undefined, t243463, uint32_t(1)); });
}
// function 151680
Value w17680(const Call& c) { (void)c;     Value q3_95401 = c[0]; 
return Value(less(element(q3_95401, 0.0), Value(0.3), 1));
}
// at 152863
Value w17766(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95610 = c.fn->held_()[0];  Value t_95624 = c[0]; 
return ({ const Value t243876 = a2_95610; ({ const Value t243877[] = {Value(({ double t243878 = G.HALF7_4846; Jmax(t243878, num(add(t_95624, Value(G.HALF7_4846)))); }))}; invoke(t243876, NM(6), SITE(158883), t243877, uint32_t(1)); }); });
}
// clutch 152864
Value w17768(const Call& c) { (void)c;     Value c2_95626 = c[0]; 
return f5462(c2_95626, TX(2572));
}
// function 154394
Value w17996(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_96225 = c[0]; 
return Value(({ Value t245596 = element(l_96225, 1.0); !equal(t245596, ({ const Value t245595[] = {get(self, NM(398), SITE(160403))}; call(G.HOST_4904, undefined, t245595, uint32_t(1)); })); }));
}
// hear 154496
Value w18007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96253 = c[0]; 
(void)({ const Value t245773 = dt_96253; set(self, NM(3782), t245773, SITE(160580)); t245773; });
Value h4_96254 = get(self, NM(2086), SITE(160581)); Value cues_96255 = Value(function(w18008, "cues", 4, {dt_96253, h4_96254, self}, 2)); Value r_96256 = get(self, NM(311), SITE(160582)); Value s2_96257 = get(self, NM(2015), SITE(160583));
if (truthy(r_96256)) {
(void)({ const Value t245774[] = {r_96256, Value(function(w18011, "", 0, {r_96256, self}, 2)), get(r_96256, NM(80), SITE(160584)), get(r_96256, NM(484), SITE(160585))}; call(cues_96255, undefined, t245774, uint32_t(4)); });
} else {
if (truthy(s2_96257)) {
(void)({ const Value t245775[] = {s2_96257, Value(function(w18012, "", 0, {s2_96257, self}, 2)), Value(0.0), get(s2_96257, NM(11), SITE(160586))}; call(cues_96255, undefined, t245775, uint32_t(4)); });
}
}
if (truthy(({ const bool t245776 = equal(get(self, NM(398), SITE(160587)), TX(2730)); !t245776 ? Value(t245776) : get(self, NM(162), SITE(160588)); }))) {
(void)({ Value t245778; t245778 = ({ const Value t245779 = h4_96254; const Value t245780 = get(t245779, NM(479), SITE(160589)); if (t245780.none()) goto L245777; ({ const Value t245781[] = {TX(3936), ({ const bool t245783 = !!truthy(get(self, NM(2262), SITE(160590))); !t245783 ? Value(t245783) : ({ const Value t245782[] = {get(self, NM(104), SITE(160591)), get(self, NM(162), SITE(160592))}; call(G.pumping_4586, undefined, t245782, uint32_t(2)); }); }), ({ const Value t245784 = self; ({ const Value t245785[] = {(truthy(({ Value t245791; t245791 = get(({ const Value t245792 = get(self, NM(424), SITE(160601)); if (t245792.none()) goto L245790; get(t245792, NM(6), SITE(160602)); }), NM(3783), SITE(160603)); L245790: t245791; })) ? ({ const Value t245786[] = {Value(({ Value t245789 = ({ const Value t245787 = get(self, NM(2101), SITE(160593)); ({ const Value t245788[] = {add(get(get(get(get(self, NM(424), SITE(160594)), NM(6), SITE(160595)), NM(3783), SITE(160596)), NM(0), SITE(160597)), Value(0.3))}; invoke(t245787, NM(90), SITE(160598), t245788, uint32_t(1)); }); }); (num(t245789) / num(get(get(self, NM(2101), SITE(160599)), NM(30), SITE(160600)))); }))}; call(G.clamp42_4896, undefined, t245786, uint32_t(1)); }) : Value(0.8))}; invoke(t245784, NM(2138), SITE(160604), t245785, uint32_t(1)); }); })}; call(t245780, t245779, t245781, uint32_t(3)); }); }); L245777: t245778; });
} else {
(void)({ Value t245794; t245794 = ({ const Value t245795 = h4_96254; const Value t245796 = get(t245795, NM(479), SITE(160605)); if (t245796.none()) goto L245793; ({ const Value t245797[] = {TX(3936), null}; call(t245796, t245795, t245797, uint32_t(2)); }); }); L245793: t245794; });
}
(void)({ Value t245799; t245799 = ({ const Value t245800 = h4_96254; const Value t245801 = get(t245800, NM(2306), SITE(160606)); if (t245801.none()) goto L245798; ({ const Value t245802[] = {({ const Value t245803 = listed({r_96256, s2_96257}); ({ const Value t245804[] = {global(NM(481), SITE(160607))}; invoke(t245803, NM(4), SITE(160608), t245804, uint32_t(1)); }); })}; call(t245801, t245800, t245802, uint32_t(1)); }); }); L245798: t245799; });
(void)({ const double t245805 = 0.0; set(self, NM(3782), Value(t245805), SITE(160609)); t245805; });
return undefined;
}
// low9 154696
Value f18049(Value f3_96381, Value p_96363, Value X_96364, Value V3_96343, bool marta_96356, Value k_96345) { 
return ({ const Value t246427 = p_96363; ({ const Value t246428[] = {({ const Value t246429[] = {Value(0.0)}; call(X_96364, undefined, t246429, uint32_t(1)); }), Value(({ Value t246430 = get(V3_96343, NM(33), SITE(161215)); (num(t246430) - ((marta_96356 ? 0.13 : 0.2) * num(k_96345))); })), f3_96381}; invoke(t246427, NM(6), SITE(161216), t246428, uint32_t(3)); }); });
}
// function 154708
Value w18051(const Call& c) { (void)c;   const Value P14_96344 = c.fn->held_()[0];  Value p2_96386 = c[0]; 
return f4955(p2_96386, P14_96344, Value(true));
}
// function 154748
Value w18061(const Call& c) { Globals& G = *now_; (void)c;   const double up6_96361 = num(c.fn->held_()[0]); const Value G15_96353 = c.fn->held_()[1];  Value p3_96412 = c[0]; 
return ({ const Value t246450[] = {p3_96412, add(Value(up6_96361), get(G15_96353, NM(508), SITE(161231)))}; call(G.stand2_1348, undefined, t246450, uint32_t(2)); });
}
// lid5 155445
Value w18193(const Call& c) { Globals& G = *now_; (void)c;     Value p_96763 = c[0]; Value h4_96764 = c[1]; 
(void)({ const Value t247231 = p_96763; ({ const Value t247232[] = {glue({TX(1625), Value(((-0.17) * num(h4_96764))), TX(15267), Value((0.2 * num(h4_96764))), TX(190), Value((0.17 * num(h4_96764))), TX(6222)}), TX(15268), G.INK16_4942, Value(0.006)}; invoke(t247231, NM(766), SITE(161997), t247232, uint32_t(4)); }); });
(void)({ const Value t247233 = p_96763; ({ const Value t247234[] = {Value(0.0), Value((0.14 * num(h4_96764))), Value((0.03 * num(h4_96764))), TX(14916), G.INK16_4942, Value(0.005)}; invoke(t247233, NM(94), SITE(161998), t247234, uint32_t(6)); }); });
return undefined;
}
// tree4 155896
Value w18264(const Call& c) { (void)c;     Value p_96940 = c[0]; Value x_96941 = c[1]; Value y_96942 = c[2]; Value h4_96943 = c[3]; Value R3_96944 = c[4]; 
Box* arm3_96945 = box();
arm3_96945->v = Value(function(w18265, "arm3", 5, {p_96940, Value(reinterpret_cast<uint64_t>(arm3_96945), 0), R3_96944}, 2));
(void)({ const Value t247711[] = {x_96941, y_96942, Value((num(h4_96943) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_96943) * 0.032))}; call(arm3_96945->v, undefined, t247711, uint32_t(5)); });
return undefined;
}
// all 156510
Value w18336(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97307 = c[0]; 
return Value((num(({ Value t248650 = ({ const Value t248646 = G.bank5_5017; ({ const Value t248647[] = {c2_97307, Value(0.0)}; invoke(t248646, NM(359), SITE(162837), t248647, uint32_t(2)); }); }); add(t248650, ({ const Value t248648 = G.bank5_5017; ({ const Value t248649[] = {c2_97307, Value(3.0)}; invoke(t248648, NM(359), SITE(162838), t248649, uint32_t(2)); }); })); })) / 2.0));
}
// leave 156749
Value w18373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248928 = self; invoke(t248928, NM(2006), SITE(163082), nullptr, uint32_t(0)); });
(void)({ Value t248930; t248930 = ({ const Value t248931 = self; const Value t248932 = get(t248931, NM(83), SITE(163083)); if (t248932.none()) goto L248929; call(t248932, t248931, nullptr, uint32_t(0)); }); L248929: t248930; });
(void)({ const Value t248933 = null; set(self, NM(83), t248933, SITE(163084)); t248933; });
(void)({ const Value t248934 = null; set(self, NM(81), t248934, SITE(163085)); t248934; });
(void)({ const Value t248935 = Value(object()); set(self, NM(3809), t248935, SITE(163086)); t248935; });
return undefined;
}
// function 157167
Value w18404(const Call& c) { Globals& G = *now_; (void)c;     Value __97605 = c[0]; Value i_97606 = c[1]; 
return listed({({ const Value t249647[] = {Value(1.0), i_97606}; call(G.hash_29, undefined, t249647, uint32_t(2)); }), ({ const Value t249648[] = {Value(2.0), i_97606}; call(G.hash_29, undefined, t249648, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t249649[] = {Value(3.0), i_97606}; call(G.hash_29, undefined, t249649, uint32_t(2)); })), 2.4))))});
}
// n0 157385
Value f18434(double s2_97782) { Globals& G = *now_; 
return (truthy(s2_97782) ? add(element(G.LOTTIME_5019, (s2_97782 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 157415
Value w18444(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_97777 = num(c.fn->held_()[0]); const double mouth2_97780 = num(c.fn->held_()[1]);  Value p2_97807 = c[0]; 
(void)({ const Value t250033 = p2_97807; ({ const Value t250034[] = {Value(0.002), Value((((h4_97777 / 2.0) - 0.026) + (0.012 * mouth2_97780))), Value(function(w18445, "", 1, {self}, 2)), Value(0.02)}; invoke(t250033, NM(410), SITE(164065), t250034, uint32_t(4)); }); });
return undefined;
}
// function 157518
Value w18473(const Call& c) { (void)c;     Value a2_97899 = c[0]; Value q2_97900 = c[1]; 
return add(a2_97899, element(q2_97900, 1.0));
}
// live 158644
Value w18613(const Call& c) { Globals& G = *now_; (void)c;     Value p_98513 = c[0]; Value t_98514 = c[1]; 
Value x_98515 = ({ const Value t251723[] = {Value(4.6), Value(6.7), ({ const Value t251724[] = {t_98514, Value(0.9), Value(4.4)}; call(G.st3_5052, undefined, t251724, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251723, uint32_t(3)); });
(void)({ const Value t251725[] = {p_98513, made(SHAPE(2516), {Value(0.0), Value(2.0)}), x_98515, Value(1.0), made(SHAPE(2563), {Value((num(x_98515) * 3.0)), Value(1.0)})}; call(G.auto_5109, undefined, t251725, uint32_t(5)); });
(void)({ const Value t251726[] = {p_98513, Value(9.15), TX(2535), ({ Obj* t251727 = object(4); t251727->put(NM(104), t_98514); t251727->put(NM(96), Value((-1.0))); t251727->put(NM(95), (less(t_98514, Value(4.5), 0) ? TX(949) : TX(780))); copyInto(t251727, (less(t_98514, Value(4.5), 0) ? made(SHAPE(840), {made(SHAPE(79), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t251728[] = {Value((num(t_98514) * 5.0))}; call(G.sin9_5100, undefined, t251728, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t251729[] = {Value(((num(t_98514) * 5.0) + 0.4))}; call(G.sin9_5100, undefined, t251729, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t251727}; })}; call(G.man2_5105, undefined, t251726, uint32_t(4)); });
(void)({ const Value t251730[] = {p_98513, t_98514, TX(4164), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2564), {TX(616), TX(617)})}; call(G.walk3_5106, undefined, t251730, uint32_t(5)); });
(void)({ const Value t251731 = p_98513; ({ const Value t251732[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(14992), G.INK21_5095}; invoke(t251731, NM(599), SITE(165100), t251732, uint32_t(6)); }); });
return undefined;
}
// function 158793
Value w18639(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98565 = c[0]; 
(void)({ const Value t251876 = p2_98565; ({ const Value t251877[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(15820), G.INK21_5095, Value(0.01)}; invoke(t251876, NM(108), SITE(165162), t251877, uint32_t(7)); }); });
{ Box* i_98566 = box(Value(0.0));
for (bool t251878 = false;; t251878 = true) { if (t251878) { i_98566 = box(i_98566->v); (i_98566->v = Value((num(i_98566->v) + 1.0)));
 } if (!less(i_98566->v, Value(11.0), 0)) break;
(void)({ const Value t251879 = p2_98565; ({ const Value t251880[] = {Value((0.09 + (num(i_98566->v) * 0.13))), Value(0.16), Value(function(w18640, "", 1, {Value(reinterpret_cast<uint64_t>(i_98566), 0)}, 2)), Value(0.0)}; invoke(t251879, NM(410), SITE(165163), t251880, uint32_t(4)); }); });
} }
return undefined;
}
// back 158995
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value p_98655 = c[0]; Value w_98656 = c[1]; Value h4_98657 = c[2]; 
return ({ const Value t252087[] = {p_98655, w_98656, h4_98657, made(SHAPE(2579), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5119, undefined, t252087, uint32_t(4)); });
}
// back 159557
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value p_98895 = c[0]; 
(void)({ const Value t252825[] = {p_98895, Value(1.5), Value(0.42)}; call(G.board8_5125, undefined, t252825, uint32_t(3)); });
(void)({ const Value t252826 = p_98895; ({ const Value t252827[] = {Value(0.115), Value(0.3), Value(function(w18771, "", 1, {}, 2))}; invoke(t252826, NM(410), SITE(165512), t252827, uint32_t(3)); }); });
return undefined;
}
// function 159719
Value w18812(const Call& c) { (void)c;     Value c2_98997 = c[0]; 
return glue({TX(13383), ({ const Value t253068 = c2_98997; ({ const Value t253069[] = {Value(0.0)}; invoke(t253068, NM(132), SITE(165721), t253069, uint32_t(1)); }); }), TX(1377)});
}
// do 159873
Value w18834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99021 = c[0]; 
Value next3_99022 = undefined;
{ try {
(void)(next3_99022 = ({ Arr* t253224 = array(2); t253224->push(get(self, NM(64), SITE(165863))); spread(t253224, a2_99021); const Value t253224r = call(G.act2_6267, undefined, t253224->a, uint32_t(t253224->n)); keep(t253224); t253224r; }));
}
 catch (Thrown& t253223) { (void)t253223; Value e_99027 = t253223.v;
(void)({ const Value t253225 = get(e_99027, NM(2347), SITE(165864)); set(self, NM(1494), t253225, SITE(165865)); t253225; });
return ({ const Value t253226 = self; ({ const Value t253227[] = {Value(true)}; invoke(t253226, NM(279), SITE(165866), t253227, uint32_t(1)); }); });
} }
Value was_99023 = get(self, NM(64), SITE(165867));
(void)({ const Value t253228 = next3_99022; set(self, NM(64), t253228, SITE(165868)); t253228; });
(void)({ const Value t253229 = self; invoke(t253229, NM(54), SITE(165869), nullptr, uint32_t(0)); });
(void)({ const Value t253230 = self; ({ const Value t253231[] = {was_99023}; invoke(t253230, NM(2015), SITE(165870), t253231, uint32_t(1)); }); });
Value show3_99024 = ({ const Value t253232 = get(self, NM(337), SITE(165871)); ({ const Value t253233[] = {a2_99021, was_99023, next3_99022}; invoke(t253232, NM(1841), SITE(165872), t253233, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t253234 = self; ({ const Value t253235[] = {element(a2_99021, 0.0), was_99023, next3_99022, show3_99024}; invoke(t253234, NM(1106), SITE(165873), t253235, uint32_t(4)); }); }), SITE(165874)))) {
(void)(show3_99024 = null);
}
(void)({ const Value t253236 = null; set(self, NM(1494), t253236, SITE(165875)); t253236; });
(void)({ const Value t253237 = null; set(self, NM(273), t253237, SITE(165876)); t253237; });
(void)({ const Value t253238 = null; set(self, NM(3830), t253238, SITE(165877)); t253238; });
Value n3_99025 = element(a2_99021, 0.0); double id_99026 = num(element(a2_99021, 1.0));
if (truthy(({ const Value t253239 = listed({TX(4333), TX(4334)}); ({ const Value t253240[] = {n3_99025}; invoke(t253239, NM(249), SITE(165878), t253240, uint32_t(1)); }); }))) {
return ({ const Value t253241 = self; ({ const Value t253242[] = {TX(2738)}; invoke(t253241, NM(3826), SITE(165879), t253242, uint32_t(1)); }); });
}
if (truthy(({ const bool t253244 = equal(n3_99025, TX(3115)); !t253244 ? Value(t253244) : ({ const Value t253243 = self; invoke(t253243, NM(1800), SITE(165880), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t253245 = self; invoke(t253245, NM(2191), SITE(165881), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t253249 = (equal(n3_99025, TX(2738)) && !truthy(get(next3_99022, NM(459), SITE(165882)))); !t253249 ? Value(t253249) : ({ Value t253247; t253247 = ({ const Value t253248 = get(next3_99022, NM(1949), SITE(165883)); if (t253248.none()) goto L253246; lengthOf(t253248, SITE(165884)); }); L253246: t253247; }); }))) {
(void)({ const Value t253250 = made(SHAPE(2606), {glue({TX(3398), get(next3_99022, NM(374), SITE(165885)), TX(190), get(next3_99022, NM(1826), SITE(165886)), TX(190), get(next3_99022, NM(86), SITE(165887))}), get(next3_99022, NM(1949), SITE(165888)), get(next3_99022, NM(1826), SITE(165889))}); set(self, NM(3830), t253250, SITE(165890)); t253250; });
}
if (truthy(({ const Value t253251 = listed({TX(4335), TX(2738), TX(14242), TX(3112), TX(2376), TX(3807), TX(3069), TX(2627), TX(2832), TX(14505)}); ({ const Value t253252[] = {n3_99025}; invoke(t253251, NM(249), SITE(165891), t253252, uint32_t(1)); }); }))) {
return ({ const Value t253253 = self; ({ const Value t253254[] = {TX(2738)}; invoke(t253253, NM(3826), SITE(165892), t253254, uint32_t(1)); }); });
}
if ((equal(n3_99025, TX(4331)) && !truthy(({ const Value t253255 = get(next3_99022, NM(1691), SITE(165893)); ({ const Value t253256[] = {Value(function(w18835, "", 1, {Value(id_99026)}, 2))}; invoke(t253255, NM(8), SITE(165894), t253256, uint32_t(1)); }); })))) {
{
(void)({ const Value t253257 = self; ({ const Value t253258[] = {TX(3379)}; invoke(t253257, NM(3826), SITE(165895), t253258, uint32_t(1)); }); });
(void)({ const Value t253261 = get(({ const Value t253259 = get(next3_99022, NM(1936), SITE(165896)); ({ const Value t253260[] = {Value((-1.0))}; invoke(t253259, NM(6), SITE(165897), t253260, uint32_t(1)); }); }), NM(104), SITE(165898)); set(self, NM(1494), t253261, SITE(165899)); t253261; });
return ({ const Value t253262 = self; ({ const Value t253263[] = {Value(true)}; invoke(t253262, NM(279), SITE(165900), t253263, uint32_t(1)); }); });
}
}
if (equal(n3_99025, TX(4331))) {
{
double x_99029 = ({ Value t253268 = get(({ const Value t253264 = get(was_99023, NM(1691), SITE(165901)); ({ const Value t253265[] = {Value(function(w18836, "", 1, {Value(id_99026)}, 2))}; invoke(t253264, NM(332), SITE(165902), t253265, uint32_t(1)); }); }), NM(497), SITE(165903)); (num(t253268) - num(get(({ const Value t253266 = get(next3_99022, NM(1691), SITE(165904)); ({ const Value t253267[] = {Value(function(w18837, "", 1, {Value(id_99026)}, 2))}; invoke(t253266, NM(332), SITE(165905), t253267, uint32_t(1)); }); }), NM(497), SITE(165906)))); });
(void)({ const Value t253270 = ((x_99029 > 0.0) ? glue({({ const Value t253269[] = {Value(x_99029)}; call(G.___5141, undefined, t253269, uint32_t(1)); }), TX(15998)}) : TX(15999)); set(self, NM(1494), t253270, SITE(165907)); t253270; });
}
}
if ((equal(n3_99025, TX(14254)) && ({ Value t253271 = lengthOf(get(next3_99022, NM(1861), SITE(165908)), SITE(165909)); less(t253271, lengthOf(get(was_99023, NM(1861), SITE(165910)), SITE(165911)), 0); }))) {
{
(void)({ const Value t253272 = self; ({ const Value t253273[] = {TX(2738)}; invoke(t253272, NM(3826), SITE(165912), t253273, uint32_t(1)); }); });
(void)({ const Value t253276 = get(({ const Value t253274 = get(next3_99022, NM(1936), SITE(165913)); ({ const Value t253275[] = {Value((-1.0))}; invoke(t253274, NM(6), SITE(165914), t253275, uint32_t(1)); }); }), NM(104), SITE(165915)); set(self, NM(1494), t253276, SITE(165916)); t253276; });
return ({ const Value t253277 = self; ({ const Value t253278[] = {Value(true)}; invoke(t253277, NM(279), SITE(165917), t253278, uint32_t(1)); }); });
}
}
if ((((equal(n3_99025, TX(2700)) || equal(n3_99025, TX(2667))) || equal(n3_99025, TX(147))) || equal(n3_99025, TX(18)))) {
(void)({ const Value t253279 = listed({TX(1100), Value(toStr(Value(id_99026)))}); set(self, NM(6), t253279, SITE(165918)); t253279; });
}
if (equal(n3_99025, TX(1100))) {
(void)({ const Value t253280 = listed({TX(1100), glue({Value(id_99026), TX(103), element(a2_99021, 2.0)})}); set(self, NM(6), t253280, SITE(165919)); t253280; });
}
if (truthy(({ const bool t253281 = equal(n3_99025, TX(856)); !t253281 ? Value(t253281) : get(next3_99022, NM(746), SITE(165920)); }))) {
{
(void)({ const Value t253282 = listed({TX(2738)}); set(self, NM(6), t253282, SITE(165921)); t253282; });
}
}
if (truthy(({ const Value t253293 = ({ const Value t253291 = ({ const Value t253283 = listed({TX(171), TX(2364), TX(2577), TX(615), TX(2711), TX(756), TX(2682), TX(1100), TX(2700), TX(147), TX(18), TX(2667), TX(2802), TX(43), TX(2752)}); ({ const Value t253284[] = {n3_99025}; invoke(t253283, NM(249), SITE(165922), t253284, uint32_t(1)); }); }); truthy(t253291) ? t253291 : ({ const bool t253290 = (equal(n3_99025, TX(856)) && !truthy(get(next3_99022, NM(746), SITE(165923)))); !t253290 ? Value(t253290) : ({ const Value t253285 = regex(TX(16000), ""); ({ const Value t253286[] = {({ Value t253288; t253288 = ({ const Value t253289 = get(was_99023, NM(746), SITE(165924)); if (t253289.none()) goto L253287; get(t253289, NM(117), SITE(165925)); }); L253287: t253288; })}; invoke(t253285, NM(196), SITE(165926), t253286, uint32_t(1)); }); }); }); }); !truthy(t253293) ? t253293 : Value(({ Value t253292 = lengthOf(get(next3_99022, NM(1936), SITE(165927)), SITE(165928)); less(t253292, lengthOf(get(was_99023, NM(1936), SITE(165929)), SITE(165930)), 1); })); }))) {
(void)({ const Value t253296 = get(({ const Value t253294 = get(next3_99022, NM(1936), SITE(165931)); ({ const Value t253295[] = {Value((-1.0))}; invoke(t253294, NM(6), SITE(165932), t253295, uint32_t(1)); }); }), NM(104), SITE(165933)); set(self, NM(1494), t253296, SITE(165934)); t253296; });
} else {
if (equal(n3_99025, TX(171))) {
(void)({ const Value t253297 = TX(16001); set(self, NM(1494), t253297, SITE(165935)); t253297; });
}
}
if ((equal(n3_99025, TX(856)) && equal(({ Value t253299; t253299 = ({ const Value t253300 = get(was_99023, NM(746), SITE(165936)); if (t253300.none()) goto L253298; get(t253300, NM(117), SITE(165937)); }); L253298: t253299; }), TX(2626)))) {
(void)({ const Value t253307 = ({ const Value t253305 = ({ const Value t253303 = ({ const Value t253301 = get(next3_99022, NM(1936), SITE(165938)); ({ const Value t253302[] = {lengthOf(get(was_99023, NM(1936), SITE(165939)), SITE(165940))}; invoke(t253301, NM(197), SITE(165941), t253302, uint32_t(1)); }); }); ({ const Value t253304[] = {Value(function(w18838, "", 1, {}, 2))}; invoke(t253303, NM(41), SITE(165942), t253304, uint32_t(1)); }); }); ({ const Value t253306[] = {TX(190)}; invoke(t253305, NM(42), SITE(165943), t253306, uint32_t(1)); }); }); set(self, NM(1494), t253307, SITE(165944)); t253307; });
}
if (equal(n3_99025, TX(14538))) {
(void)({ const Value t253308 = TX(16002); set(self, NM(1494), t253308, SITE(165945)); t253308; });
}
if (equal(n3_99025, TX(756))) {
(void)({ const Value t253309 = listed({TX(185), Value(toStr(Value(id_99026)))}); set(self, NM(6), t253309, SITE(165946)); t253309; });
}
(void)({ const Value t253310 = self; ({ const Value t253311[] = {Value(!equal(n3_99025, TX(756)))}; invoke(t253310, NM(279), SITE(165947), t253311, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(337), SITE(165948)), NM(212), SITE(165949)), NM(1781), SITE(165950)))) {
(void)({ Value t253313; t253313 = ({ const Value t253314 = show3_99024; if (t253314.none()) goto L253312; call(t253314, undefined, nullptr, uint32_t(0)); }); L253312: t253313; });
}
return undefined;
}
// race 160050
Value w18855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_99063 = f4791(get(self, NM(64), SITE(166153)));
if (!truthy(run9_99063)) {
return undefined;
}
(void)({ const Value t253491 = self; invoke(t253491, NM(2006), SITE(166154), nullptr, uint32_t(0)); });
(void)({ const Value t253492 = listed({TX(2738)}); set(self, NM(6), t253492, SITE(166155)); t253492; });
(void)({ const Value t253493 = get(self, NM(3339), SITE(166156)); ({ const Value t253494[] = {run9_99063, made(SHAPE(2611), {Value(function(w18856, "began", 0, {self}, 2)), Value(function(w18857, "done", 1, {self}, 2))})}; invoke(t253493, NM(2191), SITE(166157), t253494, uint32_t(2)); }); });
return undefined;
}
// main 160178
Value w18886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99134 = c[0]; Value t253742 = c[1]; if (t253742.undef()) t253742 = TX(26); Value small9_99135 = t253742; 
if (!truthy(c2_99134)) {
return TX(26);
}
double n3_99136 = (num(({ const Value t253743 = get(self, NM(73), SITE(166474)); ({ const Value t253744[] = {c2_99134}; invoke(t253743, NM(5), SITE(166475), t253744, uint32_t(1)); }); })) - 1.0);
return glue({TX(16063), Value(n3_99136), TX(13474), (truthy(get(c2_99134, NM(833), SITE(166476))) ? TX(13475) : TX(26)), TX(13481), ({ const Value t253745[] = {get(c2_99134, NM(1880), SITE(166477))}; call(G.h3_5140, undefined, t253745, uint32_t(1)); }), (truthy(({ const Value t253747[] = {c2_99134}; call(G.sum4_5143, undefined, t253747, uint32_t(1)); })) ? glue({TX(16064), ({ const Value t253746[] = {c2_99134}; call(G.sum4_5143, undefined, t253746, uint32_t(1)); }), TX(4443)}) : TX(26)), (truthy(({ const Value t253750 = get(c2_99134, NM(833), SITE(166479)); truthy(t253750) ? t253750 : small9_99135; })) ? glue({TX(16011), ({ const Value t253748[] = {({ const Value t253749 = get(c2_99134, NM(833), SITE(166478)); truthy(t253749) ? t253749 : small9_99135; })}; call(G.h3_5140, undefined, t253748, uint32_t(1)); }), TX(16012)}) : TX(26)), TX(4477)});
}
// function 160325
Value w18965(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_99311 = c[0]; 
return glue({TX(16200), Value((num(({ const Value t254259 = get(self, NM(3831), SITE(166999)); ({ const Value t254260[] = {f3_99311}; invoke(t254259, NM(5), SITE(167000), t254260, uint32_t(1)); }); })) - 1.0)), TX(16201)});
}
// function 161709
Value w19177(const Call& c) { (void)c;     Value q2_99557 = c[0]; 
return (truthy(({ const Value t255478 = q2_99557; ({ const Value t255479[] = {TX(4521)}; invoke(t255478, NM(331), SITE(168183), t255479, uint32_t(1)); }); })) ? TX(16564) : element(({ const Value t255476 = q2_99557; ({ const Value t255477[] = {regex(TX(16565), "")}; invoke(t255476, NM(45), SITE(168182), t255477, uint32_t(1)); }); }), 0.0));
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)w13, "roadshape.js:74 function"},
{(const void*)f59, "shadows.js:6 u"},
{(const void*)w113, "germanykit.js:28 truss"},
{(const void*)f206, "alpsview.js:27 Y"},
{(const void*)f223, "window.js:8 r"},
{(const void*)f262, "road.js:10 safe"},
{(const void*)f388, "road.js:192 tempAt"},
{(const void*)f450, "roadcars.js:119 box10"},
{(const void*)f455, "roadcars.js:143 over4"},
{(const void*)f473, "massif.js:18 skyline"},
{(const void*)f480, "massif.js:26 belt2"},
{(const void*)w551, "figure.js:196 book"},
{(const void*)f653, "fauna.js:276 R3"},
{(const void*)w704, "nature.js:22 function"},
{(const void*)w728, "stationroom.js:73 function"},
{(const void*)f729, "stationroom.js:73 F6"},
{(const void*)g1046, "stationlocal.js:171 function"}, {(const void*)w1046, "stationlocal.js:171 function"},
{(const void*)w1103, "stationwild.js:33 function"},
{(const void*)w1140, "stationwild.js:54 function"},
{(const void*)g1158, "stationwild.js:56 function"}, {(const void*)w1158, "stationwild.js:56 function"},
{(const void*)w1194, "stationwild.js:65 function"},
{(const void*)w1238, "stationrest.js:59 function"},
{(const void*)g1347, "stationmoon.js:13 function"}, {(const void*)w1347, "stationmoon.js:13 function"},
{(const void*)g1362, "stationmoon.js:19 function"}, {(const void*)w1362, "stationmoon.js:19 function"},
{(const void*)g1373, "stationmoon.js:23 function"}, {(const void*)w1373, "stationmoon.js:23 function"},
{(const void*)w1652, "cloudpaint.js:30 function"},
{(const void*)w1841, "roadpaint.js:69 function"},
{(const void*)w1900, "light.js:121 function"},
{(const void*)f1937, "roadview.js:237 sea"},
{(const void*)f1942, "roadview.js:314 glareLow"},
{(const void*)f1943, "roadview.js:315 glowOver"},
{(const void*)f1966, "roadview.js:348 shimmer"},
{(const void*)f1992, "roadview.js:406 all6"},
{(const void*)w1993, "roadview.js:406 function"},
{(const void*)f2105, "roadview.js:620 board9"}, {(const void*)w2105, "roadview.js:620 board9"},
{(const void*)w2210, "roadview.js:267 function"},
{(const void*)f2248, "roadview.js:609 inTown2"},
{(const void*)w2449, "nevadaland.js:165 function"},
{(const void*)w2451, "nevadaland.js:166 function"},
{(const void*)w2499, "nevadacity.js:155 function"},
{(const void*)f2563, "africaview.js:110 path4"},
{(const void*)w2572, "africaview.js:137 road2"},
{(const void*)f2592, "stalls.js:45 hung2"},
{(const void*)f2643, "asiaview.js:119 strip4"},
{(const void*)w2714, "asiaplaces.js:70 function"},
{(const void*)f2810, "floridaview.js:90 canal"},
{(const void*)w2930, "moonlock.js:77 function"},
{(const void*)f2994, "mooncity.js:95 seen2"}, {(const void*)w2994, "mooncity.js:95 seen2"},
{(const void*)w3021, "mooncity.js:111 function"},
{(const void*)f3069, "mooncity.js:172 garden"},
{(const void*)f3085, "mooncity.js:184 pools2"},
{(const void*)f3089, "mooncity.js:186 molten"},
{(const void*)f3090, "mooncity.js:186 y"},
{(const void*)f3101, "mooncity.js:199 G15"},
{(const void*)f3323, "japantokyo.js:12 street5"},
{(const void*)w3392, "japantokyo.js:163 function"},
{(const void*)f3503, "japansights.js:82 yakatabune"}, {(const void*)w3503, "japansights.js:82 yakatabune"},
{(const void*)f3550, "mould.js:9 watch2"},
{(const void*)w3636, "portal.js:33 at14"},
{(const void*)w3667, "bridges.js:37 function"},
{(const void*)f3762, "backs.js:17 paintBack"},
{(const void*)f3852, "form3.js:115 wall4"}, {(const void*)w3852, "form3.js:115 wall4"},
{(const void*)w3942, "lineup.js:42 function"},
{(const void*)w4107, "skin.js:22 function"},
{(const void*)w4231, "solid.js:72 function"},
{(const void*)w4272, "solid.js:117 function"},
{(const void*)w4423, "fork.js:13 P14"},
{(const void*)f4437, "scene.js:200 limb5"},
{(const void*)w4477, "order.js:13 function"},
{(const void*)w4542, "builder.js:66 function"},
{(const void*)w4598, "builder.js:34 function"},
{(const void*)w4653, "career.js:72 function"},
{(const void*)w4684, "career.js:331 function"},
{(const void*)w4927, "shoprudy.js:39 function"},
{(const void*)w4952, "shoprudy.js:53 function"},
{(const void*)w4968, "shopmarta.js:18 function"},
{(const void*)w5075, "shopollie.js:132 function"},
{(const void*)w5093, "shopollie.js:171 at"},
{(const void*)f5199, "shophome.js:107 extras3"}, {(const void*)w5199, "shophome.js:107 extras3"},
{(const void*)w5210, "shophome.js:116 function"},
{(const void*)w5234, "shopshed.js:128 view"},
{(const void*)w5236, "shopshed.js:130 function"},
{(const void*)w5264, "shopshed.js:166 function"},
{(const void*)w5275, "shopshed.js:186 function"},
{(const void*)w5287, "shopshed.js:199 at"},
{(const void*)w5384, "shopshed.js:296 function"},
{(const void*)f5491, "shopacts.js:119 rub"},
{(const void*)w5500, "shopacts.js:141 function"},
{(const void*)f5530, "shopvoice.js:21 at14"},
{(const void*)w5570, "shopdeal.js:100 function"},
{(const void*)w5572, "shopdeal.js:100 function"},
{(const void*)w5583, "shopdeal.js:115 function"},
{(const void*)w5595, "shopbig.js:24 at"},
{(const void*)f5663, "main.js:101 keepBest"},
{(const void*)f5675, "main.js:187 restage"}, {(const void*)w5675, "main.js:187 restage"},
{(const void*)f5683, "main.js:261 screenful"}, {(const void*)w5683, "main.js:261 screenful"},
{(const void*)w5766, "report.js:37 function"},
{(const void*)w5786, "ready.js:8 parts"},
{(const void*)w5865, "tune.js:2 at"},
{(const void*)w5873, "draw.js:16 finer"},
{(const void*)w6019, "dials2.js:97 max"},
{(const void*)w6105, "dials2.js:328 function"},
{(const void*)w6182, "dials.js:64 rect"},
{(const void*)w6254, "dials.js:224 back"},
{(const void*)w6490, "water.js:44 constructor"},
{(const void*)w6524, "germanyview.js:7 pane"},
{(const void*)w6617, "germanydom.js:42 promenade"},
{(const void*)w6672, "alpsview.js:40 alphut"},
{(const void*)w6687, "alpsview.js:61 function"},
{(const void*)w7058, "road.js:233 altaz"},
{(const void*)w7164, "roadfast.js:62 function"},
{(const void*)w7241, "roadroom.js:12 feel"},
{(const void*)w7253, "roadroom.js:36 at14"},
{(const void*)w7388, "figure.js:36 squat"},
{(const void*)w7389, "figure.js:37 sit"},
{(const void*)w7512, "fauna.js:251 B_"},
{(const void*)w7536, "roadbeasts.js:28 ready2"},
{(const void*)w7577, "roadside.js:67 fits"},
{(const void*)w7627, "stationroom.js:5 ease3"},
{(const void*)w7703, "roadstop.js:130 function"},
{(const void*)w7709, "roadstop.js:142 move"},
{(const void*)w7741, "stationlocal.js:8 function"},
{(const void*)g7867, "stationplays.js:108 function"}, {(const void*)w7867, "stationplays.js:108 function"},
{(const void*)w7966, "stationlife.js:111 function"},
{(const void*)w7983, "stationlife.js:142 table"},
{(const void*)w8014, "stationlife.js:174 function"},
{(const void*)f8034, "stationlife.js:194 deep4"},
{(const void*)w8100, "stationlife.js:256 can"},
{(const void*)w8135, "stationlife.js:260 flag"},
{(const void*)w8152, "roadsky.js:73 propeller"},
{(const void*)w8205, "carlines.js:74 soft"},
{(const void*)w8236, "paint.js:86 draw"},
{(const void*)w8408, "roadage.js:74 h4"},
{(const void*)w8409, "roadage.js:74 function"},
{(const void*)w8552, "clouds.js:95 function"},
{(const void*)w8554, "clouds.js:113 DOM8"},
{(const void*)f8599, "weather.js:137 edge5"},
{(const void*)w8687, "wild.js:146 function"},
{(const void*)w8733, "weatherview.js:102 sunk"},
{(const void*)w8750, "weatherview.js:145 more"},
{(const void*)w8830, "shopthings.js:115 extinguisher"},
{(const void*)w8952, "roadpaint.js:52 soilWet"},
{(const void*)w9091, "alpssights.js:35 lakeferry"},
{(const void*)w9116, "alpssights.js:71 function"},
{(const void*)w9317, "alpslittles.js:83 snowcat"},
{(const void*)w9380, "nevadaview.js:34 yucca"},
{(const void*)w9426, "nevadaview.js:215 drivein"},
{(const void*)w9443, "nevadaview.js:237 freight"},
{(const void*)w9467, "nevadaview.js:270 roadrunner"},
{(const void*)w9622, "nevadacanyon.js:29 function"},
{(const void*)w9653, "nevadasights.js:22 fighter"},
{(const void*)w9702, "nevadasights.js:79 function"},
{(const void*)w9876, "nevadalittles.js:123 sheepdrive"},
{(const void*)w9911, "nevadalittles.js:161 function"},
{(const void*)w9944, "nevadacity.js:11 function"},
{(const void*)w10009, "nevada.js:37 species"},
{(const void*)w10058, "africaplants.js:32 function"},
{(const void*)w10076, "africaplants.js:32 aloe"},
{(const void*)w10178, "africalittles.js:79 weddingtaxi"},
{(const void*)f10192, "africalittles.js:94 bend3"},
{(const void*)w10248, "africaview.js:51 mokoro"},
{(const void*)w10265, "africaview.js:65 taxirank"},
{(const void*)w10287, "africaview.js:153 shop"},
{(const void*)w10304, "stalls.js:16 function"},
{(const void*)w10382, "africamarket.js:46 function"},
{(const void*)w10424, "asiaview.js:38 blob2"},
{(const void*)w10437, "asiaview.js:52 function"},
{(const void*)w10505, "asiaview.js:292 ledboards"},
{(const void*)f10561, "asiaview.js:418 mat5"}, {(const void*)w10561, "asiaview.js:418 mat5"},
{(const void*)f10641, "asiaplaces.js:203 at14"},
{(const void*)f10670, "asiaplaces.js:243 bunch"},
{(const void*)w10720, "africaplaces.js:134 ropebridge"},
{(const void*)w10789, "africaplaces.js:213 carpets"},
{(const void*)w10802, "africaplaces.js:233 backhouse"},
{(const void*)w10877, "asiabazaar.js:9 function"},
{(const void*)w10996, "floridaview.js:13 cars4"},
{(const void*)w11009, "floridaview.js:27 palmetto"},
{(const void*)w11048, "floridaview.js:155 parasail"},
{(const void*)w11158, "floridaview.js:278 tortoise"},
{(const void*)w11234, "floridaplaces.js:161 dominopark"},
{(const void*)w11258, "floridaplaces.js:188 barnrow"},
{(const void*)w11398, "floridacity.js:57 ok"},
{(const void*)w11430, "florida.js:64 species"},
{(const void*)w11452, "florida.js:98 species"},
{(const void*)w11745, "moonlockview.js:13 function"},
{(const void*)w11826, "moonstation.js:41 function"},
{(const void*)w11871, "dreamview.js:97 blinker"},
{(const void*)w11945, "japankit.js:15 sakura"},
{(const void*)w11950, "japankit.js:15 himawari"},
{(const void*)w11958, "japankit.js:16 yukata"},
{(const void*)w11989, "japankit.js:82 function"},
{(const void*)w12059, "japantokyo.js:152 function"},
{(const void*)w12090, "japansights.js:4 at6"},
{(const void*)w12110, "japanplaces.js:20 shinkansen"},
{(const void*)w12195, "japanroad.js:13 posts"},
{(const void*)w12222, "japanlittles.js:51 vending"},
{(const void*)w12226, "japanlittles.js:55 keitruckpark"},
{(const void*)w12255, "japanlittles.js:81 function"},
{(const void*)w12381, "japan.js:43 snow"},
{(const void*)w12399, "japan.js:130 function"},
{(const void*)w12400, "track.js:6 constructor"},
{(const void*)w12427, "stamps.js:24 hue2"},
{(const void*)w12445, "stamps.js:45 grow"},
{(const void*)w12454, "stamps.js:70 function"},
{(const void*)w12481, "rails.js:25 build"},
{(const void*)w12553, "sites.js:43 parasol"},
{(const void*)w12560, "sites.js:51 speakers"},
{(const void*)f12642, "close.js:19 P14"},
{(const void*)f12655, "close.js:28 add10"},
{(const void*)w12698, "moon.js:54 add10"},
{(const void*)w12766, "moon.js:104 function"},
{(const void*)w12886, "moon.js:170 free"},
{(const void*)w12929, "moon.js:228 function"},
{(const void*)w13126, "scene.js:90 function"},
{(const void*)f13301, "scene.js:273 u"}, {(const void*)w13301, "scene.js:273 u"},
{(const void*)f13305, "scene.js:275 shade8"},
{(const void*)w13359, "pen.js:23 line"},
{(const void*)w13433, "traffic.js:97 nose"},
{(const void*)w13480, "traffic.js:195 first"},
{(const void*)w13487, "traffic.js:217 back"},
{(const void*)w13763, "traffic.js:663 function"},
{(const void*)w13764, "traffic.js:666 lid"},
{(const void*)w14096, "icons.js:441 draw"},
{(const void*)f14167, "cars3.js:381 q2"},
{(const void*)w14231, "groupc.js:53 bonnet"},
{(const void*)w14298, "hoods.js:83 draw"},
{(const void*)w14364, "out.js:45 function"},
{(const void*)w14374, "out.js:65 function"},
{(const void*)w14379, "fleet.js:6 function"},
{(const void*)w14426, "mirror.js:24 function"},
{(const void*)w14731, "clocks.js:222 function"},
{(const void*)w14809, "room.js:52 function"},
{(const void*)w14816, "room.js:65 S37"},
{(const void*)w14827, "young.js:27 door"},
{(const void*)w14945, "glass.js:3 function"},
{(const void*)w14978, "scene.js:15 clamp18"},
{(const void*)w15019, "scene.js:151 beckon"},
{(const void*)w15335, "garage.js:38 function"},
{(const void*)w15364, "garage.js:79 save"},
{(const void*)w15381, "crowd.js:28 worry"},
{(const void*)w15561, "surroundlife.js:84 function"},
{(const void*)w15601, "surroundlife.js:126 function"},
{(const void*)w15755, "surround.js:77 function"},
{(const void*)w15776, "surround.js:99 function"},
{(const void*)w15801, "surround.js:125 function"},
{(const void*)w15868, "surround.js:186 near"},
{(const void*)w15880, "surround.js:215 cast"},
{(const void*)w16069, "radio.js:46 stop"},
{(const void*)f16073, "radio.js:53 G15"},
{(const void*)w16216, "venue.js:7 function"},
{(const void*)w16257, "venue.js:83 function"},
{(const void*)w16368, "tour.js:75 horn"},
{(const void*)w16377, "tour.js:102 blinking"},
{(const void*)w16389, "tour.js:151 frame"},
{(const void*)w16404, "tour.js:177 function"},
{(const void*)w16511, "career.js:78 useNames"},
{(const void*)w16528, "career.js:161 his"},
{(const void*)w16539, "career.js:193 has6"},
{(const void*)w16542, "career.js:193 function"},
{(const void*)w16668, "career.js:459 text"},
{(const void*)w16702, "career.js:468 ok"},
{(const void*)w16781, "career.js:575 function"},
{(const void*)w16905, "career.js:928 function"},
{(const void*)w17091, "shoprudy.js:67 function"},
{(const void*)w17107, "shoprudy.js:73 function"},
{(const void*)w17119, "shopcar.js:5 constructor"},
{(const void*)w17126, "shopcar.js:26 cover"},
{(const void*)w17129, "shopcar.js:33 function"},
{(const void*)w17136, "shopcar.js:40 function"},
{(const void*)w17169, "shopmarta.js:50 function"},
{(const void*)w17211, "shopollie.js:1 lift"},
{(const void*)w17313, "shopollie.js:116 blockAt"},
{(const void*)w17358, "shopollie.js:182 function"},
{(const void*)w17399, "shophome.js:1 act"},
{(const void*)w17536, "shophome.js:95 function"},
{(const void*)w17606, "shophome.js:146 function"},
{(const void*)w17673, "shopshed.js:94 function"},
{(const void*)w17680, "shopshed.js:101 function"},
{(const void*)w17766, "shopacts.js:169 at"},
{(const void*)w17768, "shopacts.js:170 clutch"},
{(const void*)w17996, "shop.js:30 function"},
{(const void*)w18007, "shop.js:46 hear"},
{(const void*)f18049, "shop.js:84 low9"},
{(const void*)w18051, "shop.js:86 function"},
{(const void*)w18061, "shop.js:92 function"},
{(const void*)w18193, "shopbig.js:7 lid5"},
{(const void*)w18264, "firstplaces.js:18 tree4"},
{(const void*)w18336, "firstplaces.js:155 all"},
{(const void*)w18373, "firstevening.js:54 leave"},
{(const void*)w18404, "firstevening.js:136 function"},
{(const void*)f18434, "firstevening.js:173 n0"},
{(const void*)w18444, "firstevening.js:177 function"},
{(const void*)w18473, "tin.js:16 function"},
{(const void*)w18613, "weekcard.js:75 live"},
{(const void*)w18639, "weekcard.js:98 function"},
{(const void*)w18673, "weekcard.js:117 back"},
{(const void*)w18770, "weekcard.js:182 back"},
{(const void*)w18812, "careerview.js:14 function"},
{(const void*)w18834, "careerview.js:83 do"},
{(const void*)w18855, "careerview.js:120 race"},
{(const void*)w18886, "careerview.js:159 main"},
{(const void*)w18965, "careerview.js:239 function"},
{(const void*)w19177, "main.js:323 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
