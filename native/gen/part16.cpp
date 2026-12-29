#include "game.hpp"
// truss 8457
Value w113(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_7302 = c[0]; Value q2_7303 = c[1]; Value n3_7304 = c[2]; Value colour2_7305 = c[3]; Value t1083 = c[4]; if (t1083.undef()) t1083 = Value(0.8); Value w_7306 = t1083; 
Value l_7307 = listed({p_7302, q2_7303});
{ double e_7313 = 0.0;
for (; less(Value(e_7313), n3_7304, 0); (e_7313 = (e_7313 + 1.0))) {
(void)({ const Value t1085 = l_7307; ({ const Value t1086[] = {listed({f114(p_7302, (e_7313 / num(n3_7304))), f114(q2_7303, ((e_7313 + 1.0) / num(n3_7304)))}), listed({f114(q2_7303, (e_7313 / num(n3_7304))), f114(p_7302, ((e_7313 + 1.0) / num(n3_7304)))})}; invoke(t1085, NM(5), SITE(737), t1086, uint32_t(2)); }); });
} }
(void)({ const Value t1087 = P14_7192->v; ({ const Value t1088[] = {l_7307, colour2_7305, w_7306}; invoke(t1087, NM(213), SITE(738), t1088, uint32_t(3)); }); });
return undefined;
}
// function 10391
Value w183(const Call& c) { (void)c;   const Value z_7954 = c.fn->held_()[0]; const Value G15_7956 = c.fn->held_()[1]; const Value g_7955 = c.fn->held_()[2];  Value q2_7978 = c[0]; 
return Value((equal(get(q2_7978, NM(88), SITE(1592)), z_7954) && equal(Value(std::floor((num(get(q2_7978, NM(64), SITE(1593))) / num(G15_7956)))), g_7955)));
}
// function 10574
Value w189(const Call& c) { (void)c;     Value __8029 = c[0]; Value e_8030 = c[1]; 
return listed({Value((38.0 + (num(e_8030) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// safe 16853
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
// function 17407
Value w386(const Call& c) { (void)c;     Value R3_9215 = c[0]; 
return ({ const Value t4989 = get(R3_9215, NM(486), SITE(3219)); truthy(t4989) ? t4989 : Value(0.0); });
}
// tempAt 17409
double f388(Value s2_9217, Value h4_9218, Value t_9219, Value w_9220, Box* day0_8666, Box* of2_8712, Box* land_8660, Box* blend3_8702, Box* REG_8661, Box* find2_8698, Box* EDGE6_8701, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
double day17_9221 = Jmod(num(add(day0_8666->v, Value((num(t_9219) / 24.0)))), 365.0); Value dry6_9222 = f383(s2_9217, Value(function(w389, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); Value warm14_9223 = f383(s2_9217, Value(function(w390, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); Value sea_9224 = f383(s2_9217, Value(function(w391, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); Value clim_9225 = ({ const Value t4991 = get(land_8660->v, NM(487), SITE(3221)); truthy(t4991) ? t4991 : listed({Value(9.0), Value(9.5)}); });
double season5_9226 = ({ Value t4995 = element(clim_9225, 0.0); (num(t4995) - ({ double t4994 = ({ Value t4992 = element(clim_9225, 1.0); (num(t4992) * std::cos(((((day17_9221 - 20.0) / 365.0) * 2.0) * G.PI2_538))); }); (t4994 * num(({ const Value t4993[] = {Value(1.0), Value(0.65), sea_9224}; call(G.mix_26, undefined, t4993, uint32_t(3)); }))); })); }); double daily_9227 = ({ double t5001 = ({ double t5000 = ({ double t4998 = (-std::cos(({ double t4996 = (((Jmod(num(t_9219), 24.0) - 3.0) / 24.0) * 2.0); (t4996 * G.PI2_538); }))); (t4998 * num(({ const Value t4997[] = {Value(4.5), Value(9.0), dry6_9222}; call(G.mix_26, undefined, t4997, uint32_t(3)); }))); }); (t5000 * num(({ const Value t4999[] = {Value(1.0), Value(0.55), sea_9224}; call(G.mix_26, undefined, t4999, uint32_t(3)); }))); }); (t5001 * (1.0 - (0.6 * num(get(w_9220, NM(171), SITE(3222)))))); });
double T4_9228 = ({ double t5003 = ({ Value t5002 = add(add(Value(season5_9226), warm14_9223), Value(daily_9227)); (num(t5002) - (0.0065 * num(h4_9218))); }); (t5003 - (2.5 * num(get(w_9220, NM(83), SITE(3223))))); });
return ((T4_9228 > 3.0) ? (T4_9228 - ((0.8 * (T4_9228 - 3.0)) * num(({ const Value t5004[] = {h4_9218, Value((num(({ const Value t5005[] = {land_8660->v, Value(day17_9221)}; call(G.snowAt_550, undefined, t5005, uint32_t(2)); })) - 160.0)), add(({ const Value t5006[] = {land_8660->v, Value(day17_9221)}; call(G.snowAt_550, undefined, t5006, uint32_t(2)); }), Value(120.0))}; call(G.ease_28, undefined, t5004, uint32_t(3)); })))) : T4_9228);
}
// box10 18338
Value f450(Value x02_9647, Value x12_9648, double y02_9649, double y12_9650, Value col_9651, double A3_9652, Value al_9636, Value c2_9633, Value T4_9638) { if (missing(A3_9652)) A3_9652 = 1.0; 
(void)({ const double t5843 = (num(al_9636) * A3_9652); set(c2_9633, NM(163), Value(t5843), SITE(3893)); t5843; });
(void)({ const Value t5845 = ({ const Value t5844[] = {col_9651}; call(T4_9638, undefined, t5844, uint32_t(1)); }); set(c2_9633, NM(49), t5845, SITE(3894)); t5845; });
(void)({ const Value t5846 = c2_9633; ({ const Value t5847[] = {x02_9647, Value(y02_9649), Value((num(x12_9648) - num(x02_9647))), Value((y12_9650 - y02_9649))}; invoke(t5846, NM(243), SITE(3895), t5847, uint32_t(4)); }); });
return undefined;
}
// over4 18452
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
// skyline 21928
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
// t 21939
Value f477(Value q2_9892, Value mixc14_9857, Value L2_9858, Value air_9866) { 
return ({ const Value t6604[] = {({ const Value t6605 = L2_9858; ({ const Value t6606[] = {q2_9892}; invoke(t6605, NM(237), SITE(4534), t6606, uint32_t(1)); }); }), get(L2_9858, NM(312), SITE(4535)), air_9866}; call(mixc14_9857, undefined, t6604, uint32_t(3)); });
}
// belt2 21956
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
// function 22840
Value w517(const Call& c) { (void)c;   const Value c2_10194 = c.fn->held_()[0];  Value q2_10221 = c[0]; Value i_10222 = c[1]; 
return ({ const Value t7303 = c2_10194; const Value t7304 = element(t7303, (truthy(i_10222) ? TX(89) : TX(90))); ({ const Value t7305[] = {element(q2_10221, 0.0), element(q2_10221, 1.0)}; call(t7304, t7303, t7305, uint32_t(2)); }); });
}
// function 27076
Value w728(const Call& c) { (void)c;   const Value o2_11393 = c.fn->held_()[0]; const double k_11394 = num(c.fn->held_()[1]); const Value v_11392 = c.fn->held_()[2]; const Value n3_11376 = c.fn->held_()[3];  Value e_11395 = c[0]; 
return Value(({ double t12101 = ((num(element(o2_11393, e_11395)) * 0.62) * (1.0 - k_11394)); (t12101 + ({ double t12100 = (({ Value t12099 = element(v_11392, e_11395); (num(t12099) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_11395))); }) * k_11394); (t12100 * (0.86 + (0.1 * num(n3_11376)))); })); }));
}
// X 27421
Value w767(const Call& c) { (void)c;   const Value PX_11624 = c.fn->held_()[0]; const Value i_11618 = c.fn->held_()[1]; const Value z_11631 = c.fn->held_()[2];  Value x_11633 = c[0]; 
return ({ const Value t12324[] = {add(get(i_11618, NM(64), SITE(7886)), x_11633), z_11631}; call(PX_11624, undefined, t12324, uint32_t(2)); });
}
// function 28860
Value w883(const Call& c) { (void)c;     Value a2_12122 = c[0]; 
return ({ const Value t13907 = get(a2_12122, NM(916), SITE(8824)); truthy(t13907) ? t13907 : get(a2_12122, NM(908), SITE(8825)); });
}
// function 28953
Value w907(const Call& c) { (void)c;     Value a2_12166 = c[0]; 
return ({ const Value t14123 = a2_12166; ({ const Value t14124[] = {TX(898), Value(2.5)}; invoke(t14123, NM(902), SITE(8962), t14124, uint32_t(2)); }); });
}
// function 29303
Value w959(const Call& c) { (void)c;     Value a2_12273 = c[0]; 
return ({ const Value t14855 = TX(822); set(a2_12273, NM(10), t14855, SITE(9476)); t14855; });
}
// function 29363
Value w976(const Call& c) { (void)c;   const Value p_12303 = c.fn->held_()[0]; const Value d_12304 = c.fn->held_()[1];  Value a2_12305 = c[0]; 
return ({ const Value t14990 = a2_12305; ({ const Value t14991[] = {p_12303, Value(4.4), made(SHAPE(177), {d_12304})}; invoke(t14990, NM(902), SITE(9566), t14991, uint32_t(3)); }); });
}
// function 29525
Value w1002(const Call& c) { (void)c;     Value a2_12358 = c[0]; 
return ({ const Value t15344 = a2_12358; ({ const Value t15345[] = {TX(721), Value(2.0)}; invoke(t15344, NM(902), SITE(9819), t15345, uint32_t(2)); }); });
}
// function 29786
static Sleeper g1046(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12450 = c[0]; 
const Value t15949 = listOf(({ const Value t15948[] = {S37_12450, TX(662), Value(2.0)}; call(G.group_968, undefined, t15948, uint32_t(3)); })); Value a2_12451 = element(t15949, 0.0); Value b_12452 = element(t15949, 1.0);
(void)(co_await Each{({ const Value t15950 = S37_12450; ({ const Value t15951[] = {({ const Value t15952 = a2_12451; ({ const Value t15953[] = {add(get(S37_12450, NM(0), SITE(10211)), Value(0.5)), get(S37_12450, NM(88), SITE(10212)), made(SHAPE(175), {Value(0.8)})}; invoke(t15952, NM(898), SITE(10213), t15953, uint32_t(3)); }); }), ({ const Value t15954 = b_12452; ({ const Value t15955[] = {Value((num(get(S37_12450, NM(0), SITE(10214))) - 0.5)), get(S37_12450, NM(88), SITE(10215)), made(SHAPE(175), {Value(0.8)})}; invoke(t15954, NM(898), SITE(10216), t15955, uint32_t(3)); }); })}; invoke(t15950, NM(240), SITE(10217), t15951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15956[] = {S37_12450, a2_12451, b_12452, Value(14.0)}; call(G.chat_5579, undefined, t15956, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15957 = S37_12450; ({ const Value t15958[] = {({ const Value t15959 = a2_12451; ({ const Value t15960[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t15959, NM(904), SITE(10218), t15960, uint32_t(2)); }); }), ({ const Value t15961 = b_12452; ({ const Value t15962[] = {Value((-1.0)), made(SHAPE(175), {Value(0.8)})}; invoke(t15961, NM(904), SITE(10219), t15962, uint32_t(2)); }); })}; invoke(t15957, NM(240), SITE(10220), t15958, uint32_t(2)); }); })});
co_return undefined;
}
Value w1046(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1046(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30663
Value w1140(const Call& c) { (void)c;   const Value S37_12677 = c.fn->held_()[0]; const Value s2_12678 = c.fn->held_()[1];  Value a2_12684 = c[0]; Value i_12685 = c[1]; 
return ({ const Value t17899 = a2_12684; ({ const Value t17900[] = {({ Value t17901 = get(S37_12677, NM(0), SITE(11522)); add(t17901, Value((num(s2_12678) * (num(i_12685) * 0.9)))); }), get(S37_12677, NM(88), SITE(11523))}; invoke(t17899, NM(898), SITE(11524), t17900, uint32_t(2)); }); });
}
// function 30770
static Sleeper g1158(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12700 = c.fn->held_()[0]; const Value a2_12706 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18073 = S37_12700; ({ const Value t18074[] = {Value(6.0)}; invoke(t18073, NM(835), SITE(11666), t18074, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18075 = a2_12706; ({ const Value t18076[] = {Value(1.0)}; invoke(t18075, NM(904), SITE(11667), t18076, uint32_t(1)); }); })});
co_return undefined;
}
Value w1158(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1158(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30861
Value w1167(const Call& c) { (void)c;   const Value S37_12717 = c.fn->held_()[0];   
return ({ const Value t18283 = get(get(S37_12717, NM(919), SITE(11818)), NM(764), SITE(11819)); truthy(t18283) ? t18283 : Value(less(get(get(S37_12717, NM(919), SITE(11820)), NM(927), SITE(11821)), Value(0.4), 1)); });
}
// back4 31069
Value f1197(Value S37_12780) { 
return get(S37_12780, NM(513), SITE(12131));
}
Value w1197(const Call& c) { (void)c; const Value S37_12780 = c.fn->held_()[0]; return Value(f1197(S37_12780)); }
// function 33581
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
// function 33644
Value w1357(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13310 = c.fn->held_()[0];  Value a2_13315 = c[0]; Value i_13316 = c[1]; 
return ({ const Value t21940 = a2_13315; ({ const Value t21941[] = {Value(({ double t21942 = (num(get(S37_13310, NM(0), SITE(14148))) - 2.4); (t21942 + (num(i_13316) * 0.6)); })), get(S37_13310, NM(88), SITE(14149)), G.slow2_996}; invoke(t21940, NM(898), SITE(14150), t21941, uint32_t(3)); }); });
}
// function 33671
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
// function 33737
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
// function 41833
Value w1576(const Call& c) { (void)c;     Value t_14722 = c[0]; 
return ({ const Value t25367 = t_14722; ({ const Value t25368[] = {TX(1377)}; invoke(t25367, NM(45), SITE(16600), t25368, uint32_t(1)); }); });
}
// function 43846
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
// function 48932
Value w1724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16222 = c[0]; 
return ({ const Value t28863[] = {p2_16222, Value(0.34)}; call(G.leaf_1410, undefined, t28863, uint32_t(2)); });
}
// function 49937
Value w1799(const Call& c) { (void)c;     Value v_16746 = c[0]; 
return Value(Jround((num(v_16746) * 24.0)));
}
// function 49939
Value w1800(const Call& c) { (void)c;   const Value m3_16741 = c.fn->held_()[0];  Value v_16747 = c[0]; Value i_16748 = c[1]; 
return Value(((num(v_16747) * Jround((num(element(get(m3_16741, NM(166), SITE(19432)), i_16748)) * 24.0))) / 24.0));
}
// function 50269
Value w1872(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17057 = c.fn->held_()[0];  Value i_17066 = c[0]; 
return ({ const Value t30300[] = {element(get(R3_17057, NM(1135), SITE(19690)), i_17066)}; call(G.nearOf_42, undefined, t30300, uint32_t(1)); });
}
// sea 52343
bool f1937(Box* w_17719, Box* f3_17735, Value seaAt_17824, Box* s2_17737, Value world_17716, Box* L2_17771, Box* here3_17742, Box* c2_17714, Box* yh_17747, Box* bot_17748, Value box10_17715, Box* sunEl_17754, Box* right_17749, Box* k_17734, Box* pale2_17806, Box* view10_17752, Value st4_17717, Box* sky2_17753, Box* PX_17750, Box* PY_17751, Box* dz_17727, Box* time_17729, Box* WX_17772, Box* H0_17744, Box* carX_17745) { 
double wide4_18097 = (((num(w_17719->v) * 0.5) * 2400.0) / num(f3_17735->v)); Value own__18098 = seaAt_17824; Value mid6_18100 = ({ const Value t33088[] = {s2_17737->v}; call(own__18098, undefined, t33088, uint32_t(1)); }); Value R3_18101 = f1938(1.0, own__18098, s2_17737, wide4_18097); Value Q_18102 = f1938((-1.0), own__18098, s2_17737, wide4_18097);
if (((!truthy(mid6_18100) && equal(R3_18101, null)) && equal(Q_18102, null))) {
return false;
}
return f1939(world_17716, s2_17737, L2_17771, here3_17742, c2_17714, yh_17747, bot_17748, box10_17715, w_17719, sunEl_17754, right_17749, k_17734, pale2_17806, view10_17752, f3_17735, st4_17717, sky2_17753, PX_17750, PY_17751, dz_17727, time_17729, WX_17772, H0_17744, carX_17745);
}
// glareLow 52758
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
// glowOver 52768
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
// lo 52854
Value f1955(double X_18235, Box* land_17732, double n3_18219, Box* f3_17735, double dx2_18230) { 
return ({ Value t33456 = get(element(get(land_17732->v, NM(586), SITE(21619)), (n3_18219 + 1.0)), NM(167), SITE(21620)); element(t33456, ({ const Value t33454 = land_17732->v; ({ const Value t33455[] = {Value((n3_18219 + 1.0)), f3_17735->v, Value(Jround((X_18235 / dx2_18230)))}; invoke(t33454, NM(1363), SITE(21621), t33455, uint32_t(3)); }); })); });
}
// shimmer 52992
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
// all6 53379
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
// board9 54999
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
// function 61304
Value w2449(const Call& c) { (void)c;   const double a2_21429 = num(c.fn->held_()[0]); const double e_21433 = num(c.fn->held_()[1]); const double b_21430 = num(c.fn->held_()[2]); const double h4_21432 = num(c.fn->held_()[3]); const double W8_21431 = num(c.fn->held_()[4]);  Value __21434 = c[0]; Value k_21435 = c[1]; 
return listed({listed({Value(((a2_21429 - 0.4) + ((e_21433 * num(add(k_21435, Value(1.0)))) / 5.0))), Value((b_21430 + ((h4_21432 * num(add(k_21435, Value(1.0)))) / 5.0)))}), listed({Value((((a2_21429 + W8_21431) + 0.4) - ((e_21433 * num(add(k_21435, Value(1.0)))) / 5.0))), Value((b_21430 + ((h4_21432 * num(add(k_21435, Value(1.0)))) / 5.0)))})});
}
// function 65926
Value w2499(const Call& c) { Globals& G = *now_; (void)c;   const double H6_21775 = num(c.fn->held_()[0]); const double W8_21773 = num(c.fn->held_()[1]); Box* g_21770 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_21787 = c.fn->held_()[3];  Value K3_21795 = c[0]; Value P15_21796 = c[1]; 
return ({ const Value t41667 = P15_21796; ({ const Value t41668[] = {listed({listed({listed({Value(0.0), Value((H6_21775 * 0.7))}), listed({Value(W8_21773), Value((H6_21775 * 0.7))})})}), ({ const Value t41669 = K3_21795; ({ const Value t41670[] = {({ const Value t41671[] = {K3_21795, Value(double(i32(num(g_21770->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1814, undefined, t41671, uint32_t(3)); }), Value((0.8 * num(l_21787)))}; invoke(t41669, NM(198), SITE(26618), t41670, uint32_t(2)); }); }), Value(1.2)}; invoke(t41667, NM(213), SITE(26619), t41668, uint32_t(3)); }); });
}
// function 68268
Value w2549(const Call& c) { (void)c;     Value __22097 = c[0]; Value e_22098 = c[1]; 
return listed({listed({Value((0.2 + (num(e_22098) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_22098) * 0.35))), Value(2.6)})});
}
// path4 68364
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
// road2 68526
Value w2572(const Call& c) { Globals& G = *now_; (void)c;     Value K_22295 = c[0]; const Value t42790 = c[1]; needObject(t42790); Value A3_22296 = get(t42790, NM(1369), SITE(27311)); Value N8_22297 = get(t42790, NM(155), SITE(27312)); Value M7_22298 = get(t42790, NM(1283), SITE(27313)); Value X02_22299 = get(t42790, NM(99), SITE(27314)); Value dX_22300 = get(t42790, NM(1280), SITE(27315)); Value P14_22301 = get(t42790, NM(614), SITE(27316)); 
const Value t42791 = K_22295; needObject(t42791); Value c2_22302 = get(t42791, NM(110), SITE(27317)); Value css11_22303 = get(t42791, NM(198), SITE(27318)); Value mixc14_22304 = get(t42791, NM(199), SITE(27319)); Value L2_22305 = get(t42791, NM(154), SITE(27320)); Value PX_22306 = get(t42791, NM(268), SITE(27321)); Value PY_22307 = get(t42791, NM(269), SITE(27322)); Value world_22308 = get(t42791, NM(101), SITE(27323)); Value sandy2_22309 = get(K_22295, NM(342), SITE(27324)); Value wet6_22310 = get(get(K_22295, NM(102), SITE(27325)), NM(468), SITE(27326)); Value base9_22311 = ({ const Value t42792[] = {sandy2_22309, get(L2_22305, NM(63), SITE(27327)), Value((0.25 * num(get(L2_22305, NM(189), SITE(27328)))))}; call(mixc14_22304, undefined, t42792, uint32_t(3)); }); Value X12_22312 = add(X02_22299, Value((num(M7_22298) * num(dX_22300)))); Value sd_22313 = get(world_22308, NM(86), SITE(27329));
(void)({ N8_22297; undefined; });
Value has8_22315 = ({ const Value t42795 = get(({ Value t42793 = get(K_22295, NM(351), SITE(27330)); element(t42793, get(K_22295, NM(352), SITE(27331))); }), NM(446), SITE(27332)); truthy(t42795) ? t42795 : get(({ Value t42794 = get(K_22295, NM(351), SITE(27333)); element(t42794, get(K_22295, NM(354), SITE(27334))); }), NM(446), SITE(27335)); });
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
double dryness_22317 = ({ double t42800 = (truthy(({ const Value t42799 = get(({ Value t42797 = get(K_22295, NM(351), SITE(27336)); element(t42797, get(K_22295, NM(352), SITE(27337))); }), NM(458), SITE(27338)); truthy(t42799) ? t42799 : get(({ Value t42798 = get(K_22295, NM(351), SITE(27339)); element(t42798, get(K_22295, NM(354), SITE(27340))); }), NM(458), SITE(27341)); })) ? 1.0 : 0.55); (t42800 * (1.0 - (0.7 * num(wet6_22310)))); });
for (Walk t42801(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t42801.next();) { const Value t42802 = listOf(t42801.now()); Value side7_22341 = element(t42802, 0.0); Value off3_22342 = element(t42802, 1.0); Value w0_22343 = element(t42802, 2.0);
{
(void)({ const Value t42803 = c2_22302; invoke(t42803, NM(141), SITE(27342), nullptr, uint32_t(0)); });
Value l_22344 = Value(array());
{ double X_22345 = (std::floor((num(X02_22299) / 3.0)) * 3.0);
for (; ({ double t42805 = X_22345; less(Value(t42805), add(X12_22312, Value(3.0)), 2); }); (void)(X_22345 = (X_22345 + 3.0))) {
{
double k_22346 = double(i32(num(({ const Value t42806[] = {Value(((X_22345 - num(X02_22299)) / num(dX_22300))), Value(0.0), M7_22298}; call(G.clamp_25, undefined, t42806, uint32_t(3)); }))) | i32(0.0)); double q2_22347 = (Jmax(0.0, ({ double t42809 = (0.35 + (0.9 * num(({ const Value t42807[] = {sd_22313, Value((less(side7_22341, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_22345 / 26.0))}; call(G.noise_30, undefined, t42807, uint32_t(3)); })))); (t42809 + (0.8 * Jmax(0.0, num(({ const Value t42808[] = {sd_22313, Value(1835.0), Value((X_22345 / 210.0))}; call(G.noise_30, undefined, t42808, uint32_t(3)); }))))); })) * dryness_22317); Value z_22348 = (less(side7_22341, Value(0.0), 1) ? add(element(A3_22296, k_22346), w0_22343) : off3_22342);
(void)({ const Value t42810 = l_22344; ({ const Value t42811[] = {listed({Value(X_22345), z_22348, Value(q2_22347)})}; invoke(t42810, NM(5), SITE(27343), t42811, uint32_t(1)); }); });
}
} }
(void)({ const Value t42812 = l_22344; ({ const Value t42813[] = {Value(function(w2576, "", 2, {c2_22302, PX_22306, PY_22307, world_22308}, 2))}; invoke(t42812, NM(12), SITE(27344), t42813, uint32_t(1)); }); });
{ double i_22352 = (num(lengthOf(l_22344, SITE(27345))) - 1.0);
for (; (i_22352 >= 0.0); (i_22352 = (i_22352 - 1.0))) {
{
const Value t42815 = listOf(element(l_22344, i_22352)); Value X_22353 = element(t42815, 0.0); Value z_22354 = element(t42815, 1.0); Value q2_22355 = element(t42815, 2.0);
(void)({ const Value t42816 = c2_22302; ({ const Value t42817[] = {({ const Value t42818[] = {X_22353, Value((num(z_22354) - (num(side7_22341) * num(add(Value((num(q2_22355) * 1.3)), w0_22343)))))}; call(PX_22306, undefined, t42818, uint32_t(2)); }), f2574(X_22353, Value((num(z_22354) - (num(side7_22341) * num(add(Value((num(q2_22355) * 1.3)), w0_22343))))), PY_22307, world_22308)}; invoke(t42816, NM(147), SITE(27346), t42817, uint32_t(2)); }); });
}
} }
(void)({ const Value t42819 = c2_22302; invoke(t42819, NM(146), SITE(27347), nullptr, uint32_t(0)); });
(void)({ const Value t42821 = ({ const Value t42820[] = {base9_22311, Value(0.82)}; call(css11_22303, undefined, t42820, uint32_t(2)); }); set(c2_22302, NM(49), t42821, SITE(27348)); t42821; });
(void)({ const Value t42822 = c2_22302; invoke(t42822, NM(143), SITE(27349), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t42825 = ({ const Value t42824 = get(({ Value t42823 = get(K_22295, NM(351), SITE(27350)); element(t42823, get(K_22295, NM(352), SITE(27351))); }), NM(458), SITE(27352)); !truthy(t42824) ? t42824 : Value(less(get(get(K_22295, NM(102), SITE(27353)), NM(293), SITE(27354)), Value(4.4), 1)); }); !truthy(t42825) ? t42825 : Value(less(wet6_22310, Value(0.2), 0)); }))) {
{
(void)({ const Value t42829 = ({ const Value t42826[] = {({ const Value t42827[] = {base9_22311, G.WHITE10_1986, Value(0.2)}; call(mixc14_22304, undefined, t42827, uint32_t(3)); }), Value((0.16 * num(({ const Value t42828[] = {Value(((num(get(get(K_22295, NM(102), SITE(27355)), NM(293), SITE(27356))) - 4.0) / 4.0))}; call(G.clamp_25, undefined, t42828, uint32_t(1)); }))))}; call(css11_22303, undefined, t42826, uint32_t(2)); }); set(c2_22302, NM(140), t42829, SITE(27357)); t42829; });
(void)({ const double t42830 = 1.6; set(c2_22302, NM(144), Value(t42830), SITE(27358)); t42830; });
(void)({ const Value t42831 = c2_22302; invoke(t42831, NM(141), SITE(27359), nullptr, uint32_t(0)); });
{ double e_22356 = 0.0;
for (; (e_22356 < 14.0); (e_22356 = (e_22356 + 1.0))) {
{
double v_22357 = (({ double t42834 = Jsign(({ const double t42833 = (-num(get(get(K_22295, NM(102), SITE(27360)), NM(245), SITE(27361)))); truthy(t42833) ? t42833 : (-1.0); })); (t42834 * num(get(get(K_22295, NM(102), SITE(27362)), NM(293), SITE(27363)))); }) * 1.6); double L__22358 = (num(X12_22312) - num(X02_22299)); Value X_22359 = add(X02_22299, Value(Jmod((Jmod(({ double t42835 = ((e_22356 * 7.77) * 13.0); (t42835 + (num(get(K_22295, NM(105), SITE(27364))) * v_22357)); }), L__22358) + L__22358), L__22358))); double z_22360 = (25.5 + (9.0 * num(({ const Value t42836[] = {Value(e_22356), Value(5.0)}; call(G.hash_29, undefined, t42836, uint32_t(2)); }))));
{ double q2_22361 = 0.0;
for (; (q2_22361 <= 6.0); (q2_22361 = (q2_22361 + 1.0))) {
(void)({ const Value t42838 = c2_22302; const Value t42839 = element(t42838, (truthy(q2_22361) ? TX(89) : TX(90))); ({ const Value t42840[] = {({ const Value t42841[] = {add(X_22359, Value((q2_22361 * 1.2))), Value((z_22360 + (0.5 * std::sin(({ double t42843 = ({ double t42842 = q2_22361; (t42842 + e_22356); }); (t42843 + (num(get(K_22295, NM(105), SITE(27365))) * 2.0)); })))))}; call(PX_22306, undefined, t42841, uint32_t(2)); }), Value((num(f2574(X_22359, Value(z_22360), PY_22307, world_22308)) - 1.0))}; call(t42839, t42838, t42840, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t42844 = c2_22302; invoke(t42844, NM(145), SITE(27366), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hung2 68869
Value f2592(Value S37_22491, double x_22492, double y_22493, double w_22494, double n3_22495, Value cols_22496, double h4_22497) { Globals& G = *now_; if (missing(h4_22497)) h4_22497 = 0.8; 
const Value t43076 = S37_22491; needObject(t43076); Value P14_22498 = get(t43076, NM(614), SITE(27518)); Value mat5_22499 = get(t43076, NM(206), SITE(27519)); Value K_22500 = get(t43076, NM(968), SITE(27520)); Value i_22501 = get(t43076, NM(92), SITE(27521));
{ double e_22502 = 0.0;
for (; (e_22502 < n3_22495); (e_22502 = (e_22502 + 1.0))) {
{
double a2_22503 = ((x_22492 - (w_22494 / 2.0)) + ((w_22494 * (e_22502 + 0.5)) / n3_22495)); double b_22504 = ((w_22494 / n3_22495) * 0.84); double s2_22505 = ({ double t43081 = (0.03 * std::sin(num(add(Value(({ double t43078 = (num(get(K_22500, NM(105), SITE(27522))) * 1.4); (t43078 + e_22502); })), i_22501)))); (t43081 * num(({ const Value t43079[] = {Value((num(({ const Value t43080 = get(get(K_22500, NM(102), SITE(27523)), NM(245), SITE(27524)); truthy(t43080) ? t43080 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp_25, undefined, t43079, uint32_t(3)); }))); }); double hh_22506 = (h4_22497 * (0.8 + (0.35 * num(({ const Value t43082[] = {i_22501, Value(e_22502), Value(7.0)}; call(G.hash_29, undefined, t43082, uint32_t(3)); })))));
(void)({ const Value t43083 = P14_22498; ({ const Value t43084[] = {listed({listed({Value((a2_22503 - (b_22504 / 2.0))), Value(y_22493)}), listed({Value(((a2_22503 - (b_22504 / 2.0)) + s2_22505)), Value((y_22493 - hh_22506))}), listed({Value(((a2_22503 + (b_22504 / 2.0)) + s2_22505)), Value((y_22493 - hh_22506))}), listed({Value((a2_22503 + (b_22504 / 2.0))), Value(y_22493)})}), ({ const Value t43085[] = {element(cols_22496, ({ double t43086 = double(i32(num(add(Value((e_22502 * 3.0)), i_22501))) & i32(1023.0)); Jmod(t43086, num(lengthOf(cols_22496, SITE(27525)))); }))}; call(mat5_22499, undefined, t43085, uint32_t(1)); })}; invoke(t43083, NM(211), SITE(27526), t43084, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 69344
Value w2609(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0]; const double H6_22595 = num(c.fn->held_()[1]);  Value __22598 = c[0]; Value e_22599 = c[1]; 
return listed({listed({Value((num(w_22557) * (0.04 + (0.083 * num(e_22599))))), Value((H6_22595 + 0.3))}), listed({Value((num(w_22557) * (0.045 + (0.083 * num(e_22599))))), Value((H6_22595 + 2.4))})});
}
// function 69776
Value w2624(const Call& c) { (void)c;   const Value c2_22643 = c.fn->held_()[0];   
return ({ const Value t43498 = c2_22643; invoke(t43498, NM(143), SITE(27773), nullptr, uint32_t(0)); });
}
// isTea 69925
bool f2638(double X_22818, bool tea2_22802, Value world_22796) { 
return (tea2_22802 && less(({ const Value t43756 = world_22796; ({ const Value t43757[] = {Value(X_22818), Value(function(w2639, "", 1, {}, 2))}; invoke(t43756, NM(274), SITE(27929), t43757, uint32_t(2)); }); }), Value(0.5), 1));
}
// strip4 69988
Value f2643(Value l_22843, double a2_22844, double b_22845, Value c2_22792) { 
(void)({ const Value t43767 = c2_22792; invoke(t43767, NM(141), SITE(27937), nullptr, uint32_t(0)); });
for (Walk t43768(l_22843); t43768.next();) { Value q2_22846 = t43768.now();
{
(void)({ const Value t43769 = q2_22846; ({ const Value t43770[] = {Value(function(w2644, "", 2, {c2_22792, q2_22846, Value(a2_22844)}, 2))}; invoke(t43769, NM(12), SITE(27938), t43770, uint32_t(1)); }); });
{ double i_22849 = (num(lengthOf(q2_22846, SITE(27939))) - 1.0);
for (; (i_22849 >= 0.0); (i_22849 = (i_22849 - 1.0))) {
(void)({ const Value t43772 = c2_22792; ({ const Value t43773[] = {element(element(q2_22846, i_22849), 0.0), ({ Value t43777 = element(element(q2_22846, i_22849), 1.0); add(t43777, Value(({ double t43776 = Jmin(num(element(element(q2_22846, i_22849), 3.0)), 11.0); (t43776 * (truthy(({ const double t43775 = i_22849; !truthy(t43775) ? Value(t43775) : Value(({ double t43774 = i_22849; (t43774 < (num(lengthOf(q2_22846, SITE(27940))) - 1.0)); })); })) ? b_22845 : 0.0)); }))); })}; invoke(t43772, NM(147), SITE(27941), t43773, uint32_t(2)); }); });
} }
(void)({ const Value t43778 = c2_22792; invoke(t43778, NM(146), SITE(27942), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72294
Value w2714(const Call& c) { (void)c;   const Value css11_23515 = c.fn->held_()[0]; const Value mixc14_23516 = c.fn->held_()[1]; const Value tone3_23517 = c.fn->held_()[2]; const Value z_23506 = c.fn->held_()[3]; const Value L2_23514 = c.fn->held_()[4];  Value q2_23523 = c[0]; 
return ({ const Value t45260[] = {({ const Value t45261[] = {({ const Value t45262[] = {z_23506, ({ const Value t45263 = L2_23514; ({ const Value t45264[] = {q2_23523}; invoke(t45263, NM(237), SITE(28829), t45264, uint32_t(1)); }); })}; call(tone3_23517, undefined, t45262, uint32_t(2)); }), get(L2_23514, NM(63), SITE(28830)), Value((0.1 + (0.42 * (1.0 - num(get(L2_23514, NM(231), SITE(28831)))))))}; call(mixc14_23516, undefined, t45261, uint32_t(3)); })}; call(css11_23515, undefined, t45260, uint32_t(1)); });
}
// canal 78256
Value f2810(Value K_24409) { Globals& G = *now_; 
const Value t47175 = K_24409; needObject(t47175); Value c2_24410 = get(t47175, NM(110), SITE(29836)); Value css11_24411 = get(t47175, NM(198), SITE(29837)); Value mixc14_24412 = get(t47175, NM(199), SITE(29838)); Value L2_24413 = get(t47175, NM(154), SITE(29839)); Value PX_24414 = get(t47175, NM(268), SITE(29840)); Value PY_24415 = get(t47175, NM(269), SITE(29841)); Value world_24416 = get(t47175, NM(101), SITE(29842)); Value box10_24417 = get(t47175, NM(212), SITE(29843)); Value right_24418 = get(t47175, NM(272), SITE(29844)); Value f3_24419 = get(t47175, NM(166), SITE(29845)); Value dz_24420 = get(t47175, NM(257), SITE(29846)); double st4_24421 = 8.0; double z1_24422 = 79.0; double z0_24423 = 56.5; double m3_24424 = (num(f3_24419) / num(add(Value(z1_24422), dz_24420))); double a2_24425 = (std::floor((({ Value t47178 = get(K_24409, NM(64), SITE(29847)); (num(t47178) - (({ Value t47177 = ({ const Value t47176[] = {get(K_24409, NM(64), SITE(29848)), Value(z1_24422)}; call(PX_24414, undefined, t47176, uint32_t(2)); }); (num(t47177) - num(get(box10_24417, NM(0), SITE(29849)))); }) / m3_24424)); }) / st4_24421)) - 2.0); double b_24426 = (std::ceil((num(({ Value t47180 = get(K_24409, NM(64), SITE(29850)); add(t47180, Value(((num(right_24418) - num(({ const Value t47179[] = {get(K_24409, NM(64), SITE(29851)), Value(z1_24422)}; call(PX_24414, undefined, t47179, uint32_t(2)); }))) / m3_24424))); })) / st4_24421)) + 2.0);
Box* l_24429 = box(Value(array()));
Value water5_24430 = (truthy(get(L2_24413, NM(295), SITE(29855))) ? ({ const Value t47181[] = {get(L2_24413, NM(246), SITE(29852)), get(L2_24413, NM(38), SITE(29853)), Value(0.35)}; call(mixc14_24412, undefined, t47181, uint32_t(3)); }) : get(L2_24413, NM(246), SITE(29854)));

{ double i_24439 = a2_24425;
for (; (i_24439 <= b_24426); (i_24439 = (i_24439 + 1.0))) {
{
double X_24440 = (i_24439 * st4_24421);
if (f2812(X_24440, K_24409)) {
(void)({ const Value t47183 = l_24429->v; ({ const Value t47184[] = {Value(X_24440)}; invoke(t47183, NM(5), SITE(29856), t47184, uint32_t(1)); }); });
} else {
(void)f2813(l_24429, c2_24410, PX_24414, z1_24422, PY_24415, z0_24423, css11_24411, mixc14_24412, water5_24430, L2_24413, K_24409, world_24416);
}
}
} }
(void)f2813(l_24429, c2_24410, PX_24414, z1_24422, PY_24415, z0_24423, css11_24411, mixc14_24412, water5_24430, L2_24413, K_24409, world_24416);
(void)({ const Value t47185 = c2_24410; invoke(t47185, NM(141), SITE(29857), nullptr, uint32_t(0)); });
{ double e_24441 = 0.0;
for (; (e_24441 < 3.0); (e_24441 = (e_24441 + 1.0))) {
{
double z_24442 = (75.0 - (e_24441 * 6.0)); double m22_24443 = (num(f3_24419) / num(add(Value(z_24442), dz_24420)));
{ double i_24444 = (a2_24425 * 3.0);
for (; (i_24444 <= (b_24426 * 3.0)); (i_24444 = (i_24444 + 1.0))) {
{
double X_24445 = ((num(({ double t47189 = i_24444; add(Value(t47189), ({ const Value t47188[] = {get(world_24416, NM(86), SITE(29858)), Value((1680.0 + e_24441)), Value(i_24444)}; call(G.hash_29, undefined, t47188, uint32_t(3)); })); })) * st4_24421) / 3.0); Value n3_24446 = ({ const Value t47190[] = {get(world_24416, NM(86), SITE(29859)), Value((1683.0 + e_24441)), Value((X_24445 / 26.0))}; call(G.noise_30, undefined, t47190, uint32_t(3)); });
if ((less(n3_24446, Value(0.12), 0) || !f2812(X_24445, K_24409))) {
continue;
}
Value x_24447 = ({ const Value t47191[] = {Value(X_24445), Value(z_24442)}; call(PX_24414, undefined, t47191, uint32_t(2)); }); Value y_24448 = ({ const Value t47192[] = {f2811(Value(X_24445), K_24409, world_24416), Value(z_24442)}; call(PY_24415, undefined, t47192, uint32_t(2)); }); double w_24449 = ((0.3 + (0.3 * num(({ const Value t47193[] = {get(world_24416, NM(86), SITE(29860)), Value(1686.0), Value(i_24444), Value(e_24441)}; call(G.hash_29, undefined, t47193, uint32_t(4)); })))) * m22_24443);
(void)({ const Value t47194 = c2_24410; ({ const Value t47195[] = {add(x_24447, Value(w_24449)), y_24448}; invoke(t47194, NM(148), SITE(29861), t47195, uint32_t(2)); }); });
(void)({ const Value t47196 = c2_24410; ({ const Value t47197[] = {x_24447, y_24448, Value(w_24449), Value(Jmax(0.7, (w_24449 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t47196, NM(142), SITE(29862), t47197, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t47202 = ({ const Value t47198[] = {({ const Value t47199[] = {({ const Value t47200 = L2_24413; ({ const Value t47201[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t47200, NM(237), SITE(29863), t47201, uint32_t(1)); }); }), get(L2_24413, NM(63), SITE(29864)), Value(0.15)}; call(mixc14_24412, undefined, t47199, uint32_t(3)); })}; call(css11_24411, undefined, t47198, uint32_t(1)); }); set(c2_24410, NM(49), t47202, SITE(29865)); t47202; });
(void)({ const Value t47203 = c2_24410; invoke(t47203, NM(143), SITE(29866), nullptr, uint32_t(0)); });
return undefined;
}
// function 80018
Value w2843(const Call& c) { (void)c;   const Value world_24694 = c.fn->held_()[0];  Value q2_24715 = c[0]; 
return ({ const Value t47696 = world_24694; ({ const Value t47697[] = {q2_24715}; invoke(t47696, NM(344), SITE(30216), t47697, uint32_t(1)); }); });
}
// function 83997
Value w2930(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_25516 = c.fn->held_()[0];  Value e_25519 = c[0]; 
return ({ Obj* t49739 = object(3); copyInto(t49739, e_25519); t49739->put(NM(718), ({ const Value t49740[] = {Value(((num(get(e_25519, NM(6), SITE(31309))) - num(s2_25516)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp_25, undefined, t49740, uint32_t(3)); })); t49739->put(NM(883), Value(({ Value t49741 = get(e_25519, NM(883), SITE(31310)); (num(t49741) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_25519, NM(6), SITE(31311))) - num(s2_25516)))) / 8.0)))); }))); Value{t49739}; });
}
// seen2 85949
bool f2994(Value X_26014, Value z_26015, Value pad2_26016, Value K_25996, Value Q_25997) { if (missing(pad2_26016)) pad2_26016 = Value(9.0); 
Value x_26017 = ({ const Value t50829 = K_25996; ({ const Value t50830[] = {X_26014, z_26015}; invoke(t50829, NM(268), SITE(32059), t50830, uint32_t(2)); }); });
return (((less(x_26017, Value(({ Value t50832 = get(get(K_25996, NM(212), SITE(32060)), NM(0), SITE(32061)); (num(t50832) - ({ double t50831 = (num(pad2_26016) * num(get(K_25996, NM(166), SITE(32062)))); (t50831 / num(add(z_26015, get(K_25996, NM(257), SITE(32063))))); })); })), 1) && less(x_26017, ({ Value t50834 = get(K_25996, NM(272), SITE(32064)); add(t50834, Value(({ double t50833 = (num(pad2_26016) * num(get(K_25996, NM(166), SITE(32065)))); (t50833 / num(add(z_26015, get(K_25996, NM(257), SITE(32066))))); }))); }), 0)) && less(X_26014, add(({ const Value t50835 = Q_25997; ({ const Value t50836[] = {z_26015}; invoke(t50835, NM(75), SITE(32067), t50836, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_26014, Value((num(({ const Value t50837 = Q_25997; ({ const Value t50838[] = {z_26015}; invoke(t50837, NM(76), SITE(32068), t50838, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w2994(const Call& c) { (void)c; const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; return Value(f2994(c[0], c[1], c[2], K_25996, Q_25997)); }
// function 86106
Value w3021(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const Value v_26104 = c.fn->held_()[2]; const Value st4_25998 = c.fn->held_()[3]; const Value G15_26105 = c.fn->held_()[4]; const Value busy3_26003 = c.fn->held_()[5]; const Value k_26106 = c.fn->held_()[6];   
return ({ double t51026 = (less(v_26104, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25998, NM(1591), SITE(32158))) ? 1.0 : 0.0))); f3026(K_25996, Q_25997, t51026, v_26104, G15_26105, ((num(get(st4_25998, NM(1595), SITE(32159))) * num(busy3_26003)) * 0.8), k_26106); });
}
// r 86116
Value f3027(double n4_26127, Value Q_26113, Value key7_26118, Box* i_26122) { Globals& G = *now_; 
return ({ const Value t51058[] = {add(get(Q_26113, NM(86), SITE(32174)), key7_26118), Value((7380.0 + n4_26127)), i_26122->v}; call(G.hash_29, undefined, t51058, uint32_t(3)); });
}
// garden 86522
Value f3069(Value K_26366, Value Q_26367, double z_26368, double share6_26369) { Globals& G = *now_; 
double G15_26370 = (9.0 + (z_26368 * 0.02)); const Value t51716 = listOf(({ const Value t51715[] = {K_26366, Value(z_26368), Value(10.0)}; call(G.span3_2576, undefined, t51715, uint32_t(3)); })); Value x02_26371 = element(t51716, 0.0); Value x12_26372 = element(t51716, 1.0);
{ Box* i_26373 = box(Value(std::floor((num(x02_26371) / G15_26370))));
for (bool t51717 = false;; t51717 = true) { if (t51717) { i_26373 = box(i_26373->v); (i_26373->v = Value((num(i_26373->v) + 1.0)));
 } if (!({ Value t51718 = i_26373->v; less(t51718, Value(std::ceil((num(x12_26372) / G15_26370))), 2); })) break;
{

if (less(f3070(0.0, Q_26367, z_26368, i_26373), Value(share6_26369), 1)) {
continue;
}
double X_26375 = (num(({ Value t51719 = i_26373->v; add(t51719, f3070(1.0, Q_26367, z_26368, i_26373)); })) * G15_26370); double sd_26376 = double(i32((num(f3070(2.0, Q_26367, z_26368, i_26373)) * 9.0)) | i32(0.0)); double w_26377 = (6.0 + Jmod(sd_26376, 4.0)); double h4_26378 = (8.0 + Jmod(sd_26376, 5.0));
if ((less(Value(X_26375), add(({ const Value t51720 = Q_26367; ({ const Value t51721[] = {Value(z_26368)}; invoke(t51720, NM(75), SITE(32519), t51721, uint32_t(1)); }); }), Value(8.0)), 0) || (X_26375 > (num(({ const Value t51722 = Q_26367; ({ const Value t51723[] = {Value(z_26368)}; invoke(t51722, NM(76), SITE(32520), t51723, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t51724[] = {K_26366, glue({TX(2132), Value(w_26377), TX(477), Value(h4_26378), TX(477), Value(sd_26376)}), Value((w_26377 * 1.5)), Value((-0.3)), Value(((h4_26378 * 1.25) + 1.0)), ({ const Value t51725 = K_26366; ({ const Value t51726[] = {Value(X_26375), Value(z_26368)}; invoke(t51725, NM(268), SITE(32521), t51726, uint32_t(2)); }); }), ({ const Value t51727 = K_26366; ({ const Value t51728[] = {({ const Value t51729 = Q_26367; ({ const Value t51730[] = {Value(X_26375)}; invoke(t51729, NM(342), SITE(32522), t51730, uint32_t(1)); }); }), Value(z_26368)}; invoke(t51727, NM(269), SITE(32523), t51728, uint32_t(2)); }); }), Value(({ Value t51731 = get(K_26366, NM(166), SITE(32524)); (num(t51731) / num(add(Value(z_26368), get(K_26366, NM(257), SITE(32525))))); })), Value(function(w3071, "", 1, {Value(w_26377), Value(h4_26378), Value(sd_26376)}, 2))}; call(G.lay_5860, undefined, t51724, uint32_t(9)); });
}
} }
return undefined;
}
// function 86529
Value w3071(const Call& c) { Globals& G = *now_; (void)c;   const double w_26377 = num(c.fn->held_()[0]); const double h4_26378 = num(c.fn->held_()[1]); const double sd_26376 = num(c.fn->held_()[2]);  Value B12_26380 = c[0]; 
return ({ const Value t51733 = G.TOWER2_2536; ({ const Value t51734[] = {B12_26380, Value(w_26377), Value(h4_26378), Value(sd_26376)}; invoke(t51733, NM(229), SITE(32527), t51734, uint32_t(4)); }); });
}
// pools2 86692
Value f3085(Value K_26503, Value Q_26504, double z_26505) { Globals& G = *now_; 
if (truthy(get(K_26503, NM(1574), SITE(32734)))) {
{
(void)({ const Value t52090 = K_26503; ({ const Value t52091[] = {TX(2138), made(SHAPE(470), {Value(z_26505)})}; invoke(t52090, NM(1574), SITE(32735), t52091, uint32_t(2)); }); });
return undefined;
}
}
double G15_26506 = 90.0; const Value t52093 = listOf(({ const Value t52092[] = {K_26503, Value(z_26505), Value(30.0)}; call(G.span3_2576, undefined, t52092, uint32_t(3)); })); Value x02_26507 = element(t52093, 0.0); Value x12_26508 = element(t52093, 1.0);
{ double i_26509 = std::floor((num(x02_26507) / G15_26506));
for (; ({ double t52095 = i_26509; (t52095 <= std::ceil((num(x12_26508) / G15_26506))); }); (i_26509 = (i_26509 + 1.0))) {
{
if (less(({ const Value t52096[] = {get(Q_26504, NM(86), SITE(32736)), Value(7660.0), Value(i_26509)}; call(G.hash_29, undefined, t52096, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_26510 = ((i_26509 + 0.5) * G15_26506); double m3_26511 = ({ Value t52097 = get(K_26503, NM(166), SITE(32737)); (num(t52097) / num(add(Value(z_26505), get(K_26503, NM(257), SITE(32738))))); }); Value x_26512 = ({ const Value t52098 = K_26503; ({ const Value t52099[] = {Value(X_26510), Value(z_26505)}; invoke(t52098, NM(268), SITE(32739), t52099, uint32_t(2)); }); }); Value y_26513 = ({ const Value t52100 = K_26503; ({ const Value t52101[] = {({ const Value t52102 = Q_26504; ({ const Value t52103[] = {Value(X_26510)}; invoke(t52102, NM(342), SITE(32740), t52103, uint32_t(1)); }); }), Value(z_26505)}; invoke(t52100, NM(269), SITE(32741), t52101, uint32_t(2)); }); }); double w_26514 = (16.0 + (12.0 * num(({ const Value t52104[] = {get(Q_26504, NM(86), SITE(32742)), Value(7661.0), Value(i_26509)}; call(G.hash_29, undefined, t52104, uint32_t(3)); }))));
if ((less(Value((X_26510 - w_26514)), ({ const Value t52105 = Q_26504; ({ const Value t52106[] = {Value(z_26505)}; invoke(t52105, NM(75), SITE(32743), t52106, uint32_t(1)); }); }), 0) || less(Value((X_26510 + w_26514)), ({ const Value t52107 = Q_26504; ({ const Value t52108[] = {Value(z_26505)}; invoke(t52107, NM(76), SITE(32744), t52108, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_26515 = ({ const Value t52110 = ({ Value t52109 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t52109, double(i32(Jmod(i_26509, 3.0)) & i32(3.0))); }); truthy(t52110) ? t52110 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_26516 = (0.5 + (0.12 * std::sin(({ double t52111 = (num(get(K_26503, NM(105), SITE(32745))) * 0.4); (t52111 + i_26509); }))));
(void)({ Value t52117 = get(K_26503, NM(110), SITE(32748)); ({ const Value t52116 = ({ const Value t52112 = K_26503; ({ const Value t52113[] = {({ const Value t52114 = K_26503; ({ const Value t52115[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_26515, Value((a2_26516 * 0.6))}; invoke(t52114, NM(199), SITE(32746), t52115, uint32_t(3)); }); })}; invoke(t52112, NM(198), SITE(32747), t52113, uint32_t(1)); }); }); set(t52117, NM(49), t52116, SITE(32749)); t52116; }); });
(void)({ const Value t52118 = get(K_26503, NM(110), SITE(32750)); invoke(t52118, NM(141), SITE(32751), nullptr, uint32_t(0)); });
(void)({ const Value t52119 = get(K_26503, NM(110), SITE(32752)); ({ const Value t52120[] = {x_26512, y_26513, Value((w_26514 * m3_26511)), Value(Jmax(1.5, (2.2 * m3_26511))), Value(0.0), Value(0.0), Value(G.TAU46_2572)}; invoke(t52119, NM(142), SITE(32753), t52120, uint32_t(7)); }); });
(void)({ const Value t52121 = get(K_26503, NM(110), SITE(32754)); invoke(t52121, NM(143), SITE(32755), nullptr, uint32_t(0)); });
(void)({ Value t52127 = get(K_26503, NM(110), SITE(32758)); ({ const Value t52126 = ({ const Value t52122 = K_26503; ({ const Value t52123[] = {({ const Value t52124 = K_26503; ({ const Value t52125[] = {col_26515, G.WHITE18_2573, Value(0.4)}; invoke(t52124, NM(199), SITE(32756), t52125, uint32_t(3)); }); }), Value(0.7)}; invoke(t52122, NM(198), SITE(32757), t52123, uint32_t(2)); }); }); set(t52127, NM(140), t52126, SITE(32759)); t52126; }); });
(void)({ const double t52128 = 0.8; set(get(K_26503, NM(110), SITE(32760)), NM(144), Value(t52128), SITE(32761)); t52128; });
(void)({ const Value t52129 = get(K_26503, NM(110), SITE(32762)); invoke(t52129, NM(145), SITE(32763), nullptr, uint32_t(0)); });
(void)({ const Value t52130[] = {K_26503, x_26512, y_26513, Value(((w_26514 * m3_26511) * 1.6)), col_26515, Value((0.3 * a2_26516))}; call(G.glow2_2079, undefined, t52130, uint32_t(6)); });
}
} }
return undefined;
}
// molten 86746
Value f3089(Value K_26544, Value Q_26545, double z_26546) { Globals& G = *now_; 
if (truthy(get(K_26544, NM(1574), SITE(32809)))) {
{
(void)({ const Value t52207 = K_26544; ({ const Value t52208[] = {TX(2140), made(SHAPE(470), {Value(z_26546)})}; invoke(t52207, NM(1574), SITE(32810), t52208, uint32_t(2)); }); });
return undefined;
}
}
const Value t52209 = K_26544; needObject(t52209); Value c2_26547 = get(t52209, NM(110), SITE(32811)); Value time_26548 = get(t52209, NM(105), SITE(32812)); const Value t52211 = listOf(({ const Value t52210[] = {K_26544, Value(z_26546), Value(9.0)}; call(G.span3_2576, undefined, t52210, uint32_t(3)); })); Value x02_26549 = element(t52211, 0.0); Value x12_26550 = element(t52211, 1.0); double a2_26551 = Jmax(num(x02_26549), num(add(({ const Value t52212 = Q_26545; ({ const Value t52213[] = {Value(z_26546)}; invoke(t52212, NM(75), SITE(32813), t52213, uint32_t(1)); }); }), Value(6.0)))); double b_26552 = Jmin(num(x12_26550), (num(({ const Value t52214 = Q_26545; ({ const Value t52215[] = {Value(z_26546)}; invoke(t52214, NM(76), SITE(32814), t52215, uint32_t(1)); }); })) - 6.0));
if ((b_26552 <= a2_26551)) {
return undefined;
}
double m3_26554 = ({ Value t52216 = get(K_26544, NM(166), SITE(32815)); (num(t52216) / num(add(Value(z_26546), get(K_26544, NM(257), SITE(32816))))); }); double h4_26555 = Jmax(2.4, (2.2 * m3_26554)); Value g_26556 = ({ const Value t52217 = c2_26547; ({ const Value t52218[] = {Value(0.0), Value((num(f3090(get(K_26544, NM(64), SITE(32817)), K_26544, Q_26545, z_26546)) - (26.0 * m3_26554))), Value(0.0), add(f3090(get(K_26544, NM(64), SITE(32818)), K_26544, Q_26545, z_26546), Value(h4_26555))}; invoke(t52217, NM(233), SITE(32819), t52218, uint32_t(4)); }); });
(void)({ const Value t52219 = g_26556; ({ const Value t52220[] = {Value(0.0), ({ const Value t52221 = K_26544; ({ const Value t52222[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t52221, NM(198), SITE(32820), t52222, uint32_t(2)); }); })}; invoke(t52219, NM(234), SITE(32821), t52220, uint32_t(2)); }); });
(void)({ const Value t52223 = g_26556; ({ const Value t52224[] = {Value(1.0), ({ const Value t52225 = K_26544; ({ const Value t52226[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t52225, NM(198), SITE(32822), t52226, uint32_t(2)); }); })}; invoke(t52223, NM(234), SITE(32823), t52224, uint32_t(2)); }); });
(void)({ const Value t52227 = g_26556; set(c2_26547, NM(49), t52227, SITE(32824)); t52227; });
(void)({ const Value t52228 = c2_26547; ({ const Value t52229[] = {({ const Value t52230 = K_26544; ({ const Value t52231[] = {Value(a2_26551), Value(z_26546)}; invoke(t52230, NM(268), SITE(32825), t52231, uint32_t(2)); }); }), Value((num(f3090(get(K_26544, NM(64), SITE(32826)), K_26544, Q_26545, z_26546)) - (26.0 * m3_26554))), Value(({ Value t52236 = ({ const Value t52232 = K_26544; ({ const Value t52233[] = {Value(b_26552), Value(z_26546)}; invoke(t52232, NM(268), SITE(32827), t52233, uint32_t(2)); }); }); (num(t52236) - num(({ const Value t52234 = K_26544; ({ const Value t52235[] = {Value(a2_26551), Value(z_26546)}; invoke(t52234, NM(268), SITE(32828), t52235, uint32_t(2)); }); }))); })), Value(((26.0 * m3_26554) + h4_26555))}; invoke(t52228, NM(243), SITE(32829), t52229, uint32_t(4)); }); });
(void)({ const Value t52237 = c2_26547; invoke(t52237, NM(141), SITE(32830), nullptr, uint32_t(0)); });
(void)({ const Value t52238 = c2_26547; ({ const Value t52239[] = {({ const Value t52240 = K_26544; ({ const Value t52241[] = {Value(a2_26551), Value(z_26546)}; invoke(t52240, NM(268), SITE(32831), t52241, uint32_t(2)); }); }), f3090(Value(a2_26551), K_26544, Q_26545, z_26546)}; invoke(t52238, NM(148), SITE(32832), t52239, uint32_t(2)); }); });
(void)({ const Value t52242 = c2_26547; ({ const Value t52243[] = {({ const Value t52244 = K_26544; ({ const Value t52245[] = {Value(b_26552), Value(z_26546)}; invoke(t52244, NM(268), SITE(32833), t52245, uint32_t(2)); }); }), f3090(Value(b_26552), K_26544, Q_26545, z_26546)}; invoke(t52242, NM(147), SITE(32834), t52243, uint32_t(2)); }); });
(void)({ const Value t52246 = c2_26547; ({ const Value t52247[] = {({ const Value t52248 = K_26544; ({ const Value t52249[] = {Value(b_26552), Value(z_26546)}; invoke(t52248, NM(268), SITE(32835), t52249, uint32_t(2)); }); }), add(f3090(Value(b_26552), K_26544, Q_26545, z_26546), Value(h4_26555))}; invoke(t52246, NM(147), SITE(32836), t52247, uint32_t(2)); }); });
(void)({ const Value t52250 = c2_26547; ({ const Value t52251[] = {({ const Value t52252 = K_26544; ({ const Value t52253[] = {Value(a2_26551), Value(z_26546)}; invoke(t52252, NM(268), SITE(32837), t52253, uint32_t(2)); }); }), add(f3090(Value(a2_26551), K_26544, Q_26545, z_26546), Value(h4_26555))}; invoke(t52250, NM(147), SITE(32838), t52251, uint32_t(2)); }); });
(void)({ const Value t52256 = ({ const Value t52254 = K_26544; ({ const Value t52255[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t52254, NM(198), SITE(32839), t52255, uint32_t(1)); }); }); set(c2_26547, NM(49), t52256, SITE(32840)); t52256; });
(void)({ const Value t52257 = c2_26547; invoke(t52257, NM(143), SITE(32841), nullptr, uint32_t(0)); });
(void)({ const Value t52260 = ({ const Value t52258 = K_26544; ({ const Value t52259[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t52258, NM(198), SITE(32842), t52259, uint32_t(2)); }); }); set(c2_26547, NM(49), t52260, SITE(32843)); t52260; });
double off3_26557 = (num(time_26548) * 1.6);
{ double i_26559 = std::floor(((a2_26551 - off3_26557) / 7.0));
for (; (i_26559 < ((b_26552 - off3_26557) / 7.0)); (i_26559 = (i_26559 + 1.0))) {
{
Value r_26560 = ({ const Value t52262[] = {Value(3.0), Value(i_26559)}; call(G.hash_29, undefined, t52262, uint32_t(2)); });
if (less(r_26560, Value(0.6), 1)) {
continue;
}
double X_26561 = ((i_26559 * 7.0) + off3_26557);
if (((X_26561 < a2_26551) || ((X_26561 + 4.0) > b_26552))) {
continue;
}
(void)({ const Value t52263 = c2_26547; ({ const Value t52264[] = {({ const Value t52265 = K_26544; ({ const Value t52266[] = {Value(X_26561), Value(z_26546)}; invoke(t52265, NM(268), SITE(32844), t52266, uint32_t(2)); }); }), ({ Value t52268 = f3090(Value(X_26561), K_26544, Q_26545, z_26546); add(t52268, Value((h4_26555 * (0.2 + (0.5 * num(({ const Value t52267[] = {Value(4.0), Value(i_26559)}; call(G.hash_29, undefined, t52267, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_26560))) * m3_26554)), Value(Jmax(1.0, (0.4 * m3_26554)))}; invoke(t52263, NM(243), SITE(32845), t52264, uint32_t(4)); }); });
}
} }
return undefined;
}
// squeeze2 87410
double f3165(double az_27021, double k_27022, double view10_27016) { Globals& G = *now_; if (missing(k_27022)) k_27022 = 0.3; 
double d_27023 = (az_27021 - view10_27016);
(void)(d_27023 = ({ double t53185 = d_27023; (t53185 - ({ double t53184 = G.TAU47_2621; (t53184 * Jround(({ double t53183 = d_27023; (t53183 / G.TAU47_2621); }))); })); }));
return (view10_27016 + (d_27023 * k_27022));
}
// function 88286
Value w3213(const Call& c) { (void)c;     Value v_27469 = c[0]; 
return Value((num(v_27469) * 0.72));
}
// high4 91193
Value f3310(double v_28215, Value R3_28186, Value land_28180, Value n3_28167, Value K_28166, Value i0_28169) { Globals& G = *now_; 
double j_28216 = std::floor(v_28215);
return ({ const Value t55836[] = {f3311(j_28216, R3_28186, land_28180, n3_28167, K_28166, i0_28169), f3311((j_28216 + 1.0), R3_28186, land_28180, n3_28167, K_28166, i0_28169), Value((v_28215 - j_28216))}; call(G.mix_26, undefined, t55836, uint32_t(3)); });
}
// street5 91347
Value f3323(Value K_28304, double Z6_28305, double G15_28306, Value looks_28307, Value draw4_28308, Value o_28309) { Globals& G = *now_; if (missing(o_28309)) o_28309 = Value(object()); 
const Value t55920 = K_28304; needObject(t55920); Value world_28310 = get(t55920, NM(101), SITE(35147)); Value box10_28311 = get(t55920, NM(212), SITE(35148)); Value right_28312 = get(t55920, NM(272), SITE(35149)); Value PX_28313 = get(t55920, NM(268), SITE(35150)); Value PY_28314 = get(t55920, NM(269), SITE(35151)); Value f3_28315 = get(t55920, NM(166), SITE(35152)); Value dz_28316 = get(t55920, NM(257), SITE(35153)); Value s2_28317 = get(t55920, NM(64), SITE(35154)); Value around_28318 = get(t55920, NM(183), SITE(35155)); Value clearOf_28319 = get(t55920, NM(277), SITE(35156)); Value c2_28320 = get(t55920, NM(110), SITE(35157)); double m3_28321 = (num(f3_28315) / num(add(Value(Z6_28305), dz_28316))); double a2_28322 = (std::floor(((num(s2_28317) - ((({ Value t55922 = ({ const Value t55921[] = {s2_28317, Value(Z6_28305)}; call(PX_28313, undefined, t55921, uint32_t(2)); }); (num(t55922) - num(get(box10_28311, NM(0), SITE(35158)))); }) + 30.0) / m3_28321)) / G15_28306)) - 1.0); double b_28323 = std::ceil((num(add(s2_28317, Value((((num(right_28312) - num(({ const Value t55923[] = {s2_28317, Value(Z6_28305)}; call(PX_28313, undefined, t55923, uint32_t(2)); }))) + 30.0) / m3_28321)))) / G15_28306)); Value ink_28324 = ({ const Value t55924 = K_28304; ({ const Value t55925[] = {get(K_28304, NM(204), SITE(35159)), Value(0.5)}; invoke(t55924, NM(198), SITE(35160), t55925, uint32_t(2)); }); }); Value B12_28325 = get(get(get(K_28304, NM(101), SITE(35161)), NM(63), SITE(35162)), NM(956), SITE(35163)); Value sights8_28326 = ({ const Value t55926 = around_28318; ({ const Value t55927[] = {Value(function(w3324, "", 1, {}, 2))}; invoke(t55926, NM(4), SITE(35164), t55927, uint32_t(1)); }); });
(void)({ const double t55928 = 0.8; set(c2_28320, NM(144), Value(t55928), SITE(35165)); t55928; });
for (Walk t55929(({ const Value t55932 = ({ const Value t55930 = global(NM(136), SITE(35166)); ({ const Value t55931[] = {made(SHAPE(10), {Value(((b_28323 - a2_28322) + 1.0))}), Value(function(w3325, "", 2, {Value(a2_28322)}, 2))}; invoke(t55930, NM(80), SITE(35167), t55931, uint32_t(2)); }); }); ({ const Value t55933[] = {Value(function(w3326, "", 2, {Value(G15_28306), s2_28317}, 2))}; invoke(t55932, NM(21), SITE(35168), t55933, uint32_t(1)); }); })); t55929.next();) { Value i_28332 = t55929.now();
{
double X_28333 = (num(i_28332) * G15_28306); double mid6_28334 = (X_28333 + (G15_28306 / 2.0)); Value l_28335 = ({ const Value t55934[] = {K_28304, Value(mid6_28334)}; call(G.lookAt2_2858, undefined, t55934, uint32_t(2)); });
if (truthy(({ const Value t55947 = ({ const bool t55941 = ((!truthy(l_28335) || !truthy(({ const Value t55935 = looks_28307; ({ const Value t55936[] = {get(l_28335, NM(70), SITE(35169))}; invoke(t55935, NM(249), SITE(35170), t55936, uint32_t(1)); }); }))) || !truthy(({ const Value t55937[] = {Value(mid6_28334), Value(((G15_28306 / 2.0) + 9.0))}; call(clearOf_28319, undefined, t55937, uint32_t(2)); }))); t55941 ? Value(t55941) : ({ const bool t55940 = !truthy(get(o_28309, NM(240), SITE(35171))); !t55940 ? Value(t55940) : ({ const Value t55938 = sights8_28326; ({ const Value t55939[] = {Value(function(w3327, "", 1, {Value(mid6_28334), B12_28325, Value(G15_28306)}, 2))}; invoke(t55938, NM(8), SITE(35172), t55939, uint32_t(1)); }); }); }); }); truthy(t55947) ? t55947 : ({ Value t55943; t55943 = ({ const Value t55944 = o_28309; const Value t55945 = get(t55944, NM(1617), SITE(35173)); if (t55945.none()) goto L55942; ({ const Value t55946[] = {Value(mid6_28334), l_28335}; call(t55945, t55944, t55946, uint32_t(2)); }); }); L55942: t55943; }); }))) {
continue;
}
Value H6_28336 = ((Z6_28305 < 52.0) ? ({ const Value t55948 = world_28310; ({ const Value t55949[] = {Value(mid6_28334)}; invoke(t55948, NM(344), SITE(35174), t55949, uint32_t(1)); }); }) : Value(({ Value t55954 = ({ const Value t55950 = world_28310; ({ const Value t55951[] = {Value(mid6_28334)}; invoke(t55950, NM(344), SITE(35175), t55951, uint32_t(1)); }); }); Jmin(num(t55954), num(add(({ const Value t55952 = get(K_28304, NM(63), SITE(35176)); ({ const Value t55953[] = {Value(mid6_28334), Value(Z6_28305)}; invoke(t55952, NM(6), SITE(35177), t55953, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t55955[] = {K_28304, ({ const Value t55956[] = {K_28304, ({ const Value t55957[] = {Value(X_28333), Value(Z6_28305)}; call(PX_28313, undefined, t55957, uint32_t(2)); }), add(({ const Value t55958[] = {H6_28336, Value(Z6_28305)}; call(PY_28314, undefined, t55958, uint32_t(2)); }), Value(1.0)), Value(m3_28321), ink_28324}; call(G.pen6_2792, undefined, t55956, uint32_t(5)); }), Value(function(w3328, "", 1, {world_28310, Value(Z6_28305), i_28332}, 2)), i_28332, Value(G15_28306), Value(X_28333), l_28335}; call(draw4_28308, undefined, t55955, uint32_t(7)); });
}
}
return undefined;
}
// yakatabune 93374
Value f3503(Value K_29674, Value i_29675, Value T4_29676) { Globals& G = *now_; 
{ double e_29677 = 0.0;
for (; (e_29677 < 3.0); (e_29677 = (e_29677 + 1.0))) {
{
const Value t59570 = listOf(({ const Value t59565[] = {({ Value t59569 = ({ Value t59566 = get(K_29674, NM(105), SITE(36895)); add(t59566, Value((150.0 * e_29677))); }); add(t59569, Value((90.0 * num(({ const Value t59567 = T4_29676; ({ const Value t59568[] = {Value(e_29677)}; invoke(t59567, NM(108), SITE(36896), t59568, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_29677))), Value(190.0), Value(12.0)}; call(G.lap_1874, undefined, t59565, uint32_t(4)); })); Value u_29678 = element(t59570, 0.0); Value off3_29679 = element(t59570, 1.0); Value h4_29680 = element(t59570, 2.0); Value z_29681 = add(({ Value t59571 = get(i_29675, NM(88), SITE(36897)); add(t59571, Value((e_29677 * 44.0))); }), off3_29679); Value P14_29682 = ({ const Value t59572[] = {K_29674, ({ const Value t59573 = K_29674; ({ const Value t59574[] = {add(get(i_29675, NM(64), SITE(36898)), u_29678), z_29681}; invoke(t59573, NM(268), SITE(36899), t59574, uint32_t(2)); }); }), ({ const Value t59575 = K_29674; ({ const Value t59576[] = {Value(0.0), z_29681}; invoke(t59575, NM(269), SITE(36900), t59576, uint32_t(2)); }); }), Value(({ Value t59577 = get(K_29674, NM(166), SITE(36901)); (num(t59577) / num(add(z_29681, get(K_29674, NM(257), SITE(36902))))); })), get(T4_29676, NM(204), SITE(36903)), ({ const Value t59578[] = {h4_29680, Value(0.26)}; call(G.broad_1875, undefined, t59578, uint32_t(2)); })}; call(G.pen6_2792, undefined, t59572, uint32_t(6)); }); Value g_29683 = get(get(K_29674, NM(110), SITE(36904)), NM(163), SITE(36905));
if ((({ Value t59581 = ({ const Value t59579 = P14_29682; ({ const Value t59580[] = {Value(0.0)}; invoke(t59579, NM(90), SITE(36906), t59580, uint32_t(1)); }); }); less(t59581, Value((num(get(get(K_29674, NM(212), SITE(36907)), NM(0), SITE(36908))) - 60.0)), 0); }) || ({ Value t59584 = ({ const Value t59582 = P14_29682; ({ const Value t59583[] = {Value(0.0)}; invoke(t59582, NM(90), SITE(36909), t59583, uint32_t(1)); }); }); less(t59584, add(get(K_29674, NM(272), SITE(36910)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t59585 = 0.8; set(get(K_29674, NM(110), SITE(36911)), NM(144), Value(t59585), SITE(36912)); t59585; });
Value q2_29684 = get(T4_29676, NM(206), SITE(36913));
(void)({ const Value t59586 = P14_29682; ({ const Value t59587[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t59588[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_29684, undefined, t59588, uint32_t(1)); })}; invoke(t59586, NM(461), SITE(36914), t59587, uint32_t(2)); }); });
(void)({ const Value t59589 = P14_29682; ({ const Value t59590[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t59591 = K_29674; ({ const Value t59592[] = {({ const Value t59593 = K_29674; ({ const Value t59594[] = {({ const Value t59595 = get(K_29674, NM(154), SITE(36915)); ({ const Value t59596[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t59595, NM(237), SITE(36916), t59596, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t59597[] = {K_29674}; call(G.eve3_2801, undefined, t59597, uint32_t(1)); }))))}; invoke(t59593, NM(199), SITE(36917), t59594, uint32_t(3)); }); })}; invoke(t59591, NM(198), SITE(36918), t59592, uint32_t(1)); }); })}; invoke(t59589, NM(212), SITE(36919), t59590, uint32_t(5)); }); });
(void)({ const Value t59598 = P14_29682; ({ const Value t59599[] = {({ const Value t59600 = global(NM(136), SITE(36920)); ({ const Value t59601[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w3504, "", 2, {}, 2))}; invoke(t59600, NM(80), SITE(36921), t59601, uint32_t(2)); }); }), ({ const Value t59602[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_29684, undefined, t59602, uint32_t(1)); }), Value(1.0)}; invoke(t59598, NM(213), SITE(36922), t59599, uint32_t(3)); }); });
(void)({ const Value t59603 = P14_29682; ({ const Value t59604[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t59605[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_29684, undefined, t59605, uint32_t(1)); })}; invoke(t59603, NM(211), SITE(36923), t59604, uint32_t(2)); }); });
Value l_29685 = Value(array());
{ double k_29688 = 0.0;
for (; (k_29688 < 14.0); (k_29688 = (k_29688 + 1.0))) {
(void)({ const Value t59607 = l_29685; ({ const Value t59608[] = {listed({Value(((-9.6) + (k_29688 * 1.42))), Value(2.55)})}; invoke(t59607, NM(5), SITE(36924), t59608, uint32_t(1)); }); });
} }
if (less(get(P14_29682, NM(200), SITE(36925)), Value(2.4), 1)) {
for (Walk t59609(l_29685); t59609.next();) { const Value t59610 = listOf(t59609.now()); Value x_29689 = element(t59610, 0.0); Value y_29690 = element(t59610, 1.0);
(void)({ const Value t59611 = P14_29682; ({ const Value t59612[] = {x_29689, y_29690, Value(0.3), ({ const Value t59613 = K_29674; ({ const Value t59614[] = {({ const Value t59615 = K_29674; ({ const Value t59616[] = {({ const Value t59617 = get(K_29674, NM(154), SITE(36926)); ({ const Value t59618[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t59617, NM(237), SITE(36927), t59618, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t59619[] = {K_29674}; call(G.eve3_2801, undefined, t59619, uint32_t(1)); })}; invoke(t59615, NM(199), SITE(36928), t59616, uint32_t(3)); }); })}; invoke(t59613, NM(198), SITE(36929), t59614, uint32_t(1)); }); }), Value(false)}; invoke(t59611, NM(215), SITE(36930), t59612, uint32_t(5)); }); });
}
}
(void)({ const Value t59620[] = {K_29674, P14_29682, l_29685, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t59621[] = {K_29674}; call(G.eve3_2801, undefined, t59621, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2128, undefined, t59620, uint32_t(6)); });
if (less(({ const Value t59622[] = {K_29674}; call(G.eve3_2801, undefined, t59622, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t59623 = get(K_29674, NM(110), SITE(36931)); invoke(t59623, NM(54), SITE(36932), nullptr, uint32_t(0)); });
(void)({ const Value t59624 = get(K_29674, NM(110), SITE(36933)); ({ const Value t59625[] = {({ const Value t59626 = P14_29682; ({ const Value t59627[] = {Value(0.0)}; invoke(t59626, NM(90), SITE(36934), t59627, uint32_t(1)); }); }), ({ const Value t59628 = P14_29682; ({ const Value t59629[] = {Value((-0.6))}; invoke(t59628, NM(207), SITE(36935), t59629, uint32_t(1)); }); })}; invoke(t59624, NM(165), SITE(36936), t59625, uint32_t(2)); }); });
(void)({ const Value t59630 = get(K_29674, NM(110), SITE(36937)); ({ const Value t59631[] = {Value(1.0), Value(0.16)}; invoke(t59630, NM(137), SITE(36938), t59631, uint32_t(2)); }); });
(void)({ const Value t59632[] = {K_29674, Value(0.0), Value(0.0), Value((13.0 * num(get(P14_29682, NM(200), SITE(36939))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t59633[] = {K_29674}; call(G.eve3_2801, undefined, t59633, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t59632, uint32_t(6)); });
(void)({ const Value t59634 = get(K_29674, NM(110), SITE(36940)); invoke(t59634, NM(61), SITE(36941), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59635 = g_29683; set(get(K_29674, NM(110), SITE(36942)), NM(163), t59635, SITE(36943)); t59635; });
}
} }
return undefined;
}
Value w3503(const Call& c) { (void)c;  return Value(f3503(c[0], c[1], c[2])); }
// function 93441
Value w3508(const Call& c) { (void)c;   const double a2_29729 = num(c.fn->held_()[0]); const double h4_29730 = num(c.fn->held_()[1]);  Value __29731 = c[0]; Value k_29732 = c[1]; 
return listed({listed({Value((a2_29729 - 1.0)), Value(((h4_29730 * num(add(k_29732, Value(1.0)))) / 7.0))}), listed({Value((a2_29729 + 6.0)), Value(((h4_29730 * num(add(k_29732, Value(1.0)))) / 7.0))})});
}
// watch2 97012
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
(void)({ Value t60588 = get(NEW_30053->v, NM(142), SITE(37450)); ({ const Value t60587 = Value(function(w3568, "", 8, {Value(reinterpret_cast<uint64_t>(cur_30047), 0), Value(reinterpret_cast<uint64_t>(subs_30046), 0), Value(reinterpret_cast<uint64_t>(M7_30045), 0)}, 0)); set(t60588, NM(81), t60587, SITE(37451)); t60587; }); });
for (Walk t60589(G.MOVES_3029); t60589.next();) { Value k_30152 = t60589.now();
(void)({ const Value t60590 = Value(function(w3569, "", 0, {Value(reinterpret_cast<uint64_t>(M7_30045), 0), own8_30044, k_30152}, 0)); put(NEW_30053->v, k_30152, t60590); t60590; });
}
for (Keys t60591(NEW_30053->v); t60591.next();) { Value k_30153 = t60591.now();
{
Value was_30154 = ({ const Value t60592 = element(G.P11_3028, k_30153); put(own8_30044, k_30153, t60592); t60592; }); Value own__30155 = element(NEW_30053->v, k_30153);
(void)({ Value t60594 = G.P11_3028; ({ const Value t60593 = Value(function(w3570, "", 0, {only2_30042, was_30154, own__30155}, 0)); put(t60594, k_30153, t60593); t60593; }); });
}
}
Value stop2_30054 = ({ Value t60596; t60596 = ({ const Value t60597 = G.G8_3031; if (t60597.none()) goto L60595; get(t60597, NM(234), SITE(37452)); }); L60595: t60596; });
if (truthy(G.G8_3031)) {
(void)({ Value t60599 = G.G8_3031; ({ const Value t60598 = Value(function(w3571, "", 2, {stop2_30054}, 0)); set(t60599, NM(234), t60598, SITE(37453)); t60598; }); });
}
{ Finally fin_60600([&] {
if (truthy(G.G8_3031)) {
(void)({ const Value t60601 = stop2_30054; set(G.G8_3031, NM(234), t60601, SITE(37454)); t60601; });
}
for (Keys t60602(NEW_30053->v); t60602.next();) { Value k_30158 = t60602.now();
(void)({ Value t60604 = G.P11_3028; ({ const Value t60603 = element(own8_30044, k_30158); put(t60604, k_30158, t60603); t60603; }); });
}
});
{
(void)call(f3_30039, undefined, nullptr, uint32_t(0));
}
}
return out8_30043;
}
// at14 98403
Value w3636(const Call& c) { (void)c;   const Value P14_30636 = c.fn->held_()[0]; const Value out8_30628 = c.fn->held_()[1]; const Value C4_30634 = c.fn->held_()[2]; const Value sc_30626 = c.fn->held_()[3]; const Value m3_30630 = c.fn->held_()[4]; const Value dir_30631 = c.fn->held_()[5];  Value o_30663 = c[0]; Value y_30664 = c[1]; Value t61498 = c[2]; if (t61498.undef()) t61498 = Value((-0.45)); Value e_30665 = t61498; 
Value p_30666 = f3635(e_30665, C4_30634, sc_30626, m3_30630, dir_30631, out8_30628);
return listed({({ Value t61499 = get(p_30666, NM(0), SITE(37892)); add(t61499, Value((num(get(p_30666, NM(110), SITE(37893))) * num(o_30663)))); }), add(Value(({ Value t61500 = get(P14_30636, NM(186), SITE(37894)); (num(t61500) - num(get(out8_30628, NM(33), SITE(37895)))); })), y_30664), ({ Value t61501 = get(p_30666, NM(88), SITE(37896)); add(t61501, Value((num(get(p_30666, NM(97), SITE(37897))) * num(o_30663)))); })});
}
// function 99902
Value w3734(const Call& c) { (void)c;   const Value r_31282 = c.fn->held_()[0]; const Value q2_31281 = c.fn->held_()[1];  Value x_31286 = c[0]; Value y_31287 = c[1]; 
return Value(({ double t62393 = (num(x_31286) - num(y_31287)); (t62393 * Jsign(({ Value t62392 = element(r_31282, 1.0); (num(t62392) - num(element(q2_31281, 1.0))); }))); }));
}
// paintBack 100286
Value f3762(Value K0_31576, Value i_31577, Value X_31578) { Globals& G = *now_; 
Value land_31579 = get(get(K0_31576, NM(101), SITE(38525)), NM(63), SITE(38526)); Value zr_31580 = get(i_31577, NM(1672), SITE(38527)); Value z_31581 = get(i_31577, NM(88), SITE(38528)); double m3_31582 = ({ Value t62863 = get(K0_31576, NM(166), SITE(38529)); (num(t62863) / num(add(z_31581, get(K0_31576, NM(257), SITE(38530))))); }); Value x_31583 = ({ const Value t62864 = K0_31576; ({ const Value t62865[] = {X_31578, z_31581}; invoke(t62864, NM(268), SITE(38531), t62865, uint32_t(2)); }); }); double r_31584 = (((num(get(i_31577, NM(747), SITE(38532))) / 2.0) + 70.0) * m3_31582); Value K_31585 = ({ Obj* t62866 = object(6); copyInto(t62866, K0_31576); t62866->put(NM(267), get(i_31577, NM(267), SITE(38533))); t62866->put(NM(1512), Value(true)); t62866->put(NM(1573), Value(less(get(i_31577, NM(91), SITE(38534)), Value(0.0), 1))); t62866->put(NM(212), ({ Obj* t62867 = object(3); copyInto(t62867, get(K0_31576, NM(212), SITE(38535))); t62867->put(NM(0), Value((num(x_31583) - r_31584))); t62867->put(NM(30), Value((2.0 * r_31584))); Value{t62867}; })); t62866->put(NM(272), add(x_31583, Value(r_31584))); Value{t62866}; }); double dx_31586 = ({ double t62868 = (num(get(K_31585, NM(1447), SITE(38536))) * num(zr_31580)); (t62868 / num(get(K_31585, NM(166), SITE(38537)))); }); double i0_31587 = (std::floor(((num(X_31578) - num(get(i_31577, NM(747), SITE(38538)))) / dx_31586)) - 1.0); double N8_31588 = (std::ceil(((2.0 * num(get(i_31577, NM(747), SITE(38539)))) / dx_31586)) + 4.0); Value Y_31589 = ({ const Value t62869[] = {Value((N8_31588 + 2.0))}; construct(global(NM(490), SITE(38540)), t62869, uint32_t(1)); });
{ double e_31590 = 0.0;
for (; (e_31590 < (N8_31588 + 2.0)); (e_31590 = (e_31590 + 1.0))) {
(void)({ double t62876 = e_31590; ({ const Value t62875 = ({ const Value t62871 = K_31585; ({ const Value t62872[] = {({ const Value t62873 = get(K_31585, NM(63), SITE(38541)); ({ const Value t62874[] = {Value(((i0_31587 + e_31590) * dx_31586)), zr_31580}; invoke(t62873, NM(6), SITE(38542), t62874, uint32_t(2)); }); }), zr_31580}; invoke(t62871, NM(269), SITE(38543), t62872, uint32_t(2)); }); }); put(Y_31589, Value(t62876), t62875); t62875; }); });
} }
(void)({ const Value t62880 = ({ const Value t62879 = ({ const Value t62878 = get(i_31577, NM(279), SITE(38544)); truthy(t62878) ? t62878 : ({ Value t62877 = G.DRAW_3177; element(t62877, get(land_31579, NM(1), SITE(38545))); }); }); truthy(t62879) ? t62879 : get(land_31579, NM(459), SITE(38546)); }); ({ const Value t62881[] = {K_31585, ({ const Value t62882 = G.Z5_3178; ({ const Value t62883[] = {zr_31580}; invoke(t62882, NM(334), SITE(38547), t62883, uint32_t(1)); }); }), zr_31580, Value(i0_31587), Value(N8_31588), ({ const Value t62884 = K_31585; ({ const Value t62885[] = {Value((i0_31587 * dx_31586)), zr_31580}; invoke(t62884, NM(268), SITE(38548), t62885, uint32_t(2)); }); }), Value(dx_31586), Value(({ double t62886 = (num(get(K_31585, NM(1447), SITE(38549))) * num(zr_31580)); (t62886 / num(add(zr_31580, get(K_31585, NM(257), SITE(38550))))); })), Y_31589}; call(t62880, undefined, t62881, uint32_t(9)); }); });
return undefined;
}
// function 102373
Value w3842(const Call& c) { (void)c;     Value q2_32001 = c[0]; 
return get(q2_32001, NM(167), SITE(39584));
}
// wall4 102380
Value f3852(Value q2_32016, Value x_32017, Value sx_32018, Value side7_31790, bool tall_31984, Box* B12_31787, Value s2_31775, Value U2_31765, Value c0_31759, Value c1_31760, Box* D9_31788, Box* win3_31985, Box* nc_31988, Box* y02_31986, Box* dy_31987, Box* ex_31782, Box* eb_31783, Value V3_31757, Box* at14_31781, Value card3_31754, double W8_31763, double T4_31764) { Globals& G = *now_; 
Value n3_32019 = f3831(sx_32018, 0.0, 0.0, ex_31782, eb_31783); Value col2_32020 = side7_31790;
if (tall_31984) {
{
Value uv_32021 = Value(function(w3853, "uv", 3, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), s2_31775, U2_31765, sx_32018, c0_31759, c1_31760, card3_31754, Value(W8_31763), Value(T4_31764)}, 2)); double k_32022 = std::ceil(((num(D9_31788->v) / num(get(s2_31775, NM(30), SITE(39588)))) - 0.05));
if ((k_32022 < 2.0)) {
(void)f3834(q2_32016, G.SKIN7_3234, col2_32020, n3_32019, uv_32021, undefined, V3_31757, at14_31781);
} else {
{ double i_32027 = 0.0;
for (; (i_32027 < k_32022); (i_32027 = (i_32027 + 1.0))) {
{
Value b0_32028 = add(B12_31787->v, Value(((num(D9_31788->v) * i_32027) / k_32022))); Value b1_32029 = add(B12_31787->v, Value(((num(D9_31788->v) * (i_32027 + 1.0)) / k_32022))); Value ys_32030 = ({ const Value t63882 = q2_32016; ({ const Value t63883[] = {Value(function(w3854, "", 1, {}, 2))}; invoke(t63882, NM(41), SITE(39589), t63883, uint32_t(1)); }); }); double lo_32031 = num(({ const Value t63884 = global(NM(39), SITE(39590)); ({ Arr* t63885 = array(1); spread(t63885, ys_32030); const Value t63885r = invoke(t63884, NM(259), SITE(39591), t63885->a, uint32_t(t63885->n)); keep(t63885); t63885r; }); })); double hi_32032 = num(({ const Value t63886 = global(NM(39), SITE(39592)); ({ Arr* t63887 = array(1); spread(t63887, ys_32030); const Value t63887r = invoke(t63886, NM(260), SITE(39593), t63887->a, uint32_t(t63887->n)); keep(t63887); t63887r; }); }));
(void)({ Value t63888 = listed({listed({x_32017, Value(lo_32031), b0_32028}), listed({x_32017, Value(lo_32031), b1_32029}), listed({x_32017, Value(hi_32032), b1_32029}), listed({x_32017, Value(hi_32032), b0_32028})}); double t63889 = G.SKIN7_3234; f3834(t63888, t63889, col2_32020, n3_32019, Value(function(w3855, "", 3, {U2_31765, s2_31775, c0_31759, c1_31760, b0_32028, b1_32029, card3_31754, Value(W8_31763), Value(T4_31764)}, 2)), undefined, V3_31757, at14_31781); });
}
} }
}
}
} else {
(void)({ double t63890 = (truthy(win3_31985->v) ? G.WALL4_3235 : G.PLAIN4_3237); Value t63891 = Value(function(w3856, "", 3, {sx_32018, Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), Value(reinterpret_cast<uint64_t>(nc_31988), 0), Value(reinterpret_cast<uint64_t>(y02_31986), 0), Value(reinterpret_cast<uint64_t>(dy_31987), 0)}, 2)); f3834(q2_32016, t63890, col2_32020, n3_32019, t63891, win3_31985->v, V3_31757, at14_31781); });
}
return undefined;
}
Value w3852(const Call& c) { (void)c; const Value side7_31790 = c.fn->held_()[0]; const bool tall_31984 = truthy(c.fn->held_()[1]); Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_31775 = c.fn->held_()[3]; const Value U2_31765 = c.fn->held_()[4]; const Value c0_31759 = c.fn->held_()[5]; const Value c1_31760 = c.fn->held_()[6]; Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* win3_31985 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* nc_31988 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* y02_31986 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dy_31987 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ex_31782 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* eb_31783 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value V3_31757 = c.fn->held_()[14]; Box* at14_31781 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value card3_31754 = c.fn->held_()[16]; const double W8_31763 = num(c.fn->held_()[17]); const double T4_31764 = num(c.fn->held_()[18]); return Value(f3852(c[0], c[1], c[2], side7_31790, tall_31984, B12_31787, s2_31775, U2_31765, c0_31759, c1_31760, D9_31788, win3_31985, nc_31988, y02_31986, dy_31987, ex_31782, eb_31783, V3_31757, at14_31781, card3_31754, W8_31763, T4_31764)); }
// r 104139
Value f4042(double n4_33213, Value w_33198, Box* i_33207) { Globals& G = *now_; 
return ({ const Value t65752[] = {get(w_33198, NM(86), SITE(40895)), Value((4700.0 + n4_33213)), i_33207->v}; call(G.hash_29, undefined, t65752, uint32_t(3)); });
}
// function 106508
Value w4122(const Call& c) { (void)c;     Value v_33682 = c[0]; 
return Value((equal(v_33682, null) ? 0.0 : 1.0));
}
// function 107245
Value w4272(const Call& c) { (void)c;   const Value s2_34504 = c.fn->held_()[0];  const Value t67620 = listOf(c[0]); Value y_34507 = element(t67620, 0.0); Value a2_34508 = element(t67620, 1.0); Value b_34509 = element(t67620, 2.0); Value e_34510 = element(t67620, 3.0); Value f3_34511 = element(t67620, 4.0); 
return listed({listed({Value((num(s2_34504) * num(a2_34508))), y_34507, e_34510}), listed({Value((num(s2_34504) * num(b_34509))), y_34507, e_34510}), listed({Value((num(s2_34504) * num(b_34509))), y_34507, f3_34511}), listed({Value((num(s2_34504) * num(a2_34508))), y_34507, f3_34511})});
}
// top2 107287
double f4287(Value m4_34592, Value len_33829, Value Ol_33837) { 
return (num(f4171(Value((num(len_33829) - num(m4_34592))), Ol_33837, len_33829)) / 100.0);
}
// P14 130757
Value w4423(const Call& c) { (void)c;   const Value B12_35230 = c.fn->held_()[0]; const double turn4_35234 = num(c.fn->held_()[1]); const Value cx_35233 = c.fn->held_()[2]; const Value f3_35231 = c.fn->held_()[3]; const Value box10_35228 = c.fn->held_()[4]; const Value hy2_35232 = c.fn->held_()[5];  Value X_35243 = c[0]; Value h4_35244 = c[1]; Value z_35245 = c[2]; 
double Z6_35246 = Jmax(0.12, num(z_35245)); Value a2_35247 = add(X_35243, Value(((num(z_35245) - (num(get(B12_35230, NM(6), SITE(42728))) * 0.55)) * turn4_35234)));
return listed({add(cx_35233, Value(((num(a2_35247) / Z6_35246) * num(f3_35231)))), ({ Value t69341 = add(get(box10_35228, NM(33), SITE(42729)), hy2_35232); add(t69341, Value((((num(get(B12_35230, NM(616), SITE(42730))) - num(h4_35244)) / Z6_35246) * num(f3_35231)))); })});
}
// limb5 131657
Value f4437(Value c2_35382, double w_35383, Value x02_35384, Value y02_35385, Value x12_35386, Value y12_35387, Value x2_35388, Value y2_35389, Value tint4_35390, Value fill_35391) { Globals& G = *now_; 
bool thin2_35392 = less(G.Fk_4031, Value(14.0), 0);
(void)({ const Value t69441 = c2_35382; invoke(t69441, NM(141), SITE(42747), nullptr, uint32_t(0)); });
(void)({ const Value t69442 = c2_35382; ({ const Value t69443[] = {x02_35384, y02_35385}; invoke(t69442, NM(148), SITE(42748), t69443, uint32_t(2)); }); });
(void)({ const Value t69444 = c2_35382; ({ const Value t69445[] = {x12_35386, y12_35387}; invoke(t69444, NM(147), SITE(42749), t69445, uint32_t(2)); }); });
(void)({ const Value t69446 = c2_35382; ({ const Value t69447[] = {x2_35388, y2_35389}; invoke(t69446, NM(147), SITE(42750), t69447, uint32_t(2)); }); });
(void)({ const double t69448 = (less(G.Fk_4031, Value(11.0), 0) ? Jmax(1.1, ((w_35383 * num(G.Fk_4031)) + 0.5)) : Jmax((thin2_35392 ? 2.2 : 3.0), ((w_35383 * num(G.Fk_4031)) + 1.7))); set(c2_35382, NM(144), Value(t69448), SITE(42751)); t69448; });
(void)({ const Value t69449 = (less(G.Fk_4031, Value(11.0), 0) ? fill_35391 : tint4_35390); set(c2_35382, NM(140), t69449, SITE(42752)); t69449; });
(void)({ const Value t69450 = c2_35382; invoke(t69450, NM(145), SITE(42753), nullptr, uint32_t(0)); });
if (less(G.Fk_4031, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t69451 = Jmax((thin2_35392 ? 0.7 : 1.0), (w_35383 * num(G.Fk_4031))); set(c2_35382, NM(144), Value(t69451), SITE(42754)); t69451; });
(void)({ const Value t69452 = fill_35391; set(c2_35382, NM(140), t69452, SITE(42755)); t69452; });
(void)({ const Value t69453 = c2_35382; invoke(t69453, NM(145), SITE(42756), nullptr, uint32_t(0)); });
return undefined;
}
// function 143737
Value w4553(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36099 = c.fn->held_()[0]; const Value s2_36098 = c.fn->held_()[1];  Value k2_36106 = c[0]; 
return ({ const bool t70865 = ({ Value t70864 = get(element(G.KITS_163, k2_36106), NM(32), SITE(43822)); equal(t70864, get(c2_36099, NM(92), SITE(43823))); }); !t70865 ? Value(t70865) : element(f4580(s2_36098), k2_36106); });
}
// ok 143637
Value w4628(const Call& c) { (void)c;      
return Value(true);
}
// function 143794
Value w4641(const Call& c) { Globals& G = *now_; (void)c;   Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_36331 = c[0]; 
return ({ const Value t71511[] = {get(({ Value t71512 = G.KITS_163; element(t71512, get(e2_36331, NM(117), SITE(44440))); }), NM(122), SITE(44441))}; call(cap3_35960->v, undefined, t71511, uint32_t(1)); });
}
// function 146357
Value w4816(const Call& c) { (void)c;     Value id_36986 = c[0]; 
return id_36986;
}
// function 146579
Value w4848(const Call& c) { (void)c;   const Value s2_37047 = c.fn->held_()[0];  Value k_37067 = c[0]; 
return f4749(s2_37047, k_37067);
}
// under10 147204
Value f4884(Value p2_37132, double x02_37126, double W8_37124, double g_37135, Value A3_37122, double S37_37123) { 
return ({ const Value t74687 = p2_37132; ({ const Value t74688[] = {Value((x02_37126 + (W8_37124 / 2.0))), Value(g_37135), Value(((num(lengthOf(A3_37122, SITE(47437))) * S37_37123) * 0.52)), Value(0.008), TX(3511), Value(0.0)}; invoke(t74687, NM(599), SITE(47438), t74688, uint32_t(6)); }); });
}
// function 147675
Value w4952(const Call& c) { Globals& G = *now_; (void)c;   const Value b_37370 = c.fn->held_()[0]; const Value a2_37369 = c.fn->held_()[1];  Value p2_37393 = c[0]; 
double L2_37394 = (num(b_37370) - num(a2_37369)); double D9_37395 = G.DEEP4_4579;
(void)({ const Value t75149 = p2_37393; ({ const Value t75150[] = {Value((-0.12)), Value(((-D9_37395) - 0.12)), Value((L2_37394 + 0.24)), Value((D9_37395 + 0.12)), TX(3619)}; invoke(t75149, NM(108), SITE(47692), t75150, uint32_t(5)); }); });
(void)({ const Value t75151 = p2_37393; ({ const Value t75152[] = {Value(0.0), Value((-D9_37395)), Value(L2_37394), Value(D9_37395), ({ const Value t75153 = p2_37393; ({ const Value t75154[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_37395)), listed({Value(0.0), TX(3620)}), listed({Value(0.5), TX(3621)}), listed({Value(1.0), TX(3622)})}; invoke(t75153, NM(201), SITE(47693), t75154, uint32_t(7)); }); })}; invoke(t75151, NM(108), SITE(47694), t75152, uint32_t(5)); }); });
{ double n3_37396 = 0.0;
for (; (n3_37396 < 5.0); (n3_37396 = (n3_37396 + 1.0))) {
(void)({ const Value t75156 = p2_37393; ({ const Value t75157[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_37396) - 0.15))}), listed({Value(L2_37394), Value((((-0.3) * n3_37396) - 0.15))})}), TX(3623), Value(0.01)}; invoke(t75156, NM(168), SITE(47695), t75157, uint32_t(3)); }); });
} }
(void)({ const Value t75158 = p2_37393; ({ const Value t75159[] = {Value((L2_37394 * 0.72)), Value(((-D9_37395) + 0.012)), Value(0.42), Value(0.02), TX(3624), Value(0.0)}; invoke(t75158, NM(599), SITE(47696), t75159, uint32_t(6)); }); });
(void)({ const Value t75160 = p2_37393; ({ const Value t75161[] = {listed({listed({Value((L2_37394 * 0.62)), Value(((-D9_37395) + 0.016))}), listed({Value((L2_37394 * 0.74)), Value(((-D9_37395) + 0.016))})}), TX(3625), Value(0.006)}; invoke(t75160, NM(168), SITE(47697), t75161, uint32_t(3)); }); });
{ double n3_37397 = 0.0;
for (; (n3_37397 < 5.0); (n3_37397 = (n3_37397 + 1.0))) {
(void)({ const Value t75163 = p2_37393; ({ const Value t75164[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_37397 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_37397 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_37397 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_37397 * 0.27)))})}), TX(3626), Value(0.022)}; invoke(t75163, NM(168), SITE(47698), t75164, uint32_t(3)); }); });
} }
(void)({ const Value t75165 = p2_37393; ({ const Value t75166[] = {TX(3627), Value((L2_37394 * 0.5)), Value((-0.36)), Value(0.1), TX(3628)}; invoke(t75165, NM(104), SITE(47699), t75166, uint32_t(5)); }); });
(void)({ const Value t75167 = p2_37393; ({ const Value t75168[] = {Value((L2_37394 * 0.28)), Value((-D9_37395)), Value(function(w4953, "", 1, {}, 2))}; invoke(t75167, NM(410), SITE(47700), t75168, uint32_t(3)); }); });
(void)({ const Value t75169 = p2_37393; ({ const Value t75170[] = {Value((L2_37394 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3579)}; invoke(t75169, NM(108), SITE(47701), t75170, uint32_t(5)); }); });
(void)({ const Value t75171 = p2_37393; ({ const Value t75172[] = {Value((L2_37394 - 0.42)), Value((-0.99)), Value(function(w4954, "", 1, {}, 2))}; invoke(t75171, NM(410), SITE(47702), t75172, uint32_t(3)); }); });
return undefined;
}
// function 148144
Value w4968(const Call& c) { (void)c;   const Value V3_37477 = c.fn->held_()[0]; const Value k_37481 = c.fn->held_()[1];  Value p2_37489 = c[0]; 
double D9_37490 = (({ Value t75342 = get(V3_37477, NM(167), SITE(47855)); (num(t75342) - num(get(V3_37477, NM(33), SITE(47856)))); }) / num(k_37481));
(void)({ const Value t75343 = p2_37489; ({ const Value t75344[] = {Value((-0.11)), Value((-D9_37490)), Value(0.22), Value(D9_37490), ({ const Value t75345 = p2_37489; ({ const Value t75346[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1611)}), listed({Value(0.4), TX(3638)}), listed({Value(1.0), TX(1611)})}; invoke(t75345, NM(201), SITE(47857), t75346, uint32_t(7)); }); })}; invoke(t75343, NM(108), SITE(47858), t75344, uint32_t(5)); }); });
(void)({ const Value t75347 = p2_37489; ({ const Value t75348[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1618)}; invoke(t75347, NM(108), SITE(47859), t75348, uint32_t(5)); }); });
return undefined;
}
// function 149363
Value w5075(const Call& c) { (void)c;     Value p3_37851 = c[0]; 
for (Walk t76169(listed({Value((-0.03)), Value(0.03)})); t76169.next();) { Value a2_37852 = t76169.now();
(void)({ const Value t76170 = p3_37851; ({ const Value t76171[] = {a2_37852, Value(0.018), Value(0.024), TX(3823), TX(3755), Value(0.006)}; invoke(t76170, NM(94), SITE(48313), t76171, uint32_t(6)); }); });
}
(void)({ const Value t76172 = p3_37851; ({ const Value t76173[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(3755), Value(0.006)}; invoke(t76172, NM(168), SITE(48314), t76173, uint32_t(3)); }); });
return undefined;
}
// at 149461
Value w5093(const Call& c) { (void)c;   const Value a2_37928 = c.fn->held_()[0]; const double h4_37927 = num(c.fn->held_()[1]);  Value t_37929 = c[0]; 
Value q2_37930 = ({ const Value t76321 = a2_37928; ({ const Value t76322[] = {t_37929}; invoke(t76321, NM(6), SITE(48378), t76322, uint32_t(1)); }); });
return ({ Obj* t76323 = object(2); copyInto(t76323, q2_37930); t76323->put(NM(910), ({ Obj* t76324 = object(2); copyInto(t76324, get(q2_37930, NM(910), SITE(48379))); t76324->put(NM(616), Value(h4_37927)); Value{t76324}; })); Value{t76323}; });
}
// extras3 150923
Value f5199(Value c2_38240, Value where_38241, Value at14_38242) { Globals& G = *now_; 
const Value t77473 = c2_38240; needObject(t77473); Value p_38243 = get(t77473, NM(584), SITE(48978)); Value P14_38244 = get(t77473, NM(614), SITE(48979)); Value V3_38245 = get(t77473, NM(2101), SITE(48980)); Value X_38246 = get(t77473, NM(90), SITE(48981)); Value s2_38247 = get(t77473, NM(64), SITE(48982)); Value t_38248 = get(t77473, NM(104), SITE(48983)); Value k_38249 = get(V3_38245, NM(117), SITE(48984));
if (truthy(get(P14_38244, NM(904), SITE(48985)))) {
return undefined;
}
if (equal(where_38241, TX(1068))) {
{
if (truthy(get(s2_38247, NM(2125), SITE(48986)))) {
(void)({ const Value t77474[] = {add(get(P14_38244, NM(110), SITE(48987)), Value(0.56)), Value(1.06), Value(function(w5200, "", 1, {}, 2))}; call(at14_38242, undefined, t77474, uint32_t(3)); });
}
if (truthy(get(s2_38247, NM(2126), SITE(48988)))) {
(void)({ const Value t77475[] = {add(get(get(get(P14_38244, NM(6), SITE(48989)), NM(2077), SITE(48990)), NM(0), SITE(48991)), Value(1.0)), Value(0.5), Value(function(w5202, "", 1, {}, 2))}; call(at14_38242, undefined, t77475, uint32_t(3)); });
}
if (truthy(get(s2_38247, NM(2119), SITE(48992)))) {
(void)({ const Value t77476[] = {Value((num(get(P14_38244, NM(110), SITE(48993))) - 0.4)), Value((G.HIGH7_4729 - 0.02)), Value(function(w5204, "", 1, {t_38248}, 2))}; call(at14_38242, undefined, t77476, uint32_t(3)); });
}
}
}
if (equal(where_38241, TX(654))) {
{
if (truthy(get(s2_38247, NM(1690), SITE(48994)))) {
(void)({ const Value t77477 = p_38243; ({ const Value t77478[] = {({ const Value t77479[] = {Value((num(get(P14_38244, NM(168), SITE(48995))) - 0.2))}; call(X_38246, undefined, t77479, uint32_t(1)); }), Value(({ Value t77480 = get(V3_38245, NM(33), SITE(48996)); (num(t77480) - (0.04 * num(k_38249))); })), Value(function(w5206, "", 1, {}, 2))}; invoke(t77477, NM(6), SITE(48997), t77478, uint32_t(3)); }); });
}
if (truthy(({ const Value t77481 = get(s2_38247, NM(2127), SITE(48998)); !truthy(t77481) ? t77481 : Value(!truthy(get(c2_38240, NM(311), SITE(48999)))); }))) {
{
double u_38261 = Jmod((num(t_38248) * 0.02), 1.0); Value a2_38262 = ({ const Value t77482[] = {Value((num(get(P14_38244, NM(37), SITE(49000))) - 0.3)), add(get(P14_38244, NM(272), SITE(49001)), Value(0.3)), Value(u_38261)}; call(G.mix24_4721, undefined, t77482, uint32_t(3)); });
(void)({ const Value t77483 = p_38243; ({ const Value t77484[] = {({ const Value t77485[] = {a2_38262}; call(X_38246, undefined, t77485, uint32_t(1)); }), get(V3_38245, NM(33), SITE(49002)), Value(function(w5207, "", 1, {t_38248}, 2))}; invoke(t77483, NM(6), SITE(49003), t77484, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t77486 = get(s2_38247, NM(2128), SITE(49004)); !truthy(t77486) ? t77486 : Value(!truthy(get(c2_38240, NM(311), SITE(49005)))); }))) {
(void)({ const Value t77487 = p_38243; ({ const Value t77488[] = {({ const Value t77489[] = {add(get(get(get(P14_38244, NM(6), SITE(49006)), NM(1424), SITE(49007)), NM(0), SITE(49008)), Value(0.8))}; call(X_38246, undefined, t77489, uint32_t(1)); }), Value(({ Value t77490 = get(V3_38245, NM(67), SITE(49009)); (num(t77490) - (num(get(P14_38244, NM(38), SITE(49010))) * num(k_38249))); })), Value(function(w5208, "", 1, {t_38248}, 2))}; invoke(t77487, NM(6), SITE(49011), t77488, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5199(const Call& c) { (void)c;  return Value(f5199(c[0], c[1], c[2])); }
// view 151728
Value w5234(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38358 = c.fn->held_()[0];  Value t_38361 = c[0]; 
return (less(t_38361, Value(7.2), 0) ? listed({Value((num(X_38358) - 0.1)), Value(1.05), ({ const Value t77807[] = {Value(1.5), Value(1.7), ({ const Value t77808[] = {t_38361, Value(0.0), Value(6.0)}; call(G.S19_4773, undefined, t77808, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77807, uint32_t(3)); })}) : (less(t_38361, Value(10.6), 0) ? listed({Value((num(X_38358) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_38358, Value(1.0), Value(1.65)})));
}
// function 151913
Value w5275(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38457 = c.fn->held_()[0]; const double x02_38453 = num(c.fn->held_()[1]);  Value p_38466 = c[0]; 
if (less(t_38457, Value(6.6), 1)) {
{
Value q2_38467 = ({ const Value t78089[] = {t_38457, Value(6.6), Value(9.6)}; call(G.S19_4773, undefined, t78089, uint32_t(3)); });
(void)({ const Value t78090[] = {p_38466, Value(x02_38453), q2_38467, t_38457}; call(G.glitter_4804, undefined, t78090, uint32_t(4)); });
double f3_38468 = Jmod((num(t_38457) * 1.1), 1.0);
if (less(t_38457, Value(12.0), 0)) {
(void)({ const Value t78091 = p_38466; ({ const Value t78092[] = {Value((x02_38453 + 0.01)), ({ const Value t78093[] = {Value(0.21), Value(0.015), Value((f3_38468 * f3_38468))}; call(G.mix25_4768, undefined, t78093, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4145), Value(0.0)}; invoke(t78091, NM(599), SITE(49311), t78092, uint32_t(6)); }); });
}
}
}
return undefined;
}
// at 151948
Value w5287(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38501 = c.fn->held_()[0]; const bool v_38502 = truthy(c.fn->held_()[1]); const Value X_38505 = c.fn->held_()[2]; const Value P14_38500 = c.fn->held_()[3]; const double dead2_38504 = num(c.fn->held_()[4]); const Value d_38499 = c.fn->held_()[5];  Value t_38511 = c[0]; 
double dx_38512 = f5284(t_38511); Value m3_38513 = ({ Value t78139 = listed({listed({Value(0.0), get(G15_38501, NM(110), SITE(49351)), TX(51), made(SHAPE(860), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G15_38501, NM(110), SITE(49352))) - 0.1)), TX(51), made(SHAPE(470), {Value(1.0)})}), listed({Value((v_38502 ? 5.7 : 4.9)), add(X_38505, Value(0.2)), (v_38502 ? TX(1100) : TX(978)), made(SHAPE(177), {Value((-1.0))})}), listed({Value(9.4), add(X_38505, Value(0.2)), TX(752), made(SHAPE(177), {Value((-1.0))})})}); f4980(t_38511, TX(2726), t78139, Value(object())); }); Value helper2_38514 = (v_38502 ? null : ({ Value t78140 = listed({listed({Value(0.0), add(get(P14_38500, NM(272), SITE(49353)), Value(0.5)), TX(51)}), listed({Value(4.0), add(get(P14_38500, NM(272), SITE(49354)), Value(0.5)), TX(51)}), listed({Value(7.0), add(get(G15_38501, NM(512), SITE(49355)), Value(0.8)), TX(459)})}); f4980(t_38511, TX(4084), t78140, made(SHAPE(177), {Value((-1.0))})); }));
return made(SHAPE(861), {made(SHAPE(862), {Value(dx_38512), Value(less(t_38511, Value(4.5), 0)), Value((dx_38512 / num(get(get(G15_38501, NM(336), SITE(49356)), NM(108), SITE(49357))))), Value((dx_38512 / num(get(get(G15_38501, NM(336), SITE(49358)), NM(108), SITE(49359))))), Value(0.0), (v_38502 ? ({ const Value t78141[] = {t_38511, Value(5.9), Value(6.6)}; call(G.S19_4773, undefined, t78141, uint32_t(3)); }) : Value(0.0)), Value(!v_38502), Value(true), (v_38502 ? Value(0.0) : f5285(t_38511, dead2_38504)), Value(((!v_38502 || less(t_38511, Value(dead2_38504), 0)) ? (0.012 * std::sin((num(t_38511) * 40.0))) : 0.0))}), ({ const Value t78142 = listed({(truthy(get(m3_38513, NM(908), SITE(49360))) ? null : m3_38513), helper2_38514}); ({ const Value t78143[] = {global(NM(481), SITE(49361))}; invoke(t78142, NM(4), SITE(49362), t78143, uint32_t(1)); }); }), listed({({ const Value t78144[] = {d_38499, G15_38501, (v_38502 ? Value(0.0) : f5285(t_38511, dead2_38504)), Value(dx_38512)}; call(G.ghost_4798, undefined, t78144, uint32_t(4)); }), Value(function(w5288, "", 1, {Value(v_38502), t_38511, Value(dead2_38504), G15_38501, Value(dx_38512)}, 2))}), Value(function(w5289, "fx", 2, {t_38511, Value(v_38502), G15_38501, d_38499, Value(dx_38512), Value(dead2_38504)}, 2)), listed({Value(function(w5290, "", 1, {Value(v_38502), t_38511, G15_38501}, 2))})});
}
// rub 152749
Value f5491(Value c2_39233) { 
const Value t79415 = c2_39233; needObject(t79415); Value G15_39234 = get(t79415, NM(404), SITE(50167)); Value bike_39235 = get(G15_39234, NM(1114), SITE(50168)); Value X_39236 = (truthy(bike_39235) ? add(get(G15_39234, NM(1842), SITE(50169)), Value(0.12)) : Value((({ Value t79416 = get(get(G15_39234, NM(336), SITE(50170)), NM(0), SITE(50171)); (num(t79416) - num(get(get(G15_39234, NM(336), SITE(50172)), NM(108), SITE(50173)))); }) - 0.3))); double y_39237 = (truthy(bike_39235) ? (num(get(G15_39234, NM(407), SITE(50174))) * 0.62) : Jmax(0.42, num(add(get(G15_39234, NM(508), SITE(50175)), Value(0.3))))); double mx_39238 = (num(X_39236) - 0.62);
return made(SHAPE(805), {TX(447), listed({X_39236, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_39233, NM(889), SITE(50176)), TX(3681)})}), listed({listed({Value(0.0), TX(4267), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5492, "at", 1, {c2_39233, Value(mx_39238), X_39236, Value(y_39237)}, 0))});
}
// at 155472
Value w5595(const Call& c) { (void)c;   const Value G15_39681 = c.fn->held_()[0]; const Value small9_39687 = c.fn->held_()[1]; const Value who4_39688 = c.fn->held_()[2]; const Value a2_39683 = c.fn->held_()[3]; const Value d_39679 = c.fn->held_()[4]; const bool first3_39682 = truthy(c.fn->held_()[5]); const double stop2_39684 = num(c.fn->held_()[6]);  Value t_39691 = c[0]; 
double g_39692 = f5593(t_39691, stop2_39684); Value y_39693 = (less(t_39691, Value(5.0), 1) ? made(SHAPE(968), {TX(2726), ({ Value t80234 = get(G15_39681, NM(110), SITE(50784)); add(t80234, Value((truthy(small9_39687) ? 0.1 : 0.0))); }), Value(1.0), TX(781), Value((num(t_39691) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(973), {made(SHAPE(974), {Value(g_39692), Value((g_39692 / num(get(get(G15_39681, NM(336), SITE(50785)), NM(108), SITE(50786))))), Value((g_39692 / num(get(get(G15_39681, NM(336), SITE(50787)), NM(108), SITE(50788))))), Value(0.0), Value(true), Value((less(t_39691, Value(4.8), 0) ? 1.0 : 0.0)), Value((less(t_39691, Value(4.1), 0) ? (0.003 * std::sin((num(t_39691) * 90.0))) : 0.0))}), ({ Arr* t80235 = array(2); spread(t80235, (truthy(y_39693) ? listed({y_39693}) : Value(array()))); spread(t80235, ({ const Value t80236 = who4_39688; ({ const Value t80237[] = {Value(function(w5596, "", 2, {a2_39683, t_39691}, 2))}; invoke(t80236, NM(41), SITE(50789), t80237, uint32_t(1)); }); })); Value{t80235}; }), made(SHAPE(975), {get(d_39679, NM(1954), SITE(50790)), Value((first3_39682 ? 0.06 : (less(t_39691, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// keepBest 160646
bool f5663(Value t_39941) { Globals& G = *now_; if (missing(t_39941)) t_39941 = get(G.host3_5156, NM(919), SITE(51345)); 
Value r_39942 = get(G.S36_5175, NM(311), SITE(51346));
if (truthy(({ const Value t80809 = ({ const Value t80808 = ({ const Value t80807 = ({ const Value t80806 = ({ const Value t80805 = get(G.S36_5175, NM(2191), SITE(51347)); truthy(t80805) ? t80805 : Value(!truthy(r_39942)); }); truthy(t80806) ? t80806 : Value(looseEqual(get(r_39942, NM(1954), SITE(51348)), null)); }); truthy(t80807) ? t80807 : get(r_39942, NM(468), SITE(51349)); }); truthy(t80808) ? t80808 : get(r_39942, NM(1362), SITE(51350)); }); truthy(t80809) ? t80809 : Value(less(get(t_39941, NM(1715), SITE(51351)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t80810 = true; set(r_39942, NM(1362), Value(t80810), SITE(51352)); t80810; });
Value b_39943 = ({ const Value t80811 = G.store4_4106; ({ const Value t80812[] = {get(r_39942, NM(179), SITE(51353)), null}; invoke(t80811, NM(159), SITE(51354), t80812, uint32_t(2)); }); });
if (truthy(({ const Value t80814 = b_39943; !truthy(t80814) ? t80814 : Value(({ Value t80813 = get(b_39943, NM(1954), SITE(51355)); less(t80813, get(r_39942, NM(1954), SITE(51356)), 2); })); }))) {
return false;
}
(void)({ const Value t80815 = G.store4_4106; ({ const Value t80816[] = {get(r_39942, NM(179), SITE(51357)), made(SHAPE(1000), {get(r_39942, NM(1954), SITE(51358)), get(r_39942, NM(1907), SITE(51359)), get(t_39941, NM(1449), SITE(51360)), get(r_39942, NM(2232), SITE(51361)), get(r_39942, NM(962), SITE(51362)), get(r_39942, NM(28), SITE(51363)), get(r_39942, NM(1785), SITE(51364))})}; invoke(t80815, NM(162), SITE(51365), t80816, uint32_t(2)); }); });
return true;
}
// restage 161015
Value f5675() { Globals& G = *now_; 
if (truthy(get(G.S36_5175, NM(2191), SITE(51559)))) {
{
if (truthy(({ Value t81018; t81018 = ({ const Value t81019 = get(G.S36_5175, NM(311), SITE(51560)); if (t81019.none()) goto L81017; get(t81019, NM(303), SITE(51561)); }); L81017: t81018; }))) {
(void)f5697(TX(4444));
}
return undefined;
}
}
(void)({ Value t81022 = G.S36_5175; ({ const double t81021 = ({ const double t81020 = 0.0; set(G.S36_5175, NM(1785), Value(t81020), SITE(51562)); t81020; }); set(t81022, NM(515), Value(t81021), SITE(51563)); t81021; }); });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
Value t_40007 = get(G.host3_5156, NM(919), SITE(51564)); bool dead2_40008 = less(get(t_40007, NM(1817), SITE(51565)), Value(0.0), 2);
(void)({ const Value t81023 = G.host3_5156; ({ const Value t81024[] = {TX(4445)}; invoke(t81023, NM(2207), SITE(51566), t81024, uint32_t(1)); }); });
if ((less(get(get(G.S36_5175, NM(2217), SITE(51567)), NM(2218), SITE(51568)), Value(2.0), 0) && (((less(get(t_40007, NM(1817), SITE(51569)), Value(100.0), 0) || less(get(t_40007, NM(1837), SITE(51570)), Value(100.0), 0)) || less(get(t_40007, NM(1664), SITE(51571)), Value(100.0), 0)) || less(get(t_40007, NM(1847), SITE(51572)), Value(0.0), 1)))) {
{
(void)f5655();
if ((equal(get(get(G.S36_5175, NM(2217), SITE(51573)), NM(2218), SITE(51574)), Value(0.0)) && dead2_40008)) {
(void)({ const Value t81025 = G.host3_5156; ({ const Value t81026[] = {TX(2963), made(SHAPE(994), {Value(false)})}; invoke(t81025, NM(2207), SITE(51575), t81026, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_5175, NM(2217), SITE(51576)), NM(2218), SITE(51577)), Value(0.0)) && !dead2_40008) && equal(get(t_40007, NM(1717), SITE(51578)), Value(5.0))) && !less(get(t_40007, NM(1378), SITE(51579)), Value(0.0), 1))) {
(void)({ const Value t81027 = G.host3_5156; ({ const Value t81028[] = {TX(2963), made(SHAPE(994), {Value(false)})}; invoke(t81027, NM(2207), SITE(51580), t81028, uint32_t(2)); }); });
}
(void)f5664();
if (({ ({ Value t81031 = G.S36_5175; ({ const Value t81030 = add(({ const Value t81029 = get(G.S36_5175, NM(1432), SITE(51581)); truthy(t81029) ? t81029 : Value(0.0); }), Value(1.0)); set(t81031, NM(1432), t81030, SITE(51582)); t81030; }); }); ((Jmod(num(get(G.S36_5175, NM(1432), SITE(51583))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t81033; t81033 = ({ const Value t81034 = get(G.S36_5175, NM(2237), SITE(51584)); if (t81034.none()) goto L81032; get(t81034, NM(92), SITE(51585)); }); L81032: t81033; }), null) && ({ Value t81035 = get(get(G.S36_5175, NM(2237), SITE(51586)), NM(92), SITE(51587)); !equal(t81035, get(G.S36_5175, NM(92), SITE(51588))); }))) {
{
(void)({ const Value t81036 = G.pa_5157; ({ const Value t81037[] = {Value(1.0), Value(0.4), TX(3), add(TX(2441), ({ const Value t81038[] = {get(G.S36_5175, NM(92), SITE(51589))}; call(G.engineOf_161, undefined, t81038, uint32_t(1)); }))}; invoke(t81036, NM(947), SITE(51590), t81037, uint32_t(4)); }); });
(void)({ const Value t81039 = G.pa_5157; ({ const Value t81040[] = {Value(1.0), Value(0.3), TX(4446), add(TX(2441), ({ const Value t81041[] = {get(get(G.S36_5175, NM(2237), SITE(51591)), NM(92), SITE(51592))}; call(G.engineOf_161, undefined, t81041, uint32_t(1)); }))}; invoke(t81039, NM(947), SITE(51593), t81040, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t81044 = Jmod(num(get(G.S36_5175, NM(1432), SITE(51594))), 2.0); !truthy(t81044) ? Value(t81044) : ({ const Value t81042 = G.pa_5157; ({ const Value t81043[] = {add(TX(4447), get(G.S36_5175, NM(92), SITE(51595)))}; invoke(t81042, NM(10), SITE(51596), t81043, uint32_t(1)); }); }); }))) {
(void)({ const Value t81045 = G.pa_5157; ({ const Value t81046[] = {Value(1.0), Value(0.4), add(TX(4447), get(G.S36_5175, NM(92), SITE(51597)))}; invoke(t81045, NM(947), SITE(51598), t81046, uint32_t(3)); }); });
} else {
(void)({ const Value t81047 = G.pa_5157; ({ const Value t81048[] = {Value(1.0), Value(0.4), TX(3), add(TX(2441), ({ const Value t81049[] = {get(G.S36_5175, NM(92), SITE(51599))}; call(G.engineOf_161, undefined, t81049, uint32_t(1)); }))}; invoke(t81047, NM(947), SITE(51600), t81048, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w5675(const Call& c) { (void)c;  return Value(f5675()); }
// screenful 161463
Value f5683() { Globals& G = *now_; 
Value k_40022 = (truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0))) ? TX(26) : call(G.muchKey_5287, undefined, nullptr, uint32_t(0))); Value n3_40023 = (truthy(k_40022) ? element(get(G.S36_5175, NM(1015), SITE(51622)), k_40022) : Value(0.0)); Value hands_40024 = ({ const Value t81080 = get(G.body2_5149, NM(43), SITE(51623)); ({ const Value t81081[] = {TX(4392)}; invoke(t81080, NM(2240), SITE(51624), t81081, uint32_t(1)); }); }); Value see3_40025 = (truthy(({ const bool t81082 = !truthy(k_40022); t81082 ? Value(t81082) : hands_40024; })) ? Value(0.0) : (equal(n3_40023, Value(3.0)) ? Value(2.0) : ((equal(get(get(G.S36_5175, NM(2254), SITE(51627)), NM(855), SITE(51628)), Value(3.0)) && !truthy(get(G.flat8_5297, NM(2255), SITE(51629)))) ? Value(0.0) : get(get(G.S36_5175, NM(2254), SITE(51625)), NM(855), SITE(51626))))); Value bare6_40026 = ({ const bool t81090 = equal(see3_40025, Value(2.0)); !t81090 ? Value(t81090) : ({ const Value t81089 = ({ const bool t81083 = equal(n3_40023, Value(3.0)); t81083 ? Value(t81083) : get(G.flat8_5297, NM(2255), SITE(51630)); }); truthy(t81089) ? t81089 : ({ const Value t81088 = ({ const Value t81084 = get(G.body2_5149, NM(43), SITE(51631)); ({ const Value t81085[] = {TX(4457)}; invoke(t81084, NM(2240), SITE(51632), t81085, uint32_t(1)); }); }); !truthy(t81088) ? t81088 : Value(!truthy(({ const Value t81086 = get(G.body2_5149, NM(43), SITE(51633)); ({ const Value t81087[] = {TX(4458)}; invoke(t81086, NM(2240), SITE(51634), t81087, uint32_t(1)); }); }))); }); }); }); Value at14_40027 = add(add(add(add(add(n3_40023, TX(477)), see3_40025), TX(477)), k_40022), bare6_40026);
if (equal(get(G.screenful_6443, NM(6), SITE(51635)), at14_40027)) {
return undefined;
}
(void)({ const Value t81091 = at14_40027; set(G.screenful_6443, NM(6), t81091, SITE(51636)); t81091; });
(void)({ const Value t81092 = n3_40023; set(G.HUD_143, NM(1562), t81092, SITE(51637)); t81092; });
(void)({ const Value t81093 = n3_40023; set(get(G.body2_5149, NM(2256), SITE(51638)), NM(2257), t81093, SITE(51639)); t81093; });
(void)({ const Value t81094 = see3_40025; set(get(G.body2_5149, NM(2256), SITE(51640)), NM(1307), t81094, SITE(51641)); t81094; });
(void)({ const Value t81095 = get(G.body2_5149, NM(43), SITE(51642)); ({ const Value t81096[] = {TX(1725), bare6_40026}; invoke(t81095, NM(44), SITE(51643), t81096, uint32_t(2)); }); });
(void)({ Value t81099 = get(({ const Value t81097[] = {TX(4459)}; call(G.__5148, undefined, t81097, uint32_t(1)); }), NM(2258), SITE(51644)); ({ const Value t81098 = element(G.MUCH_5286, n3_40023); set(t81099, NM(2205), t81098, SITE(51645)); t81098; }); });
(void)({ const Value t81101 = ({ const Value t81100[] = {TX(4459)}; call(G.__5148, undefined, t81100, uint32_t(1)); }); ({ const Value t81102[] = {TX(4460), add(TX(4461), element(G.MUCH_5286, n3_40023))}; invoke(t81101, NM(2249), SITE(51646), t81102, uint32_t(2)); }); });
(void)({ Value t81105 = G.tour_5348; ({ const double t81104 = ({ const double t81103 = 0.0; set(G.strip3_5167, NM(2259), Value(t81103), SITE(51647)); t81103; }); set(t81105, NM(2259), Value(t81104), SITE(51648)); t81104; }); });
(void)({ Value t81108 = get(G.mini_5163, NM(64), SITE(51651)); ({ const bool t81107 = ({ const bool t81106 = true; set(get(G.tach_5161, NM(64), SITE(51649)), NM(2260), Value(t81106), SITE(51650)); t81106; }); set(t81108, NM(2260), Value(t81107), SITE(51652)); t81107; }); });
return undefined;
}
Value w5683(const Call& c) { (void)c;  return Value(f5683()); }
// parts 358
Value w5786(const Call& c) { Globals& G = *now_; (void)c;     Value A3_40276 = c[0]; Value s2_40277 = c[1]; Value key7_40278 = c[2]; 
if (!truthy(A3_40276)) {
return G.START_17;
}
Value M7_40279 = get(A3_40276, NM(1740), SITE(53315)); Value sky2_40280 = get(M7_40279, NM(295), SITE(53316)); double land_40281 = ({ double t82619 = (0.67 * num(({ const Value t82617[] = {get(M7_40279, NM(183), SITE(53317)), Value((num(s2_40277) - 30.0)), add(s2_40277, Value(700.0)), Value(100.0)}; call(G.span_21, undefined, t82617, uint32_t(4)); }))); (t82619 + (0.33 * num(({ const Value t82618[] = {get(M7_40279, NM(596), SITE(53318)), Value((num(s2_40277) - 30.0)), add(s2_40277, Value(700.0)), Value(200.0)}; call(G.span_21, undefined, t82618, uint32_t(4)); })))); }); bool up6_40282 = less(get(M7_40279, NM(2366), SITE(53319)), Value(0.0), 1);
Value v_40283 = listed({Value((equal(get(M7_40279, NM(2387), SITE(53320)), null) ? 0.0 : 1.0)), Value((up6_40282 ? land_40281 : 0.0)), (up6_40282 ? ({ const Value t82620[] = {get(M7_40279, NM(183), SITE(53321)), Value((num(s2_40277) - 30.0)), add(s2_40277, Value(260.0)), Value(100.0), G.built_22}; call(G.span_21, undefined, t82620, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_40280) ? 0.0 : (truthy(element(get(sky2_40280, NM(117), SITE(53323)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t82621 = get(sky2_40280, NM(2388), SITE(53322)); truthy(t82621) ? t82621 : Value(0.0); })))))), Value((truthy(({ Value t82623; t82623 = ({ const Value t82626 = ({ const Value t82624 = get(M7_40279, NM(1375), SITE(53324)); ({ const Value t82625[] = {key7_40278}; invoke(t82624, NM(159), SITE(53325), t82625, uint32_t(1)); }); }); if (t82626.none()) goto L82622; get(t82626, NM(511), SITE(53326)); }); L82622: t82623; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_40276, NM(30), SITE(53327)), NM(71), SITE(53328)))) {
return ({ const Value t82627 = G.WORDS_16; ({ const Value t82628[] = {Value(function(w5787, "", 2, {v_40283}, 2))}; invoke(t82627, NM(41), SITE(53329), t82628, uint32_t(1)); }); });
}
return ({ const Value t82629 = G.WORDS_16; ({ const Value t82630[] = {Value(function(w5788, "", 2, {v_40283}, 2))}; invoke(t82629, NM(41), SITE(53330), t82630, uint32_t(1)); }); });
}
// at 1173
Value w5865(const Call& c) { (void)c;     Value xs_40786 = c[0]; Value ys_40787 = c[1]; Value x_40788 = c[2]; 
if (less(x_40788, element(xs_40786, 0.0), 2)) {
return element(ys_40787, 0.0);
}
{ double i_40790 = 1.0;
for (; ({ double t83584 = i_40790; less(Value(t83584), lengthOf(xs_40786, SITE(54092)), 0); }); (i_40790 = (i_40790 + 1.0))) {
if (less(x_40788, element(xs_40786, i_40790), 2)) {
return ({ Value t83589 = element(ys_40787, (i_40790 - 1.0)); add(t83589, Value(({ double t83588 = ({ double t83586 = ({ Value t83585 = element(ys_40787, i_40790); (num(t83585) - num(element(ys_40787, (i_40790 - 1.0)))); }); (t83586 * (num(x_40788) - num(element(xs_40786, (i_40790 - 1.0))))); }); (t83588 / ({ Value t83587 = element(xs_40786, i_40790); (num(t83587) - num(element(xs_40786, (i_40790 - 1.0)))); })); }))); });
}
} }
double n3_40789 = (num(lengthOf(xs_40786, SITE(54093))) - 1.0);
return Value(Jmax(0.0, num(({ Value t83594 = element(ys_40787, n3_40789); add(t83594, Value(({ double t83593 = ({ double t83591 = ({ Value t83590 = element(ys_40787, n3_40789); (num(t83590) - num(element(ys_40787, (n3_40789 - 1.0)))); }); (t83591 * (num(x_40788) - num(element(xs_40786, n3_40789)))); }); (t83593 / ({ Value t83592 = element(xs_40786, n3_40789); (num(t83592) - num(element(xs_40786, (n3_40789 - 1.0)))); })); }))); }))));
}
// finer 1256
Value w5873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap3_40812 = (truthy(get(self, NM(2374), SITE(54129))) ? get(self, NM(521), SITE(54127)) : get(self, NM(38), SITE(54128)));
return (truthy(get(self, NM(2420), SITE(54134))) ? cap3_40812 : Value(({ double t83637 = ({ double t83636 = Jmin(num(cap3_40812), num(get(self, NM(1528), SITE(54130)))); Jmax(t83636, (num(cap3_40812) * num(get(self, NM(117), SITE(54131))))); }); (t83637 * num((truthy(get(self, NM(2374), SITE(54133))) ? get(G.WARM_120, NM(117), SITE(54132)) : Value(1.0)))); })));
}
// function 1377
Value w5878(const Call& c) { (void)c;   const Value F6_40821 = c.fn->held_()[0];  Value id_40825 = c[0]; 
return ({ const Value t83783 = get(F6_40821, NM(609), SITE(54287)); ({ const Value t83784[] = {id_40825}; invoke(t83783, NM(2253), SITE(54288), t83784, uint32_t(1)); }); });
}
// X 1916
double f5953(double i_41149, double a2_41135, double b_41136, Value w_41132) { 
return (((i_41149 - a2_41135) / ((b_41136 - 1.0) - a2_41135)) * num(w_41132));
}
// function 1984
Value w5969(const Call& c) { (void)c;   const Value ys_41184 = c.fn->held_()[0]; Box* m3_41185 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_41197 = c[0]; Value i_41198 = c[1]; 
if (less(v_41197, element(ys_41184, m3_41185->v), 1)) {
(void)(m3_41185->v = i_41198);
}
return undefined;
}
// max 3871
Value w6132(const Call& c) { (void)c;     Value r_42329 = c[0]; 
return Value((std::ceil(((num(r_42329) * 1.05) / 1000.0)) * 1000.0));
}
// rect 4960
Value w6182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_42698 = c[0]; Value t_42699 = c[1]; Value w_42700 = c[2]; Value h4_42701 = c[3]; Value c2_42702 = c[4]; 
(void)({ const Value t88098 = c2_42702; set(get(self, NM(0), SITE(57106)), NM(49), t88098, SITE(57107)); t88098; });
(void)({ const Value t88099 = get(self, NM(0), SITE(57108)); ({ const Value t88100[] = {l_42698, t_42699, w_42700, h4_42701}; invoke(t88099, NM(243), SITE(57109), t88100, uint32_t(4)); }); });
return undefined;
}
// rnd5 5055
double f6197(Box* s2_42781) { 
return (num((s2_42781->v = Value(Jmod((num(s2_42781->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 5765
Value w6254(const Call& c) { Globals& G = *now_; (void)c;     Value p_43110 = c[0]; Value S37_43111 = c[1]; 
Value T4_43112 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t89280 = p_43110; ({ const Value t89281[] = {T4_43112, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5625), TX(5626), Value(1.2)}; invoke(t89280, NM(250), SITE(57857), t89281, uint32_t(5)); }); });
(void)({ const Value t89282 = p_43110; ({ const Value t89283[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t89284 = p_43110; ({ const Value t89285[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5627), TX(3816), TX(5628), TX(5629), TX(5224)}; invoke(t89284, NM(1043), SITE(57858), t89285, uint32_t(9)); }); })}; invoke(t89282, NM(250), SITE(57859), t89283, uint32_t(3)); }); });
(void)({ const Value t89286 = p_43110; ({ const Value t89287[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t89288 = p_43110; ({ const Value t89289[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t89288, NM(1028), SITE(57860), t89289, uint32_t(3)); }); })}; invoke(t89286, NM(215), SITE(57861), t89287, uint32_t(4)); }); });
(void)({ const Value t89290 = p_43110; ({ const Value t89291[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1692)}; invoke(t89290, NM(215), SITE(57862), t89291, uint32_t(4)); }); });
(void)({ const Value t89292 = p_43110; ({ const Value t89293[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(4894), TX(4817)}; invoke(t89292, NM(661), SITE(57863), t89293, uint32_t(5)); }); });
(void)({ const Value t89294 = p_43110; ({ const Value t89295[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5630), ({ const Value t89296 = p_43110; ({ const Value t89297[] = {S37_43111, Value(0.0)}; invoke(t89296, NM(1369), SITE(57864), t89297, uint32_t(2)); }); }), ({ const Value t89298 = p_43110; ({ const Value t89299[] = {S37_43111, get(S37_43111, NM(1079), SITE(57865))}; invoke(t89298, NM(1369), SITE(57866), t89299, uint32_t(2)); }); })}; invoke(t89294, NM(313), SITE(57867), t89295, uint32_t(7)); }); });
(void)({ const Value t89300 = p_43110; ({ const Value t89301[] = {S37_43111, get(S37_43111, NM(1079), SITE(57868)), get(S37_43111, NM(260), SITE(57869)), Value(66.0), Value(6.5), TX(5631)}; invoke(t89300, NM(881), SITE(57870), t89301, uint32_t(6)); }); });
(void)({ const Value t89302 = p_43110; ({ const Value t89303[] = {S37_43111, Value(69.4), made(SHAPE(1121), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5632), TX(5632), TX(5633)})})}; invoke(t89302, NM(2465), SITE(57871), t89303, uint32_t(3)); }); });
(void)({ const Value t89304 = p_43110; ({ const Value t89305[] = {S37_43111, Value(51.0), Value(12.5), TX(5630), made(SHAPE(1068), {G.DECO_187, TX(5634)})}; invoke(t89304, NM(2466), SITE(57872), t89305, uint32_t(5)); }); });
Value x_43113 = get(p_43110, NM(0), SITE(57873));
(void)({ const Value t89306 = TX(5630); set(x_43113, NM(49), t89306, SITE(57874)); t89306; });
(void)({ const Value t89307 = x_43113; invoke(t89307, NM(141), SITE(57875), nullptr, uint32_t(0)); });
(void)({ const Value t89308 = x_43113; ({ const Value t89309[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_167), Value(0.0)}; invoke(t89308, NM(158), SITE(57876), t89309, uint32_t(5)); }); });
(void)({ const Value t89310 = x_43113; ({ const Value t89311[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_167), Value(true)}; invoke(t89310, NM(158), SITE(57877), t89311, uint32_t(6)); }); });
(void)({ const Value t89312 = x_43113; invoke(t89312, NM(143), SITE(57878), nullptr, uint32_t(0)); });
(void)({ const Value t89313 = p_43110; ({ const Value t89314[] = {add(TX(5081), get(S37_43111, NM(2467), SITE(57879))), Value(0.0), Value((-5.0)), Value(7.5), TX(5630), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t89313, NM(570), SITE(57880), t89314, uint32_t(6)); }); });
(void)({ const Value t89315 = p_43110; ({ const Value t89316[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4299), TX(5635), Value(1.2)}; invoke(t89315, NM(212), SITE(57881), t89316, uint32_t(8)); }); });
(void)({ const Value t89317 = p_43110; ({ const Value t89318[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4299), TX(5635), Value(1.2)}; invoke(t89317, NM(212), SITE(57882), t89318, uint32_t(8)); }); });
(void)({ const Value t89319 = p_43110; ({ const Value t89320[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t89321 = p_43110; ({ const Value t89322[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t89321, NM(1028), SITE(57883), t89322, uint32_t(3)); }); })}; invoke(t89319, NM(215), SITE(57884), t89320, uint32_t(4)); }); });
(void)({ const Value t89323 = p_43110; ({ const Value t89324[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t89325 = p_43110; ({ const Value t89326[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t89325, NM(1667), SITE(57885), t89326, uint32_t(3)); }); })}; invoke(t89323, NM(215), SITE(57886), t89324, uint32_t(4)); }); });
(void)({ const Value t89327 = p_43110; ({ const Value t89328[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1520)}; invoke(t89327, NM(212), SITE(57887), t89328, uint32_t(6)); }); });
return undefined;
}
// n 7712
Value w6421(const Call& c) { (void)c;     Value r_43913 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t91681[] = {Value(4.0)}; call(r_43913, undefined, t91681, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// function 8058
Value w6443(const Call& c) { (void)c;   const Value X_43975 = c.fn->held_()[0];  Value q2_43976 = c[0]; 
return Value(((equal(get(q2_43976, NM(9), SITE(59631)), TX(40)) && less(X_43975, get(q2_43976, NM(64), SITE(59632)), 1)) && less(X_43975, get(q2_43976, NM(65), SITE(59633)), 0)));
}
// constructor 9119
Value w6490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_44143 = c[0]; 
(void)({ const Value t91970 = w_44143; set(self, NM(30), t91970, SITE(59779)); t91970; });
(void)({ const Value t91971 = construct(global(NM(375), SITE(59780)), nullptr, uint32_t(0)); set(self, NM(1590), t91971, SITE(59781)); t91971; });
(void)({ const Value t91974 = ({ const Value t91973 = ({ Value t91972 = G.WATERS_327; element(t91972, get(get(w_44143, NM(63), SITE(59782)), NM(1), SITE(59783))); }); truthy(t91973) ? t91973 : Value(object()); }); set(self, NM(938), t91974, SITE(59784)); t91974; });
return self;
}
// pane 9537
Value w6524(const Call& c) { Globals& G = *now_; (void)c;     Value K_44298 = c[0]; Value h4_44299 = c[1]; 
return ({ const Value t92254 = K_44298; ({ const Value t92255[] = {({ const Value t92256 = K_44298; ({ const Value t92257[] = {({ const Value t92258 = K_44298; ({ const Value t92259[] = {({ const Value t92260 = get(K_44298, NM(154), SITE(60039)); ({ const Value t92261[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t92260, NM(237), SITE(60040), t92261, uint32_t(1)); }); }), get(get(K_44298, NM(154), SITE(60041)), NM(63), SITE(60042)), Value(0.3)}; invoke(t92258, NM(199), SITE(60043), t92259, uint32_t(3)); }); }), G.WARM4_343, Value((0.92 * num(({ const Value t92262 = get(K_44298, NM(154), SITE(60044)); ({ const Value t92263[] = {h4_44299, Value(Jmod((num(h4_44299) * 7.31), 1.0))}; invoke(t92262, NM(239), SITE(60045), t92263, uint32_t(2)); }); }))))}; invoke(t92256, NM(199), SITE(60046), t92257, uint32_t(3)); }); })}; invoke(t92254, NM(198), SITE(60047), t92255, uint32_t(1)); }); });
}
// mirror2 9836
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value K_44492 = c[0]; Value a2_44493 = c[1]; Value b_44494 = c[2]; Value y_44495 = c[3]; Value h4_44496 = c[4]; 
return ({ const Value t92886[] = {K_44492, Value(Jmin(num(a2_44493), num(b_44494))), Value(Jmax(num(a2_44493), num(b_44494))), y_44495, Value(Jmax(1.0, num(h4_44496))), Value(Jmax(1.0, (num(h4_44496) / 5.0)))}; call(G.mirrorPx_285, undefined, t92886, uint32_t(6)); });
}
// PX0 9844
Value w6546(const Call& c) { (void)c;     Value K_44511 = c[0]; Value X_44512 = c[1]; 
return ({ const Value t92897 = K_44511; ({ const Value t92898[] = {X_44512, Value(54.0)}; invoke(t92897, NM(268), SITE(60456), t92898, uint32_t(2)); }); });
}
// promenade 10675
Value w6617(const Call& c) { Globals& G = *now_; (void)c;     Value K_44891 = c[0]; Value l_44892 = c[1]; Value T4_44893 = c[2]; 
Value P14_44894 = f92(K_44891, made(SHAPE(31), {get(element(l_44892, 0.0), NM(0), SITE(61007)), get(element(l_44892, 0.0), NM(33), SITE(61008)), get(T4_44893, NM(200), SITE(61009)), ({ const Value t93826[] = {K_44891, get(T4_44893, NM(88), SITE(61010))}; call(G.matAt_394, undefined, t93826, uint32_t(2)); }), get(T4_44893, NM(205), SITE(61011)), get(T4_44893, NM(108), SITE(61012))}), undefined); double w_44895 = ({ double t93830 = ({ Value t93829 = get(({ const Value t93827 = l_44892; ({ const Value t93828[] = {Value((-1.0))}; invoke(t93827, NM(6), SITE(61013), t93828, uint32_t(1)); }); }), NM(0), SITE(61014)); (num(t93829) - num(get(element(l_44892, 0.0), NM(0), SITE(61015)))); }); (t93830 / num(get(T4_44893, NM(200), SITE(61016)))); });
(void)({ const Value t93831 = P14_44894; ({ const Value t93832[] = {({ Arr* t93833 = array(3); t93833->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_44895), Value(1.05)})})); t93833->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_44895), Value(0.6)})})); spread(t93833, ({ const Value t93834 = l_44892; ({ const Value t93835[] = {Value(function(w6619, "", 1, {l_44892, T4_44893}, 2))}; invoke(t93834, NM(41), SITE(61017), t93835, uint32_t(1)); }); })); Value{t93833}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t93831, NM(213), SITE(61018), t93832, uint32_t(3)); }); });
for (Walk t93836(l_44892); t93836.next();) { Value p_44899 = t93836.now();
{
if ((Jmod(num(get(p_44899, NM(92), SITE(61019))), 7.0) == 3.0)) {
{
double u_44900 = f6618(p_44899, l_44892, T4_44893);
(void)({ const Value t93837 = P14_44894; ({ const Value t93838[] = {listed({listed({listed({Value(u_44900), Value(0.0)}), listed({Value(u_44900), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t93837, NM(213), SITE(61020), t93838, uint32_t(3)); }); });
(void)({ const Value t93839 = P14_44894; ({ const Value t93840[] = {Value((u_44900 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t93839, NM(212), SITE(61021), t93840, uint32_t(5)); }); });
(void)({ const Value t93841 = P14_44894; ({ const Value t93842[] = {Value(u_44900), Value(4.8), Value(3.0), G.WARM3_275, Value(1.0), Value(0.4)}; invoke(t93841, NM(225), SITE(61022), t93842, uint32_t(6)); }); });
(void)({ const Value t93843 = P14_44894; ({ const Value t93844[] = {Value(u_44900), Value(4.7), Value(3.6), G.WARM3_275, Value(0.2), Value(0.4)}; invoke(t93843, NM(227), SITE(61023), t93844, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t93845 = (Jmod(num(get(p_44899, NM(92), SITE(61024))), 7.0) == 6.0); !t93845 ? Value(t93845) : Value(double(i32(num(get(T4_44893, NM(201), SITE(61025)))) & i32(1.0))); }))) {
(void)({ const Value t93846 = P14_44894; ({ const Value t93847[] = {Value(f6618(p_44899, l_44892, T4_44893)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_44899, NM(167), SITE(61026)))))), TX(72), Value(double(i32(num(({ Value t93848 = get(p_44899, NM(92), SITE(61027)); add(t93848, get(T4_44893, NM(201), SITE(61028))); }))) & i32(7.0)))}; invoke(t93846, NM(229), SITE(61029), t93847, uint32_t(5)); }); });
}
}
}
return undefined;
}
// sure 10698
Value w6625(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44902 = c.fn->held_()[0]; const Value z_44904 = c.fn->held_()[1];  Value g_44917 = c[0]; 
return ({ const Value t93859[] = {K_44902, Value((equal(z_44904, Value(900.0)) ? 620.0 : 330.0)), g_44917, Value(104.0)}; call(G.kindAt_386, undefined, t93859, uint32_t(4)); });
}
// at14 10884
Value f6647(Value x_45077, double y_45078, Value u_45079) { 
return listed({Value((num(x_45077) * (1.0 - num(u_45079)))), Value((3.1 + ((y_45078 - 3.1) * (1.0 - num(u_45079)))))});
}
// alphut 11418
Value w6672(const Call& c) { Globals& G = *now_; (void)c;     Value K_45236 = c[0]; Value i_45237 = c[1]; Value T4_45238 = c[2]; 
Value w_45239 = ({ const Value t94651[] = {K_45236, get(T4_45238, NM(90), SITE(61558)), add(get(T4_45238, NM(33), SITE(61559)), Value(1.0)), get(T4_45238, NM(200), SITE(61560)), get(i_45237, NM(86), SITE(61561)), get(T4_45238, NM(206), SITE(61562)), Value(less(({ const Value t94652 = T4_45238; ({ const Value t94653[] = {Value(1.0)}; invoke(t94652, NM(108), SITE(61563), t94653, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_432, undefined, t94651, uint32_t(7)); });
if (less(({ const Value t94654 = T4_45238; ({ const Value t94655[] = {Value(2.0)}; invoke(t94654, NM(108), SITE(61564), t94655, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t94656[] = {K_45236, ({ Value t94658 = get(T4_45238, NM(90), SITE(61565)); add(t94658, Value(({ Value t94657 = add(w_45239, Value(5.0)); (num(t94657) * num(get(T4_45238, NM(200), SITE(61566)))); }))); }), add(get(T4_45238, NM(33), SITE(61567)), Value(1.0)), Value((num(get(T4_45238, NM(200), SITE(61568))) * 0.8)), add(get(i_45237, NM(86), SITE(61569)), Value(3.0)), get(T4_45238, NM(206), SITE(61570)), Value(less(({ const Value t94659 = T4_45238; ({ const Value t94660[] = {Value(1.0)}; invoke(t94659, NM(108), SITE(61571), t94660, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_432, undefined, t94656, uint32_t(7)); });
}
if (less(({ const Value t94661 = T4_45238; ({ const Value t94662[] = {Value(3.0)}; invoke(t94661, NM(108), SITE(61572), t94662, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t94663[] = {K_45236, ({ Value t94665 = get(T4_45238, NM(90), SITE(61573)); add(t94665, Value(({ double t94664 = (num(w_45239) * 0.7); (t94664 * num(get(T4_45238, NM(200), SITE(61574)))); }))); }), Value(({ Value t94666 = get(T4_45238, NM(33), SITE(61575)); (num(t94666) - (4.6 * num(get(T4_45238, NM(200), SITE(61576))))); })), get(T4_45238, NM(200), SITE(61577)), ({ const Value t94667 = T4_45238; ({ const Value t94668[] = {Value(4.0)}; invoke(t94667, NM(108), SITE(61578), t94668, uint32_t(1)); }); })}; call(G.smoke_431, undefined, t94663, uint32_t(5)); });
}
if ((less(({ const Value t94669 = T4_45238; ({ const Value t94670[] = {Value(5.0)}; invoke(t94669, NM(108), SITE(61579), t94670, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_45238, NM(200), SITE(61580)), Value(0.8), 1))) {
(void)({ double t94672 = ({ Value t94671 = get(T4_45238, NM(90), SITE(61581)); (num(t94671) - (2.5 * num(get(T4_45238, NM(200), SITE(61582))))); }); Value t94673 = get(T4_45238, NM(33), SITE(61583)); Value t94674 = get(T4_45238, NM(200), SITE(61584)); f196(K_45236, Value(t94672), t94673, t94674, 6.0, get(i_45237, NM(86), SITE(61585))); });
}
return undefined;
}
// altaz 17533
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value ha_47724 = c[0]; Value dec_47725 = c[1]; Value lat2_47726 = c[2]; 
double s2_47727 = ((std::sin(num(lat2_47726)) * std::sin(num(dec_47725))) + ((std::cos(num(lat2_47726)) * std::cos(num(dec_47725))) * std::cos(num(ha_47724)))); double el2_47728 = std::asin(num(({ const Value t101632[] = {Value(s2_47727), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t101632, uint32_t(3)); })));
return made(SHAPE(1230), {Value(el2_47728), Value(std::atan2(((-std::cos(num(dec_47725))) * std::sin(num(ha_47724))), ((std::sin(num(dec_47725)) * std::cos(num(lat2_47726))) - ((std::cos(num(dec_47725)) * std::sin(num(lat2_47726))) * std::cos(num(ha_47724))))))});
}
// feel 20158
Value w7241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_48507 = c[0]; Value white2_48508 = c[1]; Value made4_48509 = c[2]; 
(void)({ const double t103652 = Jmax(0.45, ({ double t103651 = ({ double t103650 = (1.0 - (0.32 * Jmin(1.0, ({ Value t103648 = ({ const Value t103646 = get(here3_48507, NM(83), SITE(68186)); truthy(t103646) ? t103646 : Value(0.0); }); Jmax(num(t103648), (num(({ const Value t103647 = get(here3_48507, NM(468), SITE(68187)); truthy(t103647) ? t103647 : Value(0.0); })) * 0.8)); })))); (t103650 - (0.5 * num(({ const Value t103649 = white2_48508; truthy(t103649) ? t103649 : Value(0.0); })))); }); (t103651 * (equal(made4_48509, TX(5)) ? 0.75 : 1.0)); })); set(self, NM(623), Value(t103652), SITE(68188)); t103652; });
return undefined;
}
// at14 20248
Value w7253(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_48575 = c.fn->held_()[0]; const double hi_48576 = num(c.fn->held_()[1]); const Value o_48567 = c.fn->held_()[2]; const Value z0_48574 = c.fn->held_()[3]; const Value h4_48573 = c.fn->held_()[4]; const Value list4_48571 = c.fn->held_()[5]; const Value gap3_48577 = c.fn->held_()[6]; const Value E2_48572 = c.fn->held_()[7]; const Value me_48569 = c.fn->held_()[8]; Box* best2_48578 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_48580 = c[0]; Value k_48581 = c[1]; 
if ((less(z_48580, Value((num(lo_48575) - 0.000001)), 0) || less(z_48580, Value((hi_48576 + 0.000001)), 1))) {
return undefined;
}
Value slack_48582 = ({ const Value t103766 = self; ({ const Value t103767[] = {o_48567, z0_48574, z_48580, h4_48573, list4_48571, gap3_48577}; invoke(t103766, NM(196), SITE(68285), t103767, uint32_t(6)); }); });
if (equal(slack_48582, null)) {
return undefined;
}
bool wrong_48583 = (less(get(o_48567, NM(96), SITE(68288)), Value(0.0), 1) ? less(z_48580, get(E2_48572, NM(528), SITE(68286)), 1) : less(z_48580, get(E2_48572, NM(528), SITE(68287)), 0)); Value u_48584 = ({ Value t103776 = ({ Value t103773 = add(add(({ const Value t103768 = self; ({ const Value t103769[] = {o_48567, Value((num(z_48580) - num(z0_48574)))}; invoke(t103768, NM(2477), SITE(68289), t103769, uint32_t(2)); }); }), Value((wrong_48583 ? 0.9 : 0.0))), k_48581); add(t103773, Value(((({ double t103772 = (num(z_48580) - (num(({ Value t103770 = get(me_48569, NM(75), SITE(68290)); add(t103770, get(me_48569, NM(76), SITE(68291))); })) / 2.0)); (t103772 * (num(z0_48574) - (num(({ Value t103771 = get(me_48569, NM(75), SITE(68292)); add(t103771, get(me_48569, NM(76), SITE(68293))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t103776, Value((0.4 * Jmax(0.0, (1.0 - ({ double t103775 = ({ double t103774 = (num(z_48580) - num(h4_48573)); (t103774 - num(get(me_48569, NM(76), SITE(68294)))); }); Jmax(t103775, ((num(get(me_48569, NM(75), SITE(68295))) - num(z_48580)) - num(h4_48573))); })))))); });
if ((!truthy(best2_48578->v) || less(u_48584, get(best2_48578->v, NM(832), SITE(68296)), 0))) {
(void)(best2_48578->v = made(SHAPE(1260), {z_48580, slack_48582, u_48584, Value(wrong_48583), Value(false), get(self, NM(436), SITE(68297))}));
}
return undefined;
}
// warrior 22376
Value w7455(const Call& c) { Globals& G = *now_; (void)c;     Value t_49466 = c[0]; 
return made(SHAPE(1311), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t106395[] = {t_49466}; call(G.sin2_708, undefined, t106395, uint32_t(1)); }))))});
}
// B_ 24621
Value w7512(const Call& c) { (void)c;     Value b_49632 = c[0]; Value h4_49633 = c[1]; Value hf_49634 = c[2]; Value n3_49635 = c[3]; Value bill_49636 = c[4]; Value leg3_49637 = c[5]; Value tail3_49638 = c[6]; Value span6_49639 = c[7]; Value chord_49640 = c[8]; Value hz_49641 = c[9]; Value cols_49642 = c[10]; Value o_49643 = c[11]; 
return ({ Obj* t106685 = object(13); t106685->put(NM(76), b_49632); t106685->put(NM(167), h4_49633); t106685->put(NM(796), hf_49634); t106685->put(NM(97), n3_49635); t106685->put(NM(797), bill_49636); t106685->put(NM(792), leg3_49637); t106685->put(NM(514), tail3_49638); t106685->put(NM(151), span6_49639); t106685->put(NM(806), chord_49640); t106685->put(NM(2440), hz_49641); t106685->put(NM(791), cols_49642); t106685->put(NM(376), Value((num(element(leg3_49637, 1.0)) * 1.1))); copyInto(t106685, o_49643); Value{t106685}; });
}
// ready2 25921
Value w7536(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49734 = c[0]; 
if (!truthy(get(q2_49734, NM(1196), SITE(71280)))) {
{
for (Walk t106829(listed({TX(562), TX(511), TX(1383), TX(6229), TX(6230), TX(309)})); t106829.next();) { Value k_49735 = t106829.now();
if (equal(Value(kindOf(element(q2_49734, k_49735))), TX(88))) {
{
if (equal(k_49735, TX(511))) {
{
(void)({ const Value t106830 = element(q2_49734, k_49735); set(q2_49734, NM(824), t106830, SITE(71281)); t106830; });
if (truthy(({ const Value t106832 = ({ const Value t106831 = get(q2_49734, NM(738), SITE(71282)); !truthy(t106831) ? t106831 : get(q2_49734, NM(584), SITE(71283)); }); !truthy(t106832) ? t106832 : get(q2_49734, NM(113), SITE(71284)); }))) {
(void)({ const Value t106834 = ({ const Value t106833[] = {q2_49734}; call(G.reach_815, undefined, t106833, uint32_t(1)); }); set(q2_49734, NM(821), t106834, SITE(71285)); t106834; });
}
}
}
if (equal(k_49735, TX(562))) {
(void)({ const Value t106836 = ({ const Value t106835[] = {element(q2_49734, k_49735), get(q2_49734, NM(407), SITE(71286))}; call(G.ridge_816, undefined, t106835, uint32_t(2)); }); set(q2_49734, NM(513), t106836, SITE(71287)); t106836; });
}
(void)({ const Value t106838 = ({ const Value t106837[] = {element(q2_49734, k_49735)}; call(G.P6_811, undefined, t106837, uint32_t(1)); }); put(q2_49734, k_49735, t106838); t106838; });
}
}
}
(void)({ const bool t106839 = true; set(q2_49734, NM(1196), Value(t106839), SITE(71288)); t106839; });
}
}
return q2_49734;
}
// function 25939
Value w7538(const Call& c) { (void)c;     Value p_49744 = c[0]; 
return element(p_49744, 0.0);
}
// ease3 26785
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value x_50079 = c[0]; Value a2_50080 = c[1]; Value b_50081 = c[2]; 
(void)(x_50079 = ({ const Value t107525[] = {Value(({ double t107526 = (num(x_50079) - num(a2_50080)); (t107526 / (num(b_50081) - num(a2_50080))); }))}; call(G.clamp4_909, undefined, t107525, uint32_t(1)); }));
return Value(({ double t107528 = ({ Value t107527 = x_50079; (num(t107527) * num(x_50079)); }); (t107528 * (3.0 - (2.0 * num(x_50079)))); }));
}
// move 27805
Value w7709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50340 = c[0]; Value i_50341 = c[1]; Value st4_50342 = c[2]; Value f3_50343 = c[3]; Value dt_50344 = c[4]; Value n3_50345 = c[5]; Value walkers4_50346 = c[6]; 
if (truthy(({ const Value t108542 = get(g_50340, NM(2651), SITE(72625)); truthy(t108542) ? t108542 : Value(!truthy(dt_50344)); }))) {
return undefined;
}
double hot3_50347 = (truthy(get(g_50340, NM(928), SITE(72626))) ? 2.6 : 1.0); bool still11_50348 = (less(get(g_50340, NM(104), SITE(72627)), Value(0.0), 3) && !truthy(get(g_50340, NM(908), SITE(72628)))); double d_50349 = ({ Value t108543 = get(g_50340, NM(64), SITE(72629)); (num(t108543) - num(get(i_50341, NM(64), SITE(72630)))); }); bool rest5_50350 = equal(get(i_50341, NM(9), SITE(72631)), TX(18)); Value home2_50351 = (rest5_50350 ? TX(38) : get(g_50340, NM(426), SITE(72632)));
if (still11_50348) {
{
(void)({ const Value t108544 = g_50340; const Value t108546 = get(t108544, NM(104), SITE(72633)); const Value t108547 = add(t108546, dt_50344); set(t108544, NM(104), t108547, SITE(72634)); t108547; });
(void)({ const bool t108548 = (!truthy(get(g_50340, NM(939), SITE(72635))) && less(get(g_50340, NM(104), SITE(72636)), Value(0.8), 1)); set(g_50340, NM(519), Value(t108548), SITE(72637)); t108548; });
if ((!truthy(get(g_50340, NM(479), SITE(72638))) && ({ Value t108549 = get(g_50340, NM(104), SITE(72639)); less(t108549, get(g_50340, NM(65), SITE(72640)), 1); }))) {
{
(void)({ const bool t108550 = true; set(g_50340, NM(908), Value(t108550), SITE(72641)); t108550; });
(void)({ const bool t108551 = false; set(g_50340, NM(519), Value(t108551), SITE(72642)); t108551; });
(void)({ const double t108555 = ({ const double t108554 = ({ const double t108553 = ({ const double t108552 = 0.0; set(g_50340, NM(834), Value(t108552), SITE(72643)); t108552; }); set(g_50340, NM(1684), Value(t108553), SITE(72644)); t108553; }); set(g_50340, NM(2654), Value(t108554), SITE(72645)); t108554; }); set(g_50340, NM(835), Value(t108555), SITE(72646)); t108555; });
}
}
(void)({ const double t108556 = 0.0; set(g_50340, NM(150), Value(t108556), SITE(72647)); t108556; });
(void)({ const double t108557 = (less(get(g_50340, NM(104), SITE(72648)), Value(0.8), 0) ? 1.0 : 0.0); set(g_50340, NM(515), Value(t108557), SITE(72649)); t108557; });
(void)({ const bool t108558 = false; set(g_50340, NM(359), Value(t108558), SITE(72650)); t108558; });
return undefined;
}
}
Value bodies7_50352 = ({ Arr* t108559 = array(1); spread(t108559, get(self, NM(733), SITE(72651))); Value{t108559}; }); Value own8_50353 = Value(array());
double ahead2_50354 = 1000000000.0;
for (Walk t108560(get(self, NM(168), SITE(72652))); t108560.next();) { Value q2_50370 = t108560.now();
{
if (equal(q2_50370, g_50340)) {
continue;
}
Value same_50371 = ({ const bool t108561 = ((std::fabs(d_50349) > 60.0) && !truthy(get(q2_50370, NM(2651), SITE(72653)))); !t108561 ? Value(t108561) : ((d_50349 > 0.0) ? get(q2_50370, NM(908), SITE(72654)) : Value((!truthy(get(q2_50370, NM(908), SITE(72655))) && less(get(q2_50370, NM(104), SITE(72656)), Value(0.0), 0)))); }); bool first3_50372 = (({ Value t108562 = get(q2_50370, NM(64), SITE(72657)); less(t108562, get(g_50340, NM(64), SITE(72658)), 1); }) || (({ Value t108563 = get(q2_50370, NM(64), SITE(72659)); equal(t108563, get(g_50340, NM(64), SITE(72660))); }) && ({ Value t108564 = get(q2_50370, NM(86), SITE(72661)); less(t108564, get(g_50340, NM(86), SITE(72662)), 1); })));
if (truthy(({ const Value t108565 = same_50371; !truthy(t108565) ? t108565 : Value(first3_50372); }))) {
(void)(ahead2_50354 = ({ double t108569 = ahead2_50354; Jmin(t108569, (({ double t108568 = ({ Value t108566 = get(q2_50370, NM(64), SITE(72663)); (num(t108566) - num(get(g_50340, NM(64), SITE(72664)))); }); (t108568 - (num(({ Value t108567 = get(q2_50370, NM(11), SITE(72665)); add(t108567, get(g_50340, NM(11), SITE(72666))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t108571 = ({ const Value t108570 = same_50371; !truthy(t108570) ? t108570 : Value(!first3_50372); }); !truthy(t108571) ? t108571 : Value(!less(get(g_50340, NM(513), SITE(72667)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t108572 = bodies7_50352; ({ const Value t108573[] = {q2_50370}; invoke(t108572, NM(5), SITE(72668), t108573, uint32_t(1)); }); });
if (truthy(get(q2_50370, NM(341), SITE(72669)))) {
for (Walk t108574(get(get(q2_50370, NM(341), SITE(72670)), NM(168), SITE(72671))); t108574.next();) { Value e_50373 = t108574.now();
(void)({ const Value t108575 = own8_50353; ({ const Value t108576[] = {e_50373}; invoke(t108575, NM(5), SITE(72672), t108576, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(825), SITE(72673)))) {
(void)({ const Value t108577 = bodies7_50352; ({ const Value t108578[] = {get(self, NM(825), SITE(72674))}; invoke(t108577, NM(5), SITE(72675), t108578, uint32_t(1)); }); });
}
Value all6_50355 = ({ Arr* t108579 = array(2); spread(t108579, bodies7_50352); spread(t108579, walkers4_50346); Value{t108579}; }); Value U2_50356 = ({ Value t108580 = G.YARD_862; element(t108580, get(g_50340, NM(484), SITE(72676))); }); bool straight3_50357 = ((!truthy(get(g_50340, NM(341), SITE(72677))) && (std::fabs((num(get(g_50340, NM(833), SITE(72678))) - num(U2_50356))) < 0.21)) && (std::fabs(num(get(g_50340, NM(576), SITE(72679)))) < 0.065)); Value goal_50358 = (truthy(get(g_50340, NM(908), SITE(72683))) ? add(({ Value t108581 = get(i_50341, NM(64), SITE(72680)); add(t108581, get(G.STOP_553, NM(80), SITE(72681))); }), Value(300.0)) : get(g_50340, NM(894), SITE(72682))); double near13_50359 = Jmax(0.0, (num(goal_50358) - num(get(g_50340, NM(64), SITE(72684)))));
if (less(get(g_50340, NM(513), SITE(72685)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t108582 = self; ({ const Value t108583[] = {g_50340, i_50341, all6_50355, Value(0.7)}; invoke(t108582, NM(1367), SITE(72686), t108583, uint32_t(4)); }); }))) {
{
(void)({ const double t108584 = 0.0; set(g_50340, NM(513), Value(t108584), SITE(72687)); t108584; });
(void)({ const double t108585 = 0.0; set(g_50340, NM(150), Value(t108585), SITE(72688)); t108585; });
(void)({ const double t108586 = 0.3; set(g_50340, NM(2655), Value(t108586), SITE(72689)); t108586; });
}
} else {
{
(void)({ const double t108589 = ({ double t108588 = ({ Value t108587 = get(g_50340, NM(150), SITE(72690)); (num(t108587) - (1.2 * num(dt_50344))); }); Jmax(Jmax((-1.1), t108588), (-std::sqrt(((2.0 * 0.9) * num(get(g_50340, NM(513), SITE(72691))))))); }); set(g_50340, NM(150), Value(t108589), SITE(72692)); t108589; });
double q2_50374 = (num(get(g_50340, NM(150), SITE(72693))) * num(dt_50344));
(void)({ const Value t108590 = g_50340; const Value t108592 = get(t108590, NM(513), SITE(72694)); const Value t108593 = add(t108592, Value(q2_50374)); set(t108590, NM(513), t108593, SITE(72695)); t108593; });
(void)({ const double t108594 = 0.0; set(g_50340, NM(515), Value(t108594), SITE(72696)); t108594; });
if (!truthy(({ const Value t108595 = self; ({ const Value t108596[] = {g_50340, get(g_50340, NM(833), SITE(72697)), Value(q2_50374), Value(1.0), i_50341, all6_50355, dt_50344}; invoke(t108595, NM(427), SITE(72698), t108596, uint32_t(7)); }); }))) {
{
(void)({ const double t108597 = 0.0; set(g_50340, NM(513), Value(t108597), SITE(72699)); t108597; });
(void)({ const double t108598 = 0.0; set(g_50340, NM(150), Value(t108598), SITE(72700)); t108598; });
(void)({ const double t108599 = 0.4; set(g_50340, NM(2655), Value(t108599), SITE(72701)); t108599; });
return undefined;
}
}
if (less(get(g_50340, NM(513), SITE(72702)), Value(0.03), 0)) {
{
(void)({ const double t108600 = 0.0; set(g_50340, NM(513), Value(t108600), SITE(72703)); t108600; });
(void)({ const double t108601 = 0.0; set(g_50340, NM(150), Value(t108601), SITE(72704)); t108601; });
(void)({ const double t108602 = 0.0; set(g_50340, NM(2655), Value(t108602), SITE(72705)); t108602; });
}
}
return undefined;
}
}
}
}
Value p_50360 = (truthy(get(g_50340, NM(341), SITE(72714))) ? ({ Value t108603 = get(i_50341, NM(64), SITE(72706)); f714(g_50340, U2_50356, t108603, all6_50355, Value(9.0), 0.0, get(get(g_50340, NM(341), SITE(72707)), NM(2474), SITE(72708)), null, Value(true)); }) : (straight3_50357 ? ({ Value t108607 = get(i_50341, NM(64), SITE(72709)); Value t108608 = ({ Arr* t108604 = array(3); spread(t108604, bodies7_50352); spread(t108604, own8_50353); spread(t108604, walkers4_50346); Value{t108604}; }); Value t108609 = ({ const Value t108605[] = {Value(((({ Value t108606 = get(g_50340, NM(150), SITE(72710)); (num(t108606) * num(get(g_50340, NM(150), SITE(72711)))); }) / (3.0 * hot3_50347)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp_25, undefined, t108605, uint32_t(3)); }); Value t108610 = ({ 0.0; undefined; }); f714(g_50340, U2_50356, t108607, t108608, t108609, 0.0, t108610, null, Value(less(get(g_50340, NM(834), SITE(72712)), Value(3.0), 1))); }) : made(SHAPE(1343), {Value(0.0), ({ const Value t108611 = get(g_50340, NM(836), SITE(72713)); truthy(t108611) ? t108611 : null; })})));
Value hit2_50361 = get(p_50360, NM(836), SITE(72715)); Value stands4_50362 = ({ const Value t108613 = hit2_50361; !truthy(t108613) ? t108613 : Value((std::fabs(num(({ const Value t108612 = get(hit2_50361, NM(150), SITE(72716)); truthy(t108612) ? t108612 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t108614 = get(p_50360, NM(450), SITE(72717)); set(g_50340, NM(450), t108614, SITE(72718)); t108614; });
(void)({ const Value t108615 = hit2_50361; set(g_50340, NM(836), t108615, SITE(72719)); t108615; });
(void)({ const Value t108620 = (truthy(({ const bool t108619 = !straight3_50357; t108619 ? Value(t108619) : ({ const Value t108618 = ({ const Value t108617 = hit2_50361; !truthy(t108617) ? t108617 : Value(less(get(p_50360, NM(450), SITE(72721)), Value(Jmin(near13_50359, 26.0)), 0)); }); !truthy(t108618) ? t108618 : stands4_50362; }); })) ? add(({ const Value t108616 = get(g_50340, NM(1684), SITE(72720)); truthy(t108616) ? t108616 : Value(0.0); }), dt_50344) : Value(0.0)); set(g_50340, NM(1684), t108620, SITE(72722)); t108620; });
(void)({ const double t108622 = (num(({ const Value t108621 = get(g_50340, NM(2655), SITE(72723)); truthy(t108621) ? t108621 : Value(0.0); })) - num(dt_50344)); set(g_50340, NM(2655), Value(t108622), SITE(72724)); t108622; });
if ((less(get(g_50340, NM(1684), SITE(72725)), Value(0.1), 1) && less(get(g_50340, NM(150), SITE(72726)), Value(0.5), 0))) {
{
(void)({ const Value t108624 = add(({ const Value t108623 = get(g_50340, NM(834), SITE(72727)); truthy(t108623) ? t108623 : Value(0.0); }), dt_50344); set(g_50340, NM(834), t108624, SITE(72728)); t108624; });
(void)({ const Value t108626 = g_50340; Value t108625 = get(t108626, NM(2656), SITE(72729)); if (t108625.none()) { t108625 = get(g_50340, NM(521), SITE(72731)); set(t108626, NM(2656), t108625, SITE(72730)); } t108625; });
}
} else {
if ((({ Value t108627 = get(g_50340, NM(2656), SITE(72732)); equal(t108627, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t108628 = get(g_50340, NM(521), SITE(72733)); (num(t108628) - num(get(g_50340, NM(2656), SITE(72734)))); })) > 3.0))) {
{
(void)({ const double t108629 = 0.0; set(g_50340, NM(834), Value(t108629), SITE(72735)); t108629; });
(void)({ const Value t108630 = ({ 0.0; undefined; }); set(g_50340, NM(2656), t108630, SITE(72736)); t108630; });
}
}
}
if (truthy(get(g_50340, NM(341), SITE(72737)))) {
{
if (truthy(({ const Value t108636 = ({ const Value t108632 = ({ const bool t108631 = less(get(g_50340, NM(150), SITE(72738)), Value(0.05), 0); !t108631 ? Value(t108631) : stands4_50362; }); !truthy(t108632) ? t108632 : Value(!truthy(get(hit2_50361, NM(59), SITE(72739)))); }); !truthy(t108636) ? t108636 : Value(less(({ Value t108635 = get(g_50340, NM(341), SITE(72742)); ({ const Value t108634 = add(({ const Value t108633 = get(get(g_50340, NM(341), SITE(72740)), NM(1426), SITE(72741)); truthy(t108633) ? t108633 : Value(0.0); }), dt_50344); set(t108635, NM(1426), t108634, SITE(72743)); t108634; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t108637 = null; set(g_50340, NM(341), t108637, SITE(72744)); t108637; });
(void)({ const double t108638 = 0.0; set(g_50340, NM(2655), Value(t108638), SITE(72745)); t108638; });
}
}
}
} else {
if (((less(get(g_50340, NM(2655), SITE(72746)), Value(0.0), 2) && less(get(g_50340, NM(150), SITE(72747)), Value(3.4), 0)) && (std::fabs(d_50349) < 170.0))) {
{
(void)({ const double t108639 = 0.2; set(g_50340, NM(2655), Value(t108639), SITE(72748)); t108639; });
(void)({ const Value t108640 = null; set(g_50340, NM(2570), t108640, SITE(72749)); t108640; });
Value solid3_50375 = ({ Arr* t108641 = array(2); spread(t108641, bodies7_50352); spread(t108641, own8_50353); Value{t108641}; }); Value l_50376 = (rest5_50350 ? listed({TX(38), TX(1625)}) : (equal(get(g_50340, NM(426), SITE(72752)), TX(6226)) ? listed({TX(6226), TX(1506)}) : ((equal(get(g_50340, NM(426), SITE(72750)), TX(922)) && !truthy(get(g_50340, NM(908), SITE(72751)))) ? listed({TX(922)}) : listed({TX(1098), TX(922)}))));
if (truthy(({ const Value t108644 = ({ const Value t108643 = ({ const bool t108642 = (std::fabs(d_50349) > (num(get(G.STOP_553, NM(484), SITE(72753))) - 20.0)); !t108642 ? Value(t108642) : get(g_50340, NM(908), SITE(72754)); }); !truthy(t108643) ? t108643 : Value(!rest5_50350); }); truthy(t108644) ? t108644 : Value((rest5_50350 && (d_50349 > 30.0))); }))) {
(void)({ const Value t108645 = l_50376; ({ const Value t108646[] = {TX(6226), TX(1506)}; invoke(t108645, NM(5), SITE(72755), t108646, uint32_t(2)); }); });
}
if ((less(get(g_50340, NM(2654), SITE(72756)), Value(11.0), 1) && (equal(get(g_50340, NM(426), SITE(72757)), TX(6226)) || (std::fabs(d_50349) > (num(get(G.STOP_553, NM(484), SITE(72758))) - 20.0))))) {
(void)({ const bool t108647 = true; set(g_50340, NM(172), Value(t108647), SITE(72759)); t108647; });
}
if (truthy(get(g_50340, NM(172), SITE(72760)))) {
(void)({ const Value t108648 = l_50376; ({ const Value t108649[] = {TX(1623), TX(6253)}; invoke(t108648, NM(5), SITE(72761), t108649, uint32_t(2)); }); });
}

Box* plan8_50378 = box(null);
double far__50379 = Jmax(24.0, (3.5 * num(get(g_50340, NM(11), SITE(72762)))));
if ((!truthy(get(g_50340, NM(908), SITE(72763))) && !equal(get(g_50340, NM(484), SITE(72764)), home2_50351))) {
{
Value q2_50386 = f7710(home2_50351, 40.0, 0.0, undefined, g_50340, i_50341, solid3_50375);
if (truthy(({ const Value t108656 = ({ const Value t108651 = q2_50386; !truthy(t108651) ? t108651 : Value(({ Value t108650 = get(get(q2_50386, NM(168), SITE(72765)), NM(65), SITE(72766)); less(t108650, add(get(g_50340, NM(894), SITE(72767)), Value(1.2)), 2); })); }); !truthy(t108656) ? t108656 : Value(!truthy(({ const Value t108655 = get(q2_50386, NM(836), SITE(72768)); !truthy(t108655) ? t108655 : Value(({ Value t108654 = get(q2_50386, NM(450), SITE(72769)); less(t108654, Value(({ double t108653 = ({ Value t108652 = get(g_50340, NM(894), SITE(72770)); Jmax(num(t108652), num(get(get(q2_50386, NM(168), SITE(72771)), NM(65), SITE(72772)))); }); (t108653 - num(get(g_50340, NM(64), SITE(72773)))); })), 0); })); }))); }))) {
{
(void)(plan8_50378->v = q2_50386);
(void)({ Value t108659 = plan8_50378->v; ({ const double t108658 = ({ Value t108657 = get(g_50340, NM(894), SITE(72774)); Jmax(num(t108657), num(add(get(get(q2_50386, NM(168), SITE(72775)), NM(65), SITE(72776)), Value(0.1)))); }); set(t108659, NM(894), Value(t108658), SITE(72777)); t108658; }); });
}
}
}
}
if ((!truthy(plan8_50378->v) && ((!straight3_50357 || less(get(g_50340, NM(1684), SITE(72778)), Value(0.5), 1)) || less(get(g_50340, NM(2654), SITE(72779)), Value(3.0), 1)))) {
{
Value tights_50388 = (less(get(g_50340, NM(834), SITE(72781)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t108660[] = {get(g_50340, NM(11), SITE(72780))}; call(G.tight_876, undefined, t108660, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach6_50389 = (truthy(({ const bool t108664 = less(get(g_50340, NM(150), SITE(72782)), Value(0.1), 0); !t108664 ? Value(t108664) : ({ const Value t108663 = ({ const Value t108662 = ({ const Value t108661 = get(g_50340, NM(908), SITE(72783)); truthy(t108661) ? t108661 : Value(!straight3_50357); }); truthy(t108662) ? t108662 : Value(!equal(get(g_50340, NM(484), SITE(72784)), home2_50351)); }); truthy(t108663) ? t108663 : Value(less(get(g_50340, NM(1684), SITE(72785)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_50391 = box(Value(0.0));
for (bool t108665 = false;; t108665 = true) { if (t108665) { r_50391 = box(r_50391->v); (void)(r_50391->v = add(r_50391->v, Value(0.4)));
 } if (!(less(r_50391->v, Value(reach6_50389), 0) && !truthy(plan8_50378->v))) break;
{
if (truthy(({ const Value t108668 = r_50391->v; !truthy(t108668) ? t108668 : Value(!truthy(({ const Value t108666 = self; ({ const Value t108667[] = {g_50340, i_50341, all6_50355, add(r_50391->v, Value(0.5))}; invoke(t108666, NM(1367), SITE(72786), t108667, uint32_t(4)); }); }))); }))) {
{
Value q2_50392 = ({ const bool t108671 = (less(r_50391->v, Value(2.0), 0) && less(get(g_50340, NM(834), SITE(72787)), Value(8.0), 1)); !t108671 ? Value(t108671) : ({ const Value t108669 = get(self, NM(168), SITE(72788)); ({ const Value t108670[] = {Value(function(w7712, "", 1, {g_50340, i_50341, Value(reinterpret_cast<uint64_t>(r_50391), 0), self}, 2))}; invoke(t108669, NM(332), SITE(72789), t108670, uint32_t(1)); }); }); });
if (truthy(({ const Value t108677 = q2_50392; !truthy(t108677) ? t108677 : ({ const Value t108672 = self; ({ const Value t108673[] = {q2_50392, i_50341, ({ Arr* t108674 = array(4); spread(t108674, get(self, NM(733), SITE(72790))); spread(t108674, ({ const Value t108675 = get(self, NM(168), SITE(72791)); ({ const Value t108676[] = {Value(function(w7713, "", 1, {q2_50392}, 2))}; invoke(t108675, NM(4), SITE(72792), t108676, uint32_t(1)); }); })); spread(t108674, walkers4_50346); spread(t108674, (truthy(get(self, NM(825), SITE(72794))) ? listed({get(self, NM(825), SITE(72793))}) : Value(array()))); Value{t108674}; }), Value(2.2)}; invoke(t108672, NM(1367), SITE(72795), t108673, uint32_t(4)); }); }); }))) {
{
(void)({ const double t108678 = 1.7; set(q2_50392, NM(513), Value(t108678), SITE(72796)); t108678; });
(void)({ const double t108679 = 0.0; set(q2_50392, NM(150), Value(t108679), SITE(72797)); t108679; });
}
}
break;
}
}
for (Walk t108680(({ const Value t108681[] = {l_50376}; construct(global(NM(433), SITE(72798)), t108681, uint32_t(1)); })); t108680.next();) { Value V3_50395 = t108680.now();
{
if ((equal(V3_50395, get(g_50340, NM(484), SITE(72799))) && straight3_50357)) {
continue;
}
for (Walk t108682(tights_50388); t108682.next();) { Value T4_50396 = t108682.now();
if (!truthy(plan8_50378->v)) {
{
Value q2_50397 = f7710(V3_50395, far__50379, num(r_50391->v), T4_50396, g_50340, i_50341, solid3_50375);
if (truthy(({ const Value t108686 = ({ const Value t108683 = q2_50397; !truthy(t108683) ? t108683 : Value(f7711(q2_50397, hit2_50361, g_50340)); }); !truthy(t108686) ? t108686 : ({ const Value t108684 = self; ({ const Value t108685[] = {g_50340, element(G.YARD_862, V3_50395)}; invoke(t108684, NM(275), SITE(72800), t108685, uint32_t(2)); }); }); }))) {
(void)(plan8_50378->v = q2_50397);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_50378->v) && !straight3_50357)) {
{
for (Walk t108687(({ const Value t108688[] = {l_50376}; construct(global(NM(433), SITE(72801)), t108688, uint32_t(1)); })); t108687.next();) { Value V3_50398 = t108687.now();
if (!truthy(plan8_50378->v)) {
{
Value q2_50399 = f7710(V3_50398, far__50379, 0.0, undefined, g_50340, i_50341, solid3_50375);
if (truthy(({ const Value t108694 = ({ const Value t108691 = q2_50399; !truthy(t108691) ? t108691 : Value((!truthy(get(q2_50399, NM(836), SITE(72802))) || ({ Value t108690 = get(q2_50399, NM(450), SITE(72803)); less(t108690, add(({ Value t108689 = get(q2_50399, NM(838), SITE(72804)); add(t108689, Value(G.KEEP3_864)); }), Value(0.6)), 1); }))); }); !truthy(t108694) ? t108694 : ({ const Value t108692 = self; ({ const Value t108693[] = {g_50340, element(G.YARD_862, V3_50398)}; invoke(t108692, NM(275), SITE(72805), t108693, uint32_t(2)); }); }); }))) {
(void)(plan8_50378->v = q2_50399);
}
}
}
}
}
}
}
}
if (truthy(plan8_50378->v)) {
{
Value on13_50400 = ({ const Value t108695 = walkers4_50346; ({ const Value t108696[] = {Value(function(w7714, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_50378), 0), g_50340}, 2))}; invoke(t108695, NM(4), SITE(72806), t108696, uint32_t(1)); }); });
for (Walk t108697(on13_50400); t108697.next();) { Value t_50403 = t108697.now();
(void)({ Value t108699; t108699 = ({ const Value t108700 = self; const Value t108701 = get(t108700, NM(2130), SITE(72807)); if (t108701.none()) goto L108698; ({ const Value t108702[] = {get(t_50403, NM(75), SITE(72808)), Value((30.0 - num(({ const Value t108703[] = {Value(d_50349), ({ Value t108704 = G.YARD_862; element(t108704, get(plan8_50378->v, NM(484), SITE(72809))); })}; call(G.lat_867, undefined, t108703, uint32_t(2)); })))), Value(0.2), Value(less(get(g_50340, NM(834), SITE(72810)), Value(6.0), 1)), Value((30.0 - num(({ const Value t108705[] = {Value(d_50349), get(g_50340, NM(833), SITE(72811))}; call(G.lat_867, undefined, t108705, uint32_t(2)); }))))}; call(t108701, t108700, t108702, uint32_t(5)); }); }); L108698: t108699; });
}
if (truthy(({ const Value t108706 = lengthOf(on13_50400, SITE(72812)); !truthy(t108706) ? t108706 : Value(less(get(g_50340, NM(834), SITE(72813)), Value(15.0), 0)); }))) {
{
(void)({ const Value t108707 = plan8_50378->v; set(g_50340, NM(2570), t108707, SITE(72814)); t108707; });
(void)({ const Value t108708 = element(on13_50400, 0.0); set(g_50340, NM(2053), t108708, SITE(72815)); t108708; });
}
} else {
if (truthy(get(plan8_50378->v, NM(513), SITE(72816)))) {
(void)({ const Value t108709 = get(plan8_50378->v, NM(513), SITE(72817)); set(g_50340, NM(513), t108709, SITE(72818)); t108709; });
} else {
{
(void)({ const Value t108710 = made(SHAPE(1344), {get(plan8_50378->v, NM(168), SITE(72819)), get(plan8_50378->v, NM(2474), SITE(72820)), get(g_50340, NM(521), SITE(72821))}); set(g_50340, NM(341), t108710, SITE(72822)); t108710; });
(void)({ const Value t108711 = get(plan8_50378->v, NM(484), SITE(72823)); set(g_50340, NM(484), t108711, SITE(72824)); t108711; });
if (truthy(get(plan8_50378->v, NM(894), SITE(72825)))) {
(void)({ const Value t108712 = get(plan8_50378->v, NM(894), SITE(72826)); set(g_50340, NM(894), t108712, SITE(72827)); t108712; });
}
(void)({ const double t108713 = 0.0; set(g_50340, NM(1684), Value(t108713), SITE(72828)); t108713; });
(void)({ const double t108714 = 0.0; set(g_50340, NM(834), Value(t108714), SITE(72829)); t108714; });
(void)({ const Value t108715 = ({ 0.0; undefined; }); set(g_50340, NM(2656), t108715, SITE(72830)); t108715; });
(void)(p_50360 = ({ Value t108717 = ({ Value t108716 = G.YARD_862; element(t108716, get(g_50340, NM(484), SITE(72831))); }); Value t108718 = get(i_50341, NM(64), SITE(72832)); f714(g_50340, t108717, t108718, all6_50355, Value(9.0), 0.0, get(plan8_50378->v, NM(2474), SITE(72833)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_50363 = (!truthy(get(p_50360, NM(836), SITE(72850))) ? 0.0 : (truthy(get(get(p_50360, NM(836), SITE(72848)), NM(59), SITE(72849))) ? 0.6 : (truthy(({ const Value t108726 = get(g_50340, NM(341), SITE(72845)); truthy(t108726) ? t108726 : get(get(p_50360, NM(836), SITE(72846)), NM(317), SITE(72847)); })) ? 0.1 : (truthy(({ const Value t108725 = ({ const bool t108723 = less(get(get(p_50360, NM(836), SITE(72837)), NM(104), SITE(72838)), Value(0.0), 3); t108723 ? Value(t108723) : get(get(p_50360, NM(836), SITE(72839)), NM(825), SITE(72840)); }); truthy(t108725) ? t108725 : Value((!truthy(get(get(p_50360, NM(836), SITE(72841)), NM(341), SITE(72842))) && (std::fabs(num(({ const Value t108724 = get(get(p_50360, NM(836), SITE(72843)), NM(150), SITE(72844)); truthy(t108724) ? t108724 : Value(0.0); }))) < 0.3))); })) ? ({ double t108722 = ({ double t108721 = ({ double t108720 = G.KEEP3_864; Jmax(t108720, num(add(({ const Value t108719[] = {get(g_50340, NM(11), SITE(72834))}; call(G.need_885, undefined, t108719, uint32_t(1)); }), Value(0.1)))); }); (t108721 + (truthy(get(g_50340, NM(908), SITE(72835))) ? 0.5 : 0.0)); }); (t108722 + ((std::fabs(d_50349) > 60.0) ? (0.7 * num(get(g_50340, NM(11), SITE(72836)))) : 0.0)); }) : 1.6))));
double left_50364 = ({ double t108728 = (truthy(({ const Value t108727 = get(g_50340, NM(341), SITE(72851)); truthy(t108727) ? t108727 : Value(!equal(get(g_50340, NM(484), SITE(72852)), home2_50351)); })) ? 1000000000.0 : near13_50359); double t108729 = (num(get(p_50360, NM(450), SITE(72853))) - keep4_50363); Jmin(Jmin(t108728, t108729), ahead2_50354); });
if (truthy(({ const Value t108734 = ({ const Value t108733 = ({ const Value t108732 = ({ const Value t108731 = ({ const Value t108730 = get(g_50340, NM(908), SITE(72854)); !truthy(t108730) ? t108730 : Value(!truthy(get(g_50340, NM(341), SITE(72855)))); }); !truthy(t108731) ? t108731 : Value(less(get(g_50340, NM(150), SITE(72856)), Value(0.1), 0)); }); !truthy(t108732) ? t108732 : stands4_50362; }); !truthy(t108733) ? t108733 : Value(!truthy(get(hit2_50361, NM(59), SITE(72857)))); }); !truthy(t108734) ? t108734 : Value((left_50364 < 2.0)); }))) {
(void)(left_50364 = 0.0);
}
if (truthy(({ const bool t108737 = !truthy(get(g_50340, NM(341), SITE(72858))); !t108737 ? Value(t108737) : ({ const bool t108736 = !straight3_50357; t108736 ? Value(t108736) : ({ const Value t108735 = get(g_50340, NM(2570), SITE(72859)); !truthy(t108735) ? t108735 : stands4_50362; }); }); }))) {
(void)(left_50364 = 0.0);
}
if (truthy(({ const Value t108741 = ({ const Value t108738 = get(g_50340, NM(908), SITE(72860)); !truthy(t108738) ? t108738 : Value((d_50349 > 120.0)); }); !truthy(t108741) ? t108741 : Value(equal(({ const Value t108739 = self; ({ const Value t108740[] = {g_50340, i_50341, dt_50344}; invoke(t108739, NM(2657), SITE(72861), t108740, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_50364 = ({ double t108751 = left_50364; Jmin(t108751, ({ double t108750 = ({ Value t108749 = add(get(i_50341, NM(64), SITE(72862)), Value(152.0)); Jmin(num(t108749), (truthy(({ const Value t108748 = ({ const Value t108746 = get(self, NM(825), SITE(72869)); !truthy(t108746) ? t108746 : Value(({ Value t108745 = get(get(self, NM(825), SITE(72870)), NM(64), SITE(72871)); less(t108745, add(get(i_50341, NM(64), SITE(72872)), Value(100.0)), 1); })); }); !truthy(t108748) ? t108748 : Value(({ Value t108747 = get(get(self, NM(825), SITE(72873)), NM(64), SITE(72874)); less(t108747, get(g_50340, NM(64), SITE(72875)), 1); })); })) ? (({ double t108744 = ({ Value t108743 = get(get(self, NM(825), SITE(72863)), NM(64), SITE(72864)); (num(t108743) - (num(({ Value t108742 = get(get(self, NM(825), SITE(72865)), NM(11), SITE(72866)); add(t108742, get(g_50340, NM(11), SITE(72867))); })) / 2.0)); }); (t108744 - (1.3 * num(get(g_50340, NM(11), SITE(72868))))); }) - 3.0) : 1000000000000.0)); }); (t108750 - num(get(g_50340, NM(64), SITE(72876)))); })); }));
}
Value slow4_50365 = ({ const Value t108756 = ({ const Value t108752 = get(g_50340, NM(341), SITE(72877)); truthy(t108752) ? t108752 : Value((!truthy(get(g_50340, NM(908), SITE(72878))) && !equal(get(g_50340, NM(484), SITE(72879)), home2_50351))); }); truthy(t108756) ? t108756 : ({ const Value t108755 = ({ const Value t108754 = ({ const Value t108753 = hit2_50361; !truthy(t108753) ? t108753 : stands4_50362; }); !truthy(t108754) ? t108754 : Value(!truthy(get(hit2_50361, NM(59), SITE(72880)))); }); !truthy(t108755) ? t108755 : Value((d_50349 > (-num(get(G.STOP_553, NM(484), SITE(72881)))))); }); }); double top2_50366 = ({ double t108762 = (truthy(({ const bool t108760 = (d_50349 < (-num(get(G.STOP_553, NM(484), SITE(72884))))); t108760 ? Value(t108760) : ({ const Value t108759 = get(g_50340, NM(908), SITE(72885)); !truthy(t108759) ? t108759 : Value((d_50349 > 20.0)); }); })) ? ({ double t108758 = (truthy(({ const Value t108757 = get(g_50340, NM(908), SITE(72882)); !truthy(t108757) ? t108757 : Value((d_50349 > 150.0)); })) ? 24.0 : 15.0); (t108758 * (truthy(get(g_50340, NM(928), SITE(72883))) ? 1.7 : 1.0)); }) : (5.5 * hot3_50347)); double t108763 = (truthy(({ const Value t108761 = slow4_50365; !truthy(t108761) ? t108761 : Value((std::fabs(d_50349) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_50340, NM(11), SITE(72886))))) : 99.0); Jmin(Jmin(t108762, t108763), std::sqrt((((2.0 * 1.6) * hot3_50347) * Jmax(0.0, left_50364)))); }); Value was_50367 = get(g_50340, NM(150), SITE(72887));
(void)({ const double t108769 = Jmax(0.0, num(({ Value t108768 = get(g_50340, NM(150), SITE(72888)); add(t108768, ({ const Value t108764[] = {Value((top2_50366 - num(get(g_50340, NM(150), SITE(72889))))), Value((((-(({ Value t108766 = get(p_50360, NM(450), SITE(72890)); less(t108766, Value((1.0 + (({ Value t108765 = get(g_50340, NM(150), SITE(72891)); (num(t108765) * num(get(g_50340, NM(150), SITE(72892)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_50347) * num(dt_50344))), Value((((truthy(({ const Value t108767 = get(g_50340, NM(908), SITE(72893)); !truthy(t108767) ? t108767 : Value((d_50349 > 150.0)); })) ? 2.6 : 1.7) * hot3_50347) * num(dt_50344)))}; call(G.clamp_25, undefined, t108764, uint32_t(3)); })); }))); set(g_50340, NM(150), Value(t108769), SITE(72894)); t108769; });
if ((left_50364 < 0.05)) {
(void)({ const double t108770 = 0.0; set(g_50340, NM(150), Value(t108770), SITE(72895)); t108770; });
}
double go4_50368 = ({ double t108771 = (num(get(g_50340, NM(150), SITE(72896))) * num(dt_50344)); Jmin(t108771, Jmax(0.0, num(get(p_50360, NM(450), SITE(72897))))); });
if (((go4_50368 > 0.0) && !truthy(({ const Value t108772 = self; ({ const Value t108773[] = {g_50340, ({ Value t108774 = G.YARD_862; element(t108774, get(g_50340, NM(484), SITE(72898))); }), Value(go4_50368), get(g_50340, NM(150), SITE(72899)), i_50341, all6_50355, dt_50344}; invoke(t108772, NM(427), SITE(72900), t108773, uint32_t(7)); }); })))) {
(void)({ const double t108775 = 0.0; set(g_50340, NM(150), Value(t108775), SITE(72901)); t108775; });
}
(void)({ const double t108777 = ((({ Value t108776 = get(g_50340, NM(150), SITE(72902)); less(t108776, Value((num(was_50367) - (0.4 * num(dt_50344)))), 0); }) || (!truthy(get(g_50340, NM(908), SITE(72903))) && less(get(g_50340, NM(150), SITE(72904)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_50340, NM(515), Value(t108777), SITE(72905)); t108777; });
(void)({ const Value t108781 = ({ const Value t108780 = ({ const bool t108779 = (d_50349 < ((-num(get(G.STOP_553, NM(484), SITE(72906)))) - 20.0)); t108779 ? Value(t108779) : ({ const Value t108778 = get(g_50340, NM(908), SITE(72907)); !truthy(t108778) ? t108778 : Value(less(Value(d_50349), get(G.STOP_553, NM(484), SITE(72908)), 1)); }); }); truthy(t108780) ? t108780 : Value(!!truthy(get(g_50340, NM(341), SITE(72909)))); }); set(g_50340, NM(359), t108781, SITE(72910)); t108781; });
if (truthy(get(g_50340, NM(341), SITE(72911)))) {
{
double gone2_50404 = ({ Value t108782 = get(g_50340, NM(521), SITE(72912)); (num(t108782) - num(get(get(g_50340, NM(341), SITE(72913)), NM(80), SITE(72914)))); });
(void)({ Value t108786 = get(g_50340, NM(341), SITE(72918)); ({ const Value t108785 = ({ const Value t108783 = get(get(g_50340, NM(341), SITE(72915)), NM(168), SITE(72916)); ({ const Value t108784[] = {Value(function(w7716, "", 1, {Value(gone2_50404)}, 2))}; invoke(t108783, NM(4), SITE(72917), t108784, uint32_t(1)); }); }); set(t108786, NM(168), t108785, SITE(72919)); t108785; }); });
if (truthy(({ const Value t108787[] = {Value(({ Value t108789 = get(g_50340, NM(833), SITE(72920)); (num(t108789) - num(({ Value t108788 = G.YARD_862; element(t108788, get(g_50340, NM(484), SITE(72921))); }))); })), get(g_50340, NM(576), SITE(72922))}; call(G.inLane_881, undefined, t108787, uint32_t(2)); }))) {
(void)({ const Value t108790 = null; set(g_50340, NM(341), t108790, SITE(72923)); t108790; });
}
}
}
bool waits_50369 = less(get(g_50340, NM(150), SITE(72924)), Value(0.1), 0);
(void)({ const Value t108792 = (waits_50369 ? add(({ const Value t108791 = get(g_50340, NM(835), SITE(72925)); truthy(t108791) ? t108791 : Value(0.0); }), dt_50344) : Value(0.0)); set(g_50340, NM(835), t108792, SITE(72926)); t108792; });
(void)({ const Value t108801 = (truthy(({ const bool t108800 = waits_50369; !t108800 ? Value(t108800) : ({ Value t108798; t108798 = ({ const Value t108799 = get(p_50360, NM(836), SITE(72930)); if (t108799.none()) goto L108797; get(t108799, NM(825), SITE(72931)); }); L108797: t108798; }); })) ? add(({ const Value t108793 = get(g_50340, NM(2654), SITE(72927)); truthy(t108793) ? t108793 : Value(0.0); }), dt_50344) : (waits_50369 ? ({ const Value t108794 = get(g_50340, NM(2654), SITE(72928)); truthy(t108794) ? t108794 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t108796 = ({ const Value t108795 = get(g_50340, NM(2654), SITE(72929)); truthy(t108795) ? t108795 : Value(0.0); }); (num(t108796) - (num(dt_50344) * 0.5)); }))))); set(g_50340, NM(2654), t108801, SITE(72932)); t108801; });
if (truthy(({ const Value t108813 = ({ const Value t108812 = ({ const Value t108810 = ({ const Value t108806 = ({ const Value t108805 = ({ Value t108803; t108803 = ({ const Value t108804 = get(p_50360, NM(836), SITE(72933)); if (t108804.none()) goto L108802; get(t108804, NM(825), SITE(72934)); }); L108802: t108803; }); !truthy(t108805) ? t108805 : Value(waits_50369); }); !truthy(t108806) ? t108806 : Value(!truthy(get(g_50340, NM(2658), SITE(72935)))); }); !truthy(t108810) ? t108810 : Value(({ Value t108809 = get(g_50340, NM(2654), SITE(72936)); less(t108809, ({ const Value t108808 = ({ Value t108807 = G.PATIENCE_938; element(t108807, get(get(get(self, NM(30), SITE(72937)), NM(63), SITE(72938)), NM(1), SITE(72939))); }); truthy(t108808) ? t108808 : Value(4.0); }), 1); })); }); !truthy(t108812) ? t108812 : Value(({ Value t108811 = get(self, NM(105), SITE(72940)); less(t108811, get(self, NM(2006), SITE(72941)), 1); })); }); !truthy(t108813) ? t108813 : Value((std::fabs(num(get(get(self, NM(825), SITE(72942)), NM(150), SITE(72943)))) < 0.5)); }))) {
{
if (!equal(({ Value t108815; t108815 = ({ const Value t108816 = self; const Value t108817 = get(t108816, NM(764), SITE(72944)); if (t108817.none()) goto L108814; ({ const Value t108818[] = {g_50340, Value((30.0 - num(({ const Value t108819[] = {Value(d_50349), get(g_50340, NM(833), SITE(72945))}; call(G.lat_867, undefined, t108819, uint32_t(2)); }))))}; call(t108817, t108816, t108818, uint32_t(2)); }); }); L108814: t108815; }), Value(false))) {
{
(void)({ const bool t108820 = true; set(g_50340, NM(2658), Value(t108820), SITE(72946)); t108820; });
(void)({ const Value t108821 = add(get(self, NM(105), SITE(72947)), Value(9.0)); set(self, NM(2006), t108821, SITE(72948)); t108821; });
}
}
}
}
if (waits_50369) {
{
for (Walk t108822(walkers4_50346); t108822.next();) { Value t_50406 = t108822.now();
if (({ Value t108823 = get(g_50340, NM(212), SITE(72949)); f712(t108823, get(t_50406, NM(212), SITE(72950)), Value((-0.1)), undefined); })) {
(void)({ Value t108825; t108825 = ({ const Value t108826 = self; const Value t108827 = get(t108826, NM(2130), SITE(72951)); if (t108827.none()) goto L108824; ({ const Value t108828[] = {get(t_50406, NM(75), SITE(72952)), Value((30.0 - num(({ const Value t108829[] = {Value(d_50349), get(g_50340, NM(833), SITE(72953))}; call(G.lat_867, undefined, t108829, uint32_t(2)); })))), dt_50344, Value(true)}; call(t108827, t108826, t108828, uint32_t(4)); }); }); L108824: t108825; });
}
}
if (truthy(({ const Value t108835 = ({ const Value t108834 = ({ Value t108831; t108831 = ({ const Value t108832 = get(p_50360, NM(836), SITE(72954)); if (t108832.none()) goto L108830; get(t108832, NM(59), SITE(72955)); }); L108830: t108831; }); !truthy(t108834) ? t108834 : Value(({ Value t108833 = get(g_50340, NM(835), SITE(72956)); less(t108833, Value((truthy(get(g_50340, NM(341), SITE(72957))) ? 0.3 : 2.5)), 1); })); }); !truthy(t108835) ? t108835 : get(get(p_50360, NM(836), SITE(72958)), NM(75), SITE(72959)); }))) {
(void)({ Value t108837; t108837 = ({ const Value t108838 = self; const Value t108839 = get(t108838, NM(2130), SITE(72960)); if (t108839.none()) goto L108836; ({ const Value t108840[] = {get(get(p_50360, NM(836), SITE(72961)), NM(75), SITE(72962)), Value((30.0 - num(({ const Value t108841[] = {Value(d_50349), ({ Value t108842 = G.YARD_862; element(t108842, get(g_50340, NM(484), SITE(72963))); })}; call(G.lat_867, undefined, t108841, uint32_t(2)); })))), dt_50344, Value(less(get(g_50340, NM(834), SITE(72964)), Value(8.0), 1)), Value((30.0 - num(({ const Value t108843[] = {Value(d_50349), get(g_50340, NM(833), SITE(72965))}; call(G.lat_867, undefined, t108843, uint32_t(2)); }))))}; call(t108839, t108838, t108840, uint32_t(5)); }); }); L108836: t108837; });
}
}
}
if ((!truthy(get(g_50340, NM(908), SITE(72966))) && !truthy(get(g_50340, NM(341), SITE(72967))))) {
{
bool row7_50407 = (equal(get(g_50340, NM(484), SITE(72968)), home2_50351) && straight3_50357);
if (((row7_50407 && less(get(g_50340, NM(150), SITE(72969)), Value(0.05), 0)) && (({ Value t108844 = get(g_50340, NM(894), SITE(72970)); (num(t108844) - num(get(g_50340, NM(64), SITE(72971)))); }) < 0.4))) {
{
(void)({ const double t108845 = 0.0; set(g_50340, NM(104), Value(t108845), SITE(72972)); t108845; });
(void)({ const bool t108846 = false; set(g_50340, NM(928), Value(t108846), SITE(72973)); t108846; });
(void)({ const double t108847 = 0.0; set(g_50340, NM(835), Value(t108847), SITE(72974)); t108847; });
}
} else {
if ((!equal(get(g_50340, NM(498), SITE(72975)), TX(922)) && ((!equal(get(g_50340, NM(484), SITE(72976)), home2_50351) && (near13_50359 < 2.5)) || less(get(g_50340, NM(835), SITE(72977)), Value(3.0), 1)))) {
{
Value q2_50409 = ({ const Value t108848 = self; ({ const Value t108849[] = {get(g_50340, NM(498), SITE(72978)), get(g_50340, NM(11), SITE(72979)), Value(true), g_50340}; invoke(t108848, NM(2653), SITE(72980), t108849, uint32_t(4)); }); });
if ((row7_50407 && (std::fabs(({ Value t108850 = get(g_50340, NM(894), SITE(72981)); (num(t108850) - num(get(g_50340, NM(64), SITE(72982)))); })) < 2.4))) {
(void)({ const Value t108851 = get(g_50340, NM(64), SITE(72983)); set(g_50340, NM(894), t108851, SITE(72984)); t108851; });
} else {
if (truthy(({ const Value t108858 = ({ const Value t108856 = q2_50409; !truthy(t108856) ? t108856 : Value(({ Value t108855 = get(q2_50409, NM(894), SITE(72985)); less(t108855, ({ Value t108854 = get(g_50340, NM(64), SITE(72986)); add(t108854, (row7_50407 ? Value((-0.3)) : ({ Value t108853 = get(g_50340, NM(11), SITE(72987)); add(t108853, ({ const Value t108852[] = {get(g_50340, NM(11), SITE(72988))}; call(G.into_883, undefined, t108852, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t108858) ? t108858 : Value((std::fabs(({ Value t108857 = get(q2_50409, NM(894), SITE(72989)); (num(t108857) - num(get(g_50340, NM(894), SITE(72990)))); })) > 0.3)); }))) {
{
(void)({ const Value t108859 = get(q2_50409, NM(894), SITE(72991)); set(g_50340, NM(894), t108859, SITE(72992)); t108859; });
(void)({ const Value t108860 = get(q2_50409, NM(862), SITE(72993)); set(g_50340, NM(862), t108860, SITE(72994)); t108860; });
}
} else {
if ((!equal(get(g_50340, NM(484), SITE(72995)), home2_50351) || less(get(g_50340, NM(835), SITE(72996)), Value(25.0), 1))) {
(void)f7717(g_50340);
}
}
}
}
} else {
if ((equal(get(g_50340, NM(498), SITE(72997)), TX(922)) && less(get(g_50340, NM(835), SITE(72998)), Value(25.0), 1))) {
(void)({ const Value t108861 = get(g_50340, NM(64), SITE(72999)); set(g_50340, NM(894), t108861, SITE(73000)); t108861; });
}
}
}
(void)({ const bool t108862 = false; set(g_50340, NM(519), Value(t108862), SITE(73001)); t108862; });
}
}
if (({ Value t108864 = get(g_50340, NM(64), SITE(73002)); less(t108864, add(({ Value t108863 = get(i_50341, NM(64), SITE(73003)); add(t108863, get(G.STOP_553, NM(80), SITE(73004))); }), Value(90.0)), 1); })) {
(void)({ const Value t108865 = get(self, NM(168), SITE(73005)); ({ const Value t108866[] = {n3_50345, Value(1.0)}; invoke(t108865, NM(292), SITE(73006), t108866, uint32_t(2)); }); });
}
return undefined;
}
// function 28429
Value w7741(const Call& c) { (void)c;   const Value s2_50501 = c.fn->held_()[0]; const Value a2_50502 = c.fn->held_()[1]; const double gap3_50506 = num(c.fn->held_()[2]); const Value b_50503 = c.fn->held_()[3];  Value c2_50510 = c[0]; Value i_50511 = c[1]; 
(void)({ const Value t109148 = (less(s2_50501, Value(0.0), 1) ? Value(({ double t109146 = (num(a2_50502) - 1.0); (t109146 - (num(i_50511) * gap3_50506)); })) : ({ Value t109147 = add(b_50503, Value(1.0)); add(t109147, Value((num(i_50511) * gap3_50506))); })); set(c2_50510, NM(0), t109148, SITE(73262)); t109148; });
return undefined;
}
// wc 31162
Value w7789(const Call& c) { Globals& G = *now_; (void)c;     Value S37_50630 = c[0]; 
return made(SHAPE(191), {get(G.WC_944, NM(839), SITE(73683)), get(G.Z_986, NM(317), SITE(73684))});
}
// function 33285
static Sleeper g7867(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50856 = c[0]; 
Value a2_50857 = ({ const Value t111283 = S37_50856; ({ const Value t111284[] = {TX(674)}; invoke(t111283, NM(900), SITE(74789), t111284, uint32_t(1)); }); });
(void)({ const Value t111285 = TX(63); set(a2_50857, NM(10), t111285, SITE(74790)); t111285; });
(void)({ const Value t111288 = ({ const Value t111286 = S37_50856; ({ const Value t111287[] = {TX(64), TX(6274), TX(378), TX(6275)}; invoke(t111286, NM(899), SITE(74791), t111287, uint32_t(4)); }); }); set(a2_50857, NM(131), t111288, SITE(74792)); t111288; });
(void)({ const Value t111289 = TX(909); set(a2_50857, NM(438), t111289, SITE(74793)); t111289; });
(void)(co_await Each{({ const Value t111290 = a2_50857; ({ const Value t111291[] = {get(S37_50856, NM(0), SITE(74794)), get(S37_50856, NM(88), SITE(74795))}; invoke(t111290, NM(898), SITE(74796), t111291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111292 = a2_50857; ({ const Value t111293[] = {({ const Value t111294 = S37_50856; ({ const Value t111295[] = {TX(50), TX(909)}; invoke(t111294, NM(899), SITE(74797), t111295, uint32_t(2)); }); }), ({ const Value t111296 = S37_50856; ({ const Value t111297[] = {Value(6.0), Value(14.0)}; invoke(t111296, NM(97), SITE(74798), t111297, uint32_t(2)); }); })}; invoke(t111292, NM(902), SITE(74799), t111293, uint32_t(2)); }); })});
if (truthy(({ const bool t111300 = less(get(get(S37_50856, NM(919), SITE(74800)), NM(245), SITE(74801)), Value(9.0), 1); !t111300 ? Value(t111300) : ({ const Value t111298 = S37_50856; ({ const Value t111299[] = {Value(0.5)}; invoke(t111298, NM(584), SITE(74802), t111299, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t111301 = a2_50857; ({ const Value t111302[] = {TX(917), Value(3.0)}; invoke(t111301, NM(902), SITE(74803), t111302, uint32_t(2)); }); })});
(void)({ const Value t111303 = ({ 0.0; undefined; }); set(a2_50857, NM(10), t111303, SITE(74804)); t111303; });
(void)({ const Value t111304 = S37_50856; ({ const Value t111305[] = {TX(976), Value((-20.0)), a2_50857}; invoke(t111304, NM(882), SITE(74805), t111305, uint32_t(3)); }); });
(void)({ const double t111306 = 0.0; set(a2_50857, NM(438), Value(t111306), SITE(74806)); t111306; });
(void)(co_await Each{({ const Value t111307 = a2_50857; ({ const Value t111308[] = {TX(916), Value(1.5)}; invoke(t111307, NM(902), SITE(74807), t111308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111309 = a2_50857; ({ const Value t111310[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t111309, NM(904), SITE(74808), t111310, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t111311 = a2_50857; invoke(t111311, NM(904), SITE(74809), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 34679
double f7951(Value g_51141) { 
return (30.0 - num(get(g_51141, NM(833), SITE(75717))));
}
// back 34687
Value w7955(const Call& c) { (void)c; Value self = c.self;  const Value g_51141 = c.fn->held_()[0];   
return Value(({ Value t112473 = get(self, NM(0), SITE(75721)); (num(t112473) - ({ double t112472 = (num(get(g_51141, NM(11), SITE(75722))) / 2.0); (t112472 * num(({ const Value t112471 = get(g_51141, NM(96), SITE(75723)); truthy(t112471) ? t112471 : Value(1.0); }))); })); }));
}
// table 34925
Value w7983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51235 = c[0]; Value t112849 = c[1]; if (t112849.undef()) t112849 = Value(0.0); Value x_51236 = t112849; 
Value F6_51237 = ({ const Value t112851 = ({ const Value t112850 = get(self, NM(1525), SITE(76090)); truthy(t112850) ? t112850 : Value(array()); }); ({ const Value t112852[] = {Value(function(w7984, "", 1, {}, 2))}; invoke(t112851, NM(4), SITE(76091), t112852, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_51237, SITE(76092))) || ((!truthy(get(get(S37_51235, NM(869), SITE(76093)), NM(74), SITE(76094))) && less(lengthOf(F6_51237, SITE(76095)), Value(2.0), 0)) && !truthy(get(self, NM(1696), SITE(76096)))))) {
return null;
}
Value t_51238 = element(({ const Value t112853 = F6_51237; ({ const Value t112854[] = {Value(function(w7985, "", 2, {x_51236}, 2))}; invoke(t112853, NM(21), SITE(76097), t112854, uint32_t(1)); }); }), 0.0);
(void)({ const Value t112855 = S37_51235; set(t_51238, NM(1484), t112855, SITE(76098)); t112855; });
return t_51238;
}
// wide 35043
Value w8005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t113006 = get(self, NM(2675), SITE(76247)); ({ const Value t113007[] = {Value(function(w8006, "", 1, {}, 2))}; invoke(t113006, NM(8), SITE(76248), t113007, uint32_t(1)); }); });
}
// function 35052
Value w8014(const Call& c) { (void)c;     Value a2_51312 = c[0]; Value b_51313 = c[1]; 
return Value(({ const double t113098 = ({ Value t113096 = element(get(a2_51312, NM(167), SITE(76330)), 0.0); (num(t113096) - num(element(get(b_51313, NM(167), SITE(76331)), 0.0))); }); truthy(t113098) ? t113098 : ({ Value t113097 = element(get(a2_51312, NM(167), SITE(76332)), 1.0); (num(t113097) - num(element(get(b_51313, NM(167), SITE(76333)), 1.0))); }); }));
}
// deep4 35134
Value f8034(Value a2_51397, Value c2_51398, Value P14_51380, Value b_51394) { Globals& G = *now_; 
double X_51399 = ({ Value t113236 = add(a2_51397, P14_51380); (num(t113236) - num(get(b_51394, NM(0), SITE(76487)))); }); double Y_51400 = ({ double t113237 = (30.0 - num(c2_51398)); (t113237 - num(get(b_51394, NM(33), SITE(76488)))); });
return ({ const Value t113238[] = {Value(({ Value t113241 = ({ const Value t113239[] = {Value(({ double t113240 = (X_51399 * num(get(b_51394, NM(110), SITE(76489)))); (t113240 + (Y_51400 * num(get(b_51394, NM(64), SITE(76490))))); }))}; call(G.abs7_1023, undefined, t113239, uint32_t(1)); }); (num(t113241) - num(get(b_51394, NM(75), SITE(76491)))); })), Value(({ Value t113244 = ({ const Value t113242[] = {Value(({ double t113243 = (Y_51400 * num(get(b_51394, NM(110), SITE(76492)))); (t113243 - (X_51399 * num(get(b_51394, NM(64), SITE(76493))))); }))}; call(G.abs7_1023, undefined, t113242, uint32_t(1)); }); (num(t113244) - num(get(b_51394, NM(76), SITE(76494)))); }))}; call(G.max8_1022, undefined, t113238, uint32_t(2)); });
}
// can 35493
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value K_51740 = c[0]; Value a2_51741 = c[1]; Value x_51742 = c[2]; Value y_51743 = c[3]; Value m3_51744 = c[4]; Value t_51745 = c[5]; Value line8_51746 = c[6]; 
return ({ const Value t113789 = ({ const Value t113788[] = {K_51740, a2_51741, x_51742, y_51743, m3_51744, line8_51746}; call(G.pen2_1045, undefined, t113788, uint32_t(6)); }); ({ const Value t113790[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t113791[] = {({ const Value t113792 = get(a2_51741, NM(131), SITE(76816)); truthy(t113792) ? t113792 : TX(819); })}; call(t_51745, undefined, t113791, uint32_t(1)); })}; invoke(t113789, NM(212), SITE(76817), t113790, uint32_t(5)); }); });
}
// flag 35731
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value K_52024 = c[0]; Value a2_52025 = c[1]; Value x_52026 = c[2]; Value y_52027 = c[3]; Value m3_52028 = c[4]; Value t_52029 = c[5]; 
Value P14_52030 = ({ const Value t114215[] = {K_52024, a2_52025, x_52026, y_52027, m3_52028}; call(G.pen2_1045, undefined, t114215, uint32_t(5)); });
(void)({ const Value t114216 = P14_52030; ({ const Value t114217[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t114218[] = {TX(1949)}; call(t_52029, undefined, t114218, uint32_t(1)); })}; invoke(t114216, NM(204), SITE(77043), t114217, uint32_t(2)); }); });
(void)({ const Value t114219 = P14_52030; ({ const Value t114220[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_52024, NM(105), SITE(77044))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_52024, NM(105), SITE(77045))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t114221[] = {({ const Value t114222 = get(a2_52025, NM(131), SITE(77046)); truthy(t114222) ? t114222 : TX(828); })}; call(t_52029, undefined, t114221, uint32_t(1)); }), Value(false)}; invoke(t114219, NM(250), SITE(77047), t114220, uint32_t(3)); }); });
return undefined;
}
// propeller 35977
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52113 = c[0]; Value x_52114 = c[1]; Value y_52115 = c[2]; Value m3_52116 = c[3]; Value d_52117 = c[4]; Value o_52118 = c[5]; 
double k_52119 = Jmax(num(m3_52116), 0.8);
(void)({ const Value t114530 = c2_52113; invoke(t114530, NM(54), SITE(77330), nullptr, uint32_t(0)); });
(void)({ const Value t114531 = c2_52113; ({ const Value t114532[] = {x_52114, y_52115}; invoke(t114531, NM(165), SITE(77331), t114532, uint32_t(2)); }); });
(void)({ const Value t114533 = c2_52113; ({ const Value t114534[] = {Value((num(d_52117) * k_52119)), Value(k_52119)}; invoke(t114533, NM(137), SITE(77332), t114534, uint32_t(2)); }); });
(void)({ const Value t114535 = get(o_52118, NM(205), SITE(77333)); set(c2_52113, NM(140), t114535, SITE(77334)); t114535; });
(void)({ const double t114536 = (0.7 / k_52119); set(c2_52113, NM(144), Value(t114536), SITE(77335)); t114536; });
(void)({ const Value t114537 = get(o_52118, NM(205), SITE(77336)); set(c2_52113, NM(49), t114537, SITE(77337)); t114537; });
(void)({ const Value t114538 = c2_52113; invoke(t114538, NM(141), SITE(77338), nullptr, uint32_t(0)); });
for (Walk t114539(listed({Value(2.5), Value(0.4)})); t114539.next();) { Value e_52120 = t114539.now();
{
(void)({ const Value t114540 = c2_52113; ({ const Value t114541[] = {add(e_52120, Value(0.28)), Value(1.25)}; invoke(t114540, NM(148), SITE(77339), t114541, uint32_t(2)); }); });
(void)({ const Value t114542 = c2_52113; ({ const Value t114543[] = {e_52120, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU19_1051)}; invoke(t114542, NM(158), SITE(77340), t114543, uint32_t(5)); }); });
}
}
(void)({ const Value t114544 = c2_52113; invoke(t114544, NM(143), SITE(77341), nullptr, uint32_t(0)); });
(void)({ const Value t114545 = c2_52113; invoke(t114545, NM(141), SITE(77342), nullptr, uint32_t(0)); });
(void)({ const Value t114546 = c2_52113; ({ const Value t114547[] = {Value(2.5), Value(0.5)}; invoke(t114546, NM(148), SITE(77343), t114547, uint32_t(2)); }); });
(void)({ const Value t114548 = c2_52113; ({ const Value t114549[] = {Value(2.5), Value(1.2)}; invoke(t114548, NM(147), SITE(77344), t114549, uint32_t(2)); }); });
(void)({ const Value t114550 = c2_52113; ({ const Value t114551[] = {Value(0.8), Value(0.5)}; invoke(t114550, NM(148), SITE(77345), t114551, uint32_t(2)); }); });
(void)({ const Value t114552 = c2_52113; ({ const Value t114553[] = {Value(0.4), Value(1.2)}; invoke(t114552, NM(147), SITE(77346), t114553, uint32_t(2)); }); });
(void)({ const Value t114554 = c2_52113; invoke(t114554, NM(145), SITE(77347), nullptr, uint32_t(0)); });
(void)({ const Value t114557 = ({ const Value t114555 = o_52118; ({ const Value t114556[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t114555, NM(156), SITE(77348), t114556, uint32_t(1)); }); }); set(c2_52113, NM(49), t114557, SITE(77349)); t114557; });
(void)({ const Value t114558 = c2_52113; invoke(t114558, NM(141), SITE(77350), nullptr, uint32_t(0)); });
(void)({ const Value t114559 = c2_52113; ({ const Value t114560[] = {Value(3.3), Value(0.3)}; invoke(t114559, NM(148), SITE(77351), t114560, uint32_t(2)); }); });
(void)({ const Value t114561 = c2_52113; ({ const Value t114562[] = {Value(3.4), Value((-0.35))}; invoke(t114561, NM(147), SITE(77352), t114562, uint32_t(2)); }); });
(void)({ const Value t114563 = c2_52113; ({ const Value t114564[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t114563, NM(329), SITE(77353), t114564, uint32_t(4)); }); });
(void)({ const Value t114565 = c2_52113; ({ const Value t114566[] = {Value(1.3), Value((-1.2))}; invoke(t114565, NM(147), SITE(77354), t114566, uint32_t(2)); }); });
(void)({ const Value t114567 = c2_52113; ({ const Value t114568[] = {Value((-0.6)), Value((-1.2))}; invoke(t114567, NM(147), SITE(77355), t114568, uint32_t(2)); }); });
(void)({ const Value t114569 = c2_52113; ({ const Value t114570[] = {Value((-3.4)), Value((-0.45))}; invoke(t114569, NM(147), SITE(77356), t114570, uint32_t(2)); }); });
(void)({ const Value t114571 = c2_52113; ({ const Value t114572[] = {Value((-4.3)), Value((-1.75))}; invoke(t114571, NM(147), SITE(77357), t114572, uint32_t(2)); }); });
(void)({ const Value t114573 = c2_52113; ({ const Value t114574[] = {Value((-4.75)), Value((-1.75))}; invoke(t114573, NM(147), SITE(77358), t114574, uint32_t(2)); }); });
(void)({ const Value t114575 = c2_52113; ({ const Value t114576[] = {Value((-4.4)), Value((-0.05))}; invoke(t114575, NM(147), SITE(77359), t114576, uint32_t(2)); }); });
(void)({ const Value t114577 = c2_52113; ({ const Value t114578[] = {Value((-1.0)), Value(0.6)}; invoke(t114577, NM(147), SITE(77360), t114578, uint32_t(2)); }); });
(void)({ const Value t114579 = c2_52113; ({ const Value t114580[] = {Value(2.4), Value(0.6)}; invoke(t114579, NM(147), SITE(77361), t114580, uint32_t(2)); }); });
(void)({ const Value t114581 = c2_52113; invoke(t114581, NM(146), SITE(77362), nullptr, uint32_t(0)); });
(void)({ const Value t114582 = c2_52113; invoke(t114582, NM(143), SITE(77363), nullptr, uint32_t(0)); });
(void)({ const Value t114583 = c2_52113; invoke(t114583, NM(145), SITE(77364), nullptr, uint32_t(0)); });
(void)({ const Value t114586 = ({ const Value t114584 = o_52118; ({ const Value t114585[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t114584, NM(156), SITE(77365), t114585, uint32_t(1)); }); }); set(c2_52113, NM(49), t114586, SITE(77366)); t114586; });
(void)({ const Value t114587 = c2_52113; invoke(t114587, NM(141), SITE(77367), nullptr, uint32_t(0)); });
(void)({ const Value t114588 = c2_52113; ({ const Value t114589[] = {Value(1.7), Value((-0.5))}; invoke(t114588, NM(148), SITE(77368), t114589, uint32_t(2)); }); });
(void)({ const Value t114590 = c2_52113; ({ const Value t114591[] = {Value(1.2), Value((-1.05))}; invoke(t114590, NM(147), SITE(77369), t114591, uint32_t(2)); }); });
(void)({ const Value t114592 = c2_52113; ({ const Value t114593[] = {Value((-0.7)), Value((-1.05))}; invoke(t114592, NM(147), SITE(77370), t114593, uint32_t(2)); }); });
(void)({ const Value t114594 = c2_52113; ({ const Value t114595[] = {Value((-1.0)), Value((-0.5))}; invoke(t114594, NM(147), SITE(77371), t114595, uint32_t(2)); }); });
(void)({ const Value t114596 = c2_52113; invoke(t114596, NM(146), SITE(77372), nullptr, uint32_t(0)); });
(void)({ const Value t114597 = c2_52113; invoke(t114597, NM(143), SITE(77373), nullptr, uint32_t(0)); });
(void)({ const Value t114600 = ({ const Value t114598 = o_52118; ({ const Value t114599[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t114598, NM(156), SITE(77374), t114599, uint32_t(1)); }); }); set(c2_52113, NM(49), t114600, SITE(77375)); t114600; });
(void)({ const Value t114601 = c2_52113; ({ const Value t114602[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t114601, NM(243), SITE(77376), t114602, uint32_t(4)); }); });
(void)({ const Value t114603 = c2_52113; ({ const Value t114604[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t114603, NM(243), SITE(77377), t114604, uint32_t(4)); }); });
(void)({ const double t114605 = 0.5; set(c2_52113, NM(163), Value(t114605), SITE(77378)); t114605; });
(void)({ const Value t114606 = c2_52113; invoke(t114606, NM(141), SITE(77379), nullptr, uint32_t(0)); });
(void)({ const Value t114607 = c2_52113; ({ const Value t114608[] = {Value(3.5), Value((-1.0))}; invoke(t114607, NM(148), SITE(77380), t114608, uint32_t(2)); }); });
(void)({ const Value t114609 = c2_52113; ({ const Value t114610[] = {Value(3.5), Value(1.0)}; invoke(t114609, NM(147), SITE(77381), t114610, uint32_t(2)); }); });
(void)({ const Value t114611 = c2_52113; invoke(t114611, NM(145), SITE(77382), nullptr, uint32_t(0)); });
(void)({ const double t114612 = 1.0; set(c2_52113, NM(163), Value(t114612), SITE(77383)); t114612; });
(void)({ const Value t114613 = c2_52113; invoke(t114613, NM(61), SITE(77384), nullptr, uint32_t(0)); });
if (less(get(o_52118, NM(189), SITE(77385)), Value(0.1), 1)) {
(void)({ const Value t114614[] = {c2_52113, x_52114, y_52115, o_52118}; call(G.blink_1054, undefined, t114614, uint32_t(4)); });
}
return undefined;
}
// draw 38664
Value w8236(const Call& c) { (void)c;     Value x_52560 = c[0]; Value w_52561 = c[1]; Value h4_52562 = c[2]; 
Value g_52563 = ({ const Value t115591 = x_52560; ({ const Value t115592[] = {Value(0.0), h4_52562, w_52561, Value(0.0)}; invoke(t115591, NM(233), SITE(78103), t115592, uint32_t(4)); }); });
{ double i_52564 = 0.0;
for (; (i_52564 <= 12.0); (i_52564 = (i_52564 + 1.0))) {
(void)({ const Value t115594 = g_52563; ({ const Value t115595[] = {Value((i_52564 / 12.0)), glue({TX(6436), Value((i_52564 * 30.0)), TX(6441)})}; invoke(t115594, NM(234), SITE(78104), t115595, uint32_t(2)); }); });
} }
(void)({ const Value t115596 = g_52563; set(x_52560, NM(49), t115596, SITE(78105)); t115596; });
(void)({ const Value t115597 = x_52560; ({ const Value t115598[] = {Value(0.0), Value(0.0), w_52561, h4_52562}; invoke(t115597, NM(243), SITE(78106), t115598, uint32_t(4)); }); });
return undefined;
}
// function 41919
Value w8294(const Call& c) { (void)c;     Value a2_52754 = c[0]; Value b2_52755 = c[1]; 
return add(a2_52754, element(b2_52755, 0.0));
}
// boxjack 43232
Value w8328(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1363;
}
// mouse 43262
Value w8358(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1387;
}
// begin 44977
Value w8557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53875 = c[0]; 
Value dt_53876 = (equal(get(self, NM(105), SITE(78821)), null) ? Value(0.0) : ({ const Value t117764[] = {Value(({ Value t117765 = get(K_53875, NM(105), SITE(78819)); (num(t117765) - num(get(self, NM(105), SITE(78820)))); })), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t117764, uint32_t(3)); }));
if (((!equal(get(self, NM(105), SITE(78822)), null) && !truthy(get(get(K_53875, NM(103), SITE(78823)), NM(894), SITE(78824)))) && (({ Value t117766 = get(K_53875, NM(105), SITE(78825)); (num(t117766) - num(get(self, NM(105), SITE(78826)))); }) > 0.4))) {
(void)({ const Value t117767 = add(get(self, NM(97), SITE(78827)), Value(24.0)); set(self, NM(2355), t117767, SITE(78828)); t117767; });
}
(void)({ const Value t117768 = get(K_53875, NM(105), SITE(78829)); set(self, NM(105), t117768, SITE(78830)); t117768; });
({ const Value t117769 = self; const Value t117771 = get(t117769, NM(97), SITE(78831)); const double t117772 = (num(t117771) + 1.0); set(t117769, NM(97), Value(t117772), SITE(78832)); t117772; });
const Value t117773 = K_53875; needObject(t117773); Value here3_53877 = get(t117773, NM(102), SITE(78833)); Value world_53878 = get(t117773, NM(101), SITE(78834)); Value s2_53879 = get(t117773, NM(64), SITE(78835)); Value st4_53880 = get(t117773, NM(103), SITE(78836)); Value sky2_53881 = get(t117773, NM(295), SITE(78837)); Value wind_53882 = ({ const Value t117774 = get(here3_53877, NM(293), SITE(78838)); !t117774.none() ? t117774 : Value(4.0); }); Value stay_53883 = get(st4_53880, NM(894), SITE(78839));
if (truthy(stay_53883)) {
{
Value go4_53886 = ({ const Value t117775[] = {Value(({ Value t117777 = get(stay_53883, NM(919), SITE(78840)); (num(t117777) - num(({ const Value t117776 = get(self, NM(919), SITE(78841)); !t117776.none() ? t117776 : get(stay_53883, NM(919), SITE(78842)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t117775, uint32_t(3)); });
(void)({ const Value t117778 = get(stay_53883, NM(919), SITE(78843)); set(self, NM(919), t117778, SITE(78844)); t117778; });
(void)({ const Value t117783 = listed({Value(({ Value t117780 = ({ const Value t117779[] = {Value((3.0 + (num(wind_53882) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp_25, undefined, t117779, uint32_t(3)); }); (num(t117780) * (truthy(double(i32(num(get(self, NM(86), SITE(78845)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t117781[] = {Value((num(({ const Value t117782 = get(here3_53877, NM(245), SITE(78846)); truthy(t117782) ? t117782 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t117781, uint32_t(3)); })}); set(self, NM(1237), t117783, SITE(78847)); t117783; });
(void)({ const Value t117784 = get(self, NM(1173), SITE(78848)); const Value t117785 = Value(0.0); const Value t117786 = element(t117784, t117785); const Value t117787 = add(t117786, Value((num(go4_53886) * num(element(get(self, NM(1237), SITE(78849)), 0.0))))); put(t117784, t117785, t117787); t117787; });
(void)({ const Value t117788 = get(self, NM(1173), SITE(78850)); const Value t117789 = Value(1.0); const Value t117790 = element(t117788, t117789); const Value t117791 = add(t117790, Value((num(go4_53886) * num(({ const Value t117792[] = {Value((9.0 + (num(wind_53882) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_25, undefined, t117792, uint32_t(3)); }))))); put(t117788, t117789, t117791); t117791; });
(void)({ const Value t117793 = get(self, NM(1173), SITE(78851)); const Value t117794 = Value(2.0); const Value t117795 = element(t117793, t117794); const Value t117796 = add(t117795, Value((num(go4_53886) * num(({ const Value t117797[] = {Value((num(({ const Value t117798 = get(here3_53877, NM(245), SITE(78852)); truthy(t117798) ? t117798 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t117797, uint32_t(3)); }))))); put(t117793, t117794, t117796); t117796; });
}
} else {
(void)({ const Value t117799 = get(self, NM(1173), SITE(78853)); const Value t117800 = Value(0.0); const Value t117801 = element(t117799, t117800); const Value t117802 = add(t117801, Value((num(dt_53876) * num(({ const Value t117803[] = {Value((num(({ const Value t117804 = get(here3_53877, NM(245), SITE(78854)); truthy(t117804) ? t117804 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t117803, uint32_t(3)); }))))); put(t117799, t117800, t117802); t117802; });
}
if (!truthy(stay_53883)) {
(void)({ const Value t117805 = get(self, NM(1173), SITE(78855)); const Value t117806 = Value(1.0); const Value t117807 = element(t117805, t117806); const Value t117808 = add(t117807, Value((num(dt_53876) * num(({ const Value t117809[] = {Value((9.0 + (num(wind_53882) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_25, undefined, t117809, uint32_t(3)); }))))); put(t117805, t117806, t117808); t117808; });
}
Value W8_53884 = get(world_53878, NM(389), SITE(78856)); Value kind3_53885 = ({ const Value t117813 = ({ Value t117811; t117811 = ({ const Value t117812 = W8_53884; if (t117812.none()) goto L117810; get(t117812, NM(9), SITE(78857)); }); L117810: t117811; }); truthy(t117813) ? t117813 : TX(26); });
(void)({ const Value t117817 = ({ Value t117816 = made(SHAPE(1447), {get(get(world_53878, NM(63), SITE(78858)), NM(1), SITE(78859)), made(SHAPE(1448), {Value(function(w8558, "blend_", 1, {world_53878, s2_53879}, 2))}), get(world_53878, NM(86), SITE(78860)), s2_53879, get(st4_53880, NM(104), SITE(78861)), get(world_53878, NM(327), SITE(78862)), get(world_53878, NM(373), SITE(78863)), Value(({ Value t117814 = get(get(sky2_53881, NM(230), SITE(78864)), NM(298), SITE(78865)); (num(t117814) / G.RAD4_1256); }))}); f1670(here3_53877, t117816, ({ const Value t117815 = get(self, NM(69), SITE(78866)); truthy(t117815) ? t117815 : Value(object()); })); }); set(self, NM(69), t117817, SITE(78867)); t117817; });
(void)({ const Value t117818 = self; ({ const Value t117819[] = {kind3_53885, W8_53884, dt_53876, here3_53877}; invoke(t117818, NM(2701), SITE(78868), t117819, uint32_t(4)); }); });
if (truthy(get(st4_53880, NM(2702), SITE(78869)))) {
{
for (Keys t117820(get(get(self, NM(69), SITE(78870)), NM(75), SITE(78871))); t117820.next();) { Value k_53889 = t117820.now();
(void)({ const double t117821 = 0.0; put(get(get(self, NM(69), SITE(78872)), NM(75), SITE(78873)), k_53889, Value(t117821)); t117821; });
}
(void)({ Value t117826 = get(self, NM(69), SITE(78878)); ({ const double t117825 = ({ Value t117824 = get(self, NM(69), SITE(78876)); ({ const double t117823 = ({ const double t117822 = 0.0; set(get(self, NM(69), SITE(78874)), NM(1165), Value(t117822), SITE(78875)); t117822; }); set(t117824, NM(278), Value(t117823), SITE(78877)); t117823; }); }); set(t117826, NM(1128), Value(t117825), SITE(78879)); t117825; }); });
for (Keys t117827(get(st4_53880, NM(2702), SITE(78880))); t117827.next();) { Value k_53890 = t117827.now();
if (isIn(k_53890, get(self, NM(69), SITE(78881)))) {
(void)({ Value t117829 = get(self, NM(69), SITE(78883)); ({ const Value t117828 = element(get(st4_53880, NM(2702), SITE(78882)), k_53890); put(t117829, k_53890, t117828); t117828; }); });
} else {
(void)({ Value t117831 = get(get(self, NM(69), SITE(78885)), NM(75), SITE(78886)); ({ const Value t117830 = element(get(st4_53880, NM(2702), SITE(78884)), k_53890); put(t117831, k_53890, t117830); t117830; }); });
}
}
}
}
return undefined;
}
// function 47306
Value w8712(const Call& c) { (void)c;     Value p_54750 = c[0]; 
return ({ const Value t120731 = ({ const Value t120729 = p_54750; ({ const Value t120730[] = {TX(25)}; invoke(t120729, NM(45), SITE(81467), t120730, uint32_t(1)); }); }); ({ const Value t120732[] = {Value(function(w8713, "", 1, {}, 2))}; invoke(t120731, NM(41), SITE(81468), t120732, uint32_t(1)); }); });
}
// sunk 47567
Value w8733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54988 = c[0]; Value A3_54989 = c[1]; 
const Value t121158 = K_54988; needObject(t121158); Value c2_54990 = get(t121158, NM(110), SITE(81803)); Value css11_54991 = get(t121158, NM(198), SITE(81804)); Value mixc14_54992 = get(t121158, NM(199), SITE(81805)); Value L2_54993 = get(t121158, NM(154), SITE(81806)); Value PX_54994 = get(t121158, NM(268), SITE(81807)); Value PY_54995 = get(t121158, NM(269), SITE(81808)); Value WHITE30_54996 = get(t121158, NM(1004), SITE(81809)); Value time_54997 = get(t121158, NM(105), SITE(81810));
for (Walk t121159(({ const Value t121160 = get(self, NM(2402), SITE(81811)); truthy(t121160) ? t121160 : Value(array()); })); t121159.next();) { Value q2_54998 = t121159.now();
{
if (((({ Value t121162 = ({ Value t121161 = get(K_54988, NM(825), SITE(81812)); add(t121161, get(A3_54989, NM(11), SITE(81813))); }); less(t121162, get(q2_54998, NM(80), SITE(81814)), 0); }) || ({ double t121164 = ({ Value t121163 = get(K_54988, NM(825), SITE(81815)); (num(t121163) - num(get(A3_54989, NM(11), SITE(81816)))); }); less(Value(t121164), get(q2_54998, NM(484), SITE(81817)), 1); })) || (({ Value t121167 = get(q2_54998, NM(38), SITE(81818)); (num(t121167) - num(({ const Value t121165 = get(self, NM(30), SITE(81819)); ({ const Value t121166[] = {get(K_54988, NM(825), SITE(81820))}; invoke(t121165, NM(344), SITE(81821), t121166, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_54999 = (num(get(A3_54989, NM(1384), SITE(81822))) - 1.0); Value y02_55000 = ({ const Value t121168[] = {get(q2_54998, NM(38), SITE(81823)), Value(z_54999)}; call(PY_54995, undefined, t121168, uint32_t(2)); }); Value y12_55001 = ({ const Value t121169[] = {get(q2_54998, NM(38), SITE(81824)), Value(24.5)}; call(PY_54995, undefined, t121169, uint32_t(2)); }); Value g_55002 = ({ const Value t121170 = c2_54990; ({ const Value t121171[] = {Value(0.0), y02_55000, Value(0.0), y12_55001}; invoke(t121170, NM(233), SITE(81825), t121171, uint32_t(4)); }); }); Value mud_55003 = ({ const Value t121172[] = {({ const Value t121173 = L2_54993; ({ const Value t121174[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t121173, NM(237), SITE(81826), t121174, uint32_t(1)); }); }), get(L2_54993, NM(246), SITE(81827)), Value(0.42)}; call(mixc14_54992, undefined, t121172, uint32_t(3)); }); double a2_55004 = ({ Value t121175 = get(K_54988, NM(99), SITE(81828)); Jmax(num(t121175), num(get(q2_54998, NM(80), SITE(81829)))); }); double b_55005 = ({ Value t121176 = get(K_54988, NM(100), SITE(81830)); Jmin(num(t121176), num(get(q2_54998, NM(484), SITE(81831)))); });
(void)({ const Value t121177 = g_55002; ({ const Value t121178[] = {Value(0.0), ({ const Value t121179[] = {mud_55003, Value(0.92)}; call(css11_54991, undefined, t121179, uint32_t(2)); })}; invoke(t121177, NM(234), SITE(81832), t121178, uint32_t(2)); }); });
(void)({ const Value t121180 = g_55002; ({ const Value t121181[] = {Value(1.0), ({ const Value t121182[] = {mud_55003, Value(0.0)}; call(css11_54991, undefined, t121182, uint32_t(2)); })}; invoke(t121180, NM(234), SITE(81833), t121181, uint32_t(2)); }); });
(void)({ const Value t121183 = g_55002; set(c2_54990, NM(49), t121183, SITE(81834)); t121183; });
(void)({ const Value t121184 = c2_54990; invoke(t121184, NM(141), SITE(81835), nullptr, uint32_t(0)); });
(void)({ const Value t121185 = c2_54990; ({ const Value t121186[] = {({ const Value t121187[] = {Value(a2_55004), Value(z_54999)}; call(PX_54994, undefined, t121187, uint32_t(2)); }), ({ const Value t121188[] = {get(q2_54998, NM(38), SITE(81836)), Value(z_54999)}; call(PY_54995, undefined, t121188, uint32_t(2)); })}; invoke(t121185, NM(148), SITE(81837), t121186, uint32_t(2)); }); });
for (Walk t121189(((b_55005 > a2_55004) ? ({ const Value t121190 = K_54988; ({ const Value t121191[] = {Value(a2_55004), Value(b_55005), Value(1.2)}; invoke(t121190, NM(345), SITE(81838), t121191, uint32_t(3)); }); }) : Value(array()))); t121189.next();) { Value X2_55009 = t121189.now();
{
(void)({ const Value t121192 = c2_54990; ({ const Value t121193[] = {({ const Value t121194[] = {X2_55009, Value(z_54999)}; call(PX_54994, undefined, t121194, uint32_t(2)); }), add(y02_55000, Value((0.7 * std::sin(({ double t121195 = (num(X2_55009) * 1.3); (t121195 + (num(time_54997) * 3.0)); })))))}; invoke(t121192, NM(147), SITE(81839), t121193, uint32_t(2)); }); });
}
}
(void)({ const Value t121196 = c2_54990; ({ const Value t121197[] = {({ const Value t121198[] = {Value(b_55005), Value(24.5)}; call(PX_54994, undefined, t121198, uint32_t(2)); }), y12_55001}; invoke(t121196, NM(147), SITE(81840), t121197, uint32_t(2)); }); });
(void)({ const Value t121199 = c2_54990; ({ const Value t121200[] = {({ const Value t121201[] = {Value(a2_55004), Value(24.5)}; call(PX_54994, undefined, t121201, uint32_t(2)); }), y12_55001}; invoke(t121199, NM(147), SITE(81841), t121200, uint32_t(2)); }); });
(void)({ const Value t121202 = c2_54990; invoke(t121202, NM(146), SITE(81842), nullptr, uint32_t(0)); });
(void)({ const Value t121203 = c2_54990; invoke(t121203, NM(143), SITE(81843), nullptr, uint32_t(0)); });
(void)({ const Value t121206 = ({ const Value t121204[] = {({ const Value t121205[] = {get(L2_54993, NM(246), SITE(81844)), WHITE30_54996, Value(0.5)}; call(mixc14_54992, undefined, t121205, uint32_t(3)); }), Value(0.5)}; call(css11_54991, undefined, t121204, uint32_t(2)); }); set(c2_54990, NM(140), t121206, SITE(81845)); t121206; });
(void)({ const double t121207 = 0.9; set(c2_54990, NM(144), Value(t121207), SITE(81846)); t121207; });
(void)({ const Value t121208 = c2_54990; invoke(t121208, NM(141), SITE(81847), nullptr, uint32_t(0)); });
Value m3_55006 = get(A3_54989, NM(825), SITE(81848)); Value v_55007 = ({ const Value t121209[] = {Value((num(get(K_54988, NM(150), SITE(81849))) / 12.0))}; call(G.clamp_25, undefined, t121209, uint32_t(1)); }); Value X_55008 = ({ Value t121210 = get(A3_54989, NM(1168), SITE(81850)); add(t121210, Value(((num(get(A3_54989, NM(11), SITE(81851))) * 0.5) * num(m3_55006)))); });
(void)({ const Value t121211 = c2_54990; ({ const Value t121212[] = {add(X_55008, Value((((6.0 * num(v_55007)) * num(m3_55006)) * 0.3))), Value((num(y02_55000) - 1.0))}; invoke(t121211, NM(148), SITE(81852), t121212, uint32_t(2)); }); });
(void)({ const Value t121213 = c2_54990; ({ const Value t121214[] = {X_55008, add(y02_55000, Value(1.0)), Value((num(X_55008) - ((num(get(A3_54989, NM(11), SITE(81853))) * num(m3_55006)) * 1.1))), ({ Value t121215 = add(y02_55000, Value(3.0)); add(t121215, Value((5.0 * num(v_55007)))); })}; invoke(t121213, NM(329), SITE(81854), t121214, uint32_t(4)); }); });
(void)({ const Value t121216 = c2_54990; invoke(t121216, NM(145), SITE(81855), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// more 47780
Value w8750(const Call& c) { (void)c;   const Value box10_55184 = c.fn->held_()[0]; const Value f3_55185 = c.fn->held_()[1]; const double E2_55190 = num(c.fn->held_()[2]);  Value z_55205 = c[0]; 
return Value(({ double t121539 = ({ double t121537 = f8746(z_55205, box10_55184, E2_55190, f3_55185); (t121537 * f8747(z_55205, box10_55184, E2_55190, f3_55185)); }); (t121539 / ({ double t121538 = (((num(get(box10_55184, NM(30), SITE(82193))) * num(z_55205)) / num(f3_55185)) + 6.0); (t121538 * (((num(get(box10_55184, NM(167), SITE(82194))) * num(z_55205)) / num(f3_55185)) + 4.0)); })); }));
}
// mix5 47995
Value w8759(const Call& c) { (void)c;     Value a2_55497 = c[0]; Value b_55498 = c[1]; Value u_55499 = c[2]; 
return add(a2_55497, Value(((num(b_55498) - num(a2_55497)) * num(u_55499))));
}
// extinguisher 48678
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value p_55782 = c[0]; Value t122717 = c[1]; if (t122717.undef()) t122717 = Value(object()); Value s2_55783 = t122717; 
(void)({ const Value t122718 = p_55782; ({ const Value t122719[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3429), Value(1.0), Value(0.035)}; invoke(t122718, NM(108), SITE(82934), t122719, uint32_t(7)); }); });
(void)({ const Value t122720 = p_55782; ({ const Value t122721[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1341}; invoke(t122720, NM(108), SITE(82935), t122721, uint32_t(5)); }); });
(void)({ const Value t122722 = p_55782; ({ const Value t122723[] = {TX(6582), Value(0.0), G.BLACK5_1341, Value(0.018)}; invoke(t122722, NM(766), SITE(82936), t122723, uint32_t(4)); }); });
(void)({ const Value t122724 = p_55782; ({ const Value t122725[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2406), Value(0.7)}; invoke(t122724, NM(108), SITE(82937), t122725, uint32_t(6)); }); });
(void)({ const Value t122726 = p_55782; ({ const Value t122727[] = {({ const Value t122728 = get(s2_55783, NM(60), SITE(82938)); truthy(t122728) ? t122728 : TX(6583); }), Value(0.078), Value(0.225), Value(0.02), TX(3569), TX(34), Value(600.0)}; invoke(t122726, NM(104), SITE(82939), t122727, uint32_t(7)); }); });
(void)({ const Value t122729 = p_55782; ({ const Value t122730[] = {({ const Value t122731 = get(s2_55783, NM(374), SITE(82940)); truthy(t122731) ? t122731 : TX(6584); }), Value(0.078), Value(0.18), Value(0.036), G.RED4_1342}; invoke(t122729, NM(104), SITE(82941), t122730, uint32_t(5)); }); });
return undefined;
}
// halfOf2 51018
Value w8993(const Call& c) { (void)c;     Value sky2_56392 = c[0]; 
return Value((-std::sin(num(get(get(sky2_56392, NM(230), SITE(83681)), NM(1602), SITE(83682))))));
}
// function 56079
Value w9085(const Call& c) { (void)c;     const Value t125095 = listOf(c[0]); Value x_56939 = element(t125095, 0.0); Value y_56940 = element(t125095, 1.0); 
return listed({x_56939, y_56940});
}
// lakeferry 56173
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value K_56989 = c[0]; Value i_56990 = c[1]; Value T4_56991 = c[2]; 
for (Walk t125229(listed({Value(0.0), Value(1.0)})); t125229.next();) { Value e_56992 = t125229.now();
{
(void)({ const Value t125230 = get(K_56989, NM(110), SITE(84462)); invoke(t125230, NM(54), SITE(84463), nullptr, uint32_t(0)); });
Value A3_56993 = ({ const Value t125231[] = {K_56989, i_56990, ({ Obj* t125232 = object(2); copyInto(t125232, T4_56991); t125232->put(NM(108), Value(function(w9092, "r", 1, {T4_56991, e_56992}, 2))); Value{t125232}; }), Value((truthy(e_56992) ? 5.0 : 5.4)), Value(680.0), Value(({ double t125233 = Jmax(150.0, num(get(i_56990, NM(88), SITE(84464)))); (t125233 + (num(e_56992) * 34.0)); }))}; call(G.afloat2_1610, undefined, t125231, uint32_t(6)); });
if (truthy(A3_56993)) {
{
Value P14_56995 = ({ Value t125235 = get(A3_56993, NM(809), SITE(84465)); f92(K_56989, t125235, made(SHAPE(177), {Value(({ Value t125234 = get(A3_56993, NM(96), SITE(84466)); (num(t125234) * (truthy(e_56992) ? (-1.0) : 1.0)); }))})); }); Value w_56996 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_56992)) {
{
(void)({ const Value t125236 = P14_56995; ({ const Value t125237[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t125236, NM(211), SITE(84467), t125237, uint32_t(2)); }); });
(void)({ const Value t125238 = P14_56995; ({ const Value t125239[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t125238, NM(213), SITE(84468), t125239, uint32_t(3)); }); });
(void)({ const Value t125240 = P14_56995; ({ const Value t125241[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_56996}; invoke(t125240, NM(211), SITE(84469), t125241, uint32_t(2)); }); });
(void)({ const Value t125242 = P14_56995; ({ const Value t125243[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_56990, NM(86), SITE(84470)), Value(4.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t125242, NM(222), SITE(84471), t125243, uint32_t(10)); }); });
(void)({ const Value t125244 = get(K_56989, NM(110), SITE(84472)); invoke(t125244, NM(61), SITE(84473), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t125245[] = {K_56989, P14_56995, Value((-26.0)), Value(40.0)}; call(G.wake3_1611, undefined, t125245, uint32_t(4)); });
(void)({ const Value t125246 = P14_56995; ({ const Value t125247[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_56996}; invoke(t125246, NM(211), SITE(84474), t125247, uint32_t(2)); }); });
(void)({ const Value t125248 = P14_56995; ({ const Value t125249[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_56993, NM(200), SITE(84475))))))}; invoke(t125248, NM(213), SITE(84476), t125249, uint32_t(3)); }); });
(void)({ const Value t125250 = P14_56995; ({ const Value t125251[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_56996}; invoke(t125250, NM(212), SITE(84477), t125251, uint32_t(5)); }); });
(void)({ const Value t125252 = P14_56995; ({ const Value t125253[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_56990, NM(86), SITE(84478)), made(SHAPE(423), {Value(1.0)})}; invoke(t125252, NM(222), SITE(84479), t125253, uint32_t(10)); }); });
(void)({ const Value t125254 = P14_56995; ({ const Value t125255[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_56996}; invoke(t125254, NM(212), SITE(84480), t125255, uint32_t(5)); }); });
(void)({ const Value t125256 = P14_56995; ({ const Value t125257[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_56990, NM(86), SITE(84481)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t125256, NM(222), SITE(84482), t125257, uint32_t(10)); }); });
(void)({ const Value t125258 = P14_56995; ({ const Value t125259[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_56996}; invoke(t125258, NM(211), SITE(84483), t125259, uint32_t(2)); }); });
(void)({ const Value t125260 = P14_56995; ({ const Value t125261[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t125260, NM(212), SITE(84484), t125261, uint32_t(5)); }); });
(void)({ const Value t125262 = P14_56995; ({ const Value t125263[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_56995, NM(205), SITE(84485)), Value(0.9)}; invoke(t125262, NM(213), SITE(84486), t125263, uint32_t(3)); }); });
if ((less(get(get(K_56989, NM(154), SITE(84487)), NM(328), SITE(84488)), Value((-2.0)), 1) && less(get(get(K_56989, NM(102), SITE(84489)), NM(83), SITE(84490)), Value(0.2), 0))) {
{ double q2_56997 = 0.0;
for (; (q2_56997 < 8.0); (q2_56997 = (q2_56997 + 1.0))) {
(void)({ const Value t125265 = P14_56995; ({ const Value t125266[] = {Value(((-16.0) + (q2_56997 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t125267 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t125267, Jmod(q2_56997, 3.0)); }), Value(false)}; invoke(t125265, NM(212), SITE(84491), t125266, uint32_t(6)); }); });
} }
}
(void)({ const Value t125268[] = {K_56989, P14_56995, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_286, undefined, t125268, uint32_t(5)); });
}
}
(void)({ const Value t125269 = get(K_56989, NM(110), SITE(84492)); invoke(t125269, NM(61), SITE(84493), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56508
Value w9116(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_57198 = c.fn->held_()[0]; const Value i_57193 = c.fn->held_()[1]; const Value ups_57197 = c.fn->held_()[2];  const Value t125901 = listOf(c[0]); Value a2_57200 = element(t125901, 0.0); Value b_57201 = element(t125901, 1.0); Value e_57202 = c[1]; 
(void)({ const Value t125902 = hill2_57198; ({ const Value t125903[] = {listed({a2_57200, add(b_57201, Value((6.0 * (num(({ const Value t125904[] = {get(i_57193, NM(86), SITE(84870)), add(Value(30.0), e_57202)}; call(G.hash_29, undefined, t125904, uint32_t(2)); })) - 0.5))))})}; invoke(t125902, NM(5), SITE(84871), t125903, uint32_t(1)); }); });
Value n3_57203 = element(ups_57197, add(e_57202, Value(1.0)));
if (truthy(n3_57203)) {
for (Walk t125905(listed({Value(0.33), Value(0.67)})); t125905.next();) { Value u_57204 = t125905.now();
(void)({ const Value t125906 = hill2_57198; ({ const Value t125907[] = {listed({({ const Value t125908[] = {a2_57200, element(n3_57203, 0.0), u_57204}; call(G.mix_26, undefined, t125908, uint32_t(3)); }), ({ Value t125912 = ({ const Value t125909[] = {b_57201, element(n3_57203, 1.0), u_57204}; call(G.mix_26, undefined, t125909, uint32_t(3)); }); add(t125912, Value(({ double t125911 = (less(e_57202, Value(3.0), 1) ? 16.0 : 5.0); (t125911 * (num(({ const Value t125910[] = {get(i_57193, NM(86), SITE(84872)), add(Value(50.0), e_57202), Value(double(i32((num(u_57204) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t125910, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t125906, NM(5), SITE(84873), t125907, uint32_t(1)); }); });
}
}
return undefined;
}
// at14 57360
Value f9223(double X_57779, Value K_57718) { 
return ({ const Value t127341 = get(K_57718, NM(101), SITE(85771)); ({ const Value t127342[] = {Value(X_57779), Value(function(w9224, "", 1, {}, 2))}; invoke(t127341, NM(274), SITE(85772), t127342, uint32_t(2)); }); });
}
// snowcat 58295
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value K_58167 = c[0]; Value q2_58168 = c[1]; Value T4_58169 = c[2]; 
if (!truthy(({ const Value t128118[] = {K_58167}; call(G.snowy3_1696, undefined, t128118, uint32_t(1)); }))) {
return undefined;
}
Value g_58170 = (less(get(get(K_58167, NM(154), SITE(86290)), NM(328), SITE(86291)), Value((-1.0)), 0) ? ({ const Value t128119[] = {K_58167, Value(50.0), Value(2.4), Value((num(({ const Value t128120 = T4_58169; ({ const Value t128121[] = {Value(1.0)}; invoke(t128120, NM(108), SITE(86289), t128121, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t128119, uint32_t(4)); }) : made(SHAPE(1515), {Value(0.0), Value(1.0)})); const Value t128125 = listOf(({ const Value t128122 = T4_58169; ({ const Value t128123[] = {({ Value t128124 = get(q2_58168, NM(64), SITE(86292)); add(t128124, get(g_58170, NM(0), SITE(86293))); })}; invoke(t128122, NM(6), SITE(86294), t128123, uint32_t(1)); }); })); Value x_58171 = element(t128125, 0.0); Value y_58172 = element(t128125, 1.0); Value P14_58173 = ({ Value t128127 = ({ Obj* t128126 = object(3); copyInto(t128126, T4_58169); t128126->put(NM(0), x_58171); t128126->put(NM(33), y_58172); Value{t128126}; }); f92(K_58167, t128127, made(SHAPE(177), {get(g_58170, NM(96), SITE(86295))})); });
(void)({ const Value t128128 = P14_58173; ({ const Value t128129[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t128128, NM(211), SITE(86296), t128129, uint32_t(2)); }); });
(void)({ const Value t128130 = P14_58173; ({ const Value t128131[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t128130, NM(212), SITE(86297), t128131, uint32_t(5)); }); });
(void)({ const Value t128132 = P14_58173; ({ const Value t128133[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t128134 = K_58167; ({ const Value t128135[] = {({ const Value t128136 = K_58167; ({ const Value t128137[] = {({ const Value t128138 = get(K_58167, NM(154), SITE(86298)); ({ const Value t128139[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t128138, NM(237), SITE(86299), t128139, uint32_t(1)); }); }), G.WARM3_275, Value((0.4 * num(get(get(K_58167, NM(154), SITE(86300)), NM(189), SITE(86301)))))}; invoke(t128136, NM(199), SITE(86302), t128137, uint32_t(3)); }); })}; invoke(t128134, NM(198), SITE(86303), t128135, uint32_t(1)); }); })}; invoke(t128132, NM(211), SITE(86304), t128133, uint32_t(2)); }); });
(void)({ const Value t128140 = P14_58173; ({ const Value t128141[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_58173, NM(200), SITE(86305))))))}; invoke(t128140, NM(213), SITE(86306), t128141, uint32_t(3)); }); });
(void)({ const Value t128142 = P14_58173; ({ const Value t128143[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t128142, NM(211), SITE(86307), t128143, uint32_t(2)); }); });
(void)({ const Value t128144 = P14_58173; ({ const Value t128145[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t128144, NM(212), SITE(86308), t128145, uint32_t(5)); }); });
(void)({ const Value t128146 = P14_58173; ({ const Value t128147[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t128146, NM(225), SITE(86309), t128147, uint32_t(6)); }); });
(void)({ const Value t128148 = P14_58173; ({ const Value t128149[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t128148, NM(227), SITE(86310), t128149, uint32_t(6)); }); });
return undefined;
}
// yucca 58903
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58415 = c[0]; 
Value m3_58416 = Value(array());
{ double i_58417 = 0.0;
for (; (i_58417 < 13.0); (i_58417 = (i_58417 + 1.0))) {
{
double a2_58418 = ((-1.35) + ((2.7 * i_58417) / 12.0)); double L2_58419 = (0.5 + (0.16 * num(({ const Value t128587[] = {s2_58415, Value(i_58417)}; call(G.hash_29, undefined, t128587, uint32_t(2)); }))));
(void)({ const Value t128588 = m3_58416; ({ const Value t128589[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_58418) * L2_58419)), Value((0.06 + (std::cos(a2_58418) * L2_58419)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t128588, NM(5), SITE(86550), t128589, uint32_t(1)); }); });
}
} }
if (less(({ const Value t128590[] = {s2_58415, Value(40.0)}; call(G.hash_29, undefined, t128590, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t128591 = m3_58416; ({ const Value t128592[] = {({ const Value t128593[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1738, undefined, t128593, uint32_t(6)); })}; invoke(t128591, NM(5), SITE(86551), t128592, uint32_t(1)); }); });
(void)({ const Value t128594 = m3_58416; ({ const Value t128595[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t128594, NM(5), SITE(86552), t128595, uint32_t(1)); }); });
}
}
return ({ const Value t128596[] = {m3_58416}; call(G.many_1736, undefined, t128596, uint32_t(1)); });
}
// drivein 59738
Value w9426(const Call& c) { Globals& G = *now_; (void)c;     Value K_58703 = c[0]; Value i_58704 = c[1]; Value T4_58705 = c[2]; 
const Value t129527 = T4_58705; needObject(t129527); Value r_58706 = get(t129527, NM(108), SITE(87072)); const Value t129528 = K_58703; needObject(t129528); Value c2_58707 = get(t129528, NM(110), SITE(87073)); Value css11_58708 = get(t129528, NM(198), SITE(87074)); Value L2_58709 = get(t129528, NM(154), SITE(87075)); Value time_58710 = get(t129528, NM(105), SITE(87076)); Value P14_58711 = ({ const Value t129529[] = {K_58703, get(T4_58705, NM(90), SITE(87077)), add(get(T4_58705, NM(33), SITE(87078)), Value(1.0)), get(T4_58705, NM(200), SITE(87079)), get(T4_58705, NM(204), SITE(87080))}; call(G.pen4_1730, undefined, t129529, uint32_t(5)); }); double W8_58712 = 24.0; double H6_58713 = 11.0; double b_58714 = 5.0; double on13_58715 = ({ Value t129531 = ({ const Value t129530[] = {get(L2_58709, NM(189), SITE(87081)), Value(0.5), Value(0.8)}; call(G.ease_28, undefined, t129530, uint32_t(3)); }); (num(t129531) * (less(get(get(K_58703, NM(102), SITE(87082)), NM(83), SITE(87083)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t129532 = 0.9; set(c2_58707, NM(144), Value(t129532), SITE(87084)); t129532; });
(void)({ const Value t129533 = P14_58711; ({ const Value t129534[] = {({ const Value t129537 = ({ const Value t129535 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t129536[] = {Value(function(w9427, "", 1, {Value(b_58714)}, 2))}; invoke(t129535, NM(41), SITE(87085), t129536, uint32_t(1)); }); }); ({ const Value t129538[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_58714)})}), listed({listed({Value(5.0), Value(b_58714)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t129537, NM(366), SITE(87086), t129538, uint32_t(1)); }); }), get(T4_58705, NM(204), SITE(87087)), Value(1.0)}; invoke(t129533, NM(213), SITE(87088), t129534, uint32_t(3)); }); });
(void)({ const Value t129539 = P14_58711; ({ const Value t129540[] = {Value(((-W8_58712) / 2.0)), Value(b_58714), Value(W8_58712), Value(H6_58713), (truthy(on13_58715) ? ({ const Value t129541[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css11_58708, undefined, t129541, uint32_t(1)); }) : ({ const Value t129542 = T4_58705; ({ const Value t129543[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t129542, NM(206), SITE(87089), t129543, uint32_t(1)); }); }))}; invoke(t129539, NM(212), SITE(87090), t129540, uint32_t(5)); }); });
if ((on13_58715 > 0.05)) {
{
(void)({ const Value t129544 = c2_58707; invoke(t129544, NM(54), SITE(87091), nullptr, uint32_t(0)); });
(void)({ const Value t129545 = c2_58707; invoke(t129545, NM(141), SITE(87092), nullptr, uint32_t(0)); });
(void)({ const Value t129546 = c2_58707; ({ const Value t129547[] = {add(({ const Value t129548 = P14_58711; ({ const Value t129549[] = {Value(((-W8_58712) / 2.0))}; invoke(t129548, NM(90), SITE(87093), t129549, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t129550 = P14_58711; ({ const Value t129551[] = {Value((b_58714 + H6_58713))}; invoke(t129550, NM(207), SITE(87094), t129551, uint32_t(1)); }); }), Value(1.0)), Value(((W8_58712 * num(get(T4_58705, NM(200), SITE(87095)))) - 2.0)), Value(((H6_58713 * num(get(T4_58705, NM(200), SITE(87096)))) - 2.0))}; invoke(t129546, NM(235), SITE(87097), t129547, uint32_t(4)); }); });
(void)({ const Value t129552 = c2_58707; invoke(t129552, NM(262), SITE(87098), nullptr, uint32_t(0)); });
Value n3_58717 = ({ double t129553 = std::floor((num(time_58710) / 7.0)); add(Value(t129553), get(i_58704, NM(86), SITE(87099))); }); double k_58718 = Jmod(num(n3_58717), 4.0); double u_58719 = Jmod((num(time_58710) / 7.0), 1.0); Value g_58720 = ({ const Value t129554 = c2_58707; ({ const Value t129555[] = {Value(0.0), ({ const Value t129556 = P14_58711; ({ const Value t129557[] = {Value((b_58714 + H6_58713))}; invoke(t129556, NM(207), SITE(87100), t129557, uint32_t(1)); }); }), Value(0.0), ({ const Value t129558 = P14_58711; ({ const Value t129559[] = {Value(b_58714)}; invoke(t129558, NM(207), SITE(87101), t129559, uint32_t(1)); }); })}; invoke(t129554, NM(233), SITE(87102), t129555, uint32_t(4)); }); }); Value col_58721 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_58718);
(void)({ const Value t129560 = g_58720; ({ const Value t129561[] = {Value(0.0), ({ const Value t129562[] = {element(col_58721, 0.0), Value(on13_58715)}; call(css11_58708, undefined, t129562, uint32_t(2)); })}; invoke(t129560, NM(234), SITE(87103), t129561, uint32_t(2)); }); });
(void)({ const Value t129563 = g_58720; ({ const Value t129564[] = {Value(1.0), ({ const Value t129565[] = {element(col_58721, 1.0), Value(on13_58715)}; call(css11_58708, undefined, t129565, uint32_t(2)); })}; invoke(t129563, NM(234), SITE(87104), t129564, uint32_t(2)); }); });
(void)({ const Value t129566 = g_58720; set(c2_58707, NM(49), t129566, SITE(87105)); t129566; });
(void)({ const Value t129567 = c2_58707; ({ const Value t129568[] = {({ const Value t129569 = P14_58711; ({ const Value t129570[] = {Value((-12.0))}; invoke(t129569, NM(90), SITE(87106), t129570, uint32_t(1)); }); }), ({ const Value t129571 = P14_58711; ({ const Value t129572[] = {Value((b_58714 + H6_58713))}; invoke(t129571, NM(207), SITE(87107), t129572, uint32_t(1)); }); }), Value((W8_58712 * num(get(T4_58705, NM(200), SITE(87108))))), Value((H6_58713 * num(get(T4_58705, NM(200), SITE(87109)))))}; invoke(t129567, NM(243), SITE(87110), t129568, uint32_t(4)); }); });
Value B12_58722 = ({ const Value t129573[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css11_58708, undefined, t129573, uint32_t(2)); });
if ((k_58718 == 0.0)) {
{
(void)({ const Value t129574 = P14_58711; ({ const Value t129575[] = {listed({listed({Value((-12.0)), Value(b_58714)}), listed({Value((-12.0)), Value((b_58714 + 3.0))}), listed({Value((-6.0)), Value((b_58714 + 5.5))}), listed({Value((-3.0)), Value((b_58714 + 3.0))}), listed({Value(2.0), Value((b_58714 + 6.4))}), listed({Value(6.0), Value((b_58714 + 3.0))}), listed({Value(12.0), Value((b_58714 + 4.4))}), listed({Value(12.0), Value(b_58714)})}), B12_58722, Value(false)}; invoke(t129574, NM(211), SITE(87111), t129575, uint32_t(3)); }); });
(void)({ const Value t129576 = P14_58711; ({ const Value t129577[] = {Value(4.0), Value((b_58714 + 8.0)), Value(1.2), ({ const Value t129578[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_58715)}; call(css11_58708, undefined, t129578, uint32_t(2)); })}; invoke(t129576, NM(215), SITE(87112), t129577, uint32_t(4)); }); });
}
} else {
if ((k_58718 == 1.0)) {
{
(void)({ const Value t129579 = P14_58711; ({ const Value t129580[] = {Value(((-3.4) + u_58719)), Value((b_58714 + 6.0)), Value(1.7), B12_58722}; invoke(t129579, NM(215), SITE(87113), t129580, uint32_t(4)); }); });
(void)({ const Value t129581 = P14_58711; ({ const Value t129582[] = {Value((2.6 - u_58719)), Value((b_58714 + 5.6)), Value(1.6), B12_58722}; invoke(t129581, NM(215), SITE(87114), t129582, uint32_t(4)); }); });
(void)({ const Value t129583 = P14_58711; ({ const Value t129584[] = {listed({listed({Value(((-6.0) + u_58719)), Value(b_58714)}), listed({Value(((-5.0) + u_58719)), Value((b_58714 + 4.4))}), listed({Value(((-1.6) + u_58719)), Value((b_58714 + 4.4))}), listed({Value(((-1.0) + u_58719)), Value(b_58714)})}), B12_58722, Value(false)}; invoke(t129583, NM(211), SITE(87115), t129584, uint32_t(3)); }); });
(void)({ const Value t129585 = P14_58711; ({ const Value t129586[] = {listed({listed({Value((0.6 - u_58719)), Value(b_58714)}), listed({Value((1.2 - u_58719)), Value((b_58714 + 4.0))}), listed({Value((4.4 - u_58719)), Value((b_58714 + 4.0))}), listed({Value((5.4 - u_58719)), Value(b_58714)})}), B12_58722, Value(false)}; invoke(t129585, NM(211), SITE(87116), t129586, uint32_t(3)); }); });
}
} else {
if ((k_58718 == 2.0)) {
{
(void)({ const Value t129587 = B12_58722; set(c2_58707, NM(49), t129587, SITE(87117)); t129587; });
(void)({ const Value t129588 = c2_58707; ({ const Value t129589[] = {({ const Value t129590 = P14_58711; ({ const Value t129591[] = {Value((-12.0))}; invoke(t129590, NM(90), SITE(87118), t129591, uint32_t(1)); }); }), ({ const Value t129592 = P14_58711; ({ const Value t129593[] = {Value((b_58714 + 2.0))}; invoke(t129592, NM(207), SITE(87119), t129593, uint32_t(1)); }); }), Value((W8_58712 * num(get(T4_58705, NM(200), SITE(87120))))), Value((2.0 * num(get(T4_58705, NM(200), SITE(87121)))))}; invoke(t129588, NM(243), SITE(87122), t129589, uint32_t(4)); }); });
(void)({ Value t129598 = ({ const Value t129594 = P14_58711; ({ const Value t129595[] = {Value(((-9.0) + (17.0 * u_58719)))}; invoke(t129594, NM(90), SITE(87123), t129595, uint32_t(1)); }); }); Value t129599 = ({ const Value t129596 = P14_58711; ({ const Value t129597[] = {Value((b_58714 + 1.8))}; invoke(t129596, NM(207), SITE(87124), t129597, uint32_t(1)); }); }); double t129600 = (2.2 * num(get(T4_58705, NM(200), SITE(87125)))); f694(c2_58707, TX(967), t129598, t129599, Value(t129600), made(SHAPE(1526), {Value(1.0), Value((num(time_58710) * 9.0)), B12_58722, B12_58722})); });
(void)({ const Value t129601 = P14_58711; ({ const Value t129602[] = {Value(((-8.9) + (17.0 * u_58719))), Value((b_58714 + 7.4)), Value(0.6), B12_58722}; invoke(t129601, NM(215), SITE(87126), t129602, uint32_t(4)); }); });
(void)({ const Value t129603 = P14_58711; ({ const Value t129604[] = {listed({listed({Value(((-9.5) + (17.0 * u_58719))), Value((b_58714 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_58719))), Value((b_58714 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_58719))), Value((b_58714 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_58719))), Value((b_58714 + 5.0))})}), B12_58722, Value(false)}; invoke(t129603, NM(211), SITE(87127), t129604, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t129605 = P14_58711; ({ const Value t129606[] = {listed({listed({Value(((-3.0) + (2.0 * u_58719))), Value((b_58714 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_58719))), Value((b_58714 + 8.4))}), listed({Value((1.0 + (2.0 * u_58719))), Value((b_58714 + 8.4))}), listed({Value((3.0 + (2.0 * u_58719))), Value((b_58714 + 7.0))}), listed({Value((1.0 + (2.0 * u_58719))), Value((b_58714 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_58719))), Value((b_58714 + 6.4))})}), B12_58722, Value(false)}; invoke(t129605, NM(211), SITE(87128), t129606, uint32_t(3)); }); });
(void)({ const Value t129607 = P14_58711; ({ const Value t129608[] = {listed({listed({Value(((-1.0) + (2.0 * u_58719))), Value((b_58714 + 6.4))}), listed({Value((1.0 + (2.0 * u_58719))), Value((b_58714 + 6.4))}), listed({Value((3.0 + (2.0 * u_58719))), Value(b_58714)}), listed({Value(((-3.0) + (2.0 * u_58719))), Value(b_58714)})}), ({ const Value t129609[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css11_58708, undefined, t129609, uint32_t(2)); }), Value(false)}; invoke(t129607, NM(211), SITE(87129), t129608, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t129610 = c2_58707; invoke(t129610, NM(61), SITE(87130), nullptr, uint32_t(0)); });
(void)({ const Value t129611[] = {K_58703, get(T4_58705, NM(90), SITE(87131)), ({ const Value t129612 = P14_58711; ({ const Value t129613[] = {Value(b_58714)}; invoke(t129612, NM(207), SITE(87132), t129613, uint32_t(1)); }); }), Value((26.0 * num(get(T4_58705, NM(200), SITE(87133))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_58715) * (0.8 + (0.2 * num(({ const Value t129614[] = {Value(4.0), Value(1.0), Value((num(time_58710) * 5.0))}; call(G.noise_30, undefined, t129614, uint32_t(3)); }))))))}; call(G.glow_1731, undefined, t129611, uint32_t(6)); });
}
}
if ((on13_58715 > 0.3)) {
{
{ double e_58723 = 0.0;
for (; (e_58723 < 7.0); (e_58723 = (e_58723 + 1.0))) {
if (less(({ const Value t129616[] = {Value((20.0 + e_58723))}; call(r_58706, undefined, t129616, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_58724 = ({ double t129617 = (num(get(i_58704, NM(64), SITE(87134))) - 22.0); (t129617 + (e_58723 * 7.0)); });
(void)({ const Value t129618 = K_58703; ({ const Value t129619[] = {made(SHAPE(1183), {({ Value t129621 = listed({TX(1943), TX(1274), TX(2040), TX(2042), TX(6088)}); element(t129621, double(i32((num(({ const Value t129620[] = {Value((30.0 + e_58723))}; call(r_58706, undefined, t129620, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_58724), Value(((e_58723 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t129623 = listed({TX(1947), TX(1944), TX(351), TX(6925)}); element(t129623, double(i32((num(({ const Value t129622[] = {Value((40.0 + e_58723))}; call(r_58706, undefined, t129622, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_58704, NM(88), SITE(87135))) - 9.0)), Value(function(w9428, "", 1, {K_58703, i_58704}, 2))}; invoke(t129618, NM(1454), SITE(87136), t129619, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t129624 = P14_58711; ({ const Value t129625[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t129626 = T4_58705; ({ const Value t129627[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t129626, NM(206), SITE(87137), t129627, uint32_t(1)); }); })}; invoke(t129624, NM(212), SITE(87138), t129625, uint32_t(5)); }); });
(void)({ const Value t129628 = P14_58711; ({ const Value t129629[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t129630 = T4_58705; ({ const Value t129631[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t129630, NM(206), SITE(87139), t129631, uint32_t(1)); }); })}; invoke(t129628, NM(212), SITE(87140), t129629, uint32_t(5)); }); });
(void)({ const Value t129632[] = {K_58703, P14_58711, TX(6938), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_1727, NM(876), SITE(87141)), ({ const Value t129633[] = {K_58703, get(i_58704, NM(86), SITE(87142))}; call(G.flick_1734, undefined, t129633, uint32_t(2)); })}; call(G.neonText_1733, undefined, t129632, uint32_t(8)); });
return undefined;
}
// function 59812
Value w9430(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58726 = c.fn->held_()[0]; const Value i_58727 = c.fn->held_()[1];   
return ({ const Value t129706[] = {K_58726, i_58727, Value(3.0), Value((num(get(i_58727, NM(88), SITE(87181))) - 3.0)), Value(Jmod(num(get(i_58727, NM(86), SITE(87182))), 71.0)), made(SHAPE(1214), {TX(51), TX(614), Value((-1.0))})}; call(G.people2_1764, undefined, t129706, uint32_t(6)); });
}
// freight 59904
Value w9443(const Call& c) { Globals& G = *now_; (void)c;     Value K_58796 = c[0]; Value i_58797 = c[1]; Value T4_58798 = c[2]; 
const Value t129952 = K_58796; needObject(t129952); Value c2_58799 = get(t129952, NM(110), SITE(87361)); Value css11_58800 = get(t129952, NM(198), SITE(87362)); Value L2_58801 = get(t129952, NM(154), SITE(87363)); const Value t129953 = T4_58798; needObject(t129953); Value r_58802 = get(t129953, NM(108), SITE(87364)); const Value t129954 = f52(i_58797, get(K_58796, NM(105), SITE(87365))); needObject(t129954); Value X02_58803 = get(t129954, NM(0), SITE(87366)); Value dir_58804 = get(t129954, NM(96), SITE(87367)); Value n3_58805 = get(t129954, NM(97), SITE(87368)); Value span6_58806 = get(t129954, NM(151), SITE(87369)); double engines_58807 = (2.0 + double(i32((num(({ const Value t129955[] = {Value(5.0)}; call(r_58802, undefined, t129955, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_58808 = 20.4; Value z_58809 = get(i_58797, NM(88), SITE(87370)); double m3_58810 = ({ Value t129956 = get(K_58796, NM(166), SITE(87371)); (num(t129956) / num(add(z_58809, get(K_58796, NM(257), SITE(87372))))); }); Value kind3_58811 = (less(({ const Value t129958[] = {Value(6.0)}; call(r_58802, undefined, t129958, uint32_t(1)); }), Value(0.6), 0) ? TX(3935) : (less(({ const Value t129957[] = {Value(6.0)}; call(r_58802, undefined, t129957, uint32_t(1)); }), Value(0.8), 0) ? TX(6956) : TX(6957))); double W8_58812 = (L1_58808 * m3_58810);
double first3_58813 = (std::floor(((less(dir_58804, Value(0.0), 1) ? (num(X02_58803) - num(({ Value t129962 = get(K_58796, NM(64), SITE(87373)); add(t129962, Value((({ Value t129961 = get(K_58796, NM(272), SITE(87374)); (num(t129961) - num(({ const Value t129959 = K_58796; ({ const Value t129960[] = {get(K_58796, NM(64), SITE(87375)), z_58809}; invoke(t129959, NM(268), SITE(87376), t129960, uint32_t(2)); }); }))); }) / m3_58810))); }))) : (({ Value t129966 = get(K_58796, NM(64), SITE(87377)); (num(t129966) - (({ Value t129965 = ({ const Value t129963 = K_58796; ({ const Value t129964[] = {get(K_58796, NM(64), SITE(87378)), z_58809}; invoke(t129963, NM(268), SITE(87379), t129964, uint32_t(2)); }); }); (num(t129965) - num(get(get(K_58796, NM(212), SITE(87380)), NM(0), SITE(87381)))); }) / m3_58810)); }) - num(X02_58803))) / (L1_58808 + 0.8))) - 2.0);
(void)(first3_58813 = Jmax(0.0, first3_58813));
(void)({ const double t129967 = 0.7; set(c2_58799, NM(144), Value(t129967), SITE(87382)); t129967; });
Value cont_58814 = ({ const Value t129968 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t129969[] = {Value(function(w9444, "", 1, {T4_58798}, 2))}; invoke(t129968, NM(41), SITE(87383), t129969, uint32_t(1)); }); }); Value steel_58815 = ({ const Value t129970 = T4_58798; ({ const Value t129971[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t129970, NM(206), SITE(87384), t129971, uint32_t(1)); }); });
{ double j_58817 = first3_58813;
for (; less(Value(j_58817), n3_58805, 0); (j_58817 = (j_58817 + 1.0))) {
{
double wx_58818 = (num(X02_58803) - ((num(dir_58804) * j_58817) * (L1_58808 + 0.8))); Value x_58819 = ({ const Value t129973 = K_58796; ({ const Value t129974[] = {Value(wx_58818), z_58809}; invoke(t129973, NM(268), SITE(87385), t129974, uint32_t(2)); }); });
if ((less(dir_58804, Value(0.0), 1) ? less(x_58819, Value((num(get(get(K_58796, NM(212), SITE(87386)), NM(0), SITE(87387))) - W8_58812)), 0) : less(x_58819, add(get(K_58796, NM(272), SITE(87388)), Value(W8_58812)), 1))) {
break;
}
if ((less(dir_58804, Value(0.0), 1) ? less(x_58819, add(get(K_58796, NM(272), SITE(87389)), Value(W8_58812)), 1) : less(x_58819, Value((num(get(get(K_58796, NM(212), SITE(87390)), NM(0), SITE(87391))) - W8_58812)), 0))) {
continue;
}
if (({ double t129975 = std::fabs((wx_58818 - num(get(i_58797, NM(64), SITE(87392))))); (t129975 > ((num(span6_58806) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t129977 = (1.0 - num(({ const Value t129976[] = {Value(std::fabs((wx_58818 - num(get(i_58797, NM(64), SITE(87393)))))), Value(((num(span6_58806) / 2.0) - 460.0)), Value(((num(span6_58806) / 2.0) - 60.0))}; call(G.ease_28, undefined, t129976, uint32_t(3)); }))); set(c2_58799, NM(163), Value(t129977), SITE(87394)); t129977; });
double y_58820 = (num(({ const Value t129978 = K_58796; ({ const Value t129979[] = {({ const Value t129980 = get(K_58796, NM(63), SITE(87395)); ({ const Value t129981[] = {Value(wx_58818), z_58809}; invoke(t129980, NM(6), SITE(87396), t129981, uint32_t(2)); }); }), z_58809}; invoke(t129978, NM(269), SITE(87397), t129979, uint32_t(2)); }); })) - (0.5 * m3_58810)); Value P14_58821 = ({ const Value t129982[] = {K_58796, x_58819, Value(y_58820), Value(m3_58810), get(T4_58798, NM(204), SITE(87398)), dir_58804}; call(G.pen4_1730, undefined, t129982, uint32_t(6)); }); double h4_58822 = (L1_58808 / 2.0);
if ((j_58817 < engines_58807)) {
{
(void)({ const Value t129983 = P14_58821; ({ const Value t129984[] = {Value((-h4_58822)), Value(0.5), Value(L1_58808), Value(0.9), steel_58815}; invoke(t129983, NM(212), SITE(87399), t129984, uint32_t(5)); }); });
(void)({ const Value t129985 = P14_58821; ({ const Value t129986[] = {listed({listed({Value((-h4_58822)), Value(1.4)}), listed({Value((-h4_58822)), Value(4.0)}), listed({Value((h4_58822 - 4.6)), Value(4.0)}), listed({Value((h4_58822 - 4.4)), Value(4.5)}), listed({Value((h4_58822 - 2.0)), Value(4.5)}), listed({Value((h4_58822 - 1.6)), Value(3.0)}), listed({Value((h4_58822 - 0.2)), Value(2.7)}), listed({Value((h4_58822 - 0.2)), Value(1.4)})}), ({ const Value t129987 = T4_58798; ({ const Value t129988[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t129987, NM(206), SITE(87400), t129988, uint32_t(1)); }); })}; invoke(t129985, NM(211), SITE(87401), t129986, uint32_t(2)); }); });
(void)({ const Value t129989 = P14_58821; ({ const Value t129990[] = {Value((-h4_58822)), Value(1.4), Value((L1_58808 - 0.2)), Value(0.7), ({ const Value t129991 = T4_58798; ({ const Value t129992[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t129991, NM(206), SITE(87402), t129992, uint32_t(1)); }); }), Value(false)}; invoke(t129989, NM(212), SITE(87403), t129990, uint32_t(6)); }); });
(void)({ const Value t129993 = P14_58821; ({ const Value t129994[] = {Value((h4_58822 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t129995[] = {G.BLACK8_1725, Value(0.7)}; call(css11_58800, undefined, t129995, uint32_t(2)); }), Value(false)}; invoke(t129993, NM(212), SITE(87404), t129994, uint32_t(6)); }); });
if ((m3_58810 > 1.0)) {
(void)({ const Value t129996 = P14_58821; ({ const Value t129997[] = {listed({listed({listed({Value(((-h4_58822) + 1.0)), Value(3.5)}), listed({Value((h4_58822 - 5.4)), Value(3.5)})})}), ({ const Value t129998[] = {G.BLACK8_1725, Value(0.3)}; call(css11_58800, undefined, t129998, uint32_t(2)); }), Value(0.7)}; invoke(t129996, NM(213), SITE(87405), t129997, uint32_t(3)); }); });
}
if (!truthy(j_58817)) {
{
(void)({ const Value t130000 = ({ const Value t129999[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_58801, NM(189), SITE(87406))))))}; call(css11_58800, undefined, t129999, uint32_t(2)); }); set(c2_58799, NM(49), t130000, SITE(87407)); t130000; });
(void)({ const Value t130001 = c2_58799; ({ const Value t130002[] = {Value((num(({ const Value t130003 = P14_58821; ({ const Value t130004[] = {Value((h4_58822 - 0.9))}; invoke(t130003, NM(90), SITE(87408), t130004, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t130005 = P14_58821; ({ const Value t130006[] = {Value(3.2)}; invoke(t130005, NM(207), SITE(87409), t130006, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t130001, NM(243), SITE(87410), t130002, uint32_t(4)); }); });
if (less(get(L2_58801, NM(189), SITE(87411)), Value(0.01), 1)) {
(void)({ const Value t130007[] = {K_58796, ({ const Value t130008 = P14_58821; ({ const Value t130009[] = {Value(h4_58822)}; invoke(t130008, NM(90), SITE(87412), t130009, uint32_t(1)); }); }), ({ const Value t130010 = P14_58821; ({ const Value t130011[] = {Value(3.0)}; invoke(t130010, NM(207), SITE(87413), t130011, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_58801, NM(189), SITE(87414)))))}; call(G.glow_1731, undefined, t130007, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_58811, TX(3935)) || (Jmod(j_58817, 9.0) < 3.0))) {
{
(void)({ const Value t130012 = P14_58821; ({ const Value t130013[] = {Value((-h4_58822)), Value(0.5), Value(L1_58808), Value(0.5), steel_58815, Value(false)}; invoke(t130012, NM(212), SITE(87415), t130013, uint32_t(6)); }); });
Value a2_58823 = ({ const Value t130014[] = {Value((10.0 + j_58817))}; call(r_58802, undefined, t130014, uint32_t(1)); }); bool one7_58824 = less(a2_58823, Value(0.16), 0);
(void)({ const Value t130015 = P14_58821; ({ const Value t130016[] = {Value(((-h4_58822) + 0.7)), Value(0.8), Value((L1_58808 - 1.4)), Value(2.6), element(cont_58814, double(i32((num(({ const Value t130017[] = {Value((20.0 + j_58817))}; call(r_58802, undefined, t130017, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t130015, NM(212), SITE(87416), t130016, uint32_t(5)); }); });
if (!one7_58824) {
(void)({ const Value t130018 = P14_58821; ({ const Value t130019[] = {Value((((-h4_58822) + 0.7) + (less(a2_58823, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_58808 - 1.4) - (less(a2_58823, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_58814, double(i32((num(({ const Value t130020[] = {Value((60.0 + j_58817))}; call(r_58802, undefined, t130020, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t130018, NM(212), SITE(87417), t130019, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_58811, TX(6956))) {
{
(void)({ const Value t130021 = P14_58821; ({ const Value t130022[] = {Value((-h4_58822)), Value(0.5), Value(L1_58808), Value(0.5), steel_58815, Value(false)}; invoke(t130021, NM(212), SITE(87418), t130022, uint32_t(6)); }); });
(void)({ const Value t130023 = P14_58821; ({ const Value t130024[] = {listed({listed({Value(((-h4_58822) + 1.0)), Value(1.4)}), listed({Value(((-h4_58822) + 1.0)), Value(3.6)}), listed({Value(((-h4_58822) + 2.0)), Value(4.1)}), listed({Value((h4_58822 - 2.0)), Value(4.1)}), listed({Value((h4_58822 - 1.0)), Value(3.6)}), listed({Value((h4_58822 - 1.0)), Value(1.4)}), listed({Value((h4_58822 - 2.0)), Value(1.0)}), listed({Value(((-h4_58822) + 2.0)), Value(1.0)})}), element(cont_58814, (truthy(Jmod(j_58817, 5.0)) ? 6.0 : 4.0))}; invoke(t130023, NM(211), SITE(87419), t130024, uint32_t(2)); }); });
(void)({ const Value t130025 = P14_58821; ({ const Value t130026[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_58815, Value(false)}; invoke(t130025, NM(212), SITE(87420), t130026, uint32_t(6)); }); });
}
} else {
(void)({ const Value t130027 = P14_58821; ({ const Value t130028[] = {listed({listed({Value(((-h4_58822) + 0.4)), Value(4.3)}), listed({Value((h4_58822 - 0.4)), Value(4.3)}), listed({Value((h4_58822 - 0.4)), Value(2.0)}), listed({Value((h4_58822 - 3.0)), Value(0.8)}), listed({Value(((-h4_58822) + 3.0)), Value(0.8)}), listed({Value(((-h4_58822) + 0.4)), Value(2.0)})}), element(cont_58814, (truthy(Jmod(j_58817, 4.0)) ? 4.0 : 5.0))}; invoke(t130027, NM(211), SITE(87421), t130028, uint32_t(2)); }); });
}
}
}
(void)({ const Value t130029 = steel_58815; set(c2_58799, NM(49), t130029, SITE(87422)); t130029; });
(void)({ const Value t130030 = c2_58799; ({ const Value t130031[] = {Value((num(({ const Value t130032 = P14_58821; ({ const Value t130033[] = {Value(0.0)}; invoke(t130032, NM(90), SITE(87423), t130033, uint32_t(1)); }); })) - (0.42 * W8_58812))), Value((y_58820 - (0.5 * m3_58810))), Value((0.14 * W8_58812)), Value((0.7 * m3_58810))}; invoke(t130030, NM(243), SITE(87424), t130031, uint32_t(4)); }); });
(void)({ const Value t130034 = c2_58799; ({ const Value t130035[] = {add(({ const Value t130036 = P14_58821; ({ const Value t130037[] = {Value(0.0)}; invoke(t130036, NM(90), SITE(87425), t130037, uint32_t(1)); }); }), Value((0.28 * W8_58812))), Value((y_58820 - (0.5 * m3_58810))), Value((0.14 * W8_58812)), Value((0.7 * m3_58810))}; invoke(t130034, NM(243), SITE(87426), t130035, uint32_t(4)); }); });
}
} }
(void)({ const double t130038 = 1.0; set(c2_58799, NM(163), Value(t130038), SITE(87427)); t130038; });
return undefined;
}
// roadrunner 60040
Value w9467(const Call& c) { Globals& G = *now_; (void)c;     Value K_58920 = c[0]; Value q2_58921 = c[1]; Value T4_58922 = c[2]; 
double span6_58923 = 60.0; double u_58924 = Jmod(num(({ double t130261 = (num(get(K_58920, NM(105), SITE(87595))) * 0.08); add(Value(t130261), ({ const Value t130259 = T4_58922; ({ const Value t130260[] = {Value(1.0)}; invoke(t130259, NM(108), SITE(87596), t130260, uint32_t(1)); }); })); })), 2.0); double a2_58925 = ((u_58924 < 1.0) ? u_58924 : (2.0 - u_58924)); double s2_58926 = ({ double t130264 = (num(({ const Value t130262[] = {Value(a2_58925), Value(0.1), Value(0.38)}; call(G.ease_28, undefined, t130262, uint32_t(3)); })) * 0.5); (t130264 + (num(({ const Value t130263[] = {Value(a2_58925), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t130263, uint32_t(3)); })) * 0.5)); }); bool run9_58927 = (((a2_58925 > 0.1) && (a2_58925 < 0.38)) || ((a2_58925 > 0.6) && (a2_58925 < 0.9))); double dir_58928 = ((u_58924 < 1.0) ? 1.0 : (-1.0)); Value X_58929 = add(get(q2_58921, NM(64), SITE(87597)), Value(((s2_58926 - 0.5) * span6_58923)));
(void)({ const Value t130265 = K_58920; ({ const Value t130266[] = {TX(767), X_58929, get(q2_58921, NM(88), SITE(87598)), made(SHAPE(393), {Value(dir_58928), (run9_58927 ? Value((((s2_58926 * span6_58923) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(6994), Value(0.0)})}; invoke(t130265, NM(926), SITE(87599), t130266, uint32_t(4)); }); });
if ((run9_58927 && less(get(get(K_58920, NM(102), SITE(87600)), NM(468), SITE(87601)), Value(0.2), 0))) {
(void)({ const Value t130267 = K_58920; ({ const Value t130268[] = {Value((num(X_58929) - (dir_58928 * 0.4))), get(get(K_58920, NM(101), SITE(87602)), NM(344), SITE(87603)), get(q2_58921, NM(88), SITE(87604)), Value(dir_58928), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t130267, NM(645), SITE(87605), t130268, uint32_t(9)); }); });
}
return undefined;
}
// has4 60584
Value w9528(const Call& c) { (void)c;     Value K_59264 = c[0]; Value k_59265 = c[1]; 
return ({ const Value t131084 = element(({ Value t131082 = get(K_59264, NM(351), SITE(88112)); element(t131082, get(K_59264, NM(352), SITE(88113))); }), k_59265); truthy(t131084) ? t131084 : element(({ Value t131083 = get(K_59264, NM(351), SITE(88114)); element(t131083, get(K_59264, NM(354), SITE(88115))); }), k_59265); });
}
// ridge3 61903
Value w9614(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59514 = c[0]; Value k_59515 = c[1]; Value x_59516 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t131449[] = {sd_59514, k_59515, x_59516}; call(G.noise_30, undefined, t131449, uint32_t(3)); })))));
}
// broad 62329
Value w9634(const Call& c) { (void)c;     Value h4_59581 = c[0]; Value t131531 = c[1]; if (t131531.undef()) t131531 = Value(0.2); Value beam2_59582 = t131531; 
return Value(((less(h4_59581, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_59582), std::fabs(num(h4_59581)))));
}
// fighter 62438
Value w9653(const Call& c) { (void)c;     Value P14_59693 = c[0]; Value a2_59694 = c[1]; Value b_59695 = c[2]; Value t131714 = c[3]; if (t131714.undef()) t131714 = Value(1.0); Value k_59696 = t131714; Value t131715 = c[4]; if (t131715.undef()) t131715 = Value(0.0); Value up6_59697 = t131715; 
Value R3_59698 = Value(function(w9654, "R3", 2, {a2_59694, up6_59697, k_59696, b_59695}, 2)); Value q2_59699 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t131716 = P14_59693; ({ const Value t131717[] = {({ const Value t131718 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t131719[] = {Value(function(w9655, "", 1, {R3_59698}, 2))}; invoke(t131718, NM(41), SITE(88491), t131719, uint32_t(1)); }); }), q2_59699}; invoke(t131716, NM(211), SITE(88492), t131717, uint32_t(2)); }); });
(void)({ const Value t131720 = P14_59693; ({ const Value t131721[] = {({ const Value t131722 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t131723[] = {Value(function(w9656, "", 1, {R3_59698}, 2))}; invoke(t131722, NM(41), SITE(88493), t131723, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t131720, NM(211), SITE(88494), t131721, uint32_t(2)); }); });
(void)({ const Value t131724 = P14_59693; ({ const Value t131725[] = {({ const Value t131726 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t131727[] = {Value(function(w9657, "", 1, {R3_59698}, 2))}; invoke(t131726, NM(41), SITE(88495), t131727, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t131724, NM(211), SITE(88496), t131725, uint32_t(2)); }); });
(void)({ const Value t131728 = P14_59693; ({ const Value t131729[] = {({ const Value t131730 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t131731[] = {Value(function(w9658, "", 1, {R3_59698}, 2))}; invoke(t131730, NM(41), SITE(88497), t131731, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t131728, NM(211), SITE(88498), t131729, uint32_t(3)); }); });
if (!truthy(up6_59697)) {
for (Walk t131732(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t131732.next();) { const Value t131733 = listOf(t131732.now()); Value x_59706 = element(t131733, 0.0); Value r_59707 = element(t131733, 1.0);
{
(void)({ const Value t131734 = P14_59693; ({ const Value t131735[] = {listed({listed({({ const Value t131736[] = {x_59706, Value(1.4)}; call(R3_59698, undefined, t131736, uint32_t(2)); }), ({ const Value t131737[] = {x_59706, r_59707}; call(R3_59698, undefined, t131737, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_59693, NM(200), SITE(88499)))) * num(k_59696))))}; invoke(t131734, NM(213), SITE(88500), t131735, uint32_t(3)); }); });
(void)({ const Value t131738 = P14_59693; ({ Arr* t131739 = array(4); spread(t131739, ({ const Value t131740[] = {x_59706, r_59707}; call(R3_59698, undefined, t131740, uint32_t(2)); })); t131739->push(Value((num(r_59707) * num(k_59696)))); t131739->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t131739->push(Value(false)); const Value t131739r = invoke(t131738, NM(215), SITE(88501), t131739->a, uint32_t(t131739->n)); keep(t131739); t131739r; }); });
}
}
}
return undefined;
}
// function 62958
Value w9702(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60026 = c.fn->held_()[0]; const Value T4_60028 = c.fn->held_()[1]; const Value i_60027 = c.fn->held_()[2];   
Value P14_60029 = ({ const Value t132658[] = {K_60026, T4_60028}; call(G.kit3_1879, undefined, t132658, uint32_t(2)); }); Value Q_60030 = ({ const Value t132659[] = {K_60026, get(T4_60028, NM(90), SITE(89037)), get(T4_60028, NM(33), SITE(89038)), get(T4_60028, NM(200), SITE(89039)), get(T4_60028, NM(204), SITE(89040))}; call(G.pen4_1730, undefined, t132659, uint32_t(5)); }); Value C4_60031 = ({ Value t132661 = G.NEON2_1727; element(t132661, ({ Value t132660 = listed({TX(2051), TX(1967), TX(2049)}); element(t132660, Jmod(num(get(i_60027, NM(86), SITE(89041))), 3.0)); })); }); Value q2_60032 = ({ Value t132662 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t132662, Jmod(num(get(i_60027, NM(86), SITE(89042))), 3.0)); });
(void)({ const Value t132663 = P14_60029; ({ const Value t132664[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_60032}; invoke(t132663, NM(212), SITE(89043), t132664, uint32_t(5)); }); });
(void)({ const Value t132665 = P14_60029; ({ const Value t132666[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t132665, NM(212), SITE(89044), t132666, uint32_t(5)); }); });
(void)({ const Value t132667 = P14_60029; ({ const Value t132668[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_60032}; invoke(t132667, NM(212), SITE(89045), t132668, uint32_t(5)); }); });
(void)({ const Value t132669 = P14_60029; ({ const Value t132670[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t132669, NM(219), SITE(89046), t132670, uint32_t(5)); }); });
(void)({ const Value t132671 = P14_60029; ({ const Value t132672[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_60027, NM(86), SITE(89047))}; invoke(t132671, NM(222), SITE(89048), t132672, uint32_t(9)); }); });
(void)({ const Value t132673 = P14_60029; ({ const Value t132674[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t132673, NM(212), SITE(89049), t132674, uint32_t(5)); }); });
(void)({ const Value t132675 = P14_60029; ({ const Value t132676[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t132675, NM(212), SITE(89050), t132676, uint32_t(5)); }); });
(void)({ const Value t132677[] = {K_60026, Q_60030, ({ Value t132678 = listed({TX(7290), TX(7291), TX(7292)}); element(t132678, Jmod(num(get(i_60027, NM(86), SITE(89051))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C4_60031, Value(1.0)}; call(G.neonText_1733, undefined, t132677, uint32_t(8)); });
(void)({ const Value t132679 = P14_60029; ({ const Value t132680[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t132681 = K_60026; ({ const Value t132682[] = {({ const Value t132683 = K_60026; ({ const Value t132684[] = {({ const Value t132685 = get(K_60026, NM(154), SITE(89052)); ({ const Value t132686[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t132685, NM(237), SITE(89053), t132686, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t132687 = get(K_60026, NM(154), SITE(89054)); ({ const Value t132688[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132687, NM(81), SITE(89055), t132688, uint32_t(4)); }); }))))}; invoke(t132683, NM(199), SITE(89056), t132684, uint32_t(3)); }); })}; invoke(t132681, NM(198), SITE(89057), t132682, uint32_t(1)); }); })}; invoke(t132679, NM(212), SITE(89058), t132680, uint32_t(5)); }); });
{ double e_60033 = 0.0;
for (; (e_60033 < 12.0); (e_60033 = (e_60033 + 1.0))) {
(void)({ const Value t132690 = P14_60029; ({ const Value t132691[] = {Value(((-9.4) + (e_60033 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t132692 = (num(get(K_60026, NM(105), SITE(89059))) * 2.0); (t132692 - e_60033); })))))}; invoke(t132690, NM(225), SITE(89060), t132691, uint32_t(5)); }); });
} }
for (Walk t132693(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t132693.next();) { Value a2_60034 = t132693.now();
(void)({ const Value t132694[] = {P14_60029, a2_60034, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_60034)) & i32(15.0)))}; call(G.palm_1613, undefined, t132694, uint32_t(5)); });
}
(void)({ const Value t132695 = P14_60029; ({ const Value t132696[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_60029, NM(205), SITE(89061))}; invoke(t132695, NM(212), SITE(89062), t132696, uint32_t(5)); }); });
(void)({ const Value t132697 = P14_60029; ({ const Value t132698[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_60029, NM(205), SITE(89063))}; invoke(t132697, NM(212), SITE(89064), t132698, uint32_t(5)); }); });
(void)({ const Value t132699 = P14_60029; ({ const Value t132700[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t132699, NM(212), SITE(89065), t132700, uint32_t(5)); }); });
(void)({ const Value t132701[] = {K_60026, Q_60030, TX(7293), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_1727, NM(876), SITE(89066))}; call(G.neonText_1733, undefined, t132701, uint32_t(7)); });
(void)({ const Value t132702[] = {K_60026, Q_60030, TX(7294), Value(47.2), Value(14.6), Value(2.4), C4_60031, ({ const Value t132703[] = {K_60026, get(i_60027, NM(86), SITE(89067))}; call(G.flick_1734, undefined, t132703, uint32_t(2)); })}; call(G.neonText_1733, undefined, t132702, uint32_t(8)); });
return undefined;
}
// sheepdrive 64571
Value w9876(const Call& c) { Globals& G = *now_; (void)c;     Value K_61035 = c[0]; Value q2_61036 = c[1]; Value T4_61037 = c[2]; 
Value g_61038 = ({ const Value t135350[] = {K_61035, Value(90.0), Value(1.0), Value((num(({ const Value t135351 = T4_61037; ({ const Value t135352[] = {Value(1.0)}; invoke(t135351, NM(108), SITE(90721), t135352, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135350, uint32_t(4)); }); Value d_61039 = ({ const Value t135353 = get(g_61038, NM(96), SITE(90722)); truthy(t135353) ? t135353 : Value(1.0); });
{ double e_61040 = 0.0;
for (; (e_61040 < 16.0); (e_61040 = (e_61040 + 1.0))) {
(void)({ const Value t135355 = K_61035; ({ const Value t135356[] = {TX(1225), Value(({ Value t135360 = ({ Value t135357 = get(q2_61036, NM(64), SITE(90723)); add(t135357, get(g_61038, NM(0), SITE(90724))); }); (num(t135360) - (num(d_61039) * ({ double t135359 = (e_61040 * 1.15); (t135359 + (num(({ const Value t135358[] = {get(q2_61036, NM(92), SITE(90725)), Value(e_61040)}; call(G.hash_29, undefined, t135358, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t135362 = get(q2_61036, NM(88), SITE(90726)); add(t135362, Value((num(({ const Value t135361[] = {get(q2_61036, NM(92), SITE(90727)), Value(e_61040), Value(2.0)}; call(G.hash_29, undefined, t135361, uint32_t(3)); })) * 2.4))); }), made(SHAPE(424), {d_61039, Value(({ double t135363 = (num(get(K_61035, NM(105), SITE(90728))) * 4.0); (t135363 + (e_61040 * 1.7)); })), (truthy(Jmod(e_61040, 9.0)) ? TX(7356) : TX(624)), TX(7357)})}; invoke(t135355, NM(926), SITE(90729), t135356, uint32_t(4)); }); });
} }
(void)({ const Value t135364 = K_61035; ({ const Value t135365[] = {TX(502), Value(({ Value t135367 = ({ Value t135366 = get(q2_61036, NM(64), SITE(90730)); add(t135366, get(g_61038, NM(0), SITE(90731))); }); (num(t135367) - (num(d_61039) * 20.6)); })), get(q2_61036, NM(88), SITE(90732)), made(SHAPE(424), {d_61039, Value((num(get(K_61035, NM(105), SITE(90733))) * 7.0)), TX(7358), TX(7350)})}; invoke(t135364, NM(926), SITE(90734), t135365, uint32_t(4)); }); });
(void)f2475(K_61035, q2_61036, ({ Value t135368 = get(g_61038, NM(0), SITE(90735)); (num(t135368) - (num(d_61039) * 23.6)); }), d_61039, 1.0, T4_61037, MISSING);
return undefined;
}
// function 65106
Value w9944(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_61390 = c.fn->held_()[0]; const Value a2_61386 = c.fn->held_()[1]; const Value d_61388 = c.fn->held_()[2]; const Value b_61387 = c.fn->held_()[3]; const Value e_61389 = c.fn->held_()[4]; const Value K2_61394 = c.fn->held_()[5]; const Value v_61393 = c.fn->held_()[6];  Value k_61396 = c[0]; 
double u_61397 = (num(add(k_61396, Value(0.5))) / num(n3_61390));
return listed({({ const Value t136209[] = {a2_61386, d_61388, Value(u_61397)}; call(G.mix_26, undefined, t136209, uint32_t(3)); }), ({ const Value t136210[] = {b_61387, e_61389, Value(u_61397)}; call(G.mix_26, undefined, t136210, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t136211 = (num(get(K2_61394, NM(105), SITE(91268))) * num(v_61393)); (t136211 - (num(k_61396) * 0.85)); })))))});
}
// function 65678
Value w9991(const Call& c) { (void)c;     Value v_61760 = c[0]; 
return Value((num(v_61760) * 0.7));
}
// weddingtaxi 67284
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K_62536 = c[0]; Value q2_62537 = c[1]; Value T4_62538 = c[2]; 
Value P14_62539 = ({ const Value t138686[] = {K_62536, q2_62537, T4_62538}; call(G.straight2_1998, undefined, t138686, uint32_t(3)); });
(void)({ const Value t138687[] = {K_62536, q2_62537, made(SHAPE(1649), {TX(1041), get(q2_62537, NM(64), SITE(92633)), Value(4.9), TX(7497), TX(7498)})}; call(G.van_2012, undefined, t138687, uint32_t(3)); });
{ double e_62540 = 0.0;
for (; (e_62540 < 9.0); (e_62540 = (e_62540 + 1.0))) {
(void)({ const Value t138689 = P14_62539; ({ const Value t138690[] = {Value(((-2.2) + (e_62540 * 0.55))), Value((2.22 + (0.12 * double(i32(e_62540) & i32(1.0))))), Value(0.13), ({ const Value t138691 = T4_62538; ({ const Value t138692[] = {({ Value t138693 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t138693, Jmod(e_62540, 3.0)); })}; invoke(t138691, NM(143), SITE(92634), t138692, uint32_t(1)); }); }), Value(true)}; invoke(t138689, NM(215), SITE(92635), t138690, uint32_t(5)); }); });
} }
{ double j_62541 = 0.0;
for (; (j_62541 < 7.0); (j_62541 = (j_62541 + 1.0))) {
{
Value X_62542 = ({ Value t138695 = add(get(q2_62537, NM(64), SITE(92636)), Value(3.4)); add(t138695, Value((j_62541 * 0.9))); }); double t_62543 = ({ double t138696 = (num(get(K_62536, NM(105), SITE(92637))) * 4.4); (t138696 + j_62541); });
if (truthy(double(i32(j_62541) & i32(1.0)))) { (void)({ const Value t138697 = K_62536; ({ const Value t138698[] = {X_62542, get(q2_62537, NM(88), SITE(92638)), ({ Obj* t138699 = object(4); copyInto(t138699, ({ const Value t138700 = K_62536; ({ const Value t138701[] = {({ Value t138702 = get(q2_62537, NM(92), SITE(92639)); add(t138702, Value(j_62541)); })}; invoke(t138700, NM(330), SITE(92640), t138701, uint32_t(1)); }); })); t138699->put(NM(95), TX(949)); t138699->put(NM(93), ({ 0.0; undefined; })); t138699->put(NM(96), Value(((std::sin((t_62543 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t138699}; })}; invoke(t138697, NM(107), SITE(92641), t138698, uint32_t(3)); }); });
 } else { (void)({ Value t138704 = get(q2_62537, NM(88), SITE(92642)); Value t138705 = ({ Value t138703 = get(q2_62537, NM(92), SITE(92643)); add(t138703, Value(j_62541)); }); f2530(K_62536, X_62542, t138704, t138705, made(SHAPE(1178), {Value(t_62543), Value((truthy(Jmod(j_62541, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// bend3 67396
Value f10192(Value l_62615) { 
Value o_62616 = listed({element(l_62615, 0.0)});
const Value t138998 = listOf(element(l_62615, 0.0)); Value x_62617 = element(t138998, 0.0); Value y_62618 = element(t138998, 1.0);
for (Walk t138999(({ const Value t139001 = l_62615; ({ const Value t139002[] = {Value(1.0)}; invoke(t139001, NM(197), SITE(92824), t139002, uint32_t(1)); }); })); t138999.next();) { const Value t139000 = listOf(t138999.now()); Value a2_62619 = element(t139000, 0.0); Value b_62620 = element(t139000, 1.0); Value e_62621 = element(t139000, 2.0); Value g_62622 = element(t139000, 3.0);
{
{ double i_62623 = 1.0;
for (; (i_62623 < 7.0); (i_62623 = (i_62623 + 1.0))) {
{
double u_62624 = (i_62623 / 6.0); double w_62625 = (1.0 - u_62624);
(void)({ const Value t139004 = o_62616; ({ const Value t139005[] = {listed({Value(({ double t139007 = ({ double t139006 = ((w_62625 * w_62625) * num(x_62617)); (t139006 + (((2.0 * w_62625) * u_62624) * num(a2_62619))); }); (t139007 + ((u_62624 * u_62624) * num(e_62621))); })), Value(({ double t139009 = ({ double t139008 = ((w_62625 * w_62625) * num(y_62618)); (t139008 + (((2.0 * w_62625) * u_62624) * num(b_62620))); }); (t139009 + ((u_62624 * u_62624) * num(g_62622))); }))})}; invoke(t139004, NM(5), SITE(92825), t139005, uint32_t(1)); }); });
}
} }
(void)({ const Value t139010 = listed({e_62621, g_62622}); const Value t139011 = listOf(t139010); x_62617 = element(t139011, 0.0); y_62618 = element(t139011, 1.0); t139010; });
}
}
return o_62616;
}
// mokoro 67875
Value w10248(const Call& c) { Globals& G = *now_; (void)c;     Value K_62922 = c[0]; Value i_62923 = c[1]; Value T4_62924 = c[2]; 
if (!truthy(({ const Value t139899[] = {K_62922, i_62923, Value((-160.0)), Value(160.0)}; call(G.wide2_2019, undefined, t139899, uint32_t(4)); }))) {
return undefined;
}
double u_62925 = Jmod(num(({ double t139902 = ((num(get(K_62922, NM(105), SITE(93444))) * 0.9) / 300.0); add(Value(t139902), ({ const Value t139900 = T4_62924; ({ const Value t139901[] = {Value(1.0)}; invoke(t139900, NM(108), SITE(93445), t139901, uint32_t(1)); }); })); })), 2.0); double a2_62926 = ((((u_62925 < 1.0) ? u_62925 : (2.0 - u_62925)) * 300.0) - 150.0); double d_62927 = ((u_62925 < 1.0) ? 1.0 : (-1.0)); Value x_62928 = ({ const Value t139903 = K_62922; ({ const Value t139904[] = {add(get(i_62923, NM(64), SITE(93446)), Value(a2_62926)), get(i_62923, NM(88), SITE(93447))}; invoke(t139903, NM(268), SITE(93448), t139904, uint32_t(2)); }); }); double y_62929 = ({ Value t139907 = ({ const Value t139905 = K_62922; ({ const Value t139906[] = {Value(G.RIVER2_2027), get(i_62923, NM(88), SITE(93449))}; invoke(t139905, NM(269), SITE(93450), t139906, uint32_t(2)); }); }); (num(t139907) - (0.3 * std::sin((num(get(K_62922, NM(105), SITE(93451))) * 1.4)))); }); Value P14_62930 = ({ const Value t139908[] = {K_62922, x_62928, Value(y_62929), get(T4_62924, NM(200), SITE(93452)), get(T4_62924, NM(204), SITE(93453)), Value(d_62927)}; call(G.pen4_1730, undefined, t139908, uint32_t(6)); });
(void)({ const Value t139909[] = {K_62922, x_62928, Value((y_62929 + 2.0)), Value((4.0 * num(get(T4_62924, NM(200), SITE(93454))))), Value(2.0)}; call(G.ripple_2025, undefined, t139909, uint32_t(5)); });
double sway_62931 = (std::sin((num(get(K_62922, NM(105), SITE(93455))) * 0.9)) * 0.5);
Value Q_62932 = ({ const Value t139910[] = {K_62922, Value((num(add(get(i_62923, NM(64), SITE(93456)), Value(a2_62926))) - (d_62927 * 2.0))), get(i_62923, NM(88), SITE(93457)), get(T4_62924, NM(204), SITE(93458)), Value(d_62927), Value((y_62929 - (0.2 * num(get(T4_62924, NM(200), SITE(93459))))))}; call(G.spot_1992, undefined, t139910, uint32_t(6)); });
(void)({ const Value t139911 = K_62922; ({ const Value t139912[] = {get(K_62922, NM(110), SITE(93460)), ({ const Value t139913 = Q_62932; ({ const Value t139914[] = {Value(0.0)}; invoke(t139913, NM(90), SITE(93461), t139914, uint32_t(1)); }); }), ({ const Value t139915 = Q_62932; ({ const Value t139916[] = {Value(0.0)}; invoke(t139915, NM(207), SITE(93462), t139916, uint32_t(1)); }); }), get(T4_62924, NM(200), SITE(93463)), ({ Obj* t139917 = object(5); copyInto(t139917, ({ const Value t139918 = K_62922; ({ const Value t139919[] = {Value(Jmod(num(get(i_62923, NM(86), SITE(93464))), 37.0))}; invoke(t139918, NM(330), SITE(93465), t139919, uint32_t(1)); }); })); t139917->put(NM(96), Value(d_62927)); t139917->put(NM(204), get(T4_62924, NM(204), SITE(93466))); t139917->put(NM(105), get(K_62922, NM(105), SITE(93467))); t139917->put(NM(95), TX(615)); Value{t139917}; })}; invoke(t139911, NM(1464), SITE(93468), t139912, uint32_t(5)); }); });
Value S37_62933 = ({ const Value t139920[] = {K_62922, add(add(get(i_62923, NM(64), SITE(93469)), Value(a2_62926)), Value((d_62927 * 0.8))), get(i_62923, NM(88), SITE(93470)), get(T4_62924, NM(204), SITE(93471)), Value(d_62927), Value((y_62929 - (0.12 * num(get(T4_62924, NM(200), SITE(93472))))))}; call(G.spot_1992, undefined, t139920, uint32_t(6)); });
(void)({ const Value t139921 = K_62922; ({ const Value t139922[] = {get(K_62922, NM(110), SITE(93473)), ({ const Value t139923 = S37_62933; ({ const Value t139924[] = {Value(0.0)}; invoke(t139923, NM(90), SITE(93474), t139924, uint32_t(1)); }); }), ({ const Value t139925 = S37_62933; ({ const Value t139926[] = {Value(0.0)}; invoke(t139925, NM(207), SITE(93475), t139926, uint32_t(1)); }); }), get(T4_62924, NM(200), SITE(93476)), ({ Obj* t139927 = object(5); copyInto(t139927, ({ const Value t139928 = K_62922; ({ const Value t139929[] = {Value(Jmod(num(get(i_62923, NM(86), SITE(93477))), 41.0))}; invoke(t139928, NM(330), SITE(93478), t139929, uint32_t(1)); }); })); t139927->put(NM(96), Value(d_62927)); t139927->put(NM(204), get(T4_62924, NM(204), SITE(93479))); t139927->put(NM(105), get(K_62922, NM(105), SITE(93480))); t139927->put(NM(95), TX(856)); Value{t139927}; })}; invoke(t139921, NM(1464), SITE(93481), t139922, uint32_t(5)); }); });
(void)({ const Value t139930 = P14_62930; ({ const Value t139931[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway_62931)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway_62931 * 0.4))), Value(0.0)})})}), get(T4_62924, NM(204), SITE(93482)), Value(Jmax(0.8, (0.07 * num(get(T4_62924, NM(200), SITE(93483))))))}; invoke(t139930, NM(213), SITE(93484), t139931, uint32_t(3)); }); });
(void)({ const Value t139932 = P14_62930; ({ const Value t139933[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t139934 = T4_62924; ({ const Value t139935[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t139934, NM(206), SITE(93485), t139935, uint32_t(1)); }); })}; invoke(t139932, NM(211), SITE(93486), t139933, uint32_t(2)); }); });
return undefined;
}
// taxirank 68094
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value K_63050 = c[0]; Value i_63051 = c[1]; Value T4_63052 = c[2]; 
if (!truthy(({ const Value t140329[] = {K_63050, i_63051, Value((-30.0)), Value(30.0)}; call(G.wide2_2019, undefined, t140329, uint32_t(4)); }))) {
return undefined;
}
Value P14_63053 = ({ const Value t140330[] = {K_63050, i_63051, T4_63052}; call(G.at5_2018, undefined, t140330, uint32_t(3)); }); Value n3_63054 = ({ const Value t140331[] = {K_63050, get(i_63051, NM(86), SITE(93788))}; call(G.lamp4_1982, undefined, t140331, uint32_t(2)); });
{ double e_63055 = 0.0;
for (; (e_63055 < 7.0); (e_63055 = (e_63055 + 1.0))) {
(void)({ const Value t140333 = K_63050; ({ const Value t140334[] = {made(SHAPE(1655), {TX(1041), Value(({ double t140336 = ({ double t140335 = (num(get(i_63051, NM(64), SITE(93789))) - 21.0); (t140335 + (e_63055 * 6.4)); }); (t140336 + double(i32(e_63055) & i32(1.0))); })), Value(((Jmod(e_63055, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t140339 = listed({TX(7264), TX(7264), TX(7523), TX(7524)}); element(t140339, double(i32((num(({ const Value t140337 = T4_63052; ({ const Value t140338[] = {Value(e_63055)}; invoke(t140337, NM(108), SITE(93790), t140338, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t140340 = T4_63052; ({ const Value t140341[] = {Value((e_63055 + 10.0))}; invoke(t140340, NM(108), SITE(93791), t140341, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7498) : null)}), ({ Value t140342 = add(get(i_63051, NM(88), SITE(93792)), Value(1.0)); add(t140342, Value((Jmod(e_63055, 2.0) * 3.0))); }), get(get(K_63050, NM(101), SITE(93793)), NM(344), SITE(93794))}; invoke(t140333, NM(1454), SITE(93795), t140334, uint32_t(3)); }); });
} }
(void)({ const Value t140343 = P14_63053; ({ const Value t140344[] = {({ const Value t140345 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t140346[] = {Value(function(w10266, "", 1, {}, 2))}; invoke(t140345, NM(41), SITE(93796), t140346, uint32_t(1)); }); }), ({ const Value t140347 = T4_63052; ({ const Value t140348[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t140347, NM(206), SITE(93797), t140348, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_63053, NM(200), SITE(93798))))))}; invoke(t140343, NM(213), SITE(93799), t140344, uint32_t(3)); }); });
(void)({ const Value t140349 = P14_63053; ({ const Value t140350[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t140351 = T4_63052; ({ const Value t140352[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t140351, NM(206), SITE(93800), t140352, uint32_t(1)); }); })}; invoke(t140349, NM(211), SITE(93801), t140350, uint32_t(2)); }); });
if (less(n3_63054, Value(0.01), 1)) {
for (Walk t140353(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t140353.next();) { Value a2_63057 = t140353.now();
(void)({ const Value t140354[] = {K_63050, ({ const Value t140355 = P14_63053; ({ const Value t140356[] = {a2_63057}; invoke(t140355, NM(90), SITE(93802), t140356, uint32_t(1)); }); }), ({ const Value t140357 = P14_63053; ({ const Value t140358[] = {Value(4.1)}; invoke(t140357, NM(207), SITE(93803), t140358, uint32_t(1)); }); }), Value((4.0 * num(get(P14_63053, NM(200), SITE(93804))))), G.WARM9_1987, Value((0.4 * num(n3_63054)))}; call(G.glow_1731, undefined, t140354, uint32_t(6)); });
}
}
(void)({ const Value t140359 = P14_63053; ({ const Value t140360[] = {TX(7525), Value(0.0), Value(4.5), Value(0.66), ({ const Value t140361 = K_63050; ({ const Value t140362[] = {G.WHITE10_1986, Value(0.9)}; invoke(t140361, NM(198), SITE(93805), t140362, uint32_t(2)); }); })}; invoke(t140359, NM(60), SITE(93806), t140360, uint32_t(5)); }); });
{ double j_63058 = 0.0;
for (; (j_63058 < 9.0); (j_63058 = (j_63058 + 1.0))) {
(void)({ const Value t140364 = K_63050; ({ const Value t140365[] = {Value(({ double t140369 = ({ double t140366 = (num(get(i_63051, NM(64), SITE(93807))) - 22.0); (t140366 + (j_63058 * 5.2)); }); (t140369 + (num(({ const Value t140367 = T4_63052; ({ const Value t140368[] = {Value((30.0 + j_63058))}; invoke(t140367, NM(108), SITE(93808), t140368, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_63051, NM(88), SITE(93809))) - 1.0)), ({ Obj* t140370 = object(4); copyInto(t140370, ({ const Value t140371 = K_63050; ({ const Value t140372[] = {Value(Jmod(num(({ Value t140373 = get(i_63051, NM(86), SITE(93810)); add(t140373, Value(j_63058)); })), 97.0))}; invoke(t140371, NM(330), SITE(93811), t140372, uint32_t(1)); }); })); t140370->put(NM(95), ({ Value t140374 = listed({TX(51), TX(949), TX(49), TX(51), TX(856)}); element(t140374, Jmod(j_63058, 5.0)); })); t140370->put(NM(10), ((Jmod(j_63058, 4.0) == 3.0) ? TX(62) : ({ 0.0; undefined; }))); t140370->put(NM(96), Value((truthy(double(i32(j_63058) & i32(1.0))) ? (-1.0) : 1.0))); Value{t140370}; })}; invoke(t140364, NM(107), SITE(93812), t140365, uint32_t(3)); }); });
} }
return undefined;
}
// q2 68253
Value f10282(double a2_63177, double h4_63178, double x_63171, double d_63173, double k_63175, double b_63172) { 
return listed({Value((x_63171 + ((a2_63177 * d_63173) * k_63175))), Value((b_63172 + (h4_63178 * k_63175)))});
}
// look2 68626
Value w10285(const Call& c) { Globals& G = *now_; (void)c;     Value i_63186 = c[0]; 
return ({ Value t140735 = G.LOOKS_2032; element(t140735, Jmod(num(({ const Value t140734 = get(i_63186, NM(86), SITE(94029)); truthy(t140734) ? t140734 : Value(0.0); })), 3.0)); });
}
// shop 68633
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value K_63188 = c[0]; Value i_63189 = c[1]; Value B12_63190 = c[2]; Value T4_63191 = c[3]; 
Value P14_63192 = ({ const Value t140739[] = {K_63188, ({ const Value t140740 = B12_63190; ({ const Value t140741[] = {Value(0.0)}; invoke(t140740, NM(90), SITE(94030), t140741, uint32_t(1)); }); }), ({ const Value t140742 = B12_63190; ({ const Value t140743[] = {Value(0.0)}; invoke(t140742, NM(207), SITE(94031), t140743, uint32_t(1)); }); }), get(B12_63190, NM(200), SITE(94032)), get(T4_63191, NM(205), SITE(94033))}; call(G.pen4_1730, undefined, t140739, uint32_t(5)); }); Value mat5_63193 = Value(function(w10288, "mat5", 1, {K_63188, T4_63191}, 2)); Value acc_63194 = f10288(get(T4_63191, NM(846), SITE(94034)), K_63188, T4_63191); Value k_63195 = ({ const Value t140744[] = {i_63189}; call(G.look2_2033, undefined, t140744, uint32_t(1)); }); const Value t140745 = K_63188; needObject(t140745); Value L2_63197 = get(t140745, NM(154), SITE(94035));
(void)({ const double t140746 = 1.0; set(get(K_63188, NM(110), SITE(94036)), NM(144), Value(t140746), SITE(94037)); t140746; });
(void)({ Value t140748 = get(K_63188, NM(110), SITE(94039)); ({ const Value t140747 = get(T4_63191, NM(205), SITE(94038)); set(t140748, NM(140), t140747, SITE(94040)); t140747; }); });
if (equal(k_63195, TX(3928))) {
{
Value c2_63200 = ({ Value t140749 = G.STRONG_1989; element(t140749, double(i32((num(f10289(1.0, i_63189)) * 7.0)) | i32(0.0))); });
(void)({ const Value t140750 = P14_63192; ({ const Value t140751[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f10288(c2_63200, K_63188, T4_63191)}; invoke(t140750, NM(212), SITE(94041), t140751, uint32_t(5)); }); });
(void)({ const Value t140752 = P14_63192; ({ const Value t140753[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_63194, Value(false)}; invoke(t140752, NM(212), SITE(94042), t140753, uint32_t(6)); }); });
(void)({ const Value t140754 = P14_63192; ({ const Value t140755[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f10288(listed({Value(232.0), Value(224.0), Value(202.0)}), K_63188, T4_63191)}; invoke(t140754, NM(211), SITE(94043), t140755, uint32_t(2)); }); });
(void)({ const Value t140756 = P14_63192; ({ const Value t140757[] = {({ Value t140763 = (truthy(({ Value t140759; t140759 = ({ const Value t140760 = get(get(get(K_63188, NM(101), SITE(94044)), NM(63), SITE(94045)), NM(848), SITE(94046)); if (t140760.none()) goto L140758; element(t140760, get(({ const Value t140761 = get(K_63188, NM(101), SITE(94047)); ({ const Value t140762[] = {get(i_63189, NM(64), SITE(94048))}; invoke(t140761, NM(66), SITE(94049), t140762, uint32_t(1)); }); }), NM(68), SITE(94050))); }); L140758: t140759; })) ? listed({TX(7533), TX(7534), TX(7535), TX(7536)}) : listed({TX(7537), TX(7538), TX(7539), TX(7540)})); element(t140763, Jmod(num(get(i_63189, NM(86), SITE(94051))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t140764 = K_63188; ({ const Value t140765[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t140764, NM(198), SITE(94052), t140765, uint32_t(2)); }); })}; invoke(t140756, NM(60), SITE(94053), t140757, uint32_t(5)); }); });
(void)({ const Value t140766 = T4_63191; ({ const Value t140767[] = {B12_63190}; invoke(t140766, NM(398), SITE(94054), t140767, uint32_t(1)); }); });
{ double e_63201 = 0.0;
for (; (e_63201 < 4.0); (e_63201 = (e_63201 + 1.0))) {
(void)({ const Value t140769 = P14_63192; ({ const Value t140770[] = {listed({listed({Value(((-7.4) + (e_63201 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_63201 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_63201 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_63201 * 1.25))), Value(3.0)})}), f10288((truthy(double(i32(e_63201) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_63191, NM(846), SITE(94055))), K_63188, T4_63191)}; invoke(t140769, NM(211), SITE(94056), t140770, uint32_t(2)); }); });
} }
(void)({ const Value t140771 = P14_63192; ({ const Value t140772[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f10288(listed({Value(190.0), Value(60.0), Value(48.0)}), K_63188, T4_63191)}; invoke(t140771, NM(212), SITE(94057), t140772, uint32_t(5)); }); });
(void)({ const Value t140773 = P14_63192; ({ const Value t140774[] = {TX(5973), Value(9.5), Value(1.3), Value(0.36), ({ const Value t140775 = K_63188; ({ const Value t140776[] = {G.WHITE10_1986, Value(0.9)}; invoke(t140775, NM(198), SITE(94058), t140776, uint32_t(2)); }); })}; invoke(t140773, NM(60), SITE(94059), t140774, uint32_t(5)); }); });
(void)f2520(K_63188, P14_63192, mat5_63193, 11.8, 2.0);
}
} else {
if (equal(k_63195, TX(7541))) {
{
Value th_63202 = f10288(listed({Value(170.0), Value(138.0), Value(90.0)}), K_63188, T4_63191); Value wood4_63203 = f10288(listed({Value(116.0), Value(86.0), Value(64.0)}), K_63188, T4_63191);
(void)({ const Value t140777[] = {K_63188, P14_63192, mat5_63193, get(i_63189, NM(86), SITE(94060)), made(SHAPE(1665), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_5740, undefined, t140777, uint32_t(5)); });
(void)({ const Value t140778 = P14_63192; ({ const Value t140779[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f10288(listed({Value(206.0), Value(152.0), Value(106.0)}), K_63188, T4_63191)}; invoke(t140778, NM(212), SITE(94061), t140779, uint32_t(5)); }); });
(void)({ const Value t140780 = P14_63192; ({ const Value t140781[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f10288(listed({Value(122.0), Value(80.0), Value(62.0)}), K_63188, T4_63191), Value(false)}; invoke(t140780, NM(212), SITE(94062), t140781, uint32_t(6)); }); });
(void)({ const Value t140782 = T4_63191; ({ const Value t140783[] = {B12_63190}; invoke(t140782, NM(398), SITE(94063), t140783, uint32_t(1)); }); });
(void)({ const Value t140784 = P14_63192; ({ const Value t140785[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th_63202}; invoke(t140784, NM(211), SITE(94064), t140785, uint32_t(2)); }); });
(void)({ const Value t140786 = P14_63192; ({ const Value t140787[] = {({ const Value t140788 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t140789[] = {Value(function(w10290, "", 1, {}, 2))}; invoke(t140788, NM(41), SITE(94065), t140789, uint32_t(1)); }); }), ({ const Value t140790 = K_63188; ({ const Value t140791[] = {G.BLACK9_1988, Value(0.16)}; invoke(t140790, NM(198), SITE(94066), t140791, uint32_t(2)); }); }), Value(0.8)}; invoke(t140786, NM(213), SITE(94067), t140787, uint32_t(3)); }); });
(void)({ const Value t140792 = P14_63192; ({ const Value t140793[] = {({ const Value t140794 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t140795[] = {Value(function(w10291, "", 1, {}, 2))}; invoke(t140794, NM(41), SITE(94068), t140795, uint32_t(1)); }); }), wood4_63203, Value(Jmax(1.6, (0.2 * num(get(B12_63190, NM(200), SITE(94069))))))}; invoke(t140792, NM(213), SITE(94070), t140793, uint32_t(3)); }); });
(void)({ const Value t140796 = P14_63192; ({ const Value t140797[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f10288(listed({Value(74.0), Value(58.0), Value(48.0)}), K_63188, T4_63191)}; invoke(t140796, NM(212), SITE(94071), t140797, uint32_t(5)); }); });
(void)({ const Value t140798 = P14_63192; ({ const Value t140799[] = {({ Value t140800 = listed({TX(7542), TX(7543), TX(7544), TX(7545)}); element(t140800, Jmod(num(get(i_63189, NM(86), SITE(94072))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t140801 = K_63188; ({ const Value t140802[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t140801, NM(198), SITE(94073), t140802, uint32_t(2)); }); })}; invoke(t140798, NM(60), SITE(94074), t140799, uint32_t(5)); }); });
if (less(get(L2_63197, NM(189), SITE(94075)), Value(0.01), 1)) {
for (Walk t140803(listed({Value((-8.6)), Value(8.2)})); t140803.next();) { Value a2_63206 = t140803.now();
(void)({ const Value t140804[] = {K_63188, ({ const Value t140805 = P14_63192; ({ const Value t140806[] = {a2_63206}; invoke(t140805, NM(90), SITE(94076), t140806, uint32_t(1)); }); }), ({ const Value t140807 = P14_63192; ({ const Value t140808[] = {Value(2.4)}; invoke(t140807, NM(207), SITE(94077), t140808, uint32_t(1)); }); }), Value((3.0 * num(get(B12_63190, NM(200), SITE(94078))))), G.WARM9_1987, Value((0.5 * num(get(L2_63197, NM(189), SITE(94079)))))}; call(G.glow_1731, undefined, t140804, uint32_t(6)); });
}
}
}
} else {
{
Value white2_63207 = f10288(listed({Value(232.0), Value(226.0), Value(210.0)}), K_63188, T4_63191);
(void)({ const Value t140809 = P14_63192; ({ const Value t140810[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_63207}; invoke(t140809, NM(212), SITE(94080), t140810, uint32_t(5)); }); });
(void)({ const Value t140811 = P14_63192; ({ const Value t140812[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f10288(listed({Value(112.0), Value(124.0), Value(112.0)}), K_63188, T4_63191)}; invoke(t140811, NM(211), SITE(94081), t140812, uint32_t(2)); }); });
(void)({ const Value t140813 = P14_63192; ({ const Value t140814[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_63207}; invoke(t140813, NM(211), SITE(94082), t140814, uint32_t(2)); }); });
(void)({ const Value t140815 = P14_63192; ({ const Value t140816[] = {TX(7546), Value(0.5), Value(4.7), Value(0.6), ({ const Value t140817 = K_63188; ({ const Value t140818[] = {G.BLACK9_1988, Value(0.55)}; invoke(t140817, NM(198), SITE(94083), t140818, uint32_t(2)); }); })}; invoke(t140815, NM(60), SITE(94084), t140816, uint32_t(5)); }); });
(void)({ const Value t140819 = T4_63191; ({ const Value t140820[] = {B12_63190}; invoke(t140819, NM(398), SITE(94085), t140820, uint32_t(1)); }); });
(void)({ const Value t140821 = P14_63192; ({ const Value t140822[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f10288(listed({Value(146.0), Value(80.0), Value(62.0)}), K_63188, T4_63191)}; invoke(t140821, NM(211), SITE(94086), t140822, uint32_t(2)); }); });
(void)({ const Value t140823 = P14_63192; ({ const Value t140824[] = {({ const Value t140825 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t140826[] = {Value(function(w10292, "", 1, {}, 2))}; invoke(t140825, NM(41), SITE(94087), t140826, uint32_t(1)); }); }), f10288(listed({Value(226.0), Value(220.0), Value(204.0)}), K_63188, T4_63191), Value(Jmax(1.5, (0.13 * num(get(B12_63190, NM(200), SITE(94088))))))}; invoke(t140823, NM(213), SITE(94089), t140824, uint32_t(3)); }); });
(void)({ const Value t140827 = P14_63192; ({ const Value t140828[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f10288(listed({Value(74.0), Value(98.0), Value(78.0)}), K_63188, T4_63191)}; invoke(t140827, NM(212), SITE(94090), t140828, uint32_t(5)); }); });
(void)({ const Value t140829 = P14_63192; ({ const Value t140830[] = {({ Value t140831 = listed({TX(7547), TX(7548), TX(7549), TX(7547)}); element(t140831, Jmod(num(get(i_63189, NM(86), SITE(94091))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t140832 = K_63188; ({ const Value t140833[] = {G.WHITE10_1986, Value(0.92)}; invoke(t140832, NM(198), SITE(94092), t140833, uint32_t(2)); }); })}; invoke(t140829, NM(60), SITE(94093), t140830, uint32_t(5)); }); });
Value w_63208 = f10288(listed({Value(140.0), Value(106.0), Value(78.0)}), K_63188, T4_63191);
(void)({ const Value t140834 = P14_63192; ({ const Value t140835[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_63208}; invoke(t140834, NM(212), SITE(94094), t140835, uint32_t(5)); }); });
(void)({ const Value t140836 = P14_63192; ({ const Value t140837[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_63208, Value(1.5)}; invoke(t140836, NM(213), SITE(94095), t140837, uint32_t(3)); }); });
{ double e_63210 = 0.0;
for (; (e_63210 < 7.0); (e_63210 = (e_63210 + 1.0))) {
(void)({ const Value t140839 = P14_63192; ({ const Value t140840[] = {Value((10.3 + (e_63210 * 0.5))), Value(0.94), Value(0.17), f10288(({ Value t140841 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t140841, Jmod(e_63210, 4.0)); }), K_63188, T4_63191), Value(true)}; invoke(t140839, NM(215), SITE(94096), t140840, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// function 69257
Value w10382(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63500 = c.fn->held_()[0]; const Value r_63503 = c.fn->held_()[1]; const Value P14_63501 = c.fn->held_()[2]; const Value mat5_63502 = c.fn->held_()[3];   
(void)f2588(S37_63500, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2050, 5.0, MISSING);
if (less(({ const Value t141696[] = {Value(3.0)}; call(r_63503, undefined, t141696, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_63504 = 0.0;
for (; (e_63504 < 4.0); (e_63504 = (e_63504 + 1.0))) {
{
(void)({ const Value t141698 = P14_63501; ({ const Value t141699[] = {listed({listed({Value((0.02 + (e_63504 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_63504 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_63504 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_63504 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_63504 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_63504 * 0.4))), Value(0.67)})}), ({ const Value t141700[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_63502, undefined, t141700, uint32_t(1)); })}; invoke(t141698, NM(211), SITE(94608), t141699, uint32_t(2)); }); });
(void)({ const Value t141701[] = {S37_63500, Value((0.12 + (e_63504 * 0.4))), Value(1.02)}; call(G.tuft2_2057, undefined, t141701, uint32_t(3)); });
}
} }
} else {
(void)f2588(S37_63500, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_63505 = 0.0;
for (; (e_63505 < 4.0); (e_63505 = (e_63505 + 1.0))) {
(void)({ const Value t141703 = P14_63501; ({ const Value t141704[] = {listed({listed({Value(((-1.5) + (e_63505 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_63505 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_63505 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_63505 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_63505 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_63505 * 0.84))), Value(0.02)})}), ({ const Value t141705[] = {({ Value t141706 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t141706, double(i32(e_63505) & i32(1.0))); })}; call(mat5_63502, undefined, t141705, uint32_t(1)); })}; invoke(t141703, NM(211), SITE(94609), t141704, uint32_t(2)); }); });
} }
return undefined;
}
// function 69387
Value w10395(const Call& c) { (void)c;   const Value K_63539 = c.fn->held_()[0]; const Value z_63542 = c.fn->held_()[1];  Value X_63546 = c[0]; 
return ({ const Value t141837 = get(K_63539, NM(63), SITE(94699)); ({ const Value t141838[] = {X_63546, Value((num(z_63542) - 0.8))}; invoke(t141837, NM(6), SITE(94700), t141838, uint32_t(2)); }); });
}
// blob2 69566
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63673 = c[0]; Value x_63674 = c[1]; Value y_63675 = c[2]; Value rx_63676 = c[3]; Value ry_63677 = c[4]; Value n3_63678 = c[5]; Value t142056 = c[6]; if (t142056.undef()) t142056 = Value(0.16); Value rough_63679 = t142056; 
Value l_63680 = Value(array());
if (!truthy(G.FINE_2090)) {
(void)(n3_63678 = Value(Jmax(5.0, std::ceil((num(n3_63678) * 0.6)))));
} else {
if (((less(rx_63676, Value(1.0), 1) && less(rough_63679, Value(0.28), 3)) && less(n3_63678, Value(20.0), 0))) {
{
(void)(n3_63678 = Value(((num(n3_63678) * 2.0) + 1.0)));
(void)(rough_63679 = Value((num(rough_63679) * 0.62)));
}
}
}
{ double e_63681 = 0.0;
for (; ({ double t142058 = e_63681; less(Value(t142058), n3_63678, 0); }); (e_63681 = (e_63681 + 1.0))) {
{
double a2_63682 = ({ double t142060 = ({ double t142059 = e_63681; (t142059 / num(n3_63678)); }); (t142060 * G.TAU38_2067); }); double k_63683 = ({ double t142063 = (1.0 + (({ Value t142062 = rough_63679; (num(t142062) * (num(({ const Value t142061[] = {s2_63673, Value(e_63681), n3_63678}; call(G.hash_29, undefined, t142061, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t142063 - (truthy(double(i32(e_63681) & i32(1.0))) ? (num(rough_63679) * 0.5) : 0.0)); });
(void)({ const Value t142064 = l_63680; ({ const Value t142065[] = {listed({add(x_63674, Value(((std::cos(a2_63682) * num(rx_63676)) * k_63683))), Value(Jmax(0.01, num(add(y_63675, Value(((std::sin(a2_63682) * num(ry_63677)) * k_63683))))))})}; invoke(t142064, NM(5), SITE(94838), t142065, uint32_t(1)); }); });
}
} }
return l_63680;
}
// function 69708
Value w10437(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_63782 = c.fn->held_()[0];  Value s2_63783 = c[0]; 
Value g_63784 = ({ const Value t142232[] = {s2_63783}; call(f3_63782, undefined, t142232, uint32_t(1)); });
(void)(G.FINE_2090 = 0.0);
(void)({ const Value t142234 = ({ const Value t142233[] = {s2_63783}; call(f3_63782, undefined, t142233, uint32_t(1)); }); set(g_63784, NM(528), t142234, SITE(94879)); t142234; });
(void)(G.FINE_2090 = 1.0);
return g_63784;
}
// reed 69715
Value w10446(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142250[] = {Value(5.0), G.reed2_2102}; call(G.set6_2086, undefined, t142250, uint32_t(2)); });
}
// mat5 71921
Value f10561(Value q2_64821, Value K_64809, Value T4_64812) { 
return ({ const Value t145340 = K_64809; ({ const Value t145341[] = {({ const Value t145342 = T4_64812; ({ const Value t145343[] = {q2_64821}; invoke(t145342, NM(614), SITE(96996), t145343, uint32_t(1)); }); })}; invoke(t145340, NM(198), SITE(96997), t145341, uint32_t(1)); }); });
}
Value w10561(const Call& c) { (void)c; const Value K_64809 = c.fn->held_()[0]; const Value T4_64812 = c.fn->held_()[1]; return Value(f10561(c[0], K_64809, T4_64812)); }
// verge3 73408
Value w10653(const Call& c) { (void)c;     Value K_65492 = c[0]; Value q2_65493 = c[1]; 
return Value(function(w10654, "", 1, {q2_65493, K_65492}, 2));
}
// bunch 73649
Value f10670(double a2_65659, double b_65660, double e_65661, Value q2_65654, Value P14_65656, Value f3_65657, Value T4_65655) { Globals& G = *now_; 
Value l_65662 = Value(array());
{ double k_65663 = 0.0;
for (; (k_65663 < 11.0); (k_65663 = (k_65663 + 1.0))) {
{
double g_65664 = ({ double t147800 = (k_65663 / 11.0); (t147800 * G.TAU39_2143); }); double R3_65665 = ({ double t147802 = (truthy(double(i32(k_65663) & i32(1.0))) ? 0.25 : 0.2); (t147802 * (1.0 + (0.2 * num(({ const Value t147801[] = {get(q2_65654, NM(92), SITE(98460)), Value(e_65661), Value(k_65663)}; call(G.hash_29, undefined, t147801, uint32_t(3)); }))))); });
(void)({ const Value t147803 = l_65662; ({ const Value t147804[] = {listed({Value((a2_65659 + ((std::cos(g_65664) * R3_65665) * 1.1))), Value((b_65660 + (std::sin(g_65664) * R3_65665)))})}; invoke(t147803, NM(5), SITE(98461), t147804, uint32_t(1)); }); });
}
} }
(void)({ const Value t147805 = P14_65656; ({ const Value t147806[] = {l_65662, ({ const Value t147807[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_65661, 3.0))}; call(f3_65657, undefined, t147807, uint32_t(1)); }), Value(less(get(T4_65655, NM(200), SITE(98462)), Value(6.0), 1))}; invoke(t147805, NM(211), SITE(98463), t147806, uint32_t(3)); }); });
return undefined;
}
// ropebridge 74443
Value w10720(const Call& c) { Globals& G = *now_; (void)c;     Value K_65994 = c[0]; Value i_65995 = c[1]; Value T4_65996 = c[2]; 
Value P14_65997 = ({ const Value t148574[] = {K_65994, T4_65996, ({ const Value t148575[] = {T4_65996}; call(G.flip_2189, undefined, t148575, uint32_t(1)); })}; call(G.P02_2186, undefined, t148574, uint32_t(3)); }); Value st4_65998 = ({ const Value t148576 = T4_65996; ({ const Value t148577[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t148576, NM(206), SITE(98893), t148577, uint32_t(1)); }); });
(void)({ const Value t148578 = P14_65997; ({ const Value t148579[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_65998}; invoke(t148578, NM(212), SITE(98894), t148579, uint32_t(5)); }); });
{ double e_65999 = (-4.0);
for (; (e_65999 < 5.0); (e_65999 = (e_65999 + 1.0))) {
(void)({ const Value t148581 = P14_65997; ({ const Value t148582[] = {Value(((e_65999 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_65998}; invoke(t148581, NM(212), SITE(98895), t148582, uint32_t(5)); }); });
} }
(void)({ const Value t148583 = P14_65997; ({ const Value t148584[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_65998}; invoke(t148583, NM(211), SITE(98896), t148584, uint32_t(2)); }); });
(void)({ const Value t148585 = P14_65997; ({ const Value t148586[] = {({ const Value t148589 = ({ const Value t148587 = global(NM(136), SITE(98897)); ({ const Value t148588[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10721, "", 2, {}, 2))}; invoke(t148587, NM(80), SITE(98898), t148588, uint32_t(2)); }); }); ({ const Value t148590[] = {({ const Value t148591 = global(NM(136), SITE(98899)); ({ const Value t148592[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10722, "", 2, {}, 2))}; invoke(t148591, NM(80), SITE(98900), t148592, uint32_t(2)); }); })}; invoke(t148589, NM(366), SITE(98901), t148590, uint32_t(1)); }); }), ({ const Value t148593 = T4_65996; ({ const Value t148594[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t148593, NM(206), SITE(98902), t148594, uint32_t(1)); }); }), Value(1.0)}; invoke(t148585, NM(213), SITE(98903), t148586, uint32_t(3)); }); });
if (less(get(get(K_65994, NM(154), SITE(98904)), NM(189), SITE(98905)), Value(0.01), 1)) {
(void)({ const Value t148595[] = {K_65994, P14_65997, ({ Arr* t148596 = array(2); t148596->push(listed({Value(0.0), Value(46.0)})); spread(t148596, ({ const Value t148597 = global(NM(136), SITE(98906)); ({ const Value t148598[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10723, "", 2, {}, 2))}; invoke(t148597, NM(80), SITE(98907), t148598, uint32_t(2)); }); })); Value{t148596}; }), G.WARM13_2182, Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t148595, uint32_t(6)); });
}
return undefined;
}
// carpets 75073
Value w10789(const Call& c) { Globals& G = *now_; (void)c;     Value K_66467 = c[0]; Value q2_66468 = c[1]; Value T4_66469 = c[2]; 
Value P14_66470 = ({ const Value t150061[] = {K_66467, get(T4_66469, NM(0), SITE(99782)), get(T4_66469, NM(33), SITE(99783)), get(T4_66469, NM(200), SITE(99784)), get(T4_66469, NM(205), SITE(99785))}; call(G.pen5_2078, undefined, t150061, uint32_t(5)); }); Value f3_66471 = get(T4_66469, NM(143), SITE(99786));
(void)({ const Value t150062 = P14_66470; ({ const Value t150063[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t150064[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_66471, undefined, t150064, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_66469, NM(200), SITE(99787))))))}; invoke(t150062, NM(213), SITE(99788), t150063, uint32_t(3)); }); });
{ double e_66472 = 0.0;
for (; (e_66472 < 6.0); (e_66472 = (e_66472 + 1.0))) {
{
double a2_66473 = ((-4.0) + (e_66472 * 1.36)); Value q0_66474 = ({ Value t150067 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t150067, Jmod(double(i32(num(({ double t150066 = e_66472; add(Value(t150066), get(q2_66468, NM(92), SITE(99789))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t150068 = P14_66470; ({ const Value t150069[] = {Value(a2_66473), Value(0.34), Value(1.24), Value(1.86), ({ const Value t150070[] = {q0_66474}; call(f3_66471, undefined, t150070, uint32_t(1)); })}; invoke(t150068, NM(212), SITE(99790), t150069, uint32_t(5)); }); });
if (less(get(T4_66469, NM(200), SITE(99791)), Value(5.0), 1)) {
{
(void)({ const Value t150071 = P14_66470; ({ const Value t150072[] = {Value((a2_66473 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t150073[] = {({ const Value t150074 = K_66467; ({ const Value t150075[] = {q0_66474, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t150074, NM(199), SITE(99792), t150075, uint32_t(3)); }); })}; call(f3_66471, undefined, t150073, uint32_t(1)); }), Value(false)}; invoke(t150071, NM(212), SITE(99793), t150072, uint32_t(6)); }); });
(void)({ const Value t150076 = P14_66470; ({ const Value t150077[] = {listed({listed({Value((a2_66473 + 0.62)), Value(0.74)}), listed({Value((a2_66473 + 0.3)), Value(1.26)}), listed({Value((a2_66473 + 0.62)), Value(1.8)}), listed({Value((a2_66473 + 0.94)), Value(1.26)})}), ({ const Value t150078[] = {q0_66474}; call(f3_66471, undefined, t150078, uint32_t(1)); }), Value(false)}; invoke(t150076, NM(211), SITE(99794), t150077, uint32_t(3)); }); });
(void)({ const Value t150079 = P14_66470; ({ const Value t150080[] = {listed({listed({listed({Value((a2_66473 + 0.08)), Value(0.34)}), listed({Value((a2_66473 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_66473 + 0.6)), Value(0.34)}), listed({Value((a2_66473 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_66473 + 1.14)), Value(0.34)}), listed({Value((a2_66473 + 1.14)), Value(0.22)})})}), get(T4_66469, NM(205), SITE(99795)), Value(0.7)}; invoke(t150079, NM(213), SITE(99796), t150080, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t150081 = add(get(q2_66468, NM(64), SITE(99797)), Value(5.2)); Value t150082 = get(q2_66468, NM(88), SITE(99798)); f2794(K_66467, t150081, t150082, get(q2_66468, NM(92), SITE(99799)), Value((-1.0)), undefined); });
return undefined;
}
// backhouse 75213
Value w10802(const Call& c) { Globals& G = *now_; (void)c;     Value K_66575 = c[0]; Value P14_66576 = c[1]; Value mat5_66577 = c[2]; Value look7_66578 = c[3]; Value i_66579 = c[4]; Value r_66580 = c[5]; 
if (equal(look7_66578, TX(1966))) {
{
(void)({ Value t150372 = ({ const Value t150363[] = {K_66575, ({ const Value t150364 = P14_66576; ({ const Value t150365[] = {Value(4.0)}; invoke(t150364, NM(90), SITE(100002), t150365, uint32_t(1)); }); }), ({ const Value t150366 = P14_66576; ({ const Value t150367[] = {Value(0.0)}; invoke(t150366, NM(207), SITE(100003), t150367, uint32_t(1)); }); }), get(P14_66576, NM(200), SITE(100004)), get(P14_66576, NM(205), SITE(100005))}; call(G.pen5_2078, undefined, t150363, uint32_t(5)); }); double t150373 = (6.0 + (4.0 * num(({ const Value t150368[] = {Value(5.0)}; call(r_66580, undefined, t150368, uint32_t(1)); })))); double t150374 = (3.0 + (2.4 * num(({ const Value t150369[] = {Value(6.0)}; call(r_66580, undefined, t150369, uint32_t(1)); })))); Value t150375 = ({ Value t150371 = G.MUD_2203; element(t150371, double(i32((num(({ const Value t150370[] = {Value(20.0)}; call(r_66580, undefined, t150370, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2766(K_66575, t150372, mat5_66577, r_66580, Value(t150373), Value(t150374), t150375, less(get(P14_66576, NM(200), SITE(100006)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t150376[] = {K_66575, P14_66576, mat5_66577, i_66579, made(SHAPE(1709), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t150377[] = {Value(5.0)}; call(r_66580, undefined, t150377, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t150378[] = {Value(6.0)}; call(r_66580, undefined, t150378, uint32_t(1)); }))))), get(get(K_66575, NM(154), SITE(100007)), NM(189), SITE(100008)), Value(false)})}; call(G.tinhouse_5741, undefined, t150376, uint32_t(5)); });
return undefined;
}
// function 76549
Value w10877(const Call& c) { (void)c;   const Value S37_66759 = c.fn->held_()[0];  Value x_66761 = c[0]; Value e_66762 = c[1]; 
if (less(({ const Value t150564 = S37_66759; ({ const Value t150565[] = {add(Value(80.0), e_66762)}; invoke(t150564, NM(108), SITE(100064), t150565, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t150566 = S37_66759; ({ const Value t150567[] = {x_66761, made(SHAPE(1710), {Value((1.0 + (0.3 * num(e_66762)))), Value((less(({ const Value t150568 = S37_66759; ({ const Value t150569[] = {add(Value(84.0), e_66762)}; invoke(t150568, NM(108), SITE(100065), t150569, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t150570 = S37_66759; ({ const Value t150571[] = {add(Value(88.0), e_66762)}; invoke(t150570, NM(108), SITE(100066), t150571, uint32_t(1)); }); }), Value(0.8), 1) ? TX(49) : TX(51)), (less(({ const Value t150572 = S37_66759; ({ const Value t150573[] = {add(Value(92.0), e_66762)}; invoke(t150572, NM(108), SITE(100067), t150573, uint32_t(1)); }); }), Value(0.3), 0) ? TX(315) : ({ 0.0; undefined; }))}), add(Value(9.0), e_66762)}; invoke(t150566, NM(107), SITE(100068), t150567, uint32_t(3)); }); });
}
return undefined;
}
// cars4 77914
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value K_67148 = c[0]; Value i_67149 = c[1]; Value z_67150 = c[2]; Value l_67151 = c[3]; 
for (Walk t151479(l_67151); t151479.next();) { const Value t151480 = listOf(t151479.now()); Value x_67152 = element(t151480, 0.0); Value k_67153 = element(t151480, 1.0); Value col_67154 = element(t151480, 2.0); Value dir_67155 = element(t151480, 3.0);
(void)({ const Value t151481[] = {K_67148, made(SHAPE(430), {k_67153, add(get(i_67149, NM(64), SITE(100590)), x_67152), ({ const Value t151482 = dir_67155; truthy(t151482) ? t151482 : Value(1.0); }), Value(0.0), Value(5.0), col_67154, Value(0.0), Value(1.0), Value(true)}), z_67150, Value(function(w10997, "", 1, {z_67150, K_67148}, 2))}; call(G.park_2319, undefined, t151481, uint32_t(4)); });
}
return undefined;
}
// palmetto 78035
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67243 = c[0]; 
Value m3_67244 = Value(array());
{ double i_67245 = 0.0;
for (; (i_67245 < 6.0); (i_67245 = (i_67245 + 1.0))) {
{
Value a2_67246 = ({ Value t151631 = ({ const Value t151629[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_67245 / 5.0))}; call(G.mix_26, undefined, t151629, uint32_t(3)); }); add(t151631, Value((0.2 * (num(({ const Value t151630[] = {s2_67243, Value(i_67245)}; call(G.hash_29, undefined, t151630, uint32_t(2)); })) - 0.5)))); }); double L2_67247 = (0.5 + (0.24 * num(({ const Value t151632[] = {s2_67243, Value(i_67245), Value(2.0)}; call(G.hash_29, undefined, t151632, uint32_t(3)); })))); double x_67248 = ((std::cos(num(a2_67246)) * L2_67247) * 0.9); double y_67249 = (std::sin(num(a2_67246)) * L2_67247); Value fan3_67250 = listed({listed({Value((x_67248 * 0.9)), Value((y_67249 * 0.9))})});
(void)({ const Value t151633 = m3_67244; ({ const Value t151634[] = {({ const Value t151635[] = {Value(0.0), Value(0.0), Value(x_67248), Value(y_67249), Value(0.012), Value(0.008)}; call(G.stick3_2089, undefined, t151635, uint32_t(6)); })}; invoke(t151633, NM(5), SITE(100659), t151634, uint32_t(1)); }); });
{ double e_67251 = 0.0;
for (; (e_67251 <= 8.0); (e_67251 = (e_67251 + 1.0))) {
{
Value b_67252 = add(a2_67246, Value(((e_67251 - 4.0) * 0.32))); double r_67253 = (truthy(double(i32(e_67251) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t151637 = fan3_67250; ({ const Value t151638[] = {listed({Value((x_67248 + (std::cos(num(b_67252)) * r_67253))), Value(Jmax(0.01, (y_67249 + ((std::sin(num(b_67252)) * r_67253) * 0.9))))})}; invoke(t151637, NM(5), SITE(100660), t151638, uint32_t(1)); }); });
}
} }
(void)({ const Value t151639 = m3_67244; ({ const Value t151640[] = {fan3_67250}; invoke(t151639, NM(5), SITE(100661), t151640, uint32_t(1)); }); });
}
} }
return ({ const Value t151641[] = {m3_67244}; call(G.many3_2088, undefined, t151641, uint32_t(1)); });
}
// parasail 78662
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value K_67463 = c[0]; Value i_67464 = c[1]; Value T4_67465 = c[2]; 
const Value t152195 = K_67463; needObject(t152195); Value c2_67466 = get(t152195, NM(110), SITE(100976)); Value css11_67467 = get(t152195, NM(198), SITE(100977)); Value L2_67468 = get(t152195, NM(154), SITE(100978)); Value time_67469 = get(t152195, NM(105), SITE(100979)); double a2_67470 = (1.0 - num(({ const Value t152196[] = {get(L2_67468, NM(189), SITE(100980)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t152196, uint32_t(3)); })));
if (((a2_67470 < 0.02) || less(get(get(K_67463, NM(102), SITE(100981)), NM(83), SITE(100982)), Value(0.3), 1))) {
return undefined;
}
double q__67471 = ({ double t152199 = (num(time_67469) * 0.045); (t152199 + (num(({ const Value t152197 = T4_67465; ({ const Value t152198[] = {Value(2.0)}; invoke(t152197, NM(108), SITE(100983), t152198, uint32_t(1)); }); })) * 6.0)); }); double u_67472 = (130.0 * std::sin(q__67471)); double lean5_67473 = std::cos(q__67471); double dir_67474 = ((lean5_67473 < 0.0) ? (-1.0) : 1.0); Value z_67475 = get(i_67464, NM(88), SITE(100984)); double m3_67476 = ({ Value t152200 = get(K_67463, NM(166), SITE(100985)); (num(t152200) / num(add(z_67475, get(K_67463, NM(257), SITE(100986))))); }); Value P14_67477 = ({ const Value t152201[] = {K_67463, ({ const Value t152202 = K_67463; ({ const Value t152203[] = {add(get(i_67464, NM(64), SITE(100987)), Value(u_67472)), z_67475}; invoke(t152202, NM(268), SITE(100988), t152203, uint32_t(2)); }); }), ({ const Value t152204 = K_67463; ({ const Value t152205[] = {Value(0.0), z_67475}; invoke(t152204, NM(269), SITE(100989), t152205, uint32_t(2)); }); }), Value((m3_67476 * 1.4)), get(T4_67465, NM(204), SITE(100990)), Value(dir_67474)}; call(G.pen5_2078, undefined, t152201, uint32_t(6)); });
(void)({ const Value t152206 = c2_67466; invoke(t152206, NM(54), SITE(100991), nullptr, uint32_t(0)); });
(void)({ const double t152207 = a2_67470; set(c2_67466, NM(163), Value(t152207), SITE(100992)); t152207; });
(void)({ const double t152208 = 0.9; set(c2_67466, NM(144), Value(t152208), SITE(100993)); t152208; });
(void)({ const Value t152209[] = {K_67463, P14_67477, Value(0.0), Value(9.0), ({ const Value t152210 = T4_67465; ({ const Value t152211[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t152210, NM(206), SITE(100994), t152211, uint32_t(1)); }); }), made(SHAPE(485), {Value(1.0)})}; call(G.boat2_2302, undefined, t152209, uint32_t(6)); });
(void)({ const Value t152212 = P14_67477; ({ const Value t152213[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t152214[] = {G.WHITE15_2304, Value((0.5 * std::fabs(lean5_67473)))}; call(css11_67467, undefined, t152214, uint32_t(2)); }), Value(false)}; invoke(t152212, NM(211), SITE(100995), t152213, uint32_t(3)); }); });
double x_67478 = ((-26.0) * std::fabs(lean5_67473)); double y_67479 = (22.0 + (1.5 * std::sin((num(time_67469) * 0.5))));
(void)({ const Value t152215 = P14_67477; ({ const Value t152216[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_67478), Value(y_67479)})}), listed({listed({Value(x_67478), Value(y_67479)}), listed({Value((x_67478 - 4.6)), Value((y_67479 + 7.0))})}), listed({listed({Value(x_67478), Value(y_67479)}), listed({Value((x_67478 + 4.6)), Value((y_67479 + 7.0))})}), listed({listed({Value(x_67478), Value(y_67479)}), listed({Value(x_67478), Value((y_67479 + 8.4))})})}), ({ const Value t152217[] = {get(K_67463, NM(204), SITE(100996)), Value(0.5)}; call(css11_67467, undefined, t152217, uint32_t(2)); }), Value(0.7)}; invoke(t152215, NM(213), SITE(100997), t152216, uint32_t(3)); }); });
{ double e_67480 = 0.0;
for (; (e_67480 < 6.0); (e_67480 = (e_67480 + 1.0))) {
{

(void)({ const Value t152219 = P14_67477; ({ const Value t152220[] = {listed({f11049(e_67480, x_67478, y_67479), f11049((e_67480 + 0.5), x_67478, y_67479), f11049((e_67480 + 1.0), x_67478, y_67479), listed({Value((x_67478 + (((e_67480 + 1.0) - 3.0) * 1.5))), Value((y_67479 + 7.4))}), listed({Value((x_67478 + ((e_67480 - 3.0) * 1.5))), Value((y_67479 + 7.4))})}), ({ const Value t152221 = T4_67465; ({ const Value t152222[] = {({ Value t152225 = G.SHADE_2311; element(t152225, ((Jmod(num(({ double t152224 = e_67480; add(Value(t152224), get(i_67464, NM(86), SITE(100999))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t152223 = get(i_67464, NM(86), SITE(100998)); add(t152223, Value((double(i32(e_67480) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t152221, NM(206), SITE(101000), t152222, uint32_t(1)); }); }), Value(false)}; invoke(t152219, NM(211), SITE(101001), t152220, uint32_t(3)); }); });
}
} }
(void)({ const Value t152226 = P14_67477; ({ const Value t152227[] = {Value((x_67478 - 0.3)), Value((y_67479 - 1.4)), Value(0.6), Value(1.4), ({ const Value t152228 = T4_67465; ({ const Value t152229[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t152228, NM(206), SITE(101002), t152229, uint32_t(1)); }); }), Value(false)}; invoke(t152226, NM(212), SITE(101003), t152227, uint32_t(6)); }); });
(void)({ const Value t152230 = c2_67466; invoke(t152230, NM(61), SITE(101004), nullptr, uint32_t(0)); });
return undefined;
}
// tortoise 79805
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value K_68302 = c[0]; Value q2_68303 = c[1]; Value T4_68304 = c[2]; 
const Value t154904 = listOf(({ const Value t154903[] = {get(K_68302, NM(105), SITE(102661)), Value(0.06), Value(3.0)}; call(G.turn_2348, undefined, t154903, uint32_t(3)); })); Value at14_68305 = element(t154904, 0.0); Value dir_68306 = element(t154904, 1.0);
(void)({ const Value t154905 = K_68302; ({ const Value t154906[] = {TX(1010), add(get(q2_68303, NM(64), SITE(102662)), at14_68305), get(q2_68303, NM(88), SITE(102663)), made(SHAPE(1724), {dir_68306, TX(298), Value(1.7)})}; invoke(t154905, NM(926), SITE(102664), t154906, uint32_t(4)); }); });
return undefined;
}
// dominopark 81130
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68741 = c[0]; Value i_68742 = c[1]; Value T4_68743 = c[2]; 
Value P14_68744 = ({ const Value t156038[] = {K_68741, i_68742, T4_68743}; call(G.PT3_2380, undefined, t156038, uint32_t(3)); }); Value mat5_68745 = ({ const Value t156039[] = {K_68741}; call(G.near6_2075, undefined, t156039, uint32_t(1)); }); Value post2_68746 = ({ const Value t156040[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_68745, undefined, t156040, uint32_t(1)); }); Value tile_68747 = ({ const Value t156041[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_68745, undefined, t156041, uint32_t(1)); });
(void)({ const Value t156042 = P14_68744; ({ const Value t156043[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t156044[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_68745, undefined, t156044, uint32_t(1)); })}; invoke(t156042, NM(212), SITE(103349), t156043, uint32_t(5)); }); });
(void)({ const Value t156045 = P14_68744; ({ const Value t156046[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t156047[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_68745, undefined, t156047, uint32_t(1)); })}; invoke(t156045, NM(212), SITE(103350), t156046, uint32_t(5)); }); });
(void)({ const Value t156048 = P14_68744; ({ const Value t156049[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t156050[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_68745, undefined, t156050, uint32_t(1)); }), Value(false)}; invoke(t156048, NM(215), SITE(103351), t156049, uint32_t(5)); }); });
(void)({ const Value t156051 = P14_68744; ({ const Value t156052[] = {({ const Value t156053 = global(NM(136), SITE(103352)); ({ const Value t156054[] = {made(SHAPE(10), {Value(10.0)}), Value(function(w11235, "", 2, {}, 2))}; invoke(t156053, NM(80), SITE(103353), t156054, uint32_t(2)); }); }), ({ const Value t156055[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_68745, undefined, t156055, uint32_t(1)); }), Value(1.4)}; invoke(t156051, NM(213), SITE(103354), t156052, uint32_t(3)); }); });
(void)({ const Value t156056 = P14_68744; ({ const Value t156057[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t156058[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_68745, undefined, t156058, uint32_t(1)); })}; invoke(t156056, NM(461), SITE(103355), t156057, uint32_t(2)); }); });
(void)({ const Value t156059 = P14_68744; ({ const Value t156060[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t156061[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_68745, undefined, t156061, uint32_t(1)); }), Value(2.4)}; invoke(t156059, NM(213), SITE(103356), t156060, uint32_t(3)); }); });
{ double e_68753 = 0.0;
for (; (e_68753 < 6.0); (e_68753 = (e_68753 + 1.0))) {
(void)({ const Value t156063 = P14_68744; ({ const Value t156064[] = {listed({listed({Value((2.0 + (e_68753 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_68753 * 2.4))), Value((2.2 + double(i32(e_68753) & i32(1.0)))), Value((4.4 + (e_68753 * 2.4))), Value(0.5)})}), ({ const Value t156065[] = {({ Value t156066 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t156066, double(i32(e_68753) & i32(1.0))); })}; call(mat5_68745, undefined, t156065, uint32_t(1)); }), Value(false)}; invoke(t156063, NM(461), SITE(103357), t156064, uint32_t(3)); }); });
} }
for (Walk t156067(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t156067.next();) { Value a2_68754 = t156067.now();
(void)({ const Value t156068 = P14_68744; ({ const Value t156069[] = {listed({listed({listed({a2_68754, Value(0.3)}), listed({a2_68754, Value(4.0)})})}), post2_68746, Value(Jmax(1.6, (0.34 * num(get(P14_68744, NM(200), SITE(103358))))))}; invoke(t156068, NM(213), SITE(103359), t156069, uint32_t(3)); }); });
}
(void)({ const Value t156070 = P14_68744; ({ const Value t156071[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_68747}; invoke(t156070, NM(211), SITE(103360), t156071, uint32_t(2)); }); });
if (less(get(P14_68744, NM(200), SITE(103361)), Value(3.0), 1)) {
(void)({ const Value t156072 = P14_68744; ({ const Value t156073[] = {({ const Value t156074 = global(NM(136), SITE(103362)); ({ const Value t156075[] = {made(SHAPE(10), {Value(27.0)}), Value(function(w11236, "", 2, {}, 2))}; invoke(t156074, NM(80), SITE(103363), t156075, uint32_t(2)); }); }), ({ const Value t156076[] = {K_68741, Value(0.14)}; call(G.dark2_2381, undefined, t156076, uint32_t(2)); }), Value(0.8)}; invoke(t156072, NM(213), SITE(103364), t156073, uint32_t(3)); }); });
}
double H6_68748 = 58.4; bool on13_68749 = ((less(get(get(K_68741, NM(103), SITE(103365)), NM(104), SITE(103366)), Value(8.0), 1) && less(get(get(K_68741, NM(103), SITE(103367)), NM(104), SITE(103368)), Value(21.0), 0)) && less(get(get(K_68741, NM(102), SITE(103369)), NM(83), SITE(103370)), Value(0.4), 0));
{ double e_68757 = 0.0;
for (; (e_68757 < 5.0); (e_68757 = (e_68757 + 1.0))) {
{
double a2_68758 = ((-16.0) + (e_68757 * 8.0));
(void)({ const Value t156078 = P14_68744; ({ const Value t156079[] = {Value((a2_68758 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t156080[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_68745, undefined, t156080, uint32_t(1)); })}; invoke(t156078, NM(212), SITE(103371), t156079, uint32_t(5)); }); });
(void)({ const Value t156081 = P14_68744; ({ const Value t156082[] = {listed({listed({listed({Value(a2_68758), Value(0.2)}), listed({Value(a2_68758), Value(0.9)})})}), post2_68746, Value(2.0)}; invoke(t156081, NM(213), SITE(103372), t156082, uint32_t(3)); }); });
if (on13_68749) {
{
(void)({ const Value t156083[] = {K_68741, P14_68744, Value((num(add(get(i_68742, NM(64), SITE(103373)), Value(a2_68758))) - 1.15)), Value(H6_68748), ({ Obj* t156084 = object(6); copyInto(t156084, ({ const Value t156085 = K_68741; ({ const Value t156086[] = {({ Value t156087 = get(i_68742, NM(86), SITE(103374)); add(t156087, Value((e_68757 * 4.0))); })}; invoke(t156085, NM(330), SITE(103375), t156086, uint32_t(1)); }); })); t156084->put(NM(95), TX(856)); t156084->put(NM(517), TX(918)); t156084->put(NM(96), Value(1.0)); t156084->put(NM(125), Value(double(i32(e_68757) & i32(1.0)))); t156084->put(NM(126), TX(7862)); Value{t156084}; })}; call(G.folkAt_2386, undefined, t156083, uint32_t(5)); });
(void)({ const Value t156088[] = {K_68741, P14_68744, add(add(get(i_68742, NM(64), SITE(103376)), Value(a2_68758)), Value(1.15)), Value(H6_68748), ({ Obj* t156089 = object(6); copyInto(t156089, ({ const Value t156090 = K_68741; ({ const Value t156091[] = {add(({ Value t156092 = get(i_68742, NM(86), SITE(103377)); add(t156092, Value((e_68757 * 4.0))); }), Value(1.0))}; invoke(t156090, NM(330), SITE(103378), t156091, uint32_t(1)); }); })); t156089->put(NM(95), TX(856)); t156089->put(NM(517), TX(918)); t156089->put(NM(96), Value((-1.0))); t156089->put(NM(125), Value(1.0)); t156089->put(NM(126), TX(7327)); Value{t156089}; })}; call(G.folkAt_2386, undefined, t156088, uint32_t(5)); });
if (truthy(Jmod(e_68757, 2.0))) {
(void)({ const Value t156093[] = {K_68741, P14_68744, add(add(get(i_68742, NM(64), SITE(103379)), Value(a2_68758)), Value(2.6)), Value((H6_68748 + 0.4)), ({ Obj* t156094 = object(2); copyInto(t156094, ({ const Value t156095 = K_68741; ({ const Value t156096[] = {add(({ Value t156097 = get(i_68742, NM(86), SITE(103380)); add(t156097, Value((e_68757 * 4.0))); }), Value(2.0))}; invoke(t156095, NM(330), SITE(103381), t156096, uint32_t(1)); }); })); t156094->put(NM(96), Value((-1.0))); Value{t156094}; })}; call(G.folkAt_2386, undefined, t156093, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t156098 = P14_68744; ({ const Value t156099[] = {TX(7863), Value(0.0), Value(4.5), Value(0.8), ({ const Value t156100 = K_68741; ({ const Value t156101[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t156100, NM(198), SITE(103382), t156101, uint32_t(2)); }); })}; invoke(t156098, NM(60), SITE(103383), t156099, uint32_t(5)); }); });
(void)({ const Value t156102[] = {K_68741, P14_68744, ({ const Value t156103 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t156104[] = {Value(function(w11237, "", 1, {}, 2))}; invoke(t156103, NM(41), SITE(103384), t156104, uint32_t(1)); }); }), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156102, uint32_t(6)); });
return undefined;
}
// barnrow 81428
Value w11258(const Call& c) { Globals& G = *now_; (void)c;     Value K_68922 = c[0]; Value i_68923 = c[1]; Value T4_68924 = c[2]; 
Value P14_68925 = ({ const Value t156701[] = {K_68922, T4_68924}; call(G.P04_2379, undefined, t156701, uint32_t(2)); }); const Value t156702 = T4_68924; needObject(t156702); Value mat5_68926 = get(t156702, NM(206), SITE(103670)); Value r_68927 = get(t156702, NM(108), SITE(103671)); double k_68928 = Jmod(num(get(i_68923, NM(86), SITE(103672))), 3.0); Value wall4_68929 = ({ const Value t156703[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_68928)}; call(mat5_68926, undefined, t156703, uint32_t(1)); }); Value roof4_68930 = ({ const Value t156704[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_68928)}; call(mat5_68926, undefined, t156704, uint32_t(1)); }); Value trim_68931 = ({ const Value t156705[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_68928)}; call(mat5_68926, undefined, t156705, uint32_t(1)); });
(void)({ const Value t156706 = P14_68925; ({ const Value t156707[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_68929}; invoke(t156706, NM(212), SITE(103673), t156707, uint32_t(5)); }); });
(void)({ const Value t156708 = P14_68925; ({ const Value t156709[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_68930}; invoke(t156708, NM(211), SITE(103674), t156709, uint32_t(2)); }); });
for (Walk t156710(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t156710.next();) { Value x_68933 = t156710.now();
{
(void)({ const Value t156711 = P14_68925; ({ const Value t156712[] = {Value((num(x_68933) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_68929}; invoke(t156711, NM(212), SITE(103675), t156712, uint32_t(5)); }); });
(void)({ const Value t156713 = P14_68925; ({ const Value t156714[] = {listed({listed({listed({Value((num(x_68933) - 1.1)), Value(8.0)}), listed({add(x_68933, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_68933) - 1.1)), Value(8.6)}), listed({add(x_68933, Value(1.1)), Value(8.6)})})}), trim_68931, Value(1.0)}; invoke(t156713, NM(213), SITE(103676), t156714, uint32_t(3)); }); });
(void)({ const Value t156715 = P14_68925; ({ const Value t156716[] = {listed({listed({Value((num(x_68933) - 2.1)), Value(9.4)}), listed({x_68933, Value(11.3)}), listed({add(x_68933, Value(2.1)), Value(9.4)})}), roof4_68930}; invoke(t156715, NM(211), SITE(103677), t156716, uint32_t(2)); }); });
}
}
(void)({ const Value t156717 = P14_68925; ({ const Value t156718[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t156719[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_68926, undefined, t156719, uint32_t(1)); }), Value(1.2)}; invoke(t156717, NM(213), SITE(103678), t156718, uint32_t(3)); }); });
(void)({ const Value t156720 = P14_68925; ({ const Value t156721[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t156722 = K_68922; ({ const Value t156723[] = {({ const Value t156724 = K_68922; ({ const Value t156725[] = {({ const Value t156726 = get(K_68922, NM(154), SITE(103679)); ({ const Value t156727[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t156726, NM(237), SITE(103680), t156727, uint32_t(1)); }); }), G.WARM15_2372, Value((0.5 * num(get(get(K_68922, NM(154), SITE(103681)), NM(189), SITE(103682)))))}; invoke(t156724, NM(199), SITE(103683), t156725, uint32_t(3)); }); })}; invoke(t156722, NM(198), SITE(103684), t156723, uint32_t(1)); }); })}; invoke(t156720, NM(212), SITE(103685), t156721, uint32_t(5)); }); });
{ double e_68934 = 0.0;
for (; (e_68934 < 14.0); (e_68934 = (e_68934 + 1.0))) {
{
double x_68935 = ({ double t156729 = ((-30.6) + (e_68934 * 4.5)); (t156729 + ((e_68934 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_68935 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t156730 = P14_68925; ({ const Value t156731[] = {Value((x_68935 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_68931}; invoke(t156730, NM(212), SITE(103686), t156731, uint32_t(5)); }); });
(void)({ const Value t156732 = P14_68925; ({ const Value t156733[] = {Value((x_68935 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t156734[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_68926, undefined, t156734, uint32_t(1)); })}; invoke(t156732, NM(212), SITE(103687), t156733, uint32_t(5)); }); });
if (((less(({ const Value t156735[] = {Value(e_68934)}; call(r_68927, undefined, t156735, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_68922, NM(103), SITE(103688)), NM(104), SITE(103689)), Value(6.0), 1)) && less(get(get(K_68922, NM(103), SITE(103690)), NM(104), SITE(103691)), Value(20.0), 0))) {
{
Value n3_68936 = ({ const Value t156736[] = {({ Value t156738 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t156738, double(i32((num(({ const Value t156737[] = {Value((e_68934 + 20.0))}; call(r_68927, undefined, t156737, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_68926, undefined, t156736, uint32_t(1)); }); double d_68937 = (less(({ const Value t156739[] = {Value((e_68934 + 40.0))}; call(r_68927, undefined, t156739, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t156740 = P14_68925; ({ const Value t156741[] = {listed({listed({Value((x_68935 - (0.3 * d_68937))), Value(1.3)}), listed({Value((x_68935 - (0.1 * d_68937))), Value(2.3)}), listed({Value((x_68935 + (0.2 * d_68937))), Value(2.5)}), listed({Value((x_68935 + (0.8 * d_68937))), Value(1.9)}), listed({Value((x_68935 + (0.7 * d_68937))), Value(1.7)}), listed({Value((x_68935 + (0.3 * d_68937))), Value(1.8)}), listed({Value((x_68935 + (0.4 * d_68937))), Value(1.3)})}), n3_68936}; invoke(t156740, NM(211), SITE(103692), t156741, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t156742 = P14_68925; ({ const Value t156743[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_68931, Value(false)}; invoke(t156742, NM(212), SITE(103693), t156743, uint32_t(6)); }); });
(void)({ const Value t156744[] = {K_68922, P14_68925, ({ const Value t156745 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t156746[] = {Value(function(w11259, "", 1, {}, 2))}; invoke(t156745, NM(41), SITE(103694), t156746, uint32_t(1)); }); }), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156744, uint32_t(6)); });
(void)({ Value t156748 = get(i_68923, NM(86), SITE(103695)); f2823(K_68922, P14_68925, Value((-42.0)), Value(13.0), t156748, ({ const Value t156747[] = {G.OAK_2376}; call(mat5_68926, undefined, t156747, uint32_t(1)); }), TX(2034)); });
(void)({ Value t156750 = add(get(i_68923, NM(86), SITE(103696)), Value(3.0)); f2823(K_68922, P14_68925, Value(43.0), Value(15.0), t156750, ({ const Value t156749[] = {G.OAK_2376}; call(mat5_68926, undefined, t156749, uint32_t(1)); }), TX(2034)); });
Value t2_68932 = ({ const Value t156751[] = {K_68922, ({ const Value t156752 = P14_68925; ({ const Value t156753[] = {Value(0.0)}; invoke(t156752, NM(90), SITE(103697), t156753, uint32_t(1)); }); }), ({ const Value t156754 = P14_68925; ({ const Value t156755[] = {Value((-0.1))}; invoke(t156754, NM(207), SITE(103698), t156755, uint32_t(1)); }); }), get(P14_68925, NM(200), SITE(103699)), get(P14_68925, NM(205), SITE(103700))}; call(G.pen5_2078, undefined, t156751, uint32_t(5)); });
{ double e_68939 = 0.0;
for (; (e_68939 < 4.0); (e_68939 = (e_68939 + 1.0))) {
(void)({ const Value t156757 = t2_68932; ({ const Value t156758[] = {Value((33.8 + (e_68939 * 1.4))), Value((double(i32(e_68939) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t156759[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_68926, undefined, t156759, uint32_t(1)); })}; invoke(t156757, NM(212), SITE(103701), t156758, uint32_t(5)); }); });
} }
(void)({ const Value t156760 = K_68922; ({ const Value t156761[] = {add(get(i_68923, NM(64), SITE(103702)), Value(5.0)), Value((num(get(i_68923, NM(88), SITE(103703))) - 1.0)), ({ Obj* t156762 = object(3); copyInto(t156762, ({ const Value t156763 = K_68922; ({ const Value t156764[] = {get(i_68923, NM(86), SITE(103704))}; invoke(t156763, NM(330), SITE(103705), t156764, uint32_t(1)); }); })); t156762->put(NM(95), TX(615)); t156762->put(NM(96), Value(1.0)); Value{t156762}; })}; invoke(t156760, NM(107), SITE(103706), t156761, uint32_t(3)); }); });
(void)({ const Value t156765 = K_68922; ({ const Value t156766[] = {TX(967), add(get(i_68923, NM(64), SITE(103707)), Value(9.0)), Value((num(get(i_68923, NM(88), SITE(103708))) - 1.6)), made(SHAPE(1525), {Value((-1.0)), Value(0.0), ({ Value t156767 = listed({TX(6935), TX(6936), TX(7774)}); element(t156767, Jmod(num(get(i_68923, NM(86), SITE(103709))), 3.0)); }), TX(560), get(K_68922, NM(105), SITE(103710))})}; invoke(t156765, NM(926), SITE(103711), t156766, uint32_t(4)); }); });
return undefined;
}
// function 81919
Value w11307(const Call& c) { (void)c;     Value __69294 = c[0]; Value e_69295 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_69295)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_69295) * 8.0)))}), listed({Value((truthy(double(i32(num(e_69295)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_69295) * 8.0)))})});
}
// species 83125
Value w11428(const Call& c) { (void)c;     Value r_69861 = c[0]; 
return (less(r_69861, Value(0.6), 0) ? listed({TX(7920), Value(13.0), Value(23.0)}) : (less(r_69861, Value(0.8), 0) ? listed({TX(2043), Value(6.0), Value(11.0)}) : (less(r_69861, Value(0.92), 0) ? listed({TX(2034), Value(8.0), Value(13.0)}) : listed({TX(7886), Value(9.0), Value(16.0)}))));
}
// function 84040
Value w11490(const Call& c) { (void)c;     Value i_70000 = c[0]; 
return Value(equal(get(i_70000, NM(9), SITE(105358)), TX(40)));
}
// open5 86830
Value w11714(const Call& c) { (void)c;     Value K_70975 = c[0]; Value t_70976 = c[1]; 
return ({ const bool t161622 = !!truthy(get(t_70976, NM(1315), SITE(106474))); !t161622 ? Value(t161622) : ({ const Value t161620 = get(t_70976, NM(1315), SITE(106475)); ({ const Value t161621[] = {Value(function(w11715, "", 1, {K_70975}, 2))}; invoke(t161620, NM(8), SITE(106476), t161621, uint32_t(1)); }); }); });
}
// function 88843
Value w11823(const Call& c) { (void)c;     Value v_71486 = c[0]; 
return Value((num(v_71486) * 0.84));
}
// blinker 89595
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value K_71720 = c[0]; Value P14_71721 = c[1]; Value x_71722 = c[2]; Value y_71723 = c[3]; Value t163601 = c[4]; if (t163601.undef()) t163601 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_71724 = t163601; Value t163602 = c[5]; if (t163602.undef()) t163602 = Value(2.6); Value per_71725 = t163602; Value t163603 = c[6]; if (t163603.undef()) t163603 = Value(0.0); Value off3_71726 = t163603; 
double on__71727 = ((Jmod((num(add(get(K_71720, NM(105), SITE(107619)), off3_71726)) / num(per_71725)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t163604[] = {K_71720, P14_71721, x_71722, y_71723, col_71724, Value(on__71727)}; call(G.c4_2755, undefined, t163604, uint32_t(6)); });
return undefined;
}
// function 90720
Value w11989(const Call& c) { (void)c;   const Value x_72374 = c.fn->held_()[0]; const Value w_72376 = c.fn->held_()[1]; const Value y_72375 = c.fn->held_()[2]; const Value h4_72377 = c.fn->held_()[3];  Value u_72384 = c[0]; 
return listed({listed({Value((num(x_72374) - ({ double t165121 = (num(w_72376) * 0.5); (t165121 * std::sqrt((1.0 - (((4.0 * num(u_72384)) * num(u_72384)) * 0.9)))); }))), add(y_72375, Value((num(u_72384) * num(h4_72377))))}), listed({add(x_72374, Value(({ double t165122 = (num(w_72376) * 0.5); (t165122 * std::sqrt((1.0 - (((4.0 * num(u_72384)) * num(u_72384)) * 0.9)))); }))), add(y_72375, Value((num(u_72384) * num(h4_72377))))})});
}
// function 92010
Value w12059(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72768 = c.fn->held_()[0]; const Value P14_72769 = c.fn->held_()[1]; const Value G15_72772 = c.fn->held_()[2]; const double w_72778 = num(c.fn->held_()[3]); const double n3_72775 = num(c.fn->held_()[4]); const Value X_72773 = c.fn->held_()[5];   
return ({ const Value t165728[] = {K_72768, P14_72769, Value(0.0), Value((num(G15_72772) * w_72778)), Value((n3_72775 + 1.0)), X_72773, f12058(1.0, n3_72775)}; call(G.pencil_2878, undefined, t165728, uint32_t(7)); });
}
// at6 92844
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value K_72911 = c[0]; Value T4_72912 = c[1]; 
(void)({ const double t165938 = 0.9; set(get(K_72911, NM(110), SITE(108811)), NM(144), Value(t165938), SITE(108812)); t165938; });
return ({ const Value t165939[] = {K_72911, get(T4_72912, NM(90), SITE(108813)), add(get(T4_72912, NM(33), SITE(108814)), Value(1.0)), get(T4_72912, NM(200), SITE(108815)), get(T4_72912, NM(204), SITE(108816))}; call(G.pen6_2792, undefined, t165939, uint32_t(5)); });
}
// shinkansen 93620
Value w12110(const Call& c) { Globals& G = *now_; (void)c;     Value K_73070 = c[0]; Value i_73071 = c[1]; Value T4_73072 = c[2]; 
Value w_73073 = ({ const Value t166264 = G.SLOPES_2923; ({ const Value t166265[] = {get(K_73070, NM(101), SITE(108980))}; invoke(t166264, NM(159), SITE(108981), t166265, uint32_t(1)); }); });
if (!truthy(w_73073)) {
(void)({ const Value t166266 = G.SLOPES_2923; ({ const Value t166267[] = {get(K_73070, NM(101), SITE(108982)), (w_73073 = construct(global(NM(375), SITE(108983)), nullptr, uint32_t(0)))}; invoke(t166266, NM(162), SITE(108984), t166267, uint32_t(2)); }); });
}
Box* l_73074 = box(({ const Value t166268 = w_73073; ({ const Value t166269[] = {get(i_73071, NM(64), SITE(108985))}; invoke(t166268, NM(159), SITE(108986), t166269, uint32_t(1)); }); }));
if (!truthy(l_73074->v)) {
{
Value g_73077 = Value(array());
{ double e_73079 = (-15.0);
for (; (e_73079 <= 15.0); (e_73079 = (e_73079 + 1.0))) {
(void)({ const Value t166271 = g_73077; ({ const Value t166272[] = {Value(({ Value t166278 = ({ const Value t166273 = get(K_73070, NM(63), SITE(108987)); ({ const Value t166274[] = {({ Value t166275 = get(i_73071, NM(64), SITE(108988)); add(t166275, Value((e_73079 * 100.0))); }), get(i_73071, NM(88), SITE(108989))}; invoke(t166273, NM(6), SITE(108990), t166274, uint32_t(2)); }); }); (num(t166278) - num(({ const Value t166276 = get(K_73070, NM(63), SITE(108991)); ({ const Value t166277[] = {get(i_73071, NM(64), SITE(108992)), get(i_73071, NM(88), SITE(108993))}; invoke(t166276, NM(6), SITE(108994), t166277, uint32_t(2)); }); }))); }))}; invoke(t166271, NM(5), SITE(108995), t166272, uint32_t(1)); }); });
} }
Value k_73078 = ({ const Value t166279[] = {Value((({ Value t166280 = element(g_73077, 30.0); (num(t166280) - num(element(g_73077, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp_25, undefined, t166279, uint32_t(3)); });
(void)({ const Value t166281 = w_73073; ({ const Value t166282[] = {get(i_73071, NM(64), SITE(108996)), (l_73074->v = made(SHAPE(1812), {g_73077, k_73078, ({ const Value t166283 = global(NM(39), SITE(108997)); ({ Arr* t166284 = array(2); t166284->push(Value(0.0)); spread(t166284, ({ const Value t166285 = g_73077; ({ const Value t166286[] = {Value(function(w12111, "", 2, {k_73078}, 2))}; invoke(t166285, NM(41), SITE(108998), t166286, uint32_t(1)); }); })); const Value t166284r = invoke(t166283, NM(260), SITE(108999), t166284->a, uint32_t(t166284->n)); keep(t166284); t166284r; }); })}))}; invoke(t166281, NM(162), SITE(109000), t166282, uint32_t(2)); }); });
}
}
Value low9_73075 = Value(function(w12112, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_73074), 0)}, 2)); Value c0_73076 = get(K_73070, NM(110), SITE(109001));
(void)({ const Value t166287 = c0_73076; invoke(t166287, NM(54), SITE(109002), nullptr, uint32_t(0)); });
(void)({ const Value t166288 = c0_73076; ({ const Value t166289[] = {Value(1.0), Value((-num(get(l_73074->v, NM(117), SITE(109003))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t166292 = ({ Value t166290 = get(l_73074->v, NM(117), SITE(109004)); (num(t166290) * num(get(T4_73072, NM(90), SITE(109005)))); }); (t166292 - ({ Value t166291 = get(l_73074->v, NM(616), SITE(109006)); (num(t166291) * num(get(T4_73072, NM(200), SITE(109007)))); })); }))}; invoke(t166288, NM(1477), SITE(109008), t166289, uint32_t(6)); }); });
(void)({ const Value t166293[] = {K_73070, i_73071, T4_73072, low9_73075}; call(G.line3_2924, undefined, t166293, uint32_t(4)); });
(void)({ const Value t166294 = c0_73076; invoke(t166294, NM(61), SITE(109009), nullptr, uint32_t(0)); });
return undefined;
}
// H6 93641
Value f12114(Value X_73101, Value K_73085, Value z_73090) { 
return ({ const Value t166402 = K_73085; ({ const Value t166403[] = {add(({ const Value t166404 = get(K_73085, NM(63), SITE(109080)); ({ const Value t166405[] = {X_73101, z_73090}; invoke(t166404, NM(6), SITE(109081), t166405, uint32_t(2)); }); }), Value(1.3)), z_73090}; invoke(t166402, NM(269), SITE(109082), t166403, uint32_t(2)); }); });
}
// posts 94527
Value w12195(const Call& c) { (void)c;     Value K_73732 = c[0]; Value a2_73733 = c[1]; Value b_73734 = c[2]; Value z_73735 = c[3]; Value S37_73736 = c[4]; Value h0_73737 = c[5]; Value h1_73738 = c[6]; Value col_73739 = c[7]; Value w_73740 = c[8]; 
const Value t168252 = K_73732; needObject(t168252); Value c2_73741 = get(t168252, NM(110), SITE(110014)); Value PX_73742 = get(t168252, NM(268), SITE(110015)); Value PY_73743 = get(t168252, NM(269), SITE(110016)); Value world_73744 = get(t168252, NM(101), SITE(110017));
(void)({ const Value t168253 = c2_73741; invoke(t168253, NM(141), SITE(110018), nullptr, uint32_t(0)); });
{ Value X_73745 = Value((std::ceil((num(a2_73733) / num(S37_73736))) * num(S37_73736)));
for (; less(X_73745, b_73734, 2); (void)(X_73745 = add(X_73745, S37_73736))) {
{
Value x_73746 = ({ const Value t168255[] = {X_73745, z_73735}; call(PX_73742, undefined, t168255, uint32_t(2)); });
(void)({ const Value t168256 = c2_73741; ({ const Value t168257[] = {x_73746, ({ const Value t168258[] = {add(({ const Value t168259 = world_73744; ({ const Value t168260[] = {X_73745}; invoke(t168259, NM(344), SITE(110019), t168260, uint32_t(1)); }); }), h0_73737), z_73735}; call(PY_73743, undefined, t168258, uint32_t(2)); })}; invoke(t168256, NM(148), SITE(110020), t168257, uint32_t(2)); }); });
(void)({ const Value t168261 = c2_73741; ({ const Value t168262[] = {x_73746, ({ const Value t168263[] = {add(({ const Value t168264 = world_73744; ({ const Value t168265[] = {X_73745}; invoke(t168264, NM(344), SITE(110021), t168265, uint32_t(1)); }); }), h1_73738), z_73735}; call(PY_73743, undefined, t168263, uint32_t(2)); })}; invoke(t168261, NM(147), SITE(110022), t168262, uint32_t(2)); }); });
}
} }
(void)({ const Value t168266 = col_73739; set(c2_73741, NM(140), t168266, SITE(110023)); t168266; });
(void)({ const Value t168267 = w_73740; set(c2_73741, NM(144), t168267, SITE(110024)); t168267; });
(void)({ const Value t168268 = c2_73741; invoke(t168268, NM(145), SITE(110025), nullptr, uint32_t(0)); });
return undefined;
}
// vending 94765
Value w12222(const Call& c) { Globals& G = *now_; (void)c;     Value K_73840 = c[0]; Value q2_73841 = c[1]; Value T4_73842 = c[2]; 
Value P14_73843 = ({ const Value t168443[] = {K_73840, T4_73842}; call(G.at7_2945, undefined, t168443, uint32_t(2)); }); double n3_73844 = (1.0 + double(i32((num(({ const Value t168444 = T4_73842; ({ const Value t168445[] = {Value(1.0)}; invoke(t168444, NM(108), SITE(110111), t168445, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_73845 = ({ const Value t168446[] = {K_73840}; call(G.near6_2075, undefined, t168446, uint32_t(1)); }); const Value t168447 = K_73840; needObject(t168447); Value L2_73846 = get(t168447, NM(154), SITE(110112));
(void)({ const Value t168448 = T4_73842; ({ const Value t168449[] = {get(T4_73842, NM(0), SITE(110113)), get(T4_73842, NM(33), SITE(110114)), Value((n3_73844 * 0.7))}; invoke(t168448, NM(289), SITE(110115), t168449, uint32_t(3)); }); });
(void)({ const Value t168450 = P14_73843; ({ const Value t168451[] = {Value((((-n3_73844) * 0.55) - 0.1)), Value(0.0), Value(((n3_73844 * 1.1) + 0.2)), Value(0.08), ({ const Value t168452[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_73845, undefined, t168452, uint32_t(1)); })}; invoke(t168450, NM(212), SITE(110116), t168451, uint32_t(5)); }); });
{ double e_73847 = 0.0;
for (; (e_73847 < n3_73844); (e_73847 = (e_73847 + 1.0))) {
(void)({ double t168455 = (((-n3_73844) * 0.55) + (e_73847 * 1.1)); f3357(K_73840, P14_73843, Value(t168455), ({ Value t168454 = get(q2_73841, NM(92), SITE(110117)); add(t168454, Value(e_73847)); }), MISSING); });
} }
(void)({ const Value t168456 = P14_73843; ({ const Value t168457[] = {Value(((n3_73844 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t168458[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_73845, undefined, t168458, uint32_t(1)); })}; invoke(t168456, NM(212), SITE(110118), t168457, uint32_t(5)); }); });
(void)({ const Value t168459 = P14_73843; ({ const Value t168460[] = {Value(((n3_73844 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t168461[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_73845, undefined, t168461, uint32_t(1)); }), Value(false)}; invoke(t168459, NM(215), SITE(110119), t168460, uint32_t(5)); }); });
(void)({ const Value t168462 = P14_73843; ({ const Value t168463[] = {Value(((n3_73844 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t168464[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_73845, undefined, t168464, uint32_t(1)); }), Value(false)}; invoke(t168462, NM(215), SITE(110120), t168463, uint32_t(5)); }); });
if (less(({ const Value t168465[] = {K_73840}; call(G.eve3_2801, undefined, t168465, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t168466 = get(K_73840, NM(110), SITE(110121)); invoke(t168466, NM(54), SITE(110122), nullptr, uint32_t(0)); });
(void)({ const Value t168467 = get(K_73840, NM(110), SITE(110123)); ({ const Value t168468[] = {({ const Value t168469 = P14_73843; ({ const Value t168470[] = {Value(0.0)}; invoke(t168469, NM(90), SITE(110124), t168470, uint32_t(1)); }); }), ({ const Value t168471 = P14_73843; ({ const Value t168472[] = {Value((-0.05))}; invoke(t168471, NM(207), SITE(110125), t168472, uint32_t(1)); }); })}; invoke(t168467, NM(165), SITE(110126), t168468, uint32_t(2)); }); });
(void)({ const Value t168473 = get(K_73840, NM(110), SITE(110127)); ({ const Value t168474[] = {Value(1.0), Value(0.16)}; invoke(t168473, NM(137), SITE(110128), t168474, uint32_t(2)); }); });
(void)({ const Value t168475[] = {K_73840, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_73843, NM(200), SITE(110129))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t168476[] = {K_73840}; call(G.eve3_2801, undefined, t168476, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t168475, uint32_t(6)); });
(void)({ const Value t168477 = get(K_73840, NM(110), SITE(110130)); invoke(t168477, NM(61), SITE(110131), nullptr, uint32_t(0)); });
{ double e_73848 = 0.0;
for (; (e_73848 < 4.0); (e_73848 = (e_73848 + 1.0))) {
{
double a2_73849 = ({ double t168480 = ({ Value t168479 = get(K_73840, NM(105), SITE(110132)); (num(t168479) * (1.7 + (e_73848 * 0.3))); }); (t168480 + (e_73848 * 2.0)); });
(void)({ const Value t168481 = P14_73843; ({ const Value t168482[] = {Value((std::sin(a2_73849) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_73849 * 1.7) + e_73848))))), Value(0.03), ({ const Value t168483 = K_73840; ({ const Value t168484[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t168485[] = {K_73840}; call(G.eve3_2801, undefined, t168485, uint32_t(1)); }))))}; invoke(t168483, NM(198), SITE(110133), t168484, uint32_t(2)); }); }), Value(false)}; invoke(t168481, NM(215), SITE(110134), t168482, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t168486 = T4_73842; ({ const Value t168487[] = {Value(3.0)}; invoke(t168486, NM(108), SITE(110135), t168487, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t168488[] = {K_73840}; call(G.hourOf_2790, undefined, t168488, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t168489 = K_73840; ({ const Value t168490[] = {Value((num(get(q2_73841, NM(64), SITE(110136))) - 0.3)), Value((num(get(q2_73841, NM(88), SITE(110137))) - 0.3)), ({ Obj* t168491 = object(3); copyInto(t168491, ({ const Value t168492 = K_73840; ({ const Value t168493[] = {get(q2_73841, NM(92), SITE(110138))}; invoke(t168492, NM(330), SITE(110139), t168493, uint32_t(1)); }); })); t168491->put(NM(95), TX(647)); t168491->put(NM(96), Value(1.0)); Value{t168491}; })}; invoke(t168489, NM(107), SITE(110140), t168490, uint32_t(3)); }); });
}
return undefined;
}
// keitruckpark 94838
Value w12226(const Call& c) { Globals& G = *now_; (void)c;     Value K_73876 = c[0]; Value q2_73877 = c[1]; Value T4_73878 = c[2]; 
(void)({ const Value t168611[] = {K_73876, get(q2_73877, NM(64), SITE(110200)), get(q2_73877, NM(88), SITE(110201)), TX(2330), Value((less(({ const Value t168612 = T4_73878; ({ const Value t168613[] = {Value(1.0)}; invoke(t168612, NM(108), SITE(110202), t168613, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_73877, NM(92), SITE(110203))}; call(G.park3_2909, undefined, t168611, uint32_t(6)); });
Value P14_73879 = ({ const Value t168614[] = {K_73876, T4_73878}; call(G.at7_2945, undefined, t168614, uint32_t(2)); }); Value f3_73880 = ({ const Value t168615[] = {K_73876}; call(G.near6_2075, undefined, t168615, uint32_t(1)); });
{ double e_73881 = 0.0;
for (; (e_73881 < 3.0); (e_73881 = (e_73881 + 1.0))) {
(void)({ const Value t168617 = P14_73879; ({ const Value t168618[] = {Value((2.2 + (e_73881 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t168619[] = {({ Value t168620 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t168620, e_73881); })}; call(f3_73880, undefined, t168619, uint32_t(1)); })}; invoke(t168617, NM(212), SITE(110204), t168618, uint32_t(5)); }); });
} }
if (less(get(get(K_73876, NM(154), SITE(110205)), NM(231), SITE(110206)), Value(0.3), 1)) {
(void)({ const Value t168621 = K_73876; ({ const Value t168622[] = {Value((num(get(q2_73877, NM(64), SITE(110207))) - 2.4)), get(q2_73877, NM(88), SITE(110208)), ({ Obj* t168623 = object(6); copyInto(t168623, ({ const Value t168624 = K_73876; ({ const Value t168625[] = {get(q2_73877, NM(92), SITE(110209))}; invoke(t168624, NM(330), SITE(110210), t168625, uint32_t(1)); }); })); t168623->put(NM(125), Value(2.0)); t168623->put(NM(126), TX(7527)); t168623->put(NM(95), TX(615)); t168623->put(NM(96), Value(1.0)); t168623->put(NM(105), Value((num(get(K_73876, NM(105), SITE(110211))) * 0.3))); Value{t168623}; })}; invoke(t168621, NM(107), SITE(110212), t168622, uint32_t(3)); }); });
}
return undefined;
}
// function 95105
Value w12255(const Call& c) { (void)c;   const double n3_74086 = num(c.fn->held_()[0]); const Value K_74083 = c.fn->held_()[1]; const Value q2_74084 = c.fn->held_()[2];  Value X_74087 = c[0]; Value d_74088 = c[1]; Value u_74089 = c[2]; 
{ double j_74090 = 0.0;
for (; (j_74090 < n3_74086); (j_74090 = (j_74090 + 1.0))) {
(void)({ const Value t169243 = K_74083; ({ const Value t169244[] = {TX(8166), Value((num(X_74087) - ((num(d_74088) * j_74090) * 0.9))), get(q2_74084, NM(88), SITE(110579)), made(SHAPE(1824), {d_74088, Value(({ double t169245 = (num(u_74089) * 8.0); (t169245 + j_74090); })), TX(8167), TX(8168), Value((truthy(j_74090) ? 0.8 : 1.0))})}; invoke(t169243, NM(926), SITE(110580), t169244, uint32_t(4)); }); });
} }
return undefined;
}
// snow 96237
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value d_74782 = c[0]; 
Value l_74783 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_74784 = 1.0;
for (; ({ double t170980 = i_74784; less(Value(t170980), lengthOf(l_74783, SITE(111522)), 0); }); (i_74784 = (i_74784 + 1.0))) {
if (less(d_74782, element(element(l_74783, i_74784), 0.0), 2)) {
return ({ const Value t170981[] = {element(element(l_74783, (i_74784 - 1.0)), 1.0), element(element(l_74783, i_74784), 1.0), Value(({ double t170983 = (num(d_74782) - num(element(element(l_74783, (i_74784 - 1.0)), 0.0))); (t170983 / ({ Value t170982 = element(element(l_74783, i_74784), 0.0); (num(t170982) - num(element(element(l_74783, (i_74784 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t170981, uint32_t(3)); });
}
} }
return Value(320.0);
}
// function 96857
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_74802 = c[0]; Value d_74803 = c[1]; 
double k_74804 = Jround(num(d_74803));
if (!(k_74804 == G.bloomed_3020)) {
{
(void)(G.bloomed_3020 = k_74804);
double u_74805 = ({ Value t170996 = ({ const Value t170994[] = {Value(k_74804), Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t170994, uint32_t(3)); }); (num(t170996) * (1.0 - num(({ const Value t170995[] = {Value(k_74804), Value(284.0), Value(322.0)}; call(G.ease_28, undefined, t170995, uint32_t(3)); })))); });
for (Walk t170997(G.bloom3_3018); t170997.next();) { const Value t170998 = listOf(t170997.now()); Value r_74806 = element(t170998, 0.0); Value b_74807 = element(t170998, 1.0);
(void)({ const double t170999 = (num(b_74807) * u_74805); set(r_74806, NM(1270), Value(t170999), SITE(111524)); t170999; });
}
}
}
return ({ const Value t171000[] = {leaf4_74802, d_74803}; call(G.leaves2_3019, undefined, t171000, uint32_t(2)); });
}
// hue2 97236
Value w12427(const Call& c) { (void)c;   const Value K_74942 = c.fn->held_()[0]; const Value at14_74893 = c.fn->held_()[1];  Value q2_74945 = c[0]; 
return ({ const Value t171326 = K_74942; ({ const Value t171327[] = {({ const Value t171328 = K_74942; ({ const Value t171329[] = {get(at14_74893, NM(88), SITE(111793)), ({ const Value t171330 = get(K_74942, NM(154), SITE(111794)); ({ const Value t171331[] = {q2_74945}; invoke(t171330, NM(237), SITE(111795), t171331, uint32_t(1)); }); })}; invoke(t171328, NM(256), SITE(111796), t171329, uint32_t(2)); }); }), get(get(K_74942, NM(154), SITE(111797)), NM(63), SITE(111798)), Value((0.5 * (1.0 - num(get(get(K_74942, NM(154), SITE(111799)), NM(231), SITE(111800))))))}; invoke(t171326, NM(199), SITE(111801), t171327, uint32_t(3)); }); });
}
// grow 97391
Value w12445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t171439 = c[0]; if (t171439.undef()) t171439 = Value(3.0); Value most_75007 = t171439; 
double n3_75008 = 0.0;
while (truthy(({ const Value t171440 = lengthOf(get(self, NM(2908), SITE(111893)), SITE(111894)); !truthy(t171440) ? t171440 : Value(less(Value(n3_75008), most_75007, 0)); }))) {
{
Value q2_75009 = ({ const Value t171441 = get(self, NM(2908), SITE(111895)); invoke(t171441, NM(208), SITE(111896), nullptr, uint32_t(0)); });
(void)({ const Value t171442 = self; ({ const Value t171443[] = {q2_75009}; invoke(t171442, NM(831), SITE(111897), t171443, uint32_t(1)); }); });
(n3_75008 = (n3_75008 + 1.0));
}
}
if (truthy(n3_75008)) {
(void)({ const Value t171444 = get(self, NM(286), SITE(111898)); ({ const Value t171445[] = {get(self, NM(2387), SITE(111899))}; invoke(t171444, NM(2913), SITE(111900), t171445, uint32_t(1)); }); });
}
return Value(n3_75008);
}
// function 97528
Value w12454(const Call& c) { (void)c; Value self = c.self;    Value a2_75042 = c[0]; Value b_75043 = c[1]; Value side7_75044 = c[2]; 
Box* out8_75045 = box(Value(array()));
(void)({ const Value t171510 = self; ({ const Value t171511[] = {Value((num(add(a2_75042, b_75043)) / 2.0)), Value(function(w12455, "", 1, {a2_75042, b_75043, side7_75044, Value(reinterpret_cast<uint64_t>(out8_75045), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t171510, NM(1728), SITE(111961), t171511, uint32_t(4)); }); });
return out8_75045->v;
}
// build 98027
Value w12481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_75141 = c[0]; Value P14_75142 = c[1]; Value at14_75143 = c[2]; Value step4_75144 = c[3]; Value fine_75145 = c[4]; Value out8_75146 = c[5]; 
Value lines3_75147 = ({ const Value t171673 = self; ({ const Value t171674[] = {get(element(P14_75142, 0.0), NM(64), SITE(112083)), get(element(P14_75142, (num(lengthOf(P14_75142, SITE(112084))) - 1.0)), NM(64), SITE(112085))}; invoke(t171673, NM(183), SITE(112086), t171674, uint32_t(2)); }); });
if (!truthy(lengthOf(lines3_75147, SITE(112087)))) {
return undefined;
}
Value c2_75148 = get(self, NM(110), SITE(112088));
for (Walk t171675(lines3_75147); t171675.next();) { Value l_75149 = t171675.now();
{
Value w_75150 = get(l_75149, NM(271), SITE(112089)); Value o_75151 = get(l_75149, NM(373), SITE(112090));
{ double i_75160 = 0.0;
for (; ({ double t171677 = i_75160; (t171677 < (num(lengthOf(P14_75142, SITE(112091))) - 1.0)); }); (i_75160 = (i_75160 + 1.0))) {
{
Value a2_75161 = element(P14_75142, i_75160); Value b_75162 = element(P14_75142, (i_75160 + 1.0)); double ea_75163 = f12483(get(a2_75161, NM(64), SITE(112092)), l_75149); double eb_75164 = f12483(get(b_75162, NM(64), SITE(112093)), l_75149);
if ((Jmax(ea_75163, eb_75164) < (-78.0))) {
continue;
}
Value A3_75165 = ({ const Value t171678 = self; ({ const Value t171679[] = {l_75149, get(a2_75161, NM(64), SITE(112094))}; invoke(t171678, NM(6), SITE(112095), t171679, uint32_t(2)); }); }); Value B12_75166 = ({ const Value t171680 = self; ({ const Value t171681[] = {l_75149, get(b_75162, NM(64), SITE(112096))}; invoke(t171680, NM(6), SITE(112097), t171681, uint32_t(2)); }); }); Value ga_75167 = ({ const Value t171682 = self; ({ const Value t171683[] = {l_75149, get(a2_75161, NM(64), SITE(112098)), TX(2083)}; invoke(t171682, NM(6), SITE(112099), t171683, uint32_t(3)); }); }); Value gb_75168 = ({ const Value t171684 = self; ({ const Value t171685[] = {l_75149, get(b_75162, NM(64), SITE(112100)), TX(2083)}; invoke(t171684, NM(6), SITE(112101), t171685, uint32_t(3)); }); }); double da_75169 = (num(A3_75165) - num(ga_75167)); double db5_75170 = (num(B12_75166) - num(gb_75168));
if ((Jmin(ea_75163, eb_75164) > (-8.0))) {
{
if (truthy(({ const Value t171686 = get(l_75149, NM(113), SITE(112102)); truthy(t171686) ? t171686 : Value((Jmax(da_75169, db5_75170) > 6.5)); }))) {
{
double t_75182 = 1.7;
(void)({ Value t171687 = add(o_75151, w_75150); double t171688 = (num(A3_75165) - t_75182); Value t171689 = listed({add(o_75151, w_75150), A3_75165}); Value t171690 = add(o_75151, w_75150); double t171691 = (num(B12_75166) - t_75182); Value t171692 = listed({add(o_75151, w_75150), B12_75166}); f12487(t171687, Value(t171688), t171689, t171690, Value(t171691), t171692, get(l_75149, NM(317), SITE(112103)), MISSING, L2_75141, at14_75143, a2_75161, b_75162, o_75151); });
(void)({ Value t171693 = add(o_75151, w_75150); Value t171694 = listed({add(o_75151, w_75150), add(A3_75165, Value((truthy(get(l_75149, NM(113), SITE(112104))) ? 1.0 : 0.5)))}); Value t171695 = add(o_75151, w_75150); Value t171696 = listed({add(o_75151, w_75150), add(B12_75166, Value((truthy(get(l_75149, NM(113), SITE(112105))) ? 1.0 : 0.5)))}); f12487(t171693, A3_75165, t171694, t171695, B12_75166, t171696, f12484(get(l_75149, NM(317), SITE(112106)), 1.08), MISSING, L2_75141, at14_75143, a2_75161, b_75162, o_75151); });
(void)({ double t171697 = (num(o_75151) - num(w_75150)); double t171698 = (num(A3_75165) - t_75182); Value t171699 = listed({add(o_75151, w_75150), Value((num(A3_75165) - t_75182))}); double t171700 = (num(o_75151) - num(w_75150)); double t171701 = (num(B12_75166) - t_75182); Value t171702 = listed({add(o_75151, w_75150), Value((num(B12_75166) - t_75182))}); f12487(Value(t171697), Value(t171698), t171699, Value(t171700), Value(t171701), t171702, f12484(get(l_75149, NM(317), SITE(112107)), 0.48), MISSING, L2_75141, at14_75143, a2_75161, b_75162, o_75151); });
(void)({ Value t171703 = add(o_75151, w_75150); Value t171704 = listed({Value((num(o_75151) - num(w_75150))), A3_75165}); Value t171705 = add(o_75151, w_75150); Value t171706 = listed({Value((num(o_75151) - num(w_75150))), B12_75166}); f12487(t171703, A3_75165, t171704, t171705, B12_75166, t171706, f12482(G.STONE4_3069, c2_75148), 0.0, L2_75141, at14_75143, a2_75161, b_75162, o_75151); });
(void)({ double t171707 = (num(o_75151) - num(w_75150)); Value t171708 = listed({Value((num(o_75151) - num(w_75150))), add(A3_75165, Value((truthy(get(l_75149, NM(113), SITE(112108))) ? 1.0 : 0.5)))}); double t171709 = (num(o_75151) - num(w_75150)); Value t171710 = listed({Value((num(o_75151) - num(w_75150))), add(B12_75166, Value((truthy(get(l_75149, NM(113), SITE(112109))) ? 1.0 : 0.5)))}); f12487(Value(t171707), A3_75165, t171708, Value(t171709), B12_75166, t171710, f12484(get(l_75149, NM(317), SITE(112110)), 0.8), MISSING, L2_75141, at14_75143, a2_75161, b_75162, o_75151); });
if (((Jmod(Jround(num(get(a2_75161, NM(64), SITE(112111)))), 40.0) == 0.0) && ({ Value t171712 = get(a2_75161, NM(64), SITE(112112)); less(t171712, Value(({ Value t171711 = get(l_75149, NM(64), SITE(112113)); (num(t171711) - num(get(l_75149, NM(321), SITE(112114)))); })), 1); }))) {
{
double h4_75183 = (1.5 + (truthy(get(l_75149, NM(113), SITE(112115))) ? 0.0 : 0.5)); double f3_75184 = (Jmin(num(ga_75167), num(A3_75165)) - 2.0); Value g_75185 = ({ const Value t171713[] = {a2_75161, Value(0.0), Value(0.0)}; call(at14_75143, undefined, t171713, uint32_t(3)); }); Value dx_75186 = ({ double t171716 = (-num(element(({ const Value t171714[] = {a2_75161, Value(0.0), Value(0.0)}; call(at14_75143, undefined, t171714, uint32_t(3)); }), 0.0))); add(Value(t171716), element(({ const Value t171715[] = {b_75162, Value(0.0), Value(0.0)}; call(at14_75143, undefined, t171715, uint32_t(3)); }), 0.0)); }); Value dz_75187 = ({ double t171718 = (-num(element(g_75185, 2.0))); add(Value(t171718), element(({ const Value t171717[] = {b_75162, Value(0.0), Value(0.0)}; call(at14_75143, undefined, t171717, uint32_t(3)); }), 2.0)); }); double n3_75188 = ({ const double t171719 = Jhypot(num(dx_75186), num(dz_75187)); truthy(t171719) ? t171719 : 1.0; });
for (Walk t171720((truthy(get(l_75149, NM(113), SITE(112116))) ? listed({Value(((-num(w_75150)) + 1.6)), Value((num(w_75150) - 1.6))}) : listed({Value(0.0)}))); t171720.next();) { Value m3_75191 = t171720.now();
{
double r_75192 = (truthy(get(l_75149, NM(113), SITE(112117))) ? (h4_75183 * 0.62) : (num(w_75150) * 0.86)); double x02_75193 = (num(add(o_75151, m3_75191)) - r_75192); Value x12_75194 = add(add(o_75151, m3_75191), Value(r_75192));
(void)({ const Value t171721 = L2_75141; ({ const Value t171722[] = {({ const Value t171723[] = {a2_75161, Value(x02_75193), Value(f3_75184)}; call(at14_75143, undefined, t171723, uint32_t(3)); }), ({ const Value t171724[] = {a2_75161, x12_75194, Value(f3_75184)}; call(at14_75143, undefined, t171724, uint32_t(3)); }), ({ const Value t171725[] = {a2_75161, x12_75194, Value((num(A3_75165) - t_75182))}; call(at14_75143, undefined, t171725, uint32_t(3)); }), ({ const Value t171726[] = {a2_75161, Value(x02_75193), Value((num(A3_75165) - t_75182))}; call(at14_75143, undefined, t171726, uint32_t(3)); }), f12484(get(l_75149, NM(317), SITE(112118)), 0.72), Value(3.0)}; invoke(t171721, NM(1605), SITE(112119), t171722, uint32_t(6)); }); });
(void)({ const Value t171727 = L2_75141; ({ const Value t171728[] = {({ const Value t171729[] = {a2_75161, x12_75194, Value(f3_75184)}; call(at14_75143, undefined, t171729, uint32_t(3)); }), f12488(({ const Value t171730[] = {a2_75161, x12_75194, Value(f3_75184)}; call(at14_75143, undefined, t171730, uint32_t(3)); }), dx_75186, n3_75188, dz_75187), f12488(({ const Value t171731[] = {a2_75161, x12_75194, Value((num(A3_75165) - t_75182))}; call(at14_75143, undefined, t171731, uint32_t(3)); }), dx_75186, n3_75188, dz_75187), ({ const Value t171732[] = {a2_75161, x12_75194, Value((num(A3_75165) - t_75182))}; call(at14_75143, undefined, t171732, uint32_t(3)); }), f12484(get(l_75149, NM(317), SITE(112120)), 0.92), Value(3.0)}; invoke(t171727, NM(1605), SITE(112121), t171728, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_75169, db5_75170) > (-0.6))) {
{
Value wa_75195 = add(w_75150, Value((Jmax(0.3, (da_75169 + 0.8)) * 1.5))); Value wb_75196 = add(w_75150, Value((Jmax(0.3, (db5_75170 + 0.8)) * 1.5))); Value C4_75197 = f12482(({ const Value t171733[] = {get(({ const Value t171734 = c2_75148; ({ const Value t171735[] = {get(a2_75161, NM(64), SITE(112122)), get(l_75149, NM(88), SITE(112123)), ga_75167, Value((-1.0))}; invoke(t171734, NM(1670), SITE(112124), t171735, uint32_t(4)); }); }), NM(110), SITE(112125)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3080, undefined, t171733, uint32_t(3)); }), c2_75148);
(void)({ Value t171736 = add(o_75151, wa_75195); double t171737 = (num(ga_75167) - 0.8); Value t171738 = listed({add(o_75151, w_75150), A3_75165}); Value t171739 = add(o_75151, wb_75196); double t171740 = (num(gb_75168) - 0.8); Value t171741 = listed({add(o_75151, w_75150), B12_75166}); f12487(t171736, Value(t171737), t171738, t171739, Value(t171740), t171741, f12484(C4_75197, 0.94), 0.0, L2_75141, at14_75143, a2_75161, b_75162, o_75151); });
(void)({ Value t171742 = add(o_75151, w_75150); Value t171743 = listed({Value((num(o_75151) - num(w_75150))), A3_75165}); Value t171744 = add(o_75151, w_75150); Value t171745 = listed({Value((num(o_75151) - num(w_75150))), B12_75166}); f12487(t171742, A3_75165, t171743, t171744, B12_75166, t171745, f12482(G.STONE4_3069, c2_75148), 0.0, L2_75141, at14_75143, a2_75161, b_75162, o_75151); });
(void)({ double t171746 = (num(o_75151) - num(w_75150)); Value t171747 = listed({Value((num(o_75151) - num(wa_75195))), Value((num(ga_75167) - 0.8))}); double t171748 = (num(o_75151) - num(w_75150)); Value t171749 = listed({Value((num(o_75151) - num(wb_75196))), Value((num(gb_75168) - 0.8))}); f12487(Value(t171746), A3_75165, t171747, Value(t171748), B12_75166, t171749, f12484(C4_75197, 0.84), 0.0, L2_75141, at14_75143, a2_75161, b_75162, o_75151); });
}
}
}
if (truthy(({ const Value t171750 = fine_75145; !truthy(t171750) ? t171750 : Value((Jmax(da_75169, db5_75170) > (-0.6))); }))) {
for (Walk t171751((less(w_75150, Value(4.0), 1) ? listed({Value(((-num(w_75150)) * 0.46)), Value((num(w_75150) * 0.46))}) : listed({Value(0.0)}))); t171751.next();) { Value m3_75198 = t171751.now();
for (Walk t171752(listed({Value((-0.72)), Value(0.72)})); t171752.next();) { Value e_75199 = t171752.now();
{
Value x_75200 = add(add(o_75151, m3_75198), e_75199);
(void)({ Value t171753 = add(x_75200, Value(0.07)); Value t171754 = add(A3_75165, Value(0.16)); Value t171755 = listed({Value((num(x_75200) - 0.07)), add(A3_75165, Value(0.16))}); Value t171756 = add(x_75200, Value(0.07)); Value t171757 = add(B12_75166, Value(0.16)); Value t171758 = listed({Value((num(x_75200) - 0.07)), add(B12_75166, Value(0.16))}); f12487(t171753, t171754, t171755, t171756, t171757, t171758, G.STEEL4_3068, MISSING, L2_75141, at14_75143, a2_75161, b_75162, o_75151); });
(void)({ Value t171759 = add(x_75200, Value(0.07)); Value t171760 = listed({add(x_75200, Value(0.07)), add(A3_75165, Value(0.16))}); Value t171761 = add(x_75200, Value(0.07)); Value t171762 = listed({add(x_75200, Value(0.07)), add(B12_75166, Value(0.16))}); f12487(t171759, A3_75165, t171760, t171761, B12_75166, t171762, f12484(G.STEEL4_3068, 0.7), MISSING, L2_75141, at14_75143, a2_75161, b_75162, o_75151); });
}
}
}
}
if (truthy(({ const Value t171764 = ({ const Value t171763 = get(l_75149, NM(1052), SITE(112126)); !truthy(t171763) ? t171763 : fine_75145; }); !truthy(t171764) ? t171764 : Value((Jmax(da_75169, db5_75170) > (-0.6))); }))) {
{
double x_75201 = ((num(o_75151) - num(w_75150)) + 0.5); double y_75202 = (truthy(get(l_75149, NM(113), SITE(112127))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_75161, NM(64), SITE(112128)))), 50.0) == 0.0)) {
{
(void)({ const Value t171765 = c2_75148; ({ const Value t171766[] = {L2_75141, ({ Obj* t171767 = object(2); copyInto(t171767, a2_75161); t171767->put(NM(186), A3_75165); Value{t171767}; }), at14_75143, Value(x_75201), Value(0.24), Value(y_75202), Value(0.2), G.POLE_3072}; invoke(t171765, NM(861), SITE(112129), t171766, uint32_t(8)); }); });
(void)({ const Value t171768 = c2_75148; ({ const Value t171769[] = {L2_75141, ({ Obj* t171770 = object(2); copyInto(t171770, a2_75161); t171770->put(NM(186), A3_75165); Value{t171770}; }), at14_75143, Value((x_75201 + (num(w_75150) * 0.62))), Value((num(w_75150) * 1.24)), Value(0.12), Value(0.1), G.POLE_3072, Value((y_75202 - 0.5))}; invoke(t171768, NM(861), SITE(112130), t171769, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_75163), std::fabs(eb_75164)) < 76.0)) {
{
double ra_75204 = f12489(ea_75163); double rb_75205 = f12489(eb_75164);
if (((ra_75204 + rb_75205) > 0.0)) {
{
double high4_75207 = (truthy(get(l_75149, NM(113), SITE(112131))) ? 24.0 : 13.0); Value R3_75208 = add(w_75150, Value(24.0)); Value C4_75209 = ({ const Value t171771 = c2_75148; ({ const Value t171772[] = {get(a2_75161, NM(64), SITE(112132))}; invoke(t171771, NM(1393), SITE(112133), t171772, uint32_t(1)); }); });
{ double j_75215 = 0.0;
for (; (j_75215 < 6.0); (j_75215 = (j_75215 + 1.0))) {
{
const Value t171774 = listOf(f12490(ra_75204, ga_75167, j_75215, o_75151, R3_75208, high4_75207)); Value x02_75216 = element(t171774, 0.0); Value y02_75217 = element(t171774, 1.0); const Value t171775 = listOf(f12490(ra_75204, ga_75167, (j_75215 + 1.0), o_75151, R3_75208, high4_75207)); Value x12_75218 = element(t171775, 0.0); Value y12_75219 = element(t171775, 1.0); const Value t171776 = listOf(f12490(rb_75205, gb_75168, j_75215, o_75151, R3_75208, high4_75207)); Value u0_75220 = element(t171776, 0.0); Value v0_75221 = element(t171776, 1.0); const Value t171777 = listOf(f12490(rb_75205, gb_75168, (j_75215 + 1.0), o_75151, R3_75208, high4_75207)); Value u1_75222 = element(t171777, 0.0); Value v1_75223 = element(t171777, 1.0);
(void)({ const Value t171778 = L2_75141; ({ const Value t171779[] = {({ const Value t171780[] = {a2_75161, x02_75216, y02_75217}; call(at14_75143, undefined, t171780, uint32_t(3)); }), ({ const Value t171781[] = {b_75162, u0_75220, v0_75221}; call(at14_75143, undefined, t171781, uint32_t(3)); }), ({ const Value t171782[] = {b_75162, u1_75222, v1_75223}; call(at14_75143, undefined, t171782, uint32_t(3)); }), ({ const Value t171783[] = {a2_75161, x12_75218, y12_75219}; call(at14_75143, undefined, t171783, uint32_t(3)); }), f12482(f12484(C4_75209, (0.8 + (0.1 * j_75215))), c2_75148), Value(4.0), listed({Value(Jmod(num(get(a2_75161, NM(64), SITE(112134))), 4000.0)), Value((num(y02_75217) * 3.0))}), listed({Value(Jmod(num(get(b_75162, NM(64), SITE(112135))), 4000.0)), Value((num(v0_75221) * 3.0))}), listed({Value(Jmod(num(get(b_75162, NM(64), SITE(112136))), 4000.0)), Value((num(v1_75223) * 3.0))}), listed({Value(Jmod(num(get(a2_75161, NM(64), SITE(112137))), 4000.0)), Value((num(y12_75219) * 3.0))})}; invoke(t171778, NM(1605), SITE(112138), t171779, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_75145)) {
{
Value h4_75224 = Value(array());
{ Value X_75225 = get(element(P14_75142, 0.0), NM(64), SITE(112139));
for (; ({ Value t171786 = X_75225; less(t171786, add(get(element(P14_75142, (num(lengthOf(P14_75142, SITE(112140))) - 1.0)), NM(64), SITE(112141)), Value(0.1)), 2); }); (void)(X_75225 = ({ Value t171784 = X_75225; add(t171784, Value(G.PACE2_3078)); }))) {
(void)({ const Value t171787 = h4_75224; ({ const Value t171788[] = {({ const Value t171789 = self; ({ const Value t171790[] = {l_75149, X_75225}; invoke(t171789, NM(6), SITE(112142), t171790, uint32_t(2)); }); })}; invoke(t171787, NM(5), SITE(112143), t171788, uint32_t(1)); }); });
} }
(void)({ const Value t171791 = get(out8_75146, NM(419), SITE(112144)); ({ const Value t171792[] = {made(SHAPE(605), {TX(2191), get(element(P14_75142, 0.0), NM(64), SITE(112145)), Value(true), Value(true), made(SHAPE(1843), {Value(true), get(l_75149, NM(64), SITE(112146)), get(l_75149, NM(88), SITE(112147)), get(l_75149, NM(86), SITE(112148)), get(l_75149, NM(149), SITE(112149)), get(l_75149, NM(373), SITE(112150)), get(l_75149, NM(321), SITE(112151)), get(l_75149, NM(271), SITE(112152)), h4_75224})})}; invoke(t171791, NM(5), SITE(112153), t171792, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// parasol 99022
Value w12553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75611 = c[0]; Value d_75612 = c[1]; Value c2_75613 = c[2]; Value t172299 = c[3]; if (t172299.undef()) t172299 = Value(2.3); Value y_75614 = t172299; Value t172300 = c[4]; if (t172300.undef()) t172300 = Value(1.35); Value r_75615 = t172300; 
(void)({ const Value t172301 = self; ({ const Value t172302[] = {X_75611, d_75612}; invoke(t172301, NM(6), SITE(112480), t172302, uint32_t(2)); }); });
(void)({ const Value t172303 = self; ({ const Value t172304[] = {X_75611, d_75612, Value(0.0), add(y_75614, Value(0.35)), Value(0.05), get(G.C2_3128, NM(307), SITE(112481))}; invoke(t172303, NM(440), SITE(112482), t172304, uint32_t(6)); }); });
for (Walk t172305(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t172305.next();) { const Value t172306 = listOf(t172305.now()); Value a2_75616 = element(t172306, 0.0); Value b_75617 = element(t172306, 1.0); Value q2_75618 = element(t172306, 2.0);
(void)({ const Value t172307 = self; ({ const Value t172308[] = {listed({listed({add(X_75611, Value((num(a2_75616) * num(r_75615)))), y_75614, Value((num(d_75612) - 0.5))}), listed({add(X_75611, Value((num(b_75617) * num(r_75615)))), y_75614, Value((num(d_75612) - 0.5))}), listed({add(X_75611, Value((num(b_75617) * 0.06))), add(y_75614, Value(0.5)), d_75612}), listed({add(X_75611, Value((num(a2_75616) * 0.06))), add(y_75614, Value(0.5)), d_75612})}), ({ const Value t172309[] = {c2_75613, q2_75618}; call(G.dim5_3127, undefined, t172309, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t172307, NM(625), SITE(112483), t172308, uint32_t(4)); }); });
}
return undefined;
}
// speakers 99066
Value w12560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75646 = c[0]; Value d_75647 = c[1]; Value t172369 = c[2]; if (t172369.undef()) t172369 = Value(3.0); Value n3_75648 = t172369; 
(void)({ const Value t172370 = self; ({ const Value t172371[] = {X_75646, d_75647}; invoke(t172370, NM(6), SITE(112519), t172371, uint32_t(2)); }); });
{ double i_75649 = 0.0;
for (; less(Value(i_75649), n3_75648, 0); (i_75649 = (i_75649 + 1.0))) {
{
double y_75650 = (i_75649 * 1.02);
(void)({ const Value t172373 = self; ({ const Value t172374[] = {X_75646, add(X_75646, Value(1.2)), d_75647, add(d_75647, Value(0.9)), Value(y_75650), Value((y_75650 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t172373, NM(212), SITE(112520), t172374, uint32_t(7)); }); });
(void)({ const Value t172375 = self; ({ const Value t172376[] = {add(X_75646, Value(0.6)), Value((y_75650 + 0.4)), Value(0.34), Value((num(d_75647) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t172375, NM(215), SITE(112521), t172376, uint32_t(5)); }); });
(void)({ const Value t172377 = self; ({ const Value t172378[] = {add(X_75646, Value(0.6)), Value((y_75650 + 0.82)), Value(0.11), Value((num(d_75647) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t172377, NM(215), SITE(112522), t172378, uint32_t(5)); }); });
}
} }
return undefined;
}
// own5 100273
Value w12616(const Call& c) { (void)c;     Value l_75974 = restArgs(c, 0); 
return ({ const Value t173361 = l_75974; ({ const Value t173362[] = {Value(function(w12617, "", 1, {}, 2))}; invoke(t173361, NM(41), SITE(113077), t173362, uint32_t(1)); }); });
}
// P14 100425
Value f12642(Value L2_76049, Value col_76050, double al_76051, Value c2_76038, double k_76043) { 
(void)({ const double t173550 = al_76051; set(c2_76038, NM(163), Value(t173550), SITE(113212)); t173550; });
(void)({ const Value t173551 = col_76050; set(c2_76038, NM(49), t173551, SITE(113213)); t173551; });
(void)({ const Value t173552 = c2_76038; invoke(t173552, NM(141), SITE(113214), nullptr, uint32_t(0)); });
for (Walk t173553(L2_76049); t173553.next();) { Value o_76052 = t173553.now();
{
(void)({ const Value t173554 = o_76052; ({ const Value t173555[] = {Value(function(w12643, "", 2, {c2_76038, Value(k_76043)}, 2))}; invoke(t173554, NM(12), SITE(113215), t173555, uint32_t(1)); }); });
(void)({ const Value t173556 = c2_76038; invoke(t173556, NM(146), SITE(113216), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t173557 = c2_76038; invoke(t173557, NM(143), SITE(113217), nullptr, uint32_t(0)); });
(void)({ const double t173558 = 1.0; set(c2_76038, NM(163), Value(t173558), SITE(113218)); t173558; });
return undefined;
}
// add10 100500
Value f12655(Value d_76136, double i_76137, Value q2_76138, Value h4_76139, Value col_76140, double sway_76141, Value w_76088, Value s2_76114, Value side7_76112, Value all6_76098, Value cut3_76127, Value sc_76082, Value out8_76083, Box* p_76126, Value D9_76084) { Globals& G = *now_; if (missing(sway_76141)) sway_76141 = 1.0; 
if (!truthy(q2_76138)) {
return undefined;
}
Value e_76142 = f12654(d_76136, (num(({ const Value t173755[] = {get(w_76088, NM(86), SITE(113362)), Value((6100.0 + i_76137)), s2_76114, side7_76112}; call(G.hash_29, undefined, t173755, uint32_t(4)); })) - 0.5), cut3_76127, sc_76082, s2_76114, out8_76083, p_76126, side7_76112, D9_76084);
if (truthy(e_76142)) {
(void)({ const Value t173756 = all6_76098; ({ const Value t173757[] = {listed({s2_76114, d_76136, e_76142, q2_76138, h4_76139, col_76140, Value(sway_76141), Value(less(({ const Value t173758[] = {get(w_76088, NM(86), SITE(113363)), Value((6120.0 + i_76137)), s2_76114}; call(G.hash_29, undefined, t173758, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t173756, NM(5), SITE(113364), t173757, uint32_t(1)); }); });
}
return undefined;
}
// lat 100665
Value w12679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_76252 = c[0]; Value f3_76253 = c[1]; Value z_76254 = c[2]; 
return Value((less(side7_76252, Value(0.0), 0) ? (30.0 - num(z_76254)) : (num(add(get(f3_76253, NM(1650), SITE(113507)), z_76254)) - 35.6)));
}
// add10 100747
Value w12698(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_76286 = c.fn->held_()[0]; const Value S03_76282 = c.fn->held_()[1]; const Value S110_76283 = c.fn->held_()[2]; const Value out8_76277 = c.fn->held_()[3];  Value q2_76356 = c[0]; Value a2_76357 = c[1]; Value b_76358 = c[2]; 
Value A3_76359 = ({ const Value t174031 = self; ({ const Value t174032[] = {q2_76356}; invoke(t174031, NM(1147), SITE(113623), t174032, uint32_t(1)); }); });
if (!truthy(({ const Value t174033 = sheets2_76286; ({ const Value t174034[] = {A3_76359}; invoke(t174033, NM(10), SITE(113624), t174034, uint32_t(1)); }); }))) {
{
(void)({ const Value t174035 = sheets2_76286; ({ const Value t174036[] = {A3_76359}; invoke(t174035, NM(437), SITE(113625), t174036, uint32_t(1)); }); });
({ const Value t174037 = A3_76359; const Value t174039 = get(t174037, NM(2950), SITE(113626)); const double t174040 = (num(t174039) + 1.0); set(t174037, NM(2950), Value(t174040), SITE(113627)); t174040; });
}
}
{ double k_76360 = std::floor((Jmax(num(a2_76357), num(S03_76282)) / G.CHUNK_3188));
for (; (({ double t174042 = k_76360; (t174042 * G.CHUNK_3188); }) < Jmin(num(b_76358), num(S110_76283))); (k_76360 = (k_76360 + 1.0))) {
(void)({ const Value t174043 = get(out8_76277, NM(419), SITE(113628)); ({ const Value t174044[] = {made(SHAPE(1862), {TX(8260), Value(true), A3_76359, Value(k_76360), Value((({ double t174045 = k_76360; (t174045 * G.CHUNK_3188); }) + 50.0)), ({ const Value t174046 = get(out8_76277, NM(73), SITE(113629)); ({ const Value t174047[] = {Value(function(w12699, "", 1, {}, 2))}; invoke(t174046, NM(4), SITE(113630), t174047, uint32_t(1)); }); })})}; invoke(t174043, NM(5), SITE(113631), t174044, uint32_t(1)); }); });
} }
return undefined;
}
// function 100783
Value w12717(const Call& c) { (void)c;     Value f3_76409 = c[0]; 
return Value(((-num(get(f3_76409, NM(1646), SITE(113670)))) - 0.5));
}
// function 100967
Value w12766(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_76609 = c.fn->held_()[0]; const Value S110_76610 = c.fn->held_()[1]; const Value F6_76602 = c.fn->held_()[2]; const Value r0_76617 = c.fn->held_()[3]; const Value L2_76601 = c.fn->held_()[4]; const Value pt_76603 = c.fn->held_()[5]; const double l0_76616 = num(c.fn->held_()[6]); const double H6_76613 = num(c.fn->held_()[7]); const Value fine_76607 = c.fn->held_()[8]; const Value sc_76600 = c.fn->held_()[9]; const Value at14_76618 = c.fn->held_()[10]; const bool glass3_76615 = truthy(c.fn->held_()[11]); const Value q2_76599 = c.fn->held_()[12];  Value g_76662 = c[0]; Value n3_76663 = c[1]; 
if ((less(g_76662, S03_76609, 0) || less(g_76662, S110_76610, 3))) {
return undefined;
}
Value f3_76664 = ({ const Value t174514[] = {Value((num(g_76662) - 0.6))}; call(F6_76602, undefined, t174514, uint32_t(1)); }); Value e_76665 = ({ const Value t174515[] = {add(g_76662, Value(0.6))}; call(F6_76602, undefined, t174515, uint32_t(1)); }); double jl_76666 = (-7.7); Value jr_76667 = add(get(f3_76664, NM(1650), SITE(113819)), Value(0.7)); double G15_76668 = 5.6; Value c2_76669 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_76670 = f12753(f3_76664);
for (Walk t174516(listed({listed({f3_76664, Value(1.0)}), listed({e_76665, Value(0.94)})})); t174516.next();) { const Value t174517 = listOf(t174516.now()); Value p_76672 = element(t174517, 0.0); Value s2_76673 = element(t174517, 1.0);
{

(void)f12767(Value(l0_76616), Value(jl_76666), 0.0, H6_76613, c2_76669, L2_76601, pt_76603, p_76672, s2_76673);
(void)f12767(jr_76667, rr2_76670, 0.0, H6_76613, c2_76669, L2_76601, pt_76603, p_76672, s2_76673);
(void)f12767(Value(jl_76666), jr_76667, G15_76668, H6_76613, listed({Value(78.0), Value(84.0), Value(90.0)}), L2_76601, pt_76603, p_76672, s2_76673);
}
}
for (Walk t174518(listed({listed({Value(jl_76666), Value(0.0), Value(jl_76666), Value(G15_76668), Value(0.7)}), listed({jr_76667, Value(0.0), jr_76667, Value(G15_76668), Value(0.62)}), listed({Value(jl_76666), Value(G15_76668), jr_76667, Value(G15_76668), Value(0.42)})})); t174518.next();) { const Value t174519 = listOf(t174518.now()); Value x02_76680 = element(t174519, 0.0); Value y02_76681 = element(t174519, 1.0); Value x12_76682 = element(t174519, 2.0); Value y12_76683 = element(t174519, 3.0); Value s2_76684 = element(t174519, 4.0);
(void)({ const Value t174520 = L2_76601; ({ const Value t174521[] = {({ const Value t174522[] = {f3_76664, x02_76680, y02_76681}; call(pt_76603, undefined, t174522, uint32_t(3)); }), ({ const Value t174523[] = {e_76665, x02_76680, y02_76681}; call(pt_76603, undefined, t174523, uint32_t(3)); }), ({ const Value t174524[] = {e_76665, x12_76682, y12_76683}; call(pt_76603, undefined, t174524, uint32_t(3)); }), ({ const Value t174525[] = {f3_76664, x12_76682, y12_76683}; call(pt_76603, undefined, t174525, uint32_t(3)); }), ({ const Value t174526[] = {c2_76669, s2_76684}; call(G.dim6_3191, undefined, t174526, uint32_t(2)); }), Value(18.0)}; invoke(t174520, NM(1605), SITE(113820), t174521, uint32_t(6)); }); });
}

(void)f12768((-0.9), 0.9, jl_76666, jr_76667, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_76602, g_76662, L2_76601, pt_76603);
(void)f12768((-0.33), 0.33, jl_76666, jr_76667, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_76602, g_76662, L2_76601, pt_76603);
if (truthy(fine_76607)) {
{
{ double x_76693 = jl_76666;
for (; ({ double t174528 = x_76693; (t174528 < (num(jr_76667) - 0.3)); }); (void)(x_76693 = (x_76693 + 1.2))) {
{
(void)({ double t174529 = x_76693; double t174530 = Jmin(num(jr_76667), (x_76693 + 0.6)); f12768((-0.9), (-0.5), t174529, Value(t174530), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_76602, g_76662, L2_76601, pt_76603); });
(void)({ double t174531 = Jmin(num(jr_76667), (x_76693 + 0.6)); double t174532 = Jmin(num(jr_76667), (x_76693 + 1.2)); f12768(0.5, 0.9, t174531, Value(t174532), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_76602, g_76662, L2_76601, pt_76603); });
}
} }
}
}
(void)({ const Value t174533 = sc_76600; ({ const Value t174534[] = {L2_76601, ({ const Value t174535[] = {Value((num(g_76662) - 0.98))}; call(F6_76602, undefined, t174535, uint32_t(1)); }), at14_76618, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t174533, NM(861), SITE(113821), t174534, uint32_t(10)); }); });
(void)({ const Value t174536 = sc_76600; ({ const Value t174537[] = {L2_76601, ({ const Value t174538[] = {Value((num(g_76662) - 0.9))}; call(F6_76602, undefined, t174538, uint32_t(1)); }), at14_76618, Value((num(jr_76667) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t174536, NM(861), SITE(113822), t174537, uint32_t(10)); }); });
if (glass3_76615) {
{
double h1_76694 = 9.9; double lo_76695 = (-8.85); Value ro_76696 = add(get(f3_76664, NM(1650), SITE(113823)), Value(1.85)); Value p_76697 = ({ const Value t174539[] = {Value((num(g_76662) - 1.5))}; call(F6_76602, undefined, t174539, uint32_t(1)); }); Value r_76698 = ({ const Value t174540[] = {add(g_76662, Value(1.5))}; call(F6_76602, undefined, t174540, uint32_t(1)); }); Value W8_76699 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t174541(listed({p_76697, r_76698})); t174541.next();) { Value m3_76704 = t174541.now();
{
(void)({ Value t174542 = listed({m3_76704, Value(lo_76695), Value(7.6)}); f12769(t174542, listed({m3_76704, ro_76696}), W8_76699, L2_76601, pt_76603, h1_76694); });
(void)({ const Value t174543 = L2_76601; ({ const Value t174544[] = {({ const Value t174545[] = {m3_76704, Value(lo_76695), Value((-1.6))}; call(pt_76603, undefined, t174545, uint32_t(3)); }), ({ const Value t174546[] = {m3_76704, Value((lo_76695 + 0.32)), Value((-1.6))}; call(pt_76603, undefined, t174546, uint32_t(3)); }), ({ const Value t174547[] = {m3_76704, Value((lo_76695 + 0.32)), Value(7.7)}; call(pt_76603, undefined, t174547, uint32_t(3)); }), ({ const Value t174548[] = {m3_76704, Value(lo_76695), Value(7.7)}; call(pt_76603, undefined, t174548, uint32_t(3)); }), W8_76699, Value(3.0)}; invoke(t174543, NM(1605), SITE(113824), t174544, uint32_t(6)); }); });
(void)({ const Value t174549 = L2_76601; ({ const Value t174550[] = {({ const Value t174551[] = {m3_76704, Value((num(ro_76696) - 0.32)), Value((-1.6))}; call(pt_76603, undefined, t174551, uint32_t(3)); }), ({ const Value t174552[] = {m3_76704, ro_76696, Value((-1.6))}; call(pt_76603, undefined, t174552, uint32_t(3)); }), ({ const Value t174553[] = {m3_76704, ro_76696, Value(7.7)}; call(pt_76603, undefined, t174553, uint32_t(3)); }), ({ const Value t174554[] = {m3_76704, Value((num(ro_76696) - 0.32)), Value(7.7)}; call(pt_76603, undefined, t174554, uint32_t(3)); }), W8_76699, Value(3.0)}; invoke(t174549, NM(1605), SITE(113825), t174550, uint32_t(6)); }); });
}
}
(void)({ Value t174556 = listed({p_76697, Value(lo_76695), Value((-1.6))}); Value t174557 = listed({r_76698, Value(lo_76695)}); f12769(t174556, t174557, ({ const Value t174555[] = {W8_76699, Value(0.84)}; call(G.dim6_3191, undefined, t174555, uint32_t(2)); }), L2_76601, pt_76603, h1_76694); });
(void)({ Value t174559 = listed({p_76697, ro_76696, Value((-1.6))}); Value t174560 = listed({r_76698, ro_76696}); f12769(t174559, t174560, ({ const Value t174558[] = {W8_76699, Value(0.74)}; call(G.dim6_3191, undefined, t174558, uint32_t(2)); }), L2_76601, pt_76603, h1_76694); });
(void)({ const Value t174561 = L2_76601; ({ const Value t174562[] = {({ const Value t174563[] = {p_76697, Value(lo_76695), Value(h1_76694)}; call(pt_76603, undefined, t174563, uint32_t(3)); }), ({ const Value t174564[] = {p_76697, ro_76696, Value(h1_76694)}; call(pt_76603, undefined, t174564, uint32_t(3)); }), ({ const Value t174565[] = {r_76698, ro_76696, Value(h1_76694)}; call(pt_76603, undefined, t174565, uint32_t(3)); }), ({ const Value t174566[] = {r_76698, Value(lo_76695), Value(h1_76694)}; call(pt_76603, undefined, t174566, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t174561, NM(1605), SITE(113826), t174562, uint32_t(6)); }); });
for (Walk t174567(listed({p_76697, r_76698})); t174567.next();) { Value m3_76705 = t174567.now();
{
Value m22_76706 = ({ const Value t174568[] = {({ Value t174569 = get(m3_76705, NM(64), SITE(113827)); add(t174569, Value((equal(m3_76705, p_76697) ? (-0.03) : 0.03))); })}; call(F6_76602, undefined, t174568, uint32_t(1)); });
(void)({ const Value t174570 = L2_76601; ({ const Value t174571[] = {({ const Value t174572[] = {m22_76706, Value(lo_76695), Value(7.95)}; call(pt_76603, undefined, t174572, uint32_t(3)); }), ({ const Value t174573[] = {m22_76706, ro_76696, Value(7.95)}; call(pt_76603, undefined, t174573, uint32_t(3)); }), ({ const Value t174574[] = {m22_76706, ro_76696, Value(8.25)}; call(pt_76603, undefined, t174574, uint32_t(3)); }), ({ const Value t174575[] = {m22_76706, Value(lo_76695), Value(8.25)}; call(pt_76603, undefined, t174575, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t174570, NM(1605), SITE(113828), t174571, uint32_t(6)); }); });
}
}
if ((({ Value t174576 = get(q2_76599, NM(91), SITE(113829)); equal(t174576, Value((truthy(n3_76663) ? (-1.0) : 1.0))); }) && (equal(n3_76663, Value(0.0)) || equal(n3_76663, Value((num(lengthOf(get(q2_76599, NM(1564), SITE(113830)), SITE(113831))) - 1.0)))))) {
{
Value s2_76707 = (truthy(n3_76663) ? r_76698 : p_76697);
(void)({ const Value t174577 = sc_76600; ({ const Value t174578[] = {L2_76601, s2_76707, at14_76618, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_76694), Value(3.0)}; invoke(t174577, NM(861), SITE(113832), t174578, uint32_t(10)); }); });
(void)({ const Value t174579 = sc_76600; ({ const Value t174580[] = {L2_76601, s2_76707, at14_76618, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_76694), Value(3.0)}; invoke(t174579, NM(861), SITE(113833), t174580, uint32_t(10)); }); });
(void)({ const Value t174581 = L2_76601; ({ const Value t174582[] = {({ const Value t174583[] = {s2_76707, Value((-5.8)), Value(10.2)}; call(pt_76603, undefined, t174583, uint32_t(3)); }), ({ const Value t174584[] = {s2_76707, Value(0.6), Value(10.2)}; call(pt_76603, undefined, t174584, uint32_t(3)); }), ({ const Value t174585[] = {s2_76707, Value(0.6), Value(11.25)}; call(pt_76603, undefined, t174585, uint32_t(3)); }), ({ const Value t174586[] = {s2_76707, Value((-5.8)), Value(11.25)}; call(pt_76603, undefined, t174586, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t174581, NM(1605), SITE(113834), t174582, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// o 101166
Value w12817(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_76956 = c.fn->held_()[0]; const Value z_76958 = c.fn->held_()[1];  Value f3_76972 = c[0]; 
return ({ const Value t174937 = self; ({ const Value t174938[] = {get(Q_76956, NM(91), SITE(114072)), f3_76972, z_76958}; invoke(t174937, NM(373), SITE(114073), t174938, uint32_t(3)); }); });
}
// function 101661
Value w12922(const Call& c) { (void)c;   const Value D9_77424 = c.fn->held_()[0];  Value __77444 = c[0]; Value i_77445 = c[1]; 
return ({ Value t175605 = add(TX(8272), i_77445); f12918(t175605, 1.5, 0.0, 0.52, 50.0, f12920(1.5, 0.52, add(TX(8273), add(i_77445, Value(1.0))), undefined), undefined, D9_77424); });
}
// function 104756
Value w13126(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78113 = c.fn->held_()[0]; Box* j_78207 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_78179 = c.fn->held_()[2];  Value v_78253 = c[0]; 
return Value((num(v_78253) * (0.93 + (0.13 * num(({ const Value t177350[] = {get(w_78113, NM(86), SITE(116083)), Value(84.0), j_78207->v, add(side7_78179, Value(1.0))}; call(G.hash_29, undefined, t177350, uint32_t(4)); }))))));
}
// function 104813
Value w13149(const Call& c) { (void)c;   const Value X2_78304 = c.fn->held_()[0]; const Value r_78305 = c.fn->held_()[1];  Value q2_78308 = c[0]; 
return Value((less(X2_78304, Value((num(get(q2_78308, NM(64), SITE(116128))) - num(r_78305))), 1) && less(X2_78304, add(get(q2_78308, NM(65), SITE(116129)), r_78305), 0)));
}
// line 106224
Value w13359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79549 = c[0]; Value w_79550 = c[1]; Value col_79551 = c[2]; Value a2_79552 = c[3]; 
Value c2_79553 = get(self, NM(110), SITE(118760));
(void)({ const Value t179932 = w_79550; set(c2_79553, NM(144), t179932, SITE(118761)); t179932; });
(void)({ const Value t179935 = ({ const Value t179933 = self; ({ const Value t179934[] = {col_79551, a2_79552}; invoke(t179933, NM(198), SITE(118762), t179934, uint32_t(2)); }); }); set(c2_79553, NM(140), t179935, SITE(118763)); t179935; });
(void)({ const Value t179936 = c2_79553; ({ const Value t179937[] = {p_79549}; invoke(t179936, NM(145), SITE(118764), t179937, uint32_t(1)); }); });
return undefined;
}
// nose 107778
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79821 = c[0]; 
(void)({ Value t180497 = ({ const Value t180496[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3412, undefined, t180496, uint32_t(4)); }); f4310(P14_79821, t180497, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180498 = P14_79821; ({ const Value t180499[] = {({ const Value t180500[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3414, undefined, t180500, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.7)}; invoke(t180498, NM(1753), SITE(118974), t180499, uint32_t(4)); }); });
(void)({ const Value t180501 = P14_79821; ({ const Value t180502[] = {TX(1838), ({ const Value t180503[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3412, undefined, t180503, uint32_t(4)); })}; invoke(t180501, NM(225), SITE(118975), t180502, uint32_t(2)); }); });
Value d_79822 = ({ const Value t180504[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180504, uint32_t(7)); });
(void)({ const Value t180505[] = {P14_79821, d_79822, Value(56.0), Value(69.0)}; call(G.hole2_3438, undefined, t180505, uint32_t(4)); });
(void)({ const Value t180506[] = {P14_79821, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2448), Value(0.8)}; call(G.slats_3437, undefined, t180506, uint32_t(8)); });
(void)({ const Value t180507 = P14_79821; ({ const Value t180508[] = {d_79822, Value(1.1), TX(2466), Value(0.8)}; invoke(t180507, NM(168), SITE(118976), t180508, uint32_t(4)); }); });
(void)({ const Value t180509[] = {P14_79821, ({ const Value t180510[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3415, undefined, t180510, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3438, undefined, t180509, uint32_t(4)); });
(void)({ const Value t180511 = P14_79821; ({ const Value t180512[] = {({ const Value t180513[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3414, undefined, t180513, uint32_t(4)); }), TX(1414)}; invoke(t180511, NM(76), SITE(118977), t180512, uint32_t(2)); }); });
(void)f4322(P14_79821, 70.0, 32.0, 3.5);
return undefined;
}
// lid 107964
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79854 = c[0]; 
(void)({ const Value t180672[] = {P14_79854, G.WAGON_3443, ({ const Value t180673 = get(get(P14_79854, NM(94), SITE(119024)), NM(538), SITE(119025)); truthy(t180673) ? t180673 : TX(268); })}; call(G.livery_3446, undefined, t180672, uint32_t(3)); });
return undefined;
}
// first 108412
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79940 = c[0]; Value back4_79941 = c[1]; 
double x_79942 = (truthy(back4_79941) ? 1.0 : (-1.0));
(void)({ const Value t181120 = P14_79940; ({ const Value t181121[] = {({ const Value t181122[] = {Value(Jmin((76.0 * x_79942), (101.0 * x_79942))), Value(244.0), Value(Jmax((76.0 * x_79942), (101.0 * x_79942))), Value(257.0), Value(3.0)}; call(G.bx_3413, undefined, t181122, uint32_t(5)); }), TX(2466)}; invoke(t181120, NM(166), SITE(119152), t181121, uint32_t(2)); }); });
(void)({ const Value t181123 = P14_79940; ({ const Value t181124[] = {({ const Value t181125[] = {Value(Jmin((76.0 * x_79942), (101.0 * x_79942))), Value(244.0), Value(Jmax((76.0 * x_79942), (101.0 * x_79942))), Value(257.0), Value(3.0)}; call(G.bx_3413, undefined, t181125, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t181123, NM(168), SITE(119153), t181124, uint32_t(4)); }); });
return undefined;
}
// function 118507
Value w14047(const Call& c) { (void)c;     const Value t197469 = listOf(c[0]); Value x_82205 = element(t197469, 0.0); Value y_82206 = element(t197469, 1.0); 
return listed({x_82205, y_82206});
}
// draw 119494
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82459 = c[0]; 
Value c2_82460 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f14097(TX(11344), P14_82459, c2_82460);
(void)f14097(TX(11345), P14_82459, c2_82460);
(void)({ const Value t199238 = P14_82459; ({ const Value t199239[] = {TX(11346), Value(1.8), c2_82460, Value(1.0)}; invoke(t199238, NM(1753), SITE(125382), t199239, uint32_t(4)); }); });
(void)({ const Value t199240[] = {P14_82459, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3663, undefined, t199240, uint32_t(5)); });
(void)({ const Value t199241 = P14_82459; ({ const Value t199242[] = {({ const Value t199243[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3653, undefined, t199243, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199241, NM(166), SITE(125383), t199242, uint32_t(2)); }); });
(void)({ const Value t199244 = P14_82459; ({ const Value t199245[] = {({ const Value t199246[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3653, undefined, t199246, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t199244, NM(201), SITE(125384), t199245, uint32_t(4)); }); });
(void)({ const Value t199247 = P14_82459; ({ const Value t199248[] = {({ const Value t199249[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3653, undefined, t199249, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t199247, NM(168), SITE(125385), t199248, uint32_t(4)); }); });
{ double i_82463 = 0.0;
for (; (i_82463 < 6.0); (i_82463 = (i_82463 + 1.0))) {
{
double q2_82464 = (((30.0 + (i_82463 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t199251 = P14_82459; ({ const Value t199252[] = {({ const Value t199253[] = {Value((std::cos(q2_82464) * 5.0)), Value((std::sin(q2_82464) * 5.0)), Value(0.65)}; call(G.el_3653, undefined, t199253, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t199251, NM(166), SITE(125386), t199252, uint32_t(2)); }); });
}
} }
(void)({ const Value t199254 = P14_82459; ({ const Value t199255[] = {({ const Value t199256[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3653, undefined, t199256, uint32_t(3)); }), TX(1414)}; invoke(t199254, NM(166), SITE(125387), t199255, uint32_t(2)); }); });
(void)({ const Value t199257 = P14_82459; ({ const Value t199258[] = {({ const Value t199259[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3653, undefined, t199259, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t199257, NM(168), SITE(125388), t199258, uint32_t(4)); }); });
return undefined;
}
// bonnet 123315
Value w14231(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83421 = c[0]; 
Value T4_83422 = ({ const Value t206209[] = {P14_83421}; call(G.top_3718, undefined, t206209, uint32_t(1)); }); Value N8_83423 = ({ const Value t206210[] = {TX(12698)}; call(G.shut_3569, undefined, t206210, uint32_t(1)); });
(void)({ const Value t206211 = P14_83421; ({ const Value t206212[] = {N8_83423, T4_83422}; invoke(t206211, NM(166), SITE(127977), t206212, uint32_t(2)); }); });
(void)({ const Value t206213 = P14_83421; ({ const Value t206214[] = {N8_83423, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.5), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206213, NM(201), SITE(127978), t206214, uint32_t(4)); }); });
(void)({ const Value t206215 = P14_83421; ({ const Value t206216[] = {({ const Value t206217[] = {TX(12699)}; call(G.run4_3570, undefined, t206217, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.5)}; invoke(t206215, NM(168), SITE(127979), t206216, uint32_t(4)); }); });
for (Walk t206218(listed({Value((-86.0)), Value(26.0)})); t206218.next();) { Value x_83424 = t206218.now();
(void)({ const Value t206219 = P14_83421; ({ const Value t206220[] = {({ const Value t206221[] = {glue({Value((num(x_83424) - 14.0)), TX(12700), Value((num(x_83424) - 8.0)), TX(12701), x_83424, TX(12702), add(x_83424, Value(8.0)), TX(12703), add(x_83424, Value(12.0)), TX(12704)})}; call(G.shut_3569, undefined, t206221, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206219, NM(201), SITE(127980), t206220, uint32_t(4)); }); });
}
for (Walk t206222(listed({Value((-46.0)), Value((-20.0))})); t206222.next();) { Value s2_83425 = t206222.now();
(void)({ const Value t206223 = P14_83421; ({ const Value t206224[] = {({ const Value t206225[] = {glue({s2_83425, TX(12705), add(s2_83425, Value(1.0)), TX(12706), add(s2_83425, Value(8.0)), TX(12707), add(s2_83425, Value(9.0)), TX(12708)})}; call(G.shut_3569, undefined, t206225, uint32_t(1)); }), TX(1414), Value(0.7)}; invoke(t206223, NM(166), SITE(127981), t206224, uint32_t(3)); }); });
}
(void)({ const Value t206226 = P14_83421; ({ const Value t206227[] = {TX(12709), Value(1.0), TX(1414), Value(1.0)}; invoke(t206226, NM(168), SITE(127982), t206227, uint32_t(4)); }); });
(void)({ const Value t206228 = P14_83421; ({ const Value t206229[] = {TX(12710), Value(0.3), TX(2448), Value(0.5)}; invoke(t206228, NM(168), SITE(127983), t206229, uint32_t(4)); }); });
return undefined;
}
// draw 124160
Value w14298(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83846 = c[0]; Value L2_83847 = c[1]; Value X_83848 = c[2]; 
const Value t207788 = listOf(({ const Value t207787[] = {P14_83846, L2_83847, X_83848, made(SHAPE(1962), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3732, undefined, t207787, uint32_t(4)); })); Value x_83849 = element(t207788, 0.0); Value y_83850 = element(t207788, 1.0);
(void)({ const Value t207789[] = {P14_83846, Value((num(x_83849) * 1.12)), Value((num(x_83849) * 1.0)), Value(0.0), Value((num(y_83850) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3729, undefined, t207789, uint32_t(7)); });
(void)({ const Value t207790[] = {P14_83846, Value((num(({ const Value t207791[] = {Value(4.0)}; call(X_83848, undefined, t207791, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t207792[] = {Value((num(L2_83847) - 24.0))}; call(X_83848, undefined, t207792, uint32_t(1)); })) * 0.74)), Value(0.0), add(L2_83847, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1959), {Value(4.0)})}; call(G.wing2_3730, undefined, t207790, uint32_t(8)); });
(void)({ const Value t207793[] = {P14_83846, Value(0.0), Value(4.0), Value(9.0), Value((num(x_83849) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3736, undefined, t207793, uint32_t(7)); });
Value q2_83851 = ({ const Value t207794[] = {Value((num(L2_83847) - 24.0))}; call(X_83848, undefined, t207794, uint32_t(1)); });
(void)({ const Value t207795[] = {P14_83846, Value((num(q2_83851) * 0.5)), Value((num(q2_83851) * 0.8)), Value((num(L2_83847) - 34.0)), Value((num(L2_83847) - 14.0))}; call(G.lid4_3738, undefined, t207795, uint32_t(5)); });
return undefined;
}
// key7 124414
Value f14332(Value p_84000) { 
return ({ const Value t208128 = ({ const Value t208126 = p_84000; ({ const Value t208127[] = {Value(function(w14333, "", 1, {}, 2))}; invoke(t208126, NM(41), SITE(128485), t208127, uint32_t(1)); }); }); invoke(t208128, NM(42), SITE(128486), nullptr, uint32_t(0)); });
}
// function 124485
Value w14364(const Call& c) { (void)c;   const double k_84120 = num(c.fn->held_()[0]); const Value z_84119 = c.fn->held_()[1]; const Value d_84109 = c.fn->held_()[2]; const double C4_84110 = num(c.fn->held_()[3]); const double S37_84111 = num(c.fn->held_()[4]);  const Value t208301 = listOf(c[0]); Value a3_84121 = element(t208301, 0.0); Value b2_84122 = element(t208301, 1.0); 
return ({ double t208302 = (num(a3_84121) * k_84120); f14362(t208302, (less(b2_84122, Value(0.0), 0) ? b2_84122 : Value((num(b2_84122) * k_84120))), z_84119, d_84109, C4_84110, S37_84111); });
}
// ring5 124537
Value f14373(double a0_84183, double a1_84184, double b0_84185, double b1_84186, double u_84187, Value d_84176, double C4_84177, double y_84161) { 
return listed({f14372(a0_84183, b0_84185, u_84187, d_84176, C4_84177, y_84161), f14372(a1_84184, b0_84185, u_84187, d_84176, C4_84177, y_84161), f14372(a1_84184, b1_84186, u_84187, d_84176, C4_84177, y_84161), f14372(a0_84183, b1_84186, u_84187, d_84176, C4_84177, y_84161)});
}
// function 125013
Value w14426(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t208789; t208789 = ({ const Value t208790 = G.spare2_3768; if (t208790.none()) goto L208788; invoke(t208790, NM(3067), SITE(129099), nullptr, uint32_t(0)); }); L208788: t208789; });
(void)({ Value t208792; t208792 = ({ const Value t208793 = G.spare22_3769; if (t208793.none()) goto L208791; invoke(t208793, NM(3067), SITE(129100), nullptr, uint32_t(0)); }); L208791: t208792; });
(void)(G.spare2_3768 = (G.spare22_3769 = null));
return undefined;
}
// A_ 125388
Value w14459(const Call& c) { (void)c;     Value K_84476 = c[0]; Value X_84477 = c[1]; 
return ({ const Value t209279 = get(K_84476, NM(101), SITE(129541)); ({ const Value t209280[] = {X_84477}; invoke(t209279, NM(344), SITE(129542), t209280, uint32_t(1)); }); });
}
// function 127495
Value w14650(const Call& c) { (void)c;     Value l2_85769 = c[0]; 
return Value(equal(get(l2_85769, NM(9), SITE(132642)), TX(173)));
}
// v 127604
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value t_85837 = c[0]; 
return Value(({ double t212930 = std::fabs(num(({ const Value t212929 = get(t_85837, NM(1777), SITE(132751)); truthy(t212929) ? t212929 : Value(0.0); }))); (t212930 * num(get(G.U_107, NM(117), SITE(132752)))); }));
}
// S37 128798
Value w14816(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_86632 = c.fn->held_()[0]; const Value u_86625 = c.fn->held_()[1]; const Value v_86626 = c.fn->held_()[2];  Value m3_86639 = c[0]; 
return ({ const Value t214525 = self; ({ const Value t214526[] = {({ const Value t214527 = f4411(a2_86632, m3_86639); ({ const Value t214528[] = {Value(function(w14817, "", 1, {u_86625, v_86626}, 2))}; invoke(t214527, NM(41), SITE(134067), t214528, uint32_t(1)); }); })}; invoke(t214525, NM(584), SITE(134068), t214526, uint32_t(1)); }); });
}
// door 128944
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86677 = c[0]; 
(void)({ const Value t214656 = D9_86677; ({ const Value t214657[] = {({ const Value t214658 = D9_86677; ({ const Value t214659[] = {Value(0.0), Value(60.0)}; invoke(t214658, NM(1150), SITE(134129), t214659, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.74)}), listed({Value(0.6), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.04)})})}; invoke(t214656, NM(201), SITE(134130), t214657, uint32_t(2)); }); });
(void)({ const Value t214660 = D9_86677; ({ const Value t214661[] = {TX(13037), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t214660, NM(166), SITE(134131), t214661, uint32_t(2)); }); });
(void)({ const Value t214662 = D9_86677; ({ const Value t214663[] = {TX(13038), Value(0.4), TX(1414), Value(0.7)}; invoke(t214662, NM(168), SITE(134132), t214663, uint32_t(4)); }); });
(void)({ const Value t214664 = D9_86677; ({ const Value t214665[] = {({ const Value t214666 = D9_86677; ({ const Value t214667[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t214666, NM(212), SITE(134133), t214667, uint32_t(5)); }); }), TX(1414)}; invoke(t214664, NM(166), SITE(134134), t214665, uint32_t(2)); }); });
(void)({ const Value t214668 = D9_86677; ({ const Value t214669[] = {({ const Value t214670 = D9_86677; ({ const Value t214671[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t214670, NM(212), SITE(134135), t214671, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(1.3)}; invoke(t214668, NM(166), SITE(134136), t214669, uint32_t(4)); }); });
Value I2_86678 = TX(13039);
(void)({ const Value t214672 = D9_86677; ({ const Value t214673[] = {I2_86678, Value(0.4), TX(1414), Value(0.6)}; invoke(t214672, NM(313), SITE(134137), t214673, uint32_t(4)); }); });
(void)({ const Value t214674 = D9_86677; ({ const Value t214675[] = {I2_86678, listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t214674, NM(201), SITE(134138), t214675, uint32_t(2)); }); });
(void)({ const Value t214676 = D9_86677; ({ const Value t214677[] = {TX(13040), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t214676, NM(166), SITE(134139), t214677, uint32_t(4)); }); });
(void)({ const Value t214678 = D9_86677; ({ const Value t214679[] = {TX(13041), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t214678, NM(168), SITE(134140), t214679, uint32_t(5)); }); });
(void)({ const Value t214680 = D9_86677; ({ const Value t214681[] = {TX(13042), Value(0.5), TX(1414), Value(0.6)}; invoke(t214680, NM(168), SITE(134141), t214681, uint32_t(4)); }); });
(void)({ const Value t214682[] = {D9_86677, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_3911, undefined, t214682, uint32_t(5)); });
return undefined;
}
// beckon 131419
Value w15019(const Call& c) { Globals& G = *now_; (void)c;     Value o_87393 = c[0]; Value u_87394 = c[1]; 
(void)({ const Value t217332[] = {o_87393, Value(G.STAND2_4002), Value(0.0), Value(0.0), TX(949), TX(949)}; call(G.pose2_4018, undefined, t217332, uint32_t(6)); });
double s2_87395 = std::sin(((num(u_87394) * G.TAU61_3977) * 0.9));
(void)({ const Value t217333 = o_87393; const Value t217334 = Value(10.0); const Value t217335 = element(t217333, t217334); const double t217336 = (num(t217335) - (0.16 + (0.16 * s2_87395))); put(t217333, t217334, Value(t217336)); t217336; });
(void)({ const Value t217337 = o_87393; const Value t217338 = Value(12.0); const Value t217339 = element(t217337, t217338); const double t217340 = (num(t217339) - (0.16 + (0.16 * s2_87395))); put(t217337, t217338, Value(t217340)); t217340; });
(void)({ const Value t217341 = o_87393; const Value t217342 = Value(9.0); const Value t217343 = element(t217341, t217342); const Value t217344 = add(t217343, Value(0.1)); put(t217341, t217342, t217344); t217344; });
(void)({ const Value t217345 = o_87393; const Value t217346 = Value(11.0); const Value t217347 = element(t217345, t217346); const Value t217348 = add(t217347, Value(0.1)); put(t217345, t217346, t217348); t217348; });
return undefined;
}
// lid 133330
Value w15131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88173 = c[0]; Value ox_88174 = c[1]; Value y_88175 = c[2]; Value k_88176 = c[3]; 
Value q2_88177 = get(self, NM(830), SITE(137938)); bool back4_88178 = ({ Value t219967 = get(get(self, NM(110), SITE(137939)), NM(1842), SITE(137940)); less(t219967, Value((num(get(self, NM(1099), SITE(137941))) * 0.45)), 0); }); Value L2_88179 = (back4_88178 ? get(q2_88177, NM(753), SITE(137942)) : get(q2_88177, NM(1260), SITE(137943)));
if ((!truthy(L2_88179) || less(lengthOf(L2_88179, SITE(137944)), Value(3.0), 0))) {
return undefined;
}
Value nose_88180 = (back4_88178 ? get(q2_88177, NM(514), SITE(137945)) : get(q2_88177, NM(512), SITE(137946))); Value P14_88181 = (truthy(nose_88180) ? ({ const Value t219969 = ({ Arr* t219968 = array(1); spread(t219968, L2_88179); Value{t219968}; }); invoke(t219969, NM(187), SITE(137947), nullptr, uint32_t(0)); }) : L2_88179); double dir_88182 = Jsign(({ Value t219972 = element(({ const Value t219970 = P14_88181; ({ const Value t219971[] = {Value((-1.0))}; invoke(t219970, NM(6), SITE(137948), t219971, uint32_t(1)); }); }), 0.0); (num(t219972) - num(element(element(P14_88181, 0.0), 0.0))); })); double a2_88183 = (({ double t219974 = ({ double t219973 = (-num(get(self, NM(1260), SITE(137949)))); (t219973 * (truthy(nose_88180) ? 42.0 : 47.0)); }); (t219974 * G.D5_3978); }) * dir_88182); double C1_88184 = std::cos(a2_88183); double S110_88185 = std::sin(a2_88183); Value hx7_88186 = add(ox_88174, Value((num(element(element(P14_88181, 0.0), 0.0)) * num(k_88176)))); double hy2_88187 = (num(y_88175) - (num(element(element(P14_88181, 0.0), 1.0)) * num(k_88176))); Value n3_88189 = lengthOf(P14_88181, SITE(137950));
(void)({ const Value t219975 = x_88173; invoke(t219975, NM(54), SITE(137951), nullptr, uint32_t(0)); });
(void)({ const Value t219977 = ({ const Value t219976 = TX(72); set(x_88173, NM(139), t219976, SITE(137952)); t219976; }); set(x_88173, NM(138), t219977, SITE(137953)); t219977; });
{
Value f3_88196 = element(P14_88181, Jround(((num(n3_88189) - 1.0) * 0.72))); Value b_88197 = listed({add(ox_88174, Value((num(({ const Value t219978[] = {element(element(P14_88181, 0.0), 0.0), element(({ const Value t219979 = P14_88181; ({ const Value t219980[] = {Value((-1.0))}; invoke(t219979, NM(6), SITE(137954), t219980, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_3984, undefined, t219978, uint32_t(3)); })) * num(k_88176)))), Value((num(y_88175) - ((num(element(f3_88196, 1.0)) - 0.06) * num(k_88176))))}); Value t_88198 = f15132(f3_88196, 0.05, P14_88181, k_88176, hx7_88186, C1_88184, S110_88185, hy2_88187);
(void)({ const Value t219981 = TX(3756); set(x_88173, NM(140), t219981, SITE(137955)); t219981; });
(void)({ const double t219982 = Jmax(1.0, (0.022 * num(k_88176))); set(x_88173, NM(144), Value(t219982), SITE(137956)); t219982; });
(void)({ const Value t219983 = x_88173; invoke(t219983, NM(141), SITE(137957), nullptr, uint32_t(0)); });
(void)({ const Value t219984 = x_88173; ({ Arr* t219985 = array(1); spread(t219985, b_88197); const Value t219985r = invoke(t219984, NM(148), SITE(137958), t219985->a, uint32_t(t219985->n)); keep(t219985); t219985r; }); });
(void)({ const Value t219986 = x_88173; ({ Arr* t219987 = array(1); spread(t219987, t_88198); const Value t219987r = invoke(t219986, NM(147), SITE(137959), t219987->a, uint32_t(t219987->n)); keep(t219987); t219987r; }); });
(void)({ const Value t219988 = x_88173; invoke(t219988, NM(145), SITE(137960), nullptr, uint32_t(0)); });
}
(void)({ const Value t219989 = x_88173; invoke(t219989, NM(141), SITE(137961), nullptr, uint32_t(0)); });
(void)({ const Value t219990 = P14_88181; ({ const Value t219991[] = {Value(function(w15134, "", 2, {x_88173, P14_88181, k_88176, hx7_88186, Value(C1_88184), Value(S110_88185), Value(hy2_88187)}, 2))}; invoke(t219990, NM(12), SITE(137962), t219991, uint32_t(1)); }); });
{ Value i_88201 = n3_88189;
for (; truthy(({ const double t219993 = num(i_88201); i_88201 = Value((t219993 - 1.0)); t219993; })); ) {
(void)({ const Value t219994 = x_88173; ({ Arr* t219995 = array(1); spread(t219995, ({ Value t219996 = element(P14_88181, i_88201); f15132(t219996, f15133(i_88201, n3_88189), P14_88181, k_88176, hx7_88186, C1_88184, S110_88185, hy2_88187); })); const Value t219995r = invoke(t219994, NM(147), SITE(137963), t219995->a, uint32_t(t219995->n)); keep(t219995); t219995r; }); });
} }
(void)({ const Value t219997 = x_88173; invoke(t219997, NM(146), SITE(137964), nullptr, uint32_t(0)); });
(void)({ const Value t219999 = ({ const Value t219998 = get(self, NM(1002), SITE(137965)); truthy(t219998) ? t219998 : G.FILL2_3981; }); set(x_88173, NM(49), t219999, SITE(137966)); t219999; });
(void)({ const Value t220000 = x_88173; invoke(t220000, NM(143), SITE(137967), nullptr, uint32_t(0)); });
(void)({ const Value t220001 = TX(13319); set(x_88173, NM(49), t220001, SITE(137968)); t220001; });
(void)({ const Value t220002 = x_88173; invoke(t220002, NM(143), SITE(137969), nullptr, uint32_t(0)); });
(void)({ const Value t220004 = ({ const Value t220003 = self; invoke(t220003, NM(464), SITE(137970), nullptr, uint32_t(0)); }); set(x_88173, NM(140), t220004, SITE(137971)); t220004; });
(void)({ const double t220005 = 1.1; set(x_88173, NM(144), Value(t220005), SITE(137972)); t220005; });
(void)({ const Value t220006 = x_88173; invoke(t220006, NM(145), SITE(137973), nullptr, uint32_t(0)); });
(void)({ const Value t220007 = TX(1631); set(x_88173, NM(140), t220007, SITE(137974)); t220007; });
(void)({ const double t220008 = 0.8; set(x_88173, NM(144), Value(t220008), SITE(137975)); t220008; });
(void)({ const Value t220009 = x_88173; invoke(t220009, NM(141), SITE(137976), nullptr, uint32_t(0)); });
(void)({ const Value t220012 = ({ const Value t220010 = P14_88181; ({ const Value t220011[] = {Value(1.0), Value((-1.0))}; invoke(t220010, NM(197), SITE(137977), t220011, uint32_t(2)); }); }); ({ const Value t220013[] = {Value(function(w15135, "", 1, {x_88173, P14_88181, k_88176, hx7_88186, Value(C1_88184), Value(S110_88185), Value(hy2_88187)}, 2))}; invoke(t220012, NM(12), SITE(137978), t220013, uint32_t(1)); }); });
(void)({ const Value t220014 = x_88173; invoke(t220014, NM(145), SITE(137979), nullptr, uint32_t(0)); });
(void)({ const Value t220015 = TX(246); set(x_88173, NM(140), t220015, SITE(137980)); t220015; });
(void)({ const double t220016 = Jmax(1.5, (0.035 * num(k_88176))); set(x_88173, NM(144), Value(t220016), SITE(137981)); t220016; });
(void)({ const Value t220017 = x_88173; invoke(t220017, NM(141), SITE(137982), nullptr, uint32_t(0)); });
(void)({ const Value t220018 = P14_88181; ({ const Value t220019[] = {Value(function(w15136, "", 2, {n3_88189, x_88173, ox_88174, k_88176, y_88175}, 2))}; invoke(t220018, NM(12), SITE(137983), t220019, uint32_t(1)); }); });
(void)({ const Value t220020 = x_88173; invoke(t220020, NM(145), SITE(137984), nullptr, uint32_t(0)); });
(void)({ const Value t220021 = x_88173; invoke(t220021, NM(61), SITE(137985), nullptr, uint32_t(0)); });
return undefined;
}
// P14 133542
double f15147(Value q2_88273, Value X_88268, Value k_88266) { 
return (num(X_88268) - (num(q2_88273) * num(k_88266)));
}
// function 135430
Value w15335(const Call& c) { (void)c;   Box* id_89219 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_89235 = c.fn->held_()[1]; Box* x02_89220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_89221 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way2_89227 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_89223 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_89222 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_89225 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last3_89224 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_89229 = c.fn->held_()[9]; Box* W8_89226 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_89228 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_89254 = c[0]; 
if (truthy(({ const Value t222954 = ({ const bool t222951 = !equal(id_89219->v, null); t222951 ? Value(t222951) : get(e_89254, NM(2427), SITE(140793)); }); truthy(t222954) ? t222954 : Value(!truthy(({ const Value t222952 = get(e_89254, NM(3357), SITE(140794)); ({ const Value t222953[] = {TX(13394)}; invoke(t222952, NM(3358), SITE(140795), t222953, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f15332(land_89228);
(void)(id_89219->v = get(e_89254, NM(2252), SITE(140796)));
(void)(x02_89220->v = get(e_89254, NM(2426), SITE(140797)));
(void)(y02_89221->v = get(e_89254, NM(2250), SITE(140798)));
(void)(dx_89222->v = (vx_89223->v = (way2_89227->v = Value(0.0))));
(void)(on13_89225->v = Value(false));
(void)(last3_89224->v = get(e_89254, NM(3364), SITE(140799)));
(void)(W8_89226->v = ({ const Value t222955 = get(call(at14_89229, undefined, nullptr, uint32_t(0)), NM(3328), SITE(140800)); truthy(t222955) ? t222955 : Value(1.0); }));
return undefined;
}
// save 135622
Value w15364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3339), SITE(141135)), NM(3359), SITE(141136)), NM(2217), SITE(141137)), NM(2018), SITE(141138)))) {
(void)({ const Value t223274 = get(get(self, NM(3339), SITE(141139)), NM(1497), SITE(141140)); ({ const Value t223275[] = {add(TX(13492), get(self, NM(92), SITE(141141))), (truthy(get(get(get(get(self, NM(3339), SITE(141150)), NM(3359), SITE(141151)), NM(2217), SITE(141152)), NM(420), SITE(141153))) ? get(self, NM(104), SITE(141142)) : ({ Obj* t223276 = object(2); copyInto(t223276, get(self, NM(104), SITE(141143))); t223276->put(NM(420), ({ const Value t223279 = get(({ const Value t223277 = get(self, NM(3339), SITE(141144)); ({ const Value t223278[] = {get(self, NM(92), SITE(141145))}; invoke(t223277, NM(3381), SITE(141146), t223278, uint32_t(1)); }); }), NM(420), SITE(141147)); !t223279.none() ? t223279 : get(get(self, NM(104), SITE(141148)), NM(420), SITE(141149)); })); Value{t223276}; }))}; invoke(t223274, NM(162), SITE(141154), t223275, uint32_t(2)); }); });
} else {
(void)({ const Value t223280 = get(get(self, NM(3339), SITE(141155)), NM(1497), SITE(141156)); ({ const Value t223281[] = {add(TX(13492), get(self, NM(92), SITE(141157))), ({ Obj* t223282 = object(2); copyInto(t223282, ({ const Value t223283 = get(self, NM(3339), SITE(141158)); ({ const Value t223284[] = {get(self, NM(92), SITE(141159))}; invoke(t223283, NM(3381), SITE(141160), t223284, uint32_t(1)); }); })); t223282->put(NM(420), get(get(self, NM(104), SITE(141161)), NM(420), SITE(141162))); Value{t223282}; })}; invoke(t223280, NM(162), SITE(141163), t223281, uint32_t(2)); }); });
}
(void)({ const Value t223285 = get(self, NM(3339), SITE(141164)); invoke(t223285, NM(3361), SITE(141165), nullptr, uint32_t(0)); });
(void)({ const Value t223286 = self; invoke(t223286, NM(3360), SITE(141166), nullptr, uint32_t(0)); });
(void)({ const Value t223287[] = {get(self, NM(3382), SITE(141168))}; call(global(NM(1195), SITE(141167)), undefined, t223287, uint32_t(1)); });
(void)({ const Value t223289 = ({ const Value t223288[] = {Value(function(w15365, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1011), SITE(141169)), undefined, t223288, uint32_t(2)); }); set(self, NM(3382), t223289, SITE(141170)); t223289; });
return undefined;
}
// at11 136855
Value w15486(const Call& c) { (void)c;     Value e_89710 = c[0]; Value r_89711 = restArgs(c, 1); 
return Value((truthy(({ const Value t224888 = r_89711; ({ const Value t224889[] = {get(e_89710, NM(355), SITE(142726))}; invoke(t224888, NM(249), SITE(142727), t224889, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 136980
Value w15601(const Call& c) { Globals& G = *now_; (void)c;     Value e_89831 = c[0]; 
return Value((({ double t225697 = ({ double t225694 = ({ Value t225691 = ({ const Value t225688 = e_89831; ({ const Value t225689[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t225688, NM(374), SITE(143125), t225689, uint32_t(3)); }); }); (num(t225691) * num(({ const Value t225690[] = {get(e_89831, NM(84), SITE(143126)), Value(20.0), Value(25.0)}; call(G.up3_4144, undefined, t225690, uint32_t(3)); }))); }); (t225694 * num(({ const Value t225692 = e_89831; ({ const Value t225693[] = {Value(4.0), Value(14.0)}; invoke(t225692, NM(357), SITE(143127), t225693, uint32_t(2)); }); }))); }); (t225697 * num(({ const Value t225695 = e_89831; ({ const Value t225696[] = {TX(40), TX(175), TX(1835)}; invoke(t225695, NM(6), SITE(143128), t225696, uint32_t(3)); }); }))); }) * 1.6));
}
// function 137087
Value w15694(const Call& c) { Globals& G = *now_; (void)c;     Value e_89927 = c[0]; 
return Value(({ Value t226335 = get(e_89927, NM(826), SITE(143421)); (num(t226335) * num(({ const Value t226333 = ({ const Value t226332[] = {Value(8.6), Value(16.4)}; call(G.run6_4163, undefined, t226332, uint32_t(2)); }); ({ const Value t226334[] = {e_89927}; call(t226333, undefined, t226334, uint32_t(1)); }); }))); }));
}
// function 137198
Value w15755(const Call& c) { (void)c;     Value e_89993 = c[0]; 
return Value((({ double t226691 = ({ Value t226688 = ({ const Value t226684 = e_89993; ({ const Value t226685[] = {TX(1743)}; invoke(t226684, NM(6), SITE(143593), t226685, uint32_t(1)); }); }); (num(t226688) * num(({ const Value t226686 = e_89993; ({ const Value t226687[] = {Value((-2.0)), Value(4.0)}; invoke(t226686, NM(357), SITE(143594), t226687, uint32_t(2)); }); }))); }); (t226691 * num(add(Value(0.35), ({ const Value t226689 = e_89993; ({ const Value t226690[] = {Value(60.0), Value(215.0)}; invoke(t226689, NM(374), SITE(143595), t226690, uint32_t(2)); }); })))); }) * 1.7));
}
// cast 137506
Value w15880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_90170 = c[0]; 
Value e_90171 = get(self, NM(599), SITE(144292)); Value t_90172 = get(self, NM(104), SITE(144293)); Value far6_90173 = Value(function(w15881, "far6", 1, {self}, 2));
(void)({ const Value t227738 = ({ const Value t227736 = get(self, NM(768), SITE(144294)); ({ const Value t227737[] = {Value(function(w15882, "", 1, {far6_90173, t_90172, self}, 2))}; invoke(t227736, NM(4), SITE(144295), t227737, uint32_t(1)); }); }); set(self, NM(768), t227738, SITE(144296)); t227738; });
double rich_90174 = (less(get(e_90171, NM(83), SITE(144300)), Value(0.25), 1) ? 2.0 : (less(get(e_90171, NM(300), SITE(144299)), Value(0.5), 1) ? 3.0 : ((less(get(e_90171, NM(3472), SITE(144297)), Value(0.5), 1) || less(get(e_90171, NM(3473), SITE(144298)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_90175 = Jround(({ double t227747 = ({ double t227746 = (rich_90174 * (truthy(({ const Value t227744 = ({ const Value t227743 = ({ const Value t227742 = ({ const Value t227741 = ({ const Value t227739 = e_90171; ({ const Value t227740[] = {Value(70.0), Value(200.0)}; invoke(t227739, NM(374), SITE(144301), t227740, uint32_t(2)); }); }); truthy(t227741) ? t227741 : Value(equal(get(e_90171, NM(63), SITE(144302)), TX(41))); }); truthy(t227742) ? t227742 : Value(equal(get(e_90171, NM(63), SITE(144303)), TX(13589))); }); truthy(t227743) ? t227743 : Value(equal(get(e_90171, NM(63), SITE(144304)), TX(643))); }); truthy(t227744) ? t227744 : Value(equal(get(e_90171, NM(63), SITE(144305)), TX(10))); })) ? 1.25 : 0.9)); (t227746 * (truthy(({ const Value t227745 = get(e_90171, NM(2914), SITE(144306)); !truthy(t227745) ? t227745 : Value(less(get(e_90171, NM(84), SITE(144307)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t227747 * (1.0 - (0.65 * num(get(e_90171, NM(519), SITE(144308)))))); }));
(void)({ const double t227748 = want_90175; set(self, NM(2202), Value(t227748), SITE(144309)); t227748; });
if (((less(lengthOf(get(self, NM(768), SITE(144310)), SITE(144311)), Value(want_90175), 3) || less(t_90172, get(self, NM(474), SITE(144312)), 0)) || less(kmh_90170, Value(62.0), 1))) {
return undefined;
}
Value W8_90176 = Value(array());
Value sum5_90177 = Value(0.0);
Value busy3_90178 = ({ const bool t227751 = less(t_90172, get(self, NM(3481), SITE(144313)), 0); t227751 ? Value(t227751) : ({ const Value t227749 = get(self, NM(768), SITE(144314)); ({ const Value t227750[] = {Value(function(w15883, "", 1, {}, 2))}; invoke(t227749, NM(8), SITE(144315), t227750, uint32_t(1)); }); }); });
for (Keys t227752(G.VOX_4172); t227752.next();) { Value v_90183 = t227752.now();
{
Value V3_90184 = element(G.VOX_4172, v_90183);
if (truthy(({ const Value t227754 = get(element(V3_90184, 7.0), NM(3494), SITE(144316)); truthy(t227754) ? t227754 : ({ const Value t227753 = get(element(V3_90184, 7.0), NM(1841), SITE(144317)); !truthy(t227753) ? t227753 : busy3_90178; }); }))) {
continue;
}
Value n3_90185 = lengthOf(({ const Value t227755 = get(self, NM(768), SITE(144318)); ({ const Value t227756[] = {Value(function(w15884, "", 1, {v_90183}, 2))}; invoke(t227755, NM(4), SITE(144319), t227756, uint32_t(1)); }); }), SITE(144320));
if (less(n3_90185, ({ const Value t227757 = get(element(V3_90184, 7.0), NM(941), SITE(144321)); !t227757.none() ? t227757 : Value(2.0); }), 3)) {
continue;
}
Value w_90186 = ({ const Value t227758 = self; ({ const Value t227759[] = {v_90183}; invoke(t227758, NM(1813), SITE(144322), t227759, uint32_t(1)); }); });
if (!truthy(w_90186)) {
continue;
}
double ago_90187 = (num(t_90172) - num(({ const Value t227762 = ({ const Value t227760 = get(self, NM(37), SITE(144323)); ({ const Value t227761[] = {v_90183}; invoke(t227760, NM(159), SITE(144324), t227761, uint32_t(1)); }); }); !t227762.none() ? t227762 : Value((-1000000000.0)); })));
if (truthy(({ const Value t227765 = ({ const Value t227763 = get(element(V3_90184, 7.0), NM(1413), SITE(144325)); !truthy(t227763) ? t227763 : Value(less(Value(ago_90187), get(element(V3_90184, 7.0), NM(1413), SITE(144326)), 0)); }); truthy(t227765) ? t227765 : ({ const Value t227764 = get(element(V3_90184, 7.0), NM(1413), SITE(144327)); !truthy(t227764) ? t227764 : Value(less(t_90172, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_90186 = Value(({ Value t227767 = w_90186; (num(t227767) * (0.06 + (0.94 * num(({ const Value t227766[] = {Value((ago_90187 / 260.0))}; call(G.lim4_4165, undefined, t227766, uint32_t(1)); }))))); })));
(void)(w_90186 = Value(({ Value t227768 = w_90186; (num(t227768) * (truthy(n3_90185) ? (truthy(get(element(V3_90184, 7.0), NM(3498), SITE(144328))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t227769 = W8_90176; ({ const Value t227770[] = {listed({v_90183, w_90186})}; invoke(t227769, NM(5), SITE(144329), t227770, uint32_t(1)); }); });
(void)(sum5_90177 = ({ Value t227771 = sum5_90177; add(t227771, w_90186); }));
}
}
(void)({ const Value t227773 = add(t_90172, Value((less(lengthOf(get(self, NM(768), SITE(144331)), SITE(144332)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t227772 = self; invoke(t227772, NM(1250), SITE(144330), nullptr, uint32_t(0)); }))))))); set(self, NM(474), t227773, SITE(144333)); t227773; });
if (less(sum5_90177, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t227776 = ({ Value t227775 = ({ const Value t227774 = self; invoke(t227774, NM(1250), SITE(144334), nullptr, uint32_t(0)); }); less(t227775, Value((num(sum5_90177) * 1.6)), 1); }); !t227776 ? Value(t227776) : lengthOf(get(self, NM(768), SITE(144335)), SITE(144336)); }))) {
return undefined;
}
double q2_90179 = ({ Value t227778 = ({ const Value t227777 = self; invoke(t227777, NM(1250), SITE(144337), nullptr, uint32_t(0)); }); (num(t227778) * num(sum5_90177)); });
for (Walk t227779(W8_90176); t227779.next();) { const Value t227780 = listOf(t227779.now()); Value v_90189 = element(t227780, 0.0); Value w_90190 = element(t227780, 1.0);
if (((q2_90179 = (q2_90179 - num(w_90190))) <= 0.0)) {
{
(void)({ const Value t227781 = self; ({ const Value t227782[] = {v_90189}; invoke(t227781, NM(42), SITE(144338), t227782, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 138531
Value w16004(const Call& c) { (void)c;     Value r_90649 = c[0]; 
return (truthy(get(r_90649, NM(1196), SITE(145983))) ? ({ const Value t229501 = r_90649; invoke(t229501, NM(3439), SITE(145982), nullptr, uint32_t(0)); }) : null);
}
// stop 139195
Value w16069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_90942 = get(self, NM(919), SITE(146929));
(void)({ const Value t230461 = null; set(self, NM(919), t230461, SITE(146930)); t230461; });
if (!truthy(n3_90942)) {
return undefined;
}
(void)({ const bool t230462 = true; set(n3_90942, NM(2029), Value(t230462), SITE(146931)); t230462; });
{ try {
(void)({ Value t230465; t230465 = ({ const Value t230466 = get(n3_90942, NM(824), SITE(146932)); if (t230466.none()) goto L230464; invoke(t230466, NM(924), SITE(146933), nullptr, uint32_t(0)); }); L230464: t230465; });
(void)({ Value t230468; t230468 = ({ const Value t230469 = get(n3_90942, NM(824), SITE(146934)); if (t230469.none()) goto L230467; invoke(t230469, NM(3371), SITE(146935), nullptr, uint32_t(0)); }); L230467: t230468; });
}
 catch (Thrown& t230463) { (void)t230463; 
} }
return undefined;
}
// horn 142120
Value w16368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_92337 = c[0]; 
if (truthy(({ const Value t234361 = ({ const Value t234360 = on13_92337; !truthy(t234360) ? t234360 : Value(!truthy(get(self, NM(2302), SITE(150523)))); }); !truthy(t234361) ? t234361 : get(self, NM(101), SITE(150524)); }))) {
(void)({ Value t234362 = get(self, NM(101), SITE(150525)); f1920(t234362, (truthy(get(self, NM(189), SITE(150526))) ? 1.0 : 0.0)); });
}
(void)({ const bool t234363 = !!truthy(on13_92337); set(self, NM(2302), Value(t234363), SITE(150527)); t234363; });
return undefined;
}
// blinking 142266
Value w16377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_92394 = get(self, NM(862), SITE(150872));
return ({ const bool t234636 = !!truthy(D9_92394); !t234636 ? Value(t234636) : ({ const Value t234635 = ({ const Value t234633 = ({ const Value t234628 = get(D9_92394, NM(341), SITE(150873)); !truthy(t234628) ? t234628 : Value(!truthy(get(D9_92394, NM(410), SITE(150874)))); }); !truthy(t234633) ? t234633 : Value((equal(get(get(self, NM(420), SITE(150875)), NM(499), SITE(150876)), TX(198)) || (equal(({ Value t234630; t234630 = ({ const Value t234631 = get(self, NM(844), SITE(150877)); if (t234631.none()) goto L234629; get(t234631, NM(117), SITE(150878)); }); L234629: t234630; }), TX(2376)) && (({ Value t234632 = get(self, NM(105), SITE(150879)); (num(t234632) - num(get(get(self, NM(844), SITE(150880)), NM(104), SITE(150881)))); }) < 2.28)))); }); truthy(t234635) ? t234635 : ({ const Value t234634 = get(D9_92394, NM(410), SITE(150882)); !truthy(t234634) ? t234634 : Value((std::fabs(num(get(D9_92394, NM(833), SITE(150883)))) < 13.0)); }); }); });
}
// frame 142394
Value w16389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92463 = get(self, NM(64), SITE(151157));
if ((({ Value t234832 = get(self, NM(2259), SITE(151158)); equal(t234832, get(q2_92463, NM(30), SITE(151159))); }) && ({ Value t234833 = get(self, NM(3185), SITE(151160)); equal(t234833, get(q2_92463, NM(167), SITE(151161))); }))) {
return get(self, NM(3344), SITE(151162));
}
(void)({ const Value t234834 = get(q2_92463, NM(30), SITE(151163)); set(self, NM(2259), t234834, SITE(151164)); t234834; });
(void)({ const Value t234835 = get(q2_92463, NM(167), SITE(151165)); set(self, NM(3185), t234835, SITE(151166)); t234835; });
Value r_92464 = ({ const Value t234836 = get(q2_92463, NM(298), SITE(151167)); invoke(t234836, NM(36), SITE(151168), nullptr, uint32_t(0)); }); bool full_92465 = ({ Value t234837 = get(r_92464, NM(51), SITE(151169)); less(t234837, Value((num(global(NM(34), SITE(151170))) - 2.0)), 3); }); bool wide4_92466 = (full_92465 && less(global(NM(35), SITE(151171)), Value(520.0), 2)); Value car3_92468 = f16390(TX(13362));
Value hands_92469 = ({ const Value t234843 = ({ const Value t234838 = get(get(global(NM(31), SITE(151172)), NM(32), SITE(151173)), NM(43), SITE(151174)); ({ const Value t234839[] = {TX(4392)}; invoke(t234838, NM(2240), SITE(151175), t234839, uint32_t(1)); }); }); truthy(t234843) ? t234843 : ({ const bool t234842 = !wide4_92466; !t234842 ? Value(t234842) : ({ const Value t234840 = get(get(global(NM(31), SITE(151176)), NM(32), SITE(151177)), NM(43), SITE(151178)); ({ const Value t234841[] = {TX(1725)}; invoke(t234840, NM(2240), SITE(151179), t234841, uint32_t(1)); }); }); }); });
return ({ const Value t234852 = made(SHAPE(2283), {Value(wide4_92466), hands_92469, Value((wide4_92466 ? ({ double t234845 = ({ Value t234844 = global(NM(35), SITE(151180)); (num(t234844) - num(get(f16390(TX(13361)), NM(1793), SITE(151181)))); }); (t234845 + (truthy(hands_92469) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_92466 ? ({ Value t234846 = global(NM(35), SITE(151182)); (num(t234846) - num((truthy(hands_92469) ? add(get(f16390(TX(13361)), NM(1793), SITE(151183)), Value(5.0)) : Value((num(get(f16390(TX(13364)), NM(38), SITE(151184))) - 5.0))))); }) : 0.0)), Value((wide4_92466 ? ({ double t234848 = (num(({ const Value t234847 = get(f16390(TX(13811)), NM(38), SITE(151185)); truthy(t234847) ? t234847 : get(f16390(TX(13812)), NM(38), SITE(151186)); })) - 14.0); (t234848 / num(global(NM(35), SITE(151187)))); }) : 0.0)), (wide4_92466 ? add(get(f16390(TX(13361)), NM(37), SITE(151188)), Value(2.0)) : Value((full_92465 ? 14.0 : 8.0))), Value((wide4_92466 ? (({ Value t234849 = global(NM(34), SITE(151189)); (num(t234849) - num(get(f16390(TX(13361)), NM(272), SITE(151190)))); }) + 2.0) : (full_92465 ? 14.0 : 8.0))), (wide4_92466 ? f16390(TX(13812)) : null), Value((truthy(({ const bool t234851 = full_92465; !t234851 ? Value(t234851) : car3_92468; })) ? ({ Value t234850 = get(car3_92468, NM(1793), SITE(151191)); (num(t234850) - num(get(r_92464, NM(38), SITE(151192)))); }) : 0.0))}); set(self, NM(3344), t234852, SITE(151193)); t234852; });
}
// no 142910
Value w16449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t235519 = self; invoke(t235519, NM(1872), SITE(151854), nullptr, uint32_t(0)); }))));
}
// function 144084
Value w16542(const Call& c) { Globals& G = *now_; (void)c;   const Value part_92906 = c.fn->held_()[0];  Value m3_92907 = c[0]; Value x_92908 = c[1]; 
return (equal(get(({ Value t236052 = G.FAULTS_4360; element(t236052, get(x_92908, NM(166), SITE(152281))); }), NM(1736), SITE(152282)), part_92906) ? Value((num(m3_92907) * ({ Value t236051 = get(({ Value t236049 = G.FAULTS_4360; element(t236049, get(x_92908, NM(166), SITE(152278))); }), NM(1916), SITE(152279)); Jpow(num(t236051), num(({ const Value t236050 = get(x_92908, NM(201), SITE(152280)); !t236050.none() ? t236050 : Value(1.0); }))); }))) : m3_92907);
}
// coatOf 144105
Value w16548(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92926 = c[0]; 
return ({ const Value t236071 = get(c2_92926, NM(1002), SITE(152295)); !t236071.none() ? t236071 : ({ const Value t236070[] = {Value(7.0), get(c2_92926, NM(92), SITE(152296)), get(c2_92926, NM(1), SITE(152297))}; call(G.coatFor_4412, undefined, t236070, uint32_t(3)); }); });
}
// title 144670
Value w16657(const Call& c) { (void)c;      
return TX(13937);
}
// function 145392
Value w16781(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93320 = c.fn->held_()[0];  Value c3_93348 = c[0]; 
return ({ const Value t237456 = ({ const Value t237453[] = {s2_93320, c3_93348}; call(G.fit_4485, undefined, t237453, uint32_t(2)); }); !truthy(t237456) ? t237456 : ({ const Value t237454 = get(c3_93348, NM(1838), SITE(153312)); ({ const Value t237455[] = {Value(function(w16782, "", 1, {}, 2))}; invoke(t237454, NM(8), SITE(153313), t237455, uint32_t(1)); }); }); });
}
// function 146654
Value w16876(const Call& c) { (void)c;   const Value s2_93529 = c.fn->held_()[0]; const Value x_93550 = c.fn->held_()[1];  Value r_93551 = c[0]; 
return f4757(s2_93529, get(x_93550, NM(117), SITE(153893)), r_93551);
}
// function 146788
Value w16963(const Call& c) { (void)c;   const Value c2_93718 = c.fn->held_()[0]; const Value now3_93719 = c.fn->held_()[1]; const Value s2_93716 = c.fn->held_()[2];  Value p_93723 = c[0]; Value n3_93724 = c[1]; 
return f16962(n3_93724, get(p_93723, NM(97), SITE(154734)), c2_93718, now3_93719, s2_93716);
}
// function 147438
Value w17071(const Call& c) { (void)c;   Box* s2_93960 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_93960->v = Value(Jmod((num(s2_93960->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 147795
Value w17107(const Call& c) { (void)c;     Value c2_94029 = c[0]; 
const Value t239744 = listOf(({ const Value t239743 = get(get(c2_94029, NM(64), SITE(155900)), NM(3722), SITE(155901)); truthy(t239743) ? t239743 : listed({get(get(c2_94029, NM(614), SITE(155902)), NM(1526), SITE(155903)), Value(2.0)}); })); Value a2_94030 = element(t239744, 0.0); Value b_94031 = element(t239744, 1.0); double u_94032 = (num(get(c2_94029, NM(104), SITE(155904))) * 2.1); Value X_94033 = add(add(a2_94030, Value((std::cos(u_94032) * 0.22))), Value((0.05 * std::sin((u_94032 * 3.7))))); Value Y_94034 = add(b_94031, Value((std::sin((u_94032 * 1.31)) * 0.15)));
(void)({ const Value t239745 = get(c2_94029, NM(584), SITE(155905)); ({ const Value t239746[] = {({ const Value t239747 = c2_94029; ({ const Value t239748[] = {X_94033}; invoke(t239747, NM(90), SITE(155906), t239748, uint32_t(1)); }); }), Value(({ Value t239749 = get(get(c2_94029, NM(2101), SITE(155907)), NM(67), SITE(155908)); (num(t239749) - (num(Y_94034) * num(get(get(c2_94029, NM(2101), SITE(155909)), NM(117), SITE(155910))))); })), Value(function(w17108, "", 1, {c2_94029}, 2))}; invoke(t239745, NM(6), SITE(155911), t239746, uint32_t(3)); }); });
return undefined;
}
// constructor 147833
Value w17119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239768 = construct(G.Scene3_4058, nullptr, uint32_t(0)); set(self, NM(1127), t239768, SITE(155933)); t239768; });
(void)({ Value t239771 = get(self, NM(1127), SITE(155936)); ({ const bool t239770 = ({ const bool t239769 = true; set(get(self, NM(1127), SITE(155934)), NM(1179), Value(t239769), SITE(155935)); t239769; }); set(t239771, NM(851), Value(t239770), SITE(155937)); t239770; }); });
return self;
}
// function 147954
Value w17129(const Call& c) { (void)c;   const Value n3_94087 = c.fn->held_()[0]; const Value B12_94106 = c.fn->held_()[1]; const Value big3_94107 = c.fn->held_()[2]; const Value paper2_94088 = c.fn->held_()[3]; const Value p_94094 = c.fn->held_()[4];  Value b_94111 = c[0]; Value i_94112 = c[1]; 
if (({ double t240013 = (num(n3_94087) * num(lengthOf(B12_94106, SITE(156154)))); less(Value(t240013), add(i_94112, Value(0.3)), 0); })) {
return undefined;
}
const Value t240016 = listOf(({ const Value t240014 = b_94111; ({ const Value t240015[] = {Value(function(w17130, "", 1, {}, 2))}; invoke(t240014, NM(41), SITE(156155), t240015, uint32_t(1)); }); })); Value a2_94113 = element(t240016, 0.0); Value c2_94114 = element(t240016, 1.0); Value d_94115 = element(t240016, 2.0); Value e_94116 = element(t240016, 3.0);
(void)f17127(a2_94113, c2_94114, d_94115, e_94116, ((equal(i_94112, big3_94107) && ((num(d_94115) - num(a2_94113)) > 0.5)) ? listed({Value(({ double t240017 = (num(add(a2_94113, d_94115)) / 2.0); (t240017 - ((num(d_94115) - num(a2_94113)) * 0.1)); })), Value(((num(add(c2_94114, e_94116)) / 2.0) - 0.1))}) : null), i_94112, paper2_94088, p_94094);
return undefined;
}
// blockAt 149269
Value w17313(const Call& c) { (void)c;     Value p_94534 = c[0]; Value hook_94535 = c[1]; Value t241028 = c[2]; if (t241028.undef()) t241028 = Value(0.0); Value a2_94536 = t241028; Value t241029 = c[3]; if (t241029.undef()) t241029 = Value(0.0); Value t_94537 = t241029; Value t241030 = c[4]; if (t241030.undef()) t241030 = Value(0.0); Value pull2_94538 = t241030; Value t241031 = c[5]; if (t241031.undef()) t241031 = Value(1.0); Value side7_94539 = t241031; 
for (Walk t241032(listed({Value((-0.07)), Value(0.07)})); t241032.next();) { Value d_94540 = t241032.now();
(void)({ const Value t241033 = p_94534; ({ const Value t241034[] = {d_94540, Value(0.035), Value(0.035), TX(1607)}; invoke(t241033, NM(94), SITE(156938), t241034, uint32_t(4)); }); });
}
(void)({ const Value t241035 = p_94534; ({ const Value t241036[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3725)}; invoke(t241035, NM(108), SITE(156939), t241036, uint32_t(5)); }); });
(void)({ const Value t241037 = p_94534; ({ const Value t241038[] = {Value(0.0), Value(0.0), Value(function(w17314, "", 1, {hook_94535, t_94537, pull2_94538, side7_94539}, 2)), a2_94536}; invoke(t241037, NM(410), SITE(156940), t241038, uint32_t(4)); }); });
return undefined;
}
// function 149530
Value w17358(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94662 = c[0]; 
const Value t241309 = c2_94662; needObject(t241309); Value P14_94663 = get(t241309, NM(614), SITE(157146)); double x_94664 = (num(get(P14_94663, NM(2052), SITE(157147))) - 0.5); Value w_94665 = ({ const Value t241310[] = {TX(2731), get(P14_94663, NM(426), SITE(157148))}; construct(G.Way2_4614, t241310, uint32_t(2)); });
(void)({ const Value t241313 = ({ const Value t241311 = w_94665; ({ const Value t241312[] = {Value(x_94664), Value(1.05)}; invoke(t241311, NM(898), SITE(157149), t241312, uint32_t(2)); }); }); ({ const Value t241314[] = {Value(1.0)}; invoke(t241313, NM(625), SITE(157150), t241314, uint32_t(1)); }); });
Value t0_94666 = get(w_94665, NM(104), SITE(157151));
(void)({ const Value t241325 = ({ const Value t241323 = ({ const Value t241321 = ({ const Value t241319 = ({ const Value t241317 = ({ const Value t241315 = w_94665; ({ const Value t241316[] = {TX(780), Value(1.6), made(SHAPE(840), {made(SHAPE(2418), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t241315, NM(902), SITE(157152), t241316, uint32_t(3)); }); }); ({ const Value t241318[] = {TX(1137), Value(0.5)}; invoke(t241317, NM(902), SITE(157153), t241318, uint32_t(2)); }); }); ({ const Value t241320[] = {TX(652), Value(1.6)}; invoke(t241319, NM(902), SITE(157154), t241320, uint32_t(2)); }); }); ({ const Value t241322[] = {TX(752), Value(1.8), made(SHAPE(840), {made(SHAPE(864), {Value((-0.4))})})}; invoke(t241321, NM(902), SITE(157155), t241322, uint32_t(3)); }); }); ({ const Value t241324[] = {get(P14_94663, NM(426), SITE(157156)), Value(1.05)}; invoke(t241323, NM(898), SITE(157157), t241324, uint32_t(2)); }); }); invoke(t241325, NM(65), SITE(157158), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94665, NM(104), SITE(157159)), listed({listed({add(t0_94666, Value(1.1)), TX(2731), TX(14829)})}), listed({listed({add(t0_94666, Value(1.6)), TX(4149), Value(0.0), Value(0.8), add(t0_94666, Value(3.2))})}), Value(function(w17359, "at", 1, {w_94665, t0_94666, Value(x_94664)}, 2))});
}
// baked 151987
Value w17732(const Call& c) { (void)c;     Value p_95510 = c[0]; Value x_95511 = c[1]; Value y_95512 = c[2]; Value t_95513 = c[3]; 
return ({ const Value t243703 = p_95510; ({ const Value t243704[] = {x_95511, y_95512, Value(function(w17733, "", 1, {t_95513}, 2))}; invoke(t243703, NM(410), SITE(158759), t243704, uint32_t(3)); }); });
}
// paint 152851
Value w17770(const Call& c) { (void)c;     Value c2_95623 = c[0]; 
return f5397(c2_95623);
}
// function 153553
Value w17903(const Call& c) { (void)c;      
return Value(1.0);
}
// hear 154483
Value w18007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96248 = c[0]; 
(void)({ const Value t245739 = dt_96248; set(self, NM(3782), t245739, SITE(160561)); t245739; });
Value h4_96249 = get(self, NM(2086), SITE(160562)); Value cues_96250 = Value(function(w18008, "cues", 4, {dt_96248, h4_96249, self}, 2)); Value r_96251 = get(self, NM(311), SITE(160563)); Value s2_96252 = get(self, NM(2015), SITE(160564));
if (truthy(r_96251)) {
(void)({ const Value t245740[] = {r_96251, Value(function(w18011, "", 0, {r_96251, self}, 2)), get(r_96251, NM(80), SITE(160565)), get(r_96251, NM(484), SITE(160566))}; call(cues_96250, undefined, t245740, uint32_t(4)); });
} else {
if (truthy(s2_96252)) {
(void)({ const Value t245741[] = {s2_96252, Value(function(w18012, "", 0, {s2_96252, self}, 2)), Value(0.0), get(s2_96252, NM(11), SITE(160567))}; call(cues_96250, undefined, t245741, uint32_t(4)); });
}
}
if (truthy(({ const bool t245742 = equal(get(self, NM(398), SITE(160568)), TX(2730)); !t245742 ? Value(t245742) : get(self, NM(162), SITE(160569)); }))) {
(void)({ Value t245744; t245744 = ({ const Value t245745 = h4_96249; const Value t245746 = get(t245745, NM(479), SITE(160570)); if (t245746.none()) goto L245743; ({ const Value t245747[] = {TX(3936), ({ const bool t245749 = !!truthy(get(self, NM(2262), SITE(160571))); !t245749 ? Value(t245749) : ({ const Value t245748[] = {get(self, NM(104), SITE(160572)), get(self, NM(162), SITE(160573))}; call(G.pumping_4586, undefined, t245748, uint32_t(2)); }); }), ({ const Value t245750 = self; ({ const Value t245751[] = {(truthy(({ Value t245757; t245757 = get(({ const Value t245758 = get(self, NM(424), SITE(160582)); if (t245758.none()) goto L245756; get(t245758, NM(6), SITE(160583)); }), NM(3783), SITE(160584)); L245756: t245757; })) ? ({ const Value t245752[] = {Value(({ Value t245755 = ({ const Value t245753 = get(self, NM(2101), SITE(160574)); ({ const Value t245754[] = {add(get(get(get(get(self, NM(424), SITE(160575)), NM(6), SITE(160576)), NM(3783), SITE(160577)), NM(0), SITE(160578)), Value(0.3))}; invoke(t245753, NM(90), SITE(160579), t245754, uint32_t(1)); }); }); (num(t245755) / num(get(get(self, NM(2101), SITE(160580)), NM(30), SITE(160581)))); }))}; call(G.clamp42_4896, undefined, t245752, uint32_t(1)); }) : Value(0.8))}; invoke(t245750, NM(2138), SITE(160585), t245751, uint32_t(1)); }); })}; call(t245746, t245745, t245747, uint32_t(3)); }); }); L245743: t245744; });
} else {
(void)({ Value t245760; t245760 = ({ const Value t245761 = h4_96249; const Value t245762 = get(t245761, NM(479), SITE(160586)); if (t245762.none()) goto L245759; ({ const Value t245763[] = {TX(3936), null}; call(t245762, t245761, t245763, uint32_t(2)); }); }); L245759: t245760; });
}
(void)({ Value t245765; t245765 = ({ const Value t245766 = h4_96249; const Value t245767 = get(t245766, NM(2306), SITE(160587)); if (t245767.none()) goto L245764; ({ const Value t245768[] = {({ const Value t245769 = listed({r_96251, s2_96252}); ({ const Value t245770[] = {global(NM(481), SITE(160588))}; invoke(t245769, NM(4), SITE(160589), t245770, uint32_t(1)); }); })}; call(t245767, t245766, t245768, uint32_t(1)); }); }); L245764: t245765; });
(void)({ const double t245771 = 0.0; set(self, NM(3782), Value(t245771), SITE(160590)); t245771; });
return undefined;
}
// low9 154683
Value f18049(Value f3_96376, Value p_96358, Value X_96359, Value V3_96338, bool marta_96351, Value k_96340) { 
return ({ const Value t246393 = p_96358; ({ const Value t246394[] = {({ const Value t246395[] = {Value(0.0)}; call(X_96359, undefined, t246395, uint32_t(1)); }), Value(({ Value t246396 = get(V3_96338, NM(33), SITE(161196)); (num(t246396) - ((marta_96351 ? 0.13 : 0.2) * num(k_96340))); })), f3_96376}; invoke(t246393, NM(6), SITE(161197), t246394, uint32_t(3)); }); });
}
// still 154802
Value w18068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96432 = c[0]; Value w_96433 = c[1]; Value h4_96434 = c[2]; Value d_96435 = c[3]; Value z_96436 = c[4]; Value ox_96437 = c[5]; Value oy_96438 = c[6]; Value s2_96439 = c[7]; Value a2_96440 = c[8]; 
Value key7_96441 = ({ const Value t246446 = listed({get(self, NM(398), SITE(161239)), get(s2_96439, NM(2065), SITE(161240)), get(s2_96439, NM(2069), SITE(161241)), get(s2_96439, NM(212), SITE(161242)), get(s2_96439, NM(2068), SITE(161243)), get(s2_96439, NM(2079), SITE(161244)), get(s2_96439, NM(2078), SITE(161245)), get(s2_96439, NM(2063), SITE(161246)), get(s2_96439, NM(2066), SITE(161247)), ({ Value t246435; t246435 = ({ const Value t246436 = get(s2_96439, NM(2064), SITE(161248)); if (t246436.none()) goto L246434; get(t246436, NM(2159), SITE(161249)); }); L246434: t246435; }), ({ Value t246438; t246438 = ({ const Value t246439 = get(s2_96439, NM(2064), SITE(161250)); if (t246439.none()) goto L246437; get(t246439, NM(262), SITE(161251)); }); L246437: t246438; }), ({ Value t246441; t246441 = ({ const Value t246443 = ({ Value t246442 = G.PLACE4_4814; element(t246442, get(self, NM(398), SITE(161252))); }); if (t246443.none()) goto L246440; const Value t246444 = get(t246443, NM(179), SITE(161253)); if (t246444.none()) goto L246440; ({ const Value t246445[] = {s2_96439}; call(t246444, t246443, t246445, uint32_t(1)); }); }); L246440: t246441; })}); invoke(t246446, NM(42), SITE(161254), nullptr, uint32_t(0)); }); Value make6_96442 = Value(function(w18069, "make6", 3, {w_96433, d_96435, h4_96434, s2_96439, self}, 2));
if (!equal(get(get(self, NM(3777), SITE(161255)), NM(179), SITE(161256)), key7_96441)) {
(void)({ const Value t246447 = made(SHAPE(2510), {key7_96441}); set(self, NM(3777), t246447, SITE(161257)); t246447; });
}
if (!truthy(get(get(self, NM(3777), SITE(161258)), NM(87), SITE(161259)))) {
(void)({ Value t246450 = get(self, NM(3777), SITE(161260)); ({ const Value t246449 = ({ const Value t246448[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_96442, undefined, t246448, uint32_t(3)); }); set(t246450, NM(87), t246449, SITE(161261)); t246449; }); });
}
if (equal(z_96436, Value(1.0))) {
{
(void)({ const Value t246451 = x_96432; ({ const Value t246452[] = {get(get(self, NM(3777), SITE(161262)), NM(87), SITE(161263)), Value(0.0), Value(0.0), w_96433, h4_96434}; invoke(t246451, NM(164), SITE(161264), t246452, uint32_t(5)); }); });
return undefined;
}
}
Value at14_96443 = ({ const Value t246453 = listed({z_96436, ox_96437, oy_96438}); invoke(t246453, NM(42), SITE(161265), nullptr, uint32_t(0)); });
if (truthy(({ const Value t246454 = get(get(self, NM(1326), SITE(161266)), NM(502), SITE(161267)); !truthy(t246454) ? t246454 : Value(!equal(get(get(self, NM(3777), SITE(161268)), NM(6), SITE(161269)), at14_96443)); }))) {
{
(void)({ Value t246457 = get(self, NM(3777), SITE(161270)); ({ const Value t246456 = ({ const Value t246455[] = {z_96436, ox_96437, oy_96438}; call(make6_96442, undefined, t246455, uint32_t(3)); }); set(t246457, NM(183), t246456, SITE(161271)); t246456; }); });
(void)({ const Value t246458 = at14_96443; set(get(self, NM(3777), SITE(161272)), NM(6), t246458, SITE(161273)); t246458; });
}
}
if (truthy(({ const bool t246459 = equal(get(get(self, NM(3777), SITE(161274)), NM(6), SITE(161275)), at14_96443); !t246459 ? Value(t246459) : get(get(self, NM(1326), SITE(161276)), NM(502), SITE(161277)); }))) {
(void)({ const Value t246460 = x_96432; ({ const Value t246461[] = {get(get(self, NM(3777), SITE(161278)), NM(183), SITE(161279)), Value(0.0), Value(0.0), w_96433, h4_96434}; invoke(t246460, NM(164), SITE(161280), t246461, uint32_t(5)); }); });
} else {
(void)({ const Value t246462 = x_96432; ({ const Value t246463[] = {get(get(self, NM(3777), SITE(161281)), NM(87), SITE(161282)), ox_96437, oy_96438, Value((num(w_96433) * num(z_96436))), Value((num(h4_96434) * num(z_96436)))}; invoke(t246462, NM(164), SITE(161283), t246463, uint32_t(5)); }); });
}
return undefined;
}
// function 155123
Value w18138(const Call& c) { (void)c;   const Value f3_96617 = c.fn->held_()[0];  Value x_96618 = c[0]; 
return Value(equal(get(x_96618, NM(166), SITE(161807)), f3_96617));
}
// lid5 155432
Value w18193(const Call& c) { Globals& G = *now_; (void)c;     Value p_96758 = c[0]; Value h4_96759 = c[1]; 
(void)({ const Value t247197 = p_96758; ({ const Value t247198[] = {glue({TX(1625), Value(((-0.17) * num(h4_96759))), TX(15268), Value((0.2 * num(h4_96759))), TX(190), Value((0.17 * num(h4_96759))), TX(6222)}), TX(15269), G.INK16_4942, Value(0.006)}; invoke(t247197, NM(766), SITE(161978), t247198, uint32_t(4)); }); });
(void)({ const Value t247199 = p_96758; ({ const Value t247200[] = {Value(0.0), Value((0.14 * num(h4_96759))), Value((0.03 * num(h4_96759))), TX(14917), G.INK16_4942, Value(0.005)}; invoke(t247199, NM(94), SITE(161979), t247200, uint32_t(6)); }); });
return undefined;
}
// tree4 155883
Value w18264(const Call& c) { (void)c;     Value p_96935 = c[0]; Value x_96936 = c[1]; Value y_96937 = c[2]; Value h4_96938 = c[3]; Value R3_96939 = c[4]; 
Box* arm3_96940 = box();
arm3_96940->v = Value(function(w18265, "arm3", 5, {p_96935, Value(reinterpret_cast<uint64_t>(arm3_96940), 0), R3_96939}, 2));
(void)({ const Value t247677[] = {x_96936, y_96937, Value((num(h4_96938) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_96938) * 0.032))}; call(arm3_96940->v, undefined, t247677, uint32_t(5)); });
return undefined;
}
// function 156220
Value w18299(const Call& c) { (void)c;   const double g_97153 = num(c.fn->held_()[0]);  Value v_97154 = c[0]; 
return Value((num(v_97154) * g_97153));
}
// all 156497
Value w18336(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97302 = c[0]; 
return Value((num(({ Value t248616 = ({ const Value t248612 = G.bank5_5017; ({ const Value t248613[] = {c2_97302, Value(0.0)}; invoke(t248612, NM(359), SITE(162818), t248613, uint32_t(2)); }); }); add(t248616, ({ const Value t248614 = G.bank5_5017; ({ const Value t248615[] = {c2_97302, Value(3.0)}; invoke(t248614, NM(359), SITE(162819), t248615, uint32_t(2)); }); })); })) / 2.0));
}
// leave 156736
Value w18373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248894 = self; invoke(t248894, NM(2006), SITE(163063), nullptr, uint32_t(0)); });
(void)({ Value t248896; t248896 = ({ const Value t248897 = self; const Value t248898 = get(t248897, NM(83), SITE(163064)); if (t248898.none()) goto L248895; call(t248898, t248897, nullptr, uint32_t(0)); }); L248895: t248896; });
(void)({ const Value t248899 = null; set(self, NM(83), t248899, SITE(163065)); t248899; });
(void)({ const Value t248900 = null; set(self, NM(81), t248900, SITE(163066)); t248900; });
(void)({ const Value t248901 = Value(object()); set(self, NM(3809), t248901, SITE(163067)); t248901; });
return undefined;
}
// function 157154
Value w18404(const Call& c) { Globals& G = *now_; (void)c;     Value __97600 = c[0]; Value i_97601 = c[1]; 
return listed({({ const Value t249613[] = {Value(1.0), i_97601}; call(G.hash_29, undefined, t249613, uint32_t(2)); }), ({ const Value t249614[] = {Value(2.0), i_97601}; call(G.hash_29, undefined, t249614, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t249615[] = {Value(3.0), i_97601}; call(G.hash_29, undefined, t249615, uint32_t(2)); })), 2.4))))});
}
// function 157402
Value w18444(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_97772 = num(c.fn->held_()[0]); const double mouth2_97775 = num(c.fn->held_()[1]);  Value p2_97802 = c[0]; 
(void)({ const Value t249999 = p2_97802; ({ const Value t250000[] = {Value(0.002), Value((((h4_97772 / 2.0) - 0.026) + (0.012 * mouth2_97775))), Value(function(w18445, "", 1, {self}, 2)), Value(0.02)}; invoke(t249999, NM(410), SITE(164046), t250000, uint32_t(4)); }); });
return undefined;
}
// live 158631
Value w18613(const Call& c) { Globals& G = *now_; (void)c;     Value p_98508 = c[0]; Value t_98509 = c[1]; 
Value x_98510 = ({ const Value t251689[] = {Value(4.6), Value(6.7), ({ const Value t251690[] = {t_98509, Value(0.9), Value(4.4)}; call(G.st3_5052, undefined, t251690, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251689, uint32_t(3)); });
(void)({ const Value t251691[] = {p_98508, made(SHAPE(2516), {Value(0.0), Value(2.0)}), x_98510, Value(1.0), made(SHAPE(2563), {Value((num(x_98510) * 3.0)), Value(1.0)})}; call(G.auto_5109, undefined, t251691, uint32_t(5)); });
(void)({ const Value t251692[] = {p_98508, Value(9.15), TX(2535), ({ Obj* t251693 = object(4); t251693->put(NM(104), t_98509); t251693->put(NM(96), Value((-1.0))); t251693->put(NM(95), (less(t_98509, Value(4.5), 0) ? TX(949) : TX(780))); copyInto(t251693, (less(t_98509, Value(4.5), 0) ? made(SHAPE(840), {made(SHAPE(79), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t251694[] = {Value((num(t_98509) * 5.0))}; call(G.sin9_5100, undefined, t251694, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t251695[] = {Value(((num(t_98509) * 5.0) + 0.4))}; call(G.sin9_5100, undefined, t251695, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t251693}; })}; call(G.man2_5105, undefined, t251692, uint32_t(4)); });
(void)({ const Value t251696[] = {p_98508, t_98509, TX(4164), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2564), {TX(616), TX(617)})}; call(G.walk3_5106, undefined, t251696, uint32_t(5)); });
(void)({ const Value t251697 = p_98508; ({ const Value t251698[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(14993), G.INK21_5095}; invoke(t251697, NM(599), SITE(165081), t251698, uint32_t(6)); }); });
return undefined;
}
// function 158780
Value w18639(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98560 = c[0]; 
(void)({ const Value t251842 = p2_98560; ({ const Value t251843[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(15821), G.INK21_5095, Value(0.01)}; invoke(t251842, NM(108), SITE(165143), t251843, uint32_t(7)); }); });
{ Box* i_98561 = box(Value(0.0));
for (bool t251844 = false;; t251844 = true) { if (t251844) { i_98561 = box(i_98561->v); (i_98561->v = Value((num(i_98561->v) + 1.0)));
 } if (!less(i_98561->v, Value(11.0), 0)) break;
(void)({ const Value t251845 = p2_98560; ({ const Value t251846[] = {Value((0.09 + (num(i_98561->v) * 0.13))), Value(0.16), Value(function(w18640, "", 1, {Value(reinterpret_cast<uint64_t>(i_98561), 0)}, 2)), Value(0.0)}; invoke(t251845, NM(410), SITE(165144), t251846, uint32_t(4)); }); });
} }
return undefined;
}
// function 159197
Value w18711(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98748 = c[0]; 
return ({ const Value t252331[] = {p3_98748, Value(3.0)}; call(G.lying_1344, undefined, t252331, uint32_t(2)); });
}
// coatIn 159696
Value w18802(const Call& c) { (void)c;     Value v_98978 = c[0]; 
return (truthy(({ const Value t253007 = regex(TX(13000), ""); ({ const Value t253008[] = {v_98978}; invoke(t253007, NM(196), SITE(165681), t253008, uint32_t(1)); }); })) ? Value(num(v_98978)) : v_98978);
}
// do 159860
Value w18834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99016 = c[0]; 
Value next3_99017 = undefined;
{ try {
(void)(next3_99017 = ({ Arr* t253190 = array(2); t253190->push(get(self, NM(64), SITE(165844))); spread(t253190, a2_99016); const Value t253190r = call(G.act2_6267, undefined, t253190->a, uint32_t(t253190->n)); keep(t253190); t253190r; }));
}
 catch (Thrown& t253189) { (void)t253189; Value e_99022 = t253189.v;
(void)({ const Value t253191 = get(e_99022, NM(2347), SITE(165845)); set(self, NM(1494), t253191, SITE(165846)); t253191; });
return ({ const Value t253192 = self; ({ const Value t253193[] = {Value(true)}; invoke(t253192, NM(279), SITE(165847), t253193, uint32_t(1)); }); });
} }
Value was_99018 = get(self, NM(64), SITE(165848));
(void)({ const Value t253194 = next3_99017; set(self, NM(64), t253194, SITE(165849)); t253194; });
(void)({ const Value t253195 = self; invoke(t253195, NM(54), SITE(165850), nullptr, uint32_t(0)); });
(void)({ const Value t253196 = self; ({ const Value t253197[] = {was_99018}; invoke(t253196, NM(2015), SITE(165851), t253197, uint32_t(1)); }); });
Value show3_99019 = ({ const Value t253198 = get(self, NM(337), SITE(165852)); ({ const Value t253199[] = {a2_99016, was_99018, next3_99017}; invoke(t253198, NM(1841), SITE(165853), t253199, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t253200 = self; ({ const Value t253201[] = {element(a2_99016, 0.0), was_99018, next3_99017, show3_99019}; invoke(t253200, NM(1106), SITE(165854), t253201, uint32_t(4)); }); }), SITE(165855)))) {
(void)(show3_99019 = null);
}
(void)({ const Value t253202 = null; set(self, NM(1494), t253202, SITE(165856)); t253202; });
(void)({ const Value t253203 = null; set(self, NM(273), t253203, SITE(165857)); t253203; });
(void)({ const Value t253204 = null; set(self, NM(3830), t253204, SITE(165858)); t253204; });
Value n3_99020 = element(a2_99016, 0.0); double id_99021 = num(element(a2_99016, 1.0));
if (truthy(({ const Value t253205 = listed({TX(4333), TX(4334)}); ({ const Value t253206[] = {n3_99020}; invoke(t253205, NM(249), SITE(165859), t253206, uint32_t(1)); }); }))) {
return ({ const Value t253207 = self; ({ const Value t253208[] = {TX(2738)}; invoke(t253207, NM(3826), SITE(165860), t253208, uint32_t(1)); }); });
}
if (truthy(({ const bool t253210 = equal(n3_99020, TX(3115)); !t253210 ? Value(t253210) : ({ const Value t253209 = self; invoke(t253209, NM(1800), SITE(165861), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t253211 = self; invoke(t253211, NM(2191), SITE(165862), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t253215 = (equal(n3_99020, TX(2738)) && !truthy(get(next3_99017, NM(459), SITE(165863)))); !t253215 ? Value(t253215) : ({ Value t253213; t253213 = ({ const Value t253214 = get(next3_99017, NM(1949), SITE(165864)); if (t253214.none()) goto L253212; lengthOf(t253214, SITE(165865)); }); L253212: t253213; }); }))) {
(void)({ const Value t253216 = made(SHAPE(2606), {glue({TX(3398), get(next3_99017, NM(374), SITE(165866)), TX(190), get(next3_99017, NM(1826), SITE(165867)), TX(190), get(next3_99017, NM(86), SITE(165868))}), get(next3_99017, NM(1949), SITE(165869)), get(next3_99017, NM(1826), SITE(165870))}); set(self, NM(3830), t253216, SITE(165871)); t253216; });
}
if (truthy(({ const Value t253217 = listed({TX(4335), TX(2738), TX(14243), TX(3112), TX(2376), TX(3807), TX(3069), TX(2627), TX(2832), TX(14506)}); ({ const Value t253218[] = {n3_99020}; invoke(t253217, NM(249), SITE(165872), t253218, uint32_t(1)); }); }))) {
return ({ const Value t253219 = self; ({ const Value t253220[] = {TX(2738)}; invoke(t253219, NM(3826), SITE(165873), t253220, uint32_t(1)); }); });
}
if ((equal(n3_99020, TX(4331)) && !truthy(({ const Value t253221 = get(next3_99017, NM(1691), SITE(165874)); ({ const Value t253222[] = {Value(function(w18835, "", 1, {Value(id_99021)}, 2))}; invoke(t253221, NM(8), SITE(165875), t253222, uint32_t(1)); }); })))) {
{
(void)({ const Value t253223 = self; ({ const Value t253224[] = {TX(3379)}; invoke(t253223, NM(3826), SITE(165876), t253224, uint32_t(1)); }); });
(void)({ const Value t253227 = get(({ const Value t253225 = get(next3_99017, NM(1936), SITE(165877)); ({ const Value t253226[] = {Value((-1.0))}; invoke(t253225, NM(6), SITE(165878), t253226, uint32_t(1)); }); }), NM(104), SITE(165879)); set(self, NM(1494), t253227, SITE(165880)); t253227; });
return ({ const Value t253228 = self; ({ const Value t253229[] = {Value(true)}; invoke(t253228, NM(279), SITE(165881), t253229, uint32_t(1)); }); });
}
}
if (equal(n3_99020, TX(4331))) {
{
double x_99024 = ({ Value t253234 = get(({ const Value t253230 = get(was_99018, NM(1691), SITE(165882)); ({ const Value t253231[] = {Value(function(w18836, "", 1, {Value(id_99021)}, 2))}; invoke(t253230, NM(332), SITE(165883), t253231, uint32_t(1)); }); }), NM(497), SITE(165884)); (num(t253234) - num(get(({ const Value t253232 = get(next3_99017, NM(1691), SITE(165885)); ({ const Value t253233[] = {Value(function(w18837, "", 1, {Value(id_99021)}, 2))}; invoke(t253232, NM(332), SITE(165886), t253233, uint32_t(1)); }); }), NM(497), SITE(165887)))); });
(void)({ const Value t253236 = ((x_99024 > 0.0) ? glue({({ const Value t253235[] = {Value(x_99024)}; call(G.___5141, undefined, t253235, uint32_t(1)); }), TX(15999)}) : TX(16000)); set(self, NM(1494), t253236, SITE(165888)); t253236; });
}
}
if ((equal(n3_99020, TX(14255)) && ({ Value t253237 = lengthOf(get(next3_99017, NM(1861), SITE(165889)), SITE(165890)); less(t253237, lengthOf(get(was_99018, NM(1861), SITE(165891)), SITE(165892)), 0); }))) {
{
(void)({ const Value t253238 = self; ({ const Value t253239[] = {TX(2738)}; invoke(t253238, NM(3826), SITE(165893), t253239, uint32_t(1)); }); });
(void)({ const Value t253242 = get(({ const Value t253240 = get(next3_99017, NM(1936), SITE(165894)); ({ const Value t253241[] = {Value((-1.0))}; invoke(t253240, NM(6), SITE(165895), t253241, uint32_t(1)); }); }), NM(104), SITE(165896)); set(self, NM(1494), t253242, SITE(165897)); t253242; });
return ({ const Value t253243 = self; ({ const Value t253244[] = {Value(true)}; invoke(t253243, NM(279), SITE(165898), t253244, uint32_t(1)); }); });
}
}
if ((((equal(n3_99020, TX(2700)) || equal(n3_99020, TX(2667))) || equal(n3_99020, TX(147))) || equal(n3_99020, TX(18)))) {
(void)({ const Value t253245 = listed({TX(1100), Value(toStr(Value(id_99021)))}); set(self, NM(6), t253245, SITE(165899)); t253245; });
}
if (equal(n3_99020, TX(1100))) {
(void)({ const Value t253246 = listed({TX(1100), glue({Value(id_99021), TX(103), element(a2_99016, 2.0)})}); set(self, NM(6), t253246, SITE(165900)); t253246; });
}
if (truthy(({ const bool t253247 = equal(n3_99020, TX(856)); !t253247 ? Value(t253247) : get(next3_99017, NM(746), SITE(165901)); }))) {
{
(void)({ const Value t253248 = listed({TX(2738)}); set(self, NM(6), t253248, SITE(165902)); t253248; });
}
}
if (truthy(({ const Value t253259 = ({ const Value t253257 = ({ const Value t253249 = listed({TX(171), TX(2364), TX(2577), TX(615), TX(2711), TX(756), TX(2682), TX(1100), TX(2700), TX(147), TX(18), TX(2667), TX(2802), TX(43), TX(2752)}); ({ const Value t253250[] = {n3_99020}; invoke(t253249, NM(249), SITE(165903), t253250, uint32_t(1)); }); }); truthy(t253257) ? t253257 : ({ const bool t253256 = (equal(n3_99020, TX(856)) && !truthy(get(next3_99017, NM(746), SITE(165904)))); !t253256 ? Value(t253256) : ({ const Value t253251 = regex(TX(16001), ""); ({ const Value t253252[] = {({ Value t253254; t253254 = ({ const Value t253255 = get(was_99018, NM(746), SITE(165905)); if (t253255.none()) goto L253253; get(t253255, NM(117), SITE(165906)); }); L253253: t253254; })}; invoke(t253251, NM(196), SITE(165907), t253252, uint32_t(1)); }); }); }); }); !truthy(t253259) ? t253259 : Value(({ Value t253258 = lengthOf(get(next3_99017, NM(1936), SITE(165908)), SITE(165909)); less(t253258, lengthOf(get(was_99018, NM(1936), SITE(165910)), SITE(165911)), 1); })); }))) {
(void)({ const Value t253262 = get(({ const Value t253260 = get(next3_99017, NM(1936), SITE(165912)); ({ const Value t253261[] = {Value((-1.0))}; invoke(t253260, NM(6), SITE(165913), t253261, uint32_t(1)); }); }), NM(104), SITE(165914)); set(self, NM(1494), t253262, SITE(165915)); t253262; });
} else {
if (equal(n3_99020, TX(171))) {
(void)({ const Value t253263 = TX(16002); set(self, NM(1494), t253263, SITE(165916)); t253263; });
}
}
if ((equal(n3_99020, TX(856)) && equal(({ Value t253265; t253265 = ({ const Value t253266 = get(was_99018, NM(746), SITE(165917)); if (t253266.none()) goto L253264; get(t253266, NM(117), SITE(165918)); }); L253264: t253265; }), TX(2626)))) {
(void)({ const Value t253273 = ({ const Value t253271 = ({ const Value t253269 = ({ const Value t253267 = get(next3_99017, NM(1936), SITE(165919)); ({ const Value t253268[] = {lengthOf(get(was_99018, NM(1936), SITE(165920)), SITE(165921))}; invoke(t253267, NM(197), SITE(165922), t253268, uint32_t(1)); }); }); ({ const Value t253270[] = {Value(function(w18838, "", 1, {}, 2))}; invoke(t253269, NM(41), SITE(165923), t253270, uint32_t(1)); }); }); ({ const Value t253272[] = {TX(190)}; invoke(t253271, NM(42), SITE(165924), t253272, uint32_t(1)); }); }); set(self, NM(1494), t253273, SITE(165925)); t253273; });
}
if (equal(n3_99020, TX(14539))) {
(void)({ const Value t253274 = TX(16003); set(self, NM(1494), t253274, SITE(165926)); t253274; });
}
if (equal(n3_99020, TX(756))) {
(void)({ const Value t253275 = listed({TX(185), Value(toStr(Value(id_99021)))}); set(self, NM(6), t253275, SITE(165927)); t253275; });
}
(void)({ const Value t253276 = self; ({ const Value t253277[] = {Value(!equal(n3_99020, TX(756)))}; invoke(t253276, NM(279), SITE(165928), t253277, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(337), SITE(165929)), NM(212), SITE(165930)), NM(1781), SITE(165931)))) {
(void)({ Value t253279; t253279 = ({ const Value t253280 = show3_99019; if (t253280.none()) goto L253278; call(t253280, undefined, nullptr, uint32_t(0)); }); L253278: t253279; });
}
return undefined;
}
// function 160028
Value w18852(const Call& c) { (void)c;   const Value c2_99049 = c.fn->held_()[0];  Value x_99054 = c[0]; 
return Value(({ Value t253447 = get(x_99054, NM(1), SITE(166122)); equal(t253447, get(c2_99049, NM(1841), SITE(166123))); }));
}
// race 160037
Value w18855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_99058 = f4791(get(self, NM(64), SITE(166134)));
if (!truthy(run9_99058)) {
return undefined;
}
(void)({ const Value t253457 = self; invoke(t253457, NM(2006), SITE(166135), nullptr, uint32_t(0)); });
(void)({ const Value t253458 = listed({TX(2738)}); set(self, NM(6), t253458, SITE(166136)); t253458; });
(void)({ const Value t253459 = get(self, NM(3339), SITE(166137)); ({ const Value t253460[] = {run9_99058, made(SHAPE(2611), {Value(function(w18856, "began", 0, {self}, 2)), Value(function(w18857, "done", 1, {self}, 2))})}; invoke(t253459, NM(2191), SITE(166138), t253460, uint32_t(2)); }); });
return undefined;
}
// main 160165
Value w18886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99129 = c[0]; Value t253708 = c[1]; if (t253708.undef()) t253708 = TX(26); Value small9_99130 = t253708; 
if (!truthy(c2_99129)) {
return TX(26);
}
double n3_99131 = (num(({ const Value t253709 = get(self, NM(73), SITE(166455)); ({ const Value t253710[] = {c2_99129}; invoke(t253709, NM(5), SITE(166456), t253710, uint32_t(1)); }); })) - 1.0);
return glue({TX(16064), Value(n3_99131), TX(13474), (truthy(get(c2_99129, NM(833), SITE(166457))) ? TX(13475) : TX(26)), TX(13481), ({ const Value t253711[] = {get(c2_99129, NM(1880), SITE(166458))}; call(G.h3_5140, undefined, t253711, uint32_t(1)); }), (truthy(({ const Value t253713[] = {c2_99129}; call(G.sum4_5143, undefined, t253713, uint32_t(1)); })) ? glue({TX(16065), ({ const Value t253712[] = {c2_99129}; call(G.sum4_5143, undefined, t253712, uint32_t(1)); }), TX(4443)}) : TX(26)), (truthy(({ const Value t253716 = get(c2_99129, NM(833), SITE(166460)); truthy(t253716) ? t253716 : small9_99130; })) ? glue({TX(16012), ({ const Value t253714[] = {({ const Value t253715 = get(c2_99129, NM(833), SITE(166459)); truthy(t253715) ? t253715 : small9_99130; })}; call(G.h3_5140, undefined, t253714, uint32_t(1)); }), TX(16013)}) : TX(26)), TX(4477)});
}
// home 160182
Value w18896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99147 = c[0]; 
Value s2_99148 = get(self, NM(64), SITE(166487)); Value now3_99149 = f4843(s2_99148); Value car3_99150 = get(now3_99149, NM(910), SITE(166488)); Value q2_99151 = get(self, NM(3830), SITE(166489)); Value out8_99152 = listed({(truthy(({ const Value t253754 = q2_99151; !truthy(t253754) ? t253754 : Value(({ Value t253753 = get(q2_99151, NM(1826), SITE(166493)); equal(t253753, get(s2_99148, NM(1826), SITE(166494))); })); })) ? ({ const Value t253751 = self; ({ const Value t253752[] = {get(q2_99151, NM(179), SITE(166490)), get(q2_99151, NM(1949), SITE(166491)), listed({TX(2817)})}; invoke(t253751, NM(849), SITE(166492), t253752, uint32_t(3)); }); }) : TX(26)), ({ const Value t253755 = self; invoke(t253755, NM(1976), SITE(166495), nullptr, uint32_t(0)); })});
for (Walk t253756(get(now3_99149, NM(2053), SITE(166496))); t253756.next();) { Value g_99153 = t253756.now();
if (equal(get(g_99153, NM(9), SITE(166497)), TX(856))) {
(void)({ const Value t253757 = out8_99152; ({ const Value t253758[] = {Value((less(lengthOf(get(g_99153, NM(60), SITE(166498)), SITE(166499)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(16069), ({ const Value t253759 = self; ({ const Value t253760[] = {g_99153}; invoke(t253759, NM(3835), SITE(166500), t253760, uint32_t(1)); }); }), TX(16045), ({ const Value t253761[] = {get(g_99153, NM(1865), SITE(166501))}; call(G.h3_5140, undefined, t253761, uint32_t(1)); }), TX(16070), ({ const Value t253762[] = {get(g_99153, NM(60), SITE(166502))}; call(G.h3_5140, undefined, t253762, uint32_t(1)); }), TX(16071), ({ const Value t253765 = ({ const Value t253763 = get(g_99153, NM(1879), SITE(166503)); ({ const Value t253764[] = {Value(function(w18897, "", 1, {self}, 2))}; invoke(t253763, NM(41), SITE(166504), t253764, uint32_t(1)); }); }); ({ const Value t253766[] = {TX(26)}; invoke(t253765, NM(42), SITE(166505), t253766, uint32_t(1)); }); }), TX(16015)})}; invoke(t253757, NM(292), SITE(166506), t253758, uint32_t(3)); }); });
}
}
if (truthy(car3_99150)) {
(void)({ const Value t253767 = out8_99152; ({ const Value t253768[] = {glue({TX(16072), get(car3_99150, NM(1), SITE(166507)), TX(16073), ({ const Value t253769[] = {({ const Value t253770[] = {get(car3_99150, NM(92), SITE(166508))}; call(G.ours2_4353, undefined, t253770, uint32_t(1)); })}; call(G.h3_5140, undefined, t253769, uint32_t(1)); }), TX(14641), ({ const Value t253771[] = {made(SHAPE(2516), {get(car3_99150, NM(92), SITE(166509)), ({ const Value t253772[] = {car3_99150}; call(G.coatOf_4413, undefined, t253772, uint32_t(1)); })})}; call(G.pic_5133, undefined, t253771, uint32_t(1)); }), TX(15495), ({ const Value t253773[] = {get(now3_99149, NM(499), SITE(166510))}; call(G.h3_5140, undefined, t253773, uint32_t(1)); }), (truthy(({ const Value t253779 = ({ const Value t253777 = get(car3_99150, NM(1878), SITE(166512)); truthy(t253777) ? t253777 : Value(looseEqual(get(car3_99150, NM(1900), SITE(166513)), null)); }); truthy(t253779) ? t253779 : Value(!truthy(({ const Value t253778[] = {get(car3_99150, NM(92), SITE(166514))}; call(G.roadable_4410, undefined, t253778, uint32_t(1)); }))); })) ? TX(26) : glue({TX(190), ({ const Value t253774[] = {get(({ Value t253776 = G.FEEL_4446; element(t253776, ({ const Value t253775[] = {car3_99150}; call(G.feelAt_4447, undefined, t253775, uint32_t(1)); })); }), NM(18), SITE(166511))}; call(G.h3_5140, undefined, t253774, uint32_t(1)); }), TX(2645)})), TX(4443), ({ const Value t253780[] = {car3_99150}; call(G.bars4_5146, undefined, t253780, uint32_t(1)); }), TX(4477)})}; invoke(t253767, NM(5), SITE(166515), t253768, uint32_t(1)); }); });
} else {
(void)({ const Value t253781 = out8_99152; ({ const Value t253782[] = {glue({TX(16074), (truthy(lengthOf(get(s2_99148, NM(1375), SITE(166516)), SITE(166517))) ? TX(16075) : TX(16076)), TX(16077)})}; invoke(t253781, NM(5), SITE(166518), t253782, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_99148, NM(1375), SITE(166519)), SITE(166520)), Value(1.0), 1)) {
(void)({ const Value t253783 = out8_99152; ({ const Value t253784[] = {glue({TX(16078), ({ const Value t253789 = ({ const Value t253787 = ({ const Value t253785 = get(s2_99148, NM(1375), SITE(166521)); ({ const Value t253786[] = {Value(function(w18898, "", 1, {car3_99150}, 2))}; invoke(t253785, NM(4), SITE(166522), t253786, uint32_t(1)); }); }); ({ const Value t253788[] = {Value(function(w18899, "", 1, {}, 2))}; invoke(t253787, NM(41), SITE(166523), t253788, uint32_t(1)); }); }); ({ const Value t253790[] = {TX(26)}; invoke(t253789, NM(42), SITE(166524), t253790, uint32_t(1)); }); }), TX(4426)})}; invoke(t253783, NM(5), SITE(166525), t253784, uint32_t(1)); }); });
}
for (Walk t253791(get(now3_99149, NM(2053), SITE(166526))); t253791.next();) { Value g_99157 = t253791.now();
if (!equal(get(g_99157, NM(9), SITE(166527)), TX(856))) {
(void)({ const Value t253792 = out8_99152; ({ const Value t253793[] = {({ const Value t253794 = self; ({ const Value t253795[] = {TX(3679), get(g_99157, NM(1865), SITE(166528)), TX(26), TX(14214), Value(function(w18900, "", 0, {g_99157, self}, 2))}; invoke(t253794, NM(3836), SITE(166529), t253795, uint32_t(5)); }); })}; invoke(t253792, NM(5), SITE(166530), t253793, uint32_t(1)); }); });
}
}
for (Walk t253796(get(now3_99149, NM(2054), SITE(166531))); t253796.next();) { Value d_99159 = t253796.now();
{
Value x_99160 = get(d_99159, NM(1943), SITE(166532));
if (truthy(get(d_99159, NM(838), SITE(166533)))) {
continue;
}
Value rows3_99161 = (truthy(x_99160) ? listed({({ Obj* t253797 = object(2); copyInto(t253797, x_99160); t253797->put(NM(1880), glue({get(d_99159, NM(18), SITE(166534)), TX(2609), get(x_99160, NM(1880), SITE(166535))})); Value{t253797}; })}) : Value(array()));
(void)({ const Value t253798 = out8_99152; ({ const Value t253799[] = {glue({TX(16057), ({ const Value t253802 = ({ const Value t253800 = rows3_99161; ({ const Value t253801[] = {Value(function(w18902, "", 1, {self}, 2))}; invoke(t253800, NM(41), SITE(166536), t253801, uint32_t(1)); }); }); ({ const Value t253803[] = {TX(26)}; invoke(t253802, NM(42), SITE(166537), t253803, uint32_t(1)); }); }), (truthy(lengthOf(get(d_99159, NM(1594), SITE(166555)), SITE(166556))) ? ({ Value t253811 = (truthy(({ Value t253808 = get(self, NM(1776), SITE(166541)); element(t253808, get(d_99159, NM(18), SITE(166542))); })) ? ({ const Value t253806 = ({ const Value t253804 = get(d_99159, NM(1594), SITE(166538)); ({ const Value t253805[] = {Value(function(w18903, "", 1, {self}, 2))}; invoke(t253804, NM(41), SITE(166539), t253805, uint32_t(1)); }); }); ({ const Value t253807[] = {TX(26)}; invoke(t253806, NM(42), SITE(166540), t253807, uint32_t(1)); }); }) : TX(26)); add(t253811, glue({TX(16058), get(d_99159, NM(18), SITE(166543)), TX(16079), (truthy(x_99160) ? (truthy(({ Value t253809 = get(self, NM(1776), SITE(166547)); element(t253809, get(d_99159, NM(18), SITE(166548))); })) ? TX(16080) : glue({lengthOf(get(d_99159, NM(1594), SITE(166544)), SITE(166545)), TX(16081), get(d_99159, NM(18), SITE(166546))})) : glue({get(d_99159, NM(18), SITE(166549)), TX(2609), get(d_99159, NM(1957), SITE(166550))})), TX(16082), (truthy(({ Value t253810 = get(self, NM(1776), SITE(166551)); element(t253810, get(d_99159, NM(18), SITE(166552))); })) ? TX(4437) : TX(4436)), TX(16083)})); }) : (truthy(x_99160) ? TX(26) : glue({TX(16084), get(d_99159, NM(18), SITE(166553)), TX(2609), ({ const Value t253812[] = {get(d_99159, NM(1957), SITE(166554))}; call(G.h3_5140, undefined, t253812, uint32_t(1)); }), TX(4474)}))), TX(4426)})}; invoke(t253798, NM(5), SITE(166557), t253799, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now3_99149, NM(1170), SITE(166558)), SITE(166559)))) {
(void)({ const Value t253813 = out8_99152; ({ const Value t253814[] = {glue({TX(16057), ({ const Value t253817 = ({ const Value t253815 = get(now3_99149, NM(1170), SITE(166560)); ({ const Value t253816[] = {Value(function(w18904, "", 1, {self}, 2))}; invoke(t253815, NM(41), SITE(166561), t253816, uint32_t(1)); }); }); ({ const Value t253818[] = {TX(26)}; invoke(t253817, NM(42), SITE(166562), t253818, uint32_t(1)); }); }), TX(4426)})}; invoke(t253813, NM(5), SITE(166563), t253814, uint32_t(1)); }); });
}
for (Walk t253819(get(now3_99149, NM(2055), SITE(166564))); t253819.next();) { Value p_99165 = t253819.now();
(void)({ const Value t253820 = out8_99152; ({ const Value t253821[] = {glue({TX(16085), ({ const Value t253822[] = {get(p_99165, NM(1484), SITE(166565))}; call(G.h3_5140, undefined, t253822, uint32_t(1)); }), TX(16086), ({ const Value t253823[] = {get(p_99165, NM(60), SITE(166566))}; call(G.h3_5140, undefined, t253823, uint32_t(1)); }), TX(2606), get(p_99165, NM(919), SITE(166567)), TX(2588), get(p_99165, NM(1354), SITE(166568)), TX(14229), get(p_99165, NM(850), SITE(166569)), TX(14634)})}; invoke(t253820, NM(5), SITE(166570), t253821, uint32_t(1)); }); });
}
(void)({ const Value t253824 = out8_99152; ({ const Value t253825[] = {glue({TX(16087), ({ const Value t253828 = ({ const Value t253826 = get(now3_99149, NM(2057), SITE(166571)); ({ const Value t253827[] = {Value(function(w18905, "", 1, {}, 2))}; invoke(t253826, NM(41), SITE(166572), t253827, uint32_t(1)); }); }); ({ const Value t253829[] = {TX(26)}; invoke(t253828, NM(42), SITE(166573), t253829, uint32_t(1)); }); }), TX(4426)})}; invoke(t253824, NM(5), SITE(166574), t253825, uint32_t(1)); }); });
if (truthy(({ const bool t253831 = !truthy(({ const Value t253830[] = {s2_99148, TX(2738)}; call(G.hint_6299, undefined, t253830, uint32_t(2)); })); !t253831 ? Value(t253831) : lengthOf(get(s2_99148, NM(1936), SITE(166575)), SITE(166576)); }))) {
(void)({ const Value t253832 = out8_99152; ({ const Value t253833[] = {glue({TX(16088), ({ const Value t253834[] = {get(({ const Value t253835 = get(s2_99148, NM(1936), SITE(166577)); ({ const Value t253836[] = {Value((-1.0))}; invoke(t253835, NM(6), SITE(166578), t253836, uint32_t(1)); }); }), NM(104), SITE(166579))}; call(G.h3_5140, undefined, t253834, uint32_t(1)); }), TX(4474)})}; invoke(t253832, NM(5), SITE(166580), t253833, uint32_t(1)); }); });
}
return made(SHAPE(2620), {glue({TX(16089), get(s2_99148, NM(1826), SITE(166581)), TX(2588), Value(G.WEEKS_4327)}), glue({TX(3349), get(s2_99148, NM(374), SITE(166582))}), ({ const Value t253837 = out8_99152; ({ const Value t253838[] = {TX(26)}; invoke(t253837, NM(42), SITE(166583), t253838, uint32_t(1)); }); }), ({ Value t253845 = ({ const Value t253839 = self; ({ const Value t253840[] = {get(now3_99149, NM(1889), SITE(166584)), get(get(now3_99149, NM(1889), SITE(166585)), NM(1114), SITE(166586))}; invoke(t253839, NM(1889), SITE(166587), t253840, uint32_t(2)); }); }); add(t253845, (truthy(get(now3_99149, NM(2056), SITE(166597))) ? glue({TX(16090), Value((num(({ const Value t253841 = get(self, NM(73), SITE(166588)); ({ const Value t253842[] = {get(now3_99149, NM(2056), SITE(166589))}; invoke(t253841, NM(5), SITE(166590), t253842, uint32_t(1)); }); })) - 1.0)), TX(4440), ({ const Value t253843[] = {get(get(now3_99149, NM(2056), SITE(166591)), NM(1880), SITE(166592))}; call(G.h3_5140, undefined, t253843, uint32_t(1)); }), (truthy(get(get(now3_99149, NM(2056), SITE(166595)), NM(1114), SITE(166596))) ? glue({TX(16012), ({ const Value t253844[] = {get(get(now3_99149, NM(2056), SITE(166593)), NM(1114), SITE(166594))}; call(G.h3_5140, undefined, t253844, uint32_t(1)); }), TX(16013)}) : TX(26)), TX(4477)}) : TX(26))); })});
}
// function 160202
Value w18908(const Call& c) { (void)c;     Value c2_99176 = c[0]; 
return ({ const Value t253910 = get(c2_99176, NM(1889), SITE(166644)); !truthy(t253910) ? t253910 : Value(!truthy(get(c2_99176, NM(833), SITE(166645)))); });
}
// function 161619
Value w19129(const Call& c) { Globals& G = *now_; (void)c;     Value side7_99473 = c[0]; 
return ({ const Value t255160 = G.tour_5348; ({ const Value t255161[] = {side7_99473}; invoke(t255160, NM(2281), SITE(167863), t255161, uint32_t(1)); }); });
}
// padRow 161694
Value w19175(const Call& c) { Globals& G = *now_; (void)c;     Value side7_99548 = c[0]; 
return ({ const Value t255429 = ({ const Value t255427 = element(G.PLACES5_4306, side7_99548); ({ const Value t255428[] = {Value(function(w19176, "", 1, {}, 2))}; invoke(t255427, NM(41), SITE(168157), t255428, uint32_t(1)); }); }); ({ const Value t255430[] = {TX(26)}; invoke(t255429, NM(42), SITE(168158), t255430, uint32_t(1)); }); });
}
// function 161741
Value w19197(const Call& c) { (void)c;   const Value o_99585 = c.fn->held_()[0];  Value k_99587 = c[0]; 
return listed({k_99587, element(o_99585, k_99587)});
}
// race 162226
Value w19277(const Call& c) { Globals& G = *now_; (void)c;     Value run9_99651 = c[0]; Value o_99652 = c[1]; 
return ({ const Value t255996 = G.runs3_5354; ({ const Value t255997[] = {run9_99651, o_99652}; invoke(t255996, NM(2191), SITE(168642), t255997, uint32_t(2)); }); });
}
// blip 162226
Value w19280(const Call& c) { Globals& G = *now_; (void)c;     Value on13_99657 = c[0]; 
return ({ const Value t256002 = G.runs3_5354; ({ const Value t256003[] = {on13_99657}; invoke(t256002, NM(3828), SITE(168645), t256003, uint32_t(1)); }); });
}
// function 162370
Value w19322(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5229, undefined, nullptr, uint32_t(0));
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)w113, "germanykit.js:28 truss"},
{(const void*)w183, "germanchurches.js:51 function"},
{(const void*)w189, "germanydom.js:26 function"},
{(const void*)f262, "road.js:10 safe"},
{(const void*)w386, "road.js:190 function"},
{(const void*)f388, "road.js:192 tempAt"},
{(const void*)f450, "roadcars.js:119 box10"},
{(const void*)f455, "roadcars.js:143 over4"},
{(const void*)f473, "massif.js:18 skyline"},
{(const void*)f477, "massif.js:22 t"},
{(const void*)f480, "massif.js:26 belt2"},
{(const void*)w517, "figure.js:187 function"},
{(const void*)w728, "stationroom.js:73 function"},
{(const void*)w767, "roadstop.js:34 X"},
{(const void*)w883, "stationlocal.js:64 function"},
{(const void*)w907, "stationlocal.js:80 function"},
{(const void*)w959, "stationlocal.js:120 function"},
{(const void*)w976, "stationlocal.js:123 function"},
{(const void*)w1002, "stationlocal.js:137 function"},
{(const void*)g1046, "stationlocal.js:171 function"}, {(const void*)w1046, "stationlocal.js:171 function"},
{(const void*)w1140, "stationwild.js:54 function"},
{(const void*)g1158, "stationwild.js:56 function"}, {(const void*)w1158, "stationwild.js:56 function"},
{(const void*)w1167, "stationwild.js:59 function"},
{(const void*)f1197, "stationrest.js:14 back4"}, {(const void*)w1197, "stationrest.js:14 back4"},
{(const void*)g1347, "stationmoon.js:13 function"}, {(const void*)w1347, "stationmoon.js:13 function"},
{(const void*)w1357, "stationmoon.js:17 function"},
{(const void*)g1362, "stationmoon.js:19 function"}, {(const void*)w1362, "stationmoon.js:19 function"},
{(const void*)g1373, "stationmoon.js:23 function"}, {(const void*)w1373, "stationmoon.js:23 function"},
{(const void*)w1576, "carart.js:1299 function"},
{(const void*)w1652, "cloudpaint.js:30 function"},
{(const void*)w1724, "shopwrecks.js:31 function"},
{(const void*)w1799, "roadpaint.js:27 function"},
{(const void*)w1800, "roadpaint.js:27 function"},
{(const void*)w1872, "roadpaint.js:90 function"},
{(const void*)f1937, "roadview.js:237 sea"},
{(const void*)f1942, "roadview.js:314 glareLow"},
{(const void*)f1943, "roadview.js:315 glowOver"},
{(const void*)f1955, "roadview.js:328 lo"},
{(const void*)f1966, "roadview.js:348 shimmer"},
{(const void*)f1992, "roadview.js:406 all6"},
{(const void*)f2105, "roadview.js:620 board9"}, {(const void*)w2105, "roadview.js:620 board9"},
{(const void*)w2449, "nevadaland.js:165 function"},
{(const void*)w2499, "nevadacity.js:155 function"},
{(const void*)w2549, "africaview.js:88 function"},
{(const void*)f2563, "africaview.js:110 path4"},
{(const void*)w2572, "africaview.js:137 road2"},
{(const void*)f2592, "stalls.js:45 hung2"},
{(const void*)w2609, "africamarket.js:68 function"},
{(const void*)w2624, "asiaview.js:86 function"},
{(const void*)f2638, "asiaview.js:115 isTea"},
{(const void*)f2643, "asiaview.js:119 strip4"},
{(const void*)w2714, "asiaplaces.js:70 function"},
{(const void*)f2810, "floridaview.js:90 canal"},
{(const void*)w2843, "floridaview.js:320 function"},
{(const void*)w2930, "moonlock.js:77 function"},
{(const void*)f2994, "mooncity.js:95 seen2"}, {(const void*)w2994, "mooncity.js:95 seen2"},
{(const void*)w3021, "mooncity.js:111 function"},
{(const void*)f3027, "mooncity.js:115 r"},
{(const void*)f3069, "mooncity.js:172 garden"},
{(const void*)w3071, "mooncity.js:172 function"},
{(const void*)f3085, "mooncity.js:184 pools2"},
{(const void*)f3089, "mooncity.js:186 molten"},
{(const void*)f3165, "moonsky.js:64 squeeze2"},
{(const void*)w3213, "moonlockview.js:127 function"},
{(const void*)f3310, "japankit.js:168 high4"},
{(const void*)f3323, "japantokyo.js:12 street5"},
{(const void*)f3503, "japansights.js:82 yakatabune"}, {(const void*)w3503, "japansights.js:82 yakatabune"},
{(const void*)w3508, "japansights.js:86 function"},
{(const void*)f3550, "mould.js:9 watch2"},
{(const void*)w3636, "portal.js:33 at14"},
{(const void*)w3734, "mend.js:18 function"},
{(const void*)f3762, "backs.js:17 paintBack"},
{(const void*)w3842, "form3.js:114 function"},
{(const void*)f3852, "form3.js:115 wall4"}, {(const void*)w3852, "form3.js:115 wall4"},
{(const void*)f4042, "tokyo.js:43 r"},
{(const void*)w4122, "skin.js:33 function"},
{(const void*)w4272, "solid.js:117 function"},
{(const void*)f4287, "solid.js:127 top2"},
{(const void*)w4423, "fork.js:13 P14"},
{(const void*)f4437, "scene.js:200 limb5"},
{(const void*)w4553, "builder.js:104 function"},
{(const void*)w4628, "builder.js:69 ok"},
{(const void*)w4641, "builder.js:135 function"},
{(const void*)w4816, "career.js:802 function"},
{(const void*)w4848, "career.js:860 function"},
{(const void*)f4884, "shopcal.js:10 under10"},
{(const void*)w4952, "shoprudy.js:53 function"},
{(const void*)w4968, "shopmarta.js:18 function"},
{(const void*)w5075, "shopollie.js:132 function"},
{(const void*)w5093, "shopollie.js:171 at"},
{(const void*)f5199, "shophome.js:107 extras3"}, {(const void*)w5199, "shophome.js:107 extras3"},
{(const void*)w5234, "shopshed.js:128 view"},
{(const void*)w5275, "shopshed.js:186 function"},
{(const void*)w5287, "shopshed.js:199 at"},
{(const void*)f5491, "shopacts.js:119 rub"},
{(const void*)w5595, "shopbig.js:24 at"},
{(const void*)f5663, "main.js:101 keepBest"},
{(const void*)f5675, "main.js:187 restage"}, {(const void*)w5675, "main.js:187 restage"},
{(const void*)f5683, "main.js:261 screenful"}, {(const void*)w5683, "main.js:261 screenful"},
{(const void*)w5786, "ready.js:8 parts"},
{(const void*)w5865, "tune.js:2 at"},
{(const void*)w5873, "draw.js:16 finer"},
{(const void*)w5878, "draw.js:39 function"},
{(const void*)f5953, "draw.js:214 X"},
{(const void*)w5969, "draw.js:237 function"},
{(const void*)w6132, "dials2.js:385 max"},
{(const void*)w6182, "dials.js:64 rect"},
{(const void*)f6197, "dials.js:78 rnd5"},
{(const void*)w6254, "dials.js:224 back"},
{(const void*)w6421, "trains.js:6 n"},
{(const void*)w6443, "many.js:27 function"},
{(const void*)w6490, "water.js:44 constructor"},
{(const void*)w6524, "germanyview.js:7 pane"},
{(const void*)w6541, "germanyview.js:83 mirror2"},
{(const void*)w6546, "germanyview.js:87 PX0"},
{(const void*)w6617, "germanydom.js:42 promenade"},
{(const void*)w6625, "germanydom.js:46 sure"},
{(const void*)f6647, "germanydom.js:81 at14"},
{(const void*)w6672, "alpsview.js:40 alphut"},
{(const void*)w7058, "road.js:233 altaz"},
{(const void*)w7241, "roadroom.js:12 feel"},
{(const void*)w7253, "roadroom.js:36 at14"},
{(const void*)w7455, "figure.js:104 warrior"},
{(const void*)w7512, "fauna.js:251 B_"},
{(const void*)w7536, "roadbeasts.js:28 ready2"},
{(const void*)w7538, "roadbeasts.js:31 function"},
{(const void*)w7627, "stationroom.js:5 ease3"},
{(const void*)w7709, "roadstop.js:142 move"},
{(const void*)w7741, "stationlocal.js:8 function"},
{(const void*)w7789, "stationrest.js:34 wc"},
{(const void*)g7867, "stationplays.js:108 function"}, {(const void*)w7867, "stationplays.js:108 function"},
{(const void*)f7951, "stationlife.js:105 z"},
{(const void*)w7955, "stationlife.js:105 back"},
{(const void*)w7983, "stationlife.js:142 table"},
{(const void*)w8005, "stationlife.js:171 wide"},
{(const void*)w8014, "stationlife.js:174 function"},
{(const void*)f8034, "stationlife.js:194 deep4"},
{(const void*)w8100, "stationlife.js:256 can"},
{(const void*)w8135, "stationlife.js:260 flag"},
{(const void*)w8152, "roadsky.js:73 propeller"},
{(const void*)w8236, "paint.js:86 draw"},
{(const void*)w8294, "carart.js:1329 function"},
{(const void*)w8328, "shopthings.js:1 boxjack"},
{(const void*)w8358, "shopthings.js:1 mouse"},
{(const void*)w8557, "clouds.js:116 begin"},
{(const void*)w8712, "weatherview.js:63 function"},
{(const void*)w8733, "weatherview.js:102 sunk"},
{(const void*)w8750, "weatherview.js:145 more"},
{(const void*)w8759, "shopthings.js:5 mix5"},
{(const void*)w8830, "shopthings.js:115 extinguisher"},
{(const void*)w8993, "light.js:190 halfOf2"},
{(const void*)w9085, "alpssights.js:24 function"},
{(const void*)w9091, "alpssights.js:35 lakeferry"},
{(const void*)w9116, "alpssights.js:71 function"},
{(const void*)f9223, "alpsland.js:34 at14"},
{(const void*)w9317, "alpslittles.js:83 snowcat"},
{(const void*)w9380, "nevadaview.js:34 yucca"},
{(const void*)w9426, "nevadaview.js:215 drivein"},
{(const void*)w9430, "nevadaview.js:224 function"},
{(const void*)w9443, "nevadaview.js:237 freight"},
{(const void*)w9467, "nevadaview.js:270 roadrunner"},
{(const void*)w9528, "nevadaland.js:23 has4"},
{(const void*)w9614, "nevadacanyon.js:10 ridge3"},
{(const void*)w9634, "lap.js:9 broad"},
{(const void*)w9653, "nevadasights.js:22 fighter"},
{(const void*)w9702, "nevadasights.js:79 function"},
{(const void*)w9876, "nevadalittles.js:123 sheepdrive"},
{(const void*)w9944, "nevadacity.js:11 function"},
{(const void*)w9991, "nevadacity.js:114 function"},
{(const void*)w10178, "africalittles.js:79 weddingtaxi"},
{(const void*)f10192, "africalittles.js:94 bend3"},
{(const void*)w10248, "africaview.js:51 mokoro"},
{(const void*)w10265, "africaview.js:65 taxirank"},
{(const void*)f10282, "africaview.js:80 q2"},
{(const void*)w10285, "africaview.js:151 look2"},
{(const void*)w10287, "africaview.js:153 shop"},
{(const void*)w10382, "africamarket.js:46 function"},
{(const void*)w10395, "africamarket.js:83 function"},
{(const void*)w10424, "asiaview.js:38 blob2"},
{(const void*)w10437, "asiaview.js:52 function"},
{(const void*)w10446, "asiaview.js:53 reed"},
{(const void*)f10561, "asiaview.js:418 mat5"}, {(const void*)w10561, "asiaview.js:418 mat5"},
{(const void*)w10653, "asiaplaces.js:218 verge3"},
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
{(const void*)w11307, "floridaplaces.js:231 function"},
{(const void*)w11428, "florida.js:58 species"},
{(const void*)w11490, "moonplace.js:17 function"},
{(const void*)w11714, "mooncity.js:196 open5"},
{(const void*)w11823, "moonstation.js:23 function"},
{(const void*)w11871, "dreamview.js:97 blinker"},
{(const void*)w11989, "japankit.js:82 function"},
{(const void*)w12059, "japantokyo.js:152 function"},
{(const void*)w12090, "japansights.js:4 at6"},
{(const void*)w12110, "japanplaces.js:20 shinkansen"},
{(const void*)f12114, "japanplaces.js:25 H6"},
{(const void*)w12195, "japanroad.js:13 posts"},
{(const void*)w12222, "japanlittles.js:51 vending"},
{(const void*)w12226, "japanlittles.js:55 keitruckpark"},
{(const void*)w12255, "japanlittles.js:81 function"},
{(const void*)w12381, "japan.js:43 snow"},
{(const void*)w12399, "japan.js:130 function"},
{(const void*)w12427, "stamps.js:24 hue2"},
{(const void*)w12445, "stamps.js:45 grow"},
{(const void*)w12454, "stamps.js:70 function"},
{(const void*)w12481, "rails.js:25 build"},
{(const void*)w12553, "sites.js:43 parasol"},
{(const void*)w12560, "sites.js:51 speakers"},
{(const void*)w12616, "backs.js:4 own5"},
{(const void*)f12642, "close.js:19 P14"},
{(const void*)f12655, "close.js:28 add10"},
{(const void*)w12679, "moon.js:33 lat"},
{(const void*)w12698, "moon.js:54 add10"},
{(const void*)w12717, "moon.js:67 function"},
{(const void*)w12766, "moon.js:104 function"},
{(const void*)w12817, "moon.js:143 o"},
{(const void*)w12922, "moon.js:223 function"},
{(const void*)w13126, "scene.js:90 function"},
{(const void*)w13149, "scene.js:98 function"},
{(const void*)w13359, "pen.js:23 line"},
{(const void*)w13433, "traffic.js:97 nose"},
{(const void*)w13446, "traffic.js:129 lid"},
{(const void*)w13480, "traffic.js:195 first"},
{(const void*)w14047, "icons.js:5 function"},
{(const void*)w14096, "icons.js:441 draw"},
{(const void*)w14231, "groupc.js:53 bonnet"},
{(const void*)w14298, "hoods.js:83 draw"},
{(const void*)f14332, "out.js:17 key7"},
{(const void*)w14364, "out.js:45 function"},
{(const void*)f14373, "out.js:62 ring5"},
{(const void*)w14426, "mirror.js:24 function"},
{(const void*)w14459, "herd.js:38 A_"},
{(const void*)w14650, "view.js:118 function"},
{(const void*)w14672, "clocks.js:22 v"},
{(const void*)w14816, "room.js:65 S37"},
{(const void*)w14827, "young.js:27 door"},
{(const void*)w15019, "scene.js:151 beckon"},
{(const void*)w15131, "scene.js:597 lid"},
{(const void*)f15147, "scene.js:633 P14"},
{(const void*)w15335, "garage.js:38 function"},
{(const void*)w15364, "garage.js:79 save"},
{(const void*)w15486, "surroundlife.js:6 at11"},
{(const void*)w15601, "surroundlife.js:126 function"},
{(const void*)w15694, "surroundlife.js:210 function"},
{(const void*)w15755, "surround.js:77 function"},
{(const void*)w15880, "surround.js:215 cast"},
{(const void*)w16004, "station.js:153 function"},
{(const void*)w16069, "radio.js:46 stop"},
{(const void*)w16368, "tour.js:75 horn"},
{(const void*)w16377, "tour.js:102 blinking"},
{(const void*)w16389, "tour.js:151 frame"},
{(const void*)w16449, "pad.js:30 no"},
{(const void*)w16542, "career.js:193 function"},
{(const void*)w16548, "career.js:202 coatOf"},
{(const void*)w16657, "career.js:456 title"},
{(const void*)w16781, "career.js:575 function"},
{(const void*)w16876, "career.js:894 function"},
{(const void*)w16963, "career.js:957 function"},
{(const void*)w17071, "shoprudy.js:6 function"},
{(const void*)w17107, "shoprudy.js:73 function"},
{(const void*)w17119, "shopcar.js:5 constructor"},
{(const void*)w17129, "shopcar.js:33 function"},
{(const void*)w17313, "shopollie.js:116 blockAt"},
{(const void*)w17358, "shopollie.js:182 function"},
{(const void*)w17732, "shopshed.js:213 baked"},
{(const void*)w17770, "shopacts.js:170 paint"},
{(const void*)w17903, "shoplife.js:57 function"},
{(const void*)w18007, "shop.js:46 hear"},
{(const void*)f18049, "shop.js:84 low9"},
{(const void*)w18068, "shop.js:101 still"},
{(const void*)w18138, "shopdeal.js:16 function"},
{(const void*)w18193, "shopbig.js:7 lid5"},
{(const void*)w18264, "firstplaces.js:18 tree4"},
{(const void*)w18299, "firstplaces.js:94 function"},
{(const void*)w18336, "firstplaces.js:155 all"},
{(const void*)w18373, "firstevening.js:54 leave"},
{(const void*)w18404, "firstevening.js:136 function"},
{(const void*)w18444, "firstevening.js:177 function"},
{(const void*)w18613, "weekcard.js:75 live"},
{(const void*)w18639, "weekcard.js:98 function"},
{(const void*)w18711, "weekcard.js:140 function"},
{(const void*)w18802, "careerview.js:8 coatIn"},
{(const void*)w18834, "careerview.js:83 do"},
{(const void*)w18852, "careerview.js:117 function"},
{(const void*)w18855, "careerview.js:120 race"},
{(const void*)w18886, "careerview.js:159 main"},
{(const void*)w18896, "careerview.js:168 home"},
{(const void*)w18908, "careerview.js:182 function"},
{(const void*)w19129, "main.js:289 function"},
{(const void*)w19175, "main.js:323 padRow"},
{(const void*)w19197, "main.js:345 function"},
{(const void*)w19277, "main.js:420 race"},
{(const void*)w19280, "main.js:420 blip"},
{(const void*)w19322, "main.js:442 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
