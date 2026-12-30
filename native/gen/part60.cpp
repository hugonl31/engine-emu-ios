#include "game.hpp"
// function 8621
Value w22(const Call& c) { (void)c;     Value p_7166 = c[0]; Value q2_7167 = c[1]; 
return Value(({ Value t221 = get(p_7166, NM(7), SITE(144)); (num(t221) - num(get(q2_7167, NM(7), SITE(145)))); }));
}
// h4 9869
Value f77(double u_7541, double t0_7533, Value H6_7520, Value memo2_7526) { 
double q2_7542 = Jmin(1.2, (u_7541 / t0_7533));
return ((q2_7542 < 0.5) ? add(H6_7520, Value((((num(get(memo2_7526, NM(95), SITE(548))) - num(H6_7520)) * q2_7542) * 2.0))) : ({ Value t706 = get(memo2_7526, NM(95), SITE(549)); add(t706, Value((({ Value t705 = get(memo2_7526, NM(96), SITE(550)); (num(t705) - num(get(memo2_7526, NM(95), SITE(551)))); }) * ((q2_7542 * 2.0) - 1.0)))); }));
}
// function 19427
Value w358(const Call& c) { (void)c;     Value a2_9777 = c[0]; Value b_9778 = c[1]; 
return Value(({ Value t4955 = get(a2_9777, NM(7), SITE(3095)); (num(t4955) - num(get(b_9778, NM(7), SITE(3096)))); }));
}
// over4 20622
Value f492(Value c2_10456, Value o_10457, Value x_10458, double y_10459, double m3_10460, double a2_10461, Value dark5_10462, Value time_10463, Value art2_10464, Value line8_10465, Value tone3_10466) { Globals& G = *now_; 
if (!truthy(({ const Value t6213 = ({ const Value t6212 = ({ const Value t6211 = ({ const Value t6210 = ({ const Value t6209 = ({ const Value t6208 = get(o_10457, NM(579), SITE(4123)); truthy(t6208) ? t6208 : get(o_10457, NM(580), SITE(4124)); }); truthy(t6209) ? t6209 : get(o_10457, NM(581), SITE(4125)); }); truthy(t6210) ? t6210 : get(o_10457, NM(578), SITE(4126)); }); truthy(t6211) ? t6211 : get(o_10457, NM(582), SITE(4127)); }); truthy(t6212) ? t6212 : Value(less(get(o_10457, NM(551), SITE(4128)), Value(0.0), 1)); }); truthy(t6213) ? t6213 : get(o_10457, NM(36), SITE(4129)); }))) {
return undefined;
}
Value q2_10467 = (truthy(art2_10464) ? null : get(({ Value t6214 = get(o_10457, NM(135), SITE(4130)); f470(t6214, get(o_10457, NM(555), SITE(4131))); }), NM(359), SITE(4132))); double mid5_10468 = (truthy(art2_10464) ? (num(({ Value t6215 = get(art2_10464, NM(532), SITE(4133)); add(t6215, get(art2_10464, NM(534), SITE(4134))); })) / 2.0) : 0.0); double w_10469 = (1.0 / m3_10460);
(void)({ const Value t6216 = c2_10456; invoke(t6216, NM(31), SITE(4135), nullptr, uint32_t(0)); });
(void)({ const Value t6217 = c2_10456; ({ const Value t6218[] = {x_10458, Value(y_10459)}; invoke(t6217, NM(180), SITE(4136), t6218, uint32_t(2)); }); });
(void)({ const Value t6219 = c2_10456; ({ const Value t6220[] = {Value((-a2_10461))}; invoke(t6219, NM(556), SITE(4137), t6220, uint32_t(1)); }); });
(void)({ const Value t6221 = c2_10456; ({ const Value t6222[] = {Value((num(get(o_10457, NM(114), SITE(4138))) * m3_10460)), Value((-m3_10460))}; invoke(t6221, NM(155), SITE(4139), t6222, uint32_t(2)); }); });
(void)({ const Value t6223 = c2_10456; ({ const Value t6224[] = {Value((-mid5_10468)), Value(0.0)}; invoke(t6223, NM(180), SITE(4140), t6224, uint32_t(2)); }); });
(void)({ const Value t6226 = ({ const Value t6225 = TX(82); set(c2_10456, NM(157), t6225, SITE(4141)); t6225; }); set(c2_10456, NM(156), t6226, SITE(4142)); t6226; });
if (truthy(({ const Value t6228 = art2_10464; !truthy(t6228) ? t6228 : ({ const Value t6227 = get(o_10457, NM(579), SITE(4143)); truthy(t6227) ? t6227 : get(o_10457, NM(580), SITE(4144)); }); }))) {
{
Value x02_10471 = add(({ Value t6229 = get(element(get(art2_10464, NM(583), SITE(4145)), 0.0), NM(7), SITE(4146)); add(t6229, get(element(get(art2_10464, NM(583), SITE(4147)), 0.0), NM(126), SITE(4148))); }), Value(0.16)); double x12_10472 = (({ Value t6231 = get(({ Value t6230 = get(art2_10464, NM(583), SITE(4149)); element(t6230, (num(lengthOf(get(art2_10464, NM(583), SITE(4150)), SITE(4151))) - 1.0)); }), NM(7), SITE(4152)); (num(t6231) - num(get(element(get(art2_10464, NM(583), SITE(4153)), 0.0), NM(126), SITE(4154)))); }) - 0.16); double L3_10473 = (x12_10472 - num(x02_10471)); double h4_10474 = Jmin(0.62, (num(get(art2_10464, NM(40), SITE(4155))) * 0.47)); bool light4_10475 = less(({ const Value t6233 = ({ const Value t6232[] = {get(o_10457, NM(267), SITE(4156))}; call(G.hexOf_738, undefined, t6232, uint32_t(1)); }); ({ const Value t6234[] = {Value(function(w493, "", 2, {}, 2))}; invoke(t6233, NM(498), SITE(4157), t6234, uint32_t(1)); }); }), Value(400.0), 1); Value col_10476 = ({ const Value t6235 = get(o_10457, NM(577), SITE(4158)); truthy(t6235) ? t6235 : (light4_10475 ? TX(297) : TX(298)); });
(void)({ const Value t6237 = ({ const Value t6236[] = {col_10476}; call(tone3_10466, undefined, t6236, uint32_t(1)); }); set(c2_10456, NM(25), t6237, SITE(4159)); t6237; });
(void)({ const double t6238 = 0.92; set(c2_10456, NM(45), Value(t6238), SITE(4160)); t6238; });
(void)({ const Value t6239 = c2_10456; invoke(t6239, NM(159), SITE(4161), nullptr, uint32_t(0)); });
if (truthy(get(o_10457, NM(580), SITE(4162)))) {
{
(void)({ const Value t6240 = c2_10456; ({ const Value t6241[] = {Value((num(x02_10471) - 0.1)), Value((h4_10474 + 0.02))}; invoke(t6240, NM(166), SITE(4163), t6241, uint32_t(2)); }); });
(void)({ const Value t6242 = c2_10456; ({ const Value t6243[] = {Value((x12_10472 + 0.1)), Value((h4_10474 + 0.05))}; invoke(t6242, NM(165), SITE(4164), t6243, uint32_t(2)); }); });
(void)({ const Value t6244 = c2_10456; ({ const Value t6245[] = {Value((x12_10472 + 0.1)), Value((h4_10474 + 0.13))}; invoke(t6244, NM(165), SITE(4165), t6245, uint32_t(2)); }); });
(void)({ const Value t6246 = c2_10456; ({ const Value t6247[] = {add(x02_10471, Value(0.1)), Value((h4_10474 + 0.14))}; invoke(t6246, NM(165), SITE(4166), t6247, uint32_t(2)); }); });
(void)({ const Value t6248 = c2_10456; ({ const Value t6249[] = {Value((num(x02_10471) - 0.1)), Value((h4_10474 + 0.24))}; invoke(t6248, NM(165), SITE(4167), t6249, uint32_t(2)); }); });
(void)({ const Value t6250 = c2_10456; invoke(t6250, NM(164), SITE(4168), nullptr, uint32_t(0)); });
(void)({ const Value t6251 = c2_10456; ({ const Value t6252[] = {add(x02_10471, Value(0.06)), Value(0.27), Value((L3_10473 - 0.12)), Value(0.1)}; invoke(t6251, NM(214), SITE(4169), t6252, uint32_t(4)); }); });
}
} else {
if (equal(get(o_10457, NM(579), SITE(4170)), Value(1.0))) {
{
(void)({ const Value t6253 = c2_10456; ({ const Value t6254[] = {x02_10471, Value((h4_10474 - 0.2))}; invoke(t6253, NM(166), SITE(4171), t6254, uint32_t(2)); }); });
(void)({ const Value t6255 = c2_10456; ({ const Value t6256[] = {add(x02_10471, Value((L3_10473 * 0.46))), Value((h4_10474 - 0.06))}; invoke(t6255, NM(165), SITE(4172), t6256, uint32_t(2)); }); });
(void)({ const Value t6257 = c2_10456; ({ const Value t6258[] = {add(x02_10471, Value((L3_10473 * 0.4))), Value((h4_10474 + 0.05))}; invoke(t6257, NM(165), SITE(4173), t6258, uint32_t(2)); }); });
(void)({ const Value t6259 = c2_10456; ({ const Value t6260[] = {Value(x12_10472), Value((h4_10474 + 0.02))}; invoke(t6259, NM(165), SITE(4174), t6260, uint32_t(2)); }); });
(void)({ const Value t6261 = c2_10456; ({ const Value t6262[] = {add(x02_10471, Value((L3_10473 * 0.56))), Value((h4_10474 - 0.1))}; invoke(t6261, NM(165), SITE(4175), t6262, uint32_t(2)); }); });
(void)({ const Value t6263 = c2_10456; ({ const Value t6264[] = {add(x02_10471, Value((L3_10473 * 0.62))), Value((h4_10474 - 0.17))}; invoke(t6263, NM(165), SITE(4176), t6264, uint32_t(2)); }); });
(void)({ const Value t6265 = c2_10456; invoke(t6265, NM(164), SITE(4177), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_10457, NM(579), SITE(4178)), Value(2.0))) {
{ double i_10479 = 0.0;
for (; (i_10479 < 4.0); (i_10479 = (i_10479 + 1.0))) {
{
Value X_10480 = ({ Value t6267 = add(x02_10471, Value(0.05)); add(t6267, Value((i_10479 * 0.2))); });
(void)({ const Value t6268 = c2_10456; ({ const Value t6269[] = {X_10480, Value((h4_10474 - 0.24))}; invoke(t6268, NM(166), SITE(4179), t6269, uint32_t(2)); }); });
(void)({ const Value t6270 = c2_10456; ({ const Value t6271[] = {add(X_10480, Value(0.1)), Value((h4_10474 - 0.24))}; invoke(t6270, NM(165), SITE(4180), t6271, uint32_t(2)); }); });
(void)({ const Value t6272 = c2_10456; ({ const Value t6273[] = {add(X_10480, Value(0.3)), Value((h4_10474 + 0.06))}; invoke(t6272, NM(165), SITE(4181), t6273, uint32_t(2)); }); });
(void)({ const Value t6274 = c2_10456; ({ const Value t6275[] = {add(X_10480, Value(0.2)), Value((h4_10474 + 0.06))}; invoke(t6274, NM(165), SITE(4182), t6275, uint32_t(2)); }); });
(void)({ const Value t6276 = c2_10456; invoke(t6276, NM(164), SITE(4183), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t6277 = c2_10456; ({ const Value t6278[] = {Value((x12_10472 + 0.1)), Value((h4_10474 - 0.08))}; invoke(t6277, NM(166), SITE(4184), t6278, uint32_t(2)); }); });
(void)({ const Value t6279 = c2_10456; ({ const Value t6280[] = {add(x02_10471, Value((L3_10473 * 0.6))), Value((h4_10474 + 0.16)), add(x02_10471, Value((L3_10473 * 0.34))), Value((h4_10474 - 0.02))}; invoke(t6279, NM(212), SITE(4185), t6280, uint32_t(4)); }); });
(void)({ const Value t6281 = c2_10456; ({ const Value t6282[] = {add(x02_10471, Value((L3_10473 * 0.18))), Value((h4_10474 - 0.12)), x02_10471, Value((h4_10474 + 0.08))}; invoke(t6281, NM(212), SITE(4186), t6282, uint32_t(4)); }); });
(void)({ const Value t6283 = c2_10456; ({ const Value t6284[] = {add(x02_10471, Value((L3_10473 * 0.2))), Value((h4_10474 - 0.24)), add(x02_10471, Value((L3_10473 * 0.42))), Value((h4_10474 - 0.14))}; invoke(t6283, NM(212), SITE(4187), t6284, uint32_t(4)); }); });
(void)({ const Value t6285 = c2_10456; ({ const Value t6286[] = {add(x02_10471, Value((L3_10473 * 0.66))), Value((h4_10474 - 0.02)), Value((x12_10472 + 0.1)), Value((h4_10474 - 0.08))}; invoke(t6285, NM(212), SITE(4188), t6286, uint32_t(4)); }); });
(void)({ const Value t6287 = c2_10456; invoke(t6287, NM(164), SITE(4189), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t6288 = c2_10456; invoke(t6288, NM(161), SITE(4190), nullptr, uint32_t(0)); });
(void)({ const double t6289 = 1.0; set(c2_10456, NM(45), Value(t6289), SITE(4191)); t6289; });
}
}
if (truthy(({ const Value t6290 = get(o_10457, NM(581), SITE(4192)); !truthy(t6290) ? t6290 : art2_10464; }))) {
{
Value X_10481 = get(art2_10464, NM(534), SITE(4193)); Value h4_10482 = add(get(get(art2_10464, NM(584), SITE(4194)), NM(8), SITE(4195)), Value(0.17));
(void)({ const Value t6291 = line8_10465; set(c2_10456, NM(158), t6291, SITE(4196)); t6291; });
(void)({ const Value t6293 = ({ const Value t6292[] = {get(o_10457, NM(267), SITE(4197))}; call(tone3_10466, undefined, t6292, uint32_t(1)); }); set(c2_10456, NM(25), t6293, SITE(4198)); t6293; });
(void)({ const double t6294 = (1.1 * w_10469); set(c2_10456, NM(162), Value(t6294), SITE(4199)); t6294; });
(void)({ const Value t6295 = c2_10456; invoke(t6295, NM(159), SITE(4200), nullptr, uint32_t(0)); });
(void)({ const Value t6296 = c2_10456; ({ const Value t6297[] = {add(X_10481, Value(0.3)), h4_10482}; invoke(t6296, NM(166), SITE(4201), t6297, uint32_t(2)); }); });
(void)({ const Value t6298 = c2_10456; ({ const Value t6299[] = {add(X_10481, Value(0.22)), add(h4_10482, Value(0.3))}; invoke(t6298, NM(165), SITE(4202), t6299, uint32_t(2)); }); });
(void)({ const Value t6300 = c2_10456; ({ const Value t6301[] = {add(X_10481, Value(0.4)), h4_10482}; invoke(t6300, NM(166), SITE(4203), t6301, uint32_t(2)); }); });
(void)({ const Value t6302 = c2_10456; ({ const Value t6303[] = {add(X_10481, Value(0.34)), add(h4_10482, Value(0.3))}; invoke(t6302, NM(165), SITE(4204), t6303, uint32_t(2)); }); });
(void)({ const Value t6304 = c2_10456; invoke(t6304, NM(163), SITE(4205), nullptr, uint32_t(0)); });
(void)({ const Value t6305 = c2_10456; invoke(t6305, NM(159), SITE(4206), nullptr, uint32_t(0)); });
(void)({ const Value t6306 = c2_10456; ({ const Value t6307[] = {Value((num(X_10481) - 0.02)), add(h4_10482, Value(0.36))}; invoke(t6306, NM(166), SITE(4207), t6307, uint32_t(2)); }); });
(void)({ const Value t6308 = c2_10456; ({ const Value t6309[] = {add(X_10481, Value(0.46)), add(h4_10482, Value(0.28))}; invoke(t6308, NM(165), SITE(4208), t6309, uint32_t(2)); }); });
(void)({ const Value t6310 = c2_10456; ({ const Value t6311[] = {add(X_10481, Value(0.44)), add(h4_10482, Value(0.35))}; invoke(t6310, NM(165), SITE(4209), t6311, uint32_t(2)); }); });
(void)({ const Value t6312 = c2_10456; ({ const Value t6313[] = {X_10481, add(h4_10482, Value(0.43))}; invoke(t6312, NM(165), SITE(4210), t6313, uint32_t(2)); }); });
(void)({ const Value t6314 = c2_10456; invoke(t6314, NM(164), SITE(4211), nullptr, uint32_t(0)); });
(void)({ const Value t6315 = c2_10456; invoke(t6315, NM(161), SITE(4212), nullptr, uint32_t(0)); });
(void)({ const Value t6316 = c2_10456; invoke(t6316, NM(163), SITE(4213), nullptr, uint32_t(0)); });
}
}
Value seat3_10470 = (truthy(art2_10464) ? get(art2_10464, NM(538), SITE(4214)) : made(SHAPE(79), {({ const Value t6320 = ({ Value t6318; t6318 = ({ const Value t6319 = get(q2_10467, NM(538), SITE(4215)); if (t6319.none()) goto L6317; element(t6319, 0.0); }); L6317: t6318; }); !t6320.none() ? t6320 : Value(0.0); }), ({ const Value t6324 = ({ Value t6322; t6322 = ({ const Value t6323 = get(q2_10467, NM(538), SITE(4216)); if (t6323.none()) goto L6321; element(t6323, 1.0); }); L6321: t6322; }); !t6324.none() ? t6324 : Value(1.0); })}));
if ((less(get(o_10457, NM(551), SITE(4217)), Value(0.0), 1) && !({ Value t6325 = get(o_10457, NM(135), SITE(4218)); isIn(t6325, G.RIDER_709); }))) {
{
(void)({ const Value t6326 = line8_10465; set(c2_10456, NM(158), t6326, SITE(4219)); t6326; });
(void)({ const double t6327 = 0.075; set(c2_10456, NM(162), Value(t6327), SITE(4220)); t6327; });
(void)({ const Value t6328 = c2_10456; invoke(t6328, NM(159), SITE(4221), nullptr, uint32_t(0)); });
(void)({ const Value t6329 = c2_10456; ({ const Value t6330[] = {add(get(seat3_10470, NM(7), SITE(4222)), Value(0.16)), Value((num(get(seat3_10470, NM(8), SITE(4223))) - 0.02))}; invoke(t6329, NM(166), SITE(4224), t6330, uint32_t(2)); }); });
(void)({ const Value t6331 = c2_10456; ({ const Value t6332[] = {add(get(seat3_10470, NM(7), SITE(4225)), Value(0.34)), add(get(seat3_10470, NM(8), SITE(4226)), Value(0.2))}; invoke(t6331, NM(165), SITE(4227), t6332, uint32_t(2)); }); });
(void)({ const Value t6333 = c2_10456; ({ const Value t6334[] = {({ Value t6335 = add(get(seat3_10470, NM(7), SITE(4228)), Value(0.36)); add(t6335, Value((0.09 * std::sin((num(time_10463) * 9.0))))); }), add(get(seat3_10470, NM(8), SITE(4229)), Value(0.5))}; invoke(t6333, NM(165), SITE(4230), t6334, uint32_t(2)); }); });
(void)({ const Value t6336 = c2_10456; invoke(t6336, NM(163), SITE(4231), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6341 = ({ const Value t6337 = get(o_10457, NM(578), SITE(4232)); !truthy(t6337) ? t6337 : get(o_10457, NM(72), SITE(4233)); }); !truthy(t6341) ? t6341 : ({ Value t6339; t6339 = ({ const Value t6340 = q2_10467; if (t6340.none()) goto L6338; get(t6340, NM(576), SITE(4234)); }); L6338: t6339; }); }))) {
{
const Value t6342 = listOf(get(q2_10467, NM(576), SITE(4235))); Value x02_10483 = element(t6342, 0.0); Value x12_10484 = element(t6342, 1.0); Value h4_10485 = element(t6342, 2.0); Value b_10486 = ({ Value t6343 = get(o_10457, NM(72), SITE(4236)); f488(t6343, time_10463, get(o_10457, NM(49), SITE(4237))); }); Value C22_10487 = ({ Value t6344 = G.COLS_736; element(t6344, get(o_10457, NM(72), SITE(4238))); }); double l_10488 = ((num(x12_10484) - num(x02_10483)) / 2.0); double k_10489 = Jmax(1.0, (1.4 / (l_10488 * m3_10460)));
{ double i_10490 = 0.0;
for (; (i_10490 < 2.0); (i_10490 = (i_10490 + 1.0))) {
{
Value X_10491 = add(add(x02_10483, Value((i_10490 * l_10488))), Value((l_10488 / 2.0)));
(void)({ const Value t6347 = ({ const Value t6346[] = {element(C22_10487, i_10490), Value((0.3 + (0.7 * num(element(b_10486, i_10490)))))}; call(G.rgba_737, undefined, t6346, uint32_t(2)); }); set(c2_10456, NM(25), t6347, SITE(4239)); t6347; });
(void)({ const Value t6348 = c2_10456; ({ const Value t6349[] = {Value((num(X_10491) - ((l_10488 * 0.46) * k_10489))), Value((num(h4_10485) - 0.02)), Value(((l_10488 * 0.92) * k_10489)), Value(0.11)}; invoke(t6348, NM(44), SITE(4240), t6349, uint32_t(4)); }); });
if (less(element(b_10486, i_10490), Value(0.05), 1)) {
{
(void)({ const Value t6351 = ({ const Value t6350[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_10486, i_10490))))}; call(G.rgba_737, undefined, t6350, uint32_t(2)); }); set(c2_10456, NM(25), t6351, SITE(4241)); t6351; });
(void)({ const Value t6352 = c2_10456; ({ const Value t6353[] = {Value((num(X_10491) - (l_10488 * 0.25))), add(h4_10485, Value(0.01)), Value((l_10488 * 0.5)), Value(0.05)}; invoke(t6352, NM(44), SITE(4242), t6353, uint32_t(4)); }); });
double R3_10492 = ({ double t6354 = (0.5 + (1.1 * num(dark5_10462))); (t6354 * (0.6 + (0.4 * num(element(b_10486, i_10490))))); }); Value g_10493 = ({ const Value t6355 = c2_10456; ({ const Value t6356[] = {X_10491, add(h4_10485, Value(0.04)), Value(0.0), X_10491, add(h4_10485, Value(0.04)), Value(R3_10492)}; invoke(t6355, NM(42), SITE(4243), t6356, uint32_t(6)); }); });
(void)({ const Value t6357 = g_10493; ({ const Value t6358[] = {Value(0.0), ({ const Value t6359[] = {element(C22_10487, i_10490), Value(({ double t6360 = (0.35 + (0.35 * num(dark5_10462))); (t6360 * num(element(b_10486, i_10490))); }))}; call(G.rgba_737, undefined, t6359, uint32_t(2)); })}; invoke(t6357, NM(43), SITE(4244), t6358, uint32_t(2)); }); });
(void)({ const Value t6361 = g_10493; ({ const Value t6362[] = {Value(1.0), ({ const Value t6363[] = {element(C22_10487, i_10490), Value(0.0)}; call(G.rgba_737, undefined, t6363, uint32_t(2)); })}; invoke(t6361, NM(43), SITE(4245), t6362, uint32_t(2)); }); });
(void)({ const Value t6364 = g_10493; set(c2_10456, NM(25), t6364, SITE(4246)); t6364; });
(void)({ const Value t6365 = c2_10456; ({ const Value t6366[] = {Value((num(X_10491) - R3_10492)), Value((num(h4_10485) - R3_10492)), Value((R3_10492 * 2.0)), Value((R3_10492 * 2.0))}; invoke(t6365, NM(44), SITE(4247), t6366, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t6368 = ({ const bool t6367 = (equal(get(o_10457, NM(72), SITE(4248)), TX(295)) && !truthy(get(o_10457, NM(523), SITE(4249)))); !t6367 ? Value(t6367) : get(q2_10467, NM(257), SITE(4250)); }); !truthy(t6368) ? t6368 : Value(less(element(b_10486, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t6369 = TX(265); set(c2_10456, NM(25), t6369, SITE(4251)); t6369; });
(void)({ const Value t6370 = c2_10456; ({ const Value t6371[] = {Value((num(element(get(q2_10467, NM(257), SITE(4252)), 0.0)) - (2.0 * w_10469))), Value((num(element(get(q2_10467, NM(257), SITE(4253)), 1.0)) - (2.0 * w_10469))), Value((4.0 * w_10469)), Value((4.0 * w_10469))}; invoke(t6370, NM(44), SITE(4254), t6371, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t6372 = get(o_10457, NM(36), SITE(4255)); !truthy(t6372) ? t6372 : Value((Jmod(num(time_10463), 0.8) < 0.4)); }))) {
{
const Value t6373 = listOf((truthy(art2_10464) ? listed({listed({get(art2_10464, NM(534), SITE(4256)), get(get(art2_10464, NM(584), SITE(4257)), NM(8), SITE(4258))}), listed({Value((num(get(art2_10464, NM(532), SITE(4259))) - 0.06)), get(get(art2_10464, NM(585), SITE(4260)), NM(8), SITE(4261))})}) : listed({get(q2_10467, NM(534), SITE(4262)), get(q2_10467, NM(257), SITE(4263))}))); Value e0_10494 = element(t6373, 0.0); Value e1_10495 = element(t6373, 1.0);
(void)({ const Value t6374 = TX(299); set(c2_10456, NM(25), t6374, SITE(4264)); t6374; });
for (Walk t6375(listed({e0_10494, e1_10495})); t6375.next();) { const Value t6376 = listOf(t6375.now()); Value X_10496 = element(t6376, 0.0); Value Y_10497 = element(t6376, 1.0);
(void)({ const Value t6377 = c2_10456; ({ const Value t6378[] = {Value((num(X_10496) - (1.4 * w_10469))), Value(((num(Y_10497) - (1.4 * w_10469)) - 0.06)), Value((2.8 * w_10469)), Value((2.8 * w_10469))}; invoke(t6377, NM(44), SITE(4265), t6378, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_10457, NM(582), SITE(4266)))) {
(void)({ Value t6379 = add(get(seat3_10470, NM(7), SITE(4267)), Value(0.62)); Value t6380 = get(seat3_10470, NM(8), SITE(4268)); f494(c2_10456, t6379, t6380, w_10469, line8_10465, tone3_10466, get(o_10457, NM(582), SITE(4269)), time_10463); });
}
(void)({ const Value t6381 = c2_10456; invoke(t6381, NM(38), SITE(4270), nullptr, uint32_t(0)); });
return undefined;
}
// function 25589
Value w557(const Call& c) { (void)c;   const Value c2_10980 = c.fn->held_()[0];  Value q2_11007 = c[0]; Value i_11008 = c[1]; 
return ({ const Value t7735 = c2_10980; const Value t7736 = element(t7735, (truthy(i_11008) ? TX(102) : TX(103))); ({ const Value t7737[] = {element(q2_11007, 0.0), element(q2_11007, 1.0)}; call(t7736, t7735, t7737, uint32_t(2)); }); });
}
// put6 28051
Value f715(Value l_11714, Box* c2_11642) { 
for (Walk t10809(l_11714); t10809.next();) { const Value t10810 = listOf(t10809.now()); Value p_11715 = element(t10810, 0.0); Value w_11716 = element(t10810, 1.0);
(void)f652(c2_11642->v, p_11715, w_11716);
}
return undefined;
}
// q2 28597
Value f735(double u_11888, double v_11889, double X_11883, Value dx_11879, double L3_11878, double nx_11881, double w_11885, double Y_11884, Value dy_11880, Value ny_11882) { 
return listed({Value(((X_11883 + ((num(dx_11879) * L3_11878) * u_11888)) + ((nx_11881 * w_11885) * v_11889))), Value(({ double t11453 = (Y_11884 + ((num(dy_11880) * L3_11878) * u_11888)); (t11453 + ((num(ny_11882) * w_11885) * v_11889)); }))});
}
// I2 29859
Value f770(Value v_12185, Value T4_12157, Value n3_12169) { 
Value o2_12186 = ({ const Value t12553 = T4_12157; ({ const Value t12554[] = {v_12185}; invoke(t12553, NM(633), SITE(8038), t12554, uint32_t(1)); }); }); double k_12187 = (0.34 + (0.62 * num(n3_12169)));
return ({ const Value t12555 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t12556[] = {Value(function(w771, "", 1, {o2_12186, Value(k_12187), v_12185, n3_12169}, 2))}; invoke(t12555, NM(16), SITE(8039), t12556, uint32_t(1)); }); });
}
Value w770(const Call& c) { (void)c; const Value T4_12157 = c.fn->held_()[0]; const Value n3_12169 = c.fn->held_()[1]; return Value(f770(c[0], T4_12157, n3_12169)); }
// function 31538
static Sleeper g907(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12885 = c[0]; 
Value v_12886 = (co_await Each{({ const Value t14103 = S37_12885; ({ const Value t14104[] = {made(SHAPE(188), {TX(932), TX(312), Value((num(({ const Value t14105 = get(get(S37_12885, NM(929), SITE(8954)), NM(861), SITE(8955)); !t14105.none() ? t14105 : Value(0.0); })) - 5.0))})}; invoke(t14103, NM(930), SITE(8956), t14104, uint32_t(1)); }); })});
if (!truthy(v_12886)) {
co_return undefined;
}
Value a2_12887 = ({ const Value t14106 = v_12886; ({ const Value t14107[] = {TX(672)}; invoke(t14106, NM(924), SITE(8957), t14107, uint32_t(1)); }); }); Value b_12888 = ({ const Value t14108 = v_12886; ({ const Value t14109[] = {TX(886), Value(0.8)}; invoke(t14108, NM(924), SITE(8958), t14109, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14110 = S37_12885; ({ const Value t14111[] = {({ const Value t14112 = a2_12887; ({ const Value t14113[] = {Value((num(get(v_12886, NM(533), SITE(8959))) - 0.7)), get(v_12886, NM(84), SITE(8960))}; invoke(t14112, NM(918), SITE(8961), t14113, uint32_t(2)); }); }), ({ const Value t14114 = b_12888; ({ const Value t14115[] = {add(get(v_12886, NM(359), SITE(8962)), Value(0.8)), get(v_12886, NM(84), SITE(8963))}; invoke(t14114, NM(918), SITE(8964), t14115, uint32_t(2)); }); })}; invoke(t14110, NM(270), SITE(8965), t14111, uint32_t(2)); }); })});
(void)({ const double t14116 = 1.0; set(a2_12887, NM(114), Value(t14116), SITE(8966)); t14116; });
(void)({ const double t14117 = (-1.0); set(b_12888, NM(114), Value(t14117), SITE(8967)); t14117; });
(void)(co_await Each{({ const Value t14118 = S37_12885; ({ const Value t14119[] = {({ const Value t14120 = a2_12887; ({ const Value t14121[] = {TX(789), Value(6.0)}; invoke(t14120, NM(922), SITE(8968), t14121, uint32_t(2)); }); }), ({ const Value t14122 = b_12888; ({ const Value t14123[] = {TX(692), Value(6.0), made(SHAPE(104), {TX(781)})}; invoke(t14122, NM(922), SITE(8969), t14123, uint32_t(3)); }); })}; invoke(t14118, NM(270), SITE(8970), t14119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14124 = S37_12885; ({ const Value t14125[] = {({ const Value t14126 = a2_12887; ({ const Value t14127[] = {TX(762), Value(3.0)}; invoke(t14126, NM(922), SITE(8971), t14127, uint32_t(2)); }); }), ({ const Value t14128 = b_12888; ({ const Value t14129[] = {TX(470), Value(3.0)}; invoke(t14128, NM(922), SITE(8972), t14129, uint32_t(2)); }); })}; invoke(t14124, NM(270), SITE(8973), t14125, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14130 = a2_12887; ({ const Value t14131[] = {TX(180), Value(4.0)}; invoke(t14130, NM(922), SITE(8974), t14131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14132[] = {S37_12885, a2_12887, b_12888, Value(8.0)}; call(G.chat_6079, undefined, t14132, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14133 = S37_12885; ({ const Value t14134[] = {({ const Value t14135 = v_12886; ({ const Value t14136[] = {a2_12887}; invoke(t14135, NM(931), SITE(8975), t14136, uint32_t(1)); }); }), ({ const Value t14137 = v_12886; ({ const Value t14138[] = {b_12888, Value(0.6)}; invoke(t14137, NM(931), SITE(8976), t14138, uint32_t(2)); }); })}; invoke(t14133, NM(270), SITE(8977), t14134, uint32_t(2)); }); })});
(void)({ const Value t14139 = v_12886; invoke(t14139, NM(932), SITE(8978), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14140 = S37_12885; ({ const Value t14141[] = {Value(1.5)}; invoke(t14140, NM(856), SITE(8979), t14141, uint32_t(1)); }); })});
(void)({ const Value t14142 = v_12886; invoke(t14142, NM(933), SITE(8980), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w907(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g907(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31685
static Sleeper g936(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12947 = c[0]; 
Value l_12948 = ({ const Value t14446[] = {S37_12947, Value(function(w937, "", 1, {}, 2)), Value(2.0)}; call(G.group_1109, undefined, t14446, uint32_t(3)); });
(void)(co_await Each{({ const Value t14447 = S37_12947; ({ Arr* t14448 = array(1); spread(t14448, ({ const Value t14449 = l_12948; ({ const Value t14450[] = {Value(function(w938, "", 2, {S37_12947}, 2))}; invoke(t14449, NM(16), SITE(9182), t14450, uint32_t(1)); }); })); const Value t14448r = invoke(t14447, NM(270), SITE(9183), t14448->a, uint32_t(t14448->n)); keep(t14448); t14448r; }); })});
(void)(co_await Each{({ const Value t14451 = element(l_12948, 0.0); ({ const Value t14452[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t14451, NM(922), SITE(9184), t14452, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14453 = element(l_12948, 1.0); ({ const Value t14454[] = {TX(470), Value(3.0)}; invoke(t14453, NM(922), SITE(9185), t14454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14455 = S37_12947; ({ Arr* t14456 = array(1); spread(t14456, ({ const Value t14457 = l_12948; ({ const Value t14458[] = {Value(function(w939, "", 1, {}, 2))}; invoke(t14457, NM(16), SITE(9186), t14458, uint32_t(1)); }); })); const Value t14456r = invoke(t14455, NM(270), SITE(9187), t14456->a, uint32_t(t14456->n)); keep(t14456); t14456r; }); })});
(void)(co_await Each{({ const Value t14459 = S37_12947; ({ Arr* t14460 = array(1); spread(t14460, ({ const Value t14461 = l_12948; ({ const Value t14462[] = {Value(function(w940, "", 1, {}, 2))}; invoke(t14461, NM(16), SITE(9188), t14462, uint32_t(1)); }); })); const Value t14460r = invoke(t14459, NM(270), SITE(9189), t14460->a, uint32_t(t14460->n)); keep(t14460); t14460r; }); })});
(void)(co_await Each{({ const Value t14463 = S37_12947; ({ Arr* t14464 = array(1); spread(t14464, ({ const Value t14465 = l_12948; ({ const Value t14466[] = {Value(function(w941, "", 1, {}, 2))}; invoke(t14465, NM(16), SITE(9190), t14466, uint32_t(1)); }); })); const Value t14464r = invoke(t14463, NM(270), SITE(9191), t14464->a, uint32_t(t14464->n)); keep(t14464); t14464r; }); })});
co_return undefined;
}
Value w936(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g936(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32515
static Sleeper g1080(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_12855 = c.fn->held_()[0]; Value S37_13241 = c[0]; 
Value l_13242 = ({ const Value t16278 = listed({Value(0.0), Value(1.0)}); ({ const Value t16279[] = {Value(function(w1081, "", 1, {S37_13241, KIMONO_12855}, 2))}; invoke(t16278, NM(16), SITE(10438), t16279, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16280 = S37_13241; ({ const Value t16281[] = {({ const Value t16282 = element(l_13242, 0.0); ({ const Value t16283[] = {add(get(S37_13241, NM(7), SITE(10439)), Value(0.5)), get(S37_13241, NM(108), SITE(10440))}; invoke(t16282, NM(918), SITE(10441), t16283, uint32_t(2)); }); }), ({ const Value t16284 = element(l_13242, 1.0); ({ const Value t16285[] = {Value((num(get(S37_13241, NM(7), SITE(10442))) - 0.5)), get(S37_13241, NM(108), SITE(10443))}; invoke(t16284, NM(918), SITE(10444), t16285, uint32_t(2)); }); })}; invoke(t16280, NM(270), SITE(10445), t16281, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16286 = element(l_13242, 0.0); ({ const Value t16287[] = {TX(620), Value(3.0)}; invoke(t16286, NM(922), SITE(10446), t16287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16288 = S37_13241; ({ const Value t16289[] = {({ const Value t16290 = element(l_13242, 0.0); ({ const Value t16291[] = {TX(991), Value(4.0)}; invoke(t16290, NM(922), SITE(10447), t16291, uint32_t(2)); }); }), ({ const Value t16292 = element(l_13242, 1.0); ({ const Value t16293[] = {TX(959), Value(4.0)}; invoke(t16292, NM(922), SITE(10448), t16293, uint32_t(2)); }); })}; invoke(t16288, NM(270), SITE(10449), t16289, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16294[] = {S37_13241, element(l_13242, 0.0), element(l_13242, 1.0), Value(8.0)}; call(G.chat_6079, undefined, t16294, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16295 = S37_13241; ({ const Value t16296[] = {({ const Value t16297 = element(l_13242, 0.0); ({ const Value t16298[] = {Value(1.0)}; invoke(t16297, NM(924), SITE(10450), t16298, uint32_t(1)); }); }), ({ const Value t16299 = element(l_13242, 1.0); ({ const Value t16300[] = {Value(1.0)}; invoke(t16299, NM(924), SITE(10451), t16300, uint32_t(1)); }); })}; invoke(t16295, NM(270), SITE(10452), t16296, uint32_t(2)); }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 32661
Value f1101(Value P14_13285) { Globals& G = *now_; 
(void)({ const Value t16535[] = {TX(1068), Value(2.0), made(SHAPE(217), {G.NM_1110, TX(678), Value(1.0), TX(40)}), Value(function(w1102, "", 1, {}, 0))}; call(P14_13285, undefined, t16535, uint32_t(4)); });
(void)({ const Value t16536[] = {TX(1069), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(669), TX(678)}), Value(5.0)}), Value(function(w1103, "", 1, {}, 0))}; call(P14_13285, undefined, t16536, uint32_t(4)); });
(void)({ const Value t16537[] = {TX(1070), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(669), TX(678)}), Value(4.0)}), Value(function(w1110, "", 1, {}, 0))}; call(P14_13285, undefined, t16537, uint32_t(4)); });
(void)({ const Value t16538[] = {TX(1071), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(678), TX(669)}), Value(4.0)}), Value(function(w1112, "", 1, {}, 0))}; call(P14_13285, undefined, t16538, uint32_t(4)); });
(void)({ const Value t16539[] = {TX(1072), Value(2.0), made(SHAPE(219), {G.NM_1110, listed({TX(62), TX(669), TX(678)}), Value(5.0), Value(function(w1120, "when", 1, {}, 2))}), Value(function(w1121, "", 1, {}, 0))}; call(P14_13285, undefined, t16539, uint32_t(4)); });
(void)({ const Value t16540[] = {TX(1073), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(678), TX(62), TX(669)}), Value(6.0)}), Value(function(w1122, "", 1, {}, 0))}; call(P14_13285, undefined, t16540, uint32_t(4)); });
(void)({ const Value t16541[] = {TX(1074), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(669)}), Value(4.0)}), Value(function(w1124, "", 1, {}, 0))}; call(P14_13285, undefined, t16541, uint32_t(4)); });
(void)({ const Value t16542[] = {TX(1075), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1125, "", 1, {}, 0))}; call(P14_13285, undefined, t16542, uint32_t(4)); });
(void)({ const Value t16543[] = {TX(1076), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(678), TX(669)}), Value(7.0)}), Value(function(w1126, "", 1, {}, 0))}; call(P14_13285, undefined, t16543, uint32_t(4)); });
(void)({ const Value t16544[] = {TX(1077), Value(2.0), made(SHAPE(220), {G.NM_1110, TX(1078), Value(4.0), TX(40)}), Value(function(w1130, "", 1, {}, 0))}; call(P14_13285, undefined, t16544, uint32_t(4)); });
(void)({ const Value t16545[] = {TX(1079), Value(2.0), made(SHAPE(221), {G.NM_1110, listed({TX(678), TX(669), TX(62)}), Value(6.0), Value(false)}), Value(function(w1131, "", 1, {}, 0))}; call(P14_13285, undefined, t16545, uint32_t(4)); });
(void)({ const Value t16546[] = {TX(1080), Value(2.0), made(SHAPE(217), {G.NM_1110, TX(678), Value(1.0), TX(40)}), Value(function(w1132, "", 1, {}, 0))}; call(P14_13285, undefined, t16546, uint32_t(4)); });
(void)({ const Value t16547[] = {TX(1081), Value(2.0), made(SHAPE(222), {G.NM_1110, TX(678), Value(1.0), TX(40), Value(true)}), Value(function(w1133, "", 1, {}, 0))}; call(P14_13285, undefined, t16547, uint32_t(4)); });
(void)({ const Value t16548[] = {TX(1082), Value(2.0), made(SHAPE(217), {G.NM_1110, TX(678), Value(1.0), TX(40)}), Value(function(w1135, "", 1, {}, 0))}; call(P14_13285, undefined, t16548, uint32_t(4)); });
(void)({ const Value t16549[] = {TX(1083), Value(2.0), made(SHAPE(174), {listed({TX(34), TX(33)}), listed({TX(669), TX(678), TX(62)}), Value(5.0), Value(true)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_13285, undefined, t16549, uint32_t(4)); });
(void)({ const Value t16550[] = {TX(1084), Value(2.0), made(SHAPE(223), {G.NM_1110, listed({TX(662), TX(62), TX(669)}), Value(4.0), Value(true)}), Value(function(w1142, "", 1, {}, 0))}; call(P14_13285, undefined, t16550, uint32_t(4)); });
(void)({ const Value t16551[] = {TX(1085), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(678), TX(62)}), Value(4.0)}), Value(function(w1145, "", 1, {}, 0))}; call(P14_13285, undefined, t16551, uint32_t(4)); });
(void)({ const Value t16552[] = {TX(1086), Value(2.0), made(SHAPE(224), {listed({TX(33), TX(35)}), listed({TX(62), TX(662), TX(669)}), Value(4.0), Value(true), Value(true)}), Value(function(w1146, "", 1, {}, 0))}; call(P14_13285, undefined, t16552, uint32_t(4)); });
(void)({ const Value t16553[] = {TX(1087), Value(3.0), made(SHAPE(225), {G.NM_1110, TX(62), Value(1.0), TX(40), TX(1088), Value(true)}), Value(function(w1154, "", 1, {}, 0))}; call(P14_13285, undefined, t16553, uint32_t(4)); });
(void)({ const Value t16554[] = {TX(1089), Value(3.0), made(SHAPE(225), {G.NM_1110, TX(678), Value(1.0), TX(40), TX(1088), Value(true)}), Value(function(w1174, "", 1, {}, 0))}; call(P14_13285, undefined, t16554, uint32_t(4)); });
(void)({ const Value t16555[] = {TX(1090), Value(3.0), made(SHAPE(226), {G.NM_1110, listed({TX(669), TX(678), TX(62)}), Value(6.0), TX(1091)}), Value(function(w1177, "", 1, {}, 0))}; call(P14_13285, undefined, t16555, uint32_t(4)); });
(void)({ const Value t16556[] = {TX(1092), Value(3.0), made(SHAPE(227), {G.NM_1110, TX(678), Value(1.0), TX(40), TX(1088)}), Value(function(w1178, "", 1, {}, 0))}; call(P14_13285, undefined, t16556, uint32_t(4)); });
(void)({ const Value t16557[] = {TX(1093), Value(3.0), made(SHAPE(227), {G.NM_1110, TX(62), Value(1.0), TX(40), TX(1088)}), Value(function(w1179, "", 1, {}, 0))}; call(P14_13285, undefined, t16557, uint32_t(4)); });
(void)({ const Value t16558[] = {TX(1094), Value(3.0), made(SHAPE(226), {G.NM_1110, listed({TX(678), TX(62), TX(669)}), Value(5.0), TX(1088)}), Value(function(w1181, "", 1, {}, 0))}; call(P14_13285, undefined, t16558, uint32_t(4)); });
(void)({ const Value t16559[] = {TX(1095), Value(3.0), made(SHAPE(226), {G.NM_1110, listed({TX(62), TX(678)}), Value(5.0), TX(1088)}), Value(function(w1182, "", 1, {}, 0))}; call(P14_13285, undefined, t16559, uint32_t(4)); });
(void)({ const Value t16560[] = {TX(1096), Value(3.0), made(SHAPE(227), {G.NM_1110, TX(699), Value(1.0), TX(40), TX(1088)}), Value(function(w1183, "", 1, {}, 0))}; call(P14_13285, undefined, t16560, uint32_t(4)); });
(void)({ const Value t16561[] = {TX(1097), Value(3.0), made(SHAPE(102), {listed({TX(53)}), listed({TX(62), TX(678)}), Value(6.0)}), Value(function(w1185, "", 1, {}, 0))}; call(P14_13285, undefined, t16561, uint32_t(4)); });
(void)({ const Value t16562[] = {TX(1098), Value(3.0), made(SHAPE(174), {listed({TX(53)}), listed({TX(678), TX(62)}), Value(7.0), Value(false)}), Value(function(w1190, "", 1, {}, 0))}; call(P14_13285, undefined, t16562, uint32_t(4)); });
(void)({ const Value t16563[] = {TX(1099), Value(3.0), made(SHAPE(122), {listed({TX(53)}), TX(699), Value(1.0)}), Value(function(w1198, "", 1, {}, 0))}; call(P14_13285, undefined, t16563, uint32_t(4)); });
(void)({ const Value t16564[] = {TX(1100), Value(3.0), made(SHAPE(228), {listed({TX(33)}), TX(62), Value(1.0), TX(40), Value(12.0)}), Value(function(w1205, "", 1, {}, 0))}; call(P14_13285, undefined, t16564, uint32_t(4)); });
(void)({ const Value t16565[] = {TX(1101), Value(3.0), made(SHAPE(102), {listed({TX(33)}), listed({TX(678), TX(62)}), Value(6.0)}), Value(function(w1209, "", 1, {}, 0))}; call(P14_13285, undefined, t16565, uint32_t(4)); });
(void)({ const Value t16566[] = {TX(1102), Value(3.0), made(SHAPE(102), {listed({TX(42), TX(34)}), listed({TX(662), TX(62), TX(669)}), Value(6.0)}), Value(function(w1211, "", 1, {}, 0))}; call(P14_13285, undefined, t16566, uint32_t(4)); });
(void)({ const Value t16567[] = {TX(1103), Value(3.0), made(SHAPE(102), {listed({TX(34), TX(35), TX(42), TX(53)}), listed({TX(678), TX(62)}), Value(7.0)}), Value(function(w1214, "", 1, {}, 0))}; call(P14_13285, undefined, t16567, uint32_t(4)); });
(void)({ const Value t16568[] = {TX(1104), Value(3.0), made(SHAPE(174), {listed({TX(70), TX(653)}), listed({TX(62), TX(678)}), Value(7.0), Value(false)}), Value(function(w1217, "", 1, {}, 0))}; call(P14_13285, undefined, t16568, uint32_t(4)); });
(void)({ const Value t16569[] = {TX(1105), Value(3.0), made(SHAPE(148), {listed({TX(70)}), TX(678), Value(1.0), TX(40)}), Value(function(w1223, "", 1, {}, 0))}; call(P14_13285, undefined, t16569, uint32_t(4)); });
(void)({ const Value t16570[] = {TX(1106), Value(3.0), made(SHAPE(122), {listed({TX(70)}), listed({TX(678), TX(662), TX(669)}), Value(1.0)}), Value(function(w1228, "", 1, {}, 0))}; call(P14_13285, undefined, t16570, uint32_t(4)); });
(void)({ const Value t16571[] = {TX(311), Value(3.0), made(SHAPE(229), {G.NM_1110, TX(678), Value(1.0), TX(1088), Value(true)}), Value(function(w1231, "", 1, {}, 0))}; call(P14_13285, undefined, t16571, uint32_t(4)); });
(void)({ const Value t16572[] = {TX(1107), Value(3.0), made(SHAPE(179), {listed({TX(55)}), listed({TX(678), TX(62)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1237, "", 1, {}, 0))}; call(P14_13285, undefined, t16572, uint32_t(4)); });
return undefined;
}
// function 32978
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13376 = c[0]; 
Value l_13377 = ({ const Value t17330[] = {S37_13376, TX(684), Value(3.0)}; call(G.group2_1112, undefined, t17330, uint32_t(3)); });
(void)(co_await Each{({ const Value t17331 = S37_13376; ({ Arr* t17332 = array(1); spread(t17332, ({ const Value t17333 = l_13377; ({ const Value t17334[] = {Value(function(w1137, "", 2, {S37_13376}, 2))}; invoke(t17333, NM(16), SITE(11115), t17334, uint32_t(1)); }); })); const Value t17332r = invoke(t17331, NM(270), SITE(11116), t17332->a, uint32_t(t17332->n)); keep(t17332); t17332r; }); })});
(void)({ const Value t17335 = l_13377; ({ const Value t17336[] = {Value(function(w1138, "", 1, {}, 2))}; invoke(t17335, NM(21), SITE(11117), t17336, uint32_t(1)); }); });
Value u_13378 = ({ const Value t17337 = S37_13376; ({ const Value t17338[] = {TX(1131), add(get(S37_13376, NM(7), SITE(11118)), Value(14.0)), Value(26.8), made(SHAPE(238), {Value(13.0), Value(20.0)})}; invoke(t17337, NM(927), SITE(11119), t17338, uint32_t(4)); }); });
double t_13379 = 0.0;
(void)(co_await Each{({ const Value t17339 = S37_13376; ({ const Value t17340[] = {Value(1.0)}; invoke(t17339, NM(856), SITE(11120), t17340, uint32_t(1)); }); })});
(void)({ const Value t17341 = l_13377; ({ const Value t17342[] = {Value(function(w1139, "", 1, {}, 2))}; invoke(t17341, NM(21), SITE(11121), t17342, uint32_t(1)); }); });
(void)({ const Value t17343 = S37_13376; ({ const Value t17344[] = {TX(986), Value((-14.0)), element(l_13377, 0.0)}; invoke(t17343, NM(902), SITE(11122), t17344, uint32_t(3)); }); });
while ((t_13379 < 1.0)) {
{
(void)(t_13379 = ({ double t17345 = t_13379; (t17345 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t17348 = ({ double t17347 = ({ Value t17346 = add(get(S37_13376, NM(7), SITE(11123)), Value(14.0)); (num(t17346) - (22.0 * t_13379)); }); (t17347 + (2.0 * std::sin((t_13379 * 9.0)))); }); set(u_13378, NM(7), Value(t17348), SITE(11124)); t17348; });
(void)({ const double t17350 = ({ double t17349 = (13.0 + (2.0 * std::sin((t_13379 * 14.0)))); (t17349 + ((t_13379 > 0.85) ? ((t_13379 - 0.85) * 90.0) : 0.0)); }); set(u_13378, NM(635), Value(t17350), SITE(11125)); t17350; });
}
}
(void)({ const bool t17351 = true; set(u_13378, NM(928), Value(t17351), SITE(11126)); t17351; });
(void)({ const Value t17352 = l_13377; ({ const Value t17353[] = {Value(function(w1140, "", 1, {}, 2))}; invoke(t17352, NM(21), SITE(11127), t17353, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17354 = S37_13376; ({ const Value t17355[] = {({ const Value t17356 = element(l_13377, 0.0); ({ const Value t17357[] = {TX(926), Value(2.0)}; invoke(t17356, NM(922), SITE(11128), t17357, uint32_t(2)); }); }), ({ const Value t17358 = element(l_13377, 1.0); ({ const Value t17359[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t17358, NM(922), SITE(11129), t17359, uint32_t(3)); }); }), ({ const Value t17360 = element(l_13377, 2.0); ({ const Value t17361[] = {TX(792), Value(3.0)}; invoke(t17360, NM(922), SITE(11130), t17361, uint32_t(2)); }); })}; invoke(t17354, NM(270), SITE(11131), t17355, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17362 = S37_13376; ({ Arr* t17363 = array(1); spread(t17363, ({ const Value t17364 = l_13377; ({ const Value t17365[] = {Value(function(w1141, "", 1, {S37_13376}, 2))}; invoke(t17364, NM(16), SITE(11132), t17365, uint32_t(1)); }); })); const Value t17363r = invoke(t17362, NM(270), SITE(11133), t17363->a, uint32_t(t17363->n)); keep(t17363); t17363r; }); })});
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33810
Value w1233(const Call& c) { (void)c;     Value q2_13579 = c[0]; Value i_13580 = c[1]; 
return Value(({ const double t19084 = (truthy(i_13580) ? (-1.0) : 1.0); set(q2_13579, NM(114), Value(t19084), SITE(12366)); t19084; }));
}
// foot 36793
Value f1462(Value a2_14256) { Globals& G = *now_; 
if (truthy(get(a2_14256, NM(936), SITE(14978)))) {
return ({ const Value t23168 = ({ Value t23167 = G.THING_1151; element(t23167, get(a2_14256, NM(936), SITE(14979))); }); truthy(t23168) ? t23168 : null; });
}
Value k_14257 = ({ const Value t23169 = get(a2_14256, NM(135), SITE(14980)); truthy(t23169) ? t23169 : Value(1.0); });
if (truthy(get(a2_14256, NM(946), SITE(14981)))) {
{
Value B12_14258 = ({ Value t23170 = G.BEASTS_952; element(t23170, get(a2_14256, NM(946), SITE(14982))); }); double h4_14259 = (truthy(B12_14258) ? (num(({ const Value t23172 = get(B12_14258, NM(299), SITE(14983)); truthy(t23172) ? t23172 : ({ const Value t23171[] = {Value(0.2), Value((num(get(B12_14258, NM(428), SITE(14984))) * 0.62))}; call(G.max7_1146, undefined, t23171, uint32_t(2)); }); })) * num(k_14257)) : 0.3);
return listed({Value(h4_14259), ({ const Value t23173[] = {Value(0.1), Value((h4_14259 * 0.3))}; call(G.max7_1146, undefined, t23173, uint32_t(2)); })});
}
}
return (((equal(get(a2_14256, NM(113), SITE(14985)), TX(1216)) || equal(get(a2_14256, NM(458), SITE(14986)), TX(1216))) || equal(get(a2_14256, NM(113), SITE(14987)), TX(629))) ? listed({Value((0.6 * num(k_14257))), Value(0.2)}) : listed({Value((0.22 * num(k_14257))), Value(0.16)}));
}
// function 39473
Value w1507(const Call& c) { (void)c;   const Value q2_14501 = c.fn->held_()[0]; const double W8_14581 = num(c.fn->held_()[1]); const Value o_14500 = c.fn->held_()[2]; const Value c2_14495 = c.fn->held_()[3];   
return f1502(((truthy(get(q2_14501, NM(344), SITE(15633))) ? 0.05 : 0.12) + W8_14581), q2_14501, o_14500, c2_14495);
}
// at14 44614
Value f1609(double i_15483, Value P14_15475, Value n3_15476) { 
return element(P14_15475, Jmax(0.0, Jmin((num(n3_15476) - 1.0), i_15483)));
}
// function 45112
Value w1661(const Call& c) { (void)c;   const Value g_15751 = c.fn->held_()[0]; const Value l_15752 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value h4_15753 = c[0]; Value n3_15754 = c[1]; 
return ({ const Value t26544 = g_15751; ({ const Value t26545[] = {Value((num(n3_15754) / (num(lengthOf(l_15752, SITE(17542))) - 1.0))), ({ const Value t26546[] = {h4_15753}; call(tone3_15581, undefined, t26546, uint32_t(1)); })}; invoke(t26544, NM(43), SITE(17543), t26545, uint32_t(2)); }); });
}
// function 45973
Value w1694(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_15580 = c.fn->held_()[0];  Value c2_15946 = c[0]; 
return ({ const Value t27493[] = {c2_15946, get(P14_15580, NM(128), SITE(18240))}; call(G.rubyOf_1320, undefined, t27493, uint32_t(2)); });
}
// function 52353
Value w1797(const Call& c) { Globals& G = *now_; (void)c;   const double base10_17184 = num(c.fn->held_()[0]); const double mid5_17156 = num(c.fn->held_()[1]); const Value dip2_17155 = c.fn->held_()[2]; const Value sd_17153 = c.fn->held_()[3]; Box* e_17183 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_17143 = c.fn->held_()[5];  Value p_17186 = c[0]; 
return Value(({ Value t29924 = element(p_17186, 1.0); (num(t29924) - (({ double t29923 = (base10_17184 + ((num(element(p_17186, 3.0)) - mid5_17156) * num(dip2_17155))); (t29923 + (0.5 * num(({ const Value t29921[] = {sd_17153, Value(995.0), Value(({ double t29922 = (num(element(p_17186, 3.0)) / 14.0); (t29922 + (num(e_17183->v) * 0.3)); }))}; call(G.noise_227, undefined, t29921, uint32_t(3)); })))); }) * num(m3_17143))); }));
}
// function 52398
Value w1806(const Call& c) { (void)c;   const double w_17228 = num(c.fn->held_()[0]); const Value c2_17132 = c.fn->held_()[1]; const Value PX_17136 = c.fn->held_()[2]; const Value z_17142 = c.fn->held_()[3]; const Value m3_17143 = c.fn->held_()[4]; const Value PY_17137 = c.fn->held_()[5]; const Value world_17138 = c.fn->held_()[6];  const Value t29951 = listOf(c[0]); Value x_17232 = element(t29951, 0.0); Value v_17233 = element(t29951, 1.0); Value e_17234 = c[1]; 
Value g_17235 = f1799(Value((num(x_17232) - ((w_17228 * num(e_17234)) / 4.0))), v_17233, PX_17136, z_17142, m3_17143, PY_17137, world_17138);
(void)({ const Value t29952 = c2_17132; const Value t29953 = element(t29952, (truthy(e_17234) ? TX(102) : TX(103))); ({ const Value t29954[] = {element(g_17235, 0.0), element(g_17235, 1.0)}; call(t29953, t29952, t29954, uint32_t(2)); }); });
return undefined;
}
// function 53119
Value w1868(const Call& c) { (void)c;   const Value z_17702 = c.fn->held_()[0];  Value X_17704 = c[0]; 
return add(z_17702, Value(0.16));
}
// kindOf7 53189
Value f1878(Value q2_17794) { Globals& G = *now_; 
return (less(get(q2_17794, NM(505), SITE(20003)), Value(0.5), 1) ? TX(174) : (truthy(({ const Value t30755 = G.TOWN2_1618; ({ const Value t30756[] = {get(q2_17794, NM(49), SITE(20001))}; invoke(t30755, NM(57), SITE(20002), t30756, uint32_t(1)); }); })) ? TX(52) : TX(27)));
}
Value w1878(const Call& c) { (void)c;  return Value(f1878(c[0])); }
// in1 53253
double f1904(Value q2_17866) { Globals& G = *now_; 
return (({ double t30815 = G.OURS_230; (t30815 + ({ double t30814 = G.LANE_229; (t30814 * (num(get(q2_17866, NM(115), SITE(20045))) - 0.5)); })); }) - 0.15);
}
// function 53886
Value w1951(const Call& c) { (void)c;   const Value M22_18150 = c.fn->held_()[0]; const double grey_18127 = num(c.fn->held_()[1]); const Value land_18151 = c.fn->held_()[2]; const Value dusty2_18129 = c.fn->held_()[3]; const Value share__18136 = c.fn->held_()[4];  Value o_18288 = c[0]; 
return f1948(o_18288, M22_18150, grey_18127, land_18151, dusty2_18129, share__18136);
}
// finely 53965
Value f1957(Value T4_18326, Value into2_18327, double W8_18328, double H6_18329) { Globals& G = *now_; 
Value row7_18330 = ({ const Value t31734[] = {Value((G.TX_1659 * 3.0))}; construct(global(NM(510), SITE(20377)), t31734, uint32_t(1)); }); double S37_18332 = 8.0; double C5_18333 = (std::ceil((W8_18328 / S37_18332)) + 1.0); Value at14_18334 = Value(array()); Value a2_18335 = ({ const Value t31735[] = {Value((C5_18333 * 3.0))}; construct(global(NM(510), SITE(20378)), t31735, uint32_t(1)); });
{ double k_18341 = 0.0;
for (; (k_18341 < C5_18333); (k_18341 = (k_18341 + 1.0))) {
(void)({ const Value t31737 = at14_18334; ({ const Value t31738[] = {({ double t31741 = ({ double t31740 = (G.TX_1659 - 1.0); Jmin(t31740, ({ double t31739 = (((k_18341 * S37_18332) + 0.5) / W8_18328); (t31739 * (G.TX_1659 - 1.0)); })); }); f1958(t31741, G.TX_1659); })}; invoke(t31737, NM(2), SITE(20379), t31738, uint32_t(1)); }); });
} }
{ double y_18342 = 0.0;
for (; (y_18342 < H6_18329); (y_18342 = (y_18342 + 1.0))) {
{
const Value t31745 = listOf(({ double t31744 = ({ double t31743 = ((y_18342 + 0.5) / H6_18329); (t31743 * (G.TY_1660 - 1.0)); }); f1958(t31744, G.TY_1660); })); Value i_18343 = element(t31745, 0.0); Value p_18344 = element(t31745, 1.0); Value q2_18345 = element(t31745, 2.0); Value r_18346 = element(t31745, 3.0); Value s2_18347 = element(t31745, 4.0); double o0_18348 = (({ double t31746 = Jmax(0.0, (num(i_18343) - 1.0)); (t31746 * G.TX_1659); }) * 4.0); double o1_18349 = ((num(i_18343) * G.TX_1659) * 4.0); double o2_18350 = (({ Value t31747 = add(i_18343, Value(1.0)); (num(t31747) * G.TX_1659); }) * 4.0); double o3_18351 = (({ double t31749 = ({ double t31748 = (G.TY_1660 - 1.0); Jmin(t31748, num(add(i_18343, Value(2.0)))); }); (t31749 * G.TX_1659); }) * 4.0);
{ double x_18354 = 0.0; double n3_18355 = 0.0;
for (; ({ double t31751 = x_18354; (t31751 < G.TX_1659); }); (x_18354 = (x_18354 + 1.0))) {
{ double e_18356 = 0.0;
for (; (e_18356 < 3.0); (e_18356 = (e_18356 + 1.0)), (n3_18355 = (n3_18355 + 1.0))) {
{
double j_18357 = ({ double t31753 = (x_18354 * 4.0); (t31753 + e_18356); });
(void)({ double t31758 = n3_18355; ({ const double t31757 = ({ double t31756 = ({ double t31755 = ({ double t31754 = (num(p_18344) * num(element(T4_18326, (o0_18348 + j_18357)))); (t31754 + (num(q2_18345) * num(element(T4_18326, (o1_18349 + j_18357))))); }); (t31755 + (num(r_18346) * num(element(T4_18326, (o2_18350 + j_18357))))); }); (t31756 + (num(s2_18347) * num(element(T4_18326, (o3_18351 + j_18357))))); }); put(row7_18330, Value(t31758), Value(t31757)); t31757; }); });
}
} }
} }
{ double k_18358 = 0.0;
for (; (k_18358 < C5_18333); (k_18358 = (k_18358 + 1.0))) {
{
const Value t31760 = listOf(element(at14_18334, k_18358)); Value i2_18359 = element(t31760, 0.0); Value p2_18360 = element(t31760, 1.0); Value q3_18361 = element(t31760, 2.0); Value r4_18362 = element(t31760, 3.0); Value s3_18363 = element(t31760, 4.0); double b0_18364 = (Jmax(0.0, (num(i2_18359) - 1.0)) * 3.0); double b1_18365 = (num(i2_18359) * 3.0); double b2_18366 = (b1_18365 + 3.0); double b3_18367 = (({ double t31761 = (G.TX_1659 - 1.0); Jmin(t31761, num(add(i2_18359, Value(2.0)))); }) * 3.0);
{ double e_18368 = 0.0;
for (; (e_18368 < 3.0); (e_18368 = (e_18368 + 1.0))) {
(void)({ double t31768 = ({ double t31766 = (k_18358 * 3.0); (t31766 + e_18368); }); ({ const double t31767 = ({ double t31765 = ({ double t31764 = ({ double t31763 = (num(p2_18360) * num(element(row7_18330, (b0_18364 + e_18368)))); (t31763 + (num(q3_18361) * num(element(row7_18330, (b1_18365 + e_18368))))); }); (t31764 + (num(r4_18362) * num(element(row7_18330, (b2_18366 + e_18368))))); }); (t31765 + (num(s3_18363) * num(element(row7_18330, (b3_18367 + e_18368))))); }); put(a2_18335, Value(t31768), Value(t31767)); t31767; }); });
} }
}
} }
double o_18352 = ((y_18342 * W8_18328) * 4.0); double g_18353 = double(i32(double(u32(Jimul((y_18342 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_18369 = 0.0; double x_18370 = 0.0;
for (; (x_18370 < W8_18328); (k_18369 = (k_18369 + 1.0))) {
{
Value R3_18371 = element(a2_18335, (k_18369 * 3.0)); Value G16_18372 = element(a2_18335, ((k_18369 * 3.0) + 1.0)); Value B12_18373 = element(a2_18335, ((k_18369 * 3.0) + 2.0));
double dR_18374 = (({ Value t31770 = element(a2_18335, ((k_18369 * 3.0) + 3.0)); (num(t31770) - num(R3_18371)); }) / S37_18332); double dG_18375 = (({ Value t31771 = element(a2_18335, ((k_18369 * 3.0) + 4.0)); (num(t31771) - num(G16_18372)); }) / S37_18332); double dB_18376 = (({ Value t31772 = element(a2_18335, ((k_18369 * 3.0) + 5.0)); (num(t31772) - num(B12_18373)); }) / S37_18332);
{ double n3_18377 = Jmin(S37_18332, (W8_18328 - x_18370));
for (; (n3_18377 > 0.0); (n3_18377 = (n3_18377 - 1.0)), (x_18370 = (x_18370 + 1.0)), (void)(o_18352 = (o_18352 + 4.0))) {
{
(void)({ double t31777 = o_18352; ({ const double t31776 = (num(({ Value t31775 = R3_18371; add(t31775, ({ Value t31774 = G.GRAIN_228; element(t31774, g_18353); })); })) - 0.5); put(into2_18327, Value(t31777), Value(t31776)); t31776; }); });
(void)({ double t31781 = (o_18352 + 1.0); ({ const double t31780 = (num(({ Value t31779 = G16_18372; add(t31779, ({ Value t31778 = G.GRAIN_228; element(t31778, double(i32((g_18353 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18327, Value(t31781), Value(t31780)); t31780; }); });
(void)({ double t31785 = (o_18352 + 2.0); ({ const double t31784 = (num(({ Value t31783 = B12_18373; add(t31783, ({ Value t31782 = G.GRAIN_228; element(t31782, double(i32((g_18353 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18327, Value(t31785), Value(t31784)); t31784; }); });
(void)({ const double t31786 = 255.0; put(into2_18327, Value((o_18352 + 3.0)), Value(t31786)); t31786; });
(void)(g_18353 = double(i32((g_18353 + 1.0)) & i32(8191.0)));
(void)(R3_18371 = add(R3_18371, Value(dR_18374)));
(void)(G16_18372 = add(G16_18372, Value(dG_18375)));
(void)(B12_18373 = add(B12_18373, Value(dB_18376)));
}
} }
}
} }
}
} }
return undefined;
}
// lane_ 55462
Value f1990(Value o_18993, double a3_18994, Box* view10_18611, Value box10_18574, Box* w_18578, Box* f3_18594, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
double d_18995 = (num(get(o_18993, NM(327), SITE(21866))) - num(view10_18611->v));
(void)(d_18995 = ({ double t33843 = d_18995; (t33843 - ({ double t33842 = G.TAU33_1691; (t33842 * Jround(({ double t33841 = d_18995; (t33841 / G.TAU33_1691); }))); })); }));
return listed({({ Value t33846 = ({ Value t33844 = get(box10_18574, NM(7), SITE(21867)); add(t33844, Value((num(w_18578->v) * 0.5))); }); add(t33846, Value((num(f3_18594->v) * (truthy(get(st4_18576, NM(15), SITE(21868))) ? d_18995 : std::tan(num(({ const Value t33845[] = {Value(d_18995), Value((-1.4)), Value(1.4)}; call(G.clamp4_222, undefined, t33845, uint32_t(3)); }))))))); }), Value(({ double t33848 = (a3_18994 * (1.0 - num(({ const Value t33847[] = {Value(std::fabs(d_18995)), Value(1.0), Value(1.3)}; call(G.ease_225, undefined, t33847, uint32_t(3)); })))); (t33848 * (1.0 - (num(get(here3_18601->v, NM(186), SITE(21869))) * 0.9))); }))});
}
// function 56591
Value w2055(const Call& c) { (void)c;   const double k2_19444 = num(c.fn->held_()[0]);  Value w2_19497 = c[0]; 
return element(get(w2_19497, NM(204), SITE(22559)), k2_19444);
}
// function 57991
Value w2150(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20163 = c[0]; Value i_20164 = c[1]; 
return ({ const Value t37159 = c2_18573->v; const Value t37160 = element(t37159, (truthy(i_20164) ? TX(102) : TX(103))); ({ Arr* t37161 = array(1); spread(t37161, p_20163); const Value t37161r = call(t37160, t37159, t37161->a, uint32_t(t37161->n)); keep(t37161); t37161r; }); });
}
// run9 58055
Value f2155(double h0_20191, double h1_20192, Value col_20193, double al_20194, Box* c2_18573, double q2_20155, double ia_20153, double ib_20154, Box* PX_18609, double TZ2_20140, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)({ const Value t37174 = c2_18573->v; invoke(t37174, NM(159), SITE(23779), nullptr, uint32_t(0)); });
{ double i_20195 = 0.0;
for (; (i_20195 <= q2_20155); (i_20195 = (i_20195 + 1.0))) {
{
double X_20196 = (ia_20153 + (((ib_20154 - ia_20153) * i_20195) / q2_20155));
(void)({ const Value t37176 = c2_18573->v; ({ const Value t37177[] = {f2216(Value(X_20196), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(f2154(Value(X_20196), world_18575), Value(h1_20192)), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t37176, NM(165), SITE(23780), t37177, uint32_t(2)); }); });
}
} }
{ double i_20197 = q2_20155;
for (; (i_20197 >= 0.0); (i_20197 = (i_20197 - 1.0))) {
{
double X_20198 = (ia_20153 + (((ib_20154 - ia_20153) * i_20197) / q2_20155));
(void)({ const Value t37179 = c2_18573->v; ({ const Value t37180[] = {f2216(Value(X_20198), Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(f2154(Value(X_20198), world_18575), Value(h0_20191)), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t37179, NM(165), SITE(23781), t37180, uint32_t(2)); }); });
}
} }
(void)({ const Value t37181 = c2_18573->v; invoke(t37181, NM(164), SITE(23782), nullptr, uint32_t(0)); });
(void)({ Value t37184 = c2_18573->v; ({ const Value t37183 = ({ const Value t37182[] = {col_20193, Value(al_20194)}; call(G.css2_1628, undefined, t37182, uint32_t(2)); }); set(t37184, NM(25), t37183, SITE(23783)); t37183; }); });
(void)({ const Value t37185 = c2_18573->v; invoke(t37185, NM(161), SITE(23784), nullptr, uint32_t(0)); });
return undefined;
}
// function 58643
Value w2198(const Call& c) { Globals& G = *now_; (void)c;   Box* X_20492 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20501 = c[0]; 
return Value(((((equal(get(i_20501, NM(56), SITE(24320)), TX(47)) || equal(get(i_20501, NM(56), SITE(24321)), TX(56))) && ({ Value t38036 = X_20492->v; less(t38036, Value((num(get(i_20501, NM(77), SITE(24322))) - 5.0)), 1); })) && ({ Value t38037 = X_20492->v; less(t38037, add(get(i_20501, NM(75), SITE(24323)), Value(5.0)), 0); })) || (equal(get(i_20501, NM(56), SITE(24324)), TX(40)) && ({ double t38039 = std::fabs(({ Value t38038 = X_20492->v; (num(t38038) - num(get(i_20501, NM(77), SITE(24325)))); })); less(Value(t38039), add(get(G.STOP_674, NM(100), SITE(24326)), Value(8.0)), 0); }))));
}
// function 58918
Value w2213(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; const Value q2_20504 = c.fn->held_()[2]; const Value A4_20654 = c.fn->held_()[3]; const Value B13_20655 = c.fn->held_()[4]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20521 = num(c.fn->held_()[6]); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20522 = num(c.fn->held_()[8]); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20683 = c[0]; Value i_20684 = c[1]; 
return ({ const Value t38502 = c2_18573->v; const Value t38503 = element(t38502, (truthy(i_20684) ? TX(102) : TX(103))); ({ Arr* t38504 = array(1); spread(t38504, f2211(X_20683, Value(f2210(X_20683, world_18575, q2_20504, A4_20654, B13_20655)), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); const Value t38504r = call(t38503, t38502, t38504->a, uint32_t(t38504->n)); keep(t38504); t38504r; }); });
}
// now4 55020
Value f2228(Value q2_20735, Box* doy_18619) { 
return (equal(Value(kindOf(q2_20735)), TX(111)) ? ({ const Value t38536[] = {doy_18619->v}; call(q2_20735, undefined, t38536, uint32_t(1)); }) : q2_20735);
}
Value w2228(const Call& c) { (void)c; Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2228(c[0], doy_18619)); }
// function 55700
Value w2289(const Call& c) { (void)c;   const Value R3_20946 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20943 = num(c.fn->held_()[4]);  Value k2_20973 = c[0]; 
return ({ Value t38870 = get(R3_20946, NM(459), SITE(24793)); element(t38870, ({ const Value t38868 = land_18591->v; ({ const Value t38869[] = {n3_20940->v, f3_18594->v, add(Value(i0_20943), k2_20973)}; invoke(t38868, NM(1380), SITE(24794), t38869, uint32_t(3)); }); })); });
}
// function 57619
Value w2305(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value A3_18712 = c.fn->held_()[3]; Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18575 = c.fn->held_()[5]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18710 = c.fn->held_()[8]; const Value V3_18711 = c.fn->held_()[9]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21059 = c[0]; Value k2_21060 = c[1]; 
return ({ const Value t38906 = c2_18573->v; const Value t38907 = element(t38906, (truthy(k2_21060) ? TX(102) : TX(103))); ({ Arr* t38908 = array(1); spread(t38908, f2302(i_21059, X02_18707, dX_18706, A3_18712, seaNow_18697, world_18575, PX_18609, PY_18610, P14_18710, V3_18711, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t38908r = call(t38907, t38906, t38908->a, uint32_t(t38908->n)); keep(t38908); t38908r; }); });
}
// function 58552
Value w2321(const Call& c) { (void)c;   const Value world_18575 = c.fn->held_()[0]; const Value g_21140 = c.fn->held_()[1]; const Value st4_18576 = c.fn->held_()[2]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18574 = c.fn->held_()[11]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t38954; t38954 = ({ const Value t38955 = get(world_18575, NM(78), SITE(24830)); const Value t38956 = get(t38955, NM(1383), SITE(24831)); if (t38956.none()) goto L38953; ({ const Value t38957[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), g_21140, Value(true)}; call(t38956, t38955, t38957, uint32_t(3)); }); }); L38953: t38954; });
}
// rigTrailer 62283
bool f2397(Value K_21551, Value o_21552, Value z_21553, Value H6_21554) { Globals& G = *now_; 
Value q2_21555 = ({ Value t39831 = G.RIG_1915; element(t39831, get(o_21552, NM(135), SITE(25526))); });
if (!truthy(q2_21555)) {
return false;
}
(void)f2395(K_21551, o_21552, z_21553, H6_21554, 1.0, Value(function(w2398, "", 3, {o_21552, q2_21555, K_21551, z_21553}, 2)));
return true;
}
Value w2397(const Call& c) { (void)c;  return Value(f2397(c[0], c[1], c[2], c[3])); }
// pinewood 64166
Value f2480(Value K_22195, Value n3_22196, Value z_22197, Value i0_22198, Value N8_22199, Value x02_22200, Value dx_22201, Value SP_22202, Value Y_22203) { Globals& G = *now_; 
const Value t41118 = K_22195; needObject(t41118); Value c2_22204 = get(t41118, NM(128), SITE(26307)); Value css12_22205 = get(t41118, NM(233), SITE(26308)); Value L3_22206 = get(t41118, NM(171), SITE(26309)); Value sd_22207 = get(get(K_22195, NM(119), SITE(26310)), NM(106), SITE(26311)); double m3_22208 = ({ Value t41119 = get(K_22195, NM(181), SITE(26312)); (num(t41119) / num(add(z_22197, get(K_22195, NM(285), SITE(26313))))); }); Value on13_22209 = ({ const Value t41120[] = {K_22195, TX(1904)}; call(G.share_1956, undefined, t41120, uint32_t(2)); }); Value d_22210 = Value(array());
{ double i_22211 = 0.0;
for (; less(Value(i_22211), N8_22199, 0); (i_22211 = (i_22211 + 1.0))) {
{
double X_22212 = (num(add(i0_22198, Value(i_22211))) * num(dx_22201));
(void)({ const Value t41122 = d_22210; ({ const Value t41123[] = {((less(({ const Value t41127[] = {Value(X_22212)}; call(on13_22209, undefined, t41127, uint32_t(1)); }), Value(0.9), 1) && ({ Value t41130 = element(Y_22203, i_22211); less(t41130, ({ const Value t41128 = K_22195; ({ const Value t41129[] = {add(get(G.LEVEL4_1945, NM(1530), SITE(26314)), Value(1.0)), z_22197}; invoke(t41128, NM(297), SITE(26315), t41129, uint32_t(2)); }); }), 0); })) ? add(({ Value t41126 = ({ const Value t41124[] = {sd_22207, add(Value(1820.0), n3_22196), Value((X_22212 / (num(z_22197) * 0.34)))}; call(G.noise_227, undefined, t41124, uint32_t(3)); }); add(t41126, Value((0.5 * num(({ const Value t41125[] = {sd_22207, add(Value(1825.0), n3_22196), Value((X_22212 / (num(z_22197) * 0.1)))}; call(G.noise_227, undefined, t41125, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t41122, NM(2), SITE(26316), t41123, uint32_t(1)); }); });
}
} }
(void)({ const Value t41131 = c2_22204; invoke(t41131, NM(159), SITE(26317), nullptr, uint32_t(0)); });
(void)({ const Value t41132[] = {N8_22199, Value(function(w2481, "", 1, {d_22210}, 2)), Value(function(w2482, "", 2, {c2_22204, x02_22200, SP_22202, Y_22203, d_22210, sd_22207, i0_22198, Value(m3_22208), K_22195, z_22197}, 2))}; call(G.runs_1972, undefined, t41132, uint32_t(3)); });
(void)({ const Value t41140 = ({ const Value t41133[] = {({ const Value t41134 = K_22195; ({ const Value t41135[] = {z_22197, ({ const Value t41136 = K_22195; ({ const Value t41137[] = {({ const Value t41138 = L3_22206; ({ const Value t41139[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t41138, NM(267), SITE(26318), t41139, uint32_t(1)); }); }), Value(0.45)}; invoke(t41136, NM(281), SITE(26319), t41137, uint32_t(2)); }); })}; invoke(t41134, NM(284), SITE(26320), t41135, uint32_t(2)); }); })}; call(css12_22205, undefined, t41133, uint32_t(1)); }); set(c2_22204, NM(25), t41140, SITE(26321)); t41140; });
(void)({ const Value t41141 = c2_22204; invoke(t41141, NM(161), SITE(26322), nullptr, uint32_t(0)); });
return undefined;
}
// skyrow 69246
Value f2573(Value K_22807, Value zr_22808) { Globals& G = *now_; 
if (!truthy(({ const Value t42528 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t42529[] = {zr_22808}; invoke(t42528, NM(277), SITE(27130), t42529, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_22809 = ({ const Value t42531 = get(({ Value t42530 = get(K_22807, NM(372), SITE(27131)); element(t42530, get(K_22807, NM(373), SITE(27132))); }), NM(1540), SITE(27133)); truthy(t42531) ? t42531 : Value(0.0); }); Value B12_22810 = ({ const Value t42533 = get(({ Value t42532 = get(K_22807, NM(372), SITE(27134)); element(t42532, get(K_22807, NM(375), SITE(27135))); }), NM(1540), SITE(27136)); truthy(t42533) ? t42533 : Value(0.0); });
if ((!truthy(A3_22809) && !truthy(B12_22810))) {
return undefined;
}
Value sd_22811 = get(get(K_22807, NM(119), SITE(27137)), NM(106), SITE(27138)); Value L3_22812 = get(K_22807, NM(171), SITE(27139)); Value set7_22813 = element(made(SHAPE(430), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_22808); const Value t42534 = listOf(set7_22813); Value z_22814 = element(t42534, 0.0); Value G16_22815 = element(t42534, 1.0); Value lo_22816 = element(t42534, 2.0); Value hi_22817 = element(t42534, 3.0); double m3_22819 = ({ Value t42535 = get(K_22807, NM(181), SITE(27140)); (num(t42535) / num(add(z_22814, get(K_22807, NM(285), SITE(27141))))); }); Value xl_22820 = ({ const Value t42536 = K_22807; ({ const Value t42537[] = {get(K_22807, NM(77), SITE(27142)), z_22814}; invoke(t42536, NM(296), SITE(27143), t42537, uint32_t(2)); }); }); double a2_22821 = (std::floor((({ Value t42538 = get(K_22807, NM(77), SITE(27144)); (num(t42538) - ((num(xl_22820) - num(get(get(K_22807, NM(82), SITE(27145)), NM(7), SITE(27146)))) / m3_22819)); }) / num(G16_22815))) - 1.0); double b_22822 = (std::ceil((num(({ Value t42539 = get(K_22807, NM(77), SITE(27147)); add(t42539, Value(((num(get(K_22807, NM(300), SITE(27148))) - num(xl_22820)) / m3_22819))); })) / num(G16_22815))) + 1.0);
double mid5_22823 = 0.0;
{ Box* g_22830 = box(Value(a2_22821));
for (bool t42540 = false;; t42540 = true) { if (t42540) { g_22830 = box(g_22830->v); (g_22830->v = Value((num(g_22830->v) + 1.0)));
 } if (!less(g_22830->v, Value(b_22822), 2)) break;
{
Value r_22831 = Value(function(w2575, "r", 1, {sd_22811, zr_22808, Value(reinterpret_cast<uint64_t>(g_22830), 0)}, 2)); double X_22832 = (num(({ Value t42541 = g_22830->v; add(t42541, Value((0.3 * num(f2575(Value(1.0), sd_22811, zr_22808, g_22830))))); })) * num(G16_22815)); double W8_22833 = (num(G16_22815) * (0.42 + (0.4 * num(f2575(Value(2.0), sd_22811, zr_22808, g_22830))))); Value crowd4_22834 = (less(zr_22808, Value(1000.0), 0) ? Value(0.5) : ({ const Value t42542[] = {({ const Value t42543[] = {sd_22811, Value(1921.0), Value((X_22832 / (num(z_22814) * 1.6)))}; call(G.noise_227, undefined, t42543, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_225, undefined, t42542, uint32_t(3)); }));
if (((f2574(X_22832, K_22807, zr_22808) < 0.6) || ({ Value t42544 = f2575(Value(0.0), sd_22811, zr_22808, g_22830); less(t42544, Value((0.35 + (0.6 * num(crowd4_22834)))), 1); }))) {
continue;
}
double H6_22835 = ({ Value t42546 = ({ const Value t42545[] = {lo_22816, hi_22817, Value(Jpow(num(f2575(Value(3.0), sd_22811, zr_22808, g_22830)), 1.5))}; call(G.mix3_223, undefined, t42545, uint32_t(3)); }); (num(t42546) * (0.55 + (0.45 * num(crowd4_22834)))); }); Value x_22836 = ({ const Value t42547 = K_22807; ({ const Value t42548[] = {Value(X_22832), z_22814}; invoke(t42547, NM(296), SITE(27149), t42548, uint32_t(2)); }); }); Value y_22837 = add(({ const Value t42549 = K_22807; ({ const Value t42550[] = {({ const Value t42551 = get(K_22807, NM(78), SITE(27150)); ({ const Value t42552[] = {Value((X_22832 + (W8_22833 / 2.0))), z_22814}; invoke(t42551, NM(53), SITE(27151), t42552, uint32_t(2)); }); }), z_22814}; invoke(t42549, NM(297), SITE(27152), t42550, uint32_t(2)); }); }), Value(2.0));
(mid5_22823 = (mid5_22823 + 1.0));
if ((less(x_22836, add(get(K_22807, NM(300), SITE(27153)), Value(20.0)), 1) || ({ Value t42553 = add(x_22836, Value((W8_22833 * m3_22819))); less(t42553, Value((num(get(get(K_22807, NM(82), SITE(27154)), NM(7), SITE(27155))) - 20.0)), 0); }))) {
continue;
}
Value mk_22838 = Value(function(w2576, "mk", 1, {x_22836, y_22837, Value(m3_22819), z_22814, L3_22812, zr_22808, r_22831}, 2));
if (less(zr_22808, Value(480.0), 2)) {
{
(void)({ const Value t42554 = K_22807; ({ const Value t42555[] = {glue({TX(1966), zr_22808, TX(115), g_22830->v}), x_22836, y_22837, Value(m3_22819), listed({Value((-2.0)), Value((H6_22835 + 6.0)), Value((W8_22833 + 3.0)), Value(31.0)}), Value(function(w2577, "", 2, {Value(W8_22833), Value(H6_22835), r_22831, Value(reinterpret_cast<uint64_t>(g_22830), 0), zr_22808, sd_22811}, 2)), mk_22838}; invoke(t42554, NM(638), SITE(27156), t42555, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t42556 = K_22807; ({ const Value t42557[] = {glue({TX(1966), zr_22808, TX(115), g_22830->v}), x_22836, y_22837, Value(m3_22819), listed({Value(((-3.0) / m3_22819)), Value((H6_22835 + (3.0 / m3_22819))), Value((W8_22833 + (3.0 / m3_22819))), Value(10.0)}), Value(function(w2578, "", 2, {r_22831, Value(H6_22835), Value(W8_22833), L3_22812, Value(reinterpret_cast<uint64_t>(g_22830), 0), Value(m3_22819), sd_22811, zr_22808}, 2)), mk_22838}; invoke(t42556, NM(638), SITE(27157), t42557, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t42560 = ({ const Value t42559 = ({ const double t42558 = mid5_22823; !truthy(t42558) ? Value(t42558) : Value(less(get(L3_22812, NM(203), SITE(27158)), Value(0.05), 1)); }); !truthy(t42559) ? t42559 : Value(less(zr_22808, Value(900.0), 3)); }); !truthy(t42560) ? t42560 : Value(!truthy(get(K_22807, NM(388), SITE(27159)))); }))) {
{
Value y_22857 = ({ const Value t42561 = K_22807; ({ const Value t42562[] = {({ const Value t42563 = get(K_22807, NM(78), SITE(27160)); ({ const Value t42564[] = {get(K_22807, NM(77), SITE(27161)), z_22814}; invoke(t42563, NM(53), SITE(27162), t42564, uint32_t(2)); }); }), z_22814}; invoke(t42561, NM(297), SITE(27163), t42562, uint32_t(2)); }); }); double al_22858 = ({ double t42566 = ({ Value t42565 = get(L3_22812, NM(203), SITE(27164)); (num(t42565) * Jmin(1.0, (mid5_22823 / 6.0))); }); (t42566 * (less(zr_22808, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_22859 = get(K_22807, NM(128), SITE(27165)); Value g_22860 = ({ const Value t42567 = c2_22859; ({ const Value t42568[] = {Value(0.0), Value((num(y_22857) - 90.0)), Value(0.0), add(y_22857, Value(6.0))}; invoke(t42567, NM(265), SITE(27166), t42568, uint32_t(4)); }); });
(void)({ const Value t42569 = g_22860; ({ const Value t42570[] = {Value(0.0), ({ const Value t42571 = K_22807; ({ const Value t42572[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t42571, NM(233), SITE(27167), t42572, uint32_t(2)); }); })}; invoke(t42569, NM(43), SITE(27168), t42570, uint32_t(2)); }); });
(void)({ const Value t42573 = g_22860; ({ const Value t42574[] = {Value(1.0), ({ const Value t42575 = K_22807; ({ const Value t42576[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_22858)}; invoke(t42575, NM(233), SITE(27169), t42576, uint32_t(2)); }); })}; invoke(t42573, NM(43), SITE(27170), t42574, uint32_t(2)); }); });
(void)({ const Value t42577 = g_22860; set(c2_22859, NM(25), t42577, SITE(27171)); t42577; });
(void)({ const Value t42578 = c2_22859; ({ const Value t42579[] = {get(get(K_22807, NM(82), SITE(27172)), NM(7), SITE(27173)), Value((num(y_22857) - 90.0)), Value(({ Value t42580 = get(K_22807, NM(300), SITE(27174)); (num(t42580) - num(get(get(K_22807, NM(82), SITE(27175)), NM(7), SITE(27176)))); })), Value(96.0)}; invoke(t42578, NM(44), SITE(27177), t42579, uint32_t(4)); }); });
}
}
return undefined;
}
// function 69300
Value w2592(const Call& c) { (void)c;   const Value K_22861 = c.fn->held_()[0];  Value X_22889 = c[0]; 
return listed({Value((num(X_22889) - num(get(K_22861, NM(77), SITE(27285))))), Value((({ double t42707 = f2589(X_22889, K_22861); (t42707 + f2587(X_22889, K_22861)); }) - 1.5))});
}
// citystreet 76064
Value f2831(Value K_24893) { Globals& G = *now_; 
const Value t46995 = K_24893; needObject(t46995); Value world_24894 = get(t46995, NM(119), SITE(29772)); Value right_24895 = get(t46995, NM(300), SITE(29773)); Value box10_24896 = get(t46995, NM(82), SITE(29774)); Value PX_24897 = get(t46995, NM(296), SITE(29775)); Value PY_24898 = get(t46995, NM(297), SITE(29776)); Value f3_24899 = get(t46995, NM(181), SITE(29777)); Value dz_24900 = get(t46995, NM(285), SITE(29778)); Value s2_24901 = get(t46995, NM(77), SITE(29779)); Value around_24902 = get(t46995, NM(197), SITE(29780)); Value clearOf_24903 = get(t46995, NM(305), SITE(29781)); Value c2_24904 = get(t46995, NM(128), SITE(29782)); double z_24905 = 62.0; double m3_24906 = (num(f3_24899) / num(add(Value(z_24905), dz_24900))); double G16_24907 = 24.0; double a2_24908 = (std::floor(((num(s2_24901) - ((({ Value t46997 = ({ const Value t46996[] = {s2_24901, Value(z_24905)}; call(PX_24897, undefined, t46996, uint32_t(2)); }); (num(t46997) - num(get(box10_24896, NM(7), SITE(29783)))); }) + 40.0) / m3_24906)) / G16_24907)) - 1.0); double b_24909 = std::ceil((num(add(s2_24901, Value((((num(right_24895) - num(({ const Value t46998[] = {s2_24901, Value(z_24905)}; call(PX_24897, undefined, t46998, uint32_t(2)); }))) + 40.0) / m3_24906)))) / G16_24907)); Value mat5_24910 = ({ const Value t46999[] = {K_24893}; call(G.near6_2238, undefined, t46999, uint32_t(1)); }); Value ink_24911 = ({ const Value t47000 = K_24893; ({ const Value t47001[] = {get(K_24893, NM(48), SITE(29784)), Value(0.6)}; invoke(t47000, NM(233), SITE(29785), t47001, uint32_t(2)); }); }); Value wide4_24912 = made(SHAPE(447), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t47002 = 0.9; set(c2_24904, NM(162), Value(t47002), SITE(29786)); t47002; });
{ Box* i_24914 = box(Value(a2_24908));
for (bool t47003 = false;; t47003 = true) { if (t47003) { i_24914 = box(i_24914->v); (i_24914->v = Value((num(i_24914->v) + 1.0)));
 } if (!less(i_24914->v, Value(b_24909), 2)) break;
{
double X_24915 = (num(i_24914->v) * G16_24907); Value r_24916 = Value(function(w2832, "r", 1, {world_24894, Value(reinterpret_cast<uint64_t>(i_24914), 0)}, 2)); Value t2_24917 = ({ const Value t47004[] = {K_24893, Value(X_24915), Value((X_24915 + 18.0))}; call(G.homeAt_310, undefined, t47004, uint32_t(3)); });
if (truthy(({ const bool t47008 = ((!truthy(t2_24917) || less(f2832(Value(0.0), world_24894, i_24914), Value(0.97), 1)) || !truthy(({ const Value t47005[] = {Value((X_24915 + 11.0)), Value(27.0)}; call(clearOf_24903, undefined, t47005, uint32_t(2)); }))); t47008 ? Value(t47008) : ({ const Value t47006 = around_24902; ({ const Value t47007[] = {Value(function(w2833, "", 1, {Value(X_24915), wide4_24912}, 2))}; invoke(t47006, NM(55), SITE(29787), t47007, uint32_t(1)); }); }); }))) {
continue;
}
Value x_24918 = ({ const Value t47009[] = {Value(X_24915), Value(z_24905)}; call(PX_24897, undefined, t47009, uint32_t(2)); }); Value y_24919 = add(({ const Value t47010[] = {({ const Value t47011 = world_24894; ({ const Value t47012[] = {Value((X_24915 + 11.0))}; invoke(t47011, NM(40), SITE(29788), t47012, uint32_t(1)); }); }), Value(z_24905)}; call(PY_24898, undefined, t47010, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47013[] = {K_24893, glue({TX(2020), i_24914->v}), x_24918, y_24919, Value(m3_24906), listed({Value((-6.0)), Value(130.0), Value((G16_24907 + 22.0)), Value(2.0)}), Value(function(w2834, "", 2, {r_24916, Value(reinterpret_cast<uint64_t>(i_24914), 0), Value(G16_24907), Value(X_24915)}, 2)), Value(function(w2835, "", 1, {x_24918, y_24919, Value(m3_24906), ink_24911}, 2))}; call(G.kept4_1684, undefined, t47013, uint32_t(8)); });
}
} }
Value t_24913 = ({ const Value t47014 = around_24902; ({ const Value t47015[] = {Value(function(w2836, "", 1, {s2_24901}, 2))}; invoke(t47014, NM(355), SITE(29789), t47015, uint32_t(1)); }); });
if (truthy(t_24913)) {
(void)f2825(K_24893, t_24913);
}
return undefined;
}
// pick7 77534
double f2862(Value u_25191, Value i_25177) { 
return ({ double t47541 = (double(i32((num(u_25191) * 2.0)) | i32(0.0)) * 2.0); (t47541 + double(i32(num(i_25177)) & i32(1.0))); });
}
// run9 83410
Value f2926(double G16_25793, bool kind3_25794, Value draw4_25795, Value s2_25781, Value PX_25777, double z_25785, Value box10_25776, double m3_25786, Value right_25775, Value world_25774, Value K_25773, Value c2_25784, Value ink_25788, Value clearOf_25783, Value around_25782, Value wide4_25790, Value PY_25778, Value mat5_25787) { Globals& G = *now_; 
double a2_25796 = (std::floor(((num(s2_25781) - ((({ Value t48741 = ({ const Value t48740[] = {s2_25781, Value(z_25785)}; call(PX_25777, undefined, t48740, uint32_t(2)); }); (num(t48741) - num(get(box10_25776, NM(7), SITE(30828)))); }) + 60.0) / m3_25786)) / G16_25793)) - 1.0); double b_25797 = std::ceil((num(add(s2_25781, Value((((num(right_25775) - num(({ const Value t48742[] = {s2_25781, Value(z_25785)}; call(PX_25777, undefined, t48742, uint32_t(2)); }))) + 40.0) / m3_25786)))) / G16_25793));
{ Box* i_25798 = box(Value(a2_25796));
for (bool t48743 = false;; t48743 = true) { if (t48743) { i_25798 = box(i_25798->v); (i_25798->v = Value((num(i_25798->v) + 1.0)));
 } if (!less(i_25798->v, Value(b_25797), 2)) break;
{
double X_25799 = (num(i_25798->v) * G16_25793); Value r_25800 = Value(function(w2927, "r", 1, {world_25774, Value(reinterpret_cast<uint64_t>(i_25798), 0)}, 2)); Value t_25801 = ({ const Value t48744[] = {K_25773, Value(X_25799), Value((X_25799 + G16_25793))}; call(G.homeAt_310, undefined, t48744, uint32_t(3)); });
(void)({ const double t48745 = 0.9; set(c2_25784, NM(162), Value(t48745), SITE(30829)); t48745; });
(void)({ const Value t48746 = ink_25788; set(c2_25784, NM(158), t48746, SITE(30830)); t48746; });
if (truthy(({ const bool t48750 = (((!truthy(t_25801) || !(f2925((X_25799 + (G16_25793 / 2.0)), world_25774) == kind3_25794)) || less(f2927(Value(0.0), world_25774, i_25798), Value(0.93), 1)) || !truthy(({ const Value t48747[] = {Value((X_25799 + (G16_25793 / 2.0))), Value(26.0)}; call(clearOf_25783, undefined, t48747, uint32_t(2)); }))); t48750 ? Value(t48750) : ({ const Value t48748 = around_25782; ({ const Value t48749[] = {Value(function(w2928, "", 1, {Value(X_25799), Value(G16_25793), wide4_25790}, 2))}; invoke(t48748, NM(55), SITE(30831), t48749, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t48751[] = {K_25773, ({ const Value t48752[] = {K_25773, ({ const Value t48753[] = {Value(X_25799), Value(z_25785)}; call(PX_25777, undefined, t48753, uint32_t(2)); }), add(({ const Value t48754[] = {({ const Value t48755 = world_25774; ({ const Value t48756[] = {Value((X_25799 + (G16_25793 / 2.0)))}; invoke(t48755, NM(40), SITE(30832), t48756, uint32_t(1)); }); }), Value(z_25785)}; call(PY_25778, undefined, t48754, uint32_t(2)); }), Value(2.0)), Value(m3_25786), ink_25788}; call(G.pen5_2241, undefined, t48752, uint32_t(5)); }), r_25800, mat5_25787, i_25798->v, Value(G16_25793), Value(X_25799)}; call(draw4_25795, undefined, t48751, uint32_t(7)); });
}
} }
return undefined;
}
// band5 84297
Value f2982(double h0_26323, double h1_26324, Value q2_26325, Value st4_26326, Value c2_26317, Value go4_26316, Value PX_26299, double z_26307, double m3_26308, Value K_26297, Value PY_26300, Value world_26306) { 
(void)({ const Value t49996 = c2_26317; invoke(t49996, NM(159), SITE(31381), nullptr, uint32_t(0)); });
(void)({ const Value t49997 = go4_26316; ({ const Value t49998[] = {Value(function(w2983, "", 2, {c2_26317, PX_26299, Value(z_26307), Value(h1_26324), Value(m3_26308), PY_26300, world_26306}, 2))}; invoke(t49997, NM(21), SITE(31382), t49998, uint32_t(1)); }); });
for (Walk t49999(({ const Value t50001 = ({ const Value t50000 = go4_26316; invoke(t50000, NM(211), SITE(31383), nullptr, uint32_t(0)); }); invoke(t50001, NM(201), SITE(31384), nullptr, uint32_t(0)); })); t49999.next();) { Value X_26329 = t49999.now();
(void)({ const Value t50002 = c2_26317; ({ const Value t50003[] = {({ const Value t50004[] = {X_26329, Value(z_26307)}; call(PX_26299, undefined, t50004, uint32_t(2)); }), Value((num(f2981(X_26329, PY_26300, world_26306, z_26307)) - (h0_26323 * m3_26308)))}; invoke(t50002, NM(165), SITE(31385), t50003, uint32_t(2)); }); });
}
(void)({ const Value t50005 = c2_26317; invoke(t50005, NM(164), SITE(31386), nullptr, uint32_t(0)); });
(void)({ const Value t50006 = q2_26325; set(c2_26317, NM(25), t50006, SITE(31387)); t50006; });
(void)({ const Value t50007 = c2_26317; invoke(t50007, NM(161), SITE(31388), nullptr, uint32_t(0)); });
if (truthy(st4_26326)) {
{
(void)({ const Value t50010 = ({ const Value t50008 = K_26297; ({ const Value t50009[] = {get(K_26297, NM(48), SITE(31389)), Value(0.7)}; invoke(t50008, NM(233), SITE(31390), t50009, uint32_t(2)); }); }); set(c2_26317, NM(158), t50010, SITE(31391)); t50010; });
(void)({ const Value t50011 = c2_26317; invoke(t50011, NM(163), SITE(31392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// inside7 89825
Value f3151(Value K_27432, Value Q2_27433) { Globals& G = *now_; 
const Value t52734 = Q2_27433; needObject(t52734); Value h4_27434 = get(t52734, NM(182), SITE(33125)); const Value t52735 = K_27432; needObject(t52735); Value L3_27435 = get(t52735, NM(171), SITE(33126)); Value css12_27436 = get(t52735, NM(233), SITE(33127)); Value mixc16_27437 = get(t52735, NM(234), SITE(33128)); Value box10_27438 = get(t52735, NM(82), SITE(33129)); Value right_27439 = get(t52735, NM(300), SITE(33130)); Value bot_27440 = get(t52735, NM(294), SITE(33131)); Value yh_27441 = get(t52735, NM(612), SITE(33132)); Value c2_27442 = get(t52735, NM(128), SITE(33133)); Value time_27443 = get(t52735, NM(123), SITE(33134)); Value day17_27444 = ({ const Value t52736[] = {get(K_27432, NM(102), SITE(33135))}; call(G.lampDay_2741, undefined, t52736, uint32_t(1)); }); Value D9_27445 = get(h4_27434, NM(127), SITE(33136)); Value warm15_27448 = ({ Value t52737 = made(SHAPE(479), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t52737, get(h4_27434, NM(56), SITE(33137))); }); Value fog_27449 = ({ const Value t52738[] = {({ const Value t52739[] = {warm15_27448, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc16_27437, undefined, t52739, uint32_t(3)); }), warm15_27448, day17_27444}; call(mixc16_27437, undefined, t52738, uint32_t(3)); });
Value back5_27452 = ({ const Value t52740[] = {f3152(0.9, mixc16_27437, day17_27444), fog_27449, Value(0.5)}; call(mixc16_27437, undefined, t52740, uint32_t(3)); });
(void)({ const Value t52742 = ({ const Value t52741[] = {back5_27452}; call(css12_27436, undefined, t52741, uint32_t(1)); }); set(c2_27442, NM(25), t52742, SITE(33138)); t52742; });
(void)({ const Value t52743 = c2_27442; ({ const Value t52744[] = {get(box10_27438, NM(7), SITE(33139)), get(box10_27438, NM(8), SITE(33140)), Value((num(right_27439) - num(get(box10_27438, NM(7), SITE(33141))))), Value((num(bot_27440) - num(get(box10_27438, NM(8), SITE(33142)))))}; invoke(t52743, NM(44), SITE(33143), t52744, uint32_t(4)); }); });
(void)({ yh_27441; undefined; });
{
Value z_27460 = D9_27445; double T4_27461 = 150.0; const Value t52746 = listOf(({ const Value t52745[] = {K_27432, z_27460, Value(T4_27461)}; call(G.span3_2740, undefined, t52745, uint32_t(3)); })); Value x02_27462 = element(t52746, 0.0); Value x12_27463 = element(t52746, 1.0); double hi_27464 = Jmin(num(({ const Value t52747[] = {K_27432, z_27460}; call(G.up2_2753, undefined, t52747, uint32_t(2)); })), 240.0);
{ double i_27465 = std::floor((num(x02_27462) / T4_27461));
for (; ({ double t52749 = i_27465; (t52749 <= std::ceil((num(x12_27463) / T4_27461))); }); (i_27465 = (i_27465 + 1.0))) {
{
double v_27466 = std::floor((num(({ const Value t52750[] = {get(h4_27434, NM(106), SITE(33144)), Value(7500.0), Value(i_27465)}; call(G.hash_226, undefined, t52750, uint32_t(3)); })) * 4.0)); double X_27467 = ((i_27465 + 0.5) * T4_27461);
(void)({ const Value t52751[] = {K_27432, glue({TX(2145), get(h4_27434, NM(56), SITE(33145)), TX(488), get(h4_27434, NM(106), SITE(33146)), TX(488), Value(v_27466), TX(488), Value(hi_27464)}), Value((T4_27461 + 1.0)), Value((-4.0)), Value(hi_27464), ({ const Value t52752 = K_27432; ({ const Value t52753[] = {Value(X_27467), z_27460}; invoke(t52752, NM(296), SITE(33147), t52753, uint32_t(2)); }); }), ({ const Value t52754 = K_27432; ({ const Value t52755[] = {({ const Value t52756 = Q2_27433; ({ const Value t52757[] = {Value(X_27467)}; invoke(t52756, NM(364), SITE(33148), t52757, uint32_t(1)); }); }), z_27460}; invoke(t52754, NM(297), SITE(33149), t52755, uint32_t(2)); }); }), Value(({ Value t52758 = get(K_27432, NM(181), SITE(33150)); (num(t52758) / num(add(z_27460, get(K_27432, NM(285), SITE(33151))))); })), Value(function(w3156, "", 1, {Value(T4_27461), h4_27434, Value(v_27466)}, 2))}; call(G.lay_6361, undefined, t52751, uint32_t(9)); });
}
} }
}
(void)({ Value t52761 = ({ const Value t52759[] = {f3152(0.8, mixc16_27437, day17_27444), fog_27449, Value(0.4)}; call(mixc16_27437, undefined, t52759, uint32_t(3)); }); f3057(K_27432, Q2_27433, D9_27445, t52761, ({ const Value t52760[] = {f3153(0.8, mixc16_27437, day17_27444), fog_27449, Value(0.3)}; call(mixc16_27437, undefined, t52760, uint32_t(3)); })); });

if (equal(get(h4_27434, NM(56), SITE(33152)), TX(156))) {
{
{ double i_27471 = 0.0;
for (; (i_27471 < 3.0); (i_27471 = (i_27471 + 1.0))) {
(void)({ Value t52769 = ({ Value t52767 = get(h4_27434, NM(95), SITE(33153)); add(t52767, Value(({ double t52766 = ({ Value t52763 = get(h4_27434, NM(96), SITE(33154)); (num(t52763) - num(get(h4_27434, NM(95), SITE(33155)))); }); (t52766 * ({ double t52765 = (0.2 + (0.3 * i_27471)); (t52765 + (0.08 * num(({ const Value t52764[] = {get(h4_27434, NM(106), SITE(33156)), Value(i_27471)}; call(G.hash_226, undefined, t52764, uint32_t(2)); })))); })); }))); }); double t52770 = (num(D9_27445) - 6.0); f3065(K_27432, Q2_27433, t52769, t52770, 22.0, 120.0, ({ Value t52768 = get(h4_27434, NM(106), SITE(33157)); add(t52768, Value(i_27471)); })); });
} }
(void)({ const Value t52771[] = {K_27432, fog_27449, Value(0.2)}; call(G.haze_2754, undefined, t52771, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(690.0), f3155(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3053(K_27432, Q2_27433, 690.0, made(SHAPE(480), {Value(330.0), Value(0.5)}));
(void)f3045(K_27432, Q2_27433, Value(680.0), made(SHAPE(481), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3050(K_27432, Q2_27433, 624.0, made(SHAPE(482), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3157(620.0, 0.7, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)f3060(K_27432, Q2_27433, 600.0, 190.0, day17_27444, MISSING);
(void)({ const Value t52772[] = {K_27432, fog_27449, Value(0.16)}; call(G.haze_2754, undefined, t52772, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(500.0), f3155(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3061(K_27432, Q2_27433, Value(505.0), MISSING);
(void)f3045(K_27432, Q2_27433, Value(480.0), made(SHAPE(481), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3050(K_27432, Q2_27433, 424.0, made(SHAPE(482), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3062(K_27432, Q2_27433, 430.0, 44.0, undefined);
(void)f3157(420.0, 0.5, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)f3060(K_27432, Q2_27433, 400.0, 170.0, day17_27444, MISSING);
(void)({ const Value t52773[] = {K_27432, fog_27449, Value(0.13)}; call(G.haze_2754, undefined, t52773, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(350.0), f3155(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3053(K_27432, Q2_27433, 345.0, made(SHAPE(480), {Value(260.0), Value(0.42)}));
(void)f3045(K_27432, Q2_27433, Value(330.0), made(SHAPE(481), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3050(K_27432, Q2_27433, 294.0, made(SHAPE(482), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3157(290.0, 0.35, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)f3060(K_27432, Q2_27433, 270.0, 150.0, day17_27444, MISSING);
(void)({ const Value t52774[] = {K_27432, fog_27449, Value(0.1)}; call(G.haze_2754, undefined, t52774, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(235.0), f3155(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3061(K_27432, Q2_27433, Value(240.0), 0.7);
(void)f3045(K_27432, Q2_27433, Value(220.0), made(SHAPE(481), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3050(K_27432, Q2_27433, 173.0, made(SHAPE(483), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3157(170.0, 0.22, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)({ const Value t52775[] = {K_27432, fog_27449, Value(0.06)}; call(G.haze_2754, undefined, t52775, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(160.0), f3155(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3160(K_27432, Q2_27433, 150.0, 0.7);
(void)f3045(K_27432, Q2_27433, Value(140.0), made(SHAPE(484), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3062(K_27432, Q2_27433, 112.0, 15.0, made(SHAPE(485), {Value(1.0)}));
(void)f3054(K_27432, Q2_27433, Value(105.0), f3155(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3061(K_27432, Q2_27433, Value(104.0), 0.75);
(void)f3045(K_27432, Q2_27433, Value(92.0), made(SHAPE(486), {TX(180), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3160(K_27432, Q2_27433, 78.0, 0.6);
}
} else {
if (equal(get(h4_27434, NM(56), SITE(33158)), TX(181))) {
{
{ double i_27472 = 0.0;
for (; (i_27472 < 5.0); (i_27472 = (i_27472 + 1.0))) {
(void)({ Value t52785 = ({ Value t52781 = get(h4_27434, NM(95), SITE(33159)); add(t52781, Value(({ double t52780 = ({ Value t52777 = get(h4_27434, NM(96), SITE(33160)); (num(t52777) - num(get(h4_27434, NM(95), SITE(33161)))); }); (t52780 * ({ double t52779 = (0.1 + (0.2 * i_27472)); (t52779 + (0.08 * num(({ const Value t52778[] = {get(h4_27434, NM(106), SITE(33162)), Value(i_27472)}; call(G.hash_226, undefined, t52778, uint32_t(2)); })))); })); }))); }); double t52786 = (num(D9_27445) - 6.0); double t52787 = (10.0 + (16.0 * num(({ const Value t52782[] = {get(h4_27434, NM(106), SITE(33163)), Value(i_27472), Value(2.0)}; call(G.hash_226, undefined, t52782, uint32_t(3)); })))); double t52788 = (60.0 + (40.0 * num(({ const Value t52783[] = {get(h4_27434, NM(106), SITE(33164)), Value(i_27472), Value(3.0)}; call(G.hash_226, undefined, t52783, uint32_t(3)); })))); f3065(K_27432, Q2_27433, t52785, t52786, t52787, t52788, ({ Value t52784 = get(h4_27434, NM(106), SITE(33165)); add(t52784, Value(i_27472)); })); });
} }
(void)({ const Value t52789[] = {K_27432, fog_27449, Value(0.2)}; call(G.haze_2754, undefined, t52789, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(600.0), f3155(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3045(K_27432, Q2_27433, Value(585.0), made(SHAPE(481), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3050(K_27432, Q2_27433, 544.0, made(SHAPE(482), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3157(540.0, 0.65, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)f3060(K_27432, Q2_27433, 520.0, 200.0, day17_27444, MISSING);
(void)({ const Value t52790[] = {K_27432, fog_27449, Value(0.12)}; call(G.haze_2754, undefined, t52790, uint32_t(3)); });
(void)f3160(K_27432, Q2_27433, 500.0, 0.6);
(void)f3163(K_27432, Q2_27433, day17_27444, fog_27449);
for (Walk t52791(listed({Value(330.0), Value(205.0)})); t52791.next();) { Value z_27473 = t52791.now();
{
(void)f3165(K_27432, Q2_27433, z_27473, fog_27449);
(void)({ double t52792 = (num(z_27473) - 30.0); f3157(t52792, (num(z_27473) / 700.0), K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444); });
(void)f3060(K_27432, Q2_27433, (num(z_27473) - 40.0), 170.0, day17_27444, MISSING);
}
}
(void)f3169(K_27432, Q2_27433, 255.0);
(void)f3171(K_27432, Q2_27433);
(void)f3175(K_27432, Q2_27433);
(void)f3054(K_27432, Q2_27433, Value(62.0), f3154(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc16_27437, L3_27435), MISSING);
}
} else {
if (equal(get(h4_27434, NM(56), SITE(33166)), TX(2107))) {
{
(void)({ const Value t52793[] = {K_27432, fog_27449, Value(0.16)}; call(G.haze_2754, undefined, t52793, uint32_t(3)); });

(void)f3054(K_27432, Q2_27433, Value(330.0), f3155(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3158(325.0, 46.0, K_27432, Q2_27433);
(void)f3159(300.0, 60.0, 26.0, 58.0, 0.8, K_27432, Q2_27433);
(void)f3050(K_27432, Q2_27433, 263.0, made(SHAPE(487), {TX(2146), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3157(260.0, 0.6, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)({ const Value t52794[] = {K_27432, fog_27449, Value(0.12)}; call(G.haze_2754, undefined, t52794, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(215.0), f3155(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3159(205.0, 52.0, 18.0, 46.0, 0.7, K_27432, Q2_27433);
(void)f3062(K_27432, Q2_27433, 180.0, 9.0, made(SHAPE(485), {Value(1.0)}));
(void)f3157(160.0, 0.4, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)({ const Value t52795[] = {K_27432, fog_27449, Value(0.07)}; call(G.haze_2754, undefined, t52795, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(142.0), f3155(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3158(140.0, 11.0, K_27432, Q2_27433);
(void)f3176(K_27432, Q2_27433, 120.0);
(void)f3159(108.0, 44.0, 8.0, 26.0, 0.6, K_27432, Q2_27433);
(void)f3045(K_27432, Q2_27433, Value(100.0), made(SHAPE(486), {TX(180), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3054(K_27432, Q2_27433, Value(84.0), f3154(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc16_27437, L3_27435), MISSING);
(void)f3159(72.0, 38.0, 3.0, 12.0, 0.6, K_27432, Q2_27433);
(void)f3157(66.0, 0.15, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
}
} else {
{
(void)({ const Value t52796[] = {K_27432, fog_27449, Value(0.2)}; call(G.haze_2754, undefined, t52796, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(420.0), f3155(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3045(K_27432, Q2_27433, Value(410.0), made(SHAPE(484), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3157(360.0, 0.6, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)f3060(K_27432, Q2_27433, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_27444)))), 0.3);
(void)({ const Value t52797[] = {K_27432, fog_27449, Value(0.14)}; call(G.haze_2754, undefined, t52797, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(290.0), f3155(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3045(K_27432, Q2_27433, Value(280.0), made(SHAPE(484), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3177(K_27432, Q2_27433, 240.0, 46.0);
(void)f3157(210.0, 0.35, K_27432, Q2_27433, mixc16_27437, fog_27449, day17_27444);
(void)({ const Value t52798[] = {K_27432, fog_27449, Value(0.08)}; call(G.haze_2754, undefined, t52798, uint32_t(3)); });
(void)f3054(K_27432, Q2_27433, Value(190.0), f3155(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc16_27437, fog_27449, L3_27435), MISSING);
(void)f3045(K_27432, Q2_27433, Value(180.0), made(SHAPE(484), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3180(K_27432, Q2_27433, 140.0);
(void)f3054(K_27432, Q2_27433, Value(122.0), f3154(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc16_27437, L3_27435), MISSING);
(void)f3061(K_27432, Q2_27433, Value(126.0), 0.5);
(void)f3045(K_27432, Q2_27433, Value(104.0), made(SHAPE(484), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3177(K_27432, Q2_27433, 88.0, 19.0);
{ double k_27483 = std::floor(((num(get(K_27432, NM(77), SITE(33167))) - 150.0) / 140.0));
for (; ({ double t52800 = (k_27483 * 140.0); less(Value(t52800), add(get(K_27432, NM(77), SITE(33168)), Value(240.0)), 0); }); (k_27483 = (k_27483 + 1.0))) {
(void)({ double t52803 = ((k_27483 * 140.0) + 40.0); Value t52804 = add(({ const Value t52801 = Q2_27433; ({ const Value t52802[] = {Value(((k_27483 * 140.0) + 40.0))}; invoke(t52801, NM(364), SITE(33169), t52802, uint32_t(1)); }); }), Value(10.0)); f3066(K_27432, t52803, 104.0, t52804, 1.4, (5.0 + double(i32(k_27483) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K_27432, NM(1595), SITE(33170)))) {
return undefined;
}
(void)f3083(K_27432, Q2_27433);
(void)({ Value t52806 = ({ const Value t52805[] = {f3152(0.0, mixc16_27437, day17_27444), G.BLACK16_2738, Value(0.12)}; call(mixc16_27437, undefined, t52805, uint32_t(3)); }); f3057(K_27432, Q2_27433, Value(41.0), t52806, f3153(0.0, mixc16_27437, day17_27444)); });
return undefined;
}
// X 90393
Value f3202(Value p_27826, Value K_27796) { 
return ({ const Value t53798 = K_27796; ({ const Value t53799[] = {element(p_27826, 0.0), element(p_27826, 1.0)}; invoke(t53798, NM(296), SITE(33791), t53799, uint32_t(2)); }); });
}
// PY 90548
Value w3227(const Call& c) { (void)c;     Value h4_27951 = c[0]; 
return Value((-num(h4_27951)));
}
// G16 91644
Value f3298(Value X_28542, Value K_28532) { 
return ({ const Value t55215 = get(K_28532, NM(119), SITE(34669)); ({ const Value t55216[] = {X_28542}; invoke(t55215, NM(40), SITE(34670), t55216, uint32_t(1)); }); });
}
// function 91715
Value w3305(const Call& c) { (void)c;     Value v_28593 = c[0]; 
return Value((num(v_28593) * 0.8));
}
// function 95006
Value w3434(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29568 = c.fn->held_()[0]; const Value mixc16_29569 = c.fn->held_()[1]; const Value tone3_29570 = c.fn->held_()[2]; const Value z_29558 = c.fn->held_()[3]; const Value L3_29567 = c.fn->held_()[4]; const double dim12_29576 = num(c.fn->held_()[5]); const Value shone_29579 = c.fn->held_()[6]; const Value d_29590 = c.fn->held_()[7]; const double sun_29578 = num(c.fn->held_()[8]);  Value q2_29591 = c[0]; Value j_29592 = c[1]; 
return ({ const Value t57385[] = {({ const Value t57386[] = {({ const Value t57387[] = {({ const Value t57388[] = {({ const Value t57389[] = {z_29558, ({ const Value t57390 = L3_29567; ({ const Value t57391[] = {q2_29591}; invoke(t57390, NM(267), SITE(36054), t57391, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57389, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36055)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57388, uint32_t(3)); }), get(L3_29567, NM(78), SITE(36056)), Value(0.32)}; call(mixc16_29569, undefined, t57387, uint32_t(3)); }), ({ const Value t57392[] = {({ const Value t57393[] = {z_29558, ({ const Value t57394 = L3_29567; ({ const Value t57395[] = {({ Value t57396 = G.BODY2_3035; element(t57396, Jmod(num(add(j_29592, Value(5.0))), 7.0)); })}; invoke(t57394, NM(267), SITE(36057), t57395, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57393, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36058)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57392, uint32_t(3)); }), Value((num(shone_29579) * num(({ const Value t57397[] = {Value((num(d_29590) * sun_29578)), Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t57397, uint32_t(3)); }))))}; call(mixc16_29569, undefined, t57386, uint32_t(3)); })}; call(css12_29568, undefined, t57385, uint32_t(1)); });
}
// screen2 95430
Value f3480(Value K_29920, Value P14_29921, double a2_29922, double b_29923, double w_29924, double h4_29925, Value s2_29926) { Globals& G = *now_; 
const Value t58208 = K_29920; needObject(t58208); Value c2_29927 = get(t58208, NM(128), SITE(36387)); Value L3_29928 = get(t58208, NM(171), SITE(36388)); Value time_29929 = get(t58208, NM(123), SITE(36389)); double T4_29930 = ({ double t58210 = (num(time_29929) / 7.0); (t58210 + (num(({ const Value t58209[] = {s2_29926, Value(1.0)}; call(G.hash_226, undefined, t58209, uint32_t(2)); })) * 9.0)); }); double n3_29931 = std::floor(T4_29930); double v_29932 = (T4_29930 - n3_29931); Value k_29933 = ({ const Value t58211[] = {add(Value(n3_29931), s2_29926), Value(5.0)}; call(G.mod2_3019, undefined, t58211, uint32_t(2)); }); double on13_29934 = (0.5 + (0.5 * num(({ const Value t58212[] = {K_29920}; call(G.eve3_2965, undefined, t58212, uint32_t(1)); })))); Value q2_29935 = ({ Value t58214 = G.BAND_2952; element(t58214, ({ const Value t58213[] = {add(Value((n3_29931 * 3.0)), s2_29926), Value(8.0)}; call(G.mod2_3019, undefined, t58213, uint32_t(2)); })); }); Value q22_29936 = ({ Value t58216 = G.BAND_2952; element(t58216, ({ const Value t58215[] = {add(add(Value((n3_29931 * 5.0)), s2_29926), Value(2.0)), Value(8.0)}; call(G.mod2_3019, undefined, t58215, uint32_t(2)); })); });
(void)({ const Value t58217 = P14_29921; ({ const Value t58218[] = {Value((a2_29922 - 0.25)), Value((b_29923 - 0.25)), Value((w_29924 + 0.5)), Value((h4_29925 + 0.5)), ({ const Value t58220 = ({ const Value t58219[] = {K_29920}; call(G.near6_2238, undefined, t58219, uint32_t(1)); }); ({ const Value t58221[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t58220, undefined, t58221, uint32_t(1)); }); })}; invoke(t58217, NM(82), SITE(36390), t58218, uint32_t(5)); }); });
(void)({ const Value t58222 = c2_29927; invoke(t58222, NM(31), SITE(36391), nullptr, uint32_t(0)); });
(void)({ const Value t58223 = c2_29927; invoke(t58223, NM(159), SITE(36392), nullptr, uint32_t(0)); });
(void)({ const Value t58224 = c2_29927; ({ const Value t58225[] = {({ const Value t58226 = P14_29921; ({ const Value t58227[] = {Value(a2_29922)}; invoke(t58226, NM(83), SITE(36393), t58227, uint32_t(1)); }); }), ({ const Value t58228 = P14_29921; ({ const Value t58229[] = {Value((b_29923 + h4_29925))}; invoke(t58228, NM(241), SITE(36394), t58229, uint32_t(1)); }); }), Value((w_29924 * num(get(P14_29921, NM(235), SITE(36395))))), Value((h4_29925 * num(get(P14_29921, NM(235), SITE(36396)))))}; invoke(t58224, NM(214), SITE(36397), t58225, uint32_t(4)); }); });
(void)({ const Value t58230 = c2_29927; invoke(t58230, NM(290), SITE(36398), nullptr, uint32_t(0)); });
(void)({ const Value t58231 = P14_29921; ({ const Value t58232[] = {Value(a2_29922), Value(b_29923), Value(w_29924), Value(h4_29925), ({ const Value t58233 = K_29920; ({ const Value t58234[] = {({ const Value t58235 = K_29920; ({ const Value t58236[] = {G.BLACK20_2948, q2_29935, Value(((0.55 * on13_29934) + 0.2))}; invoke(t58235, NM(234), SITE(36399), t58236, uint32_t(3)); }); })}; invoke(t58233, NM(233), SITE(36400), t58234, uint32_t(1)); }); }), Value(false)}; invoke(t58231, NM(82), SITE(36401), t58232, uint32_t(6)); }); });
if (equal(k_29933, Value(0.0))) {
{
{ double e_29937 = 0.0;
for (; (e_29937 < 9.0); (e_29937 = (e_29937 + 1.0))) {
(void)({ const Value t58238 = P14_29921; ({ const Value t58239[] = {Value((a2_29922 + (w_29924 * num(({ const Value t58240[] = {s2_29926, Value(e_29937), Value(n3_29931)}; call(G.hash_226, undefined, t58240, uint32_t(3)); }))))), Value(((b_29923 + (h4_29925 * num(({ const Value t58241[] = {({ double t58244 = (v_29932 * num(add(Value(0.6), ({ const Value t58242[] = {s2_29926, Value(e_29937)}; call(G.hash_226, undefined, t58242, uint32_t(2)); })))); add(Value(t58244), ({ const Value t58243[] = {s2_29926, Value(e_29937), Value(5.0)}; call(G.hash_226, undefined, t58243, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3019, undefined, t58241, uint32_t(2)); })))) - (h4_29925 * 0.1))), Value((w_29924 * (0.04 + (0.06 * num(({ const Value t58245[] = {s2_29926, Value(e_29937), Value(7.0)}; call(G.hash_226, undefined, t58245, uint32_t(3)); })))))), ({ const Value t58246 = K_29920; ({ const Value t58247[] = {(truthy(double(i32(e_29937) & i32(1.0))) ? q22_29936 : G.WHITE23_2945), Value(0.7)}; invoke(t58246, NM(233), SITE(36402), t58247, uint32_t(2)); }); }), Value(false)}; invoke(t58238, NM(231), SITE(36403), t58239, uint32_t(5)); }); });
} }
(void)({ const Value t58248 = P14_29921; ({ const Value t58249[] = {TX(2248), Value((a2_29922 + (w_29924 / 2.0))), Value((b_29923 + (h4_29925 * 0.28))), Value((h4_29925 * 0.5)), ({ const Value t58250 = K_29920; ({ const Value t58251[] = {G.WHITE23_2945, Value(0.95)}; invoke(t58250, NM(233), SITE(36404), t58251, uint32_t(2)); }); })}; invoke(t58248, NM(37), SITE(36405), t58249, uint32_t(5)); }); });
}
} else {
if (equal(k_29933, Value(1.0))) {
{
(void)({ const Value t58252 = P14_29921; ({ const Value t58253[] = {listed({listed({Value(a2_29922), Value(b_29923)}), listed({Value(a2_29922), Value((b_29923 + (h4_29925 * 0.42)))}), listed({Value((a2_29922 + (w_29924 * 0.3))), Value((b_29923 + (h4_29925 * 0.62)))}), listed({Value((a2_29922 + (w_29924 * 0.46))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.54))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.7))), Value((b_29923 + (h4_29925 * 0.6)))}), listed({Value((a2_29922 + w_29924)), Value((b_29923 + (h4_29925 * 0.4)))}), listed({Value((a2_29922 + w_29924)), Value(b_29923)})}), ({ const Value t58254 = K_29920; ({ const Value t58255[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t58254, NM(233), SITE(36406), t58255, uint32_t(2)); }); }), Value(false)}; invoke(t58252, NM(245), SITE(36407), t58253, uint32_t(3)); }); });
(void)({ const Value t58256 = P14_29921; ({ const Value t58257[] = {listed({listed({Value((a2_29922 + (w_29924 * 0.38))), Value((b_29923 + (h4_29925 * 0.7)))}), listed({Value((a2_29922 + (w_29924 * 0.46))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.54))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.62))), Value((b_29923 + (h4_29925 * 0.7)))}), listed({Value((a2_29922 + (w_29924 * 0.5))), Value((b_29923 + (h4_29925 * 0.73)))})}), ({ const Value t58258 = K_29920; ({ const Value t58259[] = {G.WHITE23_2945, Value(0.95)}; invoke(t58258, NM(233), SITE(36408), t58259, uint32_t(2)); }); }), Value(false)}; invoke(t58256, NM(245), SITE(36409), t58257, uint32_t(3)); }); });
(void)({ const Value t58260 = P14_29921; ({ const Value t58261[] = {Value((a2_29922 + (w_29924 * (0.15 + (0.6 * v_29932))))), Value((b_29923 + (h4_29925 * 0.8))), Value((h4_29925 * 0.09)), ({ const Value t58262 = K_29920; ({ const Value t58263[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t58262, NM(233), SITE(36410), t58263, uint32_t(1)); }); }), Value(false)}; invoke(t58260, NM(231), SITE(36411), t58261, uint32_t(5)); }); });
}
} else {
if (equal(k_29933, Value(2.0))) {
{ double e_29938 = (-1.0);
for (; (e_29938 < 7.0); (e_29938 = (e_29938 + 1.0))) {
{
double x_29939 = (a2_29922 + (w_29924 * (((e_29938 * 0.2) + (v_29932 * 0.4)) - 0.2)));
(void)({ const Value t58265 = P14_29921; ({ const Value t58266[] = {listed({listed({Value(x_29939), Value(b_29923)}), listed({Value((x_29939 + (w_29924 * 0.1))), Value(b_29923)}), listed({Value((x_29939 + (w_29924 * 0.3))), Value((b_29923 + h4_29925))}), listed({Value((x_29939 + (w_29924 * 0.2))), Value((b_29923 + h4_29925))})}), ({ const Value t58267 = K_29920; ({ const Value t58268[] = {(truthy(double(i32(e_29938) & i32(1.0))) ? q22_29936 : G.WHITE23_2945), Value(0.55)}; invoke(t58267, NM(233), SITE(36412), t58268, uint32_t(2)); }); }), Value(false)}; invoke(t58265, NM(245), SITE(36413), t58266, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_29933, Value(3.0))) {
{
(void)({ const Value t58269 = P14_29921; ({ const Value t58270[] = {TX(2214), Value((a2_29922 + (w_29924 * 0.5))), Value((b_29923 + (h4_29925 * 0.55))), Value((h4_29925 * 0.26)), ({ const Value t58271 = K_29920; ({ const Value t58272[] = {G.WHITE23_2945, Value(0.95)}; invoke(t58271, NM(233), SITE(36414), t58272, uint32_t(2)); }); })}; invoke(t58269, NM(37), SITE(36415), t58270, uint32_t(5)); }); });
(void)({ const Value t58273 = P14_29921; ({ const Value t58274[] = {Value((a2_29922 + (w_29924 * 0.4))), Value((b_29923 + (h4_29925 * 0.08))), Value((w_29924 * 0.2)), Value((h4_29925 * 0.38)), ({ const Value t58275 = K_29920; ({ const Value t58276[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t58275, NM(233), SITE(36416), t58276, uint32_t(1)); }); }), Value(false)}; invoke(t58273, NM(82), SITE(36417), t58274, uint32_t(6)); }); });
(void)({ const Value t58277 = P14_29921; ({ const Value t58278[] = {Value((a2_29922 + (w_29924 * 0.38))), Value((b_29923 + (h4_29925 * 0.42))), Value((w_29924 * 0.24)), Value((h4_29925 * 0.1)), ({ const Value t58279 = K_29920; ({ const Value t58280[] = {G.WHITE23_2945}; invoke(t58279, NM(233), SITE(36418), t58280, uint32_t(1)); }); }), Value(false)}; invoke(t58277, NM(82), SITE(36419), t58278, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t58281 = P14_29921; ({ const Value t58282[] = {Value((a2_29922 + (w_29924 / 2.0))), Value((b_29923 + (h4_29925 / 2.0))), Value((h4_29925 * (0.12 + (0.4 * v_29932)))), null, ({ const Value t58283 = K_29920; ({ const Value t58284[] = {G.WHITE23_2945, Value((1.0 - v_29932))}; invoke(t58283, NM(233), SITE(36420), t58284, uint32_t(2)); }); })}; invoke(t58281, NM(231), SITE(36421), t58282, uint32_t(5)); }); });
(void)({ const Value t58285 = P14_29921; ({ const Value t58286[] = {({ Value t58288 = listed({TX(2249), TX(2250), TX(2251)}); element(t58288, ({ const Value t58287[] = {Value(n3_29931), Value(3.0)}; call(G.mod2_3019, undefined, t58287, uint32_t(2)); })); }), Value((a2_29922 + (w_29924 / 2.0))), Value((b_29923 + (h4_29925 * 0.4))), Value((h4_29925 * 0.26)), ({ const Value t58289 = K_29920; ({ const Value t58290[] = {G.WHITE23_2945, Value(0.96)}; invoke(t58289, NM(233), SITE(36422), t58290, uint32_t(2)); }); })}; invoke(t58285, NM(37), SITE(36423), t58286, uint32_t(5)); }); });
}
}
}
}
}
if (((w_29924 * num(get(P14_29921, NM(235), SITE(36424)))) > 60.0)) {
{
(void)({ const Value t58293 = ({ const Value t58291 = K_29920; ({ const Value t58292[] = {G.BLACK20_2948, Value(0.12)}; invoke(t58291, NM(233), SITE(36425), t58292, uint32_t(2)); }); }); set(c2_29927, NM(25), t58293, SITE(36426)); t58293; });
{ Value y_29940 = ({ const Value t58295 = P14_29921; ({ const Value t58296[] = {Value((b_29923 + h4_29925))}; invoke(t58295, NM(241), SITE(36427), t58296, uint32_t(1)); }); });
for (; ({ Value t58299 = y_29940; less(t58299, ({ const Value t58297 = P14_29921; ({ const Value t58298[] = {Value(b_29923)}; invoke(t58297, NM(241), SITE(36428), t58298, uint32_t(1)); }); }), 0); }); (void)(y_29940 = add(y_29940, Value(3.0)))) {
(void)({ const Value t58300 = c2_29927; ({ const Value t58301[] = {({ const Value t58302 = P14_29921; ({ const Value t58303[] = {Value(a2_29922)}; invoke(t58302, NM(83), SITE(36429), t58303, uint32_t(1)); }); }), y_29940, Value((w_29924 * num(get(P14_29921, NM(235), SITE(36430))))), Value(0.8)}; invoke(t58300, NM(44), SITE(36431), t58301, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t58304 = c2_29927; invoke(t58304, NM(38), SITE(36432), nullptr, uint32_t(0)); });
(void)({ const Value t58305[] = {K_29920, P14_29921, Value(a2_29922), Value(b_29923), Value(w_29924), Value(h4_29925), q2_29935, Value(0.5)}; call(G.halo4_2970, undefined, t58305, uint32_t(8)); });
return undefined;
}
// function 95632
Value w3505(const Call& c) { (void)c;   const double H6_29997 = num(c.fn->held_()[0]); const Value a0_30020 = c.fn->held_()[1]; const Value b0_30021 = c.fn->held_()[2];  Value X_30055 = c[0]; 
return Value((f3495(X_30055, H6_29997, a0_30020, b0_30021) < 4.4));
}
// frontsCity 95989
Value f3539(Value K_30320) { Globals& G = *now_; 
Value l_30321 = ({ const Value t59218 = listed({Value((num(get(K_30320, NM(117), SITE(36889))) - 40.0)), get(K_30320, NM(77), SITE(36890)), add(get(K_30320, NM(118), SITE(36891)), Value(40.0))}); ({ const Value t59219[] = {Value(function(w3540, "", 1, {K_30320}, 2))}; invoke(t59218, NM(16), SITE(36892), t59219, uint32_t(1)); }); });
if (truthy(({ const Value t59220 = l_30321; ({ const Value t59221[] = {TX(2207)}; invoke(t59220, NM(277), SITE(36893), t59221, uint32_t(1)); }); }))) {
(void)({ Value t59222 = listed({TX(2207)}); Value t59223 = get(G.cellOf_3048, NM(505), SITE(36894)); f3416(K_30320, 62.0, 16.0, t59222, t59223, made(SHAPE(427), {Value(true)})); });
}
return undefined;
}
Value w3539(const Call& c) { (void)c;  return Value(f3539(c[0])); }
// one8 98233
Value f3639(double X2_31137, double s3_31138, bool still12_31129, Value u_31130, Value look7_31125, bool dress8_31116, Value t_31111, Value K_31110, double z_31133, Value d_31115, double dir_31128) { Globals& G = *now_; 
Value w_31139 = (still12_31129 ? ({ 0.0; undefined; }) : ({ Value t61608 = ({ const Value t61606[] = {u_31130}; call(G.step3_3116, undefined, t61606, uint32_t(1)); }); add(t61608, Value((num(({ const Value t61607[] = {Value(s3_31138), Value(79.0)}; call(G.hash_226, undefined, t61607, uint32_t(2)); })) * 3.0))); })); bool town2_31140 = ((equal(look7_31125, TX(2292)) || equal(look7_31125, TX(157))) || equal(look7_31125, TX(2208)));
if (((town2_31140 && dress8_31116) && ({ Value t61610 = ({ const Value t61609[] = {Value(s3_31138), Value(80.0)}; call(G.hash_226, undefined, t61609, uint32_t(2)); }); less(t61610, Value(((equal(look7_31125, TX(157)) && less(t_31111, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t61615 = ({ const Value t61611[] = {Value(s3_31138), Value(997.0)}; call(G.mod2_3019, undefined, t61611, uint32_t(2)); }); f3636(K_31110, Value(X2_31137), Value(z_31133), t61615, made(SHAPE(564), {Value((equal(look7_31125, TX(157)) || less(({ const Value t61612 = G.WHEN_2958; ({ const Value t61613[] = {d_31115}; invoke(t61612, NM(1661), SITE(38038), t61613, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_31128), w_31139, Value(0.94), Value((less(({ const Value t61614[] = {Value(s3_31138), Value(81.0)}; call(G.hash_226, undefined, t61614, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_31141 = (((equal(look7_31125, TX(314)) || equal(look7_31125, TX(2207))) || equal(look7_31125, TX(1911))) && less(({ const Value t61616[] = {Value(s3_31138), Value(82.0)}; call(G.hash_226, undefined, t61616, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t61617 = K_31110; ({ const Value t61618[] = {Value(X2_31137), Value(z_31133), ({ Obj* t61619 = object(7); copyInto(t61619, ({ const Value t61620 = K_31110; ({ const Value t61621[] = {({ const Value t61622[] = {Value(s3_31138), Value(9973.0)}; call(G.mod2_3019, undefined, t61622, uint32_t(2)); })}; invoke(t61620, NM(353), SITE(38039), t61621, uint32_t(1)); }); })); t61619->put(NM(114), Value(dir_31128)); t61619->put(NM(111), w_31139); t61619->put(NM(113), (still12_31129 ? (less(({ const Value t61623[] = {Value(s3_31138), Value(83.0)}; call(G.hash_226, undefined, t61623, uint32_t(2)); }), Value(0.6), 0) ? TX(59) : TX(61)) : ({ 0.0; undefined; }))); t61619->put(NM(135), Value((0.95 + (0.08 * num(({ const Value t61624[] = {Value(s3_31138), Value(84.0)}; call(G.hash_226, undefined, t61624, uint32_t(2)); })))))); t61619->put(NM(57), (less(({ const Value t61625[] = {Value(s3_31138), Value(85.0)}; call(G.hash_226, undefined, t61625, uint32_t(2)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); copyInto(t61619, (suit2_31141 ? made(SHAPE(164), {((less(d_31115, Value(150.0), 1) && less(d_31115, Value(272.0), 0)) ? TX(2358) : TX(2359)), TX(2360), ({ 0.0; undefined; })}) : Value(object()))); Value{t61619}; })}; invoke(t61617, NM(125), SITE(38040), t61618, uint32_t(3)); }); });
return undefined;
}
// function 102336
Value w3777(const Call& c) { (void)c;   const Value side7_32299 = c.fn->held_()[0]; const double k_32303 = num(c.fn->held_()[1]);  Value t_32304 = c[0]; 
return Value((num(side7_32299) * num(add((less(side7_32299, Value(0.0), 0) ? get(t_32304, NM(1665), SITE(38926)) : get(t_32304, NM(1678), SITE(38927))), Value(k_32303)))));
}
// rail3 102342
Value f3778(double k_32305, double y02_32306, double y12_32307, Value col_32308, Value L3_32261, Value R3_32271, Value p_32291, Value q2_32292, Value side7_32299, Value at__32263) { 
return ({ const Value t63433 = L3_32261; ({ const Value t63434[] = {f3773(p_32291, ({ const Value t63435 = f3776(k_32305, side7_32299); ({ const Value t63436[] = {p_32291}; call(t63435, undefined, t63436, uint32_t(1)); }); }), Value(y02_32306), at__32263), f3773(q2_32292, ({ const Value t63437 = f3776(k_32305, side7_32299); ({ const Value t63438[] = {q2_32292}; call(t63437, undefined, t63438, uint32_t(1)); }); }), Value(y02_32306), at__32263), f3773(q2_32292, ({ const Value t63439 = f3776(k_32305, side7_32299); ({ const Value t63440[] = {q2_32292}; call(t63439, undefined, t63440, uint32_t(1)); }); }), Value(y12_32307), at__32263), f3773(p_32291, ({ const Value t63441 = f3776(k_32305, side7_32299); ({ const Value t63442[] = {p_32291}; call(t63441, undefined, t63442, uint32_t(1)); }); }), Value(y12_32307), at__32263), col_32308, Value(3.0)}; invoke(t63433, NM(1626), SITE(38928), t63434, uint32_t(6)); }); });
}
// q2 102435
Value f3798(Value a2_32441, Value b_32442, Value c2_32443, Value d_32444, Value k_32445, Value L3_32425, Value col_32432) { Globals& G = *now_; 
return ({ const Value t63606 = L3_32425; ({ const Value t63607[] = {a2_32441, b_32442, c2_32443, d_32444, ({ const Value t63608[] = {col_32432, k_32445}; call(G.dim5_3281, undefined, t63608, uint32_t(2)); }), Value(3.0), G.DECK2_3280, G.DECK2_3280, G.DECK2_3280, G.DECK2_3280}; invoke(t63606, NM(1626), SITE(39051), t63607, uint32_t(10)); }); });
}
// cut3 105023
Value f3886(Value s2_33014, Value p_33002) { Globals& G = *now_; 
Value lo_33015 = Value(1000000000.0); Value hi_33016 = Value((-1000000000.0));
{ double i_33017 = 0.0;
for (; ({ double t64469 = i_33017; less(Value(t64469), lengthOf(p_33002, SITE(39385)), 0); }); (i_33017 = (i_33017 + 1.0))) {
{
Value q2_33018 = element(p_33002, i_33017); Value r_33019 = element(p_33002, ({ double t64470 = (i_33017 + 1.0); Jmod(t64470, num(lengthOf(p_33002, SITE(39386)))); })); double d_33020 = ({ Value t64471 = element(r_33019, 0.0); (num(t64471) - num(element(q2_33018, 0.0))); });
if ((std::fabs(d_33020) < 0.000001)) {
{
if ((std::fabs((num(element(q2_33018, 0.0)) - num(s2_33014))) < 0.002)) {
{
(void)(lo_33015 = ({ const Value t64472[] = {lo_33015, element(q2_33018, 1.0), element(r_33019, 1.0)}; call(G.min10_3334, undefined, t64472, uint32_t(3)); }));
(void)(hi_33016 = ({ const Value t64473[] = {hi_33016, element(q2_33018, 1.0), element(r_33019, 1.0)}; call(G.max10_3335, undefined, t64473, uint32_t(3)); }));
}
}
continue;
}
}
double u_33021 = ((num(s2_33014) - num(element(q2_33018, 0.0))) / d_33020);
if (((u_33021 < (-0.000001)) || (u_33021 > (1.0 + 0.000001)))) {
continue;
}
Value o_33022 = ({ Value t64475 = element(q2_33018, 1.0); add(t64475, Value((({ Value t64474 = element(r_33019, 1.0); (num(t64474) - num(element(q2_33018, 1.0))); }) * u_33021))); });
(void)(lo_33015 = ({ const Value t64476[] = {lo_33015, o_33022}; call(G.min10_3334, undefined, t64476, uint32_t(2)); }));
(void)(hi_33016 = ({ const Value t64477[] = {hi_33016, o_33022}; call(G.max10_3335, undefined, t64477, uint32_t(2)); }));
}
} }
return (({ Value t64478 = hi_33016; less(t64478, lo_33015, 3); }) ? listed({lo_33015, hi_33016}) : null);
}
// shape8 107018
Value f3920(Value notes_33395, Value H6_33396) { Globals& G = *now_; if (missing(H6_33396)) H6_33396 = Value(object()); 
Value G16_33397 = get(H6_33396, NM(364), SITE(39622));
Value l_33398 = Value(array()); Value L3_33399 = ({ const Value t65063 = notes_33395; ({ const Value t65064[] = {Value(function(w3921, "", 1, {H6_33396}, 2))}; invoke(t65063, NM(52), SITE(39623), t65064, uint32_t(1)); }); });
for (Walk t65065(L3_33399); t65065.next();) { Value q2_33405 = t65065.now();
{
(void)({ const double t65072 = (truthy(G16_33397) ? ({ Value t65070 = ({ const Value t65066[] = {get(q2_33405, NM(222), SITE(39624))}; call(G16_33397, undefined, t65066, uint32_t(1)); }); Value t65071 = ({ const Value t65067[] = {Value((num(({ Value t65068 = get(q2_33405, NM(222), SITE(39625)); add(t65068, get(q2_33405, NM(223), SITE(39626))); })) / 2.0))}; call(G16_33397, undefined, t65067, uint32_t(1)); }); Jmax(Jmax(num(t65070), num(t65071)), num(({ const Value t65069[] = {get(q2_33405, NM(223), SITE(39627))}; call(G16_33397, undefined, t65069, uint32_t(1)); }))); }) : 0.0); set(q2_33405, NM(236), Value(t65072), SITE(39628)); t65072; });
(void)({ const Value t65083 = ({ const bool t65082 = !truthy(get(H6_33396, NM(71), SITE(39629))); !t65082 ? Value(t65082) : ({ const Value t65081 = ({ const Value t65075 = ({ const Value t65073[] = {get(q2_33405, NM(128), SITE(39630))}; call(G.green3_3411, undefined, t65073, uint32_t(1)); }); !truthy(t65075) ? t65075 : ({ const Value t65074 = get(q2_33405, NM(15), SITE(39631)); truthy(t65074) ? t65074 : Value(less(lengthOf(get(q2_33405, NM(221), SITE(39632)), SITE(39633)), Value(14.0), 1)); }); }); truthy(t65081) ? t65081 : ({ const Value t65080 = ({ const Value t65077 = ({ const Value t65076[] = {get(q2_33405, NM(128), SITE(39634))}; call(G.leafy__3412, undefined, t65076, uint32_t(1)); }); !truthy(t65077) ? t65077 : Value(less(get(q2_33405, NM(4), SITE(39635)), Value(14.0), 0)); }); !truthy(t65080) ? t65080 : ({ const bool t65079 = less(lengthOf(get(q2_33405, NM(221), SITE(39636)), SITE(39637)), Value(5.0), 1); t65079 ? Value(t65079) : ({ const Value t65078 = get(q2_33405, NM(15), SITE(39638)); !truthy(t65078) ? t65078 : Value(less(get(q2_33405, NM(224), SITE(39639)), Value(1.0), 1)); }); }); }); }); }); set(q2_33405, NM(851), t65083, SITE(39640)); t65083; });
(void)({ const Value t65092 = ({ const Value t65091 = ({ const Value t65087 = ({ const Value t65085 = ({ const Value t65084[] = {get(q2_33405, NM(128), SITE(39641))}; call(G.green3_3411, undefined, t65084, uint32_t(1)); }); !truthy(t65085) ? t65085 : Value(less(get(q2_33405, NM(182), SITE(39642)), Value(1.2), 0)); }); !truthy(t65087) ? t65087 : Value(({ Value t65086 = get(q2_33405, NM(224), SITE(39643)); less(t65086, add(get(q2_33405, NM(236), SITE(39644)), Value(0.6)), 0); })); }); truthy(t65091) ? t65091 : Value(((((((({ Value t65088 = get(q2_33405, NM(4), SITE(39645)); less(t65088, Value((5.0 * num(get(q2_33405, NM(182), SITE(39646))))), 1); }) && ({ Value t65089 = get(q2_33405, NM(224), SITE(39647)); less(t65089, add(get(q2_33405, NM(236), SITE(39648)), Value(0.8)), 0); })) && less(get(q2_33405, NM(182), SITE(39649)), Value(5.0), 0)) && less(lengthOf(get(q2_33405, NM(221), SITE(39650)), SITE(39651)), Value(9.0), 0)) && less(get(q2_33405, NM(161), SITE(39652)), Value(0.97), 0)) && ({ Value t65090 = get(q2_33405, NM(225), SITE(39653)); less(t65090, add(get(q2_33405, NM(236), SITE(39654)), Value(5.0)), 0); })) && !truthy(get(H6_33396, NM(450), SITE(39655))))); }); set(q2_33405, NM(1274), t65092, SITE(39656)); t65092; });
Value t_33406 = ({ const Value t65093[] = {get(q2_33405, NM(221), SITE(39657)), ({ Value t65094 = get(q2_33405, NM(224), SITE(39658)); add(t65094, Value((num(get(q2_33405, NM(182), SITE(39659))) * 0.93))); })}; call(G.span5_3406, undefined, t65093, uint32_t(2)); }); Value b_33407 = ({ const Value t65095[] = {get(q2_33405, NM(221), SITE(39660)), ({ Value t65096 = get(q2_33405, NM(224), SITE(39661)); add(t65096, Value((num(get(q2_33405, NM(182), SITE(39662))) * 0.07))); })}; call(G.span5_3406, undefined, t65095, uint32_t(2)); });
(void)({ const double t65098 = (truthy(t_33406) ? ({ Value t65097 = element(t_33406, 1.0); (num(t65097) - num(element(t_33406, 0.0))); }) : 0.0); set(q2_33405, NM(13), Value(t65098), SITE(39663)); t65098; });
(void)({ const Value t65100 = (truthy(b_33407) ? Value(({ Value t65099 = element(b_33407, 1.0); (num(t65099) - num(element(b_33407, 0.0))); })) : get(q2_33405, NM(4), SITE(39664))); set(q2_33405, NM(450), t65100, SITE(39665)); t65100; });
(void)({ const double t65102 = (truthy(t_33406) ? ({ Value t65101 = element(t_33406, 0.0); (num(t65101) - num(get(q2_33405, NM(222), SITE(39666)))); }) : (num(get(q2_33405, NM(4), SITE(39667))) / 2.0)); set(q2_33405, NM(194), Value(t65102), SITE(39668)); t65102; });
(void)({ const double t65104 = (truthy(t_33406) ? ({ Value t65103 = get(q2_33405, NM(223), SITE(39669)); (num(t65103) - num(element(t_33406, 1.0))); }) : (num(get(q2_33405, NM(4), SITE(39670))) / 2.0)); set(q2_33405, NM(1709), Value(t65104), SITE(39671)); t65104; });
}
}

Value roofs_33401 = construct(global(NM(396), SITE(39672)), nullptr, uint32_t(0));
if (!truthy(get(H6_33396, NM(1710), SITE(39673)))) {
(void)({ const Value t65105 = L3_33399; ({ const Value t65106[] = {Value(function(w3923, "", 2, {notes_33395, L3_33399, roofs_33401}, 2))}; invoke(t65105, NM(21), SITE(39674), t65106, uint32_t(1)); }); });
}

for (Walk t65107(L3_33399); t65107.next();) { Value q2_33430 = t65107.now();
{
if (truthy(({ const Value t65109 = ({ const Value t65108 = get(q2_33430, NM(1711), SITE(39675)); truthy(t65108) ? t65108 : get(q2_33430, NM(851), SITE(39676)); }); truthy(t65109) ? t65109 : get(q2_33430, NM(1274), SITE(39677)); }))) {
continue;
}
Value roof4_33431 = ({ const Value t65110 = roofs_33401; ({ const Value t65111[] = {q2_33430}; invoke(t65110, NM(176), SITE(39678), t65111, uint32_t(1)); }); }); double mid5_33432 = (num(({ Value t65112 = get(q2_33430, NM(222), SITE(39679)); add(t65112, get(q2_33430, NM(223), SITE(39680))); })) / 2.0); bool foot8_33433 = (({ Value t65115 = get(q2_33430, NM(224), SITE(39681)); less(t65115, ({ Value t65114 = get(q2_33430, NM(236), SITE(39682)); add(t65114, ({ const Value t65113 = get(H6_33396, NM(188), SITE(39683)); !t65113.none() ? t65113 : Value(1.35); })); }), 0); }) || ((((((({ Value t65116 = get(H6_33396, NM(188), SITE(39684)); equal(t65116, ({ 0.0; undefined; })); }) && ({ Value t65117 = get(q2_33430, NM(224), SITE(39685)); less(t65117, add(get(q2_33430, NM(236), SITE(39686)), Value(3.4)), 0); })) && less(get(q2_33430, NM(182), SITE(39687)), Value(4.0), 1)) && less(get(q2_33430, NM(4), SITE(39688)), Value(4.0), 1)) && !truthy(get(q2_33430, NM(1712), SITE(39689)))) && f3922(q2_33430)) && !truthy(({ const Value t65118 = l_33398; ({ const Value t65119[] = {Value(function(w3927, "", 1, {q2_33430}, 2))}; invoke(t65118, NM(55), SITE(39690), t65119, uint32_t(1)); }); }))));
if (truthy(get(q2_33430, NM(1712), SITE(39691)))) {
{
Value s2_33438 = ({ const Value t65120[] = {q2_33430, null, TX(2414)}; call(G.make4_3416, undefined, t65120, uint32_t(3)); });
(void)({ const bool t65121 = true; set(s2_33438, NM(573), Value(t65121), SITE(39692)); t65121; });
(void)({ const Value t65122 = l_33398; ({ const Value t65123[] = {s2_33438}; invoke(t65122, NM(2), SITE(39693), t65123, uint32_t(1)); }); });
continue;
}
}
Value on13_33434 = ({ const Value t65124 = l_33398; ({ const Value t65125[] = {Value(function(w3928, "", 1, {q2_33430, Value(mid5_33432)}, 2))}; invoke(t65124, NM(1713), SITE(39694), t65125, uint32_t(1)); }); });
if (truthy(({ const Value t65128 = on13_33434; !truthy(t65128) ? t65128 : Value(!truthy(({ const Value t65127 = ({ const Value t65126 = roof4_33431; !truthy(t65126) ? t65126 : Value(foot8_33433); }); !truthy(t65127) ? t65127 : Value(less(get(q2_33430, NM(4), SITE(39695)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_33430, NM(4), SITE(39696)), Value(0.25), 1) && less(get(q2_33430, NM(4), SITE(39697)), Value(4.0), 0)) && less(get(q2_33430, NM(182), SITE(39698)), Value(0.4), 1)) && less(get(q2_33430, NM(182), SITE(39699)), Value(3.4), 0)) && less(lengthOf(get(q2_33430, NM(221), SITE(39700)), SITE(39701)), Value(7.0), 0)) && ({ Value t65129 = get(q2_33430, NM(4), SITE(39702)); less(t65129, Value((num(get(on13_33434, NM(4), SITE(39703))) * 0.6)), 0); })) && less(({ const Value t65130[] = {get(q2_33430, NM(128), SITE(39704)), get(on13_33434, NM(128), SITE(39705))}; call(G.far4_3410, undefined, t65130, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_33430, NM(161), SITE(39706)), Value(0.8), 1)) && !({ Value t65131 = get(q2_33430, NM(224), SITE(39707)); less(t65131, add(get(on13_33434, NM(224), SITE(39708)), Value(0.35)), 0); }))) {
(void)({ const Value t65132 = get(on13_33434, NM(254), SITE(39709)); ({ const Value t65133[] = {q2_33430}; invoke(t65132, NM(2), SITE(39710), t65133, uint32_t(1)); }); });
}
if (((({ Value t65134 = get(q2_33430, NM(4), SITE(39711)); less(t65134, Value((0.8 * num(get(on13_33434, NM(4), SITE(39712))))), 1); }) && ({ Value t65135 = get(q2_33430, NM(182), SITE(39713)); less(t65135, Value((0.4 * num(get(on13_33434, NM(182), SITE(39714))))), 0); })) && less(get(q2_33430, NM(161), SITE(39715)), Value(0.9), 1))) {
(void)({ const Value t65137 = add(({ const Value t65136 = get(on13_33434, NM(838), SITE(39716)); truthy(t65136) ? t65136 : Value(0.0); }), Value(1.0)); set(on13_33434, NM(838), t65137, SITE(39717)); t65137; });
}
({ const Value t65138 = on13_33434; const Value t65140 = get(t65138, NM(1583), SITE(39718)); const double t65141 = (num(t65140) + 1.0); set(t65138, NM(1583), Value(t65141), SITE(39719)); t65141; });
continue;
}
}
if (((less(get(q2_33430, NM(161), SITE(39720)), Value(0.5), 0) && less(lengthOf(get(q2_33430, NM(221), SITE(39721)), SITE(39722)), Value(4.0), 1)) && less(get(q2_33430, NM(4), SITE(39723)), Value(2.0), 1))) {
{
Value s2_33440 = ({ const Value t65142 = l_33398; ({ const Value t65143[] = {Value(function(w3929, "", 1, {q2_33430}, 2))}; invoke(t65142, NM(1713), SITE(39724), t65143, uint32_t(1)); }); });
if (truthy(({ const Value t65144 = s2_33440; !truthy(t65144) ? t65144 : Value(!truthy(get(s2_33440, NM(1169), SITE(39725)))); }))) {
{
(void)({ const Value t65145 = q2_33430; set(s2_33440, NM(1169), t65145, SITE(39726)); t65145; });
continue;
}
}
}
}
if (foot8_33433) {
{
if (!f3922(q2_33430)) {
{
if ((((less(get(q2_33430, NM(4), SITE(39727)), Value(0.9), 1) && less(get(q2_33430, NM(4), SITE(39728)), Value(2.2), 0)) && less(get(q2_33430, NM(182), SITE(39729)), Value(5.0), 1)) && less(get(q2_33430, NM(161), SITE(39730)), Value(0.5), 1))) {
(void)({ const Value t65146 = l_33398; ({ const Value t65147[] = {({ const Value t65148[] = {q2_33430, null, TX(1779)}; call(G.make4_3416, undefined, t65148, uint32_t(3)); })}; invoke(t65146, NM(2), SITE(39731), t65147, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t65149 = l_33398; ({ const Value t65150[] = {({ const Value t65151[] = {q2_33430, roof4_33431, TX(61)}; call(G.make4_3416, undefined, t65151, uint32_t(3)); })}; invoke(t65149, NM(2), SITE(39732), t65150, uint32_t(1)); }); });
continue;
}
}
Value under12_33435 = ({ const Value t65152 = l_33398; ({ const Value t65153[] = {Value(function(w3930, "", 1, {q2_33430}, 2))}; invoke(t65152, NM(1713), SITE(39733), t65153, uint32_t(1)); }); });
const Value t65154 = listOf(f3926(mid5_33432, l_33398)); Value t_33436 = element(t65154, 0.0);
if (truthy(({ const Value t65157 = ({ const Value t65156 = ({ const Value t65155 = under12_33435; !truthy(t65155) ? t65155 : Value(less(get(q2_33430, NM(4), SITE(39734)), Value(0.35), 1)); }); !truthy(t65156) ? t65156 : Value(less(get(q2_33430, NM(182), SITE(39735)), Value(0.5), 1)); }); !truthy(t65157) ? t65157 : Value(less(get(q2_33430, NM(161), SITE(39736)), Value(0.4), 1)); }))) {
{
if ((({ Value t65158 = get(q2_33430, NM(225), SITE(39737)); less(t65158, Value((num(t_33436) - 0.15)), 0); }) && !truthy(({ const Value t65163 = ({ const Value t65161 = ({ const Value t65160 = ({ const Value t65159 = get(under12_33435, NM(249), SITE(39738)); !truthy(t65159) ? t65159 : Value(less(get(q2_33430, NM(4), SITE(39739)), Value(0.8), 1)); }); !truthy(t65160) ? t65160 : Value(less(get(q2_33430, NM(4), SITE(39740)), Value(7.0), 0)); }); !truthy(t65161) ? t65161 : Value(less(get(q2_33430, NM(182), SITE(39741)), Value(0.7), 1)); }); !truthy(t65163) ? t65163 : Value(({ Value t65162 = get(q2_33430, NM(225), SITE(39742)); less(t65162, add(get(under12_33435, NM(225), SITE(39743)), Value(0.3)), 1); })); })))) {
{
({ const Value t65164 = under12_33435; const Value t65166 = get(t65164, NM(1583), SITE(39744)); const double t65167 = (num(t65166) + 1.0); set(t65164, NM(1583), Value(t65167), SITE(39745)); t65167; });
continue;
}
}
if (((((((((!truthy(get(under12_33435, NM(249), SITE(39746))) && equal(lengthOf(get(q2_33430, NM(221), SITE(39747)), SITE(39748)), Value(4.0))) && equal(lengthOf(get(under12_33435, NM(221), SITE(39749)), SITE(39750)), Value(4.0))) && less(get(q2_33430, NM(161), SITE(39751)), Value(0.97), 1)) && less(get(under12_33435, NM(161), SITE(39752)), Value(0.97), 1)) && less(({ const Value t65168[] = {Value(({ Value t65169 = get(q2_33430, NM(222), SITE(39753)); (num(t65169) - num(get(under12_33435, NM(222), SITE(39754)))); }))}; call(G.abs10_3404, undefined, t65168, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t65170[] = {Value(({ Value t65171 = get(q2_33430, NM(223), SITE(39755)); (num(t65171) - num(get(under12_33435, NM(223), SITE(39756)))); }))}; call(G.abs10_3404, undefined, t65170, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t65172[] = {Value(({ Value t65173 = get(q2_33430, NM(224), SITE(39757)); (num(t65173) - num(get(under12_33435, NM(225), SITE(39758)))); }))}; call(G.abs10_3404, undefined, t65172, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t65174[] = {get(q2_33430, NM(128), SITE(39759)), get(under12_33435, NM(128), SITE(39760))}; call(G.far4_3410, undefined, t65174, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t65175 = under12_33435; needObject(t65175); Value x02_33444 = get(t65175, NM(222), SITE(39761)); Value x12_33445 = get(t65175, NM(223), SITE(39762)); Value y02_33446 = get(t65175, NM(224), SITE(39763));
(void)({ const Value t65176 = listed({listed({x02_33444, y02_33446}), listed({x12_33445, y02_33446}), listed({x12_33445, get(q2_33430, NM(225), SITE(39764))}), listed({x02_33444, get(q2_33430, NM(225), SITE(39765))})}); set(under12_33435, NM(221), t65176, SITE(39766)); t65176; });
(void)({ const Value t65177 = get(q2_33430, NM(225), SITE(39767)); set(under12_33435, NM(225), t65177, SITE(39768)); t65177; });
(void)({ const double t65178 = (num(get(q2_33430, NM(225), SITE(39769))) - num(y02_33446)); set(under12_33435, NM(182), Value(t65178), SITE(39770)); t65178; });
(void)({ const double t65180 = ({ Value t65179 = get(under12_33435, NM(4), SITE(39771)); (num(t65179) * num(get(under12_33435, NM(182), SITE(39772)))); }); set(under12_33435, NM(601), Value(t65180), SITE(39773)); t65180; });
(void)({ const Value t65182 = add(({ const Value t65181 = get(under12_33435, NM(838), SITE(39774)); truthy(t65181) ? t65181 : Value(0.0); }), Value(1.0)); set(under12_33435, NM(838), t65182, SITE(39775)); t65182; });
if (truthy(roof4_33431)) {
(void)({ const Value t65183 = roof4_33431; set(under12_33435, NM(249), t65183, SITE(39776)); t65183; });
}
continue;
}
}
Value s2_33443 = ({ const Value t65184[] = {q2_33430, roof4_33431, TX(2415)}; call(G.make4_3416, undefined, t65184, uint32_t(3)); });
(void)({ const Value t65185 = under12_33435; set(s2_33443, NM(1290), t65185, SITE(39777)); t65185; });
(void)({ const Value t65186 = l_33398; ({ const Value t65187[] = {s2_33443}; invoke(t65186, NM(2), SITE(39778), t65187, uint32_t(1)); }); });
continue;
}
}
{
Value s2_33447 = ({ const bool t65190 = (((!truthy(under12_33435) && equal(lengthOf(get(q2_33430, NM(221), SITE(39779)), SITE(39780)), Value(4.0))) && less(get(q2_33430, NM(182), SITE(39781)), Value(2.0), 1)) && less(get(q2_33430, NM(4), SITE(39782)), Value(4.0), 1)); !t65190 ? Value(t65190) : ({ const Value t65188 = l_33398; ({ const Value t65189[] = {Value(function(w3931, "", 1, {q2_33430}, 2))}; invoke(t65188, NM(1713), SITE(39783), t65189, uint32_t(1)); }); }); });
if (truthy(s2_33447)) {
{
(void)({ const Value t65191 = listed({listed({get(q2_33430, NM(222), SITE(39784)), get(s2_33447, NM(225), SITE(39785))}), listed({get(q2_33430, NM(223), SITE(39786)), get(s2_33447, NM(225), SITE(39787))}), listed({get(q2_33430, NM(223), SITE(39788)), get(q2_33430, NM(225), SITE(39789))}), listed({get(q2_33430, NM(222), SITE(39790)), get(q2_33430, NM(225), SITE(39791))})}); set(q2_33430, NM(221), t65191, SITE(39792)); t65191; });
(void)({ const Value t65192 = get(s2_33447, NM(225), SITE(39793)); set(q2_33430, NM(224), t65192, SITE(39794)); t65192; });
(void)({ const double t65194 = ({ Value t65193 = get(q2_33430, NM(225), SITE(39795)); (num(t65193) - num(get(q2_33430, NM(224), SITE(39796)))); }); set(q2_33430, NM(182), Value(t65194), SITE(39797)); t65194; });
Value e_33449 = ({ const Value t65195[] = {q2_33430, null, TX(2415)}; call(G.make4_3416, undefined, t65195, uint32_t(3)); });
(void)({ const Value t65196 = s2_33447; set(e_33449, NM(1290), t65196, SITE(39798)); t65196; });
(void)({ const Value t65197 = l_33398; ({ const Value t65198[] = {e_33449}; invoke(t65197, NM(2), SITE(39799), t65198, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_33430, NM(182), SITE(39800)), Value(2.6), 1) && less(get(q2_33430, NM(4), SITE(39801)), Value(2.4), 1)) && ({ Value t65199 = get(q2_33430, NM(4), SITE(39802)); less(t65199, Value((1.45 * num(get(q2_33430, NM(182), SITE(39803))))), 0); })) && less(get(q2_33430, NM(161), SITE(39804)), Value(0.55), 1)) && !truthy(get(H6_33396, NM(573), SITE(39805))))) {
{
(void)({ const Value t65200 = l_33398; ({ const Value t65201[] = {({ const Value t65202[] = {q2_33430, roof4_33431, TX(2111)}; call(G.make4_3416, undefined, t65202, uint32_t(3)); })}; invoke(t65200, NM(2), SITE(39806), t65201, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t65206 = ((less(get(q2_33430, NM(4), SITE(39807)), Value(1.4), 1) && ({ Value t65203 = get(q2_33430, NM(182), SITE(39808)); less(t65203, Value((truthy(get(H6_33396, NM(573), SITE(39809))) ? 0.3 : 0.8)), 1); })) && ({ Value t65204 = get(q2_33430, NM(161), SITE(39810)); less(t65204, Value((truthy(get(H6_33396, NM(573), SITE(39811))) ? 0.3 : 0.6)), 1); })); !t65206 ? Value(t65206) : ({ const Value t65205 = get(H6_33396, NM(573), SITE(39812)); truthy(t65205) ? t65205 : Value(!truthy(get(q2_33430, NM(15), SITE(39813)))); }); }))) {
{
Value s2_33450 = ({ const Value t65207[] = {q2_33430, null, TX(2414)}; call(G.make4_3416, undefined, t65207, uint32_t(3)); });
(void)({ const bool t65208 = true; set(s2_33450, NM(573), Value(t65208), SITE(39814)); t65208; });
(void)({ const Value t65209 = l_33398; ({ const Value t65210[] = {s2_33450}; invoke(t65209, NM(2), SITE(39815), t65210, uint32_t(1)); }); });
}
}
}
}
if (({ Value t65212 = lengthOf(l_33398, SITE(39816)); less(t65212, ({ const Value t65211 = get(H6_33396, NM(3), SITE(39817)); truthy(t65211) ? t65211 : Value(64.0); }), 1); })) {
{
Value base10_33451 = ({ const Value t65213[] = {({ const Value t65214 = l_33398; ({ const Value t65215[] = {Value(function(w3932, "", 1, {}, 2))}; invoke(t65214, NM(16), SITE(39818), t65215, uint32_t(1)); }); })}; construct(global(NM(454), SITE(39819)), t65213, uint32_t(1)); }); Value k_33452 = ({ const Value t65220 = ({ const Value t65218 = ({ const Value t65216 = l_33398; ({ const Value t65217[] = {Value(function(w3933, "", 1, {base10_33451}, 2))}; invoke(t65216, NM(52), SITE(39820), t65217, uint32_t(1)); }); }); ({ const Value t65219[] = {Value(function(w3934, "", 2, {}, 2))}; invoke(t65218, NM(67), SITE(39821), t65219, uint32_t(1)); }); }); ({ const Value t65221[] = {Value(0.0), Value(({ Value t65223 = lengthOf(l_33398, SITE(39822)); (num(t65223) - num(({ const Value t65222 = get(H6_33396, NM(3), SITE(39823)); truthy(t65222) ? t65222 : Value(64.0); }))); }))}; invoke(t65220, NM(211), SITE(39824), t65221, uint32_t(2)); }); });
Value out10_33453 = ({ const Value t65224[] = {k_33452}; construct(global(NM(454), SITE(39825)), t65224, uint32_t(1)); });
{ Value i_33458 = lengthOf(l_33398, SITE(39826));
for (; truthy(({ const double t65226 = num(i_33458); i_33458 = Value((t65226 - 1.0)); t65226; })); ) {
if (truthy(({ const Value t65227 = out10_33453; ({ const Value t65228[] = {element(l_33398, i_33458)}; invoke(t65227, NM(57), SITE(39827), t65228, uint32_t(1)); }); }))) {
(void)({ const Value t65229 = l_33398; ({ const Value t65230[] = {i_33458, Value(1.0)}; invoke(t65229, NM(318), SITE(39828), t65230, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H6_33396, NM(107), SITE(39829)))) {
{
for (Walk t65231(l_33398); t65231.next();) { Value s2_33459 = t65231.now();
if ((equal(get(s2_33459, NM(1714), SITE(39830)), TX(61)) && less(get(s2_33459, NM(224), SITE(39831)), Value(0.5), 1))) {
{
Value q2_33460 = ({ const Value t65232 = l_33398; ({ const Value t65233[] = {Value(function(w3935, "", 1, {s2_33459}, 2))}; invoke(t65232, NM(355), SITE(39832), t65233, uint32_t(1)); }); });
if (truthy(q2_33460)) {
{
(void)({ const Value t65234 = TX(2415); set(s2_33459, NM(1714), t65234, SITE(39833)); t65234; });
(void)({ const Value t65235 = q2_33460; set(s2_33459, NM(1290), t65235, SITE(39834)); t65235; });
}
}
}
}
}
}
}
for (Walk t65236(l_33398); t65236.next();) { Value s2_33462 = t65236.now();
{
(void)f3936(s2_33462, H6_33396);
(void)({ const Value t65237 = get(H6_33396, NM(107), SITE(39835)); set(s2_33462, NM(107), t65237, SITE(39836)); t65237; });
}
}
if (!truthy(get(H6_33396, NM(862), SITE(39837)))) {
{ Value i_33463 = lengthOf(l_33398, SITE(39838));
for (; truthy(({ const double t65239 = num(i_33463); i_33463 = Value((t65239 - 1.0)); t65239; })); ) {
{
Value s2_33464 = element(l_33398, i_33463); Value u_33465 = get(s2_33464, NM(1290), SITE(39839));
if (truthy(({ const Value t65245 = ({ const Value t65244 = ({ const Value t65242 = ({ const Value t65240 = u_33465; !truthy(t65240) ? t65240 : Value(!truthy(get(u_33465, NM(249), SITE(39840)))); }); !truthy(t65242) ? t65242 : Value(({ Value t65241 = get(s2_33464, NM(862), SITE(39841)); less(t65241, get(u_33465, NM(862), SITE(39842)), 1); })); }); !truthy(t65244) ? t65244 : Value(({ Value t65243 = get(s2_33464, NM(4), SITE(39843)); less(t65243, Value((0.82 * num(get(u_33465, NM(4), SITE(39844))))), 1); })); }); !truthy(t65245) ? t65245 : Value(equal(get(u_33465, NM(56), SITE(39845)), TX(2416))); }))) {
(void)({ const Value t65246 = get(s2_33464, NM(862), SITE(39846)); set(u_33465, NM(862), t65246, SITE(39847)); t65246; });
}
}
} }
}
for (Walk t65247(l_33398); t65247.next();) { Value s2_33466 = t65247.now();
if (equal(get(s2_33466, NM(1714), SITE(39848)), TX(2415))) {
(void)f3948(s2_33466);
}
}
(void)f3949(l_33398);
if (truthy(get(H6_33396, NM(1715), SITE(39849)))) {
{
for (Walk t65248(l_33398); t65248.next();) { Value s2_33467 = t65248.now();
if (equal(get(s2_33467, NM(1714), SITE(39850)), TX(1779))) {
{
(void)({ const Value t65250 = ({ const Value t65249[] = {get(s2_33467, NM(96), SITE(39851)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t65249, uint32_t(3)); }); set(s2_33467, NM(96), t65250, SITE(39852)); t65250; });
(void)({ const double t65252 = ({ Value t65251 = get(H6_33396, NM(1715), SITE(39853)); (num(t65251) - num(get(s2_33467, NM(96), SITE(39854)))); }); set(s2_33467, NM(862), Value(t65252), SITE(39855)); t65252; });
}
}
}
}
}
for (Walk t65253(({ const Value t65254 = l_33398; invoke(t65254, NM(211), SITE(39856), nullptr, uint32_t(0)); })); t65253.next();) { Value s2_33468 = t65253.now();
{
Value a2_33469 = f3937(s2_33468);
if (truthy(a2_33469)) {
(void)({ const Value t65255 = l_33398; ({ const Value t65256[] = {a2_33469}; invoke(t65255, NM(2), SITE(39857), t65256, uint32_t(1)); }); });
}
}
}
(void)f3938(l_33398);
Value f3_33403 = made(SHAPE(597), {l_33398, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t65257(l_33398); t65257.next();) { Value s2_33470 = t65257.now();
{
(void)({ const double t65259 = ({ Value t65258 = get(f3_33403, NM(222), SITE(39858)); Jmin(num(t65258), num(get(s2_33470, NM(222), SITE(39859)))); }); set(f3_33403, NM(222), Value(t65259), SITE(39860)); t65259; });
(void)({ const double t65261 = ({ Value t65260 = get(f3_33403, NM(223), SITE(39861)); Jmax(num(t65260), num(get(s2_33470, NM(223), SITE(39862)))); }); set(f3_33403, NM(223), Value(t65261), SITE(39863)); t65261; });
(void)({ const double t65263 = ({ Value t65262 = get(f3_33403, NM(1716), SITE(39864)); Jmin(num(t65262), num(get(s2_33470, NM(96), SITE(39865)))); }); set(f3_33403, NM(1716), Value(t65263), SITE(39866)); t65263; });
(void)({ const double t65266 = ({ Value t65265 = get(f3_33403, NM(1717), SITE(39867)); Jmax(num(t65265), num(({ Value t65264 = get(s2_33470, NM(96), SITE(39868)); add(t65264, get(s2_33470, NM(862), SITE(39869))); }))); }); set(f3_33403, NM(1717), Value(t65266), SITE(39870)); t65266; });
}
}
return f3_33403;
}
// ds 108130
double f4073(Value x_34226, Value b_34227, Value sg_34185, double cs2_34194, double sn_34195) { 
return ({ double t66690 = (less(sg_34185, Value(0.0), 0) ? (num(x_34226) * cs2_34194) : ((-num(x_34226)) * cs2_34194)); (t66690 + (num(b_34227) * sn_34195)); });
}
// slope2 108155
Value f4077(double dx_34246, double dz_34247, Value swim2_34182, Value sc_34177, Value out10_34179, Value X_34202, Value ex_34208, Value eb_34209, Value Z6_34203, Value i_34178, Value sg_34185, double cs2_34194, double sn_34195) { Globals& G = *now_; 
return ({ const Value t66699[] = {Value((({ Value t66700 = f4075(Value(dx_34246), Value(dz_34247), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); (num(t66700) - num(f4075(Value((-dx_34246)), Value((-dz_34247)), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_222, undefined, t66699, uint32_t(3)); });
}
// function 108299
Value w4108(const Call& c) { (void)c;   const Value f3_34422 = c.fn->held_()[0]; const Value P14_34421 = c.fn->held_()[1];  Value x_34430 = c[0]; Value y_34431 = c[1]; 
Value s2_34432 = null;
for (Walk t66903(get(f3_34422, NM(183), SITE(41433))); t66903.next();) { Value e_34434 = t66903.now();
if ((((less(x_34430, Value((num(get(e_34434, NM(222), SITE(41434))) - 0.5)), 1) && less(x_34430, add(get(e_34434, NM(223), SITE(41435)), Value(0.5)), 0)) && ({ Value t66904 = (truthy(get(e_34434, NM(249), SITE(41439))) ? get(get(e_34434, NM(249), SITE(41436)), NM(225), SITE(41437)) : get(e_34434, NM(225), SITE(41438))); less(t66904, add(y_34431, Value(1.2)), 0); })) && !truthy(({ const Value t66906 = s2_34432; !truthy(t66906) ? t66906 : Value(({ Value t66905 = get(s2_34432, NM(225), SITE(41440)); less(t66905, get(e_34434, NM(225), SITE(41441)), 1); })); })))) {
(void)(s2_34432 = e_34434);
}
}
if (truthy(s2_34432)) {
return ({ const Value t66909 = ({ const Value t66907 = P14_34421; ({ const Value t66908[] = {s2_34432}; invoke(t66907, NM(6), SITE(41442), t66908, uint32_t(1)); }); }); ({ const Value t66910[] = {x_34430, y_34431, ({ Value t66911 = get(s2_34432, NM(96), SITE(41443)); add(t66911, Value((num(get(s2_34432, NM(862), SITE(41444))) / 2.0))); })}; invoke(t66909, NM(53), SITE(41445), t66910, uint32_t(3)); }); });
}
Value q2_34433 = ({ const Value t66912 = P14_34421; ({ const Value t66913[] = {x_34430, Value((num(get(f3_34422, NM(1716), SITE(41446))) - 0.4)), Value(false)}; invoke(t66912, NM(1166), SITE(41447), t66913, uint32_t(3)); }); });
return listed({element(q2_34433, 0.0), add(element(q2_34433, 1.0), y_34431), element(q2_34433, 2.0)});
}
// chute 109899
Value f4226(Value A3_35194, Value st4_35195, Value lit6_35196) { if (missing(lit6_35196)) lit6_35196 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_35197 = ({ Value t68535; t68535 = ({ const Value t68536 = get(st4_35195, NM(92), SITE(42441)); if (t68536.none()) goto L68534; get(t68536, NM(1773), SITE(42442)); }); L68534: t68535; }); Value me_35198 = get(get(A3_35194, NM(979), SITE(42443)), NM(846), SITE(42444));
if (((!truthy(q2_35197) || !less(get(q2_35197, NM(524), SITE(42445)), Value(0.05), 1)) || !truthy(me_35198))) {
return undefined;
}
Value gl_35199 = get(A3_35194, NM(312), SITE(42446)); Value T4_35200 = ({ const Value t68538 = A3_35194; Value t68537 = get(t68538, NM(1656), SITE(42447)); if (!truthy(t68537)) { t68537 = ({ const Value t68539 = Value(function(w4227, "", 0, {gl_35199}, 2)); call(t68539, undefined, nullptr, uint32_t(0)); }); set(t68538, NM(1656), t68537, SITE(42448)); } t68537; }); Value f3_35201 = get(q2_35197, NM(524), SITE(42449)); double r_35202 = Jmax(0.2, (num(get(q2_35197, NM(126), SITE(42450))) * num(f3_35201))); double s2_35203 = ({ double t68542 = ({ Value t68541 = ({ Value t68540 = get(get(get(A3_35194, NM(4), SITE(42451)), NM(92), SITE(42452)), NM(77), SITE(42453)); add(t68540, get(get(st4_35195, NM(92), SITE(42454)), NM(1755), SITE(42455))); }); (num(t68541) - num(get(st4_35195, NM(58), SITE(42456)))); }); (t68542 - num(get(q2_35197, NM(217), SITE(42457)))); }); Value c2_35204 = ({ const Value t68543 = get(A3_35194, NM(1433), SITE(42458)); ({ const Value t68544[] = {Value(s2_35203), ({ Value t68545 = get(get(A3_35194, NM(979), SITE(42459)), NM(84), SITE(42460)); add(t68545, Value((std::sin(num(get(q2_35197, NM(95), SITE(42461)))) * 2.0))); }), Value(Jmax((r_35202 * 0.97), num(({ Value t68546 = add(get(q2_35197, NM(182), SITE(42462)), Value(0.25)); add(t68546, Value((0.35 * num(f3_35201)))); }))))}; invoke(t68543, NM(826), SITE(42463), t68544, uint32_t(3)); }); }); Value e_35205 = get(A3_35194, NM(805), SITE(42464)); Value X_35206 = get(A3_35194, NM(1471), SITE(42465)); Value b_35207 = Value(array());
Value k_35210 = listed({({ const Value t68547 = get(A3_35194, NM(1433), SITE(42466)); ({ const Value t68548[] = {add(Value(s2_35203), get(q2_35197, NM(217), SITE(42467))), get(get(A3_35194, NM(979), SITE(42468)), NM(84), SITE(42469)), get(q2_35197, NM(182), SITE(42470))}; invoke(t68547, NM(826), SITE(42471), t68548, uint32_t(3)); }); })});
{ double i_35226 = 0.0;
for (; (i_35226 < 6.0); (i_35226 = (i_35226 + 1.0))) {
{
double t_35227 = (((i_35226 / 6.0) * M_PI) * 2.0);
(void)f4230(f4229(Value((std::cos(t_35227) * 0.92)), Value((std::sin(t_35227) * 0.92)), c2_35204, X_35206, r_35202), X_35206, k_35210, b_35207, e_35205);
}
} }
for (Walk t68550(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68550.next();) { const Value t68551 = listOf(t68550.now()); Value x_35228 = element(t68551, 0.0); Value y_35229 = element(t68551, 1.0);
(void)({ Value t68552 = f4229(x_35228, y_35229, c2_35204, X_35206, r_35202); double t68553 = (0.5 + (num(x_35228) * 0.463)); f4228(t68552, t68553, (0.5 - (num(y_35229) * 0.463)), b_35207, e_35205); });
}
(void)({ const Value t68554 = gl_35199; ({ const Value t68555[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68556 = lit6_35196; ({ const Value t68557[] = {Value(function(w4232, "", 1, {}, 2))}; invoke(t68556, NM(16), SITE(42472), t68557, uint32_t(1)); }); })})}; invoke(t68554, NM(599), SITE(42473), t68555, uint32_t(2)); }); });
(void)({ const Value t68558 = gl_35199; ({ const Value t68559[] = {T4_35200}; invoke(t68558, NM(919), SITE(42474), t68559, uint32_t(1)); }); });
(void)({ const Value t68560 = get(gl_35199, NM(236), SITE(42475)); ({ const Value t68561[] = {element(get(get(get(get(gl_35199, NM(221), SITE(42476)), NM(1729), SITE(42477)), NM(853), SITE(42478)), NM(53), SITE(42479)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68560, NM(1676), SITE(42480), t68561, uint32_t(4)); }); });
(void)({ const Value t68562 = gl_35199; ({ const Value t68563[] = {TX(2420), ({ const Value t68564[] = {b_35207}; construct(global(NM(510), SITE(42481)), t68564, uint32_t(1)); }), lengthOf(b_35207, SITE(42482))}; invoke(t68562, NM(790), SITE(42483), t68563, uint32_t(3)); }); });
return undefined;
}
Value w4226(const Call& c) { (void)c;  return Value(f4226(c[0], c[1], c[2])); }
// tile 113111
Value f4395(double q2_36167, double r_36168, Value f3_36169, Value lit6_36170, Value n3_36171, double tw_36116, double sideY_36115, double th2_36117, Value c2_36119, Value E2_36100, Value body3_36101, Value cut3_36122, double kE_36118, Box* more7_36104, Value ink_36105, Value note2_36123, Value wheels2_36125, Value wheelsF_36126, Value pipes_36127) { Globals& G = *now_; 
double x_36172 = (q2_36167 * tw_36116); double y_36173 = (sideY_36115 + (r_36168 * th2_36117));
(void)({ const Value t70515 = c2_36119; invoke(t70515, NM(31), SITE(43641), nullptr, uint32_t(0)); });
(void)({ const Value t70516 = c2_36119; ({ const Value t70517[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t70516, NM(1039), SITE(43642), t70517, uint32_t(6)); }); });
(void)({ const Value t70518 = c2_36119; invoke(t70518, NM(159), SITE(43643), nullptr, uint32_t(0)); });
(void)({ const Value t70519 = c2_36119; ({ const Value t70520[] = {Value(x_36172), Value(y_36173), Value(tw_36116), Value(th2_36117)}; invoke(t70519, NM(214), SITE(43644), t70520, uint32_t(4)); }); });
(void)({ const Value t70521 = c2_36119; invoke(t70521, NM(290), SITE(43645), nullptr, uint32_t(0)); });
if (!truthy(get(E2_36100, NM(637), SITE(43646)))) {
{
(void)({ const Value t70525 = ({ const Value t70522[] = {({ const Value t70523 = body3_36101; ({ const Value t70524[] = {Value(function(w4396, "", 1, {}, 2))}; invoke(t70523, NM(16), SITE(43647), t70524, uint32_t(1)); }); })}; call(G.css5_3619, undefined, t70522, uint32_t(1)); }); set(c2_36119, NM(25), t70525, SITE(43648)); t70525; });
if (!truthy(cut3_36122)) {
(void)({ const Value t70526 = c2_36119; ({ const Value t70527[] = {Value(x_36172), Value(y_36173), Value(tw_36116), Value(th2_36117)}; invoke(t70526, NM(44), SITE(43649), t70527, uint32_t(4)); }); });
} else {
{
(void)({ const Value t70528 = c2_36119; invoke(t70528, NM(159), SITE(43650), nullptr, uint32_t(0)); });
Value s2_36178 = get(E2_36100, NM(1791), SITE(43651)); Value l_36179 = ({ Arr* t70529 = array(2); t70529->push(listed({add(element(element(s2_36178, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_36178, 0.0), 1.0)) - 3.0))})); spread(t70529, ({ const Value t70530 = s2_36178; ({ const Value t70531[] = {Value(function(w4399, "", 2, {s2_36178}, 2))}; invoke(t70530, NM(16), SITE(43652), t70531, uint32_t(1)); }); })); Value{t70529}; });
(void)({ const Value t70532 = l_36179; ({ const Value t70533[] = {Value(function(w4400, "", 2, {c2_36119, Value(x_36172), Value(tw_36116), Value(kE_36118), Value(y_36173), Value(th2_36117)}, 2))}; invoke(t70532, NM(21), SITE(43653), t70533, uint32_t(1)); }); });
for (Walk t70534(({ const Value t70537 = ({ const Value t70536 = l_36179; invoke(t70536, NM(211), SITE(43654), nullptr, uint32_t(0)); }); invoke(t70537, NM(201), SITE(43655), nullptr, uint32_t(0)); })); t70534.next();) { const Value t70535 = listOf(t70534.now()); Value a2_36188 = element(t70535, 0.0); Value b_36189 = element(t70535, 1.0);
(void)({ const Value t70538 = c2_36119; ({ const Value t70539[] = {Value(f4397(Value((-num(a2_36188))), x_36172, tw_36116, kE_36118)), Value(f4398(b_36189, y_36173, th2_36117, kE_36118))}; invoke(t70538, NM(165), SITE(43656), t70539, uint32_t(2)); }); });
}
(void)({ const Value t70540 = c2_36119; invoke(t70540, NM(164), SITE(43657), nullptr, uint32_t(0)); });
(void)({ const Value t70541 = c2_36119; invoke(t70541, NM(161), SITE(43658), nullptr, uint32_t(0)); });
(void)({ const Value t70542 = c2_36119; invoke(t70542, NM(159), SITE(43659), nullptr, uint32_t(0)); });
(void)({ const Value t70543 = c2_36119; ({ const Value t70544[] = {Value(x_36172), Value(y_36173), Value(tw_36116), Value(th2_36117)}; invoke(t70543, NM(214), SITE(43660), t70544, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t70545 = c2_36119; ({ const Value t70546[] = {Value(kE_36118), Value(0.0), Value(0.0), Value((-kE_36118)), Value((x_36172 + (tw_36116 / 2.0))), Value(((y_36173 + th2_36117) - 2.0))}; invoke(t70545, NM(1039), SITE(43661), t70546, uint32_t(6)); }); });
Value P14_36174 = ({ const Value t70547[] = {c2_36119, ({ Obj* t70548 = object(7); copyInto(t70548, more7_36104->v); t70548->put(NM(6), body3_36101); t70548->put(NM(1056), ink_36105); t70548->put(NM(204), lit6_36170); t70548->put(NM(476), n3_36171); t70548->put(NM(978), Value(1.0)); t70548->put(NM(534), Value((r_36168 == 0.0))); Value{t70548}; })}; construct(G.Pen3_3614, t70547, uint32_t(2)); });
if (truthy(n3_36171)) {
{
Value o_36190 = ({ const Value t70549 = get(P14_36174, NM(539), SITE(43662)); ({ const Value t70550[] = {P14_36174}; invoke(t70549, NM(1798), SITE(43663), t70550, uint32_t(1)); }); }); Value l_36191 = (equal(n3_36171, note2_36123) ? wheels2_36125 : wheelsF_36126);
(void)({ const Value t70551 = Value(function(w4401, "", 0, {l_36191, o_36190}, 2)); set(P14_36174, NM(539), t70551, SITE(43664)); t70551; });
if (equal(n3_36171, note2_36123)) {
{
Value t_36193 = ({ const Value t70552 = get(P14_36174, NM(743), SITE(43665)); ({ const Value t70553[] = {P14_36174}; invoke(t70552, NM(1798), SITE(43666), t70553, uint32_t(1)); }); });
(void)({ const Value t70554 = Value(function(w4402, "", 3, {pipes_36127, t_36193}, 2)); set(P14_36174, NM(743), t70554, SITE(43667)); t70554; });
}
}
}
}
(void)({ const Value t70555 = f3_36169; ({ const Value t70556[] = {E2_36100, P14_36174}; invoke(t70555, NM(226), SITE(43668), t70556, uint32_t(2)); }); });
(void)({ const Value t70557 = c2_36119; invoke(t70557, NM(38), SITE(43669), nullptr, uint32_t(0)); });
return undefined;
}
// leaf4 113668
Value f4510(Value z_36820, double x02_36821, double x12_36822, double y02_36823, Value y12_36824, Value r_36825, Value put6_36151, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108, Value V3_36150, Value len2_36112) { 
Value q2_36826 = listed({listed({Value(x02_36821), Value(y02_36823), z_36820}), listed({Value(x12_36822), Value(y02_36823), z_36820}), listed({Value(x12_36822), y12_36824, z_36820}), listed({Value(x02_36821), y12_36824, z_36820})});
for (Walk t71052(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71052.next();) { Value i_36827 = t71052.now();
(void)({ Value t71054 = element(q2_36826, i_36827); Value t71055 = ({ Value t71053 = (truthy(r_36825) ? Value((-num(element(element(q2_36826, i_36827), 0.0)))) : element(element(q2_36826, i_36827), 0.0)); f4421(t71053, element(element(q2_36826, i_36827), 1.0), r_36825, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); }); double t71056 = (truthy(r_36825) ? 2.0 : 1.0); f4422(t71054, t71055, Value(0.25), Value(t71056), listed({Value(0.0), Value(0.0), Value((truthy(r_36825) ? 1.0 : (-1.0)))}), V3_36150, len2_36112); });
}
return undefined;
}
// rlf 114445
Value f4577(Value P14_37173, double x_37174, double y_37175, double r_37176) { Globals& G = *now_; 
(void)({ const Value t71458 = P14_37173; ({ const Value t71459[] = {({ const Value t71460[] = {Value(x_37174), Value(y_37175), Value(r_37176)}; call(G.ov_3629, undefined, t71460, uint32_t(3)); }), TX(1596), Value(0.75)}; invoke(t71458, NM(96), SITE(44071), t71459, uint32_t(3)); }); });
(void)({ const Value t71461 = P14_37173; ({ const Value t71462[] = {({ const Value t71463[] = {Value(x_37174), Value(y_37175), Value(r_37176)}; call(G.ov_3629, undefined, t71463, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71461, NM(1805), SITE(44072), t71462, uint32_t(4)); }); });
return undefined;
}
// add10 131269
Value f4635(Value side7_37506, Value ends4_37507, Value body4_37508, Value trim_37509, Value o_37510, double mid5_37511, Value n3_37512, Value gl_37497, Value q2_37498, Value out10_37499) { Globals& G = *now_; 
Value sh3_37513 = ({ const Value t72481[] = {gl_37497, made(SHAPE(669), {side7_37506, ends4_37507, body4_37508, trim_37509, get(q2_37498, NM(30), SITE(44525)), o_37510})}; call(G.shape9_6669, undefined, t72481, uint32_t(2)); });
(void)eraseName(sh3_37513, NM(470));
(void)({ const Value t72483 = ({ const Value t72482 = get(get(sh3_37513, NM(1733), SITE(44526)), NM(49), SITE(44527)); !t72482.none() ? t72482 : get(sh3_37513, NM(1733), SITE(44528)); }); set(sh3_37513, NM(1733), t72483, SITE(44529)); t72483; });
(void)({ const Value t72485 = ({ const Value t72484 = get(get(sh3_37513, NM(1321), SITE(44530)), NM(49), SITE(44531)); !t72484.none() ? t72484 : get(sh3_37513, NM(1321), SITE(44532)); }); set(sh3_37513, NM(1321), t72485, SITE(44533)); t72485; });
(void)({ const double t72486 = mid5_37511; set(sh3_37513, NM(553), Value(t72486), SITE(44534)); t72486; });
(void)({ const Value t72487 = n3_37512; set(sh3_37513, NM(115), t72487, SITE(44535)); t72487; });
(void)({ const Value t72488 = get(ends4_37507, NM(576), SITE(44536)); set(sh3_37513, NM(576), t72488, SITE(44537)); t72488; });
(void)({ const Value t72489 = out10_37499; ({ const Value t72490[] = {sh3_37513}; invoke(t72489, NM(2), SITE(44538), t72490, uint32_t(1)); }); });
return undefined;
}
// function 140921
Value w4734(const Call& c) { (void)c;     Value v_38230 = c[0]; 
return Value((num(v_38230) * 0.92));
}
// function 148901
Value w4800(const Call& c) { (void)c;   const Value s2_38524 = c.fn->held_()[0];  Value h5_38529 = c[0]; 
return Value((less(s2_38524, get(h5_38529, NM(95), SITE(45880)), 3) && less(s2_38524, get(h5_38529, NM(96), SITE(45881)), 2)));
}
// function 151416
Value w4829(const Call& c) { Globals& G = *now_; (void)c;   const Value k_38721 = c.fn->held_()[0];  Value c2_38730 = c[0]; 
return Value((({ Value t74837 = get(c2_38730, NM(110), SITE(46264)); equal(t74837, get(element(G.KITS_92, k_38721), NM(6), SITE(46265))); }) && !truthy(get(c2_38730, NM(1915), SITE(46266)))));
}
// shelf 151055
Value f4854(Value s2_38808) { 
return ({ const Value t75070 = ({ Value t75068; t75068 = ({ const Value t75069 = get(s2_38808, NM(1083), SITE(46523)); if (t75069.none()) goto L75067; get(t75069, NM(1970), SITE(46524)); }); L75067: t75068; }); truthy(t75070) ? t75070 : Value(array()); });
}
// heard 151059
Value f4861(Value s2_38820) { 
return ({ const Value t75094 = get(get(s2_38820, NM(1926), SITE(46544)), NM(1877), SITE(46545)); truthy(t75094) ? t75094 : Value(object()); });
}
// function 151501
Value w4922(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_38966 = c[0]; 
return ({ const Value t75518[] = {get(({ Value t75519 = G.KITS_92; element(t75519, get(e2_38966, NM(135), SITE(46914))); }), NM(140), SITE(46915))}; call(cap4_38595->v, undefined, t75518, uint32_t(1)); });
}
// function 152473
Value w4933(const Call& c) { (void)c;     Value q2_39015 = c[0]; 
return (equal(q2_39015, TX(2972)) ? listed({TX(2972), TX(2977)}) : listed({q2_39015}));
}
// after 152524
Value f4961(Value s2_39108, Value id_39109, Value k_39110, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value c2_39111 = element(G.SCENES_4584, id_39109);
if (!truthy(get(c2_39111, NM(1219), SITE(47199)))) {
return Value(array());
}
Value s1_39112 = ({ const Value t75788[] = {s2_39108}; call(global(NM(1975), SITE(47200)), undefined, t75788, uint32_t(1)); });
(void)({ const Value t75789 = k_39110; put(get(get(s1_39112, NM(1984), SITE(47201)), NM(1903), SITE(47202)), id_39109, t75789); t75789; });
Value x_39113 = f4951(s1_39112, n3_38984, D9_38983);
if (equal(id_39109, TX(2960))) {
(void)({ Value t75791 = get(x_39113, NM(181), SITE(47206)); ({ const Value t75790 = get(get(get(s2_39108, NM(1984), SITE(47203)), NM(181), SITE(47204)), NM(74), SITE(47205)); set(t75791, NM(74), t75790, SITE(47207)); t75790; }); });
}
return ({ const Value t75792 = c2_39111; ({ const Value t75793[] = {x_39113, k_39110}; invoke(t75792, NM(1219), SITE(47208), t75793, uint32_t(2)); }); });
}
Value w4961(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4961(c[0], c[1], c[2], ctx_38985, n3_38984, D9_38983)); }
// away3 152642
Value f4964(Value s2_39117, Value half5_39118, Value D9_38983, Value TRIPS_39005) { 
if ((!truthy(get(s2_39117, NM(1984), SITE(47214))) || ({ Value t75803 = ({ const Value t75801 = D9_38983; ({ const Value t75802[] = {s2_39117}; invoke(t75801, NM(1342), SITE(47215), t75802, uint32_t(1)); }); }); less(t75803, get(get(s2_39117, NM(1984), SITE(47216)), NM(53), SITE(47217)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_39005, Jmod(({ Value t75805 = get(s2_39117, NM(395), SITE(47218)); (num(t75805) - std::ceil(({ Value t75804 = get(get(s2_39117, NM(1984), SITE(47219)), NM(53), SITE(47220)); (num(t75804) / num(get(D9_38983, NM(1996), SITE(47221)))); }))); }), 4.0)), half5_39118);
}
Value w4964(const Call& c) { (void)c; const Value D9_38983 = c.fn->held_()[0]; const Value TRIPS_39005 = c.fn->held_()[1]; return Value(f4964(c[0], c[1], D9_38983, TRIPS_39005)); }
// listing 153408
Value f5031(Value s2_39357, Value i_39358, Value wear4_39359) { Globals& G = *now_; 
Value w_39360 = ({ const Value t76620 = wear4_39359; !t76620.none() ? t76620 : ({ const Value t76619[] = {Value((0.15 + (0.7 * f4969(s2_39357))))}; call(G.clamp29_4600, undefined, t76619, uint32_t(1)); }); }); Value car3_39361 = f4983(s2_39357, i_39358, w_39360); double v_39362 = f4985(car3_39361); Value blind_39363 = ({ const Value t76621 = get(car3_39361, NM(1912), SITE(47895)); ({ const Value t76622[] = {Value(function(w5032, "", 2, {s2_39357, i_39358}, 2)), Value(0.0)}; invoke(t76621, NM(498), SITE(47896), t76622, uint32_t(2)); }); });
Value mood_39364 = ({ const Value t76623[] = {s2_39357, listed({TX(3162), TX(205), TX(205), TX(3044)})}; call(G.pick4_4609, undefined, t76623, uint32_t(2)); }); Value ask2_39365 = ({ const Value t76624[] = {Value(({ Value t76626 = add(Value(v_39362), blind_39363); (num(t76626) * num((equal(mood_39364, TX(3044)) ? Value(1.02) : ({ const Value t76625[] = {s2_39357, Value(1.06), Value(1.24)}; call(G.between5_4610, undefined, t76625, uint32_t(3)); })))); }))}; call(G.round52_4605, undefined, t76624, uint32_t(1)); });
return made(SHAPE(777), {Value(({ const Value t76627 = s2_39357; const double t76629 = num(get(t76627, NM(49), SITE(47897))); const double t76630 = (t76629 + 1.0); set(t76627, NM(49), Value(t76630), SITE(47898)); t76629; })), car3_39361, ask2_39365, mood_39364, ({ Value t76632 = add(({ const Value t76631[] = {s2_39357}; call(G.stamp2_4718, undefined, t76631, uint32_t(1)); }), Value(1.0)); add(t76632, Value(std::floor((f4969(s2_39357) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5034(s2_39357, i_39358, mood_39364)});
}
// weekStart 153450
Value f5040(Value s2_39385) { Globals& G = *now_; 
(void)({ const Value t76682 = G.TALE_4871; ({ const Value t76683[] = {s2_39385}; invoke(t76682, NM(1901), SITE(47937), t76683, uint32_t(1)); }); });
(void)({ const double t76684 = G.EVENINGS_4599; set(s2_39385, NM(1958), Value(t76684), SITE(47938)); t76684; });
(void)({ const double t76685 = 0.0; set(s2_39385, NM(2024), Value(t76685), SITE(47939)); t76685; });
(void)({ const bool t76687 = ({ const bool t76686 = false; set(s2_39385, NM(2026), Value(t76686), SITE(47940)); t76686; }); set(s2_39385, NM(2025), Value(t76687), SITE(47941)); t76687; });
Value now4_39386 = ({ const Value t76688[] = {s2_39385}; call(G.stamp2_4718, undefined, t76688, uint32_t(1)); }); Value t_39387 = ({ const Value t76689[] = {s2_39385}; call(G.tier_4774, undefined, t76689, uint32_t(1)); });
for (Walk t76690(get(s2_39385, NM(1391), SITE(47942))); t76690.next();) { Value c2_39391 = t76690.now();
if (truthy(({ const Value t76691 = get(c2_39391, NM(924), SITE(47943)); !truthy(t76691) ? t76691 : Value(less(get(c2_39391, NM(924), SITE(47944)), now4_39386, 2)); }))) {
{
(void)({ const double t76692 = 0.0; set(c2_39391, NM(924), Value(t76692), SITE(47945)); t76692; });
(void)eraseName(c2_39391, NM(2084));
if (truthy(get(c2_39391, NM(1879), SITE(47946)))) {
{
(void)({ const Value t76693[] = {s2_39385, get(c2_39391, NM(1879), SITE(47947))}; call(G.note_4681, undefined, t76693, uint32_t(2)); });
(void)({ const Value t76694 = null; set(c2_39391, NM(1879), t76694, SITE(47948)); t76694; });
}
}
}
}
}
(void)({ const Value t76697 = ({ const Value t76695 = get(s2_39385, NM(1730), SITE(47949)); ({ const Value t76696[] = {Value(function(w5041, "", 1, {now4_39386}, 2))}; invoke(t76695, NM(52), SITE(47950), t76696, uint32_t(1)); }); }); set(s2_39385, NM(1730), t76697, SITE(47951)); t76697; });
Value can5_39388 = ({ const Value t76702 = ({ const Value t76700 = ({ const Value t76698 = global(NM(50), SITE(47952)); ({ const Value t76699[] = {G.CARS4_4615}; invoke(t76698, NM(442), SITE(47953), t76699, uint32_t(1)); }); }); ({ const Value t76701[] = {Value(function(w5042, "", 1, {t_39387}, 2))}; invoke(t76700, NM(52), SITE(47954), t76701, uint32_t(1)); }); }); ({ const Value t76703[] = {global(NM(1043), SITE(47955))}; invoke(t76702, NM(16), SITE(47956), t76703, uint32_t(1)); }); });
double guard2_39389 = 0.0;
while ((less(lengthOf(get(s2_39385, NM(1730), SITE(47957)), SITE(47958)), Value(5.0), 0) && (({ const double t76704 = guard2_39389; guard2_39389 = (t76704 + 1.0); t76704; }) < 20.0))) {
{
Box* i_39394 = box(({ const Value t76705[] = {s2_39385, can5_39388}; call(G.pick4_4609, undefined, t76705, uint32_t(2)); }));
if (truthy(({ const Value t76706[] = {s2_39385, Value(0.45)}; call(G.hit_4611, undefined, t76706, uint32_t(2)); }))) {
(void)(i_39394->v = ({ const Value t76707[] = {s2_39385, ({ const Value t76708 = can5_39388; ({ const Value t76709[] = {Value(function(w5043, "", 1, {t_39387}, 2))}; invoke(t76708, NM(52), SITE(47959), t76709, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76707, uint32_t(2)); }));
}
if (({ Value t76712 = lengthOf(({ const Value t76710 = get(s2_39385, NM(1730), SITE(47960)); ({ const Value t76711[] = {Value(function(w5044, "", 1, {Value(reinterpret_cast<uint64_t>(i_39394), 0)}, 2))}; invoke(t76710, NM(52), SITE(47961), t76711, uint32_t(1)); }); }), SITE(47962)); less(t76712, Value((1.0 + double((guard2_39389 > 12.0)))), 0); })) {
(void)({ const Value t76713 = get(s2_39385, NM(1730), SITE(47963)); ({ const Value t76714[] = {f5031(s2_39385, i_39394->v, undefined)}; invoke(t76713, NM(2), SITE(47964), t76714, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t76715 = get(s2_39385, NM(1730), SITE(47965)); ({ const Value t76716[] = {Value(function(w5045, "", 1, {s2_39385}, 2))}; invoke(t76715, NM(55), SITE(47966), t76716, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_39385, NM(1391), SITE(47967)), SITE(47968))))) {
(void)({ Value t76719 = get(s2_39385, NM(1730), SITE(47969)); ({ const Value t76718 = f5031(s2_39385, ({ const Value t76717[] = {s2_39385, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4609, undefined, t76717, uint32_t(2)); }), Value(0.7)); put(t76719, Value(0.0), t76718); t76718; }); });
}
(void)({ const Value t76733 = ({ const Value t76731 = ({ const Value t76729 = ({ const Value t76727 = ({ const Value t76720[] = {s2_39385, ({ const Value t76725 = ({ const Value t76723 = ({ const Value t76721 = global(NM(50), SITE(47970)); ({ const Value t76722[] = {G.CARS4_4615}; invoke(t76721, NM(442), SITE(47971), t76722, uint32_t(1)); }); }); ({ const Value t76724[] = {global(NM(1043), SITE(47972))}; invoke(t76723, NM(16), SITE(47973), t76724, uint32_t(1)); }); }); ({ const Value t76726[] = {Value(function(w5046, "", 1, {t_39387, s2_39385}, 2))}; invoke(t76725, NM(52), SITE(47974), t76726, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t76720, uint32_t(2)); }); ({ const Value t76728[] = {Value(0.0), Value(3.0)}; invoke(t76727, NM(211), SITE(47975), t76728, uint32_t(2)); }); }); ({ const Value t76730[] = {Value(function(w5047, "", 2, {}, 2))}; invoke(t76729, NM(67), SITE(47976), t76730, uint32_t(1)); }); }); ({ const Value t76732[] = {Value(function(w5048, "", 1, {}, 2))}; invoke(t76731, NM(16), SITE(47977), t76732, uint32_t(1)); }); }); set(s2_39385, NM(2032), t76733, SITE(47978)); t76733; });
if ((!truthy(lengthOf(get(s2_39385, NM(1391), SITE(47979)), SITE(47980))) && !truthy(({ const Value t76734 = get(s2_39385, NM(2032), SITE(47981)); ({ const Value t76735[] = {Value(function(w5049, "", 1, {}, 2))}; invoke(t76734, NM(55), SITE(47982), t76735, uint32_t(1)); }); })))) {
(void)({ const Value t76736 = get(s2_39385, NM(2032), SITE(47983)); ({ const Value t76737[] = {made(SHAPE(778), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t76736, NM(974), SITE(47984), t76737, uint32_t(1)); }); });
}
{
Value l_39403 = ({ const Value t76738 = G.lands2_4775; ({ const Value t76739[] = {Value(function(w5050, "", 1, {}, 2))}; invoke(t76738, NM(52), SITE(47985), t76739, uint32_t(1)); }); });
Value to_39404 = ({ const Value t76740 = G.TALE_4871; ({ const Value t76741[] = {s2_39385, Value((less(get(s2_39385, NM(1901), SITE(47986)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t76740, NM(1448), SITE(47987), t76741, uint32_t(2)); }); });
(void)({ const Value t76748 = (truthy(({ const Value t76747 = to_39404; !truthy(t76747) ? t76747 : ({ const Value t76745 = G.lands2_4775; ({ const Value t76746[] = {(equal(to_39404, TX(182)) ? TX(70) : to_39404)}; invoke(t76745, NM(277), SITE(47991), t76746, uint32_t(1)); }); }); })) ? to_39404 : ({ const Value t76744 = element(l_39403, ({ double t76743 = ({ double t76742 = (num(get(s2_39385, NM(395), SITE(47988))) * 2.0); (t76742 + (less(get(s2_39385, NM(1901), SITE(47989)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t76743, num(lengthOf(l_39403, SITE(47990)))); })); truthy(t76744) ? t76744 : TX(35); })); set(s2_39385, NM(1448), t76748, SITE(47992)); t76748; });
}
if (!(equal(get(s2_39385, NM(395), SITE(47993)), Value(1.0)) && equal(get(s2_39385, NM(1901), SITE(47994)), Value(1.0)))) {
(void)({ const Value t76750 = ({ const Value t76749[] = {s2_39385}; call(G.jobsNow_4763, undefined, t76749, uint32_t(1)); }); set(s2_39385, NM(412), t76750, SITE(47995)); t76750; });
}
(void)({ const Value t76751 = f5052(s2_39385); set(s2_39385, NM(1935), t76751, SITE(47996)); t76751; });
(void)({ const Value t76752 = f5055(s2_39385); set(s2_39385, NM(2033), t76752, SITE(47997)); t76752; });
if (truthy(({ const bool t76755 = (((!truthy(lengthOf(get(s2_39385, NM(1927), SITE(47998)), SITE(47999))) && less(lengthOf(get(s2_39385, NM(1928), SITE(48000)), SITE(48001)), Value(2.0), 0)) && less(get(s2_39385, NM(2034), SITE(48002)), now4_39386, 2)) && ({ Value t76753 = get(s2_39385, NM(1901), SITE(48003)); less(t76753, Value((G.LAST_RACE_4661 - 3.0)), 0); })); !t76755 ? Value(t76755) : ({ const Value t76754[] = {s2_39385, Value((0.1 + (num(get(s2_39385, NM(64), SITE(48004))) / 250.0)))}; call(G.hit_4611, undefined, t76754, uint32_t(2)); }); }))) {
(void)({ const Value t76756 = f5056(s2_39385); set(s2_39385, NM(1927), t76756, SITE(48005)); t76756; });
} else {
if (truthy(({ const Value t76758 = lengthOf(get(s2_39385, NM(1927), SITE(48006)), SITE(48007)); !truthy(t76758) ? t76758 : ({ const Value t76757[] = {s2_39385, Value(0.4)}; call(G.hit_4611, undefined, t76757, uint32_t(2)); }); }))) {
(void)({ const Value t76759 = Value(array()); set(s2_39385, NM(1927), t76759, SITE(48008)); t76759; });
}
}
if (truthy(({ const bool t76761 = (!truthy(get(s2_39385, NM(769), SITE(48009))) && less(get(s2_39385, NM(1901), SITE(48010)), Value(1.0), 1)); !t76761 ? Value(t76761) : ({ const Value t76760[] = {s2_39385, Value(0.33)}; call(G.hit_4611, undefined, t76760, uint32_t(2)); }); }))) {
(void)({ const Value t76762 = f5063(s2_39385); set(s2_39385, NM(769), t76762, SITE(48011)); t76762; });
}
Value cz_39390 = get(get(s2_39385, NM(1926), SITE(48012)), NM(2085), SITE(48013));
if (truthy(({ const Value t76763 = cz_39390; !truthy(t76763) ? t76763 : Value(less(cz_39390, now4_39386, 2)); }))) {
{
(void)eraseName(get(s2_39385, NM(1926), SITE(48014)), NM(2085));
if (truthy(({ const Value t76764[] = {s2_39385, Value(0.67)}; call(G.hit_4611, undefined, t76764, uint32_t(2)); }))) {
{
(void)f4981(s2_39385, Value(550.0), TX(2775));
(void)({ const Value t76765[] = {s2_39385, TX(3163)}; call(G.note_4681, undefined, t76765, uint32_t(2)); });
}
} else {
(void)({ const Value t76766[] = {s2_39385, TX(3164), TX(2754)}; call(G.note_4681, undefined, t76766, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4620, (-11.0)))) {
(void)({ const Value t76767 = G.W7_4870; ({ const Value t76768[] = {s2_39385}; invoke(t76767, NM(1901), SITE(48015), t76768, uint32_t(1)); }); });
}
return undefined;
}
// function 155674
Value w5215(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39957 = c.fn->held_()[0];  Value c2_39962 = c[0]; 
return (truthy(get(c2_39962, NM(922), SITE(50370))) ? ({ const Value t79088[] = {s2_39957, c2_39962}; call(G.guard_4863, undefined, t79088, uint32_t(2)); }) : c2_39962);
}
// function 156746
Value w5290(const Call& c) { (void)c;     Value p2_40241 = c[0]; 
(void)({ const Value t79743 = p2_40241; ({ const Value t79744[] = {TX(3871), TX(3872)}; invoke(t79743, NM(217), SITE(50758), t79744, uint32_t(2)); }); });
return undefined;
}
// function 157268
Value w5318(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40356 = c[0]; 
return ({ const Value t79981 = p2_40356; ({ const Value t79982[] = {get(G.FIRES_1513, NM(2186), SITE(50954)), Value(0.42), Value(0.9), Value(0.045), TX(3911)}; invoke(t79981, NM(122), SITE(50955), t79982, uint32_t(5)); }); });
}
// onStand 157270
Value f5319(Value p_40357, Value u_40358) { 
(void)({ const Value t79983 = p_40357; ({ const Value t79984[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t79983, NM(315), SITE(50956), t79984, uint32_t(3)); }); });
(void)({ const Value t79985 = p_40357; ({ const Value t79986[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1636), Value(0.05)}; invoke(t79985, NM(255), SITE(50957), t79986, uint32_t(3)); }); });
(void)({ const Value t79987 = p_40357; ({ const Value t79988[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1636), Value(0.055)}; invoke(t79987, NM(255), SITE(50958), t79988, uint32_t(3)); }); });
for (Walk t79989(listed({Value(0.02), Value(0.94)})); t79989.next();) { Value q2_40359 = t79989.now();
(void)({ const Value t79990 = p_40357; ({ const Value t79991[] = {q2_40359, Value(0.035), Value(0.035), TX(232)}; invoke(t79990, NM(112), SITE(50959), t79991, uint32_t(4)); }); });
}
(void)({ const Value t79992 = p_40357; ({ const Value t79993[] = {Value(0.42), Value(0.62), Value(function(w5320, "", 1, {u_40358}, 2))}; invoke(t79992, NM(431), SITE(50960), t79993, uint32_t(3)); }); });
return undefined;
}
// at 157559
Value w5326(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40406 = num(c.fn->held_()[0]); const double y12_40407 = num(c.fn->held_()[1]); const Value c2_40400 = c.fn->held_()[2]; const Value x_40408 = c.fn->held_()[3]; const double d_40405 = num(c.fn->held_()[4]); const Value X_40404 = c.fn->held_()[5]; const Value up6_40403 = c.fn->held_()[6]; const Value G16_40402 = c.fn->held_()[7]; const bool clu_40409 = truthy(c.fn->held_()[8]);  Value t_40411 = c[0]; 
double v_40412 = ({ Value t80082 = ({ const Value t80078[] = {t_40411, Value(0.85), Value(1.9)}; call(G.S16_4935, undefined, t80078, uint32_t(3)); }); (num(t80082) * ({ double t80081 = (1.0 - (0.5 * num(({ const Value t80079[] = {t_40411, Value(3.34), Value(3.66)}; call(G.S16_4935, undefined, t80079, uint32_t(3)); })))); (t80081 - (0.5 * num(({ const Value t80080[] = {t_40411, Value(3.78), Value(4.12)}; call(G.S16_4935, undefined, t80080, uint32_t(3)); })))); })); }); Value y_40413 = ({ const Value t80083[] = {Value(y02_40406), Value(y12_40407), Value(v_40412)}; call(G.mix21_4932, undefined, t80083, uint32_t(3)); }); Value show4_40414 = ({ const Value t80084[] = {t_40411, Value(1.95), Value(3.25)}; call(G.on3_4936, undefined, t80084, uint32_t(3)); }); Value m3_40415 = ({ const Value t80085[] = {t_40411, get(c2_40400, NM(909), SITE(51023)), x_40408, Value(d_40405), made(SHAPE(104), {((less(t_40411, Value(0.85), 0) || less(t_40411, Value(4.2), 1)) ? TX(3932) : ({ 0.0; undefined; }))})}; call(G.lies2_4942, undefined, t80085, uint32_t(5)); }); Value hx7_40416 = add(X_40404, Value((d_40405 * 0.2))); double hy2_40417 = 0.5;
if (truthy(show4_40414)) {
(void)({ const Value t80086[] = {m3_40415, Value((num(x_40408) - (d_40405 * 0.5))), Value((G.LIE_4937 + 0.34)), Value(1.0)}; call(G.reach5_4938, undefined, t80086, uint32_t(4)); });
} else {
if ((less(t_40411, Value(0.85), 0) || less(t_40411, Value(4.2), 1))) {
(void)({ const Value t80087[] = {m3_40415, add(X_40404, Value((d_40405 * 0.12))), Value(((y02_40406 + 0.06) + (0.03 * num(({ const Value t80088[] = {t_40411, Value((less(t_40411, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4923, undefined, t80088, uint32_t(2)); })))))}; call(G.reach5_4938, undefined, t80087, uint32_t(3)); });
} else {
(void)({ const Value t80089[] = {m3_40415, add(X_40404, Value((d_40405 * 0.22))), Value(({ Value t80090 = add(y_40413, Value(0.2)); Jmin(num(t80090), (G.LIE_4937 + 0.42)); })), Value(1.0)}; call(G.reach5_4938, undefined, t80089, uint32_t(4)); });
}
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40403}), listed({m3_40415}), listed({({ const Value t80091[] = {x_40408, Value(d_40405)}; call(G.board7_4939, undefined, t80091, uint32_t(2)); })}), listed({Value(function(w5327, "", 1, {X_40404, y_40413, Value(v_40412), Value(d_40405), G16_40402, show4_40414, x_40408, Value(clu_40409), t_40411}, 2))})});
}
// function 157649
Value w5354(const Call& c) { (void)c;   const bool old3_40493 = truthy(c.fn->held_()[0]); const Value i1_40479 = c.fn->held_()[1]; const Value i2_40480 = c.fn->held_()[2];  Value p2_40502 = c[0]; 
return f1767(p2_40502, (old3_40493 ? i1_40479 : i2_40480), made(SHAPE(835), {Value(0.0)}));
}
// function 159034
Value w5471(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40924 = c[0]; 
return ({ const Value t81455[] = {p3_40924, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t81455, uint32_t(2)); });
}
// function 159558
Value w5486(const Call& c) { (void)c;   const double top2_40979 = num(c.fn->held_()[0]); const Value k_40970 = c.fn->held_()[1]; const Value s2_40968 = c.fn->held_()[2];  Value p2_40999 = c[0]; 
double u_41000 = (top2_40979 / num(k_40970));
if ((u_41000 > 0.3)) {
{
(void)({ const Value t81741 = p2_40999; ({ const Value t81742[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4215)}; invoke(t81741, NM(126), SITE(51882), t81742, uint32_t(5)); }); });
(void)({ const Value t81743 = p2_40999; ({ const Value t81744[] = {TX(4216), Value((-1.59)), Value(0.26), Value(0.08), TX(4217)}; invoke(t81743, NM(122), SITE(51883), t81744, uint32_t(5)); }); });
(void)({ const Value t81745 = p2_40999; ({ const Value t81746[] = {TX(4218), Value((-1.59)), Value(0.18), Value(0.06), TX(4217)}; invoke(t81745, NM(122), SITE(51884), t81746, uint32_t(5)); }); });
(void)({ const Value t81747 = p2_40999; ({ const Value t81748[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4219), Value(0.035)}; invoke(t81747, NM(255), SITE(51885), t81748, uint32_t(3)); }); });
for (Walk t81749(listed({Value((-0.9)), Value((-0.2))})); t81749.next();) { Value a2_41001 = t81749.now();
(void)({ const Value t81750 = p2_40999; ({ const Value t81751[] = {listed({listed({a2_41001, Value(0.16)}), listed({a2_41001, Value(0.28)})}), TX(4053), Value(0.03)}; invoke(t81750, NM(183), SITE(51886), t81751, uint32_t(3)); }); });
}
(void)({ const Value t81752 = p2_40999; ({ const Value t81753[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4052)}; invoke(t81752, NM(126), SITE(51887), t81753, uint32_t(5)); }); });
(void)({ const Value t81754 = p2_40999; ({ const Value t81755[] = {TX(4220), TX(4221)}; invoke(t81754, NM(217), SITE(51888), t81755, uint32_t(2)); }); });
(void)({ const Value t81756 = p2_40999; ({ const Value t81757[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4222), Value(0.012)}; invoke(t81756, NM(183), SITE(51889), t81757, uint32_t(3)); }); });
(void)({ const Value t81758 = p2_40999; ({ const Value t81759[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4222), Value(0.012)}; invoke(t81758, NM(183), SITE(51890), t81759, uint32_t(3)); }); });
(void)({ const Value t81760 = p2_40999; ({ const Value t81761[] = {TX(4223), Value(0.94), Value(0.2), Value(0.06), TX(4224)}; invoke(t81760, NM(122), SITE(51891), t81761, uint32_t(5)); }); });
if (truthy(get(s2_40968, NM(2223), SITE(51892)))) {
(void)({ const Value t81762 = p2_40999; ({ const Value t81763[] = {Value((-2.3)), Value(0.1), Value(function(w5487, "", 1, {}, 2))}; invoke(t81762, NM(431), SITE(51893), t81763, uint32_t(3)); }); });
}
}
}
if ((u_41000 > 0.5)) {
{
(void)({ const Value t81764 = p2_40999; ({ const Value t81765[] = {Value((-3.0)), Value(0.13), Value(function(w5488, "", 1, {}, 2))}; invoke(t81764, NM(431), SITE(51894), t81765, uint32_t(3)); }); });
(void)({ const Value t81766 = p2_40999; ({ const Value t81767[] = {Value((-2.35)), Value(0.13), Value(function(w5489, "", 1, {}, 2))}; invoke(t81766, NM(431), SITE(51895), t81767, uint32_t(3)); }); });
for (Walk t81768(listed({Value(1.8), Value(2.5)})); t81768.next();) { Value a2_41007 = t81768.now();
(void)({ const Value t81769 = p2_40999; ({ const Value t81770[] = {a2_41007, Value(0.42), Value(0.29), Value(0.0), TX(1636), Value(0.016)}; invoke(t81769, NM(112), SITE(51896), t81770, uint32_t(6)); }); });
}
(void)({ const Value t81771 = p2_40999; ({ const Value t81772[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4225), Value(0.022)}; invoke(t81771, NM(183), SITE(51897), t81772, uint32_t(3)); }); });
(void)({ const Value t81773 = p2_40999; ({ const Value t81774[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4225), Value(0.022)}; invoke(t81773, NM(183), SITE(51898), t81774, uint32_t(3)); }); });
}
}
return undefined;
}
// function 160028
Value w5543(const Call& c) { (void)c;   const Value p2_41106 = c.fn->held_()[0];  const Value t82105 = listOf(c[0]); Value a2_41107 = element(t82105, 0.0); Value b_41108 = element(t82105, 1.0); Value h4_41109 = element(t82105, 2.0); 
(void)({ const Value t82106 = p2_41106; ({ const Value t82107[] = {Value((num(b_41108) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_41107, Value(0.0)}; invoke(t82106, NM(126), SITE(52088), t82107, uint32_t(6)); }); });
(void)({ const Value t82108 = p2_41106; ({ const Value t82109[] = {b_41108, Value(0.15), Value(0.022), TX(4272), Value(0.0)}; invoke(t82108, NM(112), SITE(52089), t82109, uint32_t(5)); }); });
(void)({ const Value t82110 = p2_41106; ({ const Value t82111[] = {Value((num(b_41108) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_41109, Value(0.0)}; invoke(t82110, NM(126), SITE(52090), t82111, uint32_t(6)); }); });
return undefined;
}
// function 160869
Value w5596(const Call& c) { (void)c;   const Value t_41246 = c.fn->held_()[0]; const Value X_41242 = c.fn->held_()[1]; const Value u_41247 = c.fn->held_()[2];  Value p_41251 = c[0]; 
if (less(t_41246, Value(12.2), 1)) {
(void)({ const Value t82560 = p_41251; ({ const Value t82561[] = {add(X_41242, Value(1.5)), Value(0.0), Value(function(w5597, "", 1, {}, 2))}; invoke(t82560, NM(431), SITE(52280), t82561, uint32_t(3)); }); });
} else {
(void)({ const Value t82562 = p_41251; ({ const Value t82563[] = {X_41242, Value(0.19), Value(function(w5598, "", 1, {u_41247, t_41246}, 2))}; invoke(t82562, NM(431), SITE(52281), t82563, uint32_t(3)); }); });
}
return undefined;
}
// x 160901
double f5601(double t_41268, double run9_41260, double t1_41259) { Globals& G = *now_; 
return ((-run9_41260) * ({ double t82603 = (1.0 - (num(({ const Value t82601[] = {Value(t_41268), Value(0.0), Value(t1_41259)}; call(G.S19_5088, undefined, t82601, uint32_t(3)); })) * 0.25)); (t82603 - (0.75 * num(({ const Value t82602[] = {Value((t_41268 / t1_41259))}; call(G.clamp38_5084, undefined, t82602, uint32_t(1)); })))); }));
}
// at 161023
Value w5620(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41330 = num(c.fn->held_()[0]); const double t1_41331 = num(c.fn->held_()[1]); const Value X_41329 = c.fn->held_()[2]; const Value G16_41328 = c.fn->held_()[3]; const Value d_41326 = c.fn->held_()[4]; const Value f3_41333 = c.fn->held_()[5];  Value t_41336 = c[0]; 
bool run9_41337 = less(t_41336, Value(0.6), 1); double down5_41338 = ({ double t82703 = (Jpow(num(({ const Value t82701[] = {Value(((num(t_41336) - t0_41330) / (t1_41331 - t0_41330)))}; call(G.clamp38_5084, undefined, t82701, uint32_t(1)); })), 2.0) * 0.85); (t82703 + (0.15 * num(({ const Value t82702[] = {t_41336, Value((t0_41330 - 0.4)), Value(t0_41330)}; call(G.S19_5088, undefined, t82702, uint32_t(3)); })))); }); double bump3_41339 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_41336) - t1_41331) - 0.1)) * 10.0))) * 0.012); Value a2_41340 = ({ const Value t82704[] = {Value((-0.05)), Value(G.CHIN_5109), Value(down5_41338)}; call(G.mix25_5083, undefined, t82704, uint32_t(3)); }); Value y_41341 = ({ Value t82705 = listed({listed({Value(0.0), X_41329, TX(762)}), listed({Value(t0_41330), X_41329, TX(926)}), listed({Value(9.6), X_41329, TX(61)}), listed({Value(10.4), Value((num(X_41329) - 0.5)), TX(788)}), listed({Value(12.0), Value((num(X_41329) - 0.5)), TX(61)}), listed({Value(13.3), Value((num(get(G16_41328, NM(128), SITE(52390))) - 0.1)), TX(4364)}), listed({Value(14.6), Value((num(get(G16_41328, NM(128), SITE(52391))) - 0.1)), TX(792)})}); f5322(t_41336, TX(2880), t82705, made(SHAPE(183), {Value((-1.0))})); }); Value z_41342 = ({ Value t82706 = listed({listed({Value(0.0), add(X_41329, Value(0.85)), TX(941)}), listed({Value((t0_41330 + 0.4)), add(X_41329, Value(0.85)), TX(682)}), listed({Value(8.6), add(X_41329, Value(0.85)), TX(762)})}); f5322(t_41336, TX(2776), t82706, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(898), {made(SHAPE(899), {Value(true), Value(run9_41337), add(a2_41340, Value(bump3_41339)), Value((run9_41337 ? (0.014 * std::sin((num(t_41336) * 34.0))) : 0.0))}), listed({z_41342, y_41341}), listed({({ const Value t82707[] = {d_41326, G16_41328, add(a2_41340, Value(bump3_41339)), Value(0.0), Value((run9_41337 ? (0.01 * std::sin((num(t_41336) * 34.0))) : 0.0))}; call(G.ghost_5113, undefined, t82707, uint32_t(5)); })}), made(SHAPE(900), {Value(Jmin(num(t_41336), 12.4)), Value(Jmax(0.0, (num(t_41336) - 11.85))), ({ const Value t82708[] = {t_41336, Value(7.0), Value(9.0)}; call(G.S19_5088, undefined, t82708, uint32_t(3)); })}), made(SHAPE(901), {Value(less(t_41336, Value(12.4), 3))}), Value(function(w5621, "fx", 3, {Value(run9_41337), G16_41328, d_41326, t_41336, Value(t1_41331)}, 2)), listed({Value(function(w5622, "", 1, {t_41336, Value(t1_41331), G16_41328, f3_41333}, 2))})});
}
// painter 161390
Value f5738(Value who4_41695, Value q2_41696, Value t_41697, double v_41698, Value more7_41699) { Globals& G = *now_; 
Value m3_41700 = ({ Obj* t83339 = object(9); t83339->put(NM(909), who4_41695); t83339->put(NM(7), Value(((({ Value t83340 = get(q2_41696, NM(7), SITE(52852)); (num(t83340) - G.GAP4_5136); }) - 0.115) - 0.42))); t83339->put(NM(114), Value(1.0)); t83339->put(NM(113), TX(766)); t83339->put(NM(122), t_41697); t83339->put(NM(57), TX(4461)); t83339->put(NM(111), Value((num(get(q2_41696, NM(7), SITE(52853))) / 0.42))); t83339->put(NM(634), Value((truthy(get(q2_41696, NM(635), SITE(52854))) ? 0.0 : 0.58))); copyInto(t83339, more7_41699); Value{t83339}; });
(void)({ const Value t83341 = made(SHAPE(941), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_41696, NM(635), SITE(52855))) ? 0.06 : 1.15)), Value((truthy(get(q2_41696, NM(635), SITE(52856))) ? 0.0 : (-0.35)))}); set(m3_41700, NM(633), t83341, SITE(52857)); t83341; });
double h4_41701 = ((truthy(get(q2_41696, NM(635), SITE(52858))) ? 0.9 : 0.58) - 0.01); double a2_41702 = ((num(get(get(m3_41700, NM(633), SITE(52859)), NM(639), SITE(52860))) * 0.6) + 0.04); Value k_41703 = ({ const Value t83345 = ({ Value t83343; t83343 = ({ const Value t83344 = more7_41699; if (t83344.none()) goto L83342; get(t83344, NM(135), SITE(52861)); }); L83342: t83343; }); truthy(t83345) ? t83345 : Value(1.0); }); double sx_41704 = (std::sin(a2_41702) * 0.52); double sy_41705 = (h4_41701 + (std::cos(a2_41702) * 0.52));
(void)({ Value t83349 = get(m3_41700, NM(633), SITE(52865)); ({ const Value t83348 = listed({Value(((({ double t83347 = (({ Value t83346 = get(q2_41696, NM(7), SITE(52862)); (num(t83346) - G.GAP4_5136); }) - 0.115); (t83347 - num(get(m3_41700, NM(7), SITE(52863)))); }) / num(k_41703)) - sx_41704)), Value((((num(get(q2_41696, NM(8), SITE(52864))) - 0.03) / num(k_41703)) - sy_41705))}); set(t83349, NM(90), t83348, SITE(52866)); t83348; }); });
return m3_41700;
}
// at 161797
Value w5823(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42052 = c.fn->held_()[0]; const double sx_42053 = num(c.fn->held_()[1]); const Value y_42054 = c.fn->held_()[2]; const Value c2_42050 = c.fn->held_()[3];  Value t_42055 = c[0]; 
Value u_42056 = ({ const Value t83955[] = {t_42055, Value(0.7), Value(1.4)}; call(G.S21_5146, undefined, t83955, uint32_t(3)); }); Value hx7_42057 = ({ const Value t83956[] = {add(x02_42052, Value(0.42)), Value((sx_42053 + 0.04)), u_42056}; call(G.mix27_5142, undefined, t83956, uint32_t(3)); }); Value hy2_42058 = ({ const Value t83957[] = {Value(1.12), add(y_42054, Value(0.09)), u_42056}; call(G.mix27_5142, undefined, t83957, uint32_t(3)); }); Value m3_42059 = ({ Value t83958 = get(c2_42050, NM(909), SITE(53207)); Value t83959 = listed({listed({Value(0.0), x02_42052, TX(4082)}), listed({Value(1.55), x02_42052, TX(180), made(SHAPE(104), {TX(3932)})}), listed({Value(3.2), x02_42052, TX(4082)})}); f5322(t_42055, t83958, t83959, made(SHAPE(183), {Value(1.0)})); });
(void)({ const Value t83960 = made(SHAPE(979), {Value((less(t_42055, Value(1.55), 0) ? (0.5 * num(u_42056)) : (less(t_42055, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_42059, NM(633), t83960, SITE(53208)); t83960; });
if (less(t_42055, Value(1.55), 0)) {
(void)f5323(m3_42059, hx7_42057, hy2_42058, made(SHAPE(856), {Value(1.0)}));
} else {
if (less(t_42055, Value(3.2), 0)) {
(void)f5323(m3_42059, Value(sx_42053), ({ Value t83962 = add(y_42054, Value(0.14)); add(t83962, Value((0.03 * num(({ const Value t83961[] = {t_42055, Value(1.62)}; call(G.swing2_4923, undefined, t83961, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5323(m3_42059, add(x02_42052, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(969), {made(SHAPE(980), {Value(({ Value t83965 = ({ const Value t83963[] = {t_42055, Value(0.06), Value(0.42)}; call(G.S21_5146, undefined, t83963, uint32_t(3)); }); (num(t83965) * (1.0 - num(({ const Value t83964[] = {t_42055, Value(3.45), Value(3.85)}; call(G.S21_5146, undefined, t83964, uint32_t(3)); })))); }))}), listed({m3_42059}), (less(t_42055, Value(3.6), 0) ? listed({Value(function(w5824, "", 1, {hx7_42057, hy2_42058, t_42055}, 2))}) : Value(array()))});
}
// rub 161847
Value f5833(Value c2_42089) { 
const Value t84021 = c2_42089; needObject(t84021); Value G16_42090 = get(t84021, NM(425), SITE(53239)); Value bike2_42091 = get(G16_42090, NM(1133), SITE(53240)); Value X_42092 = (truthy(bike2_42091) ? add(get(G16_42090, NM(1916), SITE(53241)), Value(0.12)) : Value((({ Value t84022 = get(get(G16_42090, NM(359), SITE(53242)), NM(7), SITE(53243)); (num(t84022) - num(get(get(G16_42090, NM(359), SITE(53244)), NM(126), SITE(53245)))); }) - 0.3))); double y_42093 = (truthy(bike2_42091) ? (num(get(G16_42090, NM(428), SITE(53246))) * 0.62) : Jmax(0.42, num(add(get(G16_42090, NM(528), SITE(53247)), Value(0.3))))); double mx_42094 = (num(X_42092) - 0.62);
return made(SHAPE(848), {TX(458), listed({X_42092, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_42089, NM(909), SITE(53248)), TX(3936)})}), listed({listed({Value(0.0), TX(4520), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5834, "at", 1, {c2_42089, Value(mx_42094), X_42092, Value(y_42093)}, 0))});
}
// home 164567
Value f5934(Value c2_42533, Value d_42534) { Globals& G = *now_; 
const Value t84838 = c2_42533; needObject(t84838); Value P14_42535 = get(t84838, NM(633), SITE(53852)); Value G16_42536 = get(t84838, NM(425), SITE(53853)); bool first3_42537 = equal(get(d_42534, NM(56), SITE(53854)), TX(4592)); Value a2_42538 = ({ const Value t84839[] = {P14_42535, Value(1.7)}; call(G.spot5_5264, undefined, t84839, uint32_t(2)); }); double stop2_42539 = 3.2; double len2_42540 = 6.6; Value small11_42542 = ({ const Value t84840 = get(G16_42536, NM(1133), SITE(53855)); truthy(t84840) ? t84840 : Value(equal(get(G16_42536, NM(56), SITE(53856)), TX(1226))); }); Value who4_42543 = (first3_42537 ? listed({listed({TX(2884), Value(0.0)})}) : G.crew2_5263);
return made(SHAPE(916), {Value(len2_42540), listed({Value(0.62)}), Value(4.1), Value(function(w5936, "view", 1, {G16_42536, a2_42538}, 2)), Value(array()), (first3_42537 ? listed({listed({Value(1.0), TX(965), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4593), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4593), Value((-1.0)), Value(0.3)})})), Value(function(w5937, "at", 1, {G16_42536, small11_42542, who4_42543, a2_42538, d_42534, Value(first3_42537), Value(stop2_42539)}, 0))});
}
Value w5934(const Call& c) { (void)c;  return Value(f5934(c[0], c[1])); }
// el2 10
Value f6100(Value no_43183) { 
return made(SHAPE(1075), {Value(object()), made(SHAPE(1076), {Value(function(w6101, "contains", 0, {}, 2)), no_43183, no_43183}), Value(object()), no_43183, no_43183, no_43183, Value(function(w6102, "getContext", 0, {}, 2))});
}
Value w6100(const Call& c) { (void)c; const Value no_43183 = c.fn->held_()[0]; return Value(f6100(no_43183)); }
// live 3144
Value w6435(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value U2_43709 = c.fn->held_()[6];  Value p_44969 = c[0]; Value S37_44970 = c[1]; Value D9_44971 = c[2]; Value v_44972 = c[3]; 
Value t_44973 = get(v_44972, NM(122), SITE(59455)); Value N8_44974 = TX(5747); Value hub2_44975 = TX(1710);
(void)({ const Value t91701 = listed({({ const Value t91699[] = {t_44973, D9_44971}; call(fuel2_43704, undefined, t91699, uint32_t(2)); }), ({ const Value t91700[] = {t_44973}; call(water5_43703, undefined, t91700, uint32_t(1)); })}); ({ const Value t91702[] = {Value(function(w6436, "", 2, {p_44969, clk2_43698, clamp52_43700, N8_44974, hub2_44975, self}, 2))}; invoke(t91701, NM(21), SITE(59456), t91702, uint32_t(1)); }); });
(void)({ const Value t91708 = listed({listed({TX(5475), ({ const Value t91703 = get(v_44972, NM(101), SITE(59457)); !truthy(t91703) ? t91703 : Value(!truthy(get(t_44973, NM(2322), SITE(59458)))); })}), listed({TX(5475), ({ const Value t91706 = ({ const Value t91704 = get(v_44972, NM(101), SITE(59459)); !truthy(t91704) ? t91704 : get(t_44973, NM(2322), SITE(59460)); }); !truthy(t91706) ? t91706 : Value(less(({ const Value t91705 = get(t_44973, NM(2481), SITE(59461)); truthy(t91705) ? t91705 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t91707 = get(v_44972, NM(101), SITE(59462)); !truthy(t91707) ? t91707 : Value(!!truthy(get(t_44973, NM(2522), SITE(59463)))); })}), listed({TX(5475), Value(!!truthy(get(t_44973, NM(552), SITE(59464))))})}); ({ const Value t91709[] = {Value(function(w6437, "", 2, {p_44969}, 2))}; invoke(t91708, NM(21), SITE(59465), t91709, uint32_t(1)); }); });
(void)f6257(p_44969, get(v_44972, NM(899), SITE(59466)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91710 = p_44969; ({ const Value t91711[] = {get(v_44972, NM(35), SITE(59467)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t91712 = v_44972; ({ const Value t91713[] = {TX(5743), TX(5486)}; invoke(t91712, NM(239), SITE(59468), t91713, uint32_t(2)); }); }), ({ Obj* t91714 = object(2); copyInto(t91714, SANS3_43712); t91714->put(NM(2461), Value(14.0)); Value{t91714}; })}; invoke(t91710, NM(2508), SITE(59469), t91711, uint32_t(6)); }); });
for (Walk t91715(listed({listed({Value((-62.0)), ({ const Value t91717[] = {Value(((-110.0) + (220.0 * num(f6262(v_44972, Value(240.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91717, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t91718 = p_44969; ({ const Value t91719[] = {S37_44970, get(v_44972, NM(0), SITE(59470))}; invoke(t91718, NM(1385), SITE(59471), t91719, uint32_t(2)); }); })})})); t91715.next();) { const Value t91716 = listOf(t91715.now()); Value X_44984 = element(t91716, 0.0); Value w_44985 = element(t91716, 1.0);
{
(void)({ const Value t91720 = p_44969; ({ const Value t91721[] = {X_44984, Value(14.0), w_44985, TX(5209), Value(52.0), Value(2.6), N8_44974, Value(0.0)}; invoke(t91720, NM(552), SITE(59472), t91721, uint32_t(8)); }); });
(void)({ const Value t91722 = p_44969; ({ const Value t91723[] = {X_44984, Value(14.0), Value(10.5), hub2_44975}; invoke(t91722, NM(231), SITE(59473), t91723, uint32_t(4)); }); });
(void)({ const Value t91724 = p_44969; ({ const Value t91725[] = {X_44984, Value(14.0), Value(10.5), Value(0.8), TX(5362)}; invoke(t91724, NM(47), SITE(59474), t91725, uint32_t(5)); }); });
}
}
return undefined;
}
// live 4681
Value w6556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45619 = c[0]; Value S37_45620 = c[1]; Value D9_45621 = c[2]; Value v_45622 = c[3]; 
double lit6_45623 = (({ Value t92990 = get(v_45622, NM(0), SITE(60305)); (num(t92990) / num(get(S37_45620, NM(288), SITE(60306)))); }) * 22.0);
(void)({ const Value t92991 = self; ({ const Value t92992[] = {p_45619, S37_45620, Value(function(w6557, "", 2, {Value(lit6_45623), S37_45620, v_45622}, 2))}; invoke(t92991, NM(941), SITE(60307), t92992, uint32_t(3)); }); });
(void)({ const Value t92993 = p_45619; ({ const Value t92994[] = {Value(0.0), Value(50.0), ({ const Value t92995 = p_45619; ({ const Value t92996[] = {S37_45620, get(v_45622, NM(0), SITE(60308))}; invoke(t92995, NM(1385), SITE(60309), t92996, uint32_t(2)); }); }), TX(4628), Value(129.0), Value(5.0), TX(5840), Value(0.0), made(SHAPE(108), {Value(101.0)})}; invoke(t92993, NM(552), SITE(60310), t92994, uint32_t(9)); }); });
(void)({ const Value t92997 = p_45619; ({ const Value t92998[] = {get(v_45622, NM(35), SITE(60311)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t92999 = v_45622; ({ const Value t93000[] = {TX(5210), TX(5845)}; invoke(t92999, NM(239), SITE(60312), t93000, uint32_t(2)); }); }), made(SHAPE(1158), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t92997, NM(2508), SITE(60313), t92998, uint32_t(6)); }); });
(void)({ const Value t93001 = p_45619; ({ const Value t93002[] = {get(v_45622, NM(899), SITE(60314)), Value(0.0), Value(75.0), Value(22.0), TX(5551), ({ Obj* t93003 = object(3); copyInto(t93003, G.SQUARE_131); t93003->put(NM(2485), Value(0.16)); t93003->put(NM(2461), Value(70.0)); Value{t93003}; })}; invoke(t93001, NM(2508), SITE(60315), t93002, uint32_t(6)); }); });
(void)({ const Value t93004 = p_45619; ({ const Value t93005[] = {get(v_45622, NM(2517), SITE(60316)), Value(62.0), Value(79.0), Value(8.6), TX(5843), made(SHAPE(1159), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t93004, NM(37), SITE(60317), t93005, uint32_t(6)); }); });
(void)({ const Value t93006 = p_45619; ({ const Value t93007[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5846)}; invoke(t93006, NM(214), SITE(60318), t93007, uint32_t(5)); }); });
(void)({ const Value t93008 = p_45619; ({ const Value t93009[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t93010[] = {({ const Value t93011[] = {get(v_45622, NM(122), SITE(60319))}; call(G.oilT_117, undefined, t93011, uint32_t(1)); })}; call(G.clamp2_98, undefined, t93010, uint32_t(1)); })))), Value(5.0), TX(5847)}; invoke(t93008, NM(214), SITE(60320), t93009, uint32_t(5)); }); });
return undefined;
}
// V 5545
Value w6615(const Call& c) { Globals& G = *now_; (void)c;     Value D9_45980 = c[0]; 
double top2_45981 = ({ Value t94295 = ({ const Value t94294 = get(get(D9_45980, NM(930), SITE(61112)), NM(2311), SITE(61113)); truthy(t94294) ? t94294 : Value(256.0); }); (num(t94295) * num(get(G.U_21, NM(135), SITE(61114)))); }); double st4_45982 = ((top2_45981 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1178), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top2_45981 / st4_45982)) * st4_45982)), Value(st4_45982), Value(1.0), Value(1000000000.0)});
}
// function 6901
Value w6757(const Call& c) { (void)c;   const Value c2_46651 = c.fn->held_()[0];  Value i_46653 = c[0]; 
return ({ const Value t96191[] = {({ const Value t96192 = c2_46651; ({ const Value t96193[] = {i_46653, add(i_46653, Value(2.0))}; invoke(t96192, NM(211), SITE(62659), t96193, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(62658)), undefined, t96191, uint32_t(2)); });
}
// mid 7999
Value w6889(const Call& c) { Globals& G = *now_; (void)c;     Value l_47271 = c[0]; Value f3_47272 = c[1]; 
if (!truthy(lengthOf(l_47271, SITE(63905)))) {
return Value(0.0);
}
Value a2_47273 = ({ const Value t97511 = ({ const Value t97510 = l_47271; invoke(t97510, NM(211), SITE(63906), nullptr, uint32_t(0)); }); ({ const Value t97512[] = {Value(function(w6890, "", 2, {}, 2))}; invoke(t97511, NM(67), SITE(63907), t97512, uint32_t(1)); }); });
return ({ const Value t97513[] = {element(a2_47273, ({ double t97514 = (num(lengthOf(a2_47273, SITE(63908))) - 1.0); Jmin(t97514, double(i32((num(lengthOf(a2_47273, SITE(63909))) * num(f3_47272))) | i32(0.0))); }))}; call(G.r1_202, undefined, t97513, uint32_t(1)); });
}
// function 8048
Value w6897(const Call& c) { (void)c;   const Value o_47283 = c.fn->held_()[0]; const Value f3_47282 = c.fn->held_()[1];  Value a2_47284 = restArgs(c, 0); 
(void)({ Arr* t97594 = array(1); spread(t97594, a2_47284); const Value t97594r = call(o_47283, undefined, t97594->a, uint32_t(t97594->n)); keep(t97594); t97594r; });
{ try {
(void)({ const Value t97596[] = {({ const Value t97599 = ({ const Value t97597 = a2_47284; ({ const Value t97598[] = {Value(function(w6898, "", 1, {}, 2))}; invoke(t97597, NM(16), SITE(63991), t97598, uint32_t(1)); }); }); ({ const Value t97600[] = {TX(197)}; invoke(t97599, NM(17), SITE(63992), t97600, uint32_t(1)); }); })}; call(f3_47282, undefined, t97596, uint32_t(1)); });
}
 catch (Thrown& t97595) { (void)t97595; 
} }
return undefined;
}
// soften 8669
Value w6986(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47539 = c[0]; Value css12_47540 = c[1]; Value poly2_47541 = c[2]; Value l_47542 = c[3]; Value soft9_47543 = c[4]; Value paint4_47544 = c[5]; Value name_47545 = c[6]; 
if (!truthy(({ const Value t98259 = G.POINTED_281; ({ const Value t98260[] = {name_47545}; invoke(t98259, NM(210), SITE(64531), t98260, uint32_t(1)); }); }))) {
{
for (Walk t98261((less(soft9_47543, Value(9.0), 1) ? G.MANY_280 : G.FEW2_279)); t98261.next();) { const Value t98262 = listOf(t98261.now()); Value e_47547 = element(t98262, 0.0); Value a2_47548 = element(t98262, 1.0);
{
(void)({ const Value t98263 = c2_47539; invoke(t98263, NM(159), SITE(64532), nullptr, uint32_t(0)); });
{ double i_47549 = 0.0;
for (; ({ double t98265 = i_47549; less(Value(t98265), lengthOf(l_47542, SITE(64533)), 0); }); (void)(i_47549 = (i_47549 + 5.0))) {
(void)({ const Value t98266[] = {c2_47539, element(l_47542, i_47549), element(l_47542, (i_47549 + 1.0)), element(l_47542, (i_47549 + 2.0)), element(l_47542, (i_47549 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t98267 = (num(e_47547) * num(soft9_47543)); (t98267 / ((num(element(l_47542, (i_47549 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_47541, undefined, t98266, uint32_t(6)); });
} }
(void)({ const Value t98269 = ({ const Value t98268[] = {paint4_47544, a2_47548}; call(css12_47540, undefined, t98268, uint32_t(2)); }); set(c2_47539, NM(25), t98269, SITE(64534)); t98269; });
(void)({ const Value t98270 = c2_47539; invoke(t98270, NM(161), SITE(64535), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_47546 = ({ const Value t98271[] = {Value((std::ceil((num(soft9_47543) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_222, undefined, t98271, uint32_t(3)); });
{ double k_47550 = 0.0;
for (; less(Value(k_47550), n3_47546, 0); (k_47550 = (k_47550 + 1.0))) {
{
double e_47551 = ({ double t98273 = (truthy(double(i32(k_47550) & i32(1.0))) ? 1.0 : (-1.0)); (t98273 * (0.5 - (((k_47550 + 0.5) / 2.0) / num(n3_47546)))); });
(void)({ const Value t98274 = c2_47539; invoke(t98274, NM(159), SITE(64536), nullptr, uint32_t(0)); });
{ double i_47552 = 0.0;
for (; ({ double t98276 = i_47552; less(Value(t98276), lengthOf(l_47542, SITE(64537)), 0); }); (void)(i_47552 = (i_47552 + 5.0))) {
(void)({ const Value t98277[] = {c2_47539, element(l_47542, i_47552), ({ Value t98278 = element(l_47542, (i_47552 + 1.0)); add(t98278, Value(((e_47551 * num(soft9_47543)) * 1.25))); }), element(l_47542, (i_47552 + 2.0)), element(l_47542, (i_47552 + 3.0))}; call(poly2_47541, undefined, t98277, uint32_t(5)); });
} }
(void)({ const Value t98281 = ({ const Value t98279[] = {paint4_47544, ({ const Value t98280[] = {Value((((1.15 - (2.0 * std::fabs(e_47551))) * 3.6) / num(n3_47546))), Value(0.08), Value(0.8)}; call(G.clamp4_222, undefined, t98280, uint32_t(3)); })}; call(css12_47540, undefined, t98279, uint32_t(2)); }); set(c2_47539, NM(25), t98281, SITE(64538)); t98281; });
(void)({ const Value t98282 = c2_47539; invoke(t98282, NM(161), SITE(64539), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// smear 8844
Value w6997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47612 = c[0]; 
return Value((truthy(({ const Value t98518 = get(self, NM(101), SITE(64746)); !truthy(t98518) ? t98518 : ({ const Value t98517[] = {TX(6459)}; call(G.lively_271, undefined, t98517, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(167), SITE(64745)))) * 0.02) * num(k_47612)) : 0.0));
}
// each 9822
Value w7063(const Call& c) { (void)c;     Value a2_48067 = c[0]; Value n3_48068 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_48067))), (1.0 / num(n3_48068)))));
}
// hallig 11898
Value w7167(const Call& c) { Globals& G = *now_; (void)c;     Value K_48575 = c[0]; Value i_48576 = c[1]; Value T4_48577 = c[2]; 
const Value t100271 = T4_48577; needObject(t100271); Value r_48578 = get(t100271, NM(126), SITE(66075)); double m3_48579 = Jmax(num(get(T4_48577, NM(235), SITE(66076))), 0.3); Value y_48580 = ({ const Value t100272 = K_48575; ({ const Value t100273[] = {Value(0.0), get(i_48576, NM(108), SITE(66077))}; invoke(t100272, NM(297), SITE(66078), t100273, uint32_t(2)); }); }); Value P14_48581 = ({ const Value t100274[] = {K_48575, get(T4_48577, NM(83), SITE(66079)), y_48580, Value(m3_48579), get(T4_48577, NM(48), SITE(66080))}; call(G.pen_465, undefined, t100274, uint32_t(5)); });
(void)({ const double t100275 = 0.8; set(get(K_48575, NM(128), SITE(66081)), NM(162), Value(t100275), SITE(66082)); t100275; });
(void)({ const Value t100276 = P14_48581; ({ const Value t100277[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t100278 = K_48575; ({ const Value t100279[] = {({ const Value t100280 = K_48575; ({ const Value t100281[] = {get(i_48576, NM(108), SITE(66083)), ({ const Value t100282 = K_48575; ({ const Value t100283[] = {({ const Value t100284 = get(K_48575, NM(171), SITE(66084)); ({ const Value t100285[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t100284, NM(267), SITE(66085), t100285, uint32_t(1)); }); })}; invoke(t100282, NM(281), SITE(66086), t100283, uint32_t(1)); }); })}; invoke(t100280, NM(284), SITE(66087), t100281, uint32_t(2)); }); })}; invoke(t100278, NM(233), SITE(66088), t100279, uint32_t(1)); }); })}; invoke(t100276, NM(245), SITE(66089), t100277, uint32_t(2)); }); });
{ double e_48582 = 0.0;
for (; (e_48582 < 4.0); (e_48582 = (e_48582 + 1.0))) {
{
double a2_48583 = ((-23.0) + (e_48582 * 12.4)); double w_48584 = (8.0 + (3.0 * num(({ const Value t100287[] = {Value(e_48582)}; call(r_48578, undefined, t100287, uint32_t(1)); }))));
(void)({ const Value t100288 = P14_48581; ({ const Value t100289[] = {Value(a2_48583), Value(6.6), Value(w_48584), Value(4.0), ({ const Value t100290 = T4_48577; ({ const Value t100291[] = {(less(({ const Value t100292[] = {Value((e_48582 + 9.0))}; call(r_48578, undefined, t100292, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t100290, NM(240), SITE(66090), t100291, uint32_t(1)); }); })}; invoke(t100288, NM(82), SITE(66091), t100289, uint32_t(5)); }); });
(void)({ const Value t100293 = P14_48581; ({ const Value t100294[] = {listed({listed({Value((a2_48583 - 0.8)), Value(10.4)}), listed({Value((a2_48583 + 2.0)), Value(16.0)}), listed({Value(((a2_48583 + w_48584) - 2.0)), Value(16.0)}), listed({Value(((a2_48583 + w_48584) + 0.8)), Value(10.4)})}), ({ const Value t100295 = T4_48577; ({ const Value t100296[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t100295, NM(240), SITE(66092), t100296, uint32_t(1)); }); })}; invoke(t100293, NM(245), SITE(66093), t100294, uint32_t(2)); }); });
}
} }
(void)({ Value t100300 = get(K_48575, NM(128), SITE(66095)); ({ const Value t100299 = ({ const Value t100297 = T4_48577; ({ const Value t100298[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t100297, NM(240), SITE(66094), t100298, uint32_t(1)); }); }); set(t100300, NM(25), t100299, SITE(66096)); t100299; }); });
(void)({ const Value t100301 = get(K_48575, NM(128), SITE(66097)); invoke(t100301, NM(159), SITE(66098), nullptr, uint32_t(0)); });
(void)({ const Value t100302 = get(K_48575, NM(128), SITE(66099)); ({ const Value t100303[] = {({ const Value t100304 = P14_48581; ({ const Value t100305[] = {Value(30.0)}; invoke(t100304, NM(83), SITE(66100), t100305, uint32_t(1)); }); }), ({ const Value t100306 = P14_48581; ({ const Value t100307[] = {Value(9.6)}; invoke(t100306, NM(241), SITE(66101), t100307, uint32_t(1)); }); }), Value((3.6 * m3_48579)), Value(0.0), Value(G.TAU10_460)}; invoke(t100302, NM(175), SITE(66102), t100303, uint32_t(5)); }); });
(void)({ const Value t100308 = get(K_48575, NM(128), SITE(66103)); invoke(t100308, NM(161), SITE(66104), nullptr, uint32_t(0)); });
if (less(get(get(K_48575, NM(171), SITE(66105)), NM(203), SITE(66106)), Value(0.01), 1)) {
{
(void)({ Value t100312 = get(K_48575, NM(128), SITE(66108)); ({ const Value t100311 = ({ const Value t100309 = T4_48577; ({ const Value t100310[] = {Value(0.9)}; invoke(t100309, NM(204), SITE(66107), t100310, uint32_t(1)); }); }); set(t100312, NM(25), t100311, SITE(66109)); t100311; }); });
for (Walk t100313(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t100313.next();) { Value a2_48585 = t100313.now();
(void)({ const Value t100314 = get(K_48575, NM(128), SITE(66110)); ({ const Value t100315[] = {({ const Value t100316 = P14_48581; ({ const Value t100317[] = {a2_48585}; invoke(t100316, NM(83), SITE(66111), t100317, uint32_t(1)); }); }), ({ const Value t100318 = P14_48581; ({ const Value t100319[] = {Value(9.4)}; invoke(t100318, NM(241), SITE(66112), t100319, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t100314, NM(44), SITE(66113), t100315, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 12513
Value w7225(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_48900 = c.fn->held_()[0]; const Value P14_48899 = c.fn->held_()[1]; const Value r_48902 = c.fn->held_()[2]; const Value seed2_48903 = c.fn->held_()[3];   
return ({ const Value t101079 = element(G.CHURCH_498, kind3_48900); ({ const Value t101080[] = {P14_48899, r_48902, seed2_48903}; invoke(t101079, NM(307), SITE(66561), t101080, uint32_t(3)); }); });
}
// lit3 12647
Value w7239(const Call& c) { (void)c;     Value K_48970 = c[0]; Value T4_48971 = c[1]; 
const Value t101251 = K_48970; needObject(t101251); Value c2_48972 = get(t101251, NM(128), SITE(66664)); Value L3_48973 = get(t101251, NM(171), SITE(66665)); Value css12_48974 = get(t101251, NM(233), SITE(66666)); Value mixc16_48975 = get(t101251, NM(234), SITE(66667)); Value v_48976 = ({ const Value t101252 = L3_48973; ({ const Value t101253[] = {Value(0.18)}; invoke(t101252, NM(264), SITE(66668), t101253, uint32_t(1)); }); }); Value base10_48977 = get(T4_48971, NM(240), SITE(66669));
if (less(v_48976, Value(0.02), 0)) {
return T4_48971;
}
Value made4_48978 = construct(global(NM(396), SITE(66670)), nullptr, uint32_t(0)); Value mat5_48979 = Value(function(w7240, "mat5", 2, {base10_48977, made4_48978, mixc16_48975, K_48970, T4_48971, L3_48973, css12_48974, v_48976, c2_48972}, 2));
(void)({ const Value t101254 = get(base10_48977, NM(262), SITE(66671)); set(mat5_48979, NM(262), t101254, SITE(66672)); t101254; });
return ({ Obj* t101255 = object(2); copyInto(t101255, T4_48971); t101255->put(NM(240), mat5_48979); Value{t101255}; });
}
// sure 12815
Value w7255(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49030 = c.fn->held_()[0]; const Value z_49032 = c.fn->held_()[1];  Value g_49043 = c[0]; 
return ({ const Value t101368[] = {K_49030, Value((equal(z_49032, Value(480.0)) ? 330.0 : 176.0)), g_49043, Value(104.0)}; call(G.kindAt_505, undefined, t101368, uint32_t(4)); });
}
// has 12815
Value w7256(const Call& c) { (void)c;     Value R3_49044 = c[0]; 
return get(R3_49044, NM(2662), SITE(66770));
}
// logistics 16204
Value w7466(const Call& c) { Globals& G = *now_; (void)c;     Value K_50676 = c[0]; Value i_50677 = c[1]; Value T4_50678 = c[2]; 
Value P14_50679 = f126(K_50676, T4_50678, made(SHAPE(1240), {Value(1.0)})); double W8_50680 = 96.0; Value q2_50681 = ({ Value t106266 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t106266, double(i32((num(({ const Value t106264 = T4_50678; ({ const Value t106265[] = {Value(1.0)}; invoke(t106264, NM(126), SITE(70088), t106265, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t106267 = P14_50679; ({ const Value t106268[] = {Value((-W8_50680)), Value((-0.4)), Value((W8_50680 * 2.0)), Value(12.6), q2_50681}; invoke(t106267, NM(82), SITE(70089), t106268, uint32_t(5)); }); });
(void)({ const Value t106269 = P14_50679; ({ const Value t106270[] = {Value((-W8_50680)), Value(10.4), Value((W8_50680 * 2.0)), Value(1.8), ({ Value t106273 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t106273, double(i32((num(({ const Value t106271 = T4_50678; ({ const Value t106272[] = {Value(2.0)}; invoke(t106271, NM(126), SITE(70090), t106272, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t106269, NM(82), SITE(70091), t106270, uint32_t(6)); }); });
(void)({ const Value t106274 = P14_50679; ({ const Value t106275[] = {({ const Value t106276 = global(NM(154), SITE(70092)); ({ const Value t106277[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7467, "", 2, {Value(W8_50680)}, 2))}; invoke(t106276, NM(100), SITE(70093), t106277, uint32_t(2)); }); }), ({ const Value t106278 = K_50676; ({ const Value t106279[] = {G.BLACK2_395, Value(0.12)}; invoke(t106278, NM(233), SITE(70094), t106279, uint32_t(2)); }); }), Value(0.6)}; invoke(t106274, NM(246), SITE(70095), t106275, uint32_t(3)); }); });
(void)({ const Value t106280 = P14_50679; ({ const Value t106281[] = {Value((W8_50680 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t106280, NM(82), SITE(70096), t106281, uint32_t(5)); }); });
(void)({ const Value t106282 = P14_50679; ({ const Value t106283[] = {Value((W8_50680 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_50677, NM(106), SITE(70097))}; invoke(t106282, NM(254), SITE(70098), t106283, uint32_t(9)); }); });
{ double e_50685 = 0.0;
for (; (e_50685 < 17.0); (e_50685 = (e_50685 + 1.0))) {
{
double a2_50686 = (((-W8_50680) + 5.0) + (e_50685 * 9.6)); Value open11_50687 = ({ const Value t106285 = T4_50678; ({ const Value t106286[] = {Value(3.0), Value(e_50685)}; invoke(t106285, NM(126), SITE(70099), t106286, uint32_t(2)); }); });
(void)({ const Value t106287 = P14_50679; ({ const Value t106288[] = {Value(a2_50686), Value(0.9), Value(3.4), Value(3.4), (less(open11_50687, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t106287, NM(82), SITE(70100), t106288, uint32_t(5)); }); });
if (less(({ const Value t106289 = T4_50678; ({ const Value t106290[] = {Value(4.0), Value(e_50685)}; invoke(t106289, NM(126), SITE(70101), t106290, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t106291 = P14_50679; ({ const Value t106292[] = {Value((a2_50686 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t106295 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106295, double(i32((num(({ const Value t106293 = T4_50678; ({ const Value t106294[] = {Value(5.0), Value(e_50685)}; invoke(t106293, NM(126), SITE(70102), t106294, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t106291, NM(82), SITE(70103), t106292, uint32_t(5)); }); });
(void)({ const Value t106296 = P14_50679; ({ const Value t106297[] = {listed({listed({listed({Value((a2_50686 + 0.4)), Value(0.1)}), listed({Value((a2_50686 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_50686 + 3.0)), Value(0.1)}), listed({Value((a2_50686 + 3.0)), Value(1.0)})})}), get(P14_50679, NM(239), SITE(70104)), Value(1.0)}; invoke(t106296, NM(246), SITE(70105), t106297, uint32_t(3)); }); });
}
}
(void)({ const Value t106298 = P14_50679; ({ const Value t106299[] = {Value((a2_50686 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t106298, NM(257), SITE(70106), t106299, uint32_t(5)); }); });
}
} }
Value x_50682 = ({ const Value t106300[] = {K_50676, Value(70.0), Value(3.0), Value((num(({ const Value t106301 = T4_50678; ({ const Value t106302[] = {Value(6.0)}; invoke(t106301, NM(126), SITE(70107), t106302, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t106300, uint32_t(4)); });
(void)({ const Value t106303 = P14_50679; ({ const Value t106304[] = {Value((num(get(x_50682, NM(7), SITE(70108))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t106303, NM(82), SITE(70109), t106304, uint32_t(5)); }); });
(void)({ const Value t106305 = P14_50679; ({ const Value t106306[] = {(less(get(x_50682, NM(114), SITE(70112)), Value(0.0), 1) ? add(get(x_50682, NM(7), SITE(70110)), Value(6.3)) : Value((num(get(x_50682, NM(7), SITE(70111))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t106305, NM(82), SITE(70113), t106306, uint32_t(5)); }); });
return undefined;
}
// function 16415
Value w7482(const Call& c) { (void)c;     Value a2_50793 = c[0]; 
return listed({listed({a2_50793, Value(0.0)}), listed({a2_50793, Value(7.0)})});
}
// function 16429
Value w7484(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50795 = c.fn->held_()[0]; const Value T4_50797 = c.fn->held_()[1]; const Value g_50798 = c.fn->held_()[2]; const Value i_50796 = c.fn->held_()[3];   
return ({ const Value t106750[] = {f126(K_50795, T4_50797, made(SHAPE(1280), {Value((num(g_50798) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_50796, NM(106), SITE(70379))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_397}; call(G.kirk_584, undefined, t106750, uint32_t(4)); });
}
// species 18930
Value w7683(const Call& c) { (void)c;     Value r_51848 = c[0]; 
return (less(r_51848, Value(0.85), 0) ? listed({TX(105), Value(9.0), Value(22.0)}) : listed({TX(88), Value(1.0), Value(2.5)}));
}
// hexOf 20587
Value w7734(const Call& c) { (void)c;     Value h4_51983 = c[0]; 
return ({ const Value t109380 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t109381[] = {Value(function(w7735, "", 1, {h4_51983}, 2))}; invoke(t109380, NM(16), SITE(71977), t109381, uint32_t(1)); }); });
}
// do 20972
Value w7757(const Call& c) { (void)c;   const double n3_52061 = num(c.fn->held_()[0]); const Value T4_52057 = c.fn->held_()[1];  Value q2_52065 = c[0]; 
(void)({ const double t109645 = n3_52061; set(q2_52065, NM(2700), Value(t109645), SITE(72253)); t109645; });
(void)({ const double t109646 = 0.0; set(q2_52065, NM(2701), Value(t109646), SITE(72254)); t109646; });
if (truthy(({ const Value t109650 = ({ const Value t109647 = get(T4_52057, NM(1071), SITE(72255)); !truthy(t109647) ? t109647 : Value(equal(get(q2_52065, NM(519), SITE(72256)), Value(0.0))); }); !truthy(t109650) ? t109650 : Value(!truthy(get(({ const Value t109648 = get(T4_52057, NM(80), SITE(72257)); ({ const Value t109649[] = {get(q2_52065, NM(77), SITE(72258))}; invoke(t109648, NM(53), SITE(72259), t109649, uint32_t(1)); }); }), NM(453), SITE(72260)))); }))) {
(void)({ const double t109651 = n3_52061; set(q2_52065, NM(2233), Value(t109651), SITE(72261)); t109651; });
}
return undefined;
}
// hold4 21481
Value f7799(Value V3_52237, Value c2_52228) { 
{ double i_52238 = 1.0;
for (; ({ double t110158 = i_52238; less(Value(t110158), lengthOf(get(c2_52228, NM(183), SITE(72808)), SITE(72809)), 0); }); (i_52238 = (i_52238 + 1.0))) {
{
Value p_52239 = ({ Value t110159 = get(c2_52228, NM(183), SITE(72810)); element(t110159, (i_52238 - 1.0)); }); Value o_52240 = ({ Value t110160 = get(c2_52228, NM(183), SITE(72811)); element(t110160, i_52238); }); double g_52241 = ({ double t110164 = ({ double t110162 = ({ Value t110161 = get(p_52239, NM(77), SITE(72812)); (num(t110161) - num(get(o_52240, NM(77), SITE(72813)))); }); (t110162 * num(get(c2_52228, NM(114), SITE(72814)))); }); (t110164 - (num(({ Value t110163 = get(p_52239, NM(58), SITE(72815)); add(t110163, get(o_52240, NM(58), SITE(72816))); })) / 2.0)); });
if (truthy(get(o_52240, NM(578), SITE(72817)))) {
(void)({ const double t110167 = ({ const double t110166 = Jmax(4.0, ({ Value t110165 = add(V3_52237, Value(2.5)); Jmin(num(t110165), num(add(get(p_52239, NM(167), SITE(72818)), Value(((g_52241 - 24.0) * 0.3))))); })); set(o_52240, NM(596), Value(t110166), SITE(72819)); t110166; }); set(o_52240, NM(470), Value(t110167), SITE(72820)); t110167; });
}
}
} }
return undefined;
}
// function 22825
Value w7938(const Call& c) { (void)c;     Value __52955 = c[0]; Value i_52956 = c[1]; 
return Value((Jmod(num(i_52956), 3.0) < 2.0));
}
// function 23182
Value w7960(const Call& c) { (void)c;     Value a2_53132 = c[0]; Value b_53133 = c[1]; 
return Value(({ Value t112453 = get(a2_53132, NM(77), SITE(75205)); (num(t112453) - num(get(b_53133, NM(77), SITE(75206)))); }));
}
// function 23459
Value w7979(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t112825 = self; invoke(t112825, NM(1269), SITE(75584), nullptr, uint32_t(0)); });
}
// walls 23638
Value w8003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53350 = c[0]; Value v_53351 = c[1]; Value t113151 = c[2]; if (t113151.undef()) t113151 = ({ const Value t113152 = get(self, NM(4), SITE(75931)); ({ const Value t113153[] = {s2_53350}; invoke(t113152, NM(116), SITE(75932), t113153, uint32_t(1)); }); }); Value q2_53352 = t113151; 
Value W8_53353 = get(self, NM(80), SITE(75933)); double d_53354 = (less(v_53351, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_53355 = (70.0 + (std::fabs(num(v_53351)) * 3.5));
bool near13_53356 = false;
{ double x_53360 = (-80.0);
for (; ((x_53360 <= ahead3_53355) && !near13_53356); (void)(x_53360 = (x_53360 + 10.0))) {
(void)(near13_53356 = !!truthy(get(({ const Value t113155 = W8_53353; ({ const Value t113156[] = {add(s2_53350, Value((d_53354 * x_53360)))}; invoke(t113155, NM(53), SITE(75934), t113156, uint32_t(1)); }); }), NM(453), SITE(75935))));
} }
if (!near13_53356) {
return null;
}
Value a2_53357 = ({ const Value t113157[] = {q2_53352}; call(G.nearOf_239, undefined, t113157, uint32_t(1)); }); Value b_53358 = ({ const Value t113158[] = {q2_53352}; call(G.farOf_240, undefined, t113158, uint32_t(1)); });
for (Walk t113159(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_53351))), Value((std::fabs(num(v_53351)) * 2.2))})); t113159.next();) { Value x_53361 = t113159.now();
{
Value p_53362 = ({ const Value t113160 = get(self, NM(4), SITE(75936)); ({ const Value t113161[] = {add(s2_53350, Value((d_53354 * num(x_53361))))}; invoke(t113160, NM(116), SITE(75937), t113161, uint32_t(1)); }); });
(void)(a2_53357 = Value(({ Value t113163 = a2_53357; Jmax(num(t113163), num(({ const Value t113162[] = {p_53362}; call(G.nearOf_239, undefined, t113162, uint32_t(1)); }))); })));
(void)(b_53358 = Value(({ Value t113165 = b_53358; Jmin(num(t113165), num(({ const Value t113164[] = {p_53362}; call(G.farOf_240, undefined, t113164, uint32_t(1)); }))); })));
}
}
Value h4_53359 = add(({ const Value t113166[] = {self}; call(G.halfOf_800, undefined, t113166, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_53357)) - num(h4_53359))) / 2.4))), Value(Jmax(0.0, num(({ const Value t113167 = get(self, NM(552), SITE(75938)); ({ const Value t113168[] = {Value((((num(b_53358) - 30.0) - num(h4_53359)) / 3.7)), q2_53352}; invoke(t113167, NM(924), SITE(75939), t113168, uint32_t(2)); }); }))))});
}
// crouch 24903
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value t_53772 = c[0]; 
return made(SHAPE(1373), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t114617[] = {Value((num(t_53772) * 5.0))}; call(G.sin2_846, undefined, t114617, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// cry 24971
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value t_53817 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t114705[] = {Value((num(t_53817) * 8.0))}; call(G.sin2_846, undefined, t114705, uint32_t(1)); }))))), Value(0.35)});
}
// pray 25050
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value t_53873 = c[0]; 
return made(SHAPE(1404), {Value(0.3), Value((0.9 * num(({ const Value t114794[] = {t_53873, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_857, undefined, t114794, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// tracks 29259
Value w8262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54323 = c[0]; 
Value R3_54324 = get(({ const Value t115572 = get(self, NM(4), SITE(78155)); ({ const Value t115573[] = {X_54323}; invoke(t115572, NM(87), SITE(78156), t115573, uint32_t(1)); }); }), NM(90), SITE(78157));
return Value(!!truthy(({ Value t115575; t115575 = ({ const Value t115576 = get(R3_54324, NM(1133), SITE(78158)); if (t115576.none()) goto L115574; ({ const Value t115577[] = {Value(function(w8263, "", 1, {self}, 2))}; invoke(t115576, NM(55), SITE(78159), t115577, uint32_t(1)); }); }); L115574: t115575; })));
}
// table3 31385
Value w8445(const Call& c) { (void)c;     Value S37_54955 = c[0]; Value t117827 = c[1]; if (t117827.undef()) t117827 = Value(1.8); Value w_54956 = t117827; 
return ({ const Value t117828 = S37_54955; ({ const Value t117829[] = {(equal(get(get(S37_54955, NM(929), SITE(80083)), NM(56), SITE(80084)), TX(41)) ? TX(663) : ({ const Value t117830 = S37_54955; ({ const Value t117831[] = {TX(6727), TX(663)}; invoke(t117830, NM(919), SITE(80082), t117831, uint32_t(2)); }); })), get(S37_54955, NM(7), SITE(80085)), Value((num(get(S37_54955, NM(108), SITE(80086))) - 0.04)), made(SHAPE(1434), {({ const Value t117832 = S37_54955; ({ const Value t117833[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t117832, NM(919), SITE(80087), t117833, uint32_t(3)); }); })})}; invoke(t117828, NM(927), SITE(80088), t117829, uint32_t(4)); }); });
}
// function 36056
Value w8545(const Call& c) { (void)c;   const Value S37_55224 = c.fn->held_()[0];  Value g_55241 = c[0]; 
return ({ const Value t119602 = S37_55224; ({ const Value t119603[] = {g_55241}; invoke(t119602, NM(317), SITE(81338), t119603, uint32_t(1)); }); });
}
// life 37033
Value w8589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(601), SITE(81801)), NM(873), SITE(81802));
}
// r 37312
Value w8607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82106)), NM(1269), SITE(82107));
}
// handcart 38431
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value K_56308 = c[0]; Value a2_56309 = c[1]; Value x_56310 = c[2]; Value y_56311 = c[3]; Value m3_56312 = c[4]; Value t_56313 = c[5]; Value line8_56314 = c[6]; 
Value P14_56315 = ({ const Value t122437[] = {K_56308, a2_56309, x_56310, y_56311, m3_56312, line8_56314}; call(G.pen2_1186, undefined, t122437, uint32_t(6)); });
(void)({ const Value t122438 = P14_56315; ({ const Value t122439[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t122440[] = {TX(711)}; call(t_56313, undefined, t122440, uint32_t(1)); }), Value(0.045)}; invoke(t122438, NM(48), SITE(83565), t122439, uint32_t(3)); }); });
(void)({ const Value t122441[] = {P14_56315, t_56313, Value((-0.08)), Value(0.12)}; call(G.wheel2_1187, undefined, t122441, uint32_t(4)); });
{ double i_56316 = 0.0;
for (; ({ double t122444 = i_56316; less(Value(t122444), ({ const Value t122443 = get(a2_56309, NM(115), SITE(83566)); truthy(t122443) ? t122443 : Value(3.0); }), 0); }); (i_56316 = (i_56316 + 1.0))) {
(void)({ const Value t122445 = P14_56315; ({ const Value t122446[] = {Value(((-0.08) + (i_56316 * 0.02))), Value((0.1 + (i_56316 * 0.31))), Value(0.4), Value(0.3), ({ const Value t122447[] = {({ Value t122448 = listed({TX(428), TX(1017), TX(6818)}); element(t122448, Jmod(i_56316, 3.0)); })}; call(t_56313, undefined, t122447, uint32_t(1)); })}; invoke(t122445, NM(82), SITE(83567), t122446, uint32_t(5)); }); });
} }
return undefined;
}
// frisbee 38556
Value w8820(const Call& c) { Globals& G = *now_; (void)c;     Value K_56428 = c[0]; Value a2_56429 = c[1]; Value x_56430 = c[2]; Value y_56431 = c[3]; Value m3_56432 = c[4]; Value t_56433 = c[5]; 
return ({ const Value t122651 = ({ const Value t122650[] = {K_56428, a2_56429, x_56430, y_56431, m3_56432}; call(G.pen2_1186, undefined, t122650, uint32_t(5)); }); ({ const Value t122652[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t122653[] = {TX(962)}; call(t_56433, undefined, t122653, uint32_t(1)); })}; invoke(t122651, NM(248), SITE(83695), t122652, uint32_t(5)); }); });
}
// blown 46130
Value w9019(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6159;
}
// hoistHook 46180
Value w9064(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1521;
}
// strips 46349
Value w9121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57343 = c[0]; Value b_57344 = c[1]; 
Value out10_57345 = Value(array()); Value w_57346 = get(self, NM(4), SITE(85185));
if (truthy(get(w_57346, NM(92), SITE(85186)))) {
return out10_57345;
}
for (Walk t124809(({ const Value t124811 = self; ({ const Value t124812[] = {a2_57343, b_57344}; invoke(t124811, NM(353), SITE(85190), t124812, uint32_t(2)); }); })); t124809.next();) { const Value t124810 = t124809.now(); needObject(t124810); Value x02_57356 = get(t124810, NM(95), SITE(85187)); Value x12_57357 = get(t124810, NM(96), SITE(85188)); Value k_57358 = get(t124810, NM(135), SITE(85189));
{
if ((equal(get(k_57358, NM(56), SITE(85191)), TX(28)) || equal(get(k_57358, NM(56), SITE(85192)), TX(194)))) {
continue;
}
Value Q2_57359 = ({ const Value t124813 = w_57346; ({ const Value t124814[] = {Value((num(add(x02_57356, x12_57357)) / 2.0))}; invoke(t124813, NM(116), SITE(85193), t124814, uint32_t(1)); }); }); Value h4_57360 = Value(function(w9123, "h4", 1, {k_57358, self}, 2)); bool tar5_57361 = (!equal(get(k_57358, NM(56), SITE(85194)), TX(32)) && !equal(get(k_57358, NM(56), SITE(85195)), TX(1751))); Value younger_57362 = ({ const Value t124815 = element(get(get(self, NM(830), SITE(85196)), NM(1273), SITE(85197)), 0.0); ({ const Value t124816[] = {Value(function(w9124, "", 2, {k_57358}, 2))}; invoke(t124815, NM(16), SITE(85198), t124816, uint32_t(1)); }); });
bool half5_57363 = (equal(get(k_57358, NM(56), SITE(85199)), TX(38)) || (((tar5_57361 && less(get(Q2_57359, NM(115), SITE(85200)), Value(1.9), 1)) && equal(get(k_57358, NM(56), SITE(85201)), TX(6929))) && less(({ const Value t124817[] = {Value(0.0)}; call(h4_57360, undefined, t124817, uint32_t(1)); }), Value(0.5), 0)));
if (half5_57363) {
{
(void)({ Value t124820 = Value(function(w9125, "", 1, {w_57346}, 2)); Value t124821 = Value(function(w9126, "", 0, {}, 2)); Value t124822 = ({ const Value t124818 = younger_57362; ({ const Value t124819[] = {Value(function(w9127, "", 1, {}, 2))}; invoke(t124818, NM(16), SITE(85202), t124819, uint32_t(1)); }); }); f9122(x02_57356, x12_57357, t124820, t124821, t124822, made(SHAPE(1509), {Value(1.0)}), a2_57343, b_57344, out10_57345); });
}
}
if (less(get(Q2_57359, NM(505), SITE(85203)), Value(0.5), 1)) {
{
for (Walk t124823(({ const Value t124825 = self; ({ const Value t124826[] = {x02_57356, x12_57357, Value((-1.0))}; invoke(t124825, NM(353), SITE(85207), t124826, uint32_t(3)); }); })); t124823.next();) { const Value t124824 = t124823.now(); needObject(t124824); Value y02_57369 = get(t124824, NM(95), SITE(85204)); Value y12_57370 = get(t124824, NM(96), SITE(85205)); Value t_57371 = get(t124824, NM(135), SITE(85206));
if ((!equal(get(t_57371, NM(56), SITE(85208)), TX(28)) && !equal(get(t_57371, NM(56), SITE(85209)), TX(194)))) {
(void)({ Value t124829 = Value(function(w9128, "", 1, {w_57346}, 2)); Value t124830 = Value(function(w9129, "", 1, {w_57346}, 2)); Value t124831 = ({ const Value t124827 = get(t_57371, NM(291), SITE(85210)); ({ const Value t124828[] = {Value(function(w9130, "", 2, {k_57358}, 2))}; invoke(t124827, NM(16), SITE(85211), t124828, uint32_t(1)); }); }); f9122(y02_57369, y12_57370, t124829, t124830, t124831, made(SHAPE(318), {Value(1.0)}), a2_57343, b_57344, out10_57345); });
}
}
}
}
}
}
{ Value K_57376 = ({ const Value t124833[] = {Value(((num(a2_57343) - 60.0) / 1000.0))}; call(G.floor4_1344, undefined, t124833, uint32_t(1)); });
for (; ({ double t124834 = (num(K_57376) * 1000.0); less(Value(t124834), add(b_57344, Value(60.0)), 0); }); (K_57376 = Value((num(K_57376) + 1.0)))) {
for (Walk t124835(get(({ const Value t124836 = self; ({ const Value t124837[] = {Value(((num(K_57376) * 1000.0) + 1.0))}; invoke(t124836, NM(1361), SITE(85212), t124837, uint32_t(1)); }); }), NM(72), SITE(85213))); t124835.next();) { Value i_57377 = t124835.now();
if ((({ Value t124838 = get(i_57377, NM(77), SITE(85214)); less(t124838, Value((num(K_57376) * 1000.0)), 3); }) && ({ Value t124839 = get(i_57377, NM(77), SITE(85215)); less(t124839, Value(((num(K_57376) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_57378 = ({ const Value t124840 = w_57346; ({ const Value t124841[] = {get(i_57377, NM(77), SITE(85216))}; invoke(t124840, NM(116), SITE(85217), t124841, uint32_t(1)); }); }); double g_57379 = (0.55 + (0.45 * num(({ const Value t124842 = self; ({ const Value t124843[] = {Value(46.0), ({ const Value t124844[] = {get(i_57377, NM(77), SITE(85218))}; call(G.round5_1345, undefined, t124844, uint32_t(1)); })}; invoke(t124842, NM(182), SITE(85219), t124843, uint32_t(2)); }); }))));
for (Walk t124845(listed({Value(1.0), Value((-1.0))})); t124845.next();) { Value side7_57380 = t124845.now();
{ double l_57381 = 0.0;
for (; ({ double t124848 = l_57381; less(Value(t124848), ({ const Value t124847[] = {q2_57378, side7_57380}; call(G.lanesOf_241, undefined, t124847, uint32_t(2)); }), 0); }); (l_57381 = (l_57381 + 1.0))) {
{
Value o_57382 = ({ const Value t124849 = self; ({ const Value t124850[] = {get(i_57377, NM(77), SITE(85220)), side7_57380, Value(l_57381)}; invoke(t124849, NM(519), SITE(85221), t124850, uint32_t(3)); }); });
if (equal(o_57382, null)) {
continue;
}
double e_57383 = ({ Value t124851 = get(i_57377, NM(77), SITE(85222)); (num(t124851) - (num(side7_57380) * 8.8)); }); double f3_57384 = ({ Value t124855 = get(i_57377, NM(77), SITE(85223)); (num(t124855) - (num(side7_57380) * (34.0 + (22.0 * num(({ const Value t124852 = self; ({ const Value t124853[] = {Value(47.0), ({ const Value t124854[] = {get(i_57377, NM(77), SITE(85224))}; call(G.round5_1345, undefined, t124854, uint32_t(1)); }), side7_57380}; invoke(t124852, NM(182), SITE(85225), t124853, uint32_t(3)); }); })))))); }); Value p_57385 = ({ const Value t124856[] = {Value(e_57383), Value(f3_57384)}; call(G.min9_1346, undefined, t124856, uint32_t(2)); }); Value r_57386 = ({ const Value t124857[] = {Value(e_57383), Value(f3_57384)}; call(G.max9_1347, undefined, t124857, uint32_t(2)); }); double fa_57387 = (less(side7_57380, Value(0.0), 1) ? 0.0 : 1.0); double fb2_57388 = (1.0 - fa_57387);
for (Walk t124858(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t124858.next();) { Value u_57389 = t124858.now();
(void)({ Value t124859 = Value(function(w9131, "", 0, {o_57382, u_57389}, 2)); Value t124860 = Value(function(w9132, "", 0, {o_57382, u_57389}, 2)); Value t124861 = listed({Value((1.0 - (0.2 * g_57379))), Value((1.0 - (0.2 * g_57379))), Value((1.0 - (0.19 * g_57379)))}); f9122(p_57385, r_57386, t124859, t124860, t124861, made(SHAPE(1510), {Value(fa_57387), Value(fb2_57388), p_57385, r_57386, add(add(get(i_57377, NM(77), SITE(85226)), TX(2100)), side7_57380)}), a2_57343, b_57344, out10_57345); });
}
(void)({ Value t124862 = Value(function(w9133, "", 0, {o_57382}, 2)); Value t124863 = Value(function(w9134, "", 0, {o_57382}, 2)); Value t124864 = listed({Value((1.0 - (0.11 * g_57379))), Value((1.0 - (0.12 * g_57379))), Value((1.0 - (0.13 * g_57379)))}); f9122(p_57385, r_57386, t124862, t124863, t124864, made(SHAPE(1510), {Value(fa_57387), Value(fb2_57388), p_57385, r_57386, add(add(get(i_57377, NM(77), SITE(85227)), TX(1389)), side7_57380)}), a2_57343, b_57344, out10_57345); });
}
} }
}
}
}
}
} }
return out10_57345;
}
// function 46645
Value w9184(const Call& c) { (void)c;   const Value area5_57675 = c.fn->held_()[0]; const Value k_57673 = c.fn->held_()[1];  Value p_57695 = c[0]; 
return ({ const Value t125482[] = {p_57695, ({ const Value t125483 = get(k_57673, NM(291), SITE(85429)); ({ const Value t125484[] = {Value(function(w9185, "", 2, {}, 2))}; invoke(t125483, NM(16), SITE(85430), t125484, uint32_t(1)); }); }), made(SHAPE(196), {Value(2.0)})}; call(area5_57675, undefined, t125482, uint32_t(3)); });
}
// len 47100
Value w9223(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57955 = c[0]; Value seed2_57956 = c[1]; Value ph_57957 = c[2]; 
Value r_57958 = ({ const Value t125865[] = {seed2_57956, Value(16.0)}; call(G.dice3_1384, undefined, t125865, uint32_t(2)); }); Value s2_57959 = ({ const Value t125866[] = {seed2_57956, Value(3.0)}; call(G.hash_226, undefined, t125866, uint32_t(2)); }); Value tilt2_57960 = ({ const Value t125867[] = {Value((-0.07)), Value(0.07)}; call(r_57958, undefined, t125867, uint32_t(2)); }); Value lay3_57961 = ({ const Value t125868[] = {Value(5.0), Value(8.0)}; call(r_57958, undefined, t125868, uint32_t(2)); }); bool cap4_57962 = less(call(r_57958, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_57963 = (num(W8_57955) * num(({ const Value t125869[] = {Value(0.46), Value(0.54)}; call(r_57958, undefined, t125869, uint32_t(2)); }))); double rx_57964 = (num(W8_57955) * num(({ const Value t125870[] = {Value(0.38), Value(0.43)}; call(r_57958, undefined, t125870, uint32_t(2)); }))); Value hi_57965 = ({ const Value t125871[] = {Value(0.24), Value(0.32)}; call(r_57958, undefined, t125871, uint32_t(2)); }); Value lo_57966 = ({ const Value t125872[] = {Value(0.13), Value(0.2)}; call(r_57958, undefined, t125872, uint32_t(2)); }); double off3_57967 = (num(({ const Value t125873[] = {Value((-0.1)), Value(0.1)}; call(r_57958, undefined, t125873, uint32_t(2)); })) * num(W8_57955));
return Value(function(w9224, "", 2, {s2_57959, ph_57957, Value(cx_57963), Value(rx_57964), tilt2_57960, hi_57965, lo_57966, lay3_57961, Value(cap4_57962), Value(off3_57967)}, 2));
}
// hook 47164
Value w9229(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58049 = c[0]; Value seed2_58050 = c[1]; Value ph_58051 = c[2]; 
Value r_58052 = ({ const Value t125977[] = {seed2_58050, Value(19.0)}; call(G.dice3_1384, undefined, t125977, uint32_t(2)); }); Value l_58053 = Value(array()); double n3_58054 = Jround(((num(W8_58049) * 1.6) + 1.5)); double d_58055 = ({ call(r_58052, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_58056 = 0.0;
for (; (i_58056 < n3_58054); (i_58056 = (i_58056 + 1.0))) {
{
Value L3_58057 = ({ const Value t125979[] = {Value(0.5), Value(1.05)}; call(r_58052, undefined, t125979, uint32_t(2)); }); double hx7_58058 = (num(W8_58049) * (0.1 + ((0.62 * num(({ double t125981 = i_58056; add(Value(t125981), ({ const Value t125980[] = {Value(0.1), Value(0.9)}; call(r_58052, undefined, t125980, uint32_t(2)); })); }))) / n3_58054)));
(void)({ const Value t125982 = l_58053; ({ const Value t125983[] = {listed({Value(((d_58055 > 0.0) ? hx7_58058 : (num(W8_58049) - hx7_58058))), ({ const Value t125984[] = {Value(0.52), Value(0.82)}; call(r_58052, undefined, t125984, uint32_t(2)); }), L3_58057, Value(({ Value t125986 = ({ const Value t125985[] = {Value(0.26), Value(0.44)}; call(r_58052, undefined, t125985, uint32_t(2)); }); (num(t125986) * (0.5 + (0.5 * num(L3_58057)))); })), ({ const Value t125987[] = {Value(0.045), Value(0.085)}; call(r_58052, undefined, t125987, uint32_t(2)); }), ({ const Value t125988[] = {Value(0.0), Value(9.0)}; call(r_58052, undefined, t125988, uint32_t(2)); }), ({ const Value t125989[] = {Value(0.7), Value(1.0)}; call(r_58052, undefined, t125989, uint32_t(2)); })})}; invoke(t125982, NM(2), SITE(85476), t125983, uint32_t(1)); }); });
}
} }
return Value(function(w9230, "", 2, {l_58053, ph_58051, Value(d_58055)}, 2));
}
// ac 47240
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58168 = c[0]; Value ph_58169 = c[1]; Value r_58170 = c[2]; 
Value a2_58171 = ({ const Value t126105[] = {Value((-0.9)), Value(0.9)}; call(r_58170, undefined, t126105, uint32_t(2)); }); double ca_58172 = std::cos(num(a2_58171)); double sa_58173 = std::sin(num(a2_58171)); Value k_58174 = ({ const Value t126106[] = {Value(4.2), Value(6.0)}; call(r_58170, undefined, t126106, uint32_t(2)); }); Value s0_58175 = ({ const Value t126107[] = {s2_58168, Value(7.0)}; call(G.hash_226, undefined, t126107, uint32_t(2)); }); Value s1_58176 = ({ const Value t126108[] = {s2_58168, Value(8.0)}; call(G.hash_226, undefined, t126108, uint32_t(2)); });
return Value(function(w9242, "", 3, {s0_58175, s1_58176, ph_58169, Value(ca_58172), Value(sa_58173), k_58174}, 2));
}
// begin 47905
Value w9275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58369 = c[0]; 
Value dt_58370 = (equal(get(self, NM(123), SITE(85560)), null) ? Value(0.0) : ({ const Value t126357[] = {Value(({ Value t126358 = get(K_58369, NM(123), SITE(85558)); (num(t126358) - num(get(self, NM(123), SITE(85559)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_222, undefined, t126357, uint32_t(3)); }));
if (((!equal(get(self, NM(123), SITE(85561)), null) && !truthy(get(get(K_58369, NM(121), SITE(85562)), NM(914), SITE(85563)))) && (({ Value t126359 = get(K_58369, NM(123), SITE(85564)); (num(t126359) - num(get(self, NM(123), SITE(85565)))); }) > 0.4))) {
(void)({ const Value t126360 = add(get(self, NM(115), SITE(85566)), Value(24.0)); set(self, NM(2605), t126360, SITE(85567)); t126360; });
}
(void)({ const Value t126361 = get(K_58369, NM(123), SITE(85568)); set(self, NM(123), t126361, SITE(85569)); t126361; });
({ const Value t126362 = self; const Value t126364 = get(t126362, NM(115), SITE(85570)); const double t126365 = (num(t126364) + 1.0); set(t126362, NM(115), Value(t126365), SITE(85571)); t126365; });
const Value t126366 = K_58369; needObject(t126366); Value here3_58371 = get(t126366, NM(120), SITE(85572)); Value world_58372 = get(t126366, NM(119), SITE(85573)); Value s2_58373 = get(t126366, NM(77), SITE(85574)); Value st4_58374 = get(t126366, NM(121), SITE(85575)); Value sky2_58375 = get(t126366, NM(321), SITE(85576)); Value wind_58376 = ({ const Value t126367 = get(here3_58371, NM(319), SITE(85577)); !t126367.none() ? t126367 : Value(4.0); }); Value stay_58377 = get(st4_58374, NM(914), SITE(85578));
if (truthy(stay_58377)) {
{
Value go4_58380 = ({ const Value t126368[] = {Value(({ Value t126370 = get(stay_58377, NM(939), SITE(85579)); (num(t126370) - num(({ const Value t126369 = get(self, NM(939), SITE(85580)); !t126369.none() ? t126369 : get(stay_58377, NM(939), SITE(85581)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t126368, uint32_t(3)); });
(void)({ const Value t126371 = get(stay_58377, NM(939), SITE(85582)); set(self, NM(939), t126371, SITE(85583)); t126371; });
(void)({ const Value t126376 = listed({Value(({ Value t126373 = ({ const Value t126372[] = {Value((3.0 + (num(wind_58376) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_222, undefined, t126372, uint32_t(3)); }); (num(t126373) * (truthy(double(i32(num(get(self, NM(106), SITE(85584)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t126374[] = {Value((num(({ const Value t126375 = get(here3_58371, NM(273), SITE(85585)); truthy(t126375) ? t126375 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_222, undefined, t126374, uint32_t(3)); })}); set(self, NM(1256), t126376, SITE(85586)); t126376; });
(void)({ const Value t126377 = get(self, NM(1192), SITE(85587)); const Value t126378 = Value(0.0); const Value t126379 = element(t126377, t126378); const Value t126380 = add(t126379, Value((num(go4_58380) * num(element(get(self, NM(1256), SITE(85588)), 0.0))))); put(t126377, t126378, t126380); t126380; });
(void)({ const Value t126381 = get(self, NM(1192), SITE(85589)); const Value t126382 = Value(1.0); const Value t126383 = element(t126381, t126382); const Value t126384 = add(t126383, Value((num(go4_58380) * num(({ const Value t126385[] = {Value((9.0 + (num(wind_58376) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_222, undefined, t126385, uint32_t(3)); }))))); put(t126381, t126382, t126384); t126384; });
(void)({ const Value t126386 = get(self, NM(1192), SITE(85590)); const Value t126387 = Value(2.0); const Value t126388 = element(t126386, t126387); const Value t126389 = add(t126388, Value((num(go4_58380) * num(({ const Value t126390[] = {Value((num(({ const Value t126391 = get(here3_58371, NM(273), SITE(85591)); truthy(t126391) ? t126391 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_222, undefined, t126390, uint32_t(3)); }))))); put(t126386, t126387, t126389); t126389; });
}
} else {
(void)({ const Value t126392 = get(self, NM(1192), SITE(85592)); const Value t126393 = Value(0.0); const Value t126394 = element(t126392, t126393); const Value t126395 = add(t126394, Value((num(dt_58370) * num(({ const Value t126396[] = {Value((num(({ const Value t126397 = get(here3_58371, NM(273), SITE(85593)); truthy(t126397) ? t126397 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_222, undefined, t126396, uint32_t(3)); }))))); put(t126392, t126393, t126395); t126395; });
}
if (!truthy(stay_58377)) {
(void)({ const Value t126398 = get(self, NM(1192), SITE(85594)); const Value t126399 = Value(1.0); const Value t126400 = element(t126398, t126399); const Value t126401 = add(t126400, Value((num(dt_58370) * num(({ const Value t126402[] = {Value((9.0 + (num(wind_58376) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_222, undefined, t126402, uint32_t(3)); }))))); put(t126398, t126399, t126401); t126401; });
}
Value W8_58378 = get(world_58372, NM(410), SITE(85595)); Value kind3_58379 = ({ const Value t126406 = ({ Value t126404; t126404 = ({ const Value t126405 = W8_58378; if (t126405.none()) goto L126403; get(t126405, NM(56), SITE(85596)); }); L126403: t126404; }); truthy(t126406) ? t126406 : TX(2); });
(void)({ const Value t126410 = ({ Value t126409 = made(SHAPE(1536), {get(get(world_58372, NM(78), SITE(85597)), NM(49), SITE(85598)), made(SHAPE(1537), {Value(function(w9276, "blend_", 1, {world_58372, s2_58373}, 2))}), get(world_58372, NM(106), SITE(85599)), s2_58373, get(st4_58374, NM(122), SITE(85600)), get(world_58372, NM(351), SITE(85601)), get(world_58372, NM(394), SITE(85602)), Value(({ Value t126407 = get(get(sky2_58375, NM(262), SITE(85603)), NM(324), SITE(85604)); (num(t126407) / G.RAD4_1415); }))}); f1720(here3_58371, t126409, ({ const Value t126408 = get(self, NM(90), SITE(85605)); truthy(t126408) ? t126408 : Value(object()); })); }); set(self, NM(90), t126410, SITE(85606)); t126410; });
(void)({ const Value t126411 = self; ({ const Value t126412[] = {kind3_58379, W8_58378, dt_58370, here3_58371}; invoke(t126411, NM(2873), SITE(85607), t126412, uint32_t(4)); }); });
if (truthy(get(st4_58374, NM(2874), SITE(85608)))) {
{
for (Keys t126413(get(get(self, NM(90), SITE(85609)), NM(95), SITE(85610))); t126413.next();) { Value k_58383 = t126413.now();
(void)({ const double t126414 = 0.0; put(get(get(self, NM(90), SITE(85611)), NM(95), SITE(85612)), k_58383, Value(t126414)); t126414; });
}
(void)({ Value t126419 = get(self, NM(90), SITE(85617)); ({ const double t126418 = ({ Value t126417 = get(self, NM(90), SITE(85615)); ({ const double t126416 = ({ const double t126415 = 0.0; set(get(self, NM(90), SITE(85613)), NM(1184), Value(t126415), SITE(85614)); t126415; }); set(t126417, NM(306), Value(t126416), SITE(85616)); t126416; }); }); set(t126419, NM(1147), Value(t126418), SITE(85618)); t126418; }); });
for (Keys t126420(get(st4_58374, NM(2874), SITE(85619))); t126420.next();) { Value k_58384 = t126420.now();
if (isIn(k_58384, get(self, NM(90), SITE(85620)))) {
(void)({ Value t126422 = get(self, NM(90), SITE(85622)); ({ const Value t126421 = element(get(st4_58374, NM(2874), SITE(85621)), k_58384); put(t126422, k_58384, t126421); t126421; }); });
} else {
(void)({ Value t126424 = get(get(self, NM(90), SITE(85624)), NM(95), SITE(85625)); ({ const Value t126423 = element(get(st4_58374, NM(2874), SITE(85623)), k_58384); put(t126424, k_58384, t126423); t126423; }); });
}
}
}
}
return undefined;
}
// veilOver 50282
Value w9432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59230 = c[0]; Value z_59231 = c[1]; 
const Value t129346 = K_59230; needObject(t129346); Value c2_59232 = get(t129346, NM(128), SITE(88193)); Value box10_59233 = get(t129346, NM(82), SITE(88194)); Value right_59234 = get(t129346, NM(300), SITE(88195)); Value css12_59235 = get(t129346, NM(233), SITE(88196)); Value L3_59236 = get(t129346, NM(171), SITE(88197)); Value yh_59237 = get(t129346, NM(612), SITE(88198)); Value bot_59238 = get(t129346, NM(294), SITE(88199)); Value here3_59239 = get(t129346, NM(120), SITE(88200)); double a2_59240 = (1.0 - std::exp(({ double t129347 = ((-2.1) * num(z_59231)); (t129347 / num(get(here3_59239, NM(184), SITE(88201)))); })));
if ((a2_59240 < 0.03)) {
return undefined;
}
Value g_59241 = ({ const Value t129348 = c2_59232; ({ const Value t129349[] = {Value(0.0), get(box10_59233, NM(8), SITE(88202)), Value(0.0), add(yh_59237, Value(2.0))}; invoke(t129348, NM(265), SITE(88203), t129349, uint32_t(4)); }); });
(void)({ const Value t129350 = g_59241; ({ const Value t129351[] = {Value(0.0), ({ const Value t129352[] = {get(L3_59236, NM(13), SITE(88204)), Value(a2_59240)}; call(css12_59235, undefined, t129352, uint32_t(2)); })}; invoke(t129350, NM(43), SITE(88205), t129351, uint32_t(2)); }); });
(void)({ const Value t129353 = g_59241; ({ const Value t129354[] = {Value(1.0), ({ const Value t129355[] = {get(L3_59236, NM(274), SITE(88206)), Value(a2_59240)}; call(css12_59235, undefined, t129355, uint32_t(2)); })}; invoke(t129353, NM(43), SITE(88207), t129354, uint32_t(2)); }); });
(void)({ const Value t129356 = g_59241; set(c2_59232, NM(25), t129356, SITE(88208)); t129356; });
(void)({ const Value t129357 = c2_59232; ({ const Value t129358[] = {get(box10_59233, NM(7), SITE(88209)), get(box10_59233, NM(8), SITE(88210)), Value((num(right_59234) - num(get(box10_59233, NM(7), SITE(88211))))), Value((num(bot_59238) - num(get(box10_59233, NM(8), SITE(88212)))))}; invoke(t129357, NM(44), SITE(88213), t129358, uint32_t(4)); }); });
return undefined;
}
// function 50630
Value w9463(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_59541 = c.fn->held_()[0]; const Value world_59542 = c.fn->held_()[1]; const Value o_59553 = c.fn->held_()[2]; const Value z_59554 = c.fn->held_()[3]; const Value time_59545 = c.fn->held_()[4]; const Value c2_59535 = c.fn->held_()[5]; const Value x_59556 = c.fn->held_()[6]; const double m3_59555 = num(c.fn->held_()[7]); const double big3_59557 = num(c.fn->held_()[8]); const Value cloud2_59551 = c.fn->held_()[9]; const double a2_59558 = num(c.fn->held_()[10]);   
Value y_59559 = ({ const Value t129953[] = {({ const Value t129954 = world_59542; ({ const Value t129955[] = {get(o_59553, NM(77), SITE(88742))}; invoke(t129954, NM(40), SITE(88743), t129955, uint32_t(1)); }); }), z_59554}; call(PY_59541, undefined, t129953, uint32_t(2)); });
{ double j_59560 = 0.0;
for (; (j_59560 < 4.0); (j_59560 = (j_59560 + 1.0))) {
{
Value go4_59561 = ({ double t129960 = ({ double t129958 = (num(time_59545) * 2.0); (t129958 * (0.8 + (0.4 * num(({ const Value t129957[] = {Value(j_59560), Value(91.0)}; call(G.hash_226, undefined, t129957, uint32_t(2)); }))))); }); add(Value(t129960), ({ const Value t129959[] = {Value(j_59560), Value(92.0)}; call(G.hash_226, undefined, t129959, uint32_t(2)); })); }); Value u_59562 = ({ const Value t129961[] = {go4_59561}; call(G.frac2_1478, undefined, t129961, uint32_t(1)); }); Value w_59563 = ({ const Value t129962[] = {Value(j_59560), Value(93.0), Value(std::floor(num(go4_59561)))}; call(G.hash_226, undefined, t129962, uint32_t(3)); });
(void)({ double t129966 = (num(x_59556) - (({ Value t129963 = get(o_59553, NM(114), SITE(88744)); (num(t129963) * (0.6 + ((num(u_59562) * num(get(o_59553, NM(167), SITE(88745)))) * 0.16))); }) * m3_59555)); double t129967 = (num(y_59559) - ((({ double t129964 = (0.15 + (0.2 * num(w_59563))); (t129964 + ((0.4 + (0.6 * num(w_59563))) * num(u_59562))); }) * m3_59555) * big3_59557)); double t129968 = ((({ double t129965 = (0.55 + (0.5 * num(w_59563))); (t129965 + (num(add(Value(1.2), w_59563)) * num(u_59562))); }) * m3_59555) * big3_59557); double t129969 = (((0.5 + (0.8 * num(u_59562))) * m3_59555) * big3_59557); f1760(c2_59535, Value(t129966), Value(t129967), Value(t129968), Value(t129969), cloud2_59551, Value(((0.42 * (1.0 - num(u_59562))) * a2_59558))); });
}
} }
return undefined;
}
// drops 50818
Value w9480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59745 = c[0]; Value A3_59746 = c[1]; 
const Value t130259 = K_59745; needObject(t130259); Value c2_59747 = get(t130259, NM(128), SITE(89034)); Value box10_59748 = get(t130259, NM(82), SITE(89035)); Value t130260 = get(t130259, NM(4), SITE(89036)); if (t130260.undef()) t130260 = get(box10_59748, NM(4), SITE(89037)); Value w_59749 = t130260; Value css12_59750 = get(t130259, NM(233), SITE(89038)); Value mixc16_59751 = get(t130259, NM(234), SITE(89039)); Value L3_59752 = get(t130259, NM(171), SITE(89040)); Value here3_59753 = get(t130259, NM(120), SITE(89041)); Value f3_59754 = get(t130259, NM(181), SITE(89042)); Value dz_59755 = get(t130259, NM(285), SITE(89043)); Value vel_59756 = get(t130259, NM(1402), SITE(89044)); Value WHITE32_59757 = get(t130259, NM(1023), SITE(89045)); Value LAMP7_59758 = get(t130259, NM(1330), SITE(89046)); Value PX_59759 = get(t130259, NM(296), SITE(89047)); Value PY_59760 = get(t130259, NM(297), SITE(89048)); Value world_59761 = get(t130259, NM(119), SITE(89049)); Value time_59762 = get(t130259, NM(123), SITE(89050)); Value v_59763 = get(t130259, NM(167), SITE(89051)); Value r_59764 = get(here3_59753, NM(103), SITE(89052)); Value q2_59765 = get(here3_59753, NM(889), SITE(89053)); Value W_2_59766 = get(box10_59748, NM(4), SITE(89054)); Value H6_59767 = get(box10_59748, NM(182), SITE(89055)); double big3_59768 = ({ double t130261 = std::sqrt(((num(W_2_59766) * num(H6_59767)) / 100000.0)); (t130261 * num(get(self, NM(895), SITE(89056)))); });
(void)({ w_59749; undefined; });
(void)({ v_59763; undefined; });
Value own8_59769 = ({ const Value t130262 = get(get(K_59745, NM(121), SITE(89057)), NM(167), SITE(89058)); truthy(t130262) ? t130262 : Value(0.0); }); Value speed_59770 = ({ Value t130265 = ({ const Value t130263 = self; ({ const Value t130264[] = {own8_59769}; invoke(t130263, NM(1125), SITE(89059), t130264, uint32_t(1)); }); }); add(t130265, get(here3_59753, NM(273), SITE(89060))); }); double climb_59771 = (num(own8_59769) * num(({ const Value t130266 = get(here3_59753, NM(391), SITE(89061)); truthy(t130266) ? t130266 : Value(0.0); }))); Value sky2_59772 = ({ const Value t130267 = self; ({ const Value t130268[] = {K_59745}; invoke(t130267, NM(2944), SITE(89062), t130268, uint32_t(1)); }); });
(void)({ vel_59756; undefined; });
(void)({ W_2_59766; undefined; });
if (less(q2_59765, Value(0.97), 0)) {
{
double a2_59776 = (num(r_59764) * (1.0 - num(q2_59765))); double fall3_59777 = 8.5; Value expo_59778 = ({ const Value t130271 = ({ const Value t130269[] = {Value((1.15 * num(({ const Value t130270 = get(self, NM(958), SITE(89063)); truthy(t130270) ? t130270 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_222, undefined, t130269, uint32_t(3)); }); set(self, NM(2945), t130271, SITE(89064)); t130271; });
for (Walk t130272(listed({listed({Value(((40.0 + (200.0 * a2_59776)) * big3_59768)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_59776)) * big3_59768) * num(({ const Value t130274[] = {Value(a2_59776), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t130274, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_59776))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_59776)) * big3_59768) * num(({ const Value t130275[] = {Value(a2_59776), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t130275, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_59776))), Value(1.3)})})); t130272.next();) { const Value t130273 = listOf(t130272.now()); Value n4_59781 = element(t130273, 0.0); Value z0_59782 = element(t130273, 1.0); Value z1_59783 = element(t130273, 2.0); Value al_59784 = element(t130273, 3.0); Value lw_59785 = element(t130273, 4.0);
{
(void)({ const Value t130276 = c2_59747; invoke(t130276, NM(159), SITE(89065), nullptr, uint32_t(0)); });
double N8_59786 = Jround((num(n4_59781) * num(({ const Value t130277 = sky2_59772; ({ const Value t130278[] = {Value((num(add(z0_59782, z1_59783)) / 2.0))}; invoke(t130277, NM(1615), SITE(89066), t130278, uint32_t(1)); }); }))));
{ double i_59787 = 0.0;
for (; (i_59787 < N8_59786); (i_59787 = (i_59787 + 1.0))) {
{
double k_59788 = (0.78 + (0.44 * num(({ const Value t130280[] = {Value(14.0), Value(i_59787), z0_59782}; call(G.hash_226, undefined, t130280, uint32_t(3)); })))); Value p_59789 = ({ const Value t130281 = sky2_59772; ({ const Value t130282[] = {add(z0_59782, Value(({ double t130284 = (num(z1_59783) - num(z0_59782)); (t130284 * num(({ const Value t130283[] = {Value(12.0), Value(i_59787), z0_59782}; call(G.hash_226, undefined, t130283, uint32_t(3)); }))); }))), ({ const Value t130285[] = {Value(13.0), Value(i_59787), z0_59782}; call(G.hash_226, undefined, t130285, uint32_t(3)); }), add(Value((i_59787 * 200.0)), z0_59782), Value(k_59788), Value(0.0), Value(0.0)}; invoke(t130281, NM(53), SITE(89067), t130282, uint32_t(6)); }); });
if (!truthy(p_59789)) {
continue;
}
double dx_59790 = ({ double t130286 = (num(speed_59770) * num(expo_59778)); (t130286 * num(get(p_59789, NM(235), SITE(89068)))); }); double dy_59791 = ({ double t130287 = (((fall3_59777 * k_59788) + climb_59771) * num(expo_59778)); (t130287 * num(get(p_59789, NM(235), SITE(89069)))); }); Value q3_59792 = ({ const Value t130288[] = {Value(dx_59790), Value(dy_59791), Value(84.0)}; call(G.cut_1479, undefined, t130288, uint32_t(3)); });
(void)({ const Value t130289 = c2_59747; ({ const Value t130290[] = {get(p_59789, NM(7), SITE(89070)), get(p_59789, NM(8), SITE(89071))}; invoke(t130289, NM(166), SITE(89072), t130290, uint32_t(2)); }); });
(void)({ const Value t130291 = c2_59747; ({ const Value t130292[] = {({ Value t130293 = get(p_59789, NM(7), SITE(89073)); add(t130293, Value((dx_59790 * num(q3_59792)))); }), Value(({ Value t130294 = get(p_59789, NM(8), SITE(89074)); (num(t130294) - (dy_59791 * num(q3_59792))); }))}; invoke(t130291, NM(165), SITE(89075), t130292, uint32_t(2)); }); });
}
} }
(void)({ const Value t130297 = ({ const Value t130295[] = {({ const Value t130296[] = {get(L3_59752, NM(48), SITE(89076)), WHITE32_59757, Value(0.4)}; call(mixc16_59751, undefined, t130296, uint32_t(3)); }), Value((num(al_59784) * (0.65 + (0.5 * a2_59776))))}; call(css12_59750, undefined, t130295, uint32_t(2)); }); set(c2_59747, NM(158), t130297, SITE(89077)); t130297; });
(void)({ const Value t130298 = lw_59785; set(c2_59747, NM(162), t130298, SITE(89078)); t130298; });
(void)({ const Value t130299 = c2_59747; invoke(t130299, NM(163), SITE(89079), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_59746, NM(258), SITE(89080)), Value(0.02), 1) && less(get(L3_59752, NM(203), SITE(89081)), Value(0.02), 1))) {
{
double n4_59793 = Jround((230.0 * a2_59776)); Value X_59794 = ({ Value t130300 = get(K_59745, NM(846), SITE(89082)); add(t130300, Value((num(get(A3_59746, NM(58), SITE(89083))) * 0.5))); }); double G16_59795 = 22.0; double U2_59796 = 3.2;
(void)({ const Value t130301 = c2_59747; invoke(t130301, NM(159), SITE(89084), nullptr, uint32_t(0)); });
{ double i_59797 = 0.0;
for (; (i_59797 < n4_59793); (i_59797 = (i_59797 + 1.0))) {
{
const Value t130305 = listOf(({ const Value t130303[] = {({ const Value t130304[] = {Value(15.0), Value(i_59797)}; call(G.hash_226, undefined, t130304, uint32_t(2)); }), Value(G16_59795), add(get(self, NM(1192), SITE(89085)), X_59794)}; call(G.pass_1477, undefined, t130303, uint32_t(3)); })); Value d_59798 = element(t130305, 0.0); Value j_59799 = element(t130305, 1.0); double k_59800 = (0.78 + (0.44 * num(({ const Value t130306[] = {Value(16.0), Value(i_59797)}; call(G.hash_226, undefined, t130306, uint32_t(2)); })))); const Value t130309 = listOf(({ const Value t130307[] = {({ const Value t130308[] = {Value(17.0), Value(i_59797), j_59799}; call(G.hash_226, undefined, t130308, uint32_t(3)); }), Value(U2_59796), Value((num(get(self, NM(1930), SITE(89086))) * k_59800))}; call(G.pass_1477, undefined, t130307, uint32_t(3)); })); Value u_59801 = element(t130309, 0.0);
if (((less(d_59798, Value(0.3), 0) || ({ Value t130312 = ({ const Value t130310[] = {Value(19.0), Value(i_59797)}; call(G.hash_226, undefined, t130310, uint32_t(2)); }); less(t130312, ({ const Value t130311[] = {d_59798, Value(5.0), Value(G16_59795)}; call(G.ease_225, undefined, t130311, uint32_t(3)); }), 0); })) || less(u_59801, Value((0.7 + (0.1 * num(d_59798)))), 1))) {
continue;
}
Value z_59802 = ({ Value t130314 = get(A3_59746, NM(1401), SITE(89087)); add(t130314, Value((3.0 * (num(({ const Value t130313[] = {Value(18.0), Value(i_59797)}; call(G.hash_226, undefined, t130313, uint32_t(2)); })) - 0.5)))); }); double m3_59803 = (num(f3_59754) / num(add(z_59802, dz_59755))); Value x_59804 = ({ const Value t130315[] = {add(X_59794, d_59798), z_59802}; call(PX_59759, undefined, t130315, uint32_t(2)); }); Value y_59805 = ({ const Value t130316[] = {add(({ const Value t130317 = world_59761; ({ const Value t130318[] = {add(X_59794, d_59798)}; invoke(t130317, NM(40), SITE(89088), t130318, uint32_t(1)); }); }), u_59801), z_59802}; call(PY_59760, undefined, t130316, uint32_t(2)); }); double dx_59806 = ((num(speed_59770) * 0.014) * m3_59803); double dy_59807 = (((fall3_59777 * k_59800) * 0.014) * m3_59803); Value q3_59808 = ({ const Value t130319[] = {Value(dx_59806), Value(dy_59807), Value(15.0)}; call(G.cut_1479, undefined, t130319, uint32_t(3)); });
(void)({ const Value t130320 = c2_59747; ({ const Value t130321[] = {x_59804, y_59805}; invoke(t130320, NM(166), SITE(89089), t130321, uint32_t(2)); }); });
(void)({ const Value t130322 = c2_59747; ({ const Value t130323[] = {add(x_59804, Value((dx_59806 * num(q3_59808)))), Value((num(y_59805) - (dy_59807 * num(q3_59808))))}; invoke(t130322, NM(165), SITE(89090), t130323, uint32_t(2)); }); });
}
} }
(void)({ const Value t130326 = ({ const Value t130324[] = {LAMP7_59758, Value(({ double t130325 = (0.5 * num(get(L3_59752, NM(203), SITE(89091)))); (t130325 * Jmin(1.0, num(get(A3_59746, NM(258), SITE(89092))))); }))}; call(css12_59750, undefined, t130324, uint32_t(2)); }); set(c2_59747, NM(158), t130326, SITE(89093)); t130326; });
(void)({ const double t130327 = 1.0; set(c2_59747, NM(162), Value(t130327), SITE(89094)); t130327; });
(void)({ const Value t130328 = c2_59747; invoke(t130328, NM(163), SITE(89095), nullptr, uint32_t(0)); });
}
}
double P14_59779 = (((num(w_59749) * 62.0) / num(f3_59754)) + 6.0); double n3_59780 = Jround((((74.0 * a2_59776) * big3_59768) * Jmax(1.0, (P14_59779 / ({ Value t130329 = get(K_59745, NM(118), SITE(89096)); (num(t130329) - num(get(K_59745, NM(117), SITE(89097)))); })))));
if ((n3_59780 > 2.0)) {
{
(void)({ const Value t130330 = c2_59747; invoke(t130330, NM(159), SITE(89098), nullptr, uint32_t(0)); });
{ double i_59809 = 0.0;
for (; (i_59809 < n3_59780); (i_59809 = (i_59809 + 1.0))) {
{
Value u_59810 = ({ double t130333 = (num(time_59762) * 7.0); add(Value(t130333), ({ const Value t130332[] = {Value(18.0), Value(i_59809)}; call(G.hash_226, undefined, t130332, uint32_t(2)); })); }); double j_59811 = std::floor(num(u_59810)); double e_59812 = (num(u_59810) - j_59811); double z_59813 = (27.0 + (8.4 * num(({ const Value t130334[] = {Value(19.0), Value(i_59809), Value(j_59811)}; call(G.hash_226, undefined, t130334, uint32_t(3)); })))); Value X_59814 = ({ Value t130337 = get(K_59745, NM(117), SITE(89099)); add(t130337, Value(Jmod((Jmod(({ double t130336 = (num(({ const Value t130335[] = {Value(20.0), Value(i_59809), Value(j_59811)}; call(G.hash_226, undefined, t130335, uint32_t(3)); })) * P14_59779); (t130336 - num(get(K_59745, NM(117), SITE(89100)))); }), P14_59779) + P14_59779), P14_59779))); }); Value x_59815 = ({ const Value t130338[] = {X_59814, Value(z_59813)}; call(PX_59759, undefined, t130338, uint32_t(2)); }); Value y_59816 = (truthy(get(K_59745, NM(423), SITE(89104))) ? ({ const Value t130339[] = {element(get(K_59745, NM(423), SITE(89101)), 1.0), element(get(K_59745, NM(423), SITE(89102)), 0.0), Value(((z_59813 - 27.0) / 8.4))}; call(G.mix3_223, undefined, t130339, uint32_t(3)); }) : ({ const Value t130340[] = {({ const Value t130341 = world_59761; ({ const Value t130342[] = {X_59814}; invoke(t130341, NM(40), SITE(89103), t130342, uint32_t(1)); }); }), Value(z_59813)}; call(PY_59760, undefined, t130340, uint32_t(2)); }));
(void)({ const Value t130343 = c2_59747; ({ const Value t130344[] = {Value((num(x_59815) - (1.6 * e_59812))), Value((num(y_59816) - (1.8 * e_59812)))}; invoke(t130343, NM(166), SITE(89105), t130344, uint32_t(2)); }); });
(void)({ const Value t130345 = c2_59747; ({ const Value t130346[] = {Value((num(x_59815) - 0.4)), y_59816}; invoke(t130345, NM(165), SITE(89106), t130346, uint32_t(2)); }); });
(void)({ const Value t130347 = c2_59747; ({ const Value t130348[] = {add(x_59815, Value((1.6 * e_59812))), Value((num(y_59816) - (1.8 * e_59812)))}; invoke(t130347, NM(165), SITE(89107), t130348, uint32_t(2)); }); });
}
} }
(void)({ const Value t130351 = ({ const Value t130349[] = {({ const Value t130350[] = {get(L3_59752, NM(48), SITE(89108)), WHITE32_59757, Value(0.5)}; call(mixc16_59751, undefined, t130350, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_59776))))}; call(css12_59750, undefined, t130349, uint32_t(2)); }); set(c2_59747, NM(158), t130351, SITE(89109)); t130351; });
(void)({ const double t130352 = 0.7; set(c2_59747, NM(162), Value(t130352), SITE(89110)); t130352; });
(void)({ const Value t130353 = c2_59747; invoke(t130353, NM(163), SITE(89111), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_59765, Value(0.03), 1)) {
{
double a2_59817 = (num(r_59764) * num(q2_59765)); Value st4_59818 = get(here3_59753, NM(1181), SITE(89112)); Value expo_59819 = ({ const Value t130356 = ({ const Value t130354[] = {Value((1.05 * num(({ const Value t130355 = get(self, NM(958), SITE(89113)); truthy(t130355) ? t130355 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_59818)))), Value(0.036)}; call(G.clamp4_222, undefined, t130354, uint32_t(3)); }); set(self, NM(2945), t130356, SITE(89114)); t130356; }); double fall3_59820 = (less(q2_59765, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_59765)) * num(st4_59818))) : 8.5);
Value snow2_59821 = ({ const Value t130357[] = {({ const Value t130358[] = {get(L3_59752, NM(274), SITE(89115)), WHITE32_59757, Value(0.5)}; call(mixc16_59751, undefined, t130358, uint32_t(3)); }), WHITE32_59757, Value((0.3 + (0.5 * num(get(L3_59752, NM(263), SITE(89116))))))}; call(mixc16_59751, undefined, t130357, uint32_t(3)); }); double lit6_59822 = (0.55 + (0.45 * Jmax(num(get(L3_59752, NM(263), SITE(89117))), 0.4)));
(void)({ const Value t130359 = TX(82); set(c2_59747, NM(157), t130359, SITE(89118)); t130359; });
for (Walk t130360(listed({listed({Value(((60.0 + (270.0 * a2_59817)) * big3_59768)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_59817)) * big3_59768)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_59817)) * big3_59768)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t130360.next();) { const Value t130361 = listOf(t130360.now()); Value n3_59823 = element(t130361, 0.0); Value z0_59824 = element(t130361, 1.0); Value z1_59825 = element(t130361, 2.0); Value size2_59826 = element(t130361, 3.0); Value al_59827 = element(t130361, 4.0);
{
double N8_59828 = Jround((num(n3_59823) * num(({ const Value t130362 = sky2_59772; ({ const Value t130363[] = {Value((num(add(z0_59824, z1_59825)) / 2.0))}; invoke(t130362, NM(1615), SITE(89119), t130363, uint32_t(1)); }); })))); double len2_59829 = ({ double t130364 = ((Jhypot(num(speed_59770), (fall3_59820 + climb_59771)) * num(expo_59819)) * num(f3_59754)); (t130364 / num(add(Value((num(add(z0_59824, z1_59825)) / 2.0)), dz_59755))); });
{ double e_59830 = 0.0;
for (; (e_59830 < 3.0); (e_59830 = (e_59830 + 1.0))) {
{
double w2_59831 = (num(size2_59826) * num(({ Value t130366 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t130366, e_59830); })));
(void)({ const Value t130367 = c2_59747; invoke(t130367, NM(159), SITE(89120), nullptr, uint32_t(0)); });
{ double i_59832 = e_59830;
for (; (i_59832 < N8_59828); (void)(i_59832 = (i_59832 + 3.0))) {
{
Value k_59833 = ({ Value t130371 = ({ Value t130369 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t130369, e_59830); }); add(t130371, Value((0.2 * (num(({ const Value t130370[] = {Value(35.0), Value(i_59832)}; call(G.hash_226, undefined, t130370, uint32_t(2)); })) - 0.5)))); }); Value p_59834 = ({ const Value t130372 = sky2_59772; ({ const Value t130373[] = {add(z0_59824, Value(({ double t130375 = (num(z1_59825) - num(z0_59824)); (t130375 * num(({ const Value t130374[] = {Value(32.0), Value(i_59832), z0_59824}; call(G.hash_226, undefined, t130374, uint32_t(3)); }))); }))), ({ const Value t130376[] = {Value(33.0), Value(i_59832), z0_59824}; call(G.hash_226, undefined, t130376, uint32_t(3)); }), add(add(Value((i_59832 * 200.0)), z0_59824), Value(7.0)), k_59833, Value((std::sin(({ double t130378 = (num(time_59762) * (0.8 + (0.6 * num(({ const Value t130377[] = {Value(36.0), Value(i_59832)}; call(G.hash_226, undefined, t130377, uint32_t(2)); }))))); (t130378 + i_59832); })) * 0.5)), Value((std::sin(({ double t130380 = (num(time_59762) * (0.7 + (0.5 * num(({ const Value t130379[] = {Value(37.0), Value(i_59832)}; call(G.hash_226, undefined, t130379, uint32_t(2)); }))))); (t130380 + (i_59832 * 1.7)); })) * 0.3))}; invoke(t130372, NM(53), SITE(89121), t130373, uint32_t(6)); }); });
if (!truthy(p_59834)) {
continue;
}
double dx_59835 = ({ double t130381 = (num(speed_59770) * num(expo_59819)); (t130381 * num(get(p_59834, NM(235), SITE(89122)))); }); double dy_59836 = ({ double t130382 = (((fall3_59820 * num(k_59833)) + climb_59771) * num(expo_59819)); (t130382 * num(get(p_59834, NM(235), SITE(89123)))); }); Value l_59837 = ({ const Value t130383[] = {Value(dx_59835), Value(dy_59836), Value(42.0)}; call(G.cut_1479, undefined, t130383, uint32_t(3)); });
(void)({ const Value t130384 = c2_59747; ({ const Value t130385[] = {Value((num(get(p_59834, NM(7), SITE(89124))) - 0.01)), get(p_59834, NM(8), SITE(89125))}; invoke(t130384, NM(166), SITE(89126), t130385, uint32_t(2)); }); });
(void)({ const Value t130386 = c2_59747; ({ const Value t130387[] = {({ Value t130388 = get(p_59834, NM(7), SITE(89127)); add(t130388, Value((dx_59835 * num(l_59837)))); }), Value(({ Value t130389 = get(p_59834, NM(8), SITE(89128)); (num(t130389) - (dy_59836 * num(l_59837))); }))}; invoke(t130386, NM(165), SITE(89129), t130387, uint32_t(2)); }); });
}
} }
(void)({ const Value t130392 = ({ const Value t130390[] = {snow2_59821, Value(({ double t130391 = (num(al_59827) * lit6_59822); (t130391 * f9481(w2_59831, len2_59829)); }))}; call(css12_59750, undefined, t130390, uint32_t(2)); }); set(c2_59747, NM(158), t130392, SITE(89130)); t130392; });
(void)({ const double t130393 = w2_59831; set(c2_59747, NM(162), Value(t130393), SITE(89131)); t130393; });
(void)({ const Value t130394 = c2_59747; invoke(t130394, NM(163), SITE(89132), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t130395 = TX(666); set(c2_59747, NM(157), t130395, SITE(89133)); t130395; });
if ((less(get(A3_59746, NM(258), SITE(89134)), Value(0.02), 1) && less(get(L3_59752, NM(203), SITE(89135)), Value(0.02), 1))) {
{
double n3_59838 = Jround((260.0 * a2_59817)); Value X02_59839 = ({ Value t130396 = get(K_59745, NM(846), SITE(89136)); add(t130396, Value((num(get(A3_59746, NM(58), SITE(89137))) * 0.5))); }); double G16_59840 = 26.0; double U2_59841 = 3.4; double trail3_59842 = ({ double t130397 = (num(speed_59770) * num(expo_59819)); (t130397 * num(get(A3_59746, NM(846), SITE(89138)))); });
(void)({ const Value t130398 = TX(82); set(c2_59747, NM(157), t130398, SITE(89139)); t130398; });
for (Walk t130399(listed({Value(0.0), Value(1.0)})); t130399.next();) { Value far7_59843 = t130399.now();
{
(void)({ const Value t130400 = c2_59747; invoke(t130400, NM(159), SITE(89140), nullptr, uint32_t(0)); });
{ double i_59845 = 0.0;
for (; (i_59845 < n3_59838); (i_59845 = (i_59845 + 1.0))) {
{
const Value t130406 = listOf(({ const Value t130402[] = {({ const Value t130403[] = {Value(15.0), Value(i_59845)}; call(G.hash_226, undefined, t130403, uint32_t(2)); }), Value(G16_59840), add(Value(({ Value t130405 = get(self, NM(1192), SITE(89141)); (num(t130405) - (std::sin(({ double t130404 = (num(time_59762) * 1.1); (t130404 + i_59845); })) * 0.3)); })), X02_59839)}; call(G.pass_1477, undefined, t130402, uint32_t(3)); })); Value d_59846 = element(t130406, 0.0); Value j_59847 = element(t130406, 1.0);
if ((({ bool t130407 = less(d_59846, Value(11.0), 1); !(t130407 == !!truthy(far7_59843)); }) || less(d_59846, Value(0.3), 0))) {
continue;
}
if (({ Value t130410 = ({ const Value t130408[] = {Value(19.0), Value(i_59845)}; call(G.hash_226, undefined, t130408, uint32_t(2)); }); less(t130410, Value((0.5 * num(({ const Value t130409[] = {d_59846, Value(3.0), Value(24.0)}; call(G.ease_225, undefined, t130409, uint32_t(3)); })))), 0); })) {
continue;
}
double k_59848 = (0.8 + (0.4 * num(({ const Value t130411[] = {Value(18.0), Value(i_59845)}; call(G.hash_226, undefined, t130411, uint32_t(2)); })))); const Value t130414 = listOf(({ const Value t130412[] = {({ const Value t130413[] = {Value(17.0), Value(i_59845), j_59847}; call(G.hash_226, undefined, t130413, uint32_t(3)); }), Value(U2_59841), Value((num(get(self, NM(1930), SITE(89142))) * k_59848))}; call(G.pass_1477, undefined, t130412, uint32_t(3)); })); Value u_59849 = element(t130414, 0.0);
if (less(u_59849, Value((0.75 + (0.1 * num(d_59846)))), 1)) {
continue;
}
Value z_59850 = ({ Value t130416 = get(A3_59746, NM(1401), SITE(89143)); add(t130416, Value((3.0 * (num(({ const Value t130415[] = {Value(16.0), Value(i_59845)}; call(G.hash_226, undefined, t130415, uint32_t(2)); })) - 0.5)))); }); double m3_59851 = (num(f3_59754) / num(add(z_59850, dz_59755))); Value x_59852 = ({ const Value t130417[] = {add(X02_59839, d_59846), z_59850}; call(PX_59759, undefined, t130417, uint32_t(2)); }); Value y_59853 = ({ const Value t130418[] = {add(({ const Value t130419 = world_59761; ({ const Value t130420[] = {add(X02_59839, d_59846)}; invoke(t130419, NM(40), SITE(89144), t130420, uint32_t(1)); }); }), u_59849), z_59850}; call(PY_59760, undefined, t130418, uint32_t(2)); });
double dx_59854 = ((num(speed_59770) * num(expo_59819)) * m3_59851); double dy_59855 = (((fall3_59820 * k_59848) * num(expo_59819)) * m3_59851); Value l_59856 = ({ const Value t130421[] = {Value(dx_59854), Value(dy_59855), Value(26.0)}; call(G.cut_1479, undefined, t130421, uint32_t(3)); });
(void)({ const Value t130422 = c2_59747; ({ const Value t130423[] = {Value((num(x_59852) - 0.01)), y_59853}; invoke(t130422, NM(166), SITE(89145), t130423, uint32_t(2)); }); });
(void)({ const Value t130424 = c2_59747; ({ const Value t130425[] = {add(x_59852, Value((dx_59854 * num(l_59856)))), Value((num(y_59853) - (dy_59855 * num(l_59856))))}; invoke(t130424, NM(165), SITE(89146), t130425, uint32_t(2)); }); });
}
} }
double w2_59844 = (truthy(far7_59843) ? 0.8 : 1.15);
(void)({ const Value t130431 = ({ const Value t130426[] = {({ const Value t130427[] = {LAMP7_59758, WHITE32_59757, Value(0.35)}; call(mixc16_59751, undefined, t130427, uint32_t(3)); }), Value(({ double t130430 = ({ double t130429 = ({ double t130428 = (truthy(far7_59843) ? 0.55 : 0.95); (t130428 * num(get(L3_59752, NM(203), SITE(89147)))); }); (t130429 * Jmin(1.0, num(get(A3_59746, NM(258), SITE(89148))))); }); (t130430 * f9481(w2_59844, trail3_59842)); }))}; call(css12_59750, undefined, t130426, uint32_t(2)); }); set(c2_59747, NM(158), t130431, SITE(89149)); t130431; });
(void)({ const double t130432 = w2_59844; set(c2_59747, NM(162), Value(t130432), SITE(89150)); t130432; });
(void)({ const Value t130433 = c2_59747; invoke(t130433, NM(163), SITE(89151), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130434 = TX(666); set(c2_59747, NM(157), t130434, SITE(89152)); t130434; });
}
}
if (less(st4_59818, Value(0.25), 1)) {
{
Value col_59857 = ({ const Value t130435[] = {get(L3_59752, NM(274), SITE(89153)), WHITE32_59757, Value((0.35 * num(get(L3_59752, NM(263), SITE(89154)))))}; call(mixc16_59751, undefined, t130435, uint32_t(3)); }); double a22_59858 = (a2_59817 * num(({ const Value t130436[] = {st4_59818, Value(0.25), Value(0.8)}; call(G.ease_225, undefined, t130436, uint32_t(3)); })));
{ double i_59859 = 0.0;
for (; (i_59859 < 6.0); (i_59859 = (i_59859 + 1.0))) {
{
double G16_59860 = (70.0 + (40.0 * num(({ const Value t130438[] = {Value(43.0), Value(i_59859)}; call(G.hash_226, undefined, t130438, uint32_t(2)); })))); const Value t130442 = listOf(({ const Value t130439[] = {({ const Value t130440[] = {Value(42.0), Value(i_59859)}; call(G.hash_226, undefined, t130440, uint32_t(2)); }), Value(G16_59860), ({ Value t130441 = get(self, NM(77), SITE(89155)); add(t130441, get(self, NM(1192), SITE(89156))); })}; call(G.pass_1477, undefined, t130439, uint32_t(3)); })); Value d_59861 = element(t130442, 0.0); Value j_59862 = element(t130442, 1.0); double X_59863 = (num(d_59861) - (G16_59860 * 0.4)); double z_59864 = (24.0 + (18.0 * num(({ const Value t130443[] = {Value(41.0), Value(i_59859), j_59862}; call(G.hash_226, undefined, t130443, uint32_t(3)); })))); double m3_59865 = (num(f3_59754) / num(add(Value(z_59864), dz_59755))); Value q3_59866 = ({ const Value t130444[] = {Value(44.0), Value(i_59859), j_59862}; call(G.hash_226, undefined, t130444, uint32_t(3)); });
(void)({ Value t130448 = add(get(A3_59746, NM(1187), SITE(89157)), Value((X_59863 * m3_59865))); Value t130449 = ({ const Value t130445[] = {({ Value t130446 = add(get(here3_59753, NM(40), SITE(89158)), Value(0.3)); add(t130446, Value((0.5 * num(q3_59866)))); }), Value(z_59864)}; call(PY_59760, undefined, t130445, uint32_t(2)); }); double t130450 = ((7.0 + (11.0 * num(q3_59866))) * m3_59865); f1760(c2_59747, t130448, t130449, Value(t130450), Value(((0.6 + (0.8 * num(({ const Value t130447[] = {Value(45.0), Value(i_59859), j_59862}; call(G.hash_226, undefined, t130447, uint32_t(3)); })))) * m3_59865)), col_59857, Value((0.5 * a22_59858))); });
}
} }
}
}
}
}
return undefined;
}
// wheel3 51247
Value w9514(const Call& c) { Globals& G = *now_; (void)c;     Value p_60146 = c[0]; Value i_60147 = c[1]; Value n3_60148 = c[2]; Value t130841 = c[3]; if (t130841.undef()) t130841 = Value(0.0); Value roll4_60149 = t130841; Value t130842 = c[4]; if (t130842.undef()) t130842 = Value(0.0); Value coat3_60150 = t130842; 
Value w_60151 = element(get(element(G.ART_1315, i_60147), NM(583), SITE(89450)), n3_60148);
(void)({ const Value t130843 = p_60146; ({ const Value t130844[] = {i_60147, Value((-num(get(w_60151, NM(7), SITE(89451))))), Value((-num(get(w_60151, NM(126), SITE(89452))))), Value(1.0), made(SHAPE(1566), {coat3_60150, roll4_60149, roll4_60149, n3_60148})}; invoke(t130843, NM(930), SITE(89453), t130844, uint32_t(5)); }); });
return undefined;
}
// torquecase 51836
Value w9581(const Call& c) { (void)c;     Value p_60385 = c[0]; Value t131662 = c[1]; if (t131662.undef()) t131662 = Value(object()); Value s2_60386 = t131662; 
(void)({ const Value t131663 = p_60385; ({ const Value t131664[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3909), Value(1.0), Value(0.012)}; invoke(t131663, NM(126), SITE(89897), t131664, uint32_t(7)); }); });
if (truthy(get(s2_60386, NM(371), SITE(89898)))) {
{
(void)({ const Value t131665 = p_60385; ({ const Value t131666[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(367)}; invoke(t131665, NM(126), SITE(89899), t131666, uint32_t(5)); }); });
(void)({ const Value t131667 = p_60385; ({ const Value t131668[] = {Value(0.0), Value(0.055), Value(function(w9582, "", 1, {}, 2)), Value(1.2)}; invoke(t131667, NM(431), SITE(89900), t131668, uint32_t(4)); }); });
}
}
if (!equal(get(s2_60386, NM(431), SITE(89901)), Value(0.0))) {
(void)({ const Value t131669 = p_60385; ({ const Value t131670[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3758), Value(0.022)}; invoke(t131669, NM(183), SITE(89902), t131670, uint32_t(3)); }); });
}
return undefined;
}
// spiky 54776
Value w9774(const Call& c) { Globals& G = *now_; (void)c;     Value x_61248 = c[0]; Value y_61249 = c[1]; Value r_61250 = c[2]; Value s2_61251 = c[3]; Value t133373 = c[4]; if (t133373.undef()) t133373 = Value(9.0); Value n3_61252 = t133373; 
Value l_61253 = Value(array());
{ double i_61254 = 0.0;
for (; ({ double t133375 = i_61254; (t133375 < (num(n3_61252) * 2.0)); }); (i_61254 = (i_61254 + 1.0))) {
{
double a2_61255 = ((i_61254 / num(n3_61252)) * M_PI); double q2_61256 = (truthy(double(i32(i_61254) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t133376[] = {s2_61251, Value(i_61254)}; call(G.hash_226, undefined, t133376, uint32_t(2)); })))));
(void)({ const Value t133377 = l_61253; ({ const Value t133378[] = {listed({add(x_61248, Value(((std::cos(a2_61255) * num(r_61250)) * q2_61256))), add(y_61249, Value(((std::sin(a2_61255) * num(r_61250)) * q2_61256)))})}; invoke(t133377, NM(2), SITE(91015), t133378, uint32_t(1)); }); });
}
} }
return l_61253;
}
// bighotel 60012
Value w9863(const Call& c) { (void)c;     Value K_61894 = c[0]; Value i_61895 = c[1]; Value T4_61896 = c[2]; 
Value P14_61897 = f126(K_61894, T4_61896, made(SHAPE(1240), {Value(1.0)})); Value wood4_61898 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_61899 = 2.0;
{ double e_61900 = 0.0;
for (; (e_61900 < n3_61899); (e_61900 = (e_61900 + 1.0))) {
{
double a2_61901 = (truthy(e_61900) ? 1.0 : (-30.0)); double w_61902 = (truthy(e_61900) ? 22.0 : 28.0); double f3_61903 = (truthy(e_61900) ? ({ double t135067 = (3.0 + double(i32((num(({ const Value t135063 = T4_61896; ({ const Value t135064[] = {Value(1.0), Value(0.0)}; invoke(t135063, NM(126), SITE(92004), t135064, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t135067 - (less(({ const Value t135065 = T4_61896; ({ const Value t135066[] = {Value(1.0), Value(0.0)}; invoke(t135065, NM(126), SITE(92005), t135066, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t135068 = T4_61896; ({ const Value t135069[] = {Value(1.0), Value(0.0)}; invoke(t135068, NM(126), SITE(92006), t135069, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_61904 = (3.6 + (f3_61903 * 3.0));
(void)({ const Value t135070 = P14_61897; ({ const Value t135071[] = {listed({listed({Value(a2_61901), Value((-0.4))}), listed({Value(a2_61901), Value(H6_61904)}), listed({Value((a2_61901 + (w_61902 / 2.0))), Value((H6_61904 + 6.4))}), listed({Value((a2_61901 + w_61902)), Value(H6_61904)}), listed({Value((a2_61901 + w_61902)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t135070, NM(245), SITE(92007), t135071, uint32_t(2)); }); });
(void)({ const Value t135072 = P14_61897; ({ const Value t135073[] = {listed({listed({Value(a2_61901), Value((H6_61904 - 5.0))}), listed({Value(a2_61901), Value(H6_61904)}), listed({Value((a2_61901 + (w_61902 / 2.0))), Value((H6_61904 + 6.4))}), listed({Value((a2_61901 + w_61902)), Value(H6_61904)}), listed({Value((a2_61901 + w_61902)), Value((H6_61904 - 5.0))})}), wood4_61898}; invoke(t135072, NM(245), SITE(92008), t135073, uint32_t(2)); }); });
{ double q2_61905 = 0.0;
for (; (q2_61905 < f3_61903); (q2_61905 = (q2_61905 + 1.0))) {
{
double b_61906 = (3.4 + (q2_61905 * 3.0));
(void)({ const Value t135075 = P14_61897; ({ const Value t135076[] = {Value((a2_61901 + 1.8)), Value((b_61906 + 0.9)), Value((truthy(e_61900) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_61900) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t135078 = ({ Value t135077 = get(i_61895, NM(106), SITE(92009)); add(t135077, Value((e_61900 * 9.0))); }); add(t135078, Value(q2_61905)); })}; invoke(t135075, NM(254), SITE(92010), t135076, uint32_t(9)); }); });
(void)({ const Value t135079 = P14_61897; ({ const Value t135080[] = {Value((a2_61901 - 0.4)), Value(b_61906), Value((w_61902 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t135079, NM(82), SITE(92011), t135080, uint32_t(5)); }); });
if ((less(get(K_61894, NM(332), SITE(92012)), Value(0.3), 0) && less(get(get(K_61894, NM(171), SITE(92013)), NM(263), SITE(92014)), Value(0.1), 1))) {
(void)({ const Value t135081 = P14_61897; ({ const Value t135082[] = {Value((a2_61901 - 0.2)), Value((b_61906 + 0.9)), Value((w_61902 + 0.4)), Value(0.3), (truthy(e_61900) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t135081, NM(82), SITE(92015), t135082, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135083 = P14_61897; ({ const Value t135084[] = {Value((a2_61901 + 1.4)), Value(0.5), Value((truthy(e_61900) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t135085 = get(i_61895, NM(106), SITE(92016)); add(t135085, Value(e_61900)); }), made(SHAPE(427), {Value(1.0)})}; invoke(t135083, NM(254), SITE(92017), t135084, uint32_t(10)); }); });
{
double d_61907 = (a2_61901 + (truthy(e_61900) ? 14.0 : 23.4));
(void)({ const Value t135086 = P14_61897; ({ const Value t135087[] = {Value(d_61907), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t135086, NM(82), SITE(92018), t135087, uint32_t(5)); }); });
(void)({ const Value t135088 = P14_61897; ({ const Value t135089[] = {Value((d_61907 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t135088, NM(82), SITE(92019), t135089, uint32_t(5)); }); });
}
(void)({ const Value t135090 = P14_61897; ({ const Value t135091[] = {listed({listed({Value((a2_61901 - 1.8)), Value((H6_61904 - 0.8))}), listed({Value((a2_61901 + (w_61902 / 2.0))), Value((H6_61904 + 6.6))}), listed({Value(((a2_61901 + w_61902) + 1.8)), Value((H6_61904 - 0.8))}), listed({Value(((a2_61901 + w_61902) + 1.8)), Value((H6_61904 - 0.1))}), listed({Value((a2_61901 + (w_61902 / 2.0))), Value((H6_61904 + 7.4))}), listed({Value((a2_61901 - 1.8)), Value((H6_61904 - 0.1))})}), ({ const Value t135092 = P14_61897; ({ const Value t135093[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t135092, NM(249), SITE(92020), t135093, uint32_t(1)); }); })}; invoke(t135090, NM(245), SITE(92021), t135091, uint32_t(2)); }); });
}
} }
return undefined;
}
// dorfkirche 60453
Value w9918(const Call& c) { (void)c;     Value K_62160 = c[0]; Value i_62161 = c[1]; Value T4_62162 = c[2]; 
Value m3_62163 = get(T4_62162, NM(235), SITE(92461));
(void)({ double t135803 = ({ Value t135802 = get(T4_62162, NM(83), SITE(92462)); (num(t135802) - (9.0 * num(m3_62163))); }); Value t135804 = get(T4_62162, NM(8), SITE(92463)); f237(K_62160, Value(t135803), t135804, m3_62163, made(SHAPE(1272), {get(i_62161, NM(106), SITE(92464)), Value((Jmod(num(get(i_62161, NM(106), SITE(92465))), 3.0) > 0.0)), get(T4_62162, NM(240), SITE(92466)), get(T4_62162, NM(48), SITE(92467))})); });
return undefined;
}
// species 60930
Value w9990(const Call& c) { (void)c;     Value r_62458 = c[0]; 
return (less(r_62458, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62458, Value(0.85), 0) ? listed({TX(7357), Value(9.0), Value(16.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// shield 63448
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value K_63597 = c[0]; Value q2_63598 = c[1]; Value T4_63599 = c[2]; 
Value P14_63600 = ({ const Value t139317[] = {K_63597, q2_63598, T4_63599}; call(G.straight_1929, undefined, t139317, uint32_t(3)); });
(void)({ const Value t139318[] = {K_63597, P14_63600, Value(0.0), Value(2.2)}; call(G.post_1935, undefined, t139318, uint32_t(4)); });
Value l_63601 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t139319 = P14_63600; ({ const Value t139320[] = {l_63601, ({ const Value t139321 = T4_63599; ({ const Value t139322[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t139321, NM(161), SITE(94660), t139322, uint32_t(1)); }); })}; invoke(t139319, NM(245), SITE(94661), t139320, uint32_t(2)); }); });
(void)({ const Value t139323 = P14_63600; ({ const Value t139324[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t139325 = K_63597; ({ const Value t139326[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139325, NM(233), SITE(94662), t139326, uint32_t(2)); }); }), Value(1.0)}; invoke(t139323, NM(246), SITE(94663), t139324, uint32_t(3)); }); });
(void)({ const Value t139327 = P14_63600; ({ const Value t139328[] = {TX(7496), Value(0.0), Value(2.24), Value(0.56), ({ const Value t139329 = K_63597; ({ const Value t139330[] = {G.BLACK8_1887, Value(0.92)}; invoke(t139329, NM(233), SITE(94664), t139330, uint32_t(2)); }); })}; invoke(t139327, NM(37), SITE(94665), t139328, uint32_t(5)); }); });
return undefined;
}
// tamarisk 63957
Value w10284(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139976[] = {Value(6.0), G.feather_1965}; call(G.set4_1957, undefined, t139976, uint32_t(2)); });
}
// greats 64425
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value K_63999 = c[0]; Value t_64000 = c[1]; 
if (truthy(get(t_64000, NM(2989), SITE(95094)))) {
return get(t_64000, NM(2989), SITE(95095));
}
if (!equal(({ const Value t140120[] = {K_63999, t_64000}; call(G.typeOf_1986, undefined, t140120, uint32_t(2)); }), TX(38))) {
return ({ const Value t140121 = Value(array()); set(t_64000, NM(2989), t140121, SITE(95096)); t140121; });
}
Value l_64001 = ({ const Value t140124 = ({ const Value t140122 = G.GREAT_1982; ({ const Value t140123[] = {Value(function(w10301, "", 2, {K_63999, t_64000}, 2))}; invoke(t140122, NM(16), SITE(95097), t140123, uint32_t(1)); }); }); ({ const Value t140125[] = {Value(function(w10302, "", 2, {}, 2))}; invoke(t140124, NM(67), SITE(95098), t140125, uint32_t(1)); }); }); double room8_64002 = ({ double t140127 = (({ Value t140126 = get(t_64000, NM(75), SITE(95099)); (num(t140126) - num(get(t_64000, NM(77), SITE(95100)))); }) - 700.0); (t140127 / num(lengthOf(l_64001, SITE(95101)))); }); Value busy3_64003 = ({ const Value t140128 = get(K_63999, NM(119), SITE(95102)); ({ const Value t140129[] = {get(t_64000, NM(77), SITE(95103)), get(t_64000, NM(75), SITE(95104)), TX(172)}; invoke(t140128, NM(74), SITE(95105), t140129, uint32_t(3)); }); });
return ({ const Value t140134 = ({ const Value t140132 = ({ const Value t140130 = l_64001; ({ const Value t140131[] = {Value(function(w10303, "", 2, {t_64000, Value(room8_64002), busy3_64003}, 2))}; invoke(t140130, NM(16), SITE(95106), t140131, uint32_t(1)); }); }); ({ const Value t140133[] = {Value(function(w10304, "", 3, {busy3_64003}, 2))}; invoke(t140132, NM(52), SITE(95107), t140133, uint32_t(1)); }); }); set(t_64000, NM(2989), t140134, SITE(95108)); t140134; });
}
// function 64429
Value w10303(const Call& c) { (void)c;   const Value t_64000 = c.fn->held_()[0]; const double room8_64002 = num(c.fn->held_()[1]); const Value busy3_64003 = c.fn->held_()[2];  const Value t140137 = listOf(c[0]); Value h4_64008 = element(t140137, 0.0); const Value t140138 = listOf(element(t140137, 1.0)); Value what_64009 = element(t140138, 0.0); Value z_64010 = element(t140138, 1.0); Value i_64011 = c[1]; 
Value s2_64012 = ({ Value t140140 = add(get(t_64000, NM(77), SITE(95112)), Value(350.0)); add(t140140, Value((room8_64002 * num(({ Value t140139 = add(i_64011, Value(0.3)); add(t140139, Value((0.4 * num(h4_64008)))); }))))); });
for (Walk t140141(busy3_64003); t140141.next();) { Value q2_64013 = t140141.now();
if ((std::fabs(({ Value t140142 = get(q2_64013, NM(77), SITE(95113)); (num(t140142) - num(s2_64012)); })) < 190.0)) {
(void)(s2_64012 = ({ Value t140144 = get(q2_64013, NM(77), SITE(95114)); add(t140144, Value((({ Value t140143 = s2_64012; less(t140143, get(q2_64013, NM(77), SITE(95115)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1633), {what_64009, z_64010, s2_64012, Value(double(i32((num(h4_64008) * 10000.0)) | i32(0.0))), TX(172)});
}
// huntlodge 66542
Value w10463(const Call& c) { Globals& G = *now_; (void)c;     Value K_64757 = c[0]; Value i_64758 = c[1]; Value T4_64759 = c[2]; 
(void)({ const Value t141920[] = {K_64757, i_64758, Value(function(w10464, "", 0, {K_64757, T4_64759, i_64758}, 2))}; call(G.rooted_2051, undefined, t141920, uint32_t(3)); });
(void)({ const Value t141921[] = {K_64757, i_64758, Value(Jmax(53.0, (num(get(i_64758, NM(108), SITE(96217))) - 5.0))), listed({listed({Value((-18.0)), TX(1284), element(G.PAINT_2052, 0.0)}), listed({Value((-11.0)), TX(2056), element(G.PAINT_2052, 3.0)}), listed({Value(15.0), TX(1284), element(G.PAINT_2052, 5.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t141921, uint32_t(4)); });
return undefined;
}
// saltcamp 67322
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_65289 = c[0]; Value q2_65290 = c[1]; Value T4_65291 = c[2]; 
Value P14_65292 = f126(K_65289, T4_65291, undefined);
(void)({ const Value t143322[] = {P14_65292, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2077, undefined, t143322, uint32_t(5)); });
(void)({ const Value t143323[] = {P14_65292, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2077, undefined, t143323, uint32_t(5)); });
(void)({ const Value t143324[] = {K_65289, q2_65290, Value(8.0), TX(312), Value(7.0), TX(7792), Value((-1.0))}; call(G.lying2_2073, undefined, t143324, uint32_t(7)); });
if (truthy(({ const Value t143325[] = {K_65289}; call(G.out5_2065, undefined, t143325, uint32_t(1)); }))) {
{
(void)({ const Value t143326[] = {K_65289, q2_65290, Value((-1.2)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2068, undefined, t143326, uint32_t(4)); });
(void)({ const Value t143327[] = {K_65289, q2_65290, Value(3.8), made(SHAPE(210), {TX(623), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143327, uint32_t(5)); });
}
}
if (less(get(get(K_65289, NM(171), SITE(97077)), NM(203), SITE(97078)), Value(0.3), 1)) {
(void)({ const Value t143328 = P14_65292; ({ const Value t143329[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_394, Value(0.5)}; invoke(t143328, NM(259), SITE(97079), t143329, uint32_t(5)); }); });
}
return undefined;
}
// swather 68217
Value w10653(const Call& c) { Globals& G = *now_; (void)c;     Value K_65833 = c[0]; Value q2_65834 = c[1]; Value T4_65835 = c[2]; 
Value g_65836 = ({ const Value t144647[] = {K_65833, Value(150.0), Value(1.9), Value((num(({ const Value t144648 = T4_65835; ({ const Value t144649[] = {Value(1.0)}; invoke(t144648, NM(126), SITE(97899), t144649, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144647, uint32_t(4)); }); Value d_65837 = ({ const Value t144650 = get(g_65836, NM(114), SITE(97900)); truthy(t144650) ? t144650 : Value(1.0); }); Value X_65838 = ({ Value t144651 = get(q2_65834, NM(77), SITE(97901)); add(t144651, get(g_65836, NM(7), SITE(97902))); }); const Value t144654 = listOf(({ const Value t144652 = T4_65835; ({ const Value t144653[] = {X_65838}; invoke(t144652, NM(53), SITE(97903), t144653, uint32_t(1)); }); })); Value x_65839 = element(t144654, 0.0); Value y_65840 = element(t144654, 1.0); Value P14_65841 = ({ Value t144656 = ({ Obj* t144655 = object(3); copyInto(t144655, T4_65835); t144655->put(NM(7), x_65839); t144655->put(NM(8), y_65840); Value{t144655}; }); f126(K_65833, t144656, made(SHAPE(183), {d_65837})); });
(void)({ const Value t144657 = T4_65835; ({ const Value t144658[] = {x_65839, y_65840, Value(3.0)}; invoke(t144657, NM(315), SITE(97904), t144658, uint32_t(3)); }); });
(void)({ const Value t144659 = P14_65841; ({ const Value t144660[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144659, NM(82), SITE(97905), t144660, uint32_t(5)); }); });
(void)({ const Value t144661 = P14_65841; ({ const Value t144662[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t144661, NM(82), SITE(97906), t144662, uint32_t(5)); }); });
(void)({ const Value t144663 = P14_65841; ({ const Value t144664[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144663, NM(82), SITE(97907), t144664, uint32_t(5)); }); });
(void)({ const Value t144665 = P14_65841; ({ const Value t144666[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144665, NM(231), SITE(97908), t144666, uint32_t(4)); }); });
(void)({ const Value t144667 = P14_65841; ({ const Value t144668[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144667, NM(231), SITE(97909), t144668, uint32_t(4)); }); });
(void)({ const Value t144669 = P14_65841; ({ const Value t144670[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t144669, NM(82), SITE(97910), t144670, uint32_t(5)); }); });
double w_65842 = (num(get(K_65833, NM(123), SITE(97911))) * 3.0);
(void)({ const Value t144671 = P14_65841; ({ const Value t144672[] = {({ const Value t144673 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144674[] = {Value(function(w10654, "", 1, {Value(w_65842)}, 2))}; invoke(t144673, NM(16), SITE(97912), t144674, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t144671, NM(246), SITE(97913), t144672, uint32_t(3)); }); });
return undefined;
}
// word 68463
Value w10686(const Call& c) { Globals& G = *now_; (void)c;     Value K_66006 = c[0]; Value P14_66007 = c[1]; Value t_66008 = c[2]; Value a2_66009 = c[3]; Value b_66010 = c[4]; Value h4_66011 = c[5]; Value col_66012 = c[6]; Value t145069 = c[7]; if (t145069.undef()) t145069 = Value(1.0); Value on13_66013 = t145069; 
return ({ const Value t145070[] = {K_66006, P14_66007, t_66008, a2_66009, b_66010, h4_66011, col_66012, on13_66013}; call(G.neonText_1895, undefined, t145070, uint32_t(8)); });
}
// big3 68835
Value f10713(Value t_66239, double a2_66240, double b_66241, double h4_66242, Value q2_66243, double on13_66244, double tilt2_66245, Value K_66232, Value P14_66235, Value d_66236) { Globals& G = *now_; if (missing(tilt2_66245)) tilt2_66245 = 0.0; 
Value c2_66246 = get(K_66232, NM(128), SITE(98597));
(void)({ const Value t145796 = c2_66246; invoke(t145796, NM(31), SITE(98598), nullptr, uint32_t(0)); });
(void)({ const Value t145797 = c2_66246; ({ const Value t145798[] = {({ const Value t145799 = P14_66235; ({ const Value t145800[] = {Value(a2_66240)}; invoke(t145799, NM(83), SITE(98599), t145800, uint32_t(1)); }); }), ({ const Value t145801 = P14_66235; ({ const Value t145802[] = {Value(b_66241)}; invoke(t145801, NM(241), SITE(98600), t145802, uint32_t(1)); }); })}; invoke(t145797, NM(180), SITE(98601), t145798, uint32_t(2)); }); });
(void)({ const Value t145803 = c2_66246; ({ const Value t145804[] = {Value(tilt2_66245)}; invoke(t145803, NM(556), SITE(98602), t145804, uint32_t(1)); }); });
(void)({ const Value t145807 = ({ const Value t145805 = K_66232; ({ const Value t145806[] = {Value((h4_66242 * num(get(P14_66235, NM(235), SITE(98603))))), Value(700.0)}; invoke(t145805, NM(283), SITE(98604), t145806, uint32_t(2)); }); }); set(c2_66246, NM(24), t145807, SITE(98605)); t145807; });
(void)({ const Value t145808 = TX(11); set(c2_66246, NM(28), t145808, SITE(98606)); t145808; });
(void)({ const Value t145809 = TX(82); set(c2_66246, NM(156), t145809, SITE(98607)); t145809; });
(void)({ const Value t145812 = ({ const Value t145810 = P14_66235; ({ const Value t145811[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t145810, NM(173), SITE(98608), t145811, uint32_t(1)); }); }); set(c2_66246, NM(158), t145812, SITE(98609)); t145812; });
(void)({ const double t145813 = Jmax(2.0, (0.3 * num(get(P14_66235, NM(235), SITE(98610))))); set(c2_66246, NM(162), Value(t145813), SITE(98611)); t145813; });
(void)({ const Value t145814 = c2_66246; ({ const Value t145815[] = {t_66239, Value(0.0), Value(0.0)}; invoke(t145814, NM(1740), SITE(98612), t145815, uint32_t(3)); }); });
(void)({ const Value t145824 = ({ const Value t145816 = K_66232; ({ const Value t145817[] = {({ const Value t145818 = K_66232; ({ const Value t145819[] = {({ const Value t145820 = get(K_66232, NM(171), SITE(98613)); ({ const Value t145821[] = {q2_66243}; invoke(t145820, NM(267), SITE(98614), t145821, uint32_t(1)); }); }), ({ const Value t145822 = K_66232; ({ const Value t145823[] = {q2_66243, G.WHITE2_393, Value(0.4)}; invoke(t145822, NM(234), SITE(98615), t145823, uint32_t(3)); }); }), Value((num(d_66236) * on13_66244))}; invoke(t145818, NM(234), SITE(98616), t145819, uint32_t(3)); }); })}; invoke(t145816, NM(233), SITE(98617), t145817, uint32_t(1)); }); }); set(c2_66246, NM(25), t145824, SITE(98618)); t145824; });
(void)({ const Value t145825 = c2_66246; ({ const Value t145826[] = {t_66239, Value(0.0), Value(0.0)}; invoke(t145825, NM(29), SITE(98619), t145826, uint32_t(3)); }); });
(void)({ const Value t145827 = c2_66246; invoke(t145827, NM(38), SITE(98620), nullptr, uint32_t(0)); });
if (truthy(on13_66244)) {
(void)({ const Value t145828 = P14_66235; ({ const Value t145829[] = {Value(a2_66240), Value((b_66241 + (h4_66242 * 0.4))), Value((h4_66242 * 1.4)), q2_66243, Value(0.3)}; invoke(t145828, NM(259), SITE(98621), t145829, uint32_t(5)); }); });
}
return undefined;
}
// h4 69001
Value f10728(double q2_66352, Value i_66333, Box* e_66344, Value z_66339) { Globals& G = *now_; 
return ({ const Value t146115[] = {get(i_66333, NM(106), SITE(98789)), e_66344->v, add(Value(q2_66352), z_66339)}; call(G.hash_226, undefined, t146115, uint32_t(3)); });
}
// h4 69834
Value f10778(double n3_66579, Value s2_66575) { Globals& G = *now_; 
return ({ const Value t146425[] = {s2_66575, Value(n3_66579)}; call(G.hash_226, undefined, t146425, uint32_t(2)); });
}
// nguni 70548
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value K_67082 = c[0]; Value q2_67083 = c[1]; Value T4_67084 = c[2]; 
(void)({ Value t147315 = ({ const Value t147314[] = {T4_67084, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2162, undefined, t147314, uint32_t(4)); }); f2609(K_67082, q2_67083, T4_67084, TX(1156), t147315, 22.0, made(SHAPE(1713), {Value(function(w10907, "each", 2, {}, 2))})); });
if (less(({ const Value t147316 = T4_67084; ({ const Value t147317[] = {Value(5.0)}; invoke(t147316, NM(126), SITE(99410), t147317, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147318[] = {K_67082, ({ const Value t147319[] = {K_67082, get(q2_67083, NM(110), SITE(99411)), Value((-0.6))}; call(G.day10_2144, undefined, t147319, uint32_t(3)); }), Value(function(w10908, "", 0, {K_67082, q2_67083}, 2))}; call(G.show_2146, undefined, t147318, uint32_t(3)); });
}
return undefined;
}
// function 70620
Value w10915(const Call& c) { (void)c;   const Value K_67121 = c.fn->held_()[0]; const Value q2_67122 = c.fn->held_()[1];  Value X_67133 = c[0]; 
return ({ const Value t147508 = get(K_67121, NM(78), SITE(99524)); ({ const Value t147509[] = {X_67133, get(q2_67122, NM(108), SITE(99525))}; invoke(t147508, NM(53), SITE(99526), t147509, uint32_t(2)); }); });
}
// function 71059
Value w10970(const Call& c) { (void)c;     Value a2_67429 = c[0]; 
return listed({listed({a2_67429, Value(0.5)}), listed({a2_67429, Value(3.4)})});
}
// lit6 72043
Value f11036(Value q2_67834, Value K_67819, Value T4_67822, Value L3_67830) { 
return ({ const Value t149762 = K_67819; ({ const Value t149763[] = {({ const Value t149764 = K_67819; ({ const Value t149765[] = {({ const Value t149766 = T4_67822; ({ const Value t149767[] = {q2_67834}; invoke(t149766, NM(633), SITE(101048), t149767, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_67830, NM(203), SITE(101049)))))}; invoke(t149764, NM(234), SITE(101050), t149765, uint32_t(3)); }); })}; invoke(t149762, NM(233), SITE(101051), t149763, uint32_t(1)); }); });
}
// function 72281
Value w11069(const Call& c) { (void)c;   const Value S37_67941 = c.fn->held_()[0]; const Value x_67942 = c.fn->held_()[1]; const Value e_67943 = c.fn->held_()[2];   
const Value t149985 = S37_67941; needObject(t149985); Value K_67944 = get(t149985, NM(988), SITE(101199)); Value r_67945 = get(t149985, NM(126), SITE(101200));
if (less(({ const Value t149986[] = {Value(70.0)}; call(r_67945, undefined, t149986, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t149989 = add(get(S37_67941, NM(83), SITE(101201)), x_67942); Value t149990 = add(get(S37_67941, NM(108), SITE(101202)), Value(0.4)); Value t149991 = add(get(S37_67941, NM(110), SITE(101203)), e_67943); f2612(K_67944, t149989, t149990, t149991, made(SHAPE(4), {(less(({ const Value t149987[] = {Value(71.0)}; call(r_67945, undefined, t149987, uint32_t(1)); }), Value(0.3), 0) ? TX(625) : TX(61)), Value((less(({ const Value t149988[] = {Value(72.0)}; call(r_67945, undefined, t149988, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t149992 = S37_67941; ({ const Value t149993[] = {x_67942, made(SHAPE(1761), {Value((-0.4)), Value((less(({ const Value t149994[] = {Value(72.0)}; call(r_67945, undefined, t149994, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t149995[] = {Value(71.0)}; call(r_67945, undefined, t149995, uint32_t(1)); }), Value(0.4), 0) ? TX(625) : TX(61))}), e_67943}; invoke(t149992, NM(125), SITE(101204), t149993, uint32_t(3)); }); });
}
return undefined;
}
// firewood 72380
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67994 = c[0]; 
const Value t150136 = S37_67994; needObject(t150136); Value P14_67995 = get(t150136, NM(633), SITE(101278)); Value mat5_67996 = get(t150136, NM(240), SITE(101279)); Value r_67997 = get(t150136, NM(126), SITE(101280)); Value K_67998 = get(t150136, NM(988), SITE(101281));
{ double e_67999 = 0.0;
for (; (e_67999 < 4.0); (e_67999 = (e_67999 + 1.0))) {
{
double x_68000 = ((-2.0) + (e_67999 * 0.92)); double y_68001 = ((e_67999 == 3.0) ? 0.5 : 0.0); double w_68002 = 0.8;
(void)({ const Value t150138 = P14_67995; ({ const Value t150139[] = {listed({listed({Value((x_68000 - (w_68002 / 2.0))), Value(y_68001)}), listed({Value(((x_68000 - (w_68002 / 2.0)) - 0.04)), Value((y_68001 + 0.5))}), listed({Value(((x_68000 + (w_68002 / 2.0)) + 0.04)), Value((y_68001 + 0.52))}), listed({Value((x_68000 + (w_68002 / 2.0))), Value(y_68001)})}), ({ const Value t150140[] = {listed({Value((142.0 + (10.0 * num(({ const Value t150141[] = {Value(e_67999)}; call(r_67997, undefined, t150141, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_67996, undefined, t150140, uint32_t(1)); })}; invoke(t150138, NM(245), SITE(101282), t150139, uint32_t(2)); }); });
if (truthy(get(S37_67994, NM(30), SITE(101283)))) {
{
Value l_68003 = Value(array());
{ double k_68004 = 0.0;
for (; (k_68004 < 5.0); (k_68004 = (k_68004 + 1.0))) {
(void)({ const Value t150143 = l_68003; ({ const Value t150144[] = {listed({listed({Value((x_68000 - (w_68002 / 2.0))), Value(((y_68001 + 0.08) + (k_68004 * 0.09)))}), listed({Value((x_68000 + (w_68002 / 2.0))), Value(((y_68001 + 0.1) + (k_68004 * 0.085)))})})}; invoke(t150143, NM(2), SITE(101284), t150144, uint32_t(1)); }); });
} }
(void)({ const Value t150145 = P14_67995; ({ const Value t150146[] = {l_68003, ({ const Value t150147[] = {S37_67994, Value(0.28)}; call(G.K__2210, undefined, t150147, uint32_t(2)); }), Value(0.7)}; invoke(t150145, NM(246), SITE(101285), t150146, uint32_t(3)); }); });
(void)({ const Value t150148 = P14_67995; ({ const Value t150149[] = {listed({listed({listed({Value((x_68000 - 0.2)), Value(y_68001)}), listed({Value((x_68000 - 0.2)), Value((y_68001 + 0.5))})}), listed({listed({Value((x_68000 + 0.22)), Value(y_68001)}), listed({Value((x_68000 + 0.22)), Value((y_68001 + 0.5))})})}), ({ const Value t150150[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_67996, undefined, t150150, uint32_t(1)); }), Value(1.1)}; invoke(t150148, NM(246), SITE(101286), t150149, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t150151 = S37_67994; ({ const Value t150152[] = {Value(function(w11089, "", 0, {P14_67995, mat5_67996}, 2))}; invoke(t150151, NM(1034), SITE(101287), t150152, uint32_t(1)); }); });
(void)({ const Value t150153 = S37_67994; ({ const Value t150154[] = {Value(function(w11090, "", 0, {K_67998, S37_67994}, 2))}; invoke(t150153, NM(1034), SITE(101288), t150154, uint32_t(1)); }); });
return undefined;
}
// kiosk 72436
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68023 = c[0]; 
const Value t150229 = S37_68023; needObject(t150229); Value P14_68024 = get(t150229, NM(633), SITE(101346)); Value mat5_68025 = get(t150229, NM(240), SITE(101347)); Value K_68026 = get(t150229, NM(988), SITE(101348)); Value q2_68027 = ({ Value t150230 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t150230, double(i32(num(get(S37_68023, NM(110), SITE(101349)))) & i32(3.0))); }); double w_68028 = 2.3;
(void)({ const Value t150231 = P14_68024; ({ const Value t150232[] = {Value(((-w_68028) / 2.0)), Value(0.08), Value(w_68028), Value(2.3), ({ const Value t150233[] = {q2_68027}; call(mat5_68025, undefined, t150233, uint32_t(1)); })}; invoke(t150231, NM(82), SITE(101350), t150232, uint32_t(5)); }); });
(void)({ const Value t150234 = P14_68024; ({ const Value t150235[] = {Value((((-w_68028) / 2.0) + 0.25)), Value(1.0), Value((w_68028 - 0.5)), Value(0.85), ({ const Value t150236 = K_68026; ({ const Value t150237[] = {({ const Value t150238 = K_68026; ({ const Value t150239[] = {({ const Value t150240 = get(K_68026, NM(171), SITE(101351)); ({ const Value t150241[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t150240, NM(267), SITE(101352), t150241, uint32_t(1)); }); }), G.WARM11_2200, Value(({ double t150242 = (0.75 * num(get(S37_68023, NM(204), SITE(101353)))); (t150242 * (0.3 + (0.7 * num(get(S37_68023, NM(924), SITE(101354)))))); }))}; invoke(t150238, NM(234), SITE(101355), t150239, uint32_t(3)); }); })}; invoke(t150236, NM(233), SITE(101356), t150237, uint32_t(1)); }); })}; invoke(t150234, NM(82), SITE(101357), t150235, uint32_t(5)); }); });
(void)({ const Value t150243 = P14_68024; ({ const Value t150244[] = {listed({listed({Value((((-w_68028) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_68028) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_68028 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_68028 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t150245[] = {({ const Value t150246 = q2_68027; ({ const Value t150247[] = {Value(function(w11097, "", 1, {}, 2))}; invoke(t150246, NM(16), SITE(101358), t150247, uint32_t(1)); }); })}; call(mat5_68025, undefined, t150245, uint32_t(1)); })}; invoke(t150243, NM(245), SITE(101359), t150244, uint32_t(2)); }); });
(void)({ const Value t150248 = P14_68024; ({ const Value t150249[] = {Value((((-w_68028) / 2.0) - 0.1)), Value(2.36), Value((w_68028 + 0.2)), Value(0.5), ({ const Value t150250[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_68025, undefined, t150250, uint32_t(1)); })}; invoke(t150248, NM(82), SITE(101360), t150249, uint32_t(5)); }); });
(void)({ const Value t150251 = P14_68024; ({ const Value t150252[] = {(less(({ const Value t150253 = S37_68023; ({ const Value t150254[] = {Value(5.0)}; invoke(t150253, NM(126), SITE(101361), t150254, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8034) : TX(8035)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t150255 = K_68026; ({ const Value t150256[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t150255, NM(233), SITE(101362), t150256, uint32_t(2)); }); })}; invoke(t150251, NM(37), SITE(101363), t150252, uint32_t(5)); }); });
if (truthy(get(S37_68023, NM(30), SITE(101364)))) {
(void)({ const Value t150257 = P14_68024; ({ const Value t150258[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t150259[] = {S37_68023, Value(0.2)}; call(G.K__2210, undefined, t150259, uint32_t(2)); }), Value(0.7)}; invoke(t150257, NM(246), SITE(101365), t150258, uint32_t(3)); }); });
}
(void)({ const Value t150260 = S37_68023; ({ const Value t150261[] = {Value(function(w11098, "", 0, {K_68026, S37_68023}, 2))}; invoke(t150260, NM(1034), SITE(101366), t150261, uint32_t(1)); }); });
(void)({ const Value t150262[] = {S37_68023, Value(2.1), q2_68027, made(SHAPE(1127), {Value(1.1)})}; call(G.sunshade_6264, undefined, t150262, uint32_t(4)); });
(void)({ const Value t150263 = S37_68023; ({ const Value t150264[] = {Value(0.0), Value(1.8)}; invoke(t150263, NM(1548), SITE(101367), t150264, uint32_t(2)); }); });
return undefined;
}
// function 76192
Value w11339(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69624 = c.fn->held_()[0]; const Value K_69620 = c.fn->held_()[1]; const Value T4_69622 = c.fn->held_()[2];  const Value t154737 = listOf(c[0]); Value a2_69653 = element(t154737, 0.0); Value b_69654 = element(t154737, 1.0); Value e_69655 = c[1]; 
return ({ const Value t154743 = e_69655; !truthy(t154743) ? t154743 : ({ const Value t154738 = P14_69624; ({ const Value t154739[] = {listed({listed({Value((num(a2_69653) - 0.3)), b_69654}), listed({add(a2_69653, Value(0.3)), b_69654}), listed({add(a2_69653, Value((0.04 * std::sin(num(add(Value((num(get(K_69620, NM(123), SITE(104231))) * 3.0)), e_69655)))))), Value((num(b_69654) - 0.6))})}), ({ const Value t154740 = T4_69622; ({ const Value t154741[] = {({ Value t154742 = G.FRUIT3_2294; element(t154742, Jmod(num(e_69655), 5.0)); })}; invoke(t154740, NM(240), SITE(104232), t154741, uint32_t(1)); }); }), Value(false)}; invoke(t154738, NM(245), SITE(104233), t154739, uint32_t(3)); }); }); });
}
// jeeps 76328
Value w11352(const Call& c) { Globals& G = *now_; (void)c;     Value K_69746 = c[0]; Value i_69747 = c[1]; Value T4_69748 = c[2]; 
const Value t155077 = T4_69748; needObject(t155077); Value r_69749 = get(t155077, NM(126), SITE(104418)); Value H6_69750 = Value(function(w11353, "H6", 1, {K_69746, i_69747}, 2)); double n3_69751 = (5.0 + double(i32((num(({ const Value t155078[] = {Value(1.0)}; call(r_69749, undefined, t155078, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_69752 = ({ const Value t155079[] = {K_69746, T4_69748}; call(G.P0_2312, undefined, t155079, uint32_t(2)); });
{ double e_69754 = 0.0;
for (; (e_69754 < n3_69751); (e_69754 = (e_69754 + 1.0))) {
(void)({ const Value t155081 = K_69746; ({ const Value t155082[] = {made(SHAPE(434), {TX(2056), Value(({ double t155083 = (num(get(i_69747, NM(77), SITE(104419))) - 13.0); (t155083 + (e_69754 * 5.6)); })), Value((less(({ const Value t155084[] = {Value(2.0)}; call(r_69749, undefined, t155084, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t155086 = listed({TX(8085), TX(8086), TX(8087), TX(8088), TX(8089), TX(8090), TX(6614)}); element(t155086, Jmod(num(({ double t155085 = e_69754; add(Value(t155085), get(i_69747, NM(106), SITE(104420))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_69747, NM(108), SITE(104421)), H6_69750}; invoke(t155081, NM(1476), SITE(104422), t155082, uint32_t(3)); }); });
} }
(void)({ const Value t155087 = P14_69752; ({ const Value t155088[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t155089 = T4_69748; ({ const Value t155090[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t155089, NM(240), SITE(104423), t155090, uint32_t(1)); }); })}; invoke(t155087, NM(245), SITE(104424), t155088, uint32_t(2)); }); });
(void)({ const Value t155091 = P14_69752; ({ const Value t155092[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t155093 = T4_69748; ({ const Value t155094[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t155093, NM(240), SITE(104425), t155094, uint32_t(1)); }); })}; invoke(t155091, NM(82), SITE(104426), t155092, uint32_t(5)); }); });
(void)({ const Value t155095 = K_69746; ({ const Value t155096[] = {Value((num(get(i_69747, NM(77), SITE(104427))) - 19.0)), Value((num(get(i_69747, NM(108), SITE(104428))) - 0.6)), ({ Obj* t155097 = object(3); copyInto(t155097, ({ const Value t155098 = K_69746; ({ const Value t155099[] = {get(i_69747, NM(106), SITE(104429))}; invoke(t155098, NM(353), SITE(104430), t155099, uint32_t(1)); }); })); t155097->put(NM(57), TX(623)); t155097->put(NM(114), Value((-1.0))); Value{t155097}; })}; invoke(t155095, NM(125), SITE(104431), t155096, uint32_t(3)); }); });
{ double e_69755 = 0.0;
for (; (e_69755 < 2.0); (e_69755 = (e_69755 + 1.0))) {
(void)({ const Value t155101 = K_69746; ({ const Value t155102[] = {Value(({ double t155103 = (num(get(i_69747, NM(77), SITE(104432))) - 15.5); (t155103 + (e_69755 * 1.2)); })), Value((num(get(i_69747, NM(108), SITE(104433))) - 1.4)), ({ Obj* t155104 = object(3); copyInto(t155104, ({ const Value t155105 = K_69746; ({ const Value t155106[] = {({ Value t155107 = add(get(i_69747, NM(106), SITE(104434)), Value(2.0)); add(t155107, Value(e_69755)); })}; invoke(t155105, NM(353), SITE(104435), t155106, uint32_t(1)); }); })); t155104->put(NM(113), (truthy(e_69755) ? TX(959) : TX(61))); t155104->put(NM(114), Value(1.0)); Value{t155104}; })}; invoke(t155101, NM(125), SITE(104436), t155102, uint32_t(3)); }); });
} }
if (less(get(get(K_69746, NM(171), SITE(104437)), NM(203), SITE(104438)), Value(0.01), 1)) {
(void)({ const Value t155108[] = {K_69746, P14_69752, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM13_2309, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155108, uint32_t(6)); });
}
return undefined;
}
// side7 77822
Value f11459(double d_70586, Value a2_70580) { 
return ({ const Value t157399 = global(NM(154), SITE(105794)); ({ const Value t157400[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11460, "", 2, {a2_70580, Value(d_70586)}, 2))}; invoke(t157399, NM(100), SITE(105795), t157400, uint32_t(2)); }); });
}
// species 79254
Value w11591(const Call& c) { (void)c;     Value r_71333 = c[0]; 
return (less(r_71333, Value(0.74), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71333, Value(0.84), 0) ? listed({TX(1972), Value(4.0), Value(8.0)}) : (less(r_71333, Value(0.92), 0) ? listed({TX(8015), Value(3.0), Value(6.0)}) : listed({TX(110), Value(0.5), Value(1.8)}))));
}
// species 81083
Value w11722(const Call& c) { (void)c;     Value r_71720 = c[0]; 
return (less(r_71720, Value(0.5), 0) ? listed({TX(106), Value(10.0), Value(20.0)}) : (less(r_71720, Value(0.72), 0) ? listed({TX(8159), Value(2.6), Value(5.0)}) : listed({TX(8156), Value(8.0), Value(14.0)})));
}
// q2 82098
Value f11792(double v_72096, double x_72092, double y_72093) { 
double b_72097 = (M_PI * (1.0 - (v_72096 / 6.0)));
return listed({Value((x_72092 + (std::cos(b_72097) * 5.4))), Value(((y_72093 + 6.6) + (std::sin(b_72097) * 4.0)))});
}
// rail_ 82550
double f11832(double x_72415) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_72415 + 62.0) * 0.115))))) * (1.0 - ((x_72415 + 62.0) / 150.0))));
}
// function 82563
Value w11833(const Call& c) { (void)c;   const Value time_72403 = c.fn->held_()[0]; const double R3_72411 = num(c.fn->held_()[1]);  Value __72421 = c[0]; Value e_72422 = c[1]; 
double a2_72423 = ({ double t162396 = ((num(e_72422) / 8.0) * M_PI); (t162396 + (num(time_72403) * 0.06)); });
return listed({listed({Value((50.0 - (R3_72411 * std::cos(a2_72423)))), Value((27.0 - (R3_72411 * std::sin(a2_72423))))}), listed({Value((50.0 + (R3_72411 * std::cos(a2_72423)))), Value((27.0 + (R3_72411 * std::sin(a2_72423))))})});
}
// truckstop 82653
Value w11837(const Call& c) { Globals& G = *now_; (void)c;     Value K_72475 = c[0]; Value i_72476 = c[1]; Value T4_72477 = c[2]; 
Value P14_72478 = ({ const Value t162524[] = {K_72475, i_72476, T4_72477}; call(G.begin_2479, undefined, t162524, uint32_t(3)); }); Value q2_72479 = ({ const Value t162525 = T4_72477; ({ const Value t162526[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t162525, NM(240), SITE(108744), t162526, uint32_t(1)); }); }); const Value t162527 = K_72475; needObject(t162527); Value L3_72480 = get(t162527, NM(171), SITE(108745));
(void)({ const Value t162528 = P14_72478; ({ const Value t162529[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_72479}; invoke(t162528, NM(82), SITE(108746), t162529, uint32_t(5)); }); });
(void)({ const Value t162530 = P14_72478; ({ const Value t162531[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t162532 = T4_72477; ({ const Value t162533[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t162532, NM(240), SITE(108747), t162533, uint32_t(1)); }); })}; invoke(t162530, NM(82), SITE(108748), t162531, uint32_t(5)); }); });
(void)({ const Value t162534 = P14_72478; ({ const Value t162535[] = {TX(8277), Value(2.0), Value(3.66), Value(0.8), ({ const Value t162536 = K_72475; ({ const Value t162537[] = {G.WHITE15_2468, Value(0.95)}; invoke(t162536, NM(233), SITE(108749), t162537, uint32_t(2)); }); })}; invoke(t162534, NM(37), SITE(108750), t162535, uint32_t(5)); }); });
(void)({ const Value t162538 = P14_72478; ({ const Value t162539[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t162540 = K_72475; ({ const Value t162541[] = {({ const Value t162542 = K_72475; ({ const Value t162543[] = {({ const Value t162544 = L3_72480; ({ const Value t162545[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t162544, NM(267), SITE(108751), t162545, uint32_t(1)); }); }), G.WARM15_2469, Value((0.85 * num(get(L3_72480, NM(203), SITE(108752)))))}; invoke(t162542, NM(234), SITE(108753), t162543, uint32_t(3)); }); })}; invoke(t162540, NM(233), SITE(108754), t162541, uint32_t(1)); }); })}; invoke(t162538, NM(82), SITE(108755), t162539, uint32_t(5)); }); });
(void)({ const Value t162546 = P14_72478; ({ const Value t162547[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t162548 = T4_72477; ({ const Value t162549[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t162548, NM(240), SITE(108756), t162549, uint32_t(1)); }); }), Value(1.4)}; invoke(t162546, NM(246), SITE(108757), t162547, uint32_t(3)); }); });
(void)({ const Value t162550 = P14_72478; ({ const Value t162551[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t162552 = T4_72477; ({ const Value t162553[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t162552, NM(240), SITE(108758), t162553, uint32_t(1)); }); })}; invoke(t162550, NM(82), SITE(108759), t162551, uint32_t(5)); }); });
(void)({ const Value t162554[] = {K_72475, P14_72478, TX(7434), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2236, NM(896), SITE(108760))}; call(G.neonText2_2244, undefined, t162554, uint32_t(7)); });
(void)({ const Value t162555[] = {K_72475, P14_72478, TX(8278), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2236, NM(332), SITE(108761))}; call(G.neonText2_2244, undefined, t162555, uint32_t(7)); });
(void)({ const Value t162556[] = {K_72475, i_72476, Value((num(get(i_72476, NM(108), SITE(108762))) - 5.0)), listed({listed({Value((-32.0)), TX(7437), TX(7982), Value(1.0)}), listed({Value((-52.0)), TX(2052), TX(8279), Value(1.0)}), listed({Value(38.0), TX(7437), TX(6808), Value((-1.0))})})}; call(G.cars4_2482, undefined, t162556, uint32_t(4)); });
(void)({ const Value t162557[] = {K_72475, P14_72478, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2468}; call(G.lampRow_2292, undefined, t162557, uint32_t(4)); });
return undefined;
}
// roll3 83759
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73116 = c[0]; Value k_73117 = c[1]; Value X_73118 = c[2]; Value z_73119 = c[3]; 
return Value(({ double t164336 = ({ double t164334 = (num(({ const Value t164332[] = {sd_73116, k_73117, Value((num(X_73118) / ((num(z_73119) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t164332, uint32_t(3)); })) * 0.6); (t164334 + (num(({ const Value t164333[] = {sd_73116, add(k_73117, Value(40.0)), Value((num(X_73118) / ((num(z_73119) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t164333, uint32_t(3)); })) * 0.27)); }); (t164336 + (num(({ const Value t164335[] = {sd_73116, add(k_73117, Value(80.0)), Value((num(X_73118) / ((num(z_73119) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t164335, uint32_t(3)); })) * 0.13)); }));
}
// lagoon 83803
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value X_73157 = c[0]; Value z_73158 = c[1]; Value base10_73159 = c[2]; Value k_73160 = c[3]; Value sd_73161 = c[4]; 
Value n3_73162 = ({ const Value t164403[] = {sd_73161, k_73160, X_73157, z_73158}; call(G.roll3_2554, undefined, t164403, uint32_t(4)); }); double end_73163 = (72.0 + (16.0 * num(({ const Value t164404[] = {sd_73161, Value(1627.0), Value((num(X_73157) / 420.0))}; call(G.noise_227, undefined, t164404, uint32_t(3)); }))));
if (less(z_73158, Value((end_73163 + 16.0)), 0)) {
return ({ const Value t164405[] = {({ Value t164408 = ({ const Value t164406[] = {Value((num(base10_73159) - 0.6)), Value(Jmax(1.4, (num(base10_73159) - 3.0))), ({ const Value t164407[] = {z_73158, Value(40.0), Value(60.0)}; call(G.ease_225, undefined, t164407, uint32_t(3)); })}; call(G.mix3_223, undefined, t164406, uint32_t(3)); }); add(t164408, Value((0.2 * num(n3_73162)))); }), Value((-5.0)), ({ const Value t164409[] = {z_73158, Value((end_73163 - 6.0)), Value((end_73163 + 16.0))}; call(G.ease_225, undefined, t164409, uint32_t(3)); })}; call(G.mix3_223, undefined, t164405, uint32_t(3)); });
}
if (less(z_73158, Value(640.0), 0)) {
return Value(((less(z_73158, Value(200.0), 1) && less(({ const Value t164410[] = {sd_73161, add(k_73160, Value(220.0)), Value((num(X_73157) / ((num(z_73158) * 0.5) + 60.0)))}; call(G.noise_227, undefined, t164410, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_73162))) : (-8.0)));
}
return Value(({ double t164411 = (2.2 + (0.0006 * num(z_73158))); (t164411 + (0.5 * num(n3_73162))); }));
}
// function 84932
Value w12007(const Call& c) { (void)c;   const Value K_73582 = c.fn->held_()[0]; const Value i_73583 = c.fn->held_()[1];  Value X_73595 = c[0]; 
return ({ const Value t165765 = get(K_73582, NM(78), SITE(110702)); ({ const Value t165766[] = {X_73595, Value((num(get(i_73583, NM(108), SITE(110703))) - 2.0))}; invoke(t165765, NM(53), SITE(110704), t165766, uint32_t(2)); }); });
}
// pirateship 85125
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value K_73760 = c[0]; Value i_73761 = c[1]; Value T4_73762 = c[2]; 
const Value t166255 = T4_73762; needObject(t166255); Value mat5_73763 = get(t166255, NM(240), SITE(110969)); Value r_73764 = get(t166255, NM(126), SITE(110970)); const Value t166259 = listOf(({ const Value t166256[] = {({ Value t166258 = get(K_73760, NM(123), SITE(110971)); add(t166258, Value((num(({ const Value t166257[] = {Value(1.0)}; call(r_73764, undefined, t166257, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2512, undefined, t166256, uint32_t(3)); })); Value u_73765 = element(t166259, 0.0); Value dir_73766 = element(t166259, 1.0); Value P14_73767 = ({ const Value t166260[] = {K_73760, ({ const Value t166261 = K_73760; ({ const Value t166262[] = {add(get(i_73761, NM(77), SITE(110972)), u_73765), get(i_73761, NM(108), SITE(110973))}; invoke(t166261, NM(296), SITE(110974), t166262, uint32_t(2)); }); }), ({ const Value t166263 = K_73760; ({ const Value t166264[] = {Value((0.15 * std::sin((num(get(K_73760, NM(123), SITE(110975))) * 0.6)))), get(i_73761, NM(108), SITE(110976))}; invoke(t166263, NM(297), SITE(110977), t166264, uint32_t(2)); }); }), get(T4_73762, NM(235), SITE(110978)), get(T4_73762, NM(48), SITE(110979)), dir_73766}; call(G.pen5_2241, undefined, t166260, uint32_t(6)); }); Value h4_73768 = ({ const Value t166265[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_73763, undefined, t166265, uint32_t(1)); }); Value g_73769 = ({ const Value t166266[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_73763, undefined, t166266, uint32_t(1)); });
(void)({ const Value t166267 = P14_73767; ({ const Value t166268[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_73768}; invoke(t166267, NM(481), SITE(110980), t166268, uint32_t(2)); }); });
(void)({ const Value t166269 = P14_73767; ({ const Value t166270[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_73769, Value(Jmax(1.2, (0.5 * num(get(P14_73767, NM(235), SITE(110981))))))}; invoke(t166269, NM(246), SITE(110982), t166270, uint32_t(3)); }); });
{ double e_73770 = 0.0;
for (; (e_73770 < 7.0); (e_73770 = (e_73770 + 1.0))) {
(void)({ const Value t166272 = P14_73767; ({ const Value t166273[] = {Value(((-10.0) + (e_73770 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t166274[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_73763, undefined, t166274, uint32_t(1)); })}; invoke(t166272, NM(82), SITE(110983), t166273, uint32_t(5)); }); });
} }
for (Walk t166275(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t166275.next();) { const Value t166276 = listOf(t166275.now()); Value x_73771 = element(t166276, 0.0); Value H6_73772 = element(t166276, 1.0);
{
(void)({ const Value t166277 = P14_73767; ({ const Value t166278[] = {listed({listed({listed({x_73771, Value(5.0)}), listed({x_73771, H6_73772})})}), h4_73768, Value(Jmax(1.4, (0.5 * num(get(P14_73767, NM(235), SITE(110984))))))}; invoke(t166277, NM(246), SITE(110985), t166278, uint32_t(3)); }); });
for (Walk t166279(listed({Value(0.42), Value(0.7)})); t166279.next();) { Value y_73774 = t166279.now();
{
double w_73775 = (less(y_73774, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t166280 = P14_73767; ({ const Value t166281[] = {listed({listed({Value((num(x_73771) - w_73775)), Value((num(H6_73772) * num(y_73774)))}), listed({Value((num(x_73771) - (w_73775 * 0.8))), Value((num(H6_73772) * num(add(y_73774, Value(0.22)))))}), listed({add(x_73771, Value((w_73775 * 0.8))), Value((num(H6_73772) * num(add(y_73774, Value(0.22)))))}), listed({add(x_73771, Value(w_73775)), Value((num(H6_73772) * num(y_73774)))}), listed({add(x_73771, Value(0.8)), Value(((num(H6_73772) * num(y_73774)) - 1.4)), Value((num(x_73771) - w_73775)), Value((num(H6_73772) * num(y_73774)))})}), ({ const Value t166282[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_73763, undefined, t166282, uint32_t(1)); })}; invoke(t166280, NM(481), SITE(110986), t166281, uint32_t(2)); }); });
}
}
double s2_73773 = (0.5 * std::sin(num(add(Value((num(get(K_73760, NM(123), SITE(110987))) * 2.0)), x_73771))));
(void)({ const Value t166283 = P14_73767; ({ const Value t166284[] = {listed({listed({x_73771, add(H6_73772, Value(2.0))}), listed({Value((num(x_73771) - 3.6)), add(add(H6_73772, Value(1.6)), Value(s2_73773))}), listed({Value((num(x_73771) - 3.6)), add(add(H6_73772, Value(0.2)), Value(s2_73773))}), listed({x_73771, H6_73772})}), ({ const Value t166285[] = {(less(x_73771, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_73763, undefined, t166285, uint32_t(1)); })}; invoke(t166283, NM(245), SITE(110988), t166284, uint32_t(2)); }); });
}
}
(void)({ const Value t166286 = P14_73767; ({ const Value t166287[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t166288[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73763, undefined, t166288, uint32_t(1)); }), Value(0.9)}; invoke(t166286, NM(246), SITE(110989), t166287, uint32_t(3)); }); });
{ double e_73776 = 0.0;
for (; (e_73776 < 30.0); (e_73776 = (e_73776 + 1.0))) {
{
double x_73777 = ((-9.0) + (e_73776 * 0.9)); double y_73778 = (23.6 - (Jmod(e_73776, 9.0) * 0.3));
(void)({ const Value t166290 = P14_73767; ({ const Value t166291[] = {listed({listed({Value(x_73777), Value(y_73778)}), listed({Value((x_73777 + 0.3)), Value((y_73778 - 0.9))}), listed({Value((x_73777 + 0.6)), Value(y_73778)})}), ({ const Value t166292[] = {({ Value t166293 = G.LOUD_2577; element(t166293, Jmod(e_73776, 8.0)); })}; call(mat5_73763, undefined, t166292, uint32_t(1)); }), Value(false)}; invoke(t166290, NM(245), SITE(110990), t166291, uint32_t(3)); }); });
}
} }
{ double e_73779 = 0.0;
for (; (e_73779 < 6.0); (e_73779 = (e_73779 + 1.0))) {
(void)({ const Value t166295[] = {K_73760, P14_73767, Value(((-9.0) + (e_73779 * 3.4))), Value(5.4), ({ const Value t166296[] = {({ Value t166298 = G.LOUD_2577; element(t166298, Jmod(num(({ double t166297 = e_73779; add(Value(t166297), get(i_73761, NM(106), SITE(110991))); })), 8.0)); })}; call(mat5_73763, undefined, t166296, uint32_t(1)); }), ({ const Value t166299[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_73763, undefined, t166299, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t166295, uint32_t(7)); });
} }
{ double e_73780 = 0.0;
for (; (e_73780 < 5.0); (e_73780 = (e_73780 + 1.0))) {
{
double z_73781 = ({ Value t166301 = add(get(i_73761, NM(108), SITE(110992)), Value(20.0)); (num(t166301) - (e_73780 * 12.0)); }); double X_73782 = ({ double t166303 = (num(({ Value t166302 = get(i_73761, NM(77), SITE(110993)); add(t166302, Value((num(u_73765) * 0.8))); })) - 50.0); (t166303 + (e_73780 * 26.0)); }); Value Q2_73783 = ({ const Value t166304[] = {K_73760, ({ const Value t166305 = K_73760; ({ const Value t166306[] = {Value(X_73782), Value(z_73781)}; invoke(t166305, NM(296), SITE(110994), t166306, uint32_t(2)); }); }), ({ const Value t166307 = K_73760; ({ const Value t166308[] = {Value(0.0), Value(z_73781)}; invoke(t166307, NM(297), SITE(110995), t166308, uint32_t(2)); }); }), Value(({ Value t166309 = get(K_73760, NM(181), SITE(110996)); (num(t166309) / num(add(Value(z_73781), get(K_73760, NM(285), SITE(110997))))); })), get(T4_73762, NM(48), SITE(110998)), dir_73766}; call(G.pen5_2241, undefined, t166304, uint32_t(6)); });
(void)({ const Value t166310[] = {K_73760, Q2_73783, Value(0.0), Value(6.4), ({ const Value t166311[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73763, undefined, t166311, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2466, undefined, t166310, uint32_t(6)); });
(void)({ const Value t166312[] = {K_73760, Q2_73783, Value((-0.6)), Value(0.9), ({ const Value t166313[] = {({ Value t166314 = G.SHADE_2475; element(t166314, e_73780); })}; call(mat5_73763, undefined, t166313, uint32_t(1)); }), ({ const Value t166315[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73763, undefined, t166315, uint32_t(1)); })}; call(G.body_2553, undefined, t166312, uint32_t(6)); });
(void)({ const Value t166316 = Q2_73783; ({ const Value t166317[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t166318[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_73763, undefined, t166318, uint32_t(1)); }), Value(0.9)}; invoke(t166316, NM(246), SITE(110999), t166317, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t166319[] = {K_73760}; call(G.day13_2548, undefined, t166319, uint32_t(1)); }))) {
{
double t_73784 = Jmod(num(({ Value t166320 = get(K_73760, NM(123), SITE(111000)); add(t166320, Value(Jmod(num(get(i_73761, NM(106), SITE(111001))), 13.0))); })), 13.0);
if ((t_73784 < 3.0)) {
{ double e_73785 = 0.0;
for (; (e_73785 < 4.0); (e_73785 = (e_73785 + 1.0))) {
(void)({ Value t166328 = get(K_73760, NM(128), SITE(111002)); Value t166329 = ({ const Value t166322 = P14_73767; ({ const Value t166323[] = {Value(((-9.0) + (Jmod(e_73785, 2.0) * 12.0)))}; invoke(t166322, NM(83), SITE(111003), t166323, uint32_t(1)); }); }); Value t166330 = ({ const Value t166324 = P14_73767; ({ const Value t166325[] = {Value(((4.0 + (t_73784 * 1.6)) + e_73785))}; invoke(t166324, NM(241), SITE(111004), t166325, uint32_t(1)); }); }); double t166331 = ((1.6 + (t_73784 * 1.8)) * num(get(P14_73767, NM(235), SITE(111005)))); Value t166332 = ({ const Value t166326 = K_73760; ({ const Value t166327[] = {get(get(K_73760, NM(171), SITE(111006)), NM(274), SITE(111007)), G.WHITE16_2535, Value((0.6 * num(get(get(K_73760, NM(171), SITE(111008)), NM(263), SITE(111009)))))}; invoke(t166326, NM(234), SITE(111010), t166327, uint32_t(3)); }); }); f66(t166328, t166329, t166330, t166331, t166332, Value((0.5 * (1.0 - (t_73784 / 3.0)))), Value(e_73785)); });
} }
}
}
}
(void)({ const Value t166333[] = {K_73760, P14_73767, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t166333, uint32_t(6)); });
return undefined;
}
// tippedhouse 85411
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value K_73958 = c[0]; Value i_73959 = c[1]; Value T4_73960 = c[2]; 
Value P14_73961 = ({ const Value t166944[] = {K_73958, T4_73960}; call(G.P04_2543, undefined, t166944, uint32_t(2)); }); const Value t166945 = T4_73960; needObject(t166945); Value mat5_73962 = get(t166945, NM(240), SITE(111322)); Value r_73963 = get(t166945, NM(126), SITE(111323)); Value w_73964 = ({ const Value t166946[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_73962, undefined, t166946, uint32_t(1)); }); Value g_73965 = ({ const Value t166947[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_73962, undefined, t166947, uint32_t(1)); }); Value br_73966 = ({ const Value t166948[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_73962, undefined, t166948, uint32_t(1)); });
(void)({ const Value t166949 = P14_73961; ({ const Value t166950[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_73966}; invoke(t166949, NM(245), SITE(111324), t166950, uint32_t(2)); }); });

(void)({ const Value t166951 = P14_73961; ({ const Value t166952[] = {f12061(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_73964}; invoke(t166951, NM(245), SITE(111325), t166952, uint32_t(2)); }); });
(void)({ const Value t166953 = P14_73961; ({ const Value t166954[] = {f12061(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_73964}; invoke(t166953, NM(245), SITE(111326), t166954, uint32_t(2)); }); });
(void)({ const Value t166955 = P14_73961; ({ const Value t166956[] = {({ const Value t166957 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t166958[] = {Value(function(w12063, "", 1, {}, 2))}; invoke(t166957, NM(16), SITE(111327), t166958, uint32_t(1)); }); }), w_73964, Value(Jmax(2.0, (0.9 * num(get(P14_73961, NM(235), SITE(111328))))))}; invoke(t166955, NM(246), SITE(111329), t166956, uint32_t(3)); }); });
(void)({ const Value t166959 = P14_73961; ({ const Value t166960[] = {({ const Value t166961 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t166962[] = {Value(function(w12064, "", 1, {}, 2))}; invoke(t166961, NM(16), SITE(111330), t166962, uint32_t(1)); }); }), g_73965, Value(1.0)}; invoke(t166959, NM(246), SITE(111331), t166960, uint32_t(3)); }); });
{ double f3_73976 = 0.0;
for (; (f3_73976 < 3.0); (f3_73976 = (f3_73976 + 1.0))) {
for (Walk t166964(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t166964.next();) { Value x_73977 = t166964.now();
(void)({ const Value t166965 = P14_73961; ({ const Value t166966[] = {f12061(listed({listed({Value((num(x_73977) - 0.9)), Value((1.6 + (f3_73976 * 4.0)))}), listed({add(x_73977, Value(0.9)), Value((1.6 + (f3_73976 * 4.0)))}), listed({add(x_73977, Value(0.9)), Value((4.0 + (f3_73976 * 4.0)))}), listed({Value((num(x_73977) - 0.9)), Value((4.0 + (f3_73976 * 4.0)))})})), ({ const Value t166967[] = {K_73958, ({ const Value t166968[] = {get(i_73959, NM(106), SITE(111332)), Value(f3_73976), x_73977}; call(G.hash_226, undefined, t166968, uint32_t(3)); })}; call(G.pane3_2240, undefined, t166967, uint32_t(2)); })}; invoke(t166965, NM(245), SITE(111333), t166966, uint32_t(2)); }); });
}
} }
(void)({ const Value t166969 = P14_73961; ({ const Value t166970[] = {f12061(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_73965}; invoke(t166969, NM(245), SITE(111334), t166970, uint32_t(2)); }); });
(void)({ const Value t166971 = P14_73961; ({ const Value t166972[] = {f12061(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t166973[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_73962, undefined, t166973, uint32_t(1)); })}; invoke(t166971, NM(245), SITE(111335), t166972, uint32_t(2)); }); });
(void)({ const Value t166974 = P14_73961; ({ const Value t166975[] = {listed({f12061(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12061(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t166976[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_73962, undefined, t166976, uint32_t(1)); }), Value(1.4)}; invoke(t166974, NM(246), SITE(111336), t166975, uint32_t(3)); }); });
(void)({ const Value t166977 = P14_73961; ({ const Value t166978[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t166979[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73962, undefined, t166979, uint32_t(1)); })}; invoke(t166977, NM(82), SITE(111337), t166978, uint32_t(5)); }); });
(void)({ const Value t166980 = P14_73961; ({ const Value t166981[] = {({ Value t166982 = listed({TX(8364), TX(8365)}); element(t166982, double(i32(num(get(i_73959, NM(106), SITE(111338)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t166983[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73962, undefined, t166983, uint32_t(1)); })}; invoke(t166980, NM(37), SITE(111339), t166981, uint32_t(5)); }); });
(void)({ const Value t166984[] = {K_73958, P14_73961, ({ Value t166985 = listed({TX(8364), TX(8365)}); element(t166985, double(i32(num(get(i_73959, NM(106), SITE(111340)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2236, NM(896), SITE(111341)), Value((less(get(get(K_73958, NM(171), SITE(111342)), NM(203), SITE(111343)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2244, undefined, t166984, uint32_t(8)); });
if (less(get(get(K_73958, NM(171), SITE(111344)), NM(203), SITE(111345)), Value(0.01), 1)) {
(void)({ const Value t166986[] = {K_73958, ({ const Value t166987 = P14_73961; ({ const Value t166988[] = {Value(0.0)}; invoke(t166987, NM(83), SITE(111346), t166988, uint32_t(1)); }); }), ({ const Value t166989 = P14_73961; ({ const Value t166990[] = {Value(9.0)}; invoke(t166989, NM(241), SITE(111347), t166990, uint32_t(1)); }); }), Value((22.0 * num(get(P14_73961, NM(235), SITE(111348))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_73958, NM(171), SITE(111349)), NM(203), SITE(111350)))))}; call(G.glow2_2242, undefined, t166986, uint32_t(6)); });
}
{ double e_73978 = 0.0;
for (; (e_73978 < 4.0); (e_73978 = (e_73978 + 1.0))) {
(void)({ const Value t166992 = K_73958; ({ const Value t166993[] = {Value(({ double t166994 = (num(get(i_73959, NM(77), SITE(111351))) - 20.0); (t166994 + (e_73978 * 2.2)); })), Value((num(get(i_73959, NM(108), SITE(111352))) - 2.0)), ({ Obj* t166995 = object(5); copyInto(t166995, ({ const Value t166996 = K_73958; ({ const Value t166997[] = {({ Value t166998 = get(i_73959, NM(106), SITE(111353)); add(t166998, Value(e_73978)); })}; invoke(t166996, NM(353), SITE(111354), t166997, uint32_t(1)); }); })); t166995->put(NM(135), Value((truthy(double(i32(e_73978) & i32(1.0))) ? 0.7 : 1.0))); t166995->put(NM(113), ((e_73978 == 2.0) ? TX(959) : TX(61))); t166995->put(NM(114), Value(1.0)); t166995->put(NM(57), ((e_73978 == 0.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t166995}; })}; invoke(t166992, NM(125), SITE(111355), t166993, uint32_t(3)); }); });
} }
for (Walk t166999(listed({Value(22.0), Value(28.0)})); t166999.next();) { Value x_73979 = t166999.now();
(void)({ double t167002 = (9.0 + (3.0 * num(({ const Value t167000[] = {x_73979}; call(r_73963, undefined, t167000, uint32_t(1)); })))); double t167003 = double(i32(num(add(get(i_73959, NM(106), SITE(111356)), x_73979))) & i32(1023.0)); f2912(K_73958, P14_73961, x_73979, Value(t167002), Value(t167003), ({ const Value t167001[] = {G.LEAF2_2539}; call(mat5_73962, undefined, t167001, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 85561
Value w12077(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74064 = c.fn->held_()[0]; const Value u_74067 = c.fn->held_()[1]; const Value K_74063 = c.fn->held_()[2]; const Value T4_74065 = c.fn->held_()[3]; const Value f3_74066 = c.fn->held_()[4];   
{ double e_74069 = 0.0;
for (; (e_74069 < 5.0); (e_74069 = (e_74069 + 1.0))) {
{
double X_74070 = (num(({ Value t167285 = add(get(q2_74064, NM(77), SITE(111506)), u_74067); add(t167285, Value((e_74069 * 1.9))); })) - 4.0); Value P14_74071 = ({ const Value t167286[] = {K_74063, T4_74065, Value(X_74070), ({ Value t167287 = get(q2_74064, NM(108), SITE(111507)); add(t167287, Value((double(i32(e_74069) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2588, undefined, t167286, uint32_t(4)); }); Value c0_74072 = ({ const Value t167288[] = {({ Value t167290 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t167290, Jmod(double(i32(num(({ double t167289 = e_74069; add(Value(t167289), get(q2_74064, NM(110), SITE(111508))); }))) & i32(1023.0)), 5.0)); })}; call(f3_74066, undefined, t167288, uint32_t(1)); }); double b_74073 = (0.04 * std::sin(({ double t167291 = (num(get(K_74063, NM(123), SITE(111509))) * 1.4); (t167291 + e_74069); })));
(void)({ const Value t167292 = P14_74071; ({ const Value t167293[] = {listed({listed({Value((-0.8)), Value((0.1 + b_74073))}), listed({Value((-0.8)), Value((0.42 + b_74073)), Value(0.0), Value((0.42 + b_74073))}), listed({Value(0.8), Value((0.42 + b_74073)), Value(0.8), Value((0.1 + b_74073))}), listed({Value(0.7), Value(((-0.12) + b_74073)), Value(0.0), Value(((-0.12) + b_74073))}), listed({Value((-0.7)), Value(((-0.12) + b_74073)), Value((-0.8)), Value((0.1 + b_74073))})}), c0_74072}; invoke(t167292, NM(481), SITE(111510), t167293, uint32_t(2)); }); });
if ((e_74069 == 2.0)) {
{
(void)({ const Value t167294 = P14_74071; ({ const Value t167295[] = {Value((-0.32)), Value((0.3 + b_74073)), Value(0.64), Value(0.36), ({ const Value t167296[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74066, undefined, t167296, uint32_t(1)); })}; invoke(t167294, NM(82), SITE(111511), t167295, uint32_t(5)); }); });
(void)({ const Value t167297 = P14_74071; ({ const Value t167298[] = {Value((-0.34)), Value((0.62 + b_74073)), Value(0.68), Value(0.1), ({ const Value t167299[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74066, undefined, t167299, uint32_t(1)); })}; invoke(t167297, NM(82), SITE(111512), t167298, uint32_t(5)); }); });
continue;
}
}
Value sk_74074 = ({ const Value t167300[] = {({ Value t167301 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167301, Jmod(e_74069, 3.0)); })}; call(f3_74066, undefined, t167300, uint32_t(1)); });
(void)({ const Value t167302 = P14_74071; ({ const Value t167303[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_74073))}), listed({Value(0.3), Value((0.42 + b_74073))}), listed({Value(1.0), Value((0.36 + b_74073))})})}), sk_74074, Value(Jmax(1.4, (0.18 * num(get(P14_74071, NM(235), SITE(111513))))))}; invoke(t167302, NM(246), SITE(111514), t167303, uint32_t(3)); }); });
(void)({ const Value t167304 = P14_74071; ({ const Value t167305[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_74073))}), listed({Value(0.12), Value((0.46 + b_74073))})})}), ({ const Value t167306[] = {({ Value t167308 = G.SHADE_2475; element(t167308, Jmod(double(i32(num(({ double t167307 = e_74069; add(Value(t167307), get(q2_74064, NM(110), SITE(111515))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74066, undefined, t167306, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_74071, NM(235), SITE(111516))))))}; invoke(t167304, NM(246), SITE(111517), t167305, uint32_t(3)); }); });
(void)({ const Value t167309 = P14_74071; ({ const Value t167310[] = {Value((-0.62)), Value((0.6 + b_74073)), Value(0.14), sk_74074, Value(false)}; invoke(t167309, NM(231), SITE(111518), t167310, uint32_t(5)); }); });
(void)({ const Value t167311 = P14_74071; ({ const Value t167312[] = {listed({listed({Value((-0.86)), Value((0.66 + b_74073))}), listed({Value((-0.62)), Value((0.82 + b_74073))}), listed({Value((-0.4)), Value((0.66 + b_74073))})}), ({ const Value t167313[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_74066, undefined, t167313, uint32_t(1)); }), Value(false)}; invoke(t167311, NM(245), SITE(111519), t167312, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 85654
Value w12087(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74149 = num(c.fn->held_()[0]); const double r_74146 = num(c.fn->held_()[1]); const double h4_74147 = num(c.fn->held_()[2]); const double d_74138 = num(c.fn->held_()[3]);  Value __74151 = c[0]; Value e_74152 = c[1]; 
double a2_74153 = ({ double t167514 = (num(e_74152) / 18.0); (t167514 * G.TAU43_2534); });
return listed({Value(f12086((cx_74149 + (std::cos(a2_74153) * r_74146)), d_74138)), Value((h4_74147 + ((std::sin(a2_74153) * r_74146) * 0.4)))});
}
// species 86830
Value w12188(const Call& c) { (void)c;     Value r_74490 = c[0]; 
return (less(r_74490, Value(0.7), 0) ? listed({TX(2050), Value(11.0), Value(18.0)}) : (less(r_74490, Value(0.86), 0) ? listed({TX(8403), Value(14.0), Value(22.0)}) : listed({TX(2059), Value(6.0), Value(10.0)})));
}
// function 87439
Value w12227(const Call& c) { (void)c;     Value k_74590 = c[0]; 
return Value(!equal(k_74590, TX(156)));
}
// old 88120
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75068 = c[0]; Value w_75069 = c[1]; Value h4_75070 = c[2]; Value sd_75071 = c[3]; Value n3_75072 = c[4]; 
for (Walk t169278(listed({Value(0.0), Value(1.0)})); t169278.next();) { Value s2_75073 = t169278.now();
{
double W8_75075 = 7.0; double x_75076 = ((-7.1) + (num(s2_75073) * 7.15)); double H6_75077 = ({ double t169279 = (num(h4_75070) - 2.6); (t169279 - (num(f12318(1.0, sd_75071, s2_75073)) * 1.4)); }); Value wall4_75078 = ({ Value t169280 = G.PLASTER2_2713; element(t169280, std::floor((6.0 * num(f12318(2.0, sd_75071, s2_75073))))); }); Value roof4_75079 = ({ Value t169281 = G.ROOFS4_2714; element(t169281, std::floor((4.0 * num(f12318(3.0, sd_75071, s2_75073))))); }); bool timber2_75080 = less(f12318(4.0, sd_75071, s2_75073), Value(0.45), 0);
if (less(f12318(5.0, sd_75071, s2_75073), Value(0.55), 0)) {
(void)({ const Value t169282[] = {B12_75068, listed({listed({Value((x_75076 - 0.2)), Value(H6_75077)}), listed({Value((x_75076 + (W8_75075 / 2.0))), Value((H6_75077 + 3.6))}), listed({Value(((x_75076 + W8_75075) + 0.2)), Value(H6_75077)})}), roof4_75079}; call(G.tiles2_2712, undefined, t169282, uint32_t(3)); });
} else {
{
(void)({ const Value t169283 = B12_75068; ({ const Value t169284[] = {listed({listed({Value(x_75076), Value(H6_75077)}), listed({Value(x_75076), Value((H6_75077 + 1.0))}), listed({Value((x_75076 + 1.1)), Value((H6_75077 + 1.0))}), listed({Value((x_75076 + 1.1)), Value((H6_75077 + 2.0))}), listed({Value((x_75076 + 2.2)), Value((H6_75077 + 2.0))}), listed({Value((x_75076 + 2.2)), Value((H6_75077 + 3.0))}), listed({Value(((x_75076 + W8_75075) - 2.2)), Value((H6_75077 + 3.0))}), listed({Value(((x_75076 + W8_75075) - 2.2)), Value((H6_75077 + 2.0))}), listed({Value(((x_75076 + W8_75075) - 1.1)), Value((H6_75077 + 2.0))}), listed({Value(((x_75076 + W8_75075) - 1.1)), Value((H6_75077 + 1.0))}), listed({Value((x_75076 + W8_75075)), Value((H6_75077 + 1.0))}), listed({Value((x_75076 + W8_75075)), Value(H6_75077)})}), wall4_75078}; invoke(t169283, NM(245), SITE(112667), t169284, uint32_t(2)); }); });
}
}
(void)({ const Value t169285 = B12_75068; ({ const Value t169286[] = {Value(x_75076), Value(0.0), Value(W8_75075), Value(H6_75077), wall4_75078}; invoke(t169285, NM(82), SITE(112668), t169286, uint32_t(5)); }); });
(void)({ const Value t169287[] = {B12_75068, Value(((x_75076 + (W8_75075 / 2.0)) - 0.55)), Value((H6_75077 + 0.6)), Value(1.1), Value(1.2), G.WARM18_2683, Value(less(f12318(6.0, sd_75071, s2_75073), Value(0.5), 0))}; call(G.win2_2710, undefined, t169287, uint32_t(7)); });
double f3_75081 = Jmax(1.0, Jround(((H6_75077 - 3.6) / 2.9))); double hh_75082 = ((H6_75077 - 3.6) / f3_75081);
{ double i_75084 = 0.0;
for (; (i_75084 < f3_75081); (i_75084 = (i_75084 + 1.0))) {
{ double e_75085 = 0.0;
for (; (e_75085 < 3.0); (e_75085 = (e_75085 + 1.0))) {
{
double X_75086 = ((x_75076 + 0.75) + (e_75085 * 2.1)); double Y_75087 = (4.3 + (i_75084 * hh_75082));
(void)({ const Value t169290[] = {B12_75068, Value(X_75086), Value(Y_75087), Value(1.25), Value(1.5), G.WARM18_2683, Value(less(f12318(({ double t169291 = (20.0 + (i_75084 * 3.0)); (t169291 + e_75085); }), sd_75071, s2_75073), Value(0.62), 0))}; call(G.win2_2710, undefined, t169290, uint32_t(7)); });
if (!timber2_75080) {
for (Walk t169292(listed({Value((-0.55)), Value(1.32)})); t169292.next();) { Value q2_75088 = t169292.now();
(void)({ const Value t169293 = B12_75068; ({ const Value t169294[] = {add(Value(X_75086), q2_75088), Value((Y_75087 - 0.05)), Value(0.42), Value(1.6), ({ Value t169295 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t169295, std::floor((3.0 * num(f12318(7.0, sd_75071, s2_75073))))); }), Value(0.4)}; invoke(t169293, NM(82), SITE(112669), t169294, uint32_t(6)); }); });
}
}
if (less(f12318(({ double t169296 = (40.0 + (i_75084 * 3.0)); (t169296 + e_75085); }), sd_75071, s2_75073), Value(0.4), 0)) {
(void)({ const Value t169297 = B12_75068; ({ const Value t169298[] = {Value((X_75086 - 0.1)), Value((Y_75087 - 0.4)), Value(1.5), Value(0.45), add(sd_75071, Value(e_75085)), Value(1.3)}; invoke(t169297, NM(71), SITE(112670), t169298, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_75080) {
{
{ double i_75089 = 0.0;
for (; (i_75089 <= f3_75081); (i_75089 = (i_75089 + 1.0))) {
(void)({ const Value t169300 = B12_75068; ({ const Value t169301[] = {Value(x_75076), Value(((3.6 + (i_75089 * hh_75082)) - 0.1)), Value(W8_75075), Value(0.22), G.TIMBER_2715, Value(0.3)}; invoke(t169300, NM(82), SITE(112671), t169301, uint32_t(6)); }); });
} }
{ double e_75090 = 0.0;
for (; (e_75090 < 4.0); (e_75090 = (e_75090 + 1.0))) {
(void)({ const Value t169303 = B12_75068; ({ const Value t169304[] = {Value((x_75076 + (e_75090 * 2.27))), Value(3.6), Value(0.2), Value((H6_75077 - 3.6)), G.TIMBER_2715, Value(0.3)}; invoke(t169303, NM(82), SITE(112672), t169304, uint32_t(6)); }); });
} }
(void)({ const Value t169305 = B12_75068; ({ const Value t169306[] = {listed({listed({Value((x_75076 + 0.2)), Value(3.7)}), listed({Value((x_75076 + 2.0)), Value((3.6 + hh_75082))})}), G.TIMBER_2715, Value(0.18)}; invoke(t169305, NM(48), SITE(112673), t169306, uint32_t(3)); }); });
(void)({ const Value t169307 = B12_75068; ({ const Value t169308[] = {listed({listed({Value(((x_75076 + W8_75075) - 0.2)), Value(3.7)}), listed({Value(((x_75076 + W8_75075) - 2.0)), Value((3.6 + hh_75082))})}), G.TIMBER_2715, Value(0.18)}; invoke(t169307, NM(48), SITE(112674), t169308, uint32_t(3)); }); });
}
}
if (less(f12318(8.0, sd_75071, s2_75073), Value(0.5), 0)) {
{
(void)({ const Value t169309 = B12_75068; ({ const Value t169310[] = {Value(x_75076), Value(0.0), Value(W8_75075), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t169309, NM(82), SITE(112675), t169310, uint32_t(6)); }); });
{ double e_75091 = 0.0;
for (; (e_75091 < 3.0); (e_75091 = (e_75091 + 1.0))) {
{
double X_75092 = ((x_75076 + 0.5) + (e_75091 * 2.15));
(void)({ const Value t169312 = B12_75068; ({ const Value t169313[] = {listed({listed({Value(X_75092), Value(0.0)}), listed({Value(X_75092), Value(2.0)}), listed({Value(X_75092), Value(3.1), Value((X_75092 + 0.85)), Value(3.1)}), listed({Value((X_75092 + 1.7)), Value(3.1), Value((X_75092 + 1.7)), Value(2.0)}), listed({Value((X_75092 + 1.7)), Value(0.0)})}), ({ const Value t169314 = B12_75068; ({ const Value t169315[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t169314, NM(101), SITE(112676), t169315, uint32_t(3)); }); }), Value(0.6)}; invoke(t169312, NM(245), SITE(112677), t169313, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t169316 = B12_75068; ({ const Value t169317[] = {Value((x_75076 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t169318 = B12_75068; ({ const Value t169319[] = {G.WARM18_2683, Value(0.95), Value(0.45)}; invoke(t169318, NM(101), SITE(112678), t169319, uint32_t(3)); }); }), Value(0.7)}; invoke(t169316, NM(82), SITE(112679), t169317, uint32_t(6)); }); });
{ double e_75093 = 0.0;
for (; (e_75093 < 7.0); (e_75093 = (e_75093 + 1.0))) {
(void)({ const Value t169321 = B12_75068; ({ const Value t169322[] = {Value(((x_75076 + 0.7) + (e_75093 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f12318((60.0 + e_75093), sd_75071, s2_75073))))), ({ const Value t169323[] = {B12_75068, ({ Value t169324 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t169324, Jmod(e_75093, 4.0)); })}; call(G.dim_2709, undefined, t169323, uint32_t(2)); }), Value(0.0)}; invoke(t169321, NM(82), SITE(112680), t169322, uint32_t(6)); }); });
} }
(void)({ const Value t169325[] = {B12_75068, Value((x_75076 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2715}; call(G.door2_2711, undefined, t169325, uint32_t(5)); });
(void)({ const Value t169326 = B12_75068; ({ const Value t169327[] = {listed({listed({Value((x_75076 + 0.3)), Value(3.1)}), listed({Value((x_75076 + 0.1)), Value(2.6)}), listed({Value((x_75076 + 4.7)), Value(2.6)}), listed({Value((x_75076 + 4.5)), Value(3.1)})}), ({ Value t169328 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t169328, std::floor((3.0 * num(f12318(9.0, sd_75071, s2_75073))))); })}; invoke(t169326, NM(245), SITE(112681), t169327, uint32_t(2)); }); });
(void)({ const Value t169329 = B12_75068; ({ const Value t169330[] = {({ const Value t169331[] = {G.OLD2_2717, add(Value((num(n3_75072) * 2.0)), s2_75073)}; call(G.nameAt_2716, undefined, t169331, uint32_t(2)); }), Value((x_75076 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B12_75068, NM(115), SITE(112682))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t169329, NM(37), SITE(112683), t169330, uint32_t(5)); }); });
}
}
(void)({ const Value t169332 = B12_75068; ({ const Value t169333[] = {listed({listed({Value((x_75076 + 6.7)), Value(3.0)}), listed({Value((x_75076 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t169332, NM(48), SITE(112684), t169333, uint32_t(3)); }); });
(void)({ const Value t169334 = B12_75068; ({ const Value t169335[] = {Value((x_75076 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t169336 = B12_75068; ({ const Value t169337[] = {G.WARM18_2683, Value(1.0), Value(0.7)}; invoke(t169336, NM(101), SITE(112685), t169337, uint32_t(3)); }); }), Value(0.5)}; invoke(t169334, NM(82), SITE(112686), t169335, uint32_t(6)); }); });
if (truthy(get(B12_75068, NM(115), SITE(112687)))) {
(void)({ const Value t169338 = B12_75068; ({ const Value t169339[] = {Value((x_75076 + 6.7)), Value(2.7), Value(2.0), G.WARM18_2683, Value(0.5)}; invoke(t169338, NM(314), SITE(112688), t169339, uint32_t(5)); }); });
}
}
}
return undefined;
}
// easel 88396
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75219 = c[0]; 
(void)({ const Value t169696 = B12_75219; ({ const Value t169697[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2723, Value(0.05)}; invoke(t169696, NM(48), SITE(112827), t169697, uint32_t(3)); }); });
(void)({ const Value t169698 = B12_75219; ({ const Value t169699[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2703, Value(0.4)}; invoke(t169698, NM(82), SITE(112828), t169699, uint32_t(6)); }); });
(void)({ const Value t169700 = B12_75219; ({ const Value t169701[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t169700, NM(82), SITE(112829), t169701, uint32_t(6)); }); });
(void)({ const Value t169702 = B12_75219; ({ const Value t169703[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t169702, NM(82), SITE(112830), t169703, uint32_t(6)); }); });
(void)({ const Value t169704 = B12_75219; ({ const Value t169705[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t169704, NM(231), SITE(112831), t169705, uint32_t(4)); }); });
return undefined;
}
// function 92035
Value w12550(const Call& c) { (void)c;   const Value K_76011 = c.fn->held_()[0]; const Value i_76012 = c.fn->held_()[1];  Value q2_76013 = c[0]; 
return ({ const Value t171570 = get(K_76011, NM(78), SITE(114016)); ({ const Value t171571[] = {q2_76013, get(i_76012, NM(108), SITE(114017))}; invoke(t171570, NM(53), SITE(114018), t171571, uint32_t(2)); }); });
}
// H6 92397
double f12572(Value u_76167) { 
return (5.1 + (0.7 * num(u_76167)));
}
Value w12572(const Call& c) { (void)c;  return Value(f12572(c[0])); }
// roof 92494
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K_76226 = c[0]; Value i_76227 = c[1]; Value B12_76228 = c[2]; Value T4_76229 = c[3]; Value box10_76230 = c[4]; 
Value P14_76231 = ({ const Value t172305[] = {K_76226, ({ const Value t172306 = B12_76228; ({ const Value t172307[] = {Value(0.0)}; invoke(t172306, NM(83), SITE(114410), t172307, uint32_t(1)); }); }), ({ const Value t172308 = B12_76228; ({ const Value t172309[] = {Value(0.0)}; invoke(t172308, NM(241), SITE(114411), t172309, uint32_t(1)); }); }), get(B12_76228, NM(235), SITE(114412)), get(T4_76229, NM(239), SITE(114413))}; call(G.pen5_2241, undefined, t172305, uint32_t(5)); }); Value mat5_76232 = Value(function(w12583, "mat5", 1, {K_76226, T4_76229}, 2));
(void)({ const Value t172310 = Value(function(w12584, "", 1, {T4_76229}, 2)); set(mat5_76232, NM(1631), t172310, SITE(114414)); t172310; });
(void)({ const Value t172311 = G.ROOF3_2873; const Value t172312 = element(t172311, ({ const Value t172313[] = {i_76227}; call(G.kindOf5_2865, undefined, t172313, uint32_t(1)); })); ({ const Value t172314[] = {K_76226, i_76227, B12_76228, T4_76229, P14_76231, mat5_76232, ({ const Value t172315[] = {Value(22.0)}; call(box10_76230, undefined, t172315, uint32_t(1)); })}; call(t172312, t172311, t172314, uint32_t(7)); }); });
return undefined;
}
// either2 92696
Value w12597(const Call& c) { (void)c;     Value K_76290 = c[0]; Value k_76291 = c[1]; 
return ({ const Value t172407 = element(({ Value t172405 = get(K_76290, NM(372), SITE(114485)); element(t172405, get(K_76290, NM(373), SITE(114486))); }), k_76291); truthy(t172407) ? t172407 : element(({ Value t172406 = get(K_76290, NM(372), SITE(114487)); element(t172406, get(K_76290, NM(375), SITE(114488))); }), k_76291); });
}
// add6 92912
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value name_76322 = c[0]; Value q2_76323 = c[1]; Value can5_76324 = c[2]; 
for (Walk t172441(listed({TX(572), TX(6650), TX(1356), TX(3343), TX(2212), TX(6651), TX(6652)})); t172441.next();) { Value k_76325 = t172441.now();
if (equal(Value(kindOf(element(q2_76323, k_76325))), TX(100))) {
(void)({ const Value t172443 = ({ const Value t172442[] = {element(q2_76323, k_76325)}; call(G.P23_1879, undefined, t172442, uint32_t(1)); }); put(q2_76323, k_76325, t172443); t172443; });
}
}
(void)({ const Value t172445 = G.CARS_725; const Value t172446 = name_76322; Value t172444 = element(t172445, t172446); if (!truthy(t172444)) { t172444 = q2_76323; put(t172445, t172446, t172444); } t172444; });
(void)({ const Value t172448 = G.CAN_757; const Value t172449 = name_76322; Value t172447 = element(t172448, t172449); if (!truthy(t172447)) { t172447 = can5_76324; put(t172448, t172449, t172447); } t172447; });
return undefined;
}
// deepdish 93078
Value w12617(const Call& c) { Globals& G = *now_; (void)c;     Value K_76356 = c[0]; Value i_76357 = c[1]; Value T4_76358 = c[2]; 
Value P14_76359 = ({ const Value t172523[] = {K_76356, i_76357, T4_76358}; call(G.begin2_2900, undefined, t172523, uint32_t(3)); }); Value mat5_76360 = ({ const Value t172524[] = {K_76356, T4_76358}; call(G.matOf_2917, undefined, t172524, uint32_t(2)); }); double R3_76361 = 95.0; const Value t172525 = K_76356; needObject(t172525); Value c2_76362 = get(t172525, NM(128), SITE(114568)); Value L3_76363 = get(t172525, NM(171), SITE(114569));
(void)({ const Value t172526 = c2_76362; invoke(t172526, NM(159), SITE(114570), nullptr, uint32_t(0)); });
(void)({ const Value t172527 = c2_76362; ({ const Value t172528[] = {({ const Value t172529 = P14_76359; ({ const Value t172530[] = {Value(0.0)}; invoke(t172529, NM(83), SITE(114571), t172530, uint32_t(1)); }); }), ({ const Value t172531 = P14_76359; ({ const Value t172532[] = {Value(6.0)}; invoke(t172531, NM(241), SITE(114572), t172532, uint32_t(1)); }); }), Value(((R3_76361 * 1.12) * num(get(P14_76359, NM(235), SITE(114573))))), Value((14.0 * num(get(P14_76359, NM(235), SITE(114574))))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t172527, NM(160), SITE(114575), t172528, uint32_t(7)); }); });
(void)({ const Value t172534 = ({ const Value t172533[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_76360, undefined, t172533, uint32_t(1)); }); set(c2_76362, NM(25), t172534, SITE(114576)); t172534; });
(void)({ const Value t172535 = c2_76362; invoke(t172535, NM(161), SITE(114577), nullptr, uint32_t(0)); });
(void)({ const Value t172536 = c2_76362; invoke(t172536, NM(163), SITE(114578), nullptr, uint32_t(0)); });
(void)({ const Value t172537 = c2_76362; invoke(t172537, NM(159), SITE(114579), nullptr, uint32_t(0)); });
(void)({ const Value t172538 = c2_76362; ({ const Value t172539[] = {({ const Value t172540 = P14_76359; ({ const Value t172541[] = {Value(0.0)}; invoke(t172540, NM(83), SITE(114580), t172541, uint32_t(1)); }); }), ({ const Value t172542 = P14_76359; ({ const Value t172543[] = {Value(7.0)}; invoke(t172542, NM(241), SITE(114581), t172543, uint32_t(1)); }); }), Value((R3_76361 * num(get(P14_76359, NM(235), SITE(114582))))), Value((10.5 * num(get(P14_76359, NM(235), SITE(114583))))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t172538, NM(160), SITE(114584), t172539, uint32_t(7)); }); });
(void)({ const Value t172545 = ({ const Value t172544[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_76360, undefined, t172544, uint32_t(1)); }); set(c2_76362, NM(25), t172545, SITE(114585)); t172545; });
(void)({ const Value t172546 = c2_76362; invoke(t172546, NM(161), SITE(114586), nullptr, uint32_t(0)); });
(void)({ const Value t172547 = c2_76362; invoke(t172547, NM(163), SITE(114587), nullptr, uint32_t(0)); });
(void)({ const Value t172548 = c2_76362; invoke(t172548, NM(31), SITE(114588), nullptr, uint32_t(0)); });
(void)({ const Value t172549 = c2_76362; invoke(t172549, NM(290), SITE(114589), nullptr, uint32_t(0)); });
(void)({ const Value t172550 = c2_76362; const Value t172552 = get(t172550, NM(45), SITE(114590)); const double t172553 = (num(t172552) * 0.5); set(t172550, NM(45), Value(t172553), SITE(114591)); t172553; });
{ double e_76364 = 1.0;
for (; (e_76364 < 6.0); (e_76364 = (e_76364 + 1.0))) {
{
(void)({ const Value t172555 = c2_76362; invoke(t172555, NM(159), SITE(114592), nullptr, uint32_t(0)); });
(void)({ const Value t172556 = c2_76362; ({ const Value t172557[] = {({ const Value t172558 = P14_76359; ({ const Value t172559[] = {Value(0.0)}; invoke(t172558, NM(83), SITE(114593), t172559, uint32_t(1)); }); }), ({ const Value t172560 = P14_76359; ({ const Value t172561[] = {Value((7.0 - (e_76364 * 1.1)))}; invoke(t172560, NM(241), SITE(114594), t172561, uint32_t(1)); }); }), Value(({ double t172562 = (R3_76361 * num(get(P14_76359, NM(235), SITE(114595)))); (t172562 * (1.0 - (e_76364 * 0.17))); })), Value(({ double t172563 = (10.5 * num(get(P14_76359, NM(235), SITE(114596)))); (t172563 * (1.0 - (e_76364 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t172556, NM(160), SITE(114597), t172557, uint32_t(7)); }); });
(void)({ const Value t172564 = c2_76362; invoke(t172564, NM(163), SITE(114598), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t172565 = P14_76359; ({ const Value t172566[] = {({ const Value t172567 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t172568[] = {Value(function(w12618, "", 1, {Value(R3_76361)}, 2))}; invoke(t172567, NM(16), SITE(114599), t172568, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t172565, NM(246), SITE(114600), t172566, uint32_t(3)); }); });
(void)({ const Value t172569 = c2_76362; invoke(t172569, NM(38), SITE(114601), nullptr, uint32_t(0)); });
for (Walk t172570(listed({Value(((-R3_76361) * 1.1)), Value((R3_76361 * 1.1)), Value(14.0)})); t172570.next();) { Value x_76366 = t172570.now();
(void)({ const Value t172571 = P14_76359; ({ const Value t172572[] = {f3355(P14_76359, x_76366, 3.0, 1.2, Value((equal(x_76366, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t172571, NM(246), SITE(114602), t172572, uint32_t(3)); }); });
}
(void)({ const Value t172573 = P14_76359; ({ const Value t172574[] = {listed({listed({listed({Value(((-R3_76361) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_76361 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t172573, NM(246), SITE(114603), t172574, uint32_t(3)); }); });
(void)({ const Value t172575 = P14_76359; ({ const Value t172576[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t172577[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76360, undefined, t172577, uint32_t(1)); })}; invoke(t172575, NM(245), SITE(114604), t172576, uint32_t(2)); }); });
for (Walk t172578(listed({Value(((-R3_76361) * 1.1)), Value(14.0), Value((R3_76361 * 1.1))})); t172578.next();) { Value x_76367 = t172578.now();
(void)({ const Value t172579[] = {K_76356, P14_76359, x_76367, Value((equal(x_76367, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_76367}; call(G.blinker_2918, undefined, t172579, uint32_t(7)); });
}
(void)({ L3_76363; undefined; });
return undefined;
}
// px3 97122
Value f12860(Value X_77717, Value K_77702, Value z_77707) { 
return ({ const Value t175288 = K_77702; ({ const Value t175289[] = {X_77717, z_77707}; invoke(t175288, NM(296), SITE(116023), t175289, uint32_t(2)); }); });
}
// goldhall 97692
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value K_78121 = c[0]; Value i_78122 = c[1]; Value T4_78123 = c[2]; 
Value P14_78124 = ({ const Value t176529[] = {K_78121, T4_78123}; call(G.at6_3072, undefined, t176529, uint32_t(2)); }); Value f3_78125 = ({ const Value t176530[] = {K_78121}; call(G.near6_2238, undefined, t176530, uint32_t(1)); }); Value gold_78126 = ({ const Value t176531[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_78125, undefined, t176531, uint32_t(1)); }); Value dk_78127 = ({ const Value t176532[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_78125, undefined, t176532, uint32_t(1)); }); Value top2_78128 = ({ const Value t176533[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_78125, undefined, t176533, uint32_t(1)); }); double w_78129 = 14.0;
(void)({ const Value t176534 = P14_78124; ({ const Value t176535[] = {({ const Value t176536 = global(NM(154), SITE(116652)); ({ const Value t176537[] = {made(SHAPE(11), {Value(28.0)}), Value(function(w12909, "", 2, {}, 2))}; invoke(t176536, NM(100), SITE(116653), t176537, uint32_t(2)); }); }), ({ const Value t176538 = K_78121; ({ const Value t176539[] = {({ const Value t176540 = K_78121; ({ const Value t176541[] = {get(get(K_78121, NM(171), SITE(116654)), NM(274), SITE(116655)), ({ const Value t176542 = get(K_78121, NM(171), SITE(116656)); ({ const Value t176543[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t176542, NM(267), SITE(116657), t176543, uint32_t(1)); }); }), Value(0.42)}; invoke(t176540, NM(234), SITE(116658), t176541, uint32_t(3)); }); })}; invoke(t176538, NM(233), SITE(116659), t176539, uint32_t(1)); }); }), Value(false)}; invoke(t176534, NM(245), SITE(116660), t176535, uint32_t(3)); }); });
(void)({ const Value t176544[] = {K_78121, P14_78124, listed({listed({Value((-22.0)), Value(15.0), TX(2330)}), listed({Value((-16.0)), Value(13.0), TX(8547)}), listed({Value(14.0), Value(14.0), TX(2330)}), listed({Value(21.0), Value(11.0), TX(2293)}), listed({Value(26.0), Value(13.0), TX(2254)})}), get(i_78122, NM(106), SITE(116661))}; call(G.trees_3077, undefined, t176544, uint32_t(4)); });
(void)({ const Value t176545 = P14_78124; ({ const Value t176546[] = {Value((((-w_78129) / 2.0) - 0.7)), Value((-0.1)), Value((w_78129 + 1.4)), Value(0.5), ({ const Value t176547[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_78125, undefined, t176547, uint32_t(1)); })}; invoke(t176545, NM(82), SITE(116662), t176546, uint32_t(5)); }); });
(void)({ const Value t176548 = P14_78124; ({ const Value t176549[] = {Value(((-w_78129) / 2.0)), Value(0.4), Value(w_78129), Value(3.4), ({ const Value t176550[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_78125, undefined, t176550, uint32_t(1)); })}; invoke(t176548, NM(82), SITE(116663), t176549, uint32_t(5)); }); });
(void)({ const Value t176551 = P14_78124; ({ const Value t176552[] = {({ const Value t176553 = global(NM(154), SITE(116664)); ({ const Value t176554[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12910, "", 2, {Value(w_78129)}, 2))}; invoke(t176553, NM(100), SITE(116665), t176554, uint32_t(2)); }); }), ({ const Value t176555[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78125, undefined, t176555, uint32_t(1)); }), Value(1.6)}; invoke(t176551, NM(246), SITE(116666), t176552, uint32_t(3)); }); });
(void)({ const Value t176556 = P14_78124; ({ const Value t176557[] = {Value((((-w_78129) / 2.0) - 1.2)), Value(3.8), Value((w_78129 + 2.4)), Value(0.3), gold_78126, Value(false)}; invoke(t176556, NM(82), SITE(116667), t176557, uint32_t(6)); }); });
(void)({ const Value t176558 = P14_78124; ({ const Value t176559[] = {Value(((-w_78129) / 2.0)), Value(4.1), Value(w_78129), Value(3.0), gold_78126}; invoke(t176558, NM(82), SITE(116668), t176559, uint32_t(5)); }); });
(void)({ const Value t176560 = P14_78124; ({ const Value t176561[] = {({ const Value t176562 = global(NM(154), SITE(116669)); ({ const Value t176563[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12911, "", 2, {Value(w_78129)}, 2))}; invoke(t176562, NM(100), SITE(116670), t176563, uint32_t(2)); }); }), dk_78127, Value(1.2)}; invoke(t176560, NM(246), SITE(116671), t176561, uint32_t(3)); }); });
(void)({ const Value t176564 = P14_78124; ({ const Value t176565[] = {listed({listed({listed({Value((((-w_78129) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_78129 / 2.0) + 1.2)), Value(4.9)})})}), dk_78127, Value(1.0)}; invoke(t176564, NM(246), SITE(116672), t176565, uint32_t(3)); }); });
(void)({ const Value t176566[] = {K_78121, P14_78124, Value(0.0), Value(w_78129), Value(7.0), Value(1.7), top2_78128, made(SHAPE(545), {TX(163), Value(2.0), Value(0.6)})}; call(G.roof2_2974, undefined, t176566, uint32_t(8)); });
(void)({ const Value t176567 = P14_78124; ({ const Value t176568[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_78126}; invoke(t176567, NM(82), SITE(116673), t176568, uint32_t(5)); }); });
(void)({ const Value t176569 = P14_78124; ({ const Value t176570[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_78127, Value(1.0)}; invoke(t176569, NM(246), SITE(116674), t176570, uint32_t(3)); }); });
(void)({ const Value t176571[] = {K_78121, P14_78124, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_78128, made(SHAPE(545), {TX(163), Value(1.7), Value(0.5)})}; call(G.roof2_2974, undefined, t176571, uint32_t(8)); });
(void)({ const Value t176572 = P14_78124; ({ const Value t176573[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_78126}; invoke(t176572, NM(245), SITE(116675), t176573, uint32_t(2)); }); });
(void)({ const Value t176574[] = {K_78121, ({ const Value t176575[] = {K_78121, ({ const Value t176576 = P14_78124; ({ const Value t176577[] = {Value(0.0)}; invoke(t176576, NM(83), SITE(116676), t176577, uint32_t(1)); }); }), ({ const Value t176578 = P14_78124; ({ const Value t176579[] = {Value((-0.4))}; invoke(t176578, NM(241), SITE(116677), t176579, uint32_t(1)); }); }), get(P14_78124, NM(235), SITE(116678)), get(T4_78123, NM(48), SITE(116679))}; call(G.pen6_2956, undefined, t176575, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3094, undefined, t176574, uint32_t(5)); });
if (less(({ const Value t176580[] = {K_78121}; call(G.eve3_2965, undefined, t176580, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176581[] = {K_78121, P14_78124, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2970, undefined, t176581, uint32_t(8)); });
}
return undefined;
}
// neon 98217
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value t_78452 = c[0]; 
return Value(Jmin(1.0, ({ double t177304 = (0.1 + (0.5 * num(({ const Value t177302[] = {t_78452, Value(13.0), Value(3.0)}; call(G.bump_3128, undefined, t177302, uint32_t(3)); })))); (t177304 + (0.95 * num(({ const Value t177303[] = {t_78452, Value(20.5), Value(2.6)}; call(G.bump_3128, undefined, t177303, uint32_t(3)); })))); })));
}
// species 99996
Value w13133(const Call& c) { (void)c;     Value r_79408 = c[0]; 
return (less(r_79408, Value(0.3), 0) ? listed({TX(2293), Value(4.0), Value(8.0)}) : (less(r_79408, Value(0.56), 0) ? listed({TX(2254), Value(6.0), Value(12.0)}) : (less(r_79408, Value(0.78), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79408, Value(0.9), 0) ? listed({TX(8547), Value(6.0), Value(11.0)}) : listed({TX(2330), Value(10.0), Value(16.0)})))));
}
// at 100411
Value w13151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79454 = c[0]; Value t179987 = c[1]; if (t179987.undef()) t179987 = Value(object()); Value o_79455 = t179987; 
double u_79456 = ({ double t179988 = (num(s2_79454) - num(get(self, NM(98), SITE(118544)))); (t179988 / G.STEP9_3188); });
double n3_79457 = std::floor(u_79456);
if (less(Value((n3_79457 + 2.0)), get(self, NM(115), SITE(118545)), 1)) {
(void)({ const Value t179989 = self; ({ const Value t179990[] = {Value((n3_79457 + 60.0))}; invoke(t179989, NM(1417), SITE(118546), t179990, uint32_t(1)); }); });
}
if (less(Value(n3_79457), get(self, NM(235), SITE(118547)), 2)) {
(void)({ const Value t179991 = self; ({ const Value t179992[] = {Value((n3_79457 - 60.0))}; invoke(t179991, NM(533), SITE(118548), t179992, uint32_t(1)); }); });
}
(void)(u_79456 = (u_79456 - n3_79457));
Value i_79458 = add(Value(n3_79457), get(self, NM(112), SITE(118549)));
(void)({ const Value t179997 = ({ Value t179996 = element(get(self, NM(83), SITE(118550)), i_79458); add(t179996, Value(({ double t179995 = ({ Value t179994 = ({ Value t179993 = get(self, NM(83), SITE(118551)); element(t179993, add(i_79458, Value(1.0))); }); (num(t179994) - num(element(get(self, NM(83), SITE(118552)), i_79458))); }); (t179995 * u_79456); }))); }); set(o_79455, NM(7), t179997, SITE(118553)); t179997; });
(void)({ const Value t180002 = ({ Value t180001 = element(get(self, NM(623), SITE(118554)), i_79458); add(t180001, Value(({ double t180000 = ({ Value t179999 = ({ Value t179998 = get(self, NM(623), SITE(118555)); element(t179998, add(i_79458, Value(1.0))); }); (num(t179999) - num(element(get(self, NM(623), SITE(118556)), i_79458))); }); (t180000 * u_79456); }))); }); set(o_79455, NM(108), t180002, SITE(118557)); t180002; });
(void)({ const Value t180007 = ({ Value t180006 = element(get(self, NM(1385), SITE(118558)), i_79458); add(t180006, Value(({ double t180005 = ({ Value t180004 = ({ Value t180003 = get(self, NM(1385), SITE(118559)); element(t180003, add(i_79458, Value(1.0))); }); (num(t180004) - num(element(get(self, NM(1385), SITE(118560)), i_79458))); }); (t180005 * u_79456); }))); }); set(o_79455, NM(95), t180007, SITE(118561)); t180007; });
(void)({ const Value t180008 = element(get(self, NM(988), SITE(118562)), i_79458); set(o_79455, NM(135), t180008, SITE(118563)); t180008; });
(void)({ const Value t180011 = ({ const Value t180009 = get(self, NM(4), SITE(118564)); ({ const Value t180010[] = {s2_79454}; invoke(t180009, NM(40), SITE(118565), t180010, uint32_t(1)); }); }); set(o_79455, NM(8), t180011, SITE(118566)); t180011; });
return o_79455;
}
// tools 100531
Value w13167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79516 = c[0]; Value f3_79517 = c[1]; Value t180101 = c[2]; if (t180101.undef()) t180101 = Value(900.0); Value w_79518 = t180101; Value t180102 = c[3]; if (t180102.undef()) t180102 = Value(3.0); Value scale_79519 = t180102; 
(void)({ const Value t180103 = get(self, NM(91), SITE(118647)); invoke(t180103, NM(31), SITE(118648), nullptr, uint32_t(0)); });
{ Finally fin_180104([&] {
(void)({ const Value t180105 = get(self, NM(91), SITE(118649)); invoke(t180105, NM(38), SITE(118650), nullptr, uint32_t(0)); });
});
{
return ({ const Value t180106 = self; ({ const Value t180107[] = {get(self, NM(91), SITE(118651)), w_79518, Value(300.0), made(SHAPE(1928), {s2_79516, scale_79519}), f3_79517}; invoke(t180106, NM(2010), SITE(118652), t180107, uint32_t(5)); }); });
}
}
}
// about2 101427
double f13224(Value i_79774, Value G16_79761) { 
Value a2_79775 = Value(0.0); double n4_79776 = 0.0;
{ double e_79777 = (-8.0);
for (; (e_79777 <= 8.0); (e_79777 = (e_79777 + 1.0))) {
if (({ Value t180545 = element(G16_79761, add(i_79774, Value(e_79777))); !equal(t180545, ({ 0.0; undefined; })); })) {
{
(void)(a2_79775 = ({ Value t180546 = a2_79775; add(t180546, element(G16_79761, add(i_79774, Value(e_79777)))); }));
(n4_79776 = (n4_79776 + 1.0));
}
}
} }
return ({ Value t180547 = a2_79775; (num(t180547) / n4_79776); });
}
// wall 102799
Value w13296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80159 = c[0]; Value X12_80160 = c[1]; Value y02_80161 = c[2]; Value y12_80162 = c[3]; Value d_80163 = c[4]; Value c2_80164 = c[5]; Value k_80165 = c[6]; 
(void)({ const Value t181010 = self; ({ const Value t181011[] = {listed({listed({X02_80159, y02_80161, d_80163}), listed({X12_80160, y02_80161, d_80163}), listed({X12_80160, y12_80162, d_80163}), listed({X02_80159, y12_80162, d_80163})}), c2_80164, k_80165}; invoke(t181010, NM(644), SITE(119334), t181011, uint32_t(3)); }); });
return undefined;
}
// seat 103103
Value w13335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80441 = c[0]; Value d_80442 = c[1]; Value c2_80443 = c[2]; Value t181491 = c[3]; if (t181491.undef()) t181491 = Value(1.0); Value full_80444 = t181491; 
(void)({ const Value t181492 = self; ({ const Value t181493[] = {X_80441, d_80442}; invoke(t181492, NM(53), SITE(119591), t181493, uint32_t(2)); }); });
for (Walk t181494(listed({Value((-0.2)), Value(0.2)})); t181494.next();) { Value q2_80445 = t181494.now();
{
(void)({ const Value t181495 = self; ({ const Value t181496[] = {add(X_80441, q2_80445), d_80442, Value(0.0), Value(0.42), Value(0.045), ({ const Value t181497[] = {c2_80443, Value(0.8)}; call(G.dim6_3307, undefined, t181497, uint32_t(2)); })}; invoke(t181495, NM(460), SITE(119592), t181496, uint32_t(6)); }); });
(void)({ const Value t181498 = self; ({ const Value t181499[] = {add(X_80441, q2_80445), add(d_80442, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t181500[] = {c2_80443, Value(0.7)}; call(G.dim6_3307, undefined, t181500, uint32_t(2)); })}; invoke(t181498, NM(460), SITE(119593), t181499, uint32_t(6)); }); });
}
}
(void)({ const Value t181501 = self; ({ const Value t181502[] = {Value((num(X_80441) - 0.24)), add(X_80441, Value(0.24)), Value((num(d_80442) - 0.02)), add(d_80442, Value(0.42)), Value(0.42), Value(0.42), c2_80443}; invoke(t181501, NM(418), SITE(119594), t181502, uint32_t(7)); }); });
(void)({ const Value t181503 = self; ({ const Value t181504[] = {Value((num(X_80441) - 0.24)), add(X_80441, Value(0.24)), Value(0.46), Value(0.86), add(d_80442, Value(0.42)), ({ const Value t181505[] = {c2_80443, Value(0.92)}; call(G.dim6_3307, undefined, t181505, uint32_t(2)); })}; invoke(t181503, NM(341), SITE(119595), t181504, uint32_t(6)); }); });
if (truthy(full_80444)) {
(void)({ const Value t181506 = self; ({ const Value t181507[] = {X_80441, add(d_80442, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t181506, NM(1659), SITE(119596), t181507, uint32_t(4)); }); });
}
return undefined;
}
// reel 103342
Value w13352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80616 = c[0]; Value d_80617 = c[1]; Value t181889 = c[2]; if (t181889.undef()) t181889 = Value(0.0); Value turn5_80618 = t181889; 
Value i0_80619 = lengthOf(get(self, NM(181), SITE(119747)), SITE(119748));
(void)({ const Value t181890 = self; ({ const Value t181891[] = {X_80616, d_80617}; invoke(t181890, NM(53), SITE(119749), t181891, uint32_t(2)); }); });
for (Walk t181892(listed({d_80617, add(d_80617, Value(0.62))})); t181892.next();) { Value e_80620 = t181892.now();
{
(void)({ const Value t181893 = self; ({ const Value t181894[] = {add(X_80616, Value(0.62)), Value(0.62), Value(0.62), e_80620, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t181893, NM(231), SITE(119750), t181894, uint32_t(5)); }); });
(void)({ const Value t181895 = self; ({ const Value t181896[] = {add(X_80616, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_80620) - 0.02)), get(G.C2_3308, NM(203), SITE(119751))}; invoke(t181895, NM(231), SITE(119752), t181896, uint32_t(5)); }); });
}
}
(void)({ const Value t181897 = self; ({ const Value t181898[] = {add(X_80616, Value(0.27)), add(X_80616, Value(0.97)), add(d_80617, Value(0.05)), add(d_80617, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t181897, NM(82), SITE(119753), t181898, uint32_t(7)); }); });
(void)({ const Value t181899 = self; ({ const Value t181900[] = {add(X_80616, Value(0.02)), d_80617, add(d_80617, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t181899, NM(84), SITE(119754), t181900, uint32_t(6)); }); });
if (truthy(turn5_80618)) {
(void)({ const Value t181901 = self; ({ const Value t181902[] = {i0_80619, add(X_80616, Value(0.6)), add(d_80617, Value(0.3)), turn5_80618}; invoke(t181901, NM(363), SITE(119755), t181902, uint32_t(4)); }); });
}
return undefined;
}
// build 103849
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value K_80996 = c[0]; Value X_80997 = c[1]; Value near13_80998 = c[2]; Value s2_80999 = c[3]; 
(void)({ const Value t182663 = K_80996; ({ const Value t182664[] = {add(X_80997, Value(12.0)), Value(5.0)}; invoke(t182663, NM(53), SITE(120096), t182664, uint32_t(2)); }); });
if (less(near13_80998, Value(0.04), 1)) {
(void)({ const Value t182665[] = {K_80996, Value((num(X_80997) - 4.0)), add(X_80997, Value(30.0)), Value(9.0)}; call(G.rope2_3320, undefined, t182665, uint32_t(4)); });
}
Value x_81000 = add(X_80997, Value(1.0));
if ((less(s2_80999, Value(0.0), 0) && equal(get(K_80996, NM(115), SITE(120097)), Value(0.0)))) {
{
(void)({ const Value t182666 = K_80996; ({ const Value t182667[] = {add(x_81000, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3308, NM(1498), SITE(120098)), Value(3.0)}; invoke(t182666, NM(1695), SITE(120099), t182667, uint32_t(5)); }); });
(void)({ const Value t182668 = K_80996; ({ const Value t182669[] = {add(x_81000, Value(2.0)), add(x_81000, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3308, NM(332), SITE(120100))}; invoke(t182668, NM(82), SITE(120101), t182669, uint32_t(7)); }); });
(void)({ const Value t182670 = K_80996; ({ const Value t182671[] = {add(x_81000, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182670, NM(1659), SITE(120102), t182671, uint32_t(4)); }); });
(void)({ const Value t182672 = K_80996; ({ const Value t182673[] = {add(x_81000, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182672, NM(1659), SITE(120103), t182673, uint32_t(4)); }); });
(void)({ const Value t182674 = K_80996; ({ const Value t182675[] = {add(x_81000, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t182674, NM(787), SITE(120104), t182675, uint32_t(3)); }); });
(void)({ const Value t182676 = K_80996; ({ const Value t182677[] = {add(x_81000, Value(10.0)), Value(13.0)}; invoke(t182676, NM(1697), SITE(120105), t182677, uint32_t(2)); }); });
(void)(x_81000 = add(x_81000, Value(18.0)));
}
}
while (({ Value t182678 = x_81000; less(t182678, add(X_80997, Value(22.0)), 0); })) {
{
Value q2_81001 = ({ const Value t182679 = K_80996; invoke(t182679, NM(126), SITE(120106), nullptr, uint32_t(0)); });
if (({ Value t182681 = ({ const Value t182680 = K_80996; invoke(t182680, NM(126), SITE(120107), nullptr, uint32_t(0)); }); less(t182681, Value((0.25 + (0.75 * num(near13_80998)))), 1); })) {
{
(void)(x_81000 = add(x_81000, Value(6.0)));
continue;
}
}
if (less(q2_81001, Value(0.3), 0)) {
{
(void)({ const Value t182682 = K_80996; ({ const Value t182683[] = {x_81000, Value((11.0 + (3.0 * num(({ const Value t182684 = K_80996; invoke(t182684, NM(126), SITE(120108), nullptr, uint32_t(0)); }))))), ({ const Value t182685 = K_80996; ({ const Value t182686[] = {G.CARS2_3311}; invoke(t182685, NM(919), SITE(120109), t182686, uint32_t(1)); }); }), Value(3.0)}; invoke(t182682, NM(1698), SITE(120110), t182683, uint32_t(4)); }); });
(void)(x_81000 = add(x_81000, Value(6.4)));
}
} else {
if (less(q2_81001, Value(0.55), 0)) {
{
double d_81002 = (11.0 + (2.0 * num(({ const Value t182687 = K_80996; invoke(t182687, NM(126), SITE(120111), nullptr, uint32_t(0)); }))));
(void)({ const Value t182688 = K_80996; ({ const Value t182689[] = {x_81000, Value(d_81002), Value(3.4), ({ const Value t182690 = K_80996; ({ const Value t182691[] = {G.TENTS_3309}; invoke(t182690, NM(919), SITE(120112), t182691, uint32_t(1)); }); })}; invoke(t182688, NM(1695), SITE(120113), t182689, uint32_t(4)); }); });
{ double i_81003 = 0.0;
for (; (i_81003 < 3.0); (i_81003 = (i_81003 + 1.0))) {
(void)({ const Value t182693 = K_80996; ({ const Value t182694[] = {({ Value t182695 = add(x_81000, Value(0.6)); add(t182695, Value(i_81003)); }), Value((d_81002 + 0.9))}; invoke(t182693, NM(3110), SITE(120114), t182694, uint32_t(2)); }); });
} }
(void)(x_81000 = add(x_81000, Value(4.6)));
}
} else {
if (less(q2_81001, Value(0.72), 0)) {
{
(void)({ const Value t182696 = K_80996; ({ const Value t182697[] = {x_81000, Value((15.0 + (4.0 * num(({ const Value t182698 = K_80996; invoke(t182698, NM(126), SITE(120115), nullptr, uint32_t(0)); })))))}; invoke(t182696, NM(1697), SITE(120116), t182697, uint32_t(2)); }); });
(void)({ const Value t182699 = K_80996; ({ const Value t182700[] = {add(x_81000, Value(5.4)), Value(12.6), ({ const Value t182701 = K_80996; ({ const Value t182702[] = {G.TENTS_3309}; invoke(t182701, NM(919), SITE(120117), t182702, uint32_t(1)); }); })}; invoke(t182699, NM(1693), SITE(120118), t182700, uint32_t(3)); }); });
(void)({ const Value t182703 = K_80996; ({ const Value t182704[] = {add(x_81000, Value(4.5)), Value(12.8)}; invoke(t182703, NM(3110), SITE(120119), t182704, uint32_t(2)); }); });
(void)(x_81000 = add(x_81000, Value(8.0)));
}
} else {
if (less(q2_81001, Value(0.86), 0)) {
{
(void)({ const Value t182705 = K_80996; ({ const Value t182706[] = {x_81000, Value(14.0), ({ const Value t182707 = K_80996; ({ const Value t182708[] = {G.CARS2_3311}; invoke(t182707, NM(919), SITE(120120), t182708, uint32_t(1)); }); })}; invoke(t182705, NM(1694), SITE(120121), t182706, uint32_t(3)); }); });
(void)(x_81000 = add(x_81000, Value(6.6)));
}
} else {
{
(void)({ const Value t182709 = K_80996; ({ const Value t182710[] = {x_81000, Value(12.0)}; invoke(t182709, NM(53), SITE(120122), t182710, uint32_t(2)); }); });
(void)({ const Value t182711 = K_80996; ({ const Value t182712[] = {add(x_81000, Value(1.4)), Value(12.0), ({ const Value t182713 = K_80996; ({ const Value t182714[] = {G.TENTS_3309}; invoke(t182713, NM(919), SITE(120123), t182714, uint32_t(1)); }); })}; invoke(t182711, NM(1693), SITE(120124), t182712, uint32_t(3)); }); });
(void)({ const Value t182715 = K_80996; ({ const Value t182716[] = {add(x_81000, Value(0.7)), Value(12.2)}; invoke(t182715, NM(3110), SITE(120125), t182716, uint32_t(2)); }); });
(void)({ const Value t182717 = K_80996; ({ const Value t182718[] = {add(x_81000, Value(2.0)), Value(12.2)}; invoke(t182717, NM(3110), SITE(120126), t182718, uint32_t(2)); }); });
(void)(x_81000 = add(x_81000, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_80996, NM(115), SITE(120127))), 3.0) == 0.0) && less(X_80997, Value(420.0), 0))) {
(void)({ const Value t182719 = K_80996; ({ const Value t182720[] = {Value((num(X_80997) - 2.6)), Value(3.4)}; invoke(t182719, NM(3108), SITE(120128), t182720, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_80996, NM(115), SITE(120129))), 3.0) == 1.0)) {
(void)({ const Value t182721 = K_80996; ({ const Value t182722[] = {Value((num(X_80997) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182721, NM(3109), SITE(120130), t182722, uint32_t(4)); }); });
}
return undefined;
}
// up 104500
Value w13447(const Call& c) { (void)c;     Value X_81195 = c[0]; 
return (less(X_81195, Value(200.0), 0) ? TX(8751) : TX(2405));
}
// up 104538
Value w13449(const Call& c) { (void)c;     Value X_81210 = c[0]; 
return (less(X_81210, Value(60.0), 0) ? TX(8751) : TX(2405));
}
// sheet3 105485
Value w13484(const Call& c) { Globals& G = *now_; (void)c;      
Value k_81338 = ({ const Value t183885 = global(NM(5), SITE(120782)); ({ const Value t183886[] = {TX(18)}; invoke(t183885, NM(39), SITE(120783), t183886, uint32_t(1)); }); });
(void)({ const double t183888 = ({ const double t183887 = G.CELL13_3374; set(k_81338, NM(40), Value(t183887), SITE(120784)); t183887; }); set(k_81338, NM(27), Value(t183888), SITE(120785)); t183888; });
return ({ const Value t183889 = k_81338; ({ const Value t183890[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t183889, NM(41), SITE(120786), t183890, uint32_t(2)); }); });
}
// function 106006
Value w13569(const Call& c) { (void)c;     Value f3_81784 = c[0]; 
return Value(((-num(get(f3_81784, NM(1665), SITE(121384)))) - 0.5));
}
// function 106321
Value w13648(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82212 = c.fn->held_()[0]; const Value q2_82213 = c.fn->held_()[1];  Value o_82227 = c[0]; 
return ({ const Value t185333[] = {Value(({ double t185335 = (num(o_82227) - num(element(p_82212, 4.0))); (t185335 / ({ Value t185334 = element(q2_82213, 4.0); (num(t185334) - num(element(p_82212, 4.0))); })); }))}; call(G.clamp4_222, undefined, t185333, uint32_t(1)); });
}
// at14 106436
Value f13678(Value p_82391, Value o2_82392, Value y_82393, Value pt_82382) { 
return ({ const Value t185556[] = {p_82391, o2_82392, Value((num(y_82393) - num(get(p_82391, NM(200), SITE(121825)))))}; call(pt_82382, undefined, t185556, uint32_t(3)); });
}
Value w13678(const Call& c) { (void)c; const Value pt_82382 = c.fn->held_()[0]; return Value(f13678(c[0], c[1], c[2], pt_82382)); }
// belt 106452
Value w13686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82407 = c[0]; Value h4_82408 = c[1]; Value Q2_82409 = c[2]; Value l_82410 = c[3]; const Value t185563 = c[4]; needObject(t185563); Value z_82411 = get(t185563, NM(108), SITE(121828)); Value H6_82412 = get(t185563, NM(200), SITE(121829)); Value a2_82413 = c[5]; Value b_82414 = c[6]; 
const Value t185564 = k_82407; needObject(t185564); Value L3_82415 = get(t185564, NM(171), SITE(121830)); Value F6_82416 = get(t185564, NM(283), SITE(121831)); Value pt_82417 = get(t185564, NM(3137), SITE(121832)); Value band5_82418 = get(t185564, NM(568), SITE(121833)); Value fine_82419 = get(t185564, NM(832), SITE(121834)); Value o_82420 = Value(function(w13687, "o", 1, {Q2_82409, z_82411, self}, 2)); Value m3_82421 = ({ const Value t185565 = l_82410; ({ const Value t185566[] = {Value(function(w13688, "", 1, {h4_82408}, 2))}; invoke(t185565, NM(52), SITE(121835), t185566, uint32_t(1)); }); });
if ((!truthy(fine_82419) || less(lengthOf(m3_82421, SITE(121836)), Value(2.0), 0))) {
return undefined;
}
for (Walk t185567(listed({Value((-0.7)), Value(0.7)})); t185567.next();) { Value e_82424 = t185567.now();
(void)({ const Value t185568[] = {m3_82421, Value(function(w13689, "", 1, {o_82420, e_82424}, 2)), Value((num(H6_82412) - 0.3)), Value(function(w13690, "", 1, {o_82420, e_82424}, 2)), add(H6_82412, Value(0.3)), (((num(e_82424) * num(get(Q2_82409, NM(84), SITE(121837)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3143), SITE(121838))}; call(band5_82418, undefined, t185568, uint32_t(7)); });
}
(void)({ const Value t185569[] = {m3_82421, Value(function(w13691, "", 1, {o_82420}, 2)), add(H6_82412, Value(0.1)), Value(function(w13692, "", 1, {o_82420}, 2)), add(H6_82412, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3143), SITE(121839))}; call(band5_82418, undefined, t185569, uint32_t(7)); });
(void)({ const Value t185570[] = {m3_82421, Value(function(w13693, "", 1, {o_82420}, 2)), Value((num(H6_82412) - 0.3)), Value(function(w13694, "", 1, {o_82420}, 2)), Value((num(H6_82412) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3143), SITE(121840))}; call(band5_82418, undefined, t185570, uint32_t(7)); });
{ double s2_82431 = (std::ceil((num(a2_82413) / 9.0)) * 9.0);
for (; less(Value(s2_82431), b_82414, 0); (void)(s2_82431 = (s2_82431 + 9.0))) {
if ((({ double t185572 = s2_82431; less(Value(t185572), add(get(h4_82408, NM(95), SITE(121841)), Value(20.0)), 1); }) && ({ double t185573 = s2_82431; (t185573 < (num(get(h4_82408, NM(96), SITE(121842))) - 20.0)); }))) {
{
Value f3_82432 = ({ const Value t185574[] = {Value(s2_82431)}; call(F6_82416, undefined, t185574, uint32_t(1)); }); Value g_82433 = ({ const Value t185575[] = {Value((s2_82431 + 1.4))}; call(F6_82416, undefined, t185575, uint32_t(1)); }); Value e_82434 = ({ const Value t185576[] = {Value((s2_82431 - 1.4))}; call(F6_82416, undefined, t185576, uint32_t(1)); }); Value q2_82435 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t185577(listed({g_82433, e_82434})); t185577.next();) { Value x_82436 = t185577.now();
(void)({ const Value t185578 = L3_82415; ({ const Value t185579[] = {({ const Value t185580[] = {x_82436, Value((num(({ const Value t185581[] = {x_82436}; call(o_82420, undefined, t185581, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_82417, undefined, t185580, uint32_t(3)); }), ({ const Value t185582[] = {x_82436, add(({ const Value t185583[] = {x_82436}; call(o_82420, undefined, t185583, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_82417, undefined, t185582, uint32_t(3)); }), ({ const Value t185584[] = {f3_82432, add(({ const Value t185585[] = {f3_82432}; call(o_82420, undefined, t185585, uint32_t(1)); }), Value(0.1)), H6_82412}; call(pt_82417, undefined, t185584, uint32_t(3)); }), ({ const Value t185586[] = {f3_82432, Value((num(({ const Value t185587[] = {f3_82432}; call(o_82420, undefined, t185587, uint32_t(1)); })) - 0.1)), H6_82412}; call(pt_82417, undefined, t185586, uint32_t(3)); }), q2_82435, get(self, NM(3143), SITE(121843))}; invoke(t185578, NM(1626), SITE(121844), t185579, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// molten 106463
Value w13695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82437 = c[0]; Value h4_82438 = c[1]; Value Q2_82439 = c[2]; Value l_82440 = c[3]; const Value t185596 = c[4]; needObject(t185596); Value z_82441 = get(t185596, NM(108), SITE(121849)); 
const Value t185597 = k_82437; needObject(t185597); Value F6_82442 = get(t185597, NM(283), SITE(121850)); Value pt_82443 = get(t185597, NM(3137), SITE(121851)); Value band5_82444 = get(t185597, NM(568), SITE(121852)); Value o_82445 = Value(function(w13696, "o", 1, {Q2_82439, z_82441, self}, 2)); Value m3_82446 = ({ const Value t185598 = l_82440; ({ const Value t185599[] = {Value(function(w13697, "", 1, {h4_82438}, 2))}; invoke(t185598, NM(52), SITE(121853), t185599, uint32_t(1)); }); });
if (less(lengthOf(m3_82446, SITE(121854)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t185600[] = {m3_82446, Value(function(w13698, "", 1, {o_82445}, 2)), Value(0.1), Value(function(w13699, "", 1, {o_82445}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_82444, undefined, t185600, uint32_t(7)); });
(void)({ const Value t185601[] = {m3_82446, Value(function(w13700, "", 1, {o_82445}, 2)), Value(0.16), Value(function(w13701, "", 1, {o_82445}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_82444, undefined, t185601, uint32_t(7)); });
for (Walk t185602(listed({Value((-3.6)), Value(3.6)})); t185602.next();) { Value e_82453 = t185602.now();
{
(void)({ const Value t185603[] = {m3_82446, Value(function(w13702, "", 1, {o_82445, e_82453}, 2)), Value((-0.3)), Value(function(w13703, "", 1, {o_82445, e_82453}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3143), SITE(121855))}; call(band5_82444, undefined, t185603, uint32_t(7)); });
(void)({ const Value t185604[] = {m3_82446, Value(function(w13704, "", 1, {o_82445, e_82453}, 2)), Value(0.9), Value(function(w13705, "", 1, {o_82445, e_82453}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3143), SITE(121856))}; call(band5_82444, undefined, t185604, uint32_t(7)); });
}
}
if (truthy(get(self, NM(857), SITE(121857)))) {
{ double i_82458 = 0.0;
for (; ({ double t185606 = (i_82458 + 1.0); less(Value(t185606), lengthOf(m3_82446, SITE(121858)), 0); }); (i_82458 = (i_82458 + 1.0))) {
{
Value f3_82459 = ({ const Value t185607[] = {element(m3_82446, i_82458)}; call(F6_82442, undefined, t185607, uint32_t(1)); }); Value g_82460 = ({ const Value t185608[] = {element(m3_82446, (i_82458 + 1.0))}; call(F6_82442, undefined, t185608, uint32_t(1)); });
(void)({ const Value t185609 = self; ({ const Value t185610[] = {({ const Value t185611[] = {f3_82459, ({ const Value t185612[] = {f3_82459}; call(o_82445, undefined, t185612, uint32_t(1)); }), Value(0.0)}; call(pt_82443, undefined, t185611, uint32_t(3)); }), ({ const Value t185613[] = {g_82460, ({ const Value t185614[] = {g_82460}; call(o_82445, undefined, t185614, uint32_t(1)); }), Value(0.0)}; call(pt_82443, undefined, t185613, uint32_t(3)); }), ({ const Value t185615[] = {g_82460, ({ const Value t185616[] = {g_82460}; call(o_82445, undefined, t185616, uint32_t(1)); }), Value(26.0)}; call(pt_82443, undefined, t185615, uint32_t(3)); }), ({ const Value t185617[] = {f3_82459, ({ const Value t185618[] = {f3_82459}; call(o_82445, undefined, t185618, uint32_t(1)); }), Value(26.0)}; call(pt_82443, undefined, t185617, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t185609, NM(836), SITE(121859), t185610, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 106889
Value w13771(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82802 = c.fn->held_()[0];  Value q2_82821 = c[0]; 
return Value(({ double t186187 = std::fabs((num(get(q2_82821, NM(77), SITE(122413))) - num(s2_82802))); less(Value(t186187), add(get(G.STOP_674, NM(100), SITE(122414)), Value(20.0)), 0); }));
}
// gather 106917
Value w13777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_82843 = construct(global(NM(396), SITE(122430)), nullptr, uint32_t(0)); Value q2_82844 = get(self, NM(554), SITE(122431));
(void)({ const Value t186203 = f3299(q2_82844); set(self, NM(3153), t186203, SITE(122432)); t186203; });
(void)({ const Value t186205 = ({ const Value t186204[] = {q2_82844}; call(G.lockFolk_2839, undefined, t186204, uint32_t(1)); }); set(self, NM(2190), t186205, SITE(122433)); t186205; });
for (Walk t186206(get(self, NM(3153), SITE(122434))); t186206.next();) { Value e_82854 = t186206.now();
(void)({ Value t186207 = get(e_82854, NM(193), SITE(122435)); f13778(t186207, 12.0, 0.0, 6.2, 33.0, get(e_82854, NM(267), SITE(122436)), undefined, D9_82843); });
}
for (Walk t186208(get(self, NM(2190), SITE(122437))); t186208.next();) { Value e_82855 = t186208.now();
(void)({ Value t186209 = get(e_82855, NM(193), SITE(122438)); f13778(t186209, 2.4, 0.1, 2.5, 58.0, get(e_82855, NM(267), SITE(122439)), undefined, D9_82843); });
}
if (equal(get(q2_82844, NM(56), SITE(122440)), TX(1410))) {
{ Box* i_82856 = box(Value(0.0));
for (bool t186210 = false;; t186210 = true) { if (t186210) { i_82856 = box(i_82856->v); (i_82856->v = Value((num(i_82856->v) + 1.0)));
 } if (!less(i_82856->v, Value(6.0), 0)) break;
(void)({ Value t186211 = add(TX(8782), i_82856->v); f13778(t186211, 12.0, 0.0, 3.2, 13.0, Value(function(w13779, "", 1, {Value(reinterpret_cast<uint64_t>(i_82856), 0)}, 2)), Value(true), D9_82843); });
} }
}

(void)f13778(TX(8783), 6.4, 0.0, 1.05, 44.0, f13780(6.4, 1.05, ({ const Value t186212 = get(q2_82844, NM(64), SITE(122441)); invoke(t186212, NM(1564), SITE(122442), nullptr, uint32_t(0)); }), undefined), undefined, D9_82843);
(void)f13778(TX(8784), 3.6, 0.0, 0.52, 60.0, f13780(3.6, 0.52, (truthy(get(q2_82844, NM(84), SITE(122443))) ? TX(8785) : TX(8786)), undefined), undefined, D9_82843);
(void)({ const Value t186213 = get(q2_82844, NM(1585), SITE(122444)); ({ const Value t186214[] = {Value(function(w13782, "", 2, {D9_82843}, 2))}; invoke(t186213, NM(21), SITE(122445), t186214, uint32_t(1)); }); });
return D9_82843;
}
// function 106925
Value w13779(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82856 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82857 = c[0]; 
return ({ const Value t186219[] = {i_82856->v, B12_82857}; call(G.lockHull_2838, undefined, t186219, uint32_t(2)); });
}
// hull3 107475
Value w13817(const Call& c) { Globals& G = *now_; (void)c;     Value q2_83035 = c[0]; 
Value p_83036 = ({ const Value t186450[] = {get(q2_83035, NM(221), SITE(122614))}; call(G.ccw_3420, undefined, t186450, uint32_t(1)); });
return (truthy(({ const Value t186451[] = {p_83036}; call(G.convex_3421, undefined, t186451, uint32_t(1)); })) ? p_83036 : listed({listed({get(q2_83035, NM(222), SITE(122615)), get(q2_83035, NM(224), SITE(122616))}), listed({get(q2_83035, NM(223), SITE(122617)), get(q2_83035, NM(224), SITE(122618))}), listed({get(q2_83035, NM(223), SITE(122619)), get(q2_83035, NM(225), SITE(122620))}), listed({get(q2_83035, NM(222), SITE(122621)), get(q2_83035, NM(225), SITE(122622))})}));
}
// meet 108365
Value w13857(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_6639;
}
// function 108508
Value w13873(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83134 = c.fn->held_()[0]; const Value Q2_83133 = c.fn->held_()[1]; const Value dt_83128 = c.fn->held_()[2];  Value i_83141 = c[0]; 
return ({ const Value t186655[] = {element(get(P14_83134, NM(216), SITE(122782)), i_83141), element(get(Q2_83133, NM(216), SITE(122783)), i_83141), Value(f13872(11.0, dt_83128))}; call(G.mix8_3445, undefined, t186655, uint32_t(3)); });
}
// florida 110180
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value K_83366 = c[0]; Value n3_83367 = c[1]; Value l_83368 = restArgs(c, 2); 
return ({ Arr* t187257 = array(2); t187257->push(K_83366); spread(t187257, l_83368); const Value t187257r = call(G.skyline3_6293, undefined, t187257->a, uint32_t(t187257->n)); keep(t187257); t187257r; });
}
// function 110721
Value w13993(const Call& c) { (void)c;   const Value s2_83697 = c.fn->held_()[0];  Value i_83698 = c[0]; 
return Value((less(s2_83697, get(i_83698, NM(77), SITE(124061)), 1) && less(s2_83697, get(i_83698, NM(75), SITE(124062)), 0)));
}
// function 110957
Value w14044(const Call& c) { (void)c;   const Value X2_83888 = c.fn->held_()[0]; const Value r_83889 = c.fn->held_()[1];  Value q2_83890 = c[0]; 
return Value((less(X2_83888, Value(((num(get(q2_83890, NM(77), SITE(124262))) - num(r_83889)) - 20.0)), 1) && less(X2_83888, add(add(get(q2_83890, NM(75), SITE(124263)), r_83889), Value(20.0)), 0)));
}
// open11 110977
Value f14050(Value p_83904, Value off3_83687) { 
return ({ const Value t188407 = off3_83687; ({ const Value t188408[] = {Value(function(w14051, "", 1, {p_83904}, 2))}; invoke(t188407, NM(55), SITE(124274), t188408, uint32_t(1)); }); });
}
// X 111442
double f14144(Value q2_84468, Value ch2_84433) { 
return ({ Value t189477 = ({ Value t189476 = get(ch2_84433, NM(98), SITE(125183)); add(t189476, get(ch2_84433, NM(75), SITE(125184))); }); (num(t189477) - num(get(q2_84468, NM(77), SITE(125185)))); });
}
// mixc11 112550
Value w14263(const Call& c) { (void)c;     Value a2_85256 = c[0]; Value b_85257 = c[1]; Value t_85258 = c[2]; 
return ({ const Value t191335 = a2_85256; ({ const Value t191336[] = {Value(function(w14264, "", 2, {b_85257, t_85258}, 2))}; invoke(t191335, NM(16), SITE(127309), t191336, uint32_t(1)); }); });
}
// back 114891
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85680 = c[0]; 
(void)({ const Value t192495 = P14_85680; ({ const Value t192496[] = {({ const Value t192497[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3628, undefined, t192497, uint32_t(5)); }), Value(0.6), TX(2532), Value(0.5)}; invoke(t192495, NM(183), SITE(127747), t192496, uint32_t(4)); }); });
(void)({ const Value t192498[] = {P14_85680, ({ const Value t192499[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3628, undefined, t192499, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_3671, undefined, t192498, uint32_t(5)); });
(void)({ const Value t192500 = P14_85680; ({ const Value t192501[] = {({ const Value t192502[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3628, undefined, t192502, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t192500, NM(181), SITE(127748), t192501, uint32_t(3)); }); });
(void)({ const Value t192503 = P14_85680; ({ const Value t192504[] = {TX(8895), Value(0.5), TX(1424), Value(0.3)}; invoke(t192503, NM(183), SITE(127749), t192504, uint32_t(4)); }); });
(void)({ const Value t192505 = P14_85680; ({ const Value t192506[] = {({ const Value t192507[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3628, undefined, t192507, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.7)}; invoke(t192505, NM(183), SITE(127750), t192506, uint32_t(4)); }); });
(void)({ const Value t192508 = P14_85680; ({ const Value t192509[] = {({ const Value t192510[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3628, undefined, t192510, uint32_t(5)); }), TX(2510)}; invoke(t192508, NM(181), SITE(127751), t192509, uint32_t(2)); }); });
(void)({ const Value t192511[] = {P14_85680, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3672, undefined, t192511, uint32_t(6)); });
for (Walk t192512(listed({Value(146.0), Value(164.0)})); t192512.next();) { Value y_85681 = t192512.now();
{
(void)({ const Value t192513 = P14_85680; ({ const Value t192514[] = {glue({TX(8896), y_85681, TX(8897), y_85681}), Value(2.4), TX(2549), Value(1.0)}; invoke(t192513, NM(183), SITE(127752), t192514, uint32_t(4)); }); });
(void)({ const Value t192515 = P14_85680; ({ const Value t192516[] = {glue({TX(8896), Value((num(y_85681) - 1.0)), TX(8897), Value((num(y_85681) - 1.0))}), Value(0.5), TX(1424), Value(0.4)}; invoke(t192515, NM(183), SITE(127753), t192516, uint32_t(4)); }); });
}
}
(void)({ const Value t192517[] = {P14_85680, Value(48.0), Value(74.0), TX(2532), Value(114.0), Value(104.0)}; call(G.bump2_6676, undefined, t192517, uint32_t(6)); });
for (Walk t192518(listed({listed({TX(1857), Value(103.0)}), listed({TX(46), Value(92.0)}), listed({TX(2524), Value(81.0)})})); t192518.next();) { const Value t192519 = listOf(t192518.now()); Value k_85682 = element(t192519, 0.0); Value y_85683 = element(t192519, 1.0);
(void)({ const Value t192520 = P14_85680; ({ const Value t192521[] = {k_85682, ({ const Value t192522[] = {Value(103.0), y_85683, Value(4.6)}; call(G.ov_3629, undefined, t192522, uint32_t(3)); })}; invoke(t192520, NM(257), SITE(127754), t192521, uint32_t(2)); }); });
}
for (Walk t192523(listed({Value(103.0), Value(92.0), Value(81.0)})); t192523.next();) { Value y_85684 = t192523.now();
(void)({ const Value t192524 = P14_85680; ({ const Value t192525[] = {({ const Value t192526[] = {Value(103.0), y_85684, Value(5.4)}; call(G.ov_3629, undefined, t192526, uint32_t(3)); }), Value(0.9), TX(2510), Value(0.9)}; invoke(t192524, NM(1805), SITE(127755), t192525, uint32_t(4)); }); });
}
(void)({ const Value t192527[] = {P14_85680, Value(62.0), TX(1830)}; call(G.plate4_6677, undefined, t192527, uint32_t(3)); });
(void)({ const Value t192528 = P14_85680; ({ const Value t192529[] = {({ const Value t192530[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3628, undefined, t192530, uint32_t(5)); }), TX(8816)}; invoke(t192528, NM(96), SITE(127756), t192529, uint32_t(2)); }); });
(void)({ const Value t192531 = P14_85680; ({ const Value t192532[] = {TX(1421), ({ const Value t192533[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3628, undefined, t192533, uint32_t(5)); })}; invoke(t192531, NM(257), SITE(127757), t192532, uint32_t(2)); }); });
(void)({ const Value t192534 = P14_85680; ({ const Value t192535[] = {({ const Value t192536[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3628, undefined, t192536, uint32_t(5)); }), TX(45)}; invoke(t192534, NM(96), SITE(127758), t192535, uint32_t(2)); }); });
(void)({ const Value t192537[] = {P14_85680, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192537, uint32_t(4)); });
return undefined;
}
// first 116317
Value w14505(const Call& c) { (void)c;     Value P14_85920 = c[0]; Value back5_85921 = c[1]; 
if (!truthy(back5_85921)) {
return undefined;
}
Value a2_85922 = TX(8977);
(void)({ const Value t194141 = P14_85920; ({ const Value t194142[] = {a2_85922, TX(1446)}; invoke(t194141, NM(181), SITE(128196), t194142, uint32_t(2)); }); });
(void)({ const Value t194143 = P14_85920; ({ const Value t194144[] = {a2_85922, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t194143, NM(236), SITE(128197), t194144, uint32_t(4)); }); });
(void)({ const Value t194145 = P14_85920; ({ const Value t194146[] = {a2_85922, Value(0.6), TX(2505), Value(0.6)}; invoke(t194145, NM(183), SITE(128198), t194146, uint32_t(4)); }); });
(void)({ const Value t194147 = P14_85920; ({ const Value t194148[] = {TX(8978), Value(4.0), TX(2531), Value(1.0)}; invoke(t194147, NM(183), SITE(128199), t194148, uint32_t(4)); }); });
return undefined;
}
// vannose 117170
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86083 = c[0]; 
(void)({ const Value t194926 = P14_86083; ({ const Value t194927[] = {({ const Value t194928[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3628, undefined, t194928, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194926, NM(181), SITE(128444), t194927, uint32_t(3)); }); });
(void)({ const Value t194929[] = {P14_86083, ({ const Value t194930[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_3630, undefined, t194930, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_3671, undefined, t194929, uint32_t(5)); });
(void)({ const Value t194931 = P14_86083; ({ const Value t194932[] = {TX(9026), Value(2.6), TX(1424), Value(1.0)}; invoke(t194931, NM(1805), SITE(128445), t194932, uint32_t(4)); }); });
Value d_86084 = ({ const Value t194933[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t194933, uint32_t(7)); });
(void)({ const Value t194934 = P14_86083; ({ const Value t194935[] = {d_86084, Value(0.7), TX(2505), Value(0.7)}; invoke(t194934, NM(183), SITE(128446), t194935, uint32_t(4)); }); });
(void)({ const Value t194936 = P14_86083; ({ const Value t194937[] = {d_86084, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194936, NM(236), SITE(128447), t194937, uint32_t(4)); }); });
(void)({ const Value t194938 = P14_86083; ({ const Value t194939[] = {({ const Value t194940[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3628, undefined, t194940, uint32_t(5)); }), TX(2510)}; invoke(t194938, NM(96), SITE(128448), t194939, uint32_t(2)); }); });
(void)({ const Value t194941 = P14_86083; ({ const Value t194942[] = {({ const Value t194943[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3628, undefined, t194943, uint32_t(5)); }), TX(1596)}; invoke(t194941, NM(96), SITE(128449), t194942, uint32_t(2)); }); });
(void)({ const Value t194944 = P14_86083; ({ const Value t194945[] = {({ const Value t194946[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3628, undefined, t194946, uint32_t(5)); }), TX(1596)}; invoke(t194944, NM(96), SITE(128450), t194945, uint32_t(2)); }); });
(void)({ const Value t194947[] = {P14_86083}; call(G.drawbar_3724, undefined, t194947, uint32_t(1)); });
return undefined;
}
// front 122921
Value w14870(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87426 = c[0]; 
(void)({ const Value t205277 = P14_87426; ({ const Value t205278[] = {({ const Value t205279[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_3787, undefined, t205279, uint32_t(5)); }), TX(1424)}; invoke(t205277, NM(96), SITE(131927), t205278, uint32_t(2)); }); });
(void)({ const Value t205280 = P14_87426; ({ const Value t205281[] = {TX(10760), Value(0.4), TX(1423), Value(0.6)}; invoke(t205280, NM(1805), SITE(131928), t205281, uint32_t(4)); }); });
(void)({ const Value t205282 = P14_87426; ({ const Value t205283[] = {({ const Value t205284[] = {TX(10761)}; call(G.shut_3784, undefined, t205284, uint32_t(1)); }), TX(1423)}; invoke(t205282, NM(181), SITE(131929), t205283, uint32_t(2)); }); });
(void)({ const Value t205285 = P14_87426; ({ const Value t205286[] = {({ const Value t205287[] = {TX(10761)}; call(G.shut_3784, undefined, t205287, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205285, NM(236), SITE(131930), t205286, uint32_t(4)); }); });
(void)({ const Value t205288 = P14_87426; ({ const Value t205289[] = {({ const Value t205290[] = {TX(10762)}; call(G.half2_3782, undefined, t205290, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205288, NM(181), SITE(131931), t205289, uint32_t(2)); }); });
(void)({ const Value t205291 = P14_87426; ({ const Value t205292[] = {({ const Value t205293[] = {TX(10763)}; call(G.shut_3784, undefined, t205293, uint32_t(1)); }), TX(1423)}; invoke(t205291, NM(181), SITE(131932), t205292, uint32_t(2)); }); });
(void)({ const Value t205294 = P14_87426; ({ const Value t205295[] = {({ const Value t205296[] = {TX(10763)}; call(G.shut_3784, undefined, t205296, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205294, NM(236), SITE(131933), t205295, uint32_t(4)); }); });
(void)({ const Value t205297[] = {P14_87426, ({ const Value t205298[] = {TX(10764)}; call(G.half2_3782, undefined, t205298, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3801, undefined, t205297, uint32_t(4)); });
(void)({ const Value t205299 = P14_87426; ({ const Value t205300[] = {TX(10765), Value(0.5), TX(1424), Value(0.6)}; invoke(t205299, NM(183), SITE(131934), t205300, uint32_t(4)); }); });
(void)({ const Value t205301[] = {P14_87426, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t205301, uint32_t(2)); });
(void)({ const Value t205302[] = {P14_87426, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205302, uint32_t(3)); });
(void)({ const Value t205303[] = {P14_87426, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205303, uint32_t(2)); });
(void)({ const Value t205304[] = {P14_87426, Value(143.0), Value(1.0)}; call(G.hat2_3803, undefined, t205304, uint32_t(3)); });
{ double y_87430 = 46.0;
for (; (y_87430 < 68.0); (void)(y_87430 = (y_87430 + 2.4))) {
(void)({ const Value t205306 = P14_87426; ({ const Value t205307[] = {glue({TX(10766), ({ const Value t205308[] = {Value(y_87430)}; call(G.R_3778, undefined, t205308, uint32_t(1)); }), TX(10767)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t205306, NM(183), SITE(131935), t205307, uint32_t(4)); }); });
} }
(void)({ const Value t205309 = P14_87426; ({ const Value t205310[] = {({ const Value t205311[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3787, undefined, t205311, uint32_t(5)); }), TX(1423)}; invoke(t205309, NM(181), SITE(131936), t205310, uint32_t(2)); }); });
(void)({ const Value t205312 = P14_87426; ({ const Value t205313[] = {({ const Value t205314[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3787, undefined, t205314, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205312, NM(236), SITE(131937), t205313, uint32_t(4)); }); });
(void)({ const Value t205315 = P14_87426; ({ const Value t205316[] = {TX(10768), Value(2.4), TX(1424), Value(1.0)}; invoke(t205315, NM(1805), SITE(131938), t205316, uint32_t(4)); }); });
Value t_87427 = ({ const Value t205317[] = {TX(10769)}; call(G.half2_3782, undefined, t205317, uint32_t(1)); });
(void)({ const Value t205318 = P14_87426; ({ const Value t205319[] = {t_87427}; invoke(t205318, NM(181), SITE(131939), t205319, uint32_t(1)); }); });
(void)({ const Value t205320 = P14_87426; ({ const Value t205321[] = {t_87427, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205320, NM(236), SITE(131940), t205321, uint32_t(4)); }); });
(void)({ const Value t205322 = P14_87426; ({ const Value t205323[] = {t_87427, Value(0.4), TX(2505), Value(0.7)}; invoke(t205322, NM(183), SITE(131941), t205323, uint32_t(4)); }); });
(void)({ const Value t205324[] = {P14_87426, ({ const Value t205325[] = {TX(10770)}; call(G.run4_3785, undefined, t205325, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3808, undefined, t205324, uint32_t(4)); });
(void)({ const Value t205326 = P14_87426; ({ const Value t205327[] = {TX(10738), Value(0.9), TX(1423), Value(1.0)}; invoke(t205326, NM(1805), SITE(131942), t205327, uint32_t(4)); }); });
(void)({ const Value t205328 = P14_87426; ({ const Value t205329[] = {({ const Value t205330[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3786, undefined, t205330, uint32_t(4)); }), TX(1423)}; invoke(t205328, NM(96), SITE(131943), t205329, uint32_t(2)); }); });
(void)({ const Value t205331 = P14_87426; ({ const Value t205332[] = {({ const Value t205333[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3786, undefined, t205333, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205331, NM(1806), SITE(131944), t205332, uint32_t(4)); }); });
(void)({ const Value t205334[] = {P14_87426, TX(10771), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205334, uint32_t(5)); });
(void)({ const Value t205335[] = {P14_87426, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205335, uint32_t(3)); });
(void)({ const Value t205336[] = {P14_87426, Value(32.0), Value(13.0)}; call(G.tread_3807, undefined, t205336, uint32_t(3)); });
(void)({ const Value t205337 = P14_87426; ({ const Value t205338[] = {TX(10772), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205337, NM(1805), SITE(131945), t205338, uint32_t(4)); }); });
Value g_87428 = ({ const Value t205339[] = {TX(10773)}; call(G.half2_3782, undefined, t205339, uint32_t(1)); });
(void)({ const Value t205340 = P14_87426; ({ const Value t205341[] = {({ const Value t205342[] = {TX(10774)}; call(G.shut_3784, undefined, t205342, uint32_t(1)); }), TX(1416)}; invoke(t205340, NM(96), SITE(131946), t205341, uint32_t(2)); }); });
(void)({ const Value t205343 = P14_87426; ({ const Value t205344[] = {g_87428}; invoke(t205343, NM(181), SITE(131947), t205344, uint32_t(1)); }); });
(void)({ const Value t205345 = P14_87426; ({ const Value t205346[] = {g_87428, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205345, NM(236), SITE(131948), t205346, uint32_t(4)); }); });
(void)({ const Value t205347 = P14_87426; ({ const Value t205348[] = {g_87428, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.6), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205347, NM(1804), SITE(131949), t205348, uint32_t(4)); }); });
(void)({ const Value t205349 = P14_87426; ({ const Value t205350[] = {g_87428, Value(0.4), TX(2505), Value(0.8)}; invoke(t205349, NM(183), SITE(131950), t205350, uint32_t(4)); }); });
(void)({ const Value t205351 = P14_87426; ({ const Value t205352[] = {({ const Value t205353[] = {TX(10775)}; call(G.run4_3785, undefined, t205353, uint32_t(1)); }), Value(0.8), TX(1423), Value(1.0)}; invoke(t205351, NM(1805), SITE(131951), t205352, uint32_t(4)); }); });
for (Walk t205354(listed({listed({TX(10776), Value(5.0)}), listed({TX(10777), Value(6.8)})})); t205354.next();) { const Value t205355 = listOf(t205354.now()); Value d_87431 = element(t205355, 0.0); Value w_87432 = element(t205355, 1.0);
{
(void)({ const Value t205356 = P14_87426; ({ const Value t205357[] = {d_87431, add(w_87432, Value(0.5)), TX(1424), Value(0.6)}; invoke(t205356, NM(1805), SITE(131952), t205357, uint32_t(4)); }); });
(void)({ const Value t205358 = P14_87426; ({ const Value t205359[] = {d_87431, w_87432, TX(2531), Value(1.0)}; invoke(t205358, NM(1805), SITE(131953), t205359, uint32_t(4)); }); });
(void)({ const Value t205360 = P14_87426; ({ const Value t205361[] = {d_87431, Value((num(w_87432) * 0.5)), TX(1423), Value(1.0)}; invoke(t205360, NM(1805), SITE(131954), t205361, uint32_t(4)); }); });
(void)({ const Value t205362 = P14_87426; ({ const Value t205363[] = {d_87431, Value((num(w_87432) * 0.16)), TX(1575), Value(0.8)}; invoke(t205362, NM(1805), SITE(131955), t205363, uint32_t(4)); }); });
}
}
(void)({ const Value t205364 = P14_87426; ({ const Value t205365[] = {({ const Value t205366[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3786, undefined, t205366, uint32_t(3)); }), TX(1423)}; invoke(t205364, NM(96), SITE(131956), t205365, uint32_t(2)); }); });
(void)({ const Value t205367 = P14_87426; ({ const Value t205368[] = {({ const Value t205369[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3786, undefined, t205369, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205367, NM(1805), SITE(131957), t205368, uint32_t(4)); }); });
(void)({ const Value t205370 = P14_87426; ({ const Value t205371[] = {({ const Value t205372[] = {TX(10778)}; call(G.run4_3785, undefined, t205372, uint32_t(1)); }), Value(1.8), TX(1423), Value(1.0)}; invoke(t205370, NM(1805), SITE(131958), t205371, uint32_t(4)); }); });

(void)f14871(18.4, 83.4, 6.2, TX(8818), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_87426);
(void)f14871(25.6, 77.6, 3.6, TX(1857), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_87426);
(void)({ const Value t205373 = P14_87426; ({ const Value t205374[] = {({ const Value t205375[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3786, undefined, t205375, uint32_t(3)); }), TX(1423)}; invoke(t205373, NM(181), SITE(131959), t205374, uint32_t(2)); }); });
(void)({ const Value t205376 = P14_87426; ({ const Value t205377[] = {({ const Value t205378[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3786, undefined, t205378, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205376, NM(236), SITE(131960), t205377, uint32_t(4)); }); });
(void)({ const Value t205379 = P14_87426; ({ const Value t205380[] = {({ const Value t205381[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3786, undefined, t205381, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205379, NM(183), SITE(131961), t205380, uint32_t(4)); }); });
(void)({ const Value t205382 = P14_87426; ({ const Value t205383[] = {TX(180), glue({TX(10779)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205382, NM(257), SITE(131962), t205383, uint32_t(3)); }); });
(void)({ const Value t205384 = P14_87426; ({ const Value t205385[] = {({ const Value t205386[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3786, undefined, t205386, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205384, NM(236), SITE(131963), t205385, uint32_t(4)); }); });
for (Walk t205387(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t205387.next();) { Value x_87439 = t205387.now();
(void)({ const Value t205388 = P14_87426; ({ const Value t205389[] = {glue({TX(1643), x_87439, TX(1), ({ const Value t205390[] = {Value((93.4 - std::sqrt((74.0 - (num(x_87439) * num(x_87439))))))}; call(G.R_3778, undefined, t205390, uint32_t(1)); }), TX(9584), ({ const Value t205391[] = {Value((93.4 + std::sqrt((74.0 - (num(x_87439) * num(x_87439))))))}; call(G.R_3778, undefined, t205391, uint32_t(1)); })}), Value(0.25), TX(2510), Value(0.4)}; invoke(t205388, NM(183), SITE(131964), t205389, uint32_t(4)); }); });
}
return undefined;
}
// rear 124706
Value w14945(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87830 = c[0]; 
Value D9_87831 = ({ const Value t208312[] = {G.B11_3857}; call(G.sym_3833, undefined, t208312, uint32_t(1)); });
(void)({ const Value t208313 = P14_87830; ({ const Value t208314[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t208313, NM(539), SITE(133067), t208314, uint32_t(3)); }); });
(void)({ const Value t208315[] = {P14_87830, Value(124.0), Value(13.0), Value(34.0)}; call(G.under7_3839, undefined, t208315, uint32_t(4)); });
(void)({ const Value t208316 = P14_87830; ({ const Value t208317[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t208316, NM(743), SITE(133068), t208317, uint32_t(3)); }); });
(void)({ const Value t208318 = P14_87830; ({ const Value t208319[] = {D9_87831}; invoke(t208318, NM(181), SITE(133069), t208319, uint32_t(1)); }); });
(void)({ const Value t208320[] = {P14_87830, D9_87831, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3837, undefined, t208320, uint32_t(5)); });
(void)({ const Value t208321[] = {P14_87830, D9_87831, Value(52.0), Value(57.0), Value(60.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t208321, uint32_t(7)); });
(void)({ const Value t208322[] = {P14_87830, D9_87831, Value(30.0), Value(38.0), Value(46.0), TX(1416), Value(0.3)}; call(G.band4_3838, undefined, t208322, uint32_t(7)); });
Value W8_87832 = TX(11384);
(void)({ const Value t208323[] = {P14_87830, W8_87832, TX(11385), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t208323, uint32_t(6)); });
(void)({ const Value t208324 = P14_87830; ({ const Value t208325[] = {W8_87832, Value(0.5), TX(2505), Value(0.7)}; invoke(t208324, NM(183), SITE(133070), t208325, uint32_t(4)); }); });
(void)({ const Value t208326 = P14_87830; ({ const Value t208327[] = {({ const Value t208328[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3835, undefined, t208328, uint32_t(4)); }), TX(1424)}; invoke(t208326, NM(181), SITE(133071), t208327, uint32_t(2)); }); });
(void)({ const Value t208329 = P14_87830; ({ const Value t208330[] = {TX(11386), Value(1.2), TX(1424), Value(1.0)}; invoke(t208329, NM(183), SITE(133072), t208330, uint32_t(4)); }); });
(void)({ const Value t208331 = P14_87830; ({ const Value t208332[] = {TX(11387), Value(0.8), TX(1424), Value(1.0)}; invoke(t208331, NM(183), SITE(133073), t208332, uint32_t(4)); }); });
(void)({ const Value t208333 = P14_87830; ({ const Value t208334[] = {TX(11388), Value(0.5), TX(1416), Value(0.5)}; invoke(t208333, NM(1805), SITE(133074), t208334, uint32_t(4)); }); });
(void)({ const Value t208335 = P14_87830; ({ const Value t208336[] = {TX(11389), Value(0.5), TX(2505), Value(0.8)}; invoke(t208335, NM(1805), SITE(133075), t208336, uint32_t(4)); }); });
(void)({ const Value t208337 = P14_87830; ({ const Value t208338[] = {TX(11390), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208337, NM(1806), SITE(133076), t208338, uint32_t(4)); }); });
(void)({ const Value t208339 = P14_87830; ({ const Value t208340[] = {({ const Value t208341[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_3836, undefined, t208341, uint32_t(5)); }), TX(1424)}; invoke(t208339, NM(181), SITE(133077), t208340, uint32_t(2)); }); });
(void)({ const Value t208342 = P14_87830; ({ const Value t208343[] = {TX(1421), ({ const Value t208344[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_3836, undefined, t208344, uint32_t(5)); })}; invoke(t208342, NM(257), SITE(133078), t208343, uint32_t(2)); }); });
(void)({ const Value t208345 = P14_87830; ({ const Value t208346[] = {({ const Value t208347[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3835, undefined, t208347, uint32_t(3)); }), TX(1424)}; invoke(t208345, NM(181), SITE(133079), t208346, uint32_t(2)); }); });
(void)({ const Value t208348 = P14_87830; ({ const Value t208349[] = {({ const Value t208350[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3835, undefined, t208350, uint32_t(3)); }), TX(2549), Value(0.7)}; invoke(t208348, NM(181), SITE(133080), t208349, uint32_t(3)); }); });
Value T4_87833 = ({ const Value t208351[] = {TX(11391)}; call(G.sym_3833, undefined, t208351, uint32_t(1)); });
(void)({ const Value t208352 = P14_87830; ({ const Value t208353[] = {T4_87833, TX(1424)}; invoke(t208352, NM(181), SITE(133081), t208353, uint32_t(2)); }); });
(void)({ const Value t208354 = P14_87830; ({ const Value t208355[] = {T4_87833, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2532), Value(0.1)}), listed({Value(0.8), TX(2532), Value(0.12)}), listed({Value(1.0), TX(2532), Value(0.5)})})}; invoke(t208354, NM(236), SITE(133082), t208355, uint32_t(4)); }); });
(void)({ const Value t208356 = P14_87830; ({ const Value t208357[] = {T4_87833, Value(0.5), TX(2505), Value(0.8)}; invoke(t208356, NM(183), SITE(133083), t208357, uint32_t(4)); }); });
(void)({ const Value t208358 = P14_87830; ({ const Value t208359[] = {({ const Value t208360[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t208360, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t208358, NM(181), SITE(133084), t208359, uint32_t(2)); }); });
(void)({ const Value t208361 = P14_87830; ({ const Value t208362[] = {({ const Value t208363[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t208363, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.5)}; invoke(t208361, NM(183), SITE(133085), t208362, uint32_t(4)); }); });
(void)({ const Value t208364 = P14_87830; ({ const Value t208365[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t208364, NM(573), SITE(133086), t208365, uint32_t(4)); }); });
(void)({ const Value t208366 = P14_87830; ({ const Value t208367[] = {TX(46), TX(11392), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t208366, NM(257), SITE(133087), t208367, uint32_t(3)); }); });
(void)({ const Value t208368 = P14_87830; ({ const Value t208369[] = {TX(46), TX(11393), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t208368, NM(257), SITE(133088), t208369, uint32_t(3)); }); });
(void)({ const Value t208370 = P14_87830; ({ const Value t208371[] = {TX(1857), TX(11394), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t208370, NM(257), SITE(133089), t208371, uint32_t(3)); }); });
(void)({ const Value t208372 = P14_87830; ({ const Value t208373[] = {TX(2524), TX(11395), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t208372, NM(257), SITE(133090), t208373, uint32_t(3)); }); });
(void)({ const Value t208374 = P14_87830; ({ const Value t208375[] = {TX(11396), Value(0.5), TX(2549), Value(0.7)}; invoke(t208374, NM(1805), SITE(133091), t208375, uint32_t(4)); }); });
for (Walk t208376(listed({Value(71.6), Value(73.5), Value(75.4)})); t208376.next();) { Value y_87835 = t208376.now();
(void)({ const Value t208377 = P14_87830; ({ const Value t208378[] = {glue({TX(11397), y_87835, TX(2502), Value((less(y_87835, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_87835}), Value(0.22), TX(8816), Value(0.55)}; invoke(t208377, NM(1805), SITE(133092), t208378, uint32_t(4)); }); });
}
{ double x_87836 = 35.0;
for (; (x_87836 < 74.0); (void)(x_87836 = (x_87836 + 2.2))) {
(void)({ const Value t208380 = P14_87830; ({ const Value t208381[] = {glue({TX(1643), Value(x_87836), TX(11398)}), Value(0.2), TX(2505), Value(0.28)}; invoke(t208380, NM(1805), SITE(133093), t208381, uint32_t(4)); }); });
} }
(void)({ const Value t208382 = P14_87830; ({ const Value t208383[] = {TX(11399), Value(0.45), TX(2505), Value(0.55)}; invoke(t208382, NM(183), SITE(133094), t208383, uint32_t(4)); }); });
Value S37_87834 = TX(11400);
(void)({ const Value t208384 = P14_87830; ({ const Value t208385[] = {S37_87834, TX(2510)}; invoke(t208384, NM(181), SITE(133095), t208385, uint32_t(2)); }); });
(void)({ const Value t208386 = P14_87830; ({ const Value t208387[] = {S37_87834, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t208386, NM(236), SITE(133096), t208387, uint32_t(4)); }); });
(void)({ const Value t208388 = P14_87830; ({ const Value t208389[] = {TX(11401), Value(0.5), TX(1424), Value(0.8)}; invoke(t208388, NM(183), SITE(133097), t208389, uint32_t(4)); }); });
(void)({ const Value t208390 = P14_87830; ({ const Value t208391[] = {TX(11402), Value(0.5), TX(1424), Value(0.8)}; invoke(t208390, NM(183), SITE(133098), t208391, uint32_t(4)); }); });
(void)({ const Value t208392 = P14_87830; ({ const Value t208393[] = {S37_87834, Value(0.4), TX(2505), Value(0.7)}; invoke(t208392, NM(183), SITE(133099), t208393, uint32_t(4)); }); });
return undefined;
}
// dash 130134
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89247 = c[0]; 
Value tube7_89248 = TX(13291);
(void)({ const Value t218075 = P14_89247; ({ const Value t218076[] = {tube7_89248, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t218075, NM(183), SITE(136748), t218076, uint32_t(4)); }); });
(void)({ const Value t218077 = P14_89247; ({ const Value t218078[] = {TX(13292), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t218077, NM(183), SITE(136749), t218078, uint32_t(4)); }); });
(void)({ const Value t218079 = P14_89247; ({ const Value t218080[] = {TX(13293), Value(1.2), TX(1424), Value(0.9)}; invoke(t218079, NM(183), SITE(136750), t218080, uint32_t(4)); }); });
(void)({ const Value t218081 = P14_89247; ({ const Value t218082[] = {TX(13294), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t218081, NM(181), SITE(136751), t218082, uint32_t(2)); }); });
(void)({ const Value t218083 = P14_89247; ({ const Value t218084[] = {TX(13295), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t218083, NM(181), SITE(136752), t218084, uint32_t(2)); }); });
Value A3_89249 = ({ const Value t218085[] = {TX(13296)}; call(G.shut_3784, undefined, t218085, uint32_t(1)); });
(void)({ const Value t218086 = P14_89247; ({ const Value t218087[] = {A3_89249, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t218086, NM(181), SITE(136753), t218087, uint32_t(2)); }); });
(void)({ const Value t218088 = P14_89247; ({ const Value t218089[] = {A3_89249, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218088, NM(236), SITE(136754), t218089, uint32_t(4)); }); });
(void)({ const Value t218090 = P14_89247; ({ const Value t218091[] = {({ const Value t218092[] = {TX(13297)}; call(G.run4_3785, undefined, t218092, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.3)}; invoke(t218090, NM(183), SITE(136755), t218091, uint32_t(4)); }); });
{ double x_89254 = (-70.0);
for (; (x_89254 < 27.0); (void)(x_89254 = (x_89254 + 5.6))) {
{
(void)({ const Value t218094 = P14_89247; ({ const Value t218095[] = {({ const Value t218096[] = {Value(x_89254), Value((-38.0)), Value(0.5)}; call(G.ov2_3786, undefined, t218096, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218094, NM(181), SITE(136756), t218095, uint32_t(2)); }); });
(void)({ const Value t218097 = P14_89247; ({ const Value t218098[] = {({ const Value t218099[] = {Value((x_89254 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3786, undefined, t218099, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218097, NM(181), SITE(136757), t218098, uint32_t(2)); }); });
}
} }
for (Walk t218100(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t218100.next();) { const Value t218101 = listOf(t218100.now()); Value x_89255 = element(t218101, 0.0); Value y_89256 = element(t218101, 1.0);
(void)({ const Value t218102 = P14_89247; ({ const Value t218103[] = {({ const Value t218104[] = {x_89255, y_89256, Value(0.5)}; call(G.ov2_3786, undefined, t218104, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218102, NM(181), SITE(136758), t218103, uint32_t(2)); }); });
}
(void)({ const Value t218105 = P14_89247; ({ const Value t218106[] = {({ const Value t218107[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3786, undefined, t218107, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t218105, NM(181), SITE(136759), t218106, uint32_t(2)); }); });
(void)({ const Value t218108 = P14_89247; ({ const Value t218109[] = {({ const Value t218110[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3786, undefined, t218110, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218108, NM(236), SITE(136760), t218109, uint32_t(4)); }); });
{ double i_89257 = 0.0;
for (; (i_89257 < 6.0); (i_89257 = (i_89257 + 1.0))) {
{
double t_89258 = ((i_89257 * M_PI) / 3.0);
(void)({ const Value t218112 = P14_89247; ({ const Value t218113[] = {({ const Value t218114[] = {Value((30.6 + (std::cos(t_89258) * 2.7))), Value(((-42.8) + (std::sin(t_89258) * 2.7))), Value(0.6)}; call(G.ov2_3786, undefined, t218114, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t218112, NM(181), SITE(136761), t218113, uint32_t(2)); }); });
}
} }
(void)({ const Value t218115 = P14_89247; ({ const Value t218116[] = {({ const Value t218117[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3786, undefined, t218117, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t218115, NM(181), SITE(136762), t218116, uint32_t(2)); }); });
Value H6_89250 = ({ const Value t218118[] = {TX(13298)}; call(G.shut_3784, undefined, t218118, uint32_t(1)); });
(void)({ const Value t218119 = P14_89247; ({ const Value t218120[] = {H6_89250, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t218119, NM(181), SITE(136763), t218120, uint32_t(2)); }); });
(void)({ const Value t218121 = P14_89247; ({ const Value t218122[] = {H6_89250, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t218121, NM(236), SITE(136764), t218122, uint32_t(4)); }); });
(void)({ const Value t218123 = P14_89247; ({ const Value t218124[] = {({ const Value t218125[] = {TX(13299)}; call(G.run4_3785, undefined, t218125, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t218123, NM(183), SITE(136765), t218124, uint32_t(4)); }); });
Value X_89251 = ({ const Value t218126[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_3787, undefined, t218126, uint32_t(5)); });
(void)({ const Value t218127 = P14_89247; ({ const Value t218128[] = {X_89251, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t218127, NM(181), SITE(136766), t218128, uint32_t(2)); }); });
(void)({ const Value t218129 = P14_89247; ({ const Value t218130[] = {X_89251, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t218129, NM(183), SITE(136767), t218130, uint32_t(4)); }); });
(void)({ const Value t218131 = P14_89247; ({ const Value t218132[] = {({ const Value t218133[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3786, undefined, t218133, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218131, NM(181), SITE(136768), t218132, uint32_t(2)); }); });
(void)({ const Value t218134 = P14_89247; ({ const Value t218135[] = {({ const Value t218136[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3786, undefined, t218136, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t218134, NM(181), SITE(136769), t218135, uint32_t(2)); }); });
Value R3_89252 = ({ const Value t218137[] = {TX(13300)}; call(G.shut_3784, undefined, t218137, uint32_t(1)); });
(void)({ const Value t218138 = P14_89247; ({ const Value t218139[] = {R3_89252, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t218138, NM(181), SITE(136770), t218139, uint32_t(2)); }); });
(void)({ const Value t218140 = P14_89247; ({ const Value t218141[] = {R3_89252, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t218140, NM(236), SITE(136771), t218141, uint32_t(4)); }); });
(void)({ const Value t218142[] = {P14_89247, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t218142, uint32_t(5)); });
(void)({ const Value t218143[] = {P14_89247, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t218143, uint32_t(5)); });
(void)({ const Value t218144[] = {P14_89247, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3941, undefined, t218144, uint32_t(5)); });
(void)({ const Value t218145[] = {P14_89247, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t218145, uint32_t(5)); });
(void)({ const Value t218146[] = {P14_89247, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3941, undefined, t218146, uint32_t(5)); });
for (Walk t218147(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t218147.next();) { Value x_89259 = t218147.now();
(void)({ const Value t218148[] = {P14_89247, x_89259, Value((-33.4))}; call(G.flick2_3942, undefined, t218148, uint32_t(3)); });
}
for (Walk t218149(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t218149.next();) { const Value t218150 = listOf(t218149.now()); Value x_89260 = element(t218150, 0.0); Value y_89261 = element(t218150, 1.0); Value w_89262 = element(t218150, 2.0);
{
(void)({ const Value t218151 = P14_89247; ({ const Value t218152[] = {({ const Value t218153[] = {Value((num(x_89260) - (num(w_89262) / 2.0))), Value((num(y_89261) - 0.55)), w_89262, Value(1.1), Value(0.2)}; call(G.box6_3787, undefined, t218153, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t218151, NM(181), SITE(136772), t218152, uint32_t(3)); }); });
(void)({ const Value t218154 = P14_89247; ({ const Value t218155[] = {glue({TX(1643), Value(((num(x_89260) - (num(w_89262) / 2.0)) + 0.7)), TX(1), y_89261, TX(9244), Value((num(add(x_89260, Value((num(w_89262) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t218154, NM(183), SITE(136773), t218155, uint32_t(4)); }); });
}
}
(void)({ const Value t218156[] = {P14_89247, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3940, undefined, t218156, uint32_t(2)); });
(void)({ const Value t218157 = P14_89247; ({ const Value t218158[] = {({ const Value t218159[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3786, undefined, t218159, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218157, NM(181), SITE(136774), t218158, uint32_t(2)); }); });
(void)({ const Value t218160 = P14_89247; ({ const Value t218161[] = {({ const Value t218162[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3786, undefined, t218162, uint32_t(3)); }), TX(1424)}; invoke(t218160, NM(181), SITE(136775), t218161, uint32_t(2)); }); });
(void)({ const Value t218163 = P14_89247; ({ const Value t218164[] = {({ const Value t218165[] = {TX(13301)}; call(G.shut_3784, undefined, t218165, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t218163, NM(181), SITE(136776), t218164, uint32_t(2)); }); });
(void)({ const Value t218166 = P14_89247; ({ const Value t218167[] = {TX(13302), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t218166, NM(183), SITE(136777), t218167, uint32_t(4)); }); });
(void)({ const Value t218168 = P14_89247; ({ const Value t218169[] = {TX(13303), Value(0.5), TX(1575), Value(0.35)}; invoke(t218168, NM(183), SITE(136778), t218169, uint32_t(4)); }); });
Value K_89253 = ({ const Value t218170[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_3787, undefined, t218170, uint32_t(5)); });
(void)({ const Value t218171 = P14_89247; ({ const Value t218172[] = {K_89253, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t218171, NM(181), SITE(136779), t218172, uint32_t(2)); }); });
(void)({ const Value t218173 = P14_89247; ({ const Value t218174[] = {K_89253, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218173, NM(236), SITE(136780), t218174, uint32_t(4)); }); });
return undefined;
}
// gap2 130425
Value w15177(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89342 = c[0]; Value L3_89343 = c[1]; Value X_89344 = c[2]; Value t218574 = c[3]; if (t218574.undef()) t218574 = Value(object()); const Value t218575 = t218574; needObject(t218575); Value t218576 = get(t218575, NM(3241), SITE(136924)); if (t218576.undef()) t218576 = Value(0.8); Value f0_89345 = t218576; Value t218577 = get(t218575, NM(3242), SITE(136925)); if (t218577.undef()) t218577 = Value(0.74); Value f1_89346 = t218577; Value t218578 = get(t218575, NM(216), SITE(136926)); if (t218578.undef()) t218578 = Value(10.0); Value e_89347 = t218578; Value t218579 = get(t218575, NM(126), SITE(136927)); if (t218579.undef()) t218579 = Value(14.0); Value r_89348 = t218579; Value t218580 = get(t218575, NM(1799), SITE(136928)); if (t218580.undef()) t218580 = Value(4.0); Value bow4_89349 = t218580; Value t218581 = get(t218575, NM(8), SITE(136929)); if (t218581.undef()) t218581 = Value(0.0); Value y_89350 = t218581; Value t218582 = get(t218575, NM(4), SITE(136930)); if (t218582.undef()) t218582 = Value(0.7); Value w_89351 = t218582; Value t218583 = get(t218575, NM(95), SITE(136931)); if (t218583.undef()) t218583 = Value(0.85); Value a2_89352 = t218583; 
double y12_89353 = (num(L3_89343) - num(e_89347)); double x02_89354 = (num(({ const Value t218584[] = {add(y_89350, Value(2.0))}; call(X_89344, undefined, t218584, uint32_t(1)); })) * num(f0_89345)); double x12_89355 = (num(({ const Value t218585[] = {Value((y12_89353 - num(r_89348)))}; call(X_89344, undefined, t218585, uint32_t(1)); })) * num(f1_89346));
(void)({ const Value t218586 = P14_89342; ({ const Value t218587[] = {glue({TX(1643), ({ const Value t218588[] = {Value(x02_89354)}; call(G.N5_3952, undefined, t218588, uint32_t(1)); }), TX(1), y_89350, TX(2526), ({ const Value t218589[] = {Value(x02_89354)}; call(G.N5_3952, undefined, t218589, uint32_t(1)); }), TX(1), ({ const Value t218590[] = {add(y_89350, Value(((y12_89353 - num(y_89350)) * 0.4)))}; call(G.N5_3952, undefined, t218590, uint32_t(1)); }), TX(197), ({ const Value t218591[] = {Value((x12_89355 * 1.01))}; call(G.N5_3952, undefined, t218591, uint32_t(1)); }), TX(1), ({ const Value t218592[] = {Value((y12_89353 - (num(r_89348) * 2.4)))}; call(G.N5_3952, undefined, t218592, uint32_t(1)); }), TX(197), ({ const Value t218593[] = {Value(x12_89355)}; call(G.N5_3952, undefined, t218593, uint32_t(1)); }), TX(1), ({ const Value t218594[] = {Value((y12_89353 - num(r_89348)))}; call(G.N5_3952, undefined, t218594, uint32_t(1)); }), TX(8820), ({ const Value t218595[] = {Value((x12_89355 * 0.985))}; call(G.N5_3952, undefined, t218595, uint32_t(1)); }), TX(1), ({ const Value t218596[] = {Value((y12_89353 - 1.0))}; call(G.N5_3952, undefined, t218596, uint32_t(1)); }), TX(197), ({ const Value t218597[] = {Value((x12_89355 - num(r_89348)))}; call(G.N5_3952, undefined, t218597, uint32_t(1)); }), TX(1), ({ const Value t218598[] = {Value(y12_89353)}; call(G.N5_3952, undefined, t218598, uint32_t(1)); }), TX(8820), ({ const Value t218599[] = {Value((x12_89355 * 0.4))}; call(G.N5_3952, undefined, t218599, uint32_t(1)); }), TX(1), ({ const Value t218600[] = {add(Value(y12_89353), bow4_89349)}; call(G.N5_3952, undefined, t218600, uint32_t(1)); }), TX(2557), ({ const Value t218601[] = {add(Value(y12_89353), bow4_89349)}; call(G.N5_3952, undefined, t218601, uint32_t(1)); })}), w_89351, TX(1424), a2_89352}; invoke(t218586, NM(1805), SITE(136932), t218587, uint32_t(4)); }); });
if (truthy(get(get(P14_89342, NM(112), SITE(136933)), NM(381), SITE(136934)))) {
{
double b_89356 = (num(w_89351) * 0.75);
(void)({ const Value t218602 = P14_89342; ({ const Value t218603[] = {glue({TX(1643), ({ const Value t218604[] = {Value((x02_89354 - b_89356))}; call(G.N5_3952, undefined, t218604, uint32_t(1)); }), TX(1), y_89350, TX(2526), ({ const Value t218605[] = {Value((x02_89354 - b_89356))}; call(G.N5_3952, undefined, t218605, uint32_t(1)); }), TX(1), ({ const Value t218606[] = {add(y_89350, Value(((y12_89353 - num(y_89350)) * 0.4)))}; call(G.N5_3952, undefined, t218606, uint32_t(1)); }), TX(197), ({ const Value t218607[] = {Value(((x12_89355 * 1.01) - b_89356))}; call(G.N5_3952, undefined, t218607, uint32_t(1)); }), TX(1), ({ const Value t218608[] = {Value((y12_89353 - (num(r_89348) * 2.4)))}; call(G.N5_3952, undefined, t218608, uint32_t(1)); }), TX(197), ({ const Value t218609[] = {Value((x12_89355 - b_89356))}; call(G.N5_3952, undefined, t218609, uint32_t(1)); }), TX(1), ({ const Value t218610[] = {Value((y12_89353 - num(r_89348)))}; call(G.N5_3952, undefined, t218610, uint32_t(1)); }), TX(8820), ({ const Value t218611[] = {Value(((x12_89355 * 0.985) - b_89356))}; call(G.N5_3952, undefined, t218611, uint32_t(1)); }), TX(1), ({ const Value t218612[] = {Value(((y12_89353 - 1.0) - b_89356))}; call(G.N5_3952, undefined, t218612, uint32_t(1)); }), TX(197), ({ const Value t218613[] = {Value((x12_89355 - num(r_89348)))}; call(G.N5_3952, undefined, t218613, uint32_t(1)); }), TX(1), ({ const Value t218614[] = {Value((y12_89353 - b_89356))}; call(G.N5_3952, undefined, t218614, uint32_t(1)); }), TX(8820), ({ const Value t218615[] = {Value((x12_89355 * 0.4))}; call(G.N5_3952, undefined, t218615, uint32_t(1)); }), TX(1), ({ const Value t218616[] = {Value((num(add(Value(y12_89353), bow4_89349)) - b_89356))}; call(G.N5_3952, undefined, t218616, uint32_t(1)); }), TX(2557), ({ const Value t218617[] = {Value((num(add(Value(y12_89353), bow4_89349)) - b_89356))}; call(G.N5_3952, undefined, t218617, uint32_t(1)); })}), Value(0.3), TX(1575), Value((truthy(({ const Value t218618[] = {P14_89342}; call(G.pale_3957, undefined, t218618, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t218602, NM(1805), SITE(136935), t218603, uint32_t(4)); }); });
}
}
return listed({Value(x12_89355), Value(y12_89353)});
}
// raise 130436
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89362 = c[0]; Value d_89363 = c[1]; Value y02_89364 = c[2]; Value y12_89365 = c[3]; Value t218632 = c[4]; if (t218632.undef()) t218632 = Value(0.1); Value a2_89366 = t218632; 
if (truthy(get(get(P14_89362, NM(112), SITE(136947)), NM(381), SITE(136948)))) {
{
if (equal(({ Value t218634; t218634 = ({ const Value t218635 = G.lane2_3966; if (t218635.none()) goto L218633; get(t218635, NM(217), SITE(136949)); }); L218633: t218634; }), d_89363)) {
(void)({ const Value t218636[] = {P14_89362, get(G.lane2_3966, NM(222), SITE(136950)), get(G.lane2_3966, NM(223), SITE(136951)), get(G.lane2_3966, NM(224), SITE(136952)), get(G.lane2_3966, NM(225), SITE(136953)), Value((0.4 + (num(a2_89366) * 14.0))), Value(17.0), made(SHAPE(2082), {get(G.lane2_3966, NM(1799), SITE(136954))})}; call(G.swell_3953, undefined, t218636, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t218637 = P14_89362; ({ const Value t218638[] = {d_89363, y02_89364, y12_89365, (truthy(({ const Value t218639[] = {P14_89362}; call(G.pale_3957, undefined, t218639, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1575), Value((num(a2_89366) * 2.4))}), listed({Value(1.0), TX(1575), a2_89366})}) : listed({listed({Value(0.0), TX(1575), a2_89366}), listed({Value(1.0), TX(1575), Value((num(a2_89366) * 0.5))})}))}; invoke(t218637, NM(236), SITE(136955), t218638, uint32_t(4)); }); });
return undefined;
}
// draw 130932
Value w15251(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89748 = c[0]; Value L3_89749 = c[1]; Value X_89750 = c[2]; 
const Value t219491 = listOf(({ const Value t219490[] = {P14_89748, L3_89749, X_89750, made(SHAPE(2086), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219490, uint32_t(4)); })); Value x_89751 = element(t219491, 0.0); Value y_89752 = element(t219491, 1.0);
(void)({ const Value t219492[] = {P14_89748, ({ const Value t219493[] = {Value((num(x_89751) * 0.7)), Value(0.0), Value((num(x_89751) * 0.48)), Value((num(y_89752) - 4.0)), Value(3.0)}; call(G.between4_3967, undefined, t219493, uint32_t(5)); }), Value(0.0), y_89752, Value(0.07)}; call(G.raise_3959, undefined, t219492, uint32_t(5)); });
(void)({ const Value t219494[] = {P14_89748, ({ const Value t219495[] = {Value((num(x_89751) * 0.7)), Value(0.0), Value((num(x_89751) * 0.48)), Value((num(y_89752) - 4.0)), Value(3.0)}; call(G.two5_3965, undefined, t219495, uint32_t(5)); }), Value(0.28)}; call(G.fold_3958, undefined, t219494, uint32_t(3)); });
return undefined;
}
// function 131019
Value w15259(const Call& c) { (void)c;   const Value b_89771 = c.fn->held_()[0];  Value v_89772 = c[0]; Value i_89773 = c[1]; 
return Value((num(v_89772) - num(element(b_89771, i_89773))));
}
// function 131096
Value w15284(const Call& c) { Globals& G = *now_; (void)c;   const Value l_89852 = c.fn->held_()[0]; Box* u_89859 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_89853 = c.fn->held_()[2]; const Value n3_89855 = c.fn->held_()[3];  Value p_89861 = c[0]; Value i_89862 = c[1]; 
Value d_89863 = ({ const Value t219692[] = {({ const Value t219693[] = {element(l_89852, ({ double t219694 = (num(lengthOf(l_89852, SITE(137200))) - 1.0); Jmin(t219694, num(add(i_89862, Value(1.0)))); })), element(l_89852, Jmax(0.0, (num(i_89862) - 1.0)))}; call(G.sub_3976, undefined, t219693, uint32_t(2)); })}; call(G.unit_3979, undefined, t219692, uint32_t(1)); });
(void)(u_89859->v = ({ const Value t219695[] = {(truthy(u_89859->v) ? ({ const Value t219696[] = {u_89859->v, ({ const Value t219697 = d_89863; ({ const Value t219698[] = {Value(function(w15285, "", 1, {Value(reinterpret_cast<uint64_t>(u_89859), 0), d_89863}, 2))}; invoke(t219697, NM(16), SITE(137201), t219698, uint32_t(1)); }); })}; call(G.sub_3976, undefined, t219696, uint32_t(2)); }) : ((std::fabs(num(element(d_89863, 1.0))) < 0.8) ? ({ const Value t219699[] = {d_89863, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_3978, undefined, t219699, uint32_t(2)); }) : ({ const Value t219700[] = {d_89863, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_3978, undefined, t219700, uint32_t(2)); })))}; call(G.unit_3979, undefined, t219695, uint32_t(1)); }));
Value w_89864 = ({ const Value t219701[] = {d_89863, u_89859->v}; call(G.cross4_3978, undefined, t219701, uint32_t(2)); }); Value q2_89865 = (truthy(({ const Value t219702 = global(NM(154), SITE(137202)); ({ const Value t219703[] = {r_89853}; invoke(t219702, NM(1467), SITE(137203), t219703, uint32_t(1)); }); })) ? element(r_89853, i_89862) : r_89853);
return made(SHAPE(2110), {p_89861, d_89863, q2_89865, ({ const Value t219704 = global(NM(154), SITE(137204)); ({ const Value t219705[] = {made(SHAPE(11), {n3_89855}), Value(function(w15286, "", 2, {n3_89855, Value(reinterpret_cast<uint64_t>(u_89859), 0), w_89864}, 2))}; invoke(t219704, NM(100), SITE(137205), t219705, uint32_t(2)); }); })});
}
// unlit 133133
Value w15485(const Call& c) { (void)c;     Value o_90932 = c[0]; 
return Value((equal(get(o_90932, NM(854), SITE(139410)), Value(1.0)) || equal(get(o_90932, NM(854), SITE(139411)), Value(true))));
}
// function 134244
Value w15587(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_91493 = c.fn->held_()[0]; const Value back5_91505 = c.fn->held_()[1];  Value q2_91575 = c[0]; 
return Value(({ Value t224262 = ({ Value t224261 = get(q2_91575, NM(77), SITE(141231)); add(t224261, Value(G.PIECE_3563)); }); less(t224262, Value(((num(s2_91493) - num(back5_91505)) - 4.0)), 1); }));
}
// curve3 134885
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91950 = c[0]; Value shut3_91951 = c[1]; 
Value n3_91952 = lengthOf(a2_91950, SITE(141960));

Value d_91956 = glue({TX(1643), ({ const Value t225087[] = {element(element(a2_91950, 0.0), 0.0)}; call(G.R2_4123, undefined, t225087, uint32_t(1)); }), TX(1), ({ const Value t225088[] = {element(element(a2_91950, 0.0), 1.0)}; call(G.R2_4123, undefined, t225088, uint32_t(1)); })});
{ double i_91965 = 0.0;
for (; ({ double t225090 = i_91965; less(Value(t225090), (truthy(shut3_91951) ? n3_91952 : Value((num(n3_91952) - 1.0))), 0); }); (i_91965 = (i_91965 + 1.0))) {
{
Value p_91966 = f15657(i_91965, shut3_91951, a2_91950, n3_91952); Value q2_91967 = f15657((i_91965 + 1.0), shut3_91951, a2_91950, n3_91952); double l_91968 = (f15658(p_91966, q2_91967) / 3.0); Value s2_91969 = f15659(i_91965, shut3_91951, n3_91952, a2_91950); Value t_91970 = f15659((truthy(shut3_91951) ? Jmod((i_91965 + 1.0), num(n3_91952)) : (i_91965 + 1.0)), shut3_91951, n3_91952, a2_91950);
if ((!truthy(s2_91969) && !truthy(t_91970))) {
{
(void)(d_91956 = ({ Value t225093 = d_91956; add(t225093, glue({TX(2502), ({ const Value t225091[] = {element(q2_91967, 0.0)}; call(G.R2_4123, undefined, t225091, uint32_t(1)); }), TX(1), ({ const Value t225092[] = {element(q2_91967, 1.0)}; call(G.R2_4123, undefined, t225092, uint32_t(1)); })})); }));
continue;
}
}
Value c2_91971 = (truthy(s2_91969) ? listed({({ Value t225094 = element(p_91966, 0.0); add(t225094, Value((num(element(s2_91969, 0.0)) * l_91968))); }), ({ Value t225095 = element(p_91966, 1.0); add(t225095, Value((num(element(s2_91969, 1.0)) * l_91968))); })}) : listed({({ const Value t225096[] = {element(p_91966, 0.0), element(q2_91967, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225096, uint32_t(3)); }), ({ const Value t225097[] = {element(p_91966, 1.0), element(q2_91967, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225097, uint32_t(3)); })})); Value e_91972 = (truthy(t_91970) ? listed({Value(({ Value t225098 = element(q2_91967, 0.0); (num(t225098) - (num(element(t_91970, 0.0)) * l_91968)); })), Value(({ Value t225099 = element(q2_91967, 1.0); (num(t225099) - (num(element(t_91970, 1.0)) * l_91968)); }))}) : listed({({ const Value t225100[] = {element(q2_91967, 0.0), element(p_91966, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225100, uint32_t(3)); }), ({ const Value t225101[] = {element(q2_91967, 1.0), element(p_91966, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225101, uint32_t(3)); })}));
(void)(d_91956 = ({ Value t225108 = d_91956; add(t225108, glue({TX(2526), ({ const Value t225102[] = {element(c2_91971, 0.0)}; call(G.R2_4123, undefined, t225102, uint32_t(1)); }), TX(1), ({ const Value t225103[] = {element(c2_91971, 1.0)}; call(G.R2_4123, undefined, t225103, uint32_t(1)); }), TX(197), ({ const Value t225104[] = {element(e_91972, 0.0)}; call(G.R2_4123, undefined, t225104, uint32_t(1)); }), TX(1), ({ const Value t225105[] = {element(e_91972, 1.0)}; call(G.R2_4123, undefined, t225105, uint32_t(1)); }), TX(197), ({ const Value t225106[] = {element(q2_91967, 0.0)}; call(G.R2_4123, undefined, t225106, uint32_t(1)); }), TX(1), ({ const Value t225107[] = {element(q2_91967, 1.0)}; call(G.R2_4123, undefined, t225107, uint32_t(1)); })})); }));
}
} }
return ({ Value t225109 = d_91956; add(t225109, (truthy(shut3_91951) ? TX(2503) : TX(2))); });
}
// function 134929
Value w15664(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225158 = listOf(c[0]); Value u_91992 = element(t225158, 0.0); Value v_91993 = element(t225158, 1.0); Value c2_91994 = element(t225158, 2.0); 
return listed({Value((num(u_91992) * num(get(self, NM(77), SITE(141986))))), v_91993, c2_91994});
}
// post 135049
Value w15697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_92145 = c[0]; Value u1_92146 = c[1]; Value v_92147 = c[2]; Value t225430 = c[3]; if (t225430.undef()) t225430 = Value(1.6); Value w_92148 = t225430; Value t225431 = c[4]; if (t225431.undef()) t225431 = TX(1424); Value col_92149 = t225431; 
Value a2_92150 = ({ const Value t225432 = self; ({ const Value t225433[] = {u0_92145}; invoke(t225432, NM(13), SITE(142136), t225433, uint32_t(1)); }); }); const Value t225434 = listOf(get(get(self, NM(554), SITE(142137)), NM(188), SITE(142138))); Value vf_92151 = element(t225434, 1.0); Value vt_92152 = element(get(get(self, NM(554), SITE(142139)), NM(13), SITE(142140)), 1.0); Value fr_92153 = (truthy(get(get(self, NM(554), SITE(142143)), NM(268), SITE(142144))) ? element(get(get(self, NM(554), SITE(142141)), NM(268), SITE(142142)), 0.0) : Value(0.0));
double o_92154 = ({ double t225435 = (num(w_92148) * 0.5); (t225435 / num(get(self, NM(77), SITE(142145)))); }); double W8_92155 = (std::fabs(o_92154) + 0.3);
Value u_92156 = u1_92146; Value y_92157 = v_92147;
{ double i_92160 = 1.0;
for (; (i_92160 <= 240.0); (i_92160 = (i_92160 + 1.0))) {
{
Value n3_92161 = ({ const Value t225437[] = {a2_92150, v_92147, Value((i_92160 / 40.0))}; call(G.mix11_4125, undefined, t225437, uint32_t(3)); }); Value x_92162 = ({ const Value t225438[] = {u0_92145, u1_92146, Value((i_92160 / 40.0))}; call(G.mix11_4125, undefined, t225438, uint32_t(3)); });
(void)(u_92156 = x_92162);
(void)(y_92157 = n3_92161);
if ((({ Value t225442 = add(element(({ const Value t225439 = self; ({ const Value t225440[] = {Value(({ double t225441 = (num(n3_92161) - num(vf_92151)); (t225441 / (num(vt_92152) - num(vf_92151))); })), Value(1.0)}; invoke(t225439, NM(859), SITE(142146), t225440, uint32_t(2)); }); }), 0.0), fr_92153); less(t225442, add(x_92162, Value(W8_92155)), 3); }) || less(n3_92161, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_92157) - num(a2_92150)) < 6.0)) {
return undefined;
}
Value b_92158 = add(({ const Value t225443 = self; ({ const Value t225444[] = {Value((num(u0_92145) - o_92154))}; invoke(t225443, NM(13), SITE(142147), t225444, uint32_t(1)); }); }), Value(0.1)); Value d_92159 = add(({ const Value t225445 = self; ({ const Value t225446[] = {add(u0_92145, Value(o_92154))}; invoke(t225445, NM(13), SITE(142148), t225446, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t225447 = get(self, NM(633), SITE(142149)); ({ const Value t225448[] = {({ const Value t225449 = self; ({ const Value t225450[] = {listed({listed({Value((num(u0_92145) - o_92154)), b_92158, Value(true)}), listed({Value((num(u_92156) - o_92154)), y_92157, Value(true)}), listed({add(u_92156, Value(o_92154)), y_92157, Value(true)}), listed({add(u0_92145, Value(o_92154)), d_92159, Value(true)})})}; invoke(t225449, NM(221), SITE(142150), t225450, uint32_t(1)); }); }), col_92149}; invoke(t225447, NM(181), SITE(142151), t225448, uint32_t(2)); }); });
(void)({ const Value t225451 = get(self, NM(633), SITE(142152)); ({ const Value t225452[] = {({ const Value t225453 = self; ({ const Value t225454[] = {listed({listed({Value((num(u0_92145) - (o_92154 * 0.5))), add(b_92158, Value(0.2))}), listed({Value((num(u_92156) - (o_92154 * 0.5))), y_92157})}), Value(false)}; invoke(t225453, NM(221), SITE(142153), t225454, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t225451, NM(183), SITE(142154), t225452, uint32_t(4)); }); });
return undefined;
}
// function 135090
Value w15705(const Call& c) { (void)c;     Value n3_92202 = c[0]; 
return Value(Jround((num(n3_92202) * 0.92)));
}
// chip 137487
Value w15876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92872 = c[0]; Value from3_92873 = c[1]; const Value t228335 = c[2]; needObject(t228335); Value px3_92874 = get(t228335, NM(1819), SITE(143985)); Value py2_92875 = get(t228335, NM(3405), SITE(143986)); Value k_92876 = get(t228335, NM(135), SITE(143987)); Value span7_92877 = get(t228335, NM(168), SITE(143988)); Value D9_92878 = get(t228335, NM(862), SITE(143989)); Value X02_92879 = get(t228335, NM(117), SITE(143990)); Value Y02_92880 = get(t228335, NM(3406), SITE(143991)); Value W8_92881 = get(t228335, NM(770), SITE(143992)); Value H6_92882 = get(t228335, NM(200), SITE(143993)); Value calm2_92883 = get(t228335, NM(760), SITE(143994)); Value ex_92884 = get(t228335, NM(1723), SITE(143995)); Value ey_92885 = get(t228335, NM(3407), SITE(143996)); 
Value F6_92886 = get(x_92872, NM(283), SITE(143997));
Value t_92887 = null;
for (Walk t228336(get(self, NM(183), SITE(143998))); t228336.next();) { Value q2_92888 = t228336.now();
{
double u_92889 = ({ Value t228337 = get(q2_92888, NM(1136), SITE(143999)); (num(t228337) / num(get(q2_92888, NM(873), SITE(144000)))); }); double a2_92890 = (({ double t228338 = (std::sin((M_PI * Jmin(1.0, (((u_92889 * 1.6) > 1.0) ? (0.5 + ((u_92889 - 0.625) / 0.75)) : (u_92889 * 0.8))))) * num(get(q2_92888, NM(1394), SITE(144001)))); (t228338 * num(get(self, NM(1275), SITE(144002)))); }) * num(calm2_92883)); double up6_92891 = ({ Value t228339 = get(q2_92888, NM(1136), SITE(144003)); (num(t228339) * num(get(q2_92888, NM(380), SITE(144004)))); }); double tall2_92892 = (Jmin(num(get(q2_92888, NM(1001), SITE(144005))), (0.12 + (up6_92891 * 1.25))) * num(k_92876));
if (((a2_92890 < 0.03) || (tall2_92892 < 5.0))) {
continue;
}
double lean5_92893 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(144006)))))) * num(k_92876)); Value base10_92894 = add(px3_92874, Value(((num(get(q2_92888, NM(53), SITE(144007))) * num(span7_92877)) * num(k_92876))));
(void)({ lean5_92893; undefined; });
double w_92895 = std::ceil((((num(get(q2_92888, NM(299), SITE(144008))) * 3.4) * num(k_92876)) * num(D9_92878))); double h4_92896 = std::ceil((tall2_92892 * num(D9_92878))); double x02_92897 = Jround((num(add(Value((num(base10_92894) * num(D9_92878))), ex_92884)) - (w_92895 / 2.0))); double y02_92898 = Jround((num(add(Value((num(py2_92875) * num(D9_92878))), ey_92885)) - h4_92896)); double sl_92899 = Jmax(2.0, (2.0 * num(D9_92878))); double n3_92900 = (std::ceil((h4_92896 / sl_92899)) + 1.0); Value R3_92901 = ({ const Value t228341 = self; Value t228340 = get(t228341, NM(611), SITE(144009)); if (!truthy(t228340)) { t228340 = Value(array()); set(t228341, NM(611), t228340, SITE(144010)); } t228340; });
(void)({ Value t228342 = t_92887; if (!truthy(t228342)) { t228342 = (truthy(from3_92873) ? ({ const Value t228343 = F6_92886; ({ const Value t228344[] = {from3_92873}; invoke(t228343, NM(3408), SITE(144011), t228344, uint32_t(1)); }); }) : ({ const Value t228345 = F6_92886; ({ const Value t228346[] = {x_92872, X02_92879, Y02_92880, W8_92881, H6_92882}; invoke(t228345, NM(3409), SITE(144012), t228346, uint32_t(5)); }); })); t_92887 = t228342; } t228342; });
(void)({ const double t228347 = (n3_92900 * 3.0); set(R3_92901, NM(54), Value(t228347), SITE(144013)); t228347; });
{ double i_92902 = 0.0;
for (; (i_92902 < n3_92900); (i_92902 = (i_92902 + 1.0))) {
{
double j_92903 = Jmin(h4_92896, (i_92902 * sl_92899)); double m3_92904 = (((h4_92896 - j_92903) / num(D9_92878)) / num(k_92876)); double f3_92905 = (1.0 - (j_92903 / h4_92896)); double amp_92906 = ((((num(D9_92878) * num(k_92876)) * 0.034) * a2_92890) * (1.0 - (0.45 * f3_92905)));
(void)({ const double t228349 = j_92903; put(R3_92901, Value((i_92902 * 3.0)), Value(t228349)); t228349; });
(void)({ double t228354 = ((i_92902 * 3.0) + 1.0); ({ const double t228353 = (amp_92906 * num(({ Value t228352 = ({ const Value t228350[] = {Value(((m3_92904 * 6.0) - (up6_92891 * 6.0))), get(q2_92888, NM(77), SITE(144014))}; call(G.noise2_4195, undefined, t228350, uint32_t(2)); }); add(t228352, Value((0.3 * num(({ const Value t228351[] = {Value(((m3_92904 * 13.0) - (up6_92891 * 12.0))), add(get(q2_92888, NM(77), SITE(144015)), Value(3.0))}; call(G.noise2_4195, undefined, t228351, uint32_t(2)); }))))); }))); put(R3_92901, Value(t228354), Value(t228353)); t228353; }); });
(void)({ double t228357 = ((i_92902 * 3.0) + 2.0); ({ const double t228356 = ((amp_92906 * 0.4) * num(({ const Value t228355[] = {Value(((m3_92904 * 7.0) - (up6_92891 * 8.0))), add(get(q2_92888, NM(77), SITE(144016)), Value(5.0))}; call(G.noise2_4195, undefined, t228355, uint32_t(2)); }))); put(R3_92901, Value(t228357), Value(t228356)); t228356; }); });
}
} }
(void)({ const Value t228358 = F6_92886; ({ const Value t228359[] = {x_92872, t_92887, (truthy(from3_92873) ? Value(0.0) : X02_92879), (truthy(from3_92873) ? Value(0.0) : Y02_92880), Value(x02_92897), Value(y02_92898), Value(w_92895), R3_92901, Value((((0.02 * num(k_92876)) * num(D9_92878)) * a2_92890)), G.SOFT5_4196}; invoke(t228358, NM(438), SITE(144017), t228359, uint32_t(10)); }); });
}
}
return undefined;
}
// leafOf 137586
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value i_92924 = c[0]; 
if (({ Value t228364 = element(G.LEAF6_4211, i_92924); !equal(t228364, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_4211, i_92924);
}
Value d_92925 = element(G.DOORS_4190, i_92924);
if (!truthy(d_92925)) {
return ({ const Value t228365 = null; put(G.LEAF6_4211, i_92924, t228365); t228365; });
}
Value l_92927 = f15882(get(d_92925, NM(183), SITE(144018))); Value r_92928 = f15882(get(d_92925, NM(126), SITE(144019))); double belt2_92929 = (num(get(d_92925, NM(655), SITE(144020))) / 100.0); Value low9_92930 = ({ const Value t228366 = r_92928; ({ const Value t228367[] = {Value(function(w15885, "", 1, {Value(belt2_92929)}, 2))}; invoke(t228366, NM(52), SITE(144021), t228367, uint32_t(1)); }); });
return ({ Value t228386 = G.LEAF6_4211; ({ const Value t228385 = made(SHAPE(2185), {l_92927, r_92928, Value(belt2_92929), get(d_92925, NM(635), SITE(144022)), get(d_92925, NM(532), SITE(144023)), get(d_92925, NM(534), SITE(144024)), f15882(get(d_92925, NM(1279), SITE(144025))), f15882(get(d_92925, NM(776), SITE(144026))), Value(({ Value t228368 = element(element(l_92927, 0.0), 1.0); Jmin(num(t228368), num(element(element(r_92928, 0.0), 1.0))); })), Value(({ Value t228373 = element(({ const Value t228369 = l_92927; ({ const Value t228370[] = {Value((-1.0))}; invoke(t228369, NM(53), SITE(144027), t228370, uint32_t(1)); }); }), 1.0); Jmax(num(t228373), num(element(({ const Value t228371 = r_92928; ({ const Value t228372[] = {Value((-1.0))}; invoke(t228371, NM(53), SITE(144028), t228372, uint32_t(1)); }); }), 1.0))); })), ({ const Value t228374 = global(NM(14), SITE(144029)); ({ Arr* t228375 = array(1); spread(t228375, ({ const Value t228376 = l_92927; ({ const Value t228377[] = {Value(function(w15886, "", 1, {}, 2))}; invoke(t228376, NM(16), SITE(144030), t228377, uint32_t(1)); }); })); const Value t228375r = invoke(t228374, NM(287), SITE(144031), t228375->a, uint32_t(t228375->n)); keep(t228375); t228375r; }); }), ({ const Value t228378 = global(NM(14), SITE(144032)); ({ Arr* t228379 = array(1); spread(t228379, ({ const Value t228380 = r_92928; ({ const Value t228381[] = {Value(function(w15887, "", 1, {}, 2))}; invoke(t228380, NM(16), SITE(144033), t228381, uint32_t(1)); }); })); const Value t228379r = invoke(t228378, NM(288), SITE(144034), t228379->a, uint32_t(t228379->n)); keep(t228379); t228379r; }); }), Value(({ Value t228384 = ({ const Value t228382 = low9_92930; ({ const Value t228383[] = {Value(function(w15888, "", 2, {}, 2)), Value(0.0)}; invoke(t228382, NM(498), SITE(144035), t228383, uint32_t(2)); }); }); (num(t228384) / num(lengthOf(low9_92930, SITE(144036)))); }))}); put(t228386, i_92924, t228385); t228385; }); });
}
// pickup 137814
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value o_93029 = c[0]; Value u_93030 = c[1]; Value d_93031 = c[2]; 
double s2_93032 = std::sin((num(({ const Value t228600[] = {Value((num(u_93030) / num(d_93031)))}; call(G.clamp18_4206, undefined, t228600, uint32_t(1)); })) * M_PI));
(void)({ const Value t228601[] = {o_93029, Value((G.STAND2_4228 - (0.36 * s2_93032))), Value((52.0 * s2_93032)), Value((20.0 * s2_93032)), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228601, uint32_t(6)); });
(void)({ const Value t228603 = ({ const Value t228602[] = {Value(0.05), Value(0.3), Value(s2_93032)}; call(G.mix13_4207, undefined, t228602, uint32_t(3)); }); put(o_93029, Value(9.0), t228603); t228603; });
(void)({ const Value t228605 = ({ const Value t228604[] = {Value(0.03), Value(0.36), Value(s2_93032)}; call(G.mix13_4207, undefined, t228604, uint32_t(3)); }); put(o_93029, Value(11.0), t228605); t228605; });
return undefined;
}
// helmOff 137850
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value o_93043 = c[0]; Value u_93044 = c[1]; Value d_93045 = c[2]; 
Value s2_93046 = ({ const Value t228651[] = {Value(((num(u_93044) / num(d_93045)) * 2.0))}; call(G.ease9_4208, undefined, t228651, uint32_t(1)); }); Value e_93047 = ({ const Value t228652[] = {Value((((num(u_93044) / num(d_93045)) * 2.0) - 1.0))}; call(G.ease9_4208, undefined, t228652, uint32_t(1)); });
(void)({ const Value t228653[] = {o_93043, Value(G.STAND2_4228), Value((4.0 * (1.0 - num(e_93047)))), Value(({ double t228654 = (12.0 * num(s2_93046)); (t228654 * (1.0 - num(e_93047))); })), TX(46), TX(46)}; call(G.pose2_4244, undefined, t228653, uint32_t(6)); });
{ double h4_93048 = 9.0;
for (; (h4_93048 < 13.0); (void)(h4_93048 = (h4_93048 + 2.0))) {
{
(void)({ double t228658 = h4_93048; ({ const Value t228657 = ({ const Value t228656[] = {element(o_93043, h4_93048), Value(0.24), e_93047}; call(G.mix13_4207, undefined, t228656, uint32_t(3)); }); put(o_93043, Value(t228658), t228657); t228657; }); });
(void)({ double t228662 = (h4_93048 + 1.0); ({ const Value t228661 = ({ const Value t228659[] = {({ Value t228660 = element(o_93043, (h4_93048 + 1.0)); add(t228660, Value((0.08 * num(s2_93046)))); }), Value((-0.3)), e_93047}; call(G.mix13_4207, undefined, t228659, uint32_t(3)); }); put(o_93043, Value(t228662), t228661); t228661; }); });
}
} }
return undefined;
}
// busy 138478
Value w15959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(129), SITE(144439)), SITE(144440)), Value(0.0), 1) || !!truthy(get(self, NM(2095), SITE(144441)))) || (!!truthy(get(self, NM(1982), SITE(144442))) && less(get(get(self, NM(1982), SITE(144443)), NM(122), SITE(144444)), Value(3.0), 0))));
}
// lean 138664
Value w15972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93257 = c[0]; Value y_93258 = c[1]; 
(void)({ const Value t229372 = self; ({ const Value t229373[] = {x_93257, y_93258}; invoke(t229372, NM(929), SITE(144743), t229373, uint32_t(2)); }); });
return listed({get(self, NM(1819), SITE(144744)), get(self, NM(3405), SITE(144745))});
}
// front 140114
Value w16061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93970 = c[0]; Value v_93971 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(146709))) || !truthy(get(self, NM(3158), SITE(146710))))) {
return undefined;
}
Value k_93972 = get(v_93971, NM(135), SITE(146711)); Value y_93973 = get(v_93971, NM(8), SITE(146712)); Value K_93974 = get(self, NM(988), SITE(146713));
(void)({ const Value t231730 = x_93970; invoke(t231730, NM(31), SITE(146714), nullptr, uint32_t(0)); });
(void)({ const Value t231731 = TX(82); set(x_93970, NM(156), t231731, SITE(146715)); t231731; });
if (less(get(self, NM(1206), SITE(146716)), Value(0.02), 1)) {
(void)({ const Value t231732 = self; ({ const Value t231733[] = {x_93970, v_93971}; invoke(t231732, NM(3486), SITE(146717), t231733, uint32_t(2)); }); });
}
(void)({ const Value t231734 = self; ({ const Value t231735[] = {x_93970, v_93971, Value(1.0)}; invoke(t231734, NM(2951), SITE(146718), t231735, uint32_t(3)); }); });
{ double i_93975 = 0.0;
for (; ({ double t231737 = i_93975; less(Value(t231737), lengthOf(get(self, NM(129), SITE(146719)), SITE(146720)), 0); }); (i_93975 = (i_93975 + 1.0))) {
if (truthy(({ const Value t231742 = get(({ Value t231738 = get(self, NM(129), SITE(146721)); element(t231738, i_93975); }), NM(2469), SITE(146722)); !truthy(t231742) ? t231742 : ({ const Value t231739 = self; ({ const Value t231740[] = {({ Value t231741 = get(self, NM(129), SITE(146723)); element(t231741, i_93975); })}; invoke(t231739, NM(3487), SITE(146724), t231740, uint32_t(1)); }); }); }))) {
(void)({ const Value t231743 = self; ({ const Value t231744[] = {x_93970, v_93971, ({ Value t231745 = get(self, NM(129), SITE(146725)); element(t231745, i_93975); })}; invoke(t231743, NM(852), SITE(146726), t231744, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t231746 = less(get(self, NM(3428), SITE(146727)), Value(0.02), 1); !t231746 ? Value(t231746) : get(self, NM(851), SITE(146728)); }))) {
(void)({ const Value t231747 = self; ({ const Value t231748[] = {x_93970, ({ const Value t231749 = v_93971; ({ const Value t231750[] = {get(self, NM(222), SITE(146729))}; invoke(t231749, NM(83), SITE(146730), t231750, uint32_t(1)); }); }), y_93973, k_93972}; invoke(t231747, NM(3488), SITE(146731), t231748, uint32_t(4)); }); });
}
{ double i_93976 = 0.0;
for (; ({ double t231752 = i_93976; less(Value(t231752), lengthOf(get(self, NM(129), SITE(146732)), SITE(146733)), 0); }); (i_93976 = (i_93976 + 1.0))) {
if (truthy(({ const Value t231757 = get(({ Value t231753 = get(self, NM(129), SITE(146734)); element(t231753, i_93976); }), NM(2469), SITE(146735)); !truthy(t231757) ? t231757 : Value(!truthy(({ const Value t231754 = self; ({ const Value t231755[] = {({ Value t231756 = get(self, NM(129), SITE(146736)); element(t231756, i_93976); })}; invoke(t231754, NM(3487), SITE(146737), t231755, uint32_t(1)); }); }))); }))) {
(void)({ const Value t231758 = self; ({ const Value t231759[] = {x_93970, v_93971, ({ Value t231760 = get(self, NM(129), SITE(146738)); element(t231760, i_93976); })}; invoke(t231758, NM(852), SITE(146739), t231759, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t231761 = get(self, NM(2241), SITE(146740)); !truthy(t231761) ? t231761 : get(self, NM(1406), SITE(146741)); }))) {
{
const Value t231762 = listOf(get(self, NM(1406), SITE(146742))); Value a2_93977 = element(t231762, 0.0); Value b_93978 = element(t231762, 1.0); Value c2_93979 = element(t231762, 2.0); Value d_93980 = element(t231762, 3.0); Value X_93981 = ({ const Value t231763 = v_93971; ({ const Value t231764[] = {a2_93977}; invoke(t231763, NM(83), SITE(146743), t231764, uint32_t(1)); }); }); double Y_93982 = (num(y_93973) - (num(b_93978) * num(k_93972))); Value U2_93983 = ({ const Value t231765 = v_93971; ({ const Value t231766[] = {c2_93979}; invoke(t231765, NM(83), SITE(146744), t231766, uint32_t(1)); }); }); double W8_93984 = (num(y_93973) - (num(d_93980) * num(k_93972))); double w_93985 = (0.2 * num(k_93972)); Value G16_93986 = ({ const Value t231767 = x_93970; ({ const Value t231768[] = {X_93981, Value(Y_93982), U2_93983, Value(W8_93984)}; invoke(t231767, NM(265), SITE(146745), t231768, uint32_t(4)); }); });
(void)({ const Value t231769 = G16_93986; ({ const Value t231770[] = {Value(0.0), TX(13765)}; invoke(t231769, NM(43), SITE(146746), t231770, uint32_t(2)); }); });
(void)({ const Value t231771 = G16_93986; ({ const Value t231772[] = {Value(1.0), TX(13766)}; invoke(t231771, NM(43), SITE(146747), t231772, uint32_t(2)); }); });
(void)({ const Value t231773 = G16_93986; set(x_93970, NM(25), t231773, SITE(146748)); t231773; });
(void)({ const Value t231774 = x_93970; invoke(t231774, NM(159), SITE(146749), nullptr, uint32_t(0)); });
(void)({ const Value t231775 = x_93970; ({ const Value t231776[] = {X_93981, Value((Y_93982 - (0.02 * num(k_93972))))}; invoke(t231775, NM(166), SITE(146750), t231776, uint32_t(2)); }); });
(void)({ const Value t231777 = x_93970; ({ const Value t231778[] = {U2_93983, Value((W8_93984 - w_93985))}; invoke(t231777, NM(165), SITE(146751), t231778, uint32_t(2)); }); });
(void)({ const Value t231779 = x_93970; ({ const Value t231780[] = {U2_93983, Value((W8_93984 + w_93985))}; invoke(t231779, NM(165), SITE(146752), t231780, uint32_t(2)); }); });
(void)({ const Value t231781 = x_93970; ({ const Value t231782[] = {X_93981, Value((Y_93982 + (0.02 * num(k_93972))))}; invoke(t231781, NM(165), SITE(146753), t231782, uint32_t(2)); }); });
(void)({ const Value t231783 = x_93970; invoke(t231783, NM(164), SITE(146754), nullptr, uint32_t(0)); });
(void)({ const Value t231784 = x_93970; invoke(t231784, NM(161), SITE(146755), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231785 = self; ({ const Value t231786[] = {x_93970, v_93971}; invoke(t231785, NM(199), SITE(146756), t231786, uint32_t(2)); }); });
(void)({ const Value t231787 = self; ({ const Value t231788[] = {x_93970, v_93971}; invoke(t231787, NM(3348), SITE(146757), t231788, uint32_t(2)); }); });
(void)({ const Value t231789 = x_93970; invoke(t231789, NM(38), SITE(146758), nullptr, uint32_t(0)); });
return undefined;
}
// rings 140181
Value w16063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94011 = c[0]; Value v_94012 = c[1]; 
Value S37_94013 = get(self, NM(601), SITE(146787)); Value k_94014 = get(v_94012, NM(135), SITE(146788)); Value y_94015 = get(v_94012, NM(8), SITE(146789)); Value now4_94016 = ({ const Value t231839 = G.SM_3470; ({ const Value t231840[] = {Value(function(w16064, "", 2, {self}, 2))}; invoke(t231839, NM(16), SITE(146790), t231840, uint32_t(1)); }); });
{ double j_94022 = 0.0;
for (; ({ double t231842 = j_94022; (t231842 < G.NS2_3471); }); (j_94022 = (j_94022 + 1.0))) {
{
double i_94023 = (({ Value t231844 = ({ Value t231843 = get(self, NM(2552), SITE(146791)); add(t231843, Value(j_94022)); }); Jmod(num(t231844), G.NS2_3471); }) * 9.0);
if (!less(element(S37_94013, (i_94023 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_94024 = element(S37_94013, (i_94023 + 6.0)); Value m3_94025 = element(G.SM_3470, ty_94024); double f3_94026 = ({ Value t231845 = element(S37_94013, (i_94023 + 5.0)); (num(t231845) / num(element(S37_94013, (i_94023 + 4.0)))); }); double r_94027 = Jmax(0.9, (num(({ Value t231848 = element(m3_94025, 2.0); add(t231848, Value(({ double t231847 = (({ Value t231846 = element(m3_94025, 3.0); (num(t231846) - num(element(m3_94025, 2.0))); }) * std::sqrt(f3_94026)); (t231847 * num(element(S37_94013, (i_94023 + 7.0)))); }))); })) * num(k_94014))); Value X_94028 = ({ const Value t231849 = v_94012; ({ const Value t231850[] = {element(S37_94013, i_94023)}; invoke(t231849, NM(83), SITE(146792), t231850, uint32_t(1)); }); }); double Y_94029 = ({ double t231851 = (num(y_94015) - (r_94027 * 0.55)); Jmin(t231851, (num(y_94015) - (num(element(S37_94013, (i_94023 + 1.0))) * num(k_94014)))); });
if (((less(X_94028, Value(((-r_94027) * 1.4)), 0) || less(X_94028, add(get(v_94012, NM(4), SITE(146793)), Value((r_94027 * 1.4))), 1)) || (Y_94029 < ((-r_94027) * 1.4)))) {
continue;
}
double al_94030 = ({ double t231852 = ((Jpow((1.0 - f3_94026), 1.35) * Jmin(1.0, ((f3_94026 * 9.0) + 0.25))) * num(element(m3_94025, 6.0))); (t231852 * (truthy(element(m3_94025, 1.0)) ? 0.95 : 0.72)); }); Value pic2_94031 = ((r_94027 > 1.6) ? ({ const Value t231853[] = {ty_94024, Value(double(i32(num(({ double t231854 = j_94022; add(Value(t231854), get(self, NM(2552), SITE(146794))); }))) & i32(3.0))), element(now4_94016, ty_94024)}; call(G.billow2_4270, undefined, t231853, uint32_t(3)); }) : null);
if ((al_94030 < 0.01)) {
continue;
}
(void)({ const double t231855 = al_94030; set(x_94011, NM(45), Value(t231855), SITE(146795)); t231855; });
if (!truthy(pic2_94031)) {
{
(void)({ const Value t231856 = element(now4_94016, ty_94024); set(x_94011, NM(25), t231856, SITE(146796)); t231856; });
(void)({ const double t231857 = (al_94030 * 0.7); set(x_94011, NM(45), Value(t231857), SITE(146797)); t231857; });
(void)({ const Value t231858 = x_94011; invoke(t231858, NM(159), SITE(146798), nullptr, uint32_t(0)); });
(void)({ const Value t231859 = x_94011; ({ const Value t231860[] = {X_94028, Value(Y_94029), Value(r_94027), Value(0.0), Value(G.TAU62_4201)}; invoke(t231859, NM(175), SITE(146799), t231860, uint32_t(5)); }); });
(void)({ const Value t231861 = x_94011; invoke(t231861, NM(161), SITE(146800), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_94032 = add(element(S37_94013, (i_94023 + 8.0)), Value((f3_94026 * 1.3))); double R3_94033 = (r_94027 * 1.45);
(void)({ const Value t231862 = x_94011; ({ const Value t231863[] = {X_94028, Value(Y_94029)}; invoke(t231862, NM(180), SITE(146801), t231863, uint32_t(2)); }); });
(void)({ const Value t231864 = x_94011; ({ const Value t231865[] = {a2_94032}; invoke(t231864, NM(556), SITE(146802), t231865, uint32_t(1)); }); });
(void)({ const Value t231866 = x_94011; ({ const Value t231867[] = {pic2_94031, Value((-R3_94033)), Value((-R3_94033)), Value((2.0 * R3_94033)), Value((2.0 * R3_94033))}; invoke(t231866, NM(46), SITE(146803), t231867, uint32_t(5)); }); });
(void)({ const Value t231868 = x_94011; ({ const Value t231869[] = {Value((-num(a2_94032)))}; invoke(t231868, NM(556), SITE(146804), t231869, uint32_t(1)); }); });
(void)({ const Value t231870 = x_94011; ({ const Value t231871[] = {Value((-num(X_94028))), Value((-Y_94029))}; invoke(t231870, NM(180), SITE(146805), t231871, uint32_t(2)); }); });
}
} }
(void)({ const double t231872 = 1.0; set(x_94011, NM(45), Value(t231872), SITE(146806)); t231872; });
return undefined;
}
// thrown 140567
Value w16090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_94241 = c[0]; Value e_94242 = c[1]; Value X_94243 = c[2]; 
Value a2_94244 = ({ Value t232455; t232455 = ({ const Value t232456 = get(self, NM(509), SITE(147374)); if (t232456.none()) goto L232454; get(t232456, NM(1659), SITE(147375)); }); L232454: t232455; }); Value s2_94245 = ({ Value t232458; t232458 = ({ const Value t232459 = a2_94244; if (t232459.none()) goto L232457; get(t232459, NM(77), SITE(147376)); }); L232457: t232458; });
if ((!truthy(s2_94245) || !equal(get(self, NM(56), SITE(147377)), TX(2633)))) {
return o_94241;
}
Value n3_94246 = ({ const Value t232460[] = {Value((num(get(self, NM(122), SITE(147378))) / 0.08))}; call(G.clamp19_4282, undefined, t232460, uint32_t(1)); }); Value lean5_94247 = element(s2_94245, 1.0); Value y_94248 = add(({ Value t232462 = element(s2_94245, 0.0); add(t232462, ({ const Value t232461 = get(a2_94244, NM(8), SITE(147379)); truthy(t232461) ? t232461 : Value(0.0); })); }), Value((std::cos(num(lean5_94247)) * 0.62))); double x_94249 = ((({ Value t232464 = get(a2_94244, NM(7), SITE(147380)); Jmin(num(t232464), num(({ const Value t232463 = self; invoke(t232463, NM(944), SITE(147381), nullptr, uint32_t(0)); }))); }) - num(X_94243)) + (std::sin(num(lean5_94247)) * 0.3));
(void)({ const Value t232466 = ({ const Value t232465[] = {get(o_94241, NM(181), SITE(147382)), Value((x_94249 - num(element(e_94242, 2.0)))), n3_94246}; call(G.mix14_4283, undefined, t232465, uint32_t(3)); }); set(o_94241, NM(181), t232466, SITE(147383)); t232466; });
(void)({ const Value t232468 = ({ const Value t232467[] = {get(o_94241, NM(853), SITE(147384)), Value((Jmax(0.35, num(y_94248)) - num(element(e_94242, 1.0)))), n3_94246}; call(G.mix14_4283, undefined, t232467, uint32_t(3)); }); set(o_94241, NM(853), t232468, SITE(147385)); t232468; });
(void)({ const Value t232469 = o_94241; const Value t232471 = get(t232469, NM(126), SITE(147386)); const double t232472 = (num(t232471) * (1.0 - num(n3_94246))); set(t232469, NM(126), Value(t232472), SITE(147387)); t232472; });
(void)({ const double t232475 = (num(({ const Value t232473[] = {Value(({ double t232474 = ((-(num(lean5_94247) - 0.2)) * 0.6); (t232474 - (Jmax(0.0, num(element(s2_94245, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_4282, undefined, t232473, uint32_t(3)); })) * num(n3_94246)); set(o_94241, NM(169), Value(t232475), SITE(147388)); t232475; });
(void)({ const double t232478 = ({ double t232477 = (num(element(get(self, NM(106), SITE(147389)), 2.0)) * 0.22); (t232477 * num(({ const Value t232476[] = {Value((num(get(self, NM(122), SITE(147390))) / 0.5))}; call(G.ease10_4284, undefined, t232476, uint32_t(1)); }))); }); set(o_94241, NM(544), Value(t232478), SITE(147391)); t232478; });
(void)({ const double t232481 = ({ double t232480 = (num(element(get(self, NM(106), SITE(147392)), 1.0)) * 0.18); (t232480 * num(({ const Value t232479[] = {Value((num(get(self, NM(122), SITE(147393))) / 0.6))}; call(G.ease10_4284, undefined, t232479, uint32_t(1)); }))); }); set(o_94241, NM(602), Value(t232481), SITE(147394)); t232481; });
(void)({ const Value t232482 = n3_94246; set(o_94241, NM(928), t232482, SITE(147395)); t232482; });
return o_94241;
}
// function 141089
Value w16140(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94553 = c.fn->held_()[0]; const Value r_94554 = c.fn->held_()[1];  Value v_94555 = c[0]; const Value t233084 = listOf(c[1]); Value x_94556 = element(t233084, 0.0); Value y_94557 = element(t233084, 1.0); Value q2_94558 = element(t233084, 2.0); 
double d_94559 = std::fabs((num(({ const Value t233085[] = {x_94556, l_94553, r_94554}; call(G.clamp20_4297, undefined, t233085, uint32_t(3)); })) - num(x_94556)));
return (less(Value(d_94559), q2_94558, 0) ? Value(Jmin(num(v_94555), (num(y_94557) - std::sqrt(((num(q2_94558) * num(q2_94558)) - (d_94559 * d_94559)))))) : v_94555);
}
// said 141648
Value w16184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94819 = c[0]; Value rival_94820 = c[1]; 
if (!truthy(rival_94820)) {
return Value(0.0);
}
(void)({ const Value t234161 = ({ const Value t234160[] = {Value(14.0)}; call(G.F_31, undefined, t234160, uint32_t(1)); }); set(x_94819, NM(24), t234161, SITE(149060)); t234161; });
return get(({ const Value t234162 = x_94819; ({ const Value t234163[] = {glue({TX(13800), get(rival_94820, NM(64), SITE(149061))})}; invoke(t234162, NM(26), SITE(149062), t234163, uint32_t(1)); }); }), NM(27), SITE(149063));
}
// function 143783
Value w16478(const Call& c) { Globals& G = *now_; (void)c;     Value e_95560 = c[0]; 
return Value((({ double t237124 = ({ Value t237121 = ({ const Value t237118[] = {e_95560, TX(14021), TX(1762), TX(8429), TX(14023), TX(4184), TX(6716)}; call(G.at12_4391, undefined, t237118, uint32_t(7)); }); (num(t237121) * num(({ const Value t237119 = e_95560; ({ const Value t237120[] = {Value(2.0), Value(8.0)}; invoke(t237119, NM(377), SITE(151732), t237120, uint32_t(2)); }); }))); }); (t237124 * num(add(Value(0.2), ({ const Value t237122 = e_95560; ({ const Value t237123[] = {Value(275.0), Value(140.0)}; invoke(t237122, NM(395), SITE(151733), t237123, uint32_t(2)); }); })))); }) * 0.5));
}
// function 143866
Value w16555(const Call& c) { Globals& G = *now_; (void)c;     Value e_95637 = c[0]; 
return Value(({ double t237640 = ({ Value t237636 = get(e_95637, NM(1620), SITE(151967)); (num(t237636) * (1.0 - num(({ const Value t237635[] = {get(e_95637, NM(104), SITE(151968)), Value((-7.0)), Value((-3.0))}; call(G.up3_4389, undefined, t237635, uint32_t(3)); })))); }); (t237640 * num(({ Value t237639 = ({ Value t237638 = ({ double t237637 = (0.4 * num(get(e_95637, NM(263), SITE(151969)))); add(Value(t237637), get(e_95637, NM(3664), SITE(151970))); }); add(t237638, get(e_95637, NM(326), SITE(151971))); }); add(t237639, get(e_95637, NM(3663), SITE(151972))); }))); }));
}
// function 143884
Value w16572(const Call& c) { Globals& G = *now_; (void)c;     Value e_95654 = c[0]; 
return Value((({ double t237815 = ({ Value t237813 = ({ const Value t237811[] = {e_95654, TX(156), TX(118), TX(14057), TX(14024), TX(14056), TX(1911)}; call(G.at12_4391, undefined, t237811, uint32_t(7)); }); (num(t237813) * num(({ const Value t237812[] = {e_95654, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4392, undefined, t237812, uint32_t(4)); }))); }); (t237815 * num(({ const Value t237814[] = {e_95654}; call(G.mild_4395, undefined, t237814, uint32_t(1)); }))); }) * 0.4));
}
// one8 144608
Value w16852(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_96106 = c.fn->held_()[0]; const double L3_96108 = num(c.fn->held_()[1]);  Value x_96117 = c[0]; Value z2_96118 = c[1]; Value wait_96119 = c[2]; 
return ({ const Value t240024 = get(self, NM(1947), SITE(153566)); ({ const Value t240025[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153567)), wait_96119), Value(function(w16853, "do", 0, {k_96106, x_96117, z2_96118, Value(L3_96108), self}, 2))})}; invoke(t240024, NM(2), SITE(153568), t240025, uint32_t(1)); }); });
}
// do 144608
Value w16853(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96106 = c.fn->held_()[0]; const Value x_96117 = c.fn->held_()[1]; const Value z2_96118 = c.fn->held_()[2]; const double L3_96108 = num(c.fn->held_()[3]);   
return ({ const Value t240026 = get(self, NM(112), SITE(153569)); ({ const Value t240027[] = {made(SHAPE(2298), {element(({ const Value t240028 = self; ({ const Value t240029[] = {k_96106}; invoke(t240028, NM(3692), SITE(153570), t240029, uint32_t(1)); }); }), 0.0), TX(1229), x_96117, z2_96118, Value(12.0), Value(Jmin(43.0, num(({ const Value t240030 = self; ({ const Value t240031[] = {Value(L3_96108), x_96117, z2_96118, Value(12.0)}; invoke(t240030, NM(3691), SITE(153571), t240031, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t240026, NM(890), SITE(153572), t240027, uint32_t(1)); }); });
}
// scene 144930
Value w16887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240473 = c[0]; if (t240473.undef()) t240473 = Value(object()); const Value t240474 = t240473; needObject(t240474); Value land_96236 = get(t240474, NM(78), SITE(154008)); Value t240475 = get(t240474, NM(197), SITE(154009)); if (t240475.undef()) t240475 = Value(0.0); Value near13_96237 = t240475; Value t240476 = get(t240474, NM(520), SITE(154010)); if (t240476.undef()) t240476 = TX(203); Value state4_96238 = t240476; Value t240477 = get(t240474, NM(3713), SITE(154011)); if (t240477.undef()) t240477 = Value(false); Value filling_96239 = t240477; Value t240478 = get(t240474, NM(521), SITE(154012)); if (t240478.undef()) t240478 = Value(0.0); Value litres_96240 = t240478; Value t240479 = get(t240474, NM(1830), SITE(154013)); if (t240479.undef()) t240479 = Value(0.0); Value kmh_96241 = t240479; Value t240480 = get(t240474, NM(103), SITE(154014)); if (t240480.undef()) t240480 = null; Value rain2_96242 = t240480; Value t240481 = get(t240474, NM(203), SITE(154015)); if (t240481.undef()) t240481 = Value(0.0); Value dark5_96243 = t240481; Value t240482 = get(t240474, NM(104), SITE(154016)); if (t240482.undef()) t240482 = Value(15.0); Value temp_96244 = t240482; Value t240483 = get(t240474, NM(459), SITE(154017)); if (t240483.undef()) t240483 = Value(false); Value sea_96245 = t240483; Value t240484 = get(t240474, NM(1399), SITE(154018)); if (t240484.undef()) t240484 = null; Value guests2_96246 = t240484; Value t240485 = get(t240474, NM(453), SITE(154019)); if (t240485.undef()) t240485 = Value(false); Value tunnel_96247 = t240485; Value t240486 = get(t240474, NM(854), SITE(154020)); if (t240486.undef()) t240486 = Value(false); Value off3_96248 = t240486; Value t240487 = get(t240474, NM(119), SITE(154021)); if (t240487.undef()) t240487 = null; Value world_96249 = t240487; Value t240488 = get(t240474, NM(1755), SITE(154022)); if (t240488.undef()) t240488 = null; Value pos_96250 = t240488; Value t240489 = get(t240474, NM(102), SITE(154023)); if (t240489.undef()) t240489 = null; Value hour_96251 = t240489; Value t240490 = get(t240474, NM(263), SITE(154024)); if (t240490.undef()) t240490 = null; Value day17_96252 = t240490; Value t240491 = get(t240474, NM(490), SITE(154025)); if (t240491.undef()) t240491 = null; Value air_96253 = t240491; Value t240492 = get(t240474, NM(123), SITE(154026)); if (t240492.undef()) t240492 = null; Value time_96254 = t240492; Value t240493 = get(t240474, NM(787), SITE(154027)); if (t240493.undef()) t240493 = Value(false); Value horn3_96255 = t240493; Value t240494 = get(t240474, NM(2407), SITE(154028)); if (t240494.undef()) t240494 = null; Value vehicles_96256 = t240494; Value t240495 = c[1]; if (t240495.undef()) t240495 = null; Value dt_96257 = t240495; 
if (truthy(off3_96248)) {
{
if (!truthy(get(self, NM(854), SITE(154029)))) {
{
(void)({ const Value t240496 = self; invoke(t240496, NM(2377), SITE(154030), nullptr, uint32_t(0)); });
(void)({ const double t240497 = 0.0; set(self, NM(197), Value(t240497), SITE(154031)); t240497; });
}
}
(void)({ const bool t240498 = true; set(self, NM(854), Value(t240498), SITE(154032)); t240498; });
return undefined;
}
}
(void)({ const bool t240499 = false; set(self, NM(854), Value(t240499), SITE(154033)); t240499; });
double wall4_96258 = (!equal(Value(kindOf(globalOr(NM(1028)))), TX(0)) ? (num(({ const Value t240500 = global(NM(1028), SITE(154034)); invoke(t240500, NM(939), SITE(154035), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_96257, null)) {
{
(void)(dt_96257 = Value((equal(get(self, NM(1271), SITE(154037)), null) ? 0.0 : (wall4_96258 - num(get(self, NM(1271), SITE(154036)))))));
(void)({ const double t240501 = wall4_96258; set(self, NM(1271), Value(t240501), SITE(154038)); t240501; });
}
}
if (less(dt_96257, Value(1.5), 1)) {
(void)({ const Value t240502 = self; invoke(t240502, NM(2377), SITE(154039), nullptr, uint32_t(0)); });
}
(void)(dt_96257 = ({ const Value t240503[] = {dt_96257, Value(0.0), Value(0.25)}; call(G.lim5_4423, undefined, t240503, uint32_t(3)); }));
(void)({ const Value t240504 = self; const Value t240506 = get(t240504, NM(122), SITE(154040)); const Value t240507 = add(t240506, dt_96257); set(t240504, NM(122), t240507, SITE(154041)); t240507; });
if (((!truthy(get(self, NM(78), SITE(154042))) || (!looseEqual(land_96236, null) && ({ Value t240509 = ({ const Value t240508[] = {land_96236}; call(G.landOf2_4430, undefined, t240508, uint32_t(1)); }); !equal(t240509, get(self, NM(78), SITE(154043))); }))) || (!truthy(get(self, NM(1879), SITE(154044))) && !truthy(get(self, NM(1964), SITE(154045)))))) {
(void)({ const Value t240510 = self; ({ const Value t240511[] = {({ const Value t240512 = land_96236; !t240512.none() ? t240512 : get(self, NM(78), SITE(154046)); })}; invoke(t240510, NM(570), SITE(154047), t240511, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1879), SITE(154048)))) {
return undefined;
}
(void)({ const double t240514 = std::fabs(num(({ const Value t240513 = kmh_96241; truthy(t240513) ? t240513 : Value(0.0); }))); set(self, NM(1830), Value(t240514), SITE(154049)); t240514; });
(void)({ const Value t240517 = ({ const Value t240515[] = {Value(({ const double t240516 = num(near13_96237); truthy(t240516) ? t240516 : 0.0; }))}; call(G.lim5_4423, undefined, t240515, uint32_t(1)); }); set(self, NM(197), t240517, SITE(154050)); t240517; });
if (!looseEqual(rain2_96242, null)) {
{
(void)({ const Value t240519 = ({ const Value t240518[] = {Value(num(rain2_96242))}; call(G.lim5_4423, undefined, t240518, uint32_t(1)); }); set(self, NM(103), t240519, SITE(154051)); t240519; });
(void)({ const Value t240520 = get(self, NM(122), SITE(154052)); set(self, NM(2935), t240520, SITE(154053)); t240520; });
}
} else {
if ((({ Value t240521 = get(self, NM(122), SITE(154054)); (num(t240521) - num(get(self, NM(2935), SITE(154055)))); }) > 2.0)) {
(void)({ const double t240522 = 0.0; set(self, NM(103), Value(t240522), SITE(154056)); t240522; });
}
}
(void)({ const bool t240527 = !!truthy(({ Value t240524; t240524 = ({ const Value t240526 = ({ const Value t240525 = world_96249; if (t240525.none()) goto L240523; get(t240525, NM(410), SITE(154057)); }); if (t240526.none()) goto L240523; get(t240526, NM(2898), SITE(154058)); }); L240523: t240524; })); set(self, NM(1736), Value(t240527), SITE(154059)); t240527; });
{ Value i_96263 = lengthOf(get(self, NM(1358), SITE(154060)), SITE(154061));
for (; truthy(({ const double t240529 = num(i_96263); i_96263 = Value((t240529 - 1.0)); t240529; })); ) {
if (({ Value t240531 = get(({ Value t240530 = get(self, NM(1358), SITE(154062)); element(t240530, i_96263); }), NM(504), SITE(154063)); less(t240531, get(self, NM(122), SITE(154064)), 2); })) {
(void)({ const Value t240532 = get(self, NM(1358), SITE(154065)); ({ const Value t240533[] = {i_96263, Value(1.0)}; invoke(t240532, NM(318), SITE(154066), t240533, uint32_t(2)); }); });
}
} }
Value room8_96259 = (equal(get(self, NM(78), SITE(154069)), TX(1577)) ? ({ const Value t240541 = ({ Value t240535; t240535 = ({ const Value t240537 = ({ const Value t240536 = world_96249; if (t240536.none()) goto L240534; get(t240536, NM(78), SITE(154067)); }); if (t240537.none()) goto L240534; const Value t240538 = get(t240537, NM(1867), SITE(154068)); if (t240538.none()) goto L240534; ({ const Value t240539[] = {world_96249, ({ const Value t240540 = pos_96250; !t240540.none() ? t240540 : Value(0.0); })}; call(t240538, t240537, t240539, uint32_t(2)); }); }); L240534: t240535; }); truthy(t240541) ? t240541 : TX(2); }) : null);
(void)({ const bool t240542 = equal(room8_96259, TX(2)); set(self, NM(917), Value(t240542), SITE(154070)); t240542; });
(void)({ const Value t240547 = (equal(room8_96259, TX(2)) ? Value(0.0) : (equal(room8_96259, TX(655)) ? ({ const Value t240543[] = {({ const Value t240544 = get(world_96249, NM(78), SITE(154071)); ({ const Value t240545[] = {world_96249, ({ const Value t240546 = pos_96250; !t240546.none() ? t240546 : Value(0.0); })}; invoke(t240544, NM(1869), SITE(154072), t240545, uint32_t(2)); }); })}; call(G.lim5_4423, undefined, t240543, uint32_t(1)); }) : Value(1.0))); set(self, NM(344), t240547, SITE(154073)); t240547; });
if (equal(room8_96259, TX(655))) {
for (Walk t240548(({ const Value t240549 = get(world_96249, NM(78), SITE(154074)); ({ const Value t240550[] = {world_96249, ({ const Value t240551 = pos_96250; !t240551.none() ? t240551 : Value(0.0); })}; invoke(t240549, NM(3714), SITE(154075), t240550, uint32_t(2)); }); })); t240548.next();) { Value l_96264 = t240548.now();
{
Value all6_96265 = ({ const Value t240552 = self; ({ const Value t240553[] = {get(l_96264, NM(135), SITE(154076))}; invoke(t240552, NM(904), SITE(154077), t240553, uint32_t(1)); }); });
if (truthy(lengthOf(all6_96265, SITE(154078)))) {
(void)({ const Value t240554 = self; ({ const Value t240555[] = {element(all6_96265, double(i32(({ Value t240557 = ({ const Value t240556 = self; invoke(t240556, NM(1269), SITE(154079), nullptr, uint32_t(0)); }); (num(t240557) * num(lengthOf(all6_96265, SITE(154080)))); })) | i32(0.0))), ({ const Value t240558 = get(l_96264, NM(856), SITE(154081)); truthy(t240558) ? t240558 : Value(0.0); }), get(l_96264, NM(903), SITE(154082)), made(SHAPE(2320), {get(l_96264, NM(741), SITE(154083)), get(l_96264, NM(1590), SITE(154084)), Value(0.2), Value(2.0)})}; invoke(t240554, NM(3622), SITE(154085), t240555, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t240559 = room8_96259; !truthy(t240559) ? t240559 : Value(!equal(room8_96259, TX(655))); }))) {
(void)(tunnel_96247 = Value(false));
}
(void)({ const Value t240560 = self; ({ const Value t240561[] = {state4_96238, filling_96239, Value(({ const double t240562 = num(litres_96240); truthy(t240562) ? t240562 : 0.0; }))}; invoke(t240560, NM(880), SITE(154086), t240561, uint32_t(3)); }); });
(void)({ const Value t240563 = self; ({ const Value t240564[] = {guests2_96246, state4_96238}; invoke(t240563, NM(1399), SITE(154087), t240564, uint32_t(2)); }); });
(void)({ const Value t240565 = self; ({ const Value t240566[] = {state4_96238}; invoke(t240565, NM(2117), SITE(154088), t240566, uint32_t(1)); }); });
Value q2_96260 = ({ const Value t240570 = ({ Value t240568; t240568 = ({ const Value t240569 = get(self, NM(182), SITE(154089)); if (t240569.none()) goto L240567; get(t240569, NM(939), SITE(154090)); }); L240567: t240568; }); truthy(t240570) ? t240570 : Value(object()); }); bool run9_96261 = (less(get(q2_96260, NM(2322), SITE(154091)), Value(0.0), 1) || equal(get(q2_96260, NM(2322), SITE(154092)), Value(true))); double loud_96262 = (run9_96261 ? ({ Value t240577 = ({ const Value t240571[] = {Value(((({ Value t240574 = ({ const Value t240572 = get(q2_96260, NM(0), SITE(154093)); truthy(t240572) ? t240572 : Value(0.0); }); (num(t240574) / num(({ const Value t240573 = get(q2_96260, NM(1845), SITE(154094)); truthy(t240573) ? t240573 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4423, undefined, t240571, uint32_t(1)); }); (num(t240577) * (0.35 + (0.65 * num(({ const Value t240575[] = {({ const Value t240576 = get(q2_96260, NM(2646), SITE(154095)); truthy(t240576) ? t240576 : Value(0.0); })}; call(G.lim5_4423, undefined, t240575, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t240583 = ({ double t240582 = ({ double t240579 = Jpow(num(({ const Value t240578[] = {Value((1.0 - (num(get(self, NM(1830), SITE(154096))) / 62.0)))}; call(G.lim5_4423, undefined, t240578, uint32_t(1)); })), 1.25); (t240579 * (truthy(tunnel_96247) ? 0.0 : 1.0)); }); (t240582 * (1.0 - ({ double t240581 = (0.55 * num(({ const Value t240580[] = {Value((num(get(self, NM(197), SITE(154097))) * 1.2))}; call(G.lim5_4423, undefined, t240580, uint32_t(1)); }))); (t240581 * (truthy(get(self, NM(939), SITE(154098))) ? 1.0 : 0.3)); }))); }); set(self, NM(847), Value(t240583), SITE(154099)); t240583; });
(void)({ const Value t240584 = get(self, NM(3711), SITE(154100)); ({ const Value t240585[] = {made(SHAPE(2321), {get(self, NM(78), SITE(154101)), world_96249, ({ const Value t240586 = pos_96250; !t240586.none() ? t240586 : ({ 0.0; undefined; }); }), ({ const Value t240587 = hour_96251; !t240587.none() ? t240587 : Value((less(dark5_96243, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t240592 = ({ const Value t240591 = day17_96252; !t240591.none() ? t240591 : ({ Value t240589; t240589 = ({ const Value t240590 = world_96249; if (t240590.none()) goto L240588; get(t240590, NM(351), SITE(154102)); }); L240588: t240589; }); }); !t240592.none() ? t240592 : Value(150.0); }), ({ Value t240594; t240594 = ({ const Value t240595 = world_96249; if (t240595.none()) goto L240593; get(t240595, NM(395), SITE(154103)); }); L240593: t240594; }), dark5_96243, temp_96244, get(self, NM(103), SITE(154104)), ({ const Value t240597 = air_96253; truthy(t240597) ? t240597 : made(SHAPE(2322), {temp_96244, get(self, NM(103), SITE(154105)), tunnel_96247, (truthy(sea_96245) ? ({ Value t240596 = made(SHAPE(2323), {TX(155), TX(2024), TX(155), TX(155), TX(155)}); element(t240596, get(self, NM(78), SITE(154106))); }) : ({ 0.0; undefined; }))}); }), time_96254, get(self, NM(1830), SITE(154107)), Value(loud_96262), Value(run9_96261), horn3_96255, get(self, NM(197), SITE(154108)), Value(!!truthy(({ Value t240599; t240599 = ({ const Value t240600 = vehicles_96256; if (t240600.none()) goto L240598; ({ const Value t240601[] = {Value(function(w16888, "", 1, {}, 2))}; invoke(t240600, NM(55), SITE(154109), t240601, uint32_t(1)); }); }); L240598: t240599; })))}), dt_96257}; invoke(t240584, NM(397), SITE(154110), t240585, uint32_t(2)); }); });
{ Value i_96267 = lengthOf(get(self, NM(445), SITE(154111)), SITE(154112));
for (; truthy(({ const double t240603 = num(i_96267); i_96267 = Value((t240603 - 1.0)); t240603; })); ) {
if (({ Value t240605 = get(({ Value t240604 = get(self, NM(445), SITE(154113)); element(t240604, i_96267); }), NM(2710), SITE(154114)); less(t240605, get(self, NM(122), SITE(154115)), 2); })) {
(void)({ const Value t240606 = self; ({ const Value t240607[] = {element(({ const Value t240608 = get(self, NM(445), SITE(154116)); ({ const Value t240609[] = {i_96267, Value(1.0)}; invoke(t240608, NM(318), SITE(154117), t240609, uint32_t(2)); }); }), 0.0)}; invoke(t240606, NM(932), SITE(154118), t240607, uint32_t(1)); }); });
}
} }
(void)({ const Value t240610 = self; ({ const Value t240611[] = {dt_96257}; invoke(t240610, NM(588), SITE(154119), t240611, uint32_t(1)); }); });
return undefined;
}
// takes 144976
Value w16889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96268 = c[0]; 
Value L3_96269 = ({ const Value t240612 = get(self, NM(3710), SITE(154122)); ({ const Value t240613[] = {name_96268}; invoke(t240612, NM(176), SITE(154123), t240613, uint32_t(1)); }); });
if (!truthy(L3_96269)) {
(void)({ const Value t240614 = get(self, NM(3710), SITE(154124)); ({ const Value t240615[] = {name_96268, (L3_96269 = ({ const Value t240618 = ({ const Value t240616 = global(NM(50), SITE(154125)); ({ const Value t240617[] = {get(self, NM(3577), SITE(154126))}; invoke(t240616, NM(442), SITE(154127), t240617, uint32_t(1)); }); }); ({ const Value t240619[] = {Value(function(w16890, "", 1, {name_96268, self}, 2))}; invoke(t240618, NM(52), SITE(154128), t240619, uint32_t(1)); }); }))}; invoke(t240614, NM(179), SITE(154129), t240615, uint32_t(2)); }); });
}
return L3_96269;
}
// function 145335
Value w16928(const Call& c) { (void)c;   const Value s2_96413 = c.fn->held_()[0]; const Value f3_96414 = c.fn->held_()[1]; const Value g_96415 = c.fn->held_()[2];   
for (Walk t241182(listed({s2_96413, f3_96414, g_96415})); t241182.next();) { Value q2_96418 = t241182.now();
{ try {
(void)({ const Value t241184 = q2_96418; invoke(t241184, NM(3562), SITE(154663), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241183) { (void)t241183; 
} }
}
return undefined;
}
// function 145393
Value w16936(const Call& c) { (void)c;     Value r_96433 = c[0]; 
return (truthy(get(r_96433, NM(1215), SITE(154749))) ? ({ const Value t241263 = r_96433; invoke(t241263, NM(3630), SITE(154748), nullptr, uint32_t(0)); }) : null);
}
// function 146018
Value w16997(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_96710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_96708 = c.fn->held_()[1]; const Value m3_96707 = c.fn->held_()[2];  const Value t242183 = c[0]; needObject(t242183); Value k_96716 = get(t242183, NM(135), SITE(155642)); Value style_96717 = get(t242183, NM(22), SITE(155643)); Value line8_96718 = get(t242183, NM(48), SITE(155644)); 
Value q2_96719 = made(SHAPE(2349), {at14_96710->v, k_96716, (truthy(line8_96718) ? get(element(r_96708, k_96716), NM(77), SITE(155645)) : get(element(m3_96707, k_96716), NM(77), SITE(155646))), (truthy(line8_96718) ? element(G.LINES5_4439, k_96716) : element(element(G.SONGS_4438, style_96717), k_96716)), add(add((truthy(line8_96718) ? TX(14122) : TX(14117)), k_96716), TX(13998)), ({ const Value t242184 = style_96717; !t242184.none() ? t242184 : TX(512); })});
(void)(at14_96710->v = ({ Value t242187 = at14_96710->v; add(t242187, ({ Value t242186 = ({ double t242185 = G.GAP3_4440; add(Value(t242185), get(q2_96719, NM(77), SITE(155647))); }); add(t242186, Value((truthy(line8_96718) ? G.LATE4_4443 : 0.0))); })); }));
return q2_96719;
}
// function 146239
Value w17025(const Call& c) { (void)c;      
return Value(object());
}
// on13 146290
Value w17034(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn5_96827 = c.fn->held_()[0];   
return Value(equal(turn5_96827, get(self, NM(363), SITE(156015))));
}
// function 146358
Value w17052(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_96888 = c.fn->held_()[0]; const Value lim9_96883 = c.fn->held_()[1];  Value a2_96889 = c[0]; const Value t242723 = listOf(c[1]); Value id_96890 = element(t242723, 0.0); Value c2_96891 = element(t242723, 1.0); 
Value p_96892 = ({ Value t242729 = get(self, NM(2757), SITE(156098)); element(t242729, ({ Value t242728 = element(q2_96888, 0.0); add(t242728, ({ const Value t242724 = id_96890; ({ const Value t242725[] = {Value(0.0), ({ const Value t242726 = id_96890; ({ const Value t242727[] = {TX(2801)}; invoke(t242726, NM(1031), SITE(156099), t242727, uint32_t(1)); }); })}; invoke(t242724, NM(211), SITE(156100), t242725, uint32_t(2)); }); })); })); }); Value n3_96893 = (truthy(p_96892) ? ({ const Value t242730 = p_96892; ({ const Value t242731[] = {add(add(element(q2_96888, 0.0), TX(115)), id_96890)}; invoke(t242730, NM(357), SITE(156101), t242731, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_96889, Value((less(({ const Value t242732 = element(c2_96891, 4.0); !t242732.none() ? t242732 : Value(0.2); }), lim9_96883, 1) ? 0.0 : (less(n3_96893, Value(0.0), 0) ? 1.0 : (num(n3_96893) / num(add(lengthOf(p_96892, SITE(156102)), Value(1.0))))))));
}
// cup4 146998
Value f17155(double a2_97238, Value c2_97239, Value box10_97204, Box* q2_97208, Value k_97196, double y_97233, Value x_97193) { Globals& G = *now_; 
return ({ Value t243899 = ({ Value t243898 = q2_97208->v; add(t243898, Value((a2_97238 * num(k_97196)))); }); double t243900 = (y_97233 - (0.095 * num(k_97196))); double t243901 = (0.08 * num(k_97196)); double t243902 = (0.095 * num(k_97196)); f17153(t243899, Value(t243900), Value(t243901), Value(t243902), c2_97239, G.INK7_4469, Value(0.6), Value(0.6), x_97193); });
}
// function 148297
Value w17271(const Call& c) { (void)c;     Value q2_97930 = c[0]; 
return get(q2_97930, NM(101), SITE(158642));
}
// function 149273
Value w17360(const Call& c) { (void)c;     Value l_98458 = c[0]; 
return get(l_98458, NM(48), SITE(159806));
}
// slope 149470
Value w17381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_98503 = c[0]; 
Value q2_98504 = get(self, NM(760), SITE(160159)); double dt_98505 = (truthy(q2_98504) ? ({ Value t247272 = get(self, NM(123), SITE(160160)); (num(t247272) - num(get(q2_98504, NM(122), SITE(160161)))); }) : 9.0);
if ((((!truthy(q2_98504) || (dt_98505 < 0.0)) || (dt_98505 > 2.0)) || (std::fabs((num(g_98503) - num(get(q2_98504, NM(236), SITE(160162))))) > 6.0))) {
return get(({ const Value t247273 = made(SHAPE(2415), {g_98503, get(self, NM(123), SITE(160163)), g_98503, get(self, NM(123), SITE(160164))}); set(self, NM(760), t247273, SITE(160165)); t247273; }), NM(329), SITE(160166));
}
(void)({ const Value t247274 = q2_98504; const Value t247276 = get(t247274, NM(236), SITE(160167)); const Value t247277 = add(t247276, Value(((num(g_98503) - num(get(q2_98504, NM(236), SITE(160168)))) * (1.0 - std::exp(((-dt_98505) / 0.5)))))); set(t247274, NM(236), t247277, SITE(160169)); t247277; });
(void)({ const Value t247278 = get(self, NM(123), SITE(160170)); set(q2_98504, NM(122), t247278, SITE(160171)); t247278; });
if ((({ Value t247279 = get(self, NM(123), SITE(160172)); (num(t247279) - num(get(q2_98504, NM(53), SITE(160173)))); }) > 0.5)) {
{
(void)({ const Value t247280 = get(self, NM(123), SITE(160174)); set(q2_98504, NM(53), t247280, SITE(160175)); t247280; });
if ((std::fabs(({ Value t247281 = get(q2_98504, NM(236), SITE(160176)); (num(t247281) - num(get(q2_98504, NM(329), SITE(160177)))); })) > 0.07)) {
(void)({ const Value t247282 = get(q2_98504, NM(236), SITE(160178)); set(q2_98504, NM(329), t247282, SITE(160179)); t247282; });
}
}
}
return get(q2_98504, NM(329), SITE(160180));
}
// laid 150002
Value w17436(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_98767 = c[0]; Value at14_98768 = c[1]; Value tone3_98769 = c[2]; Value w2_98770 = c[3]; 
return ({ const Value t248432 = get(self, NM(1989), SITE(161687)); ({ const Value t248433[] = {c2_98767, at14_98768, tone3_98769, w2_98770}; invoke(t248432, NM(1403), SITE(161688), t248433, uint32_t(4)); }); });
}
// log 151617
Value w17578(const Call& c) { (void)c;     Value x_99145 = c[0]; Value k_99146 = c[1]; 
return glue({TX(14441), (equal(k_99146, TX(14430)) ? TX(14442) : TX(14443))});
}
// act 151687
Value w17599(const Call& c) { (void)c;     Value x_99161 = c[0]; Value k_99162 = c[1]; 
(void)({ Value t249394 = get(x_99161, NM(181), SITE(162482)); ({ const double t249393 = (equal(k_99162, TX(14515)) ? 1.0 : 0.0); set(t249394, NM(74), Value(t249393), SITE(162483)); t249393; }); });
return undefined;
}
// ask 151831
Value w17642(const Call& c) { Globals& G = *now_; (void)c;     Value x_99200 = c[0]; 
return listed({TX(14694), ({ Arr* t249416 = array(3); spread(t249416, (truthy(({ const Value t249418[] = {x_99200}; call(G.know_4582, undefined, t249418, uint32_t(1)); })) ? listed({listed({TX(2957), TX(14695), glue({({ const Value t249417[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249417, uint32_t(1)); }), TX(14696)})})}) : Value(array()))); t249416->push(listed({TX(3335), TX(14697), TX(14698)})); t249416->push(listed({TX(14572), TX(14699), TX(14700)})); Value{t249416}; })});
}
// ask 151879
Value w17656(const Call& c) { (void)c;      
return listed({TX(14779), listed({listed({TX(2453), TX(14780), TX(14781)}), listed({TX(2451), TX(14782), TX(14783)}), listed({TX(3166), TX(14784), TX(14785)}), listed({TX(2965), TX(14786), TX(14787)})})});
}
// none 152329
Value w17788(const Call& c) { (void)c;      
return TX(15293);
}
// tease 152356
Value w17800(const Call& c) { (void)c;      
return TX(15321);
}
// given 152769
Value w17856(const Call& c) { (void)c;      
return TX(2);
}
// noRuns 153050
Value w17926(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99573 = c[0]; Value t249861 = c[1]; if (t249861.undef()) t249861 = Value(2.0); Value dist_99574 = t249861; Value t249862 = c[2]; if (t249862.undef()) t249862 = TX(2); Value ground5_99575 = t249862; 
Value l_99576 = ({ const Value t249867 = ({ const Value t249866 = ({ Value t249864; t249864 = ({ const Value t249865 = car3_99573; if (t249865.none()) goto L249863; get(t249865, NM(1913), SITE(163003)); }); L249863: t249864; }); truthy(t249866) ? t249866 : Value(array()); }); ({ const Value t249868[] = {Value(function(w17927, "", 1, {}, 2))}; invoke(t249867, NM(52), SITE(163004), t249868, uint32_t(1)); }); }); Value same_99577 = ({ const Value t249869 = l_99576; ({ const Value t249870[] = {Value(function(w17928, "", 1, {dist_99574}, 2))}; invoke(t249869, NM(52), SITE(163005), t249870, uint32_t(1)); }); }); Value here3_99578 = ({ const Value t249871 = same_99577; ({ const Value t249872[] = {Value(function(w17929, "", 1, {ground5_99575}, 2))}; invoke(t249871, NM(52), SITE(163006), t249872, uint32_t(1)); }); });
if (!truthy(lengthOf(l_99576, SITE(163007)))) {
return glue({TX(15351), ({ const Value t249873[] = {({ Value t249875; t249875 = ({ const Value t249876 = car3_99573; if (t249876.none()) goto L249874; get(t249876, NM(110), SITE(163008)); }); L249874: t249875; })}; call(G.ride4_4630, undefined, t249873, uint32_t(1)); }), TX(15352)});
}
if (!truthy(lengthOf(same_99577, SITE(163009)))) {
return glue({TX(15353), element(G.OVER3_4713, dist_99574), TX(2801)});
}
if (!truthy(lengthOf(here3_99578, SITE(163010)))) {
return (equal(ground5_99575, TX(14201)) ? TX(15354) : TX(15355));
}
return (truthy(({ const Value t249877 = here3_99578; ({ const Value t249878[] = {Value(function(w17930, "", 1, {}, 2))}; invoke(t249877, NM(55), SITE(163011), t249878, uint32_t(1)); }); })) ? TX(15356) : TX(15357));
}
// function 153055
Value w17930(const Call& c) { (void)c;     Value q2_99582 = c[0]; 
return Value(!truthy(get(q2_99582, NM(115), SITE(163015))));
}
// haggle 153786
Value w18116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99814 = c[0]; Value id_99815 = c[1]; 
(void)({ const Value t250338[] = {s2_99814}; call(G.free2_4792, undefined, t250338, uint32_t(1)); });
Value l_99816 = ({ const Value t250339 = get(s2_99814, NM(1730), SITE(163367)); ({ const Value t250340[] = {Value(function(w18117, "", 1, {id_99815}, 2))}; invoke(t250339, NM(355), SITE(163368), t250340, uint32_t(1)); }); });
(void)({ const Value t250341[] = {({ const Value t250342 = l_99816; !truthy(t250342) ? t250342 : Value(!truthy(get(l_99816, NM(2082), SITE(163369)))); }), TX(15436)}; call(G.need2_4791, undefined, t250341, uint32_t(2)); });
(void)({ const bool t250343 = true; set(l_99816, NM(2082), Value(t250343), SITE(163370)); t250343; });
Value b_99817 = ({ const Value t250344[] = {get(get(l_99816, NM(930), SITE(163371)), NM(110), SITE(163372))}; call(G.baseOf2_4688, undefined, t250344, uint32_t(1)); }); Value seen2_99818 = ({ Arr* t250345 = array(1); spread(t250345, ({ const Value t250346[] = {({ Arr* t250347 = array(2); spread(t250347, get(l_99816, NM(1896), SITE(163373))); spread(t250347, ({ const Value t250351 = ({ Value t250349; t250349 = ({ const Value t250350 = get(l_99816, NM(2081), SITE(163374)); if (t250350.none()) goto L250348; get(t250350, NM(3892), SITE(163375)); }); L250348: t250349; }); truthy(t250351) ? t250351 : Value(array()); })); Value{t250347}; })}; construct(global(NM(454), SITE(163376)), t250346, uint32_t(1)); })); Value{t250345}; }); Value arg_99819 = ({ const Value t250352[] = {({ const Value t250353 = seen2_99818; ({ const Value t250354[] = {Value(function(w18118, "", 1, {b_99817}, 2))}; invoke(t250353, NM(16), SITE(163377), t250354, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t250352, uint32_t(1)); }); double room8_99820 = (equal(get(l_99816, NM(2042), SITE(163379)), TX(3162)) ? 0.02 : (equal(get(l_99816, NM(2042), SITE(163378)), TX(205)) ? 0.08 : 0.01));
double floor9_99821 = (f4985(get(l_99816, NM(930), SITE(163380))) * 0.96); Value to_99822 = ({ const Value t250355[] = {Value(Jmax(floor9_99821, ({ double t250358 = ({ Value t250357 = get(l_99816, NM(517), SITE(163381)); (num(t250357) * (1.0 - (room8_99820 * num(({ const Value t250356[] = {s2_99814, Value(0.6), Value(1.2)}; call(G.between5_4610, undefined, t250356, uint32_t(3)); }))))); }); (t250358 - (num(arg_99819) * (equal(get(l_99816, NM(2042), SITE(163382)), TX(3162)) ? 0.5 : 0.9))); })))}; call(G.round52_4605, undefined, t250355, uint32_t(1)); });
if (truthy(({ const Value t250361 = ({ const bool t250360 = equal(get(l_99816, NM(2042), SITE(163383)), TX(3162)); !t250360 ? Value(t250360) : ({ const Value t250359[] = {s2_99814, Value(0.25)}; call(G.hit_4611, undefined, t250359, uint32_t(2)); }); }); !truthy(t250361) ? t250361 : Value(!truthy(arg_99819)); }))) {
{
(void)({ const double t250362 = 0.0; set(l_99816, NM(871), Value(t250362), SITE(163384)); t250362; });
(void)({ const bool t250363 = true; set(l_99816, NM(928), Value(t250363), SITE(163385)); t250363; });
(void)({ const Value t250366 = ({ const Value t250364 = get(s2_99814, NM(1730), SITE(163386)); ({ const Value t250365[] = {Value(function(w18119, "", 1, {l_99816}, 2))}; invoke(t250364, NM(52), SITE(163387), t250365, uint32_t(1)); }); }); set(s2_99814, NM(1730), t250366, SITE(163388)); t250366; });
(void)({ const Value t250367[] = {s2_99814, glue({TX(15437), ({ const Value t250368[] = {get(get(l_99816, NM(930), SITE(163389)), NM(110), SITE(163390))}; call(G.a_4633, undefined, t250368, uint32_t(1)); }), TX(15438)})}; call(G.note_4681, undefined, t250367, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t250370 = equal(get(l_99816, NM(2042), SITE(163391)), TX(205)); !t250370 ? Value(t250370) : ({ const Value t250369[] = {s2_99814, Value(0.12)}; call(G.hit_4611, undefined, t250369, uint32_t(2)); }); }))) {
{
(void)({ const Value t250373 = ({ const Value t250371 = get(s2_99814, NM(1730), SITE(163392)); ({ const Value t250372[] = {Value(function(w18120, "", 1, {l_99816}, 2))}; invoke(t250371, NM(52), SITE(163393), t250372, uint32_t(1)); }); }); set(s2_99814, NM(1730), t250373, SITE(163394)); t250373; });
(void)({ const Value t250374[] = {s2_99814, glue({TX(15439), ({ const Value t250375[] = {get(get(l_99816, NM(930), SITE(163395)), NM(110), SITE(163396))}; call(G.a_4633, undefined, t250375, uint32_t(1)); }), TX(15440)})}; call(G.note_4681, undefined, t250374, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t250376 = get(l_99816, NM(517), SITE(163397)); set(l_99816, NM(1200), t250376, SITE(163398)); t250376; });
(void)({ const double t250377 = Jmin(num(get(l_99816, NM(517), SITE(163399))), num(to_99822)); set(l_99816, NM(517), Value(t250377), SITE(163400)); t250377; });
return undefined;
}
// function 154553
Value w18215(const Call& c) { (void)c;   const Value s2_100094 = c.fn->held_()[0];  Value v_100095 = c[0]; 
return Value(less(v_100095, Value((1500.0 + (num(get(s2_100094, NM(64), SITE(164243))) * 90.0))), 2));
}
// oneIn 155200
Value w18242(const Call& c) { Globals& G = *now_; (void)c;     Value p_100153 = c[0]; 
double n3_100154 = Jmax(2.0, Jround((1.0 / num(p_100153))));
return glue({TX(15668), ({ const Value t251605 = element(G.WORD2_4833, n3_100154); truthy(t251605) ? t251605 : ((n3_100154 < 18.0) ? TX(15669) : ((n3_100154 < 30.0) ? TX(15670) : TX(3280))); })});
}
// function 155779
Value w18337(const Call& c) { (void)c;     Value x_100359 = c[0]; 
return element(x_100359, 1.0);
}
// function 155804
Value w18362(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100366 = c.fn->held_()[0]; const Value c2_100369 = c.fn->held_()[1]; const Value off3_100401 = c.fn->held_()[2];  Value h4_100405 = c[0]; 
Value have2_100406 = ({ const Value t252768 = ({ const Value t252767 = get(s2_100366, NM(3115), SITE(165526)); truthy(t252767) ? t252767 : Value(array()); }); ({ const Value t252769[] = {get(h4_100405, NM(115), SITE(165527))}; invoke(t252768, NM(277), SITE(165528), t252769, uint32_t(1)); }); });
return ({ const Value t252770[] = {get(h4_100405, NM(64), SITE(165529)), listed({TX(315), get(c2_100369, NM(49), SITE(165530)), get(h4_100405, NM(115), SITE(165531))}), made(SHAPE(2534), {get(h4_100405, NM(115), SITE(165532)), (truthy(have2_100406) ? Value(0.0) : get(h4_100405, NM(477), SITE(165533))), ({ const Value t252772 = glue({({ const Value t252771 = get(h4_100405, NM(476), SITE(165534)); truthy(t252771) ? t252771 : TX(2); }), (truthy(have2_100406) ? TX(16028) : TX(2))}); invoke(t252772, NM(1056), SITE(165535), nullptr, uint32_t(0)); }), off3_100401})}; call(G.ch_4861, undefined, t252770, uint32_t(3)); });
}
// function 155817
Value w18373(const Call& c) { Globals& G = *now_; (void)c;     Value x_100418 = c[0]; 
return get(element(G.GEAR_4720, x_100418), NM(64), SITE(165566));
}
// function 155849
Value w18388(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100446 = c.fn->held_()[0];  Value k_100449 = c[0]; 
return ({ const Value t252889 = ({ const Value t252886[] = {k_100449}; call(G.forNew_4697, undefined, t252886, uint32_t(1)); }); !truthy(t252889) ? t252889 : Value(({ Value t252888 = get(element(G.CARS4_4615, k_100449), NM(1948), SITE(165645)); less(t252888, ({ const Value t252887[] = {s2_100446}; call(G.tier_4774, undefined, t252887, uint32_t(1)); }), 2); })); });
}
// place 155965
Value w18445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100548 = c[0]; 
Value t_100549 = ({ const Value t253194 = get(self, NM(3526), SITE(165998)); invoke(t253194, NM(3519), SITE(165999), nullptr, uint32_t(0)); }); Value v_100550 = ({ Value t253196; t253196 = ({ const Value t253197 = get(self, NM(3526), SITE(166000)); const Value t253198 = get(t253197, NM(3518), SITE(166001)); if (t253198.none()) goto L253195; call(t253198, t253197, nullptr, uint32_t(0)); }); L253195: t253196; }); Value k_100551 = get(self, NM(1379), SITE(166002));
if (!truthy(v_100550)) {
return undefined;
}
(void)({ const Value t253199 = t_100549; invoke(t253199, NM(371), SITE(166003), nullptr, uint32_t(0)); });
(void)({ const bool t253200 = true; set(k_100551, NM(321), Value(t253200), SITE(166004)); t253200; });
(void)({ const Value t253201 = v_100550; ({ const Value t253202[] = {({ const Value t253206 = ({ Value t253204; t253204 = ({ const Value t253205 = get(run9_100548, NM(929), SITE(166005)); if (t253205.none()) goto L253203; get(t253205, NM(1746), SITE(166006)); }); L253203: t253204; }); truthy(t253206) ? t253206 : null; })}; invoke(t253201, NM(1746), SITE(166007), t253202, uint32_t(1)); }); });
(void)({ const bool t253207 = !!truthy(get(run9_100548, NM(2128), SITE(166008))); set(v_100550, NM(2128), Value(t253207), SITE(166009)); t253207; });
(void)({ const Value t253209 = ({ const Value t253208 = get(run9_100548, NM(909), SITE(166010)); truthy(t253208) ? t253208 : TX(2); }); set(v_100550, NM(909), t253209, SITE(166011)); t253209; });
(void)({ const Value t253210 = t_100549; ({ const Value t253211[] = {({ Obj* t253212 = object(3); copyInto(t253212, get(run9_100548, NM(321), SITE(166012))); t253212->put(NM(4), Value(3.0)); t253212->put(NM(78), ({ const Value t253213 = self; ({ const Value t253214[] = {({ Value t253216; t253216 = ({ const Value t253217 = get(run9_100548, NM(929), SITE(166013)); if (t253217.none()) goto L253215; get(t253217, NM(78), SITE(166014)); }); L253215: t253216; })}; invoke(t253213, NM(504), SITE(166015), t253214, uint32_t(1)); }); })); Value{t253212}; })}; invoke(t253210, NM(2821), SITE(166016), t253211, uint32_t(1)); }); });
if (!truthy(({ Value t253219; t253219 = ({ const Value t253220 = get(run9_100548, NM(321), SITE(166017)); if (t253220.none()) goto L253218; get(t253220, NM(4), SITE(166018)); }); L253218: t253219; }))) {
return undefined;
}
Value warm15_100552 = get(({ const Value t253221 = get(t_100549, NM(119), SITE(166019)); ({ const Value t253222[] = {get(t_100549, NM(1755), SITE(166020)), Value(14.0)}; invoke(t253221, NM(53), SITE(166021), t253222, uint32_t(2)); }); }), NM(104), SITE(166022)); Value w_100553 = ((equal(get(get(run9_100548, NM(321), SITE(166025)), NM(4), SITE(166026)), TX(3225)) && !less(warm15_100552, Value(16.0), 1)) ? TX(3221) : get(get(run9_100548, NM(321), SITE(166023)), NM(4), SITE(166024))); Value n3_100554 = ({ const Value t253223 = G.WEATHERS_1442; ({ const Value t253224[] = {w_100553}; invoke(t253223, NM(357), SITE(166027), t253224, uint32_t(1)); }); });
if (less(n3_100554, Value(0.0), 3)) {
{
(void)({ const Value t253225 = t_100549; ({ const Value t253226[] = {TX(14224), n3_100554}; invoke(t253225, NM(448), SITE(166028), t253226, uint32_t(2)); }); });
(void)({ const Value t253227 = get(t_100549, NM(2242), SITE(166029)); ({ const Value t253228[] = {n3_100554, Value(true)}; invoke(t253227, NM(448), SITE(166030), t253228, uint32_t(2)); }); });
}
}
return undefined;
}
// function 156254
Value w18488(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_100692 = c.fn->held_()[0]; const Value S37_100691 = c.fn->held_()[1]; const Value car3_100688 = c.fn->held_()[2]; const Value broke_100689 = c.fn->held_()[3];   
Value t2_100695 = get(host4_100692, NM(939), SITE(166633));
if ((({ Value t253677 = get(S37_100691, NM(2321), SITE(166634)); equal(t253677, get(car3_100688, NM(110), SITE(166635))); }) && (less(get(t2_100695, NM(1840), SITE(166636)), Value(0.0), 2) || less(get(t2_100695, NM(1847), SITE(166637)), Value(0.0), 2)))) {
{
(void)({ const Value t253678[] = {get(self, NM(193), SITE(166639))}; call(global(NM(2335), SITE(166638)), undefined, t253678, uint32_t(1)); });
(void)({ const Value t253679[] = {Value(function(w18489, "", 0, {S37_100691, broke_100689}, 2)), Value(2600.0)}; call(global(NM(1030), SITE(166640)), undefined, t253679, uint32_t(2)); });
}
}
return undefined;
}
// function 156850
Value w18529(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100748 = c[0]; 
return ({ const Value t253805[] = {p2_100748, made(SHAPE(570), {TX(16208)})}; call(G.mug_1532, undefined, t253805, uint32_t(2)); });
}
// function 156867
Value w18532(const Call& c) { (void)c;     Value c2_100755 = c[0]; 
return ({ const Value t253814 = c2_100755; ({ const Value t253815[] = {TX(3780), Value(function(w18533, "", 1, {c2_100755}, 2))}; invoke(t253814, NM(2212), SITE(166775), t253815, uint32_t(2)); }); });
}
// extras 157509
Value w18639(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6861;
}
// function 158512
Value w18770(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101362 = c.fn->held_()[0]; const Value x_101360 = c.fn->held_()[1]; const Value a2_101361 = c.fn->held_()[2];  Value p_101363 = c[0]; 
double y_101364 = (1.42 + (0.24 * std::sin((num(t_101362) * 7.0))));
(void)({ const Value t255277[] = {p_101363, listed({x_101360, Value((G.BEAM2_4959 - 0.24))}), listed({a2_101361, Value(y_101364)})}; call(G.chain_1523, undefined, t255277, uint32_t(3)); });
(void)({ const Value t255278[] = {p_101363, listed({a2_101361, Value(y_101364)}), listed({add(a2_101361, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_101362) * 7.0)))))})}; call(G.chain_1523, undefined, t255278, uint32_t(3)); });
return undefined;
}
// at 158673
Value w18808(const Call& c) { (void)c;   const Value h4_101443 = c.fn->held_()[0]; const Value k_101442 = c.fn->held_()[1];  Value t_101445 = c[0]; 
return made(SHAPE(2590), {({ const Value t255552 = h4_101443; ({ const Value t255553[] = {t_101445}; invoke(t255552, NM(53), SITE(168175), t255553, uint32_t(1)); }); }), listed({({ const Value t255554 = k_101442; ({ const Value t255555[] = {t_101445}; invoke(t255554, NM(53), SITE(168176), t255555, uint32_t(1)); }); })})});
}
// light3 158808
Value w18872(const Call& c) { Globals& G = *now_; (void)c;     Value s2_101477 = c[0]; Value t255637 = c[1]; if (t255637.undef()) t255637 = Value(0.0); Value lamps3_101478 = t255637; 
Value d_101479 = ({ const Value t255638[] = {({ const Value t255639 = get(s2_101477, NM(102), SITE(168242)); !t255639.none() ? t255639 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t255638, uint32_t(1)); }); Value dusk4_101480 = ({ const Value t255640[] = {Value((1.0 - (std::fabs((num(d_101479) - 0.45)) * 2.6)))}; call(G.clamp36_5015, undefined, t255640, uint32_t(1)); }); double grey_101481 = (truthy(get(s2_101477, NM(488), SITE(168243))) ? 0.7 : 0.0);
return made(SHAPE(2594), {d_101479, dusk4_101480, Value(function(w18873, "dim", 1, {lamps3_101478, d_101479, dusk4_101480}, 2)), ({ const Value t255641[] = {({ const Value t255642[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_101479}; call(G.mixc15_5023, undefined, t255642, uint32_t(3)); }), ({ const Value t255643 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t255644[] = {Value(function(w18875, "", 1, {d_101479}, 2))}; invoke(t255643, NM(16), SITE(168244), t255644, uint32_t(1)); }); }), Value(grey_101481)}; call(G.mixc15_5023, undefined, t255641, uint32_t(3)); }), ({ const Value t255645[] = {({ const Value t255646[] = {({ const Value t255647[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_101479}; call(G.mixc15_5023, undefined, t255647, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_101480) * (1.0 - grey_101481)))}; call(G.mixc15_5023, undefined, t255646, uint32_t(3)); }), ({ const Value t255648 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t255649[] = {Value(function(w18876, "", 1, {d_101479}, 2))}; invoke(t255648, NM(16), SITE(168245), t255649, uint32_t(1)); }); }), Value(grey_101481)}; call(G.mixc15_5023, undefined, t255645, uint32_t(3)); })});
}
// function 159970
Value w18982(const Call& c) { (void)c;   const Value c2_101763 = c.fn->held_()[0];  Value p_101765 = c[0]; 
{ double n3_101768 = 1.0;
for (; (n3_101768 < 5.0); (n3_101768 = (n3_101768 + 1.0))) {
(void)({ const Value t256487 = p_101765; ({ const Value t256488[] = {listed({listed({Value(((-n3_101768) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_101768) * 0.055))})}), TX(16526), Value(0.003)}; invoke(t256487, NM(183), SITE(168901), t256488, uint32_t(3)); }); });
} }
double u_101766 = (0.5 + (0.5 * std::sin((num(get(c2_101763, NM(122), SITE(168902))) * 0.31)))); double y_101767 = ((-0.06) - (0.24 * u_101766));
(void)({ const Value t256489 = p_101765; ({ const Value t256490[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_101767)})}), TX(16527), Value(0.003)}; invoke(t256489, NM(183), SITE(168903), t256490, uint32_t(3)); }); });
(void)({ const Value t256491 = p_101765; ({ const Value t256492[] = {Value((-0.02)), Value(y_101767), Value(0.011), TX(16528), Value(0.0)}; invoke(t256491, NM(112), SITE(168904), t256492, uint32_t(5)); }); });
for (Walk t256493(listed({Value((-1.0)), Value(1.0)})); t256493.next();) { Value d_101769 = t256493.now();
{ double n3_101770 = 0.0;
for (; (n3_101770 < 3.0); (n3_101770 = (n3_101770 + 1.0))) {
(void)({ const Value t256495 = p_101765; ({ const Value t256496[] = {listed({listed({Value((-0.02)), Value(y_101767)}), listed({Value(((-0.02) + (num(d_101769) * 0.018))), Value(((y_101767 + 0.01) - (n3_101770 * 0.009)))})}), TX(16528), Value(0.003)}; invoke(t256495, NM(183), SITE(168905), t256496, uint32_t(3)); }); });
} }
}
return undefined;
}
// cheese 160356
Value w19054(const Call& c) { (void)c;     Value p_101919 = c[0]; Value t256934 = c[1]; if (t256934.undef()) t256934 = Value(0.3); Value r_101920 = t256934; Value cut3_101921 = c[2]; 
(void)({ const Value t256935 = p_101919; ({ const Value t256936[] = {Value(0.0), Value(0.0), r_101920, TX(16546)}; invoke(t256935, NM(112), SITE(169205), t256936, uint32_t(4)); }); });
(void)({ const Value t256937 = p_101919; ({ const Value t256938[] = {Value(0.0), Value(0.0), Value((num(r_101920) * 0.9)), TX(4455), Value(0.0)}; invoke(t256937, NM(112), SITE(169206), t256938, uint32_t(5)); }); });
(void)({ const Value t256939 = p_101919; ({ const Value t256940[] = {TX(16547), Value(0.0), Value(((-num(r_101920)) * 0.16)), Value((num(r_101920) * 0.34)), TX(16548), TX(11), Value(600.0)}; invoke(t256939, NM(122), SITE(169207), t256940, uint32_t(7)); }); });
(void)({ const Value t256941 = p_101919; ({ const Value t256942[] = {Value(0.0), Value(0.0), Value((num(r_101920) * 0.72)), Value(0.2), Value(5.9), TX(16549), Value(0.008)}; invoke(t256941, NM(175), SITE(169208), t256942, uint32_t(7)); }); });
if (truthy(cut3_101921)) {
(void)({ const Value t256943 = p_101919; ({ const Value t256944[] = {Value((-num(r_101920))), Value((-num(r_101920))), Value((num(r_101920) * 2.0)), r_101920, TX(14), Value(0.0)}; invoke(t256943, NM(126), SITE(169209), t256944, uint32_t(6)); }); });
}
return undefined;
}
// hazyAt 161065
Value w19164(const Call& c) { Globals& G = *now_; (void)c;     Value x_102239 = c[0]; Value V3_102240 = c[1]; Value G16_102241 = c[2]; Value i_102242 = c[3]; Value t_102243 = c[4]; Value dx_102244 = c[5]; Value col_102245 = c[6]; Value a2_102246 = c[7]; 
return ({ const Value t257802[] = {x_102239, ({ Obj* t257803 = object(2); copyInto(t257803, V3_102240); t257803->put(NM(83), Value(function(w19165, "X", 1, {V3_102240, dx_102244}, 2))); Value{t257803}; }), G16_102241, i_102242, t_102243, Value(6.0), col_102245, a2_102246}; call(G.hazy_5104, undefined, t257802, uint32_t(8)); });
}
// rgb9 161377
Value w19175(const Call& c) { (void)c;     Value c2_102275 = c[0]; 
return ({ const Value t257844 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t257845[] = {Value(function(w19176, "", 1, {c2_102275}, 2))}; invoke(t257844, NM(16), SITE(169718), t257845, uint32_t(1)); }); });
}
// at 162393
Value w19249(const Call& c) { (void)c;   const double stop2_102472 = num(c.fn->held_()[0]); const Value P14_102466 = c.fn->held_()[1]; const Value w_102471 = c.fn->held_()[2]; const Value r_102468 = c.fn->held_()[3]; const Value G16_102467 = c.fn->held_()[4]; const Value a2_102469 = c.fn->held_()[5]; const Value c2_102465 = c.fn->held_()[6]; const double v_102470 = num(c.fn->held_()[7]);  Value t_102476 = c[0]; 
double back5_102477 = ((({ double t258187 = Jmin((stop2_102472 - 0.5), (num(get(P14_102466, NM(300), SITE(169986))) - 0.9)); (t258187 - num(get(P14_102466, NM(447), SITE(169987)))); }) / 1.9) + 1.9); Value m3_102478 = ({ const Value t258188 = w_102471; ({ const Value t258189[] = {t_102476}; invoke(t258188, NM(53), SITE(169988), t258189, uint32_t(1)); }); }); double x_102479 = (less(t_102476, Value(back5_102477), 0) ? Jmin(num(f19248(t_102476, a2_102469, v_102470)), stop2_102472) : Jmin(stop2_102472, ((num(get(m3_102478, NM(7), SITE(169989))) - 0.1) - num(r_102468)))); bool gone2_102480 = less(t_102476, Value((num(get(w_102471, NM(122), SITE(169990))) - 0.1)), 1);
if ((({ Value t258190 = get(m3_102478, NM(111), SITE(169991)); !equal(t258190, ({ 0.0; undefined; })); }) && less(t_102476, Value(back5_102477), 1))) {
{
(void)({ const double t258191 = (-1.0); set(m3_102478, NM(114), Value(t258191), SITE(169992)); t258191; });
(void)({ const double t258192 = 1.0; set(m3_102478, NM(638), Value(t258192), SITE(169993)); t258192; });
(void)({ const Value t258193 = made(SHAPE(608), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_102478, NM(633), t258193, SITE(169994)); t258193; });
}
}
return made(SHAPE(2589), {m3_102478, (gone2_102480 ? Value(array()) : listed({Value(function(w19250, "", 1, {Value(x_102479), r_102468, G16_102467, a2_102469, c2_102465}, 2))}))});
}
// function 162411
Value w19256(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102491 = c[0]; 
const Value t258221 = c2_102491; needObject(t258221); Value P14_102492 = get(t258221, NM(633), SITE(170022)); Value G16_102493 = get(t258221, NM(425), SITE(170023)); double d_102494 = (truthy(get(G16_102493, NM(555), SITE(170024))) ? (-1.0) : 1.0); double x_102495 = (truthy(get(G16_102493, NM(555), SITE(170029))) ? ({ double t258222 = (num(get(G16_102493, NM(1916), SITE(170025))) - 0.55); Jmax(t258222, num(get(P14_102492, NM(447), SITE(170026)))); }) : ({ double t258223 = (num(get(G16_102493, NM(532), SITE(170027))) - 0.15); Jmin(t258223, num(add(get(G16_102493, NM(1916), SITE(170028)), Value(0.62)))); })); Value w_102496 = ({ const Value t258224[] = {TX(2884), get(P14_102492, NM(447), SITE(170030))}; construct(G.Way2_4929, t258224, uint32_t(2)); });
(void)({ const Value t258227 = ({ const Value t258225 = w_102496; ({ const Value t258226[] = {Value(x_102495)}; invoke(t258225, NM(918), SITE(170031), t258226, uint32_t(1)); }); }); ({ const Value t258228[] = {Value((-d_102494))}; invoke(t258227, NM(644), SITE(170032), t258228, uint32_t(1)); }); });
Value t0_102497 = get(w_102496, NM(122), SITE(170033));
(void)({ const Value t258237 = ({ const Value t258235 = ({ const Value t258233 = ({ const Value t258231 = ({ const Value t258229 = w_102496; ({ const Value t258230[] = {TX(1110), Value(2.6), made(SHAPE(883), {made(SHAPE(979), {Value(0.62)})})}; invoke(t258229, NM(922), SITE(170034), t258230, uint32_t(3)); }); }); ({ const Value t258232[] = {TX(926), Value(1.8), made(SHAPE(883), {made(SHAPE(979), {Value(0.1)})})}; invoke(t258231, NM(922), SITE(170035), t258232, uint32_t(3)); }); }); ({ const Value t258234[] = {TX(988), Value(1.8)}; invoke(t258233, NM(922), SITE(170036), t258234, uint32_t(2)); }); }); ({ const Value t258236[] = {get(P14_102492, NM(447), SITE(170037))}; invoke(t258235, NM(918), SITE(170038), t258236, uint32_t(1)); }); }); invoke(t258237, NM(75), SITE(170039), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102496, NM(122), SITE(170040)), listed({listed({add(t0_102497, Value(2.9)), TX(2884), TX(16688)})}), listed({listed({add(t0_102497, Value(2.7)), TX(3937), Value(0.0), Value(0.6)})}), Value(function(w19257, "at", 1, {w_102496, t0_102497}, 2))});
}
// function 162417
Value w19258(const Call& c) { (void)c;     Value c2_102499 = c[0]; 
return get(get(c2_102499, NM(425), SITE(170044)), NM(930), SITE(170045));
}
// up6 162618
double f19314(Value t_102676, double b_102669, double UP3_102670, Value t3_102673, double DOWN4_102674) { Globals& G = *now_; 
return ({ double t258711 = (0.62 * num(({ const Value t258709[] = {Value(((num(t_102676) - b_102669) / UP3_102670))}; call(G.clamp41_5169, undefined, t258709, uint32_t(1)); }))); (t258711 * (1.0 - num(({ const Value t258710[] = {t_102676, add(t3_102673, Value(0.05)), add(t3_102673, Value(DOWN4_102674))}; call(G.S23_5173, undefined, t258710, uint32_t(3)); })))); });
}
// function 163124
Value w19387(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102814 = c.fn->held_()[0];  Value k_102831 = c[0]; 
return ({ const Value t259175[] = {I2_102814, k_102831}; call(G.takes_5209, undefined, t259175, uint32_t(2)); });
}
// smoke 163951
Value w19510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103219 = c[0]; Value V3_103220 = c[1]; Value q2_103221 = c[2]; 
Value k_103222 = get(V3_103220, NM(135), SITE(172329)); Value G16_103223 = get(self, NM(425), SITE(172330)); Value all6_103224 = ({ const Value t260660[] = {get(get(self, NM(554), SITE(172331)), NM(110), SITE(172332))}; call(G.pipesOf2_1589, undefined, t260660, uint32_t(1)); }); Value up6_103225 = ({ const Value t260661[] = {get(get(self, NM(554), SITE(172333)), NM(110), SITE(172334))}; call(G.stubs_1590, undefined, t260661, uint32_t(1)); });
{ double n3_103226 = 0.0;
for (; ({ double t260663 = n3_103226; (t260663 < (truthy(up6_103225) ? 18.0 : 9.0)); }); (n3_103226 = (n3_103226 + 1.0))) {
{
Value E2_103227 = (truthy(up6_103225) ? element(all6_103224, ({ double t260664 = n3_103226; Jmod(t260664, num(lengthOf(all6_103224, SITE(172335)))); })) : ({ Value t260666; t260666 = ({ const Value t260667 = all6_103224; if (t260667.none()) goto L260665; element(t260667, 0.0); }); L260665: t260666; })); Value ex_103228 = (truthy(E2_103227) ? get(E2_103227, NM(7), SITE(172336)) : get(G16_103223, NM(534), SITE(172337))); Value ey_103229 = (truthy(E2_103227) ? get(E2_103227, NM(8), SITE(172338)) : Value(0.3));
double f3_103230 = ({ double t260668 = (num(get(q2_103221, NM(122), SITE(172339))) * 0.55); (t260668 - ((truthy(up6_103225) ? double(i32(n3_103226) >> (u32(1.0) & 31)) : n3_103226) * 0.09)); });
if (((f3_103230 < 0.0) || (f3_103230 > 1.4))) {
continue;
}
(void)({ double t260673 = ({ Value t260671 = ({ const Value t260669 = V3_103220; ({ const Value t260670[] = {ex_103228}; invoke(t260669, NM(83), SITE(172340), t260670, uint32_t(1)); }); }); (num(t260671) - ((0.15 + (f3_103230 * 1.1)) * num(k_103222))); }); double t260674 = ({ Value t260672 = get(V3_103220, NM(8), SITE(172341)); (num(t260672) - (num(add(ey_103229, Value((f3_103230 * 0.55)))) * num(k_103222))); }); double t260675 = ((0.1 + (f3_103230 * 0.42)) * num(k_103222)); Value t260676 = listed({Value(190.0), Value(192.0), Value(190.0)}); f66(x_103219, Value(t260673), Value(t260674), t260675, t260676, Value((0.5 * (1.0 - (f3_103230 / 1.4)))), Value(n3_103226)); });
}
} }
return undefined;
}
// begin 164777
Value w19657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t261489 = ({ const Value t261488 = get(self, NM(336), SITE(173052)); truthy(t261488) ? t261488 : Value(!truthy(get(self, NM(554), SITE(173053)))); }); truthy(t261489) ? t261489 : get(self, NM(860), SITE(173054)); }))) {
return Value(!!truthy(get(self, NM(336), SITE(173055))));
}
if (!truthy(get(self, NM(445), SITE(173056)))) {
{
if (!truthy(get(self, NM(4), SITE(173057)))) {
{
(void)({ Value t261491; t261491 = ({ const Value t261492 = get(self, NM(77), SITE(173058)); if (t261492.none()) goto L261490; invoke(t261492, NM(1188), SITE(173059), nullptr, uint32_t(0)); }); L261490: t261491; });
}
}
if (!truthy(get(self, NM(4), SITE(173060)))) {
return Value(false);
}
(void)({ const Value t261493 = self; ({ const Value t261494[] = {get(self, NM(4), SITE(173061)), get(self, NM(182), SITE(173062))}; invoke(t261493, NM(3849), SITE(173063), t261494, uint32_t(2)); }); });
}
}
Value a2_103584 = ({ const Value t261495 = get(self, NM(554), SITE(173064)); ({ const Value t261496[] = {({ Obj* t261497 = object(3); copyInto(t261497, ({ const Value t261498 = self; invoke(t261498, NM(1992), SITE(173065), nullptr, uint32_t(0)); })); t261497->put(NM(419), get(self, NM(419), SITE(173066))); t261497->put(NM(554), get(self, NM(554), SITE(173067))); Value{t261497}; })}; invoke(t261495, NM(890), SITE(173068), t261496, uint32_t(1)); }); });
(void)({ const Value t261500 = ({ Obj* t261499 = object(10); t261499->put(NM(30), Value(1.0)); t261499->put(NM(97), listed({Value(0.0), get(a2_103584, NM(58), SITE(173069))})); t261499->put(NM(246), Value(array())); t261499->put(NM(2189), Value(array())); copyInto(t261499, a2_103584); t261499->put(NM(100), Value(0.0)); t261499->put(NM(504), get(a2_103584, NM(58), SITE(173070))); t261499->put(NM(853), Value(0.0)); t261499->put(NM(112), made(SHAPE(801), {Value(function(w19658, "engine", 1, {self}, 2))})); t261499->put(NM(918), Value(function(w19659, "go", 0, {self}, 2))); Value{t261499}; }); set(self, NM(336), t261500, SITE(173071)); t261500; });
if (truthy(get(a2_103584, NM(322), SITE(173072)))) {
(void)({ const Value t261501 = global(NM(50), SITE(173073)); ({ const Value t261502[] = {get(self, NM(1343), SITE(173074)), ({ const Value t261503 = self; ({ const Value t261504[] = {get(self, NM(322), SITE(173075))}; invoke(t261503, NM(268), SITE(173076), t261504, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t261501, NM(427), SITE(173077), t261502, uint32_t(3)); }); });
}
return Value(true);
}
// box 165029
Value w19705(const Call& c) { (void)c;     Value v_103719 = c[0]; 
return listed({Value((((-num(v_103719)) / 2.0) - 0.4)), Value(((num(v_103719) / 2.0) + 0.4))});
}
// function 165333
Value w19737(const Call& c) { (void)c;   const double say5_103878 = num(c.fn->held_()[0]); const Value c2_103869 = c.fn->held_()[1];  Value x_103914 = c[0]; 
return f4795(x_103914, TX(16941), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_103878 * 5.0)), ((4.4 - say5_103878) * 4.0)), Value((truthy(get(c2_103869, NM(450), SITE(173515))) ? 150.0 : 128.0)));
}
// function 165412
Value w19755(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103966 = c.fn->held_()[0];  Value a2_103971 = c[0]; Value n3_103972 = c[1]; 
Value o_103973 = ({ const Value t262445 = G.lot3_5325; ({ const Value t262446[] = {c2_103966, n3_103972}; invoke(t262445, NM(101), SITE(173612), t262446, uint32_t(2)); }); });
return (less(o_103973, Value(0.01), 0) ? Value(array()) : listed({listed({a2_103971, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_103973)))}), listed({Value((num(a2_103971) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_103973)))}), listed({a2_103971, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_103973)))})}));
}
// function 165432
Value w19760(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103977 = c.fn->held_()[0];  Value v_103992 = c[0]; Value i_103993 = c[1]; 
return Value(double(i32(num(({ const Value t262518[] = {Value((num(v_103992) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_103993)))), v_103992, G16_103977}; call(G.mix34_5286, undefined, t262518, uint32_t(3)); }))) | i32(0.0)));
}
// sheet10 166562
Value w19893(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_104589 = num(c.fn->held_()[0]); const double h4_104590 = num(c.fn->held_()[1]);  Value r_104618 = c[0]; Value col_104619 = c[1]; Value z_104620 = c[2]; Value more7_104621 = c[3]; 
return ({ const Value t264229 = self; ({ const Value t264230[] = {Value(2.0), z_104620, Value(function(w19894, "", 1, {Value(w_104589), Value(h4_104590), col_104619, more7_104621, r_104618}, 2))}; invoke(t264229, NM(1193), SITE(175078), t264230, uint32_t(3)); }); });
}
// function 166562
Value w19895(const Call& c) { (void)c;   const double w_104589 = num(c.fn->held_()[0]); const double h4_104590 = num(c.fn->held_()[1]); const Value col_104619 = c.fn->held_()[2]; const Value more7_104621 = c.fn->held_()[3];  Value p2_104623 = c[0]; 
(void)({ const Value t264233 = p2_104623; ({ const Value t264234[] = {Value(((-w_104589) / 2.0)), Value(((-h4_104590) / 2.0)), Value(w_104589), Value(h4_104590), col_104619, Value(1.0), Value(0.0), Value(0.001)}; invoke(t264233, NM(126), SITE(175080), t264234, uint32_t(8)); }); });
(void)({ Value t264236; t264236 = ({ const Value t264237 = more7_104621; if (t264237.none()) goto L264235; ({ const Value t264238[] = {p2_104623}; call(t264237, undefined, t264238, uint32_t(1)); }); }); L264235: t264236; });
return undefined;
}
// bake 166892
Value w19938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264543 = listOf(({ const Value t264541 = self; ({ const Value t264542[] = {Value(G.HIGH10_5373), Value(G.LOW13_5374)}; invoke(t264541, NM(2576), SITE(175334), t264542, uint32_t(2)); }); })); Value b_104731 = element(t264543, 0.0); Value l_104732 = element(t264543, 1.0); Value d_104733 = element(t264543, 2.0); Value k_104734 = get(self, NM(135), SITE(175335)); Value x_104735 = ({ const Value t264544 = b_104731; ({ const Value t264545[] = {TX(19)}; invoke(t264544, NM(41), SITE(175336), t264545, uint32_t(1)); }); }); Value p_104736 = ({ const Value t264546[] = {x_104735, k_104734}; construct(G.Pen6_5364, t264546, uint32_t(2)); });
(void)({ const bool t264547 = true; set(p_104736, NM(832), Value(t264547), SITE(175337)); t264547; });
(void)({ const Value t264548 = self; ({ const Value t264549[] = {x_104735, b_104731, d_104733}; invoke(t264548, NM(341), SITE(175338), t264549, uint32_t(3)); }); });
(void)({ const Value t264550 = p_104736; ({ const Value t264551[] = {Value(0.0), get(self, NM(224), SITE(175339)), Value(function(w19939, "", 1, {x_104735, k_104734, self}, 2))}; invoke(t264550, NM(53), SITE(175340), t264551, uint32_t(3)); }); });
Value y_104737 = ({ const Value t264552 = l_104732; ({ const Value t264553[] = {TX(19)}; invoke(t264552, NM(41), SITE(175341), t264553, uint32_t(1)); }); });
(void)({ const Value t264554 = TX(17182); set(y_104737, NM(25), t264554, SITE(175342)); t264554; });
(void)({ const Value t264555 = y_104737; ({ const Value t264556[] = {Value(0.0), Value(0.0), get(l_104732, NM(27), SITE(175343)), get(l_104732, NM(40), SITE(175344))}; invoke(t264555, NM(44), SITE(175345), t264556, uint32_t(4)); }); });
(void)({ const Value t264557 = TX(296); set(y_104737, NM(220), t264557, SITE(175346)); t264557; });
(void)({ double t264558 = (num(get(l_104732, NM(27), SITE(175347))) * 0.62); double t264559 = (num(get(l_104732, NM(40), SITE(175348))) * 0.3); double t264560 = (num(get(l_104732, NM(27), SITE(175349))) * 0.8); double t264561 = (num(get(l_104732, NM(40), SITE(175350))) * 1.25); f1760(y_104737, Value(t264558), Value(t264559), Value(t264560), Value(t264561), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t264562 = (num(get(l_104732, NM(27), SITE(175351))) * 0.72); double t264563 = (num(get(l_104732, NM(40), SITE(175352))) * 0.3); double t264564 = (num(get(l_104732, NM(27), SITE(175353))) * 0.45); double t264565 = (num(get(l_104732, NM(40), SITE(175354))) * 0.9); f1760(y_104737, Value(t264562), Value(t264563), Value(t264564), Value(t264565), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t264566 = (num(get(l_104732, NM(27), SITE(175355))) * 0.12); double t264567 = (num(get(l_104732, NM(40), SITE(175356))) * 0.75); double t264568 = (num(get(l_104732, NM(27), SITE(175357))) * 0.3); double t264569 = (num(get(l_104732, NM(40), SITE(175358))) * 0.6); f1760(y_104737, Value(t264566), Value(t264567), Value(t264568), Value(t264569), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// back 168161
Value w20118(const Call& c) { Globals& G = *now_; (void)c;     Value p_105434 = c[0]; 
return ({ const Value t266273[] = {p_105434, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5441, undefined, t266273, uint32_t(4)); });
}
// function 168166
Value w20120(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105437 = c[0]; 
(void)({ const Value t266283 = p2_105437; ({ const Value t266284[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17282), G.INK20_5413, Value(0.01)}; invoke(t266283, NM(126), SITE(176274), t266284, uint32_t(7)); }); });
{ double i_105438 = 0.0;
for (; (i_105438 < 5.0); (i_105438 = (i_105438 + 1.0))) {
{
(void)({ const Value t266286 = p2_105437; ({ const Value t266287[] = {listed({listed({Value(((-0.07) + (i_105438 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_105438 * 0.04))), Value(0.27)})}), TX(17275), Value(0.008)}; invoke(t266286, NM(183), SITE(176275), t266287, uint32_t(3)); }); });
(void)({ const Value t266288 = p2_105437; ({ const Value t266289[] = {Value(((-0.08) + (i_105438 * 0.04))), Value(0.28), Value(0.022), ({ Value t266290 = listed({TX(16546), TX(16859), TX(17284), TX(17391), TX(17283)}); element(t266290, i_105438); }), G.INK20_5413, Value(0.003)}; invoke(t266288, NM(112), SITE(176276), t266289, uint32_t(6)); }); });
}
} }
return undefined;
}
// oil 168219
Value w20130(const Call& c) { (void)c;     Value q2_105459 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(8.6), listed({TX(3335), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4377), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(984), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4520), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4399), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w20131, "live", 2, {q2_105459}, 2))});
}
// back 168281
Value w20141(const Call& c) { Globals& G = *now_; (void)c;     Value p_105485 = c[0]; Value w_105486 = c[1]; Value h4_105487 = c[2]; 
(void)({ const Value t266401[] = {p_105485, Value((-0.1)), add(w_105486, Value(0.2)), h4_105487, TX(17400), TX(3751)}; call(G.block6_5435, undefined, t266401, uint32_t(6)); });
(void)({ const Value t266402[] = {p_105485, Value(0.7), Value(2.6), Value(1.6), TX(17401)}; call(G.planks3_5444, undefined, t266402, uint32_t(5)); });
for (Walk t266403(listed({Value(0.12), Value(1.02)})); t266403.next();) { Value y_105488 = t266403.now();
(void)({ const Value t266404 = p_105485; ({ const Value t266405[] = {Value(0.72), y_105488, Value(2.56), Value(0.1), TX(17402), G.INK20_5413}; invoke(t266404, NM(126), SITE(176313), t266405, uint32_t(6)); }); });
}
for (Walk t266406(listed({Value(0.13), Value(1.03)})); t266406.next();) { Value y_105489 = t266406.now();
{
(void)({ const Value t266407 = p_105485; ({ const Value t266408[] = {Value(0.6), y_105489, Value(0.5), Value(0.07), TX(5574), G.INK20_5413, Value(0.02)}; invoke(t266407, NM(126), SITE(176314), t266408, uint32_t(7)); }); });
(void)({ const Value t266409 = p_105485; ({ const Value t266410[] = {Value(1.02), add(y_105489, Value(0.035)), Value(0.014), TX(1697), Value(0.0)}; invoke(t266409, NM(112), SITE(176315), t266410, uint32_t(5)); }); });
}
}
(void)({ const Value t266411 = p_105485; ({ const Value t266412[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4163), G.INK20_5413, Value(0.015)}; invoke(t266411, NM(126), SITE(176316), t266412, uint32_t(7)); }); });
(void)({ const Value t266413 = p_105485; ({ const Value t266414[] = {Value(1.96), Value(0.9), Value(0.035), TX(3852), G.INK20_5413, Value(0.006)}; invoke(t266413, NM(112), SITE(176317), t266414, uint32_t(6)); }); });
(void)({ const Value t266415 = p_105485; ({ const Value t266416[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1710), Value(0.0)}; invoke(t266415, NM(126), SITE(176318), t266416, uint32_t(6)); }); });
(void)({ const Value t266417 = p_105485; ({ const Value t266418[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1636), G.INK20_5413, Value(0.02)}; invoke(t266417, NM(126), SITE(176319), t266418, uint32_t(7)); }); });
{ double i_105490 = 0.0;
for (; (i_105490 < 17.0); (i_105490 = (i_105490 + 1.0))) {
{
double a2_105491 = (1.82 + (0.28 * num(({ const Value t266420[] = {Value(1.0), Value(i_105490)}; call(G.hash_226, undefined, t266420, uint32_t(2)); })))); double y_105492 = (0.72 + (0.28 * num(({ const Value t266421[] = {Value(2.0), Value(i_105490)}; call(G.hash_226, undefined, t266421, uint32_t(2)); })))); double r_105493 = (0.06 + (0.13 * num(({ const Value t266422[] = {Value(3.0), Value(i_105490)}; call(G.hash_226, undefined, t266422, uint32_t(2)); }))));
(void)({ const Value t266423 = p_105485; ({ const Value t266424[] = {listed({listed({Value(a2_105491), Value(y_105492)}), listed({Value((a2_105491 + (r_105493 * (num(({ const Value t266425[] = {Value(4.0), Value(i_105490)}; call(G.hash_226, undefined, t266425, uint32_t(2)); })) - 0.35)))), Value((y_105492 - (r_105493 * 0.6)))})}), (truthy(Jmod(i_105490, 3.0)) ? TX(1696) : TX(17403)), Value(0.007)}; invoke(t266423, NM(183), SITE(176320), t266424, uint32_t(3)); }); });
}
} }
(void)({ const Value t266426 = p_105485; ({ const Value t266427[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17404), G.INK20_5413, Value(0.004)}; invoke(t266426, NM(221), SITE(176321), t266427, uint32_t(4)); }); });
(void)({ const Value t266428[] = {p_105485, w_105486, TX(17405), Value(0.06)}; call(G.tarmac2_5434, undefined, t266428, uint32_t(4)); });
{ double i_105494 = 0.0;
for (; (i_105494 < 12.0); (i_105494 = (i_105494 + 1.0))) {
(void)({ const Value t266430 = p_105485; ({ const Value t266431[] = {listed({listed({Value((num(({ const Value t266432[] = {Value(5.0), Value(i_105494)}; call(G.hash_226, undefined, t266432, uint32_t(2)); })) * num(w_105486))), Value(0.06)}), listed({Value(((num(({ const Value t266433[] = {Value(5.0), Value(i_105494)}; call(G.hash_226, undefined, t266433, uint32_t(2)); })) * num(w_105486)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t266434[] = {Value(6.0), Value(i_105494)}; call(G.hash_226, undefined, t266434, uint32_t(2)); })))))})}), TX(17388), Value(0.008)}; invoke(t266430, NM(183), SITE(176322), t266431, uint32_t(3)); }); });
} }
(void)({ const Value t266435 = p_105485; ({ const Value t266436[] = {Value(2.65), Value((-0.07)), Value(function(w20142, "", 1, {}, 2))}; invoke(t266435, NM(431), SITE(176323), t266436, uint32_t(3)); }); });
(void)({ const Value t266437 = p_105485; ({ const Value t266438[] = {Value(3.72), Value((-0.06)), Value(function(w20143, "", 1, {}, 2))}; invoke(t266437, NM(431), SITE(176324), t266438, uint32_t(3)); }); });
return undefined;
}
// live 168642
Value w20200(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105628 = c.fn->held_()[0]; const bool T4_105629 = truthy(c.fn->held_()[1]); const Value y02_105631 = c.fn->held_()[2]; const Value draw4_105630 = c.fn->held_()[3]; const Value big3_105632 = c.fn->held_()[4]; const double foot8_105635 = num(c.fn->held_()[5]); const Value bw_105633 = c.fn->held_()[6]; const Value bh_105634 = c.fn->held_()[7];  Value p_105645 = c[0]; Value t_105646 = c[1]; 
(void)({ const Value t266934 = p_105645; ({ const Value t266935[] = {Value(3.3), Value(0.0), Value(function(w20201, "", 1, {q2_105628, Value(T4_105629), y02_105631, draw4_105630, big3_105632, t_105646, Value(foot8_105635), bw_105633, bh_105634}, 2))}; invoke(t266934, NM(431), SITE(176491), t266935, uint32_t(3)); }); });
(void)({ const Value t266936[] = {p_105645, Value(4.75), TX(2776), ({ Obj* t266937 = object(3); t266937->put(NM(122), t_105646); t266937->put(NM(114), Value((-1.0))); copyInto(t266937, (T4_105629 ? ({ Obj* t266938 = object(2); t266938->put(NM(113), (less(t_105646, Value(3.0), 0) ? TX(941) : TX(470))); copyInto(t266938, (less(t_105646, Value(3.0), 3) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266939[] = {Value(0.2), Value(0.52), ({ const Value t266940[] = {t_105646, Value(3.0), Value(3.5)}; call(G.st3_5370, undefined, t266940, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266939, uint32_t(3)); }), ({ const Value t266941[] = {Value((-0.22)), Value((-0.26)), ({ const Value t266942[] = {t_105646, Value(3.0), Value(3.5)}; call(G.st3_5370, undefined, t266942, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266941, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t266938}; }) : (less(t_105646, Value(4.4), 0) ? made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t266943[] = {Value(((num(t_105646) - 2.4) / 2.0))}; call(G.clamp50_5414, undefined, t266943, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(551), {TX(941)})))); Value{t266937}; })}; call(G.man2_5423, undefined, t266936, uint32_t(4)); });
(void)({ const Value t266944[] = {p_105645, Value(1.95), TX(2880), made(SHAPE(1044), {add(t_105646, Value(1.0)), TX(60)})}; call(G.man2_5423, undefined, t266944, uint32_t(4)); });
return undefined;
}
// function 169634
Value w20339(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106102 = c[0]; 
(void)({ const Value t268026 = p2_106102; ({ const Value t268027[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4073), G.INK21_5468, Value(0.004), Value(0.001)}; invoke(t268026, NM(126), SITE(177093), t268027, uint32_t(8)); }); });
(void)({ const Value t268028 = p2_106102; ({ const Value t268029[] = {TX(17666), Value(0.1), Value(0.025), Value(0.03), TX(17593)}; invoke(t268028, NM(122), SITE(177094), t268029, uint32_t(5)); }); });
return undefined;
}
// over 169780
Value w20365(const Call& c) { (void)c;     Value p_106161 = c[0]; 
return ({ const Value t268231 = p_106161; ({ const Value t268232[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t268231, NM(314), SITE(177176), t268232, uint32_t(5)); }); });
}
// function 170693
Value w20525(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106608 = c[0]; 
(void)({ const Value t269498 = p3_106608; ({ const Value t269499[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17182), G.INK21_5468, Value(0.003)}; invoke(t269498, NM(216), SITE(177731), t269499, uint32_t(7)); }); });
(void)({ const Value t269500 = p3_106608; ({ const Value t269501[] = {TX(17930), TX(17182), G.INK21_5468, Value(0.003)}; invoke(t269500, NM(217), SITE(177732), t269501, uint32_t(4)); }); });
(void)({ const Value t269502 = p3_106608; ({ const Value t269503[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3722), Value(0.0)}; invoke(t269502, NM(126), SITE(177733), t269503, uint32_t(6)); }); });
return undefined;
}
// photo 170704
Value w20528(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106611 = c[0]; 
return ({ const Value t269512[] = {Value(0.62), Value(0.0), Value(function(w20529, "", 3, {}, 2)), made(SHAPE(2837), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w20531, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269512, uint32_t(4)); });
}
// function 171005
Value w20595(const Call& c) { (void)c;     Value p3_106821 = c[0]; 
(void)({ const Value t270013 = p3_106821; ({ const Value t270014[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17641), Value(0.006), Value(0.003)}; invoke(t270013, NM(126), SITE(177977), t270014, uint32_t(8)); }); });
(void)({ const Value t270015 = p3_106821; ({ const Value t270016[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17641), Value(0.004), Value(0.003)}; invoke(t270015, NM(126), SITE(177978), t270016, uint32_t(8)); }); });
(void)({ const Value t270017 = p3_106821; ({ const Value t270018[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17641), Value(0.003)}; invoke(t270017, NM(183), SITE(177979), t270018, uint32_t(3)); }); });
return undefined;
}
// matchbox 171141
Value w20621(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106906 = c[0]; 
return ({ const Value t270207[] = {Value(0.52), Value(0.0), Value(function(w20622, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4727), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20623, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270207, uint32_t(4)); });
}
// function 171408
Value w20672(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_107052 = c.fn->held_()[0]; const Value W8_107055 = c.fn->held_()[1]; const double h4_107059 = num(c.fn->held_()[2]);  Value p2_107062 = c[0]; 
return ({ const Value t270611 = E2_107052; ({ const Value t270612[] = {p2_107062, W8_107055, Value(h4_107059), self}; invoke(t270611, NM(533), SITE(178351), t270612, uint32_t(4)); }); });
}
// function 171548
Value w20688(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_107109 = c.fn->held_()[0];  const Value t270791 = listOf(c[0]); Value w_107110 = element(t270791, 0.0); Value t_107111 = element(t270791, 1.0); 
return glue({TX(2707), (truthy(w_107110) ? glue({TX(13858), ({ const Value t270792[] = {({ const Value t270793[] = {w_107110}; call(G.NAME2_5535, undefined, t270793, uint32_t(1)); })}; call(h4_107109, undefined, t270792, uint32_t(1)); }), TX(18081)}) : TX(2)), ({ const Value t270794[] = {t_107111}; call(h4_107109, undefined, t270794, uint32_t(1)); }), TX(2649)});
}
// sum4 171736
Value w20718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107152 = c[0]; 
return (truthy(get(c2_107152, NM(477), SITE(178794))) ? ({ Value t271011 = (truthy(get(c2_107152, NM(2097), SITE(178790))) ? TX(4796) : TX(2)); add(t271011, ({ const Value t271010[] = {get(c2_107152, NM(477), SITE(178791))}; call(G.___5545, undefined, t271010, uint32_t(1)); })); }) : (truthy(get(c2_107152, NM(1981), SITE(178793))) ? add(TX(4795), ({ const Value t271012[] = {get(c2_107152, NM(1981), SITE(178792))}; call(G.___5545, undefined, t271012, uint32_t(1)); })) : TX(2)));
}
// function 172211
Value w20811(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107336 = c[0]; 
return glue({TX(18220), Value((num(({ const Value t271937 = get(self, NM(74), SITE(179816)); ({ const Value t271938[] = {c2_107336}; invoke(t271937, NM(2), SITE(179817), t271938, uint32_t(1)); }); })) - 1.0)), TX(13926), (truthy(get(c2_107336, NM(854), SITE(179818))) ? TX(13927) : TX(2)), TX(13933), ({ const Value t271939[] = {get(c2_107336, NM(1954), SITE(179819))}; call(G.h3_5544, undefined, t271939, uint32_t(1)); }), (truthy(({ const Value t271941[] = {c2_107336}; call(G.sum4_5547, undefined, t271941, uint32_t(1)); })) ? glue({TX(18193), ({ const Value t271940[] = {c2_107336}; call(G.sum4_5547, undefined, t271940, uint32_t(1)); }), TX(4801)}) : TX(2)), TX(18094), ({ const Value t271942[] = {({ const Value t271943 = get(c2_107336, NM(854), SITE(179820)); truthy(t271943) ? t271943 : get(c2_107336, NM(476), SITE(179821)); })}; call(G.h3_5544, undefined, t271942, uint32_t(1)); }), TX(13919)});
}
// function 172328
Value w20865(const Call& c) { Globals& G = *now_; (void)c;     Value x_107464 = c[0]; 
return glue({TX(18324), (truthy(get(x_107464, NM(2072), SITE(180144))) ? TX(13789) : TX(2)), TX(4798), ({ const Value t272279[] = {get(x_107464, NM(122), SITE(180145))}; call(G.h3_5544, undefined, t272279, uint32_t(1)); }), TX(2649)});
}
// function 173149
Value w20983(const Call& c) { (void)c;      
return f6038(true);
}
// function 173200
Value w20986(const Call& c) { Globals& G = *now_; (void)c;     Value e_107664 = c[0]; 
Value x_107665 = get(get(get(e_107664, NM(3548), SITE(180953)), NM(2362), SITE(180954)), NM(7), SITE(180955));
if (equal(x_107665, TX(4745))) {
(void)f6068(TX(192), undefined);
}
if (equal(x_107665, TX(13945))) {
{
(void)f6024();
(void)f6044();
}
}
if (equal(x_107665, TX(4737))) {
(void)f6044();
}
if (equal(x_107665, TX(4802))) {
(void)f6068(TX(4802), undefined);
}
if (equal(x_107665, TX(18470))) {
(void)f6068(TX(4802), Value(true));
}
if (equal(x_107665, TX(2415))) {
(void)({ const bool t273142 = true; set(({ const Value t273141[] = {TX(4762)}; call(G.__5557, undefined, t273141, uint32_t(1)); }), NM(952), Value(t273142), SITE(180956)); t273142; });
}
return undefined;
}
// keyUp 173747
Value w21052(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5713)) {
{
(void)({ const Value t273560[] = {G.keyT_5713}; call(global(NM(1214), SITE(181380)), undefined, t273560, uint32_t(1)); });
(void)(G.keyT_5713 = Value(0.0));
if (equal(G.keyIs_5714, TX(2750))) {
if (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t273561[] = {Value(true)}; call(G.crank6_5727, undefined, t273561, uint32_t(1)); });
 } else { (void)({ const Value t273562[] = {Value(false)}; call(G.power_5719, undefined, t273562, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5714, TX(3235))) {
(void)({ const Value t273563[] = {TX(18485), TX(2), Value(1500.0)}; call(G.say3_6976, undefined, t273563, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t273564 = G.cranking_5726; !truthy(t273564) ? t273564 : Value(!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t273565[] = {Value(false)}; call(G.crank6_5727, undefined, t273565, uint32_t(1)); });
if (((equal(G.keyIs_5714, TX(2750)) && ({ double t273568 = ({ Value t273567 = ({ const Value t273566 = global(NM(1028), SITE(181381)); invoke(t273566, NM(939), SITE(181382), nullptr, uint32_t(0)); }); (num(t273567) - num(G.keyAt_5715)); }); (t273568 < G.TAP2_5712); })) && !less(get(get(G.host3_5565, NM(939), SITE(181383)), NM(2322), SITE(181384)), Value(0.0), 1))) {
(void)({ const Value t273569[] = {Value(false)}; call(G.power_5719, undefined, t273569, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5714 = TX(2));
return undefined;
}
// function 173891
Value w21088(const Call& c) { (void)c;      
return undefined;
}
// function 173908
Value w21094(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_107763 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_107764 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_107765 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107766 = c[0]; 
(void)(x02_107763->v = get(e_107766, NM(2352), SITE(181509)));
(void)(y02_107764->v = get(e_107766, NM(2353), SITE(181510)));
(void)(t0_107765->v = ({ const Value t273699[] = {e_107766}; call(G.fingerTime_46, undefined, t273699, uint32_t(1)); }));
return undefined;
}
// flip3 174051
Value w21112(const Call& c) { Globals& G = *now_; (void)c;     Value k_107786 = c[0]; Value t273807 = c[1]; if (t273807.undef()) t273807 = Value(2.0); Value n3_107787 = t273807; 
return f6057(k_107786, Value(Jmod(num(add(element(get(G.S36_5584, NM(2327), SITE(181635)), k_107786), Value(1.0))), num(n3_107787))));
}
// function 174219
Value w21142(const Call& c) { (void)c;     Value c2_107819 = c[0]; 
return glue({TX(13833), ({ const Value t273913 = c2_107819; ({ const Value t273914[] = {Value(0.0)}; invoke(t273913, NM(150), SITE(181746), t273914, uint32_t(1)); }); }), TX(1387)});
}
// RUMBLES 174274
Value w21179(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107879 = ({ const Value t274162 = G.rum_5853; invoke(t274162, NM(675), SITE(182007), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_5854, NM(101), SITE(182009))) ? TX(18754) : (truthy(c2_107879) ? TX(18755) : (equal(c2_107879, null) ? TX(18756) : (truthy(get(G.rum_5853, NM(3526), SITE(182008))) ? TX(18757) : TX(18758)))));
}
// point 174923
Value w21306(const Call& c) { Globals& G = *now_; (void)c;     Value e_107998 = c[0]; 
(void)({ Value t274827; t274827 = ({ const Value t274829 = ({ const Value t274828 = G.focusOn_5844; if (t274828.none()) goto L274826; get(t274828, NM(18), SITE(182569)); }); ({ const Value t274830[] = {TX(93)}; invoke(t274829, NM(2375), SITE(182570), t274830, uint32_t(1)); }); }); L274826: t274827; });
(void)(G.focusOn_5844 = e_107998);
if (truthy(e_107998)) {
{
(void)({ const Value t274831 = get(e_107998, NM(18), SITE(182571)); ({ const Value t274832[] = {TX(93)}; invoke(t274831, NM(232), SITE(182572), t274832, uint32_t(1)); }); });
(void)({ const Value t274833 = e_107998; ({ const Value t274834[] = {made(SHAPE(2696), {Value(true)})}; invoke(t274833, NM(3415), SITE(182573), t274834, uint32_t(1)); }); });
(void)({ const Value t274835 = e_107998; ({ const Value t274836[] = {made(SHAPE(2260), {TX(13852), TX(13852)})}; invoke(t274835, NM(3557), SITE(182574), t274836, uint32_t(1)); }); });
}
}
return undefined;
}
// function 175803
Value w21385(const Call& c) { Globals& G = *now_; (void)c;   const Value b_108072 = c.fn->held_()[0];   
(void)f6068(get(get(b_108072, NM(2362), SITE(182858)), NM(80), SITE(182859)), undefined);
(void)call(G.begin3_7012, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)w22, "roadshape.js:74 function"},
{(const void*)f77, "shadows.js:28 h4"},
{(const void*)w358, "road.js:158 function"},
{(const void*)f492, "roadcars.js:143 over4"},
{(const void*)w557, "figure.js:200 function"},
{(const void*)f715, "wildkin.js:48 put6"},
{(const void*)f735, "wildkin.js:132 q2"},
{(const void*)f770, "stationroom.js:73 I2"}, {(const void*)w770, "stationroom.js:73 I2"},
{(const void*)g907, "stationlocal.js:56 function"}, {(const void*)w907, "stationlocal.js:56 function"},
{(const void*)g936, "stationlocal.js:70 function"}, {(const void*)w936, "stationlocal.js:70 function"},
{(const void*)g1080, "stationlocal.js:160 function"}, {(const void*)w1080, "stationlocal.js:160 function"},
{(const void*)f1101, "stationwild.js:14 wild"},
{(const void*)g1136, "stationwild.js:30 function"}, {(const void*)w1136, "stationwild.js:30 function"},
{(const void*)w1233, "stationwild.js:64 function"},
{(const void*)f1462, "stationway.js:13 foot"},
{(const void*)w1507, "africabeasts.js:102 function"},
{(const void*)f1609, "carart.js:1287 at14"},
{(const void*)w1661, "carart.js:1397 function"},
{(const void*)w1694, "carart.js:1479 function"},
{(const void*)w1797, "roadcut.js:19 function"},
{(const void*)w1806, "roadcut.js:30 function"},
{(const void*)w1868, "roadpaint.js:48 function"},
{(const void*)f1878, "roadpaint.js:62 kindOf7"}, {(const void*)w1878, "roadpaint.js:62 kindOf7"},
{(const void*)f1904, "roadpaint.js:81 in1"},
{(const void*)w1951, "light.js:127 function"},
{(const void*)f1957, "light.js:166 finely"},
{(const void*)f1990, "roadview.js:249 lane_"},
{(const void*)w2055, "roadview.js:427 function"},
{(const void*)w2150, "roadview.js:612 function"},
{(const void*)f2155, "roadview.js:620 run9"},
{(const void*)w2198, "roadview.js:721 function"},
{(const void*)w2213, "roadview.js:744 function"},
{(const void*)f2228, "roadview.js:171 now4"}, {(const void*)w2228, "roadview.js:171 now4"},
{(const void*)w2289, "roadview.js:293 function"},
{(const void*)w2305, "roadview.js:550 function"},
{(const void*)w2321, "roadview.js:692 function"},
{(const void*)f2397, "nevadaview.js:62 rigTrailer"}, {(const void*)w2397, "nevadaview.js:62 rigTrailer"},
{(const void*)f2480, "nevadaland.js:69 pinewood"},
{(const void*)f2573, "nevadacity.js:152 skyrow"},
{(const void*)w2592, "nevadacity.js:161 function"},
{(const void*)f2831, "asiaplaces.js:137 citystreet"},
{(const void*)f2862, "africaplaces.js:90 pick7"},
{(const void*)f2926, "floridaview.js:317 run9"},
{(const void*)f2982, "floridaplaces.js:128 band5"},
{(const void*)f3151, "mooncity.js:146 inside7"},
{(const void*)f3202, "mooncity.js:212 X"},
{(const void*)w3227, "mooncity.js:247 PY"},
{(const void*)f3298, "moonlockview.js:111 G16"},
{(const void*)w3305, "moonlockview.js:127 function"},
{(const void*)w3434, "japantokyo.js:58 function"},
{(const void*)f3480, "japantokyo.js:146 screen2"},
{(const void*)w3505, "japantokyo.js:177 function"},
{(const void*)f3539, "japantokyo.js:232 frontsCity"}, {(const void*)w3539, "japantokyo.js:232 frontsCity"},
{(const void*)f3639, "japanlittles.js:46 one8"},
{(const void*)w3777, "bridges.js:16 function"},
{(const void*)f3778, "bridges.js:19 rail3"},
{(const void*)f3798, "bridges.js:47 q2"},
{(const void*)f3886, "mend.js:21 cut3"},
{(const void*)f3920, "form3.js:15 shape8"},
{(const void*)f4073, "houses.js:16 ds"},
{(const void*)f4077, "houses.js:22 slope2"},
{(const void*)w4108, "houses.js:52 function"},
{(const void*)f4226, "meet.js:126 chute"}, {(const void*)w4226, "meet.js:126 chute"},
{(const void*)f4395, "solid.js:37 tile"},
{(const void*)f4510, "solid.js:116 leaf4"},
{(const void*)f4577, "traffic.js:109 rlf"},
{(const void*)f4635, "fleet.js:8 add10"},
{(const void*)w4734, "crash.js:143 function"},
{(const void*)w4800, "echo.js:11 function"},
{(const void*)w4829, "builder.js:89 function"},
{(const void*)f4854, "builder.js:14 shelf"},
{(const void*)f4861, "builder.js:14 heard"},
{(const void*)w4922, "builder.js:135 function"},
{(const void*)w4933, "story.js:542 function"},
{(const void*)f4961, "story.js:552 after"}, {(const void*)w4961, "story.js:552 after"},
{(const void*)f4964, "story.js:587 away3"}, {(const void*)w4964, "story.js:587 away3"},
{(const void*)f5031, "career.js:396 listing"},
{(const void*)f5040, "career.js:417 weekStart"},
{(const void*)w5215, "career.js:954 function"},
{(const void*)w5290, "shoprudy.js:49 function"},
{(const void*)w5318, "shopmarta.js:23 function"},
{(const void*)f5319, "shopmarta.js:26 onStand"},
{(const void*)w5326, "shopunder.js:17 at"},
{(const void*)w5354, "shopunder.js:47 function"},
{(const void*)w5471, "shopdrive.js:48 function"},
{(const void*)w5486, "shophome.js:48 function"},
{(const void*)w5543, "shophome.js:109 function"},
{(const void*)w5596, "shopshed.js:145 function"},
{(const void*)f5601, "shopshed.js:163 x"},
{(const void*)w5620, "shopshed.js:191 at"},
{(const void*)f5738, "shoppaint.js:18 painter"},
{(const void*)w5823, "shopacts.js:96 at"},
{(const void*)f5833, "shopacts.js:119 rub"},
{(const void*)f5934, "shopbig.js:22 home"}, {(const void*)w5934, "shopbig.js:22 home"},
{(const void*)f6100, "shim.js:2 el2"}, {(const void*)w6100, "shim.js:2 el2"},
{(const void*)w6435, "dials2.js:438 live"},
{(const void*)w6556, "dials.js:193 live"},
{(const void*)w6615, "dials.js:343 V"},
{(const void*)w6757, "clocks.js:7 function"},
{(const void*)w6889, "report.js:7 mid"},
{(const void*)w6897, "report.js:16 function"},
{(const void*)w6986, "motion.js:30 soften"},
{(const void*)w6997, "motion.js:76 smear"},
{(const void*)w7063, "shadows.js:12 each"},
{(const void*)w7167, "germanyview.js:73 hallig"},
{(const void*)w7225, "germanchurches.js:54 function"},
{(const void*)w7239, "germanydom.js:20 lit3"},
{(const void*)w7255, "germanydom.js:45 sure"},
{(const void*)w7256, "germanydom.js:45 has"},
{(const void*)w7466, "germanysights.js:133 logistics"},
{(const void*)w7482, "germanysights.js:172 function"},
{(const void*)w7484, "germanysights.js:177 function"},
{(const void*)w7683, "europe.js:68 species"},
{(const void*)w7734, "roadcars.js:132 hexOf"},
{(const void*)w7757, "roadhorn.js:58 do"},
{(const void*)f7799, "roadfast.js:57 hold4"},
{(const void*)w7938, "roadhand.js:52 function"},
{(const void*)w7960, "roadhand.js:136 function"},
{(const void*)w7979, "traffic.js:17 function"},
{(const void*)w8003, "traffic.js:59 walls"},
{(const void*)w8067, "figure.js:36 crouch"},
{(const void*)w8101, "figure.js:71 cry"},
{(const void*)w8153, "figure.js:123 pray"},
{(const void*)w8262, "roadside.js:78 tracks"},
{(const void*)w8445, "stationlocal.js:32 table3"},
{(const void*)w8545, "stationplays.js:106 function"},
{(const void*)w8589, "stationlife.js:26 life"},
{(const void*)w8607, "stationlife.js:72 r"},
{(const void*)w8806, "stationlife.js:263 handcart"},
{(const void*)w8820, "stationlife.js:266 frisbee"},
{(const void*)w9019, "shopwrecks.js:1 blown"},
{(const void*)w9064, "shopthings.js:1 hoistHook"},
{(const void*)w9121, "roadage.js:71 strips"},
{(const void*)w9184, "roadage.js:150 function"},
{(const void*)w9223, "cloudpaint.js:125 len"},
{(const void*)w9229, "cloudpaint.js:142 hook"},
{(const void*)w9241, "cloudpaint.js:165 ac"},
{(const void*)w9275, "clouds.js:116 begin"},
{(const void*)w9432, "weatherview.js:52 veilOver"},
{(const void*)w9463, "weatherview.js:108 function"},
{(const void*)w9480, "weatherview.js:151 drops"},
{(const void*)w9514, "shopthings.js:44 wheel3"},
{(const void*)w9581, "shopthings.js:134 torquecase"},
{(const void*)w9774, "roadview.js:114 spiky"},
{(const void*)w9863, "alpssights.js:97 bighotel"},
{(const void*)w9918, "alpsvillage.js:76 dorfkirche"},
{(const void*)w9990, "alpsregions.js:16 species"},
{(const void*)w10221, "nevadaview.js:282 shield"},
{(const void*)w10284, "nevadaland.js:31 tamarisk"},
{(const void*)w10300, "nevadaland.js:125 greats"},
{(const void*)w10303, "nevadaland.js:125 function"},
{(const void*)w10463, "nevadasights.js:102 huntlodge"},
{(const void*)w10553, "nevadalittles.js:36 saltcamp"},
{(const void*)w10653, "nevadalittles.js:162 swather"},
{(const void*)w10686, "nevadacity.js:12 word"},
{(const void*)f10713, "nevadacity.js:78 big3"},
{(const void*)f10728, "nevadacity.js:110 h4"},
{(const void*)f10778, "africaplants.js:19 h4"},
{(const void*)w10906, "africalittles.js:68 nguni"},
{(const void*)w10915, "africalittles.js:76 function"},
{(const void*)w10970, "africaview.js:32 function"},
{(const void*)f11036, "africaview.js:164 lit6"},
{(const void*)w11069, "africamarket.js:5 function"},
{(const void*)w11088, "africamarket.js:21 firewood"},
{(const void*)w11096, "africamarket.js:27 kiosk"},
{(const void*)w11339, "asiaplaces.js:161 function"},
{(const void*)w11352, "asiaplaces.js:174 jeeps"},
{(const void*)f11459, "africaplaces.js:134 side7"},
{(const void*)w11591, "africa.js:102 species"},
{(const void*)w11722, "asia.js:91 species"},
{(const void*)f11792, "floridaview.js:155 q2"},
{(const void*)f11832, "floridaview.js:204 rail_"},
{(const void*)w11833, "floridaview.js:205 function"},
{(const void*)w11837, "floridaview.js:212 truckstop"},
{(const void*)w11940, "floridaplaces.js:20 roll3"},
{(const void*)w11947, "floridaplaces.js:32 lagoon"},
{(const void*)w12007, "floridaplaces.js:194 function"},
{(const void*)w12034, "floridaplaces.js:215 pirateship"},
{(const void*)w12059, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12077, "floridaplaces.js:258 function"},
{(const void*)w12087, "floridaplaces.js:272 function"},
{(const void*)w12188, "florida.js:88 species"},
{(const void*)w12227, "moonplace.js:11 function"},
{(const void*)w12317, "moontown.js:30 old"},
{(const void*)w12347, "moontown.js:63 easel"},
{(const void*)w12550, "moonsights.js:46 function"},
{(const void*)f12572, "moonstation.js:62 H6"}, {(const void*)w12572, "moonstation.js:62 H6"},
{(const void*)w12582, "moonstation.js:72 roof"},
{(const void*)w12597, "dreamview.js:9 either2"},
{(const void*)w12609, "dreamview.js:63 add6"},
{(const void*)w12617, "dreamview.js:107 deepdish"},
{(const void*)f12860, "japanplaces.js:25 px3"},
{(const void*)w12908, "japanplaces.js:74 goldhall"},
{(const void*)w12962, "japanlittles.js:40 neon"},
{(const void*)w13133, "japan.js:73 species"},
{(const void*)w13151, "track.js:22 at"},
{(const void*)w13167, "stamps.js:17 tools"},
{(const void*)f13224, "rails.js:14 about2"},
{(const void*)w13296, "sites.js:24 wall"},
{(const void*)w13335, "sites.js:74 seat"},
{(const void*)w13352, "sites.js:103 reel"},
{(const void*)w13412, "sites.js:184 build"},
{(const void*)w13447, "sites.js:277 up"},
{(const void*)w13449, "sites.js:284 up"},
{(const void*)w13484, "close.js:4 sheet3"},
{(const void*)w13569, "moon.js:74 function"},
{(const void*)w13648, "moon.js:133 function"},
{(const void*)f13678, "moon.js:155 at14"}, {(const void*)w13678, "moon.js:155 at14"},
{(const void*)w13686, "moon.js:157 belt"},
{(const void*)w13695, "moon.js:158 molten"},
{(const void*)w13771, "moon.js:222 function"},
{(const void*)w13777, "moon.js:233 gather"},
{(const void*)w13779, "moon.js:235 function"},
{(const void*)w13817, "form3.js:93 hull3"},
{(const void*)w13857, "meet.js:1 meet"},
{(const void*)w13873, "lineup.js:35 function"},
{(const void*)w13925, "skyline.js:8 florida"},
{(const void*)w13993, "scene.js:100 function"},
{(const void*)w14044, "scene.js:130 function"},
{(const void*)f14050, "scene.js:134 open11"},
{(const void*)f14144, "scene.js:228 X"},
{(const void*)w14263, "pen.js:14 mixc11"},
{(const void*)w14393, "traffic.js:186 back"},
{(const void*)w14505, "traffic.js:370 first"},
{(const void*)w14569, "traffic.js:487 vannose"},
{(const void*)w14870, "young.js:622 front"},
{(const void*)w14945, "street.js:431 rear"},
{(const void*)w15166, "groupc.js:123 dash"},
{(const void*)w15177, "hoods.js:9 gap2"},
{(const void*)w15180, "hoods.js:13 raise"},
{(const void*)w15251, "hoods.js:109 draw"},
{(const void*)w15259, "out.js:6 function"},
{(const void*)w15284, "out.js:29 function"},
{(const void*)w15485, "others.js:4 unlit"},
{(const void*)w15587, "view.js:54 function"},
{(const void*)w15656, "room.js:11 curve3"},
{(const void*)w15664, "room.js:25 function"},
{(const void*)w15697, "room.js:62 post"},
{(const void*)w15705, "room.js:74 function"},
{(const void*)w15876, "heat.js:35 chip"},
{(const void*)w15881, "scene.js:87 leafOf"},
{(const void*)w15921, "scene.js:149 pickup"},
{(const void*)w15926, "scene.js:154 helmOff"},
{(const void*)w15959, "scene.js:289 busy"},
{(const void*)w15972, "scene.js:353 lean"},
{(const void*)w16061, "scene.js:662 front"},
{(const void*)w16063, "scene.js:678 rings"},
{(const void*)w16090, "crash.js:78 thrown"},
{(const void*)w16140, "ride.js:50 function"},
{(const void*)w16184, "strip.js:77 said"},
{(const void*)w16478, "surroundlife.js:68 function"},
{(const void*)w16555, "surroundlife.js:149 function"},
{(const void*)w16572, "surroundlife.js:167 function"},
{(const void*)w16852, "surround.js:263 one8"},
{(const void*)w16853, "surround.js:263 do"},
{(const void*)w16887, "station.js:53 scene"},
{(const void*)w16889, "station.js:67 takes"},
{(const void*)w16928, "station.js:142 function"},
{(const void*)w16936, "station.js:153 function"},
{(const void*)w16997, "radio.js:35 function"},
{(const void*)w17025, "announcer.js:39 function"},
{(const void*)w17034, "announcer.js:55 on13"},
{(const void*)w17052, "announcer.js:69 function"},
{(const void*)f17155, "stage.js:92 cup4"},
{(const void*)w17271, "venue.js:127 function"},
{(const void*)w17360, "tour.js:5 function"},
{(const void*)w17381, "tour.js:49 slope"},
{(const void*)w17436, "tour.js:180 laid"},
{(const void*)w17578, "story.js:69 log"},
{(const void*)w17599, "story.js:108 act"},
{(const void*)w17642, "story.js:189 ask"},
{(const void*)w17656, "story.js:220 ask"},
{(const void*)w17788, "story.js:432 none"},
{(const void*)w17800, "story.js:445 tease"},
{(const void*)w17856, "career.js:79 given"},
{(const void*)w17926, "career.js:245 noRuns"},
{(const void*)w17930, "career.js:245 function"},
{(const void*)w18116, "career.js:555 haggle"},
{(const void*)w18215, "career.js:649 function"},
{(const void*)w18242, "career.js:815 oneIn"},
{(const void*)w18337, "career.js:1007 function"},
{(const void*)w18362, "career.js:1018 function"},
{(const void*)w18373, "career.js:1023 function"},
{(const void*)w18388, "career.js:1039 function"},
{(const void*)w18445, "careerrun.js:30 place"},
{(const void*)w18488, "careerrun.js:114 function"},
{(const void*)w18529, "shoprudy.js:68 function"},
{(const void*)w18532, "shoprudy.js:70 function"},
{(const void*)w18639, "shopollie.js:1 extras"},
{(const void*)w18770, "shopollie.js:151 function"},
{(const void*)w18808, "shopollie.js:185 at"},
{(const void*)w18872, "shopdrive.js:26 light3"},
{(const void*)w18982, "shophome.js:100 function"},
{(const void*)w19054, "shopshed.js:34 cheese"},
{(const void*)w19164, "shopshed.js:204 hazyAt"},
{(const void*)w19175, "shoppaint.js:8 rgb9"},
{(const void*)w19249, "shoplife.js:28 at"},
{(const void*)w19256, "shoplife.js:30 function"},
{(const void*)w19258, "shoplife.js:30 function"},
{(const void*)f19314, "shoplife.js:48 up6"},
{(const void*)w19387, "shopsound.js:30 function"},
{(const void*)w19510, "shop.js:108 smoke"},
{(const void*)w19657, "shopfilm.js:26 begin"},
{(const void*)w19705, "firstplaces.js:29 box"},
{(const void*)w19737, "firstplaces.js:95 function"},
{(const void*)w19755, "firstplaces.js:119 function"},
{(const void*)w19760, "firstplaces.js:122 function"},
{(const void*)w19893, "firstevening.js:186 sheet10"},
{(const void*)w19895, "firstevening.js:186 function"},
{(const void*)w19938, "tin.js:75 bake"},
{(const void*)w20118, "weekcard.js:126 back"},
{(const void*)w20120, "weekcard.js:127 function"},
{(const void*)w20130, "weekcard.js:134 oil"},
{(const void*)w20141, "weekcard.js:142 back"},
{(const void*)w20200, "weekcard.js:182 live"},
{(const void*)w20339, "storyart.js:93 function"},
{(const void*)w20365, "storyart.js:104 over"},
{(const void*)w20525, "storyart.js:188 function"},
{(const void*)w20528, "storyart.js:189 photo"},
{(const void*)w20595, "storyart.js:211 function"},
{(const void*)w20621, "storyart.js:221 matchbox"},
{(const void*)w20672, "storyart.js:263 function"},
{(const void*)w20688, "storyview.js:40 function"},
{(const void*)w20718, "careerview.js:63 sum4"},
{(const void*)w20811, "careerview.js:176 function"},
{(const void*)w20865, "careerview.js:239 function"},
{(const void*)w20983, "main.js:172 function"},
{(const void*)w20986, "main.js:192 function"},
{(const void*)w21052, "main.js:282 keyUp"},
{(const void*)w21088, "main.js:300 function"},
{(const void*)w21094, "main.js:300 function"},
{(const void*)w21112, "main.js:323 flip3"},
{(const void*)w21142, "main.js:356 function"},
{(const void*)w21179, "main.js:385 RUMBLES"},
{(const void*)w21306, "main.js:493 point"},
{(const void*)w21385, "main.js:660 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
