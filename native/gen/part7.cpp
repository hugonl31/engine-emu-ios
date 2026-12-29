#include "game.hpp"
// col 8150
Value f92(Value q2_6885, Value mat5_6874) { 
return (equal(Value(kindOf(q2_6885)), TX(86)) ? q2_6885 : ({ const Value t879[] = {q2_6885}; call(mat5_6874, undefined, t879, uint32_t(1)); }));
}
Value w92(const Call& c) { (void)c; const Value mat5_6874 = c.fn->held_()[0]; return Value(f92(c[0], mat5_6874)); }
// at11 9858
Value f168(double e_7583, double d_7584, Box* a2_7574, double n3_7580, Value x02_7563, Value SP_7565, Value Y_7566, Value N8_7562, Value world_7569, Value i0_7561) { Globals& G = *now_; 
double u_7585 = ((e_7583 - num(a2_7574->v)) / n3_7580); double w_7586 = Jpow(Jmin(Jmin(1.0, (u_7585 * 5.0)), ((1.0 - u_7585) * 5.0)), 0.6);
return listed({add(x02_7563, Value((e_7583 * num(SP_7565)))), ({ Value t2200 = element(Y_7566, Jmin(e_7583, (num(N8_7562) - 1.0))); add(t2200, Value(((d_7584 * w_7586) * (1.0 + (0.3 * num(({ const Value t2199[] = {get(world_7569, NM(72), SITE(1453)), Value(1510.0), Value((num(add(i0_7561, Value(e_7583))) / 9.0))}; call(G.noise_30, undefined, t2199, uint32_t(3)); }))))))); })});
}
// area5 14468
Value f227(Value l_8071, Value q2_8072, Value c2_8045, Value X_8055, Value Yb_8056, Value x_8041, Value m3_8043, Value y_8042) { 
(void)({ const Value t3351 = c2_8045; invoke(t3351, NM(132), SITE(2189), nullptr, uint32_t(0)); });
{ double i_8073 = 0.0;
for (; ({ double t3353 = i_8073; less(Value(t3353), lengthOf(l_8071, SITE(2190)), 0); }); (i_8073 = (i_8073 + 1.0))) {
(void)({ const Value t3354 = c2_8045; const Value t3355 = element(t3354, (truthy(i_8073) ? TX(87) : TX(88))); ({ const Value t3356[] = {f225(element(element(l_8071, i_8073), 0.0), x_8041, m3_8043), Value(f226(element(element(l_8071, i_8073), 1.0), y_8042, m3_8043))}; call(t3355, t3354, t3356, uint32_t(2)); }); });
} }
(void)({ const Value t3357 = c2_8045; invoke(t3357, NM(137), SITE(2191), nullptr, uint32_t(0)); });
(void)({ const Value t3358 = q2_8072; set(c2_8045, NM(49), t3358, SITE(2192)); t3358; });
(void)({ const Value t3359 = c2_8045; invoke(t3359, NM(134), SITE(2193), nullptr, uint32_t(0)); });
(void)({ const Value t3360 = c2_8045; invoke(t3360, NM(136), SITE(2194), nullptr, uint32_t(0)); });
return undefined;
}
// wheel 17311
Value f404(Value c2_8966, Value o_8967, Value q2_8968, Value x_8969, Value r_8970, Value m3_8971, Value w_8972, Value T4_8973, Value metal_8974, Value roll4_8975) { Globals& G = *now_; 
Value al_8976 = get(c2_8966, NM(151), SITE(3191)); double turn4_8977 = ((-num(roll4_8975)) / num(r_8970)); Value sp_8978 = ({ const Value t4865[] = {Value(1.0), Value(((num(({ const Value t4866 = get(o_8967, NM(505), SITE(3192)); truthy(t4866) ? t4866 : Value(0.0); })) / num(r_8970)) / 0.75))}; call(G.min_535, undefined, t4865, uint32_t(2)); });
if (truthy(get(q2_8968, NM(313), SITE(3193)))) {
{
(void)({ const Value t4868 = ({ const Value t4867[] = {TX(197)}; call(T4_8973, undefined, t4867, uint32_t(1)); }); set(c2_8966, NM(131), t4868, SITE(3194)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {Value(0.035), w_8972}; call(G.max_536, undefined, t4869, uint32_t(2)); }); set(c2_8966, NM(135), t4870, SITE(3195)); t4870; });
(void)({ const Value t4871 = c2_8966; invoke(t4871, NM(132), SITE(3196), nullptr, uint32_t(0)); });
(void)({ const Value t4872 = c2_8966; ({ const Value t4873[] = {x_8969, r_8970, Value((num(r_8970) - 0.018)), Value(0.0), Value(G.TAU11_534)}; invoke(t4872, NM(146), SITE(3197), t4873, uint32_t(5)); }); });
(void)({ const Value t4874 = c2_8966; invoke(t4874, NM(136), SITE(3198), nullptr, uint32_t(0)); });
if ((less(m3_8971, Value(7.0), 1) && less(sp_8978, Value(1.0), 0))) {
{
(void)({ const Value t4875 = metal_8974; set(c2_8966, NM(131), t4875, SITE(3199)); t4875; });
(void)({ const double t4876 = (num(w_8972) * 0.6); set(c2_8966, NM(135), Value(t4876), SITE(3200)); t4876; });
(void)({ const double t4878 = ({ double t4877 = (num(al_8976) * 0.5); (t4877 * (1.0 - num(sp_8978))); }); set(c2_8966, NM(151), Value(t4878), SITE(3201)); t4878; });
(void)({ const Value t4879 = c2_8966; invoke(t4879, NM(132), SITE(3202), nullptr, uint32_t(0)); });
{ double e_8985 = 0.0;
for (; (e_8985 < 9.0); (e_8985 = (e_8985 + 1.0))) {
{
double t_8986 = ((({ double t4881 = e_8985; (t4881 * G.TAU11_534); }) / 9.0) + turn4_8977);
(void)({ const Value t4882 = c2_8966; ({ const Value t4883[] = {x_8969, r_8970}; invoke(t4882, NM(139), SITE(3203), t4883, uint32_t(2)); }); });
(void)({ const Value t4884 = c2_8966; ({ const Value t4885[] = {add(x_8969, Value(((num(({ const Value t4886[] = {Value(t_8986)}; call(G.cos_540, undefined, t4886, uint32_t(1)); })) * num(r_8970)) * 0.95))), add(r_8970, Value(((num(({ const Value t4887[] = {Value(t_8986)}; call(G.sin_539, undefined, t4887, uint32_t(1)); })) * num(r_8970)) * 0.95)))}; invoke(t4884, NM(138), SITE(3204), t4885, uint32_t(2)); }); });
}
} }
(void)({ const Value t4888 = c2_8966; invoke(t4888, NM(136), SITE(3205), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4889 = al_8976; set(c2_8966, NM(151), t4889, SITE(3206)); t4889; });
return undefined;
}
}
(void)f405(r_8970, ({ const Value t4890[] = {TX(198)}; call(T4_8973, undefined, t4890, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(m3_8971, Value(7.0), 2)) {
return undefined;
}
(void)({ double t4892 = (num(r_8970) * 0.93); f405(Value(t4892), ({ const Value t4891[] = {TX(199)}; call(T4_8973, undefined, t4891, uint32_t(1)); }), c2_8966, x_8969, r_8970); });
Value deep4_8980 = ({ const Value t4898 = ({ const Value t4896 = ({ const Value t4895 = ({ const Value t4893 = get(q2_8968, NM(502), SITE(3207)); truthy(t4893) ? t4893 : get(q2_8968, NM(506), SITE(3208)); }); truthy(t4895) ? t4895 : Value((less(lengthOf(get(q2_8968, NM(32), SITE(3209)), SITE(3210)), Value(2.0), 1) && !({ Value t4894 = get(o_8967, NM(107), SITE(3211)); isIn(t4894, G.RIDER_558); }))); }); truthy(t4896) ? t4896 : Value((less(get(q2_8968, NM(401), SITE(3212)), Value(2.9), 1) && less(r_8970, Value(0.36), 1))); }); truthy(t4898) ? t4898 : Value((less(r_8970, Value(0.44), 3) && (({ Value t4897 = get(q2_8968, NM(507), SITE(3213)); (num(t4897) - num(get(q2_8968, NM(508), SITE(3214)))); }) > 5.8))); }); Value steel_8981 = ({ const Value t4899 = G.STEEL2_551; ({ const Value t4900[] = {get(o_8967, NM(107), SITE(3215))}; invoke(t4899, NM(10), SITE(3216), t4900, uint32_t(1)); }); }); Value moto2_8982 = get(q2_8968, NM(240), SITE(3217));
if (truthy(deep4_8980)) {
{
double R3_8987 = (num(r_8970) * (truthy(get(q2_8968, NM(502), SITE(3218))) ? 0.56 : 0.6));
(void)f405(Value(R3_8987), ({ const Value t4901[] = {(truthy(get(q2_8968, NM(502), SITE(3219))) ? TX(200) : TX(201))}; call(T4_8973, undefined, t4901, uint32_t(1)); }), c2_8966, x_8969, r_8970);
(void)f405(Value((R3_8987 * 0.8)), ({ const Value t4902[] = {TX(202)}; call(T4_8973, undefined, t4902, uint32_t(1)); }), c2_8966, x_8969, r_8970);
(void)f405(Value((R3_8987 * 0.52)), ({ const Value t4903[] = {TX(203)}; call(T4_8973, undefined, t4903, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(sp_8978, Value(1.0), 0)) {
{
(void)({ const double t4904 = (num(al_8976) * (1.0 - num(sp_8978))); set(c2_8966, NM(151), Value(t4904), SITE(3220)); t4904; });
(void)({ const Value t4906 = ({ const Value t4905[] = {TX(204)}; call(T4_8973, undefined, t4905, uint32_t(1)); }); set(c2_8966, NM(49), t4906, SITE(3221)); t4906; });
(void)({ const Value t4907 = c2_8966; invoke(t4907, NM(132), SITE(3222), nullptr, uint32_t(0)); });
{ double e_8988 = 0.0;
for (; (e_8988 < 8.0); (e_8988 = (e_8988 + 1.0))) {
{
double t_8989 = ((({ double t4909 = e_8988; (t4909 * G.TAU11_534); }) / 8.0) + turn4_8977); Value a2_8990 = add(x_8969, Value(((num(({ const Value t4910[] = {Value(t_8989)}; call(G.cos_540, undefined, t4910, uint32_t(1)); })) * R3_8987) * 0.4))); Value b_8991 = add(r_8970, Value(((num(({ const Value t4911[] = {Value(t_8989)}; call(G.sin_539, undefined, t4911, uint32_t(1)); })) * R3_8987) * 0.4)));
(void)({ const Value t4912 = c2_8966; ({ const Value t4913[] = {add(a2_8990, Value((R3_8987 * 0.07))), b_8991}; invoke(t4912, NM(139), SITE(3223), t4913, uint32_t(2)); }); });
(void)({ const Value t4914 = c2_8966; ({ const Value t4915[] = {a2_8990, b_8991, Value((R3_8987 * 0.07)), Value(0.0), Value(G.TAU11_534)}; invoke(t4914, NM(146), SITE(3224), t4915, uint32_t(5)); }); });
}
} }
(void)({ const Value t4916 = c2_8966; invoke(t4916, NM(134), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t4917 = al_8976; set(c2_8966, NM(151), t4917, SITE(3226)); t4917; });
}
}
(void)f405(Value((R3_8987 * 0.2)), ({ const Value t4918[] = {TX(205)}; call(T4_8973, undefined, t4918, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
} else {
if (truthy(steel_8981)) {
{
double R3_8992 = (num(r_8970) * 0.64);
(void)f405(Value(R3_8992), ({ const Value t4919[] = {TX(206)}; call(T4_8973, undefined, t4919, uint32_t(1)); }), c2_8966, x_8969, r_8970);
(void)f405(Value((R3_8992 * 0.86)), ({ const Value t4920[] = {TX(207)}; call(T4_8973, undefined, t4920, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(sp_8978, Value(1.0), 0)) {
{
(void)({ const double t4921 = (num(al_8976) * (1.0 - num(sp_8978))); set(c2_8966, NM(151), Value(t4921), SITE(3227)); t4921; });
(void)({ const Value t4923 = ({ const Value t4922[] = {TX(204)}; call(T4_8973, undefined, t4922, uint32_t(1)); }); set(c2_8966, NM(49), t4923, SITE(3228)); t4923; });
(void)({ const Value t4924 = c2_8966; invoke(t4924, NM(132), SITE(3229), nullptr, uint32_t(0)); });
{ double e_8993 = 0.0;
for (; (e_8993 < 10.0); (e_8993 = (e_8993 + 1.0))) {
{
double t_8994 = ((({ double t4926 = e_8993; (t4926 * G.TAU11_534); }) / 10.0) + turn4_8977); Value a2_8995 = add(x_8969, Value(((num(({ const Value t4927[] = {Value(t_8994)}; call(G.cos_540, undefined, t4927, uint32_t(1)); })) * R3_8992) * 0.68))); Value b_8996 = add(r_8970, Value(((num(({ const Value t4928[] = {Value(t_8994)}; call(G.sin_539, undefined, t4928, uint32_t(1)); })) * R3_8992) * 0.68)));
(void)({ const Value t4929 = c2_8966; ({ const Value t4930[] = {add(a2_8995, Value((R3_8992 * 0.1))), b_8996}; invoke(t4929, NM(139), SITE(3230), t4930, uint32_t(2)); }); });
(void)({ const Value t4931 = c2_8966; ({ const Value t4932[] = {a2_8995, b_8996, Value((R3_8992 * 0.1)), Value(0.0), Value(G.TAU11_534)}; invoke(t4931, NM(146), SITE(3231), t4932, uint32_t(5)); }); });
}
} }
(void)({ const Value t4933 = c2_8966; invoke(t4933, NM(134), SITE(3232), nullptr, uint32_t(0)); });
(void)({ const Value t4934 = al_8976; set(c2_8966, NM(151), t4934, SITE(3233)); t4934; });
}
}
(void)f405(Value((R3_8992 * 0.36)), ({ const Value t4935[] = {TX(208)}; call(T4_8973, undefined, t4935, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
} else {
{
double R3_8997 = (num(r_8970) * (truthy(moto2_8982) ? 0.7 : 0.68)); double n3_8998 = (truthy(moto2_8982) ? 6.0 : (less(({ const Value t4936[] = {Value(double(i32(num(get(o_8967, NM(1), SITE(3234)))) | i32(0.0))), Value(54.0)}; call(G.hash_29, undefined, t4936, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f405(Value(R3_8997), ({ const Value t4937[] = {TX(209)}; call(T4_8973, undefined, t4937, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(sp_8978, Value(0.0), 1)) {
{
(void)({ const double t4938 = (num(al_8976) * num(sp_8978)); set(c2_8966, NM(151), Value(t4938), SITE(3235)); t4938; });
(void)f405(Value(R3_8997), ({ const Value t4939[] = {TX(210)}; call(T4_8973, undefined, t4939, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
}
(void)({ const double t4940 = (num(al_8976) * (1.0 - num(sp_8978))); set(c2_8966, NM(151), Value(t4940), SITE(3236)); t4940; });
(void)({ const Value t4942 = ({ const Value t4941[] = {TX(211)}; call(T4_8973, undefined, t4941, uint32_t(1)); }); set(c2_8966, NM(131), t4942, SITE(3237)); t4942; });
(void)({ const double t4943 = (R3_8997 * ((n3_8998 > 6.0) ? 0.13 : 0.24)); set(c2_8966, NM(135), Value(t4943), SITE(3238)); t4943; });
(void)({ const Value t4944 = c2_8966; invoke(t4944, NM(132), SITE(3239), nullptr, uint32_t(0)); });
if (less(sp_8978, Value(1.0), 0)) {
{ double e_8999 = 0.0;
for (; (e_8999 < n3_8998); (e_8999 = (e_8999 + 1.0))) {
{
double t_9000 = ((({ double t4946 = e_8999; (t4946 * G.TAU11_534); }) / n3_8998) + turn4_8977);
(void)({ const Value t4947 = c2_8966; ({ const Value t4948[] = {add(x_8969, Value(((num(({ const Value t4949[] = {Value(t_9000)}; call(G.cos_540, undefined, t4949, uint32_t(1)); })) * R3_8997) * 0.15))), add(r_8970, Value(((num(({ const Value t4950[] = {Value(t_9000)}; call(G.sin_539, undefined, t4950, uint32_t(1)); })) * R3_8997) * 0.15)))}; invoke(t4947, NM(139), SITE(3240), t4948, uint32_t(2)); }); });
(void)({ const Value t4951 = c2_8966; ({ const Value t4952[] = {add(x_8969, Value(((num(({ const Value t4953[] = {Value(t_9000)}; call(G.cos_540, undefined, t4953, uint32_t(1)); })) * R3_8997) * 0.92))), add(r_8970, Value(((num(({ const Value t4954[] = {Value(t_9000)}; call(G.sin_539, undefined, t4954, uint32_t(1)); })) * R3_8997) * 0.92)))}; invoke(t4951, NM(138), SITE(3241), t4952, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t4955 = c2_8966; invoke(t4955, NM(136), SITE(3242), nullptr, uint32_t(0)); });
(void)({ const Value t4956 = al_8976; set(c2_8966, NM(151), t4956, SITE(3243)); t4956; });
(void)({ const double t4957 = (R3_8997 * 0.11); set(c2_8966, NM(135), Value(t4957), SITE(3244)); t4957; });
(void)({ const Value t4958 = c2_8966; invoke(t4958, NM(132), SITE(3245), nullptr, uint32_t(0)); });
(void)({ const Value t4959 = c2_8966; ({ const Value t4960[] = {x_8969, r_8970, Value((R3_8997 * 0.95)), Value(0.0), Value(G.TAU11_534)}; invoke(t4959, NM(146), SITE(3246), t4960, uint32_t(5)); }); });
(void)({ const Value t4961 = c2_8966; invoke(t4961, NM(136), SITE(3247), nullptr, uint32_t(0)); });
(void)f405(Value((R3_8997 * 0.2)), ({ const Value t4962[] = {TX(212)}; call(T4_8973, undefined, t4962, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
}
}
return undefined;
}
// at11 21446
double f460(double k_9479, Value K_9390, Value row7_9393, double i0_9394, double j_9470, double side7_9426, double g_9407) { 
return ({ Value t6309 = get(K_9390, NM(574), SITE(4340)); (num(t6309) - (({ Value t6308 = ({ const Value t6306 = row7_9393; ({ const Value t6307[] = {Value(((i0_9394 + j_9470) + (side7_9426 * k_9479)))}; invoke(t6306, NM(6), SITE(4341), t6307, uint32_t(1)); }); }); (num(t6308) - num(get(K_9390, NM(575), SITE(4342)))); }) * g_9407)); });
}
// drawRoom 26438
Value w696(const Call& c) { Globals& G = *now_; (void)c;     Value K_10869 = c[0]; Value B8_10870 = c[1]; Value T4_10871 = c[2]; Value R3_10872 = c[3]; const Value t11246 = c[4]; needObject(t11246); Value t11247 = get(t11246, NM(72), SITE(7241)); if (t11247.undef()) t11247 = Value(1.0); Value seed2_10873 = t11247; Value t11248 = get(t11246, NM(757), SITE(7242)); if (t11248.undef()) t11248 = null; Value live3_10874 = t11248; Value t11249 = get(t11246, NM(101), SITE(7243)); if (t11249.undef()) t11249 = Value(array()); Value people8_10875 = t11249; Value box10_10876 = get(t11246, NM(204), SITE(7244)); 
const Value t11250 = K_10869; needObject(t11250); Value c2_10877 = get(t11250, NM(99), SITE(7245)); Value css11_10878 = get(t11250, NM(188), SITE(7246)); Value mixc12_10879 = get(t11250, NM(189), SITE(7247)); Value L2_10880 = get(t11250, NM(190), SITE(7248)); Value p_10881 = f689(R3_10872, seed2_10873); Value land_10882 = get(get(get(K_10869, NM(90), SITE(7249)), NM(62), SITE(7250)), NM(1), SITE(7251)); Value n3_10883 = ({ const Value t11251[] = {get(L2_10880, NM(179), SITE(7252)), ({ const Value t11252 = get(R3_10872, NM(180), SITE(7253)); truthy(t11252) ? t11252 : Value(0.0); })}; call(G.max6_857, undefined, t11251, uint32_t(2)); }); Value q2_10884 = ({ const Value t11253[] = {get(B8_10870, NM(191), SITE(7254)), Value(9.0), Value(13.5)}; call(G.ease3_864, undefined, t11253, uint32_t(3)); }); Value W6_10885 = get(R3_10872, NM(231), SITE(7255)); const Value t11254 = listOf(get(R3_10872, NM(826), SITE(7256))); Value dx_10886 = element(t11254, 0.0); Value dw_10887 = element(t11254, 1.0); Value dh_10888 = element(t11254, 2.0); Value t11255 = element(t11254, 3.0); if (t11255.undef()) t11255 = TX(624); Value kind3_10889 = t11255; Value G14_10890 = ({ const Value t11256 = element(G.GOODS_868, land_10882); truthy(t11256) ? t11256 : get(G.GOODS_868, NM(511), SITE(7257)); }); Value r_10891 = Value(function(w697, "r", 0, {seed2_10873}, 2)); Value al_10892 = get(c2_10877, NM(151), SITE(7258));
Value I2_10893 = Value(function(w698, "I2", 1, {T4_10871, n3_10883}, 2)); Value wall4_10895 = ({ const Value t11257 = get(R3_10872, NM(310), SITE(7259)); truthy(t11257) ? t11257 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_10896 = ({ const Value t11258 = get(R3_10872, NM(583), SITE(7260)); truthy(t11258) ? t11258 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_10883, Value(0.03), 1)) {
{
Value S37_10905 = ({ const Value t11259[] = {Value(22.6)}; call(box10_10876, undefined, t11259, uint32_t(1)); });
for (Walk t11260(({ Arr* t11262 = array(2); spread(t11262, W6_10885); t11262->push(listed({dx_10886, Value(0.0), dw_10887})); Value{t11262}; })); t11260.next();) { const Value t11261 = listOf(t11260.now()); Value x_10906 = element(t11261, 0.0); Value w_10907 = element(t11261, 2.0);
{
Value g_10908 = ({ const Value t11263 = c2_10877; ({ const Value t11264[] = {Value(0.0), ({ const Value t11265 = B8_10870; ({ const Value t11266[] = {Value(0.0), x_10906}; invoke(t11265, NM(198), SITE(7261), t11266, uint32_t(2)); }); }), Value(0.0), ({ const Value t11267 = S37_10905; ({ const Value t11268[] = {Value(0.0), x_10906}; invoke(t11267, NM(198), SITE(7262), t11268, uint32_t(2)); }); })}; invoke(t11263, NM(225), SITE(7263), t11264, uint32_t(4)); }); });
(void)({ const Value t11269 = g_10908; ({ const Value t11270[] = {Value(0.0), glue({TX(625), Value((0.42 * num(n3_10883))), TX(74)})}; invoke(t11269, NM(226), SITE(7264), t11270, uint32_t(2)); }); });
(void)({ const Value t11271 = g_10908; ({ const Value t11272[] = {Value(1.0), TX(626)}; invoke(t11271, NM(226), SITE(7265), t11272, uint32_t(2)); }); });
(void)({ const Value t11273 = g_10908; set(c2_10877, NM(49), t11273, SITE(7266)); t11273; });
(void)({ const Value t11274 = c2_10877; invoke(t11274, NM(132), SITE(7267), nullptr, uint32_t(0)); });
(void)({ const Value t11275 = c2_10877; ({ const Value t11276[] = {({ const Value t11277 = B8_10870; ({ const Value t11278[] = {x_10906}; invoke(t11277, NM(76), SITE(7268), t11278, uint32_t(1)); }); }), ({ const Value t11279 = B8_10870; ({ const Value t11280[] = {Value(0.0), x_10906}; invoke(t11279, NM(198), SITE(7269), t11280, uint32_t(2)); }); })}; invoke(t11275, NM(139), SITE(7270), t11276, uint32_t(2)); }); });
(void)({ const Value t11281 = c2_10877; ({ const Value t11282[] = {({ const Value t11283 = B8_10870; ({ const Value t11284[] = {add(x_10906, w_10907)}; invoke(t11283, NM(76), SITE(7271), t11284, uint32_t(1)); }); }), ({ const Value t11285 = B8_10870; ({ const Value t11286[] = {Value(0.0), add(x_10906, w_10907)}; invoke(t11285, NM(198), SITE(7272), t11286, uint32_t(2)); }); })}; invoke(t11281, NM(138), SITE(7273), t11282, uint32_t(2)); }); });
(void)({ const Value t11287 = c2_10877; ({ const Value t11288[] = {({ const Value t11289 = S37_10905; ({ const Value t11290[] = {add(add(x_10906, w_10907), Value(0.5))}; invoke(t11289, NM(76), SITE(7274), t11290, uint32_t(1)); }); }), ({ const Value t11291 = S37_10905; ({ const Value t11292[] = {Value(0.0), add(x_10906, w_10907)}; invoke(t11291, NM(198), SITE(7275), t11292, uint32_t(2)); }); })}; invoke(t11287, NM(138), SITE(7276), t11288, uint32_t(2)); }); });
(void)({ const Value t11293 = c2_10877; ({ const Value t11294[] = {({ const Value t11295 = S37_10905; ({ const Value t11296[] = {Value((num(x_10906) - 0.5))}; invoke(t11295, NM(76), SITE(7277), t11296, uint32_t(1)); }); }), ({ const Value t11297 = S37_10905; ({ const Value t11298[] = {Value(0.0), x_10906}; invoke(t11297, NM(198), SITE(7278), t11298, uint32_t(2)); }); })}; invoke(t11293, NM(138), SITE(7279), t11294, uint32_t(2)); }); });
(void)({ const Value t11299 = c2_10877; invoke(t11299, NM(134), SITE(7280), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t11300(({ Arr* t11302 = array(2); spread(t11302, W6_10885); t11302->push(listed({dx_10886, Value(0.0), dw_10887, dh_10888})); Value{t11302}; })); t11300.next();) { const Value t11301 = listOf(t11300.now()); Value x_10909 = element(t11301, 0.0); Value y_10910 = element(t11301, 1.0); Value w_10911 = element(t11301, 2.0); Value h4_10912 = element(t11301, 3.0);
{
(void)({ const Value t11303 = B8_10870; ({ const Value t11304[] = {x_10909, y_10910, w_10911, h4_10912, ({ const Value t11305 = T4_10871; ({ const Value t11306[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t11305, NM(601), SITE(7281), t11306, uint32_t(1)); }); }), Value(false)}; invoke(t11303, NM(227), SITE(7282), t11304, uint32_t(6)); }); });
(void)({ const Value t11307 = B8_10870; ({ const Value t11308[] = {x_10909, y_10910, w_10911, h4_10912, ({ const Value t11309 = T4_10871; ({ const Value t11310[] = {Value(0.95)}; invoke(t11309, NM(280), SITE(7283), t11310, uint32_t(1)); }); }), Value(false)}; invoke(t11307, NM(227), SITE(7284), t11308, uint32_t(6)); }); });
}
}
if (less(q2_10884, Value(0.01), 1)) {
{
(void)({ const Value t11311 = c2_10877; invoke(t11311, NM(54), SITE(7285), nullptr, uint32_t(0)); });
(void)({ const Value t11312 = c2_10877; invoke(t11312, NM(132), SITE(7286), nullptr, uint32_t(0)); });
for (Walk t11313(({ Arr* t11315 = array(2); spread(t11315, W6_10885); t11315->push(listed({dx_10886, Value(0.0), dw_10887, dh_10888})); Value{t11315}; })); t11313.next();) { const Value t11314 = listOf(t11313.now()); Value x_10929 = element(t11314, 0.0); Value y_10930 = element(t11314, 1.0); Value w_10931 = element(t11314, 2.0); Value h4_10932 = element(t11314, 3.0);
(void)({ const Value t11316 = c2_10877; ({ const Value t11317[] = {({ const Value t11318 = B8_10870; ({ const Value t11319[] = {x_10929}; invoke(t11318, NM(76), SITE(7287), t11319, uint32_t(1)); }); }), ({ const Value t11320 = B8_10870; ({ const Value t11321[] = {add(y_10930, h4_10932), x_10929}; invoke(t11320, NM(198), SITE(7288), t11321, uint32_t(2)); }); }), Value((num(w_10931) * num(get(B8_10870, NM(191), SITE(7289))))), Value((num(h4_10932) * num(get(B8_10870, NM(191), SITE(7290)))))}; invoke(t11316, NM(227), SITE(7291), t11317, uint32_t(4)); }); });
}
(void)({ const Value t11322 = c2_10877; invoke(t11322, NM(254), SITE(7292), nullptr, uint32_t(0)); });
(void)({ const double t11323 = (num(al_10892) * num(q2_10884)); set(c2_10877, NM(151), Value(t11323), SITE(7293)); t11323; });
Value Z5_10913 = ({ const Value t11324[] = {get(G.IN_865, NM(310), SITE(7294))}; call(box10_10876, undefined, t11324, uint32_t(1)); }); Value S37_10914 = ({ const Value t11325[] = {Value((num(get(G.IN_865, NM(310), SITE(7295))) - 0.25))}; call(box10_10876, undefined, t11325, uint32_t(1)); }); Value H5_10915 = get(R3_10872, NM(155), SITE(7296)); Value a2_10916 = get(R3_10872, NM(100), SITE(7297)); Value b_10917 = get(R3_10872, NM(169), SITE(7298));
(void)({ Value t11326 = listed({listed({Z5_10913, a2_10916, Value(0.0)}), listed({Z5_10913, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, H5_10915}), listed({Z5_10913, a2_10916, H5_10915})}); f701(t11326, f700(wall4_10895, undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11328 = listed({listed({B8_10870, a2_10916, Value(0.0)}), listed({B8_10870, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, Value(0.0)}), listed({Z5_10913, a2_10916, Value(0.0)})}); f701(t11328, f700(({ const Value t11327 = get(R3_10872, NM(396), SITE(7299)); truthy(t11327) ? t11327 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11331 = listed({listed({B8_10870, a2_10916, H5_10915}), listed({B8_10870, b_10917, H5_10915}), listed({Z5_10913, b_10917, H5_10915}), listed({Z5_10913, a2_10916, H5_10915})}); f701(t11331, f700(({ const Value t11329 = wall4_10895; ({ const Value t11330[] = {Value(function(w703, "", 1, {}, 2))}; invoke(t11329, NM(41), SITE(7300), t11330, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11334 = listed({listed({B8_10870, a2_10916, Value(0.0)}), listed({Z5_10913, a2_10916, Value(0.0)}), listed({Z5_10913, a2_10916, H5_10915}), listed({B8_10870, a2_10916, H5_10915})}); f701(t11334, f700(({ const Value t11332 = wall4_10895; ({ const Value t11333[] = {Value(function(w704, "", 1, {}, 2))}; invoke(t11332, NM(41), SITE(7301), t11333, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11337 = listed({listed({B8_10870, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, H5_10915}), listed({B8_10870, b_10917, H5_10915})}); f701(t11337, f700(({ const Value t11335 = wall4_10895; ({ const Value t11336[] = {Value(function(w705, "", 1, {}, 2))}; invoke(t11335, NM(41), SITE(7302), t11336, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
if (equal(get(R3_10872, NM(832), SITE(7303)), TX(627))) {
(void)({ const Value t11338 = Z5_10913; ({ const Value t11339[] = {({ const Value t11340 = global(NM(126), SITE(7304)); ({ const Value t11341[] = {made(SHAPE(9), {Value(std::floor(((num(b_10917) - num(a2_10916)) / 1.4)))}), Value(function(w706, "", 2, {a2_10916, H5_10915}, 2))}; invoke(t11340, NM(127), SITE(7305), t11341, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t11338, NM(205), SITE(7306), t11339, uint32_t(3)); }); });
} else {
if (equal(get(R3_10872, NM(832), SITE(7307)), TX(78))) {
{
{ Value x_10944 = a2_10916; Box* e_10945 = box(Value(0.0));
for (bool t11342 = false;; t11342 = true) { if (t11342) { e_10945 = box(e_10945->v); (void)(x_10944 = add(x_10944, Value(0.8)));
(e_10945->v = Value((num(e_10945->v) + 1.0)));
 } if (!less(x_10944, b_10917, 0)) break;
(void)({ const Value t11343 = Z5_10913; ({ const Value t11344[] = {x_10944, Value(0.0), Value(0.78), H5_10915, f700(({ const Value t11345 = wall4_10895; ({ const Value t11346[] = {Value(function(w707, "", 1, {r_10891, Value(reinterpret_cast<uint64_t>(e_10945), 0)}, 2))}; invoke(t11345, NM(41), SITE(7308), t11346, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11343, NM(227), SITE(7309), t11344, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_10872, NM(832), SITE(7310)), TX(20))) {
{ double e_10947 = 0.0;
for (; (e_10947 < 3.0); (e_10947 = (e_10947 + 1.0))) {
{
(void)({ const Value t11348 = c2_10877; invoke(t11348, NM(132), SITE(7311), nullptr, uint32_t(0)); });
{ Value x_10948 = add(a2_10916, Value((e_10947 * 0.13))); double i_10949 = 0.0;
for (; less(x_10948, b_10917, 0); (void)(x_10948 = add(x_10948, Value(0.42))), (i_10949 = (i_10949 + 1.0))) {
{
double g_10950 = ({ double t11351 = (0.12 + (0.1 * num(({ const Value t11350[] = {Value(71.0), Value(i_10949), Value(e_10947)}; call(r_10891, undefined, t11350, uint32_t(3)); })))); (t11351 * num(get(Z5_10913, NM(191), SITE(7312)))); }); double y_10951 = ({ double t11353 = (num(H5_10915) - 0.1); (t11353 - (0.42 * num(({ const Value t11352[] = {Value(72.0), Value(i_10949), Value(e_10947)}; call(r_10891, undefined, t11352, uint32_t(3)); })))); });
(void)({ const Value t11354 = c2_10877; ({ const Value t11355[] = {add(({ const Value t11356 = Z5_10913; ({ const Value t11357[] = {x_10948}; invoke(t11356, NM(76), SITE(7313), t11357, uint32_t(1)); }); }), Value(g_10950)), ({ const Value t11358 = Z5_10913; ({ const Value t11359[] = {Value(y_10951), x_10948}; invoke(t11358, NM(198), SITE(7314), t11359, uint32_t(2)); }); })}; invoke(t11354, NM(139), SITE(7315), t11355, uint32_t(2)); }); });
(void)({ const Value t11360 = c2_10877; ({ const Value t11361[] = {({ const Value t11362 = Z5_10913; ({ const Value t11363[] = {x_10948}; invoke(t11362, NM(76), SITE(7316), t11363, uint32_t(1)); }); }), ({ const Value t11364 = Z5_10913; ({ const Value t11365[] = {Value(y_10951), x_10948}; invoke(t11364, NM(198), SITE(7317), t11365, uint32_t(2)); }); }), Value(g_10950), Value(0.0), Value(7.0)}; invoke(t11360, NM(146), SITE(7318), t11361, uint32_t(5)); }); });
}
} }
(void)({ const Value t11367 = f700(({ Value t11366 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t11366, e_10947); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883); set(c2_10877, NM(49), t11367, SITE(7319)); t11367; });
(void)({ const Value t11368 = c2_10877; invoke(t11368, NM(134), SITE(7320), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_10919 = ({ const Value t11369 = G14_10890; ({ const Value t11370[] = {Value(function(w708, "", 0, {}, 2))}; invoke(t11369, NM(41), SITE(7321), t11370, uint32_t(1)); }); });

for (Walk t11371(get(p_10881, NM(830), SITE(7322))); t11371.next();) { Value u_10978 = t11371.now();
{
const Value t11372 = u_10978; needObject(t11372); Value x_10979 = get(t11372, NM(0), SITE(7323)); Value w_10980 = get(t11372, NM(32), SITE(7324)); Value k_10981 = get(t11372, NM(107), SITE(7325));
if (equal(k_10981, TX(623))) {
{
(void)({ const Value t11373 = S37_10914; ({ const Value t11374[] = {Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f700(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11373, NM(227), SITE(7326), t11374, uint32_t(5)); }); });
(void)({ const Value t11375 = S37_10914; ({ const Value t11376[] = {Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f700(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11375, NM(227), SITE(7327), t11376, uint32_t(6)); }); });
(void)({ const Value t11377 = S37_10914; ({ const Value t11378[] = {add(add(x_10979, Value((num(w_10980) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f700(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11377, NM(207), SITE(7328), t11378, uint32_t(4)); }); });
}
} else {
if (equal(k_10981, TX(619))) {
{
(void)({ const Value t11379 = S37_10914; ({ const Value t11380[] = {x_10979, Value(0.0), w_10980, Value(2.15), f700(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11379, NM(227), SITE(7329), t11380, uint32_t(5)); }); });
(void)({ const Value t11381 = S37_10914; ({ const Value t11382[] = {add(x_10979, Value(0.05)), Value(0.22), Value((num(w_10980) - 0.1)), Value(1.66), ({ const Value t11383[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_10883))))}; call(css11_10878, undefined, t11383, uint32_t(2)); }), Value(false)}; invoke(t11381, NM(227), SITE(7330), t11382, uint32_t(6)); }); });
(void)({ Value t11384 = add(x_10979, Value(0.05)); double t11385 = (num(w_10980) - 0.1); f713(S37_10914, t11384, 0.24, t11385, 1.62, 5.0, add(get(u_10978, NM(86), SITE(7331)), Value(40.0)), Value(1.0), r_10891, heap5_10919); });
(void)f710(1.12, heap5_10919, c2_10877, G14_10890, css11_10878, I2_10893, T4_10871, n3_10883);
(void)({ const Value t11386 = S37_10914; ({ const Value t11387[] = {x_10979, Value(1.9), w_10980, Value(0.25), f700(get(T4_10871, NM(833), SITE(7332)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11386, NM(227), SITE(7333), t11387, uint32_t(6)); }); });
(void)({ const Value t11388 = S37_10914; ({ const Value t11389[] = {listed({listed({listed({add(x_10979, Value((num(w_10980) / 2.0))), Value(0.2)}), listed({add(x_10979, Value((num(w_10980) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_10979, Value((num(w_10980) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_10979, Value((num(w_10980) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t11388, NM(205), SITE(7334), t11389, uint32_t(3)); }); });
(void)({ const Value t11390 = glue({TX(628), Value((0.1 + (0.1 * num(n3_10883)))), TX(74)}); set(c2_10877, NM(49), t11390, SITE(7335)); t11390; });
(void)({ const Value t11391 = c2_10877; ({ const Value t11392[] = {({ const Value t11393 = S37_10914; ({ const Value t11394[] = {x_10979}; invoke(t11393, NM(76), SITE(7336), t11394, uint32_t(1)); }); }), ({ const Value t11395 = S37_10914; ({ const Value t11396[] = {Value(2.1), x_10979}; invoke(t11395, NM(198), SITE(7337), t11396, uint32_t(2)); }); }), Value((num(w_10980) * num(get(S37_10914, NM(191), SITE(7338))))), Value((2.1 * num(get(S37_10914, NM(191), SITE(7339)))))}; invoke(t11391, NM(235), SITE(7340), t11392, uint32_t(4)); }); });
}
} else {
if (equal(k_10981, TX(620))) {
{
(void)({ const Value t11397 = S37_10914; ({ const Value t11398[] = {x_10979, Value(0.0), w_10980, Value(0.9), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11397, NM(227), SITE(7341), t11398, uint32_t(5)); }); });
(void)({ const Value t11399 = S37_10914; ({ const Value t11400[] = {add(x_10979, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f700(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11399, NM(227), SITE(7342), t11400, uint32_t(5)); }); });
(void)({ const Value t11401 = S37_10914; ({ const Value t11402[] = {add(x_10979, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t11403[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css11_10878, undefined, t11403, uint32_t(2)); }), Value(false)}; invoke(t11401, NM(227), SITE(7343), t11402, uint32_t(6)); }); });
(void)({ const Value t11404 = S37_10914; ({ const Value t11405[] = {add(x_10979, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f700(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11404, NM(227), SITE(7344), t11405, uint32_t(6)); }); });
{ double e_10982 = 0.0;
for (; (e_10982 < 4.0); (e_10982 = (e_10982 + 1.0))) {
(void)({ const Value t11407 = S37_10914; ({ const Value t11408[] = {({ Value t11409 = add(x_10979, Value(0.78)); add(t11409, Value((double(i32(e_10982) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_10982) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f700(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11407, NM(227), SITE(7345), t11408, uint32_t(6)); }); });
} }
(void)({ const Value t11410 = S37_10914; ({ const Value t11411[] = {add(x_10979, Value(0.05)), Value(1.6), Value((num(w_10980) - 0.1)), Value(0.4), f700(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11410, NM(227), SITE(7346), t11411, uint32_t(5)); }); });
(void)({ const Value t11412 = S37_10914; ({ const Value t11413[] = {((equal(land_10882, TX(12)) || equal(land_10882, TX(19))) ? TX(629) : (equal(land_10882, TX(58)) ? ({ const Value t11419 = ({ Value t11415; t11415 = ({ const Value t11416 = get(get(get(K_10869, NM(90), SITE(7347)), NM(62), SITE(7348)), NM(834), SITE(7349)); if (t11416.none()) goto L11414; element(t11416, get(({ const Value t11417 = get(K_10869, NM(90), SITE(7350)); ({ const Value t11418[] = {get(K_10869, NM(81), SITE(7351))}; invoke(t11417, NM(64), SITE(7352), t11418, uint32_t(1)); }); }), NM(67), SITE(7353))); }); L11414: t11415; }); truthy(t11419) ? t11419 : TX(630); }) : (truthy(({ Value t11421; t11421 = ({ const Value t11422 = get(get(get(K_10869, NM(90), SITE(7354)), NM(62), SITE(7355)), NM(835), SITE(7356)); if (t11422.none()) goto L11420; element(t11422, get(({ const Value t11423 = get(K_10869, NM(90), SITE(7357)); ({ const Value t11424[] = {get(K_10869, NM(81), SITE(7358))}; invoke(t11423, NM(64), SITE(7359), t11424, uint32_t(1)); }); }), NM(67), SITE(7360))); }); L11420: t11421; })) ? TX(631) : (equal(land_10882, TX(634)) ? TX(632) : TX(633))))), add(x_10979, Value((num(w_10980) / 2.0))), Value(1.7), Value(0.26), TX(635), Value(700.0), TX(34)}; invoke(t11412, NM(60), SITE(7361), t11413, uint32_t(7)); }); });
if (less(get(S37_10914, NM(191), SITE(7362)), Value(12.0), 1)) {
{
(void)({ const Value t11425 = c2_10877; invoke(t11425, NM(54), SITE(7363), nullptr, uint32_t(0)); });
{ double e_10983 = 0.0;
for (; (e_10983 < 3.0); (e_10983 = (e_10983 + 1.0))) {
{
Value t_10984 = ({ Value t11427 = get(K_10869, NM(94), SITE(7364)); f45(t11427, 0.4, e_10983, Value(3.0), undefined); });
(void)({ const double t11429 = ({ double t11428 = ((num(al_10892) * num(q2_10884)) * 0.3); (t11428 * (1.0 - num(t_10984))); }); set(c2_10877, NM(151), Value(t11429), SITE(7365)); t11429; });
(void)({ const Value t11430 = S37_10914; ({ const Value t11431[] = {({ Value t11434 = add(x_10979, Value(0.33)); add(t11434, Value((0.05 * num(({ const Value t11432[] = {Value(({ double t11433 = (num(t_10984) * 7.0); (t11433 + e_10983); }))}; call(G.sin6_859, undefined, t11432, uint32_t(1)); }))))); }), Value((1.05 + (num(t_10984) * 0.5))), Value((0.05 + (0.06 * num(t_10984)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t11430, NM(207), SITE(7366), t11431, uint32_t(4)); }); });
}
} }
(void)({ const Value t11435 = c2_10877; invoke(t11435, NM(61), SITE(7367), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_10981, TX(621))) {
{
(void)({ const Value t11436 = S37_10914; ({ const Value t11437[] = {add(x_10979, Value(0.05)), Value(0.0), Value((num(w_10980) - 0.1)), Value(1.75), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11436, NM(227), SITE(7368), t11437, uint32_t(5)); }); });
{ double e_10985 = 0.0;
for (; (e_10985 < 4.0); (e_10985 = (e_10985 + 1.0))) {
{ double g_10986 = 0.0;
for (; (g_10986 < 4.0); (g_10986 = (g_10986 + 1.0))) {
(void)({ const Value t11440 = S37_10914; ({ const Value t11441[] = {({ Value t11443 = add(x_10979, Value(0.1)); add(t11443, Value((({ double t11442 = g_10986; (t11442 * (num(w_10980) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_10985 * 0.38))), Value((((num(w_10980) - 0.2) / 4.0) - 0.03)), Value(0.3), f700((less(({ const Value t11445[] = {get(u_10978, NM(86), SITE(7370)), Value(e_10985), Value(g_10986)}; call(r_10891, undefined, t11445, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G14_10890, double(i32((num(({ const Value t11444[] = {Value(e_10985), Value(g_10986), get(u_10978, NM(86), SITE(7369))}; call(r_10891, undefined, t11444, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11440, NM(227), SITE(7371), t11441, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_10987 = equal(k_10981, TX(618)); double y02_10988 = (till2_10987 ? 1.05 : 0.08); double h4_10989 = (till2_10987 ? 1.1 : 1.95);
(void)({ const Value t11446 = S37_10914; ({ const Value t11447[] = {x_10979, Value((till2_10987 ? 0.0 : 0.0)), w_10980, Value((till2_10987 ? 0.95 : 2.06)), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11446, NM(227), SITE(7372), t11447, uint32_t(5)); }); });
if (till2_10987) {
(void)({ const Value t11448 = S37_10914; ({ const Value t11449[] = {x_10979, Value(1.0), w_10980, Value(1.2), f700(({ const Value t11450 = wood4_10896; ({ const Value t11451[] = {Value(function(w714, "", 1, {}, 2))}; invoke(t11450, NM(41), SITE(7373), t11451, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11448, NM(227), SITE(7374), t11449, uint32_t(6)); }); });
}
(void)({ Value t11452 = add(x_10979, Value(0.03)); double t11453 = (num(w_10980) - 0.06); f713(S37_10914, t11452, y02_10988, t11453, h4_10989, (till2_10987 ? 4.0 : 5.0), add(get(u_10978, NM(86), SITE(7375)), Value(20.0)), Value(till2_10987), r_10891, heap5_10919); });
(void)f710(MISSING, heap5_10919, c2_10877, G14_10890, css11_10878, I2_10893, T4_10871, n3_10883);
(void)({ const Value t11454 = S37_10914; ({ const Value t11455[] = {({ const Value t11458 = ({ const Value t11456 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t11457[] = {Value(0.0), Value((till2_10987 ? 4.0 : 5.0))}; invoke(t11456, NM(187), SITE(7376), t11457, uint32_t(2)); }); }); ({ const Value t11459[] = {Value(function(w715, "", 1, {x_10979, Value(y02_10988), Value(h4_10989), Value(till2_10987), w_10980}, 2))}; invoke(t11458, NM(41), SITE(7377), t11459, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11454, NM(205), SITE(7378), t11455, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_10923 = ({ const Value t11460[] = {Value((num(H5_10915) - 0.28)), Value(2.5)}; call(G.min6_856, undefined, t11460, uint32_t(2)); }); Value cx_10924 = ({ Value t11461 = get(p_10881, NM(827), SITE(7379)); add(t11461, Value((num(get(p_10881, NM(81), SITE(7380))) * 0.4))); }); Value Q_10925 = listed({({ const Value t11462 = Z5_10913; ({ const Value t11463[] = {cx_10924}; invoke(t11462, NM(76), SITE(7381), t11463, uint32_t(1)); }); }), ({ const Value t11464 = Z5_10913; ({ const Value t11465[] = {high4_10923, cx_10924}; invoke(t11464, NM(198), SITE(7382), t11465, uint32_t(2)); }); })}); double hr_10926 = Jmod(num(get(get(K_10869, NM(92), SITE(7383)), NM(93), SITE(7384))), 24.0);
if (less(H5_10915, Value(2.55), 1)) {
{
(void)({ const Value t11466 = Z5_10913; ({ const Value t11467[] = {cx_10924, high4_10923, Value(0.2), f700(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11466, NM(207), SITE(7385), t11467, uint32_t(4)); }); });
(void)({ const Value t11468 = f700(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883); set(c2_10877, NM(131), t11468, SITE(7386)); t11468; });
(void)({ const Value t11470 = ({ const Value t11469[] = {Value(0.8), Value((0.035 * num(get(Z5_10913, NM(191), SITE(7387)))))}; call(G.max6_857, undefined, t11469, uint32_t(2)); }); set(c2_10877, NM(135), t11470, SITE(7388)); t11470; });
(void)({ const Value t11471 = c2_10877; invoke(t11471, NM(132), SITE(7389), nullptr, uint32_t(0)); });
for (Walk t11472(listed({listed({Value((hr_10926 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_10926, 1.0)), Value(0.155)})})); t11472.next();) { const Value t11473 = listOf(t11472.now()); Value ang_10992 = element(t11473, 0.0); Value l_10993 = element(t11473, 1.0);
{
(void)({ const Value t11474 = c2_10877; ({ Arr* t11475 = array(1); spread(t11475, Q_10925); const Value t11475r = invoke(t11474, NM(139), SITE(7390), t11475->a, uint32_t(t11475->n)); keep(t11475); t11475r; }); });
(void)({ const Value t11476 = c2_10877; ({ const Value t11477[] = {({ Value t11481 = element(Q_10925, 0.0); add(t11481, Value(({ double t11480 = (num(({ const Value t11478[] = {Value(({ double t11479 = (num(ang_10992) * 2.0); (t11479 * num(G.PI6_862)); }))}; call(G.sin6_859, undefined, t11478, uint32_t(1)); })) * num(l_10993)); (t11480 * num(get(Z5_10913, NM(191), SITE(7391)))); }))); }), Value(({ Value t11485 = element(Q_10925, 1.0); (num(t11485) - ({ double t11484 = (num(({ const Value t11482[] = {Value(({ double t11483 = (num(ang_10992) * 2.0); (t11483 * num(G.PI6_862)); }))}; call(G.cos6_860, undefined, t11482, uint32_t(1)); })) * num(l_10993)); (t11484 * num(get(Z5_10913, NM(191), SITE(7392)))); })); }))}; invoke(t11476, NM(138), SITE(7393), t11477, uint32_t(2)); }); });
}
}
(void)({ const Value t11486 = c2_10877; invoke(t11486, NM(136), SITE(7394), nullptr, uint32_t(0)); });
}
}
if (less(H5_10915, Value(2.7), 1)) {
{
Value tx_10994 = ({ Value t11487 = get(p_10881, NM(829), SITE(7395)); add(t11487, Value((num(get(p_10881, NM(81), SITE(7396))) * 0.2))); }); double f3_10995 = double(i32((num(get(K_10869, NM(94), SITE(7397))) * 0.7)) | i32(0.0));
(void)({ const Value t11488 = S37_10914; ({ const Value t11489[] = {Value((num(tx_10994) - 0.5)), Value((num(H5_10915) - 0.8)), Value(1.0), Value(0.58), f700(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11488, NM(227), SITE(7398), t11489, uint32_t(5)); }); });
(void)({ const Value t11490 = S37_10914; ({ const Value t11491[] = {Value((num(tx_10994) - 0.45)), Value((num(H5_10915) - 0.75)), Value(0.9), Value(0.48), ({ const Value t11492[] = {({ const Value t11495 = ({ Value t11494 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t11494, double(i32((num(({ const Value t11493[] = {Value(f3_10995)}; call(G.hash2_866, undefined, t11493, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t11496[] = {Value(function(w716, "", 1, {Value(f3_10995)}, 2))}; invoke(t11495, NM(41), SITE(7399), t11496, uint32_t(1)); }); }), Value(1.0)}; call(css11_10878, undefined, t11492, uint32_t(2)); }), Value(false)}; invoke(t11490, NM(227), SITE(7400), t11491, uint32_t(6)); }); });
}
}
for (Walk t11497(listed({Value(26.2), Value(27.7)})); t11497.next();) { Value z_10997 = t11497.now();
{
Value V3_10998 = ({ const Value t11498[] = {z_10997}; call(box10_10876, undefined, t11498, uint32_t(1)); }); Value m3_10999 = ({ const Value t11499[] = {Value(2.0), Value(Jround(((num(b_10917) - num(a2_10916)) / 3.0)))}; call(G.max6_857, undefined, t11499, uint32_t(2)); });
{ double e_11000 = 0.0;
for (; less(Value(e_11000), m3_10999, 0); (e_11000 = (e_11000 + 1.0))) {
{
Value x_11001 = add(a2_10916, Value((({ double t11501 = (e_11000 + 0.5); (t11501 * (num(b_10917) - num(a2_10916))); }) / num(m3_10999))));
(void)({ const Value t11502 = V3_10998; ({ const Value t11503[] = {Value((num(x_11001) - 0.6)), Value((num(H5_10915) - 0.09)), Value(1.2), Value(0.07), ({ const Value t11504[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_10883))))}; call(css11_10878, undefined, t11504, uint32_t(2)); }), Value(false)}; invoke(t11502, NM(227), SITE(7401), t11503, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t11507 = less(H5_10915, Value(2.6), 1); !t11507 ? Value(t11507) : ({ const Value t11505 = listed({TX(58), TX(57), TX(10), TX(11)}); ({ const Value t11506[] = {land_10882}; invoke(t11505, NM(241), SITE(7402), t11506, uint32_t(1)); }); }); }))) {
{
Value V3_11002 = ({ const Value t11508[] = {Value(27.1)}; call(box10_10876, undefined, t11508, uint32_t(1)); }); Value x_11003 = (truthy(get(p_10881, NM(398), SITE(7406))) ? Value((num(({ Value t11509 = element(get(p_10881, NM(398), SITE(7403)), 0.0); add(t11509, element(get(p_10881, NM(398), SITE(7404)), 1.0)); })) / 2.0)) : get(p_10881, NM(827), SITE(7405))); double l_11004 = (0.75 * num(({ const Value t11510[] = {({ const Value t11511[] = {Value((num(get(K_10869, NM(94), SITE(7407))) * 5.0))}; call(G.cos6_860, undefined, t11511, uint32_t(1)); })}; call(G.abs5_858, undefined, t11510, uint32_t(1)); })));
(void)({ const Value t11512 = V3_11002; ({ const Value t11513[] = {Value((num(x_11003) - 0.02)), Value((num(H5_10915) - 0.34)), Value(0.04), Value(0.34), f700(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11512, NM(227), SITE(7408), t11513, uint32_t(6)); }); });
(void)({ const Value t11514 = V3_11002; ({ const Value t11515[] = {Value((num(x_11003) - l_11004)), Value((num(H5_10915) - 0.38)), Value((2.0 * l_11004)), Value(0.05), f700(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11514, NM(227), SITE(7409), t11515, uint32_t(6)); }); });
}
}
Value row7_10927 = Value(array());
if (truthy(get(p_10881, NM(398), SITE(7410)))) {
(void)({ const Value t11516 = row7_10927; ({ const Value t11517[] = {listed({get(G.IN_865, NM(836), SITE(7411)), Value(function(w717, "", 0, {box10_10876, p_10881, T4_10871, css11_10878, I2_10893, n3_10883, r_10891, heap5_10919, c2_10877, G14_10890}, 2))})}; invoke(t11516, NM(5), SITE(7412), t11517, uint32_t(1)); }); });
}
(void)({ const Value t11518 = row7_10927; ({ const Value t11519[] = {listed({add(get(G.IN_865, NM(837), SITE(7413)), Value(0.02)), Value(function(w719, "", 0, {box10_10876, p_10881, wood4_10896, T4_10871, css11_10878, n3_10883, G14_10890, seed2_10873, land_10882, K_10869, I2_10893}, 2))})}; invoke(t11518, NM(5), SITE(7414), t11519, uint32_t(1)); }); });
if (!looseEqual(get(p_10881, NM(798), SITE(7415)), null)) {
(void)({ const Value t11520 = row7_10927; ({ const Value t11521[] = {listed({add(get(G.IN_865, NM(330), SITE(7416)), Value(0.32)), Value(function(w720, "", 0, {box10_10876, p_10881, css11_10878, I2_10893, T4_10871, n3_10883}, 2))}), listed({add(get(G.IN_865, NM(330), SITE(7417)), Value(0.28)), Value(function(w721, "", 0, {box10_10876, p_10881, css11_10878, I2_10893, T4_10871, n3_10883}, 2))})}; invoke(t11520, NM(5), SITE(7418), t11521, uint32_t(2)); }); });
}
Value kit5_10928 = ({ Obj* t11522 = object(2); copyInto(t11522, K_10869); t11522->put(NM(838), I2_10893); Value{t11522}; });
for (Walk t11523(people8_10875); t11523.next();) { Value f3_11019 = t11523.now();
{
Value g_11020 = ({ const Value t11524[] = {kit5_10928}; call(f3_11019, undefined, t11524, uint32_t(1)); });
if (truthy(g_11020)) {
(void)({ const Value t11525 = row7_10927; ({ const Value t11526[] = {g_11020}; invoke(t11525, NM(5), SITE(7419), t11526, uint32_t(1)); }); });
}
}
}
(void)({ const Value t11527 = row7_10927; ({ const Value t11528[] = {Value(function(w722, "", 2, {}, 2))}; invoke(t11527, NM(21), SITE(7420), t11528, uint32_t(1)); }); });
for (Walk t11529(row7_10927); t11529.next();) { Value e_11023 = t11529.now();
(void)({ const Value t11530 = e_11023; const Value t11531 = element(t11530, Value(1.0)); call(t11531, t11530, nullptr, uint32_t(0)); });
}
if (less(n3_10883, Value(0.9), 0)) {
{
(void)({ const double t11533 = (({ double t11532 = (num(al_10892) * num(q2_10884)); (t11532 * (1.0 - num(n3_10883))); }) * 0.13); set(c2_10877, NM(151), Value(t11533), SITE(7421)); t11533; });
(void)({ const Value t11536 = ({ const Value t11534[] = {({ const Value t11535[] = {get(L2_10880, NM(238), SITE(7422)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc12_10879, undefined, t11535, uint32_t(3)); })}; call(css11_10878, undefined, t11534, uint32_t(1)); }); set(c2_10877, NM(49), t11536, SITE(7423)); t11536; });
for (Walk t11537(W6_10885); t11537.next();) { const Value t11538 = listOf(t11537.now()); Value x_11024 = element(t11538, 0.0); Value y_11025 = element(t11538, 1.0); Value w_11026 = element(t11538, 2.0); Value h4_11027 = element(t11538, 3.0);
{
(void)({ const Value t11539 = c2_10877; invoke(t11539, NM(132), SITE(7424), nullptr, uint32_t(0)); });
{ double e_11028 = 0.15;
for (; less(Value(e_11028), w_11026, 0); (void)(e_11028 = (e_11028 + 2.6))) {
{
(void)({ const Value t11541 = c2_10877; ({ const Value t11542[] = {({ const Value t11543 = B8_10870; ({ const Value t11544[] = {add(x_11024, Value(e_11028))}; invoke(t11543, NM(76), SITE(7425), t11544, uint32_t(1)); }); }), ({ const Value t11545 = B8_10870; ({ const Value t11546[] = {y_11025, x_11024}; invoke(t11545, NM(198), SITE(7426), t11546, uint32_t(2)); }); })}; invoke(t11541, NM(139), SITE(7427), t11542, uint32_t(2)); }); });
(void)({ const Value t11547 = c2_10877; ({ const Value t11548[] = {({ const Value t11549 = B8_10870; ({ const Value t11550[] = {add(add(x_11024, Value(e_11028)), Value(0.7))}; invoke(t11549, NM(76), SITE(7428), t11550, uint32_t(1)); }); }), ({ const Value t11551 = B8_10870; ({ const Value t11552[] = {y_11025, x_11024}; invoke(t11551, NM(198), SITE(7429), t11552, uint32_t(2)); }); })}; invoke(t11547, NM(138), SITE(7430), t11548, uint32_t(2)); }); });
(void)({ const Value t11553 = c2_10877; ({ const Value t11554[] = {({ const Value t11555 = B8_10870; ({ const Value t11556[] = {({ Value t11557 = add(add(x_11024, Value(e_11028)), Value(0.7)); add(t11557, Value((num(h4_11027) * 0.4))); })}; invoke(t11555, NM(76), SITE(7431), t11556, uint32_t(1)); }); }), ({ const Value t11558 = B8_10870; ({ const Value t11559[] = {add(y_11025, h4_11027), x_11024}; invoke(t11558, NM(198), SITE(7432), t11559, uint32_t(2)); }); })}; invoke(t11553, NM(138), SITE(7433), t11554, uint32_t(2)); }); });
(void)({ const Value t11560 = c2_10877; ({ const Value t11561[] = {({ const Value t11562 = B8_10870; ({ const Value t11563[] = {({ Value t11564 = add(x_11024, Value(e_11028)); add(t11564, Value((num(h4_11027) * 0.4))); })}; invoke(t11562, NM(76), SITE(7434), t11563, uint32_t(1)); }); }), ({ const Value t11565 = B8_10870; ({ const Value t11566[] = {add(y_11025, h4_11027), x_11024}; invoke(t11565, NM(198), SITE(7435), t11566, uint32_t(2)); }); })}; invoke(t11560, NM(138), SITE(7436), t11561, uint32_t(2)); }); });
}
} }
(void)({ const Value t11567 = c2_10877; invoke(t11567, NM(134), SITE(7437), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11568 = c2_10877; invoke(t11568, NM(61), SITE(7438), nullptr, uint32_t(0)); });
}
}
for (Walk t11569(({ const Value t11574 = W6_10885; invoke(t11574, NM(3), SITE(7439), nullptr, uint32_t(0)); })); t11569.next();) { const Value t11570 = listOf(t11569.now()); Value i_11029 = element(t11570, 0.0); const Value t11571 = listOf(element(t11570, 1.0)); Value x_11030 = element(t11571, 0.0); Value y_11031 = element(t11571, 1.0); Value w_11032 = element(t11571, 2.0); Value h4_11033 = element(t11571, 3.0); Value t11572 = element(t11571, 4.0); if (t11572.undef()) t11572 = ({ const Value t11573[] = {Value(1.0), Value(Jround((num(w_11032) / 2.1)))}; call(G.max6_857, undefined, t11573, uint32_t(2)); }); Value m3_11034 = t11572;
{
(void)({ const Value t11575 = B8_10870; ({ const Value t11576[] = {x_11030, y_11031, w_11032, h4_11033, null}; invoke(t11575, NM(227), SITE(7440), t11576, uint32_t(5)); }); });
(void)({ const Value t11577 = B8_10870; ({ const Value t11578[] = {({ const Value t11579 = global(NM(126), SITE(7441)); ({ const Value t11580[] = {made(SHAPE(9), {Value((num(m3_11034) - 1.0))}), Value(function(w723, "", 2, {x_11030, w_11032, m3_11034, y_11031, h4_11033}, 2))}; invoke(t11579, NM(127), SITE(7442), t11580, uint32_t(2)); }); }), ({ const Value t11581[] = {Value(1.0), Value((0.05 * num(get(B8_10870, NM(191), SITE(7443)))))}; call(G.max6_857, undefined, t11581, uint32_t(2)); }), Value(0.85)}; invoke(t11577, NM(205), SITE(7444), t11578, uint32_t(3)); }); });
if ((less(q2_10884, Value(0.3), 1) && less(({ const Value t11582[] = {i_11029, Value(60.0)}; call(r_10891, undefined, t11582, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_11037 = add(add(x_11030, Value(((double(i32((num(({ const Value t11583[] = {i_11029, Value(61.0)}; call(r_10891, undefined, t11583, uint32_t(2)); })) * num(m3_11034))) | i32(0.0)) * num(w_11032)) / num(m3_11034)))), Value(0.1));
(void)({ const Value t11584 = B8_10870; ({ const Value t11585[] = {s2_11037, add(y_11031, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t11586 = T4_10871; ({ const Value t11587[] = {(less(({ const Value t11588[] = {i_11029, Value(62.0)}; call(r_10891, undefined, t11588, uint32_t(2)); }), Value(0.5), 0) ? get(T4_10871, NM(833), SITE(7445)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t11586, NM(601), SITE(7446), t11587, uint32_t(1)); }); })}; invoke(t11584, NM(227), SITE(7447), t11585, uint32_t(5)); }); });
(void)({ const Value t11589 = B8_10870; ({ const Value t11590[] = {add(s2_11037, Value(0.08)), add(y_11031, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t11591 = T4_10871; ({ const Value t11592[] = {element(G14_10890, double(i32((num(({ const Value t11593[] = {i_11029, Value(63.0)}; call(r_10891, undefined, t11593, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t11591, NM(601), SITE(7448), t11592, uint32_t(1)); }); }), Value(false)}; invoke(t11589, NM(227), SITE(7449), t11590, uint32_t(6)); }); });
}
}
}
}
Value o_10897 = ({ const Value t11597 = ({ Value t11595; t11595 = ({ const Value t11596 = live3_10874; if (t11596.none()) goto L11594; get(t11596, NM(425), SITE(7450)); }); L11594: t11595; }); truthy(t11597) ? t11597 : Value(0.0); });
if (equal(kind3_10889, TX(624))) {
{
double w_11038 = (num(dw_10887) / 2.0);
for (Walk t11598(listed({Value((-1.0)), Value(1.0)})); t11598.next();) { Value s2_11039 = t11598.now();
{
Value x_11040 = ({ Value t11599 = add(dx_10886, Value((less(s2_11039, Value(0.0), 1) ? w_11038 : 0.0))); add(t11599, Value((((num(s2_11039) * num(o_10897)) * w_11038) * 0.86))); });
(void)({ const Value t11600 = B8_10870; ({ const Value t11601[] = {x_11040, Value(0.0), Value(w_11038), dh_10888, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t11600, NM(227), SITE(7451), t11601, uint32_t(7)); }); });
(void)({ const Value t11602 = B8_10870; ({ const Value t11603[] = {listed({listed({listed({add(x_11040, Value((less(s2_11039, Value(0.0), 0) ? (w_11038 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_11040, Value((less(s2_11039, Value(0.0), 0) ? (w_11038 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t11602, NM(205), SITE(7452), t11603, uint32_t(3)); }); });
}
}
(void)({ const Value t11604 = B8_10870; ({ const Value t11605[] = {Value((num(dx_10886) - 0.06)), dh_10888, add(dw_10887, Value(0.12)), Value(0.14), ({ const Value t11606 = T4_10871; ({ const Value t11607[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t11606, NM(601), SITE(7453), t11607, uint32_t(1)); }); })}; invoke(t11604, NM(227), SITE(7454), t11605, uint32_t(5)); }); });
}
} else {
if (equal(kind3_10889, TX(636))) {
{
(void)({ const Value t11608 = c2_10877; invoke(t11608, NM(54), SITE(7455), nullptr, uint32_t(0)); });
(void)({ const Value t11609 = al_10892; set(c2_10877, NM(151), t11609, SITE(7456)); t11609; });
(void)({ const Value t11610 = c2_10877; invoke(t11610, NM(132), SITE(7457), nullptr, uint32_t(0)); });
(void)({ const Value t11611 = c2_10877; ({ const Value t11612[] = {({ const Value t11613 = B8_10870; ({ const Value t11614[] = {dx_10886}; invoke(t11613, NM(76), SITE(7458), t11614, uint32_t(1)); }); }), ({ const Value t11615 = B8_10870; ({ const Value t11616[] = {dh_10888, dx_10886}; invoke(t11615, NM(198), SITE(7459), t11616, uint32_t(2)); }); }), Value((num(dw_10887) * num(get(B8_10870, NM(191), SITE(7460))))), Value((num(dh_10888) * num(get(B8_10870, NM(191), SITE(7461)))))}; invoke(t11611, NM(227), SITE(7462), t11612, uint32_t(4)); }); });
(void)({ const Value t11617 = c2_10877; invoke(t11617, NM(254), SITE(7463), nullptr, uint32_t(0)); });
(void)({ const Value t11618 = B8_10870; ({ const Value t11619[] = {dx_10886, Value(0.0), dw_10887, dh_10888, f700(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11618, NM(227), SITE(7464), t11619, uint32_t(5)); }); });
(void)({ const Value t11620 = B8_10870; ({ const Value t11621[] = {add(dx_10886, Value(0.3)), Value(0.06), Value((num(dw_10887) - 0.6)), Value((num(dh_10888) - 0.34)), f700(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11620, NM(227), SITE(7465), t11621, uint32_t(5)); }); });
(void)({ const Value t11622 = B8_10870; ({ const Value t11623[] = {add(dx_10886, Value((num(dw_10887) / 2.0))), Value(1.62), Value(0.2), ({ const Value t11624[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css11_10878, undefined, t11624, uint32_t(2)); })}; invoke(t11622, NM(207), SITE(7466), t11623, uint32_t(4)); }); });
(void)({ const Value t11625 = B8_10870; ({ const Value t11626[] = {dx_10886, Value(0.0), dw_10887, Value(0.07), f700(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11625, NM(227), SITE(7467), t11626, uint32_t(6)); }); });
(void)({ const Value t11627 = B8_10870; ({ const Value t11628[] = {dx_10886, Value((num(dh_10888) - 0.12)), dw_10887, Value(0.08), ({ const Value t11629[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css11_10878, undefined, t11629, uint32_t(2)); }), Value(false)}; invoke(t11627, NM(227), SITE(7468), t11628, uint32_t(6)); }); });
if (less(o_10897, Value(0.004), 1)) {
for (Walk t11630(({ const Value t11636 = ({ Value t11632; t11632 = ({ const Value t11634 = ({ const Value t11633 = live3_10874; if (t11633.none()) goto L11631; get(t11633, NM(839), SITE(7469)); }); if (t11634.none()) goto L11631; const Value t11635 = get(t11634, NM(840), SITE(7470)); if (t11635.none()) goto L11631; call(t11635, t11634, nullptr, uint32_t(0)); }); L11631: t11632; }); truthy(t11636) ? t11636 : Value(array()); })); t11630.next();) { Value f3_11042 = t11630.now();
(void)({ const Value t11639 = ({ const Value t11637[] = {({ Obj* t11638 = object(2); copyInto(t11638, K_10869); t11638->put(NM(838), I2_10893); Value{t11638}; })}; call(f3_11042, undefined, t11637, uint32_t(1)); }); const Value t11640 = element(t11639, Value(1.0)); call(t11640, t11639, nullptr, uint32_t(0)); });
}
}
double w_11041 = (num(dw_10887) / 2.0);
for (Walk t11641(listed({Value((-1.0)), Value(1.0)})); t11641.next();) { Value s2_11043 = t11641.now();
{
Value x_11044 = ({ Value t11643 = add(dx_10886, Value((less(s2_11043, Value(0.0), 1) ? w_11041 : 0.0))); add(t11643, Value(((num(s2_11043) * num(({ const Value t11642[] = {o_10897, Value(0.0), Value(1.0)}; call(G.ease3_864, undefined, t11642, uint32_t(3)); }))) * w_11041))); });
(void)({ const Value t11644 = B8_10870; ({ const Value t11645[] = {x_11044, Value(0.0), Value(w_11041), dh_10888, ({ const Value t11646 = T4_10871; ({ const Value t11647[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t11646, NM(601), SITE(7471), t11647, uint32_t(1)); }); })}; invoke(t11644, NM(227), SITE(7472), t11645, uint32_t(5)); }); });
(void)({ const Value t11648 = B8_10870; ({ const Value t11649[] = {x_11044, Value(1.0), Value(w_11041), Value(0.16), ({ const Value t11650[] = {({ const Value t11651 = T4_10871; ({ const Value t11652[] = {get(T4_10871, NM(833), SITE(7473))}; invoke(t11651, NM(601), SITE(7474), t11652, uint32_t(1)); }); })}; call(css11_10878, undefined, t11650, uint32_t(1)); }), Value(false)}; invoke(t11648, NM(227), SITE(7475), t11649, uint32_t(6)); }); });
(void)({ const Value t11653 = B8_10870; ({ const Value t11654[] = {listed({listed({listed({add(x_11044, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_11044, Value(w_11041))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_11044, Value(w_11041))) - 0.1)), Value((num(dh_10888) - 0.14))}), listed({add(x_11044, Value(0.1)), Value((num(dh_10888) - 0.14))}), listed({add(x_11044, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t11653, NM(205), SITE(7476), t11654, uint32_t(3)); }); });
(void)({ const Value t11655 = B8_10870; ({ const Value t11656[] = {add(x_11044, Value((w_11041 / 2.0))), Value(1.66), Value(0.21), ({ const Value t11657 = T4_10871; ({ const Value t11658[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t11657, NM(601), SITE(7477), t11658, uint32_t(1)); }); })}; invoke(t11655, NM(207), SITE(7478), t11656, uint32_t(4)); }); });
(void)({ const Value t11659 = B8_10870; ({ const Value t11660[] = {add(x_11044, Value((w_11041 / 2.0))), Value(1.66), Value(0.16), ({ const Value t11661[] = {({ const Value t11662[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_10883}; call(mixc12_10879, undefined, t11662, uint32_t(3)); }), Value(0.95)}; call(css11_10878, undefined, t11661, uint32_t(2)); })}; invoke(t11659, NM(207), SITE(7479), t11660, uint32_t(4)); }); });
}
}
(void)({ const Value t11663 = c2_10877; invoke(t11663, NM(61), SITE(7480), nullptr, uint32_t(0)); });
(void)({ const Value t11664 = B8_10870; ({ const Value t11665[] = {Value((num(dx_10886) - 0.06)), dh_10888, add(dw_10887, Value(0.12)), Value(0.1), ({ const Value t11666 = T4_10871; ({ const Value t11667[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t11666, NM(601), SITE(7481), t11667, uint32_t(1)); }); })}; invoke(t11664, NM(227), SITE(7482), t11665, uint32_t(5)); }); });
}
} else {
{
double w_11045 = (num(dw_10887) * (1.0 - (0.8 * num(({ const Value t11668[] = {o_10897, Value(0.0), Value(1.0)}; call(G.ease3_864, undefined, t11668, uint32_t(3)); }))))); Value D22_11046 = ({ const Value t11669 = get(R3_10872, NM(841), SITE(7483)); truthy(t11669) ? t11669 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_11047 = ({ const Value t11670 = T4_10871; ({ const Value t11671[] = {D22_11046}; invoke(t11670, NM(601), SITE(7484), t11671, uint32_t(1)); }); });
(void)({ const Value t11672 = B8_10870; ({ const Value t11673[] = {listed({listed({dx_10886, Value(0.0)}), listed({add(dx_10886, Value(w_11045)), Value((0.1 * num(o_10897)))}), listed({add(dx_10886, Value(w_11045)), Value((num(dh_10888) - (0.1 * num(o_10897))))}), listed({dx_10886, dh_10888})}), null}; invoke(t11672, NM(242), SITE(7485), t11673, uint32_t(2)); }); });
(void)({ const Value t11674 = B8_10870; ({ const Value t11675[] = {dx_10886, Value(0.0), Value(w_11045), Value(0.7), f3_11047}; invoke(t11674, NM(227), SITE(7486), t11675, uint32_t(5)); }); });
(void)({ const Value t11676 = B8_10870; ({ const Value t11677[] = {dx_10886, Value((num(dh_10888) - 0.16)), Value(w_11045), Value(0.16), f3_11047, Value(false)}; invoke(t11676, NM(227), SITE(7487), t11677, uint32_t(6)); }); });
(void)({ const Value t11678 = B8_10870; ({ const Value t11679[] = {dx_10886, Value(0.0), Value((w_11045 * 0.13)), dh_10888, f3_11047, Value(false)}; invoke(t11678, NM(227), SITE(7488), t11679, uint32_t(6)); }); });
(void)({ const Value t11680 = B8_10870; ({ const Value t11681[] = {add(dx_10886, Value((w_11045 * 0.87))), Value(0.0), Value((w_11045 * 0.13)), dh_10888, f3_11047, Value(false)}; invoke(t11680, NM(227), SITE(7489), t11681, uint32_t(6)); }); });
(void)({ const Value t11682 = B8_10870; ({ const Value t11683[] = {add(dx_10886, Value((w_11045 * 0.92))), Value(1.02), Value(0.05), ({ const Value t11684 = T4_10871; ({ const Value t11685[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t11684, NM(601), SITE(7490), t11685, uint32_t(1)); }); })}; invoke(t11682, NM(207), SITE(7491), t11683, uint32_t(4)); }); });
(void)({ const Value t11686 = B8_10870; ({ const Value t11687[] = {Value((num(dx_10886) - 0.07)), Value(0.0), Value(0.07), dh_10888, f3_11047, Value(false)}; invoke(t11686, NM(227), SITE(7492), t11687, uint32_t(6)); }); });
(void)({ const Value t11688 = B8_10870; ({ const Value t11689[] = {add(dx_10886, dw_10887), Value(0.0), Value(0.07), dh_10888, f3_11047, Value(false)}; invoke(t11688, NM(227), SITE(7493), t11689, uint32_t(6)); }); });
}
}
}
return undefined;
}
// glow 26865
Value w752(const Call& c) { (void)c;   const Value css11_11200 = c.fn->held_()[0]; const Value L2_11202 = c.fn->held_()[1];  Value t12066 = c[0]; if (t12066.undef()) t12066 = Value(1.0); Value al_11215 = t12066; 
return ({ const Value t12067[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_11202, NM(179), SITE(7751))))) * num(al_11215)))}; call(css11_11200, undefined, t12067, uint32_t(2)); });
}
// playground 27744
Value f817(Value K_11512, Value B8_11513, Value P14_11514, Value r_11515) { Globals& G = *now_; 
Value wood4_11516 = ({ const Value t12770[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_11514, undefined, t12770, uint32_t(1)); }); Value red_11517 = ({ const Value t12771[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_11514, undefined, t12771, uint32_t(1)); }); double a2_11518 = ({ double t12778 = std::sin((num(get(K_11512, NM(94), SITE(8221))) * 1.9)); (t12778 * num(({ const Value t12772[] = {Value((num(({ const Value t12777 = ({ const Value t12776 = ({ Value t12774; t12774 = ({ const Value t12775 = get(get(K_11512, NM(91), SITE(8222)), NM(237), SITE(8223)); if (t12775.none()) goto L12773; get(t12775, NM(867), SITE(8224)); }); L12773: t12774; }); !t12776.none() ? t12776 : get(get(K_11512, NM(91), SITE(8225)), NM(237), SITE(8226)); }); !t12777.none() ? t12777 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp_25, undefined, t12772, uint32_t(3)); }))); });
(void)({ const Value t12779 = B8_11513; ({ const Value t12780[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B8_11513, NM(191), SITE(8227)))))), Value(1.0), wood4_11516}; invoke(t12779, NM(205), SITE(8228), t12780, uint32_t(4)); }); });
for (Walk t12781(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t12781.next();) { const Value t12782 = listOf(t12781.now()); Value x_11519 = element(t12782, 0.0); Value k_11520 = element(t12782, 1.0);
{
Value X_11521 = add(x_11519, Value((1.7 * std::sin((a2_11518 * num(k_11520)))))); double Y_11522 = (2.2 - (1.7 * std::cos((a2_11518 * num(k_11520)))));
(void)({ const Value t12783 = B8_11513; ({ const Value t12784[] = {listed({listed({listed({Value((num(x_11519) - 0.14)), Value(2.2)}), listed({Value((num(X_11521) - 0.14)), Value(Y_11522)})}), listed({listed({add(x_11519, Value(0.14)), Value(2.2)}), listed({add(X_11521, Value(0.14)), Value(Y_11522)})})}), Value(1.0), Value(0.8)}; invoke(t12783, NM(205), SITE(8229), t12784, uint32_t(3)); }); });
(void)({ const Value t12785 = B8_11513; ({ const Value t12786[] = {Value((num(X_11521) - 0.22)), Value((Y_11522 - 0.04)), Value(0.44), Value(0.07), red_11517}; invoke(t12785, NM(227), SITE(8230), t12786, uint32_t(5)); }); });
}
}
(void)({ const Value t12787 = B8_11513; ({ const Value t12788[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_11516, Value(false)}; invoke(t12787, NM(227), SITE(8231), t12788, uint32_t(6)); }); });
(void)({ const Value t12789 = B8_11513; ({ const Value t12790[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_11516, Value(false)}; invoke(t12789, NM(227), SITE(8232), t12790, uint32_t(6)); }); });
(void)({ const Value t12791 = B8_11513; ({ const Value t12792[] = {({ const Value t12793 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t12794[] = {Value(function(w818, "", 1, {}, 2))}; invoke(t12793, NM(41), SITE(8233), t12794, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t12791, NM(205), SITE(8234), t12792, uint32_t(3)); }); });
(void)({ const Value t12795 = B8_11513; ({ const Value t12796[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_11517}; invoke(t12795, NM(242), SITE(8235), t12796, uint32_t(2)); }); });
(void)({ r_11515; undefined; });
return undefined;
}
// function 28116
Value w837(const Call& c) { (void)c;     Value a2_11587 = c[0]; 
return ({ const Value t13279 = a2_11587; ({ const Value t13280[] = {Value(1.0), made(SHAPE(169), {Value(1.7)})}; invoke(t13279, NM(892), SITE(8433), t13280, uint32_t(2)); }); });
}
// function 28392
static Sleeper g891(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11697 = c[0]; 
Value a2_11698 = ({ const Value t13872 = S37_11697; ({ const Value t13873[] = {({ Obj* t13874 = object(9); copyInto(t13874, ({ const Value t13875 = S37_11697; ({ const Value t13876[] = {TX(653)}; invoke(t13875, NM(877), SITE(8832), t13876, uint32_t(1)); }); })); t13874->put(NM(102), TX(970)); t13874->put(NM(103), TX(970)); t13874->put(NM(105), TX(971)); t13874->put(NM(630), Value(1.0)); t13874->put(NM(115), Value(0.0)); t13874->put(NM(112), Value(0.0)); t13874->put(NM(113), Value(0.0)); t13874->put(NM(111), Value(0.0)); Value{t13874}; }), TX(35)}; invoke(t13872, NM(888), SITE(8833), t13873, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13877 = a2_11698; ({ const Value t13878[] = {get(S37_11697, NM(0), SITE(8834)), get(S37_11697, NM(74), SITE(8835))}; invoke(t13877, NM(886), SITE(8836), t13878, uint32_t(2)); }); })});
Value k_11699 = ({ const Value t13879[] = {S37_11697, listed({TX(867), TX(925), TX(699)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_920, undefined, t13879, uint32_t(5)); });
(void)(co_await Each{({ const Value t13880 = S37_11697; ({ Arr* t13881 = array(1); spread(t13881, ({ const Value t13882 = k_11699; ({ const Value t13883[] = {Value(function(w892, "", 2, {S37_11697}, 2))}; invoke(t13882, NM(41), SITE(8837), t13883, uint32_t(1)); }); })); const Value t13881r = invoke(t13880, NM(232), SITE(8838), t13881->a, uint32_t(t13881->n)); keep(t13881); t13881r; }); })});
(void)({ const Value t13884 = k_11699; ({ const Value t13885[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13884, NM(12), SITE(8839), t13885, uint32_t(1)); }); });
(void)({ const double t13886 = 1.0; set(a2_11698, NM(85), Value(t13886), SITE(8840)); t13886; });
(void)(co_await Each{({ const Value t13887 = S37_11697; ({ const Value t13888[] = {({ const Value t13889 = a2_11698; ({ const Value t13890[] = {TX(771), Value(2.5)}; invoke(t13889, NM(890), SITE(8841), t13890, uint32_t(2)); }); }), ({ const Value t13891 = element(k_11699, 0.0); ({ const Value t13892[] = {TX(603), Value(2.5), made(SHAPE(92), {TX(46)})}; invoke(t13891, NM(890), SITE(8842), t13892, uint32_t(3)); }); }), ({ const Value t13893 = element(k_11699, 1.0); ({ const Value t13894[] = {TX(712), Value(2.5)}; invoke(t13893, NM(890), SITE(8843), t13894, uint32_t(2)); }); })}; invoke(t13887, NM(232), SITE(8844), t13888, uint32_t(3)); }); })});
(void)({ const Value t13895 = S37_11697; ({ const Value t13896[] = {TX(939), Value((-20.0)), element(k_11699, 1.0)}; invoke(t13895, NM(870), SITE(8845), t13896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13897 = S37_11697; ({ const Value t13898[] = {({ const Value t13899 = a2_11698; ({ const Value t13900[] = {TX(972), Value(3.0)}; invoke(t13899, NM(890), SITE(8846), t13900, uint32_t(2)); }); }), ({ const Value t13901 = element(k_11699, 0.0); ({ const Value t13902[] = {TX(972), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t13901, NM(890), SITE(8847), t13902, uint32_t(3)); }); }), ({ const Value t13903 = element(k_11699, 1.0); ({ const Value t13904[] = {TX(797), Value(3.0)}; invoke(t13903, NM(890), SITE(8848), t13904, uint32_t(2)); }); })}; invoke(t13897, NM(232), SITE(8849), t13898, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13905 = a2_11698; ({ const Value t13906[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(675)})}; invoke(t13905, NM(890), SITE(8850), t13906, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13907 = S37_11697; ({ Arr* t13908 = array(2); t13908->push(({ const Value t13909 = a2_11698; ({ const Value t13910[] = {Value((-1.0))}; invoke(t13909, NM(892), SITE(8851), t13910, uint32_t(1)); }); })); spread(t13908, ({ const Value t13911 = k_11699; ({ const Value t13912[] = {Value(function(w894, "", 1, {}, 2))}; invoke(t13911, NM(41), SITE(8852), t13912, uint32_t(1)); }); })); const Value t13908r = invoke(t13907, NM(232), SITE(8853), t13908->a, uint32_t(t13908->n)); keep(t13908); t13908r; }); })});
co_return undefined;
}
Value w891(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g891(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28627
static Sleeper g923(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_11766 = c.fn->held_()[0]; const Value a2_11768 = c.fn->held_()[1];  
while (less(get(t_11766, NM(603), SITE(9197)), Value(0.0), 1)) {
{
(void)({ const Value t14386 = ({ Value t14385 = get(a2_11768, NM(0), SITE(9198)); add(t14385, Value((num(get(a2_11768, NM(85), SITE(9199))) * 0.42))); }); set(t_11766, NM(0), t14386, SITE(9200)); t14386; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w923(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g923(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28709
Value w942(const Call& c) { (void)c;     Value a2_11802 = c[0]; 
return ({ const Value t14559 = a2_11802; ({ const Value t14560[] = {TX(772), Value(2.0)}; invoke(t14559, NM(890), SITE(9314), t14560, uint32_t(2)); }); });
}
// function 28761
Value w954(const Call& c) { (void)c;     Value c2_11825 = c[0]; 
return Value(({ const double t14676 = 0.0; set(c2_11825, NM(727), Value(t14676), SITE(9396)); t14676; }));
}
// function 28920
Value w977(const Call& c) { (void)c;     Value q2_11876 = c[0]; 
return Value(({ const bool t15030 = true; set(q2_11876, NM(896), Value(t15030), SITE(9650)); t15030; }));
}
// function 30924
static Sleeper g1227(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12455 = c.fn->held_()[0]; const Value o_12459 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19285 = S37_12455; ({ const Value t19286[] = {Value(9.0)}; invoke(t19285, NM(822), SITE(12476), t19286, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19287 = o_12459; ({ const Value t19288[] = {Value((num(get(S37_12455, NM(0), SITE(12477))) - 1.2)), get(S37_12455, NM(74), SITE(12478))}; invoke(t19287, NM(886), SITE(12479), t19288, uint32_t(2)); }); })});
(void)({ const double t19289 = 1.0; set(o_12459, NM(85), Value(t19289), SITE(12480)); t19289; });
(void)(co_await Each{({ const Value t19290 = o_12459; ({ const Value t19291[] = {TX(743), Value(5.0)}; invoke(t19290, NM(890), SITE(12481), t19291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19292 = o_12459; ({ const Value t19293[] = {TX(797), Value(2.0)}; invoke(t19292, NM(890), SITE(12482), t19293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19294 = o_12459; ({ const Value t19295[] = {Value((-1.0))}; invoke(t19294, NM(892), SITE(12483), t19295, uint32_t(1)); }); })});
co_return undefined;
}
Value w1227(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1227(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32997
static Sleeper g1327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12816 = c[0]; 
Value l_12817 = ({ const Value t21500[] = {S37_12816, listed({TX(925), TX(702)}), Value(3.0)}; call(G.group4_949, undefined, t21500, uint32_t(3)); }); Value m3_12818 = ({ const Value t21501 = S37_12816; ({ const Value t21502[] = {TX(867), TX(35)}; invoke(t21501, NM(888), SITE(13892), t21502, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21503 = S37_12816; ({ Arr* t21504 = array(2); t21504->push(({ const Value t21505 = m3_12818; ({ const Value t21506[] = {Value((num(get(S37_12816, NM(0), SITE(13893))) - 3.2)), get(S37_12816, NM(74), SITE(13894)), G.slow2_948}; invoke(t21505, NM(886), SITE(13895), t21506, uint32_t(3)); }); })); spread(t21504, ({ const Value t21507 = l_12817; ({ const Value t21508[] = {Value(function(w1328, "", 2, {S37_12816}, 2))}; invoke(t21507, NM(41), SITE(13896), t21508, uint32_t(1)); }); })); const Value t21504r = invoke(t21503, NM(232), SITE(13897), t21504->a, uint32_t(t21504->n)); keep(t21504); t21504r; }); })});
(void)({ const double t21509 = 1.0; set(m3_12818, NM(85), Value(t21509), SITE(13898)); t21509; });
Value far6_12819 = ({ const Value t21510 = l_12817; ({ const Value t21511[] = {Value(function(w1329, "", 2, {S37_12816}, 2))}; invoke(t21510, NM(41), SITE(13899), t21511, uint32_t(1)); }); });
for (Walk t21512(far6_12819); t21512.next();) { const Value t21513 = listOf(t21512.now()); Value a2_12825 = element(t21513, 0.0); Value x_12826 = element(t21513, 1.0);
{
(void)(co_await Each{({ const Value t21514[] = {S37_12816, a2_12825, x_12826, Value(0.5)}; call(G.bound_5355, undefined, t21514, uint32_t(4)); })});
(void)({ const double t21515 = (-1.0); set(a2_12825, NM(85), Value(t21515), SITE(13900)); t21515; });
(void)(co_await Each{({ const Value t21516 = a2_12825; ({ const Value t21517[] = {TX(772), Value(1.4)}; invoke(t21516, NM(890), SITE(13901), t21517, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21518 = m3_12818; ({ const Value t21519[] = {TX(955), Value(2.0)}; invoke(t21518, NM(890), SITE(13902), t21519, uint32_t(2)); }); })});
const Value t21522 = listOf(element(({ const Value t21520 = far6_12819; ({ const Value t21521[] = {Value(function(w1330, "", 2, {}, 2))}; invoke(t21520, NM(21), SITE(13903), t21521, uint32_t(1)); }); }), 0.0)); Value w_12820 = element(t21522, 0.0);
(void)(co_await Each{({ const Value t21523 = S37_12816; ({ const Value t21524[] = {({ const Value t21525 = w_12820; ({ const Value t21526[] = {TX(771), Value(2.4)}; invoke(t21525, NM(890), SITE(13904), t21526, uint32_t(2)); }); }), ({ const Value t21527 = m3_12818; ({ const Value t21528[] = {TX(797), Value(2.0)}; invoke(t21527, NM(890), SITE(13905), t21528, uint32_t(2)); }); })}; invoke(t21523, NM(232), SITE(13906), t21524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21529 = S37_12816; ({ Arr* t21530 = array(2); t21530->push(({ const Value t21531 = m3_12818; ({ const Value t21532[] = {Value(1.0), G.slow2_948}; invoke(t21531, NM(892), SITE(13907), t21532, uint32_t(2)); }); })); spread(t21530, ({ const Value t21533 = l_12817; ({ const Value t21534[] = {Value(function(w1331, "", 1, {}, 2))}; invoke(t21533, NM(41), SITE(13908), t21534, uint32_t(1)); }); })); const Value t21530r = invoke(t21529, NM(232), SITE(13909), t21530->a, uint32_t(t21530->n)); keep(t21530); t21530r; }); })});
co_return undefined;
}
Value w1327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies 33437
Value f1399(Value L2_13011) { 
if (truthy(({ const bool t22367 = ({ Value t22366 = get(L2_13011, NM(943), SITE(14469)); equal(t22366, get(L2_13011, NM(93), SITE(14470))); }); !t22367 ? Value(t22367) : get(L2_13011, NM(944), SITE(14471)); }))) {
return get(L2_13011, NM(944), SITE(14472));
}
(void)({ const Value t22368 = get(L2_13011, NM(93), SITE(14473)); set(L2_13011, NM(943), t22368, SITE(14474)); t22368; });
Value l_13012 = Value(array());
for (Walk t22369(({ const Value t22370 = L2_13011; invoke(t22370, NM(232), SITE(14475), nullptr, uint32_t(0)); })); t22369.next();) { Value a2_13013 = t22369.now();
{
if (truthy(({ const Value t22374 = ({ const Value t22373 = ({ const Value t22372 = ({ const Value t22371 = get(a2_13013, NM(896), SITE(14476)); truthy(t22371) ? t22371 : get(a2_13013, NM(919), SITE(14477)); }); truthy(t22372) ? t22372 : get(a2_13013, NM(404), SITE(14478)); }); truthy(t22373) ? t22373 : Value(less(get(a2_13013, NM(603), SITE(14479)), Value(0.3), 1)); }); truthy(t22374) ? t22374 : get(a2_13013, NM(945), SITE(14480)); }))) {
continue;
}
Value f3_13014 = f1387(a2_13013);
if (truthy(f3_13014)) {
(void)({ const Value t22375 = l_13012; ({ const Value t22376[] = {made(SHAPE(264), {a2_13013, element(f3_13014, 0.0), element(f3_13014, 1.0)})}; invoke(t22375, NM(5), SITE(14481), t22376, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t22380 = get(L2_13011, NM(815), SITE(14482)); !truthy(t22380) ? t22380 : Value(equal(({ Value t22378; t22378 = ({ const Value t22379 = get(L2_13011, NM(897), SITE(14483)); if (t22379.none()) goto L22377; get(t22379, NM(9), SITE(14484)); }); L22377: t22378; }), TX(17))); }))) {
(void)({ const Value t22381 = l_13012; ({ const Value t22382[] = {made(SHAPE(264), {made(SHAPE(265), {Value((({ Value t22383 = get(get(L2_13011, NM(815), SITE(14485)), NM(0), SITE(14486)); (num(t22383) - (num(get(get(L2_13011, NM(815), SITE(14487)), NM(11), SITE(14488))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t22381, NM(5), SITE(14489), t22382, uint32_t(1)); }); });
}
return ({ const Value t22384 = l_13012; set(L2_13011, NM(944), t22384, SITE(14490)); t22384; });
}
// function 38248
Value w1484(const Call& c) { (void)c;   const double x02_13763 = num(c.fn->held_()[0]); const double x12_13764 = num(c.fn->held_()[1]); const double y02_13765 = num(c.fn->held_()[2]); const double y12_13766 = num(c.fn->held_()[3]);  const Value t24133 = listOf(c[0]); Value x_13784 = element(t24133, 0.0); Value y_13785 = element(t24133, 1.0); 
return Value((((less(x_13784, Value((x02_13763 - 7.0)), 1) && less(x_13784, Value((x12_13764 + 7.0)), 0)) && less(y_13785, Value((y02_13765 - 5.0)), 1)) && less(y_13785, Value((y12_13766 + 5.0)), 0)));
}
// crease 41481
Value f1579(Value q2_14408, double al_14409, Value lit6_14290, Value ctx_14255, Value lum2_14276, double u_14281, Value base9_14283, Value topL_14286, Value footL_14287, Value fill_14275, Value d_14262) { 
if ((!truthy(q2_14408) || !truthy(lengthOf(lit6_14290, SITE(16856))))) {
return undefined;
}
(void)({ const Value t25504 = TX(1481); set(ctx_14255, NM(131), t25504, SITE(16857)); t25504; });
(void)f1560(Value(1.0), Value((al_14409 * 0.8)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25505 = ctx_14255; ({ const Value t25506[] = {q2_14408}; invoke(t25505, NM(136), SITE(16858), t25506, uint32_t(1)); }); });
(void)f1577(q2_14408, 0.9, (al_14409 * (less(lum2_14276, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_14290, ctx_14255, u_14281, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262, base9_14283);
return undefined;
}
// function 42597
Value w1627(const Call& c) { Globals& G = *now_; (void)c;   const double base9_14716 = num(c.fn->held_()[0]); const double mid6_14688 = num(c.fn->held_()[1]); const Value dip2_14687 = c.fn->held_()[2]; const Value sd_14685 = c.fn->held_()[3]; Box* e_14715 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_14675 = c.fn->held_()[5];  Value p_14718 = c[0]; 
return Value(({ Value t26860 = element(p_14718, 1.0); (num(t26860) - (({ double t26859 = (base9_14716 + ((num(element(p_14718, 3.0)) - mid6_14688) * num(dip2_14687))); (t26859 + (0.5 * num(({ const Value t26857[] = {sd_14685, Value(995.0), Value(({ double t26858 = (num(element(p_14718, 3.0)) / 14.0); (t26858 + (num(e_14715->v) * 0.3)); }))}; call(G.noise_30, undefined, t26857, uint32_t(3)); })))); }) * num(m3_14675))); }));
}
// fill 42858
Value f1653(Value col_14961, double al_14962, Value fn_14963, Value c2_14895, Value l_14928, Value css11_14896, Value tone3_14913, Value z_14892) { Globals& G = *now_; 
if ((al_14962 < 0.015)) {
return undefined;
}
(void)({ const Value t27082 = c2_14895; invoke(t27082, NM(132), SITE(17869), nullptr, uint32_t(0)); });
for (Walk t27083(l_14928); t27083.next();) { Value q2_14964 = t27083.now();
(void)({ Arr* t27084 = array(1); spread(t27084, q2_14964); const Value t27084r = call(fn_14963, undefined, t27084->a, uint32_t(t27084->n)); keep(t27084); t27084r; });
}
(void)({ const Value t27088 = ({ const Value t27085[] = {({ const Value t27086[] = {z_14892, col_14961}; call(tone3_14913, undefined, t27086, uint32_t(2)); }), ({ const Value t27087[] = {Value(al_14962)}; call(G.clamp_25, undefined, t27087, uint32_t(1)); })}; call(css11_14896, undefined, t27085, uint32_t(2)); }); set(c2_14895, NM(49), t27088, SITE(17870)); t27088; });
(void)({ const Value t27089 = c2_14895; invoke(t27089, NM(134), SITE(17871), nullptr, uint32_t(0)); });
return undefined;
}
// function 43646
Value w1674(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_15069 = c.fn->held_()[0]; const Value world_15054 = c.fn->held_()[1];  Value X_15085 = c[0]; 
return Value(({ Value t27356 = f1669(X_15085, world_15054); (num(t27356) - G.OURS_33); }));
}
// kindOf5 43875
Value f1708(Value q2_15323) { Globals& G = *now_; 
return (less(get(q2_15323, NM(480), SITE(18327)), Value(0.5), 1) ? TX(161) : (truthy(({ const Value t27691 = G.TOWN2_1182; ({ const Value t27692[] = {get(q2_15323, NM(1), SITE(18325))}; invoke(t27691, NM(10), SITE(18326), t27692, uint32_t(1)); }); })) ? TX(97) : TX(4)));
}
Value w1708(const Call& c) { (void)c;  return Value(f1708(c[0])); }
// function 43922
Value w1731(const Call& c) { (void)c;   const Value mid6_15288 = c.fn->held_()[0]; const Value Q_15262 = c.fn->held_()[1]; const Value e_15379 = c.fn->held_()[2];  Value i_15380 = c[0]; 
return Value(({ double t27749 = f1724(element(Q_15262, i_15380)); (t27749 + (num(e_15379) * Jmax(0.16, (num(get(element(Q_15262, i_15380), NM(1128), SITE(18367))) * 0.36)))); }));
}
// function 47540
Value w1828(const Call& c) { (void)c;     Value a2_16569 = c[0]; Value b_16570 = c[1]; 
return (({ Value t29664 = element(b_16570, 0.0); less(t29664, add(element(a2_16569, 0.0), Value(0.001)), 1); }) ? b_16570 : a2_16569);
}
// clod 50712
Value f1893(Box* RG_17107, Box* rt_17143, Box* ra_17141, Box* rb_17142, Value world_17095, Box* frost_17176, Box* L2_17146, Box* dry6_17177, Box* now3_17168, Box* bare6_17137, Box* carX_17120, Value rill_17167, Box* ground4_17179, Box* rock2_17180, Box* here3_17117, Box* autumn2_17136, Box* doy_17135, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
Value R3_17541 = element(RG_17107->v, (less(rt_17143->v, Value(0.5), 0) ? ra_17141->v : rb_17142->v)); Value id_17542 = (less(rt_17143->v, Value(0.5), 0) ? ra_17141->v : rb_17142->v); Value so_17543 = ({ const Value t32423[] = {get(get(world_17095, NM(62), SITE(21068)), NM(1), SITE(21069)), id_17542}; call(G.soilOf2_1134, undefined, t32423, uint32_t(2)); }); Value leaf4_17544 = f2110(({ const Value t32424 = L2_17146->v; ({ const Value t32425[] = {f2111(({ const Value t32426 = f2106(get(R3_17541, NM(1378), SITE(21070)), doy_17135); truthy(t32426) ? t32426 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17095, bare6_17137)}; invoke(t32424, NM(229), SITE(21071), t32425, uint32_t(1)); }); }), undefined, snowy7_17175, white2_17140); double warm14_17545 = (1.0 - num(bare6_17137->v));
return made(SHAPE(369), {carX_17120->v, rill_17167, ground4_17179->v, f2110(rock2_17180->v, Value(0.3), snowy7_17175, white2_17140), f2110(({ const Value t32427 = L2_17146->v; ({ const Value t32428[] = {({ const Value t32431 = so_17543; truthy(t32431) ? t32431 : (truthy(({ const Value t32430 = ({ const Value t32429 = get(R3_17541, NM(453), SITE(21073)); truthy(t32429) ? t32429 : get(R3_17541, NM(1379), SITE(21074)); }); truthy(t32430) ? t32430 : get(R3_17541, NM(1380), SITE(21075)); })) ? get(R3_17541, NM(308), SITE(21072)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t32427, NM(229), SITE(21076), t32428, uint32_t(1)); }); }), Value(0.4), snowy7_17175, white2_17140), ({ const Value t32432[] = {leaf4_17544, ground4_17179->v, Value(0.3)}; call(G.mixc_1313, undefined, t32432, uint32_t(3)); }), (truthy(({ const Value t32433 = get(R3_17541, NM(453), SITE(21077)); truthy(t32433) ? t32433 : get(R3_17541, NM(1379), SITE(21078)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_17541, NM(453), SITE(21080))) ? 0.55 : (truthy(get(R3_17541, NM(1380), SITE(21079))) ? 0.3 : 0.62))), ({ const Value t32434[] = {Value((num(({ const Value t32435 = get(here3_17117->v, NM(285), SITE(21081)); truthy(t32435) ? t32435 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t32434, uint32_t(3)); }), ((((warm14_17545 > 0.3) && less(autumn2_17136->v, Value(0.7), 0)) && !truthy(get(R3_17541, NM(1380), SITE(21083)))) ? (truthy(get(R3_17541, NM(453), SITE(21082))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// function 52557
Value w2017(const Call& c) { (void)c;   const double X_18495 = num(c.fn->held_()[0]);  Value g_18498 = c[0]; 
return Value(((equal(get(g_18498, NM(9), SITE(22637)), TX(43)) && (X_18495 > (num(get(g_18498, NM(81), SITE(22638))) - 3.0))) && less(Value(X_18495), add(get(g_18498, NM(82), SITE(22639)), Value(3.0)), 0)));
}
// edge5 53665
Value f2208(Value p2_19588, Value x_19545, Value w_19547) { Globals& G = *now_; 
return ({ const Value t37390[] = {Value((({ double t37391 = (num(p2_19588) - num(x_19545)); Jmin(t37391, (num(add(x_19545, w_19547)) - num(p2_19588))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t37390, uint32_t(3)); });
}
// X 55202
Value f2228(Value a2_19711, Value x_19686, Value m3_19688) { 
return add(x_19686, Value((num(a2_19711) * num(m3_19688))));
}
Value w2228(const Call& c) { (void)c; const Value x_19686 = c.fn->held_()[0]; const Value m3_19688 = c.fn->held_()[1]; return Value(f2228(c[0], x_19686, m3_19688)); }
// function 58271
Value w2309(const Call& c) { (void)c;     Value e_20235 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_20235) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_20235) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_20235) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_20235) * 0.785)) * 0.7)))})});
}
// function 58805
Value w2345(const Call& c) { (void)c;     Value v_20536 = c[0]; 
return Value((num(v_20536) * 0.8));
}
// function 58984
Value w2368(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20652 = c.fn->held_()[0];  Value q2_20655 = c[0]; 
return ({ const Value t39529[] = {K_20652, q2_20655}; call(G.typeOf_1662, undefined, t39529, uint32_t(2)); });
}
// function 65297
Value w2474(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21349 = c.fn->held_()[0]; const Value P14_21354 = c.fn->held_()[1]; const Value X_21350 = c.fn->held_()[2]; const Value z_21351 = c.fn->held_()[3]; const Value i_21352 = c.fn->held_()[4];   
(void)f2457(K_21349, P14_21354, 4.4, 0.9);
(void)({ const Value t41162[] = {K_21349, ({ const Value t41163 = P14_21354; ({ const Value t41164[] = {Value((-3.0))}; invoke(t41163, NM(76), SITE(26354), t41164, uint32_t(1)); }); }), ({ const Value t41165 = P14_21354; ({ const Value t41166[] = {Value(1.7)}; invoke(t41165, NM(198), SITE(26355), t41166, uint32_t(1)); }); }), Value((3.0 * num(get(P14_21354, NM(191), SITE(26356))))), G.WARM9_1825, Value((0.35 * num(get(get(K_21349, NM(190), SITE(26357)), NM(179), SITE(26358)))))}; call(G.glow_1570, undefined, t41162, uint32_t(6)); });
(void)({ const Value t41167 = K_21349; ({ const Value t41168[] = {add(X_21350, Value(5.7)), z_21351, ({ Obj* t41169 = object(4); copyInto(t41169, ({ const Value t41170 = K_21349; ({ const Value t41171[] = {i_21352}; invoke(t41170, NM(323), SITE(26359), t41171, uint32_t(1)); }); })); t41169->put(NM(84), TX(847)); t41169->put(NM(512), TX(1833)); t41169->put(NM(85), Value((-1.0))); Value{t41169}; })}; invoke(t41167, NM(96), SITE(26360), t41168, uint32_t(3)); }); });
(void)({ const Value t41172 = K_21349; ({ const Value t41173[] = {add(X_21350, Value(3.0)), z_21351, ({ Obj* t41174 = object(4); copyInto(t41174, ({ const Value t41175 = K_21349; ({ const Value t41176[] = {add(i_21352, Value(1.0))}; invoke(t41175, NM(323), SITE(26361), t41176, uint32_t(1)); }); })); t41174->put(NM(84), TX(847)); t41174->put(NM(512), TX(1833)); t41174->put(NM(85), Value(1.0)); Value{t41174}; })}; invoke(t41172, NM(96), SITE(26362), t41173, uint32_t(3)); }); });
(void)({ const Value t41177[] = {K_21349, P14_21354, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_1832, undefined, t41177, uint32_t(6)); });
return undefined;
}
// function 67221
Value w2548(const Call& c) { (void)c;   const Value z_21901 = c.fn->held_()[0]; const double X_21914 = num(c.fn->held_()[1]);  Value q2_21919 = c[0]; 
return Value((((equal(get(q2_21919, NM(9), SITE(27085)), TX(159)) && less(get(q2_21919, NM(74), SITE(27086)), Value(55.0), 1)) && ({ Value t42284 = get(q2_21919, NM(74), SITE(27087)); less(t42284, add(z_21901, Value(30.0)), 0); })) && (std::fabs((num(get(q2_21919, NM(81), SITE(27088))) - X_21914)) < 34.0)));
}
// hi 67563
Value f2551(double X_21955, Value dx_21932, Value i0_21929, Value N8_21930, Value Y_21934) { Globals& G = *now_; 
Value u_21956 = ({ const Value t42386[] = {Value(((X_21955 / num(dx_21932)) - num(i0_21929))), Value(0.0), Value((num(N8_21930) - 1.001))}; call(G.clamp_25, undefined, t42386, uint32_t(3)); }); double j_21957 = double(i32(num(u_21956)) | i32(0.0));
return ({ const Value t42387[] = {element(Y_21934, j_21957), element(Y_21934, (j_21957 + 1.0)), Value((num(u_21956) - j_21957))}; call(G.mix_26, undefined, t42387, uint32_t(3)); });
}
// function 67589
Value w2558(const Call& c) { (void)c;   const Value c2_21935 = c.fn->held_()[0];   
return ({ const Value t42411 = c2_21935; invoke(t42411, NM(134), SITE(27160), nullptr, uint32_t(0)); });
}
// sells 70216
Value f2658(double a2_22885, double b_22886, double h4_22887, Value P14_22870, bool open10_22880, Value K_22869, Value L2_22876, Value wood4_22882, double i_22873, Value mat5_22872, bool big3_22877, Value r_22871, double X_22875, double w_22878) { Globals& G = *now_; 
(void)({ const Value t44399 = P14_22870; ({ const Value t44400[] = {Value(a2_22885), Value(0.1), Value((b_22886 - a2_22885)), Value(h4_22887), (open10_22880 ? ({ const Value t44401 = K_22869; ({ const Value t44402[] = {({ const Value t44403 = K_22869; ({ const Value t44404[] = {({ const Value t44405 = L2_22876; ({ const Value t44406[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t44405, NM(229), SITE(28306), t44406, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L2_22876, NM(179), SITE(28307)))))}; invoke(t44403, NM(189), SITE(28308), t44404, uint32_t(3)); }); })}; invoke(t44401, NM(188), SITE(28309), t44402, uint32_t(1)); }); }) : wood4_22882)}; invoke(t44399, NM(204), SITE(28310), t44400, uint32_t(5)); }); });
if (open10_22880) {
{ double e_22888 = 0.0;
for (; (e_22888 < ((b_22886 - a2_22885) / 0.8)); (e_22888 = (e_22888 + 1.0))) {
{
double x_22889 = ((a2_22885 + 0.2) + (e_22888 * 0.78)); Value k_22890 = ({ const Value t44408[] = {Value(i_22873), Value(e_22888)}; call(G.hash_29, undefined, t44408, uint32_t(2)); });
if (less(k_22890, Value(0.55), 0)) {
(void)({ const Value t44409 = P14_22870; ({ const Value t44410[] = {Value(x_22889), Value((h4_22887 - 1.1)), Value(0.5), Value(1.0), ({ const Value t44411[] = {({ Value t44412 = G.FRUIT3_1968; element(t44412, Jmod(double(i32((i_22873 + e_22888)) & i32(255.0)), 5.0)); })}; call(mat5_22872, undefined, t44411, uint32_t(1)); }), Value(false)}; invoke(t44409, NM(204), SITE(28311), t44410, uint32_t(6)); }); });
} else {
(void)({ const Value t44413 = P14_22870; ({ const Value t44414[] = {Value(x_22889), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_22890)))), ({ const Value t44415[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_22872, undefined, t44415, uint32_t(1)); }), Value(false)}; invoke(t44413, NM(204), SITE(28312), t44414, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_22877) {
(void)({ const Value t44416 = P14_22870; ({ const Value t44417[] = {({ const Value t44418 = global(NM(126), SITE(28313)); ({ const Value t44419[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2659, "", 2, {Value(a2_22885), Value(b_22886), Value(h4_22887)}, 2))}; invoke(t44418, NM(127), SITE(28314), t44419, uint32_t(2)); }); }), ({ const Value t44420[] = {K_22869, Value(0.3)}; call(G.shade5_1987, undefined, t44420, uint32_t(2)); }), Value(0.6)}; invoke(t44416, NM(205), SITE(28315), t44417, uint32_t(3)); }); });
}
}
if ((open10_22880 && less(({ const Value t44421[] = {Value(11.0)}; call(r_22871, undefined, t44421, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t44422 = K_22869; ({ const Value t44423[] = {Value((X_22875 + (w_22878 * (0.25 + (0.5 * num(({ const Value t44424[] = {Value(12.0)}; call(r_22871, undefined, t44424, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t44425 = object(3); copyInto(t44425, ({ const Value t44426 = K_22869; ({ const Value t44427[] = {Value(i_22873)}; invoke(t44426, NM(323), SITE(28316), t44427, uint32_t(1)); }); })); t44425->put(NM(84), (less(({ const Value t44428[] = {Value(13.0)}; call(r_22871, undefined, t44428, uint32_t(1)); }), Value(0.5), 0) ? TX(847) : TX(48))); t44425->put(NM(85), Value((less(({ const Value t44429[] = {Value(14.0)}; call(r_22871, undefined, t44429, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t44425}; })}; invoke(t44422, NM(96), SITE(28317), t44423, uint32_t(3)); }); });
}
return undefined;
}
// ring5 71698
Value f2691(double k_23159, Value c2_23137, Value world_23143, Value cx_23150, Value a2_23151, Value zc_23153, Value b_23152, Value PX_23141, Value PY_23142, Value H5_23145) { Globals& G = *now_; 
(void)({ const Value t44970 = c2_23137; invoke(t44970, NM(132), SITE(28636), nullptr, uint32_t(0)); });
{ double e_23160 = 0.0;
for (; (e_23160 <= 72.0); (e_23160 = (e_23160 + 1.0))) {
{
double g2_23161 = ({ double t44972 = (e_23160 / 72.0); (t44972 * G.TAU38_2018); }); double q2_23162 = (k_23159 * (1.0 + (0.12 * num(({ const Value t44973[] = {get(world_23143, NM(72), SITE(28637)), Value((2514.0 + double(i32(num(cx_23150)) | i32(0.0)))), Value((((std::cos(g2_23161) * 1.6) + 7.0) + std::sin(g2_23161)))}; call(G.noise_30, undefined, t44973, uint32_t(3)); }))))); const Value t44975 = listOf(({ Value t44974 = add(cx_23150, Value(((num(a2_23151) * q2_23162) * std::cos(g2_23161)))); f2690(t44974, add(zc_23153, Value(((num(b_23152) * Jmin(1.1, q2_23162)) * std::sin(g2_23161)))), PX_23141, PY_23142, H5_23145); })); Value x_23163 = element(t44975, 0.0); Value y_23164 = element(t44975, 1.0);
(void)({ const Value t44976 = c2_23137; const Value t44977 = element(t44976, (truthy(e_23160) ? TX(87) : TX(88))); ({ const Value t44978[] = {x_23163, y_23164}; call(t44977, t44976, t44978, uint32_t(2)); }); });
}
} }
(void)({ const Value t44979 = c2_23137; invoke(t44979, NM(137), SITE(28638), nullptr, uint32_t(0)); });
return undefined;
}
// r 83632
Value f2928(double i_25273, double sd_25262) { Globals& G = *now_; 
return ({ const Value t49620[] = {Value(sd_25262), Value(80.0), Value(i_25273)}; call(G.hash_29, undefined, t49620, uint32_t(3)); });
}
// function 83863
Value w2949(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25297 = c.fn->held_()[0]; const Value thing2_25307 = c.fn->held_()[1]; const double X_25383 = num(c.fn->held_()[2]); const double z_25385 = num(c.fn->held_()[3]); const double sd_25386 = num(c.fn->held_()[4]); const Value seen2_25305 = c.fn->held_()[5]; const Value K_25295 = c.fn->held_()[6]; const Value Q_25296 = c.fn->held_()[7];   
const Value t49888 = listOf(({ const Value t49887 = get(st4_25297, NM(221), SITE(31554)); truthy(t49887) ? t49887 : listed({Value(4.0), Value(7.0)}); })); Value a2_25391 = element(t49888, 0.0); Value b_25392 = element(t49888, 1.0);
(void)({ Value t49889 = add(a2_25391, Value(Jmod(sd_25386, ((num(b_25392) - num(a2_25391)) + 1.0)))); Value t49890 = add(add(a2_25391, Value(2.0)), Value(Jmod(sd_25386, 5.0))); f2937(TX(243), Value(X_25383), Value(z_25385), t49889, t49890, Value(sd_25386), get(G.TOWER2_2374, NM(221), SITE(31555)), seen2_25305, K_25295, Q_25296); });
return undefined;
}
// function 83895
Value w2955(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_25305 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const Value thing2_25307 = c.fn->held_()[2]; const Value r_25382 = c.fn->held_()[3]; const Value busy3_25302 = c.fn->held_()[4]; const Value K_25295 = c.fn->held_()[5]; const Value i_25381 = c.fn->held_()[6]; const Value Q_25296 = c.fn->held_()[7];   
if (!f2934(Value(X_25383), Value(43.0), undefined, K_25295, Q_25296)) {
return undefined;
}
(void)f2937(TX(1669), Value(X_25383), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2440, seen2_25305, K_25295, Q_25296);
if (less(({ const Value t49921[] = {Value(21.0)}; call(r_25382, undefined, t49921, uint32_t(1)); }), busy3_25302, 0)) {
(void)f2919(K_25295, Value((X_25383 - 0.4)), Value(42.9), ({ Obj* t49922 = object(4); copyInto(t49922, f2916(Value(std::floor((num(({ const Value t49923[] = {Value(22.0)}; call(r_25382, undefined, t49923, uint32_t(1)); })) * 1000000.0))))); t49922->put(NM(84), ({ Value t49925 = listed({TX(847), TX(990), TX(991), TX(847)}); element(t49925, double(i32((num(({ const Value t49924[] = {Value(23.0)}; call(r_25382, undefined, t49924, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t49922->put(NM(85), Value(1.0)); t49922->put(NM(1), i_25381); Value{t49922}; }), MISSING);
}
if (({ Value t49927 = ({ const Value t49926[] = {Value(24.0)}; call(r_25382, undefined, t49926, uint32_t(1)); }); less(t49927, Value((num(busy3_25302) * 0.5)), 0); })) {
(void)f2919(K_25295, Value((X_25383 + 0.5)), Value(42.9), ({ Obj* t49928 = object(4); copyInto(t49928, f2916(Value(std::floor((num(({ const Value t49929[] = {Value(25.0)}; call(r_25382, undefined, t49929, uint32_t(1)); })) * 1000000.0))))); t49928->put(NM(84), TX(991)); t49928->put(NM(85), Value((-1.0))); t49928->put(NM(1), add(i_25381, Value(4.0))); Value{t49928}; }), MISSING);
}
return undefined;
}
// function 83909
Value w2961(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value v_25403 = c.fn->held_()[2]; const Value st4_25297 = c.fn->held_()[3]; const Value G14_25404 = c.fn->held_()[4]; const Value busy3_25302 = c.fn->held_()[5]; const Value k_25405 = c.fn->held_()[6];   
return ({ double t49931 = (less(v_25403, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25297, NM(1574), SITE(31569))) ? 1.0 : 0.0))); f2966(K_25295, Q_25296, t49931, v_25403, G14_25404, ((num(get(st4_25297, NM(1578), SITE(31570))) * num(busy3_25302)) * 0.8), k_25405); });
}
// r 87186
Value f3183(double q2_27014, Value sd_26945, Value n3_26918, Box* e_27006, Box* i_27005) { Globals& G = *now_; 
return ({ const Value t53643[] = {sd_26945, add(({ double t53644 = (3030.0 + (num(n3_26918) * 4.0)); add(Value(t53644), e_27006->v); }), Value((q2_27014 * 50.0))), i_27005->v}; call(G.hash_29, undefined, t53643, uint32_t(3)); });
}
// vend 89614
Value f3298(Value K_27914, Value P14_27915, Value a2_27916, Value s2_27917, double w_27918) { Globals& G = *now_; if (missing(w_27918)) w_27918 = 1.02; 
const Value t55572 = K_27914; needObject(t55572); Value L2_27919 = get(t55572, NM(190), SITE(34990)); Value f3_27920 = ({ const Value t55573[] = {K_27914}; call(G.near6_1913, undefined, t55573, uint32_t(1)); }); Value q2_27921 = ({ Value t55575 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t55575, ({ const Value t55574[] = {s2_27917, Value(5.0)}; call(G.mod2_2693, undefined, t55574, uint32_t(2)); })); }); Value n3_27922 = ({ const Value t55576[] = {K_27914}; call(G.eve3_2639, undefined, t55576, uint32_t(1)); });
if (less(n3_27922, Value(0.03), 1)) {
{
(void)({ const Value t55577[] = {K_27914, ({ const Value t55578 = P14_27915; ({ const Value t55579[] = {add(a2_27916, Value((w_27918 / 2.0)))}; invoke(t55578, NM(76), SITE(34991), t55579, uint32_t(1)); }); }), ({ const Value t55580 = P14_27915; ({ const Value t55581[] = {Value(1.1)}; invoke(t55580, NM(198), SITE(34992), t55581, uint32_t(1)); }); }), Value((2.2 * num(get(P14_27915, NM(191), SITE(34993))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_27922)))}; call(G.glow2_1917, undefined, t55577, uint32_t(6)); });
}
}
(void)({ const Value t55582 = P14_27915; ({ const Value t55583[] = {a2_27916, Value(0.06), Value(w_27918), Value(1.78), ({ const Value t55584[] = {q2_27921}; call(f3_27920, undefined, t55584, uint32_t(1)); })}; invoke(t55582, NM(204), SITE(34994), t55583, uint32_t(5)); }); });
(void)({ const Value t55585 = P14_27915; ({ const Value t55586[] = {add(a2_27916, Value(0.07)), Value(0.84), Value((w_27918 - 0.14)), Value(0.9), ({ const Value t55587 = K_27914; ({ const Value t55588[] = {({ const Value t55589 = K_27914; ({ const Value t55590[] = {({ const Value t55591 = L2_27919; ({ const Value t55592[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t55591, NM(229), SITE(34995), t55592, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_27922}; invoke(t55589, NM(189), SITE(34996), t55590, uint32_t(3)); }); })}; invoke(t55587, NM(188), SITE(34997), t55588, uint32_t(1)); }); })}; invoke(t55585, NM(204), SITE(34998), t55586, uint32_t(5)); }); });
if (less(get(P14_27915, NM(191), SITE(34999)), Value(5.0), 1)) {
{
{ double j_27923 = 0.0;
for (; (j_27923 < 3.0); (j_27923 = (j_27923 + 1.0))) {
{ double e_27924 = 0.0;
for (; (e_27924 < 7.0); (e_27924 = (e_27924 + 1.0))) {
(void)({ const Value t55595 = P14_27915; ({ const Value t55596[] = {({ Value t55597 = add(a2_27916, Value(0.1)); add(t55597, Value(((e_27924 * (w_27918 - 0.2)) / 7.0))); }), Value((0.9 + (j_27923 * 0.28))), Value((((w_27918 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t55598[] = {({ Value t55600 = G.BAND_2626; element(t55600, Jmod(double(i32(num(add(Value(({ double t55599 = (e_27924 * 3.0); (t55599 + (j_27923 * 5.0)); })), s2_27917))) & i32(255.0)), 9.0)); })}; call(f3_27920, undefined, t55598, uint32_t(1)); }), Value(false)}; invoke(t55595, NM(204), SITE(35000), t55596, uint32_t(6)); }); });
} }
} }
(void)({ const Value t55601 = P14_27915; ({ const Value t55602[] = {listed({listed({listed({add(a2_27916, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_27916, Value(w_27918))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_27916, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_27916, Value(w_27918))) - 0.07)), Value(1.44)})})}), ({ const Value t55603 = K_27914; ({ const Value t55604[] = {G.BLACK19_2622, Value(0.3)}; invoke(t55603, NM(188), SITE(35001), t55604, uint32_t(2)); }); }), Value(0.6)}; invoke(t55601, NM(205), SITE(35002), t55602, uint32_t(3)); }); });
(void)({ const Value t55605 = P14_27915; ({ const Value t55606[] = {add(a2_27916, Value(0.14)), Value(0.2), Value((w_27918 * 0.56)), Value(0.24), ({ const Value t55607[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_27920, undefined, t55607, uint32_t(1)); }), Value(false)}; invoke(t55605, NM(204), SITE(35003), t55606, uint32_t(6)); }); });
(void)({ const Value t55608 = P14_27915; ({ const Value t55609[] = {add(a2_27916, Value((w_27918 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t55610[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_27920, undefined, t55610, uint32_t(1)); }), Value(false)}; invoke(t55608, NM(204), SITE(35004), t55609, uint32_t(6)); }); });
}
}
return undefined;
}
// strip4 89948
Value f3344(Value za_28186, Value ha_28187, Value zb_28188, Value hb_28189, Value col_28190, Value c2_28140, Value l_28168, Value PX_28145, Value PY_28146, Value world_28144) { 
(void)({ const Value t56322 = c2_28140; invoke(t56322, NM(132), SITE(35280), nullptr, uint32_t(0)); });
(void)({ const Value t56323 = l_28168; ({ const Value t56324[] = {Value(function(w3345, "", 2, {c2_28140, PX_28145, za_28186, ha_28187, PY_28146, world_28144}, 2))}; invoke(t56323, NM(12), SITE(35281), t56324, uint32_t(1)); }); });
{ double i_28193 = (num(lengthOf(l_28168, SITE(35282))) - 1.0);
for (; (i_28193 >= 0.0); (i_28193 = (i_28193 - 1.0))) {
(void)({ const Value t56326 = c2_28140; ({ const Value t56327[] = {({ const Value t56328[] = {element(l_28168, i_28193), ({ const Value t56329[] = {element(l_28168, i_28193)}; call(zb_28188, undefined, t56329, uint32_t(1)); })}; call(PX_28145, undefined, t56328, uint32_t(2)); }), ({ Value t56332 = element(l_28168, i_28193); Value t56333 = ({ const Value t56330[] = {element(l_28168, i_28193)}; call(zb_28188, undefined, t56330, uint32_t(1)); }); f3341(t56332, t56333, ({ const Value t56331[] = {element(l_28168, i_28193)}; call(hb_28189, undefined, t56331, uint32_t(1)); }), PY_28146, world_28144); })}; invoke(t56326, NM(138), SITE(35283), t56327, uint32_t(2)); }); });
} }
(void)({ const Value t56334 = c2_28140; invoke(t56334, NM(137), SITE(35284), nullptr, uint32_t(0)); });
(void)({ const Value t56335 = col_28190; set(c2_28140, NM(49), t56335, SITE(35285)); t56335; });
(void)({ const Value t56336 = c2_28140; invoke(t56336, NM(134), SITE(35286), nullptr, uint32_t(0)); });
return undefined;
}
// plazaCell 90149
Value f3359(Value K_28313, Value P14_28314, Value r_28315, Value i_28316, Value G14_28317, Value X_28318, Value l_28319) { Globals& G = *now_; 
double n3_28320 = ((std::fabs(num(i_28316)) * 4.0) + 11.0); Value f3_28321 = ({ const Value t56623[] = {K_28313}; call(G.near6_1913, undefined, t56623, uint32_t(1)); }); Value u_28322 = ({ const Value t56624[] = {Value(1.0)}; call(r_28315, undefined, t56624, uint32_t(1)); });
if (less(u_28322, Value(0.56), 0)) {
{
(void)({ const Value t56625[] = {K_28313, P14_28314, Value(0.4), Value(({ double t56627 = (num(G14_28317) - 3.0); (t56627 - (6.0 * num(({ const Value t56626[] = {Value(2.0)}; call(r_28315, undefined, t56626, uint32_t(1)); })))); })), Value(n3_28320), X_28318, Value((6.0 + double(i32((num(({ const Value t56628[] = {Value(3.0)}; call(r_28315, undefined, t56628, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56625, uint32_t(7)); });
return undefined;
}
}
if (less(u_28322, Value(0.72), 0)) {
{
(void)({ const Value t56629[] = {K_28313, X_28318, G14_28317, Value(function(w3360, "", 0, {K_28313, P14_28314, G14_28317, Value(n3_28320), X_28318, r_28315}, 2)), Value(function(w3361, "", 0, {K_28313, P14_28314, G14_28317, Value(n3_28320), X_28318, r_28315}, 2))}; call(G.pair_2720, undefined, t56629, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t56630 = P14_28314; ({ const Value t56631[] = {Value(0.0), Value(0.0), G14_28317, Value(0.35), ({ const Value t56632[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_28321, undefined, t56632, uint32_t(1)); })}; invoke(t56630, NM(204), SITE(35423), t56631, uint32_t(5)); }); });
{ double e_28323 = 0.0;
for (; (e_28323 < 4.0); (e_28323 = (e_28323 + 1.0))) {
(void)({ const Value t56634[] = {K_28313, P14_28314, Value((3.0 + ((e_28323 * num(G14_28317)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t56635[] = {Value(n3_28320), Value(e_28323)}; call(G.hash_29, undefined, t56635, uint32_t(2)); }))))), (truthy(double(i32(e_28323) & i32(1.0))) ? TX(2117) : TX(2118)), ({ const Value t56636[] = {Value((n3_28320 + e_28323)), Value(6.0)}; call(G.mod2_2693, undefined, t56636, uint32_t(2)); })}; call(G.grow2_2680, undefined, t56634, uint32_t(6)); });
} }
if (less(u_28322, Value(0.86), 0)) {
{
(void)({ const Value t56637 = P14_28314; ({ const Value t56638[] = {listed({listed({Value((num(G14_28317) * 0.4)), Value(0.35)}), listed({Value((num(G14_28317) * 0.44)), Value(4.8)}), listed({Value((num(G14_28317) * 0.5)), Value(5.4)}), listed({Value((num(G14_28317) * 0.53)), Value(3.0)}), listed({Value((num(G14_28317) * 0.6)), Value(4.0)}), listed({Value((num(G14_28317) * 0.56)), Value(0.35)})}), ({ const Value t56639[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_28321, undefined, t56639, uint32_t(1)); })}; invoke(t56637, NM(203), SITE(35424), t56638, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t56640 = P14_28314; ({ const Value t56641[] = {Value((num(G14_28317) * 0.3)), Value(0.35), Value((num(G14_28317) * 0.4)), Value(0.5), ({ const Value t56642[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_28321, undefined, t56642, uint32_t(1)); })}; invoke(t56640, NM(204), SITE(35425), t56641, uint32_t(5)); }); });
{ double e_28324 = 0.0;
for (; (e_28324 < 7.0); (e_28324 = (e_28324 + 1.0))) {
{
double x_28325 = (num(G14_28317) * (0.33 + (0.055 * e_28324))); double k_28326 = (1.4 + (1.1 * Jpow(std::sin(({ double t56644 = (num(get(K_28313, NM(94), SITE(35426))) * 0.7); (t56644 + (e_28324 * 0.9)); })), 2.0)));
(void)({ const Value t56645 = P14_28314; ({ const Value t56646[] = {listed({listed({listed({Value(x_28325), Value(0.8)}), listed({Value(x_28325), Value((0.8 + k_28326))})})}), ({ const Value t56647 = K_28313; ({ const Value t56648[] = {({ const Value t56649 = K_28313; ({ const Value t56650[] = {get(get(K_28313, NM(190), SITE(35427)), NM(238), SITE(35428)), G.WHITE23_2619, Value(0.6)}; invoke(t56649, NM(189), SITE(35429), t56650, uint32_t(3)); }); }), Value(0.7)}; invoke(t56647, NM(188), SITE(35430), t56648, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_28314, NM(191), SITE(35431))))))}; invoke(t56645, NM(205), SITE(35432), t56646, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3359(const Call& c) { (void)c;  return Value(f3359(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// machiya 90527
Value f3395(Value K_28550, Value P14_28551, double a2_28552, double w_28553, double s2_28554, Value X_28555, Value o_28556) { Globals& G = *now_; if (missing(o_28556)) o_28556 = Value(object()); 
Value f3_28557 = ({ const Value t57206[] = {K_28550}; call(G.near6_1913, undefined, t57206, uint32_t(1)); }); Value wood4_28559 = ({ const Value t57207[] = {({ Value t57208 = G.WOOD2_2732; element(t57208, double(i32((num(f3396(1.0, s2_28554)) * 3.0)) | i32(0.0))); })}; call(f3_28557, undefined, t57207, uint32_t(1)); }); Value tile_28560 = ({ const Value t57209[] = {({ Value t57210 = G.TILE5_2731; element(t57210, double(i32((num(f3396(2.0, s2_28554)) * 3.0)) | i32(0.0))); })}; call(f3_28557, undefined, t57209, uint32_t(1)); }); double y12_28561 = 2.85; double y2_28562 = (5.1 + (0.5 * num(f3396(3.0, s2_28554)))); Value t_28563 = ({ const Value t57211[] = {K_28550}; call(G.hourOf_2628, undefined, t57211, uint32_t(1)); }); bool open10_28564 = (less(t_28563, Value(8.0), 1) && less(t_28563, Value(21.5), 0)); Value wall4_28565 = ({ const Value t57212[] = {({ Value t57213 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t57213, double(i32((num(f3396(4.0, s2_28554)) * 4.0)) | i32(0.0))); })}; call(f3_28557, undefined, t57212, uint32_t(1)); });
(void)({ const Value t57214 = P14_28551; ({ const Value t57215[] = {Value((a2_28552 + 0.06)), Value(0.0), Value((w_28553 - 0.12)), Value(y2_28562), wall4_28565}; invoke(t57214, NM(204), SITE(35788), t57215, uint32_t(5)); }); });
(void)({ const Value t57216 = P14_28551; ({ const Value t57217[] = {Value((a2_28552 + 0.06)), Value(0.0), Value((w_28553 - 0.12)), Value(y12_28561), wood4_28559}; invoke(t57216, NM(204), SITE(35789), t57217, uint32_t(5)); }); });
double d_28566 = (a2_28552 + (w_28553 * (less(f3396(5.0, s2_28554), Value(0.5), 0) ? 0.1 : 0.66))); double l0_28567 = (less(f3396(5.0, s2_28554), Value(0.5), 0) ? (a2_28552 + (w_28553 * 0.38)) : (a2_28552 + 0.3));
(void)({ const Value t57218[] = {K_28550, P14_28551, Value(l0_28567), Value(0.55), Value((w_28553 * 0.52)), Value(1.75), wood4_28559, Value(s2_28554)}; call(G.lattice2_2736, undefined, t57218, uint32_t(8)); });
(void)({ const Value t57219 = P14_28551; ({ const Value t57220[] = {Value(d_28566), Value(0.0), Value((w_28553 * 0.24)), Value(2.1), ({ const Value t57221 = K_28550; ({ const Value t57222[] = {({ const Value t57223 = K_28550; ({ const Value t57224[] = {({ const Value t57225 = get(K_28550, NM(190), SITE(35790)); ({ const Value t57226[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t57225, NM(229), SITE(35791), t57226, uint32_t(1)); }); }), G.WARM21_2620, Value(((open10_28564 ? 0.8 : 0.1) * num(({ const Value t57227[] = {K_28550}; call(G.eve3_2639, undefined, t57227, uint32_t(1)); }))))}; invoke(t57223, NM(189), SITE(35792), t57224, uint32_t(3)); }); })}; invoke(t57221, NM(188), SITE(35793), t57222, uint32_t(1)); }); })}; invoke(t57219, NM(204), SITE(35794), t57220, uint32_t(5)); }); });
if ((open10_28564 && less(f3396(6.0, s2_28554), Value(0.8), 0))) {
(void)({ const Value t57228[] = {K_28550, P14_28551, Value((d_28566 - 0.1)), Value(2.25), Value(((w_28553 * 0.24) + 0.2)), Value(0.9), ({ Value t57229 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t57229, double(i32((num(f3396(7.0, s2_28554)) * 4.0)) | i32(0.0))); }), (less(f3396(8.0, s2_28554), Value(0.6), 0) ? ({ const Value t57230[] = {listed({TX(2128), TX(2129), TX(2130), TX(2131), TX(2132)}), Value((num(f3396(8.0, s2_28554)) / 0.6))}; call(G.pickOf2_2694, undefined, t57230, uint32_t(2)); }) : null)}; call(G.noren_2653, undefined, t57228, uint32_t(8)); });
}
(void)({ const Value t57231 = P14_28551; ({ const Value t57232[] = {listed({listed({Value((a2_28552 - 0.25)), Value((y12_28561 - 0.05))}), listed({Value((a2_28552 + 0.1)), Value((y12_28561 + 0.7))}), listed({Value(((a2_28552 + w_28553) - 0.1)), Value((y12_28561 + 0.7))}), listed({Value(((a2_28552 + w_28553) + 0.25)), Value((y12_28561 - 0.05))})}), tile_28560}; invoke(t57231, NM(203), SITE(35795), t57232, uint32_t(2)); }); });
if (less(get(P14_28551, NM(191), SITE(35796)), Value(4.0), 1)) {
{
Value l_28570 = Value(array());
{ double e_28571 = 0.3;
for (; (e_28571 < w_28553); (void)(e_28571 = (e_28571 + 0.42))) {
(void)({ const Value t57234 = l_28570; ({ const Value t57235[] = {listed({listed({Value((a2_28552 + e_28571)), Value(y12_28561)}), listed({Value((a2_28552 + e_28571)), Value((y12_28561 + 0.66))})})}; invoke(t57234, NM(5), SITE(35797), t57235, uint32_t(1)); }); });
} }
(void)({ const Value t57236 = P14_28551; ({ const Value t57237[] = {l_28570, ({ const Value t57238[] = {K_28550, Value(0.14)}; call(G.shade7_2647, undefined, t57238, uint32_t(2)); }), Value(0.7)}; invoke(t57236, NM(205), SITE(35798), t57237, uint32_t(3)); }); });
}
}
Value u_28568 = f3396(9.0, s2_28554);
if (less(u_28568, Value(0.5), 0)) {
(void)({ const Value t57239[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 * 0.16))), Value((y12_28561 + 1.05)), Value((w_28553 * 0.68)), Value(0.7), ({ const Value t57240[] = {G.PLASTER3_2733}; call(f3_28557, undefined, t57240, uint32_t(1)); }), Value((s2_28554 + 9.0)), Value(0.3)}; call(G.lattice2_2736, undefined, t57239, uint32_t(9)); });
} else {
{
(void)({ const Value t57241[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 * 0.14))), Value((y12_28561 + 0.95)), Value((w_28553 * 0.72)), Value(1.05), Value(6.0), Value((s2_28554 + 9.0)), wood4_28559}; call(G.shoji_2735, undefined, t57241, uint32_t(9)); });
(void)({ const Value t57242 = P14_28551; ({ const Value t57243[] = {({ Arr* t57244 = array(2); t57244->push(listed({listed({Value((a2_28552 + (w_28553 * 0.1))), Value((y12_28561 + 1.15))}), listed({Value((a2_28552 + (w_28553 * 0.9))), Value((y12_28561 + 1.15))})})); spread(t57244, ({ const Value t57245 = global(NM(126), SITE(35799)); ({ const Value t57246[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3397, "", 2, {Value(a2_28552), Value(w_28553), Value(y12_28561)}, 2))}; invoke(t57245, NM(127), SITE(35800), t57246, uint32_t(2)); }); })); Value{t57244}; }), wood4_28559, Value(1.0)}; invoke(t57242, NM(205), SITE(35801), t57243, uint32_t(3)); }); });
}
}
(void)({ const Value t57247[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 / 2.0))), Value((w_28553 - 0.1)), Value(y2_28562), Value(1.9), tile_28560, made(SHAPE(529), {TX(140), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2648, undefined, t57247, uint32_t(8)); });
if (less(f3396(10.0, s2_28554), Value(0.55), 0)) {
(void)({ const Value t57248 = P14_28551; ({ const Value t57249[] = {listed({listed({Value((a2_28552 + 0.3)), Value(0.0)}), listed({Value((a2_28552 + 0.36)), Value(0.9), Value((a2_28552 + 0.75)), Value(1.05)}), listed({Value((l0_28567 + (w_28553 * 0.5))), Value(1.05)}), listed({Value(((l0_28567 + (w_28553 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t57250[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_28557, undefined, t57250, uint32_t(1)); })}; invoke(t57248, NM(456), SITE(35802), t57249, uint32_t(2)); }); });
}
if ((less(f3396(10.0, s2_28554), Value(0.55), 0) && less(get(P14_28551, NM(191), SITE(35803)), Value(5.0), 1))) {
(void)({ const Value t57251 = P14_28551; ({ const Value t57252[] = {({ const Value t57253 = global(NM(126), SITE(35804)); ({ const Value t57254[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w3398, "", 2, {Value(a2_28552), Value(w_28553)}, 2))}; invoke(t57253, NM(127), SITE(35805), t57254, uint32_t(2)); }); }), ({ const Value t57255[] = {K_28550, Value(0.2)}; call(G.shade7_2647, undefined, t57255, uint32_t(2)); }), Value(0.8)}; invoke(t57251, NM(205), SITE(35806), t57252, uint32_t(3)); }); });
}
if (less(f3396(11.0, s2_28554), Value(0.6), 0)) {
(void)({ const Value t57256[] = {K_28550, P14_28551, Value(((d_28566 + (w_28553 * 0.12)) + (less(f3396(5.0, s2_28554), Value(0.5), 0) ? (w_28553 * 0.2) : ((-w_28553) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t57257[] = {listed({TX(2128), TX(2098), TX(2133), TX(26)}), f3396(12.0, s2_28554)}; call(G.pickOf2_2694, undefined, t57257, uint32_t(2)); }), (less(f3396(12.0, s2_28554), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3396(12.0, s2_28554), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2652, undefined, t57256, uint32_t(9)); });
}
if ((open10_28564 && less(f3396(13.0, s2_28554), Value(0.55), 0))) {
(void)({ const Value t57258[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 * (less(f3396(5.0, s2_28554), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_28561 + 0.82)), Value((w_28553 * 0.22)), Value(1.1), ({ const Value t57259[] = {get(G.WORD_2636, NM(359), SITE(35807)), Value(s2_28554)}; call(G.turnOf_2691, undefined, t57259, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(510), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate2_2645, undefined, t57258, uint32_t(9)); });
}
if ((!equal(get(o_28556, NM(217), SITE(35808)), Value(false)) && less(({ const Value t57260[] = {K_28550}; call(G.eve3_2639, undefined, t57260, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t57261[] = {K_28550, ({ const Value t57262 = P14_28551; ({ const Value t57263[] = {Value((d_28566 + (w_28553 * 0.12)))}; invoke(t57262, NM(76), SITE(35809), t57263, uint32_t(1)); }); }), ({ const Value t57264 = P14_28551; ({ const Value t57265[] = {Value(1.2)}; invoke(t57264, NM(198), SITE(35810), t57265, uint32_t(1)); }); }), Value((3.0 * num(get(P14_28551, NM(191), SITE(35811))))), G.WARM21_2620, Value(((0.4 * num(({ const Value t57266[] = {K_28550}; call(G.eve3_2639, undefined, t57266, uint32_t(1)); }))) * (open10_28564 ? 1.0 : 0.2)))}; call(G.glow2_1917, undefined, t57261, uint32_t(6)); });
}
return undefined;
}
// lanterngate 90945
Value f3423(Value K_28777, Value i_28778, Value T4_28779) { Globals& G = *now_; 
Value P14_28780 = ({ const Value t57960[] = {K_28777, T4_28779}; call(G.at6_2743, undefined, t57960, uint32_t(2)); }); Value s2_28781 = get(i_28778, NM(72), SITE(36083));
(void)f3390(K_28777, P14_28780, 0.0, 11.6, made(SHAPE(535), {Value(1.0), TX(2167), TX(2168), s2_28781}));
for (Walk t57961(listed({Value((-1.0)), Value(1.0)})); t57961.next();) { Value d_28783 = t57961.now();
{
(void)({ const Value t57962[] = {K_28777, P14_28780, Value((num(d_28783) * 9.0)), Value(2.4)}; call(G.lantern_2737, undefined, t57962, uint32_t(4)); });
}
}
Value t_28782 = ({ const Value t57963[] = {K_28777}; call(G.hourOf_2628, undefined, t57963, uint32_t(1)); });
if ((less(t_28782, Value(6.0), 1) && less(t_28782, Value(22.0), 0))) {
{
{ double e_28784 = 0.0;
for (; (e_28784 < 5.0); (e_28784 = (e_28784 + 1.0))) {
(void)({ const Value t57965[] = {K_28777, get(i_28778, NM(81), SITE(36084)), Value(({ double t57966 = (num(get(i_28778, NM(74), SITE(36085))) - 0.7); (t57966 - (0.2 * Jmod(e_28784, 3.0))); })), Value(({ double t57967 = (num(s2_28781) * 5.0); (t57967 + e_28784); })), Value(24.0), Value((0.7 + (0.1 * e_28784))), ((Jmod(e_28784, 3.0) == 0.0) ? made(SHAPE(534), {TX(2169)}) : Value(object()))}; call(G.goes_2747, undefined, t57965, uint32_t(7)); });
} }
(void)({ const Value t57968[] = {K_28777, add(get(i_28778, NM(81), SITE(36086)), Value(7.0)), Value((num(get(i_28778, NM(74), SITE(36087))) - 0.7)), Value(2.0), s2_28781, Value(5.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t57968, uint32_t(7)); });
}
}
return undefined;
}
Value w3423(const Call& c) { (void)c;  return Value(f3423(c[0], c[1], c[2])); }
// frost 95501
Value f3521(Value c2_29566, Value sc_29538) { 
return ({ const Value t59878 = sc_29538; ({ const Value t59879[] = {c2_29566, Value(0.9)}; invoke(t59878, NM(245), SITE(37040), t59879, uint32_t(2)); }); });
}
// go4 98053
Value f3591(Value s2_30073) { 
if (truthy(get(s2_30073, NM(1647), SITE(38009)))) {
return get(s2_30073, NM(1647), SITE(38010));
}
Value u_30074 = get(s2_30073, NM(1108), SITE(38011)); Value d_30075 = (truthy(u_30074) ? (equal(get(u_30074, NM(1640), SITE(38013)), TX(2241)) ? f3591(u_30074) : get(u_30074, NM(169), SITE(38012))) : Value(0.0));
(void)({ const Value t61006 = ({ const Value t61005 = d_30075; truthy(t61005) ? t61005 : Value(1e-9); }); set(s2_30073, NM(1647), t61006, SITE(38014)); t61006; });
(void)({ const Value t61007 = s2_30073; const Value t61009 = get(t61007, NM(169), SITE(38015)); const Value t61010 = add(t61009, d_30075); set(t61007, NM(169), t61010, SITE(38016)); t61010; });
return get(s2_30073, NM(1647), SITE(38017));
}
// drawn 98434
double f3673(Value p_30455, Value q2_30456, double near24_30430, double near11_30429) { Globals& G = *now_; 
double n3_30457 = (truthy(({ const Value t61606 = get(p_30455, NM(191), SITE(38475)); !truthy(t61606) ? t61606 : get(q2_30456, NM(191), SITE(38476)); })) ? near24_30430 : near11_30429);
if (less(({ const Value t61607[] = {get(p_30455, NM(0), SITE(38477)), get(q2_30456, NM(0), SITE(38478))}; call(G.apartX_3009, undefined, t61607, uint32_t(2)); }), Value(n3_30457), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t61608 = get(p_30455, NM(81), SITE(38479)); !truthy(t61608) ? t61608 : Value(!truthy(get(q2_30456, NM(81), SITE(38480)))); }))) {
(void)({ const Value t61609 = listed({q2_30456, p_30455}); const Value t61610 = listOf(t61609); p_30455 = element(t61610, 0.0); q2_30456 = element(t61610, 1.0); t61609; });
}
double g_30458 = 1000000000.0;
for (Walk t61611(f3670(p_30455)); t61611.next();) { Value l_30459 = t61611.now();
if (truthy(get(q2_30456, NM(191), SITE(38481)))) {
{
for (Walk t61612(get(get(q2_30456, NM(191), SITE(38482)), NM(156), SITE(38483))); t61612.next();) { Value e_30460 = t61612.now();
(void)(g_30458 = ({ double t61614 = g_30458; Jmin(t61614, num(({ const Value t61613[] = {l_30459, e_30460}; call(G.apartX_3009, undefined, t61613, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t61615(listed({get(get(q2_30456, NM(81), SITE(38484)), NM(571), SITE(38485)), ({ Value t61617; t61617 = ({ const Value t61618 = get(get(q2_30456, NM(81), SITE(38486)), NM(209), SITE(38487)); if (t61618.none()) goto L61616; get(t61618, NM(571), SITE(38488)); }); L61616: t61617; }), ({ Value t61620; t61620 = ({ const Value t61621 = get(get(q2_30456, NM(81), SITE(38489)), NM(1175), SITE(38490)); if (t61621.none()) goto L61619; get(t61621, NM(571), SITE(38491)); }); L61619: t61620; })})); t61615.next();) { Value e_30461 = t61615.now();
if (truthy(e_30461)) {
(void)(g_30458 = ({ double t61623 = g_30458; Jmin(t61623, num(({ const Value t61622[] = {e_30461, l_30459}; call(G.beside3_3008, undefined, t61622, uint32_t(2)); }))); }));
}
}
}
}
return ((g_30458 > n3_30457) ? 9000000000.0 : g_30458);
}
// function 99368
Value w3762(const Call& c) { Globals& G = *now_; (void)c;   const double j_31059 = num(c.fn->held_()[0]); const double m3_31060 = num(c.fn->held_()[1]);  Value e_31064 = c[0]; 
return Value(double(i32(num(({ Value t62481 = element(element(G.HEAT_3069, j_31059), e_31064); add(t62481, Value((({ Value t62480 = element(element(G.HEAT_3069, (j_31059 + 1.0)), e_31064); (num(t62480) - num(element(element(G.HEAT_3069, j_31059), e_31064))); }) * m3_31060))); }))) | i32(0.0)));
}
// outline 101995
Value f3874(Value side7_31690, double high4_31691, Value c2_31692, double S37_31693, double kS_31694, double y02_31695, Value pipe6_31696) { Globals& G = *now_; 
double k_31697 = Jmin(2.0, (1400.0 / num(get(side7_31690, NM(11), SITE(39626))))); double W6_31698 = (std::ceil((num(get(side7_31690, NM(11), SITE(39627))) * k_31697)) + 8.0); double H5_31699 = (truthy(get(side7_31690, NM(1115), SITE(39628))) ? (std::ceil(((high4_31691 + 60.0) * k_31697)) + 4.0) : (std::floor(((y02_31695 / kS_31694) * k_31697)) + 2.0)); Value d_31700 = ({ const Value t63393[] = {Value((W6_31698 * H5_31699))}; construct(global(NM(1144), SITE(39629)), t63393, uint32_t(1)); });
Value a4_31701 = undefined;
if (truthy(get(side7_31690, NM(1115), SITE(39630)))) {
{
Value q2_31704 = ({ const Value t63394[] = {Value(W6_31698), Value(H5_31699)}; call(G.sheet5_3152, undefined, t63394, uint32_t(2)); });
(void)({ const Value t63395 = q2_31704; ({ const Value t63396[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H5_31699 - 2.0))}; invoke(t63395, NM(1008), SITE(39631), t63396, uint32_t(6)); }); });
(void)({ const Value t63397 = side7_31690; ({ const Value t63398[] = {q2_31704, Value(k_31697)}; invoke(t63397, NM(271), SITE(39632), t63398, uint32_t(2)); }); });
(void)(a4_31701 = get(({ const Value t63399 = q2_31704; ({ const Value t63400[] = {Value(0.0), Value(0.0), Value(W6_31698), Value(H5_31699)}; invoke(t63399, NM(1009), SITE(39633), t63400, uint32_t(4)); }); }), NM(594), SITE(39634)));
{ double i_31705 = 0.0;
for (; ({ double t63402 = i_31705; less(Value(t63402), lengthOf(d_31700, SITE(39635)), 0); }); (i_31705 = (i_31705 + 1.0))) {
(void)({ double t63405 = i_31705; ({ const Value t63404 = ({ Value t63403 = a4_31701; element(t63403, ((i_31705 * 4.0) + 3.0)); }); put(d_31700, Value(t63405), t63404); t63404; }); });
} }
}
} else {
{
(void)(a4_31701 = get(({ const Value t63406 = c2_31692; ({ const Value t63407[] = {Value(0.0), Value(0.0), Value(S37_31693), Value((std::ceil(y02_31695) + 1.0))}; invoke(t63406, NM(1009), SITE(39636), t63407, uint32_t(4)); }); }), NM(594), SITE(39637)));
Value xs_31706 = ({ const Value t63408 = global(NM(126), SITE(39638)); ({ const Value t63409[] = {made(SHAPE(9), {Value(W6_31698)}), Value(function(w3875, "", 2, {Value(k_31697), Value(kS_31694), Value(S37_31693)}, 2))}; invoke(t63408, NM(127), SITE(39639), t63409, uint32_t(2)); }); });
{ double y_31709 = 0.0;
for (; (y_31709 < H5_31699); (y_31709 = (y_31709 + 1.0))) {
{
double Y_31710 = (num(({ const Value t63411[] = {Value(std::floor((y02_31695 - ((((H5_31699 - 2.5) - y_31709) / k_31697) * kS_31694)))), Value(0.0), Value(std::ceil(y02_31695))}; call(G.clamp_25, undefined, t63411, uint32_t(3)); })) * S37_31693);
{ double x_31711 = 0.0;
for (; (x_31711 < W6_31698); (x_31711 = (x_31711 + 1.0))) {
(void)({ double t63416 = ({ double t63414 = (y_31709 * W6_31698); (t63414 + x_31711); }); ({ const Value t63415 = ({ Value t63413 = a4_31701; element(t63413, ((num(add(Value(Y_31710), element(xs_31706, x_31711))) * 4.0) + 3.0)); }); put(d_31700, Value(t63416), t63415); t63415; }); });
} }
}
} }
}
}
Value top2_31702 = Value(array()); Value low9_31703 = Value(array());
{ double x_31712 = 0.0;
for (; (x_31712 < W6_31698); (x_31712 = (x_31712 + 1.0))) {
{
Value runs4_31713 = Value(array());
double a2_31714 = (-1.0);
{ double y_31716 = 0.0;
for (; (y_31716 <= H5_31699); (y_31716 = (y_31716 + 1.0))) {
{
bool on13_31717 = ((y_31716 < H5_31699) && less(element(d_31700, ({ double t63419 = (y_31716 * W6_31698); (t63419 + x_31712); })), Value(150.0), 1));
if ((on13_31717 && (a2_31714 < 0.0))) {
(void)(a2_31714 = y_31716);
}
if ((!on13_31717 && (a2_31714 >= 0.0))) {
{
if ((({ double t63420 = y_31716; (t63420 - a2_31714); }) > 2.0)) {
(void)({ const Value t63421 = runs4_31713; ({ const Value t63422[] = {listed({Value(a2_31714), Value(y_31716)})}; invoke(t63421, NM(5), SITE(39640), t63422, uint32_t(1)); }); });
}
(void)(a2_31714 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs4_31713, SITE(39641)), Value(1.0), 1) && (f3876(({ const Value t63423 = runs4_31713; ({ const Value t63424[] = {Value((-1.0))}; invoke(t63423, NM(6), SITE(39642), t63424, uint32_t(1)); }); }), k_31697) < 9.0)) && (f3876(element(runs4_31713, 0.0), k_31697) > 3.0)) && less(Value((((H5_31699 - 2.0) - num(element(({ const Value t63425 = runs4_31713; ({ const Value t63426[] = {Value((-1.0))}; invoke(t63425, NM(6), SITE(39643), t63426, uint32_t(1)); }); }), 0.0))) / k_31697)), pipe6_31696, 0)) && (({ Value t63431 = element(({ const Value t63427 = runs4_31713; ({ const Value t63428[] = {Value((-1.0))}; invoke(t63427, NM(6), SITE(39644), t63428, uint32_t(1)); }); }), 0.0); (num(t63431) - num(element(({ const Value t63429 = runs4_31713; ({ const Value t63430[] = {Value((-2.0))}; invoke(t63429, NM(6), SITE(39645), t63430, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_31697)))) {
(void)({ const Value t63432 = runs4_31713; invoke(t63432, NM(178), SITE(39646), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs4_31713, SITE(39647)), Value(1.0), 1) && (f3876(element(runs4_31713, 1.0), k_31697) > 9.0)) && (({ Value t63433 = element(element(runs4_31713, 0.0), 1.0); (num(t63433) - num(element(element(runs4_31713, 0.0), 0.0))); }) < (15.0 * k_31697))) && (({ Value t63434 = element(element(runs4_31713, 1.0), 0.0); (num(t63434) - num(element(element(runs4_31713, 0.0), 1.0))); }) > (2.5 * k_31697)))) {
(void)({ const Value t63435 = runs4_31713; invoke(t63435, NM(200), SITE(39648), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs4_31713, SITE(39649)))) {
{
(void)({ const Value t63436 = top2_31702; ({ const Value t63437[] = {Value(0.0)}; invoke(t63436, NM(5), SITE(39650), t63437, uint32_t(1)); }); });
(void)({ const Value t63438 = low9_31703; ({ const Value t63439[] = {Value(0.0)}; invoke(t63438, NM(5), SITE(39651), t63439, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t63440 = top2_31702; ({ const Value t63441[] = {Value((((H5_31699 - 2.0) - num(element(element(runs4_31713, 0.0), 0.0))) / k_31697))}; invoke(t63440, NM(5), SITE(39652), t63441, uint32_t(1)); }); });
(void)({ const Value t63442 = low9_31703; ({ const Value t63443[] = {Value((((H5_31699 - 2.0) - num(element(({ const Value t63444 = runs4_31713; ({ const Value t63445[] = {Value((-1.0))}; invoke(t63444, NM(6), SITE(39653), t63445, uint32_t(1)); }); }), 1.0))) / k_31697))}; invoke(t63442, NM(5), SITE(39654), t63443, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(578), {Value(function(w3877, "at", 1, {Value(k_31697), Value(W6_31698), top2_31702, low9_31703}, 2)), Value(function(w3878, "fine", 1, {Value(k_31697), Value(W6_31698), Value(H5_31699), top2_31702, d_31700}, 2)), Value(function(w3881, "inside", 3, {Value(H5_31699), Value(k_31697), Value(W6_31698), d_31700}, 2))});
}
// function 102424
Value w3955(const Call& c) { (void)c;   const Value skin2_31993 = c.fn->held_()[0];  Value p_32140 = c[0]; 
return Value(({ Value t64437 = element(p_32140, 2.0); (num(t64437) - num(({ const Value t64435 = skin2_31993; ({ const Value t64436[] = {element(p_32140, 1.0)}; invoke(t64435, NM(525), SITE(40161), t64436, uint32_t(1)); }); }))); }));
}
// function 102476
Value w3970(const Call& c) { (void)c;   const Value q2_32182 = c.fn->held_()[0]; const Value ring5_31981 = c.fn->held_()[1]; const Value nor_31984 = c.fn->held_()[2];  const Value t64469 = listOf(c[0]); Value a2_32187 = element(t64469, 0.0); Value b_32188 = element(t64469, 1.0); 
return made(SHAPE(572), {({ const Value t64470[] = {element(element(ring5_31981, a2_32187), b_32188)}; call(q2_32182, undefined, t64470, uint32_t(1)); }), ({ const Value t64471[] = {element(element(nor_31984, a2_32187), b_32188)}; call(q2_32182, undefined, t64471, uint32_t(1)); })});
}
// wallfront 104946
Value f4061(Value P14_32659, Value s2_32660, Value unit2_32661) { Globals& G = *now_; 
Value w_32662 = element(element(s2_32660, 1.0), 0.0); Value h4_32663 = element(element(s2_32660, (num(lengthOf(s2_32660, SITE(40481))) - 1.0)), 1.0);
(void)({ const Value t65157 = P14_32659; ({ const Value t65158[] = {({ const Value t65159[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t65159, uint32_t(4)); }), TX(2304)}; invoke(t65157, NM(169), SITE(40482), t65158, uint32_t(2)); }); });
for (Walk t65160(listed({Value(40.0), Value(80.0)})); t65160.next();) { Value x_32664 = t65160.now();
(void)({ const Value t65161 = P14_32659; ({ const Value t65162[] = {glue({TX(2295), x_32664, TX(2320), x_32664, TX(25), Value((num(h4_32663) - 12.0))}), Value(0.8), TX(2299), Value(0.4)}; invoke(t65161, NM(1709), SITE(40483), t65162, uint32_t(4)); }); });
}
(void)({ const Value t65163[] = {P14_32659, Value((num(w_32662) - 12.0)), Value((num(h4_32663) - 9.0)), TX(1591)}; call(G.tops_3241, undefined, t65163, uint32_t(4)); });
if (truthy(unit2_32661)) {
{
Value d_32665 = ({ const Value t65164[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t65164, uint32_t(7)); });
(void)({ const Value t65165 = P14_32659; ({ const Value t65166[] = {d_32665, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t65165, NM(154), SITE(40484), t65166, uint32_t(2)); }); });
(void)({ const Value t65167 = P14_32659; ({ const Value t65168[] = {d_32665, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65167, NM(192), SITE(40485), t65168, uint32_t(4)); }); });
(void)({ const Value t65169 = P14_32659; ({ const Value t65170[] = {d_32665, Value(0.7), TX(1408), Value(0.7)}; invoke(t65169, NM(156), SITE(40486), t65170, uint32_t(4)); }); });
(void)({ const Value t65171[] = {P14_32659, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_3225, undefined, t65171, uint32_t(6)); });
(void)({ const Value t65172[] = {P14_32659, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_3225, undefined, t65172, uint32_t(6)); });
}
}
return undefined;
}
// run9 107724
Value f4095(double i_32848, Value side7_32849, Value shut3_32839, Value p_32838, Value n3_32840) { 
Value a2_32850 = f4093((i_32848 - 1.0), shut3_32839, p_32838, n3_32840); Value b_32851 = f4093(i_32848, shut3_32839, p_32838, n3_32840); Value c2_32852 = f4093((i_32848 + 1.0), shut3_32839, p_32838, n3_32840);
if (truthy(({ const Value t65773 = ({ const Value t65772 = get(b_32851, NM(1127), SITE(40736)); truthy(t65772) ? t65772 : Value(!truthy(a2_32850)); }); truthy(t65773) ? t65773 : Value(!truthy(c2_32852)); }))) {
return null;
}
double u_32853 = f4094(a2_32850, b_32851); double v_32854 = f4094(b_32851, c2_32852); double x_32855 = (({ Value t65774 = get(c2_32852, NM(0), SITE(40737)); (num(t65774) - num(get(a2_32850, NM(0), SITE(40738)))); }) / (u_32853 + v_32854)); double y_32856 = (({ Value t65775 = get(c2_32852, NM(33), SITE(40739)); (num(t65775) - num(get(a2_32850, NM(33), SITE(40740)))); }) / (u_32853 + v_32854));
return listed({Value(x_32855), Value(y_32856)});
}
// star 126975
Value f4141(Value p_33195, Value s2_33196) { Globals& G = *now_; if (missing(s2_33196)) s2_33196 = Value(object()); 
Value R3_33197 = ({ const Value t66391[] = {Value(17.0)}; call(G.rng_3774, undefined, t66391, uint32_t(1)); }); Value steel_33198 = ({ const Value t66392 = p_33195; ({ const Value t66393[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(2423)}), listed({Value(0.4), TX(2424)}), listed({Value(1.0), TX(2425)})}; invoke(t66392, NM(192), SITE(41126), t66393, uint32_t(7)); }); });
{ Box* q2_33199 = box(Value(0.0));
for (bool t66394 = false;; t66394 = true) { if (t66394) { q2_33199 = box(q2_33199->v); (q2_33199->v = Value((num(q2_33199->v) + 1.0)));
 } if (!less(q2_33199->v, Value(9.0), 0)) break;
(void)({ const Value t66395 = p_33195; ({ const Value t66396[] = {Value(0.0), Value(0.0), Value(function(w4142, "", 1, {Value(reinterpret_cast<uint64_t>(q2_33199), 0), steel_33198, s2_33196, R3_33197}, 2)), Value((({ Value t66397 = q2_33199->v; (num(t66397) * num(G.TAU59_3772)); }) / 9.0))}; invoke(t66395, NM(404), SITE(41127), t66396, uint32_t(4)); }); });
} }
(void)({ const Value t66398 = p_33195; ({ const Value t66399[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t66400 = p_33195; ({ const Value t66401[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(2426)}), listed({Value(1.0), TX(2423)})}; invoke(t66400, NM(192), SITE(41128), t66401, uint32_t(6)); }); })}; invoke(t66398, NM(80), SITE(41129), t66399, uint32_t(4)); }); });
(void)({ const Value t66402 = p_33195; ({ const Value t66403[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(2427), Value(0.013)}; invoke(t66402, NM(80), SITE(41130), t66403, uint32_t(6)); }); });
{ Box* n3_33208 = box(Value(0.0));
for (bool t66404 = false;; t66404 = true) { if (t66404) { n3_33208 = box(n3_33208->v); (n3_33208->v = Value((num(n3_33208->v) + 1.0)));
 } if (!less(n3_33208->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_33208->v), 9.0) > 3.0) || less(n3_33208->v, Value(9.0), 1))) {
(void)({ const Value t66405 = p_33195; ({ const Value t66406[] = {({ const Value t66408 = ({ const Value t66407[] = {Value(0.011)}; call(G.hex9_3780, undefined, t66407, uint32_t(1)); }); ({ const Value t66409[] = {Value(function(w4143, "", 1, {Value(reinterpret_cast<uint64_t>(n3_33208), 0)}, 2))}; invoke(t66408, NM(41), SITE(41131), t66409, uint32_t(1)); }); }), TX(2428), G.INK6_3773, Value(0.002)}; invoke(t66405, NM(571), SITE(41132), t66406, uint32_t(4)); }); });
}
} }
(void)({ const Value t66410[] = {p_33195, ({ const Value t66411 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t66412[] = {Value(function(w4144, "", 1, {}, 2))}; invoke(t66411, NM(41), SITE(41133), t66412, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_3781, undefined, t66410, uint32_t(3)); });
(void)({ const Value t66413 = p_33195; ({ const Value t66414[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t66415 = p_33195; ({ const Value t66416[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(2429)}), listed({Value(1.0), TX(2430)})}; invoke(t66415, NM(192), SITE(41134), t66416, uint32_t(6)); }); })}; invoke(t66413, NM(80), SITE(41135), t66414, uint32_t(4)); }); });
{ double n3_33213 = 0.0;
for (; (n3_33213 < 12.0); (n3_33213 = (n3_33213 + 1.0))) {
{
double a2_33214 = ({ Value t66418 = call(R3_33197, undefined, nullptr, uint32_t(0)); (num(t66418) * num(G.TAU59_3772)); });
(void)({ const Value t66419 = p_33195; ({ const Value t66420[] = {listed({listed({Value((std::cos(a2_33214) * 0.165)), Value((std::sin(a2_33214) * 0.165))}), listed({Value((std::cos((a2_33214 + 0.1)) * (0.18 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_33214 + 0.1)) * (0.18 + (num(call(R3_33197, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(2431), Value(0.003)}; invoke(t66419, NM(156), SITE(41136), t66420, uint32_t(3)); }); });
}
} }
(void)({ const Value t66421 = p_33195; ({ const Value t66422[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(2432), Value(0.0), Value(0.01)}; invoke(t66421, NM(97), SITE(41137), t66422, uint32_t(7)); }); });
(void)({ const Value t66423 = p_33195; ({ const Value t66424[] = {TX(2433), Value(0.0), TX(2432), Value(0.009)}; invoke(t66423, NM(755), SITE(41138), t66424, uint32_t(4)); }); });
if ((({ Value t66425 = get(p_33195, NM(107), SITE(41139)); (num(t66425) * num(get(G.Pen4_3708, NM(74), SITE(41140)))); }) > 190.0)) {
(void)({ const Value t66426 = p_33195; ({ const Value t66427[] = {TX(2434), Value(0.0), Value((-0.124)), Value(0.04), TX(2435), TX(34), Value(600.0)}; invoke(t66426, NM(93), SITE(41141), t66427, uint32_t(7)); }); });
}
(void)({ const Value t66428 = p_33195; ({ const Value t66429[] = {Value(0.0), Value(0.0), Value(function(w4145, "", 1, {}, 2)), Value((-0.3))}; invoke(t66428, NM(404), SITE(41142), t66429, uint32_t(4)); }); });
if (!equal(get(s2_33196, NM(1634), SITE(41143)), Value(0.0))) {
{
(void)({ const Value t66430 = p_33195; ({ const Value t66431[] = {Value(0.3), Value((-0.42)), Value(function(w4146, "", 1, {}, 2)), Value((-0.35))}; invoke(t66430, NM(404), SITE(41144), t66431, uint32_t(4)); }); });
(void)({ const Value t66432 = p_33195; ({ const Value t66433[] = {Value((-0.235)), Value((-0.5)), Value(function(w4147, "", 1, {}, 2)), Value(0.5)}; invoke(t66432, NM(404), SITE(41145), t66433, uint32_t(4)); }); });
(void)({ const Value t66434 = p_33195; ({ const Value t66435[] = {Value(0.13), Value((-0.6)), Value(function(w4148, "", 1, {}, 2)), Value((-0.3))}; invoke(t66434, NM(404), SITE(41146), t66435, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4141(const Call& c) { (void)c;  return Value(f4141(c[0], c[1])); }
// function 130822
Value w4188(const Call& c) { (void)c;     Value v_33559 = c[0]; 
return Value((num(v_33559) * 0.92));
}
// over18 139334
Value f4258(Value s2_33949, Value k_33950) { 
(void)({ const Value t67887 = ({ const Value t67886 = get(s2_33949, NM(1815), SITE(42103)); Value t67885 = get(t67886, NM(1821), SITE(42101)); if (!truthy(t67885)) { t67885 = Value(array()); set(t67886, NM(1821), t67885, SITE(42102)); } t67885; }); ({ const Value t67888[] = {k_33950}; invoke(t67887, NM(5), SITE(42104), t67888, uint32_t(1)); }); });
(void)({ const Value t67889 = null; set(get(s2_33949, NM(1815), SITE(42105)), NM(1818), t67889, SITE(42106)); t67889; });
return undefined;
}
// function 139391
Value w4263(const Call& c) { (void)c;   const Value c2_33966 = c.fn->held_()[0];  Value g_33967 = c[0]; 
return Value(({ Value t67969 = get(g_33967, NM(898), SITE(42191)); !equal(t67969, get(c2_33966, NM(1), SITE(42192))); }));
}
// function 139454
Value w4271(const Call& c) { (void)c;   const Value c2_33993 = c.fn->held_()[0];  Value q2_33999 = c[0]; 
return Value(({ Value t68065 = get(q2_33999, NM(31), SITE(42296)); equal(t68065, get(c2_33993, NM(78), SITE(42297))); }));
}
// function 139485
Value w4282(const Call& c) { (void)c;   const Value c2_34024 = c.fn->held_()[0]; const Value q2_34027 = c.fn->held_()[1]; Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_34023 = c.fn->held_()[3];  Value d_34033 = c[0]; 
return ({ const Value t68172 = ({ const Value t68167 = ({ const bool t68166 = (!equal(d_34033, c2_34024) && ({ Value t68164 = get(d_34033, NM(78), SITE(42385)); equal(t68164, get(q2_34027, NM(1780), SITE(42386))); })); !t68166 ? Value(t68166) : ({ const Value t68165[] = {s2_34023, d_34033}; call(ready6_33838->v, undefined, t68165, uint32_t(2)); }); }); !truthy(t68167) ? t68167 : Value(!truthy(get(d_34033, NM(1850), SITE(42387)))); }); !truthy(t68172) ? t68172 : Value(({ Value t68171 = ({ Value t68169; t68169 = ({ const Value t68170 = get(s2_34023, NM(1851), SITE(42388)); if (t68170.none()) goto L68168; get(t68170, NM(171), SITE(42389)); }); L68168: t68169; }); !equal(t68171, get(d_34033, NM(1), SITE(42390))); })); });
}
// function 139214
Value w4331(const Call& c) { (void)c;     Value x_34152 = c[0]; 
return Value(!equal(x_34152, TX(2570)));
}
// eventInfo 141314
Value f4466(Value s2_34599, Value key7_34600) { Globals& G = *now_; 
const Value t69899 = listOf(({ const Value t69897 = key7_34600; ({ const Value t69898[] = {TX(102)}; invoke(t69897, NM(45), SITE(43928), t69898, uint32_t(1)); }); })); Value k_34601 = element(t69899, 0.0); Value x_34602 = element(t69899, 1.0); Value q2_34603 = made(SHAPE(699), {key7_34600, k_34601});
if (equal(k_34601, TX(2981))) {
return ({ Obj* t69900 = object(8); copyInto(t69900, q2_34603); t69900->put(NM(18), (equal(x_34602, TX(2984)) ? TX(2982) : TX(2983))); t69900->put(NM(223), TX(2985)); t69900->put(NM(1881), Value(G.FRIDAY_4180)); t69900->put(NM(1300), Value(2.0)); t69900->put(NM(1958), Value(6.0)); t69900->put(NM(930), Value(0.0)); t69900->put(NM(60), (equal(x_34602, TX(2984)) ? TX(2986) : TX(2987))); Value{t69900}; });
}
if (equal(k_34601, TX(511))) {
{
Value c2_34604 = element(G.CLASSES_4169, x_34602);
return ({ Obj* t69901 = object(15); copyInto(t69901, q2_34603); t69901->put(NM(1925), x_34602); t69901->put(NM(18), glue({TX(2988), Value((num(get(s2_34599, NM(1789), SITE(43929))) / 2.0)), TX(2677), get(c2_34604, NM(18), SITE(43930))})); t69901->put(NM(223), TX(2989)); t69901->put(NM(1881), get(c2_34604, NM(1881), SITE(43931))); t69901->put(NM(1959), get(c2_34604, NM(1959), SITE(43932))); t69901->put(NM(1882), get(c2_34604, NM(1882), SITE(43933))); t69901->put(NM(1300), Value(2.0)); t69901->put(NM(1958), Value(1.0)); t69901->put(NM(930), Value(4.0)); t69901->put(NM(1920), Value(true)); t69901->put(NM(1023), get(c2_34604, NM(1023), SITE(43934))); t69901->put(NM(587), get(c2_34604, NM(587), SITE(43935))); t69901->put(NM(603), get(c2_34604, NM(603), SITE(43936))); t69901->put(NM(60), glue({TX(2990), (less(get(c2_34604, NM(1023), SITE(43938)), Value(8.0), 0) ? TX(26) : add(({ const Value t69902[] = {get(c2_34604, NM(1023), SITE(43937))}; call(G.sec4_4134, undefined, t69902, uint32_t(1)); }), TX(2991))), (less(get(c2_34604, NM(587), SITE(43941)), Value(25.0), 0) ? ({ Value t69904 = add((less(get(c2_34604, NM(1023), SITE(43939)), Value(8.0), 0) ? TX(26) : TX(2677)), TX(2992)); add(t69904, ({ const Value t69903[] = {get(c2_34604, NM(587), SITE(43940))}; call(G.sec4_4134, undefined, t69903, uint32_t(1)); })); }) : TX(26)), TX(2621)})); Value{t69901}; });
}
}
if (equal(k_34601, TX(2925))) {
{
Value g_34605 = element(G.GROUPS2_4171, x_34602);
return ({ Obj* t69905 = object(13); copyInto(t69905, q2_34603); t69905->put(NM(1960), x_34602); t69905->put(NM(18), glue({TX(2993), get(g_34605, NM(18), SITE(43942))})); t69905->put(NM(223), TX(2989)); t69905->put(NM(1881), get(g_34605, NM(1881), SITE(43943))); t69905->put(NM(1882), get(g_34605, NM(1882), SITE(43944))); t69905->put(NM(1300), Value(2.0)); t69905->put(NM(1958), Value(1.0)); t69905->put(NM(930), Value(3.0)); t69905->put(NM(1363), get(g_34605, NM(1363), SITE(43945))); t69905->put(NM(1664), Value(true)); t69905->put(NM(603), get(g_34605, NM(603), SITE(43946))); t69905->put(NM(60), (equal(x_34602, TX(2996)) ? TX(2994) : glue({TX(2995), ({ const Value t69906[] = {Value((num(({ const Value t69907 = global(NM(39), SITE(43947)); ({ Arr* t69908 = array(1); spread(t69908, ({ const Value t69909 = get(g_34605, NM(1363), SITE(43948)); ({ const Value t69910[] = {Value(function(w4467, "", 1, {}, 2))}; invoke(t69909, NM(41), SITE(43949), t69910, uint32_t(1)); }); })); const Value t69908r = invoke(t69907, NM(251), SITE(43950), t69908->a, uint32_t(t69908->n)); keep(t69908); t69908r; }); })) * 0.985))}; call(G.sec4_4134, undefined, t69906, uint32_t(1)); }), TX(2621)}))); Value{t69905}; });
}
}
if (equal(k_34601, TX(2997))) {
return ({ Obj* t69911 = object(13); copyInto(t69911, q2_34603); t69911->put(NM(9), TX(2796)); t69911->put(NM(18), TX(2998)); t69911->put(NM(223), TX(2989)); t69911->put(NM(1881), Value(25.0)); t69911->put(NM(1882), listed({Value(200.0), Value(50.0), Value(0.0)})); t69911->put(NM(1300), Value(0.0)); t69911->put(NM(1958), Value(1.0)); t69911->put(NM(930), Value(2.0)); t69911->put(NM(1920), Value(true)); t69911->put(NM(59), Value(true)); t69911->put(NM(603), Value(3.0)); t69911->put(NM(60), TX(2999)); Value{t69911}; });
}
if (equal(k_34601, TX(2796))) {
return ({ Obj* t69912 = object(12); copyInto(t69912, q2_34603); t69912->put(NM(18), TX(3000)); t69912->put(NM(223), TX(2989)); t69912->put(NM(1881), Value(50.0)); t69912->put(NM(1882), listed({Value(1000.0), Value(350.0), Value(140.0)})); t69912->put(NM(1300), Value(0.0)); t69912->put(NM(1958), Value(0.0)); t69912->put(NM(930), Value(3.0)); t69912->put(NM(1920), Value(true)); t69912->put(NM(1286), Value(true)); t69912->put(NM(603), Value(5.0)); t69912->put(NM(60), TX(3001)); Value{t69912}; });
}
if (truthy(({ const bool t69913 = equal(k_34601, TX(3002)); !t69913 ? Value(t69913) : x_34602; }))) {
return ({ Obj* t69914 = object(14); copyInto(t69914, q2_34603); t69914->put(NM(18), TX(3003)); t69914->put(NM(223), TX(2989)); t69914->put(NM(1881), Value(600.0)); t69914->put(NM(1959), Value(150.0)); t69914->put(NM(1882), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t69914->put(NM(1300), Value(2.0)); t69914->put(NM(1958), Value(1.0)); t69914->put(NM(930), Value(6.0)); t69914->put(NM(1920), Value(true)); t69914->put(NM(1407), Value(0.62)); t69914->put(NM(603), Value(25.0)); t69914->put(NM(1961), Value(200.0)); t69914->put(NM(60), TX(3004)); Value{t69914}; });
}
if (equal(k_34601, TX(3002))) {
return ({ Obj* t69915 = object(14); copyInto(t69915, q2_34603); t69915->put(NM(18), TX(3005)); t69915->put(NM(223), TX(2989)); t69915->put(NM(1881), Value(250.0)); t69915->put(NM(1959), Value(75.0)); t69915->put(NM(1882), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t69915->put(NM(1300), Value(2.0)); t69915->put(NM(1958), Value(1.0)); t69915->put(NM(930), Value(5.0)); t69915->put(NM(1920), Value(true)); t69915->put(NM(1407), Value(0.8)); t69915->put(NM(603), Value(12.0)); t69915->put(NM(1961), Value(120.0)); t69915->put(NM(60), TX(3006)); Value{t69915}; });
}
if (equal(k_34601, TX(2278))) {
{
Value w_34607 = ({ Value t69917; t69917 = ({ const Value t69918 = element(G.LAND_4256, x_34602); if (t69918.none()) goto L69916; get(t69918, NM(1420), SITE(43951)); }); L69916: t69917; });
return ({ const Value t69929 = w_34607; !truthy(t69929) ? t69929 : ({ Obj* t69919 = object(16); copyInto(t69919, q2_34603); t69919->put(NM(9), TX(3002)); t69919->put(NM(1420), x_34602); t69919->put(NM(18), get(w_34607, NM(18), SITE(43952))); t69919->put(NM(223), TX(2989)); t69919->put(NM(1881), get(w_34607, NM(1881), SITE(43953))); t69919->put(NM(1882), ({ const Value t69921 = ({ Arr* t69920 = array(2); spread(t69920, get(w_34607, NM(1882), SITE(43954))); t69920->push(Value(0.0)); Value{t69920}; }); ({ const Value t69922[] = {Value(0.0), Value(5.0)}; invoke(t69921, NM(187), SITE(43955), t69922, uint32_t(2)); }); })); t69919->put(NM(1300), get(w_34607, NM(1300), SITE(43956))); t69919->put(NM(1958), Value(1.0)); t69919->put(NM(930), Value(4.0)); t69919->put(NM(1920), Value(true)); t69919->put(NM(1407), Value(0.95)); t69919->put(NM(603), Value(8.0)); t69919->put(NM(1463), get(w_34607, NM(1463), SITE(43957))); t69919->put(NM(1961), ({ const Value t69923[] = {Value((80.0 + (num(get(w_34607, NM(1463), SITE(43958))) * 0.45)))}; call(G.round52_4133, undefined, t69923, uint32_t(1)); })); t69919->put(NM(60), glue({get(w_34607, NM(60), SITE(43959)), TX(183), (equal(x_34602, G.here_4274) ? glue({get(w_34607, NM(1463), SITE(43960)), TX(3007)}) : (truthy(({ const Value t69928 = ({ const Value t69924 = listed({TX(12), TX(19)}); ({ const Value t69925[] = {x_34602}; invoke(t69924, NM(241), SITE(43965), t69925, uint32_t(1)); }); }); !truthy(t69928) ? t69928 : ({ const Value t69926 = listed({TX(12), TX(19)}); ({ const Value t69927[] = {G.here_4274}; invoke(t69926, NM(241), SITE(43966), t69927, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4256, x_34602), NM(18), SITE(43961)), TX(2677), get(w_34607, NM(1463), SITE(43962)), TX(3007)}) : glue({get(element(G.LAND_4256, x_34602), NM(18), SITE(43963)), TX(3008), get(w_34607, NM(1463), SITE(43964)), TX(1689)}))), TX(2621)})); Value{t69919}; }); });
}
}
if (equal(k_34601, TX(3009))) {
return ({ Obj* t69930 = object(9); copyInto(t69930, q2_34603); t69930->put(NM(18), TX(3010)); t69930->put(NM(223), TX(2989)); t69930->put(NM(1881), Value(150.0)); t69930->put(NM(1300), Value(num(x_34602))); t69930->put(NM(1958), Value(0.0)); t69930->put(NM(930), Value(0.0)); t69930->put(NM(1423), Value(2.0)); t69930->put(NM(60), glue({TX(3011), ({ Value t69931 = listed({TX(26), TX(26), TX(26), TX(3012), TX(3013)}); element(t69931, num(x_34602)); }), TX(3014)})); Value{t69930}; });
}
if (equal(k_34601, TX(2934))) {
return ({ Obj* t69932 = object(12); copyInto(t69932, q2_34603); t69932->put(NM(18), (truthy(({ const Value t69938 = ({ const Value t69933 = G.GROUPC_4307; ({ const Value t69934[] = {Value(num(x_34602))}; invoke(t69933, NM(241), SITE(43967), t69934, uint32_t(1)); }); }); !truthy(t69938) ? t69938 : ({ const Value t69935 = G.GROUPC_4307; ({ const Value t69936[] = {({ const Value t69937[] = {Value(num(x_34602))}; call(G.foeOf_4308, undefined, t69937, uint32_t(1)); })}; invoke(t69935, NM(241), SITE(43968), t69936, uint32_t(1)); }); }); })) ? TX(3015) : TX(3016))); t69932->put(NM(223), TX(2989)); t69932->put(NM(1881), Value(0.0)); t69932->put(NM(1300), Value(2.0)); t69932->put(NM(1958), Value(1.0)); t69932->put(NM(930), Value(1.0)); t69932->put(NM(1664), Value(true)); t69932->put(NM(878), Value(num(x_34602))); t69932->put(NM(1882), listed({Value(2000.0), Value(1000.0)})); t69932->put(NM(603), Value(8.0)); t69932->put(NM(60), glue({TX(3017), ({ const Value t69939[] = {Value(num(x_34602))}; call(G.carName_4149, undefined, t69939, uint32_t(1)); }), TX(3018), ({ const Value t69940[] = {({ const Value t69941[] = {Value(num(x_34602))}; call(G.foeOf_4308, undefined, t69941, uint32_t(1)); })}; call(G.carName_4149, undefined, t69940, uint32_t(1)); }), TX(3019)})); Value{t69932}; });
}
if (equal(k_34601, TX(3020))) {
{
Value g_34608 = ({ Value t69942 = get(s2_34599, NM(1825), SITE(43969)); element(t69942, num(x_34602)); });
if (!truthy(g_34608)) {
return null;
}
return ({ Obj* t69943 = object(10); copyInto(t69943, q2_34603); t69943->put(NM(18), glue({TX(3021), get(({ Value t69944 = G.RIVALS_4186; element(t69944, get(g_34608, NM(1682), SITE(43970))); }), NM(86), SITE(43971))})); t69943->put(NM(223), TX(2985)); t69943->put(NM(1881), Value(0.0)); t69943->put(NM(1300), get(g_34608, NM(1300), SITE(43972))); t69943->put(NM(1958), Value(0.0)); t69943->put(NM(930), Value(1.0)); t69943->put(NM(192), g_34608); t69943->put(NM(1664), Value(true)); t69943->put(NM(60), (truthy(get(g_34608, NM(775), SITE(43974))) ? TX(3022) : glue({({ const Value t69945[] = {get(g_34608, NM(1934), SITE(43973))}; call(G.money_4132, undefined, t69945, uint32_t(1)); }), TX(3023)}))); Value{t69943}; });
}
}
return null;
}
// nextRound 141503
Value f4490(Value s2_34665) { Globals& G = *now_; 
Value e_34666 = get(s2_34665, NM(1899), SITE(44277));
if (truthy(({ const Value t70260 = ({ const Value t70259 = get(e_34666, NM(40), SITE(44278)); !truthy(t70259) ? t70259 : Value(!equal(get(e_34666, NM(9), SITE(44279)), TX(3020))); }); !truthy(t70260) ? t70260 : Value(!equal(get(e_34666, NM(9), SITE(44280)), TX(2934))); }))) {
{
(void)({ const Value t70261 = f4495(s2_34665, e_34666, (truthy(get(e_34666, NM(1977), SITE(44282))) ? get(e_34666, NM(1967), SITE(44281)) : TX(2701))); set(e_34666, NM(1969), t70261, SITE(44283)); t70261; });
if (truthy(get(e_34666, NM(1977), SITE(44284)))) {
{
Value k2_34668 = ({ const Value t70267 = ({ const Value t70265 = ({ const Value t70262[] = {s2_34665, ({ const Value t70263 = get(e_34666, NM(1969), SITE(44285)); ({ const Value t70264[] = {Value(function(w4491, "", 2, {}, 2))}; invoke(t70263, NM(41), SITE(44286), t70264, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t70262, uint32_t(2)); }); ({ const Value t70266[] = {Value(function(w4492, "", 2, {e_34666}, 2))}; invoke(t70265, NM(21), SITE(44287), t70266, uint32_t(1)); }); }); ({ const Value t70268[] = {Value(function(w4493, "", 1, {e_34666}, 2))}; invoke(t70267, NM(4), SITE(44288), t70268, uint32_t(1)); }); }); Value at11_34669 = ({ const Value t70271 = ({ const Value t70269 = k2_34668; ({ const Value t70270[] = {Value(function(w4494, "", 1, {e_34666}, 2))}; invoke(t70269, NM(326), SITE(44289), t70270, uint32_t(1)); }); }); !t70271.none() ? t70271 : element(k2_34668, 0.0); });
(void)({ const Value t70272 = TX(2701); put(get(e_34666, NM(1969), SITE(44290)), at11_34669, t70272); t70272; });
(void)({ const bool t70273 = false; set(e_34666, NM(1977), Value(t70273), SITE(44291)); t70273; });
}
}
}
}
({ const Value t70274 = e_34666; const Value t70276 = get(t70274, NM(40), SITE(44292)); const double t70277 = (num(t70276) + 1.0); set(t70274, NM(40), Value(t70277), SITE(44293)); t70277; });
Value k_34667 = ({ const Value t70278 = get(e_34666, NM(1969), SITE(44294)); ({ const Value t70279[] = {TX(2701)}; invoke(t70278, NM(328), SITE(44295), t70279, uint32_t(1)); }); });
if (!equal(get(e_34666, NM(9), SITE(44296)), TX(3020))) {
(void)({ const Value t70282 = ({ const Value t70281 = ({ Value t70280 = get(e_34666, NM(1969), SITE(44297)); element(t70280, double(i32(num(k_34667)) ^ i32(1.0))); }); !t70281.none() ? t70281 : null; }); set(e_34666, NM(1967), t70282, SITE(44298)); t70282; });
}
(void)({ const Value t70283 = TX(3061); set(e_34666, NM(1681), t70283, SITE(44299)); t70283; });
(void)({ const Value t70284 = TX(26); set(e_34666, NM(988), t70284, SITE(44300)); t70284; });
(void)({ const Value t70285 = null; set(e_34666, NM(1791), t70285, SITE(44301)); t70285; });
(void)({ const Value t70289 = ({ const Value t70288 = ({ const Value t70287 = ({ const Value t70286 = null; set(e_34666, NM(1915), t70286, SITE(44302)); t70286; }); set(e_34666, NM(1978), t70287, SITE(44303)); t70287; }); set(e_34666, NM(1979), t70288, SITE(44304)); t70288; }); set(e_34666, NM(1980), t70289, SITE(44305)); t70289; });
(void)({ const Value t70290 = (truthy(get(e_34666, NM(1967), SITE(44306))) ? f4496(s2_34665, e_34666, undefined) : null); set(e_34666, NM(1968), t70290, SITE(44307)); t70290; });
return undefined;
}
// function 142256
Value w4568(const Call& c) { (void)c;     Value x_34955 = c[0]; 
return Value(!truthy(get(x_34955, NM(820), SITE(45674))));
}
// function 142267
Value w4583(const Call& c) { (void)c;     Value c2_34976 = c[0]; 
return Value(!truthy(({ const Value t71597 = get(c2_34976, NM(820), SITE(45703)); !truthy(t71597) ? t71597 : ({ const Value t71595 = regex(TX(3371), ""); ({ const Value t71596[] = {get(c2_34976, NM(820), SITE(45704))}; invoke(t71595, NM(186), SITE(45705), t71596, uint32_t(1)); }); }); })));
}
// function 143120
Value w4618(const Call& c) { (void)c;     Value q2_35154 = c[0]; 
return listed({get(q2_35154, NM(1), SITE(45970)), q2_35154});
}
// at 144196
Value w4733(const Call& c) { (void)c;   const Value at11_35517 = c.fn->held_()[0]; const Value a2_35515 = c.fn->held_()[1]; const Value c2_35501 = c.fn->held_()[2]; const double T1_35516 = num(c.fn->held_()[3]); const Value y02_35511 = c.fn->held_()[4]; const double y12_35512 = num(c.fn->held_()[5]); const bool swap3_35507 = truthy(c.fn->held_()[6]); const Value X_35510 = c.fn->held_()[7]; const double end_35513 = num(c.fn->held_()[8]); const double mx_35514 = num(c.fn->held_()[9]); const Value up6_35509 = c.fn->held_()[10]; const Value i1_35505 = c.fn->held_()[11]; const Value i2_35506 = c.fn->held_()[12];  Value t_35533 = c[0]; 
if (less(t_35533, Value(8.7), 0)) {
return f4726(t_35533, T1_35516, y02_35511, y12_35512, swap3_35507, X_35510, end_35513, c2_35501, mx_35514, up6_35509, i1_35505, i2_35506);
}
Value q2_35534 = ({ const Value t72788 = a2_35515; ({ const Value t72789[] = {t_35533}; invoke(t72788, NM(6), SITE(46470), t72789, uint32_t(1)); }); });
for (Walk t72790(get(q2_35534, NM(2050), SITE(46471))); t72790.next();) { Value m3_35535 = t72790.now();
if (equal(get(m3_35535, NM(877), SITE(46472)), TX(2701))) {
(void)({ const Value t72791 = get(c2_35501, NM(877), SITE(46473)); set(m3_35535, NM(877), t72791, SITE(46474)); t72791; });
}
}
return q2_35534;
}
// function 144743
Value w4774(const Call& c) { (void)c;   const Value d_35670 = c.fn->held_()[0];  Value q2_35678 = c[0]; 
return Value((num(q2_35678) * (0.2 + (0.8 * num(d_35670)))));
}
// function 146345
Value w4907(const Call& c) { (void)c;   const Value p2_36101 = c.fn->held_()[0];  const Value t74579 = listOf(c[0]); Value q2_36102 = element(t74579, 0.0); Value a2_36103 = element(t74579, 1.0); Value y_36104 = element(t74579, 2.0); 
return ({ const Value t74580 = p2_36101; ({ const Value t74581[] = {a2_36103, y_36104, Value(function(w4908, "", 1, {q2_36102}, 2))}; invoke(t74580, NM(404), SITE(47396), t74581, uint32_t(3)); }); });
}
// function 146355
Value w4911(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36110 = c[0]; 
return ({ const Value t74597[] = {p2_36110, Value(object())}; call(G.compressor_3737, undefined, t74597, uint32_t(2)); });
}
// function 147642
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36430 = c.fn->held_()[0];  Value q2_36437 = c[0]; 
return ({ const Value t75352[] = {t_36430, q2_36437, add(q2_36437, Value(0.35))}; call(G.on6_4565, undefined, t75352, uint32_t(3)); });
}
// function 147837
Value w5095(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36651 = truthy(c.fn->held_()[0]);  Value p2_36660 = c[0]; 
if (v_36651) {
{
(void)({ const Value t75706 = p2_36660; ({ const Value t75707[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4154), G.INK14_4563, Value(0.02)}; invoke(t75706, NM(97), SITE(48102), t75707, uint32_t(7)); }); });
(void)({ const Value t75708 = p2_36660; ({ const Value t75709[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4155)}; invoke(t75708, NM(97), SITE(48103), t75709, uint32_t(5)); }); });
(void)({ const Value t75710 = p2_36660; ({ const Value t75711[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(2428)}; invoke(t75710, NM(80), SITE(48104), t75711, uint32_t(4)); }); });
(void)({ const Value t75712 = p2_36660; ({ const Value t75713[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(2427), G.INK14_4563, Value(0.004)}; invoke(t75712, NM(97), SITE(48105), t75713, uint32_t(7)); }); });
(void)({ const Value t75714 = p2_36660; ({ const Value t75715[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(2393), G.INK14_4563, Value(0.004)}; invoke(t75714, NM(571), SITE(48106), t75715, uint32_t(4)); }); });
(void)({ const Value t75716 = p2_36660; ({ const Value t75717[] = {TX(4156), Value(0.0), TX(2404), Value(0.009)}; invoke(t75716, NM(755), SITE(48107), t75717, uint32_t(4)); }); });
(void)({ const Value t75718 = p2_36660; ({ const Value t75719[] = {TX(4157), Value(0.0), Value(0.115), Value(0.026), TX(2477)}; invoke(t75718, NM(93), SITE(48108), t75719, uint32_t(5)); }); });
}
} else {
for (Walk t75720(listed({Value((-0.04)), Value(0.03)})); t75720.next();) { Value a2_36661 = t75720.now();
{
(void)({ const Value t75721 = p2_36660; ({ const Value t75722[] = {a2_36661, Value(0.0), Value(0.02), Value(0.09), TX(2464), G.INK14_4563, Value(0.004)}; invoke(t75721, NM(97), SITE(48109), t75722, uint32_t(7)); }); });
(void)({ const Value t75723 = p2_36660; ({ const Value t75724[] = {Value((num(a2_36661) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(2428), G.INK14_4563, Value(0.004)}; invoke(t75723, NM(97), SITE(48110), t75724, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 148091
Value w5134(const Call& c) { (void)c;   const Value wx_36830 = c.fn->held_()[0]; const Value h4_36827 = c.fn->held_()[1]; const Value y_36835 = c.fn->held_()[2]; const Value k_36834 = c.fn->held_()[3]; const double l_36837 = num(c.fn->held_()[4]); const double W6_36839 = num(c.fn->held_()[5]); const double r_36838 = num(c.fn->held_()[6]); const Value t_36832 = c.fn->held_()[7];  Value p2_36849 = c[0]; 
(void)({ const Value t76102 = p2_36849; ({ const Value t76103[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t76102, NM(97), SITE(48374), t76103, uint32_t(8)); }); });
double deep4_36850 = (((num(h4_36827) - num(y_36835)) / num(k_36834)) + 0.1);
(void)({ const Value t76104 = p2_36849; ({ const Value t76105[] = {Value(l_36837), Value((-deep4_36850)), Value(W6_36839), Value(deep4_36850), TX(4206), Value(0.0)}; invoke(t76104, NM(97), SITE(48375), t76105, uint32_t(6)); }); });
(void)({ const Value t76106 = p2_36849; ({ const Value t76107[] = {Value(l_36837), Value((-0.42)), Value(W6_36839), Value(0.13), ({ const Value t76108 = p2_36849; ({ const Value t76109[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3537)}), listed({Value(1.0), TX(4207)})}; invoke(t76108, NM(192), SITE(48376), t76109, uint32_t(6)); }); }), Value(1.0)}; invoke(t76106, NM(97), SITE(48377), t76107, uint32_t(6)); }); });
{ double a2_36852 = (std::floor((l_36837 / 0.09)) * 0.09);
for (; (a2_36852 < r_36838); (void)(a2_36852 = (a2_36852 + 0.09))) {
(void)({ const Value t76111 = p2_36849; ({ const Value t76112[] = {listed({listed({Value(a2_36852), Value((-0.41))}), listed({Value((a2_36852 + 0.045)), Value((-0.3))})}), TX(4208), Value(0.008)}; invoke(t76111, NM(156), SITE(48378), t76112, uint32_t(3)); }); });
} }
(void)({ const Value t76113 = p2_36849; ({ const Value t76114[] = {Value(l_36837), Value((-0.1)), Value(W6_36839), Value(0.1), TX(2404), Value(1.0)}; invoke(t76113, NM(97), SITE(48379), t76114, uint32_t(6)); }); });
{ double a2_36853 = (std::floor((l_36837 / 0.075)) * 0.075);
for (; (a2_36853 < r_36838); (void)(a2_36853 = (a2_36853 + 0.075))) {
(void)({ const Value t76116 = p2_36849; ({ const Value t76117[] = {Value((a2_36853 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4206), Value(0.0)}; invoke(t76116, NM(97), SITE(48380), t76117, uint32_t(6)); }); });
} }
(void)({ const Value t76118 = p2_36849; ({ const Value t76119[] = {listed({listed({Value(l_36837), Value(0.0)}), listed({Value(r_36838), Value(0.0)})}), TX(2428), Value(0.014)}; invoke(t76118, NM(156), SITE(48381), t76119, uint32_t(3)); }); });
{ double a2_36854 = ((std::floor((l_36837 / 1.5)) * 1.5) + 0.4);
for (; (a2_36854 < r_36838); (void)(a2_36854 = (a2_36854 + 1.5))) {
(void)({ const Value t76121 = p2_36849; ({ const Value t76122[] = {Value(a2_36854), Value((-0.29)), Value(0.07), Value(0.19), TX(2368), Value(1.0)}; invoke(t76121, NM(97), SITE(48382), t76122, uint32_t(6)); }); });
} }
double f3_36851 = Jmod((num(t_36832) * 0.9), 1.0);
{ double a2_36855 = (std::floor((l_36837 / 0.8)) * 0.8); double n3_36856 = 0.0;
for (; (a2_36855 < r_36838); (void)(a2_36855 = (a2_36855 + 0.8)), (n3_36856 = (n3_36856 + 1.0))) {
{
double u_36857 = Jmod((f3_36851 + (n3_36856 * 0.37)), 1.0);
(void)({ const Value t76124 = p2_36849; ({ const Value t76125[] = {listed({listed({Value((a2_36855 + 0.3)), Value(((-0.14) - (u_36857 * 0.1)))}), listed({Value((a2_36855 + 0.3)), Value(((-0.2) - (u_36857 * 0.1)))})}), glue({TX(4209), Value((0.28 * std::sin((u_36857 * M_PI)))), TX(74)}), Value(0.01)}; invoke(t76124, NM(156), SITE(48383), t76125, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 148206
Value w5160(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_36941 = truthy(c.fn->held_()[0]); const Value t_36950 = c.fn->held_()[1];  Value p2_36959 = c[0]; 
return (lift6_36941 ? ({ const Value t76301[] = {p2_36959, t_36950}; call(G.drainer_3766, undefined, t76301, uint32_t(2)); }) : ({ const Value t76302 = p2_36959; ({ const Value t76303[] = {Value((-0.23)), Value(0.0), Value(function(w5161, "", 1, {t_36950}, 2))}; invoke(t76302, NM(404), SITE(48469), t76303, uint32_t(3)); }); }));
}
// at 148289
Value w5180(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_37023 = truthy(c.fn->held_()[0]); const double y02_37025 = num(c.fn->held_()[1]); const double y12_37026 = num(c.fn->held_()[2]); const Value what_37018 = c.fn->held_()[3]; const Value c2_37017 = c.fn->held_()[4]; const Value mx_37027 = c.fn->held_()[5]; const double dir_37028 = num(c.fn->held_()[6]); const double F6_37022 = num(c.fn->held_()[7]); const Value X_37024 = c.fn->held_()[8]; const double up6_37021 = num(c.fn->held_()[9]); const bool lift6_37020 = truthy(c.fn->held_()[10]); const Value G14_37019 = c.fn->held_()[11];  Value t_37030 = c[0]; 
double down5_37031 = ({ Value t76410 = ({ const Value t76406[] = {t_37030, Value(0.8), Value(1.9)}; call(G.S21_4622, undefined, t76406, uint32_t(3)); }); (num(t76410) * (1.0 - (engine3_37023 ? 0.0 : ({ double t76409 = (0.5 * num(({ const Value t76407[] = {t_37030, Value(3.34), Value(3.66)}; call(G.S21_4622, undefined, t76407, uint32_t(3)); }))); (t76409 + (0.5 * num(({ const Value t76408[] = {t_37030, Value(3.78), Value(4.12)}; call(G.S21_4622, undefined, t76408, uint32_t(3)); })))); })))); }); Value y_37032 = ({ const Value t76411[] = {Value(y02_37025), Value(y12_37026), Value(down5_37031)}; call(G.mix26_4618, undefined, t76411, uint32_t(3)); }); Value show3_37033 = ({ const bool t76413 = equal(what_37018, TX(2548)); !t76413 ? Value(t76413) : ({ const Value t76412[] = {t_37030, Value(1.95), Value(3.25)}; call(G.on8_4623, undefined, t76412, uint32_t(3)); }); }); bool fresh4_37034 = less(t_37030, Value(2.6), 1); Value m3_37035 = ({ Value t76414 = get(c2_37017, NM(877), SITE(48535)); Value t76415 = listed({listed({Value(0.0), mx_37027, TX(1402), made(SHAPE(92), {TX(3642)})}), listed({Value(0.85), mx_37027, TX(3792)}), listed({Value((equal(what_37018, TX(2548)) ? 1.95 : 2.2)), mx_37027, TX(48), made(SHAPE(92), {TX(762)})}), listed({Value(3.3), mx_37027, TX(3792)}), listed({Value(4.2), mx_37027, (engine3_37023 ? TX(743) : TX(1402)), (engine3_37023 ? Value(object()) : made(SHAPE(92), {TX(3642)}))})}); f4697(t_37030, t76414, t76415, made(SHAPE(877), {Value(dir_37028), Value(F6_37022)})); });
if ((engine3_37023 && less(t_37030, Value(4.2), 1))) {
} else {
if ((less(t_37030, Value(0.85), 0) || less(t_37030, Value(4.2), 1))) {
{
double e_37036 = (Jmin((y02_37025 + 0.06), (F6_37022 + 1.9)) + (0.035 * num(({ const Value t76416[] = {t_37030, Value((less(t_37030, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4399, undefined, t76416, uint32_t(2)); }))));
(void)f4698(m3_37035, Value((num(X_37024) - (dir_37028 * 0.22))), Value(e_37036), undefined);
}
} else {
if (!truthy(show3_37033)) {
(void)({ double t76417 = (num(X_37024) - (dir_37028 * (engine3_37023 ? 0.42 : 0.34))); Value t76418 = add(y_37032, Value(0.14)); f4698(m3_37035, Value(t76417), t76418, made(SHAPE(766), {Value(1.0)})); });
} else {
{
(void)f4698(m3_37035, add(mx_37027, Value((dir_37028 * 0.34))), Value((F6_37022 + 1.42)), undefined);
(void)({ const Value t76419 = null; set(m3_37035, NM(10), t76419, SITE(48536)); t76419; });
}
}
}
}
return made(SHAPE(887), {made(SHAPE(888), {Value(up6_37021), Value(0.0)}), Value((lift6_37020 ? up6_37021 : 0.0)), Value(!lift6_37020), Value(array()), listed({m3_37035}), listed({Value(function(w5181, "", 1, {X_37024, Value(F6_37022), y_37032, Value(engine3_37023), G14_37019, Value(down5_37031), show3_37033, mx_37027, Value(dir_37028), Value(fresh4_37034)}, 2))})});
}
// talk2 149497
Value f5251(Value ctx_37321, Value st4_37322, Value id_37323) { Globals& G = *now_; 
Value q2_37324 = get(st4_37322, NM(1904), SITE(48792));
(void)({ const Value t76890[] = {G.soon_4672}; call(global(NM(1219), SITE(48793)), undefined, t76890, uint32_t(1)); });
if ((!truthy(q2_37324) || !truthy(ctx_37321))) {
return undefined;
}
(void)({ const Value t76891 = G.voice2_4670; ({ const Value t76892[] = {ctx_37321, get(st4_37322, NM(392), SITE(48794))}; invoke(t76891, NM(539), SITE(48795), t76892, uint32_t(2)); }); });
Value now3_37325 = call(G.clock3_4673, undefined, nullptr, uint32_t(0)); double rest5_37326 = (num(G.until_4671) - num(now3_37325)); double first3_37327 = Jmax(0.0, (-num(get(q2_37324, NM(93), SITE(48796)))));
if ((((rest5_37326 <= 0.0) || (rest5_37326 > 1.6)) || !truthy(get(get(G.voice2_4670, NM(171), SITE(48797)), NM(148), SITE(48798))))) {
(void)({ const Value t76893 = G.voice2_4670; invoke(t76893, NM(912), SITE(48799), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t76894 = ((rest5_37326 > first3_37327) && (rest5_37326 <= 1.6)); !t76894 ? Value(t76894) : get(get(G.voice2_4670, NM(171), SITE(48800)), NM(148), SITE(48801)); }))) {
{
(void)({ const double t76895 = Jmin(num(get(q2_37324, NM(93), SITE(48802))), ((-rest5_37326) - 0.12)); set(q2_37324, NM(93), Value(t76895), SITE(48803)); t76895; });
(void)(G.soon_4672 = ({ const Value t76896[] = {Value(function(w5253, "", 0, {st4_37322, q2_37324, id_37323}, 2)), Value(((rest5_37326 + 0.12) * 1000.0))}; call(global(NM(999), SITE(48804)), undefined, t76896, uint32_t(2)); }));
}
} else {
(void)f5252(first3_37327, id_37323, st4_37322, q2_37324);
}
return undefined;
}
// function 150786
Value w5261(const Call& c) { (void)c;   const Value L2_37366 = c.fn->held_()[0];  Value q2_37372 = c[0]; 
return Value((({ Value t77020 = element(q2_37372, 0.0); less(t77020, get(L2_37366, NM(297), SITE(48927)), 1); }) && ({ Value t77021 = element(q2_37372, 0.0); less(t77021, get(L2_37366, NM(597), SITE(48928)), 0); })));
}
// function 151206
Value w5339(const Call& c) { (void)c;   const Value t_37658 = c.fn->held_()[0];  Value p3_37680 = c[0]; 
{ double n3_37681 = 0.0;
for (; (n3_37681 < 3.0); (n3_37681 = (n3_37681 + 1.0))) {
{
Value f3_37682 = f45(t_37658, 0.5, n3_37681, Value(3.0), undefined);
(void)({ const Value t77502 = p3_37680; ({ const Value t77503[] = {Value((0.03 * std::sin(({ double t77504 = (num(f3_37682) * 7.0); (t77504 + n3_37681); })))), Value((0.95 + (num(f3_37682) * 0.3))), Value((0.02 + (0.03 * num(f3_37682)))), glue({TX(4329), Value((0.3 * (1.0 - num(f3_37682)))), TX(74)}), Value(0.0)}; invoke(t77502, NM(80), SITE(49288), t77503, uint32_t(5)); }); });
}
} }
return undefined;
}
// go4 153157
Value w5355(const Call& c) { (void)c;   Box* t_37746 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H5_37738 = c.fn->held_()[1];  Value x_37749 = c[0]; Value y_37750 = c[1]; Value hold4_37751 = c[2]; Value t77676 = c[3]; if (t77676.undef()) t77676 = Value(0.4); Value s2_37752 = t77676; 
(void)(t_37746->v = add(t_37746->v, s2_37752));
(void)({ const Value t77677 = H5_37738; ({ const Value t77678[] = {listed({t_37746->v, x_37749, y_37750, hold4_37751})}; invoke(t77677, NM(5), SITE(49445), t77678, uint32_t(1)); }); });
return undefined;
}
// byPlace 155999
Value f5359(Value list4_37772, Value more7_37773) { Globals& G = *now_; 
Value all6_37774 = Value(array()); Value l_37775 = ({ const Value t77726[] = {list4_37772}; call(G.inPlay_3917, undefined, t77726, uint32_t(1)); });
for (Walk t77727(({ Arr* t77728 = array(2); spread(t77728, list4_37772); spread(t77728, more7_37773); Value{t77728}; })); t77727.next();) { Value c2_37776 = t77727.now();
(void)({ const Value t77729 = c2_37776; put(all6_37774, get(c2_37776, NM(78), SITE(49478)), t77729); t77729; });
}
(void)({ Value t77731 = get(global(NM(2156), SITE(49479)), NM(2157), SITE(49480)); ({ const Value t77730 = Value(function(w5360, "", 0, {l_37775}, 2)); put(all6_37774, t77731, t77730); t77730; }); });
(void)({ const Value t77732 = Value(function(w5361, "", 1, {list4_37772}, 2)); set(all6_37774, NM(326), t77732, SITE(49481)); t77732; });
return all6_37774;
}
// function 77
Value w5459(const Call& c) { (void)c;   const Value o_38049 = c.fn->held_()[0]; const Value f3_38048 = c.fn->held_()[1];  Value a2_38050 = restArgs(c, 0); 
(void)({ Arr* t79371 = array(1); spread(t79371, a2_38050); const Value t79371r = call(o_38049, undefined, t79371->a, uint32_t(t79371->n)); keep(t79371); t79371r; });
{ try {
(void)({ const Value t79373[] = {({ const Value t79376 = ({ const Value t79374 = a2_38050; ({ const Value t79375[] = {Value(function(w5460, "", 1, {}, 2))}; invoke(t79374, NM(41), SITE(51366), t79375, uint32_t(1)); }); }); ({ const Value t79377[] = {TX(183)}; invoke(t79376, NM(42), SITE(51367), t79377, uint32_t(1)); }); })}; call(f3_38048, undefined, t79373, uint32_t(1)); });
}
 catch (Thrown& t79372) { (void)t79372; 
} }
return undefined;
}
// metric 1538
Value w5608(const Call& c) { (void)c;     Value car3_38751 = c[0]; 
return listed({listed({TX(2716), listed({listed({TX(2529), TX(4656), TX(4351), Value(0.0), get(car3_38751, NM(2161), SITE(52879))}), listed({TX(4657), TX(4658), TX(4212), Value(0.0), get(car3_38751, NM(2162), SITE(52880)), Value(0.0), Value(0.0), Value(((-num(get(car3_38751, NM(2162), SITE(52881)))) * 0.3))}), listed({TX(4659), TX(4660), TX(4661), Value(1.0), Value((equal(get(car3_38751, NM(1884), SITE(52882)), TX(2798)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(4662), TX(4663), TX(4661), Value(0.0), get(car3_38751, NM(2163), SITE(52883))}), listed({TX(4664), TX(4665), TX(4424), Value(0.0), Value((equal(get(car3_38751, NM(1884), SITE(52884)), TX(2798)) ? 130.0 : 300.0))}), listed({TX(4666), TX(4667), TX(4668), Value(1.0), Value(40.0)}), listed({TX(4669), TX(4670), TX(4424), Value(1.0), Value(50.0)}), listed({TX(3953), TX(4671), TX(3953), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(4672), ({ Arr* t81073 = array(6); t81073->push((equal(get(car3_38751, NM(1884), SITE(52888)), TX(2798)) ? listed({TX(1194), TX(4673), TX(1194), Value(2.0), Value(1.1)}) : listed({TX(4501), TX(4674), TX(4501), Value(2.0), Value((num(get(car3_38751, NM(1803), SITE(52885))) * 1.8)), Value((num(get(car3_38751, NM(1803), SITE(52886))) * 1.12)), Value((num(get(car3_38751, NM(1803), SITE(52887))) * 1.35))}))); spread(t81073, (equal(get(car3_38751, NM(1884), SITE(52889)), TX(2546)) ? listed({listed({TX(4675), TX(4676), TX(4677), Value(0.0), Value(170.0)})}) : Value(array()))); t81073->push(listed({TX(2281), TX(4678), TX(4679), Value(0.0), Value((num(get(car3_38751, NM(2161), SITE(52890))) * 1.25))})); t81073->push(listed({TX(17), TX(4680), TX(4679), Value(1.0), Value((num(get(car3_38751, NM(2161), SITE(52891))) * 0.09))})); t81073->push(listed({TX(4681), TX(4682), TX(4683), Value(1.0), ({ const Value t81077 = ({ Value t81075; t81075 = ({ const Value t81076 = get(car3_38751, NM(1938), SITE(52892)); if (t81076.none()) goto L81074; get(t81076, NM(252), SITE(52893)); }); L81074: t81075; }); truthy(t81077) ? t81077 : Value(60.0); })})); spread(t81073, (less(({ Value t81079; t81079 = ({ const Value t81080 = get(car3_38751, NM(1983), SITE(52894)); if (t81080.none()) goto L81078; get(t81080, NM(1918), SITE(52895)); }); L81078: t81079; }), Value(0.0), 1) ? listed({listed({TX(795), TX(4684), TX(4424), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t81073}; })}), listed({TX(4685), ({ const Value t81081 = listed({listed({TX(4686), TX(4687), TX(4561), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(4688), TX(4689), TX(4561), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(4690), TX(4691), TX(4661), Value(1.0), Value(7.0)}), listed({TX(4692), TX(4693), TX(4561), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t81082[] = {Value(function(w5609, "", 1, {car3_38751}, 2))}; invoke(t81081, NM(4), SITE(52896), t81082, uint32_t(1)); }); })}), listed({TX(4694), listed({listed({TX(4695), TX(4696), TX(4697), Value(0.0), get(car3_38751, NM(2165), SITE(52897))}), listed({TX(2568), TX(4698), TX(4424), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(4699), TX(4458), TX(4561), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(4700), TX(4701), TX(4702), Value(0.0), get(car3_38751, NM(1749), SITE(52898))}), listed({TX(4703), TX(4704), TX(4705), Value(0.0), Value(900.0)})})}), listed({TX(4706), listed({listed({TX(1340), TX(4707), TX(1340), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(4708), TX(4709), TX(4561), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(4710), TX(4711), TX(4561), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(2863), TX(4712), TX(4424), Value(0.0), Value(100.0)})})})});
}
// plan 1579
Value w5616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t81120 = get(self, NM(81), SITE(52921)); needObject(t81120); Value w_38769 = get(t81120, NM(32), SITE(52922)); Value h4_38770 = get(t81120, NM(155), SITE(52923)); double cols_38771 = Jmax(1.0, Jmin(4.0, std::floor((num(w_38769) / 158.0)))); Value items_38772 = ({ const Value t81121 = get(self, NM(192), SITE(52924)); ({ const Value t81122[] = {Value(function(w5617, "", 1, {}, 2))}; invoke(t81121, NM(447), SITE(52925), t81122, uint32_t(1)); }); });
Value total2_38773 = ({ const Value t81123 = items_38772; ({ const Value t81124[] = {Value(function(w5619, "", 2, {}, 2)), Value(0.0)}; invoke(t81123, NM(473), SITE(52926), t81124, uint32_t(2)); }); });
Box* row7_38774 = box(Value(Jmin(40.0, (num(h4_38770) / (num(total2_38773) / cols_38771))))); Value out7_38775 = undefined;
{ for (; less(row7_38774->v, Value(22.0), 1); (void)(row7_38774->v = Value((num(row7_38774->v) - 0.5)))) {
{
double fit3_38781 = (num(h4_38770) / num(row7_38774->v));
double col_38782 = 0.0; double y_38783 = 0.0;
(void)(out7_38775 = Value(array()));
for (Walk t81126(items_38772); t81126.next();) { Value it_38784 = t81126.now();
{
double k_38785 = (truthy(get(it_38784, NM(86), SITE(52927))) ? 0.72 : 1.0);
if ((({ double t81127 = (y_38783 + k_38785); (t81127 + (truthy(get(it_38784, NM(86), SITE(52928))) ? 1.0 : 0.0)); }) > (fit3_38781 + 0.02))) {
{
(col_38782 = (col_38782 + 1.0));
(void)(y_38783 = 0.0);
}
}
if ((col_38782 >= cols_38771)) {
break;
}
(void)({ const Value t81128 = out7_38775; ({ const Value t81129[] = {({ Obj* t81130 = object(3); copyInto(t81130, it_38784); t81130->put(NM(199), Value(col_38782)); t81130->put(NM(33), Value(({ double t81131 = y_38783; (t81131 * num(row7_38774->v)); }))); Value{t81130}; })}; invoke(t81128, NM(5), SITE(52929), t81129, uint32_t(1)); }); });
(void)(y_38783 = (y_38783 + k_38785));
}
}
if (({ Value t81132 = lengthOf(out7_38775, SITE(52930)); equal(t81132, lengthOf(items_38772, SITE(52931))); })) {
break;
}
}
} }
if (({ Value t81136 = ({ Value t81134; t81134 = ({ const Value t81135 = out7_38775; if (t81135.none()) goto L81133; lengthOf(t81135, SITE(52932)); }); L81133: t81134; }); !equal(t81136, lengthOf(items_38772, SITE(52933))); })) {
{
Value l_38786 = ({ const Value t81137 = items_38772; ({ const Value t81138[] = {Value(function(w5620, "", 1, {}, 2))}; invoke(t81137, NM(4), SITE(52934), t81138, uint32_t(1)); }); });
double n3_38787 = Jmax(1.0, std::floor((num(w_38769) / 112.0))); double room7_38788 = (n3_38787 * Jmax(1.0, std::floor((num(h4_38770) / 19.0))));
if (less(lengthOf(l_38786, SITE(52935)), Value(room7_38788), 1)) {
{
Value twice_38791 = ({ const Value t81141 = ({ const Value t81139 = l_38786; ({ const Value t81140[] = {Value(function(w5621, "", 1, {self}, 2))}; invoke(t81139, NM(4), SITE(52936), t81140, uint32_t(1)); }); }); ({ const Value t81142[] = {Value(0.0), Value((num(lengthOf(l_38786, SITE(52937))) - room7_38788))}; invoke(t81141, NM(187), SITE(52938), t81142, uint32_t(2)); }); });
(void)(l_38786 = ({ const Value t81145 = ({ const Value t81143 = l_38786; ({ const Value t81144[] = {Value(function(w5622, "", 1, {twice_38791}, 2))}; invoke(t81143, NM(4), SITE(52939), t81144, uint32_t(1)); }); }); ({ const Value t81146[] = {Value(0.0), Value(room7_38788)}; invoke(t81145, NM(187), SITE(52940), t81146, uint32_t(2)); }); }));
}
}
double rows2_38789 = std::ceil((num(lengthOf(l_38786, SITE(52941))) / n3_38787));
(void)(row7_38774->v = Value((num(h4_38770) / rows2_38789)));
return made(SHAPE(993), {Value(n3_38787), Value((num(w_38769) / n3_38787)), row7_38774->v, ({ const Value t81147 = l_38786; ({ const Value t81148[] = {Value(function(w5623, "", 2, {Value(rows2_38789), Value(reinterpret_cast<uint64_t>(row7_38774), 0)}, 2))}; invoke(t81147, NM(41), SITE(52942), t81148, uint32_t(1)); }); })});
}
}
return made(SHAPE(993), {Value(cols_38771), Value((num(w_38769) / cols_38771)), row7_38774->v, out7_38775});
}
// push 1831
Value w5658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_38958 = c[0]; Value idx_38959 = c[1]; Value still11_38960 = c[2]; 
double i_38961 = ({ double t81483 = ({ const Value t81479 = self; const double t81481 = num(get(t81479, NM(78), SITE(53239))); const double t81482 = (t81481 + 1.0); set(t81479, NM(78), Value(t81482), SITE(53240)); t81481; }); Jmod(t81483, num(get(self, NM(86), SITE(53241)))); });
for (Keys t81484(get(self, NM(2415), SITE(53242))); t81484.next();) { Value k_38962 = t81484.now();
(void)({ Value t81487 = element(get(self, NM(2415), SITE(53243)), k_38962); ({ const Value t81486 = (truthy(({ const Value t81485 = still11_38960; !truthy(t81485) ? t81485 : Value(equal(k_38962, TX(1340))); })) ? Value(0.0) : element(row7_38958, element(idx_38959, k_38962))); put(t81487, Value(i_38961), t81486); t81486; }); });
}
return undefined;
}
// Y 2016
double f5690(Value r_39102, Value h4_39089, double foot7_39091, Value red_39092) { 
return ({ double t81766 = (num(h4_39089) - foot7_39091); (t81766 - ({ double t81765 = (num(r_39102) / (num(red_39092) * 1.08)); (t81765 * ((num(h4_39089) - foot7_39091) - 6.0)); })); });
}
// back 2904
Value w5762(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39582 = c[0]; Value S37_39583 = c[1]; Value D9_39584 = c[2]; 
Value W6_39585 = TX(5095); Value st4_39586 = made(SHAPE(995), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t83029 = p_39582; ({ const Value t83030[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t83031 = p_39582; ({ const Value t83032[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5096), TX(4961), TX(5040)}; invoke(t83031, NM(1031), SITE(54218), t83032, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83029, NM(242), SITE(54219), t83030, uint32_t(5)); }); });
(void)({ const Value t83033 = p_39582; ({ const Value t83034[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5016), TX(4778), Value(1.2)}; invoke(t83033, NM(242), SITE(54220), t83034, uint32_t(5)); }); });
(void)({ const Value t83035[] = {p_39582, Value((-26.0)), Value(0.0), Value(60.0), Value(f5694(D9_39584)), made(SHAPE(1045), {Value((-128.0)), Value(128.0), Value(8.4), st4_39586, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_39138, undefined, t83035, uint32_t(6)); });
(void)({ const Value t83036 = p_39582; ({ const Value t83037[] = {get(U2_39121, NM(86), SITE(54221)), Value((-26.0)), Value(20.0), Value(6.8), W6_39585}; invoke(t83036, NM(565), SITE(54222), t83037, uint32_t(5)); }); });
(void)({ const Value t83038 = p_39582; ({ const Value t83039[] = {S37_39583, Value(56.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W6_39585, W6_39585, W6_39585}), TX(5097)})}; invoke(t83038, NM(2431), SITE(54223), t83039, uint32_t(3)); }); });
(void)({ const Value t83040 = p_39582; ({ const Value t83041[] = {S37_39583, get(S37_39583, NM(1067), SITE(54224)), get(S37_39583, NM(252), SITE(54225)), Value(57.0), Value(3.0), TX(5098)}; invoke(t83040, NM(869), SITE(54226), t83041, uint32_t(6)); }); });
(void)({ const Value t83042 = p_39582; ({ const Value t83043[] = {S37_39583, Value(39.0), Value(12.0), W6_39585, made(SHAPE(1021), {st4_39586, TX(5099)})}; invoke(t83042, NM(2432), SITE(54227), t83043, uint32_t(5)); }); });
(void)({ const Value t83044 = p_39582; ({ const Value t83045[] = {add(add(TX(4794), get(S37_39583, NM(2433), SITE(54228))), TX(4808)), Value(104.0), Value(26.0), Value(6.6), W6_39585, made(SHAPE(1024), {Value(46.0)})}; invoke(t83044, NM(565), SITE(54229), t83045, uint32_t(6)); }); });
for (Walk t83046(get(self, NM(1121), SITE(54230))); t83046.next();) { const Value t83047 = listOf(t83046.now()); Value X_39587 = element(t83047, 0.0); Value y_39588 = element(t83047, 1.0); Value a2_39589 = element(t83047, 2.0); Value b_39590 = element(t83047, 3.0); Value n3_39591 = element(t83047, 4.0);
{
{ double k_39592 = 0.0;
for (; (k_39592 <= 4.0); (k_39592 = (k_39592 + 1.0))) {
{
Value w_39593 = ({ const Value t83049[] = {Value((20.0 + (k_39592 * 22.5)))}; call(clk2_39110, undefined, t83049, uint32_t(1)); }); double c2_39594 = std::cos(num(w_39593)); double s2_39595 = std::sin(num(w_39593)); bool hot3_39596 = (equal(n3_39591, TX(4751)) ? (k_39592 == 4.0) : (k_39592 == 0.0));
(void)({ const Value t83050 = p_39582; ({ const Value t83051[] = {(hot3_39596 ? TX(5097) : W6_39585), Value((truthy(Jmod(k_39592, 2.0)) ? 1.1 : 2.2)), Value(((num(X_39587) - 12.0) + (c2_39594 * 38.0))), add(y_39588, Value((s2_39595 * 38.0))), Value(((num(X_39587) - 12.0) + (c2_39594 * 31.0))), add(y_39588, Value((s2_39595 * 31.0)))}; invoke(t83050, NM(195), SITE(54231), t83051, uint32_t(6)); }); });
}
} }
(void)({ const Value t83052 = p_39582; ({ const Value t83053[] = {(equal(n3_39591, TX(4751)) ? b_39590 : b_39590), add(X_39587, Value(8.0)), Value((num(y_39588) - 42.0)), Value(7.0), W6_39585, st4_39586}; invoke(t83052, NM(2430), SITE(54232), t83053, uint32_t(6)); }); });
(void)({ const Value t83054 = p_39582; ({ const Value t83055[] = {a2_39589, add(X_39587, Value(26.0)), add(y_39588, Value(24.0)), Value(7.0), W6_39585, st4_39586}; invoke(t83054, NM(2430), SITE(54233), t83055, uint32_t(6)); }); });
(void)({ const Value t83056 = p_39582; ({ const Value t83057[] = {n3_39591, Value((num(X_39587) - 6.0)), add(y_39588, Value(34.0)), Value(6.0), TX(5100), made(SHAPE(1024), {Value(34.0)})}; invoke(t83056, NM(565), SITE(54234), t83057, uint32_t(6)); }); });
}
}
(void)({ const Value t83058 = p_39582; ({ const Value t83059[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5101), TX(4804), Value(0.8)}; invoke(t83058, NM(204), SITE(54235), t83059, uint32_t(8)); }); });
return undefined;
}
// back 3803
Value w5841(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40163 = c[0]; Value S37_40164 = c[1]; Value D9_40165 = c[2]; 
Value W6_40166 = TX(5320); Value st4_40167 = made(SHAPE(995), {Value(0.72), Value(0.14), Value(0.9)}); Value x_40168 = get(p_40163, NM(0), SITE(55014));
(void)({ const Value t84427 = p_40163; ({ const Value t84428[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t84429 = p_40163; ({ const Value t84430[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(4984), TX(1514), TX(4801)}; invoke(t84429, NM(1031), SITE(55015), t84430, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84427, NM(242), SITE(55016), t84428, uint32_t(5)); }); });
(void)({ const Value t84431 = p_40163; ({ const Value t84432[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(4945), TX(4778), Value(1.2)}; invoke(t84431, NM(242), SITE(55017), t84432, uint32_t(5)); }); });
for (Walk t84433(listed({Value((-60.0)), Value(60.0)})); t84433.next();) { Value X_40169 = t84433.now();
{
(void)({ const Value t84434 = p_40163; ({ const Value t84435[] = {X_40169, Value(8.0), Value(60.0), TX(231), TX(4782)}; invoke(t84434, NM(650), SITE(55018), t84435, uint32_t(5)); }); });
(void)({ const Value t84436 = p_40163; ({ const Value t84437[] = {X_40169, Value(8.0), Value(61.0), Value(2.2), ({ const Value t84438 = p_40163; ({ const Value t84439[] = {X_40169, Value(8.0), Value(61.0)}; invoke(t84438, NM(1016), SITE(55019), t84439, uint32_t(3)); }); })}; invoke(t84436, NM(306), SITE(55020), t84437, uint32_t(5)); }); });
(void)({ const Value t84440 = p_40163; ({ const Value t84441[] = {X_40169, Value(8.0), Value(59.6), Value(0.7), TX(4778)}; invoke(t84440, NM(306), SITE(55021), t84441, uint32_t(5)); }); });
}
}
(void)({ const Value t84442 = p_40163; ({ const Value t84443[] = {S37_40164, Value(57.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W6_40166, W6_40166, W6_40166}), TX(5321)})}; invoke(t84442, NM(2431), SITE(55022), t84443, uint32_t(3)); }); });
(void)({ const Value t84444 = p_40163; ({ const Value t84445[] = {S37_40164, get(S37_40164, NM(1067), SITE(55023)), get(S37_40164, NM(252), SITE(55024)), Value(55.4), Value(3.2), TX(5322)}; invoke(t84444, NM(869), SITE(55025), t84445, uint32_t(6)); }); });
(void)({ const Value t84446 = p_40163; ({ const Value t84447[] = {S37_40164, Value(41.0), Value(11.0), W6_40166, made(SHAPE(1034), {st4_40167})}; invoke(t84446, NM(2432), SITE(55026), t84447, uint32_t(5)); }); });
(void)({ const Value t84448 = p_40163; ({ const Value t84449[] = {add(add(TX(4794), get(S37_40164, NM(2433), SITE(55027))), TX(4808)), Value((-60.0)), Value(45.0), Value(6.8), TX(4793), made(SHAPE(1024), {Value(44.0)})}; invoke(t84448, NM(565), SITE(55028), t84449, uint32_t(6)); }); });
(void)({ const Value t84450[] = {p_40163, Value(60.0), Value(8.0), Value(57.0), Value(f5694(D9_40165)), made(SHAPE(1045), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t84451 = object(2); copyInto(t84451, st4_40167); t84451->put(NM(32), Value(0.64)); Value{t84451}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_39138, undefined, t84450, uint32_t(6)); });
(void)({ const Value t84452 = p_40163; ({ const Value t84453[] = {get(U2_39121, NM(86), SITE(55029)), Value(60.0), Value(45.0), Value(6.8), TX(4793)}; invoke(t84452, NM(565), SITE(55030), t84453, uint32_t(5)); }); });
(void)({ const Value t84454 = get(self, NM(1121), SITE(55031)); ({ const Value t84455[] = {Value(function(w5842, "", 2, {clk2_39110, p_40163, W6_40166, st4_40167}, 2))}; invoke(t84454, NM(12), SITE(55032), t84455, uint32_t(1)); }); });
(void)({ const Value t84456 = p_40163; ({ const Value t84457[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(4782), TX(5125), Value(0.8)}; invoke(t84456, NM(204), SITE(55033), t84457, uint32_t(8)); }); });
return undefined;
}
// back 5627
Value w5966(const Call& c) { Globals& G = *now_; (void)c;     Value p_40960 = c[0]; Value S37_40961 = c[1]; Value D9_40962 = c[2]; 
(void)({ const Value t86297 = p_40960; ({ const Value t86298[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5040), TX(5142), Value(1.4)}; invoke(t86297, NM(242), SITE(56188), t86298, uint32_t(5)); }); });
(void)({ const Value t86299 = p_40960; ({ const Value t86300[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5573)}; invoke(t86299, NM(242), SITE(56189), t86300, uint32_t(3)); }); });
(void)({ const Value t86301 = p_40960; ({ const Value t86302[] = {Value(50.0), Value(3.0), Value(87.0), TX(5574)}; invoke(t86301, NM(207), SITE(56190), t86302, uint32_t(4)); }); });
(void)({ const Value t86303 = p_40960; ({ const Value t86304[] = {Value(50.0), Value(3.0), Value(85.6), TX(5575), TX(4839)}; invoke(t86303, NM(650), SITE(56191), t86304, uint32_t(5)); }); });
(void)({ const Value t86305 = p_40960; ({ const Value t86306[] = {S37_40961, Value(83.0), made(SHAPE(1020), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5576), TX(5576), TX(5577)}), TX(4849)})}; invoke(t86305, NM(2431), SITE(56192), t86306, uint32_t(3)); }); });
(void)({ const Value t86307 = p_40960; ({ const Value t86308[] = {S37_40961, get(S37_40961, NM(1067), SITE(56193)), get(S37_40961, NM(252), SITE(56194)), Value(84.2), Value(2.6), TX(4849)}; invoke(t86307, NM(869), SITE(56195), t86308, uint32_t(6)); }); });
(void)({ const Value t86309 = p_40960; ({ const Value t86310[] = {S37_40961, Value(60.0), Value(13.5), TX(5576), made(SHAPE(1021), {made(SHAPE(995), {Value(0.72), Value(0.13), Value(0.5)}), TX(5578)})}; invoke(t86309, NM(2432), SITE(56196), t86310, uint32_t(5)); }); });
(void)({ const Value t86311 = p_40960; ({ const Value t86312[] = {add(TX(5054), get(S37_40961, NM(2433), SITE(56197))), Value(50.0), Value(32.0), Value(8.0), TX(5579)}; invoke(t86311, NM(565), SITE(56198), t86312, uint32_t(5)); }); });
(void)({ const Value t86313 = p_40960; ({ const Value t86314[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5580), TX(5581)}; invoke(t86313, NM(204), SITE(56199), t86314, uint32_t(7)); }); });
for (Walk t86315(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t86317[] = {D9_40962}; call(G.two_183, undefined, t86317, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3546)}), listed({Value((-109.0)), Value(27.0), TX(4752)}), listed({Value((-61.0)), Value(27.0), TX(4751)})})); t86315.next();) { const Value t86316 = listOf(t86315.now()); Value px3_40963 = element(t86316, 0.0); Value py2_40964 = element(t86316, 1.0); Value n3_40965 = element(t86316, 2.0);
(void)({ const Value t86318 = p_40960; ({ const Value t86319[] = {px3_40963, py2_40964, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1072), {Value(4.0), n3_40965, TX(5576), TX(5574), Value(1.2), (equal(n3_40965, TX(4752)) ? TX(4849) : null), Value(8.4), Value(0.56)})}; invoke(t86318, NM(1140), SITE(56200), t86319, uint32_t(6)); }); });
}
return undefined;
}
// live 5814
Value w5980(const Call& c) { (void)c; Value self = c.self;    Value p_41037 = c[0]; Value S37_41038 = c[1]; Value D9_41039 = c[2]; Value v_41040 = c[3]; 
(void)({ const Value t86616 = TX(5623); set(get(p_41037, NM(0), SITE(56388)), NM(49), t86616, SITE(56389)); t86616; });
{ double i_41041 = 0.0;
for (; (i_41041 < 40.0); (i_41041 = (i_41041 + 1.0))) {
if (truthy(({ const Value t86618 = v_41040; ({ const Value t86619[] = {Value(({ double t86620 = ((i_41041 + 0.5) / 40.0); (t86620 * num(get(S37_41038, NM(252), SITE(56390)))); }))}; invoke(t86618, NM(180), SITE(56391), t86619, uint32_t(1)); }); }))) {
{
Value u_41042 = ({ const Value t86621 = self; ({ const Value t86622[] = {Value((i_41041 / 40.0))}; invoke(t86621, NM(603), SITE(56392), t86622, uint32_t(1)); }); });
(void)({ const Value t86623 = get(p_41037, NM(0), SITE(56393)); ({ const Value t86624[] = {({ const Value t86625 = self; ({ const Value t86626[] = {Value((i_41041 / 40.0))}; invoke(t86625, NM(76), SITE(56394), t86626, uint32_t(1)); }); }), add(Value(10.0), u_41042), Value(3.4), Value((36.0 - num(u_41042)))}; invoke(t86623, NM(235), SITE(56395), t86624, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t86627 = p_41037; ({ const Value t86628[] = {get(v_41040, NM(57), SITE(56396)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t86629 = v_41040; ({ const Value t86630[] = {TX(5623), TX(5624)}; invoke(t86629, NM(196), SITE(56397), t86630, uint32_t(2)); }); }), TX(5625), made(SHAPE(1024), {Value(20.0)})}; invoke(t86627, NM(2438), SITE(56398), t86628, uint32_t(7)); }); });
(void)({ const Value t86631 = p_41037; ({ const Value t86632[] = {get(v_41040, NM(867), SITE(56399)), Value(4.0), Value((-32.0)), Value(24.0), TX(5623), TX(5625), made(SHAPE(1025), {Value(3.0), Value(50.0)})}; invoke(t86631, NM(2438), SITE(56400), t86632, uint32_t(7)); }); });
return undefined;
}
// turn 7540
Value w6127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_41748 = c[0]; Value rate_41749 = c[1]; 
Value q2_41750 = ({ const Value t88721 = get(self, NM(191), SITE(57908)); ({ const Value t88722[] = {key7_41748}; invoke(t88721, NM(147), SITE(57909), t88722, uint32_t(1)); }); });
if (!truthy(q2_41750)) {
{
double h4_41751 = 0.0;
for (Walk t88723(Value(toStr(key7_41748))); t88723.next();) { Value c2_41752 = t88723.now();
(void)(h4_41751 = double(i32(num(({ double t88726 = (h4_41751 * 31.0); add(Value(t88726), ({ const Value t88724 = c2_41752; ({ const Value t88725[] = {Value(0.0)}; invoke(t88724, NM(122), SITE(57910), t88725, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t88727 = get(self, NM(191), SITE(57911)); ({ const Value t88728[] = {key7_41748, (q2_41750 = made(SHAPE(1099), {Value((num(({ const Value t88729[] = {Value(h4_41751), Value(7.0)}; call(G.hash_29, undefined, t88729, uint32_t(2)); })) * 500.0)), get(self, NM(86), SITE(57912))}))}; invoke(t88727, NM(150), SITE(57913), t88728, uint32_t(2)); }); });
}
}
if (({ Value t88730 = get(q2_41750, NM(86), SITE(57914)); !equal(t88730, get(self, NM(86), SITE(57915))); })) {
{
(void)({ const Value t88731 = q2_41750; const Value t88733 = get(t88731, NM(81), SITE(57916)); const Value t88734 = add(t88733, Value((num(rate_41749) * num(get(self, NM(2273), SITE(57917)))))); set(t88731, NM(81), t88734, SITE(57918)); t88734; });
(void)({ Value t88736 = q2_41750; ({ const Value t88735 = get(self, NM(86), SITE(57919)); set(t88736, NM(86), t88735, SITE(57920)); t88735; }); });
}
}
return get(q2_41750, NM(81), SITE(57921));
}
// sightOf 7663
Value w6137(const Call& c) { Globals& G = *now_; (void)c;     Value land_41777 = c[0]; Value what_41778 = c[1]; 
return ({ const Value t88778 = ({ Value t88776; t88776 = ({ const Value t88777 = element(G.OWN_231, land_41777); if (t88777.none()) goto L88775; element(t88777, what_41778); }); L88775: t88776; }); truthy(t88778) ? t88778 : element(G.SIGHTS_233, what_41778); });
}
// function 10206
Value w6298(const Call& c) { (void)c;     Value __42609 = c[0]; Value e_42610 = c[1]; 
return listed({Value((3.4 + (num(e_42610) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// zu 10622
Value f6349(Value u_42841, double z0_42814, Value B8_42813) { Globals& G = *now_; 
return ({ const Value t91185[] = {Value(z0_42814), B8_42813, u_42841}; call(G.mix_26, undefined, t91185, uint32_t(3)); });
}
// waterfall 11519
Value w6409(const Call& c) { Globals& G = *now_; (void)c;     Value K_43270 = c[0]; Value i_43271 = c[1]; Value T4_43272 = c[2]; 
const Value t92241 = K_43270; needObject(t92241); Value c2_43273 = get(t92241, NM(99), SITE(60266)); Value css11_43274 = get(t92241, NM(188), SITE(60267)); Value L2_43275 = get(t92241, NM(190), SITE(60268)); const Value t92242 = T4_43272; needObject(t92242); Value m3_43276 = get(t92242, NM(191), SITE(60269)); Value X_43277 = get(t92242, NM(76), SITE(60270)); Value y_43278 = get(t92242, NM(33), SITE(60271)); Value r_43279 = get(t92242, NM(97), SITE(60272)); double h4_43280 = (44.0 + (40.0 * num(({ const Value t92243[] = {Value(1.0)}; call(r_43279, undefined, t92243, uint32_t(1)); })))); double w_43281 = (85.0 + (55.0 * num(({ const Value t92244[] = {Value(2.0)}; call(r_43279, undefined, t92244, uint32_t(1)); })))); Value foot7_43284 = Value(function(w6412, "foot7", 1, {i_43271, K_43270, Value(w_43281)}, 2)); double n3_43285 = 16.0;
Value wood4_43287 = ({ const Value t92245 = T4_43272; ({ const Value t92246[] = {(less(get(K_43270, NM(300), SITE(60273)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(50.0), Value(76.0), Value(54.0)}))}; invoke(t92245, NM(197), SITE(60274), t92246, uint32_t(1)); }); });
(void)({ const Value t92247 = c2_43273; invoke(t92247, NM(132), SITE(60275), nullptr, uint32_t(0)); });
(void)f6413(Value(function(w6414, "", 1, {i_43271, K_43270, Value(w_43281), Value(h4_43280)}, 2)), 1.0, n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)f6413(Value(function(w6415, "", 1, {K_43270, i_43271, Value(w_43281)}, 2)), (-1.0), n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)({ const Value t92248 = c2_43273; invoke(t92248, NM(137), SITE(60276), nullptr, uint32_t(0)); });
(void)({ const Value t92249 = wood4_43287; set(c2_43273, NM(49), t92249, SITE(60277)); t92249; });
(void)({ const Value t92250 = c2_43273; invoke(t92250, NM(134), SITE(60278), nullptr, uint32_t(0)); });
(void)({ const Value t92251 = get(T4_43272, NM(195), SITE(60279)); set(c2_43273, NM(131), t92251, SITE(60280)); t92251; });
(void)({ const double t92252 = 0.7; set(c2_43273, NM(135), Value(t92252), SITE(60281)); t92252; });
(void)({ const Value t92253 = c2_43273; invoke(t92253, NM(54), SITE(60282), nullptr, uint32_t(0)); });
(void)({ const Value t92254 = c2_43273; const Value t92256 = get(t92254, NM(151), SITE(60283)); const double t92257 = (num(t92256) * 0.5); set(t92254, NM(151), Value(t92257), SITE(60284)); t92257; });
(void)({ const Value t92258 = c2_43273; invoke(t92258, NM(136), SITE(60285), nullptr, uint32_t(0)); });
(void)({ const Value t92259 = c2_43273; invoke(t92259, NM(61), SITE(60286), nullptr, uint32_t(0)); });
(void)({ const Value t92260 = c2_43273; invoke(t92260, NM(132), SITE(60287), nullptr, uint32_t(0)); });
(void)f6413(Value(function(w6416, "", 1, {foot7_43284, Value(h4_43280), i_43271, K_43270, Value(w_43281)}, 2)), 1.0, n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)f6413(foot7_43284, (-1.0), n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)({ const Value t92261 = c2_43273; invoke(t92261, NM(137), SITE(60288), nullptr, uint32_t(0)); });
(void)({ const Value t92264 = ({ const Value t92262 = T4_43272; ({ const Value t92263[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t92262, NM(197), SITE(60289), t92263, uint32_t(1)); }); }); set(c2_43273, NM(49), t92264, SITE(60290)); t92264; });
(void)({ const Value t92265 = c2_43273; invoke(t92265, NM(134), SITE(60291), nullptr, uint32_t(0)); });
(void)({ const Value t92266 = c2_43273; invoke(t92266, NM(54), SITE(60292), nullptr, uint32_t(0)); });
(void)({ const Value t92267 = c2_43273; invoke(t92267, NM(254), SITE(60293), nullptr, uint32_t(0)); });
(void)({ const Value t92273 = ({ const Value t92268[] = {({ const Value t92269 = K_43270; ({ const Value t92270[] = {({ const Value t92271 = L2_43275; ({ const Value t92272[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t92271, NM(229), SITE(60294), t92272, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t92269, NM(189), SITE(60295), t92270, uint32_t(3)); }); }), Value(0.55)}; call(css11_43274, undefined, t92268, uint32_t(2)); }); set(c2_43273, NM(131), t92273, SITE(60296)); t92273; });
(void)({ const double t92274 = Jmax(0.6, (0.5 * num(m3_43276))); set(c2_43273, NM(135), Value(t92274), SITE(60297)); t92274; });
(void)({ const Value t92275 = TX(70); set(c2_43273, NM(129), t92275, SITE(60298)); t92275; });
(void)({ const Value t92276 = c2_43273; invoke(t92276, NM(132), SITE(60299), nullptr, uint32_t(0)); });
{ double e_43305 = 0.0;
for (; (e_43305 < 26.0); (e_43305 = (e_43305 + 1.0))) {
{
double a2_43306 = ((num(({ const Value t92278[] = {Value(3.0), Value(e_43305)}; call(r_43279, undefined, t92278, uint32_t(2)); })) - 0.5) * 2.0); double b_43307 = ({ double t92280 = f6410(Value(a2_43306), h4_43280, i_43271); (t92280 * (0.3 + (0.7 * num(({ const Value t92279[] = {Value(4.0), Value(e_43305)}; call(r_43279, undefined, t92279, uint32_t(2)); }))))); }); double d_43308 = (6.0 + (12.0 * num(({ const Value t92281[] = {Value(5.0), Value(e_43305)}; call(r_43279, undefined, t92281, uint32_t(2)); }))));
double x_43309 = (a2_43306 * w_43281);
(void)({ const Value t92282 = c2_43273; ({ const Value t92283[] = {add(X_43277, Value((x_43309 * num(m3_43276)))), Value((num(y_43278) - (b_43307 * num(m3_43276))))}; invoke(t92282, NM(139), SITE(60300), t92283, uint32_t(2)); }); });
{ double k_43310 = 1.0;
for (; (k_43310 < 4.0); (k_43310 = (k_43310 + 1.0))) {
{
(void)(x_43309 = ({ double t92286 = x_43309; (t92286 + (2.2 * (num(({ const Value t92285[] = {Value((20.0 + k_43310)), Value(e_43305)}; call(r_43279, undefined, t92285, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t92287 = c2_43273; ({ const Value t92288[] = {add(X_43277, Value((x_43309 * num(m3_43276)))), Value((num(y_43278) - ((b_43307 - ((d_43308 * k_43310) / 3.0)) * num(m3_43276))))}; invoke(t92287, NM(138), SITE(60301), t92288, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t92289 = c2_43273; invoke(t92289, NM(136), SITE(60302), nullptr, uint32_t(0)); });
(void)({ const Value t92291 = ({ const Value t92290[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css11_43274, undefined, t92290, uint32_t(2)); }); set(c2_43273, NM(49), t92291, SITE(60303)); t92291; });
{ double e_43311 = 0.0;
for (; (e_43311 < 6.0); (e_43311 = (e_43311 + 1.0))) {
{
double a2_43312 = ({ double t92294 = ((-1.0) + (e_43311 / 3.0)); (t92294 + (0.1 * num(({ const Value t92293[] = {Value(30.0), Value(e_43311)}; call(r_43279, undefined, t92293, uint32_t(2)); })))); }); double b_43313 = f6410(Value(a2_43312), h4_43280, i_43271);
(void)({ const Value t92295 = c2_43273; invoke(t92295, NM(132), SITE(60304), nullptr, uint32_t(0)); });
(void)({ const Value t92296 = c2_43273; ({ const Value t92297[] = {add(X_43277, Value(((a2_43312 * w_43281) * num(m3_43276)))), Value((num(y_43278) - (b_43313 * num(m3_43276))))}; invoke(t92296, NM(139), SITE(60305), t92297, uint32_t(2)); }); });
(void)({ const Value t92298 = c2_43273; ({ const Value t92299[] = {add(X_43277, Value((((a2_43312 * w_43281) + 9.0) * num(m3_43276)))), Value((num(y_43278) - ((b_43313 - 7.0) * num(m3_43276))))}; invoke(t92298, NM(138), SITE(60306), t92299, uint32_t(2)); }); });
(void)({ const Value t92300 = c2_43273; ({ const Value t92301[] = {add(X_43277, Value(((((a2_43312 * w_43281) + 6.0) + (8.0 * num(({ const Value t92302[] = {Value(31.0), Value(e_43311)}; call(r_43279, undefined, t92302, uint32_t(2)); })))) * num(m3_43276)))), add(y_43278, Value((2.0 * num(m3_43276))))}; invoke(t92300, NM(138), SITE(60307), t92301, uint32_t(2)); }); });
(void)({ const Value t92303 = c2_43273; ({ const Value t92304[] = {add(X_43277, Value((((a2_43312 * w_43281) - 4.0) * num(m3_43276)))), add(y_43278, Value((2.0 * num(m3_43276))))}; invoke(t92303, NM(138), SITE(60308), t92304, uint32_t(2)); }); });
(void)({ const Value t92305 = c2_43273; invoke(t92305, NM(137), SITE(60309), nullptr, uint32_t(0)); });
(void)({ const Value t92306 = c2_43273; invoke(t92306, NM(134), SITE(60310), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t92307 = c2_43273; invoke(t92307, NM(61), SITE(60311), nullptr, uint32_t(0)); });
if (less(get(K_43270, NM(300), SITE(60312)), Value(0.4), 1)) {
{
Value Q_43314 = f89(K_43270, T4_43272, undefined); Value l_43315 = Value(array());
{ double e_43316 = 1.0;
for (; (e_43316 < 20.0); (e_43316 = (e_43316 + 1.0))) {
{
double a2_43317 = ((e_43316 / 10.0) - 1.0);
if (({ double t92309 = f6410(Value(a2_43317), h4_43280, i_43271); (t92309 > (f6411(Value(a2_43317), K_43270, i_43271, w_43281) + 9.0)); })) {
(void)({ const Value t92310 = l_43315; ({ const Value t92311[] = {listed({Value((a2_43317 * w_43281)), Value(({ double t92313 = f6410(Value(a2_43317), h4_43280, i_43271); (t92313 + ((11.0 + (7.0 * std::fabs(num(({ const Value t92312[] = {get(i_43271, NM(72), SITE(60313)), Value(9.0), Value((a2_43317 * 9.0))}; call(G.noise_30, undefined, t92312, uint32_t(3)); }))))) * (1.0 - (a2_43317 * a2_43317)))); }))})}; invoke(t92310, NM(5), SITE(60314), t92311, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t92314[] = {K_43270, Q_43314, l_43315, Value(function(w6417, "", 1, {r_43279}, 2))}; call(G.cap_422, undefined, t92314, uint32_t(4)); });
}
}
Value fir2_43288 = get(get(K_43270, NM(239), SITE(60315)), NM(340), SITE(60316));
(void)({ const Value t92315 = c2_43273; invoke(t92315, NM(132), SITE(60317), nullptr, uint32_t(0)); });
{ double e_43319 = 0.0;
for (; (e_43319 < 15.0); (e_43319 = (e_43319 + 1.0))) {
{
double a2_43320 = ({ double t92318 = ((-1.02) + (e_43319 / 7.0)); (t92318 + (0.08 * num(({ const Value t92317[] = {Value(40.0), Value(e_43319)}; call(r_43279, undefined, t92317, uint32_t(2)); })))); });
if ((std::fabs(((a2_43320 * w_43281) - 3.0)) > 11.0)) {
(void)({ const Value t92319 = K_43270; ({ const Value t92320[] = {c2_43273, element(fir2_43288, Jmod(e_43319, 5.0)), add(X_43277, Value(((a2_43320 * w_43281) * num(m3_43276)))), Value((num(y_43278) - ((f6411(Value(a2_43320), K_43270, i_43271, w_43281) - 0.5) * num(m3_43276)))), Value(((9.0 + (9.0 * num(({ const Value t92321[] = {Value(41.0), Value(e_43319)}; call(r_43279, undefined, t92321, uint32_t(2)); })))) * num(m3_43276)))}; invoke(t92319, NM(242), SITE(60318), t92320, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t92322 = wood4_43287; set(c2_43273, NM(49), t92322, SITE(60319)); t92322; });
(void)({ const Value t92323 = c2_43273; invoke(t92323, NM(134), SITE(60320), nullptr, uint32_t(0)); });
(void)({ const Value t92324 = get(T4_43272, NM(195), SITE(60321)); set(c2_43273, NM(131), t92324, SITE(60322)); t92324; });
(void)({ const double t92325 = 0.6; set(c2_43273, NM(135), Value(t92325), SITE(60323)); t92325; });
(void)({ const Value t92326 = c2_43273; invoke(t92326, NM(54), SITE(60324), nullptr, uint32_t(0)); });
(void)({ const Value t92327 = c2_43273; const Value t92329 = get(t92327, NM(151), SITE(60325)); const double t92330 = (num(t92329) * 0.5); set(t92327, NM(151), Value(t92330), SITE(60326)); t92330; });
(void)({ const Value t92331 = c2_43273; invoke(t92331, NM(136), SITE(60327), nullptr, uint32_t(0)); });
(void)({ const Value t92332 = c2_43273; invoke(t92332, NM(61), SITE(60328), nullptr, uint32_t(0)); });
bool ice_43289 = less(get(K_43270, NM(300), SITE(60329)), Value(0.6), 1); double W6_43290 = Jmax(1.6, (3.4 * num(m3_43276))); Value white2_43291 = ({ const Value t92333[] = {({ const Value t92334 = K_43270; ({ const Value t92335[] = {get(L2_43275, NM(238), SITE(60330)), G.WHITE5_408, Value((0.25 + (0.62 * num(get(L2_43275, NM(223), SITE(60331))))))}; invoke(t92334, NM(189), SITE(60332), t92335, uint32_t(3)); }); }), Value((ice_43289 ? 0.95 : 0.85))}; call(css11_43274, undefined, t92333, uint32_t(2)); }); double H5_43292 = f6410(Value(0.0), h4_43280, i_43271); double k__43293 = (W6_43290 / num(m3_43276));
(void)({ const Value t92336 = white2_43291; set(c2_43273, NM(49), t92336, SITE(60333)); t92336; });
(void)f6418((-1.0), (H5_43292 + 0.5), (H5_43292 * 0.5), (k__43293 * 0.4), (k__43293 * 0.9), c2_43273, X_43277, r_43279, m3_43276, y_43278);
(void)({ const Value t92337 = c2_43273; invoke(t92337, NM(132), SITE(60334), nullptr, uint32_t(0)); });
(void)({ const Value t92338 = c2_43273; ({ const Value t92339[] = {add(X_43277, Value((((-1.0) - (k__43293 * 0.5)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.51) * num(m3_43276))))}; invoke(t92338, NM(139), SITE(60335), t92339, uint32_t(2)); }); });
(void)({ const Value t92340 = c2_43273; ({ const Value t92341[] = {add(X_43277, Value((((-1.0) + (k__43293 * 0.5)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.52) * num(m3_43276))))}; invoke(t92340, NM(138), SITE(60336), t92341, uint32_t(2)); }); });
(void)({ const Value t92342 = c2_43273; ({ const Value t92343[] = {add(X_43277, Value(((3.0 + (k__43293 * 0.4)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.485) * num(m3_43276))))}; invoke(t92342, NM(138), SITE(60337), t92343, uint32_t(2)); }); });
(void)({ const Value t92344 = c2_43273; ({ const Value t92345[] = {add(X_43277, Value(((3.0 + (k__43293 * 0.4)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.44) * num(m3_43276))))}; invoke(t92344, NM(138), SITE(60338), t92345, uint32_t(2)); }); });
(void)({ const Value t92346 = c2_43273; ({ const Value t92347[] = {add(X_43277, Value(((3.0 - (k__43293 * 0.4)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.45) * num(m3_43276))))}; invoke(t92346, NM(138), SITE(60339), t92347, uint32_t(2)); }); });
(void)({ const Value t92348 = c2_43273; invoke(t92348, NM(137), SITE(60340), nullptr, uint32_t(0)); });
(void)({ const Value t92349 = c2_43273; invoke(t92349, NM(134), SITE(60341), nullptr, uint32_t(0)); });
(void)f6418(3.0, (H5_43292 * 0.49), 0.0, (k__43293 * 0.7), (k__43293 * 1.7), c2_43273, X_43277, r_43279, m3_43276, y_43278);
if (!ice_43289) {
{
(void)({ const double t92350 = Jmax(0.6, (0.35 * num(m3_43276))); set(c2_43273, NM(135), Value(t92350), SITE(60342)); t92350; });
(void)({ const Value t92354 = ({ const Value t92351[] = {({ const Value t92352 = K_43270; ({ const Value t92353[] = {get(L2_43275, NM(238), SITE(60343)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t92352, NM(189), SITE(60344), t92353, uint32_t(3)); }); }), Value(0.5)}; call(css11_43274, undefined, t92351, uint32_t(2)); }); set(c2_43273, NM(131), t92354, SITE(60345)); t92354; });
(void)({ const Value t92355 = c2_43273; invoke(t92355, NM(132), SITE(60346), nullptr, uint32_t(0)); });
{ double e_43331 = 0.0;
for (; (e_43331 < 9.0); (e_43331 = (e_43331 + 1.0))) {
{
Value q2_43332 = ({ Value t92357 = get(K_43270, NM(94), SITE(60347)); f45(t92357, 0.5, e_43331, Value(9.0), undefined); }); bool lo_43333 = (Jmod(e_43331, 3.0) == 0.0); double b_43334 = (lo_43333 ? (H5_43292 * (1.0 - (0.46 * num(q2_43332)))) : ((H5_43292 * 0.47) * (1.0 - num(q2_43332)))); double a2_43335 = (lo_43333 ? (-1.0) : (3.0 + ({ double t92359 = ((num(({ const Value t92358[] = {Value(52.0), Value(e_43331)}; call(r_43279, undefined, t92358, uint32_t(2)); })) - 0.5) * k__43293); (t92359 * num(add(Value(0.6), q2_43332))); })));
(void)({ const Value t92360 = c2_43273; ({ const Value t92361[] = {add(X_43277, Value((a2_43335 * num(m3_43276)))), Value((num(y_43278) - (b_43334 * num(m3_43276))))}; invoke(t92360, NM(139), SITE(60348), t92361, uint32_t(2)); }); });
(void)({ const Value t92362 = c2_43273; ({ const Value t92363[] = {add(X_43277, Value((a2_43335 * num(m3_43276)))), Value((num(y_43278) - (Jmax(0.0, (b_43334 - (H5_43292 * 0.06))) * num(m3_43276))))}; invoke(t92362, NM(138), SITE(60349), t92363, uint32_t(2)); }); });
}
} }
(void)({ const Value t92364 = c2_43273; invoke(t92364, NM(136), SITE(60350), nullptr, uint32_t(0)); });
Value mist5_43330 = ({ const Value t92365 = K_43270; ({ const Value t92366[] = {get(L2_43275, NM(238), SITE(60351)), G.WHITE5_408, Value(0.6)}; invoke(t92365, NM(189), SITE(60352), t92366, uint32_t(3)); }); });
{ double e_43336 = 0.0;
for (; (e_43336 < 7.0); (e_43336 = (e_43336 + 1.0))) {
{
Value q2_43337 = ({ Value t92368 = get(K_43270, NM(94), SITE(60353)); f45(t92368, 0.16, e_43336, Value(7.0), undefined); }); Value x_43338 = add(X_43277, Value(((3.0 + ((e_43336 - 3.0) * 2.4)) * num(m3_43276)))); double yy_43339 = (num(y_43278) - ((1.0 + (num(q2_43337) * 11.0)) * num(m3_43276))); double R3_43340 = ((3.0 + (num(q2_43337) * 7.0)) * num(m3_43276));
(void)({ double t92369 = (0.3 * std::sin((M_PI * num(q2_43337)))); f52(c2_43273, x_43338, Value(yy_43339), (R3_43340 * 1.4), mist5_43330, Value(t92369), Value(e_43336)); });
}
} }
}
}
return undefined;
}
// chamois 11858
Value w6429(const Call& c) { (void)c;     Value K_43400 = c[0]; Value q2_43401 = c[1]; 
(void)({ const Value t92570 = K_43400; ({ const Value t92571[] = {q2_43401, TX(1677), made(SHAPE(1125), {Value(12.0), (less(get(K_43400, NM(300), SITE(60494)), Value(0.4), 1) ? listed({listed({TX(6028)})}) : listed({listed({TX(6029)})}))})}; invoke(t92570, NM(1419), SITE(60495), t92571, uint32_t(3)); }); });
return undefined;
}
// market 12407
Value w6458(const Call& c) { Globals& G = *now_; (void)c;     Value K_43650 = c[0]; Value q2_43651 = c[1]; Value T4_43652 = c[2]; 
const Value t93533 = K_43650; needObject(t93533); Value c2_43653 = get(t93533, NM(99), SITE(61240)); const Value t93534 = T4_43652; needObject(t93534); Value m3_43654 = get(t93534, NM(191), SITE(61241));
{ double j_43655 = 0.0;
for (; (j_43655 < 3.0); (j_43655 = (j_43655 + 1.0))) {
{
const Value t93539 = listOf(({ const Value t93536 = T4_43652; ({ const Value t93537[] = {({ Value t93538 = get(q2_43651, NM(81), SITE(61242)); add(t93538, Value(((j_43655 - 1.0) * 4.4))); })}; invoke(t93536, NM(6), SITE(61243), t93537, uint32_t(1)); }); })); Value x_43656 = element(t93539, 0.0); Value y_43657 = element(t93539, 1.0); Value a2_43658 = ({ Value t93540 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t93540, j_43655); });
(void)({ const Value t93541 = get(T4_43652, NM(196), SITE(61244)); set(c2_43653, NM(131), t93541, SITE(61245)); t93541; });
(void)({ const double t93542 = 0.8; set(c2_43653, NM(135), Value(t93542), SITE(61246)); t93542; });
(void)({ const Value t93545 = ({ const Value t93543 = T4_43652; ({ const Value t93544[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t93543, NM(134), SITE(61247), t93544, uint32_t(1)); }); }); set(c2_43653, NM(49), t93545, SITE(61248)); t93545; });
(void)({ const Value t93546 = c2_43653; invoke(t93546, NM(132), SITE(61249), nullptr, uint32_t(0)); });
(void)({ const Value t93547 = c2_43653; ({ const Value t93548[] = {Value((num(x_43656) - (1.5 * num(m3_43654)))), Value((num(y_43657) - (0.9 * num(m3_43654)))), Value((3.0 * num(m3_43654))), Value((0.9 * num(m3_43654)))}; invoke(t93547, NM(227), SITE(61250), t93548, uint32_t(4)); }); });
(void)({ const Value t93549 = c2_43653; invoke(t93549, NM(134), SITE(61251), nullptr, uint32_t(0)); });
(void)({ const Value t93550 = c2_43653; invoke(t93550, NM(136), SITE(61252), nullptr, uint32_t(0)); });
{ double e_43659 = 0.0;
for (; (e_43659 < 6.0); (e_43659 = (e_43659 + 1.0))) {
{
(void)({ const Value t93554 = ({ const Value t93552 = T4_43652; ({ const Value t93553[] = {(truthy(double(i32(e_43659) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_43658)}; invoke(t93552, NM(134), SITE(61253), t93553, uint32_t(1)); }); }); set(c2_43653, NM(49), t93554, SITE(61254)); t93554; });
(void)({ const Value t93555 = c2_43653; invoke(t93555, NM(132), SITE(61255), nullptr, uint32_t(0)); });
(void)({ const Value t93556 = c2_43653; ({ const Value t93557[] = {add(x_43656, Value((((-1.6) + (e_43659 * 0.535)) * num(m3_43654)))), Value((num(y_43657) - (2.6 * num(m3_43654))))}; invoke(t93556, NM(139), SITE(61256), t93557, uint32_t(2)); }); });
(void)({ const Value t93558 = c2_43653; ({ const Value t93559[] = {add(x_43656, Value((((-1.6) + ((e_43659 + 1.0) * 0.535)) * num(m3_43654)))), Value((num(y_43657) - (2.6 * num(m3_43654))))}; invoke(t93558, NM(138), SITE(61257), t93559, uint32_t(2)); }); });
(void)({ const Value t93560 = c2_43653; ({ const Value t93561[] = {add(x_43656, Value((((-1.9) + ((e_43659 + 1.0) * 0.635)) * num(m3_43654)))), Value((num(y_43657) - (2.0 * num(m3_43654))))}; invoke(t93560, NM(138), SITE(61258), t93561, uint32_t(2)); }); });
(void)({ const Value t93562 = c2_43653; ({ const Value t93563[] = {add(x_43656, Value((((-1.9) + (e_43659 * 0.635)) * num(m3_43654)))), Value((num(y_43657) - (2.0 * num(m3_43654))))}; invoke(t93562, NM(138), SITE(61259), t93563, uint32_t(2)); }); });
(void)({ const Value t93564 = c2_43653; invoke(t93564, NM(134), SITE(61260), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93565 = c2_43653; invoke(t93565, NM(132), SITE(61261), nullptr, uint32_t(0)); });
(void)({ const Value t93566 = c2_43653; ({ const Value t93567[] = {Value((num(x_43656) - (1.5 * num(m3_43654)))), Value((num(y_43657) - (2.5 * num(m3_43654))))}; invoke(t93566, NM(139), SITE(61262), t93567, uint32_t(2)); }); });
(void)({ const Value t93568 = c2_43653; ({ const Value t93569[] = {Value((num(x_43656) - (1.5 * num(m3_43654)))), y_43657}; invoke(t93568, NM(138), SITE(61263), t93569, uint32_t(2)); }); });
(void)({ const Value t93570 = c2_43653; ({ const Value t93571[] = {add(x_43656, Value((1.5 * num(m3_43654)))), Value((num(y_43657) - (2.5 * num(m3_43654))))}; invoke(t93570, NM(139), SITE(61264), t93571, uint32_t(2)); }); });
(void)({ const Value t93572 = c2_43653; ({ const Value t93573[] = {add(x_43656, Value((1.5 * num(m3_43654)))), y_43657}; invoke(t93572, NM(138), SITE(61265), t93573, uint32_t(2)); }); });
(void)({ const Value t93574 = c2_43653; invoke(t93574, NM(136), SITE(61266), nullptr, uint32_t(0)); });
{ double e_43660 = 0.0;
for (; (e_43660 < 8.0); (e_43660 = (e_43660 + 1.0))) {
{
(void)({ const Value t93580 = ({ const Value t93576 = T4_43652; ({ const Value t93577[] = {({ Value t93579 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t93579, Jmod(({ double t93578 = e_43660; (t93578 + j_43655); }), 3.0)); })}; invoke(t93576, NM(134), SITE(61267), t93577, uint32_t(1)); }); }); set(c2_43653, NM(49), t93580, SITE(61268)); t93580; });
(void)({ const Value t93581 = c2_43653; invoke(t93581, NM(132), SITE(61269), nullptr, uint32_t(0)); });
(void)({ const Value t93582 = c2_43653; ({ const Value t93583[] = {add(x_43656, Value((((-1.2) + (e_43660 * 0.34)) * num(m3_43654)))), Value((num(y_43657) - (0.98 * num(m3_43654)))), Value((0.15 * num(m3_43654))), Value(0.0), Value(G.TAU10_407)}; invoke(t93582, NM(146), SITE(61270), t93583, uint32_t(5)); }); });
(void)({ const Value t93584 = c2_43653; invoke(t93584, NM(134), SITE(61271), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93585 = K_43650; ({ const Value t93586[] = {add(({ Value t93587 = get(q2_43651, NM(81), SITE(61272)); add(t93587, Value(((j_43655 - 1.0) * 4.4))); }), Value(2.2)), get(q2_43651, NM(74), SITE(61273)), ({ Obj* t93588 = object(3); copyInto(t93588, ({ const Value t93589 = K_43650; ({ const Value t93590[] = {({ Value t93591 = get(q2_43651, NM(78), SITE(61274)); add(t93591, Value(j_43655)); })}; invoke(t93589, NM(323), SITE(61275), t93590, uint32_t(1)); }); })); t93588->put(NM(85), Value((-1.0))); t93588->put(NM(84), (truthy(double(i32(j_43655) & i32(1.0))) ? TX(48) : TX(608))); Value{t93588}; })}; invoke(t93585, NM(96), SITE(61276), t93586, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 14398
Value w6600(const Call& c) { (void)c;   const Value l_44810 = c.fn->held_()[0]; const Value T4_44811 = c.fn->held_()[1];  Value p_44815 = c[0]; 
return listed({listed({Value(({ double t96930 = ({ Value t96929 = get(p_44815, NM(0), SITE(63358)); (num(t96929) - num(get(element(l_44810, 0.0), NM(0), SITE(63359)))); }); (t96930 / num(get(T4_44811, NM(191), SITE(63360)))); })), Value((-0.2))}), listed({Value(({ double t96932 = ({ Value t96931 = get(p_44815, NM(0), SITE(63361)); (num(t96931) - num(get(element(l_44810, 0.0), NM(0), SITE(63362)))); }); (t96932 / num(get(T4_44811, NM(191), SITE(63363)))); })), Value(1.0)})});
}
// coaltub 15445
Value w6678(const Call& c) { Globals& G = *now_; (void)c;     Value K_45089 = c[0]; Value q2_45090 = c[1]; Value T4_45091 = c[2]; 
Value P14_45092 = f89(K_45089, T4_45091, undefined);
(void)({ const Value t97419 = T4_45091; ({ const Value t97420[] = {get(T4_45091, NM(0), SITE(63675)), get(T4_45091, NM(33), SITE(63676)), Value(1.4)}; invoke(t97419, NM(281), SITE(63677), t97420, uint32_t(3)); }); });
(void)({ const Value t97421 = P14_45092; ({ const Value t97422[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t97421, NM(204), SITE(63678), t97422, uint32_t(5)); }); });
(void)({ const Value t97423 = P14_45092; ({ const Value t97424[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t97423, NM(203), SITE(63679), t97424, uint32_t(2)); }); });
for (Walk t97425(listed({Value((-0.7)), Value(0.7)})); t97425.next();) { Value a2_45093 = t97425.now();
(void)({ const Value t97426 = P14_45092; ({ const Value t97427[] = {a2_45093, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t97426, NM(207), SITE(63680), t97427, uint32_t(4)); }); });
}
if (less(get(K_45089, NM(240), SITE(63681)), Value(0.4), 0)) {
(void)({ const Value t97428[] = {P14_45092, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_503, undefined, t97428, uint32_t(7)); });
}
(void)({ const Value t97429 = P14_45092; ({ const Value t97430[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t97429, NM(205), SITE(63682), t97430, uint32_t(3)); }); });
return undefined;
}
// function 18325
Value w6805(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45678 = c[0]; Value i_45679 = c[1]; 
(void)({ const Value t98894 = i_45679; put(G.number_590, n3_45678, t98894); t98894; });
return undefined;
}
// function 18998
Value w6865(const Call& c) { (void)c;     Value o_45920 = c[0]; 
return get(o_45920, NM(547), SITE(65393));
}
// asphalt 19680
Value w6938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46269 = c[0]; Value W6_46270 = c[1]; 
Value w_46271 = get(get(self, NM(798), SITE(66321)), NM(32), SITE(66322)); double X_46272 = (({ Value t100524 = get(o_46269, NM(85), SITE(66323)); (num(t100524) * num(get(o_46269, NM(141), SITE(66324)))); }) * Jmin(num(W6_46270), 4.0)); Value l_46273 = listed({({ const Value t100525 = w_46271; ({ const Value t100526[] = {get(o_46269, NM(81), SITE(66325))}; invoke(t100525, NM(87), SITE(66326), t100526, uint32_t(1)); }); }), ({ const Value t100527 = w_46271; ({ const Value t100528[] = {add(get(o_46269, NM(81), SITE(66327)), Value((X_46272 / 2.0)))}; invoke(t100527, NM(87), SITE(66328), t100528, uint32_t(1)); }); }), ({ const Value t100529 = w_46271; ({ const Value t100530[] = {add(get(o_46269, NM(81), SITE(66329)), Value(X_46272))}; invoke(t100529, NM(87), SITE(66330), t100530, uint32_t(1)); }); })});
double lo_46274 = 0.0; double hi_46275 = 99.0; bool rail2_46276 = false;
for (Walk t100531(l_46273); t100531.next();) { Value q3_46278 = t100531.now();
{
(void)(lo_46274 = ({ double t100533 = lo_46274; Jmax(t100533, num(({ const Value t100532[] = {q3_46278}; call(G.nearOf_42, undefined, t100532, uint32_t(1)); }))); }));
(void)(hi_46275 = ({ double t100535 = hi_46275; Jmin(t100535, num(({ const Value t100534[] = {q3_46278}; call(G.farOf_43, undefined, t100534, uint32_t(1)); }))); }));
if (less(get(q3_46278, NM(480), SITE(66331)), Value(0.02), 1)) {
(void)(rail2_46276 = true);
}
}
}
if (rail2_46276) {
for (Walk t100536(l_46273); t100536.next();) { Value q3_46279 = t100536.now();
if (less(get(o_46269, NM(85), SITE(66332)), Value(0.0), 1)) {
(void)(hi_46275 = ({ double t100539 = hi_46275; Jmin(t100539, (({ double t100538 = G.OURS_33; (t100538 + ({ double t100537 = G.LANE_32; (t100537 * (num(get(q3_46279, NM(86), SITE(66333))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_46274 = ({ double t100541 = lo_46274; Jmax(t100541, (num(({ const Value t100540[] = {q3_46279}; call(G.base_39, undefined, t100540, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_46277 = element(l_46273, 0.0);
return made(SHAPE(1210), {Value(lo_46274), Value(hi_46275), Value(rail2_46276), q2_46277, Value((num(({ double t100545 = ({ double t100543 = G.OURS_33; (t100543 + ({ double t100542 = G.LANE_32; (t100542 * (num(get(q2_46277, NM(86), SITE(66334))) - 1.0)); })); }); add(Value(t100545), ({ const Value t100544[] = {q2_46277}; call(G.base_39, undefined, t100544, uint32_t(1)); })); })) / 2.0))});
}
// way 20225
Value w6991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46582 = c[0]; Value t_46583 = c[1]; Value me_46584 = c[2]; Value W6_46585 = c[3]; Value t101287 = c[4]; if (t101287.undef()) t101287 = Value(false); Value ask2_46586 = t101287; 
Value S37_46587 = get(self, NM(616), SITE(67072)); Value l_46588 = ({ const Value t101288 = S37_46587; ({ const Value t101289[] = {o_46582, t_46583, me_46584, W6_46585}; invoke(t101288, NM(83), SITE(67073), t101289, uint32_t(4)); }); }); Value a2_46589 = ({ const Value t101290 = S37_46587; ({ const Value t101291[] = {o_46582, t_46583, me_46584, W6_46585, l_46588}; invoke(t101290, NM(326), SITE(67074), t101291, uint32_t(5)); }); });
if (truthy(({ const Value t101292 = a2_46589; !truthy(t101292) ? t101292 : Value(!truthy(get(a2_46589, NM(2570), SITE(67075)))); }))) {
return a2_46589;
}
if (truthy(ask2_46586)) {
return ({ const Value t101295 = a2_46589; truthy(t101295) ? t101295 : ({ const Value t101293 = S37_46587; ({ const Value t101294[] = {o_46582, t_46583, me_46584, W6_46585, l_46588}; invoke(t101293, NM(13), SITE(67076), t101294, uint32_t(5)); }); }); });
}
Value c2_46590 = ({ const bool t101298 = less(t_46583, Value(1.6), 0); !t101298 ? Value(t101298) : ({ const Value t101296 = S37_46587; ({ const Value t101297[] = {o_46582, t_46583, me_46584, W6_46585}; invoke(t101296, NM(2584), SITE(67077), t101297, uint32_t(4)); }); }); });
return ({ const Value t101311 = ({ const Value t101310 = ({ const Value t101306 = ({ const Value t101303 = ({ const Value t101299 = c2_46590; truthy(t101299) ? t101299 : a2_46589; }); truthy(t101303) ? t101303 : ({ const bool t101302 = less(t_46583, Value(1.6), 0); !t101302 ? Value(t101302) : ({ const Value t101300 = S37_46587; ({ const Value t101301[] = {o_46582, t_46583, me_46584, W6_46585}; invoke(t101300, NM(607), SITE(67078), t101301, uint32_t(4)); }); }); }); }); truthy(t101306) ? t101306 : ({ const Value t101304 = S37_46587; ({ const Value t101305[] = {o_46582, t_46583, me_46584, W6_46585, l_46588}; invoke(t101304, NM(13), SITE(67079), t101305, uint32_t(5)); }); }); }); truthy(t101310) ? t101310 : ({ const bool t101309 = less(t_46583, Value(1.6), 0); !t101309 ? Value(t101309) : ({ const Value t101307 = S37_46587; ({ const Value t101308[] = {o_46582, t_46583, me_46584, W6_46585, Value(true)}; invoke(t101307, NM(607), SITE(67080), t101308, uint32_t(5)); }); }); }); }); truthy(t101311) ? t101311 : null; });
}
// pour 21714
Value w7087(const Call& c) { Globals& G = *now_; (void)c;     Value t_47118 = c[0]; 
Value a2_47119 = ({ const Value t103025[] = {t_47118, Value(0.0), Value(0.7)}; call(G.ease2_678, undefined, t103025, uint32_t(3)); });
return made(SHAPE(1231), {Value(0.06), ({ const Value t103026[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_47119}; call(G.mid2_680, undefined, t103026, uint32_t(3)); }), ({ const Value t103027[] = {G.E_682, listed({Value(0.16), Value(0.16)}), a2_47119}; call(G.mid2_680, undefined, t103027, uint32_t(3)); }), Value(0.16)});
}
// bow 21788
Value w7134(const Call& c) { Globals& G = *now_; (void)c;     Value t_47168 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t103118[] = {t_47168, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_679, undefined, t103118, uint32_t(4)); })))), Value((0.2 * num(({ const Value t103119[] = {t_47168, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_679, undefined, t103119, uint32_t(4)); }))))});
}
// ridge 25383
Value w7227(const Call& c) { (void)c;     Value s2_47470 = c[0]; Value high4_47471 = c[1]; 
Value n3_47472 = ({ const Value t103620 = ({ const Value t103619 = ({ const Value t103617 = s2_47470; ({ const Value t103618[] = {regex(TX(6193), "g")}; invoke(t103617, NM(1014), SITE(69304), t103618, uint32_t(1)); }); }); truthy(t103619) ? t103619 : Value(array()); }); ({ const Value t103621[] = {global(NM(1012), SITE(69305))}; invoke(t103620, NM(41), SITE(69306), t103621, uint32_t(1)); }); });
double y_47473 = 0.0;
{ double i_47474 = 0.0;
for (; ({ double t103623 = (i_47474 + 1.0); less(Value(t103623), lengthOf(n3_47472, SITE(69307)), 0); }); (void)(i_47474 = (i_47474 + 2.0))) {
if ((({ Value t103624 = element(n3_47472, i_47474); less(t103624, Value(((-0.5) * num(high4_47471))), 1); }) && ({ Value t103625 = element(n3_47472, i_47474); less(t103625, Value((0.12 * num(high4_47471))), 0); }))) {
(void)(y_47473 = ({ double t103626 = y_47473; Jmax(t103626, num(element(n3_47472, (i_47474 + 1.0)))); }));
}
} }
return Value(y_47473);
}
// h4 25873
Value f7266(double e_47658, double i_47659, Value w_47655, Value side7_47653, Value town2_47654, Value n3_47652) { Globals& G = *now_; if (missing(i_47659)) i_47659 = 0.0; 
return ({ const Value t104020[] = {get(w_47655, NM(72), SITE(69599)), Value(({ double t104021 = ((1300.0 + e_47658) + (less(side7_47653, Value(0.0), 1) ? 40.0 : 0.0)); (t104021 + (truthy(town2_47654) ? 80.0 : 0.0)); })), n3_47652, Value(i_47659)}; call(G.hash_29, undefined, t104020, uint32_t(4)); });
}
// function 25878
Value w7267(const Call& c) { (void)c;     Value q2_47667 = c[0]; 
return ({ Arr* t104022 = array(3); t104022->push(element(q2_47667, 0.0)); t104022->push(Value((num(element(q2_47667, 1.0)) * 0.06))); spread(t104022, ({ const Value t104023 = q2_47667; ({ const Value t104024[] = {Value(2.0)}; invoke(t104023, NM(187), SITE(69600), t104024, uint32_t(1)); }); })); Value{t104022}; });
}
// box3 25952
Value w7284(const Call& c) { Globals& G = *now_; (void)c;     Value x_47708 = c[0]; Value y_47709 = c[1]; Value len_47710 = c[2]; Value wid_47711 = c[3]; Value t104106 = c[4]; if (t104106.undef()) t104106 = Value(0.0); Value yaw_47712 = t104106; 
return made(SHAPE(77), {x_47708, y_47709, Value((num(len_47710) / 2.0)), Value((num(wid_47711) / 2.0)), ({ const Value t104107[] = {yaw_47712}; call(G.cos5_810, undefined, t104107, uint32_t(1)); }), ({ const Value t104108[] = {yaw_47712}; call(G.sin5_809, undefined, t104108, uint32_t(1)); })});
}
// step 26072
Value w7292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t104153 = c[0]; needObject(t104153); Value s2_47735 = get(t104153, NM(81), SITE(69683)); Value v_47736 = get(t104153, NM(141), SITE(69684)); Value dt_47737 = get(t104153, NM(2273), SITE(69685)); Value len_47738 = get(t104153, NM(11), SITE(69686)); Value d_47739 = get(t104153, NM(755), SITE(69687)); Value things20_47740 = get(t104153, NM(1326), SITE(69688)); Value t104154 = get(t104153, NM(847), SITE(69689)); if (t104154.undef()) t104154 = Value(0.0); Value pump_47741 = t104154; Value inside9_47742 = get(t104153, NM(949), SITE(69690)); 
double mid6_47743 = (num(s2_47735) - num(d_47739));
if (less(dt_47737, Value(0.0), 1)) {
{
(void)({ const Value t104155 = self; const Value t104157 = get(t104155, NM(100), SITE(69691)); const Value t104158 = add(t104157, Value(({ double t104160 = ({ double t104159 = ((num(v_47736) - num(get(self, NM(1205), SITE(69692)))) / num(dt_47737)); (t104159 - num(get(self, NM(100), SITE(69693)))); }); (t104160 * (1.0 - std::exp(((-num(dt_47737)) / 0.15)))); }))); set(t104155, NM(100), t104158, SITE(69694)); t104158; });
(void)({ const Value t104161 = v_47736; set(self, NM(1205), t104161, SITE(69695)); t104161; });
}
}
if (((!truthy(inside9_47742) && less(({ const Value t104162[] = {Value(({ Value t104163 = get(self, NM(818), SITE(69696)); (num(t104163) - num(get(G.STOP_527, NM(820), SITE(69697)))); }))}; call(G.abs4_808, undefined, t104162, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(819), SITE(69698))))) {
{
(void)({ const Value t104164 = get(G.STOP_527, NM(820), SITE(69699)); set(self, NM(818), t104164, SITE(69700)); t104164; });
(void)({ const Value t104165 = TX(6188); set(self, NM(493), t104165, SITE(69701)); t104165; });
return Value(0.0);
}
}
Value V3_47744 = ({ const Value t104166[] = {v_47736}; call(G.abs4_808, undefined, t104166, uint32_t(1)); }); Value o_47745 = made(SHAPE(1280), {s2_47735, get(self, NM(818), SITE(69702)), get(self, NM(819), SITE(69703)), len_47738, V3_47744, Value(1.9)});
Value tightest_47746 = undefined;
if (truthy(({ const bool t104167 = less(V3_47744, Value(0.02), 1); !t104167 ? Value(t104167) : lengthOf(things20_47740, SITE(69704)); }))) {
{
bool flip4_47748 = less(v_47736, Value(0.0), 0); Value T4_47749 = (flip4_47748 ? ({ const Value t104168 = things20_47740; ({ const Value t104169[] = {Value(function(w7293, "", 1, {Value(mid6_47743)}, 2))}; invoke(t104168, NM(41), SITE(69705), t104169, uint32_t(1)); }); }) : things20_47740); Value q3_47750 = (flip4_47748 ? ({ Obj* t104170 = object(3); copyInto(t104170, o_47745); t104170->put(NM(81), Value(((2.0 * mid6_47743) - num(s2_47735)))); t104170->put(NM(819), Value((-num(get(o_47745, NM(819), SITE(69706)))))); Value{t104170}; }) : o_47745); double far6_47751 = ({ double t104171 = (9.0 + (num(V3_47744) * 3.0)); (t104171 + ((num(V3_47744) * num(V3_47744)) / 5.0)); }); Value n3_47753 = ({ const Value t104172[] = {len_47738, Value(1.9)}; call(G.need_839, undefined, t104172, uint32_t(2)); }); bool slow4_47754 = (({ Value t104174 = get(self, NM(100), SITE(69707)); (num(t104174) * num(({ const Value t104173[] = {v_47736}; call(G.sign_815, undefined, t104173, uint32_t(1)); }))); }) < (-0.12)); double halt_47755 = (slow4_47754 ? ({ double t104177 = (num(V3_47744) * num(V3_47744)); (t104177 / ({ double t104176 = (2.0 * (-num(get(self, NM(100), SITE(69708))))); (t104176 * num(({ const Value t104175[] = {v_47736}; call(G.sign_815, undefined, t104175, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now3_47756 = f7294(get(self, NM(493), SITE(69709)), q3_47750, mid6_47743, T4_47749, far6_47751); Value trig_47757 = ({ const Value t104178[] = {({ Value t104179 = add(n3_47753, Value(0.5)); add(t104179, Value((num(V3_47744) * 1.2))); }), Value((less(V3_47744, Value(4.0), 1) ? ((2.0 * num(({ const Value t104180[] = {Value(((0.6 * num(V3_47744)) * num(V3_47744)))}; call(G.sqrt4_814, undefined, t104180, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_812, undefined, t104178, uint32_t(2)); });
if (!equal(get(self, NM(493), SITE(69710)), TX(6188))) {
{
Value h5_47761 = f7294(TX(6188), q3_47750, mid6_47743, T4_47749, far6_47751);
if ((!truthy(get(h5_47761, NM(823), SITE(69711))) || (({ Value t104182 = get(h5_47761, NM(445), SITE(69712)); less(t104182, ({ const Value t104181[] = {add(n3_47753, Value(5.0)), add(trig_47757, Value(4.0))}; call(G.max5_812, undefined, t104181, uint32_t(2)); }), 1); }) && ({ Value t104183 = get(h5_47761, NM(445), SITE(69713)); less(t104183, Value((num(get(now3_47756, NM(445), SITE(69714))) - 1.0)), 1); })))) {
(void)({ const Value t104184 = TX(6188); set(self, NM(493), t104184, SITE(69715)); t104184; });
}
}
}
if (truthy(({ const Value t104187 = ({ const Value t104186 = ({ const Value t104185 = get(now3_47756, NM(823), SITE(69716)); !truthy(t104185) ? t104185 : Value(less(get(now3_47756, NM(445), SITE(69717)), trig_47757, 0)); }); !truthy(t104186) ? t104186 : Value(!(halt_47755 < (num(get(now3_47756, NM(445), SITE(69718))) - 0.2))); }); !truthy(t104187) ? t104187 : Value(!((((slow4_47754 && !flip4_47748) && less(pump_47741, Value((-0.4)), 1)) && less(pump_47741, get(now3_47756, NM(445), SITE(69719)), 0)) && less(V3_47744, Value(5.0), 0))); }))) {
{
Value l_47762 = element(({ const Value t104192 = ({ const Value t104190 = ({ const Value t104188 = listed({TX(6188), TX(1500), TX(2409)}); ({ const Value t104189[] = {Value(function(w7295, "", 1, {self}, 2))}; invoke(t104188, NM(4), SITE(69720), t104189, uint32_t(1)); }); }); ({ const Value t104191[] = {Value(function(w7296, "", 1, {q3_47750, Value(mid6_47743), T4_47749, Value(far6_47751)}, 2))}; invoke(t104190, NM(41), SITE(69721), t104191, uint32_t(1)); }); }); ({ const Value t104193[] = {Value(function(w7297, "", 2, {}, 2))}; invoke(t104192, NM(21), SITE(69722), t104193, uint32_t(1)); }); }), 0.0);
if (({ Value t104194 = element(l_47762, 1.0); less(t104194, add(get(now3_47756, NM(445), SITE(69723)), Value(1.5)), 1); })) {
(void)({ const Value t104195 = element(l_47762, 0.0); set(self, NM(493), t104195, SITE(69724)); t104195; });
} else {
if (equal(get(self, NM(493), SITE(69725)), TX(6188))) {
(void)({ const Value t104196 = TX(1500); set(self, NM(493), t104196, SITE(69726)); t104196; });
}
}
}
}
Value h4_47758 = f685(q3_47750, ({ Value t104197 = G.YARD_816; element(t104197, get(self, NM(493), SITE(69727))); }), Value(mid6_47743), T4_47749, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t104198 = get(h4_47758, NM(823), SITE(69728)); !truthy(t104198) ? t104198 : Value(less(get(h4_47758, NM(445), SITE(69729)), Value(5.0), 0)); }))) {
(void)(tightest_47746 = ({ const Value t104199[] = {Value(1.1), Value((({ Value t104202 = ({ const Value t104200[] = {len_47738}; call(G.tight_830, undefined, t104200, uint32_t(1)); }); (num(t104202) * num(({ const Value t104201[] = {Value((num(add(get(h4_47758, NM(445), SITE(69730)), Value(0.4))) / num(n3_47753)))}; call(G.clamp01_843, undefined, t104201, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_812, undefined, t104199, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_47740, SITE(69731)))) {
(void)({ const Value t104203 = TX(6188); set(self, NM(493), t104203, SITE(69732)); t104203; });
}
}
Value q2_47747 = made(SHAPE(1281), {s2_47735, get(self, NM(818), SITE(69733)), get(self, NM(819), SITE(69734))});
if (less(V3_47744, Value(0.0), 1)) {
(void)({ Value t104205 = ({ Value t104204 = G.YARD_816; element(t104204, get(self, NM(493), SITE(69735))); }); double t104206 = (num(v_47736) * num(dt_47737)); f684(q2_47747, t104205, Value(t104206), V3_47744, len_47738, Value(5.0), tightest_47746); });
}
(void)({ const Value t104207 = get(q2_47747, NM(818), SITE(69736)); set(self, NM(818), t104207, SITE(69737)); t104207; });
(void)({ const Value t104208 = get(q2_47747, NM(819), SITE(69738)); set(self, NM(819), t104208, SITE(69739)); t104208; });
return Value(({ Value t104209 = get(self, NM(818), SITE(69740)); (num(t104209) - num(get(G.STOP_527, NM(820), SITE(69741)))); }));
}
// DRESS 26142
Value w7300(const Call& c) { (void)c;     Value q__47770 = c[0]; 
return Value(!!truthy(({ const Value t104219 = ({ const Value t104218 = ({ const Value t104217 = q__47770; !truthy(t104217) ? t104217 : get(q__47770, NM(155), SITE(69750)); }); !truthy(t104218) ? t104218 : get(q__47770, NM(571), SITE(69751)); }); !truthy(t104219) ? t104219 : Value(less(get(q__47770, NM(401), SITE(69752)), Value(1.1), 0)); })));
}
// pieces 27392
Value w7403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_48142 = c[0]; Value i_48143 = c[1]; 
return ({ const Value t105671 = get(self, NM(156), SITE(71084)); ({ const Value t105672[] = {Value(function(w7404, "", 1, {i_48143, K_48142}, 2))}; invoke(t105671, NM(41), SITE(71085), t105672, uint32_t(1)); }); });
}
// function 27977
Value w7451(const Call& c) { (void)c;   const Value S37_48278 = c.fn->held_()[0]; const Value who4_48279 = c.fn->held_()[1]; const Value from3_48281 = c.fn->held_()[2]; const Value gap3_48282 = c.fn->held_()[3];  Value __48283 = c[0]; Value i_48284 = c[1]; 
Value a2_48285 = ({ const Value t106282 = S37_48278; ({ const Value t106283[] = {(truthy(({ const Value t106287 = global(NM(126), SITE(71537)); ({ const Value t106288[] = {who4_48279}; invoke(t106287, NM(1505), SITE(71538), t106288, uint32_t(1)); }); })) ? ({ const Value t106284 = S37_48278; ({ const Value t106285[] = {who4_48279}; invoke(t106284, NM(887), SITE(71536), t106285, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_48279)), TX(96)) ? ({ const Value t106286[] = {S37_48278, i_48284}; call(who4_48279, undefined, t106286, uint32_t(2)); }) : who4_48279)), from3_48281}; invoke(t106282, NM(888), SITE(71539), t106283, uint32_t(2)); }); });
(void)({ const Value t106289 = a2_48285; const Value t106291 = get(t106289, NM(0), SITE(71540)); const double t106292 = (num(t106291) - ((num(get(a2_48285, NM(85), SITE(71541))) * num(i_48284)) * num(gap3_48282))); set(t106289, NM(0), Value(t106292), SITE(71542)); t106292; });
return a2_48285;
}
// deep4 34489
Value f7713(Value a2_49092, Value c2_49093, Value P14_49075, Value b_49089) { Globals& G = *now_; 
double X_49094 = ({ Value t109950 = add(a2_49092, P14_49075); (num(t109950) - num(get(b_49089, NM(0), SITE(74463)))); }); double Y_49095 = ({ double t109951 = (30.0 - num(c2_49093)); (t109951 - num(get(b_49089, NM(33), SITE(74464)))); });
return ({ const Value t109952[] = {Value(({ Value t109955 = ({ const Value t109953[] = {Value(({ double t109954 = (X_49094 * num(get(b_49089, NM(99), SITE(74465)))); (t109954 + (Y_49095 * num(get(b_49089, NM(81), SITE(74466))))); }))}; call(G.abs7_975, undefined, t109953, uint32_t(1)); }); (num(t109955) - num(get(b_49089, NM(100), SITE(74467)))); })), Value(({ Value t109958 = ({ const Value t109956[] = {Value(({ double t109957 = (Y_49095 * num(get(b_49089, NM(99), SITE(74468)))); (t109957 - (X_49094 * num(get(b_49089, NM(81), SITE(74469))))); }))}; call(G.abs7_975, undefined, t109956, uint32_t(1)); }); (num(t109958) - num(get(b_49089, NM(169), SITE(74470)))); }))}; call(G.max8_974, undefined, t109952, uint32_t(2)); });
}
// h4 36291
Value f7849(double e_49911, double i_49912, Value w_49908, Value n3_49906) { Globals& G = *now_; if (missing(i_49912)) i_49912 = 0.0; 
return ({ const Value t111673[] = {get(w_49908, NM(72), SITE(75595)), Value((1900.0 + e_49911)), n3_49906, Value(i_49912)}; call(G.hash_29, undefined, t111673, uint32_t(4)); });
}
// kh 44599
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51379 = c[0]; Value seed2_51380 = c[1]; Value ph_51381 = c[2]; 
Value r_51382 = ({ const Value t114340[] = {seed2_51380, Value(17.0)}; call(G.dice4_1202, undefined, t114340, uint32_t(2)); }); Value P14_51383 = ({ const Value t114341[] = {Value(0.72), Value(0.92)}; call(r_51382, undefined, t114341, uint32_t(2)); }); Value s2_51384 = ({ const Value t114342[] = {seed2_51380, Value(4.0)}; call(G.hash_29, undefined, t114342, uint32_t(2)); }); Value C3_51385 = Value(array()); double turn4_51386 = (2.7 + (0.2 * std::sin((num(ph_51381) * 0.7))));
{ double i_51387 = (-1.0);
for (; ({ double t114344 = i_51387; (t114344 < ((num(W6_51379) / num(P14_51383)) + 1.0)); }); (i_51387 = (i_51387 + 1.0))) {
(void)({ const Value t114345 = C3_51385; ({ const Value t114346[] = {listed({Value((num(({ double t114348 = (i_51387 + 0.5); add(Value(t114348), ({ const Value t114347[] = {Value((-0.13)), Value(0.13)}; call(r_51382, undefined, t114347, uint32_t(2)); })); })) * num(P14_51383))), add(Value(0.56), ({ const Value t114349[] = {Value((-0.03)), Value(0.05)}; call(r_51382, undefined, t114349, uint32_t(2)); })), ({ const Value t114350[] = {Value(0.75), Value(1.12)}; call(r_51382, undefined, t114350, uint32_t(2)); })})}; invoke(t114345, NM(5), SITE(76993), t114346, uint32_t(1)); }); });
} }
return Value(function(w8140, "", 2, {s2_51384, ph_51381, C3_51385, P14_51383, Value(turn4_51386), W6_51379}, 2));
}
// lin1 48412
Value w8395(const Call& c) { (void)c;     Value v_53393 = c[0]; 
return Value((less((v_53393 = Value((num(v_53393) / 255.0))), Value(0.04045), 2) ? (num(v_53393) / 12.92) : Jpow((num(add(v_53393, Value(0.055))) / 1.055), 2.4)));
}
// shore 49384
Value w8449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53616 = c[0]; Value z_53617 = c[1]; Value h4_53618 = c[2]; 
Value w_53619 = get(self, NM(32), SITE(81024));
if ((({ Value t119463 = get(self, NM(1148), SITE(81025)); equal(t119463, ({ 0.0; undefined; })); }) || (std::fabs((num(X_53616) - num(get(self, NM(1148), SITE(81026))))) > 2000.0))) {
{
(void)({ const Value t119464 = X_53616; set(self, NM(1148), t119464, SITE(81027)); t119464; });
Value l_53620 = ({ const Value t119465 = w_53619; ({ const Value t119466[] = {Value((num(X_53616) - 5200.0)), add(X_53616, Value(5200.0)), TX(159)}; invoke(t119465, NM(83), SITE(81028), t119466, uint32_t(3)); }); });
(void)({ const Value t119469 = ({ const Value t119467 = l_53620; ({ const Value t119468[] = {Value(function(w8450, "", 1, {}, 2))}; invoke(t119467, NM(4), SITE(81029), t119468, uint32_t(1)); }); }); set(self, NM(1536), t119469, SITE(81030)); t119469; });
(void)({ const Value t119472 = ({ const Value t119470 = l_53620; ({ const Value t119471[] = {Value(function(w8451, "", 1, {}, 2))}; invoke(t119470, NM(4), SITE(81031), t119471, uint32_t(1)); }); }); set(self, NM(149), t119472, SITE(81032)); t119472; });
}
}
if (truthy(({ const bool t119473 = less(z_53617, Value(620.0), 0); !t119473 ? Value(t119473) : get(get(w_53619, NM(62), SITE(81033)), NM(1308), SITE(81034)); }))) {
for (Walk t119474(get(self, NM(1536), SITE(81035))); t119474.next();) { Value i_53623 = t119474.now();
{
double q2_53624 = (1.0 - num(({ const Value t119475[] = {Value(std::fabs((num(X_53616) - num(get(i_53623, NM(81), SITE(81036)))))), Value(330.0), Value(760.0)}; call(G.ease_28, undefined, t119475, uint32_t(3)); })));
if ((q2_53624 > 0.0)) {
(void)(h4_53618 = ({ const Value t119476[] = {h4_53618, Value(({ Value t119480 = h4_53618; Jmin(num(t119480), ({ double t119479 = (num(({ const Value t119477 = w_53619; ({ const Value t119478[] = {get(i_53623, NM(81), SITE(81037))}; invoke(t119477, NM(338), SITE(81038), t119478, uint32_t(1)); }); })) - 2.2); (t119479 - (num(z_53617) * 0.0155)); })); })), Value(q2_53624)}; call(G.mix_26, undefined, t119476, uint32_t(3)); }));
}
}
}
}
return h4_53618;
}
// dodges 49848
Value w8503(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t120083 = G.fine__1438; !equal(t120083, ({ 0.0; undefined; })); })) {
return G.fine__1438;
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return (G.fine__1438 = Value(true));
}
{ try {
Value e_53936 = ({ const Value t120085 = global(NM(30), SITE(81383)); ({ const Value t120086[] = {TX(303)}; invoke(t120085, NM(591), SITE(81384), t120086, uint32_t(1)); }); });
(void)({ const double t120088 = ({ const double t120087 = 512.0; set(e_53936, NM(338), Value(t120087), SITE(81385)); t120087; }); set(e_53936, NM(51), Value(t120088), SITE(81386)); t120088; });
Value x_53937 = ({ const Value t120089 = e_53936; ({ const Value t120090[] = {TX(304)}; invoke(t120089, NM(592), SITE(81387), t120090, uint32_t(1)); }); }); Value g_53938 = ({ const Value t120091 = x_53937; ({ const Value t120092[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t120091, NM(225), SITE(81388), t120092, uint32_t(4)); }); });
(void)({ const Value t120093 = g_53938; ({ const Value t120094[] = {Value(0.0), TX(527)}; invoke(t120093, NM(226), SITE(81389), t120094, uint32_t(2)); }); });
(void)({ const Value t120095 = g_53938; ({ const Value t120096[] = {Value(0.5), TX(527)}; invoke(t120095, NM(226), SITE(81390), t120096, uint32_t(2)); }); });
(void)({ const Value t120097 = g_53938; ({ const Value t120098[] = {Value(0.5), TX(2247)}; invoke(t120097, NM(226), SITE(81391), t120098, uint32_t(2)); }); });
(void)({ const Value t120099 = g_53938; ({ const Value t120100[] = {Value(1.0), TX(2247)}; invoke(t120099, NM(226), SITE(81392), t120100, uint32_t(2)); }); });
(void)({ const Value t120101 = TX(6455); set(x_53937, NM(49), t120101, SITE(81393)); t120101; });
(void)({ const Value t120102 = x_53937; ({ const Value t120103[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t120102, NM(235), SITE(81394), t120103, uint32_t(4)); }); });
(void)({ const Value t120104 = TX(1721); set(x_53937, NM(273), t120104, SITE(81395)); t120104; });
(void)({ const Value t120105 = g_53938; set(x_53937, NM(49), t120105, SITE(81396)); t120105; });
(void)({ const Value t120106 = x_53937; ({ const Value t120107[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t120106, NM(235), SITE(81397), t120107, uint32_t(4)); }); });
Value a2_53939 = element(get(({ const Value t120108 = x_53937; ({ const Value t120109[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t120108, NM(1009), SITE(81398), t120109, uint32_t(4)); }); }), NM(594), SITE(81399)), 0.0); Value b_53940 = element(get(({ const Value t120110 = x_53937; ({ const Value t120111[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t120110, NM(1009), SITE(81400), t120111, uint32_t(4)); }); }), NM(594), SITE(81401)), 0.0);
(void)(G.fine__1438 = Value(((std::fabs((num(a2_53939) - 120.0)) < 5.0) && (std::fabs((num(b_53940) - 60.0)) < 3.0))));
(void)({ const double t120113 = ({ const double t120112 = 0.0; set(e_53936, NM(338), Value(t120112), SITE(81402)); t120112; }); set(e_53936, NM(51), Value(t120113), SITE(81403)); t120113; });
}
 catch (Thrown& t120084) { (void)t120084; 
(void)(G.fine__1438 = Value(false));
} }
return G.fine__1438;
}
// woodbridge 54097
Value w8531(const Call& c) { Globals& G = *now_; (void)c;     Value K_54156 = c[0]; Value i_54157 = c[1]; Value T4_54158 = c[2]; 
Value R3_54159 = ({ const Value t120665[] = {K_54156}; call(G.river3_1442, undefined, t120665, uint32_t(1)); });
if (!truthy(R3_54159)) {
return undefined;
}
double z_54160 = 128.0;
if ((less(({ const Value t120666[] = {get(K_54156, NM(90), SITE(81715)), Value((num(get(i_54157, NM(81), SITE(81716))) - 80.0))}; call(G.far2_345, undefined, t120666, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t120667[] = {get(K_54156, NM(90), SITE(81717)), add(get(i_54157, NM(81), SITE(81718)), Value(80.0))}; call(G.far2_345, undefined, t120667, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_54161 = ({ Value t120668 = get(K_54156, NM(154), SITE(81719)); (num(t120668) / num(add(Value(z_54160), get(K_54156, NM(249), SITE(81720))))); }); Value P14_54162 = ({ const Value t120669[] = {K_54156, ({ Obj* t120670 = object(4); copyInto(t120670, T4_54158); t120670->put(NM(76), ({ const Value t120671 = K_54156; ({ const Value t120672[] = {get(i_54157, NM(81), SITE(81721)), Value(z_54160)}; invoke(t120671, NM(260), SITE(81722), t120672, uint32_t(2)); }); })); t120670->put(NM(33), ({ const Value t120673 = K_54156; ({ const Value t120674[] = {get(R3_54159, NM(395), SITE(81723)), Value(z_54160)}; invoke(t120673, NM(261), SITE(81724), t120674, uint32_t(2)); }); })); t120670->put(NM(191), Value(m3_54161)); Value{t120670}; }), made(SHAPE(171), {Value((less(({ const Value t120675 = T4_54158; ({ const Value t120676[] = {Value(1.0)}; invoke(t120675, NM(97), SITE(81725), t120676, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120669, uint32_t(3)); }); Value wood4_54163 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_54164 = 92.0;
Value st4_54165 = Value(array());
{ double e_54166 = 0.0;
for (; (e_54166 <= 16.0); (e_54166 = (e_54166 + 1.0))) {
{
double a2_54167 = ((-l_54164) + (((e_54166 * 2.0) * l_54164) / 16.0));
(void)({ const Value t120678 = st4_54165; ({ const Value t120679[] = {listed({listed({Value(a2_54167), Value((-1.0))}), listed({Value(a2_54167), Value(2.6)})}), listed({listed({Value((a2_54167 + 1.2)), Value((-1.0))}), listed({Value((a2_54167 + 1.2)), Value(2.6)})})}; invoke(t120678, NM(5), SITE(81726), t120679, uint32_t(2)); }); });
}
} }
(void)({ const Value t120680 = P14_54162; ({ const Value t120681[] = {st4_54165, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_54161)))}; invoke(t120680, NM(205), SITE(81727), t120681, uint32_t(3)); }); });
for (Walk t120682(listed({Value((-1.0)), Value(1.0)})); t120682.next();) { Value d_54168 = t120682.now();
{
(void)({ const Value t120683 = P14_54162; ({ const Value t120684[] = {listed({listed({Value((num(d_54168) * (l_54164 - 2.0))), Value((-1.0))}), listed({Value((num(d_54168) * (l_54164 - 2.0))), Value(2.4)}), listed({Value((num(d_54168) * (l_54164 + 22.0))), Value(1.6)}), listed({Value((num(d_54168) * (l_54164 + 30.0))), Value((-1.0))})}), G.STONE2_1445}; invoke(t120683, NM(203), SITE(81728), t120684, uint32_t(2)); }); });
(void)({ const Value t120685 = P14_54162; ({ const Value t120686[] = {Value((num(d_54168) * (l_54164 + 9.0))), Value(1.8), Value(12.0), TX(70), add(Value(2.0), d_54168)}; invoke(t120685, NM(221), SITE(81729), t120686, uint32_t(5)); }); });
(void)({ const Value t120687 = P14_54162; ({ const Value t120688[] = {Value((num(d_54168) * (l_54164 + 18.0))), Value(1.4), Value(9.0), TX(70), Value(4.0)}; invoke(t120687, NM(221), SITE(81730), t120688, uint32_t(5)); }); });
}
}
(void)({ const Value t120689 = P14_54162; ({ const Value t120690[] = {Value((-l_54164)), Value(2.5), Value((2.0 * l_54164)), Value(1.3), wood4_54163}; invoke(t120689, NM(204), SITE(81731), t120690, uint32_t(5)); }); });
(void)({ const Value t120691 = P14_54162; ({ const Value t120692[] = {Value((-l_54164)), Value(3.8), Value((2.0 * l_54164)), Value(1.5), ({ const Value t120693 = K_54156; ({ const Value t120694[] = {({ const Value t120695 = K_54156; ({ const Value t120696[] = {({ const Value t120697 = get(K_54156, NM(190), SITE(81732)); ({ const Value t120698[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t120697, NM(229), SITE(81733), t120698, uint32_t(1)); }); }), G.WARM3_262, Value((0.45 * num(({ const Value t120699 = get(K_54156, NM(190), SITE(81734)); ({ const Value t120700[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t120699, NM(171), SITE(81735), t120700, uint32_t(4)); }); }))))}; invoke(t120695, NM(189), SITE(81736), t120696, uint32_t(3)); }); })}; invoke(t120693, NM(188), SITE(81737), t120694, uint32_t(1)); }); }), Value(false)}; invoke(t120691, NM(204), SITE(81738), t120692, uint32_t(6)); }); });
(void)({ const Value t120701 = P14_54162; ({ const Value t120702[] = {({ const Value t120703 = global(NM(126), SITE(81739)); ({ const Value t120704[] = {made(SHAPE(9), {Value(47.0)}), Value(function(w8532, "", 2, {Value(l_54164)}, 2))}; invoke(t120703, NM(127), SITE(81740), t120704, uint32_t(2)); }); }), wood4_54163, Value(1.0)}; invoke(t120701, NM(205), SITE(81741), t120702, uint32_t(3)); }); });
(void)({ const Value t120705 = P14_54162; ({ const Value t120706[] = {listed({listed({Value(((-l_54164) - 1.0)), Value(5.1)}), listed({Value(((-l_54164) + 0.6)), Value(7.9)}), listed({Value((l_54164 - 0.6)), Value(7.9)}), listed({Value((l_54164 + 1.0)), Value(5.1)})}), ({ const Value t120707 = P14_54162; ({ const Value t120708[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t120707, NM(209), SITE(81742), t120708, uint32_t(1)); }); })}; invoke(t120705, NM(203), SITE(81743), t120706, uint32_t(2)); }); });
if ((less(get(K_54156, NM(300), SITE(81744)), Value(0.3), 0) && less(get(K_54156, NM(240), SITE(81745)), Value(0.5), 0))) {
{ double e_54171 = 0.0;
for (; (e_54171 < 46.0); (e_54171 = (e_54171 + 1.0))) {
(void)({ const Value t120710 = P14_54162; ({ const Value t120711[] = {Value((((-l_54164) + 1.0) + (e_54171 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t120712 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t120712, double(i32(e_54171) & i32(1.0))); }), Value(false)}; invoke(t120710, NM(204), SITE(81746), t120711, uint32_t(6)); }); });
} }
}
(void)({ const Value t120713 = P14_54162; ({ const Value t120714[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t120713, NM(215), SITE(81747), t120714, uint32_t(5)); }); });
(void)({ const Value t120715 = P14_54162; ({ const Value t120716[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t120717 = P14_54162; ({ const Value t120718[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t120717, NM(209), SITE(81748), t120718, uint32_t(1)); }); })}; invoke(t120715, NM(203), SITE(81749), t120716, uint32_t(2)); }); });
(void)({ const Value t120719 = P14_54162; ({ const Value t120720[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_54157, NM(72), SITE(81750))}; invoke(t120719, NM(214), SITE(81751), t120720, uint32_t(9)); }); });
(void)({ const Value t120721 = P14_54162; ({ const Value t120722[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t120721, NM(212), SITE(81752), t120722, uint32_t(3)); }); });
{ double e_54172 = 0.0;
for (; (e_54172 < 5.0); (e_54172 = (e_54172 + 1.0))) {
{
double a2_54173 = ({ double t120725 = ((-70.0) + (e_54172 * 8.0)); (t120725 + (2.0 * std::sin(({ double t120724 = (num(get(K_54156, NM(94), SITE(81753))) * 0.2); (t120724 + e_54172); })))); });
(void)({ const Value t120726 = P14_54162; ({ const Value t120727[] = {listed({listed({Value(a2_54173), Value(0.0)}), listed({Value((a2_54173 + 0.3)), Value(0.5)}), listed({Value((a2_54173 + 1.0)), Value(0.45)}), listed({Value((a2_54173 + 1.1)), Value(1.1)}), listed({Value((a2_54173 + 1.4)), Value(0.9)}), listed({Value((a2_54173 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t120726, NM(203), SITE(81754), t120727, uint32_t(3)); }); });
}
} }
(void)({ const Value t120728[] = {K_54156, P14_54162, Value((-l_54164)), Value(l_54164), Value(3.0)}; call(G.mirror_273, undefined, t120728, uint32_t(5)); });
return undefined;
}
// liftstation 54477
Value w8558(const Call& c) { Globals& G = *now_; (void)c;     Value K_54407 = c[0]; Value i_54408 = c[1]; Value T4_54409 = c[2]; 
double dir_54410 = (less(({ const Value t121382 = T4_54409; ({ const Value t121383[] = {Value(1.0)}; invoke(t121382, NM(97), SITE(82124), t121383, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_54411 = f89(K_54407, T4_54409, made(SHAPE(1144), {Value(1.0), Value(dir_54410)})); const Value t121384 = K_54407; needObject(t121384); Value c2_54412 = get(t121384, NM(99), SITE(82125)); Value css11_54413 = get(t121384, NM(188), SITE(82126));
Value s0_54414 = ({ Value t121389 = get(i_54408, NM(81), SITE(82127)); add(t121389, Value(({ double t121388 = ({ Value t121387 = get(T4_54409, NM(76), SITE(82128)); (num(t121387) - num(({ const Value t121385 = K_54407; ({ const Value t121386[] = {get(i_54408, NM(81), SITE(82129)), get(i_54408, NM(74), SITE(82130))}; invoke(t121385, NM(260), SITE(82131), t121386, uint32_t(2)); }); }))); }); (t121388 / num(get(T4_54409, NM(191), SITE(82132)))); }))); }); double z1_54415 = Jmax(1200.0, (num(get(i_54408, NM(74), SITE(82133))) * 5.0)); double N8_54417 = 8.0; Value M6_54418 = ({ const Value t121390 = global(NM(126), SITE(82134)); ({ const Value t121391[] = {made(SHAPE(9), {Value((N8_54417 + 1.0))}), Value(function(w8560, "", 2, {Value(N8_54417), i_54408, Value(z1_54415), K_54407, s0_54414, Value(dir_54410)}, 2))}; invoke(t121390, NM(127), SITE(82135), t121391, uint32_t(2)); }); });
double top2_54419 = 1000000000.0;
for (Walk t121392(M6_54418); t121392.next();) { Value q2_54428 = t121392.now();
{
(void)(top2_54419 = ({ double t121393 = top2_54419; Jmin(t121393, num(get(q2_54428, NM(33), SITE(82136)))); }));
(void)({ const double t121394 = top2_54419; set(q2_54428, NM(161), Value(t121394), SITE(82137)); t121394; });
(void)({ const double t121395 = (equal(q2_54428, element(M6_54418, 0.0)) ? 9.8 : 13.0); set(q2_54428, NM(155), Value(t121395), SITE(82138)); t121395; });
(void)({ const double t121396 = (equal(q2_54428, element(M6_54418, 0.0)) ? 1.4 : 2.6); set(q2_54428, NM(32), Value(t121396), SITE(82139)); t121396; });
}
}

{
Value q2_54436 = element(M6_54418, N8_54417); double w_54437 = (9.0 * num(get(q2_54436, NM(191), SITE(82140)))); double h4_54438 = (5.0 * num(get(q2_54436, NM(191), SITE(82141))));
(void)({ const Value t121399 = ({ const Value t121397 = T4_54409; ({ const Value t121398[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t121397, NM(197), SITE(82142), t121398, uint32_t(1)); }); }); set(c2_54412, NM(49), t121399, SITE(82143)); t121399; });
(void)({ const Value t121400 = c2_54412; ({ const Value t121401[] = {Value((num(get(q2_54436, NM(0), SITE(82144))) - w_54437)), Value((num(get(q2_54436, NM(161), SITE(82145))) - h4_54438)), Value((2.0 * w_54437)), Value(h4_54438)}; invoke(t121400, NM(235), SITE(82146), t121401, uint32_t(4)); }); });
(void)({ const Value t121404 = ({ const Value t121402 = T4_54409; ({ const Value t121403[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t121402, NM(197), SITE(82147), t121403, uint32_t(1)); }); }); set(c2_54412, NM(49), t121404, SITE(82148)); t121404; });
(void)({ const Value t121405 = c2_54412; ({ const Value t121406[] = {Value((num(get(q2_54436, NM(0), SITE(82149))) - (w_54437 * 1.1))), Value((num(get(q2_54436, NM(161), SITE(82150))) - (h4_54438 * 1.5))), Value((2.2 * w_54437)), Value((h4_54438 * 0.55))}; invoke(t121405, NM(235), SITE(82151), t121406, uint32_t(4)); }); });
}
{ double e_54439 = (N8_54417 - 1.0);
for (; (e_54439 >= 0.0); (e_54439 = (e_54439 - 1.0))) {
{
Value q2_54440 = element(M6_54418, (e_54439 + 1.0));
if (((e_54439 + 1.0) < N8_54417)) {
{
(void)({ const Value t121408 = f8561(q2_54440, css11_54413, K_54407); set(c2_54412, NM(131), t121408, SITE(82152)); t121408; });
(void)({ const double t121409 = Jmax(0.8, (0.55 * num(get(q2_54440, NM(191), SITE(82153))))); set(c2_54412, NM(135), Value(t121409), SITE(82154)); t121409; });
(void)({ const Value t121410 = c2_54412; invoke(t121410, NM(132), SITE(82155), nullptr, uint32_t(0)); });
(void)({ const Value t121411 = c2_54412; ({ const Value t121412[] = {get(q2_54440, NM(0), SITE(82156)), get(q2_54440, NM(161), SITE(82157))}; invoke(t121411, NM(139), SITE(82158), t121412, uint32_t(2)); }); });
(void)({ const Value t121413 = c2_54412; ({ const Value t121414[] = {get(q2_54440, NM(0), SITE(82159)), Value(({ Value t121416 = get(q2_54440, NM(33), SITE(82160)); (num(t121416) - ({ Value t121415 = get(q2_54440, NM(155), SITE(82161)); (num(t121415) * num(get(q2_54440, NM(191), SITE(82162)))); })); }))}; invoke(t121413, NM(138), SITE(82163), t121414, uint32_t(2)); }); });
(void)({ const Value t121417 = c2_54412; ({ const Value t121418[] = {Value(({ Value t121420 = get(q2_54440, NM(0), SITE(82164)); (num(t121420) - ({ Value t121419 = get(q2_54440, NM(32), SITE(82165)); (num(t121419) * num(get(q2_54440, NM(191), SITE(82166)))); })); })), Value(({ Value t121422 = get(q2_54440, NM(33), SITE(82167)); (num(t121422) - ({ Value t121421 = get(q2_54440, NM(155), SITE(82168)); (num(t121421) * num(get(q2_54440, NM(191), SITE(82169)))); })); }))}; invoke(t121417, NM(139), SITE(82170), t121418, uint32_t(2)); }); });
(void)({ const Value t121423 = c2_54412; ({ const Value t121424[] = {({ Value t121426 = get(q2_54440, NM(0), SITE(82171)); add(t121426, Value(({ Value t121425 = get(q2_54440, NM(32), SITE(82172)); (num(t121425) * num(get(q2_54440, NM(191), SITE(82173)))); }))); }), Value(({ Value t121428 = get(q2_54440, NM(33), SITE(82174)); (num(t121428) - ({ Value t121427 = get(q2_54440, NM(155), SITE(82175)); (num(t121427) * num(get(q2_54440, NM(191), SITE(82176)))); })); }))}; invoke(t121423, NM(138), SITE(82177), t121424, uint32_t(2)); }); });
(void)({ const Value t121429 = c2_54412; invoke(t121429, NM(136), SITE(82178), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t121430 = f8561(element(M6_54418, e_54439), css11_54413, K_54407); set(c2_54412, NM(131), t121430, SITE(82179)); t121430; });
(void)({ const double t121431 = Jmax(0.6, (0.1 * num(get(element(M6_54418, e_54439), NM(191), SITE(82180))))); set(c2_54412, NM(135), Value(t121431), SITE(82181)); t121431; });
(void)({ const Value t121432 = c2_54412; invoke(t121432, NM(132), SITE(82182), nullptr, uint32_t(0)); });
for (Walk t121433(listed({Value((-1.0)), Value(1.0)})); t121433.next();) { Value o_54441 = t121433.now();
{ double g_54442 = 0.0;
for (; (g_54442 <= 8.0); (g_54442 = (g_54442 + 1.0))) {
(void)({ const Value t121435 = c2_54412; const Value t121436 = element(t121435, (truthy(g_54442) ? TX(87) : TX(88))); ({ Arr* t121437 = array(1); spread(t121437, ({ double t121438 = e_54439; f8562(t121438, (g_54442 / 8.0), o_54441, M6_54418); })); const Value t121437r = call(t121436, t121435, t121437->a, uint32_t(t121437->n)); keep(t121437); t121437r; }); });
} }
}
(void)({ const Value t121439 = c2_54412; invoke(t121439, NM(136), SITE(82183), nullptr, uint32_t(0)); });
if ((less(get(K_54407, NM(68), SITE(82184)), Value(8.0), 1) && less(get(K_54407, NM(68), SITE(82185)), Value(22.0), 0))) {
for (Walk t121440(listed({Value((-1.0)), Value(1.0)})); t121440.next();) { Value o_54443 = t121440.now();
{ double j_54444 = 1.0;
for (; (j_54444 >= 0.0); (j_54444 = (j_54444 - 1.0))) {
{
double v_54445 = Jmod((Jmod(({ double t121442 = ((num(o_54443) * num(get(K_54407, NM(94), SITE(82186)))) / 14.0); (t121442 + (j_54444 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t121443 = listOf(f8562(e_54439, v_54445, o_54443, M6_54418)); Value x_54446 = element(t121443, 0.0); Value y_54447 = element(t121443, 1.0); Value m3_54448 = ({ const Value t121444[] = {get(element(M6_54418, e_54439), NM(191), SITE(82187)), get(element(M6_54418, (e_54439 + 1.0)), NM(191), SITE(82188)), Value(v_54445)}; call(G.mix_26, undefined, t121444, uint32_t(3)); });
if (less(m3_54448, Value(0.12), 0)) {
continue;
}
(void)({ const Value t121445 = get(P14_54411, NM(196), SITE(82189)); set(c2_54412, NM(131), t121445, SITE(82190)); t121445; });
(void)({ const double t121446 = Jmax(0.6, (0.1 * num(m3_54448))); set(c2_54412, NM(135), Value(t121446), SITE(82191)); t121446; });
(void)({ const Value t121447 = c2_54412; invoke(t121447, NM(132), SITE(82192), nullptr, uint32_t(0)); });
(void)({ const Value t121448 = c2_54412; ({ const Value t121449[] = {x_54446, y_54447}; invoke(t121448, NM(139), SITE(82193), t121449, uint32_t(2)); }); });
(void)({ const Value t121450 = c2_54412; ({ const Value t121451[] = {x_54446, add(y_54447, Value((1.5 * num(m3_54448))))}; invoke(t121450, NM(138), SITE(82194), t121451, uint32_t(2)); }); });
(void)({ const Value t121452 = c2_54412; invoke(t121452, NM(136), SITE(82195), nullptr, uint32_t(0)); });
(void)({ const Value t121455 = ({ const Value t121453 = T4_54409; ({ const Value t121454[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t121453, NM(197), SITE(82196), t121454, uint32_t(1)); }); }); set(c2_54412, NM(49), t121455, SITE(82197)); t121455; });
(void)({ const Value t121456 = c2_54412; ({ const Value t121457[] = {Value((num(x_54446) - (1.1 * num(m3_54448)))), add(y_54447, Value((1.5 * num(m3_54448)))), Value((2.2 * num(m3_54448))), Value((2.3 * num(m3_54448)))}; invoke(t121456, NM(235), SITE(82198), t121457, uint32_t(4)); }); });
(void)({ const Value t121465 = ({ const Value t121458[] = {({ const Value t121459 = K_54407; ({ const Value t121460[] = {({ const Value t121461 = get(K_54407, NM(190), SITE(82199)); ({ const Value t121462[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t121461, NM(229), SITE(82200), t121462, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t121463 = get(K_54407, NM(190), SITE(82201)); ({ const Value t121464[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t121463, NM(171), SITE(82202), t121464, uint32_t(4)); }); }))))}; invoke(t121459, NM(189), SITE(82203), t121460, uint32_t(3)); }); })}; call(css11_54413, undefined, t121458, uint32_t(1)); }); set(c2_54412, NM(49), t121465, SITE(82204)); t121465; });
(void)({ const Value t121466 = c2_54412; ({ const Value t121467[] = {Value((num(x_54446) - (0.9 * num(m3_54448)))), add(y_54447, Value((1.8 * num(m3_54448)))), Value((1.8 * num(m3_54448))), Value((0.9 * num(m3_54448)))}; invoke(t121466, NM(235), SITE(82205), t121467, uint32_t(4)); }); });
if (less(m3_54448, Value(1.2), 1)) {
{
(void)({ const Value t121468 = get(T4_54409, NM(195), SITE(82206)); set(c2_54412, NM(131), t121468, SITE(82207)); t121468; });
(void)({ const double t121469 = 0.7; set(c2_54412, NM(135), Value(t121469), SITE(82208)); t121469; });
(void)({ const Value t121470 = c2_54412; ({ const Value t121471[] = {Value((num(x_54446) - (1.1 * num(m3_54448)))), add(y_54447, Value((1.5 * num(m3_54448)))), Value((2.2 * num(m3_54448))), Value((2.3 * num(m3_54448)))}; invoke(t121470, NM(332), SITE(82209), t121471, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t121472 = P14_54411; ({ const Value t121473[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t121472, NM(203), SITE(82210), t121473, uint32_t(2)); }); });
(void)({ const Value t121474 = P14_54411; ({ const Value t121475[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t121476 = K_54407; ({ const Value t121477[] = {({ const Value t121478 = K_54407; ({ const Value t121479[] = {({ const Value t121480 = get(K_54407, NM(190), SITE(82211)); ({ const Value t121481[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t121480, NM(229), SITE(82212), t121481, uint32_t(1)); }); }), G.WARM3_262, Value((0.5 * num(({ const Value t121482 = get(K_54407, NM(190), SITE(82213)); ({ const Value t121483[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t121482, NM(171), SITE(82214), t121483, uint32_t(4)); }); }))))}; invoke(t121478, NM(189), SITE(82215), t121479, uint32_t(3)); }); })}; invoke(t121476, NM(188), SITE(82216), t121477, uint32_t(1)); }); })}; invoke(t121474, NM(203), SITE(82217), t121475, uint32_t(2)); }); });
(void)({ const Value t121484 = P14_54411; ({ const Value t121485[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_54408, NM(72), SITE(82218)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121484, NM(214), SITE(82219), t121485, uint32_t(10)); }); });
(void)({ const Value t121486 = P14_54411; ({ const Value t121487[] = {TX(6456), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t121486, NM(60), SITE(82220), t121487, uint32_t(5)); }); });
return undefined;
}
// sailboats 54630
Value w8569(const Call& c) { Globals& G = *now_; (void)c;     Value K_54503 = c[0]; Value i_54504 = c[1]; Value T4_54505 = c[2]; 
(void)({ const Value t121671 = get(K_54503, NM(99), SITE(82337)); invoke(t121671, NM(54), SITE(82338), nullptr, uint32_t(0)); });
(void)({ const Value t121672 = G.sights2_436; ({ const Value t121673[] = {K_54503, i_54504, T4_54505}; invoke(t121672, NM(2757), SITE(82339), t121673, uint32_t(3)); }); });
(void)({ const Value t121674 = get(K_54503, NM(99), SITE(82340)); invoke(t121674, NM(61), SITE(82341), nullptr, uint32_t(0)); });
return undefined;
}
// function 55083
Value w8639(const Call& c) { (void)c;   const Value K_54800 = c.fn->held_()[0]; const Value mat5_54806 = c.fn->held_()[1]; const Value css11_54802 = c.fn->held_()[2]; const Value mixc12_54803 = c.fn->held_()[3]; const Value z_54801 = c.fn->held_()[4]; const Value L2_54804 = c.fn->held_()[5]; const double dark4_54805 = num(c.fn->held_()[6]);  Value q2_54809 = c[0]; 
return (less(get(K_54800, NM(300), SITE(82766)), Value(0.3), 1) ? f8638(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_54802, mixc12_54803, K_54800, z_54801, L2_54804, dark4_54805) : ({ const Value t122375[] = {({ const Value t122376[] = {({ const Value t122377 = K_54800; ({ const Value t122378[] = {z_54801, ({ const Value t122379 = L2_54804; ({ const Value t122380[] = {q2_54809}; invoke(t122379, NM(350), SITE(82763), t122380, uint32_t(1)); }); })}; invoke(t122377, NM(248), SITE(82764), t122378, uint32_t(2)); }); }), get(L2_54804, NM(62), SITE(82765)), Value(dark4_54805)}; call(mixc12_54803, undefined, t122376, uint32_t(3)); })}; call(css11_54802, undefined, t122375, uint32_t(1)); }));
}
// kerbstones 56022
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value K_55227 = c[0]; Value q2_55228 = c[1]; Value T4_55229 = c[2]; 
Value P14_55230 = f89(K_55227, T4_55229, undefined);
{ double e_55231 = 0.0;
for (; (e_55231 < 12.0); (e_55231 = (e_55231 + 1.0))) {
{
const Value t123208 = listOf(({ const Value t123205 = T4_55229; ({ const Value t123206[] = {({ Value t123207 = get(q2_55228, NM(81), SITE(83309)); add(t123207, Value(((e_55231 - 5.5) * 3.2))); })}; invoke(t123205, NM(6), SITE(83310), t123206, uint32_t(1)); }); })); Value x_55232 = element(t123208, 0.0); Value y_55233 = element(t123208, 1.0); Value Q_55234 = f89(K_55227, ({ Obj* t123209 = object(3); copyInto(t123209, T4_55229); t123209->put(NM(0), x_55232); t123209->put(NM(33), y_55233); Value{t123209}; }), undefined); double h4_55235 = (0.75 + (0.2 * num(({ const Value t123210[] = {get(q2_55228, NM(78), SITE(83311)), Value(e_55231)}; call(G.hash_29, undefined, t123210, uint32_t(2)); }))));
(void)({ const Value t123211 = Q_55234; ({ const Value t123212[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_55235 * 0.8))}), listed({Value((-0.1)), Value(h4_55235)}), listed({Value(0.12), Value((h4_55235 * 0.98))}), listed({Value(0.22), Value((h4_55235 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t123211, NM(203), SITE(83312), t123212, uint32_t(2)); }); });
if (less(get(K_55227, NM(300), SITE(83313)), Value(0.3), 1)) {
(void)({ const Value t123213 = Q_55234; ({ const Value t123214[] = {Value((-0.2)), Value((h4_55235 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t123213, NM(204), SITE(83314), t123214, uint32_t(6)); }); });
}
}
} }
(void)({ P14_55230; undefined; });
return undefined;
}
// function 56657
Value w8803(const Call& c) { (void)c;   const Value f3_55471 = c.fn->held_()[0];  Value __55472 = c[0]; Value i_55473 = c[1]; 
return ({ const Value t123757[] = {add(i_55473, Value(1.0))}; call(f3_55471, undefined, t123757, uint32_t(1)); });
}
// saguaro 56757
Value w8819(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123864[] = {Value(8.0), G.saguaro_1579}; call(G.set3_1574, undefined, t123864, uint32_t(2)); });
}
// rig 56781
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value name_55582 = c[0]; Value high4_55583 = c[1]; Value box10_55584 = c[2]; Value ribs3_55585 = c[3]; 
(void)({ Value t123889 = G.RIG_1591; ({ const Value t123888 = listed({({ const Value t123886[] = {box10_55584}; call(G.P23_1565, undefined, t123886, uint32_t(1)); }), ({ const Value t123887[] = {ribs3_55585}; call(G.P23_1565, undefined, t123887, uint32_t(1)); })}); put(t123889, name_55582, t123888); t123888; }); });
(void)({ Value t123890 = made(SHAPE(1466), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(6621), TX(6622), TX(6623), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1588, TX(6624)}); f2247(name_55582, t123890, made(SHAPE(1467), {Value(3.4), Value((-12.3)), high4_55583, TX(6625), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// function 57465
Value w8854(const Call& c) { (void)c;     Value a2_55783 = c[0]; 
return listed({listed({a2_55783, Value(0.0)}), listed({a2_55783, Value(2.6)})});
}
// function 58979
Value w9005(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56539 = c.fn->held_()[0]; const Value T4_56538 = c.fn->held_()[1];  Value K2_56544 = c[0]; 
return ({ const Value t126550 = global(NM(2), SITE(85360)); ({ const Value t126551[] = {f89(K2_56544, made(SHAPE(29), {get(p_56539, NM(0), SITE(85361)), get(p_56539, NM(33), SITE(85362)), get(T4_56538, NM(191), SITE(85363)), ({ const Value t126552[] = {K2_56544, get(T4_56538, NM(74), SITE(85364))}; call(G.near23_1502, undefined, t126552, uint32_t(2)); }), get(T4_56538, NM(196), SITE(85365)), get(T4_56538, NM(97), SITE(85366))}), undefined), made(SHAPE(399), {K2_56544})}; invoke(t126550, NM(400), SITE(85367), t126551, uint32_t(2)); }); });
}
// dry2 59951
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value e_56675 = c[0]; 
return ({ const Value t126737 = ({ const Value t126736[] = {e_56675}; call(G.day5_1700, undefined, t126736, uint32_t(1)); }); !truthy(t126737) ? t126737 : Value(less(get(get(e_56675, NM(91), SITE(85481)), NM(69), SITE(85482)), Value(0.1), 0)); });
}
// broad 60141
Value w9068(const Call& c) { (void)c;     Value h4_56699 = c[0]; Value t126756 = c[1]; if (t126756.undef()) t126756 = Value(0.2); Value beam2_56700 = t126756; 
return Value(((less(h4_56699, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_56700), std::fabs(num(h4_56699)))));
}
// trackcamp 60329
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value K_56875 = c[0]; Value i_56876 = c[1]; Value T4_56877 = c[2]; 
Value P14_56878 = ({ const Value t127098[] = {K_56875, T4_56877}; call(G.kit3_1717, undefined, t127098, uint32_t(2)); });
(void)({ const Value t127099 = P14_56878; ({ const Value t127100[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t127099, NM(216), SITE(85689), t127100, uint32_t(5)); }); });
(void)({ const Value t127101 = P14_56878; ({ const Value t127102[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t127101, NM(204), SITE(85690), t127102, uint32_t(5)); }); });
(void)({ const Value t127103 = P14_56878; ({ const Value t127104[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_56876, NM(72), SITE(85691)), made(SHAPE(408), {Value(1.0)})}; invoke(t127103, NM(214), SITE(85692), t127104, uint32_t(10)); }); });
(void)({ const Value t127105 = P14_56878; ({ const Value t127106[] = {TX(6970), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t127105, NM(60), SITE(85693), t127106, uint32_t(5)); }); });
{ double e_56879 = 0.0;
for (; (e_56879 < 3.0); (e_56879 = (e_56879 + 1.0))) {
{
Value a2_56880 = ({ Value t127108 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t127108, e_56879); });
(void)({ const Value t127109 = P14_56878; ({ const Value t127110[] = {a2_56880, Value(0.7), Value(11.0), Value(2.7), ({ Value t127111 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t127111, e_56879); })}; invoke(t127109, NM(204), SITE(85694), t127110, uint32_t(5)); }); });
for (Walk t127112(listed({Value(2.0), Value(3.4)})); t127112.next();) { Value b_56881 = t127112.now();
(void)({ const Value t127113 = P14_56878; ({ const Value t127114[] = {add(a2_56880, b_56881), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t127113, NM(207), SITE(85695), t127114, uint32_t(4)); }); });
}
(void)({ const Value t127115 = P14_56878; ({ const Value t127116[] = {listed({listed({a2_56880, Value(3.4)}), listed({Value((num(a2_56880) - 4.6)), Value(2.5)}), listed({Value((num(a2_56880) - 4.6)), Value(2.3)}), listed({a2_56880, Value(3.0)})}), ({ Value t127117 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t127117, e_56879); })}; invoke(t127115, NM(203), SITE(85696), t127116, uint32_t(2)); }); });
(void)({ const Value t127118 = P14_56878; ({ const Value t127119[] = {listed({listed({listed({Value((num(a2_56880) - 4.5)), Value(0.0)}), listed({Value((num(a2_56880) - 4.5)), Value(2.4)})}), listed({listed({add(a2_56880, Value(0.8)), Value(0.0)}), listed({add(a2_56880, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_56880, Value(0.5)), Value(0.02)}), listed({add(a2_56880, Value(1.1)), Value(0.02)})})}), get(P14_56878, NM(196), SITE(85697)), Value(1.2)}; invoke(t127118, NM(205), SITE(85698), t127119, uint32_t(3)); }); });
(void)({ const Value t127120 = P14_56878; ({ const Value t127121[] = {Value((num(a2_56880) - 1.6)), Value(2.6), Value(2.0)}; invoke(t127120, NM(217), SITE(85699), t127121, uint32_t(3)); }); });
}
} }
(void)({ const Value t127122[] = {K_56875, i_56876, Value((num(get(i_56876, NM(74), SITE(85700))) - 1.0)), listed({listed({Value((-12.0)), TX(1267), element(G.PAINT_1727, 4.0)}), listed({Value(37.0), TX(299), TX(6971), Value((-1.0)), Value(7.0)})})}; call(G.cars2_1724, undefined, t127122, uint32_t(4)); });
(void)({ const Value t127123[] = {K_56875, i_56876, Value((num(get(i_56876, NM(74), SITE(85701))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(2), {TX(608), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(2), {TX(608), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(198), {TX(606), Value(1.0)})}), listed({Value(5.0), made(SHAPE(2), {TX(847), Value((-1.0))})})})}; call(G.people3_1723, undefined, t127123, uint32_t(4)); });
if (truthy(({ const Value t127124[] = {K_56875}; call(G.day6_1718, undefined, t127124, uint32_t(1)); }))) {
{
(void)({ Value t127130 = get(K_56875, NM(99), SITE(85705)); ({ const Value t127129 = ({ const Value t127125 = K_56875; ({ const Value t127126[] = {({ const Value t127127 = get(K_56875, NM(190), SITE(85702)); ({ const Value t127128[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t127127, NM(229), SITE(85703), t127128, uint32_t(1)); }); })}; invoke(t127125, NM(188), SITE(85704), t127126, uint32_t(1)); }); }); set(t127130, NM(49), t127129, SITE(85706)); t127129; }); });
(void)({ const Value t127131 = P14_56878; ({ const Value t127132[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t127131, NM(203), SITE(85707), t127132, uint32_t(2)); }); });
}
}
return undefined;
}
// petrilogs 62621
Value w9338(const Call& c) { (void)c;     Value K_58296 = c[0]; Value q2_58297 = c[1]; Value T4_58298 = c[2]; 
Value P14_58299 = f89(K_58296, T4_58298, undefined); double n3_58300 = (3.0 + double(i32((num(({ const Value t130916 = T4_58298; ({ const Value t130917[] = {Value(1.0)}; invoke(t130916, NM(97), SITE(88052), t130917, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t130918 = T4_58298; ({ const Value t130919[] = {get(T4_58298, NM(0), SITE(88053)), get(T4_58298, NM(33), SITE(88054)), Value(3.4)}; invoke(t130918, NM(281), SITE(88055), t130919, uint32_t(3)); }); });
{ double e_58301 = 0.0;
for (; (e_58301 < n3_58300); (e_58301 = (e_58301 + 1.0))) {
{
Value a2_58302 = ({ double t130923 = ((-4.0) + (e_58301 * 2.2)); add(Value(t130923), ({ const Value t130921 = T4_58298; ({ const Value t130922[] = {Value((e_58301 + 4.0))}; invoke(t130921, NM(97), SITE(88056), t130922, uint32_t(1)); }); })); }); double t_58303 = (0.5 + (0.5 * num(({ const Value t130924 = T4_58298; ({ const Value t130925[] = {Value((e_58301 + 8.0))}; invoke(t130924, NM(97), SITE(88057), t130925, uint32_t(1)); }); })))); double w_58304 = (1.2 + (1.6 * num(({ const Value t130926 = T4_58298; ({ const Value t130927[] = {Value((e_58301 + 12.0))}; invoke(t130926, NM(97), SITE(88058), t130927, uint32_t(1)); }); }))));
(void)({ const Value t130928 = P14_58299; ({ const Value t130929[] = {a2_58302, Value(0.0), Value(w_58304), Value(t_58303), ({ Value t130930 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t130930, Jmod(e_58301, 3.0)); })}; invoke(t130928, NM(204), SITE(88059), t130929, uint32_t(5)); }); });
(void)({ const Value t130931 = P14_58299; ({ const Value t130932[] = {listed({listed({listed({add(a2_58302, Value((w_58304 * 0.5))), Value(0.02)}), listed({add(a2_58302, Value((w_58304 * 0.5))), Value(t_58303)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t130931, NM(205), SITE(88060), t130932, uint32_t(3)); }); });
(void)({ const Value t130933 = P14_58299; ({ const Value t130934[] = {a2_58302, Value((t_58303 / 2.0)), Value((t_58303 * 0.36)), Value((t_58303 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t130933, NM(208), SITE(88061), t130934, uint32_t(5)); }); });
(void)({ const Value t130935 = P14_58299; ({ const Value t130936[] = {a2_58302, Value((t_58303 / 2.0)), Value((t_58303 * 0.22)), Value((t_58303 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t130935, NM(208), SITE(88062), t130936, uint32_t(6)); }); });
(void)({ const Value t130937 = P14_58299; ({ const Value t130938[] = {a2_58302, Value((t_58303 / 2.0)), Value((t_58303 * 0.08)), Value((t_58303 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t130937, NM(208), SITE(88063), t130938, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 63511
Value w9426(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58871 = c.fn->held_()[0]; const Value i_58872 = c.fn->held_()[1];  const Value t132532 = listOf(c[0]); Value d_58882 = element(t132532, 0.0); Value o_58883 = element(t132532, 1.0); Value e_58884 = c[1]; 
if (equal(get(o_58883, NM(84), SITE(89038)), TX(847))) {
(void)({ const Value t132533[] = {K_58871, add(get(i_58872, NM(81), SITE(89039)), d_58882), Value((num(get(i_58872, NM(74), SITE(89040))) - 0.6)), get(o_58883, NM(85), SITE(89041)), e_58884}; call(G.chair_1737, undefined, t132533, uint32_t(5)); });
}
(void)({ const Value t132534 = K_58871; ({ const Value t132535[] = {add(get(i_58872, NM(81), SITE(89042)), d_58882), Value((num(get(i_58872, NM(74), SITE(89043))) - 0.6)), ({ Obj* t132536 = object(2); copyInto(t132536, ({ const Value t132537 = K_58871; ({ const Value t132538[] = {add(get(i_58872, NM(72), SITE(89044)), e_58884)}; invoke(t132537, NM(323), SITE(89045), t132538, uint32_t(1)); }); })); copyInto(t132536, o_58883); Value{t132536}; })}; invoke(t132534, NM(96), SITE(89046), t132535, uint32_t(3)); }); });
return undefined;
}
// aloe 64365
Value w9481(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59156 = c[0]; 
double T4_59158 = (0.24 + (0.3 * num(f9482(1.0, s2_59156)))); Value L2_59159 = Value(array()); Value W6_59160 = Value(array()); double n3_59161 = 11.0;
{ double i_59163 = 0.0;
for (; (i_59163 < n3_59161); (i_59163 = (i_59163 + 1.0))) {
{
double a2_59164 = ((-1.7) + ((3.4 * i_59163) / (n3_59161 - 1.0))); double r_59165 = (0.36 + (0.06 * num(f9482((3.0 + i_59163), s2_59156)))); double x_59166 = (std::sin(a2_59164) * r_59165); double y_59167 = (T4_59158 + ((std::cos(a2_59164) * r_59165) * 0.8));
(void)({ const Value t132873 = L2_59159; ({ const Value t132874[] = {listed({listed({Value((-0.03)), Value((T4_59158 - 0.02))}), listed({Value((x_59166 * 0.55)), Value(((T4_59158 + ((y_59167 - T4_59158) * 0.55)) + 0.05))}), listed({Value(x_59166), Value((y_59167 + 0.03))}), listed({Value((x_59166 * 0.6)), Value(((T4_59158 + ((y_59167 - T4_59158) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_59158 - 0.02))})})}; invoke(t132873, NM(5), SITE(89162), t132874, uint32_t(1)); }); });
}
} }
(void)({ const Value t132875 = L2_59159; ({ const Value t132876[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_59158 * 0.8))}), listed({Value((-0.05)), Value(T4_59158)}), listed({Value(0.05), Value(T4_59158)}), listed({Value(0.09), Value((T4_59158 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t132875, NM(5), SITE(89163), t132876, uint32_t(1)); }); });
{ double i_59168 = 0.0;
for (; (i_59168 < 3.0); (i_59168 = (i_59168 + 1.0))) {
{
double x_59169 = ((i_59168 - 1.0) * 0.13);
(void)({ const Value t132878 = W6_59160; ({ const Value t132879[] = {({ const Value t132880[] = {Value((x_59169 * 0.3)), Value((T4_59158 + 0.1)), Value(x_59169), Value((0.74 + (0.06 * num(f9482((30.0 + i_59168), s2_59156))))), Value(0.008)}; call(G.stick2_1794, undefined, t132880, uint32_t(5)); }), listed({listed({Value((x_59169 - 0.035)), Value((0.72 + (0.06 * num(f9482((30.0 + i_59168), s2_59156)))))}), listed({Value((x_59169 - 0.02)), Value((0.96 + (0.04 * num(f9482((40.0 + i_59168), s2_59156)))))}), listed({Value((x_59169 + 0.02)), Value((0.96 + (0.04 * num(f9482((40.0 + i_59168), s2_59156)))))}), listed({Value((x_59169 + 0.035)), Value((0.72 + (0.06 * num(f9482((30.0 + i_59168), s2_59156)))))})})}; invoke(t132878, NM(5), SITE(89164), t132879, uint32_t(2)); }); });
}
} }
return ({ const Value t132881[] = {L2_59159, W6_59160}; call(G.many2_1793, undefined, t132881, uint32_t(2)); });
}
// mango 64404
Value w9497(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132913[] = {Value(5.0), Value(function(w9498, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132913, uint32_t(2)); });
}
// function 66724
Value w9764(const Call& c) { (void)c;   const Value l_60457 = c.fn->held_()[0]; const Value S37_60456 = c.fn->held_()[1];   
return ({ const Value t136366 = l_60457; ({ const Value t136367[] = {Value(function(w9765, "", 2, {S37_60456}, 2))}; invoke(t136366, NM(12), SITE(91416), t136367, uint32_t(1)); }); });
}
// function 67185
Value w9827(const Call& c) { (void)c;   const Value K_60639 = c.fn->held_()[0]; const Value z_60643 = c.fn->held_()[1];  Value X_60656 = c[0]; 
return ({ const Value t137027 = get(K_60639, NM(62), SITE(91798)); ({ const Value t137028[] = {X_60656, Value((num(z_60643) - 1.4))}; invoke(t137027, NM(6), SITE(91799), t137028, uint32_t(2)); }); });
}
// dragonfruit 68758
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value K_61359 = c[0]; Value i_61360 = c[1]; Value T4_61361 = c[2]; 
const Value t138880 = K_61359; needObject(t138880); Value c2_61362 = get(t138880, NM(99), SITE(92933)); Value css11_61363 = get(t138880, NM(188), SITE(92934)); Value L2_61364 = get(t138880, NM(190), SITE(92935)); Value P14_61365 = ({ const Value t138881[] = {K_61359, get(T4_61361, NM(76), SITE(92936)), add(get(T4_61361, NM(33), SITE(92937)), Value(1.0)), get(T4_61361, NM(191), SITE(92938)), get(T4_61361, NM(195), SITE(92939))}; call(G.pen4_1916, undefined, t138881, uint32_t(5)); }); Value col_61366 = ({ const Value t138882 = T4_61361; ({ const Value t138883[] = {listed({Value(86.0), Value(128.0), Value(70.0)})}; invoke(t138882, NM(197), SITE(92940), t138883, uint32_t(1)); }); });
(void)({ const double t138884 = 0.8; set(c2_61362, NM(135), Value(t138884), SITE(92941)); t138884; });
{ double j_61367 = (-9.0);
for (; (j_61367 <= 9.0); (j_61367 = (j_61367 + 1.0))) {
{
double a2_61368 = (j_61367 * 3.1);
(void)({ const Value t138886 = P14_61365; ({ const Value t138887[] = {listed({listed({listed({Value(a2_61368), Value(0.0)}), listed({Value(a2_61368), Value(1.3)})})}), ({ const Value t138888 = T4_61361; ({ const Value t138889[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t138888, NM(197), SITE(92942), t138889, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_61361, NM(191), SITE(92943))))))}; invoke(t138886, NM(205), SITE(92944), t138887, uint32_t(3)); }); });
(void)({ const Value t138890 = P14_61365; ({ const Value t138891[] = {listed({listed({Value((a2_61368 - 0.2)), Value(1.5)}), listed({Value((a2_61368 - 1.2)), Value(2.0), Value((a2_61368 - 1.1)), Value(0.5)}), listed({Value((a2_61368 - 0.7)), Value(1.4), Value(a2_61368), Value(1.7)}), listed({Value((a2_61368 + 0.7)), Value(1.4), Value((a2_61368 + 1.1)), Value(0.5)}), listed({Value((a2_61368 + 1.2)), Value(2.0), Value((a2_61368 + 0.2)), Value(1.5)}), listed({Value(a2_61368), Value(1.9)})}), col_61366}; invoke(t138890, NM(456), SITE(92945), t138891, uint32_t(2)); }); });
if (less(({ const Value t138892[] = {get(i_61360, NM(72), SITE(92946)), Value((j_61367 + 20.0))}; call(G.hash_29, undefined, t138892, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t138893 = P14_61365; ({ const Value t138894[] = {Value((a2_61368 + 0.7)), Value(1.0), Value(0.15), ({ const Value t138895 = T4_61361; ({ const Value t138896[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t138895, NM(197), SITE(92947), t138896, uint32_t(1)); }); }), Value(false)}; invoke(t138893, NM(207), SITE(92948), t138894, uint32_t(5)); }); });
}
}
} }
if (less(get(L2_61364, NM(179), SITE(92949)), Value(0.01), 1)) {
{
(void)({ const Value t138897 = c2_61362; invoke(t138897, NM(54), SITE(92950), nullptr, uint32_t(0)); });
(void)({ const Value t138898 = c2_61362; ({ const Value t138899[] = {get(T4_61361, NM(76), SITE(92951)), ({ const Value t138900 = P14_61365; ({ const Value t138901[] = {Value(1.6)}; invoke(t138900, NM(198), SITE(92952), t138901, uint32_t(1)); }); })}; invoke(t138898, NM(153), SITE(92953), t138899, uint32_t(2)); }); });
(void)({ const Value t138902 = c2_61362; ({ const Value t138903[] = {Value(1.0), Value(0.12)}; invoke(t138902, NM(128), SITE(92954), t138903, uint32_t(2)); }); });
(void)({ const Value t138904[] = {K_61359, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_61361, NM(191), SITE(92955))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L2_61364, NM(179), SITE(92956)))))}; call(G.glow2_1917, undefined, t138904, uint32_t(6)); });
(void)({ const Value t138905 = c2_61362; invoke(t138905, NM(61), SITE(92957), nullptr, uint32_t(0)); });
Value l_61369 = Value(array());
for (Walk t138906(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t138906.next();) { const Value t138907 = listOf(t138906.now()); Value dz__61370 = element(t138907, 0.0); Value n3_61371 = element(t138907, 1.0);
{
Value z_61372 = add(get(i_61360, NM(74), SITE(92958)), dz__61370); double m3_61373 = ({ Value t138908 = get(K_61359, NM(154), SITE(92959)); (num(t138908) / num(add(z_61372, get(K_61359, NM(249), SITE(92960))))); }); double y_61374 = (num(({ const Value t138909 = K_61359; ({ const Value t138910[] = {Value(1.5), z_61372}; invoke(t138909, NM(261), SITE(92961), t138910, uint32_t(2)); }); })) - (2.0 * m3_61373));
{ double j_61375 = (-num(n3_61371));
for (; less(Value(j_61375), n3_61371, 2); (j_61375 = (j_61375 + 1.0))) {
(void)({ const Value t138912 = l_61369; ({ const Value t138913[] = {listed({({ const Value t138914 = K_61359; ({ const Value t138915[] = {({ Value t138916 = get(i_61360, NM(81), SITE(92962)); add(t138916, Value((j_61375 * 3.1))); }), z_61372}; invoke(t138914, NM(260), SITE(92963), t138915, uint32_t(2)); }); }), Value(y_61374)})}; invoke(t138912, NM(5), SITE(92964), t138913, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t138918 = ({ const Value t138917[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L2_61364, NM(179), SITE(92965))}; call(css11_61363, undefined, t138917, uint32_t(2)); }); set(c2_61362, NM(49), t138918, SITE(92966)); t138918; });
for (Walk t138919(l_61369); t138919.next();) { const Value t138920 = listOf(t138919.now()); Value x_61376 = element(t138920, 0.0); Value y_61377 = element(t138920, 1.0);
(void)({ const Value t138921 = c2_61362; ({ const Value t138922[] = {Value((num(x_61376) - 0.7)), Value((num(y_61377) - 0.7)), Value(1.5), Value(1.5)}; invoke(t138921, NM(235), SITE(92967), t138922, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 69095
Value w9956(const Call& c) { (void)c;   const Value K_61607 = c.fn->held_()[0]; const Value q2_61608 = c.fn->held_()[1];  Value X_61616 = c[0]; 
return ({ const Value t139658 = get(K_61607, NM(62), SITE(93449)); ({ const Value t139659[] = {X_61616, get(q2_61608, NM(74), SITE(93450))}; invoke(t139658, NM(6), SITE(93451), t139659, uint32_t(2)); }); });
}
// buffaloking 69150
Value w9960(const Call& c) { Globals& G = *now_; (void)c;     Value K_61658 = c[0]; Value q2_61659 = c[1]; Value T4_61660 = c[2]; 
(void)({ const Value t139757 = K_61658; ({ const Value t139758[] = {TX(1087), get(q2_61659, NM(81), SITE(93506)), get(q2_61659, NM(74), SITE(93507)), made(SHAPE(1626), {Value(1.0), Value(0.1), TX(7288), get(K_61658, NM(94), SITE(93508)), TX(7289)})}; invoke(t139757, NM(914), SITE(93509), t139758, uint32_t(4)); }); });
Value P14_61661 = ({ const Value t139759[] = {K_61658, get(T4_61660, NM(0), SITE(93510)), get(T4_61660, NM(33), SITE(93511)), get(T4_61660, NM(191), SITE(93512)), get(T4_61660, NM(196), SITE(93513))}; call(G.pen4_1916, undefined, t139759, uint32_t(5)); });
(void)({ const Value t139760 = P14_61661; ({ const Value t139761[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t139762 = T4_61660; ({ const Value t139763[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t139762, NM(134), SITE(93514), t139763, uint32_t(1)); }); })}; invoke(t139760, NM(456), SITE(93515), t139761, uint32_t(2)); }); });
(void)({ const Value t139764 = P14_61661; ({ const Value t139765[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t139766 = T4_61660; ({ const Value t139767[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t139766, NM(134), SITE(93516), t139767, uint32_t(1)); }); })}; invoke(t139764, NM(456), SITE(93517), t139765, uint32_t(3)); }); });
{ double e_61662 = 0.0;
for (; (e_61662 < 5.0); (e_61662 = (e_61662 + 1.0))) {
(void)({ const Value t139769 = K_61658; ({ const Value t139770[] = {({ Value t139772 = get(q2_61659, NM(81), SITE(93518)); add(t139772, ({ Value t139771 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t139771, e_61662); })); }), Value((num(get(q2_61659, NM(74), SITE(93519))) - 0.5)), ({ Obj* t139773 = object(5); copyInto(t139773, ({ const Value t139774 = K_61658; ({ const Value t139775[] = {({ Value t139776 = get(q2_61659, NM(78), SITE(93520)); add(t139776, Value(e_61662)); })}; invoke(t139774, NM(323), SITE(93521), t139775, uint32_t(1)); }); })); t139773->put(NM(85), Value(((e_61662 < 2.0) ? 1.0 : (-1.0)))); t139773->put(NM(84), ((e_61662 == 3.0) ? TX(48) : TX(940))); t139773->put(NM(10), ((e_61662 == 3.0) ? TX(607) : ({ 0.0; undefined; }))); t139773->put(NM(107), Value(((e_61662 == 4.0) ? 0.66 : 1.0))); Value{t139773}; })}; invoke(t139769, NM(96), SITE(93522), t139770, uint32_t(3)); }); });
} }
return undefined;
}
// tiger 69329
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value K_61797 = c[0]; Value q2_61798 = c[1]; Value T4_61799 = c[2]; 
const Value t140140 = K_61797; needObject(t140140); Value c2_61800 = get(t140140, NM(99), SITE(93807)); Value css11_61801 = get(t140140, NM(188), SITE(93808)); Value L2_61802 = get(t140140, NM(190), SITE(93809)); double a2_61803 = ({ double t140143 = ((std::fabs(({ Value t140141 = get(K_61797, NM(81), SITE(93810)); (num(t140141) - num(get(q2_61798, NM(81), SITE(93811)))); })) < 46.0) ? 0.95 : 0.4); (t140143 * num(({ const Value t140142[] = {get(L2_61802, NM(179), SITE(93812)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t140142, uint32_t(3)); }))); }); double y_61804 = ({ Value t140144 = get(T4_61799, NM(33), SITE(93813)); (num(t140144) - (0.75 * num(get(T4_61799, NM(191), SITE(93814))))); });
if ((less(get(L2_61802, NM(179), SITE(93815)), Value(0.3), 0) || (Jmod(num(get(K_61797, NM(94), SITE(93816))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t140145[] = {K_61797, get(T4_61799, NM(0), SITE(93817)), Value(y_61804), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_61803))}; call(G.glow2_1917, undefined, t140145, uint32_t(6)); });
(void)({ const Value t140147 = ({ const Value t140146[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_61803)}; call(css11_61801, undefined, t140146, uint32_t(2)); }); set(c2_61800, NM(49), t140147, SITE(93818)); t140147; });
for (Walk t140148(listed({Value((-1.0)), Value(1.0)})); t140148.next();) { Value d_61805 = t140148.now();
{
(void)({ const Value t140149 = c2_61800; invoke(t140149, NM(132), SITE(93819), nullptr, uint32_t(0)); });
(void)({ const Value t140150 = c2_61800; ({ const Value t140151[] = {({ Value t140153 = get(T4_61799, NM(0), SITE(93820)); add(t140153, Value(({ double t140152 = (num(d_61805) * 0.14); (t140152 * num(get(T4_61799, NM(191), SITE(93821)))); }))); }), Value(y_61804), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t140150, NM(133), SITE(93822), t140151, uint32_t(7)); }); });
(void)({ const Value t140154 = c2_61800; invoke(t140154, NM(134), SITE(93823), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t140156 = ({ const Value t140155[] = {K_61797, get(T4_61799, NM(0), SITE(93824)), get(T4_61799, NM(33), SITE(93825)), get(T4_61799, NM(191), SITE(93826)), get(T4_61799, NM(196), SITE(93827))}; call(G.pen4_1916, undefined, t140155, uint32_t(5)); }); ({ const Value t140157[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t140158[] = {get(K_61797, NM(195), SITE(93828)), Value(0.3)}; call(css11_61801, undefined, t140158, uint32_t(2)); })}; invoke(t140156, NM(456), SITE(93829), t140157, uint32_t(3)); }); });
return undefined;
}
// function 70692
Value w10037(const Call& c) { (void)c;   const double a2_62208 = num(c.fn->held_()[0]);  Value q2_62209 = c[0]; 
return listed({listed({add(Value(a2_62208), q2_62209), Value(3.9)}), listed({add(Value(a2_62208), q2_62209), Value(5.6)})});
}
// teafactory 70867
Value w10054(const Call& c) { Globals& G = *now_; (void)c;     Value K_62338 = c[0]; Value i_62339 = c[1]; Value T4_62340 = c[2]; 
const Value t141713 = T4_62340; needObject(t141713); Value r_62341 = get(t141713, NM(97), SITE(94758)); Value P14_62342 = ({ const Value t141714[] = {K_62338, T4_62340}; call(G.P0_1986, undefined, t141714, uint32_t(2)); }); Value wall4_62343 = ({ const Value t141715 = T4_62340; ({ const Value t141716[] = {({ Value t141718 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t141718, double(i32((num(({ const Value t141717[] = {Value(1.0)}; call(r_62341, undefined, t141717, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t141715, NM(197), SITE(94759), t141716, uint32_t(1)); }); }); Value rim4_62344 = ({ const Value t141719 = T4_62340; ({ const Value t141720[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t141719, NM(197), SITE(94760), t141720, uint32_t(1)); }); }); const Value t141721 = K_62338; needObject(t141721); Value L2_62345 = get(t141721, NM(190), SITE(94761));
(void)({ const Value t141722 = P14_62342; ({ const Value t141723[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_62343}; invoke(t141722, NM(204), SITE(94762), t141723, uint32_t(5)); }); });
{ double y_62346 = 0.0;
for (; (y_62346 < 4.0); (y_62346 = (y_62346 + 1.0))) {
{
(void)({ const Value t141725 = P14_62342; ({ const Value t141726[] = {Value((-27.0)), Value(((3.2 * y_62346) + 3.1)), Value(54.0), Value(0.22), rim4_62344, Value(false)}; invoke(t141725, NM(204), SITE(94763), t141726, uint32_t(6)); }); });
{ double e_62347 = 0.0;
for (; (e_62347 < 17.0); (e_62347 = (e_62347 + 1.0))) {
(void)({ const Value t141728 = P14_62342; ({ const Value t141729[] = {Value(((-26.0) + (e_62347 * 3.1))), Value(((y_62346 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t141730[] = {K_62338, ({ const Value t141731[] = {get(i_62339, NM(72), SITE(94764)), Value(y_62346), Value(double(i32(e_62347) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t141731, uint32_t(3)); })}; call(G.pane3_1915, undefined, t141730, uint32_t(2)); }), Value(less(get(T4_62340, NM(191), SITE(94765)), Value(2.2), 1))}; invoke(t141728, NM(204), SITE(94766), t141729, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t141732 = P14_62342; ({ const Value t141733[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t141734 = T4_62340; ({ const Value t141735[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t141734, NM(197), SITE(94767), t141735, uint32_t(1)); }); })}; invoke(t141732, NM(203), SITE(94768), t141733, uint32_t(2)); }); });
(void)({ const Value t141736 = P14_62342; ({ const Value t141737[] = {({ const Value t141738 = global(NM(126), SITE(94769)); ({ const Value t141739[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10055, "", 2, {}, 2))}; invoke(t141738, NM(127), SITE(94770), t141739, uint32_t(2)); }); }), ({ const Value t141740[] = {K_62338, Value(0.14)}; call(G.shade5_1987, undefined, t141740, uint32_t(2)); }), Value(0.7)}; invoke(t141736, NM(205), SITE(94771), t141737, uint32_t(3)); }); });
(void)({ const Value t141741 = P14_62342; ({ const Value t141742[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t141743 = T4_62340; ({ const Value t141744[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t141743, NM(197), SITE(94772), t141744, uint32_t(1)); }); })}; invoke(t141741, NM(204), SITE(94773), t141742, uint32_t(5)); }); });
(void)({ const Value t141745 = P14_62342; ({ const Value t141746[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t141747 = T4_62340; ({ const Value t141748[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t141747, NM(197), SITE(94774), t141748, uint32_t(1)); }); })}; invoke(t141745, NM(203), SITE(94775), t141746, uint32_t(2)); }); });
(void)({ const Value t141749 = P14_62342; ({ const Value t141750[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t141751 = T4_62340; ({ const Value t141752[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t141751, NM(197), SITE(94776), t141752, uint32_t(1)); }); })}; invoke(t141749, NM(204), SITE(94777), t141750, uint32_t(5)); }); });
{ double e_62350 = 0.0;
for (; (e_62350 < 5.0); (e_62350 = (e_62350 + 1.0))) {
{
Value u_62351 = ({ Value t141754 = get(K_62338, NM(94), SITE(94778)); f45(t141754, 0.08, e_62350, Value(5.0), undefined); });
(void)({ Value t141762 = get(K_62338, NM(99), SITE(94779)); Value t141763 = ({ const Value t141755 = P14_62342; ({ const Value t141756[] = {Value((31.6 + ((6.0 * num(u_62351)) * num(u_62351))))}; invoke(t141755, NM(76), SITE(94780), t141756, uint32_t(1)); }); }); Value t141764 = ({ const Value t141757 = P14_62342; ({ const Value t141758[] = {Value((14.6 + (8.0 * num(u_62351))))}; invoke(t141757, NM(198), SITE(94781), t141758, uint32_t(1)); }); }); double t141765 = ({ double t141759 = (0.6 + (2.2 * num(u_62351))); (t141759 * num(get(T4_62340, NM(191), SITE(94782)))); }); Value t141766 = ({ const Value t141760 = K_62338; ({ const Value t141761[] = {get(L2_62345, NM(238), SITE(94783)), G.WHITE13_1982, Value(0.3)}; invoke(t141760, NM(189), SITE(94784), t141761, uint32_t(3)); }); }); double t141767 = (0.36 * (1.0 - num(u_62351))); f52(t141762, t141763, t141764, t141765, t141766, Value(t141767), Value(e_62350)); });
}
} }
(void)({ const Value t141768 = P14_62342; ({ const Value t141769[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_62344}; invoke(t141768, NM(204), SITE(94785), t141769, uint32_t(5)); }); });
(void)({ const Value t141770 = P14_62342; ({ const Value t141771[] = {TX(7317), Value(0.0), Value(14.35), Value(1.4), ({ const Value t141772 = K_62338; ({ const Value t141773[] = {G.WHITE13_1982, Value(0.94)}; invoke(t141772, NM(188), SITE(94786), t141773, uint32_t(2)); }); })}; invoke(t141770, NM(60), SITE(94787), t141771, uint32_t(5)); }); });
(void)({ const Value t141774 = K_62338; ({ const Value t141775[] = {made(SHAPE(1623), {TX(1854), get(i_62339, NM(72), SITE(94788)), Value((num(get(i_62339, NM(81), SITE(94789))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(7278), TX(7280), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62339, NM(74), SITE(94790))) - 1.0)), Value(function(w10056, "", 1, {K_62338, i_62339}, 2))}; invoke(t141774, NM(1442), SITE(94791), t141775, uint32_t(3)); }); });
if (less(get(L2_62345, NM(179), SITE(94792)), Value(0.01), 1)) {
(void)({ const Value t141776[] = {K_62338, P14_62342, ({ const Value t141777 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t141778[] = {Value(function(w10057, "", 1, {}, 2))}; invoke(t141777, NM(41), SITE(94793), t141778, uint32_t(1)); }); }), G.WARM12_1983, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t141776, uint32_t(6)); });
}
return undefined;
}
// glasshouses 70889
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value K_62354 = c[0]; Value i_62355 = c[1]; Value T4_62356 = c[2]; 
const Value t141781 = T4_62356; needObject(t141781); Value r_62357 = get(t141781, NM(97), SITE(94797)); const Value t141782 = K_62354; needObject(t141782); Value L2_62358 = get(t141782, NM(190), SITE(94798)); Value c2_62359 = get(t141782, NM(99), SITE(94799)); Value P14_62360 = ({ const Value t141783[] = {K_62354, T4_62356}; call(G.P0_1986, undefined, t141783, uint32_t(2)); }); double n3_62361 = 9.0;
{ double y_62362 = 2.0;
for (; (y_62362 >= 0.0); (y_62362 = (y_62362 - 1.0))) {
{
double b_62363 = (y_62362 * 3.4);
{ double e_62364 = 0.0;
for (; (e_62364 < n3_62361); (e_62364 = (e_62364 + 1.0))) {
{
double a2_62365 = ({ double t141786 = ((e_62364 - (n3_62361 / 2.0)) * 8.4); (t141786 + (y_62362 * 2.0)); }); Value k_62366 = ({ const Value t141787[] = {get(i_62355, NM(72), SITE(94800)), Value(y_62362), Value(e_62364)}; call(G.hash_29, undefined, t141787, uint32_t(3)); }); Value q2_62367 = (less(k_62366, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_62366, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t141788 = P14_62360; ({ const Value t141789[] = {listed({listed({Value(a2_62365), Value(b_62363)}), listed({Value(a2_62365), Value((b_62363 + 2.4))}), listed({Value((a2_62365 + 0.4)), Value((b_62363 + 4.4)), Value((a2_62365 + 4.0)), Value((b_62363 + 4.5))}), listed({Value((a2_62365 + 7.6)), Value((b_62363 + 4.4)), Value((a2_62365 + 8.0)), Value((b_62363 + 2.4))}), listed({Value((a2_62365 + 8.0)), Value(b_62363)})}), ({ const Value t141790 = K_62354; ({ const Value t141791[] = {({ const Value t141792 = K_62354; ({ const Value t141793[] = {({ const Value t141794 = K_62354; ({ const Value t141795[] = {({ const Value t141796 = L2_62358; ({ const Value t141797[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t141796, NM(229), SITE(94801), t141797, uint32_t(1)); }); }), get(L2_62358, NM(238), SITE(94802)), Value(0.25)}; invoke(t141794, NM(189), SITE(94803), t141795, uint32_t(3)); }); }), q2_62367, Value(({ double t141800 = (0.75 * num(get(L2_62358, NM(179), SITE(94804)))); (t141800 * num(({ const Value t141798 = L2_62358; ({ const Value t141799[] = {k_62366, Value(0.4)}; invoke(t141798, NM(231), SITE(94805), t141799, uint32_t(2)); }); }))); }))}; invoke(t141792, NM(189), SITE(94806), t141793, uint32_t(3)); }); })}; invoke(t141790, NM(188), SITE(94807), t141791, uint32_t(1)); }); })}; invoke(t141788, NM(456), SITE(94808), t141789, uint32_t(2)); }); });
if (less(get(T4_62356, NM(191), SITE(94809)), Value(1.8), 1)) {
(void)({ const Value t141801 = P14_62360; ({ const Value t141802[] = {listed({listed({listed({Value((a2_62365 + 2.6)), Value(b_62363)}), listed({Value((a2_62365 + 2.6)), Value((b_62363 + 4.3))})}), listed({listed({Value((a2_62365 + 5.4)), Value(b_62363)}), listed({Value((a2_62365 + 5.4)), Value((b_62363 + 4.3))})}), listed({listed({Value(a2_62365), Value((b_62363 + 2.4))}), listed({Value((a2_62365 + 8.0)), Value((b_62363 + 2.4))})})}), ({ const Value t141803 = K_62354; ({ const Value t141804[] = {get(K_62354, NM(195), SITE(94810)), Value(0.3)}; invoke(t141803, NM(188), SITE(94811), t141804, uint32_t(2)); }); }), Value(0.7)}; invoke(t141801, NM(205), SITE(94812), t141802, uint32_t(3)); }); });
}
(void)({ const Value t141805 = P14_62360; ({ const Value t141806[] = {Value((a2_62365 + 0.5)), Value((b_62363 + 0.1)), Value(7.0), Value(0.9), ({ const Value t141807 = T4_62356; ({ const Value t141808[] = {({ Value t141811 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t141811, Jmod(num(({ double t141810 = ({ double t141809 = e_62364; (t141809 + y_62362); }); add(Value(t141810), get(i_62355, NM(72), SITE(94813))); })), 4.0)); })}; invoke(t141807, NM(197), SITE(94814), t141808, uint32_t(1)); }); }), Value(false)}; invoke(t141805, NM(204), SITE(94815), t141806, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L2_62358, NM(179), SITE(94816)), Value(0.01), 1)) {
(void)({ const Value t141812[] = {K_62354, ({ const Value t141813 = P14_62360; ({ const Value t141814[] = {Value(0.0)}; invoke(t141813, NM(76), SITE(94817), t141814, uint32_t(1)); }); }), ({ const Value t141815 = P14_62360; ({ const Value t141816[] = {Value(6.0)}; invoke(t141815, NM(198), SITE(94818), t141816, uint32_t(1)); }); }), Value((40.0 * num(get(T4_62356, NM(191), SITE(94819))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L2_62358, NM(179), SITE(94820)))))}; call(G.glow2_1917, undefined, t141812, uint32_t(6)); });
}
(void)({ r_62357; undefined; });
(void)({ c2_62359; undefined; });
return undefined;
}
// function 71054
Value w10073(const Call& c) { (void)c;   const Value K_62464 = c.fn->held_()[0]; const Value i_62465 = c.fn->held_()[1];  Value X_62483 = c[0]; 
return ({ const Value t142151 = get(K_62464, NM(62), SITE(95033)); ({ const Value t142152[] = {X_62483, get(i_62465, NM(74), SITE(95034))}; invoke(t142151, NM(6), SITE(95035), t142152, uint32_t(2)); }); });
}
// berrystall 71363
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K_62709 = c[0]; Value q2_62710 = c[1]; Value T4_62711 = c[2]; 
Value P14_62712 = ({ const Value t142780[] = {K_62709, get(T4_62711, NM(0), SITE(95411)), get(T4_62711, NM(33), SITE(95412)), get(T4_62711, NM(191), SITE(95413)), get(T4_62711, NM(196), SITE(95414))}; call(G.pen4_1916, undefined, t142780, uint32_t(5)); }); Value f3_62713 = get(T4_62711, NM(134), SITE(95415)); const Value t142781 = K_62709; needObject(t142781); Value L2_62714 = get(t142781, NM(190), SITE(95416));
(void)({ const Value t142782 = T4_62711; ({ const Value t142783[] = {get(T4_62711, NM(0), SITE(95417)), get(T4_62711, NM(33), SITE(95418)), Value(2.4)}; invoke(t142782, NM(281), SITE(95419), t142783, uint32_t(3)); }); });
(void)({ const double t142784 = 0.9; set(get(K_62709, NM(99), SITE(95420)), NM(135), Value(t142784), SITE(95421)); t142784; });
(void)({ const Value t142785 = P14_62712; ({ const Value t142786[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t142787[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_62713, undefined, t142787, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62711, NM(191), SITE(95422))))))}; invoke(t142785, NM(205), SITE(95423), t142786, uint32_t(3)); }); });
{ double e_62715 = 0.0;
for (; (e_62715 < 8.0); (e_62715 = (e_62715 + 1.0))) {
(void)({ const Value t142789 = P14_62712; ({ const Value t142790[] = {listed({listed({Value(((-2.6) + (e_62715 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_62715 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_62715 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_62715 * 0.65))), Value(2.3)})}), ({ const Value t142791[] = {(truthy(double(i32(e_62715) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_62713, undefined, t142791, uint32_t(1)); }), Value(false)}; invoke(t142789, NM(203), SITE(95424), t142790, uint32_t(3)); }); });
} }
(void)({ const Value t142792 = P14_62712; ({ const Value t142793[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t142792, NM(205), SITE(95425), t142793, uint32_t(1)); }); });
(void)({ const Value t142794 = K_62709; ({ const Value t142795[] = {add(get(q2_62710, NM(81), SITE(95426)), Value(0.5)), add(get(q2_62710, NM(74), SITE(95427)), Value(0.4)), ({ Obj* t142796 = object(4); copyInto(t142796, ({ const Value t142797 = K_62709; ({ const Value t142798[] = {get(q2_62710, NM(78), SITE(95428))}; invoke(t142797, NM(323), SITE(95429), t142798, uint32_t(1)); }); })); t142796->put(NM(85), Value((-1.0))); t142796->put(NM(115), Value(3.0)); t142796->put(NM(84), TX(48)); Value{t142796}; })}; invoke(t142794, NM(96), SITE(95430), t142795, uint32_t(3)); }); });
(void)({ const Value t142799 = P14_62712; ({ const Value t142800[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t142801[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_62713, undefined, t142801, uint32_t(1)); })}; invoke(t142799, NM(204), SITE(95431), t142800, uint32_t(5)); }); });
{ double j_62716 = 0.0;
for (; (j_62716 < 4.0); (j_62716 = (j_62716 + 1.0))) {
{
(void)({ const Value t142803 = P14_62712; ({ const Value t142804[] = {Value(((-1.9) + j_62716)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t142805[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_62713, undefined, t142805, uint32_t(1)); })}; invoke(t142803, NM(204), SITE(95432), t142804, uint32_t(5)); }); });
{ double e_62717 = 0.0;
for (; (e_62717 < 5.0); (e_62717 = (e_62717 + 1.0))) {
(void)({ const Value t142807 = P14_62712; ({ const Value t142808[] = {Value(({ double t142809 = ((-1.76) + j_62716); (t142809 + (e_62717 * 0.13)); })), Value((1.02 + (double(i32(e_62717) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t142810[] = {((j_62716 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_62716 == 3.0) ? listed({Value(92.0), Value(124.0), Value(66.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_62713, undefined, t142810, uint32_t(1)); }), Value(false)}; invoke(t142807, NM(207), SITE(95433), t142808, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t142811 = T4_62711; ({ const Value t142812[] = {Value(1.0)}; invoke(t142811, NM(97), SITE(95434), t142812, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t142813 = K_62709; ({ const Value t142814[] = {Value((num(get(q2_62710, NM(81), SITE(95435))) - 3.0)), get(q2_62710, NM(74), SITE(95436)), ({ Obj* t142815 = object(3); copyInto(t142815, ({ const Value t142816 = K_62709; ({ const Value t142817[] = {add(get(q2_62710, NM(78), SITE(95437)), Value(2.0))}; invoke(t142816, NM(323), SITE(95438), t142817, uint32_t(1)); }); })); t142815->put(NM(85), Value(1.0)); t142815->put(NM(10), TX(606)); Value{t142815}; })}; invoke(t142813, NM(96), SITE(95439), t142814, uint32_t(3)); }); });
}
if (less(get(L2_62714, NM(179), SITE(95440)), Value(0.01), 1)) {
(void)({ const Value t142818[] = {K_62709, P14_62712, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM12_1983, Value(1.0), Value(1.8)}; call(G.lampRow_1966, undefined, t142818, uint32_t(6)); });
}
return undefined;
}
// coralruins 72603
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K_63376 = c[0]; Value i_63377 = c[1]; Value T4_63378 = c[2]; 
const Value t144685 = T4_63378; needObject(t144685); Value r_63379 = get(t144685, NM(97), SITE(96532)); Value P14_63380 = ({ const Value t144686[] = {K_63376, T4_63378, ({ const Value t144687[] = {T4_63378}; call(G.flip_2027, undefined, t144687, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144686, uint32_t(4)); }); Value st4_63381 = ({ const Value t144688 = T4_63378; ({ const Value t144689[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t144688, NM(197), SITE(96533), t144689, uint32_t(1)); }); }); Value dk_63382 = ({ const Value t144690 = K_63376; ({ const Value t144691[] = {({ const Value t144692 = K_63376; ({ const Value t144693[] = {G.BLACK12_2021, get(get(K_63376, NM(190), SITE(96534)), NM(62), SITE(96535)), Value(0.5)}; invoke(t144692, NM(189), SITE(96536), t144693, uint32_t(3)); }); }), Value(0.8)}; invoke(t144690, NM(188), SITE(96537), t144691, uint32_t(2)); }); });
(void)({ const Value t144694 = P14_63380; ({ const Value t144695[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_63381}; invoke(t144694, NM(203), SITE(96538), t144695, uint32_t(2)); }); });
for (Walk t144696(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t144696.next();) { const Value t144697 = listOf(t144696.now()); Value a2_63383 = element(t144697, 0.0); Value w_63384 = element(t144697, 1.0); Value h4_63385 = element(t144697, 2.0);
(void)({ const Value t144698 = P14_63380; ({ const Value t144699[] = {listed({listed({Value((num(a2_63383) - num(w_63384))), Value(0.0)}), listed({Value((num(a2_63383) - num(w_63384))), Value((num(h4_63385) - num(w_63384)))}), listed({Value((num(a2_63383) - (num(w_63384) * 0.7))), Value((num(h4_63385) - (num(w_63384) * 0.3)))}), listed({a2_63383, h4_63385}), listed({add(a2_63383, Value((num(w_63384) * 0.7))), Value((num(h4_63385) - (num(w_63384) * 0.3)))}), listed({add(a2_63383, w_63384), Value((num(h4_63385) - num(w_63384)))}), listed({add(a2_63383, w_63384), Value(0.0)})}), dk_63382}; invoke(t144698, NM(203), SITE(96539), t144699, uint32_t(2)); }); });
}
(void)({ const Value t144700 = P14_63380; ({ const Value t144701[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_63381}; invoke(t144700, NM(204), SITE(96540), t144701, uint32_t(5)); }); });
{ double e_63386 = 0.0;
for (; (e_63386 < 3.0); (e_63386 = (e_63386 + 1.0))) {
(void)({ const Value t144703 = P14_63380; ({ const Value t144704[] = {Value(20.7), Value((5.0 + (e_63386 * 0.8))), Value(0.2), ({ const Value t144705 = T4_63378; ({ const Value t144706[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t144705, NM(197), SITE(96541), t144706, uint32_t(1)); }); })}; invoke(t144703, NM(207), SITE(96542), t144704, uint32_t(4)); }); });
} }
(void)({ const Value t144707 = P14_63380; ({ const Value t144708[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_63381}; invoke(t144707, NM(203), SITE(96543), t144708, uint32_t(2)); }); });
for (Walk t144709(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t144709.next();) { const Value t144710 = listOf(t144709.now()); Value a2_63387 = element(t144710, 0.0); Value b_63388 = element(t144710, 1.0); Value w_63389 = element(t144710, 2.0);
(void)({ const Value t144711 = P14_63380; ({ const Value t144712[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_63387, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_63387, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_63387, b_63388})})}), ({ const Value t144713 = T4_63378; ({ const Value t144714[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t144713, NM(197), SITE(96544), t144714, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_63389) * num(get(P14_63380, NM(191), SITE(96545))))))}; invoke(t144711, NM(205), SITE(96546), t144712, uint32_t(3)); }); });
}
(void)({ double t144718 = ({ Value t144715 = get(i_63377, NM(81), SITE(96547)); (num(t144715) - (num(get(P14_63380, NM(85), SITE(96548))) * 11.0)); }); Value t144719 = add(get(i_63377, NM(74), SITE(96549)), Value(0.4)); double t144720 = double(i32(num(get(i_63377, NM(72), SITE(96550)))) & i32(7.0)); Value t144721 = get(T4_63378, NM(197), SITE(96551)); Value t144722 = ({ 0.0; undefined; }); f2458(K_63376, TX(7213), Value(t144718), t144719, Value(12.0), Value(t144720), t144721, t144722, ({ const Value t144716 = P14_63380; ({ const Value t144717[] = {Value(3.4)}; invoke(t144716, NM(198), SITE(96552), t144717, uint32_t(1)); }); })); });
{ double e_63390 = 0.0;
for (; (e_63390 < 6.0); (e_63390 = (e_63390 + 1.0))) {
(void)({ const Value t144724 = P14_63380; ({ const Value t144725[] = {({ const Value t144726[] = {({ Value t144727 = get(i_63377, NM(72), SITE(96553)); add(t144727, Value(e_63390)); }), Value(((-18.0) + (e_63390 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_1930, undefined, t144726, uint32_t(7)); }), ({ const Value t144728 = T4_63378; ({ const Value t144729[] = {listed({Value(96.0), Value(118.0), Value(60.0)})}; invoke(t144728, NM(197), SITE(96554), t144729, uint32_t(1)); }); }), Value(false)}; invoke(t144724, NM(203), SITE(96555), t144725, uint32_t(3)); }); });
} }
(void)({ r_63379; undefined; });
return undefined;
}
// up6 72868
Value f10221(Value a2_63576, Value b_63577, Value k_63578, Value j_63579, Value K_63568, Value q2_63569) { 
Value w_63580 = add(get(K_63568, NM(94), SITE(96900)), j_63579);
(void)({ const Value t145277 = K_63568; ({ const Value t145278[] = {TX(677), add(get(q2_63569, NM(81), SITE(96901)), a2_63576), get(q2_63569, NM(74), SITE(96902)), made(SHAPE(1649), {Value((truthy(double(i32(num(j_63579)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_63580, k_63578, ({ Value t145279 = listed({TX(1673), TX(6669), TX(7344), TX(6726)}); element(t145279, Jmod(num(j_63579), 4.0)); }), b_63577})}; invoke(t145277, NM(914), SITE(96903), t145278, uint32_t(4)); }); });
return undefined;
}
// species 73944
Value w10292(const Call& c) { (void)c;     Value r_63848 = c[0]; Value d_63849 = c[1]; 
return (less(d_63849, Value(5.0), 0) ? (less(r_63848, Value(0.66), 0) ? listed({TX(7329), Value(7.0), Value(14.0)}) : (less(r_63848, Value(0.82), 0) ? listed({TX(7217), Value(3.0), Value(6.0)}) : listed({TX(77), Value(1.0), Value(2.4)}))) : (less(r_63848, Value(0.3), 0) ? listed({TX(1665), Value(0.6), Value(1.4)}) : (less(r_63848, Value(0.5), 0) ? listed({TX(7329), Value(6.0), Value(12.0)}) : (less(r_63848, Value(0.8), 0) ? listed({TX(95), Value(0.5), Value(2.0)}) : listed({TX(7217), Value(3.0), Value(5.0)})))));
}
// clothes 74498
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63938 = c[0]; 
const Value t146025 = S37_63938; needObject(t146025); Value P14_63939 = get(t146025, NM(601), SITE(97324));
(void)({ const Value t146026 = P14_63939; ({ const Value t146027[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t146028 = S37_63938; ({ const Value t146029[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t146028, NM(197), SITE(97325), t146029, uint32_t(1)); }); }), get(S37_63938, NM(781), SITE(97326))}; invoke(t146026, NM(205), SITE(97327), t146027, uint32_t(3)); }); });
(void)({ const Value t146030 = S37_63938; ({ const Value t146031[] = {Value(function(w10331, "", 0, {S37_63938}, 2))}; invoke(t146030, NM(1003), SITE(97328), t146031, uint32_t(1)); }); });
(void)({ const Value t146032[] = {S37_63938, Value(2.6)}; call(G.seller2_2092, undefined, t146032, uint32_t(2)); });
(void)({ const Value t146033[] = {S37_63938, listed({Value((-0.8))})}; call(G.buyers2_2093, undefined, t146033, uint32_t(2)); });
(void)({ const Value t146034 = S37_63938; ({ const Value t146035[] = {Value(0.0), Value(2.25)}; invoke(t146034, NM(1509), SITE(97329), t146035, uint32_t(2)); }); });
return undefined;
}
// each2 74580
Value w10348(const Call& c) { (void)c;     Value K_63986 = c[0]; Value z_63987 = c[1]; Value G14_63988 = c[2]; Value f3_63989 = c[3]; 
double m3_63990 = ({ Value t146170 = get(K_63986, NM(154), SITE(97424)); (num(t146170) / num(add(z_63987, get(K_63986, NM(249), SITE(97425))))); }); Value x02_63991 = ({ const Value t146171 = K_63986; ({ const Value t146172[] = {get(K_63986, NM(81), SITE(97426)), z_63987}; invoke(t146171, NM(260), SITE(97427), t146172, uint32_t(2)); }); }); double a2_63992 = (std::floor((({ Value t146173 = get(K_63986, NM(81), SITE(97428)); (num(t146173) - (((num(x02_63991) - num(get(get(K_63986, NM(204), SITE(97429)), NM(0), SITE(97430)))) + 60.0) / m3_63990)); }) / num(G14_63988))) - 1.0); double b_63993 = std::ceil((num(({ Value t146174 = get(K_63986, NM(81), SITE(97431)); add(t146174, Value((((num(get(K_63986, NM(264), SITE(97432))) - num(x02_63991)) + 60.0) / m3_63990))); })) / num(G14_63988)));
(void)({ const double t146175 = 0.9; set(get(K_63986, NM(99), SITE(97433)), NM(135), Value(t146175), SITE(97434)); t146175; });
{ double i_63994 = a2_63992;
for (; (i_63994 <= b_63993); (i_63994 = (i_63994 + 1.0))) {
(void)({ const Value t146177[] = {Value(i_63994), Value((i_63994 * num(G14_63988))), Value(m3_63990)}; call(f3_63989, undefined, t146177, uint32_t(3)); });
} }
return undefined;
}
// night5 74836
Value w10380(const Call& c) { (void)c;     Value e_64130 = c[0]; 
return Value(less(get(e_64130, NM(179), SITE(97621)), Value(0.75), 1));
}
// function 75689
Value w10425(const Call& c) { (void)c;     Value p_64248 = c[0]; 
return ({ const Value t146671 = Value(((Jround((num(p_64248) * 250.0)) * 50.0) / 1000.0)); ({ const Value t146672[] = {Value(3.0)}; invoke(t146671, NM(145), SITE(97681), t146672, uint32_t(1)); }); });
}
// function 77085
Value w10533(const Call& c) { (void)c;     Value x_65012 = c[0]; 
return listed({listed({x_65012, Value(0.4)}), listed({x_65012, Value(6.9)})});
}
// boards 77216
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_65084 = c[0]; Value q2_65085 = c[1]; Value T4_65086 = c[2]; 
Value P14_65087 = ({ const Value t149201[] = {K_65084, T4_65086}; call(G.small5_2154, undefined, t149201, uint32_t(2)); }); const Value t149202 = T4_65086; needObject(t149202); Value r_65088 = get(t149202, NM(97), SITE(99137));
{ double j_65089 = 0.0;
for (; (j_65089 < 7.0); (j_65089 = (j_65089 + 1.0))) {
{
double a2_65090 = ((-3.0) + (j_65089 * 0.85)); double h4_65091 = (2.0 + (0.7 * num(({ const Value t149204[] = {Value(j_65089)}; call(r_65088, undefined, t149204, uint32_t(1)); })))); double t_65092 = (0.18 * (num(({ const Value t149205[] = {Value((20.0 + j_65089))}; call(r_65088, undefined, t149205, uint32_t(1)); })) - 0.3));
(void)({ const Value t149206 = P14_65087; ({ const Value t149207[] = {listed({listed({Value((a2_65090 - 0.16)), Value(0.0)}), listed({Value(((a2_65090 - 0.34) + (t_65092 * 0.5))), Value((h4_65091 * 0.5)), Value((a2_65090 + t_65092)), Value(h4_65091)}), listed({Value(((a2_65090 + 0.34) + (t_65092 * 0.5))), Value((h4_65091 * 0.5)), Value((a2_65090 + 0.16)), Value(0.0)})}), ({ const Value t149208 = T4_65086; ({ const Value t149209[] = {({ Value t149212 = G.SHADE_2149; element(t149212, Jmod(({ double t149211 = j_65089; (t149211 + double(i32((num(({ const Value t149210[] = {Value(9.0)}; call(r_65088, undefined, t149210, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t149208, NM(134), SITE(99138), t149209, uint32_t(1)); }); })}; invoke(t149206, NM(456), SITE(99139), t149207, uint32_t(2)); }); });
(void)({ const Value t149213 = P14_65087; ({ const Value t149214[] = {listed({listed({listed({Value(a2_65090), Value(0.1)}), listed({Value((a2_65090 + t_65092)), Value((h4_65091 - 0.1))})})}), ({ const Value t149215 = K_65084; ({ const Value t149216[] = {G.WHITE15_2142, Value(0.55)}; invoke(t149215, NM(188), SITE(99140), t149216, uint32_t(2)); }); }), Value(0.8)}; invoke(t149213, NM(205), SITE(99141), t149214, uint32_t(3)); }); });
}
} }
(void)({ const Value t149217 = P14_65087; ({ const Value t149218[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t149219 = T4_65086; ({ const Value t149220[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t149219, NM(134), SITE(99142), t149220, uint32_t(1)); }); })}; invoke(t149217, NM(204), SITE(99143), t149218, uint32_t(5)); }); });
if (less(get(get(K_65084, NM(190), SITE(99144)), NM(179), SITE(99145)), Value(0.5), 0)) {
(void)({ const Value t149221[] = {K_65084, add(get(q2_65085, NM(81), SITE(99146)), Value(4.2)), get(q2_65085, NM(74), SITE(99147)), get(q2_65085, NM(78), SITE(99148)), made(SHAPE(532), {TX(48)})}; call(G.swim_2160, undefined, t149221, uint32_t(5)); });
}
return undefined;
}
// pickers 77627
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_65433 = c[0]; Value q2_65434 = c[1]; Value T4_65435 = c[2]; 
Value P14_65436 = ({ const Value t150155[] = {K_65433, T4_65435}; call(G.small5_2154, undefined, t150155, uint32_t(2)); }); Value f3_65437 = get(T4_65435, NM(134), SITE(99808));
(void)({ const Value t150156 = P14_65436; ({ const Value t150157[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t150158[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_65437, undefined, t150158, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_65436, NM(191), SITE(99809))))))}; invoke(t150156, NM(205), SITE(99810), t150157, uint32_t(3)); }); });
(void)({ const Value t150159 = P14_65436; ({ const Value t150160[] = {({ const Value t150161[] = {get(q2_65434, NM(78), SITE(99811)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_1930, undefined, t150161, uint32_t(7)); }), ({ const Value t150162[] = {listed({Value(72.0), Value(100.0), Value(56.0)})}; call(f3_65437, undefined, t150162, uint32_t(1)); })}; invoke(t150159, NM(203), SITE(99812), t150160, uint32_t(2)); }); });
{ double e_65438 = 0.0;
for (; (e_65438 < 11.0); (e_65438 = (e_65438 + 1.0))) {
(void)({ const Value t150164 = P14_65436; ({ const Value t150165[] = {Value((1.4 + ({ double t150166 = (1.5 * std::cos((e_65438 * 2.4))); (t150166 * std::sqrt(((e_65438 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t150167 = (1.35 * std::sin((e_65438 * 2.4))); (t150167 * std::sqrt(((e_65438 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t150168[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_65437, undefined, t150168, uint32_t(1)); }), Value(false)}; invoke(t150164, NM(207), SITE(99813), t150165, uint32_t(5)); }); });
} }
(void)({ const Value t150169 = P14_65436; ({ const Value t150170[] = {({ Arr* t150171 = array(3); t150171->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t150171->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t150171, ({ const Value t150172 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t150173[] = {Value(function(w10596, "", 1, {}, 2))}; invoke(t150172, NM(41), SITE(99814), t150173, uint32_t(1)); }); })); Value{t150171}; }), ({ const Value t150174[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_65437, undefined, t150174, uint32_t(1)); }), Value(1.3)}; invoke(t150169, NM(205), SITE(99815), t150170, uint32_t(3)); }); });
(void)({ const Value t150175 = K_65433; ({ const Value t150176[] = {Value((num(get(q2_65434, NM(81), SITE(99816))) - 2.0)), get(q2_65434, NM(74), SITE(99817)), ({ Obj* t150177 = object(7); copyInto(t150177, ({ const Value t150178 = K_65433; ({ const Value t150179[] = {get(q2_65434, NM(78), SITE(99818))}; invoke(t150178, NM(323), SITE(99819), t150179, uint32_t(1)); }); })); t150177->put(NM(115), Value(2.0)); t150177->put(NM(116), TX(7234)); t150177->put(NM(84), TX(608)); t150177->put(NM(94), get(K_65433, NM(94), SITE(99820))); t150177->put(NM(10), TX(60)); t150177->put(NM(119), TX(7234)); Value{t150177}; })}; invoke(t150175, NM(96), SITE(99821), t150176, uint32_t(3)); }); });
(void)({ const Value t150180 = K_65433; ({ const Value t150181[] = {add(get(q2_65434, NM(81), SITE(99822)), Value(3.4)), get(q2_65434, NM(74), SITE(99823)), ({ Obj* t150182 = object(3); copyInto(t150182, ({ const Value t150183 = K_65433; ({ const Value t150184[] = {add(get(q2_65434, NM(78), SITE(99824)), Value(2.0))}; invoke(t150183, NM(323), SITE(99825), t150184, uint32_t(1)); }); })); t150182->put(NM(115), Value(2.0)); t150182->put(NM(116), TX(7234)); Value{t150182}; })}; invoke(t150180, NM(96), SITE(99826), t150181, uint32_t(3)); }); });
{ double j_65440 = 0.0;
for (; (j_65440 < 3.0); (j_65440 = (j_65440 + 1.0))) {
{
(void)({ const Value t150186 = P14_65436; ({ const Value t150187[] = {Value((4.4 + (j_65440 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t150188[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_65437, undefined, t150188, uint32_t(1)); })}; invoke(t150186, NM(204), SITE(99827), t150187, uint32_t(5)); }); });
{ double e_65441 = 0.0;
for (; (e_65441 < 5.0); (e_65441 = (e_65441 + 1.0))) {
(void)({ const Value t150190 = P14_65436; ({ const Value t150191[] = {Value(({ double t150192 = (4.55 + (j_65440 * 1.3)); (t150192 + (e_65441 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t150193[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_65437, undefined, t150193, uint32_t(1)); }), Value(false)}; invoke(t150190, NM(207), SITE(99828), t150191, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// barnrow 79234
Value w10693(const Call& c) { Globals& G = *now_; (void)c;     Value K_66041 = c[0]; Value i_66042 = c[1]; Value T4_66043 = c[2]; 
Value P14_66044 = ({ const Value t151927[] = {K_66041, T4_66043}; call(G.P04_2217, undefined, t151927, uint32_t(2)); }); const Value t151928 = T4_66043; needObject(t151928); Value mat5_66045 = get(t151928, NM(197), SITE(100801)); Value r_66046 = get(t151928, NM(97), SITE(100802)); double k_66047 = Jmod(num(get(i_66042, NM(72), SITE(100803))), 3.0); Value wall4_66048 = ({ const Value t151929[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_66047)}; call(mat5_66045, undefined, t151929, uint32_t(1)); }); Value roof4_66049 = ({ const Value t151930[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_66047)}; call(mat5_66045, undefined, t151930, uint32_t(1)); }); Value trim_66050 = ({ const Value t151931[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_66047)}; call(mat5_66045, undefined, t151931, uint32_t(1)); });
(void)({ const Value t151932 = P14_66044; ({ const Value t151933[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_66048}; invoke(t151932, NM(204), SITE(100804), t151933, uint32_t(5)); }); });
(void)({ const Value t151934 = P14_66044; ({ const Value t151935[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_66049}; invoke(t151934, NM(203), SITE(100805), t151935, uint32_t(2)); }); });
for (Walk t151936(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t151936.next();) { Value x_66052 = t151936.now();
{
(void)({ const Value t151937 = P14_66044; ({ const Value t151938[] = {Value((num(x_66052) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_66048}; invoke(t151937, NM(204), SITE(100806), t151938, uint32_t(5)); }); });
(void)({ const Value t151939 = P14_66044; ({ const Value t151940[] = {listed({listed({listed({Value((num(x_66052) - 1.1)), Value(8.0)}), listed({add(x_66052, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_66052) - 1.1)), Value(8.6)}), listed({add(x_66052, Value(1.1)), Value(8.6)})})}), trim_66050, Value(1.0)}; invoke(t151939, NM(205), SITE(100807), t151940, uint32_t(3)); }); });
(void)({ const Value t151941 = P14_66044; ({ const Value t151942[] = {listed({listed({Value((num(x_66052) - 2.1)), Value(9.4)}), listed({x_66052, Value(11.3)}), listed({add(x_66052, Value(2.1)), Value(9.4)})}), roof4_66049}; invoke(t151941, NM(203), SITE(100808), t151942, uint32_t(2)); }); });
}
}
(void)({ const Value t151943 = P14_66044; ({ const Value t151944[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t151945[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_66045, undefined, t151945, uint32_t(1)); }), Value(1.2)}; invoke(t151943, NM(205), SITE(100809), t151944, uint32_t(3)); }); });
(void)({ const Value t151946 = P14_66044; ({ const Value t151947[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t151948 = K_66041; ({ const Value t151949[] = {({ const Value t151950 = K_66041; ({ const Value t151951[] = {({ const Value t151952 = get(K_66041, NM(190), SITE(100810)); ({ const Value t151953[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t151952, NM(229), SITE(100811), t151953, uint32_t(1)); }); }), G.WARM15_2210, Value((0.5 * num(get(get(K_66041, NM(190), SITE(100812)), NM(179), SITE(100813)))))}; invoke(t151950, NM(189), SITE(100814), t151951, uint32_t(3)); }); })}; invoke(t151948, NM(188), SITE(100815), t151949, uint32_t(1)); }); })}; invoke(t151946, NM(204), SITE(100816), t151947, uint32_t(5)); }); });
{ double e_66053 = 0.0;
for (; (e_66053 < 14.0); (e_66053 = (e_66053 + 1.0))) {
{
double x_66054 = ({ double t151955 = ((-30.6) + (e_66053 * 4.5)); (t151955 + ((e_66053 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_66054 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t151956 = P14_66044; ({ const Value t151957[] = {Value((x_66054 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_66050}; invoke(t151956, NM(204), SITE(100817), t151957, uint32_t(5)); }); });
(void)({ const Value t151958 = P14_66044; ({ const Value t151959[] = {Value((x_66054 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t151960[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_66045, undefined, t151960, uint32_t(1)); })}; invoke(t151958, NM(204), SITE(100818), t151959, uint32_t(5)); }); });
if (((less(({ const Value t151961[] = {Value(e_66053)}; call(r_66046, undefined, t151961, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_66041, NM(92), SITE(100819)), NM(93), SITE(100820)), Value(6.0), 1)) && less(get(get(K_66041, NM(92), SITE(100821)), NM(93), SITE(100822)), Value(20.0), 0))) {
{
Value n3_66055 = ({ const Value t151962[] = {({ Value t151964 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t151964, double(i32((num(({ const Value t151963[] = {Value((e_66053 + 20.0))}; call(r_66046, undefined, t151963, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_66045, undefined, t151962, uint32_t(1)); }); double d_66056 = (less(({ const Value t151965[] = {Value((e_66053 + 40.0))}; call(r_66046, undefined, t151965, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t151966 = P14_66044; ({ const Value t151967[] = {listed({listed({Value((x_66054 - (0.3 * d_66056))), Value(1.3)}), listed({Value((x_66054 - (0.1 * d_66056))), Value(2.3)}), listed({Value((x_66054 + (0.2 * d_66056))), Value(2.5)}), listed({Value((x_66054 + (0.8 * d_66056))), Value(1.9)}), listed({Value((x_66054 + (0.7 * d_66056))), Value(1.7)}), listed({Value((x_66054 + (0.3 * d_66056))), Value(1.8)}), listed({Value((x_66054 + (0.4 * d_66056))), Value(1.3)})}), n3_66055}; invoke(t151966, NM(203), SITE(100823), t151967, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t151968 = P14_66044; ({ const Value t151969[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_66050, Value(false)}; invoke(t151968, NM(204), SITE(100824), t151969, uint32_t(6)); }); });
(void)({ const Value t151970[] = {K_66041, P14_66044, ({ const Value t151971 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t151972[] = {Value(function(w10694, "", 1, {}, 2))}; invoke(t151971, NM(41), SITE(100825), t151972, uint32_t(1)); }); }), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151970, uint32_t(6)); });
(void)({ Value t151974 = get(i_66042, NM(72), SITE(100826)); f2761(K_66041, P14_66044, Value((-42.0)), Value(13.0), t151974, ({ const Value t151973[] = {G.OAK_2214}; call(mat5_66045, undefined, t151973, uint32_t(1)); }), TX(1907)); });
(void)({ Value t151976 = add(get(i_66042, NM(72), SITE(100827)), Value(3.0)); f2761(K_66041, P14_66044, Value(43.0), Value(15.0), t151976, ({ const Value t151975[] = {G.OAK_2214}; call(mat5_66045, undefined, t151975, uint32_t(1)); }), TX(1907)); });
Value t2_66051 = ({ const Value t151977[] = {K_66041, ({ const Value t151978 = P14_66044; ({ const Value t151979[] = {Value(0.0)}; invoke(t151978, NM(76), SITE(100828), t151979, uint32_t(1)); }); }), ({ const Value t151980 = P14_66044; ({ const Value t151981[] = {Value((-0.1))}; invoke(t151980, NM(198), SITE(100829), t151981, uint32_t(1)); }); }), get(P14_66044, NM(191), SITE(100830)), get(P14_66044, NM(196), SITE(100831))}; call(G.pen4_1916, undefined, t151977, uint32_t(5)); });
{ double e_66058 = 0.0;
for (; (e_66058 < 4.0); (e_66058 = (e_66058 + 1.0))) {
(void)({ const Value t151983 = t2_66051; ({ const Value t151984[] = {Value((33.8 + (e_66058 * 1.4))), Value((double(i32(e_66058) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t151985[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_66045, undefined, t151985, uint32_t(1)); })}; invoke(t151983, NM(204), SITE(100832), t151984, uint32_t(5)); }); });
} }
(void)({ const Value t151986 = K_66041; ({ const Value t151987[] = {add(get(i_66042, NM(81), SITE(100833)), Value(5.0)), Value((num(get(i_66042, NM(74), SITE(100834))) - 1.0)), ({ Obj* t151988 = object(3); copyInto(t151988, ({ const Value t151989 = K_66041; ({ const Value t151990[] = {get(i_66042, NM(72), SITE(100835))}; invoke(t151989, NM(323), SITE(100836), t151990, uint32_t(1)); }); })); t151988->put(NM(84), TX(608)); t151988->put(NM(85), Value(1.0)); Value{t151988}; })}; invoke(t151986, NM(96), SITE(100837), t151987, uint32_t(3)); }); });
(void)({ const Value t151991 = K_66041; ({ const Value t151992[] = {TX(958), add(get(i_66042, NM(81), SITE(100838)), Value(9.0)), Value((num(get(i_66042, NM(74), SITE(100839))) - 1.6)), made(SHAPE(1470), {Value((-1.0)), Value(0.0), ({ Value t151993 = listed({TX(6640), TX(6641), TX(7481)}); element(t151993, Jmod(num(get(i_66042, NM(72), SITE(100840))), 3.0)); }), TX(553), get(K_66041, NM(94), SITE(100841))})}; invoke(t151991, NM(914), SITE(100842), t151992, uint32_t(4)); }); });
return undefined;
}
// springpool 79327
Value w10701(const Call& c) { Globals& G = *now_; (void)c;     Value K_66104 = c[0]; Value i_66105 = c[1]; Value T4_66106 = c[2]; 
const Value t152137 = K_66104; needObject(t152137); Value c2_66107 = get(t152137, NM(99), SITE(100926)); Value L2_66108 = get(t152137, NM(190), SITE(100927)); Value css11_66109 = get(t152137, NM(188), SITE(100928)); Value mixc12_66110 = get(t152137, NM(189), SITE(100929)); const Value t152138 = T4_66106; needObject(t152138); Value r_66111 = get(t152138, NM(97), SITE(100930)); Value X_66112 = get(i_66105, NM(81), SITE(100931)); double zf_66113 = 122.0; double zn_66114 = 58.0; Value sd_66115 = get(get(K_66104, NM(90), SITE(100932)), NM(72), SITE(100933)); Value H5_66116 = ({ const Value t152139[] = {K_66104, X_66112}; call(G.levOf_2246, undefined, t152139, uint32_t(2)); }); Value at11_66117 = Value(function(w10702, "at11", 2, {K_66104, X_66112, H5_66116}, 2));
Value y02_66120 = element(({ const Value t152140[] = {Value(0.0), Value(zf_66113)}; call(at11_66117, undefined, t152140, uint32_t(2)); }), 1.0); Value y12_66121 = element(({ const Value t152141[] = {Value(0.0), Value(zn_66114)}; call(at11_66117, undefined, t152141, uint32_t(2)); }), 1.0); Value sky2_66122 = (truthy(get(L2_66108, NM(287), SITE(100937))) ? ({ const Value t152142[] = {get(L2_66108, NM(238), SITE(100934)), get(L2_66108, NM(38), SITE(100935)), Value(0.3)}; call(mixc12_66110, undefined, t152142, uint32_t(3)); }) : get(L2_66108, NM(238), SITE(100936)));
(void)f10704(1.06, c2_66107, at11_66117, sd_66115, i_66105, zn_66114, zf_66113);
(void)({ const Value t152145 = ({ const Value t152143 = T4_66106; ({ const Value t152144[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t152143, NM(197), SITE(100938), t152144, uint32_t(1)); }); }); set(c2_66107, NM(49), t152145, SITE(100939)); t152145; });
(void)({ const Value t152146 = c2_66107; invoke(t152146, NM(134), SITE(100940), nullptr, uint32_t(0)); });
(void)f10704(1.0, c2_66107, at11_66117, sd_66115, i_66105, zn_66114, zf_66113);
Value g_66123 = ({ const Value t152147 = c2_66107; ({ const Value t152148[] = {Value(0.0), y02_66120, Value(0.0), y12_66121}; invoke(t152147, NM(225), SITE(100941), t152148, uint32_t(4)); }); });
(void)({ const Value t152149 = g_66123; ({ const Value t152150[] = {Value(0.0), ({ const Value t152151[] = {({ const Value t152152[] = {({ const Value t152153[] = {({ const Value t152154 = L2_66108; ({ const Value t152155[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t152154, NM(229), SITE(100942), t152155, uint32_t(1)); }); }), sky2_66122, Value(0.22)}; call(mixc12_66110, undefined, t152153, uint32_t(3)); }), get(L2_66108, NM(62), SITE(100943)), Value(0.12)}; call(mixc12_66110, undefined, t152152, uint32_t(3)); })}; call(css11_66109, undefined, t152151, uint32_t(1)); })}; invoke(t152149, NM(226), SITE(100944), t152150, uint32_t(2)); }); });
(void)({ const Value t152156 = g_66123; ({ const Value t152157[] = {Value(1.0), ({ const Value t152158[] = {({ const Value t152159[] = {({ const Value t152160 = L2_66108; ({ const Value t152161[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t152160, NM(229), SITE(100945), t152161, uint32_t(1)); }); }), sky2_66122, Value(0.14)}; call(mixc12_66110, undefined, t152159, uint32_t(3)); })}; call(css11_66109, undefined, t152158, uint32_t(1)); })}; invoke(t152156, NM(226), SITE(100946), t152157, uint32_t(2)); }); });
(void)({ const Value t152162 = g_66123; set(c2_66107, NM(49), t152162, SITE(100947)); t152162; });
(void)({ const Value t152163 = c2_66107; invoke(t152163, NM(134), SITE(100948), nullptr, uint32_t(0)); });
const Value t152165 = listOf(({ const Value t152164[] = {Value(4.0), Value(88.0)}; call(at11_66117, undefined, t152164, uint32_t(2)); })); Value cx_66124 = element(t152165, 0.0); Value cy_66125 = element(t152165, 1.0); double m3_66126 = ({ Value t152166 = get(K_66104, NM(154), SITE(100949)); (num(t152166) / num(add(Value(88.0), get(K_66104, NM(249), SITE(100950))))); });
for (Walk t152167(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t152167.next();) { const Value t152168 = listOf(t152167.now()); Value k_66136 = element(t152168, 0.0); Value q2_66137 = element(t152168, 1.0); Value a2_66138 = element(t152168, 2.0);
{
(void)({ const Value t152169 = c2_66107; invoke(t152169, NM(132), SITE(100951), nullptr, uint32_t(0)); });
(void)({ const Value t152170 = c2_66107; ({ const Value t152171[] = {cx_66124, cy_66125, Value(((25.0 * num(k_66136)) * m3_66126)), Value(((({ double t152172 = ((4.6 * num(k_66136)) * m3_66126); (t152172 * (num(y12_66121) - num(y02_66120))); }) / (30.0 * m3_66126)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t152170, NM(133), SITE(100952), t152171, uint32_t(7)); }); });
(void)({ const Value t152177 = ({ const Value t152173[] = {({ const Value t152174[] = {({ const Value t152175 = L2_66108; ({ const Value t152176[] = {q2_66137}; invoke(t152175, NM(229), SITE(100953), t152176, uint32_t(1)); }); }), get(L2_66108, NM(62), SITE(100954)), Value(0.1)}; call(mixc12_66110, undefined, t152174, uint32_t(3)); }), a2_66138}; call(css11_66109, undefined, t152173, uint32_t(2)); }); set(c2_66107, NM(49), t152177, SITE(100955)); t152177; });
(void)({ const Value t152178 = c2_66107; invoke(t152178, NM(134), SITE(100956), nullptr, uint32_t(0)); });
}
}
{ double e_66139 = 0.0;
for (; (e_66139 < 7.0); (e_66139 = (e_66139 + 1.0))) {
{
const Value t152184 = listOf(({ const Value t152180[] = {Value(((num(({ const Value t152181[] = {Value(e_66139)}; call(r_66111, undefined, t152181, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t152182[] = {Value((zn_66114 + 12.0)), Value((zf_66113 - 16.0)), ({ const Value t152183[] = {Value((e_66139 + 10.0))}; call(r_66111, undefined, t152183, uint32_t(1)); })}; call(G.mix_26, undefined, t152182, uint32_t(3)); })}; call(at11_66117, undefined, t152180, uint32_t(2)); })); Value px3_66140 = element(t152184, 0.0); Value py2_66141 = element(t152184, 1.0);
(void)({ const Value t152187 = ({ const Value t152185[] = {({ const Value t152186[] = {get(L2_66108, NM(195), SITE(100957)), G.WHITE16_2209, Value((0.5 * num(get(L2_66108, NM(223), SITE(100958)))))}; call(mixc12_66110, undefined, t152186, uint32_t(3)); }), Value(((0.3 * num(get(L2_66108, NM(223), SITE(100959)))) + 0.05))}; call(css11_66109, undefined, t152185, uint32_t(2)); }); set(c2_66107, NM(49), t152187, SITE(100960)); t152187; });
(void)({ const Value t152188 = c2_66107; ({ const Value t152189[] = {add(px3_66140, Value((2.0 * std::sin(({ double t152190 = (num(get(K_66104, NM(94), SITE(100961))) * 0.7); (t152190 + e_66139); }))))), py2_66141, Value((9.0 + (9.0 * num(({ const Value t152191[] = {Value((e_66139 + 20.0))}; call(r_66111, undefined, t152191, uint32_t(1)); }))))), Value(0.9)}; invoke(t152188, NM(235), SITE(100962), t152189, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t152194 = (less(({ const Value t152192[] = {K_66104}; call(G.doyOf2_2220, undefined, t152192, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t152193[] = {K_66104}; call(G.doyOf2_2220, undefined, t152193, uint32_t(1)); }), Value(320.0), 1)); t152194 ? Value(t152194) : Value(double(i32(num(get(i_66105, NM(72), SITE(100963)))) & i32(1.0))); }))) {
{ double e_66142 = 0.0;
for (; (e_66142 < 3.0); (e_66142 = (e_66142 + 1.0))) {
{
double z_66143 = (74.0 + (e_66142 * 13.0)); const Value t152199 = listOf(({ const Value t152196[] = {({ Value t152198 = get(K_66104, NM(94), SITE(100964)); add(t152198, Value((num(({ const Value t152197[] = {Value((30.0 + e_66142))}; call(r_66111, undefined, t152197, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2186, undefined, t152196, uint32_t(3)); })); Value u_66144 = element(t152199, 0.0); Value dir_66145 = element(t152199, 1.0); const Value t152201 = listOf(({ const Value t152200[] = {add(Value(((-8.0) + (e_66142 * 11.0))), u_66144), Value(z_66143)}; call(at11_66117, undefined, t152200, uint32_t(2)); })); Value x_66146 = element(t152201, 0.0); Value y_66147 = element(t152201, 1.0);
(void)({ double t152203 = ({ Value t152202 = get(K_66104, NM(154), SITE(100965)); (num(t152202) / num(add(Value(z_66143), get(K_66104, NM(249), SITE(100966))))); }); f2838(K_66104, x_66146, y_66147, t152203, dir_66145, (1.0 - (0.28 * double((e_66142 == 2.0)))), T4_66106); });
}
} }
}
Value P14_66127 = ({ Arr* t152204 = array(4); t152204->push(K_66104); spread(t152204, ({ const Value t152205[] = {Value(26.0), Value(70.0)}; call(at11_66117, undefined, t152205, uint32_t(2)); })); t152204->push(Value(({ Value t152206 = get(K_66104, NM(154), SITE(100967)); (num(t152206) / num(add(Value(70.0), get(K_66104, NM(249), SITE(100968))))); }))); t152204->push(get(T4_66106, NM(195), SITE(100969))); const Value t152204r = call(G.pen4_1916, undefined, t152204->a, uint32_t(t152204->n)); keep(t152204); t152204r; });
(void)({ const Value t152207 = P14_66127; ({ const Value t152208[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t152209 = T4_66106; ({ const Value t152210[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t152209, NM(197), SITE(100970), t152210, uint32_t(1)); }); })}; invoke(t152207, NM(204), SITE(100971), t152208, uint32_t(5)); }); });
(void)({ const Value t152211 = P14_66127; ({ const Value t152212[] = {({ Arr* t152213 = array(5); t152213->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t152213->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t152213->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t152213, ({ const Value t152214[] = {P14_66127, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2257, undefined, t152214, uint32_t(6)); })); t152213->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t152213}; }), ({ const Value t152215 = T4_66106; ({ const Value t152216[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t152215, NM(197), SITE(100972), t152216, uint32_t(1)); }); }), Value(1.2)}; invoke(t152211, NM(205), SITE(100973), t152212, uint32_t(3)); }); });
if (truthy(({ const Value t152217[] = {K_66104}; call(G.day13_2222, undefined, t152217, uint32_t(1)); }))) {
{
{ double e_66148 = 0.0;
for (; (e_66148 < 4.0); (e_66148 = (e_66148 + 1.0))) {
(void)({ const Value t152219[] = {K_66104, P14_66127, Value(((-4.0) + (e_66148 * 2.7))), Value(0.7), ({ const Value t152220 = T4_66106; ({ const Value t152221[] = {({ Value t152223 = G.SHADE_2149; element(t152223, Jmod(num(({ double t152222 = e_66148; add(Value(t152222), get(i_66105, NM(72), SITE(100974))); })), 6.0)); })}; invoke(t152220, NM(197), SITE(100975), t152221, uint32_t(1)); }); }), ({ const Value t152224 = T4_66106; ({ const Value t152225[] = {({ Value t152226 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t152226, double(i32(e_66148) & i32(1.0))); })}; invoke(t152224, NM(197), SITE(100976), t152225, uint32_t(1)); }); }), Value(double(i32(e_66148) & i32(1.0)))}; call(G.body_2227, undefined, t152219, uint32_t(7)); });
} }
{ double e_66149 = 0.0;
for (; (e_66149 < 5.0); (e_66149 = (e_66149 + 1.0))) {
{
double z_66150 = (68.0 + (e_66149 * 8.0)); const Value t152231 = listOf(({ const Value t152228[] = {Value(({ double t152230 = ((-28.0) + (e_66149 * 9.0)); (t152230 + (2.0 * std::sin(({ double t152229 = (num(get(K_66104, NM(94), SITE(100977))) * 0.3); (t152229 + e_66149); })))); })), Value(z_66150)}; call(at11_66117, undefined, t152228, uint32_t(2)); })); Value x_66151 = element(t152231, 0.0); Value y_66152 = element(t152231, 1.0); double q2_66153 = ({ Value t152232 = get(K_66104, NM(154), SITE(100978)); (num(t152232) / num(add(Value(z_66150), get(K_66104, NM(249), SITE(100979))))); });
(void)({ const Value t152235 = ({ const Value t152233 = T4_66106; ({ const Value t152234[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t152233, NM(197), SITE(100980), t152234, uint32_t(1)); }); }); set(c2_66107, NM(49), t152235, SITE(100981)); t152235; });
(void)({ const Value t152236 = c2_66107; invoke(t152236, NM(132), SITE(100982), nullptr, uint32_t(0)); });
(void)({ const Value t152237 = c2_66107; ({ const Value t152238[] = {x_66151, Value((num(y_66152) - (0.2 * q2_66153))), Value((0.17 * q2_66153)), Value(0.0), Value(G.TAU40_2208)}; invoke(t152237, NM(146), SITE(100983), t152238, uint32_t(5)); }); });
(void)({ const Value t152239 = c2_66107; invoke(t152239, NM(134), SITE(100984), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_66149) & i32(1.0)))) {
{
(void)({ const Value t152243 = ({ const Value t152240 = T4_66106; ({ const Value t152241[] = {({ Value t152242 = G.SHADE_2149; element(t152242, Jmod(e_66149, 6.0)); })}; invoke(t152240, NM(197), SITE(100985), t152241, uint32_t(1)); }); }); set(c2_66107, NM(49), t152243, SITE(100986)); t152243; });
(void)({ const Value t152244 = c2_66107; invoke(t152244, NM(132), SITE(100987), nullptr, uint32_t(0)); });
(void)({ const Value t152245 = c2_66107; ({ const Value t152246[] = {add(x_66151, Value((0.8 * q2_66153))), y_66152, Value((0.62 * q2_66153)), Value((0.16 * q2_66153)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t152245, NM(133), SITE(100988), t152246, uint32_t(7)); }); });
(void)({ const Value t152247 = c2_66107; invoke(t152247, NM(134), SITE(100989), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// firetower 79425
Value w10708(const Call& c) { Globals& G = *now_; (void)c;     Value K_66186 = c[0]; Value i_66187 = c[1]; Value T4_66188 = c[2]; 
Value P14_66189 = ({ const Value t152383[] = {K_66186, T4_66188}; call(G.P04_2217, undefined, t152383, uint32_t(2)); }); const Value t152384 = T4_66188; needObject(t152384); Value mat5_66190 = get(t152384, NM(197), SITE(101055)); Value st4_66191 = ({ const Value t152385[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_66190, undefined, t152385, uint32_t(1)); }); double H5_66192 = 30.0;
(void)({ const Value t152386 = P14_66189; ({ const Value t152387[] = {({ Arr* t152388 = array(5); t152388->push(listed({listed({Value((-num(f10709(0.0, H5_66192)))), Value(0.0)}), listed({Value((-num(f10709(H5_66192, H5_66192)))), Value(H5_66192)})})); t152388->push(listed({listed({f10709(0.0, H5_66192), Value(0.0)}), listed({f10709(H5_66192, H5_66192), Value(H5_66192)})})); spread(t152388, ({ const Value t152389 = global(NM(126), SITE(101056)); ({ const Value t152390[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10710, "", 2, {Value(H5_66192)}, 2))}; invoke(t152389, NM(127), SITE(101057), t152390, uint32_t(2)); }); })); spread(t152388, ({ const Value t152391 = global(NM(126), SITE(101058)); ({ const Value t152392[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10711, "", 2, {Value(H5_66192)}, 2))}; invoke(t152391, NM(127), SITE(101059), t152392, uint32_t(2)); }); })); spread(t152388, ({ const Value t152393 = global(NM(126), SITE(101060)); ({ const Value t152394[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10712, "", 2, {Value(H5_66192)}, 2))}; invoke(t152393, NM(127), SITE(101061), t152394, uint32_t(2)); }); })); Value{t152388}; }), st4_66191, Value(1.2)}; invoke(t152386, NM(205), SITE(101062), t152387, uint32_t(3)); }); });
(void)({ const Value t152395 = P14_66189; ({ const Value t152396[] = {listed({({ const Value t152397 = global(NM(126), SITE(101063)); ({ const Value t152398[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10713, "", 2, {}, 2))}; invoke(t152397, NM(127), SITE(101064), t152398, uint32_t(2)); }); })}), ({ const Value t152399[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_66190, undefined, t152399, uint32_t(1)); }), Value(1.3)}; invoke(t152395, NM(205), SITE(101065), t152396, uint32_t(3)); }); });
(void)({ const Value t152400 = P14_66189; ({ const Value t152401[] = {Value((-2.4)), Value(H5_66192), Value(4.8), Value(0.3), st4_66191}; invoke(t152400, NM(204), SITE(101066), t152401, uint32_t(5)); }); });
(void)({ const Value t152402 = P14_66189; ({ const Value t152403[] = {Value((-2.1)), Value((H5_66192 + 0.3)), Value(4.2), Value(2.6), ({ const Value t152404[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_66190, undefined, t152404, uint32_t(1)); })}; invoke(t152402, NM(204), SITE(101067), t152403, uint32_t(5)); }); });
(void)({ const Value t152405 = P14_66189; ({ const Value t152406[] = {Value((-1.8)), Value((H5_66192 + 1.2)), Value(3.6), Value(1.1), ({ const Value t152407[] = {K_66186, Value(0.3)}; call(G.pane3_1915, undefined, t152407, uint32_t(2)); })}; invoke(t152405, NM(204), SITE(101068), t152406, uint32_t(5)); }); });
(void)({ const Value t152408 = P14_66189; ({ const Value t152409[] = {listed({listed({Value((-2.8)), Value((H5_66192 + 2.8))}), listed({Value(0.0), Value((H5_66192 + 4.8))}), listed({Value(2.8), Value((H5_66192 + 2.8))})}), ({ const Value t152410[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_66190, undefined, t152410, uint32_t(1)); })}; invoke(t152408, NM(203), SITE(101069), t152409, uint32_t(2)); }); });
(void)({ const Value t152411[] = {K_66186, P14_66189, listed({listed({Value(0.0), Value((H5_66192 + 5.0))})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t152411, uint32_t(4)); });
return undefined;
}
// harvesters 79626
Value w10733(const Call& c) { Globals& G = *now_; (void)c;     Value K_66351 = c[0]; Value i_66352 = c[1]; Value T4_66353 = c[2]; 
Value P14_66354 = ({ const Value t152897[] = {K_66351, T4_66353}; call(G.P04_2217, undefined, t152897, uint32_t(2)); }); const Value t152898 = T4_66353; needObject(t152898); Value mat5_66355 = get(t152898, NM(197), SITE(101317)); Value r_66356 = get(t152898, NM(97), SITE(101318));
(void)({ const Value t152899 = P14_66354; ({ const Value t152900[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t152901[] = {listed({Value(110.0), Value(140.0), Value(66.0)})}; call(mat5_66355, undefined, t152901, uint32_t(1)); })}; invoke(t152899, NM(204), SITE(101319), t152900, uint32_t(5)); }); });
(void)({ const Value t152902 = P14_66354; ({ const Value t152903[] = {listed({({ const Value t152904 = global(NM(126), SITE(101320)); ({ const Value t152905[] = {made(SHAPE(9), {Value(27.0)}), Value(function(w10734, "", 2, {}, 2))}; invoke(t152904, NM(127), SITE(101321), t152905, uint32_t(2)); }); })}), ({ const Value t152906[] = {listed({Value(124.0), Value(154.0), Value(76.0)})}; call(mat5_66355, undefined, t152906, uint32_t(1)); }), Value(1.4)}; invoke(t152902, NM(205), SITE(101322), t152903, uint32_t(3)); }); });
(void)({ const Value t152907 = P14_66354; ({ const Value t152908[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t152909[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_66355, undefined, t152909, uint32_t(1)); }), Value(false)}; invoke(t152907, NM(203), SITE(101323), t152908, uint32_t(3)); }); });
double u_66357 = (8.0 + (5.0 * std::sin((num(get(K_66351, NM(94), SITE(101324))) * 0.05))));
(void)({ const Value t152910 = P14_66354; ({ const Value t152911[] = {Value((u_66357 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t152912[] = {listed({Value(92.0), Value(140.0), Value(82.0)})}; call(mat5_66355, undefined, t152912, uint32_t(1)); })}; invoke(t152910, NM(204), SITE(101325), t152911, uint32_t(5)); }); });
(void)({ const Value t152913 = P14_66354; ({ const Value t152914[] = {Value((u_66357 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t152915[] = {listed({Value(92.0), Value(140.0), Value(82.0)})}; call(mat5_66355, undefined, t152915, uint32_t(1)); })}; invoke(t152913, NM(204), SITE(101326), t152914, uint32_t(5)); }); });
(void)({ const Value t152916 = P14_66354; ({ const Value t152917[] = {Value((u_66357 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t152918[] = {K_66351, Value(0.3)}; call(G.glass_2225, undefined, t152918, uint32_t(2)); })}; invoke(t152916, NM(204), SITE(101327), t152917, uint32_t(5)); }); });
(void)({ const Value t152919 = P14_66354; ({ const Value t152920[] = {listed({listed({Value((u_66357 + 4.0)), Value(0.6)}), listed({Value((u_66357 + 6.6)), Value(0.1)}), listed({Value((u_66357 + 6.2)), Value(2.6)}), listed({Value((u_66357 + 4.0)), Value(3.2)})}), ({ const Value t152921[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_66355, undefined, t152921, uint32_t(1)); })}; invoke(t152919, NM(203), SITE(101328), t152920, uint32_t(2)); }); });
(void)({ const Value t152922 = P14_66354; ({ const Value t152923[] = {listed({listed({listed({Value((u_66357 - 3.6)), Value(3.0)}), listed({Value((u_66357 - 9.0)), Value(5.4)})})}), ({ const Value t152924[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_66355, undefined, t152924, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_66354, NM(191), SITE(101329))))))}; invoke(t152922, NM(205), SITE(101330), t152923, uint32_t(3)); }); });
(void)({ const Value t152925 = P14_66354; ({ const Value t152926[] = {Value((u_66357 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t152927[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_66355, undefined, t152927, uint32_t(1)); })}; invoke(t152925, NM(204), SITE(101331), t152926, uint32_t(5)); }); });
Value s2_66358 = ({ const bool t152930 = less(({ const Value t152928[] = {K_66351}; call(G.season2_2221, undefined, t152928, uint32_t(1)); }), Value(0.2), 1); !t152930 ? Value(t152930) : ({ const Value t152929[] = {K_66351}; call(G.day13_2222, undefined, t152929, uint32_t(1)); }); });
for (Walk t152931(listed({listed({Value((u_66357 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_66357 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t152931.next();) { const Value t152932 = listOf(t152931.now()); Value a2_66361 = element(t152932, 0.0); Value q2_66362 = element(t152932, 1.0);
{
(void)({ const Value t152933 = P14_66354; ({ const Value t152934[] = {Value((num(a2_66361) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t152935[] = {q2_66362}; call(mat5_66355, undefined, t152935, uint32_t(1)); })}; invoke(t152933, NM(204), SITE(101332), t152934, uint32_t(5)); }); });
(void)({ const Value t152936 = P14_66354; ({ const Value t152937[] = {listed({listed({Value((num(a2_66361) - 3.8)), Value(3.5)}), listed({a2_66361, Value(4.4)}), listed({add(a2_66361, Value(3.8)), Value(3.5)})}), ({ const Value t152938[] = {listed({Value(150.0), Value(146.0), Value(88.0)})}; call(mat5_66355, undefined, t152938, uint32_t(1)); })}; invoke(t152936, NM(203), SITE(101333), t152937, uint32_t(2)); }); });
for (Walk t152939(listed({Value((-2.0)), Value(2.0)})); t152939.next();) { Value x_66363 = t152939.now();
(void)({ const Value t152940 = P14_66354; ({ const Value t152941[] = {add(a2_66361, x_66363), Value(0.8), Value(0.8), ({ const Value t152942[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_66355, undefined, t152942, uint32_t(1)); })}; invoke(t152940, NM(207), SITE(101334), t152941, uint32_t(4)); }); });
}
}
}
if (truthy(s2_66358)) {
{
{ double e_66364 = 0.0;
for (; (e_66364 < 8.0); (e_66364 = (e_66364 + 1.0))) {
{
Value v_66365 = ({ Value t152944 = get(K_66351, NM(94), SITE(101335)); f45(t152944, 1.6, e_66364, Value(8.0), undefined); });
(void)({ const Value t152945 = P14_66354; ({ const Value t152946[] = {Value(((u_66357 - 9.0) - (num(v_66365) * 2.0))), Value((5.4 - ((num(v_66365) * num(v_66365)) * 1.6))), Value(0.12), ({ const Value t152947[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_66355, undefined, t152947, uint32_t(1)); }), Value(false)}; invoke(t152945, NM(207), SITE(101336), t152946, uint32_t(5)); }); });
}
} }
{ double e_66366 = 0.0;
for (; (e_66366 < 4.0); (e_66366 = (e_66366 + 1.0))) {
(void)({ Value t152958 = get(K_66351, NM(99), SITE(101337)); Value t152959 = ({ const Value t152949 = P14_66354; ({ const Value t152950[] = {Value(((u_66357 + 2.0) - (e_66366 * 3.0)))}; invoke(t152949, NM(76), SITE(101338), t152950, uint32_t(1)); }); }); Value t152960 = ({ const Value t152951 = P14_66354; ({ const Value t152952[] = {Value((1.6 + (e_66366 * 0.4)))}; invoke(t152951, NM(198), SITE(101339), t152952, uint32_t(1)); }); }); double t152961 = ({ double t152953 = (1.4 + (0.5 * e_66366)); (t152953 * num(get(P14_66354, NM(191), SITE(101340)))); }); Value t152962 = ({ const Value t152954 = K_66351; ({ const Value t152955[] = {({ const Value t152956 = get(K_66351, NM(190), SITE(101341)); ({ const Value t152957[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t152956, NM(229), SITE(101342), t152957, uint32_t(1)); }); }), get(get(K_66351, NM(190), SITE(101343)), NM(238), SITE(101344)), Value(0.3)}; invoke(t152954, NM(189), SITE(101345), t152955, uint32_t(3)); }); }); f52(t152958, t152959, t152960, t152961, t152962, Value(0.16), Value(e_66366)); });
} }
}
}
{ double e_66367 = 0.0;
for (; (e_66367 < 7.0); (e_66367 = (e_66367 + 1.0))) {
(void)({ const Value t152964 = K_66351; ({ const Value t152965[] = {TX(7284), Value(({ double t152968 = ({ double t152966 = (num(get(i_66352, NM(81), SITE(101346))) - 30.0); (t152966 + (e_66367 * 4.4)); }); (t152968 + (2.0 * num(({ const Value t152967[] = {Value(e_66367)}; call(r_66356, undefined, t152967, uint32_t(1)); })))); })), Value(({ Value t152970 = get(i_66352, NM(74), SITE(101347)); (num(t152970) - (2.0 * num(({ const Value t152969[] = {Value((e_66367 + 9.0))}; call(r_66356, undefined, t152969, uint32_t(1)); })))); })), made(SHAPE(1474), {Value((less(({ const Value t152971[] = {Value((e_66367 + 20.0))}; call(r_66356, undefined, t152971, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7550)})}; invoke(t152964, NM(914), SITE(101348), t152965, uint32_t(4)); }); });
} }
(void)({ const Value t152972 = K_66351; ({ const Value t152973[] = {made(SHAPE(415), {TX(1653), Value((num(add(get(i_66352, NM(81), SITE(101349)), Value(u_66357))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(970), Value(0.0), Value(1.0), Value(!truthy(s2_66358))}), Value((num(get(i_66352, NM(74), SITE(101350))) - 1.0)), Value(function(w10735, "", 1, {K_66351, i_66352}, 2))}; invoke(t152972, NM(1442), SITE(101351), t152973, uint32_t(3)); }); });
return undefined;
}
// function 79725
Value w10742(const Call& c) { (void)c;     Value __66413 = c[0]; Value e_66414 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_66414)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_66414) * 8.0)))}), listed({Value((truthy(double(i32(num(e_66414)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_66414) * 8.0)))})});
}
// B4 80248
Value w10801(const Call& c) { (void)c;     Value w_66793 = c[0]; Value d_66794 = c[1]; Value h4_66795 = c[2]; Value m3_66796 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_66793, d_66794, h4_66795}), m3_66796});
}
// function 81014
Value w10869(const Call& c) { (void)c;     Value e_66986 = c[0]; 
return Value(less(get(get(e_66986, NM(91), SITE(102312)), NM(69), SITE(102313)), Value(0.3), 0));
}
// airNow 81884
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value w_67150 = c[0]; Value s2_67151 = c[1]; 
return f2850(w_67150, s2_67151, G.airAt_2343);
}
// frontOf 82659
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_67676 = c[0]; Value r_67677 = c[1]; 
return ({ const Value t155895 = element(G.FRONT_2394, ch2_67676); !truthy(t155895) ? t155895 : made(SHAPE(1688), {Value(Jround(num(({ const Value t155892 = G.TALL5_2395; const Value t155893 = element(t155892, ch2_67676); ({ const Value t155894[] = {r_67677}; call(t155893, t155892, t155894, uint32_t(1)); }); })))), Value(5.0)}); });
}
// cloth2 82828
Value w11049(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67764 = c[0]; Value w_67765 = c[1]; 
const Value t156137 = E2_67764; needObject(t156137); Value K_67766 = get(t156137, NM(956), SITE(103084)); Value P14_67767 = get(t156137, NM(601), SITE(103085)); Value t_67768 = get(t156137, NM(93), SITE(103086)); Value C3_67769 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_67770 = 0.0;
for (; ({ double t156139 = i_67770; (t156139 < ((num(w_67765) / 0.75) - 1.0)); }); (i_67770 = (i_67770 + 1.0))) {
{
double x_67771 = ({ double t156140 = (((-num(w_67765)) / 2.0) + 0.5); (t156140 + (i_67770 * 0.75)); }); double s2_67772 = (0.06 * std::sin(({ double t156141 = (num(t_67768) * 1.1); (t156141 + (i_67770 * 0.8)); }))); double h4_67773 = (0.7 + (0.5 * num(({ const Value t156142[] = {Value(i_67770), Value(5.0)}; call(G.hash_29, undefined, t156142, uint32_t(2)); })))); double y_67774 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_67771) / num(w_67765)), 2.0))));
(void)({ const Value t156143 = P14_67767; ({ const Value t156144[] = {listed({listed({Value(x_67771), Value(y_67774)}), listed({Value((x_67771 + 0.56)), Value(y_67774)}), listed({Value(((x_67771 + 0.54) + s2_67772)), Value((y_67774 - h4_67773))}), listed({Value(((x_67771 + 0.02) + s2_67772)), Value((y_67774 - h4_67773))})}), ({ const Value t156145 = E2_67764; ({ const Value t156146[] = {element(C3_67769, ((Jmod(num(({ double t156148 = (i_67770 * 3.0); add(Value(t156148), get(E2_67764, NM(78), SITE(103088))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t156147 = (i_67770 * 3.0); add(Value(t156147), get(E2_67764, NM(78), SITE(103087))); }))), 5.0)))}; invoke(t156145, NM(199), SITE(103089), t156146, uint32_t(1)); }); }), Value(true)}; invoke(t156143, NM(203), SITE(103090), t156144, uint32_t(3)); }); });
}
} }
return undefined;
}
// tea 82868
Value w11056(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67793 = c[0]; 
(void)({ const Value t156205 = get(E2_67793, NM(601), SITE(103129)); ({ const Value t156206[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t156207 = E2_67793; ({ const Value t156208[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t156207, NM(199), SITE(103130), t156208, uint32_t(1)); }); }), Value(true)}; invoke(t156205, NM(204), SITE(103131), t156206, uint32_t(6)); }); });
for (Walk t156209(listed({Value((-0.8)), Value(0.75)})); t156209.next();) { Value x_67794 = t156209.now();
(void)({ const Value t156210 = get(E2_67793, NM(601), SITE(103132)); ({ const Value t156211[] = {listed({listed({listed({x_67794, Value(0.0)}), listed({x_67794, Value(0.7)})})}), ({ const Value t156212 = E2_67793; ({ const Value t156213[] = {G.POST_2397}; invoke(t156212, NM(199), SITE(103133), t156213, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_67793, NM(191), SITE(103134))))))}; invoke(t156210, NM(205), SITE(103135), t156211, uint32_t(3)); }); });
}
if (less(get(E2_67793, NM(891), SITE(103136)), Value(0.25), 1)) {
for (Walk t156214(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(990)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(991)})})); t156214.next();) { const Value t156215 = listOf(t156214.now()); Value k_67795 = element(t156215, 0.0); Value x_67796 = element(t156215, 1.0); Value d_67797 = element(t156215, 2.0); Value p_67798 = element(t156215, 3.0);
{
(void)({ const Value t156216 = get(E2_67793, NM(601), SITE(103137)); ({ const Value t156217[] = {Value((num(x_67796) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t156218 = E2_67793; ({ const Value t156219[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156218, NM(199), SITE(103138), t156219, uint32_t(1)); }); }), Value(true)}; invoke(t156216, NM(204), SITE(103139), t156217, uint32_t(6)); }); });
(void)({ const Value t156220 = E2_67793; ({ const Value t156221[] = {k_67795, x_67796, ({ Obj* t156222 = object(4); t156222->put(NM(84), p_67798); t156222->put(NM(85), d_67797); t156222->put(NM(117), Value(0.0)); copyInto(t156222, (equal(k_67795, Value(1.0)) ? made(SHAPE(1694), {TX(7056)}) : Value(0.0))); Value{t156222}; })}; invoke(t156220, NM(877), SITE(103140), t156221, uint32_t(3)); }); });
}
}
}
return undefined;
}
// rocketgarden 87664
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_69034 = c[0]; Value i_69035 = c[1]; Value T4_69036 = c[2]; 
Value P14_69037 = ({ const Value t159374[] = {K_69034, i_69035, T4_69036}; call(G.begin2_2574, undefined, t159374, uint32_t(3)); }); Value mat5_69038 = ({ const Value t159375[] = {K_69034, T4_69036}; call(G.matOf_2591, undefined, t159375, uint32_t(2)); });
(void)({ const Value t159376 = P14_69037; ({ const Value t159377[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t159378[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_69038, undefined, t159378, uint32_t(1)); })}; invoke(t159376, NM(204), SITE(105048), t159377, uint32_t(5)); }); });
for (Walk t159379(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t159379.next();) { const Value t159380 = listOf(t159379.now()); Value x_69039 = element(t159380, 0.0); Value h4_69040 = element(t159380, 1.0); Value b_69041 = element(t159380, 2.0); Value f3_69042 = element(t159380, 3.0);
{
(void)f3204(K_69034, P14_69037, x_69039, h4_69040, mat5_69038, made(SHAPE(1742), {b_69041, f3_69042}));
(void)({ const Value t159381[] = {K_69034, P14_69037, x_69039, add(h4_69040, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_69039}; call(G.blinker_2592, undefined, t159381, uint32_t(7)); });
}
}
(void)({ const Value t159382 = P14_69037; ({ const Value t159383[] = {f3202(P14_69037, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t159382, NM(205), SITE(105049), t159383, uint32_t(3)); }); });
(void)({ const Value t159384 = P14_69037; ({ const Value t159385[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t159384, NM(205), SITE(105050), t159385, uint32_t(3)); }); });
if (less(get(get(K_69034, NM(190), SITE(105051)), NM(179), SITE(105052)), Value(0.02), 1)) {
for (Walk t159386(listed({Value((-30.0)), Value(30.0)})); t159386.next();) { Value x_69043 = t159386.now();
(void)({ const Value t159387[] = {K_69034, ({ const Value t159388 = P14_69037; ({ const Value t159389[] = {x_69043}; invoke(t159388, NM(76), SITE(105053), t159389, uint32_t(1)); }); }), ({ const Value t159390 = P14_69037; ({ const Value t159391[] = {Value(6.0)}; invoke(t159390, NM(198), SITE(105054), t159391, uint32_t(1)); }); }), Value((34.0 * num(get(P14_69037, NM(191), SITE(105055))))), G.WARM20_2563, Value((0.4 * num(get(get(K_69034, NM(190), SITE(105056)), NM(179), SITE(105057)))))}; call(G.glow2_1917, undefined, t159387, uint32_t(6)); });
}
}
return undefined;
}
// oldcar 87890
Value w11351(const Call& c) { Globals& G = *now_; (void)c;     Value K_69188 = c[0]; Value q2_69189 = c[1]; 
const Value t159798 = K_69188; needObject(t159798); Value c2_69190 = get(t159798, NM(99), SITE(105347)); Value y_69191 = ({ const Value t159799 = K_69188; ({ const Value t159800[] = {({ const Value t159801 = get(K_69188, NM(90), SITE(105348)); ({ const Value t159802[] = {get(q2_69189, NM(81), SITE(105349))}; invoke(t159801, NM(338), SITE(105350), t159802, uint32_t(1)); }); }), get(q2_69189, NM(74), SITE(105351))}; invoke(t159799, NM(261), SITE(105352), t159800, uint32_t(2)); }); }); double m3_69192 = ({ Value t159804 = get(K_69188, NM(154), SITE(105353)); (num(t159804) / num(({ Value t159803 = get(q2_69189, NM(74), SITE(105354)); add(t159803, get(K_69188, NM(249), SITE(105355))); }))); });
(void)({ const Value t159805 = c2_69190; invoke(t159805, NM(54), SITE(105356), nullptr, uint32_t(0)); });
(void)({ const Value t159806 = c2_69190; invoke(t159806, NM(132), SITE(105357), nullptr, uint32_t(0)); });
(void)({ const Value t159807 = c2_69190; ({ const Value t159808[] = {Value((num(({ const Value t159809 = K_69188; ({ const Value t159810[] = {get(q2_69189, NM(81), SITE(105358)), get(q2_69189, NM(74), SITE(105359))}; invoke(t159809, NM(260), SITE(105360), t159810, uint32_t(2)); }); })) - (2.0 * m3_69192))), Value((num(y_69191) - (3.0 * m3_69192))), Value((4.0 * m3_69192)), Value((2.45 * m3_69192))}; invoke(t159807, NM(227), SITE(105361), t159808, uint32_t(4)); }); });
(void)({ const Value t159811 = c2_69190; invoke(t159811, NM(254), SITE(105362), nullptr, uint32_t(0)); });
(void)({ const Value t159812[] = {K_69188, Value((num(get(q2_69189, NM(81), SITE(105363))) - 0.3)), Value((num(get(q2_69189, NM(74), SITE(105364))) - 0.3)), made(SHAPE(1749), {Value(1.0), TX(847), Value((-0.08))})}; call(G.who_2584, undefined, t159812, uint32_t(4)); });
(void)({ const Value t159813 = c2_69190; invoke(t159813, NM(61), SITE(105365), nullptr, uint32_t(0)); });
(void)({ const Value t159814 = K_69188; ({ const Value t159815[] = {made(SHAPE(457), {TX(191), get(q2_69189, NM(78), SITE(105366)), get(q2_69189, NM(81), SITE(105367)), Value(1.0), Value(0.0), Value(4.4), TX(6717), Value(0.0), Value(1.0), Value(true)}), get(q2_69189, NM(74), SITE(105368)), Value(function(w11352, "", 1, {K_69188}, 2))}; invoke(t159814, NM(1442), SITE(105369), t159815, uint32_t(3)); }); });
return undefined;
}
// function 89851
Value w11504(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value P14_69920 = c.fn->held_()[1]; const Value G14_69923 = c.fn->held_()[2]; const double n3_69926 = num(c.fn->held_()[3]); const Value X_69924 = c.fn->held_()[4];   
return ({ const Value t160997[] = {K_69919, P14_69920, Value((num(G14_69923) * 0.5)), Value((num(G14_69923) * 0.5)), Value((n3_69926 + 1.0)), X_69924}; call(G.townhouse2_2723, undefined, t160997, uint32_t(6)); });
}
// looksAt 90605
Value w11521(const Call& c) { (void)c;     Value K_70022 = c[0]; Value l_70023 = c[1]; 
return ({ const Value t161124 = listed({Value((num(get(K_70022, NM(88), SITE(105955))) - 40.0)), get(K_70022, NM(81), SITE(105956)), add(get(K_70022, NM(89), SITE(105957)), Value(40.0))}); ({ const Value t161125[] = {Value(function(w11522, "", 1, {l_70023, K_70022}, 2))}; invoke(t161124, NM(8), SITE(105958), t161125, uint32_t(1)); }); });
}
// function 92046
Value w11599(const Call& c) { (void)c;   const double w_70634 = num(c.fn->held_()[0]);  Value __70637 = c[0]; Value e_70638 = c[1]; 
return listed({listed({Value((((-w_70634) / 2.0) + ((num(e_70638) * w_70634) / 5.0))), Value(0.4)}), listed({Value((((-w_70634) / 2.0) + ((num(e_70638) * w_70634) / 5.0))), Value(3.8)})});
}
// solid2 92304
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value K_70826 = c[0]; Value X_70827 = c[1]; 
Value w_70828 = get(K_70826, NM(90), SITE(107131)); Value R3_70829 = get(({ const Value t163428 = w_70828; ({ const Value t163429[] = {X_70827}; invoke(t163428, NM(6), SITE(107132), t163429, uint32_t(1)); }); }), NM(348), SITE(107133)); Value r_70830 = element(get(get(w_70828, NM(62), SITE(107134)), NM(365), SITE(107135)), R3_70829);
if (truthy(({ const Value t163431 = ({ const bool t163430 = !truthy(r_70830); t163430 ? Value(t163430) : get(r_70830, NM(387), SITE(107136)); }); truthy(t163431) ? t163431 : Value(less(get(r_70830, NM(374), SITE(107137)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_70831 = (truthy(get(r_70830, NM(2866), SITE(107141))) ? Value(1.0) : ({ const Value t163432 = get(r_70830, NM(2865), SITE(107138)); !t163432.none() ? t163432 : Value((truthy(get(r_70830, NM(66), SITE(107140))) ? 0.22 : (truthy(get(r_70830, NM(866), SITE(107139))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t163433[] = {get(w_70828, NM(72), SITE(107142)), Value(4801.0), Value(std::floor(((num(X_70827) / G.G7_2772) / 7.0)))}; call(G.hash_29, undefined, t163433, uint32_t(3)); }), p_70831, 0));
}
// DAYTIME 92566
Value w11655(const Call& c) { Globals& G = *now_; (void)c;     Value t_70961 = c[0]; 
return Value(Jmin(1.0, ({ double t163676 = ({ double t163674 = (0.05 + (0.75 * num(({ const Value t163672[] = {t_70961, Value(11.0), Value(2.4)}; call(G.bump_2799, undefined, t163672, uint32_t(3)); })))); (t163674 + (0.8 * num(({ const Value t163673[] = {t_70961, Value(15.6), Value(2.4)}; call(G.bump_2799, undefined, t163673, uint32_t(3)); })))); }); (t163676 + (0.3 * num(({ const Value t163675[] = {t_70961, Value(19.0), Value(1.6)}; call(G.bump_2799, undefined, t163675, uint32_t(3)); })))); })));
}
// draw 93948
Value w11783(const Call& c) { (void)c;     Value K_71782 = c[0]; 
(void)f3403(K_71782);
(void)f3373(K_71782, Value(true));
(void)f3379(K_71782);
return undefined;
}
// spot 94784
Value w11841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71964 = c[0]; Value o_71965 = c[1]; Value t166348 = c[2]; if (t166348.undef()) t166348 = Value(0.0); Value u_71966 = t166348; Value H5_71967 = c[3]; 
Value p_71968 = ({ const Value t166349 = self; ({ const Value t166350[] = {s2_71964, G.P10_2863}; invoke(t166349, NM(6), SITE(108777), t166350, uint32_t(2)); }); });
return listed({({ Value t166351 = get(p_71968, NM(0), SITE(108778)); add(t166351, Value((std::cos(num(get(p_71968, NM(100), SITE(108779)))) * num(o_71965)))); }), add(({ const Value t166352 = H5_71967; !t166352.none() ? t166352 : get(p_71968, NM(33), SITE(108780)); }), u_71966), ({ Value t166353 = get(p_71968, NM(74), SITE(108781)); add(t166353, Value((std::sin(num(get(p_71968, NM(100), SITE(108782)))) * num(o_71965)))); })});
}
// function 96746
Value w12056(const Call& c) { (void)c;     Value f3_72988 = c[0]; 
return add(get(f3_72988, NM(1630), SITE(110044)), Value(0.8));
}
// function 96788
Value w12069(const Call& c) { (void)c;   const double last3_73037 = num(c.fn->held_()[0]);  Value v_73042 = c[0]; 
return Value(less(v_73042, Value((last3_73037 - 30.0)), 0));
}
// avenue 97178
Value w12185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// crowd 97427
Value w12232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73860 = c[0]; Value b_73861 = c[1]; 
Value w_73862 = get(get(self, NM(1122), SITE(110840)), NM(32), SITE(110841)); Value q2_73863 = get(self, NM(524), SITE(110842)); Value sd_73864 = ({ const Value t169212 = get(q2_73863, NM(72), SITE(110843)); truthy(t169212) ? t169212 : Value(1.0); }); double gap3_73865 = (equal(get(q2_73863, NM(9), SITE(110845)), TX(1964)) ? 46.0 : (equal(get(q2_73863, NM(9), SITE(110844)), TX(167)) ? 26.0 : 17.0));
{ Box* i_73866 = box(Value(0.0));
for (bool t169213 = false;; t169213 = true) { if (t169213) { i_73866 = box(i_73866->v); (i_73866->v = Value((num(i_73866->v) + 1.0)));
 } if (!less(i_73866->v, Value(12.0), 0)) break;
(void)({ const Value t169214 = get(self, NM(827), SITE(110846)); ({ const Value t169215[] = {add(TX(7967), i_73866->v), made(SHAPE(1813), {add(TX(7967), i_73866->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w12233, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_73866), 0)}, 2)), TX(653)})}; invoke(t169214, NM(150), SITE(110847), t169215, uint32_t(2)); }); });
} }
for (Walk t169216(listed({Value((-1.0)), Value(1.0)})); t169216.next();) { Value side7_73868 = t169216.now();
{ Box* i_73869 = box(Value(std::ceil((num(add(a2_73860, Value(30.0))) / gap3_73865))));
for (bool t169217 = false;; t169217 = true) { if (t169217) { i_73869 = box(i_73869->v); (i_73869->v = Value((num(i_73869->v) + 1.0)));
 } if (!({ double t169218 = (num(i_73869->v) * gap3_73865); (t169218 < (num(b_73861) - 30.0)); })) break;
{

if (less(f12234(0.0, sd_73864, side7_73868, i_73869), Value(0.3), 1)) {
continue;
}
double n3_73871 = (less(f12234(1.0, sd_73864, side7_73868, i_73869), Value(0.3), 0) ? 1.0 : (less(f12234(1.0, sd_73864, side7_73868, i_73869), Value(0.8), 0) ? 2.0 : 3.0)); double s0_73872 = (num(({ Value t169219 = i_73869->v; add(t169219, Value((0.8 * num(f12234(2.0, sd_73864, side7_73868, i_73869))))); })) * gap3_73865); double z0_73873 = (truthy(({ const bool t169221 = less(side7_73868, Value(0.0), 0); !t169221 ? Value(t169221) : get(({ const Value t169220[] = {w_73862, q2_73863, side7_73868}; call(G.linesOf_2972, undefined, t169220, uint32_t(3)); }), NM(1574), SITE(110848)); })) ? (less(f12234(3.0, sd_73864, side7_73868, i_73869), Value(0.5), 0) ? (41.4 + (5.4 * num(f12234(3.0, sd_73864, side7_73868, i_73869)))) : (50.2 + (1.6 * num(f12234(3.0, sd_73864, side7_73868, i_73869))))) : (42.0 + (9.0 * num(f12234(3.0, sd_73864, side7_73868, i_73869)))));
if (truthy(({ const Value t169224 = ({ const Value t169222 = get(q2_73863, NM(1027), SITE(110849)); !truthy(t169222) ? t169222 : Value((less(Value(s0_73872), add(get(q2_73863, NM(81), SITE(110850)), Value(40.0)), 0) || (s0_73872 > (num(get(q2_73863, NM(82), SITE(110851))) - 40.0)))); }); truthy(t169224) ? t169224 : lengthOf(({ const Value t169223[] = {w_73862, Value((s0_73872 - 3.0)), Value((s0_73872 + 3.0))}; call(G.locksNear_2323, undefined, t169223, uint32_t(3)); }), SITE(110852)); }))) {
continue;
}
{ double e_73875 = 0.0;
for (; (e_73875 < n3_73871); (e_73875 = (e_73875 + 1.0))) {
{
double s2_73876 = (s0_73872 + (e_73875 * 0.95)); double k_73877 = std::floor((s2_73876 / G.CHUNK_2955)); Value d_73878 = ({ const Value t169226 = get(self, NM(827), SITE(110853)); ({ const Value t169227[] = {add(TX(7967), Value(std::floor((12.0 * num(f12234((4.0 + e_73875), sd_73864, side7_73868, i_73869))))))}; invoke(t169226, NM(147), SITE(110854), t169227, uint32_t(1)); }); });
Value l_73879 = ({ const Value t169228 = get(self, NM(877), SITE(110855)); ({ const Value t169229[] = {Value(k_73877)}; invoke(t169228, NM(147), SITE(110856), t169229, uint32_t(1)); }); });
if (!truthy(l_73879)) {
(void)({ const Value t169230 = get(self, NM(877), SITE(110857)); ({ const Value t169231[] = {Value(k_73877), (l_73879 = Value(array()))}; invoke(t169230, NM(150), SITE(110858), t169231, uint32_t(2)); }); });
}
(void)({ const Value t169232 = l_73879; ({ const Value t169233[] = {made(SHAPE(1812), {d_73878, Value(s2_73876), Value((z0_73873 + (0.5 * double(i32(e_73875) & i32(1.0))))), add(({ const Value t169234 = w_73862; ({ const Value t169235[] = {Value(s2_73876)}; invoke(t169234, NM(338), SITE(110859), t169235, uint32_t(1)); }); }), Value(0.1)), side7_73868, Value((double(i32(e_73875) & i32(1.0)) == 1.0))})}; invoke(t169232, NM(5), SITE(110860), t169233, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// left0 100120
Value w12384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74480 = c[0]; Value z_74481 = c[1]; 
Value w_74482 = get(self, NM(32), SITE(111732)); Value l_74483 = get(self, NM(62), SITE(111733));
if (truthy(get(self, NM(291), SITE(111734)))) {
{
Value H5_74484 = ({ const Value t170424 = w_74482; ({ const Value t170425[] = {X_74480}; invoke(t170424, NM(338), SITE(111735), t170425, uint32_t(1)); }); });
return (less(z_74481, Value(53.0), 3) ? Value(f12385(z_74481, l_74483, X_74480, H5_74484)) : (less(z_74481, Value(45.0), 2) ? Value((num(H5_74484) - (0.06 * Jmin(1.0, (num(z_74481) - 30.0))))) : ({ const Value t170426[] = {H5_74484, Value(f12385(Value(53.0), l_74483, X_74480, H5_74484)), Value(((num(z_74481) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170426, uint32_t(3)); })));
}
}
return (less(z_74481, Value(53.0), 3) ? ({ const Value t170427 = l_74483; ({ const Value t170428[] = {X_74480, z_74481}; invoke(t170427, NM(6), SITE(111736), t170428, uint32_t(2)); }); }) : (less(z_74481, Value(45.0), 2) ? Value(({ Value t170431 = ({ const Value t170429 = w_74482; ({ const Value t170430[] = {X_74480}; invoke(t170429, NM(338), SITE(111737), t170430, uint32_t(1)); }); }); (num(t170431) - (0.06 * Jmin(1.0, (num(z_74481) - 30.0)))); })) : ({ const Value t170432[] = {({ const Value t170433 = w_74482; ({ const Value t170434[] = {X_74480}; invoke(t170433, NM(338), SITE(111738), t170434, uint32_t(1)); }); }), ({ const Value t170435 = l_74483; ({ const Value t170436[] = {X_74480, Value(53.0)}; invoke(t170435, NM(6), SITE(111739), t170436, uint32_t(2)); }); }), Value(((num(z_74481) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170432, uint32_t(3)); })));
}
// function 100408
Value w12445(const Call& c) { (void)c;     Value i_74777 = c[0]; 
return Value((equal(get(i_74777, NM(9), SITE(112276)), TX(97)) && !truthy(get(i_74777, NM(1115), SITE(112277)))));
}
// yard 100424
Value w12449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_74786 = c[0]; Value s2_74787 = c[1]; Value e_74788 = c[2]; 
return Value(({ double t171000 = Jmax(0.0, (num(({ const Value t170998[] = {i_74786, s2_74787}; call(G.tar4_2935, undefined, t170998, uint32_t(2)); })) - num(e_74788))); (t171000 * (1.0 - num(({ const Value t170999[] = {Value(std::fabs((num(s2_74787) - num(get(i_74786, NM(81), SITE(112286)))))), add(get(G.STOP_527, NM(127), SITE(112287)), Value(26.0)), add(get(G.STOP_527, NM(127), SITE(112288)), Value(38.0))}; call(G.ease_28, undefined, t170999, uint32_t(3)); })))); }));
}
// function 100573
Value w12477(const Call& c) { (void)c;   const double k_74937 = num(c.fn->held_()[0]);  Value v_74938 = c[0]; 
return Value((num(v_74938) * k_74937));
}
// function 100697
Value w12501(const Call& c) { (void)c;   const double X_75112 = num(c.fn->held_()[0]);  Value q2_75113 = c[0]; 
return Value((less(Value(X_75112), get(q2_75113, NM(81), SITE(112856)), 1) && less(Value(X_75112), get(q2_75113, NM(82), SITE(112857)), 0)));
}
// free 100804
Value w12516(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_75202 = c.fn->held_()[0];   
return ({ const Value t172054 = get(self, NM(278), SITE(113329)); ({ const Value t172055[] = {t_75202}; invoke(t172054, NM(896), SITE(113330), t172055, uint32_t(1)); }); });
}
// bolt 101584
Value w12606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_75772 = c[0]; Value time_75773 = c[1]; Value dark4_75774 = c[2]; 
double on13_75775 = Jmax(0.0, Jmin(1.0, ((num(dark4_75774) - 0.25) / 0.55)));
if ((on13_75775 < 0.05)) {
return Value(0.0);
}
double P14_75776 = 5.5; double n3_75778 = std::floor(({ double t173177 = (num(time_75773) / P14_75776); (t173177 + f12607(1.0, e_75772)); })); double u_75779 = ({ double t173179 = ((({ double t173178 = (num(time_75773) / P14_75776); (t173178 + f12607(1.0, e_75772)); }) - n3_75778) * P14_75776); (t173179 - (4.0 * f12607((n3_75778 + 2.0), e_75772))); });
if ((((f12607((n3_75778 + 9.0), e_75772) > 0.62) || (u_75779 < 0.0)) || (u_75779 > 0.7))) {
return Value(0.0);
}
return Value((on13_75775 * ((Jmin(1.0, (u_75779 / 0.05)) * std::exp(((-u_75779) * 6.0))) + ((u_75779 > 0.32) ? (0.5 * std::exp(((-(u_75779 - 0.32)) * 9.0))) : 0.0))));
}
// css4 101966
Value w12640(const Call& c) { (void)c;     Value c2_75906 = c[0]; 
return glue({TX(2251), ({ const Value t173393 = ({ const Value t173391 = c2_75906; ({ const Value t173392[] = {Value(function(w12641, "", 1, {}, 2))}; invoke(t173391, NM(41), SITE(114640), t173392, uint32_t(1)); }); }); ({ const Value t173394[] = {TX(25)}; invoke(t173393, NM(42), SITE(114641), t173394, uint32_t(1)); }); }), TX(74)});
}
// beam 103265
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76099 = c[0]; Value x_76100 = c[1]; Value y02_76101 = c[2]; Value y12_76102 = c[3]; Value l_76103 = c[4]; Value t173888 = c[5]; if (t173888.undef()) t173888 = l_76103; Value r_76104 = t173888; 
(void)({ const Value t173889 = P14_76099; ({ const Value t173890[] = {({ const Value t173891[] = {Value((-num(x_76100))), Value((num(y02_76101) - 3.0)), x_76100, add(y02_76101, Value(1.0)), Value(1.0)}; call(G.bx_3162, undefined, t173891, uint32_t(5)); }), TX(2304)}; invoke(t173889, NM(154), SITE(114793), t173890, uint32_t(2)); }); });
for (Walk t173892(listed({listed({Value((-1.0)), l_76103}), listed({Value(1.0), r_76104})})); t173892.next();) { const Value t173893 = listOf(t173892.now()); Value k_76105 = element(t173893, 0.0); Value col_76106 = element(t173893, 1.0);
{
Value d_76107 = (less(k_76105, Value(0.0), 0) ? ({ const Value t173894[] = {Value((-num(x_76100))), y02_76101, Value((-6.0)), y12_76102, Value(3.0)}; call(G.bx_3162, undefined, t173894, uint32_t(5)); }) : ({ const Value t173895[] = {Value(6.0), y02_76101, x_76100, y12_76102, Value(3.0)}; call(G.bx_3162, undefined, t173895, uint32_t(5)); }));
(void)({ const Value t173896 = P14_76099; ({ const Value t173897[] = {d_76107, col_76106}; invoke(t173896, NM(154), SITE(114794), t173897, uint32_t(2)); }); });
(void)({ const Value t173898 = P14_76099; ({ const Value t173899[] = {d_76107, y02_76101, y12_76102, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t173898, NM(192), SITE(114795), t173899, uint32_t(4)); }); });
(void)({ const Value t173900 = P14_76099; ({ const Value t173901[] = {d_76107, Value(0.4), TX(1408), Value(0.7)}; invoke(t173900, NM(156), SITE(114796), t173901, uint32_t(4)); }); });
}
}
(void)({ const Value t173902 = P14_76099; ({ const Value t173903[] = {({ const Value t173904[] = {Value((-6.0)), y02_76101, Value(6.0), Value((num(y12_76102) - 1.0)), Value(1.0)}; call(G.bx_3162, undefined, t173904, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t173902, NM(154), SITE(114797), t173903, uint32_t(3)); }); });
return undefined;
}
// back 104740
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76360 = c[0]; 
(void)({ const Value t175581[] = {P14_76360, TX(8143)}; call(G.line5_3185, undefined, t175581, uint32_t(2)); });
(void)({ const Value t175582[] = {P14_76360, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8014), Value(true), Value(1.4)}; call(G.lam_5878, undefined, t175582, uint32_t(5)); });
(void)({ const Value t175583 = P14_76360; ({ const Value t175584[] = {({ const Value t175585[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_3164, undefined, t175585, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t175583, NM(154), SITE(115265), t175584, uint32_t(3)); }); });
(void)({ const Value t175586[] = {P14_76360, Value(74.0)}; call(G.keip_3233, undefined, t175586, uint32_t(2)); });
(void)({ const Value t175587 = P14_76360; ({ const Value t175588[] = {({ const Value t175589[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3162, undefined, t175589, uint32_t(5)); }), TX(2304)}; invoke(t175587, NM(154), SITE(115266), t175588, uint32_t(2)); }); });
(void)({ const Value t175590 = P14_76360; ({ const Value t175591[] = {TX(1405), ({ const Value t175592[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3162, undefined, t175592, uint32_t(5)); })}; invoke(t175590, NM(217), SITE(115267), t175591, uint32_t(2)); }); });
return undefined;
}
// TR2 104942
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value t175745 = c[0]; if (t175745.undef()) t175745 = Value(127.5); Value x_76389 = t175745; Value t175746 = c[1]; if (t175746.undef()) t175746 = Value(400.0); Value h4_76390 = t175746; Value t175747 = c[2]; if (t175747.undef()) t175747 = Value(118.0); Value y_76391 = t175747; Value t175748 = c[3]; if (t175748.undef()) t175748 = Value(3.0); Value r_76392 = t175748; 
return ({ const Value t175749[] = {listed({Value((num(x_76389) - 2.0)), y_76391}), listed({x_76389, add(y_76391, Value(2.0)), Value(2.0)}), listed({x_76389, Value((num(h4_76390) - 2.0)), r_76392}), listed({Value((num(x_76389) - 4.0)), h4_76390, r_76392}), listed({Value(0.0), h4_76390})}; call(G.sec_3165, undefined, t175749, uint32_t(5)); });
}
// nose 105676
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76527 = c[0]; 
(void)f4072(P14_76527, made(SHAPE(1879), {Value(122.0), Value(50.0), Value(312.0), TX(32), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1407), listed({Value(92.0), Value(118.0), TX(1407)}), Value(function(w12882, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_76528 = ({ const Value t176420[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3161, undefined, t176420, uint32_t(8)); });
(void)({ const Value t176421 = P14_76527; ({ const Value t176422[] = {b_76528, TX(1407)}; invoke(t176421, NM(154), SITE(115518), t176422, uint32_t(2)); }); });
(void)({ const Value t176423 = P14_76527; ({ const Value t176424[] = {b_76528, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.25), TX(1551), Value(0.35)}), listed({Value(0.42), TX(1408), Value(0.3)}), listed({Value(0.7), TX(1551), Value(0.45)}), listed({Value(0.85), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t176423, NM(192), SITE(115519), t176424, uint32_t(4)); }); });
(void)({ const Value t176425 = P14_76527; ({ const Value t176426[] = {b_76528, Value(0.9), TX(1408), Value(0.6)}; invoke(t176425, NM(156), SITE(115520), t176426, uint32_t(4)); }); });
for (Walk t176427(listed({Value(44.0), Value(70.0)})); t176427.next();) { Value y_76531 = t176427.now();
(void)({ const Value t176428 = P14_76527; ({ const Value t176429[] = {glue({TX(8198), y_76531, TX(8199), y_76531}), Value(0.9), TX(1408), Value(0.4)}; invoke(t176428, NM(156), SITE(115521), t176429, uint32_t(4)); }); });
}
{ double x_76532 = 12.0;
for (; (x_76532 < 130.0); (void)(x_76532 = (x_76532 + 20.0))) {
(void)({ const Value t176431 = P14_76527; ({ const Value t176432[] = {({ const Value t176433[] = {Value(x_76532), Value(80.0), Value(3.6)}; call(G.ov_3163, undefined, t176433, uint32_t(3)); }), TX(1410)}; invoke(t176431, NM(169), SITE(115522), t176432, uint32_t(2)); }); });
} }
(void)({ const Value t176434 = P14_76527; ({ const Value t176435[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t176434, NM(542), SITE(115523), t176435, uint32_t(4)); }); });
(void)({ const Value t176436 = P14_76527; ({ const Value t176437[] = {({ const Value t176438[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3162, undefined, t176438, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t176436, NM(154), SITE(115524), t176437, uint32_t(2)); }); });
{ double x_76533 = 9.0;
for (; (x_76533 < 120.0); (void)(x_76533 = (x_76533 + 18.0))) {
(void)({ const Value t176440 = P14_76527; ({ const Value t176441[] = {({ const Value t176442[] = {Value(x_76533), Value(312.0), Value(3.0)}; call(G.ov_3163, undefined, t176442, uint32_t(3)); }), TX(1410)}; invoke(t176440, NM(169), SITE(115525), t176441, uint32_t(2)); }); });
} }
(void)({ const Value t176443 = P14_76527; ({ const Value t176444[] = {({ const Value t176445[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3162, undefined, t176445, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t176443, NM(154), SITE(115526), t176444, uint32_t(2)); }); });
(void)({ const Value t176446 = P14_76527; ({ const Value t176447[] = {({ const Value t176448[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3162, undefined, t176448, uint32_t(5)); }), Value(2.0), TX(1407), Value(0.9)}; invoke(t176446, NM(156), SITE(115527), t176447, uint32_t(4)); }); });
(void)({ const Value t176449 = P14_76527; ({ const Value t176450[] = {({ const Value t176451[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3163, undefined, t176451, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t176449, NM(154), SITE(115528), t176450, uint32_t(2)); }); });
for (Walk t176452(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t176452.next();) { const Value t176453 = listOf(t176452.now()); Value x_76534 = element(t176453, 0.0); Value y_76535 = element(t176453, 1.0);
(void)({ const Value t176454 = P14_76527; ({ const Value t176455[] = {glue({TX(2295), Value((num(x_76534) - 14.0)), TX(25), y_76535, TX(2312), Value((num(x_76534) - 7.0)), TX(25), add(y_76535, Value(10.0)), TX(183), x_76534, TX(25), add(y_76535, Value(2.0)), TX(183), add(x_76534, Value(14.0)), TX(25), add(y_76535, Value(6.0))}), Value(2.4), TX(1551), Value(0.8)}; invoke(t176454, NM(156), SITE(115529), t176455, uint32_t(4)); }); });
}
for (Walk t176456(listed({Value(92.0), Value(114.0)})); t176456.next();) { Value x_76536 = t176456.now();
{
(void)({ const Value t176457 = P14_76527; ({ const Value t176458[] = {({ const Value t176459[] = {x_76536, Value(348.0), Value(9.4)}; call(G.ov_3163, undefined, t176459, uint32_t(3)); }), TX(1407)}; invoke(t176457, NM(169), SITE(115530), t176458, uint32_t(2)); }); });
(void)({ const Value t176460 = P14_76527; ({ const Value t176461[] = {({ const Value t176462[] = {x_76536, Value(348.0), Value(7.0)}; call(G.ov_3163, undefined, t176462, uint32_t(3)); }), TX(1410)}; invoke(t176460, NM(169), SITE(115531), t176461, uint32_t(2)); }); });
}
}
(void)({ const Value t176463 = P14_76527; ({ const Value t176464[] = {TX(8200), Value(5.0), TX(1407), Value(1.0)}; invoke(t176463, NM(1709), SITE(115532), t176464, uint32_t(4)); }); });
return undefined;
}
// draw 108724
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77183 = c[0]; 
Value T4_77184 = ({ const Value t180915[] = {TX(8824)}; call(G.m_3292, undefined, t180915, uint32_t(1)); }); Value c2_77185 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t180916 = P14_77183; ({ const Value t180917[] = {T4_77184, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t180916, NM(156), SITE(116995), t180917, uint32_t(4)); }); });
(void)({ const Value t180918 = P14_77183; ({ const Value t180919[] = {T4_77184, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t180918, NM(156), SITE(116996), t180919, uint32_t(4)); }); });
for (Walk t180920(listed({Value((-1.0)), Value(1.0)})); t180920.next();) { Value k_77186 = t180920.now();
(void)({ const Value t180921 = P14_77183; ({ const Value t180922[] = {glue({TX(2295), Value((num(k_77186) * 18.1)), TX(8825), Value((num(k_77186) * 21.0)), TX(8826)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t180921, NM(156), SITE(116997), t180922, uint32_t(4)); }); });
}
for (Walk t180923(listed({Value((-1.0)), Value(1.0)})); t180923.next();) { Value k_77187 = t180923.now();
{

(void)({ const Value t180924 = P14_77183; ({ const Value t180925[] = {f13085(TX(8827), k_77187), c2_77185}; invoke(t180924, NM(154), SITE(116998), t180925, uint32_t(2)); }); });
(void)({ const Value t180926 = P14_77183; ({ const Value t180927[] = {f13085(TX(8827), k_77187), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t180926, NM(192), SITE(116999), t180927, uint32_t(4)); }); });
(void)({ const Value t180928 = P14_77183; ({ const Value t180929[] = {f13085(TX(8828), k_77187), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t180928, NM(154), SITE(117000), t180929, uint32_t(2)); }); });
(void)({ const Value t180930 = P14_77183; ({ const Value t180931[] = {({ const Value t180932[] = {Value((num(k_77187) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box4_3295, undefined, t180932, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t180930, NM(154), SITE(117001), t180931, uint32_t(2)); }); });
(void)({ const Value t180933 = P14_77183; ({ const Value t180934[] = {glue({TX(2295), Value((num(k_77187) * 14.6)), TX(8829)}), Value(0.3), TX(1408), Value(0.9)}; invoke(t180933, NM(156), SITE(117002), t180934, uint32_t(4)); }); });
(void)({ const Value t180935 = P14_77183; ({ const Value t180936[] = {glue({TX(2295), Value(((num(k_77187) * 12.0) - 0.8)), TX(8830)}), Value(0.4), TX(2336), Value(0.8)}; invoke(t180935, NM(156), SITE(117003), t180936, uint32_t(4)); }); });
}
}
(void)({ const Value t180937 = P14_77183; ({ const Value t180938[] = {({ const Value t180939[] = {TX(8831)}; call(G.s_3291, undefined, t180939, uint32_t(1)); }), c2_77185}; invoke(t180937, NM(154), SITE(117004), t180938, uint32_t(2)); }); });
(void)({ const Value t180940 = P14_77183; ({ const Value t180941[] = {({ const Value t180942[] = {TX(8832)}; call(G.s_3291, undefined, t180942, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t180940, NM(154), SITE(117005), t180941, uint32_t(2)); }); });
(void)({ const Value t180943 = P14_77183; ({ const Value t180944[] = {({ const Value t180945[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t180945, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t180943, NM(154), SITE(117006), t180944, uint32_t(2)); }); });
(void)({ const Value t180946 = P14_77183; ({ const Value t180947[] = {({ const Value t180948[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t180948, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t180946, NM(192), SITE(117007), t180947, uint32_t(4)); }); });
(void)({ const Value t180949 = P14_77183; ({ const Value t180950[] = {({ const Value t180951[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t180951, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t180949, NM(156), SITE(117008), t180950, uint32_t(4)); }); });
(void)({ const Value t180952 = P14_77183; ({ const Value t180953[] = {({ const Value t180954[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3294, undefined, t180954, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t180952, NM(156), SITE(117009), t180953, uint32_t(4)); }); });
(void)({ const Value t180955 = P14_77183; ({ const Value t180956[] = {TX(8833), Value(0.3), TX(1551), Value(0.2)}; invoke(t180955, NM(156), SITE(117010), t180956, uint32_t(4)); }); });
return undefined;
}
// tan 109933
Value f13125(Value i_77501, Value shut3_77492, Value n3_77493, Value a2_77491) { 
Value p_77502 = f13123(i_77501, shut3_77492, a2_77491, n3_77493); Value u_77503 = f13123(Value((num(i_77501) - 1.0)), shut3_77492, a2_77491, n3_77493); Value v_77504 = f13123(add(i_77501, Value(1.0)), shut3_77492, a2_77491, n3_77493); double l_77505 = ({ double t183365 = f13124(p_77502, u_77503); (t183365 + f13124(v_77504, p_77502)); });
return (truthy(({ const Value t183368 = element(p_77502, 2.0); truthy(t183368) ? t183368 : Value((!truthy(shut3_77492) && (equal(i_77501, Value(0.0)) || equal(i_77501, Value((num(n3_77493) - 1.0)))))); })) ? null : listed({Value((({ Value t183366 = element(v_77504, 0.0); (num(t183366) - num(element(u_77503, 0.0))); }) / l_77505)), Value((({ Value t183367 = element(v_77504, 1.0); (num(t183367) - num(element(u_77503, 1.0))); }) / l_77505))}));
}
// function 111285
Value w13198(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77871 = c.fn->held_()[0];   
Value b_77872 = ({ const Value t186185[] = {TX(9799)}; call(G.shut_3318, undefined, t186185, uint32_t(1)); });
(void)({ const Value t186186 = P14_77871; ({ const Value t186187[] = {b_77872, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t186186, NM(192), SITE(118792), t186187, uint32_t(4)); }); });
(void)({ const Value t186188 = P14_77871; ({ const Value t186189[] = {({ const Value t186190[] = {TX(9800)}; call(G.run4_3319, undefined, t186190, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186188, NM(156), SITE(118793), t186189, uint32_t(4)); }); });
(void)({ const Value t186191 = P14_77871; ({ const Value t186192[] = {({ const Value t186193[] = {TX(9801)}; call(G.run4_3319, undefined, t186193, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186191, NM(156), SITE(118794), t186192, uint32_t(4)); }); });
(void)({ const Value t186194 = P14_77871; ({ const Value t186195[] = {({ const Value t186196[] = {TX(9802)}; call(G.run4_3319, undefined, t186196, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186194, NM(156), SITE(118795), t186195, uint32_t(4)); }); });
(void)({ const Value t186197 = P14_77871; ({ const Value t186198[] = {({ const Value t186199[] = {TX(9803)}; call(G.run4_3319, undefined, t186199, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186197, NM(156), SITE(118796), t186198, uint32_t(4)); }); });
return undefined;
}
// draw 112309
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78049 = c[0]; 
(void)({ const Value t188180 = P14_78049; ({ const Value t188181[] = {TX(10141), Value(1.6), TX(1408), Value(1.0)}; invoke(t188180, NM(1709), SITE(119453), t188181, uint32_t(4)); }); });
(void)({ const Value t188182 = P14_78049; ({ const Value t188183[] = {({ const Value t188184[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3320, undefined, t188184, uint32_t(4)); }), TX(1408)}; invoke(t188182, NM(169), SITE(119454), t188183, uint32_t(2)); }); });
(void)({ const Value t188185 = P14_78049; ({ const Value t188186[] = {({ const Value t188187[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3320, undefined, t188187, uint32_t(4)); }), Value(9.0), Value(18.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.45), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t188185, NM(1710), SITE(119455), t188186, uint32_t(4)); }); });
(void)({ const Value t188188[] = {P14_78049, ({ const Value t188189[] = {TX(10142)}; call(G.run4_3319, undefined, t188189, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3343, undefined, t188188, uint32_t(5)); });
(void)({ const Value t188190[] = {P14_78049, ({ const Value t188191[] = {TX(10143)}; call(G.run4_3319, undefined, t188191, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3343, undefined, t188190, uint32_t(5)); });
(void)({ const Value t188192 = P14_78049; ({ const Value t188193[] = {({ const Value t188194[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box5_3321, undefined, t188194, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t188192, NM(169), SITE(119456), t188193, uint32_t(2)); }); });
(void)({ const Value t188195 = P14_78049; ({ const Value t188196[] = {({ const Value t188197[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3320, undefined, t188197, uint32_t(3)); }), TX(22), Value(0.8)}; invoke(t188195, NM(169), SITE(119457), t188196, uint32_t(3)); }); });
(void)({ const Value t188198 = P14_78049; ({ const Value t188199[] = {({ const Value t188200[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box5_3321, undefined, t188200, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t188198, NM(169), SITE(119458), t188199, uint32_t(2)); }); });
(void)({ const Value t188201[] = {P14_78049, TX(10144), Value(5.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t188201, uint32_t(5)); });
return undefined;
}
// front 115016
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78763 = c[0]; 
Value roof4_78764 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t192763 = P14_78763; ({ const Value t192764[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t192763, NM(513), SITE(121255), t192764, uint32_t(3)); }); });
(void)({ const Value t192765 = P14_78763; ({ const Value t192766[] = {TX(11081), TX(1408)}; invoke(t192765, NM(154), SITE(121256), t192766, uint32_t(2)); }); });
Value G14_78765 = ({ const Value t192767[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3400, undefined, t192767, uint32_t(1)); });
(void)({ const Value t192768[] = {P14_78763, G14_78765, Value(54.0), Value(160.0), made(SHAPE(594), {Value(0.4)})}; call(G.shell3_3404, undefined, t192768, uint32_t(5)); });
Value c2_78766 = ({ const Value t192769[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3400, undefined, t192769, uint32_t(1)); });
(void)({ const Value t192770 = P14_78763; ({ const Value t192771[] = {c2_78766, roof4_78764}; invoke(t192770, NM(154), SITE(121257), t192771, uint32_t(2)); }); });
(void)({ const Value t192772 = P14_78763; ({ const Value t192773[] = {c2_78766, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t192772, NM(192), SITE(121258), t192773, uint32_t(4)); }); });
(void)({ const Value t192774 = P14_78763; ({ const Value t192775[] = {c2_78766, Value(0.5), TX(1408), Value(0.8)}; invoke(t192774, NM(156), SITE(121259), t192775, uint32_t(4)); }); });
(void)({ const Value t192776[] = {P14_78763, ({ const Value t192777[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3400, undefined, t192777, uint32_t(1)); }), ({ const Value t192778[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3400, undefined, t192778, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t192776, uint32_t(6)); });
(void)({ const Value t192779 = P14_78763; ({ const Value t192780[] = {TX(11082), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t192779, NM(156), SITE(121260), t192780, uint32_t(4)); }); });
(void)({ const Value t192781 = P14_78763; ({ const Value t192782[] = {TX(11083), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t192781, NM(156), SITE(121261), t192782, uint32_t(4)); }); });
(void)({ const Value t192783 = P14_78763; ({ const Value t192784[] = {({ const Value t192785[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3402, undefined, t192785, uint32_t(5)); }), TX(1430)}; invoke(t192783, NM(154), SITE(121262), t192784, uint32_t(2)); }); });
(void)({ const Value t192786 = P14_78763; ({ const Value t192787[] = {({ const Value t192788[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3402, undefined, t192788, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t192786, NM(156), SITE(121263), t192787, uint32_t(4)); }); });
(void)({ const Value t192789 = P14_78763; ({ const Value t192790[] = {TX(11084), Value(0.5), TX(1407), Value(0.8)}; invoke(t192789, NM(156), SITE(121264), t192790, uint32_t(4)); }); });
Value w_78767 = TX(11085);
(void)({ const Value t192791 = P14_78763; ({ const Value t192792[] = {w_78767, TX(1430)}; invoke(t192791, NM(169), SITE(121265), t192792, uint32_t(2)); }); });
(void)({ const Value t192793[] = {P14_78763, w_78767, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.22), TX(1621), Value(0.25)}), listed({Value(0.5), TX(1339), Value(0.15)}), listed({Value(0.72), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; call(G.side4_3408, undefined, t192793, uint32_t(5)); });
(void)({ const Value t192794 = P14_78763; ({ const Value t192795[] = {w_78767, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.35), TX(1621), Value(0.1)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192794, NM(1710), SITE(121266), t192795, uint32_t(4)); }); });
(void)({ const Value t192796 = P14_78763; ({ const Value t192797[] = {w_78767, Value(0.5), TX(2299), Value(0.7)}; invoke(t192796, NM(1709), SITE(121267), t192797, uint32_t(4)); }); });
Value b_78768 = ({ const Value t192798[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3400, undefined, t192798, uint32_t(1)); });
(void)({ const Value t192799 = P14_78763; ({ const Value t192800[] = {b_78768, TX(1430)}; invoke(t192799, NM(154), SITE(121268), t192800, uint32_t(2)); }); });
(void)({ const Value t192801 = P14_78763; ({ const Value t192802[] = {b_78768, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.5)}), listed({Value(0.32), TX(1339), Value(0.15)}), listed({Value(0.5), TX(1339), Value(0.05)}), listed({Value(0.68), TX(1339), Value(0.15)}), listed({Value(0.8), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t192801, NM(1708), SITE(121269), t192802, uint32_t(4)); }); });
(void)({ const Value t192803 = P14_78763; ({ const Value t192804[] = {b_78768, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(0.2), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t192803, NM(192), SITE(121270), t192804, uint32_t(4)); }); });
(void)({ const Value t192805 = P14_78763; ({ const Value t192806[] = {b_78768, Value(0.55), TX(2299), Value(0.8)}; invoke(t192805, NM(156), SITE(121271), t192806, uint32_t(4)); }); });
for (Walk t192807(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t192807.next();) { const Value t192808 = listOf(t192807.now()); Value a2_78772 = element(t192808, 0.0); Value c1_78773 = element(t192808, 1.0); Value y_78774 = element(t192808, 2.0);
(void)({ const Value t192809 = P14_78763; ({ const Value t192810[] = {glue({TX(2295), a2_78772, TX(11086), Value((num(a2_78772) - 1.0)), TX(11087), add(c1_78773, Value(1.0)), TX(9324), c1_78773, TX(25), y_78774}), Value(0.7), ((equal(a2_78772, Value(13.0)) || equal(a2_78772, Value(30.0))) ? TX(1339) : TX(1621)), Value(0.6)}; invoke(t192809, NM(1709), SITE(121272), t192810, uint32_t(4)); }); });
}
(void)({ const Value t192811 = P14_78763; ({ const Value t192812[] = {TX(11088), Value(0.5), TX(1339), Value(0.5)}; invoke(t192811, NM(156), SITE(121273), t192812, uint32_t(4)); }); });
(void)({ const Value t192813 = P14_78763; ({ const Value t192814[] = {TX(11089), Value(0.4), TX(1339), Value(0.5)}; invoke(t192813, NM(1709), SITE(121274), t192814, uint32_t(4)); }); });
Value f3_78769 = TX(11090); Value i_78770 = TX(11091);
(void)({ const Value t192815 = P14_78763; ({ const Value t192816[] = {f3_78769, TX(1407)}; invoke(t192815, NM(154), SITE(121275), t192816, uint32_t(2)); }); });
(void)({ const Value t192817 = P14_78763; ({ const Value t192818[] = {f3_78769, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192817, NM(192), SITE(121276), t192818, uint32_t(4)); }); });
(void)({ const Value t192819 = P14_78763; ({ const Value t192820[] = {f3_78769, Value(0.4), TX(1408), Value(0.7)}; invoke(t192819, NM(156), SITE(121277), t192820, uint32_t(4)); }); });
(void)({ const Value t192821 = P14_78763; ({ const Value t192822[] = {i_78770, TX(1408)}; invoke(t192821, NM(154), SITE(121278), t192822, uint32_t(2)); }); });
for (Walk t192823(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t192823.next();) { const Value t192824 = listOf(t192823.now()); Value y_78775 = element(t192824, 0.0); Value x_78776 = element(t192824, 1.0);
{
(void)({ const Value t192825 = P14_78763; ({ const Value t192826[] = {glue({TX(2295), Value((-num(x_78776))), TX(25), y_78775, TX(2296), x_78776, TX(25), y_78775}), Value(1.0), TX(2336), Value(1.0)}; invoke(t192825, NM(156), SITE(121279), t192826, uint32_t(4)); }); });
(void)({ const Value t192827 = P14_78763; ({ const Value t192828[] = {glue({TX(2295), Value((-num(x_78776))), TX(25), Value((num(y_78775) - 0.5)), TX(2296), x_78776, TX(25), Value((num(y_78775) - 0.5))}), Value(0.3), TX(1408), Value(0.6)}; invoke(t192827, NM(156), SITE(121280), t192828, uint32_t(4)); }); });
}
}
(void)({ const Value t192829 = P14_78763; ({ const Value t192830[] = {TX(11092), Value(0.8), TX(2336), Value(0.9)}; invoke(t192829, NM(1709), SITE(121281), t192830, uint32_t(4)); }); });
(void)({ const Value t192831 = P14_78763; ({ const Value t192832[] = {TX(11093), TX(2317)}; invoke(t192831, NM(169), SITE(121282), t192832, uint32_t(2)); }); });
(void)({ const Value t192833 = P14_78763; ({ const Value t192834[] = {TX(11094), Value(0.4), TX(1408), Value(0.7)}; invoke(t192833, NM(1709), SITE(121283), t192834, uint32_t(4)); }); });
(void)({ const Value t192835[] = {P14_78763, Value(49.6), Value(81.4), Value(7.4), TX(166)}; call(G.glassRound_3410, undefined, t192835, uint32_t(5)); });
(void)({ const Value t192836 = P14_78763; ({ const Value t192837[] = {({ const Value t192838[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3403, undefined, t192838, uint32_t(3)); }), TX(1408), Value(0.5)}; invoke(t192836, NM(169), SITE(121284), t192837, uint32_t(3)); }); });
(void)({ const Value t192839 = P14_78763; ({ const Value t192840[] = {({ const Value t192841[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3403, undefined, t192841, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t192839, NM(169), SITE(121285), t192840, uint32_t(2)); }); });
(void)({ const Value t192842 = P14_78763; ({ const Value t192843[] = {TX(1711), ({ const Value t192844[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3403, undefined, t192844, uint32_t(3)); })}; invoke(t192842, NM(217), SITE(121286), t192843, uint32_t(2)); }); });
(void)({ const Value t192845 = P14_78763; ({ const Value t192846[] = {({ const Value t192847[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3403, undefined, t192847, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t192845, NM(1709), SITE(121287), t192846, uint32_t(4)); }); });
(void)({ const Value t192848 = P14_78763; ({ const Value t192849[] = {TX(11095), TX(1551), Value(0.5)}; invoke(t192848, NM(169), SITE(121288), t192849, uint32_t(3)); }); });
Value m3_78771 = TX(11096);
(void)({ const Value t192850 = P14_78763; ({ const Value t192851[] = {m3_78771, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t192850, NM(154), SITE(121289), t192851, uint32_t(2)); }); });
(void)({ const Value t192852 = P14_78763; ({ const Value t192853[] = {m3_78771, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t192852, NM(192), SITE(121290), t192853, uint32_t(4)); }); });
(void)({ const Value t192854 = P14_78763; ({ const Value t192855[] = {m3_78771, Value(0.45), TX(1408), Value(0.7)}; invoke(t192854, NM(156), SITE(121291), t192855, uint32_t(4)); }); });
(void)({ const Value t192856 = P14_78763; ({ const Value t192857[] = {({ const Value t192858[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3403, undefined, t192858, uint32_t(3)); }), TX(2317)}; invoke(t192856, NM(169), SITE(121292), t192857, uint32_t(2)); }); });
(void)({ const Value t192859 = P14_78763; ({ const Value t192860[] = {({ const Value t192861[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3403, undefined, t192861, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.7)}; invoke(t192859, NM(1709), SITE(121293), t192860, uint32_t(4)); }); });
(void)({ const Value t192862 = P14_78763; ({ const Value t192863[] = {TX(11097), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t192862, NM(169), SITE(121294), t192863, uint32_t(2)); }); });
(void)({ const Value t192864 = P14_78763; ({ const Value t192865[] = {TX(11097), Value(0.4), TX(1408), Value(0.7)}; invoke(t192864, NM(1709), SITE(121295), t192865, uint32_t(4)); }); });
(void)({ const Value t192866 = P14_78763; ({ const Value t192867[] = {({ const Value t192868[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3402, undefined, t192868, uint32_t(5)); }), TX(1408)}; invoke(t192866, NM(169), SITE(121296), t192867, uint32_t(2)); }); });
(void)({ const Value t192869 = P14_78763; ({ const Value t192870[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t192869, NM(542), SITE(121297), t192870, uint32_t(4)); }); });
return undefined;
}
// draw 117282
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79393 = c[0]; 
for (Walk t196700(listed({Value((-1.0)), Value(1.0)})); t196700.next();) { Value s2_79396 = t196700.now();
{
Value d_79397 = glue({TX(2295), Value((num(s2_79396) * 9.6)), TX(11872), Value((num(s2_79396) * 13.4)), TX(11873), Value((num(s2_79396) * 14.4)), TX(11874), Value((num(s2_79396) * 11.6)), TX(11875)});
(void)({ const Value t196701 = P14_79393; ({ const Value t196702[] = {d_79397, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t196701, NM(154), SITE(122798), t196702, uint32_t(2)); }); });
(void)({ const Value t196703 = P14_79393; ({ const Value t196704[] = {d_79397, Value(0.3), TX(2299), Value(0.8)}; invoke(t196703, NM(156), SITE(122799), t196704, uint32_t(4)); }); });
}
}
Value R3_79394 = TX(11876);
(void)({ const Value t196705 = P14_79393; ({ const Value t196706[] = {R3_79394, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t196705, NM(156), SITE(122800), t196706, uint32_t(4)); }); });
{
Value c2_79398 = get(P14_79393, NM(99), SITE(122801));
(void)({ const Value t196707 = c2_79398; invoke(t196707, NM(54), SITE(122802), nullptr, uint32_t(0)); });
(void)({ Value t196709; t196709 = ({ const Value t196710 = c2_79398; const Value t196711 = get(t196710, NM(1093), SITE(122803)); if (t196711.none()) goto L196708; ({ const Value t196712[] = {listed({Value(0.55), Value(0.55)})}; call(t196711, t196710, t196712, uint32_t(1)); }); }); L196708: t196709; });
(void)({ const Value t196713 = P14_79393; ({ const Value t196714[] = {R3_79394, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t196713, NM(156), SITE(122804), t196714, uint32_t(4)); }); });
(void)({ const Value t196715 = c2_79398; invoke(t196715, NM(61), SITE(122805), nullptr, uint32_t(0)); });
}
(void)({ const Value t196716 = P14_79393; ({ const Value t196717[] = {TX(11877), Value(0.5), TX(1551), Value(0.5)}; invoke(t196716, NM(156), SITE(122806), t196717, uint32_t(4)); }); });
for (Walk t196718(listed({Value((-1.0)), Value(1.0)})); t196718.next();) { Value s2_79399 = t196718.now();
{
Value G14_79401 = glue({TX(2295), f13439(listed({listed({Value(11.0), Value(11.0)})}), s2_79399), TX(2312), f13439(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_79399), TX(2312), f13439(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_79399), TX(2296), f13439(listed({listed({Value(12.6), Value((-7.4))})}), s2_79399), TX(2312), f13439(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_79399), TX(2312), f13439(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_79399), TX(2312), f13439(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_79399), TX(2297)});
(void)({ const Value t196719 = P14_79393; ({ const Value t196720[] = {G14_79401, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t196719, NM(154), SITE(122807), t196720, uint32_t(2)); }); });
(void)({ const Value t196721 = P14_79393; ({ const Value t196722[] = {G14_79401, Value(({ double t196723 = (num(s2_79399) * 8.0); Jmin(t196723, (num(s2_79399) * 18.5)); })), Value(({ double t196724 = (num(s2_79399) * 8.0); Jmax(t196724, (num(s2_79399) * 18.5)); })), (less(s2_79399, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1408), Value(0.4)})}) : listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.4), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1408), Value(0.3)})}))}; invoke(t196721, NM(1708), SITE(122808), t196722, uint32_t(4)); }); });
(void)({ const Value t196725 = P14_79393; ({ const Value t196726[] = {G14_79401, Value(0.3), TX(1408), Value(0.7)}; invoke(t196725, NM(156), SITE(122809), t196726, uint32_t(4)); }); });
}
}
Value F6_79395 = TX(11878);
(void)({ const Value t196727 = P14_79393; ({ const Value t196728[] = {F6_79395, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t196727, NM(192), SITE(122810), t196728, uint32_t(4)); }); });
(void)({ const Value t196729 = P14_79393; ({ const Value t196730[] = {F6_79395, Value(0.3), TX(2299), Value(0.7)}; invoke(t196729, NM(156), SITE(122811), t196730, uint32_t(4)); }); });
(void)({ const Value t196731 = P14_79393; ({ const Value t196732[] = {({ const Value t196733[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box6_3371, undefined, t196733, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t196731, NM(154), SITE(122812), t196732, uint32_t(2)); }); });
(void)({ const Value t196734 = P14_79393; ({ const Value t196735[] = {({ const Value t196736[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3370, undefined, t196736, uint32_t(3)); }), TX(1408)}; invoke(t196734, NM(154), SITE(122813), t196735, uint32_t(2)); }); });
(void)({ const Value t196737 = P14_79393; ({ const Value t196738[] = {({ const Value t196739[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3370, undefined, t196739, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t196737, NM(154), SITE(122814), t196738, uint32_t(2)); }); });
(void)({ const Value t196740 = P14_79393; ({ const Value t196741[] = {({ const Value t196742[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3370, undefined, t196742, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t196740, NM(192), SITE(122815), t196741, uint32_t(4)); }); });
(void)({ const Value t196743 = P14_79393; ({ const Value t196744[] = {({ const Value t196745[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3370, undefined, t196745, uint32_t(4)); }), TX(1407)}; invoke(t196743, NM(154), SITE(122816), t196744, uint32_t(2)); }); });
(void)({ const Value t196746 = P14_79393; ({ const Value t196747[] = {({ const Value t196748[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3370, undefined, t196748, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t196746, NM(154), SITE(122817), t196747, uint32_t(2)); }); });
for (Walk t196749(listed({Value((-8.9)), Value(8.9)})); t196749.next();) { Value x_79405 = t196749.now();
{
(void)({ const Value t196750 = P14_79393; ({ const Value t196751[] = {({ const Value t196752[] = {x_79405, Value(0.9), Value(1.45)}; call(G.ell_3370, undefined, t196752, uint32_t(3)); }), TX(1408)}; invoke(t196750, NM(154), SITE(122818), t196751, uint32_t(2)); }); });
(void)({ const Value t196753 = P14_79393; ({ const Value t196754[] = {({ const Value t196755[] = {x_79405, Value(0.9), Value(1.45)}; call(G.ell_3370, undefined, t196755, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.7)}; invoke(t196753, NM(156), SITE(122819), t196754, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 119471
Value w13542(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80031 = c[0]; Value L2_80032 = c[1]; Value X_80033 = c[2]; 
const Value t200938 = listOf(({ const Value t200937[] = {P14_80031, L2_80032, X_80033, made(SHAPE(1903), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3494, undefined, t200937, uint32_t(4)); })); Value x_80034 = element(t200938, 0.0); Value y_80035 = element(t200938, 1.0);
(void)({ const Value t200939[] = {P14_80031, Value(0.0), Value((num(y_80035) * 0.52)), Value((num(y_80035) * 0.7)), Value((num(x_80034) * 0.4)), Value(5.0), Value(false)}; call(G.slits_3487, undefined, t200939, uint32_t(7)); });
return undefined;
}
// gone 119918
Value w13593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80284 = c[0]; 
if (truthy(t_80284)) {
(void)({ const Value t201528 = get(self, NM(3002), SITE(124323)); ({ const Value t201529[] = {listed({TX(3526), get(t_80284, NM(1), SITE(124324))})}; invoke(t201528, NM(5), SITE(124325), t201529, uint32_t(1)); }); });
}
return undefined;
}
// function 119985
Value w13601(const Call& c) { (void)c;     Value c2_80311 = c[0]; 
return get(c2_80311, NM(349), SITE(124478));
}
// face4 120628
Value f13678(Value y_80627, Value z_80628, Value w0_80629, Value w1_80630, Value c2_80631, Value q2_80632, double o_80633, Value L2_80590, double g_80612, double back4_80600, Value C3_80595, Value U2_80593, Value V3_80594) { if (missing(o_80633)) o_80633 = 0.0; 
return ({ const Value t202490 = L2_80590; ({ const Value t202491[] = {f13676((g_80612 + (back4_80600 * o_80633)), y_80627, Value((-num(w0_80629))), C3_80595, U2_80593, V3_80594), f13676((g_80612 + (back4_80600 * o_80633)), y_80627, w0_80629, C3_80595, U2_80593, V3_80594), f13676((g_80612 + (back4_80600 * o_80633)), z_80628, w1_80630, C3_80595, U2_80593, V3_80594), f13676((g_80612 + (back4_80600 * o_80633)), z_80628, Value((-num(w1_80630))), C3_80595, U2_80593, V3_80594), c2_80631, q2_80632}; invoke(t202490, NM(1588), SITE(125287), t202491, uint32_t(6)); }); });
}
// matrix 122029
Value w13793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_81418 = c[0]; 
Value z_81419 = ({ const Value t204516 = L2_81418; ({ const Value t204517[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t204516, NM(229), SITE(127037), t204517, uint32_t(1)); }); }); Value m3_81420 = ({ const Value t204519 = self; Value t204518 = get(t204519, NM(180), SITE(127038)); if (!truthy(t204518)) { t204518 = ({ const Value t204520[] = {Value(16.0)}; construct(global(NM(485), SITE(127040)), t204520, uint32_t(1)); }); set(t204519, NM(180), t204518, SITE(127039)); } t204518; });
(void)({ const Value t204521 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t204522[] = {Value(function(w13794, "", 2, {L2_81418, z_81419, m3_81420}, 2))}; invoke(t204521, NM(12), SITE(127041), t204522, uint32_t(1)); }); });
{ double k_81425 = 0.0;
for (; (k_81425 < 3.0); (k_81425 = (k_81425 + 1.0))) {
(void)({ double t204525 = (12.0 + k_81425); ({ const double t204524 = (num(element(z_81419, k_81425)) / 255.0); put(m3_81420, Value(t204525), Value(t204524)); t204524; }); });
} }
(void)({ const double t204526 = 1.0; put(m3_81420, Value(15.0), Value(t204526)); t204526; });
return m3_81420;
}
// function 122635
Value w13845(const Call& c) { (void)c;     Value a3_81770 = c[0]; Value b_81771 = c[1]; 
return Value(({ Value t205738 = element(a3_81770, 0.0); (num(t205738) - num(element(b_81771, 0.0))); }));
}
// door 124014
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82682 = c[0]; 
(void)({ const Value t207546 = D9_82682; ({ const Value t207547[] = {TX(12747), Value(0.4), TX(1408), Value(0.7)}; invoke(t207546, NM(156), SITE(129653), t207547, uint32_t(4)); }); });
(void)({ const Value t207548 = D9_82682; ({ const Value t207549[] = {({ const Value t207550 = D9_82682; ({ const Value t207551[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t207550, NM(204), SITE(129654), t207551, uint32_t(5)); }); }), TX(1408)}; invoke(t207548, NM(154), SITE(129655), t207549, uint32_t(2)); }); });
(void)({ const Value t207552 = D9_82682; ({ const Value t207553[] = {({ const Value t207554 = D9_82682; ({ const Value t207555[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t207554, NM(204), SITE(129656), t207555, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t207552, NM(306), SITE(129657), t207553, uint32_t(4)); }); });
(void)({ const Value t207556 = D9_82682; ({ const Value t207557[] = {({ const Value t207558 = D9_82682; ({ const Value t207559[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t207558, NM(204), SITE(129658), t207559, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.2)}; invoke(t207556, NM(154), SITE(129659), t207557, uint32_t(4)); }); });
(void)({ const Value t207560 = D9_82682; ({ const Value t207561[] = {({ const Value t207562 = D9_82682; ({ const Value t207563[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t207562, NM(204), SITE(129660), t207563, uint32_t(5)); }); }), TX(22), Value(0.8), Value(1.2)}; invoke(t207560, NM(154), SITE(129661), t207561, uint32_t(4)); }); });
(void)({ const Value t207564 = D9_82682; ({ const Value t207565[] = {TX(12748), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t207564, NM(156), SITE(129662), t207565, uint32_t(5)); }); });
(void)({ const Value t207566 = D9_82682; ({ const Value t207567[] = {TX(12749), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t207566, NM(156), SITE(129663), t207567, uint32_t(5)); }); });
(void)({ const Value t207568 = D9_82682; ({ const Value t207569[] = {TX(12750), Value(0.4), TX(1408), Value(0.7)}; invoke(t207568, NM(306), SITE(129664), t207569, uint32_t(4)); }); });
(void)({ const Value t207570[] = {D9_82682, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_3645, undefined, t207570, uint32_t(4)); });
return undefined;
}
// INK 126022
Value w14182(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK5_3704;
}
// boxstand 126031
Value w14191(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_3719;
}
// mix 126059
Value w14219(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix11_3702;
}
// function 126201
Value w14254(const Call& c) { (void)c;   const Value x_83230 = c.fn->held_()[0];  Value p_83231 = c[0]; Value i_83232 = c[1]; 
return (truthy(i_83232) ? ({ const Value t209921 = x_83230; ({ const Value t209922[] = {element(p_83231, 0.0), element(p_83231, 1.0)}; invoke(t209921, NM(138), SITE(131046), t209922, uint32_t(2)); }); }) : ({ const Value t209923 = x_83230; ({ const Value t209924[] = {element(p_83231, 0.0), element(p_83231, 1.0)}; invoke(t209923, NM(139), SITE(131047), t209924, uint32_t(2)); }); }));
}
// turbo 126515
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value p_83362 = c[0]; Value t210185 = c[1]; if (t210185.undef()) t210185 = Value(object()); Value s2_83363 = t210185; 
Value C3_83364 = (truthy(get(s2_83363, NM(1313), SITE(131207))) ? TX(2399) : TX(13028)); Value H5_83365 = (truthy(get(s2_83363, NM(1313), SITE(131208))) ? TX(13029) : G.RUST3_3710);
(void)({ const Value t210186 = p_83362; ({ const Value t210187[] = {TX(13030), H5_83365}; invoke(t210186, NM(755), SITE(131209), t210187, uint32_t(2)); }); });
(void)({ const Value t210188 = p_83362; ({ const Value t210189[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(13031)}; invoke(t210188, NM(80), SITE(131210), t210189, uint32_t(4)); }); });
(void)({ const Value t210190 = p_83362; ({ const Value t210191[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(2404)}; invoke(t210190, NM(97), SITE(131211), t210191, uint32_t(5)); }); });
(void)({ const Value t210192 = p_83362; ({ const Value t210193[] = {Value(0.085), Value(0.1), Value(0.085), C3_83364}; invoke(t210192, NM(80), SITE(131212), t210193, uint32_t(4)); }); });
(void)({ const Value t210194 = p_83362; ({ const Value t210195[] = {Value(0.085), Value(0.1), Value(0.045), TX(2397)}; invoke(t210194, NM(80), SITE(131213), t210195, uint32_t(4)); }); });
(void)({ const Value t210196 = p_83362; ({ const Value t210197[] = {Value(0.085), Value(0.1), Value(function(w14284, "", 1, {}, 2)), ({ const Value t210198 = get(s2_83363, NM(505), SITE(131214)); truthy(t210198) ? t210198 : Value(0.0); })}; invoke(t210196, NM(404), SITE(131215), t210197, uint32_t(4)); }); });
(void)({ const Value t210199 = p_83362; ({ const Value t210200[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C3_83364}; invoke(t210199, NM(571), SITE(131216), t210200, uint32_t(2)); }); });
return undefined;
}
// hoist 126538
Value w14287(const Call& c) { Globals& G = *now_; (void)c;     Value p_83373 = c[0]; Value t210219 = c[1]; if (t210219.undef()) t210219 = Value(object()); Value s2_83374 = t210219; 
Value a2_83375 = ({ const Value t210220 = get(s2_83374, NM(967), SITE(131228)); truthy(t210220) ? t210220 : Value(0.0); }); Value L2_83376 = ({ const Value t210221 = get(s2_83374, NM(892), SITE(131229)); !t210221.none() ? t210221 : Value(1.05); }); Value e_83377 = listed({Value(((-num(add(L2_83376, Value(0.2)))) * std::cos(num(a2_83375)))), Value((1.42 + (num(add(L2_83376, Value(0.2))) * std::sin(num(a2_83375)))))}); Value Y_83378 = TX(3782);
(void)({ const Value t210222 = p_83373; ({ const Value t210223[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t210222, NM(281), SITE(131230), t210223, uint32_t(3)); }); });
(void)({ const Value t210224 = p_83373; ({ const Value t210225[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_83378, Value(0.07)}; invoke(t210224, NM(215), SITE(131231), t210225, uint32_t(3)); }); });
(void)({ const Value t210226 = p_83373; ({ const Value t210227[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_83378, Value(0.075)}; invoke(t210226, NM(215), SITE(131232), t210227, uint32_t(3)); }); });
(void)({ const Value t210228 = p_83373; ({ const Value t210229[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_83378, Value(0.04)}; invoke(t210228, NM(215), SITE(131233), t210229, uint32_t(3)); }); });
for (Walk t210230(listed({Value((-1.27)), Value(0.2)})); t210230.next();) { Value q2_83380 = t210230.now();
(void)({ const Value t210231 = p_83373; ({ const Value t210232[] = {q2_83380, Value(0.045), Value(0.045), TX(197)}; invoke(t210231, NM(80), SITE(131234), t210232, uint32_t(4)); }); });
}
Value m3_83379 = listed({Value(((-0.62) * std::cos(num(a2_83375)))), Value(((1.42 + (0.62 * std::sin(num(a2_83375)))) - 0.04))});
(void)({ const Value t210233 = p_83373; ({ const Value t210234[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t210235[] = {Value(0.06), element(m3_83379, 0.0), Value(0.62)}; call(G.mix11_3702, undefined, t210235, uint32_t(3)); }), ({ const Value t210236[] = {Value(0.62), element(m3_83379, 1.0), Value(0.62)}; call(G.mix11_3702, undefined, t210236, uint32_t(3)); })})}), TX(3832), Value(0.075)}; invoke(t210233, NM(215), SITE(131235), t210234, uint32_t(3)); }); });
(void)({ const Value t210237 = p_83373; ({ const Value t210238[] = {listed({listed({({ const Value t210239[] = {Value(0.06), element(m3_83379, 0.0), Value(0.55)}; call(G.mix11_3702, undefined, t210239, uint32_t(3)); }), ({ const Value t210240[] = {Value(0.62), element(m3_83379, 1.0), Value(0.55)}; call(G.mix11_3702, undefined, t210240, uint32_t(3)); })}), m3_83379}), TX(13036), Value(0.032)}; invoke(t210237, NM(215), SITE(131236), t210238, uint32_t(3)); }); });
(void)({ const Value t210241 = p_83373; ({ const Value t210242[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_83375)))), Value((1.42 + (0.62 * std::sin(num(a2_83375)))))})}), Y_83378, Value(0.085)}; invoke(t210241, NM(215), SITE(131237), t210242, uint32_t(3)); }); });
(void)({ const Value t210243 = p_83373; ({ const Value t210244[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_83375)))), Value((1.42 + (0.6 * std::sin(num(a2_83375)))))}), e_83377}), TX(13037), Value(0.06)}; invoke(t210243, NM(215), SITE(131238), t210244, uint32_t(3)); }); });
(void)({ const Value t210245 = p_83373; ({ const Value t210246[] = {Value(0.0), Value(1.42), Value(0.035), TX(2404)}; invoke(t210245, NM(80), SITE(131239), t210246, uint32_t(4)); }); });
if (({ Value t210247 = get(s2_83374, NM(847), SITE(131240)); !equal(t210247, ({ 0.0; undefined; })); })) {
(void)({ const Value t210248 = p_83373; ({ const Value t210249[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_83374, NM(847), SITE(131241))))))})}), G.STEEL6_3709, Value(0.022)}; invoke(t210248, NM(215), SITE(131242), t210249, uint32_t(3)); }); });
}
return e_83377;
}
// plate4 126782
Value w14313(const Call& c) { (void)c;     Value p_83469 = c[0]; Value lines2_83470 = c[1]; Value t210620 = c[2]; if (t210620.undef()) t210620 = Value(object()); Value s2_83471 = t210620; 
Value w_83472 = ({ const Value t210621 = get(s2_83471, NM(32), SITE(131438)); truthy(t210621) ? t210621 : Value(0.74); }); Value h4_83473 = ({ const Value t210622 = get(s2_83471, NM(155), SITE(131439)); truthy(t210622) ? t210622 : Value(0.3); });
(void)({ const Value t210623 = p_83469; ({ const Value t210624[] = {Value(0.0), Value(0.0), w_83472, h4_83473, ({ const Value t210625 = get(s2_83471, NM(99), SITE(131440)); truthy(t210625) ? t210625 : TX(13102); }), ({ const Value t210626 = get(s2_83471, NM(182), SITE(131441)); truthy(t210626) ? t210626 : TX(13103); }), Value(0.015), Value(0.014)}; invoke(t210623, NM(97), SITE(131442), t210624, uint32_t(8)); }); });
for (Walk t210627(listed({Value(0.03), Value((num(w_83472) - 0.03))})); t210627.next();) { Value a2_83474 = t210627.now();
(void)({ const Value t210628 = p_83469; ({ const Value t210629[] = {a2_83474, Value((num(h4_83473) - 0.03)), Value(0.009), TX(13104), Value(0.0)}; invoke(t210628, NM(80), SITE(131443), t210629, uint32_t(5)); }); });
}
(void)({ const Value t210630 = lines2_83470; ({ const Value t210631[] = {Value(function(w14314, "", 1, {p_83469, w_83472}, 2))}; invoke(t210630, NM(12), SITE(131444), t210631, uint32_t(1)); }); });
return undefined;
}
// function 126859
Value w14326(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83508 = c.fn->held_()[0]; const Value f3_83509 = c.fn->held_()[1]; const Value d_83510 = c.fn->held_()[2]; const Value w_83511 = c.fn->held_()[3];  Value p2_83522 = c[0]; 
return ({ const Value t210758[] = {p2_83522, s2_83508, f3_83509, d_83510, w_83511}; call(G.head4_3759, undefined, t210758, uint32_t(5)); });
}
// function 127148
Value w14374(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_83631 = c.fn->held_()[0]; const Value t_83632 = c.fn->held_()[1]; const bool late_83623 = truthy(c.fn->held_()[2]);  Value p3_83633 = c[0]; 
(void)({ const Value t211018 = p3_83633; ({ const Value t211019[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f14372(c2_83631, TX(13190), late_83623), G.INK6_3773, Value(0.008)}; invoke(t211018, NM(571), SITE(131670), t211019, uint32_t(4)); }); });
(void)({ const Value t211020 = p3_83633; ({ const Value t211021[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f14372(TX(13191), TX(13192), late_83623), G.INK6_3773, Value(0.008)}; invoke(t211020, NM(571), SITE(131671), t211021, uint32_t(4)); }); });
if (truthy(t_83632)) {
(void)({ const Value t211022 = p3_83633; ({ const Value t211023[] = {t_83632, Value(0.0), Value(0.1), Value(0.15), TX(13193)}; invoke(t211022, NM(93), SITE(131672), t211023, uint32_t(5)); }); });
}
return undefined;
}
// P13 127508
Value w14407(const Call& c) { (void)c;     Value kind3_83810 = c[0]; Value out7_83811 = c[1]; Value sill3_83812 = c[2]; Value top2_83813 = c[3]; Value eng_83814 = c[4]; Value deg_83815 = c[5]; Value hz_83816 = c[6]; Value shake_83817 = c[7]; Value order3_83818 = c[8]; Value more7_83819 = c[9]; 
return ({ Obj* t211342 = object(10); t211342->put(NM(9), kind3_83810); t211342->put(NM(892), out7_83811); t211342->put(NM(503), sill3_83812); t211342->put(NM(38), top2_83813); t211342->put(NM(1805), eng_83814); t211342->put(NM(3168), deg_83815); t211342->put(NM(2405), hz_83816); t211342->put(NM(2078), shake_83817); t211342->put(NM(3169), order3_83818); copyInto(t211342, more7_83819); Value{t211342}; });
}
// m3 127580
Value f14409(Value s2_83827) { 
return (truthy(s2_83827) ? ({ const Value t211368 = ({ const Value t211366 = s2_83827; ({ const Value t211367[] = {TX(183)}; invoke(t211366, NM(45), SITE(131916), t211367, uint32_t(1)); }); }); ({ const Value t211369[] = {Value(function(w14410, "", 1, {}, 2))}; invoke(t211368, NM(41), SITE(131917), t211369, uint32_t(1)); }); }) : null);
}
// beckon 127826
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value o_83923 = c[0]; Value u_83924 = c[1]; 
(void)({ const Value t211580[] = {o_83923, Value(G.STAND2_3829), Value(0.0), Value(0.0), TX(940), TX(940)}; call(G.pose2_3845, undefined, t211580, uint32_t(6)); });
double s2_83925 = std::sin(((num(u_83924) * G.TAU60_3804) * 0.9));
(void)({ const Value t211581 = o_83923; const Value t211582 = Value(10.0); const Value t211583 = element(t211581, t211582); const double t211584 = (num(t211583) - (0.16 + (0.16 * s2_83925))); put(t211581, t211582, Value(t211584)); t211584; });
(void)({ const Value t211585 = o_83923; const Value t211586 = Value(12.0); const Value t211587 = element(t211585, t211586); const double t211588 = (num(t211587) - (0.16 + (0.16 * s2_83925))); put(t211585, t211586, Value(t211588)); t211588; });
(void)({ const Value t211589 = o_83923; const Value t211590 = Value(9.0); const Value t211591 = element(t211589, t211590); const Value t211592 = add(t211591, Value(0.1)); put(t211589, t211590, t211592); t211592; });
(void)({ const Value t211593 = o_83923; const Value t211594 = Value(11.0); const Value t211595 = element(t211593, t211594); const Value t211596 = add(t211595, Value(0.1)); put(t211593, t211594, t211596); t211596; });
return undefined;
}
// place 128473
Value w14483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84058 = c[0]; Value y_84059 = c[1]; 
Value g_84060 = get(self, NM(2927), SITE(132322)); double a2_84061 = ({ Value t212012 = get(g_84060, NM(735), SITE(132323)); (num(t212012) * (1.0 - num(get(self, NM(971), SITE(132324))))); });
if (!truthy(a2_84061)) {
{
(void)({ const Value t212013 = x_84058; set(self, NM(1723), t212013, SITE(132325)); t212013; });
(void)({ const Value t212014 = y_84059; set(self, NM(3163), t212014, SITE(132326)); t212014; });
return undefined;
}
}
double C1_84062 = std::cos(a2_84061); double S110_84063 = std::sin(a2_84061);
(void)({ const double t212016 = ({ double t212015 = (num(x_84058) * C1_84062); (t212015 - ((num(y_84059) - num(get(g_84060, NM(97), SITE(132327)))) * S110_84063)); }); set(self, NM(1723), Value(t212016), SITE(132328)); t212016; });
(void)({ const Value t212019 = ({ Value t212018 = ({ Value t212017 = get(g_84060, NM(97), SITE(132329)); add(t212017, Value(((num(y_84059) - num(get(g_84060, NM(97), SITE(132330)))) * C1_84062))); }); add(t212018, Value((num(x_84058) * S110_84063))); }); set(self, NM(3163), t212019, SITE(132331)); t212019; });
return undefined;
}
// one 129812
Value w14569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84763 = c[0]; Value v_84764 = c[1]; Value a2_84765 = c[2]; 
Value T4_84766 = get(self, NM(248), SITE(134280)); Value B8_84767 = get(a2_84765, NM(799), SITE(134281));
(void)({ const Value t214320 = (truthy(({ const Value t214319 = T4_84766; truthy(t214319) ? t214319 : get(self, NM(3239), SITE(134286)); })) ? ({ Obj* t214313 = object(3); copyInto(t214313, B8_84767); t214313->put(NM(195), ({ const Value t214314 = get(self, NM(3239), SITE(134282)); truthy(t214314) ? t214314 : G.EDGE2_3848; })); copyInto(t214313, (truthy(T4_84766) ? ({ const Value t214315 = global(NM(2), SITE(134283)); ({ const Value t214316[] = {({ const Value t214317 = listed({TX(638), TX(6440), TX(729), TX(13262), TX(13263), TX(4364)}); ({ const Value t214318[] = {Value(function(w14570, "", 1, {T4_84766, B8_84767}, 2))}; invoke(t214317, NM(41), SITE(134284), t214318, uint32_t(1)); }); })}; invoke(t214315, NM(1053), SITE(134285), t214316, uint32_t(1)); }); }) : Value(0.0))); Value{t214313}; }) : B8_84767); set(a2_84765, NM(351), t214320, SITE(134287)); t214320; });
Value X_84768 = ({ const Value t214321 = v_84764; ({ const Value t214322[] = {get(a2_84765, NM(0), SITE(134288))}; invoke(t214321, NM(76), SITE(134289), t214322, uint32_t(1)); }); }); Value k_84769 = get(v_84764, NM(107), SITE(134290)); double late_84770 = ({ Value t214324 = get(a2_84765, NM(1143), SITE(134291)); (num(t214324) - num(({ const Value t214323 = get(a2_84765, NM(822), SITE(134292)); truthy(t214323) ? t214323 : Value(0.0); }))); });
if (((less(X_84768, Value((-40.0)), 0) || less(X_84768, add(get(v_84764, NM(32), SITE(134293)), Value(40.0)), 1)) || (late_84770 < 0.0))) {
return undefined;
}
if (truthy(get(a2_84765, NM(3170), SITE(134294)))) {
(void)({ const Value t214326 = ({ const Value t214325[] = {Value((late_84770 / num(get(a2_84765, NM(3170), SITE(134295)))))}; call(G.clamp18_3810, undefined, t214325, uint32_t(1)); }); set(a2_84765, NM(570), t214326, SITE(134296)); t214326; });
}
if (truthy(({ const Value t214329 = ({ const Value t214328 = get(a2_84765, NM(949), SITE(134297)); !truthy(t214328) ? t214328 : Value(({ Value t214327 = get(a2_84765, NM(1143), SITE(134298)); less(t214327, get(a2_84765, NM(949), SITE(134299)), 0); })); }); !truthy(t214329) ? t214329 : Value(!truthy(get(a2_84765, NM(2408), SITE(134300)))); }))) {
return undefined;
}
(void)({ const Value t214330 = x_84763; invoke(t214330, NM(54), SITE(134301), nullptr, uint32_t(0)); });
if (truthy(({ const Value t214332 = get(a2_84765, NM(949), SITE(134302)); !truthy(t214332) ? t214332 : Value(({ Value t214331 = get(a2_84765, NM(1143), SITE(134303)); less(t214331, get(a2_84765, NM(949), SITE(134304)), 0); })); }))) {
{
Value d_84772 = get(self, NM(826), SITE(134305)); Value ox_84773 = ({ const Value t214333 = v_84764; ({ const Value t214334[] = {get(self, NM(297), SITE(134306))}; invoke(t214333, NM(76), SITE(134307), t214334, uint32_t(1)); }); });
(void)({ const Value t214335 = x_84763; invoke(t214335, NM(132), SITE(134308), nullptr, uint32_t(0)); });
if (truthy(({ const Value t214336 = get(self, NM(841), SITE(134309)); !truthy(t214336) ? t214336 : get(a2_84765, NM(2408), SITE(134310)); }))) {
{
(void)({ const Value t214337 = self; ({ const Value t214338[] = {x_84763, ox_84773, get(v_84764, NM(33), SITE(134311)), k_84769}; invoke(t214337, NM(1052), SITE(134312), t214338, uint32_t(4)); }); });
if (({ Value t214339 = get(a2_84765, NM(1143), SITE(134313)); less(t214339, Value((num(get(a2_84765, NM(949), SITE(134314))) * 0.7)), 1); })) {
(void)({ const Value t214340 = x_84763; ({ const Value t214341[] = {add(ox_84773, Value((num(element(d_84772, 0.0)) * num(k_84769)))), Value(({ Value t214342 = get(v_84764, NM(33), SITE(134315)); (num(t214342) - (num(add(element(d_84772, 2.0), Value(0.02))) * num(k_84769))); })), Value((({ Value t214343 = element(d_84772, 1.0); (num(t214343) - num(element(d_84772, 0.0))); }) * num(k_84769))), Value((num(element(d_84772, 2.0)) * num(k_84769)))}; invoke(t214340, NM(227), SITE(134316), t214341, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t214344 = x_84763; ({ const Value t214345[] = {add(ox_84773, Value((num(element(d_84772, 0.0)) * num(k_84769)))), Value(({ Value t214346 = get(v_84764, NM(33), SITE(134317)); (num(t214346) - (num(element(d_84772, 3.0)) * num(k_84769))); })), Value((({ Value t214347 = element(d_84772, 1.0); (num(t214347) - num(element(d_84772, 0.0))); }) * num(k_84769))), Value((({ Value t214349 = element(d_84772, 3.0); (num(t214349) - num((({ Value t214348 = get(a2_84765, NM(1143), SITE(134318)); less(t214348, Value((num(get(a2_84765, NM(949), SITE(134319))) * 0.75)), 1); }) ? Value(0.0) : element(d_84772, 2.0)))); }) * num(k_84769)))}; invoke(t214344, NM(227), SITE(134320), t214345, uint32_t(4)); }); });
}
(void)({ const Value t214350 = x_84763; invoke(t214350, NM(254), SITE(134321), nullptr, uint32_t(0)); });
}
}
(void)f4166(x_84763, X_84768, get(v_84764, NM(33), SITE(134322)), k_84769, a2_84765);
(void)({ const Value t214351 = x_84763; invoke(t214351, NM(61), SITE(134323), nullptr, uint32_t(0)); });
return undefined;
}
// function 132594
Value w14818(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_85929 = c[0]; 
return ({ const Value t217963 = get(v_85929, NM(184), SITE(137840)); !truthy(t217963) ? t217963 : Value((({ Value t217962 = get(self, NM(93), SITE(137841)); (num(t217962) - num(get(v_85929, NM(127), SITE(137842)))); }) < 1.6)); });
}
// seated 132853
Value w14841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86020 = c[0]; 
return ({ const Value t218391 = get(self, NM(512), SITE(138220)); const Value t218392 = get(c2_86020, NM(877), SITE(138221)); Value t218390 = element(t218391, t218392); if (!truthy(t218390)) { t218390 = made(SHAPE(2075), {Value(({ double t218395 = (less(({ const Value t218393 = self; invoke(t218393, NM(1274), SITE(138222), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t218395 * (0.15 + (0.7 * num(({ const Value t218394 = self; invoke(t218394, NM(1274), SITE(138223), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t218396 = self; invoke(t218396, NM(1274), SITE(138224), nullptr, uint32_t(0)); })))))}); put(t218391, t218392, t218390); } t218390; });
}
// function 133314
Value w14970(const Call& c) { Globals& G = *now_; (void)c;     Value e_86277 = c[0]; 
return Value((({ Value t219584 = ({ Value t219581 = ({ const Value t219578 = e_86277; ({ const Value t219579[] = {TX(13503)}; invoke(t219578, NM(6), SITE(139167), t219579, uint32_t(1)); }); }); add(t219581, ({ const Value t219580[] = {e_86277, TX(13504)}; call(G.at9_3975, undefined, t219580, uint32_t(2)); })); }); (num(t219584) * num(({ Value t219583 = ({ Value t219582 = get(e_86277, NM(223), SITE(139168)); add(t219582, get(e_86277, NM(3415), SITE(139169))); }); add(t219583, Value((0.2 * num(get(e_86277, NM(292), SITE(139170)))))); }))); }) * 0.7));
}
// function 133410
Value w15059(const Call& c) { Globals& G = *now_; (void)c;     Value e_86366 = c[0]; 
return Value((({ double t220247 = ({ Value t220244 = (equal(get(e_86366, NM(62), SITE(139461)), TX(57)) ? ({ const Value t220240[] = {e_86366, TX(1895), TX(7215), TX(13509), TX(13543), TX(13510), TX(13544)}; call(G.at9_3975, undefined, t220240, uint32_t(7)); }) : Value((0.5 * num(({ const Value t220241[] = {e_86366, TX(13517), TX(13519), TX(1760)}; call(G.at9_3975, undefined, t220241, uint32_t(4)); }))))); (num(t220244) * num(add(({ const Value t220242 = e_86366; ({ const Value t220243[] = {Value(1300.0)}; invoke(t220242, NM(173), SITE(139462), t220243, uint32_t(1)); }); }), Value(0.3)))); }); (t220247 * num(({ Value t220246 = ({ Value t220245 = get(e_86366, NM(3414), SITE(139463)); add(t220245, get(e_86366, NM(3415), SITE(139464))); }); add(t220246, Value((0.3 * num(get(e_86366, NM(223), SITE(139465)))))); }))); }) * 0.7));
}
// function 133447
Value w15095(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86401 = c.fn->held_()[0]; const Value b_86402 = c.fn->held_()[1]; const Value t_86403 = c.fn->held_()[2];  Value e_86404 = c[0]; 
return Value(({ double t220466 = ({ Value t220464 = ({ const Value t220462[] = {e_86404, a2_86401, b_86402, Value(0.4)}; call(G.hours_3976, undefined, t220462, uint32_t(4)); }); (num(t220464) * num(({ const Value t220463[] = {get(e_86404, NM(70), SITE(139581)), t_86403, add(t_86403, Value(5.0))}; call(G.up3_3973, undefined, t220463, uint32_t(3)); }))); }); (t220466 * (1.0 - num(({ const Value t220465[] = {Value((num(get(e_86404, NM(69), SITE(139582))) * 4.0))}; call(G.lim3_3972, undefined, t220465, uint32_t(1)); })))); }));
}
// function 133568
Value w15157(const Call& c) { (void)c;     Value e_86472 = c[0]; 
return Value(({ double t220762 = ({ double t220761 = ({ double t220758 = ({ bool t220755 = less(get(e_86472, NM(155), SITE(139719)), Value(1200.0), 1); (double(t220755) * num(get(e_86472, NM(816), SITE(139720)))); }); (t220758 * num(({ const Value t220756 = e_86472; ({ const Value t220757[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t220756, NM(368), SITE(139721), t220757, uint32_t(3)); }); }))); }); (t220761 * num(({ const Value t220759 = e_86472; ({ const Value t220760[] = {Value(5.0), Value(25.0)}; invoke(t220759, NM(350), SITE(139722), t220760, uint32_t(2)); }); }))); }); (t220762 * (less(get(e_86472, NM(70), SITE(139723)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 133631
Value w15215(const Call& c) { (void)c;     Value e_86530 = c[0]; 
return Value(({ double t221127 = ({ double t221125 = (0.4 * num(({ const Value t221121 = e_86530; ({ const Value t221122[] = {TX(168), TX(97), TX(13171)}; invoke(t221121, NM(6), SITE(139932), t221122, uint32_t(3)); }); }))); (t221125 + (0.7 * num(({ const Value t221123 = e_86530; ({ const Value t221124[] = {Value(1500.0)}; invoke(t221123, NM(173), SITE(139933), t221124, uint32_t(1)); }); })))); }); (t221127 * ({ double t221126 = (0.4 + (0.8 * num(get(e_86530, NM(3415), SITE(139934))))); (t221126 + (0.9 * num(get(e_86530, NM(292), SITE(139935))))); })); }));
}
// scan 133861
Value w15289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86647 = c[0]; 
Value w_86648 = get(o_86647, NM(90), SITE(140422)); Value L2_86649 = Value(array());
if (truthy(({ Value t221844; t221844 = ({ const Value t221845 = w_86648; if (t221845.none()) goto L221843; get(t221845, NM(83), SITE(140423)); }); L221843: t221844; }))) {
for (Walk t221846(({ const Value t221847 = w_86648; ({ const Value t221848[] = {Value((num(get(self, NM(1680), SITE(140424))) - 6500.0)), add(get(self, NM(1680), SITE(140425)), Value(6500.0)), TX(159)}; invoke(t221847, NM(83), SITE(140426), t221848, uint32_t(3)); }); })); t221846.next();) { Value i_86650 = t221846.now();
(void)({ const Value t221849 = L2_86649; ({ const Value t221850[] = {i_86650}; invoke(t221849, NM(5), SITE(140427), t221850, uint32_t(1)); }); });
}
}
(void)({ const Value t221851 = L2_86649; set(self, NM(429), t221851, SITE(140428)); t221851; });
(void)({ const Value t221854 = ({ const Value t221852 = L2_86649; ({ const Value t221853[] = {Value(function(w15290, "", 1, {self}, 2))}; invoke(t221852, NM(4), SITE(140429), t221853, uint32_t(1)); }); }); set(self, NM(1386), t221854, SITE(140430)); t221854; });
if (truthy(({ Value t221856; t221856 = ({ const Value t221857 = w_86648; if (t221857.none()) goto L221855; get(t221857, NM(83), SITE(140431)); }); L221855: t221856; }))) {
{
Value T4_86652 = element(({ const Value t221858 = w_86648; ({ const Value t221859[] = {Value((num(get(self, NM(1680), SITE(140432))) - 1500.0)), add(get(self, NM(1680), SITE(140433)), Value(1500.0)), TX(97)}; invoke(t221858, NM(83), SITE(140434), t221859, uint32_t(3)); }); }), 0.0);
if (truthy(T4_86652)) {
(void)({ const Value t221860 = get(self, NM(1386), SITE(140435)); ({ const Value t221861[] = {made(SHAPE(2085), {({ const Value t221862[] = {get(self, NM(1680), SITE(140436)), get(T4_86652, NM(81), SITE(140437)), ({ const Value t221863 = get(T4_86652, NM(82), SITE(140438)); !t221863.none() ? t221863 : get(T4_86652, NM(81), SITE(140439)); })}; call(G.lim4_3994, undefined, t221862, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_86652, NM(81), SITE(140440))))) & i32(65535.0))), TX(168), get(T4_86652, NM(18), SITE(140441))})}; invoke(t221860, NM(5), SITE(140442), t221861, uint32_t(1)); }); });
}
(void)({ const Value t221866 = ({ const Value t221864 = w_86648; ({ const Value t221865[] = {Value((num(get(self, NM(1680), SITE(140443))) - 260.0)), add(get(self, NM(1680), SITE(140444)), Value(260.0)), TX(41)}; invoke(t221864, NM(83), SITE(140445), t221865, uint32_t(3)); }); }); set(self, NM(426), t221866, SITE(140446)); t221866; });
}
}
return undefined;
}
// noise 134511
Value w15374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223047 = c[0]; if (t223047.undef()) t223047 = Value(object()); const Value t223048 = t223047; needObject(t223048); Value what_86981 = get(t223048, NM(140), SITE(141578)); Value t223049 = get(t223048, NM(1300), SITE(141579)); if (t223049.undef()) t223049 = Value(40.0); Value dist_86982 = t223049; Value t223050 = get(t223048, NM(707), SITE(141580)); if (t223050.undef()) t223050 = Value(0.0); Value pan3_86983 = t223050; Value t223051 = get(t223048, NM(395), SITE(141581)); if (t223051.undef()) t223051 = Value(1.0); Value level2_86984 = t223051; 
if (truthy(({ const Value t223055 = ({ const bool t223054 = (!truthy(get(self, NM(1765), SITE(141582))) || !truthy(what_86981)); t223054 ? Value(t223054) : ({ const Value t223052 = G.NOT_MINE_4020; ({ const Value t223053[] = {what_86981}; invoke(t223052, NM(10), SITE(141583), t223053, uint32_t(1)); }); }); }); truthy(t223055) ? t223055 : get(self, NM(885), SITE(141584)); }))) {
return Value(false);
}
if (equal(what_86981, TX(6438))) {
{
(void)({ const Value t223058 = ({ const Value t223056[] = {Value(({ const double t223057 = num(level2_86984); truthy(t223057) ? t223057 : 0.0; }))}; call(G.lim5_4007, undefined, t223056, uint32_t(1)); }); set(self, NM(69), t223058, SITE(141585)); t223058; });
(void)({ const Value t223059 = get(self, NM(93), SITE(141586)); set(self, NM(2729), t223059, SITE(141587)); t223059; });
return Value(true);
}
}
if (truthy(({ const bool t223060 = equal(what_86981, TX(1616)); !t223060 ? Value(t223060) : get(self, NM(1662), SITE(141588)); }))) {
{
(void)({ const Value t223061 = get(self, NM(3463), SITE(141589)); ({ const Value t223062[] = {Value((Jmax(80.0, num(dist_86982)) / G.SOUND_4010))}; invoke(t223061, NM(1170), SITE(141590), t223062, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_86981, TX(1616))) {
{
double d_86990 = Jmax(80.0, num(dist_86982)); Value k2_86991 = ((d_86990 < 900.0) ? TX(13593) : ((d_86990 < 2600.0) ? ({ Value t223064 = listed({TX(13594), TX(13595)}); element(t223064, double(i32((num(({ const Value t223063 = self; invoke(t223063, NM(1274), SITE(141591), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t223066 = listed({TX(13595), TX(13596)}); element(t223066, double(i32((num(({ const Value t223065 = self; invoke(t223065, NM(1274), SITE(141592), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_86990 > 16000.0) || ({ Value t223068 = get(self, NM(93), SITE(141593)); less(t223068, ({ const Value t223067 = get(get(self, NM(433), SITE(141594)), NM(1170), SITE(141595)); !t223067.none() ? t223067 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t223070 = get(self, NM(433), SITE(141597)); ({ const Value t223069 = add(get(self, NM(93), SITE(141596)), Value(3.0)); set(t223070, NM(1170), t223069, SITE(141598)); t223069; }); });
(void)({ const Value t223071 = get(self, NM(3463), SITE(141599)); ({ const Value t223072[] = {Value((d_86990 / G.SOUND_4010))}; invoke(t223071, NM(1170), SITE(141600), t223072, uint32_t(1)); }); });
(void)({ const Value t223073 = self; ({ const Value t223074[] = {k2_86991, Value((d_86990 / G.SOUND_4010)), Value((1.0 - (13.0 * std::log10((d_86990 / 300.0))))), made(SHAPE(2123), {Value((num(pan3_86983) * 0.5)), ({ const Value t223075[] = {Value((d_86990 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4007, undefined, t223075, uint32_t(3)); }), Value(2.0)})}; invoke(t223073, NM(3372), SITE(141601), t223074, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_86985 = element(G.SAYS_4017, what_86981);
if ((!truthy(q2_86985) || ({ Value t223077 = get(self, NM(93), SITE(141602)); less(t223077, ({ const Value t223076 = element(get(self, NM(433), SITE(141603)), what_86981); !t223076.none() ? t223076 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by2_86986 = ({ const Value t223078[] = {Value((1.15 - Jpow((num(get(self, NM(1739), SITE(141604))) / 95.0), 1.4)))}; call(G.lim5_4007, undefined, t223078, uint32_t(1)); });
if (less(by2_86986, Value(0.08), 0)) {
return Value(false);
}
Value all6_86987 = ({ const Value t223079 = element(q2_86985, 0.0); ({ const Value t223080[] = {Value(function(w15375, "", 1, {self}, 2))}; invoke(t223079, NM(447), SITE(141605), t223080, uint32_t(1)); }); }); Value L2_86988 = ({ const Value t223081 = all6_86987; ({ const Value t223082[] = {Value(function(w15376, "", 1, {all6_86987, what_86981, self}, 2))}; invoke(t223081, NM(4), SITE(141606), t223082, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86988, SITE(141607)))) {
return Value(false);
}
Value k_86989 = element(L2_86988, double(i32(({ Value t223084 = ({ const Value t223083 = self; invoke(t223083, NM(1274), SITE(141608), nullptr, uint32_t(0)); }); (num(t223084) * num(lengthOf(L2_86988, SITE(141609)))); })) | i32(0.0)));
(void)({ const Value t223087 = k_86989; put(({ const Value t223086 = self; Value t223085 = get(t223086, NM(1784), SITE(141610)); if (!truthy(t223085)) { t223085 = Value(object()); set(t223086, NM(1784), t223085, SITE(141611)); } t223085; }), what_86981, t223087); t223087; });
(void)({ Value t223092 = get(self, NM(433), SITE(141614)); ({ const Value t223091 = ({ Value t223090 = get(self, NM(93), SITE(141612)); add(t223090, Value(({ Value t223089 = element(q2_86985, 2.0); (num(t223089) * (0.8 + (0.6 * num(({ const Value t223088 = self; invoke(t223088, NM(1274), SITE(141613), nullptr, uint32_t(0)); }))))); }))); }); put(t223092, what_86981, t223091); t223091; }); });
(void)({ const Value t223093 = self; ({ const Value t223094[] = {k_86989, Value((0.05 + (0.2 * num(({ const Value t223095 = self; invoke(t223095, NM(1274), SITE(141615), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_86985, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_86982)) / 10.0)))) + (20.0 * std::log10(num(by2_86986))))), made(SHAPE(2124), {pan3_86983, dist_86982, Value((equal(what_86981, TX(6441)) ? 1.0 : 0.0)), Value(({ Value t223098 = ({ const Value t223096 = element(q2_86985, 3.0); truthy(t223096) ? t223096 : Value(1.0); }); (num(t223098) * (0.96 + (0.08 * num(({ const Value t223097 = self; invoke(t223097, NM(1274), SITE(141616), nullptr, uint32_t(0)); }))))); }))})}; invoke(t223093, NM(3372), SITE(141617), t223094, uint32_t(4)); }); });
return Value(true);
}
// start 134870
Value w15411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87125 = c[0]; 
bool own8_87126 = equal(get(p_87125, NM(1960), SITE(142073)), TX(190));

if (((!own8_87126 && less(get(p_87125, NM(3359), SITE(142074)), Value(2.0), 0)) && ({ Value t223579 = lengthOf(({ const Value t223577 = get(self, NM(1323), SITE(142075)); ({ const Value t223578[] = {Value(function(w15413, "", 1, {p_87125}, 2))}; invoke(t223577, NM(4), SITE(142076), t223578, uint32_t(1)); }); }), SITE(142077)); less(t223579, Value((truthy(f15412(p_87125)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_87128 = made(SHAPE(2135), {get(p_87125, NM(107), SITE(142078)), p_87125, get(self, NM(93), SITE(142079)), ({ Value t223582 = get(self, NM(93), SITE(142080)); add(t223582, Value(({ Value t223581 = get(({ Value t223580 = get(self, NM(3327), SITE(142081)); element(t223580, get(p_87125, NM(107), SITE(142082))); }), NM(81), SITE(142083)); (num(t223581) / num(get(p_87125, NM(1552), SITE(142084)))); }))); })});
(void)({ const Value t223583 = get(self, NM(1323), SITE(142085)); ({ const Value t223584[] = {v_87128}; invoke(t223583, NM(5), SITE(142086), t223584, uint32_t(1)); }); });
(void)({ Value t223586; t223586 = ({ const Value t223587 = self; const Value t223588 = get(t223587, NM(1802), SITE(142087)); if (t223588.none()) goto L223585; ({ const Value t223589[] = {made(SHAPE(2136), {get(self, NM(93), SITE(142088)), get(p_87125, NM(107), SITE(142089)), get(p_87125, NM(871), SITE(142090)), get(p_87125, NM(1960), SITE(142091)), get(p_87125, NM(305), SITE(142092)), get(self, NM(1739), SITE(142093)), get(self, NM(173), SITE(142094)), Value(!!truthy(get(p_87125, NM(6), SITE(142095))))})}; call(t223588, t223587, t223589, uint32_t(1)); }); }); L223585: t223586; });
(void)({ const Value t223590 = self; ({ const Value t223591[] = {v_87128}; invoke(t223590, NM(1982), SITE(142096), t223591, uint32_t(1)); }); });
return v_87128;
}
// function 135854
Value w15536(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value now3_87601 = c.fn->held_()[0]; const Value told4_87602 = c.fn->held_()[1];  Value k2_87606 = c[0]; 
return ({ const Value t225060 = ({ const Value t225059 = ({ Value t225057 = get(get(self, NM(141), SITE(143474)), NM(98), SITE(143475)); element(t225057, add(TX(13618), k2_87606)); }); !truthy(t225059) ? t225059 : ({ Value t225058 = get(get(self, NM(141), SITE(143476)), NM(401), SITE(143477)); element(t225058, add(TX(13618), k2_87606)); }); }); !truthy(t225060) ? t225060 : Value(!((num(now3_87601) - num(element(told4_87602, k2_87606))) < 600000.0)); });
}
// function 135866
Value w15542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_87616 = c[0]; 
return ({ const Value t225091 = self; ({ const Value t225092[] = {k_87616}; invoke(t225091, NM(10), SITE(143505), t225092, uint32_t(1)); }); });
}
// white2 137183
Value f15636(Value q2_88204, Value cover3_88184, Value snow2_88185) { Globals& G = *now_; 
return (less(cover3_88184, Value(0.01), 1) ? ({ const Value t226894[] = {q2_88204, snow2_88185, Value((0.9 * num(cover3_88184)))}; call(G.mixc_1313, undefined, t226894, uint32_t(3)); }) : q2_88204);
}
// function 137864
Value w15687(const Call& c) { (void)c;     Value i_88515 = c[0]; 
return ({ const Value t227680 = listed({TX(42), TX(41), TX(43), TX(160)}); ({ const Value t227681[] = {get(i_88515, NM(9), SITE(145834))}; invoke(t227680, NM(241), SITE(145835), t227681, uint32_t(1)); }); });
}
// load 138032
Value w15707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t227840 = ({ const Value t227839 = get(self, NM(2236), SITE(146059)); !truthy(t227839) ? t227839 : Value(!truthy(get(self, NM(1441), SITE(146060)))); }); !truthy(t227840) ? t227840 : Value(!truthy(get(self, NM(2509), SITE(146061)))); }))) {
(void)({ const Value t227845 = ({ const Value t227843 = ({ const Value t227841 = global(NM(1742), SITE(146062)); ({ const Value t227842[] = {G.ride_exports_3523}; invoke(t227841, NM(1743), SITE(146063), t227842, uint32_t(1)); }); }); ({ const Value t227844[] = {Value(function(w15708, "", 1, {self}, 2)), Value(function(w15709, "", 1, {self}, 2))}; invoke(t227843, NM(1224), SITE(146064), t227844, uint32_t(2)); }); }); set(self, NM(2509), t227845, SITE(146065)); t227845; });
}
return undefined;
}
// frame 138358
Value w15740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_88684 = get(self, NM(81), SITE(146744));
if ((({ Value t228361 = get(self, NM(2227), SITE(146745)); equal(t228361, get(q2_88684, NM(32), SITE(146746))); }) && ({ Value t228362 = get(self, NM(3130), SITE(146747)); equal(t228362, get(q2_88684, NM(155), SITE(146748))); }))) {
return get(self, NM(3287), SITE(146749));
}
(void)({ const Value t228363 = get(q2_88684, NM(32), SITE(146750)); set(self, NM(2227), t228363, SITE(146751)); t228363; });
(void)({ const Value t228364 = get(q2_88684, NM(155), SITE(146752)); set(self, NM(3130), t228364, SITE(146753)); t228364; });
Value r_88685 = ({ const Value t228365 = get(q2_88684, NM(290), SITE(146754)); invoke(t228365, NM(36), SITE(146755), nullptr, uint32_t(0)); }); bool full_88686 = ({ Value t228366 = get(r_88685, NM(51), SITE(146756)); less(t228366, Value((num(global(NM(34), SITE(146757))) - 2.0)), 3); }); bool wide3_88687 = (full_88686 && less(global(NM(35), SITE(146758)), Value(520.0), 2)); Value car3_88689 = f15741(TX(13303));
Value hands_88690 = ({ const Value t228372 = ({ const Value t228367 = get(get(global(NM(30), SITE(146759)), NM(31), SITE(146760)), NM(43), SITE(146761)); ({ const Value t228368[] = {TX(4360)}; invoke(t228367, NM(2207), SITE(146762), t228368, uint32_t(1)); }); }); truthy(t228372) ? t228372 : ({ const bool t228371 = !wide3_88687; !t228371 ? Value(t228371) : ({ const Value t228369 = get(get(global(NM(30), SITE(146763)), NM(31), SITE(146764)), NM(43), SITE(146765)); ({ const Value t228370[] = {TX(1569)}; invoke(t228369, NM(2207), SITE(146766), t228370, uint32_t(1)); }); }); }); });
return ({ const Value t228380 = made(SHAPE(2208), {Value(wide3_88687), hands_88690, Value((wide3_88687 ? ({ double t228374 = ({ Value t228373 = global(NM(35), SITE(146767)); (num(t228373) - num(get(f15741(TX(13302)), NM(1756), SITE(146768)))); }); (t228374 + (truthy(hands_88690) ? 38.0 : 94.0)); }) : 0.0)), Value((wide3_88687 ? ({ double t228376 = (num(({ const Value t228375 = get(f15741(TX(13746)), NM(38), SITE(146769)); truthy(t228375) ? t228375 : get(f15741(TX(13747)), NM(38), SITE(146770)); })) - 14.0); (t228376 / num(global(NM(35), SITE(146771)))); }) : 0.0)), (wide3_88687 ? add(get(f15741(TX(13302)), NM(37), SITE(146772)), Value(2.0)) : Value((full_88686 ? 14.0 : 8.0))), Value((wide3_88687 ? (({ Value t228377 = global(NM(34), SITE(146773)); (num(t228377) - num(get(f15741(TX(13302)), NM(264), SITE(146774)))); }) + 2.0) : (full_88686 ? 14.0 : 8.0))), (wide3_88687 ? f15741(TX(13747)) : null), Value((truthy(({ const bool t228379 = full_88686; !t228379 ? Value(t228379) : car3_88689; })) ? ({ Value t228378 = get(car3_88689, NM(1756), SITE(146775)); (num(t228378) - num(get(r_88685, NM(38), SITE(146776)))); }) : 0.0))}); set(self, NM(3287), t228380, SITE(146777)); t228380; });
}
// wedge2 138473
Value w15758(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value x_88694 = c.fn->held_()[0];  Value X_88775 = c[0]; Value y2_88776 = c[1]; 
return f15755((truthy(get(self, NM(1165), SITE(147142))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_88775, y2_88776, x_88694);
}
// function 138663
Value w15785(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_88825 = c[0]; 
return ({ const Value t228809 = self; ({ const Value t228810[] = {c2_88825}; invoke(t228809, NM(18), SITE(147276), t228810, uint32_t(1)); }); });
}
// ours2 139637
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value i_88977 = c[0]; Value lent2_88978 = c[1]; 
return ({ const Value t229191 = ({ const bool t229189 = !truthy(lent2_88978); !t229189 ? Value(t229189) : ({ const Value t229188[] = {i_88977}; call(G.given_4150, undefined, t229188, uint32_t(1)); }); }); truthy(t229191) ? t229191 : ({ const Value t229190[] = {i_88977}; call(G.carName_4149, undefined, t229190, uint32_t(1)); }); });
}
// kindsFor 139648
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value i_88986 = c[0]; 
return ({ const Value t229211 = ({ Value t229210 = made(SHAPE(2221), {listed({TX(2784)}), listed({TX(2784), TX(2797)}), listed({TX(2291), TX(2801)})}); element(t229210, get(element(G.CARS3_4143, i_88986), NM(9), SITE(147604))); }); truthy(t229211) ? t229211 : listed({TX(2784), TX(2797), TX(2291), TX(2801)}); });
}
// ready5 139875
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89073 = c[0]; Value car3_89074 = c[1]; 
return Value((((((({ Value t229363 = get(car3_89074, NM(892), SITE(147732)); less(t229363, ({ const Value t229362[] = {s2_89073}; call(G.stamp2_4225, undefined, t229362, uint32_t(1)); }), 2); }) && !truthy(get(car3_89074, NM(1804), SITE(147733)))) && less(get(car3_89074, NM(1780), SITE(147734)), Value(0.0), 1)) && less(get(car3_89074, NM(1800), SITE(147735)), Value(0.0), 1)) && less(get(car3_89074, NM(1808), SITE(147736)), Value(0.0), 1)) && less(get(car3_89074, NM(31), SITE(147737)), Value(25.0), 1)));
}
// ok 140390
Value w16001(const Call& c) { (void)c;     Value s2_89215 = c[0]; 
return ({ const Value t229638 = get(s2_89215, NM(1363), SITE(147933)); ({ const Value t229639[] = {Value(function(w16002, "", 1, {s2_89215}, 2))}; invoke(t229638, NM(8), SITE(147934), t229639, uint32_t(1)); }); });
}
// ok 140402
Value w16035(const Call& c) { (void)c;      
return Value(true);
}
// function 141012
Value w16106(const Call& c) { (void)c;   const Value c2_89442 = c.fn->held_()[0];  Value g_89446 = c[0]; 
return Value(({ Value t230654 = get(g_89446, NM(898), SITE(148673)); !equal(t230654, get(c2_89442, NM(1), SITE(148674))); }));
}
// level 141279
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89511 = c[0]; Value v_89512 = c[1]; 
(void)({ const Value t230816[] = {s2_89511}; call(G.free2_4290, undefined, t230816, uint32_t(1)); });
(void)({ const Value t230818 = ({ const Value t230817[] = {Value(num(v_89512)), Value(0.0), Value(4.0)}; call(G.clamp28_4128, undefined, t230817, uint32_t(3)); }); set(s2_89511, NM(395), t230818, SITE(148829)); t230818; });
return undefined;
}
// finalPrice 141286
Value w16136(const Call& c) { Globals& G = *now_; (void)c;     Value i_89520 = c[0]; Value t230827 = c[1]; if (t230827.undef()) t230827 = TX(2701); Value who4_89521 = t230827; 
return ({ const Value t230828[] = {({ Value t230833 = ({ const Value t230829[] = {Value((num(({ Value t230831; t230831 = ({ const Value t230832 = element(G.CARS3_4143, i_89520); if (t230832.none()) goto L230830; get(t230832, NM(204), SITE(148838)); }); L230830: t230831; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp28_4128, undefined, t230829, uint32_t(3)); }); add(t230833, Value((equal(who4_89521, TX(2701)) ? 0.0 : (3.0 * num(get(element(G.HANDS_4167, who4_89521), NM(1552), SITE(148839))))))); })}; call(G.round52_4133, undefined, t230828, uint32_t(1)); });
}
// function 141345
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value i_89542 = c[0]; 
return element(G.T3_4148, i_89542);
}
// cond 142299
Value w16183(const Call& c) { (void)c;     Value v_89616 = c[0]; 
return (less(v_89616, Value(0.0), 2) ? TX(4527) : (less(v_89616, Value(15.0), 0) ? TX(14107) : (less(v_89616, Value(38.0), 0) ? TX(14108) : (less(v_89616, Value(60.0), 0) ? TX(14109) : (less(v_89616, Value(82.0), 0) ? TX(2606) : TX(4525))))));
}
// function 142467
Value w16291(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89829 = c.fn->held_()[0];  Value k_89832 = c[0]; 
return ({ const Value t232001 = ({ const Value t231998[] = {k_89832}; call(G.forNew_4215, undefined, t231998, uint32_t(1)); }); !truthy(t232001) ? t232001 : Value(({ Value t232000 = get(element(G.CARS3_4143, k_89832), NM(1838), SITE(150063)); less(t232000, ({ const Value t231999[] = {s2_89829}; call(G.tier_4272, undefined, t231999, uint32_t(1)); }), 2); })); });
}
// won 142761
Value w16368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_90013 = c[0]; 
Value run9_90014 = get(self, NM(304), SITE(150830));
return (truthy(({ Value t232561; t232561 = ({ const Value t232562 = run9_90014; if (t232562.none()) goto L232560; get(t232562, NM(1968), SITE(150838)); }); L232560: t232561; })) ? ({ const Value t232559[] = {made(SHAPE(675), {get(res_90013, NM(1438), SITE(150831)), get(res_90013, NM(1919), SITE(150832)), get(run9_90014, NM(1921), SITE(150833))}), get(run9_90014, NM(1968), SITE(150834)), made(SHAPE(720), {get(run9_90014, NM(1920), SITE(150835)), get(run9_90014, NM(894), SITE(150836)), get(run9_90014, NM(59), SITE(150837))})}; call(G.decide_5968, undefined, t232559, uint32_t(3)); }) : null);
}
// function 143347
Value w16398(const Call& c) { (void)c;     Value p2_90056 = c[0]; 
(void)({ const Value t232695 = p2_90056; ({ const Value t232696[] = {Value((-0.37)), Value((-0.28)), Value(function(w16399, "", 1, {}, 2))}; invoke(t232695, NM(404), SITE(150979), t232696, uint32_t(3)); }); });
(void)({ const Value t232697 = p2_90056; ({ const Value t232698[] = {Value(0.0), Value(0.0), Value(0.012), TX(2452)}; invoke(t232697, NM(80), SITE(150980), t232698, uint32_t(4)); }); });
return undefined;
}
// constructor 143743
Value w16462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t233233[] = {null}; superCall(self, c.fn, t233233, uint32_t(1), fresh); });
(void)({ const double t233234 = 1.0; set(get(self, NM(1621), SITE(151485)), NM(2408), Value(t233234), SITE(151486)); t233234; });
return self;
}
// HIGH 144042
Value w16516(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4430);
}
// extras 144052
Value w16526(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6048;
}
// function 144836
Value w16611(const Call& c) { (void)c;     Value c2_90568 = c[0]; 
return ({ const Value t234010 = c2_90568; ({ const Value t234011[] = {TX(3657), Value(function(w16612, "", 1, {c2_90568}, 2))}; invoke(t234010, NM(2073), SITE(152060), t234011, uint32_t(2)); }); });
}
// function 144844
Value w16618(const Call& c) { (void)c;   const Value c2_90574 = c.fn->held_()[0];  Value p_90576 = c[0]; 
(void)({ const Value t234025 = p_90576; ({ const Value t234026[] = {Value(0.02), Value(0.0), Value(function(w16619, "", 1, {}, 2))}; invoke(t234025, NM(404), SITE(152086), t234026, uint32_t(3)); }); });
{ double n3_90578 = 0.0;
for (; (n3_90578 < 3.0); (n3_90578 = (n3_90578 + 1.0))) {
{
Value f3_90579 = ({ Value t234028 = get(c2_90574, NM(93), SITE(152087)); f45(t234028, 0.3, n3_90578, Value(3.0), undefined); });
(void)({ const Value t234029 = p_90576; ({ const Value t234030[] = {Value((0.02 + (0.02 * std::sin(({ double t234031 = (num(get(c2_90574, NM(93), SITE(152088))) * 1.6); (t234031 + (n3_90578 * 2.0)); }))))), Value((0.11 + (num(f3_90579) * 0.3))), Value((0.025 + (num(f3_90579) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_90579) * M_PI))))}; invoke(t234029, NM(280), SITE(152089), t234030, uint32_t(5)); }); });
}
} }
return undefined;
}
// css10 145311
Value w16755(const Call& c) { (void)c;     Value c2_90816 = c[0]; Value t234608 = c[1]; if (t234608.undef()) t234608 = Value(1.0); Value a2_90817 = t234608; 
return glue({TX(73), element(c2_90816, 0.0), TX(25), element(c2_90816, 1.0), TX(25), element(c2_90816, 2.0), TX(25), a2_90817, TX(74)});
}
// chest2 145967
Value w16815(const Call& c) { (void)c;     Value p_90979 = c[0]; 
(void)({ const Value t235066 = p_90979; ({ const Value t235067[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t235066, NM(281), SITE(152906), t235067, uint32_t(3)); }); });
for (Walk t235068(listed({Value(0.08), Value(0.6)})); t235068.next();) { Value a2_90980 = t235068.now();
(void)({ const Value t235069 = p_90979; ({ const Value t235070[] = {a2_90980, Value(0.05), Value(0.05), TX(197)}; invoke(t235069, NM(80), SITE(152907), t235070, uint32_t(4)); }); });
}
(void)({ const Value t235071 = p_90979; ({ const Value t235072[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t235073 = p_90979; ({ const Value t235074[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(14806)}), listed({Value(1.0), TX(14807)})}; invoke(t235073, NM(192), SITE(152908), t235074, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t235071, NM(97), SITE(152909), t235072, uint32_t(7)); }); });
(void)({ const Value t235075 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t235076[] = {Value(function(w16816, "", 3, {p_90979}, 2)), Value(0.12)}; invoke(t235075, NM(473), SITE(152910), t235076, uint32_t(2)); }); });
(void)({ const Value t235077 = p_90979; ({ const Value t235078[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(3832)}; invoke(t235077, NM(97), SITE(152911), t235078, uint32_t(5)); }); });
return undefined;
}
// function 146773
Value w16919(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91245 = c.fn->held_()[0];  Value c2_91247 = c[0]; 
return (truthy(get(get(c2_91247, NM(601), SITE(153491)), NM(892), SITE(153492))) ? ({ const Value t235893 = get(G.STORIES2_4556, NM(3594), SITE(153490)); const Value t235894 = element(t235893, Value(1.0)); ({ const Value t235895[] = {c2_91247}; call(t235894, t235893, t235895, uint32_t(1)); }); }) : ({ const Value t235896[] = {c2_91247}; call(f3_91245, undefined, t235896, uint32_t(1)); }));
}
// function 146782
Value w16927(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 146799
Value w16938(const Call& c) { (void)c;      
return undefined;
}
// function 147310
Value w17004(const Call& c) { (void)c;     Value a3_91487 = c[0]; Value b_91488 = c[1]; 
return (({ Value t236589 = element(b_91488, 0.0); less(t236589, element(a3_91487, 0.0), 1); }) ? b_91488 : a3_91487);
}
// at 148835
Value w17105(const Call& c) { Globals& G = *now_; (void)c;   const double hole3_91731 = num(c.fn->held_()[0]); const Value a2_91730 = c.fn->held_()[1];  Value t_91736 = c[0]; 
Value pose3_91737 = (less(t_91736, Value(4.0), 0) ? ({ const Value t236958[] = {Value((num(t_91736) / 4.0))}; call(G.clamp40_4645, undefined, t236958, uint32_t(1)); }) : Value((less(t_91736, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t236959[] = {Value(((num(t_91736) - 7.0) / 5.0))}; call(G.clamp40_4645, undefined, t236959, uint32_t(1)); })))))); Value x_91738 = ({ const Value t236960[] = {Value(hole3_91731), a2_91730, pose3_91737}; call(G.mix27_4646, undefined, t236960, uint32_t(3)); }); bool run9_91739 = ((less(t_91736, Value(4.0), 0) && (Jmod(num(t_91736), 1.4) < 1.0)) || less(t_91736, Value(7.0), 1));
return made(SHAPE(2381), {made(SHAPE(2382), {({ const Value t236961[] = {t_91736, Value(3.4), Value(10.0)}; call(G.on9_4650, undefined, t236961, uint32_t(3)); }), ({ const Value t236962[] = {t_91736, Value(6.4), Value(7.6)}; call(G.on9_4650, undefined, t236962, uint32_t(3)); })}), listed({Value(function(w17106, "", 1, {t_91736, a2_91730, x_91738, Value(run9_91739)}, 2))})});
}
// function 149056
Value w17174(const Call& c) { (void)c;   const Value f3_91927 = c.fn->held_()[0];  Value p2_91930 = c[0]; 
return ({ const Value t237450 = p2_91930; ({ const Value t237451[] = {Value(0.0), Value(0.0), Value(function(w17175, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_91927)) * 5.0)))}; invoke(t237450, NM(404), SITE(154516), t237451, uint32_t(4)); }); });
}
// function 149118
Value w17190(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91982 = c[0]; 
const Value t237612 = c2_91982; needObject(t237612); Value P14_91983 = get(t237612, NM(601), SITE(154644)); Value x_91984 = add(get(get(get(P14_91983, NM(6), SITE(154645)), NM(600), SITE(154646)), NM(0), SITE(154647)), Value(0.5)); Value w_91985 = ({ const Value t237613[] = {TX(2707), get(P14_91983, NM(420), SITE(154648)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237613, uint32_t(3)); });
(void)({ const Value t237616 = ({ const Value t237614 = w_91985; ({ const Value t237615[] = {add(x_91984, Value(0.4)), Value(1.15), made(SHAPE(92), {TX(2805)})}; invoke(t237614, NM(886), SITE(154649), t237615, uint32_t(3)); }); }); ({ const Value t237617[] = {Value((-1.0))}; invoke(t237616, NM(613), SITE(154650), t237617, uint32_t(1)); }); });
Value t0_91986 = get(w_91985, NM(93), SITE(154651)); Value SHUT2_91987 = add(t0_91986, Value(1.9));
(void)({ const Value t237624 = ({ const Value t237622 = ({ const Value t237620 = ({ const Value t237618 = w_91985; ({ const Value t237619[] = {TX(769), Value(2.6)}; invoke(t237618, NM(890), SITE(154652), t237619, uint32_t(2)); }); }); ({ const Value t237621[] = {TX(667), Value(1.4)}; invoke(t237620, NM(890), SITE(154653), t237621, uint32_t(2)); }); }); ({ const Value t237623[] = {get(P14_91983, NM(420), SITE(154654)), Value(1.15)}; invoke(t237622, NM(886), SITE(154655), t237623, uint32_t(2)); }); }); invoke(t237624, NM(82), SITE(154656), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91985, NM(93), SITE(154657)), Value(array()), listed({listed({SHUT2_91987, TX(1131), Value(0.0), Value(0.2)})}), Value(function(w17191, "at", 1, {w_91985, SHUT2_91987, t0_91986, x_91984}, 2))});
}
// function 149184
Value w17216(const Call& c) { (void)c;     Value c2_92038 = c[0]; 
return Value(!looseEqual(get(c2_92038, NM(2033), SITE(154736)), null));
}
// choose 149365
Value w17247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92084 = c[0]; Value as_92085 = c[1]; 
if (truthy(({ const Value t237841 = ({ const Value t237838 = ({ const Value t237835 = as_92085; !truthy(t237835) ? t237835 : element(G.AS_4665, as_92085); }); !truthy(t237838) ? t237838 : ({ const Value t237836 = regex(TX(15064), ""); ({ const Value t237837[] = {id_92084}; invoke(t237836, NM(186), SITE(154847), t237837, uint32_t(1)); }); }); }); !truthy(t237841) ? t237841 : ({ const Value t237839 = self; ({ const Value t237840[] = {add(id_92084, element(G.AS_4665, as_92085))}; invoke(t237839, NM(10), SITE(154848), t237840, uint32_t(1)); }); }); }))) {
return add(id_92084, element(G.AS_4665, as_92085));
}
if (truthy(({ const Value t237846 = ({ const Value t237842 = regex(TX(15064), ""); ({ const Value t237843[] = {id_92084}; invoke(t237842, NM(186), SITE(154849), t237843, uint32_t(1)); }); }); truthy(t237846) ? t237846 : Value(!truthy(({ const Value t237844 = self; ({ const Value t237845[] = {add(id_92084, TX(15065))}; invoke(t237844, NM(10), SITE(154850), t237845, uint32_t(1)); }); }))); }))) {
return id_92084;
}
Value l_92086 = ({ const Value t237847 = listed({id_92084, add(id_92084, TX(15065))}); ({ const Value t237848[] = {Value(function(w17248, "", 1, {id_92084, self}, 2))}; invoke(t237847, NM(4), SITE(154851), t237848, uint32_t(1)); }); });
return ({ Value t237852 = get(self, NM(1276), SITE(154854)); ({ const Value t237851 = element(l_92086, double(i32(({ Value t237850 = ({ const Value t237849 = self; invoke(t237849, NM(1274), SITE(154852), nullptr, uint32_t(0)); }); (num(t237850) * num(lengthOf(l_92086, SITE(154853)))); })) | i32(0.0))); put(t237852, id_92084, t237851); t237851; }); });
}
// w 150167
Value w17341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t238927 = ({ const Value t238926 = ({ Value t238921; t238921 = ({ const Value t238922 = get(self, NM(81), SITE(155894)); if (t238922.none()) goto L238920; get(t238922, NM(32), SITE(155895)); }); L238920: t238921; }); truthy(t238926) ? t238926 : ({ Value t238924; t238924 = ({ const Value t238925 = get(self, NM(148), SITE(155896)); if (t238925.none()) goto L238923; element(t238925, 0.0); }); L238923: t238924; }); }); truthy(t238927) ? t238927 : Value(0.0); });
}
// function 150274
Value w17364(const Call& c) { (void)c;     Value q3_92419 = c[0]; 
return Value(equal(get(q3_92419, NM(1), SITE(156182)), TX(15096)));
}
// function 151458
Value w17568(const Call& c) { (void)c;   const Value id_92953 = c.fn->held_()[0];  Value l2_92955 = c[0]; 
return Value(({ Value t240697 = get(l2_92955, NM(1), SITE(157539)); equal(t240697, Value(num(id_92953))); }));
}
// cloth3 151615
Value w17597(const Call& c) { Globals& G = *now_; (void)c;     Value p_93069 = c[0]; Value u_93070 = c[1]; Value T4_93071 = c[2]; 
Value C3_93072 = TX(15238); Value xe_93073 = ({ const Value t240882[] = {Value(3.46), Value((-0.86)), u_93070}; call(G.mix31_4760, undefined, t240882, uint32_t(3)); }); double n3_93074 = 22.0; Value L2_93075 = Value(array());
if (less(u_93070, Value(0.985), 0)) {
{
double a0_93078 = (-0.8);
{ double i_93081 = 0.0;
for (; (i_93081 <= n3_93074); (i_93081 = (i_93081 + 1.0))) {
{
Value a2_93082 = ({ const Value t240884[] = {Value(a0_93078), xe_93073, Value((i_93081 / n3_93074))}; call(G.mix31_4760, undefined, t240884, uint32_t(3)); });
(void)({ const Value t240885 = L2_93075; ({ const Value t240886[] = {listed({a2_93082, ({ Value t240889 = add(({ const Value t240887[] = {({ const Value t240888[] = {a2_93082, Value((-0.72)), Value(3.36)}; call(G.clamp45_4759, undefined, t240888, uint32_t(3)); })}; call(G.topAt_4781, undefined, t240887, uint32_t(1)); }), Value(0.045)); add(t240889, Value(((i_93081 == n3_93074) ? (-0.03) : (0.012 * std::sin((num(a2_93082) * 7.0)))))); })})}; invoke(t240885, NM(5), SITE(157618), t240886, uint32_t(1)); }); });
}
} }
Value hand5_93079 = (less(u_93070, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_93070)))), Value(1.02)}) : null); Value low9_93080 = Value(array());
{ double i_93083 = n3_93074;
for (; (i_93083 >= 0.0); (i_93083 = (i_93083 - 1.0))) {
{
Value a2_93084 = ({ const Value t240891[] = {Value((a0_93078 - 0.04)), add(xe_93073, Value((0.07 * (1.0 - num(u_93070))))), Value((i_93083 / n3_93074))}; call(G.mix31_4760, undefined, t240891, uint32_t(3)); });
(void)({ const Value t240892 = low9_93080; ({ const Value t240893[] = {listed({a2_93084, Value(({ double t240894 = f17598(a2_93084, u_93070); (t240894 + ((less(u_93070, Value(0.0), 1) && (i_93083 > (n3_93074 - 3.0))) ? ((0.1 * ((i_93083 - n3_93074) + 3.0)) * num(u_93070)) : 0.0)); }))})}; invoke(t240892, NM(5), SITE(157619), t240893, uint32_t(1)); }); });
}
} }
(void)({ const Value t240895 = p_93069; ({ const Value t240896[] = {({ Arr* t240897 = array(3); spread(t240897, L2_93075); spread(t240897, low9_93080); spread(t240897, (truthy(hand5_93079) ? listed({listed({Value((-1.0)), Value(0.25)}), hand5_93079, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t240897}; }), ({ const Value t240898 = p_93069; ({ const Value t240899[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(15239)}), listed({Value(0.45), C3_93072}), listed({Value(1.0), TX(15240)})}; invoke(t240898, NM(192), SITE(157620), t240899, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t240895, NM(571), SITE(157621), t240896, uint32_t(4)); }); });
{ double i_93085 = 1.0;
for (; (i_93085 < 13.0); (i_93085 = (i_93085 + 1.0))) {
{
Value a2_93086 = ({ const Value t240901[] = {Value(a0_93078), xe_93073, Value((i_93085 / 13.0))}; call(G.mix31_4760, undefined, t240901, uint32_t(3)); }); Value y_93087 = ({ const Value t240902[] = {({ const Value t240903[] = {a2_93086, Value((-0.72)), Value(3.36)}; call(G.clamp45_4759, undefined, t240903, uint32_t(3)); })}; call(G.topAt_4781, undefined, t240902, uint32_t(1)); }); double w_93088 = (0.05 * std::sin((i_93085 * 2.7))); double e_93089 = (0.5 + (0.5 * std::sin((i_93085 * 4.1))));
(void)({ const Value t240904 = p_93069; ({ const Value t240905[] = {listed({listed({a2_93086, add(y_93087, Value(0.02))}), listed({add(a2_93086, Value(w_93088)), ({ const Value t240906[] = {y_93087, Value(0.2), Value(0.5)}; call(G.mix31_4760, undefined, t240906, uint32_t(3)); })}), listed({add(a2_93086, Value((w_93088 * 1.7))), Value((f17598(a2_93086, u_93070) + 0.02))})}), glue({TX(15241), Value((0.16 + (0.16 * e_93089))), TX(74)}), Value((0.018 + (0.014 * e_93089)))}; invoke(t240904, NM(156), SITE(157622), t240905, uint32_t(3)); }); });
(void)({ const Value t240907 = p_93069; ({ const Value t240908[] = {listed({listed({add(a2_93086, Value(0.05)), Value((num(y_93087) - 0.02))}), listed({add(add(a2_93086, Value(0.05)), Value(w_93088)), ({ const Value t240909[] = {y_93087, Value(0.2), Value(0.45)}; call(G.mix31_4760, undefined, t240909, uint32_t(3)); })})}), TX(15242), Value(0.02)}; invoke(t240907, NM(156), SITE(157623), t240908, uint32_t(3)); }); });
}
} }
(void)({ const Value t240910 = p_93069; ({ const Value t240911[] = {({ const Value t240912[] = {Value(a0_93078), xe_93073, Value(0.42)}; call(G.mix31_4760, undefined, t240912, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_93073) - a0_93078)) * 0.2))), Value(0.3), TX(15243), TX(15244), Value(0.0), Value(0.008)}; invoke(t240910, NM(97), SITE(157624), t240911, uint32_t(8)); }); });
if (truthy(hand5_93079)) {
for (Walk t240913(listed({Value(0.3), Value(0.6)})); t240913.next();) { Value q2_93090 = t240913.now();
(void)({ const Value t240914 = p_93069; ({ const Value t240915[] = {listed({listed({({ const Value t240916[] = {Value((-0.8)), element(hand5_93079, 0.0), q2_93090}; call(G.mix31_4760, undefined, t240916, uint32_t(3)); }), ({ const Value t240917[] = {Value(1.05), element(hand5_93079, 1.0), q2_93090}; call(G.mix31_4760, undefined, t240917, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_93090)))), Value(0.3)})}), TX(15245), Value(0.014)}; invoke(t240914, NM(156), SITE(157625), t240915, uint32_t(3)); }); });
}
}
}
}
if (less(u_93070, Value(0.03), 1)) {
{
double w_93091 = (0.16 + (0.36 * num(u_93070))); double h4_93092 = (0.1 + (0.3 * num(u_93070))); double x_93093 = (-0.93);
(void)({ const Value t240918 = get(p_93069, NM(0), SITE(157626)); invoke(t240918, NM(132), SITE(157627), nullptr, uint32_t(0)); });
(void)({ const Value t240919 = get(p_93069, NM(0), SITE(157628)); ({ const Value t240920[] = {Value((x_93093 - w_93091)), Value((-0.05))}; invoke(t240919, NM(139), SITE(157629), t240920, uint32_t(2)); }); });
{ double i_93094 = 0.0;
for (; (i_93094 <= 12.0); (i_93094 = (i_93094 + 1.0))) {
{
double e_93095 = (i_93094 / 12.0);
(void)({ const Value t240922 = get(p_93069, NM(0), SITE(157630)); ({ const Value t240923[] = {Value(((x_93093 - w_93091) + ((2.0 * w_93091) * e_93095))), Value(((-0.05) + ((Jpow(std::sin((e_93095 * M_PI)), 0.7) * h4_93092) * (1.0 + (0.16 * std::sin(((i_93094 * 2.3) + 1.0)))))))}; invoke(t240922, NM(138), SITE(157631), t240923, uint32_t(2)); }); });
}
} }
(void)({ const Value t240924 = get(p_93069, NM(0), SITE(157632)); invoke(t240924, NM(137), SITE(157633), nullptr, uint32_t(0)); });
(void)({ Value t240928 = get(p_93069, NM(0), SITE(157635)); ({ const Value t240927 = ({ const Value t240925 = p_93069; ({ const Value t240926[] = {Value(0.0), Value(h4_93092), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(15239)}), listed({Value(1.0), TX(15246)})}; invoke(t240925, NM(192), SITE(157634), t240926, uint32_t(6)); }); }); set(t240928, NM(49), t240927, SITE(157636)); t240927; }); });
(void)({ const Value t240929 = get(p_93069, NM(0), SITE(157637)); invoke(t240929, NM(134), SITE(157638), nullptr, uint32_t(0)); });
(void)({ const Value t240930 = p_93069; ({ const Value t240931[] = {Value(1.0), Value(0.012)}; invoke(t240930, NM(196), SITE(157639), t240931, uint32_t(2)); }); });
{ double i_93096 = 0.0;
for (; (i_93096 < 6.0); (i_93096 = (i_93096 + 1.0))) {
(void)({ const Value t240933 = p_93069; ({ const Value t240934[] = {listed({listed({Value(((x_93093 - (w_93091 * 0.8)) + ((i_93096 * w_93091) * 0.3))), Value(0.0)}), listed({Value(((x_93093 - (w_93091 * 0.6)) + ((i_93096 * w_93091) * 0.26))), Value((h4_93092 * (0.35 + (0.35 * Jpow(std::sin((i_93096 * 1.9)), 2.0)))))}), listed({Value(((x_93093 - (w_93091 * 0.3)) + ((i_93096 * w_93091) * 0.2))), Value((h4_93092 * 0.3))})}), TX(15247), Value(0.014)}; invoke(t240933, NM(156), SITE(157640), t240934, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 152476
Value w17705(const Call& c) { (void)c;   const Value t_93505 = c.fn->held_()[0];  const Value t242158 = listOf(c[0]); Value a2_93506 = element(t242158, 0.0); Value d_93507 = element(t242158, 1.0); 
return Value((less(t_93505, a2_93506, 3) && less(t_93505, add(a2_93506, d_93507), 0)));
}
// board 153328
Value w17812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94020 = c[0]; 
(void)({ const Value t243364 = p_94020; ({ const Value t243365[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t243366 = p_94020; ({ const Value t243367[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(15518)}), listed({Value(0.3), TX(15519)}), listed({Value(1.0), TX(15520)})}; invoke(t243366, NM(192), SITE(159493), t243367, uint32_t(7)); }); })}; invoke(t243364, NM(97), SITE(159494), t243365, uint32_t(5)); }); });
{ double i_94021 = 0.0;
for (; (i_94021 < 9.0); (i_94021 = (i_94021 + 1.0))) {
{
Value a2_94022 = ({ const Value t243369[] = {Value(5.0), Value(i_94021)}; call(G.hash_29, undefined, t243369, uint32_t(2)); }); double l_94023 = (0.05 + (0.12 * num(({ const Value t243370[] = {Value(6.0), Value(i_94021)}; call(G.hash_29, undefined, t243370, uint32_t(2)); }))));
(void)({ const Value t243371 = p_94020; ({ const Value t243372[] = {listed({listed({a2_94022, Value(((-0.006) - (0.013 * num(({ const Value t243373[] = {Value(7.0), Value(i_94021)}; call(G.hash_29, undefined, t243373, uint32_t(2)); })))))}), listed({add(a2_94022, Value(l_94023)), Value(((-0.006) - (0.013 * num(({ const Value t243374[] = {Value(7.0), Value(i_94021)}; call(G.hash_29, undefined, t243374, uint32_t(2)); })))))})}), TX(15521), Value(0.0016)}; invoke(t243371, NM(156), SITE(159495), t243372, uint32_t(3)); }); });
}
} }
return undefined;
}
// moth 153596
Value w17853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94166 = c[0]; 
double u_94167 = ({ Value t243820 = get(self, NM(93), SITE(159832)); (num(t243820) - num(get(get(self, NM(601), SITE(159833)), NM(2154), SITE(159834)))); });
if (((u_94167 < 0.0) || (u_94167 > 2.7))) {
return undefined;
}
double a2_94168 = ((((G.TIN5_4848 + 0.2) + (0.06 * std::sin((u_94167 * 3.1)))) - (0.13 * u_94167)) + (0.012 * std::sin((u_94167 * 11.0)))); double b_94169 = ((0.07 + (0.15 * u_94167)) + (0.022 * std::sin((u_94167 * 7.3)))); double f3_94170 = std::fabs(std::sin((u_94167 * 19.0)));
(void)({ const Value t243821 = p_94166; ({ const Value t243822[] = {Value(a2_94168), Value(b_94169), Value(function(w17854, "", 1, {Value(f3_94170)}, 2)), Value((0.3 * std::sin((u_94167 * 5.0))))}; invoke(t243821, NM(404), SITE(159835), t243822, uint32_t(4)); }); });
return undefined;
}
// function 153600
Value w17854(const Call& c) { (void)c;   const double f3_94170 = num(c.fn->held_()[0]);  Value p2_94171 = c[0]; 
for (Walk t243823(listed({Value((-1.0)), Value(1.0)})); t243823.next();) { Value d_94172 = t243823.now();
(void)({ const Value t243824 = p2_94171; ({ const Value t243825[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_94172) * (0.006 + (0.017 * f3_94170)))), Value(0.017)}), listed({Value((num(d_94172) * (0.008 + (0.012 * f3_94170)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(15586), TX(15587), Value(0.0012)}; invoke(t243824, NM(571), SITE(159836), t243825, uint32_t(4)); }); });
}
(void)({ const Value t243826 = p2_94171; ({ const Value t243827[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(15588), Value(0.0)}; invoke(t243826, NM(586), SITE(159837), t243827, uint32_t(6)); }); });
return undefined;
}
// prace 154483
Value w17977(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94680 = c[0]; 
Value la_94681 = ({ const Value t244992[] = {get(q2_94680, NM(815), SITE(160411))}; call(G.long2_4898, undefined, t244992, uint32_t(1)); }); Value lb_94682 = ({ const Value t244993[] = {get(q2_94680, NM(3004), SITE(160412))}; call(G.long2_4898, undefined, t244993, uint32_t(1)); }); double w_94683 = Jmax(11.5, num(add(add(la_94681, Value(Jmin(num(lb_94682), 5.0))), Value(3.4)))); double a2_94684 = (0.3 + (num(la_94681) / 2.0)); Value b_94685 = ({ Value t244994 = add(la_94681, Value(2.9)); add(t244994, Value((num(lb_94682) / 2.0))); });
return made(SHAPE(2504), {Value(w_94683), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t244995 = G.UNDER3_4911; ({ const Value t244996[] = {Value(function(w17978, "", 1, {Value(w_94683)}, 2))}; invoke(t244995, NM(41), SITE(160413), t244996, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4128), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(13599), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(13600), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4120), Value((-4.0)), Value(0.6)})}), Value(function(w17979, "back", 3, {la_94681, lb_94682}, 2)), Value(function(w17980, "live", 2, {q2_94680, Value(a2_94684), b_94685, la_94681}, 2))});
}
// function 155267
Value w18109(const Call& c) { (void)c;     Value q2_95021 = c[0]; 
return element(q2_95021, 1.0);
}
// function 155860
Value w18244(const Call& c) { (void)c;     Value g_95288 = c[0]; 
return get(g_95288, NM(1843), SITE(161983));
}
// w 155885
Value f18254(Value x_95315, Value y_95316, double lead_95305) { 
return (less(x_95315, y_95316, 1) ? TX(16029) : (less(x_95315, y_95316, 0) ? glue({TX(16030), ({ const Value t247157 = Value(std::fabs(lead_95305)); ({ const Value t247158[] = {Value(2.0)}; invoke(t247157, NM(145), SITE(162036), t247158, uint32_t(1)); }); }), TX(14516)}) : TX(16031)));
}
// hand4 156746
Value w18363(const Call& c) { Globals& G = *now_; (void)c;     Value v_95498 = c[0]; 
if (equal(v_95498, G.handOn_5017)) {
return undefined;
}
(void)(G.handOn_5017 = v_95498);
(void)({ const Value t247922 = G.host3_4947; ({ const Value t247923[] = {TX(2552), made(SHAPE(946), {Value(70.0), Value(num(v_95498))})}; invoke(t247922, NM(2174), SITE(162780), t247923, uint32_t(2)); }); });
(void)({ const Value t247924[] = {Value(10.0)}; call(G.buzz_4994, undefined, t247924, uint32_t(1)); });
return undefined;
}
// function 156898
Value w18390(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t248024 = call(G.live2_5015, undefined, nullptr, uint32_t(0)); !truthy(t248024) ? t248024 : Value(!truthy(call(G.burnable_5049, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t248022 = G.host3_4947; ({ const Value t248023[] = {TX(2806)}; invoke(t248022, NM(2174), SITE(162871), t248023, uint32_t(1)); }); }) : call(G.aDown_5046, undefined, nullptr, uint32_t(0)));
}
// function 156940
Value w18404(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5078, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 156970
Value w18415(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_95523 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_95521 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_95522 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_95525 = c[0]; 
if (((({ Value t248086 = ({ const Value t248085 = global(NM(997), SITE(162931)); invoke(t248085, NM(907), SITE(162932), nullptr, uint32_t(0)); }); (num(t248086) - num(t0_95523->v)); }) < 300.0) && (({ double t248089 = ({ Value t248087 = get(e_95525, NM(2391), SITE(162933)); (num(t248087) - num(x02_95521->v)); }); Jhypot(t248089, ({ Value t248088 = get(e_95525, NM(2218), SITE(162934)); (num(t248088) - num(y02_95522->v)); })); }) < 8.0))) {
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// simple 157231
Value w18459(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248277[] = {TX(975), TX(16218), ({ const Value t248278[] = {Value(1.0)}; call(G.ears3_5063, undefined, t248278, uint32_t(1)); }), get(G.S36_4966, NM(692), SITE(163119))}; call(G.ask_5098, undefined, t248277, uint32_t(4)); }), ({ const Value t248279[] = {TX(4683), TX(16259), get(G.S36_4966, NM(2189), SITE(163120)), Value(1.4)}; call(G.slide2_5101, undefined, t248279, uint32_t(4)); }), ({ const Value t248280[] = {TX(16260), TX(16261), get(get(G.S36_4966, NM(557), SITE(163121)), NM(237), SITE(163122)), Value(1.6)}; call(G.slide2_5101, undefined, t248280, uint32_t(4)); }), ({ const Value t248281[] = {TX(2607), TX(16262), get(get(G.S36_4966, NM(557), SITE(163123)), NM(385), SITE(163124)), Value(1.6)}; call(G.slide2_5101, undefined, t248281, uint32_t(4)); }), ({ const Value t248282[] = {TX(4433), TX(14486), ({ const Value t248283 = G.LEVELS3_3519; ({ const Value t248284[] = {Value(function(w18460, "", 1, {}, 2))}; invoke(t248283, NM(41), SITE(163125), t248284, uint32_t(1)); }); }), get(G.S36_4966, NM(395), SITE(163126)), get(({ Value t248285 = G.LEVELS3_3519; element(t248285, get(G.S36_4966, NM(395), SITE(163127))); }), NM(195), SITE(163128))}; call(G.ask_5098, undefined, t248282, uint32_t(5)); }), ({ const Value t248286[] = {TX(16263), TX(16264), (equal(get(G.S36_4966, NM(988), SITE(163129)), TX(15)) ? listed({listed({Value(1.0), TX(4457)}), listed({Value(2.0), TX(4458)})}) : listed({TX(4456), TX(4457), TX(4458)})), call(G.boxNow_5009, undefined, nullptr, uint32_t(0))}; call(G.ask_5098, undefined, t248286, uint32_t(4)); }), ({ const Value t248287[] = {TX(2270), TX(16265), ({ const Value t248288 = G.DIST2_110; ({ const Value t248289[] = {Value(function(w18461, "", 1, {}, 2))}; invoke(t248288, NM(41), SITE(163130), t248289, uint32_t(1)); }); }), get(G.S36_4966, NM(1300), SITE(163131))}; call(G.ask_5098, undefined, t248287, uint32_t(4)); }), ({ const Value t248290[] = {TX(16232), TX(4378), listed({TX(16266), TX(16267), TX(16268)}), get(G.S36_4966, NM(2205), SITE(163132))}; call(G.ask_5098, undefined, t248290, uint32_t(4)); }), ({ const Value t248291[] = {TX(16269), TX(16270), element(element(G.RULES_3516, 0.0), 2.0), get(get(G.S36_4966, NM(2184), SITE(163133)), NM(757), SITE(163134)), element(element(G.RULES_3516, 0.0), 4.0)}; call(G.ask_5098, undefined, t248291, uint32_t(5)); }), ({ const Value t248292[] = {TX(16244), TX(16245), G.TALK_4032, get(get(G.S36_4966, NM(2193), SITE(163135)), NM(2193), SITE(163136))}; call(G.ask_5098, undefined, t248292, uint32_t(4)); }), ({ const Value t248293[] = {TX(16271), TX(16272), listed({TX(16273), TX(16274), TX(16275)}), get(get(G.S36_4966, NM(1003), SITE(163137)), NM(830), SITE(163138))}; call(G.ask_5098, undefined, t248293, uint32_t(4)); }), ({ const Value t248294[] = {TX(16229), TX(16276), listed({TX(16277), TX(16278)}), get(get(G.S36_4966, NM(2222), SITE(163139)), NM(2798), SITE(163140)), ({ const Value t248296 = ({ Value t248295 = G.TILTED_5086; element(t248295, get(G.tilt_5087, NM(494), SITE(163141))); }); truthy(t248296) ? t248296 : TX(16279); })}; call(G.ask_5098, undefined, t248294, uint32_t(5)); }), ({ const Value t248297[] = {TX(16280), TX(16281), listed({TX(13778), TX(13777)}), get(get(G.S36_4966, NM(2222), SITE(163142)), NM(37), SITE(163143))}; call(G.ask_5098, undefined, t248297, uint32_t(4)); }), call(G.onScreen_5113, undefined, nullptr, uint32_t(0))});
}
// function 157292
Value w18500(const Call& c) { Globals& G = *now_; (void)c;     const Value t248571 = listOf(c[0]); Value k_95638 = element(t248571, 0.0); Value n3_95639 = element(t248571, 1.0); 
return glue({TX(16555), k_95638, TX(4448), (truthy(({ const Value t248573 = ({ const Value t248572[] = {element(get(G.pad_5152, NM(41), SITE(163438)), k_95638)}; call(G.codes_4108, undefined, t248572, uint32_t(1)); }); ({ const Value t248574[] = {G.chosen_5104}; invoke(t248573, NM(241), SITE(163439), t248574, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(4409), n3_95639, TX(4396)});
}
// only 157309
Value w18505(const Call& c) { (void)c;     Value o_95648 = c[0]; Value l_95649 = c[1]; 
return ({ const Value t248592 = global(NM(2), SITE(163447)); ({ const Value t248593[] = {({ const Value t248594 = l_95649; ({ const Value t248595[] = {Value(function(w18506, "", 1, {o_95648}, 2))}; invoke(t248594, NM(41), SITE(163448), t248595, uint32_t(1)); }); })}; invoke(t248592, NM(1053), SITE(163449), t248593, uint32_t(1)); }); });
}
// labels 157368
Value w18535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248694 = ({ const Value t248692 = G.shEl_5091; ({ const Value t248693[] = {TX(16570)}; invoke(t248692, NM(2234), SITE(163540), t248693, uint32_t(1)); }); }); ({ const Value t248695[] = {Value(function(w18536, "", 1, {}, 2))}; invoke(t248694, NM(12), SITE(163541), t248695, uint32_t(1)); }); });
}
// function 157760
Value w18569(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_95701 = c.fn->held_()[0];  Value k_95702 = c[0]; Value v_95703 = c[1]; Value over18_95704 = c[2]; 
return (truthy(({ const bool t248956 = G.shut2_4976; !t248956 ? Value(t248956) : ({ const Value t248955 = ({ const Value t248944 = G.CAR3_5132; ({ const Value t248945[] = {k_95702}; invoke(t248944, NM(10), SITE(163759), t248945, uint32_t(1)); }); }); truthy(t248955) ? t248955 : Value((equal(k_95702, TX(2552)) && ((equal(({ Value t248947; t248947 = ({ const Value t248948 = v_95703; if (t248948.none()) goto L248946; get(t248948, NM(107), SITE(163760)); }); L248946: t248947; }), Value(6.0)) || equal(({ Value t248950; t248950 = ({ const Value t248951 = v_95703; if (t248951.none()) goto L248949; get(t248951, NM(107), SITE(163761)); }); L248949: t248950; }), Value(70.0))) || equal(({ Value t248953; t248953 = ({ const Value t248954 = v_95703; if (t248954.none()) goto L248952; get(t248954, NM(107), SITE(163762)); }); L248952: t248953; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t248943[] = {k_95702, v_95703, over18_95704}; call(send2_95701, undefined, t248943, uint32_t(3)); }));
}
// saved 157775
Value w18575(const Call& c) { Globals& G = *now_; (void)c;     Value i_95709 = c[0]; 
return ({ const Value t248968 = G.store4_3934; ({ const Value t248969[] = {add(TX(13431), i_95709), Value(object())}; invoke(t248968, NM(147), SITE(163770), t248969, uint32_t(2)); }); });
}
// function 158662
Value w18688(const Call& c) { Globals& G = *now_; (void)c;     Value e_95804 = c[0]; 
if (truthy(({ const Value t249368 = get(e_95804, NM(3801), SITE(164147)); !truthy(t249368) ? t249368 : get(G.S36_4966, NM(2198), SITE(164148)); }))) {
(void)({ const Value t249369 = G.host3_4947; ({ const Value t249370[] = {Value(false)}; invoke(t249369, NM(1417), SITE(164149), t249370, uint32_t(1)); }); });
}
return undefined;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f92, "germanykit.js:7 col"}, {(const void*)w92, "germanykit.js:7 col"},
{(const void*)f168, "germanyview.js:113 at11"},
{(const void*)f227, "germanyland.js:80 area5"},
{(const void*)f404, "roadfine.js:18 wheel"},
{(const void*)f460, "massif.js:33 at11"},
{(const void*)w696, "stationroom.js:70 drawRoom"},
{(const void*)w752, "roadstop.js:51 glow"},
{(const void*)f817, "restplace.js:79 playground"},
{(const void*)w837, "stationlocal.js:57 function"},
{(const void*)g891, "stationlocal.js:92 function"}, {(const void*)w891, "stationlocal.js:92 function"},
{(const void*)g923, "stationlocal.js:113 function"}, {(const void*)w923, "stationlocal.js:113 function"},
{(const void*)w942, "stationlocal.js:122 function"},
{(const void*)w954, "stationlocal.js:125 function"},
{(const void*)w977, "stationlocal.js:139 function"},
{(const void*)g1227, "stationrest.js:66 function"}, {(const void*)w1227, "stationrest.js:66 function"},
{(const void*)g1327, "stationmoon.js:17 function"}, {(const void*)w1327, "stationmoon.js:17 function"},
{(const void*)f1399, "stationway.js:33 bodies"},
{(const void*)w1484, "carpipes.js:24 function"},
{(const void*)f1579, "carart.js:1370 crease"},
{(const void*)w1627, "roadcut.js:19 function"},
{(const void*)f1653, "groundwork.js:14 fill"},
{(const void*)w1674, "roadpaint.js:18 function"},
{(const void*)f1708, "roadpaint.js:62 kindOf5"}, {(const void*)w1708, "roadpaint.js:62 kindOf5"},
{(const void*)w1731, "roadpaint.js:75 function"},
{(const void*)w1828, "weatherview.js:22 function"},
{(const void*)f1893, "roadview.js:309 clod"},
{(const void*)w2017, "roadview.js:554 function"},
{(const void*)f2208, "roadview.js:729 edge5"},
{(const void*)f2228, "alpsland.js:41 X"}, {(const void*)w2228, "alpsland.js:41 X"},
{(const void*)w2309, "nevadaview.js:331 function"},
{(const void*)w2345, "nevadaland.js:104 function"},
{(const void*)w2368, "nevadaland.js:142 function"},
{(const void*)w2474, "africalittles.js:107 function"},
{(const void*)w2548, "africamarket.js:91 function"},
{(const void*)f2551, "asiaview.js:81 hi"},
{(const void*)w2558, "asiaview.js:86 function"},
{(const void*)f2658, "asiaplaces.js:89 sells"},
{(const void*)f2691, "africaplaces.js:36 ring5"},
{(const void*)f2928, "mooncity.js:79 r"},
{(const void*)w2949, "mooncity.js:108 function"},
{(const void*)w2955, "mooncity.js:109 function"},
{(const void*)w2961, "mooncity.js:111 function"},
{(const void*)f3183, "dreamview.js:40 r"},
{(const void*)f3298, "japantokyo.js:112 vend"},
{(const void*)f3344, "japantokyo.js:175 strip4"},
{(const void*)f3359, "japantokyo.js:201 plazaCell"}, {(const void*)w3359, "japantokyo.js:201 plazaCell"},
{(const void*)f3395, "japantowns.js:28 machiya"},
{(const void*)f3423, "japansights.js:50 lanterngate"}, {(const void*)w3423, "japansights.js:50 lanterngate"},
{(const void*)f3521, "gallery.js:15 frost"},
{(const void*)f3591, "form3.js:78 go4"},
{(const void*)f3673, "form3.js:155 drawn"},
{(const void*)w3762, "loose.js:35 function"},
{(const void*)f3874, "solid.js:15 outline"},
{(const void*)w3955, "solid.js:71 function"},
{(const void*)w3970, "solid.js:76 function"},
{(const void*)f4061, "traffic.js:347 wallfront"},
{(const void*)f4095, "eight.js:7 run9"},
{(const void*)f4141, "shopwrecks.js:14 star"}, {(const void*)w4141, "shopwrecks.js:14 star"},
{(const void*)w4188, "crash.js:143 function"},
{(const void*)f4258, "builder.js:63 over18"},
{(const void*)w4263, "builder.js:76 function"},
{(const void*)w4271, "builder.js:102 function"},
{(const void*)w4282, "builder.js:117 function"},
{(const void*)w4331, "builder.js:46 function"},
{(const void*)f4466, "career.js:610 eventInfo"},
{(const void*)f4490, "career.js:662 nextRound"},
{(const void*)w4568, "career.js:842 function"},
{(const void*)w4583, "career.js:847 function"},
{(const void*)w4618, "shoprudy.js:15 function"},
{(const void*)w4733, "shopunder.js:49 at"},
{(const void*)w4774, "shopollie.js:89 function"},
{(const void*)w4907, "shophome.js:68 function"},
{(const void*)w4911, "shophome.js:70 function"},
{(const void*)w5016, "shopshed.js:219 function"},
{(const void*)w5095, "shopshed.js:287 function"},
{(const void*)w5134, "shoppaint.js:67 function"},
{(const void*)w5160, "shopacts.js:47 function"},
{(const void*)w5180, "shopacts.js:73 at"},
{(const void*)f5251, "shopvoice.js:76 talk2"},
{(const void*)w5261, "shopdeal.js:26 function"},
{(const void*)w5339, "shopbig.js:54 function"},
{(const void*)w5355, "tin.js:23 go4"},
{(const void*)f5359, "main.js:19 byPlace"},
{(const void*)w5459, "report.js:16 function"},
{(const void*)w5608, "draw.js:95 metric"},
{(const void*)w5616, "draw.js:109 plan"},
{(const void*)w5658, "draw.js:190 push"},
{(const void*)f5690, "draw.js:249 Y"},
{(const void*)w5762, "dials2.js:180 back"},
{(const void*)w5841, "dials2.js:372 back"},
{(const void*)w5966, "dials.js:215 back"},
{(const void*)w5980, "dials.js:248 live"},
{(const void*)w6127, "flow.js:22 turn"},
{(const void*)w6137, "sightnames.js:46 sightOf"},
{(const void*)w6298, "germanchurches.js:40 function"},
{(const void*)f6349, "germanydom.js:67 zu"},
{(const void*)w6409, "alpsview.js:77 waterfall"},
{(const void*)w6429, "alpsview.js:124 chamois"},
{(const void*)w6458, "alpsview.js:151 market"},
{(const void*)w6600, "germanyland.js:54 function"},
{(const void*)w6678, "germanylittles.js:24 coaltub"},
{(const void*)w6805, "roadhorn.js:7 function"},
{(const void*)w6865, "roadfast.js:55 function"},
{(const void*)w6938, "roadroom.js:25 asphalt"},
{(const void*)w6991, "roadhand.js:86 way"},
{(const void*)w7087, "figure.js:51 pour"},
{(const void*)w7134, "figure.js:98 bow"},
{(const void*)w7227, "roadbeasts.js:34 ridge"},
{(const void*)f7266, "roadside.js:85 h4"},
{(const void*)w7267, "roadside.js:87 function"},
{(const void*)w7284, "roadyard.js:25 box3"},
{(const void*)w7292, "roadyard.js:60 step"},
{(const void*)w7300, "moonsuit.js:16 DRESS"},
{(const void*)w7403, "roadstop.js:183 pieces"},
{(const void*)w7451, "stationlocal.js:39 function"},
{(const void*)f7713, "stationlife.js:194 deep4"},
{(const void*)f7849, "roadherd.js:17 h4"},
{(const void*)w8139, "cloudpaint.js:131 kh"},
{(const void*)w8395, "light.js:14 lin1"},
{(const void*)w8449, "roadview.js:54 shore"},
{(const void*)w8503, "roadview.js:145 dodges"},
{(const void*)w8531, "alpssights.js:44 woodbridge"},
{(const void*)w8558, "alpssights.js:89 liftstation"},
{(const void*)w8569, "alpssights.js:105 sailboats"},
{(const void*)w8639, "alpsland.js:17 function"},
{(const void*)w8740, "alpslittles.js:66 kerbstones"},
{(const void*)w8803, "nevadaview.js:24 function"},
{(const void*)w8819, "nevadaview.js:39 saguaro"},
{(const void*)w8829, "nevadaview.js:59 rig"},
{(const void*)w8854, "nevadaview.js:201 function"},
{(const void*)w9005, "nevadaland.js:139 function"},
{(const void*)w9060, "nevadathird.js:4 dry2"},
{(const void*)w9068, "lap.js:9 broad"},
{(const void*)w9099, "nevadasights.js:33 trackcamp"},
{(const void*)w9338, "nevadalittles.js:153 petrilogs"},
{(const void*)w9426, "nevadacity.js:115 function"},
{(const void*)w9481, "africaplants.js:28 aloe"},
{(const void*)w9497, "africaplants.js:32 mango"},
{(const void*)w9764, "africamarket.js:6 function"},
{(const void*)w9827, "africamarket.js:79 function"},
{(const void*)w9928, "asiaview.js:283 dragonfruit"},
{(const void*)w9956, "asiaview.js:319 function"},
{(const void*)w9960, "asiaview.js:327 buffaloking"},
{(const void*)w9975, "asiaview.js:352 tiger"},
{(const void*)w10037, "asiaplaces.js:168 function"},
{(const void*)w10054, "asiaplaces.js:187 teafactory"},
{(const void*)w10058, "asiaplaces.js:189 glasshouses"},
{(const void*)w10073, "asiaplaces.js:201 function"},
{(const void*)w10095, "asiaplaces.js:233 berrystall"},
{(const void*)w10190, "africaplaces.js:172 coralruins"},
{(const void*)f10221, "africaplaces.js:211 up6"},
{(const void*)w10292, "africa.js:137 species"},
{(const void*)w10330, "asiabazaar.js:26 clothes"},
{(const void*)w10348, "asiabazaar.js:41 each2"},
{(const void*)w10380, "asia.js:5 night5"},
{(const void*)w10425, "asia.js:150 function"},
{(const void*)w10533, "floridaview.js:211 function"},
{(const void*)w10545, "floridaview.js:227 boards"},
{(const void*)w10595, "floridaview.js:280 pickers"},
{(const void*)w10693, "floridaplaces.js:188 barnrow"},
{(const void*)w10701, "floridaplaces.js:197 springpool"},
{(const void*)w10708, "floridaplaces.js:206 firetower"},
{(const void*)w10733, "floridaplaces.js:224 harvesters"},
{(const void*)w10742, "floridaplaces.js:231 function"},
{(const void*)w10801, "floridaplaces.js:300 B4"},
{(const void*)w10869, "florida.js:68 function"},
{(const void*)w10935, "moonplace.js:35 airNow"},
{(const void*)w11025, "moontown.js:46 frontOf"},
{(const void*)w11049, "moontown.js:73 cloth2"},
{(const void*)w11056, "moontown.js:82 tea"},
{(const void*)w11331, "dreamview.js:124 rocketgarden"},
{(const void*)w11351, "dreamview.js:161 oldcar"},
{(const void*)w11504, "japantokyo.js:155 function"},
{(const void*)w11521, "japantowns.js:37 looksAt"},
{(const void*)w11599, "japanplaces.js:73 function"},
{(const void*)w11625, "japanroad.js:6 solid2"},
{(const void*)w11655, "japanlittles.js:40 DAYTIME"},
{(const void*)w11783, "japanview.js:37 draw"},
{(const void*)w11841, "track.js:22 spot"},
{(const void*)w12056, "moon.js:67 function"},
{(const void*)w12069, "moon.js:77 function"},
{(const void*)w12185, "moon.js:148 avenue"},
{(const void*)w12232, "moon.js:188 crowd"},
{(const void*)w12384, "scene.js:34 left0"},
{(const void*)w12445, "scene.js:95 function"},
{(const void*)w12449, "scene.js:97 yard"},
{(const void*)w12477, "scene.js:125 function"},
{(const void*)w12501, "scene.js:154 function"},
{(const void*)w12516, "scene.js:173 free"},
{(const void*)w12606, "sky.js:70 bolt"},
{(const void*)w12640, "solid.js:4 css4"},
{(const void*)w12701, "traffic.js:115 beam"},
{(const void*)w12815, "traffic.js:312 back"},
{(const void*)w12828, "traffic.js:344 TR2"},
{(const void*)w12881, "traffic.js:436 nose"},
{(const void*)w13084, "eight.js:375 draw"},
{(const void*)f13125, "young.js:8 tan"},
{(const void*)w13198, "young.js:479 function"},
{(const void*)w13233, "young.js:765 draw"},
{(const void*)w13362, "icons.js:472 front"},
{(const void*)w13438, "cars3.js:456 draw"},
{(const void*)w13542, "hoods.js:59 draw"},
{(const void*)w13593, "maker.js:10 gone"},
{(const void*)w13601, "maker.js:25 function"},
{(const void*)f13678, "moonview.js:23 face4"},
{(const void*)w13793, "view.js:11 matrix"},
{(const void*)w13845, "view.js:108 function"},
{(const void*)w14023, "young.js:15 door"},
{(const void*)w14182, "shopthings.js:1 INK"},
{(const void*)w14191, "shopthings.js:1 boxstand"},
{(const void*)w14219, "shopthings.js:1 mix"},
{(const void*)w14254, "shopthings.js:28 function"},
{(const void*)w14283, "shopthings.js:86 turbo"},
{(const void*)w14287, "shopthings.js:92 hoist"},
{(const void*)w14313, "shopthings.js:117 plate4"},
{(const void*)w14326, "shopthings.js:128 function"},
{(const void*)w14374, "shopwrecks.js:76 function"},
{(const void*)w14407, "scene.js:21 P13"},
{(const void*)f14409, "scene.js:87 m3"},
{(const void*)w14445, "scene.js:151 beckon"},
{(const void*)w14483, "scene.js:288 place"},
{(const void*)w14569, "scene.js:606 one"},
{(const void*)w14818, "crowd.js:140 function"},
{(const void*)w14841, "crowd.js:225 seated"},
{(const void*)w14970, "surroundlife.js:79 function"},
{(const void*)w15059, "surroundlife.js:173 function"},
{(const void*)w15095, "surroundlife.js:206 function"},
{(const void*)w15157, "surround.js:65 function"},
{(const void*)w15215, "surround.js:126 function"},
{(const void*)w15289, "surround.js:209 scan"},
{(const void*)w15374, "station.js:72 noise"},
{(const void*)w15411, "station.js:144 start"},
{(const void*)w15536, "announcer.js:71 function"},
{(const void*)w15542, "announcer.js:76 function"},
{(const void*)f15636, "venue.js:39 white2"},
{(const void*)w15687, "tour.js:25 function"},
{(const void*)w15707, "tour.js:55 load"},
{(const void*)w15740, "tour.js:145 frame"},
{(const void*)w15758, "tour.js:172 wedge2"},
{(const void*)w15785, "pad.js:23 function"},
{(const void*)w15843, "career.js:77 ours2"},
{(const void*)w15848, "career.js:87 kindsFor"},
{(const void*)w15894, "career.js:226 ready5"},
{(const void*)w16001, "career.js:457 ok"},
{(const void*)w16035, "career.js:464 ok"},
{(const void*)w16106, "career.js:560 function"},
{(const void*)w16128, "career.js:592 level"},
{(const void*)w16136, "career.js:595 finalPrice"},
{(const void*)w16149, "career.js:624 function"},
{(const void*)w16183, "career.js:863 cond"},
{(const void*)w16291, "career.js:942 function"},
{(const void*)w16368, "careerrun.js:91 won"},
{(const void*)w16398, "shoprudy.js:61 function"},
{(const void*)w16462, "shopmarta.js:5 constructor"},
{(const void*)w16516, "shopollie.js:1 HIGH"},
{(const void*)w16526, "shopollie.js:1 extras"},
{(const void*)w16611, "shopollie.js:104 function"},
{(const void*)w16618, "shopollie.js:107 function"},
{(const void*)w16755, "shopdrive.js:6 css10"},
{(const void*)w16815, "shophome.js:31 chest2"},
{(const void*)w16919, "shophome.js:144 function"},
{(const void*)w16927, "shophome.js:146 function"},
{(const void*)w16938, "shopshed.js:5 extras"},
{(const void*)w17004, "shopshed.js:101 function"},
{(const void*)w17105, "shoplife.js:20 at"},
{(const void*)w17174, "shoplife.js:38 function"},
{(const void*)w17190, "shoplife.js:45 function"},
{(const void*)w17216, "shoplife.js:56 function"},
{(const void*)w17247, "shopvoice.js:53 choose"},
{(const void*)w17341, "shop.js:56 w"},
{(const void*)w17364, "shop.js:74 function"},
{(const void*)w17568, "shopfilm.js:56 function"},
{(const void*)w17597, "firstplaces.js:47 cloth3"},
{(const void*)w17705, "firstevening.js:75 function"},
{(const void*)w17812, "tin.js:55 board"},
{(const void*)w17853, "tin.js:117 moth"},
{(const void*)w17854, "tin.js:117 function"},
{(const void*)w17977, "weekcard.js:106 prace"},
{(const void*)w18109, "weekcard.js:193 function"},
{(const void*)w18244, "careerview.js:189 function"},
{(const void*)f18254, "careerview.js:199 w"},
{(const void*)w18363, "main.js:211 hand4"},
{(const void*)w18390, "main.js:231 function"},
{(const void*)w18404, "main.js:237 function"},
{(const void*)w18415, "main.js:237 function"},
{(const void*)w18459, "main.js:291 simple"},
{(const void*)w18500, "main.js:321 function"},
{(const void*)w18505, "main.js:329 only"},
{(const void*)w18535, "main.js:349 labels"},
{(const void*)w18569, "main.js:401 function"},
{(const void*)w18575, "main.js:402 saved"},
{(const void*)w18688, "main.js:575 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
